#include "game.hpp"
// icon 7870
Value f57(Value c2_6849, Value name_6850, Value x_6851, double y_6852, Value col_6853, Value back4_6854) { Globals& G = *now_; 
(void)({ const Value t496 = c2_6849; invoke(t496, NM(54), SITE(416), nullptr, uint32_t(0)); });
(void)({ const Value t497 = c2_6849; ({ const Value t498[] = {x_6851, Value(y_6852)}; invoke(t497, NM(165), SITE(417), t498, uint32_t(2)); }); });
if (equal(name_6850, TX(77))) {
{
(void)({ const Value t499 = col_6853; set(c2_6849, NM(49), t499, SITE(418)); t499; });
(void)({ const Value t500 = TX(34); set(c2_6849, NM(52), t500, SITE(419)); t500; });
(void)({ const Value t501 = c2_6849; ({ const Value t502[] = {TX(78), Value(0.0), Value((-1.0))}; invoke(t501, NM(53), SITE(420), t502, uint32_t(3)); }); });
(void)({ const Value t503 = c2_6849; invoke(t503, NM(61), SITE(421), nullptr, uint32_t(0)); });
return undefined;
}
}
Value I2_6855 = element(G.ICON_249, name_6850);
(void)({ const Value t505 = ({ const Value t504 = col_6853; set(c2_6849, NM(140), t504, SITE(422)); t504; }); set(c2_6849, NM(49), t505, SITE(423)); t505; });
(void)({ const double t506 = 1.2; set(c2_6849, NM(144), Value(t506), SITE(424)); t506; });
(void)({ const Value t508 = ({ const Value t507 = TX(72); set(c2_6849, NM(139), t507, SITE(425)); t507; }); set(c2_6849, NM(138), t508, SITE(426)); t508; });
if (truthy(get(I2_6855, NM(166), SITE(427)))) {
{
(void)({ const Value t510 = ({ const Value t509[] = {get(I2_6855, NM(166), SITE(428))}; call(G.say_247, undefined, t509, uint32_t(1)); }); ({ const Value t511[] = {c2_6849}; call(t510, undefined, t511, uint32_t(1)); }); });
(void)({ const Value t512 = c2_6849; invoke(t512, NM(143), SITE(429), nullptr, uint32_t(0)); });
}
}
if (truthy(get(I2_6855, NM(94), SITE(430)))) {
for (Walk t513(get(I2_6855, NM(94), SITE(431))); t513.next();) { const Value t514 = listOf(t513.now()); Value a2_6856 = element(t514, 0.0); Value b_6857 = element(t514, 1.0); Value r_6858 = element(t514, 2.0);
{
(void)({ const Value t515 = c2_6849; invoke(t515, NM(141), SITE(432), nullptr, uint32_t(0)); });
(void)({ const Value t516 = c2_6849; ({ const Value t517[] = {a2_6856, b_6857, r_6858, Value(0.0), Value(7.0)}; invoke(t516, NM(158), SITE(433), t517, uint32_t(5)); }); });
(void)({ const Value t518 = c2_6849; invoke(t518, NM(143), SITE(434), nullptr, uint32_t(0)); });
}
}
}
if (truthy(get(I2_6855, NM(108), SITE(435)))) {
for (Walk t519(get(I2_6855, NM(108), SITE(436))); t519.next();) { const Value t520 = listOf(t519.now()); Value a2_6859 = element(t520, 0.0); Value b_6860 = element(t520, 1.0); Value r_6861 = element(t520, 2.0);
{
(void)({ const Value t521 = c2_6849; invoke(t521, NM(141), SITE(437), nullptr, uint32_t(0)); });
(void)({ const Value t522 = c2_6849; ({ const Value t523[] = {a2_6859, b_6860, r_6861, Value(0.0), Value(7.0)}; invoke(t522, NM(158), SITE(438), t523, uint32_t(5)); }); });
(void)({ const Value t524 = c2_6849; invoke(t524, NM(145), SITE(439), nullptr, uint32_t(0)); });
}
}
}
if (truthy(get(I2_6855, NM(167), SITE(440)))) {
{
(void)({ const Value t525 = back4_6854; set(c2_6849, NM(49), t525, SITE(441)); t525; });
(void)({ const Value t527 = ({ const Value t526[] = {get(I2_6855, NM(167), SITE(442))}; call(G.say_247, undefined, t526, uint32_t(1)); }); ({ const Value t528[] = {c2_6849}; call(t527, undefined, t528, uint32_t(1)); }); });
(void)({ const Value t529 = c2_6849; invoke(t529, NM(143), SITE(443), nullptr, uint32_t(0)); });
}
}
if (truthy(get(I2_6855, NM(168), SITE(444)))) {
{
(void)({ const Value t531 = ({ const Value t530[] = {get(I2_6855, NM(168), SITE(445))}; call(G.say_247, undefined, t530, uint32_t(1)); }); ({ const Value t532[] = {c2_6849}; call(t531, undefined, t532, uint32_t(1)); }); });
(void)({ const Value t533 = c2_6849; invoke(t533, NM(145), SITE(446), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t534 = c2_6849; invoke(t534, NM(61), SITE(447), nullptr, uint32_t(0)); });
return undefined;
}
// col 8312
Value f95(Value q2_7195, Value mat5_7184) { 
return (equal(Value(kindOf(q2_7195)), TX(88)) ? q2_7195 : ({ const Value t913[] = {q2_7195}; call(mat5_7184, undefined, t913, uint32_t(1)); }));
}
Value w95(const Call& c) { (void)c; const Value mat5_7184 = c.fn->held_()[0]; return Value(f95(c[0], mat5_7184)); }
// oval 8373
Value w103(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_7174 = c.fn->held_()[0]; const Value X_7185 = c.fn->held_()[1]; const Value Y_7186 = c.fn->held_()[2]; const double m3_7179 = num(c.fn->held_()[3]); const Value col_7190 = c.fn->held_()[4]; const bool edge5_7188 = truthy(c.fn->held_()[5]); const Value ink_7183 = c.fn->held_()[6]; const double w0_7187 = num(c.fn->held_()[7]); const Value x_7181 = c.fn->held_()[8]; Box* ox_7191 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value dir_7180 = c.fn->held_()[10]; const double y_7182 = num(c.fn->held_()[11]); const Value mat5_7184 = c.fn->held_()[12];  Value a2_7228 = c[0]; Value b_7229 = c[1]; Value rx_7230 = c[2]; Value ry_7231 = c[3]; Value q2_7232 = c[4]; Value t959 = c[5]; if (t959.undef()) t959 = Value(true); Value s2_7233 = t959; 
(void)({ const Value t960 = c2_7174; invoke(t960, NM(141), SITE(676), nullptr, uint32_t(0)); });
(void)({ const Value t961 = c2_7174; ({ const Value t962[] = {f93(a2_7228, x_7181, ox_7191, m3_7179, dir_7180), Value(f94(b_7229, y_7182, m3_7179)), Value(Jmax(0.5, (num(rx_7230) * m3_7179))), Value(Jmax(0.5, (num(ry_7231) * m3_7179))), Value(0.0), Value(0.0), Value(G.TAU6_273)}; invoke(t961, NM(142), SITE(677), t962, uint32_t(7)); }); });
if (truthy(q2_7232)) {
{
(void)({ const Value t963 = f95(q2_7232, mat5_7184); set(c2_7174, NM(49), t963, SITE(678)); t963; });
(void)({ const Value t964 = c2_7174; invoke(t964, NM(143), SITE(679), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t965 = s2_7233; !truthy(t965) ? t965 : Value((edge5_7188 || !truthy(q2_7232))); }))) {
{
(void)({ const Value t966 = ink_7183; set(c2_7174, NM(140), t966, SITE(680)); t966; });
(void)({ const double t967 = w0_7187; set(c2_7174, NM(144), Value(t967), SITE(681)); t967; });
(void)({ const Value t968 = c2_7174; invoke(t968, NM(145), SITE(682), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// fill 8681
Value w130(const Call& c) { (void)c;   const Value K_7458 = c.fn->held_()[0]; const Value o_7459 = c.fn->held_()[1];  Value q2_7487 = c[0]; 
return ({ const Value t1495 = K_7458; ({ const Value t1496[] = {({ const Value t1497 = K_7458; ({ const Value t1498[] = {({ const Value t1499 = K_7458; ({ const Value t1500[] = {get(o_7459, NM(88), SITE(986)), ({ const Value t1501 = get(K_7458, NM(154), SITE(987)); ({ const Value t1502[] = {q2_7487}; invoke(t1501, NM(237), SITE(988), t1502, uint32_t(1)); }); })}; invoke(t1499, NM(256), SITE(989), t1500, uint32_t(2)); }); }), get(get(K_7458, NM(154), SITE(990)), NM(63), SITE(991)), Value((0.35 * num(get(get(K_7458, NM(154), SITE(992)), NM(189), SITE(993)))))}; invoke(t1497, NM(199), SITE(994), t1498, uint32_t(3)); }); })}; invoke(t1495, NM(198), SITE(995), t1496, uint32_t(1)); }); });
}
// function 9985
Value w166(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_7823 = c.fn->held_()[0];  Value p_7857 = c[0]; Value e_7858 = c[1]; 
return ({ const Value t2193 = c2_7823; const Value t2194 = element(t2193, (truthy(e_7858) ? TX(89) : TX(90))); ({ const Value t2195[] = {({ const Value t2196[] = {element(p_7857, 0.0), element(p_7857, 3.0), Value(0.62)}; call(G.mix_26, undefined, t2196, uint32_t(3)); }), ({ const Value t2197[] = {element(p_7857, 1.0), element(p_7857, 4.0), Value(0.62)}; call(G.mix_26, undefined, t2197, uint32_t(3)); })}; call(t2194, t2193, t2195, uint32_t(2)); }); });
}
// function 10045
Value w173(const Call& c) { (void)c;     Value v_7916 = c[0]; Value e_7917 = c[1]; 
return Value((num(v_7916) * num(element(listed({Value(0.78), Value(0.88), Value(0.84)}), e_7917))));
}
// function 10084
Value w176(const Call& c) { (void)c;   const Value d_7918 = c.fn->held_()[0];  Value v_7942 = c[0]; 
return Value((num(v_7942) * (truthy(d_7918) ? 0.8 : 0.98)));
}
// function 17262
Value w315(const Call& c) { (void)c;   const Value out8_8733 = c.fn->held_()[0]; const Value L2_8730 = c.fn->held_()[1]; const Value zones_8781 = c.fn->held_()[2];  Value q2_8994 = c[0]; Value i_8995 = c[1]; 
if ((equal(get(q2_8994, NM(18), SITE(2927)), TX(187)) || equal(get(q2_8994, NM(18), SITE(2928)), TX(5)))) {
(void)({ Value t4666 = get(q2_8994, NM(0), SITE(2929)); f314(t4666, ({ const Value t4665 = ({ Value t4662; t4662 = ({ const Value t4664 = ({ Value t4663 = get(out8_8733, NM(443), SITE(2930)); element(t4663, add(i_8995, Value(1.0))); }); if (t4664.none()) goto L4661; get(t4664, NM(0), SITE(2931)); }); L4661: t4662; }); !t4665.none() ? t4665 : L2_8730; }), 80.0, zones_8781); });
}
return undefined;
}
// wished 16910
Value f341(Value c2_9081, Box* seed2_8658, Box* REG_8661, Box* journeys9_8668, Box* JOURNEYS_8662) { Globals& G = *now_; 
Value p_9083 = f339(c2_9081, journeys9_8668, JOURNEYS_8662, seed2_8658); Value pt_9084 = f342(p_9083, REG_8661); Value ct_9085 = f342(c2_9081, REG_8661); Value a2_9086 = (truthy(pt_9084) ? f340(f339(p_9083, journeys9_8668, JOURNEYS_8662, seed2_8658), REG_8661, seed2_8658) : f340(p_9083, REG_8661, seed2_8658)); Value b_9087 = (truthy(ct_9085) ? f340(f338(c2_9081, journeys9_8668, JOURNEYS_8662, seed2_8658), REG_8661, seed2_8658) : f340(c2_9081, REG_8661, seed2_8658));
Value far6_9090 = (truthy(ct_9085) ? f338(c2_9081, journeys9_8668, JOURNEYS_8662, seed2_8658) : (truthy(pt_9084) ? f339(p_9083, journeys9_8668, JOURNEYS_8662, seed2_8658) : c2_9081)); Value low9_9091 = ({ const Value t4787 = ({ const Value t4782 = f344(p_9083, REG_8661); truthy(t4782) ? t4782 : f344(c2_9081, REG_8661); }); truthy(t4787) ? t4787 : ({ const Value t4786 = ({ const Value t4783 = pt_9084; truthy(t4783) ? t4783 : ct_9085; }); !truthy(t4786) ? t4786 : ({ const Value t4785 = ({ const Value t4784 = f343(p_9083, REG_8661); truthy(t4784) ? t4784 : f343(c2_9081, REG_8661); }); truthy(t4785) ? t4785 : f343(far6_9090, REG_8661); }); }); });
if (truthy(low9_9091)) {
return Value((truthy(({ const Value t4793 = listed({p_9083, c2_9081, far6_9090}); ({ const Value t4794[] = {Value(function(w345, "", 1, {Value(reinterpret_cast<uint64_t>(REG_8661), 0)}, 2))}; invoke(t4793, NM(8), SITE(3051), t4794, uint32_t(1)); }); })) ? (8.0 + (4.0 * num(({ const Value t4788[] = {seed2_8658->v, Value(32.0), get(c2_9081, NM(333), SITE(3044)), get(c2_9081, NM(92), SITE(3045))}; call(G.hash_29, undefined, t4788, uint32_t(4)); })))) : (truthy(({ const Value t4791 = listed({p_9083, c2_9081, far6_9090}); ({ const Value t4792[] = {Value(function(w346, "", 1, {Value(reinterpret_cast<uint64_t>(REG_8661), 0)}, 2))}; invoke(t4791, NM(8), SITE(3050), t4792, uint32_t(1)); }); })) ? (5.0 + (2.0 * num(({ const Value t4789[] = {seed2_8658->v, Value(32.0), get(c2_9081, NM(333), SITE(3046)), get(c2_9081, NM(92), SITE(3047))}; call(G.hash_29, undefined, t4789, uint32_t(4)); })))) : (14.0 + (10.0 * num(({ const Value t4790[] = {seed2_8658->v, Value(32.0), get(c2_9081, NM(333), SITE(3048)), get(c2_9081, NM(92), SITE(3049))}; call(G.hash_29, undefined, t4790, uint32_t(4)); })))))));
}
if (truthy(({ const Value t4795 = pt_9084; truthy(t4795) ? t4795 : ct_9085; }))) {
return ({ const Value t4796[] = {a2_9086, b_9087, Value((truthy(pt_9084) ? 0.53 : 0.47))}; call(G.mix_26, undefined, t4796, uint32_t(3)); });
}
return Value((({ Value t4799 = get(p_9083, NM(68), SITE(3055)); equal(t4799, get(c2_9081, NM(68), SITE(3056))); }) ? (num(add(a2_9086, b_9087)) / 2.0) : (Jmin(num(a2_9086), num(b_9087)) + ({ double t4798 = std::fabs((num(a2_9086) - num(b_9087))); (t4798 * num(({ const Value t4797 = get((less(a2_9086, b_9087, 1) ? element(REG_8661->v, get(p_9083, NM(68), SITE(3052))) : element(REG_8661->v, get(c2_9081, NM(68), SITE(3053)))), NM(479), SITE(3054)); !t4797.none() ? t4797 : Value(0.42); }))); }))));
}
Value w341(const Call& c) { (void)c; Box* seed2_8658 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* REG_8661 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* journeys9_8668 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* JOURNEYS_8662 = reinterpret_cast<Box*>(c.fn->held_()[3].b); return Value(f341(c[0], seed2_8658, REG_8661, journeys9_8668, JOURNEYS_8662)); }
// seek 17305
Value f369(Value l_9140, double x_9141) { 
double a2_9142 = 0.0;
while ((({ double t4870 = (a2_9142 + 1.0); less(Value(t4870), lengthOf(l_9140, SITE(3097)), 0); }) && less(get(element(l_9140, (a2_9142 + 1.0)), NM(0), SITE(3098)), Value(x_9141), 2))) {
(a2_9142 = (a2_9142 + 1.0));
}
return element(l_9140, a2_9142);
}
// inside11 17423
Value f395(Value c2_9240, Value kind4_9241, Value s2_9242) { 
for (Walk t5014(get(c2_9240, NM(419), SITE(3229))); t5014.next();) { Value i_9243 = t5014.now();
if (((equal(get(i_9243, NM(9), SITE(3230)), kind4_9241) && less(s2_9242, get(i_9243, NM(64), SITE(3231)), 3)) && less(s2_9242, get(i_9243, NM(65), SITE(3232)), 0))) {
return i_9243;
}
}
return null;
}
// orbit 17526
Value w413(const Call& c) { Globals& G = *now_; (void)c;   const double d_9300 = num(c.fn->held_()[0]);  const Value t5062 = listOf(c[0]); Value l0_9319 = element(t5062, 0.0); Value n3_9320 = element(t5062, 1.0); Value a2_9321 = element(t5062, 2.0); Value k_9322 = element(t5062, 3.0); Value w_9323 = element(t5062, 4.0); Value i_9324 = element(t5062, 5.0); Value N8_9325 = element(t5062, 6.0); 
double M__9326 = f412(Value((num(add(l0_9319, Value((num(n3_9320) * d_9300)))) - num(w_9323)))); double v_9327 = ({ double t5064 = ({ double t5063 = f412(add(l0_9319, Value((num(n3_9320) * d_9300)))); (t5063 + ((2.0 * num(k_9322)) * std::sin(M__9326))); }); (t5064 + (((1.25 * num(k_9322)) * num(k_9322)) * std::sin((2.0 * M__9326)))); }); double r_9328 = ({ double t5065 = (num(a2_9321) * (1.0 - (num(k_9322) * num(k_9322)))); (t5065 / (1.0 + (num(k_9322) * std::cos((v_9327 - (num(w_9323) * G.RAD2_539)))))); });
return listed({Value((r_9328 * std::cos(v_9327))), Value((r_9328 * std::sin(v_9327))), Value(({ double t5066 = (r_9328 * std::sin((num(i_9324) * G.RAD2_539))); (t5066 * std::sin((v_9327 - (num(N8_9325) * G.RAD2_539)))); })), Value(r_9328)});
}
// steer 19937
Value f464(Value g_9769, Value S37_9770, Value Y_9771, Value dir_9772, double b_9773, Value dt_9774, double pull2_9775, Value a2_9776, Value two6_9777, Value trailer2_9778) { Globals& G = *now_; if (missing(pull2_9775)) pull2_9775 = 0.0; if (missing(a2_9776)) a2_9776 = Value(0.0); if (missing(two6_9777)) two6_9777 = Value(false); if (missing(trailer2_9778)) trailer2_9778 = null; 
double ds_9779 = ((num(S37_9770) - num(get(g_9769, NM(575), SITE(4166)))) * num(dir_9772)); double dy_9780 = ((num(Y_9771) - num(get(g_9769, NM(207), SITE(4167)))) * num(dir_9772));
if (!((std::fabs(ds_9779) < 8.0) && (std::fabs(dy_9780) < 1.6))) {
(void)({ const Value t6192 = global(NM(2), SITE(4168)); ({ const Value t6193[] = {g_9769, made(SHAPE(74), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)})}; invoke(t6192, NM(406), SITE(4169), t6193, uint32_t(2)); }); });
} else {
if (less(dt_9774, Value(0.0), 1)) {
{
if ((ds_9779 >= 0.0)) {
(void)({ const Value t6196 = ({ const Value t6194[] = {Value(({ double t6195 = ((b_9773 * std::sin(num(get(g_9769, NM(576), SITE(4170))))) + dy_9780); std::atan2(t6195, ((b_9773 * std::cos(num(get(g_9769, NM(576), SITE(4171))))) + ds_9779)); })), Value((-0.6)), Value(0.6)}; call(G.clamp_25, undefined, t6194, uint32_t(3)); }); set(g_9769, NM(576), t6196, SITE(4172)); t6196; });
} else {
(void)({ const Value t6197 = g_9769; const Value t6199 = get(t6197, NM(576), SITE(4173)); const double t6200 = (num(t6199) * std::exp((ds_9779 / 2.0))); set(t6197, NM(576), Value(t6200), SITE(4174)); t6200; });
}
Value vy_9781 = ({ const Value t6201[] = {Value((dy_9780 / num(dt_9774))), Value((-9.0)), Value(9.0)}; call(G.clamp_25, undefined, t6201, uint32_t(3)); }); Value v2_9782 = ({ Value t6203 = get(g_9769, NM(579), SITE(4175)); add(t6203, Value(({ double t6202 = (num(vy_9781) - num(get(g_9769, NM(579), SITE(4176)))); (t6202 * Jmin(1.0, (num(dt_9774) * 12.0))); }))); });
(void)({ const Value t6204 = g_9769; const Value t6206 = get(t6204, NM(580), SITE(4177)); const Value t6207 = add(t6206, Value(({ double t6210 = ({ Value t6209 = ({ const Value t6208[] = {Value(((num(v2_9782) - num(get(g_9769, NM(579), SITE(4178)))) / num(dt_9774))), Value((-9.0)), Value(9.0)}; call(G.clamp_25, undefined, t6208, uint32_t(3)); }); (num(t6209) - num(get(g_9769, NM(580), SITE(4179)))); }); (t6210 * Jmin(1.0, (num(dt_9774) * 10.0))); }))); set(t6204, NM(580), t6207, SITE(4180)); t6207; });
(void)({ const Value t6211 = v2_9782; set(g_9769, NM(579), t6211, SITE(4181)); t6211; });
Value side7_9783 = ({ Value t6213 = get(g_9769, NM(580), SITE(4182)); add(t6213, ({ const Value t6212[] = {Value(pull2_9775), Value((-8.0)), Value(8.0)}; call(G.clamp_25, undefined, t6212, uint32_t(3)); })); });
(void)({ const Value t6214 = g_9769; const Value t6216 = get(t6214, NM(521), SITE(4183)); const Value t6217 = add(t6216, Value(({ double t6221 = ({ Value t6220 = (truthy(two6_9777) ? Value((-num(({ const Value t6218[] = {Value(std::atan((num(side7_9783) / 9.8))), Value((-0.6)), Value(0.6)}; call(G.clamp_25, undefined, t6218, uint32_t(3)); })))) : ({ const Value t6219[] = {Value((num(side7_9783) * 0.0052)), Value((-0.05)), Value(0.05)}; call(G.clamp_25, undefined, t6219, uint32_t(3)); })); (num(t6220) - num(get(g_9769, NM(521), SITE(4184)))); }); (t6221 * Jmin(1.0, (num(dt_9774) * (truthy(two6_9777) ? 9.0 : 7.0)))); }))); set(t6214, NM(521), t6217, SITE(4185)); t6217; });
(void)({ const Value t6222 = g_9769; const Value t6224 = get(t6222, NM(578), SITE(4186)); const Value t6225 = add(t6224, Value(({ double t6229 = ({ double t6228 = ({ Value t6227 = ({ const Value t6226[] = {Value((num(a2_9776) * 0.0034)), Value((-0.034)), Value(0.02)}; call(G.clamp_25, undefined, t6226, uint32_t(3)); }); (num(t6227) * (truthy(two6_9777) ? 0.6 : 1.0)); }); (t6228 - num(get(g_9769, NM(578), SITE(4187)))); }); (t6229 * Jmin(1.0, (num(dt_9774) * 6.0))); }))); set(t6222, NM(578), t6225, SITE(4188)); t6225; });
if (truthy(trailer2_9778)) {
{
double h4_9784 = Jmax(1.0, (b_9773 * 1.8)); double L2_9785 = (num(get(trailer2_9778, NM(11), SITE(4189))) * 0.75); double y12_9786 = ((-std::sin(num(get(g_9769, NM(576), SITE(4190))))) * h4_9784); Value y02_9787 = ({ const Value t6230 = get(g_9769, NM(581), SITE(4191)); !t6230.none() ? t6230 : Value(y12_9786); }); double dh_9788 = ((dy_9780 + y12_9786) - num(y02_9787));
(void)({ const double t6231 = y12_9786; set(g_9769, NM(581), Value(t6231), SITE(4192)); t6231; });
if ((ds_9779 >= 0.0)) {
(void)({ const Value t6234 = ({ const Value t6232[] = {Value(({ double t6233 = ((L2_9785 * std::sin(num(get(g_9769, NM(577), SITE(4193))))) + dh_9788); std::atan2(t6233, ((L2_9785 * std::cos(num(get(g_9769, NM(577), SITE(4194))))) + ds_9779)); })), Value((-0.6)), Value(0.6)}; call(G.clamp_25, undefined, t6232, uint32_t(3)); }); set(g_9769, NM(577), t6234, SITE(4195)); t6234; });
} else {
(void)({ const Value t6235 = g_9769; const Value t6237 = get(t6235, NM(577), SITE(4196)); const double t6238 = (num(t6237) * std::exp((ds_9779 / 4.0))); set(t6235, NM(577), Value(t6238), SITE(4197)); t6238; });
}
(void)({ const double t6240 = (y12_9786 - (({ double t6239 = std::sin(num(get(g_9769, NM(577), SITE(4198)))); (t6239 * num(get(trailer2_9778, NM(11), SITE(4199)))); }) / 2.0)); set(g_9769, NM(514), Value(t6240), SITE(4200)); t6240; });
}
}
}
}
}
(void)({ const Value t6241 = S37_9770; set(g_9769, NM(575), t6241, SITE(4201)); t6241; });
(void)({ const Value t6242 = Y_9771; set(g_9769, NM(207), t6242, SITE(4202)); t6242; });
return g_9769;
}
// all6 21942
Value f478(Value c2_9855, Value Y_9853, double N8_9850, Value bot_9854, Value x02_9851, double SP_9852) { 
(void)({ const Value t6607 = c2_9855; invoke(t6607, NM(141), SITE(4536), nullptr, uint32_t(0)); });
(void)({ const Value t6608 = c2_9855; ({ const Value t6609[] = {f476(0.0, x02_9851, SP_9852), element(Y_9853, 0.0)}; invoke(t6608, NM(148), SITE(4537), t6609, uint32_t(2)); }); });
{ double i_9893 = 1.0;
for (; (i_9893 < N8_9850); (i_9893 = (i_9893 + 1.0))) {
(void)({ const Value t6611 = c2_9855; ({ const Value t6612[] = {f476(i_9893, x02_9851, SP_9852), element(Y_9853, i_9893)}; invoke(t6611, NM(147), SITE(4538), t6612, uint32_t(2)); }); });
} }
(void)({ const Value t6613 = c2_9855; ({ const Value t6614[] = {f476(N8_9850, x02_9851, SP_9852), bot_9854}; invoke(t6613, NM(147), SITE(4539), t6614, uint32_t(2)); }); });
(void)({ const Value t6615 = c2_9855; ({ const Value t6616[] = {f476(0.0, x02_9851, SP_9852), bot_9854}; invoke(t6615, NM(147), SITE(4540), t6616, uint32_t(2)); }); });
(void)({ const Value t6617 = c2_9855; invoke(t6617, NM(146), SITE(4541), nullptr, uint32_t(0)); });
return undefined;
}
// headload 23198
Value w606(const Call& c) { (void)c;   const Value area5_10200 = c.fn->held_()[0]; const Value S37_10202 = c.fn->held_()[1]; const Value tint4_10197 = c.fn->held_()[2]; const Value disc_10201 = c.fn->held_()[3];   
(void)({ const Value t7729[] = {listed({listed({Value((num(element(S37_10202, 0.0)) - 0.26)), add(element(S37_10202, 1.0), Value(0.34))}), listed({add(element(S37_10202, 0.0), Value(0.32)), add(element(S37_10202, 1.0), Value(0.34))}), listed({add(element(S37_10202, 0.0), Value(0.24)), add(element(S37_10202, 1.0), Value(0.52))}), listed({Value((num(element(S37_10202, 0.0)) - 0.18)), add(element(S37_10202, 1.0), Value(0.52))})}), ({ const Value t7730[] = {TX(426)}; call(tint4_10197, undefined, t7730, uint32_t(1)); })}; call(area5_10200, undefined, t7729, uint32_t(2)); });
{ double i_10259 = 0.0;
for (; (i_10259 < 4.0); (i_10259 = (i_10259 + 1.0))) {
(void)({ const Value t7732[] = {Value(({ double t7733 = (num(element(S37_10202, 0.0)) - 0.15); (t7733 + (i_10259 * 0.12)); })), add(element(S37_10202, 1.0), Value(0.55)), Value(0.07), ({ const Value t7734[] = {({ Value t7735 = listed({TX(337), TX(427), TX(419), TX(337)}); element(t7735, i_10259); })}; call(tint4_10197, undefined, t7734, uint32_t(1)); }), Value(false)}; call(disc_10201, undefined, t7732, uint32_t(5)); });
} }
return undefined;
}
// R3 23483
Value w611(const Call& c) { (void)c;   const Value px0_10330 = c.fn->held_()[0]; const Value py0_10331 = c.fn->held_()[1]; const Value ct_10332 = c.fn->held_()[2]; const Value st4_10333 = c.fn->held_()[3]; const double drop3_10326 = num(c.fn->held_()[4]); const double bob_10324 = num(c.fn->held_()[5]);  Value X_10373 = c[0]; Value Y_10374 = c[1]; 
double u_10375 = (num(X_10373) - num(px0_10330)); double v_10376 = (num(Y_10374) - num(py0_10331));
return listed({Value(({ Value t8127 = add(px0_10330, Value((u_10375 * num(ct_10332)))); (num(t8127) - (v_10376 * num(st4_10333))); })), Value(((num(({ Value t8128 = add(py0_10331, Value((u_10375 * num(st4_10333)))); add(t8128, Value((v_10376 * num(ct_10332)))); })) - drop3_10326) + bob_10324))});
}
// lower2 23784
Value f622(Value L2_10488, Value col_10489, Box* c2_10279) { Globals& G = *now_; 
(void)({ const Value t8475 = c2_10279->v; invoke(t8475, NM(141), SITE(5482), nullptr, uint32_t(0)); });
for (Walk t8476(L2_10488); t8476.next();) { Value l_10490 = t8476.now();
(void)({ Value t8479 = c2_10279->v; Value t8480 = listed({listed({({ const Value t8477[] = {element(element(get(l_10490, NM(584), SITE(5483)), 1.0), 0.0), element(element(get(l_10490, NM(584), SITE(5484)), 2.0), 0.0), Value(0.6)}; call(G.mix_26, undefined, t8477, uint32_t(3)); }), ({ const Value t8478[] = {element(element(get(l_10490, NM(584), SITE(5485)), 1.0), 1.0), element(element(get(l_10490, NM(584), SITE(5486)), 2.0), 1.0), Value(0.6)}; call(G.mix_26, undefined, t8478, uint32_t(3)); })}), element(get(l_10490, NM(584), SITE(5487)), 2.0), element(get(l_10490, NM(584), SITE(5488)), 3.0), element(get(l_10490, NM(584), SITE(5489)), 4.0)}); f609(t8479, t8480, listed({Value((num(element(get(l_10490, NM(30), SITE(5490)), 2.0)) * 0.96)), Value((num(element(get(l_10490, NM(30), SITE(5491)), 2.0)) * 1.02)), Value((num(element(get(l_10490, NM(30), SITE(5492)), 3.0)) * 1.03)), Value((num(element(get(l_10490, NM(30), SITE(5493)), 4.0)) * 1.03))})); });
}
(void)({ const Value t8481 = col_10489; set(c2_10279->v, NM(49), t8481, SITE(5494)); t8481; });
(void)({ const Value t8482 = c2_10279->v; invoke(t8482, NM(143), SITE(5495), nullptr, uint32_t(0)); });
return undefined;
}
// tame 26284
Value f703(Value land_11213) { 
if (truthy(({ const Value t11338 = get(land_11213, NM(827), SITE(7251)); truthy(t11338) ? t11338 : get(land_11213, NM(828), SITE(7252)); }))) {
return land_11213;
}
(void)({ const bool t11339 = true; set(land_11213, NM(828), Value(t11339), SITE(7253)); t11339; });
for (Keys t11340(get(land_11213, NM(371), SITE(7254))); t11340.next();) { Value k_11214 = t11340.now();
{
Value R3_11215 = element(get(land_11213, NM(371), SITE(7255)), k_11214);
if (truthy(get(R3_11215, NM(828), SITE(7256)))) {
continue;
}
(void)({ const bool t11341 = true; set(R3_11215, NM(828), Value(t11341), SITE(7257)); t11341; });
for (Walk t11342(listed({TX(619), TX(620), TX(621)})); t11342.next();) { Value n3_11216 = t11342.now();
if (truthy(element(R3_11215, n3_11216))) {
(void)({ const Value t11343 = f700(element(R3_11215, n3_11216), true); put(R3_11215, n3_11216, t11343); t11343; });
}
}
if (truthy(get(R3_11215, NM(829), SITE(7258)))) {
(void)({ const Value t11346 = ({ const Value t11344 = get(R3_11215, NM(829), SITE(7259)); ({ const Value t11345[] = {Value(function(w704, "", 1, {}, 2))}; invoke(t11344, NM(41), SITE(7260), t11345, uint32_t(1)); }); }); set(R3_11215, NM(829), t11346, SITE(7261)); t11346; });
}
if (truthy(get(R3_11215, NM(183), SITE(7262)))) {
(void)({ const Value t11349 = ({ const Value t11347 = get(R3_11215, NM(183), SITE(7263)); ({ const Value t11348[] = {Value(function(w705, "", 1, {}, 2))}; invoke(t11347, NM(41), SITE(7264), t11348, uint32_t(1)); }); }); set(R3_11215, NM(183), t11349, SITE(7265)); t11349; });
}
if (truthy(get(R3_11215, NM(636), SITE(7266)))) {
(void)({ const Value t11352 = ({ const Value t11350 = get(R3_11215, NM(636), SITE(7267)); ({ const Value t11351[] = {Value(function(w706, "", 2, {}, 2))}; invoke(t11350, NM(41), SITE(7268), t11351, uint32_t(1)); }); }); set(R3_11215, NM(636), t11352, SITE(7269)); t11352; });
}
}
}
if (truthy(get(land_11213, NM(830), SITE(7270)))) {
(void)f702(get(land_11213, NM(830), SITE(7271)));
}
return land_11213;
}
Value w703(const Call& c) { (void)c;  return Value(f703(c[0])); }
// function 28179
Value w811(const Call& c) { (void)c;   const Value draw4_11856 = c.fn->held_()[0];  Value K2_11861 = c[0]; Value B13_11862 = c[1]; 
return ({ const Value t12834[] = {K2_11861, B13_11862}; call(draw4_11856, undefined, t12834, uint32_t(2)); });
}
// function 28986
static Sleeper g912(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12174 = c[0]; 
Value o_12175 = ({ const Value t14169 = S37_12174; ({ const Value t14170[] = {TX(749), TX(35)}; invoke(t14169, NM(900), SITE(8998), t14170, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t14171 = o_12175; ({ const Value t14172[] = {Value((num(get(S37_12174, NM(0), SITE(8999))) - 2.0)), get(S37_12174, NM(88), SITE(9000))}; invoke(t14171, NM(898), SITE(9001), t14172, uint32_t(2)); }); })});
(void)({ const double t14173 = 1.0; set(o_12175, NM(96), Value(t14173), SITE(9002)); t14173; });
Value c2_12176 = ({ const Value t14174 = S37_12174; ({ const Value t14175[] = {TX(536), add(get(S37_12174, NM(0), SITE(9003)), Value(1.4)), get(S37_12174, NM(88), SITE(9004))}; invoke(t14174, NM(907), SITE(9005), t14175, uint32_t(3)); }); });
{ double i_12177 = 0.0;
for (; (i_12177 < 3.0); (i_12177 = (i_12177 + 1.0))) {
{
(void)(co_await Each{({ const Value t14177 = o_12175; ({ const Value t14178[] = {TX(949), Value(3.0), made(SHAPE(98), {TX(670)})}; invoke(t14177, NM(902), SITE(9006), t14178, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t14179 = o_12175; ({ const Value t14180[] = {TX(925), Value(1.2), made(SHAPE(98), {TX(670)})}; invoke(t14179, NM(902), SITE(9007), t14180, uint32_t(3)); }); })});
if ((i_12177 == 2.0)) {
{
(void)({ const Value t14181 = S37_12174; ({ const Value t14182[] = {TX(781), Value((-20.0)), o_12175}; invoke(t14181, NM(882), SITE(9008), t14182, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t14183 = o_12175; ({ const Value t14184[] = {TX(781), Value(2.0)}; invoke(t14183, NM(902), SITE(9009), t14184, uint32_t(2)); }); })});
}
} else {
(void)(co_await Each{({ const Value t14185 = o_12175; ({ const Value t14186[] = {TX(916), Value(1.3)}; invoke(t14185, NM(902), SITE(9010), t14186, uint32_t(2)); }); })});
}
}
} }
(void)({ const bool t14187 = true; set(c2_12176, NM(908), Value(t14187), SITE(9011)); t14187; });
(void)(co_await Each{({ const Value t14188 = o_12175; ({ const Value t14189[] = {Value((-1.0))}; invoke(t14188, NM(904), SITE(9012), t14189, uint32_t(1)); }); })});
co_return undefined;
}
Value w912(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g912(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 29719
static Sleeper g1034(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value KIMONO_12041 = c.fn->held_()[0]; Value S37_12427 = c[0]; 
Value l_12428 = ({ const Value t15792 = listed({Value(0.0), Value(1.0)}); ({ const Value t15793[] = {Value(function(w1035, "", 1, {S37_12427, KIMONO_12041}, 2))}; invoke(t15792, NM(41), SITE(10113), t15793, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t15794 = S37_12427; ({ const Value t15795[] = {({ const Value t15796 = element(l_12428, 0.0); ({ const Value t15797[] = {add(get(S37_12427, NM(0), SITE(10114)), Value(0.5)), get(S37_12427, NM(88), SITE(10115))}; invoke(t15796, NM(898), SITE(10116), t15797, uint32_t(2)); }); }), ({ const Value t15798 = element(l_12428, 1.0); ({ const Value t15799[] = {Value((num(get(S37_12427, NM(0), SITE(10117))) - 0.5)), get(S37_12427, NM(88), SITE(10118))}; invoke(t15798, NM(898), SITE(10119), t15799, uint32_t(2)); }); })}; invoke(t15794, NM(240), SITE(10120), t15795, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15800 = element(l_12428, 0.0); ({ const Value t15801[] = {TX(610), Value(3.0)}; invoke(t15800, NM(902), SITE(10121), t15801, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15802 = S37_12427; ({ const Value t15803[] = {({ const Value t15804 = element(l_12428, 0.0); ({ const Value t15805[] = {TX(981), Value(4.0)}; invoke(t15804, NM(902), SITE(10122), t15805, uint32_t(2)); }); }), ({ const Value t15806 = element(l_12428, 1.0); ({ const Value t15807[] = {TX(949), Value(4.0)}; invoke(t15806, NM(902), SITE(10123), t15807, uint32_t(2)); }); })}; invoke(t15802, NM(240), SITE(10124), t15803, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15808[] = {S37_12427, element(l_12428, 0.0), element(l_12428, 1.0), Value(8.0)}; call(G.chat_5579, undefined, t15808, uint32_t(4)); })});
(void)(co_await Each{({ const Value t15809 = S37_12427; ({ const Value t15810[] = {({ const Value t15811 = element(l_12428, 0.0); ({ const Value t15812[] = {Value(1.0)}; invoke(t15811, NM(904), SITE(10125), t15812, uint32_t(1)); }); }), ({ const Value t15813 = element(l_12428, 1.0); ({ const Value t15814[] = {Value(1.0)}; invoke(t15813, NM(904), SITE(10126), t15814, uint32_t(1)); }); })}; invoke(t15809, NM(240), SITE(10127), t15810, uint32_t(2)); }); })});
co_return undefined;
}
Value w1034(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1034(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30293
Value w1112(const Call& c) { (void)c;     Value a2_12612 = c[0]; 
return Value(({ const double t17226 = 1.0; set(a2_12612, NM(647), Value(t17226), SITE(11049)); t17226; }));
}
// function 30329
Value w1121(const Call& c) { (void)c;     Value a2_12624 = c[0]; 
return ({ const Value t17252 = a2_12624; ({ const Value t17253[] = {Value((-1.0)), made(SHAPE(185), {Value(true)})}; invoke(t17252, NM(904), SITE(11083), t17253, uint32_t(2)); }); });
}
// function 30699
static Sleeper g1144(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12687 = c[0]; 
Value l_12688 = Value(array());
{ double i_12692 = 0.0;
for (; (i_12692 < 5.0); (i_12692 = (i_12692 + 1.0))) {
(void)({ const Value t17914 = l_12688; ({ const Value t17915[] = {({ const Value t17916 = S37_12687; ({ const Value t17917[] = {TX(1139), null, made(SHAPE(179), {Value(({ double t17918 = (num(element(get(S37_12687, NM(296), SITE(11539)), 0.0)) - 1.0); (t17918 - (i_12692 * 1.3)); })), Value(({ double t17919 = (num(get(S37_12687, NM(88), SITE(11540))) - 0.3); (t17919 + (i_12692 * 0.12)); })), ({ const Value t17920 = S37_12687; ({ const Value t17921[] = {Value(0.75), Value(1.1)}; invoke(t17920, NM(97), SITE(11541), t17921, uint32_t(2)); }); })})}; invoke(t17916, NM(901), SITE(11542), t17917, uint32_t(3)); }); })}; invoke(t17914, NM(5), SITE(11543), t17915, uint32_t(1)); }); });
} }
(void)({ const Value t17922 = S37_12687; ({ const Value t17923[] = {TX(1139), Value((-8.0)), element(l_12688, 0.0)}; invoke(t17922, NM(882), SITE(11544), t17923, uint32_t(3)); }); });
Value a2_12689 = ({ const Value t17924 = S37_12687; ({ const Value t17925[] = {TX(674), TX(32)}; invoke(t17924, NM(900), SITE(11545), t17925, uint32_t(2)); }); });
(void)({ const Value t17926 = TX(242); set(a2_12689, NM(10), t17926, SITE(11546)); t17926; });
(void)({ const Value t17928 = ({ const Value t17927 = TX(909); set(a2_12689, NM(95), t17927, SITE(11547)); t17927; }); set(a2_12689, NM(438), t17928, SITE(11548)); t17928; });
(void)({ const Value t17929 = S37_12687; ({ const Value t17930[] = {({ const Value t17931 = a2_12689; ({ const Value t17932[] = {add(get(S37_12687, NM(0), SITE(11549)), Value(2.0)), get(S37_12687, NM(88), SITE(11550)), made(SHAPE(198), {Value(true)})}; invoke(t17931, NM(898), SITE(11551), t17932, uint32_t(3)); }); })}; invoke(t17929, NM(291), SITE(11552), t17930, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t17933 = S37_12687; ({ Arr* t17934 = array(1); spread(t17934, ({ const Value t17935 = l_12688; ({ const Value t17936[] = {Value(function(w1145, "", 2, {S37_12687}, 2))}; invoke(t17935, NM(41), SITE(11553), t17936, uint32_t(1)); }); })); const Value t17934r = invoke(t17933, NM(240), SITE(11554), t17934->a, uint32_t(t17934->n)); keep(t17934); t17934r; }); })});
(void)({ const Value t17937 = S37_12687; ({ const Value t17938[] = {TX(976), Value((-10.0)), a2_12689}; invoke(t17937, NM(882), SITE(11555), t17938, uint32_t(3)); }); });
Value f3_12690 = ({ const Value t17939 = S37_12687; ({ const Value t17940[] = {TX(918), Value((num(get(a2_12689, NM(0), SITE(11556))) - 0.3)), Value((num(get(S37_12687, NM(88), SITE(11557))) - 0.1))}; invoke(t17939, NM(907), SITE(11558), t17940, uint32_t(3)); }); });
(void)({ const Value t17941 = ({ 0.0; undefined; }); set(a2_12689, NM(10), t17941, SITE(11559)); t17941; });
(void)({ const double t17942 = 0.0; set(a2_12689, NM(438), Value(t17942), SITE(11560)); t17942; });
(void)({ const Value t17943 = S37_12687; ({ const Value t17944[] = {({ const Value t17945 = a2_12689; ({ const Value t17946[] = {Value(1.0), made(SHAPE(185), {Value(true)})}; invoke(t17945, NM(904), SITE(11561), t17946, uint32_t(2)); }); })}; invoke(t17943, NM(291), SITE(11562), t17944, uint32_t(1)); }); });
{ double r_12695 = 0.0;
for (; (r_12695 < 4.0); (r_12695 = (r_12695 + 1.0))) {
{
(void)(co_await Each{({ const Value t17948 = S37_12687; ({ Arr* t17949 = array(1); spread(t17949, ({ const Value t17950 = l_12688; ({ const Value t17951[] = {Value(function(w1146, "", 1, {f3_12690, S37_12687}, 2))}; invoke(t17950, NM(41), SITE(11563), t17951, uint32_t(1)); }); })); const Value t17949r = invoke(t17948, NM(240), SITE(11564), t17949->a, uint32_t(t17949->n)); keep(t17949); t17949r; }); })});
if (truthy(({ const Value t17952 = S37_12687; ({ const Value t17953[] = {Value(0.6)}; invoke(t17952, NM(584), SITE(11565), t17953, uint32_t(1)); }); }))) {
(void)({ const Value t17954 = S37_12687; ({ const Value t17955[] = {TX(1139), Value((-10.0)), ({ const Value t17956 = S37_12687; ({ const Value t17957[] = {l_12688}; invoke(t17956, NM(899), SITE(11566), t17957, uint32_t(1)); }); })}; invoke(t17954, NM(882), SITE(11567), t17955, uint32_t(3)); }); });
}
}
} }
if (truthy(({ const Value t17960 = get(S37_12687, NM(825), SITE(11568)); !truthy(t17960) ? t17960 : ({ const Value t17958 = S37_12687; ({ const Value t17959[] = {Value(0.7)}; invoke(t17958, NM(584), SITE(11569), t17959, uint32_t(1)); }); }); }))) {
{
Value b_12697 = element(l_12688, 0.0);
(void)({ const Value t17961 = TX(1139); set(b_12697, NM(926), t17961, SITE(11570)); t17961; });
(void)(co_await Each{({ const Value t17962 = b_12697; ({ const Value t17963[] = {Value((num(get(get(S37_12687, NM(825), SITE(11571)), NM(0), SITE(11572))) - 1.0)), get(G.Z_986, NM(183), SITE(11573)), made(SHAPE(175), {Value(2.0)})}; invoke(t17962, NM(898), SITE(11574), t17963, uint32_t(3)); }); })});
(void)({ const Value t17964 = TX(1140); set(b_12697, NM(926), t17964, SITE(11575)); t17964; });
(void)({ const double t17965 = (num(get(get(S37_12687, NM(825), SITE(11576)), NM(88), SITE(11577))) - 0.05); set(b_12697, NM(88), Value(t17965), SITE(11578)); t17965; });
(void)({ const double t17966 = (num(get(get(S37_12687, NM(825), SITE(11579)), NM(0), SITE(11580))) - 0.2); set(b_12697, NM(0), Value(t17966), SITE(11581)); t17966; });
(void)({ const double t17967 = 1.2; set(b_12697, NM(616), Value(t17967), SITE(11582)); t17967; });
(void)(co_await Each{({ const Value t17968 = S37_12687; ({ const Value t17969[] = {Value(function(w1148, "", 0, {S37_12687}, 2)), Value(16.0)}; invoke(t17968, NM(915), SITE(11583), t17969, uint32_t(2)); }); })});
(void)({ const Value t17970 = S37_12687; ({ const Value t17971[] = {TX(1139), Value((-6.0)), b_12697}; invoke(t17970, NM(882), SITE(11584), t17971, uint32_t(3)); }); });
(void)({ const double t17972 = 0.0; set(b_12697, NM(616), Value(t17972), SITE(11585)); t17972; });
(void)({ const Value t17973 = get(G.Z_986, NM(183), SITE(11586)); set(b_12697, NM(88), t17973, SITE(11587)); t17973; });
}
}
(void)({ const bool t17974 = true; set(f3_12690, NM(908), Value(t17974), SITE(11588)); t17974; });
Value m3_12691 = ({ const Value t17975 = S37_12687; ({ const Value t17976[] = {TX(897), TX(32)}; invoke(t17975, NM(900), SITE(11589), t17976, uint32_t(2)); }); });
(void)({ const Value t17977 = TX(616); set(m3_12691, NM(10), t17977, SITE(11590)); t17977; });
(void)(co_await Each{({ const Value t17978 = m3_12691; ({ const Value t17979[] = {add(get(S37_12687, NM(0), SITE(11591)), Value(2.6)), get(S37_12687, NM(88), SITE(11592)), made(SHAPE(185), {Value(true)})}; invoke(t17978, NM(898), SITE(11593), t17979, uint32_t(3)); }); })});
(void)({ const Value t17980 = S37_12687; ({ const Value t17981[] = {TX(1043), Value((-8.0)), m3_12691}; invoke(t17980, NM(882), SITE(11594), t17981, uint32_t(3)); }); });
(void)({ const Value t17982 = l_12688; ({ const Value t17983[] = {Value(function(w1149, "", 1, {}, 2))}; invoke(t17982, NM(12), SITE(11595), t17983, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t17984 = S37_12687; ({ Arr* t17985 = array(2); t17985->push(({ const Value t17986 = m3_12691; ({ const Value t17987[] = {TX(617), Value(3.0), made(SHAPE(177), {Value((-1.0))})}; invoke(t17986, NM(902), SITE(11596), t17987, uint32_t(3)); }); })); spread(t17985, ({ const Value t17988 = l_12688; ({ const Value t17989[] = {Value(function(w1150, "", 1, {S37_12687}, 2))}; invoke(t17988, NM(41), SITE(11597), t17989, uint32_t(1)); }); })); const Value t17985r = invoke(t17984, NM(240), SITE(11598), t17985->a, uint32_t(t17985->n)); keep(t17985); t17985r; }); })});
(void)(co_await Each{({ const Value t17990 = m3_12691; ({ const Value t17991[] = {TX(752), Value(3.0)}; invoke(t17990, NM(902), SITE(11599), t17991, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17992 = m3_12691; ({ const Value t17993[] = {Value(1.0)}; invoke(t17992, NM(904), SITE(11600), t17993, uint32_t(1)); }); })});
co_return undefined;
}
Value w1144(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1144(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31335
Value w1221(const Call& c) { (void)c;   const Value S37_12858 = c.fn->held_()[0];  Value __12860 = c[0]; Value i_12861 = c[1]; 
return ({ const Value t19122 = S37_12858; ({ const Value t19123[] = {({ const Value t19124 = S37_12858; ({ const Value t19125[] = {TX(662), TX(876), TX(16), TX(708)}; invoke(t19124, NM(899), SITE(12346), t19125, uint32_t(4)); }); }), TX(35)}; invoke(t19122, NM(900), SITE(12347), t19123, uint32_t(2)); }); });
}
// wild2 36536
Value f1450(Value c2_13681, Value name_13682, Value x_13683, Value y_13684, Value m0_13685, Value o_13686) { Globals& G = *now_; if (missing(o_13686)) o_13686 = Value(object()); 
Value q2_13687 = ({ const Value t23226[] = {element(G.WILD2_1063, name_13682)}; call(G.ready3_1064, undefined, t23226, uint32_t(1)); }); Value k_13688 = ({ const Value t23227 = get(o_13686, NM(117), SITE(15140)); truthy(t23227) ? t23227 : Value(1.0); }); double m3_13689 = (num(m0_13685) * num(k_13688)); Value C4_13690 = get(o_13686, NM(974), SITE(15141)); double w_13691 = (num(({ const Value t23228 = get(o_13686, NM(30), SITE(15142)); truthy(t23228) ? t23228 : Value(0.8); })) / m3_13689); bool big3_13692 = (m3_13689 > 4.4); Value wag_13693 = ({ const Value t23229 = get(o_13686, NM(731), SITE(15143)); truthy(t23229) ? t23229 : Value(0.0); }); bool moving_13694 = (({ Value t23230 = get(o_13686, NM(93), SITE(15144)); !equal(t23230, ({ 0.0; undefined; })); }) && !truthy(get(q2_13687, NM(502), SITE(15145)))); Value run9_13695 = ({ const bool t23231 = moving_13694; !t23231 ? Value(t23231) : get(o_13686, NM(311), SITE(15146)); }); Value gait_13696 = (less(get(o_13686, NM(976), SITE(15149)), Value(0.02), 1) ? TX(1333) : (truthy(run9_13695) ? ({ const Value t23232 = get(q2_13687, NM(311), SITE(15147)); truthy(t23232) ? t23232 : TX(443); }) : ({ const Value t23233 = get(q2_13687, NM(975), SITE(15148)); truthy(t23233) ? t23233 : TX(52); }))); double S37_13697 = (num(({ Value t23234 = get(q2_13687, NM(977), SITE(15150)); element(t23234, (truthy(run9_13695) ? 1.0 : 0.0)); })) * num(k_13688)); double ph_13698 = (moving_13694 ? (num(get(o_13686, NM(93), SITE(15151))) / S37_13697) : 0.0); Value duty_13699 = element(G.DUTY_1059, gait_13696); double bob_13700 = (moving_13694 ? (truthy(run9_13695) ? ({ double t23235 = (num(get(q2_13687, NM(407), SITE(15152))) * 0.035); (t23235 * std::sin(((ph_13698 * G.TAU20_1055) * 1.0))); }) : ({ double t23236 = (num(get(q2_13687, NM(407), SITE(15153))) * 0.008); (t23236 * std::sin(((ph_13698 * G.TAU20_1055) * 2.0))); })) : 0.0); Value lift6_13701 = ({ const Value t23237 = get(o_13686, NM(976), SITE(15154)); truthy(t23237) ? t23237 : Value(0.0); });
(void)({ const Value t23238 = c2_13681; invoke(t23238, NM(54), SITE(15155), nullptr, uint32_t(0)); });
(void)({ const Value t23239 = c2_13681; ({ const Value t23240[] = {x_13683, y_13684}; invoke(t23239, NM(165), SITE(15156), t23240, uint32_t(2)); }); });
if (truthy(get(o_13686, NM(152), SITE(15157)))) {
(void)({ const Value t23241 = c2_13681; ({ const Value t23242[] = {Value((-num(get(o_13686, NM(152), SITE(15158)))))}; invoke(t23241, NM(531), SITE(15159), t23242, uint32_t(1)); }); });
}
(void)({ const Value t23243 = c2_13681; ({ const Value t23244[] = {Value((num(({ const Value t23245 = get(o_13686, NM(96), SITE(15160)); truthy(t23245) ? t23245 : Value(1.0); })) * m3_13689)), Value((-m3_13689))}; invoke(t23243, NM(137), SITE(15161), t23244, uint32_t(2)); }); });
(void)({ const Value t23247 = ({ const Value t23246 = TX(72); set(c2_13681, NM(139), t23246, SITE(15162)); t23246; }); set(c2_13681, NM(138), t23247, SITE(15163)); t23247; });
Value al_13702 = get(c2_13681, NM(163), SITE(15164));
Value legs_13703 = Value(array());
if (truthy(get(q2_13687, NM(113), SITE(15165)))) {
(void)({ const Value t23248 = get(q2_13687, NM(113), SITE(15166)); ({ const Value t23249[] = {Value(function(w1451, "", 2, {q2_13687, Value(ph_13698), Value(S37_13697), k_13688, duty_13699, Value(moving_13694), run9_13695, legs_13703, gait_13696, lift6_13701}, 2))}; invoke(t23248, NM(12), SITE(15167), t23249, uint32_t(1)); }); });
}

if (truthy(lift6_13701)) {
(void)({ const Value t23250 = c2_13681; ({ const Value t23251[] = {Value(0.0), Value((num(lift6_13701) / num(k_13688)))}; invoke(t23250, NM(165), SITE(15168), t23251, uint32_t(2)); }); });
}
if (truthy(({ const Value t23253 = ({ const Value t23252 = run9_13695; !truthy(t23252) ? t23252 : Value(!truthy(get(q2_13687, NM(978), SITE(15169)))); }); !truthy(t23253) ? t23253 : Value(equal(gait_13696, TX(443))); }))) {
(void)({ const Value t23254 = c2_13681; ({ const Value t23255[] = {Value((0.07 * std::sin(((ph_13698 * G.TAU20_1055) + 1.0))))}; invoke(t23254, NM(531), SITE(15170), t23255, uint32_t(1)); }); });
}

double turn4_13706 = (truthy(get(q2_13687, NM(584), SITE(15174))) ? ({ double t23263 = ({ double t23261 = ({ double t23258 = (-num(({ const Value t23256 = get(o_13686, NM(738), SITE(15171)); truthy(t23256) ? t23256 : Value(0.0); }))); (t23258 * num(({ const Value t23257 = get(q2_13687, NM(738), SITE(15172)); truthy(t23257) ? t23257 : Value(0.0); }))); }); (t23261 + (moving_13694 ? ({ double t23260 = ({ double t23259 = std::sin((((ph_13698 * G.TAU20_1055) * 2.0) + 1.0)); (t23259 * (equal(name_13682, TX(1334)) ? 0.035 : 0.025)); }); (t23260 * (truthy(run9_13695) ? 2.0 : 1.0)); }) : 0.0)); }); (t23263 - (truthy(({ const Value t23262 = run9_13695; !truthy(t23262) ? t23262 : Value(!truthy(get(q2_13687, NM(973), SITE(15173)))); })) ? 0.16 : 0.0)); }) : 0.0); double swing3_13708 = (std::sin((num(wag_13693) * 1.3)) * 0.5);




if (truthy(({ const bool t23264 = big3_13692; !t23264 ? Value(t23264) : get(C4_13690, NM(204), SITE(15175)); }))) {
{
(void)({ const Value t23265 = get(C4_13690, NM(204), SITE(15176)); set(c2_13681, NM(140), t23265, SITE(15177)); t23265; });
double W8_13767 = (w_13691 * 1.5);
(void)({ const double t23266 = (num(al_13702) * 0.75); set(c2_13681, NM(163), Value(t23266), SITE(15178)); t23266; });
for (Walk t23267(legs_13703); t23267.next();) { const Value t23268 = listOf(t23267.now()); Value l_13768 = element(t23268, 1.0);
{
(void)f1452(l_13768, c2_13681);
(void)({ const double t23269 = W8_13767; set(c2_13681, NM(144), Value(t23269), SITE(15179)); t23269; });
(void)({ const Value t23270 = c2_13681; invoke(t23270, NM(145), SITE(15180), nullptr, uint32_t(0)); });
}
}
(void)f1458(W8_13767, q2_13687, c2_13681, swing3_13708, run9_13695, moving_13694, o_13686);
(void)f1453(Value(function(w1460, "", 0, {Value(W8_13767), c2_13681, q2_13687}, 2)), c2_13681, bob_13700);
if (truthy(get(q2_13687, NM(973), SITE(15181)))) {
(void)f1454(Value(function(w1461, "", 0, {q2_13687, Value(W8_13767), o_13686, c2_13681}, 2)), c2_13681, q2_13687, turn4_13706, bob_13700);
} else {
if (truthy(get(q2_13687, NM(167), SITE(15182)))) {
(void)f1454(Value(function(w1462, "", 0, {Value(W8_13767), c2_13681, q2_13687, o_13686, wag_13693, Value(moving_13694), Value(ph_13698)}, 2)), c2_13681, q2_13687, turn4_13706, bob_13700);
}
}
(void)({ const Value t23271 = al_13702; set(c2_13681, NM(163), t23271, SITE(15183)); t23271; });
}
}

(void)({ const Value t23272 = get(C4_13690, NM(289), SITE(15184)); set(c2_13681, NM(140), t23272, SITE(15185)); t23272; });
for (Walk t23273(legs_13703); t23273.next();) { const Value t23274 = listOf(t23273.now()); Value i_13775 = element(t23274, 0.0); Value l_13776 = element(t23274, 1.0);
if (!truthy(double(i32(num(i_13775)) & i32(1.0)))) {
(void)f1463(i_13775, l_13776, true, q2_13687, C4_13690, c2_13681, big3_13692);
}
}
(void)({ const Value t23276 = (truthy(({ const Value t23275 = get(q2_13687, NM(104), SITE(15188)); !truthy(t23275) ? t23275 : Value(less(element(get(q2_13687, NM(104), SITE(15189)), 5.0), Value(0.08), 1)); })) ? get(C4_13690, NM(766), SITE(15186)) : get(C4_13690, NM(166), SITE(15187))); set(c2_13681, NM(140), t23276, SITE(15190)); t23276; });
(void)f1458(0.0, q2_13687, c2_13681, swing3_13708, run9_13695, moving_13694, o_13686);
if (truthy(({ const Value t23278 = ({ const Value t23277 = get(q2_13687, NM(104), SITE(15191)); !truthy(t23277) ? t23277 : element(get(q2_13687, NM(104), SITE(15192)), 5.0); }); !truthy(t23278) ? t23278 : Value(!truthy(run9_13695)); }))) {
{
const Value t23279 = listOf(get(q2_13687, NM(104), SITE(15193))); Value X_13777 = element(t23279, 0.0); Value Y_13778 = element(t23279, 1.0); Value dx_13779 = element(t23279, 2.0); Value dy_13780 = element(t23279, 3.0); Value T4_13781 = element(t23279, 5.0);
(void)({ const Value t23280 = get(C4_13690, NM(766), SITE(15194)); set(c2_13681, NM(140), t23280, SITE(15195)); t23280; });
(void)({ const Value t23281 = T4_13781; set(c2_13681, NM(144), t23281, SITE(15196)); t23281; });
(void)({ const Value t23282 = c2_13681; invoke(t23282, NM(141), SITE(15197), nullptr, uint32_t(0)); });
Value ex_13782 = add(add(X_13777, dx_13779), Value(((swing3_13708 * 0.16) * std::fabs(num(dy_13780))))); Value up6_13783 = ({ const Value t23283 = get(q2_13687, NM(616), SITE(15198)); !truthy(t23283) ? t23283 : Value(moving_13694); });
if (truthy(up6_13783)) {
{
(void)({ const Value t23284 = c2_13681; ({ const Value t23285[] = {add(X_13777, element(get(q2_13687, NM(616), SITE(15199)), 0.0)), add(Y_13778, element(get(q2_13687, NM(616), SITE(15200)), 1.0))}; invoke(t23284, NM(148), SITE(15201), t23285, uint32_t(2)); }); });
(void)({ const Value t23286 = c2_13681; ({ const Value t23287[] = {add(add(X_13777, element(get(q2_13687, NM(616), SITE(15202)), 0.0)), Value(0.02)), add(add(Y_13778, element(get(q2_13687, NM(616), SITE(15203)), 1.0)), Value(0.06))}; invoke(t23286, NM(147), SITE(15204), t23287, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t23288 = c2_13681; ({ const Value t23289[] = {ex_13782, add(Y_13778, Value((num(dy_13780) * 0.82)))}; invoke(t23288, NM(148), SITE(15205), t23289, uint32_t(2)); }); });
(void)({ const Value t23290 = c2_13681; ({ const Value t23291[] = {ex_13782, add(Y_13778, dy_13780)}; invoke(t23290, NM(147), SITE(15206), t23291, uint32_t(2)); }); });
}
}
(void)({ const Value t23292 = c2_13681; invoke(t23292, NM(145), SITE(15207), nullptr, uint32_t(0)); });
}
}

if (truthy(get(q2_13687, NM(973), SITE(15208)))) {
(void)f1454(Value(function(w1465, "", 0, {C4_13690, c2_13681, q2_13687, o_13686}, 2)), c2_13681, q2_13687, turn4_13706, bob_13700);
}
(void)f1453(Value(function(w1466, "", 0, {C4_13690, c2_13681, q2_13687}, 2)), c2_13681, bob_13700);
for (Walk t23293(legs_13703); t23293.next();) { const Value t23294 = listOf(t23293.now()); Value i_13790 = element(t23294, 0.0); Value l_13791 = element(t23294, 1.0);
if (truthy(double(i32(num(i_13790)) & i32(1.0)))) {
(void)f1463(i_13790, l_13791, false, q2_13687, C4_13690, c2_13681, big3_13692);
}
}
(void)f1453(Value(function(w1467, "", 0, {q2_13687, C4_13690, c2_13681, o_13686, Value(big3_13692), name_13682}, 2)), c2_13681, bob_13700);
if (truthy(get(q2_13687, NM(973), SITE(15209)))) {
(void)f1454(Value(function(w1468, "", 0, {c2_13681, C4_13690, q2_13687, o_13686}, 2)), c2_13681, q2_13687, turn4_13706, bob_13700);
} else {
if (truthy(get(q2_13687, NM(167), SITE(15210)))) {
(void)f1454(Value(function(w1469, "", 0, {q2_13687, o_13686, Value(big3_13692), c2_13681, name_13682, C4_13690, Value(m3_13689), al_13702, Value(w_13691), wag_13693, Value(turn4_13706), Value(moving_13694), Value(ph_13698)}, 2)), c2_13681, q2_13687, turn4_13706, bob_13700);
}
}
if (truthy(({ const Value t23295 = get(q2_13687, NM(979), SITE(15211)); !truthy(t23295) ? t23295 : Value(big3_13692); }))) {
{
(void)({ const Value t23296 = get(C4_13690, NM(289), SITE(15212)); set(c2_13681, NM(140), t23296, SITE(15213)); t23296; });
(void)({ const double t23297 = (num(get(q2_13687, NM(407), SITE(15214))) * 0.1); set(c2_13681, NM(144), Value(t23297), SITE(15215)); t23297; });
(void)({ const Value t23298 = c2_13681; ({ const Value t23299[] = {get(q2_13687, NM(979), SITE(15216))}; invoke(t23298, NM(145), SITE(15217), t23299, uint32_t(1)); }); });
}
}
(void)({ const Value t23300 = c2_13681; invoke(t23300, NM(61), SITE(15218), nullptr, uint32_t(0)); });
return undefined;
}
// trunk3 36592
Value f1457(double T4_13743, Value q2_13687, Value o_13686, Value wag_13693, bool moving_13694, double ph_13698, Value c2_13681) { Globals& G = *now_; 
const Value t23366 = listOf(get(q2_13687, NM(195), SITE(15253))); Value tx_13744 = element(t23366, 0.0); Value ty_13745 = element(t23366, 1.0); Value W8_13746 = element(t23366, 2.0); Value len_13747 = element(t23366, 3.0); Value e_13748 = ({ const Value t23367 = get(o_13686, NM(738), SITE(15254)); truthy(t23367) ? t23367 : Value(0.0); }); double sw_13749 = ({ double t23368 = (std::sin((num(wag_13693) * 0.7)) * 0.12); (t23368 + (moving_13694 ? (std::sin((ph_13698 * G.TAU20_1055)) * 0.08) : 0.0)); }); double n3_13750 = 8.0; Value L2_13751 = Value(array()); Value R3_13752 = Value(array());
{ double i_13753 = 0.0;
for (; (i_13753 <= n3_13750); (i_13753 = (i_13753 + 1.0))) {
{
double u_13754 = (i_13753 / n3_13750); double X_13755 = ({ double t23372 = ({ Value t23371 = ({ Value t23370 = add(tx_13744, Value((num(W8_13746) * (0.32 + (0.3 * std::sin((u_13754 * 2.4))))))); add(t23370, Value(((((sw_13749 * u_13754) * u_13754) * num(len_13747)) * 0.5))); }); (num(t23371) - (((u_13754 * u_13754) * num(W8_13746)) * 0.5)); }); (t23372 - (((num(e_13748) * Jmax(0.0, (u_13754 - 0.55))) * num(len_13747)) * 0.9)); }); double Y_13756 = ({ double t23374 = (num(ty_13745) - ({ double t23373 = (u_13754 * num(len_13747)); (t23373 * (1.0 - (0.12 * num(e_13748)))); })); (t23374 + (((num(e_13748) * Jpow(Jmax(0.0, (u_13754 - 0.62)), 1.2)) * num(len_13747)) * 0.9)); }); double t_13757 = ((num(W8_13746) * ((0.5 - (0.34 * u_13754)) + (0.24 * Jpow((1.0 - u_13754), 5.0)))) + T4_13743);
(void)({ const Value t23375 = L2_13751; ({ const Value t23376[] = {listed({Value((X_13755 - t_13757)), Value((Y_13756 + (t_13757 * 0.3)))})}; invoke(t23375, NM(5), SITE(15255), t23376, uint32_t(1)); }); });
(void)({ const Value t23377 = R3_13752; ({ const Value t23378[] = {listed({Value((X_13755 + t_13757)), Value((Y_13756 - (t_13757 * 0.1)))})}; invoke(t23377, NM(954), SITE(15256), t23378, uint32_t(1)); }); });
}
} }
(void)({ const Value t23379 = c2_13681; invoke(t23379, NM(141), SITE(15257), nullptr, uint32_t(0)); });
for (Walk t23380(({ Arr* t23381 = array(2); spread(t23381, L2_13751); spread(t23381, R3_13752); Value{t23381}; })); t23380.next();) { Value p_13758 = t23380.now();
(void)({ const Value t23382 = c2_13681; ({ Arr* t23383 = array(1); spread(t23383, p_13758); const Value t23383r = invoke(t23382, NM(147), SITE(15258), t23383->a, uint32_t(t23383->n)); keep(t23383); t23383r; }); });
}
(void)({ const Value t23384 = c2_13681; invoke(t23384, NM(146), SITE(15259), nullptr, uint32_t(0)); });
return undefined;
}
// limb3 41773
Value f1562(Value s2_14660) { Globals& G = *now_; 
Value P14_14661 = ({ const Value t25230 = ({ const Value t25228 = s2_14660; ({ const Value t25229[] = {TX(190)}; invoke(t25228, NM(45), SITE(16503), t25229, uint32_t(1)); }); }); ({ const Value t25231[] = {G.num3_1148}; invoke(t25230, NM(41), SITE(16504), t25231, uint32_t(1)); }); }); Value n3_14662 = lengthOf(P14_14661, SITE(16505)); Value q2_14663 = Value(array()); Value p_14665 = construct(global(NM(348), SITE(16506)), nullptr, uint32_t(0));
{ double i_14670 = 0.0;
for (; ({ double t25233 = i_14670; (t25233 < (num(n3_14662) - 1.0)); }); (i_14670 = (i_14670 + 1.0))) {
{ double k_14671 = 0.0;
for (; (k_14671 < 8.0); (k_14671 = (k_14671 + 1.0))) {
{
double t_14672 = (k_14671 / 8.0); Value a2_14673 = f1563((i_14670 - 1.0), P14_14661, n3_14662); Value b_14674 = f1563(i_14670, P14_14661, n3_14662); Value c2_14675 = f1563((i_14670 + 1.0), P14_14661, n3_14662); Value d_14676 = f1563((i_14670 + 2.0), P14_14661, n3_14662);
(void)({ const Value t25235 = q2_14663; ({ const Value t25236[] = {({ const Value t25237 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t25238[] = {Value(function(w1564, "", 1, {b_14674, c2_14675, a2_14673, Value(t_14672), d_14676}, 2))}; invoke(t25237, NM(41), SITE(16507), t25238, uint32_t(1)); }); })}; invoke(t25235, NM(5), SITE(16508), t25236, uint32_t(1)); }); });
}
} }
} }
(void)({ const Value t25239 = q2_14663; ({ const Value t25240[] = {element(P14_14661, (num(n3_14662) - 1.0))}; invoke(t25239, NM(5), SITE(16509), t25240, uint32_t(1)); }); });
double e_14667 = (num(lengthOf(q2_14663, SITE(16510))) - 1.0); double H6_14668 = (M_PI / 2.0);
(void)({ const Value t25241 = q2_14663; ({ const Value t25242[] = {Value(function(w1566, "", 2, {p_14665, Value(H6_14668), q2_14663}, 2))}; invoke(t25241, NM(12), SITE(16511), t25242, uint32_t(1)); }); });
(void)({ const Value t25243 = p_14665; ({ const Value t25244[] = {element(element(q2_14663, e_14667), 0.0), element(element(q2_14663, e_14667), 1.0), element(element(q2_14663, e_14667), 2.0), Value((f1565(Value(e_14667), q2_14663) + H6_14668)), Value((f1565(Value(e_14667), q2_14663) - H6_14668)), Value(true)}; invoke(t25243, NM(158), SITE(16512), t25244, uint32_t(6)); }); });
{ double i_14685 = e_14667;
for (; (i_14685 >= 0.0); (i_14685 = (i_14685 - 1.0))) {
{
const Value t25246 = listOf(element(q2_14663, i_14685)); Value x_14686 = element(t25246, 0.0); Value y_14687 = element(t25246, 1.0); Value r_14688 = element(t25246, 2.0);
(void)({ const Value t25247 = p_14665; ({ const Value t25248[] = {add(x_14686, Value((num(r_14688) * std::cos((f1565(Value(i_14685), q2_14663) - H6_14668))))), add(y_14687, Value((num(r_14688) * std::sin((f1565(Value(i_14685), q2_14663) - H6_14668)))))}; invoke(t25247, NM(147), SITE(16513), t25248, uint32_t(2)); }); });
}
} }
(void)({ const Value t25249 = p_14665; ({ const Value t25250[] = {element(element(q2_14663, 0.0), 0.0), element(element(q2_14663, 0.0), 1.0), element(element(q2_14663, 0.0), 2.0), Value((f1565(Value(0.0), q2_14663) - H6_14668)), Value((f1565(Value(0.0), q2_14663) + H6_14668)), Value(true)}; invoke(t25249, NM(158), SITE(16514), t25250, uint32_t(6)); }); });
(void)({ const Value t25251 = p_14665; invoke(t25251, NM(146), SITE(16515), nullptr, uint32_t(0)); });
return p_14665;
}
// grade 42337
Value f1618(double r0_14949, double r12_14950, Value L2_14951, Value ctx_14749, Value tone3_14767) { 
Value g_14952 = ({ const Value t26180 = ctx_14749; ({ const Value t26181[] = {Value(0.0), Value(0.0), Value(r0_14949), Value(0.0), Value(0.0), Value(r12_14950)}; invoke(t26180, NM(244), SITE(17325), t26181, uint32_t(6)); }); });
for (Walk t26182(L2_14951); t26182.next();) { const Value t26183 = listOf(t26182.now()); Value t_14953 = element(t26183, 0.0); Value h4_14954 = element(t26183, 1.0);
(void)({ const Value t26184 = g_14952; ({ const Value t26185[] = {t_14953, ({ const Value t26186[] = {h4_14954}; call(tone3_14767, undefined, t26186, uint32_t(1)); })}; invoke(t26184, NM(234), SITE(17326), t26185, uint32_t(2)); }); });
}
return g_14952;
}
// metal_ 42775
Value f1635(Value P14_14766) { 
return get(P14_14766, NM(192), SITE(17652));
}
// surface 49900
Value f1787(Value K_16676, Value R3_16677) { Globals& G = *now_; 
const Value t29712 = K_16676; needObject(t29712); Value c2_16678 = get(t29712, NM(110), SITE(19254)); Value PX_16679 = get(t29712, NM(268), SITE(19255)); Value PY_16680 = get(t29712, NM(269), SITE(19256)); Value world_16681 = get(t29712, NM(101), SITE(19257)); Value css11_16682 = get(t29712, NM(198), SITE(19258)); Value mixc14_16683 = get(t29712, NM(199), SITE(19259)); Value L2_16684 = get(t29712, NM(154), SITE(19260)); Value smear_16685 = get(t29712, NM(349), SITE(19261)); Value WHITE30_16686 = get(t29712, NM(1004), SITE(19262)); Value BLACK22_16687 = get(t29712, NM(1005), SITE(19263)); Value H6_16688 = get(world_16681, NM(344), SITE(19264)); Value X02_16689 = get(R3_16677, NM(99), SITE(19265)); Value X12_16690 = get(R3_16677, NM(100), SITE(19266)); Value calm2_16691 = ({ const Value t29713[] = {Value((1.0 - (num(smear_16685) / 2.4)))}; call(G.clamp10_1448, undefined, t29713, uint32_t(1)); }); double shown3_16692 = (1.0 - (0.75 * num(({ const Value t29714[] = {Value(((num(({ const Value t29715 = get(K_16676, NM(307), SITE(19267)); truthy(t29715) ? t29715 : Value(0.0); })) * 1.4) - 0.2))}; call(G.clamp10_1448, undefined, t29714, uint32_t(1)); })))); Value wet6_16693 = ({ const Value t29716[] = {({ const Value t29717 = get(get(K_16676, NM(102), SITE(19268)), NM(468), SITE(19269)); truthy(t29717) ? t29717 : Value(0.0); })}; call(G.clamp10_1448, undefined, t29716, uint32_t(1)); }); Value A3_16694 = ({ const Value t29718[] = {world_16681}; call(G.ageOf_1206, undefined, t29718, uint32_t(1)); }); Value near13_16695 = Value(function(w1788, "near13", 1, {world_16681}, 2)); Value far6_16696 = Value(function(w1789, "far6", 1, {world_16681}, 2)); Value all6_16698 = made(SHAPE(330), {Value(array()), Value(array())});
Value parts3_16699 = ({ const Value t29719 = A3_16694; ({ const Value t29720[] = {X02_16689, X12_16690}; invoke(t29719, NM(330), SITE(19270), t29720, uint32_t(2)); }); }); Value solid__16700 = ({ const Value t29721 = parts3_16699; ({ const Value t29722[] = {Value(function(w1791, "", 1, {}, 2))}; invoke(t29721, NM(4), SITE(19271), t29722, uint32_t(1)); }); });
for (Walk t29723(solid__16700); t29723.next();) { const Value t29724 = t29723.now(); needObject(t29724); Value a2_16708 = get(t29724, NM(75), SITE(19272)); Value b_16709 = get(t29724, NM(76), SITE(19273)); Value k_16710 = get(t29724, NM(117), SITE(19274));
if (({ Value t29728 = get(k_16710, NM(179), SITE(19275)); !equal(t29728, ({ Value t29726; t29726 = ({ const Value t29727 = get(G.R0_1455, NM(117), SITE(19276)); if (t29727.none()) goto L29725; get(t29727, NM(179), SITE(19277)); }); L29725: t29726; })); })) {
{
(void)({ const Value t29729 = c2_16678; invoke(t29729, NM(141), SITE(19278), nullptr, uint32_t(0)); });
(void)({ const Value t29730[] = {K_16676, R3_16677, a2_16708, b_16709, Value(function(w1793, "", 1, {near13_16695, world_16681}, 2)), Value(function(w1794, "", 1, {far6_16696, world_16681}, 2))}; call(G.piece_1453, undefined, t29730, uint32_t(6)); });
(void)({ const Value t29732 = ({ const Value t29731[] = {f1790(get(k_16710, NM(263), SITE(19279)), K_16676)}; call(css11_16682, undefined, t29731, uint32_t(1)); }); set(c2_16678, NM(49), t29732, SITE(19280)); t29732; });
(void)({ const Value t29733 = c2_16678; invoke(t29733, NM(143), SITE(19281), nullptr, uint32_t(0)); });
}
}
}
for (Walk t29734(({ const Value t29735 = world_16681; ({ const Value t29736[] = {X02_16689, X12_16690}; invoke(t29735, NM(383), SITE(19282), t29736, uint32_t(2)); }); })); t29734.next();) { Value t_16713 = t29734.now();
if (equal(get(t_16713, NM(20), SITE(19283)), TX(5))) {
(void)({ double t29737 = Jmax(num(X02_16689), num(get(t_16713, NM(75), SITE(19284)))); f1810(K_16676, R3_16677, t_16713, t29737, Jmin(num(X12_16690), num(get(t_16713, NM(76), SITE(19285))))); });
}
}
if ((shown3_16692 > 0.05)) {
{

Value fade_16715 = construct(global(NM(375), SITE(19286)), nullptr, uint32_t(0));
for (Walk t29738(({ const Value t29739 = A3_16694; ({ const Value t29740[] = {X02_16689, X12_16690}; invoke(t29739, NM(1274), SITE(19287), t29740, uint32_t(2)); }); })); t29738.next();) { Value q2_16734 = t29738.now();
if (({ Value t29741 = get(q2_16734, NM(1275), SITE(19288)); equal(t29741, ({ 0.0; undefined; })); })) {
{
(void)f1797(listed({q2_16734}), q2_16734, c2_16678, K_16676, R3_16677, PX_16679, css11_16682, shown3_16692, parts3_16699);
if (truthy(get(q2_16734, NM(464), SITE(19289)))) {
(void)({ const Value t29742 = get(all6_16698, NM(584), SITE(19290)); ({ const Value t29743[] = {listed({listed({get(q2_16734, NM(75), SITE(19291)), ({ const Value t29744 = q2_16734; ({ const Value t29745[] = {get(q2_16734, NM(75), SITE(19292))}; invoke(t29744, NM(1276), SITE(19293), t29745, uint32_t(1)); }); })}), listed({get(q2_16734, NM(76), SITE(19294)), ({ const Value t29746 = q2_16734; ({ const Value t29747[] = {get(q2_16734, NM(76), SITE(19295))}; invoke(t29746, NM(1276), SITE(19296), t29747, uint32_t(1)); }); })})})}; invoke(t29742, NM(5), SITE(19297), t29743, uint32_t(1)); }); });
}
}
} else {
{
Value k_16735 = get(q2_16734, NM(6), SITE(19298));
if (!truthy(({ const Value t29748 = fade_16715; ({ const Value t29749[] = {k_16735}; invoke(t29748, NM(10), SITE(19299), t29749, uint32_t(1)); }); }))) {
(void)({ const Value t29750 = fade_16715; ({ const Value t29751[] = {k_16735, Value(array())}; invoke(t29750, NM(162), SITE(19300), t29751, uint32_t(2)); }); });
}
(void)({ const Value t29754 = ({ const Value t29752 = fade_16715; ({ const Value t29753[] = {k_16735}; invoke(t29752, NM(159), SITE(19301), t29753, uint32_t(1)); }); }); ({ const Value t29755[] = {q2_16734}; invoke(t29754, NM(5), SITE(19302), t29755, uint32_t(1)); }); });
}
}
}
for (Walk t29756(({ const Value t29757 = fade_16715; invoke(t29757, NM(1277), SITE(19303), nullptr, uint32_t(0)); })); t29756.next();) { Value l_16736 = t29756.now();
(void)f1797(l_16736, element(l_16736, 0.0), c2_16678, K_16676, R3_16677, PX_16679, css11_16682, shown3_16692, parts3_16699);
}
for (Walk t29758(solid__16700); t29758.next();) { const Value t29759 = t29758.now(); needObject(t29759); Value a2_16737 = get(t29759, NM(75), SITE(19304)); Value b_16738 = get(t29759, NM(76), SITE(19305)); Value k_16739 = get(t29759, NM(117), SITE(19306));
if ((equal(get(k_16739, NM(20), SITE(19307)), TX(9)) && less(b_16738, a2_16737, 1))) {
(void)f1808(K_16676, R3_16677, a2_16737, b_16738, calm2_16691, near13_16695, far6_16696);
}
}
Value by2_16717 = construct(global(NM(375), SITE(19308)), nullptr, uint32_t(0)); Value lines3_16718 = construct(global(NM(375), SITE(19309)), nullptr, uint32_t(0)); double sm_16719 = (num(smear_16685) * 0.35); Value thin2_16720 = ({ const Value t29760[] = {Value((1.0 - (num(smear_16685) / 7.0))), Value(0.25)}; call(G.clamp10_1448, undefined, t29760, uint32_t(2)); });
{ double j_16740 = std::floor(({ double t29762 = (num(X02_16689) - 80.0); (t29762 / G.CELL7_1181); }));
for (; less(Value(({ double t29763 = j_16740; (t29763 * G.CELL7_1181); })), X12_16690, 0); (j_16740 = (j_16740 + 1.0))) {
for (Walk t29764(({ const Value t29765 = A3_16694; ({ const Value t29766[] = {Value(j_16740)}; invoke(t29765, NM(992), SITE(19310), t29766, uint32_t(1)); }); })); t29764.next();) { Value m3_16741 = t29764.now();
{
if (truthy(({ const Value t29770 = ({ const Value t29768 = get(m3_16741, NM(74), SITE(19311)); truthy(t29768) ? t29768 : Value(({ Value t29767 = get(m3_16741, NM(76), SITE(19312)); less(t29767, Value((num(X02_16689) - 1.0)), 0); })); }); truthy(t29770) ? t29770 : Value(({ Value t29769 = get(m3_16741, NM(75), SITE(19313)); less(t29769, add(X12_16690, Value(1.0)), 1); })); }))) {
continue;
}
if (equal(get(m3_16741, NM(104), SITE(19314)), TX(1732))) {
{
Value a2_16742 = (truthy(get(m3_16741, NM(447), SITE(19317))) ? calm2_16691 : (truthy(get(m3_16741, NM(160), SITE(19316))) ? ({ const Value t29771[] = {Value((1.15 - (num(smear_16685) / ((2.2 * num(get(m3_16741, NM(160), SITE(19315)))) + 0.8))))}; call(G.clamp10_1448, undefined, t29771, uint32_t(1)); }) : thin2_16720));
if (less(a2_16742, Value(0.06), 0)) {
continue;
}
Value k_16743 = f1795(get(m3_16741, NM(75), SITE(19318)), parts3_16699); Value key7_16744 = ({ Value t29775 = add(({ Value t29774 = add(get(k_16743, NM(179), SITE(19319)), TX(477)); add(t29774, ({ const Value t29772 = get(m3_16741, NM(166), SITE(19320)); ({ const Value t29773[] = {Value(function(w1799, "", 1, {}, 2))}; invoke(t29772, NM(41), SITE(19321), t29773, uint32_t(1)); }); })); }), TX(477)); add(t29775, Value(Jround((num(a2_16742) * 6.0)))); });
Value g_16745 = ({ const Value t29776 = by2_16717; ({ const Value t29777[] = {key7_16744}; invoke(t29776, NM(159), SITE(19322), t29777, uint32_t(1)); }); });
if (!truthy(g_16745)) {
(void)({ const Value t29778 = by2_16717; ({ const Value t29779[] = {key7_16744, (g_16745 = (equal(get(k_16743, NM(9), SITE(19328)), TX(5)) ? made(SHAPE(331), {(less(element(get(m3_16741, NM(166), SITE(19323)), 0.0), Value(1.0), 0) ? BLACK22_16687 : WHITE30_16686), Value(({ double t29780 = (num(a2_16742) * std::fabs((1.0 - num(element(get(m3_16741, NM(166), SITE(19324)), 0.0))))); (t29780 * (less(element(get(m3_16741, NM(166), SITE(19325)), 0.0), Value(1.0), 0) ? 1.0 : 0.55)); })), Value(array())}) : made(SHAPE(331), {f1790(({ const Value t29781 = get(k_16743, NM(263), SITE(19326)); ({ const Value t29782[] = {Value(function(w1800, "", 2, {m3_16741}, 2))}; invoke(t29781, NM(41), SITE(19327), t29782, uint32_t(1)); }); }), K_16676), a2_16742, Value(array())})))}; invoke(t29778, NM(162), SITE(19329), t29779, uint32_t(2)); }); });
}
(void)({ const Value t29783 = get(g_16745, NM(168), SITE(19330)); ({ const Value t29784[] = {m3_16741}; invoke(t29783, NM(5), SITE(19331), t29784, uint32_t(1)); }); });
if (truthy(({ const bool t29785 = (less(get(m3_16741, NM(192), SITE(19332)), Value(0.5), 1) && !truthy(get(m3_16741, NM(133), SITE(19333)))); t29785 ? Value(t29785) : get(m3_16741, NM(133), SITE(19334)); }))) {
(void)({ const Value t29786 = get(all6_16698, NM(529), SITE(19335)); ({ const Value t29787[] = {m3_16741}; invoke(t29786, NM(5), SITE(19336), t29787, uint32_t(1)); }); });
}
}
} else {
{
Value a2_16749 = (truthy(get(m3_16741, NM(447), SITE(19337))) ? calm2_16691 : ({ const Value t29788[] = {Value((1.1 - (num(smear_16685) / 9.0)))}; call(G.clamp10_1448, undefined, t29788, uint32_t(1)); }));
if (less(a2_16749, Value(0.06), 0)) {
continue;
}
double px3_16750 = (({ Value t29789 = get(m3_16741, NM(30), SITE(19338)); (num(t29789) * num(get(K_16676, NM(166), SITE(19339)))); }) / 32.0); double wide4_16751 = ({ double t29790 = (truthy(get(m3_16741, NM(447), SITE(19340))) ? 0.95 : 0.7); Jmax(t29790, (truthy(get(m3_16741, NM(447), SITE(19341))) ? px3_16750 : (px3_16750 * 0.32))); }); Value key7_16752 = ({ Value t29791 = add(add(add(Value(Jround((num(element(get(m3_16741, NM(166), SITE(19342)), 0.0)) * 12.0))), TX(477)), Value(Jround((wide4_16751 * 4.0)))), TX(477)); add(t29791, Value(Jround((num(a2_16749) * 8.0)))); });
Value g_16753 = ({ const Value t29792 = lines3_16718; ({ const Value t29793[] = {key7_16752}; invoke(t29792, NM(159), SITE(19343), t29793, uint32_t(1)); }); });
if (!truthy(g_16753)) {
(void)({ const Value t29794 = lines3_16718; ({ const Value t29795[] = {key7_16752, (g_16753 = made(SHAPE(332), {element(get(m3_16741, NM(166), SITE(19344)), 0.0), Value(wide4_16751), Value((num(a2_16749) * Jmin(1.0, (truthy(get(m3_16741, NM(447), SITE(19345))) ? 1.0 : (0.45 + (px3_16750 * 0.32)))))), Value(array())}))}; invoke(t29794, NM(162), SITE(19346), t29795, uint32_t(2)); }); });
}
(void)({ const Value t29796 = get(g_16753, NM(168), SITE(19347)); ({ const Value t29797[] = {m3_16741}; invoke(t29796, NM(5), SITE(19348), t29797, uint32_t(1)); }); });
}
}
}
}
} }

for (Walk t29798(({ const Value t29799 = by2_16717; invoke(t29799, NM(1277), SITE(19349), nullptr, uint32_t(0)); })); t29798.next();) { Value g_16761 = t29798.now();
{
(void)({ const Value t29800 = c2_16678; invoke(t29800, NM(141), SITE(19350), nullptr, uint32_t(0)); });
for (Walk t29801(get(g_16761, NM(168), SITE(19351))); t29801.next();) { Value m3_16762 = t29801.now();
{
(void)f1801(m3_16762, sm_16719, c2_16678, PX_16679, PY_16680, H6_16688);
(void)({ const Value t29802 = c2_16678; invoke(t29802, NM(146), SITE(19352), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t29804 = ({ const Value t29803[] = {get(g_16761, NM(110), SITE(19353)), Value((num(get(g_16761, NM(75), SITE(19354))) * shown3_16692))}; call(css11_16682, undefined, t29803, uint32_t(2)); }); set(c2_16678, NM(49), t29804, SITE(19355)); t29804; });
(void)({ const Value t29805 = c2_16678; invoke(t29805, NM(143), SITE(19356), nullptr, uint32_t(0)); });
if (less(wet6_16693, Value(0.2), 1)) {
{
(void)({ const Value t29806 = c2_16678; invoke(t29806, NM(141), SITE(19357), nullptr, uint32_t(0)); });
bool any2_16763 = false;
for (Walk t29807(get(g_16761, NM(168), SITE(19358))); t29807.next();) { Value m3_16764 = t29807.now();
if (truthy(get(m3_16764, NM(429), SITE(19359)))) {
{
(void)f1801(m3_16764, sm_16719, c2_16678, PX_16679, PY_16680, H6_16688);
(void)({ const Value t29808 = c2_16678; invoke(t29808, NM(146), SITE(19360), nullptr, uint32_t(0)); });
(void)(any2_16763 = true);
}
}
}
if (any2_16763) {
{
(void)({ const Value t29812 = ({ const Value t29809[] = {({ const Value t29810[] = {get(L2_16684, NM(246), SITE(19361)), WHITE30_16686, Value(0.1)}; call(mixc14_16683, undefined, t29810, uint32_t(3)); }), Value((({ double t29811 = (0.2 * num(wet6_16693)); (t29811 * num(get(g_16761, NM(75), SITE(19362)))); }) * shown3_16692))}; call(css11_16682, undefined, t29809, uint32_t(2)); }); set(c2_16678, NM(49), t29812, SITE(19363)); t29812; });
(void)({ const Value t29813 = c2_16678; invoke(t29813, NM(143), SITE(19364), nullptr, uint32_t(0)); });
}
}
}
}
}
}
if (truthy(({ const bool t29815 = less(calm2_16691, Value(0.12), 1); !t29815 ? Value(t29815) : ({ const Value t29814 = lengthOf(get(all6_16698, NM(584), SITE(19365)), SITE(19366)); truthy(t29814) ? t29814 : lengthOf(get(all6_16698, NM(529), SITE(19367)), SITE(19368)); }); }))) {
{
(void)({ const Value t29816 = c2_16678; invoke(t29816, NM(141), SITE(19369), nullptr, uint32_t(0)); });
for (Walk t29817(get(all6_16698, NM(584), SITE(19370))); t29817.next();) { Value p_16765 = t29817.now();
for (Walk t29818(({ const Value t29821 = p_16765; invoke(t29821, NM(3), SITE(19371), nullptr, uint32_t(0)); })); t29818.next();) { const Value t29819 = listOf(t29818.now()); Value i_16766 = element(t29819, 0.0); const Value t29820 = listOf(element(t29819, 1.0)); Value X_16767 = element(t29820, 0.0); Value o_16768 = element(t29820, 1.0);
(void)({ const Value t29822 = c2_16678; const Value t29823 = element(t29822, (truthy(i_16766) ? TX(89) : TX(90))); ({ const Value t29824[] = {({ const Value t29825[] = {X_16767, add(Value(G.OURS_33), o_16768)}; call(PX_16679, undefined, t29825, uint32_t(2)); }), f1792(X_16767, o_16768, PY_16680, H6_16688)}; call(t29823, t29822, t29824, uint32_t(2)); }); });
}
}
for (Walk t29826(get(all6_16698, NM(529), SITE(19372))); t29826.next();) { Value m3_16769 = t29826.now();
{
(void)f1801(m3_16769, sm_16719, c2_16678, PX_16679, PY_16680, H6_16688);
(void)({ const Value t29827 = c2_16678; invoke(t29827, NM(146), SITE(19373), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t29829 = ({ const Value t29828[] = {BLACK22_16687, Value(((0.3 * num(calm2_16691)) * shown3_16692))}; call(css11_16682, undefined, t29828, uint32_t(2)); }); set(c2_16678, NM(140), t29829, SITE(19374)); t29829; });
(void)({ const double t29830 = 0.8; set(c2_16678, NM(144), Value(t29830), SITE(19375)); t29830; });
(void)({ const Value t29831 = c2_16678; invoke(t29831, NM(145), SITE(19376), nullptr, uint32_t(0)); });
}
}
for (Walk t29832(({ const Value t29833 = lines3_16718; invoke(t29833, NM(1277), SITE(19377), nullptr, uint32_t(0)); })); t29832.next();) { Value g_16770 = t29832.now();
{
(void)({ const Value t29834 = c2_16678; invoke(t29834, NM(141), SITE(19378), nullptr, uint32_t(0)); });
for (Walk t29835(get(g_16770, NM(168), SITE(19379))); t29835.next();) { Value m3_16771 = t29835.now();
(void)f1801(m3_16771, MISSING, c2_16678, PX_16679, PY_16680, H6_16688);
}
(void)({ const Value t29839 = ({ const Value t29836[] = {(less(get(g_16770, NM(166), SITE(19382)), Value(1.0), 1) ? ({ const Value t29837[] = {get(L2_16684, NM(204), SITE(19380)), WHITE30_16686, Value((0.4 * num(get(L2_16684, NM(231), SITE(19381)))))}; call(mixc14_16683, undefined, t29837, uint32_t(3)); }) : BLACK22_16687), Value((({ double t29838 = (std::fabs((1.0 - num(get(g_16770, NM(166), SITE(19383))))) * 0.85); (t29838 * num(get(g_16770, NM(75), SITE(19384)))); }) * shown3_16692))}; call(css11_16682, undefined, t29836, uint32_t(2)); }); set(c2_16678, NM(140), t29839, SITE(19385)); t29839; });
(void)({ const Value t29840 = get(g_16770, NM(30), SITE(19386)); set(c2_16678, NM(144), t29840, SITE(19387)); t29840; });
(void)({ const Value t29841 = c2_16678; invoke(t29841, NM(145), SITE(19388), nullptr, uint32_t(0)); });
}
}
if ((!truthy(get(R3_16677, NM(106), SITE(19389))) || less(calm2_16691, Value(2.0), 0))) {
for (Walk t29842(solid__16700); t29842.next();) { const Value t29843 = t29842.now(); needObject(t29843); Value a2_16772 = get(t29843, NM(75), SITE(19390)); Value b_16773 = get(t29843, NM(76), SITE(19391)); Value k_16774 = get(t29843, NM(117), SITE(19392));
{
Value Q_16775 = ({ const Value t29844 = world_16681; ({ const Value t29845[] = {Value((num(add(a2_16772, b_16773)) / 2.0))}; invoke(t29844, NM(98), SITE(19393), t29845, uint32_t(1)); }); }); double n3_16776 = std::floor(num(add(get(Q_16775, NM(97), SITE(19394)), Value(0.02)))); double m3_16777 = std::floor(num(add(get(Q_16775, NM(200), SITE(19395)), Value(0.02)))); bool pale2_16778 = (equal(get(k_16774, NM(9), SITE(19396)), TX(9)) || equal(get(k_16774, NM(9), SITE(19397)), TX(1733)));
if (less(get(k_16774, NM(518), SITE(19398)), Value(0.05), 0)) {
continue;
}

(void)({ const Value t29846 = c2_16678; invoke(t29846, NM(141), SITE(19399), nullptr, uint32_t(0)); });
{ double l_16782 = 0.0;
for (; (l_16782 < (n3_16776 + m3_16777)); (l_16782 = (l_16782 + 1.0))) {
for (Walk t29848(listed({Value((-G.TRACK_60)), Value(G.TRACK_60)})); t29848.next();) { Value e_16783 = t29848.now();
{
Value z_16784 = f1803(l_16782, n3_16776, world_16681);
(void)({ const Value t29849[] = {K_16676, R3_16677, a2_16772, b_16773, Value(function(w1806, "", 1, {z_16784, e_16783}, 2)), Value(function(w1807, "", 1, {z_16784, e_16783}, 2))}; call(G.piece_1453, undefined, t29849, uint32_t(6)); });
}
}
} }
(void)({ const Value t29851 = ({ const Value t29850[] = {(pale2_16778 ? listed({Value(40.0), Value(38.0), Value(34.0)}) : BLACK22_16687), Value((((pale2_16778 ? 0.11 : 0.085) * num(get(k_16774, NM(518), SITE(19400)))) * shown3_16692))}; call(css11_16682, undefined, t29850, uint32_t(2)); }); set(c2_16678, NM(49), t29851, SITE(19401)); t29851; });
(void)({ const Value t29852 = c2_16678; invoke(t29852, NM(143), SITE(19402), nullptr, uint32_t(0)); });
}
}
}
}
}
return undefined;
}
// function 50064
Value w1817(const Call& c) { (void)c;   const Value z_16858 = c.fn->held_()[0]; const Value noise3_16826 = c.fn->held_()[1]; const Value sd_16830 = c.fn->held_()[2];  Value X_16859 = c[0]; 
return Value(({ double t30059 = (num(z_16858) - 0.2); (t30059 - (0.1 * num(({ const Value t30058[] = {sd_16830, Value((1754.0 + double(i32(num(z_16858)) | i32(0.0)))), Value((num(X_16859) / 5.0))}; call(noise3_16826, undefined, t30058, uint32_t(3)); })))); }));
}
// strong 50097
double f1824(Value p_16921) { 
return (0.36 + (0.64 * num(p_16921)));
}
// function 50181
Value w1851(const Call& c) { (void)c;   const Value mid6_16915 = c.fn->held_()[0]; const Value Q_16889 = c.fn->held_()[1]; const Value e_17006 = c.fn->held_()[2];  Value i_17007 = c[0]; 
return Value(({ double t30256 = f1844(element(Q_16889, i_17007)); (t30256 + (num(e_17006) * Jmax(0.16, (num(get(element(Q_16889, i_17007), NM(1289), SITE(19658))) * 0.36)))); }));
}
// lightning 51840
Value f1922(Value world_17704, Value land_17705, Value time_17706, Value here3_17707) { 
double often_17708 = (({ Value t31476 = get(here3_17707, NM(1145), SITE(20259)); !equal(t31476, ({ 0.0; undefined; })); }) ? (0.75 * num(get(here3_17707, NM(1145), SITE(20255)))) : ((less(get(here3_17707, NM(83), SITE(20257)), Value(0.75), 0) || less(get(here3_17707, NM(84), SITE(20258)), Value(7.0), 0)) ? 0.0 : (0.5 * (num(get(here3_17707, NM(83), SITE(20256))) - 0.55))));
if ((often_17708 <= 0.0)) {
return null;
}
double n3_17709 = std::floor((num(time_17706) / 11.0));
if (less(f1923(1300.0, world_17704, n3_17709), Value(often_17708), 1)) {
return null;
}
double u_17711 = ({ double t31477 = (num(time_17706) - (n3_17709 * 11.0)); (t31477 - (9.0 * num(f1923(1301.0, world_17704, n3_17709)))); });
if (((u_17711 < 0.0) || (u_17711 > 0.55))) {
return null;
}
double dist_17712 = (700.0 + (7000.0 * Jpow(num(f1923(1302.0, world_17704, n3_17709)), 1.4)));
if (!equal(get(land_17705, NM(1321), SITE(20260)), Value(n3_17709))) {
{
(void)({ const double t31478 = n3_17709; set(land_17705, NM(1321), Value(t31478), SITE(20261)); t31478; });
(void)({ const Value t31481 = ({ const Value t31480 = land_17705; Value t31479 = get(t31480, NM(1319), SITE(20262)); if (!truthy(t31479)) { t31479 = Value(array()); set(t31480, NM(1319), t31479, SITE(20263)); } t31479; }); ({ const Value t31482[] = {made(SHAPE(340), {TX(1742), Value(dist_17712), Value(((num(f1923(1303.0, world_17704, n3_17709)) * 1.6) - 0.8))})}; invoke(t31481, NM(5), SITE(20264), t31482, uint32_t(1)); }); });
}
}
return made(SHAPE(341), {f1923(1303.0, world_17704, n3_17709), Value(dist_17712), Value((std::exp(((-u_17711) * 7.0)) * (((u_17711 > 0.12) && (u_17711 < 0.2)) ? 0.25 : 1.0))), Value(n3_17709)});
}
// edge6 52347
Value f1938(double dir_18103, Value own__18098, Box* s2_17737, double wide4_18097) { 
double q2_18104 = 0.0;
{ double i_18107 = 1.0;
for (; (i_18107 <= 8.0); (i_18107 = (i_18107 + 1.0))) {
if (({ Value t33092 = ({ const Value t33090[] = {add(s2_17737->v, Value((((dir_18103 * wide4_18097) * i_18107) / 8.0)))}; call(own__18098, undefined, t33090, uint32_t(1)); }); !equal(t33092, ({ const Value t33091[] = {s2_17737->v}; call(own__18098, undefined, t33091, uint32_t(1)); })); })) {
{
(void)(q2_18104 = i_18107);
break;
}
}
} }
if (!truthy(q2_18104)) {
return null;
}
double lo_18105 = ((wide4_18097 * (q2_18104 - 1.0)) / 8.0); double hi_18106 = ((wide4_18097 * q2_18104) / 8.0);
{ double i_18108 = 0.0;
for (; (i_18108 < 9.0); (i_18108 = (i_18108 + 1.0))) {
{
double m3_18109 = (({ double t33094 = lo_18105; (t33094 + hi_18106); }) / 2.0);
if (({ Value t33097 = ({ const Value t33095[] = {add(s2_17737->v, Value((dir_18103 * m3_18109)))}; call(own__18098, undefined, t33095, uint32_t(1)); }); !equal(t33097, ({ const Value t33096[] = {s2_17737->v}; call(own__18098, undefined, t33096, uint32_t(1)); })); })) { (void)(hi_18106 = m3_18109);
 } else { (void)(lo_18105 = m3_18109);
 }
}
} }
return add(s2_17737->v, Value((dir_18103 * hi_18106)));
}
// function 53323
Value w1986(const Call& c) { (void)c;   Box* c2_17714 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t34304 = c2_17714->v; invoke(t34304, NM(143), SITE(22092), nullptr, uint32_t(0)); });
}
// function 53353
Value w1990(const Call& c) { Globals& G = *now_; (void)c;   const Value l_18511 = c.fn->held_()[0]; const Value name_18512 = c.fn->held_()[1]; Box* WX_17772 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* c2_17714 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value i_18537 = c[0]; 
Value T5_18538 = element(l_18511, add(i_18537, Value(3.0))); double w2_18539 = Jmax(0.6, (num(T5_18538) * 0.024));
if (truthy(({ const bool t34316 = less(T5_18538, Value(13.0), 0); t34316 ? Value(t34316) : ({ const Value t34315 = ({ const bool t34314 = !truthy(get(element(l_18511, i_18537), NM(195), SITE(22100))); !t34314 ? Value(t34314) : element(G.STEM_1561, name_18512); }); !truthy(t34315) ? t34315 : Value(!equal(name_18512, TX(93))); }); }))) {
return undefined;
}
Value up6_18540 = (equal(name_18512, TX(93)) ? Value(0.64) : ({ const Value t34317[] = {element(l_18511, i_18537)}; call(G.topOf_1571, undefined, t34317, uint32_t(1)); })); double h5_18541 = ((w2_18539 / 2.0) / num(T5_18538));
if (truthy(WX_17772->v)) {
(void)(G.BEND_1581 = ({ const Value t34318 = WX_17772->v; ({ const Value t34319[] = {element(l_18511, add(i_18537, Value(1.0))), element(l_18511, add(i_18537, Value(4.0))), name_18512}; invoke(t34318, NM(417), SITE(22101), t34319, uint32_t(3)); }); }));
}
(void)({ const Value t34320[] = {c2_17714->v, ({ const Value t34321 = get(element(l_18511, i_18537), NM(195), SITE(22102)); truthy(t34321) ? t34321 : listed({listed({Value((-h5_18541)), Value(0.0)}), listed({Value((-h5_18541)), up6_18540}), listed({Value(h5_18541), up6_18540}), listed({Value(h5_18541), Value(0.0)})}); }), element(l_18511, add(i_18537, Value(1.0))), element(l_18511, add(i_18537, Value(2.0))), T5_18538}; call(G.poly_1582, undefined, t34320, uint32_t(5)); });
return undefined;
}
// function 54049
Value w2031(const Call& c) { (void)c;     Value q2_18869 = c[0]; Value r_18870 = c[1]; 
return add(q2_18869, element(r_18870, 1.0));
}
// little_ 54099
Value f2035(Value q2_18881, Box* f3_17735, Box* dz_17727, Box* PX_17750, Box* PY_17751, Value world_17716, Box* land_17732, Box* line8_17807, Box* airy2_17809, Box* tone3_17811, Box* L2_17771, Box* c2_17714, Box* SOFT7_17774, Box* herd_17917, Box* time_17729, Box* here3_17742, Box* dust2_17918, Box* veh_17959, Box* turn4_17731, Box* white2_17765, Box* blinkOn_17919, Box* folk3_17913, Box* looks_17912, Box* RG_17728, Box* v_17724, Box* s2_17737, Box* frost_17801, Box* LEAFS2_17796, Box* stroll2_17914, Value st4_17717, Box* keep4_17822, Box* big3_17815, Box* sunX_17756, Box* view10_17752, Box* along3_17920, Box* inTunnel_17828, Value box10_17715, Box* right_17749, Box* vel_17723, Box* k_17734, Box* H0_17744, Box* yh_17747, Box* bot_17748, Box* X02_17846, Box* X12_17847, Box* pale2_17806, Box* here__17769, Box* sky2_17753, Box* lamps3_17784, Box* lampK_17781, Box* glare_17786, Box* thick_17788, Box* win3_17791, Box* hour_17787, Box* dew_17814, Box* doy_17760, Box* sunEl_17754, Box* bare6_17762, Box* autumn2_17761, Box* snow2_17763, Box* ra_17766, Box* rb_17767, Box* rt_17768, Box* now3_17793, Box* own8_17722, Box* len_17733, Box* water5_17827, Box* seaNow_17836, Box* FARS2_17841, Box* motor_17842, Box* across2_17881, Box* dry6_17802, Box* ground4_17804, Box* rock3_17805, Box* smear_17812, Box* ride4_17957, Box* lives_17909, Box* animal_17915, Box* headlamp_17961, Box* near13_17854, Box* clearOf_17861, Box* kit__17818, Box* WX_17772, Box* note2_17816, Box* rests_17718, Box* gone__17730, Box* snowy7_17800, Box* carX_17745, Box* mo_17721, Box* need3_17779, Box* facing_17758, Box* w_17719) { Globals& G = *now_; 
const Value t35360 = q2_18881; needObject(t35360); Value z_18882 = get(t35360, NM(88), SITE(22679)); Value r_18883 = get(t35360, NM(108), SITE(22680)); Value name_18884 = get(t35360, NM(18), SITE(22681)); double m3_18885 = (num(f3_17735->v) / num(add(z_18882, dz_17727->v))); Value X_18886 = get(q2_18881, NM(64), SITE(22682)); Value at14_18887 = Value(function(w2036, "at14", 1, {Value(reinterpret_cast<uint64_t>(PX_17750), 0), z_18882, Value(reinterpret_cast<uint64_t>(PY_17751), 0), world_17716, Value(reinterpret_cast<uint64_t>(land_17732), 0), Value(reinterpret_cast<uint64_t>(carX_17745), 0), Value(reinterpret_cast<uint64_t>(s2_17737), 0), Value(reinterpret_cast<uint64_t>(f3_17735), 0), Value(reinterpret_cast<uint64_t>(dz_17727), 0), Value(reinterpret_cast<uint64_t>(yh_17747), 0), Value(reinterpret_cast<uint64_t>(H0_17744), 0)}, 2)); Value ink_18888 = ({ const Value t35361[] = {line8_17807->v, Value((0.66 * (1.0 - (f2172(z_18882, st4_17717, here3_17742) * 0.8))))}; call(G.css_1467, undefined, t35361, uint32_t(2)); }); Value fill_18889 = Value(function(w2037, "fill", 1, {Value(reinterpret_cast<uint64_t>(tone3_17811), 0), z_18882, Value(reinterpret_cast<uint64_t>(L2_17771), 0), Value(reinterpret_cast<uint64_t>(ground4_17804), 0), Value(reinterpret_cast<uint64_t>(airy2_17809), 0), st4_17717, Value(reinterpret_cast<uint64_t>(here3_17742), 0)}, 2)); const Value t35362 = listOf(f2036(X_18886, PX_17750, z_18882, PY_17751, world_17716, land_17732, carX_17745, s2_17737, f3_17735, dz_17727, yh_17747, H0_17744)); Value x_18890 = element(t35362, 0.0); Value y_18891 = element(t35362, 1.0);
(void)({ const Value t35363 = c2_17714->v; invoke(t35363, NM(54), SITE(22683), nullptr, uint32_t(0)); });
Value shade8_18892 = Value(function(w2038, "shade8", 3, {Value(reinterpret_cast<uint64_t>(L2_17771), 0), Value(reinterpret_cast<uint64_t>(SOFT7_17774), 0), Value(reinterpret_cast<uint64_t>(c2_17714), 0), Value(m3_18885)}, 2)); Value put5_18893 = Value(function(w2039, "put5", 4, {Value(reinterpret_cast<uint64_t>(c2_17714), 0), Value(m3_18885), ink_18888, fill_18889, Value(reinterpret_cast<uint64_t>(tone3_17811), 0), z_18882, Value(reinterpret_cast<uint64_t>(L2_17771), 0), Value(reinterpret_cast<uint64_t>(ground4_17804), 0), Value(reinterpret_cast<uint64_t>(airy2_17809), 0), st4_17717, Value(reinterpret_cast<uint64_t>(here3_17742), 0)}, 2)); Value field4_18894 = Value(function(w2040, "field4", 1, {z_18882, world_17716, Value(reinterpret_cast<uint64_t>(land_17732), 0)}, 2)); Value own9_18895 = ({ Value t35365; t35365 = ({ const Value t35366 = get(get(world_17716, NM(63), SITE(22684)), NM(1416), SITE(22685)); if (t35366.none()) goto L35364; element(t35366, name_18884); }); L35364: t35365; });
if (truthy(own9_18895)) {
(void)({ const Value t35367[] = {f2176(keep4_17822, big3_17815, turn4_17731, sunX_17756, view10_17752, along3_17920, inTunnel_17828, c2_17714, box10_17715, right_17749, world_17716, land_17732, st4_17717, s2_17737, v_17724, vel_17723, f3_17735, k_17734, dz_17727, PX_17750, PY_17751, H0_17744, yh_17747, bot_17748, X02_17846, X12_17847, L2_17771, line8_17807, pale2_17806, white2_17765, here3_17742, here__17769, time_17729, sky2_17753, lamps3_17784, lampK_17781, glare_17786, thick_17788, win3_17791, hour_17787, dew_17814, doy_17760, sunEl_17754, bare6_17762, autumn2_17761, snow2_17763, ra_17766, rb_17767, rt_17768, RG_17728, now3_17793, own8_17722, len_17733, water5_17827, seaNow_17836, FARS2_17841, motor_17842, tone3_17811, across2_17881, airy2_17809, frost_17801, dry6_17802, ground4_17804, rock3_17805, smear_17812, ride4_17957, veh_17959, folk3_17913, lives_17909, herd_17917, animal_17915, stroll2_17914, looks_17912, dust2_17918, blinkOn_17919, headlamp_17961, near13_17854, clearOf_17861, kit__17818), q2_18881, made(SHAPE(386), {x_18890, y_18891, Value(m3_18885), X_18886, z_18882, r_18883, at14_18887, ink_18888, fill_18889, shade8_18892, put5_18893, field4_18894})}; call(own9_18895, undefined, t35367, uint32_t(3)); });
} else {
if (equal(name_18884, TX(1777))) {
{
double n3_18910 = double(i32((4.0 + (num(({ const Value t35368[] = {Value(1.0)}; call(r_18883, undefined, t35368, uint32_t(1)); })) * 6.0))) | i32(0.0));
{ double j_18911 = 0.0;
for (; (j_18911 < n3_18910); (j_18911 = (j_18911 + 1.0))) {
{
const Value t35372 = listOf(f2036(({ Value t35371 = add(X_18886, Value(((j_18911 - (n3_18910 / 2.0)) * 7.0))); add(t35371, Value((4.0 * num(({ const Value t35370[] = {Value(971.0), Value(j_18911), get(q2_18881, NM(92), SITE(22686))}; call(G.hash_29, undefined, t35370, uint32_t(3)); }))))); }), PX_17750, z_18882, PY_17751, world_17716, land_17732, carX_17745, s2_17737, f3_17735, dz_17727, yh_17747, H0_17744)); Value x12_18912 = element(t35372, 0.0); Value y12_18913 = element(t35372, 1.0);
bool side7_18914 = less(({ const Value t35373[] = {Value(972.0), Value(j_18911), get(q2_18881, NM(92), SITE(22687))}; call(G.hash_29, undefined, t35373, uint32_t(3)); }), Value(0.45), 0); Value straw_18915 = ({ Value t35374 = listed({listed({Value(182.0), Value(158.0), Value(98.0)}), listed({Value(170.0), Value(146.0), Value(88.0)})}); element(t35374, double(i32(j_18911) & i32(1.0))); });
(void)f2038(x12_18912, y12_18913, Value((side7_18914 ? 0.75 : 0.7)), L2_17771, SOFT7_17774, c2_17714, m3_18885);
(void)f2039((side7_18914 ? TX(1778) : TX(1779)), x12_18912, y12_18913, straw_18915, undefined, c2_17714, m3_18885, ink_18888, fill_18889, tone3_17811, z_18882, L2_17771, ground4_17804, airy2_17809, st4_17717, here3_17742);
}
} }
}
} else {
if (truthy(element(G.HERD_1583, name_18884))) {
(void)f2051(q2_18881, name_18884, undefined, L2_17771, c2_17714, WX_17772, here3_17742, time_17729, s2_17737, v_17724, land_17732, animal_17915, lampK_17781, glare_17786, PX_17750, PY_17751, f3_17735, dz_17727, note2_17816, box10_17715, right_17749, world_17716, tone3_17811, airy2_17809, line8_17807, carX_17745, yh_17747, H0_17744, st4_17717, keep4_17822, big3_17815, turn4_17731, sunX_17756, view10_17752, along3_17920, inTunnel_17828, vel_17723, k_17734, bot_17748, X02_17846, X12_17847, pale2_17806, white2_17765, here__17769, sky2_17753, lamps3_17784, thick_17788, win3_17791, hour_17787, dew_17814, doy_17760, sunEl_17754, bare6_17762, autumn2_17761, snow2_17763, ra_17766, rb_17767, rt_17768, RG_17728, now3_17793, own8_17722, len_17733, water5_17827, seaNow_17836, FARS2_17841, motor_17842, across2_17881, frost_17801, dry6_17802, ground4_17804, rock3_17805, smear_17812, ride4_17957, veh_17959, folk3_17913, lives_17909, herd_17917, stroll2_17914, looks_17912, dust2_17918, blinkOn_17919, headlamp_17961, near13_17854, clearOf_17861, kit__17818);
} else {
if (equal(name_18884, TX(1780))) {
{
double T5_18916 = 66.0; double u_18917 = Jmod(num(({ double t35376 = (num(time_17729->v) / T5_18916); add(Value(t35376), ({ const Value t35375[] = {Value(1.0)}; call(r_18883, undefined, t35375, uint32_t(1)); })); })), 2.0); double on13_18918 = ((u_18917 < 1.0) ? u_18917 : (2.0 - u_18917)); double dir_18919 = ((u_18917 < 1.0) ? 1.0 : (-1.0)); double X13_18920 = ((num(X_18886) - 90.0) + (180.0 * on13_18918));
if (less(get(here3_17742->v, NM(468), SITE(22688)), Value(0.3), 0)) {
(void)f2053(Value((X13_18920 - (dir_18919 * 2.5))), field4_18894, z_18882, Value(dir_18919), Value(8.0), Value(34.0), Value(2.4), Value(0.4), Value(2.7), f3_17735, dz_17727, time_17729, c2_17714, PX_17750, PY_17751, tone3_17811, L2_17771, here3_17742, carX_17745, s2_17737, yh_17747, H0_17744, ground4_17804, airy2_17809, st4_17717);
}
(void)f2122(made(SHAPE(387), {(less(({ const Value t35377[] = {Value(3.0)}; call(r_18883, undefined, t35377, uint32_t(1)); }), Value(0.5), 0) ? TX(1781) : TX(1780)), (less(({ const Value t35378[] = {Value(3.0)}; call(r_18883, undefined, t35378, uint32_t(1)); }), Value(0.5), 0) ? TX(1782) : TX(26)), Value(X13_18920), Value(dir_18919), Value(2.7), Value(5.0), (less(({ const Value t35379[] = {Value(2.0)}; call(r_18883, undefined, t35379, uint32_t(1)); }), Value(0.5), 0) ? TX(1783) : TX(1784)), Value((180.0 * on13_18918)), Value(1.0)}), z_18882, field4_18894, undefined, note2_17816, c2_17714, rests_17718, f3_17735, dz_17727, world_17716, tone3_17811, L2_17771, airy2_17809, pale2_17806, time_17729, PX_17750, PY_17751, mo_17721, need3_17779, carX_17745, s2_17737, yh_17747, H0_17744, facing_17758, sunX_17756, w_17719, near13_17854, keep4_17822, big3_17815, turn4_17731, view10_17752, along3_17920, inTunnel_17828, box10_17715, right_17749, land_17732, st4_17717, v_17724, vel_17723, k_17734, bot_17748, X02_17846, X12_17847, line8_17807, white2_17765, here3_17742, here__17769, sky2_17753, lamps3_17784, lampK_17781, glare_17786, thick_17788, win3_17791, hour_17787, dew_17814, doy_17760, sunEl_17754, bare6_17762, autumn2_17761, snow2_17763, ra_17766, rb_17767, rt_17768, RG_17728, now3_17793, own8_17722, len_17733, water5_17827, seaNow_17836, FARS2_17841, motor_17842, across2_17881, frost_17801, dry6_17802, ground4_17804, rock3_17805, smear_17812, ride4_17957, veh_17959, folk3_17913, lives_17909, herd_17917, animal_17915, stroll2_17914, looks_17912, dust2_17918, blinkOn_17919, headlamp_17961, clearOf_17861, kit__17818);
}
} else {
if (equal(name_18884, TX(1776))) {
{
double u_18921 = Jmod(num(({ double t35381 = (num(time_17729->v) / 95.0); add(Value(t35381), ({ const Value t35380[] = {Value(1.0)}; call(r_18883, undefined, t35380, uint32_t(1)); })); })), 2.0); double dir_18922 = ((u_18921 < 1.0) ? 1.0 : (-1.0)); double X13_18923 = (num(add(X_18886, Value((((u_18921 < 1.0) ? u_18921 : (2.0 - u_18921)) * 640.0)))) - 320.0);
(void)f2053(Value((X13_18923 - (dir_18922 * 2.0))), field4_18894, z_18882, Value(dir_18922), Value(18.0), Value(85.0), Value(9.0), Value(0.42), Value(6.7), f3_17735, dz_17727, time_17729, c2_17714, PX_17750, PY_17751, tone3_17811, L2_17771, here3_17742, carX_17745, s2_17737, yh_17747, H0_17744, ground4_17804, airy2_17809, st4_17717);
(void)f2122(made(SHAPE(388), {TX(1274), Value(X13_18923), Value(dir_18922), Value(6.7), Value(5.2), TX(1785), Value((640.0 * ((u_18921 < 1.0) ? u_18921 : (2.0 - u_18921))))}), z_18882, field4_18894, undefined, note2_17816, c2_17714, rests_17718, f3_17735, dz_17727, world_17716, tone3_17811, L2_17771, airy2_17809, pale2_17806, time_17729, PX_17750, PY_17751, mo_17721, need3_17779, carX_17745, s2_17737, yh_17747, H0_17744, facing_17758, sunX_17756, w_17719, near13_17854, keep4_17822, big3_17815, turn4_17731, view10_17752, along3_17920, inTunnel_17828, box10_17715, right_17749, land_17732, st4_17717, v_17724, vel_17723, k_17734, bot_17748, X02_17846, X12_17847, line8_17807, white2_17765, here3_17742, here__17769, sky2_17753, lamps3_17784, lampK_17781, glare_17786, thick_17788, win3_17791, hour_17787, dew_17814, doy_17760, sunEl_17754, bare6_17762, autumn2_17761, snow2_17763, ra_17766, rb_17767, rt_17768, RG_17728, now3_17793, own8_17722, len_17733, water5_17827, seaNow_17836, FARS2_17841, motor_17842, across2_17881, frost_17801, dry6_17802, ground4_17804, rock3_17805, smear_17812, ride4_17957, veh_17959, folk3_17913, lives_17909, herd_17917, animal_17915, stroll2_17914, looks_17912, dust2_17918, blinkOn_17919, headlamp_17961, clearOf_17861, kit__17818);
}
} else {
if (equal(name_18884, TX(957))) {
{
double u_18924 = Jmod(num(({ Value t35383 = add(TX(957), Value(double(i32((num(({ const Value t35382[] = {Value(1.0)}; call(r_18883, undefined, t35382, uint32_t(1)); })) * 10000.0)) | i32(0.0)))); f2153(t35383, Value((1.2 + (0.35 * num(get(here3_17742->v, NM(293), SITE(22689)))))), gone__17730); })), 340.0); const Value t35384 = listOf(f2036(Value((num(add(X_18886, Value(170.0))) - u_18924)), PX_17750, z_18882, PY_17751, world_17716, land_17732, carX_17745, s2_17737, f3_17735, dz_17727, yh_17747, H0_17744)); Value x12_18925 = element(t35384, 0.0); Value y12_18926 = element(t35384, 1.0);
if (less(get(here3_17742->v, NM(468), SITE(22690)), Value(0.3), 0)) {
{
double hop2_18927 = (std::fabs(std::sin((u_18924 * 1.1))) * 0.45); double R3_18928 = (0.45 * m3_18885);
(void)f2038(x12_18925, y12_18926, Value((0.42 * (1.0 - (0.5 * hop2_18927)))), L2_17771, SOFT7_17774, c2_17714, m3_18885);
(void)({ const Value t35385 = c2_17714->v; ({ const Value t35386[] = {x12_18925, Value(((num(y12_18926) - (hop2_18927 * m3_18885)) - R3_18928))}; invoke(t35385, NM(165), SITE(22691), t35386, uint32_t(2)); }); });
(void)({ const Value t35387 = c2_17714->v; ({ const Value t35388[] = {Value(((-u_18924) / 0.45))}; invoke(t35387, NM(531), SITE(22692), t35388, uint32_t(1)); }); });
(void)({ Value t35390 = c2_17714->v; ({ const Value t35389 = f2037(listed({Value(176.0), Value(146.0), Value(96.0)}), undefined, tone3_17811, z_18882, L2_17771, ground4_17804, airy2_17809, st4_17717, here3_17742); set(t35390, NM(140), t35389, SITE(22693)); t35389; }); });
(void)({ const double t35391 = 0.8; set(c2_17714->v, NM(144), Value(t35391), SITE(22694)); t35391; });
(void)({ const Value t35392 = c2_17714->v; invoke(t35392, NM(141), SITE(22695), nullptr, uint32_t(0)); });
{ double j_18929 = 0.0;
for (; (j_18929 < 7.0); (j_18929 = (j_18929 + 1.0))) {
{
double a2_18930 = (j_18929 * 0.9);
(void)({ const Value t35394 = c2_17714->v; ({ const Value t35395[] = {Value((std::cos(a2_18930) * R3_18928)), Value((std::sin(a2_18930) * R3_18928))}; invoke(t35394, NM(148), SITE(22696), t35395, uint32_t(2)); }); });
(void)({ const Value t35396 = c2_17714->v; ({ const Value t35397[] = {Value(((std::sin(j_18929) * R3_18928) * 0.7)), Value(((std::cos((j_18929 * 2.0)) * R3_18928) * 0.7)), Value((std::cos((a2_18930 + 2.4)) * R3_18928)), Value((std::sin((a2_18930 + 2.4)) * R3_18928))}; invoke(t35396, NM(329), SITE(22697), t35397, uint32_t(4)); }); });
}
} }
(void)({ const Value t35398 = c2_17714->v; ({ const Value t35399[] = {Value(0.0), Value(0.0), Value((R3_18928 * 0.9)), Value(0.0), Value(G.TAU32_1532)}; invoke(t35398, NM(158), SITE(22698), t35399, uint32_t(5)); }); });
(void)({ const Value t35400 = c2_17714->v; invoke(t35400, NM(145), SITE(22699), nullptr, uint32_t(0)); });
}
}
}
} else {
if (equal(name_18884, TX(1786))) {
{
(void)f2038(x_18890, y_18891, Value(3.0), L2_17771, SOFT7_17774, c2_17714, m3_18885);
(void)f2039(TX(1786), x_18890, y_18891, listed({Value(120.0), Value(74.0), Value(58.0)}), undefined, c2_17714, m3_18885, ink_18888, fill_18889, tone3_17811, z_18882, L2_17771, ground4_17804, airy2_17809, st4_17717, here3_17742);
double a2_18931 = (std::sin(({ double t35402 = (num(time_17729->v) * 0.9); (t35402 + (num(({ const Value t35401[] = {Value(1.0)}; call(r_18883, undefined, t35401, uint32_t(1)); })) * 6.0)); })) * 0.3); double S37_18932 = std::sin(a2_18931); double K_18933 = std::cos(a2_18931);
(void)({ const Value t35403 = ink_18888; set(c2_17714->v, NM(140), t35403, SITE(22700)); t35403; });
(void)({ const double t35404 = Jmax(1.2, (0.28 * m3_18885)); set(c2_17714->v, NM(144), Value(t35404), SITE(22701)); t35404; });
(void)({ const Value t35405 = c2_17714->v; invoke(t35405, NM(141), SITE(22702), nullptr, uint32_t(0)); });
(void)({ const Value t35406 = c2_17714->v; ({ Arr* t35407 = array(1); spread(t35407, f2041((-1.9), 0.0, x_18890, K_18933, S37_18932, m3_18885, y_18891)); const Value t35407r = invoke(t35406, NM(148), SITE(22703), t35407->a, uint32_t(t35407->n)); keep(t35407); t35407r; }); });
(void)({ const Value t35408 = c2_17714->v; ({ Arr* t35409 = array(1); spread(t35409, f2041(2.3, 0.0, x_18890, K_18933, S37_18932, m3_18885, y_18891)); const Value t35409r = invoke(t35408, NM(147), SITE(22704), t35409->a, uint32_t(t35409->n)); keep(t35409); t35409r; }); });
(void)({ const Value t35410 = c2_17714->v; invoke(t35410, NM(145), SITE(22705), nullptr, uint32_t(0)); });
(void)({ const double t35411 = 1.0; set(c2_17714->v, NM(144), Value(t35411), SITE(22706)); t35411; });
(void)({ Value t35413 = c2_17714->v; ({ const Value t35412 = f2037(listed({Value(120.0), Value(74.0), Value(58.0)}), undefined, tone3_17811, z_18882, L2_17771, ground4_17804, airy2_17809, st4_17717, here3_17742); set(t35413, NM(49), t35412, SITE(22707)); t35412; }); });
(void)({ const Value t35414 = c2_17714->v; invoke(t35414, NM(141), SITE(22708), nullptr, uint32_t(0)); });
(void)({ const Value t35415 = c2_17714->v; ({ Arr* t35416 = array(1); spread(t35416, f2041(2.2, 0.8, x_18890, K_18933, S37_18932, m3_18885, y_18891)); const Value t35416r = invoke(t35415, NM(148), SITE(22709), t35416->a, uint32_t(t35416->n)); keep(t35416); t35416r; }); });
(void)({ const Value t35417 = c2_17714->v; ({ Arr* t35418 = array(2); spread(t35418, f2041(3.1, 0.0, x_18890, K_18933, S37_18932, m3_18885, y_18891)); spread(t35418, f2041(2.2, (-1.1), x_18890, K_18933, S37_18932, m3_18885, y_18891)); const Value t35418r = invoke(t35417, NM(329), SITE(22710), t35418->a, uint32_t(t35418->n)); keep(t35418); t35418r; }); });
(void)({ const Value t35419 = c2_17714->v; invoke(t35419, NM(146), SITE(22711), nullptr, uint32_t(0)); });
(void)({ const Value t35420 = c2_17714->v; invoke(t35420, NM(143), SITE(22712), nullptr, uint32_t(0)); });
(void)({ const Value t35421 = c2_17714->v; invoke(t35421, NM(145), SITE(22713), nullptr, uint32_t(0)); });
Value e_18935 = f2041(2.65, (-0.4), x_18890, K_18933, S37_18932, m3_18885, y_18891);
(void)({ const Value t35422 = c2_17714->v; invoke(t35422, NM(141), SITE(22714), nullptr, uint32_t(0)); });
(void)({ const Value t35423 = c2_17714->v; ({ const Value t35424[] = {add(x_18890, Value((2.65 * m3_18885))), element(e_18935, 1.0)}; invoke(t35423, NM(148), SITE(22715), t35424, uint32_t(2)); }); });
(void)({ const Value t35425 = c2_17714->v; ({ const Value t35426[] = {add(x_18890, Value((2.65 * m3_18885))), y_18891}; invoke(t35425, NM(147), SITE(22716), t35426, uint32_t(2)); }); });
Value b_18936 = f2041((-1.8), 0.0, x_18890, K_18933, S37_18932, m3_18885, y_18891);
(void)({ const Value t35427 = c2_17714->v; ({ const Value t35428[] = {element(b_18936, 0.0), element(b_18936, 1.0)}; invoke(t35427, NM(148), SITE(22717), t35428, uint32_t(2)); }); });
(void)({ const Value t35429 = c2_17714->v; ({ const Value t35430[] = {Value((num(x_18890) - (1.65 * m3_18885))), Value((num(y_18891) - (1.5 * m3_18885)))}; invoke(t35429, NM(147), SITE(22718), t35430, uint32_t(2)); }); });
(void)({ const Value t35431 = c2_17714->v; invoke(t35431, NM(145), SITE(22719), nullptr, uint32_t(0)); });
}
} else {
if (equal(name_18884, TX(1787))) {
{
(void)f2039(TX(1787), x_18890, y_18891, listed({Value(120.0), Value(96.0), Value(80.0)}), undefined, c2_17714, m3_18885, ink_18888, fill_18889, tone3_17811, z_18882, L2_17771, ground4_17804, airy2_17809, st4_17717, here3_17742);
(void)({ const Value t35432 = ink_18888; set(c2_17714->v, NM(140), t35432, SITE(22720)); t35432; });
(void)({ const double t35433 = 0.8; set(c2_17714->v, NM(144), Value(t35433), SITE(22721)); t35433; });
(void)({ const Value t35434 = c2_17714->v; invoke(t35434, NM(141), SITE(22722), nullptr, uint32_t(0)); });
Value t_18939 = f2153(TX(1788), Value((num(({ const Value t35435[] = {get(here3_17742->v, NM(293), SITE(22723)), Value(1.0), Value(8.0)}; call(G.clamp_25, undefined, t35435, uint32_t(3)); })) * 0.35)), gone__17730);
{ double j_18940 = 0.0;
for (; (j_18940 < 9.0); (j_18940 = (j_18940 + 1.0))) {
{
Value a2_18941 = add(t_18939, Value((({ double t35437 = j_18940; (t35437 * G.TAU32_1532); }) / 9.0)));
(void)({ const Value t35438 = c2_17714->v; ({ const Value t35439[] = {x_18890, Value((num(y_18891) - (8.2 * m3_18885)))}; invoke(t35438, NM(148), SITE(22724), t35439, uint32_t(2)); }); });
(void)({ const Value t35440 = c2_17714->v; ({ const Value t35441[] = {add(x_18890, Value(((std::cos(num(a2_18941)) * 1.5) * m3_18885))), Value((num(y_18891) - ((8.2 + (std::sin(num(a2_18941)) * 1.7)) * m3_18885)))}; invoke(t35440, NM(147), SITE(22725), t35441, uint32_t(2)); }); });
}
} }
(void)({ const Value t35442 = c2_17714->v; ({ const Value t35443[] = {x_18890, Value((num(y_18891) - (8.2 * m3_18885)))}; invoke(t35442, NM(148), SITE(22726), t35443, uint32_t(2)); }); });
(void)({ const Value t35444 = c2_17714->v; ({ const Value t35445[] = {Value((num(x_18890) - (2.2 * m3_18885))), Value((num(y_18891) - (8.2 * m3_18885)))}; invoke(t35444, NM(147), SITE(22727), t35445, uint32_t(2)); }); });
(void)({ const Value t35446 = c2_17714->v; ({ const Value t35447[] = {Value((num(x_18890) - (2.2 * m3_18885))), Value((num(y_18891) - (8.7 * m3_18885)))}; invoke(t35446, NM(148), SITE(22728), t35447, uint32_t(2)); }); });
(void)({ const Value t35448 = c2_17714->v; ({ const Value t35449[] = {Value((num(x_18890) - (3.0 * m3_18885))), Value((num(y_18891) - (8.9 * m3_18885)))}; invoke(t35448, NM(147), SITE(22729), t35449, uint32_t(2)); }); });
(void)({ const Value t35450 = c2_17714->v; ({ const Value t35451[] = {Value((num(x_18890) - (3.0 * m3_18885))), Value((num(y_18891) - (7.5 * m3_18885)))}; invoke(t35450, NM(147), SITE(22730), t35451, uint32_t(2)); }); });
(void)({ const Value t35452 = c2_17714->v; ({ const Value t35453[] = {Value((num(x_18890) - (2.2 * m3_18885))), Value((num(y_18891) - (7.7 * m3_18885)))}; invoke(t35452, NM(147), SITE(22731), t35453, uint32_t(2)); }); });
(void)({ const Value t35454 = c2_17714->v; invoke(t35454, NM(146), SITE(22732), nullptr, uint32_t(0)); });
(void)({ const Value t35455 = c2_17714->v; invoke(t35455, NM(145), SITE(22733), nullptr, uint32_t(0)); });
}
} else {
if (equal(name_18884, TX(1789))) {
{
Value B13_18942 = ({ const Value t35456 = get(get(world_17716, NM(63), SITE(22734)), NM(1418), SITE(22735)); truthy(t35456) ? t35456 : Value(object()); }); Value l_18943 = ({ const Value t35458 = ({ const Value t35457 = element(B13_18942, get(here3_17742->v, NM(355), SITE(22736))); truthy(t35457) ? t35457 : element(B13_18942, TX(26)); }); truthy(t35458) ? t35458 : listed({TX(1790)}); }); Value t_18944 = element(l_18943, double(i32(({ Value t35460 = ({ const Value t35459[] = {get(world_17716, NM(86), SITE(22737)), get(q2_18881, NM(92), SITE(22738)), Value(5.0)}; call(G.spread_1587, undefined, t35459, uint32_t(3)); }); (num(t35460) * num(lengthOf(l_18943, SITE(22739)))); })) | i32(0.0)));
(void)f2039(TX(1789), x_18890, y_18891, ({ Value t35462 = listed({listed({Value(60.0), Value(84.0), Value(104.0)}), listed({Value(150.0), Value(60.0), Value(44.0)}), listed({Value(58.0), Value(92.0), Value(66.0)}), listed({Value(168.0), Value(132.0), Value(62.0)}), listed({Value(92.0), Value(66.0), Value(104.0)})}); element(t35462, double(i32((num(({ const Value t35461[] = {Value(2.0)}; call(r_18883, undefined, t35461, uint32_t(1)); })) * 5.0)) | i32(0.0))); }), undefined, c2_17714, m3_18885, ink_18888, fill_18889, tone3_17811, z_18882, L2_17771, ground4_17804, airy2_17809, st4_17717, here3_17742);
(void)({ Value t35465 = c2_17714->v; ({ const Value t35464 = ({ const Value t35463[] = {Value(Jmin(Jmin(15.0, (2.1 * m3_18885)), ((8.4 * m3_18885) / (num(lengthOf(t_18944, SITE(22740))) * 0.56)))), Value(700.0)}; call(G.F_114, undefined, t35463, uint32_t(2)); }); set(t35465, NM(48), t35464, SITE(22741)); t35464; }); });
(void)({ const Value t35466 = TX(34); set(c2_17714->v, NM(52), t35466, SITE(22742)); t35466; });
(void)({ Value t35469 = c2_17714->v; ({ const Value t35468 = ({ const Value t35467[] = {G.WHITE8_1543, Value((0.5 + (0.4 * num(get(L2_17771->v, NM(231), SITE(22743))))))}; call(G.css_1467, undefined, t35467, uint32_t(2)); }); set(t35469, NM(49), t35468, SITE(22744)); t35468; }); });
(void)({ const Value t35470 = c2_17714->v; ({ const Value t35471[] = {t_18944, x_18890, Value((num(y_18891) - (3.45 * m3_18885)))}; invoke(t35470, NM(53), SITE(22745), t35471, uint32_t(3)); }); });
(void)({ const Value t35472 = TX(35); set(c2_17714->v, NM(52), t35472, SITE(22746)); t35472; });
}
} else {
if (equal(name_18884, TX(1791))) {
{
Value l_18945 = ({ const Value t35473 = get(get(get(world_17716, NM(63), SITE(22747)), NM(560), SITE(22748)), NM(1382), SITE(22749)); truthy(t35473) ? t35473 : G.PARK_1588; }); Value K_2_18946 = ({ Value t35476 = G.PARKED2_1589; element(t35476, double(i32(({ Value t35475 = ({ const Value t35474[] = {get(world_17716, NM(86), SITE(22750)), get(q2_18881, NM(92), SITE(22751)), Value(6.0)}; call(G.spread_1587, undefined, t35474, uint32_t(3)); }); (num(t35475) * num(lengthOf(G.PARKED2_1589, SITE(22752)))); })) | i32(0.0))); }); Value k2_18947 = (equal(l_18945, G.PARK_1588) ? K_2_18946 : element(element(l_18945, double(i32(({ Value t35478 = ({ const Value t35477[] = {get(world_17716, NM(86), SITE(22753)), get(q2_18881, NM(92), SITE(22754)), Value(6.0)}; call(G.spread_1587, undefined, t35477, uint32_t(3)); }); (num(t35478) * num(lengthOf(l_18945, SITE(22755)))); })) | i32(0.0))), 0.0)); Value len__18948 = get(f433(k2_18947, undefined), NM(11), SITE(22756)); Value P15_18949 = get(get(get(world_17716, NM(63), SITE(22757)), NM(560), SITE(22758)), NM(237), SITE(22759));
(void)({ Value t35495 = made(SHAPE(389), {k2_18947, X_18886, Value((less(({ const Value t35479[] = {Value(1.0)}; call(r_18883, undefined, t35479, uint32_t(1)); }), Value(0.8), 0) ? 1.0 : (-1.0))), Value(0.0), len__18948, element(P15_18949, double(i32(({ Value t35481 = ({ const Value t35480[] = {Value(2.0)}; call(r_18883, undefined, t35480, uint32_t(1)); }); (num(t35481) * num(lengthOf(P15_18949, SITE(22760)))); })) | i32(0.0))), Value(0.0), (truthy(({ const bool t35492 = less(({ const Value t35488[] = {Value(7.0)}; call(r_18883, undefined, t35488, uint32_t(1)); }), Value(0.3), 0); !t35492 ? Value(t35492) : ({ Value t35490; t35490 = ({ const Value t35491 = get(get(get(world_17716, NM(63), SITE(22770)), NM(560), SITE(22771)), NM(1419), SITE(22772)); if (t35491.none()) goto L35489; element(t35491, k2_18947); }); L35489: t35490; }); })) ? element(element(element(element(get(get(get(world_17716, NM(63), SITE(22761)), NM(560), SITE(22762)), NM(1419), SITE(22763)), k2_18947), 0.0), 0.0), 0.0) : ((equal(Value(kindOf(get(get(get(world_17716, NM(63), SITE(22767)), NM(560), SITE(22768)), NM(1419), SITE(22769)))), TX(98)) && less(({ const Value t35487[] = {Value(7.0)}; call(r_18883, undefined, t35487, uint32_t(1)); }), Value(0.5), 0)) ? ({ Value t35483; t35483 = element(element(({ const Value t35486 = ({ const Value t35484 = get(get(world_17716, NM(63), SITE(22764)), NM(560), SITE(22765)); ({ const Value t35485[] = {k2_18947, made(SHAPE(390), {white2_17765->v})}; invoke(t35484, NM(1419), SITE(22766), t35485, uint32_t(2)); }); }); if (t35486.none()) goto L35482; element(t35486, 0.0); }), 0.0), 0.0); L35482: t35483; }) : null)), Value((({ Value t35494 = get(L2_17771->v, NM(328), SITE(22773)); less(t35494, Value((1.0 - (4.0 * num(({ const Value t35493[] = {Value(13.0)}; call(r_18883, undefined, t35493, uint32_t(1)); }))))), 0); }) && f2054(Value(1.1), time_17729))), Value(1.0)}); f2122(t35495, z_18882, get(world_17716, NM(344), SITE(22774)), undefined, note2_17816, c2_17714, rests_17718, f3_17735, dz_17727, world_17716, tone3_17811, L2_17771, airy2_17809, pale2_17806, time_17729, PX_17750, PY_17751, mo_17721, need3_17779, carX_17745, s2_17737, yh_17747, H0_17744, facing_17758, sunX_17756, w_17719, near13_17854, keep4_17822, big3_17815, turn4_17731, view10_17752, along3_17920, inTunnel_17828, box10_17715, right_17749, land_17732, st4_17717, v_17724, vel_17723, k_17734, bot_17748, X02_17846, X12_17847, line8_17807, white2_17765, here3_17742, here__17769, sky2_17753, lamps3_17784, lampK_17781, glare_17786, thick_17788, win3_17791, hour_17787, dew_17814, doy_17760, sunEl_17754, bare6_17762, autumn2_17761, snow2_17763, ra_17766, rb_17767, rt_17768, RG_17728, now3_17793, own8_17722, len_17733, water5_17827, seaNow_17836, FARS2_17841, motor_17842, across2_17881, frost_17801, dry6_17802, ground4_17804, rock3_17805, smear_17812, ride4_17957, veh_17959, folk3_17913, lives_17909, herd_17917, animal_17915, stroll2_17914, looks_17912, dust2_17918, blinkOn_17919, headlamp_17961, clearOf_17861, kit__17818); });
double out__18950 = (1.0 - num(({ const Value t35496[] = {get(L2_17771->v, NM(328), SITE(22775)), ({ const Value t35497[] = {Value(12.0)}; call(r_18883, undefined, t35497, uint32_t(1)); }), Value(0.0), Value((-5.0)), Value(1.2)}; call(G.lampAt_1503, undefined, t35496, uint32_t(5)); })));
if ((less(({ const Value t35498[] = {Value(4.0)}; call(r_18883, undefined, t35498, uint32_t(1)); }), Value(0.6), 0) && (out__18950 > 0.0))) {
{
(void)({ const double t35499 = out__18950; set(c2_17714->v, NM(163), Value(t35499), SITE(22776)); t35499; });
Value pose3_18951 = ({ Value t35501 = listed({TX(49), TX(51), TX(614), TX(613)}); element(t35501, double(i32((num(({ const Value t35500[] = {Value(5.0)}; call(r_18883, undefined, t35500, uint32_t(1)); })) * 4.0)) | i32(0.0))); });
(void)({ Value t35506 = ({ Value t35503 = add(add(X_18886, Value((num(len__18948) / 2.0))), Value(1.2)); add(t35503, ({ const Value t35502[] = {Value(6.0)}; call(r_18883, undefined, t35502, uint32_t(1)); })); }); f2044(t35506, z_18882, ({ Obj* t35504 = object(4); copyInto(t35504, f2042(get(q2_18881, NM(92), SITE(22777)), world_17716)); t35504->put(NM(95), (equal(pose3_18951, TX(49)) ? TX(49) : TX(51))); t35504->put(NM(10), ((equal(pose3_18951, TX(614)) || equal(pose3_18951, TX(613))) ? pose3_18951 : ({ 0.0; undefined; }))); t35504->put(NM(96), Value((less(({ const Value t35505[] = {Value(6.0)}; call(r_18883, undefined, t35505, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))); Value{t35504}; }), note2_17816, c2_17714, PX_17750, box10_17715, right_17749, WX_17772, f3_17735, dz_17727, PY_17751, world_17716, land_17732, tone3_17811, L2_17771, line8_17807, airy2_17809, time_17729, carX_17745, s2_17737, keep4_17822, big3_17815, turn4_17731, sunX_17756, view10_17752, along3_17920, inTunnel_17828, st4_17717, v_17724, vel_17723, k_17734, H0_17744, yh_17747, bot_17748, X02_17846, X12_17847, pale2_17806, white2_17765, here3_17742, here__17769, sky2_17753, lamps3_17784, lampK_17781, glare_17786, thick_17788, win3_17791, hour_17787, dew_17814, doy_17760, sunEl_17754, bare6_17762, autumn2_17761, snow2_17763, ra_17766, rb_17767, rt_17768, RG_17728, now3_17793, own8_17722, len_17733, water5_17827, seaNow_17836, FARS2_17841, motor_17842, across2_17881, frost_17801, dry6_17802, ground4_17804, rock3_17805, smear_17812, ride4_17957, veh_17959, folk3_17913, lives_17909, herd_17917, animal_17915, stroll2_17914, looks_17912, dust2_17918, blinkOn_17919, headlamp_17961, near13_17854, clearOf_17861, kit__17818); });
if (less(({ const Value t35507[] = {Value(8.0)}; call(r_18883, undefined, t35507, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ double t35510 = ((num(X_18886) - (num(len__18948) / 2.0)) - 1.6); f2044(Value(t35510), z_18882, ({ Obj* t35508 = object(3); copyInto(t35508, f2042(add(get(q2_18881, NM(92), SITE(22778)), Value(7.0)), world_17716)); t35508->put(NM(117), Value((less(({ const Value t35509[] = {Value(9.0)}; call(r_18883, undefined, t35509, uint32_t(1)); }), Value(0.4), 0) ? 0.66 : 1.0))); t35508->put(NM(96), Value(1.0)); Value{t35508}; }), note2_17816, c2_17714, PX_17750, box10_17715, right_17749, WX_17772, f3_17735, dz_17727, PY_17751, world_17716, land_17732, tone3_17811, L2_17771, line8_17807, airy2_17809, time_17729, carX_17745, s2_17737, keep4_17822, big3_17815, turn4_17731, sunX_17756, view10_17752, along3_17920, inTunnel_17828, st4_17717, v_17724, vel_17723, k_17734, H0_17744, yh_17747, bot_17748, X02_17846, X12_17847, pale2_17806, white2_17765, here3_17742, here__17769, sky2_17753, lamps3_17784, lampK_17781, glare_17786, thick_17788, win3_17791, hour_17787, dew_17814, doy_17760, sunEl_17754, bare6_17762, autumn2_17761, snow2_17763, ra_17766, rb_17767, rt_17768, RG_17728, now3_17793, own8_17722, len_17733, water5_17827, seaNow_17836, FARS2_17841, motor_17842, across2_17881, frost_17801, dry6_17802, ground4_17804, rock3_17805, smear_17812, ride4_17957, veh_17959, folk3_17913, lives_17909, herd_17917, animal_17915, stroll2_17914, looks_17912, dust2_17918, blinkOn_17919, headlamp_17961, near13_17854, clearOf_17861, kit__17818); });
}
}
}
}
} else {
if (equal(name_18884, TX(304))) {
{
Value arid_18952 = get(element(RG_17728->v, get(here3_17742->v, NM(355), SITE(22779))), NM(458), SITE(22780)); Value fast_18953 = ({ const Value t35513 = ({ const Value t35512 = get(here3_17742->v, NM(448), SITE(22781)); !truthy(t35512) ? t35512 : Value(({ double t35511 = (num(v_17724->v) * 3.6); (t35511 > (num(get(here3_17742->v, NM(448), SITE(22782))) * 1.12)); })); }); !truthy(t35513) ? t35513 : Value((std::fabs((num(s2_17737->v) - num(X_18886))) < 130.0)); });
(void)({ Value t35516 = ({ Obj* t35514 = object(8); copyInto(t35514, ({ const Value t35515[] = {get(get(land_17732->v, NM(560), SITE(22783)), NM(809), SITE(22784))}; call(G.cop_648, undefined, t35515, uint32_t(1)); })); t35514->put(NM(64), X_18886); t35514->put(NM(96), Value(1.0)); t35514->put(NM(150), Value(0.0)); t35514->put(NM(11), Value(4.7)); t35514->put(NM(521), Value(0.0)); t35514->put(NM(552), fast_18953); t35514->put(NM(833), Value(1.0)); Value{t35514}; }); f2122(t35516, z_18882, get(world_17716, NM(344), SITE(22785)), undefined, note2_17816, c2_17714, rests_17718, f3_17735, dz_17727, world_17716, tone3_17811, L2_17771, airy2_17809, pale2_17806, time_17729, PX_17750, PY_17751, mo_17721, need3_17779, carX_17745, s2_17737, yh_17747, H0_17744, facing_17758, sunX_17756, w_17719, near13_17854, keep4_17822, big3_17815, turn4_17731, view10_17752, along3_17920, inTunnel_17828, box10_17715, right_17749, land_17732, st4_17717, v_17724, vel_17723, k_17734, bot_17748, X02_17846, X12_17847, line8_17807, white2_17765, here3_17742, here__17769, sky2_17753, lamps3_17784, lampK_17781, glare_17786, thick_17788, win3_17791, hour_17787, dew_17814, doy_17760, sunEl_17754, bare6_17762, autumn2_17761, snow2_17763, ra_17766, rb_17767, rt_17768, RG_17728, now3_17793, own8_17722, len_17733, water5_17827, seaNow_17836, FARS2_17841, motor_17842, across2_17881, frost_17801, dry6_17802, ground4_17804, rock3_17805, smear_17812, ride4_17957, veh_17959, folk3_17913, lives_17909, herd_17917, animal_17915, stroll2_17914, looks_17912, dust2_17918, blinkOn_17919, headlamp_17961, clearOf_17861, kit__17818); });
if (truthy(fast_18953)) {
{
Value X__18956 = add(x_18890, Value((0.3 * m3_18885))); Value g_18957 = ({ const Value t35517 = c2_17714->v; ({ const Value t35518[] = {X__18956, Value((num(y_18891) - (1.5 * m3_18885))), Value(0.0), X__18956, Value((num(y_18891) - (1.5 * m3_18885))), Value((5.0 * m3_18885))}; invoke(t35517, NM(244), SITE(22786), t35518, uint32_t(6)); }); });
(void)({ const Value t35519 = g_18957; ({ const Value t35520[] = {Value(0.0), ({ const Value t35521[] = {listed({Value(76.0), Value(141.0), Value(255.0)}), Value(0.4)}; call(G.css_1467, undefined, t35521, uint32_t(2)); })}; invoke(t35519, NM(234), SITE(22787), t35520, uint32_t(2)); }); });
(void)({ const Value t35522 = g_18957; ({ const Value t35523[] = {Value(1.0), ({ const Value t35524[] = {listed({Value(76.0), Value(141.0), Value(255.0)}), Value(0.0)}; call(G.css_1467, undefined, t35524, uint32_t(2)); })}; invoke(t35522, NM(234), SITE(22788), t35523, uint32_t(2)); }); });
(void)({ const Value t35525 = g_18957; set(c2_17714->v, NM(49), t35525, SITE(22789)); t35525; });
(void)({ const Value t35526 = c2_17714->v; ({ const Value t35527[] = {Value((num(x_18890) - (5.0 * m3_18885))), Value((num(y_18891) - (7.0 * m3_18885))), Value((11.0 * m3_18885)), Value((8.0 * m3_18885))}; invoke(t35526, NM(243), SITE(22790), t35527, uint32_t(4)); }); });
}
}
Value n3_18954 = (truthy(arid_18952) ? TX(1792) : TX(79)); Value b_18955 = ({ Value t35529 = element(G.SHAPES2_1573, n3_18954); element(t35529, double(i32((num(({ const Value t35528[] = {Value(3.0)}; call(r_18883, undefined, t35528, uint32_t(1)); })) * 5.0)) | i32(0.0))); });
(void)({ const Value t35530 = c2_17714->v; invoke(t35530, NM(141), SITE(22791), nullptr, uint32_t(0)); });
(void)({ const Value t35531[] = {c2_17714->v, b_18955, Value((num(x_18890) - (2.6 * m3_18885))), add(y_18891, Value(1.5)), Value((2.3 * m3_18885)), Value(1.1)}; call(G.poly_1582, undefined, t35531, uint32_t(6)); });
(void)({ const Value t35532[] = {c2_17714->v, b_18955, Value((num(x_18890) - (0.9 * m3_18885))), add(y_18891, Value(1.5)), Value((1.2 * m3_18885)), Value(1.2)}; call(G.poly_1582, undefined, t35532, uint32_t(6)); });
(void)({ Value t35537 = c2_17714->v; ({ const Value t35536 = ({ const Value t35533[] = {f2170(({ const Value t35534 = L2_17771->v; ({ const Value t35535[] = {element(LEAFS2_17796->v, n3_18954)}; invoke(t35534, NM(237), SITE(22792), t35535, uint32_t(1)); }); }), Value(0.5), snowy7_17800, white2_17765)}; call(G.css_1467, undefined, t35533, uint32_t(1)); }); set(t35537, NM(49), t35536, SITE(22793)); t35536; }); });
(void)({ const Value t35538 = c2_17714->v; invoke(t35538, NM(143), SITE(22794), nullptr, uint32_t(0)); });
(void)({ Value t35541 = c2_17714->v; ({ const Value t35540 = ({ const Value t35539[] = {line8_17807->v, Value(0.4)}; call(G.css_1467, undefined, t35539, uint32_t(2)); }); set(t35541, NM(140), t35540, SITE(22795)); t35540; }); });
(void)({ const double t35542 = 0.8; set(c2_17714->v, NM(144), Value(t35542), SITE(22796)); t35542; });
(void)({ const Value t35543 = c2_17714->v; invoke(t35543, NM(145), SITE(22797), nullptr, uint32_t(0)); });
}
} else {
if (equal(name_18884, TX(1793))) {
{
double out__18958 = (1.0 - num(({ const Value t35544[] = {get(L2_17771->v, NM(328), SITE(22798)), ({ const Value t35545[] = {Value(12.0)}; call(r_18883, undefined, t35545, uint32_t(1)); }), Value(0.0), Value((-5.0)), Value(1.2)}; call(G.lampAt_1503, undefined, t35544, uint32_t(5)); })));
(void)({ const double t35546 = out__18958; set(c2_17714->v, NM(163), Value(t35546), SITE(22799)); t35546; });
if ((out__18958 > 0.0)) {
(void)({ Value t35553 = ({ Obj* t35547 = object(4); copyInto(t35547, f2042(get(q2_18881, NM(92), SITE(22800)), world_17716)); t35547->put(NM(10), ({ Value t35549 = listed({TX(62), TX(924), TX(609), ({ 0.0; undefined; })}); element(t35549, double(i32((num(({ const Value t35548[] = {Value(2.0)}; call(r_18883, undefined, t35548, uint32_t(1)); })) * 4.0)) | i32(0.0))); })); t35547->put(NM(125), Value((less(({ const Value t35550[] = {Value(5.0)}; call(r_18883, undefined, t35550, uint32_t(1)); }), Value(0.4), 0) ? 2.0 : 0.0))); t35547->put(NM(126), TX(914)); Value{t35547}; }); Value t35554 = (less(({ const Value t35551[] = {Value(3.0)}; call(r_18883, undefined, t35551, uint32_t(1)); }), Value(0.35), 0) ? TX(502) : null); f2046(q2_18881, Value(60.0), Value(1.3), t35553, t35554, (less(({ const Value t35552[] = {Value(4.0)}; call(r_18883, undefined, t35552, uint32_t(1)); }), Value(0.5), 0) ? f2042(add(get(q2_18881, NM(92), SITE(22801)), Value(3.0)), world_17716) : null), time_17729, folk3_17913, animal_17915, note2_17816, c2_17714, PX_17750, box10_17715, right_17749, WX_17772, f3_17735, dz_17727, PY_17751, world_17716, land_17732, tone3_17811, L2_17771, line8_17807, airy2_17809, carX_17745, s2_17737, keep4_17822, big3_17815, turn4_17731, sunX_17756, view10_17752, along3_17920, inTunnel_17828, st4_17717, v_17724, vel_17723, k_17734, H0_17744, yh_17747, bot_17748, X02_17846, X12_17847, pale2_17806, white2_17765, here3_17742, here__17769, sky2_17753, lamps3_17784, lampK_17781, glare_17786, thick_17788, win3_17791, hour_17787, dew_17814, doy_17760, sunEl_17754, bare6_17762, autumn2_17761, snow2_17763, ra_17766, rb_17767, rt_17768, RG_17728, now3_17793, own8_17722, len_17733, water5_17827, seaNow_17836, FARS2_17841, motor_17842, across2_17881, frost_17801, dry6_17802, ground4_17804, rock3_17805, smear_17812, ride4_17957, veh_17959, lives_17909, herd_17917, stroll2_17914, looks_17912, dust2_17918, blinkOn_17919, headlamp_17961, near13_17854, clearOf_17861, kit__17818); });
}
}
} else {
{
(void)f2038(x_18890, y_18891, Value((equal(name_18884, TX(1795)) ? 2.0 : (equal(name_18884, TX(1794)) ? 2.3 : 0.8))), L2_17771, SOFT7_17774, c2_17714, m3_18885);
(void)f2039(name_18884, x_18890, y_18891, ({ const Value t35555 = element(made(SHAPE(391), {listed({Value(178.0), Value(154.0), Value(92.0)}), listed({Value(140.0), Value(92.0), Value(66.0)}), listed({Value(112.0), Value(88.0), Value(66.0)}), listed({Value(146.0), Value(84.0), Value(56.0)}), listed({Value(186.0), Value(176.0), Value(156.0)}), listed({Value(130.0), Value(100.0), Value(72.0)})}), name_18884); truthy(t35555) ? t35555 : listed({Value(120.0), Value(104.0), Value(84.0)}); }), undefined, c2_17714, m3_18885, ink_18888, fill_18889, tone3_17811, z_18882, L2_17771, ground4_17804, airy2_17809, st4_17717, here3_17742);
double out__18959 = (1.0 - num(({ const Value t35556[] = {get(L2_17771->v, NM(328), SITE(22802)), ({ const Value t35557[] = {Value(12.0)}; call(r_18883, undefined, t35557, uint32_t(1)); }), Value(0.0), Value((-4.0)), Value(1.2)}; call(G.lampAt_1503, undefined, t35556, uint32_t(5)); })));
if (((equal(name_18884, TX(1796)) && less(({ const Value t35558[] = {Value(1.0)}; call(r_18883, undefined, t35558, uint32_t(1)); }), Value(0.55), 0)) && (out__18959 > 0.0))) {
(void)({ const double t35559 = out__18959; set(c2_17714->v, NM(163), Value(t35559), SITE(22803)); t35559; });
(void)({ double t35561 = (num(X_18886) - 0.3); f2044(Value(t35561), z_18882, ({ Obj* t35560 = object(2); copyInto(t35560, f2042(get(q2_18881, NM(92), SITE(22804)), world_17716)); t35560->put(NM(95), TX(856)); Value{t35560}; }), note2_17816, c2_17714, PX_17750, box10_17715, right_17749, WX_17772, f3_17735, dz_17727, PY_17751, world_17716, land_17732, tone3_17811, L2_17771, line8_17807, airy2_17809, time_17729, carX_17745, s2_17737, keep4_17822, big3_17815, turn4_17731, sunX_17756, view10_17752, along3_17920, inTunnel_17828, st4_17717, v_17724, vel_17723, k_17734, H0_17744, yh_17747, bot_17748, X02_17846, X12_17847, pale2_17806, white2_17765, here3_17742, here__17769, sky2_17753, lamps3_17784, lampK_17781, glare_17786, thick_17788, win3_17791, hour_17787, dew_17814, doy_17760, sunEl_17754, bare6_17762, autumn2_17761, snow2_17763, ra_17766, rb_17767, rt_17768, RG_17728, now3_17793, own8_17722, len_17733, water5_17827, seaNow_17836, FARS2_17841, motor_17842, across2_17881, frost_17801, dry6_17802, ground4_17804, rock3_17805, smear_17812, ride4_17957, veh_17959, folk3_17913, lives_17909, herd_17917, animal_17915, stroll2_17914, looks_17912, dust2_17918, blinkOn_17919, headlamp_17961, near13_17854, clearOf_17861, kit__17818); });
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
}
}
}
}
(void)({ const Value t35562 = c2_17714->v; invoke(t35562, NM(61), SITE(22805), nullptr, uint32_t(0)); });
return undefined;
}
// pump 55162
Value f2114(double x_19414, Value y_19415, Value a2_19416, Box* c2_17714) { Globals& G = *now_; 
(void)({ Value t36848 = c2_17714->v; ({ const Value t36847 = ({ const Value t36846[] = {G.WHITE8_1543, a2_19416}; call(G.css_1467, undefined, t36846, uint32_t(2)); }); set(t36848, NM(49), t36847, SITE(23553)); t36847; }); });
(void)({ const Value t36849 = c2_17714->v; ({ const Value t36850[] = {Value((x_19414 - 3.0)), Value((num(y_19415) - 5.0)), Value(5.4), Value(10.0)}; invoke(t36849, NM(243), SITE(23554), t36850, uint32_t(4)); }); });
(void)({ const Value t36851 = TX(1828); set(c2_17714->v, NM(49), t36851, SITE(23555)); t36851; });
(void)({ const Value t36852 = c2_17714->v; ({ const Value t36853[] = {Value((x_19414 - 2.0)), Value((num(y_19415) - 3.8)), Value(3.4), Value(2.6)}; invoke(t36852, NM(243), SITE(23556), t36853, uint32_t(4)); }); });
(void)({ Value t36856 = c2_17714->v; ({ const Value t36855 = ({ const Value t36854[] = {G.WHITE8_1543, a2_19416}; call(G.css_1467, undefined, t36854, uint32_t(2)); }); set(t36856, NM(140), t36855, SITE(23557)); t36855; }); });
(void)({ const double t36857 = 1.0; set(c2_17714->v, NM(144), Value(t36857), SITE(23558)); t36857; });
(void)({ const Value t36858 = c2_17714->v; invoke(t36858, NM(141), SITE(23559), nullptr, uint32_t(0)); });
(void)({ const Value t36859 = c2_17714->v; ({ const Value t36860[] = {Value((x_19414 + 2.4)), add(y_19415, Value(1.0))}; invoke(t36859, NM(148), SITE(23560), t36860, uint32_t(2)); }); });
(void)({ const Value t36861 = c2_17714->v; ({ const Value t36862[] = {Value((x_19414 + 4.0)), add(y_19415, Value(1.0))}; invoke(t36861, NM(147), SITE(23561), t36862, uint32_t(2)); }); });
(void)({ const Value t36863 = c2_17714->v; ({ const Value t36864[] = {Value((x_19414 + 4.0)), Value((num(y_19415) - 3.0))}; invoke(t36863, NM(147), SITE(23562), t36864, uint32_t(2)); }); });
(void)({ const Value t36865 = c2_17714->v; ({ const Value t36866[] = {Value((x_19414 + 3.0)), Value((num(y_19415) - 4.4))}; invoke(t36865, NM(147), SITE(23563), t36866, uint32_t(2)); }); });
(void)({ const Value t36867 = c2_17714->v; invoke(t36867, NM(145), SITE(23564), nullptr, uint32_t(0)); });
return undefined;
}
// fade 51949
double f2173(Value z_19775, Box* airy2_17809, Box* L2_17771, Value st4_17717, Box* here3_17742) { Globals& G = *now_; 
return ({ double t37730 = (f2172(z_19775, st4_17717, here3_17742) * 0.92); (t37730 + ({ double t37729 = ({ double t37728 = (0.2 * num(get(L2_17771->v, NM(231), SITE(24078)))); (t37728 * num(({ const Value t37727[] = {z_19775, Value(200.0), Value(9000.0)}; call(G.ease_28, undefined, t37727, uint32_t(3)); }))); }); (t37729 * (1.0 - f2172(z_19775, st4_17717, here3_17742))); })); });
}
// wash2 59288
Value f2352(Value K_20765, Value Y_20766, Value i0_20767, Value N8_20768, Value x02_20769, Value dx_20770, Value SP_20771) { Globals& G = *now_; 
const Value t39420 = K_20765; needObject(t39420); Value c2_20772 = get(t39420, NM(110), SITE(25283)); Value css11_20773 = get(t39420, NM(198), SITE(25284)); Value mixc14_20774 = get(t39420, NM(199), SITE(25285)); Value L2_20775 = get(t39420, NM(154), SITE(25286)); Value busy3_20776 = ({ const Value t39421 = get(K_20765, NM(183), SITE(25287)); ({ const Value t39422[] = {Value(function(w2353, "", 1, {}, 2))}; invoke(t39421, NM(4), SITE(25288), t39422, uint32_t(1)); }); }); Value sd_20778 = get(get(K_20765, NM(101), SITE(25289)), NM(86), SITE(25290)); double z_20779 = 62.0; double m3_20780 = ({ Value t39423 = get(K_20765, NM(166), SITE(25291)); (num(t39423) / num(add(Value(z_20779), get(K_20765, NM(257), SITE(25292))))); }); Value wet6_20781 = ({ const Value t39424[] = {get(get(K_20765, NM(102), SITE(25293)), NM(468), SITE(25294)), Value(0.45), Value(0.9)}; call(G.ease_28, undefined, t39424, uint32_t(3)); }); Value top2_20782 = Value(array()); Value low9_20783 = Value(array());
{ double i_20800 = 0.0;
for (; less(Value(i_20800), N8_20768, 0); (i_20800 = (i_20800 + 1.0))) {
{
double X_20801 = (num(add(i0_20767, Value(i_20800))) * num(dx_20770)); double on13_20802 = ({ Value t39428 = ({ const Value t39426[] = {({ const Value t39427[] = {sd_20778, Value(1810.0), Value((X_20801 / 900.0))}; call(G.noise_30, undefined, t39427, uint32_t(3)); }), Value(0.1), Value(0.24)}; call(G.ease_28, undefined, t39426, uint32_t(3)); }); (num(t39428) * num(f2354(X_20801, busy3_20776))); });
if ((on13_20802 < 0.05)) {
{
(void)f2356(top2_20782, c2_20772, low9_20783, css11_20773, K_20765, z_20779, L2_20775, mixc14_20774, wet6_20781, sd_20778, m3_20780);
continue;
}
}
Value x_20803 = add(x02_20769, Value((i_20800 * num(SP_20771)))); Value y_20804 = ({ Value t39430 = element(Y_20766, i_20800); add(t39430, Value(((1.4 + (1.3 * num(({ const Value t39429[] = {sd_20778, Value(1811.0), Value((X_20801 / 46.0))}; call(G.noise_30, undefined, t39429, uint32_t(3)); })))) * m3_20780))); }); double w_20805 = ((((2.2 + (1.2 * num(({ const Value t39431[] = {sd_20778, Value(1813.0), Value((X_20801 / 31.0))}; call(G.noise_30, undefined, t39431, uint32_t(3)); })))) * m3_20780) * 0.62) * on13_20802);
(void)({ const Value t39432 = top2_20782; ({ const Value t39433[] = {listed({x_20803, y_20804, Value(X_20801), Value(on13_20802)})}; invoke(t39432, NM(5), SITE(25295), t39433, uint32_t(1)); }); });
(void)({ const Value t39434 = low9_20783; ({ const Value t39435[] = {listed({x_20803, add(add(y_20804, Value(w_20805)), Value(((0.5 * m3_20780) * on13_20802)))})}; invoke(t39434, NM(5), SITE(25296), t39435, uint32_t(1)); }); });
}
} }
(void)f2356(top2_20782, c2_20772, low9_20783, css11_20773, K_20765, z_20779, L2_20775, mixc14_20774, wet6_20781, sd_20778, m3_20780);
return undefined;
}
// googie 59335
Value f2361(Value K_20806, Value P14_20807, double a2_20808, Value o_20809) { Globals& G = *now_; 
const Value t39500 = K_20806; needObject(t39500); Value c2_20810 = get(t39500, NM(110), SITE(25335)); Value L2_20811 = get(t39500, NM(154), SITE(25336)); Value mat5_20812 = ({ const Value t39501[] = {K_20806}; call(G.near5_1728, undefined, t39501, uint32_t(1)); }); Value n3_20813 = ({ Value t39502 = G.COLS2_1760; element(t39502, Jmod(num(get(o_20809, NM(86), SITE(25337))), 6.0)); }); Value n22_20814 = ({ Value t39503 = G.COLS2_1760; element(t39503, Jmod(num(add(get(o_20809, NM(86), SITE(25338)), Value(3.0))), 6.0)); }); Value on13_20815 = ({ const Value t39504[] = {K_20806, get(o_20809, NM(86), SITE(25339))}; call(G.flick_1734, undefined, t39504, uint32_t(2)); }); Value H6_20816 = ({ const Value t39505 = get(o_20809, NM(167), SITE(25340)); truthy(t39505) ? t39505 : Value(13.0); }); Value panel_20817 = ({ const Value t39506[] = {({ Value t39507 = listed({listed({Value(52.0), Value(116.0), Value(118.0)}), listed({Value(168.0), Value(62.0), Value(50.0)}), listed({Value(44.0), Value(76.0), Value(116.0)}), listed({Value(196.0), Value(138.0), Value(58.0)})}); element(t39507, double(i32(num(get(o_20809, NM(86), SITE(25341)))) & i32(3.0))); })}; call(mat5_20812, undefined, t39506, uint32_t(1)); }); Value cream_20818 = ({ const Value t39508[] = {listed({Value(226.0), Value(214.0), Value(184.0)})}; call(mat5_20812, undefined, t39508, uint32_t(1)); });
(void)({ const Value t39509 = P14_20807; ({ const Value t39510[] = {Value((a2_20808 - 1.3)), Value(0.0), Value(0.34), Value((num(H6_20816) - 1.0)), ({ const Value t39511[] = {listed({Value(150.0), Value(144.0), Value(134.0)})}; call(mat5_20812, undefined, t39511, uint32_t(1)); })}; invoke(t39509, NM(212), SITE(25342), t39510, uint32_t(5)); }); });
(void)({ const Value t39512 = P14_20807; ({ const Value t39513[] = {Value((a2_20808 + 1.0)), Value(0.0), Value(0.34), add(H6_20816, Value(0.6)), ({ const Value t39514[] = {listed({Value(150.0), Value(144.0), Value(134.0)})}; call(mat5_20812, undefined, t39514, uint32_t(1)); })}; invoke(t39512, NM(212), SITE(25343), t39513, uint32_t(5)); }); });
(void)({ const Value t39515[] = {K_20806, ({ const Value t39516 = P14_20807; ({ const Value t39517[] = {Value(a2_20808)}; invoke(t39516, NM(90), SITE(25344), t39517, uint32_t(1)); }); }), ({ const Value t39518 = P14_20807; ({ const Value t39519[] = {Value((num(H6_20816) - 2.6))}; invoke(t39518, NM(207), SITE(25345), t39519, uint32_t(1)); }); }), Value((11.0 * num(get(P14_20807, NM(200), SITE(25346))))), element(G.NEON2_1727, n3_20813), Value(((0.34 * num(get(L2_20811, NM(189), SITE(25347)))) * num(on13_20815)))}; call(G.glow_1731, undefined, t39515, uint32_t(6)); });
(void)({ const Value t39520 = P14_20807; ({ const Value t39521[] = {listed({listed({Value((a2_20808 - 5.2)), Value((num(H6_20816) - 1.5))}), listed({Value((a2_20808 - 4.4)), Value((num(H6_20816) - 0.1))}), listed({Value((a2_20808 + 4.6)), add(H6_20816, Value(1.1))}), listed({Value((a2_20808 + 5.6)), Value((num(H6_20816) - 0.2))}), listed({Value((a2_20808 + 4.9)), Value((num(H6_20816) - 1.5))}), listed({Value((a2_20808 - 1.0)), Value((num(H6_20816) - 2.9))})}), panel_20817}; invoke(t39520, NM(211), SITE(25348), t39521, uint32_t(2)); }); });
(void)({ const Value t39522[] = {K_20806, P14_20807, get(o_20809, NM(18), SITE(25349)), Value((a2_20808 + 0.1)), Value((num(H6_20816) - 1.15)), Value((1.35 * Jmin(1.0, (9.0 / num(lengthOf(get(o_20809, NM(18), SITE(25350)), SITE(25351))))))), get(G.NEON2_1727, NM(307), SITE(25352)), on13_20815}; call(G.neonText_1733, undefined, t39522, uint32_t(8)); });
(void)({ const Value t39523 = P14_20807; ({ const Value t39524[] = {Value((a2_20808 - 3.6)), Value((num(H6_20816) - 5.4)), Value(7.2), Value(2.3), cream_20818}; invoke(t39523, NM(212), SITE(25353), t39524, uint32_t(5)); }); });
(void)({ const Value t39525[] = {K_20806, P14_20807, ({ const Value t39526 = get(o_20809, NM(1494), SITE(25354)); truthy(t39526) ? t39526 : TX(1870); }), Value(a2_20808), Value((num(H6_20816) - 4.95)), Value(1.7), element(G.NEON2_1727, n3_20813), on13_20815}; call(G.neonText_1733, undefined, t39525, uint32_t(8)); });
(void)({ const Value t39527 = P14_20807; ({ const Value t39528[] = {Value((a2_20808 - 2.6)), Value((num(H6_20816) - 7.0)), Value(5.2), Value(1.2), ({ const Value t39529[] = {listed({Value(60.0), Value(58.0), Value(62.0)})}; call(mat5_20812, undefined, t39529, uint32_t(1)); })}; invoke(t39527, NM(212), SITE(25355), t39528, uint32_t(5)); }); });
(void)({ const Value t39530[] = {K_20806, P14_20807, ({ const Value t39532 = get(o_20809, NM(1495), SITE(25356)); truthy(t39532) ? t39532 : ({ Value t39531 = listed({TX(1871), TX(1872), TX(1873), TX(1874)}); element(t39531, Jmod(num(get(o_20809, NM(86), SITE(25357))), 4.0)); }); }), Value(a2_20808), Value((num(H6_20816) - 6.7)), Value(0.8), element(G.NEON2_1727, n22_20814)}; call(G.neonText_1733, undefined, t39530, uint32_t(7)); });
Value A3_20819 = listed({listed({Value((a2_20808 + 5.6)), Value((num(H6_20816) - 1.2))}), listed({Value((a2_20808 + 6.6)), Value((num(H6_20816) - 3.6))}), listed({Value((a2_20808 + 5.2)), Value((num(H6_20816) - 6.6))}), listed({Value((a2_20808 + 1.4)), Value((num(H6_20816) - 8.6))}), listed({Value((a2_20808 - 3.0)), Value((num(H6_20816) - 9.4))})});
(void)({ const Value t39533[] = {K_20806, P14_20807, listed({A3_20819}), get(G.NEON2_1727, NM(876), SITE(25358)), Value(1.5)}; call(G.tube3_1732, undefined, t39533, uint32_t(5)); });
(void)({ const Value t39534[] = {K_20806, P14_20807, listed({listed({listed({Value((a2_20808 - 1.6)), Value((num(H6_20816) - 8.4))}), listed({Value((a2_20808 - 3.2)), Value((num(H6_20816) - 9.4))}), listed({Value((a2_20808 - 1.8)), Value((num(H6_20816) - 10.4))})})}), get(G.NEON2_1727, NM(876), SITE(25359)), Value(1.5)}; call(G.tube3_1732, undefined, t39534, uint32_t(5)); });
if ((less(get(L2_20811, NM(189), SITE(25360)), Value(0.01), 1) && less(get(P14_20807, NM(200), SITE(25361)), Value(3.0), 1))) {
{ double e_20822 = 0.0;
for (; (e_20822 < 12.0); (e_20822 = (e_20822 + 1.0))) {
{
double u_20823 = ((e_20822 / 11.0) * 3.999); double q2_20824 = double(i32(u_20823) | i32(0.0)); Value x_20825 = ({ const Value t39536[] = {element(element(A3_20819, q2_20824), 0.0), element(element(A3_20819, (q2_20824 + 1.0)), 0.0), Value((u_20823 - q2_20824))}; call(G.mix_26, undefined, t39536, uint32_t(3)); }); Value y_20826 = ({ const Value t39537[] = {element(element(A3_20819, q2_20824), 1.0), element(element(A3_20819, (q2_20824 + 1.0)), 1.0), Value((u_20823 - q2_20824))}; call(G.mix_26, undefined, t39537, uint32_t(3)); });
if ((Jmod(({ double t39538 = e_20822; (t39538 + std::floor((num(get(K_20806, NM(105), SITE(25362))) * 7.0))); }), 3.0) == 0.0)) {
{
(void)({ const Value t39541 = ({ const Value t39539 = K_20806; ({ const Value t39540[] = {listed({Value(255.0), Value(244.0), Value(214.0)}), get(L2_20811, NM(189), SITE(25363))}; invoke(t39539, NM(198), SITE(25364), t39540, uint32_t(2)); }); }); set(c2_20810, NM(49), t39541, SITE(25365)); t39541; });
(void)({ const Value t39542 = c2_20810; ({ const Value t39543[] = {Value((num(({ const Value t39544 = P14_20807; ({ const Value t39545[] = {x_20825}; invoke(t39544, NM(90), SITE(25366), t39545, uint32_t(1)); }); })) - 1.1)), Value((num(({ const Value t39546 = P14_20807; ({ const Value t39547[] = {y_20826}; invoke(t39546, NM(207), SITE(25367), t39547, uint32_t(1)); }); })) - 1.1)), Value(2.2), Value(2.2)}; invoke(t39542, NM(243), SITE(25368), t39543, uint32_t(4)); }); });
}
}
}
} }
}
Value S37_20820 = Value(array()); double S210_20821 = 1.5;
{ double e_20827 = 0.0;
for (; (e_20827 < 8.0); (e_20827 = (e_20827 + 1.0))) {
{
double t_20828 = (({ double t39549 = (e_20827 / 8.0); (t39549 * G.TAU33_1722); }) + 0.2); double r_20829 = (truthy(double(i32(e_20827) & i32(1.0))) ? 0.8 : S210_20821);
(void)({ const Value t39550 = S37_20820; ({ const Value t39551[] = {listed({listed({Value((a2_20808 + 1.2)), add(H6_20816, Value(2.4))}), listed({Value(((a2_20808 + 1.2) + (std::cos(t_20828) * r_20829))), add(add(H6_20816, Value(2.4)), Value((std::sin(t_20828) * r_20829)))})})}; invoke(t39550, NM(5), SITE(25369), t39551, uint32_t(1)); }); });
}
} }
(void)({ const Value t39552[] = {K_20806, P14_20807, S37_20820, get(G.NEON2_1727, NM(876), SITE(25370)), Value(1.2), Value((0.5 + (0.5 * ((std::sin(num(({ double t39553 = (num(get(K_20806, NM(105), SITE(25371))) * 2.2); add(Value(t39553), get(o_20809, NM(86), SITE(25372))); }))) > (-0.4)) ? 1.0 : 0.3))))}; call(G.tube3_1732, undefined, t39552, uint32_t(6)); });
return undefined;
}
// heap3 68850
Value f2588(Value S37_22459, double x_22460, double y_22461, double w_22462, double h4_22463, Value col_22464, double n3_22465, double s2_22466) { if (missing(n3_22465)) n3_22465 = 5.0; if (missing(s2_22466)) s2_22466 = 0.0; 
const Value t43045 = S37_22459; needObject(t43045); Value P14_22467 = get(t43045, NM(614), SITE(27500)); Value mat5_22468 = get(t43045, NM(206), SITE(27501)); Value r_22469 = get(t43045, NM(108), SITE(27502)); Value l_22470 = listed({listed({Value((x_22460 - (w_22462 / 2.0))), Value(y_22461)})});
{ double e_22471 = 0.0;
for (; (e_22471 <= (n3_22465 * 2.0)); (e_22471 = (e_22471 + 1.0))) {
{
double u_22472 = (e_22471 / (n3_22465 * 2.0)); double a2_22473 = Jpow(std::sin((u_22472 * M_PI)), 0.7);
(void)({ const Value t43047 = l_22470; ({ const Value t43048[] = {listed({Value(((x_22460 - (w_22462 / 2.0)) + (w_22462 * u_22472))), Value(({ double t43050 = (y_22461 + ((h4_22463 * a2_22473) * (0.92 + (0.16 * num(({ const Value t43049[] = {Value(((50.0 + e_22471) + s2_22466))}; call(r_22469, undefined, t43049, uint32_t(1)); })))))); (t43050 + (truthy(double(i32(e_22471) & i32(1.0))) ? 0.035 : 0.0)); }))})}; invoke(t43047, NM(5), SITE(27503), t43048, uint32_t(1)); }); });
}
} }
(void)({ const Value t43051 = l_22470; ({ const Value t43052[] = {listed({Value((x_22460 + (w_22462 / 2.0))), Value(y_22461)})}; invoke(t43051, NM(5), SITE(27504), t43052, uint32_t(1)); }); });
(void)({ const Value t43053 = P14_22467; ({ const Value t43054[] = {l_22470, ({ const Value t43055[] = {col_22464}; call(mat5_22468, undefined, t43055, uint32_t(1)); }), get(S37_22459, NM(356), SITE(27505))}; invoke(t43053, NM(211), SITE(27506), t43054, uint32_t(3)); }); });
if (truthy(get(S37_22459, NM(356), SITE(27507)))) {
{ double e_22474 = 0.0;
for (; (e_22474 < 3.0); (e_22474 = (e_22474 + 1.0))) {
(void)({ const Value t43057 = P14_22467; ({ const Value t43058[] = {Value((x_22460 + (w_22462 * ((0.5 * num(({ const Value t43059[] = {Value(((60.0 + e_22474) + s2_22466))}; call(r_22469, undefined, t43059, uint32_t(1)); }))) - 0.25)))), Value((y_22461 + (h4_22463 * (0.3 + (0.4 * num(({ const Value t43060[] = {Value(((64.0 + e_22474) + s2_22466))}; call(r_22469, undefined, t43060, uint32_t(1)); }))))))), Value(Jmin(0.07, (h4_22463 * 0.2))), ({ const Value t43061[] = {({ const Value t43062 = col_22464; ({ const Value t43063[] = {Value(function(w2589, "", 1, {}, 2))}; invoke(t43062, NM(41), SITE(27508), t43063, uint32_t(1)); }); })}; call(mat5_22468, undefined, t43061, uint32_t(1)); }), Value(false)}; invoke(t43057, NM(215), SITE(27509), t43058, uint32_t(5)); }); });
} }
}
return undefined;
}
// function 69337
Value w2607(const Call& c) { (void)c;   const Value w_22557 = c.fn->held_()[0];  Value a2_22594 = c[0]; 
return listed({listed({Value((num(a2_22594) * num(w_22557))), Value(0.1)}), listed({Value((num(a2_22594) * num(w_22557))), Value(2.7)})});
}
// bad 70264
Value f2677(Value X_23105, Value world_23085) { 
return ({ const Value t44394 = world_23085; ({ const Value t44395[] = {X_23105, Value(function(w2678, "", 1, {}, 2))}; invoke(t44394, NM(274), SITE(28334), t44395, uint32_t(2)); }); });
}
// stilt 70386
Value f2681(Value K_23158, Value P14_23159, double a2_23160, double w_23161, double up6_23162, Value r_23163, double u_23164, Value mat5_23165, Value o_23166) { Globals& G = *now_; if (missing(o_23166)) o_23166 = Value(object()); 
Value wood4_23167 = ({ const Value t44408[] = {({ Value t44410 = G.TEAK_2117; element(t44410, double(i32((num(({ const Value t44409[] = {Value(u_23164)}; call(r_23163, undefined, t44409, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; call(mat5_23165, undefined, t44408, uint32_t(1)); }); Value old3_23168 = ({ const Value t44411[] = {listed({Value(86.0), Value(72.0), Value(60.0)})}; call(mat5_23165, undefined, t44411, uint32_t(1)); }); Value roof4_23169 = ({ const Value t44412[] = {(less(({ const Value t44416[] = {Value((u_23164 + 1.0))}; call(r_23163, undefined, t44416, uint32_t(1)); }), Value(0.5), 0) ? ({ Value t44414 = G.TIN2_2116; element(t44414, double(i32((num(({ const Value t44413[] = {Value((u_23164 + 2.0))}; call(r_23163, undefined, t44413, uint32_t(1)); })) * 5.0)) | i32(0.0))); }) : (less(({ const Value t44415[] = {Value((u_23164 + 1.0))}; call(r_23163, undefined, t44415, uint32_t(1)); }), Value(0.78), 0) ? listed({Value(142.0), Value(124.0), Value(92.0)}) : listed({Value(156.0), Value(88.0), Value(66.0)})))}; call(mat5_23165, undefined, t44412, uint32_t(1)); }); double h4_23170 = (2.3 + (0.4 * num(({ const Value t44417[] = {Value((u_23164 + 3.0))}; call(r_23163, undefined, t44417, uint32_t(1)); })))); Value paint4_23171 = (less(({ const Value t44421[] = {Value((u_23164 + 4.0))}; call(r_23163, undefined, t44421, uint32_t(1)); }), Value(0.3), 0) ? ({ const Value t44418[] = {({ Value t44420 = listed({listed({Value(96.0), Value(146.0), Value(158.0)}), listed({Value(122.0), Value(160.0), Value(122.0)}), listed({Value(196.0), Value(170.0), Value(116.0)})}); element(t44420, double(i32((num(({ const Value t44419[] = {Value((u_23164 + 5.0))}; call(r_23163, undefined, t44419, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_23165, undefined, t44418, uint32_t(1)); }) : wood4_23167); Value down5_23172 = ({ const Value t44422 = get(o_23166, NM(741), SITE(28340)); truthy(t44422) ? t44422 : Value(0.0); }); Value l_23173 = Value(array()); double n3_23174 = Jmax(2.0, Jround((w_23161 / 2.2)));
{ double e_23175 = 0.0;
for (; (e_23175 <= n3_23174); (e_23175 = (e_23175 + 1.0))) {
(void)({ const Value t44424 = l_23173; ({ const Value t44425[] = {listed({listed({Value((a2_23160 + ((w_23161 * e_23175) / n3_23174))), Value((-num(down5_23172)))}), listed({Value(({ double t44427 = (a2_23160 + ((w_23161 * e_23175) / n3_23174)); (t44427 + (0.05 * (num(({ const Value t44426[] = {Value(((u_23164 + 6.0) + e_23175))}; call(r_23163, undefined, t44426, uint32_t(1)); })) - 0.5))); })), Value(up6_23162)})})}; invoke(t44424, NM(5), SITE(28341), t44425, uint32_t(1)); }); });
} }
(void)({ const Value t44428 = P14_23159; ({ const Value t44429[] = {l_23173, old3_23168, Value(Jmax(1.0, (0.16 * num(get(P14_23159, NM(200), SITE(28342))))))}; invoke(t44428, NM(213), SITE(28343), t44429, uint32_t(3)); }); });
if (((up6_23162 > 1.6) && less(get(P14_23159, NM(200), SITE(28344)), Value(2.0), 1))) {
(void)({ const Value t44430 = P14_23159; ({ const Value t44431[] = {listed({listed({listed({Value(a2_23160), Value((up6_23162 * 0.3))}), listed({Value((a2_23160 + (w_23161 / n3_23174))), Value((up6_23162 * 0.95))})}), listed({listed({Value((a2_23160 + w_23161)), Value((up6_23162 * 0.3))}), listed({Value(((a2_23160 + w_23161) - (w_23161 / n3_23174))), Value((up6_23162 * 0.95))})})}), old3_23168, Value(0.8)}; invoke(t44430, NM(213), SITE(28345), t44431, uint32_t(3)); }); });
}
(void)({ const Value t44432 = P14_23159; ({ const Value t44433[] = {Value((a2_23160 - 0.5)), Value((up6_23162 - 0.16)), Value((w_23161 + 1.0)), Value(0.26), old3_23168}; invoke(t44432, NM(212), SITE(28346), t44433, uint32_t(5)); }); });
(void)({ const Value t44434 = P14_23159; ({ const Value t44435[] = {add(Value(a2_23160), ({ const Value t44436 = get(o_23166, NM(1538), SITE(28347)); !t44436.none() ? t44436 : Value(1.6); })), Value((up6_23162 + 0.1)), Value((w_23161 - num(({ const Value t44437 = get(o_23166, NM(1538), SITE(28348)); !t44437.none() ? t44437 : Value(1.6); })))), Value(h4_23170), paint4_23171}; invoke(t44434, NM(212), SITE(28349), t44435, uint32_t(5)); }); });
if (less(get(P14_23159, NM(200), SITE(28350)), Value(3.0), 1)) {
{
Value b_23176 = Value(array());
{ double y_23177 = (up6_23162 + 0.5);
for (; (y_23177 < (up6_23162 + h4_23170)); (void)(y_23177 = (y_23177 + 0.42))) {
(void)({ const Value t44439 = b_23176; ({ const Value t44440[] = {listed({listed({Value((a2_23160 + 1.6)), Value(y_23177)}), listed({Value((a2_23160 + w_23161)), Value(y_23177)})})}; invoke(t44439, NM(5), SITE(28351), t44440, uint32_t(1)); }); });
} }
(void)({ const Value t44441 = P14_23159; ({ const Value t44442[] = {b_23176, ({ const Value t44443 = K_23158; ({ const Value t44444[] = {G.BLACK11_2070, Value(0.15)}; invoke(t44443, NM(198), SITE(28352), t44444, uint32_t(2)); }); }), Value(0.6)}; invoke(t44441, NM(213), SITE(28353), t44442, uint32_t(3)); }); });
}
}
(void)({ const Value t44445 = P14_23159; ({ const Value t44446[] = {Value((a2_23160 + (w_23161 * 0.44))), Value((up6_23162 + 0.1)), Value(0.8), Value(1.8), ({ const Value t44447[] = {K_23158, ({ const Value t44448[] = {Value((u_23164 + 12.0))}; call(r_23163, undefined, t44448, uint32_t(1)); }), G.KEROSENE_2115}; call(G.pane3_2077, undefined, t44447, uint32_t(3)); })}; invoke(t44445, NM(212), SITE(28354), t44446, uint32_t(5)); }); });
(void)({ const Value t44449 = P14_23159; ({ const Value t44450[] = {Value((a2_23160 + (w_23161 * 0.7))), Value((up6_23162 + 0.9)), Value(0.9), Value(0.9), ({ const Value t44451[] = {K_23158, ({ const Value t44452[] = {Value((u_23164 + 13.0))}; call(r_23163, undefined, t44452, uint32_t(1)); }), G.KEROSENE_2115}; call(G.pane3_2077, undefined, t44451, uint32_t(3)); })}; invoke(t44449, NM(212), SITE(28355), t44450, uint32_t(5)); }); });
(void)({ const Value t44453 = P14_23159; ({ const Value t44454[] = {listed({listed({listed({Value((a2_23160 - 0.4)), Value((up6_23162 + 0.95))}), listed({Value((a2_23160 + 1.6)), Value((up6_23162 + 0.95))})}), listed({listed({Value((a2_23160 - 0.3)), Value(up6_23162)}), listed({Value((a2_23160 - 0.3)), Value((up6_23162 + h4_23170))})}), listed({listed({Value((a2_23160 + 0.6)), Value(up6_23162)}), listed({Value((a2_23160 + 0.6)), Value((up6_23162 + 0.95))})})}), old3_23168, Value(Jmax(0.8, (0.09 * num(get(P14_23159, NM(200), SITE(28356))))))}; invoke(t44453, NM(213), SITE(28357), t44454, uint32_t(3)); }); });
if (less(({ const Value t44455[] = {Value((u_23164 + 7.0))}; call(r_23163, undefined, t44455, uint32_t(1)); }), Value(0.55), 0)) {
(void)({ const Value t44456 = P14_23159; ({ const Value t44457[] = {listed({listed({Value((a2_23160 - 0.9)), Value(((up6_23162 + h4_23170) - 0.1))}), listed({Value((a2_23160 - 0.1)), Value(((up6_23162 + h4_23170) + 1.5))}), listed({Value(((a2_23160 + w_23161) + 0.1)), Value(((up6_23162 + h4_23170) + 1.5))}), listed({Value(((a2_23160 + w_23161) + 0.9)), Value(((up6_23162 + h4_23170) - 0.1))})}), roof4_23169}; invoke(t44456, NM(211), SITE(28358), t44457, uint32_t(2)); }); });
} else {
(void)({ const Value t44458 = P14_23159; ({ const Value t44459[] = {listed({listed({Value((a2_23160 - 0.8)), Value(((up6_23162 + h4_23170) - 0.2))}), listed({Value((a2_23160 + (w_23161 / 2.0))), Value(((up6_23162 + h4_23170) + 1.9))}), listed({Value(((a2_23160 + w_23161) + 0.8)), Value(((up6_23162 + h4_23170) - 0.2))})}), roof4_23169}; invoke(t44458, NM(211), SITE(28359), t44459, uint32_t(2)); }); });
}
if (less(get(P14_23159, NM(200), SITE(28360)), Value(3.0), 1)) {
{
Value b_23178 = Value(array());
{ double e_23179 = 1.0;
for (; (e_23179 < 8.0); (e_23179 = (e_23179 + 1.0))) {
(void)({ const Value t44461 = b_23178; ({ const Value t44462[] = {listed({listed({({ const Value t44463[] = {Value((a2_23160 - 0.8)), Value(((a2_23160 + w_23161) + 0.8)), Value((e_23179 / 8.0))}; call(G.mix_26, undefined, t44463, uint32_t(3)); }), Value((up6_23162 + h4_23170))}), listed({({ const Value t44464[] = {Value((a2_23160 - 0.1)), Value(((a2_23160 + w_23161) + 0.1)), Value((e_23179 / 8.0))}; call(G.mix_26, undefined, t44464, uint32_t(3)); }), Value(((up6_23162 + h4_23170) + 1.3))})})}; invoke(t44461, NM(5), SITE(28361), t44462, uint32_t(1)); }); });
} }
if (less(({ const Value t44465[] = {Value((u_23164 + 7.0))}; call(r_23163, undefined, t44465, uint32_t(1)); }), Value(0.55), 0)) {
(void)({ const Value t44466 = P14_23159; ({ const Value t44467[] = {b_23178, ({ const Value t44468 = K_23158; ({ const Value t44469[] = {G.BLACK11_2070, Value(0.14)}; invoke(t44468, NM(198), SITE(28362), t44469, uint32_t(2)); }); }), Value(0.6)}; invoke(t44466, NM(213), SITE(28363), t44467, uint32_t(3)); }); });
}
}
}
if (((up6_23162 > 1.0) && !truthy(down5_23172))) {
{
(void)({ const Value t44470 = P14_23159; ({ const Value t44471[] = {listed({listed({listed({Value((a2_23160 - 0.4)), Value(0.0)}), listed({Value((a2_23160 + 0.5)), Value(up6_23162)})}), listed({listed({Value((a2_23160 + 0.1)), Value(0.0)}), listed({Value((a2_23160 + 1.0)), Value(up6_23162)})}), listed({listed({Value((a2_23160 - 0.15)), Value((up6_23162 * 0.3))}), listed({Value((a2_23160 + 0.35)), Value((up6_23162 * 0.3))})}), listed({listed({Value((a2_23160 + 0.15)), Value((up6_23162 * 0.62))}), listed({Value((a2_23160 + 0.68)), Value((up6_23162 * 0.62))})})}), old3_23168, Value(1.0)}; invoke(t44470, NM(213), SITE(28364), t44471, uint32_t(3)); }); });
}
}
return undefined;
}
// function 72209
Value w2712(const Call& c) { (void)c;   const double X_23452 = num(c.fn->held_()[0]);  Value q2_23454 = c[0]; 
return Value((equal(get(q2_23454, NM(149), SITE(28805)), TX(1982)) && (std::fabs((num(get(q2_23454, NM(64), SITE(28806))) - X_23452)) < 78.0)));
}
// tower4 82540
Value f2899(Value K_25261, Value P14_25262, double i_25263, double w_25264, double fl_25265) { Globals& G = *now_; 
const Value t49004 = K_25261; needObject(t49004); Value c2_25266 = get(t49004, NM(110), SITE(30807)); Value L2_25267 = get(t49004, NM(154), SITE(30808)); Value mat5_25269 = ({ const Value t49005[] = {K_25261}; call(G.near6_2075, undefined, t49005, uint32_t(1)); }); double F6_25270 = 3.25; double form_25271 = double(i32((num(f2900(1.0, i_25263)) * 4.0)) | i32(0.0)); double y02_25272 = 8.0; double H6_25273 = (y02_25272 + (fl_25265 * F6_25270)); Value wall4_25274 = ({ const Value t49006[] = {((form_25271 == 1.0) ? listed({Value(206.0), Value(218.0), Value(220.0)}) : ({ Value t49007 = G.PASTEL_2308; element(t49007, double(i32((num(f2900(2.0, i_25263)) * 8.0)) | i32(0.0))); }))}; call(mat5_25269, undefined, t49006, uint32_t(1)); }); Value pale2_25275 = ({ const Value t49008[] = {listed({Value(242.0), Value(240.0), Value(234.0)})}; call(mat5_25269, undefined, t49008, uint32_t(1)); }); Value glassy_25276 = ({ const Value t49009 = K_25261; ({ const Value t49010[] = {({ const Value t49011 = K_25261; ({ const Value t49012[] = {({ const Value t49013 = K_25261; ({ const Value t49014[] = {({ const Value t49015 = L2_25267; ({ const Value t49016[] = {listed({Value(96.0), Value(142.0), Value(158.0)})}; invoke(t49015, NM(237), SITE(30809), t49016, uint32_t(1)); }); }), get(L2_25267, NM(246), SITE(30810)), Value(0.28)}; invoke(t49013, NM(199), SITE(30811), t49014, uint32_t(3)); }); }), get(L2_25267, NM(63), SITE(30812)), Value(0.1)}; invoke(t49011, NM(199), SITE(30813), t49012, uint32_t(3)); }); })}; invoke(t49009, NM(198), SITE(30814), t49010, uint32_t(1)); }); }); Value col_25277 = ({ Value t49018 = G.NEON3_2073; element(t49018, ({ Value t49017 = listed({TX(2049), TX(2051), TX(2050), TX(2052)}); element(t49017, double(i32((num(f2900(3.0, i_25263)) * 4.0)) | i32(0.0))); })); }); bool big3_25278 = less(get(P14_25262, NM(200), SITE(30815)), Value(2.4), 1);
(void)({ const Value t49019 = P14_25262; ({ const Value t49020[] = {Value((-1.6)), Value((-1.5)), Value((w_25264 + 3.2)), Value((y02_25272 + 1.5)), ({ const Value t49021[] = {listed({Value(222.0), Value(216.0), Value(202.0)})}; call(mat5_25269, undefined, t49021, uint32_t(1)); })}; invoke(t49019, NM(212), SITE(30816), t49020, uint32_t(5)); }); });
(void)({ const Value t49022 = P14_25262; ({ const Value t49023[] = {Value(0.6), Value(0.4), Value((w_25264 - 1.2)), Value(4.0), ({ const Value t49024 = K_25261; ({ const Value t49025[] = {({ const Value t49026 = K_25261; ({ const Value t49027[] = {({ const Value t49028 = L2_25267; ({ const Value t49029[] = {listed({Value(88.0), Value(116.0), Value(124.0)})}; invoke(t49028, NM(237), SITE(30817), t49029, uint32_t(1)); }); }), listed({Value(255.0), Value(222.0), Value(170.0)}), Value((0.75 * num(({ const Value t49030 = L2_25267; ({ const Value t49031[] = {Value(0.35), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t49030, NM(81), SITE(30818), t49031, uint32_t(4)); }); }))))}; invoke(t49026, NM(199), SITE(30819), t49027, uint32_t(3)); }); })}; invoke(t49024, NM(198), SITE(30820), t49025, uint32_t(1)); }); })}; invoke(t49022, NM(212), SITE(30821), t49023, uint32_t(5)); }); });
(void)f229(K_25261, P14_25262, Value(0.6), 0.4, (w_25264 - 1.2), 4.0, Value(i_25263), ({ const Value t49032 = L2_25267; ({ const Value t49033[] = {Value(0.35), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t49032, NM(81), SITE(30822), t49033, uint32_t(4)); }); }));
(void)({ const Value t49034 = P14_25262; ({ const Value t49035[] = {Value((-2.0)), Value((y02_25272 - 0.7)), Value((w_25264 + 4.0)), Value(0.9), pale2_25275}; invoke(t49034, NM(212), SITE(30823), t49035, uint32_t(5)); }); });
for (Walk t49036(listed({Value(0.06), Value(0.5), Value(0.94)})); t49036.next();) { Value e_25280 = t49036.now();
(void)({ Value t49043 = ({ const Value t49037[] = {K_25261, ({ const Value t49038 = P14_25262; ({ const Value t49039[] = {Value(0.0)}; invoke(t49038, NM(90), SITE(30824), t49039, uint32_t(1)); }); }), ({ const Value t49040 = P14_25262; ({ const Value t49041[] = {Value(y02_25272)}; invoke(t49040, NM(207), SITE(30825), t49041, uint32_t(1)); }); }), get(P14_25262, NM(200), SITE(30826)), get(P14_25262, NM(205), SITE(30827))}; call(G.pen5_2078, undefined, t49037, uint32_t(5)); }); double t49044 = (w_25264 * num(e_25280)); double t49045 = double(i32((i_25263 + (num(e_25280) * 9.0))) | i32(0.0)); f2823(K_25261, t49043, Value(t49044), Value(5.4), Value(t49045), ({ const Value t49042[] = {G.LEAF3_2431}; call(mat5_25269, undefined, t49042, uint32_t(1)); }), undefined); });
}
(void)({ const Value t49046 = P14_25262; ({ const Value t49047[] = {Value(0.0), Value(y02_25272), Value(w_25264), Value((H6_25273 - y02_25272)), wall4_25274}; invoke(t49046, NM(212), SITE(30828), t49047, uint32_t(5)); }); });
(void)({ const Value t49048 = P14_25262; ({ const Value t49049[] = {Value((w_25264 * 0.04)), Value(y02_25272), Value((w_25264 * 0.92)), Value((H6_25273 - y02_25272)), glassy_25276, Value(false)}; invoke(t49048, NM(212), SITE(30829), t49049, uint32_t(6)); }); });
if (less(get(L2_25267, NM(189), SITE(30830)), Value(0.01), 1)) {
{ double g_25281 = 0.0;
for (; (g_25281 < 7.0); (g_25281 = (g_25281 + 1.0))) {
{
Value on13_25282 = ({ const Value t49051 = L2_25267; ({ const Value t49052[] = {({ const Value t49053[] = {Value(i_25263), Value(g_25281), Value(5.0)}; call(G.hash_29, undefined, t49053, uint32_t(3)); }), ({ const Value t49054[] = {Value(i_25263), Value(g_25281), Value(6.0)}; call(G.hash_29, undefined, t49054, uint32_t(3)); })}; invoke(t49051, NM(239), SITE(30831), t49052, uint32_t(2)); }); });
if (less(on13_25282, Value(0.03), 0)) {
continue;
}
(void)({ const Value t49055 = c2_25266; invoke(t49055, NM(141), SITE(30832), nullptr, uint32_t(0)); });
double n3_25283 = 6.0;
{ double f3_25284 = 0.0;
for (; (f3_25284 < fl_25265); (f3_25284 = (f3_25284 + 1.0))) {
{ double e_25285 = 0.0;
for (; (e_25285 < n3_25283); (e_25285 = (e_25285 + 1.0))) {
if (({ double t49059 = double(i32((num(({ const Value t49058[] = {Value(i_25263), Value(f3_25284), Value(e_25285)}; call(G.hash_29, undefined, t49058, uint32_t(3)); })) * 7.0)) | i32(0.0)); (t49059 == g_25281); })) {
(void)({ const Value t49060 = c2_25266; ({ const Value t49061[] = {({ const Value t49062 = P14_25262; ({ const Value t49063[] = {Value((w_25264 * (0.06 + ((e_25285 * 0.9) / n3_25283))))}; invoke(t49062, NM(90), SITE(30833), t49063, uint32_t(1)); }); }), ({ const Value t49064 = P14_25262; ({ const Value t49065[] = {Value(((y02_25272 + (f3_25284 * F6_25270)) + 2.7))}; invoke(t49064, NM(207), SITE(30834), t49065, uint32_t(1)); }); }), Value(Jmax(1.2, ((w_25264 * 0.11) * num(get(P14_25262, NM(200), SITE(30835)))))), Value(Jmax(1.1, (2.0 * num(get(P14_25262, NM(200), SITE(30836))))))}; invoke(t49060, NM(235), SITE(30837), t49061, uint32_t(4)); }); });
}
} }
} }
(void)({ const Value t49068 = ({ const Value t49066 = K_25261; ({ const Value t49067[] = {((g_25281 == 2.0) ? listed({Value(186.0), Value(214.0), Value(255.0)}) : G.WARM16_2430), Value((0.84 * num(on13_25282)))}; invoke(t49066, NM(198), SITE(30838), t49067, uint32_t(2)); }); }); set(c2_25266, NM(49), t49068, SITE(30839)); t49068; });
(void)({ const Value t49069 = c2_25266; invoke(t49069, NM(143), SITE(30840), nullptr, uint32_t(0)); });
}
} }
}
(void)({ const Value t49070 = c2_25266; invoke(t49070, NM(141), SITE(30841), nullptr, uint32_t(0)); });
{ double f3_25286 = 0.0;
for (; (f3_25286 <= fl_25265); (f3_25286 = (f3_25286 + 1.0))) {
{
Value y_25287 = ({ const Value t49072 = P14_25262; ({ const Value t49073[] = {Value((y02_25272 + (f3_25286 * F6_25270)))}; invoke(t49072, NM(207), SITE(30842), t49073, uint32_t(1)); }); }); double q2_25288 = ({ double t49074 = (f3_25286 * 0.42); (t49074 + (num(f2900(4.0, i_25263)) * 6.0)); }); double a2_25289 = ((form_25271 == 0.0) ? ((-0.2) - (1.5 * (0.5 + (0.5 * std::sin(q2_25288))))) : ((form_25271 == 1.0) ? (-0.3) : ((form_25271 == 2.0) ? (truthy(Jmod(double(i32(f3_25286) >> (u32(2.0) & 31)), 2.0)) ? (-1.6) : (-0.2)) : (-1.2)))); double b_25290 = ((form_25271 == 0.0) ? ((w_25264 + 0.2) + (1.5 * (0.5 + (0.5 * std::sin((q2_25288 + 2.4)))))) : ((form_25271 == 1.0) ? (w_25264 + 0.3) : ((form_25271 == 2.0) ? (truthy(Jmod(double(i32(f3_25286) >> (u32(2.0) & 31)), 2.0)) ? (w_25264 + 0.2) : (w_25264 + 1.6)) : (w_25264 + 1.2))));
(void)({ const Value t49075 = c2_25266; ({ const Value t49076[] = {({ const Value t49077 = P14_25262; ({ const Value t49078[] = {Value(a2_25289)}; invoke(t49077, NM(90), SITE(30843), t49078, uint32_t(1)); }); }), y_25287}; invoke(t49075, NM(148), SITE(30844), t49076, uint32_t(2)); }); });
(void)({ const Value t49079 = c2_25266; ({ const Value t49080[] = {({ const Value t49081 = P14_25262; ({ const Value t49082[] = {Value(b_25290)}; invoke(t49081, NM(90), SITE(30845), t49082, uint32_t(1)); }); }), y_25287}; invoke(t49079, NM(147), SITE(30846), t49080, uint32_t(2)); }); });
}
} }
(void)({ const Value t49083 = pale2_25275; set(c2_25266, NM(140), t49083, SITE(30847)); t49083; });
(void)({ const double t49084 = Jmax(1.1, (0.5 * num(get(P14_25262, NM(200), SITE(30848))))); set(c2_25266, NM(144), Value(t49084), SITE(30849)); t49084; });
(void)({ const Value t49085 = c2_25266; invoke(t49085, NM(145), SITE(30850), nullptr, uint32_t(0)); });
if (big3_25278) {
{
(void)({ const double t49086 = 0.7; set(c2_25266, NM(144), Value(t49086), SITE(30851)); t49086; });
(void)({ const Value t49089 = ({ const Value t49087 = K_25261; ({ const Value t49088[] = {get(K_25261, NM(204), SITE(30852)), Value(0.3)}; invoke(t49087, NM(198), SITE(30853), t49088, uint32_t(2)); }); }); set(c2_25266, NM(140), t49089, SITE(30854)); t49089; });
(void)({ const Value t49090 = c2_25266; invoke(t49090, NM(141), SITE(30855), nullptr, uint32_t(0)); });
{ double f3_25291 = 0.0;
for (; (f3_25291 < fl_25265); (f3_25291 = (f3_25291 + 1.0))) {
{
Value y_25292 = ({ const Value t49092 = P14_25262; ({ const Value t49093[] = {Value(((y02_25272 + (f3_25291 * F6_25270)) + 1.15))}; invoke(t49092, NM(207), SITE(30856), t49093, uint32_t(1)); }); });
(void)({ const Value t49094 = c2_25266; ({ const Value t49095[] = {({ const Value t49096 = P14_25262; ({ const Value t49097[] = {Value((-0.2))}; invoke(t49096, NM(90), SITE(30857), t49097, uint32_t(1)); }); }), y_25292}; invoke(t49094, NM(148), SITE(30858), t49095, uint32_t(2)); }); });
(void)({ const Value t49098 = c2_25266; ({ const Value t49099[] = {({ const Value t49100 = P14_25262; ({ const Value t49101[] = {Value((w_25264 * 0.3))}; invoke(t49100, NM(90), SITE(30859), t49101, uint32_t(1)); }); }), y_25292}; invoke(t49098, NM(147), SITE(30860), t49099, uint32_t(2)); }); });
(void)({ const Value t49102 = c2_25266; ({ const Value t49103[] = {({ const Value t49104 = P14_25262; ({ const Value t49105[] = {Value((w_25264 * 0.68))}; invoke(t49104, NM(90), SITE(30861), t49105, uint32_t(1)); }); }), y_25292}; invoke(t49102, NM(148), SITE(30862), t49103, uint32_t(2)); }); });
(void)({ const Value t49106 = c2_25266; ({ const Value t49107[] = {({ const Value t49108 = P14_25262; ({ const Value t49109[] = {Value((w_25264 + 0.2))}; invoke(t49108, NM(90), SITE(30863), t49109, uint32_t(1)); }); }), y_25292}; invoke(t49106, NM(147), SITE(30864), t49107, uint32_t(2)); }); });
}
} }
(void)({ const Value t49110 = c2_25266; invoke(t49110, NM(145), SITE(30865), nullptr, uint32_t(0)); });
}
}
if (!(form_25271 == 1.0)) {
(void)({ const Value t49111 = P14_25262; ({ const Value t49112[] = {Value((w_25264 * 0.44)), Value(y02_25272), Value((w_25264 * 0.1)), Value(((H6_25273 - y02_25272) + 2.0)), wall4_25274}; invoke(t49111, NM(212), SITE(30866), t49112, uint32_t(5)); }); });
}
if ((form_25271 == 1.0)) {
{
(void)({ const Value t49113 = P14_25262; ({ const Value t49114[] = {listed({listed({Value(0.0), Value(H6_25273)}), listed({Value((w_25264 * 0.2)), Value((H6_25273 + 3.4))}), listed({Value(w_25264), Value((H6_25273 + 6.4))}), listed({Value(w_25264), Value(H6_25273)})}), wall4_25274}; invoke(t49113, NM(211), SITE(30867), t49114, uint32_t(2)); }); });
(void)({ const Value t49115 = P14_25262; ({ const Value t49116[] = {listed({listed({Value((w_25264 * 0.08)), Value((H6_25273 + 0.5))}), listed({Value((w_25264 * 0.22)), Value((H6_25273 + 2.8))}), listed({Value((w_25264 * 0.94)), Value((H6_25273 + 5.4))}), listed({Value((w_25264 * 0.94)), Value((H6_25273 + 0.5))})}), glassy_25276}; invoke(t49115, NM(211), SITE(30868), t49116, uint32_t(2)); }); });
}
} else {
if ((form_25271 == 3.0)) {
{ double e_25293 = 0.0;
for (; (e_25293 < 3.0); (e_25293 = (e_25293 + 1.0))) {
(void)({ const Value t49118 = P14_25262; ({ const Value t49119[] = {Value((w_25264 * (0.12 + (0.1 * e_25293)))), Value((H6_25273 + (e_25293 * 3.0))), Value((w_25264 * (0.76 - (0.2 * e_25293)))), Value(3.0), (truthy(double(i32(e_25293) & i32(1.0))) ? pale2_25275 : wall4_25274)}; invoke(t49118, NM(212), SITE(30869), t49119, uint32_t(5)); }); });
} }
} else {
(void)({ const Value t49120 = P14_25262; ({ const Value t49121[] = {Value((w_25264 * 0.2)), Value(H6_25273), Value((w_25264 * 0.6)), Value(4.4), pale2_25275}; invoke(t49120, NM(212), SITE(30870), t49121, uint32_t(5)); }); });
}
}
if (less(get(L2_25267, NM(189), SITE(30871)), Value(0.01), 1)) {
{
(void)({ const Value t49122[] = {K_25261, P14_25262, ((form_25271 == 1.0) ? listed({listed({listed({Value(0.0), Value((H6_25273 + 0.3))}), listed({Value((w_25264 * 0.2)), Value((H6_25273 + 3.7))}), listed({Value(w_25264), Value((H6_25273 + 6.7))})})}) : listed({listed({listed({Value((w_25264 * 0.1)), Value((H6_25273 + 0.4))}), listed({Value((w_25264 * 0.9)), Value((H6_25273 + 0.4))})}), listed({listed({Value((w_25264 * 0.44)), Value(y02_25272)}), listed({Value((w_25264 * 0.44)), Value(H6_25273)})})})), col_25277, Value(1.3), ({ const Value t49123 = L2_25267; ({ const Value t49124[] = {f2900(7.0, i_25263), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t49123, NM(81), SITE(30872), t49124, uint32_t(4)); }); })}; call(G.tube4_2080, undefined, t49122, uint32_t(6)); });
(void)({ const Value t49125 = P14_25262; ({ const Value t49126[] = {Value((w_25264 * 0.5)), Value((H6_25273 + ((form_25271 == 1.0) ? 7.0 : 9.5))), Value(0.35), ({ const Value t49127 = K_25261; ({ const Value t49128[] = {listed({Value(255.0), Value(74.0), Value(61.0)}), get(L2_25267, NM(189), SITE(30873))}; invoke(t49127, NM(198), SITE(30874), t49128, uint32_t(2)); }); }), Value(false)}; invoke(t49125, NM(215), SITE(30875), t49126, uint32_t(5)); }); });
}
}
return undefined;
}
// roofAt 84125
double f2932(Value h4_25526, Value X_25527, Value z_25528, Value sd_25529) { Globals& G = *now_; 
double rag_25530 = ({ double t49751 = (6.0 + (num(z_25528) * 0.035)); (t49751 * num(({ const Value t49748[] = {sd_25529, Value(7010.0), Value(({ double t49750 = ({ double t49749 = Jmod(num(get(h4_25526, NM(86), SITE(31317))), 97.0); (t49749 + (num(z_25528) / 60.0)); }); (t49750 + (num(X_25527) / (30.0 + (num(z_25528) * 0.12)))); }))}; call(G.noise_30, undefined, t49748, uint32_t(3)); }))); }); double d_25531 = ({ double t49756 = ((({ double t49752 = (num(X_25527) - num(get(h4_25526, NM(75), SITE(31318)))); Jmin(t49752, (num(get(h4_25526, NM(76), SITE(31319))) - num(X_25527))); }) + rag_25530) - 4.0); (t49756 - (less(z_25528, Value(40.0), 1) ? ({ double t49755 = (num(z_25528) * 0.05); (t49755 * (0.5 + (0.5 * num(({ const Value t49753[] = {sd_25529, Value(7011.0), Value(({ double t49754 = Jmod(num(get(h4_25526, NM(86), SITE(31320))), 89.0); (t49754 + (num(z_25528) / 90.0)); }))}; call(G.noise_30, undefined, t49753, uint32_t(3)); }))))); }) : 0.0)); });
if ((d_25531 <= 0.0)) {
return (-9.0);
}
double side7_25532 = (1.0 - std::exp(((-d_25531) / (equal(get(h4_25526, NM(9), SITE(31321)), TX(2091)) ? 46.0 : 62.0)))); double u_25533 = (num(z_25528) / num(get(h4_25526, NM(109), SITE(31322)))); double arch4_25534 = (equal(get(h4_25526, NM(9), SITE(31323)), TX(2091)) ? std::sqrt(Jmax(0.12, (1.0 - ((0.86 * u_25533) * u_25533)))) : (1.0 - ((0.28 * u_25533) * u_25533))); double rough_25535 = ({ double t49761 = (1.0 + ({ double t49758 = (equal(get(h4_25526, NM(9), SITE(31324)), TX(2091)) ? 0.1 : 0.055); (t49758 * num(({ const Value t49757[] = {sd_25529, Value(7012.0), add(Value((num(X_25527) / (24.0 + (num(z_25528) * 0.1)))), z_25528)}; call(G.noise_30, undefined, t49757, uint32_t(3)); }))); })); (t49761 + (0.05 * num(({ const Value t49759[] = {sd_25529, Value(7013.0), Value(({ double t49760 = (num(X_25527) / (7.0 + (num(z_25528) * 0.03))); (t49760 + (num(z_25528) * 3.0)); }))}; call(G.noise_30, undefined, t49759, uint32_t(3)); })))); });
return Jmax((-9.0), (5.0 + ((((num(get(h4_25526, NM(407), SITE(31325))) * arch4_25534) * side7_25532) - 4.0) * rough_25535)));
}
// y 85574
Value f2964(double X_25759, Value K_25746, Value Q_25747, double drop3_25750, Value z_25748) { 
return ({ const Value t50198 = K_25746; ({ const Value t50199[] = {Value((num(({ const Value t50200 = Q_25747; ({ const Value t50201[] = {Value(X_25759)}; invoke(t50200, NM(342), SITE(31629), t50201, uint32_t(1)); }); })) - drop3_25750)), z_25748}; invoke(t50198, NM(269), SITE(31630), t50199, uint32_t(2)); }); });
}
// function 92071
Value w3388(const Call& c) { (void)c;     Value v_28801 = c[0]; 
return Value((num(v_28801) * 0.94));
}
// function 92176
Value w3409(const Call& c) { (void)c;   const Value c2_28840 = c.fn->held_()[0]; const Value PX_28845 = c.fn->held_()[1]; const Value zn_28865 = c.fn->held_()[2]; const double Zn_28837 = num(c.fn->held_()[3]); const double H6_28839 = num(c.fn->held_()[4]); const Value a0_28862 = c.fn->held_()[5]; const Value b0_28863 = c.fn->held_()[6]; const Value PY_28846 = c.fn->held_()[7]; const Value world_28844 = c.fn->held_()[8];  Value X_28907 = c[0]; Value i_28908 = c[1]; 
return ({ const Value t57444 = c2_28840; const Value t57445 = element(t57444, (truthy(i_28908) ? TX(89) : TX(90))); ({ const Value t57446[] = {({ const Value t57447[] = {X_28907, Value(f3399(X_28907, Zn_28837, H6_28839, a0_28862, b0_28863))}; call(PX_28845, undefined, t57447, uint32_t(2)); }), ({ double t57448 = f3399(X_28907, Zn_28837, H6_28839, a0_28862, b0_28863); f3400(X_28907, Value(t57448), Value((f3398(X_28907, H6_28839, a0_28862, b0_28863) - 0.1)), PY_28846, world_28844); })}; call(t57445, t57444, t57446, uint32_t(2)); }); });
}
// function 92454
Value w3432(const Call& c) { (void)c;     Value q3_29118 = c[0]; 
return Value(((equal(get(q3_29118, NM(70), SITE(36152)), TX(1895)) || equal(get(q3_29118, NM(70), SITE(36153)), TX(2191))) ? 1.0 : 0.0));
}
// function 92641
Value w3452(const Call& c) { (void)c;   const double x_29202 = num(c.fn->held_()[0]); const double w_29218 = num(c.fn->held_()[1]); Box* y_29212 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double h4_29219 = num(c.fn->held_()[3]);  Value u_29221 = c[0]; 
return listed({listed({Value((x_29202 + (num(u_29221) * w_29218))), y_29212->v}), listed({Value((x_29202 + (num(u_29221) * w_29218))), add(y_29212->v, Value(h4_29219))})});
}
// function 93066
Value w3482(const Call& c) { (void)c;     Value __29449 = c[0]; Value e_29450 = c[1]; 
return listed({listed({Value(((-15.0) + (num(e_29450) * 3.0))), Value(0.5)}), listed({Value(((-15.0) + (num(e_29450) * 3.0))), Value(9.5)})});
}
// ledwall 93479
Value f3510(Value K_29750, Value i_29751, Value T4_29752) { Globals& G = *now_; 
Value P14_29753 = ({ const Value t59853[] = {K_29750, T4_29752}; call(G.at6_2906, undefined, t59853, uint32_t(2)); }); Value f3_29754 = ({ const Value t59854[] = {K_29750}; call(G.near6_2075, undefined, t59854, uint32_t(1)); }); Value s2_29755 = get(i_29751, NM(86), SITE(37046));
(void)({ const Value t59855 = P14_29753; ({ const Value t59856[] = {Value((-13.0)), Value(0.0), Value(26.0), Value(40.0), ({ const Value t59857[] = {listed({Value(110.0), Value(116.0), Value(122.0)})}; call(f3_29754, undefined, t59857, uint32_t(1)); })}; invoke(t59855, NM(212), SITE(37047), t59856, uint32_t(5)); }); });
(void)({ const Value t59858[] = {K_29750, P14_29753, Value((-12.4)), Value(1.0), Value(24.8), Value(38.0), Value(9.0), Value(11.0), s2_29755, made(SHAPE(527), {Value(0.84), Value(0.6), Value(0.9)})}; call(G.panes4_2808, undefined, t59858, uint32_t(10)); });
(void)({ const Value t59859[] = {K_29750, P14_29753, Value((-11.0)), Value(21.0), Value(22.0), Value(13.0), Value(0.0), s2_29755}; call(G.face2_2915, undefined, t59859, uint32_t(8)); });
(void)({ const Value t59860[] = {K_29750, P14_29753, Value((-12.0)), Value(40.6), Value(24.0), Value(4.6), ({ const Value t59861[] = {get(G.WORD_2798, NM(1622), SITE(37048)), ({ const Value t59862 = T4_29752; ({ const Value t59863[] = {Value(1.0)}; invoke(t59862, NM(108), SITE(37049), t59863, uint32_t(1)); }); })}; call(G.pickOf2_2856, undefined, t59861, uint32_t(2)); }), ({ Value t59865 = G.BAND_2788; element(t59865, ({ const Value t59864[] = {s2_29755, Value(8.0)}; call(G.mod2_2855, undefined, t59864, uint32_t(2)); })); }), Value(object())}; call(G.plate3_2807, undefined, t59860, uint32_t(9)); });
return undefined;
}
Value w3510(const Call& c) { (void)c;  return Value(f3510(c[0], c[1], c[2])); }
// most 97478
Value f3575(double x_30202, Value s2_30203, double h0_30204, double h1_30205, double k_30173, Value m3_30175, double k2_30174, double foot7_30180, double W8_30171, Value d_30178) { 
if ((h1_30205 <= h0_30204)) {
return null;
}
Value n4_30206 = construct(global(NM(375), SITE(37555)), nullptr, uint32_t(0)); double dx_30207 = Jmax(1.0, double(i32(((k_30173 * num(m3_30175)) * 0.22)) | i32(0.0))); double dy_30208 = Jmax(1.0, double(i32(((k2_30174 * num(m3_30175)) * 0.16)) | i32(0.0)));
Value best2_30209 = null;
{ double y_30210 = Jmax(0.0, (foot7_30180 - Jround(((h1_30205 * k2_30174) * num(m3_30175)))));
for (; ({ double t60794 = y_30210; (t60794 < (foot7_30180 - ((h0_30204 * k2_30174) * num(m3_30175)))); }); (void)(y_30210 = (y_30210 + dy_30208))) {
{ double e_30211 = 0.0;
for (; ({ double t60796 = e_30211; (t60796 < ((5.0 * k_30173) * num(m3_30175))); }); (void)(e_30211 = (e_30211 + dx_30207))) {
{
double X_30212 = (x_30202 + (num(s2_30203) * e_30211));
if (((X_30212 < 0.0) || (X_30212 >= W8_30171))) {
break;
}
double q2_30213 = (((y_30210 * W8_30171) + X_30212) * 4.0);
if ((less(element(d_30178, (q2_30213 + 3.0)), Value(200.0), 0) || (({ Value t60797 = element(d_30178, (q2_30213 + 2.0)); less(t60797, Value((num(element(d_30178, q2_30213)) - 8.0)), 1); }) && less(({ Value t60799 = ({ Value t60798 = element(d_30178, q2_30213); add(t60798, element(d_30178, (q2_30213 + 1.0))); }); add(t60799, element(d_30178, (q2_30213 + 2.0))); }), Value(290.0), 0)))) {
continue;
}
double id_30214 = ({ double t60801 = ({ double t60800 = double(int32_t(u32(double(i32(num(element(d_30178, q2_30213))) >> (u32(4.0) & 31))) << (u32(8.0) & 31))); double(i32(t60800) | i32(double(int32_t(u32(double(i32(num(element(d_30178, (q2_30213 + 1.0)))) >> (u32(4.0) & 31))) << (u32(4.0) & 31))))); }); double(i32(t60801) | i32(double(i32(num(element(d_30178, (q2_30213 + 2.0)))) >> (u32(4.0) & 31)))); });
Value v_30215 = ({ const Value t60802 = n4_30206; ({ const Value t60803[] = {Value(id_30214)}; invoke(t60802, NM(159), SITE(37556), t60803, uint32_t(1)); }); });
if (!truthy(v_30215)) {
(void)({ const Value t60804 = n4_30206; ({ const Value t60805[] = {Value(id_30214), (v_30215 = listed({Value(0.0), Value(0.0), Value(0.0), Value(0.0)}))}; invoke(t60804, NM(162), SITE(37557), t60805, uint32_t(2)); }); });
}
(void)({ const Value t60806 = v_30215; const Value t60807 = Value(0.0); const Value t60808 = element(t60806, t60807); const Value t60809 = add(t60808, element(d_30178, q2_30213)); put(t60806, t60807, t60809); t60809; });
(void)({ const Value t60810 = v_30215; const Value t60811 = Value(1.0); const Value t60812 = element(t60810, t60811); const Value t60813 = add(t60812, element(d_30178, (q2_30213 + 1.0))); put(t60810, t60811, t60813); t60813; });
(void)({ const Value t60814 = v_30215; const Value t60815 = Value(2.0); const Value t60816 = element(t60814, t60815); const Value t60817 = add(t60816, element(d_30178, (q2_30213 + 2.0))); put(t60814, t60815, t60817); t60817; });
({ const Value t60818 = v_30215; const Value t60819 = Value(3.0); const Value t60820 = element(t60818, t60819); const double t60821 = (num(t60820) + 1.0); put(t60818, t60819, Value(t60821)); t60821; });
if ((!truthy(best2_30209) || ({ Value t60822 = element(v_30215, 3.0); less(t60822, element(best2_30209, 3.0), 1); }))) {
(void)(best2_30209 = v_30215);
}
}
} }
} }
return ({ const Value t60826 = best2_30209; !truthy(t60826) ? t60826 : listed({Value(({ Value t60823 = element(best2_30209, 0.0); (num(t60823) / num(element(best2_30209, 3.0))); })), Value(({ Value t60824 = element(best2_30209, 1.0); (num(t60824) / num(element(best2_30209, 3.0))); })), Value(({ Value t60825 = element(best2_30209, 2.0); (num(t60825) / num(element(best2_30209, 3.0))); }))}); });
}
// banks 97661
Value f3604(Value sc_30401, Value L2_30402, Value out8_30403, double S03_30404, Value len_30405, Value free4_30406) { Globals& G = *now_; 
if (!truthy(({ Value t61024 = G.PLOTS_3045; element(t61024, get(get(get(sc_30401, NM(30), SITE(37647)), NM(63), SITE(37648)), NM(1), SITE(37649))); }))) {
return undefined;
}
Value col_30407 = ({ const Value t61025 = sc_30401; ({ const Value t61026[] = {f699(listed({Value(112.0), Value(122.0), Value(66.0)}), undefined)}; invoke(t61025, NM(253), SITE(37650), t61026, uint32_t(1)); }); }); Value low9_30408 = f699(listed({Value(92.0), Value(100.0), Value(56.0)}), undefined);
for (Walk t61027(listed({Value((-1.0)), Value(1.0)})); t61027.next();) { Value side7_30409 = t61027.now();
{

{ double n3_30421 = 8.0;
for (; (n3_30421 <= 10.0); (n3_30421 = (n3_30421 + 1.0))) {
{
Value z0_30422 = ({ Value t61030 = ({ Value t61029 = G.Z4_3042; element(t61029, (n3_30421 + 1.0)); }); add(t61030, Value(((n3_30421 == 10.0) ? 4.0 : 0.0))); }); Value z1_30423 = ({ Value t61031 = G.Z4_3042; element(t61031, n3_30421); });
Value last3_30424 = null;
{ double X_30425 = (S03_30404 + 5.0);
for (; ({ double t61033 = X_30425; less(Value(t61033), add(Value(S03_30404), len_30405), 0); }); (void)(X_30425 = (X_30425 + 10.0))) {
{
Value r_30426 = ({ double t61034 = X_30425; f3578(sc_30401, Value(t61034), Value(n3_30421), side7_30409); });
if ((!truthy(r_30426) || !truthy(({ const Value t61035[] = {Value(X_30425), Value(4.0)}; call(free4_30406, undefined, t61035, uint32_t(2)); })))) {
{
(void)(last3_30424 = null);
continue;
}
}
{
Value a2_30427 = f3605(Value((X_30425 - 5.0)), z1_30423, sc_30401, out8_30403, side7_30409); Value b_30428 = f3605(Value((X_30425 + 5.0)), z1_30423, sc_30401, out8_30403, side7_30409);
if (truthy(({ const Value t61038 = ({ const Value t61036 = a2_30427; !truthy(t61036) ? t61036 : b_30428; }); !truthy(t61038) ? t61038 : Value((std::fabs(({ Value t61037 = get(a2_30427, NM(167), SITE(37651)); (num(t61037) - num(get(b_30428, NM(167), SITE(37652)))); })) < 3.0)); }))) {
{
(void)({ const Value t61039 = L2_30402; ({ const Value t61040[] = {({ const Value t61041 = a2_30427; ({ const Value t61042[] = {Value((num(get(a2_30427, NM(167), SITE(37653))) - 0.1)), Value((-0.5))}; invoke(t61041, NM(599), SITE(37654), t61042, uint32_t(2)); }); }), ({ const Value t61043 = b_30428; ({ const Value t61044[] = {Value((num(get(b_30428, NM(167), SITE(37655))) - 0.1)), Value((-0.5))}; invoke(t61043, NM(599), SITE(37656), t61044, uint32_t(2)); }); }), ({ const Value t61045 = b_30428; ({ const Value t61046[] = {add(get(b_30428, NM(167), SITE(37657)), Value(0.34)), Value(0.0)}; invoke(t61045, NM(599), SITE(37658), t61046, uint32_t(2)); }); }), ({ const Value t61047 = a2_30427; ({ const Value t61048[] = {add(get(a2_30427, NM(167), SITE(37659)), Value(0.34)), Value(0.0)}; invoke(t61047, NM(599), SITE(37660), t61048, uint32_t(2)); }); }), col_30407, Value(0.0)}; invoke(t61039, NM(1605), SITE(37661), t61040, uint32_t(6)); }); });
(void)({ const Value t61049 = L2_30402; ({ const Value t61050[] = {({ const Value t61051 = a2_30427; ({ const Value t61052[] = {add(get(a2_30427, NM(167), SITE(37662)), Value(0.34)), Value(0.0)}; invoke(t61051, NM(599), SITE(37663), t61052, uint32_t(2)); }); }), ({ const Value t61053 = b_30428; ({ const Value t61054[] = {add(get(b_30428, NM(167), SITE(37664)), Value(0.34)), Value(0.0)}; invoke(t61053, NM(599), SITE(37665), t61054, uint32_t(2)); }); }), ({ const Value t61055 = b_30428; ({ const Value t61056[] = {Value((num(get(b_30428, NM(167), SITE(37666))) - 0.1)), Value(0.5)}; invoke(t61055, NM(599), SITE(37667), t61056, uint32_t(2)); }); }), ({ const Value t61057 = a2_30427; ({ const Value t61058[] = {Value((num(get(a2_30427, NM(167), SITE(37668))) - 0.1)), Value(0.5)}; invoke(t61057, NM(599), SITE(37669), t61058, uint32_t(2)); }); }), low9_30408, Value(0.0)}; invoke(t61049, NM(1605), SITE(37670), t61050, uint32_t(6)); }); });
}
}
}
if ((!equal(last3_30424, null) && ({ Value t61059 = last3_30424; !equal(t61059, element(r_30426, 2.0)); }))) {
{
Value G15_30429 = element(r_30426, 2.0); double M7_30430 = 3.0;
{ double j_30431 = 0.0;
for (; (j_30431 < M7_30430); (j_30431 = (j_30431 + 1.0))) {
{
Value za_30432 = ({ const Value t61061[] = {z0_30422, z1_30423, Value((j_30431 / M7_30430))}; call(G.mix_26, undefined, t61061, uint32_t(3)); }); Value zb_30433 = ({ const Value t61062[] = {z0_30422, z1_30423, Value(((j_30431 + 1.0) / M7_30430))}; call(G.mix_26, undefined, t61062, uint32_t(3)); }); Value a2_30434 = f3605(Value((num(G15_30429) - 0.5)), za_30432, sc_30401, out8_30403, side7_30409); Value a22_30435 = f3605(add(G15_30429, Value(0.5)), za_30432, sc_30401, out8_30403, side7_30409); Value b_30436 = f3605(Value((num(G15_30429) - 0.5)), zb_30433, sc_30401, out8_30403, side7_30409); Value b2_30437 = f3605(add(G15_30429, Value(0.5)), zb_30433, sc_30401, out8_30403, side7_30409);
if (((((!truthy(a2_30434) || !truthy(b_30436)) || !truthy(a22_30435)) || !truthy(b2_30437)) || (std::fabs(({ Value t61063 = get(a2_30434, NM(167), SITE(37671)); (num(t61063) - num(get(b_30436, NM(167), SITE(37672)))); })) > 4.0))) {
continue;
}
(void)({ const Value t61064 = L2_30402; ({ const Value t61065[] = {({ const Value t61066 = a2_30434; ({ const Value t61067[] = {add(get(a2_30434, NM(167), SITE(37673)), Value(0.3)), Value(0.0)}; invoke(t61066, NM(599), SITE(37674), t61067, uint32_t(2)); }); }), ({ const Value t61068 = a22_30435; ({ const Value t61069[] = {add(get(a2_30434, NM(167), SITE(37675)), Value(0.3)), Value(0.0)}; invoke(t61068, NM(599), SITE(37676), t61069, uint32_t(2)); }); }), ({ const Value t61070 = b2_30437; ({ const Value t61071[] = {add(get(b_30436, NM(167), SITE(37677)), Value(0.3)), Value(0.0)}; invoke(t61070, NM(599), SITE(37678), t61071, uint32_t(2)); }); }), ({ const Value t61072 = b_30436; ({ const Value t61073[] = {add(get(b_30436, NM(167), SITE(37679)), Value(0.3)), Value(0.0)}; invoke(t61072, NM(599), SITE(37680), t61073, uint32_t(2)); }); }), col_30407, Value(0.0)}; invoke(t61064, NM(1605), SITE(37681), t61065, uint32_t(6)); }); });
Value u_30438 = f3605(Value((num(G15_30429) - 0.5)), za_30432, sc_30401, out8_30403, side7_30409); Value v_30439 = f3605(Value((num(G15_30429) - 0.5)), zb_30433, sc_30401, out8_30403, side7_30409);
(void)({ const Value t61074 = L2_30402; ({ const Value t61075[] = {({ const Value t61076 = u_30438; ({ const Value t61077[] = {Value((num(get(a2_30434, NM(167), SITE(37682))) - 0.1)), Value(0.0)}; invoke(t61076, NM(599), SITE(37683), t61077, uint32_t(2)); }); }), ({ const Value t61078 = u_30438; ({ const Value t61079[] = {add(get(a2_30434, NM(167), SITE(37684)), Value(0.3)), Value(0.0)}; invoke(t61078, NM(599), SITE(37685), t61079, uint32_t(2)); }); }), ({ const Value t61080 = v_30439; ({ const Value t61081[] = {add(get(b_30436, NM(167), SITE(37686)), Value(0.3)), Value(0.0)}; invoke(t61080, NM(599), SITE(37687), t61081, uint32_t(2)); }); }), ({ const Value t61082 = v_30439; ({ const Value t61083[] = {Value((num(get(b_30436, NM(167), SITE(37688))) - 0.1)), Value(0.0)}; invoke(t61082, NM(599), SITE(37689), t61083, uint32_t(2)); }); }), low9_30408, Value(0.0)}; invoke(t61074, NM(1605), SITE(37690), t61075, uint32_t(6)); }); });
}
} }
}
}
(void)(last3_30424 = element(r_30426, 2.0));
}
} }
}
} }
}
}
return undefined;
}
// pt 98664
Value f3679(Value X_30966, Value o_30967, Value y_30968, Value C4_30963, Value sc_30954, Value out8_30956) { Globals& G = *now_; 
Value p_30969 = ({ const Value t61871 = C4_30963; ({ const Value t61872[] = {X_30966}; invoke(t61871, NM(159), SITE(38093), t61872, uint32_t(1)); }); });
if (!truthy(p_30969)) {
(void)({ const Value t61873 = C4_30963; ({ const Value t61874[] = {X_30966, (p_30969 = ({ const Value t61875 = sc_30954; ({ const Value t61876[] = {X_30966, out8_30956}; invoke(t61875, NM(156), SITE(38094), t61876, uint32_t(2)); }); }))}; invoke(t61873, NM(162), SITE(38095), t61874, uint32_t(2)); }); });
}
Value v_30970 = ({ const Value t61877[] = {p_30969, o_30967}; call(G.bow2_3027, undefined, t61877, uint32_t(2)); });
return listed({({ Value t61878 = get(p_30969, NM(0), SITE(38096)); add(t61878, Value((num(get(p_30969, NM(110), SITE(38097))) * num(v_30970)))); }), Value((num(y_30968) - num(get(out8_30956, NM(33), SITE(38098))))), ({ Value t61879 = get(p_30969, NM(88), SITE(38099)); add(t61879, Value((num(get(p_30969, NM(97), SITE(38100))) * num(v_30970)))); })});
}
// function 99898
Value w3730(const Call& c) { Globals& G = *now_; (void)c;   const Value t_31267 = c.fn->held_()[0];  Value v_31268 = c[0]; Value i_31269 = c[1]; 
return ({ const Value t62370[] = {Value(1.0), Value(((num(v_31268) * num(element(t_31267, i_31269))) / 215.0))}; call(G.min10_3142, undefined, t62370, uint32_t(2)); });
}
// cut3 99930
Value f3737(Value s2_31305, Value p_31293) { Globals& G = *now_; 
Value lo_31306 = Value(1000000000.0); Value hi_31307 = Value((-1000000000.0));
{ double i_31308 = 0.0;
for (; ({ double t62420 = i_31308; less(Value(t62420), lengthOf(p_31293, SITE(38351)), 0); }); (i_31308 = (i_31308 + 1.0))) {
{
Value q2_31309 = element(p_31293, i_31308); Value r_31310 = element(p_31293, ({ double t62421 = (i_31308 + 1.0); Jmod(t62421, num(lengthOf(p_31293, SITE(38352)))); })); double d_31311 = ({ Value t62422 = element(r_31310, 0.0); (num(t62422) - num(element(q2_31309, 0.0))); });
if ((std::fabs(d_31311) < 0.000001)) {
{
if ((std::fabs((num(element(q2_31309, 0.0)) - num(s2_31305))) < 0.002)) {
{
(void)(lo_31306 = ({ const Value t62423[] = {lo_31306, element(q2_31309, 1.0), element(r_31310, 1.0)}; call(G.min10_3142, undefined, t62423, uint32_t(3)); }));
(void)(hi_31307 = ({ const Value t62424[] = {hi_31307, element(q2_31309, 1.0), element(r_31310, 1.0)}; call(G.max10_3143, undefined, t62424, uint32_t(3)); }));
}
}
continue;
}
}
double u_31312 = ((num(s2_31305) - num(element(q2_31309, 0.0))) / d_31311);
if (((u_31312 < (-0.000001)) || (u_31312 > (1.0 + 0.000001)))) {
continue;
}
Value o_31313 = ({ Value t62426 = element(q2_31309, 1.0); add(t62426, Value((({ Value t62425 = element(r_31310, 1.0); (num(t62425) - num(element(q2_31309, 1.0))); }) * u_31312))); });
(void)(lo_31306 = ({ const Value t62427[] = {lo_31306, o_31313}; call(G.min10_3142, undefined, t62427, uint32_t(2)); }));
(void)(hi_31307 = ({ const Value t62428[] = {hi_31307, o_31313}; call(G.max10_3143, undefined, t62428, uint32_t(2)); }));
}
} }
return (({ Value t62429 = hi_31307; less(t62429, lo_31306, 3); }) ? listed({lo_31306, hi_31307}) : null);
}
// lit6 102327
Value f3833(Value q2_31951, Value tone3_31756) { Globals& G = *now_; 
return (truthy(({ const Value t63841 = ({ const Value t63837 = get(tone3_31756, NM(300), SITE(39550)); !truthy(t63837) ? t63837 : q2_31951; }); !truthy(t63841) ? t63841 : Value(({ Value t63840 = ({ const Value t63838[] = {q2_31951}; call(G.lum_3216, undefined, t63838, uint32_t(1)); }); less(t63840, Value(((2.4 * num(({ const Value t63839[] = {get(tone3_31756, NM(317), SITE(39551))}; call(G.lum_3216, undefined, t63839, uint32_t(1)); }))) + 12.0)), 1); })); })) ? get(tone3_31756, NM(317), SITE(39549)) : q2_31951);
}
// function 102550
Value w3883(const Call& c) { (void)c;     Value s2_32170 = c[0]; 
return get(s2_32170, NM(76), SITE(39782));
}
// M7 102602
Value f3887(Value v_32234, Value card3_32173, double q2_32185, double k_32179) { 
return ({ Value t64217 = get(card3_32173, NM(304), SITE(39870)); add(t64217, Value(((num(v_32234) * q2_32185) / k_32179))); });
}
// function 103750
Value w3988(const Call& c) { (void)c;   const double f3_32859 = num(c.fn->held_()[0]);  Value v_32860 = c[0]; 
return Value((num(v_32860) * f3_32859));
}
// function 104207
Value w4049(const Call& c) { (void)c;   const Value name_33252 = c.fn->held_()[0];  Value R3_33256 = c[0]; 
return Value((truthy(element(R3_33256, name_33252)) ? 1.0 : 0.0));
}
// function 106358
Value w4084(const Call& c) { (void)c;   const Value base9_33446 = c.fn->held_()[0];  Value __33474 = c[0]; Value i_33475 = c[1]; 
return add(base9_33446, i_33475);
}
// split3 106363
Value f4089(Value poly2_33480, Value f3_33481) { 
Value v_33482 = ({ const Value t66047 = poly2_33480; ({ const Value t66048[] = {Value(function(w4090, "", 1, {f3_33481}, 2))}; invoke(t66047, NM(41), SITE(41073), t66048, uint32_t(1)); }); });
if (truthy(({ const Value t66049 = v_33482; ({ const Value t66050[] = {Value(function(w4091, "", 1, {}, 2))}; invoke(t66049, NM(276), SITE(41074), t66050, uint32_t(1)); }); }))) {
return listed({null, poly2_33480});
}
if (truthy(({ const Value t66051 = v_33482; ({ const Value t66052[] = {Value(function(w4092, "", 1, {}, 2))}; invoke(t66051, NM(276), SITE(41075), t66052, uint32_t(1)); }); }))) {
return listed({poly2_33480, null});
}
Value a2_33483 = Value(array()); Value b_33484 = Value(array());
(void)({ const Value t66053 = poly2_33480; ({ const Value t66054[] = {Value(function(w4093, "", 2, {poly2_33480, v_33482, a2_33483, b_33484}, 2))}; invoke(t66053, NM(12), SITE(41076), t66054, uint32_t(1)); }); });
return listed({(less(lengthOf(a2_33483, SITE(41077)), Value(2.0), 1) ? a2_33483 : null), (less(lengthOf(b_33484, SITE(41078)), Value(2.0), 1) ? b_33484 : null)});
}
// nt 107267
Value f4279(Value t2_34544, Value i_34545, Value s2_34536, double N8_34521) { Globals& G = *now_; 
return ({ const Value t67627[] = {listed({Value((num(s2_34536) * std::cos((((num(t2_34544) / N8_34521) * 2.0) * M_PI)))), Value(std::sin((((num(t2_34544) / N8_34521) * 2.0) * M_PI))), element(listed({Value((-0.8)), Value(0.0), Value(0.7), Value(1.4)}), i_34545)})}; call(G.norm_3407, undefined, t67627, uint32_t(1)); });
}
// front 107518
Value w4318(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_34686 = c.fn->held_()[0]; const Value low9_34690 = c.fn->held_()[1]; const Value s2_34687 = c.fn->held_()[2]; const Value open10_34691 = c.fn->held_()[3]; const double w_34689 = num(c.fn->held_()[4]); const Value near13_34693 = c.fn->held_()[5];  Value P14_34702 = c[0]; 
(void)({ const Value t67878 = P14_34702; ({ const Value t67879[] = {({ Value t67881 = element(get(q2_34686, NM(108), SITE(42012)), 0.0); add(t67881, ({ const Value t67880 = get(q2_34686, NM(1758), SITE(42013)); truthy(t67880) ? t67880 : Value(0.0); })); }), element(get(q2_34686, NM(108), SITE(42014)), 1.0), Value(({ Value t67883 = element(get(q2_34686, NM(108), SITE(42015)), 2.0); (num(t67883) - num(({ const Value t67882 = get(q2_34686, NM(320), SITE(42016)); truthy(t67882) ? t67882 : Value(0.0); }))); }))}; invoke(t67878, NM(518), SITE(42017), t67879, uint32_t(3)); }); });
(void)({ const Value t67884[] = {P14_34702, Value(({ Value t67885 = element(get(q2_34686, NM(108), SITE(42018)), 0.0); (num(t67885) - (num(element(get(q2_34686, NM(108), SITE(42019)), 2.0)) * 0.3)); })), Value((num(low9_34690) - 5.0))}; call(G.below_3427, undefined, t67884, uint32_t(3)); });
(void)({ const Value t67886 = P14_34702; ({ const Value t67887[] = {({ const Value t67888[] = {s2_34687}; call(G.shell2_3418, undefined, t67888, uint32_t(1)); })}; invoke(t67886, NM(166), SITE(42020), t67887, uint32_t(1)); }); });
Value v_34703 = get(q2_34686, NM(1759), SITE(42021)); Value H6_34704 = get(q2_34686, NM(1260), SITE(42022));
if (truthy(H6_34704)) {
{
Value d2_34708 = ({ const Value t67889[] = {element(H6_34704, 0.0), element(H6_34704, 1.0), Value((num(element(v_34703, 0.0)) - 1.0)), element(H6_34704, 2.0), Value(6.0), ({ const Value t67890 = element(H6_34704, 3.0); truthy(t67890) ? t67890 : Value(0.0); }), Value(0.0)}; call(G.pan2_3415, undefined, t67889, uint32_t(7)); });
(void)({ const Value t67891 = P14_34702; ({ const Value t67892[] = {d2_34708, element(H6_34704, 0.0), element(v_34703, 0.0), listed({listed({Value(0.0), TX(1345), Value(0.05)}), listed({Value(0.25), TX(1345), Value(0.5)}), listed({Value(1.0), TX(1345), Value(0.2)})})}; invoke(t67891, NM(201), SITE(42023), t67892, uint32_t(4)); }); });
(void)({ const Value t67893 = P14_34702; ({ const Value t67894[] = {glue({TX(1625), Value((num(element(H6_34704, 2.0)) - 1.0)), TX(25), Value((num(element(v_34703, 0.0)) - 2.0)), TX(2442), add(element(H6_34704, 2.0), Value(1.0)), TX(25), ({ const Value t67895[] = {({ const Value t67896[] = {element(H6_34704, 0.0), element(v_34703, 0.0), Value(0.6)}; call(G.I_3411, undefined, t67896, uint32_t(3)); })}; call(G.N4_3410, undefined, t67895, uint32_t(1)); }), TX(190), add(element(H6_34704, 1.0), Value(2.0)), TX(25), ({ const Value t67897[] = {({ const Value t67898[] = {element(H6_34704, 0.0), element(v_34703, 0.0), Value(0.4)}; call(G.I_3411, undefined, t67898, uint32_t(3)); })}; call(G.N4_3410, undefined, t67897, uint32_t(1)); }), TX(190), element(H6_34704, 1.0), TX(25), add(element(H6_34704, 0.0), Value(2.0))}), Value(0.5), TX(2429), Value(0.6)}; invoke(t67893, NM(1753), SITE(42024), t67894, uint32_t(4)); }); });
if (!equal(element(H6_34704, 4.0), Value(0.0))) {
(void)({ const Value t67899 = P14_34702; ({ const Value t67900[] = {glue({TX(1625), Value((-num(element(H6_34704, 1.0)))), TX(25), element(H6_34704, 0.0), TX(2444), ({ Value t67902 = element(H6_34704, 0.0); add(t67902, Value((2.0 * num(({ const Value t67901 = element(H6_34704, 3.0); truthy(t67901) ? t67901 : Value(0.0); }))))); }), TX(190), element(H6_34704, 1.0), TX(25), element(H6_34704, 0.0)}), Value(0.5), TX(2429), Value(0.6)}; invoke(t67899, NM(168), SITE(42025), t67900, uint32_t(4)); }); });
}
}
}
bool own8_34705 = equal(({ Value t67904; t67904 = ({ const Value t67905 = get(q2_34686, NM(1760), SITE(42026)); if (t67905.none()) goto L67903; element(t67905, 2.0); }); L67903: t67904; }), TX(1436));
if (own8_34705) {
(void)({ Arr* t67906 = array(2); t67906->push(P14_34702); spread(t67906, get(q2_34686, NM(1760), SITE(42027))); const Value t67906r = call(G.bump2_6159, undefined, t67906->a, uint32_t(t67906->n)); keep(t67906); t67906r; });
}
(void)({ const Value t67907[] = {P14_34702, ({ const Value t67908[] = {s2_34687}; call(G.shell2_3418, undefined, t67908, uint32_t(1)); }), Value(function(w4319, "", 0, {q2_34686, P14_34702}, 2))}; call(G.inside9_3420, undefined, t67907, uint32_t(3)); });
(void)f4296(P14_34702, s2_34687, ({ const Value t67909 = get(q2_34686, NM(117), SITE(42028)); !t67909.none() ? t67909 : Value(1.0); }));
if (truthy(({ const Value t67910 = get(q2_34686, NM(1760), SITE(42029)); !truthy(t67910) ? t67910 : Value(!own8_34705); }))) {
(void)({ Arr* t67911 = array(2); t67911->push(P14_34702); spread(t67911, get(q2_34686, NM(1760), SITE(42030))); const Value t67911r = call(G.bump2_6159, undefined, t67911->a, uint32_t(t67911->n)); keep(t67911); t67911r; });
}
Value d_34706 = ({ Arr* t67912 = array(1); spread(t67912, v_34703); const Value t67912r = call(G.pan2_3415, undefined, t67912->a, uint32_t(t67912->n)); keep(t67912); t67912r; }); double at14_34707 = (({ double t67914 = (-num(({ const Value t67913[] = {P14_34702, q2_34686}; call(G.drv_3425, undefined, t67913, uint32_t(2)); }))); (t67914 * num(element(v_34703, 1.0))); }) * 0.47);
if (truthy(open10_34691)) {
{
(void)({ const Value t67915[] = {P14_34702, ({ const Value t67916[] = {Value((-w_34689)), Value((num(element(v_34703, 0.0)) - 1.0)), Value(w_34689), Value(200.0)}; call(G.bx_3413, undefined, t67916, uint32_t(4)); }), Value(function(w4320, "", 0, {P14_34702, v_34703, q2_34686, Value(at14_34707)}, 2))}; call(G.inside9_3420, undefined, t67915, uint32_t(3)); });
(void)({ const Value t67917 = P14_34702; ({ const Value t67918[] = {d_34706, element(v_34703, 0.0), element(v_34703, 2.0), listed({listed({Value(0.0), listed({Value(34.0), Value(42.0), Value(47.0)}), Value(0.55)}), listed({Value(0.5), G.SKY3_3423, Value(0.3)}), listed({Value(1.0), listed({Value(130.0), Value(146.0), Value(156.0)}), Value(0.3)})})}; invoke(t67917, NM(201), SITE(42031), t67918, uint32_t(4)); }); });
}
} else {
{
(void)({ Value t67921 = element(v_34703, 0.0); Value t67922 = ({ Value t67920 = element(v_34703, 2.0); add(t67920, ({ const Value t67919 = element(v_34703, 6.0); truthy(t67919) ? t67919 : Value(0.0); })); }); f4298(P14_34702, d_34706, t67921, t67922, get(q2_34686, NM(1756), SITE(42032))); });
(void)({ const Value t67923[] = {P14_34702, d_34706, Value(function(w4321, "", 0, {P14_34702, v_34703, Value(at14_34707)}, 2))}; call(G.inside9_3420, undefined, t67923, uint32_t(3)); });
}
}
if (!truthy(open10_34691)) {
(void)({ const Value t67924 = P14_34702; ({ const Value t67925[] = {({ const Value t67926[] = {Value((-7.0)), Value((num(element(v_34703, 2.0)) - 9.0)), Value(7.0), Value((num(element(v_34703, 2.0)) - 5.0)), Value(1.5)}; call(G.bx_3413, undefined, t67926, uint32_t(5)); }), TX(1414), Value(0.8)}; invoke(t67924, NM(166), SITE(42033), t67925, uint32_t(3)); }); });
}
(void)({ const Value t67927[] = {P14_34702, add(element(v_34703, 0.0), Value(1.4)), element(v_34703, 1.0)}; call(G.wipe2_3430, undefined, t67927, uint32_t(3)); });
(void)({ const Value t67928 = q2_34686; ({ const Value t67929[] = {P14_34702}; invoke(t67928, NM(512), SITE(42034), t67929, uint32_t(1)); }); });
if (!equal(get(q2_34686, NM(1761), SITE(42035)), Value(0.0))) {
(void)({ Arr* t67930 = array(2); t67930->push(P14_34702); spread(t67930, ({ const Value t67938 = get(q2_34686, NM(1761), SITE(42036)); truthy(t67938) ? t67938 : listed({add(({ const Value t67934 = ({ Value t67932; t67932 = ({ const Value t67933 = get(q2_34686, NM(1760), SITE(42037)); if (t67933.none()) goto L67931; element(t67933, 0.0); }); L67931: t67932; }); !t67934.none() ? t67934 : low9_34690; }), Value(8.0)), (equal(({ Value t67936; t67936 = ({ const Value t67937 = get(q2_34686, NM(547), SITE(42038)); if (t67937.none()) goto L67935; element(t67937, 1.0); }); L67935: t67936; }), TX(2445)) ? TX(2445) : TX(1812))}); })); const Value t67930r = call(G.plate4_6160, undefined, t67930->a, uint32_t(t67930->n)); keep(t67930); t67930r; });
}
if (truthy(({ const bool t67939 = !equal(get(q2_34686, NM(1761), SITE(42039)), Value(0.0)); !t67939 ? Value(t67939) : get(q2_34686, NM(263), SITE(42040)); }))) {
(void)({ Arr* t67940 = array(4); t67940->push(P14_34702); spread(t67940, ({ const Value t67941 = get(q2_34686, NM(1761), SITE(42041)); truthy(t67941) ? t67941 : Value(array()); })); t67940->push(Value(0.0)); t67940->push(get(q2_34686, NM(263), SITE(42042))); const Value t67940r = call(G.plate4_6160, undefined, t67940->a, uint32_t(t67940->n)); keep(t67940); t67940r; });
}
if (!equal(get(q2_34686, NM(775), SITE(42043)), Value(0.0))) {
(void)({ Arr* t67942 = array(4); t67942->push(P14_34702); t67942->push(({ const Value t67946 = ({ Value t67944; t67944 = ({ const Value t67945 = get(q2_34686, NM(775), SITE(42044)); if (t67945.none()) goto L67943; element(t67945, 1.0); }); L67943: t67944; }); !t67946.none() ? t67946 : Value((w_34689 - 5.0)); })); t67942->push(near13_34693); spread(t67942, (truthy(get(q2_34686, NM(775), SITE(42048))) ? listed({add(element(get(q2_34686, NM(775), SITE(42045)), 0.0), Value(4.0)), element(get(q2_34686, NM(775), SITE(42046)), 2.0), ({ const Value t67947 = element(get(q2_34686, NM(775), SITE(42047)), 3.0); truthy(t67947) ? t67947 : TX(1436); })}) : listed({Value(17.0), Value(12.0), TX(1436)}))); const Value t67942r = call(G.ears2_3429, undefined, t67942->a, uint32_t(t67942->n)); keep(t67942); t67942r; });
}
(void)({ const Value t67948 = P14_34702; ({ const Value t67949[] = {({ const Value t67950[] = {s2_34687}; call(G.shell2_3418, undefined, t67950, uint32_t(1)); }), Value(0.5), TX(2429), Value(0.55)}; invoke(t67948, NM(168), SITE(42049), t67949, uint32_t(4)); }); });
(void)({ Value t67952; t67952 = ({ const Value t67953 = q2_34686; const Value t67954 = get(t67953, NM(459), SITE(42050)); if (t67954.none()) goto L67951; ({ const Value t67955[] = {P14_34702, Value(0.0)}; call(t67954, t67953, t67955, uint32_t(2)); }); }); L67951: t67952; });
return undefined;
}
// stripes22 110940
Value f4352(Value P14_34870) { Globals& G = *now_; 
Value b_34871 = ({ const Value t68582[] = {Value((-22.0)), Value(88.0), Value(22.0), Value(128.0), Value(1.5)}; call(G.bx_3413, undefined, t68582, uint32_t(5)); });
(void)({ const Value t68583 = P14_34870; ({ const Value t68584[] = {b_34871, listed({Value(222.0), Value(222.0), Value(214.0)})}; invoke(t68583, NM(166), SITE(42312), t68584, uint32_t(2)); }); });
(void)({ const Value t68585[] = {P14_34870, b_34871, Value(function(w4353, "", 0, {P14_34870}, 2))}; call(G.inside9_3420, undefined, t68585, uint32_t(3)); });
(void)({ const Value t68586 = P14_34870; ({ const Value t68587[] = {b_34871, Value(0.5), TX(1414), Value(0.6)}; invoke(t68586, NM(168), SITE(42313), t68587, uint32_t(4)); }); });
return undefined;
}
// function 143767
Value w4559(const Call& c) { (void)c;     Value f3_36124 = c[0]; 
return get(f3_36124, NM(457), SITE(43883));
}
// function 143778
Value w4562(const Call& c) { (void)c;   const Value k_36131 = c.fn->held_()[0];  Value e_36138 = c[0]; 
return Value(equal(get(e_36138, NM(117), SITE(43909)), k_36131));
}
// go4 145887
Value f4781(Value id_36816, Value e_36812, Value s2_36811) { Globals& G = *now_; 
Value f3_36817 = ({ const Value t73165[] = {e_36812, id_36816}; call(G.fieldOf_4525, undefined, t73165, uint32_t(2)); }); Value p_36818 = ({ const Value t73166[] = {s2_36811, id_36816}; call(G.person5_4434, undefined, t73166, uint32_t(2)); });
return ({ const Value t73167[] = {s2_36811, id_36816, get(e_36812, NM(1320), SITE(45909)), made(SHAPE(755), {({ const Value t73168 = get(e_36812, NM(1955), SITE(45910)); !truthy(t73168) ? t73168 : Value(!truthy(get(e_36812, NM(59), SITE(45911)))); }), Value((truthy(f3_36817) ? ({ double t73175 = ({ Value t73171 = ({ Value t73170 = get(({ Value t73169 = G.T3_4349; element(t73169, get(f3_36817, NM(92), SITE(45912))); }), NM(1811), SITE(45913)); element(t73170, get(e_36812, NM(1320), SITE(45914))); }); (num(t73171) * num(get(f3_36817, NM(117), SITE(45915)))); }); (t73175 / ({ Value t73174 = ({ Value t73173 = get(({ Value t73172 = G.T3_4349; element(t73172, get(p_36818, NM(92), SITE(45916))); }), NM(1811), SITE(45917)); element(t73173, get(e_36812, NM(1320), SITE(45918))); }); (num(t73174) * num(get(p_36818, NM(833), SITE(45919)))); })); }) : 1.0))})}; call(G.theirRun_6248, undefined, t73167, uint32_t(4)); });
}
// recordRun 146187
Value f4802(Value s2_36922, Value e_36923, Value car3_36924, Value me_36925, Value dead2_36926) { Globals& G = *now_; 
({ const Value t73646 = e_36923; const Value t73648 = get(t73646, NM(1432), SITE(46475)); const double t73649 = (num(t73648) - 1.0); set(t73646, NM(1432), Value(t73649), SITE(46476)); t73649; });
if (truthy(dead2_36926)) {
{
(void)({ const Value t73650 = get(e_36923, NM(1939), SITE(46477)); ({ const Value t73651[] = {dead2_36926}; invoke(t73650, NM(5), SITE(46478), t73651, uint32_t(1)); }); });
(void)({ const bool t73652 = true; set(e_36923, NM(1857), Value(t73652), SITE(46479)); t73652; });
}
}
bool good_36927 = (!looseEqual(get(me_36925, NM(1954), SITE(46480)), null) && less(get(me_36925, NM(1449), SITE(46481)), Value(0.0), 3));
if (!truthy(get(e_36923, NM(436), SITE(46482)))) {
{
if ((good_36927 && ({ Value t73653 = get(me_36925, NM(1954), SITE(46483)); less(t73653, get(e_36923, NM(734), SITE(46484)), 0); }))) {
{
(void)({ const Value t73654 = get(me_36925, NM(1954), SITE(46485)); set(e_36923, NM(436), t73654, SITE(46486)); t73654; });
(void)({ const Value t73658 = glue({({ const Value t73655[] = {get(me_36925, NM(1954), SITE(46487)), Value(3.0)}; call(G.sec4_4335, undefined, t73655, uint32_t(2)); }), TX(3190), ({ const Value t73656[] = {get(e_36923, NM(734), SITE(46488)), Value(3.0)}; call(G.sec4_4335, undefined, t73656, uint32_t(2)); }), TX(3191), ({ const Value t73657[] = {Value((num(get(me_36925, NM(1954), SITE(46489))) * 1.01)), Value(3.0)}; call(G.sec4_4335, undefined, t73657, uint32_t(2)); }), TX(3192)}); set(e_36923, NM(2030), t73658, SITE(46490)); t73658; });
}
} else {
(void)({ const Value t73661 = (looseEqual(get(me_36925, NM(1954), SITE(46493)), null) ? TX(3116) : glue({({ const Value t73659[] = {get(me_36925, NM(1954), SITE(46491)), Value(3.0)}; call(G.sec4_4335, undefined, t73659, uint32_t(2)); }), TX(3190), ({ const Value t73660[] = {get(e_36923, NM(734), SITE(46492)), Value(3.0)}; call(G.sec4_4335, undefined, t73660, uint32_t(2)); }), TX(2645)})); set(e_36923, NM(2030), t73661, SITE(46494)); t73661; });
}
(void)({ const Value t73662 = ((less(get(e_36923, NM(1432), SITE(46495)), Value(0.0), 1) && !truthy(dead2_36926)) ? TX(3093) : TX(3119)); set(e_36923, NM(1717), t73662, SITE(46496)); t73662; });
if (truthy(({ const Value t73664 = get(e_36923, NM(436), SITE(46497)); !truthy(t73664) ? t73664 : ({ const bool t73663 = less(get(e_36923, NM(1432), SITE(46498)), Value(0.0), 2); t73663 ? Value(t73663) : dead2_36926; }); }))) {
{
(void)({ const Value t73665 = get(e_36923, NM(1939), SITE(46499)); ({ const Value t73666[] = {TX(3193)}; invoke(t73665, NM(5), SITE(46500), t73666, uint32_t(1)); }); });
}
}
return undefined;
}
}
if ((good_36927 && ({ Value t73667 = get(me_36925, NM(1954), SITE(46501)); less(t73667, Value((num(get(e_36923, NM(436), SITE(46502))) * 1.01)), 2); }))) {
{
double et_36928 = ({ Value t73668 = get(e_36923, NM(436), SITE(46503)); Jmin(num(t73668), num(get(me_36925, NM(1954), SITE(46504)))); });
(void)({ Value t73671 = get(s2_36922, NM(992), SITE(46506)); Value t73672 = glue({get(car3_36924, NM(92), SITE(46507)), TX(2645), get(e_36923, NM(1320), SITE(46508))}); ({ const Value t73670 = made(SHAPE(772), {({ const Value t73669[] = {Value(et_36928)}; call(G.r3_4331, undefined, t73669, uint32_t(1)); }), get(s2_36922, NM(374), SITE(46505))}); put(t73671, t73672, t73670); t73670; }); });
(void)({ const bool t73673 = true; set(e_36923, NM(2024), Value(t73673), SITE(46509)); t73673; });
(void)({ const Value t73674 = TX(3120); set(e_36923, NM(1717), t73674, SITE(46510)); t73674; });
(void)({ const Value t73677 = glue({({ const Value t73675[] = {get(me_36925, NM(1954), SITE(46511)), Value(3.0)}; call(G.sec4_4335, undefined, t73675, uint32_t(2)); }), TX(3194), ({ const Value t73676[] = {Value(et_36928), Value(3.0)}; call(G.sec4_4335, undefined, t73676, uint32_t(2)); }), TX(2645)}); set(e_36923, NM(2030), t73677, SITE(46512)); t73677; });
}
} else {
{
(void)({ const Value t73678 = TX(3119); set(e_36923, NM(1717), t73678, SITE(46513)); t73678; });
(void)({ const Value t73680 = (looseEqual(get(me_36925, NM(1954), SITE(46515)), null) ? TX(3195) : glue({({ const Value t73679[] = {get(me_36925, NM(1954), SITE(46514)), Value(3.0)}; call(G.sec4_4335, undefined, t73679, uint32_t(2)); }), TX(3196)})); set(e_36923, NM(2030), t73680, SITE(46516)); t73680; });
}
}
return undefined;
}
// function 146441
Value w4824(const Call& c) { (void)c;     Value p_37008 = c[0]; 
return Value((less(get(p_37008, NM(2049), SITE(46967)), Value(2.0), 1) || less(get(p_37008, NM(909), SITE(46968)), Value(4.0), 0)));
}
// function 147282
Value w4887(const Call& c) { (void)c;     Value __37167 = c[0]; Value k_37168 = c[1]; 
return k_37168;
}
// geo 148069
Value f4956(Value i_37409, Value sc_37410) { Globals& G = *now_; 
Value A3_37411 = element(G.ART_1167, i_37409); Value first3_37412 = element(get(A3_37411, NM(557), SITE(47710)), 0.0); Value end_37413 = ({ const Value t75189 = get(A3_37411, NM(557), SITE(47711)); ({ const Value t75190[] = {Value((-1.0))}; invoke(t75189, NM(6), SITE(47712), t75190, uint32_t(1)); }); }); Value c2_37414 = get(sc_37410, NM(110), SITE(47713)); Value wb_37415 = get(sc_37410, NM(1099), SITE(47714)); bool rear2_37416 = ({ Value t75191 = get(c2_37414, NM(1842), SITE(47715)); less(t75191, Value((num(wb_37415) * 0.45)), 0); }); const Value t75195 = listOf(({ const Value t75194 = ({ Value t75193 = G.ENGINES_1351; element(t75193, ({ const Value t75192[] = {i_37409}; call(G.engineOf_161, undefined, t75192, uint32_t(1)); })); }); truthy(t75194) ? t75194 : listed({Value(4.0), TX(1603)}); })); Value n3_37417 = element(t75195, 0.0); Value kind3_37418 = element(t75195, 1.0); Value across2_37419 = element(t75195, 2.0); const Value t75197 = listOf(({ const Value t75196[] = {i_37409}; call(G.engineSize_1355, undefined, t75196, uint32_t(1)); })); Value W8_37420 = element(t75197, 0.0); Value H6_37421 = element(t75197, 1.0); Value D9_37422 = ({ Value t75199 = G.DOORS_3966; element(t75199, ({ const Value t75198[] = {i_37409}; call(G.bodyOf_160, undefined, t75198, uint32_t(1)); })); }); Value sill3_37423 = ({ const Value t75200[] = {({ const Value t75205 = ({ const Value t75204 = ({ Value t75202; t75202 = ({ const Value t75203 = get(sc_37410, NM(830), SITE(47716)); if (t75203.none()) goto L75201; get(t75203, NM(508), SITE(47717)); }); L75201: t75202; }); !t75204.none() ? t75204 : get(c2_37414, NM(508), SITE(47718)); }); !t75205.none() ? t75205 : Value(0.2); }), Value(0.12), Value(0.55)}; call(G.clamp31_4589, undefined, t75200, uint32_t(3)); }); bool side7_37424 = ((!!truthy(across2_37419) && equal(kind3_37418, TX(1603))) || !!truthy(across2_37419));
Value D22_37425 = ({ const Value t75206 = D9_37422; !truthy(t75206) ? t75206 : (rear2_37416 ? get(D9_37422, NM(753), SITE(47719)) : get(D9_37422, NM(1260), SITE(47720))); }); Value L2_37426 = (truthy(D22_37425) ? ({ const Value t75209 = ({ const Value t75207 = D22_37425; ({ const Value t75208[] = {TX(190)}; invoke(t75207, NM(45), SITE(47721), t75208, uint32_t(1)); }); }); ({ const Value t75210[] = {Value(function(w4957, "", 1, {}, 2))}; invoke(t75209, NM(41), SITE(47722), t75210, uint32_t(1)); }); }) : null); Value lid6_37427 = (truthy(({ const Value t75215 = L2_37426; !truthy(t75215) ? t75215 : Value(less(lengthOf(L2_37426, SITE(47727)), Value(2.0), 1)); })) ? listed({({ const Value t75211 = global(NM(39), SITE(47723)); ({ Arr* t75212 = array(1); spread(t75212, L2_37426); const Value t75212r = invoke(t75211, NM(259), SITE(47724), t75212->a, uint32_t(t75212->n)); keep(t75212); t75212r; }); }), ({ const Value t75213 = global(NM(39), SITE(47725)); ({ Arr* t75214 = array(1); spread(t75214, L2_37426); const Value t75214r = invoke(t75213, NM(260), SITE(47726), t75214->a, uint32_t(t75214->n)); keep(t75214); t75214r; }); })}) : null);
Value box10_37428 = (side7_37424 ? Value((num(get(c2_37414, NM(1842), SITE(47728))) - 0.02)) : (rear2_37416 ? (less(get(c2_37414, NM(1842), SITE(47731)), Value(0.0), 0) ? add(({ Value t75216 = get(c2_37414, NM(1842), SITE(47729)); add(t75216, Value((num(W8_37420) / 2.0))); }), Value(0.36)) : Value((({ Value t75217 = get(c2_37414, NM(1842), SITE(47730)); (num(t75217) - (num(W8_37420) / 2.0)); }) - 0.36))) : Value((({ Value t75218 = get(c2_37414, NM(1842), SITE(47732)); (num(t75218) - (num(W8_37420) / 2.0)); }) - 0.36))));
return made(SHAPE(801), {i_37409, get(c2_37414, NM(1842), SITE(47733)), Value(rear2_37416), Value(side7_37424), W8_37420, H6_37421, ({ const Value t75226 = ({ const Value t75224 = ({ const Value t75222 = ({ const Value t75219 = G.BELOW_4591; ({ const Value t75220[] = {({ const Value t75221[] = {i_37409}; call(G.bodyOf_160, undefined, t75221, uint32_t(1)); })}; invoke(t75219, NM(10), SITE(47734), t75220, uint32_t(1)); }); }); truthy(t75222) ? t75222 : Value(!truthy(lid6_37427)); }); truthy(t75224) ? t75224 : Value(({ Value t75223 = get(c2_37414, NM(1842), SITE(47735)); less(t75223, Value((num(element(lid6_37427, 0.0)) - 0.12)), 0); })); }); truthy(t75226) ? t75226 : Value(({ Value t75225 = get(c2_37414, NM(1842), SITE(47736)); less(t75225, add(element(lid6_37427, 1.0), Value(0.12)), 1); })); }), Value(((equal(get(sc_37410, NM(9), SITE(47737)), TX(1216)) || equal(get(sc_37410, NM(9), SITE(47738)), TX(3632))) || equal(get(sc_37410, NM(9), SITE(47739)), TX(1149)))), get(c2_37414, NM(9), SITE(47740)), Value((equal(get(sc_37410, NM(9), SITE(47741)), TX(2441)) || equal(get(sc_37410, NM(9), SITE(47742)), TX(3633)))), Value((num(({ Value t75227 = get(A3_37411, NM(514), SITE(47743)); add(t75227, get(A3_37411, NM(512), SITE(47744))); })) / 2.0)), get(A3_37411, NM(514), SITE(47745)), get(A3_37411, NM(512), SITE(47746)), lengthOf(A3_37411, SITE(47747)), get(A3_37411, NM(344), SITE(47748)), wb_37415, sill3_37423, box10_37428, Value(((rear2_37416 && less(get(c2_37414, NM(1842), SITE(47749)), Value(0.0), 0)) ? (-1.0) : 1.0)), end_37413, first3_37412, Value((num(lengthOf(get(A3_37411, NM(557), SITE(47750)), SITE(47751))) - 1.0)), listed({add(({ Value t75228 = get(first3_37412, NM(0), SITE(47752)); add(t75228, get(first3_37412, NM(108), SITE(47753))); }), Value(0.22)), Value((({ Value t75229 = get(end_37413, NM(0), SITE(47754)); (num(t75229) - num(get(end_37413, NM(108), SITE(47755)))); }) - 0.2))}), Value(less(get(c2_37414, NM(1844), SITE(47756)), Value(0.0), 1)), (truthy(({ const Value t75236 = D9_37422; !truthy(t75236) ? t75236 : (rear2_37416 ? get(D9_37422, NM(753), SITE(47764)) : get(D9_37422, NM(1260), SITE(47765))); })) ? ({ const Value t75230 = global(NM(39), SITE(47757)); ({ Arr* t75231 = array(1); spread(t75231, ({ const Value t75234 = ({ const Value t75232 = (rear2_37416 ? get(D9_37422, NM(753), SITE(47758)) : get(D9_37422, NM(1260), SITE(47759))); ({ const Value t75233[] = {TX(190)}; invoke(t75232, NM(45), SITE(47760), t75233, uint32_t(1)); }); }); ({ const Value t75235[] = {Value(function(w4958, "", 1, {}, 2))}; invoke(t75234, NM(41), SITE(47761), t75235, uint32_t(1)); }); })); const Value t75231r = invoke(t75230, NM(260), SITE(47762), t75231->a, uint32_t(t75231->n)); keep(t75231); t75231r; }); }) : Value((num(get(A3_37411, NM(344), SITE(47763))) * 0.7))), (truthy(get(sc_37410, NM(830), SITE(47770))) ? listed({get(get(sc_37410, NM(830), SITE(47766)), NM(304), SITE(47767)), get(get(sc_37410, NM(830), SITE(47768)), NM(610), SITE(47769))}) : null), ({ const Value t75237 = get(sc_37410, NM(830), SITE(47771)); truthy(t75237) ? t75237 : null; })});
}
// function 148167
Value w4971(const Call& c) { (void)c;   const Value s2_37479 = c.fn->held_()[0];  Value p2_37495 = c[0]; 
(void)({ const Value t75356 = p2_37495; ({ const Value t75357[] = {Value(0.0), Value(0.0), Value(0.62), Value(0.42), TX(2540), Value(1.0), Value(0.02)}; invoke(t75356, NM(108), SITE(47872), t75357, uint32_t(7)); }); });
(void)({ const Value t75358 = p2_37495; ({ const Value t75359[] = {Value(0.0), Value(0.3), Value(0.62), Value(0.12), TX(3654), Value(1.0), Value(0.02)}; invoke(t75358, NM(108), SITE(47873), t75359, uint32_t(7)); }); });
(void)({ const Value t75360 = p2_37495; ({ const Value t75361[] = {TX(3655), Value(0.31), Value(0.335), Value(0.066), TX(259)}; invoke(t75360, NM(104), SITE(47874), t75361, uint32_t(5)); }); });
(void)({ const Value t75362 = p2_37495; ({ const Value t75363[] = {Value(0.2), Value(0.05), Value(0.22), Value(0.2), TX(2543), Value(1.0), Value(0.01)}; invoke(t75362, NM(108), SITE(47875), t75363, uint32_t(7)); }); });
(void)({ const Value t75364 = p2_37495; ({ const Value t75365[] = {Value(toStr(({ const Value t75366 = get(s2_37479, NM(2078), SITE(47876)); !t75366.none() ? t75366 : Value(7.0); }))), Value(0.31), Value(0.085), Value(0.17), TX(3656)}; invoke(t75364, NM(104), SITE(47877), t75365, uint32_t(5)); }); });
return undefined;
}
// oil2 148517
Value f4995(Value c2_37579, Value ACTS2_37580) { Globals& G = *now_; 
Value a2_37581 = ({ const Value t75526 = ACTS2_37580; ({ const Value t75527[] = {({ Obj* t75528 = object(2); copyInto(t75528, c2_37579); t75528->put(NM(889), TX(2726)); Value{t75528}; })}; invoke(t75526, NM(2089), SITE(47972), t75527, uint32_t(1)); }); }); const Value t75529 = c2_37579; needObject(t75529); Value G15_37582 = get(t75529, NM(404), SITE(47973)); Value up6_37583 = ({ const Value t75530[] = {G15_37582}; call(G.heightFor_4625, undefined, t75530, uint32_t(1)); }); double cut3_37584 = 2.5; Value ex_37585 = ({ const Value t75531[] = {get(G15_37582, NM(1842), SITE(47974)), Value((num(get(G15_37582, NM(110), SITE(47975))) - 1.3)), add(get(G15_37582, NM(110), SITE(47976)), Value(1.3))}; call(G.clamp34_4618, undefined, t75531, uint32_t(3)); }); double d_37586 = (less(ex_37585, get(G15_37582, NM(110), SITE(47977)), 1) ? (-1.0) : 1.0); Value x_37587 = add(ex_37585, Value((d_37586 * 1.06))); Value y02_37588 = add(up6_37583, Value(Jmax(0.1, (num(get(G15_37582, NM(508), SITE(47978))) - 0.04))));
return ({ Obj* t75532 = object(4); copyInto(t75532, a2_37581); t75532->put(NM(296), Value(function(w4996, "view", 1, {Value(cut3_37584), ex_37585, Value(d_37586), a2_37581}, 2))); t75532->put(NM(213), ({ const Value t75533 = get(a2_37581, NM(213), SITE(47979)); ({ const Value t75534[] = {Value(function(w4997, "", 1, {c2_37579}, 2))}; invoke(t75533, NM(41), SITE(47980), t75534, uint32_t(1)); }); })); t75532->put(NM(6), Value(function(w4998, "at", 1, {Value(cut3_37584), a2_37581, c2_37579, x_37587, Value(d_37586), ex_37585, y02_37588, up6_37583}, 0))); Value{t75532}; });
}
// function 148989
Value w5046(const Call& c) { (void)c;   const Value p2_37768 = c.fn->held_()[0];  const Value t75983 = listOf(c[0]); Value n3_37769 = element(t75983, 0.0); Value z_37770 = element(t75983, 1.0); Value i_37771 = c[1]; 
double a2_37772 = (0.1 + (num(i_37771) * 0.2));
(void)({ const Value t75984 = p2_37768; ({ const Value t75985[] = {Value(a2_37772), Value(0.4), Value(function(w5047, "", 1, {}, 2)), Value(0.0), Value((num(z_37770) * 0.8))}; invoke(t75984, NM(410), SITE(48207), t75985, uint32_t(5)); }); });
(void)({ const Value t75986 = p2_37768; ({ const Value t75987[] = {Value((a2_37772 - 0.075)), Value(0.018), Value(0.15), Value(0.046), TX(3743), TX(3744), Value(0.005)}; invoke(t75986, NM(108), SITE(48208), t75987, uint32_t(7)); }); });
(void)({ const Value t75988 = p2_37768; ({ const Value t75989[] = {n3_37769, Value(a2_37772), Value(0.03), Value(0.034), TX(3745)}; invoke(t75988, NM(104), SITE(48209), t75989, uint32_t(5)); }); });
return undefined;
}
// function 149384
Value w5079(const Call& c) { (void)c;   const Value t_37839 = c.fn->held_()[0];  Value p3_37856 = c[0]; 
(void)({ const Value t76184 = p3_37856; ({ const Value t76185[] = {Value(0.0), Value(0.0), Value(function(w5080, "", 1, {t_37839}, 2)), Value(0.0), Value(1.1)}; invoke(t76184, NM(410), SITE(48320), t76185, uint32_t(5)); }); });
(void)({ const Value t76186 = p3_37856; ({ const Value t76187[] = {Value(0.0), Value(0.02), Value(0.16), listed({Value(255.0), Value(220.0), Value(140.0)}), Value(0.5)}; invoke(t76186, NM(288), SITE(48321), t76187, uint32_t(5)); }); });
return undefined;
}
// view 149448
Value w5090(const Call& c) { (void)c;   const Value near13_37906 = c.fn->held_()[0]; const Value all6_37907 = c.fn->held_()[1];  Value t_37908 = c[0]; 
return (less(t_37908, Value(8.7), 0) ? near13_37906 : all6_37907);
}
// at 149448
Value w5091(const Call& c) { Globals& G = *now_; (void)c;   const double y02_37902 = num(c.fn->held_()[0]); const Value clear2_37903 = c.fn->held_()[1]; const Value far6_37904 = c.fn->held_()[2]; const Value d_37901 = c.fn->held_()[3]; const Value mx_37905 = c.fn->held_()[4]; const Value G15_37896 = c.fn->held_()[5]; const Value i1_37897 = c.fn->held_()[6]; const Value i2_37898 = c.fn->held_()[7]; const Value H1_37899 = c.fn->held_()[8]; const Value H22_37900 = c.fn->held_()[9];  Value t_37909 = c[0]; 
bool old3_37910 = less(t_37909, Value(3.75), 0); Value y_37911 = (old3_37910 ? ({ const Value t76267[] = {Value(y02_37902), clear2_37903, ({ const Value t76268[] = {t_37909, Value(0.3), Value(2.1)}; call(G.S17_4636, undefined, t76268, uint32_t(3)); })}; call(G.mix22_4632, undefined, t76267, uint32_t(3)); }) : ({ const Value t76269[] = {clear2_37903, Value(y02_37902), ({ const Value t76270[] = {t_37909, Value(5.4), Value(7.0)}; call(G.S17_4636, undefined, t76270, uint32_t(3)); })}; call(G.mix22_4632, undefined, t76269, uint32_t(3)); })); double dx_37912 = (old3_37910 ? (1.5 * num(({ const Value t76271[] = {t_37909, Value(2.3), Value(3.7)}; call(G.S17_4636, undefined, t76271, uint32_t(3)); }))) : (less(t_37909, Value(5.4), 0) ? (1.5 * (1.0 - num(({ const Value t76272[] = {t_37909, Value(3.8), Value(5.3)}; call(G.S17_4636, undefined, t76272, uint32_t(3)); })))) : (1.2 * num(({ const Value t76273[] = {t_37909, Value(7.5), Value(8.6)}; call(G.S17_4636, undefined, t76273, uint32_t(3)); }))))); Value pull2_37913 = ({ const Value t76276 = ({ const Value t76274[] = {t_37909, Value(0.3), Value(2.1)}; call(G.on4_4637, undefined, t76274, uint32_t(3)); }); truthy(t76276) ? t76276 : ({ const Value t76275[] = {t_37909, Value(5.4), Value(7.0)}; call(G.on4_4637, undefined, t76275, uint32_t(3)); }); }); Value a2_37914 = add(far6_37904, Value((num(d_37901) * 0.07))); Value turn4_37915 = ({ const Value t76277[] = {t_37909, Value(9.7), Value(10.6)}; call(G.on4_4637, undefined, t76277, uint32_t(3)); }); bool run9_37916 = less(t_37909, Value(10.6), 1);
Value m3_37917 = undefined;
if (less(t_37909, Value(8.7), 0)) {
{
(void)(m3_37917 = made(SHAPE(812), {TX(2731), add(mx_37905, Value((truthy(pull2_37913) ? 0.0 : ({ double t76279 = (num(d_37901) * 0.2); (t76279 * num(({ const Value t76278[] = {Value(dx_37912), Value(0.0), Value(1.0)}; call(G.S17_4636, undefined, t76278, uint32_t(3)); }))); })))), Value((-num(d_37901))), t_37909, TX(3827)}));
if (truthy(pull2_37913)) {
(void)({ const Value t76280[] = {m3_37917, a2_37914, t_37909}; call(G.haul2_4689, undefined, t76280, uint32_t(3)); });
}
}
} else {
(void)(m3_37917 = ({ Value t76281 = listed({listed({Value(8.7), add(far6_37904, Value((num(d_37901) * 0.55))), TX(3827)}), listed({Value(9.0), add(far6_37904, Value((num(d_37901) * 0.55))), TX(652), made(SHAPE(828), {Value(1.0)})}), listed({Value(9.7), add(far6_37904, Value((num(d_37901) * 1.3))), TX(652)}), listed({Value(10.7), add(far6_37904, Value((num(d_37901) * 1.3))), TX(652)}), listed({Value(11.4), add(far6_37904, Value((num(d_37901) * 1.3))), TX(964)})}); f4980(t_37909, TX(2731), t76281, made(SHAPE(177), {Value((-num(d_37901)))})); }));
}
double gx_37918 = ({ Value t76282 = get(G15_37896, NM(110), SITE(48367)); (num(t76282) - (num(d_37901) * 0.9)); }); Value g_37919 = ({ Value t76283 = (less(t_37909, Value(7.1), 0) ? listed({listed({Value(0.0), Value(gx_37918), TX(931)})}) : listed({listed({Value(7.1), Value(gx_37918), TX(931)}), listed({Value(8.9), Value(gx_37918), TX(51), Value(object())}), listed({Value(9.6), Value((gx_37918 - (num(d_37901) * 0.6))), TX(652)}), listed({Value(11.3), Value((gx_37918 - (num(d_37901) * 0.6))), TX(964)})})); f4980(t_37909, TX(3092), t76283, made(SHAPE(829), {d_37901, Value(1.0)})); });
return made(SHAPE(830), {made(SHAPE(831), {Value(less(t_37909, Value(8.7), 0)), Value(less(t_37909, Value(7.2), 0)), Value((truthy(turn4_37915) ? (std::sin((num(t_37909) * 24.0)) * 0.018) : (run9_37916 ? ({ double t76284 = (std::sin((num(t_37909) * 61.0)) * 0.012); (t76284 * (1.0 + (2.0 * std::exp(((-(num(t_37909) - 10.6)) * 1.2))))); }) : 0.0))), Value(run9_37916)}), Value(less(t_37909, Value(8.7), 0)), listed({m3_37917, g_37919}), (less(t_37909, Value(8.7), 0) ? listed({({ const Value t76285[] = {G15_37896, (old3_37910 ? i1_37897 : (less(t_37909, Value(7.2), 0) ? i2_37898 : ({ 0.0; undefined; }))), y_37911, ({ Value t76286 = get(G15_37896, NM(1842), SITE(48368)); add(t76286, Value((num(d_37901) * dx_37912))); }), (old3_37910 ? H1_37899 : H22_37900), t_37909, Value((truthy(pull2_37913) ? 1.0 : 0.0)), made(SHAPE(832), {Value((0.03 * std::sin((num(t_37909) * 4.0)))), Value((old3_37910 && equal(i1_37897, ({ const Value t76287[] = {get(G15_37896, NM(92), SITE(48369))}; call(G.bodyOf_160, undefined, t76287, uint32_t(1)); }))))}), d_37901}; call(G.slung_4688, undefined, t76285, uint32_t(9)); })}) : Value(array())), (truthy(pull2_37913) ? listed({({ const Value t76288[] = {({ Value t76289 = get(G15_37896, NM(1842), SITE(48370)); add(t76289, Value((num(d_37901) * 0.1))); }), a2_37914, t_37909}; call(G.handchain_4691, undefined, t76288, uint32_t(3)); })}) : Value(array())), (run9_37916 ? made(SHAPE(732), {Value((num(t_37909) - 10.6))}) : null)});
}
// at14 149760
Value f5103(Value id_37993, Value P14_37951) { 
return element(get(P14_37951, NM(6), SITE(48488)), id_37993);
}
// function 149898
Value w5125(const Call& c) { Globals& G = *now_; (void)c;     Value p3_38052 = c[0]; 
return ({ const Value t76746[] = {p3_38052}; call(G.silencer_1359, undefined, t76746, uint32_t(1)); });
}
// pushed 151815
Value f5258(Value c2_38399, Value d_38400) { Globals& G = *now_; 
const Value t77964 = c2_38399; needObject(t77964); Value P14_38401 = get(t77964, NM(614), SITE(49216)); Value G15_38402 = get(t77964, NM(404), SITE(49217)); double t1_38403 = 6.2; double run9_38404 = (({ Value t77965 = add(get(P14_38401, NM(110), SITE(49218)), Value(2.0)); (num(t77965) - (num(get(P14_38401, NM(37), SITE(49219))) - 0.4)); }) + 1.2); Value w_38406 = ({ const Value t77966[] = {G15_38402}; call(G.screen4_4791, undefined, t77966, uint32_t(1)); }); Value r_38407 = ({ const Value t77967[] = {TX(2620), Value((num(get(G15_38402, NM(514), SITE(49220))) - 0.28)), made(SHAPE(242), {Value(0.0)})}; construct(G.Way2_4614, t77967, uint32_t(3)); }); Value z_38408 = ({ const Value t77968[] = {TX(2639), Value((num(get(G15_38402, NM(514), SITE(49221))) - 0.62)), Value(object())}; construct(G.Way2_4614, t77968, uint32_t(3)); });
for (Walk t77969(listed({listed({r_38407, Value(0.0)}), listed({z_38408, Value(0.02)})})); t77969.next();) { const Value t77970 = listOf(t77969.now()); Value m3_38413 = element(t77970, 0.0); Value a2_38414 = element(t77970, 1.0);
(void)({ const Value t77971 = add(Value((t1_38403 + 0.3)), a2_38414); set(m3_38413, NM(104), t77971, SITE(49222)); t77971; });
}
(void)({ const Value t77972 = listed({listed({Value(0.0), Value((num(get(G15_38402, NM(514), SITE(49223))) - 0.28)), TX(1137)})}); set(r_38407, NM(117), t77972, SITE(49224)); t77972; });
(void)({ const Value t77973 = listed({listed({Value(0.0), Value((num(get(G15_38402, NM(514), SITE(49225))) - 0.62)), TX(1137)})}); set(z_38408, NM(117), t77973, SITE(49226)); t77973; });
(void)({ const Value t77976 = ({ const Value t77974 = r_38407; ({ const Value t77975[] = {add(element(w_38406, 0.0), Value(0.5)), Value(1.1)}; invoke(t77974, NM(898), SITE(49227), t77975, uint32_t(2)); }); }); ({ const Value t77977[] = {Value((-1.0))}; invoke(t77976, NM(625), SITE(49228), t77977, uint32_t(1)); }); });
Value t2_38409 = get(r_38407, NM(104), SITE(49229));
(void)({ const Value t77982 = ({ const Value t77980 = ({ const Value t77978 = r_38407; ({ const Value t77979[] = {TX(3827), Value(1.4)}; invoke(t77978, NM(902), SITE(49230), t77979, uint32_t(2)); }); }); ({ const Value t77981[] = {Value((num(get(P14_38401, NM(37), SITE(49231))) - 0.6)), Value(1.5)}; invoke(t77980, NM(898), SITE(49232), t77981, uint32_t(2)); }); }); ({ const Value t77983[] = {Value(1.0)}; invoke(t77982, NM(65), SITE(49233), t77983, uint32_t(1)); }); });
(void)({ const Value t77988 = ({ const Value t77986 = ({ const Value t77984 = z_38408; ({ const Value t77985[] = {TX(672), Value(2.4)}; invoke(t77984, NM(902), SITE(49234), t77985, uint32_t(2)); }); }); ({ const Value t77987[] = {Value((num(get(P14_38401, NM(168), SITE(49235))) - 0.78)), Value(0.7)}; invoke(t77986, NM(898), SITE(49236), t77987, uint32_t(2)); }); }); ({ const Value t77989[] = {Value((-1.0))}; invoke(t77988, NM(625), SITE(49237), t77989, uint32_t(1)); }); });
Value bang_38410 = get(z_38408, NM(104), SITE(49238));
(void)({ const Value t77994 = ({ const Value t77992 = ({ const Value t77990 = z_38408; ({ const Value t77991[] = {TX(940), Value(0.7)}; invoke(t77990, NM(902), SITE(49239), t77991, uint32_t(2)); }); }); ({ const Value t77993[] = {Value((num(get(P14_38401, NM(37), SITE(49240))) - 0.8)), Value(1.7)}; invoke(t77992, NM(898), SITE(49241), t77993, uint32_t(2)); }); }); ({ const Value t77995[] = {Value(1.0)}; invoke(t77994, NM(65), SITE(49242), t77995, uint32_t(1)); }); });
Value len_38411 = add(({ const Value t77996[] = {r_38407, z_38408}; call(G.longest_4615, undefined, t77996, uint32_t(2)); }), Value(0.3));
return made(SHAPE(844), {len_38411, listed({TX(4119), TX(4120)}), Value(function(w5260, "view", 1, {Value(t1_38403), P14_38401}, 2)), listed({listed({Value(1.4), TX(2639), TX(4119)}), listed({Value(4.6), TX(2620), TX(4121)}), listed({add(t2_38409, Value(1.5)), TX(2639), TX(4120)})}), listed({listed({Value(0.0), TX(4122), Value((-4.0)), Value(0.4), Value(t1_38403)}), listed({add(t2_38409, Value(0.7)), TX(683), Value((-2.0))}), listed({bang_38410, TX(4123), Value(0.0), Value(0.1)}), listed({add(bang_38410, Value(0.9)), TX(4124), Value(4.0), Value(0.9)})}), Value(function(w5261, "at", 1, {Value(t1_38403), z_38408, r_38407, G15_38402, t2_38409, w_38406, d_38400, P14_38401, Value(run9_38404)}, 0))});
}
// function 152555
Value w5433(const Call& c) { Globals& G = *now_; (void)c;   const Value t_39041 = c.fn->held_()[0]; const Value old3_39043 = c.fn->held_()[1]; const double fl_39040 = num(c.fn->held_()[2]); const double R3_39037 = num(c.fn->held_()[3]); const Value ox_39045 = c.fn->held_()[4]; const Value oy_39046 = c.fn->held_()[5]; const Value mx_39038 = c.fn->held_()[6]; const Value hx7_39035 = c.fn->held_()[7]; const Value put5_39044 = c.fn->held_()[8]; const Value hy2_39036 = c.fn->held_()[9]; const Value w_39033 = c.fn->held_()[10]; const Value G15_39031 = c.fn->held_()[11]; const Value n3_39032 = c.fn->held_()[12]; const Value c2_39030 = c.fn->held_()[13];  Value p_39048 = c[0]; 
if (less(t_39041, Value(1.4), 3)) {
{
if (less(old3_39043, Value(0.9), 1)) {
(void)({ const Value t79103 = p_39048; ({ const Value t79104[] = {Value(fl_39040), Value(0.0), Value(function(w5434, "", 1, {Value(R3_39037)}, 2))}; invoke(t79103, NM(410), SITE(50006), t79104, uint32_t(3)); }); });
}
(void)({ const Value t79105 = p_39048; ({ const Value t79106[] = {ox_39045, (less(old3_39043, Value(0.97), 1) ? Value(0.02) : oy_39046), Value(function(w5435, "", 1, {Value(R3_39037)}, 2)), Value(0.0), Value(1.0), Value((less(old3_39043, Value(0.97), 1) ? 0.12 : 1.0))}; invoke(t79105, NM(410), SITE(50007), t79106, uint32_t(6)); }); });
}
}
if (truthy(({ const Value t79107[] = {t_39041, Value(2.05), Value(2.7)}; call(G.on8_4832, undefined, t79107, uint32_t(3)); }))) {
(void)({ const Value t79108 = p_39048; ({ const Value t79109[] = {({ const Value t79110[] = {Value((num(mx_39038) - 0.32)), hx7_39035, put5_39044}; call(G.mix27_4827, undefined, t79110, uint32_t(3)); }), ({ const Value t79111[] = {Value(0.5), hy2_39036, put5_39044}; call(G.mix27_4827, undefined, t79111, uint32_t(3)); }), Value(function(w5436, "", 1, {Value(R3_39037)}, 2))}; invoke(t79108, NM(410), SITE(50008), t79109, uint32_t(3)); }); });
}
(void)({ const Value t79112 = p_39048; ({ const Value t79113[] = {Value(((num(hx7_39035) - num(get(w_39033, NM(108), SITE(50009)))) - 1.02)), Value(0.0), Value(function(w5437, "", 1, {w_39033, G15_39031, n3_39032, c2_39030}, 2))}; invoke(t79112, NM(410), SITE(50010), t79113, uint32_t(3)); }); });
if (less(t_39041, Value(4.4), 1)) {
(void)({ const Value t79114 = p_39048; ({ const Value t79115[] = {hx7_39035, hy2_39036, Value((R3_39037 * 0.7)), Value(((-1.0) + (num(t_39041) * 9.0))), Value((1.0 + (num(t_39041) * 9.0))), TX(4250), Value(0.02)}; invoke(t79114, NM(158), SITE(50011), t79115, uint32_t(7)); }); });
}
return undefined;
}
// function 155160
Value w5544(const Call& c) { (void)c;   const Value L2_39484 = c.fn->held_()[0];  Value q2_39490 = c[0]; 
return Value((({ Value t79878 = element(q2_39490, 0.0); less(t79878, get(L2_39484, NM(304), SITE(50493)), 1); }) && ({ Value t79879 = element(q2_39490, 0.0); less(t79879, get(L2_39484, NM(610), SITE(50494)), 0); })));
}
// buy 155355
Value f5561(Value c2_39575, Value d_39576) { Globals& G = *now_; 
const Value t80023 = c2_39575; needObject(t80023); Value P14_39577 = get(t80023, NM(614), SITE(50604)); Value G15_39578 = get(t80023, NM(404), SITE(50605)); Value q2_39579 = ({ Value t80024 = G.SELLERS_4925; element(t80024, get(d_39576, NM(80), SITE(50606))); }); Value a2_39580 = ({ const Value t80025[] = {P14_39577}; call(G.spot4_4927, undefined, t80025, uint32_t(1)); }); double bank6_39581 = (truthy(get(d_39576, NM(316), SITE(50607))) ? 1.0 : 0.0); double t1_39582 = (1.0 + (bank6_39581 * 3.0)); double t2_39583 = (t1_39582 + 3.8); double walk4_39584 = (t2_39583 + 3.1); Value w_39585 = ({ const Value t80026[] = {TX(2726), add(a2_39580, Value(0.1)), made(SHAPE(242), {Value(walk4_39584)})}; construct(G.Way2_4614, t80026, uint32_t(3)); });
(void)({ const Value t80032 = ({ const Value t80030 = ({ const Value t80027 = w_39585; ({ const Value t80028[] = {(truthy(({ const Value t80029[] = {G15_39578}; call(G.pushed2_4932, undefined, t80029, uint32_t(1)); })) ? Value((num(get(get(G15_39578, NM(336), SITE(50608)), NM(0), SITE(50609))) - 0.25)) : get(G15_39578, NM(110), SITE(50610))), Value(1.7)}; invoke(t80027, NM(898), SITE(50611), t80028, uint32_t(2)); }); }); ({ const Value t80031[] = {Value((-1.0))}; invoke(t80030, NM(625), SITE(50612), t80031, uint32_t(1)); }); }); ({ const Value t80033[] = {Value(1.0)}; invoke(t80032, NM(65), SITE(50613), t80033, uint32_t(1)); }); });
Value go4_39586 = add(get(w_39585, NM(104), SITE(50614)), Value(0.5)); Value len_39587 = add(go4_39586, Value(3.6)); Value foot7_39588 = ({ const Value t80034[] = {G15_39578}; call(G.pushed2_4932, undefined, t80034, uint32_t(1)); });

return made(SHAPE(965), {len_39587, ({ const Value t80035[] = {P14_39577, G15_39578}; call(G.look5_4928, undefined, t80035, uint32_t(2)); }), (truthy(foot7_39588) ? null : listed({add(go4_39586, Value(0.1))})), Value((truthy(foot7_39588) ? 0.0 : (num(len_39587) - 0.1))), ({ Arr* t80036 = array(2); spread(t80036, (truthy(bank6_39581) ? listed({listed({Value(0.6), TX(4317), TX(4318)})}) : Value(array()))); t80036->push(listed({Value((t2_39583 + 0.5)), get(q2_39579, NM(889), SITE(50615)), (truthy(Jmod(num(get(d_39576, NM(1), SITE(50616))), 2.0)) ? TX(4319) : TX(4320))})); Value{t80036}; }), ({ Arr* t80037 = array(3); t80037->push(listed({Value(t1_39582), TX(683), Value(2.0), Value(0.7)})); t80037->push(listed({Value(t2_39583), TX(941), Value(0.0), Value(0.7)})); spread(t80037, (truthy(foot7_39588) ? Value(array()) : listed({listed({get(w_39585, NM(104), SITE(50617)), TX(1056), Value(0.0), Value(0.4)})}))); Value{t80037}; }), Value(function(w5563, "at", 1, {Value(walk4_39584), a2_39580, w_39585, q2_39579, c2_39575, G15_39578, d_39576, Value(t1_39582), Value(t2_39583), go4_39586, Value(bank6_39581), P14_39577, foot7_39588}, 0))});
}
// at 155360
Value w5563(const Call& c) { Globals& G = *now_; (void)c;   const double walk4_39584 = num(c.fn->held_()[0]); const Value a2_39580 = c.fn->held_()[1]; const Value w_39585 = c.fn->held_()[2]; const Value q2_39579 = c.fn->held_()[3]; const Value c2_39575 = c.fn->held_()[4]; const Value G15_39578 = c.fn->held_()[5]; const Value d_39576 = c.fn->held_()[6]; const double t1_39582 = num(c.fn->held_()[7]); const double t2_39583 = num(c.fn->held_()[8]); const Value go4_39586 = c.fn->held_()[9]; const double bank6_39581 = num(c.fn->held_()[10]); const Value P14_39577 = c.fn->held_()[11]; const Value foot7_39588 = c.fn->held_()[12];  Value t_39591 = c[0]; 
Value y_39592 = (less(t_39591, Value(walk4_39584), 0) ? made(SHAPE(878), {TX(2726), add(a2_39580, Value(0.1)), Value(1.0), TX(51), t_39591}) : ({ const Value t80039 = w_39585; ({ const Value t80040[] = {t_39591}; invoke(t80039, NM(6), SITE(50618), t80040, uint32_t(1)); }); })); Value s2_39593 = made(SHAPE(878), {get(q2_39579, NM(889), SITE(50619)), add(a2_39580, Value(1.05)), Value((-1.0)), TX(51), t_39591}); Value o_39594 = ({ const Value t80041[] = {q2_39579, c2_39575, t_39591, Value(99.0)}; call(G.props_4926, undefined, t80041, uint32_t(4)); }); Value z_39595 = ({ const Value t80042[] = {G15_39578, get(d_39576, NM(200), SITE(50620)), t_39591}; call(G.see2_4931, undefined, t80042, uint32_t(3)); });
if (truthy(({ const Value t80043 = y_39592; !truthy(t80043) ? t80043 : Value(less(t_39591, Value(walk4_39584), 3)); }))) {
(void)({ const double t80044 = 1.0; set(y_39592, NM(88), Value(t80044), SITE(50621)); t80044; });
}
Value it_39596 = Value(array());
if (less(t_39591, Value(walk4_39584), 0)) {
{
(void)({ const Value t80045 = it_39596; ({ const Value t80046[] = {f5559(y_39592, s2_39593, t_39591, Value(t1_39582), TX(2806)), f5559(s2_39593, y_39592, t_39591, Value(t2_39583), TX(4321))}; invoke(t80045, NM(5), SITE(50622), t80046, uint32_t(2)); }); });
if (truthy(({ const Value t80047[] = {t_39591, Value((t1_39582 + 1.6)), Value((t2_39583 - 0.6))}; call(G.on10_4918, undefined, t80047, uint32_t(3)); }))) {
{
(void)({ const Value t80048 = TX(51); set(s2_39593, NM(95), t80048, SITE(50623)); t80048; });
(void)({ const Value t80049 = TX(2806); set(s2_39593, NM(10), t80049, SITE(50624)); t80049; });
(void)({ const Value t80050 = made(SHAPE(79), {listed({Value((0.3 + (0.03 * std::sin((num(t_39591) * 14.0))))), Value((-0.12))}), listed({Value(0.26), Value((-0.16))})}); set(s2_39593, NM(614), t80050, SITE(50625)); t80050; });
}
}
}
} else {
(void)({ const Value t80051 = (less(t_39591, add(go4_39586, Value(1.0)), 0) ? TX(806) : TX(949)); set(s2_39593, NM(95), t80051, SITE(50626)); t80051; });
}
if (truthy(({ const double t80052 = bank6_39581; !truthy(t80052) ? Value(t80052) : Value(less(t_39591, Value((t1_39582 - 0.4)), 0)); }))) {
{
(void)({ const Value t80053 = TX(910); set(y_39592, NM(95), t80053, SITE(50627)); t80053; });
(void)({ const Value t80054 = TX(683); set(y_39592, NM(10), t80054, SITE(50628)); t80054; });
}
}
Value g_39597 = f5562(t_39591, G15_39578, go4_39586); Value clerk_39598 = (truthy(bank6_39581) ? ({ Value t80055 = listed({listed({Value(0.0), add(a2_39580, Value(0.62)), TX(51), made(SHAPE(840), {made(SHAPE(79), {listed({Value(0.4), Value((-0.06))}), listed({Value(0.34), Value((-0.12))})})})}), listed({Value(2.4), add(a2_39580, Value(0.62)), TX(51), made(SHAPE(98), {TX(683)})}), listed({Value(4.2), add(get(P14_39577, NM(272), SITE(50629)), Value(0.6)), TX(51)})}); f4980(t_39591, TX(4317), t80055, made(SHAPE(829), {Value((-1.0)), Value(1.0)})); }) : null);
return made(SHAPE(960), {made(SHAPE(966), {g_39597, Value((num(g_39597) / num(get(get(G15_39578, NM(336), SITE(50630)), NM(108), SITE(50631))))), Value((num(g_39597) / num(get(get(G15_39578, NM(336), SITE(50632)), NM(108), SITE(50633))))), Value(0.0), Value((less(t_39591, go4_39586, 1) && !truthy(foot7_39588))), Value(((less(t_39591, get(w_39585, NM(104), SITE(50634)), 1) && !truthy(foot7_39588)) ? 1.0 : 0.0))}), ({ Arr* t80056 = array(5); spread(t80056, get(o_39594, NM(2084), SITE(50635))); spread(t80056, (truthy(({ const Value t80058 = foot7_39588; !truthy(t80058) ? t80058 : Value(less(t_39591, get(w_39585, NM(104), SITE(50636)), 1)); })) ? listed({({ const Value t80057[] = {TX(2726), G15_39578, t_39591, g_39597}; call(G.leads_4934, undefined, t80057, uint32_t(4)); })}) : Value(array()))); spread(t80056, (truthy(({ const Value t80059 = clerk_39598; !truthy(t80059) ? t80059 : Value(less(t_39591, Value(4.2), 0)); })) ? listed({clerk_39598}) : Value(array()))); t80056->push(s2_39593); spread(t80056, (truthy(y_39592) ? listed({y_39592}) : Value(array()))); Value{t80056}; }), get(o_39594, NM(513), SITE(50637)), get(z_39595, NM(429), SITE(50638)), ({ Arr* t80060 = array(3); t80060->push(Value(function(w5564, "", 1, {g_39597, G15_39578, d_39576, t_39591}, 2))); spread(t80060, get(o_39594, NM(336), SITE(50639))); spread(t80060, ({ const Value t80061 = it_39596; ({ const Value t80062[] = {global(NM(481), SITE(50640))}; invoke(t80061, NM(4), SITE(50641), t80062, uint32_t(1)); }); })); Value{t80060}; })});
}
// function 155377
Value w5565(const Call& c) { (void)c;   const Value G15_39578 = c.fn->held_()[0]; const Value d_39576 = c.fn->held_()[1]; const Value t_39591 = c.fn->held_()[2];  Value p2_39600 = c[0]; 
return f5541(p2_39600, G15_39578, get(d_39576, NM(200), SITE(50643)), t_39591);
}
// buttons 162077
Value f5693() { Globals& G = *now_; 
(void)({ const Value t81239 = get(G.body2_5149, NM(43), SITE(51809)); ({ const Value t81240[] = {TX(2409), call(G.away2_5347, undefined, nullptr, uint32_t(0))}; invoke(t81239, NM(44), SITE(51810), t81240, uint32_t(2)); }); });
(void)({ Value t81242 = get(G.body2_5149, NM(2256), SITE(51813)); ({ const Value t81241 = (truthy(call(G.away2_5347, undefined, nullptr, uint32_t(0))) ? get(G.S36_5175, NM(1000), SITE(51811)) : get(G.S36_5175, NM(296), SITE(51812))); set(t81242, NM(296), t81241, SITE(51814)); t81241; }); });
(void)({ Value t81244 = get(G.body2_5149, NM(2256), SITE(51816)); ({ const Value t81243 = get(G.S36_5175, NM(2266), SITE(51815)); set(t81244, NM(2266), t81243, SITE(51817)); t81243; }); });
(void)({ const Value t81247 = ({ const Value t81245 = global(NM(31), SITE(51818)); ({ const Value t81246[] = {TX(4479)}; invoke(t81245, NM(2267), SITE(51819), t81246, uint32_t(1)); }); }); ({ const Value t81248[] = {Value(function(w5694, "", 1, {}, 2))}; invoke(t81247, NM(12), SITE(51820), t81248, uint32_t(1)); }); });
(void)({ const Value t81251 = ({ const Value t81249 = global(NM(31), SITE(51821)); ({ const Value t81250[] = {TX(4480)}; invoke(t81249, NM(2267), SITE(51822), t81250, uint32_t(1)); }); }); ({ const Value t81252[] = {Value(function(w5695, "", 1, {}, 2))}; invoke(t81251, NM(12), SITE(51823), t81252, uint32_t(1)); }); });
Value R3_40043 = call(G.ruled_5226, undefined, nullptr, uint32_t(0));
(void)({ Value t81257 = ({ const Value t81255[] = {TX(4487)}; call(G.__5148, undefined, t81255, uint32_t(1)); }); ({ const Value t81256 = glue({TX(4481), (truthy(get(R3_40043, NM(212), SITE(51826))) ? ({ Value t81253 = listed({TX(26), TX(4482), TX(4483)}); element(t81253, get(R3_40043, NM(212), SITE(51824))); }) : ({ Value t81254 = listed({TX(4484), TX(4485), TX(4486)}); element(t81254, get(R3_40043, NM(1355), SITE(51825))); }))}); set(t81257, NM(2246), t81256, SITE(51827)); t81256; }); });
for (Walk t81258(listed({TX(4488), TX(4489)})); t81258.next();) { Value k_40046 = t81258.now();
{
(void)({ const Value t81260 = get(({ const Value t81259[] = {add(TX(1331), k_40046)}; call(G.__5148, undefined, t81259, uint32_t(1)); }), NM(43), SITE(51828)); ({ const Value t81261[] = {TX(2376), Value(!!truthy(element(R3_40043, k_40046)))}; invoke(t81260, NM(44), SITE(51829), t81261, uint32_t(2)); }); });
(void)({ const Value t81263 = ({ const Value t81262[] = {add(TX(1331), k_40046)}; call(G.__5148, undefined, t81262, uint32_t(1)); }); ({ const Value t81264[] = {TX(4490), Value(!!truthy(element(R3_40043, k_40046)))}; invoke(t81263, NM(2249), SITE(51830), t81264, uint32_t(2)); }); });
}
}
(void)({ Value t81271 = ({ const Value t81269[] = {TX(4492)}; call(G.__5148, undefined, t81269, uint32_t(1)); }); ({ const Value t81270 = ({ Value t81268 = ({ const Value t81266[] = {TX(4491)}; call(G.__5148, undefined, t81266, uint32_t(1)); }); ({ const Value t81267 = ({ Value t81265 = call(G.ears3_5279, undefined, nullptr, uint32_t(0)); element(t81265, get(G.S36_5175, NM(703), SITE(51831))); }); set(t81268, NM(2205), t81267, SITE(51832)); t81267; }); }); set(t81271, NM(2205), t81270, SITE(51833)); t81270; }); });
for (Walk t81272(listed({TX(4493), TX(4494)})); t81272.next();) { Value q2_40047 = t81272.now();
(void)({ Value t81275 = get(({ const Value t81273[] = {q2_40047}; call(G.__5148, undefined, t81273, uint32_t(1)); }), NM(2256), SITE(51835)); ({ const Value t81274 = get(G.S36_5175, NM(703), SITE(51834)); set(t81275, NM(1326), t81274, SITE(51836)); t81274; }); });
}
{
Value on13_40048 = ({ const bool t81276 = (equal(get(G.S36_5175, NM(296), SITE(51837)), TX(2631)) || equal(get(G.S36_5175, NM(296), SITE(51838)), TX(15))); !t81276 ? Value(t81276) : get(G.tour_5348, NM(2268), SITE(51839)); });
(void)({ const Value t81277 = get(G.body2_5149, NM(43), SITE(51840)); ({ const Value t81278[] = {TX(4495), on13_40048}; invoke(t81277, NM(44), SITE(51841), t81278, uint32_t(2)); }); });
(void)({ const Value t81279 = get(G.body2_5149, NM(43), SITE(51842)); ({ const Value t81280[] = {TX(4496), ({ const Value t81281 = on13_40048; !truthy(t81281) ? t81281 : Value(equal(get(G.S36_5175, NM(703), SITE(51843)), Value(2.0))); })}; invoke(t81279, NM(44), SITE(51844), t81280, uint32_t(2)); }); });
(void)({ Value t81284 = ({ const Value t81282[] = {TX(4497)}; call(G.__5148, undefined, t81282, uint32_t(1)); }); ({ const bool t81283 = (!truthy(on13_40048) || !equal(get(G.S36_5175, NM(296), SITE(51845)), TX(2631))); set(t81284, NM(931), Value(t81283), SITE(51846)); t81283; }); });
if (!equal(get(G.S36_5175, NM(296), SITE(51847)), TX(15))) {
(void)({ const Value t81285 = G.strip3_5167; invoke(t81285, NM(2269), SITE(51848), nullptr, uint32_t(0)); });
}
if (!equal(get(G.S36_5175, NM(296), SITE(51849)), TX(2631))) {
(void)({ const Value t81286 = G.tour_5348; invoke(t81286, NM(2270), SITE(51850), nullptr, uint32_t(0)); });
}
for (Walk t81287(listed({TX(4498), TX(4499)})); t81287.next();) { Value q2_40049 = t81287.now();
(void)({ Value t81290 = get(({ const Value t81288[] = {q2_40049}; call(G.__5148, undefined, t81288, uint32_t(1)); }), NM(2256), SITE(51851)); ({ const double t81289 = (truthy(on13_40048) ? 1.0 : 0.0); set(t81290, NM(81), Value(t81289), SITE(51852)); t81289; }); });
}
}
(void)({ const Value t81291 = get(G.body2_5149, NM(43), SITE(51853)); ({ const Value t81292[] = {TX(4465), Value(!!truthy(get(R3_40043, NM(768), SITE(51854))))}; invoke(t81291, NM(44), SITE(51855), t81292, uint32_t(2)); }); });
{
Value i_40050 = ({ const Value t81293[] = {TX(4500)}; call(G.__5148, undefined, t81293, uint32_t(1)); });
if (({ Value t81294 = get(get(i_40050, NM(2256), SITE(51856)), NM(97), SITE(51857)); !equal(t81294, Value(toStr(get(G.S36_5175, NM(401), SITE(51858))))); })) {
{
(void)({ Value t81296 = get(i_40050, NM(2256), SITE(51860)); ({ const Value t81295 = get(G.S36_5175, NM(401), SITE(51859)); set(t81296, NM(97), t81295, SITE(51861)); t81295; }); });
(void)({ const Value t81301 = glue({TX(4501), ({ const Value t81299 = ({ const Value t81297 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t81298[] = {Value(function(w5696, "", 1, {}, 2))}; invoke(t81297, NM(41), SITE(51862), t81298, uint32_t(1)); }); }); ({ const Value t81300[] = {TX(26)}; invoke(t81299, NM(42), SITE(51863), t81300, uint32_t(1)); }); }), TX(4502)}); set(i_40050, NM(2246), t81301, SITE(51864)); t81301; });
}
}
}
(void)({ Value t81305 = ({ const Value t81303[] = {TX(4503)}; call(G.__5148, undefined, t81303, uint32_t(1)); }); ({ const Value t81304 = get(({ Value t81302 = G.LEVELS3_3784; element(t81302, get(G.S36_5175, NM(401), SITE(51865))); }), NM(18), SITE(51866)); set(t81305, NM(2205), t81304, SITE(51867)); t81304; }); });
(void)({ const Value t81307 = get(({ const Value t81306[] = {TX(4504)}; call(G.__5148, undefined, t81306, uint32_t(1)); }), NM(43), SITE(51868)); ({ const Value t81308[] = {TX(4505), Value(less(lengthOf(({ const Value t81309[] = {get(G.S36_5175, NM(401), SITE(51869)), R3_40043}; call(G.changed_3785, undefined, t81309, uint32_t(2)); }), SITE(51870)), Value(0.0), 1))}; invoke(t81307, NM(44), SITE(51871), t81308, uint32_t(2)); }); });
(void)({ Value t81313 = ({ const Value t81311[] = {TX(4504)}; call(G.__5148, undefined, t81311, uint32_t(1)); }); ({ const Value t81312 = add(TX(4506), ({ const Value t81310[] = {get(G.S36_5175, NM(401), SITE(51872)), R3_40043}; call(G.levelName_3786, undefined, t81310, uint32_t(2)); })); set(t81313, NM(1865), t81312, SITE(51873)); t81312; }); });
(void)({ const Value t81314 = get(G.body2_5149, NM(43), SITE(51874)); ({ const Value t81315[] = {TX(4507), Value(!truthy(get(R3_40043, NM(1029), SITE(51875))))}; invoke(t81314, NM(44), SITE(51876), t81315, uint32_t(2)); }); });
(void)({ const Value t81317 = get(({ const Value t81316[] = {TX(4508)}; call(G.__5148, undefined, t81316, uint32_t(1)); }), NM(43), SITE(51877)); ({ const Value t81318[] = {TX(2376), get(G.S36_5175, NM(2214), SITE(51878))}; invoke(t81317, NM(44), SITE(51879), t81318, uint32_t(2)); }); });
if ((!equal(get(G.S36_5175, NM(1000), SITE(51880)), TX(2631)) || !truthy(({ Value t81320; t81320 = ({ const Value t81322 = get(get(({ const Value t81321[] = {TX(4508)}; call(G.__5148, undefined, t81321, uint32_t(1)); }), NM(2256), SITE(51881)), NM(64), SITE(51882)); if (t81322.none()) goto L81319; ({ const Value t81323[] = {TX(4509)}; invoke(t81322, NM(331), SITE(51883), t81323, uint32_t(1)); }); }); L81319: t81320; })))) {
(void)({ Value t81325 = ({ const Value t81324[] = {TX(4508)}; call(G.__5148, undefined, t81324, uint32_t(1)); }); f5711(t81325, (equal(get(G.S36_5175, NM(1000), SITE(51884)), TX(2631)) ? TX(4509) : TX(4510))); });
}
(void)({ Value t81329 = ({ const Value t81327[] = {TX(4511)}; call(G.__5148, undefined, t81327, uint32_t(1)); }); ({ const Value t81328 = get(({ Value t81326 = G.DIST2_110; element(t81326, get(G.S36_5175, NM(1320), SITE(51885))); }), NM(18), SITE(51886)); set(t81329, NM(2205), t81328, SITE(51887)); t81328; }); });
(void)f5705();
return undefined;
}
// line 229
Value w5767(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(81), SITE(53153)))) {
return undefined;
}
Value G15_40225 = get(self, NM(1287), SITE(53154)); Value n3_40226 = lengthOf(G15_40225, SITE(53155));
if (less(n3_40226, Value(3.0), 1)) {
{
Value s2_40228 = ({ const Value t82472 = G15_40225; ({ const Value t82473[] = {Value(function(w5768, "", 2, {}, 2)), Value(0.0)}; invoke(t82472, NM(478), SITE(53156), t82473, uint32_t(2)); }); });
Value at14_40229 = undefined; Value chip3_40230 = Value(object());
{ try {
(void)(at14_40229 = ({ const Value t82475 = self; invoke(t82475, NM(499), SITE(53157), nullptr, uint32_t(0)); }));
}
 catch (Thrown& t82474) { (void)t82474; 
} }
{ try {
const Value t82478 = ({ const Value t82477 = self; invoke(t82477, NM(2334), SITE(53158), nullptr, uint32_t(0)); }); needObject(t82478); Value F6_40233 = get(t82478, NM(255), SITE(53159)); Value A3_40234 = get(t82478, NM(1369), SITE(53160)); Value ride4_40235 = get(t82478, NM(1453), SITE(53161)); Value pace5_40236 = get(t82478, NM(460), SITE(53162));
double tex2_40237 = 0.0;
if (truthy(F6_40233)) {
for (Walk t82479(({ const Value t82480 = get(F6_40233, NM(1302), SITE(53163)); invoke(t82480, NM(1277), SITE(53164), nullptr, uint32_t(0)); })); t82479.next();) { Value q2_40238 = t82479.now();
(void)(tex2_40237 = ({ double t82483 = tex2_40237; (t82483 + ({ double t82482 = (({ Value t82481 = get(q2_40238, NM(747), SITE(53165)); (num(t82481) * num(get(q2_40238, NM(186), SITE(53166)))); }) * 4.0); (t82482 * (truthy(get(q2_40238, NM(2373), SITE(53167))) ? 1.33 : 1.0)); })); }));
}
}
(void)(chip3_40230 = made(SHAPE(1024), {({ const Value t82484[] = {({ const Value t82485 = pace5_40236; !t82485.none() ? t82485 : Value(0.0); })}; call(G.r1_9, undefined, t82484, uint32_t(1)); }), (truthy(({ Value t82488; t82488 = ({ const Value t82489 = F6_40233; if (t82489.none()) goto L82487; get(t82489, NM(2086), SITE(53178)); }); L82487: t82488; })) ? listed({get(get(F6_40233, NM(609), SITE(53168)), NM(51), SITE(53169)), get(get(F6_40233, NM(609), SITE(53170)), NM(344), SITE(53171)), get(get(F6_40233, NM(2363), SITE(53172)), NM(2374), SITE(53173)), get(get(F6_40233, NM(2363), SITE(53174)), NM(150), SITE(53175)), get(get(F6_40233, NM(1302), SITE(53176)), NM(160), SITE(53177)), ({ const Value t82486[] = {Value((tex2_40237 / 1000000.0))}; call(G.r1_9, undefined, t82486, uint32_t(1)); })}) : Value(0.0)), (truthy(A3_40234) ? listed({get(get(A3_40234, NM(609), SITE(53179)), NM(51), SITE(53180)), get(get(A3_40234, NM(609), SITE(53181)), NM(344), SITE(53182)), get(get(A3_40234, NM(286), SITE(53183)), NM(2375), SITE(53184)), lengthOf(get(get(A3_40234, NM(1740), SITE(53185)), NM(529), SITE(53186)), SITE(53187)), get(get(get(A3_40234, NM(1740), SITE(53188)), NM(94), SITE(53189)), NM(160), SITE(53190)), get(get(get(A3_40234, NM(1740), SITE(53191)), NM(1375), SITE(53192)), NM(160), SITE(53193)), ({ const Value t82490[] = {Value((num(({ const Value t82491 = get(get(A3_40234, NM(286), SITE(53194)), NM(2376), SITE(53195)); truthy(t82491) ? t82491 : Value(0.0); })) / 1000000.0))}; call(G.r1_9, undefined, t82490, uint32_t(1)); }), Value((truthy(({ Value t82493; t82493 = ({ const Value t82494 = ride4_40235; if (t82494.none()) goto L82492; get(t82494, NM(2300), SITE(53196)); }); L82492: t82493; })) ? 1.0 : 0.0))}) : Value(0.0))}));
}
 catch (Thrown& t82476) { (void)t82476; 
} }
(void)({ const Value t82495 = self; ({ const Value t82496[] = {({ Obj* t82497 = object(15); t82497->put(NM(117), TX(4208)); t82497->put(NM(6), at14_40229); t82497->put(NM(2377), ({ const Value t82498[] = {Value(((num(n3_40226) / num(s2_40228)) * 1000.0))}; call(G.r1_9, undefined, t82498, uint32_t(1)); })); t82497->put(NM(1624), lengthOf(({ const Value t82499 = G15_40225; ({ const Value t82500[] = {Value(function(w5769, "", 1, {}, 2))}; invoke(t82499, NM(4), SITE(53197), t82500, uint32_t(1)); }); }), SITE(53198))); t82497->put(NM(97), n3_40226); t82497->put(NM(167), ({ const Value t82501 = listed({Value(21.5), Value(28.0), Value(40.0), Value(60.0), Value(100.0), Value(1000000000.0)}); ({ const Value t82502[] = {Value(function(w5770, "", 3, {G15_40225}, 2))}; invoke(t82501, NM(41), SITE(53199), t82502, uint32_t(1)); }); })); t82497->put(NM(260), Value(Jround(num(({ const Value t82503 = global(NM(39), SITE(53200)); ({ Arr* t82504 = array(1); spread(t82504, G15_40225); const Value t82504r = invoke(t82503, NM(260), SITE(53201), t82504->a, uint32_t(t82504->n)); keep(t82504); t82504r; }); }))))); t82497->put(NM(74), listed({({ const Value t82505[] = {get(self, NM(74), SITE(53202)), Value(0.5)}; call(G.mid_10, undefined, t82505, uint32_t(2)); }), ({ const Value t82506[] = {get(self, NM(74), SITE(53203)), Value(0.95)}; call(G.mid_10, undefined, t82506, uint32_t(2)); }), ({ const Value t82507[] = {get(self, NM(74), SITE(53204)), Value(1.0)}; call(G.mid_10, undefined, t82507, uint32_t(2)); })})); t82497->put(NM(511), ({ const Value t82508 = global(NM(2), SITE(53205)); ({ const Value t82509[] = {({ const Value t82512 = ({ const Value t82510 = global(NM(2), SITE(53206)); ({ const Value t82511[] = {get(self, NM(511), SITE(53207))}; invoke(t82510, NM(3), SITE(53208), t82511, uint32_t(1)); }); }); ({ const Value t82513[] = {Value(function(w5772, "", 1, {self}, 2))}; invoke(t82512, NM(41), SITE(53209), t82513, uint32_t(1)); }); })}; invoke(t82508, NM(1065), SITE(53210), t82509, uint32_t(1)); }); })); t82497->put(NM(2325), (truthy(lengthOf(get(self, NM(2325), SITE(53213)), SITE(53214))) ? listed({({ const Value t82514[] = {get(self, NM(2325), SITE(53211)), Value(0.5)}; call(G.mid_10, undefined, t82514, uint32_t(2)); }), ({ const Value t82515[] = {get(self, NM(2325), SITE(53212)), Value(1.0)}; call(G.mid_10, undefined, t82515, uint32_t(2)); })}) : Value(0.0))); t82497->put(NM(1367), get(self, NM(1367), SITE(53215))); t82497->put(NM(616), ({ const Value t82516[] = {Value((num(get(self, NM(616), SITE(53216))) / 1000000.0))}; call(G.r1_9, undefined, t82516, uint32_t(1)); })); t82497->put(NM(2326), get(self, NM(2326), SITE(53217))); t82497->put(NM(503), get(self, NM(503), SITE(53218))); copyInto(t82497, chip3_40230); Value{t82497}; })}; invoke(t82495, NM(5), SITE(53219), t82496, uint32_t(1)); }); });
}
}
Value held6_40227 = get(self, NM(1426), SITE(53220));
(void)({ const Value t82517 = self; invoke(t82517, NM(161), SITE(53221), nullptr, uint32_t(0)); });
(void)({ const Value t82518 = held6_40227; set(self, NM(1426), t82518, SITE(53222)); t82518; });
return undefined;
}
// usual 513
Value w5814(const Call& c) { Globals& G = *now_; (void)c;     Value land_40358 = c[0]; Value R3_40359 = c[1]; Value road6_40360 = c[2]; 
Value q2_40361 = ({ const Value t82770[] = {land_40358, R3_40359, road6_40360}; call(G.wantOf_53, undefined, t82770, uint32_t(3)); });
for (Keys t82771(q2_40361); t82771.next();) { Value k_40362 = t82771.now();
if (truthy(({ const bool t82772 = less(element(q2_40361, k_40362), Value(1.0), 3); !t82772 ? Value(t82772) : element(G.SHAPES_36, k_40362); }))) {
return ((equal(road6_40360, TX(40)) && equal(k_40362, TX(4679))) ? TX(2097) : k_40362);
}
}
return ((equal(road6_40360, TX(40)) && equal(get(land_40358, NM(1), SITE(53419)), TX(43))) ? TX(3363) : ({ const Value t82773 = element(G.USUAL_46, road6_40360); truthy(t82773) ? t82773 : TX(3363); }));
}
// function 2940
Value w6050(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value p_41729 = c.fn->held_()[0]; const Value clk2_41242 = c.fn->held_()[1]; const Value clamp51_41244 = c.fn->held_()[2]; const Value N8_41734 = c.fn->held_()[3]; const Value hub2_41735 = c.fn->held_()[4];  Value f3_41736 = c[0]; Value i_41737 = c[1]; 
const Value t85986 = listOf(element(get(self, NM(1135), SITE(55875)), i_41737)); Value X_41738 = element(t85986, 0.0); Value y_41739 = element(t85986, 1.0);
(void)({ const Value t85987 = p_41729; ({ const Value t85988[] = {Value((num(X_41738) - 12.0)), y_41739, ({ const Value t85989[] = {Value((110.0 - (90.0 * num(({ const Value t85990[] = {f3_41736, Value((-0.02)), Value(1.02)}; call(clamp51_41244, undefined, t85990, uint32_t(3)); })))))}; call(clk2_41242, undefined, t85989, uint32_t(1)); }), TX(4866), Value(33.0), Value(2.4), N8_41734, Value(0.0), made(SHAPE(1080), {Value(1.0)})}; invoke(t85987, NM(527), SITE(55876), t85988, uint32_t(9)); }); });
(void)({ const Value t85991 = p_41729; ({ const Value t85992[] = {Value((num(X_41738) - 12.0)), y_41739, Value(6.0), hub2_41735}; invoke(t85991, NM(215), SITE(55877), t85992, uint32_t(4)); }); });
return undefined;
}
// function 4020
Value w6148(const Call& c) { (void)c;   const Value p_42434 = c.fn->held_()[0];  const Value t87672 = listOf(c[0]); Value c2_42450 = element(t87672, 0.0); Value on13_42451 = element(t87672, 1.0); Value i_42452 = c[1]; 
return ({ const Value t87673 = p_42434; ({ const Value t87674[] = {Value((-3.4)), Value(((-52.0) + (num(i_42452) * 26.0))), Value(6.8), Value(9.0), Value(1.2), (truthy(on13_42451) ? c2_42450 : TX(4945))}; invoke(t87673, NM(212), SITE(56837), t87674, uint32_t(6)); }); });
}
// function 4733
Value w6163(const Call& c) { Globals& G = *now_; (void)c;   const Value place8_42524 = c.fn->held_()[0];  Value k_42525 = c[0]; 
return Value(equal(get(element(G.DOOMED_164, k_42525), NM(909), SITE(56946)), place8_42524));
}
// constructor 4764
Value w6167(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_42534 = c[0]; Value k_42535 = c[1]; 
(void)({ const Value t87862 = x_42534; set(self, NM(0), t87862, SITE(56947)); t87862; });
(void)({ const Value t87863 = k_42535; set(self, NM(117), t87863, SITE(56948)); t87863; });
return self;
}
// function 6682
Value w6340(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value b_43521 = c.fn->held_()[0]; const Value p_43516 = c.fn->held_()[1];  Value i_43529 = c[0]; Value f3_43530 = c[1]; 
if (less(f3_43530, b_43521, 2)) {
(void)({ const Value t90641 = self; ({ const Value t90642[] = {p_43516, Value(1.0), f3_43530, TX(5867), Value(14.0)}; invoke(t90641, NM(1581), SITE(58725), t90642, uint32_t(5)); }); });
}
return undefined;
}
// function 9866
Value w6552(const Call& c) { (void)c;   const double X_44558 = num(c.fn->held_()[0]);  Value q2_44560 = c[0]; 
return Value(((equal(get(q2_44560, NM(9), SITE(60588)), TX(40)) && (X_44558 > (num(get(q2_44560, NM(64), SITE(60589))) - 40.0))) && less(Value(X_44558), add(get(q2_44560, NM(65), SITE(60590)), Value(40.0)), 0)));
}
// strandkorb 10120
Value w6567(const Call& c) { Globals& G = *now_; (void)c;     Value K_44641 = c[0]; Value q2_44642 = c[1]; Value T4_44643 = c[2]; 
if (less(get(get(K_44641, NM(102), SITE(60650)), NM(84), SITE(60651)), Value(9.0), 0)) {
return undefined;
}
double n3_44644 = (5.0 + double(i32((num(({ const Value t93152 = T4_44643; ({ const Value t93153[] = {Value(1.0)}; invoke(t93152, NM(108), SITE(60652), t93153, uint32_t(1)); }); })) * 6.0)) | i32(0.0)));
{ double e_44645 = 0.0;
for (; (e_44645 < n3_44644); (e_44645 = (e_44645 + 1.0))) {
{
Value X_44646 = ({ Value t93157 = ({ Value t93155 = get(T4_44643, NM(90), SITE(60653)); add(t93155, Value(((e_44645 - (n3_44644 / 2.0)) * 4.4))); }); add(t93157, Value((2.0 * num(({ const Value t93156[] = {get(q2_44642, NM(92), SITE(60654)), Value(e_44645)}; call(G.hash_29, undefined, t93156, uint32_t(2)); }))))); }); const Value t93160 = listOf(({ const Value t93158 = T4_44643; ({ const Value t93159[] = {X_44646}; invoke(t93158, NM(6), SITE(60655), t93159, uint32_t(1)); }); })); Value x_44647 = element(t93160, 0.0); Value y_44648 = element(t93160, 1.0); double m3_44649 = (num(get(T4_44643, NM(200), SITE(60656))) * 1.1); Value P14_44650 = ({ const Value t93161[] = {K_44641, x_44647, y_44648, Value(m3_44649), get(T4_44643, NM(205), SITE(60657)), Value((less(({ const Value t93162[] = {get(q2_44642, NM(92), SITE(60658)), Value(e_44645), Value(1.0)}; call(G.hash_29, undefined, t93162, uint32_t(3)); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.pen_346, undefined, t93161, uint32_t(6)); }); Value stripe_44651 = ({ Value t93164 = listed({listed({Value(62.0), Value(104.0), Value(150.0)}), listed({Value(182.0), Value(70.0), Value(58.0)}), listed({Value(72.0), Value(128.0), Value(98.0)}), listed({Value(204.0), Value(164.0), Value(74.0)})}); element(t93164, double(i32((num(({ const Value t93163[] = {get(q2_44642, NM(92), SITE(60659)), Value(e_44645), Value(2.0)}; call(G.hash_29, undefined, t93163, uint32_t(3)); })) * 4.0)) | i32(0.0))); });
(void)({ const double t93165 = 0.8; set(get(K_44641, NM(110), SITE(60660)), NM(144), Value(t93165), SITE(60661)); t93165; });
(void)({ const Value t93166 = P14_44650; ({ const Value t93167[] = {listed({listed({Value((-0.6)), Value(0.0)}), listed({Value((-0.75)), Value(0.8)}), listed({Value((-0.7)), Value(1.6)}), listed({Value(0.1), Value(1.62)}), listed({Value(0.45), Value(1.2)}), listed({Value(0.4), Value(0.55)}), listed({Value(0.6), Value(0.5)}), listed({Value(0.6), Value(0.0)})}), ({ const Value t93168 = T4_44643; ({ const Value t93169[] = {listed({Value(222.0), Value(214.0), Value(190.0)})}; invoke(t93168, NM(143), SITE(60662), t93169, uint32_t(1)); }); })}; invoke(t93166, NM(211), SITE(60663), t93167, uint32_t(2)); }); });
(void)({ const Value t93170 = P14_44650; ({ const Value t93171[] = {listed({listed({Value((-0.7)), Value(1.6)}), listed({Value(0.1), Value(1.62)}), listed({Value(0.45), Value(1.2)}), listed({Value((-0.3)), Value(1.2)})}), ({ const Value t93172 = T4_44643; ({ const Value t93173[] = {stripe_44651}; invoke(t93172, NM(143), SITE(60664), t93173, uint32_t(1)); }); })}; invoke(t93170, NM(211), SITE(60665), t93171, uint32_t(2)); }); });
}
} }
return undefined;
}
// gothic 10168
Value w6578(const Call& c) { (void)c;     Value P14_44701 = c[0]; Value l_44702 = c[1]; Value q2_44703 = c[2]; 
const Value t93223 = P14_44701; needObject(t93223); Value c2_44704 = get(t93223, NM(110), SITE(60694));
(void)({ const Value t93224 = c2_44704; invoke(t93224, NM(141), SITE(60695), nullptr, uint32_t(0)); });
for (Walk t93225(l_44702); t93225.next();) { const Value t93226 = listOf(t93225.now()); Value a2_44705 = element(t93226, 0.0); Value b_44706 = element(t93226, 1.0); Value w_44707 = element(t93226, 2.0); Value h4_44708 = element(t93226, 3.0);
{
(void)({ const Value t93227 = c2_44704; ({ const Value t93228[] = {({ const Value t93229 = P14_44701; ({ const Value t93230[] = {a2_44705}; invoke(t93229, NM(90), SITE(60696), t93230, uint32_t(1)); }); }), ({ const Value t93231 = P14_44701; ({ const Value t93232[] = {b_44706}; invoke(t93231, NM(207), SITE(60697), t93232, uint32_t(1)); }); })}; invoke(t93227, NM(148), SITE(60698), t93228, uint32_t(2)); }); });
(void)({ const Value t93233 = c2_44704; ({ const Value t93234[] = {({ const Value t93235 = P14_44701; ({ const Value t93236[] = {a2_44705}; invoke(t93235, NM(90), SITE(60699), t93236, uint32_t(1)); }); }), ({ const Value t93237 = P14_44701; ({ const Value t93238[] = {Value(({ Value t93239 = add(b_44706, h4_44708); (num(t93239) - (num(w_44707) * 0.8)); }))}; invoke(t93237, NM(207), SITE(60700), t93238, uint32_t(1)); }); })}; invoke(t93233, NM(147), SITE(60701), t93234, uint32_t(2)); }); });
(void)({ const Value t93240 = c2_44704; ({ const Value t93241[] = {({ const Value t93242 = P14_44701; ({ const Value t93243[] = {a2_44705}; invoke(t93242, NM(90), SITE(60702), t93243, uint32_t(1)); }); }), ({ const Value t93244 = P14_44701; ({ const Value t93245[] = {Value(({ Value t93246 = add(b_44706, h4_44708); (num(t93246) - (num(w_44707) * 0.2)); }))}; invoke(t93244, NM(207), SITE(60703), t93245, uint32_t(1)); }); }), ({ const Value t93247 = P14_44701; ({ const Value t93248[] = {add(a2_44705, Value((num(w_44707) / 2.0)))}; invoke(t93247, NM(90), SITE(60704), t93248, uint32_t(1)); }); }), ({ const Value t93249 = P14_44701; ({ const Value t93250[] = {add(b_44706, h4_44708)}; invoke(t93249, NM(207), SITE(60705), t93250, uint32_t(1)); }); })}; invoke(t93240, NM(329), SITE(60706), t93241, uint32_t(4)); }); });
(void)({ const Value t93251 = c2_44704; ({ const Value t93252[] = {({ const Value t93253 = P14_44701; ({ const Value t93254[] = {add(a2_44705, w_44707)}; invoke(t93253, NM(90), SITE(60707), t93254, uint32_t(1)); }); }), ({ const Value t93255 = P14_44701; ({ const Value t93256[] = {Value(({ Value t93257 = add(b_44706, h4_44708); (num(t93257) - (num(w_44707) * 0.2)); }))}; invoke(t93255, NM(207), SITE(60708), t93256, uint32_t(1)); }); }), ({ const Value t93258 = P14_44701; ({ const Value t93259[] = {add(a2_44705, w_44707)}; invoke(t93258, NM(90), SITE(60709), t93259, uint32_t(1)); }); }), ({ const Value t93260 = P14_44701; ({ const Value t93261[] = {Value(({ Value t93262 = add(b_44706, h4_44708); (num(t93262) - (num(w_44707) * 0.8)); }))}; invoke(t93260, NM(207), SITE(60710), t93261, uint32_t(1)); }); })}; invoke(t93251, NM(329), SITE(60711), t93252, uint32_t(4)); }); });
(void)({ const Value t93263 = c2_44704; ({ const Value t93264[] = {({ const Value t93265 = P14_44701; ({ const Value t93266[] = {add(a2_44705, w_44707)}; invoke(t93265, NM(90), SITE(60712), t93266, uint32_t(1)); }); }), ({ const Value t93267 = P14_44701; ({ const Value t93268[] = {b_44706}; invoke(t93267, NM(207), SITE(60713), t93268, uint32_t(1)); }); })}; invoke(t93263, NM(147), SITE(60714), t93264, uint32_t(2)); }); });
}
}
(void)({ const Value t93271 = ({ const Value t93269 = P14_44701; ({ const Value t93270[] = {q2_44703}; invoke(t93269, NM(156), SITE(60715), t93270, uint32_t(1)); }); }); set(c2_44704, NM(49), t93271, SITE(60716)); t93271; });
(void)({ const Value t93272 = c2_44704; invoke(t93272, NM(143), SITE(60717), nullptr, uint32_t(0)); });
return undefined;
}
// soil 11572
double f6685(Value a3_45353, Value K_45333, Value i_45334, Value P14_45336) { 
return ({ Value t95045 = ({ const Value t95040 = get(K_45333, NM(63), SITE(61836)); ({ const Value t95041[] = {({ Value t95042 = get(i_45334, NM(64), SITE(61837)); add(t95042, Value((num(a3_45353) * num(get(P14_45336, NM(96), SITE(61838)))))); }), get(i_45334, NM(88), SITE(61839))}; invoke(t95040, NM(6), SITE(61840), t95041, uint32_t(2)); }); }); (num(t95045) - num(({ const Value t95043 = get(K_45333, NM(63), SITE(61841)); ({ const Value t95044[] = {get(i_45334, NM(64), SITE(61842)), get(i_45334, NM(88), SITE(61843))}; invoke(t95043, NM(6), SITE(61844), t95044, uint32_t(2)); }); }))); });
}
// function 11587
Value w6689(const Call& c) { (void)c;   const Value T4_45335 = c.fn->held_()[0]; const Value K_45333 = c.fn->held_()[1]; const Value i_45334 = c.fn->held_()[2]; const Value P14_45336 = c.fn->held_()[3];  Value q2_45363 = c[0]; 
return Value(({ double t95053 = (f6685(element(q2_45363, 0.0), K_45333, i_45334, P14_45336) + 4.0); Jmax(t95053, ({ Value t95052 = element(q2_45363, 1.0); (num(t95052) - ({ double t95051 = (24.0 + (74.0 * num(({ const Value t95049 = T4_45335; ({ const Value t95050[] = {Value(9.0), Value(Jround(num(element(q2_45363, 0.0))))}; invoke(t95049, NM(108), SITE(61846), t95050, uint32_t(2)); }); })))); (t95051 * num(get(K_45333, NM(307), SITE(61847)))); })); })); }));
}
// function 12433
Value w6743(const Call& c) { (void)c;   const Value K_45742 = c.fn->held_()[0]; const Value q2_45743 = c.fn->held_()[1]; const Value P14_45745 = c.fn->held_()[2]; const Value T4_45744 = c.fn->held_()[3];  Value k_45746 = c[0]; Value j_45747 = c[1]; 
return ({ const Value t96215 = K_45742; ({ const Value t96216[] = {made(SHAPE(430), {k_45746, Value((num(({ Value t96217 = get(q2_45743, NM(64), SITE(62712)); add(t96217, Value((num(j_45747) * 5.8))); })) - 12.0)), Value(1.0), Value(0.0), Value(4.2), element(P14_45745, Jmod(num(add(j_45747, Value(double(i32(num(get(q2_45743, NM(92), SITE(62713)))) & i32(7.0))))), 5.0)), Value(0.0), Value(1.0), Value(true)}), get(q2_45743, NM(88), SITE(62714)), get(T4_45744, NM(1417), SITE(62715))}; invoke(t96215, NM(1454), SITE(62716), t96216, uint32_t(3)); }); });
}
// climbers 12646
Value w6754(const Call& c) { (void)c;     Value K_45841 = c[0]; Value q2_45842 = c[1]; 
(void)({ const Value t96611 = K_45841; ({ const Value t96612[] = {get(q2_45842, NM(64), SITE(63014)), get(q2_45842, NM(88), SITE(63015)), ({ Obj* t96613 = object(5); copyInto(t96613, ({ const Value t96614 = K_45841; ({ const Value t96615[] = {get(q2_45842, NM(92), SITE(63016))}; invoke(t96614, NM(330), SITE(63017), t96615, uint32_t(1)); }); })); t96613->put(NM(125), Value(1.0)); t96613->put(NM(126), TX(6096)); t96613->put(NM(10), TX(62)); t96613->put(NM(129), TX(369)); Value{t96613}; })}; invoke(t96611, NM(107), SITE(63018), t96612, uint32_t(3)); }); });
(void)({ const Value t96616 = K_45841; ({ const Value t96617[] = {add(get(q2_45842, NM(64), SITE(63019)), Value(1.4)), get(q2_45842, NM(88), SITE(63020)), ({ Obj* t96618 = object(6); copyInto(t96618, ({ const Value t96619 = K_45841; ({ const Value t96620[] = {add(get(q2_45842, NM(92), SITE(63021)), Value(1.0))}; invoke(t96619, NM(330), SITE(63022), t96620, uint32_t(1)); }); })); t96618->put(NM(125), Value(1.0)); t96618->put(NM(126), TX(6097)); t96618->put(NM(10), TX(62)); t96618->put(NM(96), Value((-1.0))); t96618->put(NM(129), TX(6098)); Value{t96618}; })}; invoke(t96616, NM(107), SITE(63023), t96617, uint32_t(3)); }); });
(void)({ const Value t96621 = K_45841; ({ const Value t96622[] = {made(SHAPE(430), {TX(6088), Value((num(get(q2_45842, NM(64), SITE(63024))) - 4.6)), Value(1.0), Value(0.0), Value(4.7), TX(6099), Value(0.0), Value(1.0), Value(true)}), get(q2_45842, NM(88), SITE(63025)), get(get(K_45841, NM(101), SITE(63026)), NM(344), SITE(63027))}; invoke(t96621, NM(1454), SITE(63028), t96622, uint32_t(3)); }); });
return undefined;
}
// function 14303
Value w6851(const Call& c) { Globals& G = *now_; (void)c;     Value K_46668 = c[0]; Value i_46669 = c[1]; Value T4_46670 = c[2]; 
Value g_46671 = ({ const Value t99200 = K_46668; ({ const Value t99201[] = {Value(0.3), get(T4_46670, NM(200), SITE(64632))}; invoke(t99200, NM(356), SITE(64633), t99201, uint32_t(2)); }); }); Value P14_46672 = f92(K_46668, T4_46670, made(SHAPE(765), {g_46671})); double n3_46673 = 22.0;
for (Walk t99202(listed({Value(1.0), Value(0.0)})); t99202.next();) { Value back4_46674 = t99202.now();
{ double e_46675 = 0.0;
for (; (e_46675 < n3_46673); (e_46675 = (e_46675 + 1.0))) {
{
double a2_46676 = ({ double t99206 = ((e_46675 - (n3_46673 / 2.0)) * 25.0); (t99206 + (12.0 * num(({ const Value t99204 = T4_46670; ({ const Value t99205[] = {add(Value(1.0), back4_46674), Value(e_46675)}; invoke(t99204, NM(108), SITE(64634), t99205, uint32_t(2)); }); })))); }); double mid6_46677 = std::exp((-Jpow(((e_46675 - (n3_46673 * 0.45)) / 5.0), 2.0))); double h4_46678 = (truthy(back4_46674) ? ({ double t99211 = (26.0 + ((58.0 * mid6_46677) * num(({ const Value t99207 = T4_46670; ({ const Value t99208[] = {Value(3.0), Value(e_46675)}; invoke(t99207, NM(108), SITE(64635), t99208, uint32_t(2)); }); })))); (t99211 + (8.0 * num(({ const Value t99209 = T4_46670; ({ const Value t99210[] = {Value(4.0), Value(e_46675)}; invoke(t99209, NM(108), SITE(64636), t99210, uint32_t(2)); }); })))); }) : (12.0 + (12.0 * num(({ const Value t99212 = T4_46670; ({ const Value t99213[] = {Value(5.0), Value(e_46675)}; invoke(t99212, NM(108), SITE(64637), t99213, uint32_t(2)); }); }))))); double w_46679 = (13.0 + (11.0 * num(({ const Value t99214 = T4_46670; ({ const Value t99215[] = {add(Value(6.0), back4_46674), Value(e_46675)}; invoke(t99214, NM(108), SITE(64638), t99215, uint32_t(2)); }); })))); Value q2_46680 = ({ Value t99218 = listed({listed({Value(190.0), Value(184.0), Value(172.0)}), listed({Value(168.0), Value(172.0), Value(174.0)}), listed({Value(204.0), Value(192.0), Value(170.0)}), listed({Value(176.0), Value(160.0), Value(146.0)}), listed({Value(150.0), Value(160.0), Value(166.0)})}); element(t99218, double(i32((num(({ const Value t99216 = T4_46670; ({ const Value t99217[] = {add(Value(8.0), back4_46674), Value(e_46675)}; invoke(t99216, NM(108), SITE(64639), t99217, uint32_t(2)); }); })) * 5.0)) | i32(0.0))); });
if (less(({ const Value t99219 = T4_46670; ({ const Value t99220[] = {add(Value(10.0), back4_46674), Value(e_46675)}; invoke(t99219, NM(108), SITE(64640), t99220, uint32_t(2)); }); }), Value(0.12), 0)) {
continue;
}
(void)({ const Value t99221 = P14_46672; ({ const Value t99222[] = {Value(a2_46676), Value((-4.0)), Value(w_46679), Value((h4_46678 + 4.0)), q2_46680}; invoke(t99221, NM(212), SITE(64641), t99222, uint32_t(5)); }); });
if ((!truthy(back4_46674) && less(({ const Value t99223 = T4_46670; ({ const Value t99224[] = {Value(12.0), Value(e_46675)}; invoke(t99223, NM(108), SITE(64642), t99224, uint32_t(2)); }); }), Value(0.55), 0))) {
(void)({ const Value t99225 = P14_46672; ({ const Value t99226[] = {listed({listed({Value((a2_46676 - 0.5)), Value((h4_46678 - 0.2))}), listed({Value((a2_46676 + 3.0)), Value((h4_46678 + 5.0))}), listed({Value(((a2_46676 + w_46679) - 3.0)), Value((h4_46678 + 5.0))}), listed({Value(((a2_46676 + w_46679) + 0.5)), Value((h4_46678 - 0.2))})}), ({ const Value t99227 = P14_46672; ({ const Value t99228[] = {G.TILE_279}; invoke(t99227, NM(217), SITE(64643), t99228, uint32_t(1)); }); })}; invoke(t99225, NM(211), SITE(64644), t99226, uint32_t(2)); }); });
} else {
(void)({ const Value t99229 = P14_46672; ({ const Value t99230[] = {Value((a2_46676 + (w_46679 * 0.3))), Value(h4_46678), Value((w_46679 * 0.3)), Value(2.6), q2_46680, Value(false)}; invoke(t99229, NM(212), SITE(64645), t99230, uint32_t(6)); }); });
}
(void)({ const Value t99231 = P14_46672; ({ const Value t99232[] = {Value((a2_46676 + 1.6)), Value(2.0), Value(std::floor(((w_46679 - 2.0) / 3.6))), Value(Jmax(1.0, std::floor(((h4_46678 - 4.0) / 3.4)))), Value(3.6), Value(3.4), Value(2.0), Value(1.7), ({ Value t99234 = ({ Value t99233 = get(i_46669, NM(86), SITE(64646)); add(t99233, Value(e_46675)); }); add(t99234, Value((num(back4_46674) * 40.0))); }), made(SHAPE(1158), {Value(0.94)})}; invoke(t99231, NM(222), SITE(64647), t99232, uint32_t(10)); }); });
if (truthy(({ const Value t99235 = back4_46674; !truthy(t99235) ? t99235 : Value((h4_46678 > 58.0)); }))) {
(void)({ const Value t99236 = P14_46672; ({ const Value t99237[] = {Value((a2_46676 + (w_46679 / 2.0))), Value((h4_46678 + 3.0)), Value(1.8), listed({Value(226.0), Value(60.0), Value(50.0)})}; invoke(t99236, NM(225), SITE(64648), t99237, uint32_t(4)); }); });
}
}
} }
}
(void)({ const Value t99238 = P14_46672; ({ const Value t99239[] = {Value((-58.0)), Value(function(w6852, "", 0, {K_46668, T4_46670, g_46671, i_46669}, 2))}; invoke(t99238, NM(208), SITE(64649), t99239, uint32_t(2)); }); });
return undefined;
}
// function 16447
Value w7032(const Call& c) { Globals& G = *now_; (void)c;   const Value g_47653 = c.fn->held_()[0]; const Value late_47650 = c.fn->held_()[1]; const Value b_47652 = c.fn->held_()[2]; const double on13_47649 = num(c.fn->held_()[3]);  Value v_47654 = c[0]; Value q2_47655 = c[1]; 
return ({ const Value t101549[] = {({ const Value t101550[] = {v_47654, element(g_47653, q2_47655), Value((0.6 * num(late_47650)))}; call(G.mix_26, undefined, t101550, uint32_t(3)); }), element(b_47652, q2_47655), Value(on13_47649)}; call(G.mix_26, undefined, t101549, uint32_t(3)); });
}
// birch 16485
Value w7037(const Call& c) { (void)c;     Value set7_47677 = c[0]; Value h4_47678 = c[1]; 
return ({ const Value t101593[] = {Value(6.0), Value(function(w7038, "", 1, {h4_47678}, 2))}; call(set7_47677, undefined, t101593, uint32_t(2)); });
}
// soon2 18843
Value w7126(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  Box* n3_47936 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value o_47941 = c[0]; Value f3_47942 = c[1]; 
return ({ const Value t102166 = get(self, NM(1873), SITE(66582)); ({ const Value t102167[] = {made(SHAPE(1233), {o_47941, Value(({ double t102169 = (0.45 + (1.3 * num(({ const Value t102168 = self; invoke(t102168, NM(1250), SITE(66583), nullptr, uint32_t(0)); })))); (t102169 + (num(n3_47936->v) * 0.5)); })), f3_47942})}; invoke(t102166, NM(5), SITE(66584), t102167, uint32_t(1)); }); });
}
// secs 20168
Value w7243(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_48512 = c[0]; Value dz_48513 = c[1]; 
return ({ Value t103660 = ({ const Value t103657 = self; ({ const Value t103658[] = {o_48512, dz_48513}; invoke(t103657, NM(512), SITE(68194), t103658, uint32_t(2)); }); }); add(t103660, ({ const Value t103659[] = {o_48512}; call(G.tailOf_665, undefined, t103659, uint32_t(1)); })); });
}
// list 20271
Value w7254(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_48589 = c[0]; Value t_48590 = c[1]; Value me_48591 = c[2]; Value W8_48592 = c[3]; 
Value l_48593 = ({ const Value t103779 = self; ({ const Value t103780[] = {o_48589, W8_48592}; invoke(t103779, NM(959), SITE(68300), t103780, uint32_t(2)); }); }); Value us_48594 = made(SHAPE(1261), {get(self, NM(809), SITE(68301)), get(me_48591, NM(75), SITE(68302)), get(me_48591, NM(76), SITE(68303)), Value(Jmax(0.0, num(t_48590))), W8_48592, get(me_48591, NM(65), SITE(68304))});
(void)({ const Value t103781 = l_48593; ({ const Value t103782[] = {us_48594}; invoke(t103781, NM(5), SITE(68305), t103782, uint32_t(1)); }); });
return l_48593;
}
// place 20551
Value w7286(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_48739 = c[0]; 
return Value(({ double t104131 = ({ Value t104130 = ({ const Value t104128 = get(get(self, NM(809), SITE(68625)), NM(30), SITE(68626)); ({ const Value t104129[] = {get(o_48739, NM(64), SITE(68627)), get(o_48739, NM(6), SITE(68628)), get(o_48739, NM(96), SITE(68629))}; invoke(t104128, NM(88), SITE(68630), t104129, uint32_t(3)); }); }); (num(t104130) - G.OURS_33); }); (t104131 / G.LANE_32); }));
}
// night 21162
Value w7333(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t105123 = c[0]; if (t105123.undef()) t105123 = Value(21.0); Value t_49038 = t105123; 
double h4_49039 = Jmod(num(add(t_49038, Value(24.0))), 24.0);
return ((h4_49039 > 12.0) ? ((h4_49039 < 21.0) ? Value(0.7) : ({ const Value t105124[] = {Value(0.7), Value(0.5), ({ const Value t105125[] = {Value(((h4_49039 - 21.0) / 3.0)), Value(0.0), Value(1.0)}; call(G.clamp_25, undefined, t105125, uint32_t(3)); })}; call(G.mix_26, undefined, t105124, uint32_t(3)); })) : ((h4_49039 < 1.0) ? ({ const Value t105126[] = {Value(0.5), Value(0.45), Value(h4_49039)}; call(G.mix_26, undefined, t105126, uint32_t(3)); }) : ((h4_49039 < 4.0) ? Value(0.45) : ({ const Value t105127[] = {Value(0.45), Value(0.75), ({ const Value t105128[] = {Value(((h4_49039 - 4.0) / 2.0)), Value(0.0), Value(1.0)}; call(G.clamp_25, undefined, t105128, uint32_t(3)); })}; call(G.mix_26, undefined, t105127, uint32_t(3)); }))));
}
// sittalk 22286
Value w7395(const Call& c) { Globals& G = *now_; (void)c;     Value t_49400 = c[0]; 
return made(SHAPE(1290), {Value(0.47), listed({Value((0.32 + (0.08 * num(({ const Value t106282[] = {Value((num(t_49400) * 2.2))}; call(G.sin2_708, undefined, t106282, uint32_t(1)); }))))), Value(((-0.2) + (0.12 * num(({ const Value t106283[] = {Value((num(t_49400) * 3.0))}; call(G.sin2_708, undefined, t106283, uint32_t(1)); })))))}), listed({Value(0.26), Value((-0.34))}), listed({listed({Value(0.46), Value(0.0)}), listed({Value(0.4), Value(0.0)})}), Value((0.07 * num(({ const Value t106284[] = {Value((num(t_49400) * 2.0))}; call(G.sin2_708, undefined, t106284, uint32_t(1)); }))))});
}
// clap 22326
Value w7417(const Call& c) { Globals& G = *now_; (void)c;     Value t_49428 = c[0]; 
Value u_49429 = ({ const Value t106345[] = {({ const Value t106346[] = {Value((num(t_49428) * 8.0))}; call(G.sin2_708, undefined, t106346, uint32_t(1)); })}; call(G.abs_710, undefined, t106345, uint32_t(1)); });
return made(SHAPE(1282), {listed({Value(0.32), Value(((-0.12) + (0.07 * num(u_49429))))}), listed({Value(0.3), Value(((-0.14) - (0.07 * num(u_49429))))}), Value((0.04 * num(({ const Value t106347[] = {Value((num(t_49428) * 4.0))}; call(G.sin2_708, undefined, t106347, uint32_t(1)); }))))});
}
// at2 25537
Value w7522(const Call& c) { Globals& G = *now_; (void)c;     Value l_49689 = c[0]; Value x_49690 = c[1]; 
{ double i_49691 = 0.0;
for (; ({ double t106763 = (i_49691 + 1.0); less(Value(t106763), lengthOf(l_49689, SITE(71257)), 0); }); (i_49691 = (i_49691 + 1.0))) {
{
const Value t106764 = listOf(listed({element(l_49689, i_49691), element(l_49689, (i_49691 + 1.0))})); Value a2_49692 = element(t106764, 0.0); Value b_49693 = element(t106764, 1.0);
if (((({ double t106765 = (num(x_49690) - num(element(a2_49692, 0.0))); (t106765 * (num(x_49690) - num(element(b_49693, 0.0)))); }) <= 0.0) && ({ Value t106766 = element(a2_49692, 0.0); !equal(t106766, element(b_49693, 0.0)); }))) {
return ({ const Value t106767[] = {element(a2_49692, 1.0), element(b_49693, 1.0), Value(({ double t106769 = (num(x_49690) - num(element(a2_49692, 0.0))); (t106769 / ({ Value t106768 = element(b_49693, 0.0); (num(t106768) - num(element(a2_49692, 0.0))); })); }))}; call(G.mix_26, undefined, t106767, uint32_t(3)); });
}
}
} }
return Value(0.02);
}
// function 25943
Value w7540(const Call& c) { (void)c;   const double X_49742 = num(c.fn->held_()[0]); const double Y_49743 = num(c.fn->held_()[1]);  Value p_49747 = c[0]; 
return Value(({ double t106869 = (num(element(p_49747, 0.0)) - X_49742); Jhypot(t106869, (num(element(p_49747, 1.0)) - Y_49743)); }));
}
// hx2 26781
Value w7622(const Call& c) { (void)c;     Value v_50071 = c[0]; 
return (equal(Value(kindOf(v_50071)), TX(88)) ? ({ const Value t107502 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t107503[] = {Value(function(w7623, "", 1, {v_50071}, 2))}; invoke(t107502, NM(41), SITE(71775), t107503, uint32_t(1)); }); }) : v_50071);
}
// inside11 26968
Value f7653(Value S37_50144, Value k_50147) { 
return lengthOf(({ const Value t107785 = get(S37_50144, NM(168), SITE(72044)); ({ const Value t107786[] = {Value(function(w7654, "", 1, {k_50147}, 2))}; invoke(t107785, NM(4), SITE(72045), t107786, uint32_t(1)); }); }), SITE(72046));
}
// function 28550
Value w7756(const Call& c) { (void)c;     Value q2_50551 = c[0]; 
return Value(!truthy(get(q2_50551, NM(838), SITE(73446))));
}
// function 32780
static Sleeper g7818(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_50720 = c[0]; 
Value o_50721 = ({ const Value t110244 = S37_50720; ({ const Value t110245[] = {TX(674)}; invoke(t110244, NM(900), SITE(74063), t110245, uint32_t(1)); }); }); Value d_50722 = ({ const Value t110246 = S37_50720; ({ const Value t110247[] = {({ const Value t110248[] = {S37_50720}; call(G.breed_989, undefined, t110248, uint32_t(1)); }), o_50721}; invoke(t110246, NM(901), SITE(74064), t110247, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t110249 = o_50721; ({ const Value t110250[] = {get(S37_50720, NM(0), SITE(74065)), get(S37_50720, NM(88), SITE(74066))}; invoke(t110249, NM(898), SITE(74067), t110250, uint32_t(2)); }); })});
Value b_50723 = ({ const Value t110251 = S37_50720; ({ const Value t110252[] = {TX(822), add(get(S37_50720, NM(0), SITE(74068)), Value(0.8)), Value((num(get(S37_50720, NM(88), SITE(74069))) - 0.05))}; invoke(t110251, NM(907), SITE(74070), t110252, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t110253 = o_50721; ({ const Value t110254[] = {TX(779), Value(1.6), made(SHAPE(204), {TX(804), Value(1.0)})}; invoke(t110253, NM(902), SITE(74071), t110254, uint32_t(3)); }); })});
(void)({ const bool t110255 = true; set(d_50722, NM(903), Value(t110255), SITE(74072)); t110255; });
(void)(co_await Each{({ const Value t110256 = d_50722; ({ const Value t110257[] = {add(get(S37_50720, NM(0), SITE(74073)), Value(0.35)), Value((num(get(S37_50720, NM(88), SITE(74074))) - 0.06))}; invoke(t110256, NM(898), SITE(74075), t110257, uint32_t(2)); }); })});
(void)({ const double t110258 = 1.0; set(d_50722, NM(96), Value(t110258), SITE(74076)); t110258; });
(void)({ const double t110259 = 0.9; set(d_50722, NM(738), Value(t110259), SITE(74077)); t110259; });
(void)({ const Value t110260 = S37_50720; ({ const Value t110261[] = {TX(903), Value((-24.0)), d_50722}; invoke(t110260, NM(882), SITE(74078), t110261, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t110262 = o_50721; ({ const Value t110263[] = {TX(752), ({ const Value t110264 = S37_50720; ({ const Value t110265[] = {Value(5.0), Value(9.0)}; invoke(t110264, NM(97), SITE(74079), t110265, uint32_t(2)); }); })}; invoke(t110262, NM(902), SITE(74080), t110263, uint32_t(2)); }); })});
(void)({ const double t110266 = 0.0; set(d_50722, NM(738), Value(t110266), SITE(74081)); t110266; });
(void)(co_await Each{({ const Value t110267 = o_50721; ({ const Value t110268[] = {TX(778), Value(1.4)}; invoke(t110267, NM(902), SITE(74082), t110268, uint32_t(2)); }); })});
(void)({ const bool t110269 = true; set(b_50723, NM(908), Value(t110269), SITE(74083)); t110269; });
(void)({ const bool t110270 = false; set(d_50722, NM(903), Value(t110270), SITE(74084)); t110270; });
(void)(co_await Each{({ const Value t110271 = o_50721; invoke(t110271, NM(904), SITE(74085), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w7818(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7818(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32831
static Sleeper g7821(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_50732 = c[0]; 
Value a2_50733 = ({ const Value t110322 = S37_50732; ({ const Value t110323[] = {({ const Value t110324 = S37_50732; ({ const Value t110325[] = {TX(876), TX(662), TX(661)}; invoke(t110324, NM(899), SITE(74121), t110325, uint32_t(3)); }); }), ({ const Value t110326 = S37_50732; ({ const Value t110327[] = {TX(35), TX(32)}; invoke(t110326, NM(899), SITE(74122), t110327, uint32_t(2)); }); })}; invoke(t110322, NM(900), SITE(74123), t110323, uint32_t(2)); }); }); Value c2_50734 = ({ const Value t110328 = S37_50732; ({ const Value t110329[] = {TX(1211), ({ Value t110330 = get(a2_50733, NM(0), SITE(74124)); add(t110330, Value((num(get(a2_50733, NM(96), SITE(74125))) * 0.7))); }), Value((num(get(S37_50732, NM(88), SITE(74126))) - 0.05)), made(SHAPE(183), {({ const Value t110331 = S37_50732; ({ const Value t110332[] = {TX(6266), TX(847), TX(6162)}; invoke(t110331, NM(899), SITE(74127), t110332, uint32_t(3)); }); })})}; invoke(t110328, NM(907), SITE(74128), t110329, uint32_t(4)); }); });
(void)({ const Value t110333 = S37_50732; ({ const Value t110334[] = {({ const Value t110335 = Value(function(w7822, "", 0, {a2_50733, c2_50734}, 0)); call(t110335, undefined, nullptr, uint32_t(0)); })}; invoke(t110333, NM(291), SITE(74129), t110334, uint32_t(1)); }); });
(void)({ const Value t110336 = TX(909); set(a2_50733, NM(95), t110336, SITE(74130)); t110336; });
(void)({ const double t110337 = 1.0; set(a2_50733, NM(619), Value(t110337), SITE(74131)); t110337; });
(void)(co_await Each{({ const Value t110338 = a2_50733; ({ const Value t110339[] = {get(S37_50732, NM(0), SITE(74132)), get(S37_50732, NM(88), SITE(74133)), made(SHAPE(180), {Value(true), Value(1.0)})}; invoke(t110338, NM(898), SITE(74134), t110339, uint32_t(3)); }); })});
if (truthy(({ const Value t110340 = S37_50732; ({ const Value t110341[] = {Value(0.6)}; invoke(t110340, NM(584), SITE(74135), t110341, uint32_t(1)); }); }))) {
{
(void)({ const Value t110342 = S37_50732; ({ const Value t110343[] = {TX(1212), Value((-22.0)), c2_50734}; invoke(t110342, NM(882), SITE(74136), t110343, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t110344 = a2_50733; ({ const Value t110345[] = {TX(173), Value(3.0)}; invoke(t110344, NM(902), SITE(74137), t110345, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t110346 = a2_50733; ({ const Value t110347[] = {TX(1213), ({ const Value t110348 = S37_50732; ({ const Value t110349[] = {Value(8.0), Value(16.0)}; invoke(t110348, NM(97), SITE(74138), t110349, uint32_t(2)); }); }), made(SHAPE(98), {TX(6267)})}; invoke(t110346, NM(902), SITE(74139), t110347, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t110350 = a2_50733; ({ const Value t110351[] = {TX(173), Value(2.0)}; invoke(t110350, NM(902), SITE(74140), t110351, uint32_t(2)); }); })});
}
} else {
(void)(co_await Each{({ const Value t110352 = a2_50733; ({ const Value t110353[] = {TX(173), Value(3.0)}; invoke(t110352, NM(902), SITE(74141), t110353, uint32_t(2)); }); })});
}
(void)({ const Value t110354 = TX(909); set(a2_50733, NM(95), t110354, SITE(74142)); t110354; });
(void)(co_await Each{({ const Value t110355 = a2_50733; ({ const Value t110356[] = {Value((equal(get(a2_50733, NM(80), SITE(74143)), TX(35)) ? 1.0 : (-1.0))), made(SHAPE(180), {Value(true), Value(1.0)})}; invoke(t110355, NM(904), SITE(74144), t110356, uint32_t(2)); }); })});
co_return undefined;
}
Value w7821(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7821(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33031
Value w7834(const Call& c) { (void)c;   const Value S37_50768 = c.fn->held_()[0];  Value a2_50770 = c[0]; Value i_50771 = c[1]; 
return ({ const Value t110742 = a2_50770; ({ const Value t110743[] = {Value(({ double t110744 = (num(get(S37_50768, NM(0), SITE(74416))) - 0.8); (t110744 + (num(i_50771) * 1.6)); })), get(S37_50768, NM(88), SITE(74417))}; invoke(t110742, NM(898), SITE(74418), t110743, uint32_t(2)); }); });
}
// r 34516
Value w7923(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(get(self, NM(852), SITE(75518)), NM(1250), SITE(75519));
}
// cop 34585
Value w7933(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value L2_51091 = get(get(self, NM(919), SITE(75613)), NM(63), SITE(75614));
return ((equal(L2_51091, TX(11)) || equal(L2_51091, TX(10))) ? ({ const Value t112350 = self; ({ const Value t112351[] = {TX(662), made(SHAPE(1368), {TX(6292), (equal(L2_51091, TX(11)) ? TX(6293) : TX(6289)), Value((equal(L2_51091, TX(11)) ? 5.0 : 2.0)), TX(6294), TX(6295), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.05), Value(1.0)})}; invoke(t112350, NM(889), SITE(75615), t112351, uint32_t(2)); }); }) : ({ const Value t112352 = self; ({ const Value t112353[] = {TX(662), made(SHAPE(1369), {(equal(L2_51091, TX(60)) ? TX(6296) : (equal(L2_51091, TX(643)) ? TX(6297) : TX(6298))), (equal(L2_51091, TX(60)) ? TX(6299) : TX(6300)), Value(1.0), TX(6301), TX(6302), Value(1.0), Value(0.0), Value(0.0), Value(1.0)})}; invoke(t112352, NM(889), SITE(75616), t112353, uint32_t(2)); }); }));
}
// poly 35316
Value w8069(const Call& c) { (void)c;   const Value c2_51496 = c.fn->held_()[0]; const Value X_51498 = c.fn->held_()[1]; const Value Y_51499 = c.fn->held_()[2]; const Value line8_51495 = c.fn->held_()[3]; const Value x_51492 = c.fn->held_()[4]; const Value m3_51494 = c.fn->held_()[5]; const Value d_51497 = c.fn->held_()[6]; const Value y_51493 = c.fn->held_()[7];  Value p_51508 = c[0]; Value col_51509 = c[1]; Value t113499 = c[2]; if (t113499.undef()) t113499 = Value(true); Value ink_51510 = t113499; 
(void)({ const Value t113500 = c2_51496; invoke(t113500, NM(141), SITE(76690), nullptr, uint32_t(0)); });
(void)({ const Value t113501 = p_51508; ({ const Value t113502[] = {Value(function(w8070, "", 2, {c2_51496, X_51498, Y_51499, x_51492, m3_51494, d_51497, y_51493}, 2))}; invoke(t113501, NM(12), SITE(76691), t113502, uint32_t(1)); }); });
(void)({ const Value t113503 = c2_51496; invoke(t113503, NM(146), SITE(76692), nullptr, uint32_t(0)); });
if (truthy(col_51509)) {
{
(void)({ const Value t113504 = col_51509; set(c2_51496, NM(49), t113504, SITE(76693)); t113504; });
(void)({ const Value t113505 = c2_51496; invoke(t113505, NM(143), SITE(76694), nullptr, uint32_t(0)); });
}
}
if (truthy(ink_51510)) {
{
(void)({ const Value t113506 = line8_51495; set(c2_51496, NM(140), t113506, SITE(76695)); t113506; });
(void)({ const double t113507 = 0.8; set(c2_51496, NM(144), Value(t113507), SITE(76696)); t113507; });
(void)({ const Value t113508 = c2_51496; invoke(t113508, NM(145), SITE(76697), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// soft2 38076
Value w8210(const Call& c) { Globals& G = *now_; (void)c;     Value a2_52399 = c[0]; Value b_52400 = c[1]; Value v_52401 = c[2]; 
(void)(v_52401 = ({ const Value t115309[] = {Value(({ double t115310 = (num(v_52401) - num(a2_52399)); (t115310 / (num(b_52400) - num(a2_52399))); }))}; call(G.clamp6_1093, undefined, t115309, uint32_t(1)); }));
return Value(({ double t115312 = ({ Value t115311 = v_52401; (num(t115311) * num(v_52401)); }); (t115312 * (3.0 - (2.0 * num(v_52401)))); }));
}
// function 44996
Value w8559(const Call& c) { (void)c;   const Value k_53888 = c.fn->held_()[0];  Value q2_53889 = c[0]; 
return Value((truthy(element(q2_53889, k_53888)) ? 1.0 : 0.0));
}
// draw 46537
Value w8647(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value K_54361 = c.fn->held_()[0]; const Value y_54366 = c.fn->held_()[1]; const Value x_54367 = c.fn->held_()[2]; const double m3_54368 = num(c.fn->held_()[3]);   
return ({ const Value t119608 = self; ({ const Value t119609[] = {K_54361, y_54366, x_54367, Value(m3_54368)}; invoke(t119608, NM(2746), SITE(80548), t119609, uint32_t(4)); }); });
}
// sign 47647
Value w8740(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_55069 = c[0]; Value X_55070 = c[1]; 
const Value t121303 = K_55069; needObject(t121303); Value c2_55071 = get(t121303, NM(110), SITE(81956)); Value css11_55072 = get(t121303, NM(198), SITE(81957)); Value PX_55073 = get(t121303, NM(268), SITE(81958)); Value PY_55074 = get(t121303, NM(269), SITE(81959)); Value world_55075 = get(t121303, NM(101), SITE(81960)); Value f3_55076 = get(t121303, NM(166), SITE(81961)); Value dz_55077 = get(t121303, NM(257), SITE(81962)); Value L2_55078 = get(t121303, NM(154), SITE(81963)); Value WHITE30_55079 = get(t121303, NM(1004), SITE(81964)); Value BLACK22_55080 = get(t121303, NM(1005), SITE(81965)); double z_55081 = 26.6; double m3_55082 = (num(f3_55076) / num(add(Value(z_55081), dz_55077))); Value x_55083 = ({ const Value t121304[] = {X_55070, Value(z_55081)}; call(PX_55073, undefined, t121304, uint32_t(2)); }); Value y_55084 = ({ const Value t121305[] = {({ const Value t121306 = world_55075; ({ const Value t121307[] = {X_55070}; invoke(t121306, NM(344), SITE(81966), t121307, uint32_t(1)); }); }), Value(z_55081)}; call(PY_55074, undefined, t121305, uint32_t(2)); });
if ((less(x_55083, Value((num(get(get(K_55069, NM(212), SITE(81967)), NM(0), SITE(81968))) - 30.0)), 0) || less(x_55083, add(get(K_55069, NM(272), SITE(81969)), Value(30.0)), 1))) {
return undefined;
}
(void)({ const Value t121309 = ({ const Value t121308[] = {get(K_55069, NM(204), SITE(81970)), Value(0.9)}; call(css11_55072, undefined, t121308, uint32_t(2)); }); set(c2_55071, NM(140), t121309, SITE(81971)); t121309; });
(void)({ const double t121310 = 1.5; set(c2_55071, NM(144), Value(t121310), SITE(81972)); t121310; });
(void)({ const Value t121311 = c2_55071; invoke(t121311, NM(141), SITE(81973), nullptr, uint32_t(0)); });
(void)({ const Value t121312 = c2_55071; ({ const Value t121313[] = {x_55083, y_55084}; invoke(t121312, NM(148), SITE(81974), t121313, uint32_t(2)); }); });
(void)({ const Value t121314 = c2_55071; ({ const Value t121315[] = {x_55083, Value((num(y_55084) - (1.3 * m3_55082)))}; invoke(t121314, NM(147), SITE(81975), t121315, uint32_t(2)); }); });
(void)({ const Value t121316 = c2_55071; invoke(t121316, NM(145), SITE(81976), nullptr, uint32_t(0)); });
double r_55085 = (0.62 * m3_55082); double Y_55086 = (num(y_55084) - (1.75 * m3_55082)); double lum2_55087 = (0.45 + (0.55 * ({ Value t121317 = get(L2_55078, NM(231), SITE(81977)); Jmax(num(t121317), (truthy(get(K_55069, NM(226), SITE(81978))) ? 0.7 : 0.0)); })));
(void)({ const Value t121318 = TX(72); set(c2_55071, NM(138), t121318, SITE(81979)); t121318; });
(void)({ const Value t121319 = c2_55071; invoke(t121319, NM(141), SITE(81980), nullptr, uint32_t(0)); });
{ double i_55088 = 0.0;
for (; (i_55088 < 3.0); (i_55088 = (i_55088 + 1.0))) {
{
double a2_55089 = (((-M_PI) / 2.0) + (({ double t121321 = i_55088; (t121321 * G.TAU26_1319); }) / 3.0));
(void)({ const Value t121322 = c2_55071; const Value t121323 = element(t121322, (truthy(i_55088) ? TX(89) : TX(90))); ({ const Value t121324[] = {add(x_55083, Value((std::cos(a2_55089) * r_55085))), Value((Y_55086 + (std::sin(a2_55089) * r_55085)))}; call(t121323, t121322, t121324, uint32_t(2)); }); });
}
} }
(void)({ const Value t121325 = c2_55071; invoke(t121325, NM(146), SITE(81981), nullptr, uint32_t(0)); });
(void)({ const Value t121327 = ({ const Value t121326[] = {listed({Value((238.0 * lum2_55087)), Value((238.0 * lum2_55087)), Value((232.0 * lum2_55087))})}; call(css11_55072, undefined, t121326, uint32_t(1)); }); set(c2_55071, NM(49), t121327, SITE(81982)); t121327; });
(void)({ const Value t121328 = c2_55071; invoke(t121328, NM(143), SITE(81983), nullptr, uint32_t(0)); });
(void)({ const Value t121330 = ({ const Value t121329[] = {listed({Value((206.0 * lum2_55087)), Value((44.0 * lum2_55087)), Value((38.0 * lum2_55087))})}; call(css11_55072, undefined, t121329, uint32_t(1)); }); set(c2_55071, NM(140), t121330, SITE(81984)); t121330; });
(void)({ const double t121331 = (0.15 * m3_55082); set(c2_55071, NM(144), Value(t121331), SITE(81985)); t121331; });
(void)({ const Value t121332 = c2_55071; invoke(t121332, NM(145), SITE(81986), nullptr, uint32_t(0)); });
(void)({ const Value t121334 = ({ const Value t121333[] = {BLACK22_55080, Value(0.9)}; call(css11_55072, undefined, t121333, uint32_t(2)); }); set(c2_55071, NM(140), t121334, SITE(81987)); t121334; });
(void)({ const double t121335 = Jmax(1.0, (0.07 * m3_55082)); set(c2_55071, NM(144), Value(t121335), SITE(81988)); t121335; });
(void)({ const Value t121336 = c2_55071; invoke(t121336, NM(141), SITE(81989), nullptr, uint32_t(0)); });
for (Walk t121337(listed({Value(0.02), Value(0.2)})); t121337.next();) { Value e_55090 = t121337.now();
{
(void)({ const Value t121338 = c2_55071; ({ const Value t121339[] = {Value((num(x_55083) - (r_55085 * 0.42))), Value((Y_55086 + (r_55085 * num(e_55090))))}; invoke(t121338, NM(148), SITE(81990), t121339, uint32_t(2)); }); });
(void)({ const Value t121340 = c2_55071; ({ const Value t121341[] = {Value((num(x_55083) - (r_55085 * 0.2))), Value((Y_55086 + (r_55085 * (num(e_55090) - 0.14)))), x_55083, Value((Y_55086 + (r_55085 * num(e_55090))))}; invoke(t121340, NM(329), SITE(81991), t121341, uint32_t(4)); }); });
(void)({ const Value t121342 = c2_55071; ({ const Value t121343[] = {add(x_55083, Value((r_55085 * 0.2))), Value((Y_55086 + (r_55085 * num(add(e_55090, Value(0.14)))))), add(x_55083, Value((r_55085 * 0.42))), Value((Y_55086 + (r_55085 * num(e_55090))))}; invoke(t121342, NM(329), SITE(81992), t121343, uint32_t(4)); }); });
}
}
(void)({ const Value t121344 = c2_55071; invoke(t121344, NM(145), SITE(81993), nullptr, uint32_t(0)); });
return undefined;
}
// function 48629
Value w8825(const Call& c) { (void)c;   const Value s2_55755 = c.fn->held_()[0];  Value p2_55759 = c[0]; 
Value q2_55760 = ({ const Value t122633 = get(s2_55755, NM(2768), SITE(82887)); !t122633.none() ? t122633 : Value(0.7); }); Value u_55761 = get(s2_55755, NM(104), SITE(82888));
(void)({ const Value t122634 = p2_55759; ({ const Value t122635[] = {Value(0.05), Value(0.095), Value(0.39), Value(0.31), TX(6566), Value(0.0)}; invoke(t122634, NM(108), SITE(82889), t122635, uint32_t(6)); }); });
(void)({ const Value t122636 = p2_55759; ({ const Value t122637[] = {Value(0.05), Value(0.095), Value(0.39), Value(0.17), TX(6567), Value(0.0)}; invoke(t122636, NM(108), SITE(82890), t122637, uint32_t(6)); }); });
(void)({ const Value t122638 = p2_55759; ({ const Value t122639[] = {Value(0.05), Value(0.255), Value(0.39), Value(0.025), TX(6568), Value(0.0)}; invoke(t122638, NM(108), SITE(82891), t122639, uint32_t(6)); }); });
{ double n3_55766 = 0.0;
for (; (n3_55766 < 9.0); (n3_55766 = (n3_55766 + 1.0))) {
{
double X_55767 = ((0.05 + Jmod((Jmod(({ double t122641 = (n3_55766 * 0.06); (t122641 - (num(u_55761) * 0.5)); }), 0.5) + 0.5), 0.5)) - 0.04);
(void)({ const Value t122642 = p2_55759; ({ const Value t122643[] = {Value(X_55767), Value(0.28), Value(0.04), Value(0.03), (truthy(double(i32(n3_55766) & i32(1.0))) ? TX(1613) : TX(1610)), Value(0.0)}; invoke(t122642, NM(108), SITE(82892), t122643, uint32_t(6)); }); });
}
} }
(void)({ const Value t122644 = p2_55759; ({ const Value t122645[] = {listed({listed({Value(0.05), Value(0.19)}), listed({Value(0.44), Value(0.19)})}), TX(6569), Value(0.006)}; invoke(t122644, NM(168), SITE(82893), t122645, uint32_t(3)); }); });
double a2_55762 = (0.16 + (0.03 * std::sin((num(u_55761) * 0.7)))); double b_55763 = (0.15 + (0.04 * std::sin(((num(u_55761) * 0.53) + 1.0))));
(void)({ const Value t122646 = p2_55759; ({ const Value t122647[] = {({ const Value t122648 = get(s2_55755, NM(76), SITE(82894)); !t122648.none() ? t122648 : Value(36.0); }), Value(b_55763), Value(0.2), Value(0.055), made(SHAPE(1477), {({ const Value t122649 = get(s2_55755, NM(2769), SITE(82895)); !t122649.none() ? t122649 : Value(0.0); }), Value(1.0), Value(((-num(u_55761)) * 30.0))})}; invoke(t122646, NM(910), SITE(82896), t122647, uint32_t(5)); }); });
(void)({ const Value t122650 = p2_55759; ({ const Value t122651[] = {({ const Value t122652 = get(s2_55755, NM(75), SITE(82897)); !t122652.none() ? t122652 : Value(0.0); }), Value(a2_55762), Value(0.125), Value(0.068), made(SHAPE(1477), {({ const Value t122653 = get(s2_55755, NM(2694), SITE(82898)); !t122653.none() ? t122653 : Value(0.0); }), Value(1.0), Value(((-num(u_55761)) * 30.0))})}; invoke(t122650, NM(910), SITE(82899), t122651, uint32_t(5)); }); });
if (truthy(get(s2_55755, NM(74), SITE(82900)))) {
{
(void)({ const Value t122654 = p2_55759; ({ const Value t122655[] = {Value(0.06), Value(0.345), Value(0.2), Value(0.045), TX(6570), Value(0.0)}; invoke(t122654, NM(108), SITE(82901), t122655, uint32_t(6)); }); });
(void)({ const Value t122656 = p2_55759; ({ const Value t122657[] = {get(s2_55755, NM(74), SITE(82902)), Value(0.16), Value(0.355), Value(0.036), TX(1451)}; invoke(t122656, NM(104), SITE(82903), t122657, uint32_t(5)); }); });
}
}
double bad_55764 = (1.0 - num(q2_55760));
{ double n3_55768 = 0.0;
for (; (n3_55768 < (70.0 * bad_55764)); (n3_55768 = (n3_55768 + 1.0))) {
{
double r_55769 = Jmod(std::fabs((std::sin(({ double t122659 = (n3_55768 * 91.7); (t122659 + (std::floor((num(u_55761) * 15.0)) * 3.1)); })) * 999.0)), 1.0); double z_55770 = Jmod(std::fabs((std::sin(({ double t122660 = (n3_55768 * 47.3); (t122660 + (std::floor((num(u_55761) * 15.0)) * 7.7)); })) * 999.0)), 1.0);
(void)({ const Value t122661 = p2_55759; ({ const Value t122662[] = {Value((0.05 + (r_55769 * 0.39))), Value((0.095 + (z_55770 * 0.31))), Value(0.03), Value(0.006), (truthy(double(i32(n3_55768) & i32(1.0))) ? TX(6571) : TX(6572)), Value(0.0)}; invoke(t122661, NM(108), SITE(82904), t122662, uint32_t(6)); }); });
}
} }
double y_55765 = (0.095 + (0.31 - Jmod((num(u_55761) * (0.05 + (0.2 * bad_55764))), 0.31)));
(void)({ const Value t122663 = p2_55759; ({ const Value t122664[] = {Value(0.05), Value(y_55765), Value(0.39), Value((0.02 + (0.03 * bad_55764))), TX(5064), Value(0.0)}; invoke(t122663, NM(108), SITE(82905), t122664, uint32_t(6)); }); });
if (less(get(p2_55759, NM(117), SITE(82906)), Value(55.0), 1)) {
{ double n3_55771 = 0.0;
for (; (n3_55771 < 15.0); (n3_55771 = (n3_55771 + 1.0))) {
(void)({ const Value t122666 = p2_55759; ({ const Value t122667[] = {Value(0.05), Value((0.1 + (n3_55771 * 0.0205))), Value(0.39), Value(0.006), TX(480), Value(0.0)}; invoke(t122666, NM(108), SITE(82907), t122667, uint32_t(6)); }); });
} }
}
return undefined;
}
// laptop 48821
Value w8855(const Call& c) { (void)c;     Value p_55866 = c[0]; 
(void)({ const Value t122971 = p_55866; ({ const Value t122972[] = {Value((-0.17)), Value(0.0), Value(0.34), Value(0.018), TX(3659)}; invoke(t122971, NM(108), SITE(83080), t122972, uint32_t(5)); }); });
(void)({ const Value t122973 = p_55866; ({ const Value t122974[] = {Value(0.17), Value(0.018), Value(function(w8856, "", 1, {}, 2)), Value((-0.25))}; invoke(t122973, NM(410), SITE(83081), t122974, uint32_t(4)); }); });
return undefined;
}
// function 49694
Value w8930(const Call& c) { (void)c;   Box* seed2_56056 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
(void)(seed2_56056->v = Value(({ Value t123377 = seed2_56056->v; double(i32(num(t123377)) ^ i32(double(int32_t(u32(num(seed2_56056->v)) << (u32(13.0) & 31))))); })));
(void)(seed2_56056->v = Value(({ Value t123378 = seed2_56056->v; double(i32(num(t123378)) ^ i32(double(u32(num(seed2_56056->v)) >> (u32(17.0) & 31)))); })));
(void)(seed2_56056->v = Value(({ Value t123379 = seed2_56056->v; double(i32(num(t123379)) ^ i32(double(int32_t(u32(num(seed2_56056->v)) << (u32(5.0) & 31))))); })));
return Value((double(u32(num(seed2_56056->v)) >> (u32(0.0) & 31)) / 4294967296.0));
}
// landOf 51803
Value w9060(const Call& c) { Globals& G = *now_; (void)c;     Value w_56780 = c[0]; 
Box* l_56781 = box(({ const Value t124733 = G.lands_1577; ({ const Value t124734[] = {w_56780}; invoke(t124733, NM(159), SITE(84196), t124734, uint32_t(1)); }); }));
if (!truthy(l_56781->v)) {
{
(void)({ const Value t124735 = G.lands_1577; ({ const Value t124736[] = {w_56780, (l_56781->v = ({ const Value t124737[] = {w_56780}; construct(G.Land_1553, t124737, uint32_t(1)); }))}; invoke(t124735, NM(162), SITE(84197), t124736, uint32_t(2)); }); });
(void)({ Value t124740 = l_56781->v; ({ const Value t124739 = ({ const Value t124738[] = {w_56780}; construct(G.Traffic_689, t124738, uint32_t(1)); }); set(t124740, NM(560), t124739, SITE(84198)); t124739; }); });
(void)({ Value t124746 = l_56781->v; ({ const Value t124745 = ({ Value t124744 = get(l_56781->v, NM(560), SITE(84200)); ({ const Value t124743 = ({ const Value t124742 = ({ const Value t124741[] = {w_56780, l_56781->v}; construct(G.Roadside_853, t124741, uint32_t(2)); }); set(w_56780, NM(261), t124742, SITE(84199)); t124742; }); set(t124744, NM(261), t124743, SITE(84201)); t124743; }); }); set(t124746, NM(91), t124745, SITE(84202)); t124745; }); });
(void)({ Value t124749 = l_56781->v; ({ const Value t124748 = ({ const Value t124747[] = {w_56780}; construct(G.Guests_939, t124747, uint32_t(1)); }); set(t124749, NM(1382), t124748, SITE(84203)); t124748; }); });
(void)({ Value t124751 = get(l_56781->v, NM(1382), SITE(84205)); ({ const Value t124750 = get(l_56781->v, NM(560), SITE(84204)); set(t124751, NM(391), t124750, SITE(84206)); t124750; }); });
(void)({ Value t124753 = get(l_56781->v, NM(1382), SITE(84207)); ({ const Value t124752 = Value(function(w9061, "", 2, {Value(reinterpret_cast<uint64_t>(l_56781), 0)}, 2)); set(t124753, NM(764), t124752, SITE(84208)); t124752; }); });
(void)({ Value t124756 = l_56781->v; ({ const Value t124755 = ({ const Value t124754[] = {w_56780, get(l_56781->v, NM(1382), SITE(84209))}; construct(G.Life_1040, t124754, uint32_t(2)); }); set(t124756, NM(852), t124755, SITE(84210)); t124755; }); });
(void)({ Value t124759 = l_56781->v; ({ const Value t124758 = ({ const Value t124757[] = {w_56780}; construct(G.Air_1050, t124757, uint32_t(1)); }); set(t124759, NM(470), t124758, SITE(84211)); t124758; }); });
(void)({ const Value t124761 = ({ const Value t124760[] = {w_56780}; construct(G.Herds_1079, t124760, uint32_t(1)); }); set(w_56780, NM(1374), t124761, SITE(84212)); t124761; });
(void)({ Value t124763 = get(w_56780, NM(1374), SITE(84213)); ({ const Value t124762 = Value(function(w9062, "", 2, {Value(reinterpret_cast<uint64_t>(l_56781), 0)}, 2)); set(t124763, NM(317), t124762, SITE(84214)); t124762; }); });
(void)({ const Value t124764 = Value(function(w9063, "", 2, {w_56780}, 2)); set(w_56780, NM(2576), t124764, SITE(84215)); t124764; });
(void)({ Value t124766 = l_56781->v; ({ const Value t124765 = Value(array()); set(t124766, NM(1319), t124765, SITE(84216)); t124765; }); });
(void)({ Value t124768 = l_56781->v; ({ const Value t124767 = construct(global(NM(375), SITE(84217)), nullptr, uint32_t(0)); set(t124768, NM(1340), t124767, SITE(84218)); t124767; }); });
(void)({ Value t124770 = l_56781->v; ({ const Value t124769 = construct(G.Lamp_1516, nullptr, uint32_t(0)); set(t124770, NM(225), t124769, SITE(84219)); t124769; }); });
(void)({ Value t124772 = l_56781->v; ({ const Value t124771 = construct(G.Eye_1511, nullptr, uint32_t(0)); set(t124772, NM(783), t124771, SITE(84220)); t124771; }); });
Value a2_56782 = get(w_56780, NM(63), SITE(84221));
(void)({ Value t124775 = l_56781->v; ({ const Value t124774 = ({ Obj* t124773 = object(2); copyInto(t124773, G.LEAF_1550); copyInto(t124773, get(a2_56782, NM(830), SITE(84222))); Value{t124773}; }); set(t124775, NM(830), t124774, SITE(84223)); t124774; }); });
if (!truthy(get(a2_56782, NM(827), SITE(84224)))) {
(void)({ const Value t124777 = ({ Obj* t124776 = object(2); copyInto(t124776, G.STEM_1561); copyInto(t124776, get(a2_56782, NM(877), SITE(84225))); Value{t124776}; }); set(a2_56782, NM(877), t124777, SITE(84226)); t124777; });
}
(void)({ Value t124780 = l_56781->v; ({ const Value t124779 = ({ Obj* t124778 = object(2); copyInto(t124778, G.GOLD2_1551); copyInto(t124778, get(a2_56782, NM(876), SITE(84227))); Value{t124778}; }); set(t124780, NM(876), t124779, SITE(84228)); t124779; }); });
(void)({ Value t124783 = l_56781->v; ({ const Value t124782 = ({ Obj* t124781 = object(2); copyInto(t124781, G.MAT_1548); copyInto(t124781, get(a2_56782, NM(206), SITE(84229))); Value{t124781}; }); set(t124783, NM(206), t124782, SITE(84230)); t124782; }); });
if (truthy(get(a2_56782, NM(2794), SITE(84231)))) {
for (Keys t124784(get(a2_56782, NM(2794), SITE(84232))); t124784.next();) { Value k_56789 = t124784.now();
(void)({ const Value t124786 = G.SHAPES2_1573; const Value t124787 = k_56789; Value t124785 = element(t124786, t124787); if (!truthy(t124785)) { t124785 = ({ const Value t124788[] = {({ const Value t124789 = get(a2_56782, NM(2794), SITE(84233)); const Value t124790 = element(t124789, k_56789); ({ const Value t124791[] = {G.set2_1572, G.hash_29, G.SHAPES2_1573}; call(t124790, t124789, t124791, uint32_t(3)); }); })}; call(G.alike_1569, undefined, t124788, uint32_t(1)); }); put(t124786, t124787, t124785); } t124785; });
}
}
if (truthy(({ Value t124793; t124793 = ({ const Value t124794 = get(a2_56782, NM(1416), SITE(84234)); if (t124794.none()) goto L124792; get(t124794, NM(2794), SITE(84235)); }); L124792: t124793; }))) {
(void)({ const Value t124795[] = {get(get(a2_56782, NM(1416), SITE(84236)), NM(2794), SITE(84237))}; call(G.things3_697, undefined, t124795, uint32_t(1)); });
}
}
}
return l_56781->v;
}
// function 51815
Value w9062(const Call& c) { (void)c;   Box* l_56781 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value a3_56785 = c[0]; Value b_56786 = c[1]; 
return Value(less(lengthOf(({ const Value t124798 = l_56781->v; ({ const Value t124799[] = {a3_56785, b_56786}; invoke(t124798, NM(1339), SITE(84241), t124799, uint32_t(2)); }); }), SITE(84242)), Value(0.0), 1));
}
// liveOf 51854
Value w9064(const Call& c) { Globals& G = *now_; (void)c;     Value w_56790 = c[0]; 
return ({ const Value t124802[] = {w_56790}; call(G.landOf_1578, undefined, t124802, uint32_t(1)); });
}
// function 56261
Value w9096(const Call& c) { (void)c;     Value __57030 = c[0]; Value e_57031 = c[1]; 
return listed({Value(((-50.0) + (num(e_57031) * 1.5))), Value((12.0 + (double(i32(double(i32(num(e_57031)) >> (u32(1.0) & 31))) & i32(1.0)) * 0.9)))});
}
// cliffabbey 56754
Value w9131(const Call& c) { Globals& G = *now_; (void)c;     Value K_57345 = c[0]; Value i_57346 = c[1]; Value T4_57347 = c[2]; 
Value g_57348 = ({ const Value t126318 = K_57345; ({ const Value t126319[] = {Value(0.55), get(T4_57347, NM(200), SITE(85149))}; invoke(t126318, NM(356), SITE(85150), t126319, uint32_t(2)); }); }); Value P14_57349 = f92(K_57345, T4_57347, made(SHAPE(1195), {g_57348, Value((less(({ const Value t126320 = T4_57347; ({ const Value t126321[] = {Value(1.0)}; invoke(t126320, NM(108), SITE(85151), t126321, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value l_57350 = listed({listed({Value((-150.0)), Value((-16.0))})});
{ double e_57353 = 0.0;
for (; (e_57353 <= 30.0); (e_57353 = (e_57353 + 1.0))) {
{
double u_57354 = (e_57353 / 30.0);
(void)({ const Value t126323 = l_57350; ({ const Value t126324[] = {listed({Value((((-140.0) + (280.0 * u_57354)) + (5.0 * (num(({ const Value t126325[] = {get(i_57346, NM(86), SITE(85152)), Value(e_57353), Value(5.0)}; call(G.hash_29, undefined, t126325, uint32_t(3)); })) - 0.5)))), Value(({ double t126328 = ((150.0 * std::sin((M_PI * (0.1 + (0.78 * u_57354))))) + (30.0 * num(({ const Value t126326[] = {get(i_57346, NM(86), SITE(85153)), Value(4.0), Value((u_57354 * 6.0))}; call(G.noise_30, undefined, t126326, uint32_t(3)); })))); (t126328 + (13.0 * (num(({ const Value t126327[] = {get(i_57346, NM(86), SITE(85154)), Value(e_57353)}; call(G.hash_29, undefined, t126327, uint32_t(2)); })) - 0.5))); }))})}; invoke(t126323, NM(5), SITE(85155), t126324, uint32_t(1)); }); });
}
} }
(void)({ const Value t126329 = l_57350; ({ const Value t126330[] = {listed({Value(150.0), Value((-16.0))})}; invoke(t126329, NM(5), SITE(85156), t126330, uint32_t(1)); }); });
(void)({ const Value t126331 = P14_57349; ({ const Value t126332[] = {l_57350, ({ const Value t126333 = K_57345; ({ const Value t126334[] = {listed({Value(142.0), Value(134.0), Value(122.0)}), Value(0.4)}; invoke(t126333, NM(253), SITE(85157), t126334, uint32_t(2)); }); })}; invoke(t126331, NM(211), SITE(85158), t126332, uint32_t(2)); }); });
if (less(get(K_57345, NM(307), SITE(85159)), Value(0.3), 1)) {
(void)({ const Value t126335[] = {K_57345, P14_57349, ({ const Value t126336 = l_57350; ({ const Value t126337[] = {Value(2.0), Value((-2.0))}; invoke(t126336, NM(197), SITE(85160), t126337, uint32_t(2)); }); }), Value(function(w9132, "", 1, {i_57346, K_57345}, 2))}; call(G.cap_435, undefined, t126335, uint32_t(4)); });
}
Value v_57351 = Value(array());
{ double e_57356 = 0.0;
for (; (e_57356 < 16.0); (e_57356 = (e_57356 + 1.0))) {
{
double a2_57357 = ({ double t126340 = ((-110.0) + (e_57356 * 15.0)); (t126340 + (8.0 * num(({ const Value t126339[] = {get(i_57346, NM(86), SITE(85161)), Value(e_57356), Value(6.0)}; call(G.hash_29, undefined, t126339, uint32_t(3)); })))); }); double j_57358 = (Jround((((a2_57357 + 140.0) / 280.0) * 30.0)) + 1.0); double b_57359 = ({ double t126342 = (num(element(element(l_57350, j_57358), 1.0)) - 8.0); Jmin(t126342, (66.0 + (80.0 * num(({ const Value t126341[] = {get(i_57346, NM(86), SITE(85162)), Value(e_57356), Value(2.0)}; call(G.hash_29, undefined, t126341, uint32_t(3)); }))))); }); double d_57360 = (14.0 + (18.0 * num(({ const Value t126343[] = {get(i_57346, NM(86), SITE(85163)), Value(e_57356), Value(7.0)}; call(G.hash_29, undefined, t126343, uint32_t(3)); }))));
if ((((a2_57357 < (-58.0)) || (a2_57357 > 60.0)) || ((b_57359 - d_57360) > 78.0))) {
(void)({ const Value t126344 = v_57351; ({ const Value t126345[] = {listed({listed({Value(a2_57357), Value(b_57359)}), listed({Value((a2_57357 + 1.5)), Value((b_57359 - (d_57360 * 0.5)))}), listed({Value(((a2_57357 + (6.0 * num(({ const Value t126346[] = {get(i_57346, NM(86), SITE(85164)), Value(e_57356), Value(8.0)}; call(G.hash_29, undefined, t126346, uint32_t(3)); })))) - 1.0)), Value((b_57359 - d_57360))})})}; invoke(t126344, NM(5), SITE(85165), t126345, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t126347 = P14_57349; ({ const Value t126348[] = {v_57351, ({ const Value t126349 = K_57345; ({ const Value t126350[] = {G.BLACK2_276, Value(0.28)}; invoke(t126349, NM(198), SITE(85166), t126350, uint32_t(2)); }); }), Value(0.8)}; invoke(t126347, NM(213), SITE(85167), t126348, uint32_t(3)); }); });
Value w_57352 = listed({Value(230.0), Value(224.0), Value(208.0)});
(void)({ const Value t126351 = P14_57349; ({ const Value t126352[] = {Value((-46.0)), Value(42.0), Value(92.0), Value(17.0), w_57352}; invoke(t126351, NM(212), SITE(85168), t126352, uint32_t(5)); }); });
(void)({ const Value t126353 = P14_57349; ({ const Value t126354[] = {Value((-43.0)), Value(45.0), Value(17.0), Value(3.0), Value(5.3), Value(4.8), Value(1.3), Value(2.0), get(i_57346, NM(86), SITE(85169))}; invoke(t126353, NM(222), SITE(85170), t126354, uint32_t(9)); }); });
(void)({ const Value t126355 = P14_57349; ({ const Value t126356[] = {listed({listed({Value((-47.0)), Value(59.0)}), listed({Value((-45.0)), Value(63.0)}), listed({Value(45.0), Value(63.0)}), listed({Value(47.0), Value(59.0)})}), ({ const Value t126357 = P14_57349; ({ const Value t126358[] = {listed({Value(130.0), Value(92.0), Value(74.0)})}; invoke(t126357, NM(217), SITE(85171), t126358, uint32_t(1)); }); })}; invoke(t126355, NM(211), SITE(85172), t126356, uint32_t(2)); }); });
(void)({ const Value t126359[] = {P14_57349, Value(12.0), Value(42.0), Value(34.0), Value(7.0), get(i_57346, NM(86), SITE(85173)), Value(1.0), w_57352}; call(G.bell3_1616, undefined, t126359, uint32_t(8)); });
(void)({ const Value t126360 = P14_57349; ({ const Value t126361[] = {listed({listed({Value((-52.0)), Value(42.0)}), listed({Value((-50.0)), Value(34.0)}), listed({Value(50.0), Value(34.0)}), listed({Value(54.0), Value(42.0)})}), listed({Value(150.0), Value(142.0), Value(130.0)})}; invoke(t126360, NM(211), SITE(85174), t126361, uint32_t(2)); }); });
(void)({ const Value t126362 = P14_57349; ({ const Value t126363[] = {listed({listed({listed({Value((-120.0)), Value(0.0)}), listed({Value((-70.0)), Value(16.0)}), listed({Value((-96.0)), Value(28.0)}), listed({Value((-46.0)), Value(40.0)})})}), listed({Value(190.0), Value(182.0), Value(166.0)}), Value(1.2)}; invoke(t126362, NM(213), SITE(85175), t126363, uint32_t(3)); }); });
(void)({ const Value t126364 = P14_57349; ({ const Value t126365[] = {listed({listed({Value((-46.0)), Value(42.0)}), listed({Value((-46.0)), Value(59.0)}), listed({Value(46.0), Value(59.0)}), listed({Value(46.0), Value(42.0)})}), Value(0.42), Value(0.15)}; invoke(t126364, NM(220), SITE(85176), t126365, uint32_t(3)); }); });
{ double e_57361 = 0.0;
for (; (e_57361 < 14.0); (e_57361 = (e_57361 + 1.0))) {
(void)({ const Value t126367 = P14_57349; ({ const Value t126368[] = {Value(((-136.0) + (e_57361 * 21.0))), Value((-6.0)), Value((15.0 + (7.0 * num(({ const Value t126369 = T4_57347; ({ const Value t126370[] = {Value(8.0), Value(e_57361)}; invoke(t126369, NM(108), SITE(85177), t126370, uint32_t(2)); }); }))))), TX(92), Value(e_57361)}; invoke(t126367, NM(229), SITE(85178), t126368, uint32_t(5)); }); });
} }
return undefined;
}
// cheesefire 58063
Value w9292(const Call& c) { Globals& G = *now_; (void)c;     Value K_58025 = c[0]; Value q2_58026 = c[1]; Value T4_58027 = c[2]; 
Value P14_58028 = f92(K_58025, T4_58027, undefined);
(void)({ const Value t127802 = P14_58028; ({ const Value t127803[] = {listed({listed({listed({Value((-1.8)), Value(0.0)}), listed({Value((-1.8)), Value(2.4)}), listed({Value(0.0), Value(2.4)}), listed({Value(0.0), Value(1.6)})})}), listed({Value(110.0), Value(86.0), Value(64.0)}), Value(1.6)}; invoke(t127802, NM(213), SITE(86087), t127803, uint32_t(3)); }); });
(void)({ const Value t127804 = P14_58028; ({ const Value t127805[] = {listed({listed({Value((-0.8)), Value(1.5)}), listed({Value((-0.9)), Value(0.9)}), listed({Value((-0.5)), Value(0.45)}), listed({Value(0.5), Value(0.45)}), listed({Value(0.9), Value(0.9)}), listed({Value(0.8), Value(1.5)})}), listed({Value(196.0), Value(120.0), Value(74.0)})}; invoke(t127804, NM(211), SITE(86088), t127805, uint32_t(2)); }); });
(void)({ const Value t127806 = P14_58028; ({ const Value t127807[] = {Value((-0.5)), Value(0.0), Value(1.0), Value(0.3), listed({Value(96.0), Value(70.0), Value(52.0)})}; invoke(t127806, NM(212), SITE(86089), t127807, uint32_t(5)); }); });
(void)({ const Value t127808 = P14_58028; ({ const Value t127809[] = {Value(0.0), Value(0.3), Value(2.2), listed({Value(255.0), Value(150.0), Value(70.0)}), Value(0.3), Value(0.2)}; invoke(t127808, NM(227), SITE(86090), t127809, uint32_t(6)); }); });
for (Walk t127810(listed({listed({Value(0.42), Value(0.5), listed({Value(232.0), Value(112.0), Value(44.0)})}), listed({Value(0.24), Value(0.34), listed({Value(255.0), Value(196.0), Value(96.0)})})})); t127810.next();) { const Value t127811 = listOf(t127810.now()); Value w_58029 = element(t127811, 0.0); Value h4_58030 = element(t127811, 1.0); Value q3_58031 = element(t127811, 2.0);
{
double f3_58032 = (0.08 * std::sin(({ double t127812 = (num(get(K_58025, NM(105), SITE(86091))) * 9.0); (t127812 + (num(w_58029) * 20.0)); })));
(void)({ const Value t127813 = P14_58028; ({ const Value t127814[] = {listed({listed({Value((-num(w_58029))), Value(0.06)}), listed({Value(((-num(w_58029)) * 0.8)), Value((num(h4_58030) * 0.55))}), listed({Value(((-num(w_58029)) * 0.35)), Value((num(h4_58030) * 0.4))}), listed({Value(f3_58032), h4_58030}), listed({Value((num(w_58029) * 0.4)), Value((num(h4_58030) * 0.45))}), listed({Value((num(w_58029) * 0.85)), Value(((num(h4_58030) * 0.7) + f3_58032))}), listed({w_58029, Value(0.06)})}), ({ const Value t127815 = K_58025; ({ const Value t127816[] = {q3_58031, Value(0.9)}; invoke(t127815, NM(198), SITE(86092), t127816, uint32_t(2)); }); }), Value(false)}; invoke(t127813, NM(211), SITE(86093), t127814, uint32_t(3)); }); });
}
}
(void)({ const Value t127817 = P14_58028; ({ const Value t127818[] = {Value(0.0), Value(1.7), Value(0.12), Value(0.9), Value(5.0), Value(0.35), Value(7.0)}; invoke(t127817, NM(228), SITE(86094), t127818, uint32_t(7)); }); });
(void)({ const Value t127819 = P14_58028; ({ const Value t127820[] = {Value(2.0), Value(0.7), Value(2.6), Value(0.12), listed({Value(150.0), Value(116.0), Value(80.0)})}; invoke(t127819, NM(212), SITE(86095), t127820, uint32_t(5)); }); });
(void)({ const Value t127821 = P14_58028; ({ const Value t127822[] = {listed({listed({listed({Value(2.2), Value(0.0)}), listed({Value(2.2), Value(0.7)})}), listed({listed({Value(4.4), Value(0.0)}), listed({Value(4.4), Value(0.7)})})}), get(P14_58028, NM(205), SITE(86096)), Value(1.0)}; invoke(t127821, NM(213), SITE(86097), t127822, uint32_t(3)); }); });
{ double e_58033 = 0.0;
for (; (e_58033 < 3.0); (e_58033 = (e_58033 + 1.0))) {
{ double u_58034 = 0.0;
for (; (u_58034 < 2.0); (u_58034 = (u_58034 + 1.0))) {
(void)({ const Value t127825 = P14_58028; ({ const Value t127826[] = {Value((2.1 + (e_58033 * 0.82))), Value((0.84 + (u_58034 * 0.24))), Value(0.72), Value(0.2), listed({Value(216.0), Value(178.0), Value(96.0)})}; invoke(t127825, NM(212), SITE(86098), t127826, uint32_t(5)); }); });
} }
} }
if (truthy(({ const Value t127827[] = {K_58025}; call(G.out4_1694, undefined, t127827, uint32_t(1)); }))) {
{
(void)({ const Value t127828[] = {K_58025, q2_58026, Value(1.3), made(SHAPE(1504), {TX(615), Value((-1.0)), TX(924)})}; call(G.one3_1697, undefined, t127828, uint32_t(4)); });
(void)({ const Value t127829[] = {K_58025, q2_58026, Value(5.4), made(SHAPE(181), {Value((-1.0)), TX(62)}), Value(1.0)}; call(G.one3_1697, undefined, t127829, uint32_t(5)); });
(void)({ const Value t127830 = K_58025; ({ const Value t127831[] = {add(get(q2_58026, NM(64), SITE(86099)), Value(6.3)), get(q2_58026, NM(88), SITE(86100)), ({ const Value t127832[] = {K_58025, get(q2_58026, NM(92), SITE(86101))}; call(G.kids_284, undefined, t127832, uint32_t(2)); })}; invoke(t127830, NM(107), SITE(86102), t127831, uint32_t(3)); }); });
}
}
return undefined;
}
// devil 60187
Value w9488(const Call& c) { Globals& G = *now_; (void)c;     Value K_59038 = c[0]; Value q2_59039 = c[1]; Value T4_59040 = c[2]; 
const Value t130611 = K_59038; needObject(t130611); Value c2_59041 = get(t130611, NM(110), SITE(87847)); double u_59042 = Jmod(num(({ double t130614 = (num(get(K_59038, NM(105), SITE(87848))) * 0.035); add(Value(t130614), ({ const Value t130612 = T4_59040; ({ const Value t130613[] = {Value(1.0)}; invoke(t130612, NM(108), SITE(87849), t130613, uint32_t(1)); }); })); })), 1.0); Value X_59043 = add(get(q2_59039, NM(64), SITE(87850)), Value(((u_59042 - 0.5) * 260.0))); const Value t130617 = listOf(({ const Value t130615 = T4_59040; ({ const Value t130616[] = {X_59043}; invoke(t130615, NM(6), SITE(87851), t130616, uint32_t(1)); }); })); Value x_59044 = element(t130617, 0.0); Value y_59045 = element(t130617, 1.0); double life_59046 = ({ Value t130620 = ({ const Value t130618[] = {Value(u_59042), Value(0.0), Value(0.15)}; call(G.ease_28, undefined, t130618, uint32_t(3)); }); (num(t130620) * (1.0 - num(({ const Value t130619[] = {Value(u_59042), Value(0.8), Value(1.0)}; call(G.ease_28, undefined, t130619, uint32_t(3)); })))); }); double H6_59047 = ({ double t130623 = (26.0 + (40.0 * num(({ const Value t130621 = T4_59040; ({ const Value t130622[] = {Value(2.0)}; invoke(t130621, NM(108), SITE(87852), t130622, uint32_t(1)); }); })))); (t130623 * num(get(T4_59040, NM(200), SITE(87853)))); }); Value dust2_59048 = ({ const Value t130624 = K_59038; ({ const Value t130625[] = {({ const Value t130626 = K_59038; ({ const Value t130627[] = {get(q2_59039, NM(88), SITE(87854)), ({ const Value t130628 = get(K_59038, NM(154), SITE(87855)); ({ const Value t130629[] = {listed({Value(206.0), Value(172.0), Value(130.0)})}; invoke(t130628, NM(237), SITE(87856), t130629, uint32_t(1)); }); })}; invoke(t130626, NM(256), SITE(87857), t130627, uint32_t(2)); }); }), get(get(K_59038, NM(154), SITE(87858)), NM(246), SITE(87859)), Value(0.22)}; invoke(t130624, NM(199), SITE(87860), t130625, uint32_t(3)); }); }); double n3_59049 = 26.0;
{ double j_59050 = 0.0;
for (; (j_59050 < n3_59049); (j_59050 = (j_59050 + 1.0))) {
{
double v_59051 = (j_59050 / n3_59049); double w_59052 = ({ double t130632 = ((1.6 + ((9.0 * v_59051) * v_59051)) + (1.2 * std::sin(({ double t130631 = (j_59050 * 1.7); (t130631 + (num(get(K_59038, NM(105), SITE(87861))) * 3.0)); })))); (t130632 * num(get(T4_59040, NM(200), SITE(87862)))); }); double sway_59053 = ({ double t130634 = (({ double t130633 = (std::sin(((num(get(K_59038, NM(105), SITE(87863))) * 0.7) + (v_59051 * 3.2))) * 5.0); (t130633 * num(get(T4_59040, NM(200), SITE(87864)))); }) * v_59051); (t130634 + (((v_59051 * v_59051) * 9.0) * num(get(T4_59040, NM(200), SITE(87865))))); }); double a2_59054 = ({ double t130635 = (num(get(K_59038, NM(105), SITE(87866))) * 6.0); (t130635 - (j_59050 * 0.8)); });
(void)({ const Value t130638 = ({ const Value t130636 = K_59038; ({ const Value t130637[] = {dust2_59048, Value(((0.3 * life_59046) * (1.0 - (v_59051 * 0.72))))}; invoke(t130636, NM(198), SITE(87867), t130637, uint32_t(2)); }); }); set(c2_59041, NM(49), t130638, SITE(87868)); t130638; });
(void)({ const Value t130639 = c2_59041; invoke(t130639, NM(141), SITE(87869), nullptr, uint32_t(0)); });
(void)({ const Value t130640 = c2_59041; ({ const Value t130641[] = {add(add(x_59044, Value(sway_59053)), Value(((std::cos(a2_59054) * w_59052) * 0.28))), Value((num(y_59045) - (v_59051 * H6_59047))), Value(w_59052), Value(Jmax(1.4, ((H6_59047 / n3_59049) * 1.2))), Value((0.1 * std::sin(a2_59054))), Value(0.0), Value(G.TAU33_1722)}; invoke(t130640, NM(142), SITE(87870), t130641, uint32_t(7)); }); });
(void)({ const Value t130642 = c2_59041; invoke(t130642, NM(143), SITE(87871), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t130645 = ({ const Value t130643 = K_59038; ({ const Value t130644[] = {dust2_59048, Value((0.3 * life_59046))}; invoke(t130643, NM(198), SITE(87872), t130644, uint32_t(2)); }); }); set(c2_59041, NM(49), t130645, SITE(87873)); t130645; });
(void)({ const Value t130646 = c2_59041; invoke(t130646, NM(141), SITE(87874), nullptr, uint32_t(0)); });
(void)({ const Value t130647 = c2_59041; ({ const Value t130648[] = {x_59044, y_59045, Value((7.0 * num(get(T4_59040, NM(200), SITE(87875))))), Value((1.7 * num(get(T4_59040, NM(200), SITE(87876))))), Value(0.0), Value(0.0), Value(G.TAU33_1722)}; invoke(t130647, NM(142), SITE(87877), t130648, uint32_t(7)); }); });
(void)({ const Value t130649 = c2_59041; invoke(t130649, NM(143), SITE(87878), nullptr, uint32_t(0)); });
return undefined;
}
// share2 61950
Value w9620(const Call& c) { (void)c;     Value K_59551 = c[0]; Value k_59552 = c[1]; 
return Value(function(w9621, "", 1, {K_59551, k_59552}, 2));
}
// beds 62402
Value w9648(const Call& c) { Globals& G = *now_; (void)c;     Value K_59655 = c[0]; Value P14_59656 = c[1]; Value l_59657 = c[2]; Value q2_59658 = c[3]; Value t131641 = c[4]; if (t131641.undef()) t131641 = Value(6.0); Value n3_59659 = t131641; Value t131642 = c[5]; if (t131642.undef()) t131642 = Value(0.3); Value al_59660 = t131642; 
(void)({ const Value t131643 = P14_59656; ({ const Value t131644[] = {l_59657, ({ const Value t131645 = K_59655; ({ const Value t131646[] = {q2_59658, Value(0.3)}; invoke(t131645, NM(253), SITE(88448), t131646, uint32_t(2)); }); })}; invoke(t131643, NM(211), SITE(88449), t131644, uint32_t(2)); }); });
Value xs_59661 = ({ const Value t131647 = l_59657; ({ const Value t131648[] = {Value(function(w9649, "", 1, {}, 2))}; invoke(t131647, NM(41), SITE(88450), t131648, uint32_t(1)); }); }); Value ys_59662 = ({ const Value t131649 = l_59657; ({ const Value t131650[] = {Value(function(w9650, "", 1, {}, 2))}; invoke(t131649, NM(41), SITE(88451), t131650, uint32_t(1)); }); }); double a2_59663 = num(({ const Value t131651 = global(NM(39), SITE(88452)); ({ Arr* t131652 = array(1); spread(t131652, xs_59661); const Value t131652r = invoke(t131651, NM(259), SITE(88453), t131652->a, uint32_t(t131652->n)); keep(t131652); t131652r; }); })); double b_59664 = num(({ const Value t131653 = global(NM(39), SITE(88454)); ({ Arr* t131654 = array(1); spread(t131654, xs_59661); const Value t131654r = invoke(t131653, NM(260), SITE(88455), t131654->a, uint32_t(t131654->n)); keep(t131654); t131654r; }); })); double y02_59665 = num(({ const Value t131655 = global(NM(39), SITE(88456)); ({ Arr* t131656 = array(1); spread(t131656, ys_59662); const Value t131656r = invoke(t131655, NM(259), SITE(88457), t131656->a, uint32_t(t131656->n)); keep(t131656); t131656r; }); })); double y12_59666 = num(({ const Value t131657 = global(NM(39), SITE(88458)); ({ Arr* t131658 = array(1); spread(t131658, ys_59662); const Value t131658r = invoke(t131657, NM(260), SITE(88459), t131658->a, uint32_t(t131658->n)); keep(t131658); t131658r; }); })); Value c2_59667 = get(K_59655, NM(110), SITE(88460));
(void)({ const Value t131659 = c2_59667; invoke(t131659, NM(54), SITE(88461), nullptr, uint32_t(0)); });
(void)({ const Value t131660 = P14_59656; ({ const Value t131661[] = {l_59657}; invoke(t131660, NM(210), SITE(88462), t131661, uint32_t(1)); }); });
(void)({ const Value t131662 = c2_59667; invoke(t131662, NM(262), SITE(88463), nullptr, uint32_t(0)); });
{ double e_59670 = 0.0;
for (; less(Value(e_59670), n3_59659, 0); (e_59670 = (e_59670 + 1.0))) {
{
double u_59671 = (({ double t131665 = e_59670; (t131665 + (0.5 * num(({ const Value t131664[] = {n3_59659, Value(e_59670)}; call(G.hash_29, undefined, t131664, uint32_t(2)); })))); }) / num(n3_59659)); Value y_59672 = ({ const Value t131666[] = {Value(y02_59665), Value(y12_59666), Value(u_59671)}; call(G.mix_26, undefined, t131666, uint32_t(3)); }); double h4_59673 = ({ double t131668 = ((y12_59666 - y02_59665) / num(n3_59659)); (t131668 * (0.24 + (0.3 * num(({ const Value t131667[] = {Value(e_59670), n3_59659}; call(G.hash_29, undefined, t131667, uint32_t(2)); }))))); }); Value p_59674 = Value(array());
{ double k_59675 = 0.0;
for (; (k_59675 <= 8.0); (k_59675 = (k_59675 + 1.0))) {
(void)({ const Value t131670 = p_59674; ({ const Value t131671[] = {listed({({ const Value t131672[] = {Value(a2_59663), Value(b_59664), Value((k_59675 / 8.0))}; call(G.mix_26, undefined, t131672, uint32_t(3)); }), ({ Value t131674 = add(y_59672, Value(h4_59673)); add(t131674, Value((((y12_59666 - y02_59665) * 0.012) * (num(({ const Value t131673[] = {Value(e_59670), Value(k_59675)}; call(G.hash_29, undefined, t131673, uint32_t(2)); })) - 0.5)))); })})}; invoke(t131670, NM(5), SITE(88464), t131671, uint32_t(1)); }); });
} }
{ double k_59676 = 8.0;
for (; (k_59676 >= 0.0); (k_59676 = (k_59676 - 1.0))) {
(void)({ const Value t131676 = p_59674; ({ const Value t131677[] = {listed({({ const Value t131678[] = {Value(a2_59663), Value(b_59664), Value((k_59676 / 8.0))}; call(G.mix_26, undefined, t131678, uint32_t(3)); }), add(y_59672, Value((((y12_59666 - y02_59665) * 0.012) * (num(({ const Value t131679[] = {Value(e_59670), Value(k_59676), Value(1.0)}; call(G.hash_29, undefined, t131679, uint32_t(3)); })) - 0.5))))})}; invoke(t131676, NM(5), SITE(88465), t131677, uint32_t(1)); }); });
} }
(void)({ const Value t131680 = P14_59656; ({ const Value t131681[] = {p_59674}; invoke(t131680, NM(210), SITE(88466), t131681, uint32_t(1)); }); });
(void)({ const Value t131686 = ({ const Value t131682 = K_59655; ({ const Value t131683[] = {({ const Value t131684 = get(K_59655, NM(154), SITE(88467)); ({ const Value t131685[] = {(truthy(double(i32(e_59670) & i32(1.0))) ? listed({Value(232.0), Value(190.0), Value(156.0)}) : listed({Value(132.0), Value(66.0), Value(52.0)}))}; invoke(t131684, NM(237), SITE(88468), t131685, uint32_t(1)); }); }), Value((num(al_59660) * (0.3 + (0.7 * num(get(get(K_59655, NM(154), SITE(88469)), NM(231), SITE(88470)))))))}; invoke(t131682, NM(198), SITE(88471), t131683, uint32_t(2)); }); }); set(c2_59667, NM(49), t131686, SITE(88472)); t131686; });
(void)({ const Value t131687 = c2_59667; invoke(t131687, NM(143), SITE(88473), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t131688 = c2_59667; invoke(t131688, NM(61), SITE(88474), nullptr, uint32_t(0)); });
return undefined;
}
// controltower 63435
Value w9742(const Call& c) { Globals& G = *now_; (void)c;     Value K_60292 = c[0]; Value i_60293 = c[1]; Value T4_60294 = c[2]; 
(void)({ const Value t133476[] = {K_60292, i_60293, Value(function(w9743, "", 0, {K_60292, T4_60294, i_60293}, 2))}; call(G.rooted_1888, undefined, t133476, uint32_t(3)); });
(void)({ const Value t133477[] = {K_60292, i_60293, Value(Jmax(53.0, (num(get(i_60293, NM(88), SITE(89547))) - 5.0))), listed({listed({Value((-22.0)), TX(1274), TX(6099)}), listed({Value(4.0), TX(936), TX(7299)})})}; call(G.cars2_1886, undefined, t133477, uint32_t(4)); });
return undefined;
}
// function 64346
Value w9851(const Call& c) { (void)c;   const Value d_60900 = c.fn->held_()[0];  const Value t134990 = listOf(c[0]); Value a2_60901 = element(t134990, 0.0); Value b_60902 = element(t134990, 1.0); 
return listed({Value((num(a2_60901) * num(d_60900))), b_60902});
}
// cranes 64906
Value w9917(const Call& c) { Globals& G = *now_; (void)c;     Value K_61254 = c[0]; Value q2_61255 = c[1]; Value T4_61256 = c[2]; 
Value doy_61257 = ({ const Value t135862[] = {K_61254}; call(G.doyOf_283, undefined, t135862, uint32_t(1)); }); double n3_61258 = ((less(doy_61257, Value(260.0), 1) || less(doy_61257, Value(95.0), 0)) ? 9.0 : 3.0);
{ double e_61259 = 0.0;
for (; (e_61259 < n3_61258); (e_61259 = (e_61259 + 1.0))) {
{
Value X_61260 = ({ Value t135867 = ({ Value t135864 = get(q2_61255, NM(64), SITE(91029)); add(t135864, Value(((e_61259 - (n3_61258 / 2.0)) * 3.0))); }); add(t135867, Value((2.0 * num(({ const Value t135865 = T4_61256; ({ const Value t135866[] = {Value(e_61259)}; invoke(t135865, NM(108), SITE(91030), t135866, uint32_t(1)); }); }))))); }); const Value t135870 = listOf(({ const Value t135868 = T4_61256; ({ const Value t135869[] = {X_61260}; invoke(t135868, NM(6), SITE(91031), t135869, uint32_t(1)); }); })); Value x_61261 = element(t135870, 0.0); Value y_61262 = element(t135870, 1.0); Value P14_61263 = ({ Value t135874 = ({ Obj* t135871 = object(3); copyInto(t135871, T4_61256); t135871->put(NM(0), x_61261); t135871->put(NM(33), y_61262); Value{t135871}; }); f92(K_61254, t135874, made(SHAPE(177), {Value((less(({ const Value t135872 = T4_61256; ({ const Value t135873[] = {Value((e_61259 + 20.0))}; invoke(t135872, NM(108), SITE(91032), t135873, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); }); bool eat_61264 = ((std::sin(({ double t135875 = (num(get(K_61254, NM(105), SITE(91033))) * 0.3); (t135875 + (e_61259 * 2.2)); })) > 0.2) && !(e_61259 == 1.0));
(void)({ const Value t135876 = P14_61263; ({ const Value t135877[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.02), Value(0.62)})}), listed({listed({Value(0.14), Value(0.0)}), listed({Value(0.1), Value(0.62)})})}), listed({Value(70.0), Value(70.0), Value(72.0)}), Value(1.0)}; invoke(t135876, NM(213), SITE(91034), t135877, uint32_t(3)); }); });
(void)({ const Value t135878 = P14_61263; ({ const Value t135879[] = {Value((-0.05)), Value(0.78), Value(0.38), Value(0.2), listed({Value(158.0), Value(156.0), Value(154.0)})}; invoke(t135878, NM(216), SITE(91035), t135879, uint32_t(5)); }); });
(void)({ const Value t135880 = P14_61263; ({ const Value t135881[] = {listed({listed({Value((-0.3)), Value(0.85)}), listed({Value((-0.62)), Value(0.5)}), listed({Value((-0.36)), Value(0.66)})}), listed({Value(130.0), Value(126.0), Value(122.0)})}; invoke(t135880, NM(211), SITE(91036), t135881, uint32_t(2)); }); });
if (eat_61264) {
{
(void)({ const Value t135882 = P14_61263; ({ const Value t135883[] = {listed({listed({listed({Value(0.24), Value(0.8)}), listed({Value(0.5), Value(0.62)}), listed({Value(0.62), Value(0.2)})})}), listed({Value(158.0), Value(156.0), Value(154.0)}), Value(1.8)}; invoke(t135882, NM(213), SITE(91037), t135883, uint32_t(3)); }); });
(void)({ const Value t135884 = P14_61263; ({ const Value t135885[] = {Value(0.62), Value(0.18), Value(0.07), listed({Value(190.0), Value(60.0), Value(50.0)}), Value(false)}; invoke(t135884, NM(215), SITE(91038), t135885, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t135886 = P14_61263; ({ const Value t135887[] = {listed({listed({listed({Value(0.24), Value(0.82)}), listed({Value(0.42), Value(1.1)}), listed({Value(0.4), Value(1.4)})})}), listed({Value(158.0), Value(156.0), Value(154.0)}), Value(1.8)}; invoke(t135886, NM(213), SITE(91039), t135887, uint32_t(3)); }); });
(void)({ const Value t135888 = P14_61263; ({ const Value t135889[] = {Value(0.42), Value(1.43), Value(0.08), listed({Value(190.0), Value(60.0), Value(50.0)}), Value(false)}; invoke(t135888, NM(215), SITE(91040), t135889, uint32_t(5)); }); });
(void)({ const Value t135890 = P14_61263; ({ const Value t135891[] = {listed({listed({listed({Value(0.46), Value(1.42)}), listed({Value(0.66), Value(1.38)})})}), listed({Value(70.0), Value(70.0), Value(72.0)}), Value(1.0)}; invoke(t135890, NM(213), SITE(91041), t135891, uint32_t(3)); }); });
}
}
}
} }
return undefined;
}
// w 65319
Value f9957(double y_61528) { Globals& G = *now_; 
return ((y_61528 < 57.0) ? ({ const Value t136620[] = {Value(31.0), Value(17.0), Value(Jpow((y_61528 / 57.0), 0.8))}; call(G.mix_26, undefined, t136620, uint32_t(3)); }) : ((y_61528 < ((115.0 / 2.0) + 1.0)) ? Value(16.0) : ({ const Value t136621[] = {Value(9.4), Value(1.6), Value(Jpow(num(({ const Value t136622[] = {Value(y_61528), Value(58.0), Value(150.0)}; call(G.ease_28, undefined, t136622, uint32_t(3)); })), 0.7))}; call(G.mix_26, undefined, t136621, uint32_t(3)); })));
}
// dryDay 65976
Value w10002(const Call& c) { Globals& G = *now_; (void)c;     Value e_61798 = c[0]; 
return ({ const Value t137364 = ({ const Value t137363[] = {e_61798}; call(G.day9_1941, undefined, t137363, uint32_t(1)); }); !truthy(t137364) ? t137364 : Value(less(get(get(e_61798, NM(102), SITE(91975)), NM(83), SITE(91976)), Value(0.1), 0)); });
}
// function 66327
Value w10015(const Call& c) { (void)c;     Value k_61835 = c[0]; 
return listed({k_61835, listed({listed({TX(7426), TX(7427), TX(7428), TX(7429), TX(7430), TX(7431), TX(7432), TX(7433), TX(7434), TX(7435), TX(7436), TX(7437), TX(7438), TX(7439), TX(7440), TX(7441), TX(7442), TX(7443), TX(7444), TX(7445), TX(7446), TX(7447), TX(7448), TX(7449)}), listed({TX(7450), TX(7451), TX(7452), TX(7453), TX(7454), TX(7455), TX(7456), TX(7457), TX(7458), TX(7459), TX(7460), TX(7436), TX(7461), TX(7462)})})});
}
// sacks 66849
Value w10093(const Call& c) { (void)c;     Value c2_62162 = c[0]; Value a2_62163 = c[1]; Value b_62164 = c[2]; Value y_62165 = c[3]; 
{ double r_62166 = 0.0;
for (; (r_62166 < 3.0); (r_62166 = (r_62166 + 1.0))) {
{ Value x_62167 = add(a2_62163, Value((r_62166 * 0.22)));
for (; ({ Value t137841 = x_62167; less(t137841, Value(({ double t137840 = (num(b_62164) - 0.4); (t137840 - (r_62166 * 0.2)); })), 0); }); (void)(x_62167 = add(x_62167, Value(0.56)))) {
{
Value Y_62168 = add(y_62165, Value((r_62166 * 0.24)));
(void)({ const Value t137842 = c2_62162; ({ const Value t137843[] = {add(x_62167, Value(0.06)), Y_62168}; invoke(t137842, NM(148), SITE(92107), t137843, uint32_t(2)); }); });
(void)({ const Value t137844 = c2_62162; ({ const Value t137845[] = {Value((num(x_62167) - 0.03)), add(Y_62168, Value(0.12)), add(x_62167, Value(0.08)), add(Y_62168, Value(0.24))}; invoke(t137844, NM(329), SITE(92108), t137845, uint32_t(4)); }); });
(void)({ const Value t137846 = c2_62162; ({ const Value t137847[] = {add(x_62167, Value(0.48)), add(Y_62168, Value(0.24))}; invoke(t137846, NM(147), SITE(92109), t137847, uint32_t(2)); }); });
(void)({ const Value t137848 = c2_62162; ({ const Value t137849[] = {add(x_62167, Value(0.58)), add(Y_62168, Value(0.12)), add(x_62167, Value(0.48)), Y_62168}; invoke(t137848, NM(329), SITE(92110), t137849, uint32_t(4)); }); });
(void)({ const Value t137850 = c2_62162; invoke(t137850, NM(146), SITE(92111), nullptr, uint32_t(0)); });
}
} }
} }
return Value(true);
}
// lodge 67698
Value w10228(const Call& c) { Globals& G = *now_; (void)c;     Value K_62814 = c[0]; Value i_62815 = c[1]; Value T4_62816 = c[2]; 
if (!truthy(({ const Value t139473[] = {K_62814, i_62815, Value((-44.0)), Value(44.0)}; call(G.wide2_2019, undefined, t139473, uint32_t(4)); }))) {
return undefined;
}
Value P14_62817 = ({ const Value t139474[] = {K_62814, i_62815, T4_62816}; call(G.at5_2018, undefined, t139474, uint32_t(3)); }); Value th_62818 = ({ const Value t139475 = T4_62816; ({ const Value t139476[] = {listed({Value(164.0), Value(134.0), Value(88.0)})}; invoke(t139475, NM(206), SITE(93151), t139476, uint32_t(1)); }); }); Value wood4_62819 = ({ const Value t139477 = T4_62816; ({ const Value t139478[] = {listed({Value(112.0), Value(84.0), Value(64.0)})}; invoke(t139477, NM(206), SITE(93152), t139478, uint32_t(1)); }); }); Value n3_62820 = ({ const Value t139479[] = {K_62814, get(i_62815, NM(86), SITE(93153))}; call(G.lamp4_1982, undefined, t139479, uint32_t(2)); });
for (Walk t139480(listed({Value((-33.0)), Value((-24.0)), Value(26.0), Value(35.0)})); t139480.next();) { Value x_62821 = t139480.now();
{
(void)({ const Value t139481 = P14_62817; ({ const Value t139482[] = {Value((num(x_62821) - 2.8)), Value(0.3), Value(5.6), Value(0.25), wood4_62819}; invoke(t139481, NM(212), SITE(93154), t139482, uint32_t(5)); }); });
(void)({ const Value t139483 = P14_62817; ({ const Value t139484[] = {listed({listed({Value((num(x_62821) - 2.5)), Value(0.5)}), listed({Value((num(x_62821) - 2.6)), Value(2.4)}), listed({x_62821, Value(3.7)}), listed({add(x_62821, Value(2.6)), Value(2.4)}), listed({add(x_62821, Value(2.5)), Value(0.5)})}), ({ const Value t139485 = K_62814; ({ const Value t139486[] = {({ const Value t139487 = K_62814; ({ const Value t139488[] = {({ const Value t139489 = K_62814; ({ const Value t139490[] = {({ const Value t139491 = get(K_62814, NM(154), SITE(93155)); ({ const Value t139492[] = {listed({Value(222.0), Value(206.0), Value(172.0)})}; invoke(t139491, NM(237), SITE(93156), t139492, uint32_t(1)); }); }), get(get(K_62814, NM(154), SITE(93157)), NM(63), SITE(93158)), Value((0.16 * (1.0 - num(n3_62820))))}; invoke(t139489, NM(199), SITE(93159), t139490, uint32_t(3)); }); }), G.WARM9_1987, Value((0.55 * num(n3_62820)))}; invoke(t139487, NM(199), SITE(93160), t139488, uint32_t(3)); }); })}; invoke(t139485, NM(198), SITE(93161), t139486, uint32_t(1)); }); })}; invoke(t139483, NM(211), SITE(93162), t139484, uint32_t(2)); }); });
(void)({ const Value t139493 = P14_62817; ({ const Value t139494[] = {listed({listed({Value((num(x_62821) - 0.6)), Value(0.5)}), listed({x_62821, Value(2.6)}), listed({add(x_62821, Value(0.6)), Value(0.5)})}), ({ const Value t139495 = T4_62816; ({ const Value t139496[] = {listed({Value(84.0), Value(72.0), Value(60.0)})}; invoke(t139495, NM(206), SITE(93163), t139496, uint32_t(1)); }); })}; invoke(t139493, NM(211), SITE(93164), t139494, uint32_t(2)); }); });
}
}
(void)({ const Value t139497 = P14_62817; ({ const Value t139498[] = {Value((-15.0)), Value(0.0), Value(30.0), Value(0.5), wood4_62819}; invoke(t139497, NM(212), SITE(93165), t139498, uint32_t(5)); }); });
(void)({ const Value t139499 = P14_62817; ({ const Value t139500[] = {Value((-13.0)), Value(0.5), Value(26.0), Value(2.6), ({ const Value t139501 = K_62814; ({ const Value t139502[] = {({ const Value t139503 = K_62814; ({ const Value t139504[] = {({ const Value t139505 = K_62814; ({ const Value t139506[] = {({ const Value t139507 = get(K_62814, NM(154), SITE(93166)); ({ const Value t139508[] = {listed({Value(134.0), Value(110.0), Value(88.0)})}; invoke(t139507, NM(237), SITE(93167), t139508, uint32_t(1)); }); }), get(get(K_62814, NM(154), SITE(93168)), NM(63), SITE(93169)), Value((0.16 * (1.0 - num(n3_62820))))}; invoke(t139505, NM(199), SITE(93170), t139506, uint32_t(3)); }); }), G.WARM9_1987, Value((0.75 * num(n3_62820)))}; invoke(t139503, NM(199), SITE(93171), t139504, uint32_t(3)); }); })}; invoke(t139501, NM(198), SITE(93172), t139502, uint32_t(1)); }); })}; invoke(t139499, NM(212), SITE(93173), t139500, uint32_t(5)); }); });
(void)({ const Value t139509 = P14_62817; ({ const Value t139510[] = {({ const Value t139511 = listed({Value((-13.0)), Value((-8.0)), Value((-3.0)), Value(3.0), Value(8.0), Value(13.0)}); ({ const Value t139512[] = {Value(function(w10229, "", 1, {}, 2))}; invoke(t139511, NM(41), SITE(93174), t139512, uint32_t(1)); }); }), wood4_62819, Value(Jmax(1.3, (0.24 * num(get(P14_62817, NM(200), SITE(93175))))))}; invoke(t139509, NM(213), SITE(93176), t139510, uint32_t(3)); }); });
(void)({ const Value t139513 = P14_62817; ({ const Value t139514[] = {listed({listed({Value((-16.0)), Value(2.8)}), listed({Value((-9.0)), Value(7.6)}), listed({Value((-1.0)), Value(8.4)}), listed({Value(9.0), Value(7.6)}), listed({Value(16.0), Value(2.8)}), listed({Value(12.0), Value(3.2)}), listed({Value(6.0), Value(2.9)}), listed({Value(0.0), Value(3.2)}), listed({Value((-6.0)), Value(2.9)}), listed({Value((-12.0)), Value(3.2)})}), th_62818}; invoke(t139513, NM(211), SITE(93177), t139514, uint32_t(2)); }); });
(void)({ const Value t139515 = P14_62817; ({ const Value t139516[] = {({ const Value t139517 = listed({Value((-9.0)), Value((-4.0)), Value(1.0), Value(6.0), Value(11.0)}); ({ const Value t139518[] = {Value(function(w10230, "", 1, {}, 2))}; invoke(t139517, NM(41), SITE(93178), t139518, uint32_t(1)); }); }), ({ const Value t139519[] = {K_62814}; call(G.SKIRT_2015, undefined, t139519, uint32_t(1)); }), Value(0.8)}; invoke(t139515, NM(213), SITE(93179), t139516, uint32_t(3)); }); });
{ double j_62824 = 0.0;
for (; (j_62824 < 4.0); (j_62824 = (j_62824 + 1.0))) {
(void)({ const Value t139521 = K_62814; ({ const Value t139522[] = {Value(({ double t139523 = (num(get(i_62815, NM(64), SITE(93180))) - 9.0); (t139523 + (j_62824 * 5.0)); })), Value((num(get(i_62815, NM(88), SITE(93181))) - 1.0)), ({ Obj* t139524 = object(5); copyInto(t139524, ({ const Value t139525 = K_62814; ({ const Value t139526[] = {Value(Jmod(num(({ Value t139527 = get(i_62815, NM(86), SITE(93182)); add(t139527, Value(j_62824)); })), 71.0))}; invoke(t139525, NM(330), SITE(93183), t139526, uint32_t(1)); }); })); t139524->put(NM(95), TX(856)); t139524->put(NM(517), TX(918)); t139524->put(NM(125), Value((truthy(double(i32(j_62824) & i32(1.0))) ? 2.0 : 0.0))); t139524->put(NM(126), TX(1961)); Value{t139524}; })}; invoke(t139521, NM(107), SITE(93184), t139522, uint32_t(3)); }); });
} }
(void)({ const Value t139528 = K_62814; ({ const Value t139529[] = {made(SHAPE(430), {TX(230), add(get(i_62815, NM(64), SITE(93185)), Value(20.0)), Value(1.0), Value(0.0), Value(5.4), TX(1959), Value(0.0), Value(1.0), Value(true)}), Value((num(get(i_62815, NM(88), SITE(93186))) - 2.0)), get(get(K_62814, NM(101), SITE(93187)), NM(344), SITE(93188))}; invoke(t139528, NM(1454), SITE(93189), t139529, uint32_t(3)); }); });
if (less(n3_62820, Value(0.01), 1)) {
for (Walk t139530(listed({Value((-15.0)), Value(15.0)})); t139530.next();) { Value x_62825 = t139530.now();
(void)({ const Value t139531[] = {K_62814, ({ const Value t139532 = P14_62817; ({ const Value t139533[] = {x_62825}; invoke(t139532, NM(90), SITE(93190), t139533, uint32_t(1)); }); }), ({ const Value t139534 = P14_62817; ({ const Value t139535[] = {Value(2.2)}; invoke(t139534, NM(207), SITE(93191), t139535, uint32_t(1)); }); }), Value((3.0 * num(get(P14_62817, NM(200), SITE(93192))))), G.WARM9_1987, Value((0.5 * num(n3_62820)))}; call(G.glow_1731, undefined, t139531, uint32_t(6)); });
}
}
(void)({ double t139536 = (num(get(i_62815, NM(64), SITE(93193))) - 18.5); Value t139537 = get(i_62815, NM(88), SITE(93194)); Value t139538 = get(i_62815, NM(86), SITE(93195)); f2526(K_62814, TX(63), Value(t139536), t139537, Value(9.0), t139538, get(T4_62816, NM(206), SITE(93196)), undefined, undefined); });
return undefined;
}
// function 68917
Value w10331(const Call& c) { (void)c;   const Value S37_63339 = c.fn->held_()[0];  Value x_63341 = c[0]; Value e_63342 = c[1]; 
if (less(({ const Value t141145 = S37_63339; ({ const Value t141146[] = {add(Value(80.0), e_63342)}; invoke(t141145, NM(108), SITE(94293), t141146, uint32_t(1)); }); }), Value(0.68), 1)) {
return undefined;
}
double d_63343 = (less(({ const Value t141147 = S37_63339; ({ const Value t141148[] = {add(Value(84.0), e_63342)}; invoke(t141147, NM(108), SITE(94294), t141148, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value w_63344 = ({ const Value t141149 = S37_63339; ({ const Value t141150[] = {add(Value(88.0), e_63342)}; invoke(t141149, NM(108), SITE(94295), t141150, uint32_t(1)); }); });
if (less(w_63344, Value(0.5), 0)) {
(void)({ Value t141152 = get(S37_63339, NM(968), SITE(94296)); Value t141153 = add(get(S37_63339, NM(90), SITE(94297)), x_63341); double t141154 = ({ double t141151 = (num(get(S37_63339, NM(88), SITE(94298))) - 1.0); (t141151 - (0.3 * num(e_63342))); }); Value t141155 = add(Value((num(get(S37_63339, NM(92), SITE(94299))) * 5.0)), e_63342); f2530(t141152, t141153, Value(t141154), t141155, made(SHAPE(3), {TX(51), Value(d_63343)})); });
} else {
(void)({ const Value t141156 = S37_63339; ({ const Value t141157[] = {x_63341, made(SHAPE(1667), {Value((1.0 + (0.3 * num(e_63342)))), Value(d_63343), Value((less(w_63344, Value(0.93), 1) ? 0.66 : 1.0)), (less(w_63344, Value(0.8), 1) ? TX(49) : TX(51))}), add(Value(9.0), e_63342)}; invoke(t141156, NM(107), SITE(94300), t141157, uint32_t(3)); }); });
}
return undefined;
}
// near6 69429
Value w10398(const Call& c) { (void)c;     Value K_63555 = c[0]; 
return Value(function(w10399, "", 1, {K_63555}, 2));
}
// X 69433
Value f10403(Value a2_63570, Value x_63562, Value m3_63564, Value dir_63566) { 
return add(x_63562, Value(((num(a2_63570) * num(m3_63564)) * num(dir_63566))));
}
Value w10403(const Call& c) { (void)c; const Value x_63562 = c.fn->held_()[0]; const Value m3_63564 = c.fn->held_()[1]; const Value dir_63566 = c.fn->held_()[2]; return Value(f10403(c[0], x_63562, m3_63564, dir_63566)); }
// level 70442
Value w10462(const Call& c) { (void)c;     Value K_63876 = c[0]; 
return ({ const Value t142440 = ({ Value t142432; t142432 = ({ const Value t142439 = get((less(({ Value t142436; t142436 = ({ const Value t142438 = get(({ Value t142437 = get(K_63876, NM(351), SITE(95029)); element(t142437, get(K_63876, NM(352), SITE(95030))); }), NM(400), SITE(95031)); if (t142438.none()) goto L142435; get(t142438, NM(401), SITE(95032)); }); L142435: t142436; }), Value(1.0), 1) ? ({ Value t142433 = get(K_63876, NM(351), SITE(95025)); element(t142433, get(K_63876, NM(352), SITE(95026))); }) : ({ Value t142434 = get(K_63876, NM(351), SITE(95027)); element(t142434, get(K_63876, NM(354), SITE(95028))); })), NM(400), SITE(95033)); if (t142439.none()) goto L142431; get(t142439, NM(401), SITE(95034)); }); L142431: t142432; }); truthy(t142440) ? t142440 : Value(3.0); });
}
// function 72982
Value w10613(const Call& c) { (void)c;   const Value d_65163 = c.fn->held_()[0];  const Value t146322 = listOf(c[0]); Value a2_65165 = element(t146322, 0.0); Value b_65166 = element(t146322, 1.0); 
return listed({Value((num(a2_65165) * num(d_65163))), b_65166});
}
// function 73218
Value w10636(const Call& c) { (void)c;     Value e_65345 = c[0]; 
return listed({listed({Value(((-24.2) + (num(e_65345) * 0.64))), Value((num(e_65345) * 0.48))}), listed({Value((-19.6)), Value((num(e_65345) * 0.48))})});
}
// function 75175
Value w10798(const Call& c) { Globals& G = *now_; (void)c;   const double n3_66536 = num(c.fn->held_()[0]); const Value q2_66534 = c.fn->held_()[1]; const double dir_66537 = num(c.fn->held_()[2]); const Value u_66539 = c.fn->held_()[3]; const Value K_66533 = c.fn->held_()[4]; const Value T4_66535 = c.fn->held_()[5]; const bool run9_66538 = truthy(c.fn->held_()[6]); const Value f3_66541 = c.fn->held_()[7];   
{ double j_66542 = 0.0;
for (; (j_66542 < n3_66536); (j_66542 = (j_66542 + 1.0))) {
{
Value X_66543 = ({ Value t150282 = get(q2_66534, NM(64), SITE(99956)); add(t150282, Value((dir_66537 * (num(u_66539) - (j_66542 * 3.3))))); }); const Value t150284 = listOf(({ const Value t150283[] = {K_66533, X_66543, get(q2_66534, NM(88), SITE(99957))}; call(G.foot4_2120, undefined, t150283, uint32_t(3)); })); Value x_66544 = element(t150284, 0.0); Value y_66545 = element(t150284, 1.0); Value m3_66546 = element(t150284, 2.0); Value P14_66547 = ({ const Value t150285[] = {K_66533, x_66544, y_66545, m3_66546, get(T4_66535, NM(205), SITE(99958)), Value(dir_66537)}; call(G.pen5_2078, undefined, t150285, uint32_t(6)); }); double b_66548 = (run9_66538 ? (0.03 * std::sin(({ double t150286 = (num(u_66539) * 3.0); (t150286 + j_66542); }))) : 0.0); Value w_66549 = ({ Value t150288 = G.WOOL_2213; element(t150288, Jmod(double(i32(num(({ Value t150287 = get(q2_66534, NM(92), SITE(99959)); add(t150287, Value(j_66542)); }))) & i32(255.0)), 5.0)); });
(void)({ const Value t150289 = K_66533; ({ const Value t150290[] = {TX(967), X_66543, get(q2_66534, NM(88), SITE(99960)), made(SHAPE(1707), {Value(dir_66537), (run9_66538 ? Value(({ double t150291 = (num(u_66539) * 1.5); (t150291 + j_66542); })) : ({ 0.0; undefined; })), Value((run9_66538 ? 0.0 : (0.7 * double(i32(j_66542) & i32(1.0))))), ({ Value t150292 = get(K_66533, NM(105), SITE(99961)); add(t150292, Value(j_66542)); }), ({ Value t150294 = listed({TX(7612), TX(6150), TX(7613), TX(6958)}); element(t150294, Jmod(double(i32(num(({ Value t150293 = get(q2_66534, NM(92), SITE(99962)); add(t150293, Value(j_66542)); }))) & i32(255.0)), 4.0)); }), Value(0.88)})}; invoke(t150289, NM(926), SITE(99963), t150290, uint32_t(4)); }); });
(void)({ const Value t150295 = P14_66547; ({ const Value t150296[] = {listed({listed({listed({Value(0.0), Value((1.46 + b_66548))}), listed({Value(0.26), Value((1.12 + b_66548))}), listed({Value(0.18), Value((0.74 + b_66548))})})}), ({ const Value t150297[] = {listed({Value(54.0), Value(50.0), Value(52.0)})}; call(f3_66541, undefined, t150297, uint32_t(1)); }), Value(Jmax(1.5, (0.15 * num(m3_66546))))}; invoke(t150295, NM(213), SITE(99964), t150296, uint32_t(3)); }); });
(void)({ const Value t150298 = P14_66547; ({ const Value t150299[] = {Value(0.02), Value((2.12 + b_66548)), Value(0.13), ({ const Value t150300[] = {listed({Value(106.0), Value(74.0), Value(56.0)})}; call(f3_66541, undefined, t150300, uint32_t(1)); })}; invoke(t150298, NM(215), SITE(99965), t150299, uint32_t(4)); }); });
(void)({ const Value t150301 = P14_66547; ({ const Value t150302[] = {listed({listed({Value((-0.4)), Value((1.04 + b_66548))}), listed({Value((-0.26)), Value((1.92 + b_66548))}), listed({Value(0.02), Value((2.02 + b_66548))}), listed({Value(0.24), Value((1.88 + b_66548))}), listed({Value(0.36), Value((1.1 + b_66548))})}), ({ const Value t150303[] = {w_66549}; call(f3_66541, undefined, t150303, uint32_t(1)); })}; invoke(t150301, NM(211), SITE(99966), t150302, uint32_t(2)); }); });
if (less(m3_66546, Value(4.0), 1)) {
(void)({ const Value t150304 = P14_66547; ({ const Value t150305[] = {listed({listed({listed({Value((-0.38)), Value((1.2 + b_66548))}), listed({Value(0.34), Value((1.24 + b_66548))})}), listed({listed({Value((-0.36)), Value((1.36 + b_66548))}), listed({Value(0.32), Value((1.4 + b_66548))})})}), ({ const Value t150306[] = {listed({Value(232.0), Value(222.0), Value(196.0)})}; call(f3_66541, undefined, t150306, uint32_t(1)); }), Value(1.0)}; invoke(t150304, NM(213), SITE(99967), t150305, uint32_t(3)); }); });
}
(void)({ const Value t150307[] = {K_66533, P14_66547, Value(0.03), Value((2.18 + b_66548))}; call(G.strawhat_2212, undefined, t150307, uint32_t(4)); });
}
} }
return undefined;
}
// byNorth 75290
Value w10828(const Call& c) { (void)c;     Value a2_66697 = c[0]; Value b_66698 = c[1]; Value t150503 = c[2]; if (t150503.undef()) t150503 = Value(1.0); Value most_66699 = t150503; 
return Value(function(w10829, "", 1, {a2_66697, b_66698, most_66699}, 2));
}
// harvest 75291
Value w10830(const Call& c) { Globals& G = *now_; (void)c;     Value e_66701 = c[0]; 
return ({ const Value t150508 = ({ const Value t150506[] = {e_66701}; call(G.dryDay2_2225, undefined, t150506, uint32_t(1)); }); !truthy(t150508) ? t150508 : Value((({ Value t150507 = get(e_66701, NM(308), SITE(100032)); equal(t150507, ({ 0.0; undefined; })); }) || (less(get(e_66701, NM(308), SITE(100033)), Value(22.0), 1) && less(get(e_66701, NM(308), SITE(100034)), Value(105.0), 0)))); });
}
// function 76941
Value w10933(const Call& c) { (void)c;     Value __66962 = c[0]; Value e_66963 = c[1]; 
return listed({listed({Value(((-20.0) + (num(e_66963) * 2.0))), Value(1.3)}), listed({Value(((-20.0) + (num(e_66963) * 2.0))), Value(2.2)})});
}
// r 76987
Value f10937(double n3_66994, Value sd_66983, Box* f3_66989, Box* e_66990) { Globals& G = *now_; 
return ({ const Value t151320[] = {sd_66983, ({ double t151321 = (num(f3_66989->v) * 20.0); add(Value(t151321), e_66990->v); }), Value(n3_66994)}; call(G.hash_29, undefined, t151320, uint32_t(3)); });
}
// parasol2 79339
Value w11103(const Call& c) { (void)c;     Value K_67907 = c[0]; Value P14_67908 = c[1]; Value a2_67909 = c[2]; Value h4_67910 = c[3]; Value col_67911 = c[4]; Value t153812 = c[5]; if (t153812.undef()) t153812 = Value(0.12); Value lean5_67912 = t153812; 
(void)({ const Value t153813 = P14_67908; ({ const Value t153814[] = {listed({listed({listed({a2_67909, Value(0.0)}), listed({add(a2_67909, Value((num(lean5_67912) * num(h4_67910)))), h4_67910})})}), ({ const Value t153815 = K_67907; ({ const Value t153816[] = {({ const Value t153817 = K_67907; ({ const Value t153818[] = {({ const Value t153819 = get(K_67907, NM(154), SITE(101914)); ({ const Value t153820[] = {listed({Value(214.0), Value(206.0), Value(190.0)})}; invoke(t153819, NM(237), SITE(101915), t153820, uint32_t(1)); }); }), get(get(K_67907, NM(154), SITE(101916)), NM(63), SITE(101917)), Value(0.15)}; invoke(t153817, NM(199), SITE(101918), t153818, uint32_t(3)); }); })}; invoke(t153815, NM(198), SITE(101919), t153816, uint32_t(1)); }); }), Value(Jmax(1.0, (0.06 * num(get(P14_67908, NM(200), SITE(101920))))))}; invoke(t153813, NM(213), SITE(101921), t153814, uint32_t(3)); }); });
Value x_67913 = add(a2_67909, Value((num(lean5_67912) * num(h4_67910)))); Value l_67914 = Value(array());
{ double e_67915 = 0.0;
for (; (e_67915 <= 6.0); (e_67915 = (e_67915 + 1.0))) {
{
double u_67916 = (((e_67915 / 6.0) * 2.0) - 1.0);
(void)({ const Value t153822 = l_67914; ({ const Value t153823[] = {listed({add(x_67913, Value((u_67916 * 1.35))), Value(({ double t153824 = ((num(h4_67910) - 0.12) + (0.42 * (1.0 - (u_67916 * u_67916)))); (t153824 - ((num(lean5_67912) * u_67916) * 0.9)); }))})}; invoke(t153822, NM(5), SITE(101922), t153823, uint32_t(1)); }); });
}
} }
(void)({ const Value t153825 = P14_67908; ({ const Value t153826[] = {({ Arr* t153827 = array(4); spread(t153827, l_67914); t153827->push(listed({add(x_67913, Value(1.0)), Value(({ double t153828 = (num(h4_67910) - 0.02); (t153828 - (num(lean5_67912) * 0.9)); }))})); t153827->push(listed({x_67913, add(h4_67910, Value(0.02))})); t153827->push(listed({Value((num(x_67913) - 1.0)), Value(({ double t153829 = (num(h4_67910) - 0.02); (t153829 + (num(lean5_67912) * 0.9)); }))})); Value{t153827}; }), col_67911}; invoke(t153825, NM(211), SITE(101923), t153826, uint32_t(2)); }); });
return undefined;
}
// pinkbird 79578
Value w11129(const Call& c) { Globals& G = *now_; (void)c;     Value K_68119 = c[0]; Value q2_68120 = c[1]; Value T4_68121 = c[2]; 
Value P14_68122 = ({ const Value t154346[] = {K_68119, T4_68121}; call(G.small5_2316, undefined, t154346, uint32_t(2)); });
for (Walk t154347(listed({listed({Value((-0.7)), Value(1.0)}), listed({Value(0.5), Value((-1.0))}), listed({Value(1.7), Value(1.0)})})); t154347.next();) { const Value t154348 = listOf(t154347.now()); Value a2_68123 = element(t154348, 0.0); Value d_68124 = element(t154348, 1.0);
{
(void)({ const Value t154349 = P14_68122; ({ const Value t154350[] = {listed({listed({listed({a2_68123, Value(0.0)}), listed({a2_68123, Value(0.55)})}), listed({listed({add(a2_68123, Value((0.08 * num(d_68124)))), Value(0.0)}), listed({add(a2_68123, Value((0.08 * num(d_68124)))), Value(0.55)})})}), get(T4_68121, NM(205), SITE(102280)), Value(0.9)}; invoke(t154349, NM(213), SITE(102281), t154350, uint32_t(3)); }); });
(void)({ const Value t154351 = P14_68122; ({ const Value t154352[] = {listed({listed({Value((num(a2_68123) - (0.36 * num(d_68124)))), Value(0.72)}), listed({Value((num(a2_68123) - (0.1 * num(d_68124)))), Value(0.45), add(a2_68123, Value((0.2 * num(d_68124)))), Value(0.58)}), listed({add(a2_68123, Value((0.32 * num(d_68124)))), Value(0.8), add(a2_68123, Value((0.16 * num(d_68124)))), Value(0.98)}), listed({add(a2_68123, Value((0.06 * num(d_68124)))), Value(1.14), add(a2_68123, Value((0.24 * num(d_68124)))), Value(1.16)}), listed({add(a2_68123, Value((0.4 * num(d_68124)))), Value(1.12), add(a2_68123, Value((0.36 * num(d_68124)))), Value(0.98)}), listed({add(a2_68123, Value((0.3 * num(d_68124)))), Value(1.28), add(a2_68123, Value((0.12 * num(d_68124)))), Value(1.24)}), listed({Value((num(a2_68123) - (0.04 * num(d_68124)))), Value(1.12), add(a2_68123, Value((0.1 * num(d_68124)))), Value(0.9)}), listed({a2_68123, Value(0.84), Value((num(a2_68123) - (0.36 * num(d_68124)))), Value(0.72)})}), ({ const Value t154353 = T4_68121; ({ const Value t154354[] = {listed({Value(232.0), Value(128.0), Value(146.0)})}; invoke(t154353, NM(143), SITE(102282), t154354, uint32_t(1)); }); })}; invoke(t154351, NM(461), SITE(102283), t154352, uint32_t(2)); }); });
}
}
return undefined;
}
// gatorfloat 79783
Value w11154(const Call& c) { Globals& G = *now_; (void)c;     Value K_68279 = c[0]; Value q2_68280 = c[1]; Value T4_68281 = c[2]; 
Value lev_68282 = (truthy(get(({ Value t154822 = get(K_68279, NM(351), SITE(102605)); element(t154822, get(K_68279, NM(352), SITE(102606))); }), NM(2858), SITE(102607))) ? ({ const Value t154821[] = {K_68279, get(q2_68280, NM(64), SITE(102604))}; call(G.lev__2355, undefined, t154821, uint32_t(2)); }) : Value(0.0)); Value z_68283 = get(q2_68280, NM(88), SITE(102608)); double m3_68284 = ({ Value t154823 = get(K_68279, NM(166), SITE(102609)); (num(t154823) / num(add(z_68283, get(K_68279, NM(257), SITE(102610))))); }); Value y_68285 = add(lev_68282, Value((0.05 * std::sin((num(get(K_68279, NM(105), SITE(102611))) * 1.2))))); Value P14_68286 = ({ const Value t154824[] = {K_68279, ({ const Value t154825 = K_68279; ({ const Value t154826[] = {({ Value t154827 = get(q2_68280, NM(64), SITE(102612)); add(t154827, Value((2.0 * std::sin((num(get(K_68279, NM(105), SITE(102613))) * 0.07))))); }), z_68283}; invoke(t154825, NM(268), SITE(102614), t154826, uint32_t(2)); }); }), ({ const Value t154828 = K_68279; ({ const Value t154829[] = {y_68285, z_68283}; invoke(t154828, NM(269), SITE(102615), t154829, uint32_t(2)); }); }), Value((m3_68284 * 1.15)), get(T4_68281, NM(205), SITE(102616))}; call(G.pen5_2078, undefined, t154824, uint32_t(5)); }); Value pink_68287 = ({ const Value t154830 = T4_68281; ({ const Value t154831[] = {listed({Value(236.0), Value(130.0), Value(150.0)})}; invoke(t154830, NM(143), SITE(102617), t154831, uint32_t(1)); }); });
(void)({ const Value t154832 = P14_68286; ({ const Value t154833[] = {listed({listed({Value((-1.7)), Value(0.2)}), listed({Value((-1.8)), Value(0.7), Value((-1.2)), Value(0.72)}), listed({Value(1.0), Value(0.72)}), listed({Value(1.5), Value(0.8), Value(1.5), Value(1.4)}), listed({Value(1.4), Value(2.2), Value(2.0), Value(2.2)}), listed({Value(2.6), Value(2.1), Value(2.5), Value(1.6)}), listed({Value(2.2), Value(1.8)}), listed({Value(1.9), Value(1.8), Value(1.96), Value(1.3)}), listed({Value(2.2), Value(0.3), Value(1.4), Value(0.1)}), listed({Value(0.0), Value((-0.1)), Value((-1.7)), Value(0.2)})}), pink_68287}; invoke(t154832, NM(461), SITE(102618), t154833, uint32_t(2)); }); });
(void)({ const Value t154834 = P14_68286; ({ const Value t154835[] = {listed({listed({Value(2.5), Value(1.86)}), listed({Value(2.62), Value(1.5)}), listed({Value(2.3), Value(1.7)})}), ({ const Value t154836 = T4_68281; ({ const Value t154837[] = {listed({Value(60.0), Value(60.0), Value(62.0)})}; invoke(t154836, NM(143), SITE(102619), t154837, uint32_t(1)); }); }), Value(false)}; invoke(t154834, NM(211), SITE(102620), t154835, uint32_t(3)); }); });
(void)({ const Value t154838 = P14_68286; ({ const Value t154839[] = {Value(2.16), Value(1.96), Value(0.06), ({ const Value t154840 = K_68279; ({ const Value t154841[] = {G.BLACK14_2306}; invoke(t154840, NM(198), SITE(102621), t154841, uint32_t(1)); }); }), Value(false)}; invoke(t154838, NM(215), SITE(102622), t154839, uint32_t(5)); }); });
(void)({ const Value t154842 = K_68279; ({ const Value t154843[] = {TX(986), Value((num(({ Value t154844 = get(q2_68280, NM(64), SITE(102623)); add(t154844, Value((2.0 * std::sin((num(get(K_68279, NM(105), SITE(102624))) * 0.07))))); })) - 0.3)), z_68283, made(SHAPE(1725), {({ const Value t154845 = P14_68286; ({ const Value t154846[] = {Value(0.66)}; invoke(t154845, NM(207), SITE(102625), t154846, uint32_t(1)); }); }), Value(1.0), TX(7837), Value(0.72)})}; invoke(t154842, NM(926), SITE(102626), t154843, uint32_t(4)); }); });
return undefined;
}
// function 80140
Value w11176(const Call& c) { (void)c;   const Value g_68413 = c.fn->held_()[0];   
return call(g_68413, undefined, nullptr, uint32_t(0));
}
// ends2 80347
Value w11199(const Call& c) { Globals& G = *now_; (void)c;     Value land_68510 = c[0]; Value X_68511 = c[1]; Value end_68512 = c[2]; Value more7_68513 = c[3]; 
for (Walk t155483(get(land_68510, NM(161), SITE(103065))); t155483.next();) { Value i_68514 = t155483.now();
{
double d_68515 = std::fabs((num(X_68511) - num(get(i_68514, NM(64), SITE(103066)))));
if ((less(get(i_68514, NM(88), SITE(103067)), Value(95.0), 0) && (d_68515 < 110.0))) {
(void)(end_68512 = ({ const Value t155484[] = {end_68512, (truthy(({ Value t155488 = G.DOCKS_2391; element(t155488, get(i_68514, NM(149), SITE(103070))); })) ? Value(({ Value t155486 = end_68512; Jmin(num(t155486), num(({ Value t155485 = G.DOCKS_2391; element(t155485, get(i_68514, NM(149), SITE(103068))); }))); })) : (truthy(more7_68513) ? Value(({ Value t155487 = end_68512; Jmax(num(t155487), num(add(get(i_68514, NM(88), SITE(103069)), more7_68513))); })) : end_68512)), Value((1.0 - num(({ const Value t155489[] = {Value(d_68515), Value(46.0), Value(110.0)}; call(G.ease_28, undefined, t155489, uint32_t(3)); }))))}; call(G.mix_26, undefined, t155484, uint32_t(3)); }));
}
}
}
return end_68512;
}
// stonefort 81233
Value w11245(const Call& c) { Globals& G = *now_; (void)c;     Value K_68807 = c[0]; Value i_68808 = c[1]; Value T4_68809 = c[2]; 
Value P14_68810 = ({ const Value t156274[] = {K_68807, T4_68809}; call(G.P04_2379, undefined, t156274, uint32_t(2)); }); const Value t156275 = T4_68809; needObject(t156275); Value mat5_68811 = get(t156275, NM(206), SITE(103468)); Value r_68812 = get(t156275, NM(108), SITE(103469)); Value st4_68813 = ({ const Value t156276[] = {listed({Value(188.0), Value(178.0), Value(156.0)})}; call(mat5_68811, undefined, t156276, uint32_t(1)); }); Value dk_68814 = ({ const Value t156277[] = {listed({Value(150.0), Value(142.0), Value(124.0)})}; call(mat5_68811, undefined, t156277, uint32_t(1)); }); Value g_68815 = ({ const Value t156278[] = {listed({Value(126.0), Value(141.0), Value(94.0)})}; call(mat5_68811, undefined, t156278, uint32_t(1)); });
(void)({ const Value t156279 = P14_68810; ({ const Value t156280[] = {listed({listed({Value((-64.0)), Value((-1.2))}), listed({Value((-58.0)), Value(1.6)}), listed({Value(58.0), Value(1.6)}), listed({Value(64.0), Value((-1.2))})}), g_68815, Value(false)}; invoke(t156279, NM(211), SITE(103470), t156280, uint32_t(3)); }); });
(void)({ const Value t156281 = P14_68810; ({ const Value t156282[] = {listed({listed({Value((-46.0)), Value(0.6)}), listed({Value((-44.0)), Value(9.6)}), listed({Value(44.0), Value(9.6)}), listed({Value(46.0), Value(0.6)})}), dk_68814}; invoke(t156281, NM(211), SITE(103471), t156282, uint32_t(2)); }); });
for (Walk t156283(listed({Value((-1.0)), Value(1.0)})); t156283.next();) { Value d_68817 = t156283.now();
{
(void)({ const Value t156284 = P14_68810; ({ const Value t156285[] = {listed({listed({Value((num(d_68817) * 24.0)), Value(0.4)}), listed({Value((num(d_68817) * 27.0)), Value(10.0)}), listed({Value((num(d_68817) * 50.0)), Value(10.0)}), listed({Value((num(d_68817) * 55.0)), Value(0.4)})}), st4_68813}; invoke(t156284, NM(211), SITE(103472), t156285, uint32_t(2)); }); });
(void)({ const Value t156286 = P14_68810; ({ const Value t156287[] = {listed({listed({Value((num(d_68817) * 50.0)), Value(10.0)}), listed({Value((num(d_68817) * 55.0)), Value(0.4)}), listed({Value((num(d_68817) * 58.0)), Value(0.4)}), listed({Value((num(d_68817) * 53.0)), Value(10.0)})}), dk_68814}; invoke(t156286, NM(211), SITE(103473), t156287, uint32_t(2)); }); });
(void)({ const Value t156288 = P14_68810; ({ const Value t156289[] = {Value((less(d_68817, Value(0.0), 1) ? 27.0 : (-50.0))), Value(9.8), Value(23.0), Value(0.5), dk_68814}; invoke(t156288, NM(212), SITE(103474), t156289, uint32_t(5)); }); });
(void)({ const Value t156290 = P14_68810; ({ const Value t156291[] = {({ const Value t156292[] = {P14_68810, Value((num(d_68817) * 29.0)), Value((num(d_68817) * 48.0)), Value(5.0), Value(9.9), Value(11.0)}; call(G.rows__2419, undefined, t156292, uint32_t(6)); }), st4_68813, Value(Jmax(1.6, (1.8 * num(get(P14_68810, NM(200), SITE(103475))))))}; invoke(t156290, NM(213), SITE(103476), t156291, uint32_t(3)); }); });
double x_68818 = (num(d_68817) * 50.6);
(void)({ const Value t156293 = P14_68810; ({ const Value t156294[] = {Value((x_68818 - 1.5)), Value(9.4), Value(3.0), Value(3.6), st4_68813}; invoke(t156293, NM(212), SITE(103477), t156294, uint32_t(5)); }); });
(void)({ const Value t156295 = P14_68810; ({ const Value t156296[] = {Value((x_68818 - 0.3)), Value(11.0), Value(0.6), Value(0.9), ({ const Value t156297[] = {listed({Value(62.0), Value(58.0), Value(54.0)})}; call(mat5_68811, undefined, t156297, uint32_t(1)); }), Value(false)}; invoke(t156295, NM(212), SITE(103478), t156296, uint32_t(6)); }); });
(void)({ const Value t156298 = P14_68810; ({ const Value t156299[] = {listed({listed({Value((x_68818 - 1.8)), Value(13.0)}), listed({Value((x_68818 - 1.4)), Value(15.0), Value(x_68818), Value(15.2)}), listed({Value((x_68818 + 1.4)), Value(15.0), Value((x_68818 + 1.8)), Value(13.0)})}), st4_68813}; invoke(t156298, NM(461), SITE(103479), t156299, uint32_t(2)); }); });
(void)({ const Value t156300 = P14_68810; ({ const Value t156301[] = {Value(x_68818), Value(15.5), Value(0.35), st4_68813}; invoke(t156300, NM(215), SITE(103480), t156301, uint32_t(4)); }); });
}
}
(void)({ const Value t156302 = P14_68810; ({ const Value t156303[] = {({ const Value t156304[] = {P14_68810, Value((-21.0)), Value(21.0), Value(8.0), Value(9.6), Value(10.9)}; call(G.rows__2419, undefined, t156304, uint32_t(6)); }), dk_68814, Value(Jmax(1.6, (1.8 * num(get(P14_68810, NM(200), SITE(103481))))))}; invoke(t156302, NM(213), SITE(103482), t156303, uint32_t(3)); }); });
if (less(get(P14_68810, NM(200), SITE(103483)), Value(1.0), 1)) {
{ double e_68819 = 0.0;
for (; (e_68819 < 22.0); (e_68819 = (e_68819 + 1.0))) {
{
double x_68820 = ((num(({ const Value t156306[] = {Value(e_68819)}; call(r_68812, undefined, t156306, uint32_t(1)); })) - 0.5) * 96.0);
(void)({ const Value t156307 = P14_68810; ({ const Value t156308[] = {listed({listed({listed({Value(x_68820), Value((1.0 + (7.0 * num(({ const Value t156309[] = {Value((e_68819 + 30.0))}; call(r_68812, undefined, t156309, uint32_t(1)); })))))}), listed({Value((x_68820 + 2.4)), Value((1.0 + (7.0 * num(({ const Value t156310[] = {Value((e_68819 + 30.0))}; call(r_68812, undefined, t156310, uint32_t(1)); })))))})})}), ({ const Value t156311[] = {K_68807, Value(0.12)}; call(G.dark2_2381, undefined, t156311, uint32_t(2)); }), Value(0.9)}; invoke(t156307, NM(213), SITE(103484), t156308, uint32_t(3)); }); });
}
} }
}
(void)({ const Value t156312 = P14_68810; ({ const Value t156313[] = {Value((-3.0)), Value(0.4), Value(6.0), Value(5.4), ({ const Value t156314[] = {listed({Value(96.0), Value(84.0), Value(72.0)})}; call(mat5_68811, undefined, t156314, uint32_t(1)); })}; invoke(t156312, NM(212), SITE(103485), t156313, uint32_t(5)); }); });
(void)({ const Value t156315 = P14_68810; ({ const Value t156316[] = {listed({listed({Value((-3.6)), Value(5.8)}), listed({Value(0.0), Value(7.8)}), listed({Value(3.6), Value(5.8)})}), st4_68813}; invoke(t156315, NM(211), SITE(103486), t156316, uint32_t(2)); }); });
(void)({ const Value t156317 = P14_68810; ({ const Value t156318[] = {Value((-5.0)), Value(0.2), Value(10.0), Value(0.5), ({ const Value t156319[] = {listed({Value(140.0), Value(112.0), Value(84.0)})}; call(mat5_68811, undefined, t156319, uint32_t(1)); })}; invoke(t156317, NM(212), SITE(103487), t156318, uint32_t(5)); }); });
(void)({ const Value t156320 = P14_68810; ({ const Value t156321[] = {listed({listed({listed({Value(12.0), Value(9.6)}), listed({Value(12.0), Value(21.0)})})}), ({ const Value t156322[] = {listed({Value(222.0), Value(216.0), Value(200.0)})}; call(mat5_68811, undefined, t156322, uint32_t(1)); }), Value(1.5)}; invoke(t156320, NM(213), SITE(103488), t156321, uint32_t(3)); }); });
double s2_68816 = (0.3 * std::sin((num(get(K_68807, NM(105), SITE(103489))) * 2.2)));
(void)({ const Value t156323 = P14_68810; ({ const Value t156324[] = {listed({listed({Value(12.0), Value(20.8)}), listed({Value(15.0), Value((20.8 + s2_68816))}), listed({Value(18.0), Value((20.8 - (s2_68816 * 0.4)))}), listed({Value(18.0), Value((17.0 - (s2_68816 * 0.4)))}), listed({Value(15.0), Value((17.0 + s2_68816))}), listed({Value(12.0), Value(17.0)})}), ({ const Value t156325[] = {listed({Value(242.0), Value(238.0), Value(226.0)})}; call(mat5_68811, undefined, t156325, uint32_t(1)); })}; invoke(t156323, NM(211), SITE(103490), t156324, uint32_t(2)); }); });
(void)({ const Value t156326 = P14_68810; ({ const Value t156327[] = {listed({listed({listed({Value(12.3), Value(20.5)}), listed({Value(17.7), Value(17.2)})}), listed({listed({Value(12.3), Value(17.3)}), listed({Value(17.7), Value(20.5)})})}), ({ const Value t156328[] = {listed({Value(184.0), Value(60.0), Value(52.0)})}; call(mat5_68811, undefined, t156328, uint32_t(1)); }), Value(Jmax(1.0, (0.5 * num(get(P14_68810, NM(200), SITE(103491))))))}; invoke(t156326, NM(213), SITE(103492), t156327, uint32_t(3)); }); });
for (Walk t156329(listed({Value((-34.0)), Value((-30.0)), Value(33.0)})); t156329.next();) { Value x_68821 = t156329.now();
(void)({ const Value t156330 = P14_68810; ({ const Value t156331[] = {listed({listed({listed({x_68821, Value(10.6)}), listed({add(x_68821, Value(2.6)), Value(11.2)})})}), ({ const Value t156332[] = {listed({Value(74.0), Value(80.0), Value(78.0)})}; call(mat5_68811, undefined, t156332, uint32_t(1)); }), Value(Jmax(1.6, (0.6 * num(get(P14_68810, NM(200), SITE(103493))))))}; invoke(t156330, NM(213), SITE(103494), t156331, uint32_t(3)); }); });
}
(void)({ const Value t156333[] = {K_68807, P14_68810, listed({listed({Value((-3.4)), Value(4.6)}), listed({Value(3.4), Value(4.6)})}), G.WARM15_2372, Value(1.0), Value(3.0)}; call(G.lampRow_2128, undefined, t156333, uint32_t(6)); });
if (less(get(get(K_68807, NM(154), SITE(103495)), NM(189), SITE(103496)), Value(0.01), 1)) {
for (Walk t156334(listed({Value((-38.0)), Value(0.0), Value(38.0)})); t156334.next();) { Value x_68822 = t156334.now();
(void)({ const Value t156335[] = {K_68807, ({ const Value t156336 = P14_68810; ({ const Value t156337[] = {x_68822}; invoke(t156336, NM(90), SITE(103497), t156337, uint32_t(1)); }); }), ({ const Value t156338 = P14_68810; ({ const Value t156339[] = {Value(4.0)}; invoke(t156338, NM(207), SITE(103498), t156339, uint32_t(1)); }); }), Value((16.0 * num(get(P14_68810, NM(200), SITE(103499))))), listed({Value(255.0), Value(190.0), Value(120.0)}), Value((0.26 * num(get(get(K_68807, NM(154), SITE(103500)), NM(189), SITE(103501)))))}; call(G.glow2_2079, undefined, t156335, uint32_t(6)); });
}
}
if (truthy(({ const Value t156340[] = {K_68807}; call(G.day13_2384, undefined, t156340, uint32_t(1)); }))) {
{ double e_68823 = 0.0;
for (; (e_68823 < 5.0); (e_68823 = (e_68823 + 1.0))) {
(void)({ const Value t156342 = K_68807; ({ const Value t156343[] = {Value(({ double t156346 = (num(get(i_68808, NM(64), SITE(103502))) - 14.0); (t156346 + ({ double t156345 = (e_68823 * 6.0); (t156345 * num(({ const Value t156344[] = {Value((70.0 + e_68823))}; call(r_68812, undefined, t156344, uint32_t(1)); }))); })); })), Value(({ double t156347 = (num(get(i_68808, NM(88), SITE(103503))) - 3.0); (t156347 - e_68823); })), ({ Obj* t156348 = object(3); copyInto(t156348, ({ const Value t156349 = K_68807; ({ const Value t156350[] = {({ Value t156351 = get(i_68808, NM(86), SITE(103504)); add(t156351, Value(e_68823)); })}; invoke(t156349, NM(330), SITE(103505), t156350, uint32_t(1)); }); })); t156348->put(NM(96), Value((less(({ const Value t156352[] = {Value((80.0 + e_68823))}; call(r_68812, undefined, t156352, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))); t156348->put(NM(10), ((e_68823 == 2.0) ? TX(614) : ({ 0.0; undefined; }))); Value{t156348}; })}; invoke(t156342, NM(107), SITE(103506), t156343, uint32_t(3)); }); });
} }
}
return undefined;
}
// function 81342
Value w11252(const Call& c) { (void)c;   const Value K_68863 = c.fn->held_()[0]; const Value i_68864 = c.fn->held_()[1];  Value X_68879 = c[0]; 
return ({ const Value t156546 = get(K_68863, NM(63), SITE(103598)); ({ const Value t156547[] = {X_68879, get(i_68864, NM(88), SITE(103599))}; invoke(t156546, NM(6), SITE(103600), t156547, uint32_t(2)); }); });
}
// feedstore 81506
Value w11263(const Call& c) { Globals& G = *now_; (void)c;     Value K_68972 = c[0]; Value i_68973 = c[1]; Value T4_68974 = c[2]; 
Value P14_68975 = ({ const Value t156865[] = {K_68972, T4_68974}; call(G.P04_2379, undefined, t156865, uint32_t(2)); }); const Value t156866 = T4_68974; needObject(t156866); Value mat5_68976 = get(t156866, NM(206), SITE(103769)); Value r_68977 = get(t156866, NM(108), SITE(103770)); double k_68978 = Jmod(num(get(i_68973, NM(86), SITE(103771))), 3.0); Value wall4_68979 = ({ const Value t156867[] = {element(listed({listed({Value(176.0), Value(84.0), Value(66.0)}), listed({Value(226.0), Value(214.0), Value(178.0)}), listed({Value(112.0), Value(136.0), Value(128.0)})}), k_68978)}; call(mat5_68976, undefined, t156867, uint32_t(1)); }); Value w_68980 = ({ const Value t156868[] = {listed({Value(240.0), Value(236.0), Value(224.0)})}; call(mat5_68976, undefined, t156868, uint32_t(1)); });
(void)({ const Value t156869 = P14_68975; ({ const Value t156870[] = {Value((-13.0)), Value(0.0), Value(26.0), Value(5.0), wall4_68979}; invoke(t156869, NM(212), SITE(103772), t156870, uint32_t(5)); }); });
(void)({ const Value t156871 = P14_68975; ({ const Value t156872[] = {Value((-10.0)), Value(4.8), Value(20.0), Value(3.0), wall4_68979}; invoke(t156871, NM(212), SITE(103773), t156872, uint32_t(5)); }); });
(void)({ const Value t156873 = P14_68975; ({ const Value t156874[] = {TX(7877), Value(0.0), Value(5.8), Value(1.5), w_68980}; invoke(t156873, NM(60), SITE(103774), t156874, uint32_t(5)); }); });
(void)({ const Value t156875 = P14_68975; ({ const Value t156876[] = {listed({listed({Value((-14.6)), Value(3.4)}), listed({Value((-13.0)), Value(4.2)}), listed({Value(13.0), Value(4.2)}), listed({Value(14.6), Value(3.4)})}), ({ const Value t156877[] = {G.TIN4_2377}; call(mat5_68976, undefined, t156877, uint32_t(1)); })}; invoke(t156875, NM(211), SITE(103775), t156876, uint32_t(2)); }); });
(void)({ const Value t156878 = P14_68975; ({ const Value t156879[] = {({ const Value t156880 = listed({Value((-14.0)), Value((-7.0)), Value(0.0), Value(7.0), Value(14.0)}); ({ const Value t156881[] = {Value(function(w11264, "", 1, {}, 2))}; invoke(t156880, NM(41), SITE(103776), t156881, uint32_t(1)); }); }), w_68980, Value(1.6)}; invoke(t156878, NM(213), SITE(103777), t156879, uint32_t(3)); }); });
for (Walk t156882(listed({Value((-11.0)), Value(4.4)})); t156882.next();) { Value x_68982 = t156882.now();
(void)({ const Value t156883 = P14_68975; ({ const Value t156884[] = {x_68982, Value(0.9), Value(5.0), Value(1.8), ({ const Value t156885[] = {K_68972, ({ const Value t156886[] = {add(x_68982, Value(20.0))}; call(r_68977, undefined, t156886, uint32_t(1)); })}; call(G.pane3_2077, undefined, t156885, uint32_t(2)); })}; invoke(t156883, NM(212), SITE(103778), t156884, uint32_t(5)); }); });
}
(void)({ const Value t156887 = P14_68975; ({ const Value t156888[] = {Value((-1.6)), Value(0.0), Value(3.0), Value(2.7), ({ const Value t156889[] = {listed({Value(84.0), Value(74.0), Value(66.0)})}; call(mat5_68976, undefined, t156889, uint32_t(1)); })}; invoke(t156887, NM(212), SITE(103779), t156888, uint32_t(5)); }); });
{ double e_68983 = 0.0;
for (; (e_68983 < 6.0); (e_68983 = (e_68983 + 1.0))) {
(void)({ const Value t156891 = P14_68975; ({ const Value t156892[] = {Value((14.6 + (Jmod(e_68983, 3.0) * 1.5))), Value((double(i32((e_68983 / 3.0)) | i32(0.0)) * 0.9)), Value(1.4), Value(0.85), ({ const Value t156893[] = {listed({Value(206.0), Value(178.0), Value(104.0)})}; call(mat5_68976, undefined, t156893, uint32_t(1)); })}; invoke(t156891, NM(212), SITE(103780), t156892, uint32_t(5)); }); });
} }
{ double e_68984 = 0.0;
for (; (e_68984 < 4.0); (e_68984 = (e_68984 + 1.0))) {
(void)({ const Value t156895 = P14_68975; ({ const Value t156896[] = {Value(((-6.0) + (e_68984 * 0.9))), Value(0.0), Value(0.8), Value((0.5 + (0.2 * double(i32(e_68984) & i32(1.0))))), ({ const Value t156897[] = {(truthy(double(i32(e_68984) & i32(1.0))) ? listed({Value(214.0), Value(196.0), Value(160.0)}) : listed({Value(186.0), Value(160.0), Value(120.0)}))}; call(mat5_68976, undefined, t156897, uint32_t(1)); })}; invoke(t156895, NM(212), SITE(103781), t156896, uint32_t(5)); }); });
} }
(void)({ const Value t156898 = K_68972; ({ const Value t156899[] = {TX(967), get(i_68973, NM(64), SITE(103782)), get(i_68973, NM(88), SITE(103783)), made(SHAPE(1730), {({ const Value t156900 = P14_68975; ({ const Value t156901[] = {Value(7.8)}; invoke(t156900, NM(207), SITE(103784), t156901, uint32_t(1)); }); }), Value(1.0), Value(0.0), TX(6336), TX(7878), Value(0.8)})}; invoke(t156898, NM(926), SITE(103785), t156899, uint32_t(4)); }); });
(void)({ const Value t156902[] = {K_68972, made(SHAPE(430), {TX(1274), Value((num(get(i_68973, NM(64), SITE(103786))) - 19.0)), Value(1.0), Value(0.0), Value(5.0), ({ Value t156903 = G.COATS4_2320; element(t156903, Jmod(num(get(i_68973, NM(86), SITE(103787))), 8.0)); }), Value(0.0), Value(1.0), Value(true)}), Value((num(get(i_68973, NM(88), SITE(103788))) - 2.0)), Value(function(w11265, "", 1, {K_68972, i_68973}, 2))}; call(G.park_2319, undefined, t156902, uint32_t(4)); });
if (truthy(({ const Value t156904[] = {K_68972}; call(G.day13_2384, undefined, t156904, uint32_t(1)); }))) {
(void)({ const Value t156905 = K_68972; ({ const Value t156906[] = {add(get(i_68973, NM(64), SITE(103789)), Value(13.6)), Value((num(get(i_68973, NM(88), SITE(103790))) - 1.6)), ({ Obj* t156907 = object(3); copyInto(t156907, ({ const Value t156908 = K_68972; ({ const Value t156909[] = {get(i_68973, NM(86), SITE(103791))}; invoke(t156908, NM(330), SITE(103792), t156909, uint32_t(1)); }); })); t156907->put(NM(95), TX(615)); t156907->put(NM(96), Value(1.0)); Value{t156907}; })}; invoke(t156905, NM(107), SITE(103793), t156906, uint32_t(3)); }); });
}
(void)({ const Value t156910[] = {K_68972, P14_68975, listed({listed({Value((-7.0)), Value(3.2)}), listed({Value(7.0), Value(3.2)})}), G.WARM15_2372, Value(1.0), Value(3.0)}; call(G.lampRow_2128, undefined, t156910, uint32_t(6)); });
return undefined;
}
// function 81660
Value w11287(const Call& c) { (void)c;   const double x02_69095 = num(c.fn->held_()[0]);  Value __69117 = c[0]; Value e_69118 = c[1]; 
return Value((num(add(Value(std::ceil((x02_69095 / 45.0))), e_69118)) * 45.0));
}
// kindOf4 82528
Value w11369(const Call& c) { Globals& G = *now_; (void)c;     Value sd_69690 = c[0]; Value b_69691 = c[1]; 
Value h4_69692 = ({ const Value t159104[] = {sd_69690, Value(2700.0), b_69691}; call(G.hash_29, undefined, t159104, uint32_t(3)); });
return ((f11370(b_69691, sd_69690) && !f11370(Value((num(b_69691) - 1.0)), sd_69690)) ? TX(7896) : (less(h4_69692, Value(0.5), 0) ? TX(2039) : ((less(h4_69692, Value(0.74), 0) || f11370(b_69691, sd_69690)) ? TX(85) : TX(2039))));
}
// function 83339
Value w11443(const Call& c) { Globals& G = *now_; (void)c;     Value e_69877 = c[0]; 
return ({ const Value t159447 = ({ const Value t159446[] = {e_69877}; call(G.night6_2455, undefined, t159446, uint32_t(1)); }); !truthy(t159447) ? t159447 : Value(less(get(get(e_69877, NM(102), SITE(105196)), NM(83), SITE(105197)), Value(0.05), 0)); });
}
// levelled 84109
Value w11506(const Call& c) { Globals& G = *now_; (void)c;     Value w_70062 = c[0]; Value X_70063 = c[1]; Value z_70064 = c[2]; 
double q2_70065 = 0.0;
for (Walk t159715(listed({X_70063, Value((num(X_70063) - 1200.0)), add(X_70063, Value(1200.0))})); t159715.next();) { Value s2_70066 = t159715.now();
{
Value d_70067 = get(({ const Value t159716[] = {w_70062, s2_70066}; call(G.chapter_2500, undefined, t159716, uint32_t(2)); }), NM(823), SITE(105430));
if (truthy(d_70067)) {
(void)(q2_70065 = ({ double t159719 = q2_70065; Jmax(t159719, (1.0 - num(({ const Value t159717[] = {Value(({ double t159718 = (num(X_70063) - num(get(d_70067, NM(1039), SITE(105431)))); Jhypot(t159718, (num(z_70064) - num(get(d_70067, NM(1601), SITE(105432))))); })), add(get(d_70067, NM(69), SITE(105433)), Value(10.0)), add(get(d_70067, NM(69), SITE(105434)), Value(260.0))}; call(G.ease_28, undefined, t159717, uint32_t(3)); })))); }));
}
}
}
return Value(q2_70065);
}
// area 84171
Value w11515(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_70090 = c[0]; Value v_70091 = c[1]; Value t159755 = c[2]; if (t159755.undef()) t159755 = Value(0.34); Value s2_70092 = t159755; 
(void)({ const Value t159756 = self; ({ const Value t159757[] = {l_70090}; invoke(t159756, NM(210), SITE(105458), t159757, uint32_t(1)); }); });
(void)({ const Value t159758 = get(self, NM(110), SITE(105459)); invoke(t159758, NM(146), SITE(105460), nullptr, uint32_t(0)); });
if (truthy(v_70091)) {
{
(void)({ Value t159764 = get(self, NM(110), SITE(105464)); ({ const Value t159763 = (!truthy(({ const Value t159761 = global(NM(136), SITE(105462)); ({ const Value t159762[] = {v_70091}; invoke(t159761, NM(1445), SITE(105463), t159762, uint32_t(1)); }); })) ? v_70091 : ({ const Value t159759 = self; ({ const Value t159760[] = {v_70091}; invoke(t159759, NM(529), SITE(105461), t159760, uint32_t(1)); }); })); set(t159764, NM(49), t159763, SITE(105465)); t159763; }); });
(void)({ const Value t159765 = get(self, NM(110), SITE(105466)); invoke(t159765, NM(143), SITE(105467), nullptr, uint32_t(0)); });
}
}
if (truthy(s2_70092)) {
{
(void)({ const Value t159766 = self; ({ const Value t159767[] = {(equal(s2_70092, Value(true)) ? Value(0.34) : s2_70092)}; invoke(t159766, NM(205), SITE(105468), t159767, uint32_t(1)); }); });
(void)({ const Value t159768 = get(self, NM(110), SITE(105469)); invoke(t159768, NM(145), SITE(105470), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 85455
Value w11658(const Call& c) { (void)c;   const Value s2_70815 = c.fn->held_()[0];  Value i_70816 = c[0]; 
return ({ const Value t161362[] = {({ const Value t161363 = s2_70815; ({ const Value t161364[] = {i_70816, add(i_70816, Value(2.0))}; invoke(t161363, NM(197), SITE(106281), t161364, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1087), SITE(106280)), undefined, t161362, uint32_t(2)); });
}
// remember 85480
Value w11664(const Call& c) { Globals& G = *now_; (void)c;     Value w_70849 = c[0]; Value k_70850 = c[1]; Value make6_70851 = c[2]; 
Value m3_70852 = ({ const Value t161399 = G.places_2581; ({ const Value t161400[] = {w_70849}; invoke(t161399, NM(159), SITE(106301), t161400, uint32_t(1)); }); });
if (!truthy(m3_70852)) {
(void)({ const Value t161401 = G.places_2581; ({ const Value t161402[] = {w_70849, (m3_70852 = construct(global(NM(375), SITE(106302)), nullptr, uint32_t(0)))}; invoke(t161401, NM(162), SITE(106303), t161402, uint32_t(2)); }); });
}
Value q2_70853 = ({ const Value t161403 = m3_70852; ({ const Value t161404[] = {k_70850}; invoke(t161403, NM(159), SITE(106304), t161404, uint32_t(1)); }); });
if (!truthy(q2_70853)) {
{
if (less(get(m3_70852, NM(160), SITE(106305)), Value(24.0), 1)) {
(void)({ const Value t161405 = m3_70852; ({ const Value t161406[] = {get(({ const Value t161408 = ({ const Value t161407 = m3_70852; invoke(t161407, NM(421), SITE(106306), nullptr, uint32_t(0)); }); invoke(t161408, NM(474), SITE(106307), nullptr, uint32_t(0)); }), NM(475), SITE(106308))}; invoke(t161405, NM(476), SITE(106309), t161406, uint32_t(1)); }); });
}
(void)({ const Value t161409 = m3_70852; ({ const Value t161410[] = {k_70850, (q2_70853 = call(make6_70851, undefined, nullptr, uint32_t(0)))}; invoke(t161409, NM(162), SITE(106310), t161410, uint32_t(2)); }); });
}
}
return q2_70853;
}
// PX 88248
Value w11773(const Call& c) { (void)c;   const Value X_71189 = c.fn->held_()[0]; const Value S37_71188 = c.fn->held_()[1];  Value x_71191 = c[0]; 
return Value(((num(x_71191) - num(X_71189)) * num(S37_71188)));
}
// dayOf2 90492
Value w11939(const Call& c) { (void)c;     Value K_72150 = c[0]; 
return Value(Jmod(num(({ Value t164704 = get(get(K_72150, NM(101), SITE(108264)), NM(327), SITE(108265)); add(t164704, Value((num(get(get(K_72150, NM(103), SITE(108266)), NM(104), SITE(108267))) / 24.0))); })), 365.0));
}
// hourOf 90493
Value w11940(const Call& c) { (void)c;     Value K_72151 = c[0]; 
return Value(Jmod((Jmod(num(get(get(K_72151, NM(103), SITE(108268)), NM(104), SITE(108269))), 24.0) + 24.0), 24.0));
}
// function 92590
Value w12084(const Call& c) { (void)c;   const double a2_72883 = num(c.fn->held_()[0]); const double W8_72881 = num(c.fn->held_()[1]); const Value b_72873 = c.fn->held_()[2]; const Value h4_72874 = c.fn->held_()[3];  Value __72885 = c[0]; Value i_72886 = c[1]; 
return listed({listed({Value(((a2_72883 + 0.2) + ((num(i_72886) * (W8_72881 - 0.4)) / 4.0))), add(b_72873, Value((num(h4_72874) * 0.36)))}), listed({Value(((a2_72883 + 0.2) + ((num(i_72886) * (W8_72881 - 0.4)) / 4.0))), add(b_72873, Value((num(h4_72874) * 0.7)))})});
}
// oysterrafts 94086
Value w12153(const Call& c) { Globals& G = *now_; (void)c;     Value K_73421 = c[0]; Value i_73422 = c[1]; Value T4_73423 = c[2]; 
{ double e_73426 = 0.0;
for (; (e_73426 < 5.0); (e_73426 = (e_73426 + 1.0))) {
for (Walk t167341(listed({Value(0.0), Value(1.0)})); t167341.next();) { Value k_73427 = t167341.now();
{
Value z2_73428 = ({ Value t167342 = get(i_73422, NM(88), SITE(109546)); add(t167342, Value((16.0 * num(k_73427)))); }); Value P15_73429 = ({ const Value t167343[] = {K_73421, ({ const Value t167344 = K_73421; ({ const Value t167345[] = {Value(({ double t167347 = ({ double t167346 = (num(get(i_73422, NM(64), SITE(109547))) - 60.0); (t167346 + (e_73426 * 27.0)); }); (t167347 + (num(k_73427) * 12.0)); })), z2_73428}; invoke(t167344, NM(268), SITE(109548), t167345, uint32_t(2)); }); }), Value((num(({ const Value t167348 = K_73421; ({ const Value t167349[] = {Value(0.0), z2_73428}; invoke(t167348, NM(269), SITE(109549), t167349, uint32_t(2)); }); })) - 0.1)), Value(({ Value t167350 = get(K_73421, NM(166), SITE(109550)); (num(t167350) / num(add(z2_73428, get(K_73421, NM(257), SITE(109551))))); })), get(T4_73423, NM(204), SITE(109552))}; call(G.pen6_2792, undefined, t167343, uint32_t(5)); });
(void)({ const Value t167351 = P15_73429; ({ const Value t167352[] = {Value((-10.0)), Value(0.0), Value(20.0), Value(0.5), ({ const Value t167353 = T4_73423; ({ const Value t167354[] = {listed({Value(146.0), Value(120.0), Value(88.0)})}; invoke(t167353, NM(206), SITE(109553), t167354, uint32_t(1)); }); })}; invoke(t167351, NM(212), SITE(109554), t167352, uint32_t(5)); }); });
(void)({ const Value t167355 = P15_73429; ({ const Value t167356[] = {({ const Value t167357 = global(NM(136), SITE(109555)); ({ const Value t167358[] = {made(SHAPE(10), {Value(9.0)}), Value(function(w12154, "", 2, {}, 2))}; invoke(t167357, NM(80), SITE(109556), t167358, uint32_t(2)); }); }), ({ const Value t167359 = T4_73423; ({ const Value t167360[] = {listed({Value(120.0), Value(98.0), Value(74.0)})}; invoke(t167359, NM(206), SITE(109557), t167360, uint32_t(1)); }); }), Value(1.0)}; invoke(t167355, NM(213), SITE(109558), t167356, uint32_t(3)); }); });
}
}
} }
double z_73424 = (num(get(i_73422, NM(88), SITE(109559))) - 6.0); Value P14_73425 = ({ const Value t167361[] = {K_73421, ({ const Value t167362 = K_73421; ({ const Value t167363[] = {add(get(i_73422, NM(64), SITE(109560)), Value(8.0)), Value(z_73424)}; invoke(t167362, NM(268), SITE(109561), t167363, uint32_t(2)); }); }), ({ const Value t167364 = K_73421; ({ const Value t167365[] = {Value(0.0), Value(z_73424)}; invoke(t167364, NM(269), SITE(109562), t167365, uint32_t(2)); }); }), Value(({ Value t167366 = get(K_73421, NM(166), SITE(109563)); (num(t167366) / num(add(Value(z_73424), get(K_73421, NM(257), SITE(109564))))); })), get(T4_73423, NM(204), SITE(109565))}; call(G.pen6_2792, undefined, t167361, uint32_t(5)); });
(void)({ const Value t167367[] = {K_73421, P14_73425, get(i_73422, NM(86), SITE(109566)), get(T4_73423, NM(206), SITE(109567))}; call(G.boat3_2926, undefined, t167367, uint32_t(4)); });
if (less(get(get(K_73421, NM(154), SITE(109568)), NM(231), SITE(109569)), Value(0.3), 1)) {
(void)get(K_73421, NM(107), SITE(109570));
}
return undefined;
}
// parse 97009
Value w12413(const Call& c) { Globals& G = *now_; (void)c;     Value f3_74869 = c[0]; 
if (!equal(Value(kindOf(f3_74869)), TX(88))) {
return listed({null, Value((truthy(({ const Value t171176 = G.SOFT3_3032; ({ const Value t171177[] = {f3_74869}; invoke(t171176, NM(10), SITE(111662), t171177, uint32_t(1)); }); })) ? 0.0 : 1.0))});
}
if (equal(element(f3_74869, 0.0), TX(1331))) {
return listed({({ const Value t171178 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t171179[] = {Value(function(w12414, "", 1, {f3_74869}, 2))}; invoke(t171178, NM(41), SITE(111663), t171179, uint32_t(1)); }); }), Value((less(lengthOf(f3_74869, SITE(111666)), Value(7.0), 1) ? (num(({ const Value t171180[] = {({ const Value t171181 = f3_74869; ({ const Value t171182[] = {Value(7.0), Value(9.0)}; invoke(t171181, NM(197), SITE(111665), t171182, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1087), SITE(111664)), undefined, t171180, uint32_t(2)); })) / 255.0) : 1.0))});
}
Value q2_74870 = ({ const Value t171189 = ({ const Value t171187 = ({ const Value t171183 = f3_74869; ({ const Value t171184[] = {add(({ const Value t171185 = f3_74869; ({ const Value t171186[] = {TX(1384)}; invoke(t171185, NM(334), SITE(111667), t171186, uint32_t(1)); }); }), Value(1.0)), Value((-1.0))}; invoke(t171183, NM(197), SITE(111668), t171184, uint32_t(2)); }); }); ({ const Value t171188[] = {TX(25)}; invoke(t171187, NM(45), SITE(111669), t171188, uint32_t(1)); }); }); ({ const Value t171190[] = {global(NM(1024), SITE(111670))}; invoke(t171189, NM(41), SITE(111671), t171190, uint32_t(1)); }); });
return listed({({ const Value t171191 = q2_74870; ({ const Value t171192[] = {Value(0.0), Value(3.0)}; invoke(t171191, NM(197), SITE(111672), t171192, uint32_t(2)); }); }), ({ const Value t171193 = element(q2_74870, 3.0); !t171193.none() ? t171193 : Value(1.0); })});
}
// wet6 98010
bool f12477(Value z_75125, double a2_75118, Value b_75119, Value c2_75116) { 
{ double X_75126 = a2_75118;
for (; less(Value(X_75126), b_75119, 2); (void)(X_75126 = (X_75126 + 150.0))) {
{
Value p_75127 = ({ Obj* t171649 = object(2); t171649->put(NM(64), Value(X_75126)); copyInto(t171649, ({ const Value t171650 = get(c2_75116, NM(104), SITE(112064)); ({ const Value t171651[] = {Value(X_75126), Value(object())}; invoke(t171650, NM(961), SITE(112065), t171651, uint32_t(2)); }); })); Value{t171649}; }); Value h4_75128 = ({ const Value t171652 = c2_75116; ({ const Value t171653[] = {Value(X_75126), z_75125}; invoke(t171652, NM(37), SITE(112066), t171653, uint32_t(2)); }); });
(void)({ p_75127; undefined; });
if (!equal(({ const Value t171654 = c2_75116; ({ const Value t171655[] = {Value(X_75126), z_75125, h4_75128}; invoke(t171654, NM(1450), SITE(112067), t171655, uint32_t(3)); }); }), null)) {
return true;
}
}
} }
return false;
}
// ground 98021
Value w12479(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_75131 = c[0]; Value lat2_75132 = c[1]; 
Value c2_75133 = get(self, NM(110), SITE(112071)); Value p_75134 = ({ Obj* t171656 = object(4); t171656->put(NM(64), X_75131); t171656->put(NM(186), ({ const Value t171657 = get(c2_75133, NM(30), SITE(112072)); ({ const Value t171658[] = {X_75131}; invoke(t171657, NM(344), SITE(112073), t171658, uint32_t(1)); }); })); t171656->put(NM(1646), Value((num(({ const Value t171659[] = {({ const Value t171660 = get(c2_75133, NM(30), SITE(112074)); ({ const Value t171661[] = {X_75131}; invoke(t171660, NM(98), SITE(112075), t171661, uint32_t(1)); }); })}; call(G.farOf_43, undefined, t171659, uint32_t(1)); })) - 30.0))); copyInto(t171656, ({ const Value t171662 = get(c2_75133, NM(104), SITE(112076)); ({ const Value t171663[] = {X_75131, Value(object())}; invoke(t171662, NM(961), SITE(112077), t171663, uint32_t(2)); }); })); Value{t171656}; }); Value h4_75135 = ({ const Value t171664 = c2_75133; ({ const Value t171665[] = {p_75134, Value((-1.0)), Value((-num(lat2_75132))), X_75131}; invoke(t171664, NM(1147), SITE(112078), t171665, uint32_t(4)); }); }); Value w_75136 = ({ const Value t171666 = c2_75133; ({ const Value t171667[] = {X_75131, ({ const Value t171668 = c2_75133; ({ const Value t171669[] = {p_75134, lat2_75132}; invoke(t171668, NM(2920), SITE(112079), t171669, uint32_t(2)); }); }), h4_75135}; invoke(t171666, NM(1450), SITE(112080), t171667, uint32_t(3)); }); });
return (equal(w_75136, null) ? h4_75135 : Value(Jmax(num(h4_75135), num(w_75136))));
}
// chute 102914
Value w12985(const Call& c) { Globals& G = *now_; (void)c;      
return G.chute_6134;
}
// bit 103326
Value w13021(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value type_77772 = c[0]; Value x_77773 = c[1]; Value y_77774 = c[2]; Value vx_77775 = c[3]; Value vy_77776 = c[4]; Value a2_77777 = c[5]; Value b_77778 = c[6]; Value t176109 = c[7]; if (t176109.undef()) t176109 = Value(0.0); Value spin_77779 = t176109; 
Value s2_77780 = get(self, NM(777), SITE(115070)); double i_77781 = (num(get(self, NM(2970), SITE(115071))) * 11.0);
(void)({ const double t176111 = ({ Value t176110 = add(get(self, NM(2970), SITE(115072)), Value(1.0)); Jmod(num(t176110), G.NB_3278); }); set(self, NM(2970), Value(t176111), SITE(115073)); t176111; });
(void)({ const Value t176112 = x_77773; put(s2_77780, Value(i_77781), t176112); t176112; });
(void)({ const Value t176113 = y_77774; put(s2_77780, Value((i_77781 + 1.0)), t176113); t176113; });
(void)({ const Value t176114 = vx_77775; put(s2_77780, Value((i_77781 + 2.0)), t176114); t176114; });
(void)({ const Value t176115 = vy_77776; put(s2_77780, Value((i_77781 + 3.0)), t176115); t176115; });
(void)({ const double t176117 = ({ Value t176116 = call(G.rnd2_3272, undefined, nullptr, uint32_t(0)); (num(t176116) * G.TAU55_3267); }); put(s2_77780, Value((i_77781 + 4.0)), Value(t176117)); t176117; });
(void)({ const Value t176119 = ({ const Value t176118 = spin_77779; truthy(t176118) ? t176118 : Value((num(call(G.bi_3273, undefined, nullptr, uint32_t(0))) * 14.0)); }); put(s2_77780, Value((i_77781 + 5.0)), t176119); t176119; });
(void)({ const Value t176120 = a2_77777; put(s2_77780, Value((i_77781 + 6.0)), t176120); t176120; });
(void)({ const Value t176121 = b_77778; put(s2_77780, Value((i_77781 + 7.0)), t176121); t176121; });
(void)({ const Value t176122 = type_77772; put(s2_77780, Value((i_77781 + 8.0)), t176122); t176122; });
(void)({ const double t176123 = 1.0; put(s2_77780, Value((i_77781 + 9.0)), Value(t176123)); t176123; });
(void)({ const double t176124 = 0.0; put(s2_77780, Value((i_77781 + 10.0)), Value(t176124)); t176124; });
{
Value Z6_77782 = get(self, NM(598), SITE(115074)); double j_77783 = ((i_77781 / 11.0) * 3.0); Value q2_77784 = ({ const Value t176125[] = {({ const Value t176127 = add(({ const Value t176126 = get(self, NM(2180), SITE(115075)); truthy(t176126) ? t176126 : Value(0.0); }), Value(1.0)); set(self, NM(2180), t176127, SITE(115076)); t176127; })}; call(G.aside2_3284, undefined, t176125, uint32_t(1)); });
(void)({ const Value t176128 = element(q2_77784, 0.0); put(Z6_77782, Value(j_77783), t176128); t176128; });
(void)({ const double t176131 = ({ Value t176130 = element(q2_77784, 1.0); (num(t176130) * num(({ const Value t176129 = element(G.WIDE9_3283, type_77772); truthy(t176129) ? t176129 : Value(1.0); }))); }); put(Z6_77782, Value((j_77783 + 1.0)), Value(t176131)); t176131; });
(void)({ const Value t176132 = element(q2_77784, 2.0); put(Z6_77782, Value((j_77783 + 2.0)), t176132); t176132; });
}
return Value(i_77781);
}
// function 104170
Value w13048(const Call& c) { (void)c;   const double mid6_77895 = num(c.fn->held_()[0]);  Value K_77897 = c[0]; 
return f3341(K_77897, mid6_77895, 800.0);
}
// zOf 104513
Value w13079(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_77989 = c[0]; Value lat2_77990 = c[1]; 
return Value((less(lat2_77990, Value(0.0), 0) ? (30.0 - num(({ const Value t176705[] = {p_77989, lat2_77990}; call(G.bow2_3027, undefined, t176705, uint32_t(2)); }))) : ({ Value t176707 = add(Value(35.6), ({ const Value t176706[] = {p_77989, lat2_77990}; call(G.bow2_3027, undefined, t176706, uint32_t(2)); })); (num(t176707) - num(get(p_77989, NM(1647), SITE(115473)))); })));
}
// function 104762
Value w13128(const Call& c) { Globals& G = *now_; (void)c;   const Value B12_78258 = c.fn->held_()[0]; const double f3_78259 = num(c.fn->held_()[1]);  Value v_78260 = c[0]; Value i2_78261 = c[1]; 
return ({ const Value t177355[] = {v_78260, element(get(B12_78258, NM(584), SITE(116088)), i2_78261), Value(f3_78259)}; call(G.mix_26, undefined, t177355, uint32_t(3)); });
}
// function 104779
Value w13135(const Call& c) { (void)c;   const double s0_78222 = num(c.fn->held_()[0]); const double S03_78116 = num(c.fn->held_()[1]); const Value C4_78217 = c.fn->held_()[2];  Value e_78271 = c[0]; 
return listed({Value((num(add(Value(s0_78222), get(e_78271, NM(64), SITE(116104)))) - S03_78116)), Value(({ Value t177369 = (truthy(get(C4_78217, NM(602), SITE(116107))) ? get(e_78271, NM(167), SITE(116105)) : get(e_78271, NM(88), SITE(116106))); (num(t177369) / num(get(C4_78217, NM(586), SITE(116108)))); }))});
}
// function 104852
Value w13161(const Call& c) { (void)c;     Value i_78336 = c[0]; 
return Value(equal(get(i_78336, NM(9), SITE(116157)), TX(189)));
}
// path3 106183
Value w13348(const Call& c) { Globals& G = *now_; (void)c;     Value d_79522 = c[0]; 
Value p_79523 = ({ const Value t179887 = G.kept9_3389; ({ const Value t179888[] = {d_79522}; invoke(t179887, NM(159), SITE(118734), t179888, uint32_t(1)); }); });
if (!truthy(p_79523)) {
{
if (less(get(G.kept9_3389, NM(160), SITE(118735)), Value(4000.0), 1)) {
(void)({ const Value t179889 = G.kept9_3389; invoke(t179889, NM(161), SITE(118736), nullptr, uint32_t(0)); });
}
Value a2_79524 = ({ const Value t179890[] = {d_79522}; construct(global(NM(348), SITE(118737)), t179890, uint32_t(1)); }); Value b_79525 = construct(global(NM(348), SITE(118738)), nullptr, uint32_t(0));
(void)({ const Value t179891 = b_79525; ({ const Value t179892[] = {a2_79524, G.M5_3388}; invoke(t179891, NM(2522), SITE(118739), t179892, uint32_t(2)); }); });
Value both_79526 = ({ const Value t179893[] = {a2_79524}; construct(global(NM(348), SITE(118740)), t179893, uint32_t(1)); });
(void)({ const Value t179894 = both_79526; ({ const Value t179895[] = {b_79525}; invoke(t179894, NM(2522), SITE(118741), t179895, uint32_t(1)); }); });
(void)({ const Value t179896 = G.kept9_3389; ({ const Value t179897[] = {d_79522, (p_79523 = listed({a2_79524, both_79526, b_79525}))}; invoke(t179896, NM(162), SITE(118742), t179897, uint32_t(2)); }); });
}
}
return p_79523;
}
// grad 106247
Value w13362(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_79566 = c[0]; Value g_79567 = c[1]; Value stops2_79568 = c[2]; 
for (Walk t179971(stops2_79568); t179971.next();) { const Value t179972 = listOf(t179971.now()); Value t_79569 = element(t179972, 0.0); Value col_79570 = element(t179972, 1.0); Value t179973 = element(t179972, 2.0); if (t179973.undef()) t179973 = Value(1.0); Value a2_79571 = t179973;
(void)({ const Value t179974 = g_79567; ({ const Value t179975[] = {t_79569, ({ const Value t179976 = self; ({ const Value t179977[] = {col_79570, a2_79571}; invoke(t179976, NM(198), SITE(118784), t179977, uint32_t(2)); }); })}; invoke(t179974, NM(234), SITE(118785), t179975, uint32_t(2)); }); });
}
(void)({ const Value t179978 = g_79567; set(get(self, NM(110), SITE(118786)), NM(49), t179978, SITE(118787)); t179978; });
(void)({ const Value t179979 = get(self, NM(110), SITE(118788)); ({ const Value t179980[] = {p_79566}; invoke(t179979, NM(143), SITE(118789), t179980, uint32_t(1)); }); });
return undefined;
}
// seat 107407
Value w13410(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79757 = c[0]; Value x_79758 = c[1]; Value y_79759 = c[2]; Value t180286 = c[3]; if (t180286.undef()) t180286 = Value(1.0); Value s2_79760 = t180286; Value t180287 = c[4]; if (t180287.undef()) t180287 = Value(0.45); Value a2_79761 = t180287; 
return ({ const Value t180288 = P14_79757; ({ const Value t180289[] = {({ const Value t180290[] = {listed({Value((num(x_79758) - (11.0 * num(s2_79760)))), Value((num(y_79759) - (14.0 * num(s2_79760)))), Value(3.0)}), listed({add(x_79758, Value((11.0 * num(s2_79760)))), Value((num(y_79759) - (14.0 * num(s2_79760)))), Value(3.0)}), listed({add(x_79758, Value((9.0 * num(s2_79760)))), add(y_79759, Value((7.0 * num(s2_79760)))), Value(5.0)}), listed({Value((num(x_79758) - (9.0 * num(s2_79760)))), add(y_79759, Value((7.0 * num(s2_79760)))), Value(5.0)})}; call(G.pp_3412, undefined, t180290, uint32_t(4)); }), listed({Value(14.0), Value(18.0), Value(21.0)}), a2_79761}; invoke(t180288, NM(76), SITE(118917), t180289, uint32_t(3)); }); });
}
// nose 107707
Value w13428(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79817 = c[0]; 
(void)f4310(P14_79817, TX(8327), Value(54.0), Value(74.0), Value(62.0), Value(63.0), 6.2, listed({Value(104.0), Value(116.0), Value(123.0)}));
(void)({ const Value t180442 = P14_79817; ({ const Value t180443[] = {({ const Value t180444[] = {Value(74.5), Value(65.4), Value(3.2)}; call(G.ov_3414, undefined, t180444, uint32_t(3)); }), Value(0.5), TX(2448), Value(0.8)}; invoke(t180442, NM(1753), SITE(118965), t180443, uint32_t(4)); }); });
(void)({ const Value t180445 = P14_79817; ({ const Value t180446[] = {TX(1838), TX(8328)}; invoke(t180445, NM(225), SITE(118966), t180446, uint32_t(2)); }); });
Value d_79818 = ({ const Value t180447[] = {Value(55.0), Value(40.0), Value(64.0), Value(46.0), Value(3.0), Value(0.6), Value(1.0)}; call(G.pan2_3415, undefined, t180447, uint32_t(7)); });
(void)({ const Value t180448[] = {P14_79817, d_79818, Value(55.0), Value(65.0)}; call(G.hole2_3438, undefined, t180448, uint32_t(4)); });
(void)({ const Value t180449[] = {P14_79817, Value(56.0), Value(64.0), Value(2.0), Value(40.0), Value(44.0)}; call(G.slats_3437, undefined, t180449, uint32_t(6)); });
(void)({ const Value t180450[] = {P14_79817, ({ const Value t180451[] = {Value(24.0), Value(40.0), Value(33.0), Value(46.0), Value(3.0)}; call(G.pan2_3415, undefined, t180451, uint32_t(5)); }), Value(24.0), Value(33.0)}; call(G.hole2_3438, undefined, t180450, uint32_t(4)); });
(void)({ const Value t180452 = P14_79817; ({ const Value t180453[] = {({ const Value t180454[] = {Value(66.0), Value(32.0), Value(6.4), Value(4.6)}; call(G.ov_3414, undefined, t180454, uint32_t(4)); }), TX(1414)}; invoke(t180452, NM(76), SITE(118967), t180453, uint32_t(2)); }); });
(void)f4322(P14_79817, 66.0, 32.0, 3.5);
return undefined;
}
// nose 108729
Value w13501(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80000 = c[0]; 
Value v_80001 = listed({Value(132.0), Value(118.0), Value(322.0), Value(108.0), Value(20.0), Value((-2.0)), Value(4.0)});
(void)f4330(P14_80000, v_80001, TX(35), made(SHAPE(639), {Value(192.0), Value(66.0), Value(1.25), Value(0.0), Value(2.4)}));
(void)({ const Value t181568[] = {P14_80000, ({ Arr* t181569 = array(1); spread(t181569, v_80001); const Value t181569r = call(G.pan2_3415, undefined, t181569->a, uint32_t(t181569->n)); keep(t181569); t181569r; }), Value(function(w13502, "", 0, {P14_80000}, 2))}; call(G.inside9_3420, undefined, t181568, uint32_t(3)); });
(void)({ const Value t181570[] = {P14_80000, Value(136.0), Value(112.0)}; call(G.wipe2_3430, undefined, t181570, uint32_t(3)); });
(void)({ Value t181572 = ({ const Value t181571[] = {listed({Value(74.0), Value(80.0), Value(6.0)}), listed({Value(114.0), Value(84.0), Value(10.0)}), listed({Value(123.0), Value(112.0), Value(14.0)}), listed({Value(84.0), Value(104.0), Value(10.0)})}; call(G.pp_3412, undefined, t181571, uint32_t(4)); }); f4310(P14_80000, t181572, Value(80.0), Value(112.0), Value(94.0), Value(94.0), 9.0, listed({Value(104.0), Value(116.0), Value(123.0)})); });
(void)({ const Value t181573 = P14_80000; ({ const Value t181574[] = {({ const Value t181575[] = {Value(110.0), Value(98.0), Value(5.6)}; call(G.ov_3414, undefined, t181575, uint32_t(3)); }), Value(0.8), TX(2466), Value(0.7)}; invoke(t181573, NM(1753), SITE(119280), t181574, uint32_t(4)); }); });
(void)({ const Value t181576 = P14_80000; ({ const Value t181577[] = {TX(1838), ({ const Value t181578[] = {listed({Value(116.0), Value(86.0), Value(4.0)}), listed({Value(125.0), Value(92.0), Value(4.0)}), listed({Value(124.6), Value(112.0), Value(4.0)}), listed({Value(120.0), Value(110.0), Value(3.0)})}; call(G.pp_3412, undefined, t181578, uint32_t(4)); })}; invoke(t181576, NM(225), SITE(119281), t181577, uint32_t(2)); }); });
(void)({ const Value t181579[] = {P14_80000, ({ const Value t181580[] = {Value(76.0), Value(56.0), Value(92.0), Value(62.0), Value(6.0)}; call(G.pan2_3415, undefined, t181580, uint32_t(5)); }), Value(76.0), Value(92.0)}; call(G.hole2_3438, undefined, t181579, uint32_t(4)); });
(void)({ const Value t181581[] = {P14_80000, Value(78.0), Value(91.0), Value(2.0), Value(54.0), Value(60.0)}; call(G.slats_3437, undefined, t181581, uint32_t(6)); });
(void)({ const Value t181582[] = {P14_80000, Value(42.0), Value(70.0), TX(1436), Value(126.0), Value(112.0), Value(1.0)}; call(G.bump2_6159, undefined, t181582, uint32_t(7)); });
(void)({ const Value t181583[] = {P14_80000, Value(57.0), TX(1812)}; call(G.plate4_6160, undefined, t181583, uint32_t(3)); });
(void)({ const Value t181584 = P14_80000; ({ const Value t181585[] = {({ const Value t181586[] = {Value(88.0), Value(57.0), Value(7.0), Value(6.0)}; call(G.ov_3414, undefined, t181586, uint32_t(4)); }), TX(1414)}; invoke(t181584, NM(76), SITE(119282), t181585, uint32_t(2)); }); });
(void)f4322(P14_80000, 88.0, 57.0, 4.6);
(void)({ const Value t181587 = P14_80000; ({ const Value t181588[] = {({ const Value t181589[] = {Value(94.0), Value(340.0), Value(102.0), Value(344.0), Value(1.4)}; call(G.bx_3413, undefined, t181589, uint32_t(5)); }), TX(1416)}; invoke(t181587, NM(76), SITE(119283), t181588, uint32_t(2)); }); });
return undefined;
}
// back 108788
Value w13505(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80006 = c[0]; 
(void)({ const Value t181610[] = {P14_80006, ({ const Value t181611[] = {Value(130.0), Value(68.0), Value(186.0), Value(60.0), Value(8.0), Value(0.0), Value(1.4)}; call(G.pan2_3415, undefined, t181611, uint32_t(7)); }), Value(function(w13506, "", 0, {P14_80006}, 2))}; call(G.inside9_3420, undefined, t181610, uint32_t(3)); });
(void)({ const Value t181612[] = {P14_80006, TX(8407)}; call(G.line5_3436, undefined, t181612, uint32_t(2)); });
(void)({ const Value t181613[] = {P14_80006, listed({listed({Value(72.0), Value(60.0)}), listed({Value(84.0), Value(60.0)}), listed({Value(83.6), Value(108.0)}), listed({Value(73.4), Value(108.0)})}), TX(8408), Value(true), Value(1.6)}; call(G.lam_6156, undefined, t181613, uint32_t(5)); });
(void)({ const Value t181614 = P14_80006; ({ const Value t181615[] = {({ const Value t181616[] = {Value((-14.0)), Value(98.0), Value(14.0), Value(102.0), Value(1.2)}; call(G.bx_3413, undefined, t181616, uint32_t(5)); }), TX(2434)}; invoke(t181614, NM(166), SITE(119290), t181615, uint32_t(2)); }); });
(void)({ const Value t181617 = P14_80006; ({ const Value t181618[] = {TX(1411), ({ const Value t181619[] = {Value((-10.0)), Value(193.0), Value(10.0), Value(195.4), Value(1.0)}; call(G.bx_3413, undefined, t181619, uint32_t(5)); })}; invoke(t181617, NM(225), SITE(119291), t181618, uint32_t(2)); }); });
return undefined;
}
// first 109202
Value w13538(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80077 = c[0]; 
(void)({ const Value t182125 = P14_80077; ({ const Value t182126[] = {({ const Value t182127[] = {Value(311.0), Value(70.0), Value(328.0), Value(62.0), Value(6.0)}; call(G.pan2_3415, undefined, t182127, uint32_t(5)); }), TX(2466)}; invoke(t182125, NM(166), SITE(119436), t182126, uint32_t(2)); }); });
(void)({ const Value t182128 = P14_80077; ({ const Value t182129[] = {({ const Value t182130[] = {Value(311.0), Value(70.0), Value(328.0), Value(62.0), Value(6.0)}; call(G.pan2_3415, undefined, t182130, uint32_t(5)); }), Value(311.0), Value(328.0), listed({listed({Value(0.0), TX(1414), Value(0.45)}), listed({Value(1.0), TX(1414), Value(0.0)})})}; invoke(t182128, NM(201), SITE(119437), t182129, uint32_t(4)); }); });
return undefined;
}
// draw 112550
Value w13801(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80734 = c[0]; 
(void)({ const Value t185909 = P14_80734; ({ const Value t185910[] = {({ const Value t185911[] = {Value(0.0), Value(0.0), Value(21.0)}; call(G.ring3_3545, undefined, t185911, uint32_t(3)); }), Value(3.3), listed({Value(36.0), Value(37.0), Value(39.0)}), Value(1.0)}; invoke(t185909, NM(168), SITE(120633), t185910, uint32_t(4)); }); });
(void)({ const Value t185912 = P14_80734; ({ const Value t185913[] = {({ const Value t185914[] = {Value(0.0), Value(0.0), Value(21.7)}; call(G.ring3_3545, undefined, t185914, uint32_t(3)); }), Value(0.5), listed({Value(92.0), Value(95.0), Value(98.0)}), Value(0.55)}; invoke(t185912, NM(168), SITE(120634), t185913, uint32_t(4)); }); });
(void)({ const Value t185915 = P14_80734; ({ const Value t185916[] = {({ const Value t185917[] = {Value(0.0), Value(0.0), Value(19.7)}; call(G.ring3_3545, undefined, t185917, uint32_t(3)); }), Value(0.28), listed({Value(150.0), Value(146.0), Value(140.0)}), Value(0.55)}; invoke(t185915, NM(168), SITE(120635), t185916, uint32_t(4)); }); });
(void)({ const Value t185918 = P14_80734; ({ const Value t185919[] = {({ const Value t185920[] = {TX(8735)}; call(G.s_3542, undefined, t185920, uint32_t(1)); }), TX(2434)}; invoke(t185918, NM(76), SITE(120636), t185919, uint32_t(2)); }); });
(void)({ const Value t185921 = P14_80734; ({ const Value t185922[] = {({ const Value t185923[] = {TX(8736)}; call(G.s_3542, undefined, t185923, uint32_t(1)); }), TX(2466)}; invoke(t185921, NM(76), SITE(120637), t185922, uint32_t(2)); }); });
(void)({ const Value t185924 = P14_80734; ({ const Value t185925[] = {({ const Value t185926[] = {TX(8737)}; call(G.s_3542, undefined, t185926, uint32_t(1)); }), TX(1414)}; invoke(t185924, NM(76), SITE(120638), t185925, uint32_t(2)); }); });
(void)({ const Value t185927 = P14_80734; ({ const Value t185928[] = {({ const Value t185929[] = {TX(8738)}; call(G.s_3542, undefined, t185929, uint32_t(1)); }), TX(2466)}; invoke(t185927, NM(166), SITE(120639), t185928, uint32_t(2)); }); });
(void)({ const Value t185930 = P14_80734; ({ const Value t185931[] = {({ const Value t185932[] = {Value(0.0), Value(0.0), Value(9.6)}; call(G.ring3_3545, undefined, t185932, uint32_t(3)); }), listed({Value(40.0), Value(38.0), Value(38.0)})}; invoke(t185930, NM(166), SITE(120640), t185931, uint32_t(2)); }); });
(void)({ const Value t185933 = P14_80734; ({ const Value t185934[] = {({ const Value t185935[] = {Value(0.0), Value(0.0), Value(9.6)}; call(G.ring3_3545, undefined, t185935, uint32_t(3)); }), Value(0.4), TX(1414), Value(0.8)}; invoke(t185933, NM(168), SITE(120641), t185934, uint32_t(4)); }); });
(void)({ const Value t185936 = P14_80734; ({ const Value t185937[] = {({ const Value t185938[] = {Value(0.0), Value(0.0), Value(7.1)}; call(G.ring3_3545, undefined, t185938, uint32_t(3)); }), Value(0.8), TX(1413), Value(0.95)}; invoke(t185936, NM(168), SITE(120642), t185937, uint32_t(4)); }); });
(void)({ const Value t185939 = P14_80734; ({ const Value t185940[] = {({ const Value t185941[] = {Value(0.0), Value(0.0), Value(6.7)}; call(G.ring3_3545, undefined, t185941, uint32_t(3)); }), Value((-7.0)), Value(7.0), listed({listed({Value(0.0), TX(1414), Value(0.35)}), listed({Value(1.0), listed({Value(92.0), Value(92.0), Value(94.0)}), Value(0.35)})})}; invoke(t185939, NM(201), SITE(120643), t185940, uint32_t(4)); }); });
return undefined;
}
// draw 112889
Value w13811(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80792 = c[0]; 
(void)({ const Value t186642 = P14_80792; ({ const Value t186643[] = {({ const Value t186644[] = {Value(0.0), Value(0.0), Value(20.9)}; call(G.ring3_3545, undefined, t186644, uint32_t(3)); }), Value(3.2), listed({Value(33.0), Value(34.0), Value(36.0)}), Value(1.0)}; invoke(t186642, NM(168), SITE(120883), t186643, uint32_t(4)); }); });
(void)({ const Value t186645 = P14_80792; ({ const Value t186646[] = {({ const Value t186647[] = {Value(0.0), Value(0.0), Value(21.7)}; call(G.ring3_3545, undefined, t186647, uint32_t(3)); }), Value(0.55), listed({Value(98.0), Value(102.0), Value(106.0)}), Value(0.5)}; invoke(t186645, NM(168), SITE(120884), t186646, uint32_t(4)); }); });
(void)({ const Value t186648 = P14_80792; ({ const Value t186649[] = {({ const Value t186650[] = {Value(0.0), Value(0.0), Value(19.6)}; call(G.ring3_3545, undefined, t186650, uint32_t(3)); }), Value(0.3), listed({Value(12.0), Value(13.0), Value(14.0)}), Value(0.7)}; invoke(t186648, NM(168), SITE(120885), t186649, uint32_t(4)); }); });
(void)({ const Value t186651 = P14_80792; ({ const Value t186652[] = {({ const Value t186653[] = {TX(8905)}; call(G.s_3542, undefined, t186653, uint32_t(1)); }), listed({Value(38.0), Value(40.0), Value(42.0)})}; invoke(t186651, NM(76), SITE(120886), t186652, uint32_t(2)); }); });
(void)({ const Value t186654 = P14_80792; ({ const Value t186655[] = {({ const Value t186656[] = {TX(8906)}; call(G.s_3542, undefined, t186656, uint32_t(1)); }), listed({Value(32.0), Value(34.0), Value(36.0)})}; invoke(t186654, NM(76), SITE(120887), t186655, uint32_t(2)); }); });
Value H6_80793 = ({ const Value t186657[] = {TX(8907)}; call(G.m_3543, undefined, t186657, uint32_t(1)); });
(void)({ const Value t186658 = P14_80792; ({ const Value t186659[] = {H6_80793, listed({Value(42.0), Value(44.0), Value(46.0)})}; invoke(t186658, NM(166), SITE(120888), t186659, uint32_t(2)); }); });
(void)({ const Value t186660 = P14_80792; ({ const Value t186661[] = {H6_80793, Value((-9.6)), Value(8.8), listed({listed({Value(0.0), TX(1414), Value(0.35)}), listed({Value(0.6), listed({Value(96.0), Value(100.0), Value(104.0)}), Value(0.08)}), listed({Value(1.0), listed({Value(104.0), Value(108.0), Value(112.0)}), Value(0.45)})})}; invoke(t186660, NM(201), SITE(120889), t186661, uint32_t(4)); }); });
(void)({ const Value t186662 = P14_80792; ({ const Value t186663[] = {H6_80793, Value(0.35), TX(1414), Value(0.8)}; invoke(t186662, NM(168), SITE(120890), t186663, uint32_t(4)); }); });
(void)({ const Value t186664 = P14_80792; ({ const Value t186665[] = {({ const Value t186666[] = {TX(8908)}; call(G.s_3542, undefined, t186666, uint32_t(1)); }), Value(0.35), TX(1414), Value(0.7)}; invoke(t186664, NM(168), SITE(120891), t186665, uint32_t(4)); }); });
return undefined;
}
// front 113634
Value w13834(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80984 = c[0]; 
Value B12_80985 = ({ const Value t188211[] = {G.S1_3554, TX(9210)}; call(G.hull4_3544, undefined, t188211, uint32_t(2)); }); Value Q_80986 = ({ const Value t188212[] = {Value(68.0), Value(40.6), Value(36.0), Value(81.2), Value(7.0)}; call(G.box5_3546, undefined, t188212, uint32_t(5)); });
(void)({ const Value t188213 = P14_80984; ({ const Value t188214[] = {Q_80986, TX(2468)}; invoke(t188213, NM(76), SITE(121420), t188214, uint32_t(2)); }); });
(void)({ const Value t188215 = P14_80984; ({ const Value t188216[] = {Q_80986, Value(0.0), Value(81.0), listed({listed({Value(0.0), TX(1414), Value(0.75)}), listed({Value(0.5), TX(1414), Value(0.15)}), listed({Value(1.0), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.4)})})}; invoke(t188215, NM(1754), SITE(121421), t188216, uint32_t(4)); }); });
(void)({ const Value t188217 = P14_80984; ({ const Value t188218[] = {({ const Value t188219[] = {TX(9229)}; call(G.m_3543, undefined, t188219, uint32_t(1)); }), TX(1414)}; invoke(t188217, NM(166), SITE(121422), t188218, uint32_t(2)); }); });
(void)({ const Value t188220 = P14_80984; ({ const Value t188221[] = {B12_80985}; invoke(t188220, NM(166), SITE(121423), t188221, uint32_t(1)); }); });
(void)({ const Value t188222[] = {P14_80984, B12_80985, Value(124.0), Value(140.0), Value(38.0), Value(76.0)}; call(G.round10_3547, undefined, t188222, uint32_t(6)); });
Value G15_80987 = ({ const Value t188223[] = {TX(9230)}; call(G.m_3543, undefined, t188223, uint32_t(1)); });
(void)({ const Value t188224 = P14_80984; ({ const Value t188225[] = {G15_80987, TX(1414)}; invoke(t188224, NM(166), SITE(121424), t188225, uint32_t(2)); }); });
(void)({ const Value t188226 = P14_80984; ({ const Value t188227[] = {({ const Value t188228[] = {TX(9231)}; call(G.m_3543, undefined, t188228, uint32_t(1)); }), Value(107.0), Value(133.0), listed({listed({Value(0.0), TX(1400)}), listed({Value(1.0), listed({Value(66.0), Value(82.0), Value(92.0)})})})}; invoke(t188226, NM(201), SITE(121425), t188227, uint32_t(4)); }); });
(void)({ const Value t188229 = P14_80984; ({ const Value t188230[] = {G15_80987, Value(0.4), TX(2429), Value(0.6)}; invoke(t188229, NM(168), SITE(121426), t188230, uint32_t(4)); }); });
(void)({ const Value t188231 = P14_80984; ({ const Value t188232[] = {({ const Value t188233[] = {TX(9232)}; call(G.s_3542, undefined, t188233, uint32_t(1)); }), Value(96.0), Value(110.0), listed({listed({Value(0.0), TX(1345), Value(0.0)}), listed({Value(0.6), TX(1345), Value(0.22)}), listed({Value(1.0), TX(1345), Value(0.1)})})}; invoke(t188231, NM(1754), SITE(121427), t188232, uint32_t(4)); }); });
Value F6_80988 = ({ const Value t188234[] = {TX(9233)}; call(G.m_3543, undefined, t188234, uint32_t(1)); });
(void)({ const Value t188235 = P14_80984; ({ const Value t188236[] = {F6_80988, listed({Value(22.0), Value(24.0), Value(27.0)})}; invoke(t188235, NM(166), SITE(121428), t188236, uint32_t(2)); }); });
(void)({ const Value t188237 = P14_80984; ({ const Value t188238[] = {F6_80988, Value(0.5), TX(2429), Value(0.8)}; invoke(t188237, NM(168), SITE(121429), t188238, uint32_t(4)); }); });
(void)({ const Value t188239 = P14_80984; ({ const Value t188240[] = {({ const Value t188241[] = {TX(9234)}; call(G.s_3542, undefined, t188241, uint32_t(1)); }), Value(0.9), TX(1345), Value(0.35)}; invoke(t188239, NM(1753), SITE(121430), t188240, uint32_t(4)); }); });
(void)({ const Value t188242 = P14_80984; ({ const Value t188243[] = {({ const Value t188244[] = {TX(9235)}; call(G.m_3543, undefined, t188244, uint32_t(1)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t188242, NM(166), SITE(121431), t188243, uint32_t(2)); }); });
(void)({ const Value t188245 = P14_80984; ({ const Value t188246[] = {({ const Value t188247[] = {TX(9235)}; call(G.m_3543, undefined, t188247, uint32_t(1)); }), Value(24.0), Value(58.0), listed({listed({Value(0.0), TX(1414), Value(0.75)}), listed({Value(1.0), TX(1414), Value(0.2)})})}; invoke(t188245, NM(201), SITE(121432), t188246, uint32_t(4)); }); });
(void)({ const Value t188248 = P14_80984; ({ const Value t188249[] = {({ const Value t188250[] = {TX(9236)}; call(G.s_3542, undefined, t188250, uint32_t(1)); }), listed({Value(104.0), Value(110.0), Value(115.0)})}; invoke(t188248, NM(76), SITE(121433), t188249, uint32_t(2)); }); });
(void)({ const Value t188251 = P14_80984; ({ const Value t188252[] = {({ const Value t188253[] = {TX(9237)}; call(G.s_3542, undefined, t188253, uint32_t(1)); }), TX(1413)}; invoke(t188251, NM(76), SITE(121434), t188252, uint32_t(2)); }); });
(void)({ const Value t188254 = P14_80984; ({ const Value t188255[] = {({ const Value t188256[] = {TX(9237)}; call(G.s_3542, undefined, t188256, uint32_t(1)); }), Value(65.0), Value(82.0), listed({listed({Value(0.0), TX(1414), Value(0.55)}), listed({Value(0.5), TX(1414), Value(0.1)}), listed({Value(0.8), TX(1557), Value(0.35)}), listed({Value(1.0), TX(1414), Value(0.15)})})}; invoke(t188254, NM(1754), SITE(121435), t188255, uint32_t(4)); }); });
(void)({ const Value t188257 = P14_80984; ({ const Value t188258[] = {({ const Value t188259[] = {TX(9237)}; call(G.s_3542, undefined, t188259, uint32_t(1)); }), Value(0.35), TX(1414), Value(0.6)}; invoke(t188257, NM(1753), SITE(121436), t188258, uint32_t(4)); }); });
(void)({ const Value t188260 = P14_80984; ({ const Value t188261[] = {TX(9238), Value(0.8), TX(22), Value(0.9)}; invoke(t188260, NM(1753), SITE(121437), t188261, uint32_t(4)); }); });
(void)({ const Value t188262 = P14_80984; ({ const Value t188263[] = {TX(9239), Value(0.8), TX(22), Value(0.9)}; invoke(t188262, NM(1753), SITE(121438), t188263, uint32_t(4)); }); });
Value H6_80989 = ({ const Value t188264[] = {TX(9240)}; call(G.s_3542, undefined, t188264, uint32_t(1)); });
(void)({ const Value t188265 = P14_80984; ({ const Value t188266[] = {H6_80989, Value(7.0), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(1.0)}; invoke(t188265, NM(1753), SITE(121439), t188266, uint32_t(4)); }); });
(void)({ const Value t188267 = P14_80984; ({ const Value t188268[] = {H6_80989, Value(6.0), TX(2447), Value(1.0)}; invoke(t188267, NM(1753), SITE(121440), t188268, uint32_t(4)); }); });
(void)({ const Value t188269 = P14_80984; ({ const Value t188270[] = {({ const Value t188271[] = {TX(9241)}; call(G.s_3542, undefined, t188271, uint32_t(1)); }), Value(1.6), TX(1557), Value(0.6)}; invoke(t188269, NM(1753), SITE(121441), t188270, uint32_t(4)); }); });
(void)({ const Value t188272 = P14_80984; ({ const Value t188273[] = {({ const Value t188274[] = {TX(9242)}; call(G.s_3542, undefined, t188274, uint32_t(1)); }), Value(1.4), TX(1414), Value(0.4)}; invoke(t188272, NM(1753), SITE(121442), t188273, uint32_t(4)); }); });
(void)({ const Value t188275 = P14_80984; ({ const Value t188276[] = {({ const Value t188277[] = {Value(60.6), Value(19.2), Value(2.2), Value(3.0)}; call(G.ring3_3545, undefined, t188277, uint32_t(4)); }), TX(1414)}; invoke(t188275, NM(76), SITE(121443), t188276, uint32_t(2)); }); });
(void)({ const Value t188278 = P14_80984; ({ const Value t188279[] = {({ const Value t188280[] = {TX(9243)}; call(G.m_3543, undefined, t188280, uint32_t(1)); }), TX(2447)}; invoke(t188278, NM(166), SITE(121444), t188279, uint32_t(2)); }); });
(void)({ const Value t188281 = P14_80984; ({ const Value t188282[] = {({ const Value t188283[] = {Value(0.0), Value(92.6), Value(29.0), Value(17.0), Value(1.6)}; call(G.box5_3546, undefined, t188283, uint32_t(5)); }), listed({Value(166.0), Value(172.0), Value(177.0)})}; invoke(t188281, NM(166), SITE(121445), t188282, uint32_t(2)); }); });
(void)({ const Value t188284 = P14_80984; ({ const Value t188285[] = {({ const Value t188286[] = {Value(0.0), Value(92.6), Value(29.0), Value(17.0), Value(1.6)}; call(G.box5_3546, undefined, t188286, uint32_t(5)); }), Value(84.0), Value(101.0), listed({listed({Value(0.0), TX(1414), Value(0.5)}), listed({Value(0.5), TX(1414), Value(0.05)}), listed({Value(1.0), TX(1557), Value(0.3)})})}; invoke(t188284, NM(201), SITE(121446), t188285, uint32_t(4)); }); });
for (Walk t188287(listed({Value(86.6), Value(90.0), Value(93.4), Value(96.8)})); t188287.next();) { Value y_80995 = t188287.now();
(void)({ const Value t188288 = P14_80984; ({ const Value t188289[] = {glue({TX(8458), y_80995, TX(9244)}), Value(0.5), listed({Value(88.0), Value(94.0), Value(98.0)}), Value(0.9)}; invoke(t188288, NM(1753), SITE(121447), t188289, uint32_t(4)); }); });
}
Value Z6_80990 = ({ const Value t188290[] = {TX(9245)}; call(G.m_3543, undefined, t188290, uint32_t(1)); });
(void)({ const Value t188291 = P14_80984; ({ const Value t188292[] = {Z6_80990}; invoke(t188291, NM(166), SITE(121448), t188292, uint32_t(1)); }); });
(void)({ const Value t188293 = P14_80984; ({ const Value t188294[] = {Z6_80990, Value(101.0), Value(122.0), listed({listed({Value(0.0), TX(1748), Value(0.5)}), listed({Value(0.6), TX(1406), Value(0.1)}), listed({Value(1.0), TX(1345), Value(0.4)})})}; invoke(t188293, NM(201), SITE(121449), t188294, uint32_t(4)); }); });
(void)({ const Value t188295 = P14_80984; ({ const Value t188296[] = {Z6_80990, Value(0.4), TX(2429), Value(0.7)}; invoke(t188295, NM(168), SITE(121450), t188296, uint32_t(4)); }); });
Value Y_80991 = ({ const Value t188297[] = {TX(9246)}; call(G.m_3543, undefined, t188297, uint32_t(1)); });
(void)({ const Value t188298 = P14_80984; ({ const Value t188299[] = {Y_80991, TX(1414)}; invoke(t188298, NM(166), SITE(121451), t188299, uint32_t(2)); }); });
(void)({ const Value t188300 = P14_80984; ({ const Value t188301[] = {Y_80991, Value(103.0), Value(119.0), listed({listed({Value(0.0), listed({Value(46.0), Value(50.0), Value(54.0)}), Value(0.8)}), listed({Value(1.0), TX(1414), Value(0.2)})})}; invoke(t188300, NM(201), SITE(121452), t188301, uint32_t(4)); }); });
(void)({ const Value t188302 = P14_80984; ({ const Value t188303[] = {Y_80991, Value(0.5), TX(2466), Value(0.55)}; invoke(t188302, NM(168), SITE(121453), t188303, uint32_t(4)); }); });
for (Walk t188304(listed({Value((-6.4)), Value(6.4)})); t188304.next();) { Value x_80996 = t188304.now();
(void)({ const Value t188305 = P14_80984; ({ const Value t188306[] = {glue({TX(1625), x_80996, TX(9247)}), Value(0.7), listed({Value(58.0), Value(63.0), Value(67.0)}), Value(0.8)}; invoke(t188305, NM(168), SITE(121454), t188306, uint32_t(4)); }); });
}
(void)({ const Value t188307 = P14_80984; ({ const Value t188308[] = {({ const Value t188309[] = {TX(9248)}; call(G.s_3542, undefined, t188309, uint32_t(1)); }), Value(2.2), TX(2447), Value(1.0)}; invoke(t188307, NM(1753), SITE(121455), t188308, uint32_t(4)); }); });
(void)({ const Value t188310 = P14_80984; ({ const Value t188311[] = {({ const Value t188312[] = {TX(9249)}; call(G.s_3542, undefined, t188312, uint32_t(1)); }), Value(0.5), TX(1557), Value(0.4)}; invoke(t188310, NM(1753), SITE(121456), t188311, uint32_t(4)); }); });
(void)({ const Value t188313 = P14_80984; ({ const Value t188314[] = {TX(9250), Value(1.4), TX(2447), Value(1.0)}; invoke(t188313, NM(1753), SITE(121457), t188314, uint32_t(4)); }); });
Value N8_80992 = ({ const Value t188315[] = {Value(0.0), Value(55.0), Value(34.0), Value(20.0), Value(7.0)}; call(G.box5_3546, undefined, t188315, uint32_t(5)); });
(void)({ const Value t188316 = P14_80984; ({ const Value t188317[] = {N8_80992, TX(2466)}; invoke(t188316, NM(166), SITE(121458), t188317, uint32_t(2)); }); });
(void)({ const Value t188318 = P14_80984; ({ const Value t188319[] = {N8_80992, Value(45.0), Value(65.0), listed({listed({Value(0.0), TX(1414), Value(0.6)}), listed({Value(0.45), TX(1414), Value(0.05)}), listed({Value(0.75), TX(1557), Value(0.4)}), listed({Value(1.0), TX(1414), Value(0.2)})})}; invoke(t188318, NM(201), SITE(121459), t188319, uint32_t(4)); }); });
(void)({ const Value t188320 = P14_80984; ({ const Value t188321[] = {N8_80992, Value(0.4), TX(1414), Value(0.6)}; invoke(t188320, NM(168), SITE(121460), t188321, uint32_t(4)); }); });
for (Walk t188322(listed({Value(10.0)})); t188322.next();) { Value x_80997 = t188322.now();
(void)({ const Value t188323 = P14_80984; ({ const Value t188324[] = {({ const Value t188325[] = {x_80997, Value(55.0), Value(1.6), Value(20.4), Value(0.3)}; call(G.box5_3546, undefined, t188325, uint32_t(5)); }), TX(1414)}; invoke(t188323, NM(76), SITE(121461), t188324, uint32_t(2)); }); });
}
(void)({ const Value t188326 = P14_80984; ({ const Value t188327[] = {TX(9251), Value(4.6), listed({Value(52.0), Value(57.0), Value(61.0)}), Value(1.0)}; invoke(t188326, NM(168), SITE(121462), t188327, uint32_t(4)); }); });
(void)({ const Value t188328 = P14_80984; ({ const Value t188329[] = {TX(9251), Value(3.6), TX(2447), Value(1.0)}; invoke(t188328, NM(168), SITE(121463), t188329, uint32_t(4)); }); });
(void)({ const Value t188330 = P14_80984; ({ const Value t188331[] = {TX(9252), Value(0.8), TX(1557), Value(0.45)}; invoke(t188330, NM(168), SITE(121464), t188331, uint32_t(4)); }); });
(void)({ const Value t188332 = P14_80984; ({ const Value t188333[] = {TX(9253), Value(0.8), TX(1414), Value(0.35)}; invoke(t188332, NM(168), SITE(121465), t188333, uint32_t(4)); }); });
(void)({ const Value t188334 = P14_80984; ({ const Value t188335[] = {TX(9254), Value(1.4), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(1.0)}; invoke(t188334, NM(168), SITE(121466), t188335, uint32_t(4)); }); });
(void)({ const Value t188336 = P14_80984; ({ const Value t188337[] = {({ const Value t188338[] = {Value(57.6), Value(29.0), Value(4.0), Value(13.0), Value(1.0)}; call(G.box5_3546, undefined, t188338, uint32_t(5)); }), listed({Value(66.0), Value(71.0), Value(75.0)})}; invoke(t188336, NM(76), SITE(121467), t188337, uint32_t(2)); }); });
Value J4_80993 = ({ const Value t188339[] = {Value(66.0), Value(29.0), Value(9.6), Value(58.0), Value(4.4)}; call(G.box5_3546, undefined, t188339, uint32_t(5)); });
(void)({ const Value t188340 = P14_80984; ({ const Value t188341[] = {({ const Value t188342[] = {Value(61.0), Value(29.0), Value(2.0), Value(30.0), Value(0.8)}; call(G.box5_3546, undefined, t188342, uint32_t(5)); }), TX(2466)}; invoke(t188340, NM(76), SITE(121468), t188341, uint32_t(2)); }); });
(void)({ const Value t188343 = P14_80984; ({ const Value t188344[] = {J4_80993, TX(2468)}; invoke(t188343, NM(76), SITE(121469), t188344, uint32_t(2)); }); });
(void)({ const Value t188345 = P14_80984; ({ const Value t188346[] = {J4_80993, Value(0.0), Value(58.0), listed({listed({Value(0.0), TX(1414), Value(0.7)}), listed({Value(0.6), TX(1414), Value(0.1)}), listed({Value(1.0), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.4)})})}; invoke(t188345, NM(1754), SITE(121470), t188346, uint32_t(4)); }); });
for (Walk t188347(listed({Value(63.8), Value(66.0), Value(68.2)})); t188347.next();) { Value x_80998 = t188347.now();
(void)({ const Value t188348 = P14_80984; ({ const Value t188349[] = {glue({TX(1625), x_80998, TX(9255)}), Value(0.4), TX(1414), Value(0.8)}; invoke(t188348, NM(1753), SITE(121471), t188349, uint32_t(4)); }); });
}
(void)({ const Value t188350 = P14_80984; ({ const Value t188351[] = {J4_80993, Value(0.4), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.55)}; invoke(t188350, NM(1753), SITE(121472), t188351, uint32_t(4)); }); });
Value K_80994 = ({ const Value t188352[] = {TX(9256)}; call(G.m_3543, undefined, t188352, uint32_t(1)); });
(void)({ const Value t188353 = P14_80984; ({ const Value t188354[] = {K_80994}; invoke(t188353, NM(166), SITE(121473), t188354, uint32_t(1)); }); });
(void)({ const Value t188355 = P14_80984; ({ const Value t188356[] = {K_80994, Value(54.0), Value(99.0), listed({listed({Value(0.0), TX(1748), Value(0.55)}), listed({Value(0.4), TX(1406), Value(0.12)}), listed({Value(0.7), TX(1345), Value(0.05)}), listed({Value(1.0), TX(1345), Value(0.5)})})}; invoke(t188355, NM(201), SITE(121474), t188356, uint32_t(4)); }); });
(void)({ const Value t188357 = P14_80984; ({ const Value t188358[] = {K_80994, Value((-27.4)), Value(27.4), listed({listed({Value(0.0), TX(1748), Value(0.6)}), listed({Value(0.2), TX(1748), Value(0.1)}), listed({Value(0.5), TX(1345), Value(0.2)}), listed({Value(0.8), TX(1748), Value(0.1)}), listed({Value(1.0), TX(1748), Value(0.6)})})}; invoke(t188357, NM(1752), SITE(121475), t188358, uint32_t(4)); }); });
(void)({ const Value t188359 = P14_80984; ({ const Value t188360[] = {K_80994, Value(0.5), TX(2429), Value(0.8)}; invoke(t188359, NM(168), SITE(121476), t188360, uint32_t(4)); }); });
return undefined;
}
// q2 113766
Value f13838(double r_81017, double w_81018, double c2_81013, double t_81014) { Globals& G = *now_; 
return glue({({ const Value t188524[] = {Value(((c2_81013 * r_81017) - (t_81014 * w_81018)))}; call(G.n2_3540, undefined, t188524, uint32_t(1)); }), TX(25), ({ const Value t188525[] = {Value(((t_81014 * r_81017) + (c2_81013 * w_81018)))}; call(G.n2_3540, undefined, t188525, uint32_t(1)); }), TX(1386)});
}
// draw 116752
Value w13966(const Call& c) { Globals& G = *now_; (void)c;     Value P14_81755 = c[0]; 
for (Walk t194541(listed({listed({Value(8.0), Value((-2.0))}), listed({Value(11.0), Value(0.0)})})); t194541.next();) { const Value t194542 = listOf(t194541.now()); Value x_81756 = element(t194542, 0.0); Value y_81757 = element(t194542, 1.0);
(void)({ const Value t194543 = P14_81755; ({ const Value t194544[] = {({ const Value t194545[] = {glue({x_81756, TX(25), y_81757, TX(10379)})}; call(G.run4_3570, undefined, t194545, uint32_t(1)); }), Value(0.8), TX(1414), Value(0.9)}; invoke(t194543, NM(1753), SITE(123555), t194544, uint32_t(4)); }); });
}
(void)({ const Value t194546[] = {P14_81755, ({ const Value t194547[] = {TX(10380)}; call(G.run4_3570, undefined, t194547, uint32_t(1)); }), Value(2.8), TX(2447)}; call(G.tube6_3593, undefined, t194546, uint32_t(4)); });
(void)({ const Value t194548 = P14_81755; ({ const Value t194549[] = {TX(10381), Value(2.0), TX(1414), Value(0.8)}; invoke(t194548, NM(168), SITE(123556), t194549, uint32_t(4)); }); });
(void)({ const Value t194550 = P14_81755; ({ const Value t194551[] = {TX(10381), Value(1.5), TX(2447), Value(1.0)}; invoke(t194550, NM(168), SITE(123557), t194551, uint32_t(4)); }); });
(void)({ const Value t194552[] = {P14_81755, ({ const Value t194553[] = {TX(10382)}; call(G.run4_3570, undefined, t194553, uint32_t(1)); }), Value(1.2), TX(2447), Value(0.4)}; call(G.tube6_3593, undefined, t194552, uint32_t(5)); });
(void)({ const Value t194554 = P14_81755; ({ const Value t194555[] = {({ const Value t194556[] = {Value(28.4), Value(3.4), Value(5.6), Value(6.4), Value(1.2)}; call(G.box6_3572, undefined, t194556, uint32_t(5)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t194554, NM(76), SITE(123558), t194555, uint32_t(2)); }); });
(void)({ const Value t194557 = P14_81755; ({ const Value t194558[] = {({ const Value t194559[] = {Value(36.4), Value(5.0), Value(1.0)}; call(G.ov2_3571, undefined, t194559, uint32_t(3)); }), TX(22)}; invoke(t194557, NM(76), SITE(123559), t194558, uint32_t(2)); }); });
(void)({ const Value t194560[] = {P14_81755, TX(10383), Value(5.2), TX(1414), Value(0.1)}; call(G.tube6_3593, undefined, t194560, uint32_t(5)); });
{ double x_81758 = 41.0;
for (; (x_81758 < 57.0); (void)(x_81758 = (x_81758 + 2.0))) {
(void)({ const Value t194562 = P14_81755; ({ const Value t194563[] = {glue({TX(1625), Value(x_81758), TX(25), ({ const Value t194564[] = {Value((6.2 - ((x_81758 - 39.0) * 0.21)))}; call(G.R_3563, undefined, t194564, uint32_t(1)); }), TX(10384)}), Value(0.4), listed({Value(52.0), Value(56.0), Value(59.0)}), Value(0.8)}; invoke(t194562, NM(1753), SITE(123560), t194563, uint32_t(4)); }); });
} }
return undefined;
}
// dash 117803
Value w14013(const Call& c) { Globals& G = *now_; (void)c;     Value P14_82009 = c[0]; 
(void)({ const Value t196274 = P14_82009; ({ const Value t196275[] = {TX(10748), listed({Value(34.0), Value(35.0), Value(37.0)})}; invoke(t196274, NM(166), SITE(124228), t196275, uint32_t(2)); }); });
(void)({ const Value t196276 = P14_82009; ({ const Value t196277[] = {TX(10749), Value((-24.0)), Value((-13.0)), listed({listed({Value(0.0), TX(1414), Value(0.0)}), listed({Value(1.0), listed({Value(104.0), Value(106.0), Value(108.0)}), Value(0.7)})})}; invoke(t196276, NM(201), SITE(124229), t196277, uint32_t(4)); }); });
Value A3_82010 = TX(10750); Value M7_82011 = listed({listed({Value(0.0), listed({Value(112.0), Value(116.0), Value(119.0)})}), listed({Value(0.5), listed({Value(146.0), Value(150.0), Value(152.0)})}), listed({Value(1.0), listed({Value(122.0), Value(126.0), Value(129.0)})})});
(void)({ const Value t196278 = P14_82009; ({ const Value t196279[] = {A3_82010, Value((-36.0)), Value((-18.0)), M7_82011}; invoke(t196278, NM(201), SITE(124230), t196279, uint32_t(4)); }); });
(void)({ const Value t196280 = P14_82009; ({ const Value t196281[] = {A3_82010, Value(0.6), TX(2466), Value(0.8)}; invoke(t196280, NM(168), SITE(124231), t196281, uint32_t(4)); }); });
(void)({ const Value t196282[] = {P14_82009, Value(41.0), Value((-26.0)), Value(22.0), Value(5.6), Value(4.0), TX(2466)}; call(G.slats2_3647, undefined, t196282, uint32_t(7)); });
(void)({ const Value t196283 = P14_82009; ({ const Value t196284[] = {TX(10751), Value((-35.0)), Value((-20.0)), M7_82011}; invoke(t196283, NM(201), SITE(124232), t196284, uint32_t(4)); }); });
(void)({ const Value t196285 = P14_82009; ({ const Value t196286[] = {TX(10752), Value(0.6), TX(2466), Value(0.7)}; invoke(t196285, NM(168), SITE(124233), t196286, uint32_t(4)); }); });
(void)({ const Value t196287 = P14_82009; ({ const Value t196288[] = {TX(10753), listed({Value(26.0), Value(27.0), Value(29.0)})}; invoke(t196287, NM(166), SITE(124234), t196288, uint32_t(2)); }); });
(void)({ const Value t196289 = P14_82009; ({ const Value t196290[] = {TX(10754), listed({Value(30.0), Value(31.0), Value(33.0)})}; invoke(t196289, NM(166), SITE(124235), t196290, uint32_t(2)); }); });
(void)({ const Value t196291 = P14_82009; ({ const Value t196292[] = {TX(10755), Value(0.7), TX(2466), Value(0.7)}; invoke(t196291, NM(168), SITE(124236), t196292, uint32_t(4)); }); });
(void)({ const Value t196293 = P14_82009; ({ const Value t196294[] = {({ const Value t196295[] = {Value(41.0), Value((-35.6)), Value(18.0), Value(5.0), Value(0.6)}; call(G.box7_3621, undefined, t196295, uint32_t(5)); }), TX(1414)}; invoke(t196293, NM(166), SITE(124237), t196294, uint32_t(2)); }); });
(void)({ const Value t196296 = P14_82009; ({ const Value t196297[] = {({ const Value t196298[] = {Value(41.0), Value((-35.2)), Value(9.6), Value(2.2), Value(0.3)}; call(G.box7_3621, undefined, t196298, uint32_t(5)); }), listed({Value(116.0), Value(128.0), Value(120.0)})}; invoke(t196296, NM(166), SITE(124238), t196297, uint32_t(2)); }); });
for (Walk t196299(listed({Value(33.6), Value(48.4)})); t196299.next();) { Value x_82012 = t196299.now();
{
(void)({ const Value t196300 = P14_82009; ({ const Value t196301[] = {({ const Value t196302[] = {x_82012, Value((-35.6)), Value(1.7)}; call(G.ell_3620, undefined, t196302, uint32_t(3)); }), TX(2466)}; invoke(t196300, NM(166), SITE(124239), t196301, uint32_t(2)); }); });
(void)({ const Value t196303 = P14_82009; ({ const Value t196304[] = {({ const Value t196305[] = {x_82012, Value((-35.6)), Value(0.8)}; call(G.ell_3620, undefined, t196305, uint32_t(3)); }), TX(2448)}; invoke(t196303, NM(166), SITE(124240), t196304, uint32_t(2)); }); });
}
}
(void)({ const Value t196306 = P14_82009; ({ const Value t196307[] = {({ const Value t196308[] = {Value(41.0), Value((-47.0)), Value(16.0), Value(13.0), Value(0.6)}; call(G.box7_3621, undefined, t196308, uint32_t(5)); }), TX(1414), Value(0.8)}; invoke(t196306, NM(166), SITE(124241), t196307, uint32_t(3)); }); });
{ double x_82013 = 34.6;
for (; (x_82013 < 48.0); (void)(x_82013 = (x_82013 + 1.6))) {
(void)({ const Value t196310 = P14_82009; ({ const Value t196311[] = {glue({TX(1625), Value(x_82013), TX(10756)}), Value(0.4), TX(2448), Value(0.6)}; invoke(t196310, NM(168), SITE(124242), t196311, uint32_t(4)); }); });
} }
(void)({ const Value t196312[] = {P14_82009, Value(51.0), Value(18.6), Value(27.0), Value(7.0)}; call(G.mirror7_3626, undefined, t196312, uint32_t(5)); });
return undefined;
}
// bonnet 119648
Value w14100(const Call& c) { Globals& G = *now_; (void)c;     Value P14_82494 = c[0]; 
for (Walk t199492(listed({Value((-1.0)), Value(1.0)})); t199492.next();) { Value s2_82496 = t199492.now();
{
Value d_82498 = glue({TX(1625), Value(f14101(9.0, s2_82496)), TX(11382), Value(f14101(12.0, s2_82496)), TX(11383), Value(f14101(18.0, s2_82496)), TX(11384), Value(f14101(24.0, s2_82496)), TX(11385), Value(f14101(31.0, s2_82496)), TX(11386), Value(f14101(36.0, s2_82496)), TX(11387), Value(f14101(38.0, s2_82496)), TX(11388), Value(f14101(10.0, s2_82496)), TX(11389)});
(void)({ const Value t199493 = P14_82494; ({ const Value t199494[] = {d_82498, Value((-30.0)), Value((-17.0)), listed({listed({Value(0.0), TX(1748)}), listed({Value(0.7), TX(1436)}), listed({Value(1.0), TX(1345)})})}; invoke(t199493, NM(201), SITE(125488), t199494, uint32_t(4)); }); });
(void)({ const Value t199495 = P14_82494; ({ const Value t199496[] = {d_82498, Value(0.35), TX(2429), Value(0.6)}; invoke(t199495, NM(168), SITE(125489), t199496, uint32_t(4)); }); });
(void)({ const Value t199497 = P14_82494; ({ const Value t199498[] = {glue({TX(1625), Value(f14101(14.0, s2_82496)), TX(11390), Value(f14101(20.0, s2_82496)), TX(11391)}), Value(1.0), TX(2447), Value(1.0)}; invoke(t199497, NM(168), SITE(125490), t199498, uint32_t(4)); }); });
(void)({ const Value t199499 = P14_82494; ({ const Value t199500[] = {({ const Value t199501[] = {Value(f14101(20.4, s2_82496)), Value((-16.6)), Value(3.3)}; call(G.el_3653, undefined, t199501, uint32_t(3)); }), TX(2466)}; invoke(t199499, NM(166), SITE(125491), t199500, uint32_t(2)); }); });
(void)({ const Value t199502 = P14_82494; ({ const Value t199503[] = {({ const Value t199504[] = {Value(f14101(20.4, s2_82496)), Value((-16.6)), Value(3.3)}; call(G.el_3653, undefined, t199504, uint32_t(3)); }), Value((-20.0)), Value((-13.0)), listed({listed({Value(0.0), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(0.9)}), listed({Value(0.6), TX(2466), Value(0.0)}), listed({Value(1.0), TX(1557), Value(0.5)})})}; invoke(t199502, NM(201), SITE(125492), t199503, uint32_t(4)); }); });
(void)({ const Value t199505 = P14_82494; ({ const Value t199506[] = {({ const Value t199507[] = {Value(f14101(20.4, s2_82496)), Value((-16.6)), Value(3.3)}; call(G.el_3653, undefined, t199507, uint32_t(3)); }), Value(0.3), TX(1414), Value(0.6)}; invoke(t199505, NM(168), SITE(125493), t199506, uint32_t(4)); }); });
}
}
Value b_82495 = TX(11392);
(void)({ const Value t199508 = P14_82494; ({ const Value t199509[] = {b_82495, Value((-27.0)), Value((-15.0)), listed({listed({Value(0.0), TX(1436)}), listed({Value(1.0), TX(1345)})})}; invoke(t199508, NM(201), SITE(125494), t199509, uint32_t(4)); }); });
(void)({ const Value t199510 = P14_82494; ({ const Value t199511[] = {b_82495, Value(0.4), TX(2429), Value(0.6)}; invoke(t199510, NM(168), SITE(125495), t199511, uint32_t(4)); }); });
for (Walk t199512(listed({listed({Value(10.0), Value(25.0)}), listed({Value(14.0), Value(27.4)}), listed({Value(52.0), Value(38.6)}), listed({Value(56.0), Value(41.0)})})); t199512.next();) { const Value t199513 = listOf(t199512.now()); Value x02_82500 = element(t199513, 0.0); Value x12_82501 = element(t199513, 1.0);
(void)({ const Value t199514 = P14_82494; ({ const Value t199515[] = {glue({TX(1625), x02_82500, TX(11393), Value((num(add(x02_82500, x12_82501)) / 2.0)), TX(11394), x12_82501, TX(11395)}), Value(0.4), ((equal(x02_82500, Value(10.0)) || equal(x02_82500, Value(56.0))) ? TX(1406) : TX(1345)), Value(0.7)}; invoke(t199514, NM(168), SITE(125496), t199515, uint32_t(4)); }); });
}
(void)({ const Value t199516 = P14_82494; ({ const Value t199517[] = {TX(11396), Value(0.4), TX(1345), Value(0.6)}; invoke(t199516, NM(168), SITE(125497), t199517, uint32_t(4)); }); });
return undefined;
}
// rear 121208
Value w14156(const Call& c) { Globals& G = *now_; (void)c;     Value P14_82921 = c[0]; 
Value D9_82922 = ({ const Value t202194[] = {G.B40_3689}; call(G.sym_3618, undefined, t202194, uint32_t(1)); }); Value Q_82923 = TX(11942);
(void)({ const Value t202195 = P14_82921; ({ const Value t202196[] = {Value(73.6), Value(31.8), Value(20.5)}; invoke(t202195, NM(518), SITE(126549), t202196, uint32_t(3)); }); });
(void)({ const Value t202197[] = {P14_82921, Value(124.0), Value(14.0), Value(36.0)}; call(G.under5_3624, undefined, t202197, uint32_t(4)); });
(void)({ const Value t202198 = P14_82921; ({ const Value t202199[] = {({ const Value t202200[] = {Value(0.0), Value(26.0), Value(88.0), Value(9.0), Value(3.0)}; call(G.box7_3621, undefined, t202200, uint32_t(5)); }), listed({Value(26.0), Value(29.0), Value(31.0)})}; invoke(t202198, NM(166), SITE(126550), t202199, uint32_t(2)); }); });
(void)({ const Value t202201 = P14_82921; ({ const Value t202202[] = {Q_82923, listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t202201, NM(76), SITE(126551), t202202, uint32_t(2)); }); });
(void)({ const Value t202203 = P14_82921; ({ const Value t202204[] = {D9_82922}; invoke(t202203, NM(166), SITE(126552), t202204, uint32_t(1)); }); });
(void)({ const Value t202205[] = {P14_82921, D9_82922, Value(88.0), Value(27.0), Value(141.6)}; call(G.round11_3622, undefined, t202205, uint32_t(5)); });
(void)({ const Value t202206 = P14_82921; ({ const Value t202207[] = {Q_82923, Value(0.3), TX(2429), Value(0.7)}; invoke(t202206, NM(1753), SITE(126553), t202207, uint32_t(4)); }); });
Value W8_82924 = TX(11943);
(void)({ const Value t202208 = P14_82921; ({ const Value t202209[] = {W8_82924, listed({Value(15.0), Value(18.0), Value(20.0)})}; invoke(t202208, NM(166), SITE(126554), t202209, uint32_t(2)); }); });
(void)({ const Value t202210 = P14_82921; ({ const Value t202211[] = {TX(11944), Value(98.0), Value(134.0), listed({listed({Value(0.0), listed({Value(24.0), Value(31.0), Value(36.0)})}), listed({Value(0.55), listed({Value(38.0), Value(48.0), Value(55.0)})}), listed({Value(1.0), listed({Value(66.0), Value(81.0), Value(90.0)})})})}; invoke(t202210, NM(201), SITE(126555), t202211, uint32_t(4)); }); });
for (Walk t202212(listed({Value((-36.0)), Value(36.0)})); t202212.next();) { Value x_82933 = t202212.now();
(void)({ const Value t202213 = P14_82921; ({ const Value t202214[] = {({ const Value t202215[] = {x_82933, Value(108.0), Value(24.0), Value(20.0), Value(6.0)}; call(G.box7_3621, undefined, t202215, uint32_t(5)); }), TX(1414), Value(0.3)}; invoke(t202213, NM(166), SITE(126556), t202214, uint32_t(3)); }); });
}
{ double y_82934 = 100.0;
for (; (y_82934 < 132.0); (void)(y_82934 = (y_82934 + 2.6))) {
(void)({ const Value t202217 = P14_82921; ({ const Value t202218[] = {glue({TX(1625), Value(((-55.0) + ((y_82934 - 98.0) * 0.125))), TX(25), Value(y_82934), TX(2426), Value((55.0 - ((y_82934 - 98.0) * 0.125))), TX(25), Value(y_82934)}), Value(0.14), listed({Value(120.0), Value(96.0), Value(66.0)}), Value(0.28)}; invoke(t202217, NM(168), SITE(126557), t202218, uint32_t(4)); }); });
} }
(void)({ const Value t202219 = P14_82921; ({ const Value t202220[] = {W8_82924, Value(0.5), TX(2429), Value(0.8)}; invoke(t202219, NM(168), SITE(126558), t202220, uint32_t(4)); }); });
(void)({ const Value t202221 = P14_82921; ({ const Value t202222[] = {TX(11945), Value(0.9), TX(1414)}; invoke(t202221, NM(168), SITE(126559), t202222, uint32_t(3)); }); });
(void)({ const Value t202223 = P14_82921; ({ const Value t202224[] = {TX(11946), Value(0.6), TX(1414), Value(0.9)}; invoke(t202223, NM(168), SITE(126560), t202224, uint32_t(4)); }); });
(void)({ const Value t202225 = P14_82921; ({ const Value t202226[] = {({ const Value t202227[] = {Value(0.0), Value(97.6), Value(2.0), Value(1.4)}; call(G.ell_3620, undefined, t202227, uint32_t(4)); }), TX(1414)}; invoke(t202225, NM(166), SITE(126561), t202226, uint32_t(2)); }); });
Value G15_82925 = TX(11947);
(void)({ const Value t202228 = P14_82921; ({ const Value t202229[] = {G15_82925, Value(59.0), Value(96.0), listed({listed({Value(0.0), TX(1406), Value(0.12)}), listed({Value(0.6), TX(1406), Value(0.02)}), listed({Value(1.0), TX(1345), Value(0.3)})})}; invoke(t202228, NM(201), SITE(126562), t202229, uint32_t(4)); }); });
(void)({ const Value t202230 = P14_82921; ({ const Value t202231[] = {TX(11948), Value(0.5), TX(2429), Value(0.8)}; invoke(t202230, NM(168), SITE(126563), t202231, uint32_t(4)); }); });
Value N8_82926 = TX(11949);
(void)({ const Value t202232 = P14_82921; ({ const Value t202233[] = {N8_82926, Value(64.0), Value(88.0), listed({listed({Value(0.0), TX(1406), Value(0.02)}), listed({Value(0.8), TX(1406), Value(0.2)}), listed({Value(1.0), TX(1748), Value(0.5)})})}; invoke(t202232, NM(201), SITE(126564), t202233, uint32_t(4)); }); });
(void)({ const Value t202234 = P14_82921; ({ const Value t202235[] = {N8_82926, Value(0.35), TX(2429), Value(0.5)}; invoke(t202234, NM(168), SITE(126565), t202235, uint32_t(4)); }); });
Value Y_82927 = TX(11950);
(void)({ const Value t202236 = P14_82921; ({ const Value t202237[] = {Y_82927, Value(83.0), Value(88.0), listed({listed({Value(0.0), TX(1406), Value(0.2)}), listed({Value(1.0), TX(1345), Value(0.4)})})}; invoke(t202236, NM(201), SITE(126566), t202237, uint32_t(4)); }); });
(void)({ const Value t202238 = P14_82921; ({ const Value t202239[] = {Y_82927, Value(0.4), TX(2429), Value(0.6)}; invoke(t202238, NM(168), SITE(126567), t202239, uint32_t(4)); }); });
(void)({ const Value t202240 = P14_82921; ({ const Value t202241[] = {({ const Value t202242[] = {Value(0.0), Value(82.6), Value(50.0), Value(1.0), Value(0.4)}; call(G.box7_3621, undefined, t202242, uint32_t(5)); }), TX(1414), Value(0.7)}; invoke(t202240, NM(166), SITE(126568), t202241, uint32_t(3)); }); });
(void)({ const Value t202243 = P14_82921; ({ const Value t202244[] = {Value(0.0), Value(73.6), Value(52.0), Value(11.0)}; invoke(t202243, NM(547), SITE(126569), t202244, uint32_t(4)); }); });
(void)({ const Value t202245 = P14_82921; ({ const Value t202246[] = {({ const Value t202247[] = {Value((-52.6)), Value(71.4), Value(15.6), Value(1.8), Value(0.4)}; call(G.box7_3621, undefined, t202247, uint32_t(5)); }), listed({Value(30.0), Value(33.0), Value(35.0)}), Value(0.8)}; invoke(t202245, NM(166), SITE(126570), t202246, uint32_t(3)); }); });
(void)({ const Value t202248 = P14_82921; ({ const Value t202249[] = {({ const Value t202250[] = {Value(54.0), Value(73.4), Value(12.0), Value(1.8), Value(0.4)}; call(G.box7_3621, undefined, t202250, uint32_t(5)); }), listed({Value(30.0), Value(33.0), Value(35.0)}), Value(0.8)}; invoke(t202248, NM(166), SITE(126571), t202249, uint32_t(3)); }); });
(void)({ const Value t202251 = P14_82921; ({ const Value t202252[] = {({ const Value t202253[] = {Value(54.6), Value(70.0), Value(9.6), Value(1.6), Value(0.4)}; call(G.box7_3621, undefined, t202253, uint32_t(5)); }), listed({Value(30.0), Value(33.0), Value(35.0)}), Value(0.8)}; invoke(t202251, NM(166), SITE(126572), t202252, uint32_t(3)); }); });


Value L2_82930 = f14158(66.0, 136.4);
(void)({ const Value t202254 = P14_82921; ({ const Value t202255[] = {L2_82930, listed({Value(32.0), Value(12.0), Value(13.0)})}; invoke(t202254, NM(76), SITE(126573), t202255, uint32_t(2)); }); });
(void)({ const Value t202256 = P14_82921; ({ const Value t202257[] = {TX(23), f14158(85.6, 103.4), listed({Value(152.0), Value(22.0), Value(24.0)})}; invoke(t202256, NM(225), SITE(126574), t202257, uint32_t(3)); }); });
(void)({ const Value t202258 = P14_82921; ({ const Value t202259[] = {TX(1838), f14158(104.2, 118.0), listed({Value(214.0), Value(104.0), Value(36.0)})}; invoke(t202258, NM(225), SITE(126575), t202259, uint32_t(3)); }); });
(void)({ const Value t202260 = P14_82921; ({ const Value t202261[] = {TX(2459), f14158(79.0, 85.0), listed({Value(176.0), Value(160.0), Value(156.0)})}; invoke(t202260, NM(225), SITE(126576), t202261, uint32_t(3)); }); });
(void)({ const Value t202262 = P14_82921; ({ const Value t202263[] = {TX(23), f14158(67.0, 78.4), listed({Value(138.0), Value(18.0), Value(20.0)})}; invoke(t202262, NM(225), SITE(126577), t202263, uint32_t(3)); }); });
(void)({ const Value t202264 = P14_82921; ({ const Value t202265[] = {f14158(118.6, 135.8), listed({Value(138.0), Value(20.0), Value(22.0)})}; invoke(t202264, NM(76), SITE(126578), t202265, uint32_t(2)); }); });
{ double y_82948 = 68.0;
for (; (y_82948 < 135.0); (void)(y_82948 = (y_82948 + 1.9))) {
(void)({ const Value t202267 = P14_82921; ({ const Value t202268[] = {glue({TX(1625), add(f14157(y_82948, 0.0), Value(0.6)), TX(25), Value(y_82948), TX(2426), Value((num(f14157(y_82948, 1.0)) - 0.6)), TX(25), Value(y_82948)}), Value(0.22), TX(1414), Value(0.3)}; invoke(t202267, NM(1753), SITE(126579), t202268, uint32_t(4)); }); });
} }
(void)({ const Value t202269 = P14_82921; ({ const Value t202270[] = {L2_82930, Value(66.0), Value(136.0), listed({listed({Value(0.0), TX(1414), Value(0.22)}), listed({Value(0.4), TX(1414), Value(0.0)}), listed({Value(1.0), TX(1557), Value(0.1)})})}; invoke(t202269, NM(1754), SITE(126580), t202270, uint32_t(4)); }); });
(void)({ const Value t202271 = P14_82921; ({ const Value t202272[] = {L2_82930, Value(0.5), TX(2429), Value(0.85)}; invoke(t202271, NM(1753), SITE(126581), t202272, uint32_t(4)); }); });
Value U2_82931 = TX(11951);
(void)({ const Value t202273 = P14_82921; ({ const Value t202274[] = {U2_82931, listed({Value(36.0), Value(39.0), Value(41.0)})}; invoke(t202273, NM(166), SITE(126582), t202274, uint32_t(2)); }); });
(void)({ const Value t202275 = P14_82921; ({ const Value t202276[] = {U2_82931, Value(51.0), Value(60.0), listed({listed({Value(0.0), TX(1414), Value(0.45)}), listed({Value(0.6), listed({Value(70.0), Value(75.0), Value(78.0)}), Value(0.3)}), listed({Value(1.0), listed({Value(112.0), Value(118.0), Value(122.0)}), Value(0.7)})})}; invoke(t202275, NM(201), SITE(126583), t202276, uint32_t(4)); }); });
(void)({ const Value t202277 = P14_82921; ({ const Value t202278[] = {U2_82931, Value(0.4), TX(2429), Value(0.8)}; invoke(t202277, NM(168), SITE(126584), t202278, uint32_t(4)); }); });
(void)({ const Value t202279 = P14_82921; ({ const Value t202280[] = {TX(11952), Value(44.0), Value(51.0), listed({listed({Value(0.0), TX(1345), Value(0.16)}), listed({Value(1.0), TX(1406), Value(0.14)})})}; invoke(t202279, NM(201), SITE(126585), t202280, uint32_t(4)); }); });
(void)({ const Value t202281 = P14_82921; ({ const Value t202282[] = {TX(11953), Value(0.35), TX(2429), Value(0.4)}; invoke(t202281, NM(168), SITE(126586), t202282, uint32_t(4)); }); });
(void)({ const Value t202283 = P14_82921; ({ const Value t202284[] = {TX(11954), Value(0.4), TX(2429), Value(0.5)}; invoke(t202283, NM(168), SITE(126587), t202284, uint32_t(4)); }); });
(void)({ const Value t202285 = P14_82921; ({ const Value t202286[] = {({ const Value t202287[] = {Value(0.0), Value(38.0), Value(84.0), Value(3.0), Value(1.4)}; call(G.box7_3621, undefined, t202287, uint32_t(5)); }), TX(1406), Value(0.8)}; invoke(t202285, NM(166), SITE(126588), t202286, uint32_t(3)); }); });
(void)({ const Value t202288 = P14_82921; ({ const Value t202289[] = {({ const Value t202290[] = {Value(0.0), Value(37.6), Value(76.0), Value(1.6), Value(0.7)}; call(G.box7_3621, undefined, t202290, uint32_t(5)); }), TX(1414), Value(0.75)}; invoke(t202288, NM(166), SITE(126589), t202289, uint32_t(3)); }); });
(void)({ const Value t202291 = P14_82921; ({ const Value t202292[] = {TX(11955), Value(0.4), TX(2429), Value(0.4)}; invoke(t202291, NM(1753), SITE(126590), t202292, uint32_t(4)); }); });
(void)({ const Value t202293 = P14_82921; ({ const Value t202294[] = {TX(11956), TX(1414)}; invoke(t202293, NM(166), SITE(126591), t202294, uint32_t(2)); }); });
(void)({ const Value t202295 = P14_82921; ({ const Value t202296[] = {Value((-58.0)), Value(32.4), Value(4.2), Value(3.4), Value(false)}; invoke(t202295, NM(720), SITE(126592), t202296, uint32_t(5)); }); });
Value R3_82932 = TX(11957);
(void)({ const Value t202297 = P14_82921; ({ const Value t202298[] = {R3_82932}; invoke(t202297, NM(166), SITE(126593), t202298, uint32_t(1)); }); });
(void)({ const Value t202299 = P14_82921; ({ const Value t202300[] = {R3_82932, Value(137.0), Value(143.0), listed({listed({Value(0.0), TX(1748), Value(0.5)}), listed({Value(0.5), TX(1406), Value(0.1)}), listed({Value(1.0), TX(1345), Value(0.6)})})}; invoke(t202299, NM(201), SITE(126594), t202300, uint32_t(4)); }); });
(void)({ const Value t202301 = P14_82921; ({ const Value t202302[] = {TX(11958), Value(0.5), TX(2429), Value(0.8)}; invoke(t202301, NM(168), SITE(126595), t202302, uint32_t(4)); }); });
return undefined;
}
// front 122858
Value w14212(const Call& c) { Globals& G = *now_; (void)c;     Value P14_83315 = c[0]; 
(void)({ const Value t205326 = P14_83315; ({ const Value t205327[] = {({ const Value t205328[] = {Value((-62.0)), Value(16.0), Value(124.0), Value(24.0)}; call(G.box6_3572, undefined, t205328, uint32_t(4)); }), TX(1414)}; invoke(t205326, NM(166), SITE(127669), t205327, uint32_t(2)); }); });
(void)({ const Value t205329 = P14_83315; ({ const Value t205330[] = {Value(76.8), Value(30.3), Value(22.5)}; invoke(t205329, NM(518), SITE(127670), t205330, uint32_t(3)); }); });
(void)({ const Value t205331[] = {P14_83315, ({ const Value t205332[] = {G.E52f_3716}; call(G.half2_3567, undefined, t205332, uint32_t(1)); }), Value(200.0), Value(15.0), Value(107.0), Value(74.0)}; call(G.paint2_3574, undefined, t205331, uint32_t(6)); });
(void)({ const Value t205333[] = {P14_83315, ({ const Value t205334[] = {TX(12527)}; call(G.half2_3567, undefined, t205334, uint32_t(1)); }), ({ const Value t205335[] = {TX(12528)}; call(G.half2_3567, undefined, t205335, uint32_t(1)); }), Value(79.0), Value(105.0)}; call(G.pane5_3576, undefined, t205333, uint32_t(5)); });
for (Walk t205336(listed({Value(33.0), Value((-33.0))})); t205336.next();) { Value x_83321 = t205336.now();
(void)({ const Value t205337 = P14_83315; ({ const Value t205338[] = {({ const Value t205339[] = {glue({Value((num(x_83321) - 10.0)), TX(12529), Value((num(x_83321) - 9.0)), TX(11371), Value((num(x_83321) - 5.0)), TX(12530), add(x_83321, Value(5.0)), TX(12530), add(x_83321, Value(9.0)), TX(11371), add(x_83321, Value(10.0)), TX(12531)})}; call(G.shut_3569, undefined, t205339, uint32_t(1)); }), listed({Value(126.0), Value(108.0), Value(80.0)}), Value(0.5)}; invoke(t205337, NM(166), SITE(127671), t205338, uint32_t(3)); }); });
}
(void)({ const Value t205340 = P14_83315; ({ const Value t205341[] = {({ const Value t205342[] = {Value((-9.0)), Value(97.6), Value(18.0), Value(4.2), Value(1.6)}; call(G.box6_3572, undefined, t205342, uint32_t(5)); }), TX(1414), Value(0.8)}; invoke(t205340, NM(166), SITE(127672), t205341, uint32_t(3)); }); });
(void)({ const Value t205343 = P14_83315; ({ const Value t205344[] = {({ const Value t205345[] = {TX(12532)}; call(G.run4_3570, undefined, t205345, uint32_t(1)); }), Value(1.3), TX(1414), Value(0.95)}; invoke(t205343, NM(168), SITE(127673), t205344, uint32_t(4)); }); });
(void)({ const Value t205346 = P14_83315; ({ const Value t205347[] = {({ const Value t205348[] = {TX(12533)}; call(G.run4_3570, undefined, t205348, uint32_t(1)); }), Value(0.9), TX(1414), Value(0.95)}; invoke(t205346, NM(168), SITE(127674), t205347, uint32_t(4)); }); });
(void)({ const Value t205349 = P14_83315; ({ const Value t205350[] = {({ const Value t205351[] = {TX(12534)}; call(G.half2_3567, undefined, t205351, uint32_t(1)); }), Value(42.0), Value(79.0), listed({listed({Value(0.0), TX(1345), Value(0.05)}), listed({Value(0.5), TX(1345), Value(0.26)}), listed({Value(1.0), TX(1345), Value(0.46)})})}; invoke(t205349, NM(201), SITE(127675), t205350, uint32_t(4)); }); });
(void)({ const Value t205352 = P14_83315; ({ const Value t205353[] = {({ const Value t205354[] = {TX(12535)}; call(G.half2_3567, undefined, t205354, uint32_t(1)); }), Value(43.0), Value(78.6), listed({listed({Value(0.0), TX(1406), Value(0.02)}), listed({Value(1.0), TX(1406), Value(0.16)})})}; invoke(t205352, NM(201), SITE(127676), t205353, uint32_t(4)); }); });
(void)({ const Value t205355 = P14_83315; ({ const Value t205356[] = {({ const Value t205357[] = {TX(12536)}; call(G.run4_3570, undefined, t205357, uint32_t(1)); }), Value(0.6), TX(2429), Value(0.6)}; invoke(t205355, NM(1753), SITE(127677), t205356, uint32_t(4)); }); });
(void)({ const Value t205358 = P14_83315; ({ const Value t205359[] = {({ const Value t205360[] = {TX(12537)}; call(G.shut_3569, undefined, t205360, uint32_t(1)); }), Value(43.0), Value(78.0), listed({listed({Value(0.0), TX(1345), Value(0.4)}), listed({Value(1.0), TX(1345), Value(0.5)})})}; invoke(t205358, NM(1754), SITE(127678), t205359, uint32_t(4)); }); });
(void)({ const Value t205361 = P14_83315; ({ const Value t205362[] = {({ const Value t205363[] = {TX(12538)}; call(G.run4_3570, undefined, t205363, uint32_t(1)); }), Value(0.4), TX(2429), Value(0.7)}; invoke(t205361, NM(1753), SITE(127679), t205362, uint32_t(4)); }); });
(void)({ const Value t205364 = P14_83315; ({ const Value t205365[] = {({ const Value t205366[] = {TX(12539)}; call(G.run4_3570, undefined, t205366, uint32_t(1)); }), Value(0.4), TX(2429), Value(0.7)}; invoke(t205364, NM(168), SITE(127680), t205365, uint32_t(4)); }); });
Value D9_83316 = ({ const Value t205367[] = {TX(12540)}; call(G.shut_3569, undefined, t205367, uint32_t(1)); });
if (truthy(({ const Value t205368[] = {P14_83315}; call(G.LIT4_3582, undefined, t205368, uint32_t(1)); }))) {
{
(void)({ const Value t205369 = P14_83315; ({ const Value t205370[] = {D9_83316, TX(1414)}; invoke(t205369, NM(76), SITE(127681), t205370, uint32_t(2)); }); });
(void)({ const Value t205371 = P14_83315; ({ const Value t205372[] = {({ const Value t205373[] = {TX(12541)}; call(G.shut_3569, undefined, t205373, uint32_t(1)); })}; invoke(t205371, NM(76), SITE(127682), t205372, uint32_t(1)); }); });
(void)({ const Value t205374 = P14_83315; ({ const Value t205375[] = {({ const Value t205376[] = {TX(12541)}; call(G.shut_3569, undefined, t205376, uint32_t(1)); }), Value(0.5), TX(2429), Value(0.8)}; invoke(t205374, NM(1753), SITE(127683), t205375, uint32_t(4)); }); });
(void)({ const Value t205377 = P14_83315; ({ const Value t205378[] = {({ const Value t205379[] = {TX(12542)}; call(G.shut_3569, undefined, t205379, uint32_t(1)); }), TX(1414)}; invoke(t205377, NM(76), SITE(127684), t205378, uint32_t(2)); }); });
for (Walk t205380(listed({Value(56.6), Value(72.0)})); t205380.next();) { Value x_83322 = t205380.now();
{
(void)({ const Value t205381 = P14_83315; ({ const Value t205382[] = {({ const Value t205383[] = {x_83322, Value(73.2), Value(5.0)}; call(G.ov2_3571, undefined, t205383, uint32_t(3)); }), listed({Value(52.0), Value(56.0), Value(59.0)})}; invoke(t205381, NM(76), SITE(127685), t205382, uint32_t(2)); }); });
(void)({ const Value t205384 = P14_83315; ({ const Value t205385[] = {TX(173), ({ const Value t205386[] = {x_83322, Value(73.2), Value(4.3)}; call(G.ov2_3571, undefined, t205386, uint32_t(3)); }), listed({Value(198.0), Value(206.0), Value(210.0)})}; invoke(t205384, NM(225), SITE(127686), t205385, uint32_t(3)); }); });
}
}
}
} else {
{
(void)({ const Value t205387 = P14_83315; ({ const Value t205388[] = {D9_83316, Value(0.45), TX(2429), Value(0.85)}; invoke(t205387, NM(1753), SITE(127687), t205388, uint32_t(4)); }); });
(void)({ const Value t205389 = P14_83315; ({ const Value t205390[] = {D9_83316, Value(56.0), Value(67.0), listed({listed({Value(0.0), TX(1345), Value(0.02)}), listed({Value(1.0), TX(1345), Value(0.3)})})}; invoke(t205389, NM(1754), SITE(127688), t205390, uint32_t(4)); }); });
}
}
Value L2_83317 = ({ const Value t205391[] = {TX(12543)}; call(G.shut_3569, undefined, t205391, uint32_t(1)); });
(void)({ const Value t205392 = P14_83315; ({ const Value t205393[] = {L2_83317, TX(1414)}; invoke(t205392, NM(76), SITE(127689), t205393, uint32_t(2)); }); });
Value G15_83318 = ({ const Value t205394[] = {TX(12544)}; call(G.shut_3569, undefined, t205394, uint32_t(1)); });
(void)({ const Value t205395 = P14_83315; ({ const Value t205396[] = {G15_83318, listed({Value(176.0), Value(184.0), Value(187.0)})}; invoke(t205395, NM(76), SITE(127690), t205396, uint32_t(2)); }); });
(void)({ const Value t205397 = P14_83315; ({ const Value t205398[] = {TX(8301), ({ const Value t205399[] = {TX(12545)}; call(G.shut_3569, undefined, t205399, uint32_t(1)); }), listed({Value(204.0), Value(211.0), Value(214.0)})}; invoke(t205397, NM(225), SITE(127691), t205398, uint32_t(3)); }); });
(void)({ const Value t205400 = P14_83315; ({ const Value t205401[] = {TX(1838), ({ const Value t205402[] = {TX(12546)}; call(G.shut_3569, undefined, t205402, uint32_t(1)); }), listed({Value(206.0), Value(156.0), Value(112.0)})}; invoke(t205400, NM(225), SITE(127692), t205401, uint32_t(3)); }); });
{ double x_83323 = 53.0;
for (; (x_83323 < 80.0); (void)(x_83323 = (x_83323 + 2.2))) {
(void)({ const Value t205404 = P14_83315; ({ const Value t205405[] = {glue({TX(1625), Value(x_83323), TX(12547)}), Value(0.22), TX(1414), Value(0.25)}; invoke(t205404, NM(1753), SITE(127693), t205405, uint32_t(4)); }); });
} }
(void)({ const Value t205406 = P14_83315; ({ const Value t205407[] = {G15_83318, Value(46.0), Value(53.4), listed({listed({Value(0.0), TX(1414), Value(0.1)}), listed({Value(0.6), TX(1557), Value(0.0)}), listed({Value(1.0), TX(1557), Value(0.35)})})}; invoke(t205406, NM(1754), SITE(127694), t205407, uint32_t(4)); }); });
Value N8_83319 = ({ const Value t205408[] = {TX(12548)}; call(G.half2_3567, undefined, t205408, uint32_t(1)); });
(void)({ const Value t205409 = P14_83315; ({ const Value t205410[] = {N8_83319, Value(31.0), Value(43.0), listed({listed({Value(0.0), TX(1406), Value(0.4)}), listed({Value(0.45), TX(1345), Value(0.0)}), listed({Value(0.85), TX(1345), Value(0.35)}), listed({Value(1.0), TX(1345), Value(0.55)})})}; invoke(t205409, NM(201), SITE(127695), t205410, uint32_t(4)); }); });
(void)({ const Value t205411 = P14_83315; ({ const Value t205412[] = {({ const Value t205413[] = {TX(12549)}; call(G.half2_3567, undefined, t205413, uint32_t(1)); }), Value(0.4), TX(2429), Value(0.5)}; invoke(t205411, NM(168), SITE(127696), t205412, uint32_t(4)); }); });
(void)({ const Value t205414 = P14_83315; ({ const Value t205415[] = {({ const Value t205416[] = {TX(12550)}; call(G.half2_3567, undefined, t205416, uint32_t(1)); }), TX(1748)}; invoke(t205414, NM(166), SITE(127697), t205415, uint32_t(2)); }); });
(void)({ const Value t205417 = P14_83315; ({ const Value t205418[] = {({ const Value t205419[] = {TX(12550)}; call(G.half2_3567, undefined, t205419, uint32_t(1)); }), Value(23.0), Value(31.0), listed({listed({Value(0.0), TX(1414), Value(0.2)}), listed({Value(1.0), TX(1414), Value(0.55)})})}; invoke(t205417, NM(201), SITE(127698), t205418, uint32_t(4)); }); });
(void)({ const Value t205420 = P14_83315; ({ const Value t205421[] = {({ const Value t205422[] = {Value(5.0), Value(24.6), Value(27.0), Value(4.8), Value(1.0)}; call(G.box6_3572, undefined, t205422, uint32_t(5)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t205420, NM(76), SITE(127699), t205421, uint32_t(2)); }); });
{ double x_83324 = 7.0;
for (; (x_83324 < 31.0); (void)(x_83324 = (x_83324 + 2.0))) {
(void)({ const Value t205424 = P14_83315; ({ const Value t205425[] = {glue({TX(1625), Value(x_83324), TX(12551)}), Value(0.25), listed({Value(70.0), Value(74.0), Value(77.0)}), Value(0.8)}; invoke(t205424, NM(1753), SITE(127700), t205425, uint32_t(4)); }); });
} }
(void)({ const Value t205426 = P14_83315; ({ const Value t205427[] = {({ const Value t205428[] = {Value(5.0), Value(24.6), Value(27.0), Value(4.8), Value(1.0)}; call(G.box6_3572, undefined, t205428, uint32_t(5)); }), Value(0.5), TX(1436), Value(0.7)}; invoke(t205426, NM(1753), SITE(127701), t205427, uint32_t(4)); }); });
(void)({ const Value t205429 = P14_83315; ({ const Value t205430[] = {({ const Value t205431[] = {Value(40.0), Value(24.6), Value(14.0), Value(4.8), Value(0.8)}; call(G.box6_3572, undefined, t205431, uint32_t(5)); }), listed({Value(40.0), Value(44.0), Value(47.0)})}; invoke(t205429, NM(76), SITE(127702), t205430, uint32_t(2)); }); });
(void)({ const Value t205432 = P14_83315; ({ const Value t205433[] = {TX(1575), ({ const Value t205434[] = {Value(41.0), Value(25.4), Value(12.0), Value(3.4), Value(0.6)}; call(G.box6_3572, undefined, t205434, uint32_t(5)); }), listed({Value(190.0), Value(198.0), Value(202.0)})}; invoke(t205432, NM(225), SITE(127703), t205433, uint32_t(3)); }); });
Value lip_83320 = ({ const Value t205435[] = {TX(12552)}; call(G.half2_3567, undefined, t205435, uint32_t(1)); });
(void)({ const Value t205436 = P14_83315; ({ const Value t205437[] = {lip_83320}; invoke(t205436, NM(166), SITE(127704), t205437, uint32_t(1)); }); });
(void)({ const Value t205438 = P14_83315; ({ const Value t205439[] = {lip_83320, Value(15.0), Value(23.6), listed({listed({Value(0.0), TX(1748), Value(0.5)}), listed({Value(0.6), TX(1406), Value(0.1)}), listed({Value(1.0), TX(1345), Value(0.4)})})}; invoke(t205438, NM(201), SITE(127705), t205439, uint32_t(4)); }); });
(void)({ const Value t205440 = P14_83315; ({ const Value t205441[] = {({ const Value t205442[] = {TX(12553)}; call(G.half2_3567, undefined, t205442, uint32_t(1)); }), Value(0.5), TX(2429), Value(0.7)}; invoke(t205440, NM(168), SITE(127706), t205441, uint32_t(4)); }); });
(void)({ const Value t205443 = P14_83315; ({ const Value t205444[] = {Value(0.0), Value(36.8), Value(36.0), Value(9.0)}; invoke(t205443, NM(547), SITE(127707), t205444, uint32_t(4)); }); });
(void)({ const Value t205445 = P14_83315; ({ const Value t205446[] = {({ const Value t205447[] = {TX(12554)}; call(G.shut_3569, undefined, t205447, uint32_t(1)); }), Value(24.0), Value(69.0), listed({listed({Value(0.0), TX(1406), Value(0.3)}), listed({Value(0.7), TX(1345), Value(0.1)}), listed({Value(1.0), TX(1345), Value(0.45)})})}; invoke(t205445, NM(1754), SITE(127708), t205446, uint32_t(4)); }); });
(void)({ const Value t205448 = P14_83315; ({ const Value t205449[] = {({ const Value t205450[] = {TX(12555)}; call(G.run4_3570, undefined, t205450, uint32_t(1)); }), Value(0.45), TX(2429), Value(0.5)}; invoke(t205448, NM(1753), SITE(127709), t205449, uint32_t(4)); }); });
return undefined;
}
// tex 124672
Value w14384(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_84216 = c[0]; Value h4_84217 = c[1]; Value t208417 = c[2]; if (t208417.undef()) t208417 = Value(true); Value mips_84218 = t208417; 
Value t_84219 = made(SHAPE(1980), {(G.ids_3763 = Value((num(G.ids_3763) + 1.0))), w_84216, h4_84217, mips_84218});
(void)({ const Value t208418 = self; ({ const Value t208419[] = {TX(12869), get(t_84219, NM(1), SITE(128637)), w_84216, h4_84217, mips_84218}; invoke(t208418, NM(947), SITE(128638), t208419, uint32_t(5)); }); });
return t_84219;
}
// function 125458
Value w14475(const Call& c) { (void)c;     Value c2_84593 = c[0]; 
return Value((num(c2_84593) / 255.0));
}
// r 126563
Value w14552(const Call& c) { Globals& G = *now_; (void)c;   const Value w_85159 = c.fn->held_()[0]; const Value v_85163 = c.fn->held_()[1];  Value n3_85165 = c[0]; 
return ({ const Value t211066[] = {get(w_85159, NM(86), SITE(131042)), add(Value(964.0), n3_85165), get(v_85163, NM(92), SITE(131043))}; call(G.hash_29, undefined, t211066, uint32_t(3)); });
}
// function 126776
Value w14577(const Call& c) { (void)c;     Value s2_85355 = c[0]; 
return Value((num(s2_85355) - std::floor(num(s2_85355))));
}
// on 127771
Value w14692(const Call& c) { Globals& G = *now_; (void)c;     Value p_85954 = c[0]; Value v_85955 = c[1]; 
(void)({ const Value t213088[] = {p_85954, v_85955, Value((-5.4)), Value((-2.9)), Value(10.8), TX(5517), TX(5514), Value(2.9)}; call(G.TEMPS_3889, undefined, t213088, uint32_t(8)); });
return undefined;
}
// base9 128749
Value w14805(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value uf_86564 = c.fn->held_()[0];  Value u_86577 = c[0]; 
return Value((num(({ const Value t214398 = self; ({ const Value t214399[] = {Value(Jmax(num(uf_86564), num(u_86577)))}; invoke(t214398, NM(38), SITE(133977), t214399, uint32_t(1)); }); })) - 0.7));
}
// door 130084
Value w14895(const Call& c) { Globals& G = *now_; (void)c;     Value D9_86893 = c[0]; 
Value I2_86894 = TX(13245);
(void)({ const Value t216081 = D9_86893; ({ const Value t216082[] = {I2_86894, listed({Value(48.0), Value(51.0), Value(54.0)})}; invoke(t216081, NM(166), SITE(134805), t216082, uint32_t(2)); }); });
(void)({ const Value t216083 = D9_86893; ({ const Value t216084[] = {I2_86894, Value(0.4), TX(1414), Value(0.7)}; invoke(t216083, NM(313), SITE(134806), t216084, uint32_t(4)); }); });
(void)({ const Value t216085 = D9_86893; ({ const Value t216086[] = {({ const Value t216087 = D9_86893; ({ const Value t216088[] = {Value(14.0), Value(12.0), Value(25.0), Value(18.0), Value(1.4)}; invoke(t216087, NM(212), SITE(134807), t216088, uint32_t(5)); }); }), TX(1414)}; invoke(t216085, NM(166), SITE(134808), t216086, uint32_t(2)); }); });
(void)({ const Value t216089 = D9_86893; ({ const Value t216090[] = {({ const Value t216091 = D9_86893; ({ const Value t216092[] = {Value(15.4), Value(13.2), Value(23.6), Value(16.4), Value(0.7)}; invoke(t216091, NM(212), SITE(134809), t216092, uint32_t(5)); }); }), TX(2466), Value(0.85), Value(1.0)}; invoke(t216089, NM(166), SITE(134810), t216090, uint32_t(4)); }); });
(void)({ const Value t216093 = D9_86893; ({ const Value t216094[] = {TX(13246), listed({Value(28.0), Value(30.0), Value(32.0)}), Value(1.0), Value(5.0)}; invoke(t216093, NM(166), SITE(134811), t216094, uint32_t(4)); }); });
(void)({ const Value t216095 = D9_86893; ({ const Value t216096[] = {TX(13247), Value(0.5), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.6), Value(5.0)}; invoke(t216095, NM(168), SITE(134812), t216096, uint32_t(5)); }); });
(void)({ const Value t216097 = D9_86893; ({ const Value t216098[] = {TX(13248), listed({Value(26.0), Value(28.0), Value(30.0)}), Value(1.0), Value(2.0)}; invoke(t216097, NM(166), SITE(134813), t216098, uint32_t(4)); }); });
(void)({ const Value t216099 = D9_86893; ({ const Value t216100[] = {TX(13248), Value(0.4), TX(1414), Value(0.8)}; invoke(t216099, NM(313), SITE(134814), t216100, uint32_t(4)); }); });
(void)({ const Value t216101[] = {D9_86893, Value(3.0), Value(45.0), Value(5.4)}; call(G.speaker4_3927, undefined, t216101, uint32_t(4)); });
return undefined;
}
// aside3 130344
Value w14912(const Call& c) { Globals& G = *now_; (void)c;     Value i_86940 = c[0]; Value box10_86941 = c[1]; Value k_86942 = c[2]; 
Value E2_86943 = element(G.ENDS_3746, i_86940); Value C4_86944 = ({ Value t216375; t216375 = ({ const Value t216376 = E2_86943; if (t216376.none()) goto L216374; get(t216376, NM(3204), SITE(134964)); }); L216374: t216375; });
if (truthy(({ const Value t216378 = ({ const bool t216377 = !truthy(C4_86944); t216377 ? Value(t216377) : get(E2_86943, NM(618), SITE(134965)); }); truthy(t216378) ? t216378 : Value(equal(get(C4_86944, NM(91), SITE(134966)), TX(1411))); }))) {
return Value(0.0);
}
double s2_86945 = (equal(get(C4_86944, NM(91), SITE(134967)), TX(32)) ? (-1.0) : 1.0);
if (!truthy(({ const Value t216379[] = {box10_86941}; call(G.upright2_3937, undefined, t216379, uint32_t(1)); }))) {
{
Value q2_86947 = element(G.SIDES2_3930, i_86940); Value f3_86948 = ({ Value t216381; t216381 = ({ const Value t216384 = ({ const Value t216383 = ({ const Value t216382 = q2_86947; if (t216382.none()) goto L216380; get(t216382, NM(312), SITE(134968)); }); if (t216383.none()) goto L216380; get(t216383, NM(173), SITE(134969)); }); if (t216384.none()) goto L216380; element(t216384, 0.0); }); L216380: t216381; });
return Value(((-s2_86945) * ({ Value t216386 = element(G.LEAN3_3939, 1.0); Jmin(num(t216386), ({ Value t216385 = element(G.LEAN3_3939, 0.0); Jmax(num(t216385), (truthy(f3_86948) ? ((((num(get(box10_86941, NM(30), SITE(134970))) / 2.0) / num(k_86942)) + 1.5) - num(f3_86948)) : 0.0)); })); })));
}
}
Value u_86946 = ({ Value t216388; t216388 = ({ const Value t216391 = ({ const Value t216390 = ({ const Value t216389 = element(G.SIDES2_3930, i_86940); if (t216389.none()) goto L216387; get(t216389, NM(183), SITE(134971)); }); if (t216390.none()) goto L216387; get(t216390, NM(173), SITE(134972)); }); if (t216391.none()) goto L216387; element(t216391, 0.0); }); L216387: t216388; });
return Value((truthy(u_86946) ? (s2_86945 * Jmin(9.0, Jmax(0.0, ((((num(get(box10_86941, NM(30), SITE(134973))) / 2.0) / num(k_86942)) + 1.0) - num(u_86946))))) : 0.0));
}
// health 130382
Value w14918(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return undefined;
}
// clamp16 130750
Value w14960(const Call& c) { (void)c;     Value x_87166 = c[0]; Value t216934 = c[1]; if (t216934.undef()) t216934 = Value(0.0); Value a2_87167 = t216934; Value t216935 = c[2]; if (t216935.undef()) t216935 = Value(1.0); Value b_87168 = t216935; 
return (less(x_87166, a2_87167, 0) ? a2_87167 : (less(x_87166, b_87168, 1) ? b_87168 : x_87166));
}
// pat 131401
Value w15016(const Call& c) { Globals& G = *now_; (void)c;     Value o_87389 = c[0]; Value u_87390 = c[1]; 
(void)({ const Value t217317[] = {o_87389, Value(G.STAND2_4002), Value(3.0), Value(14.0), TX(2095), TX(2587)}; call(G.pose2_4018, undefined, t217317, uint32_t(6)); });
(void)({ const double t217318 = 0.36; put(o_87389, Value(11.0), Value(t217318)); t217318; });
(void)({ const double t217320 = ((-0.12) + ({ double t217319 = (0.06 * std::fabs(std::sin(((num(u_87390) * G.TAU61_3977) * 1.3)))); (t217319 * (less(u_87390, Value(1.8), 0) ? 1.0 : 0.0)); })); put(o_87389, Value(12.0), Value(t217320)); t217320; });
return undefined;
}
// x0 132068
Value w15057(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(({ Value t217778 = ({ Value t217776 = ({ Value t217775 = get(self, NM(512), SITE(136074)); add(t217775, get(self, NM(202), SITE(136075))); }); add(t217776, (truthy(get(self, NM(1996), SITE(136078))) ? get(get(self, NM(1996), SITE(136076)), NM(1430), SITE(136077)) : Value(0.0))); }); (num(t217778) - num((truthy(get(get(self, NM(2975), SITE(136086)), NM(746), SITE(136087))) ? ({ const Value t217777[] = {get(get(self, NM(2975), SITE(136079)), NM(438), SITE(136080)), get(get(self, NM(2975), SITE(136081)), NM(512), SITE(136082)), get(self, NM(983), SITE(136083))}; call(G.mix13_3984, undefined, t217777, uint32_t(3)); }) : get(get(self, NM(2975), SITE(136084)), NM(512), SITE(136085))))); }));
}
// lost 134489
Value w15212(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value now3_88818 = c[0]; 
(void)({ const Value t221589 = ({ const Value t221587 = ({ const Value t221586 = get(self, NM(1829), SITE(139352)); truthy(t221586) ? t221586 : Value(array()); }); ({ const Value t221588[] = {Value(function(w15213, "", 1, {now3_88818}, 2))}; invoke(t221587, NM(4), SITE(139353), t221588, uint32_t(1)); }); }); set(self, NM(1829), t221589, SITE(139354)); t221589; });
(void)({ const Value t221590 = get(self, NM(1829), SITE(139355)); ({ const Value t221591[] = {now3_88818}; invoke(t221590, NM(5), SITE(139356), t221591, uint32_t(1)); }); });
if (less(lengthOf(get(self, NM(1829), SITE(139357)), SITE(139358)), Value(2.0), 1)) {
(void)({ const Value t221592 = TX(13335); set(self, NM(2029), t221592, SITE(139359)); t221592; });
}
return undefined;
}
// shape10 134681
Value w15241(const Call& c) { (void)c;     Value i_88947 = c[0]; 
return i_88947;
}
// function 135154
Value w15289(const Call& c) { (void)c;     Value g_89165 = c[0]; 
return ({ const Value t222702 = get(g_89165, NM(1375), SITE(140553)); ({ const Value t222703[] = {Value(function(w15290, "", 1, {}, 2))}; invoke(t222702, NM(41), SITE(140554), t222703, uint32_t(1)); }); });
}
// set 135183
Value w15299(const Call& c) { Globals& G = *now_; (void)c;     Value k_89179 = c[0]; Value v_89180 = c[1]; 
return ({ const Value t222736[] = {add(({ const Value t222737[] = {get(G.D7_4105, NM(919), SITE(140573))}; call(G.pre_4101, undefined, t222737, uint32_t(1)); }), k_89179), v_89180}; call(G.write_4099, undefined, t222736, uint32_t(2)); });
}
// h 135331
Value w15319(const Call& c) { (void)c;     Value s2_89207 = c[0]; 
return ({ const Value t222855 = Value(toStr(s2_89207)); ({ const Value t222856[] = {regex(TX(13382), "g"), Value(function(w15320, "", 1, {}, 2))}; invoke(t222855, NM(1515), SITE(140674), t222856, uint32_t(2)); }); });
}
// tidy 135407
Value f15331(Value side7_89233) { 
for (Keys t222947(side7_89233); t222947.next();) { Value d_89250 = t222947.now();
{
(void)({ const Value t222948 = element(side7_89233, d_89250); invoke(t222948, NM(2272), SITE(140792), nullptr, uint32_t(0)); });
(void)eraseAt(side7_89233, d_89250);
}
}
return undefined;
}
// constructor 135719
Value w15375(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_89371 = c[0]; Value per_89372 = c[1]; Value digits2_89373 = c[2]; 
(void)({ const Value t223360 = l_89371; set(self, NM(168), t223360, SITE(141248)); t223360; });
(void)({ const Value t223361 = per_89372; set(self, NM(1483), t223361, SITE(141249)); t223361; });
(void)({ const Value t223362 = digits2_89373; set(self, NM(2488), t223362, SITE(141250)); t223362; });
(void)({ const Value t223363 = null; set(self, NM(104), t223363, SITE(141251)); t223363; });
(void)({ const double t223364 = 0.0; set(self, NM(150), Value(t223364), SITE(141252)); t223364; });
return self;
}
// function 136920
Value w15541(const Call& c) { Globals& G = *now_; (void)c;     Value e_89774 = c[0]; 
return Value(({ double t225339 = ({ double t225337 = ({ Value t225334 = ({ const Value t225330 = e_89774; ({ const Value t225331[] = {TX(13564)}; invoke(t225330, NM(6), SITE(142952), t225331, uint32_t(1)); }); }); (num(t225334) * num(({ Value t225333 = ({ Value t225332 = get(e_89774, NM(300), SITE(142953)); add(t225332, Value((0.7 * num(get(e_89774, NM(3473), SITE(142954)))))); }); add(t225333, Value((0.15 * num(get(e_89774, NM(231), SITE(142955)))))); }))); }); (t225337 * num(({ const Value t225335 = e_89774; ({ const Value t225336[] = {Value(62.0), Value(270.0)}; invoke(t225335, NM(374), SITE(142956), t225336, uint32_t(2)); }); }))); }); (t225339 * num(({ const Value t225338[] = {get(e_89774, NM(84), SITE(142957)), Value(16.0), Value(21.0)}; call(G.up3_4144, undefined, t225338, uint32_t(3)); }))); }));
}
// function 137050
Value w15662(const Call& c) { (void)c;     Value e_89895 = c[0]; 
return Value((equal(get(e_89895, NM(398), SITE(143359)), TX(2091)) ? 1.0 : (equal(get(e_89895, NM(398), SITE(143358)), TX(174)) ? 0.7 : 0.0)));
}
// function 137061
Value w15677(const Call& c) { Globals& G = *now_; (void)c;     Value e_89910 = c[0]; 
return Value((({ double t226304 = ({ Value t226303 = ({ const Value t226301 = get(e_89910, NM(1599), SITE(143401)); truthy(t226301) ? t226301 : ({ const Value t226300[] = {e_89910, TX(1856), TX(13549)}; call(G.at11_4146, undefined, t226300, uint32_t(3)); }); }); (num(t226303) * num(({ const Value t226302[] = {get(e_89910, NM(245), SITE(143402)), Value(1.0), Value(4.0)}; call(G.up3_4144, undefined, t226302, uint32_t(3)); }))); }); (t226304 * double(less(get(e_89910, NM(84), SITE(143403)), Value((-2.0)), 1))); }) * 0.9));
}
// function 137067
Value w15680(const Call& c) { (void)c;     Value e_89913 = c[0]; 
return Value(((equal(get(e_89913, NM(398), SITE(143415)), TX(144)) || equal(get(e_89913, NM(398), SITE(143416)), TX(1766))) ? 1.0 : (equal(get(e_89913, NM(398), SITE(143414)), TX(1400)) ? 0.5 : (equal(get(e_89913, NM(398), SITE(143413)), TX(645)) ? 0.8 : (truthy(get(e_89913, NM(398), SITE(143412))) ? 0.3 : 0.0)))));
}
// function 137243
Value w15793(const Call& c) { (void)c;     Value e_90034 = c[0]; 
return Value((({ Value t226941 = ({ const Value t226937 = e_90034; ({ const Value t226938[] = {TX(3111), TX(175), TX(40)}; invoke(t226937, NM(6), SITE(143737), t226938, uint32_t(3)); }); }); (num(t226941) * num(({ const Value t226939 = e_90034; ({ const Value t226940[] = {Value((-1.0)), Value(3.0)}; invoke(t226939, NM(357), SITE(143738), t226940, uint32_t(2)); }); }))); }) * 0.9));
}
// function 137274
Value w15821(const Call& c) { (void)c;     Value e_90062 = c[0]; 
return Value((({ double t227134 = ({ Value t227131 = ({ const Value t227126 = e_90062; ({ const Value t227127[] = {TX(40), TX(2031), TX(192)}; invoke(t227126, NM(6), SITE(143844), t227127, uint32_t(3)); }); }); (num(t227131) * num(({ Value t227130 = ({ const Value t227128 = e_90062; ({ const Value t227129[] = {Value((-4.0)), Value(1.0)}; invoke(t227128, NM(357), SITE(143845), t227129, uint32_t(2)); }); }); add(t227130, Value((0.12 * num(get(e_90062, NM(300), SITE(143846)))))); }))); }); (t227134 * num(add(Value(0.3), ({ const Value t227132 = e_90062; ({ const Value t227133[] = {Value(40.0), Value(220.0)}; invoke(t227132, NM(374), SITE(143847), t227133, uint32_t(2)); }); })))); }) * 1.1));
}
// function 137290
Value w15846(const Call& c) { (void)c;     Value e_90087 = c[0]; 
return Value(({ double t227326 = ({ Value t227323 = ({ Value t227321 = ({ Value t227320 = get(e_90087, NM(300), SITE(143946)); add(t227320, get(e_90087, NM(3473), SITE(143947))); }); add(t227321, Value((0.2 * num(get(e_90087, NM(231), SITE(143948)))))); }); (num(t227323) * (truthy(({ const Value t227322 = get(e_90087, NM(1309), SITE(143949)); truthy(t227322) ? t227322 : Value(less(get(e_90087, NM(83), SITE(143950)), Value(0.1), 1)); })) ? 1.0 : 0.35)); }); (t227326 * num(({ const Value t227324 = e_90087; ({ const Value t227325[] = {TX(3111), TX(47), TX(175)}; invoke(t227324, NM(6), SITE(143951), t227325, uint32_t(3)); }); }))); }));
}
// constructor 137302
Value w15859(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value host4_90101 = c[0]; Value t227397 = c[1]; if (t227397.undef()) t227397 = Value(object()); const Value t227398 = t227397; needObject(t227398); Value t227399 = get(t227398, NM(1251), SITE(143996)); if (t227399.undef()) t227399 = get(global(NM(39), SITE(143997)), NM(1251), SITE(143998)); Value random_90102 = t227399; Value t227400 = get(t227398, NM(1839), SITE(143999)); if (t227400.undef()) t227400 = null; Value log_90103 = t227400; 
(void)({ const Value t227401 = host4_90101; set(self, NM(94), t227401, SITE(144000)); t227401; });
(void)({ const Value t227402 = random_90102; set(self, NM(1250), t227402, SITE(144001)); t227402; });
(void)({ const Value t227403 = log_90103; set(self, NM(1839), t227403, SITE(144002)); t227403; });
(void)({ const Value t227404 = self; invoke(t227404, NM(161), SITE(144003), nullptr, uint32_t(0)); });
return self;
}
// murmur 137625
Value w15901(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kmh_90243 = c[0]; 
Value t_90244 = get(self, NM(104), SITE(144592)); Value e_90245 = get(self, NM(599), SITE(144593));
if (truthy(({ const Value t228038 = ({ const Value t228037 = ({ const bool t228036 = (less(t_90244, get(self, NM(59), SITE(144594)), 0) || less(kmh_90243, Value(40.0), 1)); t228036 ? Value(t228036) : get(e_90245, NM(432), SITE(144595)); }); truthy(t228037) ? t228037 : Value(less(get(self, NM(2646), SITE(144596)), t_90244, 1)); }); truthy(t228038) ? t228038 : Value(less(get(e_90245, NM(83), SITE(144597)), Value(0.35), 1)); }))) {
return undefined;
}
Value W8_90246 = Value(array());
double sum5_90247 = 0.0;
for (Keys t228039(G.VOX_4172); t228039.next();) { Value v2_90259 = t228039.now();
{
Value m4_90260 = element(element(G.VOX_4172, v2_90259), 7.0);
if (truthy(({ const Value t228043 = ({ const Value t228041 = ({ const Value t228040 = get(m4_90260, NM(1413), SITE(144598)); truthy(t228040) ? t228040 : get(m4_90260, NM(3494), SITE(144599)); }); truthy(t228041) ? t228041 : get(m4_90260, NM(3263), SITE(144600)); }); truthy(t228043) ? t228043 : Value(!truthy(({ const Value t228042 = get(m4_90260, NM(3497), SITE(144601)); truthy(t228042) ? t228042 : get(m4_90260, NM(889), SITE(144602)); }))); }))) {
continue;
}
double w_90261 = ({ double t228046 = std::sqrt(num(({ const Value t228044 = self; ({ const Value t228045[] = {v2_90259}; invoke(t228044, NM(1813), SITE(144603), t228045, uint32_t(1)); }); }))); (t228046 * (truthy(get(m4_90260, NM(889), SITE(144604))) ? 0.5 : 1.0)); });
if ((w_90261 > 0.1)) {
{
(void)({ const Value t228047 = W8_90246; ({ const Value t228048[] = {listed({v2_90259, Value(w_90261)})}; invoke(t228047, NM(5), SITE(144605), t228048, uint32_t(1)); }); });
(void)(sum5_90247 = (sum5_90247 + w_90261));
}
}
}
}
(void)({ const Value t228054 = add(t_90244, Value(({ double t228053 = ({ double t228051 = (({ double t228050 = (1.2 + (6.5 * Jpow(num(({ const Value t228049 = self; invoke(t228049, NM(1250), SITE(144606), nullptr, uint32_t(0)); })), 1.5))); (t228050 * (less(get(e_90245, NM(300), SITE(144607)), Value(0.5), 1) ? 2.0 : 1.0)); }) * 1.25); (t228051 * (1.0 + (2.5 * num(get(e_90245, NM(519), SITE(144608)))))); }); (t228053 / num(({ const Value t228052[] = {Value((sum5_90247 / 3.0)), Value(0.35), Value(1.0)}; call(G.lim4_4165, undefined, t228052, uint32_t(3)); }))); }))); set(self, NM(59), t228054, SITE(144609)); t228054; });
if (!truthy(lengthOf(W8_90246, SITE(144610)))) {
return undefined;
}
double q2_90248 = ({ Value t228056 = ({ const Value t228055 = self; invoke(t228055, NM(1250), SITE(144611), nullptr, uint32_t(0)); }); (num(t228056) * sum5_90247); }); Value v_90249 = element(element(W8_90246, 0.0), 0.0);
for (Walk t228057(W8_90246); t228057.next();) { const Value t228058 = listOf(t228057.now()); Value n3_90262 = element(t228058, 0.0); Value w_90263 = element(t228058, 1.0);
if (((q2_90248 = (q2_90248 - num(w_90263))) <= 0.0)) {
{
(void)(v_90249 = n3_90262);
break;
}
}
}
Value V3_90250 = ({ Value t228059 = G.VOX_4172; element(t228059, v_90249); }); Value m3_90251 = element(V3_90250, 7.0); Value old3_90252 = Value(function(w15902, "old3", 1, {t_90244, self}, 2)); Value L2_90253 = ({ const Value t228062 = ({ const Value t228060 = self; ({ const Value t228061[] = {v_90249}; invoke(t228060, NM(3496), SITE(144612), t228061, uint32_t(1)); }); }); ({ const Value t228063[] = {Value(function(w15903, "", 1, {old3_90252}, 2))}; invoke(t228062, NM(4), SITE(144613), t228063, uint32_t(1)); }); });
if (({ Value t228064 = lengthOf(L2_90253, SITE(144614)); less(t228064, Value((truthy(get(m3_90251, NM(1523), SITE(144615))) ? 1.0 : 3.0)), 0); })) {
return undefined;
}
Value k_90254 = element(L2_90253, double(i32(({ Value t228066 = ({ const Value t228065 = self; invoke(t228065, NM(1250), SITE(144616), nullptr, uint32_t(0)); }); (num(t228066) * num(lengthOf(L2_90253, SITE(144617)))); })) | i32(0.0))); double want_90255 = (13.0 + (13.0 * Jpow(num(({ const Value t228067 = self; invoke(t228067, NM(1250), SITE(144618), nullptr, uint32_t(0)); })), 1.4))); double z_90256 = ({ double t228070 = (truthy(get(m3_90251, NM(889), SITE(144619))) ? 3000.0 : 1300.0); Jmin(t228070, ({ Value t228069 = element(element(V3_90250, 2.0), 1.0); (num(t228069) * (1.1 + (1.6 * num(({ const Value t228068 = self; invoke(t228068, NM(1250), SITE(144620), nullptr, uint32_t(0)); }))))); })); }); Value x_90257 = ({ Value t228072 = get(self, NM(1716), SITE(144621)); add(t228072, Value((z_90256 * ((2.4 * num(({ const Value t228071 = self; invoke(t228071, NM(1250), SITE(144622), nullptr, uint32_t(0)); }))) - 1.2)))); }); double spl_90258 = Jmin(want_90255, num(({ const Value t228073 = self; ({ const Value t228074[] = {element(V3_90250, 1.0), x_90257, Value(z_90256), ({ const Value t228075 = get(m3_90251, NM(167), SITE(144623)); truthy(t228075) ? t228075 : Value(0.0); })}; invoke(t228073, NM(3501), SITE(144624), t228074, uint32_t(4)); }); })));
if ((spl_90258 < 11.0)) {
return undefined;
}
(void)({ const Value t228076 = get(self, NM(2704), SITE(144625)); ({ const Value t228077[] = {k_90254, t_90244}; invoke(t228076, NM(162), SITE(144626), t228077, uint32_t(2)); }); });
(void)({ const Value t228078 = get(self, NM(94), SITE(144627)); ({ const Value t228079[] = {made(SHAPE(2158), {k_90254, add(v_90249, TX(1385)), x_90257, Value(z_90256), ({ const Value t228080 = get(m3_90251, NM(167), SITE(144628)); truthy(t228080) ? t228080 : Value(0.0); }), Value(0.0), Value(spl_90258), Value((0.95 + (0.1 * num(({ const Value t228081 = self; invoke(t228081, NM(1250), SITE(144629), nullptr, uint32_t(0)); }))))), null})}; invoke(t228078, NM(869), SITE(144630), t228079, uint32_t(1)); }); });
(void)({ Value t228083; t228083 = ({ const Value t228084 = self; const Value t228085 = get(t228084, NM(1839), SITE(144631)); if (t228085.none()) goto L228082; ({ const Value t228086[] = {made(SHAPE(2159), {t_90244, k_90254, v_90249, Value(spl_90258), Value((num(x_90257) - num(get(self, NM(1716), SITE(144632))))), Value(z_90256), ({ const Value t228087 = get(self, NM(94), SITE(144633)); ({ const Value t228088[] = {k_90254}; invoke(t228087, NM(133), SITE(144634), t228088, uint32_t(1)); }); }), kmh_90243, Value(1.0)})}; call(t228085, t228084, t228086, uint32_t(1)); }); }); L228082: t228083; });
return undefined;
}
// start 138492
Value w15998(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_90638 = c[0]; 
bool own8_90639 = equal(get(p_90638, NM(1995), SITE(145909)), TX(197));

if (((!own8_90639 && less(get(p_90638, NM(3417), SITE(145910)), Value(2.0), 0)) && ({ Value t229441 = lengthOf(({ const Value t229439 = get(self, NM(1341), SITE(145911)); ({ const Value t229440[] = {Value(function(w16000, "", 1, {p_90638}, 2))}; invoke(t229439, NM(4), SITE(145912), t229440, uint32_t(1)); }); }), SITE(145913)); less(t229441, Value((truthy(f15999(p_90638)) ? 4.0 : 5.0)), 1); }))) {
return null;
}
Value v_90641 = made(SHAPE(2202), {get(p_90638, NM(117), SITE(145914)), p_90638, get(self, NM(104), SITE(145915)), ({ Value t229444 = get(self, NM(104), SITE(145916)); add(t229444, Value(({ Value t229443 = get(({ Value t229442 = get(self, NM(3385), SITE(145917)); element(t229442, get(p_90638, NM(117), SITE(145918))); }), NM(64), SITE(145919)); (num(t229443) / num(get(p_90638, NM(1569), SITE(145920)))); }))); })});
(void)({ const Value t229445 = get(self, NM(1341), SITE(145921)); ({ const Value t229446[] = {v_90641}; invoke(t229445, NM(5), SITE(145922), t229446, uint32_t(1)); }); });
(void)({ Value t229448; t229448 = ({ const Value t229449 = self; const Value t229450 = get(t229449, NM(1839), SITE(145923)); if (t229450.none()) goto L229447; ({ const Value t229451[] = {made(SHAPE(2203), {get(self, NM(104), SITE(145924)), get(p_90638, NM(117), SITE(145925)), get(p_90638, NM(883), SITE(145926)), get(p_90638, NM(1995), SITE(145927)), get(p_90638, NM(312), SITE(145928)), get(self, NM(1777), SITE(145929)), get(self, NM(183), SITE(145930)), Value(!!truthy(get(p_90638, NM(6), SITE(145931))))})}; call(t229450, t229449, t229451, uint32_t(1)); }); }); L229447: t229448; });
(void)({ const Value t229452 = self; ({ const Value t229453[] = {v_90641}; invoke(t229452, NM(2017), SITE(145932), t229453, uint32_t(1)); }); });
return v_90641;
}
// add10 138762
Value f16025(Value from3_90738, double len_90739, Value k2_90740, double tau_90741, double rise_90742, Value R3_90730, double n3_90731, Value G15_90732) { 
double q2_90743 = std::exp(((-1.0) / (num(R3_90730) * tau_90741)));
Value v_90744 = k2_90740;
{ double i_90745 = std::ceil((num(from3_90738) * num(R3_90730))); double j_90746 = 0.0; double m3_90747 = Jmin(n3_90731, (i_90745 + len_90739));
for (; (i_90745 < m3_90747); (i_90745 = (i_90745 + 1.0)), (j_90746 = (j_90746 + 1.0))) {
{
(void)({ const Value t229897 = G15_90732; const Value t229898 = Value(i_90745); const Value t229899 = element(t229897, t229898); const Value t229900 = add(t229899, ((j_90746 < rise_90742) ? Value((({ Value t229901 = v_90744; (num(t229901) * j_90746); }) / rise_90742)) : v_90744)); put(t229897, t229898, t229900); t229900; });
(void)(v_90744 = Value((num(v_90744) * q2_90743)));
}
} }
return undefined;
}
// function 138868
Value w16032(const Call& c) { (void)c;   const Value g_90784 = c.fn->held_()[0]; const Value s2_90783 = c.fn->held_()[1];   
{ try {
(void)({ const Value t230006 = g_90784; invoke(t230006, NM(3371), SITE(146505), nullptr, uint32_t(0)); });
(void)({ const Value t230007 = s2_90783; invoke(t230007, NM(3371), SITE(146506), nullptr, uint32_t(0)); });
}
 catch (Thrown& t230005) { (void)t230005; 
} }
return undefined;
}
// gain2 138975
Value f16045(Value c2_90835) { 
Value g2_90869 = ({ const Value t230198 = c2_90835; invoke(t230198, NM(3452), SITE(146647), nullptr, uint32_t(0)); });
(void)({ const double t230199 = 0.0; set(get(g2_90869, NM(603), SITE(146648)), NM(475), Value(t230199), SITE(146649)); t230199; });
return g2_90869;
}
// gain 139144
Value w16058(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((truthy(get(self, NM(81), SITE(146844))) ? ({ double t230392 = ({ double t230390 = Jpow(num(get(self, NM(401), SITE(146841))), 1.5); (t230390 * num(get(self, NM(2221), SITE(146842)))); }); (t230392 * num(element(({ Value t230391 = G.PLACE2_4197; element(t230391, get(self, NM(703), SITE(146843))); }), 0.0))); }) : 0.0));
}
// function 139158
Value w16061(const Call& c) { (void)c;   const Value m3_90926 = c.fn->held_()[0];  const Value t230427 = listOf(c[0]); Value style_90930 = element(t230427, 0.0); Value l_90931 = element(t230427, 1.0); 
return ({ const Value t230432 = ({ const Value t230430 = ({ const Value t230428 = global(NM(2), SITE(146880)); ({ const Value t230429[] = {l_90931}; invoke(t230428, NM(421), SITE(146881), t230429, uint32_t(1)); }); }); ({ const Value t230431[] = {Value(function(w16062, "", 1, {m3_90926}, 2))}; invoke(t230430, NM(4), SITE(146882), t230431, uint32_t(1)); }); }); ({ const Value t230433[] = {Value(function(w16063, "", 1, {style_90930, m3_90926}, 2))}; invoke(t230432, NM(41), SITE(146883), t230433, uint32_t(1)); }); });
}
// function 139524
Value w16138(const Call& c) { (void)c;     Value x_91158 = c[0]; 
return Value(!equal(x_91158, ({ 0.0; undefined; })));
}
// says 139842
Value w16161(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_91256 = c[0]; Value w_91257 = c[1]; 
Value T4_91258 = get(self, NM(2225), SITE(147782));
if (truthy(T4_91258)) {
(void)({ Value t231337 = get(T4_91258, NM(64), SITE(147783)); Value t231338 = ({ const Value t231331 = get(self, NM(150), SITE(147784)); ({ const Value t231332[] = {get(get(self, NM(1638), SITE(147785)), NM(0), SITE(147786))}; invoke(t231331, NM(90), SITE(147787), t231332, uint32_t(1)); }); }); double t231339 = ({ Value t231333 = get(get(self, NM(150), SITE(147788)), NM(33), SITE(147789)); (num(t231333) - (1.92 * num(get(get(self, NM(150), SITE(147790)), NM(117), SITE(147791))))); }); f4507(x_91256, t231337, t231338, t231339, w_91257, ({ Value t231336 = ({ const Value t231334[] = {Value((num(get(T4_91258, NM(104), SITE(147792))) * 4.0))}; call(G.clamp22_4218, undefined, t231334, uint32_t(1)); }); (num(t231336) * num(({ const Value t231335[] = {Value(((3.4 - num(get(T4_91258, NM(104), SITE(147793)))) * 6.0))}; call(G.clamp22_4218, undefined, t231335, uint32_t(1)); }))); }), undefined); });
}
return undefined;
}
// best 139848
Value w16162(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value l_91259 = ({ const Value t231342 = ({ const Value t231340 = listed({get(self, NM(2088), SITE(147794)), get(self, NM(1252), SITE(147795))}); ({ const Value t231341[] = {Value(function(w16163, "", 1, {}, 2))}; invoke(t231340, NM(41), SITE(147796), t231341, uint32_t(1)); }); }); ({ const Value t231343[] = {Value(function(w16164, "", 1, {}, 2))}; invoke(t231342, NM(332), SITE(147797), t231343, uint32_t(1)); }); });
if (!truthy(l_91259)) {
return null;
}
return ({ const Value t231344 = listed({Value(0.0), Value(1.0)}); ({ const Value t231345[] = {Value(function(w16166, "", 1, {l_91259}, 2))}; invoke(t231344, NM(41), SITE(147798), t231345, uint32_t(1)); }); });
}
// box10 139878
Value f16170(Value a2_91304, Value b_91305, Value c2_91306, Value d_91307, Value f3_91308, Value s3_91309, Value lw_91310, Value r_91311, Value x_91282) { Globals& G = *now_; if (missing(s3_91309)) s3_91309 = G.INK8_4221; if (missing(lw_91310)) lw_91310 = Value(1.0); if (missing(r_91311)) r_91311 = Value(1.5); 
(void)({ const Value t231710 = x_91282; invoke(t231710, NM(141), SITE(148012), nullptr, uint32_t(0)); });
if (truthy(get(x_91282, NM(1486), SITE(148013)))) { (void)({ const Value t231711 = x_91282; ({ const Value t231712[] = {a2_91304, b_91305, c2_91306, d_91307, r_91311}; invoke(t231711, NM(1486), SITE(148014), t231712, uint32_t(5)); }); });
 } else { (void)({ const Value t231713 = x_91282; ({ const Value t231714[] = {a2_91304, b_91305, c2_91306, d_91307}; invoke(t231713, NM(235), SITE(148015), t231714, uint32_t(4)); }); });
 }
if (truthy(f3_91308)) {
{
(void)({ const Value t231715 = f3_91308; set(x_91282, NM(49), t231715, SITE(148016)); t231715; });
(void)({ const Value t231716 = x_91282; invoke(t231716, NM(143), SITE(148017), nullptr, uint32_t(0)); });
}
}
if (truthy(s3_91309)) {
{
(void)({ const Value t231717 = s3_91309; set(x_91282, NM(140), t231717, SITE(148018)); t231717; });
(void)({ const Value t231718 = lw_91310; set(x_91282, NM(144), t231718, SITE(148019)); t231718; });
(void)({ const Value t231719 = x_91282; invoke(t231719, NM(145), SITE(148020), nullptr, uint32_t(0)); });
}
}
return undefined;
}
Value w16170(const Call& c) { (void)c; const Value x_91282 = c.fn->held_()[0]; return Value(f16170(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], x_91282)); }
// nm 140172
double f16179(Value kw_91411, Value r_91412) { 
return (((num(kw_91411) * 30000.0) / M_PI) / num(r_91412));
}
// function 142928
Value w16451(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value c2_92702 = c[0]; 
return ({ const Value t235568 = self; ({ const Value t235569[] = {c2_92702}; invoke(t235568, NM(18), SITE(151880), t235569, uint32_t(1)); }); });
}
// raw 142933
Value w16452(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_92703 = c[0]; Value code_92704 = c[1]; 
if (!truthy(code_92704)) {
return Value(0.0);
}
if (truthy(({ const Value t235570 = code_92704; ({ const Value t235571[] = {TX(25)}; invoke(t235570, NM(249), SITE(151881), t235571, uint32_t(1)); }); }))) {
return ({ const Value t235572 = global(NM(39), SITE(151882)); ({ Arr* t235573 = array(1); spread(t235573, ({ const Value t235575 = ({ const Value t235574[] = {code_92704}; call(G.codes_4305, undefined, t235574, uint32_t(1)); }); ({ const Value t235576[] = {Value(function(w16453, "", 1, {p_92703, self}, 2))}; invoke(t235575, NM(41), SITE(151883), t235576, uint32_t(1)); }); })); const Value t235573r = invoke(t235572, NM(260), SITE(151884), t235573->a, uint32_t(t235573->n)); keep(t235573); t235573r; }); });
}
if (equal(element(code_92704, 0.0), TX(562))) {
{
Value b_92709 = ({ Value t235579 = get(p_92703, NM(2428), SITE(151885)); element(t235579, num(({ const Value t235577 = code_92704; ({ const Value t235578[] = {Value(1.0)}; invoke(t235577, NM(197), SITE(151886), t235578, uint32_t(1)); }); }))); });
return (truthy(b_92709) ? ({ const Value t235580 = get(b_92709, NM(475), SITE(151887)); truthy(t235580) ? t235580 : Value((truthy(get(b_92709, NM(3614), SITE(151888))) ? 1.0 : 0.0)); }) : Value(0.0));
}
}
double i_92705 = num(({ const Value t235581 = code_92704; ({ const Value t235582[] = {Value(1.0), Value((-1.0))}; invoke(t235581, NM(197), SITE(151889), t235582, uint32_t(2)); }); })); Value v_92706 = ({ const Value t235583 = element(get(p_92703, NM(3645), SITE(151890)), i_92705); !t235583.none() ? t235583 : Value(0.0); }); Value r_92707 = ({ const Value t235584 = element(get(self, NM(438), SITE(151891)), i_92705); !t235584.none() ? t235584 : Value(0.0); });
return (truthy(({ const Value t235589 = code_92704; ({ const Value t235590[] = {TX(4436)}; invoke(t235589, NM(1040), SITE(151892), t235590, uint32_t(1)); }); })) ? ({ const Value t235585[] = {Value(({ double t235586 = (num(v_92706) - num(r_92707)); (t235586 / (1.0 - num(r_92707))); }))}; call(G.clamp27_4314, undefined, t235585, uint32_t(1)); }) : ({ const Value t235587[] = {Value(({ double t235588 = (num(r_92707) - num(v_92706)); (t235588 / num(add(Value(1.0), r_92707))); }))}; call(G.clamp27_4314, undefined, t235587, uint32_t(1)); }));
}
// function 143358
Value w16492(const Call& c) { (void)c;     Value n3_92817 = c[0]; Value x_92818 = c[1]; 
return add(n3_92817, get(x_92818, NM(1885), SITE(152227)));
}
// over19 144157
Value w16557(const Call& c) { Globals& G = *now_; (void)c;     Value i_92947 = c[0]; Value dist_92948 = c[1]; Value ground4_92949 = c[2]; 
return (truthy(({ const Value t236142 = ground4_92949; !truthy(t236142) ? t236142 : ({ Value t236140; t236140 = ({ const Value t236141 = element(G.T3_4349, i_92947); if (t236141.none()) goto L236139; get(t236141, NM(962), SITE(152352)); }); L236139: t236140; }); })) ? ({ const Value t236137[] = {get(element(G.T3_4349, i_92947), NM(962), SITE(152351)), (equal(ground4_92949, TX(13891)) ? TX(15) : ground4_92949), element(G.METRES_4422, dist_92948), made(SHAPE(2302), {(less(i_92947, Value(0.0), 0) ? ({ const Value t236138[] = {i_92947}; call(G.bodyOf_160, undefined, t236138, uint32_t(1)); }) : i_92947), Value(equal(ground4_92949, TX(13891)))})}; call(G.longer_6231, undefined, t236137, uint32_t(4)); }) : Value(1.0));
}
// nameOf 144219
Value w16575(const Call& c) { Globals& G = *now_; (void)c;     Value s2_92983 = c[0]; Value id_92984 = c[1]; 
return ({ const Value t236214 = ({ Value t236212; t236212 = ({ const Value t236213 = element(G.RIVALS_4387, id_92984); if (t236213.none()) goto L236211; get(t236213, NM(97), SITE(152406)); }); L236211: t236212; }); truthy(t236214) ? t236214 : id_92984; });
}
// text 144684
Value w16661(const Call& c) { (void)c;      
return TX(13939);
}
// function 144866
Value w16728(const Call& c) { Globals& G = *now_; (void)c;   const Value b_93172 = c.fn->held_()[0];  Value f3_93179 = c[0]; 
return Value((({ Value t236632 = get(element(G.FAULTS_4360, f3_93179), NM(505), SITE(152723)); (num(t236632) * num(({ const Value t236631 = element(b_93172, get(element(G.FAULTS_4360, f3_93179), NM(1736), SITE(152724))); truthy(t236631) ? t236631 : Value(0.0); }))); }) * 0.5));
}
// sponsor 145239
Value w16769(const Call& c) { Globals& G = *now_; (void)c;     Value s2_93321 = c[0]; Value k_93322 = c[1]; 
(void)({ const Value t237213[] = {s2_93321}; call(G.free2_4494, undefined, t237213, uint32_t(1)); });
Value o_93323 = ({ Value t237214 = get(s2_93321, NM(1853), SITE(153106)); element(t237214, num(k_93322)); });
(void)({ const Value t237215[] = {({ const Value t237216 = o_93323; !truthy(t237216) ? t237216 : Value(less(lengthOf(get(s2_93321, NM(1854), SITE(153107)), SITE(153108)), Value(2.0), 0)); }), TX(14066)}; call(G.need2_4493, undefined, t237215, uint32_t(2)); });
(void)({ const Value t237217 = get(s2_93321, NM(1854), SITE(153109)); ({ const Value t237218[] = {o_93323}; invoke(t237217, NM(5), SITE(153110), t237218, uint32_t(1)); }); });
(void)({ const Value t237219 = Value(array()); set(s2_93321, NM(1853), t237219, SITE(153111)); t237219; });
(void)f4660(s2_93321, get(o_93323, NM(616), SITE(153112)), TX(2965));
(void)({ const Value t237220[] = {s2_93321, glue({({ const Value t237221[] = {get(o_93323, NM(1484), SITE(153113))}; call(G.cap2_4397, undefined, t237221, uint32_t(1)); }), TX(14067), (truthy(({ const Value t237223 = regex(TX(14069), ""); ({ const Value t237224[] = {get(o_93323, NM(60), SITE(153116))}; invoke(t237223, NM(196), SITE(153117), t237224, uint32_t(1)); }); })) ? get(o_93323, NM(60), SITE(153114)) : add(TX(14068), ({ const Value t237222[] = {get(o_93323, NM(60), SITE(153115))}; call(G.low6_4398, undefined, t237222, uint32_t(1)); }))), TX(14070), get(o_93323, NM(850), SITE(153118)), TX(14071), ({ const Value t237225[] = {get(o_93323, NM(616), SITE(153119))}; call(G.money_4333, undefined, t237225, uint32_t(1)); }), TX(14072), ({ const Value t237226[] = {Value(({ Value t237227 = get(o_93323, NM(841), SITE(153120)); (num(t237227) - num(get(o_93323, NM(616), SITE(153121)))); }))}; call(G.money_4333, undefined, t237226, uint32_t(1)); }), TX(14073)})}; call(G.note_4400, undefined, t237220, uint32_t(2)); });
return undefined;
}
// stage 145523
Value w16793(const Call& c) { Globals& G = *now_; (void)c;     Value s2_93388 = c[0]; Value v_93389 = c[1]; 
Value e_93390 = get(s2_93388, NM(1934), SITE(153432));
(void)({ const Value t237597[] = {({ const Value t237598 = e_93390; !truthy(t237598) ? t237598 : Value(equal(get(e_93390, NM(1717), SITE(153433)), TX(3093))); }), TX(14004)}; call(G.need2_4493, undefined, t237597, uint32_t(2)); });
if (truthy(({ const bool t237599 = !looseEqual(v_93389, null); !t237599 ? Value(t237599) : get(e_93390, NM(1955), SITE(153434)); }))) {
(void)({ const Value t237600 = G.A2_4497; ({ const Value t237601[] = {s2_93388, v_93389}; invoke(t237600, NM(1956), SITE(153435), t237601, uint32_t(2)); }); });
}
(void)({ const Value t237602 = TX(2819); set(e_93390, NM(1000), t237602, SITE(153436)); t237602; });
(void)({ const Value t237603 = TX(501); set(e_93390, NM(1717), t237603, SITE(153437)); t237603; });
return undefined;
}
// partsText 145737
Value w16830(const Call& c) { Globals& G = *now_; (void)c;     Value l_93455 = c[0]; 
return (less(lengthOf(l_93455, SITE(153589)), Value(1.0), 1) ? ({ const Value t237750[] = {({ const Value t237753 = ({ const Value t237751 = l_93455; ({ const Value t237752[] = {Value(function(w16831, "", 1, {}, 2))}; invoke(t237751, NM(41), SITE(153587), t237752, uint32_t(1)); }); }); ({ const Value t237754[] = {TX(2701)}; invoke(t237753, NM(42), SITE(153588), t237754, uint32_t(1)); }); })}; call(G.cap2_4397, undefined, t237750, uint32_t(1)); }) : TX(26));
}
// ran 146631
Value w16857(const Call& c) { Globals& G = *now_; (void)c;     Value e_93517 = c[0]; 
Value l_93518 = ({ const Value t237866 = get(e_93517, NM(1839), SITE(153721)); ({ const Value t237867[] = {Value((-1.0))}; invoke(t237866, NM(6), SITE(153722), t237867, uint32_t(1)); }); });
return (truthy(l_93518) ? ({ Arr* t237868 = array(3); t237868->push(listed({TX(14202), (truthy(({ const Value t237870 = get(l_93518, NM(1449), SITE(153724)); truthy(t237870) ? t237870 : Value(!looseEqual(get(l_93518, NM(1954), SITE(153725)), null)); })) ? ({ const Value t237869[] = {get(l_93518, NM(1449), SITE(153723)), Value(3.0)}; call(G.sec4_4335, undefined, t237869, uint32_t(2)); }) : TX(3189))})); t237868->push(listed({TX(14203), (looseEqual(get(l_93518, NM(1954), SITE(153727)), null) ? TX(3189) : ({ const Value t237871[] = {get(l_93518, NM(1954), SITE(153726)), Value(3.0)}; call(G.sec4_4335, undefined, t237871, uint32_t(2)); }))})); spread(t237868, (truthy(get(l_93518, NM(1956), SITE(153729))) ? listed({listed({TX(14204), ({ const Value t237872[] = {get(l_93518, NM(1956), SITE(153728))}; call(G.sec4_4335, undefined, t237872, uint32_t(1)); })})}) : Value(array()))); Value{t237868}; }) : Value(array()));
}
// function 146782
Value w16951(const Call& c) { Globals& G = *now_; (void)c;   const Value f3_93708 = c.fn->held_()[0]; const Value c2_93671 = c.fn->held_()[1]; const Value k_93672 = c.fn->held_()[2]; const bool away3_93674 = truthy(c.fn->held_()[3]);  Value h4_93709 = c[0]; 
return ({ const Value t238811[] = {({ Value t238812 = element(made(SHAPE(2372), {TX(14488), TX(14489), TX(14490)}), f3_93708); add(t238812, (equal(h4_93709, TX(2726)) ? TX(26) : TX(14491))); }), listed({TX(4279), get(c2_93671, NM(1), SITE(154696)), f3_93708, h4_93709}), made(SHAPE(687), {({ const Value t238813[] = {get(c2_93671, NM(92), SITE(154697)), h4_93709}; call(G.finalPrice_4500, undefined, t238813, uint32_t(2)); }), Value((equal(h4_93709, TX(2726)) ? 1.0 : 0.0)), (truthy(({ const Value t238816 = ({ const Value t238815 = get(c2_93671, NM(1849), SITE(154699)); !truthy(t238815) ? t238815 : Value(equal(get(k_93672, NM(1848), SITE(154700)), f3_93708)); }); !truthy(t238816) ? t238816 : get(k_93672, NM(603), SITE(154701)); })) ? glue({TX(14492), ({ const Value t238814[] = {get(k_93672, NM(603), SITE(154698))}; call(G.sec4_4335, undefined, t238814, uint32_t(1)); }), TX(3187)}) : TX(14493)), (truthy(({ const bool t238817 = away3_93674; t238817 ? Value(t238817) : get(c2_93671, NM(1841), SITE(154702)); })) ? TX(2655) : TX(26))})}; call(G.ch_4550, undefined, t238811, uint32_t(3)); });
}
// add10 147005
bool f17026(Value k_93864, bool yes_93865, double need3_93866, Value n3_93857, double q2_93858) { 
(void)({ const Value t239369 = (yes_93865 ? add(({ const Value t239368 = element(n3_93857, k_93864); truthy(t239368) ? t239368 : Value(0.0); }), Value(q2_93858)) : Value(0.0)); put(n3_93857, k_93864, t239369); t239369; });
return less(element(n3_93857, k_93864), Value(need3_93866), 3);
}
// LOW 147199
Value w17060(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.LOW9_4581);
}
// lampOf 147200
Value w17061(const Call& c) { Globals& G = *now_; (void)c;      
return G.lampOf2_4584;
}
// function 147736
Value w17083(const Call& c) { Globals& G = *now_; (void)c;     Value c2_93984 = c[0]; 
Value d_93985 = ({ const Value t239659[] = {({ const Value t239660 = get(get(c2_93984, NM(64), SITE(155772)), NM(82), SITE(155773)); !t239660.none() ? t239660 : Value(14.0); })}; call(G.dayOf4_4573, undefined, t239659, uint32_t(1)); });
if (truthy(({ const bool t239661 = less(d_93985, Value(0.5), 0); t239661 ? Value(t239661) : get(get(c2_93984, NM(64), SITE(155774)), NM(468), SITE(155775)); }))) {
return undefined;
}
Value x_93986 = get(c2_93984, NM(0), SITE(155776)); Value w_93987 = get(get(get(c2_93984, NM(614), SITE(155777)), NM(6), SITE(155778)), NM(2077), SITE(155779)); Value X02_93988 = ({ const Value t239662 = c2_93984; ({ const Value t239663[] = {add(get(w_93987, NM(0), SITE(155780)), Value(0.1))}; invoke(t239662, NM(90), SITE(155781), t239663, uint32_t(1)); }); }); Value X12_93989 = ({ const Value t239664 = c2_93984; ({ const Value t239665[] = {({ Value t239666 = get(w_93987, NM(0), SITE(155782)); add(t239666, get(w_93987, NM(30), SITE(155783))); })}; invoke(t239664, NM(90), SITE(155784), t239665, uint32_t(1)); }); }); double Y_93990 = ({ Value t239669 = get(get(c2_93984, NM(2101), SITE(155785)), NM(67), SITE(155786)); (num(t239669) - ({ Value t239668 = ({ Value t239667 = get(w_93987, NM(33), SITE(155787)); add(t239667, get(w_93987, NM(167), SITE(155788))); }); (num(t239668) * num(get(get(c2_93984, NM(2101), SITE(155789)), NM(117), SITE(155790)))); })); }); Value k_93991 = get(get(c2_93984, NM(2101), SITE(155791)), NM(117), SITE(155792));
(void)({ const Value t239670 = glue({TX(14651), Value((0.1 * num(d_93985))), TX(76)}); set(x_93986, NM(49), t239670, SITE(155793)); t239670; });
(void)({ const Value t239671 = x_93986; invoke(t239671, NM(141), SITE(155794), nullptr, uint32_t(0)); });
(void)({ const Value t239672 = x_93986; ({ const Value t239673[] = {X02_93988, Value(Y_93990)}; invoke(t239672, NM(148), SITE(155795), t239673, uint32_t(2)); }); });
(void)({ const Value t239674 = x_93986; ({ const Value t239675[] = {X12_93989, Value(Y_93990)}; invoke(t239674, NM(147), SITE(155796), t239675, uint32_t(2)); }); });
(void)({ const Value t239676 = x_93986; ({ const Value t239677[] = {add(X12_93989, Value((1.5 * num(k_93991)))), get(get(c2_93984, NM(2101), SITE(155797)), NM(33), SITE(155798))}; invoke(t239676, NM(147), SITE(155799), t239677, uint32_t(2)); }); });
(void)({ const Value t239678 = x_93986; ({ const Value t239679[] = {add(X02_93988, Value((1.1 * num(k_93991)))), get(get(c2_93984, NM(2101), SITE(155800)), NM(33), SITE(155801))}; invoke(t239678, NM(147), SITE(155802), t239679, uint32_t(2)); }); });
(void)({ const Value t239680 = x_93986; invoke(t239680, NM(146), SITE(155803), nullptr, uint32_t(0)); });
(void)({ const Value t239681 = x_93986; invoke(t239681, NM(143), SITE(155804), nullptr, uint32_t(0)); });
{ double n3_93992 = 0.0;
for (; (n3_93992 < 16.0); (n3_93992 = (n3_93992 + 1.0))) {
{
const Value t239684 = listOf(({ Value t239683 = get(c2_93984, NM(104), SITE(155805)); f48(t239683, Value(0.024), Value(n3_93992), Value(13.0)); })); Value u_93993 = element(t239684, 0.0); Value r_93994 = element(t239684, 1.0); Value a2_93995 = ({ Value t239688 = ({ const Value t239685[] = {X02_93988, add(X12_93989, Value((1.2 * num(k_93991)))), ({ const Value t239686[] = {Value(1.0)}; call(r_93994, undefined, t239686, uint32_t(1)); })}; call(G.mix17_4576, undefined, t239685, uint32_t(3)); }); add(t239688, Value(((std::sin(({ double t239687 = (num(get(c2_93984, NM(104), SITE(155806))) * 0.3); (t239687 + n3_93992); })) * 0.06) * num(k_93991)))); });
(void)({ const Value t239689 = glue({TX(14652), Value((0.5 * std::sin((num(u_93993) * M_PI)))), TX(76)}); set(x_93986, NM(49), t239689, SITE(155807)); t239689; });
(void)({ const Value t239690 = x_93986; ({ const Value t239691[] = {a2_93995, ({ const Value t239692[] = {Value(Y_93990), get(get(c2_93984, NM(2101), SITE(155808)), NM(33), SITE(155809)), u_93993}; call(G.mix17_4576, undefined, t239692, uint32_t(3)); }), Value(1.1), Value(1.1)}; invoke(t239690, NM(243), SITE(155810), t239691, uint32_t(4)); }); });
}
} }
return undefined;
}
// function 148265
Value w17158(const Call& c) { (void)c;   const Value c2_94205 = c.fn->held_()[0];  Value p_94206 = c[0]; 
return ({ const Value t240259 = p_94206; ({ const Value t240260[] = {Value(0.17), Value(0.0), Value(function(w17159, "", 1, {c2_94205}, 2))}; invoke(t240259, NM(410), SITE(156374), t240260, uint32_t(3)); }); });
}
// function 150301
Value w17486(const Call& c) { Globals& G = *now_; (void)c;     Value p2_94877 = c[0]; 
return ({ const Value t241962[] = {p2_94877}; call(G.turbo_1358, undefined, t241962, uint32_t(1)); });
}
// function 150832
Value w17526(const Call& c) { (void)c;     Value c2_94990 = c[0]; 
return ({ const Value t242309 = c2_94990; ({ const Value t242310[] = {TX(3930), Value(function(w17527, "", 1, {c2_94990}, 2))}; invoke(t242309, NM(2107), SITE(157859), t242310, uint32_t(2)); }); });
}
// function 151030
Value w17562(const Call& c) { (void)c;   const Value a2_95068 = c.fn->held_()[0]; const Value t_95065 = c.fn->held_()[1]; const Value run9_95067 = c.fn->held_()[2]; const Value t1_95064 = c.fn->held_()[3];  Value p_95069 = c[0]; 
return ({ const Value t242523 = p_95069; ({ const Value t242524[] = {a2_95068, Value(0.0), Value(function(w17563, "", 1, {t_95065, run9_95067}, 2)), Value(0.0), Value((less(t_95065, t1_95064, 0) ? 1.0 : (-1.0))), Value(1.0)}; invoke(t242523, NM(410), SITE(158064), t242524, uint32_t(6)); }); });
}
// function 151091
Value w17580(const Call& c) { Globals& G = *now_; (void)c;     Value c2_95114 = c[0]; 
const Value t242660 = c2_95114; needObject(t242660); Value P14_95115 = get(t242660, NM(614), SITE(158153)); Value w_95116 = ({ const Value t242661[] = {TX(2726), get(P14_95115, NM(426), SITE(158154))}; construct(G.Way2_4614, t242661, uint32_t(2)); }); double x_95117 = (num(get(P14_95115, NM(110), SITE(158155))) - 0.7);
(void)({ const Value t242664 = ({ const Value t242662 = w_95116; ({ const Value t242663[] = {add(get(P14_95115, NM(168), SITE(158156)), Value(0.1)), Value(1.1)}; invoke(t242662, NM(898), SITE(158157), t242663, uint32_t(2)); }); }); ({ const Value t242665[] = {Value(1.0)}; invoke(t242664, NM(625), SITE(158158), t242665, uint32_t(1)); }); });
Value t0_95118 = get(w_95116, NM(104), SITE(158159));
(void)({ const Value t242682 = ({ const Value t242680 = ({ const Value t242678 = ({ const Value t242676 = ({ const Value t242674 = ({ const Value t242672 = ({ const Value t242670 = ({ const Value t242668 = ({ const Value t242666 = w_95116; ({ const Value t242667[] = {TX(916), Value(1.1)}; invoke(t242666, NM(902), SITE(158160), t242667, uint32_t(2)); }); }); ({ const Value t242669[] = {Value(x_95117), Value(1.2)}; invoke(t242668, NM(898), SITE(158161), t242669, uint32_t(2)); }); }); ({ const Value t242671[] = {Value(1.0)}; invoke(t242670, NM(625), SITE(158162), t242671, uint32_t(1)); }); }); ({ const Value t242673[] = {TX(1105), Value(1.2)}; invoke(t242672, NM(902), SITE(158163), t242673, uint32_t(2)); }); }); ({ const Value t242675[] = {TX(1049), Value(3.8), made(SHAPE(840), {made(SHAPE(889), {listed({Value(0.42), Value((-0.24))})})})}; invoke(t242674, NM(902), SITE(158164), t242675, uint32_t(3)); }); }); ({ const Value t242677[] = {TX(752), Value(1.4)}; invoke(t242676, NM(902), SITE(158165), t242677, uint32_t(2)); }); }); ({ const Value t242679[] = {TX(782), Value(2.0)}; invoke(t242678, NM(902), SITE(158166), t242679, uint32_t(2)); }); }); ({ const Value t242681[] = {get(P14_95115, NM(426), SITE(158167)), Value(1.1)}; invoke(t242680, NM(898), SITE(158168), t242681, uint32_t(2)); }); }); invoke(t242682, NM(65), SITE(158169), nullptr, uint32_t(0)); });
return made(SHAPE(2415), {get(w_95116, NM(104), SITE(158170)), Value(array()), listed({listed({add(t0_95118, Value((M_PI / 9.0))), TX(14988), Value((-5.0)), Value(0.45)})}), Value(function(w17581, "at", 1, {t0_95118, w_95116, P14_95115}, 2))});
}
// function 151120
Value w17591(const Call& c) { Globals& G = *now_; (void)c;     Value c2_95141 = c[0]; 
const Value t242753 = c2_95141; needObject(t242753); Value P14_95142 = get(t242753, NM(614), SITE(158219)); double x_95143 = (num(get(P14_95142, NM(426), SITE(158220))) - 0.92); Value g_95144 = ({ const Value t242754[] = {TX(4084), ({ const Value t242755[] = {P14_95142}; call(G.door3_4764, undefined, t242755, uint32_t(1)); })}; construct(G.Way2_4614, t242754, uint32_t(2)); }); Value h4_95145 = ({ const Value t242756[] = {TX(2726), get(P14_95142, NM(426), SITE(158221))}; construct(G.Way2_4614, t242756, uint32_t(2)); });
(void)({ const Value t242759 = ({ const Value t242757 = g_95144; ({ const Value t242758[] = {Value(x_95143), Value(0.85), made(SHAPE(101), {TX(242), TX(3992)})}; invoke(t242757, NM(898), SITE(158222), t242758, uint32_t(3)); }); }); ({ const Value t242760[] = {Value(1.0)}; invoke(t242759, NM(625), SITE(158223), t242760, uint32_t(1)); }); });
Value t0_95146 = get(g_95144, NM(104), SITE(158224));
(void)({ const Value t242768 = ({ const Value t242765 = ({ const Value t242763 = ({ const Value t242761 = g_95144; ({ const Value t242762[] = {TX(909), Value(2.6), made(SHAPE(101), {TX(242), TX(3992)})}; invoke(t242761, NM(902), SITE(158225), t242762, uint32_t(3)); }); }); ({ const Value t242764[] = {TX(1044), Value(2.4)}; invoke(t242763, NM(902), SITE(158226), t242764, uint32_t(2)); }); }); ({ const Value t242766[] = {({ const Value t242767[] = {P14_95142}; call(G.door3_4764, undefined, t242767, uint32_t(1)); }), Value(1.0)}; invoke(t242765, NM(898), SITE(158227), t242766, uint32_t(2)); }); }); ({ const Value t242769[] = {Value(1.0)}; invoke(t242768, NM(65), SITE(158228), t242769, uint32_t(1)); }); });
(void)({ const Value t242778 = ({ const Value t242776 = ({ const Value t242774 = ({ const Value t242772 = ({ const Value t242770 = h4_95145; ({ const Value t242771[] = {Value((num(t0_95146) - 0.2))}; invoke(t242770, NM(915), SITE(158229), t242771, uint32_t(1)); }); }); ({ const Value t242773[] = {Value((-1.0))}; invoke(t242772, NM(625), SITE(158230), t242773, uint32_t(1)); }); }); ({ const Value t242775[] = {TX(3679), Value(2.9), made(SHAPE(840), {made(SHAPE(1316), {Value(0.9), Value(0.1), listed({Value(0.38), Value((-0.24))}), listed({Value(0.36), Value((-0.28))}), listed({listed({Value(0.1), Value(0.0)}), listed({Value((-0.08)), Value(0.0)})})})})}; invoke(t242774, NM(902), SITE(158231), t242775, uint32_t(3)); }); }); ({ const Value t242777[] = {TX(919), Value(3.4), made(SHAPE(101), {TX(242), TX(3992)})}; invoke(t242776, NM(902), SITE(158232), t242777, uint32_t(3)); }); }); invoke(t242778, NM(65), SITE(158233), nullptr, uint32_t(0)); });
return made(SHAPE(2443), {({ const Value t242779[] = {g_95144, h4_95145}; call(G.longest_4615, undefined, t242779, uint32_t(2)); }), listed({listed({add(t0_95146, Value(0.2)), TX(4084), TX(14989)})}), listed({listed({add(t0_95146, Value(2.7)), TX(974), Value((-2.0)), Value(0.3)})}), TX(4360), Value(function(w17592, "at", 1, {h4_95145, g_95144}, 2))});
}
// function 151153
Value w17604(const Call& c) { (void)c;      
return Value(1.0);
}
// function 151375
Value w17629(const Call& c) { (void)c;   const bool truck3_95204 = truthy(c.fn->held_()[0]); const Value shop2_95192 = c.fn->held_()[1];  Value p2_95231 = c[0]; 
(void)({ const Value t243049 = p2_95231; ({ const Value t243050[] = {Value(1.18), Value(0.0), Value(function(w17630, "", 1, {Value(truck3_95204), shop2_95192}, 2))}; invoke(t243049, NM(410), SITE(158373), t243050, uint32_t(3)); }); });
if (equal(get(get(shop2_95192, NM(529), SITE(158374)), NM(1855), SITE(158375)), TX(2500))) {
{
(void)({ const Value t243051 = p2_95231; ({ const Value t243052[] = {Value((-2.05)), Value(0.0), Value(function(w17633, "", 1, {}, 2))}; invoke(t243051, NM(410), SITE(158376), t243052, uint32_t(3)); }); });
(void)({ const Value t243053 = p2_95231; ({ const Value t243054[] = {Value((-1.62)), Value(0.0), Value(function(w17634, "", 1, {}, 2))}; invoke(t243053, NM(410), SITE(158377), t243054, uint32_t(3)); }); });
}
} else {
if (equal(get(get(shop2_95192, NM(529), SITE(158378)), NM(1855), SITE(158379)), TX(4139))) {
(void)({ const Value t243055 = p2_95231; ({ const Value t243056[] = {Value((-1.95)), Value(0.0), Value(function(w17635, "", 1, {}, 2))}; invoke(t243055, NM(410), SITE(158380), t243056, uint32_t(3)); }); });
} else {
if (!truck3_95204) {
(void)({ const Value t243057 = p2_95231; ({ const Value t243058[] = {Value((-1.95)), Value(0.0), Value(function(w17636, "", 1, {}, 2))}; invoke(t243057, NM(410), SITE(158381), t243058, uint32_t(3)); }); });
}
}
}
return undefined;
}
// function 151651
Value w17672(const Call& c) { Globals& G = *now_; (void)c;   const Value what_95367 = c.fn->held_()[0]; const Value t_95364 = c.fn->held_()[1];  Value p2_95372 = c[0]; 
(void)({ const Value t243459[] = {p2_95372, listed({Value(0.0), Value(0.0)}), listed({Value((-0.2)), Value((-0.32))})}; call(G.chain_1362, undefined, t243459, uint32_t(3)); });
(void)({ const Value t243460[] = {p2_95372, listed({Value(0.0), Value(0.0)}), listed({Value(0.2), Value((-0.32))})}; call(G.chain_1362, undefined, t243460, uint32_t(3)); });
(void)({ const Value t243461 = p2_95372; ({ const Value t243462[] = {Value(0.0), Value((-1.38)), Value(function(w17673, "", 1, {what_95367}, 2)), Value((0.04 * std::sin((num(t_95364) * 2.2))))}; invoke(t243461, NM(410), SITE(158630), t243462, uint32_t(4)); }); });
return undefined;
}
// view 151701
Value w17690(const Call& c) { Globals& G = *now_; (void)c;   const double a2_95419 = num(c.fn->held_()[0]);  Value t_95425 = c[0]; 
return listed({Value((a2_95419 + 0.9)), Value(1.15), ({ const Value t243567[] = {Value(1.35), Value(1.6), ({ const Value t243568[] = {t_95425, Value(0.0), Value(5.0)}; call(G.S19_4773, undefined, t243568, uint32_t(3)); })}; call(G.mix25_4768, undefined, t243567, uint32_t(3)); })});
}
// side6 152569
Value w17751(const Call& c) { (void)c;     Value G15_95581 = c[0]; 
return Value((truthy(get(G15_95581, NM(530), SITE(158838))) ? (-1.0) : 1.0));
}
// at 153448
Value w17857(const Call& c) { (void)c;   const Value h4_95858 = c.fn->held_()[0]; const Value k_95857 = c.fn->held_()[1];  Value t_95861 = c[0]; 
return made(SHAPE(2426), {({ const Value t244444 = h4_95858; ({ const Value t244445[] = {t_95861}; invoke(t244444, NM(6), SITE(159332), t244445, uint32_t(1)); }); }), listed({({ const Value t244446 = k_95857; ({ const Value t244447[] = {t_95861}; invoke(t244446, NM(6), SITE(159333), t244447, uint32_t(1)); }); })})});
}
// function 153999
Value w17943(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
if (truthy(get(global(NM(31), SITE(159819)), NM(931), SITE(159820)))) {
(void)({ const Value t245005 = self; invoke(t245005, NM(3770), SITE(159821), nullptr, uint32_t(0)); });
}
return undefined;
}
// function 154309
Value w17986(const Call& c) { (void)c;   const Value x_96191 = c.fn->held_()[0];   
(void)eraseName(x_96191, NM(53));
return undefined;
}
// act 154374
Value w17992(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_96212 = c[0]; Value t245543 = c[1]; if (t245543.undef()) t245543 = Value(object()); Value o_96213 = t245543; 
if (((equal(id_96212, TX(3928)) && equal(get(self, NM(398), SITE(160331)), TX(2730))) && !truthy(({ const Value t245544 = Value(toStr(get(get(self, NM(529), SITE(160332)), NM(1002), SITE(160333)))); ({ const Value t245545[] = {TX(4207)}; invoke(t245544, NM(331), SITE(160334), t245545, uint32_t(1)); }); })))) {
(void)({ Value t245549 = get(self, NM(2376), SITE(160341)); ({ const Value t245548 = made(SHAPE(2495), {get(get(self, NM(529), SITE(160335)), NM(92), SITE(160336)), ({ const Value t245546 = get(get(self, NM(529), SITE(160337)), NM(1002), SITE(160338)); truthy(t245546) ? t245546 : Value(0.0); }), ({ const Value t245547 = get(get(self, NM(529), SITE(160339)), NM(1325), SITE(160340)); truthy(t245547) ? t245547 : Value(0.0); })}); set(t245549, NM(459), t245548, SITE(160342)); t245548; }); });
}
Value go4_96214 = Value(function(w17993, "go4", 0, {o_96213, self}, 2));
if ((!truthy(get(self, NM(2262), SITE(160343))) || !truthy(get(self, NM(398), SITE(160344))))) {
{
(void)call(go4_96214, undefined, nullptr, uint32_t(0));
return null;
}
}
Value a2_96215 = f5512(id_96212, ({ Obj* t245550 = object(7); t245550->put(NM(404), get(self, NM(404), SITE(160345))); t245550->put(NM(889), ({ const Value t245551[] = {get(self, NM(398), SITE(160346))}; call(G.HOST_4904, undefined, t245551, uint32_t(1)); })); t245550->put(NM(398), get(self, NM(398), SITE(160347))); t245550->put(NM(1340), ({ const Value t245552[] = {get(self, NM(398), SITE(160348))}; call(G.VOICE3_4905, undefined, t245552, uint32_t(1)); })); t245550->put(NM(529), get(self, NM(529), SITE(160349))); t245550->put(NM(1002), ({ const Value t245553 = get(get(self, NM(529), SITE(160350)), NM(1002), SITE(160351)); truthy(t245553) ? t245553 : Value(0.0); })); copyInto(t245550, o_96213); Value{t245550}; })); Value week2_96216 = ({ const Value t245554 = get(get(self, NM(529), SITE(160352)), NM(1325), SITE(160353)); truthy(t245554) ? t245554 : Value(0.0); }); bool again3_96217 = equal(({ Value t245557 = ({ const Value t245556 = get(self, NM(2376), SITE(160356)); Value t245555 = get(t245556, NM(3781), SITE(160354)); if (!truthy(t245555)) { t245555 = Value(object()); set(t245556, NM(3781), t245555, SITE(160355)); } t245555; }); element(t245557, add(get(self, NM(398), SITE(160357)), id_96212)); }), week2_96216); bool short_96218 = (!truthy(get(a2_96215, NM(356), SITE(160358))) && (again3_96217 || equal(get(self, NM(2262), SITE(160359)), Value(1.0))));
(void)({ Value t245559 = get(get(self, NM(2376), SITE(160360)), NM(3781), SITE(160361)); ({ const Value t245558 = week2_96216; put(t245559, add(get(self, NM(398), SITE(160362)), id_96212), t245558); t245558; }); });
(void)({ const Value t245560 = self; invoke(t245560, NM(54), SITE(160363), nullptr, uint32_t(0)); });
(void)({ const Value t245561 = null; set(self, NM(2015), t245561, SITE(160364)); t245561; });
(void)({ const Value t245562 = null; set(self, NM(1939), t245562, SITE(160365)); t245562; });
(void)({ const Value t245563 = self; invoke(t245563, NM(513), SITE(160366), nullptr, uint32_t(0)); });
Value lines3_96219 = ({ const Value t245566 = ({ const Value t245564 = get(a2_96215, NM(213), SITE(160367)); ({ const Value t245565[] = {Value(function(w17994, "", 1, {self}, 2))}; invoke(t245564, NM(41), SITE(160368), t245565, uint32_t(1)); }); }); ({ const Value t245567[] = {Value(function(w17995, "", 1, {}, 2))}; invoke(t245566, NM(4), SITE(160369), t245567, uint32_t(1)); }); });
if ((equal(id_96212, TX(2586)) && equal(get(self, NM(398), SITE(160370)), TX(2732)))) {
(void)({ const Value t245568 = lines3_96219; ({ const Value t245569[] = {listed({Value(12.0), TX(934), TX(15175)})}; invoke(t245568, NM(5), SITE(160371), t245569, uint32_t(1)); }); });
}
if (truthy(get(o_96213, NM(527), SITE(160372)))) {
{
Value own8_96224 = ({ const Value t245570 = lines3_96219; ({ const Value t245571[] = {Value(function(w17996, "", 1, {self}, 2))}; invoke(t245570, NM(4), SITE(160373), t245571, uint32_t(1)); }); });
(void)({ const double t245572 = 0.0; set(lines3_96219, NM(7), Value(t245572), SITE(160374)); t245572; });
(void)({ const Value t245573 = lines3_96219; ({ Arr* t245574 = array(1); spread(t245574, own8_96224); const Value t245574r = invoke(t245573, NM(5), SITE(160375), t245574->a, uint32_t(t245574->n)); keep(t245574); t245574r; }); });
}
}
(void)({ const Value t245577 = ({ Obj* t245575 = object(9); copyInto(t245575, a2_96215); t245575->put(NM(527), get(o_96213, NM(527), SITE(160376))); t245575->put(NM(80), (short_96218 ? element(get(a2_96215, NM(77), SITE(160377)), 0.0) : Value(0.0))); t245575->put(NM(484), (short_96218 ? element(get(a2_96215, NM(77), SITE(160378)), 1.0) : get(a2_96215, NM(11), SITE(160379)))); t245575->put(NM(213), lines3_96219); t245575->put(NM(832), Value(0.0)); t245575->put(NM(898), go4_96214); t245575->put(NM(37), ({ const bool t245576 = equal(get(self, NM(398), SITE(160380)), TX(2730)); !t245576 ? Value(t245576) : get(o_96213, NM(37), SITE(160381)); })); t245575->put(NM(94), o_96213); Value{t245575}; }); set(self, NM(311), t245577, SITE(160382)); t245577; });
(void)({ Value t245579 = get(self, NM(311), SITE(160385)); ({ const Value t245578 = get(get(self, NM(311), SITE(160383)), NM(80), SITE(160384)); set(t245579, NM(832), t245578, SITE(160386)); t245578; }); });
if (truthy(({ const Value t245580 = get(a2_96215, NM(296), SITE(160387)); !truthy(t245580) ? t245580 : get(self, NM(424), SITE(160388)); }))) {
(void)({ const Value t245581 = global(NM(2), SITE(160389)); ({ const Value t245582[] = {get(self, NM(1326), SITE(160390)), ({ const Value t245583 = self; ({ const Value t245584[] = {get(self, NM(296), SITE(160391))}; invoke(t245583, NM(238), SITE(160392), t245584, uint32_t(1)); }); }), made(SHAPE(272), {Value(true)})}; invoke(t245581, NM(406), SITE(160393), t245582, uint32_t(3)); }); });
}
return get(self, NM(311), SITE(160394));
}
// at13 155617
Value w18207(const Call& c) { (void)c;     Value d_96808 = c[0]; Value o_96809 = c[1]; 
return ({ Obj* t247343 = object(6); t247343->put(NM(92), get(d_96808, NM(92), SITE(162054))); t247343->put(NM(1002), get(d_96808, NM(1002), SITE(162055))); t247343->put(NM(1826), get(d_96808, NM(1826), SITE(162056))); t247343->put(NM(1325), get(d_96808, NM(1325), SITE(162057))); t247343->put(NM(398), TX(2185)); copyInto(t247343, o_96809); Value{t247343}; });
}
// sounds 155698
Value w18223(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Film_96823 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_96832 = c[0]; Value info_96833 = c[1]; 
Value f3_96834 = ({ const Value t247401[] = {null}; construct(_Film_96823->v, t247401, uint32_t(1)); }); Value l_96835 = ({ const Value t247402[] = {(equal(get(q2_96832, NM(398), SITE(162122)), TX(2730)) ? listed({TX(3936), TX(15293), TX(1122)}) : Value(array()))}; construct(global(NM(433), SITE(162123)), t247402, uint32_t(1)); });
{ try {
(void)({ const Value t247404 = f3_96834; ({ const Value t247405[] = {({ Obj* t247406 = object(2); copyInto(t247406, q2_96832); t247406->put(NM(3233), info_96833); Value{t247406}; })}; invoke(t247404, NM(1015), SITE(162124), t247405, uint32_t(1)); }); });
(void)({ const Value t247407 = f3_96834; ({ const Value t247408[] = {Value(440.0), Value(330.0)}; invoke(t247407, NM(3644), SITE(162125), t247408, uint32_t(2)); }); });
for (Walk t247409(({ const Value t247414 = get(({ const Value t247410 = q2_96832; ({ const Value t247411[] = {({ Obj* t247412 = object(3); copyInto(t247412, ({ const Value t247413 = f3_96834; invoke(t247413, NM(3433), SITE(162126), nullptr, uint32_t(0)); })); t247412->put(NM(398), get(q2_96832, NM(398), SITE(162127))); t247412->put(NM(529), get(f3_96834, NM(529), SITE(162128))); Value{t247412}; })}; invoke(t247410, NM(869), SITE(162129), t247411, uint32_t(1)); }); }), NM(2083), SITE(162130)); truthy(t247414) ? t247414 : Value(array()); })); t247409.next();) { Value c2_96836 = t247409.now();
(void)({ const Value t247415 = l_96835; ({ const Value t247416[] = {element(c2_96836, 1.0)}; invoke(t247415, NM(437), SITE(162131), t247416, uint32_t(1)); }); });
}
}
 catch (Thrown& t247403) { (void)t247403; Value e_96837 = t247403.v;
(void)({ const Value t247417 = global(NM(2184), SITE(162132)); ({ const Value t247418[] = {TX(4366), e_96837}; invoke(t247417, NM(58), SITE(162133), t247418, uint32_t(2)); }); });
} }
return l_96835;
}
// walkRound 155831
Value w18245(const Call& c) { Globals& G = *now_; (void)c;     Value s2_96870 = c[0]; Value id_96871 = c[1]; 
Value l_96872 = ({ const Value t247636 = get(s2_96870, NM(1691), SITE(162314)); ({ const Value t247637[] = {Value(function(w18246, "", 1, {id_96871}, 2))}; invoke(t247636, NM(332), SITE(162315), t247637, uint32_t(1)); }); });
return (truthy(l_96872) ? made(SHAPE(895), {TX(72), ({ const Value t247638[] = {s2_96870, l_96872, G.coatOf_4413, G.ADVERTS_4962}; call(G.dataOf_4937, undefined, t247638, uint32_t(4)); })}) : null);
}
// st2 156558
Value w18347(const Call& c) { Globals& G = *now_; (void)c;     Value t_97338 = c[0]; Value a2_97339 = c[1]; Value b_97340 = c[2]; 
return ({ const Value t248728[] = {Value(({ double t248729 = (num(t_97338) - num(a2_97339)); (t248729 / (num(b_97340) - num(a2_97339))); }))}; call(G.ease24_5026, undefined, t248728, uint32_t(1)); });
}
// busy 157611
Value w18479(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((!!truthy(get(self, NM(614), SITE(164149))) && ({ Value t250192 = get(self, NM(104), SITE(164150)); less(t250192, get(get(self, NM(614), SITE(164151)), NM(65), SITE(164152)), 0); })));
}
// begin 157614
Value w18480(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_97910 = c[0]; Value P14_97911 = c[1]; Value runs4_97912 = c[2]; 
(void)({ const Value t250193 = d_97910; set(self, NM(766), t250193, SITE(164153)); t250193; });
(void)({ const Value t250194 = P14_97911; set(self, NM(614), t250194, SITE(164154)); t250194; });
(void)({ const Value t250196 = (truthy(({ const Value t250195 = runs4_97912; !truthy(t250195) ? t250195 : Value(!truthy(get(self, NM(502), SITE(164156)))); })) ? Value(0.0) : get(P14_97911, NM(65), SITE(164155))); set(self, NM(104), t250196, SITE(164157)); t250196; });
(void)({ const double t250197 = 0.0; set(self, NM(3430), Value(t250197), SITE(164158)); t250197; });
(void)({ const Value t250198 = get(P14_97911, NM(2017), SITE(164159)); ({ const Value t250199[] = {Value(function(w18481, "", 2, {}, 2))}; invoke(t250198, NM(21), SITE(164160), t250199, uint32_t(1)); }); });
(void)({ const Value t250200 = null; set(self, NM(67), t250200, SITE(164161)); t250200; });
(void)({ const bool t250201 = true; set(self, NM(1254), Value(t250201), SITE(164162)); t250201; });
(void)({ const Value t250202 = self; invoke(t250202, NM(2180), SITE(164163), nullptr, uint32_t(0)); });
return undefined;
}
// function 158391
Value w18582(const Call& c) { (void)c;   const Value n3_98348 = c.fn->held_()[0]; const Value t_98345 = c.fn->held_()[1]; const Value rate_98349 = c.fn->held_()[2]; const Value seed2_98355 = c.fn->held_()[3]; const Value way2_98353 = c.fn->held_()[4]; const Value up6_98354 = c.fn->held_()[5]; const Value size2_98350 = c.fn->held_()[6]; const Value col_98351 = c.fn->held_()[7]; const Value al_98352 = c.fn->held_()[8];  Value x_98356 = c[0]; Value k_98357 = c[1]; 
{ double i_98358 = 0.0;
for (; less(Value(i_98358), n3_98348, 0); (i_98358 = (i_98358 + 1.0))) {
{
const Value t251307 = listOf(f48(t_98345, rate_98349, Value(i_98358), seed2_98355)); Value u_98359 = element(t251307, 0.0); Value r_98360 = element(t251307, 1.0);
(void)({ double t251311 = (({ double t251309 = (num(way2_98353) * num(u_98359)); (t251309 + (0.12 * (num(({ const Value t251308[] = {Value(1.0)}; call(r_98360, undefined, t251308, uint32_t(1)); })) - 0.5))); }) * num(k_98357)); double t251312 = ((-(num(up6_98354) * num(u_98359))) * num(k_98357)); double t251313 = ((num(size2_98350) * num(add(Value(0.35), u_98359))) * num(k_98357)); double t251314 = ({ double t251310 = (num(al_98352) * Jmin(1.0, (num(u_98359) * 6.0))); (t251310 * (1.0 - num(u_98359))); }); f55(x_98356, Value(t251311), Value(t251312), t251313, col_98351, Value(t251314), Value(i_98358)); });
}
} }
return undefined;
}
// function 158753
Value w18630(const Call& c) { Globals& G = *now_; (void)c;   const double f3_98551 = num(c.fn->held_()[0]);  Value p2_98552 = c[0]; 
(void)({ const Value t251834 = p2_98552; ({ const Value t251835[] = {Value(0.0), Value(0.0), Value(0.5), Value(0.5), TX(15816), G.INK21_5095, Value(0.004)}; invoke(t251834, NM(108), SITE(165143), t251835, uint32_t(7)); }); });
(void)({ const Value t251836 = p2_98552; ({ const Value t251837[] = {Value(0.25), Value(0.27), Value(function(w18631, "", 1, {}, 2))}; invoke(t251836, NM(410), SITE(165144), t251837, uint32_t(3)); }); });
(void)({ const Value t251838 = p2_98552; ({ const Value t251839[] = {Value(0.05), Value(0.2), Value(0.4), Value(0.22), TX(1618), G.INK21_5095}; invoke(t251838, NM(108), SITE(165145), t251839, uint32_t(6)); }); });
(void)({ const Value t251840 = p2_98552; ({ const Value t251841[] = {Value(0.25), Value(0.21), Value(function(w18633, "", 1, {}, 2)), Value(0.0), Value(0.3), Value(0.3)}; invoke(t251840, NM(410), SITE(165146), t251841, uint32_t(6)); }); });
(void)({ const Value t251842[] = {p2_98552, Value(0.05), Value(0.16), Value(0.4), Value(3.0)}; call(G.lines2_5127, undefined, t251842, uint32_t(5)); });
{ double i_98555 = 0.0;
for (; (i_98555 < 8.0); (i_98555 = (i_98555 + 1.0))) {
if ((!(i_98555 == 2.0) && !(i_98555 == 5.0))) {
(void)({ const Value t251844 = p2_98552; ({ const Value t251845[] = {Value((0.0 + (i_98555 * 0.0625))), Value(0.0), Value(function(w18634, "", 1, {}, 2)), Value((f3_98551 * num(add(Value(0.6), ({ const Value t251846[] = {Value(i_98555), Value(5.0)}; call(G.hash_29, undefined, t251846, uint32_t(2)); })))))}; invoke(t251844, NM(410), SITE(165147), t251845, uint32_t(4)); }); });
}
} }
(void)({ const Value t251847 = p2_98552; ({ const Value t251848[] = {Value(0.25), Value(0.485), Value(0.014), TX(15776), G.INK21_5095, Value(0.004)}; invoke(t251847, NM(94), SITE(165148), t251848, uint32_t(6)); }); });
return undefined;
}
// dog 159099
Value w18692(const Call& c) { (void)c;     Value q2_98699 = c[0]; 
return made(SHAPE(2588), {Value(7.6), Value(0.3), Value(9.4), Value(3.9), listed({Value(206.0), Value(196.0), Value(186.0)}), listed({listed({Value(3.8), Value(1.2), Value(4.4), Value(2.0), listed({Value(255.0), Value(230.0), Value(190.0)}), Value(0.5)})}), listed({listed({Value(0.6), TX(997), Value((-16.0)), Value(0.5)}), listed({Value(3.6), TX(457), Value((-3.0)), Value(0.95), Value(0.4)}), listed({Value(3.9), TX(1135), Value((-10.0)), Value(0.5)}), listed({Value(6.6), TX(4161), Value((-14.0)), Value(0.95), Value(0.6)})}), Value(function(w18693, "live", 2, {q2_98699}, 2))});
}
// kid 159220
Value w18713(const Call& c) { (void)c;     Value q2_98755 = c[0]; 
return made(SHAPE(2592), {Value(8.6), Value(9.0), listed({TX(156), Value(5.4), Value(18.7)}), listed({Value(196.0), Value(188.0), Value(204.0)}), listed({listed({Value(3.1), Value(1.3), Value(3.2), Value(2.2), listed({Value(255.0), Value(222.0), Value(160.0)}), Value(0.75)})}), listed({listed({Value(1.3), TX(974), Value((-7.0)), Value(0.5)}), listed({Value(1.45), TX(3677), Value((-8.0)), Value(0.5)}), listed({Value(3.0), TX(974), Value((-6.0)), Value(0.5)}), listed({Value(3.15), TX(3677), Value((-8.0)), Value(0.5)}), listed({Value(4.7), TX(974), Value((-7.0)), Value(0.5)}), listed({Value(4.85), TX(3677), Value((-9.0)), Value(0.5)}), listed({Value(0.0), TX(4166), Value((-13.0)), Value(0.8), Value(0.4)}), listed({Value(7.2), TX(6260), Value((-18.0)), Value(0.9), Value(0.95)})}), Value(function(w18714, "live", 2, {}, 2)), Value(function(w18721, "over", 1, {}, 2))});
}
// h3 159719
Value w18811(const Call& c) { Globals& G = *now_; (void)c;     Value s2_98996 = c[0]; 
return ({ const Value t253066 = ({ const Value t253063[] = {({ const Value t253064[] = {Value(toStr(({ const Value t253065 = s2_98996; !t253065.none() ? t253065 : TX(26); })))}; call(G.inUnits_5138, undefined, t253064, uint32_t(1)); })}; call(G.perGal_5139, undefined, t253063, uint32_t(1)); }); ({ const Value t253067[] = {regex(TX(13382), "g"), Value(function(w18812, "", 1, {}, 2))}; invoke(t253066, NM(1515), SITE(165720), t253067, uint32_t(2)); }); });
}
// open 159814
Value w18826(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t253175 = ({ const Value t253173 = get(get(self, NM(3339), SITE(165799)), NM(1497), SITE(165800)); ({ const Value t253174[] = {TX(4444), null}; invoke(t253173, NM(159), SITE(165801), t253174, uint32_t(2)); }); }); set(self, NM(64), t253175, SITE(165802)); t253175; });
if (truthy(({ const Value t253177 = get(self, NM(64), SITE(165803)); !truthy(t253177) ? t253177 : Value(({ Value t253176 = get(get(self, NM(64), SITE(165804)), NM(150), SITE(165805)); !equal(t253176, Value(G.VERSION_4326)); })); }))) {
(void)({ const Value t253178 = f4840(get(self, NM(64), SITE(165806))); set(self, NM(64), t253178, SITE(165807)); t253178; });
}
if (truthy(get(self, NM(64), SITE(165808)))) {
(void)f4834(get(self, NM(64), SITE(165809)));
}
(void)({ const Value t253179 = self; invoke(t253179, NM(880), SITE(165810), nullptr, uint32_t(0)); });
(void)({ const Value t253180 = listed({TX(2738)}); set(self, NM(6), t253180, SITE(165811)); t253180; });
if (truthy(({ Value t253182; t253182 = ({ const Value t253184 = ({ const Value t253183 = get(self, NM(64), SITE(165812)); if (t253183.none()) goto L253181; get(t253183, NM(1934), SITE(165813)); }); if (t253184.none()) goto L253181; get(t253184, NM(1271), SITE(165814)); }); L253181: t253182; }))) {
{
(void)eraseName(get(get(self, NM(64), SITE(165815)), NM(1934), SITE(165816)), NM(1271));
(void)({ const Value t253186 = ({ Value t253185 = get(self, NM(64), SITE(165817)); f4792(t253185, made(SHAPE(2605), {null, Value(0.0)})); }); set(self, NM(64), t253186, SITE(165818)); t253186; });
(void)({ const Value t253187 = self; invoke(t253187, NM(54), SITE(165819), nullptr, uint32_t(0)); });
(void)({ const Value t253188 = TX(15996); set(self, NM(1494), t253188, SITE(165820)); t253188; });
}
}
(void)({ const Value t253189 = null; set(self, NM(273), t253189, SITE(165821)); t253189; });
(void)({ const Value t253190 = self; invoke(t253190, NM(2006), SITE(165822), nullptr, uint32_t(0)); });
(void)({ const Value t253191 = get(self, NM(3825), SITE(165823)); invoke(t253191, NM(913), SITE(165824), nullptr, uint32_t(0)); });
if (!truthy(get(self, NM(64), SITE(165825)))) {
(void)({ const Value t253192 = self; invoke(t253192, NM(1799), SITE(165826), nullptr, uint32_t(0)); });
}
if (truthy(get(get(self, NM(489), SITE(165827)), NM(81), SITE(165828)))) {
(void)({ const Value t253193 = get(self, NM(489), SITE(165829)); invoke(t253193, NM(812), SITE(165830), nullptr, uint32_t(0)); });
}
(void)({ const Value t253194 = self; invoke(t253194, NM(279), SITE(165831), nullptr, uint32_t(0)); });
return undefined;
}
// deal 160187
Value w18889(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_99140 = c[0]; 
return ({ const Value t253758[] = {get(self, NM(86), SITE(166482)), made(SHAPE(2618), {id_99140, ({ const Value t253763 = ({ Value t253760; t253760 = ({ const Value t253761 = get(self, NM(3339), SITE(166483)); const Value t253762 = get(t253761, NM(401), SITE(166484)); if (t253762.none()) goto L253759; call(t253762, t253761, nullptr, uint32_t(0)); }); L253759: t253760; }); !t253763.none() ? t253763 : Value(2.0); })})}; call(G.newCareer_6240, undefined, t253758, uint32_t(2)); });
}
// function 160792
Value w19023(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t254774 = G.pa_5157; ({ const Value t254775[] = {Value(0.0), TX(52)}; invoke(t254774, NM(947), SITE(167457), t254775, uint32_t(2)); }); });
}
// function 161667
Value w19149(const Call& c) { Globals& G = *now_; (void)c;     Value l_99507 = c[0]; Value n3_99508 = c[1]; 
return glue({TX(16403), n3_99508, TX(4476), (equal(n3_99508, get(G.S36_5175, NM(401), SITE(167987))) ? TX(2376) : TX(26)), TX(16059), get(l_99507, NM(18), SITE(167988)), (truthy(({ const bool t255298 = equal(n3_99508, get(G.S36_5175, NM(401), SITE(167989))); !t255298 ? Value(t255298) : lengthOf(({ const Value t255297[] = {n3_99508, call(G.ruled_5226, undefined, nullptr, uint32_t(0))}; call(G.changed_3785, undefined, t255297, uint32_t(2)); }), SITE(167990)); })) ? TX(16404) : TX(26)), TX(13842), get(l_99507, NM(204), SITE(167991)), TX(16076)});
}
// function 161727
Value w19189(const Call& c) { Globals& G = *now_; (void)c;     const Value t255574 = listOf(c[0]); Value k_99575 = element(t255574, 0.0); Value n3_99576 = element(t255574, 1.0); 
return glue({TX(16671), k_99575, TX(4476), (equal(G.asking_5319, k_99575) ? TX(2376) : TX(26)), TX(13406), n3_99576, TX(15495), (equal(G.asking_5319, k_99575) ? TX(16672) : ({ const Value t255577 = ({ const Value t255575 = G.pad_5371; ({ const Value t255576[] = {element(get(G.pad_5371, NM(41), SITE(168262)), k_99575)}; invoke(t255575, NM(18), SITE(168263), t255576, uint32_t(1)); }); }); truthy(t255577) ? t255577 : TX(16523); })), TX(16112)});
}
// away2 162076
Value w19251(const Call& c) { Globals& G = *now_; (void)c;      
return Value((equal(get(G.S36_5175, NM(296), SITE(168604)), TX(185)) || equal(get(G.S36_5175, NM(296), SITE(168605)), TX(4444))));
}
// close 162245
Value w19288(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const Value t256058 = G.host3_5156; ({ const Value t256059[] = {null}; invoke(t256058, NM(1367), SITE(168681), t256059, uint32_t(1)); }); });
(void)({ const Value t256060 = G.runs3_5354; ({ const Value t256061[] = {null}; invoke(t256060, NM(1896), SITE(168682), t256061, uint32_t(1)); }); });
return undefined;
}
// voices 162248
Value w19290(const Call& c) { Globals& G = *now_; (void)c;     Value room7_99669 = c[0]; 
return ({ const Value t256064 = get(G.S36_5175, NM(2230), SITE(168684)); !truthy(t256064) ? t256064 : ({ const Value t256062 = G.voice2_4879; ({ const Value t256063[] = {get(G.host3_5156, NM(3433), SITE(168685)), room7_99669}; invoke(t256062, NM(544), SITE(168686), t256063, uint32_t(2)); }); }); });
}
// function 162361
Value w19313(const Call& c) { Globals& G = *now_; (void)c;     Value q2_99690 = c[0]; 
(void)({ const Value t256182 = q2_99690; set(G.S36_5175, NM(1845), t256182, SITE(168764)); t256182; });
(void)call(G.pedals_5216, undefined, nullptr, uint32_t(0));
return undefined;
}
// function 163063
Value w19373(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(({ const Value t256386 = get(G.S36_5175, NM(910), SITE(168979)); !truthy(t256386) ? t256386 : Value(!truthy(get(global(NM(31), SITE(168980)), NM(931), SITE(168981)))); }))) {
(void)({ const Value t256387 = G.pad_5371; ({ const Value t256388[] = {Value(0.008)}; invoke(t256387, NM(3868), SITE(168982), t256388, uint32_t(1)); }); });
}
return undefined;
}
// function 163170
Value w19387(const Call& c) { Globals& G = *now_; (void)c;   const Value e_99753 = c.fn->held_()[0];   
return ({ const Value t256430[] = {get(e_99753, NM(607), SITE(169018))}; call(G.take2_5407, undefined, t256430, uint32_t(1)); });
}
void endOf14() {}
extern const Place PLACES14[] = {{(const void*)f57, "sightnames.js:81 icon"},
{(const void*)f95, "germanykit.js:7 col"}, {(const void*)w95, "germanykit.js:7 col"},
{(const void*)w103, "germanykit.js:15 oval"},
{(const void*)w130, "germanykit.js:65 fill"},
{(const void*)w166, "germanyview.js:108 function"},
{(const void*)w173, "germanyview.js:120 function"},
{(const void*)w176, "germanyview.js:122 function"},
{(const void*)w315, "road.js:154 function"},
{(const void*)f341, "road.js:35 wished"}, {(const void*)w341, "road.js:35 wished"},
{(const void*)f369, "road.js:165 seek"},
{(const void*)f395, "road.js:197 inside11"},
{(const void*)w413, "road.js:229 orbit"},
{(const void*)f464, "roadsolid.js:9 steer"},
{(const void*)f478, "massif.js:22 all6"},
{(const void*)w606, "figure.js:200 headload"},
{(const void*)w611, "fauna.js:138 R3"},
{(const void*)f622, "fauna.js:180 lower2"},
{(const void*)f703, "nature.js:20 tame"}, {(const void*)w703, "nature.js:20 tame"},
{(const void*)w811, "restplace.js:38 function"},
{(const void*)g912, "stationlocal.js:84 function"}, {(const void*)w912, "stationlocal.js:84 function"},
{(const void*)g1034, "stationlocal.js:160 function"}, {(const void*)w1034, "stationlocal.js:160 function"},
{(const void*)w1112, "stationwild.js:39 function"},
{(const void*)w1121, "stationwild.js:41 function"},
{(const void*)g1144, "stationwild.js:55 function"}, {(const void*)w1144, "stationwild.js:55 function"},
{(const void*)w1221, "stationrest.js:54 function"},
{(const void*)f1450, "africabeasts.js:83 wild2"},
{(const void*)f1457, "africabeasts.js:98 trunk3"},
{(const void*)f1562, "carart.js:1285 limb3"},
{(const void*)f1618, "carart.js:1391 grade"},
{(const void*)f1635, "carart.js:1423 metal_"},
{(const void*)f1787, "roadpaint.js:15 surface"},
{(const void*)w1817, "roadpaint.js:48 function"},
{(const void*)f1824, "roadpaint.js:60 strong"},
{(const void*)w1851, "roadpaint.js:75 function"},
{(const void*)f1922, "roadview.js:134 lightning"},
{(const void*)f1938, "roadview.js:238 edge6"},
{(const void*)w1986, "roadview.js:397 function"},
{(const void*)w1990, "roadview.js:400 function"},
{(const void*)w2031, "roadview.js:467 function"},
{(const void*)f2035, "roadview.js:474 little_"},
{(const void*)f2114, "roadview.js:635 pump"},
{(const void*)f2173, "roadview.js:169 fade"},
{(const void*)f2352, "nevadaview.js:129 wash2"},
{(const void*)f2361, "nevadaview.js:141 googie"},
{(const void*)f2588, "stalls.js:40 heap3"},
{(const void*)w2607, "africamarket.js:67 function"},
{(const void*)f2677, "asiaview.js:167 bad"},
{(const void*)f2681, "asiaview.js:188 stilt"},
{(const void*)w2712, "asiaplaces.js:59 function"},
{(const void*)f2899, "floridacity.js:12 tower4"},
{(const void*)f2932, "moonplace.js:50 roofAt"},
{(const void*)f2964, "mooncity.js:42 y"},
{(const void*)w3388, "japantokyo.js:160 function"},
{(const void*)w3409, "japantokyo.js:179 function"},
{(const void*)w3432, "japantokyo.js:219 function"},
{(const void*)w3452, "japantowns.js:20 function"},
{(const void*)w3482, "japansights.js:43 function"},
{(const void*)f3510, "japansights.js:89 ledwall"}, {(const void*)w3510, "japansights.js:89 ledwall"},
{(const void*)f3575, "stamps.js:63 most"},
{(const void*)f3604, "coarse.js:61 banks"},
{(const void*)f3679, "bridges.js:47 pt"},
{(const void*)w3730, "mend.js:17 function"},
{(const void*)f3737, "mend.js:20 cut3"},
{(const void*)f3833, "form3.js:103 lit6"},
{(const void*)w3883, "form3.js:168 function"},
{(const void*)f3887, "form3.js:178 M7"},
{(const void*)w3988, "meet.js:70 function"},
{(const void*)w4049, "cliffs.js:7 function"},
{(const void*)w4084, "skin.js:11 function"},
{(const void*)f4089, "skin.js:15 split3"},
{(const void*)f4279, "solid.js:121 nt"},
{(const void*)w4318, "traffic.js:54 front"},
{(const void*)f4352, "traffic.js:519 stripes22"},
{(const void*)w4559, "builder.js:111 function"},
{(const void*)w4562, "builder.js:117 function"},
{(const void*)f4781, "career.js:693 go4"},
{(const void*)f4802, "career.js:759 recordRun"},
{(const void*)w4824, "career.js:824 function"},
{(const void*)w4887, "shopcal.js:15 function"},
{(const void*)f4956, "shopcar.js:46 geo"},
{(const void*)w4971, "shopmarta.js:20 function"},
{(const void*)f4995, "shopunder.js:31 oil2"},
{(const void*)w5046, "shopollie.js:70 function"},
{(const void*)w5079, "shopollie.js:132 function"},
{(const void*)w5090, "shopollie.js:161 view"},
{(const void*)w5091, "shopollie.js:161 at"},
{(const void*)f5103, "shopdrive.js:33 at14"},
{(const void*)w5125, "shopdrive.js:41 function"},
{(const void*)f5258, "shopshed.js:162 pushed"},
{(const void*)w5433, "shopacts.js:39 function"},
{(const void*)w5544, "shopdeal.js:26 function"},
{(const void*)f5561, "shopdeal.js:86 buy"},
{(const void*)w5563, "shopdeal.js:88 at"},
{(const void*)w5565, "shopdeal.js:91 function"},
{(const void*)f5693, "main.js:393 buttons"},
{(const void*)w5767, "report.js:40 line"},
{(const void*)w5814, "roadshape.js:47 usual"},
{(const void*)w6050, "dials2.js:186 function"},
{(const void*)w6148, "dials2.js:420 function"},
{(const void*)w6163, "swaps.js:420 function"},
{(const void*)w6167, "dials.js:23 constructor"},
{(const void*)w6340, "dials.js:369 function"},
{(const void*)w6552, "germanyview.js:89 function"},
{(const void*)w6567, "germanyview.js:128 strandkorb"},
{(const void*)w6578, "germanchurches.js:12 gothic"},
{(const void*)f6685, "alpsview.js:60 soil"},
{(const void*)w6689, "alpsview.js:61 function"},
{(const void*)w6743, "alpsview.js:143 function"},
{(const void*)w6754, "alpsview.js:154 climbers"},
{(const void*)w6851, "germanysights.js:175 function"},
{(const void*)w7032, "europe.js:14 function"},
{(const void*)w7037, "europe.js:23 birch"},
{(const void*)w7126, "roadhorn.js:67 soon2"},
{(const void*)w7243, "roadroom.js:14 secs"},
{(const void*)w7254, "roadroom.js:40 list"},
{(const void*)w7286, "roadhand.js:43 place"},
{(const void*)w7333, "traffic.js:51 night"},
{(const void*)w7395, "figure.js:44 sittalk"},
{(const void*)w7417, "figure.js:66 clap"},
{(const void*)w7522, "wildkin.js:89 at2"},
{(const void*)w7540, "roadbeasts.js:31 function"},
{(const void*)w7622, "moonsuit.js:18 hx2"},
{(const void*)f7653, "stationroom.js:47 inside11"},
{(const void*)w7756, "stationlocal.js:26 function"},
{(const void*)g7818, "stationplays.js:82 function"}, {(const void*)w7818, "stationplays.js:82 function"},
{(const void*)g7821, "stationplays.js:84 function"}, {(const void*)w7821, "stationplays.js:84 function"},
{(const void*)w7834, "stationplays.js:92 function"},
{(const void*)w7923, "stationlife.js:72 r"},
{(const void*)w7933, "stationlife.js:83 cop"},
{(const void*)w8069, "stationlife.js:240 poly"},
{(const void*)w8210, "bodylight.js:5 soft2"},
{(const void*)w8559, "clouds.js:119 function"},
{(const void*)w8647, "wild.js:80 draw"},
{(const void*)w8740, "weatherview.js:115 sign"},
{(const void*)w8825, "shopthings.js:110 function"},
{(const void*)w8855, "shopthings.js:135 laptop"},
{(const void*)w8930, "roaddust.js:6 function"},
{(const void*)w9060, "roadview.js:129 landOf"},
{(const void*)w9062, "roadview.js:129 function"},
{(const void*)w9064, "roadview.js:138 liveOf"},
{(const void*)w9096, "alpssights.js:42 function"},
{(const void*)w9131, "alpssights.js:100 cliffabbey"},
{(const void*)w9292, "alpslittles.js:43 cheesefire"},
{(const void*)w9488, "nevadaview.js:289 devil"},
{(const void*)w9620, "nevadacanyon.js:29 share2"},
{(const void*)w9648, "nevadasights.js:17 beds"},
{(const void*)w9742, "nevadasights.js:128 controltower"},
{(const void*)w9851, "nevadalittles.js:93 function"},
{(const void*)w9917, "nevadalittles.js:168 cranes"},
{(const void*)f9957, "nevadacity.js:48 w"},
{(const void*)w10002, "nevada.js:4 dryDay"},
{(const void*)w10015, "nevada.js:65 function"},
{(const void*)w10093, "africahouses.js:59 sacks"},
{(const void*)w10228, "africaview.js:32 lodge"},
{(const void*)w10331, "africamarket.js:6 function"},
{(const void*)w10398, "asiaview.js:9 near6"},
{(const void*)f10403, "asiaview.js:11 X"}, {(const void*)w10403, "asiaview.js:11 X"},
{(const void*)w10462, "asiaview.js:200 level"},
{(const void*)w10613, "asiaplaces.js:177 function"},
{(const void*)w10636, "asiaplaces.js:199 function"},
{(const void*)w10798, "africaplaces.js:227 function"},
{(const void*)w10828, "africa.js:32 byNorth"},
{(const void*)w10830, "africa.js:32 harvest"},
{(const void*)w10933, "asiabazaar.js:71 function"},
{(const void*)f10937, "asiabazaar.js:76 r"},
{(const void*)w11103, "floridaview.js:220 parasol2"},
{(const void*)w11129, "floridaview.js:246 pinkbird"},
{(const void*)w11154, "floridaview.js:274 gatorfloat"},
{(const void*)w11176, "floridaview.js:347 function"},
{(const void*)w11199, "floridaplaces.js:23 ends2"},
{(const void*)w11245, "floridaplaces.js:170 stonefort"},
{(const void*)w11252, "floridaplaces.js:179 function"},
{(const void*)w11263, "floridaplaces.js:194 feedstore"},
{(const void*)w11287, "floridaplaces.js:209 function"},
{(const void*)w11369, "floridacity.js:7 kindOf4"},
{(const void*)w11443, "florida.js:81 function"},
{(const void*)w11506, "moonplace.js:46 levelled"},
{(const void*)w11515, "moonstamp.js:15 area"},
{(const void*)w11658, "mooncity.js:5 function"},
{(const void*)w11664, "mooncity.js:14 remember"},
{(const void*)w11773, "moonlockview.js:118 PX"},
{(const void*)w11939, "japankit.js:7 dayOf2"},
{(const void*)w11940, "japankit.js:7 hourOf"},
{(const void*)w12084, "japantowns.js:12 function"},
{(const void*)w12153, "japanplaces.js:62 oysterrafts"},
{(const void*)w12413, "mould.js:8 parse"},
{(const void*)f12477, "rails.js:19 wet6"},
{(const void*)w12479, "rails.js:22 ground"},
{(const void*)w12985, "meet.js:1 chute"},
{(const void*)w13021, "loose.js:45 bit"},
{(const void*)w13048, "skyline.js:10 function"},
{(const void*)w13079, "scene.js:43 zOf"},
{(const void*)w13128, "scene.js:90 function"},
{(const void*)w13135, "scene.js:91 function"},
{(const void*)w13161, "scene.js:108 function"},
{(const void*)w13348, "pen.js:12 path3"},
{(const void*)w13362, "pen.js:26 grad"},
{(const void*)w13410, "traffic.js:23 seat"},
{(const void*)w13428, "traffic.js:88 nose"},
{(const void*)w13501, "traffic.js:237 nose"},
{(const void*)w13505, "traffic.js:249 back"},
{(const void*)w13538, "traffic.js:288 first"},
{(const void*)w13801, "eight.js:95 draw"},
{(const void*)w13811, "eight.js:215 draw"},
{(const void*)w13834, "eight.js:466 front"},
{(const void*)f13838, "eight.js:509 q2"},
{(const void*)w13966, "young.js:721 draw"},
{(const void*)w14013, "street.js:305 dash"},
{(const void*)w14100, "icons.js:494 bonnet"},
{(const void*)w14156, "cars3.js:282 rear"},
{(const void*)w14212, "cars2.js:356 front"},
{(const void*)w14384, "maker.js:7 tex"},
{(const void*)w14475, "moonview.js:23 function"},
{(const void*)w14552, "others.js:45 r"},
{(const void*)w14577, "fall.js:36 function"},
{(const void*)w14692, "clocks.js:72 on"},
{(const void*)w14805, "room.js:50 base9"},
{(const void*)w14895, "cars2.js:15 door"},
{(const void*)w14912, "cab.js:10 aside3"},
{(const void*)w14918, "cab.js:19 health"},
{(const void*)w14960, "fork.js:3 clamp16"},
{(const void*)w15016, "scene.js:148 pat"},
{(const void*)w15057, "scene.js:288 x0"},
{(const void*)w15212, "ride.js:17 lost"},
{(const void*)w15241, "strip.js:6 shape10"},
{(const void*)w15289, "order.js:15 function"},
{(const void*)w15299, "profile.js:8 set"},
{(const void*)w15319, "garage.js:13 h"},
{(const void*)f15331, "garage.js:35 tidy"},
{(const void*)w15375, "rival.js:18 constructor"},
{(const void*)w15541, "surroundlife.js:63 function"},
{(const void*)w15662, "surroundlife.js:191 function"},
{(const void*)w15677, "surroundlife.js:200 function"},
{(const void*)w15680, "surroundlife.js:203 function"},
{(const void*)w15793, "surround.js:117 function"},
{(const void*)w15821, "surround.js:147 function"},
{(const void*)w15846, "surround.js:164 function"},
{(const void*)w15859, "surround.js:176 constructor"},
{(const void*)w15901, "surround.js:238 murmur"},
{(const void*)w15998, "station.js:144 start"},
{(const void*)f16025, "station.js:193 add10"},
{(const void*)w16032, "station.js:207 function"},
{(const void*)f16045, "station.js:226 gain2"},
{(const void*)w16058, "radio.js:30 gain"},
{(const void*)w16061, "radio.js:34 function"},
{(const void*)w16138, "announcer.js:91 function"},
{(const void*)w16161, "stage.js:72 says"},
{(const void*)w16162, "stage.js:74 best"},
{(const void*)f16170, "stage.js:82 box10"}, {(const void*)w16170, "stage.js:82 box10"},
{(const void*)f16179, "stage.js:116 nm"},
{(const void*)w16451, "pad.js:31 function"},
{(const void*)w16452, "pad.js:32 raw"},
{(const void*)w16492, "builder.js:10 function"},
{(const void*)w16557, "career.js:225 over19"},
{(const void*)w16575, "career.js:257 nameOf"},
{(const void*)w16661, "career.js:457 text"},
{(const void*)w16728, "career.js:520 function"},
{(const void*)w16769, "career.js:557 sponsor"},
{(const void*)w16793, "career.js:591 stage"},
{(const void*)w16830, "career.js:659 partsText"},
{(const void*)w16857, "career.js:880 ran"},
{(const void*)w16951, "career.js:947 function"},
{(const void*)f17026, "careerrun.js:58 add10"},
{(const void*)w17060, "shoprudy.js:1 LOW"},
{(const void*)w17061, "shoprudy.js:1 lampOf"},
{(const void*)w17083, "shoprudy.js:64 function"},
{(const void*)w17158, "shopmarta.js:40 function"},
{(const void*)w17486, "shophome.js:27 function"},
{(const void*)w17526, "shophome.js:91 function"},
{(const void*)w17562, "shophome.js:130 function"},
{(const void*)w17580, "shophome.js:136 function"},
{(const void*)w17591, "shophome.js:139 function"},
{(const void*)w17604, "shophome.js:146 function"},
{(const void*)w17629, "shopshed.js:52 function"},
{(const void*)w17672, "shopshed.js:94 function"},
{(const void*)w17690, "shopshed.js:109 view"},
{(const void*)w17751, "shopacts.js:43 side6"},
{(const void*)w17857, "shoplife.js:40 at"},
{(const void*)w17943, "shopsound.js:20 function"},
{(const void*)w17986, "shop.js:14 function"},
{(const void*)w17992, "shop.js:27 act"},
{(const void*)w18207, "shopbig.js:59 at13"},
{(const void*)w18223, "shopfilm.js:28 sounds"},
{(const void*)w18245, "shopfilm.js:56 walkRound"},
{(const void*)w18347, "firstevening.js:7 st2"},
{(const void*)w18479, "tin.js:42 busy"},
{(const void*)w18480, "tin.js:43 begin"},
{(const void*)w18582, "weekcard.js:30 function"},
{(const void*)w18630, "weekcard.js:92 function"},
{(const void*)w18692, "weekcard.js:130 dog"},
{(const void*)w18713, "weekcard.js:142 kid"},
{(const void*)w18811, "careerview.js:14 h3"},
{(const void*)w18826, "careerview.js:74 open"},
{(const void*)w18889, "careerview.js:163 deal"},
{(const void*)w19023, "main.js:127 function"},
{(const void*)w19149, "main.js:307 function"},
{(const void*)w19189, "main.js:336 function"},
{(const void*)w19251, "main.js:392 away2"},
{(const void*)w19288, "main.js:420 close"},
{(const void*)w19290, "main.js:420 voices"},
{(const void*)w19313, "main.js:441 function"},
{(const void*)w19373, "main.js:584 function"},
{(const void*)w19387, "makerwork.js:5 function"},
{(const void*)endOf14, nullptr}};
extern const size_t PLACED14 = sizeof PLACES14 / sizeof(Place);
