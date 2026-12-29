#include "game.hpp"
// puff 7597
Value f52(Value c2_6524, Value x_6525, Value y_6526, double r_6527, Value col_6528, Value a2_6529, Value n3_6530) { Globals& G = *now_; if (missing(n3_6530)) n3_6530 = Value(0.0); 
if ((!less(a2_6529, Value(0.004), 1) || !(r_6527 > 0.2))) {
return undefined;
}
const Value t440 = listOf(({ const Value t438 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t439[] = {Value(function(w53, "", 1, {col_6528}, 2))}; invoke(t438, NM(41), SITE(355), t439, uint32_t(1)); }); })); Value p_6531 = element(t440, 0.0); Value q2_6532 = element(t440, 1.0); Value s2_6533 = element(t440, 2.0);
if ((equal(Value(kindOf(globalOr(NM(30)))), TX(24)) || (r_6527 < 1.6))) {
{
(void)({ const Value t443 = glue({TX(73), p_6531, TX(25), q2_6532, TX(25), s2_6533, TX(25), ({ const Value t441 = Value((num(a2_6529) * 0.8)); ({ const Value t442[] = {Value(3.0)}; invoke(t441, NM(145), SITE(356), t442, uint32_t(1)); }); }), TX(74)}); set(c2_6524, NM(49), t443, SITE(357)); t443; });
(void)({ const Value t444 = c2_6524; invoke(t444, NM(132), SITE(358), nullptr, uint32_t(0)); });
(void)({ const Value t445 = c2_6524; ({ const Value t446[] = {x_6525, y_6526, Value(r_6527), Value(0.0), Value((M_PI * 2.0))}; invoke(t445, NM(146), SITE(359), t446, uint32_t(5)); }); });
(void)({ const Value t447 = c2_6524; invoke(t447, NM(134), SITE(360), nullptr, uint32_t(0)); });
return undefined;
}
}
double k_6534 = ({ double t450 = ({ double t449 = ({ double t448 = double(int32_t(u32(num(p_6531)) << (u32(18.0) & 31))); double(i32(t448) | i32(double(int32_t(u32(num(q2_6532)) << (u32(10.0) & 31))))); }); double(i32(t449) | i32(double(int32_t(u32(num(s2_6533)) << (u32(2.0) & 31))))); }); double(i32(t450) | i32(Jmod((Jmod(num(n3_6530), 3.0) + 3.0), 3.0))); });
Value cv_6535 = ({ const Value t451 = G.kept_226; ({ const Value t452[] = {Value(k_6534)}; invoke(t451, NM(147), SITE(361), t452, uint32_t(1)); }); });
if (({ Value t453 = cv_6535; equal(t453, ({ 0.0; undefined; })); })) {
{
if (less(get(G.kept_226, NM(148), SITE(362)), Value(72.0), 1)) {
(void)({ const Value t454 = G.kept_226; invoke(t454, NM(149), SITE(363), nullptr, uint32_t(0)); });
}
(void)({ const Value t455 = G.kept_226; ({ const Value t456[] = {Value(k_6534), (cv_6535 = ({ const Value t457[] = {p_6531, q2_6532, s2_6533, Value(Jmod((Jmod(num(n3_6530), 3.0) + 3.0), 3.0))}; call(G.make_229, undefined, t457, uint32_t(4)); }))}; invoke(t455, NM(150), SITE(364), t456, uint32_t(2)); }); });
}
}
if (!truthy(cv_6535)) {
return undefined;
}
Value al_6536 = get(c2_6524, NM(151), SITE(365)); double R3_6537 = (r_6527 * 1.25);
(void)({ const double t458 = (num(al_6536) * Jmin(1.0, (num(a2_6529) * 1.5))); set(c2_6524, NM(151), Value(t458), SITE(366)); t458; });
(void)({ const Value t459 = c2_6524; ({ const Value t460[] = {cv_6535, Value((num(x_6525) - R3_6537)), Value((num(y_6526) - R3_6537)), Value((R3_6537 * 2.0)), Value((R3_6537 * 2.0))}; invoke(t459, NM(152), SITE(367), t460, uint32_t(5)); }); });
(void)({ const Value t461 = al_6536; set(c2_6524, NM(151), t461, SITE(368)); t461; });
return undefined;
}
// again3 16870
Value f285(Value what_8537, Value x2_8538, Value put__8369) { 
return ({ const Value t4380 = put__8369; ({ const Value t4381[] = {Value(function(w286, "", 1, {what_8537, x2_8538}, 2))}; invoke(t4380, NM(8), SITE(2794), t4381, uint32_t(1)); }); });
}
// levelOf 16599
Value f325(Value c2_8669, Box* REG_8253, Box* seed2_8250) { Globals& G = *now_; 
Value R3_8670 = element(REG_8253->v, get(c2_8669, NM(67), SITE(2920)));
return (truthy(({ const Value t4526 = ({ const Value t4525 = get(R3_8670, NM(390), SITE(2925)); truthy(t4525) ? t4525 : get(R3_8670, NM(394), SITE(2926)); }); truthy(t4526) ? t4526 : get(R3_8670, NM(17), SITE(2927)); })) ? get(R3_8670, NM(395), SITE(2921)) : Value(({ Value t4524 = get(R3_8670, NM(395), SITE(2922)); (num(t4524) * num(({ const Value t4522[] = {Value(0.8), Value(1.25), ({ const Value t4523[] = {seed2_8250->v, Value(31.0), get(c2_8669, NM(327), SITE(2923)), get(c2_8669, NM(78), SITE(2924))}; call(G.hash_29, undefined, t4523, uint32_t(4)); })}; call(G.mix_26, undefined, t4522, uint32_t(3)); }))); })));
}
// regionOf 17079
Value f364(Value s2_8783, Box* REG_8253, Box* find_8290, Box* here3_8289, Box* journeys9_8260, Box* JOURNEYS_8254, Box* seed2_8250, Box* N8_8268, Box* chapters_8262, Box* build7_8286) { 
return element(REG_8253->v, get(f353(s2_8783, here3_8289, journeys9_8260, JOURNEYS_8254, seed2_8250, N8_8268, chapters_8262, build7_8286), NM(67), SITE(3083)));
}
Value w364(const Call& c) { (void)c; Box* REG_8253 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* find_8290 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* here3_8289 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* journeys9_8260 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* JOURNEYS_8254 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* seed2_8250 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* N8_8268 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* chapters_8262 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* build7_8286 = reinterpret_cast<Box*>(c.fn->held_()[8].b); return Value(f364(c[0], REG_8253, find_8290, here3_8289, journeys9_8260, JOURNEYS_8254, seed2_8250, N8_8268, chapters_8262, build7_8286)); }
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
// gascan 22364
Value w518(const Call& c) { (void)c;   const Value x_9750 = c.fn->held_()[0]; const Value y_9751 = c.fn->held_()[1]; const Value tint4_9742 = c.fn->held_()[2]; const Value area5_9745 = c.fn->held_()[3]; const Value line8_9743 = c.fn->held_()[4]; const Value c2_9739 = c.fn->held_()[5]; const Value w_9740 = c.fn->held_()[6];   
(void)({ double t7068 = (num(x_9750) - 0.14); double t7069 = (num(y_9751) - 0.34); f494(Value(t7068), Value(t7069), 0.3, 0.3, ({ const Value t7067[] = {TX(346)}; call(tint4_9742, undefined, t7067, uint32_t(1)); }), undefined, area5_9745); });
(void)f495(listed({listed({Value((num(x_9750) - 0.06)), Value((num(y_9751) - 0.04))}), listed({add(x_9750, Value(0.04)), Value((num(y_9751) - 0.04))})}), 0.03, undefined, line8_9743, c2_9739, w_9740);
return undefined;
}
// cane 22431
Value w537(const Call& c) { (void)c;   const Value x_9750 = c.fn->held_()[0]; const Value y_9751 = c.fn->held_()[1]; const Value tint4_9742 = c.fn->held_()[2]; const Value line8_9743 = c.fn->held_()[3]; const Value c2_9739 = c.fn->held_()[4]; const Value w_9740 = c.fn->held_()[5];   
(void)({ Value t7137 = listed({listed({Value((num(x_9750) - 0.04)), add(y_9751, Value(0.03))}), listed({add(x_9750, Value(0.03)), add(y_9751, Value(0.04))}), listed({add(x_9750, Value(0.07)), Value(0.02)})}); f495(t7137, 0.028, ({ const Value t7136[] = {TX(365)}; call(tint4_9742, undefined, t7136, uint32_t(1)); }), line8_9743, c2_9739, w_9740); });
return undefined;
}
// grinder 22476
Value w549(const Call& c) { (void)c;   const Value bone2_9744 = c.fn->held_()[0]; const Value x_9750 = c.fn->held_()[1]; const Value y_9751 = c.fn->held_()[2]; const Value tint4_9742 = c.fn->held_()[3]; const Value disc_9746 = c.fn->held_()[4]; const Value line8_9743 = c.fn->held_()[5]; const Value c2_9739 = c.fn->held_()[6]; const Value w_9740 = c.fn->held_()[7];   
(void)({ const Value t7181[] = {listed({listed({Value((num(x_9750) - 0.09)), add(y_9751, Value(0.005))}), listed({add(x_9750, Value(0.12)), Value((num(y_9751) - 0.012))})}), Value(0.062), ({ const Value t7182[] = {TX(378)}; call(tint4_9742, undefined, t7182, uint32_t(1)); })}; call(bone2_9744, undefined, t7181, uint32_t(3)); });
(void)({ Value t7184 = listed({listed({add(x_9750, Value(0.05)), add(y_9751, Value(0.03))}), listed({add(x_9750, Value(0.06)), add(y_9751, Value(0.1))})}); f495(t7184, 0.026, ({ const Value t7183[] = {TX(63)}; call(tint4_9742, undefined, t7183, uint32_t(1)); }), line8_9743, c2_9739, w_9740); });
(void)({ const Value t7185[] = {add(x_9750, Value(0.135)), Value((num(y_9751) - 0.022)), Value(0.034), ({ const Value t7186[] = {TX(379)}; call(tint4_9742, undefined, t7186, uint32_t(1)); })}; call(disc_9746, undefined, t7185, uint32_t(4)); });
(void)({ Value t7188 = listed({listed({add(x_9750, Value(0.085)), Value((num(y_9751) - 0.056))}), listed({add(x_9750, Value(0.2)), Value((num(y_9751) - 0.062))})}); f495(t7188, 0.014, ({ const Value t7187[] = {TX(380)}; call(tint4_9742, undefined, t7187, uint32_t(1)); }), line8_9743, c2_9739, w_9740); });
(void)({ Value t7190 = listed({listed({Value((num(x_9750) - 0.09)), y_9751}), listed({Value((num(x_9750) - 0.2)), Value((num(y_9751) - 0.12))}), listed({Value((num(x_9750) - 0.3)), Value((num(y_9751) - 0.4))})}); f495(t7190, 0.012, ({ const Value t7189[] = {TX(381)}; call(tint4_9742, undefined, t7189, uint32_t(1)); }), line8_9743, c2_9739, w_9740); });
return undefined;
}
// put5 26494
Value f709(Value V3_10952, double k_10953, Value x_10954, double y_10955, double w_10956, double h4_10957, Value heap5_10919) { Globals& G = *now_; 
return ({ const Value t11714 = element(heap5_10919, Jmod(k_10953, 7.0)); ({ const Value t11715[] = {listed({({ const Value t11716 = V3_10952; ({ const Value t11717[] = {x_10954}; invoke(t11716, NM(76), SITE(7503), t11717, uint32_t(1)); }); }), ({ const Value t11718 = V3_10952; ({ const Value t11719[] = {Value((y_10955 + h4_10957)), x_10954}; invoke(t11718, NM(198), SITE(7504), t11719, uint32_t(2)); }); }), ({ const Value t11720[] = {Value(0.7), Value((w_10956 * num(get(V3_10952, NM(191), SITE(7505)))))}; call(G.max6_857, undefined, t11720, uint32_t(2)); }), Value((h4_10957 * num(get(V3_10952, NM(191), SITE(7506)))))})}; invoke(t11714, NM(5), SITE(7507), t11715, uint32_t(1)); }); });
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
// function 27590
Value w800(const Call& c) { (void)c;   const Value K_11332 = c.fn->held_()[0];  Value q2_11403 = c[0]; 
return ({ const Value t12526 = ({ const Value t12523 = ({ const Value t12521 = q2_11403; !truthy(t12521) ? t12521 : Value(less(element(q2_11403, 2.0), Value(4.4), 3)); }); !truthy(t12523) ? t12523 : ({ Value t12522 = get(K_11332, NM(239), SITE(8056)); element(t12522, element(q2_11403, 0.0)); }); }); !truthy(t12526) ? t12526 : Value(!truthy(({ const Value t12524 = regex(TX(646), ""); ({ const Value t12525[] = {element(q2_11403, 0.0)}; invoke(t12524, NM(186), SITE(8057), t12525, uint32_t(1)); }); }))); });
}
// function 28094
static Sleeper g832(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_11577 = c[0]; 
Value v_11578 = (co_await Each{({ const Value t13212 = S37_11577; ({ const Value t13213[] = {made(SHAPE(176), {TX(913), TX(299), Value((num(({ const Value t13214 = get(get(S37_11577, NM(897), SITE(8391)), NM(826), SITE(8392)); !t13214.none() ? t13214 : Value(0.0); })) - 5.0))})}; invoke(t13212, NM(898), SITE(8393), t13213, uint32_t(1)); }); })});
if (!truthy(v_11578)) {
co_return undefined;
}
Value a2_11579 = ({ const Value t13215 = v_11578; ({ const Value t13216[] = {TX(653)}; invoke(t13215, NM(892), SITE(8394), t13216, uint32_t(1)); }); }); Value b_11580 = ({ const Value t13217 = v_11578; ({ const Value t13218[] = {TX(867), Value(0.8)}; invoke(t13217, NM(892), SITE(8395), t13218, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t13219 = S37_11577; ({ const Value t13220[] = {({ const Value t13221 = a2_11579; ({ const Value t13222[] = {Value((num(get(v_11578, NM(508), SITE(8396))) - 0.7)), get(v_11578, NM(77), SITE(8397))}; invoke(t13221, NM(886), SITE(8398), t13222, uint32_t(2)); }); }), ({ const Value t13223 = b_11580; ({ const Value t13224[] = {add(get(v_11578, NM(330), SITE(8399)), Value(0.8)), get(v_11578, NM(77), SITE(8400))}; invoke(t13223, NM(886), SITE(8401), t13224, uint32_t(2)); }); })}; invoke(t13219, NM(232), SITE(8402), t13220, uint32_t(2)); }); })});
(void)({ const double t13225 = 1.0; set(a2_11579, NM(85), Value(t13225), SITE(8403)); t13225; });
(void)({ const double t13226 = (-1.0); set(b_11580, NM(85), Value(t13226), SITE(8404)); t13226; });
(void)(co_await Each{({ const Value t13227 = S37_11577; ({ const Value t13228[] = {({ const Value t13229 = a2_11579; ({ const Value t13230[] = {TX(770), Value(6.0)}; invoke(t13229, NM(890), SITE(8405), t13230, uint32_t(2)); }); }), ({ const Value t13231 = b_11580; ({ const Value t13232[] = {TX(673), Value(6.0), made(SHAPE(92), {TX(762)})}; invoke(t13231, NM(890), SITE(8406), t13232, uint32_t(3)); }); })}; invoke(t13227, NM(232), SITE(8407), t13228, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t13233 = S37_11577; ({ const Value t13234[] = {({ const Value t13235 = a2_11579; ({ const Value t13236[] = {TX(743), Value(3.0)}; invoke(t13235, NM(890), SITE(8408), t13236, uint32_t(2)); }); }), ({ const Value t13237 = b_11580; ({ const Value t13238[] = {TX(452), Value(3.0)}; invoke(t13237, NM(890), SITE(8409), t13238, uint32_t(2)); }); })}; invoke(t13233, NM(232), SITE(8410), t13234, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t13239 = a2_11579; ({ const Value t13240[] = {TX(166), Value(4.0)}; invoke(t13239, NM(890), SITE(8411), t13240, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t13241[] = {S37_11577, a2_11579, b_11580, Value(8.0)}; call(G.chat_5348, undefined, t13241, uint32_t(4)); })});
(void)(co_await Each{({ const Value t13242 = S37_11577; ({ const Value t13243[] = {({ const Value t13244 = v_11578; ({ const Value t13245[] = {a2_11579}; invoke(t13244, NM(899), SITE(8412), t13245, uint32_t(1)); }); }), ({ const Value t13246 = v_11578; ({ const Value t13247[] = {b_11580, Value(0.6)}; invoke(t13246, NM(899), SITE(8413), t13247, uint32_t(2)); }); })}; invoke(t13242, NM(232), SITE(8414), t13243, uint32_t(2)); }); })});
(void)({ const Value t13248 = v_11578; invoke(t13248, NM(900), SITE(8415), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t13249 = S37_11577; ({ const Value t13250[] = {Value(1.5)}; invoke(t13249, NM(822), SITE(8416), t13250, uint32_t(1)); }); })});
(void)({ const Value t13251 = v_11578; invoke(t13251, NM(901), SITE(8417), nullptr, uint32_t(0)); });
co_return undefined;
}
Value w832(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g832(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 28290
Value w875(const Call& c) { (void)c;   const Value L2_11658 = c.fn->held_()[0];  Value a2_11667 = c[0]; Value i_11668 = c[1]; 
(void)({ const double t13696 = 1.0; set(a2_11667, NM(85), Value(t13696), SITE(8709)); t13696; });
(void)({ const Value t13698 = ({ const Value t13697 = element(element(L2_11658, i_11668), 1.0); set(a2_11667, NM(433), t13697, SITE(8710)); t13697; }); set(a2_11667, NM(84), t13698, SITE(8711)); t13698; });
return undefined;
}
// function 28883
static Sleeper g975(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_11866 = c[0]; 
Value s2_11867 = ({ const Value t14943 = S37_11866; ({ const Value t14944[] = {TX(35), TX(32)}; invoke(t14943, NM(887), SITE(9583), t14944, uint32_t(2)); }); }); Value a2_11868 = ({ const Value t14945 = S37_11866; ({ const Value t14946[] = {TX(867), s2_11867}; invoke(t14945, NM(888), SITE(9584), t14946, uint32_t(2)); }); });
(void)({ const Value t14947 = TX(849); set(a2_11868, NM(10), t14947, SITE(9585)); t14947; });
(void)({ const Value t14949 = ({ const Value t14948 = TX(761); set(a2_11868, NM(84), t14948, SITE(9586)); t14948; }); set(a2_11868, NM(433), t14949, SITE(9587)); t14949; });
(void)({ const Value t14952 = ({ const Value t14950 = S37_11866; ({ const Value t14951[] = {TX(412), TX(694), TX(1026)}; invoke(t14950, NM(887), SITE(9588), t14951, uint32_t(3)); }); }); set(a2_11868, NM(121), t14952, SITE(9589)); t14952; });
(void)(co_await Each{({ const Value t14953 = a2_11868; ({ const Value t14954[] = {get(S37_11866, NM(0), SITE(9590)), get(S37_11866, NM(74), SITE(9591)), made(SHAPE(190), {Value(1.0), Value(true)})}; invoke(t14953, NM(886), SITE(9592), t14954, uint32_t(3)); }); })});
if (truthy(({ const Value t14955 = S37_11866; ({ const Value t14956[] = {Value(0.5)}; invoke(t14955, NM(571), SITE(9593), t14956, uint32_t(1)); }); }))) {
{
Value b_11869 = ({ const Value t14957 = S37_11866; ({ const Value t14958[] = {TX(867), (equal(s2_11867, TX(35)) ? TX(32) : TX(35))}; invoke(t14957, NM(888), SITE(9594), t14958, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t14959 = b_11869; ({ const Value t14960[] = {({ Value t14961 = get(S37_11866, NM(0), SITE(9595)); add(t14961, Value((num(get(a2_11868, NM(85), SITE(9596))) * 1.1))); }), get(S37_11866, NM(74), SITE(9597))}; invoke(t14959, NM(886), SITE(9598), t14960, uint32_t(2)); }); })});
(void)({ const double t14962 = (-num(get(a2_11868, NM(85), SITE(9599)))); set(b_11869, NM(85), Value(t14962), SITE(9600)); t14962; });
(void)(co_await Each{({ const Value t14963 = S37_11866; ({ const Value t14964[] = {({ const Value t14965 = a2_11868; ({ const Value t14966[] = {TX(761), Value(6.0)}; invoke(t14965, NM(890), SITE(9601), t14966, uint32_t(2)); }); }), ({ const Value t14967 = b_11869; ({ const Value t14968[] = {TX(45), Value(6.0)}; invoke(t14967, NM(890), SITE(9602), t14968, uint32_t(2)); }); })}; invoke(t14963, NM(232), SITE(9603), t14964, uint32_t(2)); }); })});
(void)({ const Value t14969 = S37_11866; ({ const Value t14970[] = {TX(1015), Value((-20.0)), b_11869}; invoke(t14969, NM(870), SITE(9604), t14970, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t14971 = b_11869; ({ const Value t14972[] = {TX(712), Value(2.0)}; invoke(t14971, NM(890), SITE(9605), t14972, uint32_t(2)); }); })});
(void)({ const Value t14973 = S37_11866; ({ const Value t14974[] = {({ const Value t14975 = b_11869; invoke(t14975, NM(892), SITE(9606), nullptr, uint32_t(0)); })}; invoke(t14973, NM(283), SITE(9607), t14974, uint32_t(1)); }); });
}
}
(void)(co_await Each{({ const Value t14976 = a2_11868; ({ const Value t14977[] = {Value((equal(s2_11867, TX(35)) ? 1.0 : (-1.0))), made(SHAPE(174), {Value(true), Value(1.0)})}; invoke(t14976, NM(892), SITE(9608), t14977, uint32_t(2)); }); })});
co_return undefined;
}
Value w975(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g975(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 29406
Value w1053(const Call& c) { (void)c;     Value b_12039 = c[0]; 
return ({ const Value t16175 = b_12039; ({ const Value t16176[] = {TX(712), Value(2.0)}; invoke(t16175, NM(890), SITE(10363), t16176, uint32_t(2)); }); });
}
// function 30095
static Sleeper g1122(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value b_12205 = c.fn->held_()[0]; const Value S37_12193 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t17609 = b_12205; ({ const Value t17610[] = {Value((num(element(get(S37_12193, NM(288), SITE(11381)), 0.0)) - 3.0)), get(b_12205, NM(74), SITE(11382)), made(SHAPE(169), {Value(4.0)})}; invoke(t17609, NM(886), SITE(11383), t17610, uint32_t(3)); }); })});
(void)({ const bool t17611 = true; set(b_12205, NM(896), Value(t17611), SITE(11384)); t17611; });
co_return undefined;
}
Value w1122(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1122(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30269
Value w1143(const Call& c) { (void)c;   const Value S37_12239 = c.fn->held_()[0];  Value m3_12244 = c[0]; Value i_12245 = c[1]; 
return ({ const Value t17994 = m3_12244; ({ const Value t17995[] = {Value(({ double t17996 = (num(get(S37_12239, NM(0), SITE(11668))) - 0.3); (t17996 + (num(i_12245) * 0.5)); })), get(m3_12244, NM(74), SITE(11669)), made(SHAPE(169), {Value(3.2)})}; invoke(t17994, NM(886), SITE(11670), t17995, uint32_t(3)); }); });
}
// function 30640
Value w1186(const Call& c) { (void)c;   const Value l_12349 = c.fn->held_()[0]; const Value S37_12347 = c.fn->held_()[1];  Value a2_12353 = c[0]; Value i_12354 = c[1]; 
return ({ const Value t18607 = Value(function(w1187, "", 0, {a2_12353, i_12354, l_12349, S37_12347}, 0)); call(t18607, undefined, nullptr, uint32_t(0)); });
}
// function 31465
Value w1284(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_12641 = c.fn->held_()[0];  Value q2_12645 = c[0]; Value i_12646 = c[1]; 
return ({ const Value t20499[] = {S37_12641, q2_12645, Value(({ double t20500 = (num(get(q2_12645, NM(0), SITE(13245))) - 0.12); (t20500 - (num(i_12646) * 0.16)); })), Value(0.0), Value((0.02 + (num(i_12646) * 0.01)))}; call(G.lob_5339, undefined, t20499, uint32_t(5)); });
}
// bought 31743
static Sleeper g1310(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12731 = c[0]; Value a2_12732 = c[1]; Value car3_12733 = c[2]; 
Value k_12734 = ({ const Value t20964 = S37_12731; ({ const Value t20965[] = {TX(606), TX(1273), TX(308), TX(1094), TX(44), TX(189), TX(606), TX(674), TX(1274)}; invoke(t20964, NM(887), SITE(13559), t20965, uint32_t(9)); }); });
if (equal(k_12734, TX(1273))) {
{
const Value t20967 = listOf(({ const Value t20966[] = {S37_12731}; call(G.snack_944, undefined, t20966, uint32_t(1)); })); Value has8_12735 = element(t20967, 0.0); Value pose3_12736 = element(t20967, 1.0);
(void)({ const Value t20968 = has8_12735; set(a2_12732, NM(10), t20968, SITE(13560)); t20968; });
(void)({ const Value t20971 = ({ const Value t20969 = S37_12731; ({ const Value t20970[] = {TX(333), TX(412), TX(1208), TX(390)}; invoke(t20969, NM(887), SITE(13561), t20970, uint32_t(4)); }); }); set(a2_12732, NM(121), t20971, SITE(13562)); t20971; });
if (truthy(({ const Value t20972 = S37_12731; ({ const Value t20973[] = {Value(0.6)}; invoke(t20972, NM(571), SITE(13563), t20973, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t20974 = a2_12732; ({ const Value t20975[] = {pose3_12736, ({ const Value t20976 = S37_12731; ({ const Value t20977[] = {Value(5.0), Value(14.0)}; invoke(t20976, NM(86), SITE(13564), t20977, uint32_t(2)); }); })}; invoke(t20974, NM(890), SITE(13565), t20975, uint32_t(2)); }); })});
}
}
} else {
if (equal(k_12734, TX(606))) {
{
(void)({ const Value t20978 = TX(606); set(a2_12732, NM(10), t20978, SITE(13566)); t20978; });
(void)(co_await Each{({ const Value t20979 = a2_12732; ({ const Value t20980[] = {TX(655), ({ const Value t20981 = S37_12731; ({ const Value t20982[] = {Value(4.0), Value(12.0)}; invoke(t20981, NM(86), SITE(13567), t20982, uint32_t(2)); }); })}; invoke(t20979, NM(890), SITE(13568), t20980, uint32_t(2)); }); })});
if (truthy(({ const Value t20983 = S37_12731; ({ const Value t20984[] = {Value(0.12)}; invoke(t20983, NM(571), SITE(13569), t20984, uint32_t(1)); }); }))) {
{
(void)({ const Value t20985 = S37_12731; ({ const Value t20986[] = {TX(967), Value((-24.0)), a2_12732}; invoke(t20985, NM(870), SITE(13570), t20986, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t20987 = a2_12732; ({ const Value t20988[] = {TX(667), Value(2.4)}; invoke(t20987, NM(890), SITE(13571), t20988, uint32_t(2)); }); })});
(void)({ const Value t20989 = S37_12731; ({ const Value t20990[] = {TX(976), add(get(a2_12732, NM(0), SITE(13572)), Value(0.2)), get(a2_12732, NM(74), SITE(13573)), Value(60.0), made(SHAPE(184), {Value(0.2)})}; invoke(t20989, NM(901), SITE(13574), t20990, uint32_t(5)); }); });
(void)({ const Value t20991 = ({ 0.0; undefined; }); set(a2_12732, NM(10), t20991, SITE(13575)); t20991; });
}
}
}
} else {
if (equal(k_12734, TX(308))) {
(void)({ const double t20992 = 1.0; set(a2_12732, NM(117), Value(t20992), SITE(13576)); t20992; });
} else {
if (equal(k_12734, TX(1094))) {
{
(void)({ const Value t20993 = TX(1094); set(a2_12732, NM(10), t20993, SITE(13577)); t20993; });
}
} else {
if (equal(k_12734, TX(44))) {
(void)({ const Value t20994 = TX(795); set(a2_12732, NM(10), t20994, SITE(13578)); t20994; });
} else {
if (equal(k_12734, TX(674))) {
{
(void)({ const Value t20995 = TX(674); set(a2_12732, NM(10), t20995, SITE(13579)); t20995; });
(void)(co_await Each{({ const Value t20996 = a2_12732; ({ const Value t20997[] = {TX(906), ({ const Value t20998 = S37_12731; ({ const Value t20999[] = {Value(3.0), Value(7.0)}; invoke(t20998, NM(86), SITE(13580), t20999, uint32_t(2)); }); })}; invoke(t20996, NM(890), SITE(13581), t20997, uint32_t(2)); }); })});
}
} else {
if (truthy(({ const bool t21002 = equal(k_12734, TX(1274)); !t21002 ? Value(t21002) : ({ const Value t21000 = S37_12731; ({ const Value t21001[] = {Value(0.4)}; invoke(t21000, NM(571), SITE(13582), t21001, uint32_t(1)); }); }); }))) {
{
(void)({ const Value t21003 = TX(1274); set(a2_12732, NM(10), t21003, SITE(13583)); t21003; });
}
}
}
}
}
}
}
}
(void)(co_await Each{({ const Value t21004 = a2_12732; ({ const Value t21005[] = {add(get(car3_12733, NM(0), SITE(13584)), Value(0.3)), get(car3_12733, NM(77), SITE(13585)), made(SHAPE(192), {Value(false)})}; invoke(t21004, NM(886), SITE(13586), t21005, uint32_t(3)); }); })});
(void)({ const Value t21006 = ({ 0.0; undefined; }); set(a2_12732, NM(10), t21006, SITE(13587)); t21006; });
(void)({ const double t21007 = 0.0; set(a2_12732, NM(117), Value(t21007), SITE(13588)); t21007; });
co_return undefined;
}
Value w1310(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1310(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32988
static Sleeper g1321(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12806 = c[0]; 
Value l_12807 = ({ const Value t21457[] = {S37_12806, listed({TX(653), TX(867), TX(925), TX(16)}), Value(4.0)}; call(G.group4_949, undefined, t21457, uint32_t(3)); }); Value c2_12808 = element(l_12807, 0.0);
(void)(co_await Each{({ const Value t21458 = S37_12806; ({ Arr* t21459 = array(1); spread(t21459, ({ const Value t21460 = l_12807; ({ const Value t21461[] = {Value(function(w1322, "", 2, {S37_12806}, 2))}; invoke(t21460, NM(41), SITE(13869), t21461, uint32_t(1)); }); })); const Value t21459r = invoke(t21458, NM(232), SITE(13870), t21459->a, uint32_t(t21459->n)); keep(t21459); t21459r; }); })});
(void)({ const double t21462 = 1.0; set(c2_12808, NM(85), Value(t21462), SITE(13871)); t21462; });
(void)({ const Value t21465 = ({ const Value t21463 = l_12807; ({ const Value t21464[] = {Value(1.0)}; invoke(t21463, NM(187), SITE(13872), t21464, uint32_t(1)); }); }); ({ const Value t21466[] = {Value(function(w1323, "", 1, {}, 2))}; invoke(t21465, NM(12), SITE(13873), t21466, uint32_t(1)); }); });
{ double i_12812 = 0.0;
for (; (i_12812 < 3.0); (i_12812 = (i_12812 + 1.0))) {
(void)(co_await Each{({ const Value t21468 = S37_12806; ({ Arr* t21469 = array(2); t21469->push(({ const Value t21470 = c2_12808; ({ const Value t21471[] = {TX(603), Value(2.6), made(SHAPE(92), {TX(607)})}; invoke(t21470, NM(890), SITE(13874), t21471, uint32_t(3)); }); })); spread(t21469, ({ const Value t21474 = ({ const Value t21472 = l_12807; ({ const Value t21473[] = {Value(1.0)}; invoke(t21472, NM(187), SITE(13875), t21473, uint32_t(1)); }); }); ({ const Value t21475[] = {Value(function(w1324, "", 1, {S37_12806}, 2))}; invoke(t21474, NM(41), SITE(13876), t21475, uint32_t(1)); }); })); const Value t21469r = invoke(t21468, NM(232), SITE(13877), t21469->a, uint32_t(t21469->n)); keep(t21469); t21469r; }); })});
} }
(void)(co_await Each{({ const Value t21476 = S37_12806; ({ Arr* t21477 = array(2); t21477->push(({ const Value t21478 = c2_12808; ({ const Value t21479[] = {TX(452), Value(2.4)}; invoke(t21478, NM(890), SITE(13878), t21479, uint32_t(2)); }); })); spread(t21477, ({ const Value t21482 = ({ const Value t21480 = l_12807; ({ const Value t21481[] = {Value(1.0)}; invoke(t21480, NM(187), SITE(13879), t21481, uint32_t(1)); }); }); ({ const Value t21483[] = {Value(function(w1325, "", 1, {}, 2))}; invoke(t21482, NM(41), SITE(13880), t21483, uint32_t(1)); }); })); const Value t21477r = invoke(t21476, NM(232), SITE(13881), t21477->a, uint32_t(t21477->n)); keep(t21477); t21477r; }); })});
(void)(co_await Each{({ const Value t21484 = S37_12806; ({ Arr* t21485 = array(1); spread(t21485, ({ const Value t21486 = l_12807; ({ const Value t21487[] = {Value(function(w1326, "", 1, {}, 2))}; invoke(t21486, NM(41), SITE(13882), t21487, uint32_t(1)); }); })); const Value t21485r = invoke(t21484, NM(232), SITE(13883), t21485->a, uint32_t(t21485->n)); keep(t21485); t21485r; }); })});
co_return undefined;
}
Value w1321(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1321(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 41335
Value w1568(const Call& c) { (void)c;   const Value ctx_14255 = c.fn->held_()[0]; const Value tone3_14273 = c.fn->held_()[1];  Value r_14347 = c[0]; 
Value g_14348 = ({ const Value t25292 = ctx_14255; ({ const Value t25293[] = {Value(0.0), r_14347, Value(0.0), Value((-num(r_14347)))}; invoke(t25292, NM(225), SITE(16683), t25293, uint32_t(4)); }); });
(void)({ const Value t25294 = g_14348; ({ const Value t25295[] = {Value(0.0), ({ const Value t25296[] = {TX(1472)}; call(tone3_14273, undefined, t25296, uint32_t(1)); })}; invoke(t25294, NM(226), SITE(16684), t25295, uint32_t(2)); }); });
(void)({ const Value t25297 = g_14348; ({ const Value t25298[] = {Value(0.35), ({ const Value t25299[] = {TX(1473)}; call(tone3_14273, undefined, t25299, uint32_t(1)); })}; invoke(t25297, NM(226), SITE(16685), t25298, uint32_t(2)); }); });
(void)({ const Value t25300 = g_14348; ({ const Value t25301[] = {Value(1.0), ({ const Value t25302[] = {TX(1474)}; call(tone3_14273, undefined, t25302, uint32_t(1)); })}; invoke(t25300, NM(226), SITE(16686), t25301, uint32_t(2)); }); });
return g_14348;
}
// strong 43838
double f1704(Value p_15294) { 
return (0.36 + (0.64 * num(p_15294)));
}
// function 44013
Value w1752(const Call& c) { Globals& G = *now_; (void)c;   const Value R3_15430 = c.fn->held_()[0];  Value i_15439 = c[0]; 
return ({ const Value t27793[] = {element(get(R3_15430, NM(1121), SITE(18399)), i_15439)}; call(G.nearOf_42, undefined, t27793, uint32_t(1)); });
}
// mass 44394
Value f1770(Value l_15719, Value r_15720, Value x_15721, Value foot7_15722, Value tall_15723, double wa_15724, Value full_15725, Value lean5_15726, Value z_15727) { if (missing(full_15725)) full_15725 = Value(1.4); if (missing(lean5_15726)) lean5_15726 = Value(0.0); if (missing(z_15727)) z_15727 = Value(0.0); 
double y_15728 = 0.0;
{ double g_15729 = 0.0;
for (; (g_15729 < 30.0); (g_15729 = (g_15729 + 1.0))) {
{
double u_15730 = (y_15728 / num(tall_15723)); double hw_15731 = ((wa_15724 * Jpow(Jmax(0.0, (1.0 - Jpow(u_15730, num(full_15725)))), 0.62)) * num(({ const Value t28224[] = {Value(0.86), Value(1.12)}; call(r_15720, undefined, t28224, uint32_t(2)); })));
if (((u_15730 > 0.93) || (hw_15731 < 0.012))) {
break;
}
double R02_15732 = ({ double t28227 = (num(tall_15723) * 0.36); Jmin(Jmin((hw_15731 * 0.72), t28227), ({ double t28226 = (num(tall_15723) * 0.1); Jmax(t28226, (hw_15731 * num(({ const Value t28225[] = {Value(0.36), Value(0.52)}; call(r_15720, undefined, t28225, uint32_t(2)); })))); })); }); double n3_15733 = Jmax(1.0, Jround((((hw_15731 - (R02_15732 * 0.6)) * 2.0) / (R02_15732 * 1.15))));
(void)({ const Value t28228 = l_15719; ({ const Value t28229[] = {listed({add(x_15721, Value((num(lean5_15726) * y_15728))), add(add(foot7_15722, Value(y_15728)), Value((R02_15732 * 0.3))), Value((num(z_15727) - (hw_15731 * 0.5))), Value(Jmin((hw_15731 * 0.86), ((num(tall_15723) - y_15728) * 0.62)))})}; invoke(t28228, NM(5), SITE(18610), t28229, uint32_t(1)); }); });
{ double k_15734 = 0.0;
for (; (k_15734 < n3_15733); (k_15734 = (k_15734 + 1.0))) {
{
Value q2_15735 = ((n3_15733 > 1.0) ? Value((((num(({ double t28232 = k_15734; add(Value(t28232), ({ const Value t28231[] = {Value((-0.3)), Value(0.3)}; call(r_15720, undefined, t28231, uint32_t(2)); })); })) / (n3_15733 - 1.0)) * 2.0) - 1.0)) : ({ const Value t28233[] = {Value((-0.15)), Value(0.15)}; call(r_15720, undefined, t28233, uint32_t(2)); })); double R3_15736 = (R02_15732 * num(({ const Value t28234[] = {Value(0.72), Value(1.25)}; call(r_15720, undefined, t28234, uint32_t(2)); })));
(void)({ const Value t28235 = l_15719; ({ const Value t28236[] = {listed({({ Value t28237 = add(x_15721, Value((num(lean5_15726) * y_15728))); add(t28237, Value((num(q2_15735) * (hw_15731 - (R3_15736 * 0.7))))); }), ({ Value t28239 = add(foot7_15722, Value(y_15728)); add(t28239, Value((R3_15736 * num(({ const Value t28238[] = {Value(0.1), Value(0.55)}; call(r_15720, undefined, t28238, uint32_t(2)); }))))); }), Value((num(add(z_15727, Value(((0.5 * hw_15731) * std::sqrt(Jmax(0.0, (1.0 - (num(q2_15735) * num(q2_15735))))))))) - (R3_15736 * 0.4))), Value(R3_15736)})}; invoke(t28235, NM(5), SITE(18611), t28236, uint32_t(1)); }); });
}
} }
(void)(y_15728 = ({ double t28241 = y_15728; (t28241 + (R02_15732 * num(({ const Value t28240[] = {Value(0.62), Value(0.92)}; call(r_15720, undefined, t28240, uint32_t(2)); })))); }));
}
} }
return undefined;
}
// hourAt 46480
Value f1816(Value tz_16514, Value when_16515) { if (missing(when_16515)) when_16515 = construct(global(NM(486), SITE(19355)), nullptr, uint32_t(0)); 
{ try {
Value p_16516 = ({ const Value t29574 = global(NM(2), SITE(19356)); ({ const Value t29575[] = {({ const Value t29579 = ({ const Value t29577 = ({ const Value t29576[] = {TX(1610), made(SHAPE(323), {tz_16514, TX(1611), TX(1611), TX(1612)})}; construct(get(global(NM(1269), SITE(19357)), NM(1270), SITE(19358)), t29576, uint32_t(2)); }); ({ const Value t29578[] = {when_16515}; invoke(t29577, NM(1271), SITE(19359), t29578, uint32_t(1)); }); }); ({ const Value t29580[] = {Value(function(w1817, "", 1, {}, 2))}; invoke(t29579, NM(41), SITE(19360), t29580, uint32_t(1)); }); })}; invoke(t29574, NM(1053), SITE(19361), t29575, uint32_t(1)); }); });
return Value(({ double t29581 = num(get(p_16516, NM(68), SITE(19362))); (t29581 + (num(get(p_16516, NM(1267), SITE(19363))) / 60.0)); }));
}
 catch (Thrown& t29573) { (void)t29573; 
return ({ Value t29584 = ({ const Value t29582 = when_16515; invoke(t29582, NM(1272), SITE(19364), nullptr, uint32_t(0)); }); add(t29584, Value((num(({ const Value t29583 = when_16515; invoke(t29583, NM(1273), SITE(19365), nullptr, uint32_t(0)); })) / 60.0))); });
} }
}
// mul 48768
Value f1845(Value k_16798, double s2_16799, double b__16672, Value bare6_16671) { 
return listed({Value(({ double t30205 = ((b__16672 * s2_16799) * num(element(bare6_16671, 0.0))); (t30205 * num(element(k_16798, 0.0))); })), Value(({ double t30206 = ((b__16672 * s2_16799) * num(element(bare6_16671, 1.0))); (t30206 * num(element(k_16798, 1.0))); })), Value(({ double t30207 = ((b__16672 * s2_16799) * num(element(bare6_16671, 2.0))); (t30207 * num(element(k_16798, 2.0))); }))});
}
// at11 50261
Value f1884(double i_17450, double N8_17448, Value band5_17447) { Globals& G = *now_; 
double u_17451 = ((i_17450 / N8_17448) * 5.0); double k2_17452 = Jmin(4.0, double(i32(u_17451) | i32(0.0))); Value p_17453 = element(band5_17447, k2_17452); Value n3_17454 = element(band5_17447, (k2_17452 + 1.0));
return listed({({ Value t32223 = element(p_17453, 0.0); add(t32223, Value((({ Value t32222 = element(n3_17454, 0.0); (num(t32222) - num(element(p_17453, 0.0))); }) * (u_17451 - k2_17452)))); }), ({ const Value t32224[] = {({ const Value t32225[] = {element(p_17453, 1.0)}; call(G.hex2_1311, undefined, t32225, uint32_t(1)); }), ({ const Value t32226[] = {element(n3_17454, 1.0)}; call(G.hex2_1311, undefined, t32226, uint32_t(1)); }), Value((u_17451 - k2_17452))}; call(G.mixc_1313, undefined, t32224, uint32_t(3)); }), Value(Jpow(std::sin(((M_PI * (i_17450 + 0.5)) / (N8_17448 + 1.0))), 0.6))});
}
// function 51071
Value w1927(const Call& c) { (void)c;   const double X_17781 = num(c.fn->held_()[0]);  Value q2_17797 = c[0]; 
return Value(((equal(get(q2_17797, NM(9), SITE(21436)), TX(97)) && less(Value(X_17781), add(get(q2_17797, NM(81), SITE(21437)), Value(150.0)), 1)) && (X_17781 < (num(get(q2_17797, NM(82), SITE(21438))) - 170.0))));
}
// W6 51445
double f1961(double y_18043) { 
return (3.4 - ((2.7 * y_18043) / 30.0));
}
// strip4 52650
Value f2029(double d0_18558, double d1_18559, double a2_18560, Box* c2_17093, double z0_18548, Value z1_18549, Box* frost_17176, Value col_18551, Value q2_18547, Value world_17095, Box* land_17111, Box* PX_17125, Box* PY_17126, Box* carX_17120, Box* s2_17116, Box* f3_17114, Box* dz_17106, Box* yh_17122, Box* H0_17119, Box* snowy7_17175, Box* white2_17140) { Globals& G = *now_; 
(void)({ const Value t35293 = c2_17093->v; invoke(t35293, NM(132), SITE(22707), nullptr, uint32_t(0)); });
{ double i_18561 = 0.0;
for (; (i_18561 <= 8.0); (i_18561 = (i_18561 + 1.0))) {
(void)({ const Value t35295 = c2_17093->v; const Value t35296 = element(t35295, (truthy(i_18561) ? TX(87) : TX(88))); ({ Arr* t35297 = array(1); spread(t35297, f2028(({ const Value t35298[] = {Value(z0_18548), z1_18549, Value((i_18561 / 8.0))}; call(G.mix_26, undefined, t35298, uint32_t(3)); }), d0_18558, z0_18548, q2_18547, world_17095, land_17111, PX_17125, PY_17126, carX_17120, s2_17116, f3_17114, dz_17106, yh_17122, H0_17119)); const Value t35297r = call(t35296, t35295, t35297->a, uint32_t(t35297->n)); keep(t35297); t35297r; }); });
} }
{ double i_18562 = 8.0;
for (; (i_18562 >= 0.0); (i_18562 = (i_18562 - 1.0))) {
(void)({ const Value t35300 = c2_17093->v; ({ Arr* t35301 = array(1); spread(t35301, f2028(({ const Value t35302[] = {Value(z0_18548), z1_18549, Value((i_18562 / 8.0))}; call(G.mix_26, undefined, t35302, uint32_t(3)); }), d1_18559, z0_18548, q2_18547, world_17095, land_17111, PX_17125, PY_17126, carX_17120, s2_17116, f3_17114, dz_17106, yh_17122, H0_17119)); const Value t35301r = invoke(t35300, NM(138), SITE(22708), t35301->a, uint32_t(t35301->n)); keep(t35301); t35301r; }); });
} }
(void)({ const Value t35303 = c2_17093->v; invoke(t35303, NM(137), SITE(22709), nullptr, uint32_t(0)); });
(void)({ Value t35306 = c2_17093->v; ({ const Value t35305 = ({ const Value t35304[] = {f2110(col_18551, Value(0.7), snowy7_17175, white2_17140), Value(a2_18560)}; call(G.css_1312, undefined, t35304, uint32_t(2)); }); set(t35306, NM(49), t35305, SITE(22710)); t35305; }); });
(void)({ const Value t35307 = c2_17093->v; invoke(t35307, NM(134), SITE(22711), nullptr, uint32_t(0)); });
return undefined;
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
// isSea 49884
bool f2108(Value q2_19092, Box* RG_17107) { 
return !!truthy(get(element(RG_17107->v, q2_19092), NM(434), SITE(23523)));
}
// low_ 56927
Value f2266(double b_19936, Value feet2_19930, Value Rw_19929, Value K_19911, Value n3_19912, Value z_19913) { 
Value v_19937 = ({ const Value t38181 = feet2_19930; ({ const Value t38182[] = {Value(b_19936)}; invoke(t38181, NM(147), SITE(24547), t38182, uint32_t(1)); }); });
if (({ Value t38183 = v_19937; equal(t38183, ({ 0.0; undefined; })); })) {
{
(void)(v_19937 = Value(1000000000.0));
{ double e_19938 = (-40.0);
for (; (e_19938 <= 40.0); (void)(e_19938 = (e_19938 + 5.0))) {
(void)(v_19937 = Value(({ Value t38188 = v_19937; Jmin(num(t38188), num(({ Value t38187 = get(Rw_19929, NM(155), SITE(24548)); element(t38187, ({ const Value t38185 = get(K_19911, NM(62), SITE(24549)); ({ const Value t38186[] = {n3_19912, get(K_19911, NM(154), SITE(24550)), Value(((b_19936 * 32.0) + e_19938))}; invoke(t38185, NM(1345), SITE(24551), t38186, uint32_t(3)); }); })); }))); })));
} }
(void)({ const Value t38189 = feet2_19930; ({ const Value t38190[] = {Value(b_19936), (v_19937 = Value(({ Value t38194 = add(get(K_19911, NM(574), SITE(24552)), Value(3.0)); Jmax(num(t38194), ({ Value t38193 = get(K_19911, NM(258), SITE(24553)); Jmin(num(t38193), num(({ const Value t38191 = K_19911; ({ const Value t38192[] = {v_19937, z_19913}; invoke(t38191, NM(261), SITE(24554), t38192, uint32_t(2)); }); }))); })); })))}; invoke(t38189, NM(150), SITE(24555), t38190, uint32_t(2)); }); });
}
}
return v_19937;
}
// function 57081
Value w2280(const Call& c) { (void)c;   const Value x_20040 = c.fn->held_()[0]; const double w_20041 = num(c.fn->held_()[1]); Box* y_20045 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double tilt2_20044 = num(c.fn->held_()[3]);  const Value t38325 = listOf(c[0]); Value a2_20048 = element(t38325, 0.0); Value b_20049 = element(t38325, 1.0); 
return listed({add(x_20040, Value((num(a2_20048) * w_20041))), add(({ Value t38326 = y_20045->v; add(t38326, Value((num(a2_20048) * tilt2_20044))); }), b_20049)});
}
// shop2 58171
Value f2305(double a2_20194, double w_20195, double u_20196, Value P14_20163, Value K_20162, Value L2_20167, Value r_20164, bool all6_20174) { Globals& G = *now_; 
(void)({ const Value t38787 = P14_20163; ({ const Value t38788[] = {Value(a2_20194), Value(0.7), Value(w_20195), Value(1.7), ({ const Value t38789 = K_20162; ({ const Value t38790[] = {({ const Value t38791 = K_20162; ({ const Value t38792[] = {({ const Value t38793 = L2_20167; ({ const Value t38794[] = {listed({Value(72.0), Value(84.0), Value(90.0)})}; invoke(t38793, NM(229), SITE(24907), t38794, uint32_t(1)); }); }), G.WARM8_1563, Value(({ double t38796 = (less(({ const Value t38795[] = {Value(u_20196)}; call(r_20164, undefined, t38795, uint32_t(1)); }), Value(0.7), 0) ? 0.6 : 0.1); (t38796 * num(get(L2_20167, NM(179), SITE(24908)))); }))}; invoke(t38791, NM(189), SITE(24909), t38792, uint32_t(3)); }); })}; invoke(t38789, NM(188), SITE(24910), t38790, uint32_t(1)); }); })}; invoke(t38787, NM(204), SITE(24911), t38788, uint32_t(5)); }); });
if (all6_20174) {
(void)({ const Value t38797 = P14_20163; ({ const Value t38798[] = {listed({listed({listed({Value((a2_20194 + (w_20195 / 2.0))), Value(0.7)}), listed({Value((a2_20194 + (w_20195 / 2.0))), Value(2.4)})})}), ({ const Value t38799 = K_20162; ({ const Value t38800[] = {G.BLACK7_1564, Value(0.35)}; invoke(t38799, NM(188), SITE(24912), t38800, uint32_t(2)); }); }), Value(0.7)}; invoke(t38797, NM(205), SITE(24913), t38798, uint32_t(3)); }); });
}
return undefined;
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
// paint_ 66345
Value f2508(Value a3_21616, Value b_21617, Value dX_21592, Value c2_21594, Value X02_21591, Value M6_21590, Value PX_21598, Value A3_21588, Value K_21587, Value css11_21595, Value mixc12_21596, Value base9_21603, Value L2_21597, Value sd_21605, Value PY_21599, Value world_21600) { Globals& G = *now_; 
double n3_21618 = Jmax(2.0, std::ceil(((num(b_21617) - num(a3_21616)) / num(dX_21592))));
(void)({ const Value t41762 = c2_21594; invoke(t41762, NM(132), SITE(26758), nullptr, uint32_t(0)); });
{ double i_21619 = 0.0;
for (; (i_21619 <= n3_21618); (i_21619 = (i_21619 + 1.0))) {
{
Value X_21620 = ({ const Value t41764[] = {a3_21616, b_21617, Value((i_21619 / n3_21618))}; call(G.mix_26, undefined, t41764, uint32_t(3)); }); double k_21621 = double(i32(num(({ const Value t41765[] = {Value(((num(X_21620) - num(X02_21591)) / num(dX_21592))), Value(0.0), M6_21590}; call(G.clamp_25, undefined, t41765, uint32_t(3)); }))) | i32(0.0));
(void)({ const Value t41766 = c2_21594; ({ const Value t41767[] = {({ const Value t41768[] = {X_21620, element(A3_21588, k_21621)}; call(PX_21598, undefined, t41768, uint32_t(2)); }), f2507(X_21620, element(A3_21588, k_21621), PY_21599, world_21600)}; invoke(t41766, NM(138), SITE(26759), t41767, uint32_t(2)); }); });
}
} }
{ double i_21622 = n3_21618;
for (; (i_21622 >= 0.0); (i_21622 = (i_21622 - 1.0))) {
{
Value X_21623 = ({ const Value t41770[] = {a3_21616, b_21617, Value((i_21622 / n3_21618))}; call(G.mix_26, undefined, t41770, uint32_t(3)); });
(void)({ const Value t41771 = c2_21594; ({ const Value t41772[] = {({ const Value t41773[] = {X_21623, Value((truthy(get(K_21587, NM(1359), SITE(26760))) ? 24.6 : 24.6))}; call(PX_21598, undefined, t41773, uint32_t(2)); }), f2507(X_21623, Value(24.6), PY_21599, world_21600)}; invoke(t41771, NM(138), SITE(26761), t41772, uint32_t(2)); }); });
}
} }
(void)({ const Value t41774 = c2_21594; invoke(t41774, NM(137), SITE(26762), nullptr, uint32_t(0)); });
(void)({ const Value t41779 = ({ const Value t41775[] = {({ const Value t41776[] = {base9_21603, ({ const Value t41777 = L2_21597; ({ const Value t41778[] = {listed({Value(214.0), Value(204.0), Value(190.0)})}; invoke(t41777, NM(229), SITE(26763), t41778, uint32_t(1)); }); }), Value(0.34)}; call(mixc12_21596, undefined, t41776, uint32_t(3)); })}; call(css11_21595, undefined, t41775, uint32_t(1)); }); set(c2_21594, NM(49), t41779, SITE(26764)); t41779; });
(void)({ const Value t41780 = c2_21594; invoke(t41780, NM(134), SITE(26765), nullptr, uint32_t(0)); });
for (Walk t41781(listed({Value(27.1), Value(29.0), Value(32.8), Value(34.6)})); t41781.next();) { Value z_21624 = t41781.now();
{
(void)({ const Value t41782 = c2_21594; invoke(t41782, NM(132), SITE(26766), nullptr, uint32_t(0)); });
{ double i_21625 = 0.0;
for (; (i_21625 <= n3_21618); (i_21625 = (i_21625 + 1.0))) {
{
Value X_21626 = ({ const Value t41784[] = {a3_21616, b_21617, Value((i_21625 / n3_21618))}; call(G.mix_26, undefined, t41784, uint32_t(3)); });
(void)({ const Value t41785 = c2_21594; ({ const Value t41786[] = {({ const Value t41787[] = {X_21626, add(z_21624, Value((0.25 * num(({ const Value t41788[] = {sd_21605, Value(1830.0), Value((num(X_21626) / 40.0))}; call(G.noise_30, undefined, t41788, uint32_t(3)); })))))}; call(PX_21598, undefined, t41787, uint32_t(2)); }), f2507(X_21626, z_21624, PY_21599, world_21600)}; invoke(t41785, NM(138), SITE(26767), t41786, uint32_t(2)); }); });
}
} }
(void)({ const Value t41791 = ({ const Value t41789[] = {({ const Value t41790[] = {base9_21603, G.BLACK8_1826, Value(0.3)}; call(mixc12_21596, undefined, t41790, uint32_t(3)); }), Value(0.3)}; call(css11_21595, undefined, t41789, uint32_t(2)); }); set(c2_21594, NM(131), t41791, SITE(26768)); t41791; });
(void)({ const double t41792 = (less(z_21624, Value(30.0), 0) ? 5.0 : 3.5); set(c2_21594, NM(135), Value(t41792), SITE(26769)); t41792; });
(void)({ const Value t41793 = c2_21594; invoke(t41793, NM(136), SITE(26770), nullptr, uint32_t(0)); });
}
}
if (((num(get(K_21587, NM(343), SITE(26771))) * 8.0) < 9.0)) {
{
(void)({ const Value t41796 = ({ const Value t41794[] = {({ const Value t41795[] = {base9_21603, G.WHITE10_1824, Value(0.35)}; call(mixc12_21596, undefined, t41795, uint32_t(3)); }), Value(0.5)}; call(css11_21595, undefined, t41794, uint32_t(2)); }); set(c2_21594, NM(49), t41796, SITE(26772)); t41796; });
{ double X_21627 = (std::ceil((num(a3_21616) / 1.5)) * 1.5);
for (; less(Value(X_21627), b_21617, 0); (void)(X_21627 = (X_21627 + 1.5))) {
{
Value h4_21628 = ({ const Value t41798[] = {sd_21605, Value(1831.0), Value(Jround((X_21627 / 1.5)))}; call(G.hash_29, undefined, t41798, uint32_t(3)); }); double z_21629 = (25.0 + (11.0 * num(h4_21628)));
(void)({ const Value t41799 = c2_21594; ({ const Value t41800[] = {({ const Value t41801[] = {Value(X_21627), Value(z_21629)}; call(PX_21598, undefined, t41801, uint32_t(2)); }), Value((num(f2507(Value(X_21627), Value(z_21629), PY_21599, world_21600)) - 0.6)), Value(1.4), Value(1.0)}; invoke(t41799, NM(235), SITE(26773), t41800, uint32_t(4)); }); });
}
} }
}
}
return undefined;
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
// thing2 83758
Value f2937(Value k_25324, Value X_25325, Value z_25326, Value w_25327, Value h4_25328, Value sd_25329, Value draw4_25330, Value seen2_25305, Value K_25295, Value Q_25296) { Globals& G = *now_; 
if (f2934(X_25325, z_25326, w_25327, K_25295, Q_25296)) {
(void)({ const Value t49751[] = {K_25295, glue({k_25324, TX(470), w_25327, TX(470), h4_25328, TX(470), sd_25329}), Value((num(w_25327) * 1.5)), Value((-0.3)), Value(((num(h4_25328) * 1.25) + 1.0)), ({ const Value t49752 = K_25295; ({ const Value t49753[] = {X_25325, z_25326}; invoke(t49752, NM(260), SITE(31481), t49753, uint32_t(2)); }); }), ({ const Value t49754 = K_25295; ({ const Value t49755[] = {add(({ const Value t49756 = Q_25296; ({ const Value t49757[] = {X_25325}; invoke(t49756, NM(336), SITE(31482), t49757, uint32_t(1)); }); }), Value(0.3)), z_25326}; invoke(t49754, NM(261), SITE(31483), t49755, uint32_t(2)); }); }), Value(({ Value t49758 = get(K_25295, NM(154), SITE(31484)); (num(t49758) / num(add(z_25326, get(K_25295, NM(249), SITE(31485))))); })), Value(function(w2938, "", 1, {draw4_25330, w_25327, h4_25328, sd_25329}, 2))}; call(G.lay_5622, undefined, t49751, uint32_t(9)); });
}
return undefined;
}
Value w2937(const Call& c) { (void)c; const Value seen2_25305 = c.fn->held_()[0]; const Value K_25295 = c.fn->held_()[1]; const Value Q_25296 = c.fn->held_()[2]; return Value(f2937(c[0], c[1], c[2], c[3], c[4], c[5], c[6], seen2_25305, K_25295, Q_25296)); }
// function 83857
Value w2948(const Call& c) { Globals& G = *now_; (void)c;   const Value K_25295 = c.fn->held_()[0]; const Value Q_25296 = c.fn->held_()[1]; const Value U2_25310 = c.fn->held_()[2]; const Value it_25390 = c.fn->held_()[3]; const double C3_25388 = num(c.fn->held_()[4]); const double z_25385 = num(c.fn->held_()[5]); const Value r_25382 = c.fn->held_()[6]; const Value i_25381 = c.fn->held_()[7];   
return f2876(K_25295, Q_25296, U2_25310, it_25390, C3_25388, z_25385, r_25382, i_25381, G.KIOSK_2438);
}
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
// function 87260
Value w3191(const Call& c) { (void)c;   const Value X_27058 = c.fn->held_()[0];  Value b_27074 = c[0]; 
return Value(((equal(get(b_27074, NM(9), SITE(33900)), TX(41)) && less(X_27058, Value((num(get(b_27074, NM(81), SITE(33901))) - 3.0)), 1)) && less(X_27058, add(get(b_27074, NM(82), SITE(33902)), Value(3.0)), 0)));
}
// rubble 87985
Value f3224(Value s2_27261, double flat__27262) { Globals& G = *now_; 
Value l_27263 = Value(array());
{ double i_27264 = 0.0;
for (; (i_27264 <= 7.0); (i_27264 = (i_27264 + 1.0))) {
{
double a2_27265 = (M_PI * (1.0 - (i_27264 / 7.0))); double r_27266 = (0.74 + (0.36 * num(({ const Value t54142[] = {s2_27261, Value(i_27264), Value(3.0)}; call(G.hash_29, undefined, t54142, uint32_t(3)); }))));
(void)({ const Value t54143 = l_27263; ({ const Value t54144[] = {listed({Value(((std::cos(a2_27265) * r_27266) * (0.8 + (0.4 * num(({ const Value t54145[] = {s2_27261, Value(20.0)}; call(G.hash_29, undefined, t54145, uint32_t(2)); })))))), Value(Jmax(0.0, ((Jpow(std::sin(a2_27265), 0.7) * r_27266) * flat__27262)))})}; invoke(t54143, NM(5), SITE(34137), t54144, uint32_t(1)); }); });
}
} }
return l_27263;
}
// half5 89460
Value f3286(double h4_27820) { Globals& G = *now_; 
return ((h4_27820 < 300.0) ? ({ const Value t55265[] = {Value(34.0), Value(15.0), Value(Jpow((h4_27820 / 300.0), 0.7))}; call(G.mix_26, undefined, t55265, uint32_t(3)); }) : ((h4_27820 < 497.0) ? ({ const Value t55266[] = {Value(15.0), Value(9.0), Value(((h4_27820 - 300.0) / 197.0))}; call(G.mix_26, undefined, t55266, uint32_t(3)); }) : ({ const Value t55267[] = {Value(4.0), Value(1.6), Value(((h4_27820 - 497.0) / 137.0))}; call(G.mix_26, undefined, t55267, uint32_t(3)); })));
}
// function 90631
Value w3407(const Call& c) { (void)c;     Value K2_28633 = c[0]; Value P14_28634 = c[1]; Value r_28635 = c[2]; Value i_28636 = c[3]; Value G14_28637 = c[4]; Value X_28638 = c[5]; 
double n3_28639 = std::fabs(num(i_28636));
if (less(({ const Value t57435[] = {Value(1.0)}; call(r_28635, undefined, t57435, uint32_t(1)); }), Value(0.14), 0)) {
{
(void)f3408(K2_28633, P14_28634, (num(G14_28637) / 2.0), 10.0, Value(n3_28639));
}
} else {
if (less(({ const Value t57436[] = {Value(1.0)}; call(r_28635, undefined, t57436, uint32_t(1)); }), Value(0.36), 0)) {
{
(void)f3399(K2_28633, P14_28634, 0.2, (num(G14_28637) * 0.48), (n3_28639 * 2.0), X_28638);
(void)({ double t57437 = (num(G14_28637) * 0.52); f3399(K2_28633, P14_28634, t57437, (num(G14_28637) * 0.46), ((n3_28639 * 2.0) + 1.0), X_28638); });
}
} else {
(void)f3401(K2_28633, P14_28634, 0.3, (num(G14_28637) - 0.8), n3_28639, X_28638);
}
}
return undefined;
}
// bigferry 91245
Value f3443(Value K_29004, Value i_29005, Value T4_29006) { Globals& G = *now_; 
const Value t58633 = listOf(({ const Value t58629[] = {({ Value t58632 = get(K_29004, NM(94), SITE(36401)); add(t58632, Value((500.0 * num(({ const Value t58630 = T4_29006; ({ const Value t58631[] = {Value(1.0)}; invoke(t58630, NM(97), SITE(36402), t58631, uint32_t(1)); }); }))))); }), Value(8.5), Value(1200.0), Value(160.0)}; call(G.lap_1712, undefined, t58629, uint32_t(4)); })); Value u_29007 = element(t58633, 0.0); Value off3_29008 = element(t58633, 1.0); Value h4_29009 = element(t58633, 2.0); Value z_29010 = add(get(i_29005, NM(74), SITE(36403)), off3_29008); Value P14_29011 = ({ const Value t58634[] = {K_29004, ({ const Value t58635 = K_29004; ({ const Value t58636[] = {add(get(i_29005, NM(81), SITE(36404)), u_29007), z_29010}; invoke(t58635, NM(260), SITE(36405), t58636, uint32_t(2)); }); }), ({ const Value t58637 = K_29004; ({ const Value t58638[] = {Value(0.0), z_29010}; invoke(t58637, NM(261), SITE(36406), t58638, uint32_t(2)); }); }), Value(({ Value t58639 = get(K_29004, NM(154), SITE(36407)); (num(t58639) / num(add(z_29010, get(K_29004, NM(249), SITE(36408))))); })), get(T4_29006, NM(195), SITE(36409)), ({ const Value t58640[] = {h4_29009, Value(0.2)}; call(G.broad_1713, undefined, t58640, uint32_t(2)); })}; call(G.pen5_2630, undefined, t58634, uint32_t(6)); }); Value q2_29012 = get(T4_29006, NM(197), SITE(36410)); const Value t58641 = K_29004; needObject(t58641); Value L2_29013 = get(t58641, NM(190), SITE(36411));
if ((({ Value t58645 = ({ const Value t58642 = P14_29011; ({ const Value t58643[] = {Value(0.0)}; invoke(t58642, NM(76), SITE(36412), t58643, uint32_t(1)); }); }); less(t58645, Value(({ Value t58644 = get(get(K_29004, NM(204), SITE(36413)), NM(0), SITE(36414)); (num(t58644) - (160.0 * num(get(P14_29011, NM(191), SITE(36415))))); })), 0); }) || ({ Value t58649 = ({ const Value t58646 = P14_29011; ({ const Value t58647[] = {Value(0.0)}; invoke(t58646, NM(76), SITE(36416), t58647, uint32_t(1)); }); }); less(t58649, ({ Value t58648 = get(K_29004, NM(264), SITE(36417)); add(t58648, Value((160.0 * num(get(P14_29011, NM(191), SITE(36418)))))); }), 1); }))) {
return undefined;
}
(void)({ const Value t58650 = P14_29011; ({ const Value t58651[] = {listed({listed({Value((-64.0)), Value(0.0)}), listed({Value((-66.0)), Value(9.0)}), listed({Value(56.0), Value(9.0)}), listed({Value(70.0), Value(12.0)}), listed({Value(62.0), Value(0.0)})}), ({ const Value t58652[] = {listed({Value(236.0), Value(236.0), Value(232.0)})}; call(q2_29012, undefined, t58652, uint32_t(1)); })}; invoke(t58650, NM(203), SITE(36419), t58651, uint32_t(2)); }); });
(void)({ const Value t58653 = P14_29011; ({ const Value t58654[] = {listed({listed({Value((-64.0)), Value(0.0)}), listed({Value((-65.0)), Value(3.0)}), listed({Value(65.4), Value(3.0)}), listed({Value(62.0), Value(0.0)})}), ({ const Value t58655[] = {listed({Value(44.0), Value(70.0), Value(120.0)})}; call(q2_29012, undefined, t58655, uint32_t(1)); })}; invoke(t58653, NM(203), SITE(36420), t58654, uint32_t(2)); }); });
(void)({ const Value t58656 = P14_29011; ({ const Value t58657[] = {Value((-60.0)), Value(9.0), Value(104.0), Value(5.0), ({ const Value t58658[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(q2_29012, undefined, t58658, uint32_t(1)); })}; invoke(t58656, NM(204), SITE(36421), t58657, uint32_t(5)); }); });
(void)({ const Value t58659 = P14_29011; ({ const Value t58660[] = {Value((-54.0)), Value(14.0), Value(88.0), Value(4.0), ({ const Value t58661[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(q2_29012, undefined, t58661, uint32_t(1)); })}; invoke(t58659, NM(204), SITE(36422), t58660, uint32_t(5)); }); });
(void)({ const Value t58662 = P14_29011; ({ const Value t58663[] = {Value(16.0), Value(18.0), Value(14.0), Value(4.0), ({ const Value t58664[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(q2_29012, undefined, t58664, uint32_t(1)); })}; invoke(t58662, NM(204), SITE(36423), t58663, uint32_t(5)); }); });
(void)({ const Value t58665 = P14_29011; ({ const Value t58666[] = {Value((-34.0)), Value(18.0), Value(9.0), Value(8.0), ({ const Value t58667[] = {listed({Value(206.0), Value(66.0), Value(50.0)})}; call(q2_29012, undefined, t58667, uint32_t(1)); })}; invoke(t58665, NM(204), SITE(36424), t58666, uint32_t(5)); }); });
(void)({ const Value t58668 = P14_29011; ({ const Value t58669[] = {Value((-34.0)), Value(22.0), Value(9.0), Value(1.6), ({ const Value t58670[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(q2_29012, undefined, t58670, uint32_t(1)); }), Value(false)}; invoke(t58668, NM(204), SITE(36425), t58669, uint32_t(6)); }); });
(void)({ const Value t58671[] = {K_29004, P14_29011, Value((-58.0)), Value(9.6), Value(100.0), Value(8.0), Value(30.0), Value(2.0), get(i_29005, NM(72), SITE(36426)), made(SHAPE(512), {Value(0.5), Value(0.36), Value(1.0)})}; call(G.panes4_2646, undefined, t58671, uint32_t(10)); });
(void)({ const Value t58672 = P14_29011; ({ const Value t58673[] = {Value(17.0), Value(20.0), Value(12.0), Value(1.2), ({ const Value t58674[] = {listed({Value(50.0), Value(60.0), Value(70.0)})}; call(q2_29012, undefined, t58674, uint32_t(1)); }), Value(false)}; invoke(t58672, NM(204), SITE(36427), t58673, uint32_t(6)); }); });
if (less(({ const Value t58675[] = {K_29004}; call(G.eve3_2639, undefined, t58675, uint32_t(1)); }), Value(0.97), 0)) {
(void)({ const Value t58676 = P14_29011; ({ const Value t58677[] = {listed({listed({Value((-66.0)), Value(0.0)}), listed({Value((-64.0)), Value(0.8)}), listed({Value((-150.0)), Value(0.2)}), listed({Value((-150.0)), Value((-0.2))})}), ({ const Value t58678 = K_29004; ({ const Value t58679[] = {({ const Value t58680 = K_29004; ({ const Value t58681[] = {get(L2_29013, NM(238), SITE(36428)), G.WHITE23_2619, Value(0.5)}; invoke(t58680, NM(189), SITE(36429), t58681, uint32_t(3)); }); }), Value(0.4)}; invoke(t58678, NM(188), SITE(36430), t58679, uint32_t(2)); }); }), Value(false)}; invoke(t58676, NM(203), SITE(36431), t58677, uint32_t(3)); }); });
}
(void)({ const Value t58682[] = {K_29004, P14_29011, Value((-29.0)), Value(26.0), Value(3.0), Value(24.0), Value(0.5), get(i_29005, NM(72), SITE(36432)), ({ const Value t58683 = K_29004; ({ const Value t58684[] = {get(L2_29013, NM(238), SITE(36433)), listed({Value(90.0), Value(90.0), Value(96.0)}), Value(0.3)}; invoke(t58683, NM(189), SITE(36434), t58684, uint32_t(3)); }); })}; call(G.steam_2688, undefined, t58682, uint32_t(9)); });
return undefined;
}
Value w3443(const Call& c) { (void)c;  return Value(f3443(c[0], c[1], c[2])); }
// function 91318
Value w3450(const Call& c) { (void)c;   const Value a2_29060 = c.fn->held_()[0];  Value e_29063 = c[0]; 
return listed({listed({Value((num(a2_29060) - 15.0)), Value((0.7 + (truthy(double(i32(num(e_29063)) & i32(1.0))) ? 0.0 : 9.0)))}), listed({Value((num(a2_29060) - 10.0)), Value((0.7 + (truthy(double(i32(num(e_29063)) & i32(1.0))) ? 9.0 : 0.0)))})});
}
// strollers 92567
Value f3478(Value K_29250) { Globals& G = *now_; 
Value t_29251 = ({ const Value t59313[] = {K_29250}; call(G.hourOf_2628, undefined, t59313, uint32_t(1)); }); double G14_29252 = 3.6; const Value t59314 = K_29250; needObject(t59314); Value c2_29253 = get(t59314, NM(99), SITE(36765)); Value world_29254 = get(t59314, NM(90), SITE(36766)); Value d_29255 = ({ const Value t59315[] = {K_29250}; call(G.dayOf2_2627, undefined, t59315, uint32_t(1)); }); bool dress7_29256 = less(get(get(K_29250, NM(91), SITE(36767)), NM(69), SITE(36768)), Value(0.1), 0);
double any2_29257 = 0.0;
for (Walk t59316(listed({get(K_29250, NM(88), SITE(36769)), get(K_29250, NM(81), SITE(36770)), get(K_29250, NM(89), SITE(36771))})); t59316.next();) { Value X_29258 = t59316.now();
if (truthy(({ Value t59321 = G.CROWD_2798; element(t59321, ({ Value t59318; t59318 = ({ const Value t59320 = ({ const Value t59319[] = {K_29250, X_29258}; call(G.lookAt2_2696, undefined, t59319, uint32_t(2)); }); if (t59320.none()) goto L59317; get(t59320, NM(351), SITE(36772)); }); L59317: t59318; })); }))) {
(void)(any2_29257 = 1.0);
}
}
if (!truthy(any2_29257)) {
return undefined;
}
{ double row7_29259 = 0.0;
for (; (row7_29259 < 3.0); (row7_29259 = (row7_29259 + 1.0))) {
{ double i_29260 = std::floor(((num(get(K_29250, NM(88), SITE(36773))) - 26.0) / G14_29252)); double e_29261 = std::ceil((num(add(get(K_29250, NM(89), SITE(36774)), Value(26.0))) / G14_29252));
for (; (i_29260 <= e_29261); (i_29260 = (i_29260 + 1.0))) {
{
double s2_29262 = ({ double t59324 = (i_29260 * 3.0); (t59324 + row7_29259); }); Value h4_29263 = ({ const Value t59325[] = {Value(s2_29262), Value(71.0)}; call(G.hash_29, undefined, t59325, uint32_t(2)); }); double X02_29264 = (num(({ double t59327 = i_29260; add(Value(t59327), ({ const Value t59326[] = {Value(s2_29262), Value(72.0)}; call(G.hash_29, undefined, t59326, uint32_t(2)); })); })) * G14_29252); Value look7_29265 = ({ Value t59329; t59329 = ({ const Value t59331 = ({ const Value t59330[] = {K_29250, Value(X02_29264)}; call(G.lookAt2_2696, undefined, t59330, uint32_t(2)); }); if (t59331.none()) goto L59328; get(t59331, NM(351), SITE(36775)); }); L59328: t59329; }); Value n3_29266 = element(G.CROWD_2798, look7_29265);
if (!truthy(n3_29266)) {
continue;
}
Value on13_29267 = ({ const Value t59332[] = {Value((((({ double t59337 = (num(n3_29266) * num(({ const Value t59334 = ({ const Value t59333 = element(G.BUSY_2800, look7_29265); truthy(t59333) ? t59333 : G.DAYTIME_2801; }); ({ const Value t59335[] = {t_29251}; call(t59334, undefined, t59335, uint32_t(1)); }); }))); (t59337 * (1.0 - (0.45 * num(({ const Value t59336[] = {Value((num(get(get(K_29250, NM(91), SITE(36776)), NM(69), SITE(36777))) * 2.0))}; call(G.clamp_25, undefined, t59336, uint32_t(1)); }))))); }) * 0.62) - num(h4_29263)) * 45.0))}; call(G.clamp_25, undefined, t59332, uint32_t(1)); });
if ((((((less(on13_29267, Value(0.02), 0) || less(({ const Value t59338 = world_29254; ({ const Value t59339[] = {Value((X02_29264 - 24.0))}; invoke(t59338, NM(374), SITE(36778), t59339, uint32_t(1)); }); }), Value(0.0), 1)) || less(({ const Value t59340 = world_29254; ({ const Value t59341[] = {Value(X02_29264)}; invoke(t59340, NM(374), SITE(36779), t59341, uint32_t(1)); }); }), Value(0.0), 1)) || less(({ const Value t59342 = world_29254; ({ const Value t59343[] = {Value((X02_29264 + 24.0))}; invoke(t59342, NM(374), SITE(36780), t59343, uint32_t(1)); }); }), Value(0.0), 1)) || !truthy(({ Value t59345; t59345 = ({ const Value t59347 = ({ const Value t59346[] = {K_29250, Value((X02_29264 - 25.0))}; call(G.lookAt2_2696, undefined, t59346, uint32_t(2)); }); if (t59347.none()) goto L59344; get(t59347, NM(351), SITE(36781)); }); L59344: t59345; }))) || !truthy(({ Value t59349; t59349 = ({ const Value t59351 = ({ const Value t59350[] = {K_29250, Value((X02_29264 + 25.0))}; call(G.lookAt2_2696, undefined, t59350, uint32_t(2)); }); if (t59351.none()) goto L59348; get(t59351, NM(351), SITE(36782)); }); L59348: t59349; })))) {
continue;
}
double dir_29268 = (less(({ const Value t59352[] = {Value(s2_29262), Value(73.0)}; call(G.hash_29, undefined, t59352, uint32_t(2)); }), Value(0.5), 0) ? 1.0 : (-1.0)); bool still11_29269 = less(({ const Value t59353[] = {Value(s2_29262), Value(74.0)}; call(G.hash_29, undefined, t59353, uint32_t(2)); }), Value(0.14), 0); const Value t59357 = listOf((still11_29269 ? listed({Value(0.0), Value(1.0)}) : ({ const Value t59354[] = {get(K_29250, NM(94), SITE(36783)), Value((0.8 + (0.75 * num(({ const Value t59355[] = {Value(s2_29262), Value(75.0)}; call(G.hash_29, undefined, t59355, uint32_t(2)); }))))), Value(48.0), Value((num(({ const Value t59356[] = {Value(s2_29262), Value(76.0)}; call(G.hash_29, undefined, t59356, uint32_t(2)); })) * 48.0)), Value(2.6)}; call(G.way_2690, undefined, t59354, uint32_t(5)); }))); Value u_29270 = element(t59357, 0.0); Value a2_29271 = element(t59357, 1.0);
if (((num(a2_29271) * num(on13_29267)) < 0.03)) {
continue;
}
Value g_29272 = get(c2_29253, NM(151), SITE(36784)); double z_29273 = ({ double t59359 = (46.2 - (row7_29259 * 1.35)); (t59359 + (0.5 * num(({ const Value t59358[] = {Value(s2_29262), Value(77.0)}; call(G.hash_29, undefined, t59358, uint32_t(2)); })))); }); double X_29274 = (X02_29264 + (dir_29268 * num(u_29270))); bool pair3_29275 = (!still11_29269 && less(({ const Value t59360[] = {Value(s2_29262), Value(78.0)}; call(G.hash_29, undefined, t59360, uint32_t(2)); }), Value(0.22), 0));
(void)({ const double t59361 = ((num(g_29272) * num(a2_29271)) * num(on13_29267)); set(c2_29253, NM(151), Value(t59361), SITE(36785)); t59361; });

if (pair3_29275) {
(void)f3479((X_29274 - (dir_29268 * 0.75)), (s2_29262 + 50021.0), still11_29269, u_29270, look7_29265, dress7_29256, t_29251, K_29250, z_29273, d_29255, dir_29268);
}
(void)f3479(X_29274, s2_29262, still11_29269, u_29270, look7_29265, dress7_29256, t_29251, K_29250, z_29273, d_29255, dir_29268);
(void)({ const Value t59362 = g_29272; set(c2_29253, NM(151), t59362, SITE(36786)); t59362; });
}
} }
} }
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
// mould 98651
Value f3693(Value i_30600, Value what_30601) { Globals& G = *now_; 
Value c2_30602 = get(i_30600, NM(1653), SITE(38618)); Value H5_30603 = ({ const Value t61784[] = {what_30601}; call(G.hintOf_3015, undefined, t61784, uint32_t(1)); });
if (truthy(get(H5_30603, NM(605), SITE(38619)))) {
return null;
}
if (!truthy(get(i_30600, NM(355), SITE(38620)))) {
{
Value f3_30604 = ({ const Value t61788 = get(c2_30602, NM(355), SITE(38621)); truthy(t61788) ? t61788 : ({ const Value t61786 = ({ const Value t61785[] = {what_30601}; call(G.read3_3014, undefined, t61785, uint32_t(1)); }); ({ const Value t61787[] = {c2_30602}; call(t61786, undefined, t61787, uint32_t(1)); }); }); });
if (!truthy(f3_30604)) {
return null;
}
(void)({ const Value t61790 = ({ const Value t61789 = get(i_30600, NM(395), SITE(38622)); !t61789.none() ? t61789 : Value(9.0); }); set(f3_30604, NM(395), t61790, SITE(38623)); t61790; });
(void)({ const Value t61791 = f3_30604; set(i_30600, NM(355), t61791, SITE(38624)); t61791; });
if (truthy(get(c2_30602, NM(355), SITE(38625)))) {
(void)({ const Value t61792[] = {f3_30604, c2_30602}; call(G.recolour_3013, undefined, t61792, uint32_t(2)); });
}
}
} else {
{
(void)({ const Value t61793[] = {get(i_30600, NM(355), SITE(38626)), c2_30602}; call(G.recolour_3013, undefined, t61793, uint32_t(2)); });
if (({ Value t61794 = get(i_30600, NM(395), SITE(38627)); less(t61794, get(get(i_30600, NM(355), SITE(38628)), NM(395), SITE(38629)), 1); })) {
{
(void)({ Value t61798 = get(i_30600, NM(355), SITE(38632)); ({ const Value t61797 = ({ Value t61795 = get(c2_30602, NM(1172), SITE(38630)); Value t61796 = get(i_30600, NM(355), SITE(38631)); f3684(t61795, c2_30602, t61796, G.sheet3_3011, H5_30603); }); set(t61798, NM(1379), t61797, SITE(38633)); t61797; }); });
(void)({ Value t61800 = get(i_30600, NM(355), SITE(38635)); ({ const Value t61799 = get(i_30600, NM(395), SITE(38634)); set(t61800, NM(395), t61799, SITE(38636)); t61799; }); });
}
}
}
}
return get(i_30600, NM(355), SITE(38637));
}
// slope2 98735
Value f3705(double dx_30690, double dz_30691, Value swim2_30623, Value i_30619, double lat2_30641, Value sc_30618, Value out7_30620, Value sg_30626, double cs2_30635, double sn_30636) { Globals& G = *now_; 
return ({ const Value t61931[] = {Value((({ Value t61932 = f3703(Value(dx_30690), Value(dz_30691), swim2_30623, i_30619, lat2_30641, sc_30618, out7_30620, sg_30626, cs2_30635, sn_30636); (num(t61932) - num(f3703(Value((-dx_30690)), Value((-dz_30691)), swim2_30623, i_30619, lat2_30641, sc_30618, out7_30620, sg_30626, cs2_30635, sn_30636))); }) / 8.0)), Value((-0.3)), Value(0.3)}; call(G.clamp_25, undefined, t61931, uint32_t(3)); });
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
// disc 99740
Value f3778(double X_31116, Value o_31117, Value y_31118, double r_31119, Value c2_31120, Value L2_31085, Value out7_31086, Value cache2_31091, Value sc_31084, Value S03_31088) { 
{ double i_31121 = 0.0;
for (; (i_31121 < 6.0); (i_31121 = (i_31121 + 1.0))) {
{
double t_31122 = ((i_31121 * M_PI) / 3.0); double u_31123 = (t_31122 + (M_PI / 3.0));
(void)({ const Value t62702 = L2_31085; ({ const Value t62703[] = {f3779(t_31122, 1.0, X_31116, o_31117, r_31119, y_31118, out7_31086, cache2_31091, sc_31084, S03_31088), f3779(u_31123, 1.0, X_31116, o_31117, r_31119, y_31118, out7_31086, cache2_31091, sc_31084, S03_31088), f3779(u_31123, 0.02, X_31116, o_31117, r_31119, y_31118, out7_31086, cache2_31091, sc_31084, S03_31088), f3779(t_31122, 0.02, X_31116, o_31117, r_31119, y_31118, out7_31086, cache2_31091, sc_31084, S03_31088), c2_31120, Value(2.0)}; invoke(t62702, NM(1588), SITE(39173), t62703, uint32_t(6)); }); });
}
} }
return undefined;
}
// order2 131521
Value f4192(Value cars6_33575, Value by2_33576) { Globals& G = *now_; if (missing(by2_33576)) by2_33576 = TX(2528); 
Value fun_33577 = Value(function(w4193, "fun", 1, {}, 2)); Value l_33578 = ({ const Value t67300 = cars6_33575; ({ const Value t67301[] = {Value(function(w4194, "", 1, {fun_33577}, 2))}; invoke(t67300, NM(4), SITE(41596), t67301, uint32_t(1)); }); }); Value last3_33579 = made(SHAPE(607), {G.FUN_3921, ({ const Value t67304 = ({ const Value t67302 = cars6_33575; ({ const Value t67303[] = {fun_33577}; invoke(t67302, NM(4), SITE(41597), t67303, uint32_t(1)); }); }); ({ const Value t67305[] = {Value(function(w4195, "", 2, {}, 2))}; invoke(t67304, NM(21), SITE(41598), t67305, uint32_t(1)); }); })});
if (equal(by2_33576, TX(2529))) {
return ({ const Value t67308 = listed({made(SHAPE(607), {TX(26), ({ const Value t67306 = l_33578; ({ const Value t67307[] = {f4196(TX(2529))}; invoke(t67306, NM(21), SITE(41599), t67307, uint32_t(1)); }); })}), last3_33579}); ({ const Value t67309[] = {Value(function(w4198, "", 1, {}, 2))}; invoke(t67308, NM(4), SITE(41600), t67309, uint32_t(1)); }); });
}
if (equal(by2_33576, TX(2530))) {
{
Value g_33589 = Value(object());
for (Walk t67310(({ const Value t67311 = l_33578; ({ const Value t67312[] = {f4196(TX(2530))}; invoke(t67311, NM(21), SITE(41601), t67312, uint32_t(1)); }); })); t67310.next();) { Value c2_33590 = t67310.now();
(void)({ const Value t67316 = ({ const Value t67314 = g_33589; const Value t67315 = glue({Value((std::floor((num(get(c2_33590, NM(368), SITE(41602))) / 10.0)) * 10.0)), TX(476)}); Value t67313 = element(t67314, t67315); if (!truthy(t67313)) { t67313 = Value(array()); put(t67314, t67315, t67313); } t67313; }); ({ const Value t67317[] = {c2_33590}; invoke(t67316, NM(5), SITE(41603), t67317, uint32_t(1)); }); });
}
return ({ const Value t67323 = ({ Arr* t67318 = array(2); spread(t67318, ({ const Value t67321 = ({ const Value t67319 = global(NM(2), SITE(41604)); ({ const Value t67320[] = {g_33589}; invoke(t67319, NM(3), SITE(41605), t67320, uint32_t(1)); }); }); ({ const Value t67322[] = {Value(function(w4199, "", 1, {}, 2))}; invoke(t67321, NM(41), SITE(41606), t67322, uint32_t(1)); }); })); t67318->push(last3_33579); Value{t67318}; }); ({ const Value t67324[] = {Value(function(w4200, "", 1, {}, 2))}; invoke(t67323, NM(4), SITE(41607), t67324, uint32_t(1)); }); });
}
}
return ({ const Value t67330 = ({ Arr* t67325 = array(2); spread(t67325, ({ const Value t67328 = ({ const Value t67326 = G.NAMES7_3920; ({ const Value t67327[] = {Value(0.0), Value((-1.0))}; invoke(t67326, NM(187), SITE(41608), t67327, uint32_t(2)); }); }); ({ const Value t67329[] = {Value(function(w4201, "", 1, {l_33578}, 2))}; invoke(t67328, NM(41), SITE(41609), t67329, uint32_t(1)); }); })); t67325->push(last3_33579); Value{t67325}; }); ({ const Value t67331[] = {Value(function(w4203, "", 1, {}, 2))}; invoke(t67330, NM(4), SITE(41610), t67331, uint32_t(1)); }); });
}
// put5 139068
Value f4294(Value s2_34069, Value k_34070, Value x_34071) { 
(void)({ Value t68273 = ({ const Value t68271 = s2_34069; Value t68270 = get(t68271, NM(1054), SITE(42528)); if (!truthy(t68270)) { t68270 = Value(object()); set(t68271, NM(1054), t68270, SITE(42529)); } t68270; }); ({ const Value t68272 = ({ Arr* t68268 = array(2); spread(t68268, ({ const Value t68269 = element(get(s2_34069, NM(1054), SITE(42527)), k_34070); truthy(t68269) ? t68269 : Value(array()); })); t68268->push(x_34071); Value{t68268}; }); put(t68273, k_34070, t68272); t68272; }); });
return undefined;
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
// drawThem 141541
Value f4496(Value s2_34685, Value e_34686, Value vsYou_34687) { Globals& G = *now_; if (missing(vsYou_34687)) vsYou_34687 = Value(true); 
Value id_34688 = (truthy(vsYou_34687) ? get(e_34686, NM(1967), SITE(44319)) : get(e_34686, NM(1967), SITE(44320)));
if (truthy(get(e_34686, NM(1976), SITE(44321)))) {
{
Value b_34692 = ({ Value t70305 = get(({ Value t70304 = G.T3_4148; element(t70304, get(e_34686, NM(1976), SITE(44322))); }), NM(1774), SITE(44323)); element(t70305, get(e_34686, NM(1300), SITE(44324))); });
return made(SHAPE(706), {get(e_34686, NM(1976), SITE(44325)), ({ const Value t70306[] = {Value(Jmax(0.02, (0.12 + (0.04 * num(({ const Value t70307[] = {s2_34685}; call(G.bell4_4136, undefined, t70307, uint32_t(1)); }))))))}; call(G.r3_4130, undefined, t70306, uint32_t(1)); }), ({ const Value t70308[] = {Value((num(b_34692) * (1.01 + (0.012 * num(({ const Value t70309[] = {s2_34685}; call(G.bell4_4136, undefined, t70309, uint32_t(1)); }))))))}; call(G.r3_4130, undefined, t70308, uint32_t(1)); }), null});
}
}
Value f3_34689 = ({ const Value t70310[] = {e_34686, id_34688}; call(G.fieldOf_4316, undefined, t70310, uint32_t(2)); }); Value p_34690 = ({ const Value t70311[] = {s2_34685, id_34688}; call(G.person5_4230, undefined, t70311, uint32_t(2)); }); Value r_34691 = ({ const Value t70312[] = {s2_34685, id_34688, get(e_34686, NM(1300), SITE(44326)), made(SHAPE(707), {({ const Value t70313 = get(e_34686, NM(1920), SITE(44327)); !truthy(t70313) ? t70313 : Value(!truthy(get(e_34686, NM(59), SITE(44328)))); }), vsYou_34687, Value((truthy(f3_34689) ? ({ double t70320 = ({ Value t70316 = ({ Value t70315 = get(({ Value t70314 = G.T3_4148; element(t70314, get(f3_34689, NM(78), SITE(44329))); }), NM(1774), SITE(44330)); element(t70315, get(e_34686, NM(1300), SITE(44331))); }); (num(t70316) * num(get(f3_34689, NM(107), SITE(44332)))); }); (t70320 / ({ Value t70319 = ({ Value t70318 = get(({ Value t70317 = G.T3_4148; element(t70317, get(p_34690, NM(78), SITE(44333))); }), NM(1774), SITE(44334)); element(t70318, get(e_34686, NM(1300), SITE(44335))); }); (num(t70319) * num(get(p_34690, NM(820), SITE(44336)))); })); }) : (truthy(get(e_34686, NM(192), SITE(44342))) ? (1.0 + ({ Value t70324 = ({ const Value t70321 = get(get(e_34686, NM(192), SITE(44337)), NM(355), SITE(44338)); truthy(t70321) ? t70321 : Value(0.0); }); (num(t70324) / num(({ Value t70323 = get(({ Value t70322 = G.T3_4148; element(t70322, get(p_34690, NM(78), SITE(44339))); }), NM(1774), SITE(44340)); element(t70323, get(e_34686, NM(1300), SITE(44341))); }))); })) : 1.0)))})}; call(G.theirRun_5969, undefined, t70312, uint32_t(4)); });
if (equal(get(e_34686, NM(9), SITE(44343)), TX(3002))) {
{
(void)({ const Value t70327 = ({ const Value t70325[] = {(less(get(r_34691, NM(1438), SITE(44347)), Value(0.0), 0) ? get(r_34691, NM(1438), SITE(44344)) : Value(({ Value t70326 = get(r_34691, NM(1438), SITE(44345)); (num(t70326) * num(get(e_34686, NM(1407), SITE(44346)))); })))}; call(G.r3_4130, undefined, t70325, uint32_t(1)); }); set(r_34691, NM(1438), t70327, SITE(44348)); t70327; });
}
}
if (((equal(get(e_34686, NM(9), SITE(44349)), TX(511)) && ({ Value t70329 = get(get(s2_34685, NM(1815), SITE(44350)), NM(1981), SITE(44351)); equal(t70329, ({ const Value t70328[] = {s2_34685}; call(G.stamp2_4225, undefined, t70328, uint32_t(1)); })); })) && equal(id_34688, TX(3067)))) {
(void)({ const bool t70330 = true; set(e_34686, NM(722), Value(t70330), SITE(44352)); t70330; });
}
return ({ Obj* t70331 = object(2); copyInto(t70331, r_34691); t70331->put(NM(78), (truthy(f3_34689) ? get(f3_34689, NM(78), SITE(44353)) : get(p_34690, NM(78), SITE(44354)))); Value{t70331}; });
}
// function 142255
Value w4566(const Call& c) { Globals& G = *now_; (void)c;   const Value refs_34930 = c.fn->held_()[0]; const Value s2_34929 = c.fn->held_()[1];  Value q2_34950 = c[0]; 
Value m3_34951 = (truthy(get(q2_34950, NM(878), SITE(45645))) ? listed({made(SHAPE(700), {TX(26)})}) : ({ const Value t71540 = refs_34930; ({ const Value t71541[] = {Value(function(w4567, "", 1, {s2_34929, q2_34950}, 2))}; invoke(t71540, NM(41), SITE(45644), t71541, uint32_t(1)); }); })); Value good_34952 = ({ const Value t71546 = ({ const Value t71542 = m3_34951; ({ const Value t71543[] = {Value(function(w4568, "", 1, {}, 2))}; invoke(t71542, NM(326), SITE(45646), t71543, uint32_t(1)); }); }); truthy(t71546) ? t71546 : ({ const Value t71544 = m3_34951; ({ const Value t71545[] = {Value(function(w4569, "", 1, {}, 2))}; invoke(t71544, NM(326), SITE(45647), t71545, uint32_t(1)); }); }); }); double fast_34953 = (truthy(({ const Value t71555 = get(q2_34950, NM(1960), SITE(45653)); !truthy(t71555) ? t71555 : ({ Value t71553; t71553 = ({ const Value t71554 = good_34952; if (t71554.none()) goto L71552; get(t71554, NM(898), SITE(45654)); }); L71552: t71553; }); })) ? ({ double t71551 = f4384(get(good_34952, NM(898), SITE(45648)), undefined, undefined); (t71551 / num(({ const Value t71547 = global(NM(39), SITE(45649)); ({ Arr* t71548 = array(1); spread(t71548, ({ const Value t71549 = get(q2_34950, NM(1363), SITE(45650)); ({ const Value t71550[] = {Value(function(w4570, "", 1, {}, 2))}; invoke(t71549, NM(41), SITE(45651), t71550, uint32_t(1)); }); })); const Value t71548r = invoke(t71547, NM(251), SITE(45652), t71548->a, uint32_t(t71548->n)); keep(t71548); t71548r; }); }))); }) : 1.0);
return made(SHAPE(736), {q2_34950, (truthy(good_34952) ? TX(26) : ({ const Value t71560 = element(({ const Value t71558 = ({ const Value t71556 = m3_34951; ({ const Value t71557[] = {Value(function(w4571, "", 1, {}, 2))}; invoke(t71556, NM(41), SITE(45655), t71557, uint32_t(1)); }); }); ({ const Value t71559[] = {Value(function(w4572, "", 2, {}, 2))}; invoke(t71558, NM(21), SITE(45656), t71559, uint32_t(1)); }); }), 0.0); truthy(t71560) ? t71560 : TX(3366); })), (truthy(good_34952) ? ({ const Value t71561 = get(good_34952, NM(1963), SITE(45657)); !t71561.none() ? t71561 : Value(0.0); }) : ({ Value t71563 = get(q2_34950, NM(1881), SITE(45658)); add(t71563, ({ const Value t71562 = get(q2_34950, NM(1961), SITE(45659)); truthy(t71562) ? t71562 : Value(0.0); })); })), Value(({ double t71575 = ({ double t71574 = ({ Value t71570 = ({ Value t71569 = ({ Value t71566 = ({ const Value t71564[] = {q2_34950}; call(G.RANK_4334, undefined, t71564, uint32_t(1)); }); add(t71566, Value((truthy(({ const Value t71565 = get(q2_34950, NM(1960), SITE(45660)); !truthy(t71565) ? t71565 : Value(less(get(get(s2_34929, NM(1802), SITE(45661)), NM(930), SITE(45662)), Value(2.0), 1)); })) ? ((fast_34953 < 1.015) ? 5.0 : ((fast_34953 < 1.04) ? 1.0 : (-4.0))) : 0.0))); }); add(t71569, Value((truthy(({ const Value t71568 = get(q2_34950, NM(1925), SITE(45663)); !truthy(t71568) ? t71568 : get(({ Value t71567 = get(s2_34929, NM(1895), SITE(45664)); element(t71567, get(q2_34950, NM(1925), SITE(45665))); }), NM(1926), SITE(45666)); })) ? 0.5 : 0.0))); }); (num(t71570) - (equal(get(q2_34950, NM(167), SITE(45667)), TX(3025)) ? 1.0 : 0.0)); }); (t71574 + (truthy(({ const Value t71573 = get(q2_34950, NM(1420), SITE(45668)); !truthy(t71573) ? t71573 : ({ const Value t71571 = refs_34930; ({ const Value t71572[] = {Value(function(w4573, "", 1, {s2_34929, q2_34950}, 2))}; invoke(t71571, NM(8), SITE(45669), t71572, uint32_t(1)); }); }); })) ? 9.0 : 0.0)); }); (t71575 - (((equal(get(q2_34950, NM(9), SITE(45670)), TX(3002)) && !truthy(get(q2_34950, NM(1420), SITE(45671)))) && less(get(s2_34929, NM(18), SITE(45672)), Value(30.0), 0)) ? 4.0 : 0.0)); }))});
}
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
// function 144754
Value w4778(const Call& c) { (void)c;   const Value p2_35680 = c.fn->held_()[0]; const double h4_35667 = num(c.fn->held_()[1]); const Value t_35669 = c.fn->held_()[2]; const Value d_35670 = c.fn->held_()[3];  const Value t73247 = listOf(c[0]); Value a2_35686 = element(t73247, 0.0); Value c2_35687 = element(t73247, 1.0); Value n3_35688 = c[1]; 
return ({ const Value t73248 = p2_35680; ({ const Value t73249[] = {a2_35686, Value((h4_35667 * 0.47)), Value(function(w4779, "", 1, {n3_35688, c2_35687, d_35670}, 2)), Value((std::sin(num(add(Value((num(t_35669) * 1.3)), n3_35688))) * 0.1))}; invoke(t73248, NM(404), SITE(46689), t73249, uint32_t(4)); }); });
}
// function 145348
Value w4813(const Call& c) { (void)c;     Value q3_35830 = c[0]; 
return listed({get(q3_35830, NM(1), SITE(46834)), q3_35830});
}
// function 145562
Value w4844(const Call& c) { Globals& G = *now_; (void)c;   const Value dim6_35845 = c.fn->held_()[0];  Value p2_35945 = c[0]; 
(void)({ const Value t73957 = p2_35945; ({ const Value t73958[] = {listed({listed({Value(0.1), Value(0.0)}), listed({Value(0.3), Value(1.2)})}), ({ const Value t73959[] = {TX(3544)}; call(dim6_35845, undefined, t73959, uint32_t(1)); }), Value(0.04)}; invoke(t73957, NM(156), SITE(47065), t73958, uint32_t(3)); }); });
(void)({ const Value t73960 = p2_35945; ({ const Value t73961[] = {listed({listed({Value(0.7), Value(0.0)}), listed({Value(0.5), Value(1.2)})}), ({ const Value t73962[] = {TX(3544)}; call(dim6_35845, undefined, t73962, uint32_t(1)); }), Value(0.04)}; invoke(t73960, NM(156), SITE(47066), t73961, uint32_t(3)); }); });
(void)({ const Value t73963 = p2_35945; ({ const Value t73964[] = {Value(0.02), Value(0.42), Value(0.76), Value(0.82), ({ const Value t73965[] = {TX(3867)}; call(dim6_35845, undefined, t73965, uint32_t(1)); }), G.INK12_4493, Value(0.02)}; invoke(t73963, NM(97), SITE(47067), t73964, uint32_t(7)); }); });
(void)({ const Value t73966 = p2_35945; ({ const Value t73967[] = {TX(3868), Value(0.4), Value(1.06), Value(0.1), TX(3869)}; invoke(t73966, NM(93), SITE(47068), t73967, uint32_t(5)); }); });
(void)({ const Value t73968 = p2_35945; ({ const Value t73969[] = {TX(3870), Value(0.4), Value(0.9), Value(0.07), TX(3869)}; invoke(t73968, NM(93), SITE(47069), t73969, uint32_t(5)); }); });
(void)({ const Value t73970 = p2_35945; ({ const Value t73971[] = {TX(3871), Value(0.4), Value(0.77), Value(0.07), TX(3869)}; invoke(t73970, NM(93), SITE(47070), t73971, uint32_t(5)); }); });
(void)({ const Value t73972 = p2_35945; ({ const Value t73973[] = {TX(3872), Value(0.4), Value(0.64), Value(0.07), TX(3820)}; invoke(t73972, NM(93), SITE(47071), t73973, uint32_t(5)); }); });
return undefined;
}
// function 147412
Value w4969(const Call& c) { (void)c;   const Value X_36268 = c.fn->held_()[0];  Value p_36275 = c[0]; 
return ({ const Value t75101 = p_36275; ({ const Value t75102[] = {X_36268, Value(0.19), Value(function(w4970, "", 1, {}, 2))}; invoke(t75101, NM(404), SITE(47645), t75102, uint32_t(3)); }); });
}
// function 148453
Value w5220(const Call& c) { Globals& G = *now_; (void)c;   const Value all6_37164 = c.fn->held_()[0]; const double u_37166 = num(c.fn->held_()[1]);  Value q2_37167 = c[0]; Value i_37168 = c[1]; 
return ({ const Value t76637[] = {element(all6_37164, i_37168), q2_37167, Value(u_37166)}; call(G.mix26_4618, undefined, t76637, uint32_t(3)); });
}
// tryOut 156245
Value f5378() { Globals& G = *now_; 
(void)f5377(undefined);
if (truthy(({ const bool t77929 = (!truthy(get(G.S36_4966, NM(2197), SITE(49756))) || !truthy(get(G.S36_4966, NM(2198), SITE(49757)))); t77929 ? Value(t77929) : get(G.S36_4966, NM(2158), SITE(49758)); }))) {
return undefined;
}
Value t0_37817 = ({ const Value t77930 = global(NM(997), SITE(49759)); invoke(t77930, NM(907), SITE(49760), nullptr, uint32_t(0)); });
Box* ran2_37818 = box(Value(0.0)); Box* key7_37819 = box(Value(false));
(void)({ const Value t77931 = G.host3_4947; ({ const Value t77932[] = {TX(4351), made(SHAPE(55), {Value(true)})}; invoke(t77931, NM(2174), SITE(49761), t77932, uint32_t(2)); }); });
(void)({ const Value t77933 = G.host3_4947; ({ const Value t77934[] = {TX(2552), made(SHAPE(946), {Value(72.0), Value(0.0)})}; invoke(t77933, NM(2174), SITE(49762), t77934, uint32_t(2)); }); });
(void)(G.trial_4987 = ({ const Value t77935[] = {Value(function(w5379, "", 0, {t0_37817, Value(reinterpret_cast<uint64_t>(ran2_37818), 0), Value(reinterpret_cast<uint64_t>(key7_37819), 0)}, 2)), Value(60.0)}; call(global(NM(2199), SITE(49763)), undefined, t77935, uint32_t(2)); }));
return undefined;
}
// keepBest 156271
bool f5380(Value t_37823) { Globals& G = *now_; if (missing(t_37823)) t_37823 = get(G.host3_4947, NM(907), SITE(49777)); 
Value r_37824 = get(G.S36_4966, NM(304), SITE(49778));
if (truthy(({ const Value t77950 = ({ const Value t77949 = ({ const Value t77948 = ({ const Value t77947 = ({ const Value t77946 = get(G.S36_4966, NM(2158), SITE(49779)); truthy(t77946) ? t77946 : Value(!truthy(r_37824)); }); truthy(t77947) ? t77947 : Value(looseEqual(get(r_37824, NM(1919), SITE(49780)), null)); }); truthy(t77948) ? t77948 : get(r_37824, NM(463), SITE(49781)); }); truthy(t77949) ? t77949 : get(r_37824, NM(1344), SITE(49782)); }); truthy(t77950) ? t77950 : Value(less(get(t_37823, NM(1679), SITE(49783)), Value(0.0), 1)); }))) {
return false;
}
(void)({ const bool t77951 = true; set(r_37824, NM(1344), Value(t77951), SITE(49784)); t77951; });
Value b_37825 = ({ const Value t77952 = G.store4_3934; ({ const Value t77953[] = {get(r_37824, NM(167), SITE(49785)), null}; invoke(t77952, NM(147), SITE(49786), t77953, uint32_t(2)); }); });
if (truthy(({ const Value t77955 = b_37825; !truthy(t77955) ? t77955 : Value(({ Value t77954 = get(b_37825, NM(1919), SITE(49787)); less(t77954, get(r_37824, NM(1919), SITE(49788)), 2); })); }))) {
return false;
}
(void)({ const Value t77956 = G.store4_3934; ({ const Value t77957[] = {get(r_37824, NM(167), SITE(49789)), made(SHAPE(953), {get(r_37824, NM(1919), SITE(49790)), get(r_37824, NM(1871), SITE(49791)), get(t_37823, NM(1438), SITE(49792)), get(r_37824, NM(2200), SITE(49793)), get(r_37824, NM(950), SITE(49794)), get(r_37824, NM(28), SITE(49795)), get(r_37824, NM(1751), SITE(49796))})}; invoke(t77956, NM(150), SITE(49797), t77957, uint32_t(2)); }); });
return true;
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
// fuel 1161
Value w5578(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value l_38651 = c[0]; 
Value v_38652 = get(get(self, NM(524), SITE(52479)), NM(2189), SITE(52480)); double g_38653 = (equal(v_38652, get(G.VOL_97, NM(2381), SITE(52483))) ? 235.215 : ((equal(v_38652, get(G.VOL_97, NM(2372), SITE(52481))) || less(get(self, NM(107), SITE(52482)), Value(1.0), 0)) ? 282.481 : 0.0));
return (!less(l_38651, Value(0.0), 3) ? TX(26) : (truthy(g_38653) ? (less(l_38651, Value((g_38653 / 99.0)), 0) ? TX(4646) : glue({({ const Value t80691 = Value((g_38653 / num(l_38651))); ({ const Value t80692[] = {Value((((g_38653 / num(l_38651)) < 10.0) ? 1.0 : 0.0))}; invoke(t80691, NM(145), SITE(52484), t80692, uint32_t(1)); }); }), TX(4647)})) : glue({({ const Value t80693 = l_38651; ({ const Value t80694[] = {Value(1.0)}; invoke(t80693, NM(145), SITE(52485), t80694, uint32_t(1)); }); }), TX(4648)})));
}
// function 1942
Value w5676(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value X_39037 = c.fn->held_()[0]; const Value h4_39034 = c.fn->held_()[1]; const double foot7_39035 = num(c.fn->held_()[2]); const Value w_39033 = c.fn->held_()[3]; const double H5_39036 = num(c.fn->held_()[4]); const Value hi_39038 = c.fn->held_()[5];  Value b_39042 = c[0]; 
double step3_39043 = (less(get(get(self, NM(898), SITE(53398)), NM(1749), SITE(53399)), Value(12500.0), 1) ? 4000.0 : (less(get(get(self, NM(898), SITE(53396)), NM(1749), SITE(53397)), Value(6000.0), 1) ? 2000.0 : (less(get(get(self, NM(898), SITE(53394)), NM(1749), SITE(53395)), Value(3600.0), 1) ? 1000.0 : 500.0)));
{ double r_39044 = step3_39043;
for (; ({ double t81672 = r_39044; less(Value(t81672), get(self, NM(2417), SITE(53400)), 0); }); (void)(r_39044 = (r_39044 + step3_39043))) {
{
(void)({ const Value t81673 = TX(1469); set(b_39042, NM(49), t81673, SITE(53401)); t81673; });
(void)({ const Value t81674 = b_39042; ({ const Value t81675[] = {({ const Value t81676[] = {Value(r_39044)}; call(X_39037, undefined, t81676, uint32_t(1)); }), Value(0.0), Value(1.0), Value((num(h4_39034) - foot7_39035))}; invoke(t81674, NM(235), SITE(53402), t81675, uint32_t(4)); }); });
bool edge5_39045 = ({ Value t81678 = ({ const Value t81677[] = {Value(r_39044)}; call(X_39037, undefined, t81677, uint32_t(1)); }); less(t81678, Value((num(w_39033) - 14.0)), 1); });
(void)({ const Value t81679[] = {b_39042, add(({ const Value t81680 = Value((r_39044 / 1000.0)); invoke(t81680, NM(954), SITE(53403), nullptr, uint32_t(0)); }), TX(4737)), (edge5_39045 ? Value((num(w_39033) - 1.0)) : ({ const Value t81681[] = {Value(r_39044)}; call(X_39037, undefined, t81681, uint32_t(1)); })), Value((num(h4_39034) - 3.0)), Value(11.0), get(G.C_113, NM(210), SITE(53404)), (edge5_39045 ? TX(32) : TX(34))}; call(G.label_132, undefined, t81679, uint32_t(7)); });
}
} }
(void)({ const Value t81682 = TX(4738); set(b_39042, NM(49), t81682, SITE(53405)); t81682; });
(void)({ const Value t81683 = b_39042; ({ const Value t81684[] = {({ const Value t81685[] = {get(get(self, NM(898), SITE(53406)), NM(1749), SITE(53407))}; call(X_39037, undefined, t81685, uint32_t(1)); }), Value(0.0), Value(1.0), Value((num(h4_39034) - foot7_39035))}; invoke(t81683, NM(235), SITE(53408), t81684, uint32_t(4)); }); });
(void)({ const Value t81686 = listed({TX(4656), TX(4658)}); ({ const Value t81687[] = {Value(function(w5677, "", 2, {Value(H5_39036), b_39042, w_39033, X_39037, hi_39038, self}, 2))}; invoke(t81686, NM(12), SITE(53409), t81687, uint32_t(1)); }); });
return undefined;
}
// mph 2065
bool f5696(Value U2_39121) { 
return equal(get(U2_39121, NM(86), SITE(53506)), TX(640));
}
// function 2330
Value w5724(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value p_39294 = c.fn->held_()[0];  Value f3_39299 = c[0]; Value i_39300 = c[1]; 
return ({ const Value t82240 = p_39294; ({ Arr* t82241 = array(6); spread(t82241, element(get(self, NM(176), SITE(53760)), i_39300)); t82241->push(Value(20.0)); t82241->push(Value((-125.0))); t82241->push(Value(125.0)); t82241->push(f3_39299); t82241->push(TX(4915)); const Value t82241r = invoke(t82240, NM(2436), SITE(53761), t82241->a, uint32_t(t82241->n)); keep(t82241); t82241r; }); });
}
// back 3012
Value w5771(const Call& c) { (void)c; Value self = c.self;  const Value figured_39138 = c.fn->held_()[0]; const Value U2_39121 = c.fn->held_()[1]; const Value clk2_39110 = c.fn->held_()[2];  Value p_39645 = c[0]; Value S37_39646 = c[1]; Value D9_39647 = c[2]; 
Value W6_39648 = TX(5122); Value G14_39649 = TX(5123); Value st4_39650 = made(SHAPE(995), {Value(0.56), Value(0.13), Value(0.9)});
(void)({ const Value t83193 = p_39645; ({ const Value t83194[] = {row({-186.0, 84.0, -182.0, -24.0, -140.0, -58.0, -84.0, -66.0, -50.0, -96.0, 50.0, -96.0, 84.0, -66.0, 140.0, -58.0, 182.0, -24.0, 186.0, 84.0, 172.0, 96.0, -172.0, 96.0}), row({12.0, 34.0, 40.0, 30.0, 34.0, 34.0, 34.0, 34.0, 30.0, 40.0, 34.0, 12.0, 10.0, 10.0}), ({ const Value t83195 = p_39645; ({ const Value t83196[] = {Value(0.0), Value((-96.0)), Value(0.0), Value(96.0), TX(5124), TX(5125), TX(2477)}; invoke(t83195, NM(1031), SITE(54319), t83196, uint32_t(7)); }); }), TX(4804), Value(1.4)}; invoke(t83193, NM(242), SITE(54320), t83194, uint32_t(5)); }); });
(void)({ const Value t83197 = p_39645; ({ const Value t83198[] = {row({-174.0, 78.0, -170.0, -20.0, -134.0, -50.0, -80.0, -58.0, -46.0, -88.0, 46.0, -88.0, 80.0, -58.0, 134.0, -50.0, 170.0, -20.0, 174.0, 78.0, 164.0, 87.0, -164.0, 87.0}), row({9.0, 28.0, 34.0, 26.0, 30.0, 30.0, 30.0, 30.0, 26.0, 34.0, 28.0, 9.0, 8.0, 8.0}), TX(4782), TX(4778), Value(1.2)}; invoke(t83197, NM(242), SITE(54321), t83198, uint32_t(5)); }); });
for (Walk t83199(listed({get(self, NM(190), SITE(54322)), get(self, NM(65), SITE(54323)), listed({Value(0.0), Value((-8.0)), Value(69.0)})})); t83199.next();) { const Value t83200 = listOf(t83199.now()); Value x_39657 = element(t83200, 0.0); Value y_39658 = element(t83200, 1.0); Value r4_39659 = element(t83200, 2.0);
{
(void)({ const Value t83201 = p_39645; ({ const Value t83202[] = {x_39657, y_39658, add(r4_39659, Value(4.0)), TX(4778)}; invoke(t83201, NM(207), SITE(54324), t83202, uint32_t(4)); }); });
(void)({ const Value t83203 = p_39645; ({ const Value t83204[] = {x_39657, y_39658, add(r4_39659, Value(3.0)), Value(1.6), TX(5126)}; invoke(t83203, NM(306), SITE(54325), t83204, uint32_t(5)); }); });
(void)({ const Value t83205 = p_39645; ({ const Value t83206[] = {x_39657, y_39658, add(r4_39659, Value(1.0)), TX(231), TX(4883)}; invoke(t83205, NM(650), SITE(54326), t83206, uint32_t(5)); }); });
}
}
(void)({ const Value t83207 = p_39645; ({ const Value t83208[] = {S37_39646, Value(65.0), made(SHAPE(1020), {listed({Value(10.0), Value(5.0), Value(0.0)}), listed({Value(2.5), Value(1.2), Value(0.0)}), listed({W6_39648, G14_39649, W6_39648}), TX(5127)})}; invoke(t83207, NM(2431), SITE(54327), t83208, uint32_t(3)); }); });
(void)({ const Value t83209 = p_39645; ({ const Value t83210[] = {S37_39646, get(S37_39646, NM(1067), SITE(54328)), get(S37_39646, NM(252), SITE(54329)), Value(65.5), Value(4.0), TX(5128)}; invoke(t83209, NM(869), SITE(54330), t83210, uint32_t(6)); }); });
(void)({ const Value t83211 = p_39645; ({ const Value t83212[] = {S37_39646, Value(47.0), Value(13.0), W6_39648, made(SHAPE(1021), {st4_39650, TX(5129)})}; invoke(t83211, NM(2432), SITE(54331), t83212, uint32_t(5)); }); });
(void)({ const Value t83213 = p_39645; ({ const Value t83214[] = {add(TX(5041), get(S37_39646, NM(2433), SITE(54332))), Value(0.0), Value(14.0), Value(7.0), G14_39649, made(SHAPE(1024), {Value(46.0)})}; invoke(t83213, NM(565), SITE(54333), t83214, uint32_t(6)); }); });
const Value t83215 = listOf(get(self, NM(65), SITE(54334))); Value a2_39651 = element(t83215, 0.0); Value b_39652 = element(t83215, 1.0); Value r_39653 = element(t83215, 2.0);
(void)({ const Value t83216[] = {p_39645, a2_39651, b_39652, r_39653, Value(400.0), made(SHAPE(1046), {Value((-132.0)), Value(132.0), Value(100.0), Value(9.0), st4_39650, listed({Value(0.14), Value(0.08)}), listed({Value(2.2), Value(1.1)}), Value(0.69), Value(0.3)})}; call(figured_39138, undefined, t83216, uint32_t(6)); });
(void)({ const Value t83217 = p_39645; ({ const Value t83218[] = {get(U2_39121, NM(86), SITE(54335)), a2_39651, Value((num(b_39652) - 13.0)), Value(6.6), G14_39649}; invoke(t83217, NM(565), SITE(54336), t83218, uint32_t(5)); }); });
const Value t83219 = listOf(get(self, NM(190), SITE(54337))); Value l_39654 = element(t83219, 0.0); Value m3_39655 = element(t83219, 1.0); Value q2_39656 = element(t83219, 2.0);
(void)({ const Value t83220 = listed({listed({TX(4755), TX(913), TX(1748), Value((-148.0)), Value(76.0)}), listed({TX(4751), TX(1750), TX(2391), Value((-38.0)), Value(76.0)}), listed({TX(3546), TX(33), TX(4764), Value(72.0), Value(76.0)})}); ({ const Value t83221[] = {Value(function(w5772, "", 2, {clk2_39110, p_39645, W6_39648, l_39654, q2_39656, m3_39655, G14_39649}, 2))}; invoke(t83220, NM(12), SITE(54338), t83221, uint32_t(1)); }); });
for (Walk t83222(listed({Value((-1.0)), Value(1.0)})); t83222.next();) { Value s2_39672 = t83222.now();
{ double i_39673 = 0.0;
for (; (i_39673 < 3.0); (i_39673 = (i_39673 + 1.0))) {
{
double x_39674 = (num(s2_39672) * 178.0); double y_39675 = (14.0 + (i_39673 * 19.0));
(void)({ const Value t83224 = p_39645; ({ const Value t83225[] = {Value(x_39674), Value(y_39675), Value(4.6), TX(5130)}; invoke(t83224, NM(207), SITE(54339), t83225, uint32_t(4)); }); });
(void)({ const Value t83226 = p_39645; ({ const Value t83227[] = {Value(x_39674), Value(y_39675), Value(3.0), TX(5126)}; invoke(t83226, NM(207), SITE(54340), t83227, uint32_t(4)); }); });
(void)({ const Value t83228 = p_39645; ({ const Value t83229[] = {TX(5131), Value(2.6), Value(x_39674), Value(y_39675), Value((x_39674 + (num(s2_39672) * 3.0))), Value((y_39675 - 7.0))}; invoke(t83228, NM(195), SITE(54341), t83229, uint32_t(6)); }); });
}
} }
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
// poly 4903
Value w5899(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_40585 = c[0]; Value r_40586 = c[1]; Value c2_40587 = c[2]; Value e_40588 = c[3]; Value t85219 = c[4]; if (t85219.undef()) t85219 = Value(1.0); Value ew_40589 = t85219; 
Value x_40590 = get(self, NM(0), SITE(55504));
(void)({ const Value t85220 = self; ({ const Value t85221[] = {q2_40585, r_40586}; invoke(t85220, NM(202), SITE(55505), t85221, uint32_t(2)); }); });
if (truthy(c2_40587)) {
{
(void)({ const Value t85222 = c2_40587; set(x_40590, NM(49), t85222, SITE(55506)); t85222; });
(void)({ const Value t85223 = x_40590; invoke(t85223, NM(134), SITE(55507), nullptr, uint32_t(0)); });
}
}
if (truthy(e_40588)) {
{
(void)({ const Value t85224 = e_40588; set(x_40590, NM(131), t85224, SITE(55508)); t85224; });
(void)({ const Value t85225 = ew_40589; set(x_40590, NM(135), t85225, SITE(55509)); t85225; });
(void)({ const Value t85226 = x_40590; invoke(t85226, NM(136), SITE(55510), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// clip2 6028
Value f5997(Value c2_41133, Value x_41129) { Globals& G = *now_; 
(void)({ const Value t86928 = c2_41133; set(x_41129, NM(131), t86928, SITE(56583)); t86928; });
(void)({ const double t86929 = 2.6; set(x_41129, NM(135), Value(t86929), SITE(56584)); t86929; });
(void)({ const Value t86930 = TX(70); set(x_41129, NM(129), t86930, SITE(56585)); t86930; });
(void)({ const Value t86931 = x_41129; invoke(t86931, NM(132), SITE(56586), nullptr, uint32_t(0)); });
(void)({ const Value t86932 = x_41129; ({ const Value t86933[] = {Value(22.0), Value(3.0)}; invoke(t86932, NM(139), SITE(56587), t86933, uint32_t(2)); }); });
(void)({ const Value t86934 = x_41129; ({ const Value t86935[] = {Value(56.0), Value(3.0)}; invoke(t86934, NM(138), SITE(56588), t86935, uint32_t(2)); }); });
(void)({ const Value t86936 = x_41129; ({ const Value t86937[] = {Value(56.0), Value((-0.6)), Value(3.6), Value((G.PI_165 / 2.0)), Value(((-G.PI_165) / 2.0)), Value(true)}; invoke(t86936, NM(146), SITE(56589), t86937, uint32_t(6)); }); });
(void)({ const Value t86938 = x_41129; ({ const Value t86939[] = {Value((-12.0)), Value((-4.2))}; invoke(t86938, NM(138), SITE(56590), t86939, uint32_t(2)); }); });
(void)({ const Value t86940 = x_41129; ({ const Value t86941[] = {Value((-12.0)), Value(1.0), Value(5.2), Value(((-G.PI_165) / 2.0)), Value((G.PI_165 / 2.0)), Value(true)}; invoke(t86940, NM(146), SITE(56591), t86941, uint32_t(6)); }); });
(void)({ const Value t86942 = x_41129; ({ const Value t86943[] = {Value(68.0), Value(6.2)}; invoke(t86942, NM(138), SITE(56592), t86943, uint32_t(2)); }); });
(void)({ const Value t86944 = x_41129; invoke(t86944, NM(136), SITE(56593), nullptr, uint32_t(0)); });
return undefined;
}
// toFro 8411
Value w6159(const Call& c) { (void)c;     Value K_41865 = c[0]; Value reach5_41866 = c[1]; Value speed_41867 = c[2]; Value t88866 = c[3]; if (t88866.undef()) t88866 = Value(0.0); Value ph_41868 = t88866; 
double T4_41869 = ((num(reach5_41866) * 2.0) / num(speed_41867)); double u_41870 = Jmod(num(add(Value((num(get(K_41865, NM(94), SITE(57981))) / T4_41869)), ph_41868)), 2.0); double go4_41871 = ((u_41870 < 1.0) ? u_41870 : (2.0 - u_41870));
return made(SHAPE(1101), {Value((((go4_41871 - 0.5) * 2.0) * num(reach5_41866))), Value(((u_41870 < 1.0) ? 1.0 : (-1.0))), Value(((go4_41871 * num(reach5_41866)) * 2.0))});
}
// function 10955
Value w6365(const Call& c) { (void)c;   const Value s2_42998 = c.fn->held_()[0];  Value i_42999 = c[0]; 
return ({ const Value t91590[] = {({ const Value t91591 = s2_42998; ({ const Value t91592[] = {i_42999, add(i_42999, Value(2.0))}; invoke(t91591, NM(187), SITE(59796), t91592, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1075), SITE(59795)), undefined, t91590, uint32_t(2)); });
}
// gasometer 12864
Value w6484(const Call& c) { Globals& G = *now_; (void)c;     Value K_43856 = c[0]; Value i_43857 = c[1]; Value T4_43858 = c[2]; 
Value P14_43859 = f89(K_43856, T4_43858, made(SHAPE(1113), {Value(1.0)})); bool big3_43860 = less(({ const Value t94136 = T4_43858; ({ const Value t94137[] = {Value(1.0)}; invoke(t94136, NM(97), SITE(61697), t94137, uint32_t(1)); }); }), Value(0.6), 0); double w_43861 = (big3_43860 ? 68.0 : 45.0); double h4_43862 = (big3_43860 ? 112.0 : 66.0); Value q2_43863 = listed({Value(148.0), Value(134.0), Value(122.0)});
(void)({ const Value t94138 = P14_43859; ({ const Value t94139[] = {Value(((-w_43861) / 2.0)), Value(0.0), Value(w_43861), Value(h4_43862), q2_43863}; invoke(t94138, NM(215), SITE(61698), t94139, uint32_t(5)); }); });
(void)({ const Value t94140 = P14_43859; ({ const Value t94141[] = {listed({listed({Value(((-w_43861) / 2.0)), Value(h4_43862)}), listed({Value(((-w_43861) * 0.3)), Value((h4_43862 + (w_43861 * 0.07)))}), listed({Value((w_43861 * 0.3)), Value((h4_43862 + (w_43861 * 0.07)))}), listed({Value((w_43861 / 2.0)), Value(h4_43862)})}), listed({Value(120.0), Value(112.0), Value(106.0)})}; invoke(t94140, NM(203), SITE(61699), t94141, uint32_t(2)); }); });
Value l_43864 = Value(array());
{ double e_43865 = 1.0;
for (; (e_43865 < 10.0); (e_43865 = (e_43865 + 1.0))) {
{
double a2_43866 = (((-std::cos(((e_43865 / 10.0) * M_PI))) * w_43861) / 2.0);
(void)({ const Value t94143 = l_43864; ({ const Value t94144[] = {listed({listed({Value(a2_43866), Value(0.0)}), listed({Value(a2_43866), Value(h4_43862)})})}; invoke(t94143, NM(5), SITE(61700), t94144, uint32_t(1)); }); });
}
} }
{ double e_43867 = 1.0;
for (; (e_43867 < 8.0); (e_43867 = (e_43867 + 1.0))) {
(void)({ const Value t94146 = l_43864; ({ const Value t94147[] = {listed({listed({Value(((-w_43861) / 2.0)), Value(((h4_43862 * e_43867) / 8.0))}), listed({Value((w_43861 / 2.0)), Value(((h4_43862 * e_43867) / 8.0))})})}; invoke(t94146, NM(5), SITE(61701), t94147, uint32_t(1)); }); });
} }
(void)({ const Value t94148 = P14_43859; ({ const Value t94149[] = {l_43864, ({ const Value t94150 = K_43856; ({ const Value t94151[] = {({ const Value t94152 = K_43856; ({ const Value t94153[] = {get(get(K_43856, NM(190), SITE(61702)), NM(62), SITE(61703)), G.BLACK2_263, Value(0.4)}; invoke(t94152, NM(189), SITE(61704), t94153, uint32_t(3)); }); }), Value(0.32)}; invoke(t94150, NM(188), SITE(61705), t94151, uint32_t(2)); }); }), Value(0.7)}; invoke(t94148, NM(205), SITE(61706), t94149, uint32_t(3)); }); });
(void)({ const Value t94154 = P14_43859; ({ const Value t94155[] = {Value(((w_43861 / 2.0) + 3.0)), Value(0.0), Value(20.0), Value(9.0), G.BRICK_264}; invoke(t94154, NM(204), SITE(61707), t94155, uint32_t(5)); }); });
(void)({ const Value t94156 = P14_43859; ({ const Value t94157[] = {Value(((w_43861 / 2.0) + 5.0)), Value(2.0), Value(4.0), Value(1.0), Value(4.4), Value(0.0), Value(2.4), Value(4.0), get(i_43857, NM(72), SITE(61708))}; invoke(t94156, NM(214), SITE(61709), t94157, uint32_t(9)); }); });
{ double e_43868 = 0.0;
for (; (e_43868 < 9.0); (e_43868 = (e_43868 + 1.0))) {
(void)({ const Value t94159 = P14_43859; ({ const Value t94160[] = {Value((((e_43868 - 4.0) * w_43861) / 9.0)), Value((h4_43862 + (w_43861 * 0.05))), Value(1.4), listed({Value(255.0), Value(220.0), Value(160.0)}), Value(0.8), Value((0.2 + (e_43868 * 0.02)))}; invoke(t94159, NM(217), SITE(61710), t94160, uint32_t(6)); }); });
} }
(void)({ const Value t94161 = P14_43859; ({ const Value t94162[] = {Value(0.0), Value((h4_43862 + 8.0)), Value(2.0), listed({Value(226.0), Value(60.0), Value(50.0)}), Value(0.9)}; invoke(t94161, NM(217), SITE(61711), t94162, uint32_t(5)); }); });
return undefined;
}
// panels 13378
Value w6512(const Call& c) { Globals& G = *now_; (void)c;     Value K_44136 = c[0]; Value i_44137 = c[1]; Value T4_44138 = c[2]; 
double n3_44139 = 3.0; Value C3_44140 = listed({listed({Value(212.0), Value(206.0), Value(192.0)}), listed({Value(206.0), Value(178.0), Value(142.0)}), listed({Value(180.0), Value(194.0), Value(188.0)}), listed({Value(214.0), Value(196.0), Value(150.0)}), listed({Value(196.0), Value(164.0), Value(150.0)})});
{ double e_44141 = 0.0;
for (; (e_44141 < n3_44139); (e_44141 = (e_44141 + 1.0))) {
{
Value h4_44142 = ({ Value t95048 = listed({Value(17.0), Value(31.0), Value(31.0), Value(17.0)}); element(t95048, double(i32((num(({ const Value t95046 = T4_44138; ({ const Value t95047[] = {Value(1.0), Value(e_44141)}; invoke(t95046, NM(97), SITE(62239), t95047, uint32_t(2)); }); })) * 4.0)) | i32(0.0))); }); double w_44143 = (34.0 + (22.0 * num(({ const Value t95049 = T4_44138; ({ const Value t95050[] = {Value(2.0), Value(e_44141)}; invoke(t95049, NM(97), SITE(62240), t95050, uint32_t(2)); }); })))); Value P14_44144 = f89(K_44136, T4_44138, made(SHAPE(1141), {Value(({ double t95053 = ((e_44141 - (n3_44139 / 2.0)) * 66.0); (t95053 + (6.0 * num(({ const Value t95051 = T4_44138; ({ const Value t95052[] = {Value(3.0), Value(e_44141)}; invoke(t95051, NM(97), SITE(62241), t95052, uint32_t(2)); }); })))); })), Value(1.0)})); double f3_44145 = Jround((num(h4_44142) / 2.8)); double nx_44146 = Jround((w_44143 / 3.0));
(void)({ const Value t95054 = P14_44144; ({ const Value t95055[] = {Value(0.0), Value((-0.4)), Value(w_44143), add(h4_44142, Value(0.4)), element(C3_44140, Jmod(double(i32(({ double t95058 = (num(({ const Value t95056 = T4_44138; ({ const Value t95057[] = {Value(4.0)}; invoke(t95056, NM(97), SITE(62242), t95057, uint32_t(1)); }); })) * 5.0); (t95058 + e_44141); })) | i32(0.0)), 5.0))}; invoke(t95054, NM(204), SITE(62243), t95055, uint32_t(5)); }); });
(void)({ const Value t95059 = P14_44144; ({ const Value t95060[] = {Value((w_44143 - 6.0)), Value((-0.4)), Value(6.0), add(h4_44142, Value(0.4)), element(C3_44140, Jmod(double(i32((({ double t95063 = (num(({ const Value t95061 = T4_44138; ({ const Value t95062[] = {Value(4.0)}; invoke(t95061, NM(97), SITE(62244), t95062, uint32_t(1)); }); })) * 5.0); (t95063 + e_44141); }) + 2.0)) | i32(0.0)), 5.0))}; invoke(t95059, NM(204), SITE(62245), t95060, uint32_t(5)); }); });
(void)({ const Value t95064 = P14_44144; ({ const Value t95065[] = {Value(1.0), Value(1.0), Value((nx_44146 - 2.0)), Value(f3_44145), Value(3.0), Value(2.8), Value(1.6), Value(1.4), ({ Value t95066 = get(i_44137, NM(72), SITE(62246)); add(t95066, Value((e_44141 * 3.0))); })}; invoke(t95064, NM(214), SITE(62247), t95065, uint32_t(9)); }); });
if (less(get(T4_44138, NM(191), SITE(62248)), Value(0.9), 1)) {
{
Value l_44147 = Value(array());
{ double q2_44148 = 1.0;
for (; (q2_44148 < f3_44145); (q2_44148 = (q2_44148 + 1.0))) {
(void)({ const Value t95068 = l_44147; ({ const Value t95069[] = {listed({listed({Value(0.0), Value((q2_44148 * 2.8))}), listed({Value(w_44143), Value((q2_44148 * 2.8))})})}; invoke(t95068, NM(5), SITE(62249), t95069, uint32_t(1)); }); });
} }
(void)({ const Value t95070 = P14_44144; ({ const Value t95071[] = {l_44147, ({ const Value t95072 = K_44136; ({ const Value t95073[] = {G.BLACK2_263, Value(0.16)}; invoke(t95072, NM(188), SITE(62250), t95073, uint32_t(2)); }); }), Value(0.6)}; invoke(t95070, NM(205), SITE(62251), t95071, uint32_t(3)); }); });
{ double q2_44149 = 0.0;
for (; (q2_44149 < f3_44145); (q2_44149 = (q2_44149 + 1.0))) {
{ double u_44150 = 0.0;
for (; (u_44150 < 3.0); (u_44150 = (u_44150 + 1.0))) {
(void)({ const Value t95076 = P14_44144; ({ const Value t95077[] = {Value((w_44143 * (0.12 + (u_44150 * 0.26)))), Value((0.5 + (q2_44149 * 2.8))), Value(3.2), Value(1.0), ({ Value t95080 = listed({listed({Value(196.0), Value(118.0), Value(84.0)}), listed({Value(226.0), Value(222.0), Value(210.0)}), listed({Value(116.0), Value(150.0), Value(146.0)})}); element(t95080, double(i32((num(({ const Value t95078 = T4_44138; ({ const Value t95079[] = {Value(5.0)}; invoke(t95078, NM(97), SITE(62252), t95079, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }), Value(false)}; invoke(t95076, NM(204), SITE(62253), t95077, uint32_t(6)); }); });
} }
} }
}
}
(void)({ const Value t95081 = P14_44144; ({ const Value t95082[] = {Value((w_44143 * 0.4)), h4_44142, Value(5.0), Value(2.4), listed({Value(150.0), Value(148.0), Value(142.0)})}; invoke(t95081, NM(204), SITE(62254), t95082, uint32_t(5)); }); });
(void)({ const Value t95083 = P14_44144; ({ const Value t95084[] = {Value((w_44143 * 0.3)), Value(0.0), Value(2.4), Value(2.4), listed({Value(84.0), Value(92.0), Value(96.0)})}; invoke(t95083, NM(204), SITE(62255), t95084, uint32_t(5)); }); });
(void)({ const Value t95085 = P14_44144; ({ const Value t95086[] = {Value((-9.0)), Value(0.0), Value((11.0 + (5.0 * num(({ const Value t95087 = T4_44138; ({ const Value t95088[] = {Value(6.0), Value(e_44141)}; invoke(t95087, NM(97), SITE(62256), t95088, uint32_t(2)); }); }))))), TX(70), Value((e_44141 + 1.0))}; invoke(t95085, NM(221), SITE(62257), t95086, uint32_t(5)); }); });
(void)({ const Value t95089 = P14_44144; ({ const Value t95090[] = {Value((-15.0)), Value(0.0), Value(8.0), TX(70), Value((e_44141 + 3.0))}; invoke(t95089, NM(221), SITE(62258), t95090, uint32_t(5)); }); });
}
} }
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
// function 13794
Value w6540(const Call& c) { (void)c;   const double W6_44389 = num(c.fn->held_()[0]);  Value __44392 = c[0]; Value e_44393 = c[1]; 
return listed({listed({Value(((-W6_44389) + (num(e_44393) * 8.7))), Value(0.0)}), listed({Value(((-W6_44389) + (num(e_44393) * 8.7))), Value(10.4)})});
}
// fruit 14112
Value w6574(const Call& c) { (void)c;     Value kind3_44615 = c[0]; 
return Value(function(w6575, "", 3, {kind3_44615}, 2));
}
// lookOf 14551
Value w6619(const Call& c) { Globals& G = *now_; (void)c;     Value w_44896 = c[0]; Value X_44897 = c[1]; Value i_44898 = c[2]; 
Value c2_44899 = ({ const Value t97050 = w_44896; ({ const Value t97051[] = {X_44897}; invoke(t97050, NM(64), SITE(63417), t97051, uint32_t(1)); }); }); Value own8_44900 = ({ Value t97052 = G.LOOK_464; element(t97052, get(c2_44899, NM(67), SITE(63418))); });
if (truthy(own8_44900)) {
return own8_44900;
}
Value q2_44901 = get(({ const Value t97056 = ({ const Value t97053 = w_44896; ({ const Value t97054[] = {(less(X_44897, Value((num(({ Value t97055 = get(c2_44899, NM(324), SITE(63421)); add(t97055, get(c2_44899, NM(82), SITE(63422))); })) / 2.0)), 0) ? Value((num(get(c2_44899, NM(324), SITE(63419))) - 1.0)) : add(get(c2_44899, NM(82), SITE(63420)), Value(1.0)))}; invoke(t97053, NM(64), SITE(63423), t97054, uint32_t(1)); }); }); truthy(t97056) ? t97056 : Value(object()); }), NM(67), SITE(63424));
return (less(({ const Value t97058[] = {get(w_44896, NM(72), SITE(63425)), Value(1730.0), i_44898}; call(G.hash_29, undefined, t97058, uint32_t(3)); }), Value(0.3), 0) ? TX(157) : ({ const Value t97057 = element(G.LOOK_464, q2_44901); truthy(t97057) ? t97057 : TX(157); }));
}
// species 16479
Value w6753(const Call& c) { (void)c;     Value r_45539 = c[0]; 
return (less(r_45539, Value(0.85), 0) ? listed({TX(90), Value(9.0), Value(22.0)}) : listed({TX(77), Value(1.0), Value(2.5)}));
}
// stand 21634
Value w7047(const Call& c) { Globals& G = *now_; (void)c;     Value t_47064 = c[0]; 
return made(SHAPE(1229), {Value((0.02 * num(({ const Value t102938[] = {Value((num(t_47064) * 0.7))}; call(G.sin2_668, undefined, t102938, uint32_t(1)); })))), G.D2_681, G.E_682});
}
// siteat 21689
Value w7075(const Call& c) { Globals& G = *now_; (void)c;     Value t_47102 = c[0]; 
Value u_47103 = ({ const Value t103005[] = {t_47102, Value(3.6), Value(0.5)}; call(G.tog_679, undefined, t103005, uint32_t(3)); });
return made(SHAPE(1240), {Value(0.47), Value(0.06), ({ const Value t103006[] = {listed({Value(0.34), Value((-0.26))}), listed({Value(0.15), Value(0.1)}), u_47103}; call(G.mid2_680, undefined, t103006, uint32_t(3)); }), listed({Value(0.3), Value((-0.28))}), listed({listed({Value(0.46), Value(0.0)}), listed({Value(0.38), Value(0.0)})}), Value(0.12)});
}
// doze 21708
Value w7081(const Call& c) { Globals& G = *now_; (void)c;     Value t_47112 = c[0]; 
return made(SHAPE(1240), {Value(0.47), Value((-0.12)), listed({Value(0.2), Value((-0.4))}), listed({Value(0.16), Value((-0.4))}), listed({listed({Value(0.62), Value(0.0)}), listed({Value(0.56), Value(0.0)})}), Value((0.55 + (0.06 * num(({ const Value t103019[] = {Value((num(t_47112) * 1.3))}; call(G.sin2_668, undefined, t103019, uint32_t(1)); })))))});
}
// B_ 24045
Value w7197(const Call& c) { (void)c;     Value b_47344 = c[0]; Value h4_47345 = c[1]; Value hf_47346 = c[2]; Value n3_47347 = c[3]; Value bill_47348 = c[4]; Value leg3_47349 = c[5]; Value tail3_47350 = c[6]; Value span6_47351 = c[7]; Value chord_47352 = c[8]; Value hz_47353 = c[9]; Value cols_47354 = c[10]; Value o_47355 = c[11]; 
return ({ Obj* t103421 = object(13); t103421->put(NM(169), b_47344); t103421->put(NM(155), h4_47345); t103421->put(NM(785), hf_47346); t103421->put(NM(86), n3_47347); t103421->put(NM(786), bill_47348); t103421->put(NM(781), leg3_47349); t103421->put(NM(509), tail3_47350); t103421->put(NM(142), span6_47351); t103421->put(NM(795), chord_47352); t103421->put(NM(2405), hz_47353); t103421->put(NM(780), cols_47354); t103421->put(NM(370), Value((num(element(leg3_47349, 1.0)) * 1.1))); copyInto(t103421, o_47355); Value{t103421}; });
}
// function 27095
Value w7365(const Call& c) { (void)c;     Value g_47967 = c[0]; 
return Value(!truthy(get(g_47967, NM(2620), SITE(70400))));
}
// function 31918
static Sleeper g7482(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_48358 = c[0]; 
Value a2_48359 = ({ const Value t106547 = S37_48358; ({ const Value t106548[] = {TX(665)}; invoke(t106547, NM(888), SITE(71735), t106548, uint32_t(1)); }); }); Value x_48360 = get(S37_48358, NM(0), SITE(71736));
(void)({ const Value t106549 = TX(46); set(a2_48359, NM(10), t106549, SITE(71737)); t106549; });
(void)({ const Value t106550 = TX(716); set(a2_48359, NM(433), t106550, SITE(71738)); t106550; });
(void)(co_await Each{({ const Value t106551 = a2_48359; ({ const Value t106552[] = {x_48360, get(S37_48358, NM(74), SITE(71739))}; invoke(t106551, NM(886), SITE(71740), t106552, uint32_t(2)); }); })});
{ double i_48361 = 0.0;
for (; ({ double t106556 = i_48361; less(Value(t106556), ({ const Value t106554 = S37_48358; ({ const Value t106555[] = {Value(3.0), Value(8.0)}; invoke(t106554, NM(86), SITE(71741), t106555, uint32_t(2)); }); }), 0); }); (i_48361 = (i_48361 + 1.0))) {
{
(void)({ const bool t106557 = true; set(a2_48359, NM(606), Value(t106557), SITE(71742)); t106557; });
(void)(co_await Each{({ const Value t106558 = a2_48359; ({ const Value t106559[] = {add(x_48360, ({ const Value t106560 = S37_48358; ({ const Value t106561[] = {Value((-1.8)), Value(1.8)}; invoke(t106560, NM(86), SITE(71743), t106561, uint32_t(2)); }); })), get(S37_48358, NM(74), SITE(71744)), made(SHAPE(190), {Value(0.7), Value(true)})}; invoke(t106558, NM(886), SITE(71745), t106559, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t106562 = a2_48359; ({ const Value t106563[] = {({ const Value t106564 = S37_48358; ({ const Value t106565[] = {TX(716), TX(716), TX(45)}; invoke(t106564, NM(887), SITE(71746), t106565, uint32_t(3)); }); }), ({ const Value t106566 = S37_48358; ({ const Value t106567[] = {Value(2.0), Value(6.0)}; invoke(t106566, NM(86), SITE(71747), t106567, uint32_t(2)); }); })}; invoke(t106562, NM(890), SITE(71748), t106563, uint32_t(2)); }); })});
if (truthy(({ const Value t106568 = S37_48358; ({ const Value t106569[] = {Value(0.15)}; invoke(t106568, NM(571), SITE(71749), t106569, uint32_t(1)); }); }))) {
{
(void)({ const Value t106570 = a2_48359; ({ const Value t106571[] = {(truthy(get(a2_48359, NM(108), SITE(71750))) ? TX(1015) : TX(713)), Value((-20.0))}; invoke(t106570, NM(935), SITE(71751), t106571, uint32_t(2)); }); });
}
}
}
} }
if (truthy(({ const Value t106572 = S37_48358; ({ const Value t106573[] = {Value(0.3)}; invoke(t106572, NM(571), SITE(71752), t106573, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t106574 = a2_48359; ({ const Value t106575[] = {TX(904), Value(4.0)}; invoke(t106574, NM(890), SITE(71753), t106575, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t106576 = a2_48359; ({ const Value t106577[] = {TX(907), Value(2.0)}; invoke(t106576, NM(890), SITE(71754), t106577, uint32_t(2)); }); })});
}
}
(void)({ const Value t106578 = ({ 0.0; undefined; }); set(a2_48359, NM(10), t106578, SITE(71755)); t106578; });
(void)({ const double t106579 = 0.0; set(a2_48359, NM(433), Value(t106579), SITE(71756)); t106579; });
(void)(co_await Each{({ const Value t106580 = a2_48359; invoke(t106580, NM(892), SITE(71757), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w7482(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7482(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32149
static Sleeper g7498(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_48418 = c[0]; 
Value o_48419 = ({ const Value t106984 = S37_48418; ({ const Value t106985[] = {TX(665)}; invoke(t106984, NM(888), SITE(72060), t106985, uint32_t(1)); }); }); Value d_48420 = ({ const Value t106986 = S37_48418; ({ const Value t106987[] = {({ const Value t106988 = S37_48418; ({ const Value t106989[] = {TX(937), TX(495), TX(1115), TX(1252)}; invoke(t106988, NM(887), SITE(72061), t106989, uint32_t(4)); }); }), o_48419, made(SHAPE(172), {Value(false)})}; invoke(t106986, NM(889), SITE(72062), t106987, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t106990 = o_48419; ({ const Value t106991[] = {Value((num(get(S37_48418, NM(0), SITE(72063))) - 2.5)), get(S37_48418, NM(74), SITE(72064))}; invoke(t106990, NM(886), SITE(72065), t106991, uint32_t(2)); }); })});
(void)({ const double t106992 = 1.0; set(o_48419, NM(85), Value(t106992), SITE(72066)); t106992; });
Value b_48421 = ({ const Value t106993 = S37_48418; ({ const Value t106994[] = {TX(926), get(o_48419, NM(0), SITE(72067)), get(S37_48418, NM(74), SITE(72068))}; invoke(t106993, NM(895), SITE(72069), t106994, uint32_t(3)); }); });
{ double i_48422 = 0.0;
for (; ({ double t106998 = i_48422; less(Value(t106998), ({ const Value t106996 = S37_48418; ({ const Value t106997[] = {Value(3.0), Value(4.0), Value(6.0)}; invoke(t106996, NM(887), SITE(72070), t106997, uint32_t(3)); }); }), 0); }); (i_48422 = (i_48422 + 1.0))) {
{
(void)({ const bool t106999 = true; set(b_48421, NM(919), Value(t106999), SITE(72071)); t106999; });
(void)({ const bool t107000 = true; set(d_48420, NM(891), Value(t107000), SITE(72072)); t107000; });
(void)(co_await Each{({ const Value t107001 = o_48419; ({ const Value t107002[] = {TX(916), Value(1.2), made(SHAPE(95), {TX(926), TX(6227)})}; invoke(t107001, NM(890), SITE(72073), t107002, uint32_t(3)); }); })});
(void)({ const bool t107003 = false; set(b_48421, NM(919), Value(t107003), SITE(72074)); t107003; });
Value X_48423 = ({ Value t107006 = get(S37_48418, NM(0), SITE(72075)); add(t107006, ({ const Value t107004 = S37_48418; ({ const Value t107005[] = {Value(1.0), Value(3.0)}; invoke(t107004, NM(86), SITE(72076), t107005, uint32_t(2)); }); })); }); Value x02_48424 = get(o_48419, NM(0), SITE(72077));
(void)({ const Value t107007 = S37_48418; ({ const Value t107008[] = {({ const Value t107009 = Value(function(w7499, "", 0, {x02_48424, X_48423, b_48421}, 0)); call(t107009, undefined, nullptr, uint32_t(0)); })}; invoke(t107007, NM(283), SITE(72078), t107008, uint32_t(1)); }); });
(void)({ const Value t107010 = TX(743); set(o_48419, NM(84), t107010, SITE(72079)); t107010; });
(void)(co_await Each{({ const Value t107011 = d_48420; ({ const Value t107012[] = {X_48423, Value((num(get(S37_48418, NM(74), SITE(72080))) - 0.05)), made(SHAPE(169), {Value(4.2)})}; invoke(t107011, NM(886), SITE(72081), t107012, uint32_t(3)); }); })});
if (truthy(({ const Value t107013 = S37_48418; ({ const Value t107014[] = {Value(0.2)}; invoke(t107013, NM(571), SITE(72082), t107014, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t107015[] = {S37_48418, d_48420, Value(2.0)}; call(G.sniff_5342, undefined, t107015, uint32_t(3)); })});
}
}
(void)({ const bool t107016 = true; set(b_48421, NM(919), Value(t107016), SITE(72083)); t107016; });
(void)(co_await Each{({ const Value t107017 = d_48420; ({ const Value t107018[] = {add(get(o_48419, NM(0), SITE(72084)), Value(0.8)), Value((num(get(S37_48418, NM(74), SITE(72085))) - 0.05)), made(SHAPE(169), {Value(3.0)})}; invoke(t107017, NM(886), SITE(72086), t107018, uint32_t(3)); }); })});
if (truthy(({ const Value t107019 = S37_48418; ({ const Value t107020[] = {Value(0.4)}; invoke(t107019, NM(571), SITE(72087), t107020, uint32_t(1)); }); }))) {
(void)({ const Value t107021[] = {S37_48418, d_48420, Value((-20.0))}; call(G.bark_942, undefined, t107021, uint32_t(3)); });
}
(void)(co_await Each{({ const Value t107022 = S37_48418; ({ const Value t107023[] = {Value(0.8)}; invoke(t107022, NM(822), SITE(72088), t107023, uint32_t(1)); }); })});
}
} }
(void)({ const bool t107024 = true; set(b_48421, NM(896), Value(t107024), SITE(72089)); t107024; });
(void)({ const bool t107025 = false; set(d_48420, NM(891), Value(t107025), SITE(72090)); t107025; });
(void)(co_await Each{({ const Value t107026 = o_48419; invoke(t107026, NM(892), SITE(72091), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w7498(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7498(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32612
Value w7540(const Call& c) { (void)c;   const Value S37_48523 = c.fn->held_()[0];  Value g_48540 = c[0]; 
return ({ const Value t107947 = S37_48523; ({ const Value t107948[] = {g_48540}; invoke(t107947, NM(283), SITE(72724), t107948, uint32_t(1)); }); });
}
// function 32707
static Sleeper g7552(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_48569 = c[0]; 
Value a2_48570 = ({ const Value t108125 = S37_48569; ({ const Value t108126[] = {TX(665)}; invoke(t108125, NM(888), SITE(72855), t108126, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t108127 = a2_48570; ({ const Value t108128[] = {get(S37_48569, NM(0), SITE(72856)), get(S37_48569, NM(74), SITE(72857))}; invoke(t108127, NM(886), SITE(72858), t108128, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t108129 = a2_48570; ({ const Value t108130[] = {TX(663), Value(6.0)}; invoke(t108129, NM(890), SITE(72859), t108130, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t108131 = a2_48570; ({ const Value t108132[] = {TX(778), ({ const Value t108133 = S37_48569; ({ const Value t108134[] = {Value(6.0), Value(12.0)}; invoke(t108133, NM(86), SITE(72860), t108134, uint32_t(2)); }); }), made(SHAPE(92), {(truthy(({ const Value t108137 = S37_48569; ({ const Value t108138[] = {Value(0.4)}; invoke(t108137, NM(571), SITE(72862), t108138, uint32_t(1)); }); })) ? TX(993) : (truthy(({ const Value t108135 = S37_48569; ({ const Value t108136[] = {Value(0.5)}; invoke(t108135, NM(571), SITE(72861), t108136, uint32_t(1)); }); })) ? TX(729) : ({ 0.0; undefined; })))})}; invoke(t108131, NM(890), SITE(72863), t108132, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t108139 = a2_48570; ({ const Value t108140[] = {TX(655), Value(6.0), made(SHAPE(92), {TX(795)})}; invoke(t108139, NM(890), SITE(72864), t108140, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t108141 = a2_48570; invoke(t108141, NM(892), SITE(72865), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w7552(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7552(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32770
static Sleeper g7557(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_48585 = c[0]; 
Value c2_48586 = ({ const Value t108262 = S37_48585; ({ const Value t108263[] = {TX(1253), null, made(SHAPE(194), {add(get(S37_48585, NM(0), SITE(72956)), Value(0.7)), Value((num(get(S37_48585, NM(74), SITE(72957))) - 0.05)), Value((-1.0))})}; invoke(t108262, NM(889), SITE(72958), t108263, uint32_t(3)); }); }); Value a2_48587 = ({ const Value t108264 = S37_48585; ({ const Value t108265[] = {TX(665), ({ const Value t108266 = S37_48585; ({ const Value t108267[] = {TX(35), TX(32)}; invoke(t108266, NM(887), SITE(72959), t108267, uint32_t(2)); }); })}; invoke(t108264, NM(888), SITE(72960), t108265, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t108268 = a2_48587; ({ const Value t108269[] = {Value((num(get(S37_48585, NM(0), SITE(72961))) - 0.5)), get(S37_48585, NM(74), SITE(72962))}; invoke(t108268, NM(886), SITE(72963), t108269, uint32_t(2)); }); })});
(void)({ const double t108270 = 1.0; set(a2_48587, NM(85), Value(t108270), SITE(72964)); t108270; });
(void)(co_await Each{({ const Value t108271 = a2_48587; ({ const Value t108272[] = {TX(770), ({ const Value t108273 = S37_48585; ({ const Value t108274[] = {Value(5.0), Value(10.0)}; invoke(t108273, NM(86), SITE(72965), t108274, uint32_t(2)); }); })}; invoke(t108271, NM(890), SITE(72966), t108272, uint32_t(2)); }); })});
(void)({ const Value t108275 = S37_48585; ({ const Value t108276[] = {TX(6235), Value((-22.0)), c2_48586}; invoke(t108275, NM(870), SITE(72967), t108276, uint32_t(3)); }); });
(void)({ const double t108277 = 0.5; set(c2_48586, NM(727), Value(t108277), SITE(72968)); t108277; });
(void)(co_await Each{({ const Value t108278 = a2_48587; ({ const Value t108279[] = {TX(770), Value(4.0)}; invoke(t108278, NM(890), SITE(72969), t108279, uint32_t(2)); }); })});
if (truthy(({ const Value t108280 = S37_48585; ({ const Value t108281[] = {Value(0.25)}; invoke(t108280, NM(571), SITE(72970), t108281, uint32_t(1)); }); }))) {
{
(void)({ const Value t108282 = S37_48585; ({ const Value t108283[] = {TX(1113), Value((-18.0)), c2_48586}; invoke(t108282, NM(870), SITE(72971), t108283, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t108284 = a2_48587; ({ const Value t108285[] = {TX(907), Value(1.4)}; invoke(t108284, NM(890), SITE(72972), t108285, uint32_t(2)); }); })});
}
}
(void)({ const Value t108286 = TX(891); set(c2_48586, NM(914), t108286, SITE(72973)); t108286; });
(void)({ const Value t108287 = S37_48585; ({ const Value t108288[] = {({ const Value t108289 = Value(function(w7558, "", 0, {c2_48586, S37_48585}, 0)); call(t108289, undefined, nullptr, uint32_t(0)); })}; invoke(t108287, NM(283), SITE(72974), t108288, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t108290 = a2_48587; invoke(t108290, NM(892), SITE(72975), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w7557(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7557(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// start 34331
Value w7676(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value R3_48958 = get(self, NM(1274), SITE(74147));
(void)({ const Value t109639 = self; Value t109638 = get(t109639, NM(469), SITE(74148)); if (!truthy(t109638)) { t109638 = listed({Value(0.0), Value((40.0 + (80.0 * num(call(R3_48958, undefined, nullptr, uint32_t(0)))))), Value((150.0 + (200.0 * num(call(R3_48958, undefined, nullptr, uint32_t(0)))))), Value((420.0 + (480.0 * num(call(R3_48958, undefined, nullptr, uint32_t(0))))))}); set(t109639, NM(469), t109638, SITE(74149)); } t109638; });
(void)({ const double t109640 = (5.0 + (12.0 * num(call(R3_48958, undefined, nullptr, uint32_t(0))))); set(self, NM(267), Value(t109640), SITE(74150)); t109640; });
(void)({ const Value t109641 = null; set(self, NM(1909), t109641, SITE(74151)); t109641; });
Value P14_48959 = get(self, NM(897), SITE(74152));
(void)({ const Value t109644 = (equal(get(P14_48959, NM(9), SITE(74154)), TX(18)) ? ({ const Value t109642 = G.TABLES_895; ({ const Value t109643[] = {Value(function(w7677, "", 1, {}, 2))}; invoke(t109642, NM(41), SITE(74153), t109643, uint32_t(1)); }); }) : Value(array())); set(self, NM(1508), t109644, SITE(74155)); t109644; });
if (truthy(get(P14_48959, NM(392), SITE(74156)))) {
{
(void)({ const Value t109647 = ({ const Value t109645[] = {self, get(P14_48959, NM(392), SITE(74157)), ({ const Value t109646 = get(P14_48959, NM(72), SITE(74158)); truthy(t109646) ? t109646 : Value(1.0); })}; construct(G.Room_867, t109645, uint32_t(3)); }); set(self, NM(392), t109647, SITE(74159)); t109647; });
Value S37_48962 = ({ const Value t109649 = ({ const Value t109648[] = {self, made(SHAPE(1333), {TX(1117), Value((-1.0)), Value(true)}), made(SHAPE(185), {get(P14_48959, NM(826), SITE(74160)), Value(24.0)})}; construct(G.Scene_989, t109648, uint32_t(3)); }); set(self, NM(2648), t109649, SITE(74161)); t109649; });
(void)({ const Value t109650 = S37_48962; ({ const Value t109651[] = {({ const Value t109652 = get(self, NM(392), SITE(74162)); ({ const Value t109653[] = {S37_48962}; invoke(t109652, NM(1193), SITE(74163), t109653, uint32_t(1)); }); })}; invoke(t109650, NM(283), SITE(74164), t109651, uint32_t(1)); }); });
}
}
Value E2_48960 = get(self, NM(455), SITE(74165));
if (({ Value t109654 = call(R3_48958, undefined, nullptr, uint32_t(0)); less(t109654, Value((0.5 + (0.45 * num(E2_48960)))), 0); })) {
(void)({ const Value t109655 = self; invoke(t109655, NM(1278), SITE(74166), nullptr, uint32_t(0)); });
}
if (({ Value t109656 = call(R3_48958, undefined, nullptr, uint32_t(0)); less(t109656, Value(((0.4 * num(E2_48960)) - 0.1)), 0); })) {
(void)({ const Value t109657 = self; invoke(t109657, NM(1278), SITE(74167), nullptr, uint32_t(0)); });
}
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
// s8 48418
Value w8396(const Call& c) { Globals& G = *now_; (void)c;     Value v_53396 = c[0]; 
if (less(v_53396, Value(0.0), 2)) {
return Value(0.0);
}
if (less(v_53396, Value(1.0), 3)) {
return Value(255.0);
}
if (less(v_53396, Value(0.003), 0)) {
return Value(((255.0 * 12.92) * num(v_53396)));
}
double q2_53397 = (num(v_53396) * 4096.0); double i_53398 = double(i32(q2_53397) | i32(0.0));
return ({ Value t118983 = element(G.TO8_1321, i_53398); add(t118983, Value((({ Value t118982 = element(G.TO8_1321, (i_53398 + 1.0)); (num(t118982) - num(element(G.TO8_1321, i_53398))); }) * (q2_53397 - i_53398)))); });
}
// fill 49083
Value w8440(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_53575 = c[0]; Value x_53576 = c[1]; Value y_53577 = c[2]; Value turn4_53578 = c[3]; Value paint4_53579 = c[4]; 
const Value t119369 = e_53575; needObject(t119369); Value X_53580 = get(t119369, NM(76), SITE(80940)); Value d_53581 = get(self, NM(755), SITE(80941));
(void)({ const Value t119370 = self; const Value t119372 = get(t119370, NM(37), SITE(80942)); const double t119373 = (num(t119372) - (({ Value t119374 = get(e_53575, NM(736), SITE(80943)); (num(t119374) * num(get(e_53575, NM(176), SITE(80944)))); }) + 40000.0)); set(t119370, NM(37), Value(t119373), SITE(80945)); t119373; });
({ const Value t119375 = self; const Value t119377 = get(t119375, NM(20), SITE(80946)); const double t119378 = (num(t119377) + 1.0); set(t119375, NM(20), Value(t119378), SITE(80947)); t119378; });
(void)({ const Value t119379 = get(self, NM(2743), SITE(80948)); set(e_53575, NM(2743), t119379, SITE(80949)); t119379; });
(void)({ const Value t119380 = get(self, NM(86), SITE(80950)); set(e_53575, NM(6), t119380, SITE(80951)); t119380; });
(void)({ const Value t119381 = X_53580; invoke(t119381, NM(54), SITE(80952), nullptr, uint32_t(0)); });
(void)({ const Value t119382 = X_53580; ({ const Value t119383[] = {d_53581, Value(0.0), Value(0.0), d_53581, Value(({ Value t119384 = get(e_53575, NM(2745), SITE(80953)); (num(t119384) - (num(x_53576) * num(d_53581))); })), Value(({ Value t119385 = get(e_53575, NM(2746), SITE(80954)); (num(t119385) - (num(y_53577) * num(d_53581))); }))}; invoke(t119382, NM(1008), SITE(80955), t119383, uint32_t(6)); }); });
(void)({ const Value t119386 = TX(70); set(X_53580, NM(129), t119386, SITE(80956)); t119386; });
(void)({ const Value t119387 = TX(647); set(X_53580, NM(130), t119387, SITE(80957)); t119387; });
{ Finally fin_119388([&] {
(void)({ const Value t119389 = X_53580; invoke(t119389, NM(61), SITE(80958), nullptr, uint32_t(0)); });
});
{
(void)({ const Value t119390 = f133(X_53580, Value(function(w8441, "", 0, {turn4_53578, X_53580, paint4_53579}, 2))); set(e_53575, NM(474), t119390, SITE(80959)); t119390; });
return Value(!truthy(get(e_53575, NM(474), SITE(80960))));
}
}
}
// fir 49564
Value w8465(const Call& c) { Globals& G = *now_; (void)c;     Value s2_53748 = c[0]; 
Value l_53749 = listed({listed({Value((-0.015)), Value(0.0)}), listed({Value((-0.015)), Value(0.08)})}); double n3_53750 = (4.0 + double(i32((num(({ const Value t119752[] = {s2_53748, Value(1.0)}; call(G.hash_29, undefined, t119752, uint32_t(2)); })) * 2.0)) | i32(0.0))); double w_53751 = (0.15 + (0.07 * num(({ const Value t119753[] = {s2_53748, Value(2.0)}; call(G.hash_29, undefined, t119753, uint32_t(2)); }))));
{ double i_53752 = 0.0;
for (; (i_53752 < n3_53750); (i_53752 = (i_53752 + 1.0))) {
{
double y_53753 = (0.08 + ((0.92 * i_53752) / n3_53750)); double q2_53754 = ({ double t119756 = (w_53751 * (1.0 - (i_53752 / n3_53750))); (t119756 * (0.9 + (0.25 * num(({ const Value t119755[] = {s2_53748, Value(i_53752), Value(3.0)}; call(G.hash_29, undefined, t119755, uint32_t(3)); }))))); });
(void)({ const Value t119757 = l_53749; ({ const Value t119758[] = {listed({Value((-q2_53754)), Value(y_53753)}), listed({Value(((-q2_53754) * 0.52)), Value((y_53753 + (0.55 / n3_53750)))})}; invoke(t119757, NM(5), SITE(81237), t119758, uint32_t(2)); }); });
}
} }
(void)({ const Value t119759 = l_53749; ({ const Value t119760[] = {listed({Value(0.0), Value(1.0)})}; invoke(t119759, NM(5), SITE(81238), t119760, uint32_t(1)); }); });
{ double i_53755 = (n3_53750 - 1.0);
for (; (i_53755 >= 0.0); (i_53755 = (i_53755 - 1.0))) {
{
double y_53756 = (0.08 + ((0.92 * i_53755) / n3_53750)); double q2_53757 = ({ double t119763 = (w_53751 * (1.0 - (i_53755 / n3_53750))); (t119763 * (0.9 + (0.25 * num(({ const Value t119762[] = {s2_53748, Value(i_53755), Value(4.0)}; call(G.hash_29, undefined, t119762, uint32_t(3)); }))))); });
(void)({ const Value t119764 = l_53749; ({ const Value t119765[] = {listed({Value((q2_53757 * 0.52)), Value((y_53756 + (0.55 / n3_53750)))}), listed({Value(q2_53757), Value(y_53756)})}; invoke(t119764, NM(5), SITE(81239), t119765, uint32_t(2)); }); });
}
} }
(void)({ const Value t119766 = l_53749; ({ const Value t119767[] = {listed({Value(0.015), Value(0.08)}), listed({Value(0.015), Value(0.0)})}; invoke(t119766, NM(5), SITE(81240), t119767, uint32_t(2)); }); });
(void)({ const Value t119768 = listed({listed({Value((-0.015)), Value(0.0)}), listed({Value((-0.013)), Value(0.085)}), listed({Value(0.013), Value(0.085)}), listed({Value(0.015), Value(0.0)})}); set(l_53749, NM(185), t119768, SITE(81241)); t119768; });
return l_53749;
}
// oldfort 54236
Value w8541(const Call& c) { Globals& G = *now_; (void)c;     Value K_54246 = c[0]; Value i_54247 = c[1]; Value T4_54248 = c[2]; 
Value P14_54249 = f89(K_54246, T4_54248, made(SHAPE(1148), {({ const Value t120898 = K_54246; ({ const Value t120899[] = {Value(0.7), get(T4_54248, NM(191), SITE(81854))}; invoke(t120898, NM(349), SITE(81855), t120899, uint32_t(2)); }); }), Value((less(({ const Value t120900 = T4_54248; ({ const Value t120901[] = {Value(1.0)}; invoke(t120900, NM(97), SITE(81856), t120901, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value s2_54250 = listed({Value(150.0), Value(146.0), Value(136.0)});
(void)({ const Value t120902 = P14_54249; ({ const Value t120903[] = {listed({listed({Value((-46.0)), Value((-6.0))}), listed({Value((-44.0)), Value(9.0)}), listed({Value((-30.0)), Value(12.0)}), listed({Value((-22.0)), Value(9.0)}), listed({Value((-14.0)), Value(13.0)}), listed({Value(2.0), Value(12.0)}), listed({Value(8.0), Value(8.0)}), listed({Value(20.0), Value(11.0)}), listed({Value(38.0), Value(9.0)}), listed({Value(44.0), Value(3.0)}), listed({Value(50.0), Value((-6.0))})}), s2_54250}; invoke(t120902, NM(203), SITE(81857), t120903, uint32_t(2)); }); });
if (less(get(K_54246, NM(300), SITE(81858)), Value(0.3), 1)) {
(void)({ const Value t120904[] = {K_54246, P14_54249, listed({listed({Value((-46.0)), Value(4.0)}), listed({Value((-44.0)), Value(9.0)}), listed({Value((-30.0)), Value(12.0)}), listed({Value((-22.0)), Value(9.0)}), listed({Value((-14.0)), Value(13.0)}), listed({Value(2.0), Value(12.0)}), listed({Value(8.0), Value(8.0)}), listed({Value(20.0), Value(11.0)}), listed({Value(38.0), Value(9.0)}), listed({Value(44.0), Value(3.0)})}), Value(function(w8542, "", 1, {T4_54248}, 2))}; call(G.cap_422, undefined, t120904, uint32_t(4)); });
}
(void)({ const Value t120905 = P14_54249; ({ const Value t120906[] = {Value((-38.0)), Value(3.0), Value(9.0), Value(1.0), Value(8.0), Value(0.0), Value(3.0), Value(2.0), get(i_54247, NM(72), SITE(81859)), made(SHAPE(1153), {Value(1.0), Value(0.0), listed({Value(46.0), Value(44.0), Value(42.0)})})}; invoke(t120905, NM(214), SITE(81860), t120906, uint32_t(10)); }); });
for (Walk t120907(listed({Value((-34.0)), Value((-8.0)), Value(26.0)})); t120907.next();) { Value a2_54252 = t120907.now();
(void)({ const Value t120908 = P14_54249; ({ const Value t120909[] = {listed({listed({Value((num(a2_54252) - 4.0)), Value(11.0)}), listed({Value((num(a2_54252) - 3.0)), Value(14.0)}), listed({a2_54252, Value(15.0)}), listed({add(a2_54252, Value(3.0)), Value(14.0)}), listed({add(a2_54252, Value(4.0)), Value(11.0)})}), listed({Value(120.0), Value(88.0), Value(72.0)})}; invoke(t120908, NM(203), SITE(81861), t120909, uint32_t(2)); }); });
}
(void)({ const Value t120910 = P14_54249; ({ const Value t120911[] = {listed({listed({listed({Value((-44.0)), Value(5.0)}), listed({Value((-20.0)), Value(6.0)})}), listed({listed({Value((-10.0)), Value(5.0)}), listed({Value(30.0), Value(6.0)})}), listed({listed({Value(6.0), Value(8.0)}), listed({Value(10.0), Value((-2.0))})})}), get(P14_54249, NM(196), SITE(81862)), Value(0.8)}; invoke(t120910, NM(205), SITE(81863), t120911, uint32_t(3)); }); });
(void)({ const Value t120912 = P14_54249; ({ const Value t120913[] = {listed({listed({listed({Value(12.0), Value(9.0)}), listed({Value(12.0), Value(17.0)})}), listed({listed({Value(10.2), Value(14.8)}), listed({Value(13.8), Value(14.8)})})}), listed({Value(110.0), Value(90.0), Value(72.0)}), Value(1.4)}; invoke(t120912, NM(205), SITE(81864), t120913, uint32_t(3)); }); });
return undefined;
}
// way2 54490
Value f8562(double e_54430, double v_54431, Value o_54432, Value M6_54418) { Globals& G = *now_; 
Value a2_54433 = element(M6_54418, e_54430); Value b_54434 = element(M6_54418, (e_54430 + 1.0)); double k_54435 = (1.0 - v_54431);
return listed({Value(({ double t121506 = ({ double t121502 = (num(get(a2_54433, NM(0), SITE(82236))) * k_54435); (t121502 + (num(get(b_54434, NM(0), SITE(82237))) * v_54431)); }); (t121506 + (num(o_54432) * num(({ const Value t121503[] = {Value(({ Value t121504 = get(a2_54433, NM(32), SITE(82238)); (num(t121504) * num(get(a2_54433, NM(191), SITE(82239)))); })), Value(({ Value t121505 = get(b_54434, NM(32), SITE(82240)); (num(t121505) * num(get(b_54434, NM(191), SITE(82241)))); })), Value(v_54431)}; call(G.mix_26, undefined, t121503, uint32_t(3)); })))); })), ({ Value t121513 = ({ const Value t121507[] = {Value(({ Value t121509 = get(a2_54433, NM(33), SITE(82242)); (num(t121509) - ({ Value t121508 = get(a2_54433, NM(155), SITE(82243)); (num(t121508) * num(get(a2_54433, NM(191), SITE(82244)))); })); })), Value(({ Value t121511 = get(b_54434, NM(33), SITE(82245)); (num(t121511) - ({ Value t121510 = get(b_54434, NM(155), SITE(82246)); (num(t121510) * num(get(b_54434, NM(191), SITE(82247)))); })); })), Value(v_54431)}; call(G.mix_26, undefined, t121507, uint32_t(3)); }); add(t121513, Value(((((4.0 * v_54431) * k_54435) * 2.2) * num(({ const Value t121512[] = {get(a2_54433, NM(191), SITE(82248)), get(b_54434, NM(191), SITE(82249)), Value(v_54431)}; call(G.mix_26, undefined, t121512, uint32_t(3)); }))))); })});
}
// overlift 54906
Value w8608(const Call& c) { Globals& G = *now_; (void)c;     Value K_54664 = c[0]; Value i_54665 = c[1]; 
(void)({ const Value t122101[] = {K_54664, i_54665, Value(100.0), Value(940.0)}; call(G.lift_1478, undefined, t122101, uint32_t(4)); });
return undefined;
}
// skull 57813
Value w8890(const Call& c) { Globals& G = *now_; (void)c;     Value K_56000 = c[0]; Value q2_56001 = c[1]; Value T4_56002 = c[2]; 
Value P14_56003 = ({ const Value t125402[] = {K_56000, q2_56001, T4_56002}; call(G.at4_1604, undefined, t125402, uint32_t(3)); }); Value bone2_56004 = ({ const Value t125403 = K_56000; ({ const Value t125404[] = {({ const Value t125405 = K_56000; ({ const Value t125406[] = {({ const Value t125407 = get(K_56000, NM(190), SITE(84666)); ({ const Value t125408[] = {listed({Value(232.0), Value(222.0), Value(200.0)})}; invoke(t125407, NM(229), SITE(84667), t125408, uint32_t(1)); }); }), get(get(K_56000, NM(190), SITE(84668)), NM(62), SITE(84669)), Value(0.08)}; invoke(t125405, NM(189), SITE(84670), t125406, uint32_t(3)); }); })}; invoke(t125403, NM(188), SITE(84671), t125404, uint32_t(1)); }); });
(void)({ const Value t125409 = T4_56002; ({ const Value t125410[] = {get(T4_56002, NM(0), SITE(84672)), get(T4_56002, NM(33), SITE(84673)), Value(0.8)}; invoke(t125409, NM(281), SITE(84674), t125410, uint32_t(3)); }); });
(void)({ const Value t125411 = P14_56003; ({ const Value t125412[] = {listed({listed({Value((-0.5)), Value(0.0)}), listed({Value((-0.42)), Value(0.16)}), listed({Value((-0.1)), Value(0.1)}), listed({Value(0.4), Value(0.14)}), listed({Value(0.52), Value(0.0)})}), ({ const Value t125413 = T4_56002; ({ const Value t125414[] = {listed({Value(150.0), Value(116.0), Value(86.0)})}; invoke(t125413, NM(134), SITE(84675), t125414, uint32_t(1)); }); })}; invoke(t125411, NM(203), SITE(84676), t125412, uint32_t(2)); }); });
(void)({ const Value t125415 = P14_56003; ({ const Value t125416[] = {listed({listed({listed({Value((-0.62)), Value(0.72)}), listed({Value((-0.5)), Value(0.52)}), listed({Value((-0.24)), Value(0.42)}), listed({Value(0.1), Value(0.42)}), listed({Value(0.36), Value(0.52)}), listed({Value(0.48), Value(0.74)})})}), get(T4_56002, NM(196), SITE(84677)), Value(Jmax(2.6, (0.11 * num(get(T4_56002, NM(191), SITE(84678))))))}; invoke(t125415, NM(205), SITE(84679), t125416, uint32_t(3)); }); });
(void)({ const Value t125417 = P14_56003; ({ const Value t125418[] = {listed({listed({listed({Value((-0.62)), Value(0.72)}), listed({Value((-0.5)), Value(0.52)}), listed({Value((-0.24)), Value(0.42)}), listed({Value(0.1), Value(0.42)}), listed({Value(0.36), Value(0.52)}), listed({Value(0.48), Value(0.74)})})}), bone2_56004, Value(Jmax(1.5, (0.075 * num(get(T4_56002, NM(191), SITE(84680))))))}; invoke(t125417, NM(205), SITE(84681), t125418, uint32_t(3)); }); });
(void)({ const Value t125419 = P14_56003; ({ const Value t125420[] = {listed({listed({Value((-0.22)), Value(0.48)}), listed({Value(0.08), Value(0.48)}), listed({Value(0.1), Value(0.34)}), listed({Value(0.02), Value(0.22)}), listed({Value(0.03), Value(0.06)}), listed({Value((-0.07)), Value(0.02)}), listed({Value((-0.17)), Value(0.06)}), listed({Value((-0.16)), Value(0.22)}), listed({Value((-0.24)), Value(0.34)})}), bone2_56004}; invoke(t125419, NM(203), SITE(84682), t125420, uint32_t(2)); }); });
(void)({ const Value t125421 = P14_56003; ({ const Value t125422[] = {Value((-0.15)), Value(0.34), Value(0.045), ({ const Value t125423 = K_56000; ({ const Value t125424[] = {G.BLACK7_1564, Value(0.8)}; invoke(t125423, NM(188), SITE(84683), t125424, uint32_t(2)); }); })}; invoke(t125421, NM(207), SITE(84684), t125422, uint32_t(4)); }); });
(void)({ const Value t125425 = P14_56003; ({ const Value t125426[] = {Value(0.02), Value(0.34), Value(0.045), ({ const Value t125427 = K_56000; ({ const Value t125428[] = {G.BLACK7_1564, Value(0.8)}; invoke(t125427, NM(188), SITE(84685), t125428, uint32_t(2)); }); })}; invoke(t125425, NM(207), SITE(84686), t125426, uint32_t(4)); }); });
if (less(({ const Value t125429 = T4_56002; ({ const Value t125430[] = {Value(3.0)}; invoke(t125429, NM(97), SITE(84687), t125430, uint32_t(1)); }); }), Value(0.5), 0)) {
for (Walk t125431(listed({listed({Value(0.7), Value(0.1)}), listed({Value(0.86), Value(0.16)})})); t125431.next();) { const Value t125432 = listOf(t125431.now()); Value a2_56005 = element(t125432, 0.0); Value b_56006 = element(t125432, 1.0);
{
(void)({ const Value t125433 = P14_56003; ({ const Value t125434[] = {a2_56005, b_56006, Value(0.1), ({ const Value t125435 = T4_56002; ({ const Value t125436[] = {listed({Value(96.0), Value(122.0), Value(74.0)})}; invoke(t125435, NM(134), SITE(84688), t125436, uint32_t(1)); }); }), Value(true)}; invoke(t125433, NM(207), SITE(84689), t125434, uint32_t(5)); }); });
(void)({ const Value t125437 = P14_56003; ({ const Value t125438[] = {a2_56005, add(b_56006, Value(0.1)), Value(0.05), ({ const Value t125439 = T4_56002; ({ const Value t125440[] = {listed({Value(226.0), Value(90.0), Value(130.0)})}; invoke(t125439, NM(134), SITE(84690), t125440, uint32_t(1)); }); })}; invoke(t125437, NM(207), SITE(84691), t125438, uint32_t(4)); }); });
}
}
}
return undefined;
}
// function 58972
Value w9003(const Call& c) { Globals& G = *now_; (void)c;   const Value p_56539 = c.fn->held_()[0]; const Value T4_56538 = c.fn->held_()[1]; const Value town2_56535 = c.fn->held_()[2];  Value K2_56540 = c[0]; Value P14_56541 = c[1]; 
if (truthy(({ const bool t126537 = (Jmod(num(({ Value t126534 = get(p_56539, NM(78), SITE(85345)); add(t126534, get(T4_56538, NM(192), SITE(85346))); })), 3.0) == 2.0); t126537 ? Value(t126537) : ({ const Value t126536 = town2_56535; !truthy(t126536) ? t126536 : ({ const Value t126535[] = {K2_56540, get(p_56539, NM(76), SITE(85347))}; call(G.atSign_1671, undefined, t126535, uint32_t(2)); }); }); }))) {
{
(void)({ const Value t126538 = P14_56541; ({ const Value t126539[] = {Value(0.0), Value(0.0), Value(1.6), TX(77), get(p_56539, NM(78), SITE(85348))}; invoke(t126538, NM(221), SITE(85349), t126539, uint32_t(5)); }); });
return undefined;
}
}
(void)({ const Value t126540[] = {P14_56541, Value(0.0), Value((-0.1)), Value(({ double t126541 = (truthy(town2_56535) ? 10.0 : 8.0); (t126541 + (3.0 * num(get(p_56539, NM(155), SITE(85350))))); })), Value(double(i32(num(({ Value t126542 = get(p_56539, NM(78), SITE(85351)); add(t126542, get(T4_56538, NM(192), SITE(85352))); }))) & i32(15.0)))}; call(G.palm_1452, undefined, t126540, uint32_t(5)); });
if (truthy(({ const Value t126544 = ({ const Value t126543 = town2_56535; !truthy(t126543) ? t126543 : Value(less(get(get(K2_56540, NM(190), SITE(85353)), NM(179), SITE(85354)), Value(0.02), 1)); }); !truthy(t126544) ? t126544 : Value(!truthy(get(get(K2_56540, NM(92), SITE(85355)), NM(1311), SITE(85356)))); }))) {
(void)({ const Value t126545[] = {K2_56540, P14_56541, Value(function(w9004, "", 2, {p_56539, T4_56538}, 2))}; call(G.alive_1366, undefined, t126545, uint32_t(3)); });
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
// function 60945
Value w9150(const Call& c) { (void)c;   const Value K_57214 = c.fn->held_()[0]; const Value P14_57217 = c.fn->held_()[1];  const Value t128183 = listOf(c[0]); Value a2_57233 = element(t128183, 0.0); Value b_57234 = element(t128183, 1.0); Value e_57235 = c[1]; 
return ({ const Value t128184 = get(K_57214, NM(99), SITE(86360)); const Value t128185 = element(t128184, (truthy(e_57235) ? TX(87) : TX(88))); ({ const Value t128186[] = {({ const Value t128187 = P14_57217; ({ const Value t128188[] = {a2_57233}; invoke(t128187, NM(76), SITE(86361), t128188, uint32_t(1)); }); }), ({ const Value t128189 = P14_57217; ({ const Value t128190[] = {b_57234}; invoke(t128189, NM(198), SITE(86362), t128190, uint32_t(1)); }); })}; call(t128185, t128184, t128186, uint32_t(2)); }); });
}
// stonepier 61116
Value w9166(const Call& c) { Globals& G = *now_; (void)c;     Value K_57327 = c[0]; Value i_57328 = c[1]; Value T4_57329 = c[2]; 
Value o_57330 = ({ const Value t128477[] = {K_57327, i_57328, T4_57329, Value(0.0), Value(1.0)}; call(G.afloat2_1449, undefined, t128477, uint32_t(5)); });
if (!truthy(o_57330)) {
return undefined;
}
Value P14_57331 = ({ const Value t128478[] = {K_57327, get(o_57330, NM(798), SITE(86552))}; call(G.kit3_1717, undefined, t128478, uint32_t(2)); });
(void)({ const Value t128479 = P14_57331; ({ const Value t128480[] = {({ const Value t128481 = global(NM(126), SITE(86553)); ({ const Value t128482[] = {made(SHAPE(9), {Value(9.0)}), Value(function(w9167, "", 2, {}, 2))}; invoke(t128481, NM(127), SITE(86554), t128482, uint32_t(2)); }); }), listed({Value(118.0), Value(96.0), Value(76.0)}), Value(1.8)}; invoke(t128479, NM(205), SITE(86555), t128480, uint32_t(3)); }); });
(void)({ const Value t128483 = P14_57331; ({ const Value t128484[] = {Value((-13.0)), Value(1.1), Value(26.0), Value(0.3), listed({Value(168.0), Value(142.0), Value(112.0)})}; invoke(t128483, NM(204), SITE(86556), t128484, uint32_t(5)); }); });
(void)({ const Value t128485 = P14_57331; ({ const Value t128486[] = {Value(9.0), Value(1.4), Value(3.6), Value(2.4), listed({Value(134.0), Value(92.0), Value(64.0)})}; invoke(t128485, NM(204), SITE(86557), t128486, uint32_t(5)); }); });
(void)({ const Value t128487 = P14_57331; ({ const Value t128488[] = {listed({listed({Value(8.4), Value(3.7)}), listed({Value(10.8), Value(5.2)}), listed({Value(13.2), Value(3.7)})}), ({ const Value t128489 = P14_57331; ({ const Value t128490[] = {listed({Value(88.0), Value(106.0), Value(94.0)})}; invoke(t128489, NM(209), SITE(86558), t128490, uint32_t(1)); }); })}; invoke(t128487, NM(203), SITE(86559), t128488, uint32_t(2)); }); });
for (Walk t128491(listed({listed({Value((-19.0)), listed({Value(236.0), Value(236.0), Value(230.0)})}), listed({Value(18.0), listed({Value(150.0), Value(86.0), Value(52.0)})})})); t128491.next();) { const Value t128492 = listOf(t128491.now()); Value a2_57334 = element(t128492, 0.0); Value q2_57335 = element(t128492, 1.0);
{
double b_57336 = (0.08 * std::sin(num(add(get(K_57327, NM(94), SITE(86560)), a2_57334))));
(void)({ const Value t128493 = P14_57331; ({ const Value t128494[] = {listed({listed({Value((num(a2_57334) - 2.6)), Value(b_57336)}), listed({Value((num(a2_57334) - 2.8)), Value((0.9 + b_57336))}), listed({add(a2_57334, Value(2.0)), Value((0.9 + b_57336))}), listed({add(a2_57334, Value(3.2)), Value((1.0 + b_57336))}), listed({add(a2_57334, Value(2.4)), Value(b_57336)})}), q2_57335}; invoke(t128493, NM(203), SITE(86561), t128494, uint32_t(2)); }); });
(void)({ const Value t128495 = P14_57331; ({ const Value t128496[] = {listed({listed({Value((num(a2_57334) - 0.2)), Value((0.9 + b_57336))}), listed({a2_57334, Value((1.6 + b_57336))}), listed({add(a2_57334, Value(0.8)), Value((0.9 + b_57336))})}), listed({Value(110.0), Value(136.0), Value(148.0)})}; invoke(t128495, NM(203), SITE(86562), t128496, uint32_t(2)); }); });
(void)({ const Value t128497[] = {K_57327, P14_57331, Value((num(a2_57334) - 2.6)), add(a2_57334, Value(2.6)), Value(0.6)}; call(G.mirror_273, undefined, t128497, uint32_t(5)); });
}
}
if (truthy(({ const Value t128498[] = {K_57327}; call(G.day6_1718, undefined, t128498, uint32_t(1)); }))) {
{
(void)({ const Value t128499 = P14_57331; ({ const Value t128500[] = {Value((-7.3)), Value(1.4), Value(0.6), Value(0.36), listed({Value(120.0), Value(98.0), Value(78.0)})}; invoke(t128499, NM(204), SITE(86563), t128500, uint32_t(5)); }); });
(void)({ const Value t128501[] = {K_57327, get(i_57328, NM(74), SITE(86564)), ({ const Value t128502 = P14_57331; ({ const Value t128503[] = {Value((-7.0))}; invoke(t128502, NM(76), SITE(86565), t128503, uint32_t(1)); }); }), ({ const Value t128504 = P14_57331; ({ const Value t128505[] = {Value(1.4)}; invoke(t128504, NM(198), SITE(86566), t128505, uint32_t(1)); }); }), get(i_57328, NM(72), SITE(86567)), made(SHAPE(2), {TX(847), Value((-1.0))})}; call(G.manAt_1744, undefined, t128501, uint32_t(6)); });
}
}
(void)({ const double t128506 = 1.0; set(get(K_57327, NM(99), SITE(86568)), NM(151), Value(t128506), SITE(86569)); t128506; });
return undefined;
}
// jetwatchers 62453
Value w9319(const Call& c) { Globals& G = *now_; (void)c;     Value K_58195 = c[0]; Value q2_58196 = c[1]; Value T4_58197 = c[2]; 
Value P14_58198 = f89(K_58195, T4_58197, undefined);
(void)({ const Value t130663[] = {K_58195, q2_58196, Value((-5.0)), TX(299), Value(7.0), TX(7002)}; call(G.lying_1748, undefined, t130663, uint32_t(6)); });
(void)({ const Value t130664 = P14_58198; ({ const Value t130665[] = {listed({listed({listed({Value(1.4), Value(0.0)}), listed({Value(1.9), Value(1.4)}), listed({Value(2.4), Value(0.0)})})}), get(P14_58198, NM(196), SITE(87894)), Value(1.0)}; invoke(t130664, NM(205), SITE(87895), t130665, uint32_t(3)); }); });
(void)({ const Value t130666 = P14_58198; ({ const Value t130667[] = {Value(1.5), Value(1.4), Value(2.7), Value(1.75), Value(0.2), listed({Value(50.0), Value(50.0), Value(54.0)})}; invoke(t130666, NM(206), SITE(87896), t130667, uint32_t(6)); }); });
(void)({ const Value t130668[] = {K_58195, q2_58196, Value(0.8), made(SHAPE(1505), {Value(1.0), TX(608), Value(1.0)})}; call(G.one4_1743, undefined, t130668, uint32_t(4)); });
(void)({ const Value t130669[] = {K_58195, q2_58196, Value(3.6), made(SHAPE(175), {Value(1.0), TX(607)}), Value(1.0)}; call(G.one4_1743, undefined, t130669, uint32_t(5)); });
(void)({ const Value t130670[] = {K_58195, q2_58196, Value(5.0), made(SHAPE(1161), {Value(1.0), TX(847)}), Value(2.0)}; call(G.one4_1743, undefined, t130670, uint32_t(5)); });
return undefined;
}
// farmstand 62690
Value w9348(const Call& c) { Globals& G = *now_; (void)c;     Value K_58354 = c[0]; Value q2_58355 = c[1]; Value T4_58356 = c[2]; 
Value P14_58357 = f89(K_58354, T4_58356, undefined);
(void)({ const Value t131043 = P14_58357; ({ const Value t131044[] = {listed({listed({listed({Value((-2.4)), Value(0.0)}), listed({Value((-2.4)), Value(2.4)})}), listed({listed({Value(2.4), Value(0.0)}), listed({Value(2.4), Value(2.4)})})}), listed({Value(140.0), Value(106.0), Value(76.0)}), Value(1.6)}; invoke(t131043, NM(205), SITE(88126), t131044, uint32_t(3)); }); });
(void)({ const Value t131045 = P14_58357; ({ const Value t131046[] = {listed({listed({Value((-2.9)), Value(2.3)}), listed({Value((-2.6)), Value(2.8)}), listed({Value(2.6), Value(2.8)}), listed({Value(2.9), Value(2.3)})}), listed({Value(92.0), Value(130.0), Value(90.0)})}; invoke(t131045, NM(203), SITE(88127), t131046, uint32_t(2)); }); });
(void)({ const Value t131047[] = {P14_58357, Value((-2.2)), Value(4.4)}; call(G.table5_1751, undefined, t131047, uint32_t(3)); });
{ double e_58358 = 0.0;
for (; (e_58358 < 6.0); (e_58358 = (e_58358 + 1.0))) {
(void)({ const Value t131049 = P14_58357; ({ const Value t131050[] = {Value(((-1.9) + (e_58358 * 0.36))), Value(0.92), Value(0.17), Value(0.14), listed({Value(96.0), Value(140.0), Value(74.0)}), Value(false)}; invoke(t131049, NM(208), SITE(88128), t131050, uint32_t(6)); }); });
} }
{ double e_58359 = 0.0;
for (; (e_58359 < 6.0); (e_58359 = (e_58359 + 1.0))) {
(void)({ const Value t131052 = P14_58357; ({ const Value t131053[] = {Value((0.4 + (e_58359 * 0.24))), Value(0.8), Value(0.14), Value(0.4), listed({Value(232.0), Value(200.0), Value(90.0)}), Value(false)}; invoke(t131052, NM(204), SITE(88129), t131053, uint32_t(6)); }); });
} }
(void)({ const Value t131054 = P14_58357; ({ const Value t131055[] = {Value(1.98), Value(0.92), Value(0.18), Value(0.15), listed({Value(226.0), Value(130.0), Value(50.0)}), Value(false)}; invoke(t131054, NM(208), SITE(88130), t131055, uint32_t(6)); }); });
(void)({ const Value t131056[] = {P14_58357, TX(7100), Value(4.2), Value(0.9), Value(0.42), listed({Value(160.0), Value(60.0), Value(48.0)}), Value(0.0)}; call(G.board4_1749, undefined, t131056, uint32_t(7)); });
if (truthy(({ const Value t131057[] = {K_58354}; call(G.out4_1740, undefined, t131057, uint32_t(1)); }))) {
{
(void)({ const Value t131058[] = {K_58354, q2_58355, Value((-3.2)), made(SHAPE(1445), {Value(1.0), Value(2.0), TX(6115)})}; call(G.one4_1743, undefined, t131058, uint32_t(4)); });
(void)({ const Value t131059[] = {K_58354, q2_58355, Value(2.9), made(SHAPE(171), {Value((-1.0))}), Value(1.0)}; call(G.one4_1743, undefined, t131059, uint32_t(5)); });
}
}
return undefined;
}
// sh2 62995
Value f9387(Value q2_58625, double al_58626, Value K_58572, Value i_58573, Value L2_58580, Value d_58579) { if (missing(al_58626)) al_58626 = 1.0; 
return ({ const Value t131756 = K_58572; ({ const Value t131757[] = {({ const Value t131758 = K_58572; ({ const Value t131759[] = {({ const Value t131760 = K_58572; ({ const Value t131761[] = {({ const Value t131762 = K_58572; ({ const Value t131763[] = {get(i_58573, NM(74), SITE(88580)), ({ const Value t131764 = L2_58580; ({ const Value t131765[] = {q2_58625}; invoke(t131764, NM(229), SITE(88581), t131765, uint32_t(1)); }); })}; invoke(t131762, NM(248), SITE(88582), t131763, uint32_t(2)); }); }), get(L2_58580, NM(62), SITE(88583)), Value(0.1)}; invoke(t131760, NM(189), SITE(88584), t131761, uint32_t(3)); }); }), q2_58625, Value((0.35 + (0.65 * num(d_58579))))}; invoke(t131758, NM(189), SITE(88585), t131759, uint32_t(3)); }); }), Value(al_58626)}; invoke(t131756, NM(188), SITE(88586), t131757, uint32_t(2)); }); });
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
// function 65714
Value w9687(const Call& c) { Globals& G = *now_; (void)c;   const Value i_60064 = c.fn->held_()[0]; const Value K_60063 = c.fn->held_()[1]; const Value y_60066 = c.fn->held_()[2]; const Value T4_60065 = c.fn->held_()[3]; const Value P14_60067 = c.fn->held_()[4];   
{ double j_60070 = 0.0;
for (; (j_60070 < 4.0); (j_60070 = (j_60070 + 1.0))) {
{
Value X_60071 = ({ Value t135208 = get(i_60064, NM(81), SITE(90645)); add(t135208, ({ Value t135207 = listed({Value((-10.0)), Value((-4.6)), Value(1.6), Value(9.0)}); element(t135207, j_60070); })); }); Value k_60072 = ((j_60070 == 1.0) ? TX(1134) : TX(1022));
(void)({ const Value t135209 = K_60063; ({ const Value t135210[] = {k_60072, X_60071, get(i_60064, NM(74), SITE(90646)), made(SHAPE(1606), {Value((truthy(double(i32(j_60070) & i32(1.0))) ? (-1.0) : 1.0)), add(y_60066, Value(({ double t135211 = (equal(k_60072, TX(1022)) ? 0.7 : 0.3); (t135211 * num(get(T4_60065, NM(191), SITE(90647)))); }))), ({ Value t135212 = get(K_60063, NM(94), SITE(90648)); add(t135212, Value(j_60070)); }), Value(((j_60070 == 3.0) ? 0.8 : 0.0)), Value(0.5)})}; invoke(t135209, NM(914), SITE(90649), t135210, uint32_t(4)); }); });
(void)({ const Value t135213[] = {K_60063, ({ const Value t135214 = K_60063; ({ const Value t135215[] = {X_60071, get(i_60064, NM(74), SITE(90650))}; invoke(t135214, NM(260), SITE(90651), t135215, uint32_t(2)); }); }), add(y_60066, Value(2.0)), Value((3.0 * num(get(T4_60065, NM(191), SITE(90652))))), Value(2.0)}; call(G.ripple_1863, undefined, t135213, uint32_t(5)); });
}
} }
double s2_60069 = Jmod((num(get(K_60063, NM(94), SITE(90653))) * 0.3), 3.0);
if ((s2_60069 < 1.0)) {
{
(void)({ Value t135219 = get(K_60063, NM(99), SITE(90655)); ({ const Value t135218 = ({ const Value t135216 = K_60063; ({ const Value t135217[] = {G.WHITE10_1824, Value((0.5 * (1.0 - s2_60069)))}; invoke(t135216, NM(188), SITE(90654), t135217, uint32_t(2)); }); }); set(t135219, NM(49), t135218, SITE(90656)); t135218; }); });
{ double e_60073 = 0.0;
for (; (e_60073 < 12.0); (e_60073 = (e_60073 + 1.0))) {
{
(void)({ const Value t135221 = get(K_60063, NM(99), SITE(90657)); invoke(t135221, NM(132), SITE(90658), nullptr, uint32_t(0)); });
(void)({ const Value t135222 = get(K_60063, NM(99), SITE(90659)); ({ const Value t135223[] = {({ const Value t135224 = P14_60067; ({ const Value t135225[] = {Value(((-7.5) + ((1.0 + (5.0 * num(({ const Value t135226[] = {get(i_60064, NM(72), SITE(90660)), Value((40.0 + e_60073))}; call(G.hash_29, undefined, t135226, uint32_t(2)); })))) * s2_60069)))}; invoke(t135224, NM(76), SITE(90661), t135225, uint32_t(1)); }); }), ({ const Value t135227 = P14_60067; ({ const Value t135228[] = {Value((((0.9 + (5.0 * s2_60069)) - ((4.6 * s2_60069) * s2_60069)) + (0.9 * num(({ const Value t135229[] = {get(i_60064, NM(72), SITE(90662)), Value((60.0 + e_60073))}; call(G.hash_29, undefined, t135229, uint32_t(2)); })))))}; invoke(t135227, NM(198), SITE(90663), t135228, uint32_t(1)); }); }), Value(((0.1 * num(get(T4_60065, NM(191), SITE(90664)))) + 0.4)), Value(0.0), Value(G.TAU34_1823)}; invoke(t135222, NM(146), SITE(90665), t135223, uint32_t(5)); }); });
(void)({ const Value t135230 = get(K_60063, NM(99), SITE(90666)); invoke(t135230, NM(134), SITE(90667), nullptr, uint32_t(0)); });
}
} }
}
}
(void)({ Value t135240 = get(K_60063, NM(99), SITE(90677)); ({ const Value t135239 = ({ const Value t135231 = K_60063; ({ const Value t135232[] = {({ const Value t135233 = K_60063; ({ const Value t135234[] = {({ const Value t135235 = K_60063; ({ const Value t135236[] = {get(get(K_60063, NM(190), SITE(90668)), NM(38), SITE(90669)), get(get(K_60063, NM(190), SITE(90670)), NM(238), SITE(90671)), Value(0.6)}; invoke(t135235, NM(189), SITE(90672), t135236, uint32_t(3)); }); }), ({ const Value t135237 = get(K_60063, NM(190), SITE(90673)); ({ const Value t135238[] = {listed({Value(104.0), Value(102.0), Value(76.0)})}; invoke(t135237, NM(229), SITE(90674), t135238, uint32_t(1)); }); }), Value(0.5)}; invoke(t135233, NM(189), SITE(90675), t135234, uint32_t(3)); }); })}; invoke(t135231, NM(188), SITE(90676), t135232, uint32_t(1)); }); }); set(t135240, NM(49), t135239, SITE(90678)); t135239; }); });
(void)({ const Value t135241 = get(K_60063, NM(99), SITE(90679)); invoke(t135241, NM(132), SITE(90680), nullptr, uint32_t(0)); });
(void)({ const Value t135242 = get(K_60063, NM(99), SITE(90681)); ({ const Value t135243[] = {({ const Value t135244 = P14_60067; ({ const Value t135245[] = {Value(0.0)}; invoke(t135244, NM(76), SITE(90682), t135245, uint32_t(1)); }); }), add(y_60066, Value((0.5 * num(get(T4_60065, NM(191), SITE(90683)))))), Value((17.0 * num(get(T4_60065, NM(191), SITE(90684))))), Value((0.75 * num(get(T4_60065, NM(191), SITE(90685))))), Value(0.0), Value(0.0), Value(G.TAU34_1823)}; invoke(t135242, NM(133), SITE(90686), t135243, uint32_t(7)); }); });
(void)({ const Value t135246 = get(K_60063, NM(99), SITE(90687)); invoke(t135246, NM(134), SITE(90688), nullptr, uint32_t(0)); });
return undefined;
}
// green 66069
Value w9717(const Call& c) { (void)c;     Value K_60297 = c[0]; 
return ({ const Value t135953 = ({ Value t135947; t135947 = ({ const Value t135948 = get(get(K_60297, NM(90), SITE(91141)), NM(62), SITE(91142)); const Value t135949 = get(t135948, NM(2807), SITE(91143)); if (t135949.none()) goto L135946; ({ const Value t135950[] = {Value(Jmod(num(({ Value t135952 = ({ const Value t135951 = get(get(K_60297, NM(90), SITE(91144)), NM(320), SITE(91145)); !t135951.none() ? t135951 : Value(0.0); }); add(t135952, Value((num(get(get(K_60297, NM(92), SITE(91146)), NM(93), SITE(91147))) / 24.0))); })), 365.0))}; call(t135949, t135948, t135950, uint32_t(1)); }); }); L135946: t135947; }); !t135953.none() ? t135953 : Value(0.5); });
}
// function 66589
Value w9750(const Call& c) { (void)c;   const Value X_60418 = c.fn->held_()[0]; const Value z_60419 = c.fn->held_()[1]; const Value o_60420 = c.fn->held_()[2];  Value K2_60421 = c[0]; 
return f9748(K2_60421, X_60418, z_60419, Value(function(w9751, "", 0, {K2_60421, X_60418, z_60419, o_60420}, 2)));
}
// pane3 67238
Value w9835(const Call& c) { Globals& G = *now_; (void)c;     Value K_60675 = c[0]; Value h4_60676 = c[1]; Value t137091 = c[2]; if (t137091.undef()) t137091 = G.WARM11_1907; Value col_60677 = t137091; 
return ({ const Value t137092 = K_60675; ({ const Value t137093[] = {({ const Value t137094 = K_60675; ({ const Value t137095[] = {({ const Value t137096 = K_60675; ({ const Value t137097[] = {({ const Value t137098 = get(K_60675, NM(190), SITE(91847)); ({ const Value t137099[] = {listed({Value(58.0), Value(64.0), Value(68.0)})}; invoke(t137098, NM(229), SITE(91848), t137099, uint32_t(1)); }); }), get(get(K_60675, NM(190), SITE(91849)), NM(62), SITE(91850)), Value(0.3)}; invoke(t137096, NM(189), SITE(91851), t137097, uint32_t(3)); }); }), col_60677, Value((0.92 * num(({ const Value t137100 = get(K_60675, NM(190), SITE(91852)); ({ const Value t137101[] = {h4_60676, Value(Jmod((num(h4_60676) * 7.31), 1.0))}; invoke(t137100, NM(231), SITE(91853), t137101, uint32_t(2)); }); }))))}; invoke(t137094, NM(189), SITE(91854), t137095, uint32_t(3)); }); })}; invoke(t137092, NM(188), SITE(91855), t137093, uint32_t(1)); }); });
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
// foot4 68176
Value w9887(const Call& c) { (void)c;     Value K_60933 = c[0]; Value X_60934 = c[1]; Value z_60935 = c[2]; 
return listed({({ const Value t137557 = K_60933; ({ const Value t137558[] = {X_60934, z_60935}; invoke(t137557, NM(260), SITE(92078), t137558, uint32_t(2)); }); }), ({ Value t137565 = ({ const Value t137559 = K_60933; ({ const Value t137560[] = {(less(z_60935, Value(52.0), 0) ? ({ const Value t137561 = get(K_60933, NM(90), SITE(92079)); ({ const Value t137562[] = {X_60934}; invoke(t137561, NM(338), SITE(92080), t137562, uint32_t(1)); }); }) : ({ const Value t137563 = get(K_60933, NM(62), SITE(92081)); ({ const Value t137564[] = {X_60934, z_60935}; invoke(t137563, NM(6), SITE(92082), t137564, uint32_t(2)); }); })), z_60935}; invoke(t137559, NM(261), SITE(92083), t137560, uint32_t(2)); }); }); add(t137565, Value((less(z_60935, Value(52.0), 0) ? 0.0 : 1.0))); }), Value(({ Value t137566 = get(K_60933, NM(154), SITE(92084)); (num(t137566) / num(add(z_60935, get(K_60933, NM(249), SITE(92085))))); }))});
}
// function 70759
Value w10043(const Call& c) { (void)c;     Value a2_62253 = c[0]; 
return listed({a2_62253, Value(4.4)});
}
// foodcarts 71484
Value w10106(const Call& c) { Globals& G = *now_; (void)c;     Value K_62797 = c[0]; Value q2_62798 = c[1]; Value T4_62799 = c[2]; 
Value f3_62800 = get(T4_62799, NM(134), SITE(95610)); const Value t143060 = K_62797; needObject(t143060); Value L2_62801 = get(t143060, NM(190), SITE(95611)); Value c2_62802 = get(t143060, NM(99), SITE(95612)); Value time_62803 = get(t143060, NM(94), SITE(95613));
{ double j_62804 = 0.0;
for (; (j_62804 < 2.0); (j_62804 = (j_62804 + 1.0))) {
{
Value P14_62805 = ({ const Value t143062[] = {K_62797, ({ Value t143064 = get(T4_62799, NM(0), SITE(95614)); add(t143064, Value(({ double t143063 = (truthy(j_62804) ? 2.8 : (-2.4)); (t143063 * num(get(T4_62799, NM(191), SITE(95615)))); }))); }), get(T4_62799, NM(33), SITE(95616)), get(T4_62799, NM(191), SITE(95617)), get(T4_62799, NM(196), SITE(95618))}; call(G.pen4_1916, undefined, t143062, uint32_t(5)); });
(void)({ const double t143065 = 0.9; set(c2_62802, NM(135), Value(t143065), SITE(95619)); t143065; });
(void)({ const Value t143066 = P14_62805; ({ const Value t143067[] = {Value((-1.1)), Value(0.5), Value(2.2), Value(0.7), ({ const Value t143068[] = {(truthy(j_62804) ? listed({Value(92.0), Value(150.0), Value(110.0)}) : listed({Value(196.0), Value(78.0), Value(60.0)}))}; call(f3_62800, undefined, t143068, uint32_t(1)); })}; invoke(t143066, NM(204), SITE(95620), t143067, uint32_t(5)); }); });
(void)({ const Value t143069 = P14_62805; ({ const Value t143070[] = {Value((-0.6)), Value(0.3), Value(0.3), ({ const Value t143071[] = {listed({Value(50.0), Value(52.0), Value(54.0)})}; call(f3_62800, undefined, t143071, uint32_t(1)); })}; invoke(t143069, NM(207), SITE(95621), t143070, uint32_t(4)); }); });
(void)({ const Value t143072 = P14_62805; ({ const Value t143073[] = {Value(0.7), Value(0.3), Value(0.3), ({ const Value t143074[] = {listed({Value(50.0), Value(52.0), Value(54.0)})}; call(f3_62800, undefined, t143074, uint32_t(1)); })}; invoke(t143072, NM(207), SITE(95622), t143073, uint32_t(4)); }); });
(void)({ const Value t143075 = P14_62805; ({ const Value t143076[] = {listed({listed({listed({Value((-1.0)), Value(1.2)}), listed({Value((-1.0)), Value(2.3)})}), listed({listed({Value(1.0), Value(1.2)}), listed({Value(1.0), Value(2.3)})})})}; invoke(t143075, NM(205), SITE(95623), t143076, uint32_t(1)); }); });
(void)({ const Value t143077 = P14_62805; ({ const Value t143078[] = {listed({listed({Value((-1.4)), Value(2.2)}), listed({Value(0.0), Value(2.8)}), listed({Value(1.4), Value(2.2)})}), ({ const Value t143079[] = {(truthy(j_62804) ? listed({Value(228.0), Value(220.0), Value(200.0)}) : listed({Value(226.0), Value(180.0), Value(76.0)}))}; call(f3_62800, undefined, t143079, uint32_t(1)); })}; invoke(t143077, NM(203), SITE(95624), t143078, uint32_t(2)); }); });
if (truthy(j_62804)) {
{
(void)({ const Value t143080 = P14_62805; ({ const Value t143081[] = {Value(0.0), Value(1.5), Value(0.3), ({ const Value t143082[] = {listed({Value(176.0), Value(182.0), Value(184.0)})}; call(f3_62800, undefined, t143082, uint32_t(1)); })}; invoke(t143080, NM(207), SITE(95625), t143081, uint32_t(4)); }); });
(void)({ const Value t143083 = P14_62805; ({ const Value t143084[] = {({ const Value t143085 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t143086[] = {Value(function(w10107, "", 1, {}, 2))}; invoke(t143085, NM(41), SITE(95626), t143086, uint32_t(1)); }); }), ({ const Value t143087[] = {listed({Value(150.0), Value(172.0), Value(92.0)})}; call(f3_62800, undefined, t143087, uint32_t(1)); }), Value(1.3)}; invoke(t143083, NM(205), SITE(95627), t143084, uint32_t(3)); }); });
}
} else {
{
{ double e_62807 = 0.0;
for (; (e_62807 < 6.0); (e_62807 = (e_62807 + 1.0))) {
(void)({ const Value t143089 = P14_62805; ({ const Value t143090[] = {listed({listed({listed({Value(((-0.8) + (e_62807 * 0.28))), Value(1.22)}), listed({Value(((-0.6) + (e_62807 * 0.28))), Value(1.42)})})}), ({ const Value t143091[] = {listed({Value(150.0), Value(84.0), Value(52.0)})}; call(f3_62800, undefined, t143091, uint32_t(1)); }), Value(1.4)}; invoke(t143089, NM(205), SITE(95628), t143090, uint32_t(3)); }); });
} }
{ double e_62808 = 0.0;
for (; (e_62808 < 4.0); (e_62808 = (e_62808 + 1.0))) {
{
Value u_62809 = f45(time_62803, 0.26, e_62808, Value(4.0), undefined);
(void)({ Value t143100 = ({ const Value t143093 = P14_62805; ({ const Value t143094[] = {Value(((-0.2) + (num(u_62809) * 0.6)))}; invoke(t143093, NM(76), SITE(95629), t143094, uint32_t(1)); }); }); Value t143101 = ({ const Value t143095 = P14_62805; ({ const Value t143096[] = {Value((1.5 + (2.4 * num(u_62809))))}; invoke(t143095, NM(198), SITE(95630), t143096, uint32_t(1)); }); }); double t143102 = ({ double t143097 = (0.14 + (0.6 * num(u_62809))); (t143097 * num(get(T4_62799, NM(191), SITE(95631)))); }); Value t143103 = ({ const Value t143098 = K_62797; ({ const Value t143099[] = {get(L2_62801, NM(238), SITE(95632)), G.WHITE13_1982, Value(0.25)}; invoke(t143098, NM(189), SITE(95633), t143099, uint32_t(3)); }); }); double t143104 = (0.36 * (1.0 - num(u_62809))); f52(c2_62802, t143100, t143101, t143102, t143103, Value(t143104), Value(e_62808)); });
}
} }
}
}
(void)({ const Value t143105 = K_62797; ({ const Value t143106[] = {add(({ Value t143107 = get(q2_62798, NM(81), SITE(95634)); add(t143107, Value((truthy(j_62804) ? 2.8 : (-2.4)))); }), Value(1.5)), add(get(q2_62798, NM(74), SITE(95635)), Value(0.3)), ({ Obj* t143108 = object(3); copyInto(t143108, ({ const Value t143109 = K_62797; ({ const Value t143110[] = {({ Value t143111 = get(q2_62798, NM(78), SITE(95636)); add(t143111, Value(j_62804)); })}; invoke(t143109, NM(323), SITE(95637), t143110, uint32_t(1)); }); })); t143108->put(NM(85), Value((-1.0))); t143108->put(NM(84), TX(608)); Value{t143108}; })}; invoke(t143105, NM(96), SITE(95638), t143106, uint32_t(3)); }); });
if (less(get(L2_62801, NM(179), SITE(95639)), Value(0.01), 1)) {
(void)({ const Value t143112[] = {K_62797, P14_62805, listed({listed({Value(0.0), Value(2.1)})}), G.WARM12_1983, Value(1.0), Value(2.0)}; call(G.lampRow_1966, undefined, t143112, uint32_t(6)); });
}
}
} }
{ double e_62810 = 0.0;
for (; (e_62810 < 3.0); (e_62810 = (e_62810 + 1.0))) {
(void)({ const Value t143114 = K_62797; ({ const Value t143115[] = {Value(({ double t143116 = (num(get(q2_62798, NM(81), SITE(95640))) - 5.0); (t143116 - (e_62810 * 0.8)); })), get(q2_62798, NM(74), SITE(95641)), ({ Obj* t143117 = object(3); copyInto(t143117, ({ const Value t143118 = K_62797; ({ const Value t143119[] = {({ Value t143120 = add(get(q2_62798, NM(78), SITE(95642)), Value(5.0)); add(t143120, Value(e_62810)); })}; invoke(t143118, NM(323), SITE(95643), t143119, uint32_t(1)); }); })); t143117->put(NM(85), Value(1.0)); t143117->put(NM(84), ((e_62810 == 1.0) ? TX(46) : TX(48))); Value{t143117}; })}; invoke(t143114, NM(96), SITE(95644), t143115, uint32_t(3)); }); });
} }
return undefined;
}
// dhowyard 72558
Value w10186(const Call& c) { Globals& G = *now_; (void)c;     Value K_63355 = c[0]; Value i_63356 = c[1]; Value T4_63357 = c[2]; 
Value P14_63358 = ({ const Value t144581[] = {K_63355, T4_63357, ({ const Value t144582[] = {T4_63357}; call(G.flip_2027, undefined, t144582, uint32_t(1)); }), Value(2.0)}; call(G.P02_2024, undefined, t144581, uint32_t(4)); }); Value wood4_63359 = ({ const Value t144583 = T4_63357; ({ const Value t144584[] = {listed({Value(150.0), Value(110.0), Value(78.0)})}; invoke(t144583, NM(197), SITE(96458), t144584, uint32_t(1)); }); }); Value rib_63360 = ({ const Value t144585 = T4_63357; ({ const Value t144586[] = {listed({Value(186.0), Value(146.0), Value(104.0)})}; invoke(t144585, NM(197), SITE(96459), t144586, uint32_t(1)); }); });
(void)({ const Value t144587 = P14_63358; ({ const Value t144588[] = {listed({listed({Value((-9.0)), Value(4.6)}), listed({Value((-8.4)), Value(1.4), Value((-6.0)), Value(0.7)}), listed({Value(5.0), Value(0.7)}), listed({Value(8.4), Value(1.6), Value(11.0), Value(4.8)}), listed({Value(6.0), Value(3.3), Value(0.0), Value(3.0)}), listed({Value((-5.0)), Value(3.2), Value((-9.0)), Value(4.6)})}), wood4_63359}; invoke(t144587, NM(456), SITE(96460), t144588, uint32_t(2)); }); });
(void)({ const Value t144589 = P14_63358; ({ const Value t144590[] = {({ const Value t144591 = global(NM(126), SITE(96461)); ({ const Value t144592[] = {made(SHAPE(9), {Value(11.0)}), Value(function(w10187, "", 2, {}, 2))}; invoke(t144591, NM(127), SITE(96462), t144592, uint32_t(2)); }); }), rib_63360, Value(Jmax(1.2, (0.2 * num(get(T4_63357, NM(191), SITE(96463))))))}; invoke(t144589, NM(205), SITE(96464), t144590, uint32_t(3)); }); });
(void)({ const Value t144593 = P14_63358; ({ const Value t144594[] = {listed({listed({listed({Value((-8.4)), Value(2.6)}), listed({Value(9.0), Value(2.6)})}), listed({listed({Value((-7.6)), Value(1.6)}), listed({Value(7.6), Value(1.6)})})}), ({ const Value t144595[] = {K_63355, Value(0.24)}; call(G.shade6_2026, undefined, t144595, uint32_t(2)); }), Value(0.8)}; invoke(t144593, NM(205), SITE(96465), t144594, uint32_t(3)); }); });
(void)({ const Value t144596 = P14_63358; ({ const Value t144597[] = {listed({listed({listed({Value((-8.0)), Value(0.0)}), listed({Value((-6.0)), Value(2.2)})}), listed({listed({Value((-1.0)), Value(0.0)}), listed({Value((-0.4)), Value(1.4)})}), listed({listed({Value(8.6), Value(0.0)}), listed({Value(6.8), Value(2.2)})}), listed({listed({Value(3.4), Value(0.0)}), listed({Value(3.2), Value(1.2)})})}), ({ const Value t144598 = T4_63357; ({ const Value t144599[] = {listed({Value(120.0), Value(96.0), Value(74.0)})}; invoke(t144598, NM(197), SITE(96466), t144599, uint32_t(1)); }); }), Value(Jmax(1.2, (0.18 * num(get(T4_63357, NM(191), SITE(96467))))))}; invoke(t144596, NM(205), SITE(96468), t144597, uint32_t(3)); }); });
(void)({ const Value t144600[] = {K_63355, ({ const Value t144601[] = {K_63355, get(i_63356, NM(72), SITE(96469))}; call(G.day10_1819, undefined, t144601, uint32_t(2)); }), Value(function(w10188, "", 0, {K_63355, i_63356}, 2))}; call(G.show_1821, undefined, t144600, uint32_t(3)); });
(void)({ Value t144602 = add(get(i_63356, NM(81), SITE(96470)), Value(17.0)); Value t144603 = add(get(i_63356, NM(74), SITE(96471)), Value(1.0)); f2458(K_63355, TX(1905), t144602, t144603, Value(11.0), Value(2.0), get(T4_63357, NM(197), SITE(96472)), undefined, undefined); });
(void)({ double t144604 = (num(get(i_63356, NM(81), SITE(96473))) - 15.0); Value t144605 = add(get(i_63356, NM(74), SITE(96474)), Value(1.0)); f2458(K_63355, TX(1905), Value(t144604), t144605, Value(9.0), Value(4.0), get(T4_63357, NM(197), SITE(96475)), undefined, undefined); });
(void)({ const Value t144606 = P14_63358; ({ const Value t144607[] = {listed({listed({listed({Value(12.0), Value(0.3)}), listed({Value(18.0), Value(0.3)})}), listed({listed({Value(12.4), Value(0.6)}), listed({Value(17.4), Value(0.6)})})}), rib_63360, Value(Jmax(1.4, (0.3 * num(get(T4_63357, NM(191), SITE(96476))))))}; invoke(t144606, NM(205), SITE(96477), t144607, uint32_t(3)); }); });
return undefined;
}
// species 74142
Value w10298(const Call& c) { (void)c;     Value r_63855 = c[0]; 
return (less(r_63855, Value(0.66), 0) ? listed({TX(1905), Value(8.0), Value(16.0)}) : (less(r_63855, Value(0.8), 0) ? listed({TX(1836), Value(7.0), Value(12.0)}) : (less(r_63855, Value(0.92), 0) ? listed({TX(7354), Value(2.4), Value(4.2)}) : listed({TX(77), Value(1.0), Value(2.4)}))));
}
// soft4 75878
Value w10447(const Call& c) { Globals& G = *now_; (void)c;     Value f3_64389 = c[0]; 
return ({ const Value t146888 = global(NM(2), SITE(97796)); ({ const Value t146889[] = {({ const Value t146890[] = {Value(5.0), f3_64389}; call(G.set6_1924, undefined, t146890, uint32_t(2)); }), made(SHAPE(771), {Value(true)})}; invoke(t146888, NM(400), SITE(97797), t146889, uint32_t(2)); }); });
}
// function 75898
Value w10460(const Call& c) { (void)c;     Value c2_64396 = c[0]; Value a2_64397 = c[1]; Value b_64398 = c[2]; Value y_64399 = c[3]; 
(void)({ const Value t146919 = c2_64396; ({ const Value t146920[] = {Value((num(a2_64397) - 0.3)), add(y_64399, Value(0.14))}; invoke(t146919, NM(139), SITE(97798), t146920, uint32_t(2)); }); });
(void)({ const Value t146921 = c2_64396; ({ const Value t146922[] = {Value((num(add(a2_64397, b_64398)) / 2.0)), add(y_64399, Value(0.3)), add(b_64398, Value(0.5)), add(y_64399, Value(0.22))}; invoke(t146921, NM(322), SITE(97799), t146922, uint32_t(4)); }); });
(void)({ const Value t146923 = c2_64396; ({ const Value t146924[] = {Value((num(add(a2_64397, b_64398)) / 2.0)), add(y_64399, Value(0.1)), Value((num(a2_64397) - 0.3)), add(y_64399, Value(0.14))}; invoke(t146923, NM(322), SITE(97800), t146924, uint32_t(4)); }); });
return Value(true);
}
// function 76558
Value w10491(const Call& c) { (void)c;   const Value x_64658 = c.fn->held_()[0]; const Value w_64659 = c.fn->held_()[1];  Value __64664 = c[0]; Value v_64665 = c[1]; 
return listed({listed({x_64658, Value((5.0 + (num(v_64665) * 6.0)))}), listed({add(x_64658, w_64659), Value((5.0 + (num(v_64665) * 6.0)))})});
}
// function 77094
Value w10536(const Call& c) { (void)c;   const Value K_65004 = c.fn->held_()[0]; const Value i_65005 = c.fn->held_()[1];  Value X_65020 = c[0]; 
return ({ const Value t149032 = get(K_65004, NM(62), SITE(99038)); ({ const Value t149033[] = {X_65020, Value((num(get(i_65005, NM(74), SITE(99039))) - 3.0))}; invoke(t149032, NM(6), SITE(99040), t149033, uint32_t(2)); }); });
}
// heron 77472
Value w10573(const Call& c) { (void)c;     Value K_65300 = c[0]; Value q2_65301 = c[1]; Value T4_65302 = c[2]; 
(void)({ const Value t149766 = K_65300; ({ const Value t149767[] = {TX(7529), get(q2_65301, NM(81), SITE(99545)), get(q2_65301, NM(74), SITE(99546)), made(SHAPE(1474), {Value((less(({ const Value t149768 = T4_65302; ({ const Value t149769[] = {Value(1.0)}; invoke(t149768, NM(97), SITE(99547), t149769, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), (less(({ const Value t149770 = T4_65302; ({ const Value t149771[] = {Value(2.0)}; invoke(t149770, NM(97), SITE(99548), t149771, uint32_t(1)); }); }), Value(0.6), 0) ? TX(7530) : TX(7531))})}; invoke(t149766, NM(914), SITE(99549), t149767, uint32_t(4)); }); });
return undefined;
}
// bigdish 79761
Value w10745(const Call& c) { Globals& G = *now_; (void)c;     Value K_66428 = c[0]; Value i_66429 = c[1]; Value T4_66430 = c[2]; 
Value P14_66431 = ({ const Value t153213[] = {K_66428, T4_66430}; call(G.P04_2217, undefined, t153213, uint32_t(2)); }); const Value t153214 = T4_66430; needObject(t153214); Value mat5_66432 = get(t153214, NM(197), SITE(101468)); Value m3_66433 = get(t153214, NM(191), SITE(101469)); Value w_66434 = ({ const Value t153215[] = {listed({Value(238.0), Value(238.0), Value(234.0)})}; call(mat5_66432, undefined, t153215, uint32_t(1)); }); Value g_66435 = ({ const Value t153216[] = {listed({Value(186.0), Value(190.0), Value(190.0)})}; call(mat5_66432, undefined, t153216, uint32_t(1)); }); double a2_66436 = (0.5 + (0.24 * std::sin(num(({ double t153217 = (num(get(K_66428, NM(94), SITE(101470))) * 0.01); add(Value(t153217), get(i_66429, NM(72), SITE(101471))); }))))); const Value t153218 = K_66428; needObject(t153218); Value c2_66437 = get(t153218, NM(99), SITE(101472));
(void)({ const Value t153219 = P14_66431; ({ const Value t153220[] = {Value((-8.0)), Value(0.0), Value(16.0), Value(5.0), ({ const Value t153221[] = {listed({Value(222.0), Value(218.0), Value(206.0)})}; call(mat5_66432, undefined, t153221, uint32_t(1)); })}; invoke(t153219, NM(204), SITE(101473), t153220, uint32_t(5)); }); });
(void)({ const Value t153222 = P14_66431; ({ const Value t153223[] = {Value((-5.0)), Value(1.4), Value(10.0), Value(1.8), ({ const Value t153224[] = {K_66428, Value(0.4)}; call(G.pane3_1915, undefined, t153224, uint32_t(2)); })}; invoke(t153222, NM(204), SITE(101474), t153223, uint32_t(5)); }); });
(void)({ const Value t153225 = P14_66431; ({ const Value t153226[] = {listed({listed({Value((-3.0)), Value(5.0)}), listed({Value((-1.2)), Value(12.0)}), listed({Value(1.2), Value(12.0)}), listed({Value(3.0), Value(5.0)})}), g_66435}; invoke(t153225, NM(203), SITE(101475), t153226, uint32_t(2)); }); });
(void)({ const Value t153227 = c2_66437; invoke(t153227, NM(54), SITE(101476), nullptr, uint32_t(0)); });
(void)({ const Value t153228 = c2_66437; ({ const Value t153229[] = {({ const Value t153230 = P14_66431; ({ const Value t153231[] = {Value(0.0)}; invoke(t153230, NM(76), SITE(101477), t153231, uint32_t(1)); }); }), ({ const Value t153232 = P14_66431; ({ const Value t153233[] = {Value(12.2)}; invoke(t153232, NM(198), SITE(101478), t153233, uint32_t(1)); }); })}; invoke(t153228, NM(153), SITE(101479), t153229, uint32_t(2)); }); });
(void)({ const Value t153234 = c2_66437; ({ const Value t153235[] = {Value((-a2_66436))}; invoke(t153234, NM(526), SITE(101480), t153235, uint32_t(1)); }); });
Value D9_66438 = ({ const Value t153236[] = {K_66428, Value(0.0), Value(0.0), Value((num(m3_66433) * 0.62)), get(T4_66430, NM(195), SITE(101481))}; call(G.pen4_1916, undefined, t153236, uint32_t(5)); });
(void)({ const Value t153237 = D9_66438; ({ const Value t153238[] = {listed({listed({Value((-13.0)), Value(7.0)}), listed({Value((-9.0)), Value(0.0), Value(0.0), Value((-1.4))}), listed({Value(9.0), Value(0.0), Value(13.0), Value(7.0)})}), w_66434}; invoke(t153237, NM(456), SITE(101482), t153238, uint32_t(2)); }); });
(void)({ const Value t153239 = D9_66438; ({ const Value t153240[] = {listed({listed({Value((-13.0)), Value(7.0)}), listed({Value(0.0), Value(9.4), Value(13.0), Value(7.0)}), listed({Value(0.0), Value(4.8), Value((-13.0)), Value(7.0)})}), g_66435}; invoke(t153239, NM(456), SITE(101483), t153240, uint32_t(2)); }); });
(void)({ const Value t153241 = D9_66438; ({ const Value t153242[] = {listed({listed({listed({Value((-7.0)), Value(5.6)}), listed({Value(0.0), Value(13.0)})}), listed({listed({Value(7.0), Value(5.6)}), listed({Value(0.0), Value(13.0)})}), listed({listed({Value(0.0), Value(5.8)}), listed({Value(0.0), Value(13.0)})})}), g_66435, Value(1.2)}; invoke(t153241, NM(205), SITE(101484), t153242, uint32_t(3)); }); });
(void)({ const Value t153243 = D9_66438; ({ const Value t153244[] = {Value(0.0), Value(13.0), Value(0.8), w_66434}; invoke(t153243, NM(207), SITE(101485), t153244, uint32_t(4)); }); });
(void)({ const Value t153245 = D9_66438; ({ const Value t153246[] = {({ const Value t153247 = global(NM(126), SITE(101486)); ({ const Value t153248[] = {made(SHAPE(9), {Value(5.0)}), Value(function(w10746, "", 2, {}, 2))}; invoke(t153247, NM(127), SITE(101487), t153248, uint32_t(2)); }); }), g_66435, Value(1.0)}; invoke(t153245, NM(205), SITE(101488), t153246, uint32_t(3)); }); });
(void)({ const Value t153249 = c2_66437; invoke(t153249, NM(61), SITE(101489), nullptr, uint32_t(0)); });
(void)({ const Value t153250 = P14_66431; ({ const Value t153251[] = {listed({listed({listed({Value((-20.0)), Value(0.0)}), listed({Value((-20.0)), Value(2.2)})}), listed({listed({Value(20.0), Value(0.0)}), listed({Value(20.0), Value(2.2)})}), listed({listed({Value((-20.0)), Value(2.0)}), listed({Value((-10.0)), Value(2.0)})}), listed({listed({Value(10.0), Value(2.0)}), listed({Value(20.0), Value(2.0)})})}), g_66435, Value(1.0)}; invoke(t153250, NM(205), SITE(101490), t153251, uint32_t(3)); }); });
(void)({ const Value t153252[] = {K_66428, P14_66431, listed({listed({Value(0.0), Value(5.0)})}), G.WARM15_2210, Value(1.0), Value(4.0)}; call(G.lampRow_1966, undefined, t153252, uint32_t(6)); });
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
// function 81485
Value w10898(const Call& c) { Globals& G = *now_; (void)c;     Value K0_67031 = c[0]; 
Value K_67032 = ({ const Value t154708[] = {K0_67031}; call(G.onPavement_1882, undefined, t154708, uint32_t(1)); });
(void)({ const Value t154709 = G.more6_2264; ({ const Value t154710[] = {K_67032}; invoke(t154709, NM(1332), SITE(102372), t154710, uint32_t(1)); }); });
if (truthy(({ const Value t154713 = get(({ Value t154711 = get(K_67032, NM(344), SITE(102373)); element(t154711, get(K_67032, NM(345), SITE(102374))); }), NM(2825), SITE(102375)); truthy(t154713) ? t154713 : get(({ Value t154712 = get(K_67032, NM(344), SITE(102376)); element(t154712, get(K_67032, NM(347), SITE(102377))); }), NM(2825), SITE(102378)); }))) {
(void)({ const Value t154714[] = {K_67032}; call(G.front2_2285, undefined, t154714, uint32_t(1)); });
}
return undefined;
}
// path 81966
Value w10949(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_67205 = c[0]; 
const Value t154969 = self; needObject(t154969); Value c2_67206 = get(t154969, NM(99), SITE(102580));
(void)({ const Value t154970 = c2_67206; invoke(t154970, NM(132), SITE(102581), nullptr, uint32_t(0)); });
for (Walk t154971(l_67205); t154971.next();) { Value p_67207 = t154971.now();
if (less(lengthOf(p_67207, SITE(102582)), Value(2.0), 1)) { (void)({ const Value t154972 = c2_67206; ({ const Value t154973[] = {element(p_67207, 0.0), element(p_67207, 1.0), element(p_67207, 2.0), element(p_67207, 3.0)}; invoke(t154972, NM(322), SITE(102583), t154973, uint32_t(4)); }); });
 } else { (void)({ const Value t154974 = c2_67206; ({ const Value t154975[] = {element(p_67207, 0.0), element(p_67207, 1.0)}; invoke(t154974, NM(138), SITE(102584), t154975, uint32_t(2)); }); });
 }
}
return undefined;
}
// flight2 82821
Value w11047(const Call& c) { Globals& G = *now_; (void)c;     Value t_67756 = c[0]; Value T4_67757 = c[1]; 
double u_67758 = Jmod((Jmod((num(t_67756) / num(T4_67757)), 1.0) + 1.0), 1.0);
return made(SHAPE(1689), {Value(u_67758), Value(std::floor((num(t_67756) / num(T4_67757)))), Value((((((G.G6_2376 / 2.0) * num(T4_67757)) * num(T4_67757)) * u_67758) * (1.0 - u_67758)))});
}
// ball2 82835
Value w11050(const Call& c) { (void)c;     Value E2_67775 = c[0]; Value x_67776 = c[1]; Value y_67777 = c[2]; Value t156149 = c[3]; if (t156149.undef()) t156149 = listed({Value(240.0), Value(240.0), Value(236.0)}); Value q2_67778 = t156149; Value t156150 = c[4]; if (t156150.undef()) t156150 = Value(0.11); Value R3_67779 = t156150; 
return ({ const Value t156151 = get(E2_67775, NM(601), SITE(103091)); ({ const Value t156152[] = {x_67776, y_67777, R3_67779, ({ const Value t156153 = E2_67775; ({ const Value t156154[] = {q2_67778}; invoke(t156153, NM(199), SITE(103092), t156154, uint32_t(1)); }); }), Value(true)}; invoke(t156151, NM(207), SITE(103093), t156152, uint32_t(5)); }); });
}
// function 83290
Value w11101(const Call& c) { (void)c;   const Value h4_67973 = c.fn->held_()[0]; const Value w_67972 = c.fn->held_()[1];   

return made(SHAPE(1717), {h4_67973, add(TX(504), get(h4_67973, NM(72), SITE(103439))), get(h4_67973, NM(72), SITE(103440)), get(h4_67973, NM(9), SITE(103441)), Value(true), f11102(0.0, h4_67973), f11102(1.0, h4_67973), Value(function(w11104, "ground", 1, {w_67972, h4_67973}, 2)), Value(function(w11105, "roof", 2, {h4_67973, w_67972}, 2)), Value(function(w11106, "top", 1, {h4_67973}, 2)), Value(function(w11107, "may", 2, {h4_67973, w_67972}, 2))});
}
// boardWord 86096
Value w11224(const Call& c) { (void)c;     Value q2_68337 = c[0]; Value S37_68338 = c[1]; Value i_68339 = c[2]; Value k_68340 = c[3]; Value time_68341 = c[4]; 
bool pump_68342 = (std::fabs(num(element(get(S37_68338, NM(755), SITE(103863)), i_68339))) > 0.012);
return ({ Value t157355 = ({ Value t157354 = add(k_68340, Value(Jround(({ Value t157352 = element(get(S37_68338, NM(571), SITE(103864)), i_68339); (num(t157352) * (equal(k_68340, TX(2025)) ? 1013.0 : 300.0)); })))); add(t157354, (pump_68342 ? ({ Value t157353 = add(TX(2250), Value(Jsign(num(element(get(S37_68338, NM(755), SITE(103865)), i_68339))))); add(t157353, (equal(k_68340, TX(2025)) ? Value((Jmod((num(time_68341) * 2.0), 1.0) < 0.7)) : TX(26))); }) : TX(26))); }); add(t157355, (less(element(get(S37_68338, NM(1554), SITE(103866)), i_68339), Value(0.3), 1) ? TX(1957) : TX(26))); });
}
// function 86646
Value w11258(const Call& c) { (void)c;     Value v_68605 = c[0]; 
return Value((num(v_68605) * 0.84));
}
// function 86802
Value w11267(const Call& c) { (void)c;   const double y_68687 = num(c.fn->held_()[0]);  Value __68690 = c[0]; Value e_68691 = c[1]; 
return listed({listed({Value(((-14.0) + (num(e_68691) * 2.0))), Value((y_68687 + (truthy(double(i32(num(e_68691)) & i32(1.0))) ? 0.5 : 0.0)))}), listed({Value(((-12.0) + (num(e_68691) * 2.0))), Value((y_68687 + (truthy(double(i32(num(e_68691)) & i32(1.0))) ? 0.0 : 0.5)))})});
}
// lampsUnder 86849
Value w11270(const Call& c) { Globals& G = *now_; (void)c;     Value K_68718 = c[0]; Value B8_68719 = c[1]; Value H5_68720 = c[2]; Value w_68721 = c[3]; Value t158636 = c[4]; if (t158636.undef()) t158636 = G.COOL2_2531; Value q2_68722 = t158636; 
if (less(get(get(K_68718, NM(190), SITE(104607)), NM(179), SITE(104608)), Value(0.01), 0)) {
return undefined;
}
const Value t158637 = K_68718; needObject(t158637); Value c2_68723 = get(t158637, NM(99), SITE(104609));
(void)({ const Value t158643 = ({ const Value t158638 = K_68718; ({ const Value t158639[] = {({ const Value t158640 = K_68718; ({ const Value t158641[] = {q2_68722, listed({Value(255.0), Value(255.0), Value(255.0)}), Value(0.4)}; invoke(t158640, NM(189), SITE(104610), t158641, uint32_t(3)); }); }), Value((0.9 * num(({ const Value t158642[] = {get(get(K_68718, NM(190), SITE(104611)), NM(179), SITE(104612)), Value(0.0), Value(0.5)}; call(G.ease_28, undefined, t158642, uint32_t(3)); }))))}; invoke(t158638, NM(188), SITE(104613), t158639, uint32_t(2)); }); }); set(c2_68723, NM(49), t158643, SITE(104614)); t158643; });
{ double e_68724 = (-10.0);
for (; (e_68724 <= 10.0); (void)(e_68724 = (e_68724 + 4.0))) {
(void)({ const Value t158645 = c2_68723; ({ const Value t158646[] = {({ const Value t158647 = B8_68719; ({ const Value t158648[] = {Value(e_68724)}; invoke(t158647, NM(76), SITE(104615), t158648, uint32_t(1)); }); }), ({ const Value t158649 = B8_68719; ({ const Value t158650[] = {Value((num(({ const Value t158651[] = {Value((e_68724 / num(w_68721)))}; call(H5_68720, undefined, t158651, uint32_t(1)); })) - 0.12))}; invoke(t158649, NM(198), SITE(104616), t158650, uint32_t(1)); }); }), Value((1.7 * num(get(B8_68719, NM(191), SITE(104617))))), Value(1.7)}; invoke(t158645, NM(235), SITE(104618), t158646, uint32_t(4)); }); });
} }
return undefined;
}
// probe 87900
Value w11353(const Call& c) { Globals& G = *now_; (void)c;     Value K_69194 = c[0]; Value q2_69195 = c[1]; Value T4_69196 = c[2]; 
Value P14_69197 = ({ const Value t159818[] = {K_69194, T4_69196}; call(G.small7_2575, undefined, t159818, uint32_t(2)); }); Value f3_69198 = get(T4_69196, NM(134), SITE(105372));
(void)({ const Value t159819 = T4_69196; ({ const Value t159820[] = {get(T4_69196, NM(0), SITE(105373)), get(T4_69196, NM(33), SITE(105374)), Value(1.3)}; invoke(t159819, NM(281), SITE(105375), t159820, uint32_t(3)); }); });
(void)({ const Value t159821 = P14_69197; ({ const Value t159822[] = {listed({listed({listed({Value((-0.7)), Value(0.8)}), listed({Value((-1.3)), Value(0.0)})}), listed({listed({Value(0.7), Value(0.8)}), listed({Value(1.3), Value(0.0)})}), listed({listed({Value(0.0), Value(0.8)}), listed({Value(0.0), Value(0.0)})})}), null, Value(1.2)}; invoke(t159821, NM(205), SITE(105376), t159822, uint32_t(3)); }); });
(void)({ const Value t159823 = P14_69197; ({ const Value t159824[] = {listed({listed({Value((-0.9)), Value(0.8)}), listed({Value((-0.7)), Value(1.5)}), listed({Value(0.7), Value(1.5)}), listed({Value(0.9), Value(0.8)})}), ({ const Value t159825[] = {G.GOLD3_2572}; call(f3_69198, undefined, t159825, uint32_t(1)); })}; invoke(t159823, NM(203), SITE(105377), t159824, uint32_t(2)); }); });
(void)f3200(K_69194, P14_69197, 0.0, Value(1.9), Value(0.8), Value(1.0), ({ const Value t159826[] = {listed({Value(214.0), Value(214.0), Value(208.0)})}; call(f3_69198, undefined, t159826, uint32_t(1)); }), undefined);
(void)({ const Value t159827 = P14_69197; ({ const Value t159828[] = {listed({listed({listed({Value(0.9), Value(1.1)}), listed({Value(1.9), Value(1.4)}), listed({Value(2.3), Value(0.2)})})}), null, Value(1.0)}; invoke(t159827, NM(205), SITE(105378), t159828, uint32_t(3)); }); });
(void)({ const Value t159829[] = {K_69194, P14_69197, Value((-0.5)), Value(1.62), G.CYAN2_2566, Value(((Jmod(num(({ Value t159830 = get(K_69194, NM(94), SITE(105379)); add(t159830, get(q2_69195, NM(78), SITE(105380))); })), 1.7) < 0.25) ? 1.0 : 0.15))}; call(G.c4_2593, undefined, t159829, uint32_t(6)); });
return undefined;
}
// polar 88048
Value w11366(const Call& c) { Globals& G = *now_; (void)c;     Value X_69236 = c[0]; Value z_69237 = c[1]; Value base9_69238 = c[2]; Value k_69239 = c[3]; Value sd_69240 = c[4]; 
Value n3_69241 = ({ const Value t159876[] = {sd_69240, k_69239, X_69236, Value(((num(z_69237) * 0.42) + 230.0)), Value(((num(z_69237) * 0.15) + 70.0)), Value(((num(z_69237) * 0.05) + 22.0))}; call(G.N33_2603, undefined, t159876, uint32_t(6)); }); double r_69242 = (1.0 - std::fabs(num(({ const Value t159877[] = {sd_69240, add(k_69239, Value(120.0)), Value((num(X_69236) / ((num(z_69237) * 0.4) + 300.0)))}; call(G.noise_30, undefined, t159877, uint32_t(3)); })))); Value far6_69243 = ({ const Value t159878[] = {z_69237, Value(700.0), Value(3000.0)}; call(G.ease_28, undefined, t159878, uint32_t(3)); });
return Value(({ double t159895 = ({ double t159889 = ({ double t159883 = ({ double t159882 = (num(base9_69238) - 0.5); (t159882 - ({ double t159881 = (11.0 * num(({ const Value t159879[] = {z_69237, Value(62.0), Value(230.0)}; call(G.ease_28, undefined, t159879, uint32_t(3)); }))); (t159881 * (1.0 - num(({ const Value t159880[] = {z_69237, Value(500.0), Value(1400.0)}; call(G.ease_28, undefined, t159880, uint32_t(3)); })))); })); }); (t159883 + (Jmin(5.0, (num(z_69237) * 0.013)) * num(n3_69241))); }); (t159889 + ({ double t159888 = ((({ double t159885 = (1.0 - num(far6_69243)); (t159885 * num(({ const Value t159884[] = {z_69237, Value(200.0), Value(480.0)}; call(G.ease_28, undefined, t159884, uint32_t(3)); }))); }) * num(z_69237)) * 0.06); (t159888 * num(({ const Value t159886[] = {({ const Value t159887[] = {sd_69240, add(k_69239, Value(260.0)), Value((num(X_69236) / ((num(z_69237) * 0.5) + 500.0)))}; call(G.noise_30, undefined, t159887, uint32_t(3)); }), Value(0.05), Value(0.5)}; call(G.ease_28, undefined, t159886, uint32_t(3)); }))); })); }); (t159895 + (num(far6_69243) * ({ double t159894 = (num(z_69237) * 0.02); (t159894 + ({ double t159893 = ((num(({ const Value t159890[] = {z_69237}; call(G.upTo_2607, undefined, t159890, uint32_t(1)); })) * 0.85) * (0.2 + ((0.8 * r_69242) * r_69242))); (t159893 * num(({ const Value t159891[] = {({ const Value t159892[] = {add(n3_69241, Value(0.35)), Value((-0.2)), Value(0.75)}; call(G.ease_28, undefined, t159892, uint32_t(3)); })}; call(G.S11_2604, undefined, t159891, uint32_t(1)); }))); })); }))); }));
}
// newyear 88325
Value w11395(const Call& c) { (void)c;     Value d_69307 = c[0]; 
return Value((less(d_69307, Value(361.0), 1) || less(d_69307, Value(8.0), 0)));
}
// setHall 90343
Value w11512(const Call& c) { Globals& G = *now_; (void)c;     Value f3_69950 = c[0]; 
(void)(G.hall_2729 = f3_69950);
return undefined;
}
// brewery 91962
Value w11592(const Call& c) { Globals& G = *now_; (void)c;     Value K_70580 = c[0]; Value i_70581 = c[1]; Value T4_70582 = c[2]; 
Value P14_70583 = ({ const Value t162686[] = {K_70580, T4_70582}; call(G.at6_2743, undefined, t162686, uint32_t(2)); }); Value f3_70584 = ({ const Value t162687[] = {K_70580}; call(G.near6_1913, undefined, t162687, uint32_t(1)); }); Value s2_70585 = get(i_70581, NM(72), SITE(106777));
(void)({ const Value t162688[] = {K_70580, P14_70583, Value((-14.0)), Value(9.0), s2_70585}; call(G.storehouse_2742, undefined, t162688, uint32_t(5)); });
(void)({ const Value t162689[] = {K_70580, P14_70583, Value(6.0), Value(9.0), add(s2_70585, Value(1.0))}; call(G.storehouse_2742, undefined, t162689, uint32_t(5)); });
(void)({ const Value t162690 = P14_70583; ({ const Value t162691[] = {Value((-5.0)), Value(0.0), Value(11.0), Value(4.4), ({ const Value t162692[] = {G.PLASTER3_2733}; call(f3_70584, undefined, t162692, uint32_t(1)); })}; invoke(t162690, NM(204), SITE(106778), t162691, uint32_t(5)); }); });
(void)({ const Value t162693[] = {K_70580, P14_70583, Value((-4.6)), Value(0.5), Value(4.0), Value(2.0), ({ const Value t162694[] = {element(G.WOOD2_2732, 1.0)}; call(f3_70584, undefined, t162694, uint32_t(1)); }), s2_70585}; call(G.lattice2_2736, undefined, t162693, uint32_t(8)); });
(void)({ const Value t162695 = P14_70583; ({ const Value t162696[] = {Value(0.6), Value(0.0), Value(2.6), Value(2.5), ({ const Value t162697 = K_70580; ({ const Value t162698[] = {({ const Value t162699 = K_70580; ({ const Value t162700[] = {({ const Value t162701 = get(K_70580, NM(190), SITE(106779)); ({ const Value t162702[] = {listed({Value(84.0), Value(66.0), Value(52.0)})}; invoke(t162701, NM(229), SITE(106780), t162702, uint32_t(1)); }); }), G.WARM21_2620, Value((0.8 * num(({ const Value t162703[] = {K_70580}; call(G.eve3_2639, undefined, t162703, uint32_t(1)); }))))}; invoke(t162699, NM(189), SITE(106781), t162700, uint32_t(3)); }); })}; invoke(t162697, NM(188), SITE(106782), t162698, uint32_t(1)); }); })}; invoke(t162695, NM(204), SITE(106783), t162696, uint32_t(5)); }); });
(void)({ const Value t162704[] = {K_70580, P14_70583, Value(0.4), Value(2.7), Value(3.0), Value(0.9), listed({Value(44.0), Value(62.0), Value(110.0)}), TX(2098)}; call(G.noren_2653, undefined, t162704, uint32_t(8)); });
(void)({ const Value t162705[] = {K_70580, P14_70583, Value(0.5), Value(11.0), Value(4.3), Value(2.6), ({ const Value t162706[] = {element(G.TILE5_2731, 0.0)}; call(f3_70584, undefined, t162706, uint32_t(1)); }), made(SHAPE(518), {TX(140), Value(0.8), Value(0.6)})}; call(G.roof2_2648, undefined, t162705, uint32_t(8)); });
(void)({ const Value t162707 = P14_70583; ({ const Value t162708[] = {Value(4.4), Value(3.4), Value(0.55), ({ const Value t162709[] = {listed({Value(112.0), Value(96.0), Value(58.0)})}; call(f3_70584, undefined, t162709, uint32_t(1)); })}; invoke(t162707, NM(207), SITE(106784), t162708, uint32_t(4)); }); });
(void)({ const Value t162710 = P14_70583; ({ const Value t162711[] = {listed({listed({listed({Value(4.4), Value(3.9)}), listed({Value(4.4), Value(4.5)})})}), ({ const Value t162712[] = {listed({Value(90.0), Value(78.0), Value(60.0)})}; call(f3_70584, undefined, t162712, uint32_t(1)); }), Value(1.0)}; invoke(t162710, NM(205), SITE(106785), t162711, uint32_t(3)); }); });
(void)({ const Value t162713 = P14_70583; ({ const Value t162714[] = {Value(17.0), Value(0.0), Value(1.8), Value(17.0), ({ const Value t162715[] = {listed({Value(168.0), Value(94.0), Value(70.0)})}; call(f3_70584, undefined, t162715, uint32_t(1)); })}; invoke(t162713, NM(204), SITE(106786), t162714, uint32_t(5)); }); });
(void)({ const Value t162716[] = {K_70580, P14_70583, ({ Value t162718 = listed({TX(7830), TX(7831), TX(7832)}); element(t162718, ({ const Value t162717[] = {s2_70585, Value(3.0)}; call(G.mod2_2693, undefined, t162717, uint32_t(2)); })); }), Value(17.9), Value(15.4), Value(1.5), ({ const Value t162719[] = {listed({Value(238.0), Value(234.0), Value(224.0)})}; call(f3_70584, undefined, t162719, uint32_t(1)); })}; call(G.down2_2638, undefined, t162716, uint32_t(7)); });
if (less(({ const Value t162720 = T4_70582; ({ const Value t162721[] = {Value(2.0)}; invoke(t162720, NM(97), SITE(106787), t162721, uint32_t(1)); }); }), Value(0.7), 0)) {
(void)({ const Value t162722[] = {K_70580, P14_70583, Value(17.9), Value(17.0), Value(1.0), Value(9.0), Value(0.5), s2_70585}; call(G.steam_2688, undefined, t162722, uint32_t(8)); });
}
{ double e_70586 = 0.0;
for (; (e_70586 < 4.0); (e_70586 = (e_70586 + 1.0))) {
{ double y_70587 = 0.0;
for (; ({ double t162725 = y_70587; (t162725 < (3.0 - ((e_70586 > 1.0) ? 1.0 : 0.0))); }); (y_70587 = (y_70587 + 1.0))) {
{
(void)({ const Value t162726 = P14_70583; ({ const Value t162727[] = {Value((((-4.4) + (e_70586 * 1.1)) + 7.4)), Value((y_70587 * 0.8)), Value(1.0), Value(0.78), ({ const Value t162728[] = {listed({Value(196.0), Value(164.0), Value(116.0)})}; call(f3_70584, undefined, t162728, uint32_t(1)); })}; invoke(t162726, NM(204), SITE(106788), t162727, uint32_t(5)); }); });
(void)({ const Value t162729 = P14_70583; ({ const Value t162730[] = {listed({listed({listed({Value((3.0 + (e_70586 * 1.1))), Value(((y_70587 * 0.8) + 0.4))}), listed({Value((4.0 + (e_70586 * 1.1))), Value(((y_70587 * 0.8) + 0.4))})})}), ({ const Value t162731[] = {listed({Value(120.0), Value(90.0), Value(60.0)})}; call(f3_70584, undefined, t162731, uint32_t(1)); }), Value(1.0)}; invoke(t162729, NM(205), SITE(106789), t162730, uint32_t(3)); }); });
}
} }
} }
return undefined;
}
// noticeboard 92011
Value w11595(const Call& c) { Globals& G = *now_; (void)c;     Value K_70606 = c[0]; Value i_70607 = c[1]; Value T4_70608 = c[2]; 
Value P14_70609 = ({ const Value t162807[] = {K_70606, T4_70608}; call(G.at6_2743, undefined, t162807, uint32_t(2)); }); Value f3_70610 = ({ const Value t162808[] = {K_70606}; call(G.near6_1913, undefined, t162808, uint32_t(1)); });
(void)({ const Value t162809 = P14_70609; ({ const Value t162810[] = {Value((-3.4)), Value(0.0), Value(6.8), Value(1.1), ({ const Value t162811[] = {listed({Value(152.0), Value(148.0), Value(138.0)})}; call(f3_70610, undefined, t162811, uint32_t(1)); })}; invoke(t162809, NM(204), SITE(106837), t162810, uint32_t(5)); }); });
(void)({ const Value t162812 = P14_70609; ({ const Value t162813[] = {listed({listed({listed({Value((-2.8)), Value(1.1)}), listed({Value((-2.8)), Value(4.2)})}), listed({listed({Value(2.8), Value(1.1)}), listed({Value(2.8), Value(4.2)})}), listed({listed({Value((-3.0)), Value(1.9)}), listed({Value(3.0), Value(1.9)})})}), ({ const Value t162814[] = {element(G.WOOD2_2732, 0.0)}; call(f3_70610, undefined, t162814, uint32_t(1)); }), Value(Jmax(1.6, (0.22 * num(get(P14_70609, NM(191), SITE(106838))))))}; invoke(t162812, NM(205), SITE(106839), t162813, uint32_t(3)); }); });
for (Walk t162815(listed({listed({Value((-2.4)), Value(3.0), Value(1.7), TX(7833)}), listed({Value((-0.5)), Value(3.0), Value(1.2), TX(7834)}), listed({Value(0.9), Value(3.0), Value(1.6), TX(7835)}), listed({Value((-1.7)), Value(2.0), Value(1.5), TX(2133)}), listed({Value(0.1), Value(2.0), Value(2.0), TX(7836)})})); t162815.next();) { const Value t162816 = listOf(t162815.now()); Value a2_70611 = element(t162816, 0.0); Value b_70612 = element(t162816, 1.0); Value w_70613 = element(t162816, 2.0); Value t_70614 = element(t162816, 3.0);
{
(void)({ const Value t162817 = P14_70609; ({ const Value t162818[] = {a2_70611, b_70612, w_70613, Value(0.84), ({ const Value t162819[] = {listed({Value(206.0), Value(178.0), Value(130.0)})}; call(f3_70610, undefined, t162819, uint32_t(1)); })}; invoke(t162817, NM(204), SITE(106840), t162818, uint32_t(5)); }); });
(void)({ const Value t162820 = P14_70609; ({ const Value t162821[] = {t_70614, add(a2_70611, Value((num(w_70613) / 2.0))), add(b_70612, Value(0.22)), Value(0.46), ({ const Value t162822[] = {listed({Value(50.0), Value(40.0), Value(34.0)})}; call(f3_70610, undefined, t162822, uint32_t(1)); })}; invoke(t162820, NM(60), SITE(106841), t162821, uint32_t(5)); }); });
}
}
(void)({ const Value t162823[] = {K_70606, P14_70609, Value(0.0), Value(6.4), Value(4.1), Value(1.0), ({ const Value t162824[] = {listed({Value(110.0), Value(94.0), Value(78.0)})}; call(f3_70610, undefined, t162824, uint32_t(1)); }), made(SHAPE(1766), {TX(140), Value(0.4), Value(0.5), Value(true)})}; call(G.roof2_2648, undefined, t162823, uint32_t(8)); });
(void)({ const Value t162825[] = {K_70606, P14_70609, Value(5.4), Value(2.0)}; call(G.lantern_2737, undefined, t162825, uint32_t(4)); });
(void)({ const Value t162826[] = {K_70606, P14_70609, Value(8.4), Value(6.0), TX(2111), ({ const Value t162827[] = {get(i_70607, NM(72), SITE(106842)), Value(6.0)}; call(G.mod2_2693, undefined, t162827, uint32_t(2)); })}; call(G.grow2_2680, undefined, t162826, uint32_t(6)); });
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
// yukatas 93014
Value w11698(const Call& c) { Globals& G = *now_; (void)c;     Value K_71278 = c[0]; Value q2_71279 = c[1]; Value T4_71280 = c[2]; 
double n3_71281 = (2.0 + double(i32((num(({ const Value t164646 = T4_71280; ({ const Value t164647[] = {Value(3.0)}; invoke(t164646, NM(97), SITE(107840), t164647, uint32_t(1)); }); })) * 2.0)) | i32(0.0)));
(void)({ const Value t164648[] = {K_71278, q2_71279, T4_71280, Value(n3_71281), Value(40.0), Value(0.7), Value(function(w11699, "", 4, {K_71278, q2_71279, T4_71280}, 2))}; call(G.walkers3_2786, undefined, t164648, uint32_t(7)); });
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
// lake 97223
Value w12202(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_73711 = c[0]; Value l_73712 = c[1]; Value o_73713 = c[2]; Value z0_73714 = c[3]; Value z1_73715 = c[4]; Value U2_73716 = c[5]; 
const Value t168949 = k_73711; needObject(t168949); Value band5_73717 = get(t168949, NM(537), SITE(110553)); Value fine_73718 = get(t168949, NM(801), SITE(110554));
(void)({ const Value t168950[] = {l_73712, ({ const Value t168951[] = {z0_73714}; call(o_73713, undefined, t168951, uint32_t(1)); }), Value(0.02), ({ const Value t168952[] = {z0_73714}; call(o_73713, undefined, t168952, uint32_t(1)); }), Value((-2.7)), listed({Value(96.0), Value(94.0), Value(90.0)}), add(U2_73716, Value(3.0))}; call(band5_73717, undefined, t168950, uint32_t(7)); });
Value n3_73719 = (truthy(fine_73718) ? listed({Value(62.0), Value(90.0), Value(130.0), Value(190.0), Value(270.0), Value(370.0), Value(498.0)}) : listed({Value(62.0), Value(190.0), Value(370.0), Value(498.0)}));
{ double i_73720 = 0.0;
for (; ({ double t168954 = (i_73720 + 1.0); less(Value(t168954), lengthOf(n3_73719, SITE(110555)), 0); }); (i_73720 = (i_73720 + 1.0))) {
(void)({ const Value t168955[] = {l_73712, ({ const Value t168956[] = {element(n3_73719, i_73720)}; call(o_73713, undefined, t168956, uint32_t(1)); }), Value((-2.6)), ({ const Value t168957[] = {element(n3_73719, (i_73720 + 1.0))}; call(o_73713, undefined, t168957, uint32_t(1)); }), Value((-2.6)), listed({Value(22.0), Value(50.0), Value(64.0)}), add(U2_73716, Value(1.0))}; call(band5_73717, undefined, t168955, uint32_t(7)); });
} }
(void)({ const Value t168958[] = {l_73712, ({ const Value t168959[] = {z1_73715}; call(o_73713, undefined, t168959, uint32_t(1)); }), Value((-2.7)), ({ const Value t168960[] = {z1_73715}; call(o_73713, undefined, t168960, uint32_t(1)); }), Value((-0.2)), listed({Value(120.0), Value(116.0), Value(108.0)}), add(U2_73716, Value(3.0))}; call(band5_73717, undefined, t168958, uint32_t(7)); });
return undefined;
}
// pack 97503
Value w12240(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value l_73915 = get(self, NM(83), SITE(110903)); const Value t169290 = self; needObject(t169290); Value SW_73916 = get(t169290, NM(2914), SITE(110904)); Value SH3_73917 = get(t169290, NM(2915), SITE(110905));
double k_73918 = 1.0;
for (Walk t169291(l_73915); t169291.next();) { Value d_73919 = t169291.now();
(void)({ const Value t169293 = d_73919; Value t169292 = get(t169293, NM(2169), SITE(110906)); if (t169292.none()) { t169292 = Value(Jmin(12.0, (640.0 / Jmax(14.0, (num(get(d_73919, NM(74), SITE(110908))) - 26.0))))); set(t169293, NM(2169), t169292, SITE(110907)); } t169292; });
}
{ double n3_73920 = 0.0;
for (; (n3_73920 < 40.0); (n3_73920 = (n3_73920 + 1.0))) {
{
for (Walk t169295(l_73915); t169295.next();) { Value d_73925 = t169295.now();
{
(void)({ const double t169301 = Jmax(0.35, ({ double t169300 = ({ Value t169296 = get(d_73925, NM(2169), SITE(110909)); (num(t169296) * k_73918); }); Jmin(t169300, (1000.0 / ({ double t169299 = ({ Value t169297 = element(get(d_73925, NM(204), SITE(110910)), 2.0); (num(t169297) - num(element(get(d_73925, NM(204), SITE(110911)), 0.0))); }); Jmax(t169299, ({ Value t169298 = element(get(d_73925, NM(204), SITE(110912)), 3.0); (num(t169298) - num(element(get(d_73925, NM(204), SITE(110913)), 1.0))); })); }))); })); set(d_73925, NM(524), Value(t169301), SITE(110914)); t169301; });
(void)({ const double t169304 = Jmax(4.0, std::ceil(({ double t169303 = ({ Value t169302 = element(get(d_73925, NM(204), SITE(110915)), 2.0); (num(t169302) - num(element(get(d_73925, NM(204), SITE(110916)), 0.0))); }); (t169303 * num(get(d_73925, NM(524), SITE(110917)))); }))); set(d_73925, NM(736), Value(t169304), SITE(110918)); t169304; });
(void)({ const double t169307 = Jmax(4.0, std::ceil(({ double t169306 = ({ Value t169305 = element(get(d_73925, NM(204), SITE(110919)), 3.0); (num(t169305) - num(element(get(d_73925, NM(204), SITE(110920)), 1.0))); }); (t169306 * num(get(d_73925, NM(524), SITE(110921)))); }))); set(d_73925, NM(176), Value(t169307), SITE(110922)); t169307; });
}
}
(void)({ const Value t169308 = l_73915; ({ const Value t169309[] = {Value(function(w12241, "", 2, {}, 2))}; invoke(t169308, NM(21), SITE(110923), t169309, uint32_t(1)); }); });
Value x_73921 = Value(G.PAD3_2959); double y_73922 = G.PAD3_2959; double row7_73923 = 0.0; bool ok2_73924 = true;
for (Walk t169310(l_73915); t169310.next();) { Value d_73928 = t169310.now();
{
if (less(({ Value t169312 = ({ Value t169311 = x_73921; add(t169311, get(d_73928, NM(736), SITE(110924))); }); add(t169312, Value(G.PAD3_2959)); }), SW_73916, 1)) {
{
(void)(x_73921 = Value(G.PAD3_2959));
(void)(y_73922 = ({ double t169314 = y_73922; (t169314 + ({ double t169313 = row7_73923; (t169313 + G.PAD3_2959); })); }));
(void)(row7_73923 = 0.0);
}
}
if (less(({ Value t169316 = ({ double t169315 = y_73922; add(Value(t169315), get(d_73928, NM(176), SITE(110925))); }); add(t169316, Value(G.PAD3_2959)); }), SH3_73917, 1)) {
{
(void)(ok2_73924 = false);
break;
}
}
(void)({ const Value t169317 = x_73921; set(d_73928, NM(0), t169317, SITE(110926)); t169317; });
(void)({ const double t169318 = y_73922; set(d_73928, NM(33), Value(t169318), SITE(110927)); t169318; });
(void)(x_73921 = ({ Value t169320 = x_73921; add(t169320, ({ Value t169319 = get(d_73928, NM(736), SITE(110928)); add(t169319, Value(G.PAD3_2959)); })); }));
(void)(row7_73923 = ({ double t169321 = row7_73923; Jmax(t169321, num(get(d_73928, NM(176), SITE(110929)))); }));
}
}
if (ok2_73924) {
{
(void)({ const double t169324 = Jmin(num(SH3_73917), (std::ceil((({ double t169323 = ({ double t169322 = y_73922; (t169322 + row7_73923); }); (t169323 + G.PAD3_2959); }) / 64.0)) * 64.0)); set(self, NM(2915), Value(t169324), SITE(110930)); t169324; });
return undefined;
}
}
(void)(k_73918 = (k_73918 * 0.93));
}
} }
return undefined;
}
// hull3 98129
Value w12293(const Call& c) { Globals& G = *now_; (void)c;     Value q2_74189 = c[0]; 
Value p_74190 = ({ const Value t169677[] = {get(q2_74189, NM(571), SITE(111222))}; call(G.ccw_2993, undefined, t169677, uint32_t(1)); });
return (truthy(({ const Value t169678[] = {p_74190}; call(G.convex_2994, undefined, t169678, uint32_t(1)); })) ? p_74190 : listed({listed({get(q2_74189, NM(297), SITE(111223)), get(q2_74189, NM(598), SITE(111224))}), listed({get(q2_74189, NM(597), SITE(111225)), get(q2_74189, NM(598), SITE(111226))}), listed({get(q2_74189, NM(597), SITE(111227)), get(q2_74189, NM(599), SITE(111228))}), listed({get(q2_74189, NM(297), SITE(111229)), get(q2_74189, NM(599), SITE(111230))})}));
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
// pt 101107
Value f12562(Value p_75544, Value y_75545, Value out7_75522, Value i_75521, Value off3_75528) { 
return listed({({ Value t172492 = get(p_75544, NM(0), SITE(113785)); add(t172492, Value(({ Value t172491 = get(p_75544, NM(99), SITE(113786)); (num(t172491) * num(f12560(p_75544, i_75521, off3_75528))); }))); }), add(Value(({ Value t172493 = get(p_75544, NM(176), SITE(113787)); (num(t172493) - num(get(out7_75522, NM(33), SITE(113788)))); })), y_75545), ({ Value t172495 = get(p_75544, NM(74), SITE(113789)); add(t172495, Value(({ Value t172494 = get(p_75544, NM(86), SITE(113790)); (num(t172494) * num(f12560(p_75544, i_75521, off3_75528))); }))); })});
}
// dim4 102759
Value w12668(const Call& c) { (void)c;     Value P14_76014 = c[0]; 
return Value(!truthy(get(get(P14_76014, NM(80), SITE(114695)), NM(180), SITE(114696))));
}
// back 103220
Value w12696(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value P14_76089 = c[0]; 
(void)({ const Value t173839 = P14_76089; ({ const Value t173840[] = {TX(8037), Value(2.6), TX(1408), Value(1.0)}; invoke(t173839, NM(1709), SITE(114778), t173840, uint32_t(4)); }); });
(void)({ const Value t173841 = P14_76089; ({ const Value t173842[] = {({ const Value t173843[] = {Value(88.0), Value(64.0), Value(118.0), Value(52.6), Value(6.0), Value(0.0), Value(1.6)}; call(G.pan_3164, undefined, t173843, uint32_t(7)); }), G.SKY3_3172, Value(0.28)}; invoke(t173841, NM(154), SITE(114779), t173842, uint32_t(3)); }); });
Value s2_76090 = ({ const Value t173844[] = {P14_76089, self}; call(G.drv_3174, undefined, t173844, uint32_t(2)); });
(void)({ const Value t173845[] = {P14_76089, ({ const Value t173846[] = {Value((-80.0)), Value(87.0), Value(80.0), Value(200.0)}; call(G.bx_3162, undefined, t173846, uint32_t(4)); }), Value(function(w12697, "", 0, {P14_76089, s2_76090}, 2))}; call(G.inside7_3169, undefined, t173845, uint32_t(3)); });
for (Walk t173847(listed({Value(34.0)})); t173847.next();) { Value x_76091 = t173847.now();
{
(void)({ const Value t173848 = P14_76089; ({ const Value t173849[] = {glue({TX(2295), Value((num(x_76091) - 13.0)), TX(8038), Value((num(x_76091) - 13.0)), TX(8039), Value((num(x_76091) - 13.0)), TX(8040), Value((num(x_76091) - 6.0)), TX(8041), add(x_76091, Value(6.0)), TX(8042), add(x_76091, Value(13.0)), TX(8040), add(x_76091, Value(13.0)), TX(8043), add(x_76091, Value(13.0)), TX(8044)}), Value(3.0), TX(2304), Value(1.0)}; invoke(t173848, NM(1709), SITE(114780), t173849, uint32_t(4)); }); });
(void)({ const Value t173850 = P14_76089; ({ const Value t173851[] = {({ const Value t173852[] = {Value((num(x_76091) - 9.0)), Value(88.0), add(x_76091, Value(9.0)), Value(103.0), Value(4.0)}; call(G.bx_3162, undefined, t173852, uint32_t(5)); }), listed({Value(34.0), Value(36.0), Value(38.0)}), Value(0.95)}; invoke(t173850, NM(169), SITE(114781), t173851, uint32_t(3)); }); });
}
}
(void)({ const Value t173853 = P14_76089; ({ const Value t173854[] = {({ const Value t173855[] = {Value(85.0), Value(62.0), Value(91.6), Value(56.0), Value(4.0), Value(0.0), Value(1.0)}; call(G.pan_3164, undefined, t173855, uint32_t(7)); }), TX(2304)}; invoke(t173853, NM(154), SITE(114782), t173854, uint32_t(2)); }); });
(void)({ const Value t173856 = P14_76089; ({ const Value t173857[] = {({ const Value t173858[] = {Value(76.0), Value(80.0), Value(88.0), Value(70.0), Value(6.0), Value(1.0), Value(1.0)}; call(G.pan_3164, undefined, t173858, uint32_t(7)); }), Value(74.0), Value(90.0), listed({listed({Value(0.0), TX(1339), Value(0.0)}), listed({Value(0.7), TX(1339), Value(0.5)}), listed({Value(1.0), TX(1339), Value(0.1)})})}; invoke(t173856, NM(192), SITE(114783), t173857, uint32_t(4)); }); });
(void)({ const Value t173859[] = {P14_76089, TX(8045)}; call(G.line5_3185, undefined, t173859, uint32_t(2)); });
(void)({ const Value t173860 = P14_76089; ({ const Value t173861[] = {TX(8046), Value(0.5), TX(2299), Value(0.7)}; invoke(t173860, NM(156), SITE(114784), t173861, uint32_t(4)); }); });
(void)({ const Value t173862[] = {P14_76089, listed({listed({Value(52.0), Value(60.0)}), listed({Value(80.0), Value(61.0)}), listed({Value(78.0), Value(73.0)}), listed({Value(54.0), Value(74.0)})}), TX(8047), Value(false), Value(5.0)}; call(G.lam_5878, undefined, t173862, uint32_t(5)); });
(void)({ const Value t173863 = P14_76089; ({ const Value t173864[] = {TX(1405), ({ const Value t173865[] = {Value((-8.0)), Value(83.0), Value(8.0), Value(85.0), Value(0.8)}; call(G.bx_3162, undefined, t173865, uint32_t(5)); })}; invoke(t173863, NM(217), SITE(114785), t173864, uint32_t(2)); }); });
(void)({ const Value t173866 = P14_76089; ({ const Value t173867[] = {({ const Value t173868[] = {Value(20.0), Value(46.0), Value(27.0), Value(50.0), Value(3.0)}; call(G.pan_3164, undefined, t173868, uint32_t(5)); }), TX(2304)}; invoke(t173866, NM(154), SITE(114786), t173867, uint32_t(2)); }); });
return undefined;
}
// vents 103837
Value w12743(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76216 = c[0]; Value x02_76217 = c[1]; Value x12_76218 = c[2]; Value y02_76219 = c[3]; Value y12_76220 = c[4]; Value n3_76221 = c[5]; Value t174472 = c[6]; if (t174472.undef()) t174472 = TX(1408); Value col_76222 = t174472; 
Value d_76223 = ({ const Value t174473[] = {x02_76217, y02_76219, x12_76218, y12_76220, Value(1.5)}; call(G.bx_3162, undefined, t174473, uint32_t(5)); });
(void)({ const Value t174474 = P14_76216; ({ const Value t174475[] = {d_76223, TX(2304), Value(0.55)}; invoke(t174474, NM(154), SITE(114956), t174475, uint32_t(3)); }); });
{ double i_76224 = 0.0;
for (; less(Value(i_76224), n3_76221, 0); (i_76224 = (i_76224 + 1.0))) {
{
Value y_76225 = ({ const Value t174477[] = {({ const Value t174478[] = {y02_76219, y12_76220, Value(((i_76224 + 0.5) / num(n3_76221)))}; call(G.I_3160, undefined, t174478, uint32_t(3)); })}; call(G.N4_3159, undefined, t174477, uint32_t(1)); });
(void)({ const Value t174479 = P14_76216; ({ const Value t174480[] = {glue({TX(2295), add(x02_76217, Value(1.5)), TX(25), y_76225, TX(2296), Value((num(x12_76218) - 1.5)), TX(25), y_76225}), Value(1.3), col_76222, Value(0.9)}; invoke(t174479, NM(156), SITE(114957), t174480, uint32_t(4)); }); });
}
} }
return undefined;
}
// nose 104210
Value w12769(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76270 = c[0]; 
(void)({ Value t174924 = ({ const Value t174923[] = {listed({Value(52.0), Value(74.0), Value(3.0)}), listed({Value(86.0), Value(80.0), Value(6.0)}), listed({Value(92.0), Value(108.0), Value(9.0)}), listed({Value(66.0), Value(98.0), Value(5.0)})}; call(G.pp_3161, undefined, t174923, uint32_t(4)); }); f4036(P14_76270, t174924, Value(74.0), Value(108.0), Value(74.0), Value(87.0), 7.0, listed({Value(104.0), Value(116.0), Value(123.0)})); });
(void)({ const Value t174925 = P14_76270; ({ const Value t174926[] = {TX(1711), ({ const Value t174927[] = {listed({Value(86.0), Value(80.0), Value(3.0)}), listed({Value(93.6), Value(86.0), Value(3.0)}), listed({Value(92.6), Value(109.0), Value(4.0)}), listed({Value(89.4), Value(104.0), Value(3.0)})}; call(G.pp_3161, undefined, t174927, uint32_t(4)); })}; invoke(t174925, NM(217), SITE(115078), t174926, uint32_t(2)); }); });
Value d_76271 = ({ const Value t174928[] = {Value(74.0), Value(47.0), Value(94.0), Value(58.0), Value(4.0), Value(0.0), Value(0.8)}; call(G.pan_3164, undefined, t174928, uint32_t(7)); });
(void)({ const Value t174929[] = {P14_76270, d_76271, Value(74.0), Value(94.0)}; call(G.hole2_3187, undefined, t174929, uint32_t(4)); });
(void)({ const Value t174930[] = {P14_76270, Value(76.0), Value(94.0), Value(3.0), Value(48.0), Value(56.0), TX(1407), Value(0.85), Value(2.0)}; call(G.slats_3186, undefined, t174930, uint32_t(9)); });
(void)({ const Value t174931[] = {P14_76270, ({ const Value t174932[] = {Value(43.0), Value(44.0), Value(50.0), Value(48.0), Value(3.0)}; call(G.pan_3164, undefined, t174932, uint32_t(5)); }), Value(43.0), Value(50.0)}; call(G.hole2_3187, undefined, t174931, uint32_t(4)); });
(void)({ const Value t174933 = P14_76270; ({ const Value t174934[] = {({ const Value t174935[] = {Value(72.0), Value(52.0), Value(6.4), Value(5.0)}; call(G.ov_3163, undefined, t174935, uint32_t(4)); }), TX(1408)}; invoke(t174933, NM(169), SITE(115079), t174934, uint32_t(2)); }); });
(void)f4048(P14_76270, 72.0, 52.0, 4.0);
return undefined;
}
// back 104632
Value w12807(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76347 = c[0]; 
(void)({ const Value t175474[] = {P14_76347, ({ const Value t175475[] = {G.TROL_3231}; call(G.shell2_3167, undefined, t175475, uint32_t(1)); }), Value(function(w12808, "", 0, {P14_76347}, 2))}; call(G.inside7_3169, undefined, t175474, uint32_t(3)); });
for (Walk t175476(listed({Value((-74.0)), Value(0.0), Value(74.0)})); t175476.next();) { Value x_76348 = t175476.now();
(void)({ const Value t175477[] = {P14_76347, ({ const Value t175478[] = {Value((num(x_76348) - 32.0)), Value(146.0), add(x_76348, Value(32.0)), Value(248.0), Value(10.0)}; call(G.bx_3162, undefined, t175478, uint32_t(5)); }), Value(146.0), Value(248.0), Value(2.6)}; call(G.one5_3205, undefined, t175477, uint32_t(5)); });
}
for (Walk t175479(listed({Value((-74.0)), Value(0.0), Value(74.0)})); t175479.next();) { Value x_76349 = t175479.now();
(void)({ const Value t175480 = P14_76347; ({ const Value t175481[] = {({ const Value t175482[] = {Value((num(x_76349) - 34.6)), Value(143.4), add(x_76349, Value(34.6)), Value(250.6), Value(11.0)}; call(G.bx_3162, undefined, t175482, uint32_t(5)); }), Value(1.6), TX(2349), Value(0.8)}; invoke(t175480, NM(156), SITE(115237), t175481, uint32_t(4)); }); });
}
(void)({ const Value t175483[] = {P14_76347, ({ const Value t175484[] = {Value((-106.0)), Value(146.0), Value(106.0), Value(248.0)}; call(G.bx_3162, undefined, t175484, uint32_t(4)); }), Value(function(w12809, "", 0, {P14_76347}, 2))}; call(G.inside7_3169, undefined, t175483, uint32_t(3)); });
for (Walk t175485(listed({Value((-95.0)), Value((-57.0)), Value((-19.0)), Value(19.0), Value(57.0), Value(95.0)})); t175485.next();) { Value x_76351 = t175485.now();
(void)({ const Value t175486 = P14_76347; ({ const Value t175487[] = {({ const Value t175488[] = {Value((num(x_76351) - 16.0)), Value(52.0), add(x_76351, Value(16.0)), Value(90.0), Value(2.0)}; call(G.bx_3162, undefined, t175488, uint32_t(5)); }), Value(0.9), TX(2349), Value(0.6)}; invoke(t175486, NM(156), SITE(115238), t175487, uint32_t(4)); }); });
}
(void)f4035(P14_76347, TX(23), Value(100.0), 122.0, 6.4, TX(1407), undefined);
(void)f4035(P14_76347, TX(1711), Value(84.0), 122.0, 5.0, TX(1407), undefined);
(void)({ const Value t175489 = P14_76347; ({ const Value t175490[] = {TX(2329), ({ const Value t175491[] = {Value(70.0), Value(122.0), Value(4.0)}; call(G.ov_3163, undefined, t175491, uint32_t(3)); })}; invoke(t175489, NM(217), SITE(115239), t175490, uint32_t(2)); }); });
(void)({ const Value t175492 = P14_76347; ({ const Value t175493[] = {Value(0.0), Value(122.0), Value(30.5), Value(15.0)}; invoke(t175492, NM(542), SITE(115240), t175493, uint32_t(4)); }); });
(void)({ const Value t175494 = P14_76347; ({ const Value t175495[] = {({ const Value t175496[] = {Value((-114.0)), Value(40.0), Value(114.0), Value(50.0), Value(2.0)}; call(G.bx_3162, undefined, t175496, uint32_t(5)); }), TX(2304)}; invoke(t175494, NM(154), SITE(115241), t175495, uint32_t(2)); }); });
(void)({ const Value t175497 = P14_76347; ({ const Value t175498[] = {TX(1405), ({ const Value t175499[] = {Value((-14.0)), Value(254.0), Value(14.0), Value(257.0), Value(1.0)}; call(G.bx_3162, undefined, t175499, uint32_t(5)); })}; invoke(t175497, NM(217), SITE(115242), t175498, uint32_t(2)); }); });
return undefined;
}
// nose 105878
Value w12899(const Call& c) { (void)c;     Value P14_76568 = c[0]; 
(void)f4077(P14_76568, TX(1430), made(SHAPE(1881), {Value(304.0)}));
return undefined;
}
// back 105899
Value w12902(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76576 = c[0]; 
(void)({ const Value t176616 = P14_76576; ({ const Value t176617[] = {({ const Value t176618[] = {listed({Value((-114.0)), Value(134.0)}), listed({Value(114.0), Value(134.0)}), listed({Value(122.0), Value(294.0)}), listed({Value((-122.0)), Value(294.0)})}; call(G.pp_3161, undefined, t176618, uint32_t(4)); }), Value(134.0), Value(294.0), listed({listed({Value(0.0), TX(1408), Value(0.22)}), listed({Value(1.0), TX(1551), Value(0.06)})})}; invoke(t176616, NM(192), SITE(115577), t176617, uint32_t(4)); }); });
{ double x_76577 = 14.0;
for (; (x_76577 < 116.0); (void)(x_76577 = (x_76577 + 25.0))) {
(void)({ const Value t176620 = P14_76576; ({ const Value t176621[] = {glue({TX(2295), Value(x_76577), TX(8204), ({ const Value t176622[] = {Value((x_76577 * 1.07))}; call(G.N4_3159, undefined, t176622, uint32_t(1)); }), TX(8205)}), Value(3.0), TX(1400), Value(0.8)}; invoke(t176620, NM(1709), SITE(115578), t176621, uint32_t(4)); }); });
(void)({ const Value t176623 = P14_76576; ({ const Value t176624[] = {glue({TX(2295), Value((x_76577 + 1.8)), TX(8204), ({ const Value t176625[] = {Value(((x_76577 * 1.07) + 1.8))}; call(G.N4_3159, undefined, t176625, uint32_t(1)); }), TX(8205)}), Value(0.7), TX(1551), Value(0.35)}; invoke(t176623, NM(1709), SITE(115579), t176624, uint32_t(4)); }); });
} }
(void)({ const Value t176626 = P14_76576; ({ const Value t176627[] = {({ const Value t176628[] = {Value((-127.0)), Value(291.0), Value(127.0), Value(300.0), Value(1.0)}; call(G.bx_3162, undefined, t176628, uint32_t(5)); }), TX(1339)}; invoke(t176626, NM(154), SITE(115580), t176627, uint32_t(2)); }); });
(void)({ const Value t176629 = P14_76576; ({ const Value t176630[] = {({ const Value t176631[] = {Value((-127.0)), Value(291.0), Value(127.0), Value(300.0), Value(1.0)}; call(G.bx_3162, undefined, t176631, uint32_t(5)); }), Value(0.5), TX(2299), Value(0.6)}; invoke(t176629, NM(156), SITE(115581), t176630, uint32_t(4)); }); });
(void)({ const Value t176632 = P14_76576; ({ const Value t176633[] = {({ const Value t176634[] = {Value((-46.0)), Value(140.0), Value(46.0), Value(206.0), Value(2.0)}; call(G.bx_3162, undefined, t176634, uint32_t(5)); }), Value(1.0), TX(2299), Value(0.8)}; invoke(t176632, NM(156), SITE(115582), t176633, uint32_t(4)); }); });
(void)f4076(P14_76576, Value(126.0), MISSING);
(void)({ const Value t176635[] = {P14_76576, Value(114.0), Value(131.0), Value(200.0)}; call(G.ustape_3251, undefined, t176635, uint32_t(4)); });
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
// back3 110045
Value w13155(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77647 = c[0]; Value d_77648 = c[1]; Value y02_77649 = c[2]; Value y12_77650 = c[3]; 
if (truthy(get(get(P14_77647, NM(80), SITE(117915)), NM(514), SITE(117916)))) {
return undefined;
}
(void)({ const Value t183561 = P14_77647; ({ const Value t183562[] = {d_77648, G.SUIT2_3333}; invoke(t183561, NM(154), SITE(117917), t183562, uint32_t(2)); }); });
(void)({ const Value t183563 = P14_77647; ({ const Value t183564[] = {d_77648, y02_77649, y12_77650, listed({listed({Value(0.0), TX(1408), Value(0.55)}), listed({Value(0.5), TX(1408), Value(0.12)}), listed({Value(0.8), TX(1551), Value(0.04)}), listed({Value(1.0), TX(1551), Value(0.2)})})}; invoke(t183563, NM(192), SITE(117918), t183564, uint32_t(4)); }); });
(void)({ const Value t183565 = P14_77647; ({ const Value t183566[] = {d_77648, Value((-22.0)), Value(22.0), listed({listed({Value(0.0), TX(1408), Value(0.4)}), listed({Value(0.2), TX(1408), Value(0.0)}), listed({Value(0.8), TX(1408), Value(0.0)}), listed({Value(1.0), TX(1408), Value(0.4)})})}; invoke(t183565, NM(1708), SITE(117919), t183566, uint32_t(4)); }); });
(void)({ const Value t183567 = P14_77647; ({ const Value t183568[] = {d_77648, Value(0.4), TX(1408), Value(0.6)}; invoke(t183567, NM(156), SITE(117920), t183568, uint32_t(4)); }); });
return undefined;
}
// bonnet 112700
Value w13257(const Call& c) { (void)c;     Value P14_78190 = c[0]; 
(void)({ const Value t188759 = P14_78190; ({ const Value t188760[] = {TX(10259), Value((-22.0)), Value((-13.0)), listed({listed({Value(0.0), TX(1400)}), listed({Value(0.6), TX(1430)}), listed({Value(1.0), TX(1339)})})}; invoke(t188759, NM(192), SITE(119684), t188760, uint32_t(4)); }); });
(void)({ const Value t188761 = P14_78190; ({ const Value t188762[] = {TX(10260), Value(0.4), TX(2299), Value(0.6)}; invoke(t188761, NM(156), SITE(119685), t188762, uint32_t(4)); }); });
Value S37_78191 = TX(10261);
(void)({ const Value t188763 = P14_78190; ({ const Value t188764[] = {S37_78191}; invoke(t188763, NM(154), SITE(119686), t188764, uint32_t(1)); }); });
(void)({ const Value t188765 = P14_78190; ({ const Value t188766[] = {S37_78191, Value((-18.0)), Value((-10.8)), listed({listed({Value(0.0), TX(1400), Value(0.5)}), listed({Value(1.0), TX(1339), Value(0.7)})})}; invoke(t188765, NM(192), SITE(119687), t188766, uint32_t(4)); }); });
(void)({ const Value t188767 = P14_78190; ({ const Value t188768[] = {S37_78191, Value(0.4), TX(2299), Value(0.6)}; invoke(t188767, NM(156), SITE(119688), t188768, uint32_t(4)); }); });
(void)({ const Value t188769 = P14_78190; ({ const Value t188770[] = {TX(10262), Value(0.9), TX(1408), Value(1.0)}; invoke(t188769, NM(156), SITE(119689), t188770, uint32_t(4)); }); });
(void)({ const Value t188771 = P14_78190; ({ const Value t188772[] = {TX(10263), Value(0.9), TX(1408), Value(1.0)}; invoke(t188771, NM(156), SITE(119690), t188772, uint32_t(4)); }); });
return undefined;
}
// rocker 115715
Value w13385(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78930 = c[0]; Value x_78931 = c[1]; Value y_78932 = c[2]; Value t193951 = c[3]; if (t193951.undef()) t193951 = Value(2.6); Value w_78933 = t193951; Value t193952 = c[4]; if (t193952.undef()) t193952 = Value(4.2); Value h4_78934 = t193952; Value t193953 = c[5]; if (t193953.undef()) t193953 = listed({Value(120.0), Value(124.0), Value(126.0)}); Value face4_78935 = t193953; 
(void)({ const Value t193954 = P14_78930; ({ const Value t193955[] = {({ const Value t193956[] = {x_78931, y_78932, w_78933, h4_78934, Value(0.3)}; call(G.box6_3371, undefined, t193956, uint32_t(5)); }), TX(1408)}; invoke(t193954, NM(154), SITE(121721), t193955, uint32_t(2)); }); });
(void)({ const Value t193957 = P14_78930; ({ const Value t193958[] = {({ const Value t193959[] = {x_78931, y_78932, w_78933, h4_78934, Value(0.3)}; call(G.box6_3371, undefined, t193959, uint32_t(5)); }), Value(0.3), TX(2336), Value(0.85)}; invoke(t193957, NM(156), SITE(121722), t193958, uint32_t(4)); }); });
(void)({ const Value t193960 = P14_78930; ({ const Value t193961[] = {({ const Value t193962[] = {x_78931, y_78932, Value((num(w_78933) - 0.9)), Value((num(h4_78934) - 1.0)), Value(0.2)}; call(G.box6_3371, undefined, t193962, uint32_t(5)); }), Value((num(y_78932) - (num(h4_78934) / 2.0))), add(y_78932, Value((num(h4_78934) / 2.0))), listed({listed({Value(0.0), face4_78935, Value(0.5)}), listed({Value(0.5), face4_78935}), listed({Value(1.0), listed({Value(225.0), Value(228.0), Value(228.0)}), Value(0.8)})})}; invoke(t193960, NM(192), SITE(121723), t193961, uint32_t(4)); }); });
return undefined;
}
// function 117741
Value w13454(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_79475 = c.fn->held_()[0];   
Value b_79480 = ({ const Value t197604[] = {TX(12045)}; call(G.half2_3316, undefined, t197604, uint32_t(1)); });
(void)({ const Value t197605 = P14_79475; ({ const Value t197606[] = {b_79480}; invoke(t197605, NM(154), SITE(123104), t197606, uint32_t(1)); }); });
(void)({ const Value t197607 = P14_79475; ({ const Value t197608[] = {b_79480, Value((-78.0)), Value(78.0), listed({listed({Value(0.0), TX(1621), Value(0.5)}), listed({Value(0.12), TX(1621), Value(0.08)}), listed({Value(0.88), TX(1621), Value(0.08)}), listed({Value(1.0), TX(1621), Value(0.5)})})}; invoke(t197607, NM(1708), SITE(123105), t197608, uint32_t(4)); }); });
(void)({ const Value t197609 = P14_79475; ({ const Value t197610[] = {b_79480, Value(43.0), Value(56.0), listed({listed({Value(0.0), TX(1400), Value(0.4)}), listed({Value(0.45), TX(1400), Value(0.05)}), listed({Value(0.7), TX(1339), Value(0.2)}), listed({Value(1.0), TX(1339), Value(0.7)})})}; invoke(t197609, NM(192), SITE(123106), t197610, uint32_t(4)); }); });
return undefined;
}
// function 117785
Value w13458(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_79481 = c.fn->held_()[0];   
Value f3_79483 = ({ const Value t197734[] = {TX(12072)}; call(G.shut_3318, undefined, t197734, uint32_t(1)); });
(void)({ const Value t197735 = P14_79481; ({ const Value t197736[] = {f3_79483}; invoke(t197735, NM(169), SITE(123155), t197736, uint32_t(1)); }); });
(void)({ const Value t197737 = P14_79481; ({ const Value t197738[] = {f3_79483, Value(62.0), Value(70.0), listed({listed({Value(0.0), TX(1400), Value(0.5)}), listed({Value(1.0), TX(1400), Value(0.12)})})}; invoke(t197737, NM(1710), SITE(123156), t197738, uint32_t(4)); }); });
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
// screws 118621
Value w13485(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79664 = c[0]; Value l_79665 = c[1]; Value t199363 = c[2]; if (t199363.undef()) t199363 = listed({Value(120.0), Value(126.0), Value(130.0)}); Value c2_79666 = t199363; 
for (Walk t199364(l_79665); t199364.next();) { const Value t199365 = listOf(t199364.now()); Value x_79667 = element(t199365, 0.0); Value y_79668 = element(t199365, 1.0);
(void)({ const Value t199366 = P14_79664; ({ const Value t199367[] = {({ const Value t199368[] = {x_79667, y_79668, Value(0.45)}; call(G.ov2_3320, undefined, t199368, uint32_t(3)); }), c2_79666}; invoke(t199366, NM(154), SITE(123694), t199367, uint32_t(2)); }); });
}
return undefined;
}
// draw 119510
Value w13547(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80059 = c[0]; Value L2_80060 = c[1]; Value X_80061 = c[2]; 
const Value t200986 = listOf(({ const Value t200985[] = {P14_80059, L2_80060, X_80061, made(SHAPE(1895), {Value(0.5), Value(0.44), Value(18.0), Value(16.0), Value(7.0)})}; call(G.gap2_3483, undefined, t200985, uint32_t(4)); })); Value x_80062 = element(t200986, 0.0); Value y_80063 = element(t200986, 1.0);
(void)({ const Value t200987[] = {P14_80059, ({ const Value t200988[] = {Value((num(x_80062) * 0.8)), Value(0.0), Value((num(x_80062) * 0.3)), y_80063, Value(3.0)}; call(G.between4_3493, undefined, t200988, uint32_t(5)); }), Value(0.0), y_80063, Value(0.1)}; call(G.raise_3486, undefined, t200987, uint32_t(5)); });
(void)({ const Value t200989[] = {P14_80059, ({ const Value t200990[] = {Value((num(x_80062) * 0.8)), Value(0.0), Value((num(x_80062) * 0.3)), y_80063, Value(3.0)}; call(G.two5_3491, undefined, t200990, uint32_t(5)); }), Value(0.5), Value(1.4)}; call(G.fold_3485, undefined, t200989, uint32_t(4)); });
(void)({ const Value t200991[] = {P14_80059, ({ const Value t200992[] = {Value((num(x_80062) * 1.55)), Value(0.0), Value((num(x_80062) * 1.62)), y_80063, Value(4.0)}; call(G.two5_3491, undefined, t200992, uint32_t(5)); }), Value(0.36), Value(1.8)}; call(G.fold_3485, undefined, t200991, uint32_t(4)); });
(void)({ const Value t200993[] = {P14_80059, Value((num(x_80062) * 1.62)), Value((num(x_80062) * 1.7)), Value(0.0), add(L2_80060, Value(20.0)), Value(6.0), Value(28.0), made(SHAPE(1892), {Value(4.0)})}; call(G.wing_3481, undefined, t200993, uint32_t(8)); });
(void)({ const Value t200994 = P14_80059; ({ const Value t200995[] = {glue({TX(2295), ({ const Value t200996[] = {Value((num(x_80062) * 0.3))}; call(G.N5_3479, undefined, t200996, uint32_t(1)); }), TX(25), ({ const Value t200997[] = {add(y_80063, Value(10.0))}; call(G.N5_3479, undefined, t200997, uint32_t(1)); }), TX(2296), ({ const Value t200998[] = {Value((num(x_80062) * 0.95))}; call(G.N5_3479, undefined, t200998, uint32_t(1)); }), TX(25), ({ const Value t200999[] = {add(y_80063, Value(4.0))}; call(G.N5_3479, undefined, t200999, uint32_t(1)); }), TX(2296), ({ const Value t201000[] = {Value((num(x_80062) * 0.88))}; call(G.N5_3479, undefined, t201000, uint32_t(1)); }), TX(25), ({ const Value t201001[] = {add(y_80063, Value(8.0))}; call(G.N5_3479, undefined, t201001, uint32_t(1)); }), TX(2296), ({ const Value t201002[] = {Value((num(x_80062) * 0.34))}; call(G.N5_3479, undefined, t201002, uint32_t(1)); }), TX(25), ({ const Value t201003[] = {add(y_80063, Value(13.0))}; call(G.N5_3479, undefined, t201003, uint32_t(1)); }), TX(2297)}), TX(1408), Value(0.85)}; invoke(t200994, NM(169), SITE(124202), t200995, uint32_t(3)); }); });
return undefined;
}
// constructor 120417
Value w13649(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_80428 = c[0]; 
(void)({ const Value t202096 = gl_80428; set(self, NM(278), t202096, SITE(124956)); t202096; });
(void)({ const Value t202097 = construct(global(NM(369), SITE(124957)), nullptr, uint32_t(0)); set(self, NM(524), t202097, SITE(124958)); t202097; });
(void)({ const Value t202098 = Value(array()); set(self, NM(445), t202098, SITE(124959)); t202098; });
(void)({ const Value t202103 = ({ const Value t202101 = ({ const Value t202099 = global(NM(30), SITE(124960)); ({ const Value t202100[] = {TX(303)}; invoke(t202099, NM(591), SITE(124961), t202100, uint32_t(1)); }); }); ({ const Value t202102[] = {TX(304)}; invoke(t202101, NM(592), SITE(124962), t202102, uint32_t(1)); }); }); set(self, NM(99), t202103, SITE(124963)); t202103; });
(void)({ const Value t202105 = ({ const Value t202104[] = {Value(30.0)}; construct(global(NM(485), SITE(124964)), t202104, uint32_t(1)); }); set(self, NM(755), t202105, SITE(124965)); t202105; });
(void)({ const double t202106 = 0.0; set(self, NM(86), Value(t202106), SITE(124966)); t202106; });
return self;
}
// function 120485
Value w13657(const Call& c) { Globals& G = *now_; (void)c;   const Value K_80435 = c.fn->held_()[0]; const Value g_80462 = c.fn->held_()[1];   
return f1442(K_80435, ({ Value t202261 = get(g_80462, NM(81), SITE(125109)); (num(t202261) - G.SIGN_1025); }), g_80462);
}
// function 122659
Value w13850(const Call& c) { (void)c;     Value l2_81796 = c[0]; 
return Value(equal(get(l2_81796, NM(9), SITE(128225)), TX(166)));
}
// on 122899
Value w13889(const Call& c) { Globals& G = *now_; (void)c;     Value p_81962 = c[0]; Value v_81963 = c[1]; Value t_81964 = c[2]; Value c2_81965 = c[3]; Value D9_81966 = c[4]; 
if (truthy(get(D9_81966, NM(1115), SITE(128411)))) {
{
(void)({ const Value t206030 = p_81962; ({ const Value t206031[] = {get(v_81963, NM(867), SITE(128412)), Value(20.0), Value((-2.6)), Value(4.0), TX(5452), G.LEAN2_3609}; invoke(t206030, NM(2380), SITE(128413), t206031, uint32_t(6)); }); });
(void)({ const Value t206032 = p_81962; ({ const Value t206033[] = {get(G.U_107, NM(86), SITE(128414)), Value(20.0), Value(1.6), Value(1.15), TX(12667)}; invoke(t206032, NM(3037), SITE(128415), t206033, uint32_t(5)); }); });
(void)({ const Value t206034[] = {p_81962, v_81963, Value((-26.0)), Value((-4.0)), Value(10.0), TX(12668), TX(12666), Value(3.1)}; call(G.TEMPS_3623, undefined, t206034, uint32_t(8)); });
(void)({ const Value t206035 = D9_81966; ({ const Value t206036[] = {p_81962, TX(12669), Value(20.0), Value(5.4), Value(1.25), TX(12667)}; invoke(t206035, NM(1003), SITE(128416), t206036, uint32_t(6)); }); });
return undefined;
}
}
double r_81967 = 9.2; double y_81968 = (-0.4); double q2_81970 = ({ Value t206037 = get(v_81963, NM(28), SITE(128417)); (num(t206037) / num(get(v_81963, NM(252), SITE(128418)))); });
(void)({ const Value t206038[] = {p_81962, Value(0.0), Value(y_81968), Value(7.9), Value(9.1), f13890(0.0), f13890(({ Value t206039 = get(v_81963, NM(1067), SITE(128419)); (num(t206039) / num(get(v_81963, NM(252), SITE(128420)))); })), TX(1525)}; call(G.wedge_3624, undefined, t206038, uint32_t(8)); });
(void)({ const Value t206040[] = {p_81962, Value(0.0), Value(y_81968), Value(7.9), Value(9.1), f13890(({ Value t206041 = get(v_81963, NM(1067), SITE(128421)); (num(t206041) / num(get(v_81963, NM(252), SITE(128422)))); })), f13890(1.0), TX(12670)}; call(G.wedge_3624, undefined, t206040, uint32_t(8)); });
if ((q2_81970 > 0.004)) {
(void)({ const Value t206042[] = {p_81962, Value(0.0), Value(y_81968), Value(7.9), Value(9.1), f13890(0.0), f13890(q2_81970), (({ Value t206043 = get(v_81963, NM(28), SITE(128423)); less(t206043, get(v_81963, NM(1067), SITE(128424)), 1); }) ? TX(5461) : TX(5464))}; call(G.wedge_3624, undefined, t206042, uint32_t(8)); });
}
{ double i_81972 = 0.0;
for (; ({ double t206045 = i_81972; (t206045 <= (num(get(v_81963, NM(252), SITE(128425))) / 1000.0)); }); (i_81972 = (i_81972 + 1.0))) {
{
Value g_81973 = f13890(({ double t206046 = (i_81972 * 1000.0); (t206046 / num(get(v_81963, NM(252), SITE(128426)))); })); double C3_81974 = std::cos(num(g_81973)); double s2_81975 = std::sin(num(g_81973));
(void)({ const Value t206047 = p_81962; ({ const Value t206048[] = {TX(1489), Value(0.28), Value((C3_81974 * 7.8)), Value((y_81968 + (s2_81975 * 7.8))), Value((C3_81974 * 9.2)), Value((y_81968 + (s2_81975 * 9.2)))}; invoke(t206047, NM(195), SITE(128427), t206048, uint32_t(6)); }); });
(void)({ const Value t206049 = p_81962; ({ const Value t206050[] = {Value(i_81972), Value((C3_81974 * 6.7)), Value((y_81968 + (s2_81975 * 6.7))), Value(1.05), (({ double t206051 = (i_81972 * 1000.0); less(Value(t206051), get(v_81963, NM(1067), SITE(128428)), 3); }) ? TX(4887) : TX(3466)), G.LEAN2_3609}; invoke(t206049, NM(2380), SITE(128429), t206050, uint32_t(6)); }); });
}
} }
(void)({ const Value t206052 = p_81962; ({ const Value t206053[] = {get(v_81963, NM(57), SITE(128430)), Value(0.0), Value((y_81968 - 0.2)), Value(5.4), TX(5418), made(SHAPE(1044), {Value(0.62), Value(0.15), Value(0.35), Value(0.2)})}; invoke(t206052, NM(2380), SITE(128431), t206053, uint32_t(6)); }); });
(void)({ const Value t206054 = p_81962; ({ const Value t206055[] = {get(v_81963, NM(867), SITE(128432)), Value(19.0), Value((-2.6)), Value(4.0), TX(5452), G.LEAN2_3609}; invoke(t206054, NM(2380), SITE(128433), t206055, uint32_t(6)); }); });
(void)({ const Value t206056 = p_81962; ({ const Value t206057[] = {get(G.U_107, NM(86), SITE(128434)), Value(19.0), Value(1.6), Value(1.15), TX(12667)}; invoke(t206056, NM(3037), SITE(128435), t206057, uint32_t(5)); }); });
(void)({ const Value t206058[] = {p_81962, v_81963, Value((-25.4)), Value((-4.0)), Value(11.0), TX(12668), TX(12666), Value(3.1)}; call(G.TEMPS_3623, undefined, t206058, uint32_t(8)); });
(void)({ const Value t206059 = D9_81966; ({ const Value t206060[] = {p_81962, TX(12669), Value(19.0), Value(5.4), Value(1.25), TX(12667)}; invoke(t206059, NM(1003), SITE(128436), t206060, uint32_t(6)); }); });
return undefined;
}
// write 123473
Value w13945(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_82206 = c[0]; Value s2_82207 = c[1]; Value x_82208 = c[2]; Value y_82209 = c[3]; Value h4_82210 = c[4]; Value col_82211 = c[5]; Value st4_82212 = c[6]; 
if (({ double t206562 = (num(h4_82210) * num(get(p_82206, NM(3120), SITE(128900)))); (t206562 < (G.LEAST_3603 * 0.98)); })) {
return Value(false);
}
if (truthy(({ const Value t206563 = regex(TX(12719), ""); ({ const Value t206564[] = {s2_82207}; invoke(t206563, NM(186), SITE(128901), t206564, uint32_t(1)); }); }))) {
(void)({ const Value t206565 = p_82206; ({ const Value t206566[] = {s2_82207, x_82208, y_82209, h4_82210, col_82211, st4_82212}; invoke(t206565, NM(2430), SITE(128902), t206566, uint32_t(6)); }); });
} else {
(void)({ const Value t206567 = p_82206; ({ const Value t206568[] = {s2_82207, x_82208, y_82209, h4_82210, col_82211}; invoke(t206567, NM(3037), SITE(128903), t206568, uint32_t(5)); }); });
}
(void)({ const Value t206569 = get(self, NM(1203), SITE(128904)); ({ const Value t206570[] = {listed({get(self, NM(6), SITE(128905)), s2_82207, x_82208, y_82209, Value((num(h4_82210) * num(get(p_82206, NM(3120), SITE(128906)))))})}; invoke(t206569, NM(5), SITE(128907), t206570, uint32_t(1)); }); });
return Value(true);
}
// door 124190
Value w14031(const Call& c) { (void)c;     Value D9_82699 = c[0]; 
(void)({ const Value t207748 = D9_82699; ({ const Value t207749[] = {TX(12782), Value(0.5), TX(1408), Value(0.7)}; invoke(t207748, NM(156), SITE(129750), t207749, uint32_t(4)); }); });
(void)({ const Value t207750 = D9_82699; ({ const Value t207751[] = {TX(12783), listed({Value(48.0), Value(52.0), Value(55.0)})}; invoke(t207750, NM(154), SITE(129751), t207751, uint32_t(2)); }); });
(void)({ const Value t207752 = D9_82699; ({ const Value t207753[] = {TX(12783), Value(0.4), TX(1408), Value(0.7)}; invoke(t207752, NM(306), SITE(129752), t207753, uint32_t(4)); }); });
(void)({ const Value t207754 = D9_82699; ({ const Value t207755[] = {({ const Value t207756 = D9_82699; ({ const Value t207757[] = {Value(17.0), Value(10.0), Value(31.0), Value(16.0), Value(2.4)}; invoke(t207756, NM(204), SITE(129753), t207757, uint32_t(5)); }); }), listed({Value(18.0), Value(20.0), Value(21.0)})}; invoke(t207754, NM(154), SITE(129754), t207755, uint32_t(2)); }); });
(void)({ const Value t207758 = D9_82699; ({ const Value t207759[] = {TX(12784), listed({listed({Value(0.0), listed({Value(60.0), Value(64.0), Value(67.0)})}), listed({Value(1.0), listed({Value(122.0), Value(127.0), Value(131.0)})})}), Value(1.5)}; invoke(t207758, NM(192), SITE(129755), t207759, uint32_t(3)); }); });
(void)({ const Value t207760 = D9_82699; ({ const Value t207761[] = {TX(12785), listed({Value(30.0), Value(33.0), Value(35.0)}), Value(1.0), Value(4.0)}; invoke(t207760, NM(154), SITE(129756), t207761, uint32_t(4)); }); });
(void)({ const Value t207762 = D9_82699; ({ const Value t207763[] = {TX(12786), Value(0.5), listed({Value(118.0), Value(123.0), Value(127.0)}), Value(0.5), Value(4.0)}; invoke(t207762, NM(156), SITE(129757), t207763, uint32_t(5)); }); });
(void)({ const Value t207764 = D9_82699; ({ const Value t207765[] = {({ const Value t207766 = D9_82699; ({ const Value t207767[] = {Value(8.0), Value(34.0), Value(7.0)}; invoke(t207766, NM(40), SITE(129758), t207767, uint32_t(3)); }); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t207764, NM(154), SITE(129759), t207765, uint32_t(2)); }); });
(void)({ const Value t207768 = D9_82699; ({ const Value t207769[] = {({ const Value t207770 = D9_82699; ({ const Value t207771[] = {Value(8.0), Value(34.0), Value(7.0)}; invoke(t207770, NM(40), SITE(129760), t207771, uint32_t(3)); }); }), Value(0.4), TX(2318), Value(0.35)}; invoke(t207768, NM(306), SITE(129761), t207769, uint32_t(4)); }); });
return undefined;
}
// silencer 126069
Value w14229(const Call& c) { Globals& G = *now_; (void)c;      
return G.silencer_3732;
}
// in 126154
Value w14246(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_83196 = c[0]; Value b_83197 = c[1]; Value f3_83198 = c[2]; Value t209864 = c[3]; if (t209864.undef()) t209864 = Value(0.0); Value rot_83199 = t209864; Value t209865 = c[4]; if (t209865.undef()) t209865 = Value(1.0); Value sx_83200 = t209865; Value t209866 = c[5]; if (t209866.undef()) t209866 = sx_83200; Value sy_83201 = t209866; 
Value x_83202 = get(self, NM(0), SITE(131006));
(void)({ const Value t209867 = x_83202; invoke(t209867, NM(54), SITE(131007), nullptr, uint32_t(0)); });
(void)({ const Value t209868 = x_83202; ({ const Value t209869[] = {a2_83196, b_83197}; invoke(t209868, NM(153), SITE(131008), t209869, uint32_t(2)); }); });
if (truthy(rot_83199)) {
(void)({ const Value t209870 = x_83202; ({ const Value t209871[] = {rot_83199}; invoke(t209870, NM(526), SITE(131009), t209871, uint32_t(1)); }); });
}
if ((!equal(sx_83200, Value(1.0)) || !equal(sy_83201, Value(1.0)))) {
(void)({ const Value t209872 = x_83202; ({ const Value t209873[] = {sx_83200, sy_83201}; invoke(t209872, NM(128), SITE(131010), t209873, uint32_t(2)); }); });
}
Value was_83203 = get(self, NM(107), SITE(131011));
(void)({ const Value t209874 = self; const Value t209876 = get(t209874, NM(107), SITE(131012)); const double t209877 = (num(t209876) * std::fabs(num(sx_83200))); set(t209874, NM(107), Value(t209877), SITE(131013)); t209877; });
(void)({ const Value t209878[] = {self}; call(f3_83198, undefined, t209878, uint32_t(1)); });
(void)({ const Value t209879 = was_83203; set(self, NM(107), t209879, SITE(131014)); t209879; });
(void)({ const Value t209880 = x_83202; invoke(t209880, NM(61), SITE(131015), nullptr, uint32_t(0)); });
return undefined;
}
// rng 126943
Value w14344(const Call& c) { (void)c;     Box* s2_83562 = box(c[0]); 
return Value(function(w14345, "", 0, {Value(reinterpret_cast<uint64_t>(s2_83562), 0)}, 2));
}
// function 127121
Value w14365(const Call& c) { Globals& G = *now_; (void)c;   const Value G14_83598 = c.fn->held_()[0]; const Value j_83600 = c.fn->held_()[1]; const Value o_83601 = c.fn->held_()[2];  Value p2_83602 = c[0]; 
(void)({ const Value t210954 = p2_83602; ({ const Value t210955[] = {Value((num(get(G14_83598, NM(509), SITE(131619))) - 0.2)), add(Value((0.38 - num(get(G14_83598, NM(97), SITE(131620))))), j_83600), Value(function(w14366, "", 1, {o_83601}, 2))}; invoke(t210954, NM(404), SITE(131621), t210955, uint32_t(3)); }); });
(void)({ const Value t210956 = p2_83602; ({ const Value t210957[] = {listed({listed({add(get(G14_83598, NM(509), SITE(131622)), Value(0.02)), Value((1.18 - num(get(G14_83598, NM(97), SITE(131623)))))}), listed({Value((num(get(G14_83598, NM(509), SITE(131624))) - 0.5)), Value((1.52 - num(get(G14_83598, NM(97), SITE(131625)))))})}), G.INK6_3773, Value(0.05)}; invoke(t210956, NM(156), SITE(131626), t210957, uint32_t(3)); }); });
(void)({ const Value t210958 = p2_83602; ({ const Value t210959[] = {listed({listed({add(get(G14_83598, NM(509), SITE(131627)), Value(0.02)), Value((1.18 - num(get(G14_83598, NM(97), SITE(131628)))))}), listed({Value((num(get(G14_83598, NM(509), SITE(131629))) - 0.5)), Value((1.52 - num(get(G14_83598, NM(97), SITE(131630)))))})}), TX(3950), Value(0.034)}; invoke(t210958, NM(156), SITE(131631), t210959, uint32_t(3)); }); });
return undefined;
}
// boxGoes 128570
Value w14488(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value mode_84109 = c[0]; 
Value x_84110 = get(self, NM(297), SITE(132463)); Value v_84111 = get(self, NM(141), SITE(132464)); bool chain2_84112 = (equal(get(self, NM(9), SITE(132465)), TX(1209)) || equal(get(self, NM(9), SITE(132466)), TX(3597)));
(void)({ const Value t212174 = made(SHAPE(2004), {mode_84109, Value(0.0), Value(chain2_84112), Value(0.05)}); set(self, NM(204), t212174, SITE(132467)); t212174; });
if (equal(mode_84109, Value(1.0))) {
{
{ double n3_84113 = 0.0;
for (; (n3_84113 < 7.0); (n3_84113 = (n3_84113 + 1.0))) {
(void)({ const Value t212176 = self; ({ const Value t212177[] = {get(G.BIT_3059, NM(2929), SITE(132468)), ({ Value t212178 = add(x_84110, Value((num(get(self, NM(1087), SITE(132469))) * 0.5))); add(t212178, Value((num(call(G.bi_3052, undefined, nullptr, uint32_t(0))) * 0.2))); }), Value(0.25), Value((num(v_84111) * num(({ const Value t212179[] = {Value(0.7), Value(1.0)}; call(G.between3_3053, undefined, t212179, uint32_t(2)); })))), ({ const Value t212180[] = {Value((-1.0)), Value(1.5)}; call(G.between3_3053, undefined, t212180, uint32_t(2)); }), ({ const Value t212181[] = {Value(0.02), Value(0.05)}; call(G.between3_3053, undefined, t212181, uint32_t(2)); }), Value(0.03)}; invoke(t212176, NM(2928), SITE(132470), t212177, uint32_t(7)); }); });
} }
(void)({ const Value t212187 = ({ const Value t212182 = self; ({ const Value t212183[] = {get(G.BIT_3059, NM(57), SITE(132471)), add(x_84110, Value((num(get(self, NM(1087), SITE(132472))) * 0.5))), Value(0.2), Value(({ double t212186 = (num(v_84111) * 0.8); (t212186 + (truthy(({ const Value t212185 = get(self, NM(838), SITE(132473)); truthy(t212185) ? t212185 : Value(less(v_84111, Value(3.0), 0)); })) ? (-num(({ const Value t212184[] = {Value(0.9), Value(1.5)}; call(G.between3_3053, undefined, t212184, uint32_t(2)); }))) : 0.0)); })), Value(1.6), Value((equal(get(self, NM(9), SITE(132474)), TX(1268)) ? 0.12 : 0.078)), Value(0.08), Value(1.0)}; invoke(t212182, NM(2928), SITE(132475), t212183, uint32_t(8)); }); }); set(self, NM(57), t212187, SITE(132476)); t212187; });
(void)({ const double t212188 = Jmax(num(get(self, NM(2056), SITE(132477))), 0.6); set(self, NM(2056), Value(t212188), SITE(132478)); t212188; });
}
}
if ((equal(mode_84109, Value(2.0)) && chain2_84112)) {
(void)({ const Value t212189 = self; ({ const Value t212190[] = {get(G.BIT_3059, NM(3208), SITE(132479)), add(x_84110, Value((num(get(self, NM(1087), SITE(132480))) * 0.4))), Value(0.3), Value((num(v_84111) * 0.8)), Value(1.2), Value(0.55), Value(0.04)}; invoke(t212189, NM(2928), SITE(132481), t212190, uint32_t(7)); }); });
}
if (equal(mode_84109, Value(3.0))) {
(void)({ const double t212191 = 1.0; set(self, NM(3183), Value(t212191), SITE(132482)); t212191; });
}
(void)({ const Value t212192 = get(self, NM(2268), SITE(132483)); const Value t212194 = get(t212192, NM(3201), SITE(132484)); const Value t212195 = add(t212194, Value((equal(mode_84109, Value(2.0)) ? (-0.6) : (-0.3)))); set(t212192, NM(3201), t212195, SITE(132485)); t212195; });
return undefined;
}
// function 128774
Value w14510(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
(void)({ const double t212694 = 0.0; set(self, NM(3185), Value(t212694), SITE(132759)); t212694; });
(void)({ const double t212695 = Jmin(num(get(self, NM(1696), SITE(132760))), 0.45); set(self, NM(1696), Value(t212695), SITE(132761)); t212695; });
return undefined;
}
// camera 129139
Value w14530(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_84398 = c[0]; Value dt_84399 = c[1]; 
Value c2_84400 = get(self, NM(1305), SITE(133428)); Value g_84401 = get(self, NM(2927), SITE(133429)); Value k_84402 = get(self, NM(9), SITE(133430)); bool big3_84403 = (equal(k_84402, TX(1268)) || equal(k_84402, TX(7982))); bool small9_84404 = (equal(k_84402, TX(1209)) || equal(k_84402, TX(3597))); Value d_84405 = get(self, NM(193), SITE(133431)); Value v_84406 = get(self, NM(141), SITE(133432)); Value ph_84407 = ({ const Value t213445 = get(t_84398, NM(1681), SITE(133433)); truthy(t213445) ? t213445 : Value(0.0); }); double m3_84408 = (truthy(({ const Value t213447 = get(self, NM(1621), SITE(133437)); !truthy(t213447) ? t213447 : Value(!truthy(get(get(self, NM(1621), SITE(133438)), NM(825), SITE(133439)))); })) ? ({ Value t213446 = get(get(self, NM(1621), SITE(133434)), NM(0), SITE(133435)); (num(t213446) - num(get(self, NM(507), SITE(133436)))); }) : 0.0);
Value zoom_84409 = Value(1.0); Value off3_84410 = Value(0.0); Value at11_84411 = Value(0.36); double fast_84412 = 2.6;
if (less(get(self, NM(395), SITE(133440)), Value(1.0), 1)) {
{
if (truthy(({ const Value t213449 = ({ const Value t213448 = get(self, NM(82), SITE(133441)); !truthy(t213448) ? t213448 : Value(less(ph_84407, Value(2.0), 0)); }); !truthy(t213449) ? t213449 : Value(less(get(self, NM(507), SITE(133442)), Value(3.0), 0)); }))) {
{
(void)(zoom_84409 = Value((big3_84403 ? 1.0 : (small9_84404 ? 1.8 : 1.35))));
(void)(at11_84411 = Value(0.6));
}
} else {
if ((equal(ph_84407, Value(2.0)) && less(get(self, NM(507), SITE(133443)), Value(14.0), 0))) {
{
Value f4_84414 = ({ const Value t213450[] = {Value((num(get(self, NM(507), SITE(133444))) / 14.0))}; call(G.clamp18_3810, undefined, t213450, uint32_t(1)); });
(void)(zoom_84409 = ({ const Value t213451[] = {Value((small9_84404 ? 1.8 : 1.35)), Value(1.0), f4_84414}; call(G.mix13_3811, undefined, t213451, uint32_t(3)); }));
(void)(at11_84411 = ({ const Value t213452[] = {Value(0.5), Value(0.36), f4_84414}; call(G.mix13_3811, undefined, t213452, uint32_t(3)); }));
(void)(fast_84412 = 4.0);
}
} else {
if (truthy(({ const Value t213454 = ({ const Value t213453 = get(self, NM(1689), SITE(133445)); !truthy(t213453) ? t213453 : Value(!truthy(get(get(self, NM(1689), SITE(133446)), NM(2664), SITE(133447)))); }); !truthy(t213454) ? t213454 : Value(less(v_84406, Value(3.0), 1)); }))) {
(void)(at11_84411 = Value(0.52));
} else {
if (truthy(({ const Value t213456 = get(self, NM(2003), SITE(133448)); !truthy(t213456) ? t213456 : ({ const double t213455 = m3_84408; truthy(t213455) ? Value(t213455) : Value(less(get(get(self, NM(2003), SITE(133449)), NM(93), SITE(133450)), Value(9.0), 0)); }); }))) {
{
(void)(zoom_84409 = Value((big3_84403 ? 1.4 : 1.75)));
(void)(at11_84411 = Value(0.56));
(void)(off3_84410 = (truthy(m3_84408) ? ({ const Value t213457[] = {({ const Value t213458[] = {Value((num(d_84405) - 1.2)), Value(m3_84408), Value(0.55)}; call(G.mix13_3811, undefined, t213458, uint32_t(3)); }), Value((num(d_84405) - 14.0)), d_84405}; call(G.clamp18_3810, undefined, t213457, uint32_t(3)); }) : Value((num(d_84405) - 0.6))));
(void)(fast_84412 = (less(get(get(self, NM(2003), SITE(133451)), NM(93), SITE(133452)), Value(1.0), 0) ? 7.0 : 2.2));
if ((m3_84408 < (num(d_84405) - 14.0))) {
(void)(zoom_84409 = Value(1.0));
}
if ((equal(k_84402, TX(1209)) && less(get(get(self, NM(2003), SITE(133453)), NM(93), SITE(133454)), Value(4.0), 0))) {
(void)(off3_84410 = Value((num(d_84405) - 0.3)));
}
}
} else {
if (truthy(m3_84408)) {
{
(void)(zoom_84409 = Value(((m3_84408 < (-14.0)) ? 1.0 : (big3_84403 ? 1.4 : 1.75))));
(void)(off3_84410 = ({ const Value t213459[] = {({ const Value t213460[] = {Value((({ Value t213461 = get(g_84401, NM(509), SITE(133455)); (num(t213461) - num(get(g_84401, NM(507), SITE(133456)))); }) / 2.0)), Value(m3_84408), Value(0.55)}; call(G.mix13_3811, undefined, t213460, uint32_t(3)); }), Value((-12.0)), Value(0.0)}; call(G.clamp18_3810, undefined, t213459, uint32_t(3)); }));
(void)(at11_84411 = Value(0.5));
}
} else {
if (truthy(get(self, NM(3180), SITE(133457)))) {
{
(void)(zoom_84409 = Value((big3_84403 ? 1.4 : 1.7)));
(void)(off3_84410 = Value((({ Value t213462 = get(g_84401, NM(509), SITE(133458)); (num(t213462) - num(get(g_84401, NM(507), SITE(133459)))); }) / 2.0)));
(void)(at11_84411 = Value(0.5));
}
} else {
if (truthy(({ const Value t213463 = get(self, NM(1961), SITE(133460)); !truthy(t213463) ? t213463 : Value(less(get(get(self, NM(1961), SITE(133461)), NM(93), SITE(133462)), Value(40.0), 0)); }))) {
{
(void)(zoom_84409 = Value(1.0));
(void)(off3_84410 = ({ double t213465 = ({ Value t213464 = get(g_84401, NM(509), SITE(133463)); (num(t213464) - num(get(g_84401, NM(507), SITE(133464)))); }); add(Value(t213465), get(get(self, NM(1961), SITE(133465)), NM(1420), SITE(133466))); }));
(void)(at11_84411 = Value(0.5));
}
}
}
}
}
}
}
}
}
}
double f3_84413 = (1.0 - std::exp(({ double t213466 = (-num(dt_84399)); (t213466 * fast_84412); })));
(void)({ const Value t213468 = ({ const Value t213467[] = {get(c2_84400, NM(1303), SITE(133467)), zoom_84409, Value(f3_84413)}; call(G.mix13_3811, undefined, t213467, uint32_t(3)); }); set(c2_84400, NM(1303), t213468, SITE(133468)); t213468; });
(void)({ const Value t213470 = ({ const Value t213469[] = {get(c2_84400, NM(6), SITE(133469)), at11_84411, Value(f3_84413)}; call(G.mix13_3811, undefined, t213469, uint32_t(3)); }); set(c2_84400, NM(6), t213470, SITE(133470)); t213470; });
(void)({ const Value t213472 = ({ const Value t213471[] = {get(c2_84400, NM(820), SITE(133471)), off3_84410, Value(f3_84413)}; call(G.mix13_3811, undefined, t213471, uint32_t(3)); }); set(c2_84400, NM(820), t213472, SITE(133472)); t213472; });
(void)({ const Value t213474 = ({ Value t213473 = get(self, NM(507), SITE(133473)); add(t213473, get(c2_84400, NM(820), SITE(133474))); }); set(c2_84400, NM(3173), t213474, SITE(133475)); t213474; });
(void)({ const double t213475 = Jmax(num(add(get(g_84401, NM(401), SITE(133476)), Value(0.5))), 2.2); set(c2_84400, NM(969), Value(t213475), SITE(133477)); t213475; });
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
// draw 130945
Value w14646(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_85357 = c[0]; Value box10_85358 = c[1]; Value st4_85359 = c[2]; Value q2_85360 = c[3]; Value flat9_85361 = c[4]; 
Value r_85362 = (truthy(({ const bool t215865 = less(get(self, NM(107), SITE(135654)), Value(1.0), 3); !t215865 ? Value(t215865) : ({ const Value t215864 = self; invoke(t215864, NM(1376), SITE(135655), nullptr, uint32_t(0)); }); })) ? ({ const Value t215862 = self; ({ const Value t215863[] = {x_85357, box10_85358, st4_85359, q2_85360}; invoke(t215862, NM(371), SITE(135653), t215863, uint32_t(4)); }); }) : null);
if (truthy(r_85362)) {
return r_85362;
}
Value f3_85363 = call(flat9_85361, undefined, nullptr, uint32_t(0));
(void)({ const Value t215866 = self; ({ const Value t215867[] = {x_85357, box10_85358, st4_85359, q2_85360}; invoke(t215866, NM(371), SITE(135656), t215867, uint32_t(4)); }); });
return f3_85363;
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
// function 133280
Value w14938(const Call& c) { Globals& G = *now_; (void)c;     Value e_86245 = c[0]; 
return Value(({ double t219355 = ({ Value t219352 = ({ const Value t219350[] = {e_86245, TX(7131)}; call(G.at9_3975, undefined, t219350, uint32_t(2)); }); (num(t219352) * num(({ Value t219351 = get(e_86245, NM(292), SITE(139058)); add(t219351, Value((0.5 * num(get(e_86245, NM(3415), SITE(139059)))))); }))); }); (t219355 * num(({ const Value t219353 = e_86245; ({ const Value t219354[] = {Value(95.0), Value(215.0)}; invoke(t219353, NM(368), SITE(139060), t219354, uint32_t(2)); }); }))); }));
}
// function 133377
Value w15027(const Call& c) { Globals& G = *now_; (void)c;     Value e_86334 = c[0]; 
return Value(({ double t219952 = (({ double t219951 = (truthy(({ const Value t219949 = ({ const Value t219946 = e_86334; ({ const Value t219947[] = {TX(1708)}; invoke(t219946, NM(6), SITE(139345), t219947, uint32_t(1)); }); }); truthy(t219949) ? t219949 : ({ const Value t219948[] = {e_86334, TX(1764), TX(1765), TX(13489), TX(13490)}; call(G.at9_3975, undefined, t219948, uint32_t(5)); }); })) ? 1.0 : 0.0); (t219951 * num(({ const Value t219950[] = {e_86334, Value(1.8), Value(4.0)}; call(G.airy_3980, undefined, t219950, uint32_t(3)); }))); }) * 0.7); (t219952 * double(less(get(e_86334, NM(155), SITE(139346)), Value(2000.0), 0))); }));
}
// function 133382
Value w15032(const Call& c) { Globals& G = *now_; (void)c;     Value e_86339 = c[0]; 
return Value((({ Value t219992 = (equal(get(e_86339, NM(62), SITE(139362)), TX(11)) ? ({ const Value t219988 = e_86339; ({ const Value t219989[] = {TX(177), TX(1684)}; invoke(t219988, NM(6), SITE(139361), t219989, uint32_t(2)); }); }) : ({ const Value t219990[] = {e_86339, TX(7219), TX(13512), TX(13531)}; call(G.at9_3975, undefined, t219990, uint32_t(4)); })); (num(t219992) * num(({ const Value t219991[] = {e_86339, Value(3.0), Value(6.0)}; call(G.airy_3980, undefined, t219991, uint32_t(3)); }))); }) * 0.5));
}
// function 133669
Value w15262(const Call& c) { Globals& G = *now_; (void)c;     Value e_86577 = c[0]; 
return Value(({ double t221483 = ({ double t221480 = ({ double t221479 = ({ double t221476 = ({ Value t221473 = ({ const Value t221470 = e_86577; ({ const Value t221471[] = {Value(198.0), Value(258.0), Value(8.0)}; invoke(t221470, NM(368), SITE(140119), t221471, uint32_t(3)); }); }); (num(t221473) * num(({ const Value t221472[] = {get(e_86577, NM(70), SITE(140120)), Value(23.0), Value(28.0)}; call(G.up4_3995, undefined, t221472, uint32_t(3)); }))); }); (t221476 * num(({ const Value t221474 = e_86577; ({ const Value t221475[] = {Value(2.0), Value(12.0)}; invoke(t221474, NM(350), SITE(140121), t221475, uint32_t(2)); }); }))); }); (t221479 * num(({ const Value t221477 = e_86577; ({ const Value t221478[] = {TX(1708), TX(168), TX(97)}; invoke(t221477, NM(6), SITE(140122), t221478, uint32_t(3)); }); }))); }); (t221480 * (equal(get(e_86577, NM(348), SITE(140123)), TX(13526)) ? 0.3 : 1.0)); }); (t221483 * num(({ const Value t221481 = e_86577; ({ const Value t221482[] = {Value(41.0)}; invoke(t221481, NM(24), SITE(140124), t221482, uint32_t(1)); }); }))); }));
}
// murmur 134003
Value w15314(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kmh_86730 = c[0]; 
Value t_86731 = get(self, NM(93), SITE(140756)); Value e_86732 = get(self, NM(586), SITE(140757));
if (truthy(({ const Value t222176 = ({ const Value t222175 = ({ const bool t222174 = (less(t_86731, get(self, NM(59), SITE(140758)), 0) || less(kmh_86730, Value(40.0), 1)); t222174 ? Value(t222174) : get(e_86732, NM(427), SITE(140759)); }); truthy(t222175) ? t222175 : Value(less(get(self, NM(2615), SITE(140760)), t_86731, 1)); }); truthy(t222176) ? t222176 : Value(less(get(e_86732, NM(69), SITE(140761)), Value(0.35), 1)); }))) {
return undefined;
}
Value W6_86733 = Value(array());
double sum5_86734 = 0.0;
for (Keys t222177(G.VOX_4001); t222177.next();) { Value v2_86746 = t222177.now();
{
Value m4_86747 = element(element(G.VOX_4001, v2_86746), 7.0);
if (truthy(({ const Value t222181 = ({ const Value t222179 = ({ const Value t222178 = get(m4_86747, NM(1403), SITE(140762)); truthy(t222178) ? t222178 : get(m4_86747, NM(3436), SITE(140763)); }); truthy(t222179) ? t222179 : get(m4_86747, NM(3208), SITE(140764)); }); truthy(t222181) ? t222181 : Value(!truthy(({ const Value t222180 = get(m4_86747, NM(3439), SITE(140765)); truthy(t222180) ? t222180 : get(m4_86747, NM(877), SITE(140766)); }))); }))) {
continue;
}
double w_86748 = ({ double t222184 = std::sqrt(num(({ const Value t222182 = self; ({ const Value t222183[] = {v2_86746}; invoke(t222182, NM(1776), SITE(140767), t222183, uint32_t(1)); }); }))); (t222184 * (truthy(get(m4_86747, NM(877), SITE(140768))) ? 0.5 : 1.0)); });
if ((w_86748 > 0.1)) {
{
(void)({ const Value t222185 = W6_86733; ({ const Value t222186[] = {listed({v2_86746, Value(w_86748)})}; invoke(t222185, NM(5), SITE(140769), t222186, uint32_t(1)); }); });
(void)(sum5_86734 = (sum5_86734 + w_86748));
}
}
}
}
(void)({ const Value t222192 = add(t_86731, Value(({ double t222191 = ({ double t222189 = (({ double t222188 = (1.2 + (6.5 * Jpow(num(({ const Value t222187 = self; invoke(t222187, NM(1274), SITE(140770), nullptr, uint32_t(0)); })), 1.5))); (t222188 * (less(get(e_86732, NM(292), SITE(140771)), Value(0.5), 1) ? 2.0 : 1.0)); }) * 1.25); (t222189 * (1.0 + (2.5 * num(get(e_86732, NM(514), SITE(140772)))))); }); (t222191 / num(({ const Value t222190[] = {Value((sum5_86734 / 3.0)), Value(0.35), Value(1.0)}; call(G.lim4_3994, undefined, t222190, uint32_t(3)); }))); }))); set(self, NM(59), t222192, SITE(140773)); t222192; });
if (!truthy(lengthOf(W6_86733, SITE(140774)))) {
return undefined;
}
double q2_86735 = ({ Value t222194 = ({ const Value t222193 = self; invoke(t222193, NM(1274), SITE(140775), nullptr, uint32_t(0)); }); (num(t222194) * sum5_86734); }); Value v_86736 = element(element(W6_86733, 0.0), 0.0);
for (Walk t222195(W6_86733); t222195.next();) { const Value t222196 = listOf(t222195.now()); Value n3_86749 = element(t222196, 0.0); Value w_86750 = element(t222196, 1.0);
if (((q2_86735 = (q2_86735 - num(w_86750))) <= 0.0)) {
{
(void)(v_86736 = n3_86749);
break;
}
}
}
Value V3_86737 = ({ Value t222197 = G.VOX_4001; element(t222197, v_86736); }); Value m3_86738 = element(V3_86737, 7.0); Value old2_86739 = Value(function(w15315, "old2", 1, {t_86731, self}, 2)); Value L2_86740 = ({ const Value t222200 = ({ const Value t222198 = self; ({ const Value t222199[] = {v_86736}; invoke(t222198, NM(3438), SITE(140776), t222199, uint32_t(1)); }); }); ({ const Value t222201[] = {Value(function(w15316, "", 1, {old2_86739}, 2))}; invoke(t222200, NM(4), SITE(140777), t222201, uint32_t(1)); }); });
if (({ Value t222202 = lengthOf(L2_86740, SITE(140778)); less(t222202, Value((truthy(get(m3_86738, NM(1506), SITE(140779))) ? 1.0 : 3.0)), 0); })) {
return undefined;
}
Value k_86741 = element(L2_86740, double(i32(({ Value t222204 = ({ const Value t222203 = self; invoke(t222203, NM(1274), SITE(140780), nullptr, uint32_t(0)); }); (num(t222204) * num(lengthOf(L2_86740, SITE(140781)))); })) | i32(0.0))); double want_86742 = (13.0 + (13.0 * Jpow(num(({ const Value t222205 = self; invoke(t222205, NM(1274), SITE(140782), nullptr, uint32_t(0)); })), 1.4))); double z_86743 = ({ double t222208 = (truthy(get(m3_86738, NM(877), SITE(140783))) ? 3000.0 : 1300.0); Jmin(t222208, ({ Value t222207 = element(element(V3_86737, 2.0), 1.0); (num(t222207) * (1.1 + (1.6 * num(({ const Value t222206 = self; invoke(t222206, NM(1274), SITE(140784), nullptr, uint32_t(0)); }))))); })); }); Value x_86744 = ({ Value t222210 = get(self, NM(1680), SITE(140785)); add(t222210, Value((z_86743 * ((2.4 * num(({ const Value t222209 = self; invoke(t222209, NM(1274), SITE(140786), nullptr, uint32_t(0)); }))) - 1.2)))); }); double spl_86745 = Jmin(want_86742, num(({ const Value t222211 = self; ({ const Value t222212[] = {element(V3_86737, 1.0), x_86744, Value(z_86743), ({ const Value t222213 = get(m3_86738, NM(155), SITE(140787)); truthy(t222213) ? t222213 : Value(0.0); })}; invoke(t222211, NM(3443), SITE(140788), t222212, uint32_t(4)); }); })));
if ((spl_86745 < 11.0)) {
return undefined;
}
(void)({ const Value t222214 = get(self, NM(2676), SITE(140789)); ({ const Value t222215[] = {k_86741, t_86731}; invoke(t222214, NM(150), SITE(140790), t222215, uint32_t(2)); }); });
(void)({ const Value t222216 = get(self, NM(80), SITE(140791)); ({ const Value t222217[] = {made(SHAPE(2090), {k_86741, add(v_86736, TX(1379)), x_86744, Value(z_86743), ({ const Value t222218 = get(m3_86738, NM(155), SITE(140792)); truthy(t222218) ? t222218 : Value(0.0); }), Value(0.0), Value(spl_86745), Value((0.95 + (0.1 * num(({ const Value t222219 = self; invoke(t222219, NM(1274), SITE(140793), nullptr, uint32_t(0)); }))))), null})}; invoke(t222216, NM(857), SITE(140794), t222217, uint32_t(1)); }); });
(void)({ Value t222221; t222221 = ({ const Value t222222 = self; const Value t222223 = get(t222222, NM(1802), SITE(140795)); if (t222223.none()) goto L222220; ({ const Value t222224[] = {made(SHAPE(2091), {t_86731, k_86741, v_86736, Value(spl_86745), Value((num(x_86744) - num(get(self, NM(1680), SITE(140796))))), Value(z_86743), ({ const Value t222225 = get(self, NM(80), SITE(140797)); ({ const Value t222226[] = {k_86741}; invoke(t222225, NM(123), SITE(140798), t222226, uint32_t(1)); }); }), kmh_86730, Value(1.0)})}; call(t222223, t222222, t222224, uint32_t(1)); }); }); L222220: t222221; });
return undefined;
}
// G14 135316
Value f15451(Value n4_87311, double v_87312, double s2_87313, Value a2_87298) { if (missing(s2_87313)) s2_87313 = 0.5; 
return ({ const Value t224275 = get(n4_87311, NM(590), SITE(142776)); ({ const Value t224276[] = {Value(v_87312), a2_87298, Value(s2_87313)}; invoke(t224275, NM(3378), SITE(142777), t224276, uint32_t(3)); }); });
}
// act5 136083
Value f15565(Value pose3_87695, double s3_87696, Value has8_87697) { if (missing(has8_87697)) has8_87697 = TX(26); 
return made(SHAPE(2169), {pose3_87695, Value(s3_87696), has8_87697});
}
// text 137347
Value w15651(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_88340 = c[0]; Value s2_88341 = c[1]; Value px3_88342 = c[2]; Value py2_88343 = c[3]; Value col_88344 = c[4]; 
if (truthy(({ const Value t227106 = get(self, NM(956), SITE(145222)); !truthy(t227106) ? t227106 : Value(less(get(get(get(self, NM(956), SITE(145223)), NM(190), SITE(145224)), NM(223), SITE(145225)), Value(0.12), 1)); }))) {
{
(void)({ const double t227107 = 3.0; set(x_88340, NM(135), Value(t227107), SITE(145226)); t227107; });
(void)({ const Value t227108 = TX(70); set(x_88340, NM(129), t227108, SITE(145227)); t227108; });
(void)({ const Value t227109 = TX(2261); set(x_88340, NM(131), t227109, SITE(145228)); t227109; });
(void)({ const Value t227110 = x_88340; ({ const Value t227111[] = {s2_88341, px3_88342, py2_88343}; invoke(t227110, NM(1666), SITE(145229), t227111, uint32_t(3)); }); });
}
}
(void)({ const Value t227112 = col_88344; set(x_88340, NM(49), t227112, SITE(145230)); t227112; });
(void)({ const Value t227113 = x_88340; ({ const Value t227114[] = {s2_88341, px3_88342, py2_88343}; invoke(t227113, NM(53), SITE(145231), t227114, uint32_t(3)); }); });
return undefined;
}
// walk 138072
Value w15715(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kind3_88552 = c[0]; 
if (truthy(({ const bool t227877 = !truthy(get(self, NM(2245), SITE(146109))); t227877 ? Value(t227877) : get(self, NM(892), SITE(146110)); }))) {
return Value(false);
}
return ({ const Value t227878 = get(self, NM(839), SITE(146111)); ({ const Value t227879[] = {kind3_88552}; invoke(t227878, NM(3140), SITE(146112), t227879, uint32_t(1)); }); });
}
// X 138388
Value w15745(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value px3_88730 = c.fn->held_()[0]; const double half5_88734 = num(c.fn->held_()[1]); const Value k_88732 = c.fn->held_()[2];  Value m4_88739 = c[0]; 
return add(px3_88730, Value((({ Value t228611 = add(Value(half5_88734), m4_88739); (num(t228611) - num(get(self, NM(1680), SITE(147104)))); }) * num(k_88732))));
}
// low6 139729
Value w15861(const Call& c) { (void)c;     Value t_89004 = c[0]; 
return (truthy(t_89004) ? ({ Value t229249 = ({ const Value t229246 = element(t_89004, 0.0); invoke(t229246, NM(1872), SITE(147633), nullptr, uint32_t(0)); }); add(t229249, ({ const Value t229247 = t_89004; ({ const Value t229248[] = {Value(1.0)}; invoke(t229247, NM(187), SITE(147634), t229248, uint32_t(1)); }); })); }) : t_89004);
}
// fuelBill 140033
Value w15940(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89150 = c[0]; Value car3_89151 = c[1]; Value km_89152 = c[2]; Value land_89153 = c[3]; 
return Value(Jround(({ double t229539 = ((num(km_89152) * num(({ const Value t229537[] = {get(car3_89151, NM(78), SITE(147840))}; call(G.thirst_4259, undefined, t229537, uint32_t(1)); }))) / 100.0); (t229539 * num(({ const Value t229538[] = {s2_89150, land_89153}; call(G.fuelPrice_4258, undefined, t229538, uint32_t(2)); }))); })));
}
// shift 140518
Value w16043(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89249 = c[0]; 
(void)({ const Value t229690[] = {s2_89249}; call(G.free2_4290, undefined, t229690, uint32_t(1)); });
(void)({ const Value t229691[] = {Value(less(get(s2_89249, NM(1887), SITE(147985)), Value(3.0), 0)), TX(13870)}; call(G.need2_4289, undefined, t229691, uint32_t(2)); });
(void)({ const Value t229692[] = {s2_89249}; call(G.evening_4291, undefined, t229692, uint32_t(1)); });
({ const Value t229693 = s2_89249; const Value t229695 = get(t229693, NM(1887), SITE(147986)); const double t229696 = (num(t229695) + 1.0); set(t229693, NM(1887), Value(t229696), SITE(147987)); t229696; });
(void)f4379(s2_89249, ({ const Value t229697[] = {s2_89249}; call(G.shiftPay_4224, undefined, t229697, uint32_t(1)); }), TX(3318));
return undefined;
}
// repay 140916
Value w16095(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89421 = c[0]; Value v_89422 = c[1]; 
(void)({ const Value t230360[] = {s2_89421}; call(G.free2_4290, undefined, t230360, uint32_t(1)); });
(void)({ const Value t230361[] = {get(s2_89421, NM(1851), SITE(148434)), TX(13969)}; call(G.need2_4289, undefined, t230361, uint32_t(2)); });
(void)(v_89422 = Value(({ double t230362 = num(v_89422); Jmin(t230362, std::ceil(num(get(get(s2_89421, NM(1851), SITE(148435)), NM(37), SITE(148436))))); })));
(void)({ const Value t230363[] = {s2_89421, v_89422}; call(G.cash_4292, undefined, t230363, uint32_t(2)); });
(void)f4379(s2_89421, Value((-num(v_89422))), TX(2793));
(void)({ const Value t230364 = get(s2_89421, NM(1851), SITE(148437)); const Value t230366 = get(t230364, NM(37), SITE(148438)); const double t230367 = (num(t230366) - num(v_89422)); set(t230364, NM(37), Value(t230367), SITE(148439)); t230367; });
if (less(get(get(s2_89421, NM(1851), SITE(148440)), NM(37), SITE(148441)), Value(0.0), 2)) {
{
(void)({ const Value t230368 = null; set(s2_89421, NM(1851), t230368, SITE(148442)); t230368; });
(void)({ const Value t230369[] = {s2_89421, TX(13970), TX(2606)}; call(G.note_4199, undefined, t230369, uint32_t(3)); });
}
}
return undefined;
}
// function 141009
Value w16104(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_89431 = c.fn->held_()[0];  Value c3_89444 = c[0]; 
return ({ const Value t230653 = ({ const Value t230652[] = {s2_89431, c3_89444}; call(G.fit_4281, undefined, t230652, uint32_t(2)); }); !truthy(t230653) ? t230653 : Value((f4383(c3_89444) > 1200.0)); });
}
// function 142333
Value w16206(const Call& c) { Globals& G = *now_; (void)c;     Value c2_89658 = c[0]; 
return ({ const Value t231163[] = {glue({TX(14138), ({ const Value t231164[] = {get(c2_89658, NM(78), SITE(149237))}; call(G.the_4153, undefined, t231164, uint32_t(1)); })}), listed({TX(1091), Value(toStr(get(c2_89658, NM(1), SITE(149238))))}), made(SHAPE(636), {TX(14139)})}; call(G.go_4342, undefined, t231163, uint32_t(3)); });
}
// pits 142363
Value w16215(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89687 = c[0]; 
Value e_89688 = get(s2_89687, NM(1899), SITE(149394)); Value c2_89689 = ({ const Value t231281[] = {s2_89687}; call(G.carOf_4303, undefined, t231281, uint32_t(1)); }); Value g_89690 = Value(array()); Value l_89691 = ({ const Value t231282[] = {({ const Value t231283 = c2_89689; truthy(t231283) ? t231283 : made(SHAPE(738), {Value(array())}); }), get(e_89688, NM(1300), SITE(149395))}; call(G.lastRuns_4221, undefined, t231282, uint32_t(2)); }); Value facts_89692 = listed({listed({(truthy(get(e_89688, NM(930), SITE(149396))) ? TX(14191) : TX(14192)), (truthy(get(e_89688, NM(930), SITE(149402))) ? glue({Value(Jmax(1.0, num(get(e_89688, NM(40), SITE(149397))))), TX(2564), get(e_89688, NM(930), SITE(149398))}) : (equal(get(e_89688, NM(9), SITE(149401)), TX(3009)) ? glue({get(e_89688, NM(1423), SITE(149399)), TX(14193)}) : glue({get(e_89688, NM(1958), SITE(149400)), TX(14193)})))}), listed({TX(3361), ({ const Value t231284[] = {get(s2_89687, NM(852), SITE(149403))}; call(G.money_4132, undefined, t231284, uint32_t(1)); })})});
if (truthy(c2_89689)) {
(void)({ const Value t231285 = facts_89692; ({ const Value t231286[] = {listed({TX(2716), ({ const Value t231287[] = {get(c2_89689, NM(1780), SITE(149404))}; call(G.cond_4340, undefined, t231287, uint32_t(1)); })}), listed({TX(14194), add(Value(Jround(num(get(get(c2_89689, NM(1824), SITE(149405)), NM(37), SITE(149406))))), TX(4424))})}; invoke(t231285, NM(5), SITE(149407), t231286, uint32_t(2)); }); });
}
if (equal(get(e_89688, NM(1681), SITE(149408)), TX(3078))) {
return made(SHAPE(2267), {TX(3061), TX(14195), ({ const Value t231291 = glue({get(e_89688, NM(1994), SITE(149409)), TX(183), ({ const Value t231289 = ({ const Value t231288 = get(e_89688, NM(1948), SITE(149410)); truthy(t231288) ? t231288 : Value(array()); }); ({ const Value t231290[] = {TX(183)}; invoke(t231289, NM(42), SITE(149411), t231290, uint32_t(1)); }); })}); invoke(t231291, NM(1025), SITE(149412), nullptr, uint32_t(0)); }), ({ Arr* t231292 = array(2); spread(t231292, ({ const Value t231293[] = {e_89688}; call(G.ran_4338, undefined, t231293, uint32_t(1)); })); spread(t231292, facts_89692); Value{t231292}; }), listed({made(SHAPE(631), {TX(26), listed({({ const Value t231294[] = {TX(14196), listed({TX(4493)}), made(SHAPE(2268), {Value(true), ({ const Value t231295[] = {s2_89687, e_89688}; call(G.roundPay_4325, undefined, t231295, uint32_t(2)); })})}; call(G.ch_4341, undefined, t231294, uint32_t(3)); }), ({ const Value t231296[] = {TX(14197), listed({TX(3796)}), ({ Obj* t231297 = object(2); copyInto(t231297, ({ const Value t231298[] = {s2_89687}; call(G.homeSum_4324, undefined, t231298, uint32_t(1)); })); t231297->put(NM(451), TX(14198)); Value{t231297}; })}; call(G.ch_4341, undefined, t231296, uint32_t(3)); })})})})});
}
if ((equal(get(e_89688, NM(1681), SITE(149413)), TX(3085)) || equal(get(e_89688, NM(1681), SITE(149414)), TX(3086)))) {
return made(SHAPE(2267), {TX(3061), (truthy(get(e_89688, NM(1989), SITE(149415))) ? TX(14199) : TX(14200)), ({ const Value t231303 = glue({({ const Value t231299 = get(e_89688, NM(1994), SITE(149416)); truthy(t231299) ? t231299 : TX(26); }), TX(183), ({ const Value t231301 = ({ const Value t231300 = get(e_89688, NM(1948), SITE(149417)); truthy(t231300) ? t231300 : Value(array()); }); ({ const Value t231302[] = {TX(183)}; invoke(t231301, NM(42), SITE(149418), t231302, uint32_t(1)); }); })}); invoke(t231303, NM(1025), SITE(149419), nullptr, uint32_t(0)); }), ({ Arr* t231304 = array(2); spread(t231304, ({ const Value t231305[] = {e_89688}; call(G.ran_4338, undefined, t231305, uint32_t(1)); })); spread(t231304, facts_89692); Value{t231304}; }), listed({made(SHAPE(631), {TX(26), ({ Arr* t231306 = array(2); spread(t231306, (truthy(get(e_89688, NM(1995), SITE(149423))) ? listed({({ const Value t231307[] = {TX(14201), listed({TX(14202)}), made(SHAPE(2269), {get(e_89688, NM(1959), SITE(149420)), Value(({ Value t231308 = get(s2_89687, NM(852), SITE(149421)); less(t231308, get(e_89688, NM(1959), SITE(149422)), 3); })), TX(14203)})}; call(G.ch_4341, undefined, t231307, uint32_t(3)); })}) : Value(array()))); t231306->push(({ const Value t231309[] = {TX(14204), listed({TX(3796)}), ({ Obj* t231310 = object(2); copyInto(t231310, ({ const Value t231311[] = {s2_89687}; call(G.homeSum_4324, undefined, t231311, uint32_t(1)); })); t231310->put(NM(1852), Value((!truthy(get(e_89688, NM(1995), SITE(149424))) || ({ Value t231312 = get(s2_89687, NM(852), SITE(149425)); less(t231312, get(e_89688, NM(1959), SITE(149426)), 0); })))); Value{t231310}; })}; call(G.ch_4341, undefined, t231309, uint32_t(3)); })); Value{t231306}; })})})});
}
if (truthy(({ const Value t231313 = get(e_89688, NM(1967), SITE(149427)); !truthy(t231313) ? t231313 : get(e_89688, NM(1968), SITE(149428)); }))) {
{
Value p_89695 = (truthy(get(e_89688, NM(1976), SITE(149430))) ? null : ({ const Value t231314[] = {s2_89687, get(e_89688, NM(1967), SITE(149429))}; call(G.person5_4230, undefined, t231314, uint32_t(2)); })); Value r_89696 = ({ Value t231315 = G.RIVALS_4186; element(t231315, get(e_89688, NM(1967), SITE(149431))); }); Value m3_89697 = ({ Value t231316 = get(s2_89687, NM(1841), SITE(149432)); element(t231316, get(e_89688, NM(1967), SITE(149433))); });
(void)({ const Value t231317 = g_89690; ({ const Value t231318[] = {made(SHAPE(2270), {get(get(e_89688, NM(1968), SITE(149434)), NM(78), SITE(149435)), (truthy(get(e_89688, NM(1976), SITE(149438))) ? ({ const Value t231319[] = {get(e_89688, NM(1976), SITE(149436))}; call(G.carName_4149, undefined, t231319, uint32_t(1)); }) : ({ const Value t231320[] = {s2_89687, get(e_89688, NM(1967), SITE(149437))}; call(G.nameOf_4231, undefined, t231320, uint32_t(2)); })), (truthy(get(e_89688, NM(1976), SITE(149443))) ? ({ const Value t231321[] = {get(e_89688, NM(1976), SITE(149439))}; call(G.carName_4149, undefined, t231321, uint32_t(1)); }) : glue({({ const Value t231322[] = {s2_89687, get(e_89688, NM(1967), SITE(149440))}; call(G.nameOf_4231, undefined, t231322, uint32_t(2)); }), TX(2677), ({ const Value t231323[] = {get(get(e_89688, NM(1968), SITE(149441)), NM(78), SITE(149442))}; call(G.carName_4149, undefined, t231323, uint32_t(1)); })})), ({ const Value t231335 = glue({(truthy(r_89696) ? add(get(r_89696, NM(195), SITE(149444)), TX(183)) : TX(26)), (truthy(get(e_89688, NM(1920), SITE(149448))) ? glue({(truthy(get(e_89688, NM(59), SITE(149445))) ? TX(14205) : TX(14206)), TX(183), ({ const Value t231324[] = {get(get(e_89688, NM(1968), SITE(149446)), NM(1921), SITE(149447))}; call(G.sec4_4134, undefined, t231324, uint32_t(1)); }), TX(2582)}) : TX(26)), (truthy(({ const Value t231326 = m3_89697; !truthy(t231326) ? t231326 : ({ Value t231325 = get(m3_89697, NM(32), SITE(149452)); add(t231325, get(m3_89697, NM(156), SITE(149453))); }); })) ? glue({TX(14150), get(m3_89697, NM(156), SITE(149449)), TX(2677), (equal(get(r_89696, NM(3593), SITE(149450)), TX(1330)) ? TX(13794) : TX(13795)), TX(183), get(m3_89697, NM(32), SITE(149451)), TX(2582)}) : TX(26)), (truthy(({ const Value t231333 = ({ Value t231331; t231331 = ({ const Value t231332 = m3_89697; if (t231332.none()) goto L231330; get(t231332, NM(1912), SITE(149455)); }); L231330: t231331; }); !truthy(t231333) ? t231333 : get(e_89688, NM(1920), SITE(149456)); })) ? glue({({ const Value t231327[] = {({ const Value t231328[] = {r_89696}; call(G.he_4194, undefined, t231328, uint32_t(1)); })}; call(G.cap2_4196, undefined, t231327, uint32_t(1)); }), TX(14207), ({ const Value t231329[] = {r_89696}; call(G.he_4194, undefined, t231329, uint32_t(1)); }), TX(14208), (less(get(r_89696, NM(59), SITE(149454)), Value(0.04), 1) ? TX(2291) : TX(14209)), TX(2621)}) : TX(26)), ({ const Value t231334 = get(e_89688, NM(1980), SITE(149457)); truthy(t231334) ? t231334 : TX(26); })}); invoke(t231335, NM(1025), SITE(149458), nullptr, uint32_t(0)); }), Value(array())})}; invoke(t231317, NM(5), SITE(149459), t231318, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t231339 = ({ const Value t231337 = ({ const Value t231336 = c2_89689; !truthy(t231336) ? t231336 : Value(!truthy(get(c2_89689, NM(1842), SITE(149460)))); }); !truthy(t231337) ? t231337 : Value(!truthy(get(e_89688, NM(1003), SITE(149461)))); }); !truthy(t231339) ? t231339 : ({ const Value t231338 = get(get(c2_89689, NM(506), SITE(149462)), NM(1918), SITE(149463)); truthy(t231338) ? t231338 : get(get(c2_89689, NM(506), SITE(149464)), NM(1803), SITE(149465)); }); }))) {
(void)({ const Value t231340 = g_89690; ({ const Value t231341[] = {made(SHAPE(2271), {TX(14210), TX(26), ({ const Value t231342[] = {c2_89689}; call(G.tuneLimits_4317, undefined, t231342, uint32_t(1)); }), ({ const Value t231343[] = {s2_89687, c2_89689}; call(G.dials_4330, undefined, t231343, uint32_t(2)); })})}; invoke(t231340, NM(5), SITE(149466), t231341, uint32_t(1)); }); });
}
if (less(get(e_89688, NM(1958), SITE(149467)), Value(0.0), 1)) {
(void)({ const Value t231344 = g_89690; ({ const Value t231345[] = {made(SHAPE(634), {(equal(get(e_89688, NM(9), SITE(149468)), TX(2981)) ? TX(14211) : TX(14212)), ({ const Value t231350 = get(e_89688, NM(1994), SITE(149469)); truthy(t231350) ? t231350 : (truthy(lengthOf(l_89691, SITE(149472))) ? glue({TX(14213), ({ const Value t231348 = ({ const Value t231346 = l_89691; ({ const Value t231347[] = {Value(function(w16216, "", 1, {}, 2))}; invoke(t231346, NM(41), SITE(149470), t231347, uint32_t(1)); }); }); ({ const Value t231349[] = {TX(2677)}; invoke(t231348, NM(42), SITE(149471), t231349, uint32_t(1)); }); }), TX(2621)}) : TX(14214)); }), listed({({ const Value t231351[] = {(equal(get(e_89688, NM(9), SITE(149473)), TX(2981)) ? TX(14215) : TX(14216)), listed({TX(3081)}), made(SHAPE(2259), {glue({get(e_89688, NM(1958), SITE(149474)), TX(14217)}), Value((equal(get(e_89688, NM(9), SITE(149475)), TX(2981)) || !truthy(lengthOf(l_89691, SITE(149476)))))})}; call(G.ch_4341, undefined, t231351, uint32_t(3)); })})})}; invoke(t231344, NM(5), SITE(149477), t231345, uint32_t(1)); }); });
}
Value byEar_89693 = ({ const Value t231356 = get(e_89688, NM(1286), SITE(149478)); !truthy(t231356) ? t231356 : Value(less(({ const Value t231355 = ({ Value t231353; t231353 = ({ const Value t231354 = c2_89689; if (t231354.none()) goto L231352; get(t231354, NM(1863), SITE(149479)); }); L231352: t231353; }); truthy(t231355) ? t231355 : Value(0.0); }), Value(45.0), 3)); }); Value look7_89694 = ({ const Value t231357[] = {TX(14218), listed({TX(14219), TX(2249)}), made(SHAPE(636), {glue({(less(({ const Value t231361 = ({ Value t231359; t231359 = ({ const Value t231360 = c2_89689; if (t231360.none()) goto L231358; get(t231360, NM(1863), SITE(149480)); }); L231358: t231359; }); truthy(t231361) ? t231361 : Value(0.0); }), Value(70.0), 3) ? TX(14220) : TX(14221)), TX(14222)})})}; call(G.ch_4341, undefined, t231357, uint32_t(3)); });
if (truthy(({ const Value t231362 = byEar_89693; !truthy(t231362) ? t231362 : Value(!truthy(get(e_89688, NM(1915), SITE(149481)))); }))) {
(void)({ const Value t231363 = g_89690; ({ const Value t231364[] = {made(SHAPE(634), {TX(14223), TX(14224), listed({look7_89694})})}; invoke(t231363, NM(5), SITE(149482), t231364, uint32_t(1)); }); });
}
if (truthy(({ const Value t231365 = get(e_89688, NM(1286), SITE(149483)); !truthy(t231365) ? t231365 : Value(!truthy(get(e_89688, NM(1791), SITE(149484)))); }))) {
(void)({ const Value t231366 = g_89690; ({ const Value t231367[] = {made(SHAPE(634), {TX(14225), TX(14226), ({ Arr* t231368 = array(4); t231368->push(({ const Value t231369[] = {TX(14227), listed({TX(14219), TX(14062)}), made(SHAPE(636), {TX(14228)})}; call(G.ch_4341, undefined, t231369, uint32_t(3)); })); spread(t231368, (truthy(byEar_89693) ? Value(array()) : listed({look7_89694}))); t231368->push(({ const Value t231370[] = {TX(14229), listed({TX(14219), TX(4661)}), made(SHAPE(636), {TX(14230)})}; call(G.ch_4341, undefined, t231370, uint32_t(3)); })); t231368->push(({ const Value t231371[] = {glue({TX(14231), element(({ const Value t231373 = ({ const Value t231372[] = {s2_89687, get(e_89688, NM(1967), SITE(149485))}; call(G.nameOf_4231, undefined, t231372, uint32_t(2)); }); ({ const Value t231374[] = {TX(183)}; invoke(t231373, NM(45), SITE(149486), t231374, uint32_t(1)); }); }), 0.0)}), listed({TX(14219), TX(13238)}), made(SHAPE(636), {TX(14232)})}; call(G.ch_4341, undefined, t231371, uint32_t(3)); })); Value{t231368}; })})}; invoke(t231366, NM(5), SITE(149487), t231367, uint32_t(1)); }); });
}
if (equal(get(e_89688, NM(9), SITE(149488)), TX(3009))) {
(void)({ const Value t231375 = g_89690; ({ const Value t231376[] = {made(SHAPE(634), {TX(14233), glue({({ const Value t231377[] = {get(e_89688, NM(723), SITE(149489)), Value(3.0)}; call(G.sec4_4134, undefined, t231377, uint32_t(2)); }), TX(2582), ({ const Value t231378 = get(e_89688, NM(1994), SITE(149490)); truthy(t231378) ? t231378 : TX(26); })}), listed({({ const Value t231379[] = {TX(14234), listed({TX(2025)}), made(SHAPE(2272), {Value(true)})}; call(G.ch_4341, undefined, t231379, uint32_t(3)); })})})}; invoke(t231375, NM(5), SITE(149491), t231376, uint32_t(1)); }); });
} else {
if (!equal(get(e_89688, NM(9), SITE(149492)), TX(2981))) {
{
if (truthy(get(e_89688, NM(59), SITE(149493)))) {
(void)({ const Value t231380 = g_89690; ({ const Value t231381[] = {made(SHAPE(634), {TX(14235), (truthy(({ const Value t231388 = lengthOf(l_89691, SITE(149506)); truthy(t231388) ? t231388 : Value(!truthy(get(e_89688, NM(1958), SITE(149507)))); })) ? glue({TX(14236), ({ const Value t231382[] = {get(e_89688, NM(1921), SITE(149494))}; call(G.sec4_4134, undefined, t231382, uint32_t(1)); }), TX(14237), ({ const Value t231383[] = {get(get(e_89688, NM(1968), SITE(149495)), NM(1921), SITE(149496))}; call(G.sec4_4134, undefined, t231383, uint32_t(1)); }), TX(2582), (({ Value t231387 = get(e_89688, NM(1921), SITE(149503)); equal(t231387, get(get(e_89688, NM(1968), SITE(149504)), NM(1921), SITE(149505))); }) ? TX(14238) : glue({(({ Value t231384 = get(e_89688, NM(1921), SITE(149497)); less(t231384, get(get(e_89688, NM(1968), SITE(149498)), NM(1921), SITE(149499)), 1); }) ? TX(14239) : TX(14240)), TX(183), ({ const Value t231385[] = {Value(std::fabs(({ Value t231386 = get(e_89688, NM(1921), SITE(149500)); (num(t231386) - num(get(get(e_89688, NM(1968), SITE(149501)), NM(1921), SITE(149502)))); })))}; call(G.sec4_4134, undefined, t231385, uint32_t(1)); }), TX(14241)}))}) : TX(14242)), listed({({ const Value t231389[] = {TX(14243), listed({TX(2025)}), made(SHAPE(2272), {Value((!!truthy(lengthOf(l_89691, SITE(149508))) || !truthy(get(e_89688, NM(1958), SITE(149509)))))})}; call(G.ch_4341, undefined, t231389, uint32_t(3)); })})})}; invoke(t231380, NM(5), SITE(149510), t231381, uint32_t(1)); }); });
} else {
if (truthy(get(e_89688, NM(1920), SITE(149511)))) {
{
Value x_89699 = ({ const Value t231390[] = {c2_89689, get(e_89688, NM(1300), SITE(149512))}; call(G.expected_4222, undefined, t231390, uint32_t(2)); }); double sp_89700 = (less(lengthOf(l_89691, SITE(149515)), Value(2.0), 1) ? std::sqrt(({ Value t231394 = ({ const Value t231391[] = {({ const Value t231392 = l_89691; ({ const Value t231393[] = {Value(function(w16217, "", 1, {l_89691}, 2))}; invoke(t231392, NM(41), SITE(149513), t231393, uint32_t(1)); }); })}; call(G.sum3_4131, undefined, t231391, uint32_t(1)); }); (num(t231394) / num(lengthOf(l_89691, SITE(149514)))); })) : 0.06);
(void)({ const Value t231395 = g_89690; ({ const Value t231396[] = {made(SHAPE(2273), {TX(14244), glue({(truthy(lengthOf(l_89691, SITE(149518))) ? glue({TX(14245), ({ const Value t231399 = ({ const Value t231397 = l_89691; ({ const Value t231398[] = {Value(function(w16219, "", 1, {}, 2))}; invoke(t231397, NM(41), SITE(149516), t231398, uint32_t(1)); }); }); ({ const Value t231400[] = {TX(2677)}; invoke(t231399, NM(42), SITE(149517), t231400, uint32_t(1)); }); }), TX(2621)}) : TX(14246)), TX(14247)}), made(SHAPE(2274), {get(e_89688, NM(1921), SITE(149519)), Value(0.01)}), listed({f16218(Value((num(x_89699) - (sp_89700 * 0.8))), TX(14248), TX(14249), e_89688), ({ Obj* t231401 = object(2); copyInto(t231401, f16218(x_89699, TX(14250), TX(14251), e_89688)); t231401->put(NM(1852), Value(true)); Value{t231401}; }), f16218(add(x_89699, Value((sp_89700 * 1.2))), TX(14252), TX(14253), e_89688)})})}; invoke(t231395, NM(5), SITE(149520), t231396, uint32_t(1)); }); });
}
} else {
(void)({ const Value t231402 = g_89690; ({ const Value t231403[] = {made(SHAPE(634), {TX(14254), (truthy(get(e_89688, NM(894), SITE(149524))) ? glue({(less(get(e_89688, NM(894), SITE(149522)), Value(0.0), 1) ? TX(14239) : glue({({ const Value t231404[] = {s2_89687, get(e_89688, NM(1967), SITE(149521))}; call(G.nameOf_4231, undefined, t231404, uint32_t(2)); }), TX(14255)})), TX(183), ({ const Value t231405[] = {Value(std::fabs(num(get(e_89688, NM(894), SITE(149523)))))}; call(G.sec4_4134, undefined, t231405, uint32_t(1)); }), TX(14241)}) : TX(14256)), listed({({ const Value t231406[] = {TX(14243), listed({TX(2025)}), made(SHAPE(2272), {Value(true)})}; call(G.ch_4341, undefined, t231406, uint32_t(3)); })})})}; invoke(t231402, NM(5), SITE(149525), t231403, uint32_t(1)); }); });
}
}
}
}
}
(void)({ const Value t231407 = g_89690; ({ const Value t231408[] = {made(SHAPE(631), {TX(26), listed({({ const Value t231409[] = {(equal(get(e_89688, NM(9), SITE(149526)), TX(2981)) ? TX(14204) : TX(14257)), listed({TX(3796)}), ({ Obj* t231410 = object(2); copyInto(t231410, ({ const Value t231411[] = {s2_89687}; call(G.homeSum_4324, undefined, t231411, uint32_t(1)); })); t231410->put(NM(451), ((equal(get(e_89688, NM(9), SITE(149527)), TX(2981)) || !truthy(get(e_89688, NM(930), SITE(149528)))) ? TX(26) : TX(14258))); Value{t231410}; })}; call(G.ch_4341, undefined, t231409, uint32_t(3)); })})})}; invoke(t231407, NM(5), SITE(149529), t231408, uint32_t(1)); }); });
return made(SHAPE(2267), {TX(3061), get(e_89688, NM(18), SITE(149530)), ({ const Value t231416 = ({ Value t231413; t231413 = ({ const Value t231414 = get(e_89688, NM(1948), SITE(149531)); if (t231414.none()) goto L231412; ({ const Value t231415[] = {TX(183)}; invoke(t231414, NM(42), SITE(149532), t231415, uint32_t(1)); }); }); L231412: t231413; }); truthy(t231416) ? t231416 : TX(26); }), facts_89692, g_89690});
}
// function 142414
Value w16249(const Call& c) { Globals& G = *now_; (void)c;     Value c3_89759 = c[0]; 
return ({ const Value t231632[] = {c3_89759}; call(G.winterCar_4329, undefined, t231632, uint32_t(1)); });
}
// fuel 142687
Value w16353(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value r_89960 = c[0]; 
return Value(({ Value t232472 = get(({ const Value t232467[] = {get(({ Value t232468 = get(get(self, NM(3283), SITE(150642)), NM(1363), SITE(150643)); element(t232468, get(get(r_89960, NM(898), SITE(150644)), NM(78), SITE(150645))); }), NM(1175), SITE(150646))}; call(G.tankOf_112, undefined, t232467, uint32_t(1)); }), NM(252), SITE(150647)); Jmin(num(t232472), num(({ const Value t232471 = get(get(r_89960, NM(898), SITE(150648)), NM(414), SITE(150649)); !t232471.none() ? t232471 : Value((num(get(({ const Value t232469[] = {get(({ Value t232470 = get(get(self, NM(3283), SITE(150650)), NM(1363), SITE(150651)); element(t232470, get(get(r_89960, NM(898), SITE(150652)), NM(78), SITE(150653))); }), NM(1175), SITE(150654))}; call(G.tankOf_112, undefined, t232469, uint32_t(1)); }), NM(252), SITE(150655))) * 0.35)); }))); }));
}
// function 143421
Value w16425(const Call& c) { (void)c;   const double e_90108 = num(c.fn->held_()[0]); const double u_90107 = num(c.fn->held_()[1]); const double q2_90106 = num(c.fn->held_()[2]); Box* n3_90105 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value c2_90102 = c.fn->held_()[4];  Value p2_90109 = c[0]; 
return ({ const Value t232818 = p2_90109; ({ const Value t232819[] = {Value((0.04 + e_90108)), Value((0.02 + ((0.24 * u_90107) * (0.4 + (0.6 * q2_90106))))), Value((0.006 + (0.012 * Jmod((num(n3_90105->v) * 0.23), 1.0)))), get(get(c2_90102, NM(81), SITE(151118)), NM(454), SITE(151119)), Value(0.0)}; invoke(t232818, NM(80), SITE(151120), t232819, uint32_t(5)); }); });
}
// set 143480
Value w16442(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_90134 = c[0]; Value coat3_90135 = c[1]; Value t232869 = c[2]; if (t232869.undef()) t232869 = Value(object()); Value info_90136 = t232869; 
(void)({ const Value t232870 = i_90134; set(self, NM(78), t232870, SITE(151186)); t232870; });
(void)({ const Value t232871 = coat3_90135; set(self, NM(990), t232871, SITE(151187)); t232871; });
(void)({ const Value t232872 = get(self, NM(1153), SITE(151188)); ({ const Value t232873[] = {i_90134, ({ Obj* t232874 = object(2); copyInto(t232874, info_90136); t232874->put(NM(1405), null); Value{t232874}; })}; invoke(t232872, NM(2170), SITE(151189), t232873, uint32_t(2)); }); });
(void)({ const double t232875 = 0.0; set(get(self, NM(1153), SITE(151190)), NM(395), Value(t232875), SITE(151191)); t232875; });
(void)({ const Value t232876 = f4673(i_90134, get(self, NM(1153), SITE(151192))); set(self, NM(192), t232876, SITE(151193)); t232876; });
return self;
}
// lathe 144058
Value w16532(const Call& c) { Globals& G = *now_; (void)c;      
return G.lathe_4446;
}
// function 144403
Value w16578(const Call& c) { Globals& G = *now_; (void)c;   const Value t_90456 = c.fn->held_()[0]; const Value f3_90458 = c.fn->held_()[1]; const Value d_90459 = c.fn->held_()[2]; const Value s2_90457 = c.fn->held_()[3]; const double ear_90461 = num(c.fn->held_()[4]);  Value p2_90465 = c[0]; 
return ({ const Value t233731[] = {p2_90465, t_90456, f3_90458, d_90459, get(s2_90457, NM(603), SITE(151879)), Value(ear_90461)}; call(G.face3_4454, undefined, t233731, uint32_t(6)); });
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
return ({ const Value t235023[] = {p2_90961}; call(G.turbo_3731, undefined, t235023, uint32_t(1)); });
}
// function 145971
Value w16816(const Call& c) { (void)c;   const Value p_90979 = c.fn->held_()[0];  Value y_90981 = c[0]; Value z_90982 = c[1]; Value n3_90983 = c[2]; 
(void)({ const Value t235079 = p_90979; ({ const Value t235080[] = {Value(0.03), y_90981, Value(0.62), Value((num(z_90982) - 0.02)), TX(3889), TX(1481), Value(0.006)}; invoke(t235079, NM(97), SITE(152912), t235080, uint32_t(7)); }); });
(void)({ const Value t235081 = p_90979; ({ const Value t235082[] = {Value(0.06), Value((num(add(y_90981, z_90982)) - 0.05)), Value(0.56), Value(0.014), TX(2428), Value(0.0)}; invoke(t235081, NM(97), SITE(152913), t235082, uint32_t(6)); }); });
(void)({ const Value t235083 = p_90979; ({ const Value t235084[] = {({ Value t235085 = listed({TX(14808), TX(14809), TX(14810), TX(14811), TX(14812)}); element(t235085, (4.0 - num(n3_90983))); }), Value(0.34), add(y_90981, Value(0.02)), Value(0.034), TX(14813)}; invoke(t235083, NM(93), SITE(152914), t235084, uint32_t(5)); }); });
return add(y_90981, z_90982);
}
// function 146499
Value w16867(const Call& c) { Globals& G = *now_; (void)c;     Value c2_91101 = c[0]; 
Value d_91102 = ({ const Value t235442[] = {({ const Value t235443 = get(get(c2_91101, NM(81), SITE(153167)), NM(68), SITE(153168)); !t235443.none() ? t235443 : Value(14.0); })}; call(G.dayOf4_4364, undefined, t235442, uint32_t(1)); }); Value x_91103 = get(c2_91101, NM(0), SITE(153169)); Value a2_91104 = ({ const Value t235444 = c2_91101; ({ const Value t235445[] = {get(get(c2_91101, NM(601), SITE(153170)), NM(37), SITE(153171))}; invoke(t235444, NM(76), SITE(153172), t235445, uint32_t(1)); }); }); Value k_91105 = get(get(c2_91101, NM(2067), SITE(153173)), NM(107), SITE(153174));
(void)({ const Value t235446 = glue({TX(14871), Value((0.16 * num(d_91102))), TX(74)}); set(x_91103, NM(49), t235446, SITE(153175)); t235446; });
(void)({ const Value t235447 = x_91103; invoke(t235447, NM(132), SITE(153176), nullptr, uint32_t(0)); });
(void)({ const Value t235448 = x_91103; ({ const Value t235449[] = {Value((num(a2_91104) - 2.0)), Value(({ Value t235450 = get(get(c2_91101, NM(2067), SITE(153177)), NM(33), SITE(153178)); (num(t235450) - (1.9 * num(k_91105))); }))}; invoke(t235448, NM(139), SITE(153179), t235449, uint32_t(2)); }); });
(void)({ const Value t235451 = x_91103; ({ const Value t235452[] = {add(a2_91104, Value((0.7 * num(k_91105)))), get(get(c2_91101, NM(2067), SITE(153180)), NM(33), SITE(153181))}; invoke(t235451, NM(138), SITE(153182), t235452, uint32_t(2)); }); });
(void)({ const Value t235453 = x_91103; ({ const Value t235454[] = {Value((num(a2_91104) - 2.0)), get(get(c2_91101, NM(2067), SITE(153183)), NM(33), SITE(153184))}; invoke(t235453, NM(138), SITE(153185), t235454, uint32_t(2)); }); });
(void)({ const Value t235455 = x_91103; invoke(t235455, NM(137), SITE(153186), nullptr, uint32_t(0)); });
(void)({ const Value t235456 = x_91103; invoke(t235456, NM(134), SITE(153187), nullptr, uint32_t(0)); });
return undefined;
}
// function 146712
Value w16901(const Call& c) { (void)c;     Value p2_91196 = c[0]; 
(void)({ const Value t235714 = p2_91196; ({ const Value t235715[] = {Value(0.2), Value(0.28), Value(0.5)}; invoke(t235714, NM(281), SITE(153375), t235715, uint32_t(3)); }); });
(void)({ const Value t235716 = p2_91196; ({ const Value t235717[] = {Value(0.0), Value(0.0), Value(0.4), Value(0.44), TX(14886), Value(1.0), Value(0.01)}; invoke(t235716, NM(97), SITE(153376), t235717, uint32_t(7)); }); });
{ double n3_91197 = 0.0;
for (; (n3_91197 < 3.0); (n3_91197 = (n3_91197 + 1.0))) {
(void)({ const Value t235719 = p2_91196; ({ const Value t235720[] = {Value(0.04), Value((0.06 + (n3_91197 * 0.13))), Value(0.32), Value(0.08), TX(14887), Value(0.0)}; invoke(t235719, NM(97), SITE(153377), t235720, uint32_t(6)); }); });
} }
return undefined;
}
// function 146719
Value w16902(const Call& c) { Globals& G = *now_; (void)c;     Value c2_91198 = c[0]; 
const Value t235721 = c2_91198; needObject(t235721); Value P14_91199 = get(t235721, NM(601), SITE(153378)); Value w_91200 = ({ const Value t235722[] = {TX(2701), get(P14_91199, NM(420), SITE(153379))}; construct(G.Way2_4405, t235722, uint32_t(2)); }); double x_91201 = (num(get(P14_91199, NM(99), SITE(153380))) - 0.7);
(void)({ const Value t235725 = ({ const Value t235723 = w_91200; ({ const Value t235724[] = {add(get(P14_91199, NM(156), SITE(153381)), Value(0.1)), Value(1.1)}; invoke(t235723, NM(886), SITE(153382), t235724, uint32_t(2)); }); }); ({ const Value t235726[] = {Value(1.0)}; invoke(t235725, NM(613), SITE(153383), t235726, uint32_t(1)); }); });
Value t0_91202 = get(w_91200, NM(93), SITE(153384));
(void)({ const Value t235743 = ({ const Value t235741 = ({ const Value t235739 = ({ const Value t235737 = ({ const Value t235735 = ({ const Value t235733 = ({ const Value t235731 = ({ const Value t235729 = ({ const Value t235727 = w_91200; ({ const Value t235728[] = {TX(907), Value(1.1)}; invoke(t235727, NM(890), SITE(153385), t235728, uint32_t(2)); }); }); ({ const Value t235730[] = {Value(x_91201), Value(1.2)}; invoke(t235729, NM(886), SITE(153386), t235730, uint32_t(2)); }); }); ({ const Value t235732[] = {Value(1.0)}; invoke(t235731, NM(613), SITE(153387), t235732, uint32_t(1)); }); }); ({ const Value t235734[] = {TX(1096), Value(1.2)}; invoke(t235733, NM(890), SITE(153388), t235734, uint32_t(2)); }); }); ({ const Value t235736[] = {TX(1040), Value(3.8), made(SHAPE(793), {made(SHAPE(842), {listed({Value(0.42), Value((-0.24))})})})}; invoke(t235735, NM(890), SITE(153389), t235736, uint32_t(3)); }); }); ({ const Value t235738[] = {TX(743), Value(1.4)}; invoke(t235737, NM(890), SITE(153390), t235738, uint32_t(2)); }); }); ({ const Value t235740[] = {TX(773), Value(2.0)}; invoke(t235739, NM(890), SITE(153391), t235740, uint32_t(2)); }); }); ({ const Value t235742[] = {get(P14_91199, NM(420), SITE(153392)), Value(1.1)}; invoke(t235741, NM(886), SITE(153393), t235742, uint32_t(2)); }); }); invoke(t235743, NM(82), SITE(153394), nullptr, uint32_t(0)); });
return made(SHAPE(2340), {get(w_91200, NM(93), SITE(153395)), Value(array()), listed({listed({add(t0_91202, Value((M_PI / 9.0))), TX(14888), Value((-5.0)), Value(0.45)})}), Value(function(w16903, "at", 1, {t0_91202, w_91200, P14_91199}, 2))});
}
// loader 147272
Value w16992(const Call& c) { Globals& G = *now_; (void)c;     Value p_91447 = c[0]; Value t_91448 = c[1]; Value u_91449 = c[2]; Value load_91450 = c[3]; Value t236487 = c[4]; if (t236487.undef()) t236487 = Value(function(w16993, "what", 1, {}, 2)); Value what_91451 = t236487; 
double hy2_91453 = (0.5 + (num(u_91449) * 1.5)); Value lamp8_91454 = TX(13162);
(void)({ const Value t236488 = p_91447; ({ const Value t236489[] = {Value(0.6), Value(1.7), Value(0.5)}; invoke(t236488, NM(281), SITE(153841), t236489, uint32_t(3)); }); });
(void)({ const Value t236490 = p_91447; ({ const Value t236491[] = {listed({listed({Value(0.2), Value(1.15)}), listed({Value((-1.25)), Value((hy2_91453 + 0.22))})}), TX(14988), Value(0.13)}; invoke(t236490, NM(215), SITE(153842), t236491, uint32_t(3)); }); });
(void)({ const Value t236492 = p_91447; ({ const Value t236493[] = {listed({listed({Value(0.35), Value(0.8)}), listed({Value((-0.45)), Value((num(({ const Value t236494[] = {Value(1.15), Value((hy2_91453 + 0.22)), Value(0.5)}; call(G.mix24_4559, undefined, t236494, uint32_t(3)); })) - 0.06))})}), TX(3874), Value(0.07)}; invoke(t236492, NM(215), SITE(153843), t236493, uint32_t(3)); }); });
(void)({ const Value t236495 = p_91447; ({ const Value t236496[] = {Value((-1.5)), Value((hy2_91453 + 0.1)), Value(0.32), Value(0.3), TX(14989)}; invoke(t236495, NM(97), SITE(153844), t236496, uint32_t(5)); }); });
for (Walk t236497(listed({Value(0.0)})); t236497.next();) { Value a2_91455 = t236497.now();
(void)({ const Value t236498 = p_91447; ({ const Value t236499[] = {listed({listed({Value((-1.45)), Value((hy2_91453 + 0.1))}), listed({Value((-2.35)), Value((hy2_91453 + 0.02))}), listed({Value((-2.35)), Value((hy2_91453 - 0.03))}), listed({Value((-1.45)), Value((hy2_91453 - 0.03))})}), TX(2404)}; invoke(t236498, NM(571), SITE(153845), t236499, uint32_t(2)); }); });
}
if (truthy(load_91450)) {
(void)({ const Value t236500 = p_91447; ({ const Value t236501[] = {Value((-1.95)), Value((hy2_91453 - 0.02)), Value(function(w16994, "", 1, {what_91451, t_91448}, 2))}; invoke(t236500, NM(404), SITE(153846), t236501, uint32_t(3)); }); });
}
(void)({ const Value t236502 = p_91447; ({ const Value t236503[] = {Value((-0.1)), Value(0.72), Value(1.3), Value(0.42), TX(14990), G.INK14_4563, Value(0.06)}; invoke(t236502, NM(97), SITE(153847), t236503, uint32_t(7)); }); });
(void)({ const Value t236504 = p_91447; ({ const Value t236505[] = {Value(0.75), Value(0.95), Value(1.0), Value(0.85), Value(0.0), TX(197), Value(0.07)}; invoke(t236504, NM(97), SITE(153848), t236505, uint32_t(7)); }); });
(void)({ const Value t236506 = p_91447; ({ const Value t236507[] = {listed({listed({Value(0.72), Value(0.9)}), listed({Value(1.85), Value(0.9)}), listed({Value(1.75), Value(2.35)}), listed({Value(0.86), Value(2.35)})}), TX(14991), G.INK14_4563, Value(0.02)}; invoke(t236506, NM(571), SITE(153849), t236507, uint32_t(4)); }); });
(void)({ const Value t236508 = p_91447; ({ const Value t236509[] = {Value(0.72), Value(2.33), Value(1.16), Value(0.1), TX(14990), G.INK14_4563, Value(0.03)}; invoke(t236508, NM(97), SITE(153850), t236509, uint32_t(7)); }); });
(void)({ const Value t236510 = p_91447; ({ const Value t236511[] = {listed({listed({Value(0.42), Value(1.14)}), listed({Value(0.42), Value(1.75)})}), TX(197), Value(0.06)}; invoke(t236510, NM(215), SITE(153851), t236511, uint32_t(3)); }); });
(void)({ const Value t236512 = p_91447; ({ const Value t236513[] = {Value((-0.02)), Value(0.95), Value(0.07), lamp8_91454}; invoke(t236512, NM(80), SITE(153852), t236513, uint32_t(4)); }); });
(void)({ const Value t236514 = p_91447; ({ const Value t236515[] = {Value((-0.4)), Value(0.9), Value(1.4), listed({Value(255.0), Value(230.0), Value(160.0)}), Value(0.3)}; invoke(t236514, NM(280), SITE(153853), t236515, uint32_t(5)); }); });
for (Walk t236516(listed({listed({Value(0.08), Value(0.46)}), listed({Value(1.45), Value(0.8)})})); t236516.next();) { const Value t236517 = listOf(t236516.now()); Value x_91458 = element(t236517, 0.0); Value r_91459 = element(t236517, 1.0);
(void)({ const Value t236518 = p_91447; ({ const Value t236519[] = {x_91458, r_91459, Value(function(w16996, "", 1, {r_91459, t_91448}, 2))}; invoke(t236518, NM(404), SITE(153854), t236519, uint32_t(3)); }); });
}
return undefined;
}
// X 147608
Value w17052(const Call& c) { (void)c;   const Value V3_91583 = c.fn->held_()[0]; const Value dx_91587 = c.fn->held_()[1];  Value m3_91590 = c[0]; 
return ({ const Value t236781 = V3_91583; ({ const Value t236782[] = {add(m3_91590, dx_91587)}; invoke(t236781, NM(76), SITE(153997), t236782, uint32_t(1)); }); });
}
// function 147628
Value w17055(const Call& c) { Globals& G = *now_; (void)c;   const Value t_91602 = c.fn->held_()[0];  Value p2_91603 = c[0]; 
(void)({ const Value t236800 = p2_91603; ({ const Value t236801[] = {Value((-0.035)), Value(0.0), Value(0.05), Value(0.036), TX(13163), G.INK14_4563, Value(0.004)}; invoke(t236800, NM(586), SITE(154004), t236801, uint32_t(7)); }); });
(void)({ const Value t236802 = p2_91603; ({ const Value t236803[] = {Value((-0.028)), Value(0.004), Value(0.036), Value(0.025), TX(15017), Value(0.0)}; invoke(t236802, NM(586), SITE(154005), t236803, uint32_t(6)); }); });
{ double n3_91604 = 0.0;
for (; (n3_91604 < 2.0); (n3_91604 = (n3_91604 + 1.0))) {
(void)({ const Value t236805 = p2_91603; ({ const Value t236806[] = {glue({TX(2295), Value(((-0.04) + (n3_91604 * 0.03))), TX(15018)}), Value(0.0), glue({TX(15019), Value((0.45 + (0.2 * std::sin(({ double t236807 = (num(t_91602) * 5.0); (t236807 + n3_91604); }))))), TX(74)}), Value(0.006)}; invoke(t236805, NM(755), SITE(154006), t236806, uint32_t(4)); }); });
} }
return undefined;
}
// function 148899
Value w17126(const Call& c) { Globals& G = *now_; (void)c;     Value c2_91785 = c[0]; 
const Value t237082 = c2_91785; needObject(t237082); Value P14_91786 = get(t237082, NM(601), SITE(154215)); Value x02_91787 = add(get(P14_91786, NM(97), SITE(154216)), Value(0.72)); Value x12_91788 = add(get(P14_91786, NM(97), SITE(154217)), Value(1.12)); Value w_91789 = ({ const Value t237083[] = {TX(2705), get(P14_91786, NM(420), SITE(154218))}; construct(G.Way2_4405, t237083, uint32_t(2)); });
(void)({ const Value t237094 = ({ const Value t237092 = ({ const Value t237090 = ({ const Value t237088 = ({ const Value t237086 = ({ const Value t237084 = w_91789; ({ const Value t237085[] = {TX(48), Value(3.0)}; invoke(t237084, NM(890), SITE(154219), t237085, uint32_t(2)); }); }); ({ const Value t237087[] = {add(get(P14_91786, NM(97), SITE(154220)), Value(0.1))}; invoke(t237086, NM(886), SITE(154221), t237087, uint32_t(1)); }); }); ({ const Value t237089[] = {Value(1.0)}; invoke(t237088, NM(613), SITE(154222), t237089, uint32_t(1)); }); }); ({ const Value t237091[] = {TX(743), Value(2.6)}; invoke(t237090, NM(890), SITE(154223), t237091, uint32_t(2)); }); }); ({ const Value t237093[] = {get(P14_91786, NM(420), SITE(154224))}; invoke(t237092, NM(886), SITE(154225), t237093, uint32_t(1)); }); }); invoke(t237094, NM(82), SITE(154226), nullptr, uint32_t(0)); });
return made(SHAPE(2340), {add(get(w_91789, NM(93), SITE(154227)), Value(0.5)), listed({listed({Value(4.2), TX(2705), TX(495)})}), listed({listed({Value(5.2), TX(1127), Value(0.0), Value(0.85)})}), Value(function(w17127, "at", 1, {w_91789, x02_91787, x12_91788}, 0))});
}
// function 149186
Value w17218(const Call& c) { (void)c;     Value c2_92040 = c[0]; 
return get(c2_92040, NM(1276), SITE(154738));
}
// function 149419
Value w17250(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value who4_92105 = c.fn->held_()[0]; const Value q2_92110 = c.fn->held_()[1]; const Value v_92107 = c.fn->held_()[2];   
if (equal(({ const Value t237953 = get(self, NM(171), SITE(154936)); ({ const Value t237954[] = {who4_92105}; invoke(t237953, NM(147), SITE(154937), t237954, uint32_t(1)); }); }), q2_92110)) {
(void)({ const Value t237955 = get(self, NM(171), SITE(154938)); ({ const Value t237956[] = {who4_92105}; invoke(t237955, NM(471), SITE(154939), t237956, uint32_t(1)); }); });
}
{ try {
(void)({ const Value t237958 = v_92107; invoke(t237958, NM(3313), SITE(154940), nullptr, uint32_t(0)); });
}
 catch (Thrown& t237957) { (void)t237957; 
} }
return undefined;
}
// drop 149813
Value w17297(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_92251 = c[0]; Value t238372 = c[1]; if (t238372.undef()) t238372 = Value(0.06); Value s2_92252 = t238372; 
(void)({ const Value t238373 = get(self, NM(1323), SITE(155309)); ({ const Value t238374[] = {v_92251}; invoke(t238373, NM(471), SITE(155310), t238374, uint32_t(1)); }); });
if (truthy(({ const bool t238375 = !truthy(get(v_92251, NM(814), SITE(155311))); t238375 ? Value(t238375) : get(v_92251, NM(896), SITE(155312)); }))) {
return undefined;
}
Value a2_92253 = get(get(v_92251, NM(3375), SITE(155313)), NM(3376), SITE(155314));
{ try {
if (({ Value t238377 = get(v_92251, NM(127), SITE(155315)); less(t238377, add(a2_92253, Value(0.005)), 1); })) {
{
(void)({ const Value t238378 = null; set(get(v_92251, NM(814), SITE(155316)), NM(3406), t238378, SITE(155317)); t238378; });
(void)({ const Value t238379 = get(v_92251, NM(814), SITE(155318)); invoke(t238379, NM(912), SITE(155319), nullptr, uint32_t(0)); });
(void)({ const Value t238380 = get(v_92251, NM(192), SITE(155320)); invoke(t238380, NM(3313), SITE(155321), nullptr, uint32_t(0)); });
(void)({ const bool t238381 = true; set(v_92251, NM(896), Value(t238381), SITE(155322)); t238381; });
return undefined;
}
}
(void)({ const Value t238382 = get(get(v_92251, NM(192), SITE(155323)), NM(590), SITE(155324)); ({ const Value t238383[] = {a2_92253}; invoke(t238382, NM(3377), SITE(155325), t238383, uint32_t(1)); }); });
(void)({ const Value t238384 = get(get(v_92251, NM(192), SITE(155326)), NM(590), SITE(155327)); ({ const Value t238385[] = {get(v_92251, NM(449), SITE(155328)), a2_92253}; invoke(t238384, NM(3401), SITE(155329), t238385, uint32_t(2)); }); });
(void)({ const Value t238386 = get(get(v_92251, NM(192), SITE(155330)), NM(590), SITE(155331)); ({ const Value t238387[] = {Value(0.0), add(a2_92253, s2_92252)}; invoke(t238386, NM(3402), SITE(155332), t238387, uint32_t(2)); }); });
(void)({ const Value t238388 = get(v_92251, NM(814), SITE(155333)); ({ const Value t238389[] = {add(add(a2_92253, s2_92252), Value(0.02))}; invoke(t238388, NM(912), SITE(155334), t238389, uint32_t(1)); }); });
}
 catch (Thrown& t238376) { (void)t238376; 
} }
return undefined;
}
// function 151040
Value w17508(const Call& c) { (void)c;   const Value d_92824 = c.fn->held_()[0];  Value c2_92825 = c[0]; 
return f5278(c2_92825, d_92824);
}
// on11 151063
Value w17513(const Call& c) { (void)c;     Value t_92835 = c[0]; Value a2_92836 = c[1]; Value b_92837 = c[2]; 
return Value((less(t_92835, a2_92836, 3) && less(t_92835, b_92837, 0)));
}
// play 151245
Value w17532(const Call& c) { (void)c;   const Value d_92892 = c.fn->held_()[0];  Value c2_92894 = c[0]; 
return f5305(c2_92894, d_92892);
}
// show 151290
Value w17541(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_92906 = c[0]; Value t240411 = c[1]; if (t240411.undef()) t240411 = Value(object()); Value o_92907 = t240411; 
(void)({ const Value t240412 = global(NM(2), SITE(157288)); ({ const Value t240413[] = {self, made(SHAPE(2455), {q2_92906, get(q2_92906, NM(392), SITE(157289)), q2_92906, Value(0.0), Value(object()), null, null, Value(object()), null, null, null, Value(array()), null, Value(2.0), Value(0.0), Value(1.0)})}; invoke(t240412, NM(400), SITE(157290), t240413, uint32_t(2)); }); });
(void)({ const Value t240414 = get(self, NM(898), SITE(157291)); ({ const Value t240415[] = {get(q2_92906, NM(78), SITE(157292)), ({ const Value t240416 = get(q2_92906, NM(990), SITE(157293)); truthy(t240416) ? t240416 : Value(0.0); }), get(q2_92906, NM(3178), SITE(157294))}; invoke(t240414, NM(150), SITE(157295), t240415, uint32_t(3)); }); });
(void)({ Value t240418 = get(self, NM(1546), SITE(157296)); ({ const Value t240417 = ({ 0.0; undefined; }); set(t240418, NM(78), t240417, SITE(157297)); t240417; }); });
(void)({ const Value t240419 = get(get(self, NM(898), SITE(157298)), NM(192), SITE(157299)); set(self, NM(398), t240419, SITE(157300)); t240419; });
(void)({ const double t240420 = 1.0; set(get(self, NM(1305), SITE(157301)), NM(74), Value(t240420), SITE(157302)); t240420; });
Value s2_92908 = ({ const Value t240422 = ({ const Value t240421 = get(q2_92906, NM(1311), SITE(157303)); truthy(t240421) ? t240421 : get(q2_92906, NM(1789), SITE(157304)); }); truthy(t240422) ? t240422 : Value(1.0); }); Value set7_92909 = ({ Value t240423 = G.SETS4_4604; element(t240423, get(q2_92906, NM(392), SITE(157305))); });
(void)({ const Value t240424 = (truthy(set7_92909) ? Value(object()) : f5240(get(q2_92906, NM(392), SITE(157306)), q2_92906)); set(self, NM(1033), t240424, SITE(157307)); t240424; });
(void)({ const Value t240426 = made(SHAPE(2456), {s2_92908, Value(array()), ({ Value t240425 = listed({TX(3060), TX(4141), TX(4136)}); element(t240425, Jmod(num(s2_92908), 3.0)); })}); set(self, NM(141), t240426, SITE(157308)); t240426; });
const Value t240427 = listOf(listed({get(self, NM(32), SITE(157309)), get(self, NM(155), SITE(157310))})); Value w_92910 = element(t240427, 0.0); Value h4_92911 = element(t240427, 1.0);
if (truthy(w_92910)) {
(void)({ const Value t240428 = self; ({ const Value t240429[] = {w_92910, h4_92911}; invoke(t240428, NM(3576), SITE(157311), t240429, uint32_t(2)); }); });
}
(void)({ const Value t240430 = o_92907; set(self, NM(3372), t240430, SITE(157312)); t240430; });
return self;
}
// spots 151876
Value w17625(const Call& c) { Globals& G = *now_; (void)c;     Value c2_93249 = c[0]; 
return ({ const Value t241247 = get(c2_93249, NM(755), SITE(157786)); Value t241246 = get(t241247, NM(768), SITE(157784)); if (!truthy(t241246)) { t241246 = ({ const Value t241248[] = {get(c2_93249, NM(755), SITE(157787))}; call(G.place5_4798, undefined, t241248, uint32_t(1)); }); set(t241247, NM(768), t241246, SITE(157785)); } t241246; });
}
// lamps 152153
Value w17663(const Call& c) { Globals& G = *now_; (void)c;     Value c2_93403 = c[0]; 
Value G14_93404 = ({ const Value t241739 = G.bank5_4808; ({ const Value t241740[] = {c2_93403}; invoke(t241739, NM(232), SITE(158100), t241740, uint32_t(1)); }); }); Value w_93405 = (({ Value t241743 = get(c2_93403, NM(93), SITE(158102)); less(t241743, Value(G.COME_4801), 1); }) ? ({ const Value t241741 = G.bank5_4808; ({ const Value t241742[] = {c2_93403}; invoke(t241741, NM(1204), SITE(158101), t241742, uint32_t(1)); }); }) : null); Value l_93406 = listed({listed({Value((-5.25)), Value(2.6), Value(2.6), Value(2.6), G.WARM23_4767, Value(0.5)}), listed({Value(4.98), Value(2.6), Value(2.6), Value(2.6), G.WARM23_4767, Value(0.5)}), listed({Value((-5.25)), Value((-0.5)), Value(2.4), Value(0.7), G.WARM23_4767, Value(0.45)}), listed({Value(4.98), Value((-0.5)), Value(2.4), Value(0.7), G.WARM23_4767, Value(0.45)}), listed({Value(0.0), Value(2.4), Value(4.4), Value(2.6), listed({Value(255.0), Value(224.0), Value(168.0)}), Value((0.95 * num(G14_93404)))}), listed({Value(0.0), Value(0.6), Value(3.8), Value(1.5), listed({Value(255.0), Value(224.0), Value(168.0)}), Value((0.6 * num(G14_93404)))}), listed({Value(0.0), Value((-0.7)), Value(3.6), Value(0.8), listed({Value(255.0), Value(224.0), Value(168.0)}), Value((0.62 * num(G14_93404)))})});
if (truthy(({ Value t241745; t241745 = ({ const Value t241746 = w_93405; if (t241746.none()) goto L241744; get(t241746, NM(1094), SITE(158103)); }); L241744: t241745; }))) {
(void)({ const Value t241747 = l_93406; ({ const Value t241748[] = {listed({add(get(w_93405, NM(76), SITE(158104)), Value(8.2)), Value((-0.2)), Value(2.4), Value(0.6), G.COOL5_4768, Value(0.7)}), listed({add(get(w_93405, NM(76), SITE(158105)), Value(7.6)), Value(0.4), Value(1.4), Value(0.8), G.COOL5_4768, Value(0.35)}), listed({Value((num(get(w_93405, NM(76), SITE(158106))) - 0.5)), Value(0.4), Value(1.0), Value(0.7), listed({Value(255.0), Value(70.0), Value(50.0)}), Value(0.4)})}; invoke(t241747, NM(5), SITE(158107), t241748, uint32_t(3)); }); });
}
return l_93406;
}
// function 152523
Value w17708(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value L2_93514 = c.fn->held_()[0]; const bool low9_93511 = truthy(c.fn->held_()[1]); const double col_93513 = num(c.fn->held_()[2]); const Value h4_93509 = c.fn->held_()[3]; const double foot7_93515 = num(c.fn->held_()[4]);  Value id_93525 = c[0]; Value i_93526 = c[1]; 
Value s2_93527 = get(element(get(self, NM(3730), SITE(158549)), id_93525), NM(46), SITE(158550)); double y02_93528 = (num(get(L2_93514, NM(38), SITE(158551))) - (low9_93511 ? 2.0 : 8.0));
(void)({ const Value t242217 = global(NM(2), SITE(158552)); ({ const Value t242218[] = {s2_93527, made(SHAPE(2475), {add(Value(((num(i_93526) * col_93513) + 3.0)), TX(31)), add(Value((col_93513 - 6.0)), TX(31)), add(Value(y02_93528), TX(31)), add(Value((((num(h4_93509) - foot7_93515) - y02_93528) - 2.0)), TX(31)), (low9_93511 ? add(Value(({ double t242221 = ({ Value t242219 = element(get(L2_93514, NM(1027), SITE(158553)), i_93526); (num(t242219) - (num(i_93526) * col_93513)); }); (t242221 + ({ Value t242220 = element(listed({Value(0.1), Value(0.1), Value(0.114)}), i_93526); (num(t242220) * num(get(L2_93514, NM(107), SITE(158554)))); })); })), TX(31)) : TX(15402))})}; invoke(t242217, NM(400), SITE(158555), t242218, uint32_t(2)); }); });
return undefined;
}
// notes 153009
Value w17755(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
bool on13_93846 = equal(get(self, NM(171), SITE(159269)), TX(2782)); Value t_93847 = (on13_93846 ? get(self, NM(93), SITE(159270)) : Value(0.0)); double FLY_93850 = 0.36; Value L2_93851 = get(self, NM(190), SITE(159271));
double out7_93852 = 0.0; double down5_93853 = 0.0;
if (on13_93846) {
{ double i_93868 = 0.0;
for (; (i_93868 < 50.0); (i_93868 = (i_93868 + 1.0))) {
{
if (less(t_93847, Value((num(f17757(i_93868)) - FLY_93850)), 1)) {
(out7_93852 = (out7_93852 + 1.0));
}
if (less(t_93847, f17757(i_93868), 1)) {
(down5_93853 = (down5_93853 + 1.0));
}
}
} }
}
double full_93854 = (1.0 - ((out7_93852 / 50.0) * 0.86));
Value heap5_93856 = Value(function(w17759, "heap5", 2, {L2_93851, self}, 2));
{ double s2_93880 = 0.0;
for (; (s2_93880 < 5.0); (s2_93880 = (s2_93880 + 1.0))) {
{
Value m3_93881 = ({ const Value t243028[] = {Value(({ double t243029 = down5_93853; (t243029 - (s2_93880 * 10.0)); })), Value(0.0), Value(10.0)}; call(G.clamp46_4815, undefined, t243028, uint32_t(3)); });
if (truthy(m3_93881)) {
(void)({ const Value t243030[] = {Value(s2_93880), m3_93881}; call(heap5_93856, undefined, t243030, uint32_t(2)); });
}
}
} }
double th_93857 = (0.003 + (0.021 * full_93854)); double w_93858 = 0.162; double h4_93859 = 0.108; double rot_93860 = 0.05;
(void)({ const Value t243031 = self; ({ const Value t243032[] = {Value(1.0), Value(0.0), Value((-0.004)), Value(0.105), Value(0.08), Value(0.62)}; invoke(t243031, NM(3752), SITE(159272), t243032, uint32_t(6)); }); });
Value face4_93861 = Value(function(w17762, "face4", 2, {Value(w_93858), Value(h4_93859), Value(rot_93860), self}, 2));
{ double z_93887 = 0.0;
for (; (z_93887 < th_93857); (void)(z_93887 = (z_93887 + 0.0022))) {
(void)({ const Value t243034[] = {Value(z_93887), ((z_93887 < 0.001) ? TX(15485) : TX(15486)), ((z_93887 < 0.001) ? Value(1.0) : TX(15487))}; call(face4_93861, undefined, t243034, uint32_t(3)); });
} }
double mouth_93862 = (num(({ const Value t243035[] = {t_93847, Value(0.25), Value(0.5)}; call(G.st2_4818, undefined, t243035, uint32_t(3)); })) * (on13_93846 ? 1.0 : 0.0));
if (((mouth_93862 > 0.01) && (out7_93852 < 50.0))) {
(void)({ const Value t243036 = self; ({ const Value t243037[] = {Value(1.0), Value((th_93857 * 0.6)), Value(function(w17765, "", 1, {Value(h4_93859), Value(mouth_93862), Value(rot_93860), self}, 2))}; invoke(t243036, NM(1198), SITE(159273), t243037, uint32_t(3)); }); });
}
(void)({ const Value t243038[] = {Value(th_93857), TX(15488)}; call(face4_93861, undefined, t243038, uint32_t(2)); });
(void)({ const Value t243039 = self; ({ const Value t243040[] = {Value(1.0), Value(th_93857), Value(function(w17768, "", 1, {Value(w_93858), Value(h4_93859), Value(mouth_93862), Value(rot_93860)}, 2))}; invoke(t243039, NM(1198), SITE(159274), t243040, uint32_t(3)); }); });
Value b_93863 = (on13_93846 ? ({ const Value t243041[] = {t_93847, Value(0.06), Value(0.3)}; call(G.st2_4818, undefined, t243041, uint32_t(3)); }) : Value(0.0));
if (less(b_93863, Value(1.0), 0)) {
{ Box* z_93893 = box(Value(0.0));
for (bool t243042 = false;; t243042 = true) { if (t243042) { z_93893 = box(z_93893->v); (void)(z_93893->v = add(z_93893->v, Value(0.004)));
 } if (!less(z_93893->v, Value((th_93857 + 0.001)), 2)) break;
(void)({ const Value t243043 = self; ({ const Value t243044[] = {Value(1.0), z_93893->v, Value(function(w17770, "", 1, {b_93863, Value(h4_93859), Value(reinterpret_cast<uint64_t>(z_93893), 0), Value(th_93857), Value(rot_93860)}, 2))}; invoke(t243043, NM(1198), SITE(159275), t243044, uint32_t(3)); }); });
} }
} else {
(void)({ const Value t243045 = self; ({ const Value t243046[] = {Value(1.0), Value(0.001), Value(function(w17772, "", 1, {Value(w_93858)}, 2))}; invoke(t243045, NM(1198), SITE(159276), t243046, uint32_t(3)); }); });
}
if (on13_93846) {
{ Box* i_93898 = box(Value(0.0));
for (bool t243047 = false;; t243047 = true) { if (t243047) { i_93898 = box(i_93898->v); (i_93898->v = Value((num(i_93898->v) + 1.0)));
 } if (!less(i_93898->v, Value(50.0), 0)) break;
{
double u_93899 = (((num(t_93847) - num(f17757(num(i_93898->v)))) + FLY_93850) / FLY_93850);
if (((u_93899 <= 0.0) || (u_93899 >= 1.0))) {
continue;
}
double s2_93900 = double(i32((num(i_93898->v) / 10.0)) | i32(0.0)); const Value t243050 = listOf(({ const Value t243048 = self; ({ const Value t243049[] = {Value(s2_93900)}; invoke(t243048, NM(2680), SITE(159277), t243049, uint32_t(1)); }); })); Value X_93901 = element(t243050, 0.0); Value Y_93902 = element(t243050, 1.0); const Value t243051 = listOf(f17758(num(i_93898->v))); Value r_93903 = element(t243051, 0.0); Value uu_93904 = element(t243051, 1.0); Value vv_93905 = element(t243051, 2.0); const Value t243054 = listOf(({ const Value t243052 = self; ({ const Value t243053[] = {Value(1.0), Value(0.0), Value(((h4_93859 / 2.0) + 0.02)), Value(0.0)}; invoke(t243052, NM(794), SITE(159278), t243053, uint32_t(4)); }); })); Value X02_93906 = element(t243054, 0.0); Value Y02_93907 = element(t243054, 1.0); Value e_93908 = ({ const Value t243055[] = {Value(u_93899)}; call(G.ease23_4817, undefined, t243055, uint32_t(1)); }); double z_93909 = (((0.02 * (1.0 - u_93899)) + ((0.3 * u_93899) * (1.0 - u_93899))) + (Jmod(num(i_93898->v), 10.0) * 0.0011));
(void)({ const Value t243056 = self; ({ const Value t243057[] = {listed({({ const Value t243058[] = {X02_93906, X_93901, e_93908}; call(G.mix34_4816, undefined, t243058, uint32_t(3)); }), ({ const Value t243059[] = {Y02_93907, Y_93902, e_93908}; call(G.mix34_4816, undefined, t243059, uint32_t(3)); })}), Value(z_93909), Value(function(w17773, "", 1, {uu_93904, Value(u_93899), vv_93905, r_93903, Value(reinterpret_cast<uint64_t>(i_93898), 0), self}, 2))}; invoke(t243056, NM(1198), SITE(159279), t243057, uint32_t(3)); }); });
}
} }
}
return undefined;
}
// rag 153020
Value f17758(double i_93869) { Globals& G = *now_; 
return listed({Value(((num(({ const Value t243061[] = {Value(7.0), Value(i_93869)}; call(G.hash_29, undefined, t243061, uint32_t(2)); })) - 0.5) * 0.13)), Value(((num(({ const Value t243062[] = {Value(8.0), Value(i_93869)}; call(G.hash_29, undefined, t243062, uint32_t(2)); })) - 0.5) * 0.006)), Value(((num(({ const Value t243063[] = {Value(9.0), Value(i_93869)}; call(G.hash_29, undefined, t243063, uint32_t(2)); })) - 0.5) * 0.006))});
}
// tarmac2 154026
Value w17909(const Call& c) { Globals& G = *now_; (void)c;     Value p_94458 = c[0]; Value w_94459 = c[1]; Value t244392 = c[2]; if (t244392.undef()) t244392 = TX(15613); Value c2_94460 = t244392; Value t244393 = c[3]; if (t244393.undef()) t244393 = Value(G.BACK5_4890); Value y_94461 = t244393; 
(void)({ const Value t244394 = p_94458; ({ const Value t244395[] = {Value((-0.1)), Value((-2.0)), add(w_94459, Value(0.2)), add(Value(2.0), y_94461), ({ const Value t244396 = p_94458; ({ const Value t244397[] = {Value(0.0), y_94461, Value(0.0), Value((-0.4)), listed({Value(0.0), TX(15614)}), listed({Value(1.0), c2_94460})}; invoke(t244396, NM(192), SITE(160173), t244397, uint32_t(6)); }); }), Value(0.0)}; invoke(t244394, NM(97), SITE(160174), t244395, uint32_t(6)); }); });
{ double i_94462 = 0.0;
for (; ({ double t244399 = i_94462; (t244399 < (num(w_94459) * 26.0)); }); (i_94462 = (i_94462 + 1.0))) {
(void)({ const Value t244400 = p_94458; ({ const Value t244401[] = {Value((num(({ const Value t244402[] = {Value(3.0), Value(i_94462)}; call(G.hash_29, undefined, t244402, uint32_t(2)); })) * num(w_94459))), Value((num(y_94461) - ({ Value t244404 = ({ const Value t244403[] = {Value(4.0), Value(i_94462)}; call(G.hash_29, undefined, t244403, uint32_t(2)); }); (num(t244404) * num(add(y_94461, Value(0.4)))); }))), Value(0.03), Value(0.012), (truthy(Jmod(i_94462, 2.0)) ? TX(15615) : TX(15616)), Value(0.0)}; invoke(t244400, NM(97), SITE(160175), t244401, uint32_t(6)); }); });
} }
return undefined;
}
// back 154285
Value w17937(const Call& c) { (void)c;     Value p_94599 = c[0]; 
(void)({ const Value t244801 = p_94599; ({ const Value t244802[] = {Value((-0.1)), Value(2.2), Value(6.0), Value(0.4), TX(3873)}; invoke(t244801, NM(97), SITE(160330), t244802, uint32_t(5)); }); });
return undefined;
}
// live 154375
Value w17951(const Call& c) { Globals& G = *now_; (void)c;     Value p_94631 = c[0]; Value t_94632 = c[1]; 
double f3_94633 = ({ double t244893 = (0.05 * num(({ const Value t244892[] = {Value((num(t_94632) * 2.3))}; call(G.sin9_4891, undefined, t244892, uint32_t(1)); }))); (t244893 * (less(t_94632, Value(6.0), 0) ? 1.0 : 0.0)); });
(void)({ const Value t244894 = p_94631; ({ const Value t244895[] = {Value(2.13), Value(0.96), Value(function(w17952, "", 1, {Value(f3_94633)}, 2)), Value((-0.02))}; invoke(t244894, NM(404), SITE(160371), t244895, uint32_t(4)); }); });
(void)({ const Value t244896[] = {p_94631, t_94632, TX(2701), listed({listed({Value(0.0), Value(5.4)}), listed({Value(1.5), Value(3.72)}), listed({Value(9.0), Value(3.72)})}), ({ Obj* t244897 = object(3); t244897->put(NM(85), Value((-1.0))); t244897->put(NM(84), (less(t_94632, Value(4.0), 0) ? TX(48) : TX(452))); copyInto(t244897, (less(t_94632, Value(4.0), 1) ? made(SHAPE(793), {made(SHAPE(2343), {listed({({ const Value t244898[] = {Value(0.1), Value(0.5), ({ const Value t244899[] = {t_94632, Value(4.0), Value(4.5)}; call(G.st3_4843, undefined, t244899, uint32_t(3)); })}; call(G.mix37_4888, undefined, t244898, uint32_t(3)); }), ({ const Value t244900[] = {Value((-0.4)), Value((-0.22)), ({ const Value t244901[] = {t_94632, Value(4.0), Value(4.5)}; call(G.st3_4843, undefined, t244901, uint32_t(3)); })}; call(G.mix37_4888, undefined, t244900, uint32_t(3)); })}), Value(0.12)})}) : Value(0.0))); Value{t244897}; })}; call(G.walk3_4897, undefined, t244896, uint32_t(5)); });
return undefined;
}
// back 155004
Value w18064(const Call& c) { Globals& G = *now_; (void)c;     Value p_94907 = c[0]; Value w_94908 = c[1]; Value h4_94909 = c[2]; 
(void)({ const Value t245656 = p_94907; ({ const Value t245657[] = {Value((-0.1)), Value(0.0), add(w_94908, Value(0.2)), add(h4_94909, Value(0.1)), TX(15403), Value(0.0)}; invoke(t245656, NM(97), SITE(160655), t245657, uint32_t(6)); }); });
{ double a2_94910 = 0.0;
for (; less(Value(a2_94910), w_94908, 0); (void)(a2_94910 = (a2_94910 + 0.3))) {
(void)({ const Value t245659 = p_94907; ({ const Value t245660[] = {Value(a2_94910), Value(0.0), Value(0.14), h4_94909, TX(15515), Value(0.0)}; invoke(t245659, NM(97), SITE(160656), t245660, uint32_t(6)); }); });
} }
(void)({ const Value t245661 = p_94907; ({ const Value t245662[] = {Value((-0.1)), Value(0.0), add(w_94908, Value(0.2)), Value(0.7), TX(15816), Value(0.0)}; invoke(t245661, NM(97), SITE(160657), t245662, uint32_t(6)); }); });
(void)({ const Value t245663 = p_94907; ({ const Value t245664[] = {Value((-0.1)), Value(0.7), add(w_94908, Value(0.2)), Value(0.03), TX(15817), Value(0.0)}; invoke(t245663, NM(97), SITE(160658), t245664, uint32_t(6)); }); });
(void)({ const Value t245665 = p_94907; ({ const Value t245666[] = {Value(1.95), Value(1.0), Value(1.5), Value(0.95), TX(15411)}; invoke(t245665, NM(97), SITE(160659), t245666, uint32_t(5)); }); });
(void)({ const Value t245667 = p_94907; ({ const Value t245668[] = {Value(2.02), Value(1.07), Value(1.36), Value(0.9), ({ const Value t245669 = p_94907; ({ const Value t245670[] = {Value(0.0), Value(1.07), Value(0.0), Value(1.9), listed({Value(0.0), TX(15818)}), listed({Value(1.0), TX(15819)})}; invoke(t245669, NM(192), SITE(160660), t245670, uint32_t(6)); }); }), G.INK21_4886}; invoke(t245667, NM(97), SITE(160661), t245668, uint32_t(6)); }); });
for (Walk t245671(listed({listed({Value(2.05), Value(0.28)}), listed({Value(2.55), Value(0.22)}), listed({Value(2.95), Value(0.3)})})); t245671.next();) { const Value t245672 = listOf(t245671.now()); Value a2_94911 = element(t245672, 0.0); Value z_94912 = element(t245672, 1.0);
{
(void)({ const Value t245673 = p_94907; ({ const Value t245674[] = {a2_94911, Value(1.07), Value(0.4), Value((num(z_94912) * 0.6)), TX(15820), Value(0.0)}; invoke(t245673, NM(97), SITE(160662), t245674, uint32_t(6)); }); });
(void)({ const Value t245675 = p_94907; ({ const Value t245676[] = {listed({listed({Value((num(a2_94911) - 0.04)), Value((1.07 + (num(z_94912) * 0.6)))}), listed({add(a2_94911, Value(0.2)), add(Value(1.07), z_94912)}), listed({add(a2_94911, Value(0.44)), Value((1.07 + (num(z_94912) * 0.6)))})}), TX(15821), Value(0.0)}; invoke(t245675, NM(571), SITE(160663), t245676, uint32_t(3)); }); });
(void)({ const Value t245677 = p_94907; ({ const Value t245678[] = {add(a2_94911, Value(0.14)), Value(1.1), Value(0.07), Value(0.07), TX(3820), Value(0.0)}; invoke(t245677, NM(97), SITE(160664), t245678, uint32_t(6)); }); });
}
}
(void)({ const Value t245679 = p_94907; ({ const Value t245680[] = {Value(2.67), Value(1.07), Value(0.06), Value(0.9), TX(15411), G.INK21_4886}; invoke(t245679, NM(97), SITE(160665), t245680, uint32_t(6)); }); });
(void)({ const Value t245681 = p_94907; ({ const Value t245682[] = {TX(15822), TX(3783), G.INK21_4886, Value(0.008)}; invoke(t245681, NM(755), SITE(160666), t245682, uint32_t(4)); }); });
(void)({ const Value t245683 = p_94907; ({ const Value t245684[] = {TX(15823), TX(3783), G.INK21_4886, Value(0.008)}; invoke(t245683, NM(755), SITE(160667), t245684, uint32_t(4)); }); });
(void)({ const Value t245685 = p_94907; ({ const Value t245686[] = {Value(4.3), Value(1.42), Value(0.95), Value(0.03), TX(15646)}; invoke(t245685, NM(97), SITE(160668), t245686, uint32_t(5)); }); });
for (Walk t245687(listed({listed({Value(4.4), TX(3783)}), listed({Value(4.62), TX(3565)}), listed({Value(4.84), TX(3540)}), listed({Value(5.06), TX(3993)})})); t245687.next();) { const Value t245688 = listOf(t245687.now()); Value a2_94913 = element(t245688, 0.0); Value c2_94914 = element(t245688, 1.0);
(void)({ const Value t245689 = p_94907; ({ const Value t245690[] = {a2_94913, Value(1.45), Value(function(w18065, "", 1, {c2_94914}, 2))}; invoke(t245689, NM(404), SITE(160669), t245690, uint32_t(3)); }); });
}
(void)({ const Value t245691 = p_94907; ({ const Value t245692[] = {Value(0.35), Value(1.05), Value(function(w18066, "", 1, {}, 2))}; invoke(t245691, NM(404), SITE(160670), t245692, uint32_t(3)); }); });
return undefined;
}
// function 155038
Value w18068(const Call& c) { Globals& G = *now_; (void)c;     Value p2_94925 = c[0]; 
return ({ const Value t245733[] = {p2_94925, made(SHAPE(787), {TX(3540)})}; call(G.mug_3744, undefined, t245733, uint32_t(2)); });
}
// function 155220
Value w18101(const Call& c) { Globals& G = *now_; (void)c;   const double W6_94983 = num(c.fn->held_()[0]); const double H5_94984 = num(c.fn->held_()[1]);  Value p3_95001 = c[0]; 
(void)({ const Value t245968 = p3_95001; ({ const Value t245969[] = {TX(15865), Value((W6_94983 / 2.0)), Value((H5_94984 - 0.064)), Value(0.044), TX(15847)}; invoke(t245968, NM(93), SITE(160771), t245969, uint32_t(5)); }); });
(void)({ const Value t245970 = p3_95001; ({ const Value t245971[] = {Value(0.02), Value((H5_94984 - 0.078)), Value((W6_94983 - 0.04)), Value(0.002), TX(15660), Value(0.0)}; invoke(t245970, NM(97), SITE(160772), t245971, uint32_t(6)); }); });
(void)({ const Value t245972 = p3_95001; ({ const Value t245973[] = {Value(0.02), Value(0.13), Value(0.29), Value(0.155), TX(15866), TX(15660), Value(0.0), Value(0.002)}; invoke(t245972, NM(97), SITE(160773), t245973, uint32_t(8)); }); });
(void)({ const Value t245974 = p3_95001; ({ const Value t245975[] = {listed({listed({Value(0.02), Value(0.13)}), listed({Value(0.31), Value(0.13)}), listed({Value(0.31), Value(0.18)}), listed({Value(0.2), Value(0.2)}), listed({Value(0.02), Value(0.165)})}), TX(15867), Value(0.0)}; invoke(t245974, NM(571), SITE(160774), t245975, uint32_t(3)); }); });
(void)({ const Value t245976 = p3_95001; ({ const Value t245977[] = {Value(0.1), Value(0.165), Value(0.045), Value(0.06), TX(15868), G.INK21_4886, Value(0.0), Value(0.002)}; invoke(t245976, NM(97), SITE(160775), t245977, uint32_t(8)); }); });
(void)({ const Value t245978 = p3_95001; ({ const Value t245979[] = {listed({listed({Value(0.093), Value(0.225)}), listed({Value(0.152), Value(0.225)}), listed({Value(0.122), Value(0.25)})}), TX(15631), G.INK21_4886, Value(0.002)}; invoke(t245978, NM(571), SITE(160776), t245979, uint32_t(4)); }); });
(void)({ const Value t245980 = p3_95001; ({ const Value t245981[] = {TX(15869), Value(0.165), Value(0.1), Value(0.026), TX(15847)}; invoke(t245980, NM(93), SITE(160777), t245981, uint32_t(5)); }); });
(void)({ const Value t245982[] = {p3_95001, Value(0.02), Value(0.085), Value(0.29), Value(6.0)}; call(G.lines_4918, undefined, t245982, uint32_t(5)); });
(void)({ const Value t245983[] = {p3_95001, Value(0.335), Value((H5_94984 - 0.1)), Value(0.165), Value(25.0)}; call(G.lines_4918, undefined, t245983, uint32_t(5)); });
return undefined;
}
// function 155428
Value w18145(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_95093 = c[0]; 
return ({ const Value t246216 = self; ({ const Value t246217[] = {e_95093}; invoke(t246216, NM(3759), SITE(161016), t246217, uint32_t(1)); }); });
}
// seen 155547
Value w18161(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_95115 = c[0]; Value was_95116 = c[1]; Value next3_95117 = c[2]; Value show3_95118 = c[3]; 
Value l_95119 = f5346(a2_95115, was_95116, next3_95117, show3_95118);
for (Walk t246383(l_95119); t246383.next();) { Value f3_95120 = t246383.now();
(void)f5352(get(get(self, NM(3283), SITE(161184)), NM(1479), SITE(161185)), next3_95117, f3_95120);
}
if (truthy(lengthOf(l_95119, SITE(161186)))) {
(void)({ const Value t246384 = l_95119; set(self, NM(469), t246384, SITE(161187)); t246384; });
}
return l_95119;
}
// function 155665
Value w18174(const Call& c) { (void)c;   const Value c2_95136 = c.fn->held_()[0];  Value x_95141 = c[0]; 
return Value(({ Value t246549 = get(x_95141, NM(1), SITE(161370)); equal(t246549, get(c2_95136, NM(1804), SITE(161371))); }));
}
// power 156873
Value w18385(const Call& c) { Globals& G = *now_; (void)c;     Value v_95510 = c[0]; 
(void)({ const Value t248006 = G.host3_4947; ({ const Value t248007[] = {TX(4351), made(SHAPE(55), {v_95510})}; invoke(t248006, NM(2174), SITE(162852), t248007, uint32_t(2)); }); });
if (truthy(v_95510)) {
(void)({ const Value t248008[] = {Value(15.0)}; call(G.buzz_4994, undefined, t248008, uint32_t(1)); });
}
return undefined;
}
// burnable 156897
Value w18389(const Call& c) { Globals& G = *now_; (void)c;      
return Value(((equal(get(G.S36_4966, NM(988), SITE(162870)), TX(15)) && equal(call(G.phase_5058, undefined, nullptr, uint32_t(0)), Value(0.0))) && !truthy(call(G.weak_5048, undefined, nullptr, uint32_t(0)))));
}
// bUp 156922
Value w18400(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(({ const Value t248050 = G.cranking_5050; !truthy(t248050) ? t248050 : Value(!truthy(call(G.easy_5053, undefined, nullptr, uint32_t(0)))); }))) {
(void)({ const Value t248051[] = {Value(false)}; call(G.crank6_5051, undefined, t248051, uint32_t(1)); });
}
if (truthy(G.spraying_5005)) {
(void)f5398(Value(false));
}
return undefined;
}
// function 156998
Value w18423(const Call& c) { Globals& G = *now_; (void)c;   const Value e_95532 = c.fn->held_()[0];   
return ({ const Value t248129[] = {e_95532}; call(G.atLine_5065, undefined, t248129, uint32_t(1)); });
}
// function 157271
Value w18489(const Call& c) { (void)c;     Value a2_95614 = c[0]; 
return element(a2_95614, 1.0);
}
// function 157973
Value w18650(const Call& c) { Globals& G = *now_; (void)c;      
return (equal(get(G.S36_4966, NM(288), SITE(163934)), TX(2607)) ? f5417() : ({ const Value t249176 = G.host3_4947; ({ const Value t249177[] = {TX(16228)}; invoke(t249176, NM(2174), SITE(163933), t249177, uint32_t(1)); }); }));
}
// safely 158435
Value w18671(const Call& c) { Globals& G = *now_; (void)c;     Value f3_95779 = c[0]; 
{ try {
(void)call(f3_95779, undefined, nullptr, uint32_t(0));
}
 catch (Thrown& t249270) { (void)t249270; Value e_95780 = t249270.v;
(void)({ const Value t249271 = G.report_12; ({ const Value t249272[] = {TX(16653), ({ const Value t249273 = get(e_95780, NM(1458), SITE(164030)); truthy(t249273) ? t249273 : e_95780; })}; invoke(t249271, NM(2315), SITE(164031), t249272, uint32_t(2)); }); });
if (!truthy(({ const Value t249274 = G.told3_5173; ({ const Value t249275[] = {get(e_95780, NM(2312), SITE(164032))}; invoke(t249274, NM(10), SITE(164033), t249275, uint32_t(1)); }); }))) {
{
(void)({ const Value t249276 = G.told3_5173; ({ const Value t249277[] = {get(e_95780, NM(2312), SITE(164034))}; invoke(t249276, NM(432), SITE(164035), t249277, uint32_t(1)); }); });
(void)({ const Value t249278 = global(NM(2151), SITE(164036)); ({ const Value t249279[] = {({ const Value t249280 = get(e_95780, NM(1458), SITE(164037)); truthy(t249280) ? t249280 : e_95780; })}; invoke(t249278, NM(2316), SITE(164038), t249279, uint32_t(1)); }); });
}
}
for (Walk t249281(listed({G.tour_5129, G.strip3_4958, G.stage_4959})); t249281.next();) { Value q2_95781 = t249281.now();
{ double i_95782 = 0.0;
for (; (i_95782 < 40.0); (i_95782 = (i_95782 + 1.0))) {
(void)({ Value t249284; t249284 = ({ const Value t249286 = ({ const Value t249285 = get(q2_95781, NM(81), SITE(164039)); if (t249285.none()) goto L249283; get(t249285, NM(0), SITE(164040)); }); if (t249286.none()) goto L249283; const Value t249287 = get(t249286, NM(61), SITE(164041)); if (t249287.none()) goto L249283; call(t249287, t249286, nullptr, uint32_t(0)); }); L249283: t249284; });
} }
}
} }
return undefined;
}
// function 158732
Value w18696(const Call& c) { (void)c;     Value w_95811 = c[0]; 
Value f3_95812 = ({ const Value t249424[] = {TX(16657), glue({TX(16658), ({ const Value t249425[] = {add(add(TX(16659), w_95811), TX(16660)), TX(12602)}; construct(global(NM(3009), SITE(164199)), t249425, uint32_t(2)); }), TX(74)}), made(SHAPE(2573), {w_95811})}; construct(global(NM(3803), SITE(164200)), t249424, uint32_t(3)); });
(void)({ const Value t249426 = get(global(NM(3802), SITE(164201)), NM(3731), SITE(164202)); ({ const Value t249427[] = {f3_95812}; invoke(t249426, NM(432), SITE(164203), t249427, uint32_t(1)); }); });
return ({ const Value t249428 = f3_95812; invoke(t249428, NM(539), SITE(164204), nullptr, uint32_t(0)); });
}
void endOf10() {}
extern const Place PLACES10[] = {{(const void*)f52, "puff.js:9 puff"},
{(const void*)f285, "road.js:138 again3"},
{(const void*)f325, "road.js:34 levelOf"},
{(const void*)f364, "road.js:182 regionOf"}, {(const void*)w364, "road.js:182 regionOf"},
{(const void*)f475, "figure.js:151 alone"},
{(const void*)w485, "figure.js:159 function"},
{(const void*)w518, "figure.js:193 gascan"},
{(const void*)w537, "figure.js:196 cane"},
{(const void*)w549, "figure.js:197 grinder"},
{(const void*)f709, "stationroom.js:83 put5"},
{(const void*)f759, "roadstop.js:62 pumps"},
{(const void*)w796, "restplace.js:46 function"},
{(const void*)w800, "restplace.js:49 function"},
{(const void*)g832, "stationlocal.js:56 function"}, {(const void*)w832, "stationlocal.js:56 function"},
{(const void*)w875, "stationlocal.js:80 function"},
{(const void*)g975, "stationlocal.js:138 function"}, {(const void*)w975, "stationlocal.js:138 function"},
{(const void*)w1053, "stationwild.js:24 function"},
{(const void*)g1122, "stationwild.js:55 function"}, {(const void*)w1122, "stationwild.js:55 function"},
{(const void*)w1143, "stationwild.js:61 function"},
{(const void*)w1186, "stationrest.js:51 function"},
{(const void*)w1284, "stationmoonrest.js:40 function"},
{(const void*)g1310, "stationplays.js:40 bought"}, {(const void*)w1310, "stationplays.js:40 bought"},
{(const void*)g1321, "stationmoon.js:16 function"}, {(const void*)w1321, "stationmoon.js:16 function"},
{(const void*)w1568, "carart.js:1345 function"},
{(const void*)f1704, "roadpaint.js:60 strong"},
{(const void*)w1752, "roadpaint.js:90 function"},
{(const void*)f1770, "cloudpaint.js:73 mass"},
{(const void*)f1816, "weather.js:176 hourAt"},
{(const void*)f1845, "light.js:119 mul"},
{(const void*)f1884, "roadview.js:227 at11"},
{(const void*)w1927, "roadview.js:358 function"},
{(const void*)f1961, "roadview.js:415 W6"},
{(const void*)f2029, "roadview.js:569 strip4"},
{(const void*)f2086, "roadview.js:676 verge5"},
{(const void*)f2108, "roadview.js:160 isSea"},
{(const void*)f2266, "nevadaview.js:100 low_"},
{(const void*)w2280, "nevadaview.js:123 function"},
{(const void*)f2305, "nevadaview.js:317 shop2"},
{(const void*)f2384, "nevadaland.js:169 suburbFronts"},
{(const void*)w2406, "nevadasights.js:168 function"},
{(const void*)f2425, "nevadacity.js:154 r"}, {(const void*)w2425, "nevadacity.js:154 r"},
{(const void*)w2456, "africahouses.js:31 front"},
{(const void*)w2473, "africalittles.js:106 function"},
{(const void*)f2508, "africaview.js:140 paint_"},
{(const void*)w2536, "africamarket.js:64 function"},
{(const void*)f2550, "asiaview.js:80 paddies"},
{(const void*)f2571, "asiaview.js:115 isTea"},
{(const void*)w2578, "asiaview.js:121 function"},
{(const void*)f2605, "asiaview.js:158 either3"},
{(const void*)f2610, "asiaview.js:167 bad"},
{(const void*)f2803, "floridaplaces.js:62 ok2"},
{(const void*)w2853, "moonlock.js:40 function"},
{(const void*)w2858, "moonlock.js:46 function"},
{(const void*)f2937, "mooncity.js:95 thing2"}, {(const void*)w2937, "mooncity.js:95 thing2"},
{(const void*)w2948, "mooncity.js:107 function"},
{(const void*)f3035, "mooncity.js:192 G14"},
{(const void*)w3056, "mooncity.js:217 function"},
{(const void*)w3067, "mooncity.js:231 function"},
{(const void*)w3191, "dreamview.js:55 function"},
{(const void*)f3224, "dreamview.js:188 rubble"},
{(const void*)f3286, "japantokyo.js:76 half5"},
{(const void*)w3407, "japantowns.js:41 function"},
{(const void*)f3443, "japansights.js:85 bigferry"}, {(const void*)w3443, "japansights.js:85 bigferry"},
{(const void*)w3450, "japansights.js:90 function"},
{(const void*)f3478, "japanlittles.js:41 strollers"},
{(const void*)w3574, "form3.js:36 function"},
{(const void*)f3612, "form3.js:131 hw"},
{(const void*)w3667, "form3.js:151 function"},
{(const void*)f3693, "houses.js:11 mould"},
{(const void*)f3705, "houses.js:22 slope2"},
{(const void*)f3754, "lineup.js:41 crew"},
{(const void*)w3772, "meet.js:9 made"},
{(const void*)f3778, "meet.js:43 disc"},
{(const void*)f4192, "order.js:9 order2"},
{(const void*)f4294, "builder.js:14 put5"},
{(const void*)w4315, "builder.js:21 function"},
{(const void*)w4332, "builder.js:47 step"},
{(const void*)w4348, "builder.js:69 ok"},
{(const void*)w4409, "career.js:334 function"},
{(const void*)f4496, "career.js:673 drawThem"},
{(const void*)w4566, "career.js:842 function"},
{(const void*)w4627, "shoprudy.js:31 function"},
{(const void*)w4675, "shopcar.js:50 function"},
{(const void*)w4692, "shopmarta.js:22 function"},
{(const void*)w4768, "shopollie.js:72 function"},
{(const void*)w4778, "shopollie.js:92 function"},
{(const void*)w4813, "shopdrive.js:23 function"},
{(const void*)w4844, "shopdrive.js:47 function"},
{(const void*)w4969, "shopshed.js:145 function"},
{(const void*)w5220, "shopacts.js:147 function"},
{(const void*)f5378, "main.js:92 tryOut"},
{(const void*)f5380, "main.js:100 keepBest"},
{(const void*)f5440, "shim.js:2 el2"}, {(const void*)w5440, "shim.js:2 el2"},
{(const void*)w5450, "report.js:6 r1"},
{(const void*)w5509, "ready.js:19 function"},
{(const void*)w5578, "units.js:24 fuel"},
{(const void*)w5676, "draw.js:227 function"},
{(const void*)f5696, "dials2.js:10 mph"},
{(const void*)w5724, "dials2.js:65 function"},
{(const void*)w5771, "dials2.js:203 back"},
{(const void*)w5869, "dials2.js:434 back"},
{(const void*)w5899, "dials.js:67 poly"},
{(const void*)f5997, "dials.js:283 clip2"},
{(const void*)w6159, "germanykit.js:42 toFro"},
{(const void*)w6365, "alpsview.js:7 function"},
{(const void*)w6484, "germanysights.js:24 gasometer"},
{(const void*)w6512, "germanysights.js:90 panels"},
{(const void*)w6514, "germanysights.js:95 digger"},
{(const void*)w6540, "germanysights.js:133 function"},
{(const void*)w6574, "germanyland.js:21 fruit"},
{(const void*)w6619, "germanyland.js:98 lookOf"},
{(const void*)w6753, "europe.js:68 species"},
{(const void*)w7047, "figure.js:10 stand"},
{(const void*)w7075, "figure.js:38 siteat"},
{(const void*)w7081, "figure.js:45 doze"},
{(const void*)w7197, "fauna.js:251 B_"},
{(const void*)w7365, "roadstop.js:114 function"},
{(const void*)g7482, "stationplays.js:71 function"}, {(const void*)w7482, "stationplays.js:71 function"},
{(const void*)g7498, "stationplays.js:83 function"}, {(const void*)w7498, "stationplays.js:83 function"},
{(const void*)w7540, "stationplays.js:106 function"},
{(const void*)g7552, "stationplays.js:113 function"}, {(const void*)w7552, "stationplays.js:113 function"},
{(const void*)g7557, "stationplays.js:117 function"}, {(const void*)w7557, "stationplays.js:117 function"},
{(const void*)w7676, "stationlife.js:156 start"},
{(const void*)w7689, "stationlife.js:174 function"},
{(const void*)w7717, "stationlife.js:200 way"},
{(const void*)w7736, "stationlife.js:218 function"},
{(const void*)w8396, "light.js:16 s8"},
{(const void*)w8440, "stills.js:32 fill"},
{(const void*)w8465, "roadview.js:94 fir"},
{(const void*)w8541, "alpssights.js:59 oldfort"},
{(const void*)f8562, "alpssights.js:92 way2"},
{(const void*)w8608, "alpsvillage.js:65 overlift"},
{(const void*)w8890, "nevadaview.js:260 skull"},
{(const void*)w9003, "nevadaland.js:139 function"},
{(const void*)w9116, "nevadasights.js:51 function"},
{(const void*)w9122, "nevadasights.js:57 function"},
{(const void*)w9150, "nevadasights.js:94 function"},
{(const void*)w9166, "nevadasights.js:114 stonepier"},
{(const void*)w9319, "nevadalittles.js:131 jetwatchers"},
{(const void*)w9348, "nevadalittles.js:164 farmstand"},
{(const void*)f9387, "nevadacity.js:31 sh2"},
{(const void*)w9408, "nevadacity.js:79 function"},
{(const void*)w9448, "nevada.js:57 species"},
{(const void*)w9488, "africaplants.js:32 umbrella"},
{(const void*)w9687, "africaview.js:54 function"},
{(const void*)w9717, "africaview.js:82 green"},
{(const void*)w9750, "stalls.js:22 function"},
{(const void*)w9835, "asiaview.js:10 pane3"},
{(const void*)f9838, "asiaview.js:11 Y"}, {(const void*)w9838, "asiaview.js:11 Y"},
{(const void*)w9842, "asiaview.js:15 box"},
{(const void*)w9879, "asiaview.js:53 taro"},
{(const void*)w9887, "asiaview.js:184 foot4"},
{(const void*)w10043, "asiaplaces.js:172 function"},
{(const void*)w10106, "asiaplaces.js:247 foodcarts"},
{(const void*)w10186, "africaplaces.js:168 dhowyard"},
{(const void*)w10298, "africa.js:161 species"},
{(const void*)w10447, "floridaview.js:30 soft4"},
{(const void*)w10460, "floridaview.js:48 function"},
{(const void*)w10491, "floridaview.js:163 function"},
{(const void*)w10536, "floridaview.js:211 function"},
{(const void*)w10573, "floridaview.js:256 heron"},
{(const void*)w10745, "floridaplaces.js:235 bigdish"},
{(const void*)w10798, "floridaplaces.js:292 function"},
{(const void*)w10857, "florida.js:46 function"},
{(const void*)w10889, "florida.js:99 function"},
{(const void*)w10898, "florida.js:154 function"},
{(const void*)w10949, "moonstamp.js:14 path"},
{(const void*)w11047, "moontown.js:71 flight2"},
{(const void*)w11050, "moontown.js:74 ball2"},
{(const void*)w11101, "mooncity.js:15 function"},
{(const void*)w11224, "moonlockview.js:130 boardWord"},
{(const void*)w11258, "moonstation.js:23 function"},
{(const void*)w11267, "moonstation.js:64 function"},
{(const void*)w11270, "moonstation.js:68 lampsUnder"},
{(const void*)w11353, "dreamview.js:162 probe"},
{(const void*)w11366, "dream.js:14 polar"},
{(const void*)w11395, "japankit.js:16 newyear"},
{(const void*)w11512, "japantokyo.js:225 setHall"},
{(const void*)w11592, "japanplaces.js:67 brewery"},
{(const void*)w11595, "japanplaces.js:70 noticeboard"},
{(const void*)w11596, "japanplaces.js:72 garden"},
{(const void*)w11674, "japanlittles.js:67 ricework"},
{(const void*)w11698, "japanlittles.js:90 yukatas"},
{(const void*)w11780, "japanview.js:23 B6"},
{(const void*)w11926, "rails.js:67 wagon"},
{(const void*)w11960, "backs.js:9 africa"},
{(const void*)f11976, "close.js:17 r"},
{(const void*)w11993, "close.js:38 function"},
{(const void*)w12060, "moon.js:67 function"},
{(const void*)w12192, "moon.js:149 function"},
{(const void*)w12202, "moon.js:153 lake"},
{(const void*)w12240, "moon.js:201 pack"},
{(const void*)w12293, "form3.js:87 hull3"},
{(const void*)w12340, "lineup.js:35 function"},
{(const void*)f12424, "scene.js:80 G14"},
{(const void*)f12562, "scene.js:234 pt"},
{(const void*)w12668, "traffic.js:17 dim4"},
{(const void*)w12696, "traffic.js:105 back"},
{(const void*)w12743, "traffic.js:210 vents"},
{(const void*)w12769, "traffic.js:254 nose"},
{(const void*)w12807, "traffic.js:294 back"},
{(const void*)w12899, "traffic.js:469 nose"},
{(const void*)w12902, "traffic.js:471 back"},
{(const void*)w12931, "traffic.js:515 lid"},
{(const void*)w13074, "eight.js:271 dash"},
{(const void*)w13155, "young.js:36 back3"},
{(const void*)w13257, "street.js:145 bonnet"},
{(const void*)w13385, "cars3.js:8 rocker"},
{(const void*)w13454, "cars2.js:163 function"},
{(const void*)w13458, "cars2.js:180 function"},
{(const void*)w13480, "cars2.js:411 front"},
{(const void*)w13485, "groupc.js:3 screws"},
{(const void*)w13547, "hoods.js:66 draw"},
{(const void*)w13649, "herd.js:8 constructor"},
{(const void*)w13657, "herd.js:19 function"},
{(const void*)w13850, "view.js:113 function"},
{(const void*)w13889, "clocks.js:64 on"},
{(const void*)w13945, "clocks.js:256 write"},
{(const void*)w14031, "young.js:63 door"},
{(const void*)w14229, "shopthings.js:1 silencer"},
{(const void*)w14246, "shopthings.js:22 in"},
{(const void*)w14344, "shopwrecks.js:4 rng"},
{(const void*)w14365, "shopwrecks.js:67 function"},
{(const void*)w14488, "scene.js:317 boxGoes"},
{(const void*)w14510, "scene.js:393 function"},
{(const void*)w14530, "scene.js:494 camera"},
{(const void*)w14539, "scene.js:542 car"},
{(const void*)w14597, "crash.js:33 function"},
{(const void*)w14646, "ride.js:25 draw"},
{(const void*)f14746, "garage.js:37 settle3"}, {(const void*)w14746, "garage.js:37 settle3"},
{(const void*)w14938, "surroundlife.js:46 function"},
{(const void*)w15027, "surroundlife.js:140 function"},
{(const void*)w15032, "surroundlife.js:145 function"},
{(const void*)w15262, "surround.js:165 function"},
{(const void*)w15314, "surround.js:238 murmur"},
{(const void*)f15451, "station.js:217 G14"},
{(const void*)f15565, "stage.js:45 act5"},
{(const void*)w15651, "venue.js:75 text"},
{(const void*)w15715, "tour.js:66 walk"},
{(const void*)w15745, "tour.js:156 X"},
{(const void*)w15861, "career.js:160 low6"},
{(const void*)w15940, "career.js:322 fuelBill"},
{(const void*)w16043, "career.js:509 shift"},
{(const void*)w16095, "career.js:551 repay"},
{(const void*)w16104, "career.js:560 function"},
{(const void*)w16206, "career.js:877 function"},
{(const void*)w16215, "career.js:892 pits"},
{(const void*)w16249, "career.js:916 function"},
{(const void*)w16353, "careerrun.js:66 fuel"},
{(const void*)w16425, "shoprudy.js:71 function"},
{(const void*)w16442, "shopcar.js:6 set"},
{(const void*)w16532, "shopollie.js:1 lathe"},
{(const void*)w16578, "shopollie.js:43 function"},
{(const void*)w16715, "shophome.js:1 HIGH"},
{(const void*)w16790, "shopdrive.js:69 things17"},
{(const void*)w16808, "shophome.js:27 function"},
{(const void*)w16816, "shophome.js:31 function"},
{(const void*)w16867, "shophome.js:99 function"},
{(const void*)w16901, "shophome.js:135 function"},
{(const void*)w16902, "shophome.js:136 function"},
{(const void*)w16992, "shopshed.js:94 loader"},
{(const void*)w17052, "shopshed.js:204 X"},
{(const void*)w17055, "shopshed.js:213 function"},
{(const void*)w17126, "shoplife.js:25 function"},
{(const void*)w17218, "shoplife.js:56 function"},
{(const void*)w17250, "shopvoice.js:60 function"},
{(const void*)w17297, "shopsound.js:55 drop"},
{(const void*)w17508, "shopdeal.js:106 function"},
{(const void*)w17513, "shopbig.js:4 on11"},
{(const void*)w17532, "shopbig.js:61 play"},
{(const void*)w17541, "shopfilm.js:21 show"},
{(const void*)w17625, "firstplaces.js:103 spots"},
{(const void*)w17663, "firstplaces.js:160 lamps"},
{(const void*)w17708, "firstevening.js:83 function"},
{(const void*)w17755, "firstevening.js:172 notes"},
{(const void*)f17758, "firstevening.js:174 rag"},
{(const void*)w17909, "weekcard.js:34 tarmac2"},
{(const void*)w17937, "weekcard.js:78 back"},
{(const void*)w17951, "weekcard.js:92 live"},
{(const void*)w18064, "weekcard.js:166 back"},
{(const void*)w18068, "weekcard.js:168 function"},
{(const void*)w18101, "weekcard.js:185 function"},
{(const void*)w18145, "careerview.js:70 function"},
{(const void*)w18161, "careerview.js:99 seen"},
{(const void*)w18174, "careerview.js:117 function"},
{(const void*)w18385, "main.js:229 power"},
{(const void*)w18389, "main.js:231 burnable"},
{(const void*)w18400, "main.js:234 bUp"},
{(const void*)w18423, "main.js:242 function"},
{(const void*)w18489, "main.js:310 function"},
{(const void*)w18650, "main.js:430 function"},
{(const void*)w18671, "main.js:537 safely"},
{(const void*)w18696, "makerwork.js:6 function"},
{(const void*)endOf10, nullptr}};
extern const size_t PLACED10 = sizeof PLACES10 / sizeof(Place);
