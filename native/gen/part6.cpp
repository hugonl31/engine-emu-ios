#include "game.hpp"
// turn6 10525
double f85(Value o_8108, Value a2_8109, Value b_8110) { 
return ({ double t847 = ({ double t843 = ({ Value t841 = element(a2_8109, 0.0); (num(t841) - num(element(o_8108, 0.0))); }); (t843 * ({ Value t842 = element(b_8110, 1.0); (num(t842) - num(element(o_8108, 1.0))); })); }); (t847 - ({ double t846 = ({ Value t844 = element(a2_8109, 1.0); (num(t844) - num(element(o_8108, 1.0))); }); (t846 * ({ Value t845 = element(b_8110, 0.0); (num(t845) - num(element(o_8108, 0.0))); })); })); });
}
// function 10639
Value w93(const Call& c) { Globals& G = *now_; (void)c;   const Value x_8158 = c.fn->held_()[0]; const Value y_8159 = c.fn->held_()[1];  Value l_8160 = c[0]; 
return ({ const Value t1013[] = {l_8160, x_8158, y_8159}; call(G.inside2_437, undefined, t1013, uint32_t(3)); });
}
// trend 20407
Value w328(const Call& c) { Globals& G = *now_; (void)c;   const Value V4_10172 = c.fn->held_()[0]; const Value Ha_10102 = c.fn->held_()[1]; const double a2_10174 = num(c.fn->held_()[2]); const Value Hb_10103 = c.fn->held_()[3]; const Value L3_10101 = c.fn->held_()[4]; const double b_10175 = num(c.fn->held_()[5]);  Value x2_10177 = c[0]; 
return ({ Value t5032 = add(V4_10172, Value(({ double t5029 = (num(Ha_10102) - num(V4_10172)); (t5029 * (1.0 - num(({ const Value t5028[] = {x2_10177, Value(0.0), Value(a2_10174)}; call(G.ease_258, undefined, t5028, uint32_t(3)); })))); }))); add(t5032, Value(({ double t5031 = (num(Hb_10103) - num(V4_10172)); (t5031 * (1.0 - num(({ const Value t5030[] = {Value((num(L3_10101) - num(x2_10177))), Value(0.0), Value(b_10175)}; call(G.ease_258, undefined, t5030, uint32_t(3)); })))); }))); });
}
// function 20366
Value w416(const Call& c) { Globals& G = *now_; (void)c;   const Value j_10506 = c.fn->held_()[0]; Box* wished_10052 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* REG_10031 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* journeys9_10038 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* JOURNEYS_10032 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* seed2_10028 = reinterpret_cast<Box*>(c.fn->held_()[5].b);   
Value l_10507 = f399(j_10506, journeys9_10038, JOURNEYS_10032, seed2_10028); Value H6_10508 = ({ Arr* t5395 = array(2); spread(t5395, ({ const Value t5396 = l_10507; ({ const Value t5397[] = {wished_10052->v}; invoke(t5396, NM(16), SITE(3463), t5397, uint32_t(1)); }); })); t5395->push(f409(element(f399(add(j_10506, Value(1.0)), journeys9_10038, JOURNEYS_10032, seed2_10028), 0.0), seed2_10028, REG_10031, journeys9_10038, JOURNEYS_10032)); Value{t5395}; }); Value n3_10509 = lengthOf(l_10507, SITE(3464)); Value first3_10511 = ({ const Value t5398 = l_10507; ({ const Value t5399[] = {Value(function(w418, "", 1, {Value(reinterpret_cast<uint64_t>(REG_10031), 0)}, 2))}; invoke(t5398, NM(470), SITE(3465), t5399, uint32_t(1)); }); }); double last4_10512 = (less(first3_10511, Value(0.0), 0) ? (-1.0) : ({ double t5404 = (num(lengthOf(l_10507, SITE(3466))) - 1.0); (t5404 - num(({ const Value t5402 = ({ const Value t5401 = ({ Arr* t5400 = array(1); spread(t5400, l_10507); Value{t5400}; }); invoke(t5401, NM(221), SITE(3467), nullptr, uint32_t(0)); }); ({ const Value t5403[] = {Value(function(w419, "", 1, {Value(reinterpret_cast<uint64_t>(REG_10031), 0)}, 2))}; invoke(t5402, NM(470), SITE(3468), t5403, uint32_t(1)); }); }))); }));
{ double i_10517 = (num(n3_10509) - 1.0);
for (; (i_10517 > Jmax(0.0, last4_10512)); (i_10517 = (i_10517 - 1.0))) {
(void)({ double t5410 = i_10517; ({ const Value t5409 = ({ const Value t5406[] = {element(H6_10508, i_10517), Value(({ Value t5407 = element(H6_10508, (i_10517 + 1.0)); (num(t5407) - f417(element(l_10507, i_10517), REG_10031)); })), ({ Value t5408 = element(H6_10508, (i_10517 + 1.0)); add(t5408, Value(f417(element(l_10507, i_10517), REG_10031))); })}; call(G.clamp4_255, undefined, t5406, uint32_t(3)); }); put(H6_10508, Value(t5410), t5409); t5409; }); });
} }
{ double i_10518 = 1.0;
for (; ({ double t5412 = i_10518; (t5412 <= ((last4_10512 < 0.0) ? (num(n3_10509) - 1.0) : last4_10512)); }); (i_10518 = (i_10518 + 1.0))) {
(void)({ double t5417 = i_10518; ({ const Value t5416 = ({ const Value t5413[] = {element(H6_10508, i_10518), Value(({ Value t5414 = element(H6_10508, (i_10518 - 1.0)); (num(t5414) - f417(element(l_10507, (i_10518 - 1.0)), REG_10031)); })), ({ Value t5415 = element(H6_10508, (i_10518 - 1.0)); add(t5415, Value(f417(element(l_10507, (i_10518 - 1.0)), REG_10031))); })}; call(G.clamp4_255, undefined, t5413, uint32_t(3)); }); put(H6_10508, Value(t5417), t5416); t5416; }); });
} }
return H6_10508;
}
// follow 21228
Value f490(Value g_10834, double want_10835, Value dt_10836, double most_10837) { Globals& G = *now_; if (missing(most_10837)) most_10837 = (72.0 * G.D_837); 
double A3_10838 = (most_10837 * 7.0);
(void)({ const Value t5833 = g_10834; Value t5832 = get(t5833, NM(558), SITE(3826)); if (!truthy(t5832)) { t5832 = Value(0.0); set(t5833, NM(558), t5832, SITE(3827)); } t5832; });
{ double left_10839 = Jmin(num(dt_10836), 0.1);
for (; (left_10839 > 1e-9); ) {
{
double h4_10840 = Jmin(left_10839, (1.0 / 120.0));
(void)(left_10839 = (left_10839 - h4_10840));
double e_10841 = (want_10835 - num(get(g_10834, NM(564), SITE(3828)))); double u_10842 = (num(({ const Value t5835[] = {Value((8.0 * e_10841)), Value((-1.0)), Value(1.0)}; call(G.clamp4_255, undefined, t5835, uint32_t(3)); })) * Jmin(Jmin(most_10837, std::sqrt((A3_10838 * std::fabs(e_10841)))), (((9.0 * std::fabs(e_10841)) / Jmax(std::fabs((8.0 * e_10841)), 0.000001)) * Jmax(1.0, std::fabs((8.0 * e_10841))))));
(void)({ const Value t5836 = g_10834; const Value t5838 = get(t5836, NM(558), SITE(3829)); const Value t5839 = add(t5838, ({ const Value t5840[] = {Value((u_10842 - num(get(g_10834, NM(558), SITE(3830))))), Value(((-A3_10838) * h4_10840)), Value((A3_10838 * h4_10840))}; call(G.clamp4_255, undefined, t5840, uint32_t(3)); })); set(t5836, NM(558), t5839, SITE(3831)); t5839; });
(void)({ const Value t5841 = g_10834; const Value t5843 = get(t5841, NM(564), SITE(3832)); const Value t5844 = add(t5843, Value((num(get(g_10834, NM(558), SITE(3833))) * h4_10840))); set(t5841, NM(564), t5844, SITE(3834)); t5844; });
}
} }
return undefined;
}
// follow2 24133
Value f565(Value T5_11491, Value o_11492, Value dt_11493) { Globals& G = *now_; 
Value p_11494 = ({ const Value t7287[] = {o_11492}; call(G.partsOf_1005, undefined, t7287, uint32_t(1)); }); double y_11495 = (-(num(({ const Value t7288 = get(T5_11491, NM(4), SITE(4914)); ({ const Value t7289[] = {get(o_11492, NM(78), SITE(4915)), get(o_11492, NM(54), SITE(4916)), get(o_11492, NM(144), SITE(4917))}; invoke(t7288, NM(138), SITE(4918), t7289, uint32_t(3)); }); })) - 30.0));
(void)({ Value t7299 = ({ const Value t7291 = o_11492; Value t7290 = get(t7291, NM(652), SITE(4919)); if (!truthy(t7290)) { t7290 = Value(object()); set(t7291, NM(652), t7290, SITE(4920)); } t7290; }); Value t7300 = get(o_11492, NM(78), SITE(4921)); Value t7301 = get(o_11492, NM(144), SITE(4922)); double t7302 = (0.28 * num((truthy(p_11494) ? get(element(p_11494, 0.0), NM(59), SITE(4923)) : get(o_11492, NM(59), SITE(4924))))); Value t7303 = ({ const Value t7292[] = {o_11492}; call(G.two2_843, undefined, t7292, uint32_t(1)); }); Value t7304 = ({ const Value t7296 = ({ Value t7294; t7294 = ({ const Value t7295 = p_11494; if (t7295.none()) goto L7293; element(t7295, 1.0); }); L7293: t7294; }); truthy(t7296) ? t7296 : null; }); f564(t7299, t7300, Value(y_11495), t7301, t7302, dt_11493, 0.0, Value(0.0), t7303, t7304, (truthy(({ const Value t7298[] = {o_11492}; call(G.two2_843, undefined, t7298, uint32_t(1)); })) ? ({ const Value t7297 = get(o_11492, NM(557), SITE(4925)); truthy(t7297) ? t7297 : Value(0.0); }) : null)); });
return get(o_11492, NM(652), SITE(4926));
}
// function 27229
Value w594(const Call& c) { (void)c;     Value q2_11823 = c[0]; 
return element(q2_11823, 3.0);
}
// function 27261
Value w600(const Call& c) { (void)c;   const Value c2_11747 = c.fn->held_()[0];  Value q2_11836 = c[0]; Value i_11837 = c[1]; 
return ({ const Value t8087 = c2_11747; const Value t8088 = element(t8087, (truthy(i_11837) ? TX(116) : TX(117))); ({ const Value t8089[] = {element(q2_11836, 0.0), element(q2_11836, 1.0)}; call(t8088, t8087, t8089, uint32_t(2)); }); });
}
// function 27395
Value w612(const Call& c) { (void)c;   const Value kit5_11781 = c.fn->held_()[0]; const Value o_11751 = c.fn->held_()[1]; const Value R4_11786 = c.fn->held_()[2]; const Value L3_11787 = c.fn->held_()[3];   
return f617(kit5_11781, get(o_11751, NM(58), SITE(5572)), R4_11786, false, L3_11787);
}
// bubble 27416
Value w615(const Call& c) { Globals& G = *now_; (void)c;     Value K_11876 = c[0]; const Value t8178 = listOf(c[1]); Value X_11877 = element(t8178, 0.0); Value Y_11878 = element(t8178, 1.0); Value R4_11879 = c[2]; Value col_11880 = c[3]; Value n3_11881 = c[4]; Value dark5_11882 = c[5]; 
const Value t8179 = K_11876; needObject(t8179); Value c2_11883 = get(t8179, NM(159), SITE(5574)); Value w_11884 = get(t8179, NM(4), SITE(5575)); bool big3_11885 = less(w_11884, Value(0.11), 0);
(void)({ const Value t8180 = c2_11883; invoke(t8180, NM(179), SITE(5576), nullptr, uint32_t(0)); });
(void)({ const Value t8181 = c2_11883; ({ const Value t8182[] = {Value((num(X_11877) - (num(R4_11879) * 0.62))), Value((num(Y_11878) - (num(R4_11879) * 0.86)))}; invoke(t8181, NM(186), SITE(5577), t8182, uint32_t(2)); }); });
(void)({ const Value t8183 = c2_11883; ({ const Value t8184[] = {add(X_11877, Value((num(R4_11879) * 0.56))), Value((num(Y_11878) - (num(R4_11879) * 0.9)))}; invoke(t8183, NM(185), SITE(5578), t8184, uint32_t(2)); }); });
(void)({ const Value t8185 = col_11880; set(c2_11883, NM(178), t8185, SITE(5579)); t8185; });
(void)({ const Value t8187 = ({ const Value t8186[] = {Value(0.05), Value((1.1 * num(w_11884)))}; call(G.max2_1068, undefined, t8186, uint32_t(2)); }); set(c2_11883, NM(182), t8187, SITE(5580)); t8187; });
(void)({ const Value t8188 = c2_11883; invoke(t8188, NM(183), SITE(5581), nullptr, uint32_t(0)); });
(void)({ const Value t8189 = c2_11883; invoke(t8189, NM(179), SITE(5582), nullptr, uint32_t(0)); });
(void)({ const Value t8190 = c2_11883; ({ const Value t8191[] = {X_11877, Y_11878, R4_11879, Value(0.0), Value(G.TAU15_1064)}; invoke(t8190, NM(195), SITE(5583), t8191, uint32_t(5)); }); });
(void)({ const Value t8194 = (truthy(dark5_11882) ? TX(419) : glue({TX(94), Value(double(i32((178.0 + (77.0 * num(n3_11881)))) | i32(0.0))), TX(1), Value(double(i32((214.0 + (14.0 * num(n3_11881)))) | i32(0.0))), TX(1), Value(double(i32((232.0 - (42.0 * num(n3_11881)))) | i32(0.0))), TX(1), ({ const Value t8192 = Value((0.15 + (0.16 * num(n3_11881)))); ({ const Value t8193[] = {Value(3.0)}; invoke(t8192, NM(194), SITE(5584), t8193, uint32_t(1)); }); }), TX(22)})); set(c2_11883, NM(27), t8194, SITE(5585)); t8194; });
(void)({ const Value t8195 = c2_11883; invoke(t8195, NM(181), SITE(5586), nullptr, uint32_t(0)); });
(void)({ const Value t8196 = TX(420); set(c2_11883, NM(178), t8196, SITE(5587)); t8196; });
(void)({ const Value t8198 = ({ const Value t8197[] = {Value(0.011), Value((0.8 * num(w_11884)))}; call(G.max2_1068, undefined, t8197, uint32_t(2)); }); set(c2_11883, NM(182), t8198, SITE(5588)); t8198; });
(void)({ const Value t8199 = c2_11883; invoke(t8199, NM(183), SITE(5589), nullptr, uint32_t(0)); });
if (big3_11885) {
{
(void)({ const Value t8200 = c2_11883; invoke(t8200, NM(179), SITE(5590), nullptr, uint32_t(0)); });
(void)({ const Value t8201 = c2_11883; ({ const Value t8202[] = {X_11877, Y_11878, Value((num(R4_11879) * 0.8)), Value(1.75), Value(2.65)}; invoke(t8201, NM(195), SITE(5591), t8202, uint32_t(5)); }); });
(void)({ const Value t8203 = TX(421); set(c2_11883, NM(178), t8203, SITE(5592)); t8203; });
(void)({ const Value t8205 = ({ const Value t8204[] = {Value(0.018), Value((0.9 * num(w_11884)))}; call(G.max2_1068, undefined, t8204, uint32_t(2)); }); set(c2_11883, NM(182), t8205, SITE(5593)); t8205; });
(void)({ const Value t8206 = c2_11883; invoke(t8206, NM(183), SITE(5594), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 27666
Value w620(const Call& c) { (void)c;   const Value c2_11912 = c.fn->held_()[0];  Value q2_11939 = c[0]; Value i_11940 = c[1]; 
return ({ const Value t8463 = c2_11912; const Value t8464 = element(t8463, (truthy(i_11940) ? TX(116) : TX(117))); ({ const Value t8465[] = {element(q2_11939, 0.0), element(q2_11939, 1.0)}; call(t8464, t8463, t8465, uint32_t(2)); }); });
}
// horn3 28479
Value f724(bool far7_12159, Value q2_12010, bool young2_12015, Value o_12009, bool near13_12020, double m3_12013, Box* c2_12004, bool close3_12021, Value face5_12078, Value id_12016) { Globals& G = *now_; 
if ((!truthy(get(q2_12010, NM(829), SITE(6174))) || (young2_12015 && !equal(get(q2_12010, NM(829), SITE(6175)), TX(546))))) {
return undefined;
}
Value col_12160 = ({ const Value t9481 = get(o_12009, NM(829), SITE(6176)); truthy(t9481) ? t9481 : TX(568); }); Value H6_12161 = ({ const Value t9482[] = {col_12160, TX(566), Value(((truthy(get(q2_12010, NM(801), SITE(6181))) ? 0.5 : (truthy(get(o_12009, NM(829), SITE(6180))) ? 0.0 : (equal(get(q2_12010, NM(829), SITE(6179)), TX(569)) ? 0.62 : (truthy(({ const Value t9483 = get(q2_12010, NM(164), SITE(6177)); !truthy(t9483) ? t9483 : get(q2_12010, NM(830), SITE(6178)); })) ? 0.5 : 0.0)))) + (far7_12159 ? 0.3 : 0.0)))}; call(G.blend3_1101, undefined, t9482, uint32_t(3)); }); Value rings4_12163 = Value(array()); double e_12164 = (far7_12159 ? 0.035 : 0.0);
Value F6_12165 = face5_12078; double sg_12166 = (far7_12159 ? (-1.0) : 1.0);
(void)({ const Value t9484 = c2_12004->v; invoke(t9484, NM(179), SITE(6182), nullptr, uint32_t(0)); });
if (equal(get(q2_12010, NM(829), SITE(6183)), TX(570))) {
{
if (less(({ const Value t9485[] = {id_12016, Value(47.0)}; call(G.hash_259, undefined, t9485, uint32_t(2)); }), Value(0.18), 0)) {
return undefined;
}
double l_12181 = (0.7 + (0.6 * num(({ const Value t9486[] = {id_12016, Value(48.0)}; call(G.hash_259, undefined, t9486, uint32_t(2)); }))));
if (truthy(F6_12165)) { (void)f725(listed({listed({Value((sg_12166 * 0.035)), Value(0.1)}), listed({Value((sg_12166 * 0.06)), Value((0.1 + (0.14 * l_12181)))}), listed({Value((sg_12166 * 0.15)), Value((0.1 + (0.2 * l_12181)))})}), 0.034, MISSING, near13_12020, m3_12013, c2_12004, close3_12021, q2_12010, rings4_12163);
 } else { (void)f725(listed({listed({Value((0.035 + e_12164)), Value(0.095)}), listed({Value((0.02 + e_12164)), Value((0.1 + (0.17 * l_12181)))}), listed({Value((((-0.13) * l_12181) + e_12164)), Value((0.1 + (0.2 * l_12181)))})}), 0.038, MISSING, near13_12020, m3_12013, c2_12004, close3_12021, q2_12010, rings4_12163);
 }
}
}
if (equal(get(q2_12010, NM(829), SITE(6184)), TX(546))) {
{
if (young2_12015) {
return undefined;
}
if (truthy(F6_12165)) { (void)f725(listed({listed({Value((sg_12166 * 0.085)), Value(0.09)}), listed({Value((sg_12166 * 0.19)), Value(0.1)}), listed({Value((sg_12166 * 0.2)), Value(0.22)})}), 0.036, MISSING, near13_12020, m3_12013, c2_12004, close3_12021, q2_12010, rings4_12163);
 } else { (void)f725(listed({listed({Value(((-0.01) + e_12164)), Value(0.1)}), listed({Value((0.05 + e_12164)), Value(0.19)}), listed({Value((0.12 + e_12164)), Value(0.2)})}), 0.038, MISSING, near13_12020, m3_12013, c2_12004, close3_12021, q2_12010, rings4_12163);
 }
}
}
if (equal(get(q2_12010, NM(829), SITE(6185)), TX(571))) {
(void)f725(listed({listed({Value((0.0 + e_12164)), Value(0.065)}), listed({Value(((-0.085) + e_12164)), Value(0.035)}), listed({Value(((-0.175) + e_12164)), Value((0.125 + e_12164))})}), 0.05, 0.014, near13_12020, m3_12013, c2_12004, close3_12021, q2_12010, rings4_12163);
}
if (equal(get(q2_12010, NM(829), SITE(6186)), TX(569))) {
if (truthy(F6_12165)) { (void)f725(listed({listed({Value((sg_12166 * 0.08)), Value(0.09)}), listed({Value((sg_12166 * 0.42)), Value(0.08)}), listed({Value((sg_12166 * 0.34)), Value(0.34)})}), 0.055, 0.014, near13_12020, m3_12013, c2_12004, close3_12021, q2_12010, rings4_12163);
 } else { (void)f725(listed({listed({Value((0.0 + e_12164)), Value(0.07)}), listed({Value(((-0.34) + e_12164)), Value(0.02)}), listed({Value(((-0.52) + e_12164)), Value(0.2)})}), 0.07, 0.016, near13_12020, m3_12013, c2_12004, close3_12021, q2_12010, rings4_12163);
 }
}
if (equal(get(q2_12010, NM(829), SITE(6187)), TX(572))) {
if (truthy(F6_12165)) { (void)f725(listed({listed({Value((sg_12166 * 0.07)), Value(0.1)}), listed({Value((sg_12166 * 0.2)), Value(0.2)}), listed({Value((sg_12166 * 0.1)), Value(0.36)})}), 0.038, MISSING, near13_12020, m3_12013, c2_12004, close3_12021, q2_12010, rings4_12163);
 } else { (void)f725(listed({listed({Value(((-0.01) + e_12164)), Value(0.1)}), listed({Value(((-0.02) + e_12164)), Value(0.25)}), listed({Value((0.06 + e_12164)), Value(0.34)})}), 0.04, MISSING, near13_12020, m3_12013, c2_12004, close3_12021, q2_12010, rings4_12163);
 }
}
if (equal(get(q2_12010, NM(829), SITE(6188)), TX(76))) {
if (truthy(F6_12165)) { (void)f725(listed({listed({Value((sg_12166 * 0.09)), Value(0.09)}), listed({Value((sg_12166 * 0.5)), Value(0.04)}), listed({Value((sg_12166 * 0.62)), Value(0.22)})}), 0.05, MISSING, near13_12020, m3_12013, c2_12004, close3_12021, q2_12010, rings4_12163);
 } else { if (far7_12159) { (void)f725(listed({listed({Value(0.0), Value(0.1)}), listed({Value(0.12), Value(0.3)}), listed({Value(0.26), Value(0.42)})}), 0.042, MISSING, near13_12020, m3_12013, c2_12004, close3_12021, q2_12010, rings4_12163);
 } else { (void)f725(listed({listed({Value(0.0), Value(0.09)}), listed({Value((-0.1)), Value(0.1)}), listed({Value((-0.2)), Value(0.02)}), listed({Value((-0.12)), Value(0.2)})}), 0.052, 0.02, near13_12020, m3_12013, c2_12004, close3_12021, q2_12010, rings4_12163);
 }
 }
}
if (equal(get(q2_12010, NM(829), SITE(6189)), TX(573))) {
if (truthy(F6_12165)) { (void)f725(listed({listed({Value((sg_12166 * 0.025)), Value(0.09)}), listed({Value((sg_12166 * 0.03)), Value(0.2)}), listed({Value((sg_12166 * 0.035)), Value(0.26)})}), 0.02, MISSING, near13_12020, m3_12013, c2_12004, close3_12021, q2_12010, rings4_12163);
 } else { (void)f725(listed({listed({Value((0.03 + e_12164)), Value(0.085)}), listed({Value((0.09 + e_12164)), Value(0.24)}), listed({Value((0.06 + e_12164)), Value(0.34)}), listed({Value((0.0 + e_12164)), Value(0.25)})}), 0.022, 0.01, near13_12020, m3_12013, c2_12004, close3_12021, q2_12010, rings4_12163);
 }
}
if (equal(get(q2_12010, NM(829), SITE(6190)), TX(574))) {
if (truthy(F6_12165)) { (void)f725(listed({listed({Value((sg_12166 * 0.035)), Value(0.1)}), listed({Value((sg_12166 * 0.1)), Value(0.34)}), listed({Value((sg_12166 * 0.2)), Value(0.52)})}), 0.06, MISSING, near13_12020, m3_12013, c2_12004, close3_12021, q2_12010, rings4_12163);
 } else { (void)f725(listed({listed({Value((0.05 + e_12164)), Value(0.1)}), listed({Value((0.02 + e_12164)), Value(0.5)}), listed({Value(((-0.34) + e_12164)), Value(0.62)}), listed({Value(((-0.42) + e_12164)), Value(0.34)})}), 0.07, 0.02, near13_12020, m3_12013, c2_12004, close3_12021, q2_12010, rings4_12163);
 }
}
if (equal(get(q2_12010, NM(829), SITE(6191)), TX(575))) {
if (truthy(F6_12165)) { (void)f725(listed({listed({Value((sg_12166 * 0.04)), Value(0.1)}), listed({Value((sg_12166 * 0.22)), Value(0.2)}), listed({Value((sg_12166 * 0.26)), Value((-0.08))}), listed({Value((sg_12166 * 0.15)), Value((-0.06))})}), 0.075, 0.02, near13_12020, m3_12013, c2_12004, close3_12021, q2_12010, rings4_12163);
 } else { (void)f725(listed({listed({Value((0.04 + e_12164)), Value(0.1)}), listed({Value(((-0.16) + e_12164)), Value(0.3)}), listed({Value(((-0.26) + e_12164)), Value((-0.12))}), listed({Value((0.08 + e_12164)), Value((-0.08))})}), 0.085, 0.02, near13_12020, m3_12013, c2_12004, close3_12021, q2_12010, rings4_12163);
 }
}
if (equal(get(q2_12010, NM(829), SITE(6192)), TX(576))) {
if (truthy(F6_12165)) { (void)f725(listed({listed({Value((sg_12166 * 0.035)), Value(0.09)}), listed({Value((sg_12166 * 0.06)), Value(0.22)}), listed({Value((sg_12166 * 0.03)), Value(0.3)})}), 0.026, MISSING, near13_12020, m3_12013, c2_12004, close3_12021, q2_12010, rings4_12163);
 } else { (void)f725(listed({listed({Value((0.05 + e_12164)), Value(0.09)}), listed({Value((0.07 + e_12164)), Value(0.2)}), listed({Value((0.02 + e_12164)), Value(0.3)})}), 0.03, MISSING, near13_12020, m3_12013, c2_12004, close3_12021, q2_12010, rings4_12163);
(void)f725(listed({listed({Value((0.06 + e_12164)), Value(0.17)}), listed({Value((0.1 + e_12164)), Value(0.19)}), listed({Value((0.12 + e_12164)), Value(0.22)})}), 0.02, MISSING, near13_12020, m3_12013, c2_12004, close3_12021, q2_12010, rings4_12163);
 }
}
if (equal(get(q2_12010, NM(829), SITE(6193)), TX(577))) {
{
Value A3_12182 = (truthy(F6_12165) ? listed({listed({Value((sg_12166 * 0.03)), Value(0.09)}), listed({Value((sg_12166 * 0.22)), Value(0.26)}), listed({Value((sg_12166 * 0.16)), Value(0.6)})}) : listed({listed({Value((0.01 + e_12164)), Value(0.09)}), listed({Value(((-0.2) + e_12164)), Value(0.34)}), listed({Value(((-0.04) + e_12164)), Value(0.66)})}));
(void)f725(A3_12182, 0.03, 0.014, near13_12020, m3_12013, c2_12004, close3_12021, q2_12010, rings4_12163);
for (Walk t9487(listed({listed({Value(0.12), Value(0.16), Value(0.07)}), listed({Value(0.3), Value(0.16), Value(0.1)}), listed({Value(0.55), Value(0.15), Value(0.14)}), listed({Value(0.78), Value(0.1), Value(0.14)})})); t9487.next();) { const Value t9488 = listOf(t9487.now()); Value t_12183 = element(t9488, 0.0); Value dx_12184 = element(t9488, 1.0); Value dy_12185 = element(t9488, 2.0);
{
double u_12186 = (1.0 - num(t_12183)); double X_12187 = ({ double t9492 = ({ double t9490 = ((u_12186 * u_12186) * num(element(element(A3_12182, 0.0), 0.0))); (t9490 + ({ double t9489 = ((2.0 * u_12186) * num(t_12183)); (t9489 * num(element(element(A3_12182, 1.0), 0.0))); })); }); (t9492 + ({ double t9491 = (num(t_12183) * num(t_12183)); (t9491 * num(element(element(A3_12182, 2.0), 0.0))); })); }); double Y_12188 = ({ double t9496 = ({ double t9494 = ((u_12186 * u_12186) * num(element(element(A3_12182, 0.0), 1.0))); (t9494 + ({ double t9493 = ((2.0 * u_12186) * num(t_12183)); (t9493 * num(element(element(A3_12182, 1.0), 1.0))); })); }); (t9496 + ({ double t9495 = (num(t_12183) * num(t_12183)); (t9495 * num(element(element(A3_12182, 2.0), 1.0))); })); }); double d_12189 = (truthy(F6_12165) ? ((-sg_12166) * 0.6) : 1.0);
(void)f725(listed({listed({Value(X_12187), Value(Y_12188)}), listed({Value((X_12187 + ((num(dx_12184) * d_12189) * 0.7))), Value((Y_12188 + (num(dy_12185) * 0.2)))}), listed({Value((X_12187 + (num(dx_12184) * d_12189))), add(Value(Y_12188), dy_12185)})}), 0.02, 0.009, near13_12020, m3_12013, c2_12004, close3_12021, q2_12010, rings4_12163);
}
}
}
}
(void)({ const Value t9497 = H6_12161; set(c2_12004->v, NM(27), t9497, SITE(6194)); t9497; });
(void)({ const Value t9498 = c2_12004->v; invoke(t9498, NM(181), SITE(6195), nullptr, uint32_t(0)); });
if (truthy(lengthOf(rings4_12163, SITE(6196)))) {
{
(void)({ const Value t9499 = c2_12004->v; invoke(t9499, NM(179), SITE(6197), nullptr, uint32_t(0)); });
for (Walk t9500(rings4_12163); t9500.next();) { Value v_12190 = t9500.now();
{
(void)({ const Value t9501 = c2_12004->v; ({ const Value t9502[] = {element(v_12190, 0.0), element(v_12190, 1.0)}; invoke(t9501, NM(186), SITE(6198), t9502, uint32_t(2)); }); });
(void)({ const Value t9503 = c2_12004->v; ({ const Value t9504[] = {element(v_12190, 2.0), element(v_12190, 3.0)}; invoke(t9503, NM(185), SITE(6199), t9504, uint32_t(2)); }); });
}
}
(void)({ Value t9507 = c2_12004->v; ({ const Value t9506 = ({ const Value t9505[] = {col_12160, TX(578), Value(0.45)}; call(G.blend3_1101, undefined, t9505, uint32_t(3)); }); set(t9507, NM(178), t9506, SITE(6200)); t9506; }); });
(void)({ const double t9508 = 0.008; set(c2_12004->v, NM(182), Value(t9508), SITE(6201)); t9508; });
(void)({ const Value t9509 = c2_12004->v; invoke(t9509, NM(183), SITE(6202), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 29495
Value w756(const Call& c) { (void)c;   const Value o_12369 = c.fn->held_()[0];  Value v_12453 = c[0]; 
return ({ const Value t10915 = o_12369; ({ const Value t10916[] = {v_12453}; invoke(t10915, NM(317), SITE(7173), t10916, uint32_t(1)); }); });
}
// E2 32645
Value f868(Value x_13317, double h4_13318, Value N8_13275) { 
return listed({({ const Value t13547 = N8_13275; ({ const Value t13548[] = {x_13317}; invoke(t13547, NM(113), SITE(8745), t13548, uint32_t(1)); }); }), ({ const Value t13549 = N8_13275; ({ const Value t13550[] = {Value(h4_13318)}; invoke(t13549, NM(270), SITE(8746), t13550, uint32_t(1)); }); })});
}
// function 32674
Value w871(const Call& c) { (void)c;   const Value c2_13272 = c.fn->held_()[0];  const Value t13559 = listOf(c[0]); Value x_13333 = element(t13559, 0.0); Value y_13334 = element(t13559, 1.0); Value e_13335 = c[1]; 
return ({ const Value t13560 = c2_13272; const Value t13561 = element(t13560, (truthy(e_13335) ? TX(116) : TX(117))); ({ const Value t13562[] = {x_13333, y_13334}; call(t13561, t13560, t13562, uint32_t(2)); }); });
}
// X 32817
Value w892(const Call& c) { (void)c;   const Value PX_13464 = c.fn->held_()[0]; const Value i_13457 = c.fn->held_()[1]; const Value z_13471 = c.fn->held_()[2];  Value x_13473 = c[0]; 
return ({ const Value t13754[] = {add(get(i_13457, NM(78), SITE(8880)), x_13473), z_13471}; call(PX_13464, undefined, t13754, uint32_t(2)); });
}
// function 34811
Value w1105(const Call& c) { (void)c;   const Value S37_14172 = c.fn->held_()[0];  Value a2_14175 = c[0]; Value i_14176 = c[1]; 
return ({ const Value t16489 = a2_14175; ({ const Value t16490[] = {Value(({ double t16491 = (num(get(S37_14172, NM(7), SITE(10608))) - 1.4); (t16491 + (num(i_14176) * 1.4)); })), get(S37_14172, NM(138), SITE(10609))}; invoke(t16489, NM(958), SITE(10610), t16490, uint32_t(2)); }); });
}
// function 35163
Value w1168(const Call& c) { (void)c;     Value a2_14307 = c[0]; 
return ({ const Value t17315 = a2_14307; ({ const Value t17316[] = {Value(1.0)}; invoke(t17315, NM(964), SITE(11167), t17316, uint32_t(1)); }); });
}
// function 35369
Value w1195(const Call& c) { (void)c;   const Value S37_14364 = c.fn->held_()[0];  Value b_14367 = c[0]; Value i_14368 = c[1]; 
return ({ const Value t17783 = b_14367; ({ const Value t17784[] = {({ Value t17785 = add(get(S37_14364, NM(7), SITE(11443)), Value(1.5)); add(t17785, Value((num(i_14368) * 0.7))); }), get(S37_14364, NM(138), SITE(11444))}; invoke(t17783, NM(958), SITE(11445), t17784, uint32_t(2)); }); });
}
// function 35721
Value w1237(const Call& c) { (void)c;     Value a2_14479 = c[0]; 
return Value(({ const double t18679 = 0.0; set(a2_14479, NM(706), Value(t18679), SITE(12062)); t18679; }));
}
// pose3 36508
Value f1326(Value p_14667, Value secs2_14668, Value o_14669, Value S37_14655, Value a2_14660) { if (missing(o_14669)) o_14669 = Value(object()); 
Value t0_14670 = get(S37_14655, NM(152), SITE(13146));
return ({ const Value t20179 = a2_14660; ({ const Value t20180[] = {p_14667, Value(function(w1327, "", 0, {S37_14655, t0_14670, secs2_14668}, 2)), ({ Obj* t20181 = object(2); t20181->put(NM(3), Value(60.0)); copyInto(t20181, o_14669); Value{t20181}; })}; invoke(t20179, NM(962), SITE(13147), t20180, uint32_t(3)); }); });
}
// function 37835
Value w1466(const Call& c) { (void)c;     Value q2_15101 = c[0]; 
return get(q2_15101, NM(898), SITE(14824));
}
// function 39128
static Sleeper g1491(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_15207 = c[0]; 
const Value t23438 = listOf(({ const Value t23437[] = {S37_15207, TX(766), Value(2.0)}; call(G.group5_1379, undefined, t23437, uint32_t(3)); })); Value a2_15208 = element(t23438, 0.0); Value b_15209 = element(t23438, 1.0); Value g_15210 = ({ const Value t23439 = S37_15207; ({ const Value t23440[] = {TX(857), add(get(S37_15207, NM(7), SITE(15202)), Value(0.4)), get(S37_15207, NM(138), SITE(15203)), made(SHAPE(273), {Value(0.9)})}; invoke(t23439, NM(967), SITE(15204), t23440, uint32_t(4)); }); });
(void)({ const bool t23441 = true; set(g_15210, NM(992), Value(t23441), SITE(15205)); t23441; });
(void)(co_await Each{({ const Value t23442 = S37_15207; ({ const Value t23443[] = {({ const Value t23444 = a2_15208; ({ const Value t23445[] = {add(get(S37_15207, NM(7), SITE(15206)), Value(0.2)), get(S37_15207, NM(138), SITE(15207)), G.slow3_1378}; invoke(t23444, NM(958), SITE(15208), t23445, uint32_t(3)); }); }), ({ const Value t23446 = b_15209; ({ const Value t23447[] = {Value((num(get(S37_15207, NM(7), SITE(15209))) - 1.0)), get(S37_15207, NM(138), SITE(15210)), G.slow3_1378}; invoke(t23446, NM(958), SITE(15211), t23447, uint32_t(3)); }); })}; invoke(t23442, NM(299), SITE(15212), t23443, uint32_t(2)); }); })});
(void)({ const bool t23448 = false; set(g_15210, NM(992), Value(t23448), SITE(15213)); t23448; });
(void)(co_await Each{({ const Value t23449 = a2_15208; ({ const Value t23450[] = {TX(1031), Value(1.2)}; invoke(t23449, NM(962), SITE(15214), t23450, uint32_t(2)); }); })});
(void)({ const double t23451 = 1.0; set(b_15209, NM(144), Value(t23451), SITE(15215)); t23451; });
(void)(co_await Each{({ const Value t23452 = S37_15207; ({ const Value t23453[] = {({ const Value t23454 = a2_15208; ({ const Value t23455[] = {TX(884), Value(2.0)}; invoke(t23454, NM(962), SITE(15216), t23455, uint32_t(2)); }); }), ({ const Value t23456 = b_15209; ({ const Value t23457[] = {Value((num(get(S37_15207, NM(7), SITE(15217))) - 0.45)), get(S37_15207, NM(138), SITE(15218)), made(SHAPE(219), {Value(true)})}; invoke(t23456, NM(958), SITE(15219), t23457, uint32_t(3)); }); })}; invoke(t23452, NM(299), SITE(15220), t23453, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23458 = S37_15207; ({ const Value t23459[] = {({ const Value t23460 = a2_15208; ({ const Value t23461[] = {TX(69), Value(6.0)}; invoke(t23460, NM(962), SITE(15221), t23461, uint32_t(2)); }); }), ({ const Value t23462 = b_15209; ({ const Value t23463[] = {TX(883), Value(6.0)}; invoke(t23462, NM(962), SITE(15222), t23463, uint32_t(2)); }); })}; invoke(t23458, NM(299), SITE(15223), t23459, uint32_t(2)); }); })});
(void)({ const bool t23464 = true; set(g_15210, NM(968), Value(t23464), SITE(15224)); t23464; });
(void)(co_await Each{({ const Value t23465 = S37_15207; ({ const Value t23466[] = {({ const Value t23467 = a2_15208; ({ const Value t23468[] = {TX(776), Value(2.0)}; invoke(t23467, NM(962), SITE(15225), t23468, uint32_t(2)); }); }), ({ const Value t23469 = b_15209; ({ const Value t23470[] = {TX(856), Value(2.0)}; invoke(t23469, NM(962), SITE(15226), t23470, uint32_t(2)); }); })}; invoke(t23465, NM(299), SITE(15227), t23466, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23471 = S37_15207; ({ const Value t23472[] = {({ const Value t23473 = a2_15208; ({ const Value t23474[] = {TX(1214), Value(2.0), made(SHAPE(210), {Value((-1.0))})}; invoke(t23473, NM(962), SITE(15228), t23474, uint32_t(3)); }); }), ({ const Value t23475 = b_15209; ({ const Value t23476[] = {TX(1214), Value(2.0)}; invoke(t23475, NM(962), SITE(15229), t23476, uint32_t(2)); }); })}; invoke(t23471, NM(299), SITE(15230), t23472, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23477 = S37_15207; ({ const Value t23478[] = {({ const Value t23479 = a2_15208; ({ const Value t23480[] = {G.slow3_1378}; invoke(t23479, NM(475), SITE(15231), t23480, uint32_t(1)); }); }), ({ const Value t23481 = b_15209; ({ const Value t23482[] = {G.slow3_1378}; invoke(t23481, NM(475), SITE(15232), t23482, uint32_t(1)); }); })}; invoke(t23477, NM(299), SITE(15233), t23478, uint32_t(2)); }); })});
co_return undefined;
}
Value w1491(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1491(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 39208
static Sleeper g1503(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_15228 = c[0]; 
Value v_15229 = ({ const Value t23626 = S37_15228; ({ const Value t23627[] = {({ Obj* t23628 = object(4); copyInto(t23628, ({ const Value t23629 = S37_15228; ({ const Value t23630[] = {TX(766)}; invoke(t23629, NM(949), SITE(15335), t23630, uint32_t(1)); }); })); t23628->put(NM(103), Value(0.0)); t23628->put(NM(164), Value(0.0)); t23628->put(NM(165), Value(0.0)); Value{t23628}; }), TX(9)}; invoke(t23626, NM(960), SITE(15336), t23627, uint32_t(2)); }); });
(void)({ const double t23631 = 0.82; set(v_15229, NM(163), Value(t23631), SITE(15337)); t23631; });
(void)({ const double t23632 = 1.0; set(v_15229, NM(1010), Value(t23632), SITE(15338)); t23632; });
(void)(co_await Each{({ const Value t23633 = v_15229; ({ const Value t23634[] = {add(get(S37_15228, NM(7), SITE(15339)), Value(1.6)), get(S37_15228, NM(138), SITE(15340)), made(SHAPE(208), {Value(0.5)})}; invoke(t23633, NM(958), SITE(15341), t23634, uint32_t(3)); }); })});
(void)({ const double t23635 = (-1.0); set(v_15229, NM(144), Value(t23635), SITE(15342)); t23635; });
Value a2_15230 = ({ const Value t23636 = S37_15228; ({ const Value t23637[] = {TX(773), TX(13), Value(14.1)}; invoke(t23636, NM(960), SITE(15343), t23637, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t23638 = S37_15228; ({ const Value t23639[] = {({ const Value t23640 = v_15229; ({ const Value t23641[] = {TX(70), Value(9.0)}; invoke(t23640, NM(962), SITE(15344), t23641, uint32_t(2)); }); }), ({ const Value t23642 = a2_15230; ({ const Value t23643[] = {Value((num(get(S37_15228, NM(7), SITE(15345))) - 3.0)), Value(14.1), G.slow3_1378}; invoke(t23642, NM(958), SITE(15346), t23643, uint32_t(3)); }); })}; invoke(t23638, NM(299), SITE(15347), t23639, uint32_t(2)); }); })});
(void)({ const double t23644 = 1.0; set(a2_15230, NM(144), Value(t23644), SITE(15348)); t23644; });
(void)(co_await Each{({ const Value t23645 = a2_15230; ({ const Value t23646[] = {TX(1031), Value(1.6)}; invoke(t23645, NM(962), SITE(15349), t23646, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23647 = S37_15228; ({ const Value t23648[] = {({ const Value t23649 = v_15229; ({ const Value t23650[] = {TX(884), Value(2.6)}; invoke(t23649, NM(962), SITE(15350), t23650, uint32_t(2)); }); }), ({ const Value t23651 = a2_15230; ({ const Value t23652[] = {TX(69), Value(3.0)}; invoke(t23651, NM(962), SITE(15351), t23652, uint32_t(2)); }); })}; invoke(t23647, NM(299), SITE(15352), t23648, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23653 = a2_15230; ({ const Value t23654[] = {TX(1063), Value(2.4)}; invoke(t23653, NM(962), SITE(15353), t23654, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23655 = v_15229; ({ const Value t23656[] = {TX(1013), Value(2.2)}; invoke(t23655, NM(962), SITE(15354), t23656, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23657 = a2_15230; ({ const Value t23658[] = {TX(830), Value(4.0), made(SHAPE(214), {Value((-1.0)), TX(68)})}; invoke(t23657, NM(962), SITE(15355), t23658, uint32_t(3)); }); })});
(void)({ const double t23659 = 1.0; set(v_15229, NM(144), Value(t23659), SITE(15356)); t23659; });
(void)(co_await Each{({ const Value t23660 = v_15229; ({ const Value t23661[] = {add(element(get(S37_15228, NM(347), SITE(15357)), 1.0), Value(3.0)), get(S37_15228, NM(138), SITE(15358)), made(SHAPE(208), {Value(0.9)})}; invoke(t23660, NM(958), SITE(15359), t23661, uint32_t(3)); }); })});
(void)({ const bool t23662 = true; set(v_15229, NM(968), Value(t23662), SITE(15360)); t23662; });
(void)(co_await Each{({ const Value t23663 = a2_15230; ({ const Value t23664[] = {TX(776), Value(3.0), made(SHAPE(210), {Value(1.0)})}; invoke(t23663, NM(962), SITE(15361), t23664, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t23665 = a2_15230; ({ const Value t23666[] = {TX(1092), Value(2.4)}; invoke(t23665, NM(962), SITE(15362), t23666, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23667 = a2_15230; ({ const Value t23668[] = {TX(886), Value(2.0)}; invoke(t23667, NM(962), SITE(15363), t23668, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23669 = a2_15230; ({ const Value t23670[] = {Value((-1.0)), G.slow3_1378}; invoke(t23669, NM(964), SITE(15364), t23670, uint32_t(2)); }); })});
co_return undefined;
}
Value w1503(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1503(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// solids 39474
Value f1547(Value P15_15329, Value land2_15330) { Globals& G = *now_; 
Value l_15331 = Value(array());
if (equal(get(P15_15329, NM(57), SITE(15704)), TX(42))) {
{
bool shade8_15339 = (!equal(get(land2_15330, NM(50), SITE(15705)), TX(36)) && !equal(get(land2_15330, NM(50), SITE(15706)), TX(43)));
for (Walk t24174(G.TABLES_1318); t24174.next();) { Value x_15341 = t24174.now();
{
(void)f1548(TX(754), x_15341, Value(G.TZ_1320), 0.6, 0.4, undefined, l_15331);
for (Walk t24175(listed({Value((-1.0)), Value(1.0)})); t24175.next();) { Value q2_15342 = t24175.now();
{
(void)({ Value t24176 = add(x_15341, Value((num(q2_15342) * 1.05))); f1548(TX(1433), t24176, Value(G.TZ_1320), 0.45, 0.3, undefined, l_15331); });
if (shade8_15339) {
{
(void)({ Value t24177 = add(x_15341, Value((num(q2_15342) * 1.75))); f1548(TX(1434), t24177, Value((G.TZ_1320 - 0.8)), 0.06, 0.06, undefined, l_15331); });
(void)({ Value t24178 = add(x_15341, Value((num(q2_15342) * 1.6))); f1548(TX(1434), t24178, Value((G.TZ_1320 + 0.9)), 0.06, 0.06, undefined, l_15331); });
}
}
}
}
}
}
for (Walk t24179(G.LAMPS3_1322); t24179.next();) { Value x_15343 = t24179.now();
(void)f1548(TX(1435), x_15343, Value(24.55), 0.1, 0.1, undefined, l_15331);
}
(void)f1548(TX(1385), Value((G.BIN_1323 + 0.15)), Value(24.5), 0.5, 0.22, undefined, l_15331);
(void)({ double t24182 = (num(({ Value t24180 = get(G.WC_1321, NM(125), SITE(15707)); add(t24180, get(G.WC_1321, NM(126), SITE(15708))); })) / 2.0); Value t24183 = add(get(G.WC_1321, NM(138), SITE(15709)), Value(1.6)); f1548(TX(751), Value(t24182), t24183, ((({ Value t24181 = get(G.WC_1321, NM(126), SITE(15710)); (num(t24181) - num(get(G.WC_1321, NM(125), SITE(15711)))); }) / 2.0) + 0.1), 1.55, undefined, l_15331); });
(void)({ Value t24184 = add(get(G.WC_1321, NM(126), SITE(15712)), Value(0.35)); f1548(TX(1436), t24184, get(G.WC_1321, NM(138), SITE(15713)), 0.28, 0.22, undefined, l_15331); });
(void)f1548(TX(752), Value(G.BOARD2_1324), Value(25.4), 1.0, 0.1, undefined, l_15331);
(void)f1548(TX(1437), Value(G.SCOPE_1325), Value(27.4), 0.15, 0.15, undefined, l_15331);
if (((equal(get(land2_15330, NM(50), SITE(15714)), TX(36)) || equal(get(land2_15330, NM(50), SITE(15715)), TX(43))) || equal(get(land2_15330, NM(50), SITE(15716)), TX(34)))) {
{
(void)f1548(TX(1438), Value((-22.1)), Value(26.6), 1.9, 0.3, undefined, l_15331);
(void)f1548(TX(736), Value((-18.2)), Value(26.6), 1.1, 0.3, undefined, l_15331);
}
}

(void)({ const Value t24185 = listed({Value((-28.6)), Value((-17.4)), Value(14.4), Value(18.6), Value(25.5), Value(33.0)}); ({ const Value t24186[] = {Value(function(w1550, "", 2, {P15_15329, l_15331}, 2))}; invoke(t24185, NM(21), SITE(15717), t24186, uint32_t(1)); }); });
}
} else {
{
{ double q2_15348 = (-2.0);
for (; (q2_15348 < 3.0); (q2_15348 = (q2_15348 + 1.0))) {
(void)f1548(TX(238), Value((q2_15348 * 6.6)), Value(18.2), 0.47, 0.25, undefined, l_15331);
} }
Value S37_15347 = ({ const Value t24188 = get(land2_15330, NM(551), SITE(15718)); truthy(t24188) ? t24188 : Value(object()); });
if (!truthy(get(S37_15347, NM(304), SITE(15719)))) {
for (Walk t24189(({ const Value t24190 = get(S37_15347, NM(916), SITE(15720)); truthy(t24190) ? t24190 : listed({Value((-10.0)), Value(0.0), Value(10.0)}); })); t24189.next();) { Value x_15349 = t24189.now();
(void)f1548(TX(1434), Value(({ double t24191 = (num(x_15349) * 0.99); (t24191 + (equal(x_15349, Value(0.0)) ? 3.3 : 0.0)); })), Value(18.2), 0.15, 0.15, undefined, l_15331);
}
}
for (Walk t24192((equal(get(land2_15330, NM(50), SITE(15722)), TX(64)) ? listed({Value((-11.8)), Value((-9.0)), Value(9.0), Value(11.8)}) : (equal(get(land2_15330, NM(50), SITE(15721)), TX(36)) ? Value(array()) : listed({Value((-11.7)), Value(11.7)})))); t24192.next();) { Value x_15350 = t24192.now();
(void)f1548(TX(1434), x_15350, Value(14.3), 0.3, 0.2, undefined, l_15331);
}
}
}
return l_15331;
}
// limb6 42172
Value f1593(Value i_15652, Value l_15653, bool far7_15654, Value q2_15570, Value C6_15573, Value c2_15564, bool big3_15575) { 
Value f3_15655 = (truthy(get(q2_15570, NM(304), SITE(16368))) ? (far7_15654 ? get(C6_15573, NM(1049), SITE(16364)) : get(C6_15573, NM(304), SITE(16365))) : (far7_15654 ? get(C6_15573, NM(340), SITE(16366)) : get(C6_15573, NM(201), SITE(16367))));
(void)f1582(l_15653, c2_15564);
(void)({ const Value t24923 = f3_15655; set(c2_15564, NM(27), t24923, SITE(16369)); t24923; });
(void)({ const Value t24924 = c2_15564; invoke(t24924, NM(181), SITE(16370), nullptr, uint32_t(0)); });
if (truthy(({ const Value t24926 = ({ const Value t24925 = get(q2_15570, NM(1050), SITE(16371)); truthy(t24925) ? t24925 : get(q2_15570, NM(1051), SITE(16372)); }); truthy(t24926) ? t24926 : get(q2_15570, NM(878), SITE(16373)); }))) {
{
(void)({ const Value t24927 = c2_15564; invoke(t24927, NM(35), SITE(16374), nullptr, uint32_t(0)); });
(void)({ const Value t24928 = c2_15564; invoke(t24928, NM(316), SITE(16375), nullptr, uint32_t(0)); });
Value H6_15656 = element(element(get(q2_15570, NM(97), SITE(16376)), i_15652), 1.0);
if (truthy(get(q2_15570, NM(1050), SITE(16377)))) {
{
(void)({ const Value t24929 = (far7_15654 ? get(C6_15573, NM(1052), SITE(16378)) : element(C6_15573, element(get(q2_15570, NM(1050), SITE(16379)), 0.0))); set(c2_15564, NM(27), t24929, SITE(16380)); t24929; });
(void)({ const Value t24930 = c2_15564; ({ const Value t24931[] = {Value((-3.0)), Value((-0.1)), Value(6.0), Value(((num(H6_15656) * num(element(get(q2_15570, NM(1050), SITE(16381)), 1.0))) + 0.1))}; invoke(t24930, NM(46), SITE(16382), t24931, uint32_t(4)); }); });
}
}
if (truthy(get(q2_15570, NM(1051), SITE(16383)))) {
{
(void)({ const Value t24932 = get(C6_15573, NM(247), SITE(16384)); set(c2_15564, NM(27), t24932, SITE(16385)); t24932; });
(void)({ const Value t24933 = c2_15564; ({ const Value t24934[] = {Value((-3.0)), Value((num(H6_15656) * 0.42)), Value(6.0), Value((num(H6_15656) * 0.16))}; invoke(t24933, NM(46), SITE(16386), t24934, uint32_t(4)); }); });
}
}
if (truthy(({ const Value t24935 = get(q2_15570, NM(878), SITE(16387)); !truthy(t24935) ? t24935 : Value(big3_15575); }))) {
{
(void)({ const Value t24936 = get(C6_15573, NM(247), SITE(16388)); set(c2_15564, NM(178), t24936, SITE(16389)); t24936; });
(void)({ const double t24937 = (num(get(q2_15570, NM(878), SITE(16390))) * 0.5); set(c2_15564, NM(182), Value(t24937), SITE(16391)); t24937; });
(void)({ const Value t24938 = c2_15564; invoke(t24938, NM(179), SITE(16392), nullptr, uint32_t(0)); });
{ Value h4_15657 = Value(0.08);
for (; ({ Value t24941 = h4_15657; less(t24941, Value((num(H6_15656) * 0.95)), 0); }); (void)(h4_15657 = ({ Value t24939 = h4_15657; add(t24939, get(q2_15570, NM(878), SITE(16393))); }))) {
{
(void)({ const Value t24942 = c2_15564; ({ const Value t24943[] = {Value((-3.0)), h4_15657}; invoke(t24942, NM(186), SITE(16394), t24943, uint32_t(2)); }); });
(void)({ const Value t24944 = c2_15564; ({ const Value t24945[] = {Value(3.0), h4_15657}; invoke(t24944, NM(185), SITE(16395), t24945, uint32_t(2)); }); });
}
} }
(void)({ const Value t24946 = c2_15564; invoke(t24946, NM(183), SITE(16396), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t24947 = c2_15564; invoke(t24947, NM(40), SITE(16397), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// pinMark 42775
Value f1608(Value c2_15779, double x_15780, double y_15781, Value col_15782) { 
(void)({ const Value t25314 = col_15782; set(c2_15779, NM(178), t25314, SITE(16783)); t25314; });
(void)({ const double t25315 = 2.0; set(c2_15779, NM(182), Value(t25315), SITE(16784)); t25315; });
(void)({ const Value t25316 = c2_15779; invoke(t25316, NM(179), SITE(16785), nullptr, uint32_t(0)); });
(void)({ const Value t25317 = c2_15779; ({ const Value t25318[] = {Value((x_15780 - 4.0)), Value((y_15781 + 5.5))}; invoke(t25317, NM(186), SITE(16786), t25318, uint32_t(2)); }); });
(void)({ const Value t25319 = c2_15779; ({ const Value t25320[] = {Value((x_15780 - 4.0)), Value((y_15781 - 1.5))}; invoke(t25319, NM(185), SITE(16787), t25320, uint32_t(2)); }); });
(void)({ const Value t25321 = c2_15779; ({ const Value t25322[] = {Value(x_15780), Value((y_15781 - 1.5)), Value(4.0), Value(M_PI), Value(0.0)}; invoke(t25321, NM(195), SITE(16788), t25322, uint32_t(5)); }); });
(void)({ const Value t25323 = c2_15779; ({ const Value t25324[] = {Value((x_15780 + 4.0)), Value((y_15781 + 2.5))}; invoke(t25323, NM(185), SITE(16789), t25324, uint32_t(2)); }); });
(void)({ const Value t25325 = c2_15779; invoke(t25325, NM(183), SITE(16790), nullptr, uint32_t(0)); });
(void)({ const Value t25326 = c2_15779; invoke(t25326, NM(179), SITE(16791), nullptr, uint32_t(0)); });
(void)({ const Value t25327 = c2_15779; ({ const Value t25328[] = {Value((x_15780 + 1.0)), Value((y_15781 + 1.5))}; invoke(t25327, NM(186), SITE(16792), t25328, uint32_t(2)); }); });
(void)({ const Value t25329 = c2_15779; ({ const Value t25330[] = {Value((x_15780 + 4.0)), Value((y_15781 + 5.5))}; invoke(t25329, NM(185), SITE(16793), t25330, uint32_t(2)); }); });
(void)({ const Value t25331 = c2_15779; ({ const Value t25332[] = {Value((x_15780 + 7.0)), Value((y_15781 + 1.5))}; invoke(t25331, NM(185), SITE(16794), t25332, uint32_t(2)); }); });
(void)({ const Value t25333 = c2_15779; invoke(t25333, NM(184), SITE(16795), nullptr, uint32_t(0)); });
(void)({ const Value t25334 = col_15782; set(c2_15779, NM(27), t25334, SITE(16796)); t25334; });
(void)({ const Value t25335 = c2_15779; invoke(t25335, NM(181), SITE(16797), nullptr, uint32_t(0)); });
return undefined;
}
// parts3 47468
Value f1704(Value i_16653) { Globals& G = *now_; 
if (truthy(element(G.cache_1558, i_16653))) {
return element(G.cache_1558, i_16653);
}
Value d_16654 = element(G.D4_1537, i_16653); Value a2_16655 = element(G.ART_1559, i_16653); Value ax2_16656 = get(a2_16655, NM(624), SITE(17685)); Value voids_16657 = construct(global(NM(396), SITE(17686)), nullptr, uint32_t(0)); Value c2_16659 = made(SHAPE(333), {voids_16657}); Value V4_16660 = ({ const Value t26930[] = {i_16653, d_16654}; call(G.ventsOf_1522, undefined, t26930, uint32_t(2)); }); Value E2_16661 = f1646(i_16653, d_16654);
for (Keys t26931(get(E2_16661, NM(964), SITE(17687))); t26931.next();) { Value k_16665 = t26931.now();
(void)({ Value t26936 = get(V4_16660, NM(964), SITE(17691)); ({ const Value t26935 = ({ const Value t26932[] = {({ Arr* t26933 = array(2); spread(t26933, ({ const Value t26934 = element(get(V4_16660, NM(964), SITE(17688)), k_16665); truthy(t26934) ? t26934 : Value(array()); })); spread(t26933, element(get(E2_16661, NM(964), SITE(17689)), k_16665)); Value{t26933}; })}; construct(global(NM(482), SITE(17690)), t26932, uint32_t(1)); }); put(t26936, k_16665, t26935); t26935; }); });
}
(void)({ const Value t26939 = ({ const Value t26937 = get(E2_16661, NM(1089), SITE(17692)); ({ const Value t26938[] = {Value(function(w1706, "", 1, {ax2_16656}, 2))}; invoke(t26937, NM(16), SITE(17693), t26938, uint32_t(1)); }); }); set(c2_16659, NM(1089), t26939, SITE(17694)); t26939; });
(void)({ const Value t26940 = get(E2_16661, NM(252), SITE(17695)); set(c2_16659, NM(252), t26940, SITE(17696)); t26940; });
(void)({ const Value t26941 = ({ const Value t26946 = listed({({ const Value t26945[] = {get(d_16654, NM(1088), SITE(17699)), get(get(V4_16660, NM(964), SITE(17700)), NM(1088), SITE(17701))}; call(G.without_1523, undefined, t26945, uint32_t(2)); }), get(d_16654, NM(1096), SITE(17702))}); ({ const Value t26947[] = {Value(function(w1707, "", 1, {ax2_16656}, 2))}; invoke(t26946, NM(16), SITE(17703), t26947, uint32_t(1)); }); }); const Value t26942 = listOf(t26941); ({ const Value t26943 = element(t26942, 0.0); set(c2_16659, NM(1116), t26943, SITE(17697)); t26943; }); ({ const Value t26944 = element(t26942, 1.0); set(c2_16659, NM(1117), t26944, SITE(17698)); t26944; }); t26941; });
if (truthy(lengthOf(get(V4_16660, NM(203), SITE(17704)), SITE(17705)))) {
(void)({ const Value t26950 = ({ const Value t26948 = get(V4_16660, NM(203), SITE(17706)); ({ const Value t26949[] = {Value(function(w1710, "", 1, {ax2_16656}, 2))}; invoke(t26948, NM(16), SITE(17707), t26949, uint32_t(1)); }); }); set(c2_16659, NM(1118), t26950, SITE(17708)); t26950; });
}
(void)({ const Value t26952 = ({ const Value t26951[] = {get(d_16654, NM(964), SITE(17709)), ax2_16656, voids_16657}; call(G.make3_1542, undefined, t26951, uint32_t(3)); }); set(c2_16659, NM(964), t26952, SITE(17710)); t26952; });
for (Walk t26953(listed({TX(753), TX(1511), TX(1512), TX(1513), TX(1514), TX(1515), TX(874), TX(192), TX(1516), TX(1517), TX(1518), TX(1519), TX(1520), TX(1521), TX(884), TX(1522), TX(942), TX(1523), TX(242), TX(1524), TX(1525), TX(1526), TX(1527), TX(46), TX(1528), TX(1529), TX(1530), TX(1531)})); t26953.next();) { Value k_16682 = t26953.now();
(void)({ const Value t26955 = f1705((truthy(element(get(V4_16660, NM(964), SITE(17712)), k_16682)) ? ({ const Value t26954[] = {element(d_16654, k_16682), element(get(V4_16660, NM(964), SITE(17711)), k_16682)}; call(G.without_1523, undefined, t26954, uint32_t(2)); }) : element(d_16654, k_16682)), ax2_16656); put(c2_16659, k_16682, t26955); t26955; });
}
Value K_16662 = ({ const Value t26956[] = {i_16653}; call(G.kindsOf_1467, undefined, t26956, uint32_t(1)); }); Value S37_16663 = ({ const Value t26957 = made(SHAPE(334), {Value(array()), Value(array()), Value(array())}); set(c2_16659, NM(1077), t26957, SITE(17713)); t26957; });
for (Walk t26958(listed({listed({TX(1514), TX(589)}), listed({TX(1512), TX(244)}), listed({TX(1513), TX(246)})})); t26958.next();) { const Value t26959 = listOf(t26958.now()); Value k_16683 = element(t26959, 0.0); Value z_16684 = element(t26959, 1.0);
{
Value real3_16685 = Value(array());
(void)({ const Value t26967 = ({ const Value t26965 = ({ const Value t26963 = ({ const Value t26960 = Value(array()); ({ const Value t26961[] = {({ const Value t26962 = element(d_16654, k_16683); truthy(t26962) ? t26962 : Value(array()); })}; invoke(t26960, NM(412), SITE(17714), t26961, uint32_t(1)); }); }); ({ const Value t26964[] = {Value(function(w1713, "", 1, {}, 2))}; invoke(t26963, NM(500), SITE(17715), t26964, uint32_t(1)); }); }); ({ const Value t26966[] = {Value(function(w1714, "", 1, {}, 2))}; invoke(t26965, NM(53), SITE(17716), t26966, uint32_t(1)); }); }); ({ const Value t26968[] = {Value(function(w1715, "", 2, {V4_16660, k_16683, K_16662, z_16684, d_16654, real3_16685, ax2_16656, S37_16663}, 2))}; invoke(t26967, NM(21), SITE(17717), t26968, uint32_t(1)); }); });
(void)({ const Value t26969 = (truthy(lengthOf(real3_16685, SITE(17718))) ? f1705(real3_16685, ax2_16656) : null); put(S37_16663, k_16683, t26969); t26969; });
}
}
{
Value F6_16695 = ({ const Value t26970[] = {i_16653}; call(G.formsOf_1474, undefined, t26970, uint32_t(1)); });
(void)({ const Value t26975 = ({ const Value t26973 = ({ const Value t26971 = F6_16695; ({ const Value t26972[] = {Value(function(w1720, "", 1, {}, 2))}; invoke(t26971, NM(53), SITE(17719), t26972, uint32_t(1)); }); }); ({ const Value t26974[] = {Value(function(w1721, "", 1, {ax2_16656}, 2))}; invoke(t26973, NM(16), SITE(17720), t26974, uint32_t(1)); }); }); set(S37_16663, NM(1078), t26975, SITE(17721)); t26975; });
(void)({ const Value t26976 = (truthy(lengthOf(f1717(TX(1532), F6_16695), SITE(17722))) ? f1705(f1717(TX(1532), F6_16695), ax2_16656) : null); set(S37_16663, NM(329), t26976, SITE(17723)); t26976; });
(void)({ const Value t26977 = (truthy(lengthOf(f1717(TX(1533), F6_16695), SITE(17724))) ? f1705(f1717(TX(1533), F6_16695), ax2_16656) : null); set(S37_16663, NM(1121), t26977, SITE(17725)); t26977; });
}
if (truthy(get(d_16654, NM(610), SITE(17726)))) {
(void)({ const Value t26984 = ({ const Value t26978 = global(NM(51), SITE(17727)); ({ const Value t26979[] = {({ const Value t26982 = ({ const Value t26980 = global(NM(51), SITE(17728)); ({ const Value t26981[] = {get(d_16654, NM(610), SITE(17729))}; invoke(t26980, NM(52), SITE(17730), t26981, uint32_t(1)); }); }); ({ const Value t26983[] = {Value(function(w1722, "", 1, {}, 2))}; invoke(t26982, NM(16), SITE(17731), t26983, uint32_t(1)); }); })}; invoke(t26978, NM(1122), SITE(17732), t26979, uint32_t(1)); }); }); set(c2_16659, NM(610), t26984, SITE(17733)); t26984; });
}
for (Walk t26985(listed({TX(1534), TX(1535), TX(1536), TX(1537)})); t26985.next();) { Value k_16705 = t26985.now();
(void)({ const Value t26987 = ({ const Value t26986[] = {element(d_16654, k_16705), ax2_16656}; call(G.kitOf4_1545, undefined, t26986, uint32_t(2)); }); put(c2_16659, k_16705, t26987); t26987; });
}
if (truthy(element(G.MOTOR_1544, i_16653))) {
{
const Value t26988 = listOf(element(G.MOTOR_1544, i_16653)); Value a3_16706 = element(t26988, 0.0); Value b_16707 = element(t26988, 1.0); Value e_16708 = element(t26988, 2.0); Value f3_16709 = element(t26988, 3.0);
for (Walk t26989(listed({TX(1534), TX(1535), TX(1536)})); t26989.next();) { Value k_16710 = t26989.now();
for (Walk t26990(({ const Value t26991 = element(c2_16659, k_16710); truthy(t26991) ? t26991 : Value(array()); })); t26990.next();) { Value q2_16711 = t26990.now();
(void)({ const bool t26992 = ((((!equal(get(q2_16711, NM(1123), SITE(17734)), TX(1538)) && less(element(get(q2_16711, NM(840), SITE(17735)), 0.0), a3_16706, 3)) && less(element(get(q2_16711, NM(840), SITE(17736)), 1.0), b_16707, 3)) && less(element(get(q2_16711, NM(840), SITE(17737)), 2.0), e_16708, 2)) && less(element(get(q2_16711, NM(840), SITE(17738)), 3.0), f3_16709, 2)); set(q2_16711, NM(440), Value(t26992), SITE(17739)); t26992; });
}
}
}
}
(void)({ const Value t26995 = ({ const Value t26993 = ax2_16656; ({ const Value t26994[] = {Value(function(w1723, "", 1, {}, 2))}; invoke(t26993, NM(16), SITE(17740), t26994, uint32_t(1)); }); }); set(c2_16659, NM(1124), t26995, SITE(17741)); t26995; });
return ({ const Value t26996 = c2_16659; put(G.cache_1558, i_16653, t26996); t26996; });
}
// lowFog 51242
Value f1831(Value K_17973, Value was_17974, Value z_17975) { Globals& G = *now_; 
Value H6_17976 = ({ const Value t30113 = G.heavens2_1683; ({ const Value t30114[] = {get(K_17973, NM(149), SITE(19743))}; invoke(t30113, NM(196), SITE(19744), t30114, uint32_t(1)); }); }); Value R4_17977 = ({ Value t30116; t30116 = ({ const Value t30117 = H6_17976; if (t30117.none()) goto L30115; get(t30117, NM(120), SITE(19745)); }); L30115: t30116; });
if (!truthy(R4_17977)) {
return undefined;
}
if (less(get(R4_17977, NM(332), SITE(19746)), Value(0.02), 1)) {
(void)f1833(K_17973, H6_17976, get(R4_17977, NM(332), SITE(19747)), was_17974, z_17975);
}
Value a2_17978 = get(R4_17977, NM(1185), SITE(19748));
if (((less(a2_17978, Value(0.03), 0) || less(z_17975, Value(140.0), 0)) || less(was_17974, Value(8000.0), 1))) {
return undefined;
}
const Value t30118 = K_17973; needObject(t30118); Value c2_17979 = get(t30118, NM(159), SITE(19749)); Value box10_17980 = get(t30118, NM(112), SITE(19750)); Value right_17981 = get(t30118, NM(326), SITE(19751)); Value L3_17982 = get(t30118, NM(191), SITE(19752)); Value s2_17983 = get(t30118, NM(78), SITE(19753)); Value PX_17984 = get(t30118, NM(322), SITE(19754)); Value PY_17985 = get(t30118, NM(323), SITE(19755)); Value f3_17986 = get(t30118, NM(201), SITE(19756)); Value dz_17987 = get(t30118, NM(313), SITE(19757)); Value world_17988 = get(t30118, NM(149), SITE(19758)); Value land2_17989 = get(t30118, NM(79), SITE(19759)); Value time_17990 = get(t30118, NM(153), SITE(19760)); Value here3_17991 = get(t30118, NM(150), SITE(19761)); double zz_17992 = std::sqrt((num(was_17974) * num(z_17975))); double m3_17993 = (num(f3_17986) / num(add(Value(zz_17992), dz_17987))); double G17_17994 = (190.0 + (zz_17992 * 0.55)); Value b_17995 = ({ const Value t30119[] = {s2_17983, Value(zz_17992)}; call(PX_17984, undefined, t30119, uint32_t(2)); }); double lo_17996 = (std::floor((num(add(s2_17983, Value(((num(get(box10_17980, NM(7), SITE(19762))) - num(b_17995)) / m3_17993)))) / G17_17994)) - 1.0); double hi_17997 = (std::ceil((num(add(s2_17983, Value(((num(right_17981) - num(b_17995)) / m3_17993)))) / G17_17994)) + 1.0);
{ Box* i_17998 = box(Value(lo_17996));
for (bool t30120 = false;; t30120 = true) { if (t30120) { i_17998 = box(i_17998->v); (i_17998->v = Value((num(i_17998->v) + 1.0)));
 } if (!less(i_17998->v, Value(hi_17997), 2)) break;
{
Value come_18000 = ({ const Value t30121[] = {Value((({ double t30122 = (num(a2_17978) * 1.15); (t30122 - num(f1832(0.0, H6_17976, i_17998, z_17975))); }) / 0.25))}; call(G.clamp4_255, undefined, t30121, uint32_t(1)); });
if (less(come_18000, Value(0.0), 2)) {
continue;
}
Value id_18001 = glue({z_17975, TX(129), i_17998->v});
Value q2_18002 = ({ const Value t30123 = get(H6_17976, NM(1243), SITE(19763)); ({ const Value t30124[] = {id_18001}; invoke(t30123, NM(196), SITE(19764), t30124, uint32_t(1)); }); });
if (({ Value t30125 = q2_18002; equal(t30125, ({ 0.0; undefined; })); })) {
{
double X_18010 = (num(({ Value t30126 = i_17998->v; add(t30126, f1832(1.0, H6_17976, i_17998, z_17975)); })) * G17_17994); double d_18011 = (50.0 + (zz_17992 * 0.16)); Value y2_18012 = ({ const Value t30127 = land2_17989; ({ const Value t30128[] = {Value(X_18010), Value(zz_17992)}; invoke(t30127, NM(54), SITE(19765), t30128, uint32_t(2)); }); }); double dip2_18013 = ((num(({ Value t30133 = ({ const Value t30129 = land2_17989; ({ const Value t30130[] = {Value((X_18010 - d_18011)), Value(zz_17992)}; invoke(t30129, NM(54), SITE(19766), t30130, uint32_t(2)); }); }); add(t30133, ({ const Value t30131 = land2_17989; ({ const Value t30132[] = {Value((X_18010 + d_18011)), Value(zz_17992)}; invoke(t30131, NM(54), SITE(19767), t30132, uint32_t(2)); }); })); })) / 2.0) - num(y2_18012));
(void)(q2_18002 = (less(y2_18012, Value(1.5), 0) ? listed({Value(X_18010), Value(Jmax(0.0, num(y2_18012))), Value(1.0)}) : ((dip2_18013 > (0.004 * zz_17992)) ? listed({Value(X_18010), y2_18012, ({ const Value t30134[] = {Value(dip2_18013), Value((0.004 * zz_17992)), Value((0.02 * zz_17992))}; call(G.ease_258, undefined, t30134, uint32_t(3)); })}) : (((std::fabs(dip2_18013) < (0.0025 * zz_17992)) && less(f1832(5.0, H6_17976, i_17998, z_17975), Value(0.4), 0)) ? listed({Value(X_18010), y2_18012, Value(0.8)}) : null))));
if (less(get(get(H6_17976, NM(1243), SITE(19768)), NM(197), SITE(19769)), Value(700.0), 1)) {
(void)({ const Value t30135 = get(H6_17976, NM(1243), SITE(19770)); invoke(t30135, NM(198), SITE(19771), nullptr, uint32_t(0)); });
}
(void)({ const Value t30136 = get(H6_17976, NM(1243), SITE(19772)); ({ const Value t30137[] = {id_18001, q2_18002}; invoke(t30136, NM(199), SITE(19773), t30137, uint32_t(2)); }); });
}
}
if (!truthy(q2_18002)) {
continue;
}
double W9_18003 = (((150.0 + (zz_17992 * 0.42)) * num(({ const Value t30138[] = {Value(0.7), Value(1.3), f1832(2.0, H6_17976, i_17998, z_17975)}; call(G.mix3_256, undefined, t30138, uint32_t(3)); }))) * m3_17993); double T5_18004 = (W9_18003 * num(({ const Value t30139[] = {Value(0.11), Value(0.17), f1832(3.0, H6_17976, i_17998, z_17975)}; call(G.mix3_256, undefined, t30139, uint32_t(3)); }))); Value x_18005 = ({ const Value t30140[] = {({ Value t30142 = element(q2_18002, 0.0); add(t30142, Value((std::sin(num(({ double t30141 = (num(time_17990) * 0.02); add(Value(t30141), i_17998->v); }))) * 12.0))); }), Value(zz_17992)}; call(PX_17984, undefined, t30140, uint32_t(2)); }); Value y_18006 = add(({ const Value t30143[] = {element(q2_18002, 1.0), Value(zz_17992)}; call(PY_17985, undefined, t30143, uint32_t(2)); }), Value((T5_18004 * 0.22)));
if ((({ Value t30144 = add(x_18005, Value((W9_18003 / 2.0))); less(t30144, get(box10_17980, NM(7), SITE(19774)), 0); }) || less(Value((num(x_18005) - (W9_18003 / 2.0))), right_17981, 1))) {
continue;
}
double e_18007 = (1.0 + Jmod(std::fabs(num(add(Value((num(i_17998->v) * 7.0)), z_17975))), 6.0)); Value k_18008 = ({ const Value t30145 = H6_17976; ({ const Value t30146[] = {Value((-e_18007)), TX(1689), Value(256.0), Value(48.0), Value(((e_18007 * 97.0) + 5.0)), ({ 0.0; undefined; }), Value(400.0), made(SHAPE(351), {L3_17982, K_17973, Value(0.0), Value(0.05), Value(0.0), Value(0.0), Value(0.0)}), Value(1.0)}; invoke(t30145, NM(196), SITE(19775), t30146, uint32_t(9)); }); });
if (!truthy(k_18008)) {
continue;
}
(void)({ const double t30153 = ({ double t30152 = ({ double t30149 = ({ double t30147 = (0.82 * num(come_18000)); (t30147 * num(element(q2_18002, 2.0))); }); (t30149 * num(({ const Value t30148[] = {Value((num(time_17990) - num(get(k_18008, NM(1240), SITE(19776))))), Value(0.0), Value(1.4)}; call(G.ease_258, undefined, t30148, uint32_t(3)); }))); }); (t30152 * (1.0 - num(({ const Value t30150[] = {({ const Value t30151 = get(here3_17991, NM(1185), SITE(19777)); truthy(t30151) ? t30151 : Value(0.0); }), Value(0.3), Value(0.8)}; call(G.ease_258, undefined, t30150, uint32_t(3)); })))); }); set(c2_17979, NM(30), Value(t30153), SITE(19778)); t30153; });
(void)({ const Value t30154 = c2_17979; ({ const Value t30155[] = {get(k_18008, NM(719), SITE(19779)), Value((num(x_18005) - (W9_18003 / 2.0))), Value((num(y_18006) - T5_18004)), Value(W9_18003), Value(T5_18004)}; invoke(t30154, NM(47), SITE(19780), t30155, uint32_t(5)); }); });
}
} }
(void)({ const double t30156 = 1.0; set(c2_17979, NM(30), Value(t30156), SITE(19781)); t30156; });
return undefined;
}
// function 52026
Value w1851(const Call& c) { Globals& G = *now_; (void)c;   const Value world_18126 = c.fn->held_()[0]; const double day17_18129 = num(c.fn->held_()[1]);  Value l_18135 = c[0]; 
(void)({ const Value t30312 = G.SUNS_1718; ({ const Value t30313[] = {world_18126, made(SHAPE(357), {Value(day17_18129), l_18135})}; invoke(t30312, NM(199), SITE(19908), t30313, uint32_t(2)); }); });
return l_18135;
}
// function 53057
Value w1856(const Call& c) { (void)c;   const double top3_18154 = num(c.fn->held_()[0]);  Value p_18159 = c[0]; 
return Value(less(element(p_18159, 1.0), Value((top3_18154 - 0.14)), 1));
}
// function 55356
Value w1903(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_18314 = c.fn->held_()[0]; const double line8_18443 = num(c.fn->held_()[1]); const Value S37_18442 = c.fn->held_()[2];  Value X_18446 = c[0]; Value t_18447 = c[1]; Value i_18448 = c[2]; 
double r_18449 = (0.05 + (0.17 * Jpow(num(({ const Value t31171[] = {sd_18314, Value(1032.0), i_18448}; call(G.hash_259, undefined, t31171, uint32_t(3)); })), 2.2))); double v_18450 = ({ double t31174 = (line8_18443 + (0.5 * num(({ const Value t31172[] = {sd_18314, Value(1010.0), Value((num(X_18446) / 13.0))}; call(G.noise_260, undefined, t31172, uint32_t(3)); })))); (t31174 + ((num(({ const Value t31173[] = {sd_18314, Value(1033.0), i_18448}; call(G.hash_259, undefined, t31173, uint32_t(3)); })) - 0.5) * 0.5)); });
if ((v_18450 < (num(t_18447) - 0.6))) {
(void)({ const Value t31175 = S37_18442; ({ const Value t31176[] = {listed({X_18446, Value(v_18450), Value(r_18449), i_18448})}; invoke(t31175, NM(2), SITE(20297), t31176, uint32_t(1)); }); });
}
return undefined;
}
// mist 57148
Value f2062(Value K_19583, double n3_19584, Value z_19585, double a2_19586, Value Y_19587, double n__19588) { Globals& G = *now_; 
if ((!truthy(({ const Value t33075 = G.ROWS3_1936; ({ const Value t33076[] = {Value(n3_19584)}; invoke(t33075, NM(58), SITE(21298), t33076, uint32_t(1)); }); })) || (a2_19586 < 0.02))) {
return undefined;
}
const Value t33077 = K_19583; needObject(t33077); Value c2_19589 = get(t33077, NM(159), SITE(21299)); Value box10_19590 = get(t33077, NM(112), SITE(21300)); Value right_19591 = get(t33077, NM(326), SITE(21301)); Value s2_19592 = get(t33077, NM(78), SITE(21302)); Value f3_19593 = get(t33077, NM(201), SITE(21303)); Value dz_19594 = get(t33077, NM(313), SITE(21304)); Value world_19595 = get(t33077, NM(149), SITE(21305)); Value L3_19596 = get(t33077, NM(191), SITE(21306)); Value css12_19597 = get(t33077, NM(262), SITE(21307)); Value mixc17_19598 = get(t33077, NM(263), SITE(21308)); double m3_19599 = (num(f3_19593) / num(add(z_19585, dz_19594))); double w_19600 = (num(right_19591) - num(get(box10_19590, NM(7), SITE(21309))));
double y02_19601 = 0.0; double lo_19602 = 0.0;
{ double i_19608 = 0.0;
for (; (i_19608 < n__19588); (i_19608 = (i_19608 + 1.0))) {
(void)(y02_19601 = ({ double t33079 = y02_19601; (t33079 + (num(element(Y_19587, i_19608)) / n__19588)); }));
} }
{ double i_19609 = 0.0;
for (; (i_19609 < n__19588); (i_19609 = (i_19609 + 1.0))) {
(void)(lo_19602 = ({ double t33082 = lo_19602; (t33082 + ((Jmax(0.0, ({ Value t33081 = element(Y_19587, i_19609); (num(t33081) - y02_19601); })) * 2.0) / n__19588)); }));
} }
(void)(y02_19601 = ({ double t33083 = y02_19601; (t33083 + lo_19602); }));
double N8_19603 = 16.0; double top3_19604 = (y02_19601 - (23.0 * (0.5 + (0.5 * m3_19599)))); double low9_19605 = (y02_19601 + 30.0); Value col_19606 = ({ const Value t33084[] = {({ const Value t33085[] = {get(L3_19596, NM(302), SITE(21310)), get(L3_19596, NM(362), SITE(21311)), Value((0.55 * (1.0 - num(({ const Value t33086[] = {get(L3_19596, NM(349), SITE(21312)), Value((-2.0)), Value(5.0)}; call(G.ease_258, undefined, t33086, uint32_t(3)); })))))}; call(mixc17_19598, undefined, t33085, uint32_t(3)); }), listed({Value(214.0), Value(222.0), Value(232.0)}), Value((0.1 + (0.16 * num(get(L3_19596, NM(292), SITE(21313))))))}; call(mixc17_19598, undefined, t33084, uint32_t(3)); }); Value g_19607 = ({ const Value t33087 = c2_19589; ({ const Value t33088[] = {Value(0.0), Value(top3_19604), Value(0.0), Value(low9_19605)}; invoke(t33087, NM(294), SITE(21314), t33088, uint32_t(4)); }); });
for (Walk t33089(listed({listed({Value(0.0), Value(0.25)}), listed({Value(0.3), Value(0.8)}), listed({Value(0.5), Value(1.0)}), listed({Value(0.68), Value(0.72)}), listed({Value(0.84), Value(0.28)}), listed({Value(1.0), Value(0.0)})})); t33089.next();) { const Value t33090 = listOf(t33089.now()); Value u_19610 = element(t33090, 0.0); Value q2_19611 = element(t33090, 1.0);
(void)({ const Value t33091 = g_19607; ({ const Value t33092[] = {u_19610, ({ const Value t33093[] = {col_19606, Value((((0.5 * num(q2_19611)) * a2_19586) * ((n3_19584 == 4.0) ? 1.0 : ((n3_19584 == 6.0) ? 0.8 : 0.5))))}; call(css12_19597, undefined, t33093, uint32_t(2)); })}; invoke(t33091, NM(45), SITE(21315), t33092, uint32_t(2)); }); });
}
(void)({ const Value t33094 = g_19607; set(c2_19589, NM(27), t33094, SITE(21316)); t33094; });
for (Walk t33095(listed({Value(16.0), Value(10.0), Value(5.0)})); t33095.next();) { Value up6_19612 = t33095.now();
{
(void)({ const Value t33096 = c2_19589; invoke(t33096, NM(179), SITE(21317), nullptr, uint32_t(0)); });
{ double i_19614 = 0.0;
for (; (i_19614 <= N8_19603); (i_19614 = (i_19614 + 1.0))) {
{
Value X_19615 = add(s2_19592, Value(((((i_19614 / N8_19603) - 0.3) * w_19600) / m3_19599)));
(void)({ const Value t33098 = c2_19589; ({ const Value t33099[] = {({ Value t33100 = get(box10_19590, NM(7), SITE(21318)); add(t33100, Value(((w_19600 * i_19614) / N8_19603))); }), Value(({ double t33103 = y02_19601; (t33103 - ({ double t33102 = (num(up6_19612) * (0.5 + (0.5 * m3_19599))); (t33102 * (0.75 + (0.7 * num(({ const Value t33101[] = {get(world_19595, NM(136), SITE(21319)), Value((889.0 + n3_19584)), Value((num(X_19615) / (260.0 + (num(z_19585) * 0.4))))}; call(G.noise_260, undefined, t33101, uint32_t(3)); }))))); })); }))}; invoke(t33098, NM(185), SITE(21320), t33099, uint32_t(2)); }); });
}
} }
double y12_19613 = low9_19605;
(void)({ const Value t33104 = c2_19589; ({ const Value t33105[] = {right_19591, Value(y12_19613)}; invoke(t33104, NM(185), SITE(21321), t33105, uint32_t(2)); }); });
(void)({ const Value t33106 = c2_19589; ({ const Value t33107[] = {get(box10_19590, NM(7), SITE(21322)), Value(y12_19613)}; invoke(t33106, NM(185), SITE(21323), t33107, uint32_t(2)); }); });
(void)({ const Value t33108 = c2_19589; invoke(t33108, NM(181), SITE(21324), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// R4 58325
Value f2079(double n3_20063, Value world_19757, Box* i_20041) { Globals& G = *now_; 
return ({ const Value t34785[] = {get(world_19757, NM(136), SITE(22564)), Value((912.0 + n3_20063)), i_20041->v}; call(G.hash_259, undefined, t34785, uint32_t(3)); });
}
// up6 58927
Value f2097(Value i_20223, Value k2_20224, Box* PX_19791, Box* X02_19890, double dX_19889, Value za_20213, Box* PY_19792, double m3_20215, Box* carX_19786, Box* s2_19778, Box* f3_19776, Box* dz_19768, Value P15_19893, Value V4_19894, Box* yh_19788, Box* H0_19785, Value way3_20208, Value world_19757) { if (missing(k2_20224)) k2_20224 = Value(0.0); 
return listed({f2357(add(X02_19890->v, Value((num(i_20223) * dX_19889))), za_20213, carX_19786, s2_19778, f3_19776, dz_19768), Value(({ double t35189 = (f2358(Value(f2095(i_20223, P15_19893, V4_19894)), za_20213, yh_19788, H0_19785, f3_19776, dz_19768) - 1.0); (t35189 - ({ double t35188 = ((m3_20215 * num(k2_20224)) * 0.6); (t35188 * f2096(i_20223, way3_20208, X02_19890, dX_19889, world_19757, P15_19893, V4_19894)); })); }))});
}
// down5 59062
Value f2112(Value j_20358, double u_20359, double i0_20282, double dx_20281, Value way3_20333, Value from3_20288, Value world_19757, double n3_20279, Value x02_20284, Box* SP_19857, Box* PX_19791, Value z2_20296, Value Y2_20285, Box* PY_19792, Value R4_20289, Box* land2_19773, Box* f3_19776, Value z_20280, Value R22_20298, double dx2_20297, double G17_20340, Box* carX_19786, Box* s2_19778, Box* dz_19768, Box* yh_19788, Box* H0_19785) { Globals& G = *now_; 
double X_20360 = (num(add(Value(i0_20282), j_20358)) * dx_20281); Value own10_20361 = ({ const Value t35415[] = {Value(f2109(X_20360, j_20358, way3_20333, R4_20289, land2_19773, n3_20279, f3_19776, i0_20282, dx_20281, z_20280, z2_20296, R22_20298, dx2_20297, world_19757)), Value(0.12), Value((num(from3_20288) * 0.8))}; call(G.ease_258, undefined, t35415, uint32_t(3)); }); double k2_20362 = ({ double t35418 = ({ double t35416 = (u_20359 * num(own10_20361)); (t35416 * (0.62 + (0.38 * num(f2111(X_20360, G17_20340, way3_20333, R4_20289, land2_19773, n3_20279, f3_19776, dx_20281, z_20280, z2_20296, R22_20298, dx2_20297, world_19757))))); }); (t35418 * (1.0 + (0.22 * num(({ const Value t35417[] = {get(world_19757, NM(136), SITE(22873)), Value((1747.0 + n3_20279)), Value((X_20360 / 7.0))}; call(G.noise_260, undefined, t35417, uint32_t(3)); }))))); });
return listed({({ const Value t35419[] = {add(x02_20284, Value((num(j_20358) * num(SP_19857->v)))), f2357(Value(X_20360), z2_20296, carX_19786, s2_19778, f3_19776, dz_19768), Value(k2_20362)}; call(G.mix3_256, undefined, t35419, uint32_t(3)); }), ({ const Value t35420[] = {element(Y2_20285, j_20358), Value(({ Value t35421 = element(Y2_20285, j_20358); Jmax(num(t35421), f2358(f2106(X_20360, R22_20298, land2_19773, n3_20279, f3_19776, dx2_20297, world_19757), z2_20296, yh_19788, H0_19785, f3_19776, dz_19768)); })), Value(k2_20362)}; call(G.mix3_256, undefined, t35420, uint32_t(3)); })});
}
// top3 59979
Value f2203(double i_21010, Value world_19757, double gap3_20999, Box* PX_19791, double z_20994, Box* RG_19769, Value st4_19758, Box* land2_19773, Box* PY_19792, Box* carX_19786, Box* s2_19778, Box* f3_19776, Box* dz_19768, bool pole2_20995, Box* yh_19788, Box* H0_19785) { Globals& G = *now_; 
double X_21011 = ((i_21010 + (0.15 * num(({ const Value t36896[] = {get(world_19757, NM(136), SITE(23686)), Value(640.0), Value(i_21010)}; call(G.hash_259, undefined, t36896, uint32_t(3)); })))) * gap3_20999); Value x_21012 = f2357(Value(X_21011), Value(z_20994), carX_19786, s2_19778, f3_19776, dz_19768); Value G17_21013 = ({ const Value t36899 = element(RG_19769->v, get(({ const Value t36897 = world_19757; ({ const Value t36898[] = {Value(X_21011), get(st4_19758, NM(152), SITE(23687))}; invoke(t36897, NM(54), SITE(23688), t36898, uint32_t(2)); }); }), NM(403), SITE(23689))); truthy(t36899) ? t36899 : Value(object()); }); Value H6_21014 = ({ const Value t36900 = land2_19773->v; ({ const Value t36901[] = {Value(X_21011), Value(z_20994)}; invoke(t36900, NM(54), SITE(23690), t36901, uint32_t(2)); }); }); Value dry7_21015 = ({ const Value t36909 = ({ const Value t36904 = f2202(X_21011, world_19757, pole2_20995, st4_19758); !truthy(t36904) ? t36904 : Value(!truthy(({ const Value t36902 = get(land2_19773->v, NM(359), SITE(23691)); ({ const Value t36903[] = {Value(X_21011), Value(z_20994)}; invoke(t36902, NM(519), SITE(23692), t36903, uint32_t(2)); }); }))); }); !truthy(t36909) ? t36909 : Value(less(H6_21014, (truthy(get(G17_21013, NM(487), SITE(23698))) ? Value((Jmax(0.0, num(({ const Value t36908 = ({ Value t36906; t36906 = ({ const Value t36907 = get(G17_21013, NM(447), SITE(23693)); if (t36907.none()) goto L36905; get(t36907, NM(448), SITE(23694)); }); L36905: t36906; }); truthy(t36908) ? t36908 : Value(0.0); }))) + 0.5)) : (truthy(get(G17_21013, NM(447), SITE(23697))) ? add(get(get(G17_21013, NM(447), SITE(23695)), NM(448), SITE(23696)), Value(0.4)) : Value((-1000000000.0)))), 1)); });
return listed({x_21012, Value((f2358(H6_21014, Value(z_20994), yh_19788, H0_19785, f3_19776, dz_19768) + 1.0)), Value(X_21011), dry7_21015});
}
// tall2 61202
double f2269(Value X_21524, Value g_21514, double m3_21518) { 
return ((0.78 * num(({ const Value t38530 = g_21514; ({ const Value t38531[] = {X_21524}; invoke(t38530, NM(679), SITE(24635), t38531, uint32_t(1)); }); }))) * m3_21518);
}
// function 58051
Value w2365(const Call& c) { Globals& G = *now_; (void)c;   Box* own9_19763 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_22198 = c[0]; Value i_22199 = c[1]; 
return Value(Jmax(num(q2_22198), ({ Value t40233 = ({ const Value t40231[] = {Value((num(own9_19763->v) - num(get(i_22199, NM(78), SITE(25640))))), Value((-3.0)), Value(12.0)}; call(G.ease_258, undefined, t40231, uint32_t(3)); }); (num(t40233) * (1.0 - num(({ const Value t40232[] = {Value((num(own9_19763->v) - num(get(i_22199, NM(76), SITE(25641))))), Value(0.0), Value(30.0)}; call(G.ease_258, undefined, t40232, uint32_t(3)); })))); })));
}
// chimney2 65703
Value f2541(Value K_23033, Value x_23034, Value y_23035, double w_23036, double h4_23037, Value o_23038) { Globals& G = *now_; 
const Value t41580 = K_23033; needObject(t41580); Value c2_23039 = get(t41580, NM(159), SITE(26622)); Value L3_23040 = get(t41580, NM(191), SITE(26623)); Value css12_23041 = get(t41580, NM(262), SITE(26624)); Value mixc17_23042 = get(t41580, NM(263), SITE(26625)); Value l_23044 = ({ Value t41581 = G.PROFILE_2169; element(t41581, get(o_23038, NM(57), SITE(26626))); }); Value z_23045 = get(o_23038, NM(138), SITE(26627)); Value d_23046 = get(o_23038, NM(291), SITE(26628)); Value face5_23047 = get(o_23038, NM(688), SITE(26629)); Value glowK_23049 = get(o_23038, NM(239), SITE(26630)); Value Q5_23052 = ({ const Value t41582 = l_23044; ({ const Value t41583[] = {Value(function(w2546, "", 2, {x_23034, Value(w_23036), y_23035, Value(h4_23037), o_23038}, 2))}; invoke(t41582, NM(16), SITE(26631), t41583, uint32_t(1)); }); });

(void)({ const Value t41584 = c2_23039; invoke(t41584, NM(35), SITE(26632), nullptr, uint32_t(0)); });
(void)f2547(c2_23039, Q5_23052, o_23038, y_23035);
(void)({ const Value t41586 = ({ const Value t41585[] = {f2544(face5_23047, mixc17_23042, L3_23040, glowK_23049, K_23033, z_23045)}; call(css12_23041, undefined, t41585, uint32_t(1)); }); set(c2_23039, NM(27), t41586, SITE(26633)); t41586; });
(void)({ const Value t41587 = c2_23039; invoke(t41587, NM(181), SITE(26634), nullptr, uint32_t(0)); });
(void)({ const Value t41588 = c2_23039; invoke(t41588, NM(316), SITE(26635), nullptr, uint32_t(0)); });
Value X02_23054 = element(element(Q5_23052, 0.0), 0.0); double W9_23055 = (num(element(({ const Value t41589 = Q5_23052; ({ const Value t41590[] = {Value((-1.0))}; invoke(t41589, NM(54), SITE(26636), t41590, uint32_t(1)); }); }), 0.0)) - num(X02_23054)); double foot8_23056 = (equal(get(o_23038, NM(57), SITE(26637)), TX(1971)) ? 0.48 : 0.44);
(void)({ const Value t41592 = ({ const Value t41591[] = {f2544(listed({Value(146.0), Value(84.0), Value(62.0)}), mixc17_23042, L3_23040, glowK_23049, K_23033, z_23045)}; call(css12_23041, undefined, t41591, uint32_t(1)); }); set(c2_23039, NM(27), t41592, SITE(26638)); t41592; });
(void)({ const Value t41593 = c2_23039; invoke(t41593, NM(179), SITE(26639), nullptr, uint32_t(0)); });
(void)({ const Value t41594 = c2_23039; ({ const Value t41595[] = {X02_23054, add(y_23035, Value(6.0))}; invoke(t41594, NM(186), SITE(26640), t41595, uint32_t(2)); }); });
(void)({ const Value t41596 = c2_23039; ({ const Value t41597[] = {X02_23054, Value((num(y_23035) - ((h4_23037 * foot8_23056) * 0.9)))}; invoke(t41596, NM(185), SITE(26641), t41597, uint32_t(2)); }); });
double n3_23057 = 14.0;
{ double i_23073 = 0.0;
for (; (i_23073 <= n3_23057); (i_23073 = (i_23073 + 1.0))) {
(void)({ const Value t41599 = c2_23039; ({ const Value t41600[] = {add(X02_23054, Value(((W9_23055 * i_23073) / n3_23057))), Value((num(y_23035) - (h4_23037 * ((foot8_23056 - 0.03) + (0.07 * num(({ const Value t41601[] = {get(o_23038, NM(136), SITE(26642)), Value((60.0 + i_23073))}; call(G.hash_259, undefined, t41601, uint32_t(2)); })))))))}; invoke(t41599, NM(185), SITE(26643), t41600, uint32_t(2)); }); });
} }
(void)({ const Value t41602 = c2_23039; ({ const Value t41603[] = {add(X02_23054, Value(W9_23055)), add(y_23035, Value(6.0))}; invoke(t41602, NM(185), SITE(26644), t41603, uint32_t(2)); }); });
(void)({ const Value t41604 = c2_23039; invoke(t41604, NM(181), SITE(26645), nullptr, uint32_t(0)); });
(void)({ const Value t41605 = c2_23039; invoke(t41605, NM(179), SITE(26646), nullptr, uint32_t(0)); });
{ double i_23074 = 0.0;
for (; (i_23074 < 4.0); (i_23074 = (i_23074 + 1.0))) {
{
double b_23075 = (foot8_23056 * ({ double t41607 = (0.2 + (0.2 * i_23074)); (t41607 + (0.06 * num(f2542((70.0 + i_23074), o_23038)))); }));
(void)({ const Value t41608 = c2_23039; ({ const Value t41609[] = {X02_23054, Value((num(y_23035) - (h4_23037 * b_23075)))}; invoke(t41608, NM(186), SITE(26647), t41609, uint32_t(2)); }); });
{ double e_23076 = 1.0;
for (; (e_23076 <= 9.0); (e_23076 = (e_23076 + 1.0))) {
(void)({ const Value t41611 = c2_23039; ({ const Value t41612[] = {add(X02_23054, Value(((W9_23055 * e_23076) / 9.0))), Value((num(y_23035) - (h4_23037 * (b_23075 + (0.016 * (num(({ const Value t41613[] = {get(o_23038, NM(136), SITE(26648)), Value((80.0 + i_23074)), Value(e_23076)}; call(G.hash_259, undefined, t41613, uint32_t(3)); })) - 0.5))))))}; invoke(t41611, NM(185), SITE(26649), t41612, uint32_t(2)); }); });
} }
}
} }
(void)({ const Value t41615 = ({ const Value t41614[] = {f2544(listed({Value(112.0), Value(62.0), Value(48.0)}), mixc17_23042, L3_23040, glowK_23049, K_23033, z_23045), Value(0.55)}; call(css12_23041, undefined, t41614, uint32_t(2)); }); set(c2_23039, NM(178), t41615, SITE(26650)); t41615; });
(void)({ const double t41616 = Jmax(0.7, (h4_23037 * 0.016)); set(c2_23039, NM(182), Value(t41616), SITE(26651)); t41616; });
(void)({ const Value t41617 = c2_23039; invoke(t41617, NM(183), SITE(26652), nullptr, uint32_t(0)); });
(void)({ const Value t41618 = c2_23039; invoke(t41618, NM(179), SITE(26653), nullptr, uint32_t(0)); });
{ double i_23077 = 0.0;
for (; (i_23077 < 3.0); (i_23077 = (i_23077 + 1.0))) {
(void)({ const Value t41620 = c2_23039; ({ const Value t41621[] = {X02_23054, Value((num(y_23035) - (h4_23037 * ({ double t41622 = (0.6 + (0.13 * i_23077)); (t41622 + (0.05 * num(f2542((90.0 + i_23077), o_23038)))); })))), Value(W9_23055), Value(Jmax(0.6, (h4_23037 * 0.018)))}; invoke(t41620, NM(244), SITE(26654), t41621, uint32_t(4)); }); });
} }
(void)({ const Value t41623 = c2_23039; ({ const Value t41624[] = {X02_23054, Value((num(y_23035) - (h4_23037 * 1.02))), Value(W9_23055), Value((h4_23037 * 0.075))}; invoke(t41623, NM(244), SITE(26655), t41624, uint32_t(4)); }); });
(void)({ const Value t41626 = ({ const Value t41625[] = {f2544(listed({Value(128.0), Value(66.0), Value(50.0)}), mixc17_23042, L3_23040, glowK_23049, K_23033, z_23045), Value(0.5)}; call(css12_23041, undefined, t41625, uint32_t(2)); }); set(c2_23039, NM(27), t41626, SITE(26656)); t41626; });
(void)({ const Value t41627 = c2_23039; invoke(t41627, NM(181), SITE(26657), nullptr, uint32_t(0)); });
Value shade8_23058 = f2544(({ const Value t41628[] = {listed({Value(70.0), Value(44.0), Value(50.0)}), face5_23047, Value(0.18)}; call(mixc17_23042, undefined, t41628, uint32_t(3)); }), mixc17_23042, L3_23040, glowK_23049, K_23033, z_23045); double hard_23059 = ({ double t41630 = ({ double t41629 = (0.24 + (0.66 * num(get(L3_23040, NM(291), SITE(26658))))); (t41629 * (0.3 + (0.7 * num(get(L3_23040, NM(292), SITE(26659)))))); }); double t41631 = (0.7 * num(glowK_23049)); Jmax(Jmax(t41630, t41631), (0.5 * num(get(L3_23040, NM(292), SITE(26660))))); });
(void)({ const Value t41632 = c2_23039; invoke(t41632, NM(179), SITE(26661), nullptr, uint32_t(0)); });
double cx_23060 = (num(x_23034) - ({ double t41633 = (num(d_23046) * w_23036); (t41633 * (0.02 + (0.06 * num(f2542(5.0, o_23038))))); })); double side7_23061 = (-num(d_23046));
(void)({ const Value t41634 = c2_23039; ({ const Value t41635[] = {Value((cx_23060 + ((side7_23061 * w_23036) * 0.04))), Value((num(y_23035) - (h4_23037 * 1.1)))}; invoke(t41634, NM(186), SITE(26662), t41635, uint32_t(2)); }); });
(void)({ const Value t41636 = c2_23039; ({ const Value t41637[] = {Value(cx_23060), Value((num(y_23035) - (h4_23037 * 0.8)))}; invoke(t41636, NM(185), SITE(26663), t41637, uint32_t(2)); }); });
(void)({ const Value t41638 = c2_23039; ({ const Value t41639[] = {Value((cx_23060 + ((side7_23061 * w_23036) * 0.05))), Value((num(y_23035) - (h4_23037 * 0.62)))}; invoke(t41638, NM(185), SITE(26664), t41639, uint32_t(2)); }); });
(void)({ const Value t41640 = c2_23039; ({ const Value t41641[] = {Value((cx_23060 - ((side7_23061 * w_23036) * 0.02))), Value((num(y_23035) - (h4_23037 * foot8_23056)))}; invoke(t41640, NM(185), SITE(26665), t41641, uint32_t(2)); }); });
(void)({ const Value t41642 = c2_23039; ({ const Value t41643[] = {Value((cx_23060 + ((side7_23061 * w_23036) * 0.12))), Value((num(y_23035) - ((h4_23037 * foot8_23056) * 0.55)))}; invoke(t41642, NM(185), SITE(26666), t41643, uint32_t(2)); }); });
(void)({ const Value t41644 = c2_23039; ({ const Value t41645[] = {Value((cx_23060 + ((side7_23061 * w_23036) * 0.06))), add(y_23035, Value(6.0))}; invoke(t41644, NM(185), SITE(26667), t41645, uint32_t(2)); }); });
(void)({ const Value t41646 = c2_23039; ({ const Value t41647[] = {Value((cx_23060 + ((side7_23061 * w_23036) * 1.2))), add(y_23035, Value(6.0))}; invoke(t41646, NM(185), SITE(26668), t41647, uint32_t(2)); }); });
(void)({ const Value t41648 = c2_23039; ({ const Value t41649[] = {Value((cx_23060 + ((side7_23061 * w_23036) * 1.2))), Value((num(y_23035) - (h4_23037 * 1.1)))}; invoke(t41648, NM(185), SITE(26669), t41649, uint32_t(2)); }); });
(void)({ const Value t41650 = c2_23039; invoke(t41650, NM(184), SITE(26670), nullptr, uint32_t(0)); });
(void)({ const Value t41652 = ({ const Value t41651[] = {shade8_23058, Value((0.72 * hard_23059))}; call(css12_23041, undefined, t41651, uint32_t(2)); }); set(c2_23039, NM(27), t41652, SITE(26671)); t41652; });
(void)({ const Value t41653 = c2_23039; invoke(t41653, NM(181), SITE(26672), nullptr, uint32_t(0)); });
(void)({ const Value t41654 = c2_23039; invoke(t41654, NM(179), SITE(26673), nullptr, uint32_t(0)); });
double m3_23062 = Jround(num(({ const Value t41655[] = {Value((w_23036 / 5.0)), Value(4.0), Value(20.0)}; call(G.clamp4_255, undefined, t41655, uint32_t(3)); })));
{ double i_23078 = 0.0;
for (; (i_23078 < m3_23062); (i_23078 = (i_23078 + 1.0))) {
{
double a2_23079 = (((({ double t41657 = (i_23078 + 0.2); (t41657 + (0.6 * num(f2542((100.0 + i_23078), o_23038)))); }) / m3_23062) * 1.8) - 0.9); Value xx_23080 = add(x_23034, Value(((a2_23079 * w_23036) * 0.5))); double y02_23081 = (num(y_23035) - (h4_23037 * (0.97 - (0.06 * num(f2542((130.0 + i_23078), o_23038)))))); double y12_23082 = (num(y_23035) - (h4_23037 * ((foot8_23056 + 0.02) + (0.12 * num(f2542((150.0 + i_23078), o_23038)))))); double t_23083 = Jmax(0.7, (w_23036 * (0.006 + (0.014 * num(f2542((170.0 + i_23078), o_23038))))));
(void)({ const Value t41658 = c2_23039; ({ const Value t41659[] = {xx_23080, Value(y02_23081)}; invoke(t41658, NM(186), SITE(26674), t41659, uint32_t(2)); }); });
(void)({ const Value t41660 = c2_23039; ({ const Value t41661[] = {add(xx_23080, Value((side7_23061 * t_23083))), Value((y02_23081 + 2.0))}; invoke(t41660, NM(185), SITE(26675), t41661, uint32_t(2)); }); });
(void)({ const Value t41662 = c2_23039; ({ const Value t41663[] = {add(xx_23080, Value(((side7_23061 * t_23083) * 1.4))), Value(y12_23082)}; invoke(t41662, NM(185), SITE(26676), t41663, uint32_t(2)); }); });
(void)({ const Value t41664 = c2_23039; ({ const Value t41665[] = {xx_23080, Value((y12_23082 + (h4_23037 * 0.03)))}; invoke(t41664, NM(185), SITE(26677), t41665, uint32_t(2)); }); });
(void)({ const Value t41666 = c2_23039; invoke(t41666, NM(184), SITE(26678), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t41668 = ({ const Value t41667[] = {shade8_23058, Value(((0.6 * hard_23059) + 0.12))}; call(css12_23041, undefined, t41667, uint32_t(2)); }); set(c2_23039, NM(27), t41668, SITE(26679)); t41668; });
(void)({ const Value t41669 = c2_23039; invoke(t41669, NM(181), SITE(26680), nullptr, uint32_t(0)); });
(void)({ const Value t41670 = c2_23039; invoke(t41670, NM(179), SITE(26681), nullptr, uint32_t(0)); });
{ double i_23084 = 0.0;
for (; (i_23084 < 7.0); (i_23084 = (i_23084 + 1.0))) {
{
double a2_23085 = ((-1.0) + ((2.0 * num(({ double t41672 = i_23084; add(Value(t41672), f2542((190.0 + i_23084), o_23038)); }))) / 7.0)); Value xx_23086 = add(x_23034, Value(((a2_23085 * w_23036) * 0.5))); double y02_23087 = (num(y_23035) - ((h4_23037 * foot8_23056) * (1.0 - (0.5 * std::fabs(a2_23085)))));
(void)({ const Value t41673 = c2_23039; ({ const Value t41674[] = {xx_23086, Value(y02_23087)}; invoke(t41673, NM(186), SITE(26682), t41674, uint32_t(2)); }); });
(void)({ const Value t41675 = c2_23039; ({ const Value t41676[] = {add(xx_23086, Value(((a2_23085 * w_23036) * 0.09))), Value((y02_23087 + (h4_23037 * 0.14)))}; invoke(t41675, NM(185), SITE(26683), t41676, uint32_t(2)); }); });
(void)({ const Value t41677 = c2_23039; ({ const Value t41678[] = {add(add(xx_23086, Value(((a2_23085 * w_23036) * 0.2))), Value(2.0)), Value((y02_23087 + (h4_23037 * 0.34)))}; invoke(t41677, NM(185), SITE(26684), t41678, uint32_t(2)); }); });
(void)({ const Value t41679 = c2_23039; ({ const Value t41680[] = {add(xx_23086, Value(((a2_23085 * w_23036) * 0.1))), Value((y02_23087 + (h4_23037 * 0.2)))}; invoke(t41679, NM(185), SITE(26685), t41680, uint32_t(2)); }); });
(void)({ const Value t41681 = c2_23039; invoke(t41681, NM(184), SITE(26686), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t41683 = ({ const Value t41682[] = {shade8_23058, Value((0.42 * hard_23059))}; call(css12_23041, undefined, t41682, uint32_t(2)); }); set(c2_23039, NM(27), t41683, SITE(26687)); t41683; });
(void)({ const Value t41684 = c2_23039; invoke(t41684, NM(181), SITE(26688), nullptr, uint32_t(0)); });
if (truthy(({ const bool t41685 = less(get(K_23033, NM(357), SITE(26689)), Value(0.15), 1); t41685 ? Value(t41685) : get(o_23038, NM(272), SITE(26690)); }))) {
{
(void)({ const Value t41686 = c2_23039; invoke(t41686, NM(179), SITE(26691), nullptr, uint32_t(0)); });
{ double i_23088 = 0.0;
for (; (i_23088 < 9.0); (i_23088 = (i_23088 + 1.0))) {
{
Value xx_23089 = add(X02_23054, Value(((W9_23055 * num(({ double t41688 = i_23088; add(Value(t41688), f2542((210.0 + i_23088), o_23038)); }))) / 9.0)));
(void)({ const Value t41689 = c2_23039; ({ const Value t41690[] = {xx_23089, Value((num(y_23035) - (h4_23037 * (foot8_23056 * num(f2542((220.0 + i_23088), o_23038)))))), Value((W9_23055 * 0.09)), Value(1.0)}; invoke(t41689, NM(244), SITE(26692), t41690, uint32_t(4)); }); });
}
} }
(void)({ const Value t41691 = c2_23039; ({ const Value t41692[] = {X02_23054, Value((num(y_23035) - (h4_23037 * 1.02))), Value(W9_23055), Value((h4_23037 * 0.05))}; invoke(t41691, NM(244), SITE(26693), t41692, uint32_t(4)); }); });
(void)({ const Value t41695 = ({ const Value t41693[] = {({ const Value t41694[] = {get(L3_23040, NM(79), SITE(26694)), listed({Value(226.0), Value(232.0), Value(238.0)}), Value((0.3 + (0.6 * num(get(L3_23040, NM(292), SITE(26695))))))}; call(mixc17_23042, undefined, t41694, uint32_t(3)); }), Value(0.85)}; call(css12_23041, undefined, t41693, uint32_t(2)); }); set(c2_23039, NM(27), t41695, SITE(26696)); t41695; });
(void)({ const Value t41696 = c2_23039; invoke(t41696, NM(181), SITE(26697), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t41697 = c2_23039; invoke(t41697, NM(40), SITE(26698), nullptr, uint32_t(0)); });
(void)f2547(c2_23039, Q5_23052, o_23038, y_23035);
(void)({ const Value t41702 = ({ const Value t41698[] = {({ const Value t41699[] = {get(K_23033, NM(49), SITE(26699)), get(L3_23040, NM(302), SITE(26700)), Value(((num(({ const Value t41700 = K_23033; ({ const Value t41701[] = {z_23045}; invoke(t41700, NM(318), SITE(26701), t41701, uint32_t(1)); }); })) * 0.8) + 0.15))}; call(mixc17_23042, undefined, t41699, uint32_t(3)); }), Value(0.7)}; call(css12_23041, undefined, t41698, uint32_t(2)); }); set(c2_23039, NM(178), t41702, SITE(26702)); t41702; });
(void)({ const double t41703 = 0.9; set(c2_23039, NM(182), Value(t41703), SITE(26703)); t41703; });
(void)({ const Value t41704 = c2_23039; invoke(t41704, NM(183), SITE(26704), nullptr, uint32_t(0)); });
return undefined;
}
// r 65805
Value f2550(double e_23121, Value sd_23104, Value n3_23091, Box* i_23111) { Globals& G = *now_; 
return ({ const Value t41756[] = {sd_23104, Value(((1700.0 + (num(n3_23091) * 20.0)) + e_23121)), i_23111->v}; call(G.hash_259, undefined, t41756, uint32_t(3)); });
}
// function 65957
Value w2564(const Call& c) { (void)c;   const Value K_23183 = c.fn->held_()[0]; const Value n3_23184 = c.fn->held_()[1]; const Value z_23185 = c.fn->held_()[2]; const Value i0_23186 = c.fn->held_()[3]; const Value N8_23187 = c.fn->held_()[4]; const Value x02_23188 = c.fn->held_()[5]; const Value dx_23189 = c.fn->held_()[6]; const Value SP_23190 = c.fn->held_()[7]; const Value Y_23191 = c.fn->held_()[8];   
return f2565(K_23183, n3_23184, z_23185, i0_23186, N8_23187, x02_23188, dx_23189, SP_23190, Y_23191);
}
// shop2 67060
Value f2591(double a2_23405, double w_23406, double u_23407, Value P15_23374, Value K_23373, Value L3_23378, Value r_23375, bool all6_23385) { Globals& G = *now_; 
(void)({ const Value t42463 = P15_23374; ({ const Value t42464[] = {Value(a2_23405), Value(0.7), Value(w_23406), Value(1.7), ({ const Value t42465 = K_23373; ({ const Value t42466[] = {({ const Value t42467 = K_23373; ({ const Value t42468[] = {({ const Value t42469 = L3_23378; ({ const Value t42470[] = {listed({Value(72.0), Value(84.0), Value(90.0)})}; invoke(t42469, NM(296), SITE(27142), t42470, uint32_t(1)); }); }), G.WARM11_2138, Value(({ double t42472 = (less(({ const Value t42471[] = {Value(u_23407)}; call(r_23375, undefined, t42471, uint32_t(1)); }), Value(0.7), 0) ? 0.6 : 0.1); (t42472 * num(get(L3_23378, NM(223), SITE(27143)))); }))}; invoke(t42467, NM(263), SITE(27144), t42468, uint32_t(3)); }); })}; invoke(t42465, NM(262), SITE(27145), t42466, uint32_t(1)); }); })}; invoke(t42463, NM(112), SITE(27146), t42464, uint32_t(5)); }); });
if (all6_23385) {
(void)({ const Value t42473 = P15_23374; ({ const Value t42474[] = {listed({listed({listed({Value((a2_23405 + (w_23406 / 2.0))), Value(0.7)}), listed({Value((a2_23405 + (w_23406 / 2.0))), Value(2.4)})})}), ({ const Value t42475 = K_23373; ({ const Value t42476[] = {G.BLACK8_2139, Value(0.35)}; invoke(t42475, NM(262), SITE(27147), t42476, uint32_t(2)); }); }), Value(0.7)}; invoke(t42473, NM(275), SITE(27148), t42474, uint32_t(3)); }); });
}
return undefined;
}
// podium 67882
Value f2654(Value K_23864, Value P15_23865, Value W9_23866, Value H6_23867, double s2_23868) { Globals& G = *now_; 
double k_23869 = Jmod(s2_23868, 5.0); Value wall5_23870 = element(listed({listed({Value(214.0), Value(200.0), Value(176.0)}), listed({Value(92.0), Value(84.0), Value(96.0)}), listed({Value(198.0), Value(160.0), Value(122.0)}), listed({Value(226.0), Value(220.0), Value(208.0)}), listed({Value(120.0), Value(66.0), Value(60.0)})}), k_23869);
(void)({ const Value t43188 = P15_23865; ({ const Value t43189[] = {Value(0.0), Value((-8.0)), W9_23866, add(H6_23867, Value(8.0)), wall5_23870}; invoke(t43188, NM(112), SITE(27599), t43189, uint32_t(5)); }); });
if ((k_23869 == 0.0)) {
{
{ double a3_23873 = 2.0;
for (; ({ double t43191 = a3_23873; (t43191 < (num(W9_23866) - 1.0)); }); (void)(a3_23873 = (a3_23873 + 4.6))) {
{
(void)({ const Value t43192 = P15_23865; ({ const Value t43193[] = {Value(a3_23873), Value(0.0), Value(1.3), Value((num(H6_23867) - 2.6)), listed({Value(236.0), Value(228.0), Value(210.0)}), Value(false)}; invoke(t43192, NM(112), SITE(27600), t43193, uint32_t(6)); }); });
(void)({ const Value t43194 = P15_23865; ({ const Value t43195[] = {Value((a3_23873 + 0.9)), Value(0.0), Value(0.4), Value((num(H6_23867) - 2.6)), Value(0.2)}; invoke(t43194, NM(280), SITE(27601), t43195, uint32_t(5)); }); });
}
} }
(void)({ const Value t43196 = P15_23865; ({ const Value t43197[] = {Value((-1.0)), Value((num(H6_23867) - 2.6)), add(W9_23866, Value(2.0)), Value(2.6), listed({Value(226.0), Value(216.0), Value(194.0)})}; invoke(t43196, NM(112), SITE(27602), t43197, uint32_t(5)); }); });
(void)({ const Value t43198 = P15_23865; ({ const Value t43199[] = {listed({listed({Value((num(W9_23866) * 0.3)), H6_23867}), listed({Value((num(W9_23866) * 0.5)), add(H6_23867, Value(4.6))}), listed({Value((num(W9_23866) * 0.7)), H6_23867})}), listed({Value(226.0), Value(216.0), Value(194.0)})}; invoke(t43198, NM(274), SITE(27603), t43199, uint32_t(2)); }); });
(void)({ const Value t43200 = P15_23865; ({ const Value t43201[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), H6_23867}), listed({W9_23866, H6_23867}), listed({W9_23866, Value(0.0)})}), Value(0.5), Value(0.2)}; invoke(t43200, NM(281), SITE(27604), t43201, uint32_t(3)); }); });
}
} else {
if (((k_23869 == 1.0) || (k_23869 == 3.0))) {
(void)({ const Value t43202[] = {K_23864, P15_23865, Value(function(w2655, "", 2, {W9_23866, H6_23867, Value(s2_23868)}, 2))}; call(G.alive_1929, undefined, t43202, uint32_t(3)); });
} else {
{
(void)({ const Value t43203 = P15_23865; ({ const Value t43204[] = {Value(2.0), Value(1.0), Value(Jmax(3.0, double(i32((num(W9_23866) / 7.0)) | i32(0.0)))), Value(1.0), Value(7.0), Value(0.0), Value(5.0), Value((num(H6_23867) * 0.5)), Value(s2_23868), made(SHAPE(451), {Value(1.0), Value(0.8)})}; invoke(t43203, NM(283), SITE(27605), t43204, uint32_t(10)); }); });
(void)({ const Value t43205 = P15_23865; ({ const Value t43206[] = {Value((-0.6)), Value((num(H6_23867) - 1.4)), add(W9_23866, Value(1.2)), Value(1.4), listed({Value(206.0), Value(170.0), Value(96.0)})}; invoke(t43205, NM(112), SITE(27606), t43206, uint32_t(5)); }); });
(void)({ const Value t43207[] = {K_23864, P15_23865, listed({listed({listed({Value(0.0), H6_23867}), listed({W9_23866, H6_23867})}), listed({listed({Value(0.0), Value((num(H6_23867) - 1.6))}), listed({W9_23866, Value((num(H6_23867) - 1.6))})})}), ({ Value t43208 = G.NEON2_2141; element(t43208, element(G.COLS2_2174, Jmod(s2_23868, 6.0))); })}; call(G.lightLine_2231, undefined, t43207, uint32_t(4)); });
}
}
}
double a2_23871 = (num(W9_23866) * 0.68); double w_23872 = (num(W9_23866) * 0.3);
(void)({ const Value t43209 = P15_23865; ({ const Value t43210[] = {Value(a2_23871), Value(4.6), Value(w_23872), Value(1.5), listed({Value(232.0), Value(206.0), Value(140.0)})}; invoke(t43209, NM(112), SITE(27607), t43210, uint32_t(5)); }); });
for (Walk t43211(listed({Value(0.06), Value(0.94)})); t43211.next();) { Value u_23890 = t43211.now();
(void)({ const Value t43212 = P15_23865; ({ const Value t43213[] = {Value(((a2_23871 + (w_23872 * num(u_23890))) - 0.5)), Value(0.0), Value(1.0), Value(4.6), listed({Value(220.0), Value(196.0), Value(140.0)}), Value(false)}; invoke(t43212, NM(112), SITE(27608), t43213, uint32_t(6)); }); });
}
if (less(get(get(K_23864, NM(191), SITE(27609)), NM(223), SITE(27610)), Value(0.02), 1)) {
(void)({ const Value t43214[] = {K_23864, P15_23865, Value(function(w2656, "", 2, {Value(a2_23871), Value(w_23872)}, 2))}; call(G.alive_1929, undefined, t43214, uint32_t(3)); });
}
return undefined;
}
// paint_ 75335
Value f2803(Value a3_24883, Value b_24884, Value dX_24859, Value c2_24861, Value X02_24858, Value M7_24857, Value PX_24865, Value A3_24855, Value K_24854, Value css12_24862, Value mixc17_24863, Value base10_24870, Value L3_24864, Value sd_24872, Value PY_24866, Value world_24867) { Globals& G = *now_; 
double n3_24885 = Jmax(2.0, std::ceil(((num(b_24884) - num(a3_24883)) / num(dX_24859))));
(void)({ const Value t45586 = c2_24861; invoke(t45586, NM(179), SITE(29059), nullptr, uint32_t(0)); });
{ double i_24886 = 0.0;
for (; (i_24886 <= n3_24885); (i_24886 = (i_24886 + 1.0))) {
{
Value X_24887 = ({ const Value t45588[] = {a3_24883, b_24884, Value((i_24886 / n3_24885))}; call(G.mix3_256, undefined, t45588, uint32_t(3)); }); double k_24888 = double(i32(num(({ const Value t45589[] = {Value(((num(X_24887) - num(X02_24858)) / num(dX_24859))), Value(0.0), M7_24857}; call(G.clamp4_255, undefined, t45589, uint32_t(3)); }))) | i32(0.0));
(void)({ const Value t45590 = c2_24861; ({ const Value t45591[] = {({ const Value t45592[] = {X_24887, element(A3_24855, k_24888)}; call(PX_24865, undefined, t45592, uint32_t(2)); }), f2802(X_24887, element(A3_24855, k_24888), PY_24866, world_24867)}; invoke(t45590, NM(185), SITE(29060), t45591, uint32_t(2)); }); });
}
} }
{ double i_24889 = n3_24885;
for (; (i_24889 >= 0.0); (i_24889 = (i_24889 - 1.0))) {
{
Value X_24890 = ({ const Value t45594[] = {a3_24883, b_24884, Value((i_24889 / n3_24885))}; call(G.mix3_256, undefined, t45594, uint32_t(3)); });
(void)({ const Value t45595 = c2_24861; ({ const Value t45596[] = {({ const Value t45597[] = {X_24890, Value((truthy(get(K_24854, NM(1507), SITE(29061))) ? 24.6 : 24.6))}; call(PX_24865, undefined, t45597, uint32_t(2)); }), f2802(X_24890, Value(24.6), PY_24866, world_24867)}; invoke(t45595, NM(185), SITE(29062), t45596, uint32_t(2)); }); });
}
} }
(void)({ const Value t45598 = c2_24861; invoke(t45598, NM(184), SITE(29063), nullptr, uint32_t(0)); });
(void)({ const Value t45603 = ({ const Value t45599[] = {({ const Value t45600[] = {base10_24870, ({ const Value t45601 = L3_24864; ({ const Value t45602[] = {listed({Value(214.0), Value(204.0), Value(190.0)})}; invoke(t45601, NM(296), SITE(29064), t45602, uint32_t(1)); }); }), Value(0.34)}; call(mixc17_24863, undefined, t45600, uint32_t(3)); })}; call(css12_24862, undefined, t45599, uint32_t(1)); }); set(c2_24861, NM(27), t45603, SITE(29065)); t45603; });
(void)({ const Value t45604 = c2_24861; invoke(t45604, NM(181), SITE(29066), nullptr, uint32_t(0)); });
for (Walk t45605(listed({Value(27.1), Value(29.0), Value(32.8), Value(34.6)})); t45605.next();) { Value z_24891 = t45605.now();
{
(void)({ const Value t45606 = c2_24861; invoke(t45606, NM(179), SITE(29067), nullptr, uint32_t(0)); });
{ double i_24892 = 0.0;
for (; (i_24892 <= n3_24885); (i_24892 = (i_24892 + 1.0))) {
{
Value X_24893 = ({ const Value t45608[] = {a3_24883, b_24884, Value((i_24892 / n3_24885))}; call(G.mix3_256, undefined, t45608, uint32_t(3)); });
(void)({ const Value t45609 = c2_24861; ({ const Value t45610[] = {({ const Value t45611[] = {X_24893, add(z_24891, Value((0.25 * num(({ const Value t45612[] = {sd_24872, Value(1830.0), Value((num(X_24893) / 40.0))}; call(G.noise_260, undefined, t45612, uint32_t(3)); })))))}; call(PX_24865, undefined, t45611, uint32_t(2)); }), f2802(X_24893, z_24891, PY_24866, world_24867)}; invoke(t45609, NM(185), SITE(29068), t45610, uint32_t(2)); }); });
}
} }
(void)({ const Value t45615 = ({ const Value t45613[] = {({ const Value t45614[] = {base10_24870, G.BLACK9_2405, Value(0.3)}; call(mixc17_24863, undefined, t45614, uint32_t(3)); }), Value(0.3)}; call(css12_24862, undefined, t45613, uint32_t(2)); }); set(c2_24861, NM(178), t45615, SITE(29069)); t45615; });
(void)({ const double t45616 = (less(z_24891, Value(30.0), 0) ? 5.0 : 3.5); set(c2_24861, NM(182), Value(t45616), SITE(29070)); t45616; });
(void)({ const Value t45617 = c2_24861; invoke(t45617, NM(183), SITE(29071), nullptr, uint32_t(0)); });
}
}
if (((num(get(K_24854, NM(397), SITE(29072))) * 8.0) < 9.0)) {
{
(void)({ const Value t45620 = ({ const Value t45618[] = {({ const Value t45619[] = {base10_24870, G.WHITE11_2403, Value(0.35)}; call(mixc17_24863, undefined, t45619, uint32_t(3)); }), Value(0.5)}; call(css12_24862, undefined, t45618, uint32_t(2)); }); set(c2_24861, NM(27), t45620, SITE(29073)); t45620; });
{ double X_24894 = (std::ceil((num(a3_24883) / 1.5)) * 1.5);
for (; less(Value(X_24894), b_24884, 0); (void)(X_24894 = (X_24894 + 1.5))) {
{
Value h4_24895 = ({ const Value t45622[] = {sd_24872, Value(1831.0), Value(Jround((X_24894 / 1.5)))}; call(G.hash_259, undefined, t45622, uint32_t(3)); }); double z_24896 = (25.0 + (11.0 * num(h4_24895)));
(void)({ const Value t45623 = c2_24861; ({ const Value t45624[] = {({ const Value t45625[] = {Value(X_24894), Value(z_24896)}; call(PX_24865, undefined, t45625, uint32_t(2)); }), Value((num(f2802(Value(X_24894), Value(z_24896), PY_24866, world_24867)) - 0.6)), Value(1.4), Value(1.0)}; invoke(t45623, NM(46), SITE(29074), t45624, uint32_t(4)); }); });
}
} }
}
}
return undefined;
}
// sack2 75670
Value f2818(Value S37_25011, double x_25012, Value col_25013, double w_25014, double h4_25015) { if (missing(w_25014)) w_25014 = 0.62; if (missing(h4_25015)) h4_25015 = 0.62; 
const Value t45767 = S37_25011; needObject(t45767); Value P15_25016 = get(t45767, NM(677), SITE(29160)); Value mat5_25017 = get(t45767, NM(269), SITE(29161));
(void)({ const Value t45768 = P15_25016; ({ const Value t45769[] = {listed({listed({Value((x_25012 - (w_25014 * 0.42))), Value(0.0)}), listed({Value((x_25012 - (w_25014 / 2.0))), Value((h4_25015 * 0.5))}), listed({Value((x_25012 - (w_25014 * 0.46))), Value(h4_25015)}), listed({Value((x_25012 + (w_25014 * 0.46))), Value(h4_25015)}), listed({Value((x_25012 + (w_25014 / 2.0))), Value((h4_25015 * 0.5))}), listed({Value((x_25012 + (w_25014 * 0.42))), Value(0.0)})}), ({ const Value t45770[] = {listed({Value(214.0), Value(202.0), Value(172.0)})}; call(mat5_25017, undefined, t45770, uint32_t(1)); })}; invoke(t45768, NM(274), SITE(29162), t45769, uint32_t(2)); }); });
(void)({ const Value t45771 = P15_25016; ({ const Value t45772[] = {listed({listed({Value((x_25012 - (w_25014 * 0.5))), Value((h4_25015 - 0.03))}), listed({Value((x_25012 - (w_25014 * 0.46))), Value((h4_25015 + 0.09))}), listed({Value((x_25012 + (w_25014 * 0.46))), Value((h4_25015 + 0.09))}), listed({Value((x_25012 + (w_25014 * 0.5))), Value((h4_25015 - 0.03))})}), ({ const Value t45773[] = {listed({Value(228.0), Value(218.0), Value(192.0)})}; call(mat5_25017, undefined, t45773, uint32_t(1)); })}; invoke(t45771, NM(274), SITE(29163), t45772, uint32_t(2)); }); });
(void)f2815(S37_25011, x_25012, (h4_25015 + 0.07), (w_25014 * 0.84), 0.2, col_25013, 3.0, MISSING);
return undefined;
}
// function 76147
Value w2834(const Call& c) { (void)c;   const Value w_25085 = c.fn->held_()[0];  Value a2_25121 = c[0]; 
return listed({listed({Value((num(a2_25121) * num(w_25085))), Value(0.1)}), listed({Value((num(a2_25121) * num(w_25085))), Value(2.7)})});
}
// railway 79518
Value f2968(Value K_26282, Value t_26283) { Globals& G = *now_; 
const Value t48564 = K_26282; needObject(t48564); Value c2_26284 = get(t48564, NM(159), SITE(30739)); Value L3_26285 = get(t48564, NM(191), SITE(30740)); Value css12_26286 = get(t48564, NM(262), SITE(30741)); Value world_26287 = get(t48564, NM(149), SITE(30742)); Value PX_26288 = get(t48564, NM(322), SITE(30743)); Value PY_26289 = get(t48564, NM(323), SITE(30744)); Value f3_26290 = get(t48564, NM(201), SITE(30745)); Value dz_26291 = get(t48564, NM(313), SITE(30746)); Value time_26292 = get(t48564, NM(153), SITE(30747)); double z_26293 = 57.0; double m3_26294 = (num(f3_26290) / num(add(Value(z_26293), dz_26291))); Value a2_26295 = add(get(t_26283, NM(78), SITE(30748)), Value(170.0)); double b_26296 = (num(get(t_26283, NM(76), SITE(30749))) - 190.0); double len2_26297 = (b_26296 - num(a2_26295)); Value mat5_26298 = ({ const Value t48565[] = {K_26282}; call(G.near6_2489, undefined, t48565, uint32_t(1)); }); Value ink2_26299 = ({ const Value t48566 = K_26282; ({ const Value t48567[] = {get(K_26282, NM(49), SITE(30750)), Value(0.7)}; invoke(t48566, NM(262), SITE(30751), t48567, uint32_t(2)); }); }); Value con_26300 = ({ const Value t48568[] = {listed({Value(186.0), Value(182.0), Value(172.0)})}; call(mat5_26298, undefined, t48568, uint32_t(1)); }); Value dk_26301 = ({ const Value t48569[] = {listed({Value(134.0), Value(130.0), Value(122.0)})}; call(mat5_26298, undefined, t48569, uint32_t(1)); }); double x02_26303 = Jmax(num(a2_26295), (num(get(K_26282, NM(147), SITE(30752))) - 40.0)); double x12_26304 = Jmin(b_26296, num(add(get(K_26282, NM(148), SITE(30753)), Value(40.0))));
if ((x12_26304 < x02_26303)) {
return undefined;
}
(void)({ const double t48570 = 0.9; set(c2_26284, NM(182), Value(t48570), SITE(30754)); t48570; });
{ double i_26312 = std::ceil(((x02_26303 - 30.0) / 30.0));
for (; (i_26312 <= ((x12_26304 + 30.0) / 30.0)); (i_26312 = (i_26312 + 1.0))) {
{
double X_26313 = (i_26312 * 30.0);
if ((less(Value(X_26313), a2_26295, 0) || (X_26313 > b_26296))) {
continue;
}
Value P15_26314 = ({ const Value t48572[] = {K_26282, ({ const Value t48573[] = {Value(X_26313), Value(z_26293)}; call(PX_26288, undefined, t48573, uint32_t(2)); }), add(({ const Value t48574[] = {({ const Value t48575 = world_26287; ({ const Value t48576[] = {Value(X_26313)}; invoke(t48575, NM(42), SITE(30755), t48576, uint32_t(1)); }); }), Value(z_26293)}; call(PY_26289, undefined, t48574, uint32_t(2)); }), Value(1.0)), Value(m3_26294), ink2_26299}; call(G.pen5_2492, undefined, t48572, uint32_t(5)); });
(void)({ const Value t48577 = P15_26314; ({ const Value t48578[] = {listed({listed({Value((-0.9)), Value(0.0)}), listed({Value((-0.8)), Value((G.DECK_2590 - 3.0))}), listed({Value((-2.6)), Value((G.DECK_2590 - 1.6))}), listed({Value(2.6), Value((G.DECK_2590 - 1.6))}), listed({Value(0.8), Value((G.DECK_2590 - 3.0))}), listed({Value(0.9), Value(0.0)})}), con_26300}; invoke(t48577, NM(274), SITE(30756), t48578, uint32_t(2)); }); });
if (less(({ const Value t48579[] = {get(world_26287, NM(136), SITE(30757)), Value(2470.0), Value(i_26312)}; call(G.hash_259, undefined, t48579, uint32_t(3)); }), Value(0.5), 0)) {
(void)({ const Value t48580 = P15_26314; ({ const Value t48581[] = {({ const Value t48582[] = {Value(double(i32(i_26312) & i32(63.0))), Value(0.0), Value(0.5), Value(1.8), Value(0.7), Value(11.0), Value(0.4)}; call(G.blob2_2506, undefined, t48582, uint32_t(7)); }), ({ const Value t48583[] = {listed({Value(99.0), Value(118.0), Value(73.0)})}; call(mat5_26298, undefined, t48583, uint32_t(1)); }), Value(false)}; invoke(t48580, NM(274), SITE(30758), t48581, uint32_t(3)); }); });
}
}
} }
double n3_26305 = 4.0; double car3_26306 = 21.6; double cycle_26307 = (2.0 * ((len2_26297 / 14.0) + 26.0)); double way3_26308 = ((len2_26297 - 90.0) / 14.0);
for (Walk t48584(listed({Value(0.0), Value(1.0)})); t48584.next();) { Value k2_26315 = t48584.now();
{
double u_26316 = Jmod((Jmod(num(add(time_26292, Value(((num(k2_26315) * cycle_26307) * 0.47)))), cycle_26307) + cycle_26307), cycle_26307); double half5_26317 = (cycle_26307 / 2.0); double v_26318 = ((u_26316 < half5_26317) ? u_26316 : (u_26316 - half5_26317)); double dir_26319 = ((u_26316 < half5_26317) ? 1.0 : (-1.0)); Value p_26320 = ({ const Value t48585[] = {Value(v_26318), Value(13.0), Value((13.0 + way3_26308))}; call(G.ease_258, undefined, t48585, uint32_t(3)); }); Value X_26321 = ({ Value t48586 = add(a2_26295, Value(45.0)); add(t48586, Value((num(((dir_26319 > 0.0) ? p_26320 : Value((1.0 - num(p_26320))))) * (len2_26297 - 90.0)))); }); Value q2_26322 = (truthy(k2_26315) ? listed({Value(70.0), Value(120.0), Value(176.0)}) : listed({Value(196.0), Value(74.0), Value(62.0)}));
{ double e_26323 = 0.0;
for (; (e_26323 < n3_26305); (e_26323 = (e_26323 + 1.0))) {
{
Value Xc_26324 = add(X_26321, Value(((dir_26319 * (1.5 - e_26323)) * (car3_26306 + 0.5)))); Value x_26325 = ({ const Value t48588[] = {Xc_26324, Value(z_26293)}; call(PX_26288, undefined, t48588, uint32_t(2)); });
if ((less(x_26325, Value((num(get(get(K_26282, NM(112), SITE(30759)), NM(7), SITE(30760))) - (car3_26306 * m3_26294))), 0) || less(x_26325, add(get(K_26282, NM(326), SITE(30761)), Value((car3_26306 * m3_26294))), 1))) {
continue;
}
Value P15_26326 = ({ const Value t48589[] = {K_26282, x_26325, Value(({ double t48590 = f2969(Xc_26324, PY_26289, world_26287, z_26293, m3_26294); (t48590 - ((0.5 + (num(k2_26315) * 0.2)) * m3_26294)); })), Value(m3_26294), ink2_26299, Value(dir_26319)}; call(G.pen5_2492, undefined, t48589, uint32_t(6)); });
(void)({ const Value t48591 = P15_26326; ({ const Value t48592[] = {Value(((-car3_26306) / 2.0)), Value(0.3), Value(car3_26306), Value(3.1), ({ const Value t48593[] = {listed({Value(214.0), Value(216.0), Value(214.0)})}; call(mat5_26298, undefined, t48593, uint32_t(1)); })}; invoke(t48591, NM(112), SITE(30762), t48592, uint32_t(5)); }); });
(void)({ const Value t48594 = P15_26326; ({ const Value t48595[] = {Value(((-car3_26306) / 2.0)), Value(0.5), Value(car3_26306), Value(0.5), ({ const Value t48596[] = {q2_26322}; call(mat5_26298, undefined, t48596, uint32_t(1)); }), Value(false)}; invoke(t48594, NM(112), SITE(30763), t48595, uint32_t(6)); }); });
if (!truthy(e_26323)) {
(void)({ const Value t48597 = P15_26326; ({ const Value t48598[] = {listed({listed({Value(((car3_26306 / 2.0) - 1.4)), Value(3.4)}), listed({Value(((car3_26306 / 2.0) + 0.5)), Value(1.6)}), listed({Value(((car3_26306 / 2.0) + 0.5)), Value(0.3)}), listed({Value(((car3_26306 / 2.0) - 1.4)), Value(0.3)})}), ({ const Value t48599[] = {q2_26322}; call(mat5_26298, undefined, t48599, uint32_t(1)); })}; invoke(t48597, NM(274), SITE(30764), t48598, uint32_t(2)); }); });
}
Value w_26327 = ({ const Value t48600 = K_26282; ({ const Value t48601[] = {({ const Value t48602 = K_26282; ({ const Value t48603[] = {({ const Value t48604 = L3_26285; ({ const Value t48605[] = {listed({Value(64.0), Value(80.0), Value(92.0)})}; invoke(t48604, NM(296), SITE(30765), t48605, uint32_t(1)); }); }), listed({Value(236.0), Value(244.0), Value(255.0)}), Value((0.92 * num(get(L3_26285, NM(223), SITE(30766)))))}; invoke(t48602, NM(263), SITE(30767), t48603, uint32_t(3)); }); })}; invoke(t48600, NM(262), SITE(30768), t48601, uint32_t(1)); }); });
(void)({ const Value t48606 = c2_26284; invoke(t48606, NM(179), SITE(30769), nullptr, uint32_t(0)); });
{ double j_26328 = 0.0;
for (; (j_26328 < 7.0); (j_26328 = (j_26328 + 1.0))) {
(void)({ const Value t48608 = c2_26284; ({ const Value t48609[] = {Value((num(({ const Value t48610 = P15_26326; ({ const Value t48611[] = {Value(((((-car3_26306) / 2.0) + 1.0) + (j_26328 * 2.9)))}; invoke(t48610, NM(113), SITE(30770), t48611, uint32_t(1)); }); })) - ((dir_26319 < 0.0) ? (2.1 * m3_26294) : 0.0))), ({ const Value t48612 = P15_26326; ({ const Value t48613[] = {Value(2.8)}; invoke(t48612, NM(270), SITE(30771), t48613, uint32_t(1)); }); }), Value((2.1 * m3_26294)), Value((1.35 * m3_26294))}; invoke(t48608, NM(244), SITE(30772), t48609, uint32_t(4)); }); });
} }
(void)({ const Value t48614 = w_26327; set(c2_26284, NM(27), t48614, SITE(30773)); t48614; });
(void)({ const Value t48615 = c2_26284; invoke(t48615, NM(181), SITE(30774), nullptr, uint32_t(0)); });
if ((less(get(L3_26285, NM(223), SITE(30775)), Value(0.01), 1) && !truthy(e_26323))) {
(void)({ const Value t48616[] = {K_26282, ({ const Value t48617 = P15_26326; ({ const Value t48618[] = {Value((car3_26306 / 2.0))}; invoke(t48617, NM(113), SITE(30776), t48618, uint32_t(1)); }); }), ({ const Value t48619 = P15_26326; ({ const Value t48620[] = {Value(1.0)}; invoke(t48619, NM(270), SITE(30777), t48620, uint32_t(1)); }); }), Value((3.0 * m3_26294)), listed({Value(255.0), Value(240.0), Value(210.0)}), Value((0.6 * num(get(L3_26285, NM(223), SITE(30778)))))}; call(G.glow3_2493, undefined, t48616, uint32_t(6)); });
}
}
} }
}
}
(void)({ const Value t48621 = c2_26284; invoke(t48621, NM(179), SITE(30779), nullptr, uint32_t(0)); });
Value l_26309 = Value(array());
{ double X_26329 = x02_26303;
for (; (X_26329 < x12_26304); (void)(X_26329 = (X_26329 + 12.0))) {
(void)({ const Value t48623 = l_26309; ({ const Value t48624[] = {Value(X_26329)}; invoke(t48623, NM(2), SITE(30780), t48624, uint32_t(1)); }); });
} }
(void)({ const Value t48625 = l_26309; ({ const Value t48626[] = {Value(x12_26304)}; invoke(t48625, NM(2), SITE(30781), t48626, uint32_t(1)); }); });
(void)({ const Value t48627 = l_26309; ({ const Value t48628[] = {Value(function(w2970, "", 2, {c2_26284, PX_26288, Value(z_26293), Value(m3_26294), PY_26289, world_26287}, 2))}; invoke(t48627, NM(21), SITE(30782), t48628, uint32_t(1)); }); });
for (Walk t48629(({ const Value t48631 = ({ const Value t48630 = l_26309; invoke(t48630, NM(231), SITE(30783), nullptr, uint32_t(0)); }); invoke(t48631, NM(221), SITE(30784), nullptr, uint32_t(0)); })); t48629.next();) { Value X_26332 = t48629.now();
(void)({ const Value t48632 = c2_26284; ({ const Value t48633[] = {({ const Value t48634[] = {X_26332, Value(z_26293)}; call(PX_26288, undefined, t48634, uint32_t(2)); }), Value((f2969(X_26332, PY_26289, world_26287, z_26293, m3_26294) + (1.7 * m3_26294)))}; invoke(t48632, NM(185), SITE(30785), t48633, uint32_t(2)); }); });
}
(void)({ const Value t48635 = c2_26284; invoke(t48635, NM(184), SITE(30786), nullptr, uint32_t(0)); });
(void)({ const Value t48636 = con_26300; set(c2_26284, NM(27), t48636, SITE(30787)); t48636; });
(void)({ const Value t48637 = c2_26284; invoke(t48637, NM(181), SITE(30788), nullptr, uint32_t(0)); });
(void)({ const Value t48638 = ink2_26299; set(c2_26284, NM(178), t48638, SITE(30789)); t48638; });
(void)({ const Value t48639 = c2_26284; invoke(t48639, NM(183), SITE(30790), nullptr, uint32_t(0)); });
(void)({ const Value t48640 = c2_26284; invoke(t48640, NM(179), SITE(30791), nullptr, uint32_t(0)); });
(void)({ const Value t48641 = l_26309; ({ const Value t48642[] = {Value(function(w2971, "", 2, {c2_26284, PX_26288, Value(z_26293), Value(m3_26294), PY_26289, world_26287}, 2))}; invoke(t48641, NM(21), SITE(30792), t48642, uint32_t(1)); }); });
(void)({ const Value t48644 = ({ const Value t48643[] = {K_26282, Value(0.3)}; call(G.shade5_2569, undefined, t48643, uint32_t(2)); }); set(c2_26284, NM(178), t48644, SITE(30793)); t48644; });
(void)({ const Value t48645 = c2_26284; invoke(t48645, NM(183), SITE(30794), nullptr, uint32_t(0)); });
double k_26310 = Jmax(2.0, (Jround((len2_26297 / 1100.0)) + 1.0));
{ double i_26335 = 0.0;
for (; (i_26335 < k_26310); (i_26335 = (i_26335 + 1.0))) {
{
Value X_26336 = ({ Value t48648 = add(a2_26295, Value((G.STOPS_2591 / 2.0))); add(t48648, Value((({ double t48647 = (len2_26297 - G.STOPS_2591); (t48647 * i_26335); }) / (k_26310 - 1.0)))); }); Value x_26337 = ({ const Value t48649[] = {X_26336, Value(z_26293)}; call(PX_26288, undefined, t48649, uint32_t(2)); }); double h4_26338 = (G.STOPS_2591 / 2.0);
if ((less(x_26337, Value((num(get(get(K_26282, NM(112), SITE(30795)), NM(7), SITE(30796))) - (h4_26338 * m3_26294))), 0) || less(x_26337, add(get(K_26282, NM(326), SITE(30797)), Value((h4_26338 * m3_26294))), 1))) {
continue;
}
Value P15_26339 = ({ const Value t48650[] = {K_26282, x_26337, ({ const Value t48651[] = {({ const Value t48652 = world_26287; ({ const Value t48653[] = {X_26336}; invoke(t48652, NM(42), SITE(30798), t48653, uint32_t(1)); }); }), Value(z_26293)}; call(PY_26289, undefined, t48651, uint32_t(2)); }), Value(m3_26294), ink2_26299}; call(G.pen5_2492, undefined, t48650, uint32_t(5)); }); double D10_26340 = G.DECK_2590;
(void)({ const Value t48654 = P15_26339; ({ const Value t48655[] = {Value((-h4_26338)), Value((D10_26340 - 1.8)), Value(G.STOPS_2591), Value(3.0), ({ const Value t48656[] = {listed({Value(206.0), Value(204.0), Value(196.0)})}; call(mat5_26298, undefined, t48656, uint32_t(1)); })}; invoke(t48654, NM(112), SITE(30799), t48655, uint32_t(5)); }); });
(void)({ const Value t48657 = P15_26339; ({ const Value t48658[] = {listed({listed({Value(((-h4_26338) - 1.0)), Value((D10_26340 + 5.4))}), listed({Value(((-h4_26338) * 0.5)), Value((D10_26340 + 7.6)), Value(0.0), Value((D10_26340 + 7.6))}), listed({Value((h4_26338 * 0.5)), Value((D10_26340 + 7.6)), Value((h4_26338 + 1.0)), Value((D10_26340 + 5.4))}), listed({Value((h4_26338 * 0.5)), Value((D10_26340 + 6.7)), Value(0.0), Value((D10_26340 + 6.7))}), listed({Value(((-h4_26338) * 0.5)), Value((D10_26340 + 6.7)), Value(((-h4_26338) - 1.0)), Value((D10_26340 + 5.4))})}), ({ const Value t48659[] = {listed({Value(120.0), Value(150.0), Value(164.0)})}; call(mat5_26298, undefined, t48659, uint32_t(1)); })}; invoke(t48657, NM(512), SITE(30800), t48658, uint32_t(2)); }); });
(void)({ const Value t48660 = P15_26339; ({ const Value t48661[] = {({ const Value t48662 = global(NM(174), SITE(30801)); ({ const Value t48663[] = {made(SHAPE(12), {Value(9.0)}), Value(function(w2972, "", 2, {Value(h4_26338), Value(D10_26340)}, 2))}; invoke(t48662, NM(130), SITE(30802), t48663, uint32_t(2)); }); }), ({ const Value t48664[] = {listed({Value(150.0), Value(158.0), Value(162.0)})}; call(mat5_26298, undefined, t48664, uint32_t(1)); }), Value(Jmax(1.0, (0.2 * m3_26294)))}; invoke(t48660, NM(275), SITE(30803), t48661, uint32_t(3)); }); });
(void)({ const Value t48665 = P15_26339; ({ const Value t48666[] = {Value((-6.0)), Value((D10_26340 - 0.9)), Value(12.0), Value(1.4), ({ const Value t48667[] = {listed({Value(48.0), Value(84.0), Value(130.0)})}; call(mat5_26298, undefined, t48667, uint32_t(1)); })}; invoke(t48665, NM(112), SITE(30804), t48666, uint32_t(5)); }); });
(void)({ const Value t48668 = P15_26339; ({ const Value t48669[] = {({ Value t48671 = listed({TX(2098), TX(2099), TX(2100), TX(2101), TX(2102)}); element(t48671, Jmod(({ double t48670 = i_26335; (t48670 + std::floor((num(get(t_26283, NM(78), SITE(30805))) / 1000.0))); }), 5.0)); }), Value(0.0), Value((D10_26340 - 0.62)), Value(0.85), ({ const Value t48672[] = {G.WHITE14_2564, Value(0.95)}; call(css12_26286, undefined, t48672, uint32_t(2)); })}; invoke(t48668, NM(39), SITE(30806), t48669, uint32_t(5)); }); });
for (Walk t48673(listed({Value((-1.0)), Value(1.0)})); t48673.next();) { Value d_26343 = t48673.now();
{
(void)({ const Value t48674 = P15_26339; ({ const Value t48675[] = {listed({listed({Value(((num(d_26343) * h4_26338) * 0.72)), Value((D10_26340 - 1.8))}), listed({Value((num(d_26343) * ((h4_26338 * 0.72) + 2.4))), Value((D10_26340 - 1.8))}), listed({Value((num(d_26343) * ((h4_26338 * 0.72) - 10.0))), Value(0.0)}), listed({Value((num(d_26343) * ((h4_26338 * 0.72) - 12.4))), Value(0.0)})}), dk_26301}; invoke(t48674, NM(274), SITE(30807), t48675, uint32_t(2)); }); });
}
}
if (less(get(L3_26285, NM(223), SITE(30808)), Value(0.01), 1)) {
(void)({ const Value t48676[] = {K_26282, P15_26339, ({ const Value t48677 = global(NM(174), SITE(30809)); ({ const Value t48678[] = {made(SHAPE(12), {Value(8.0)}), Value(function(w2973, "", 2, {Value(h4_26338), Value(D10_26340)}, 2))}; invoke(t48677, NM(130), SITE(30810), t48678, uint32_t(2)); }); }), listed({Value(230.0), Value(240.0), Value(255.0)}), Value(1.0), Value(3.4)}; call(G.lampRow_2548, undefined, t48676, uint32_t(6)); });
}
{ double e_26346 = 0.0;
for (; (e_26346 < 5.0); (e_26346 = (e_26346 + 1.0))) {
if (less(({ const Value t48680[] = {Value(i_26335), Value(e_26346), Value(double(i32(num(get(t_26283, NM(78), SITE(30811)))) | i32(0.0)))}; call(G.hash_259, undefined, t48680, uint32_t(3)); }), Value(0.7), 0)) {
{
(void)({ const Value t48681 = P15_26339; ({ const Value t48682[] = {listed({listed({listed({Value((((-h4_26338) + 8.0) + (e_26346 * 10.0))), Value((D10_26340 + 1.2))}), listed({Value((((-h4_26338) + 8.0) + (e_26346 * 10.0))), Value((D10_26340 + 2.4))})})}), ({ const Value t48683[] = {({ Value t48684 = G.FRUIT3_2550; element(t48684, e_26346); })}; call(mat5_26298, undefined, t48683, uint32_t(1)); }), Value(Jmax(1.5, (0.4 * m3_26294)))}; invoke(t48681, NM(275), SITE(30812), t48682, uint32_t(3)); }); });
(void)({ const Value t48685 = P15_26339; ({ const Value t48686[] = {Value((((-h4_26338) + 8.0) + (e_26346 * 10.0))), Value((D10_26340 + 2.6)), Value(0.14), ({ const Value t48687[] = {listed({Value(160.0), Value(118.0), Value(88.0)})}; call(mat5_26298, undefined, t48687, uint32_t(1)); }), Value(false)}; invoke(t48685, NM(261), SITE(30813), t48686, uint32_t(5)); }); });
}
}
} }
}
} }
return undefined;
}
// cane 87490
Value f3098(Value K_27493, Value n3_27494, Value z_27495, Value i0_27496, Value N8_27497, Value x02_27498, Value dx_27499, Value SP_27500, Value Y_27501) { Globals& G = *now_; 
const Value t50960 = K_27493; needObject(t50960); Value c2_27502 = get(t50960, NM(159), SITE(32128)); Value css12_27503 = get(t50960, NM(262), SITE(32129)); Value mixc17_27504 = get(t50960, NM(263), SITE(32130)); Value L3_27505 = get(t50960, NM(191), SITE(32131)); Value world_27506 = get(t50960, NM(149), SITE(32132)); Value tone3_27507 = get(t50960, NM(312), SITE(32133)); Value f3_27508 = get(t50960, NM(201), SITE(32134)); Value dz_27509 = get(t50960, NM(313), SITE(32135)); double m3_27510 = (num(f3_27508) / num(add(z_27495, dz_27509))); Value F6_27511 = element(G.CANE_2833, z_27495); Value sd_27512 = get(world_27506, NM(136), SITE(32136)); Value ripe_27513 = ({ const Value t50961[] = {K_27493}; call(G.season2_2805, undefined, t50961, uint32_t(1)); }); double wind_27514 = (std::sin((num(get(K_27493, NM(153), SITE(32137))) * 0.8)) * 0.12);

Value green4_27517 = ({ const Value t50962[] = {z_27495, ({ const Value t50963 = L3_27505; ({ const Value t50964[] = {({ const Value t50965[] = {listed({Value(109.0), Value(130.0), Value(79.0)}), listed({Value(145.0), Value(145.0), Value(93.0)}), Value((num(ripe_27513) * 0.4))}; call(mixc17_27504, undefined, t50965, uint32_t(3)); })}; invoke(t50963, NM(296), SITE(32138), t50964, uint32_t(1)); }); })}; call(tone3_27507, undefined, t50962, uint32_t(2)); }); Value soil_27518 = ({ const Value t50966[] = {z_27495, ({ const Value t50967 = L3_27505; ({ const Value t50968[] = {listed({Value(66.0), Value(58.0), Value(52.0)})}; invoke(t50967, NM(296), SITE(32139), t50968, uint32_t(1)); }); })}; call(tone3_27507, undefined, t50966, uint32_t(2)); }); Value run9_27519 = Value(array());
Box* l_27520 = box(Value(array())); Box* what_27521 = box(Value(0.0));

{ double i_27526 = 0.0;
for (; less(Value(i_27526), N8_27497, 0); (i_27526 = (i_27526 + 1.0))) {
{
double X_27527 = (num(add(i0_27496, Value(i_27526))) * num(dx_27499)); double u_27528 = ({ double t50970 = (X_27527 / num(F6_27511)); (t50970 - std::floor((X_27527 / num(F6_27511)))); }); Value on13_27529 = ({ const Value t50978 = ({ const bool t50975 = ((less(({ const Value t50971[] = {K_27493, Value(X_27527), TX(2145)}; call(G.share5_2831, undefined, t50971, uint32_t(3)); }), Value(0.55), 1) && (u_27528 > 0.05)) && (u_27528 < 0.95)); !t50975 ? Value(t50975) : ({ const bool t50974 = less(z_27495, Value(130.0), 1); t50974 ? Value(t50974) : ({ const Value t50972 = K_27493; ({ const Value t50973[] = {Value(X_27527), Value(26.0)}; invoke(t50972, NM(331), SITE(32140), t50973, uint32_t(2)); }); }); }); }); !truthy(t50978) ? t50978 : Value(less(({ const Value t50976 = get(K_27493, NM(79), SITE(32141)); ({ const Value t50977[] = {Value(X_27527), z_27495}; invoke(t50976, NM(332), SITE(32142), t50977, uint32_t(2)); }); }), Value(1.0), 0)); }); double h4_27530 = (truthy(on13_27529) ? f3100(X_27527, sd_27512, F6_27511, n3_27494) : (-1.0)); double w_27531 = ((h4_27530 < 0.0) ? 0.0 : ((h4_27530 == 0.0) ? 1.0 : ((h4_27530 < 1.0) ? 2.0 : 3.0)));
if (!equal(Value(w_27531), what_27521->v)) {
{
(void)f3101(l_27520, run9_27519, what_27521);
(void)(what_27521->v = Value(w_27531));
}
}
if (truthy(w_27531)) {
(void)({ const Value t50979 = l_27520->v; ({ const Value t50980[] = {listed({add(x02_27498, Value((i_27526 * num(SP_27500)))), element(Y_27501, i_27526), Value(h4_27530), add(i0_27496, Value(i_27526))})}; invoke(t50979, NM(2), SITE(32143), t50980, uint32_t(1)); }); });
}
}
} }
(void)f3101(l_27520, run9_27519, what_27521);
for (Walk t50981(run9_27519); t50981.next();) { const Value t50982 = listOf(t50981.now()); Value w_27532 = element(t50982, 0.0); Value q2_27533 = element(t50982, 1.0);
{
(void)({ const Value t50983 = c2_27502; invoke(t50983, NM(179), SITE(32144), nullptr, uint32_t(0)); });
if (equal(w_27532, Value(1.0))) {
{
double d_27534 = Jmax(1.4, (({ Value t50988 = ({ const Value t50984 = K_27493; ({ const Value t50985[] = {Value(0.0), Value((num(z_27495) * 0.84))}; invoke(t50984, NM(323), SITE(32145), t50985, uint32_t(2)); }); }); (num(t50988) - num(({ const Value t50986 = K_27493; ({ const Value t50987[] = {Value(0.0), z_27495}; invoke(t50986, NM(323), SITE(32146), t50987, uint32_t(2)); }); }))); }) * 0.8));
(void)({ const Value t50989 = c2_27502; ({ const Value t50990[] = {element(element(q2_27533, 0.0), 0.0), element(element(q2_27533, 0.0), 1.0)}; invoke(t50989, NM(186), SITE(32147), t50990, uint32_t(2)); }); });
for (Walk t50991(q2_27533); t50991.next();) { Value p_27535 = t50991.now();
(void)({ const Value t50992 = c2_27502; ({ const Value t50993[] = {element(p_27535, 0.0), element(p_27535, 1.0)}; invoke(t50992, NM(185), SITE(32148), t50993, uint32_t(2)); }); });
}
for (Walk t50994(({ const Value t50996 = ({ const Value t50995 = q2_27533; invoke(t50995, NM(231), SITE(32149), nullptr, uint32_t(0)); }); invoke(t50996, NM(221), SITE(32150), nullptr, uint32_t(0)); })); t50994.next();) { Value p_27536 = t50994.now();
(void)({ const Value t50997 = c2_27502; ({ const Value t50998[] = {element(p_27536, 0.0), add(element(p_27536, 1.0), Value(d_27534))}; invoke(t50997, NM(185), SITE(32151), t50998, uint32_t(2)); }); });
}
(void)({ const Value t50999 = c2_27502; invoke(t50999, NM(184), SITE(32152), nullptr, uint32_t(0)); });
(void)({ const Value t51001 = ({ const Value t51000[] = {soil_27518, Value(0.9)}; call(css12_27503, undefined, t51000, uint32_t(2)); }); set(c2_27502, NM(27), t51001, SITE(32153)); t51001; });
(void)({ const Value t51002[] = {Value(function(w3102, "", 0, {c2_27502}, 2))}; call(G.plain_505, undefined, t51002, uint32_t(1)); });
continue;
}
}
(void)({ const Value t51003 = c2_27502; ({ const Value t51004[] = {element(element(q2_27533, 0.0), 0.0), add(element(element(q2_27533, 0.0), 1.0), Value(2.0))}; invoke(t51003, NM(186), SITE(32154), t51004, uint32_t(2)); }); });
for (Walk t51005(q2_27533); t51005.next();) { Value p_27537 = t51005.now();
{
Value j_27538 = ({ const Value t51006[] = {element(p_27537, 3.0), n3_27494}; call(G.hash_259, undefined, t51006, uint32_t(2)); }); double k_27539 = (equal(w_27532, Value(3.0)) ? 1.0 : 0.5);
(void)({ const Value t51007 = c2_27502; ({ const Value t51008[] = {Value((({ Value t51009 = element(p_27537, 0.0); (num(t51009) - (num(SP_27500) * 0.3)); }) + ((wind_27514 * m3_27510) * k_27539))), Value(({ Value t51011 = element(p_27537, 1.0); (num(t51011) - (num(({ Value t51010 = element(p_27537, 2.0); add(t51010, Value((k_27539 * ((0.7 * num(j_27538)) - 0.2)))); })) * m3_27510)); }))}; invoke(t51007, NM(185), SITE(32155), t51008, uint32_t(2)); }); });
(void)({ const Value t51012 = c2_27502; ({ const Value t51013[] = {({ Value t51014 = element(p_27537, 0.0); add(t51014, Value((num(SP_27500) * 0.2))); }), Value(({ Value t51016 = element(p_27537, 1.0); (num(t51016) - (({ Value t51015 = element(p_27537, 2.0); (num(t51015) - (k_27539 * (0.2 + (0.3 * num(j_27538))))); }) * m3_27510)); }))}; invoke(t51012, NM(185), SITE(32156), t51013, uint32_t(2)); }); });
}
}
(void)({ const Value t51017 = c2_27502; ({ const Value t51018[] = {element(({ const Value t51019 = q2_27533; ({ const Value t51020[] = {Value((-1.0))}; invoke(t51019, NM(54), SITE(32157), t51020, uint32_t(1)); }); }), 0.0), add(element(({ const Value t51021 = q2_27533; ({ const Value t51022[] = {Value((-1.0))}; invoke(t51021, NM(54), SITE(32158), t51022, uint32_t(1)); }); }), 1.0), Value(2.0))}; invoke(t51017, NM(185), SITE(32159), t51018, uint32_t(2)); }); });
(void)({ const Value t51023 = c2_27502; invoke(t51023, NM(184), SITE(32160), nullptr, uint32_t(0)); });
(void)({ const Value t51028 = ({ const Value t51024[] = {(equal(w_27532, Value(3.0)) ? green4_27517 : ({ const Value t51025[] = {z_27495, ({ const Value t51026 = L3_27505; ({ const Value t51027[] = {listed({Value(150.0), Value(155.0), Value(99.0)})}; invoke(t51026, NM(296), SITE(32161), t51027, uint32_t(1)); }); })}; call(tone3_27507, undefined, t51025, uint32_t(2)); }))}; call(css12_27503, undefined, t51024, uint32_t(1)); }); set(c2_27502, NM(27), t51028, SITE(32162)); t51028; });
(void)({ const Value t51029[] = {Value(function(w3103, "", 0, {c2_27502}, 2))}; call(G.row_502, undefined, t51029, uint32_t(1)); });
if (less(z_27495, Value(300.0), 0)) {
{
(void)({ const Value t51031 = ({ const Value t51030[] = {get(K_27493, NM(49), SITE(32163)), Value(0.3)}; call(css12_27503, undefined, t51030, uint32_t(2)); }); set(c2_27502, NM(178), t51031, SITE(32164)); t51031; });
(void)({ const double t51032 = 0.7; set(c2_27502, NM(182), Value(t51032), SITE(32165)); t51032; });
(void)({ const Value t51033 = c2_27502; invoke(t51033, NM(183), SITE(32166), nullptr, uint32_t(0)); });
}
}
if ((equal(w_27532, Value(3.0)) && less(z_27495, Value(300.0), 0))) {
{
(void)({ const Value t51034 = c2_27502; invoke(t51034, NM(179), SITE(32167), nullptr, uint32_t(0)); });
for (Walk t51035(q2_27533); t51035.next();) { Value p_27540 = t51035.now();
{ double e_27541 = 0.0;
for (; ({ double t51037 = e_27541; (t51037 < (less(z_27495, Value(100.0), 0) ? 3.0 : 1.0)); }); (e_27541 = (e_27541 + 1.0))) {
{
Value x_27542 = ({ Value t51039 = element(p_27540, 0.0); add(t51039, Value((num(SP_27500) * num(({ const Value t51038[] = {element(p_27540, 3.0), Value(e_27541), Value(7.0)}; call(G.hash_259, undefined, t51038, uint32_t(3)); }))))); }); double t_27543 = (({ double t51041 = (0.5 + (0.45 * num(({ const Value t51040[] = {element(p_27540, 3.0), Value(e_27541), Value(8.0)}; call(G.hash_259, undefined, t51040, uint32_t(3)); })))); (t51041 * num(element(p_27540, 2.0))); }) * m3_27510);
(void)({ const Value t51042 = c2_27502; ({ const Value t51043[] = {x_27542, add(element(p_27540, 1.0), Value(1.0))}; invoke(t51042, NM(186), SITE(32168), t51043, uint32_t(2)); }); });
(void)({ const Value t51044 = c2_27502; ({ const Value t51045[] = {add(x_27542, Value(((wind_27514 * m3_27510) * 0.4))), Value((num(element(p_27540, 1.0)) - t_27543))}; invoke(t51044, NM(185), SITE(32169), t51045, uint32_t(2)); }); });
}
} }
}
(void)({ const Value t51048 = ({ const Value t51046[] = {({ const Value t51047[] = {green4_27517, G.BLACK15_2795, Value(0.3)}; call(mixc17_27504, undefined, t51047, uint32_t(3)); }), Value(0.5)}; call(css12_27503, undefined, t51046, uint32_t(2)); }); set(c2_27502, NM(178), t51048, SITE(32170)); t51048; });
(void)({ const double t51049 = 0.8; set(c2_27502, NM(182), Value(t51049), SITE(32171)); t51049; });
(void)({ const Value t51050 = c2_27502; invoke(t51050, NM(183), SITE(32172), nullptr, uint32_t(0)); });
if (less(ripe_27513, Value(0.4), 1)) {
{
(void)({ const Value t51051 = c2_27502; invoke(t51051, NM(179), SITE(32173), nullptr, uint32_t(0)); });
for (Walk t51052(q2_27533); t51052.next();) { Value p_27544 = t51052.now();
if (less(({ const Value t51053[] = {element(p_27544, 3.0), Value(9.0)}; call(G.hash_259, undefined, t51053, uint32_t(2)); }), Value(0.5), 0)) {
{
double y_27545 = ({ Value t51054 = element(p_27544, 1.0); (num(t51054) - (num(add(element(p_27544, 2.0), Value(0.5))) * m3_27510)); });
(void)({ const Value t51055 = c2_27502; ({ const Value t51056[] = {element(p_27544, 0.0), Value((y_27545 + (0.6 * m3_27510)))}; invoke(t51055, NM(186), SITE(32174), t51056, uint32_t(2)); }); });
(void)({ const Value t51057 = c2_27502; ({ const Value t51058[] = {add(add(element(p_27544, 0.0), Value((wind_27514 * m3_27510))), Value((0.3 * m3_27510))), Value((y_27545 - (0.3 * m3_27510)))}; invoke(t51057, NM(185), SITE(32175), t51058, uint32_t(2)); }); });
}
}
}
(void)({ const Value t51063 = ({ const Value t51059[] = {({ const Value t51060[] = {z_27495, ({ const Value t51061 = L3_27505; ({ const Value t51062[] = {listed({Value(214.0), Value(204.0), Value(190.0)})}; invoke(t51061, NM(296), SITE(32176), t51062, uint32_t(1)); }); })}; call(tone3_27507, undefined, t51060, uint32_t(2)); }), Value((0.75 * num(ripe_27513)))}; call(css12_27503, undefined, t51059, uint32_t(2)); }); set(c2_27502, NM(178), t51063, SITE(32177)); t51063; });
(void)({ const double t51064 = Jmax(0.9, (0.2 * m3_27510)); set(c2_27502, NM(182), Value(t51064), SITE(32178)); t51064; });
(void)({ const Value t51065 = c2_27502; invoke(t51065, NM(183), SITE(32179), nullptr, uint32_t(0)); });
}
}
}
}
}
}
return undefined;
}
// function 92805
Value w3223(const Call& c) { (void)c;     Value v_28555 = c[0]; 
return Value((num(v_28555) * 0.55));
}
// isles 93518
Value f3308(Value K_28984, Value Q5_28985, Value z_28986, Value fog_28987) { Globals& G = *now_; 
const Value t54622 = K_28984; needObject(t54622); Value c2_28988 = get(t54622, NM(159), SITE(34270)); double G17_28989 = 210.0;
const Value t54624 = listOf(({ const Value t54623[] = {K_28984, z_28986, Value(90.0)}; call(G.span3_2998, undefined, t54623, uint32_t(3)); })); Value x02_28990 = element(t54624, 0.0); Value x12_28991 = element(t54624, 1.0);
{ Box* i_28992 = box(Value(std::floor((num(x02_28990) / G17_28989))));
for (bool t54625 = false;; t54625 = true) { if (t54625) { i_28992 = box(i_28992->v); (i_28992->v = Value((num(i_28992->v) + 1.0)));
 } if (!({ Value t54626 = i_28992->v; less(t54626, Value(std::ceil((num(x12_28991) / G17_28989))), 2); })) break;
{

if (less(f3309(0.0, Q5_28985, z_28986, i_28992), Value(0.72), 1)) {
continue;
}
double X_28994 = (num(({ Value t54627 = add(i_28992->v, Value(0.3)); add(t54627, Value((0.4 * num(f3309(1.0, Q5_28985, z_28986, i_28992))))); })) * G17_28989); double w_28995 = (34.0 + (30.0 * num(f3309(2.0, Q5_28985, z_28986, i_28992)))); double g_28996 = ({ Value t54630 = ({ const Value t54628 = Q5_28985; ({ const Value t54629[] = {Value(X_28994)}; invoke(t54628, NM(391), SITE(34271), t54629, uint32_t(1)); }); }); (num(t54630) - G.DEEP2_3034); });
if ((less(Value((X_28994 - w_28995)), add(({ const Value t54631 = Q5_28985; ({ const Value t54632[] = {z_28986}; invoke(t54631, NM(125), SITE(34272), t54632, uint32_t(1)); }); }), Value(12.0)), 0) || ((X_28994 + w_28995) > (num(({ const Value t54633 = Q5_28985; ({ const Value t54634[] = {z_28986}; invoke(t54633, NM(126), SITE(34273), t54634, uint32_t(1)); }); })) - 12.0)))) {
continue;
}
double m3_28997 = ({ Value t54635 = get(K_28984, NM(201), SITE(34274)); (num(t54635) / num(add(z_28986, get(K_28984, NM(313), SITE(34275))))); }); Value P15_28998 = ({ const Value t54636[] = {K_28984, ({ const Value t54637 = K_28984; ({ const Value t54638[] = {Value(X_28994), z_28986}; invoke(t54637, NM(322), SITE(34276), t54638, uint32_t(2)); }); }), ({ const Value t54639 = K_28984; ({ const Value t54640[] = {Value(g_28996), z_28986}; invoke(t54639, NM(323), SITE(34277), t54640, uint32_t(2)); }); }), Value(m3_28997), ({ const Value t54641 = K_28984; ({ const Value t54642[] = {get(K_28984, NM(49), SITE(34278)), Value(0.5)}; invoke(t54641, NM(262), SITE(34279), t54642, uint32_t(2)); }); })}; call(G.pen5_2492, undefined, t54636, uint32_t(5)); }); Value D10_29000 = Value(array());
{ double e_29003 = (-1.0);
for (; (e_29003 <= 1.0); (e_29003 = (e_29003 + 1.0))) {
{
Value kind3_29004 = ({ Value t54644 = listed({TX(2232), TX(749), TX(2233), TX(2234)}); element(t54644, double(i32((num(f3309((4.0 + e_29003), Q5_28985, z_28986, i_28992)) * 4.0)) | i32(0.0))); });
if (truthy(({ const double t54645 = e_29003; !truthy(t54645) ? Value(t54645) : Value(less(f3309((7.0 + e_29003), Q5_28985, z_28986, i_28992), Value(0.3), 0)); }))) {
continue;
}
(void)({ const Value t54646 = D10_29000; ({ const Value t54647[] = {listed({Value((X_28994 + ((e_29003 * w_28995) * 0.56))), made(SHAPE(490), {kind3_29004, Value(Jround((equal(kind3_29004, TX(2232)) ? 30.0 : 15.0))), Value(Jround(({ double t54648 = (truthy(e_29003) ? 16.0 : 26.0); (t54648 + (34.0 * num(f3309((9.0 + e_29003), Q5_28985, z_28986, i_28992)))); }))), Value(double(i32((num(f3309((12.0 + e_29003), Q5_28985, z_28986, i_28992)) * 99.0)) | i32(0.0)))})})}; invoke(t54646, NM(2), SITE(34280), t54647, uint32_t(1)); }); });
}
} }
if (truthy(get(K_28984, NM(1629), SITE(34281)))) {
(void)({ const Value t54649 = K_28984; ({ const Value t54650[] = {TX(2235), made(SHAPE(518), {Value(X_28994), z_28986, Value(w_28995)})}; invoke(t54649, NM(1629), SITE(34282), t54650, uint32_t(2)); }); });
}
(void)({ const Value t54651 = c2_28988; invoke(t54651, NM(35), SITE(34283), nullptr, uint32_t(0)); });
(void)({ const Value t54652 = c2_28988; invoke(t54652, NM(179), SITE(34284), nullptr, uint32_t(0)); });
(void)({ const Value t54653 = c2_28988; ({ const Value t54654[] = {get(get(K_28984, NM(112), SITE(34285)), NM(7), SITE(34286)), ({ const Value t54655 = P15_28998; ({ const Value t54656[] = {Value(0.0)}; invoke(t54655, NM(270), SITE(34287), t54656, uint32_t(1)); }); }), Value(({ Value t54657 = get(K_28984, NM(326), SITE(34288)); (num(t54657) - num(get(get(K_28984, NM(112), SITE(34289)), NM(7), SITE(34290)))); })), Value(900.0)}; invoke(t54653, NM(244), SITE(34291), t54654, uint32_t(4)); }); });
(void)({ const Value t54658 = c2_28988; invoke(t54658, NM(316), SITE(34292), nullptr, uint32_t(0)); });
for (Walk t54659(D10_29000); t54659.next();) { const Value t54660 = listOf(t54659.now()); Value x_29005 = element(t54660, 0.0); Value d_29006 = element(t54660, 1.0);
(void)f3186(K_28984, Q5_28985, d_29006, x_29005, z_28986, Value((g_28996 - 3.0)), made(SHAPE(492), {Value(true), Value(0.32), Value(1.0)}));
}
(void)({ const Value t54661 = c2_28988; invoke(t54661, NM(40), SITE(34293), nullptr, uint32_t(0)); });
(void)({ const Value t54662 = P15_28998; ({ const Value t54663[] = {listed({listed({Value(((-w_28995) * 1.15)), Value(0.0)}), listed({Value((-w_28995)), Value(3.4), Value(((-w_28995) * 0.6)), Value(3.2)}), listed({Value((w_28995 * 0.6)), Value(3.4)}), listed({Value(w_28995), Value(3.2), Value((w_28995 * 1.15)), Value(0.0)})}), f3310(listed({Value(104.0), Value(100.0), Value(96.0)}), K_28984, fog_28987, z_28986)}; invoke(t54662, NM(512), SITE(34294), t54663, uint32_t(2)); }); });
(void)({ const Value t54664 = P15_28998; ({ const Value t54665[] = {Value((-w_28995)), Value(2.6), Value((2.0 * w_28995)), Value(0.9), f3310(listed({Value(150.0), Value(146.0), Value(136.0)}), K_28984, fog_28987, z_28986), Value(false)}; invoke(t54664, NM(112), SITE(34295), t54665, uint32_t(6)); }); });
for (Walk t54666(D10_29000); t54666.next();) { const Value t54667 = listOf(t54666.now()); Value x_29007 = element(t54667, 0.0); Value d_29008 = element(t54667, 1.0);
(void)f3186(K_28984, Q5_28985, d_29008, x_29007, z_28986, Value((g_28996 + 3.0)), undefined);
}
{ double e_29009 = 0.0;
for (; (e_29009 < 7.0); (e_29009 = (e_29009 + 1.0))) {
{
double x_29010 = (X_28994 + (((num(f3309((20.0 + e_29009), Q5_28985, z_28986, i_28992)) - 0.5) * 2.0) * w_28995)); double sd_29011 = double(i32((num(f3309((30.0 + e_29009), Q5_28985, z_28986, i_28992)) * 9.0)) | i32(0.0));
(void)({ const Value t54669[] = {K_28984, glue({TX(2236), Value(sd_29011)}), Value(9.0), Value((-0.3)), Value(12.0), ({ const Value t54670 = K_28984; ({ const Value t54671[] = {Value(x_29010), z_28986}; invoke(t54670, NM(322), SITE(34296), t54671, uint32_t(2)); }); }), ({ const Value t54672 = K_28984; ({ const Value t54673[] = {Value((g_28996 + 3.0)), z_28986}; invoke(t54672, NM(323), SITE(34297), t54673, uint32_t(2)); }); }), Value(m3_28997), Value(function(w3311, "", 1, {Value(sd_29011)}, 2))}; call(G.lay_6823, undefined, t54669, uint32_t(9)); });
}
} }
(void)({ const Value t54676 = ({ const Value t54674 = K_28984; ({ const Value t54675[] = {G.WARM20_2941, Value(0.9)}; invoke(t54674, NM(262), SITE(34298), t54675, uint32_t(2)); }); }); set(c2_28988, NM(27), t54676, SITE(34299)); t54676; });
{ double e_29013 = (-5.0);
for (; (e_29013 <= 5.0); (e_29013 = (e_29013 + 1.0))) {
(void)({ const Value t54678 = c2_28988; ({ const Value t54679[] = {({ const Value t54680 = P15_28998; ({ const Value t54681[] = {Value(((e_29013 * w_28995) * 0.19))}; invoke(t54680, NM(113), SITE(34300), t54681, uint32_t(1)); }); }), ({ const Value t54682 = P15_28998; ({ const Value t54683[] = {Value(2.2)}; invoke(t54682, NM(270), SITE(34301), t54683, uint32_t(1)); }); }), Value(1.5), Value(1.5)}; invoke(t54678, NM(46), SITE(34302), t54679, uint32_t(4)); }); });
} }
}
} }
return undefined;
}
// G17 93752
Value f3329(Value X_29169, Value world_29155) { 
return ({ const Value t55143 = world_29155; ({ const Value t55144[] = {X_29169}; invoke(t55143, NM(42), SITE(34598), t55144, uint32_t(1)); }); });
}
// function 94036
Value w3361(const Call& c) { Globals& G = *now_; (void)c;   Box* i_29366 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value Q5_29361 = c.fn->held_()[1];  Value B13_29377 = c[0]; 
return ({ const Value t55608 = G.TOWER2_2958; ({ const Value t55609[] = {B13_29377, Value(2.0), Value(1.4), Value(f3359(6.0, i_29366, Q5_29361))}; invoke(t55608, NM(1655), SITE(34929), t55609, uint32_t(4)); }); });
}
// function 94130
Value w3381(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t55722[] = {Value(0.014)}; call(G.space_3048, undefined, t55722, uint32_t(1)); });
}
// h4 94392
Value f3401(double i_29620, Value C6_29593) { Globals& G = *now_; 
return ({ const Value t56000[] = {get(C6_29593, NM(50), SITE(35205)), Value(i_29620)}; call(G.hash_259, undefined, t56000, uint32_t(2)); });
}
// function 98591
Value w3579(const Call& c) { (void)c;   const Value c2_31020 = c.fn->held_()[0];   
return ({ const Value t59107 = c2_31020; invoke(t59107, NM(181), SITE(37106), nullptr, uint32_t(0)); });
}
// function 99117
Value w3634(const Call& c) { (void)c;   const Value K_31416 = c.fn->held_()[0];  Value q2_31435 = c[0]; 
return ({ const Value t60123 = get(K_31416, NM(149), SITE(37516)); ({ const Value t60124[] = {q2_31435}; invoke(t60123, NM(42), SITE(37517), t60124, uint32_t(1)); }); });
}
// function 99370
Value w3660(const Call& c) { Globals& G = *now_; (void)c;   const Value K_31622 = c.fn->held_()[0]; const Value P15_31623 = c.fn->held_()[1]; const Value G17_31626 = c.fn->held_()[2]; const double n3_31629 = num(c.fn->held_()[3]); const Value X_31627 = c.fn->held_()[4]; const Value r_31624 = c.fn->held_()[5];   
return ({ const Value t60639[] = {K_31622, P15_31623, Value((num(G17_31626) * 0.5)), Value((num(G17_31626) * 0.46)), Value((n3_31629 + 1.0)), X_31627, Value((6.0 + double(i32((num(({ const Value t60640[] = {Value(4.0)}; call(r_31624, undefined, t60640, uint32_t(1)); })) * 4.0)) | i32(0.0))))}; call(G.office_3304, undefined, t60639, uint32_t(7)); });
}
// bed2 99427
Value f3664(Value K_31667, Value o_31668) { Globals& G = *now_; 
const Value t60702 = K_31667; needObject(t60702); Value c2_31669 = get(t60702, NM(159), SITE(37778)); Value L3_31670 = get(t60702, NM(191), SITE(37779)); Value css12_31671 = get(t60702, NM(262), SITE(37780)); Value PX_31672 = get(t60702, NM(322), SITE(37781)); Value PY_31673 = get(t60702, NM(323), SITE(37782)); Value world_31674 = get(t60702, NM(149), SITE(37783)); const Value t60703 = o_31668; needObject(t60703); Value X02_31675 = get(t60703, NM(147), SITE(37784)); Value M7_31676 = get(t60703, NM(1334), SITE(37785)); Value dX_31677 = get(t60703, NM(1331), SITE(37786)); Value a2_31678 = X02_31675; Value b_31679 = add(X02_31675, Value((num(M7_31676) * num(dX_31677)))); Value d_31680 = ({ const Value t60704[] = {K_31667}; call(G.dayOf2_3212, undefined, t60704, uint32_t(1)); }); double pink_31681 = ({ Value t60707 = ({ const Value t60705[] = {d_31680, Value(104.0), Value(114.0)}; call(G.ease_258, undefined, t60705, uint32_t(3)); }); (num(t60707) * (1.0 - num(({ const Value t60706[] = {d_31680, Value(134.0), Value(146.0)}; call(G.ease_258, undefined, t60706, uint32_t(3)); })))); }); Value leaf4_31682 = ({ const Value t60708 = K_31667; ({ const Value t60709[] = {({ const Value t60710 = K_31667; ({ const Value t60711[] = {({ const Value t60712 = L3_31670; ({ const Value t60713[] = {listed({Value(78.0), Value(94.0), Value(59.0)})}; invoke(t60712, NM(296), SITE(37787), t60713, uint32_t(1)); }); }), Value(0.9)}; invoke(t60710, NM(309), SITE(37788), t60711, uint32_t(2)); }); }), get(L3_31670, NM(79), SITE(37789)), Value(0.1)}; invoke(t60708, NM(263), SITE(37790), t60709, uint32_t(3)); }); }); Value stone3_31683 = ({ const Value t60714 = K_31667; ({ const Value t60715[] = {({ const Value t60716 = K_31667; ({ const Value t60717[] = {({ const Value t60718 = L3_31670; ({ const Value t60719[] = {listed({Value(176.0), Value(174.0), Value(166.0)})}; invoke(t60718, NM(296), SITE(37791), t60719, uint32_t(1)); }); }), Value(0.5)}; invoke(t60716, NM(309), SITE(37792), t60717, uint32_t(2)); }); }), get(L3_31670, NM(79), SITE(37793)), Value(0.14)}; invoke(t60714, NM(263), SITE(37794), t60715, uint32_t(3)); }); }); double al_31684 = (1.0 - num(({ const Value t60720[] = {get(K_31667, NM(397), SITE(37795)), Value(1.2), Value(2.6)}; call(G.ease_258, undefined, t60720, uint32_t(3)); })));

{ double i_31689 = (std::floor((num(a2_31678) / num(get(G.TUB2_3315, NM(329), SITE(37796))))) - 1.0);
for (; less(Value(({ double t60722 = i_31689; (t60722 * num(get(G.TUB2_3315, NM(329), SITE(37797)))); })), b_31679, 0); (i_31689 = (i_31689 + 1.0))) {
{
double p_31690 = ({ double t60725 = ({ double t60724 = i_31689; (t60724 + (0.5 * num(({ const Value t60723[] = {get(world_31674, NM(136), SITE(37798)), Value(4745.0), Value(i_31689)}; call(G.hash_259, undefined, t60723, uint32_t(3)); })))); }); (t60725 * num(get(G.TUB2_3315, NM(329), SITE(37799)))); }); Value q2_31691 = add(Value(p_31690), get(G.TUB2_3315, NM(95), SITE(37800)));
if (((less(q2_31691, Value((num(a2_31678) - 6.0)), 0) || (Jmod(p_31690, 70.0) > 52.0)) || !truthy(f3665(p_31690, q2_31691, K_31667)))) {
continue;
}
const Value t60726 = G.TUB2_3315; needObject(t60726); Value z0_31695 = get(t60726, NM(139), SITE(37801)); Value z1_31696 = get(t60726, NM(353), SITE(37802)); Value h4_31697 = get(t60726, NM(202), SITE(37803));
if (({ Value t60727 = element(f3668(Value(p_31690), z0_31695, h4_31697, PX_31672, PY_31673, world_31674), 1.0); less(t60727, get(K_31667, NM(320), SITE(37804)), 1); })) {
continue;
}
(void)({ Value t60729 = listed({f3668(Value(p_31690), z0_31695, h4_31697, PX_31672, PY_31673, world_31674), f3668(q2_31691, z0_31695, h4_31697, PX_31672, PY_31673, world_31674), f3668(q2_31691, z1_31696, h4_31697, PX_31672, PY_31673, world_31674), f3668(Value(p_31690), z1_31696, h4_31697, PX_31672, PY_31673, world_31674)}); f3669(t60729, ({ const Value t60728[] = {stone3_31683}; call(css12_31671, undefined, t60728, uint32_t(1)); }), c2_31669); });
(void)({ Value t60733 = listed({f3668(Value(p_31690), z1_31696, h4_31697, PX_31672, PY_31673, world_31674), f3668(q2_31691, z1_31696, h4_31697, PX_31672, PY_31673, world_31674), f3668(q2_31691, z1_31696, Value(0.0), PX_31672, PY_31673, world_31674), f3668(Value(p_31690), z1_31696, Value(0.0), PX_31672, PY_31673, world_31674)}); f3669(t60733, ({ const Value t60730[] = {({ const Value t60731 = K_31667; ({ const Value t60732[] = {stone3_31683, G.BLACK20_3207, Value(0.2)}; invoke(t60731, NM(263), SITE(37805), t60732, uint32_t(3)); }); })}; call(css12_31671, undefined, t60730, uint32_t(1)); }), c2_31669); });
(void)({ Value t60739 = listed({f3668(Value((p_31690 + 0.3)), Value((num(z0_31695) - 0.3)), h4_31697, PX_31672, PY_31673, world_31674), ({ double t60734 = (num(q2_31691) - 0.3); f3668(Value(t60734), Value((num(z0_31695) - 0.3)), h4_31697, PX_31672, PY_31673, world_31674); }), ({ double t60735 = (num(q2_31691) - 0.3); f3668(Value(t60735), add(z1_31696, Value(0.3)), h4_31697, PX_31672, PY_31673, world_31674); }), f3668(Value((p_31690 + 0.3)), add(z1_31696, Value(0.3)), h4_31697, PX_31672, PY_31673, world_31674)}); f3669(t60739, ({ const Value t60736[] = {({ const Value t60737 = K_31667; ({ const Value t60738[] = {leaf4_31682, G.BLACK20_3207, Value(0.22)}; invoke(t60737, NM(263), SITE(37806), t60738, uint32_t(3)); }); })}; call(css12_31671, undefined, t60736, uint32_t(1)); }), c2_31669); });
for (Walk t60740(listed({Value(22.0), Value(21.0), Value(20.2)})); t60740.next();) { Value zz_31706 = t60740.now();
{
double m3_31707 = ({ Value t60741 = get(K_31667, NM(201), SITE(37807)); (num(t60741) / num(add(zz_31706, get(K_31667, NM(313), SITE(37808))))); });
for (Walk t60742(listed({Value(0.0), Value(1.0)})); t60742.next();) { Value two8_31708 = t60742.now();
{
(void)({ const Value t60743 = c2_31669; invoke(t60743, NM(179), SITE(37809), nullptr, uint32_t(0)); });
{ double e_31709 = 0.0;
for (; (e_31709 < 9.0); (e_31709 = (e_31709 + 1.0))) {
{
Value r_31710 = ({ const Value t60745[] = {get(world_31674, NM(136), SITE(37810)), Value(double(i32((4780.0 + (num(zz_31706) * 5.0))) | i32(0.0))), Value(({ double t60746 = (i_31689 * 9.0); (t60746 + e_31709); }))}; call(G.hash_259, undefined, t60745, uint32_t(3)); });
if (!equal(Value(double(less(r_31710, Value(0.5), 0))), two8_31708)) {
continue;
}
double X_31711 = ((p_31690 + 0.8) + (({ double t60747 = e_31709; (t60747 * (num(get(G.TUB2_3315, NM(95), SITE(37811))) - 1.6)); }) / 8.0)); const Value t60748 = listOf(f3668(Value(X_31711), zz_31706, Value((num(h4_31697) - 0.05)), PX_31672, PY_31673, world_31674)); Value x_31712 = element(t60748, 0.0); Value y_31713 = element(t60748, 1.0); double w_31714 = ((0.62 + (0.1 * num(r_31710))) * m3_31707); double H6_31715 = ((0.5 + (0.14 * num(r_31710))) * m3_31707);
(void)({ const Value t60749 = c2_31669; ({ const Value t60750[] = {Value((num(x_31712) - w_31714)), y_31713}; invoke(t60749, NM(186), SITE(37812), t60750, uint32_t(2)); }); });
(void)({ const Value t60751 = c2_31669; ({ const Value t60752[] = {Value((num(x_31712) - (w_31714 * 1.02))), Value((num(y_31713) - (H6_31715 * 0.9))), Value((num(x_31712) - (w_31714 * 0.5))), Value((num(y_31713) - (H6_31715 * 1.05))), add(x_31712, Value((w_31714 * 0.1))), Value((num(y_31713) - H6_31715))}; invoke(t60751, NM(243), SITE(37813), t60752, uint32_t(6)); }); });
(void)({ const Value t60753 = c2_31669; ({ const Value t60754[] = {add(x_31712, Value((w_31714 * 0.7))), Value((num(y_31713) - (H6_31715 * 0.98))), add(x_31712, Value((w_31714 * 1.04))), Value((num(y_31713) - (H6_31715 * 0.6))), add(x_31712, Value(w_31714)), y_31713}; invoke(t60753, NM(243), SITE(37814), t60754, uint32_t(6)); }); });
(void)({ const Value t60755 = c2_31669; invoke(t60755, NM(184), SITE(37815), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t60759 = ({ const Value t60756[] = {(truthy(two8_31708) ? ({ const Value t60757 = K_31667; ({ const Value t60758[] = {leaf4_31682, listed({Value(152.0), Value(168.0), Value(108.0)}), Value((0.16 * num(get(L3_31670, NM(292), SITE(37816)))))}; invoke(t60757, NM(263), SITE(37817), t60758, uint32_t(3)); }); }) : leaf4_31682), Value(((al_31684 < 0.02) ? 0.8 : (0.8 + (0.2 * al_31684))))}; call(css12_31671, undefined, t60756, uint32_t(2)); }); set(c2_31669, NM(27), t60759, SITE(37818)); t60759; });
(void)({ const Value t60760 = c2_31669; invoke(t60760, NM(181), SITE(37819), nullptr, uint32_t(0)); });
}
}
if ((pink_31681 > 0.05)) {
{
(void)({ const Value t60761 = c2_31669; invoke(t60761, NM(179), SITE(37820), nullptr, uint32_t(0)); });
{ double e_31716 = 0.0;
for (; (e_31716 < 26.0); (e_31716 = (e_31716 + 1.0))) {
{
if (less(({ const Value t60763[] = {get(world_31674, NM(136), SITE(37821)), Value((4750.0 + e_31716)), Value(i_31689)}; call(G.hash_259, undefined, t60763, uint32_t(3)); }), Value((0.8 * pink_31681)), 1)) {
continue;
}
const Value t60769 = listOf(({ double t60768 = ((p_31690 + 0.5) + ({ double t60766 = (num(get(G.TUB2_3315, NM(95), SITE(37822))) - 1.0); (t60766 * num(({ const Value t60764[] = {get(world_31674, NM(136), SITE(37823)), Value((4760.0 + e_31716)), Value(double(i32(({ double t60765 = i_31689; (t60765 + (num(zz_31706) * 7.0)); })) | i32(0.0)))}; call(G.hash_259, undefined, t60764, uint32_t(3)); }))); })); f3668(Value(t60768), zz_31706, add(h4_31697, Value((0.4 * num(({ const Value t60767[] = {get(world_31674, NM(136), SITE(37824)), Value((4770.0 + e_31716)), Value(i_31689)}; call(G.hash_259, undefined, t60767, uint32_t(3)); }))))), PX_31672, PY_31673, world_31674); })); Value x_31717 = element(t60769, 0.0); Value y_31718 = element(t60769, 1.0); double R4_31719 = Jmax(1.1, (0.07 * m3_31707));
(void)({ const Value t60770 = c2_31669; ({ const Value t60771[] = {Value(({ double t60772 = (num(x_31717) - R4_31719); (t60772 - ((num(get(K_31667, NM(397), SITE(37825))) * m3_31707) * 0.3)); })), Value((num(y_31718) - R4_31719)), Value(((2.0 * R4_31719) + ((num(get(K_31667, NM(397), SITE(37826))) * m3_31707) * 0.6))), Value((2.0 * R4_31719))}; invoke(t60770, NM(244), SITE(37827), t60771, uint32_t(4)); }); });
}
} }
(void)({ const Value t60778 = ({ const Value t60773[] = {({ const Value t60774 = K_31667; ({ const Value t60775[] = {({ const Value t60776 = L3_31670; ({ const Value t60777[] = {listed({Value(222.0), Value(92.0), Value(146.0)})}; invoke(t60776, NM(296), SITE(37828), t60777, uint32_t(1)); }); }), get(L3_31670, NM(79), SITE(37829)), Value(0.1)}; invoke(t60774, NM(263), SITE(37830), t60775, uint32_t(3)); }); }), Value((0.9 / num(add(Value(1.0), get(K_31667, NM(397), SITE(37831))))))}; call(css12_31671, undefined, t60773, uint32_t(2)); }); set(c2_31669, NM(27), t60778, SITE(37832)); t60778; });
(void)({ const Value t60779 = c2_31669; invoke(t60779, NM(181), SITE(37833), nullptr, uint32_t(0)); });
}
}
}
}
}
} }
return undefined;
}
// function 99687
Value w3694(const Call& c) { (void)c;   const double x_31837 = num(c.fn->held_()[0]); const Value d_31847 = c.fn->held_()[1]; const double w_31838 = num(c.fn->held_()[2]); const double h4_31842 = num(c.fn->held_()[3]);  Value __31848 = c[0]; Value e_31849 = c[1]; 
return listed({listed({Value(({ double t61125 = ((x_31837 + ((num(d_31847) * w_31838) * 0.34)) - (w_31838 * 0.13)); (t61125 + (((num(e_31849) * w_31838) * 0.26) / 6.0)); })), Value(0.4)}), listed({Value(({ double t61126 = ((x_31837 + ((num(d_31847) * w_31838) * 0.34)) - (w_31838 * 0.13)); (t61126 + (((num(e_31849) * w_31838) * 0.26) / 6.0)); })), Value(h4_31842)})});
}
// machiya 99723
Value f3698(Value K_31864, Value P15_31865, double a2_31866, double w_31867, double s2_31868, Value X_31869, Value o_31870) { Globals& G = *now_; if (missing(o_31870)) o_31870 = Value(object()); 
Value f3_31871 = ({ const Value t61154[] = {K_31864}; call(G.near6_2489, undefined, t61154, uint32_t(1)); }); Value wood4_31873 = ({ const Value t61155[] = {({ Value t61156 = G.WOOD4_3320; element(t61156, double(i32((num(f3699(1.0, s2_31868)) * 3.0)) | i32(0.0))); })}; call(f3_31871, undefined, t61155, uint32_t(1)); }); Value tile_31874 = ({ const Value t61157[] = {({ Value t61158 = G.TILE5_3319; element(t61158, double(i32((num(f3699(2.0, s2_31868)) * 3.0)) | i32(0.0))); })}; call(f3_31871, undefined, t61157, uint32_t(1)); }); double y12_31875 = 2.85; double y2_31876 = (5.1 + (0.5 * num(f3699(3.0, s2_31868)))); Value t_31877 = ({ const Value t61159[] = {K_31864}; call(G.hourOf_3213, undefined, t61159, uint32_t(1)); }); bool open11_31878 = (less(t_31877, Value(8.0), 1) && less(t_31877, Value(21.5), 0)); Value wall5_31879 = ({ const Value t61160[] = {({ Value t61161 = listed({listed({Value(206.0), Value(188.0), Value(156.0)}), listed({Value(222.0), Value(212.0), Value(190.0)}), listed({Value(188.0), Value(164.0), Value(128.0)}), listed({Value(150.0), Value(112.0), Value(84.0)})}); element(t61161, double(i32((num(f3699(4.0, s2_31868)) * 4.0)) | i32(0.0))); })}; call(f3_31871, undefined, t61160, uint32_t(1)); });
(void)({ const Value t61162 = P15_31865; ({ const Value t61163[] = {Value((a2_31866 + 0.06)), Value(0.0), Value((w_31867 - 0.12)), Value(y2_31876), wall5_31879}; invoke(t61162, NM(112), SITE(38082), t61163, uint32_t(5)); }); });
(void)({ const Value t61164 = P15_31865; ({ const Value t61165[] = {Value((a2_31866 + 0.06)), Value(0.0), Value((w_31867 - 0.12)), Value(y12_31875), wood4_31873}; invoke(t61164, NM(112), SITE(38083), t61165, uint32_t(5)); }); });
double d_31880 = (a2_31866 + (w_31867 * (less(f3699(5.0, s2_31868), Value(0.5), 0) ? 0.1 : 0.66))); double l0_31881 = (less(f3699(5.0, s2_31868), Value(0.5), 0) ? (a2_31866 + (w_31867 * 0.38)) : (a2_31866 + 0.3));
(void)({ const Value t61166[] = {K_31864, P15_31865, Value(l0_31881), Value(0.55), Value((w_31867 * 0.52)), Value(1.75), wood4_31873, Value(s2_31868)}; call(G.lattice2_3324, undefined, t61166, uint32_t(8)); });
(void)({ const Value t61167 = P15_31865; ({ const Value t61168[] = {Value(d_31880), Value(0.0), Value((w_31867 * 0.24)), Value(2.1), ({ const Value t61169 = K_31864; ({ const Value t61170[] = {({ const Value t61171 = K_31864; ({ const Value t61172[] = {({ const Value t61173 = get(K_31864, NM(191), SITE(38084)); ({ const Value t61174[] = {listed({Value(84.0), Value(66.0), Value(52.0)})}; invoke(t61173, NM(296), SITE(38085), t61174, uint32_t(1)); }); }), G.WARM24_3205, Value(((open11_31878 ? 0.8 : 0.1) * num(({ const Value t61175[] = {K_31864}; call(G.eve3_3224, undefined, t61175, uint32_t(1)); }))))}; invoke(t61171, NM(263), SITE(38086), t61172, uint32_t(3)); }); })}; invoke(t61169, NM(262), SITE(38087), t61170, uint32_t(1)); }); })}; invoke(t61167, NM(112), SITE(38088), t61168, uint32_t(5)); }); });
if ((open11_31878 && less(f3699(6.0, s2_31868), Value(0.8), 0))) {
(void)({ const Value t61176[] = {K_31864, P15_31865, Value((d_31880 - 0.1)), Value(2.25), Value(((w_31867 * 0.24) + 0.2)), Value(0.9), ({ Value t61177 = listed({listed({Value(60.0), Value(50.0), Value(96.0)}), listed({Value(150.0), Value(48.0), Value(44.0)}), listed({Value(64.0), Value(90.0), Value(70.0)}), listed({Value(236.0), Value(232.0), Value(220.0)})}); element(t61177, double(i32((num(f3699(7.0, s2_31868)) * 4.0)) | i32(0.0))); }), (less(f3699(8.0, s2_31868), Value(0.6), 0) ? ({ const Value t61178[] = {listed({TX(2353), TX(2354), TX(2355), TX(2356), TX(2357)}), Value((num(f3699(8.0, s2_31868)) / 0.6))}; call(G.pickOf3_3279, undefined, t61178, uint32_t(2)); }) : null)}; call(G.noren_3238, undefined, t61176, uint32_t(8)); });
}
(void)({ const Value t61179 = P15_31865; ({ const Value t61180[] = {listed({listed({Value((a2_31866 - 0.25)), Value((y12_31875 - 0.05))}), listed({Value((a2_31866 + 0.1)), Value((y12_31875 + 0.7))}), listed({Value(((a2_31866 + w_31867) - 0.1)), Value((y12_31875 + 0.7))}), listed({Value(((a2_31866 + w_31867) + 0.25)), Value((y12_31875 - 0.05))})}), tile_31874}; invoke(t61179, NM(274), SITE(38089), t61180, uint32_t(2)); }); });
if (less(get(P15_31865, NM(264), SITE(38090)), Value(4.0), 1)) {
{
Value l_31884 = Value(array());
{ double e_31885 = 0.3;
for (; (e_31885 < w_31867); (void)(e_31885 = (e_31885 + 0.42))) {
(void)({ const Value t61182 = l_31884; ({ const Value t61183[] = {listed({listed({Value((a2_31866 + e_31885)), Value(y12_31875)}), listed({Value((a2_31866 + e_31885)), Value((y12_31875 + 0.66))})})}; invoke(t61182, NM(2), SITE(38091), t61183, uint32_t(1)); }); });
} }
(void)({ const Value t61184 = P15_31865; ({ const Value t61185[] = {l_31884, ({ const Value t61186[] = {K_31864, Value(0.14)}; call(G.shade7_3232, undefined, t61186, uint32_t(2)); }), Value(0.7)}; invoke(t61184, NM(275), SITE(38092), t61185, uint32_t(3)); }); });
}
}
Value u_31882 = f3699(9.0, s2_31868);
if (less(u_31882, Value(0.5), 0)) {
(void)({ const Value t61187[] = {K_31864, P15_31865, Value((a2_31866 + (w_31867 * 0.16))), Value((y12_31875 + 1.05)), Value((w_31867 * 0.68)), Value(0.7), ({ const Value t61188[] = {G.PLASTER4_3321}; call(f3_31871, undefined, t61188, uint32_t(1)); }), Value((s2_31868 + 9.0)), Value(0.3)}; call(G.lattice2_3324, undefined, t61187, uint32_t(9)); });
} else {
{
(void)({ const Value t61189[] = {K_31864, P15_31865, Value((a2_31866 + (w_31867 * 0.14))), Value((y12_31875 + 0.95)), Value((w_31867 * 0.72)), Value(1.05), Value(6.0), Value((s2_31868 + 9.0)), wood4_31873}; call(G.shoji_3323, undefined, t61189, uint32_t(9)); });
(void)({ const Value t61190 = P15_31865; ({ const Value t61191[] = {({ Arr* t61192 = array(2); t61192->push(listed({listed({Value((a2_31866 + (w_31867 * 0.1))), Value((y12_31875 + 1.15))}), listed({Value((a2_31866 + (w_31867 * 0.9))), Value((y12_31875 + 1.15))})})); spread(t61192, ({ const Value t61193 = global(NM(174), SITE(38093)); ({ const Value t61194[] = {made(SHAPE(12), {Value(9.0)}), Value(function(w3700, "", 2, {Value(a2_31866), Value(w_31867), Value(y12_31875)}, 2))}; invoke(t61193, NM(130), SITE(38094), t61194, uint32_t(2)); }); })); Value{t61192}; }), wood4_31873, Value(1.0)}; invoke(t61190, NM(275), SITE(38095), t61191, uint32_t(3)); }); });
}
}
(void)({ const Value t61195[] = {K_31864, P15_31865, Value((a2_31866 + (w_31867 / 2.0))), Value((w_31867 - 0.1)), Value(y2_31876), Value(1.9), tile_31874, made(SHAPE(575), {TX(190), Value(0.3), Value(0.24), Value(0.42)})}; call(G.roof2_3233, undefined, t61195, uint32_t(8)); });
if (less(f3699(10.0, s2_31868), Value(0.55), 0)) {
(void)({ const Value t61196 = P15_31865; ({ const Value t61197[] = {listed({listed({Value((a2_31866 + 0.3)), Value(0.0)}), listed({Value((a2_31866 + 0.36)), Value(0.9), Value((a2_31866 + 0.75)), Value(1.05)}), listed({Value((l0_31881 + (w_31867 * 0.5))), Value(1.05)}), listed({Value(((l0_31881 + (w_31867 * 0.5)) + 0.02)), Value(0.0)})}), ({ const Value t61198[] = {listed({Value(190.0), Value(160.0), Value(104.0)})}; call(f3_31871, undefined, t61198, uint32_t(1)); })}; invoke(t61196, NM(512), SITE(38096), t61197, uint32_t(2)); }); });
}
if ((less(f3699(10.0, s2_31868), Value(0.55), 0) && less(get(P15_31865, NM(264), SITE(38097)), Value(5.0), 1))) {
(void)({ const Value t61199 = P15_31865; ({ const Value t61200[] = {({ const Value t61201 = global(NM(174), SITE(38098)); ({ const Value t61202[] = {made(SHAPE(12), {Value(13.0)}), Value(function(w3701, "", 2, {Value(a2_31866), Value(w_31867)}, 2))}; invoke(t61201, NM(130), SITE(38099), t61202, uint32_t(2)); }); }), ({ const Value t61203[] = {K_31864, Value(0.2)}; call(G.shade7_3232, undefined, t61203, uint32_t(2)); }), Value(0.8)}; invoke(t61199, NM(275), SITE(38100), t61200, uint32_t(3)); }); });
}
if (less(f3699(11.0, s2_31868), Value(0.6), 0)) {
(void)({ const Value t61204[] = {K_31864, P15_31865, Value(((d_31880 + (w_31867 * 0.12)) + (less(f3699(5.0, s2_31868), Value(0.5), 0) ? (w_31867 * 0.2) : ((-w_31867) * 0.2)))), Value(1.95), Value(0.42), Value(0.66), ({ const Value t61205[] = {listed({TX(2353), TX(2324), TX(2358), TX(2)}), f3699(12.0, s2_31868)}; call(G.pickOf3_3279, undefined, t61205, uint32_t(2)); }), (less(f3699(12.0, s2_31868), Value(0.5), 0) ? ({ 0.0; undefined; }) : listed({Value(240.0), Value(232.0), Value(212.0)})), (less(f3699(12.0, s2_31868), Value(0.5), 0) ? ({ 0.0; undefined; }) : listed({Value(40.0), Value(34.0), Value(32.0)}))}; call(G.chochin_3237, undefined, t61204, uint32_t(9)); });
}
if ((open11_31878 && less(f3699(13.0, s2_31868), Value(0.55), 0))) {
(void)({ const Value t61206[] = {K_31864, P15_31865, Value((a2_31866 + (w_31867 * (less(f3699(5.0, s2_31868), Value(0.5), 0) ? 0.72 : 0.06)))), Value((y12_31875 + 0.82)), Value((w_31867 * 0.22)), Value(1.1), ({ const Value t61207[] = {get(G.WORD_3221, NM(86), SITE(38101)), Value(s2_31868)}; call(G.turnOf_3276, undefined, t61207, uint32_t(2)); }), listed({Value(92.0), Value(68.0), Value(50.0)}), made(SHAPE(556), {Value(0.4), listed({Value(240.0), Value(228.0), Value(196.0)})})}; call(G.plate4_3230, undefined, t61206, uint32_t(9)); });
}
if ((!equal(get(o_31870, NM(286), SITE(38102)), Value(false)) && less(({ const Value t61208[] = {K_31864}; call(G.eve3_3224, undefined, t61208, uint32_t(1)); }), Value(0.04), 1))) {
(void)({ const Value t61209[] = {K_31864, ({ const Value t61210 = P15_31865; ({ const Value t61211[] = {Value((d_31880 + (w_31867 * 0.12)))}; invoke(t61210, NM(113), SITE(38103), t61211, uint32_t(1)); }); }), ({ const Value t61212 = P15_31865; ({ const Value t61213[] = {Value(1.2)}; invoke(t61212, NM(270), SITE(38104), t61213, uint32_t(1)); }); }), Value((3.0 * num(get(P15_31865, NM(264), SITE(38105))))), G.WARM24_3205, Value(((0.4 * num(({ const Value t61214[] = {K_31864}; call(G.eve3_3224, undefined, t61214, uint32_t(1)); }))) * (open11_31878 ? 1.0 : 0.2)))}; call(G.glow3_2493, undefined, t61209, uint32_t(6)); });
}
return undefined;
}
// one9 101778
Value f3782(double X2_32591, double s3_32592, bool still12_32583, Value u_32584, Value look7_32579, bool dress9_32570, Value t_32565, Value K_32564, double z_32587, Value d_32569, double dir_32582) { Globals& G = *now_; 
Value w_32593 = (still12_32583 ? ({ 0.0; undefined; }) : ({ Value t63316 = ({ const Value t63314[] = {u_32584}; call(G.step3_3375, undefined, t63314, uint32_t(1)); }); add(t63316, Value((num(({ const Value t63315[] = {Value(s3_32592), Value(79.0)}; call(G.hash_259, undefined, t63315, uint32_t(2)); })) * 3.0))); })); bool town2_32594 = ((equal(look7_32579, TX(2375)) || equal(look7_32579, TX(189))) || equal(look7_32579, TX(2291)));
if (((town2_32594 && dress9_32570) && ({ Value t63318 = ({ const Value t63317[] = {Value(s3_32592), Value(80.0)}; call(G.hash_259, undefined, t63317, uint32_t(2)); }); less(t63318, Value(((equal(look7_32579, TX(189)) && less(t_32565, Value(16.0), 1)) ? 0.7 : 0.2)), 0); }))) {
return ({ Value t63323 = ({ const Value t63319[] = {Value(s3_32592), Value(997.0)}; call(G.mod2_3278, undefined, t63319, uint32_t(2)); }); f3779(K_32564, Value(X2_32591), Value(z_32587), t63323, made(SHAPE(591), {Value((equal(look7_32579, TX(189)) || less(({ const Value t63320 = G.WHEN_3217; ({ const Value t63321[] = {d_32569}; invoke(t63320, NM(1694), SITE(39084), t63321, uint32_t(1)); }); }), Value(0.5), 1))), Value(dir_32582), w_32593, Value(0.94), Value((less(({ const Value t63322[] = {Value(s3_32592), Value(81.0)}; call(G.hash_259, undefined, t63322, uint32_t(2)); }), Value(0.3), 0) ? 1.0 : 0.0))})); });
}
bool suit2_32595 = (((equal(look7_32579, TX(411)) || equal(look7_32579, TX(2290))) || equal(look7_32579, TX(1999))) && less(({ const Value t63324[] = {Value(s3_32592), Value(82.0)}; call(G.hash_259, undefined, t63324, uint32_t(2)); }), Value(0.4), 0));
(void)({ const Value t63325 = K_32564; ({ const Value t63326[] = {Value(X2_32591), Value(z_32587), ({ Obj* t63327 = object(7); copyInto(t63327, ({ const Value t63328 = K_32564; ({ const Value t63329[] = {({ const Value t63330[] = {Value(s3_32592), Value(9973.0)}; call(G.mod2_3278, undefined, t63330, uint32_t(2)); })}; invoke(t63328, NM(378), SITE(39085), t63329, uint32_t(1)); }); })); t63327->put(NM(144), Value(dir_32582)); t63327->put(NM(141), w_32593); t63327->put(NM(143), (still12_32583 ? (less(({ const Value t63331[] = {Value(s3_32592), Value(83.0)}; call(G.hash_259, undefined, t63331, uint32_t(2)); }), Value(0.6), 0) ? TX(68) : TX(70)) : ({ 0.0; undefined; }))); t63327->put(NM(163), Value((0.95 + (0.08 * num(({ const Value t63332[] = {Value(s3_32592), Value(84.0)}; call(G.hash_259, undefined, t63332, uint32_t(2)); })))))); t63327->put(NM(58), (less(({ const Value t63333[] = {Value(s3_32592), Value(85.0)}; call(G.hash_259, undefined, t63333, uint32_t(2)); }), Value(0.3), 0) ? TX(81) : ({ 0.0; undefined; }))); copyInto(t63327, (suit2_32595 ? made(SHAPE(185), {((less(d_32569, Value(150.0), 1) && less(d_32569, Value(272.0), 0)) ? TX(2441) : TX(2442)), TX(2443), ({ 0.0; undefined; })}) : Value(object()))); Value{t63327}; })}; invoke(t63325, NM(156), SITE(39086), t63326, uint32_t(3)); }); });
return undefined;
}
// function 102976
Value w3789(const Call& c) { Globals& G = *now_; (void)c;   const Value z_32640 = c.fn->held_()[0]; const Value K_32638 = c.fn->held_()[1]; const Value n3_32639 = c.fn->held_()[2]; const Value i0_32641 = c.fn->held_()[3]; const Value N8_32642 = c.fn->held_()[4]; const Value x02_32643 = c.fn->held_()[5]; const Value dx_32644 = c.fn->held_()[6]; const Value SP_32645 = c.fn->held_()[7]; const Value Y_32646 = c.fn->held_()[8]; const Value A3_32647 = c.fn->held_()[9]; const Value B13_32648 = c.fn->held_()[10];   
if (truthy(({ const bool t63479 = equal(z_32640, Value(15000.0)); !t63479 ? Value(t63479) : ({ const Value t63478 = f3788(TX(2459), A3_32647, B13_32648); truthy(t63478) ? t63478 : f3788(TX(2460), A3_32647, B13_32648); }); }))) {
(void)f3520(K_32638);
}
if (truthy(({ const bool t63480 = (less(z_32640, Value(1800.0), 2) && less(z_32640, Value(95.0), 3)); !t63480 ? Value(t63480) : f3788(TX(2461), A3_32647, B13_32648); }))) {
(void)f3543(K_32638, n3_32639, z_32640, i0_32641, N8_32642, x02_32643, dx_32644, SP_32645, Y_32646);
}
if (truthy(({ const Value t63481 = element(G.FIELD4_3401, z_32640); !truthy(t63481) ? t63481 : f3788(TX(2075), A3_32647, B13_32648); }))) {
(void)f3527(K_32638, n3_32639, z_32640, i0_32641, N8_32642, x02_32643, dx_32644, SP_32645, Y_32646);
}
if (truthy(({ const Value t63482 = element(G.FIELD4_3401, z_32640); !truthy(t63482) ? t63482 : f3788(TX(938), A3_32647, B13_32648); }))) {
(void)f3534(K_32638, n3_32639, z_32640, i0_32641, N8_32642, x02_32643, dx_32644, SP_32645, Y_32646);
}
return undefined;
}
// function 104985
Value w3852(const Call& c) { (void)c;   const Value r_33185 = c.fn->held_()[0]; Box* m3_33250 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value sd_33166 = c.fn->held_()[2]; Box* i_33184 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* j_33180 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value side7_33182 = c.fn->held_()[5];  Value e_33255 = c[0]; 
return f3849(add(e_33255, Value((60.0 * num(m3_33250->v)))), sd_33166, i_33184, j_33180, side7_33182);
}
// function 105009
Value w3858(const Call& c) { (void)c;   const double X_33283 = num(c.fn->held_()[0]);  Value b_33303 = c[0]; 
return Value((((!truthy(get(b_33303, NM(398), SITE(39690))) && less(get(b_33303, NM(479), SITE(39691)), Value(7.0), 3)) && (X_33283 > (num(get(b_33303, NM(78), SITE(39692))) - 150.0))) && less(Value(X_33283), add(get(b_33303, NM(76), SITE(39693)), Value(150.0)), 0)));
}
// function 105212
Value w3900(const Call& c) { (void)c;   const Value X_33622 = c.fn->held_()[0]; const Value z_33621 = c.fn->held_()[1]; const Value side7_33618 = c.fn->held_()[2]; const Value sc_33592 = c.fn->held_()[3]; const Value out10_33594 = c.fn->held_()[4];  Value e_33634 = c[0]; 
return f3899(add(X_33622, e_33634), z_33621, side7_33618, sc_33592, out10_33594);
}
// ground5 105225
Value f3902(Value t_33640, Value sc_33592, Value X_33622, Value z_33621, Value side7_33618) { 
Value c2_33641 = get(({ const Value t64902 = sc_33592; ({ const Value t64903[] = {X_33622, z_33621, get(t_33640, NM(202), SITE(39980)), side7_33618}; invoke(t64902, NM(1703), SITE(39981), t64903, uint32_t(4)); }); }), NM(159), SITE(39982));
return ({ const Value t64904 = sc_33592; ({ const Value t64905[] = {listed({Value((num(element(c2_33641, 0.0)) * 0.96)), Value((num(element(c2_33641, 1.0)) * 0.96)), Value((num(element(c2_33641, 2.0)) * 0.96))})}; invoke(t64904, NM(309), SITE(39983), t64905, uint32_t(1)); }); });
}
// strip5 105236
Value f3909(Value a2_33656, Value b2_33657, Box* last4_33619, Value now4_33633, Value L3_33593, Value m3_33648) { 
for (Walk t64909(listed({listed({last4_33619->v, a2_33656}), listed({last4_33619->v, b2_33657}), listed({now4_33633, b2_33657}), listed({last4_33619->v, a2_33656}), listed({now4_33633, b2_33657}), listed({now4_33633, a2_33656})})); t64909.next();) { const Value t64910 = listOf(t64909.now()); Value t_33658 = element(t64910, 0.0); Value k_33659 = element(t64910, 1.0);
(void)f3908(t_33658, k_33659, L3_33593, m3_33648);
}
return undefined;
}
// pt 105250
Value f3911(Value X_33672, Value o_33673, Value y_33674, Value C6_33669, Value sc_33660, Value out10_33662) { Globals& G = *now_; 
Value p_33675 = ({ const Value t64953 = C6_33669; ({ const Value t64954[] = {X_33672}; invoke(t64953, NM(196), SITE(40019), t64954, uint32_t(1)); }); });
if (!truthy(p_33675)) {
(void)({ const Value t64955 = C6_33669; ({ const Value t64956[] = {X_33672, (p_33675 = ({ const Value t64957 = sc_33660; ({ const Value t64958[] = {X_33672, out10_33662}; invoke(t64957, NM(193), SITE(40020), t64958, uint32_t(2)); }); }))}; invoke(t64955, NM(199), SITE(40021), t64956, uint32_t(2)); }); });
}
Value v_33676 = ({ const Value t64959[] = {p_33675, o_33673}; call(G.bow2_3457, undefined, t64959, uint32_t(2)); });
return listed({({ Value t64960 = get(p_33675, NM(7), SITE(40022)); add(t64960, Value((num(get(p_33675, NM(159), SITE(40023))) * num(v_33676)))); }), Value((num(y_33674) - num(get(out10_33662, NM(8), SITE(40024))))), ({ Value t64961 = get(p_33675, NM(138), SITE(40025)); add(t64961, Value((num(get(p_33675, NM(145), SITE(40026))) * num(v_33676)))); })});
}
// function 105484
Value w3941(const Call& c) { (void)c;     Value e_33891 = c[0]; 
return Value((truthy(get(get(e_33891, NM(1029), SITE(40483)), NM(1721), SITE(40484))) ? 0.0 : (less(get(e_33891, NM(247), SITE(40482)), Value(0.1), 0) ? 0.82 : (less(get(e_33891, NM(247), SITE(40481)), Value(1.0), 0) ? 0.5 : 0.0))));
}
// function 105563
Value w3973(const Call& c) { Globals& G = *now_; (void)c;   const Value sc_33873 = c.fn->held_()[0];  Value e_33952 = c[0]; 
return ({ const Value t65576[] = {sc_33873, get(e_33952, NM(1029), SITE(40587))}; call(G.R__3536, undefined, t65576, uint32_t(2)); });
}
// facet 105670
Value f4003(Value p_34111, Value q2_34112, Value r_34113, double bx3_34047, double bz_34048, Value Q5_34022, double dx_34042, double dz_34043) { Globals& G = *now_; 
Value u_34114 = listed({Value(({ Value t65799 = element(q2_34112, 0.0); (num(t65799) - num(element(p_34111, 0.0))); })), Value(({ Value t65800 = element(q2_34112, 1.0); (num(t65800) - num(element(p_34111, 1.0))); })), Value(({ Value t65801 = element(q2_34112, 2.0); (num(t65801) - num(element(p_34111, 2.0))); }))}); Value v_34115 = listed({Value(({ Value t65802 = element(r_34113, 0.0); (num(t65802) - num(element(p_34111, 0.0))); })), Value(({ Value t65803 = element(r_34113, 1.0); (num(t65803) - num(element(p_34111, 1.0))); })), Value(({ Value t65804 = element(r_34113, 2.0); (num(t65804) - num(element(p_34111, 2.0))); }))}); double nx_34116 = ({ double t65807 = ({ Value t65805 = element(u_34114, 1.0); (num(t65805) * num(element(v_34115, 2.0))); }); (t65807 - ({ Value t65806 = element(u_34114, 2.0); (num(t65806) * num(element(v_34115, 1.0))); })); }); double ny_34117 = ({ double t65810 = ({ Value t65808 = element(u_34114, 2.0); (num(t65808) * num(element(v_34115, 0.0))); }); (t65810 - ({ Value t65809 = element(u_34114, 0.0); (num(t65809) * num(element(v_34115, 2.0))); })); }); double nz_34118 = ({ double t65813 = ({ Value t65811 = element(u_34114, 0.0); (num(t65811) * num(element(v_34115, 1.0))); }); (t65813 - ({ Value t65812 = element(u_34114, 1.0); (num(t65812) * num(element(v_34115, 0.0))); })); }); double l_34119 = ({ const double t65814 = Jhypot({nx_34116, ny_34117, nz_34118}); truthy(t65814) ? t65814 : 1.0; }); double s2_34120 = ((((nx_34116 * bx3_34047) + (nz_34118 * bz_34048)) > 0.0) ? (-1.0) : 1.0);
return ({ const Value t65815[] = {Value((1.0 + (num(get(Q5_34022, NM(127), SITE(40810))) * ((0.42 * (((s2_34120 * ny_34117) / l_34119) - 0.28)) + (((0.3 * s2_34120) * ((nx_34116 * dx_34042) + (nz_34118 * dz_34043))) / l_34119))))), Value(0.58), Value(1.3)}; call(G.clamp4_255, undefined, t65815, uint32_t(3)); });
}
// lo 106371
double f4037(Value p_34441) { 
return ((-num(get(p_34441, NM(1698), SITE(41114)))) - 0.5);
}
Value w4037(const Call& c) { (void)c;  return Value(f4037(c[0])); }
// build5 106987
Value f4070(Value sc_34669, Value L3_34670, Value out10_34671, Value t_34672) { Globals& G = *now_; 
Value w_34673 = get(sc_34669, NM(4), SITE(41256)); double a2_34674 = ({ Value t66687 = get(t_34672, NM(78), SITE(41257)); Jmax(num(t66687), num(get(out10_34671, NM(78), SITE(41258)))); }); double b_34675 = ({ Value t66689 = get(t_34672, NM(76), SITE(41259)); Jmin(num(t66689), num(({ Value t66688 = get(out10_34671, NM(78), SITE(41260)); add(t66688, get(out10_34671, NM(59), SITE(41261))); }))); });
if (((b_34675 - a2_34674) < 0.05)) {
return undefined;
}
Value K_34676 = ({ const Value t66690[] = {w_34673, t_34672}; call(G.kitOf2_361, undefined, t66690, uint32_t(2)); }); Value C6_34677 = construct(global(NM(422), SITE(41262)), nullptr, uint32_t(0));
Value tint4_34681 = (({ Value t66691 = element(get(K_34676, NM(241), SITE(41263)), 0.0); less(t66691, add(element(get(K_34676, NM(241), SITE(41264)), 2.0), Value(60.0)), 1); }) ? listed({Value(1.0), Value(0.87), Value(0.66)}) : listed({Value(0.95), Value(1.0), Value(1.0)}));
Value list5_34686 = f29(w_34673, t_34672, (a2_34674 - 4.0), (b_34675 + 4.0), K_34676); Value holes2_34687 = ({ const Value t66692 = list5_34686; ({ const Value t66693[] = {Value(function(w4078, "", 1, {}, 2))}; invoke(t66692, NM(53), SITE(41265), t66693, uint32_t(1)); }); });
Value cut3_34688 = ({ const Value t66694[] = {listed({Value(a2_34674), Value(b_34675)})}; construct(global(NM(482), SITE(41266)), t66694, uint32_t(1)); });
{ Value s2_34723 = ({ Value t66699 = get(t_34672, NM(78), SITE(41267)); add(t66699, Value((({ double t66698 = std::ceil(({ double t66697 = (a2_34674 - num(get(t_34672, NM(78), SITE(41268)))); (t66697 / (G.LAMPS2_362 / 2.0)); })); (t66698 * G.LAMPS2_362); }) / 2.0))); });
for (; less(s2_34723, Value(b_34675), 0); (void)(s2_34723 = ({ Value t66695 = s2_34723; add(t66695, Value((G.LAMPS2_362 / 2.0))); }))) {
if (less(s2_34723, Value(a2_34674), 1)) {
(void)({ const Value t66700 = cut3_34688; ({ const Value t66701[] = {s2_34723}; invoke(t66700, NM(240), SITE(41269), t66701, uint32_t(1)); }); });
}
} }
for (Walk t66702(holes2_34687); t66702.next();) { Value q2_34724 = t66702.now();
for (Walk t66703(listed({Value((-1.0)), Value(1.0)})); t66703.next();) { Value e_34725 = t66703.now();
{
Value s2_34726 = ({ Value t66705 = get(q2_34724, NM(113), SITE(41270)); add(t66705, Value((num(e_34725) * num(get(({ const Value t66704[] = {q2_34724}; call(G.niche_363, undefined, t66704, uint32_t(1)); }), NM(370), SITE(41271)))))); });
if ((less(s2_34726, Value(a2_34674), 1) && less(s2_34726, Value(b_34675), 0))) {
(void)({ const Value t66706 = cut3_34688; ({ const Value t66707[] = {s2_34726}; invoke(t66706, NM(240), SITE(41272), t66707, uint32_t(1)); }); });
}
}
}
}
Value S37_34689 = ({ const Value t66709 = ({ Arr* t66708 = array(1); spread(t66708, cut3_34688); Value{t66708}; }); ({ const Value t66710[] = {Value(function(w4079, "", 2, {}, 2))}; invoke(t66709, NM(68), SITE(41273), t66710, uint32_t(1)); }); });

Value coat3_34692 = (truthy(get(K_34676, NM(1062), SITE(41275))) ? f4074(({ const Value t66711[] = {get(K_34676, NM(1062), SITE(41274)), Value(0.5)}; call(G.dim7_3619, undefined, t66711, uint32_t(2)); }), tint4_34681) : f4074(listed({Value(74.0), Value(73.0), Value(69.0)}), tint4_34681)); Value foot8_34693 = (truthy(get(K_34676, NM(1062), SITE(41277))) ? f4074(({ const Value t66712[] = {({ const Value t66713[] = {get(K_34676, NM(1062), SITE(41276)), Value(0.5)}; call(G.dim7_3619, undefined, t66713, uint32_t(2)); }), listed({Value(40.0), Value(38.0), Value(34.0)}), Value(0.62)}; call(G.mixc8_3620, undefined, t66712, uint32_t(3)); }), tint4_34681) : f4074(listed({Value(58.0), Value(57.0), Value(53.0)}), tint4_34681)); Value roof5_34694 = f4074(listed({Value(58.0), Value(57.0), Value(54.0)}), tint4_34681);
{ double i_34751 = 0.0;
for (; ({ double t66715 = (i_34751 + 1.0); less(Value(t66715), lengthOf(S37_34689, SITE(41278)), 0); }); (i_34751 = (i_34751 + 1.0))) {
{
Value s0_34752 = element(S37_34689, i_34751); Value s1_34753 = element(S37_34689, (i_34751 + 1.0)); double m3_34754 = (num(add(s0_34752, s1_34753)) / 2.0); double l0_34755 = ({ double t66716 = f4075(s0_34752, t_34672); (t66716 * f4077(m3_34754, t_34672, K_34676)); }); double l1_34756 = ({ double t66717 = f4075(s1_34753, t_34672); (t66717 * f4077(m3_34754, t_34672, K_34676)); }); Value p_34757 = f4071(s0_34752, C6_34677, sc_34669, out10_34671); Value q2_34758 = f4071(s1_34753, C6_34677, sc_34669, out10_34671);
(void)({ p_34757; undefined; });
(void)({ q2_34758; undefined; });
for (Walk t66718(listed({Value((-1.0)), Value(1.0)})); t66718.next();) { Value e_34759 = t66718.now();
{
Value hole5_34760 = ({ const Value t66719 = holes2_34687; ({ const Value t66720[] = {Value(function(w4082, "", 1, {e_34759, Value(m3_34754)}, 2))}; invoke(t66719, NM(380), SITE(41279), t66720, uint32_t(1)); }); }); Value H6_34761 = (truthy(hole5_34760) ? get(({ const Value t66721[] = {hole5_34760}; call(G.niche_363, undefined, t66721, uint32_t(1)); }), NM(454), SITE(41280)) : Value(0.0));
if (!truthy(hole5_34760)) {
{
(void)({ double t66724 = G.FOOT_3625; Value t66725 = ({ const Value t66722[] = {foot8_34693, Value((l0_34755 * 0.72))}; call(G.dim7_3619, undefined, t66722, uint32_t(2)); }); f4081(e_34759, s0_34752, s1_34753, Value(0.0), Value(t66724), 0.0, 0.0, t66725, ({ const Value t66723[] = {foot8_34693, Value((l1_34756 * 0.72))}; call(G.dim7_3619, undefined, t66723, uint32_t(2)); }), 18.0, 1.0, L3_34670, C6_34677, sc_34669, out10_34671, t_34672, K_34676); });
(void)({ double t66728 = G.FOOT_3625; double t66729 = G.PANEL3_3624; Value t66730 = ({ const Value t66726[] = {coat3_34692, Value(l0_34755)}; call(G.dim7_3619, undefined, t66726, uint32_t(2)); }); f4081(e_34759, s0_34752, s1_34753, Value(t66728), Value(t66729), 0.0, 0.0, t66730, ({ const Value t66727[] = {coat3_34692, Value(l1_34756)}; call(G.dim7_3619, undefined, t66727, uint32_t(2)); }), 18.0, 1.0, L3_34670, C6_34677, sc_34669, out10_34671, t_34672, K_34676); });
}
} else {
if (less(H6_34761, Value(G.PANEL3_3624), 0)) {
(void)({ double t66733 = G.PANEL3_3624; Value t66734 = ({ const Value t66731[] = {coat3_34692, Value(l0_34755)}; call(G.dim7_3619, undefined, t66731, uint32_t(2)); }); f4081(e_34759, s0_34752, s1_34753, H6_34761, Value(t66733), 0.0, 0.0, t66734, ({ const Value t66732[] = {coat3_34692, Value(l1_34756)}; call(G.dim7_3619, undefined, t66732, uint32_t(2)); }), 18.0, 1.0, L3_34670, C6_34677, sc_34669, out10_34671, t_34672, K_34676); });
}
}
(void)({ double t66737 = G.PANEL3_3624; Value t66738 = ({ const Value t66735[] = {roof5_34694, Value((0.7 * l0_34755))}; call(G.dim7_3619, undefined, t66735, uint32_t(2)); }); f4081(e_34759, s0_34752, s1_34753, Value(t66737), Value(2.75), 0.0, 0.0, t66738, ({ const Value t66736[] = {roof5_34694, Value((0.7 * l1_34756))}; call(G.dim7_3619, undefined, t66736, uint32_t(2)); }), MISSING, MISSING, L3_34670, C6_34677, sc_34669, out10_34671, t_34672, K_34676); });
(void)({ double t66741 = (G.PANEL3_3624 - 0.04); double t66742 = (G.PANEL3_3624 + 0.08); Value t66743 = f4074(({ const Value t66739[] = {listed({Value(96.0), Value(98.0), Value(98.0)}), Value(l0_34755)}; call(G.dim7_3619, undefined, t66739, uint32_t(2)); }), tint4_34681); f4081(e_34759, s0_34752, s1_34753, Value(t66741), Value(t66742), 0.05, 0.05, t66743, f4074(({ const Value t66740[] = {listed({Value(96.0), Value(98.0), Value(98.0)}), Value(l1_34756)}; call(G.dim7_3619, undefined, t66740, uint32_t(2)); }), tint4_34681), MISSING, MISSING, L3_34670, C6_34677, sc_34669, out10_34671, t_34672, K_34676); });
if (truthy(({ const Value t66744 = get(K_34676, NM(49), SITE(41281)); !truthy(t66744) ? t66744 : Value(!truthy(hole5_34760)); }))) {
(void)({ double t66747 = G.FOOT_3625; double t66748 = (G.FOOT_3625 + 0.16); Value t66749 = f4074(({ const Value t66745[] = {get(K_34676, NM(49), SITE(41282)), Value((0.55 * l0_34755))}; call(G.dim7_3619, undefined, t66745, uint32_t(2)); }), tint4_34681); f4081(e_34759, s0_34752, s1_34753, Value(t66747), Value(t66748), 0.03, 0.03, t66749, f4074(({ const Value t66746[] = {get(K_34676, NM(49), SITE(41283)), Value((0.55 * l1_34756))}; call(G.dim7_3619, undefined, t66746, uint32_t(2)); }), tint4_34681), MISSING, MISSING, L3_34670, C6_34677, sc_34669, out10_34671, t_34672, K_34676); });
}
(void)({ double t66752 = G.KERB3_3626; Value t66753 = f4074(({ const Value t66750[] = {listed({Value(62.0), Value(62.0), Value(60.0)}), Value(l0_34755)}; call(G.dim7_3619, undefined, t66750, uint32_t(2)); }), tint4_34681); f4081(e_34759, s0_34752, s1_34753, Value(0.17), Value(0.17), 0.0, t66752, t66753, f4074(({ const Value t66751[] = {listed({Value(62.0), Value(62.0), Value(60.0)}), Value(l1_34756)}; call(G.dim7_3619, undefined, t66751, uint32_t(2)); }), tint4_34681), MISSING, MISSING, L3_34670, C6_34677, sc_34669, out10_34671, t_34672, K_34676); });
if (!truthy(get(K_34676, NM(1498), SITE(41284)))) {
(void)({ double t66756 = G.KERB3_3626; double t66757 = G.KERB3_3626; Value t66758 = f4074(({ const Value t66754[] = {listed({Value(112.0), Value(111.0), Value(104.0)}), Value(l0_34755)}; call(G.dim7_3619, undefined, t66754, uint32_t(2)); }), tint4_34681); f4081(e_34759, s0_34752, s1_34753, Value((-0.12)), Value(0.17), t66756, t66757, t66758, f4074(({ const Value t66755[] = {listed({Value(112.0), Value(111.0), Value(104.0)}), Value(l1_34756)}; call(G.dim7_3619, undefined, t66755, uint32_t(2)); }), tint4_34681), MISSING, MISSING, L3_34670, C6_34677, sc_34669, out10_34671, t_34672, K_34676); });
}
}
}
}
} }
if (truthy(get(K_34676, NM(1498), SITE(41285)))) {
{ double n3_34763 = std::floor(((a2_34674 - num(get(t_34672, NM(78), SITE(41286)))) / 2.5));
for (; less(({ Value t66760 = get(t_34672, NM(78), SITE(41287)); add(t66760, Value((n3_34763 * 2.5))); }), Value((b_34675 - 0.01)), 0); (n3_34763 = (n3_34763 + 1.0))) {
{
double s2_34764 = Jmax(a2_34674, num(({ Value t66761 = get(t_34672, NM(78), SITE(41288)); add(t66761, Value((n3_34763 * 2.5))); }))); double s1_34765 = Jmin(b_34675, num(add(({ Value t66762 = get(t_34672, NM(78), SITE(41289)); add(t66762, Value((n3_34763 * 2.5))); }), Value(2.5)))); double l_34766 = f4075(Value((s2_34764 + 1.2)), t_34672);
for (Walk t66763(listed({Value((-1.0)), Value(1.0)})); t66763.next();) { Value e_34767 = t66763.now();
(void)({ double t66768 = G.KERB3_3626; double t66769 = G.KERB3_3626; Value t66770 = f4074(({ const Value t66764[] = {({ Value t66765 = get(K_34676, NM(1498), SITE(41290)); element(t66765, double(i32(n3_34763) & i32(1.0))); }), Value((0.62 * l_34766))}; call(G.dim7_3619, undefined, t66764, uint32_t(2)); }), tint4_34681); f4081(e_34767, Value(s2_34764), Value(s1_34765), Value((-0.12)), Value(0.17), t66768, t66769, t66770, f4074(({ const Value t66766[] = {({ Value t66767 = get(K_34676, NM(1498), SITE(41291)); element(t66767, double(i32(n3_34763) & i32(1.0))); }), Value((0.62 * l_34766))}; call(G.dim7_3619, undefined, t66766, uint32_t(2)); }), tint4_34681), MISSING, MISSING, L3_34670, C6_34677, sc_34669, out10_34671, t_34672, K_34676); });
}
}
} }
}
for (Walk t66771(listed({listed({get(t_34672, NM(78), SITE(41292)), Value(equal(Value(a2_34674), get(t_34672, NM(78), SITE(41293))))}), listed({get(t_34672, NM(76), SITE(41294)), Value(equal(Value(b_34675), get(t_34672, NM(76), SITE(41295))))})})); t66771.next();) { const Value t66772 = listOf(t66771.now()); Value s2_34768 = element(t66772, 0.0); Value on13_34769 = element(t66772, 1.0);
if (truthy(on13_34769)) {
{
Value p_34770 = f4071(s2_34768, C6_34677, sc_34669, out10_34671);
for (Walk t66773(listed({Value((-1.0)), Value(1.0)})); t66773.next();) { Value e_34771 = t66773.now();
{
Value o0_34772 = f4073(p_34770, e_34771); double o1_34773 = (num(o0_34772) - (num(e_34771) * G.KERB3_3626));
(void)({ const Value t66774 = L3_34670; ({ const Value t66775[] = {f4072(p_34770, o0_34772, Value((-0.5)), out10_34671), f4072(p_34770, Value(o1_34773), Value((-0.5)), out10_34671), f4072(p_34770, Value(o1_34773), Value(0.17), out10_34671), f4072(p_34770, o0_34772, Value(0.17), out10_34671), listed({Value(142.0), Value(141.0), Value(134.0)}), Value(3.0)}; invoke(t66774, NM(1660), SITE(41296), t66775, uint32_t(6)); }); });
}
}
}
}
}
double N8_34695 = 26.0; Value SN_34698 = Value(array()); Value CS_34699 = Value(array());
{ double j_34776 = 0.0;
for (; (j_34776 <= N8_34695); (j_34776 = (j_34776 + 1.0))) {
{
(void)({ double t66778 = j_34776; ({ const double t66777 = Jpow(Jmax(0.0, std::sin(((M_PI * j_34776) / N8_34695))), 0.92); put(SN_34698, Value(t66778), Value(t66777)); t66777; }); });
(void)({ double t66780 = j_34776; ({ const double t66779 = (-std::cos(((M_PI * j_34776) / N8_34695))); put(CS_34699, Value(t66780), Value(t66779)); t66779; }); });
}
} }


Value rowsOf2_34703 = (truthy(get(K_34676, NM(34), SITE(41297))) ? listed({Value((-3.2)), Value(3.2)}) : listed({Value(0.0)}));
{
Value cuts2_34802 = listed({Value(a2_34674)});
{ Value s2_34804 = ({ Value t66785 = get(t_34672, NM(78), SITE(41298)); add(t66785, Value((({ double t66784 = (std::floor(({ double t66783 = (a2_34674 - num(get(t_34672, NM(78), SITE(41299)))); (t66783 / (G.LAMPS2_362 / 4.0)); })) + 1.0); (t66784 * G.LAMPS2_362); }) / 4.0))); });
for (; less(s2_34804, Value((b_34675 - 0.05)), 0); (void)(s2_34804 = ({ Value t66781 = s2_34804; add(t66781, Value((G.LAMPS2_362 / 4.0))); }))) {
if (less(s2_34804, Value((a2_34674 + 0.05)), 1)) {
(void)({ const Value t66786 = cuts2_34802; ({ const Value t66787[] = {s2_34804}; invoke(t66786, NM(2), SITE(41300), t66787, uint32_t(1)); }); });
}
} }
(void)({ const Value t66788 = cuts2_34802; ({ const Value t66789[] = {Value(b_34675)}; invoke(t66788, NM(2), SITE(41301), t66789, uint32_t(1)); }); });
Value was_34803 = null;
for (Walk t66790(cuts2_34802); t66790.next();) { Value s2_34805 = t66790.now();
{
Value p_34806 = f4071(s2_34805, C6_34677, sc_34669, out10_34671); double r_34807 = f4084(p_34806); double g2_34808 = f4086(p_34806); Value P15_34809 = Value(array()); Value c2_34810 = Value(array()); Value w2_34811 = Value(array()); double x_34812 = f4080(s2_34805, t_34672, K_34676);
{ double j_34813 = 0.0;
for (; (j_34813 <= N8_34695); (j_34813 = (j_34813 + 1.0))) {
{
double o_34814 = (num(element(CS_34699, j_34813)) * r_34807); double h4_34815 = (2.75 + (2.95 * num(element(SN_34698, j_34813)))); Value up6_34816 = ({ const Value t66792[] = {Value(((h4_34815 - 2.75) / 2.95))}; call(G.clamp4_255, undefined, t66792, uint32_t(1)); }); double soot_34817 = (1.0 - ({ double t66795 = (0.16 * num(({ const Value t66793[] = {Value(double(i32(num(get(t_34672, NM(78), SITE(41302)))) | i32(0.0))), Value((1245.0 + Jmod(j_34813, 5.0))), Value(std::floor(((num(s2_34805) - num(get(t_34672, NM(78), SITE(41303)))) / 9.0)))}; call(G.hash_259, undefined, t66793, uint32_t(3)); }))); (t66795 * num(({ const Value t66794[] = {up6_34816, Value(0.5), Value(1.0)}; call(G.ease_258, undefined, t66794, uint32_t(3)); }))); }));
(void)({ const Value t66796 = P15_34809; ({ const Value t66797[] = {f4072(p_34806, Value((f4083(p_34806) + o_34814)), Value(h4_34815), out10_34671)}; invoke(t66796, NM(2), SITE(41304), t66797, uint32_t(1)); }); });
(void)({ const Value t66798 = c2_34810; ({ const Value t66799[] = {({ const Value t66800[] = {roof5_34694, Value((({ double t66802 = ({ double t66801 = (0.5 + (0.34 * Jpow((1.0 - num(up6_34816)), 1.5))); (t66801 + (0.16 * f4075(s2_34805, t_34672))); }); (t66802 + (1.15 * f4088(o_34814, h4_34815, s2_34805, t_34672, rowsOf2_34703))); }) * soot_34817))}; call(G.dim7_3619, undefined, t66800, uint32_t(2)); })}; invoke(t66798, NM(2), SITE(41305), t66799, uint32_t(1)); }); });
double f3_34818 = (j_34813 / N8_34695);
(void)({ const Value t66803 = w2_34811; ({ const Value t66804[] = {listed({Value(x_34812), ((f3_34818 < 0.5) ? ({ const Value t66805[] = {Value(2.75), Value(g2_34808), Value((f3_34818 * 2.0))}; call(G.mix3_256, undefined, t66805, uint32_t(3)); }) : add(({ const Value t66806[] = {Value(g2_34808), Value(2.75), Value(((f3_34818 * 2.0) - 1.0))}; call(G.mix3_256, undefined, t66806, uint32_t(3)); }), Value((40.0 * 0.0))))})}; invoke(t66803, NM(2), SITE(41306), t66804, uint32_t(1)); }); });
}
} }
if (truthy(was_34803)) {
{ double j_34819 = 0.0;
for (; (j_34819 < N8_34695); (j_34819 = (j_34819 + 1.0))) {
{
Value A3_34820 = was_34803;
(void)({ const Value t66808 = L3_34670; ({ Arr* t66809 = array(4); t66809->push(({ Value t66810 = get(A3_34820, NM(677), SITE(41307)); element(t66810, j_34819); })); t66809->push(({ Value t66811 = get(A3_34820, NM(159), SITE(41308)); element(t66811, j_34819); })); t66809->push(Value(18.0)); spread(t66809, ({ Value t66812 = get(A3_34820, NM(4), SITE(41309)); element(t66812, j_34819); })); const Value t66809r = invoke(t66808, NM(476), SITE(41310), t66809->a, uint32_t(t66809->n)); keep(t66809); t66809r; }); });
(void)({ const Value t66813 = L3_34670; ({ Arr* t66814 = array(4); t66814->push(element(P15_34809, j_34819)); t66814->push(element(c2_34810, j_34819)); t66814->push(Value(18.0)); spread(t66814, element(w2_34811, j_34819)); const Value t66814r = invoke(t66813, NM(476), SITE(41311), t66814->a, uint32_t(t66814->n)); keep(t66814); t66814r; }); });
(void)({ const Value t66815 = L3_34670; ({ Arr* t66816 = array(4); t66816->push(element(P15_34809, (j_34819 + 1.0))); t66816->push(element(c2_34810, (j_34819 + 1.0))); t66816->push(Value(18.0)); spread(t66816, element(w2_34811, (j_34819 + 1.0))); const Value t66816r = invoke(t66815, NM(476), SITE(41312), t66816->a, uint32_t(t66816->n)); keep(t66816); t66816r; }); });
(void)({ const Value t66817 = L3_34670; ({ Arr* t66818 = array(4); t66818->push(({ Value t66819 = get(A3_34820, NM(677), SITE(41313)); element(t66819, j_34819); })); t66818->push(({ Value t66820 = get(A3_34820, NM(159), SITE(41314)); element(t66820, j_34819); })); t66818->push(Value(18.0)); spread(t66818, ({ Value t66821 = get(A3_34820, NM(4), SITE(41315)); element(t66821, j_34819); })); const Value t66818r = invoke(t66817, NM(476), SITE(41316), t66818->a, uint32_t(t66818->n)); keep(t66818); t66818r; }); });
(void)({ const Value t66822 = L3_34670; ({ Arr* t66823 = array(4); t66823->push(element(P15_34809, (j_34819 + 1.0))); t66823->push(element(c2_34810, (j_34819 + 1.0))); t66823->push(Value(18.0)); spread(t66823, element(w2_34811, (j_34819 + 1.0))); const Value t66823r = invoke(t66822, NM(476), SITE(41317), t66823->a, uint32_t(t66823->n)); keep(t66823); t66823r; }); });
(void)({ const Value t66824 = L3_34670; ({ Arr* t66825 = array(4); t66825->push(({ Value t66826 = get(A3_34820, NM(677), SITE(41318)); element(t66826, (j_34819 + 1.0)); })); t66825->push(({ Value t66827 = get(A3_34820, NM(159), SITE(41319)); element(t66827, (j_34819 + 1.0)); })); t66825->push(Value(18.0)); spread(t66825, ({ Value t66828 = get(A3_34820, NM(4), SITE(41320)); element(t66828, (j_34819 + 1.0)); })); const Value t66825r = invoke(t66824, NM(476), SITE(41321), t66825->a, uint32_t(t66825->n)); keep(t66825); t66825r; }); });
}
} }
}
(void)(was_34803 = made(SHAPE(610), {P15_34809, c2_34810, w2_34811}));
}
}
}
if (truthy(get(K_34676, NM(66), SITE(41322)))) {
{ double n3_34821 = std::ceil(((a2_34674 - num(get(t_34672, NM(78), SITE(41323)))) / 4.0));
for (; less(({ Value t66830 = get(t_34672, NM(78), SITE(41324)); add(t66830, Value((n3_34821 * 4.0))); }), Value((b_34675 - 0.3)), 0); (n3_34821 = (n3_34821 + 1.0))) {
{
Value s2_34822 = ({ Value t66831 = get(t_34672, NM(78), SITE(41325)); add(t66831, Value((n3_34821 * 4.0))); }); double l_34823 = f4075(s2_34822, t_34672);
if (((n3_34821 < 1.0) || less(s2_34822, Value(a2_34674), 0))) {
continue;
}
(void)({ Value t66833 = add(s2_34822, Value(0.16)); f4087(s2_34822, t66833, 0.13, f4074(({ const Value t66832[] = {listed({Value(92.0), Value(84.0), Value(74.0)}), Value(l_34823)}; call(G.dim7_3619, undefined, t66832, uint32_t(2)); }), tint4_34681), Value(0.0), MISSING, MISSING, MISSING, N8_34695, L3_34670, C6_34677, sc_34669, out10_34671); });
Value p_34824 = f4071(s2_34822, C6_34677, sc_34669, out10_34671);
{ double j_34825 = 0.0;
for (; (j_34825 < N8_34695); (j_34825 = (j_34825 + 1.0))) {
(void)({ const Value t66835 = L3_34670; ({ const Value t66836[] = {f4085(p_34824, Value((j_34825 / N8_34695)), Value(0.0), out10_34671), f4085(p_34824, Value(((j_34825 + 1.0) / N8_34695)), Value(0.0), out10_34671), f4085(p_34824, Value(((j_34825 + 1.0) / N8_34695)), Value(0.13), out10_34671), f4085(p_34824, Value((j_34825 / N8_34695)), Value(0.13), out10_34671), f4074(({ const Value t66837[] = {listed({Value(46.0), Value(41.0), Value(36.0)}), Value(l_34823)}; call(G.dim7_3619, undefined, t66837, uint32_t(2)); }), tint4_34681), Value(18.0)}; invoke(t66835, NM(1660), SITE(41326), t66836, uint32_t(6)); }); });
} }
for (Walk t66838(listed({Value((-1.0)), Value(1.0)})); t66838.next();) { Value e_34826 = t66838.now();
(void)({ Value t66841 = add(s2_34822, Value(0.16)); Value t66842 = f4074(({ const Value t66839[] = {listed({Value(92.0), Value(84.0), Value(74.0)}), Value(l_34823)}; call(G.dim7_3619, undefined, t66839, uint32_t(2)); }), tint4_34681); f4081(e_34826, s2_34822, t66841, Value(0.17), Value(2.75), 0.13, 0.13, t66842, f4074(({ const Value t66840[] = {listed({Value(92.0), Value(84.0), Value(74.0)}), Value(l_34823)}; call(G.dim7_3619, undefined, t66840, uint32_t(2)); }), tint4_34681), MISSING, MISSING, L3_34670, C6_34677, sc_34669, out10_34671, t_34672, K_34676); });
}
}
} }
}
double U0_34705 = 0.165; double U1_34706 = (U0_34705 + (0.4 / ((M_PI * (f4084(f4071(Value(a2_34674), C6_34677, sc_34669, out10_34671)) + 2.95)) / 2.0)));
{ double n3_34827 = std::floor(((a2_34674 - num(get(t_34672, NM(78), SITE(41327)))) / 6.0));
for (; less(({ Value t66844 = get(t_34672, NM(78), SITE(41328)); add(t66844, Value((n3_34827 * 6.0))); }), Value((b_34675 - 0.01)), 0); (n3_34827 = (n3_34827 + 1.0))) {
{
double s0_34828 = Jmax(a2_34674, num(({ Value t66845 = get(t_34672, NM(78), SITE(41329)); add(t66845, Value((n3_34827 * 6.0))); }))); double s1_34829 = Jmin(b_34675, num(add(({ Value t66846 = get(t_34672, NM(78), SITE(41330)); add(t66846, Value((n3_34827 * 6.0))); }), Value(6.0))));
if (((s1_34829 - s0_34828) < 0.05)) {
continue;
}
Value p_34830 = f4071(Value(s0_34828), C6_34677, sc_34669, out10_34671); Value q2_34831 = f4071(Value(s1_34829), C6_34677, sc_34669, out10_34671); double l0_34832 = f4075(Value(s0_34828), t_34672); double l1_34833 = f4075(Value(s1_34829), t_34672);
for (Walk t66847(listed({Value(function(w4089, "", 1, {}, 2)), Value(function(w4090, "", 1, {}, 2))})); t66847.next();) { Value f3_34836 = t66847.now();
{
for (Walk t66848(listed({listed({Value(U0_34705), Value(0.24), Value(U1_34706), Value(0.24), Value(0.5)}), listed({Value(U0_34705), Value(0.24), Value(U0_34705), Value(0.17), Value(0.74)}), listed({Value(U1_34706), Value(0.24), Value(U1_34706), Value(0.17), Value(0.4)})})); t66848.next();) { const Value t66849 = listOf(t66848.now()); Value u0_34837 = element(t66849, 0.0); Value d0_34838 = element(t66849, 1.0); Value u1_34839 = element(t66849, 2.0); Value d1_34840 = element(t66849, 3.0); Value k_34841 = element(t66849, 4.0);
{
Value c0_34842 = f4074(({ const Value t66850[] = {listed({Value(112.0), Value(114.0), Value(112.0)}), Value((num(k_34841) * l0_34832))}; call(G.dim7_3619, undefined, t66850, uint32_t(2)); }), tint4_34681); Value c1_34843 = f4074(({ const Value t66851[] = {listed({Value(112.0), Value(114.0), Value(112.0)}), Value((num(k_34841) * l1_34833))}; call(G.dim7_3619, undefined, t66851, uint32_t(2)); }), tint4_34681); Value A3_34844 = f4085(p_34830, ({ const Value t66852[] = {u0_34837}; call(f3_34836, undefined, t66852, uint32_t(1)); }), d0_34838, out10_34671); Value B13_34845 = f4085(q2_34831, ({ const Value t66853[] = {u0_34837}; call(f3_34836, undefined, t66853, uint32_t(1)); }), d0_34838, out10_34671); Value D10_34846 = f4085(q2_34831, ({ const Value t66854[] = {u1_34839}; call(f3_34836, undefined, t66854, uint32_t(1)); }), d1_34840, out10_34671); Value E2_34847 = f4085(p_34830, ({ const Value t66855[] = {u1_34839}; call(f3_34836, undefined, t66855, uint32_t(1)); }), d1_34840, out10_34671);
(void)({ const Value t66856 = L3_34670; ({ const Value t66857[] = {A3_34844, c0_34842, Value(18.0)}; invoke(t66856, NM(476), SITE(41331), t66857, uint32_t(3)); }); });
(void)({ const Value t66858 = L3_34670; ({ const Value t66859[] = {B13_34845, c1_34843, Value(18.0)}; invoke(t66858, NM(476), SITE(41332), t66859, uint32_t(3)); }); });
(void)({ const Value t66860 = L3_34670; ({ const Value t66861[] = {D10_34846, c1_34843, Value(18.0)}; invoke(t66860, NM(476), SITE(41333), t66861, uint32_t(3)); }); });
(void)({ const Value t66862 = L3_34670; ({ const Value t66863[] = {A3_34844, c0_34842, Value(18.0)}; invoke(t66862, NM(476), SITE(41334), t66863, uint32_t(3)); }); });
(void)({ const Value t66864 = L3_34670; ({ const Value t66865[] = {D10_34846, c1_34843, Value(18.0)}; invoke(t66864, NM(476), SITE(41335), t66865, uint32_t(3)); }); });
(void)({ const Value t66866 = L3_34670; ({ const Value t66867[] = {E2_34847, c0_34842, Value(18.0)}; invoke(t66866, NM(476), SITE(41336), t66867, uint32_t(3)); }); });
}
}
}
}
}
} }
{ double n3_34848 = std::ceil(((a2_34674 - num(get(t_34672, NM(78), SITE(41337)))) / 3.0));
for (; less(({ Value t66869 = get(t_34672, NM(78), SITE(41338)); add(t66869, Value((n3_34848 * 3.0))); }), Value((b_34675 - 0.2)), 0); (n3_34848 = (n3_34848 + 1.0))) {
{
Value s2_34849 = ({ Value t66870 = get(t_34672, NM(78), SITE(41339)); add(t66870, Value((n3_34848 * 3.0))); });
if (((n3_34848 < 1.0) || less(s2_34849, Value(a2_34674), 0))) {
continue;
}
Value p_34850 = f4071(s2_34849, C6_34677, sc_34669, out10_34671); Value q2_34851 = f4071(add(s2_34849, Value(0.07)), C6_34677, sc_34669, out10_34671); Value c2_34852 = f4074(({ const Value t66871[] = {listed({Value(70.0), Value(71.0), Value(70.0)}), Value(f4075(s2_34849, t_34672))}; call(G.dim7_3619, undefined, t66871, uint32_t(2)); }), tint4_34681);
for (Walk t66872(listed({Value(function(w4091, "", 1, {}, 2)), Value(function(w4092, "", 1, {}, 2))})); t66872.next();) { Value f3_34855 = t66872.now();
{
for (Walk t66873(listed({Value((U0_34705 - 0.004)), Value((U1_34706 + 0.004))})); t66873.next();) { Value u_34856 = t66873.now();
(void)({ const Value t66874 = L3_34670; ({ const Value t66875[] = {f4085(p_34850, ({ const Value t66876[] = {u_34856}; call(f3_34855, undefined, t66876, uint32_t(1)); }), Value(0.0), out10_34671), f4085(p_34850, ({ const Value t66877[] = {add(u_34856, Value(0.004))}; call(f3_34855, undefined, t66877, uint32_t(1)); }), Value(0.0), out10_34671), f4085(p_34850, ({ const Value t66878[] = {add(u_34856, Value(0.004))}; call(f3_34855, undefined, t66878, uint32_t(1)); }), Value(0.26), out10_34671), f4085(p_34850, ({ const Value t66879[] = {u_34856}; call(f3_34855, undefined, t66879, uint32_t(1)); }), Value(0.26), out10_34671), c2_34852, Value(18.0)}; invoke(t66874, NM(1660), SITE(41340), t66875, uint32_t(6)); }); });
}
(void)({ const Value t66880 = L3_34670; ({ const Value t66881[] = {f4085(p_34850, ({ const Value t66882[] = {Value((U0_34705 - 0.004))}; call(f3_34855, undefined, t66882, uint32_t(1)); }), Value(0.26), out10_34671), f4085(p_34850, ({ const Value t66883[] = {Value((U1_34706 + 0.008))}; call(f3_34855, undefined, t66883, uint32_t(1)); }), Value(0.26), out10_34671), f4085(q2_34851, ({ const Value t66884[] = {Value((U1_34706 + 0.008))}; call(f3_34855, undefined, t66884, uint32_t(1)); }), Value(0.26), out10_34671), f4085(q2_34851, ({ const Value t66885[] = {Value((U0_34705 - 0.004))}; call(f3_34855, undefined, t66885, uint32_t(1)); }), Value(0.26), out10_34671), c2_34852, Value(18.0)}; invoke(t66880, NM(1660), SITE(41341), t66881, uint32_t(6)); }); });
}
}
if ((Jmod(n3_34848, 4.0) == 0.0)) {
{
Value g_34857 = f4074(({ const Value t66886[] = {listed({Value(88.0), Value(88.0), Value(84.0)}), Value(f4075(s2_34849, t_34672))}; call(G.dim7_3619, undefined, t66886, uint32_t(2)); }), tint4_34681);
for (Walk t66887(rowsOf2_34703); t66887.next();) { Value r_34858 = t66887.now();
{
double e_34859 = (less(r_34858, Value(0.0), 0) ? 0.0 : 1.0); double u1_34860 = (std::acos(num(({ const Value t66888[] = {Value(({ double t66889 = (-num(r_34858)); (t66889 / f4084(p_34850)); })), Value((-1.0)), Value(1.0)}; call(G.clamp4_255, undefined, t66888, uint32_t(3)); }))) / M_PI);
(void)({ Value t66890 = add(s2_34849, Value(0.8)); f4087(t66890, add(s2_34849, Value(0.87)), 0.06, g_34857, Value(0.0), (truthy(e_34859) ? u1_34860 : U1_34706), (truthy(e_34859) ? (1.0 - U1_34706) : u1_34860), 9.0, N8_34695, L3_34670, C6_34677, sc_34669, out10_34671); });
}
}
}
}
if ((Jmod(n3_34848, 16.0) == 7.0)) {
for (Walk t66891(listed({Value(function(w4093, "", 1, {}, 2)), Value(function(w4094, "", 1, {}, 2))})); t66891.next();) { Value f3_34863 = t66891.now();
{
Value z_34864 = f4071(add(s2_34849, Value(0.5)), C6_34677, sc_34669, out10_34671); Value c1_34865 = f4074(({ const Value t66892[] = {listed({Value(112.0), Value(114.0), Value(112.0)}), Value(f4075(s2_34849, t_34672))}; call(G.dim7_3619, undefined, t66892, uint32_t(2)); }), tint4_34681); double u0_34866 = 0.225; double u1_34867 = 0.25;
(void)({ const Value t66893 = L3_34670; ({ const Value t66894[] = {f4085(p_34850, ({ const Value t66895[] = {Value(u0_34866)}; call(f3_34863, undefined, t66895, uint32_t(1)); }), Value(0.05), out10_34671), f4085(p_34850, ({ const Value t66896[] = {Value(u1_34867)}; call(f3_34863, undefined, t66896, uint32_t(1)); }), Value(0.05), out10_34671), f4085(p_34850, ({ const Value t66897[] = {Value(u1_34867)}; call(f3_34863, undefined, t66897, uint32_t(1)); }), Value(0.42), out10_34671), f4085(p_34850, ({ const Value t66898[] = {Value(u0_34866)}; call(f3_34863, undefined, t66898, uint32_t(1)); }), Value(0.42), out10_34671), ({ const Value t66899[] = {c1_34865, Value(0.8)}; call(G.dim7_3619, undefined, t66899, uint32_t(2)); }), Value(18.0)}; invoke(t66893, NM(1660), SITE(41342), t66894, uint32_t(6)); }); });
(void)({ const Value t66900 = L3_34670; ({ const Value t66901[] = {f4085(p_34850, ({ const Value t66902[] = {Value(u0_34866)}; call(f3_34863, undefined, t66902, uint32_t(1)); }), Value(0.42), out10_34671), f4085(p_34850, ({ const Value t66903[] = {Value(u1_34867)}; call(f3_34863, undefined, t66903, uint32_t(1)); }), Value(0.42), out10_34671), f4085(z_34864, ({ const Value t66904[] = {Value(u1_34867)}; call(f3_34863, undefined, t66904, uint32_t(1)); }), Value(0.42), out10_34671), f4085(z_34864, ({ const Value t66905[] = {Value(u0_34866)}; call(f3_34863, undefined, t66905, uint32_t(1)); }), Value(0.42), out10_34671), ({ const Value t66906[] = {c1_34865, Value(0.45)}; call(G.dim7_3619, undefined, t66906, uint32_t(2)); }), Value(18.0)}; invoke(t66900, NM(1660), SITE(41343), t66901, uint32_t(6)); }); });
}
}
}
}
} }
{ double n3_34868 = std::floor(((a2_34674 - num(get(t_34672, NM(78), SITE(41344)))) / 7.0));
for (; less(({ Value t66908 = get(t_34672, NM(78), SITE(41345)); add(t66908, Value((n3_34868 * 7.0))); }), Value((b_34675 - 4.0)), 0); (n3_34868 = (n3_34868 + 1.0))) {
{
Value s2_34869 = ({ Value t66909 = get(t_34672, NM(78), SITE(41346)); add(t66909, Value((n3_34868 * 7.0))); }); Value h1_34870 = ({ const Value t66910[] = {Value(double(i32(num(get(t_34672, NM(78), SITE(41347)))) | i32(0.0))), Value(1247.0), Value(n3_34868)}; call(G.hash_259, undefined, t66910, uint32_t(3)); }); Value h22_34871 = ({ const Value t66911[] = {Value(double(i32(num(get(t_34672, NM(78), SITE(41348)))) | i32(0.0))), Value(1248.0), Value(n3_34868)}; call(G.hash_259, undefined, t66911, uint32_t(3)); }); Value h32_34872 = ({ const Value t66912[] = {Value(double(i32(num(get(t_34672, NM(78), SITE(41349)))) | i32(0.0))), Value(1249.0), Value(n3_34868)}; call(G.hash_259, undefined, t66912, uint32_t(3)); });
if ((((n3_34868 < 1.0) || less(s2_34869, Value(a2_34674), 0)) || less(h1_34870, Value(0.5), 1))) {
continue;
}
double u0_34873 = (0.06 + (0.8 * num(h22_34871))); bool lime_34874 = less(h32_34872, Value(0.35), 0); double l_34875 = (0.95 * f4075(s2_34869, t_34672)); Value c2_34876 = ({ const Value t66913[] = {roof5_34694, Value(((lime_34874 ? 1.26 : 0.78) * l_34875))}; call(G.dim7_3619, undefined, t66913, uint32_t(2)); });
if (less(h1_34870, Value(0.13), 0)) {
(void)({ Value t66916 = ({ Value t66914 = add(s2_34869, Value(1.2)); add(t66914, Value((2.0 * num(h32_34872)))); }); f4087(s2_34869, t66916, 0.015, ({ const Value t66915[] = {roof5_34694, Value((0.84 * l_34875))}; call(G.dim7_3619, undefined, t66915, uint32_t(2)); }), Value(0.0), u0_34873, Jmin(0.95, (u0_34873 + 0.12)), MISSING, N8_34695, L3_34670, C6_34677, sc_34669, out10_34671); });
} else {
{
double w0_34877 = (0.25 + (1.1 * num(h32_34872))); bool up6_34878 = (u0_34873 < 0.5);
{ double k_34879 = 0.0;
for (; (k_34879 < 5.0); (k_34879 = (k_34879 + 1.0))) {
{
double y02_34880 = (up6_34878 ? (u0_34873 - (0.034 * k_34879)) : (u0_34873 + (0.034 * k_34879))); double y12_34881 = (up6_34878 ? (y02_34880 - 0.034) : (y02_34880 + 0.034));
if (((y12_34881 < 0.003) || (y12_34881 > 0.997))) {
break;
}
Value q0_34883 = f4071(Value(({ Value t66918 = add(s2_34869, Value(0.8)); (num(t66918) - f4095(k_34879, 1.0, w0_34877)); })), C6_34677, sc_34669, out10_34671); Value q1_34884 = f4071(({ Value t66919 = add(s2_34869, Value(0.8)); add(t66919, Value(f4095(k_34879, 1.0, w0_34877))); }), C6_34677, sc_34669, out10_34671); Value z0_34885 = f4071(Value(({ Value t66920 = add(s2_34869, Value(0.8)); (num(t66920) - f4095((k_34879 + 1.0), 1.0, w0_34877)); })), C6_34677, sc_34669, out10_34671); Value z1_34886 = f4071(({ Value t66921 = add(s2_34869, Value(0.8)); add(t66921, Value(f4095((k_34879 + 1.0), 1.0, w0_34877))); }), C6_34677, sc_34669, out10_34671); Value ca_34887 = ({ const Value t66922[] = {c2_34876, ({ const Value t66923[] = {roof5_34694, Value(l_34875)}; call(G.dim7_3619, undefined, t66923, uint32_t(2)); }), Value((k_34879 / 5.0))}; call(G.mixc8_3620, undefined, t66922, uint32_t(3)); }); Value cb_34888 = ({ const Value t66924[] = {c2_34876, ({ const Value t66925[] = {roof5_34694, Value(l_34875)}; call(G.dim7_3619, undefined, t66925, uint32_t(2)); }), Value(((k_34879 + 1.0) / 5.0))}; call(G.mixc8_3620, undefined, t66924, uint32_t(3)); }); Value A3_34889 = f4085(q0_34883, Value(y02_34880), Value(0.015), out10_34671); Value B13_34890 = f4085(q1_34884, Value(y02_34880), Value(0.015), out10_34671); Value D10_34891 = f4085(z1_34886, Value(y12_34881), Value(0.015), out10_34671); Value E2_34892 = f4085(z0_34885, Value(y12_34881), Value(0.015), out10_34671);
(void)({ const Value t66926 = L3_34670; ({ const Value t66927[] = {A3_34889, ca_34887, Value(18.0)}; invoke(t66926, NM(476), SITE(41350), t66927, uint32_t(3)); }); });
(void)({ const Value t66928 = L3_34670; ({ const Value t66929[] = {B13_34890, ca_34887, Value(18.0)}; invoke(t66928, NM(476), SITE(41351), t66929, uint32_t(3)); }); });
(void)({ const Value t66930 = L3_34670; ({ const Value t66931[] = {D10_34891, cb_34888, Value(18.0)}; invoke(t66930, NM(476), SITE(41352), t66931, uint32_t(3)); }); });
(void)({ const Value t66932 = L3_34670; ({ const Value t66933[] = {A3_34889, ca_34887, Value(18.0)}; invoke(t66932, NM(476), SITE(41353), t66933, uint32_t(3)); }); });
(void)({ const Value t66934 = L3_34670; ({ const Value t66935[] = {D10_34891, cb_34888, Value(18.0)}; invoke(t66934, NM(476), SITE(41354), t66935, uint32_t(3)); }); });
(void)({ const Value t66936 = L3_34670; ({ const Value t66937[] = {E2_34892, cb_34888, Value(18.0)}; invoke(t66936, NM(476), SITE(41355), t66937, uint32_t(3)); }); });
}
} }
}
}
}
} }
{ double n3_34895 = std::ceil(({ double t66939 = (a2_34674 - num(get(t_34672, NM(78), SITE(41356)))); (t66939 / num(get(K_34676, NM(319), SITE(41357)))); }));
for (; less(({ Value t66941 = get(t_34672, NM(78), SITE(41358)); add(t66941, Value(({ double t66940 = n3_34895; (t66940 * num(get(K_34676, NM(319), SITE(41359)))); }))); }), Value((b_34675 - 0.2)), 0); (n3_34895 = (n3_34895 + 1.0))) {
{
Value s2_34896 = ({ Value t66943 = get(t_34672, NM(78), SITE(41360)); add(t66943, Value(({ double t66942 = n3_34895; (t66942 * num(get(K_34676, NM(319), SITE(41361)))); }))); });
if (((n3_34895 < 1.0) || less(s2_34896, Value(a2_34674), 0))) {
continue;
}
Value c2_34897 = f4074(listed({Value(24.0), Value(24.0), Value(23.0)}), tint4_34681);
(void)f4087(s2_34896, add(s2_34896, Value(0.11)), 0.03, c2_34897, c2_34897, MISSING, MISSING, MISSING, N8_34695, L3_34670, C6_34677, sc_34669, out10_34671);
(void)({ Value t66946 = add(s2_34896, Value(0.11)); Value t66947 = add(s2_34896, Value(0.17)); Value t66948 = ({ const Value t66944[] = {roof5_34694, Value((1.25 * f4075(s2_34896, t_34672)))}; call(G.dim7_3619, undefined, t66944, uint32_t(2)); }); f4087(t66946, t66947, 0.03, t66948, ({ const Value t66945[] = {roof5_34694, Value((1.25 * f4075(s2_34896, t_34672)))}; call(G.dim7_3619, undefined, t66945, uint32_t(2)); }), MISSING, MISSING, MISSING, N8_34695, L3_34670, C6_34677, sc_34669, out10_34671); });
for (Walk t66949(listed({Value((-1.0)), Value(1.0)})); t66949.next();) { Value e_34898 = t66949.now();
{
if (truthy(({ const Value t66950 = holes2_34687; ({ const Value t66951[] = {Value(function(w4096, "", 1, {e_34898, s2_34896}, 2))}; invoke(t66950, NM(56), SITE(41362), t66951, uint32_t(1)); }); }))) {
continue;
}
(void)f4081(e_34898, s2_34896, add(s2_34896, Value(0.11)), Value(0.17), Value(2.75), 0.03, 0.03, c2_34897, c2_34897, MISSING, MISSING, L3_34670, C6_34677, sc_34669, out10_34671, t_34672, K_34676);
Value r_34899 = ({ const Value t66952[] = {Value(double(i32(num(get(t_34672, NM(78), SITE(41363)))) | i32(0.0))), add(Value(1243.0), e_34898), Value(n3_34895)}; call(G.hash_259, undefined, t66952, uint32_t(3)); });
if ((less(r_34899, Value(0.34), 0) && less(add(s2_34896, Value(1.3)), Value(b_34675), 0))) {
{
Value f3_34901 = ({ const Value t66953[] = {coat3_34692, Value(0.56)}; call(G.dim7_3619, undefined, t66953, uint32_t(2)); }); double wd_34902 = (0.3 + (1.7 * num(r_34899)));
(void)({ Value t66955 = add(s2_34896, Value(0.11)); Value t66956 = add(add(s2_34896, Value(0.11)), Value((wd_34902 * 0.5))); double t66957 = (1.1 + (2.0 * num(r_34899))); double t66958 = (G.PANEL3_3624 - 0.05); f4081(e_34898, t66955, t66956, Value(t66957), Value(t66958), 0.02, 0.02, f3_34901, ({ const Value t66954[] = {coat3_34692, Value(0.8)}; call(G.dim7_3619, undefined, t66954, uint32_t(2)); }), MISSING, MISSING, L3_34670, C6_34677, sc_34669, out10_34671, t_34672, K_34676); });
}
} else {
if (((less(r_34899, Value(0.86), 1) && !truthy(get(K_34676, NM(66), SITE(41364)))) && less(add(s2_34896, Value(4.0)), Value(b_34675), 0))) {
{
Value c1_34903 = ({ const Value t66959[] = {coat3_34692, Value((1.07 * f4075(add(s2_34896, Value(2.0)), t_34672)))}; call(G.dim7_3619, undefined, t66959, uint32_t(2)); });
(void)({ Value t66960 = add(s2_34896, Value(1.0)); f4081(e_34898, t66960, add(s2_34896, Value(3.4)), Value(1.15), Value(2.2), 0.02, 0.02, c1_34903, c1_34903, 18.0, 1.0, L3_34670, C6_34677, sc_34669, out10_34671, t_34672, K_34676); });
}
}
}
}
}
}
} }
if (truthy(get(K_34676, NM(1685), SITE(41365)))) {
{ double n3_34904 = std::ceil(({ double t66962 = (a2_34674 - num(get(t_34672, NM(78), SITE(41366)))); (t66962 / num(get(K_34676, NM(1685), SITE(41367)))); }));
for (; less(({ Value t66964 = get(t_34672, NM(78), SITE(41368)); add(t66964, Value(({ double t66963 = n3_34904; (t66963 * num(get(K_34676, NM(1685), SITE(41369)))); }))); }), Value((b_34675 - 0.1)), 0); (n3_34904 = (n3_34904 + 1.0))) {
{
Value s2_34905 = ({ Value t66966 = get(t_34672, NM(78), SITE(41370)); add(t66966, Value(({ double t66965 = n3_34904; (t66965 * num(get(K_34676, NM(1685), SITE(41371)))); }))); });
for (Walk t66967(listed({Value((-1.0)), Value(1.0)})); t66967.next();) { Value e_34906 = t66967.now();
if (!truthy(({ const Value t66968 = holes2_34687; ({ const Value t66969[] = {Value(function(w4097, "", 1, {e_34906, s2_34905}, 2))}; invoke(t66968, NM(56), SITE(41372), t66969, uint32_t(1)); }); }))) {
{
Value c2_34908 = ({ const Value t66970[] = {coat3_34692, Value((0.74 * f4075(s2_34905, t_34672)))}; call(G.dim7_3619, undefined, t66970, uint32_t(2)); });
(void)({ Value t66971 = add(s2_34905, Value(0.06)); double t66972 = (G.FOOT_3625 + 0.16); f4081(e_34906, s2_34905, t66971, Value(t66972), Value((G.PANEL3_3624 - 0.04)), 0.02, 0.02, c2_34908, c2_34908, MISSING, MISSING, L3_34670, C6_34677, sc_34669, out10_34671, t_34672, K_34676); });
}
}
}
}
} }
}
if (truthy(({ const Value t66975 = get(K_34676, NM(34), SITE(41373)); !truthy(t66975) ? t66975 : Value(less(get(({ const Value t66973 = w_34673; ({ const Value t66974[] = {Value(a2_34674)}; invoke(t66973, NM(146), SITE(41374), t66974, uint32_t(1)); }); }), NM(534), SITE(41375)), Value(0.5), 1)); }))) {
{ double n3_34909 = std::ceil(((a2_34674 - num(get(t_34672, NM(78), SITE(41376)))) / 6.0));
for (; ; (n3_34909 = (n3_34909 + 1.0))) {
{
Value s2_34910 = ({ Value t66977 = get(t_34672, NM(78), SITE(41377)); add(t66977, Value((n3_34909 * 6.0))); });
if (less(s2_34910, Value((b_34675 - 0.1)), 3)) {
break;
}
double s1_34911 = Jmin(b_34675, num(add(s2_34910, Value(5.94)))); Value p_34912 = f4071(s2_34910, C6_34677, sc_34669, out10_34671); Value q2_34913 = f4071(Value(s1_34911), C6_34677, sc_34669, out10_34671); double k0_34915 = f4075(s2_34910, t_34672); double k1_34916 = f4075(Value(s1_34911), t_34672);
for (Walk t66978(listed({Value((-1.0)), Value(1.0)})); t66978.next();) { Value e_34919 = t66978.now();
for (Walk t66979(listed({listed({Value(0.31), Value(0.0), Value(0.29), Value(0.1), Value(0.6)}), listed({Value(0.29), Value(0.1), Value(0.16), Value(0.32), Value(0.86)}), listed({Value(0.16), Value(0.32), Value(0.1), Value(0.84), Value(0.66)})})); t66979.next();) { const Value t66980 = listOf(t66979.now()); Value o0_34920 = element(t66980, 0.0); Value h0_34921 = element(t66980, 1.0); Value o1_34922 = element(t66980, 2.0); Value h1_34923 = element(t66980, 3.0); Value c2_34924 = element(t66980, 4.0);
{
Value A3_34925 = f4072(p_34912, Value(({ double t66981 = f4098(p_34912, w_34673); (t66981 + (num(e_34919) * num(o0_34920))); })), h0_34921, out10_34671); Value B13_34926 = f4072(q2_34913, Value(({ double t66982 = f4098(q2_34913, w_34673); (t66982 + (num(e_34919) * num(o0_34920))); })), h0_34921, out10_34671); Value D10_34927 = f4072(q2_34913, Value(({ double t66983 = f4098(q2_34913, w_34673); (t66983 + (num(e_34919) * num(o1_34922))); })), h1_34923, out10_34671); Value E2_34928 = f4072(p_34912, Value(({ double t66984 = f4098(p_34912, w_34673); (t66984 + (num(e_34919) * num(o1_34922))); })), h1_34923, out10_34671); Value c0_34929 = f4074(({ const Value t66985[] = {listed({Value(150.0), Value(149.0), Value(142.0)}), Value(((num(c2_34924) * k0_34915) * 0.62))}; call(G.dim7_3619, undefined, t66985, uint32_t(2)); }), tint4_34681); Value c1_34930 = f4074(({ const Value t66986[] = {listed({Value(150.0), Value(149.0), Value(142.0)}), Value(((num(c2_34924) * k1_34916) * 0.62))}; call(G.dim7_3619, undefined, t66986, uint32_t(2)); }), tint4_34681);
(void)({ const Value t66987 = L3_34670; ({ const Value t66988[] = {A3_34925, c0_34929, Value(18.0)}; invoke(t66987, NM(476), SITE(41378), t66988, uint32_t(3)); }); });
(void)({ const Value t66989 = L3_34670; ({ const Value t66990[] = {B13_34926, c1_34930, Value(18.0)}; invoke(t66989, NM(476), SITE(41379), t66990, uint32_t(3)); }); });
(void)({ const Value t66991 = L3_34670; ({ const Value t66992[] = {D10_34927, c1_34930, Value(18.0)}; invoke(t66991, NM(476), SITE(41380), t66992, uint32_t(3)); }); });
(void)({ const Value t66993 = L3_34670; ({ const Value t66994[] = {A3_34925, c0_34929, Value(18.0)}; invoke(t66993, NM(476), SITE(41381), t66994, uint32_t(3)); }); });
(void)({ const Value t66995 = L3_34670; ({ const Value t66996[] = {D10_34927, c1_34930, Value(18.0)}; invoke(t66995, NM(476), SITE(41382), t66996, uint32_t(3)); }); });
(void)({ const Value t66997 = L3_34670; ({ const Value t66998[] = {E2_34928, c0_34929, Value(18.0)}; invoke(t66997, NM(476), SITE(41383), t66998, uint32_t(3)); }); });
}
}
}
(void)({ const Value t66999 = L3_34670; ({ const Value t67000[] = {f4072(p_34912, Value((f4098(p_34912, w_34673) - 0.1)), Value(0.84), out10_34671), f4072(p_34912, Value((f4098(p_34912, w_34673) + 0.1)), Value(0.84), out10_34671), f4072(q2_34913, Value((f4098(q2_34913, w_34673) + 0.1)), Value(0.84), out10_34671), f4072(q2_34913, Value((f4098(q2_34913, w_34673) - 0.1)), Value(0.84), out10_34671), f4074(listed({Value(104.0), Value(103.0), Value(98.0)}), tint4_34681), Value(18.0)}; invoke(t66999, NM(1660), SITE(41384), t67000, uint32_t(6)); }); });
for (Walk t67001(listed({listed({Value(0.0), Value(0.32), Value(0.3)}), listed({Value(0.32), Value(0.84), Value(0.1)})})); t67001.next();) { const Value t67002 = listOf(t67001.now()); Value h0_34931 = element(t67002, 0.0); Value h1_34932 = element(t67002, 1.0); Value k_34933 = element(t67002, 2.0);
(void)({ const Value t67003 = L3_34670; ({ const Value t67004[] = {f4072(p_34912, Value((f4098(p_34912, w_34673) - num(k_34933))), h0_34931, out10_34671), f4072(p_34912, add(Value(f4098(p_34912, w_34673)), k_34933), h0_34931, out10_34671), f4072(p_34912, ({ double t67005 = f4098(p_34912, w_34673); add(Value(t67005), (truthy(h0_34931) ? k_34933 : Value(0.16))); }), h1_34932, out10_34671), f4072(p_34912, Value(({ double t67006 = f4098(p_34912, w_34673); (t67006 - num((truthy(h0_34931) ? k_34933 : Value(0.16)))); })), h1_34932, out10_34671), f4074(listed({Value(70.0), Value(69.0), Value(66.0)}), tint4_34681), Value(18.0)}; invoke(t67003, NM(1660), SITE(41385), t67004, uint32_t(6)); }); });
}
if ((Jmod(n3_34909, 4.0) == 0.0)) {
(void)({ const Value t67007 = L3_34670; ({ const Value t67008[] = {f4072(p_34912, Value((f4098(p_34912, w_34673) - 0.07)), Value(0.86), out10_34671), f4072(p_34912, Value((f4098(p_34912, w_34673) + 0.07)), Value(0.86), out10_34671), f4072(p_34912, Value((f4098(p_34912, w_34673) + 0.07)), Value(0.98), out10_34671), f4072(p_34912, Value((f4098(p_34912, w_34673) - 0.07)), Value(0.98), out10_34671), listed({Value(255.0), Value(214.0), Value(120.0)}), Value(2.0)}; invoke(t67007, NM(1660), SITE(41386), t67008, uint32_t(6)); }); });
}
}
} }
}
Value rows4_34708 = (truthy(get(K_34676, NM(34), SITE(41387))) ? listed({Value((-3.2)), Value(3.2)}) : listed({Value(0.0)}));
{ double n3_34935 = std::ceil(({ double t67010 = (a2_34674 - num(get(t_34672, NM(78), SITE(41388)))); (t67010 / G.LAMPS2_362); }));
for (; less(({ Value t67012 = get(t_34672, NM(78), SITE(41389)); add(t67012, Value(({ double t67011 = n3_34935; (t67011 * G.LAMPS2_362); }))); }), Value((b_34675 - 1.7)), 0); (n3_34935 = (n3_34935 + 1.0))) {
{
Value s2_34936 = ({ Value t67014 = get(t_34672, NM(78), SITE(41390)); add(t67014, Value(({ double t67013 = n3_34935; (t67013 * G.LAMPS2_362); }))); });
if (less(s2_34936, add(get(t_34672, NM(78), SITE(41391)), Value(2.0)), 0)) {
continue;
}
Value p_34937 = f4071(s2_34936, C6_34677, sc_34669, out10_34671); Value q2_34938 = f4071(add(s2_34936, Value(1.7)), C6_34677, sc_34669, out10_34671); Value g_34939 = ({ const Value t67015[] = {get(K_34676, NM(241), SITE(41392)), listed({Value(255.0), Value(250.0), Value(236.0)}), Value(0.55)}; call(G.mixc8_3620, undefined, t67015, uint32_t(3)); });
for (Walk t67016(rows4_34708); t67016.next();) { Value r_34940 = t67016.now();
{
Value o_34941 = add(Value(f4099(p_34937)), r_34940); Value o1_34942 = add(Value(f4099(q2_34938)), r_34940);
(void)({ const Value t67017 = L3_34670; ({ const Value t67018[] = {({ double t67019 = (num(o_34941) - 0.24); f4072(p_34937, Value(t67019), Value((G.ROOF5_3623 - 0.1)), out10_34671); }), ({ Value t67020 = add(o_34941, Value(0.24)); f4072(p_34937, t67020, Value((G.ROOF5_3623 - 0.1)), out10_34671); }), ({ Value t67021 = add(o1_34942, Value(0.24)); f4072(q2_34938, t67021, Value((G.ROOF5_3623 - 0.1)), out10_34671); }), ({ double t67022 = (num(o1_34942) - 0.24); f4072(q2_34938, Value(t67022), Value((G.ROOF5_3623 - 0.1)), out10_34671); }), g_34939, Value(2.0)}; invoke(t67017, NM(1660), SITE(41393), t67018, uint32_t(6)); }); });
(void)({ const Value t67023 = L3_34670; ({ const Value t67024[] = {({ double t67025 = (num(o_34941) - 0.24); f4072(p_34937, Value(t67025), Value((G.ROOF5_3623 - 0.1)), out10_34671); }), ({ Value t67026 = add(o_34941, Value(0.24)); f4072(p_34937, t67026, Value((G.ROOF5_3623 - 0.1)), out10_34671); }), ({ Value t67027 = add(o_34941, Value(0.24)); f4072(p_34937, t67027, Value((G.ROOF5_3623 + 0.1)), out10_34671); }), ({ double t67028 = (num(o_34941) - 0.24); f4072(p_34937, Value(t67028), Value((G.ROOF5_3623 + 0.1)), out10_34671); }), ({ const Value t67029[] = {g_34939, Value(0.6)}; call(G.dim7_3619, undefined, t67029, uint32_t(2)); }), Value(2.0)}; invoke(t67023, NM(1660), SITE(41394), t67024, uint32_t(6)); }); });
(void)({ const Value t67030 = get(out10_34671, NM(287), SITE(41395)); ({ const Value t67031[] = {made(SHAPE(611), {f4072(p_34937, o_34941, Value((G.ROOF5_3623 - 0.1)), out10_34671), Value(2.6), ({ const Value t67032 = get(K_34676, NM(241), SITE(41396)); ({ const Value t67033[] = {Value(function(w4100, "", 1, {}, 2))}; invoke(t67032, NM(16), SITE(41397), t67033, uint32_t(1)); }); }), Value((truthy(get(K_34676, NM(34), SITE(41398))) ? 0.34 : 0.46)), Value(1.0)})}; invoke(t67030, NM(2), SITE(41399), t67031, uint32_t(1)); }); });
}
}
}
} }
if (truthy(get(K_34676, NM(1488), SITE(41400)))) {
{ double n3_34944 = std::ceil(({ double t67035 = (a2_34674 - num(get(t_34672, NM(78), SITE(41401)))); (t67035 / num(get(K_34676, NM(1488), SITE(41402)))); }));
for (; less(({ Value t67037 = get(t_34672, NM(78), SITE(41403)); add(t67037, Value(({ double t67036 = n3_34944; (t67036 * num(get(K_34676, NM(1488), SITE(41404)))); }))); }), Value((b_34675 - 0.3)), 0); (n3_34944 = (n3_34944 + 1.0))) {
{
Value s2_34945 = ({ Value t67039 = get(t_34672, NM(78), SITE(41405)); add(t67039, Value(({ double t67038 = n3_34944; (t67038 * num(get(K_34676, NM(1488), SITE(41406)))); }))); });
if ((n3_34944 < 1.0)) {
continue;
}
for (Walk t67040(listed({Value((-1.0)), Value(1.0)})); t67040.next();) { Value e_34946 = t67040.now();
{
Value p_34947 = f4071(s2_34945, C6_34677, sc_34669, out10_34671);
(void)({ Value t67041 = add(s2_34945, Value(0.22)); double t67042 = (G.KERB3_3626 - 0.02); double t67043 = (G.KERB3_3626 - 0.02); Value t67044 = listed({Value(255.0), Value(236.0), Value(190.0)}); f4081(e_34946, s2_34945, t67041, Value(0.2), Value(0.32), t67042, t67043, t67044, listed({Value(255.0), Value(236.0), Value(190.0)}), 2.0, MISSING, L3_34670, C6_34677, sc_34669, out10_34671, t_34672, K_34676); });
double o_34948 = ({ Value t67045 = f4073(p_34947, e_34946); (num(t67045) - (num(e_34946) * (G.KERB3_3626 - 0.01))); });
(void)({ const Value t67046 = L3_34670; ({ const Value t67047[] = {f4072(p_34947, Value((o_34948 - 0.07)), Value(0.19), out10_34671), f4072(p_34947, Value((o_34948 + 0.07)), Value(0.19), out10_34671), f4072(p_34947, Value((o_34948 + 0.07)), Value(0.33), out10_34671), f4072(p_34947, Value((o_34948 - 0.07)), Value(0.33), out10_34671), listed({Value(255.0), Value(232.0), Value(180.0)}), Value(2.0)}; invoke(t67046, NM(1660), SITE(41407), t67047, uint32_t(6)); }); });
(void)({ const Value t67048 = get(out10_34671, NM(287), SITE(41408)); ({ const Value t67049[] = {made(SHAPE(611), {f4072(p_34947, Value(o_34948), Value(0.27), out10_34671), Value(0.42), listed({Value(1.0), Value(0.88), Value(0.62)}), Value(0.5), Value(1.0)})}; invoke(t67048, NM(2), SITE(41409), t67049, uint32_t(1)); }); });
}
}
}
} }
}

if (truthy(get(K_34676, NM(614), SITE(41410)))) {
{ double n3_34952 = std::ceil((({ double t67051 = (a2_34674 - num(get(t_34672, NM(78), SITE(41411)))); (t67051 / num(get(K_34676, NM(614), SITE(41412)))); }) - 0.5));
for (; less(({ Value t67053 = get(t_34672, NM(78), SITE(41413)); add(t67053, Value(({ double t67052 = (n3_34952 + 0.5); (t67052 * num(get(K_34676, NM(614), SITE(41414)))); }))); }), Value((b_34675 - 0.8)), 0); (n3_34952 = (n3_34952 + 1.0))) {
{
Value s2_34953 = ({ Value t67055 = get(t_34672, NM(78), SITE(41415)); add(t67055, Value(({ double t67054 = (n3_34952 + 0.5); (t67054 * num(get(K_34676, NM(614), SITE(41416)))); }))); });
if (less(s2_34953, Value(a2_34674), 0)) {
continue;
}
for (Walk t67056(listed({Value((-1.0)), Value(1.0)})); t67056.next();) { Value e_34954 = t67056.now();
if (f4101(e_34954, s2_34953, list5_34686)) {
{
(void)({ double t67059 = (num(s2_34953) - 0.34); Value t67060 = add(s2_34953, Value(0.34)); Value t67061 = ({ const Value t67057[] = {G.GREEN5_3621, Value(0.8)}; call(G.dim7_3619, undefined, t67057, uint32_t(2)); }); f4081(e_34954, Value(t67059), t67060, Value(1.02), Value(1.36), 0.04, 0.04, t67061, ({ const Value t67058[] = {G.GREEN5_3621, Value(0.8)}; call(G.dim7_3619, undefined, t67058, uint32_t(2)); }), 2.0, MISSING, L3_34670, C6_34677, sc_34669, out10_34671, t_34672, K_34676); });
(void)({ double t67064 = (num(s2_34953) - 0.24); Value t67065 = add(s2_34953, Value(0.02)); Value t67066 = ({ const Value t67062[] = {G.WHITE26_3622, Value(0.7)}; call(G.dim7_3619, undefined, t67062, uint32_t(2)); }); f4081(e_34954, Value(t67064), t67065, Value(1.1), Value(1.28), 0.05, 0.05, t67066, ({ const Value t67063[] = {G.WHITE26_3622, Value(0.7)}; call(G.dim7_3619, undefined, t67063, uint32_t(2)); }), 2.0, MISSING, L3_34670, C6_34677, sc_34669, out10_34671, t_34672, K_34676); });
(void)({ Value t67069 = add(s2_34953, Value(0.1)); Value t67070 = add(s2_34953, Value(0.26)); Value t67071 = ({ const Value t67067[] = {G.WHITE26_3622, Value(0.7)}; call(G.dim7_3619, undefined, t67067, uint32_t(2)); }); f4081(e_34954, t67069, t67070, Value(1.16), Value(1.22), 0.05, 0.05, t67071, ({ const Value t67068[] = {G.WHITE26_3622, Value(0.7)}; call(G.dim7_3619, undefined, t67068, uint32_t(2)); }), 2.0, MISSING, L3_34670, C6_34677, sc_34669, out10_34671, t_34672, K_34676); });
}
}
}
}
} }
}

for (Walk t67072(list5_34686); t67072.next();) { Value q2_34987 = t67072.now();
{
if ((((less(get(q2_34987, NM(113), SITE(41417)), Value(a2_34674), 0) || less(get(q2_34987, NM(113), SITE(41418)), Value(b_34675), 3)) || ({ double t67073 = (num(get(q2_34987, NM(113), SITE(41419))) - 2.0); less(Value(t67073), get(t_34672, NM(78), SITE(41420)), 0); })) || ({ Value t67074 = add(get(q2_34987, NM(113), SITE(41421)), Value(2.0)); less(t67074, get(t_34672, NM(76), SITE(41422)), 1); }))) {
continue;
}
Value e_34988 = get(q2_34987, NM(114), SITE(41423)); Value N9_34989 = ({ const Value t67075[] = {q2_34987}; call(G.niche_363, undefined, t67075, uint32_t(1)); }); Value p_34990 = f4071(get(q2_34987, NM(113), SITE(41424)), C6_34677, sc_34669, out10_34671);
if (truthy(N9_34989)) {
{
double x02_34991 = ({ Value t67076 = get(q2_34987, NM(113), SITE(41425)); (num(t67076) - num(get(N9_34989, NM(370), SITE(41426)))); }); Value x12_34992 = ({ Value t67077 = get(q2_34987, NM(113), SITE(41427)); add(t67077, get(N9_34989, NM(370), SITE(41428))); }); double D10_34993 = (-num(get(N9_34989, NM(158), SITE(41429)))); bool green4_34994 = equal(get(q2_34987, NM(115), SITE(41430)), TX(58)); Value back5_34995 = (green4_34994 ? listed({Value(58.0), Value(146.0), Value(96.0)}) : listed({Value(214.0), Value(208.0), Value(188.0)})); Value side__34996 = ({ const Value t67078[] = {back5_34995, Value(0.7)}; call(G.dim7_3619, undefined, t67078, uint32_t(2)); }); Value p0_34997 = f4071(Value(x02_34991), C6_34677, sc_34669, out10_34671); Value p1_34998 = f4071(x12_34992, C6_34677, sc_34669, out10_34671);
(void)f4081(e_34988, Value(x02_34991), x12_34992, Value(0.0), get(N9_34989, NM(454), SITE(41431)), D10_34993, D10_34993, back5_34995, back5_34995, 2.0, MISSING, L3_34670, C6_34677, sc_34669, out10_34671, t_34672, K_34676);
(void)({ Value t67081 = get(N9_34989, NM(454), SITE(41432)); Value t67082 = get(N9_34989, NM(454), SITE(41433)); Value t67083 = ({ const Value t67079[] = {back5_34995, Value(1.12)}; call(G.dim7_3619, undefined, t67079, uint32_t(2)); }); f4081(e_34988, Value(x02_34991), x12_34992, t67081, t67082, D10_34993, 0.0, t67083, ({ const Value t67080[] = {back5_34995, Value(1.12)}; call(G.dim7_3619, undefined, t67080, uint32_t(2)); }), 2.0, MISSING, L3_34670, C6_34677, sc_34669, out10_34671, t_34672, K_34676); });
(void)({ Value t67086 = ({ const Value t67084[] = {back5_34995, Value(0.45)}; call(G.dim7_3619, undefined, t67084, uint32_t(2)); }); f4081(e_34988, Value(x02_34991), x12_34992, Value(0.17), Value(0.17), 0.0, D10_34993, t67086, ({ const Value t67085[] = {back5_34995, Value(0.45)}; call(G.dim7_3619, undefined, t67085, uint32_t(2)); }), 2.0, MISSING, L3_34670, C6_34677, sc_34669, out10_34671, t_34672, K_34676); });
for (Walk t67087(listed({listed({p0_34997, Value(0.62)}), listed({p1_34998, Value(0.84)})})); t67087.next();) { const Value t67088 = listOf(t67087.now()); Value f3_35000 = element(t67088, 0.0); Value k_35001 = element(t67088, 1.0);
(void)({ const Value t67089 = L3_34670; ({ const Value t67090[] = {f4072(f3_35000, f4073(f3_35000, e_34988), Value(0.0), out10_34671), f4072(f3_35000, ({ Value t67091 = f4073(f3_35000, e_34988); add(t67091, Value((num(e_34988) * num(get(N9_34989, NM(158), SITE(41434)))))); }), Value(0.0), out10_34671), ({ Value t67093 = ({ Value t67092 = f4073(f3_35000, e_34988); add(t67092, Value((num(e_34988) * num(get(N9_34989, NM(158), SITE(41435)))))); }); f4072(f3_35000, t67093, get(N9_34989, NM(454), SITE(41436)), out10_34671); }), ({ Value t67094 = f4073(f3_35000, e_34988); f4072(f3_35000, t67094, get(N9_34989, NM(454), SITE(41437)), out10_34671); }), ({ const Value t67095[] = {side__34996, Value((num(k_35001) / 0.7))}; call(G.dim7_3619, undefined, t67095, uint32_t(2)); }), Value(2.0)}; invoke(t67089, NM(1660), SITE(41438), t67090, uint32_t(6)); }); });
}
Value rim4_34999 = (green4_34994 ? listed({Value(70.0), Value(214.0), Value(134.0)}) : listed({Value(255.0), Value(236.0), Value(190.0)}));
(void)f4081(e_34988, Value((x02_34991 - 0.1)), Value(x02_34991), Value(0.17), add(get(N9_34989, NM(454), SITE(41439)), Value(0.1)), 0.04, 0.04, rim4_34999, rim4_34999, 2.0, MISSING, L3_34670, C6_34677, sc_34669, out10_34671, t_34672, K_34676);
(void)({ Value t67096 = add(x12_34992, Value(0.1)); f4081(e_34988, x12_34992, t67096, Value(0.17), add(get(N9_34989, NM(454), SITE(41440)), Value(0.1)), 0.04, 0.04, rim4_34999, rim4_34999, 2.0, MISSING, L3_34670, C6_34677, sc_34669, out10_34671, t_34672, K_34676); });
(void)({ Value t67097 = add(x12_34992, Value(0.1)); Value t67098 = get(N9_34989, NM(454), SITE(41441)); f4081(e_34988, Value((x02_34991 - 0.1)), t67097, t67098, add(get(N9_34989, NM(454), SITE(41442)), Value(0.1)), 0.04, 0.04, rim4_34999, rim4_34999, 2.0, MISSING, L3_34670, C6_34677, sc_34669, out10_34671, t_34672, K_34676); });
if (green4_34994) {
{
(void)({ double t67099 = (num(get(q2_34987, NM(113), SITE(41443))) - 0.62); Value t67100 = add(get(q2_34987, NM(113), SITE(41444)), Value(0.62)); Value t67101 = listed({Value(206.0), Value(214.0), Value(206.0)}); f4081(e_34988, Value(t67099), t67100, Value(0.17), Value(2.2), (D10_34993 + 0.04), (D10_34993 + 0.04), t67101, listed({Value(206.0), Value(214.0), Value(206.0)}), 2.0, MISSING, L3_34670, C6_34677, sc_34669, out10_34671, t_34672, K_34676); });
(void)({ double t67102 = (num(get(q2_34987, NM(113), SITE(41445))) - 0.52); Value t67103 = add(get(q2_34987, NM(113), SITE(41446)), Value(0.52)); Value t67104 = listed({Value(34.0), Value(118.0), Value(72.0)}); f4081(e_34988, Value(t67102), t67103, Value(0.2), Value(2.1), (D10_34993 + 0.06), (D10_34993 + 0.06), t67104, listed({Value(34.0), Value(118.0), Value(72.0)}), 2.0, MISSING, L3_34670, C6_34677, sc_34669, out10_34671, t_34672, K_34676); });
(void)({ double t67105 = (num(get(q2_34987, NM(113), SITE(41447))) - 0.4); Value t67106 = add(get(q2_34987, NM(113), SITE(41448)), Value(0.4)); Value t67107 = listed({Value(214.0), Value(216.0), Value(210.0)}); f4081(e_34988, Value(t67105), t67106, Value(1.02), Value(1.1), (D10_34993 + 0.1), (D10_34993 + 0.1), t67107, listed({Value(214.0), Value(216.0), Value(210.0)}), 2.0, MISSING, L3_34670, C6_34677, sc_34669, out10_34671, t_34672, K_34676); });
}
} else {
{
(void)({ double t67108 = (num(get(q2_34987, NM(113), SITE(41449))) - 0.95); double t67109 = (num(get(q2_34987, NM(113), SITE(41450))) - 0.05); Value t67110 = get(K_34676, NM(1486), SITE(41451)); f4081(e_34988, Value(t67108), Value(t67109), Value(0.9), Value(1.95), (D10_34993 + 0.16), (D10_34993 + 0.16), t67110, get(K_34676, NM(1486), SITE(41452)), 2.0, MISSING, L3_34670, C6_34677, sc_34669, out10_34671, t_34672, K_34676); });
(void)({ double t67111 = (num(get(q2_34987, NM(113), SITE(41453))) - 0.72); double t67112 = (num(get(q2_34987, NM(113), SITE(41454))) - 0.28); Value t67113 = listed({Value(36.0), Value(38.0), Value(40.0)}); f4081(e_34988, Value(t67111), Value(t67112), Value(1.25), Value(1.72), (D10_34993 + 0.18), (D10_34993 + 0.18), t67113, listed({Value(36.0), Value(38.0), Value(40.0)}), 2.0, MISSING, L3_34670, C6_34677, sc_34669, out10_34671, t_34672, K_34676); });
for (Walk t67114(listed({Value(0.35), Value(0.75)})); t67114.next();) { Value o_35002 = t67114.now();
(void)({ double t67115 = (num(add(get(q2_34987, NM(113), SITE(41455)), o_35002)) - 0.1); Value t67116 = add(add(get(q2_34987, NM(113), SITE(41456)), o_35002), Value(0.1)); Value t67117 = listed({Value(204.0), Value(42.0), Value(32.0)}); f4081(e_34988, Value(t67115), t67116, Value(0.55), Value(1.2), (D10_34993 + 0.16), (D10_34993 + 0.16), t67117, listed({Value(204.0), Value(42.0), Value(32.0)}), 2.0, MISSING, L3_34670, C6_34677, sc_34669, out10_34671, t_34672, K_34676); });
}
}
}
(void)({ Value t67118 = (green4_34994 ? get(K_34676, NM(406), SITE(41457)) : get(K_34676, NM(1487), SITE(41458))); Value t67119 = (green4_34994 ? G.GREEN5_3621 : listed({Value(232.0), Value(120.0), Value(34.0)})); f4103(q2_34987, 2.66, (green4_34994 ? 0.62 : 0.5), t67118, t67119, G.WHITE26_3622, L3_34670, C6_34677, sc_34669, out10_34671); });
(void)({ const Value t67120 = get(out10_34671, NM(287), SITE(41459)); ({ const Value t67121[] = {made(SHAPE(611), {f4072(p_34990, Value(({ Value t67122 = f4073(p_34990, e_34988); (num(t67122) - (num(e_34988) * 0.35)); })), Value(2.5), out10_34671), Value((green4_34994 ? 2.4 : 1.9)), (green4_34994 ? listed({Value(0.3), Value(0.95), Value(0.58)}) : listed({Value(1.0), Value(0.82), Value(0.52)})), Value(0.42), Value(1.0)})}; invoke(t67120, NM(2), SITE(41460), t67121, uint32_t(1)); }); });
}
} else {
{
(void)({ double t67123 = (num(get(q2_34987, NM(113), SITE(41461))) - 0.5); Value t67124 = add(get(q2_34987, NM(113), SITE(41462)), Value(0.5)); Value t67125 = f4074(listed({Value(176.0), Value(40.0), Value(30.0)}), tint4_34681); f4081(e_34988, Value(t67123), t67124, Value(0.75), Value(1.75), 0.14, 0.14, t67125, f4074(listed({Value(176.0), Value(40.0), Value(30.0)}), tint4_34681), MISSING, MISSING, L3_34670, C6_34677, sc_34669, out10_34671, t_34672, K_34676); });
(void)({ double t67126 = (num(get(q2_34987, NM(113), SITE(41463))) - 0.4); Value t67127 = add(get(q2_34987, NM(113), SITE(41464)), Value(0.4)); Value t67128 = listed({Value(226.0), Value(224.0), Value(214.0)}); f4081(e_34988, Value(t67126), t67127, Value(1.22), Value(1.32), 0.16, 0.16, t67128, listed({Value(226.0), Value(224.0), Value(214.0)}), MISSING, MISSING, L3_34670, C6_34677, sc_34669, out10_34671, t_34672, K_34676); });
for (Walk t67129(listed({f4071(Value((num(get(q2_34987, NM(113), SITE(41465))) - 0.5)), C6_34677, sc_34669, out10_34671), f4071(add(get(q2_34987, NM(113), SITE(41466)), Value(0.5)), C6_34677, sc_34669, out10_34671)})); t67129.next();) { Value f3_35003 = t67129.now();
(void)({ const Value t67130 = L3_34670; ({ const Value t67131[] = {f4072(f3_35003, f4073(f3_35003, e_34988), Value(0.75), out10_34671), f4072(f3_35003, Value(({ Value t67132 = f4073(f3_35003, e_34988); (num(t67132) - (num(e_34988) * 0.14)); })), Value(0.75), out10_34671), f4072(f3_35003, Value(({ Value t67133 = f4073(f3_35003, e_34988); (num(t67133) - (num(e_34988) * 0.14)); })), Value(1.75), out10_34671), f4072(f3_35003, f4073(f3_35003, e_34988), Value(1.75), out10_34671), f4074(listed({Value(116.0), Value(26.0), Value(20.0)}), tint4_34681), Value(18.0)}; invoke(t67130, NM(1660), SITE(41467), t67131, uint32_t(6)); }); });
}
if (truthy(get(K_34676, NM(286), SITE(41468)))) {
{
(void)({ double t67134 = (num(get(q2_34987, NM(113), SITE(41469))) - 0.09); Value t67135 = add(get(q2_34987, NM(113), SITE(41470)), Value(0.09)); Value t67136 = listed({Value(255.0), Value(74.0), Value(56.0)}); f4081(e_34988, Value(t67134), t67135, Value(1.86), Value(2.04), 0.2, 0.2, t67136, listed({Value(255.0), Value(74.0), Value(56.0)}), 2.0, MISSING, L3_34670, C6_34677, sc_34669, out10_34671, t_34672, K_34676); });
Value f3_35004 = f4071(Value((num(get(q2_34987, NM(113), SITE(41471))) - 0.1)), C6_34677, sc_34669, out10_34671); double o_35005 = ({ Value t67137 = f4073(f3_35004, e_34988); (num(t67137) - (num(e_34988) * 0.12)); });
(void)({ const Value t67138 = L3_34670; ({ const Value t67139[] = {f4072(f3_35004, Value((o_35005 - 0.09)), Value(1.86), out10_34671), f4072(f3_35004, Value((o_35005 + 0.09)), Value(1.86), out10_34671), f4072(f3_35004, Value((o_35005 + 0.09)), Value(2.04), out10_34671), f4072(f3_35004, Value((o_35005 - 0.09)), Value(2.04), out10_34671), listed({Value(255.0), Value(74.0), Value(56.0)}), Value(2.0)}; invoke(t67138, NM(1660), SITE(41472), t67139, uint32_t(6)); }); });
(void)({ const Value t67140 = get(out10_34671, NM(287), SITE(41473)); ({ const Value t67141[] = {made(SHAPE(611), {f4072(p_34990, Value(({ Value t67142 = f4073(p_34990, e_34988); (num(t67142) - (num(e_34988) * 0.22)); })), Value(1.95), out10_34671), Value(0.55), listed({Value(1.0), Value(0.24), Value(0.16)}), Value(0.6), Value(1.0)})}; invoke(t67140, NM(2), SITE(41474), t67141, uint32_t(1)); }); });
}
}
}
}
}
}
if (truthy(get(K_34676, NM(1489), SITE(41475)))) {
{ double n3_35006 = std::ceil((({ double t67144 = (a2_34674 - num(get(t_34672, NM(78), SITE(41476)))); (t67144 / num(get(K_34676, NM(1489), SITE(41477)))); }) - 0.5));
for (; less(add(({ Value t67146 = get(t_34672, NM(78), SITE(41478)); add(t67146, Value(({ double t67145 = (n3_35006 + 0.5); (t67145 * num(get(K_34676, NM(1489), SITE(41479)))); }))); }), Value(4.0)), Value(b_34675), 0); (n3_35006 = (n3_35006 + 1.0))) {
{
Value s2_35007 = ({ Value t67148 = get(t_34672, NM(78), SITE(41480)); add(t67148, Value(({ double t67147 = (n3_35006 + 0.5); (t67147 * num(get(K_34676, NM(1489), SITE(41481)))); }))); });
if ((less(s2_35007, Value(a2_34674), 0) || ({ Value t67149 = add(s2_35007, Value(40.0)); less(t67149, get(t_34672, NM(76), SITE(41482)), 1); }))) {
continue;
}
Value p_35008 = f4071(s2_35007, C6_34677, sc_34669, out10_34671); Value q2_35009 = f4071(add(s2_35007, Value(3.8)), C6_34677, sc_34669, out10_34671); double y_35010 = 4.88; double R4_35011 = 0.44; double E2_35012 = 14.0;
for (Walk t67150((truthy(get(K_34676, NM(34), SITE(41483))) ? listed({Value((-1.1)), Value(1.1)}) : listed({Value((-1.35)), Value(1.35)}))); t67150.next();) { Value r_35018 = t67150.now();
{
Value o_35019 = add(Value(f4099(p_35008)), r_35018); Value o1_35020 = add(Value(f4099(q2_35009)), r_35018);
{ double i_35021 = 0.0;
for (; (i_35021 < E2_35012); (i_35021 = (i_35021 + 1.0))) {
{
double up6_35022 = (0.5 + (0.5 * (-std::sin(((((i_35021 + 0.5) / E2_35012) * 2.0) * M_PI))))); Value c2_35023 = f4074(({ const Value t67152[] = {listed({Value(128.0), Value(132.0), Value(132.0)}), Value((0.3 + (0.24 * up6_35022)))}; call(G.dim7_3619, undefined, t67152, uint32_t(2)); }), tint4_34681);
(void)({ const Value t67153 = L3_34670; ({ const Value t67154[] = {f4106(p_35008, o_35019, i_35021, R4_35011, E2_35012, y_35010, out10_34671), f4106(q2_35009, o1_35020, i_35021, R4_35011, E2_35012, y_35010, out10_34671), f4106(q2_35009, o1_35020, (i_35021 + 1.0), R4_35011, E2_35012, y_35010, out10_34671), f4106(p_35008, o_35019, (i_35021 + 1.0), R4_35011, E2_35012, y_35010, out10_34671), c2_35023, Value(18.0)}; invoke(t67153, NM(1660), SITE(41484), t67154, uint32_t(6)); }); });
for (Walk t67155(listed({listed({p_35008, o_35019}), listed({q2_35009, o1_35020})})); t67155.next();) { const Value t67156 = listOf(t67155.now()); Value f3_35024 = element(t67156, 0.0); Value x_35025 = element(t67156, 1.0);
{
(void)({ const Value t67157 = L3_34670; ({ const Value t67158[] = {f4106(f3_35024, x_35025, i_35021, R4_35011, E2_35012, y_35010, out10_34671), f4106(f3_35024, x_35025, (i_35021 + 1.0), R4_35011, E2_35012, y_35010, out10_34671), f4106(f3_35024, x_35025, (i_35021 + 1.0), (R4_35011 * 0.8), E2_35012, y_35010, out10_34671), f4106(f3_35024, x_35025, i_35021, (R4_35011 * 0.8), E2_35012, y_35010, out10_34671), f4074(listed({Value(98.0), Value(100.0), Value(100.0)}), tint4_34681), Value(18.0)}; invoke(t67157, NM(1660), SITE(41485), t67158, uint32_t(6)); }); });
(void)({ const Value t67159 = L3_34670; ({ const Value t67160[] = {f4106(f3_35024, x_35025, i_35021, (R4_35011 * 0.8), E2_35012, y_35010, out10_34671), f4106(f3_35024, x_35025, (i_35021 + 1.0), (R4_35011 * 0.8), E2_35012, y_35010, out10_34671), f4072(f3_35024, x_35025, Value(y_35010), out10_34671), f4072(f3_35024, x_35025, Value(y_35010), out10_34671), listed({Value(12.0), Value(13.0), Value(14.0)}), Value(2.0)}; invoke(t67159, NM(1660), SITE(41486), t67160, uint32_t(6)); }); });
}
}
}
} }
}
}
}
} }
}
return undefined;
}
// X 107349
double f4116(double y_35086, double lean5_35058, double hip_35055) { 
return ((lean5_35058 * (y_35086 - hip_35055)) / 0.8);
}
// along3 109535
Value f4137(Value o_35248, double f3_35249, double w_35250, Value out10_35226, Value a2_35223, Value b_35224) { if (missing(f3_35249)) f3_35249 = 0.66; if (missing(w_35250)) w_35250 = 0.05; 
return ({ const Value t67656 = out10_35226; ({ const Value t67657[] = {made(SHAPE(617), {listed({listed({Value((std::floor((num(a2_35223) / 50.0)) * 50.0)), o_35248}), listed({Value((std::ceil((num(b_35224) / 50.0)) * 50.0)), o_35248})}), Value(w_35250), listed({Value(f3_35249), Value(f3_35249), Value(f3_35249)})})}; invoke(t67656, NM(2), SITE(41733), t67657, uint32_t(1)); }); });
}
// function 112551
Value w4290(const Call& c) { (void)c;     Value q2_36387 = c[0]; 
return Value((Jround((num(get(q2_36387, NM(256), SITE(43148))) * 2.0)) / 2.0));
}
// function 112776
Value w4347(const Call& c) { (void)c;     Value v_36686 = c[0]; 
return element(v_36686, 2.0);
}
// yard 113301
Value f4433(Value sc_37170, Value i_37171, Value out10_37172, Value mid5_37173, Value off3_37174, double sg_37175, Value doors4_37176, Value walk6_37177) { Globals& G = *now_; 
Value f3_37178 = get(i_37171, NM(408), SITE(44048)); Value cols2_37179 = construct(global(NM(422), SITE(44049)), nullptr, uint32_t(0)); Value at15_37181 = Value(function(w4435, "at15", 2, {off3_37174, cols2_37179, sc_37170, mid5_37173, Value(sg_37175), out10_37172}, 2));
(void)f4404(f3_37178);
Value lots_37183 = construct(global(NM(422), SITE(44050)), nullptr, uint32_t(0));
for (Walk t70769(get(f3_37178, NM(203), SITE(44051))); t70769.next();) { Value s2_37195 = t70769.now();
if (!truthy(get(s2_37195, NM(913), SITE(44052)))) {
{
Value e_37196 = ({ const Value t70770 = lots_37183; ({ const Value t70771[] = {get(s2_37195, NM(1793), SITE(44053))}; invoke(t70770, NM(196), SITE(44054), t70771, uint32_t(1)); }); });
if (!truthy(e_37196)) {
(void)({ const Value t70772 = lots_37183; ({ const Value t70773[] = {get(s2_37195, NM(1793), SITE(44055)), (e_37196 = listed({Value(1000000000.0), Value((-1000000000.0)), Value(1000000000.0), Value(0.0)}))}; invoke(t70772, NM(199), SITE(44056), t70773, uint32_t(2)); }); });
}
(void)({ Value t70776 = e_37196; ({ const double t70775 = ({ Value t70774 = element(e_37196, 0.0); Jmin(num(t70774), num(get(s2_37195, NM(254), SITE(44057)))); }); put(t70776, Value(0.0), Value(t70775)); t70775; }); });
(void)({ Value t70779 = e_37196; ({ const double t70778 = ({ Value t70777 = element(e_37196, 1.0); Jmax(num(t70777), num(get(s2_37195, NM(255), SITE(44058)))); }); put(t70779, Value(1.0), Value(t70778)); t70778; }); });
for (Walk t70780(listed({Value(0.0), Value(0.5), Value(1.0)})); t70780.next();) { Value u_37197 = t70780.now();
for (Walk t70781(listed({Value(0.0), Value(0.5), Value(1.0)})); t70781.next();) { Value v_37198 = t70781.now();
{
Value x_37199 = ({ const Value t70782[] = {get(s2_37195, NM(254), SITE(44059)), get(s2_37195, NM(255), SITE(44060)), u_37197}; call(G.mix3_256, undefined, t70782, uint32_t(3)); }); Value b_37200 = ({ Value t70783 = get(s2_37195, NM(126), SITE(44061)); add(t70783, Value((num(get(s2_37195, NM(900), SITE(44062))) * num(v_37198)))); }); Value p_37201 = f4434(x_37199, cols2_37179, sc_37170, mid5_37173, sg_37175, out10_37172);
(void)({ Value t70789 = e_37196; ({ const double t70788 = ({ Value t70786 = element(e_37196, 2.0); Value t70787 = f4436(x_37199, b_37200, walk6_37177, sc_37170, off3_37174, mid5_37173, sg_37175, cols2_37179, out10_37172); Jmin(Jmin(num(t70786), num(t70787)), num(({ const Value t70784 = sc_37170; ({ const Value t70785[] = {p_37201, Value(1.0), add(off3_37174, b_37200), Value((num(mid5_37173) - (sg_37175 * num(x_37199))))}; invoke(t70784, NM(1204), SITE(44063), t70785, uint32_t(4)); }); }))); }); put(t70789, Value(2.0), Value(t70788)); t70788; }); });
}
}
}
}
}
}
for (Walk t70790(({ const Value t70791 = lots_37183; invoke(t70791, NM(1329), SITE(44064), nullptr, uint32_t(0)); })); t70790.next();) { Value e_37202 = t70790.now();
{
Value d_37203 = ({ const Value t70792 = doors4_37176; ({ const Value t70793[] = {Value(function(w4437, "", 1, {e_37202}, 2))}; invoke(t70792, NM(380), SITE(44065), t70793, uint32_t(1)); }); });
(void)({ const Value t70796 = f4436(({ const Value t70795 = d_37203; !t70795.none() ? t70795 : Value((num(({ Value t70794 = element(e_37202, 0.0); add(t70794, element(e_37202, 1.0)); })) / 2.0)); }), Value(0.0), walk6_37177, sc_37170, off3_37174, mid5_37173, sg_37175, cols2_37179, out10_37172); put(e_37202, Value(3.0), t70796); t70796; });
}
}
Value p0_37184 = f4434(Value(0.0), cols2_37179, sc_37170, mid5_37173, sg_37175, out10_37172);
return made(SHAPE(644), {off3_37174, listed({get(p0_37184, NM(159), SITE(44066)), get(p0_37184, NM(145), SITE(44067))}), listed({Value(0.0), Value(0.0)}), listed({Value(((-sg_37175) * num(get(p0_37184, NM(145), SITE(44068))))), Value((sg_37175 * num(get(p0_37184, NM(159), SITE(44069)))))}), listed({get(p0_37184, NM(159), SITE(44070)), get(p0_37184, NM(145), SITE(44071))}), Value(function(w4438, "body", 1, {lots_37183, out10_37172, at15_37181, Value(sg_37175), walk6_37177, sc_37170, off3_37174, mid5_37173, cols2_37179}, 2)), at15_37181, Value(function(w4440, "sheet", 3, {at15_37181, f3_37178, lots_37183, out10_37172, off3_37174, cols2_37179, sc_37170, mid5_37173, Value(sg_37175), walk6_37177}, 2))});
}
// function 113375
Value w4446(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_37262 = c.fn->held_()[0]; const Value o_37263 = c.fn->held_()[1];  Value v_37269 = c[0]; Value k_37270 = c[1]; 
return (truthy(({ const Value t70877 = a2_37262; !truthy(t70877) ? t70877 : o_37263; })) ? Value(Jmin(255.0, (num(v_37269) * num(({ const Value t70875[] = {Value(({ Value t70876 = element(a2_37262, k_37270); (num(t70876) / Jmax(1.0, num(element(o_37263, k_37270)))); })), Value(0.5), Value(6.0)}; call(G.clamp4_255, undefined, t70875, uint32_t(3)); }))))) : v_37269);
}
// wire2 115057
Value f4583(Value V4_38116, Value a2_38117, Value b_38118, Value sag_38119, double n3_38120) { Globals& G = *now_; 

{ double e_38126 = 0.0;
for (; (e_38126 < n3_38120); (e_38126 = (e_38126 + 1.0))) {
{
Value p_38127 = f4584((e_38126 / n3_38120), a2_38117, b_38118, sag_38119); Value q2_38128 = f4584(((e_38126 + 1.0) / n3_38120), a2_38117, b_38118, sag_38119);
(void)({ const Value t72654[] = {V4_38116, f4585(p_38127, (-0.26)), f4585(q2_38128, (-0.26)), f4585(q2_38128, 0.26), f4585(p_38127, 0.26), element(G.WIRE_3902, 0.0), Value(0.3), element(G.WIRE_3902, 1.0), Value(0.7)}; call(G.quad_3905, undefined, t72654, uint32_t(9)); });
}
} }
return undefined;
}
// e 115362
Value w4641(const Call& c) { Globals& G = *now_; (void)c;   const Value p_38488 = c.fn->held_()[0]; const Value side7_38487 = c.fn->held_()[1]; const double o_38489 = num(c.fn->held_()[2]); const Value out10_38439 = c.fn->held_()[3];  Value h4_38490 = c[0]; 
Value b_38491 = ({ const Value t73178[] = {p_38488, Value((num(side7_38487) * o_38489))}; call(G.bow2_3457, undefined, t73178, uint32_t(2)); });
return listed({({ Value t73179 = get(p_38488, NM(7), SITE(45625)); add(t73179, Value((num(get(p_38488, NM(159), SITE(45626))) * num(b_38491)))); }), Value((num(h4_38490) - num(get(out10_38439, NM(8), SITE(45627))))), ({ Value t73180 = get(p_38488, NM(138), SITE(45628)); add(t73180, Value((num(get(p_38488, NM(145), SITE(45629))) * num(b_38491)))); })});
}
// function 119409
Value w4874(const Call& c) { (void)c;   const Value s2_39836 = c.fn->held_()[0]; const double N8_39821 = num(c.fn->held_()[1]);  const Value t75171 = listOf(c[0]); Value a2_39852 = element(t75171, 0.0); Value b_39853 = element(t75171, 1.0); 
return f4872(a2_39852, b_39853, s2_39836, N8_39821);
}
// function 119487
Value w4890(const Call& c) { (void)c;     Value v_39934 = c[0]; 
return Value((num(v_39934) / 255.0));
}
// function 121996
Value w4939(const Call& c) { Globals& G = *now_; (void)c;   const double o_40113 = num(c.fn->held_()[0]); const Value P15_40112 = c.fn->held_()[1];  const Value t75826 = listOf(c[0]); Value y_40115 = element(t75826, 0.0); Value r_40116 = element(t75826, 1.0); Value n3_40117 = element(t75826, 2.0); Value j_40118 = c[1]; 
{ double i_40119 = 0.0;
for (; less(Value(i_40119), n3_40117, 0); (i_40119 = (i_40119 + 1.0))) {
{
double h4_40120 = (Jmod((({ double t75828 = (i_40119 * 37.0); (t75828 + (num(j_40118) * 53.0)); }) + (o_40113 * 11.0)), 17.0) / 17.0); double w_40121 = (equal(n3_40117, Value(5.0)) ? 78.0 : 101.0);
(void)({ const Value t75829[] = {P15_40112, add(({ const Value t75830[] = {Value((-w_40121)), Value(w_40121), Value(({ double t75831 = i_40119; (t75831 / (num(n3_40117) - 1.0)); }))}; call(G.I_4001, undefined, t75830, uint32_t(3)); }), Value((3.0 * (h4_40120 - 0.5)))), add(y_40115, Value((4.0 * (h4_40120 - 0.5)))), Value((num(r_40116) * (0.84 + (0.2 * h4_40120)))), Value((({ double t75832 = i_40119; (t75832 + (num(j_40118) * 3.0)); }) + o_40113))}; call(G.LOG_4086, undefined, t75829, uint32_t(5)); });
}
} }
return undefined;
}
// wonder 158520
Value f5205(Value s2_41873, Value c2_41874, Box* stamp3_41647, Box* ours3_41658, Value K_41634, Box* ch2_41654) { Globals& G = *now_; 
Value D10_41875 = ({ Value t79507 = G.DOOMED_122; element(t79507, get(c2_41874, NM(2006), SITE(49558))); }); bool dead2_41876 = (less(get(c2_41874, NM(1914), SITE(49559)), Value(0.0), 2) || less(get(c2_41874, NM(1921), SITE(49560)), Value(0.0), 2)); Value off3_41877 = (({ Value t79509 = get(c2_41874, NM(964), SITE(49561)); less(t79509, ({ const Value t79508[] = {s2_41873}; call(stamp3_41647->v, undefined, t79508, uint32_t(1)); }), 1); }) ? TX(2973) : (dead2_41876 ? TX(2974) : TX(2)));
return made(SHAPE(762), {TX(223), ({ const Value t79510[] = {get(c2_41874, NM(140), SITE(49562))}; call(ours3_41658->v, undefined, t79510, uint32_t(1)); }), get(c2_41874, NM(140), SITE(49563)), ({ const Value t79511 = K_41634; ({ const Value t79512[] = {c2_41874}; invoke(t79511, NM(2033), SITE(49564), t79512, uint32_t(1)); }); }), listed({TX(2975)}), (dead2_41876 ? glue({get(D10_41875, NM(2007), SITE(49565)), TX(2976)}) : (truthy(off3_41877) ? TX(2977) : get(D10_41875, NM(979), SITE(49566)))), (truthy(({ const bool t79515 = dead2_41876; t79515 ? Value(t79515) : off3_41877; })) ? null : ({ const Value t79513 = K_41634; ({ const Value t79514[] = {s2_41873, c2_41874}; invoke(t79513, NM(2044), SITE(49567), t79514, uint32_t(2)); }); })), (truthy(({ const bool t79516 = dead2_41876; t79516 ? Value(t79516) : off3_41877; })) ? null : get(c2_41874, NM(50), SITE(49568))), get(D10_41875, NM(2045), SITE(49569)), listed({listed({TX(2743), ((dead2_41876 && less(get(c2_41874, NM(1914), SITE(49570)), Value(0.0), 2)) ? TX(2978) : TX(2979))}), listed({TX(2761), (less(get(c2_41874, NM(1921), SITE(49571)), Value(0.0), 2) ? TX(2980) : TX(2981))}), listed({TX(2982), TX(237)})}), listed({made(SHAPE(748), {TX(2), listed({made(SHAPE(749), {TX(2983), listed({TX(2870), get(c2_41874, NM(50), SITE(49572))}), TX(2984), off3_41877}), ({ const Value t79517[] = {TX(2985), listed({TX(2816), get(c2_41874, NM(50), SITE(49573))}), made(SHAPE(763), {Value(200.0), Value(1.0), off3_41877})}; call(ch2_41654->v, undefined, t79517, uint32_t(3)); }), ({ const Value t79518[] = {TX(2986), listed({TX(2987), get(c2_41874, NM(50), SITE(49574))}), made(SHAPE(761), {TX(2988), off3_41877})}; call(ch2_41654->v, undefined, t79518, uint32_t(3)); })})}), made(SHAPE(751), {TX(2989), TX(2990), Value(array())})})});
}
Value w5205(const Call& c) { (void)c; Box* stamp3_41647 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* ours3_41658 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value K_41634 = c.fn->held_()[2]; Box* ch2_41654 = reinterpret_cast<Box*>(c.fn->held_()[3].b); return Value(f5205(c[0], c[1], stamp3_41647, ours3_41658, K_41634, ch2_41654)); }
// function 159629
Value w5296(const Call& c) { (void)c;   const Value l_42124 = c.fn->held_()[0]; const Value x_42126 = c.fn->held_()[1];  Value k2_42134 = c[0]; 
return ({ const bool t80160 = !truthy(element(element(l_42124, k2_42134), 1.0)); t80160 ? Value(t80160) : ({ const Value t80157 = element(l_42124, k2_42134); const Value t80158 = element(t80157, Value(1.0)); ({ const Value t80159[] = {x_42126}; call(t80158, t80157, t80159, uint32_t(1)); }); }); });
}
// simOf 161886
Value f5466(Value s2_42708, Value car3_42709) { Globals& G = *now_; 
Value c2_42710 = ({ Value t82033 = G.CARS4_5039; element(t82033, get(car3_42709, NM(140), SITE(51849))); }); Value t_42711 = ({ Value t82034 = G.TYRES2_5058; element(t82034, get(get(car3_42709, NM(1755), SITE(51850)), NM(57), SITE(51851))); }); Value o_42712 = ({ Value t82039 = G.TYRES2_5058; element(t82039, ({ const Value t82038 = ({ Value t82036; t82036 = ({ const Value t82037 = c2_42710; if (t82037.none()) goto L82035; get(t82037, NM(124), SITE(51852)); }); L82035: t82036; }); truthy(t82038) ? t82038 : TX(3110); })); }); Value f3_42713 = get(car3_42709, NM(1989), SITE(51853));
return made(SHAPE(840), {get(car3_42709, NM(140), SITE(51854)), ({ const Value t82040[] = {get(car3_42709, NM(140), SITE(51855)), ({ const Value t82047 = ({ const Value t82044 = get(car3_42709, NM(2028), SITE(51856)); truthy(t82044) ? t82044 : ({ Value t82042; t82042 = ({ const Value t82043 = get(s2_42708, NM(2111), SITE(51857)); if (t82043.none()) goto L82041; get(t82043, NM(61), SITE(51858)); }); L82041: t82042; }); }); truthy(t82047) ? t82047 : Value(!truthy(({ const Value t82045 = get(s2_42708, NM(1427), SITE(51859)); ({ const Value t82046[] = {Value(function(w5467, "", 1, {car3_42709}, 2))}; invoke(t82045, NM(56), SITE(51860), t82046, uint32_t(1)); }); }))); })}; call(G.ours2_5048, undefined, t82040, uint32_t(2)); }), ({ const Value t82048[] = {car3_42709}; call(G.coatOf_5118, undefined, t82048, uint32_t(1)); }), ({ const Value t82049[] = {car3_42709}; call(G.hornOf_5156, undefined, t82049, uint32_t(1)); }), ({ const Value t82050 = get(car3_42709, NM(467), SITE(51861)); !t82050.none() ? t82050 : null; }), Value(Jround(num(get(car3_42709, NM(1914), SITE(51862))))), Value(Jround(num(get(car3_42709, NM(1921), SITE(51863))))), Value((less(get(car3_42709, NM(1998), SITE(51864)), Value(0.0), 1) ? 0.0 : 1.0)), Value(Jround(num(get(get(car3_42709, NM(1755), SITE(51865)), NM(12), SITE(51866))))), Value(Jround(num(get(car3_42709, NM(1996), SITE(51867))))), ({ const Value t82051[] = {Value(({ double t82059 = ({ double t82054 = (1.0 - (0.06 * (1.0 - (num(get(car3_42709, NM(1914), SITE(51868))) / 100.0)))); (t82054 * num(({ const Value t82052 = f3_42713; ({ const Value t82053[] = {Value(function(w5468, "", 2, {}, 2)), Value(1.0)}; invoke(t82052, NM(469), SITE(51869), t82053, uint32_t(2)); }); }))); }); (t82059 / Jpow(({ Value t82058 = ({ const Value t82055[] = {car3_42709}; call(G.mixPace_5123, undefined, t82055, uint32_t(1)); }); (num(t82058) * (1.0 - ({ double t82057 = G.TRIM2_5163; (t82057 * num(({ const Value t82056 = get(car3_42709, NM(1097), SITE(51870)); truthy(t82056) ? t82056 : Value(0.0); }))); }))); }), 3.0)); }))}; call(G.r3_5026, undefined, t82051, uint32_t(1)); }), Value((truthy(({ const Value t82060[] = {car3_42709, TX(2839)}; call(G.has8_5110, undefined, t82060, uint32_t(2)); })) ? 1.25 : 1.0)), Value((less(get(car3_42709, NM(1996), SITE(51871)), Value(20.0), 0) ? 1.0 : 0.0)), (truthy(get(car3_42709, NM(629), SITE(51876))) ? (truthy(get(get(car3_42709, NM(629), SITE(51874)), NM(1251), SITE(51875))) ? get(get(car3_42709, NM(629), SITE(51872)), NM(163), SITE(51873)) : TX(3405)) : TX(3406)), ({ const Value t82061[] = {Value(({ double t82064 = ({ double t82063 = ({ Value t82062 = get(t_42711, NM(686), SITE(51877)); (num(t82062) / num(get(o_42712, NM(686), SITE(51878)))); }); (t82063 * (less(get(get(car3_42709, NM(1755), SITE(51879)), NM(12), SITE(51880)), Value(15.0), 0) ? 0.93 : 1.0)); }); (t82064 * (truthy(get(get(car3_42709, NM(574), SITE(51881)), NM(325), SITE(51882))) ? 1.06 : 1.0)); }))}; call(G.r3_5026, undefined, t82061, uint32_t(1)); }), Value((less(get(get(car3_42709, NM(1755), SITE(51883)), NM(12), SITE(51884)), Value(15.0), 0) ? 0.93 : 1.0)), (({ Value t82073 = get(get(car3_42709, NM(1755), SITE(51888)), NM(57), SITE(51889)); equal(t82073, ({ const Value t82072 = ({ Value t82070; t82070 = ({ const Value t82071 = c2_42710; if (t82071.none()) goto L82069; get(t82071, NM(124), SITE(51890)); }); L82069: t82070; }); truthy(t82072) ? t82072 : TX(3110); })); }) ? Value(0.0) : ({ Value t82068 = made(SHAPE(841), {Value((equal(({ Value t82066; t82066 = ({ const Value t82067 = c2_42710; if (t82067.none()) goto L82065; get(t82067, NM(124), SITE(51885)); }); L82065: t82066; }), TX(3098)) ? 2.0 : 0.0)), Value(1.0), Value(2.0), Value(3.0)}); element(t82068, get(get(car3_42709, NM(1755), SITE(51886)), NM(57), SITE(51887))); })), Value((truthy(get(get(car3_42709, NM(574), SITE(51891)), NM(325), SITE(51892))) ? 1.2 : 1.0)), ({ const Value t82074[] = {Value(({ double t82076 = ({ Value t82075 = get(t_42711, NM(13), SITE(51893)); (num(t82075) / num(get(o_42712, NM(13), SITE(51894)))); }); (t82076 * (truthy(get(get(car3_42709, NM(574), SITE(51895)), NM(325), SITE(51896))) ? 0.98 : 1.0)); }))}; call(G.r3_5026, undefined, t82074, uint32_t(1)); }), get(t_42711, NM(537), SITE(51897)), ({ const Value t82077 = f3_42713; ({ const Value t82078[] = {Value(function(w5469, "", 1, {}, 2))}; invoke(t82077, NM(16), SITE(51898), t82078, uint32_t(1)); }); }), ({ const Value t82079[] = {car3_42709}; call(G.setting_5125, undefined, t82079, uint32_t(1)); }), ({ Obj* t82080 = object(4); t82080->put(NM(2127), Value(0.0)); t82080->put(NM(1991), Value(1.0)); copyInto(t82080, get(car3_42709, NM(199), SITE(51899))); copyInto(t82080, (less(get(car3_42709, NM(720), SITE(51900)), Value(0.0), 1) ? Value(object()) : made(SHAPE(842), {Value(0.0)}))); Value{t82080}; }), ({ Value t82081 = made(SHAPE(843), {Value(1.4), Value(1.0), Value(0.8), Value(0.7)}); element(t82081, get(get(car3_42709, NM(1755), SITE(51901)), NM(57), SITE(51902))); }), made(SHAPE(844), {Value((truthy(({ const Value t82082[] = {car3_42709, TX(3109)}; call(G.has8_5110, undefined, t82082, uint32_t(2)); })) ? Jmin(28.0, num(get(car3_42709, NM(1914), SITE(51903)))) : Jround(num(get(car3_42709, NM(1914), SITE(51904))))))}), ({ const Value t82083[] = {car3_42709}; call(G.tuneLimits_5254, undefined, t82083, uint32_t(1)); })});
}
Value w5466(const Call& c) { (void)c;  return Value(f5466(c[0], c[1])); }
// function 162634
Value w5535(const Call& c) { (void)c;     Value x_42979 = c[0]; 
return Value(!truthy(get(x_42979, NM(892), SITE(53300))));
}
// bury 163766
Value f5639(Value m3_43302, double y_43303, Value f3_43304, double rot_43305, double sc_43306, Value p_43288, Value X_43291, Value g_43292, Value k_43290) { if (missing(rot_43305)) rot_43305 = 0.0; if (missing(sc_43306)) sc_43306 = 1.0; 
return ({ const Value t84184 = p_43288; ({ const Value t84185[] = {({ const Value t84186[] = {m3_43302}; call(X_43291, undefined, t84186, uint32_t(1)); }), add(g_43292, Value((y_43303 * num(k_43290)))), Value(function(w5640, "", 1, {f3_43304, Value(rot_43305), Value(sc_43306)}, 2))}; invoke(t84184, NM(54), SITE(53806), t84185, uint32_t(3)); }); });
}
// function 164293
Value w5670(const Call& c) { Globals& G = *now_; (void)c;     Value p2_43426 = c[0]; 
return ({ const Value t84433 = p2_43426; ({ const Value t84434[] = {get(G.FIRES_1761, NM(2260), SITE(54006)), Value(0.42), Value(0.9), Value(0.045), TX(3992)}; invoke(t84433, NM(152), SITE(54007), t84434, uint32_t(5)); }); });
}
// function 164638
Value w5693(const Call& c) { Globals& G = *now_; (void)c;   const Value ex_43511 = c.fn->held_()[0]; const Value t_43518 = c.fn->held_()[1]; const double run9_43519 = num(c.fn->held_()[2]); const Value y02_43514 = c.fn->held_()[3];  Value p_43523 = c[0]; 
(void)({ const Value t84607 = p_43523; ({ const Value t84608[] = {Value((num(ex_43511) - 0.23)), Value(0.0), Value(function(w5694, "", 1, {t_43518}, 2))}; invoke(t84607, NM(457), SITE(54111), t84608, uint32_t(3)); }); });
if ((run9_43519 > 0.03)) {
(void)({ const Value t84609 = p_43523; ({ const Value t84610[] = {listed({listed({ex_43511, y02_43514}), listed({add(ex_43511, Value((0.005 * std::sin((num(t_43518) * 23.0))))), ({ const Value t84611[] = {y02_43514, Value(0.1), ({ const Value t84612[] = {t_43518, Value(0.6), Value(0.8)}; call(G.S16_5359, undefined, t84612, uint32_t(3)); })}; call(G.mix21_5356, undefined, t84611, uint32_t(3)); })})}), TX(4016), Value((0.008 + (0.016 * run9_43519)))}; invoke(t84609, NM(203), SITE(54112), t84610, uint32_t(3)); }); });
}
return undefined;
}
// function 165034
Value w5732(const Call& c) { (void)c;   const Value p2_43672 = c.fn->held_()[0];  const Value t84933 = listOf(c[0]); Value a2_43673 = element(t84933, 0.0); Value w2_43674 = element(t84933, 1.0); Value h5_43675 = element(t84933, 2.0); Value q3_43676 = element(t84933, 3.0); Value n3_43677 = c[1]; 
(void)({ const Value t84934 = p2_43672; ({ const Value t84935[] = {a2_43673, Value(0.0), w2_43674, h5_43675, TX(4090), TX(4091), Value(0.02)}; invoke(t84934, NM(157), SITE(54281), t84935, uint32_t(7)); }); });
(void)({ const Value t84936 = p2_43672; ({ const Value t84937[] = {add(a2_43673, Value(0.008)), Value(0.006), Value((num(w2_43674) - 0.016)), Value((num(h5_43675) * (0.35 + (0.1 * Jmod((num(n3_43677) * 3.0), 5.0))))), element(listed({TX(4092), TX(3919), TX(3828), TX(4093), TX(4094), TX(4092), TX(4095)}), n3_43677), Value(0.0)}; invoke(t84936, NM(157), SITE(54282), t84937, uint32_t(6)); }); });
(void)({ const Value t84938 = p2_43672; ({ const Value t84939[] = {Value((num(a2_43673) - 0.004)), Value((num(h5_43675) - 0.015)), add(w2_43674, Value(0.008)), Value(0.022), ({ Value t84940 = listed({TX(1722), TX(1730), TX(1724)}); element(t84940, Jmod(num(n3_43677), 3.0)); })}; invoke(t84938, NM(157), SITE(54283), t84939, uint32_t(5)); }); });
(void)({ const Value t84941 = p2_43672; ({ const Value t84942[] = {add(a2_43673, Value(0.012)), Value((num(h5_43675) * 0.3)), Value((num(w2_43674) - 0.024)), Value(0.042), TX(4079), Value(0.0)}; invoke(t84941, NM(157), SITE(54284), t84942, uint32_t(6)); }); });
(void)({ const Value t84943 = p2_43672; ({ const Value t84944[] = {q3_43676, add(a2_43673, Value((num(w2_43674) / 2.0))), Value(((num(h5_43675) * 0.3) + 0.01)), Value(0.026), TX(4081)}; invoke(t84943, NM(152), SITE(54285), t84944, uint32_t(5)); }); });
return undefined;
}
// function 165484
Value w5767(const Call& c) { Globals& G = *now_; (void)c;   const Value t_43765 = c.fn->held_()[0]; const Value s2_43764 = c.fn->held_()[1];  Value p3_43775 = c[0]; 
return ({ const Value t85224[] = {p3_43775, t_43765, made(SHAPE(907), {get(s2_43764, NM(2261), SITE(54433)), get(s2_43764, NM(2261), SITE(54434))})}; call(G.cat2_5401, undefined, t85224, uint32_t(3)); });
}
// function 166357
Value w5835(const Call& c) { (void)c;     Value q3_44034 = c[0]; 
return listed({get(q3_44034, NM(50), SITE(54824)), q3_44034});
}
// at 168071
Value w5981(const Call& c) { Globals& G = *now_; (void)c;   const Value G17_44427 = c.fn->held_()[0]; const bool v_44428 = truthy(c.fn->held_()[1]); const Value X_44431 = c.fn->held_()[2]; const Value P15_44426 = c.fn->held_()[3]; const double dead2_44430 = num(c.fn->held_()[4]); const Value d_44425 = c.fn->held_()[5];  Value t_44437 = c[0]; 
double dx_44438 = f5978(t_44437); Value m3_44439 = ({ Value t87197 = listed({listed({Value(0.0), get(G17_44427, NM(159), SITE(55475)), TX(70), made(SHAPE(947), {Value(1.0)})}), listed({Value(4.6), Value((num(get(G17_44427, NM(159), SITE(55476))) - 0.1)), TX(70), made(SHAPE(501), {Value(1.0)})}), listed({Value((v_44428 ? 5.7 : 4.9)), add(X_44431, Value(0.2)), (v_44428 ? TX(1213) : TX(1092)), made(SHAPE(210), {Value((-1.0))})}), listed({Value(9.4), add(X_44431, Value(0.2)), TX(856), made(SHAPE(210), {Value((-1.0))})})}); f5674(t_44437, TX(2963), t87197, Value(object())); }); Value helper2_44440 = (v_44428 ? null : ({ Value t87198 = listed({listed({Value(0.0), add(get(P15_44426, NM(326), SITE(55477)), Value(0.5)), TX(70)}), listed({Value(4.0), add(get(P15_44426, NM(326), SITE(55478)), Value(0.5)), TX(70)}), listed({Value(7.0), add(get(G17_44427, NM(575), SITE(55479)), Value(0.8)), TX(565)})}); f5674(t_44437, TX(4417), t87198, made(SHAPE(210), {Value((-1.0))})); }));
return made(SHAPE(948), {made(SHAPE(949), {Value(dx_44438), Value(less(t_44437, Value(4.5), 0)), Value((dx_44438 / num(get(get(G17_44427, NM(386), SITE(55480)), NM(157), SITE(55481))))), Value((dx_44438 / num(get(get(G17_44427, NM(386), SITE(55482)), NM(157), SITE(55483))))), Value(0.0), (v_44428 ? ({ const Value t87199[] = {t_44437, Value(5.9), Value(6.6)}; call(G.S19_5512, undefined, t87199, uint32_t(3)); }) : Value(0.0)), Value(!v_44428), Value(true), (v_44428 ? Value(0.0) : f5979(t_44437, dead2_44430)), Value(((!v_44428 || less(t_44437, Value(dead2_44430), 0)) ? (0.012 * std::sin((num(t_44437) * 40.0))) : 0.0))}), ({ const Value t87200 = listed({(truthy(get(m3_44439, NM(968), SITE(55484))) ? null : m3_44439), helper2_44440}); ({ const Value t87201[] = {global(NM(530), SITE(55485))}; invoke(t87200, NM(53), SITE(55486), t87201, uint32_t(1)); }); }), listed({({ const Value t87202[] = {d_44425, G17_44427, (v_44428 ? Value(0.0) : f5979(t_44437, dead2_44430)), Value(dx_44438)}; call(G.ghost_5537, undefined, t87202, uint32_t(4)); }), Value(function(w5982, "", 1, {Value(v_44428), t_44437, Value(dead2_44430), G17_44427, Value(dx_44438)}, 2))}), Value(function(w5983, "fx", 2, {t_44437, Value(v_44428), G17_44427, d_44425, Value(dx_44438), Value(dead2_44430)}, 2)), listed({Value(function(w5984, "", 1, {Value(v_44428), t_44437, G17_44427}, 2))})});
}
// function 168503
Value w6105(const Call& c) { (void)c;   const Value X_44847 = c.fn->held_()[0]; const double py2_44848 = num(c.fn->held_()[1]); const Value hot3_44846 = c.fn->held_()[2];  Value x_44854 = c[0]; Value V4_44855 = c[1]; Value X__44856 = c[2]; 
(void)({ const Value t87884 = x_44854; invoke(t87884, NM(35), SITE(55986), nullptr, uint32_t(0)); });
(void)({ const Value t87885 = TX(386); set(x_44854, NM(237), t87885, SITE(55987)); t87885; });
Value cx_44857 = ({ const Value t87886[] = {Value((num(X_44847) - 1.05))}; call(X__44856, undefined, t87886, uint32_t(1)); }); double y_44858 = ({ Value t87887 = get(V4_44855, NM(8), SITE(55988)); (num(t87887) - ((py2_44848 - 0.3) * num(get(V4_44855, NM(163), SITE(55989))))); });
(void)({ double t87888 = (0.85 * num(get(V4_44855, NM(163), SITE(55990)))); double t87889 = (0.5 * num(get(V4_44855, NM(163), SITE(55991)))); Value t87890 = listed({Value(255.0), Value(96.0), Value(30.0)}); f1852(x_44854, cx_44857, Value(y_44858), Value(t87888), Value(t87889), t87890, Value((0.4 * num(hot3_44846)))); });
(void)({ double t87892 = ({ Value t87891 = get(V4_44855, NM(8), SITE(55992)); (num(t87891) - ((py2_44848 - 0.06) * num(get(V4_44855, NM(163), SITE(55993))))); }); double t87893 = (0.55 * num(get(V4_44855, NM(163), SITE(55994)))); double t87894 = (0.12 * num(get(V4_44855, NM(163), SITE(55995)))); Value t87895 = listed({Value(255.0), Value(170.0), Value(90.0)}); f1852(x_44854, cx_44857, Value(t87892), Value(t87893), Value(t87894), t87895, Value((0.55 * num(hot3_44846)))); });
(void)({ const Value t87896 = x_44854; invoke(t87896, NM(40), SITE(55996), nullptr, uint32_t(0)); });
return undefined;
}
// function 168665
Value w6127(const Call& c) { Globals& G = *now_; (void)c;   const Value t_44967 = c.fn->held_()[0]; const Value old3_44969 = c.fn->held_()[1]; const double fl_44966 = num(c.fn->held_()[2]); const double R4_44963 = num(c.fn->held_()[3]); const Value ox_44971 = c.fn->held_()[4]; const Value oy_44972 = c.fn->held_()[5]; const Value mx_44964 = c.fn->held_()[6]; const Value hx7_44961 = c.fn->held_()[7]; const Value put7_44970 = c.fn->held_()[8]; const Value hy2_44962 = c.fn->held_()[9]; const Value w_44959 = c.fn->held_()[10]; const Value G17_44957 = c.fn->held_()[11]; const Value n3_44958 = c.fn->held_()[12]; const Value c2_44956 = c.fn->held_()[13];  Value p_44974 = c[0]; 
if (less(t_44967, Value(1.4), 3)) {
{
if (less(old3_44969, Value(0.9), 1)) {
(void)({ const Value t88159 = p_44974; ({ const Value t88160[] = {Value(fl_44966), Value(0.0), Value(function(w6128, "", 1, {Value(R4_44963)}, 2))}; invoke(t88159, NM(457), SITE(56129), t88160, uint32_t(3)); }); });
}
(void)({ const Value t88161 = p_44974; ({ const Value t88162[] = {ox_44971, (less(old3_44969, Value(0.97), 1) ? Value(0.02) : oy_44972), Value(function(w6129, "", 1, {Value(R4_44963)}, 2)), Value(0.0), Value(1.0), Value((less(old3_44969, Value(0.97), 1) ? 0.12 : 1.0))}; invoke(t88161, NM(457), SITE(56130), t88162, uint32_t(6)); }); });
}
}
if (truthy(({ const Value t88163[] = {t_44967, Value(2.05), Value(2.7)}; call(G.on8_5571, undefined, t88163, uint32_t(3)); }))) {
(void)({ const Value t88164 = p_44974; ({ const Value t88165[] = {({ const Value t88166[] = {Value((num(mx_44964) - 0.32)), hx7_44961, put7_44970}; call(G.mix27_5566, undefined, t88166, uint32_t(3)); }), ({ const Value t88167[] = {Value(0.5), hy2_44962, put7_44970}; call(G.mix27_5566, undefined, t88167, uint32_t(3)); }), Value(function(w6130, "", 1, {Value(R4_44963)}, 2))}; invoke(t88164, NM(457), SITE(56131), t88165, uint32_t(3)); }); });
}
(void)({ const Value t88168 = p_44974; ({ const Value t88169[] = {Value(((num(hx7_44961) - num(get(w_44959, NM(157), SITE(56132)))) - 1.02)), Value(0.0), Value(function(w6131, "", 1, {w_44959, G17_44957, n3_44958, c2_44956}, 2))}; invoke(t88168, NM(457), SITE(56133), t88169, uint32_t(3)); }); });
if (less(t_44967, Value(4.4), 1)) {
(void)({ const Value t88170 = p_44974; ({ const Value t88171[] = {hx7_44961, hy2_44962, Value((R4_44963 * 0.7)), Value(((-1.0) + (num(t_44967) * 9.0))), Value((1.0 + (num(t_44967) * 9.0))), TX(4581), Value(0.02)}; invoke(t88170, NM(195), SITE(56134), t88171, uint32_t(7)); }); });
}
return undefined;
}
// edge5 171225
Value f6234(double k_45396, double N8_45394, Box* n3_45390, Value at15_45385, Value mid5_45391, double half5_45392, Value R4_45381, double deep4_45393) { 
Value l_45397 = Value(array());
{ double m3_45398 = 0.0;
for (; (m3_45398 <= N8_45394); (m3_45398 = (m3_45398 + 1.0))) {
{
double u_45399 = (((m3_45398 / N8_45394) * 2.0) - 1.0); double w_45400 = (std::sqrt((1.0 - (u_45399 * u_45399))) * (0.7 + ({ double t88864 = (0.3 * std::sin(({ double t88862 = (m3_45398 * 1.15); (t88862 + (num(n3_45390->v) * 1.7)); }))); (t88864 * std::cos(num(({ double t88863 = (m3_45398 * 0.6); add(Value(t88863), n3_45390->v); })))); })));
(void)({ const Value t88865 = l_45397; ({ const Value t88866[] = {({ const Value t88867[] = {add(mid5_45391, Value(((u_45399 * half5_45392) * ((k_45396 > 0.9) ? 1.0 : 0.8)))), add(add(R4_45381, Value(0.002)), Value(((deep4_45393 * k_45396) * w_45400)))}; call(at15_45385, undefined, t88867, uint32_t(2)); })}; invoke(t88865, NM(2), SITE(56530), t88866, uint32_t(1)); }); });
}
} }
{ double m3_45401 = N8_45394;
for (; (m3_45401 >= 0.0); (void)(m3_45401 = (m3_45401 - 2.0))) {
(void)({ const Value t88869 = l_45397; ({ const Value t88870[] = {({ const Value t88871[] = {add(mid5_45391, Value((((((m3_45401 / N8_45394) * 2.0) - 1.0) * half5_45392) * ((k_45396 > 0.9) ? 1.0 : 0.8)))), Value((num(R4_45381) - 0.004))}; call(at15_45385, undefined, t88871, uint32_t(2)); })}; invoke(t88869, NM(2), SITE(56531), t88870, uint32_t(1)); }); });
} }
return l_45397;
}
// at 171417
Value w6246(const Call& c) { Globals& G = *now_; (void)c;   const Value D10_45457 = c.fn->held_()[0]; const Value y_45450 = c.fn->held_()[1]; const Value back5_45453 = c.fn->held_()[2]; const Value a2_45447 = c.fn->held_()[3]; const Value q2_45446 = c.fn->held_()[4]; const Value kick_45452 = c.fn->held_()[5]; const Value c2_45442 = c.fn->held_()[6]; const Value G17_45445 = c.fn->held_()[7]; const Value d_45443 = c.fn->held_()[8]; const Value A3_45454 = c.fn->held_()[9]; const Value B13_45455 = c.fn->held_()[10]; const Value f3_45448 = c.fn->held_()[11];  Value t_45461 = c[0]; 
Value m3_45462 = (less(t_45461, D10_45457, 0) ? ({ const Value t89005 = y_45450; ({ const Value t89006[] = {Value(Jmin(num(t_45461), num(back5_45453)))}; invoke(t89005, NM(54), SITE(56663), t89006, uint32_t(1)); }); }) : made(SHAPE(965), {TX(2963), a2_45447, Value(1.0), (less(t_45461, add(D10_45457, Value(1.7)), 0) ? TX(1045) : TX(1092)), Value((num(t_45461) - num(D10_45457)))})); Value s2_45463 = ({ Obj* t89007 = object(7); t89007->put(NM(949), get(q2_45446, NM(949), SITE(56664))); t89007->put(NM(7), add(a2_45447, Value(1.0))); t89007->put(NM(144), Value((-1.0))); t89007->put(NM(143), (truthy(({ const Value t89008[] = {t_45461, add(kick_45452, Value(0.2)), add(kick_45452, Value(2.6))}; call(G.on10_5657, undefined, t89008, uint32_t(3)); })) ? get(q2_45446, NM(2343), SITE(56665)) : get(q2_45446, NM(486), SITE(56666)))); t89007->put(NM(152), t_45461); copyInto(t89007, (truthy(get(q2_45446, NM(529), SITE(56669))) ? made(SHAPE(122), {get(q2_45446, NM(529), SITE(56667)), get(q2_45446, NM(170), SITE(56668))}) : Value(0.0))); copyInto(t89007, (truthy(get(q2_45446, NM(711), SITE(56670))) ? made(SHAPE(285), {Value(1.0)}) : Value(0.0))); Value{t89007}; }); Value o_45464 = ({ const Value t89009[] = {q2_45446, c2_45442, t_45461, kick_45452}; call(G.props_5665, undefined, t89009, uint32_t(4)); }); Value z_45465 = ({ const Value t89010[] = {G17_45445, get(d_45443, NM(264), SITE(56671)), t_45461}; call(G.see2_5670, undefined, t89010, uint32_t(3)); });
if (truthy(({ const Value t89012 = ({ const Value t89011[] = {t_45461, A3_45454, D10_45457}; call(G.on10_5657, undefined, t89011, uint32_t(3)); }); !truthy(t89012) ? t89012 : m3_45462; }))) {
(void)({ const double t89013 = 1.0; set(m3_45462, NM(968), Value(t89013), SITE(56672)); t89013; });
}
return made(SHAPE(1047), {made(SHAPE(1048), {Value(Jmax(0.0, (0.02 - (std::fabs((num(t_45461) - num(kick_45452))) * 0.06))))}), ({ Arr* t89014 = array(3); spread(t89014, get(o_45464, NM(2264), SITE(56673))); t89014->push(s2_45463); spread(t89014, (truthy(({ const Value t89015 = m3_45462; !truthy(t89015) ? t89015 : Value(!truthy(get(m3_45462, NM(968), SITE(56674)))); })) ? listed({m3_45462}) : Value(array()))); Value{t89014}; }), get(o_45464, NM(576), SITE(56675)), get(z_45465, NM(478), SITE(56676)), ({ Arr* t89016 = array(3); spread(t89016, get(z_45465, NM(510), SITE(56677))); spread(t89016, (truthy(({ const Value t89017[] = {t_45461, A3_45454, B13_45455}; call(G.on10_5657, undefined, t89017, uint32_t(3)); })) ? listed({Value(function(w6247, "", 1, {f3_45448, d_45443}, 2))}) : Value(array()))); spread(t89016, get(o_45464, NM(386), SITE(56678))); Value{t89016}; })});
}
// at 171499
Value w6261(const Call& c) { Globals& G = *now_; (void)c;   const Value G17_45530 = c.fn->held_()[0]; const Value go4_45542 = c.fn->held_()[1]; const Value z_45535 = c.fn->held_()[2]; const Value a2_45531 = c.fn->held_()[3]; const Value t1_45538 = c.fn->held_()[4]; const Value kick_45537 = c.fn->held_()[5]; const Value t2_45539 = c.fn->held_()[6]; const bool back5_45540 = truthy(c.fn->held_()[7]); const bool dealer2_45532 = truthy(c.fn->held_()[8]); const Value len0_45541 = c.fn->held_()[9]; const Value d_45528 = c.fn->held_()[10]; const Value f3_45534 = c.fn->held_()[11]; const bool girls_45545 = truthy(c.fn->held_()[12]); const Value foot8_45544 = c.fn->held_()[13]; const Value b_45533 = c.fn->held_()[14]; const Value P15_45529 = c.fn->held_()[15];  Value t_45547 = c[0]; 
Value g_45548 = ({ const Value t89161[] = {G17_45530, Value((num(t_45547) - num(go4_45542)))}; call(G.away_5672, undefined, t89161, uint32_t(2)); }); Value m3_45549 = ({ const Value t89162 = z_45535; ({ const Value t89163[] = {t_45547}; invoke(t89162, NM(54), SITE(56801), t89163, uint32_t(1)); }); }); Value y_45550 = made(SHAPE(965), {TX(2963), add(a2_45531, Value(1.0)), Value((-1.0)), (less(t_45547, Value((num(t1_45538) - 1.0)), 0) ? ((less(t_45547, kick_45537, 1) && less(t_45547, add(kick_45537, Value(1.6)), 0)) ? TX(776) : TX(1045)) : TX(70)), t_45547}); Value it_45551 = Value(array());
if (truthy(({ const Value t89165 = ({ const Value t89164 = m3_45549; !truthy(t89164) ? t89164 : Value(less(t_45547, Value((num(t1_45538) - 0.6)), 1)); }); !truthy(t89165) ? t89165 : Value(less(t_45547, add(t2_45539, Value(1.6)), 0)); }))) {
{
(void)({ const Value t89166 = it_45551; ({ const Value t89167[] = {f6253(m3_45549, y_45550, t_45547, t1_45538, TX(3095)), f6253(y_45550, m3_45549, t_45547, t2_45539, TX(4652))}; invoke(t89166, NM(2), SITE(56802), t89167, uint32_t(2)); }); });
if (truthy(({ const Value t89168[] = {t_45547, add(t1_45538, Value(1.6)), Value((num(t2_45539) - 0.6))}; call(G.on10_5657, undefined, t89168, uint32_t(3)); }))) {
{
(void)({ const Value t89169 = TX(3095); set(y_45550, NM(58), t89169, SITE(56803)); t89169; });
(void)({ const Value t89170 = made(SHAPE(98), {listed({Value((0.3 + (0.03 * std::sin((num(t_45547) * 14.0))))), Value((-0.12))}), listed({Value(0.26), Value((-0.16))})}); set(y_45550, NM(677), t89170, SITE(56804)); t89170; });
}
}
}
}
if (less(t_45547, go4_45542, 1)) {
{
(void)({ const Value t89171 = ((back5_45540 && less(t_45547, add(go4_45542, Value(2.0)), 0)) ? TX(70) : ((less(t_45547, add(go4_45542, Value(1.4)), 1) && !dealer2_45532) ? (back5_45540 ? TX(1031) : TX(1092)) : TX(1063))); set(y_45550, NM(143), t89171, SITE(56805)); t89171; });
if ((back5_45540 && less(t_45547, add(go4_45542, Value(2.0)), 0))) {
(void)({ const Value t89172 = made(SHAPE(976), {listed({Value(0.34), Value(0.3)})}); set(y_45550, NM(677), t89172, SITE(56806)); t89172; });
}
}
}
if (truthy(({ const Value t89173 = m3_45549; !truthy(t89173) ? t89173 : Value(less(t_45547, len0_45541, 1)); }))) {
(void)({ const double t89174 = 1.0; set(m3_45549, NM(138), Value(t89174), SITE(56807)); t89174; });
}
Value girl_45552 = ((equal(get(d_45528, NM(949), SITE(56809)), TX(815)) && less(t_45547, add(len0_45541, Value(1.0)), 0)) ? made(SHAPE(1055), {TX(815), add(get(G17_45530, NM(575), SITE(56808)), Value(0.02)), Value((-1.0)), TX(4442), t_45547, Value(1.0)}) : null);
return made(SHAPE(1047), {made(SHAPE(1056), {g_45548, Value((num(g_45548) / num(get(f3_45534, NM(157), SITE(56810))))), Value((num(g_45548) / num(get(f3_45534, NM(157), SITE(56811))))), Value(0.0), Value(((less(t_45547, go4_45542, 1) || (girls_45545 && less(t_45547, add(kick_45537, Value(2.2)), 1))) && !truthy(foot8_45544))), Value((less(t_45547, add(kick_45537, Value(1.0)), 0) ? Jmax(0.0, (0.02 - (std::fabs((num(t_45547) - num(kick_45537))) * 0.06))) : ((girls_45545 && less(t_45547, add(kick_45537, Value(2.0)), 1)) ? (0.005 * std::sin((num(t_45547) * 90.0))) : 0.0))), Value(((less(t_45547, get(z_45535, NM(152), SITE(56812)), 1) && !truthy(foot8_45544)) ? 1.0 : 0.0))}), ({ Arr* t89175 = array(4); spread(t89175, (truthy(({ const Value t89177 = foot8_45544; !truthy(t89177) ? t89177 : Value(less(t_45547, get(z_45535, NM(152), SITE(56813)), 1)); })) ? listed({({ const Value t89176[] = {b_45533, G17_45530, t_45547, g_45548}; call(G.leads_5673, undefined, t89176, uint32_t(4)); })}) : Value(array()))); spread(t89175, (truthy(girl_45552) ? listed({girl_45552}) : Value(array()))); t89175->push(y_45550); spread(t89175, (truthy(m3_45549) ? listed({m3_45549}) : Value(array()))); Value{t89175}; }), (dealer2_45532 ? listed({Value(function(w6262, "", 1, {P15_45529}, 2))}) : Value(array())), listed({Value(function(w6264, "", 1, {G17_45530, d_45528}, 2))}), ({ Arr* t89178 = array(3); t89178->push(Value(function(w6265, "", 1, {g_45548, G17_45530, d_45528, t_45547}, 2))); spread(t89178, ({ const Value t89179 = it_45551; ({ const Value t89180[] = {global(NM(530), SITE(56814))}; invoke(t89179, NM(53), SITE(56815), t89180, uint32_t(1)); }); })); spread(t89178, (truthy(({ const bool t89182 = back5_45540; !t89182 ? Value(t89182) : ({ const Value t89181[] = {t_45547, go4_45542, add(go4_45542, Value(2.0))}; call(G.on10_5657, undefined, t89181, uint32_t(3)); }); })) ? listed({Value(function(w6267, "", 1, {y_45550}, 2))}) : Value(array()))); Value{t89178}; })});
}
// called2 180162
Value f6389(Value et_46013, Value v_46014) { Globals& G = *now_; 
Value t_46015 = get(G.host3_5989, NM(979), SITE(57843)); Value rv_46016 = get(G.S36_6008, NM(2410), SITE(57844)); Value mine5_46017 = add(get(t_46015, NM(1505), SITE(57845)), et_46013); Value b_46018 = ({ const Value t90314[] = {get(G.S36_6008, NM(140), SITE(57846))}; call(G.best_6038, undefined, t90314, uint32_t(1)); }); bool foul_46019 = less(get(t_46015, NM(1818), SITE(57847)), Value(0.0), 1); Value won_46020 = (truthy(({ Value t90320; t90320 = get(({ const Value t90321 = get(G.S36_6008, NM(1847), SITE(57850)); if (t90321.none()) goto L90319; get(t90321, NM(361), SITE(57851)); }), NM(2059), SITE(57852)); L90319: t90320; })) ? ({ const Value t90315 = G.runs4_6267; ({ const Value t90316[] = {({ const Value t90317 = G.runs4_6267; ({ const Value t90318[] = {t_46015}; invoke(t90317, NM(2416), SITE(57848), t90318, uint32_t(1)); }); })}; invoke(t90315, NM(2084), SITE(57849), t90316, uint32_t(1)); }); }) : null); Value d_46021 = (truthy(won_46020) ? Value(({ double t90322 = (truthy(get(won_46020, NM(298), SITE(57853))) ? 1.0 : (-1.0)); (t90322 * num((equal(get(won_46020, NM(2131), SITE(57855)), TX(607)) ? get(won_46020, NM(2132), SITE(57854)) : Value(0.5)))); })) : (truthy(({ const Value t90323 = rv_46016; !truthy(t90323) ? t90323 : Value(!looseEqual(get(rv_46016, NM(495), SITE(57857)), null)); })) ? Value((num(get(rv_46016, NM(495), SITE(57856))) - num(mine5_46017))) : null)); bool rec_46022 = ((!foul_46019 && !truthy(get(get(G.S36_6008, NM(361), SITE(57858)), NM(519), SITE(57859)))) && (!truthy(b_46018) || less(et_46013, get(b_46018, NM(2128), SITE(57860)), 0))); Value out10_46023 = Value(array());
if (truthy(({ const Value t90325 = ({ const bool t90324 = !foul_46019; t90324 ? Value(t90324) : won_46020; }); !truthy(t90325) ? t90325 : Value(!looseEqual(d_46021, null)); }))) {
{
if (((std::fabs(num(d_46021)) < 0.06) && !foul_46019)) {
(void)({ const Value t90326 = out10_46023; ({ const Value t90327[] = {TX(714), Value(0.1)}; invoke(t90326, NM(2), SITE(57861), t90327, uint32_t(2)); }); });
}
(void)({ const Value t90328 = out10_46023; ({ const Value t90329[] = {add((less(d_46021, Value(0.0), 1) ? TX(1504) : TX(4835)), ((std::fabs(num(d_46021)) < 0.06) ? TX(4836) : ((std::fabs(num(d_46021)) > 1.5) ? TX(3552) : TX(2)))), Value(0.12)}; invoke(t90328, NM(2), SITE(57862), t90329, uint32_t(2)); }); });
}
} else {
if ((foul_46019 && !looseEqual(d_46021, null))) {
(void)({ const Value t90330 = out10_46023; ({ const Value t90331[] = {TX(4835), Value(0.12)}; invoke(t90330, NM(2), SITE(57863), t90331, uint32_t(2)); }); });
} else {
if (!foul_46019) {
(void)({ const Value t90332 = out10_46023; ({ const Value t90333[] = {TX(4837), Value(0.15)}; invoke(t90332, NM(2), SITE(57864), t90333, uint32_t(2)); }); });
}
}
}
(void)({ const Value t90334 = out10_46023; ({ const Value t90335[] = {({ const Value t90336 = G.pa_5990; ({ const Value t90337[] = {et_46013, v_46014, Value((less(d_46021, Value(0.0), 1) || (rec_46022 && !!truthy(b_46018)))), Value((less(d_46021, Value(0.0), 0) && !truthy(({ const bool t90338 = rec_46022; !t90338 ? Value(t90338) : b_46018; }))))}; invoke(t90336, NM(2417), SITE(57865), t90337, uint32_t(4)); }); })}; invoke(t90334, NM(2), SITE(57866), t90335, uint32_t(1)); }); });
if (truthy(({ const bool t90339 = rec_46022; !t90339 ? Value(t90339) : b_46018; }))) {
(void)({ const Value t90340 = out10_46023; ({ const Value t90341[] = {Value(0.2), TX(3308)}; invoke(t90340, NM(2), SITE(57867), t90341, uint32_t(2)); }); });
}
(void)({ const Value t90342 = G.pa_5990; ({ const Value t90343[] = {Value(2.0), out10_46023}; invoke(t90342, NM(1007), SITE(57868), t90343, uint32_t(2)); }); });
if (((!foul_46019 && !truthy(get(get(G.S36_6008, NM(361), SITE(57869)), NM(519), SITE(57870)))) && less(et_46013, Value((num(get(({ Value t90345 = get(({ Value t90344 = G.cars5_5986; element(t90344, get(G.S36_6008, NM(140), SITE(57871))); }), NM(1370), SITE(57872)); element(t90345, get(G.S36_6008, NM(1370), SITE(57873))); }), NM(1935), SITE(57874))) * 1.35)), 1))) {
(void)({ const Value t90346 = G.pa_5990; ({ const Value t90347[] = {Value(0.0), Value(0.3), TX(4838)}; invoke(t90346, NM(1007), SITE(57875), t90347, uint32_t(3)); }); });
}
(void)({ const Value t90348 = G.stand7_5991; ({ const Value t90349[] = {TX(4839), made(SHAPE(1110), {et_46013, v_46014, (foul_46019 ? null : d_46021), Value((rec_46022 && !!truthy(b_46018))), ({ Value t90351; t90351 = ({ const Value t90352 = b_46018; if (t90352.none()) goto L90350; get(t90352, NM(2128), SITE(57876)); }); L90350: t90351; }), Value(foul_46019)})}; invoke(t90348, NM(131), SITE(57877), t90349, uint32_t(2)); }); });
(void)({ const Value t90353[] = {Value(23.0), Value((truthy(({ const bool t90354 = rec_46022; !t90354 ? Value(t90354) : b_46018; })) ? 1.1 : ((looseEqual(d_46021, null) || less(d_46021, Value(0.0), 1)) ? 0.95 : 0.6)))}; call(G.crowd3_6049, undefined, t90353, uint32_t(2)); });
return undefined;
}
// function 180349
Value w6402(const Call& c) { (void)c;   Box* id_46071 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value el2_46069 = c.fn->held_()[1]; const Value key7_46070 = c.fn->held_()[2]; Box* box10_46072 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value set8_46073 = c.fn->held_()[4];  Value e_46082 = c[0]; 
if (({ Value t90512 = get(e_46082, NM(2424), SITE(58041)); equal(t90512, id_46071->v); })) {
(void)f6400(e_46082, el2_46069, key7_46070, box10_46072, set8_46073);
}
return undefined;
}
// tailed 181080
Value f6406() { Globals& G = *now_; 
Value s2_46094 = (equal(get(G.S36_6008, NM(347), SITE(58110)), TX(39)) ? get(G.strip4_6000, NM(78), SITE(58108)) : get(G.tour_6259, NM(78), SITE(58109))); Value on13_46095 = ({ const Value t90580 = ({ const Value t90578 = get(G.body2_5982, NM(18), SITE(58111)); ({ const Value t90579[] = {TX(2483)}; invoke(t90578, NM(2413), SITE(58112), t90579, uint32_t(1)); }); }); !truthy(t90580) ? t90580 : Value(!truthy(call(G.away2_6258, undefined, nullptr, uint32_t(0)))); }); Value r_46096 = (truthy(on13_46095) ? ({ const Value t90581 = get(s2_46094, NM(349), SITE(58113)); invoke(t90581, NM(11), SITE(58114), nullptr, uint32_t(0)); }) : null); Value n3_46097 = (!truthy(on13_46095) ? Value(0.0) : (less(get(r_46096, NM(42), SITE(58119)), Value(0.0), 1) ? Value(Jmax(0.0, Jround(num(({ double t90583 = ({ Value t90582 = global(NM(10), SITE(58115)); (num(t90582) - num(get(r_46096, NM(1946), SITE(58116)))); }); add(Value(t90583), get(G.HUD_66, NM(577), SITE(58117))); }))))) : get(G.HUD_66, NM(577), SITE(58118))));
if (equal(n3_46097, get(G.HUD_66, NM(577), SITE(58120)))) {
return undefined;
}
(void)({ const Value t90584 = n3_46097; set(G.HUD_66, NM(577), t90584, SITE(58121)); t90584; });
(void)({ const Value t90585 = get(G.body2_5982, NM(22), SITE(58122)); ({ const Value t90586[] = {TX(4903), add(n3_46097, TX(8))}; invoke(t90585, NM(23), SITE(58123), t90586, uint32_t(2)); }); });
(void)({ Value t90589 = G.tour_6259; ({ const double t90588 = ({ const double t90587 = 0.0; set(G.strip4_6000, NM(1733), Value(t90587), SITE(58124)); t90587; }); set(t90589, NM(1733), Value(t90588), SITE(58125)); t90588; }); });
(void)({ const Value t90590 = get(G.tour_6259, NM(78), SITE(58126)); invoke(t90590, NM(2432), SITE(58127), nullptr, uint32_t(0)); });
(void)({ const Value t90591 = get(G.strip4_6000, NM(78), SITE(58128)); invoke(t90591, NM(2432), SITE(58129), nullptr, uint32_t(0)); });
return undefined;
}
// clear 464
Value w6522(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t92309 = Value(object()); set(self, NM(264), t92309, SITE(60047)); t92309; });
return undefined;
}
// function 956
Value w6609(const Call& c) { (void)c;     Value q2_46710 = c[0]; 
return ({ Value t93054 = element(q2_46710, 0.0); add(t93054, Value(std::ceil(num(element(q2_46710, 1.0))))); });
}
// function 1127
Value w6630(const Call& c) { Globals& G = *now_; (void)c;   const double far7_46836 = num(c.fn->held_()[0]); const double L3_46831 = num(c.fn->held_()[1]); const Value w_46815 = c.fn->held_()[2]; const Value cw_46824 = c.fn->held_()[3]; const double n3_46830 = num(c.fn->held_()[4]); const double up6_46814 = num(c.fn->held_()[5]); const double h4_46816 = num(c.fn->held_()[6]); const double side7_46832 = num(c.fn->held_()[7]); const double y02_46837 = num(c.fn->held_()[8]); const double ch2_46834 = num(c.fn->held_()[9]);  Value i_46846 = c[0]; 
return (truthy(({ const double t93312 = far7_46836; !truthy(t93312) ? Value(t93312) : Value(less(i_46846, Value(L3_46831), 3)); })) ? listed({Value((far7_46836 + (({ double t93309 = (num(i_46846) - L3_46831); (t93309 * ((num(w_46815) - far7_46836) - num(cw_46824))); }) / Jmax(1.0, ((n3_46830 - L3_46831) - 1.0))))), Value(({ double t93311 = (((up6_46814 + h4_46816) - 104.0) - num(call(G.keys_71, undefined, nullptr, uint32_t(0)))); (t93311 + (truthy(({ const Value t93310 = call(G.keys_71, undefined, nullptr, uint32_t(0)); !truthy(t93310) ? t93310 : call(G.lens_69, undefined, nullptr, uint32_t(0)); })) ? 10.0 : 0.0)); }))}) : listed({Value((less(i_46846, Value(L3_46831), 0) ? 0.0 : side7_46832)), Value((y02_46837 + (num((less(i_46846, Value(L3_46831), 0) ? i_46846 : Value((num(i_46846) - L3_46831)))) * ch2_46834)))}));
}
// function 1706
Value w6702(const Call& c) { (void)c;   const Value p_47226 = c.fn->held_()[0];  Value n3_47230 = c[0]; Value i_47231 = c[1]; 
double x_47232 = ((-99.0) + (num(i_47231) * 66.0));
(void)({ const Value t94082 = p_47226; ({ const Value t94083[] = {Value((x_47232 - 27.0)), Value(59.0), Value(54.0), Value(27.0), Value(3.0), TX(322), TX(5364)}; invoke(t94082, NM(112), SITE(61531), t94083, uint32_t(7)); }); });
(void)({ const Value t94084 = p_47226; ({ const Value t94085[] = {n3_47230, Value(x_47232), Value(66.0), Value(7.0), TX(5371), made(SHAPE(1173), {Value(5.6), Value(44.0)})}; invoke(t94084, NM(108), SITE(61532), t94085, uint32_t(6)); }); });
{ double k_47233 = 0.0;
for (; (k_47233 <= 5.0); (k_47233 = (k_47233 + 1.0))) {
(void)({ const Value t94087 = p_47226; ({ const Value t94088[] = {((less(i_47231, Value(3.0), 0) && (k_47233 > 3.0)) ? TX(5366) : TX(5367)), Value(1.3), Value(((x_47232 - 20.0) + (k_47233 * 8.0))), Value(81.0), Value(((x_47232 - 20.0) + (k_47233 * 8.0))), Value((truthy(Jmod(k_47233, 5.0)) ? 77.5 : 75.0))}; invoke(t94087, NM(49), SITE(61533), t94088, uint32_t(6)); }); });
} }
return undefined;
}
// live 3439
Value w6844(const Call& c) { (void)c; Value self = c.self;  const Value volt2_47043 = c.fn->held_()[0]; const Value water5_47040 = c.fn->held_()[1]; const Value oilP2_47038 = c.fn->held_()[2]; const Value fuel2_47041 = c.fn->held_()[3]; const Value clk2_47035 = c.fn->held_()[4]; const Value clamp54_47037 = c.fn->held_()[5]; const Value SOFT9_47053 = c.fn->held_()[6]; const Value TOP13_47057 = c.fn->held_()[7]; const Value bodyOf3_47047 = c.fn->held_()[8]; const Value U2_47046 = c.fn->held_()[9];  Value p_48257 = c[0]; Value S37_48258 = c[1]; Value D10_48259 = c[2]; Value v_48260 = c[3]; 
Value t_48261 = get(v_48260, NM(152), SITE(63029)); Value N8_48262 = TX(5223); Value hub2_48263 = TX(5550); Value x_48264 = get(p_48257, NM(7), SITE(63030));
(void)({ const Value t96685 = listed({({ const Value t96681[] = {t_48261}; call(volt2_47043, undefined, t96681, uint32_t(1)); }), ({ const Value t96682[] = {t_48261}; call(water5_47040, undefined, t96682, uint32_t(1)); }), ({ const Value t96683[] = {t_48261}; call(oilP2_47038, undefined, t96683, uint32_t(1)); }), ({ const Value t96684[] = {t_48261, D10_48259}; call(fuel2_47041, undefined, t96684, uint32_t(2)); })}); ({ const Value t96686[] = {Value(function(w6845, "", 2, {clk2_47035, clamp54_47037, p_48257, N8_48262, self}, 2))}; invoke(t96685, NM(21), SITE(63031), t96686, uint32_t(1)); }); });
(void)({ const Value t96692 = listed({listed({TX(5300), ({ const Value t96687 = get(v_48260, NM(131), SITE(63032)); !truthy(t96687) ? t96687 : Value(!!truthy(get(t_48261, NM(2540), SITE(63033)))); })}), listed({TX(5575), ({ const Value t96688 = get(v_48260, NM(131), SITE(63034)); !truthy(t96688) ? t96688 : Value(!truthy(get(t_48261, NM(2390), SITE(63035)))); })}), listed({TX(5575), ({ const Value t96691 = ({ const Value t96689 = get(v_48260, NM(131), SITE(63036)); !truthy(t96689) ? t96689 : get(t_48261, NM(2390), SITE(63037)); }); !truthy(t96691) ? t96691 : Value(less(({ const Value t96690 = get(t_48261, NM(2539), SITE(63038)); truthy(t96690) ? t96690 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(5575), Value(!!truthy(get(t_48261, NM(593), SITE(63039))))})}); ({ const Value t96693[] = {Value(function(w6846, "", 2, {p_48257}, 2))}; invoke(t96692, NM(21), SITE(63040), t96693, uint32_t(1)); }); });
(void)f6672(p_48257, get(v_48260, NM(940), SITE(63041)), Value(67.0), Value((-11.0)), 9.6, 3.0, undefined, undefined, SOFT9_47053);
(void)({ Value t96696 = get(v_48260, NM(38), SITE(63042)); f6672(p_48257, t96696, Value(67.0), Value(48.0), 12.0, 1.0, ({ const Value t96694 = v_48260; ({ const Value t96695[] = {TX(5258), TX(5687)}; invoke(t96694, NM(268), SITE(63043), t96695, uint32_t(2)); }); }), undefined, SOFT9_47053); });
for (Walk t96697(listed({listed({Value(67.0), ({ const Value t96699[] = {Value(((-118.0) + (236.0 * num(f6677(v_48260, f6673(D10_48259, TOP13_47057, bodyOf3_47047), clamp54_47037, U2_47046)))))}; call(clk2_47035, undefined, t96699, uint32_t(1)); })}), listed({Value((-67.0)), ({ const Value t96700 = p_48257; ({ const Value t96701[] = {S37_48258, get(v_48260, NM(0), SITE(63044))}; invoke(t96700, NM(1421), SITE(63045), t96701, uint32_t(2)); }); })})})); t96697.next();) { const Value t96698 = listOf(t96697.now()); Value X_48276 = element(t96698, 0.0); Value w_48277 = element(t96698, 1.0);
{
(void)({ const Value t96702 = p_48257; ({ const Value t96703[] = {X_48276, Value(6.0), w_48277, TX(5280), Value(55.0), Value(4.4), N8_48262, Value(0.0)}; invoke(t96702, NM(593), SITE(63046), t96703, uint32_t(8)); }); });
(void)({ const Value t96704 = p_48257; ({ const Value t96705[] = {X_48276, Value(6.0), add(w_48277, Value(M_PI)), TX(1038), Value(17.0), Value(3.6), TX(5427), Value(0.0), made(SHAPE(1174), {Value(1.0)})}; invoke(t96704, NM(593), SITE(63047), t96705, uint32_t(9)); }); });
(void)({ const Value t96706 = p_48257; ({ const Value t96707[] = {X_48276, Value(6.0), Value(10.5), hub2_48263}; invoke(t96706, NM(261), SITE(63048), t96707, uint32_t(4)); }); });
(void)({ const Value t96708 = p_48257; ({ const Value t96709[] = {X_48276, Value(6.0), Value(10.5), Value(0.8), TX(5259)}; invoke(t96708, NM(48), SITE(63049), t96709, uint32_t(5)); }); });
}
}
return undefined;
}
// function 3501
Value w6852(const Call& c) { (void)c;   const Value p_48306 = c.fn->held_()[0];  const Value t96793 = listOf(c[0]); Value c2_48318 = element(t96793, 0.0); Value on13_48319 = element(t96793, 1.0); Value i_48320 = c[1]; 
return ({ const Value t96794 = p_48306; ({ const Value t96795[] = {Value(((-29.0) + (num(i_48320) * 15.0))), Value(64.0), Value(11.0), Value(6.0), Value(1.4), (truthy(on13_48319) ? c2_48318 : TX(5577))}; invoke(t96794, NM(112), SITE(63098), t96795, uint32_t(6)); }); });
}
// constructor 4247
Value w6872(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_48409 = c[0]; Value k_48410 = c[1]; 
(void)({ const Value t96965 = x_48409; set(self, NM(7), t96965, SITE(63196)); t96965; });
(void)({ const Value t96966 = k_48410; set(self, NM(163), t96966, SITE(63197)); t96966; });
return self;
}
// box 4487
Value w6894(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_48595 = c[0]; Value t_48596 = c[1]; Value w_48597 = c[2]; Value h4_48598 = c[3]; Value r_48599 = c[4]; Value c2_48600 = c[5]; Value e_48601 = c[6]; Value t97273 = c[7]; if (t97273.undef()) t97273 = Value(1.0); Value ew_48602 = t97273; 
Value x_48603 = get(self, NM(7), SITE(63409));
(void)({ const Value t97274 = x_48603; invoke(t97274, NM(179), SITE(63410), nullptr, uint32_t(0)); });
if (truthy(({ const Value t97278 = ({ const Value t97275 = get(self, NM(321), SITE(63411)); !truthy(t97275) ? t97275 : Value(less(w_48597, element(get(self, NM(321), SITE(63412)), 2.0), 0)); }); !truthy(t97278) ? t97278 : ({ const Value t97276 = self; ({ const Value t97277[] = {add(l_48595, Value((num(w_48597) / 2.0))), add(t_48596, Value((num(h4_48598) / 2.0))), Value(0.9)}; invoke(t97276, NM(968), SITE(63413), t97277, uint32_t(3)); }); }); }))) {
return undefined;
}
if (truthy(get(x_48603, NM(1541), SITE(63414)))) { (void)({ const Value t97279 = x_48603; ({ const Value t97280[] = {l_48595, t_48596, w_48597, h4_48598, r_48599}; invoke(t97279, NM(1541), SITE(63415), t97280, uint32_t(5)); }); });
 } else { (void)({ const Value t97281 = x_48603; ({ const Value t97282[] = {l_48595, t_48596, w_48597, h4_48598}; invoke(t97281, NM(244), SITE(63416), t97282, uint32_t(4)); }); });
 }
if (truthy(c2_48600)) {
{
(void)({ const Value t97283 = c2_48600; set(x_48603, NM(27), t97283, SITE(63417)); t97283; });
(void)({ const Value t97284 = x_48603; invoke(t97284, NM(181), SITE(63418), nullptr, uint32_t(0)); });
}
}
if (truthy(e_48601)) {
{
(void)({ const Value t97285 = e_48601; set(x_48603, NM(178), t97285, SITE(63419)); t97285; });
(void)({ const Value t97286 = ew_48602; set(x_48603, NM(182), t97286, SITE(63420)); t97286; });
(void)({ const Value t97287 = x_48603; invoke(t97287, NM(183), SITE(63421), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// back 5360
Value w6991(const Call& c) { Globals& G = *now_; (void)c;     Value p_49083 = c[0]; Value S37_49084 = c[1]; Value D10_49085 = c[2]; 
(void)({ const Value t98562 = p_49083; ({ const Value t98563[] = {row({-141.0, 99.0, -141.0, -38.0, -96.0, -99.0, 96.0, -99.0, 141.0, -38.0, 141.0, 99.0}), listed({Value(16.0), Value(34.0), Value(40.0), Value(40.0), Value(34.0), Value(16.0)}), TX(5522), TX(5625), Value(1.4)}; invoke(t98562, NM(306), SITE(64246), t98563, uint32_t(5)); }); });
(void)({ const Value t98564 = p_49083; ({ const Value t98565[] = {row({-135.0, 93.0, -135.0, -36.0, -93.0, -93.0, 93.0, -93.0, 135.0, -36.0, 135.0, 93.0}), listed({Value(12.0), Value(30.0), Value(36.0), Value(36.0), Value(30.0), Value(12.0)}), TX(6059)}; invoke(t98564, NM(306), SITE(64247), t98565, uint32_t(3)); }); });
(void)({ const Value t98566 = p_49083; ({ const Value t98567[] = {Value(50.0), Value(3.0), Value(87.0), TX(6060)}; invoke(t98566, NM(261), SITE(64248), t98567, uint32_t(4)); }); });
(void)({ const Value t98568 = p_49083; ({ const Value t98569[] = {Value(50.0), Value(3.0), Value(85.6), TX(6061), TX(5322)}; invoke(t98568, NM(726), SITE(64249), t98569, uint32_t(5)); }); });
(void)({ const Value t98570 = p_49083; ({ const Value t98571[] = {S37_49084, Value(83.0), made(SHAPE(1161), {listed({Value(12.0), Value(8.0), Value(5.0)}), listed({Value(2.6), Value(1.6), Value(1.0)}), listed({TX(6062), TX(6062), TX(6063)}), TX(5331)})}; invoke(t98570, NM(2581), SITE(64250), t98571, uint32_t(3)); }); });
(void)({ const Value t98572 = p_49083; ({ const Value t98573[] = {S37_49084, get(S37_49084, NM(24), SITE(64251)), get(S37_49084, NM(250), SITE(64252)), Value(84.2), Value(2.6), TX(5331)}; invoke(t98572, NM(942), SITE(64253), t98573, uint32_t(6)); }); });
(void)({ const Value t98574 = p_49083; ({ const Value t98575[] = {S37_49084, Value(60.0), Value(13.5), TX(6062), made(SHAPE(1162), {made(SHAPE(1135), {Value(0.72), Value(0.13), Value(0.5)}), TX(6064)})}; invoke(t98574, NM(2582), SITE(64254), t98575, uint32_t(5)); }); });
(void)({ const Value t98576 = p_49083; ({ const Value t98577[] = {add(TX(5538), get(S37_49084, NM(2583), SITE(64255))), Value(50.0), Value(32.0), Value(8.0), TX(6065)}; invoke(t98576, NM(108), SITE(64256), t98577, uint32_t(5)); }); });
(void)({ const Value t98578 = p_49083; ({ const Value t98579[] = {Value(20.0), Value(47.0), Value(60.0), Value(28.0), Value(3.0), TX(6066), TX(6067)}; invoke(t98578, NM(298), SITE(64257), t98579, uint32_t(7)); }); });
for (Walk t98580(listed({listed({Value((-109.0)), Value((-25.0)), ({ const Value t98582[] = {D10_49085}; call(G.two_151, undefined, t98582, uint32_t(1)); })}), listed({Value((-61.0)), Value((-25.0)), TX(3918)}), listed({Value((-109.0)), Value(27.0), TX(5234)}), listed({Value((-61.0)), Value(27.0), TX(5233)})})); t98580.next();) { const Value t98581 = listOf(t98580.now()); Value px3_49086 = element(t98581, 0.0); Value py2_49087 = element(t98581, 1.0); Value n3_49088 = element(t98581, 2.0);
(void)({ const Value t98583 = p_49083; ({ const Value t98584[] = {px3_49086, py2_49087, Value(23.4), Value((-120.0)), Value(120.0), made(SHAPE(1215), {Value(4.0), n3_49088, TX(6062), TX(6060), Value(1.2), (equal(n3_49088, TX(5234)) ? TX(5331) : null), Value(8.4), Value(0.56)})}; invoke(t98583, NM(92), SITE(64258), t98584, uint32_t(6)); }); });
}
return undefined;
}
// live 5432
Value w6994(const Call& c) { Globals& G = *now_; (void)c;     Value p_49103 = c[0]; Value S37_49104 = c[1]; Value D10_49105 = c[2]; Value v_49106 = c[3]; 
for (Walk t98683(listed({listed({Value((-35.0)), TX(6082), Value(less(get(get(v_49106, NM(152), SITE(64320)), NM(2539), SITE(64321)), Value(0.7), 0))}), listed({Value(35.0), TX(6083), Value(equal(get(v_49106, NM(38), SITE(64322)), TX(18)))})})); t98683.next();) { const Value t98684 = listOf(t98683.now()); Value px3_49107 = element(t98684, 0.0); Value c2_49108 = element(t98684, 1.0); Value on13_49109 = element(t98684, 2.0);
(void)({ const Value t98685 = p_49103; ({ const Value t98686[] = {px3_49107, Value(74.0), Value(6.0), c2_49108, ({ const Value t98687 = get(v_49106, NM(131), SITE(64323)); !truthy(t98687) ? t98687 : on13_49109; }), TX(4188)}; invoke(t98685, NM(286), SITE(64324), t98686, uint32_t(6)); }); });
}
(void)({ const Value t98688 = p_49103; ({ const Value t98689[] = {get(v_49106, NM(38), SITE(64325)), Value((-17.5)), Value(19.5), Value(13.0), ({ const Value t98690 = v_49106; ({ const Value t98691[] = {TX(6076), TX(6084)}; invoke(t98690, NM(268), SITE(64326), t98691, uint32_t(2)); }); }), ({ Obj* t98692 = object(3); copyInto(t98692, G.DECO_153); t98692->put(NM(4), Value(0.6)); t98692->put(NM(2432), Value(14.0)); Value{t98692}; })}; invoke(t98688, NM(2580), SITE(64327), t98689, uint32_t(6)); }); });
(void)({ const Value t98693 = p_49103; ({ const Value t98694[] = {get(v_49106, NM(940), SITE(64328)), Value(10.5), Value(19.5), Value(12.0), TX(6076), ({ Obj* t98695 = object(4); copyInto(t98695, G.DECO_153); t98695->put(NM(4), Value(0.6)); t98695->put(NM(329), Value(0.34)); t98695->put(NM(2432), Value(29.0)); Value{t98695}; })}; invoke(t98693, NM(2580), SITE(64329), t98694, uint32_t(6)); }); });
(void)({ const Value t98696 = p_49103; ({ const Value t98697[] = {get(v_49106, NM(2588), SITE(64330)), Value(0.0), Value(35.0), Value(6.0), TX(6076), made(SHAPE(1167), {Value(1.0), Value(30.0)})}; invoke(t98696, NM(39), SITE(64331), t98697, uint32_t(6)); }); });
(void)({ const Value t98698 = p_49103; ({ const Value t98699[] = {Value(0.0), Value((-23.0)), ({ const Value t98700 = p_49103; ({ const Value t98701[] = {S37_49104, get(v_49106, NM(0), SITE(64332))}; invoke(t98700, NM(1421), SITE(64333), t98701, uint32_t(2)); }); }), TX(5877), Value(63.0), Value(6.4), TX(4104), Value(14.0)}; invoke(t98698, NM(593), SITE(64334), t98699, uint32_t(8)); }); });
(void)({ const Value t98702 = p_49103; ({ const Value t98703[] = {Value(0.0), Value((-23.0)), Value(8.5), ({ const Value t98704 = p_49103; ({ const Value t98705[] = {Value(0.0), Value((-23.0)), Value(8.5)}; invoke(t98704, NM(1088), SITE(64335), t98705, uint32_t(3)); }); })}; invoke(t98702, NM(261), SITE(64336), t98703, uint32_t(4)); }); });
return undefined;
}
// function 6092
Value w7052(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value v_49413 = c.fn->held_()[0]; const Value S37_49411 = c.fn->held_()[1]; const Value p_49410 = c.fn->held_()[2];  Value i_49415 = c[0]; Value f3_49416 = c[1]; 
if (truthy(({ const Value t99661 = v_49413; ({ const Value t99662[] = {Value((num(f3_49416) * num(get(S37_49411, NM(250), SITE(64950)))))}; invoke(t99661, NM(224), SITE(64951), t99662, uint32_t(1)); }); }))) {
(void)({ const Value t99663 = self; ({ const Value t99664[] = {p_49410, f3_49416, (({ double t99665 = (num(f3_49416) * num(get(S37_49411, NM(250), SITE(64952)))); less(Value(t99665), get(S37_49411, NM(24), SITE(64953)), 3); }) ? TX(5947) : TX(6003))}; invoke(t99663, NM(1636), SITE(64954), t99664, uint32_t(3)); }); });
}
return undefined;
}
// function 6797
Value w7131(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_49731 = c[0]; 
return Value(({ Value t100661 = get(e_49731, NM(50), SITE(65617)); equal(t100661, get(self, NM(606), SITE(65618))); }));
}
// at15 7089
Value f7156(Value r_49912, Value D10_49902, Value S37_49903, Value rpm_49906, Value p_49901, Value rim4_49908, double size2_49910) { 
if (truthy(get(D10_49902, NM(1819), SITE(66165)))) {
return ({ const Value t101112 = D10_49902; ({ const Value t101113[] = {S37_49903, r_49912, rpm_49906}; invoke(t101112, NM(1819), SITE(66166), t101113, uint32_t(3)); }); });
}
Value a2_49913 = ({ const Value t101114 = p_49901; ({ const Value t101115[] = {S37_49903, r_49912}; invoke(t101114, NM(1421), SITE(66167), t101115, uint32_t(2)); }); }); double c2_49914 = std::cos(num(a2_49913)); double s2_49915 = std::sin(num(a2_49913)); Value R4_49916 = (truthy(rim4_49908) ? Value(({ Value t101117 = ({ const Value t101116 = get(D10_49902, NM(800), SITE(66168)); truthy(t101116) ? t101116 : add(get(S37_49903, NM(157), SITE(66169)), Value(3.0)); }); Jmin(num(t101117), (num(rim4_49908) - (size2_49910 * 1.6))); })) : ({ const Value t101118 = get(D10_49902, NM(800), SITE(66170)); truthy(t101118) ? t101118 : add(get(S37_49903, NM(157), SITE(66171)), Value(3.0)); }));
return listed({({ Value t101119 = get(S37_49903, NM(7), SITE(66172)); add(t101119, Value((c2_49914 * num(R4_49916)))); }), ({ Value t101120 = get(S37_49903, NM(8), SITE(66173)); add(t101120, Value((s2_49915 * num(R4_49916)))); }), Value(c2_49914), Value(s2_49915)});
}
// way 8452
Value w7316(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return (truthy(get(self, NM(2037), SITE(67731))) ? TX(6523) : (truthy(({ const Value t102723 = ({ const Value t102722 = ({ const Value t102718 = regex(TX(6525), ""); ({ const Value t102719[] = {get(global(NM(2649), SITE(67723)), NM(416), SITE(67724))}; invoke(t102718, NM(230), SITE(67725), t102719, uint32_t(1)); }); }); !truthy(t102722) ? t102722 : ({ const Value t102720 = get(global(NM(2649), SITE(67726)), NM(2650), SITE(67727)); ({ const Value t102721[] = {TX(6526)}; invoke(t102720, NM(379), SITE(67728), t102721, uint32_t(1)); }); }); }); !truthy(t102723) ? t102723 : Value(!equal(get(global(NM(2649), SITE(67729)), NM(2651), SITE(67730)), TX(6527))); })) ? TX(6524) : (truthy(get(global(NM(1150), SITE(67721)), NM(2648), SITE(67722))) ? TX(3310) : TX(2))));
}
// farOf 8924
Value w7393(const Call& c) { Globals& G = *now_; (void)c;     Value q2_50897 = c[0]; 
return ({ Value t103382 = ({ Value t103381 = ({ Value t103380 = ({ const Value t103378[] = {q2_50897}; call(G.base_270, undefined, t103378, uint32_t(1)); }); add(t103380, Value(({ double t103379 = G.LANE_263; (t103379 * (num(get(q2_50897, NM(264), SITE(68273))) - 1.0)); }))); }); add(t103381, Value(G.HALF_265)); }); add(t103382, get(q2_50897, NM(362), SITE(68274))); });
}
// den 9586
Value w7442(const Call& c) { (void)c;     Value k_51321 = c[0]; Value v_51322 = c[1]; Value c2_51323 = c[2]; 
return (less(k_51321, Value(0.0), 1) ? ({ const Value t104186 = v_51322; ({ const Value t104187[] = {Value(function(w7443, "", 2, {c2_51323, k_51321}, 2))}; invoke(t104186, NM(16), SITE(68920), t104187, uint32_t(1)); }); }) : v_51322);
}
// cross 12949
Value w7657(const Call& c) { (void)c;     Value P15_52266 = c[0]; Value a2_52267 = c[1]; Value b_52268 = c[2]; Value t105969 = c[3]; if (t105969.undef()) t105969 = Value(2.6); Value h4_52269 = t105969; 
return ({ const Value t105970 = P15_52266; ({ const Value t105971[] = {listed({listed({listed({a2_52267, Value((num(b_52268) - 0.4))}), listed({a2_52267, add(b_52268, h4_52269)})}), listed({listed({Value((num(a2_52267) - (num(h4_52269) * 0.3))), add(b_52268, Value((num(h4_52269) * 0.64)))}), listed({add(a2_52267, Value((num(h4_52269) * 0.3))), add(b_52268, Value((num(h4_52269) * 0.64)))})})}), listed({Value(92.0), Value(88.0), Value(78.0)}), Value(Jmax(1.0, (0.22 * num(get(P15_52266, NM(264), SITE(70219))))))}; invoke(t105970, NM(275), SITE(70220), t105971, uint32_t(3)); }); });
}
// function 14293
Value w7822(const Call& c) { (void)c;   const Value x_53020 = c.fn->held_()[0];  Value y_53023 = c[0]; 
return listed({listed({x_53020, y_53023}), listed({add(x_53020, Value(3.6)), y_53023})});
}
// function 14326
Value w7829(const Call& c) { (void)c;   const Value x_53058 = c.fn->held_()[0];  Value y_53059 = c[0]; Value n3_53060 = c[1]; 
return listed({listed({listed({x_53058, y_53059}), listed({add(x_53058, Value(0.9)), add(y_53059, Value(0.03))})}), listed({listed({add(x_53058, Value((truthy(double(i32(num(n3_53060)) & i32(1.0))) ? 0.32 : 0.58))), y_53059}), listed({add(x_53058, Value((truthy(double(i32(num(n3_53060)) & i32(1.0))) ? 0.34 : 0.56))), add(y_53059, Value(0.42))})})});
}
// high4 15251
double f7915(double u_53538, Value i_53530) { Globals& G = *now_; 
return ((50.0 * Jpow(std::cos(((Jmin(1.0, std::fabs(u_53538)) * M_PI) / 2.0)), 1.5)) + ((5.0 * num(({ const Value t109389[] = {get(i_53530, NM(136), SITE(72390)), Value(4.0), Value((u_53538 * 5.0))}; call(G.noise_260, undefined, t109389, uint32_t(3)); }))) * (1.0 - (u_53538 * u_53538))));
}
// tourers 16108
Value w7959(const Call& c) { Globals& G = *now_; (void)c;     Value K_53877 = c[0]; Value q2_53878 = c[1]; Value T5_53879 = c[2]; 
const Value t110619 = K_53877; needObject(t110619); Value c2_53880 = get(t110619, NM(159), SITE(73342));
{ double j_53881 = 0.0;
for (; (j_53881 < 4.0); (j_53881 = (j_53881 + 1.0))) {
{
Value a2_53882 = ({ const Value t110621[] = {K_53877, Value(0.0), Value(60.0), Value(0.8), Value((num(({ const Value t110622 = T5_53879; ({ const Value t110623[] = {Value(1.0)}; invoke(t110622, NM(157), SITE(73343), t110623, uint32_t(1)); }); })) * 2.0))}; call(G.loop_684, undefined, t110621, uint32_t(5)); }); double X_53883 = ({ Value t110626 = ({ Value t110624 = get(q2_53878, NM(78), SITE(73344)); add(t110624, get(a2_53882, NM(7), SITE(73345))); }); (num(t110626) - (({ Value t110625 = get(a2_53882, NM(144), SITE(73346)); (num(t110625) * j_53881); }) * 3.4)); }); const Value t110629 = listOf(({ const Value t110627 = T5_53879; ({ const Value t110628[] = {Value(X_53883)}; invoke(t110627, NM(54), SITE(73347), t110628, uint32_t(1)); }); })); Value x_53884 = element(t110629, 0.0); Value y_53885 = element(t110629, 1.0);
(void)({ const Value t110630 = K_53877; ({ const Value t110631[] = {Value(X_53883), get(q2_53878, NM(138), SITE(73348)), ({ Obj* t110632 = object(7); copyInto(t110632, ({ const Value t110633 = K_53877; ({ const Value t110634[] = {({ Value t110635 = get(q2_53878, NM(140), SITE(73349)); add(t110635, Value(j_53881)); })}; invoke(t110633, NM(378), SITE(73350), t110634, uint32_t(1)); }); })); t110632->put(NM(141), Value(({ double t110636 = (num(get(a2_53882, NM(110), SITE(73351))) * 4.0); (t110636 + j_53881); }))); t110632->put(NM(144), get(a2_53882, NM(144), SITE(73352))); t110632->put(NM(58), TX(713)); t110632->put(NM(103), Value(3.0)); t110632->put(NM(104), ({ Value t110637 = G.HATS_691; element(t110637, j_53881); })); t110632->put(NM(168), TX(478)); Value{t110632}; })}; invoke(t110630, NM(156), SITE(73353), t110631, uint32_t(3)); }); });
(void)({ const Value t110640 = ({ const Value t110638 = T5_53879; ({ const Value t110639[] = {listed({Value(60.0), Value(66.0), Value(74.0)})}; invoke(t110638, NM(181), SITE(73354), t110639, uint32_t(1)); }); }); set(c2_53880, NM(178), t110640, SITE(73355)); t110640; });
(void)({ const double t110641 = 1.0; set(c2_53880, NM(182), Value(t110641), SITE(73356)); t110641; });
(void)({ const Value t110642 = c2_53880; invoke(t110642, NM(179), SITE(73357), nullptr, uint32_t(0)); });
(void)({ const Value t110643 = c2_53880; ({ const Value t110644[] = {Value((num(x_53884) - (0.85 * num(get(T5_53879, NM(264), SITE(73358)))))), add(y_53885, Value(0.4))}; invoke(t110643, NM(186), SITE(73359), t110644, uint32_t(2)); }); });
(void)({ const Value t110645 = c2_53880; ({ const Value t110646[] = {add(x_53884, Value((0.85 * num(get(T5_53879, NM(264), SITE(73360)))))), add(y_53885, Value(0.4))}; invoke(t110645, NM(185), SITE(73361), t110646, uint32_t(2)); }); });
(void)({ const Value t110647 = c2_53880; invoke(t110647, NM(183), SITE(73362), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 16879
Value w7995(const Call& c) { (void)c;     Value e_54214 = c[0]; 
return listed({listed({Value(((-8.2) + (num(e_54214) * 0.7))), Value(0.0)}), listed({Value(((-8.2) + (num(e_54214) * 0.7))), Value(2.2)})});
}
// bastion 17179
Value w8016(const Call& c) { Globals& G = *now_; (void)c;     Value K_54385 = c[0]; Value i_54386 = c[1]; Value T5_54387 = c[2]; 
Value P15_54388 = f139(K_54385, T5_54387, made(SHAPE(1329), {Value((num(({ const Value t112108 = K_54385; ({ const Value t112109[] = {Value(0.9), get(T5_54387, NM(264), SITE(74276))}; invoke(t112108, NM(34), SITE(74277), t112109, uint32_t(2)); }); })) * 1.1)), Value((less(({ const Value t112110 = T5_54387; ({ const Value t112111[] = {Value(1.0)}; invoke(t112110, NM(157), SITE(74278), t112111, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value rock3_54389 = listed({Value(178.0), Value(158.0), Value(128.0)});
(void)f8017((-62.0), 26.0, 66.0, 3.0, P15_54388, rock3_54389, K_54385);
(void)f8017(54.0, 24.0, 58.0, 4.0, P15_54388, rock3_54389, K_54385);
(void)f8017(84.0, 18.0, 38.0, 6.0, P15_54388, rock3_54389, K_54385);
(void)({ const Value t112112 = P15_54388; ({ const Value t112113[] = {Value((-46.0)), Value(32.0), Value(88.0), Value(9.0), listed({Value(196.0), Value(168.0), Value(128.0)})}; invoke(t112112, NM(112), SITE(74279), t112113, uint32_t(5)); }); });
{ double e_54402 = 0.0;
for (; (e_54402 < 6.0); (e_54402 = (e_54402 + 1.0))) {
{
double a2_54403 = ((-40.0) + (e_54402 * 13.4));
(void)({ const Value t112115 = P15_54388; ({ const Value t112116[] = {listed({listed({Value(a2_54403), Value(32.0)}), listed({Value(a2_54403), Value(35.0)}), listed({Value((a2_54403 + 2.0)), Value(38.6)}), listed({Value((a2_54403 + 4.5)), Value(39.6)}), listed({Value((a2_54403 + 7.0)), Value(38.6)}), listed({Value((a2_54403 + 9.0)), Value(35.0)}), listed({Value((a2_54403 + 9.0)), Value(32.0)})}), ({ const Value t112117 = K_54385; ({ const Value t112118[] = {({ const Value t112119 = K_54385; ({ const Value t112120[] = {({ const Value t112121 = K_54385; ({ const Value t112122[] = {get(i_54386, NM(138), SITE(74280))}; invoke(t112121, NM(312), SITE(74281), t112122, uint32_t(1)); }); }), get(get(K_54385, NM(191), SITE(74282)), NM(79), SITE(74283)), Value(0.55)}; invoke(t112119, NM(263), SITE(74284), t112120, uint32_t(3)); }); })}; invoke(t112117, NM(262), SITE(74285), t112118, uint32_t(1)); }); }), Value(false)}; invoke(t112115, NM(274), SITE(74286), t112116, uint32_t(3)); }); });
(void)({ const Value t112123 = P15_54388; ({ const Value t112124[] = {Value((a2_54403 - 4.6)), Value((-8.0)), Value(4.8), Value(41.0), listed({Value(186.0), Value(160.0), Value(124.0)})}; invoke(t112123, NM(112), SITE(74287), t112124, uint32_t(5)); }); });
}
} }
(void)({ const Value t112125 = P15_54388; ({ const Value t112126[] = {Value(37.0), Value((-8.0)), Value(5.0), Value(41.0), listed({Value(186.0), Value(160.0), Value(124.0)})}; invoke(t112125, NM(112), SITE(74288), t112126, uint32_t(5)); }); });
(void)({ const Value t112127 = P15_54388; ({ const Value t112128[] = {Value((-47.0)), Value(41.0), Value(90.0), Value(1.3), listed({Value(206.0), Value(180.0), Value(140.0)})}; invoke(t112127, NM(112), SITE(74289), t112128, uint32_t(5)); }); });
if (less(get(get(K_54385, NM(191), SITE(74290)), NM(377), SITE(74291)), Value((-2.0)), 1)) {
{ double e_54404 = 0.0;
for (; (e_54404 < 9.0); (e_54404 = (e_54404 + 1.0))) {
(void)({ const Value t112130 = P15_54388; ({ const Value t112131[] = {Value(({ double t112133 = ((-40.0) + (e_54404 * 9.0)); (t112133 + (4.0 * std::sin(({ double t112132 = (num(get(K_54385, NM(153), SITE(74292))) * 0.06); (t112132 + (e_54404 * 1.7)); })))); })), Value(42.2), Value(0.8), Value(1.8), ({ Value t112134 = listed({listed({Value(170.0), Value(66.0), Value(54.0)}), listed({Value(66.0), Value(94.0), Value(130.0)}), listed({Value(214.0), Value(196.0), Value(140.0)})}); element(t112134, Jmod(e_54404, 3.0)); }), Value(false)}; invoke(t112130, NM(112), SITE(74293), t112131, uint32_t(6)); }); });
} }
}
(void)f8017((-34.0), 15.0, 27.0, 8.0, P15_54388, rock3_54389, K_54385);
(void)f8017(20.0, 13.0, 22.0, 9.0, P15_54388, rock3_54389, K_54385);
(void)f8017((-104.0), 28.0, 44.0, 11.0, P15_54388, rock3_54389, K_54385);
(void)f8017(116.0, 26.0, 40.0, 12.0, P15_54388, rock3_54389, K_54385);
(void)({ const Value t112135[] = {K_54385, P15_54388, Value(150.0), Value(17.0), get(i_54386, NM(136), SITE(74294))}; call(G.skirt_713, undefined, t112135, uint32_t(5)); });
return undefined;
}
// function 18139
Value w8111(const Call& c) { (void)c;   const Value k_55041 = c.fn->held_()[0];  Value R4_55045 = c[0]; 
return Value((truthy(element(R4_55045, k_55041)) ? 1.0 : 0.0));
}
// heartsOf 18448
Value w8121(const Call& c) { Globals& G = *now_; (void)c;     Value world_55103 = c[0]; Value t_55104 = c[1]; 
if (({ Value t113956 = get(t_55104, NM(2737), SITE(75368)); equal(t113956, ({ 0.0; undefined; })); })) {
(void)({ const Value t113958 = ({ const Value t113957[] = {world_55103, t_55104}; call(G.church2_757, undefined, t113957, uint32_t(2)); }); set(t_55104, NM(2737), t113958, SITE(75369)); t113958; });
}
return (truthy(get(t_55104, NM(2737), SITE(75371))) ? listed({get(t_55104, NM(2737), SITE(75370))}) : Value(array()));
}
// share 21097
Value w8280(const Call& c) { (void)c;     Value o_55818 = c[0]; 
return Value((equal(get(o_55818, NM(163), SITE(76427)), TX(2057)) ? 0.55 : 1.0));
}
// constructor 22668
Value w8364(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value traffic_56073 = c[0]; 
(void)({ const Value t116116 = traffic_56073; set(self, NM(561), t116116, SITE(76614)); t116116; });
(void)({ const Value t116117 = get(get(traffic_56073, NM(561), SITE(76615)), NM(2750), SITE(76616)); set(self, NM(1192), t116117, SITE(76617)); t116117; });
(void)({ const Value t116118 = TX(2); set(self, NM(1307), t116118, SITE(76618)); t116118; });
(void)({ const double t116119 = 0.0; set(self, NM(2179), Value(t116119), SITE(76619)); t116119; });
(void)({ const double t116120 = 0.0; set(self, NM(2088), Value(t116120), SITE(76620)); t116120; });
(void)({ const double t116121 = 0.0; set(self, NM(2265), Value(t116121), SITE(76621)); t116121; });
(void)({ const double t116122 = 0.0; set(self, NM(529), Value(t116122), SITE(76622)); t116122; });
(void)({ const Value t116123 = Value(array()); set(self, NM(2023), t116123, SITE(76623)); t116123; });
(void)({ const Value t116124 = Value(object()); set(self, NM(1888), t116124, SITE(76624)); t116124; });
(void)({ const Value t116127 = ({ const Value t116126 = ({ const Value t116125 = null; set(self, NM(2751), t116125, SITE(76625)); t116125; }); set(self, NM(2752), t116126, SITE(76626)); t116126; }); set(self, NM(2753), t116127, SITE(76627)); t116127; });
return self;
}
// bell 23032
Value w8389(const Call& c) { (void)c;     Value r_56167 = c[0]; 
Value q2_56168 = Value(0.0);
{ double i_56169 = 0.0;
for (; (i_56169 < 4.0); (i_56169 = (i_56169 + 1.0))) {
(void)(q2_56168 = ({ Value t116422 = q2_56168; add(t116422, call(r_56167, undefined, nullptr, uint32_t(0))); }));
} }
return Value(((num(q2_56168) - 2.0) * 1.732));
}
// asphalt 24402
Value w8521(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_56801 = c[0]; Value W9_56802 = c[1]; 
Value w_56803 = get(get(self, NM(561), SITE(78669)), NM(4), SITE(78670)); double X_56804 = (({ Value t118041 = get(o_56801, NM(144), SITE(78671)); (num(t118041) * num(get(o_56801, NM(187), SITE(78672)))); }) * Jmin(num(W9_56802), 4.0)); Value l_56805 = listed({({ const Value t118042 = w_56803; ({ const Value t118043[] = {get(o_56801, NM(78), SITE(78673))}; invoke(t118042, NM(146), SITE(78674), t118043, uint32_t(1)); }); }), ({ const Value t118044 = w_56803; ({ const Value t118045[] = {add(get(o_56801, NM(78), SITE(78675)), Value((X_56804 / 2.0)))}; invoke(t118044, NM(146), SITE(78676), t118045, uint32_t(1)); }); }), ({ const Value t118046 = w_56803; ({ const Value t118047[] = {add(get(o_56801, NM(78), SITE(78677)), Value(X_56804))}; invoke(t118046, NM(146), SITE(78678), t118047, uint32_t(1)); }); })});
double lo_56806 = 0.0; double hi_56807 = 99.0; bool rail3_56808 = false;
for (Walk t118048(l_56805); t118048.next();) { Value q3_56810 = t118048.now();
{
(void)(lo_56806 = ({ double t118050 = lo_56806; Jmax(t118050, num(({ const Value t118049[] = {q3_56810}; call(G.nearOf_273, undefined, t118049, uint32_t(1)); }))); }));
(void)(hi_56807 = ({ double t118052 = hi_56807; Jmin(t118052, num(({ const Value t118051[] = {q3_56810}; call(G.farOf_274, undefined, t118051, uint32_t(1)); }))); }));
if (less(get(q3_56810, NM(534), SITE(78679)), Value(0.02), 1)) {
(void)(rail3_56808 = true);
}
}
}
if (rail3_56808) {
for (Walk t118053(l_56805); t118053.next();) { Value q3_56811 = t118053.now();
if (less(get(o_56801, NM(144), SITE(78680)), Value(0.0), 1)) {
(void)(hi_56807 = ({ double t118056 = hi_56807; Jmin(t118056, (({ double t118055 = G.OURS_264; (t118055 + ({ double t118054 = G.LANE_263; (t118054 * (num(get(q3_56811, NM(145), SITE(78681))) - 1.0)); })); }) + 1.9)); }));
} else {
(void)(lo_56806 = ({ double t118058 = lo_56806; Jmax(t118058, (num(({ const Value t118057[] = {q3_56811}; call(G.base_270, undefined, t118057, uint32_t(1)); })) - 1.9)); }));
}
}
}
Value q2_56809 = element(l_56805, 0.0);
return made(SHAPE(1397), {Value(lo_56806), Value(hi_56807), Value(rail3_56808), q2_56809, Value((num(({ double t118062 = ({ double t118060 = G.OURS_264; (t118060 + ({ double t118059 = G.LANE_263; (t118059 * (num(get(q2_56809, NM(145), SITE(78682))) - 1.0)); })); }); add(Value(t118062), ({ const Value t118061[] = {q2_56809}; call(G.base_270, undefined, t118061, uint32_t(1)); })); })) / 2.0))});
}
// hits 25003
Value w8582(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_57158 = c[0]; Value me_57159 = c[1]; Value t118903 = c[2]; if (t118903.undef()) t118903 = ({ const Value t118904 = get(get(self, NM(561), SITE(79510)), NM(4), SITE(79511)); ({ const Value t118905[] = {get(o_57158, NM(78), SITE(79512)), get(o_57158, NM(54), SITE(79513)), get(o_57158, NM(144), SITE(79514))}; invoke(t118904, NM(138), SITE(79515), t118905, uint32_t(3)); }); }); Value z_57160 = t118903; Value t118906 = c[3]; if (t118906.undef()) t118906 = Value(0.1); Value air_57161 = t118906; 
Value h4_57162 = add(({ const Value t118907[] = {o_57158}; call(G.halfOf_1016, undefined, t118907, uint32_t(1)); }), air_57161);
return Value((({ Value t118908 = add(z_57160, h4_57162); less(t118908, get(me_57159, NM(125), SITE(79516)), 1); }) && ({ double t118909 = (num(z_57160) - num(h4_57162)); less(Value(t118909), get(me_57159, NM(126), SITE(79517)), 0); })));
}
// may 25308
Value w8598(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_57282 = c[0]; Value c2_57283 = c[1]; Value gap3_57284 = c[2]; Value push_57285 = c[3]; Value top3_57286 = c[4]; 
Value T5_57287 = get(self, NM(561), SITE(79990)); Value dir_57288 = get(o_57282, NM(144), SITE(79991)); Value e_57289 = ({ const Value t119343 = self; ({ const Value t119344[] = {c2_57283, dir_57288}; invoke(t119343, NM(1307), SITE(79992), t119344, uint32_t(2)); }); }); double up6_57290 = Jmin((num(top3_57286) - num(get(c2_57283, NM(187), SITE(79993)))), 8.0);
if (((up6_57290 < 1.5) || less(push_57285, Value(0.25), 0))) {
return Value(false);
}
double D10_57291 = (({ double t119347 = (({ Value t119345 = get(e_57289, NM(78), SITE(79994)); (num(t119345) - num(get(o_57282, NM(78), SITE(79995)))); }) * num(dir_57288)); (t119347 + (num(({ Value t119346 = get(e_57289, NM(59), SITE(79996)); add(t119346, get(o_57282, NM(59), SITE(79997))); })) / 2.0)); }) + 3.0); Value u0_57292 = ({ const Value t119348[] = {Value(({ Value t119349 = get(o_57282, NM(187), SITE(79998)); (num(t119349) - num(get(c2_57283, NM(187), SITE(79999)))); })), Value(0.0), Value(up6_57290)}; call(G.clamp4_255, undefined, t119348, uint32_t(3)); }); double t1_57293 = ((up6_57290 - num(u0_57292)) / num(push_57285)); double x12_57294 = ((num(add(Value(up6_57290), u0_57292)) / 2.0) * t1_57293); double t_57295 = ((x12_57294 > D10_57291) ? ((std::sqrt(({ double t119350 = (num(u0_57292) * num(u0_57292)); (t119350 + ((2.0 * num(push_57285)) * D10_57291)); })) - num(u0_57292)) / num(push_57285)) : (t1_57293 + ((D10_57291 - x12_57294) / up6_57290))); double way3_57296 = ((num(get(c2_57283, NM(187), SITE(80000))) * t_57295) + D10_57291); double from3_57297 = ((Jmax(0.0, (num(gap3_57284) - 9.0)) / Jmax(1.0, up6_57290)) - 0.5);
Value L3_57298 = ({ const Value t119351 = get(T5_57287, NM(110), SITE(80001)); ({ const Value t119352[] = {({ Value t119353 = get(o_57282, NM(78), SITE(80002)); add(t119353, Value((num(dir_57288) * (way3_57296 + 40.0)))); })}; invoke(t119351, NM(54), SITE(80003), t119352, uint32_t(1)); }); }); double meet2_57299 = ({ double t119355 = ((num(({ const Value t119354 = get(L3_57298, NM(496), SITE(80004)); truthy(t119354) ? t119354 : Value(90.0); })) / 3.6) * 1.05); Jmin(t119355, (less(get(L3_57298, NM(512), SITE(80006)), Value(0.0001), 1) ? std::sqrt((3.5 / num(get(L3_57298, NM(512), SITE(80005))))) : 99.0)); });
if (less(Value((way3_57296 + (meet2_57299 * (t_57295 + 0.8)))), ({ const Value t119356 = self; ({ const Value t119357[] = {get(o_57282, NM(78), SITE(80007)), dir_57288, ((less(dir_57288, Value(0.0), 1) && !equal(o_57282, T5_57287)) ? Value(Jmax(60.0, ({ Value t119359 = get(T5_57287, NM(362), SITE(80008)); (num(t119359) - ({ Value t119358 = get(o_57282, NM(78), SITE(80009)); (num(t119358) - num(get(T5_57287, NM(78), SITE(80010)))); })); }))) : get(T5_57287, NM(362), SITE(80011)))}; invoke(t119356, NM(2267), SITE(80012), t119357, uint32_t(3)); }); }), 1)) {
return Value(false);
}
for (Walk t119360(get(T5_57287, NM(2800), SITE(80013))); t119360.next();) { Value h4_57300 = t119360.now();
if (truthy(({ const Value t119365 = ({ const Value t119362 = (less(dir_57288, Value(0.0), 1) ? get(h4_57300, NM(135), SITE(80014)) : get(h4_57300, NM(1628), SITE(80015))); !truthy(t119362) ? t119362 : Value(((({ Value t119361 = get(h4_57300, NM(78), SITE(80016)); (num(t119361) - num(get(o_57282, NM(78), SITE(80017)))); }) * num(dir_57288)) > (-5.0))); }); !truthy(t119365) ? t119365 : Value((({ double t119364 = (({ Value t119363 = get(h4_57300, NM(78), SITE(80018)); (num(t119363) - num(get(o_57282, NM(78), SITE(80019)))); }) * num(dir_57288)); (t119364 - num(get(h4_57300, NM(370), SITE(80020)))); }) < (way3_57296 + 25.0))); }))) {
return Value(false);
}
}
for (Walk t119366(get(T5_57287, NM(203), SITE(80021))); t119366.next();) { Value q2_57301 = t119366.now();
{
if (truthy(({ const bool t119369 = (equal(q2_57301, o_57282) || equal(q2_57301, c2_57283)); t119369 ? Value(t119369) : ({ const Value t119368 = get(q2_57301, NM(552), SITE(80022)); !truthy(t119368) ? t119368 : Value((std::fabs(({ Value t119367 = get(q2_57301, NM(78), SITE(80023)); (num(t119367) - num(get(o_57282, NM(78), SITE(80024)))); })) > (way3_57296 + 30.0))); }); }))) {
continue;
}
double d_57302 = (({ Value t119370 = get(q2_57301, NM(78), SITE(80025)); (num(t119370) - num(get(o_57282, NM(78), SITE(80026)))); }) * num(dir_57288)); double half5_57303 = (num(({ Value t119371 = get(q2_57301, NM(59), SITE(80027)); add(t119371, get(o_57282, NM(59), SITE(80028))); })) / 2.0);
if (!equal(get(q2_57301, NM(144), SITE(80029)), dir_57288)) {
{
if (truthy(({ const bool t119373 = (d_57302 < (-half5_57303)); t119373 ? Value(t119373) : ({ const Value t119372[] = {q2_57301}; call(G.slow_1035, undefined, t119372, uint32_t(1)); }); }))) {
continue;
}
double tm_57304 = ((d_57302 - half5_57303) / Jmax(1.0, num(({ Value t119375 = ({ Value t119374 = get(o_57282, NM(187), SITE(80030)); add(t119374, Value((num(u0_57292) / 2.0))); }); add(t119375, get(q2_57301, NM(187), SITE(80031))); }))));
if (((tm_57304 > from3_57297) && (((d_57302 - half5_57303) - 4.0) < (way3_57296 + ((Jmax(3.0, num(get(q2_57301, NM(187), SITE(80032)))) * 1.1) * (t_57295 + 0.6)))))) {
return Value(false);
}
}
} else {
if (truthy(({ const Value t119376[] = {q2_57301}; call(G.slow_1035, undefined, t119376, uint32_t(1)); }))) {
{
if (((d_57302 > ((({ Value t119377 = get(e_57289, NM(78), SITE(80033)); (num(t119377) - num(get(o_57282, NM(78), SITE(80034)))); }) * num(dir_57288)) + 1.0)) && ((d_57302 - half5_57303) < ((way3_57296 + 12.0) + (({ Value t119378 = get(e_57289, NM(187), SITE(80035)); (num(t119378) - num(get(q2_57301, NM(187), SITE(80036)))); }) * t_57295))))) {
return Value(false);
}
}
} else {
if (((d_57302 > 0.0) && less(({ const Value t119379 = self; ({ const Value t119380[] = {q2_57301}; invoke(t119379, NM(54), SITE(80037), t119380, uint32_t(1)); }); }), Value(0.6), 0))) {
{
if ((((({ Value t119381 = get(q2_57301, NM(78), SITE(80038)); (num(t119381) - num(get(e_57289, NM(78), SITE(80039)))); }) * num(dir_57288)) > (-2.0)) && ({ double t119387 = ({ double t119386 = ({ double t119384 = (({ Value t119382 = get(q2_57301, NM(78), SITE(80040)); (num(t119382) - num(get(e_57289, NM(78), SITE(80041)))); }) * num(dir_57288)); (t119384 - (num(({ Value t119383 = get(q2_57301, NM(59), SITE(80042)); add(t119383, get(e_57289, NM(59), SITE(80043))); })) / 2.0)); }); (t119386 + (({ Value t119385 = get(q2_57301, NM(187), SITE(80044)); (num(t119385) - num(get(e_57289, NM(187), SITE(80045)))); }) * t_57295)); }); less(Value(t119387), add(get(o_57282, NM(59), SITE(80046)), Value(7.0)), 0); }))) {
return Value(false);
}
}
} else {
if ((((d_57302 <= 0.0) && ((less(get(q2_57301, NM(548), SITE(80047)), Value(0.0), 1) || less(({ const Value t119388 = self; ({ const Value t119389[] = {q2_57301}; invoke(t119388, NM(54), SITE(80048), t119389, uint32_t(1)); }); }), Value(0.15), 1)) || less(({ const Value t119390 = self; ({ const Value t119391[] = {o_57282}; invoke(t119390, NM(54), SITE(80049), t119391, uint32_t(1)); }); }), Value((-0.3)), 0))) && (((-d_57302) - half5_57303) < (6.0 + (Jmax(0.0, ({ Value t119392 = get(q2_57301, NM(187), SITE(80050)); (num(t119392) - num(get(o_57282, NM(187), SITE(80051)))); })) * 4.0))))) {
return Value(false);
}
}
}
}
}
}
if ((!equal(o_57282, T5_57287) && !equal(get(T5_57287, NM(2859), SITE(80052)), null))) {
{
double d_57305 = (({ Value t119393 = get(T5_57287, NM(78), SITE(80053)); (num(t119393) - num(get(o_57282, NM(78), SITE(80054)))); }) * num(dir_57288)); double half5_57306 = (num(({ Value t119394 = get(T5_57287, NM(59), SITE(80055)); add(t119394, get(o_57282, NM(59), SITE(80056))); })) / 2.0); double v_57307 = (num(get(T5_57287, NM(187), SITE(80057))) * num(dir_57288));
if (less(dir_57288, Value(0.0), 0)) {
{
if (((d_57305 > (-half5_57306)) && (((d_57305 - half5_57306) - 4.0) < (way3_57296 + ((Jmax(3.0, num(get(T5_57287, NM(187), SITE(80058)))) * 1.1) * (t_57295 + 0.6)))))) {
return Value(false);
}
}
} else {
if (truthy(((d_57305 > 0.0) ? Value(((({ Value t119395 = get(T5_57287, NM(78), SITE(80059)); (num(t119395) - num(get(e_57289, NM(78), SITE(80060)))); }) > (-2.0)) && ({ double t119400 = ({ double t119399 = ({ double t119398 = ({ Value t119396 = get(T5_57287, NM(78), SITE(80061)); (num(t119396) - num(get(e_57289, NM(78), SITE(80062)))); }); (t119398 - (num(({ Value t119397 = get(T5_57287, NM(59), SITE(80063)); add(t119397, get(e_57289, NM(59), SITE(80064))); })) / 2.0)); }); (t119399 + ((v_57307 - num(get(e_57289, NM(187), SITE(80065)))) * t_57295)); }); less(Value(t119400), add(get(o_57282, NM(59), SITE(80066)), Value(7.0)), 0); }))) : ({ const Value t119406 = ({ const Value t119405 = ({ const Value t119404 = ({ const bool t119401 = less(get(T5_57287, NM(964), SITE(80067)), Value(0.15), 1); t119401 ? Value(t119401) : get(self, NM(949), SITE(80068)); }); truthy(t119404) ? t119404 : Value(less(({ const Value t119402 = self; ({ const Value t119403[] = {o_57282}; invoke(t119402, NM(54), SITE(80069), t119403, uint32_t(1)); }); }), Value((-0.3)), 0)); }); !truthy(t119405) ? t119405 : Value((((-d_57305) - half5_57306) < (6.0 + (Jmax(0.0, (v_57307 - num(get(o_57282, NM(187), SITE(80070))))) * 4.0)))); }); truthy(t119406) ? t119406 : Value((less(Value(v_57307), add(get(o_57282, NM(187), SITE(80071)), Value(3.0)), 1) && ((((-d_57305) - half5_57306) / (v_57307 - num(get(o_57282, NM(187), SITE(80072))))) < t_57295))); })))) {
return Value(false);
}
}
}
}
return Value(true);
}
// free 26389
Value w8663(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_57752 = c[0]; 
Value r_57753 = ({ const Value t121085 = self; ({ const Value t121086[] = {o_57752, Value(1.0), G.F2_1048}; invoke(t121085, NM(121), SITE(82060), t121086, uint32_t(3)); }); });
return Value((less(get(r_57753, NM(386), SITE(82061)), Value(4.0), 1) && ({ Value t121088 = get(r_57753, NM(576), SITE(82062)); less(t121088, Value((6.0 + (Jmax(0.0, ({ Value t121087 = get(r_57753, NM(2864), SITE(82063)); (num(t121087) - num(get(o_57752, NM(187), SITE(82064)))); })) * 3.0))), 1); })));
}
// shake 27081
Value w8769(const Call& c) { Globals& G = *now_; (void)c;     Value t_57982 = c[0]; 
return made(SHAPE(646), {listed({Value(0.46), Value(((-0.28) + (0.05 * num(({ const Value t121653[] = {Value((num(t_57982) * 9.0))}; call(G.sin2_1065, undefined, t121653, uint32_t(1)); })))))}), G.E_1079, Value(0.05)});
}
// function 31640
Value w8947(const Call& c) { (void)c;   const Value v_58607 = c.fn->held_()[0];  Value i_58608 = c[0]; 
return ({ const Value t122792[] = {({ const Value t122793 = v_58607; ({ const Value t122794[] = {i_58608, add(i_58608, Value(2.0))}; invoke(t122793, NM(231), SITE(83183), t122794, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1145), SITE(83182)), undefined, t122792, uint32_t(2)); });
}
// r 33135
Value w9051(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t124392[] = {get(get(self, NM(4), SITE(84119)), NM(136), SITE(84120)), Value(1450.0), ({ const Value t124396 = ({ Value t124394; t124394 = ({ const Value t124395 = get(self, NM(140), SITE(84121)); if (t124395.none()) goto L124393; get(t124395, NM(136), SITE(84122)); }); L124393: t124394; }); truthy(t124396) ? t124396 : Value(0.0); }), Value(({ const Value t124397 = self; const Value t124399 = get(t124397, NM(145), SITE(84123)); const double t124400 = (num(t124399) + 1.0); set(t124397, NM(145), Value(t124400), SITE(84124)); t124400; }))}; call(G.hash_259, undefined, t124392, uint32_t(4)); });
}
// function 33178
Value w9056(const Call& c) { (void)c;     Value g_59102 = c[0]; 
return get(g_59102, NM(112), SITE(84216));
}
// paintOf 33526
Value w9099(const Call& c) { (void)c;     Value K_59282 = c[0]; 
return Value(function(w9100, "", 1, {K_59282}, 2));
}
// function 34051
Value w9135(const Call& c) { (void)c;   const Value S37_59394 = c.fn->held_()[0]; const Value o_59393 = c.fn->held_()[1];  Value a2_59408 = c[0]; 
const Value t125710 = listOf(({ const Value t125707 = S37_59394; ({ const Value t125708[] = {({ const Value t125709 = get(o_59393, NM(1003), SITE(85353)); truthy(t125709) ? t125709 : listed({listed({TX(1269), TX(770)}), listed({TX(1113), TX(717)}), listed({TX(1114), ({ 0.0; undefined; })}), listed({TX(969), ({ 0.0; undefined; })}), listed({TX(1269), TX(770)})}); })}; invoke(t125707, NM(959), SITE(85354), t125708, uint32_t(1)); }); })); Value p_59409 = element(t125710, 0.0); Value h4_59410 = element(t125710, 1.0);
return ({ const Value t125711 = a2_59408; ({ const Value t125712[] = {p_59409, ({ const Value t125713 = S37_59394; ({ const Value t125714[] = {Value(4.0), Value(9.0)}; invoke(t125713, NM(145), SITE(85355), t125714, uint32_t(2)); }); }), made(SHAPE(122), {h4_59410, (equal(h4_59410, TX(770)) ? TX(1270) : ({ 0.0; undefined; }))})}; invoke(t125711, NM(962), SITE(85356), t125712, uint32_t(3)); }); });
}
// door 35228
Value w9142(const Call& c) { (void)c;     Value S37_59423 = c[0]; 
return ({ const Value t125739 = get(get(S37_59423, NM(969), SITE(85372)), NM(899), SITE(85373)); !t125739.none() ? t125739 : get(S37_59423, NM(7), SITE(85374)); });
}
// hx4 39693
Value w9273(const Call& c) { (void)c;     Value s2_59800 = c[0]; 
return ({ const Value t128032 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t128033[] = {Value(function(w9274, "", 1, {s2_59800}, 2))}; invoke(t128032, NM(16), SITE(87014), t128033, uint32_t(1)); }); });
}
// say 39905
Value w9290(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_59875 = c[0]; Value t128283 = c[1]; if (t128283.undef()) t128283 = Value((-14.0)); Value dB_59876 = t128283; 
(void)({ const Value t128284 = get(self, NM(645), SITE(87254)); ({ const Value t128285[] = {k_59875, dB_59876, self}; invoke(t128284, NM(943), SITE(87255), t128285, uint32_t(3)); }); });
return self;
}
// frisbee 41241
Value w9508(const Call& c) { Globals& G = *now_; (void)c;     Value K_60872 = c[0]; Value a2_60873 = c[1]; Value x_60874 = c[2]; Value y_60875 = c[3]; Value m3_60876 = c[4]; Value t_60877 = c[5]; 
return ({ const Value t130467 = ({ const Value t130466[] = {K_60872, a2_60873, x_60874, y_60875, m3_60876}; call(G.pen2_1427, undefined, t130466, uint32_t(5)); }); ({ const Value t130468[] = {Value(0.0), Value(0.0), Value(0.13), Value(0.03), ({ const Value t130469[] = {TX(1066)}; call(t_60877, undefined, t130469, uint32_t(1)); })}; invoke(t130467, NM(277), SITE(88943), t130468, uint32_t(5)); }); });
}
// grill 41248
Value w9511(const Call& c) { Globals& G = *now_; (void)c;     Value K_60892 = c[0]; Value a2_60893 = c[1]; Value x_60894 = c[2]; Value y_60895 = c[3]; Value m3_60896 = c[4]; Value t_60897 = c[5]; Value line8_60898 = c[6]; 
Value P15_60899 = ({ const Value t130483[] = {K_60892, a2_60893, x_60894, y_60895, m3_60896, line8_60898}; call(G.pen2_1427, undefined, t130483, uint32_t(6)); });
(void)({ const Value t130484 = P15_60899; ({ const Value t130485[] = {listed({listed({Value((-0.2)), Value(0.6)}), listed({Value((-0.3)), Value(0.0)})}), ({ const Value t130486[] = {TX(2217)}; call(t_60897, undefined, t130486, uint32_t(1)); })}; invoke(t130484, NM(49), SITE(88951), t130485, uint32_t(2)); }); });
(void)({ const Value t130487 = P15_60899; ({ const Value t130488[] = {listed({listed({Value(0.2), Value(0.6)}), listed({Value(0.3), Value(0.0)})}), ({ const Value t130489[] = {TX(2217)}; call(t_60897, undefined, t130489, uint32_t(1)); })}; invoke(t130487, NM(49), SITE(88952), t130488, uint32_t(2)); }); });
(void)({ const Value t130490 = P15_60899; ({ const Value t130491[] = {listed({listed({Value((-0.38)), Value(0.78)}), listed({Value(0.38), Value(0.78)}), listed({Value(0.26), Value(0.56)}), listed({Value((-0.26)), Value(0.56)})}), ({ const Value t130492[] = {TX(6904)}; call(t_60897, undefined, t130492, uint32_t(1)); })}; invoke(t130490, NM(306), SITE(88953), t130491, uint32_t(2)); }); });
{ double i_60900 = 0.0;
for (; (i_60900 < 4.0); (i_60900 = (i_60900 + 1.0))) {
(void)({ const Value t130494 = P15_60899; ({ const Value t130495[] = {Value(((-0.26) + (i_60900 * 0.14))), Value(0.8), Value(0.1), Value(0.04), ({ const Value t130496[] = {TX(6979)}; call(t_60897, undefined, t130496, uint32_t(1)); }), Value(false)}; invoke(t130494, NM(112), SITE(88954), t130495, uint32_t(6)); }); });
} }
(void)({ const Value t130497 = G.THINGS_1430; ({ const Value t130498[] = {K_60892, made(SHAPE(1535), {Value(0.9), Value(0.25), Value(1.0)}), x_60894, y_60895, m3_60896, t_60897}; invoke(t130497, NM(289), SITE(88955), t130498, uint32_t(6)); }); });
return undefined;
}
// startle 41350
Value w9519(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if ((({ Value t130662 = get(self, NM(153), SITE(89134)); equal(t130662, ({ 0.0; undefined; })); }) || less(lengthOf(get(self, NM(203), SITE(89135)), SITE(89136)), Value(4.0), 1))) {
return undefined;
}
Value k_60936 = (less(({ const Value t130663 = self; invoke(t130663, NM(1305), SITE(89137), nullptr, uint32_t(0)); }), Value(0.6), 0) ? TX(6608) : TX(6606)); Value K_60937 = element(G.KIND7_1431, k_60936); Value z_60938 = ({ const Value t130664[] = {Value(60.0), Value(130.0), ({ const Value t130665 = self; invoke(t130665, NM(1305), SITE(89138), nullptr, uint32_t(0)); })}; call(G.mix3_256, undefined, t130664, uint32_t(3)); }); double dir_60939 = (less(({ const Value t130666 = self; invoke(t130666, NM(1305), SITE(89139), nullptr, uint32_t(0)); }), Value(0.5), 0) ? 1.0 : (-1.0)); double n3_60940 = double(i32((4.0 + (6.0 * num(({ const Value t130667 = self; invoke(t130667, NM(1305), SITE(89140), nullptr, uint32_t(0)); }))))) | i32(0.0));
(void)({ const Value t130668 = get(self, NM(203), SITE(89141)); ({ const Value t130669[] = {made(SHAPE(1536), {k_60936, K_60937, z_60938, ({ Arr* t130670 = array(2); spread(t130670, get(K_60937, NM(187), SITE(89142))); t130670->push(({ const Value t130671 = self; invoke(t130671, NM(1305), SITE(89143), nullptr, uint32_t(0)); })); const Value t130670r = call(G.mix3_256, undefined, t130670->a, uint32_t(t130670->n)); keep(t130670); t130670r; }), Value(n3_60940), add(get(K_60937, NM(484), SITE(89144)), Value(8.0)), Value(dir_60939), ({ Value t130674 = get(self, NM(78), SITE(89145)); add(t130674, ({ const Value t130672[] = {Value(6.0), Value(40.0), ({ const Value t130673 = self; invoke(t130673, NM(1305), SITE(89146), nullptr, uint32_t(0)); })}; call(G.mix3_256, undefined, t130672, uint32_t(3)); })); }), add(({ const Value t130675 = get(self, NM(4), SITE(89147)); ({ const Value t130676[] = {get(self, NM(78), SITE(89148))}; invoke(t130675, NM(42), SITE(89149), t130676, uint32_t(1)); }); }), Value(1.0)), Value(0.0), Value(0.0), Value(0.0), Value(16.0), Value(1.0), Value((num(({ const Value t130677 = self; invoke(t130677, NM(1305), SITE(89150), nullptr, uint32_t(0)); })) * 6.0)), get(self, NM(145), SITE(89151)), Value(2.6)})}; invoke(t130668, NM(2), SITE(89152), t130669, uint32_t(1)); }); });
(void)({ const Value t130678 = get(self, NM(1369), SITE(89153)); ({ const Value t130679[] = {made(SHAPE(373), {TX(6983), z_60938, Value(0.2)})}; invoke(t130678, NM(2), SITE(89154), t130679, uint32_t(1)); }); });
return undefined;
}
// spot 42443
Value w9543(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_61065 = c[0]; 
Value q2_61066 = ({ const Value t131180 = get(self, NM(842), SITE(89495)); ({ const Value t131181[] = {n3_61065}; invoke(t131180, NM(196), SITE(89496), t131181, uint32_t(1)); }); });
if (({ Value t131182 = q2_61066; !equal(t131182, ({ 0.0; undefined; })); })) {
return q2_61066;
}
(void)(q2_61066 = null);
Value w_61067 = get(self, NM(4), SITE(89497)); Value H6_61068 = get(get(w_61067, NM(79), SITE(89498)), NM(2800), SITE(89499));
if (truthy(({ const Value t131183 = H6_61068; !truthy(t131183) ? t131183 : Value(less(n3_61065, Value(0.0), 1)); }))) {
{ double i_61072 = 0.0;
for (; ((i_61072 < 5.0) && !truthy(q2_61066)); (i_61072 = (i_61072 + 1.0))) {
{
double s2_61073 = ({ Value t131186 = ({ Value t131185 = add(n3_61065, Value(0.08)); add(t131185, Value((0.84 * num(f9544(1.0, i_61072, w_61067, n3_61065))))); }); (num(t131186) * G.CELL6_1452); }); Value c2_61074 = ({ const Value t131187 = w_61067; ({ const Value t131188[] = {Value(s2_61073)}; invoke(t131187, NM(117), SITE(89500), t131188, uint32_t(1)); }); }); Value R4_61075 = ({ Value t131189 = get(get(w_61067, NM(79), SITE(89501)), NM(418), SITE(89502)); element(t131189, get(c2_61074, NM(119), SITE(89503))); });
if (truthy(({ const bool t131192 = (({ Value t131191 = f9544(2.0, MISSING, w_61067, n3_61065); less(t131191, ({ const Value t131190 = get(R4_61075, NM(495), SITE(89504)); truthy(t131190) ? t131190 : Value(0.0); }), 1); }) || !truthy(element(H6_61068, get(c2_61074, NM(119), SITE(89505))))); t131192 ? Value(t131192) : get(R4_61075, NM(458), SITE(89506)); }))) {
break;
}
if (truthy(({ const Value t131210 = ({ const Value t131205 = ({ const Value t131200 = ({ const Value t131193 = listed({Value(0.0), Value((-400.0)), Value(300.0)}); ({ const Value t131194[] = {Value(function(w9545, "", 1, {w_61067, Value(s2_61073)}, 2))}; invoke(t131193, NM(330), SITE(89507), t131194, uint32_t(1)); }); }); !truthy(t131200) ? t131200 : Value(!truthy(({ Value t131196; t131196 = ({ const Value t131197 = self; const Value t131198 = get(t131197, NM(366), SITE(89508)); if (t131198.none()) goto L131195; ({ const Value t131199[] = {Value((s2_61073 - 45.0)), Value((s2_61073 + 45.0))}; call(t131198, t131197, t131199, uint32_t(2)); }); }); L131195: t131196; }))); }); !truthy(t131205) ? t131205 : Value(!truthy(({ const Value t131203 = ({ const Value t131201 = w_61067; ({ const Value t131202[] = {Value((s2_61073 - 420.0)), Value((s2_61073 + 420.0))}; invoke(t131201, NM(75), SITE(89509), t131202, uint32_t(2)); }); }); ({ const Value t131204[] = {Value(function(w9546, "", 1, {Value(s2_61073)}, 2))}; invoke(t131203, NM(56), SITE(89510), t131204, uint32_t(1)); }); }))); }); !truthy(t131210) ? t131210 : Value(!truthy(({ const Value t131208 = ({ const Value t131206 = w_61067; ({ const Value t131207[] = {Value((s2_61073 - 9000.0)), Value((s2_61073 + 60.0))}; invoke(t131206, NM(75), SITE(89511), t131207, uint32_t(2)); }); }); ({ const Value t131209[] = {Value(function(w9547, "", 1, {Value(s2_61073)}, 2))}; invoke(t131208, NM(56), SITE(89512), t131209, uint32_t(1)); }); }))); }))) {
(void)(q2_61066 = made(SHAPE(1540), {Value(s2_61073), n3_61065, get(c2_61074, NM(119), SITE(89513))}));
}
}
} }
}
if (less(get(get(self, NM(842), SITE(89514)), NM(197), SITE(89515)), Value(400.0), 1)) {
(void)({ const Value t131211 = get(self, NM(842), SITE(89516)); invoke(t131211, NM(198), SITE(89517), nullptr, uint32_t(0)); });
}
(void)({ const Value t131212 = get(self, NM(842), SITE(89518)); ({ const Value t131213[] = {n3_61065, q2_61066}; invoke(t131212, NM(199), SITE(89519), t131213, uint32_t(2)); }); });
return q2_61066;
}
// function 42454
Value w9547(const Call& c) { (void)c;   const double s2_61073 = num(c.fn->held_()[0]);  Value q3_61079 = c[0]; 
return Value(less(get(q3_61079, NM(76), SITE(89530)), Value((s2_61073 - 420.0)), 1));
}
// begin 42465
Value w9549(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_61081 = c[0]; 
Value w_61082 = get(self, NM(4), SITE(89532)); Value e_61084 = made(SHAPE(1541), {get(self, NM(223), SITE(89533)), ({ const Value t131218 = get(self, NM(150), SITE(89534)); truthy(t131218) ? t131218 : made(SHAPE(1542), {Value(0.0)}); }), get(self, NM(358), SITE(89535))}); Value l_61085 = ({ const Value t131220 = ({ Value t131219 = get(get(w_61082, NM(79), SITE(89536)), NM(2800), SITE(89537)); element(t131219, get(p_61081, NM(403), SITE(89538))); }); ({ const Value t131221[] = {Value(function(w9551, "", 1, {e_61084}, 2))}; invoke(t131220, NM(53), SITE(89539), t131221, uint32_t(1)); }); }); Value sum5_61086 = ({ const Value t131222 = l_61085; ({ const Value t131223[] = {Value(function(w9552, "", 2, {}, 2)), Value(0.0)}; invoke(t131222, NM(469), SITE(89540), t131223, uint32_t(2)); }); });
if (!truthy(sum5_61086)) {
return null;
}
double r_61087 = (num(f9550(0.0, MISSING, w_61082, p_61081)) * num(sum5_61086)); Value k_61088 = element(({ const Value t131224 = l_61085; ({ const Value t131225[] = {Value((-1.0))}; invoke(t131224, NM(54), SITE(89541), t131225, uint32_t(1)); }); }), 0.0);
for (Walk t131226(l_61085); t131226.next();) { Value q2_61099 = t131226.now();
if (((r_61087 = ({ double t131227 = r_61087; (t131227 - num(element(q2_61099, 1.0))); })) < 0.0)) {
{
(void)(k_61088 = element(q2_61099, 0.0));
break;
}
}
}
Value K_61089 = ({ const Value t131229 = ({ Value t131228 = G.KIND8_1458; element(t131228, k_61088); }); truthy(t131229) ? t131229 : get(G.KIND8_1458, NM(2934), SITE(89542)); }); double n3_61090 = double(i32(num(({ Value t131232 = element(get(K_61089, NM(145), SITE(89543)), 0.0); add(t131232, Value(({ Value t131231 = f9550(1.0, MISSING, w_61082, p_61081); (num(t131231) * (({ Value t131230 = element(get(K_61089, NM(145), SITE(89544)), 1.0); (num(t131230) - num(element(get(K_61089, NM(145), SITE(89545)), 0.0))); }) + 0.99)); }))); }))) | i32(0.0)); double from3_61091 = (less(f9550(2.0, MISSING, w_61082, p_61081), Value(0.55), 0) ? 1.0 : (-1.0)); Value g_61092 = ({ Obj* t131233 = object(9); copyInto(t131233, p_61081); t131233->put(NM(163), k_61088); t131233->put(NM(1029), K_61089); t131233->put(NM(145), Value(n3_61090)); t131233->put(NM(130), Value(from3_61091)); t131233->put(NM(152), Value(0.0)); t131233->put(NM(2075), Value(0.0)); t131233->put(NM(2074), Value(false)); t131233->put(NM(203), Value(array())); Value{t131233}; }); double wide4_61093 = Jmin(20.0, (n3_61090 * num(get(K_61089, NM(329), SITE(89546)))));
(void)({ const double t131234 = ((wide4_61093 / 2.0) + 2.0); set(g_61092, NM(370), Value(t131234), SITE(89547)); t131234; });
{ double j_61100 = 0.0;
for (; (j_61100 < n3_61090); (j_61100 = (j_61100 + 1.0))) {
{
Value small11_61101 = ({ const Value t131237 = ({ const Value t131236 = get(K_61089, NM(874), SITE(89548)); !truthy(t131236) ? t131236 : Value((n3_61090 > 2.0)); }); !truthy(t131237) ? t131237 : Value(((j_61100 == 1.0) || (j_61100 == 4.0))); }); double z0_61102 = ((from3_61091 > 0.0) ? (39.5 + (5.0 * num(f9550(3.0, j_61100, w_61082, p_61081)))) : (26.0 - (1.6 * num(f9550(3.0, j_61100, w_61082, p_61081))))); double post2_61103 = ((Jmod(j_61100, 5.0) == 4.0) ? z0_61102 : (28.6 + (6.6 * Jmod(num(({ double t131238 = (j_61100 * 0.618); add(Value(t131238), f9550(4.0, MISSING, w_61082, p_61081)); })), 1.0)))); double out10_61104 = (41.5 + (6.0 * num(f9550(5.0, j_61100, w_61082, p_61081)))); Value base10_61105 = (truthy(small11_61101) ? get(K_61089, NM(874), SITE(89549)) : k_61088);
(void)({ const Value t131239 = get(g_61092, NM(203), SITE(89550)); ({ const Value t131240[] = {made(SHAPE(1543), {Value(j_61100), base10_61105, ({ Value t131243 = ({ Value t131241 = get(p_61081, NM(78), SITE(89551)); add(t131241, Value(((((j_61100 + 0.5) / n3_61090) - 0.5) * wide4_61093))); }); add(t131243, Value((({ double t131242 = (num(f9550(6.0, j_61100, w_61082, p_61081)) - 0.5); (t131242 * num(get(K_61089, NM(329), SITE(89552)))); }) * 0.6))); }), Value(z0_61102), Value(post2_61103), Value(out10_61104), Value((less(f9550(7.0, j_61100, w_61082, p_61081), Value(0.5), 0) ? 1.0 : (-1.0))), Value((9.0 * num(f9550(8.0, j_61100, w_61082, p_61081)))), Value((1.0 + (5.5 * num(f9550(9.0, j_61100, w_61082, p_61081))))), Value(({ double t131245 = ({ double t131244 = (3.0 + ((11.0 * j_61100) / n3_61090)); (t131244 + (2.0 * num(f9550(10.0, j_61100, w_61082, p_61081)))); }); (t131245 * num(get(K_61089, NM(803), SITE(89553)))); })), f9550(11.0, j_61100, w_61082, p_61081), Value((0.92 + (0.14 * num(f9550(12.0, j_61100, w_61082, p_61081))))), f9550(13.0, MISSING, w_61082, p_61081), Value(0.0), TX(6820), Value(0.0)})}; invoke(t131239, NM(2), SITE(89554), t131240, uint32_t(1)); }); });
}
} }
if (truthy(get(K_61089, NM(682), SITE(89555)))) {
(void)({ const Value t131247 = made(SHAPE(1544), {Value((({ Value t131246 = get(p_61081, NM(78), SITE(89556)); (num(t131246) - num(get(g_61092, NM(370), SITE(89557)))); }) - 0.5)), Value(((from3_61091 > 0.0) ? 39.0 : 26.5)), Value(0.0), get(p_61081, NM(145), SITE(89558))}); set(g_61092, NM(1692), t131247, SITE(89559)); t131247; });
}
return g_61092;
}
// function 42466
Value w9552(const Call& c) { (void)c;     Value a2_61097 = c[0]; Value q2_61098 = c[1]; 
return add(a2_61097, element(q2_61098, 1.0));
}
// draw 44241
Value w9605(const Call& c) { (void)c;     Value x_61386 = c[0]; Value w_61387 = c[1]; Value h4_61388 = c[2]; 
Value g_61389 = ({ const Value t131770 = x_61386; ({ const Value t131771[] = {Value(0.0), Value(0.0), Value(0.0), h4_61388}; invoke(t131770, NM(294), SITE(89961), t131771, uint32_t(4)); }); });
(void)({ const Value t131772 = listed({listed({TX(7045), Value(0.0)}), listed({TX(7046), Value(0.34)}), listed({TX(7047), Value(0.47)}), listed({TX(7048), Value(0.53)}), listed({TX(7049), Value(0.75)}), listed({TX(7050), Value(1.0)})}); ({ const Value t131773[] = {Value(function(w9606, "", 1, {g_61389}, 2))}; invoke(t131772, NM(21), SITE(89962), t131773, uint32_t(1)); }); });
(void)({ const Value t131774 = g_61389; set(x_61386, NM(27), t131774, SITE(89963)); t131774; });
(void)({ const Value t131775 = x_61386; ({ const Value t131776[] = {Value(0.0), Value(0.0), w_61387, h4_61388}; invoke(t131775, NM(46), SITE(89964), t131776, uint32_t(4)); }); });
return undefined;
}
// lying 49003
Value w9760(const Call& c) { Globals& G = *now_; (void)c;      
return G.lying_1753;
}
// function 49173
Value w9813(const Call& c) { (void)c;   const Value k_61805 = c.fn->held_()[0];  Value v_61812 = c[0]; Value i_61813 = c[1]; 
return Value((num(v_61812) / num(element(get(k_61805, NM(317), SITE(90481)), i_61813))));
}
// seeing 51383
Value w9985(const Call& c) { Globals& G = *now_; (void)c;     Value base10_62959 = c[0]; Value rain2_62960 = c[1]; Value snowy7_62961 = c[2]; Value fog_62962 = c[3]; Value sand3_62963 = c[4]; 
Value i_62964 = ({ const Value t134642[] = {rain2_62960}; call(G.mmh_1702, undefined, t134642, uint32_t(1)); });
double k_62965 = ({ double t134644 = ({ double t134643 = (3.912 / num(base10_62959)); (t134643 + (((1.0 - num(snowy7_62961)) * 0.00036) * Jpow(num(i_62964), 0.63))); }); (t134644 + ((num(snowy7_62961) * 0.009) * Jpow(num(rain2_62960), 1.5))); });
if (less(fog_62962, Value(0.0), 1)) {
(void)(k_62965 = ({ double t134648 = k_62965; (t134648 + ({ double t134647 = (num(({ const Value t134645[] = {fog_62962, Value(0.0), Value(0.12)}; call(G.ease_258, undefined, t134645, uint32_t(3)); })) * 3.912); (t134647 / std::exp(num(({ const Value t134646[] = {Value(std::log(30000.0)), Value(std::log(62.0)), Value(Jpow(num(fog_62962), 0.55))}; call(G.mix3_256, undefined, t134646, uint32_t(3)); })))); })); }));
}
if (less(sand3_62963, Value(0.0), 1)) {
(void)(k_62965 = ({ double t134652 = k_62965; (t134652 + ({ double t134651 = (num(({ const Value t134649[] = {sand3_62963, Value(0.0), Value(0.12)}; call(G.ease_258, undefined, t134649, uint32_t(3)); })) * 3.912); (t134651 / std::exp(num(({ const Value t134650[] = {Value(std::log(20000.0)), Value(std::log(110.0)), Value(Jpow(num(sand3_62963), 0.6))}; call(G.mix3_256, undefined, t134650, uint32_t(3)); })))); })); }));
}
return Value((3.912 / k_62965));
}
// line 51541
Value w10005(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (({ Value t134821 = get(self, NM(2959), SITE(91489)); equal(t134821, Value(G.LIVE2_1687)); })) {
return (truthy(get(self, NM(832), SITE(91496))) ? glue({get(get(self, NM(969), SITE(91490)), NM(65), SITE(91491)), TX(7102), Value(Jround(num(get(get(self, NM(832), SITE(91492)), NM(134), SITE(91493))))), TX(7103), G.CREDIT_1697}) : glue({TX(7104), get(get(self, NM(969), SITE(91494)), NM(65), SITE(91495)), TX(7105), G.CREDIT_1697}));
}
Value n3_63016 = get(self, NM(979), SITE(91497)); Value T5_63017 = ({ const Value t134825 = ({ Value t134823; t134823 = ({ const Value t134824 = get(self, NM(1307), SITE(91498)); if (t134824.none()) goto L134822; get(t134824, NM(134), SITE(91499)); }); L134822: t134823; }); !t134825.none() ? t134825 : Value(10.0); });
if ((((equal(n3_63016, TX(7106)) || equal(n3_63016, TX(7097))) || equal(n3_63016, TX(7092))) && less(get(self, NM(537), SITE(91500)), Value(14.0), 1))) {
return TX(7107);
}
if ((equal(n3_63016, TX(7098)) && !truthy(get(self, NM(508), SITE(91501))))) {
return TX(7108);
}
return (({ Value t134826 = get(self, NM(2959), SITE(91503)); equal(t134826, Value(G.RANDOM_1688)); }) ? get(self, NM(65), SITE(91502)) : TX(2));
}
// barrel 52283
Value w10060(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_63332 = c[0]; Value col_63333 = c[1]; Value y_63334 = c[2]; Value t135990 = c[3]; if (t135990.undef()) t135990 = Value(0.0); Value lid6_63335 = t135990; 
(void)({ const Value t135991 = col_63333; set(c2_63332, NM(27), t135991, SITE(92491)); t135991; });
(void)({ const Value t135992 = c2_63332; invoke(t135992, NM(179), SITE(92492), nullptr, uint32_t(0)); });
(void)({ const Value t135993 = c2_63332; ({ const Value t135994[] = {Value((-0.24)), add(y_63334, Value(0.06))}; invoke(t135993, NM(186), SITE(92493), t135994, uint32_t(2)); }); });
(void)({ const Value t135995 = c2_63332; ({ const Value t135996[] = {Value((-0.31)), add(y_63334, Value(1.0))}; invoke(t135995, NM(185), SITE(92494), t135996, uint32_t(2)); }); });
(void)({ const Value t135997 = c2_63332; ({ const Value t135998[] = {Value(0.31), add(y_63334, Value(1.0))}; invoke(t135997, NM(185), SITE(92495), t135998, uint32_t(2)); }); });
(void)({ const Value t135999 = c2_63332; ({ const Value t136000[] = {Value(0.24), add(y_63334, Value(0.06))}; invoke(t135999, NM(185), SITE(92496), t136000, uint32_t(2)); }); });
(void)({ const Value t136001 = c2_63332; invoke(t136001, NM(184), SITE(92497), nullptr, uint32_t(0)); });
(void)({ const Value t136002 = c2_63332; invoke(t136002, NM(181), SITE(92498), nullptr, uint32_t(0)); });
(void)({ const Value t136003 = c2_63332; invoke(t136003, NM(183), SITE(92499), nullptr, uint32_t(0)); });
(void)({ const Value t136004 = c2_63332; invoke(t136004, NM(35), SITE(92500), nullptr, uint32_t(0)); });
(void)({ const Value t136005 = c2_63332; ({ const Value t136006[] = {Value((-0.33)), add(y_63334, Value(1.0))}; invoke(t136005, NM(200), SITE(92501), t136006, uint32_t(2)); }); });
(void)({ const Value t136007 = c2_63332; ({ const Value t136008[] = {Value((num(lid6_63335) * 1.9))}; invoke(t136007, NM(597), SITE(92502), t136008, uint32_t(1)); }); });
(void)({ const Value t136009 = c2_63332; ({ const Value t136010[] = {Value(0.0), Value(0.0), Value(0.68), Value(0.07)}; invoke(t136009, NM(46), SITE(92503), t136010, uint32_t(4)); }); });
(void)({ const Value t136011 = c2_63332; invoke(t136011, NM(40), SITE(92504), nullptr, uint32_t(0)); });
(void)({ const Value t136012 = c2_63332; invoke(t136012, NM(179), SITE(92505), nullptr, uint32_t(0)); });
(void)({ const Value t136013 = c2_63332; ({ const Value t136014[] = {Value((-0.2)), add(y_63334, Value(0.1)), Value(0.1), Value(0.0), Value(G.TAU27_1719)}; invoke(t136013, NM(195), SITE(92506), t136014, uint32_t(5)); }); });
(void)({ const Value t136015 = c2_63332; invoke(t136015, NM(181), SITE(92507), nullptr, uint32_t(0)); });
(void)({ const Value t136016 = c2_63332; invoke(t136016, NM(183), SITE(92508), nullptr, uint32_t(0)); });
return undefined;
}
// o 54035
Value w10197(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_64575 = c[0]; Value b_64576 = c[1]; Value r_64577 = c[2]; Value f3_64578 = c[3]; Value t138687 = c[4]; if (t138687.undef()) t138687 = Value(1.0); Value s2_64579 = t138687; Value lw_64580 = c[5]; 
Value x_64581 = get(self, NM(7), SITE(94697));
(void)({ const Value t138688 = x_64581; invoke(t138688, NM(179), SITE(94698), nullptr, uint32_t(0)); });
(void)({ const Value t138689 = x_64581; ({ const Value t138690[] = {a2_64575, b_64576, r_64577, Value(0.0), Value(G.TAU29_1736)}; invoke(t138689, NM(195), SITE(94699), t138690, uint32_t(5)); }); });
if (truthy(f3_64578)) {
{
(void)({ const Value t138691 = f3_64578; set(x_64581, NM(27), t138691, SITE(94700)); t138691; });
(void)({ const Value t138692 = x_64581; invoke(t138692, NM(181), SITE(94701), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t138693 = self; ({ const Value t138694[] = {s2_64579, lw_64580}; invoke(t138693, NM(268), SITE(94702), t138694, uint32_t(2)); }); });
return undefined;
}
// boxstand 54151
Value w10213(const Call& c) { (void)c;     Value p_64667 = c[0]; Value h4_64668 = c[1]; 
(void)({ const Value t138797 = p_64667; ({ const Value t138798[] = {listed({listed({Value((-0.24)), Value(0.0)}), listed({Value(0.24), Value(0.0)}), listed({Value(0.17), h4_64668}), listed({Value((-0.17)), h4_64668})}), TX(7134)}; invoke(t138797, NM(253), SITE(94773), t138798, uint32_t(2)); }); });
(void)({ const Value t138799 = p_64667; ({ const Value t138800[] = {listed({listed({Value((-0.15)), Value(0.05)}), listed({Value(0.15), Value(0.05)}), listed({Value(0.1), Value((num(h4_64668) - 0.07))}), listed({Value((-0.1)), Value((num(h4_64668) - 0.07))})}), TX(7135), Value(0.0)}; invoke(t138799, NM(253), SITE(94774), t138800, uint32_t(3)); }); });
(void)({ const Value t138801 = p_64667; ({ const Value t138802[] = {Value((-0.19)), Value((num(h4_64668) - 0.025)), Value(0.38), Value(0.025), TX(287), Value(1.0), Value(0.008)}; invoke(t138801, NM(157), SITE(94775), t138802, uint32_t(7)); }); });
return undefined;
}
// basket 54638
Value w10263(const Call& c) { Globals& G = *now_; (void)c;     Value p_64845 = c[0]; Value t139448 = c[1]; if (t139448.undef()) t139448 = Value(object()); Value s2_64846 = t139448; 
(void)({ const Value t139449 = p_64845; ({ const Value t139450[] = {Value(0.37), Value(0.44), Value(0.5)}; invoke(t139449, NM(340), SITE(95120), t139450, uint32_t(3)); }); });
(void)({ const Value t139451 = p_64845; ({ const Value t139452[] = {TX(7241), ({ const Value t139453 = p_64845; ({ const Value t139454[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.16), listed({Value(0.0), TX(7242)}), listed({Value(1.0), TX(7243)})}; invoke(t139453, NM(265), SITE(95121), t139454, uint32_t(6)); }); })}; invoke(t139451, NM(247), SITE(95122), t139452, uint32_t(2)); }); });
{ double n3_64847 = 0.0;
for (; (n3_64847 < 9.0); (n3_64847 = (n3_64847 + 1.0))) {
(void)({ const Value t139456 = p_64845; ({ const Value t139457[] = {listed({listed({Value((0.06 + (n3_64847 * 0.078))), Value(0.01)}), listed({Value((0.09 + (n3_64847 * 0.078))), Value(0.15)})}), TX(7244), Value(0.01)}; invoke(t139456, NM(203), SITE(95123), t139457, uint32_t(3)); }); });
} }
(void)({ const Value t139458 = p_64845; ({ const Value t139459[] = {TX(7245), TX(7246), Value(0.0)}; invoke(t139458, NM(247), SITE(95124), t139459, uint32_t(3)); }); });
if (truthy(get(s2_64846, NM(112), SITE(95125)))) {
{
(void)({ const Value t139460 = p_64845; ({ const Value t139461[] = {listed({listed({Value(0.68), Value(0.1)}), listed({Value(0.68), Value(0.62)})}), G.WOOD3_1747, Value(0.025)}; invoke(t139460, NM(203), SITE(95126), t139461, uint32_t(3)); }); });
(void)({ const Value t139462 = p_64845; ({ const Value t139463[] = {Value(0.68), Value(0.66), Value(function(w10264, "", 1, {}, 2)), Value((M_PI / 4.0))}; invoke(t139462, NM(457), SITE(95127), t139463, uint32_t(4)); }); });
(void)({ const Value t139464 = p_64845; ({ const Value t139465[] = {TX(7247), Value(0.68), Value(0.665), Value(0.085), TX(7248)}; invoke(t139464, NM(152), SITE(95128), t139465, uint32_t(5)); }); });
(void)({ const Value t139466 = p_64845; ({ const Value t139467[] = {TX(3934), Value(0.68), Value(0.575), Value(0.085), TX(7248)}; invoke(t139466, NM(152), SITE(95129), t139467, uint32_t(5)); }); });
}
}
if (truthy(get(s2_64846, NM(406), SITE(95130)))) {
{
(void)({ const Value t139468 = p_64845; ({ const Value t139469[] = {listed({listed({Value(0.68), Value(0.1)}), listed({Value(0.68), Value(0.52)})}), G.WOOD3_1747, Value(0.025)}; invoke(t139468, NM(203), SITE(95131), t139469, uint32_t(3)); }); });
(void)({ const Value t139470 = p_64845; ({ const Value t139471[] = {Value(0.5), Value(0.5), Value(0.33), Value(0.24), TX(7188)}; invoke(t139470, NM(157), SITE(95132), t139471, uint32_t(5)); }); });
(void)({ const Value t139472 = p_64845; ({ const Value t139473[] = {element(get(s2_64846, NM(406), SITE(95133)), 0.0), Value(0.665), Value(0.63), Value(0.055), TX(3765)}; invoke(t139472, NM(152), SITE(95134), t139473, uint32_t(5)); }); });
(void)({ const Value t139474 = p_64845; ({ const Value t139475[] = {element(get(s2_64846, NM(406), SITE(95135)), 1.0), Value(0.665), Value(0.54), Value(0.055), TX(4081)}; invoke(t139474, NM(152), SITE(95136), t139475, uint32_t(5)); }); });
}
}
return undefined;
}
// between 57612
Value w10461(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_65725 = c[0]; Value f3_65726 = c[1]; Value u_65727 = c[2]; 
double i_65728 = std::floor(num(u_65727)); Value r_65729 = element(get(self, NM(655), SITE(96299)), n3_65725); Value a2_65730 = ({ Value t141325 = get(r_65729, NM(202), SITE(96300)); element(t141325, ({ const Value t141323 = self; ({ const Value t141324[] = {n3_65725, f3_65726, Value(i_65728)}; invoke(t141323, NM(1414), SITE(96301), t141324, uint32_t(3)); }); })); }); Value b_65731 = ({ Value t141328 = get(r_65729, NM(202), SITE(96302)); element(t141328, ({ const Value t141326 = self; ({ const Value t141327[] = {n3_65725, f3_65726, Value((i_65728 + 1.0))}; invoke(t141326, NM(1414), SITE(96303), t141327, uint32_t(3)); }); })); });
return add(a2_65730, Value(({ double t141329 = (num(b_65731) - num(a2_65730)); (t141329 * (num(u_65727) - i_65728)); })));
}
// y 63530
Value w10600(const Call& c) { Globals& G = *now_; (void)c;   const Value l_66638 = c.fn->held_()[0];  Value z_66642 = c[0]; 
double e_66643 = 0.0;
while ((({ double t143491 = e_66643; (t143491 < (num(lengthOf(l_66638, SITE(97615))) - 2.0)); }) && less(z_66642, element(element(l_66638, (e_66643 + 1.0)), 0.0), 1))) {
(e_66643 = (e_66643 + 1.0));
}
const Value t143492 = listOf(element(l_66638, e_66643)); Value a2_66644 = element(t143492, 0.0); Value p_66645 = element(t143492, 1.0); const Value t143493 = listOf(element(l_66638, (e_66643 + 1.0))); Value b_66646 = element(t143493, 0.0); Value q2_66647 = element(t143493, 1.0); Value u_66648 = ({ const Value t143494[] = {Value(({ double t143495 = (num(z_66642) - num(a2_66644)); (t143495 / (num(b_66646) - num(a2_66644))); }))}; call(G.clamp4_255, undefined, t143494, uint32_t(1)); });
return Value(({ Value t143499 = ({ const Value t143496[] = {p_66645, q2_66647, u_66648}; call(G.mix3_256, undefined, t143496, uint32_t(3)); }); (num(t143499) - ({ double t143498 = ({ double t143497 = (4.0 * num(u_66648)); (t143497 * (1.0 - num(u_66648))); }); (t143498 * Jmin(7.0, ((num(b_66646) - num(a2_66644)) * 0.02))); })); }));
}
// squares2 63833
Value w10628(const Call& c) { Globals& G = *now_; (void)c;     Value K_66787 = c[0]; 
for (Walk t143986(get(K_66787, NM(217), SITE(97908))); t143986.next();) { Value i_66788 = t143986.now();
if ((equal(get(i_66788, NM(57), SITE(97909)), TX(204)) && equal(get(i_66788, NM(115), SITE(97910)), TX(7398)))) {
{
Value x_66789 = ({ const Value t143987 = K_66787; ({ const Value t143988[] = {get(i_66788, NM(78), SITE(97911)), Value(66.0)}; invoke(t143987, NM(322), SITE(97912), t143988, uint32_t(2)); }); });
if ((less(x_66789, Value((num(get(get(K_66787, NM(112), SITE(97913)), NM(7), SITE(97914))) - 260.0)), 1) && less(x_66789, add(get(K_66787, NM(326), SITE(97915)), Value(260.0)), 0))) {
(void)({ const Value t143989[] = {K_66787, i_66788}; call(G.foot3_2053, undefined, t143989, uint32_t(2)); });
}
}
}
}
return undefined;
}
// function 65404
Value w10794(const Call& c) { (void)c;      
return Value(0.0);
}
// function 65410
Value w10798(const Call& c) { (void)c;   const Value k_67489 = c.fn->held_()[0]; const Value dx_67487 = c.fn->held_()[1]; const Value n3_67491 = c.fn->held_()[2];  Value v_67492 = c[0]; Value i_67493 = c[1]; 
if (((equal(k_67489, TX(1979)) || (equal(k_67489, TX(6838)) && (Jmod(num(i_67493), 7.0) == 5.0))) || (((equal(k_67489, TX(260)) || equal(k_67489, TX(1982))) || equal(k_67489, TX(1623))) && !truthy(double(i32(num(i_67493)) & i32(1.0)))))) {
(void)({ const double t145392 = num(({ const Value t145390 = add(v_67492, dx_67487); ({ const Value t145391[] = {Value(3.0)}; invoke(t145390, NM(194), SITE(98780), t145391, uint32_t(1)); }); })); put(n3_67491, i_67493, Value(t145392)); t145392; });
}
return undefined;
}
// species 68537
Value w11062(const Call& c) { (void)c;     Value r_68752 = c[0]; 
return (less(r_68752, Value(0.5), 0) ? listed({TX(7869), Value(2.0), Value(4.6)}) : (less(r_68752, Value(0.74), 0) ? listed({TX(7691), Value(0.8), Value(1.8)}) : (less(r_68752, Value(0.88), 0) ? listed({TX(7692), Value(0.8), Value(1.6)}) : listed({TX(124), Value(0.7), Value(2.4)}))));
}
// shade3 69182
Value w11104(const Call& c) { (void)c;     Value K_68929 = c[0]; Value P15_68930 = c[1]; Value l_68931 = c[2]; Value d_68932 = c[3]; Value al_68933 = c[4]; 
Value c2_68934 = get(K_68929, NM(159), SITE(100864));
(void)({ const Value t148800 = c2_68934; invoke(t148800, NM(35), SITE(100865), nullptr, uint32_t(0)); });
(void)({ const Value t148801 = P15_68930; ({ const Value t148802[] = {l_68931}; invoke(t148801, NM(273), SITE(100866), t148802, uint32_t(1)); }); });
(void)({ const Value t148803 = c2_68934; invoke(t148803, NM(316), SITE(100867), nullptr, uint32_t(0)); });
(void)({ const Value t148804 = P15_68930; ({ const Value t148805[] = {d_68932, al_68933}; invoke(t148804, NM(279), SITE(100868), t148805, uint32_t(2)); }); });
(void)({ const Value t148806 = c2_68934; invoke(t148806, NM(40), SITE(100869), nullptr, uint32_t(0)); });
return undefined;
}
// fountains 69575
Value w11144(const Call& c) { Globals& G = *now_; (void)c;     Value K_69190 = c[0]; Value i_69191 = c[1]; Value T5_69192 = c[2]; 
Value P15_69193 = ({ const Value t149508[] = {K_69190, T5_69192}; call(G.kit3_2296, undefined, t149508, uint32_t(2)); }); Value c2_69194 = get(K_69190, NM(159), SITE(101249)); Value d_69195 = get(get(K_69190, NM(191), SITE(101250)), NM(223), SITE(101251)); Value t_69196 = get(K_69190, NM(153), SITE(101252)); double on13_69197 = (0.35 + (0.65 * num(({ const Value t149509[] = {Value(std::sin(num(({ double t149510 = (num(t_69196) * 0.05); add(Value(t149510), get(i_69191, NM(136), SITE(101253))); })))), Value((-0.5)), Value(0.2)}; call(G.ease_258, undefined, t149509, uint32_t(3)); }))));
(void)({ const Value t149511 = P15_69193; ({ const Value t149512[] = {Value((-46.0)), Value((-1.4)), Value(92.0), Value(2.0), listed({Value(206.0), Value(194.0), Value(172.0)})}; invoke(t149511, NM(112), SITE(101254), t149512, uint32_t(5)); }); });
(void)({ const Value t149513 = P15_69193; ({ const Value t149514[] = {listed({listed({Value((-44.0)), Value(0.5)}), listed({Value((-42.0)), Value(1.3)}), listed({Value(42.0), Value(1.3)}), listed({Value(44.0), Value(0.5)})}), ({ const Value t149515 = K_69190; ({ const Value t149516[] = {({ const Value t149517 = K_69190; ({ const Value t149518[] = {get(get(K_69190, NM(191), SITE(101255)), NM(302), SITE(101256)), get(get(K_69190, NM(191), SITE(101257)), NM(79), SITE(101258)), Value(0.5)}; invoke(t149517, NM(263), SITE(101259), t149518, uint32_t(3)); }); })}; invoke(t149515, NM(262), SITE(101260), t149516, uint32_t(1)); }); }), Value(false)}; invoke(t149513, NM(274), SITE(101261), t149514, uint32_t(3)); }); });
Value water5_69198 = ({ const Value t149519 = K_69190; ({ const Value t149520[] = {get(get(K_69190, NM(191), SITE(101262)), NM(79), SITE(101263)), listed({Value(234.0), Value(242.0), Value(248.0)}), Value((0.34 + (0.56 * num(get(get(K_69190, NM(191), SITE(101264)), NM(292), SITE(101265))))))}; invoke(t149519, NM(263), SITE(101266), t149520, uint32_t(3)); }); }); Value l_69199 = Value(array()); Value g_69200 = Value(array());
{ double e_69205 = 0.0;
for (; (e_69205 < 26.0); (e_69205 = (e_69205 + 1.0))) {
{
double a2_69206 = ((-38.0) + (e_69205 * 3.04)); double h4_69207 = f11145(e_69205, on13_69197, t_69196); double lean5_69208 = (2.4 * std::sin(({ double t149522 = (num(t_69196) * 0.5); (t149522 + (e_69205 * 0.3)); })));
(void)({ const Value t149523 = l_69199; ({ const Value t149524[] = {listed({listed({Value(a2_69206), Value(0.9)}), listed({Value((a2_69206 + (lean5_69208 * 0.4))), Value((h4_69207 * 0.7))}), listed({Value((a2_69206 + lean5_69208)), Value(h4_69207)})})}; invoke(t149523, NM(2), SITE(101267), t149524, uint32_t(1)); }); });
(void)({ const Value t149525 = g_69200; ({ const Value t149526[] = {listed({Value((a2_69206 + lean5_69208)), Value(h4_69207), Value(e_69205)})}; invoke(t149525, NM(2), SITE(101268), t149526, uint32_t(1)); }); });
}
} }

{ Box* e_69211 = box(Value(0.0));
for (bool t149527 = false;; t149527 = true) { if (t149527) { e_69211 = box(e_69211->v); (e_69211->v = Value((num(e_69211->v) + 1.0)));
 } if (!less(e_69211->v, Value(6.0), 0)) break;
{
Value q2_69212 = (less(d_69195, Value(0.02), 1) ? ({ const Value t149528 = l_69199; ({ const Value t149529[] = {Value(function(w11148, "", 1, {Value(reinterpret_cast<uint64_t>(e_69211), 0)}, 2))}; invoke(t149528, NM(53), SITE(101269), t149529, uint32_t(1)); }); }) : (truthy(e_69211->v) ? Value(array()) : l_69199));
if (!truthy(lengthOf(q2_69212, SITE(101270)))) {
continue;
}
Value col_69213 = (less(d_69195, Value(0.02), 1) ? f11146(e_69211->v, K_69190, water5_69198, d_69195) : water5_69198);
(void)({ const Value t149530 = P15_69193; ({ const Value t149531[] = {q2_69212, ({ const Value t149532 = K_69190; ({ const Value t149533[] = {col_69213, Value((0.22 + (0.1 * num(d_69195))))}; invoke(t149532, NM(262), SITE(101271), t149533, uint32_t(2)); }); }), Value(Jmax(3.0, (1.0 * num(get(P15_69193, NM(264), SITE(101272))))))}; invoke(t149530, NM(275), SITE(101273), t149531, uint32_t(3)); }); });
(void)({ const Value t149534 = P15_69193; ({ const Value t149535[] = {q2_69212, ({ const Value t149536 = K_69190; ({ const Value t149537[] = {col_69213, Value((0.5 + (0.2 * num(d_69195))))}; invoke(t149536, NM(262), SITE(101274), t149537, uint32_t(2)); }); }), Value(1.4)}; invoke(t149534, NM(275), SITE(101275), t149535, uint32_t(3)); }); });
}
} }
for (Walk t149538(g_69200); t149538.next();) { const Value t149539 = listOf(t149538.now()); Value a2_69215 = element(t149539, 0.0); Value h4_69216 = element(t149539, 1.0); Value e_69217 = element(t149539, 2.0);
(void)({ Value t149545 = ({ const Value t149540 = P15_69193; ({ const Value t149541[] = {a2_69215}; invoke(t149540, NM(113), SITE(101276), t149541, uint32_t(1)); }); }); Value t149546 = ({ const Value t149542 = P15_69193; ({ const Value t149543[] = {h4_69216}; invoke(t149542, NM(270), SITE(101277), t149543, uint32_t(1)); }); }); double t149547 = ({ double t149544 = (0.7 + (num(h4_69216) * 0.07)); (t149544 * num(get(P15_69193, NM(264), SITE(101278)))); }); f69(c2_69194, t149545, t149546, t149547, (less(d_69195, Value(0.02), 1) ? f11146(f11147(a2_69215), K_69190, water5_69198, d_69195) : water5_69198), Value(0.3), e_69217); });
}
if (less(d_69195, Value(0.02), 1)) {
{ double e_69218 = 0.0;
for (; (e_69218 < 6.0); (e_69218 = (e_69218 + 1.0))) {
(void)({ const Value t149549 = P15_69193; ({ const Value t149550[] = {Value(((-32.0) + (e_69218 * 13.0))), Value(4.0), Value(11.0), ({ const Value t149551[] = {K_69190, Value((e_69218 + 1.0)), Value(15.0)}; call(G.hue2_2230, undefined, t149551, uint32_t(3)); }), Value(0.3)}; invoke(t149549, NM(288), SITE(101279), t149550, uint32_t(5)); }); });
} }
}
(void)({ const Value t149552[] = {K_69190, i_69191, Value((num(get(i_69191, NM(138), SITE(101280))) - 1.0)), listed({listed({Value((-20.0)), made(SHAPE(214), {Value(1.0), TX(718)})}), listed({Value((-12.0)), made(SHAPE(210), {Value(1.0)})}), listed({Value((-11.0)), made(SHAPE(210), {Value((-1.0))})}), listed({Value(6.0), made(SHAPE(4), {TX(1063), Value(1.0)})}), listed({Value(16.0), made(SHAPE(210), {Value((-1.0))})})})}; call(G.people3_2302, undefined, t149552, uint32_t(4)); });
return undefined;
}
// L3 70607
Value f11240(Value l_69802, double w_69803, Value k_69804, Value c2_69796, Value x_69798, Value d_69794, double m3_69797, Value y_69799, Value K_69791) { 
(void)({ const Value t151332 = c2_69796; invoke(t151332, NM(179), SITE(102353), nullptr, uint32_t(0)); });
(void)({ const Value t151333 = l_69802; ({ const Value t151334[] = {Value(function(w11241, "", 2, {c2_69796, x_69798, d_69794, Value(m3_69797), y_69799}, 2))}; invoke(t151333, NM(21), SITE(102354), t151334, uint32_t(1)); }); });
(void)({ const double t151335 = w_69803; set(c2_69796, NM(182), Value(t151335), SITE(102355)); t151335; });
(void)({ const Value t151340 = ({ const Value t151336 = K_69791; ({ const Value t151337[] = {({ const Value t151338 = get(K_69791, NM(191), SITE(102356)); ({ const Value t151339[] = {k_69804}; invoke(t151338, NM(296), SITE(102357), t151339, uint32_t(1)); }); })}; invoke(t151336, NM(262), SITE(102358), t151337, uint32_t(1)); }); }); set(c2_69796, NM(178), t151340, SITE(102359)); t151340; });
(void)({ const Value t151341 = c2_69796; invoke(t151341, NM(183), SITE(102360), nullptr, uint32_t(0)); });
return undefined;
}
// function 70901
Value w11284(const Call& c) { (void)c;     Value a2_70034 = c[0]; 
return listed({listed({a2_70034, Value(0.3)}), listed({a2_70034, Value(2.2)})});
}
// rvbreak 71807
Value w11387(const Call& c) { Globals& G = *now_; (void)c;     Value K_70599 = c[0]; Value q2_70600 = c[1]; Value T5_70601 = c[2]; 
Value P15_70602 = f139(K_70599, T5_70601, undefined);
(void)({ const Value t153243 = T5_70601; ({ const Value t153244[] = {get(T5_70601, NM(7), SITE(103585)), get(T5_70601, NM(8), SITE(103586)), Value(5.4)}; invoke(t153243, NM(340), SITE(103587), t153244, uint32_t(3)); }); });
(void)({ const Value t153245 = P15_70602; ({ const Value t153246[] = {listed({listed({Value((-5.0)), Value(0.5)}), listed({Value((-5.0)), Value(3.3)}), listed({Value(4.6), Value(3.3)}), listed({Value(5.0), Value(2.6)}), listed({Value(5.1), Value(0.5)})}), listed({Value(230.0), Value(226.0), Value(214.0)})}; invoke(t153245, NM(274), SITE(103588), t153246, uint32_t(2)); }); });
(void)({ const Value t153247 = P15_70602; ({ const Value t153248[] = {listed({listed({Value((-5.0)), Value(1.2)}), listed({Value((-2.0)), Value(1.0)}), listed({Value(1.0), Value(1.7)}), listed({Value(5.0), Value(1.3)}), listed({Value(5.0), Value(1.0)}), listed({Value(1.0), Value(1.3)}), listed({Value((-2.0)), Value(0.6)}), listed({Value((-5.0)), Value(0.8)})}), ({ Value t153249 = listed({listed({Value(176.0), Value(80.0), Value(56.0)}), listed({Value(80.0), Value(120.0), Value(140.0)}), listed({Value(150.0), Value(130.0), Value(90.0)})}); element(t153249, Jmod(std::fabs(num(get(q2_70600, NM(140), SITE(103589)))), 3.0)); }), Value(false)}; invoke(t153247, NM(274), SITE(103590), t153248, uint32_t(3)); }); });
(void)({ const Value t153250 = P15_70602; ({ const Value t153251[] = {Value((-4.4)), Value(1.9), Value(4.0), Value(1.0), Value(1.9), Value(0.0), Value(1.4), Value(0.9), get(q2_70600, NM(140), SITE(103591)), made(SHAPE(454), {Value(1.0)})}; invoke(t153250, NM(283), SITE(103592), t153251, uint32_t(10)); }); });
(void)({ const Value t153252 = P15_70602; ({ const Value t153253[] = {listed({listed({Value(3.8), Value(1.6)}), listed({Value(3.8), Value(2.9)}), listed({Value(4.7), Value(2.9)}), listed({Value(5.0), Value(1.6)})}), listed({Value(80.0), Value(98.0), Value(108.0)})}; invoke(t153252, NM(274), SITE(103593), t153253, uint32_t(2)); }); });
for (Walk t153254(listed({Value((-3.3)), Value((-2.25)), Value(3.4)})); t153254.next();) { Value a2_70603 = t153254.now();
{
(void)({ const Value t153255 = P15_70602; ({ const Value t153256[] = {a2_70603, Value(0.5), Value(0.5), listed({Value(46.0), Value(46.0), Value(48.0)})}; invoke(t153255, NM(261), SITE(103594), t153256, uint32_t(4)); }); });
(void)({ const Value t153257 = P15_70602; ({ const Value t153258[] = {a2_70603, Value(0.5), Value(0.24), listed({Value(150.0), Value(152.0), Value(154.0)})}; invoke(t153257, NM(261), SITE(103595), t153258, uint32_t(4)); }); });
}
}
(void)({ const Value t153259 = P15_70602; ({ const Value t153260[] = {listed({listed({Value((-4.6)), Value(3.0)}), listed({Value((-4.8)), Value(2.3)}), listed({Value((-0.4)), Value(2.3)}), listed({Value((-0.6)), Value(3.0)})}), listed({Value(214.0), Value(130.0), Value(70.0)})}; invoke(t153259, NM(274), SITE(103596), t153260, uint32_t(2)); }); });
if (less(get(get(K_70599, NM(150), SITE(103597)), NM(133), SITE(103598)), Value(0.3), 1)) {
return undefined;
}
(void)({ const Value t153261[] = {K_70599, q2_70600, Value((-3.6)), made(SHAPE(4), {TX(969), Value(1.0)})}; call(G.one4_2322, undefined, t153261, uint32_t(4)); });
(void)({ const Value t153262[] = {K_70599, q2_70600, Value((-1.6)), made(SHAPE(1658), {TX(969), Value((-1.0)), TX(717)}), Value(1.0)}; call(G.one4_2322, undefined, t153262, uint32_t(5)); });
(void)({ const Value t153263 = K_70599; ({ const Value t153264[] = {TX(608), add(get(q2_70600, NM(78), SITE(103599)), Value(0.6)), Value((num(get(q2_70600, NM(138), SITE(103600))) - 0.5)), made(SHAPE(1762), {Value((-1.0)), Value(0.6), TX(54), Value((num(get(K_70599, NM(153), SITE(103601))) * 8.0))})}; invoke(t153263, NM(986), SITE(103602), t153264, uint32_t(4)); }); });
return undefined;
}
// kit4 71858
Value w11391(const Call& c) { (void)c;     Value K_70617 = c[0]; Value T5_70618 = c[1]; Value o_70619 = c[2]; 
return ({ const Value t153288 = global(NM(51), SITE(103613)); ({ const Value t153289[] = {f139(K_70617, T5_70618, o_70619), made(SHAPE(448), {K_70617})}; invoke(t153288, NM(453), SITE(103614), t153289, uint32_t(2)); }); });
}
// thorn 73242
Value w11487(const Call& c) { Globals& G = *now_; (void)c;     Value s2_71203 = c[0]; 
Value L3_71205 = Value(array()); Value W9_71206 = Value(array()); double n3_71207 = (3.0 + double(i32((num(f11488(1.0, s2_71203)) * 2.0)) | i32(0.0)));
{ double i_71209 = 0.0;
for (; (i_71209 < n3_71207); (i_71209 = (i_71209 + 1.0))) {
{
double a2_71210 = ({ double t154649 = ((i_71209 - ((n3_71207 - 1.0) / 2.0)) * 0.5); (t154649 + (0.3 * (num(f11488((2.0 + i_71209), s2_71203)) - 0.5))); }); double l_71211 = (0.62 + (0.22 * num(f11488((8.0 + i_71209), s2_71203)))); double x_71212 = ((std::sin(a2_71210) * l_71211) * 0.8); double y_71213 = (std::cos(a2_71210) * l_71211);
(void)({ const Value t154650 = W9_71206; ({ const Value t154651[] = {({ const Value t154652[] = {Value(0.0), Value(0.0), Value((x_71212 * 0.5)), Value((y_71213 * 0.62)), Value(0.024), Value(0.015)}; call(G.stick2_2373, undefined, t154652, uint32_t(6)); }), ({ const Value t154653[] = {Value((x_71212 * 0.5)), Value((y_71213 * 0.62)), Value(x_71212), Value(y_71213), Value(0.015), Value(0.006)}; call(G.stick2_2373, undefined, t154653, uint32_t(6)); })}; invoke(t154650, NM(2), SITE(104414), t154651, uint32_t(2)); }); });
{ double e_71214 = 0.0;
for (; (e_71214 < 2.0); (e_71214 = (e_71214 + 1.0))) {
(void)({ const Value t154655 = L3_71205; ({ const Value t154656[] = {({ const Value t154657[] = {Value(({ double t154659 = ({ double t154658 = (num(s2_71203) * 5.0); (t154658 + (i_71209 * 3.0)); }); (t154659 + e_71214); })), Value((x_71212 + (0.16 * (num(f11488(({ double t154660 = (20.0 + (i_71209 * 2.0)); (t154660 + e_71214); }), s2_71203)) - 0.5)))), Value(((y_71213 + 0.06) + (0.12 * (num(f11488(({ double t154661 = (40.0 + (i_71209 * 2.0)); (t154661 + e_71214); }), s2_71203)) - 0.3)))), Value((0.2 + (0.07 * num(f11488((60.0 + i_71209), s2_71203))))), Value((0.1 + (0.05 * num(f11488((70.0 + i_71209), s2_71203))))), Value(11.0), Value(0.22)}; call(G.lobe_2374, undefined, t154657, uint32_t(7)); })}; invoke(t154655, NM(2), SITE(104415), t154656, uint32_t(1)); }); });
} }
}
} }
return ({ const Value t154662[] = {({ const Value t154663[] = {L3_71205, W9_71206}; call(G.many2_2372, undefined, t154663, uint32_t(2)); }), G.ball2_2378}; call(G.far3_2376, undefined, t154662, uint32_t(2)); });
}
// camel 73251
Value w11489(const Call& c) { Globals& G = *now_; (void)c;     Value s2_71215 = c[0]; 
Value L3_71217 = Value(array()); Value W9_71218 = listed({({ const Value t154665[] = {Value(0.0), Value(0.0), Value(0.05), Value(0.3), Value(0.05), Value(0.04)}; call(G.stick2_2373, undefined, t154665, uint32_t(6)); })}); double n3_71219 = 5.0;
{ double i_71221 = 0.0;
for (; (i_71221 < n3_71219); (i_71221 = (i_71221 + 1.0))) {
{
double u_71222 = (((i_71221 / (n3_71219 - 1.0)) * 2.0) - 1.0); double x_71223 = (u_71222 * 0.56); double y_71224 = ((0.66 + (0.16 * (1.0 - (u_71222 * u_71222)))) + (0.06 * num(f11490((4.0 + i_71221), s2_71215))));
(void)({ const Value t154667 = W9_71218; ({ const Value t154668[] = {({ const Value t154669[] = {Value(0.05), Value(0.28), Value((x_71223 * 0.5)), Value((y_71224 - 0.2)), Value(0.032), Value(0.02)}; call(G.stick2_2373, undefined, t154669, uint32_t(6)); }), ({ const Value t154670[] = {Value((x_71223 * 0.5)), Value((y_71224 - 0.2)), Value(x_71223), Value(y_71224), Value(0.02), Value(0.008)}; call(G.stick2_2373, undefined, t154670, uint32_t(6)); })}; invoke(t154667, NM(2), SITE(104416), t154668, uint32_t(2)); }); });
(void)({ const Value t154671 = L3_71217; ({ const Value t154672[] = {({ const Value t154673[] = {Value(({ double t154674 = (num(s2_71215) * 9.0); (t154674 + i_71221); })), Value(x_71223), Value((y_71224 - 0.04)), Value((0.25 + (0.06 * num(f11490((20.0 + i_71221), s2_71215))))), Value((0.2 + (0.06 * num(f11490((30.0 + i_71221), s2_71215)))))}; call(G.cushion_2375, undefined, t154673, uint32_t(5)); })}; invoke(t154671, NM(2), SITE(104417), t154672, uint32_t(1)); }); });
}
} }
return ({ const Value t154675[] = {({ const Value t154676[] = {L3_71217, W9_71218}; call(G.many2_2372, undefined, t154676, uint32_t(2)); }), G.flat4_2377}; call(G.far3_2376, undefined, t154675, uint32_t(2)); });
}
// hipponight 73871
Value w11604(const Call& c) { Globals& G = *now_; (void)c;     Value K_71648 = c[0]; Value q2_71649 = c[1]; Value T5_71650 = c[2]; 
(void)({ Value t155304 = ({ const Value t155303[] = {T5_71650, Value(1.0), Value(1.0), Value(3.0)}; call(G.some_2416, undefined, t155303, uint32_t(4)); }); f2751(K_71648, q2_71649, T5_71650, TX(8106), t155304, 14.0, made(SHAPE(1795), {Value(1.2)})); });
return undefined;
}
// shoreline 75128
Value w11741(const Call& c) { Globals& G = *now_; (void)c;     Value K_72448 = c[0]; Value i_72449 = c[1]; Value T5_72450 = c[2]; Value d_72451 = c[3]; 
Value z_72452 = add(Value(Jmax(108.0, (110.0 + (90.0 * num(({ const Value t157871[] = {get(get(K_72448, NM(149), SITE(106425)), NM(136), SITE(106426)), Value(620.0), Value((num(get(i_72449, NM(78), SITE(106427))) / 900.0))}; call(G.noise_260, undefined, t157871, uint32_t(3)); })))))), d_72451); double m3_72453 = ({ Value t157872 = get(K_72448, NM(201), SITE(106428)); (num(t157872) / num(add(z_72452, get(K_72448, NM(313), SITE(106429))))); });
return ({ Obj* t157873 = object(4); copyInto(t157873, T5_72450); t157873->put(NM(138), z_72452); t157873->put(NM(264), Value(m3_72453)); t157873->put(NM(113), ({ const Value t157874 = K_72448; ({ const Value t157875[] = {get(i_72449, NM(78), SITE(106430)), z_72452}; invoke(t157874, NM(322), SITE(106431), t157875, uint32_t(2)); }); })); Value{t157873}; });
}
// function 76091
Value w11842(const Call& c) { (void)c;   const Value K_72789 = c.fn->held_()[0]; const Value S37_72786 = c.fn->held_()[1];   
(void)({ const Value t158932 = K_72789; ({ const Value t158933[] = {made(SHAPE(461), {TX(2057), add(get(S37_72786, NM(113), SITE(107058)), Value(0.3)), Value(1.0), Value(0.0), Value(1.8), TX(2058), Value(0.0), Value(1.0), Value(true)}), get(S37_72786, NM(138), SITE(107059)), get(get(K_72789, NM(149), SITE(107060)), NM(42), SITE(107061))}; invoke(t158932, NM(1510), SITE(107062), t158933, uint32_t(3)); }); });
(void)({ const Value t158934 = S37_72786; ({ const Value t158935[] = {Value(1.6), made(SHAPE(1823), {Value(0.2), TX(719), Value((-1.0))})}; invoke(t158934, NM(156), SITE(107063), t158935, uint32_t(2)); }); });
return undefined;
}
// disc 76293
Value w11867(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_72846 = c.fn->held_()[0]; const Value X_72847 = c.fn->held_()[1]; const Value Y_72848 = c.fn->held_()[2]; const Value m3_72843 = c.fn->held_()[3]; const Value ink2_72844 = c.fn->held_()[4]; const Value x_72841 = c.fn->held_()[5]; const Value dir_72845 = c.fn->held_()[6]; const Value y_72842 = c.fn->held_()[7];  Value a2_72872 = c[0]; Value b_72873 = c[1]; Value r_72874 = c[2]; Value f3_72875 = c[3]; Value s2_72876 = c[4]; 
(void)({ const Value t159127 = c2_72846; invoke(t159127, NM(179), SITE(107193), nullptr, uint32_t(0)); });
(void)({ const Value t159128 = c2_72846; ({ const Value t159129[] = {f11861(a2_72872, x_72841, m3_72843, dir_72845), Value(f11862(b_72873, y_72842, m3_72843)), Value(std::fabs((num(r_72874) * num(m3_72843)))), Value(0.0), Value(G.TAU40_2481)}; invoke(t159128, NM(195), SITE(107194), t159129, uint32_t(5)); }); });
if (truthy(f3_72875)) {
{
(void)({ const Value t159130 = f3_72875; set(c2_72846, NM(27), t159130, SITE(107195)); t159130; });
(void)({ const Value t159131 = c2_72846; invoke(t159131, NM(181), SITE(107196), nullptr, uint32_t(0)); });
}
}
if (truthy(s2_72876)) {
{
(void)({ const Value t159132 = ink2_72844; set(c2_72846, NM(178), t159132, SITE(107197)); t159132; });
(void)({ const Value t159133 = c2_72846; invoke(t159133, NM(183), SITE(107198), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// banyan 76589
Value w11909(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t159537[] = {Value(5.0), ({ const Value t159538[] = {G.banyan_2513}; call(G.mid3_2521, undefined, t159538, uint32_t(1)); })}; call(G.set7_2500, undefined, t159537, uint32_t(2)); });
}
// level 77320
Value w11939(const Call& c) { (void)c;     Value K_73225 = c[0]; 
return ({ const Value t159753 = ({ Value t159745; t159745 = ({ const Value t159752 = get((less(({ Value t159749; t159749 = ({ const Value t159751 = get(({ Value t159750 = get(K_73225, NM(399), SITE(107499)); element(t159750, get(K_73225, NM(400), SITE(107500))); }), NM(447), SITE(107501)); if (t159751.none()) goto L159748; get(t159751, NM(448), SITE(107502)); }); L159748: t159749; }), Value(1.0), 1) ? ({ Value t159746 = get(K_73225, NM(399), SITE(107495)); element(t159746, get(K_73225, NM(400), SITE(107496))); }) : ({ Value t159747 = get(K_73225, NM(399), SITE(107497)); element(t159747, get(K_73225, NM(402), SITE(107498))); })), NM(447), SITE(107503)); if (t159752.none()) goto L159744; get(t159752, NM(448), SITE(107504)); }); L159744: t159745; }); truthy(t159753) ? t159753 : Value(3.0); });
}
// function 77748
Value w11966(const Call& c) { (void)c;   const double a2_73548 = num(c.fn->held_()[0]); const double w_73550 = num(c.fn->held_()[1]); const double h4_73549 = num(c.fn->held_()[2]);  Value u2_73551 = c[0]; 
return listed({listed({Value((a2_73548 - (w_73550 * 0.56))), Value((4.0 + ((h4_73549 - 4.0) * num(u2_73551))))}), listed({Value((a2_73548 + (w_73550 * 0.56))), Value((4.6 + ((h4_73549 - 4.0) * num(u2_73551))))})});
}
// squid 77790
Value w11969(const Call& c) { Globals& G = *now_; (void)c;     Value K_73570 = c[0]; Value i_73571 = c[1]; Value T5_73572 = c[2]; 
const Value t160883 = K_73570; needObject(t160883); Value c2_73573 = get(t160883, NM(159), SITE(108223)); Value css12_73574 = get(t160883, NM(262), SITE(108224)); Value L3_73575 = get(t160883, NM(191), SITE(108225)); const Value t160884 = T5_73572; needObject(t160884); Value r_73576 = get(t160884, NM(157), SITE(108226)); Value y_73577 = ({ const Value t160885 = K_73570; ({ const Value t160886[] = {Value(0.0), get(i_73571, NM(138), SITE(108227))}; invoke(t160885, NM(323), SITE(108228), t160886, uint32_t(2)); }); }); double n3_73578 = 6.0;
{ double j_73579 = 0.0;
for (; (j_73579 < n3_73578); (j_73579 = (j_73579 + 1.0))) {
{
Value x_73580 = ({ Value t160891 = get(T5_73572, NM(113), SITE(108229)); add(t160891, Value(({ double t160890 = ({ double t160889 = ((j_73579 - (n3_73578 / 2.0)) * 240.0); (t160889 + (160.0 * num(({ const Value t160888[] = {Value(j_73579)}; call(r_73576, undefined, t160888, uint32_t(1)); })))); }); (t160890 * num(get(T5_73572, NM(264), SITE(108230)))); }))); });
if (less(get(L3_73575, NM(223), SITE(108231)), Value(0.9), 0)) {
{
(void)({ const Value t160894 = ({ const Value t160892 = T5_73572; ({ const Value t160893[] = {listed({Value(86.0), Value(100.0), Value(110.0)})}; invoke(t160892, NM(269), SITE(108232), t160893, uint32_t(1)); }); }); set(c2_73573, NM(27), t160894, SITE(108233)); t160894; });
(void)({ const Value t160895 = c2_73573; ({ const Value t160896[] = {Value((num(x_73580) - 2.4)), Value((num(y_73577) - 1.6)), Value(4.8), Value(1.8)}; invoke(t160895, NM(46), SITE(108234), t160896, uint32_t(4)); }); });
(void)({ const Value t160897 = c2_73573; ({ const Value t160898[] = {Value((num(x_73580) - 1.0)), Value((num(y_73577) - 3.4)), Value(1.0), Value(2.0)}; invoke(t160897, NM(46), SITE(108235), t160898, uint32_t(4)); }); });
}
}
if (less(get(L3_73575, NM(223), SITE(108236)), Value(0.01), 0)) {
continue;
}
(void)({ const Value t160899[] = {K_73570, x_73580, Value((num(y_73577) - 2.0)), Value(30.0), (less(({ const Value t160900[] = {Value((10.0 + j_73579))}; call(r_73576, undefined, t160900, uint32_t(1)); }), Value(0.7), 0) ? listed({Value(120.0), Value(255.0), Value(190.0)}) : listed({Value(220.0), Value(240.0), Value(255.0)})), Value((0.5 * num(get(L3_73575, NM(223), SITE(108237)))))}; call(G.glow3_2493, undefined, t160899, uint32_t(6)); });
(void)({ const Value t160902 = ({ const Value t160901[] = {listed({Value(226.0), Value(255.0), Value(240.0)}), get(L3_73575, NM(223), SITE(108238))}; call(css12_73574, undefined, t160901, uint32_t(2)); }); set(c2_73573, NM(27), t160902, SITE(108239)); t160902; });
(void)({ const Value t160903 = c2_73573; ({ const Value t160904[] = {Value((num(x_73580) - 1.8)), Value((num(y_73577) - 2.4)), Value(3.6), Value(1.8)}; invoke(t160903, NM(46), SITE(108240), t160904, uint32_t(4)); }); });
(void)({ const Value t160906 = ({ const Value t160905[] = {listed({Value(120.0), Value(255.0), Value(190.0)}), Value((0.26 * num(get(L3_73575, NM(223), SITE(108241)))))}; call(css12_73574, undefined, t160905, uint32_t(2)); }); set(c2_73573, NM(27), t160906, SITE(108242)); t160906; });
(void)({ const Value t160907 = c2_73573; ({ const Value t160908[] = {Value((num(x_73580) - 0.8)), add(y_73577, Value(0.6)), Value(1.6), Value(9.0)}; invoke(t160907, NM(46), SITE(108243), t160908, uint32_t(4)); }); });
}
} }
return undefined;
}
// shop 78811
Value w12036(const Call& c) { Globals& G = *now_; (void)c;     Value K_74165 = c[0]; Value i_74166 = c[1]; Value B13_74167 = c[2]; Value T5_74168 = c[3]; 
Value P15_74169 = ({ const Value t162615[] = {K_74165, ({ const Value t162616 = B13_74167; ({ const Value t162617[] = {Value(0.0)}; invoke(t162616, NM(113), SITE(109450), t162617, uint32_t(1)); }); }), ({ const Value t162618 = B13_74167; ({ const Value t162619[] = {Value(0.0)}; invoke(t162618, NM(270), SITE(109451), t162619, uint32_t(1)); }); }), get(B13_74167, NM(264), SITE(109452)), get(T5_74168, NM(268), SITE(109453))}; call(G.pen5_2492, undefined, t162615, uint32_t(5)); }); Value r_74170 = Value(function(w12037, "r", 1, {i_74166}, 2)); Value mat5_74171 = Value(function(w12038, "mat5", 1, {K_74165, T5_74168}, 2)); Value acc_74172 = ({ const Value t162620 = K_74165; ({ const Value t162621[] = {({ const Value t162622 = T5_74168; ({ const Value t162623[] = {get(T5_74168, NM(905), SITE(109454))}; invoke(t162622, NM(677), SITE(109455), t162623, uint32_t(1)); }); })}; invoke(t162620, NM(262), SITE(109456), t162621, uint32_t(1)); }); }); const Value t162624 = K_74165; needObject(t162624); Value c2_74173 = get(t162624, NM(159), SITE(109457)); Value L3_74174 = get(t162624, NM(191), SITE(109458));
(void)({ const double t162625 = 1.0; set(c2_74173, NM(182), Value(t162625), SITE(109459)); t162625; });
(void)({ const Value t162626 = P15_74169; ({ const Value t162627[] = {Value((-7.0)), Value(0.0), Value(15.0), Value(3.5), f12038(listed({Value(222.0), Value(214.0), Value(190.0)}), K_74165, T5_74168)}; invoke(t162626, NM(112), SITE(109460), t162627, uint32_t(5)); }); });
(void)({ const Value t162628 = P15_74169; ({ const Value t162629[] = {listed({listed({Value((-7.6)), Value(3.4)}), listed({Value((-7.2)), Value(4.0)}), listed({Value(8.2), Value(4.0)}), listed({Value(8.6), Value(3.4)})}), f12038(listed({Value(170.0), Value(172.0), Value(168.0)}), K_74165, T5_74168)}; invoke(t162628, NM(274), SITE(109461), t162629, uint32_t(2)); }); });
(void)({ const Value t162630 = P15_74169; ({ const Value t162631[] = {Value((-6.4)), Value(3.05), Value(13.8), Value(0.8), acc_74172}; invoke(t162630, NM(112), SITE(109462), t162631, uint32_t(5)); }); });
(void)({ const Value t162632 = P15_74169; ({ const Value t162633[] = {({ const Value t162634 = get(i_74166, NM(65), SITE(109463)); truthy(t162634) ? t162634 : TX(8231); }), Value(0.4), Value(3.24), Value(Jmin(0.56, (9.0 / num(lengthOf(({ const Value t162635 = get(i_74166, NM(65), SITE(109464)); truthy(t162635) ? t162635 : TX(8231); }), SITE(109465)))))), ({ const Value t162636 = K_74165; ({ const Value t162637[] = {G.WHITE13_2482, Value(0.95)}; invoke(t162636, NM(262), SITE(109466), t162637, uint32_t(2)); }); })}; invoke(t162632, NM(39), SITE(109467), t162633, uint32_t(5)); }); });
(void)({ const Value t162638 = T5_74168; ({ const Value t162639[] = {B13_74167}; invoke(t162638, NM(445), SITE(109468), t162639, uint32_t(1)); }); });
{ double e_74178 = 0.0;
for (; (e_74178 < 3.0); (e_74178 = (e_74178 + 1.0))) {
{ double q2_74179 = 0.0;
for (; ({ double t162642 = q2_74179; (t162642 < (4.0 - e_74178)); }); (q2_74179 = (q2_74179 + 1.0))) {
(void)({ const Value t162643 = P15_74169; ({ const Value t162644[] = {Value(({ double t162645 = ((-6.3) + (q2_74179 * 0.42)); (t162645 + (e_74178 * 0.21)); })), Value((e_74178 * 0.32)), Value(0.38), Value(0.3), f12038(({ Value t162647 = G.FRUIT3_2550; element(t162647, Jmod(({ double t162646 = q2_74179; (t162646 + e_74178); }), 5.0)); }), K_74165, T5_74168), Value(true)}; invoke(t162643, NM(112), SITE(109469), t162644, uint32_t(6)); }); });
} }
} }
Value pot2_74175 = get(({ const Value t162648[] = {Value(3.0)}; call(G.areca_2509, undefined, t162648, uint32_t(1)); }), NM(228), SITE(109470));
for (Walk t162649(listed({Value((-8.6)), Value(9.2)})); t162649.next();) { Value a2_74180 = t162649.now();
{
(void)({ const Value t162650 = P15_74169; ({ const Value t162651[] = {Value((num(a2_74180) - 0.3)), Value(0.0), Value(0.8), Value(0.5), f12038(listed({Value(176.0), Value(108.0), Value(76.0)}), K_74165, T5_74168)}; invoke(t162650, NM(112), SITE(109471), t162651, uint32_t(5)); }); });
for (Walk t162652(pot2_74175); t162652.next();) { Value g_74181 = t162652.now();
(void)({ const Value t162653 = P15_74169; ({ const Value t162654[] = {({ const Value t162655 = g_74181; ({ const Value t162656[] = {Value(function(w12039, "", 1, {a2_74180}, 2))}; invoke(t162655, NM(16), SITE(109472), t162656, uint32_t(1)); }); }), f12038(listed({Value(99.0), Value(119.0), Value(74.0)}), K_74165, T5_74168), Value(false)}; invoke(t162653, NM(274), SITE(109473), t162654, uint32_t(3)); }); });
}
}
}
if (!equal(({ const Value t162657[] = {get(K_74165, NM(149), SITE(109474)), get(i_74166, NM(78), SITE(109475))}; call(G.peopleAt_337, undefined, t162657, uint32_t(2)); }), TX(942))) {
(void)({ const Value t162658 = G.littles6_2556; ({ const Value t162659[] = {K_74165, made(SHAPE(1842), {get(i_74166, NM(136), SITE(109476)), add(get(i_74166, NM(78), SITE(109477)), Value(11.4)), Value(45.0)}), made(SHAPE(1843), {({ const Value t162660 = P15_74169; ({ const Value t162661[] = {Value(11.4)}; invoke(t162660, NM(113), SITE(109478), t162661, uint32_t(1)); }); }), ({ const Value t162662 = P15_74169; ({ const Value t162663[] = {Value(0.0)}; invoke(t162662, NM(270), SITE(109479), t162663, uint32_t(1)); }); }), get(B13_74167, NM(264), SITE(109480)), get(T5_74168, NM(268), SITE(109481)), mat5_74171, Value(function(w12040, "shade", 0, {}, 0)), r_74170})}; invoke(t162658, NM(3101), SITE(109482), t162659, uint32_t(3)); }); });
}
if (less(f12037(Value(4.0), i_74166), Value(0.8), 0)) {
{ double e_74184 = 0.0;
for (; (e_74184 < 3.0); (e_74184 = (e_74184 + 1.0))) {
(void)({ const Value t162665[] = {P15_74169, Value(((-3.0) + (e_74184 * 0.6))), f12038(listed({Value(190.0), Value(58.0), Value(48.0)}), K_74165, T5_74168)}; call(G.stool_2553, undefined, t162665, uint32_t(3)); });
} }
}
if (less(get(L3_74174, NM(223), SITE(109483)), Value(0.01), 1)) {
(void)({ const Value t162666[] = {K_74165, P15_74169, listed({listed({listed({Value((-7.2)), Value(4.05)}), listed({Value(8.2), Value(4.05)})})}), ({ Value t162668 = G.NEON3_2487; element(t162668, ({ Value t162667 = listed({TX(44), TX(46), TX(2149)}); element(t162667, Jmod(num(get(i_74166, NM(136), SITE(109484))), 3.0)); })); }), Value(1.2)}; call(G.tube4_2494, undefined, t162666, uint32_t(5)); });
}
return undefined;
}
// dragonboat 80638
Value w12156(const Call& c) { Globals& G = *now_; (void)c;     Value K_75090 = c[0]; Value q2_75091 = c[1]; Value T5_75092 = c[2]; 
Value river4_75093 = ({ const Value t165319 = ({ Value t165316; t165316 = ({ const Value t165318 = get(({ Value t165317 = get(K_75090, NM(399), SITE(111066)); element(t165317, get(K_75090, NM(400), SITE(111067))); }), NM(447), SITE(111068)); if (t165318.none()) goto L165315; get(t165318, NM(448), SITE(111069)); }); L165315: t165316; }); truthy(t165319) ? t165319 : Value(0.0); }); Value z_75094 = get(q2_75091, NM(138), SITE(111070)); double dir_75095 = (less(({ const Value t165320 = T5_75092; ({ const Value t165321[] = {Value(1.0)}; invoke(t165320, NM(157), SITE(111071), t165321, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double u_75096 = (Jmod((Jmod(({ double t165324 = (num(get(K_75090, NM(153), SITE(111072))) * 3.4); (t165324 + (num(({ const Value t165322 = T5_75092; ({ const Value t165323[] = {Value(2.0)}; invoke(t165322, NM(157), SITE(111073), t165323, uint32_t(1)); }); })) * 200.0)); }), 128.0) + 128.0), 128.0) - 64.0); double m3_75097 = ({ Value t165325 = get(K_75090, NM(201), SITE(111074)); (num(t165325) / num(add(z_75094, get(K_75090, NM(313), SITE(111075))))); }); Value P15_75098 = ({ const Value t165326[] = {K_75090, ({ const Value t165327 = K_75090; ({ const Value t165328[] = {add(get(q2_75091, NM(78), SITE(111076)), Value((dir_75095 * u_75096))), z_75094}; invoke(t165327, NM(322), SITE(111077), t165328, uint32_t(2)); }); }), ({ const Value t165329 = K_75090; ({ const Value t165330[] = {river4_75093, z_75094}; invoke(t165329, NM(323), SITE(111078), t165330, uint32_t(2)); }); }), Value(m3_75097), get(T5_75092, NM(268), SITE(111079)), Value(dir_75095)}; call(G.pen5_2492, undefined, t165326, uint32_t(6)); }); Value f3_75099 = get(T5_75092, NM(181), SITE(111080)); double b_75100 = (num(get(K_75090, NM(153), SITE(111081))) * 5.4); const Value t165331 = K_75090; needObject(t165331); Value c2_75101 = get(t165331, NM(159), SITE(111082)); Value a2_75102 = get(c2_75101, NM(30), SITE(111083));
(void)({ const double t165333 = (num(a2_75102) * num(({ const Value t165332[] = {Value(std::fabs(u_75096)), Value(64.0), Value(54.0)}; call(G.ease_258, undefined, t165332, uint32_t(3)); }))); set(c2_75101, NM(30), Value(t165333), SITE(111084)); t165333; });
(void)({ const double t165334 = 0.9; set(c2_75101, NM(182), Value(t165334), SITE(111085)); t165334; });
(void)({ const Value t165335[] = {K_75090, ({ const Value t165336 = P15_75098; ({ const Value t165337[] = {Value(0.0)}; invoke(t165336, NM(113), SITE(111086), t165337, uint32_t(1)); }); }), ({ const Value t165338 = P15_75098; ({ const Value t165339[] = {Value(0.0)}; invoke(t165338, NM(270), SITE(111087), t165339, uint32_t(1)); }); }), Value((19.0 * m3_75097)), Value((0.8 * m3_75097))}; call(G.mirrorOf_2545, undefined, t165335, uint32_t(5)); });
(void)({ const Value t165340 = P15_75098; ({ const Value t165341[] = {listed({listed({Value((-9.4)), Value(1.6)}), listed({Value((-8.6)), Value(0.0), Value((-6.0)), Value((-0.05))}), listed({Value(6.6), Value((-0.05))}), listed({Value(9.0), Value(0.1), Value(9.6), Value(1.4)}), listed({Value(7.0), Value(0.7)}), listed({Value((-7.0)), Value(0.6)}), listed({Value((-9.4)), Value(1.6)})}), ({ const Value t165342[] = {listed({Value(190.0), Value(58.0), Value(48.0)})}; call(f3_75099, undefined, t165342, uint32_t(1)); })}; invoke(t165340, NM(512), SITE(111088), t165341, uint32_t(2)); }); });
(void)({ const Value t165343 = P15_75098; ({ const Value t165344[] = {listed({listed({listed({Value((-8.0)), Value(0.4)}), listed({Value(8.0), Value(0.4)})})}), ({ const Value t165345[] = {listed({Value(236.0), Value(190.0), Value(80.0)})}; call(f3_75099, undefined, t165345, uint32_t(1)); }), Value(1.2)}; invoke(t165343, NM(275), SITE(111089), t165344, uint32_t(3)); }); });
(void)({ const Value t165346 = P15_75098; ({ const Value t165347[] = {listed({listed({Value(9.2), Value(0.9)}), listed({Value(9.6), Value(2.2), Value(10.6), Value(2.1)}), listed({Value(11.4), Value(2.0), Value(11.5), Value(1.5)}), listed({Value(10.6), Value(1.4)}), listed({Value(10.0), Value(0.8)})}), ({ const Value t165348[] = {listed({Value(112.0), Value(143.0), Value(96.0)})}; call(f3_75099, undefined, t165348, uint32_t(1)); })}; invoke(t165346, NM(512), SITE(111090), t165347, uint32_t(2)); }); });
(void)({ const Value t165349 = P15_75098; ({ const Value t165350[] = {listed({listed({listed({Value(9.7), Value(2.0)}), listed({Value(9.0), Value(2.7)})}), listed({listed({Value(10.0), Value(2.1)}), listed({Value(9.6), Value(2.9)})})}), ({ const Value t165351[] = {listed({Value(236.0), Value(190.0), Value(80.0)})}; call(f3_75099, undefined, t165351, uint32_t(1)); }), Value(1.4)}; invoke(t165349, NM(275), SITE(111091), t165350, uint32_t(3)); }); });
(void)({ const Value t165352 = P15_75098; ({ const Value t165353[] = {Value(10.6), Value(1.8), Value(0.13), ({ const Value t165354[] = {listed({Value(240.0), Value(240.0), Value(230.0)})}; call(f3_75099, undefined, t165354, uint32_t(1)); }), Value(false)}; invoke(t165352, NM(261), SITE(111092), t165353, uint32_t(5)); }); });
{ double e_75103 = 0.0;
for (; (e_75103 < 9.0); (e_75103 = (e_75103 + 1.0))) {
{
double x_75104 = ((-6.4) + (e_75103 * 1.45)); double s2_75105 = (std::sin(b_75100) * 0.3);
(void)({ const Value t165356 = P15_75098; ({ const Value t165357[] = {listed({listed({Value((x_75104 - 0.2)), Value(0.5)}), listed({Value(((x_75104 - 0.08) + (s2_75105 * 0.5))), Value(1.24)}), listed({Value(((x_75104 + 0.22) + (s2_75105 * 0.5))), Value(1.24)}), listed({Value((x_75104 + 0.22)), Value(0.5)})}), ({ const Value t165358[] = {(truthy(double(i32(e_75103) & i32(1.0))) ? listed({Value(230.0), Value(226.0), Value(210.0)}) : listed({Value(206.0), Value(84.0), Value(60.0)}))}; call(f3_75099, undefined, t165358, uint32_t(1)); }), Value(false)}; invoke(t165356, NM(274), SITE(111093), t165357, uint32_t(3)); }); });
(void)({ const Value t165359 = P15_75098; ({ const Value t165360[] = {Value(((x_75104 + 0.1) + (s2_75105 * 0.6))), Value(1.42), Value(0.13), ({ const Value t165361[] = {listed({Value(160.0), Value(118.0), Value(88.0)})}; call(f3_75099, undefined, t165361, uint32_t(1)); }), Value(false)}; invoke(t165359, NM(261), SITE(111094), t165360, uint32_t(5)); }); });
(void)({ const Value t165362 = P15_75098; ({ const Value t165363[] = {listed({listed({listed({Value(((x_75104 + 0.2) + (s2_75105 * 0.5))), Value(1.1)}), listed({Value(((x_75104 + 0.5) + (s2_75105 * 1.6))), Value(((-0.15) + (0.3 * Jmax(0.0, (-std::cos(b_75100))))))})})}), get(T5_75092, NM(268), SITE(111095)), Value(1.0)}; invoke(t165362, NM(275), SITE(111096), t165363, uint32_t(3)); }); });
}
} }
(void)({ const Value t165364 = a2_75102; set(c2_75101, NM(30), t165364, SITE(111097)); t165364; });
return undefined;
}
// steamworks 81410
Value w12204(const Call& c) { Globals& G = *now_; (void)c;     Value K_75383 = c[0]; Value i_75384 = c[1]; Value T5_75385 = c[2]; 
Value P15_75386 = ({ const Value t165978[] = {K_75383, T5_75385, ({ const Value t165979[] = {T5_75385}; call(G.flip_2609, undefined, t165979, uint32_t(1)); })}; call(G.P02_2606, undefined, t165978, uint32_t(3)); }); const Value t165980 = K_75383; needObject(t165980); Value c2_75387 = get(t165980, NM(159), SITE(111417)); Value L3_75388 = get(t165980, NM(191), SITE(111418)); Value time_75389 = get(t165980, NM(153), SITE(111419)); Value tin_75390 = ({ const Value t165981 = T5_75385; ({ const Value t165982[] = {listed({Value(206.0), Value(208.0), Value(202.0)})}; invoke(t165981, NM(269), SITE(111420), t165982, uint32_t(1)); }); }); Value pipe6_75391 = ({ const Value t165983 = T5_75385; ({ const Value t165984[] = {listed({Value(186.0), Value(190.0), Value(190.0)})}; invoke(t165983, NM(269), SITE(111421), t165984, uint32_t(1)); }); });
(void)({ const Value t165985 = P15_75386; ({ const Value t165986[] = {Value((-24.0)), Value(0.0), Value(26.0), Value(9.0), tin_75390}; invoke(t165985, NM(112), SITE(111422), t165986, uint32_t(5)); }); });
(void)({ const Value t165987 = P15_75386; ({ const Value t165988[] = {Value((-24.0)), Value(8.0), Value(26.0), Value(1.4), ({ const Value t165989 = T5_75385; ({ const Value t165990[] = {listed({Value(74.0), Value(122.0), Value(110.0)})}; invoke(t165989, NM(269), SITE(111423), t165990, uint32_t(1)); }); })}; invoke(t165987, NM(112), SITE(111424), t165988, uint32_t(5)); }); });
{ double e_75392 = 0.0;
for (; (e_75392 < 5.0); (e_75392 = (e_75392 + 1.0))) {
(void)({ const Value t165992 = P15_75386; ({ const Value t165993[] = {Value(((-22.0) + (e_75392 * 5.0))), Value(3.0), Value(3.4), Value(1.6), ({ const Value t165994[] = {K_75383, Value((0.1 + (e_75392 * 0.17)))}; call(G.pane3_2491, undefined, t165994, uint32_t(2)); })}; invoke(t165992, NM(112), SITE(111425), t165993, uint32_t(5)); }); });
} }
{ double e_75393 = 0.0;
for (; (e_75393 < 5.0); (e_75393 = (e_75393 + 1.0))) {
{
double a2_75394 = (7.0 + (e_75393 * 6.4));
(void)({ const Value t165996 = P15_75386; ({ const Value t165997[] = {listed({listed({Value(a2_75394), Value(0.0)}), listed({Value((a2_75394 + 0.7)), Value(9.0)}), listed({Value((a2_75394 + 5.0)), Value(9.0)}), listed({Value((a2_75394 + 5.7)), Value(0.0)})}), ({ const Value t165998 = T5_75385; ({ const Value t165999[] = {listed({Value(176.0), Value(180.0), Value(176.0)})}; invoke(t165998, NM(269), SITE(111426), t165999, uint32_t(1)); }); })}; invoke(t165996, NM(274), SITE(111427), t165997, uint32_t(2)); }); });
{ double q2_75395 = 0.0;
for (; (q2_75395 < 6.0); (q2_75395 = (q2_75395 + 1.0))) {
{
Value u_75396 = ({ double t166001 = q2_75395; f61(time_75389, 0.1, t166001, Value(6.0), Value((e_75393 * 0.17))); });
(void)({ Value t166011 = ({ const Value t166002 = P15_75386; ({ const Value t166003[] = {Value(((a2_75394 + 2.8) + ((12.0 * num(u_75396)) * num(u_75396))))}; invoke(t166002, NM(113), SITE(111428), t166003, uint32_t(1)); }); }); Value t166012 = ({ const Value t166004 = P15_75386; ({ const Value t166005[] = {Value((9.6 + (18.0 * num(u_75396))))}; invoke(t166004, NM(270), SITE(111429), t166005, uint32_t(1)); }); }); double t166013 = ({ double t166006 = (1.6 + (6.0 * num(u_75396))); (t166006 * num(get(T5_75385, NM(264), SITE(111430)))); }); Value t166014 = ({ const Value t166007 = K_75383; ({ const Value t166008[] = {get(L3_75388, NM(302), SITE(111431)), G.WHITE15_2601, Value((0.3 + (0.4 * num(get(L3_75388, NM(292), SITE(111432))))))}; invoke(t166007, NM(263), SITE(111433), t166008, uint32_t(3)); }); }); double t166015 = ({ double t166010 = (0.5 * (1.0 - num(u_75396))); (t166010 * num(({ const Value t166009[] = {u_75396, Value(0.0), Value(0.08)}; call(G.ease_258, undefined, t166009, uint32_t(3)); }))); }); f69(c2_75387, t166011, t166012, t166013, t166014, Value(t166015), Value(q2_75395)); });
}
} }
}
} }
(void)({ const Value t166016 = P15_75386; ({ const Value t166017[] = {listed({listed({listed({Value((-24.0)), Value(2.0)}), listed({Value((-34.0)), Value(2.0)}), listed({Value((-34.0)), Value(5.0)}), listed({Value((-42.0)), Value(5.0)}), listed({Value((-42.0)), Value(2.0)}), listed({Value((-70.0)), Value(2.0)})}), listed({listed({Value((-24.0)), Value(3.2)}), listed({Value((-33.0)), Value(3.2)}), listed({Value((-33.0)), Value(6.2)}), listed({Value((-43.4)), Value(6.2)}), listed({Value((-43.4)), Value(3.2)}), listed({Value((-70.0)), Value(3.2)})})}), pipe6_75391, Value(Jmax(1.4, (0.8 * num(get(T5_75385, NM(264), SITE(111434))))))}; invoke(t166016, NM(275), SITE(111435), t166017, uint32_t(3)); }); });
(void)({ const Value t166018 = P15_75386; ({ const Value t166019[] = {({ const Value t166020 = global(NM(174), SITE(111436)); ({ const Value t166021[] = {made(SHAPE(12), {Value(6.0)}), Value(function(w12205, "", 2, {}, 2))}; invoke(t166020, NM(130), SITE(111437), t166021, uint32_t(2)); }); }), ({ const Value t166022 = T5_75385; ({ const Value t166023[] = {listed({Value(140.0), Value(140.0), Value(136.0)})}; invoke(t166022, NM(269), SITE(111438), t166023, uint32_t(1)); }); }), Value(1.0)}; invoke(t166018, NM(275), SITE(111439), t166019, uint32_t(3)); }); });
if (less(get(L3_75388, NM(223), SITE(111440)), Value(0.01), 1)) {
(void)({ const Value t166024[] = {K_75383, P15_75386, listed({listed({Value((-22.0)), Value(9.6)}), listed({Value(2.0), Value(9.6)}), listed({Value(38.0), Value(9.4)})}), listed({Value(236.0), Value(238.0), Value(224.0)}), Value(1.0), Value(5.0)}; call(G.lampRow_2548, undefined, t166024, uint32_t(6)); });
}
return undefined;
}
// byNorth 82232
Value w12308(const Call& c) { (void)c;     Value a2_76061 = c[0]; Value b_76062 = c[1]; Value t167843 = c[2]; if (t167843.undef()) t167843 = Value(1.0); Value most_76063 = t167843; 
return Value(function(w12309, "", 1, {a2_76061, b_76062, most_76063}, 2));
}
// season 83425
Value w12349(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value leaf4_76107 = c[0]; Value d_76108 = c[1]; 
double k_76109 = Jround(num(d_76108));
if (equal(({ Value t167864; t167864 = ({ const Value t167865 = get(self, NM(3105), SITE(112518)); if (t167865.none()) goto L167863; get(t167865, NM(163), SITE(112519)); }); L167863: t167864; }), Value(k_76109))) {
return get(get(self, NM(3105), SITE(112520)), NM(203), SITE(112521));
}
Value g_76110 = ({ const Value t167866[] = {d_76108}; call(G.green2_2640, undefined, t167866, uint32_t(1)); }); Value l_76111 = ({ Obj* t167867 = object(1); copyInto(t167867, leaf4_76107); Value{t167867}; });
(void)f12350(TX(8273), listed({Value(172.0), Value(116.0), Value(66.0)}), MISSING, l_76111, g_76110);
(void)f12350(TX(8139), listed({Value(150.0), Value(132.0), Value(86.0)}), 0.8, l_76111, g_76110);
(void)f12350(TX(82), listed({Value(128.0), Value(120.0), Value(72.0)}), 0.8, l_76111, g_76110);
(void)f12350(TX(2120), listed({Value(146.0), Value(126.0), Value(88.0)}), 0.9, l_76111, g_76110);
(void)f12350(TX(2060), listed({Value(112.0), Value(116.0), Value(74.0)}), 0.6, l_76111, g_76110);
(void)f12350(TX(8276), listed({Value(150.0), Value(148.0), Value(84.0)}), 0.6, l_76111, g_76110);
(void)f12350(TX(8114), listed({Value(198.0), Value(170.0), Value(104.0)}), MISSING, l_76111, g_76110);
(void)f12350(TX(8278), listed({Value(140.0), Value(146.0), Value(78.0)}), 0.6, l_76111, g_76110);
(void)f12350(TX(8272), listed({Value(112.0), Value(118.0), Value(66.0)}), 0.5, l_76111, g_76110);
(void)f12350(TX(8277), listed({Value(188.0), Value(172.0), Value(108.0)}), MISSING, l_76111, g_76110);
(void)f12350(TX(8275), listed({Value(134.0), Value(122.0), Value(98.0)}), MISSING, l_76111, g_76110);
(void)f12350(TX(1901), listed({Value(150.0), Value(124.0), Value(84.0)}), MISSING, l_76111, g_76110);
(void)f12350(TX(97), listed({Value(150.0), Value(128.0), Value(80.0)}), 0.8, l_76111, g_76110);
if (truthy(get(l_76111, NM(831), SITE(112522)))) {
(void)({ const Value t167869 = ({ const Value t167868[] = {listed({Value(204.0), Value(158.0), Value(94.0)}), listed({Value(142.0), Value(152.0), Value(78.0)}), g_76110}; call(G.rgb6_2641, undefined, t167868, uint32_t(3)); }); set(l_76111, NM(831), t167869, SITE(112523)); t167869; });
}
if (truthy(({ const Value t167871 = ({ const Value t167870 = get(l_76111, NM(3106), SITE(112524)); !truthy(t167870) ? t167870 : Value(less(d_76108, Value(268.0), 1)); }); !truthy(t167871) ? t167871 : Value(less(d_76108, Value(322.0), 0)); }))) {
(void)({ const Value t167873 = ({ const Value t167872[] = {listed({Value(156.0), Value(130.0), Value(188.0)}), get(l_76111, NM(3106), SITE(112525)), Value(((std::fabs((num(d_76108) - 295.0)) / 27.0) * 0.5))}; call(G.rgb6_2641, undefined, t167872, uint32_t(3)); }); set(l_76111, NM(3106), t167873, SITE(112526)); t167873; });
}
(void)({ const Value t167874 = made(SHAPE(811), {Value(k_76109), l_76111}); set(self, NM(3105), t167874, SITE(112527)); t167874; });
return l_76111;
}
// each2 83715
Value w12392(const Call& c) { (void)c;     Value K_76231 = c[0]; Value z_76232 = c[1]; Value G17_76233 = c[2]; Value f3_76234 = c[3]; 
double m3_76235 = ({ Value t168284 = get(K_76231, NM(201), SITE(112777)); (num(t168284) / num(add(z_76232, get(K_76231, NM(313), SITE(112778))))); }); Value x02_76236 = ({ const Value t168285 = K_76231; ({ const Value t168286[] = {get(K_76231, NM(78), SITE(112779)), z_76232}; invoke(t168285, NM(322), SITE(112780), t168286, uint32_t(2)); }); }); double a2_76237 = (std::floor((({ Value t168287 = get(K_76231, NM(78), SITE(112781)); (num(t168287) - (((num(x02_76236) - num(get(get(K_76231, NM(112), SITE(112782)), NM(7), SITE(112783)))) + 60.0) / m3_76235)); }) / num(G17_76233))) - 1.0); double b_76238 = std::ceil((num(({ Value t168288 = get(K_76231, NM(78), SITE(112784)); add(t168288, Value((((num(get(K_76231, NM(326), SITE(112785))) - num(x02_76236)) + 60.0) / m3_76235))); })) / num(G17_76233)));
(void)({ const double t168289 = 0.9; set(get(K_76231, NM(159), SITE(112786)), NM(182), Value(t168289), SITE(112787)); t168289; });
{ double i_76239 = a2_76237;
for (; (i_76239 <= b_76238); (i_76239 = (i_76239 + 1.0))) {
(void)({ const Value t168291[] = {Value(i_76239), Value((i_76239 * num(G17_76233))), Value(m3_76235)}; call(f3_76234, undefined, t168291, uint32_t(3)); });
} }
return undefined;
}
// r 83929
Value f12417(double n3_76358, Value sd_76347, Box* f3_76353, Box* e_76354) { Globals& G = *now_; 
return ({ const Value t168658[] = {sd_76347, ({ double t168659 = (num(f3_76353->v) * 20.0); add(Value(t168659), e_76354->v); }), Value(n3_76358)}; call(G.hash_259, undefined, t168658, uint32_t(3)); });
}
// night5 83971
Value w12425(const Call& c) { (void)c;     Value e_76376 = c[0]; 
return Value(less(get(e_76376, NM(223), SITE(112974)), Value(0.75), 1));
}
// kh 84031
Value w12444(const Call& c) { (void)c;      
return null;
}
// species 84614
Value w12466(const Call& c) { (void)c;     Value r_76475 = c[0]; 
return (less(r_76475, Value(0.6), 0) ? listed({TX(8386), Value(14.0), Value(28.0)}) : (less(r_76475, Value(0.8), 0) ? listed({TX(8387), Value(10.0), Value(18.0)}) : listed({TX(8388), Value(6.0), Value(12.0)})));
}
// liveoak 85020
Value w12503(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t169019[] = {Value(5.0), ({ const Value t169020[] = {G.liveoak_2748}; call(G.mid3_2521, undefined, t169020, uint32_t(1)); })}; call(G.set7_2500, undefined, t169019, uint32_t(2)); });
}
// g 86029
double f12571(double u_77124) { 
return (std::sin((((u_77124 / 6.0) - 0.5) * M_PI)) * 9.0);
}
// funpark 86076
Value w12574(const Call& c) { Globals& G = *now_; (void)c;     Value K_77150 = c[0]; Value i_77151 = c[1]; Value T5_77152 = c[2]; 
const Value t170746 = T5_77152; needObject(t170746); Value r_77153 = get(t170746, NM(157), SITE(114175)); const Value t170747 = K_77150; needObject(t170747); Value c2_77154 = get(t170747, NM(159), SITE(114176)); Value css12_77155 = get(t170747, NM(262), SITE(114177)); Value L3_77156 = get(t170747, NM(191), SITE(114178)); Value time_77157 = get(t170747, NM(153), SITE(114179)); Value P15_77158 = ({ const Value t170748[] = {K_77150, i_77151, T5_77152}; call(G.begin_2737, undefined, t170748, uint32_t(3)); }); Value l_77160 = Value(array()); Value q2_77161 = ({ const Value t170749 = T5_77152; ({ const Value t170750[] = {listed({Value(232.0), Value(226.0), Value(212.0)})}; invoke(t170749, NM(269), SITE(114180), t170750, uint32_t(1)); }); }); Value lat__77162 = Value(array());
{ double x_77170 = (-62.0);
for (; (x_77170 <= 22.0); (void)(x_77170 = (x_77170 + 2.0))) {
(void)({ const Value t170752 = l_77160; ({ const Value t170753[] = {listed({Value(x_77170), Value(f12575(x_77170))})}; invoke(t170752, NM(2), SITE(114181), t170753, uint32_t(1)); }); });
} }
{ double x_77171 = (-62.0);
for (; (x_77171 <= 22.0); (void)(x_77171 = (x_77171 + 6.0))) {
(void)({ const Value t170755 = lat__77162; ({ const Value t170756[] = {listed({listed({Value(x_77171), Value(0.0)}), listed({Value(x_77171), Value(f12575(x_77171))})}), listed({listed({Value(x_77171), Value(0.0)}), listed({Value((x_77171 + 6.0)), Value(Jmin(f12575((x_77171 + 6.0)), 8.0))})})}; invoke(t170755, NM(2), SITE(114182), t170756, uint32_t(2)); }); });
} }
(void)({ const Value t170757 = P15_77158; ({ const Value t170758[] = {lat__77162, ({ const Value t170759[] = {({ const Value t170760 = K_77150; ({ const Value t170761[] = {({ const Value t170762 = L3_77156; ({ const Value t170763[] = {listed({Value(200.0), Value(188.0), Value(164.0)})}; invoke(t170762, NM(296), SITE(114183), t170763, uint32_t(1)); }); }), get(L3_77156, NM(79), SITE(114184)), Value(0.1)}; invoke(t170760, NM(263), SITE(114185), t170761, uint32_t(3)); }); }), Value(0.8)}; call(css12_77155, undefined, t170759, uint32_t(2)); }), Value(0.8)}; invoke(t170757, NM(275), SITE(114186), t170758, uint32_t(3)); }); });
(void)({ const Value t170764 = P15_77158; ({ const Value t170765[] = {listed({l_77160}), ({ const Value t170766 = T5_77152; ({ const Value t170767[] = {listed({Value(196.0), Value(74.0), Value(66.0)})}; invoke(t170766, NM(269), SITE(114187), t170767, uint32_t(1)); }); }), Value(1.6)}; invoke(t170764, NM(275), SITE(114188), t170765, uint32_t(3)); }); });
double u_77163 = Jmod(num(({ double t170769 = (num(time_77157) * 0.16); add(Value(t170769), ({ const Value t170768[] = {Value(1.0)}; call(r_77153, undefined, t170768, uint32_t(1)); })); })), 1.0); double X_77164 = ((-62.0) + (84.0 * u_77163));
{ double e_77172 = 0.0;
for (; (e_77172 < 5.0); (e_77172 = (e_77172 + 1.0))) {
{
double x_77173 = (X_77164 - (e_77172 * 2.4));
if ((x_77173 > (-62.0))) {
(void)({ const Value t170771 = P15_77158; ({ const Value t170772[] = {Value((x_77173 - 1.0)), Value((f12575(x_77173) + 0.3)), Value(2.0), Value(1.3), ({ const Value t170773 = T5_77152; ({ const Value t170774[] = {listed({Value(72.0), Value(140.0), Value(158.0)})}; invoke(t170773, NM(269), SITE(114189), t170774, uint32_t(1)); }); })}; invoke(t170771, NM(112), SITE(114190), t170772, uint32_t(5)); }); });
}
}
} }
(void)({ const Value t170775 = P15_77158; ({ const Value t170776[] = {listed({listed({listed({Value(44.0), Value(0.0)}), listed({Value(50.0), Value(27.0)}), listed({Value(56.0), Value(0.0)})})}), q2_77161, Value(1.3)}; invoke(t170775, NM(275), SITE(114191), t170776, uint32_t(3)); }); });
double R4_77165 = 24.0; Value rim4_77166 = Value(array());
{ double e_77174 = 0.0;
for (; (e_77174 <= 32.0); (e_77174 = (e_77174 + 1.0))) {
(void)({ const Value t170778 = rim4_77166; ({ const Value t170779[] = {listed({Value((50.0 + (R4_77165 * std::cos(({ double t170780 = (e_77174 / 32.0); (t170780 * G.TAU43_2725); }))))), Value((27.0 + (R4_77165 * std::sin(({ double t170781 = (e_77174 / 32.0); (t170781 * G.TAU43_2725); })))))})}; invoke(t170778, NM(2), SITE(114192), t170779, uint32_t(1)); }); });
} }
(void)({ const Value t170782 = P15_77158; ({ const Value t170783[] = {({ Arr* t170784 = array(2); t170784->push(rim4_77166); spread(t170784, ({ const Value t170785 = global(NM(174), SITE(114193)); ({ const Value t170786[] = {made(SHAPE(12), {Value(8.0)}), Value(function(w12576, "", 2, {time_77157, Value(R4_77165)}, 2))}; invoke(t170785, NM(130), SITE(114194), t170786, uint32_t(2)); }); })); Value{t170784}; }), ({ const Value t170787[] = {({ const Value t170788 = K_77150; ({ const Value t170789[] = {({ const Value t170790 = L3_77156; ({ const Value t170791[] = {listed({Value(220.0), Value(220.0), Value(214.0)})}; invoke(t170790, NM(296), SITE(114195), t170791, uint32_t(1)); }); }), get(K_77150, NM(49), SITE(114196)), Value(0.2)}; invoke(t170788, NM(263), SITE(114197), t170789, uint32_t(3)); }); }), Value(0.9)}; call(css12_77155, undefined, t170787, uint32_t(2)); }), Value(0.9)}; invoke(t170782, NM(275), SITE(114198), t170783, uint32_t(3)); }); });
{ double e_77178 = 0.0;
for (; (e_77178 < 16.0); (e_77178 = (e_77178 + 1.0))) {
{
double a2_77179 = ({ double t170794 = ({ double t170793 = (e_77178 / 16.0); (t170793 * G.TAU43_2725); }); (t170794 + (num(time_77157) * 0.06)); }); double x_77180 = (50.0 + (R4_77165 * std::cos(a2_77179))); double y_77181 = (27.0 + (R4_77165 * std::sin(a2_77179)));
(void)({ const Value t170795 = P15_77158; ({ const Value t170796[] = {Value((x_77180 - 1.2)), Value((y_77181 - 2.6)), Value(2.4), Value(2.0), ({ const Value t170797 = T5_77152; ({ const Value t170798[] = {({ Value t170799 = G.SHADE_2733; element(t170799, Jmod(e_77178, 6.0)); })}; invoke(t170797, NM(269), SITE(114199), t170798, uint32_t(1)); }); }), Value(false)}; invoke(t170795, NM(112), SITE(114200), t170796, uint32_t(6)); }); });
if (less(get(L3_77156, NM(223), SITE(114201)), Value(0.02), 1)) {
{
(void)({ const Value t170804 = ({ const Value t170800[] = {({ Value t170803 = G.NEON3_2487; element(t170803, ({ Value t170802 = G.TUBES_2732; element(t170802, Jmod(({ double t170801 = e_77178; (t170801 + double(i32((num(time_77157) * 2.0)) | i32(0.0))); }), 7.0)); })); }), Value((0.95 * num(get(L3_77156, NM(223), SITE(114202)))))}; call(css12_77155, undefined, t170800, uint32_t(2)); }); set(c2_77154, NM(27), t170804, SITE(114203)); t170804; });
(void)({ const Value t170805 = c2_77154; ({ const Value t170806[] = {Value((num(({ const Value t170807 = P15_77158; ({ const Value t170808[] = {Value(x_77180)}; invoke(t170807, NM(113), SITE(114204), t170808, uint32_t(1)); }); })) - 1.0)), Value((num(({ const Value t170809 = P15_77158; ({ const Value t170810[] = {Value(y_77181)}; invoke(t170809, NM(270), SITE(114205), t170810, uint32_t(1)); }); })) - 1.0)), Value(2.0), Value(2.0)}; invoke(t170805, NM(46), SITE(114206), t170806, uint32_t(4)); }); });
}
}
}
} }
for (Walk t170811(listed({listed({Value((-6.0)), Value(5.0), Value(22.0)}), listed({Value(2.0), Value(7.0), Value(30.0)}), listed({Value(11.0), Value(5.0), Value(24.0)})})); t170811.next();) { const Value t170812 = listOf(t170811.now()); Value x_77182 = element(t170812, 0.0); Value w_77183 = element(t170812, 1.0); Value h5_77184 = element(t170812, 2.0);
{
(void)({ const Value t170813 = P15_77158; ({ const Value t170814[] = {x_77182, Value(0.0), w_77183, h5_77184, ({ const Value t170815 = T5_77152; ({ const Value t170816[] = {listed({Value(222.0), Value(206.0), Value(214.0)})}; invoke(t170815, NM(269), SITE(114207), t170816, uint32_t(1)); }); })}; invoke(t170813, NM(112), SITE(114208), t170814, uint32_t(5)); }); });
(void)({ const Value t170817 = P15_77158; ({ const Value t170818[] = {listed({listed({Value((num(x_77182) - 1.0)), h5_77184}), listed({add(x_77182, Value((num(w_77183) / 2.0))), add(h5_77184, Value(12.0))}), listed({add(add(x_77182, w_77183), Value(1.0)), h5_77184})}), ({ const Value t170819 = T5_77152; ({ const Value t170820[] = {listed({Value(96.0), Value(122.0), Value(168.0)})}; invoke(t170819, NM(269), SITE(114209), t170820, uint32_t(1)); }); })}; invoke(t170817, NM(274), SITE(114210), t170818, uint32_t(2)); }); });
(void)({ const Value t170821 = P15_77158; ({ const Value t170822[] = {add(x_77182, Value((num(w_77183) * 0.35))), Value((num(h5_77184) * 0.6)), Value((num(w_77183) * 0.3)), Value(3.0), ({ const Value t170823[] = {K_77150, ({ const Value t170824[] = {x_77182, Value(3.0)}; call(G.hash_259, undefined, t170824, uint32_t(2)); })}; call(G.pane3_2491, undefined, t170823, uint32_t(2)); }), Value(false)}; invoke(t170821, NM(112), SITE(114211), t170822, uint32_t(6)); }); });
}
}
(void)({ const Value t170825 = P15_77158; ({ const Value t170826[] = {Value((-8.0)), Value(0.0), Value(28.0), Value(12.0), ({ const Value t170827 = T5_77152; ({ const Value t170828[] = {listed({Value(232.0), Value(216.0), Value(222.0)})}; invoke(t170827, NM(269), SITE(114212), t170828, uint32_t(1)); }); })}; invoke(t170825, NM(112), SITE(114213), t170826, uint32_t(5)); }); });
{ double e_77185 = 0.0;
for (; (e_77185 < 7.0); (e_77185 = (e_77185 + 1.0))) {
(void)({ const Value t170830 = P15_77158; ({ const Value t170831[] = {Value(((-8.0) + (e_77185 * 4.2))), Value(12.0), Value(2.2), Value(1.8), ({ const Value t170832 = T5_77152; ({ const Value t170833[] = {listed({Value(232.0), Value(216.0), Value(222.0)})}; invoke(t170832, NM(269), SITE(114214), t170833, uint32_t(1)); }); }), Value(false)}; invoke(t170830, NM(112), SITE(114215), t170831, uint32_t(6)); }); });
} }
if (less(get(L3_77156, NM(223), SITE(114216)), Value(0.05), 1)) {
{
(void)({ const Value t170834[] = {K_77150, P15_77158, listed({l_77160}), get(G.NEON3_2487, NM(849), SITE(114217)), Value(1.2)}; call(G.tube4_2494, undefined, t170834, uint32_t(5)); });
(void)({ const Value t170835[] = {K_77150, P15_77158, listed({rim4_77166}), get(G.NEON3_2487, NM(1571), SITE(114218)), Value(1.2)}; call(G.tube4_2494, undefined, t170835, uint32_t(5)); });
(void)({ const Value t170836[] = {K_77150, ({ const Value t170837 = P15_77158; ({ const Value t170838[] = {Value(6.0)}; invoke(t170837, NM(113), SITE(114219), t170838, uint32_t(1)); }); }), ({ const Value t170839 = P15_77158; ({ const Value t170840[] = {Value(16.0)}; invoke(t170839, NM(270), SITE(114220), t170840, uint32_t(1)); }); }), Value((90.0 * num(get(P15_77158, NM(264), SITE(114221))))), listed({Value(255.0), Value(180.0), Value(140.0)}), Value((0.22 * num(get(L3_77156, NM(223), SITE(114222)))))}; call(G.glow3_2493, undefined, t170836, uint32_t(6)); });
}
}
double h4_77167 = Jmod(num(get(get(K_77150, NM(151), SITE(114223)), NM(152), SITE(114224))), 24.0); double show4_77168 = ({ Value t170843 = ({ const Value t170841[] = {Value(h4_77167), Value(21.0), Value(21.05)}; call(G.ease_258, undefined, t170841, uint32_t(3)); }); (num(t170843) * (1.0 - num(({ const Value t170842[] = {Value(h4_77167), Value(21.45), Value(21.5)}; call(G.ease_258, undefined, t170842, uint32_t(3)); })))); });
if (((show4_77168 > 0.01) && less(get(get(K_77150, NM(150), SITE(114225)), NM(133), SITE(114226)), Value(0.3), 0))) {
{ double e_77186 = 0.0;
for (; (e_77186 < 4.0); (e_77186 = (e_77186 + 1.0))) {
{
const Value t170845 = listOf(f62(time_77157, Value(0.45), Value(e_77186), Value(17.0))); Value t_77187 = element(t170845, 0.0); Value r4_77188 = element(t170845, 1.0); double n3_77189 = double(i32((num(({ const Value t170846[] = {Value(4.0)}; call(r4_77188, undefined, t170846, uint32_t(1)); })) * 9999.0)) | i32(0.0)); double a2_77190 = ((num(({ const Value t170847[] = {Value(1.0)}; call(r4_77188, undefined, t170847, uint32_t(1)); })) - 0.5) * 90.0); double b_77191 = (62.0 + (34.0 * num(({ const Value t170848[] = {Value(2.0)}; call(r4_77188, undefined, t170848, uint32_t(1)); })))); Value col_77192 = ({ Value t170851 = G.NEON3_2487; element(t170851, ({ Value t170850 = G.TUBES_2732; element(t170850, double(i32((num(({ const Value t170849[] = {Value(3.0)}; call(r4_77188, undefined, t170849, uint32_t(1)); })) * 7.0)) | i32(0.0))); })); }); double R1_77193 = (22.0 * num(({ const Value t170852[] = {t_77187, Value(0.05), Value(0.7)}; call(G.ease_258, undefined, t170852, uint32_t(3)); })));
{ double v_77194 = 0.0;
for (; (v_77194 < 22.0); (v_77194 = (v_77194 + 1.0))) {
{
double g_77195 = (v_77194 * 2.4); double R22_77196 = (R1_77193 * (0.35 + (0.65 * std::sqrt(num(({ const Value t170854[] = {Value(n3_77189), Value(v_77194), Value(e_77186)}; call(G.hash_259, undefined, t170854, uint32_t(3)); })))))); Value x_77197 = ({ const Value t170855 = P15_77158; ({ const Value t170856[] = {Value((a2_77190 + (std::cos(g_77195) * R22_77196)))}; invoke(t170855, NM(113), SITE(114227), t170856, uint32_t(1)); }); }); Value y_77198 = ({ const Value t170857 = P15_77158; ({ const Value t170858[] = {Value(((b_77191 + (std::sin(g_77195) * R22_77196)) - ((12.0 * num(t_77187)) * num(t_77187))))}; invoke(t170857, NM(270), SITE(114228), t170858, uint32_t(1)); }); });
(void)({ const Value t170860 = ({ const Value t170859[] = {col_77192, Value(((show4_77168 * (1.0 - num(t_77187))) * 0.95))}; call(css12_77155, undefined, t170859, uint32_t(2)); }); set(c2_77154, NM(27), t170860, SITE(114229)); t170860; });
(void)({ const Value t170861 = c2_77154; ({ const Value t170862[] = {x_77197, y_77198, Value(1.5), Value(1.5)}; invoke(t170861, NM(46), SITE(114230), t170862, uint32_t(4)); }); });
}
} }
if (less(t_77187, Value(0.12), 0)) {
(void)({ const Value t170863[] = {K_77150, ({ const Value t170864 = P15_77158; ({ const Value t170865[] = {Value(a2_77190)}; invoke(t170864, NM(113), SITE(114231), t170865, uint32_t(1)); }); }), ({ const Value t170866 = P15_77158; ({ const Value t170867[] = {Value(b_77191)}; invoke(t170866, NM(270), SITE(114232), t170867, uint32_t(1)); }); }), Value((40.0 * num(get(P15_77158, NM(264), SITE(114233))))), col_77192, Value((0.6 * show4_77168))}; call(G.glow3_2493, undefined, t170863, uint32_t(6)); });
}
}
} }
}
return undefined;
}
// function 86228
Value w12586(const Call& c) { (void)c;   const Value K_77250 = c.fn->held_()[0]; const Value i_77251 = c.fn->held_()[1];  Value X_77266 = c[0]; 
return ({ const Value t171134 = get(K_77250, NM(79), SITE(114375)); ({ const Value t171135[] = {X_77266, Value((num(get(i_77251, NM(138), SITE(114376))) - 3.0))}; invoke(t171134, NM(54), SITE(114377), t171135, uint32_t(2)); }); });
}
// function 86342
Value w12594(const Call& c) { (void)c;     Value __77325 = c[0]; Value e_77326 = c[1]; 
return listed({listed({Value(((-0.7) + (num(e_77326) * 0.175))), Value((1.6 - (num(e_77326) * 0.025)))}), listed({Value(((-0.7) + (num(e_77326) * 0.175))), Value((2.5 - (num(e_77326) * 0.025)))})});
}
// posthouses 88278
Value w12735(const Call& c) { Globals& G = *now_; (void)c;     Value K_78227 = c[0]; Value i_78228 = c[1]; Value T5_78229 = c[2]; 
Value P15_78230 = ({ const Value t173824[] = {K_78227, T5_78229}; call(G.P04_2801, undefined, t173824, uint32_t(2)); }); Value mat5_78231 = get(T5_78229, NM(269), SITE(116045)); Value pale2_78232 = ({ const Value t173825[] = {listed({Value(246.0), Value(244.0), Value(238.0)})}; call(mat5_78231, undefined, t173825, uint32_t(1)); });
{ Box* e_78233 = box(Value(0.0));
for (bool t173826 = false;; t173826 = true) { if (t173826) { e_78233 = box(e_78233->v); (e_78233->v = Value((num(e_78233->v) + 1.0)));
 } if (!less(e_78233->v, Value(5.0), 0)) break;
{
double a2_78235 = ((-46.0) + (num(e_78233->v) * 19.0)); double w_78236 = (11.0 + (3.0 * num(f12736(1.0, T5_78229, e_78233)))); Value wall5_78237 = ({ const Value t173827[] = {({ Value t173829 = listed({listed({Value(244.0), Value(206.0), Value(170.0)}), listed({Value(168.0), Value(214.0), Value(204.0)}), listed({Value(246.0), Value(232.0), Value(162.0)}), listed({Value(214.0), Value(196.0), Value(226.0)}), listed({Value(186.0), Value(212.0), Value(236.0)}), listed({Value(240.0), Value(178.0), Value(170.0)})}); element(t173829, Jmod(num(({ Value t173828 = get(i_78228, NM(136), SITE(116046)); add(t173828, Value((num(e_78233->v) * 5.0))); })), 6.0)); })}; call(mat5_78231, undefined, t173827, uint32_t(1)); }); Value roof5_78238 = ({ const Value t173830[] = {({ Value t173831 = listed({listed({Value(206.0), Value(212.0), Value(214.0)}), listed({Value(120.0), Value(150.0), Value(160.0)}), listed({Value(176.0), Value(92.0), Value(78.0)})}); element(t173831, double(i32((num(f12736(2.0, T5_78229, e_78233)) * 2.6)) | i32(0.0))); })}; call(mat5_78231, undefined, t173830, uint32_t(1)); }); bool three_78239 = less(f12736(3.0, T5_78229, e_78233), Value(0.4), 0); double y02_78240 = 3.0;
(void)({ const Value t173832 = P15_78230; ({ const Value t173833[] = {({ const Value t173834[] = {P15_78230, Value((a2_78235 + 0.3)), Value(((a2_78235 + w_78236) - 0.3)), Value(4.0), Value(0.0), Value(y02_78240)}; call(G.rows__2841, undefined, t173834, uint32_t(6)); }), ({ const Value t173835[] = {listed({Value(196.0), Value(186.0), Value(166.0)})}; call(mat5_78231, undefined, t173835, uint32_t(1)); }), Value(Jmax(1.6, (0.34 * num(get(P15_78230, NM(264), SITE(116047))))))}; invoke(t173832, NM(275), SITE(116048), t173833, uint32_t(3)); }); });
if (less(f12736(4.0, T5_78229, e_78233), Value(0.7), 0)) {
(void)({ const Value t173836[] = {K_78227, made(SHAPE(461), {({ Value t173837 = listed({TX(2139), TX(239), TX(1386)}); element(t173837, double(i32((num(f12736(5.0, T5_78229, e_78233)) * 3.0)) | i32(0.0))); }), add(add(get(i_78228, NM(78), SITE(116049)), Value(a2_78235)), Value((w_78236 / 2.0))), Value(1.0), Value(0.0), Value(5.0), ({ Value t173838 = G.COATS4_2742; element(t173838, double(i32((num(f12736(6.0, T5_78229, e_78233)) * 8.0)) | i32(0.0))); }), Value(0.0), Value(1.0), Value(true)}), get(i_78228, NM(138), SITE(116050)), Value(function(w12737, "", 1, {K_78227, i_78228}, 2))}; call(G.park_2741, undefined, t173836, uint32_t(4)); });
}
double h4_78241 = (three_78239 ? 9.0 : 6.0);
(void)({ const Value t173839 = P15_78230; ({ const Value t173840[] = {Value(a2_78235), Value(y02_78240), Value(w_78236), Value(h4_78241), wall5_78237}; invoke(t173839, NM(112), SITE(116051), t173840, uint32_t(5)); }); });
(void)({ const Value t173841 = P15_78230; ({ const Value t173842[] = {listed({listed({Value((a2_78235 - 0.8)), Value(((y02_78240 + h4_78241) - 0.1))}), listed({Value((a2_78235 + (w_78236 * 0.28))), Value(((y02_78240 + h4_78241) + 2.6))}), listed({Value((a2_78235 + (w_78236 * 0.72))), Value(((y02_78240 + h4_78241) + 2.6))}), listed({Value(((a2_78235 + w_78236) + 0.8)), Value(((y02_78240 + h4_78241) - 0.1))})}), roof5_78238}; invoke(t173841, NM(274), SITE(116052), t173842, uint32_t(2)); }); });
if (less(f12736(7.0, T5_78229, e_78233), Value(0.6), 0)) {
{
(void)({ const Value t173843 = P15_78230; ({ const Value t173844[] = {Value((a2_78235 + (w_78236 * 0.34))), Value(((y02_78240 + h4_78241) + 1.8)), Value((w_78236 * 0.32)), Value(2.8), wall5_78237}; invoke(t173843, NM(112), SITE(116053), t173844, uint32_t(5)); }); });
(void)({ const Value t173845 = P15_78230; ({ const Value t173846[] = {Value((a2_78235 + (w_78236 * 0.37))), Value(((y02_78240 + h4_78241) + 2.4)), Value((w_78236 * 0.26)), Value(1.3), ({ const Value t173847[] = {K_78227, f12736(8.0, T5_78229, e_78233)}; call(G.pane3_2491, undefined, t173847, uint32_t(2)); })}; invoke(t173845, NM(112), SITE(116054), t173846, uint32_t(5)); }); });
(void)({ const Value t173848 = P15_78230; ({ const Value t173849[] = {listed({listed({Value((a2_78235 + (w_78236 * 0.28))), Value(((y02_78240 + h4_78241) + 4.5))}), listed({Value((a2_78235 + (w_78236 * 0.5))), Value(((y02_78240 + h4_78241) + 6.2))}), listed({Value((a2_78235 + (w_78236 * 0.72))), Value(((y02_78240 + h4_78241) + 4.5))})}), roof5_78238}; invoke(t173848, NM(274), SITE(116055), t173849, uint32_t(2)); }); });
}
}
{ double f3_78244 = 0.0;
for (; (f3_78244 < (h4_78241 / 3.0)); (f3_78244 = (f3_78244 + 1.0))) {
{
double y_78245 = (y02_78240 + (f3_78244 * 3.0));
for (Walk t173851(listed({Value(0.1), Value(0.4), Value(0.7)})); t173851.next();) { Value u_78246 = t173851.now();
(void)({ const Value t173852 = P15_78230; ({ const Value t173853[] = {Value((a2_78235 + (w_78236 * num(u_78246)))), Value((y_78245 + 0.4)), Value((w_78236 * 0.18)), Value(1.9), ({ const Value t173854[] = {K_78227, ({ const Value t173855[] = {get(i_78228, NM(136), SITE(116056)), Value(({ double t173856 = (num(e_78233->v) * 9.0); (t173856 + f3_78244); })), Value(double(i32((num(u_78246) * 9.0)) | i32(0.0)))}; call(G.hash_259, undefined, t173855, uint32_t(3)); })}; call(G.pane3_2491, undefined, t173854, uint32_t(2)); })}; invoke(t173852, NM(112), SITE(116057), t173853, uint32_t(5)); }); });
}
(void)({ const Value t173857 = P15_78230; ({ const Value t173858[] = {Value((a2_78235 - 0.9)), Value((y_78245 - 0.1)), Value((w_78236 + 1.8)), Value(0.24), pale2_78232}; invoke(t173857, NM(112), SITE(116058), t173858, uint32_t(5)); }); });
(void)({ const Value t173859 = P15_78230; ({ const Value t173860[] = {({ Arr* t173861 = array(3); t173861->push(listed({listed({Value((a2_78235 - 0.8)), Value((y_78245 + 1.0))}), listed({Value(((a2_78235 + w_78236) + 0.8)), Value((y_78245 + 1.0))})})); spread(t173861, ({ const Value t173862[] = {P15_78230, Value((a2_78235 - 0.8)), Value(((a2_78235 + w_78236) + 0.8)), Value(4.0), Value(y_78245), Value((y_78245 + 2.7))}; call(G.rows__2841, undefined, t173862, uint32_t(6)); })); spread(t173861, (less(get(P15_78230, NM(264), SITE(116059)), Value(2.4), 1) ? ({ const Value t173863[] = {P15_78230, Value((a2_78235 - 0.8)), Value(((a2_78235 + w_78236) + 0.8)), Value(20.0), Value(y_78245), Value((y_78245 + 1.0))}; call(G.rows__2841, undefined, t173863, uint32_t(6)); }) : Value(array()))); Value{t173861}; }), pale2_78232, Value(1.0)}; invoke(t173859, NM(275), SITE(116060), t173860, uint32_t(3)); }); });
}
} }
(void)({ const Value t173864 = P15_78230; ({ const Value t173865[] = {listed({listed({listed({Value(((a2_78235 + w_78236) + 0.8)), Value(y02_78240)}), listed({Value(((a2_78235 + w_78236) + 4.0)), Value(0.0)})}), listed({listed({Value(((a2_78235 + w_78236) + 0.8)), Value((y02_78240 + 1.0))}), listed({Value(((a2_78235 + w_78236) + 4.0)), Value(1.0)})})}), pale2_78232, Value(1.3)}; invoke(t173864, NM(275), SITE(116061), t173865, uint32_t(3)); }); });
if (less(f12736(9.0, T5_78229, e_78233), Value(0.7), 0)) {
(void)({ double t173868 = (6.0 + (3.0 * num(f12736(10.0, T5_78229, e_78233)))); Value t173869 = ({ Value t173866 = get(i_78228, NM(136), SITE(116062)); add(t173866, e_78233->v); }); f3055(K_78227, P15_78230, Value(((a2_78235 + w_78236) + 4.6)), Value(t173868), t173869, ({ const Value t173867[] = {G.LEAF2_2797}; call(mat5_78231, undefined, t173867, uint32_t(1)); }), TX(2142)); });
}
}
} }
return undefined;
}
// spongeboats 88629
Value w12776(const Call& c) { Globals& G = *now_; (void)c;     Value K_78500 = c[0]; Value i_78501 = c[1]; Value T5_78502 = c[2]; 
Value F6_78503 = ({ const Value t174663[] = {K_78500, i_78501, T5_78502}; call(G.float_2739, undefined, t174663, uint32_t(3)); }); Value P15_78504 = ({ const Value t174664[] = {K_78500, ({ const Value t174665 = F6_78503; ({ const Value t174666[] = {Value(0.0)}; invoke(t174665, NM(113), SITE(116499), t174666, uint32_t(1)); }); }), ({ const Value t174667 = F6_78503; ({ const Value t174668[] = {Value(1.0)}; invoke(t174667, NM(270), SITE(116500), t174668, uint32_t(1)); }); }), get(F6_78503, NM(264), SITE(116501)), get(T5_78502, NM(49), SITE(116502))}; call(G.pen5_2492, undefined, t174664, uint32_t(5)); }); const Value t174669 = T5_78502; needObject(t174669); Value mat5_78505 = get(t174669, NM(269), SITE(116503)); Value r_78506 = get(t174669, NM(157), SITE(116504));
(void)({ const Value t174670 = P15_78504; ({ const Value t174671[] = {Value((-26.0)), Value(0.8), Value(52.0), Value(0.3), ({ const Value t174672[] = {listed({Value(170.0), Value(156.0), Value(130.0)})}; call(mat5_78505, undefined, t174672, uint32_t(1)); })}; invoke(t174670, NM(112), SITE(116505), t174671, uint32_t(5)); }); });
(void)({ const Value t174673 = P15_78504; ({ const Value t174674[] = {({ const Value t174675[] = {P15_78504, Value((-26.0)), Value(26.0), Value(12.0), Value((-2.4)), Value(1.0)}; call(G.rows__2841, undefined, t174675, uint32_t(6)); }), ({ const Value t174676[] = {listed({Value(140.0), Value(122.0), Value(98.0)})}; call(mat5_78505, undefined, t174676, uint32_t(1)); }), Value(Jmax(1.4, (0.3 * num(get(P15_78504, NM(264), SITE(116506))))))}; invoke(t174673, NM(275), SITE(116507), t174674, uint32_t(3)); }); });
{ double e_78507 = 0.0;
for (; (e_78507 < 3.0); (e_78507 = (e_78507 + 1.0))) {
{
Value z_78508 = add(get(i_78501, NM(138), SITE(116508)), Value(5.0)); double X_78509 = ({ double t174678 = (num(get(i_78501, NM(78), SITE(116509))) - 17.0); (t174678 + (e_78507 * 16.5)); }); Value Q5_78510 = ({ const Value t174679[] = {K_78500, ({ const Value t174680 = K_78500; ({ const Value t174681[] = {Value(X_78509), z_78508}; invoke(t174680, NM(322), SITE(116510), t174681, uint32_t(2)); }); }), ({ const Value t174682 = K_78500; ({ const Value t174683[] = {Value((0.07 * std::sin(({ double t174684 = (num(get(K_78500, NM(153), SITE(116511))) * 0.9); (t174684 + e_78507); })))), z_78508}; invoke(t174682, NM(323), SITE(116512), t174683, uint32_t(2)); }); }), Value(({ Value t174685 = get(K_78500, NM(201), SITE(116513)); (num(t174685) / num(add(z_78508, get(K_78500, NM(313), SITE(116514))))); })), get(T5_78502, NM(49), SITE(116515)), Value((truthy(double(i32(e_78507) & i32(1.0))) ? (-1.0) : 1.0))}; call(G.pen5_2492, undefined, t174679, uint32_t(6)); }); Value blue2_78511 = ({ const Value t174686[] = {({ Value t174688 = listed({listed({Value(62.0), Value(108.0), Value(160.0)}), listed({Value(182.0), Value(72.0), Value(60.0)}), listed({Value(70.0), Value(140.0), Value(130.0)})}); element(t174688, Jmod(num(({ double t174687 = e_78507; add(Value(t174687), get(i_78501, NM(136), SITE(116516))); })), 3.0)); })}; call(mat5_78505, undefined, t174686, uint32_t(1)); });
(void)({ const Value t174689 = Q5_78510; ({ const Value t174690[] = {listed({listed({Value((-5.8)), Value(0.2)}), listed({Value((-6.4)), Value(2.0), Value((-6.0)), Value(2.4)}), listed({Value(0.0), Value(1.4), Value(5.6), Value(3.0)}), listed({Value(6.8), Value(3.4), Value(5.0), Value(0.1)}), listed({Value(0.0), Value((-0.3)), Value((-5.8)), Value(0.2)})}), ({ const Value t174691[] = {listed({Value(240.0), Value(240.0), Value(234.0)})}; call(mat5_78505, undefined, t174691, uint32_t(1)); })}; invoke(t174689, NM(512), SITE(116517), t174690, uint32_t(2)); }); });
(void)({ const Value t174692 = Q5_78510; ({ const Value t174693[] = {listed({listed({Value((-6.1)), Value(1.9)}), listed({Value(0.0), Value(0.9), Value(5.9), Value(2.5)}), listed({Value(6.0), Value(2.9)}), listed({Value(0.0), Value(1.4), Value((-6.1)), Value(2.4)})}), blue2_78511, Value(false)}; invoke(t174692, NM(512), SITE(116518), t174693, uint32_t(3)); }); });
(void)({ const Value t174694 = Q5_78510; ({ const Value t174695[] = {Value((-4.0)), Value(1.6), Value(3.2), Value(2.2), ({ const Value t174696[] = {listed({Value(240.0), Value(240.0), Value(234.0)})}; call(mat5_78505, undefined, t174696, uint32_t(1)); })}; invoke(t174694, NM(112), SITE(116519), t174695, uint32_t(5)); }); });
(void)({ const Value t174697 = Q5_78510; ({ const Value t174698[] = {Value((-4.4)), Value(3.7), Value(4.0), Value(0.3), blue2_78511}; invoke(t174697, NM(112), SITE(116520), t174698, uint32_t(5)); }); });
(void)({ const Value t174699 = Q5_78510; ({ const Value t174700[] = {Value((-3.6)), Value(2.4), Value(1.0), Value(0.8), ({ const Value t174701[] = {K_78500, Value(0.3)}; call(G.glass_2809, undefined, t174701, uint32_t(2)); })}; invoke(t174699, NM(112), SITE(116521), t174700, uint32_t(5)); }); });
(void)({ const Value t174702 = Q5_78510; ({ const Value t174703[] = {listed({listed({listed({Value(1.6), Value(1.4)}), listed({Value(1.6), Value(7.4)})}), listed({listed({Value((-4.6)), Value(3.8)}), listed({Value((-4.8)), Value(6.0)})})}), ({ const Value t174704[] = {listed({Value(176.0), Value(140.0), Value(96.0)})}; call(mat5_78505, undefined, t174704, uint32_t(1)); }), Value(1.7)}; invoke(t174702, NM(275), SITE(116522), t174703, uint32_t(3)); }); });
(void)({ const Value t174705 = Q5_78510; ({ const Value t174706[] = {listed({listed({listed({Value((-4.8)), Value(5.8)}), listed({Value(1.6), Value(6.8)})}), listed({listed({Value(1.6), Value(7.2)}), listed({Value(6.0), Value(3.0)})})}), ({ const Value t174707[] = {listed({Value(140.0), Value(122.0), Value(98.0)})}; call(mat5_78505, undefined, t174707, uint32_t(1)); }), Value(0.9)}; invoke(t174705, NM(275), SITE(116523), t174706, uint32_t(3)); }); });
{ double k_78512 = 0.0;
for (; (k_78512 < 9.0); (k_78512 = (k_78512 + 1.0))) {
(void)({ const Value t174709 = Q5_78510; ({ const Value t174710[] = {({ const Value t174711[] = {Value(double(i32(num(({ Value t174712 = get(i_78501, NM(136), SITE(116524)); add(t174712, Value(k_78512)); }))) & i32(1023.0))), Value(((-4.2) + (k_78512 * 0.66))), Value((5.3 + (k_78512 * 0.1))), Value(0.3), Value(0.34), Value(8.0), Value(0.5)}; call(G.blob2_2506, undefined, t174711, uint32_t(7)); }), ({ const Value t174713[] = {(truthy(double(i32(k_78512) & i32(1.0))) ? listed({Value(206.0), Value(170.0), Value(100.0)}) : listed({Value(186.0), Value(146.0), Value(84.0)}))}; call(mat5_78505, undefined, t174713, uint32_t(1)); }), Value(false)}; invoke(t174709, NM(274), SITE(116525), t174710, uint32_t(3)); }); });
} }
}
} }
{ double e_78513 = 0.0;
for (; (e_78513 < 10.0); (e_78513 = (e_78513 + 1.0))) {
(void)({ const Value t174715 = P15_78504; ({ const Value t174716[] = {({ const Value t174717[] = {Value(e_78513), Value((18.0 + (Jmod(e_78513, 4.0) * 1.0))), Value((1.4 + (double(i32(e_78513) >> (u32(2.0) & 31)) * 0.6))), Value(0.5), Value(0.4), Value(9.0), Value(0.5)}; call(G.blob2_2506, undefined, t174717, uint32_t(7)); }), ({ const Value t174718[] = {(truthy(double(i32(e_78513) & i32(1.0))) ? listed({Value(214.0), Value(180.0), Value(112.0)}) : listed({Value(190.0), Value(152.0), Value(90.0)}))}; call(mat5_78505, undefined, t174718, uint32_t(1)); })}; invoke(t174715, NM(274), SITE(116526), t174716, uint32_t(2)); }); });
} }
if (truthy(({ const Value t174719[] = {K_78500}; call(G.day13_2806, undefined, t174719, uint32_t(1)); }))) {
{
(void)({ const Value t174720[] = {K_78500, P15_78504, Value(16.0), Value(1.1), ({ const Value t174721[] = {listed({Value(72.0), Value(110.0), Value(126.0)})}; call(mat5_78505, undefined, t174721, uint32_t(1)); }), ({ const Value t174722[] = {listed({Value(150.0), Value(108.0), Value(84.0)})}; call(mat5_78505, undefined, t174722, uint32_t(1)); }), Value(0.0)}; call(G.body_2811, undefined, t174720, uint32_t(7)); });
(void)({ const Value t174723[] = {K_78500, P15_78504, Value((-22.0)), Value(1.1), ({ const Value t174724[] = {listed({Value(226.0), Value(214.0), Value(180.0)})}; call(mat5_78505, undefined, t174724, uint32_t(1)); }), ({ const Value t174725[] = {listed({Value(188.0), Value(146.0), Value(116.0)})}; call(mat5_78505, undefined, t174725, uint32_t(1)); }), Value(1.0)}; call(G.body_2811, undefined, t174723, uint32_t(7)); });
}
}
(void)({ const Value t174726[] = {K_78500, P15_78504, listed({listed({Value((-26.0)), Value(4.0)}), listed({Value(0.0), Value(4.0)}), listed({Value(26.0), Value(4.0)})}), G.WARM18_2794, Value(1.0), Value(3.0)}; call(G.lampRow_2548, undefined, t174726, uint32_t(6)); });
return undefined;
}
// raccoons 89334
Value w12847(const Call& c) { Globals& G = *now_; (void)c;     Value K_79010 = c[0]; Value q2_79011 = c[1]; Value T5_79012 = c[2]; 
Value P15_79013 = ({ const Value t176301[] = {K_79010, T5_79012}; call(G.S0_2843, undefined, t176301, uint32_t(2)); }); Value f3_79014 = get(T5_79012, NM(181), SITE(117377));
(void)({ const Value t176302 = P15_79013; ({ const Value t176303[] = {listed({listed({Value((-0.36)), Value(0.0)}), listed({Value((-0.42)), Value(0.9)}), listed({Value(0.42), Value(0.9)}), listed({Value(0.36), Value(0.0)})}), ({ const Value t176304[] = {listed({Value(92.0), Value(112.0), Value(96.0)})}; call(f3_79014, undefined, t176304, uint32_t(1)); })}; invoke(t176302, NM(274), SITE(117378), t176303, uint32_t(2)); }); });
(void)({ const Value t176305 = P15_79013; ({ const Value t176306[] = {listed({listed({Value((-0.5)), Value(0.9)}), listed({Value((-0.3)), Value(1.1)}), listed({Value(0.5), Value(1.3)}), listed({Value(0.56), Value(1.16)})}), ({ const Value t176307[] = {listed({Value(82.0), Value(100.0), Value(88.0)})}; call(f3_79014, undefined, t176307, uint32_t(1)); })}; invoke(t176305, NM(274), SITE(117379), t176306, uint32_t(2)); }); });
{ double e_79015 = 0.0;
for (; (e_79015 < 3.0); (e_79015 = (e_79015 + 1.0))) {
{
Value a2_79016 = ({ Value t176309 = listed({Value((-1.1)), Value(0.06), Value(1.2)}); element(t176309, e_79015); }); double b_79017 = ((e_79015 == 1.0) ? 0.92 : 0.0); double d_79018 = ((e_79015 == 2.0) ? (-1.0) : 1.0); Value g_79019 = ({ const Value t176310[] = {listed({Value(122.0), Value(120.0), Value(114.0)})}; call(f3_79014, undefined, t176310, uint32_t(1)); });
(void)({ const Value t176311 = P15_79013; ({ const Value t176312[] = {listed({listed({Value((num(a2_79016) - (0.3 * d_79018))), Value(b_79017)}), listed({Value((num(a2_79016) - (0.36 * d_79018))), Value((b_79017 + 0.36)), a2_79016, Value((b_79017 + 0.34))}), listed({add(a2_79016, Value((0.3 * d_79018))), Value((b_79017 + 0.3)), add(a2_79016, Value((0.28 * d_79018))), Value(b_79017)})}), g_79019}; invoke(t176311, NM(512), SITE(117380), t176312, uint32_t(2)); }); });
double h4_79020 = ((b_79017 + 0.34) + (0.03 * std::sin(({ double t176313 = (num(get(K_79010, NM(153), SITE(117381))) * 2.0); (t176313 + e_79015); })))); double W9_79021 = Jmax(1.6, (0.12 * num(get(T5_79012, NM(264), SITE(117382)))));
(void)({ const Value t176314 = P15_79013; ({ const Value t176315[] = {listed({listed({add(a2_79016, Value((0.2 * d_79018))), Value((h4_79020 + 0.06))}), listed({add(a2_79016, Value((0.22 * d_79018))), Value((h4_79020 + 0.2))}), listed({add(a2_79016, Value((0.3 * d_79018))), Value((h4_79020 + 0.1))})}), g_79019}; invoke(t176314, NM(274), SITE(117383), t176315, uint32_t(2)); }); });
(void)({ const Value t176316 = P15_79013; ({ const Value t176317[] = {listed({listed({add(a2_79016, Value((0.32 * d_79018))), Value((h4_79020 + 0.1))}), listed({add(a2_79016, Value((0.38 * d_79018))), Value((h4_79020 + 0.19))}), listed({add(a2_79016, Value((0.4 * d_79018))), Value((h4_79020 + 0.06))})}), g_79019}; invoke(t176316, NM(274), SITE(117384), t176317, uint32_t(2)); }); });
(void)({ const Value t176318 = P15_79013; ({ const Value t176319[] = {listed({listed({add(a2_79016, Value((0.18 * d_79018))), Value((h4_79020 + 0.02))}), listed({add(a2_79016, Value((0.28 * d_79018))), Value((h4_79020 + 0.12))}), listed({add(a2_79016, Value((0.4 * d_79018))), Value((h4_79020 + 0.08))}), listed({add(a2_79016, Value((0.52 * d_79018))), Value((h4_79020 - 0.06))}), listed({add(a2_79016, Value((0.34 * d_79018))), Value((h4_79020 - 0.11))}), listed({add(a2_79016, Value((0.2 * d_79018))), Value((h4_79020 - 0.08))})}), g_79019}; invoke(t176318, NM(274), SITE(117385), t176319, uint32_t(2)); }); });
(void)({ const Value t176320 = P15_79013; ({ const Value t176321[] = {listed({listed({add(a2_79016, Value((0.26 * d_79018))), Value((h4_79020 + 0.05))}), listed({add(a2_79016, Value((0.42 * d_79018))), Value((h4_79020 + 0.04))}), listed({add(a2_79016, Value((0.44 * d_79018))), Value((h4_79020 - 0.02))}), listed({add(a2_79016, Value((0.28 * d_79018))), Value((h4_79020 - 0.02))})}), ({ const Value t176322[] = {listed({Value(46.0), Value(44.0), Value(44.0)})}; call(f3_79014, undefined, t176322, uint32_t(1)); }), Value(false)}; invoke(t176320, NM(274), SITE(117386), t176321, uint32_t(3)); }); });
(void)({ const Value t176323 = P15_79013; ({ const Value t176324[] = {listed({listed({listed({Value((num(a2_79016) - (0.3 * d_79018))), Value((b_79017 + 0.1))}), listed({Value((num(a2_79016) - (0.68 * d_79018))), Value((b_79017 + 0.16))})})}), g_79019, Value(W9_79021)}; invoke(t176323, NM(275), SITE(117387), t176324, uint32_t(3)); }); });
(void)({ const Value t176325 = P15_79013; ({ const Value t176326[] = {({ const Value t176327 = listed({Value(0.38), Value(0.5), Value(0.62)}); ({ const Value t176328[] = {Value(function(w12848, "", 1, {a2_79016, Value(d_79018), Value(b_79017)}, 2))}; invoke(t176327, NM(16), SITE(117388), t176328, uint32_t(1)); }); }), ({ const Value t176329[] = {listed({Value(58.0), Value(56.0), Value(54.0)})}; call(f3_79014, undefined, t176329, uint32_t(1)); }), Value(W9_79021)}; invoke(t176325, NM(275), SITE(117389), t176326, uint32_t(3)); }); });
if (less(get(K_79010, NM(1347), SITE(117390)), Value(0.3), 1)) {
{
(void)({ Value t176333 = get(K_79010, NM(159), SITE(117392)); ({ const Value t176332 = ({ const Value t176330 = K_79010; ({ const Value t176331[] = {listed({Value(220.0), Value(255.0), Value(190.0)}), Value(0.8)}; invoke(t176330, NM(262), SITE(117391), t176331, uint32_t(2)); }); }); set(t176333, NM(27), t176332, SITE(117393)); t176332; }); });
(void)({ const Value t176334 = get(K_79010, NM(159), SITE(117394)); ({ const Value t176335[] = {({ const Value t176336 = P15_79013; ({ const Value t176337[] = {add(a2_79016, Value((0.32 * d_79018)))}; invoke(t176336, NM(113), SITE(117395), t176337, uint32_t(1)); }); }), ({ const Value t176338 = P15_79013; ({ const Value t176339[] = {Value((b_79017 + 0.37))}; invoke(t176338, NM(270), SITE(117396), t176339, uint32_t(1)); }); }), Value(1.4), Value(1.2)}; invoke(t176334, NM(46), SITE(117397), t176335, uint32_t(4)); }); });
}
}
}
} }
{ double e_79023 = 0.0;
for (; (e_79023 < 4.0); (e_79023 = (e_79023 + 1.0))) {
(void)({ const Value t176341 = P15_79013; ({ const Value t176342[] = {Value(((-1.8) + (e_79023 * 1.1))), Value(0.0), Value(0.2), Value(0.12), ({ const Value t176343[] = {({ Value t176344 = G.LOUD_2835; element(t176344, e_79023); })}; call(f3_79014, undefined, t176343, uint32_t(1)); }), Value(false)}; invoke(t176341, NM(112), SITE(117398), t176342, uint32_t(6)); }); });
} }
return undefined;
}
// function 90360
Value w12933(const Call& c) { Globals& G = *now_; (void)c;     Value e_79246 = c[0]; 
return ({ const Value t176781 = ({ const Value t176780[] = {e_79246}; call(G.day15_2876, undefined, t176780, uint32_t(1)); }); !truthy(t176781) ? t176781 : Value(less(get(get(e_79246, NM(150), SITE(117667)), NM(133), SITE(117668)), Value(0.3), 0)); });
}
// species 90533
Value w12942(const Call& c) { (void)c;     Value r_79255 = c[0]; 
return (less(r_79255, Value(0.4), 0) ? listed({TX(2142), Value(5.0), Value(10.0)}) : (less(r_79255, Value(0.64), 0) ? listed({TX(8585), Value(8.0), Value(15.0)}) : (less(r_79255, Value(0.84), 0) ? listed({TX(8583), Value(3.0), Value(5.0)}) : listed({TX(8581), Value(1.0), Value(2.0)}))));
}
// function 90624
Value w12948(const Call& c) { Globals& G = *now_; (void)c;     Value K_79274 = c[0]; Value n3_79275 = c[1]; Value z_79276 = c[2]; Value l_79277 = restArgs(c, 3); 
(void)({ const Value t176813 = G.more6_2848; ({ Arr* t176814 = array(4); t176814->push(K_79274); t176814->push(n3_79275); t176814->push(z_79276); spread(t176814, l_79277); const Value t176814r = invoke(t176813, NM(510), SITE(117706), t176814->a, uint32_t(t176814->n)); keep(t176814); t176814r; }); });
if (truthy(({ const Value t176817 = get(({ Value t176815 = get(K_79274, NM(399), SITE(117707)); element(t176815, get(K_79274, NM(400), SITE(117708))); }), NM(3114), SITE(117709)); truthy(t176817) ? t176817 : get(({ Value t176816 = get(K_79274, NM(399), SITE(117710)); element(t176816, get(K_79274, NM(402), SITE(117711))); }), NM(3114), SITE(117712)); }))) {
(void)({ const Value t176818[] = {K_79274, z_79276}; call(G.back2_2864, undefined, t176818, uint32_t(2)); });
}
return undefined;
}
// r 91388
Value f13029(double q3_79622, Value sd_79614, Box* i_79617) { Globals& G = *now_; 
return ({ const Value t177391[] = {sd_79614, Value((6.0 + q3_79622)), i_79617->v}; call(G.hash_259, undefined, t177391, uint32_t(3)); });
}
// column 91397
Value w13030(const Call& c) { Globals& G = *now_; (void)c;     Value B13_79623 = c[0]; Value w_79624 = c[1]; Value h4_79625 = c[2]; Value sd_79626 = c[3]; 
Value l_79628 = Value(array()); double n3_79629 = 26.0;
{ double i_79632 = 0.0;
for (; (i_79632 <= n3_79629); (i_79632 = (i_79632 + 1.0))) {
(void)({ const Value t177393 = l_79628; ({ const Value t177394[] = {listed({Value((-f13031((i_79632 / n3_79629), w_79624))), Value(((num(h4_79625) * i_79632) / n3_79629))})}; invoke(t177393, NM(2), SITE(118078), t177394, uint32_t(1)); }); });
} }
{ double i_79633 = n3_79629;
for (; (i_79633 >= 0.0); (i_79633 = (i_79633 - 1.0))) {
(void)({ const Value t177396 = l_79628; ({ const Value t177397[] = {listed({Value(f13031((i_79633 / n3_79629), w_79624)), Value(((num(h4_79625) * i_79633) / n3_79629))})}; invoke(t177396, NM(2), SITE(118079), t177397, uint32_t(1)); }); });
} }
(void)({ const Value t177398 = B13_79623; ({ const Value t177399[] = {l_79628, ({ Value t177400 = G.STONE3_2948; element(t177400, Jmod(num(sd_79626), 5.0)); })}; invoke(t177398, NM(274), SITE(118080), t177399, uint32_t(2)); }); });
Value c2_79630 = get(B13_79623, NM(159), SITE(118081));
(void)({ const Value t177401 = c2_79630; invoke(t177401, NM(35), SITE(118082), nullptr, uint32_t(0)); });
(void)({ const Value t177402 = B13_79623; ({ const Value t177403[] = {l_79628}; invoke(t177402, NM(273), SITE(118083), t177403, uint32_t(1)); }); });
(void)({ const Value t177404 = c2_79630; invoke(t177404, NM(184), SITE(118084), nullptr, uint32_t(0)); });
(void)({ const Value t177405 = c2_79630; invoke(t177405, NM(316), SITE(118085), nullptr, uint32_t(0)); });
(void)({ const Value t177406 = B13_79623; ({ const Value t177407[] = {Value((-num(w_79624))), w_79624, Value(6.0), Value((num(h4_79625) - 6.0)), Value(3.2), Value(3.8), Value(0.66), Value(0.5), sd_79626, Value(0.62)}; invoke(t177406, NM(1640), SITE(118086), t177407, uint32_t(10)); }); });
{ double y_79634 = 30.0;
for (; less(Value(y_79634), h4_79625, 0); (void)(y_79634 = (y_79634 + 34.0))) {
{
(void)({ const Value t177409 = B13_79623; ({ const Value t177410[] = {Value((-num(w_79624))), Value(y_79634), Value((2.0 * num(w_79624))), Value(5.0), listed({Value(44.0), Value(52.0), Value(56.0)}), Value(0.0)}; invoke(t177409, NM(112), SITE(118087), t177410, uint32_t(6)); }); });
(void)({ const Value t177411 = B13_79623; ({ const Value t177412[] = {Value((-num(w_79624))), Value((y_79634 + 0.3)), Value((2.0 * num(w_79624))), Value(3.0), add(sd_79626, Value(y_79634))}; invoke(t177411, NM(72), SITE(118088), t177412, uint32_t(5)); }); });
if (truthy(get(B13_79623, NM(145), SITE(118089)))) {
(void)({ const Value t177413 = B13_79623; ({ const Value t177414[] = {Value(0.0), Value((y_79634 + 3.0)), Value((num(w_79624) * 0.8)), G.WARM20_2941, Value(0.3)}; invoke(t177413, NM(239), SITE(118090), t177414, uint32_t(5)); }); });
}
}
} }
(void)({ const Value t177415 = B13_79623; ({ const Value t177416[] = {Value(((-num(w_79624)) * 0.7)), Value(0.0), Value((num(w_79624) * 1.4)), h4_79625, Value(0.5)}; invoke(t177415, NM(15), SITE(118091), t177416, uint32_t(5)); }); });
(void)({ const Value t177417 = c2_79630; invoke(t177417, NM(40), SITE(118092), nullptr, uint32_t(0)); });
(void)({ const Value t177418 = B13_79623; ({ const Value t177419[] = {Value((-1.6)), Value(0.0), Value(3.2), h4_79625, ({ const Value t177420 = B13_79623; ({ const Value t177421[] = {G.COOL2_2942, Value(0.5), Value(0.16)}; invoke(t177420, NM(131), SITE(118093), t177421, uint32_t(3)); }); }), Value(0.0)}; invoke(t177418, NM(112), SITE(118094), t177419, uint32_t(6)); }); });
return undefined;
}
// low 91436
Value w13034(const Call& c) { Globals& G = *now_; (void)c;     Value B13_79648 = c[0]; Value w_79649 = c[1]; Value h4_79650 = c[2]; Value sd_79651 = c[3]; 
double x_79652 = ((-num(w_79649)) / 2.0); Box* i_79653 = box(Value(0.0));
while (({ double t177446 = x_79652; (t177446 < ((num(w_79649) / 2.0) - 5.0)); })) {
{
double W9_79655 = ({ double t177448 = (7.0 + (7.0 * num(f13035(1.0, sd_79651, i_79653)))); Jmin(t177448, ({ double t177447 = (num(w_79649) / 2.0); (t177447 - x_79652); })); }); double hh_79656 = (num(h4_79650) * (0.4 + (0.6 * num(f13035(2.0, sd_79651, i_79653))))); Value st4_79657 = ({ Value t177449 = listed({element(G.STONE3_2948, 0.0), element(G.STONE3_2948, 2.0), listed({Value(178.0), Value(134.0), Value(108.0)}), listed({Value(140.0), Value(152.0), Value(152.0)})}); element(t177449, double(i32((num(f13035(3.0, sd_79651, i_79653)) * 4.0)) | i32(0.0))); });
if (less(f13035(4.0, sd_79651, i_79653), Value(0.22), 0)) {
{
(void)({ const Value t177450 = B13_79648; ({ const Value t177451[] = {listed({listed({Value(x_79652), Value(0.0)}), listed({Value(x_79652), Value((hh_79656 * 0.3))}), listed({Value(x_79652), Value((hh_79656 * 0.8)), Value((x_79652 + (W9_79655 / 2.0))), Value((hh_79656 * 0.8))}), listed({Value((x_79652 + W9_79655)), Value((hh_79656 * 0.8)), Value((x_79652 + W9_79655)), Value((hh_79656 * 0.3))}), listed({Value((x_79652 + W9_79655)), Value(0.0)})}), st4_79657}; invoke(t177450, NM(274), SITE(118105), t177451, uint32_t(2)); }); });
(void)({ const Value t177452 = B13_79648; ({ const Value t177453[] = {Value((x_79652 + 1.0)), Value(((x_79652 + W9_79655) - 1.0)), Value(1.0), Value((hh_79656 * 0.4)), Value(2.6), Value(3.2), Value(0.6), Value(0.5), add(sd_79651, i_79653->v), Value(0.7)}; invoke(t177452, NM(1640), SITE(118106), t177453, uint32_t(10)); }); });
}
} else {
{
(void)({ const Value t177454 = B13_79648; ({ const Value t177455[] = {Value(x_79652), Value(0.0), Value(W9_79655), Value(hh_79656), st4_79657}; invoke(t177454, NM(112), SITE(118107), t177455, uint32_t(5)); }); });
(void)({ const Value t177456 = B13_79648; ({ const Value t177457[] = {Value((x_79652 + 0.6)), Value(((x_79652 + W9_79655) - 0.6)), Value(0.6), Value((hh_79656 - 0.6)), Value(2.7), Value(3.4), Value(0.6), Value(0.54), add(sd_79651, i_79653->v), Value(0.68)}; invoke(t177456, NM(1640), SITE(118108), t177457, uint32_t(10)); }); });
(void)({ const Value t177458 = B13_79648; ({ const Value t177459[] = {Value(x_79652), Value(hh_79656), Value(W9_79655), Value(1.6), add(sd_79651, i_79653->v)}; invoke(t177458, NM(72), SITE(118109), t177459, uint32_t(5)); }); });
}
}
(void)(x_79652 = (x_79652 + (W9_79655 + 0.4)));
(i_79653->v = Value((num(i_79653->v) + 1.0)));
}
}
return undefined;
}
// pong 91894
Value w13086(const Call& c) { Globals& G = *now_; (void)c;     Value B13_79962 = c[0]; 
(void)({ const Value t178125 = B13_79962; ({ const Value t178126[] = {Value((-1.37)), Value(0.7), Value(2.74), Value(0.07), listed({Value(54.0), Value(110.0), Value(142.0)})}; invoke(t178125, NM(112), SITE(118366), t178126, uint32_t(5)); }); });
for (Walk t178127(listed({Value((-1.0)), Value(0.95)})); t178127.next();) { Value x_79963 = t178127.now();
(void)({ const Value t178128 = B13_79962; ({ const Value t178129[] = {listed({listed({x_79963, Value(0.0)}), listed({x_79963, Value(0.7)})}), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.07)}; invoke(t178128, NM(49), SITE(118367), t178129, uint32_t(3)); }); });
}
(void)({ const Value t178130 = B13_79962; ({ const Value t178131[] = {listed({listed({Value(0.0), Value(0.77)}), listed({Value(0.0), Value(0.92)})}), G.WHITE18_2961, Value(0.03)}; invoke(t178130, NM(49), SITE(118368), t178131, uint32_t(3)); }); });
return undefined;
}
// PLANTER 92846
Value w13175(const Call& c) { Globals& G = *now_; (void)c;     Value B13_80265 = c[0]; Value w_80266 = c[1]; Value h4_80267 = c[2]; Value sd_80268 = c[3]; 
(void)({ const Value t178800 = B13_80265; ({ const Value t178801[] = {Value(((-num(w_80266)) / 2.0)), Value(0.0), w_80266, Value(0.5), element(G.STONE3_2948, 2.0)}; invoke(t178800, NM(112), SITE(118837), t178801, uint32_t(5)); }); });
(void)({ const Value t178802 = B13_80265; ({ const Value t178803[] = {Value(((-num(w_80266)) / 2.0)), Value(0.5), w_80266, h4_80267, sd_80268, Value(1.1)}; invoke(t178802, NM(72), SITE(118838), t178803, uint32_t(6)); }); });
Value c2_80269 = get(B13_80265, NM(159), SITE(118839));
(void)({ const Value t178804 = c2_80269; invoke(t178804, NM(179), SITE(118840), nullptr, uint32_t(0)); });
{ double i_80270 = 0.0;
for (; ({ double t178806 = i_80270; (t178806 < (num(w_80266) * 4.0)); }); (i_80270 = (i_80270 + 1.0))) {
{
double x_80271 = ({ double t178808 = ((-num(w_80266)) / 2.0); (t178808 + (num(w_80266) * num(({ const Value t178807[] = {sd_80268, Value(i_80270)}; call(G.hash_259, undefined, t178807, uint32_t(2)); })))); }); double y_80272 = (0.6 + (num(h4_80267) * num(({ const Value t178809[] = {sd_80268, Value(i_80270), Value(2.0)}; call(G.hash_259, undefined, t178809, uint32_t(3)); }))));
(void)({ const Value t178810 = c2_80269; ({ const Value t178811[] = {Value((x_80271 + 0.09)), Value(y_80272)}; invoke(t178810, NM(186), SITE(118841), t178811, uint32_t(2)); }); });
(void)({ const Value t178812 = c2_80269; ({ const Value t178813[] = {Value(x_80271), Value(y_80272), Value(0.09), Value(0.0), Value(G.TAU48_2994)}; invoke(t178812, NM(195), SITE(118842), t178813, uint32_t(5)); }); });
}
} }
(void)({ const Value t178817 = ({ const Value t178814 = B13_80265; ({ const Value t178815[] = {({ Value t178816 = listed({listed({Value(232.0), Value(120.0), Value(110.0)}), listed({Value(240.0), Value(196.0), Value(90.0)}), listed({Value(226.0), Value(226.0), Value(236.0)}), listed({Value(186.0), Value(140.0), Value(220.0)})}); element(t178816, double(i32(num(sd_80268)) & i32(3.0))); })}; invoke(t178814, NM(595), SITE(118843), t178815, uint32_t(1)); }); }); set(c2_80269, NM(27), t178817, SITE(118844)); t178817; });
(void)({ const Value t178818 = c2_80269; invoke(t178818, NM(181), SITE(118845), nullptr, uint32_t(0)); });
return undefined;
}
// b 93155
Value w13195(const Call& c) { (void)c;      
return Value(100000000.0);
}
// rock 95946
Value w13317(const Call& c) { Globals& G = *now_; (void)c;     Value K_80925 = c[0]; Value i_80926 = c[1]; Value B13_80927 = c[2]; Value T5_80928 = c[3]; Value P15_80929 = c[4]; Value mat5_80930 = c[5]; Value F6_80931 = c[6]; 
const Value t180637 = K_80925; needObject(t180637); Value c2_80932 = get(t180637, NM(159), SITE(119885)); Value L3_80933 = get(t180637, NM(191), SITE(119886)); double y_80934 = 5.4;
for (Walk t180638(listed({Value((-12.0)), Value((-4.0)), Value(4.0), Value(12.0)})); t180638.next();) { Value x_80935 = t180638.now();
(void)({ const Value t180639 = P15_80929; ({ const Value t180640[] = {listed({listed({listed({x_80935, Value((y_80934 + 0.4))}), listed({x_80935, Value((y_80934 + 60.0))})})}), ({ const Value t180641[] = {listed({Value(96.0), Value(100.0), Value(104.0)})}; call(mat5_80930, undefined, t180641, uint32_t(1)); }), Value(Jmax(1.0, (0.07 * num(get(P15_80929, NM(264), SITE(119887))))))}; invoke(t180639, NM(275), SITE(119888), t180640, uint32_t(3)); }); });
}
for (Walk t180642(listed({Value((-13.0)), Value((-6.5)), Value(0.0), Value(6.5), Value(13.0)})); t180642.next();) { Value x_80936 = t180642.now();
{
(void)({ const Value t180644 = ({ const Value t180643[] = {listed({Value(120.0), Value(122.0), Value(124.0)})}; call(mat5_80930, undefined, t180643, uint32_t(1)); }); set(c2_80932, NM(178), t180644, SITE(119889)); t180644; });
(void)({ const double t180645 = Jmax(1.0, (0.14 * num(get(P15_80929, NM(264), SITE(119890))))); set(c2_80932, NM(182), Value(t180645), SITE(119891)); t180645; });
(void)({ const Value t180646 = c2_80932; invoke(t180646, NM(179), SITE(119892), nullptr, uint32_t(0)); });
(void)({ const Value t180647 = c2_80932; ({ const Value t180648[] = {({ const Value t180649 = B13_80927; ({ const Value t180650[] = {x_80936}; invoke(t180649, NM(113), SITE(119893), t180650, uint32_t(1)); }); }), ({ const Value t180651 = B13_80927; ({ const Value t180652[] = {Value(y_80934)}; invoke(t180651, NM(270), SITE(119894), t180652, uint32_t(1)); }); })}; invoke(t180647, NM(186), SITE(119895), t180648, uint32_t(2)); }); });
(void)({ const Value t180653 = c2_80932; ({ const Value t180654[] = {({ const Value t180655 = F6_80931; ({ const Value t180656[] = {x_80936}; invoke(t180655, NM(113), SITE(119896), t180656, uint32_t(1)); }); }), ({ const Value t180657 = F6_80931; ({ const Value t180658[] = {Value(y_80934)}; invoke(t180657, NM(270), SITE(119897), t180658, uint32_t(1)); }); })}; invoke(t180653, NM(185), SITE(119898), t180654, uint32_t(2)); }); });
(void)({ const Value t180659 = c2_80932; invoke(t180659, NM(183), SITE(119899), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t180660 = P15_80929; ({ const Value t180661[] = {({ Arr* t180662 = array(3); t180662->push(listed({listed({Value((-14.0)), Value((y_80934 + 0.5))}), listed({Value(14.0), Value((y_80934 + 0.5))})})); t180662->push(listed({listed({Value((-14.0)), Value(y_80934)}), listed({Value(14.0), Value(y_80934)})})); spread(t180662, ({ const Value t180663 = global(NM(174), SITE(119900)); ({ const Value t180664[] = {made(SHAPE(12), {Value(14.0)}), Value(function(w13318, "", 2, {Value(y_80934)}, 2))}; invoke(t180663, NM(130), SITE(119901), t180664, uint32_t(2)); }); })); Value{t180662}; }), ({ const Value t180665[] = {listed({Value(176.0), Value(118.0), Value(78.0)})}; call(mat5_80930, undefined, t180665, uint32_t(1)); }), Value(Jmax(1.2, (0.1 * num(get(P15_80929, NM(264), SITE(119902))))))}; invoke(t180660, NM(275), SITE(119903), t180661, uint32_t(3)); }); });
{ double e_80939 = (-3.0);
for (; (e_80939 <= 3.0); (e_80939 = (e_80939 + 1.0))) {
{
double x_80940 = (e_80939 * 4.0);
(void)({ const Value t180667 = P15_80929; ({ const Value t180668[] = {Value((x_80940 - 0.9)), Value((y_80934 - 0.28)), Value(1.8), Value(0.24), ({ const Value t180669[] = {listed({Value(60.0), Value(64.0), Value(68.0)})}; call(mat5_80930, undefined, t180669, uint32_t(1)); })}; invoke(t180667, NM(112), SITE(119904), t180668, uint32_t(5)); }); });
(void)({ const Value t180672 = ({ const Value t180670 = K_80925; ({ const Value t180671[] = {listed({Value(255.0), Value(236.0), Value(200.0)}), Value(0.94)}; invoke(t180670, NM(262), SITE(119905), t180671, uint32_t(2)); }); }); set(c2_80932, NM(27), t180672, SITE(119906)); t180672; });
(void)({ const Value t180673 = c2_80932; ({ const Value t180674[] = {({ const Value t180675 = P15_80929; ({ const Value t180676[] = {Value((x_80940 - 0.8))}; invoke(t180675, NM(113), SITE(119907), t180676, uint32_t(1)); }); }), ({ const Value t180677 = P15_80929; ({ const Value t180678[] = {Value((y_80934 - 0.28))}; invoke(t180677, NM(270), SITE(119908), t180678, uint32_t(1)); }); }), Value((1.6 * num(get(P15_80929, NM(264), SITE(119909))))), Value(Jmax(1.4, (0.07 * num(get(P15_80929, NM(264), SITE(119910))))))}; invoke(t180673, NM(46), SITE(119911), t180674, uint32_t(4)); }); });
(void)({ const Value t180679[] = {K_80925, ({ const Value t180680 = P15_80929; ({ const Value t180681[] = {Value(x_80940)}; invoke(t180680, NM(113), SITE(119912), t180681, uint32_t(1)); }); }), ({ const Value t180682 = P15_80929; ({ const Value t180683[] = {Value((y_80934 - 0.4))}; invoke(t180682, NM(270), SITE(119913), t180683, uint32_t(1)); }); }), Value((2.4 * num(get(P15_80929, NM(264), SITE(119914))))), G.WARM21_3114, Value((0.1 + (0.2 * num(get(L3_80933, NM(223), SITE(119915))))))}; call(G.glow3_2493, undefined, t180679, uint32_t(6)); });
}
} }
(void)({ const Value t180684[] = {K_80925, P15_80929, Value((-13.7)), Value(y_80934), Value(2.6), Value(3.0), mat5_80930}; call(G.vine_3129, undefined, t180684, uint32_t(7)); });
(void)({ const Value t180685[] = {K_80925, P15_80929, Value(13.4), Value(y_80934), Value(1.7), Value(5.0), mat5_80930}; call(G.vine_3129, undefined, t180685, uint32_t(7)); });
return undefined;
}
// room 96011
Value w13322(const Call& c) { Globals& G = *now_; (void)c;     Value i_80972 = c[0]; 
return ({ Obj* t180763 = object(1); copyInto(t180763, ({ Value t180765 = G.ROOM10_3127; element(t180765, ({ const Value t180764[] = {i_80972}; call(G.kindOf6_3123, undefined, t180764, uint32_t(1)); })); })); Value{t180763}; });
}
// function 96804
Value w13379(const Call& c) { (void)c;   const Value A3_81244 = c.fn->held_()[0]; const Value B13_81245 = c.fn->held_()[1];  Value __81250 = c[0]; Value e_81251 = c[1]; 
return f13378(Value((num(e_81251) / 16.0)), A3_81244, B13_81245);
}
// pencil 98840
Value w13542(const Call& c) { Globals& G = *now_; (void)c;     Value l_82146 = restArgs(c, 0); 
return ({ Arr* t183086 = array(3); t183086->push(TX(4708)); t183086->push(G.pencil__6952); spread(t183086, l_82146); const Value t183086r = call(G.whole_3282, undefined, t183086->a, uint32_t(t183086->n)); keep(t183086); t183086r; });
}
// pick7 99955
Value f13595(double q2_82399, Value seed2_82387) { Globals& G = *now_; 
return ({ Value t183507 = G.BAND_3211; element(t183507, ({ const Value t183506[] = {add(Value((q2_82399 * 5.0)), seed2_82387), Value(8.0)}; call(G.mod2_3278, undefined, t183506, uint32_t(2)); })); });
}
// rockpair 101082
Value w13643(const Call& c) { Globals& G = *now_; (void)c;     Value K_82792 = c[0]; Value i_82793 = c[1]; Value T5_82794 = c[2]; 
Value P15_82795 = ({ const Value t184641[] = {K_82792, get(T5_82794, NM(113), SITE(122001)), ({ const Value t184642 = K_82792; ({ const Value t184643[] = {Value(0.0), get(i_82793, NM(138), SITE(122002))}; invoke(t184642, NM(323), SITE(122003), t184643, uint32_t(2)); }); }), get(T5_82794, NM(264), SITE(122004)), get(T5_82794, NM(49), SITE(122005))}; call(G.pen6_3215, undefined, t184641, uint32_t(5)); }); Value q2_82796 = ({ const Value t184644 = T5_82794; ({ const Value t184645[] = {listed({Value(98.0), Value(92.0), Value(86.0)})}; invoke(t184644, NM(269), SITE(122006), t184645, uint32_t(1)); }); }); Value g_82797 = ({ const Value t184646 = T5_82794; ({ const Value t184647[] = {listed({Value(98.0), Value(114.0), Value(74.0)})}; invoke(t184646, NM(269), SITE(122007), t184647, uint32_t(1)); }); });
(void)({ const Value t184648 = P15_82795; ({ const Value t184649[] = {listed({listed({Value((-9.0)), Value((-0.6))}), listed({Value((-8.4)), Value(4.0)}), listed({Value((-6.4)), Value(7.6)}), listed({Value((-3.6)), Value(9.2)}), listed({Value((-1.0)), Value(7.6)}), listed({Value(0.8), Value(4.0)}), listed({Value(1.6), Value((-0.6))})}), q2_82796}; invoke(t184648, NM(274), SITE(122008), t184649, uint32_t(2)); }); });
(void)({ const Value t184650 = P15_82795; ({ const Value t184651[] = {listed({listed({Value((-6.2)), Value(7.6)}), listed({Value((-3.6)), Value(9.2)}), listed({Value((-1.6)), Value(8.0)}), listed({Value((-3.6)), Value(8.0)})}), g_82797, Value(false)}; invoke(t184650, NM(274), SITE(122009), t184651, uint32_t(3)); }); });
(void)({ const Value t184652 = P15_82795; ({ const Value t184653[] = {listed({listed({Value(6.0), Value((-0.6))}), listed({Value(6.6), Value(2.4)}), listed({Value(8.0), Value(3.9)}), listed({Value(9.6), Value(3.2)}), listed({Value(10.4), Value((-0.6))})}), q2_82796}; invoke(t184652, NM(274), SITE(122010), t184653, uint32_t(2)); }); });
(void)({ const Value t184654 = P15_82795; ({ const Value t184655[] = {listed({listed({listed({Value((-7.0)), Value(2.0)}), listed({Value((-5.0)), Value(5.0)}), listed({Value((-5.6)), Value(7.0)})}), listed({listed({Value((-2.0)), Value(7.0)}), listed({Value((-1.4)), Value(3.0)})})}), ({ const Value t184656 = T5_82794; ({ const Value t184657[] = {listed({Value(70.0), Value(66.0), Value(62.0)})}; invoke(t184656, NM(269), SITE(122011), t184657, uint32_t(1)); }); }), Value(1.0)}; invoke(t184654, NM(275), SITE(122012), t184655, uint32_t(3)); }); });
(void)({ const Value t184658[] = {K_82792, P15_82795, Value((-0.9)), Value(7.6), Value(5.0), Value(1.0), Value(3.0)}; call(G.rope_3236, undefined, t184658, uint32_t(7)); });
(void)({ const Value t184659[] = {K_82792, P15_82795, Value((-3.6)), Value(1.7), listed({Value(214.0), Value(206.0), Value(190.0)}), made(SHAPE(1968), {Value(1.0)})}; call(G.torii_3235, undefined, t184659, uint32_t(6)); });
(void)({ const Value t184660 = get(K_82792, NM(159), SITE(122013)); invoke(t184660, NM(35), SITE(122014), nullptr, uint32_t(0)); });
(void)({ const Value t184661 = get(K_82792, NM(159), SITE(122015)); ({ const Value t184662[] = {Value(0.0), Value(((-9.0) * num(get(P15_82795, NM(264), SITE(122016)))))}; invoke(t184661, NM(200), SITE(122017), t184662, uint32_t(2)); }); });
(void)({ const Value t184663 = get(K_82792, NM(159), SITE(122018)); invoke(t184663, NM(40), SITE(122019), nullptr, uint32_t(0)); });
(void)({ const Value t184664[] = {K_82792, P15_82795, Value((-10.0)), Value(11.0)}; call(G.surf_3355, undefined, t184664, uint32_t(4)); });
return undefined;
}
// surf 101473
Value w13679(const Call& c) { Globals& G = *now_; (void)c;     Value K_83069 = c[0]; Value P15_83070 = c[1]; Value a2_83071 = c[2]; Value b_83072 = c[3]; 
Value col_83073 = ({ const Value t185513 = K_83069; ({ const Value t185514[] = {({ const Value t185515 = K_83069; ({ const Value t185516[] = {get(get(K_83069, NM(191), SITE(122452)), NM(302), SITE(122453)), G.WHITE24_3204, Value(0.6)}; invoke(t185515, NM(263), SITE(122454), t185516, uint32_t(3)); }); }), Value(0.6)}; invoke(t185513, NM(262), SITE(122455), t185514, uint32_t(2)); }); }); double n3_83074 = 7.0;
{ double e_83075 = 0.0;
for (; (e_83075 < n3_83074); (e_83075 = (e_83075 + 1.0))) {
{
double u_83076 = (0.5 + (0.5 * std::sin(({ double t185518 = (num(get(K_83069, NM(153), SITE(122456))) * 0.7); (t185518 + (e_83075 * 1.7)); })))); Value x02_83077 = ({ const Value t185519[] = {a2_83071, b_83072, Value((({ double t185521 = e_83075; (t185521 + (0.3 * num(({ const Value t185520[] = {Value(e_83075), Value(3.0)}; call(G.hash_259, undefined, t185520, uint32_t(2)); })))); }) / n3_83074))}; call(G.mix3_256, undefined, t185519, uint32_t(3)); }); Value x12_83078 = add(x02_83077, Value(({ double t185523 = ((num(b_83072) - num(a2_83071)) / n3_83074); (t185523 * (0.5 + (0.4 * num(({ const Value t185522[] = {Value(e_83075), Value(5.0)}; call(G.hash_259, undefined, t185522, uint32_t(2)); }))))); })));
(void)({ const Value t185524 = P15_83070; ({ const Value t185525[] = {listed({listed({x02_83077, Value((-0.5))}), listed({({ const Value t185526[] = {x02_83077, x12_83078, Value(0.5)}; call(G.mix3_256, undefined, t185526, uint32_t(3)); }), Value((0.05 + ((0.7 * u_83076) * num(({ const Value t185527[] = {Value(e_83075), Value(7.0)}; call(G.hash_259, undefined, t185527, uint32_t(2)); }))))), x12_83078, Value((-0.5))}), listed({({ const Value t185528[] = {x02_83077, x12_83078, Value(0.5)}; call(G.mix3_256, undefined, t185528, uint32_t(3)); }), Value((-0.3)), x02_83077, Value((-0.5))})}), col_83073, Value(false)}; invoke(t185524, NM(512), SITE(122457), t185525, uint32_t(3)); }); });
}
} }
return undefined;
}
// rail 101762
Value w13711(const Call& c) { Globals& G = *now_; (void)c;     Value t_83227 = c[0]; 
return Value(Jmin(1.0, ({ double t185808 = ({ double t185806 = (0.06 + (0.7 * num(({ const Value t185804[] = {t_83227, Value(8.2), Value(1.2)}; call(G.bump_3387, undefined, t185804, uint32_t(3)); })))); (t185806 + (0.4 * num(({ const Value t185805[] = {t_83227, Value(13.0), Value(3.0)}; call(G.bump_3387, undefined, t185805, uint32_t(3)); })))); }); (t185808 + (0.9 * num(({ const Value t185807[] = {t_83227, Value(19.6), Value(2.0)}; call(G.bump_3387, undefined, t185807, uint32_t(3)); })))); })));
}
// during 103177
Value w13852(const Call& c) { (void)c;     Value a2_84068 = c[0]; Value b_84069 = c[1]; Value t188259 = c[2]; if (t188259.undef()) t188259 = Value(function(w13853, "f3", 0, {}, 2)); Value f3_84070 = t188259; 
return Value(function(w13854, "", 1, {a2_84068, b_84069, f3_84070}, 2));
}
// function 104229
Value w13935(const Call& c) { (void)c;   const double q2_84416 = num(c.fn->held_()[0]);  Value n3_84417 = c[0]; 
return Value(less(n3_84417, Value(q2_84416), 3));
}
// function 104915
Value w13977(const Call& c) { (void)c;   const Value r_84562 = c.fn->held_()[0];  Value q2_84563 = c[0]; 
return Value(less(r_84562, element(q2_84563, 1.0), 0));
}
// function 105025
Value w13984(const Call& c) { (void)c;   const Value side7_84587 = c.fn->held_()[0]; const Value X_84585 = c.fn->held_()[1]; const Value D10_84586 = c.fn->held_()[2];  Value q2_84588 = c[0]; 
return Value((((equal(element(q2_84588, 2.0), side7_84587) && (std::fabs((num(X_84585) - num(element(q2_84588, 0.0)))) < 6.0)) && less(D10_84586, add(element(q2_84588, 1.0), Value(7.0)), 0)) && (less(D10_84586, Value((num(element(q2_84588, 1.0)) - 7.0)), 1) || less(element(q2_84588, 1.0), Value(30.0), 0))));
}
// across2 105311
Value w13998(const Call& c) { Globals& G = *now_; (void)c;     Value l_84628 = c[0]; Value d_84629 = c[1]; 
double j_84630 = 1.0;
while ((({ double t189143 = j_84630; (t189143 < (num(lengthOf(l_84628, SITE(124657))) - 1.0)); }) && less(get(element(l_84628, j_84630), NM(247), SITE(124658)), d_84629, 0))) {
(j_84630 = (j_84630 + 1.0));
}
Value a2_84631 = element(l_84628, (j_84630 - 1.0)); Value b_84632 = element(l_84628, j_84630);
return ({ const Value t189144[] = {get(a2_84631, NM(202), SITE(124659)), get(b_84632, NM(202), SITE(124660)), ({ const Value t189145[] = {Value(({ double t189147 = (num(d_84629) - num(get(a2_84631, NM(247), SITE(124661)))); (t189147 / Jmax(0.01, ({ Value t189146 = get(b_84632, NM(247), SITE(124662)); (num(t189146) - num(get(a2_84631, NM(247), SITE(124663)))); }))); }))}; call(G.clamp4_255, undefined, t189145, uint32_t(1)); })}; call(G.mix3_256, undefined, t189144, uint32_t(3)); });
}
// dim8 107593
Value w14134(const Call& c) { (void)c;     Value c2_85490 = c[0]; Value f3_85491 = c[1]; 
return listed({Value((num(element(c2_85490, 0.0)) * num(f3_85491))), Value((num(element(c2_85490, 1.0)) * num(f3_85491))), Value((num(element(c2_85490, 2.0)) * num(f3_85491)))});
}
// bulbs 107699
Value w14156(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X02_85589 = c[0]; Value X12_85590 = c[1]; Value d_85591 = c[2]; Value y_85592 = c[3]; Value n3_85593 = c[4]; Value t190504 = c[5]; if (t190504.undef()) t190504 = Value(0.4); Value sag_85594 = t190504; Value t190505 = c[6]; if (t190505.undef()) t190505 = get(G.C2_3649, NM(286), SITE(125433)); Value c2_85595 = t190505; 
{ double i_85596 = 0.0;
for (; less(Value(i_85596), n3_85593, 0); (i_85596 = (i_85596 + 1.0))) {
{
double u_85597 = ((i_85596 + 0.5) / num(n3_85593)); Value X_85598 = add(X02_85589, Value(((num(X12_85590) - num(X02_85589)) * u_85597))); double Y_85599 = (num(y_85592) - (((num(sag_85594) * 4.0) * u_85597) * (1.0 - u_85597)));
{
double e_85600 = (truthy(get(get(self, NM(1810), SITE(125434)), NM(593), SITE(125435))) ? 0.045 : 0.07);
(void)({ const Value t190507 = self; ({ const Value t190508[] = {Value((num(X_85598) - e_85600)), add(X_85598, Value(e_85600)), Value((Y_85599 - (e_85600 * 1.3))), Value((Y_85599 + e_85600)), d_85591, c2_85595, Value(2.0)}; invoke(t190507, NM(366), SITE(125436), t190508, uint32_t(7)); }); });
if (truthy(get(get(self, NM(1810), SITE(125437)), NM(593), SITE(125438)))) {
{
double u1_85601 = ((i_85596 + 1.5) / num(n3_85593)); double Z6_85602 = ((u1_85601 > 1.0) ? 0.0 : 1.0);
if (truthy(Z6_85602)) {
(void)({ const Value t190509 = self; ({ const Value t190510[] = {X_85598, Value((Y_85599 + e_85600)), d_85591, add(X02_85589, Value(((num(X12_85590) - num(X02_85589)) * u1_85601))), Value(((num(y_85592) - (((num(sag_85594) * 4.0) * u1_85601) * (1.0 - u1_85601))) + e_85600)), d_85591, Value(0.018), get(G.C2_3649, NM(223), SITE(125439))}; invoke(t190509, NM(617), SITE(125440), t190510, uint32_t(8)); }); });
}
}
}
}
}
} }
(void)({ const Value t190511 = get(self, NM(287), SITE(125441)); ({ const Value t190512[] = {made(SHAPE(649), {Value((num(add(X02_85589, X12_85590)) / 2.0)), d_85591, Value((num(y_85592) - num(sag_85594))), Value(3.2), listed({Value(1.0), Value(0.84), Value(0.56)}), Value(0.22), Value(1.0)})}; invoke(t190511, NM(2), SITE(125442), t190512, uint32_t(1)); }); });
return undefined;
}
// function 108495
Value w14243(const Call& c) { Globals& G = *now_; (void)c;   const Value K_86129 = c.fn->held_()[0];  Value X_86231 = c[0]; Value i_86232 = c[1]; Value h4_86233 = c[2]; 
double top3_86234 = ({ double t191786 = (0.35 + (0.5 * std::fabs(std::sin((num(X_86231) * 0.9))))); (t191786 + (0.1 * num(({ const Value t191785[] = {Value(1.0)}; call(h4_86233, undefined, t191785, uint32_t(1)); })))); }); Value c2_86235 = ({ const Value t191787[] = {listed({Value(152.0), Value(86.0), Value(62.0)}), Value((0.84 + (0.2 * num(call(h4_86233, undefined, nullptr, uint32_t(0))))))}; call(G.dim8_3648, undefined, t191787, uint32_t(2)); });
(void)f14227(X_86231, add(X_86231, Value(1.5)), 0.1, 0.5, 0.0, top3_86234, c2_86235, Value(1.0), K_86129);
{ double y_86236 = 0.15;
for (; (y_86236 < (top3_86234 - 0.04)); (void)(y_86236 = (y_86236 + 0.16))) {
(void)({ const Value t191789 = K_86129; ({ const Value t191790[] = {X_86231, add(X_86231, Value(1.5)), Value(y_86236), Value((y_86236 + 0.02)), Value(0.085), ({ const Value t191791[] = {c2_86235, Value(0.7)}; call(G.dim8_3648, undefined, t191791, uint32_t(2)); })}; invoke(t191789, NM(366), SITE(126009), t191790, uint32_t(6)); }); });
} }
{ double e_86237 = 0.0;
for (; (e_86237 < 3.0); (e_86237 = (e_86237 + 1.0))) {
(void)({ const Value t191793 = K_86129; ({ const Value t191794[] = {({ Value t191795 = add(X_86231, Value(0.15)); add(t191795, Value((e_86237 * 0.5))); }), ({ Value t191796 = add(X_86231, Value(0.17)); add(t191796, Value((e_86237 * 0.5))); }), Value(0.0), Value(top3_86234), Value(0.085), ({ const Value t191797[] = {c2_86235, Value(0.74)}; call(G.dim8_3648, undefined, t191797, uint32_t(2)); })}; invoke(t191793, NM(366), SITE(126010), t191794, uint32_t(6)); }); });
} }
if (less(({ const Value t191798[] = {Value(2.0)}; call(h4_86233, undefined, t191798, uint32_t(1)); }), Value(0.3), 0)) {
{ double e_86238 = 0.0;
for (; (e_86238 < 3.0); (e_86238 = (e_86238 + 1.0))) {
(void)({ const Value t191800 = K_86129; ({ const Value t191801[] = {({ Value t191802 = add(X_86231, Value(0.2)); add(t191802, Value((e_86238 * 0.3))); }), ({ Value t191803 = add(X_86231, Value(0.42)); add(t191803, Value((e_86238 * 0.3))); }), Value(0.0), Value(0.1), Value(0.0), Value((0.09 + (0.04 * e_86238))), ({ const Value t191804[] = {c2_86235, Value(1.1)}; call(G.dim8_3648, undefined, t191804, uint32_t(2)); })}; invoke(t191800, NM(112), SITE(126011), t191801, uint32_t(7)); }); });
} }
}
return undefined;
}
// function 110653
Value w14360(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_86759 = c.fn->held_()[0]; const double k_86764 = num(c.fn->held_()[1]);  const Value t193494 = listOf(c[0]); Value x_86774 = element(t193494, 0.0); Value y_86775 = element(t193494, 1.0); Value i_86776 = c[1]; 
return ({ const Value t193495 = c2_86759; const Value t193496 = element(t193495, (truthy(i_86776) ? TX(116) : TX(117))); ({ const Value t193497[] = {Value(({ double t193498 = (G.CELL15_3736 / 2.0); (t193498 + (num(x_86774) * k_86764)); })), Value(({ double t193499 = (G.CELL15_3736 - 1.0); (t193499 - (num(y_86775) * k_86764)); }))}; call(t193496, t193495, t193497, uint32_t(2)); }); });
}
// at15 111414
Value f14519(Value p_87680, Value o_87681, Value h4_87682, Value pt_87668) { 
return ({ const Value t194863[] = {p_87680, o_87681, Value((num(h4_87682) - num(get(p_87680, NM(220), SITE(127793)))))}; call(pt_87668, undefined, t194863, uint32_t(3)); });
}
Value w14519(const Call& c) { (void)c; const Value pt_87668 = c.fn->held_()[0]; return Value(f14519(c[0], c[1], c[2], pt_87668)); }
// function 111506
Value w14561(const Call& c) { (void)c;   const Value o_87818 = c.fn->held_()[0]; const Value e_87826 = c.fn->held_()[1];  Value f3_87827 = c[0]; 
return add(({ const Value t195062[] = {f3_87827}; call(o_87818, undefined, t195062, uint32_t(1)); }), e_87826);
}
// make4 112260
Value w14666(const Call& c) { (void)c;     Value q2_88367 = c[0]; Value roof5_88368 = c[1]; Value how_88369 = c[2]; 
return made(SHAPE(2047), {get(q2_88367, NM(1781), SITE(128642)), get(q2_88367, NM(253), SITE(128643)), get(q2_88367, NM(254), SITE(128644)), get(q2_88367, NM(255), SITE(128645)), get(q2_88367, NM(256), SITE(128646)), get(q2_88367, NM(257), SITE(128647)), get(q2_88367, NM(4), SITE(128648)), get(q2_88367, NM(202), SITE(128649)), get(q2_88367, NM(159), SITE(128650)), get(q2_88367, NM(645), SITE(128651)), get(q2_88367, NM(181), SITE(128652)), get(q2_88367, NM(13), SITE(128653)), get(q2_88367, NM(478), SITE(128654)), get(q2_88367, NM(15), SITE(128655)), get(q2_88367, NM(284), SITE(128656)), get(q2_88367, NM(145), SITE(128657)), ({ const Value t195814 = roof5_88368; truthy(t195814) ? t195814 : null; }), how_88369, Value(array()), Value(0.0), Value(0.0), Value(3.0)});
}
// roam 113452
Value w14721(const Call& c) { Globals& G = *now_; (void)c;      
return G.roam2_7149;
}
// word3 113470
Value w14728(const Call& c) { Globals& G = *now_; (void)c;     Value pos_88499 = c[0]; Value help_88500 = c[1]; Value bike2_88501 = c[2]; Value foot8_88502 = c[3]; 
Value b_88503 = ({ const Value t196052[] = {pos_88499}; call(G.beams2_3818, undefined, t196052, uint32_t(1)); });
if (less(pos_88499, Value(G.ASTRAY_3817), 1)) {
return listed({TX(8970), TX(5046)});
}
if (truthy(get(b_88503, NM(510), SITE(128843)))) {
return listed({glue({(equal(help_88500, Value(2.0)) ? glue({({ const Value t196053 = G.U_21; ({ const Value t196054[] = {TX(2527), pos_88499, Value(1.0)}; invoke(t196053, NM(78), SITE(128844), t196054, uint32_t(3)); }); }), TX(2528)}) : TX(8971)), TX(8972), (truthy(bike2_88501) ? TX(8973) : (truthy(foot8_88502) ? TX(8974) : TX(6795)))}), TX(5046)});
}
if (truthy(get(b_88503, NM(1527), SITE(128845)))) {
return null;
}
if (truthy(get(b_88503, NM(1801), SITE(128846)))) {
return listed({TX(8975), TX(2)});
}
return listed({(equal(help_88500, Value(2.0)) ? glue({TX(8976), ({ const Value t196055 = G.U_21; ({ const Value t196056[] = {TX(2527), Value((-num(pos_88499))), Value(1.0)}; invoke(t196055, NM(78), SITE(128847), t196056, uint32_t(3)); }); })}) : (equal(help_88500, Value(1.0)) ? TX(8977) : TX(8978))), TX(2)});
}
// canopy2 114954
Value w14774(const Call& c) { (void)c;      
Value c2_88709 = ({ const Value t196644 = global(NM(5), SITE(129218)); ({ const Value t196645[] = {TX(19)}; invoke(t196644, NM(41), SITE(129219), t196645, uint32_t(1)); }); });
(void)({ const double t196647 = ({ const double t196646 = 256.0; set(c2_88709, NM(42), Value(t196646), SITE(129220)); t196646; }); set(c2_88709, NM(29), Value(t196647), SITE(129221)); t196647; });
Value x_88710 = ({ const Value t196648 = c2_88709; ({ const Value t196649[] = {TX(20)}; invoke(t196648, NM(43), SITE(129222), t196649, uint32_t(1)); }); }); double n3_88711 = 12.0;
{ double i_88713 = 0.0;
for (; (i_88713 < n3_88711); (i_88713 = (i_88713 + 1.0))) {
{
double a2_88714 = (((i_88713 / n3_88711) * M_PI) * 2.0); double b_88715 = ((((i_88713 + 1.0) / n3_88711) * M_PI) * 2.0);
(void)({ const Value t196651 = x_88710; invoke(t196651, NM(179), SITE(129223), nullptr, uint32_t(0)); });
(void)({ const Value t196652 = x_88710; ({ const Value t196653[] = {Value((128.0 + (std::cos(a2_88714) * 14.0))), Value((128.0 + (std::sin(a2_88714) * 14.0)))}; invoke(t196652, NM(186), SITE(129224), t196653, uint32_t(2)); }); });
(void)({ const Value t196654 = x_88710; ({ const Value t196655[] = {Value((128.0 + (std::cos(a2_88714) * 118.0))), Value((128.0 + (std::sin(a2_88714) * 118.0)))}; invoke(t196654, NM(185), SITE(129225), t196655, uint32_t(2)); }); });
double e_88716 = ((a2_88714 + b_88715) / 2.0);
(void)({ const Value t196656 = x_88710; ({ const Value t196657[] = {Value((128.0 + (std::cos(e_88716) * 110.0))), Value((128.0 + (std::sin(e_88716) * 110.0))), Value((128.0 + (std::cos(b_88715) * 118.0))), Value((128.0 + (std::sin(b_88715) * 118.0)))}; invoke(t196656, NM(242), SITE(129226), t196657, uint32_t(4)); }); });
(void)({ const Value t196658 = x_88710; ({ const Value t196659[] = {Value((128.0 + (std::cos(b_88715) * 14.0))), Value((128.0 + (std::sin(b_88715) * 14.0)))}; invoke(t196658, NM(185), SITE(129227), t196659, uint32_t(2)); }); });
(void)({ const Value t196660 = x_88710; invoke(t196660, NM(184), SITE(129228), nullptr, uint32_t(0)); });
(void)({ const Value t196661 = (truthy(double(i32(i_88713) & i32(1.0))) ? TX(8982) : TX(8983)); set(x_88710, NM(27), t196661, SITE(129229)); t196661; });
(void)({ const Value t196662 = x_88710; invoke(t196662, NM(181), SITE(129230), nullptr, uint32_t(0)); });
(void)({ const Value t196663 = TX(8984); set(x_88710, NM(178), t196663, SITE(129231)); t196663; });
(void)({ const double t196664 = 2.0; set(x_88710, NM(182), Value(t196664), SITE(129232)); t196664; });
(void)({ const Value t196665 = x_88710; invoke(t196665, NM(183), SITE(129233), nullptr, uint32_t(0)); });
}
} }
Value g_88712 = ({ const Value t196666 = x_88710; ({ const Value t196667[] = {Value(110.0), Value(96.0), Value(20.0), Value(128.0), Value(128.0), Value(120.0)}; invoke(t196666, NM(44), SITE(129234), t196667, uint32_t(6)); }); });
(void)({ const Value t196668 = g_88712; ({ const Value t196669[] = {Value(0.0), TX(1541)}; invoke(t196668, NM(45), SITE(129235), t196669, uint32_t(2)); }); });
(void)({ const Value t196670 = g_88712; ({ const Value t196671[] = {Value(1.0), TX(8985)}; invoke(t196670, NM(45), SITE(129236), t196671, uint32_t(2)); }); });
(void)({ const Value t196672 = TX(111); set(x_88710, NM(237), t196672, SITE(129237)); t196672; });
(void)({ const Value t196673 = g_88712; set(x_88710, NM(27), t196673, SITE(129238)); t196673; });
(void)({ const Value t196674 = x_88710; ({ const Value t196675[] = {Value(0.0), Value(0.0), Value(256.0), Value(256.0)}; invoke(t196674, NM(46), SITE(129239), t196675, uint32_t(4)); }); });
(void)({ const Value t196676 = TX(110); set(x_88710, NM(237), t196676, SITE(129240)); t196676; });
(void)({ const Value t196677 = TX(8986); set(x_88710, NM(27), t196677, SITE(129241)); t196677; });
(void)({ const Value t196678 = x_88710; ({ const Value t196679[] = {Value(0.0), Value(0.0), Value(9.0), Value(9.0)}; invoke(t196678, NM(46), SITE(129242), t196679, uint32_t(4)); }); });
return c2_88709;
}
// function 115270
Value w14792(const Call& c) { (void)c;   const double mid5_88760 = num(c.fn->held_()[0]);  Value K_88763 = c[0]; 
return f3584(K_88763, mid5_88760, 1700.0);
}
// peg 115767
Value w14841(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_88944 = c[0]; 
Value M7_88945 = ({ const Value t197207 = self; Value t197206 = get(t197207, NM(3255), SITE(129664)); if (t197206.none()) { t197206 = construct(global(NM(422), SITE(129666)), nullptr, uint32_t(0)); set(t197207, NM(3255), t197206, SITE(129665)); } t197206; });
Value p_88946 = ({ const Value t197208 = M7_88945; ({ const Value t197209[] = {i_88944}; invoke(t197208, NM(196), SITE(129667), t197209, uint32_t(1)); }); });
if (({ Value t197210 = p_88946; equal(t197210, ({ 0.0; undefined; })); })) {
{
if (less(get(M7_88945, NM(197), SITE(129668)), Value(600.0), 1)) {
(void)({ const Value t197211 = M7_88945; invoke(t197211, NM(198), SITE(129669), nullptr, uint32_t(0)); });
}
(void)({ const Value t197212 = M7_88945; ({ const Value t197213[] = {i_88944, (p_88946 = ({ const Value t197214 = self; ({ const Value t197215[] = {Value((num(i_88944) * 40.0)), G.EMPTY_3938}; invoke(t197214, NM(193), SITE(129670), t197215, uint32_t(2)); }); }))}; invoke(t197212, NM(199), SITE(129671), t197213, uint32_t(2)); }); });
}
}
return p_88946;
}
// function 116451
Value w14947(const Call& c) { (void)c;   const Value X2_89595 = c.fn->held_()[0]; const Value r_89596 = c.fn->held_()[1];  Value q2_89598 = c[0]; 
return Value((less(X2_89595, Value((num(get(q2_89598, NM(78), SITE(130833))) - num(r_89596))), 1) && less(X2_89595, add(get(q2_89598, NM(76), SITE(130834)), r_89596), 0)));
}
// got 117918
Value w15159(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_90906 = c[0]; Value q2_90907 = c[1]; 
if (equal(n3_90906, get(self, NM(2782), SITE(133587)))) {
{
(void)({ const Value t201179 = q2_90907; set(self, NM(1664), t201179, SITE(133588)); t201179; });
(void)({ const double t201180 = 0.0; set(self, NM(1414), Value(t201180), SITE(133589)); t201180; });
}
}
return undefined;
}
// herd 117982
Value w15163(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_90919 = c[0]; 
bool first3_90920 = !truthy(get(self, NM(3307), SITE(133669))); Value F6_90921 = ({ const Value t201254 = self; Value t201253 = get(t201254, NM(3307), SITE(133670)); if (!truthy(t201253)) { t201253 = construct(global(NM(422), SITE(133672)), nullptr, uint32_t(0)); set(t201254, NM(3307), t201253, SITE(133671)); } t201253; });
for (Walk t201255(({ const Value t201256 = F6_90921; invoke(t201256, NM(1329), SITE(133673), nullptr, uint32_t(0)); })); t201255.next();) { Value e_90922 = t201255.now();
(void)({ const double t201257 = 0.0; set(e_90922, NM(131), Value(t201257), SITE(133674)); t201257; });
}
(void)({ const Value t201258 = get(q2_90919, NM(1292), SITE(133675)); set(self, NM(1292), t201258, SITE(133676)); t201258; });
(void)({ const Value t201259 = get(q2_90919, NM(2951), SITE(133677)); ({ const Value t201260[] = {Value(function(w15164, "", 2, {F6_90921, q2_90919, Value(first3_90920), self}, 2))}; invoke(t201259, NM(21), SITE(133678), t201260, uint32_t(1)); }); });
(void)({ const Value t201261 = null; set(q2_90919, NM(2951), t201261, SITE(133679)); t201261; });
return undefined;
}
// gx 118235
Value w15197(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_91073 = c[0]; Value x02_91074 = c[1]; Value x12_91075 = c[2]; Value stops2_91076 = c[3]; 
(void)({ const Value t201701 = self; ({ const Value t201702[] = {element(({ const Value t201703[] = {d_91073}; call(G.path3_3981, undefined, t201703, uint32_t(1)); }), 0.0), ({ const Value t201704 = get(self, NM(159), SITE(134074)); ({ const Value t201705[] = {x02_91074, Value(0.0), x12_91075, Value(0.0)}; invoke(t201704, NM(294), SITE(134075), t201705, uint32_t(4)); }); }), stops2_91076}; invoke(t201701, NM(3330), SITE(134076), t201702, uint32_t(3)); }); });
return undefined;
}
// function 118262
Value w15205(const Call& c) { (void)c;     Value __91108 = c[0]; Value i_91109 = c[1]; 
return Value(double(i32(num(i_91109)) & i32(1.0)));
}
// nose 120761
Value w15328(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91492 = c[0]; 
Value o_91493 = ({ const Value t203069[] = {Value(181.0), Value(73.0), Value(236.0), Value(67.0), Value(14.0), Value(0.0), Value(2.0)}; call(G.pan2_4005, undefined, t203069, uint32_t(7)); });
(void)({ const Value t203070 = P15_91492; ({ const Value t203071[] = {o_91493, Value(181.0), Value(240.0), listed({listed({Value(0.0), TX(1517)}), listed({Value(0.25), TX(1544)}), listed({Value(1.0), TX(1456)})})}; invoke(t203070, NM(265), SITE(134533), t203071, uint32_t(4)); }); });
(void)({ const Value t203072 = P15_91492; ({ const Value t203073[] = {({ const Value t203074[] = {Value((-72.0)), Value(200.0), Value(72.0), Value(210.0)}; call(G.bx2_4003, undefined, t203074, uint32_t(4)); }), TX(2645), Value(0.8)}; invoke(t203072, NM(201), SITE(134534), t203073, uint32_t(3)); }); });
(void)({ const Value t203075 = P15_91492; ({ const Value t203076[] = {({ const Value t203077[] = {Value((-73.0)), Value(174.0), Value(73.0), Value(181.0), Value(2.0)}; call(G.bx2_4003, undefined, t203077, uint32_t(5)); }), TX(242), Value(0.5)}; invoke(t203075, NM(201), SITE(134535), t203076, uint32_t(3)); }); });
(void)({ const Value t203078[] = {P15_91492, ({ const Value t203079[] = {Value((-26.0)), Value(212.0), Value(26.0), Value(228.0), Value(5.0)}; call(G.bx2_4003, undefined, t203079, uint32_t(5)); }), Value(212.0), Value(228.0), Value(1.6)}; call(G.one6_4046, undefined, t203078, uint32_t(5)); });
(void)({ Value t203080 = listed({Value(116.0), Value(65.0), Value(170.0), Value(60.0), Value(7.0), Value((-1.0)), Value(1.0)}); f4927(P15_91492, t203080, TX(9), made(SHAPE(2118), {Value(143.0), Value(31.0), Value(0.8)})); });
(void)({ const Value t203081 = P15_91492; ({ const Value t203082[] = {({ const Value t203083[] = {Value(90.0), Value(56.0), Value(114.0), Value(64.0), Value(6.0), Value(1.0), Value(0.0)}; call(G.pan2_4005, undefined, t203083, uint32_t(7)); }), Value(90.0), Value(114.0), listed({listed({Value(0.0), TX(1456), Value(0.1)}), listed({Value(1.0), TX(1456), Value(0.4)})})}; invoke(t203081, NM(265), SITE(134536), t203082, uint32_t(4)); }); });
(void)f4907(P15_91492, ({ const Value t203084[] = {listed({Value(46.0), Value(72.0), Value(3.0)}), listed({Value(68.0), Value(72.0), Value(3.0)}), listed({Value(70.0), Value(86.0), Value(5.0)}), listed({Value(48.0), Value(86.0), Value(3.0)})}; call(G.pp_4002, undefined, t203084, uint32_t(4)); }), Value(72.0), Value(86.0), Value(57.0), Value(79.0), 5.0, undefined);
(void)({ const Value t203085 = P15_91492; ({ const Value t203086[] = {TX(1946), ({ const Value t203087[] = {Value(62.0), Value(55.0), Value(71.0), Value(60.0), Value(1.4)}; call(G.bx2_4003, undefined, t203087, uint32_t(5)); })}; invoke(t203085, NM(286), SITE(134537), t203086, uint32_t(2)); }); });
(void)({ const Value t203088[] = {P15_91492, ({ const Value t203089[] = {Value(74.0), Value(34.0), Value(82.0), Value(36.0), Value(2.0)}; call(G.pan2_4005, undefined, t203089, uint32_t(5)); }), Value(74.0), Value(82.0)}; call(G.hole2_4028, undefined, t203088, uint32_t(4)); });
(void)({ const Value t203090[] = {P15_91492, Value(34.0), Value(53.0), TX(2616), Value(73.0), Value(64.0)}; call(G.bump2_7179, undefined, t203090, uint32_t(6)); });
(void)({ const Value t203091 = P15_91492; ({ const Value t203092[] = {Value(0.0), Value(60.0), Value(33.0), Value(16.5)}; invoke(t203091, NM(614), SITE(134538), t203092, uint32_t(4)); }); });
(void)({ const Value t203093 = P15_91492; ({ const Value t203094[] = {({ const Value t203095[] = {Value((-15.8)), Value(52.4), Value(15.8), Value(67.6), Value(1.0)}; call(G.bx2_4003, undefined, t203095, uint32_t(5)); }), G.KEI_4022}; invoke(t203093, NM(201), SITE(134539), t203094, uint32_t(2)); }); });
return undefined;
}
// lid 121454
Value w15383(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91601 = c[0]; 
(void)({ const Value t203937 = P15_91601; ({ const Value t203938[] = {({ const Value t203939[] = {Value((-122.0)), Value(94.0), Value(122.0), Value(104.0)}; call(G.bx2_4003, undefined, t203939, uint32_t(4)); }), TX(2645), Value(0.9)}; invoke(t203937, NM(201), SITE(134776), t203938, uint32_t(3)); }); });
return undefined;
}
// tops 121768
Value w15405(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91641 = c[0]; Value x_91642 = c[1]; Value y_91643 = c[2]; Value t204210 = c[3]; if (t204210.undef()) t204210 = TX(46); Value col_91644 = t204210; 
return ({ const Value t204211 = P15_91641; ({ const Value t204212[] = {({ const Value t204213[] = {Value((num(x_91642) - 4.0)), y_91643, add(x_91642, Value(4.0)), add(y_91643, Value(3.4)), Value(1.0)}; call(G.bx2_4003, undefined, t204213, uint32_t(5)); }), col_91644}; invoke(t204211, NM(126), SITE(134844), t204212, uint32_t(2)); }); });
}
// flat8 123243
Value w15523(const Call& c) { (void)c;     Value q2_91957 = c[0]; 
return ({ Obj* t205735 = object(7); t205735->put(NM(4), get(q2_91957, NM(4), SITE(135332))); t205735->put(NM(202), get(q2_91957, NM(202), SITE(135333))); t205735->put(NM(699), ({ const Value t205736 = get(q2_91957, NM(699), SITE(135334)); truthy(t205736) ? t205736 : Value(100.0); })); t205735->put(NM(681), Value(true)); copyInto(t205735, ({ const Value t205737 = get(q2_91957, NM(1649), SITE(135335)); truthy(t205737) ? t205737 : Value(object()); })); t205735->put(NM(596), get(q2_91957, NM(596), SITE(135336))); t205735->put(NM(386), get(q2_91957, NM(386), SITE(135337))); Value{t205735}; });
}
// flip2 126755
Value w15707(const Call& c) { (void)c;     Value a2_92775 = c[0]; 
return ({ const Value t211787 = ({ const Value t211785 = a2_92775; ({ const Value t211786[] = {Value(function(w15708, "", 1, {}, 2))}; invoke(t211785, NM(16), SITE(137399), t211786, uint32_t(1)); }); }); invoke(t211787, NM(221), SITE(137400), nullptr, uint32_t(0)); });
}
// function 126767
Value w15711(const Call& c) { Globals& G = *now_; (void)c;     Value s2_92785 = c[0]; 
return ({ const Value t211800[] = {({ const Value t211801[] = {s2_92785}; call(G.list2_4156, undefined, t211801, uint32_t(1)); }), Value(true)}; call(G.curve3_4157, undefined, t211800, uint32_t(2)); });
}
// band6 129165
Value w15820(const Call& c) { (void)c;     Value P15_93346 = c[0]; Value d_93347 = c[1]; Value y02_93348 = c[2]; Value ym_93349 = c[3]; Value y12_93350 = c[4]; Value col_93351 = c[5]; Value a2_93352 = c[6]; 
return ({ const Value t216637 = P15_93346; ({ const Value t216638[] = {d_93347, y02_93348, y12_93350, listed({listed({Value(0.0), col_93351, Value(0.0)}), listed({Value(({ double t216639 = (num(ym_93349) - num(y02_93348)); (t216639 / (num(y12_93350) - num(y02_93348))); })), col_93351, a2_93352}), listed({Value(1.0), col_93351, Value(0.0)})})}; invoke(t216637, NM(265), SITE(139016), t216638, uint32_t(4)); }); });
}
// bonnet 130139
Value w15859(const Call& c) { (void)c;     Value P15_93564 = c[0]; 
(void)({ const Value t218235 = P15_93564; ({ const Value t218236[] = {TX(11490), Value((-20.0)), Value((-15.0)), listed({listed({Value(0.0), TX(1517)}), listed({Value(0.6), TX(1544)}), listed({Value(1.0), TX(1456)})})}; invoke(t218235, NM(265), SITE(139658), t218236, uint32_t(4)); }); });
(void)({ const Value t218237 = P15_93564; ({ const Value t218238[] = {TX(11491), Value(0.4), TX(2589), Value(0.6)}; invoke(t218237, NM(203), SITE(139659), t218238, uint32_t(4)); }); });
(void)({ const Value t218239 = P15_93564; ({ const Value t218240[] = {TX(11492), Value(0.9), TX(242), Value(1.0)}; invoke(t218239, NM(203), SITE(139660), t218240, uint32_t(4)); }); });
(void)({ const Value t218241 = P15_93564; ({ const Value t218242[] = {TX(11493), Value(0.9), TX(242), Value(1.0)}; invoke(t218241, NM(203), SITE(139661), t218242, uint32_t(4)); }); });
return undefined;
}
// dash 134444
Value w16034(const Call& c) { Globals& G = *now_; (void)c;     Value P15_94715 = c[0]; 
(void)({ const Value t225721 = P15_94715; ({ const Value t225722[] = {({ const Value t225723[] = {Value(24.0), Value(26.0), Value(22.0), Value(6.6), Value(2.4)}; call(G.box6_4164, undefined, t225723, uint32_t(5)); }), TX(242)}; invoke(t225721, NM(201), SITE(142557), t225722, uint32_t(2)); }); });
(void)({ const Value t225724 = P15_94715; ({ const Value t225725[] = {({ const Value t225726[] = {Value(25.2), Value(27.2), Value(19.6), Value(4.2), Value(1.4)}; call(G.box6_4164, undefined, t225726, uint32_t(5)); }), Value(27.0), Value(31.6), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t225724, NM(265), SITE(142558), t225725, uint32_t(4)); }); });
(void)({ const Value t225727 = P15_94715; ({ const Value t225728[] = {({ const Value t225729[] = {Value(34.0), Value(32.4), Value(2.4), Value(18.0)}; call(G.box6_4164, undefined, t225729, uint32_t(4)); }), TX(242)}; invoke(t225727, NM(201), SITE(142559), t225728, uint32_t(2)); }); });
Value d_94716 = ({ const Value t225730[] = {TX(12972)}; call(G.shut_4161, undefined, t225730, uint32_t(1)); });
(void)({ const Value t225731 = P15_94715; ({ const Value t225732[] = {d_94716, listed({Value(30.0), Value(32.0), Value(34.0)})}; invoke(t225731, NM(201), SITE(142560), t225732, uint32_t(2)); }); });
(void)({ const Value t225733 = P15_94715; ({ const Value t225734[] = {d_94716, Value((-31.0)), Value((-15.6)), listed({listed({Value(0.0), listed({Value(30.0), Value(32.0), Value(34.0)}), Value(0.0)}), listed({Value(0.55), listed({Value(58.0), Value(62.0), Value(65.0)}), Value(0.8)}), listed({Value(1.0), listed({Value(98.0), Value(103.0), Value(107.0)}), Value(0.9)})})}; invoke(t225733, NM(265), SITE(142561), t225734, uint32_t(4)); }); });
Value w_94717 = ({ const Value t225735[] = {TX(12973)}; call(G.shut_4161, undefined, t225735, uint32_t(1)); });
(void)({ const Value t225736 = P15_94715; ({ const Value t225737[] = {w_94717, Value((-46.0)), Value((-31.0)), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(25.0)})}), listed({Value(1.0), listed({Value(40.0), Value(43.0), Value(45.0)})})})}; invoke(t225736, NM(265), SITE(142562), t225737, uint32_t(4)); }); });
{ double x_94718 = 34.0;
for (; (x_94718 < 128.0); (void)(x_94718 = (x_94718 + 3.0))) {
(void)({ const Value t225739 = P15_94715; ({ const Value t225740[] = {glue({TX(260), Value(x_94718), TX(12974)}), Value(0.3), listed({Value(66.0), Value(70.0), Value(73.0)}), Value(0.4)}; invoke(t225739, NM(203), SITE(142563), t225740, uint32_t(4)); }); });
} }
for (Walk t225741(listed({Value((-33.0)), Value((-35.0)), Value((-37.0)), Value((-39.0))})); t225741.next();) { Value y_94719 = t225741.now();
(void)({ const Value t225742 = P15_94715; ({ const Value t225743[] = {glue({TX(12394), y_94719, TX(12975), Value((num(y_94719) - 0.8))}), Value(0.3), listed({Value(66.0), Value(70.0), Value(73.0)}), Value(0.4)}; invoke(t225742, NM(203), SITE(142564), t225743, uint32_t(4)); }); });
}
(void)({ const Value t225744 = P15_94715; ({ const Value t225745[] = {({ const Value t225746[] = {TX(12976)}; call(G.run4_4162, undefined, t225746, uint32_t(1)); }), Value(1.1), listed({Value(176.0), Value(182.0), Value(186.0)}), Value(0.9)}; invoke(t225744, NM(203), SITE(142565), t225745, uint32_t(4)); }); });
(void)({ const Value t225747 = P15_94715; ({ const Value t225748[] = {({ const Value t225749[] = {TX(12977)}; call(G.shut_4161, undefined, t225749, uint32_t(1)); }), Value((-60.0)), Value((-42.0)), listed({listed({Value(0.0), TX(242)}), listed({Value(1.0), listed({Value(42.0), Value(45.0), Value(47.0)})})})}; invoke(t225747, NM(265), SITE(142566), t225748, uint32_t(4)); }); });
(void)({ const Value t225750 = P15_94715; ({ const Value t225751[] = {({ const Value t225752[] = {TX(12978)}; call(G.shut_4161, undefined, t225752, uint32_t(1)); }), Value((-46.0)), Value((-17.4)), listed({listed({Value(0.0), listed({Value(26.0), Value(28.0), Value(30.0)})}), listed({Value(0.8), listed({Value(34.0), Value(37.0), Value(39.0)})}), listed({Value(1.0), listed({Value(16.0), Value(17.0), Value(18.0)})})})}; invoke(t225750, NM(265), SITE(142567), t225751, uint32_t(4)); }); });
(void)({ const Value t225753 = P15_94715; ({ const Value t225754[] = {({ const Value t225755[] = {TX(12979)}; call(G.run4_4162, undefined, t225755, uint32_t(1)); }), Value(0.6), listed({Value(104.0), Value(109.0), Value(113.0)}), Value(0.6)}; invoke(t225753, NM(203), SITE(142568), t225754, uint32_t(4)); }); });
(void)({ const Value t225756 = P15_94715; ({ const Value t225757[] = {({ const Value t225758[] = {Value(37.0), Value((-38.8)), Value(18.0), Value(6.0), Value(0.7)}; call(G.box6_4164, undefined, t225758, uint32_t(5)); }), listed({Value(10.0), Value(11.0), Value(12.0)})}; invoke(t225756, NM(201), SITE(142569), t225757, uint32_t(2)); }); });
(void)({ const Value t225759 = P15_94715; ({ const Value t225760[] = {({ const Value t225761[] = {Value(37.0), Value((-38.8)), Value(18.0), Value(6.0), Value(0.7)}; call(G.box6_4164, undefined, t225761, uint32_t(5)); }), Value(0.4), TX(2632), Value(0.7)}; invoke(t225759, NM(203), SITE(142570), t225760, uint32_t(4)); }); });
(void)({ const Value t225762 = P15_94715; ({ const Value t225763[] = {({ const Value t225764[] = {Value(41.4), Value((-37.0)), Value(9.2), Value(2.4), Value(0.3)}; call(G.box6_4164, undefined, t225764, uint32_t(5)); }), listed({Value(92.0), Value(98.0), Value(88.0)})}; invoke(t225762, NM(201), SITE(142571), t225763, uint32_t(2)); }); });
for (Walk t225765(listed({Value(39.3), Value(52.7)})); t225765.next();) { Value x_94720 = t225765.now();
{
(void)({ const Value t225766 = P15_94715; ({ const Value t225767[] = {({ const Value t225768[] = {x_94720, Value((-35.8)), Value(1.5)}; call(G.ov3_4163, undefined, t225768, uint32_t(3)); }), TX(2632)}; invoke(t225766, NM(201), SITE(142572), t225767, uint32_t(2)); }); });
(void)({ const Value t225769 = P15_94715; ({ const Value t225770[] = {({ const Value t225771[] = {x_94720, Value((-35.8)), Value(0.7)}; call(G.ov3_4163, undefined, t225771, uint32_t(3)); }), TX(242)}; invoke(t225769, NM(201), SITE(142573), t225770, uint32_t(2)); }); });
}
}
(void)({ const Value t225772 = P15_94715; ({ const Value t225773[] = {({ const Value t225774[] = {TX(12980)}; call(G.shut_4161, undefined, t225774, uint32_t(1)); }), Value(0.4), TX(242), Value(0.9)}; invoke(t225772, NM(203), SITE(142574), t225773, uint32_t(4)); }); });
(void)({ const Value t225775 = P15_94715; ({ const Value t225776[] = {({ const Value t225777[] = {Value(86.0), Value((-35.6)), Value(6.0), Value(1.6), Value(0.7)}; call(G.box6_4164, undefined, t225777, uint32_t(5)); }), TX(2632), Value(0.8)}; invoke(t225775, NM(201), SITE(142575), t225776, uint32_t(3)); }); });
(void)({ const Value t225778[] = {P15_94715, Value((-45.6)), Value((-43.0)), Value(6.2), Value(12.0), Value(5.0), Value(1.0)}; call(G.vent3_4172, undefined, t225778, uint32_t(7)); });
for (Walk t225779(listed({listed({Value((-37.6)), listed({Value(40.0), Value(43.0), Value(45.0)})}), listed({Value((-33.4)), listed({Value(150.0), Value(30.0), Value(26.0)})})})); t225779.next();) { const Value t225780 = listOf(t225779.now()); Value x_94721 = element(t225780, 0.0); Value c2_94722 = element(t225780, 1.0);
{
(void)({ const Value t225781 = P15_94715; ({ const Value t225782[] = {({ const Value t225783[] = {x_94721, Value((-39.4)), Value(1.7)}; call(G.ov3_4163, undefined, t225783, uint32_t(3)); }), TX(242)}; invoke(t225781, NM(201), SITE(142576), t225782, uint32_t(2)); }); });
(void)({ const Value t225784 = P15_94715; ({ const Value t225785[] = {({ const Value t225786[] = {x_94721, Value((-39.4)), Value(1.3)}; call(G.ov3_4163, undefined, t225786, uint32_t(3)); }), c2_94722}; invoke(t225784, NM(201), SITE(142577), t225785, uint32_t(2)); }); });
(void)({ const Value t225787 = P15_94715; ({ const Value t225788[] = {({ const Value t225789[] = {Value((num(x_94721) - 0.3)), Value((-39.0)), Value(0.5)}; call(G.ov3_4163, undefined, t225789, uint32_t(3)); }), TX(263), Value(0.35)}; invoke(t225787, NM(201), SITE(142578), t225788, uint32_t(3)); }); });
}
}
(void)({ const Value t225790 = P15_94715; ({ const Value t225791[] = {({ const Value t225792[] = {TX(12981)}; call(G.run4_4162, undefined, t225792, uint32_t(1)); }), Value(1.3), TX(2615), Value(1.0)}; invoke(t225790, NM(203), SITE(142579), t225791, uint32_t(4)); }); });
(void)({ const Value t225793 = P15_94715; ({ const Value t225794[] = {({ const Value t225795[] = {Value(40.6), Value((-47.4)), Value(2.7)}; call(G.ov3_4163, undefined, t225795, uint32_t(3)); }), listed({Value(18.0), Value(20.0), Value(21.0)})}; invoke(t225793, NM(201), SITE(142580), t225794, uint32_t(2)); }); });
(void)({ const Value t225796 = P15_94715; ({ const Value t225797[] = {({ const Value t225798[] = {Value(39.8), Value((-46.6)), Value(0.9)}; call(G.ov3_4163, undefined, t225798, uint32_t(3)); }), TX(263), Value(0.3)}; invoke(t225796, NM(201), SITE(142581), t225797, uint32_t(3)); }); });
return undefined;
}
// between4 136134
Value w16114(const Call& c) { Globals& G = *now_; (void)c;     Value x02_95207 = c[0]; Value y02_95208 = c[1]; Value x12_95209 = c[2]; Value y12_95210 = c[3]; Value t229033 = c[4]; if (t229033.undef()) t229033 = Value(0.0); Value b_95211 = t229033; 
return get((G.lane2_4343 = made(SHAPE(2150), {x02_95207, x12_95209, y02_95208, y12_95210, b_95211, glue({({ const Value t229034[] = {x02_95207, y02_95208, x12_95209, y12_95210, b_95211}; call(G.two7_4342, undefined, t229034, uint32_t(5)); }), TX(241), ({ const Value t229035[] = {Value((-num(x12_95209)))}; call(G.N5_4329, undefined, t229035, uint32_t(1)); }), TX(1), ({ const Value t229036[] = {y12_95210}; call(G.N5_4329, undefined, t229036, uint32_t(1)); }), TX(261), ({ const Value t229037[] = {Value((((-num(add(x02_95207, x12_95209))) / 2.0) - num(b_95211)))}; call(G.N5_4329, undefined, t229037, uint32_t(1)); }), TX(1), ({ const Value t229038[] = {Value((num(add(y02_95208, y12_95210)) / 2.0))}; call(G.N5_4329, undefined, t229038, uint32_t(1)); }), TX(231), ({ const Value t229039[] = {Value((-num(x02_95207)))}; call(G.N5_4329, undefined, t229039, uint32_t(1)); }), TX(1), ({ const Value t229040[] = {y02_95208}; call(G.N5_4329, undefined, t229040, uint32_t(1)); }), TX(262)})})), NM(247), SITE(143715));
}
// draw 136237
Value w16127(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95277 = c[0]; Value L3_95278 = c[1]; Value X_95279 = c[2]; 
(void)({ const Value t229177 = P15_95277; ({ const Value t229178[] = {glue({TX(13542), ({ const Value t229179[] = {Value((num(L3_95278) - 4.0))}; call(G.N5_4329, undefined, t229179, uint32_t(1)); })}), Value(1.4), TX(242), Value(0.7)}; invoke(t229177, NM(203), SITE(143735), t229178, uint32_t(4)); }); });
Value q2_95280 = ({ const Value t229180[] = {Value((num(L3_95278) * 0.5))}; call(X_95279, undefined, t229180, uint32_t(1)); });
(void)({ const Value t229181[] = {P15_95277, glue({TX(260), ({ const Value t229182[] = {Value((num(q2_95280) * 0.62))}; call(G.N5_4329, undefined, t229182, uint32_t(1)); }), TX(6781), ({ const Value t229183[] = {Value((num(q2_95280) * 0.62))}; call(G.N5_4329, undefined, t229183, uint32_t(1)); }), TX(1), ({ const Value t229184[] = {Value((num(L3_95278) - 8.0))}; call(G.N5_4329, undefined, t229184, uint32_t(1)); })}), Value(0.3), Value(2.0)}; call(G.fold_4335, undefined, t229181, uint32_t(4)); });
(void)({ const Value t229185[] = {P15_95277, glue({TX(260), ({ const Value t229186[] = {Value((num(q2_95280) * 0.12))}; call(G.N5_4329, undefined, t229186, uint32_t(1)); }), TX(13484), ({ const Value t229187[] = {Value((num(q2_95280) * 0.12))}; call(G.N5_4329, undefined, t229187, uint32_t(1)); }), TX(1), ({ const Value t229188[] = {Value((num(L3_95278) - 10.0))}; call(G.N5_4329, undefined, t229188, uint32_t(1)); })}), Value(0.2), Value(1.4)}; call(G.fold_4335, undefined, t229185, uint32_t(4)); });
(void)({ const Value t229189[] = {P15_95277, Value((num(q2_95280) * 0.62)), Value((num(q2_95280) * 0.62)), Value(0.0), add(L3_95278, Value(20.0)), Value(1.6), Value(9.0)}; call(G.swell_4330, undefined, t229189, uint32_t(7)); });
(void)({ const Value t229190 = P15_95277; ({ const Value t229191[] = {glue({TX(260), ({ const Value t229192[] = {Value(((-num(({ const Value t229193[] = {L3_95278}; call(X_95279, undefined, t229193, uint32_t(1)); }))) - 9.0))}; call(G.N5_4329, undefined, t229192, uint32_t(1)); }), TX(1), ({ const Value t229194[] = {Value((num(L3_95278) - 24.0))}; call(G.N5_4329, undefined, t229194, uint32_t(1)); }), TX(241), ({ const Value t229195[] = {add(({ const Value t229196[] = {L3_95278}; call(X_95279, undefined, t229196, uint32_t(1)); }), Value(9.0))}; call(G.N5_4329, undefined, t229195, uint32_t(1)); }), TX(1), ({ const Value t229197[] = {Value((num(L3_95278) - 24.0))}; call(G.N5_4329, undefined, t229197, uint32_t(1)); }), TX(241), ({ const Value t229198[] = {add(({ const Value t229199[] = {L3_95278}; call(X_95279, undefined, t229199, uint32_t(1)); }), Value(9.0))}; call(G.N5_4329, undefined, t229198, uint32_t(1)); }), TX(1), ({ const Value t229200[] = {add(L3_95278, Value(6.0))}; call(G.N5_4329, undefined, t229200, uint32_t(1)); }), TX(241), ({ const Value t229201[] = {Value(((-num(({ const Value t229202[] = {L3_95278}; call(X_95279, undefined, t229202, uint32_t(1)); }))) - 9.0))}; call(G.N5_4329, undefined, t229201, uint32_t(1)); }), TX(1), ({ const Value t229203[] = {add(L3_95278, Value(6.0))}; call(G.N5_4329, undefined, t229203, uint32_t(1)); }), TX(262)}), TX(1523), Value(0.9)}; invoke(t229190, NM(201), SITE(143736), t229191, uint32_t(3)); }); });
(void)({ const Value t229204 = P15_95277; ({ const Value t229205[] = {glue({TX(260), ({ const Value t229206[] = {Value(((-num(({ const Value t229207[] = {L3_95278}; call(X_95279, undefined, t229207, uint32_t(1)); }))) - 9.0))}; call(G.N5_4329, undefined, t229206, uint32_t(1)); }), TX(1), ({ const Value t229208[] = {Value((num(L3_95278) - 24.6))}; call(G.N5_4329, undefined, t229208, uint32_t(1)); }), TX(241), ({ const Value t229209[] = {add(({ const Value t229210[] = {L3_95278}; call(X_95279, undefined, t229210, uint32_t(1)); }), Value(9.0))}; call(G.N5_4329, undefined, t229209, uint32_t(1)); }), TX(1), ({ const Value t229211[] = {Value((num(L3_95278) - 24.6))}; call(G.N5_4329, undefined, t229211, uint32_t(1)); })}), Value(0.7), TX(242), Value(0.7)}; invoke(t229204, NM(203), SITE(143737), t229205, uint32_t(4)); }); });
for (Walk t229212(listed({Value(0.12), Value(0.88)})); t229212.next();) { Value y_95281 = t229212.now();
{ double i_95282 = 0.0;
for (; (i_95282 < 5.0); (i_95282 = (i_95282 + 1.0))) {
(void)({ const Value t229214 = P15_95277; ({ const Value t229215[] = {({ const Value t229216[] = {Value(((num(q2_95280) * (0.2 + (i_95282 * 0.16))) - 0.8)), Value(((num(L3_95278) * num(y_95281)) - 0.8)), Value(((num(q2_95280) * (0.2 + (i_95282 * 0.16))) + 0.8)), Value(((num(L3_95278) * num(y_95281)) + 0.8)), Value(0.79)}; call(G.box8_4339, undefined, t229216, uint32_t(5)); }), TX(2615), Value(0.8)}; invoke(t229214, NM(126), SITE(143738), t229215, uint32_t(3)); }); });
} }
}
return undefined;
}
// draw 136470
Value w16159(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95440 = c[0]; Value L3_95441 = c[1]; Value X_95442 = c[2]; 
const Value t229580 = listOf(({ const Value t229579[] = {P15_95440, L3_95441, X_95442, made(SHAPE(2152), {Value(0.86), Value(0.9), Value(7.0), Value(12.0), Value(6.0)})}; call(G.gap2_4333, undefined, t229579, uint32_t(4)); })); Value x_95443 = element(t229580, 0.0); Value y_95444 = element(t229580, 1.0);
(void)({ const Value t229581[] = {P15_95440, ({ const Value t229582[] = {Value((num(x_95443) * 0.66)), Value(0.0), Value((num(x_95443) * 0.7)), Value((num(y_95444) - 3.0)), Value(3.0)}; call(G.between4_4344, undefined, t229582, uint32_t(5)); }), Value(0.0), y_95444, Value(0.08)}; call(G.raise_4336, undefined, t229581, uint32_t(5)); });
(void)({ const Value t229583[] = {P15_95440, ({ const Value t229584[] = {Value((num(x_95443) * 0.66)), Value(0.0), Value((num(x_95443) * 0.7)), Value((num(y_95444) - 3.0)), Value(3.0)}; call(G.two7_4342, undefined, t229584, uint32_t(5)); }), Value(0.3), Value(1.4)}; call(G.fold_4335, undefined, t229583, uint32_t(4)); });
(void)({ const Value t229585[] = {P15_95440, Value((num(({ const Value t229586[] = {Value(4.0)}; call(X_95442, undefined, t229586, uint32_t(1)); })) * 0.86)), Value((num(({ const Value t229587[] = {Value((num(L3_95441) - 30.0))}; call(X_95442, undefined, t229587, uint32_t(1)); })) * 0.84)), Value(0.0), add(L3_95441, Value(20.0)), Value(7.0), Value(24.0), made(SHAPE(2148), {Value(3.0)})}; call(G.wing2_4331, undefined, t229585, uint32_t(8)); });
(void)({ const Value t229588[] = {P15_95440, listed({listed({Value(25.4), Value((num(L3_95441) * 0.34))}), listed({Value(36.6), Value((num(L3_95441) * 0.34))}), listed({Value(33.4), Value((num(L3_95441) * 0.385))}), listed({Value(31.6), Value((num(L3_95441) * 0.46))}), listed({Value(30.4), Value((num(L3_95441) * 0.46))}), listed({Value(28.6), Value((num(L3_95441) * 0.385))})}), made(SHAPE(2175), {Value(0.75), Value(1.4)})}; call(G.hole3_4337, undefined, t229588, uint32_t(3)); });
Value q2_95445 = ({ const Value t229589[] = {Value((num(L3_95441) - 36.0))}; call(X_95442, undefined, t229589, uint32_t(1)); });
(void)({ const Value t229590[] = {P15_95440, Value((num(q2_95445) * 0.66)), Value((num(q2_95445) * 0.94)), Value((num(L3_95441) - 64.0)), Value((num(L3_95441) - 38.0))}; call(G.lid4_4340, undefined, t229590, uint32_t(5)); });
return undefined;
}
// aero 136783
Value w16223(const Call& c) { Globals& G = *now_; (void)c;     Value s2_95704 = c[0]; const Value t230042 = c[1]; needObject(t230042); Value len2_95705 = get(t230042, NM(59), SITE(143950)); Value top3_95706 = get(t230042, NM(13), SITE(143951)); Value tail3_95707 = c[2]; 
double z_95708 = (num(len2_95705) - 6.0); double y_95709 = 79.0;
(void)({ top3_95706; undefined; });
(void)({ const Value t230043 = s2_95704; ({ const Value t230044[] = {listed({listed({Value(0.0), Value(y_95709), Value((z_95708 - 14.0))}), listed({Value(0.0), Value(y_95709), Value((z_95708 + 12.0))})}), Value(24.0), TX(183), made(SHAPE(1003), {Value(18.0)})}; invoke(t230043, NM(758), SITE(143952), t230044, uint32_t(4)); }); });
(void)({ const Value t230045 = s2_95704; ({ const Value t230046[] = {listed({listed({Value(0.0), Value(y_95709), Value((z_95708 + 10.0))}), listed({Value(0.0), Value(y_95709), Value((z_95708 + 22.0))}), listed({Value(0.0), Value(y_95709), Value((z_95708 + 42.0))}), listed({Value(0.0), Value(y_95709), Value((z_95708 + 46.0))})}), listed({Value(24.0), Value(20.0), Value(13.0), Value(8.0)}), TX(2615), made(SHAPE(1003), {Value(16.0)})}; invoke(t230045, NM(758), SITE(143953), t230046, uint32_t(4)); }); });
(void)({ const Value t230047 = s2_95704; ({ const Value t230048[] = {listed({listed({Value(0.0), Value(y_95709), Value((z_95708 + 44.0))}), listed({Value(0.0), Value(y_95709), Value((z_95708 + 66.0))})}), Value(4.0), TX(2632), made(SHAPE(1003), {Value(10.0)})}; invoke(t230047, NM(758), SITE(143954), t230048, uint32_t(4)); }); });
{ double q2_95714 = 0.0;
for (; (q2_95714 < 9.0); (q2_95714 = (q2_95714 + 1.0))) {
{
double a2_95715 = (({ double t230050 = q2_95714; (t230050 * G.TAU59_4351); }) / 9.0); Value D10_95716 = listed({Value(std::sin(a2_95715)), Value(std::cos(a2_95715)), Value(0.0)}); Value X_95717 = listed({Value(std::cos(a2_95715)), Value((-std::sin(a2_95715))), Value(0.0)});
(void)({ const Value t230051 = s2_95704; ({ const Value t230052[] = {listed({f16224(20.0, 0.0, 0.0, D10_95716, X_95717, y_95709, z_95708), f16224(46.0, 0.0, 0.0, D10_95716, X_95717, y_95709, z_95708)}), Value(10.6), TX(13557), made(SHAPE(2178), {Value(10.0), Value(true), Value(false)})}; invoke(t230051, NM(758), SITE(143955), t230052, uint32_t(4)); }); });
(void)({ const Value t230053 = s2_95704; ({ const Value t230054[] = {listed({f16224(45.0, 0.0, 0.0, D10_95716, X_95717, y_95709, z_95708), f16224(52.0, 0.0, 0.0, D10_95716, X_95717, y_95709, z_95708), f16224(61.0, 0.0, 0.0, D10_95716, X_95717, y_95709, z_95708)}), listed({Value(11.0), Value(12.6), Value(9.6)}), TX(2615), made(SHAPE(1003), {Value(10.0)})}; invoke(t230053, NM(758), SITE(143956), t230054, uint32_t(4)); }); });
for (Walk t230055(listed({Value((-1.0)), Value(1.0)})); t230055.next();) { Value e_95724 = t230055.now();
{
(void)({ const Value t230056 = s2_95704; ({ const Value t230057[] = {listed({f16224(18.0, (num(e_95724) * 3.5), 15.0, D10_95716, X_95717, y_95709, z_95708), f16224(60.0, (num(e_95724) * 8.0), 9.0, D10_95716, X_95717, y_95709, z_95708)}), Value(1.1), TX(13558), made(SHAPE(1003), {Value(5.0)})}; invoke(t230056, NM(758), SITE(143957), t230057, uint32_t(4)); }); });
(void)({ const Value t230058 = s2_95704; ({ const Value t230059[] = {listed({f16224(58.0, (num(e_95724) * 8.0), 3.0, D10_95716, X_95717, y_95709, z_95708), f16224(66.0, (num(e_95724) * 8.0), 3.0, D10_95716, X_95717, y_95709, z_95708)}), Value(3.8), TX(13558), made(SHAPE(1003), {Value(7.0)})}; invoke(t230058, NM(758), SITE(143958), t230059, uint32_t(4)); }); });
}
}
(void)({ const Value t230060 = s2_95704; ({ const Value t230061[] = {listed({f16224(19.0, 11.0, (-8.0), D10_95716, X_95717, y_95709, z_95708), f16224(36.0, 14.0, (-13.0), D10_95716, X_95717, y_95709, z_95708), f16224(52.0, 9.0, (-11.0), D10_95716, X_95717, y_95709, z_95708)}), Value(2.7), TX(1839), made(SHAPE(2179), {Value(6.0), Value(false)})}; invoke(t230060, NM(758), SITE(143959), t230061, uint32_t(4)); }); });
}
} }
Value r0_95710 = ({ const Value t230062[] = {Value(0.14), tail3_95707}; call(G.at10_4359, undefined, t230062, uint32_t(2)); }); Value r12_95711 = ({ const Value t230063[] = {Value(1.18), tail3_95707}; call(G.at10_4359, undefined, t230063, uint32_t(2)); }); double n3_95712 = 6.0; Value L3_95713 = ({ const Value t230064 = global(NM(174), SITE(143960)); ({ const Value t230065[] = {made(SHAPE(12), {Value((n3_95712 + 1.0))}), Value(function(w16226, "", 2, {Value(n3_95712), r0_95710, r12_95711}, 2))}; invoke(t230064, NM(130), SITE(143961), t230065, uint32_t(2)); }); });
(void)({ const Value t230066 = s2_95704; ({ const Value t230067[] = {L3_95713, TX(1544)}; invoke(t230066, NM(3340), SITE(143962), t230067, uint32_t(2)); }); });
for (Walk t230068(listed({Value(0.36), Value(0.96)})); t230068.next();) { Value x_95729 = t230068.now();
{
Value Z6_95730 = ({ const Value t230069[] = {x_95729, tail3_95707}; call(G.at10_4359, undefined, t230069, uint32_t(2)); }); double h4_95731 = 153.6;
(void)({ const Value t230070 = s2_95704; ({ const Value t230071[] = {listed({listed({Value((-74.0)), Value(118.0), Z6_95730}), listed({Value((-52.0)), Value(147.0), Z6_95730}), listed({Value((-24.0)), Value(h4_95731), Z6_95730}), listed({Value(24.0), Value(h4_95731), Z6_95730}), listed({Value(52.0), Value(147.0), Z6_95730}), listed({Value(74.0), Value(118.0), Z6_95730})}), Value(0.8), TX(13559), made(SHAPE(1003), {Value(5.0)})}; invoke(t230070, NM(758), SITE(143963), t230071, uint32_t(4)); }); });
}
}
return undefined;
}
// function 139295
Value w16446(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value st4_96888 = c.fn->held_()[0]; const Value o_96883 = c.fn->held_()[1]; const Value t_96874 = c.fn->held_()[2]; const Value s2_96871 = c.fn->held_()[3]; const Value v_96877 = c.fn->held_()[4];  Value p_96889 = c[0]; Value n3_96890 = c[1]; 
Value q2_96891 = ({ const Value t233158 = element(st4_96888, n3_96890); truthy(t233158) ? t233158 : element(st4_96888, 0.0); }); Value X_96892 = ({ Value t233160 = get(q2_96891, NM(113), SITE(146715)); add(t233160, Value((truthy(get(o_96883, NM(1429), SITE(146718))) ? 0.0 : ({ Value t233159 = get(o_96883, NM(144), SITE(146716)); (num(t233159) * num(get(p_96889, NM(594), SITE(146717)))); })))); }); Value at15_96893 = ({ const Value t233161 = t_96874; ({ const Value t233162[] = {X_96892, Value(object())}; invoke(t233161, NM(54), SITE(146719), t233162, uint32_t(2)); }); });
(void)({ const Value t233163 = get(self, NM(203), SITE(146720)); ({ const Value t233164[] = {made(SHAPE(2218), {o_96883, p_96889, n3_96890, Value((num(X_96892) - num(s2_96871))), ({ Value t233166 = get(at15_96893, NM(7), SITE(146721)); add(t233166, Value(({ double t233165 = std::cos(num(get(at15_96893, NM(125), SITE(146722)))); (t233165 * num(get(v_96877, NM(420), SITE(146723)))); }))); }), ({ Value t233168 = get(q2_96891, NM(202), SITE(146724)); add(t233168, Value(({ double t233167 = (num(X_96892) - num(get(q2_96891, NM(113), SITE(146725)))); (t233167 * std::tan(num(get(q2_96891, NM(125), SITE(146726))))); }))); }), ({ Value t233170 = get(at15_96893, NM(138), SITE(146727)); add(t233170, Value(({ double t233169 = std::sin(num(get(at15_96893, NM(125), SITE(146728)))); (t233169 * num(get(v_96877, NM(420), SITE(146729)))); }))); }), ({ Value t233171 = get(at15_96893, NM(125), SITE(146730)); add(t233171, Value((less(get(o_96883, NM(144), SITE(146731)), Value(0.0), 1) ? 0.0 : M_PI))); }), Value(({ Value t233172 = get(q2_96891, NM(125), SITE(146732)); (num(t233172) * num(get(o_96883, NM(144), SITE(146733)))); })), Value(0.0)})}; invoke(t233163, NM(2), SITE(146734), t233164, uint32_t(1)); }); });
return undefined;
}
// function 140394
Value w16543(const Call& c) { (void)c;   const Value s2_97326 = c.fn->held_()[0];  Value q3_97448 = c[0]; 
return ({ const Value t234846 = ({ const bool t234845 = less((truthy(get(q3_97448, NM(681), SITE(148192))) ? ({ Value t234844 = get(q3_97448, NM(113), SITE(148189)); add(t234844, get(q3_97448, NM(255), SITE(148190))); }) : get(q3_97448, NM(113), SITE(148191))), s2_97326, 1); !t234845 ? Value(t234845) : get(q3_97448, NM(152), SITE(148193)); }); !truthy(t234846) ? t234846 : get(q3_97448, NM(264), SITE(148194)); });
}
// shade 140924
Value w16597(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value at15_97805 = c[0]; Value turn6_97806 = c[1]; Value sh3_97807 = c[2]; Value k_97808 = c[3]; 
Value gl_97809 = get(self, NM(338), SITE(148846)); Value g_97810 = get(gl_97809, NM(265), SITE(148847)); Value l_97811 = get(self, NM(3411), SITE(148848)); double X_97812 = (num(get(sh3_97807, NM(4), SITE(148849))) * 0.66); double Z6_97813 = (num(get(sh3_97807, NM(59), SITE(148850))) * 0.56); Value C6_97814 = listed({Value(0.02), Value(0.022), Value(0.025), k_97808});
double j_97815 = 0.0;
for (Walk t235621(G.CORN2_4528); t235621.next();) { const Value t235622 = listOf(t235621.now()); Value u_97816 = element(t235622, 0.0); Value v_97817 = element(t235622, 1.0);
for (Walk t235623(listed({Value(0.0)})); t235623.next();) { Value q2_97818 = t235623.now();
{
double x_97819 = (num(u_97816) * X_97812); Value z_97820 = ({ double t235625 = (num(v_97817) * Z6_97813); add(Value(t235625), (less(v_97817, Value(0.0), 1) ? ({ const Value t235624 = get(sh3_97807, NM(577), SITE(148851)); truthy(t235624) ? t235624 : Value(0.0); }) : Value(0.0))); });
(void)({ q2_97818; undefined; });
(void)({ double t235630 = ({ const double t235628 = j_97815; j_97815 = (t235628 + 1.0); t235628; }); ({ const Value t235629 = ({ Value t235627 = ({ Value t235626 = element(at15_97805, 0.0); add(t235626, Value((num(element(turn6_97806, 0.0)) * x_97819))); }); add(t235627, Value((num(element(turn6_97806, 8.0)) * num(z_97820)))); }); put(l_97811, Value(t235630), t235629); t235629; }); });
(void)({ double t235635 = ({ const double t235633 = j_97815; j_97815 = (t235633 + 1.0); t235633; }); ({ const Value t235634 = ({ Value t235632 = ({ Value t235631 = add(element(at15_97805, 1.0), Value(0.03)); add(t235631, Value((num(element(turn6_97806, 1.0)) * x_97819))); }); add(t235632, Value((num(element(turn6_97806, 9.0)) * num(z_97820)))); }); put(l_97811, Value(t235635), t235634); t235634; }); });
(void)({ double t235640 = ({ const double t235638 = j_97815; j_97815 = (t235638 + 1.0); t235638; }); ({ const Value t235639 = ({ Value t235637 = ({ Value t235636 = element(at15_97805, 2.0); add(t235636, Value((num(element(turn6_97806, 2.0)) * x_97819))); }); add(t235637, Value((num(element(turn6_97806, 10.0)) * num(z_97820)))); }); put(l_97811, Value(t235640), t235639); t235639; }); });
(void)({ const Value t235642 = u_97816; put(l_97811, Value(({ const double t235641 = j_97815; j_97815 = (t235641 + 1.0); t235641; })), t235642); t235642; });
(void)({ const Value t235644 = v_97817; put(l_97811, Value(({ const double t235643 = j_97815; j_97815 = (t235643 + 1.0); t235643; })), t235644); t235644; });
for (Walk t235645(C6_97814); t235645.next();) { Value c2_97821 = t235645.now();
(void)({ const Value t235647 = c2_97821; put(l_97811, Value(({ const double t235646 = j_97815; j_97815 = (t235646 + 1.0); t235646; })), t235647); t235647; });
}
}
}
}
(void)({ const Value t235648 = g_97810; ({ const Value t235649[] = {Value(false)}; invoke(t235648, NM(1738), SITE(148852), t235649, uint32_t(1)); }); });
(void)({ const Value t235650 = gl_97809; ({ const Value t235651[] = {TX(2464)}; invoke(t235650, NM(639), SITE(148853), t235651, uint32_t(1)); }); });
(void)({ const Value t235652 = g_97810; ({ const Value t235653[] = {element(get(get(get(get(gl_97809, NM(253), SITE(148854)), NM(895), SITE(148855)), NM(568), SITE(148856)), NM(54), SITE(148857)), 0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t235652, NM(1739), SITE(148858), t235653, uint32_t(4)); }); });
(void)({ const Value t235654 = gl_97809; ({ const Value t235655[] = {TX(2464), l_97811, Value(j_97815)}; invoke(t235654, NM(832), SITE(148859), t235655, uint32_t(3)); }); });
(void)({ const Value t235656 = gl_97809; ({ const Value t235657[] = {TX(2464), l_97811, Value(j_97815)}; invoke(t235656, NM(832), SITE(148860), t235657, uint32_t(3)); }); });
(void)({ const Value t235658 = g_97810; ({ const Value t235659[] = {Value(true)}; invoke(t235658, NM(1738), SITE(148861), t235659, uint32_t(1)); }); });
return undefined;
}
// top 141020
Value w16608(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value u_97875 = c[0]; 
const Value t235763 = listOf(get(self, NM(49), SITE(148938))); Value a2_97876 = element(t235763, 0.0); Value b_97877 = element(t235763, 1.0); Value c2_97878 = element(t235763, 2.0);
if ((({ Value t235764 = element(b_97877, 0.0); (num(t235764) - num(element(a2_97876, 0.0))); }) < 1.0)) {
return ({ const Value t235765[] = {element(b_97877, 1.0), element(c2_97878, 1.0), Value(({ double t235767 = (num(u_97875) - num(element(b_97877, 0.0))); (t235767 / ({ Value t235766 = element(c2_97878, 0.0); (num(t235766) - num(element(b_97877, 0.0))); })); }))}; call(G.mix11_4532, undefined, t235765, uint32_t(3)); });
}
return (less(u_97875, element(b_97877, 0.0), 0) ? ({ const Value t235768[] = {element(a2_97876, 1.0), element(b_97877, 1.0), Value(({ double t235770 = (num(u_97875) - num(element(a2_97876, 0.0))); (t235770 / ({ Value t235769 = element(b_97877, 0.0); (num(t235769) - num(element(a2_97876, 0.0))); })); }))}; call(G.mix11_4532, undefined, t235768, uint32_t(3)); }) : ({ const Value t235771[] = {element(b_97877, 1.0), element(c2_97878, 1.0), Value(({ double t235773 = (num(u_97875) - num(element(b_97877, 0.0))); (t235773 / ({ Value t235772 = element(c2_97878, 0.0); (num(t235772) - num(element(b_97877, 0.0))); })); }))}; call(G.mix11_4532, undefined, t235771, uint32_t(3)); }));
}
// tube7 141966
Value f16699(Value t_98247, double w_98248, Value P15_98244, Value D10_98243) { 
(void)({ const Value t237125 = P15_98244; ({ const Value t237126[] = {({ const Value t237127 = D10_98243; ({ const Value t237128[] = {t_98247, Value(false)}; invoke(t237127, NM(253), SITE(149621), t237128, uint32_t(2)); }); }), Value((w_98248 + 0.6)), TX(242), Value(0.35)}; invoke(t237125, NM(203), SITE(149622), t237126, uint32_t(4)); }); });
(void)({ const Value t237129 = P15_98244; ({ const Value t237130[] = {({ const Value t237131 = D10_98243; ({ const Value t237132[] = {t_98247, Value(false)}; invoke(t237131, NM(253), SITE(149623), t237132, uint32_t(2)); }); }), Value(w_98248), listed({Value(168.0), Value(173.0), Value(176.0)}), Value(1.0)}; invoke(t237129, NM(203), SITE(149624), t237130, uint32_t(4)); }); });
(void)({ const Value t237133 = P15_98244; ({ const Value t237134[] = {({ const Value t237135 = D10_98243; ({ const Value t237136[] = {t_98247, Value(false)}; invoke(t237135, NM(253), SITE(149625), t237136, uint32_t(2)); }); }), Value((w_98248 * 0.72)), listed({Value(204.0), Value(208.0), Value(210.0)}), Value(1.0)}; invoke(t237133, NM(203), SITE(149626), t237134, uint32_t(4)); }); });
(void)({ const Value t237137 = P15_98244; ({ const Value t237138[] = {({ const Value t237139 = D10_98243; ({ const Value t237140[] = {t_98247, Value(false)}; invoke(t237139, NM(253), SITE(149627), t237140, uint32_t(2)); }); }), Value((w_98248 * 0.3)), listed({Value(236.0), Value(239.0), Value(240.0)}), Value(0.8)}; invoke(t237137, NM(203), SITE(149628), t237138, uint32_t(4)); }); });
return undefined;
}
// door 142249
Value w16716(const Call& c) { Globals& G = *now_; (void)c;     Value D10_98301 = c[0]; 
(void)({ const Value t237455 = D10_98301; ({ const Value t237456[] = {TX(13819), Value(0.8), TX(1523), Value(0.9)}; invoke(t237455, NM(203), SITE(149776), t237456, uint32_t(4)); }); });
(void)({ const Value t237457 = D10_98301; ({ const Value t237458[] = {TX(13820), Value(0.3), TX(242), Value(0.7)}; invoke(t237457, NM(203), SITE(149777), t237458, uint32_t(4)); }); });
(void)({ const Value t237459 = D10_98301; ({ const Value t237460[] = {({ const Value t237461 = D10_98301; ({ const Value t237462[] = {Value(11.0), Value(14.4), Value(2.2)}; invoke(t237461, NM(15), SITE(149778), t237462, uint32_t(3)); }); }), TX(1523), Value(1.0), Value(1.0)}; invoke(t237459, NM(201), SITE(149779), t237460, uint32_t(4)); }); });
(void)({ const Value t237463 = D10_98301; ({ const Value t237464[] = {TX(13821), Value(1.6), TX(1523), Value(1.0), Value(3.0)}; invoke(t237463, NM(203), SITE(149780), t237464, uint32_t(5)); }); });
(void)({ const Value t237465 = D10_98301; ({ const Value t237466[] = {TX(13822), Value(0.35), TX(263), Value(0.5), Value(3.0)}; invoke(t237465, NM(203), SITE(149781), t237466, uint32_t(5)); }); });
(void)({ const Value t237467[] = {D10_98301, Value(29.0), Value(15.0), Value(6.6), Value(6.6), TX(1523)}; call(G.crank4_4551, undefined, t237467, uint32_t(6)); });
(void)({ const Value t237468 = D10_98301; ({ const Value t237469[] = {TX(13823), listed({Value(44.0), Value(46.0), Value(46.0)}), Value(1.0), Value(5.0)}; invoke(t237468, NM(201), SITE(149782), t237469, uint32_t(4)); }); });
(void)({ const Value t237470 = D10_98301; ({ const Value t237471[] = {TX(13824), Value(0.7), TX(1523), Value(0.8), Value(5.0)}; invoke(t237470, NM(203), SITE(149783), t237471, uint32_t(5)); }); });
{ double i_98302 = 0.0;
for (; (i_98302 < 5.0); (i_98302 = (i_98302 + 1.0))) {
(void)({ const Value t237473 = D10_98301; ({ const Value t237474[] = {listed({listed({Value(5.0), Value((31.0 + (i_98302 * 2.0)))}), listed({Value(68.0), Value((30.6 + (i_98302 * 2.0)))})}), Value(0.35), TX(242), Value(0.45)}; invoke(t237473, NM(203), SITE(149784), t237474, uint32_t(4)); }); });
} }
(void)({ const Value t237475 = D10_98301; ({ const Value t237476[] = {TX(13825), Value(0.5), TX(2632), Value(0.6)}; invoke(t237475, NM(203), SITE(149785), t237476, uint32_t(4)); }); });
return undefined;
}
// tone 142848
Value w16766(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value L3_98453 = c[0]; 
return Value(function(w16767, "", 1, {L3_98453}, 2));
}
// function 143535
Value w16820(const Call& c) { (void)c;     Value q2_98718 = c[0]; 
return Value(({ Value t238886 = get(q2_98718, NM(1174), SITE(150874)); less(t238886, get(q2_98718, NM(909), SITE(150875)), 3); }));
}
// setCar 144533
Value w16901(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_99053 = c[0]; Value car3_99054 = c[1]; 
(void)({ const Value t239571 = i_99053; set(self, NM(949), t239571, SITE(151253)); t239571; });
(void)(i_99053 = ({ const Value t239572[] = {i_99053}; call(G.bodyOf_118, undefined, t239572, uint32_t(1)); }));
(void)({ const Value t239573 = i_99053; set(self, NM(140), t239573, SITE(151254)); t239573; });
(void)({ const Value t239575 = ({ const Value t239574 = car3_99054; truthy(t239574) ? t239574 : Value(object()); }); set(self, NM(3515), t239575, SITE(151255)); t239575; });
Value c2_99055 = ({ const Value t239578 = ({ const Value t239577 = ({ Value t239576 = G.CARS3_4617; element(t239576, i_99053); }); truthy(t239577) ? t239577 : element(G.CARS3_4617, 0.0); }); set(self, NM(159), t239578, SITE(151256)); t239578; }); Value a2_99056 = ({ const Value t239580 = ({ Value t239579 = G.ART_1559; element(t239579, i_99053); }); truthy(t239580) ? t239580 : element(G.ART_1559, 0.0); }); Value ax2_99057 = get(a2_99056, NM(624), SITE(151257)); Value last4_99058 = element(ax2_99057, (num(lengthOf(ax2_99057, SITE(151258))) - 1.0));
(void)({ const Value t239581 = get(c2_99055, NM(57), SITE(151259)); set(self, NM(57), t239581, SITE(151260)); t239581; });
(void)({ const Value t239586 = made(SHAPE(2264), {get(a2_99056, NM(577), SITE(151261)), get(a2_99056, NM(575), SITE(151262)), get(a2_99056, NM(42), SITE(151263)), Value(0.0), get(last4_99058, NM(7), SITE(151264)), get(element(ax2_99057, 0.0), NM(157), SITE(151265)), get(last4_99058, NM(157), SITE(151266)), (truthy(({ Value t239583 = G.ART_1559; element(t239583, get(self, NM(949), SITE(151269))); })) ? ({ const Value t239582[] = {get(self, NM(949), SITE(151267))}; call(G.pipesOf2_1837, undefined, t239582, uint32_t(1)); }) : get(a2_99056, NM(1090), SITE(151268))), get(a2_99056, NM(1837), SITE(151270)), ({ const Value t239584 = get(a2_99056, NM(812), SITE(151271)); truthy(t239584) ? t239584 : Value(0.0); }), ({ const Value t239585 = get(a2_99056, NM(1905), SITE(151272)); truthy(t239585) ? t239585 : get(a2_99056, NM(575), SITE(151273)); })}); set(self, NM(3231), t239586, SITE(151274)); t239586; });
(void)({ const double t239587 = 0.0; set(self, NM(1044), Value(t239587), SITE(151275)); t239587; });
(void)({ const double t239589 = ({ const double t239588 = 0.0; set(self, NM(3500), Value(t239588), SITE(151276)); t239588; }); set(self, NM(1882), Value(t239589), SITE(151277)); t239589; });
(void)({ const Value t239590 = (equal(get(c2_99055, NM(57), SITE(151280)), TX(144)) ? Value(((-num(get(a2_99056, NM(577), SITE(151278)))) * 0.85)) : get(last4_99058, NM(7), SITE(151279))); set(self, NM(1157), t239590, SITE(151281)); t239590; });
(void)({ const Value t239591 = listed({get(get(a2_99056, NM(581), SITE(151282)), NM(7), SITE(151283)), get(get(a2_99056, NM(581), SITE(151284)), NM(8), SITE(151285))}); set(self, NM(581), t239591, SITE(151286)); t239591; });
(void)({ const Value t239592 = (truthy(get(a2_99056, NM(899), SITE(151293))) ? listed({get(get(a2_99056, NM(899), SITE(151287)), NM(254), SITE(151288)), get(get(a2_99056, NM(899), SITE(151289)), NM(255), SITE(151290)), get(c2_99055, NM(571), SITE(151291)), get(c2_99055, NM(13), SITE(151292))}) : null); set(self, NM(899), t239592, SITE(151294)); t239592; });
(void)({ const Value t239594 = ({ const Value t239593[] = {i_99053}; call(G.leafOf_4619, undefined, t239593, uint32_t(1)); }); set(self, NM(891), t239594, SITE(151295)); t239594; });
if (truthy(({ const Value t239596 = ({ const Value t239595 = get(self, NM(891), SITE(151296)); !truthy(t239595) ? t239595 : get(self, NM(899), SITE(151297)); }); !truthy(t239596) ? t239596 : Value((equal(get(c2_99055, NM(964), SITE(151298)), TX(250)) || equal(get(c2_99055, NM(964), SITE(151299)), TX(2578)))); }))) {
{
(void)({ Value t239598 = get(self, NM(899), SITE(151302)); ({ const Value t239597 = get(get(self, NM(891), SITE(151300)), NM(571), SITE(151301)); put(t239598, Value(2.0), t239597); t239597; }); });
(void)({ Value t239600 = get(self, NM(899), SITE(151305)); ({ const Value t239599 = get(get(self, NM(891), SITE(151303)), NM(13), SITE(151304)); put(t239600, Value(3.0), t239599); t239599; }); });
}
}
Value end_99059 = (truthy(({ const Value t239602 = car3_99054; !truthy(t239602) ? t239602 : get(car3_99054, NM(1468), SITE(151310)); })) ? ({ Value t239601 = get(get(car3_99054, NM(1468), SITE(151306)), NM(1763), SITE(151307)); add(t239601, get(get(car3_99054, NM(1468), SITE(151308)), NM(1937), SITE(151309))); }) : Value(0.0)); bool same_99060 = (({ Value t239603 = i_99053; equal(t239603, get(self, NM(3516), SITE(151311))); }) && equal(end_99059, get(self, NM(76), SITE(151312))));
(void)({ const Value t239604 = end_99059; set(self, NM(76), t239604, SITE(151313)); t239604; });
(void)({ const Value t239605 = i_99053; set(self, NM(3516), t239605, SITE(151314)); t239605; });
(void)({ const double t239610 = (truthy(({ const Value t239608 = G.FWD_4624; ({ const Value t239609[] = {i_99053}; invoke(t239608, NM(58), SITE(151316), t239609, uint32_t(1)); }); })) ? 1.0 : (truthy(({ const Value t239606 = G.AWD_4625; ({ const Value t239607[] = {i_99053}; invoke(t239606, NM(58), SITE(151315), t239607, uint32_t(1)); }); })) ? 2.0 : 0.0)); set(self, NM(1922), Value(t239610), SITE(151317)); t239610; });
(void)({ const Value t239613 = ({ const Value t239612 = ({ Value t239611 = G.YEAR3_4623; element(t239611, i_99053); }); truthy(t239612) ? t239612 : Value(2010.0); }); set(self, NM(421), t239613, SITE(151318)); t239613; });
(void)({ const Value t239614 = self; invoke(t239614, NM(1671), SITE(151319), nullptr, uint32_t(0)); });
if (!same_99060) {
(void)({ const Value t239615 = self; invoke(t239615, NM(1879), SITE(151320), nullptr, uint32_t(0)); });
}
(void)({ const Value t239616 = null; set(self, NM(3513), t239616, SITE(151321)); t239616; });
return undefined;
}
// stripes 145100
Value w16948(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_99328 = c[0]; Value s2_99329 = c[1]; Value o_99330 = c[2]; 
bool bike2_99331 = equal(get(self, NM(57), SITE(152193)), TX(1327));
return made(SHAPE(2279), {get(self, NM(1887), SITE(152194)), s2_99329, o_99330, ({ const Value t240720 = get(t_99328, NM(3571), SITE(152195)); truthy(t240720) ? t240720 : Value(1.0); }), Value(bike2_99331)});
}
// function 145410
Value w16962(const Call& c) { (void)c;     Value h4_99491 = c[0]; 
return h4_99491;
}
// draw 147496
Value w17125(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_100620 = c[0]; Value rival_100621 = c[1]; Value dt_100622 = c[2]; 
(void)({ const Value t244209 = get(self, NM(78), SITE(155453)); ({ const Value t244210[] = {Value(!truthy(({ Value t244212; t244212 = ({ const Value t244213 = get(self, NM(1509), SITE(155454)); if (t244213.none()) goto L244211; get(t244213, NM(553), SITE(155455)); }); L244211: t244212; })))}; invoke(t244209, NM(2480), SITE(155456), t244210, uint32_t(1)); }); });
{ Finally fin_244214([&] {
(void)({ const Value t244215 = get(self, NM(78), SITE(155457)); invoke(t244215, NM(76), SITE(155458), nullptr, uint32_t(0)); });
});
{
(void)({ const Value t244216 = self; ({ const Value t244217[] = {t_100620, rival_100621, dt_100622}; invoke(t244216, NM(296), SITE(155459), t244217, uint32_t(3)); }); });
}
}
return undefined;
}
// map 147879
Value w17142(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_100794 = c[0]; Value w_100795 = c[1]; Value H6_100796 = c[2]; Value end_100797 = c[3]; Value FIN_100798 = c[4]; Value t_100799 = c[5]; Value rival_100800 = c[6]; Value air_100801 = c[7]; Value brief_100802 = c[8]; 
double P15_100803 = 6.0; double W9_100804 = ((num(w_100795) - (P15_100803 * 2.0)) - 4.0); Value ys_100806 = (truthy(air_100801) ? listed({Value(18.0), Value(27.0)}) : listed({Value((num(H6_100796) * 0.42)), Value(({ double t245024 = (num(H6_100796) * 0.72); Jmin(t245024, (num(H6_100796) - 17.0)); }))}));
if (truthy(air_100801)) {
{
(void)({ const Value t245025 = TX(1960); set(x_100794, NM(37), t245025, SITE(156288)); t245025; });
(void)({ const double t245026 = 5.0; set(x_100794, NM(25), Value(t245026), SITE(156289)); t245026; });
}
}
(void)({ const Value t245028 = ({ const Value t245027[] = {Value(11.0)}; call(G.F_31, undefined, t245027, uint32_t(1)); }); set(x_100794, NM(26), t245028, SITE(156290)); t245028; });
double free4_100807 = 1000000000.0;
(void)({ const Value t245029 = TX(11); set(x_100794, NM(31), t245029, SITE(156291)); t245029; });
for (Walk t245030(({ const Value t245035 = ({ const Value t245033 = ({ Arr* t245032 = array(2); t245032->push(listed({TX(2), Value(0.0)})); spread(t245032, G.SPLITS_26); Value{t245032}; }); ({ const Value t245034[] = {Value(function(w17144, "", 1, {FIN_100798}, 2))}; invoke(t245033, NM(53), SITE(156292), t245034, uint32_t(1)); }); }); invoke(t245035, NM(221), SITE(156293), nullptr, uint32_t(0)); })); t245030.next();) { const Value t245031 = listOf(t245030.now()); Value n3_100812 = element(t245031, 0.0); Value m3_100813 = element(t245031, 1.0);
{
bool last4_100814 = (std::fabs((num(m3_100813) - num(FIN_100798))) < 3.0);
(void)({ const Value t245036 = (last4_100814 ? get(G.C_30, NM(39), SITE(156294)) : (truthy(air_100801) ? TX(13991) : get(G.C_30, NM(1536), SITE(156295)))); set(x_100794, NM(27), t245036, SITE(156296)); t245036; });
(void)({ const Value t245037 = x_100794; ({ const Value t245038[] = {Value(f17143(m3_100813, P15_100803, FIN_100798, end_100797, W9_100804)), Value(({ Value t245039 = element(ys_100806, 0.0); (num(t245039) - (truthy(air_100801) ? 4.0 : 7.0)); })), Value((last4_100814 ? 2.0 : 1.0)), Value(({ double t245041 = ({ Value t245040 = element(ys_100806, 1.0); (num(t245040) - num(element(ys_100806, 0.0))); }); (t245041 + (truthy(air_100801) ? 8.0 : 14.0)); }))}; invoke(t245037, NM(46), SITE(156297), t245038, uint32_t(4)); }); });
if (truthy(({ const bool t245043 = (({ double t245042 = f17143(m3_100813, P15_100803, FIN_100798, end_100797, W9_100804); (t245042 < free4_100807); }) && (f17143(m3_100813, P15_100803, FIN_100798, end_100797, W9_100804) > 22.0)); !t245043 ? Value(t245043) : n3_100812; }))) {
{
(void)({ const Value t245044 = (truthy(air_100801) ? get(G.C_30, NM(39), SITE(156298)) : get(G.C_30, NM(279), SITE(156299))); set(x_100794, NM(27), t245044, SITE(156300)); t245044; });
(void)({ const Value t245045[] = {x_100794, n3_100812, Value(f17143(m3_100813, P15_100803, FIN_100798, end_100797, W9_100804)), Value((truthy(air_100801) ? 10.0 : 11.0)), Value(3.0)}; call(G.ink_50, undefined, t245045, uint32_t(5)); });
(void)(free4_100807 = (f17143(m3_100813, P15_100803, FIN_100798, end_100797, W9_100804) - 58.0));
}
}
}
}
(void)({ const Value t245046 = TX(13); set(x_100794, NM(31), t245046, SITE(156301)); t245046; });
(void)({ const Value t245047 = ys_100806; ({ const Value t245048[] = {Value(function(w17145, "", 2, {air_100801, x_100794, FIN_100798, end_100797, Value(P15_100803), Value(W9_100804)}, 2))}; invoke(t245047, NM(21), SITE(156302), t245048, uint32_t(1)); }); });
(void)({ const Value t245049 = get(G.C_30, NM(24), SITE(156303)); set(x_100794, NM(27), t245049, SITE(156304)); t245049; });
(void)({ const Value t245050 = x_100794; ({ const Value t245051[] = {Value(f17143(end_100797, P15_100803, FIN_100798, end_100797, W9_100804)), Value(({ Value t245052 = element(ys_100806, 0.0); (num(t245052) - (truthy(air_100801) ? 4.0 : 7.0)); })), Value(3.0), Value(({ double t245054 = ({ Value t245053 = element(ys_100806, 1.0); (num(t245053) - num(element(ys_100806, 0.0))); }); (t245054 + (truthy(air_100801) ? 8.0 : 14.0)); }))}; invoke(t245050, NM(46), SITE(156305), t245051, uint32_t(4)); }); });

if (truthy(rival_100800)) {
(void)({ Value t245055 = get(rival_100800, NM(1819), SITE(156306)); Value t245056 = element(ys_100806, 0.0); f17146(t245055, t245056, (truthy(air_100801) ? TX(13992) : TX(13993)), undefined, x_100794, P15_100803, FIN_100798, end_100797, W9_100804); });
}
(void)({ Value t245058 = ({ const Value t245057 = get(t_100799, NM(1819), SITE(156307)); truthy(t245057) ? t245057 : Value(0.0); }); Value t245059 = element(ys_100806, 1.0); f17146(t245058, t245059, get(G.C_30, NM(39), SITE(156308)), Value(true), x_100794, P15_100803, FIN_100798, end_100797, W9_100804); });
double left_100809 = (equal(get(t_100799, NM(1820), SITE(156311)), Value(3.0)) ? (num(end_100797) - num(get(t_100799, NM(1819), SITE(156309)))) : (num(FIN_100798) - num(get(t_100799, NM(1819), SITE(156310)))));
if ((!truthy(brief_100802) && (equal(get(t_100799, NM(1820), SITE(156312)), Value(2.0)) || equal(get(t_100799, NM(1820), SITE(156313)), Value(3.0))))) {
{
(void)({ const Value t245061 = ({ const Value t245060[] = {Value((truthy(air_100801) ? 13.0 : 12.0)), Value((truthy(air_100801) ? 600.0 : 500.0))}; call(G.F_31, undefined, t245060, uint32_t(2)); }); set(x_100794, NM(26), t245061, SITE(156314)); t245061; });
(void)({ const Value t245062 = ((equal(get(t_100799, NM(1820), SITE(156318)), Value(3.0)) && (left_100809 < 80.0)) ? get(G.C_30, NM(24), SITE(156315)) : (truthy(air_100801) ? get(G.C_30, NM(39), SITE(156316)) : get(G.C_30, NM(279), SITE(156317)))); set(x_100794, NM(27), t245062, SITE(156319)); t245062; });
(void)({ const Value t245063 = TX(9); set(x_100794, NM(31), t245063, SITE(156320)); t245063; });
(void)({ const Value t245064 = x_100794; ({ const Value t245065[] = {glue({({ const Value t245066 = Value(Jmax(0.0, left_100809)); ({ const Value t245067[] = {Value(0.0)}; invoke(t245066, NM(194), SITE(156321), t245067, uint32_t(1)); }); }), TX(13994), (equal(get(t_100799, NM(1820), SITE(156322)), Value(3.0)) ? TX(13995) : TX(13996))}), Value(({ double t245068 = f17143((equal(get(t_100799, NM(1820), SITE(156323)), Value(3.0)) ? end_100797 : FIN_100798), P15_100803, FIN_100798, end_100797, W9_100804); (t245068 - (equal(get(t_100799, NM(1820), SITE(156324)), Value(3.0)) ? 0.0 : 6.0)); })), Value((truthy(air_100801) ? 43.0 : (num(H6_100796) - 1.0)))}; invoke(t245064, NM(33), SITE(156325), t245065, uint32_t(3)); }); });
(void)({ const Value t245069 = TX(13); set(x_100794, NM(31), t245069, SITE(156326)); t245069; });
}
}
(void)({ const Value t245070 = TX(113); set(x_100794, NM(37), t245070, SITE(156327)); t245070; });
(void)({ const double t245071 = 0.0; set(x_100794, NM(25), Value(t245071), SITE(156328)); t245071; });
return undefined;
}
// dyno 148343
Value w17204(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_100937 = c[0]; Value t_100938 = c[1]; 
const Value t245394 = get(self, NM(3625), SITE(156606)); needObject(t245394); Value cars6_100939 = get(t245394, NM(1427), SITE(156607)); Value store5_100940 = get(t245394, NM(1552), SITE(156608)); Value s2_100941 = get(element(cars6_100939, i_100937), NM(1206), SITE(156609)); Value key7_100942 = glue({get(t_100938, NM(1991), SITE(156610)), TX(583), get(t_100938, NM(1920), SITE(156611))});
if ((equal(get(t_100938, NM(1991), SITE(156612)), Value(1.0)) && equal(get(t_100938, NM(1920), SITE(156613)), Value(1.0)))) {
{
if (truthy(get(get(get(get(self, NM(3625), SITE(156614)), NM(3649), SITE(156615)), NM(2395), SITE(156616)), NM(2193), SITE(156617)))) {
(void)({ const Value t245395 = store5_100940; ({ const Value t245396[] = {add(TX(14027), i_100937), null}; invoke(t245395, NM(199), SITE(156618), t245396, uint32_t(2)); }); });
}
(void)({ const Value t245397 = self; invoke(t245397, NM(3650), SITE(156619), nullptr, uint32_t(0)); });
return undefined;
}
}
if (equal(({ Value t245399; t245399 = ({ const Value t245402 = ({ const Value t245400 = store5_100940; ({ const Value t245401[] = {add(TX(14027), i_100937), null}; invoke(t245400, NM(196), SITE(156620), t245401, uint32_t(2)); }); }); if (t245402.none()) goto L245398; get(t245402, NM(213), SITE(156621)); }); L245398: t245399; }), key7_100942)) {
return undefined;
}
if (!truthy(get(self, NM(4), SITE(156622)))) {
{
(void)({ const Value t245405 = ({ const Value t245403[] = {({ const Value t245404[] = {TX(14028), TX(13572)}; construct(global(NM(3348), SITE(156623)), t245404, uint32_t(2)); }), made(SHAPE(2192), {TX(13573)})}; construct(global(NM(3349), SITE(156624)), t245403, uint32_t(2)); }); set(self, NM(4), t245405, SITE(156625)); t245405; });
(void)({ Value t245407 = get(self, NM(4), SITE(156626)); ({ const Value t245406 = Value(function(w17205, "", 1, {store5_100940, cars6_100939, self}, 2)); set(t245407, NM(3350), t245406, SITE(156627)); t245406; }); });
}
}
(void)({ const Value t245408 = key7_100942; set(self, NM(213), t245408, SITE(156628)); t245408; });
(void)({ const Value t245409 = get(self, NM(4), SITE(156629)); ({ const Value t245410[] = {made(SHAPE(2328), {i_100937, key7_100942, t_100938, get(s2_100941, NM(1938), SITE(156630)), get(s2_100941, NM(1919), SITE(156631))})}; invoke(t245409, NM(2653), SITE(156632), t245410, uint32_t(1)); }); });
return undefined;
}
// f3 148415
Value w17214(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const double d_100976 = num(c.fn->held_()[0]); const Value to_100977 = c.fn->held_()[1]; const Value side7_100956 = c.fn->held_()[2]; const Value at15_100955 = c.fn->held_()[3];   
(void)f17211(side7_100956);
if (truthy(d_100976)) {
{
(void)({ const Value t245474 = get(self, NM(3625), SITE(156699)); ({ const Value t245475[] = {to_100977}; invoke(t245474, NM(959), SITE(156700), t245475, uint32_t(1)); }); });
(void)({ const Value t245476 = self; ({ const Value t245477[] = {to_100977}; invoke(t245476, NM(398), SITE(156701), t245477, uint32_t(1)); }); });
}
} else {
(void)f17210(0.0, MISSING, at15_100955);
}
return undefined;
}
// function 149569
Value w17324(const Call& c) { (void)c;     Value a2_101295 = c[0]; Value b_101296 = c[1]; 
return add(a2_101295, b_101296);
}
// function 149946
Value w17379(const Call& c) { (void)c;     Value e_101464 = c[0]; 
return Value(({ double t247491 = ({ double t247490 = ({ Value t247487 = ({ const Value t247483 = e_101464; ({ const Value t247484[] = {TX(1943), TX(1890), TX(61), TX(14193)}; invoke(t247483, NM(54), SITE(158667), t247484, uint32_t(4)); }); }); (num(t247487) * ({ double t247486 = ({ double t247485 = (num(get(e_101464, NM(3762), SITE(158668))) * 1.5); (t247485 + (num(get(e_101464, NM(3763), SITE(158669))) * 2.0)); }); (t247486 + (0.22 * num(get(e_101464, NM(292), SITE(158670))))); })); }); (t247490 * (0.25 + (0.75 * num(({ const Value t247488 = e_101464; ({ const Value t247489[] = {Value(248.0), Value(180.0)}; invoke(t247488, NM(421), SITE(158671), t247489, uint32_t(2)); }); }))))); }); (t247491 * double(less(get(e_101464, NM(202), SITE(158672)), Value(1900.0), 0))); }));
}
// function 149979
Value w17411(const Call& c) { Globals& G = *now_; (void)c;     Value e_101496 = c[0]; 
return Value((({ double t247775 = ({ double t247772 = ({ Value t247770 = ({ const Value t247767 = e_101496; ({ const Value t247768[] = {TX(14199), TX(222)}; invoke(t247767, NM(54), SITE(158811), t247768, uint32_t(2)); }); }); (num(t247770) * (truthy(({ const Value t247769[] = {e_101496, TX(14200), TX(14201)}; call(G.at13_4799, undefined, t247769, uint32_t(3)); })) ? 0.0 : 1.0)); }); (t247772 * num(({ Value t247771 = get(e_101496, NM(351), SITE(158812)); add(t247771, Value((0.3 * num(get(e_101496, NM(3763), SITE(158813)))))); }))); }); (t247775 * num(add(Value(0.35), ({ const Value t247773 = e_101496; ({ const Value t247774[] = {Value(20.0), Value(160.0)}; invoke(t247773, NM(421), SITE(158814), t247774, uint32_t(2)); }); })))); }) * 0.8));
}
// function 150010
Value w17440(const Call& c) { Globals& G = *now_; (void)c;     Value e_101525 = c[0]; 
return Value((({ double t247983 = ({ Value t247980 = ({ const Value t247976[] = {e_101525, TX(14209), TX(14207)}; call(G.at13_4799, undefined, t247976, uint32_t(3)); }); (num(t247980) * num(({ Value t247979 = ({ Value t247978 = ({ Value t247977 = get(e_101525, NM(3762), SITE(158912)); add(t247977, get(e_101525, NM(3763), SITE(158913))); }); add(t247978, Value((0.15 * num(get(e_101525, NM(292), SITE(158914)))))); }); add(t247979, Value((0.1 * num(get(e_101525, NM(351), SITE(158915)))))); }))); }); (t247983 * num(({ const Value t247981 = e_101525; ({ const Value t247982[] = {Value(40.0), Value(215.0)}; invoke(t247981, NM(421), SITE(158916), t247982, uint32_t(2)); }); }))); }) * 0.6));
}
// function 150065
Value w17491(const Call& c) { Globals& G = *now_; (void)c;     Value e_101576 = c[0]; 
return Value((({ double t248299 = ({ Value t248296 = ({ const Value t248293[] = {e_101576, TX(14221), TX(207), TX(14222), TX(2105), TX(14223)}; call(G.at13_4799, undefined, t248293, uint32_t(6)); }); (num(t248296) * num(({ Value t248295 = ({ Value t248294 = get(e_101576, NM(3763), SITE(159069)); add(t248294, get(e_101576, NM(351), SITE(159070))); }); add(t248295, Value((0.2 * num(get(e_101576, NM(292), SITE(159071)))))); }))); }); (t248299 * num(({ const Value t248297 = e_101576; ({ const Value t248298[] = {Value(122.0), Value(215.0), Value(8.0)}; invoke(t248297, NM(421), SITE(159072), t248298, uint32_t(3)); }); }))); }) * 1.1));
}
// function 150077
Value w17501(const Call& c) { Globals& G = *now_; (void)c;     Value e_101586 = c[0]; 
return Value(({ double t248378 = (({ double t248377 = (truthy(({ const Value t248375 = ({ const Value t248372 = e_101586; ({ const Value t248373[] = {TX(1943)}; invoke(t248372, NM(54), SITE(159102), t248373, uint32_t(1)); }); }); truthy(t248375) ? t248375 : ({ const Value t248374[] = {e_101586, TX(1995), TX(1996), TX(14196), TX(14197)}; call(G.at13_4799, undefined, t248374, uint32_t(5)); }); })) ? 1.0 : 0.0); (t248377 * num(({ const Value t248376[] = {e_101586, Value(1.8), Value(4.0)}; call(G.airy_4804, undefined, t248376, uint32_t(3)); }))); }) * 0.7); (t248378 * double(less(get(e_101586, NM(202), SITE(159103)), Value(2000.0), 0))); }));
}
// function 150108
Value w17531(const Call& c) { Globals& G = *now_; (void)c;     Value e_101616 = c[0]; 
return Value(({ double t248657 = ({ double t248656 = ({ double t248654 = (truthy(({ const Value t248651[] = {e_101616, TX(14200), TX(14239)}; call(G.at13_4799, undefined, t248651, uint32_t(3)); })) ? 0.0 : 1.0); (t248654 * num(({ const Value t248652 = e_101616; ({ const Value t248653[] = {Value(8.0), Value(16.0)}; invoke(t248652, NM(404), SITE(159213), t248653, uint32_t(2)); }); }))); }); (t248656 * (1.0 - num(({ const Value t248655[] = {get(e_101616, NM(301), SITE(159214)), Value(6.0), Value(9.0)}; call(G.up3_4797, undefined, t248655, uint32_t(3)); })))); }); (t248657 * ((equal(get(e_101616, NM(1978), SITE(159215)), Value(6.0)) || equal(get(e_101616, NM(1978), SITE(159216)), Value(0.0))) ? 0.3 : 0.16)); }));
}
// function 150115
Value w17538(const Call& c) { Globals& G = *now_; (void)c;     Value e_101623 = c[0]; 
return Value((num(({ const Value t248708[] = {e_101623, TX(198), TX(14243), TX(2168)}; call(G.at13_4799, undefined, t248708, uint32_t(4)); })) * 0.7));
}
// function 150125
Value w17547(const Call& c) { Globals& G = *now_; (void)c;     Value e_101632 = c[0]; 
return Value(({ double t248781 = ({ Value t248778 = ({ const Value t248775 = e_101632; ({ const Value t248776[] = {TX(214), TX(3416)}; invoke(t248775, NM(54), SITE(159274), t248776, uint32_t(2)); }); }); (num(t248778) * num(({ const Value t248777[] = {e_101632, Value(18.6), Value(21.0)}; call(G.hours_4800, undefined, t248777, uint32_t(3)); }))); }); (t248781 * num(({ const Value t248779 = e_101632; ({ const Value t248780[] = {Value(186.0), Value(236.0)}; invoke(t248779, NM(421), SITE(159275), t248780, uint32_t(2)); }); }))); }));
}
// function 150128
Value w17549(const Call& c) { (void)c;     Value e_101634 = c[0]; 
return Value((equal(get(e_101634, NM(445), SITE(159280)), TX(2190)) ? 1.0 : (equal(get(e_101634, NM(445), SITE(159279)), TX(213)) ? 0.7 : 0.0)));
}
// function 150255
Value w17618(const Call& c) { (void)c;     Value e_101711 = c[0]; 
return Value((({ Value t249079 = ({ const Value t249075 = e_101711; ({ const Value t249076[] = {TX(187)}; invoke(t249075, NM(54), SITE(159417), t249076, uint32_t(1)); }); }); (num(t249079) * num(({ const Value t249077 = e_101711; ({ const Value t249078[] = {Value((-5.0)), Value(0.0)}; invoke(t249077, NM(404), SITE(159418), t249078, uint32_t(2)); }); }))); }) * 1.3));
}
// function 150267
Value w17630(const Call& c) { (void)c;     Value e_101723 = c[0]; 
return Value(({ double t249180 = ({ double t249179 = ({ Value t249176 = ({ const Value t249172 = e_101723; ({ const Value t249173[] = {TX(14198), TX(1890)}; invoke(t249172, NM(54), SITE(159472), t249173, uint32_t(2)); }); }); (num(t249176) * num(({ const Value t249174 = e_101723; ({ const Value t249175[] = {Value(1.0), Value(8.0)}; invoke(t249174, NM(404), SITE(159473), t249175, uint32_t(2)); }); }))); }); (t249179 * num(({ const Value t249177 = e_101723; ({ const Value t249178[] = {Value(150.0), Value(270.0)}; invoke(t249177, NM(421), SITE(159474), t249178, uint32_t(2)); }); }))); }); (t249180 * (truthy(get(e_101723, NM(1794), SITE(159475))) ? 0.02 : 0.09)); }));
}
// function 150302
Value w17662(const Call& c) { (void)c;     Value e_101755 = c[0]; 
return Value((({ double t249403 = ({ Value t249400 = ({ const Value t249396 = e_101755; ({ const Value t249397[] = {TX(97), TX(214), TX(1991), TX(1943)}; invoke(t249396, NM(54), SITE(159592), t249397, uint32_t(4)); }); }); (num(t249400) * num(add(({ const Value t249398 = e_101755; ({ const Value t249399[] = {Value((-6.0)), Value(0.0)}; invoke(t249398, NM(404), SITE(159593), t249399, uint32_t(2)); }); }), Value(0.3)))); }); (t249403 * num(({ const Value t249401 = e_101755; ({ const Value t249402[] = {Value(280.0), Value(25.0), Value(15.0)}; invoke(t249401, NM(421), SITE(159594), t249402, uint32_t(3)); }); }))); }) * 1.2));
}
// drop 151580
Value w17888(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_102383 = c[0]; Value t252024 = c[1]; if (t252024.undef()) t252024 = Value(0.3); Value s2_102384 = t252024; 
Value i_102385 = ({ const Value t252025 = get(self, NM(1392), SITE(161859)); ({ const Value t252026[] = {v_102383}; invoke(t252025, NM(382), SITE(161860), t252026, uint32_t(1)); }); });
if (less(i_102385, Value(0.0), 3)) {
(void)({ const Value t252027 = get(self, NM(1392), SITE(161861)); ({ const Value t252028[] = {i_102385, Value(1.0)}; invoke(t252027, NM(343), SITE(161862), t252028, uint32_t(2)); }); });
}
(void)({ const bool t252029 = true; set(v_102383, NM(2208), Value(t252029), SITE(161863)); t252029; });
if (truthy(get(v_102383, NM(671), SITE(161864)))) {
{ try {
Value a2_102386 = get(get(self, NM(2068), SITE(161865)), NM(3724), SITE(161866));
(void)({ const Value t252031 = get(get(v_102383, NM(671), SITE(161867)), NM(671), SITE(161868)); ({ const Value t252032[] = {a2_102386}; invoke(t252031, NM(3725), SITE(161869), t252032, uint32_t(1)); }); });
(void)({ const Value t252033 = get(get(v_102383, NM(671), SITE(161870)), NM(671), SITE(161871)); ({ const Value t252034[] = {Value(0.0), a2_102386, Value((num(s2_102384) / 4.0))}; invoke(t252033, NM(3726), SITE(161872), t252034, uint32_t(3)); }); });
(void)({ const Value t252035 = get(v_102383, NM(885), SITE(161873)); ({ const Value t252036[] = {add(a2_102386, Value((num(s2_102384) * 1.3)))}; invoke(t252035, NM(984), SITE(161874), t252036, uint32_t(1)); }); });
}
 catch (Thrown& t252030) { (void)t252030; 
} }
}
return undefined;
}
// n3 152017
Value f17926(double k_102566, double p_102567, Value t_102557) { Globals& G = *now_; 
return ({ const Value t252703[] = {Value(83.0), Value(k_102566), Value((num(t_102557) / p_102567))}; call(G.noise_260, undefined, t252703, uint32_t(3)); });
}
// function 152622
Value w18021(const Call& c) { (void)c;   const Value lim9_102874 = c.fn->held_()[0];  Value w2_102895 = c[0]; 
return Value(less(w2_102895, add(lim9_102874, Value(0.001)), 2));
}
// function 154519
Value w18232(const Call& c) { Globals& G = *now_; (void)c;   const Value L3_103831 = c.fn->held_()[0]; const double warm16_103846 = num(c.fn->held_()[1]); const double li_103861 = num(c.fn->held_()[2]); const Value hz_103843 = c.fn->held_()[3]; const Value here3_103832 = c.fn->held_()[4];  Value q2_103894 = c[0]; 
return ({ const Value t256591[] = {({ const Value t256592[] = {({ const Value t256593 = L3_103831; ({ const Value t256594[] = {q2_103894}; invoke(t256593, NM(296), SITE(165809), t256594, uint32_t(1)); }); }), q2_103894, Value(((warm16_103846 + 0.05) * li_103861))}; call(G.mixc2_1876, undefined, t256592, uint32_t(3)); }), get(L3_103831, NM(302), SITE(165810)), Value((Jround((num(f18221(Value(3.0), here3_103832)) * 20.0)) / 20.0))}; call(G.mixc2_1876, undefined, t256591, uint32_t(3)); });
}
// function 154628
Value w18237(const Call& c) { (void)c;   const double k_103976 = num(c.fn->held_()[0]);  Value v_103987 = c[0]; 
return Value((num(v_103987) * (0.62 + (0.38 * k_103976))));
}
// constructor 155420
Value w18308(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t257742 = 0.0; set(self, NM(585), Value(t257742), SITE(166897)); t257742; });
return self;
}
// word_ 156149
Value w18381(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_104618 = c[0]; 
Value f3_104619 = get(self, NM(467), SITE(168127)); Value d_104620 = Value(function(w18382, "d", 1, {}, 2)); bool full_104621 = ({ Value t258777 = get(t_104618, NM(2445), SITE(168128)); less(t258777, Value((num(({ const Value t258776 = get(self, NM(3625), SITE(168129)); invoke(t258776, NM(547), SITE(168130), nullptr, uint32_t(0)); })) - 0.3)), 1); });
Value n3_104622 = add(({ const Value t258778 = get(f3_104619, NM(927), SITE(168131)); !t258778.none() ? t258778 : Value(0.0); }), Value(1.0));
Value self2_104624 = ({ const bool t258782 = !!truthy(({ Value t258780; t258780 = ({ const Value t258781 = get(self, NM(3915), SITE(168132)); if (t258781.none()) goto L258779; get(t258781, NM(127), SITE(168133)); }); L258779: t258780; })); !t258782 ? Value(t258782) : get(get(self, NM(927), SITE(168134)), NM(457), SITE(168135)); }); bool quiet4_104625 = equal(({ Value t258784; t258784 = ({ const Value t258786 = get(({ const Value t258785 = get(self, NM(3625), SITE(168136)); invoke(t258785, NM(3908), SITE(168137), nullptr, uint32_t(0)); }), NM(2395), SITE(168138)); if (t258786.none()) goto L258783; get(t258786, NM(109), SITE(168139)); }); L258783: t258784; }), Value(2.0));
if (truthy(({ const Value t258790 = ({ const Value t258789 = ({ const Value t258788 = ({ const Value t258787 = self2_104624; !truthy(t258787) ? t258787 : Value(!equal(get(f3_104619, NM(549), SITE(168140)), TX(42))); }); !truthy(t258788) ? t258788 : Value(!equal(get(f3_104619, NM(549), SITE(168141)), TX(107))); }); !truthy(t258789) ? t258789 : Value(!equal(get(f3_104619, NM(549), SITE(168142)), TX(748))); }); !truthy(t258790) ? t258790 : Value((std::fabs(num(get(t_104618, NM(1904), SITE(168143)))) > 0.5)); }))) {
return (quiet4_104625 ? null : listed({(less(get(({ const Value t258791 = get(self, NM(3625), SITE(168144)); invoke(t258791, NM(3908), SITE(168145), nullptr, uint32_t(0)); }), NM(1940), SITE(168146)), Value(0.05), 1) ? TX(14436) : TX(14437)), TX(2869)}));
}
{
Value w_104632 = ({ const Value t258796 = ({ const bool t258792 = !truthy(get(self, NM(964), SITE(168147))); !t258792 ? Value(t258792) : get(self, NM(149), SITE(168148)); }); !truthy(t258796) ? t258796 : ({ const Value t258794 = get(get(({ const Value t258793[] = {get(self, NM(149), SITE(168149))}; call(G.liveOf_1989, undefined, t258793, uint32_t(1)); }), NM(627), SITE(168150)), NM(593), SITE(168151)); ({ const Value t258795[] = {d_104620, (truthy(get(self, NM(1760), SITE(168153))) ? (truthy(get(self, NM(2469), SITE(168152))) ? TX(13) : TX(9)) : TX(2))}; invoke(t258794, NM(1549), SITE(168154), t258795, uint32_t(2)); }); }); });
if (truthy(w_104632)) {
return w_104632;
}
}
bool rest5_104626 = equal(({ Value t258798; t258798 = ({ const Value t258799 = get(f3_104619, NM(551), SITE(168155)); if (t258799.none()) goto L258797; get(t258799, NM(57), SITE(168156)); }); L258797: t258798; }), TX(42)); bool low__104627 = less(get(t_104618, NM(2455), SITE(168157)), Value(30.0), 0);
if (truthy(get(self, NM(964), SITE(168158)))) {
return (equal(get(get(self, NM(964), SITE(168164)), NM(57), SITE(168165)), TX(758)) ? listed({TX(14438), TX(2)}) : (truthy(get(get(self, NM(964), SITE(168162)), NM(1001), SITE(168163))) ? listed({glue({TX(14439), (truthy(get(({ const Value t258800 = get(self, NM(3625), SITE(168159)); invoke(t258800, NM(3908), SITE(168160), nullptr, uint32_t(0)); }), NM(1812), SITE(168161))) ? TX(1327) : TX(2609))}), TX(2)}) : listed({TX(14440), TX(2869)})));
}
if ((rest5_104626 && !equal(get(f3_104619, NM(549), SITE(168166)), TX(237)))) {
{
if (equal(get(f3_104619, NM(549), SITE(168167)), TX(42))) {
return listed({TX(14441), TX(2869)});
}
if (equal(get(f3_104619, NM(549), SITE(168168)), TX(27))) {
return ((less(get(f3_104619, NM(3885), SITE(168173)), Value((-3.0)), 0) && less(get(t_104618, NM(1904), SITE(168174)), Value(12.0), 1)) ? null : (less(get(f3_104619, NM(3885), SITE(168172)), Value(0.0), 1) ? listed({glue({TX(14442), f18383(get(f3_104619, NM(3885), SITE(168169)))}), TX(2869)}) : (less(get(f3_104619, NM(3885), SITE(168171)), Value((-3.0)), 0) ? listed({glue({TX(14443), f18383(get(f3_104619, NM(3885), SITE(168170))), TX(14444)}), TX(5046)}) : listed({TX(14445), TX(2869)}))));
}
if (equal(get(f3_104619, NM(549), SITE(168175)), TX(2831))) {
return listed({TX(14425), TX(2869)});
}
if ((equal(get(f3_104619, NM(549), SITE(168176)), TX(14158)) && less(get(t_104618, NM(1904), SITE(168177)), Value(2.0), 0))) {
return listed({(truthy(get(({ const Value t258801 = get(self, NM(3625), SITE(168178)); invoke(t258801, NM(3908), SITE(168179), nullptr, uint32_t(0)); }), NM(1812), SITE(168180))) ? TX(14446) : TX(14447)), TX(2)});
}
if (truthy(({ const Value t258802 = get(get(self, NM(927), SITE(168181)), NM(457), SITE(168182)); truthy(t258802) ? t258802 : Value(less(get(f3_104619, NM(3885), SITE(168183)), Value(0.0), 0)); }))) {
return null;
}
if (truthy(get(get(self, NM(927), SITE(168184)), NM(390), SITE(168185)))) {
return null;
}
if ((((less(get(t_104618, NM(2445), SITE(168186)), Value(0.0), 1) && !low__104627) && !truthy(({ Value t258804; t258804 = ({ const Value t258805 = get(get(self, NM(149), SITE(168187)), NM(1426), SITE(168188)); if (t258805.none()) goto L258803; ({ const Value t258806[] = {get(self, NM(1819), SITE(168189)), d_104620}; invoke(t258805, NM(1549), SITE(168190), t258806, uint32_t(2)); }); }); L258803: t258804; }))) && (equal(get(f3_104619, NM(549), SITE(168191)), TX(239)) || equal(get(f3_104619, NM(549), SITE(168192)), TX(50))))) {
return listed({glue({TX(14448), (less(get(f3_104619, NM(3885), SITE(168194)), Value(15.0), 0) ? TX(4617) : f18382(get(f3_104619, NM(3885), SITE(168193)))), TX(14449)}), TX(2)});
}
}
}
if ((rest5_104626 && !equal(get(f3_104619, NM(549), SITE(168195)), TX(237)))) {
{
if (less(get(t_104618, NM(2445), SITE(168196)), Value(0.0), 2)) {
return (less(get(t_104618, NM(1904), SITE(168197)), Value(2.0), 0) ? listed({TX(14450), TX(2837)}) : listed({TX(14451), TX(2837)}));
}
Value h4_104633 = ({ Value t258808; t258808 = ({ const Value t258809 = get(get(self, NM(149), SITE(168198)), NM(1426), SITE(168199)); if (t258809.none()) goto L258807; ({ const Value t258810[] = {get(self, NM(1819), SITE(168200)), d_104620}; invoke(t258809, NM(1549), SITE(168201), t258810, uint32_t(2)); }); }); L258807: t258808; });
if (truthy(h4_104633)) {
return h4_104633;
}
if (low__104627) {
return ({ const Value t258811 = self; ({ const Value t258812[] = {d_104620}; invoke(t258811, NM(3925), SITE(168202), t258812, uint32_t(1)); }); });
}
return null;
}
}
if (truthy(({ const Value t258814 = ({ const Value t258813 = get(get(self, NM(927), SITE(168203)), NM(390), SITE(168204)); !truthy(t258813) ? t258813 : Value(!truthy(get(get(self, NM(927), SITE(168205)), NM(457), SITE(168206)))); }); !truthy(t258814) ? t258814 : Value((equal(get(f3_104619, NM(549), SITE(168207)), TX(239)) || equal(get(f3_104619, NM(549), SITE(168208)), TX(50)))); }))) {
return null;
}
if (equal(get(f3_104619, NM(549), SITE(168209)), TX(747))) {
return listed({TX(14452), TX(2869)});
}
if (truthy(({ const Value t258820 = ({ const bool t258815 = equal(get(f3_104619, NM(549), SITE(168210)), TX(27)); !t258815 ? Value(t258815) : get(get(self, NM(927), SITE(168211)), NM(457), SITE(168212)); }); !truthy(t258820) ? t258820 : ({ Value t258817; t258817 = ({ const Value t258819 = get(({ const Value t258818 = get(self, NM(3625), SITE(168213)); invoke(t258818, NM(3908), SITE(168214), nullptr, uint32_t(0)); }), NM(2395), SITE(168215)); if (t258819.none()) goto L258816; get(t258819, NM(927), SITE(168216)); }); L258816: t258817; }); }))) {
return (less(get(f3_104619, NM(3885), SITE(168220)), Value(1.5), 1) ? listed({glue({TX(14453), n3_104622, TX(3555), f18383(get(f3_104619, NM(3885), SITE(168217)))}), TX(2869)}) : (less(get(f3_104619, NM(3885), SITE(168219)), Value((-1.5)), 0) ? listed({glue({TX(14443), f18383(get(f3_104619, NM(3885), SITE(168218))), TX(14454), n3_104622}), TX(5046)}) : listed({glue({TX(14455), n3_104622}), TX(2869)})));
}
if (equal(get(f3_104619, NM(549), SITE(168221)), TX(2831))) {
return listed({TX(14426), TX(2869)});
}
if (truthy(({ const bool t258822 = equal(get(f3_104619, NM(549), SITE(168222)), TX(748)); t258822 ? Value(t258822) : ({ const bool t258821 = equal(get(f3_104619, NM(549), SITE(168223)), TX(238)); !t258821 ? Value(t258821) : get(self, NM(3905), SITE(168224)); }); }))) {
return listed({TX(14456), TX(2869)});
}
double flown_104628 = ({ Value t258826 = ({ const Value t258823 = get(self, NM(2178), SITE(168225)); truthy(t258823) ? t258823 : Value(0.0); }); Jmin(num(t258826), ({ Value t258825 = get(t_104618, NM(2445), SITE(168226)); (num(t258825) - num(({ const Value t258824 = get(self, NM(2819), SITE(168227)); !t258824.none() ? t258824 : get(t_104618, NM(2445), SITE(168228)); }))); })); });
if (truthy(({ const bool t258828 = equal(get(f3_104619, NM(549), SITE(168229)), TX(107)); t258828 ? Value(t258828) : ({ const bool t258827 = equal(get(f3_104619, NM(549), SITE(168230)), TX(238)); !t258827 ? Value(t258827) : get(get(self, NM(927), SITE(168231)), NM(457), SITE(168232)); }); }))) {
return ((flown_104628 < 1.0) ? listed({TX(5132), TX(2869)}) : listed({glue({({ const Value t258829 = G.U_21; ({ const Value t258830[] = {TX(5069), Value(flown_104628)}; invoke(t258829, NM(78), SITE(168233), t258830, uint32_t(2)); }); }), TX(14006)}), TX(2869)}));
}
if ((equal(get(f3_104619, NM(549), SITE(168234)), TX(14158)) && less(get(t_104618, NM(1904), SITE(168235)), Value(2.0), 0))) {
return listed({(truthy(get(({ const Value t258831 = get(self, NM(3625), SITE(168236)); invoke(t258831, NM(3908), SITE(168237), nullptr, uint32_t(0)); }), NM(1812), SITE(168238))) ? TX(14446) : TX(14447)), TX(2)});
}
if (less(get(t_104618, NM(2445), SITE(168239)), Value(0.0), 2)) {
return (less(get(t_104618, NM(1904), SITE(168240)), Value(2.0), 0) ? listed({TX(14450), TX(2837)}) : listed({TX(14451), TX(2837)}));
}
{
Value h4_104634 = ({ Value t258833; t258833 = ({ const Value t258834 = get(get(self, NM(149), SITE(168241)), NM(1426), SITE(168242)); if (t258834.none()) goto L258832; ({ const Value t258835[] = {get(self, NM(1819), SITE(168243)), d_104620}; invoke(t258834, NM(1549), SITE(168244), t258835, uint32_t(2)); }); }); L258832: t258833; });
if (truthy(h4_104634)) {
return h4_104634;
}
Value l_104635 = ({ Value t258837; t258837 = ({ const Value t258838 = get(get(self, NM(149), SITE(168245)), NM(79), SITE(168246)); const Value t258839 = get(t258838, NM(3926), SITE(168247)); if (t258839.none()) goto L258836; ({ const Value t258840[] = {get(self, NM(149), SITE(168248)), get(self, NM(1819), SITE(168249))}; call(t258839, t258838, t258840, uint32_t(2)); }); }); L258836: t258837; });
if (truthy(l_104635)) {
return listed({l_104635, TX(2)});
}
}
if (full_104621) {
return null;
}
bool low9_104629 = (less(get(t_104618, NM(2455), SITE(168250)), Value(30.0), 0) || !!truthy(get(t_104618, NM(2540), SITE(168251))));
if (truthy(({ const Value t258845 = ({ Value t258842; t258842 = ({ const Value t258844 = get(({ const Value t258843 = get(self, NM(3625), SITE(168252)); invoke(t258843, NM(3908), SITE(168253), nullptr, uint32_t(0)); }), NM(2395), SITE(168254)); if (t258844.none()) goto L258841; get(t258844, NM(927), SITE(168255)); }); L258841: t258842; }); !truthy(t258845) ? t258845 : Value((equal(get(f3_104619, NM(549), SITE(168256)), TX(239)) || equal(get(f3_104619, NM(549), SITE(168257)), TX(50)))); }))) {
return listed({glue({TX(14457), (less(get(f3_104619, NM(3885), SITE(168259)), Value(15.0), 0) ? TX(4617) : f18382(get(f3_104619, NM(3885), SITE(168258)))), TX(14458), (truthy(get(self, NM(1760), SITE(168261))) ? glue({TX(14459), (truthy(get(self, NM(2469), SITE(168260))) ? TX(13) : TX(9))}) : TX(2))}), (low9_104629 ? TX(5046) : TX(2))});
}
if (((equal(get(f3_104619, NM(549), SITE(168262)), TX(239)) || equal(get(f3_104619, NM(549), SITE(168263)), TX(27))) || equal(get(f3_104619, NM(549), SITE(168264)), TX(238)))) {
return (truthy(get(get(self, NM(927), SITE(168270)), NM(457), SITE(168271))) ? (full_104621 ? null : listed({TX(14426), TX(2869)})) : (equal(get(f3_104619, NM(549), SITE(168269)), TX(239)) ? listed({glue({TX(14457), (less(get(f3_104619, NM(3885), SITE(168266)), Value(15.0), 0) ? TX(4617) : f18382(get(f3_104619, NM(3885), SITE(168265)))), TX(14458), (truthy(get(self, NM(1760), SITE(168268))) ? glue({TX(14459), (truthy(get(self, NM(2469), SITE(168267))) ? TX(13) : TX(9))}) : TX(2))}), (low9_104629 ? TX(5046) : TX(2))}) : null));
}
if (equal(get(f3_104619, NM(549), SITE(168272)), TX(50))) {
return listed({glue({TX(14457), (less(get(f3_104619, NM(3885), SITE(168274)), Value(15.0), 0) ? TX(4617) : f18382(get(f3_104619, NM(3885), SITE(168273)))), TX(14458), (truthy(get(self, NM(1760), SITE(168276))) ? glue({TX(14459), (truthy(get(self, NM(2469), SITE(168275))) ? TX(13) : TX(9))}) : TX(2))}), (low9_104629 ? TX(5046) : TX(2))});
}
if (low9_104629) {
return ({ const Value t258846 = self; ({ const Value t258847[] = {d_104620}; invoke(t258846, NM(3925), SITE(168277), t258847, uint32_t(1)); }); });
}
return null;
}
// function 156532
Value w18432(const Call& c) { (void)c;   const Value x_104680 = c.fn->held_()[0];  Value s2_104889 = c[0]; Value q3_104890 = c[1]; 
return add(add(s2_104889, f18428(q3_104890, x_104680)), Value(7.0));
}
// ease12 157014
Value w18470(const Call& c) { Globals& G = *now_; (void)c;     Value a2_105095 = c[0]; Value b_105096 = c[1]; Value x_105097 = c[2]; 
Value u_105098 = ({ const Value t260066[] = {Value(({ double t260067 = (num(x_105097) - num(a2_105095)); (t260067 / (num(b_105096) - num(a2_105095))); }))}; call(G.clamp28_4957, undefined, t260066, uint32_t(1)); });
return Value(({ double t260068 = (num(u_105098) * num(u_105098)); (t260068 * (3.0 - (2.0 * num(u_105098)))); }));
}
// movesText 159954
Value w18924(const Call& c) { Globals& G = *now_; (void)c;     Value l_105858 = c[0]; 
return ({ const Value t261537 = ({ const Value t261535 = ({ const Value t261534[] = {l_105858}; call(G.added_5106, undefined, t261534, uint32_t(1)); }); ({ const Value t261536[] = {Value(function(w18925, "", 1, {}, 2))}; invoke(t261535, NM(16), SITE(171056), t261536, uint32_t(1)); }); }); ({ const Value t261538[] = {TX(2764)}; invoke(t261537, NM(17), SITE(171057), t261538, uint32_t(1)); }); });
}
// coatFor 160007
Value w18935(const Call& c) { Globals& G = *now_; (void)c;     Value seed2_105881 = c[0]; Value i_105882 = c[1]; Value id_105883 = c[2]; 
Value q2_105884 = ({ const Value t261561[] = {seed2_105881, id_105883, Value(1.0)}; call(G.die_5116, undefined, t261561, uint32_t(3)); }); Value r_105885 = ({ const Value t261562[] = {seed2_105881, id_105883, Value(2.0)}; call(G.die_5116, undefined, t261562, uint32_t(3)); }); Value l_105886 = ({ const Value t261566 = ({ Value t261564; t261564 = ({ const Value t261565 = element(G.PAINTS_1500, i_105882); if (t261565.none()) goto L261563; lengthOf(t261565, SITE(171079)); }); L261563: t261564; }); truthy(t261566) ? t261566 : Value(1.0); });
return (less(q2_105884, Value(0.86), 0) ? Value(std::floor(({ double t261567 = (((num(r_105885) * num(r_105885)) * 0.55) * num(l_105886)); (t261567 + ((num(r_105885) * 0.45) * num(l_105886))); }))) : (less(q2_105884, Value(0.97), 0) ? get(({ Value t261568 = G.PLAIN3_1505; element(t261568, std::floor((num(r_105885) * num(lengthOf(G.PLAIN3_1505, SITE(171080)))))); }), NM(159), SITE(171081)) : (less(r_105885, Value(0.7), 0) ? TX(2841) : TX(15618))));
}
// sprayPrice 160012
Value w18937(const Call& c) { Globals& G = *now_; (void)c;     Value i_105888 = c[0]; Value v_105889 = c[1]; 
Value c2_105890 = element(G.CARS4_5039, i_105888); double base10_105891 = ({ Value t261574 = ({ const Value t261571[] = {Value((500.0 + (num(get(c2_105890, NM(2092), SITE(171085))) * 0.035))), Value(400.0), Value(5200.0)}; call(G.clamp31_5024, undefined, t261571, uint32_t(3)); }); (num(t261574) * num(({ const Value t261573 = ({ Value t261572 = made(SHAPE(2540), {Value(0.4), Value(0.12), Value(2.2)}); element(t261572, get(c2_105890, NM(57), SITE(171086))); }); truthy(t261573) ? t261573 : Value(1.0); }))); });
return ({ const Value t261575[] = {Value((base10_105891 * num((equal(Value(kindOf(v_105889)), TX(1846)) ? Value(1.15) : (truthy(({ const Value t261579 = v_105889; ({ const Value t261580[] = {TX(4540)}; invoke(t261579, NM(379), SITE(171089), t261580, uint32_t(1)); }); })) ? get(({ Value t261578 = G.WILD3_1503; element(t261578, ({ const Value t261576 = v_105889; ({ const Value t261577[] = {Value(2.0)}; invoke(t261576, NM(231), SITE(171087), t261577, uint32_t(1)); }); })); }), NM(163), SITE(171088)) : Value(1.0))))))}; call(G.round52_5029, undefined, t261575, uint32_t(1)); });
}
// function 160191
Value w18990(const Call& c) { (void)c;   const Value car3_105994 = c.fn->held_()[0];  Value l_105995 = c[0]; 
return Value(({ Value t261781 = ({ const Value t261780 = get(car3_105994, NM(2049), SITE(171227)); truthy(t261780) ? t261780 : Value(0.0); }); less(t261781, get(l_105995, NM(54), SITE(171228)), 3); }));
}
// title 160626
Value w19064(const Call& c) { (void)c;      
return TX(15660);
}
// text 160635
Value w19087(const Call& c) { (void)c;      
return TX(15678);
}
// hear 160782
Value w19139(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106158 = c[0]; Value id_106159 = c[1]; 
Value l_106160 = ({ const Value t262091 = get(s2_106158, NM(1793), SITE(171476)); ({ const Value t262092[] = {Value(function(w19140, "", 1, {id_106159}, 2))}; invoke(t262091, NM(380), SITE(171477), t262092, uint32_t(1)); }); });
(void)({ const Value t262093[] = {l_106160, TX(15702)}; call(G.need2_5215, undefined, t262093, uint32_t(2)); });
(void)({ const Value t262101 = ({ Arr* t262094 = array(1); spread(t262094, ({ const Value t262095[] = {({ Arr* t262096 = array(2); spread(t262096, get(l_106160, NM(1973), SITE(171478))); spread(t262096, ({ const Value t262099 = ({ const Value t262097 = get(get(l_106160, NM(970), SITE(171479)), NM(1989), SITE(171480)); ({ const Value t262098[] = {Value(function(w19141, "", 1, {}, 2))}; invoke(t262097, NM(53), SITE(171481), t262098, uint32_t(1)); }); }); ({ const Value t262100[] = {Value(function(w19142, "", 1, {}, 2))}; invoke(t262099, NM(16), SITE(171482), t262100, uint32_t(1)); }); })); Value{t262096}; })}; construct(global(NM(482), SITE(171483)), t262095, uint32_t(1)); })); Value{t262094}; }); set(l_106160, NM(1973), t262101, SITE(171484)); t262101; });
(void)({ const bool t262102 = true; set(l_106160, NM(4002), Value(t262102), SITE(171485)); t262102; });
return undefined;
}
// function 161413
Value w19212(const Call& c) { (void)c;     Value x_106379 = c[0]; 
return Value(!truthy(get(x_106379, NM(1973), SITE(172203))));
}
// dial 161482
Value w19220(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106405 = c[0]; Value v_106406 = c[1]; 
Value e_106407 = get(s2_106405, NM(2111), SITE(172289));
(void)({ const Value t263186[] = {({ const Value t263188 = ({ const Value t263187 = e_106407; !truthy(t263187) ? t263187 : Value(equal(get(e_106407, NM(1820), SITE(172290)), TX(3398))); }); !truthy(t263188) ? t263188 : get(e_106407, NM(2129), SITE(172291)); }), TX(15899)}; call(G.need2_5215, undefined, t263186, uint32_t(2)); });
(void)(v_106406 = ({ const Value t263189[] = {Value(num(v_106406))}; call(G.r2_5025, undefined, t263189, uint32_t(1)); }));
Value c2_106408 = ({ Value t263190 = G.CLASSES_5075; element(t263190, get(e_106407, NM(2134), SITE(172292))); });
if (truthy(({ const Value t263191 = c2_106408; !truthy(t263191) ? t263191 : Value(equal(get(e_106407, NM(1370), SITE(172293)), Value(2.0))); }))) {
(void)(v_106406 = ({ const Value t263192[] = {v_106406, get(c2_106408, NM(1095), SITE(172294)), get(c2_106408, NM(668), SITE(172295))}; call(G.clamp31_5024, undefined, t263192, uint32_t(3)); }));
}
(void)({ const Value t263193 = v_106406; set(e_106407, NM(2130), t263193, SITE(172296)); t263193; });
return undefined;
}
// lent 161723
Value w19268(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106498 = c[0]; Value d_106499 = c[1]; 
return ({ Obj* t263389 = object(21); t263389->put(NM(50), TX(15619)); copyInto(t263389, (truthy(({ Value t263391; t263391 = ({ const Value t263392 = get(s2_106498, NM(2060), SITE(172470)); if (t263392.none()) goto L263390; get(t263392, NM(49), SITE(172471)); }); L263390: t263391; })) ? made(SHAPE(799), {Value(1.0)}) : Value(object()))); t263389->put(NM(140), get(d_106499, NM(140), SITE(172472))); t263389->put(NM(1914), Value(92.0)); t263389->put(NM(1921), Value(92.0)); t263389->put(NM(1996), Value(92.0)); t263389->put(NM(1998), Value(95.0)); t263389->put(NM(6), Value(95.0)); t263389->put(NM(1755), made(SHAPE(796), {get(({ Value t263393 = G.CARS4_5039; element(t263393, get(d_106499, NM(140), SITE(172473))); }), NM(124), SITE(172474)), Value(90.0)})); t263389->put(NM(906), Value(array())); t263389->put(NM(1989), Value(array())); t263389->put(NM(1535), Value(9999.0)); t263389->put(NM(574), Value(object())); t263389->put(NM(1999), Value(1.0)); t263389->put(NM(2124), made(SHAPE(800), {Value(1.0), Value(1.0), Value(1.0), Value(1.0), Value(1.0)})); t263389->put(NM(964), Value(0.0)); t263389->put(NM(1992), null); t263389->put(NM(1990), Value(array())); t263389->put(NM(1485), Value(0.0)); t263389->put(NM(2028), Value(true)); t263389->put(NM(2104), get(d_106499, NM(2104), SITE(172475))); Value{t263389}; });
}
// function 162722
Value w19331(const Call& c) { Globals& G = *now_; (void)c;     Value c2_106628 = c[0]; 
return ({ const Value t263734[] = {glue({TX(16014), ({ const Value t263735[] = {get(c2_106628, NM(140), SITE(172857))}; call(G.the_5049, undefined, t263735, uint32_t(1)); })}), listed({TX(16015), get(c2_106628, NM(50), SITE(172858))}), made(SHAPE(2573), {Value(G.RUNIN_5091), glue({Value(Jround((800.0 - num(get(c2_106628, NM(1535), SITE(172859)))))), TX(16016)}), Value(1.0)})}; call(G.ch_5285, undefined, t263734, uint32_t(3)); });
}
// function 162835
Value w19398(const Call& c) { (void)c;   const Value c2_106734 = c.fn->held_()[0];  Value f3_106774 = c[0]; 
return Value(!equal(f3_106774, get(c2_106734, NM(1999), SITE(173695))));
}
// function 162871
Value w19418(const Call& c) { (void)c;   const Value c2_106801 = c.fn->held_()[0]; const Value now4_106802 = c.fn->held_()[1]; const Value s2_106799 = c.fn->held_()[2];  const Value t264682 = listOf(c[0]); Value k_106808 = element(t264682, 0.0); Value p_106809 = element(t264682, 1.0); 
return ({ Value t264683 = add(TX(4540), k_106808); f19416(t264683, get(p_106809, NM(145), SITE(173791)), c2_106801, now4_106802, s2_106799); });
}
// function 162899
Value w19444(const Call& c) { Globals& G = *now_; (void)c;     const Value t264900 = listOf(c[0]); Value k_106853 = element(t264900, 0.0); Value v_106854 = element(t264900, 1.0); 
return listed({({ const Value t264901[] = {k_106853}; call(G.cap3_5102, undefined, t264901, uint32_t(1)); }), ({ const Value t264902[] = {v_106854}; call(G.money_5028, undefined, t264902, uint32_t(1)); })});
}
// run 162960
Value w19474(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ Value t264967; t264967 = ({ const Value t264968 = get(get(get(self, NM(3625), SITE(174090)), NM(645), SITE(174091)), NM(1847), SITE(174092)); if (t264968.none()) goto L264966; get(t264968, NM(361), SITE(174093)); }); L264966: t264967; });
}
// function 163996
Value w19590(const Call& c) { (void)c;   const Value q2_107166 = c.fn->held_()[0]; const Value x_107158 = c.fn->held_()[1]; const Value v_107162 = c.fn->held_()[2]; const Value sc_107161 = c.fn->held_()[3]; const Value k_107163 = c.fn->held_()[4];  Value p_107167 = c[0]; Value n3_107168 = c[1]; 
return ({ const Value t265788 = ({ const Value t265781 = n3_107168; !truthy(t265781) ? t265781 : Value(less(n3_107168, Value((num(lengthOf(q2_107166, SITE(175129))) - 1.0)), 0)); }); !truthy(t265788) ? t265788 : ({ const Value t265782 = x_107158; ({ const Value t265783[] = {({ const Value t265784 = v_107162; ({ const Value t265785[] = {({ Value t265786 = element(p_107167, 0.0); add(t265786, get(sc_107161, NM(254), SITE(175130))); })}; invoke(t265784, NM(113), SITE(175131), t265785, uint32_t(1)); }); }), Value(({ Value t265787 = get(v_107162, NM(8), SITE(175132)); (num(t265787) - ((num(element(p_107167, 1.0)) - 0.035) * num(k_107163))); }))}; invoke(t265782, NM(185), SITE(175133), t265783, uint32_t(2)); }); }); });
}
// BEAM 164520
Value w19658(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.BEAM2_5383);
}
// soles 164600
Value w19699(const Call& c) { (void)c;     Value x_107409 = c[0]; Value t_107410 = c[1]; Value t266300 = c[2]; if (t266300.undef()) t266300 = Value(0.0); Value pull2_107411 = t266300; 
return Value(function(w19700, "", 1, {x_107409, pull2_107411}, 2));
}
// under10 164860
Value w19720(const Call& c) { Globals& G = *now_; (void)c;     Value p_107471 = c[0]; Value t266525 = c[1]; if (t266525.undef()) t266525 = Value(object()); Value s2_107472 = t266525; 
(void)({ const Value t266526 = p_107471; ({ const Value t266527[] = {Value(0.37), Value(0.44), Value(0.5)}; invoke(t266526, NM(340), SITE(175713), t266527, uint32_t(3)); }); });
(void)({ const Value t266528 = p_107471; ({ const Value t266529[] = {Value(0.06), Value(0.1), Value(0.62), Value(0.04), TX(7176)}; invoke(t266528, NM(157), SITE(175714), t266529, uint32_t(5)); }); });
for (Walk t266530(listed({Value(0.12), Value(0.62)})); t266530.next();) { Value a2_107474 = t266530.now();
(void)({ const Value t266531 = p_107471; ({ const Value t266532[] = {a2_107474, Value(0.05), Value(0.05), G.IRON_5389}; invoke(t266531, NM(142), SITE(175715), t266532, uint32_t(4)); }); });
}
Value c2_107473 = ({ const Value t266533 = get(s2_107472, NM(159), SITE(175716)); truthy(t266533) ? t266533 : TX(16557); });
(void)({ const Value t266534 = p_107471; ({ const Value t266535[] = {TX(16558), ({ const Value t266536 = p_107471; ({ const Value t266537[] = {Value(0.0), Value(0.0), Value(0.5), Value(0.8), listed({Value(0.0), TX(16559)}), listed({Value(1.0), c2_107473})}; invoke(t266536, NM(265), SITE(175717), t266537, uint32_t(6)); }); })}; invoke(t266534, NM(247), SITE(175718), t266535, uint32_t(2)); }); });
(void)({ const Value t266538[] = {p_107471, listed({TX(16560), TX(16561), TX(16562)})}; call(G.folds_5398, undefined, t266538, uint32_t(2)); });
if (truthy(get(s2_107472, NM(1876), SITE(175719)))) {
(void)({ const Value t266539 = p_107471; ({ const Value t266540[] = {Value(0.4), Value(0.4), Value(function(w19721, "", 1, {s2_107472}, 2)), Value((-0.05))}; invoke(t266539, NM(457), SITE(175720), t266540, uint32_t(4)); }); });
}
return undefined;
}
// function 165147
Value w19732(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_107513 = c.fn->held_()[0];  Value p2_107514 = c[0]; 
(void)({ const Value t266633[] = {p2_107514, get(P15_107513, NM(361), SITE(175776)), Value(G.PARK2_5384), Value(0.0)}; call(G.posts2_5410, undefined, t266633, uint32_t(4)); });
(void)({ const Value t266634 = p2_107514; ({ const Value t266635[] = {Value((-num(get(P15_107513, NM(361), SITE(175777))))), Value(({ double t266636 = G.PARK2_5384; (t266636 - G.DECK3_5382); })), Value((2.0 * num(get(P15_107513, NM(361), SITE(175778))))), Value(G.DECK3_5382), TX(16584)}; invoke(t266634, NM(157), SITE(175779), t266635, uint32_t(5)); }); });
(void)({ const Value t266637 = p2_107514; ({ const Value t266638[] = {Value(0.0), Value(G.PARK2_5384), Value(function(w19733, "", 1, {}, 2))}; invoke(t266637, NM(457), SITE(175780), t266638, uint32_t(3)); }); });
return undefined;
}
// function 165353
Value w19771(const Call& c) { (void)c;   const Value c2_107616 = c.fn->held_()[0];  Value p_107617 = c[0]; 
return ({ const Value t266892 = p_107617; ({ const Value t266893[] = {Value(0.36), Value(0.685), Value(function(w19772, "", 1, {c2_107616}, 2))}; invoke(t266892, NM(457), SITE(175969), t266893, uint32_t(3)); }); });
}
// function 165604
Value w19809(const Call& c) { Globals& G = *now_; (void)c;     Value p2_107740 = c[0]; 
return ({ const Value t267128[] = {p2_107740, made(SHAPE(921), {TX(4154)})}; call(G.mug_1780, undefined, t267128, uint32_t(2)); });
}
// function 167109
Value w20023(const Call& c) { (void)c;     const Value t268369 = listOf(c[0]); Value t_108154 = element(t268369, 0.0); Value q2_108155 = element(t268369, 2.0); 
return listed({t_108154, TX(4417), q2_108155});
}
// function 167215
Value w20053(const Call& c) { Globals& G = *now_; (void)c;     Value c2_108232 = c[0]; 
const Value t268596 = c2_108232; needObject(t268596); Value P15_108233 = get(t268596, NM(677), SITE(177263)); Value x_108234 = add(get(get(get(P15_108233, NM(54), SITE(177264)), NM(906), SITE(177265)), NM(7), SITE(177266)), Value(0.9)); Value w_108235 = ({ const Value t268597[] = {TX(2963), get(P15_108233, NM(475), SITE(177267)), made(SHAPE(935), {made(SHAPE(501), {Value(1.0)})})}; construct(G.Way2_5353, t268597, uint32_t(3)); });
(void)({ const Value t268600 = ({ const Value t268598 = w_108235; ({ const Value t268599[] = {x_108234, Value(1.0)}; invoke(t268598, NM(958), SITE(177268), t268599, uint32_t(2)); }); }); ({ const Value t268601[] = {Value(1.0)}; invoke(t268600, NM(688), SITE(177269), t268601, uint32_t(1)); }); });
Value t0_108236 = get(w_108235, NM(152), SITE(177270));
(void)({ const Value t268610 = ({ const Value t268608 = ({ const Value t268606 = ({ const Value t268604 = ({ const Value t268602 = w_108235; ({ const Value t268603[] = {TX(884), Value(3.2), made(SHAPE(2683), {TX(875), made(SHAPE(976), {listed({Value(0.12), Value(0.34)})})})}; invoke(t268602, NM(962), SITE(177271), t268603, uint32_t(3)); }); }); ({ const Value t268605[] = {TX(70), Value(0.8)}; invoke(t268604, NM(962), SITE(177272), t268605, uint32_t(2)); }); }); ({ const Value t268607[] = {TX(856), Value(1.8), made(SHAPE(927), {made(SHAPE(951), {Value((-0.3))})})}; invoke(t268606, NM(962), SITE(177273), t268607, uint32_t(3)); }); }); ({ const Value t268609[] = {get(P15_108233, NM(475), SITE(177274)), Value(1.0)}; invoke(t268608, NM(958), SITE(177275), t268609, uint32_t(2)); }); }); invoke(t268610, NM(76), SITE(177276), nullptr, uint32_t(0)); });
return made(SHAPE(2657), {get(w_108235, NM(152), SITE(177277)), Value(array()), Value(array()), Value(function(w20054, "at", 1, {w_108235}, 2))});
}
// function 168973
Value w20229(const Call& c) { Globals& G = *now_; (void)c;     Value t_108720 = c[0]; 
return Value((num(t_108720) - G.HALF8_5585));
}
// clutch 168974
Value w20236(const Call& c) { (void)c;     Value c2_108732 = c[0]; 
return f6156(c2_108732, TX(2812));
}
// at 169380
Value w20271(const Call& c) { (void)c;   const Value w_108805 = c.fn->held_()[0];  Value t_108806 = c[0]; 
return made(SHAPE(2662), {({ const Value t269918 = w_108805; ({ const Value t269919[] = {t_108806}; invoke(t269918, NM(54), SITE(178073), t269919, uint32_t(1)); }); })});
}
// function 169387
Value w20274(const Call& c) { (void)c;   const Value x_108815 = c.fn->held_()[0]; const Value t_108812 = c.fn->held_()[1]; const bool sit2_108816 = truthy(c.fn->held_()[2]); const Value u_108814 = c.fn->held_()[3]; const bool back5_108813 = truthy(c.fn->held_()[4]);  Value p_108817 = c[0]; 
return ({ const Value t269938 = p_108817; ({ const Value t269939[] = {x_108815, Value(0.0), Value(function(w20275, "", 1, {t_108812, Value(sit2_108816), u_108814}, 2)), Value(0.0), Value((back5_108813 ? (-1.0) : 1.0)), Value(1.0)}; invoke(t269938, NM(457), SITE(178090), t269939, uint32_t(6)); }); });
}
// function 169443
Value w20292(const Call& c) { Globals& G = *now_; (void)c;     Value c2_108865 = c[0]; 
const Value t270059 = c2_108865; needObject(t270059); Value P15_108866 = get(t270059, NM(677), SITE(178203)); Value a2_108867 = get(P15_108866, NM(475), SITE(178204)); Value h4_108868 = ({ const Value t270060[] = {TX(2967), a2_108867}; construct(G.Way2_5353, t270060, uint32_t(2)); });
(void)({ const Value t270063 = ({ const Value t270061 = h4_108868; ({ const Value t270062[] = {add(a2_108867, Value(0.5)), Value(1.0), made(SHAPE(119), {TX(720)})}; invoke(t270061, NM(958), SITE(178205), t270062, uint32_t(3)); }); }); ({ const Value t270064[] = {Value((-1.0))}; invoke(t270063, NM(688), SITE(178206), t270064, uint32_t(1)); }); });
Value t0_108869 = get(h4_108868, NM(152), SITE(178207));
(void)({ const Value t270071 = ({ const Value t270069 = ({ const Value t270067 = ({ const Value t270065 = h4_108868; ({ const Value t270066[] = {TX(721), Value(4.4), made(SHAPE(119), {TX(720)})}; invoke(t270065, NM(962), SITE(178208), t270066, uint32_t(3)); }); }); ({ const Value t270068[] = {TX(856), Value(2.0)}; invoke(t270067, NM(962), SITE(178209), t270068, uint32_t(2)); }); }); ({ const Value t270070[] = {a2_108867}; invoke(t270069, NM(958), SITE(178210), t270070, uint32_t(1)); }); }); invoke(t270071, NM(76), SITE(178211), nullptr, uint32_t(0)); });
return made(SHAPE(2657), {get(h4_108868, NM(152), SITE(178212)), listed({listed({Value(5.4), TX(2967), TX(16955)})}), ({ const Value t270072 = listed({Value(1.57), Value(3.67)}); ({ const Value t270073[] = {Value(function(w20293, "", 1, {t0_108869}, 2))}; invoke(t270072, NM(16), SITE(178213), t270073, uint32_t(1)); }); }), Value(function(w20294, "at", 1, {h4_108868, a2_108867, P15_108866}, 2))});
}
// function 169674
Value w20369(const Call& c) { (void)c;     Value c2_109064 = c[0]; 
return get(c2_109064, NM(1307), SITE(178600));
}
// function 171053
Value w20559(const Call& c) { (void)c;     Value f3_109632 = c[0]; 
return Value(equal(get(f3_109632, NM(201), SITE(180572)), TX(3300)));
}
// function 171157
Value w20595(const Call& c) { (void)c;   const Value id_109694 = c.fn->held_()[0];  Value c3_109710 = c[0]; 
return Value(({ Value t272861 = get(c3_109710, NM(50), SITE(180835)); equal(t272861, Value(num(id_109694))); }));
}
// carton 171318
Value w20614(const Call& c) { (void)c;     Value p_109759 = c[0]; Value x_109760 = c[1]; Value y_109761 = c[2]; Value w_109762 = c[3]; Value h4_109763 = c[4]; Value s2_109764 = c[5]; 
return ({ const Value t272980 = p_109759; ({ const Value t272981[] = {x_109760, y_109761, Value(function(w20615, "", 1, {w_109762, h4_109763, s2_109764}, 2))}; invoke(t272980, NM(457), SITE(180969), t272981, uint32_t(3)); }); });
}
// hourOf2 171734
Value w20679(const Call& c) { (void)c;     Value e_109926 = c[0]; 
Value k_109927 = get(e_109926, NM(346), SITE(181163));
return (truthy(k_109927) ? Value(Jmod(num(({ Value t273263 = get(k_109927, NM(202), SITE(181164)); add(t273263, Value(({ Value t273262 = get(k_109927, NM(423), SITE(181165)); (num(t273262) * (truthy(get(e_109926, NM(1002), SITE(181169))) ? (Jmax(0.0, (num(get(e_109926, NM(15), SITE(181166))) - 1.0)) + 0.4) : Jmax(0.0, (num(lengthOf(get(e_109926, NM(1990), SITE(181167)), SITE(181168))) - 1.0)))); }))); })), 24.0)) : ({ 0.0; undefined; }));
}
// at14 171739
Value w20681(const Call& c) { (void)c;     Value d_109931 = c[0]; Value o_109932 = c[1]; 
return ({ Obj* t273265 = object(6); t273265->put(NM(140), get(d_109931, NM(140), SITE(181172))); t273265->put(NM(1062), get(d_109931, NM(1062), SITE(181173))); t273265->put(NM(1978), get(d_109931, NM(1978), SITE(181174))); t273265->put(NM(1375), get(d_109931, NM(1375), SITE(181175))); t273265->put(NM(445), TX(2284)); copyInto(t273265, o_109932); Value{t273265}; });
}
// frame 171841
Value w20696(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t273360 = listOf(c[0]); Value m3_109960 = element(t273360, 0.0); Value y_109961 = element(t273360, 1.0); Value z_109962 = element(t273360, 2.0); 
Value V4_109963 = get(self, NM(560), SITE(181264)); Value X_109964 = ({ const Value t273361 = V4_109963; ({ const Value t273362[] = {m3_109960}; invoke(t273361, NM(113), SITE(181265), t273362, uint32_t(1)); }); }); double Y_109965 = ({ Value t273363 = get(V4_109963, NM(8), SITE(181266)); (num(t273363) - (num(y_109961) * num(get(V4_109963, NM(163), SITE(181267))))); });
(void)(z_109962 = Value(({ Value t273365 = z_109962; Jmin(num(t273365), (({ Value t273364 = get(V4_109963, NM(4), SITE(181268)); (num(t273364) / num(get(V4_109963, NM(163), SITE(181269)))); }) / 0.7)); })));
return made(SHAPE(2734), {z_109962, ({ const Value t273366[] = {X_109964, Value(({ double t273367 = (num(get(V4_109963, NM(4), SITE(181270))) / 2.0); (t273367 / num(z_109962)); })), Value(({ Value t273369 = get(V4_109963, NM(4), SITE(181271)); (num(t273369) - ({ double t273368 = (num(get(V4_109963, NM(4), SITE(181272))) / 2.0); (t273368 / num(z_109962)); })); }))}; call(G.clamp47_5700, undefined, t273366, uint32_t(3)); }), ({ const Value t273370[] = {Value(Y_109965), Value(({ double t273371 = (num(get(V4_109963, NM(202), SITE(181273))) / 2.0); (t273371 / num(z_109962)); })), Value(({ Value t273373 = get(V4_109963, NM(202), SITE(181274)); (num(t273373) - ({ double t273372 = (num(get(V4_109963, NM(202), SITE(181275))) / 2.0); (t273372 / num(z_109962)); })); }))}; call(G.clamp47_5700, undefined, t273370, uint32_t(3)); })});
}
// function 172637
Value w20809(const Call& c) { Globals& G = *now_; (void)c;   const Value w_110429 = c.fn->held_()[0];  Value p3_110436 = c[0]; 
return ({ const Value t274596[] = {p3_110436, made(SHAPE(2783), {get(w_110429, NM(1040), SITE(181977)), Value(({ double t274598 = ({ Value t274597 = get(w_110429, NM(113), SITE(181978)); (num(t274597) - num(get(w_110429, NM(147), SITE(181979)))); }); (t274598 / num(get(G.TRUCK2_5756, NM(157), SITE(181980)))); })), Value(1.0), Value(1.0)})}; call(G.truck2_5757, undefined, t274596, uint32_t(2)); });
}
// function 172639
Value w20810(const Call& c) { Globals& G = *now_; (void)c;   const Value r_110433 = c.fn->held_()[0]; const double a2_110431 = num(c.fn->held_()[1]); const Value c2_110428 = c.fn->held_()[2]; const Value w_110429 = c.fn->held_()[3];  Value x_110437 = c[0]; Value k_110438 = c[1]; 
(void)({ const Value t274599 = x_110437; ({ const Value t274600[] = {Value(0.0), Value(((-num(r_110433)) * num(k_110438)))}; invoke(t274599, NM(200), SITE(181981), t274600, uint32_t(2)); }); });
(void)({ const Value t274601 = x_110437; ({ const Value t274602[] = {Value((-a2_110431))}; invoke(t274601, NM(597), SITE(181982), t274602, uint32_t(1)); }); });
(void)({ const Value t274603 = x_110437; ({ const Value t274604[] = {Value(0.0), Value((num(r_110433) * num(k_110438)))}; invoke(t274603, NM(200), SITE(181983), t274604, uint32_t(2)); }); });
Value q2_110439 = ({ const Value t274605[] = {x_110437, k_110438}; construct(G.Pen2_1744, t274605, uint32_t(2)); });
(void)({ const Value t274606 = x_110437; ({ const Value t274607[] = {k_110438, Value((-num(k_110438)))}; invoke(t274606, NM(175), SITE(181984), t274607, uint32_t(2)); }); });
(void)({ const Value t274608 = q2_110439; ({ const Value t274609[] = {get(get(get(c2_110428, NM(247), SITE(181985)), NM(2036), SITE(181986)), NM(140), SITE(181987)), Value(0.0), Value(0.0), Value(1.0), made(SHAPE(1625), {get(get(get(c2_110428, NM(247), SITE(181988)), NM(2036), SITE(181989)), NM(1062), SITE(181990)), Value(2.0), Value(((-({ Value t274610 = (truthy(get(w_110429, NM(498), SITE(181993))) ? get(w_110429, NM(148), SITE(181991)) : get(w_110429, NM(113), SITE(181992))); (num(t274610) - num(get(w_110429, NM(147), SITE(181994)))); })) / num(r_110433)))})}; invoke(t274608, NM(970), SITE(181995), t274609, uint32_t(5)); }); });
return undefined;
}
// things 173481
Value w20896(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t275842 = self; invoke(t275842, NM(213), SITE(183146), nullptr, uint32_t(0)); });
(void)({ const Value t275843 = self; invoke(t275843, NM(1791), SITE(183147), nullptr, uint32_t(0)); });
(void)({ const Value t275844 = self; invoke(t275844, NM(743), SITE(183148), nullptr, uint32_t(0)); });
return undefined;
}
// heap5 173536
Value w20909(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value L3_110894 = c.fn->held_()[0];  Value s2_110913 = c[0]; Value m3_110914 = c[1]; 
const Value t275959 = listOf(({ const Value t275957 = self; ({ const Value t275958[] = {s2_110913}; invoke(t275957, NM(1702), SITE(183203), t275958, uint32_t(1)); }); })); Value X_110915 = element(t275959, 0.0); Value Y_110916 = element(t275959, 1.0);
(void)({ Value t275961 = get(self, NM(7), SITE(183204)); Value t275962 = add(X_110915, Value(2.0)); Value t275963 = add(Y_110916, Value(3.0)); double t275964 = (0.1 * num(get(L3_110894, NM(163), SITE(183205)))); double t275965 = ({ double t275960 = (0.05 * num(get(L3_110894, NM(163), SITE(183206)))); (t275960 * G.F5_5769); }); Value t275966 = listed({Value(18.0), Value(9.0), Value(4.0)}); f1852(t275961, t275962, t275963, Value(t275964), Value(t275965), t275966, Value((0.5 * Jmin(1.0, (num(m3_110914) / 4.0))))); });
{ Box* i_110917 = box(Value(0.0));
for (bool t275967 = false;; t275967 = true) { if (t275967) { i_110917 = box(i_110917->v); (i_110917->v = Value((num(i_110917->v) + 1.0)));
 } if (!less(i_110917->v, m3_110914, 0)) break;
{
const Value t275969 = listOf(f20908(num(({ double t275968 = (num(s2_110913) * 10.0); add(Value(t275968), i_110917->v); })))); Value r_110918 = element(t275969, 0.0); Value u_110919 = element(t275969, 1.0); Value v_110920 = element(t275969, 2.0);
if (truthy(({ const bool t275971 = ({ Value t275970 = i_110917->v; less(t275970, Value((num(m3_110914) - 1.0)), 0); }); !t275971 ? Value(t275971) : Value(Jmod(num(i_110917->v), 2.0)); }))) {
continue;
}
(void)({ const Value t275972 = self; ({ const Value t275973[] = {listed({X_110915, Y_110916}), Value((num(i_110917->v) * 0.0011)), Value(function(w20910, "", 1, {u_110919, v_110920, Value(reinterpret_cast<uint64_t>(i_110917), 0), m3_110914, r_110918, self}, 2))}; invoke(t275972, NM(1230), SITE(183207), t275973, uint32_t(3)); }); });
}
} }
return undefined;
}
// throw 174851
Value w21094(const Call& c) { (void)c;     Value q2_111658 = c[0]; 
return made(SHAPE(2808), {Value(9.4), Value(8.0), listed({TX(3398), Value(3.4), Value(10.0)}), listed({Value(232.0), Value(226.0), Value(214.0)}), listed({listed({Value(0.6), TX(4481), Value((-6.0)), Value(0.5)}), listed({Value(3.7), TX(786), Value((-2.0)), Value(0.6)}), listed({Value(1.6), TX(6983), Value((-14.0)), Value(0.2), Value(0.9)}), listed({Value(6.2), TX(4671), Value((-15.0)), Value(0.3), Value(0.9)})}), Value(function(w21095, "live", 2, {q2_111658}, 2))});
}
// function 175037
Value w21131(const Call& c) { (void)c;   const double w_111739 = num(c.fn->held_()[0]);  const Value t277925 = listOf(c[0]); Value x_111742 = element(t277925, 0.0); Value l_111743 = tail(t277925, 1); 
return ({ Arr* t277926 = array(2); t277926->push(Value(((num(x_111742) * w_111739) / 10.6))); spread(t277926, l_111743); Value{t277926}; });
}
// function 175374
Value w21184(const Call& c) { Globals& G = *now_; (void)c;     Value p2_111888 = c[0]; 
(void)({ const Value t278331 = p2_111888; ({ const Value t278332[] = {Value(0.32), Value(0.4), Value(0.5)}; invoke(t278331, NM(340), SITE(184520), t278332, uint32_t(3)); }); });
(void)({ const Value t278333[] = {p2_111888, Value(1.0)}; call(G.lying_1753, undefined, t278333, uint32_t(2)); });
return undefined;
}
// function 175587
Value w21222(const Call& c) { Globals& G = *now_; (void)c;     Value p2_111982 = c[0]; 
(void)({ const Value t278662 = p2_111982; ({ const Value t278663[] = {Value((-0.03)), Value(0.0), Value(0.06), Value(0.1), TX(17740), G.INK21_5837, Value(0.01)}; invoke(t278662, NM(157), SITE(184625), t278663, uint32_t(7)); }); });
(void)({ const Value t278664 = p2_111982; ({ const Value t278665[] = {Value((-0.03)), Value(0.09), Value(0.06), Value(0.03), TX(4243), G.INK21_5837, Value(0.008)}; invoke(t278664, NM(157), SITE(184626), t278665, uint32_t(7)); }); });
return undefined;
}
// put 175822
Value w21261(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_112071 = c[0]; 
(void)({ const Value t278939 = get(self, NM(112), SITE(184738)); ({ const Value t278940[] = {TX(51), get(d_112071, NM(39), SITE(184739))}; invoke(t278939, NM(81), SITE(184740), t278940, uint32_t(2)); }); });
if (({ Value t278944 = ({ Value t278942; t278942 = ({ const Value t278943 = get(self, NM(247), SITE(184741)); if (t278943.none()) goto L278941; get(t278943, NM(213), SITE(184742)); }); L278941: t278942; }); equal(t278944, get(d_112071, NM(213), SITE(184743))); })) {
return undefined;
}
Value E2_112072 = ({ const Value t278949 = ({ const Value t278945 = G.SHOW2_5873; const Value t278946 = element(t278945, ({ const Value t278947[] = {d_112071}; call(G.pick5_5874, undefined, t278947, uint32_t(1)); })); ({ const Value t278948[] = {d_112071}; call(t278946, t278945, t278948, uint32_t(1)); }); }); set(self, NM(452), t278949, SITE(184744)); t278949; }); Value P15_112073 = made(SHAPE(2841), {add(get(E2_112072, NM(76), SITE(184745)), Value(0.5)), ({ const Value t278951 = ({ const Value t278950 = get(E2_112072, NM(2192), SITE(184746)); truthy(t278950) ? t278950 : Value(array()); }); ({ const Value t278952[] = {Value(function(w21262, "", 1, {}, 2))}; invoke(t278951, NM(16), SITE(184747), t278952, uint32_t(1)); }); }), ({ const Value t278953 = get(E2_112072, NM(593), SITE(184748)); truthy(t278953) ? t278953 : Value(array()); }), listed({listed({Value(0.0), ({ const Value t278954 = get(E2_112072, NM(949), SITE(184749)); truthy(t278954) ? t278954 : TX(2963); })})})});
(void)({ const Value t278959 = ({ Arr* t278955 = array(1); spread(t278955, ({ const Value t278956[] = {({ const Value t278957 = get(P15_112073, NM(2192), SITE(184750)); ({ const Value t278958[] = {Value(function(w21263, "", 1, {}, 2))}; invoke(t278957, NM(16), SITE(184751), t278958, uint32_t(1)); }); })}; construct(global(NM(482), SITE(184752)), t278956, uint32_t(1)); })); Value{t278955}; }); set(self, NM(1973), t278959, SITE(184753)); t278959; });
(void)({ const Value t278960 = self; ({ const Value t278961[] = {d_112071, P15_112073, Value(true)}; invoke(t278960, NM(1225), SITE(184754), t278961, uint32_t(3)); }); });
return undefined;
}
// tape 176666
Value w21373(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t279852[] = {Value(1.7), Value(0.1), Value(function(w21374, "", 4, {}, 2)), made(SHAPE(2857), {listed({Value(64.0), Value(72.0), Value(96.0)}), listed({listed({Value(1.0), Value(0.5), Value(0.9), Value(0.62), listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.95)}), listed({Value(1.0), Value(0.5), Value(0.5), Value(0.4), listed({Value(255.0), Value(244.0), Value(214.0)}), Value(0.4)})}), listed({listed({Value(0.6), TX(4486), Value((-8.0)), Value(0.5)}), listed({Value(2.4), TX(17933), Value((-18.0)), Value(0.8), Value(0.9)})})})}; call(G.FLAT3_5935, undefined, t279852, uint32_t(4)); });
}
// holdline 177186
Value w21463(const Call& c) { (void)c;      
return made(SHAPE(1080), {Value(5.2), Value(0.55), listed({Value(178.0), Value(160.0), Value(172.0)}), listed({listed({Value(4.6), Value(1.4), Value(3.0), Value(2.0), listed({Value(255.0), Value(196.0), Value(140.0)}), Value(0.4)})}), listed({listed({Value(0.5), TX(4805), Value((-14.0)), Value(0.3), Value(0.7)})}), Value(function(w21464, "back", 3, {}, 2)), Value(function(w21465, "live", 3, {}, 2)), Value(function(w21466, "over", 1, {}, 2))});
}
// live 177575
Value w21530(const Call& c) { Globals& G = *now_; (void)c;     Value p_112879 = c[0]; Value t_112880 = c[1]; Value q3_112881 = c[2]; 
Value gone2_112882 = (equal(get(q3_112881, NM(959), SITE(185780)), TX(2569)) ? ({ const Value t281047[] = {({ const Value t281048[] = {q3_112881, t_112880}; call(G.now3_5941, undefined, t281048, uint32_t(2)); }), Value(0.6), Value(1.8)}; call(G.st3_5794, undefined, t281047, uint32_t(3)); }) : Value(0.0));
(void)({ double t281052 = (0.98 + (0.3 * num(gone2_112882))); Value t281053 = ({ const Value t281049[] = {q3_112881, Value(1.35)}; call(G.pit2_5939, undefined, t281049, uint32_t(2)); }); f6337(p_112879, TX(2540), t281052, t281053, 1.35, made(SHAPE(2903), {t_112880, (truthy(gone2_112882) ? TX(4771) : TX(1045)), Value((less(gone2_112882, Value(0.1), 1) ? 1.0 : (-1.0))), (truthy(gone2_112882) ? TX(2808) : TX(2)), Value((truthy(gone2_112882) ? 0.0 : (-0.6))), ({ const Value t281050 = q3_112881; ({ const Value t281051[] = {TX(2540), t_112880}; invoke(t281050, NM(2356), SITE(185781), t281051, uint32_t(2)); }); }), Value(0.8)})); });
(void)({ const Value t281054[] = {p_112879, Value(1.7), get(q3_112881, NM(220), SITE(185782))}; call(G.link_5948, undefined, t281054, uint32_t(3)); });
(void)({ const Value t281055 = p_112879; ({ const Value t281056[] = {listed({listed({Value(0.34), Value(0.0)}), listed({Value(0.34), get(q3_112881, NM(220), SITE(185783))})}), TX(4243), Value(0.045)}; invoke(t281055, NM(284), SITE(185784), t281056, uint32_t(3)); }); });
(void)({ double t281057 = (num(get(q3_112881, NM(220), SITE(185785))) * 0.46); f6345(p_112879, TX(4758), Value(0.235), Value(t281057), Value(0.12), 1.1, get(G.CUFF_5944, NM(2135), SITE(185786))); });
return undefined;
}
// function 177730
Value w21562(const Call& c) { Globals& G = *now_; (void)c;     Value p_112982 = c[0]; Value w_112983 = c[1]; Value h4_112984 = c[2]; 
(void)({ const Value t281335 = p_112982; ({ const Value t281336[] = {Value((-0.1)), Value((-0.1)), add(w_112983, Value(0.2)), add(h4_112984, Value(0.2)), TX(18198), Value(0.0)}; invoke(t281335, NM(157), SITE(185908), t281336, uint32_t(6)); }); });
{ double i_112985 = 0.0;
for (; (i_112985 < 6.0); (i_112985 = (i_112985 + 1.0))) {
(void)({ const Value t281338 = p_112982; ({ const Value t281339[] = {listed({listed({Value((-0.1)), Value((i_112985 * 0.09))}), listed({add(w_112983, Value(0.1)), Value(((i_112985 * 0.09) + 0.004))})}), TX(18199), Value(0.002)}; invoke(t281338, NM(203), SITE(185909), t281339, uint32_t(3)); }); });
} }
(void)({ const Value t281340 = p_112982; ({ const Value t281341[] = {Value(0.31), Value((num(h4_112984) / 2.0)), Value(function(w21563, "", 1, {}, 2)), Value(0.03)}; invoke(t281340, NM(457), SITE(185910), t281341, uint32_t(4)); }); });
(void)({ const Value t281342 = p_112982; ({ const Value t281343[] = {Value(0.31), Value(((num(h4_112984) / 2.0) + 0.15)), Value(0.008), TX(17919), G.INK22_5892, Value(0.001)}; invoke(t281342, NM(142), SITE(185911), t281343, uint32_t(6)); }); });
return undefined;
}
// live 177861
Value w21590(const Call& c) { Globals& G = *now_; (void)c;     Value p_113076 = c[0]; Value t_113077 = c[1]; Value q3_113078 = c[2]; 
bool old3_113079 = equal(get(q3_113078, NM(65), SITE(186004)), TX(15026)); double b_113080 = (num(({ const Value t281551[] = {q3_113078, Value(1.12)}; call(G.pit2_5939, undefined, t281551, uint32_t(2)); })) - 0.1); double need3_113081 = (old3_113079 ? 0.0 : (num(t_113077) * 6.0)); bool look7_113082 = (equal(get(q3_113078, NM(959), SITE(186005)), TX(14701)) && less(({ const Value t281552[] = {q3_113078, t_113077}; call(G.now3_5941, undefined, t281552, uint32_t(2)); }), Value(5.0), 0));
(void)f6337(p_113076, TX(14635), ((old3_113079 || look7_113082) ? 1.5 : 1.28), Value((b_113080 - 0.02)), 1.0, made(SHAPE(2919), {t_113077, TX(1024), listed({Value(0.18), Value(((-0.3) + (0.012 * num(({ const Value t281553[] = {Value(need3_113081)}; call(G.sin11_5895, undefined, t281553, uint32_t(1)); })))))}), listed({Value(0.24), Value(((-0.28) + (0.012 * num(({ const Value t281554[] = {Value(need3_113081)}; call(G.cos10_5896, undefined, t281554, uint32_t(1)); })))))}), TX(4790), TX(4790), Value(function(w21591, "what", 2, {}, 2)), ({ const Value t281555 = q3_113078; ({ const Value t281556[] = {TX(14635), t_113077}; invoke(t281555, NM(2356), SITE(186006), t281556, uint32_t(2)); }); }), ((old3_113079 && !truthy(({ const Value t281557 = q3_113078; ({ const Value t281558[] = {TX(14635), t_113077}; invoke(t281557, NM(2356), SITE(186007), t281558, uint32_t(2)); }); }))) ? TX(2) : TX(2808)), Value(((old3_113079 || look7_113082) ? (-1.0) : 1.0))}));
(void)f6337(p_113076, TX(2539), 0.52, Value(b_113080), 1.12, made(SHAPE(2920), {t_113077, TX(1024), listed({Value(0.2), Value((-0.34))}), Value(function(w21592, "what", 2, {}, 2)), ({ const Value t281559 = q3_113078; ({ const Value t281560[] = {TX(2539), t_113077}; invoke(t281559, NM(2356), SITE(186008), t281560, uint32_t(2)); }); }), ((old3_113079 && !truthy(get(q3_113078, NM(959), SITE(186009)))) ? TX(2808) : TX(2)), (equal(get(q3_113078, NM(959), SITE(186010)), TX(969)) ? TX(4731) : (old3_113079 ? TX(4730) : TX(2))), Value((old3_113079 ? 1.0 : 0.0))}));
(void)({ const Value t281561[] = {p_113076, t_113077, Value((0.52 + 0.36)), Value((b_113080 - 0.28)), Value(3.0)}; call(G.steam3_5855, undefined, t281561, uint32_t(5)); });
(void)({ const Value t281562 = p_113076; ({ const Value t281563[] = {Value((-0.1)), Value((-0.1)), Value(2.3), Value((num(get(q3_113078, NM(220), SITE(186011))) * 0.13)), (truthy(get(q3_113078, NM(328), SITE(186012))) ? TX(18230) : TX(18230)), G.INK22_5892, Value(0.0), Value(0.004)}; invoke(t281562, NM(157), SITE(186013), t281563, uint32_t(8)); }); });
(void)({ const Value t281564 = p_113076; ({ const Value t281565[] = {Value((-0.1)), Value(((num(get(q3_113078, NM(220), SITE(186014))) * 0.13) - 0.1)), Value(2.3), Value(0.012), TX(4558), Value(0.0)}; invoke(t281564, NM(157), SITE(186015), t281565, uint32_t(6)); }); });
return undefined;
}
// naninear 177958
Value w21612(const Call& c) { Globals& G = *now_; (void)c;     Value q2_113142 = c[0]; 
return ({ const Value t281714[] = {Value(1.7), Value(0.0), Value(function(w21613, "", 3, {}, 2)), made(SHAPE(2901), {listed({Value(250.0), Value(240.0), Value(214.0)}), listed({listed({Value(1.4), Value(0.9), Value(0.9), Value(0.8), listed({Value(255.0), Value(240.0), Value(190.0)}), Value(0.2)})}), listed({listed({Value(0.6), TX(18035), Value((-18.0)), Value(0.7), Value(0.8)}), listed({Value(2.6), TX(18037), Value((-16.0)), Value(0.9), Value(0.6)})}), Value(function(w21614, "live", 3, {}, 2))})}; call(G.FLAT3_5935, undefined, t281714, uint32_t(4)); });
}
// function 178090
Value w21635(const Call& c) { (void)c;     Value p_113219 = c[0]; Value t_113220 = c[1]; Value q3_113221 = c[2]; 
return ({ const Value t281915 = p_113219; ({ const Value t281916[] = {Value(0.9), Value((num(get(q3_113221, NM(220), SITE(186187))) * 0.4)), Value(0.5), listed({Value(255.0), Value(246.0), Value(214.0)}), Value((equal(get(q3_113221, NM(959), SITE(186188)), TX(2951)) ? 0.06 : 0.35))}; invoke(t281915, NM(239), SITE(186189), t281916, uint32_t(5)); }); });
}
// over 178245
Value w21669(const Call& c) { (void)c;     Value p_113322 = c[0]; 
return ({ const Value t282134 = p_113322; ({ const Value t282135[] = {Value(0.8), Value(0.6), Value(1.0), listed({Value(255.0), Value(230.0), Value(170.0)}), Value(0.25)}; invoke(t282134, NM(239), SITE(186287), t282135, uint32_t(5)); }); });
}
// function 179282
Value w21870(const Call& c) { (void)c;   const Value m3_113753 = c.fn->held_()[0];  Value c2_113756 = c[0]; 
return Value(!equal(c2_113756, m3_113753));
}
// function 179400
Value w21934(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value c2_113900 = c[0]; 
return ({ const Value t284292 = self; ({ const Value t284293[] = {c2_113900}; invoke(t284292, NM(1414), SITE(188512), t284293, uint32_t(1)); }); });
}
// function 179520
Value w21964(const Call& c) { Globals& G = *now_; (void)c;     Value c2_113953 = c[0]; 
return ({ const Value t284532 = ({ const Value t284531 = ({ const Value t284530 = ({ Value t284529 = G.cars5_5986; element(t284529, get(c2_113953, NM(140), SITE(188719))); }); !truthy(t284530) ? t284530 : Value(less(get(c2_113953, NM(140), SITE(188720)), Value((-10.0)), 0)); }); !truthy(t284531) ? t284531 : Value(!truthy(get(c2_113953, NM(2006), SITE(188721)))); }); !truthy(t284532) ? t284532 : Value(!truthy(get(c2_113953, NM(1992), SITE(188722)))); });
}
// crank6 180843
Value w22098(const Call& c) { Globals& G = *now_; (void)c;     Value v_114119 = c[0]; 
(void)(G.cranking_6151 = v_114119);
if (truthy(v_114119)) {
(void)({ const Value t285430 = G.host3_5989; ({ const Value t285431[] = {TX(2815), made(SHAPE(1096), {Value(72.0), Value((truthy(get(G.S36_6008, NM(1785), SITE(189593))) ? num(get(get(G.S36_6008, NM(2395), SITE(189591)), NM(4163), SITE(189592))) : 0.0))})}; invoke(t285430, NM(2386), SITE(189594), t285431, uint32_t(2)); }); });
}
(void)({ const Value t285432 = G.host3_5989; ({ const Value t285433[] = {TX(1247), made(SHAPE(67), {v_114119})}; invoke(t285432, NM(2386), SITE(189595), t285433, uint32_t(2)); }); });
return undefined;
}
// function 181169
Value w22159(const Call& c) { Globals& G = *now_; (void)c;      
(void)call(G.togTc_6192, undefined, nullptr, uint32_t(0));
(void)({ const Value t285687[] = {glue({TX(18777), (truthy(get(call(G.ruled2_6083, undefined, nullptr, uint32_t(0)), NM(2609), SITE(189860))) ? TX(2502) : TX(3317))})}; call(G.spellOut_6198, undefined, t285687, uint32_t(1)); });
return undefined;
}
// sound 181405
Value w22240(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const Value t286151[] = {made(SHAPE(2979), {({ Obj* t286152 = object(1); copyInto(t286152, G.MIX3_6004); Value{t286152}; }), Value(0.9), Value(0.0), ({ Obj* t286153 = object(1); copyInto(t286153, G.TALKS_6007); Value{t286153}; }), Value(0.0)})}; call(G.put6_6246, undefined, t286151, uint32_t(1)); });
(void)({ const Value t286154 = G.pa_5990; ({ const Value t286155[] = {get(G.S36_6008, NM(2356), SITE(190304))}; invoke(t286154, NM(2435), SITE(190305), t286155, uint32_t(1)); }); });
(void)f6377();
return undefined;
}
// still11 182029
Value w22351(const Call& c) { Globals& G = *now_; (void)c;      
return Value((less(get(get(G.host3_5989, NM(979), SITE(190783)), NM(1904), SITE(190784)), Value(3.0), 0) && !((equal(get(G.S36_6008, NM(1060), SITE(190785)), TX(39)) && less(call(G.phase_6170, undefined, nullptr, uint32_t(0)), Value(1.0), 3)) && less(call(G.phase_6170, undefined, nullptr, uint32_t(0)), Value(3.0), 2))));
}
void endOf6() {}
extern const Place PLACES6[] = {{(const void*)f85, "shadows.js:40 turn6"},
{(const void*)w93, "leafwork.js:18 function"},
{(const void*)w328, "road.js:65 trend"},
{(const void*)w416, "road.js:42 function"},
{(const void*)f490, "roadlean.js:38 follow"},
{(const void*)f565, "roadsolid.js:19 follow2"},
{(const void*)w594, "figure.js:156 function"},
{(const void*)w600, "figure.js:158 function"},
{(const void*)w612, "figure.js:175 function"},
{(const void*)w615, "figure.js:179 bubble"},
{(const void*)w620, "figure.js:200 function"},
{(const void*)f724, "fauna.js:159 horn3"},
{(const void*)w756, "fauna.js:275 function"},
{(const void*)f868, "stationkinds.js:142 E2"},
{(const void*)w871, "stationkinds.js:144 function"},
{(const void*)w892, "roadstop.js:34 X"},
{(const void*)w1105, "stationlocal.js:126 function"},
{(const void*)w1168, "stationlocal.js:163 function"},
{(const void*)w1195, "stationwild.js:19 function"},
{(const void*)w1237, "stationwild.js:39 function"},
{(const void*)f1326, "stationrest.js:16 pose3"},
{(const void*)w1466, "stationplays.js:42 function"},
{(const void*)g1491, "stationmoon.js:18 function"}, {(const void*)w1491, "stationmoon.js:18 function"},
{(const void*)g1503, "stationmoon.js:23 function"}, {(const void*)w1503, "stationmoon.js:23 function"},
{(const void*)f1547, "stationway.js:18 solids"},
{(const void*)f1593, "africabeasts.js:103 limb6"},
{(const void*)f1608, "roadposts.js:20 pinMark"},
{(const void*)f1704, "carart.js:1296 parts3"},
{(const void*)f1831, "clouds.js:244 lowFog"},
{(const void*)w1851, "weather.js:248 function"},
{(const void*)w1856, "weatherview.js:22 function"},
{(const void*)w1903, "roadcut.js:39 function"},
{(const void*)f2062, "lightview.js:9 mist"},
{(const void*)f2079, "roadview.js:251 R4"},
{(const void*)f2097, "roadview.js:362 up6"},
{(const void*)f2112, "roadview.js:380 down5"},
{(const void*)f2203, "roadview.js:516 top3"},
{(const void*)f2269, "roadview.js:670 tall2"},
{(const void*)w2365, "roadview.js:201 function"},
{(const void*)f2541, "nevadaview.js:76 chimney2"},
{(const void*)f2550, "nevadaview.js:95 r"},
{(const void*)w2564, "nevadaview.js:120 function"},
{(const void*)f2591, "nevadaview.js:320 shop2"},
{(const void*)f2654, "nevadaland.js:134 podium"},
{(const void*)f2803, "africaview.js:144 paint_"},
{(const void*)f2818, "stalls.js:43 sack2"},
{(const void*)w2834, "africamarket.js:66 function"},
{(const void*)f2968, "asiaplaces.js:128 railway"},
{(const void*)f3098, "floridaplaces.js:69 cane"},
{(const void*)w3223, "mooncity.js:82 function"},
{(const void*)f3308, "mooncity.js:177 isles"},
{(const void*)f3329, "mooncity.js:192 G17"},
{(const void*)w3361, "mooncity.js:231 function"},
{(const void*)w3381, "moonsky.js:16 function"},
{(const void*)f3401, "moonsky.js:68 h4"},
{(const void*)w3579, "japantokyo.js:62 function"},
{(const void*)w3634, "japantokyo.js:165 function"},
{(const void*)w3660, "japantokyo.js:204 function"},
{(const void*)f3664, "japantokyo.js:214 bed2"},
{(const void*)w3694, "japantowns.js:23 function"},
{(const void*)f3698, "japantowns.js:28 machiya"},
{(const void*)f3782, "japanlittles.js:46 one9"},
{(const void*)w3789, "japanview.js:11 function"},
{(const void*)w3852, "gorge.js:48 function"},
{(const void*)w3858, "gorge.js:58 function"},
{(const void*)w3900, "bridges.js:46 function"},
{(const void*)f3902, "bridges.js:48 ground5"},
{(const void*)f3909, "bridges.js:49 strip5"},
{(const void*)f3911, "bridges.js:53 pt"},
{(const void*)w3941, "earth.js:72 function"},
{(const void*)w3973, "earth.js:86 function"},
{(const void*)f4003, "earth.js:127 facet"},
{(const void*)f4037, "gallery.js:15 lo"}, {(const void*)w4037, "gallery.js:15 lo"},
{(const void*)f4070, "borewall.js:5 build5"},
{(const void*)f4116, "fans.js:32 X"},
{(const void*)f4137, "sites.js:312 along3"},
{(const void*)w4290, "form3.js:102 function"},
{(const void*)w4347, "form3.js:133 function"},
{(const void*)f4433, "houses.js:40 yard"},
{(const void*)w4446, "houses.js:52 function"},
{(const void*)f4583, "lines.js:17 wire2"},
{(const void*)w4641, "wetland.js:12 e"},
{(const void*)w4874, "solid.js:138 function"},
{(const void*)w4890, "solid.js:153 function"},
{(const void*)w4939, "traffic.js:377 function"},
{(const void*)f5205, "builder.js:134 wonder"}, {(const void*)w5205, "builder.js:134 wonder"},
{(const void*)w5296, "story.js:573 function"},
{(const void*)f5466, "career.js:745 simOf"}, {(const void*)w5466, "career.js:745 simOf"},
{(const void*)w5535, "career.js:923 function"},
{(const void*)f5639, "shoprudy.js:48 bury"},
{(const void*)w5670, "shopmarta.js:23 function"},
{(const void*)w5693, "shopunder.js:33 function"},
{(const void*)w5732, "shopollie.js:66 function"},
{(const void*)w5767, "shopollie.js:131 function"},
{(const void*)w5835, "shophome.js:22 function"},
{(const void*)w5981, "shopshed.js:199 at"},
{(const void*)w6105, "shoppaint.js:47 function"},
{(const void*)w6127, "shopacts.js:39 function"},
{(const void*)f6234, "shopdeal.js:11 edge5"},
{(const void*)w6246, "shopdeal.js:66 at"},
{(const void*)w6261, "shopdeal.js:97 at"},
{(const void*)f6389, "main.js:162 called2"},
{(const void*)w6402, "main.js:213 function"},
{(const void*)f6406, "main.js:320 tailed"},
{(const void*)w6522, "draw.js:91 clear"},
{(const void*)w6609, "draw.js:257 function"},
{(const void*)w6630, "draw.js:292 function"},
{(const void*)w6702, "dials2.js:63 function"},
{(const void*)w6844, "dials2.js:425 live"},
{(const void*)w6852, "dials2.js:439 function"},
{(const void*)w6872, "dials.js:36 constructor"},
{(const void*)w6894, "dials.js:81 box"},
{(const void*)w6991, "dials.js:256 back"},
{(const void*)w6994, "dials.js:270 live"},
{(const void*)w7052, "dials.js:383 function"},
{(const void*)w7131, "dials.js:488 function"},
{(const void*)f7156, "dials.js:567 at15"},
{(const void*)w7316, "report.js:13 way"},
{(const void*)w7393, "roadshape.js:21 farOf"},
{(const void*)w7442, "shelter.js:18 den"},
{(const void*)w7657, "germanchurches.js:7 cross"},
{(const void*)w7822, "germanystation.js:61 function"},
{(const void*)w7829, "germanystation.js:69 function"},
{(const void*)f7915, "alpsview.js:103 high4"},
{(const void*)w7959, "alpsview.js:166 tourers"},
{(const void*)w7995, "germanysights.js:69 function"},
{(const void*)w8016, "germanysights.js:102 bastion"},
{(const void*)w8111, "germanyland.js:71 function"},
{(const void*)w8121, "germanyland.js:140 heartsOf"},
{(const void*)w8280, "roadlean.js:9 share"},
{(const void*)w8364, "roadhorn.js:15 constructor"},
{(const void*)w8389, "roaddrivers.js:70 bell"},
{(const void*)w8521, "roadroom.js:33 asphalt"},
{(const void*)w8582, "roadhand.js:96 hits"},
{(const void*)w8598, "roadround.js:16 may"},
{(const void*)w8663, "traffic.js:205 free"},
{(const void*)w8769, "figure.js:98 shake"},
{(const void*)w8947, "moonsuit.js:18 function"},
{(const void*)w9051, "roadstop.js:111 r"},
{(const void*)w9056, "roadstop.js:121 function"},
{(const void*)w9099, "restplace.js:18 paintOf"},
{(const void*)w9135, "stationlocal.js:37 function"},
{(const void*)w9142, "stationwild.js:4 door"},
{(const void*)w9273, "stationlife.js:17 hx4"},
{(const void*)w9290, "stationlife.js:56 say"},
{(const void*)w9508, "stationlife.js:267 frisbee"},
{(const void*)w9511, "stationlife.js:267 grill"},
{(const void*)w9519, "roadsky.js:47 startle"},
{(const void*)w9543, "roadherd.js:17 spot"},
{(const void*)w9547, "roadherd.js:17 function"},
{(const void*)w9549, "roadherd.js:21 begin"},
{(const void*)w9552, "roadherd.js:22 function"},
{(const void*)w9605, "paint.js:82 draw"},
{(const void*)w9760, "shopthings.js:1 lying"},
{(const void*)w9813, "roadage.js:74 function"},
{(const void*)w9985, "weather.js:55 seeing"},
{(const void*)w10005, "weather.js:98 line"},
{(const void*)w10060, "wild.js:67 barrel"},
{(const void*)w10197, "shopthings.js:29 o"},
{(const void*)w10213, "shopthings.js:49 boxstand"},
{(const void*)w10263, "shopthings.js:121 basket"},
{(const void*)w10461, "roadview.js:112 between"},
{(const void*)w10600, "alpsvillage.js:18 y"},
{(const void*)w10628, "alpsvillage.js:80 squares2"},
{(const void*)w10794, "alps.js:88 function"},
{(const void*)w10798, "tow.js:6 function"},
{(const void*)w11062, "nevadaregions.js:55 species"},
{(const void*)w11104, "nevadasights.js:19 shade3"},
{(const void*)w11144, "nevadasights.js:62 fountains"},
{(const void*)f11240, "nevadalittles.js:9 L3"},
{(const void*)w11284, "nevadalittles.js:62 function"},
{(const void*)w11387, "nevadalittles.js:186 rvbreak"},
{(const void*)w11391, "nevadacity.js:5 kit4"},
{(const void*)w11487, "africaplants.js:16 thorn"},
{(const void*)w11489, "africaplants.js:17 camel"},
{(const void*)w11604, "africalittles.js:54 hipponight"},
{(const void*)w11741, "africaview.js:104 shoreline"},
{(const void*)w11842, "africamarket.js:47 function"},
{(const void*)w11867, "asiaview.js:16 disc"},
{(const void*)w11909, "asiaview.js:61 banyan"},
{(const void*)w11939, "asiaview.js:212 level"},
{(const void*)w11966, "asiaview.js:283 function"},
{(const void*)w11969, "asiaview.js:291 squid"},
{(const void*)w12036, "asiaview.js:430 shop"},
{(const void*)w12156, "asiaplaces.js:254 dragonboat"},
{(const void*)w12204, "africaplaces.js:142 steamworks"},
{(const void*)w12308, "africa.js:32 byNorth"},
{(const void*)w12349, "africa.js:193 season"},
{(const void*)w12392, "asiabazaar.js:41 each2"},
{(const void*)f12417, "asiabazaar.js:76 r"},
{(const void*)w12425, "asia.js:5 night5"},
{(const void*)w12444, "asia.js:33 kh"},
{(const void*)w12466, "asia.js:99 species"},
{(const void*)w12503, "floridaview.js:31 liveoak"},
{(const void*)f12571, "floridaview.js:199 g"},
{(const void*)w12574, "floridaview.js:204 funpark"},
{(const void*)w12586, "floridaview.js:214 function"},
{(const void*)w12594, "floridaview.js:229 function"},
{(const void*)w12735, "floridaplaces.js:179 posthouses"},
{(const void*)w12776, "floridaplaces.js:213 spongeboats"},
{(const void*)w12847, "floridaplaces.js:292 raccoons"},
{(const void*)w12933, "florida.js:89 function"},
{(const void*)w12942, "florida.js:108 species"},
{(const void*)w12948, "florida.js:154 function"},
{(const void*)f13029, "moonstamp.js:64 r"},
{(const void*)w13030, "moonstamp.js:66 column"},
{(const void*)w13034, "moonstamp.js:70 low"},
{(const void*)w13086, "moontown.js:60 pong"},
{(const void*)w13175, "mooncity.js:87 PLANTER"},
{(const void*)w13195, "mooncity.js:127 b"},
{(const void*)w13317, "moonstation.js:64 rock"},
{(const void*)w13322, "moonstation.js:70 room"},
{(const void*)w13379, "dreamview.js:122 function"},
{(const void*)w13542, "japantokyo.js:117 pencil"},
{(const void*)f13595, "japansights.js:26 pick7"},
{(const void*)w13643, "japanplaces.js:60 rockpair"},
{(const void*)w13679, "japanplaces.js:99 surf"},
{(const void*)w13711, "japanlittles.js:40 rail"},
{(const void*)w13852, "japan.js:5 during"},
{(const void*)w13935, "stamps.js:27 function"},
{(const void*)w13977, "gorge.js:28 function"},
{(const void*)w13984, "gorge.js:63 function"},
{(const void*)w13998, "earth.js:25 across2"},
{(const void*)w14134, "sites.js:7 dim8"},
{(const void*)w14156, "sites.js:38 bulbs"},
{(const void*)w14243, "sites.js:146 function"},
{(const void*)w14360, "close.js:19 function"},
{(const void*)f14519, "moon.js:145 at15"}, {(const void*)w14519, "moon.js:145 at15"},
{(const void*)w14561, "moon.js:158 function"},
{(const void*)w14666, "form3.js:47 make4"},
{(const void*)w14721, "meet.js:1 roam"},
{(const void*)w14728, "lineup.js:8 word3"},
{(const void*)w14774, "meet.js:125 canopy2"},
{(const void*)w14792, "skyline.js:10 function"},
{(const void*)w14841, "scene.js:79 peg"},
{(const void*)w14947, "scene.js:211 function"},
{(const void*)w15159, "sky.js:35 got"},
{(const void*)w15163, "sky.js:44 herd"},
{(const void*)w15197, "pen.js:30 gx"},
{(const void*)w15205, "pen.js:40 function"},
{(const void*)w15328, "traffic.js:224 nose"},
{(const void*)w15383, "traffic.js:294 lid"},
{(const void*)w15405, "traffic.js:344 tops"},
{(const void*)w15523, "traffic.js:545 flat8"},
{(const void*)w15707, "young.js:11 flip2"},
{(const void*)w15711, "young.js:13 function"},
{(const void*)w15820, "street.js:11 band6"},
{(const void*)w15859, "street.js:356 bonnet"},
{(const void*)w16034, "cars2.js:123 dash"},
{(const void*)w16114, "hoods.js:29 between4"},
{(const void*)w16127, "hoods.js:53 draw"},
{(const void*)w16159, "hoods.js:93 draw"},
{(const void*)w16223, "out.js:52 aero"},
{(const void*)w16446, "others.js:52 function"},
{(const void*)w16543, "view.js:73 function"},
{(const void*)w16597, "view.js:170 shade"},
{(const void*)w16608, "room.js:22 top"},
{(const void*)f16699, "eight.js:94 tube7"},
{(const void*)w16716, "cars3.js:8 door"},
{(const void*)w16766, "cab.js:44 tone"},
{(const void*)w16820, "heat.js:12 function"},
{(const void*)w16901, "scene.js:275 setCar"},
{(const void*)w16948, "scene.js:444 stripes"},
{(const void*)w16962, "scene.js:536 function"},
{(const void*)w17125, "strip.js:39 draw"},
{(const void*)w17142, "strip.js:94 map"},
{(const void*)w17204, "garage.js:23 dyno"},
{(const void*)w17214, "garage.js:37 f3"},
{(const void*)w17324, "crowd.js:231 function"},
{(const void*)w17379, "surroundlife.js:12 function"},
{(const void*)w17411, "surroundlife.js:45 function"},
{(const void*)w17440, "surroundlife.js:75 function"},
{(const void*)w17491, "surroundlife.js:129 function"},
{(const void*)w17501, "surroundlife.js:140 function"},
{(const void*)w17531, "surroundlife.js:171 function"},
{(const void*)w17538, "surroundlife.js:178 function"},
{(const void*)w17547, "surroundlife.js:188 function"},
{(const void*)w17549, "surroundlife.js:191 function"},
{(const void*)w17618, "surround.js:52 function"},
{(const void*)w17630, "surround.js:64 function"},
{(const void*)w17662, "surround.js:98 function"},
{(const void*)w17888, "station.js:147 drop"},
{(const void*)f17926, "station.js:218 n3"},
{(const void*)w18021, "announcer.js:82 function"},
{(const void*)w18232, "venue.js:128 function"},
{(const void*)w18237, "venue.js:147 function"},
{(const void*)w18308, "roadaid.js:81 constructor"},
{(const void*)w18381, "tour.js:139 word_"},
{(const void*)w18432, "tour.js:238 function"},
{(const void*)w18470, "hello.js:6 ease12"},
{(const void*)w18924, "career.js:190 movesText"},
{(const void*)w18935, "career.js:210 coatFor"},
{(const void*)w18937, "career.js:212 sprayPrice"},
{(const void*)w18990, "career.js:312 function"},
{(const void*)w19064, "career.js:488 title"},
{(const void*)w19087, "career.js:494 text"},
{(const void*)w19139, "career.js:552 hear"},
{(const void*)w19212, "career.js:618 function"},
{(const void*)w19220, "career.js:628 dial"},
{(const void*)w19268, "career.js:706 lent"},
{(const void*)w19331, "career.js:967 function"},
{(const void*)w19398, "career.js:1020 function"},
{(const void*)w19418, "career.js:1036 function"},
{(const void*)w19444, "career.js:1048 function"},
{(const void*)w19474, "careerrun.js:19 run"},
{(const void*)w19590, "shopcar.js:11 function"},
{(const void*)w19658, "shopollie.js:1 BEAM"},
{(const void*)w19699, "shopunder.js:23 soles"},
{(const void*)w19720, "shopollie.js:39 under10"},
{(const void*)w19732, "shopollie.js:81 function"},
{(const void*)w19771, "shopollie.js:109 function"},
{(const void*)w19809, "shopollie.js:177 function"},
{(const void*)w20023, "shophome.js:122 function"},
{(const void*)w20053, "shophome.js:137 function"},
{(const void*)w20229, "shopacts.js:169 function"},
{(const void*)w20236, "shopacts.js:170 clutch"},
{(const void*)w20271, "shoplife.js:24 at"},
{(const void*)w20274, "shoplife.js:25 function"},
{(const void*)w20292, "shoplife.js:31 function"},
{(const void*)w20369, "shoplife.js:57 function"},
{(const void*)w20559, "shopview.js:13 function"},
{(const void*)w20595, "shopview.js:44 function"},
{(const void*)w20614, "shopdeal.js:39 carton"},
{(const void*)w20679, "shopbig.js:61 hourOf2"},
{(const void*)w20681, "shopbig.js:63 at14"},
{(const void*)w20696, "shopfilm.js:31 frame"},
{(const void*)w20809, "firstplaces.js:158 function"},
{(const void*)w20810, "firstplaces.js:158 function"},
{(const void*)w20896, "firstevening.js:165 things"},
{(const void*)w20909, "firstevening.js:176 heap5"},
{(const void*)w21094, "weekcard.js:87 throw"},
{(const void*)w21131, "weekcard.js:113 function"},
{(const void*)w21184, "weekcard.js:147 function"},
{(const void*)w21222, "weekcard.js:175 function"},
{(const void*)w21261, "weekcard.js:200 put"},
{(const void*)w21373, "storyart.js:94 tape"},
{(const void*)w21463, "storyart.js:136 holdline"},
{(const void*)w21530, "storyart.js:177 live"},
{(const void*)w21562, "storyart.js:189 function"},
{(const void*)w21590, "storyart.js:198 live"},
{(const void*)w21612, "storyart.js:207 naninear"},
{(const void*)w21635, "storyart.js:213 function"},
{(const void*)w21669, "storyart.js:227 over"},
{(const void*)w21870, "careerview.js:198 function"},
{(const void*)w21934, "careerview.js:259 function"},
{(const void*)w21964, "main.js:21 function"},
{(const void*)w22098, "main.js:287 crank6"},
{(const void*)w22159, "main.js:329 function"},
{(const void*)w22240, "main.js:412 sound"},
{(const void*)w22351, "main.js:501 still11"},
{(const void*)endOf6, nullptr}};
extern const size_t PLACED6 = sizeof PLACES6 / sizeof(Place);
