#include "game.hpp"
// function 10524
Value w77(const Call& c) { (void)c;   const Value sh3_8149 = c.fn->held_()[0];  Value u_8151 = c[0]; 
double w_8152 = 0.016;
double y_8153 = Jmax(0.012, num(u_8151));
{ double i_8154 = 0.0;
for (; ({ double t783 = i_8154; less(Value(t783), lengthOf(sh3_8149, SITE(625)), 0); }); (i_8154 = (i_8154 + 1.0))) {
{
const Value t784 = listOf(element(sh3_8149, i_8154)); Value a2_8155 = element(t784, 0.0); Value b_8156 = element(t784, 1.0); const Value t786 = listOf(element(sh3_8149, ({ double t785 = (i_8154 + 1.0); Jmod(t785, num(lengthOf(sh3_8149, SITE(626)))); }))); Value p_8157 = element(t786, 0.0); Value q2_8158 = element(t786, 1.0);
if (({ bool t787 = less(b_8156, Value(y_8153), 2); (t787 == less(q2_8158, Value(y_8153), 2)); })) {
continue;
}
(void)(w_8152 = ({ double t790 = w_8152; Jmax(t790, std::fabs(num(add(a2_8155, Value(({ double t789 = ({ double t788 = (num(p_8157) - num(a2_8155)); (t788 * (y_8153 - num(b_8156))); }); (t789 / (num(q2_8158) - num(b_8156))); })))))); }));
}
} }
return Value(w_8152);
}
// function 12235
Value w195(const Call& c) { (void)c;   const Value k_9112 = c.fn->held_()[0]; const Value b_9091 = c.fn->held_()[1]; const Value W9_9111 = c.fn->held_()[2];   
Value l_9130 = Value(array()); double n3_9131 = (truthy(get(k_9112, NM(367), SITE(1631))) ? 110.0 : 64.0);
{ double e_9132 = (-n3_9131);
for (; (e_9132 <= n3_9131); (e_9132 = (e_9132 + 1.0))) {
{
Value X_9133 = ({ Value t2403 = get(b_9091, NM(78), SITE(1632)); add(t2403, Value((({ double t2402 = (e_9132 / n3_9131); (t2402 * num(get(b_9091, NM(376), SITE(1633)))); }) * 0.9999))); }); Value S37_9134 = ({ const Value t2404 = W9_9111; ({ const Value t2405[] = {b_9091, X_9133}; invoke(t2404, NM(378), SITE(1634), t2405, uint32_t(2)); }); });
if (truthy(S37_9134)) {
(void)({ const Value t2406 = l_9130; ({ const Value t2407[] = {listed({X_9133, element(S37_9134, 0.0), element(S37_9134, 1.0)})}; invoke(t2406, NM(2), SITE(1635), t2407, uint32_t(1)); }); });
}
}
} }
return l_9130;
}
// form2 15450
Value f269(Value l_9712, Value q2_9713, Value c2_9654, Value at15_9706) { 
(void)({ const Value t3675 = c2_9654; invoke(t3675, NM(186), SITE(2383), nullptr, uint32_t(0)); });
for (Walk t3676(l_9712); t3676.next();) { Value p_9714 = t3676.now();
(void)({ const Value t3677 = c2_9654; ({ Arr* t3678 = array(1); spread(t3678, ({ Arr* t3679 = array(1); spread(t3679, p_9714); const Value t3679r = call(at15_9706, undefined, t3679->a, uint32_t(t3679->n)); keep(t3679); t3679r; })); const Value t3678r = invoke(t3677, NM(192), SITE(2384), t3678->a, uint32_t(t3678->n)); keep(t3678); t3678r; }); });
}
(void)({ const Value t3680 = c2_9654; invoke(t3680, NM(191), SITE(2385), nullptr, uint32_t(0)); });
(void)({ const Value t3681 = q2_9713; set(c2_9654, NM(27), t3681, SITE(2386)); t3681; });
(void)({ const Value t3682 = c2_9654; invoke(t3682, NM(188), SITE(2387), nullptr, uint32_t(0)); });
return undefined;
}
// function 20738
Value w369(const Call& c) { (void)c;     Value q2_10463 = c[0]; 
return element(q2_10463, 0.0);
}
// blind 20933
Value f451(Value s2_10722, Box* find2_10181, Box* here3_10180, Box* journeys9_10150, Box* JOURNEYS_10144, Box* seed2_10140, Box* N8_10158, Box* chapters_10152, Box* build9_10176) { Globals& G = *now_; 
Value c2_10723 = f437(s2_10722, here3_10180, journeys9_10150, JOURNEYS_10144, seed2_10140, N8_10158, chapters_10152, build9_10176); double k_10724 = std::floor(((num(s2_10722) - num(get(c2_10723, NM(137), SITE(3636)))) / 20.0)); Value m3_10725 = ({ const Value t5576 = c2_10723; Value t5575 = get(t5576, NM(435), SITE(3637)); if (!truthy(t5575)) { t5575 = construct(global(NM(428), SITE(3639)), nullptr, uint32_t(0)); set(t5576, NM(435), t5575, SITE(3638)); } t5575; });
Value v_10726 = ({ const Value t5577 = m3_10725; ({ const Value t5578[] = {Value(k_10724)}; invoke(t5577, NM(203), SITE(3640), t5578, uint32_t(1)); }); });
if (({ Value t5579 = v_10726; equal(t5579, ({ 0.0; undefined; })); })) {
{
Value x_10727 = ({ const Value t5580[] = {Value(((k_10724 * 20.0) + 10.0)), Value(0.0), get(c2_10723, NM(198), SITE(3641))}; call(G.clamp4_256, undefined, t5580, uint32_t(3)); });
(void)({ const Value t5581 = m3_10725; ({ const Value t5582[] = {Value(k_10724), (v_10726 = Value(((std::fabs(num(element(({ const Value t5583 = c2_10723; ({ const Value t5584[] = {x_10727}; invoke(t5583, NM(470), SITE(3642), t5584, uint32_t(1)); }); }), 0.0))) > (1.0 / 760.0)) || less(element(({ const Value t5585 = c2_10723; ({ const Value t5586[] = {x_10727}; invoke(t5585, NM(460), SITE(3643), t5586, uint32_t(1)); }); }), 2.0), Value(((-1.0) / 7100.0)), 0))))}; invoke(t5581, NM(206), SITE(3644), t5582, uint32_t(2)); }); });
}
}
return v_10726;
}
Value w451(const Call& c) { (void)c; Box* find2_10181 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* here3_10180 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* journeys9_10150 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* JOURNEYS_10144 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* seed2_10140 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* N8_10158 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* chapters_10152 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* build9_10176 = reinterpret_cast<Box*>(c.fn->held_()[7].b); return Value(f451(c[0], find2_10181, here3_10180, journeys9_10150, JOURNEYS_10144, seed2_10140, N8_10158, chapters_10152, build9_10176)); }
// function 20951
Value w460(const Call& c) { (void)c;     Value R5_10753 = c[0]; 
return Value((truthy(get(R5_10753, NM(493), SITE(3656))) ? 1.0 : 0.0));
}
// quad2 21461
Value f496(Value n3_10992, Value l_10993, Value nn_10994, double how_10995, double m3_10996, Value put7_10974, Value uv_10981) { if (missing(how_10995)) how_10995 = 0.0; if (missing(m3_10996)) m3_10996 = 0.0; 
Value U2_10997 = listed({listed({Value(0.0), Value(0.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(1.0), Value(1.0)}), listed({Value(0.0), Value(1.0)})});
for (Walk t5946(listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)})); t5946.next();) { Value i_10998 = t5946.now();
(void)({ const Value t5947[] = {element(l_10993, i_10998), ({ Arr* t5948 = array(2); t5948->push(n3_10992); spread(t5948, element(U2_10997, i_10998)); const Value t5948r = call(uv_10981, undefined, t5948->a, uint32_t(t5948->n)); keep(t5948); t5948r; }), Value(how_10995), Value(m3_10996), (truthy(lengthOf(element(nn_10994, 0.0), SITE(3873))) ? element(nn_10994, (less(i_10998, Value(1.0), 1) ? 1.0 : 0.0)) : nn_10994)}; call(put7_10974, undefined, t5947, uint32_t(5)); });
}
return undefined;
}
// function 21565
Value w509(const Call& c) { (void)c;     Value v_11119 = c[0]; 
return Value((num(v_11119) * 0.85));
}
// shape3 22563
Value f530(Value i_11297, Value d_11298, Value p_11299, Value foot8_11300, double s2_11301, Value now4_11302, Value gloss_11303) { Globals& G = *now_; 
Value key7_11304 = ({ Value t6288 = add(add(i_11297, TX(249)), Value(s2_11301)); add(t6288, (truthy(gloss_11303) ? TX(308) : TX(2))); });
Value m3_11305 = ({ const Value t6289 = G.kept3_915; ({ const Value t6290[] = {key7_11304}; invoke(t6289, NM(203), SITE(4038), t6290, uint32_t(1)); }); });
if (truthy(m3_11305)) {
{
(void)({ const Value t6291 = G.kept3_915; ({ const Value t6292[] = {key7_11304}; invoke(t6291, NM(533), SITE(4039), t6292, uint32_t(1)); }); });
(void)({ const Value t6293 = G.kept3_915; ({ const Value t6294[] = {key7_11304, m3_11305}; invoke(t6293, NM(206), SITE(4040), t6294, uint32_t(2)); }); });
(void)({ const double t6297 = (truthy(get(m3_11305, NM(54), SITE(4044))) ? Jmin(1.0, (({ Value t6296 = ({ const Value t6295 = global(NM(580), SITE(4041)); invoke(t6295, NM(581), SITE(4042), nullptr, uint32_t(0)); }); (num(t6296) - num(get(m3_11305, NM(54), SITE(4043)))); }) / 450.0)) : 1.0); set(m3_11305, NM(81), Value(t6297), SITE(4045)); t6297; });
return m3_11305;
}
}
if ((equal(m3_11305, null) || equal(Value(kindOf(globalOr(NM(5)))), TX(0)))) {
return null;
}
Value make6_11306 = Value(function(w531, "make6", 1, {d_11298, p_11299, foot8_11300, Value(s2_11301), gloss_11303, key7_11304}, 2));
if (truthy(now4_11302)) {
return f531(Value(false), d_11298, p_11299, foot8_11300, s2_11301, gloss_11303, key7_11304);
}
if (!truthy(({ const Value t6298 = G.queue_916; ({ const Value t6299[] = {Value(function(w532, "", 1, {key7_11304}, 2))}; invoke(t6298, NM(56), SITE(4046), t6299, uint32_t(1)); }); }))) {
(void)({ const Value t6300 = G.queue_916; ({ const Value t6301[] = {made(SHAPE(83), {key7_11304, make6_11306})}; invoke(t6300, NM(2), SITE(4047), t6301, uint32_t(1)); }); });
}
if (!G.busy2_920) {
{
(void)(G.busy2_920 = true);
(void)({ const Value t6302[] = {G.next_6530, Value(40.0)}; call(global(NM(583), SITE(4048)), undefined, t6302, uint32_t(2)); });
}
}
return null;
}
// function 25903
Value w573(const Call& c) { (void)c;     Value t_11733 = c[0]; 
return get(t_11733, NM(575), SITE(4589));
}
// parts3 26275
Value f607(Value i_11984) { Globals& G = *now_; 
if (truthy(element(G.cache_989, i_11984))) {
return element(G.cache_989, i_11984);
}
Value d_11985 = element(G.D2_968, i_11984); Value a2_11986 = element(G.ART_990, i_11984); Value ax2_11987 = get(a2_11986, NM(592), SITE(4782)); Value voids_11988 = construct(global(NM(402), SITE(4783)), nullptr, uint32_t(0)); Value c2_11990 = made(SHAPE(101), {voids_11988}); Value V5_11991 = ({ const Value t7622[] = {i_11984, d_11985}; call(G.ventsOf_953, undefined, t7622, uint32_t(2)); }); Value E2_11992 = f549(i_11984, d_11985);
for (Keys t7623(get(E2_11992, NM(585), SITE(4784))); t7623.next();) { Value k_11996 = t7623.now();
(void)({ Value t7628 = get(V5_11991, NM(585), SITE(4788)); ({ const Value t7627 = ({ const Value t7624[] = {({ Arr* t7625 = array(2); spread(t7625, ({ const Value t7626 = element(get(V5_11991, NM(585), SITE(4785)), k_11996); truthy(t7626) ? t7626 : Value(array()); })); spread(t7625, element(get(E2_11992, NM(585), SITE(4786)), k_11996)); Value{t7625}; })}; construct(global(NM(488), SITE(4787)), t7624, uint32_t(1)); }); put(t7628, k_11996, t7627); t7627; }); });
}
(void)({ const Value t7631 = ({ const Value t7629 = get(E2_11992, NM(606), SITE(4789)); ({ const Value t7630[] = {Value(function(w609, "", 1, {ax2_11987}, 2))}; invoke(t7629, NM(16), SITE(4790), t7630, uint32_t(1)); }); }); set(c2_11990, NM(606), t7631, SITE(4791)); t7631; });
(void)({ const Value t7632 = get(E2_11992, NM(258), SITE(4792)); set(c2_11990, NM(258), t7632, SITE(4793)); t7632; });
(void)({ const Value t7633 = ({ const Value t7638 = listed({({ const Value t7637[] = {get(d_11985, NM(605), SITE(4796)), get(get(V5_11991, NM(585), SITE(4797)), NM(605), SITE(4798))}; call(G.without_954, undefined, t7637, uint32_t(2)); }), get(d_11985, NM(614), SITE(4799))}); ({ const Value t7639[] = {Value(function(w610, "", 1, {ax2_11987}, 2))}; invoke(t7638, NM(16), SITE(4800), t7639, uint32_t(1)); }); }); const Value t7634 = listOf(t7633); ({ const Value t7635 = element(t7634, 0.0); set(c2_11990, NM(640), t7635, SITE(4794)); t7635; }); ({ const Value t7636 = element(t7634, 1.0); set(c2_11990, NM(641), t7636, SITE(4795)); t7636; }); t7633; });
if (truthy(lengthOf(get(V5_11991, NM(210), SITE(4801)), SITE(4802)))) {
(void)({ const Value t7642 = ({ const Value t7640 = get(V5_11991, NM(210), SITE(4803)); ({ const Value t7641[] = {Value(function(w613, "", 1, {ax2_11987}, 2))}; invoke(t7640, NM(16), SITE(4804), t7641, uint32_t(1)); }); }); set(c2_11990, NM(642), t7642, SITE(4805)); t7642; });
}
(void)({ const Value t7644 = ({ const Value t7643[] = {get(d_11985, NM(585), SITE(4806)), ax2_11987, voids_11988}; call(G.make3_973, undefined, t7643, uint32_t(3)); }); set(c2_11990, NM(585), t7644, SITE(4807)); t7644; });
for (Walk t7645(listed({TX(365), TX(366), TX(367), TX(368), TX(369), TX(370), TX(371), TX(210), TX(372), TX(373), TX(374), TX(375), TX(376), TX(377), TX(378), TX(379), TX(380), TX(260), TX(381), TX(382), TX(383), TX(384), TX(46), TX(385), TX(386), TX(387), TX(388)})); t7645.next();) { Value k_12013 = t7645.now();
(void)({ const Value t7647 = f608((truthy(element(get(V5_11991, NM(585), SITE(4809)), k_12013)) ? ({ const Value t7646[] = {element(d_11985, k_12013), element(get(V5_11991, NM(585), SITE(4808)), k_12013)}; call(G.without_954, undefined, t7646, uint32_t(2)); }) : element(d_11985, k_12013)), ax2_11987); put(c2_11990, k_12013, t7647); t7647; });
}
Value K_11993 = ({ const Value t7648[] = {i_11984}; call(G.kindsOf_898, undefined, t7648, uint32_t(1)); }); Value S37_11994 = ({ const Value t7649 = made(SHAPE(102), {Value(array()), Value(array()), Value(array())}); set(c2_11990, NM(589), t7649, SITE(4810)); t7649; });
for (Walk t7650(listed({listed({TX(369), TX(389)}), listed({TX(367), TX(262)}), listed({TX(368), TX(264)})})); t7650.next();) { const Value t7651 = listOf(t7650.now()); Value k_12014 = element(t7651, 0.0); Value z_12015 = element(t7651, 1.0);
{
Value real3_12016 = Value(array());
(void)({ const Value t7659 = ({ const Value t7657 = ({ const Value t7655 = ({ const Value t7652 = Value(array()); ({ const Value t7653[] = {({ const Value t7654 = element(d_11985, k_12014); truthy(t7654) ? t7654 : Value(array()); })}; invoke(t7652, NM(418), SITE(4811), t7653, uint32_t(1)); }); }); ({ const Value t7656[] = {Value(function(w616, "", 1, {}, 2))}; invoke(t7655, NM(506), SITE(4812), t7656, uint32_t(1)); }); }); ({ const Value t7658[] = {Value(function(w617, "", 1, {}, 2))}; invoke(t7657, NM(53), SITE(4813), t7658, uint32_t(1)); }); }); ({ const Value t7660[] = {Value(function(w618, "", 2, {V5_11991, k_12014, K_11993, z_12015, d_11985, real3_12016, ax2_11987, S37_11994}, 2))}; invoke(t7659, NM(21), SITE(4814), t7660, uint32_t(1)); }); });
(void)({ const Value t7661 = (truthy(lengthOf(real3_12016, SITE(4815))) ? f608(real3_12016, ax2_11987) : null); put(S37_11994, k_12014, t7661); t7661; });
}
}
{
Value F7_12026 = ({ const Value t7662[] = {i_11984}; call(G.formsOf_905, undefined, t7662, uint32_t(1)); });
(void)({ const Value t7667 = ({ const Value t7665 = ({ const Value t7663 = F7_12026; ({ const Value t7664[] = {Value(function(w623, "", 1, {}, 2))}; invoke(t7663, NM(53), SITE(4816), t7664, uint32_t(1)); }); }); ({ const Value t7666[] = {Value(function(w624, "", 1, {ax2_11987}, 2))}; invoke(t7665, NM(16), SITE(4817), t7666, uint32_t(1)); }); }); set(S37_11994, NM(590), t7667, SITE(4818)); t7667; });
(void)({ const Value t7668 = (truthy(lengthOf(f620(TX(390), F7_12026), SITE(4819))) ? f608(f620(TX(390), F7_12026), ax2_11987) : null); set(S37_11994, NM(335), t7668, SITE(4820)); t7668; });
(void)({ const Value t7669 = (truthy(lengthOf(f620(TX(391), F7_12026), SITE(4821))) ? f608(f620(TX(391), F7_12026), ax2_11987) : null); set(S37_11994, NM(645), t7669, SITE(4822)); t7669; });
}
if (truthy(get(d_11985, NM(604), SITE(4823)))) {
(void)({ const Value t7676 = ({ const Value t7670 = global(NM(51), SITE(4824)); ({ const Value t7671[] = {({ const Value t7674 = ({ const Value t7672 = global(NM(51), SITE(4825)); ({ const Value t7673[] = {get(d_11985, NM(604), SITE(4826))}; invoke(t7672, NM(52), SITE(4827), t7673, uint32_t(1)); }); }); ({ const Value t7675[] = {Value(function(w625, "", 1, {}, 2))}; invoke(t7674, NM(16), SITE(4828), t7675, uint32_t(1)); }); })}; invoke(t7670, NM(646), SITE(4829), t7671, uint32_t(1)); }); }); set(c2_11990, NM(604), t7676, SITE(4830)); t7676; });
}
for (Walk t7677(listed({TX(392), TX(393), TX(394), TX(395)})); t7677.next();) { Value k_12036 = t7677.now();
(void)({ const Value t7679 = ({ const Value t7678[] = {element(d_11985, k_12036), ax2_11987}; call(G.kitOf3_976, undefined, t7678, uint32_t(2)); }); put(c2_11990, k_12036, t7679); t7679; });
}
if (truthy(element(G.MOTOR_975, i_11984))) {
{
const Value t7680 = listOf(element(G.MOTOR_975, i_11984)); Value a3_12037 = element(t7680, 0.0); Value b_12038 = element(t7680, 1.0); Value e_12039 = element(t7680, 2.0); Value f3_12040 = element(t7680, 3.0);
for (Walk t7681(listed({TX(392), TX(393), TX(394)})); t7681.next();) { Value k_12041 = t7681.now();
for (Walk t7682(({ const Value t7683 = element(c2_11990, k_12041); truthy(t7683) ? t7683 : Value(array()); })); t7682.next();) { Value q2_12042 = t7682.now();
(void)({ const bool t7684 = ((((!equal(get(q2_12042, NM(647), SITE(4831)), TX(396)) && less(element(get(q2_12042, NM(648), SITE(4832)), 0.0), a3_12037, 3)) && less(element(get(q2_12042, NM(648), SITE(4833)), 1.0), b_12038, 3)) && less(element(get(q2_12042, NM(648), SITE(4834)), 2.0), e_12039, 2)) && less(element(get(q2_12042, NM(648), SITE(4835)), 3.0), f3_12040, 2)); set(q2_12042, NM(446), Value(t7684), SITE(4836)); t7684; });
}
}
}
}
(void)({ const Value t7687 = ({ const Value t7685 = ax2_11987; ({ const Value t7686[] = {Value(function(w626, "", 1, {}, 2))}; invoke(t7685, NM(16), SITE(4837), t7686, uint32_t(1)); }); }); set(c2_11990, NM(649), t7687, SITE(4838)); t7687; });
return ({ const Value t7688 = c2_11990; put(G.cache_989, i_11984, t7688); t7688; });
}
// pen7 26446
Value f629(Value w_12114, Value al_12115, double u_12070, Value ctx_12044, Value base10_12072) { if (missing(al_12115)) al_12115 = Value(1.0); 
(void)({ const double t8027 = (num(w_12114) / u_12070); set(ctx_12044, NM(189), Value(t8027), SITE(5183)); t8027; });
(void)({ const double t8028 = (num(base10_12072) * num(al_12115)); set(ctx_12044, NM(30), Value(t8028), SITE(5184)); t8028; });
return undefined;
}
// under3 28578
Value f725(Value c2_12766, Value o_12767, Value x_12768, double y_12769, double m3_12770, double a2_12771, Value dark5_12772, Value time_12773, bool lit7_12774) { Globals& G = *now_; 
if ((!truthy(get(o_12767, NM(745), SITE(6777))) && !truthy(({ const Value t10102 = get(o_12767, NM(746), SITE(6778)); !truthy(t10102) ? t10102 : get(o_12767, NM(73), SITE(6779)); })))) {
return undefined;
}
(void)({ const Value t10103 = c2_12766; invoke(t10103, NM(35), SITE(6780), nullptr, uint32_t(0)); });
(void)({ const Value t10104 = c2_12766; ({ const Value t10105[] = {x_12768, Value(y_12769)}; invoke(t10104, NM(207), SITE(6781), t10105, uint32_t(2)); }); });
(void)({ const Value t10106 = c2_12766; ({ const Value t10107[] = {Value((-a2_12771))}; invoke(t10106, NM(654), SITE(6782), t10107, uint32_t(1)); }); });
(void)({ const Value t10108 = TX(640); set(c2_12766, NM(243), t10108, SITE(6783)); t10108; });

if (truthy(get(o_12767, NM(745), SITE(6784)))) {
{
(void)({ const Value t10109 = TX(128); set(c2_12766, NM(243), t10109, SITE(6785)); t10109; });
Value q2_12783 = ({ const Value t10110[] = {get(o_12767, NM(745), SITE(6786))}; call(G.hexOf_1067, undefined, t10110, uint32_t(1)); }); double A3_12784 = (0.1 + (0.62 * num(dark5_12772))); double L3_12785 = (num(get(o_12767, NM(59), SITE(6787))) * m3_12770);
(void)f726(0.0, (0.1 * m3_12770), (L3_12785 * 0.62), (0.85 * m3_12770), q2_12783, A3_12784, c2_12766);
(void)({ const Value t10112 = ({ const Value t10111[] = {q2_12783, Value((0.25 + (0.7 * num(dark5_12772))))}; call(G.rgba_1066, undefined, t10111, uint32_t(2)); }); set(c2_12766, NM(27), t10112, SITE(6788)); t10112; });
(void)({ const Value t10113 = c2_12766; ({ const Value t10114[] = {Value(((-L3_12785) * 0.27)), Value(((-0.17) * m3_12770)), Value((L3_12785 * 0.54)), Value(Jmax(1.2, (0.05 * m3_12770)))}; invoke(t10113, NM(46), SITE(6789), t10114, uint32_t(4)); }); });
(void)({ const Value t10115 = TX(640); set(c2_12766, NM(243), t10115, SITE(6790)); t10115; });
}
}
if (truthy(({ const Value t10116 = get(o_12767, NM(746), SITE(6791)); !truthy(t10116) ? t10116 : get(o_12767, NM(73), SITE(6792)); }))) {
{
Value C22_12786 = ({ Value t10117 = G.COLS_1065; element(t10117, get(o_12767, NM(73), SITE(6793))); }); double t_12787 = ({ double t10118 = (num(time_12773) * 2.0); (t10118 * G.TAU14_1041); }); double s2_12788 = (0.5 + (0.5 * std::sin(num(add(Value(t_12787), ({ const Value t10119 = get(o_12767, NM(50), SITE(6794)); truthy(t10119) ? t10119 : Value(0.0); })))))); double A3_12789 = (0.05 + ((lit7_12774 ? 0.13 : (truthy(get(o_12767, NM(557), SITE(6795))) ? 0.2 : 0.32)) * num(dark5_12772)));
(void)({ double t10120 = (((-num(get(o_12767, NM(152), SITE(6796)))) * 1.2) * m3_12770); f726(t10120, ((-0.2) * m3_12770), (9.0 * m3_12770), (2.6 * m3_12770), element(C22_12786, 0.0), (A3_12789 * (0.35 + (0.65 * s2_12788))), c2_12766); });
(void)({ double t10121 = ((num(get(o_12767, NM(152), SITE(6797))) * 1.2) * m3_12770); f726(t10121, ((-0.2) * m3_12770), (9.0 * m3_12770), (2.6 * m3_12770), element(C22_12786, 1.0), (A3_12789 * (1.0 - (0.65 * s2_12788))), c2_12766); });
}
}
(void)({ const Value t10122 = c2_12766; invoke(t10122, NM(40), SITE(6798), nullptr, uint32_t(0)); });
return undefined;
}
// function 34945
Value w916(const Call& c) { Globals& G = *now_; (void)c;   Box* c2_13451 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value X_13715 = c.fn->held_()[1]; const Value Y_13716 = c.fn->held_()[2]; const Value a2_13717 = c.fn->held_()[3]; const Value b_13718 = c.fn->held_()[4]; const Value pale2_13479 = c.fn->held_()[5]; const bool near13_13467 = truthy(c.fn->held_()[6]);   
(void)({ const Value t13110 = c2_13451->v; invoke(t13110, NM(186), SITE(8643), nullptr, uint32_t(0)); });
(void)({ const Value t13111 = c2_13451->v; ({ const Value t13112[] = {X_13715, Y_13716, a2_13717, b_13718, Value(0.0), Value(0.0), Value(G.TAU17_1232)}; invoke(t13111, NM(187), SITE(8644), t13112, uint32_t(7)); }); });
(void)({ Value t13115 = c2_13451->v; ({ const Value t13114 = ({ const Value t13113[] = {pale2_13479, TX(839), Value(0.6)}; call(G.blend3_1247, undefined, t13113, uint32_t(3)); }); set(t13115, NM(27), t13114, SITE(8645)); t13114; }); });
(void)({ const Value t13116 = c2_13451->v; invoke(t13116, NM(188), SITE(8646), nullptr, uint32_t(0)); });
if (near13_13467) {
{
(void)({ const Value t13117 = c2_13451->v; invoke(t13117, NM(186), SITE(8647), nullptr, uint32_t(0)); });
(void)({ const Value t13118 = c2_13451->v; ({ const Value t13119[] = {Value((num(X_13715) - 0.03)), Value((num(Y_13716) - (num(b_13718) * 0.8)))}; invoke(t13118, NM(193), SITE(8648), t13119, uint32_t(2)); }); });
(void)({ const Value t13120 = c2_13451->v; ({ const Value t13121[] = {Value((num(X_13715) - 0.03)), Value((num(Y_13716) - (num(b_13718) * 1.35)))}; invoke(t13120, NM(192), SITE(8649), t13121, uint32_t(2)); }); });
(void)({ const Value t13122 = c2_13451->v; ({ const Value t13123[] = {add(X_13715, Value(0.05)), Value((num(Y_13716) - (num(b_13718) * 0.8)))}; invoke(t13122, NM(193), SITE(8650), t13123, uint32_t(2)); }); });
(void)({ const Value t13124 = c2_13451->v; ({ const Value t13125[] = {add(X_13715, Value(0.055)), Value((num(Y_13716) - (num(b_13718) * 1.3)))}; invoke(t13124, NM(192), SITE(8651), t13125, uint32_t(2)); }); });
(void)({ Value t13127 = c2_13451->v; ({ const Value t13126 = get(c2_13451->v, NM(27), SITE(8652)); set(t13127, NM(185), t13126, SITE(8653)); t13126; }); });
(void)({ const double t13128 = 0.028; set(c2_13451->v, NM(189), Value(t13128), SITE(8654)); t13128; });
(void)({ const Value t13129 = c2_13451->v; invoke(t13129, NM(190), SITE(8655), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 36417
Value w962(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_14026 = c.fn->held_()[0]; Box* A3_14056 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value K_14028 = c.fn->held_()[2]; Box* c2_14021 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value fine_14034 = c.fn->held_()[4]; const Value base10_14031 = c.fn->held_()[5]; const Value m0_14024 = c.fn->held_()[6]; const Value skin3_14039 = c.fn->held_()[7]; const Value near13_14033 = c.fn->held_()[8];   
if (truthy(get(q2_14026, NM(936), SITE(9701)))) {
{
(void)({ Value t14855 = c2_14021->v; ({ const double t14854 = ({ Value t14853 = A3_14056->v; (num(t14853) * num(get(K_14028, NM(214), SITE(9702)))); }); set(t14855, NM(30), Value(t14854), SITE(9703)); t14854; }); });
(void)({ Value t14857 = c2_14021->v; ({ const Value t14856 = get(K_14028, NM(49), SITE(9704)); set(t14857, NM(185), t14856, SITE(9705)); t14856; }); });
(void)({ Value t14859 = c2_14021->v; ({ const double t14858 = (num(get(K_14028, NM(982), SITE(9706))) * 2.0); set(t14859, NM(189), Value(t14858), SITE(9707)); t14858; }); });
if (truthy(fine_14034)) {
{
(void)({ const Value t14860 = c2_14021->v; ({ const Value t14861[] = {get(q2_14026, NM(129), SITE(9708))}; invoke(t14860, NM(190), SITE(9709), t14861, uint32_t(1)); }); });
(void)({ const Value t14862 = c2_14021->v; ({ const Value t14863[] = {get(q2_14026, NM(227), SITE(9710))}; invoke(t14862, NM(190), SITE(9711), t14863, uint32_t(1)); }); });
}
}
(void)({ Value t14865 = c2_14021->v; ({ const Value t14864 = A3_14056->v; set(t14865, NM(30), t14864, SITE(9712)); t14864; }); });
(void)({ const Value t14866 = base10_14031; set(c2_14021->v, NM(27), t14866, SITE(9713)); t14866; });
(void)({ const Value t14867 = c2_14021->v; ({ const Value t14868[] = {get(q2_14026, NM(227), SITE(9714))}; invoke(t14867, NM(188), SITE(9715), t14868, uint32_t(1)); }); });
(void)({ Value t14871 = c2_14021->v; ({ const Value t14870 = ({ const Value t14869[] = {base10_14031, TX(927), Value(0.2)}; call(G.blend3_1247, undefined, t14869, uint32_t(3)); }); set(t14871, NM(27), t14870, SITE(9716)); t14870; }); });
(void)({ const Value t14872 = c2_14021->v; ({ const Value t14873[] = {get(q2_14026, NM(129), SITE(9717))}; invoke(t14872, NM(188), SITE(9718), t14873, uint32_t(1)); }); });
}
} else {
{
if (truthy(fine_14034)) {
{
(void)({ Value t14876 = c2_14021->v; ({ const double t14875 = ({ Value t14874 = A3_14056->v; (num(t14874) * num(get(K_14028, NM(214), SITE(9719)))); }); set(t14876, NM(30), Value(t14875), SITE(9720)); t14875; }); });
(void)({ Value t14878 = c2_14021->v; ({ const Value t14877 = get(K_14028, NM(49), SITE(9721)); set(t14878, NM(185), t14877, SITE(9722)); t14877; }); });
(void)({ Value t14880 = c2_14021->v; ({ const double t14879 = (num(get(K_14028, NM(982), SITE(9723))) * 2.0); set(t14880, NM(189), Value(t14879), SITE(9724)); t14879; }); });
(void)({ const Value t14881 = c2_14021->v; ({ const Value t14882[] = {get(q2_14026, NM(227), SITE(9725))}; invoke(t14881, NM(190), SITE(9726), t14882, uint32_t(1)); }); });
(void)({ Value t14884 = c2_14021->v; ({ const Value t14883 = A3_14056->v; set(t14884, NM(30), t14883, SITE(9727)); t14883; }); });
}
}
(void)({ const Value t14885 = base10_14031; set(c2_14021->v, NM(27), t14885, SITE(9728)); t14885; });
(void)({ const Value t14886 = c2_14021->v; ({ const Value t14887[] = {get(q2_14026, NM(227), SITE(9729))}; invoke(t14886, NM(188), SITE(9730), t14887, uint32_t(1)); }); });
}
}
if ((!truthy(fine_14034) && less(m0_14024, Value(5.0), 1))) {
{
(void)({ const Value t14888 = skin3_14039; set(c2_14021->v, NM(27), t14888, SITE(9731)); t14888; });
(void)({ const Value t14889 = c2_14021->v; ({ const Value t14890[] = {get(q2_14026, NM(317), SITE(9732))}; invoke(t14889, NM(188), SITE(9733), t14890, uint32_t(1)); }); });
}
}
if (truthy(fine_14034)) {
{
if (!truthy(get(q2_14026, NM(936), SITE(9734)))) {
{
(void)({ const Value t14891 = c2_14021->v; invoke(t14891, NM(186), SITE(9735), nullptr, uint32_t(0)); });
(void)({ const Value t14892[] = {c2_14021->v, listed({listed({Value(0.052), Value(0.1)}), listed({Value(0.066), Value(0.062)}), listed({Value(0.06), Value(0.02)}), listed({Value(0.07), Value((-0.012))}), listed({Value(0.03), Value((-0.014))}), listed({Value(0.012), Value(0.02)}), listed({Value(0.026), Value(0.07)})})}; call(G.trace2_1294, undefined, t14892, uint32_t(2)); });
(void)({ const Value t14893 = K_14028; ({ const Value t14894[] = {({ const Value t14895[] = {base10_14031, TX(927), Value(0.28)}; call(G.blend3_1247, undefined, t14895, uint32_t(3)); })}; invoke(t14893, NM(188), SITE(9736), t14894, uint32_t(1)); }); });
}
}
(void)({ const Value t14896 = skin3_14039; set(c2_14021->v, NM(27), t14896, SITE(9737)); t14896; });
(void)({ const Value t14897 = c2_14021->v; ({ const Value t14898[] = {get(q2_14026, NM(317), SITE(9738))}; invoke(t14897, NM(188), SITE(9739), t14898, uint32_t(1)); }); });
(void)({ const Value t14899 = c2_14021->v; invoke(t14899, NM(186), SITE(9740), nullptr, uint32_t(0)); });
(void)({ const Value t14900 = c2_14021->v; ({ const Value t14901[] = {Value(0.052), Value(0.124)}; invoke(t14900, NM(193), SITE(9741), t14901, uint32_t(2)); }); });
(void)({ const Value t14902 = c2_14021->v; ({ const Value t14903[] = {Value(0.07), Value(0.134), Value(0.087), Value(0.117)}; invoke(t14902, NM(248), SITE(9742), t14903, uint32_t(4)); }); });
(void)({ const Value t14904 = K_14028; ({ const Value t14905[] = {({ const Value t14906[] = {base10_14031, TX(792), Value(0.5)}; call(G.blend3_1247, undefined, t14906, uint32_t(3)); }), Value(0.011)}; invoke(t14904, NM(339), SITE(9743), t14905, uint32_t(2)); }); });
}
}
(void)({ Value t14908 = c2_14021->v; ({ const Value t14907 = A3_14056->v; set(t14908, NM(30), t14907, SITE(9744)); t14907; }); });
double ex_14104 = (truthy(get(q2_14026, NM(936), SITE(9745))) ? (-0.012) : (-0.006)); double ey_14105 = (truthy(get(q2_14026, NM(936), SITE(9746))) ? 0.082 : 0.078); double er_14106 = (truthy(get(q2_14026, NM(936), SITE(9747))) ? 0.019 : 0.026);
if (truthy(fine_14034)) {
{
(void)({ const Value t14909 = c2_14021->v; invoke(t14909, NM(186), SITE(9748), nullptr, uint32_t(0)); });
(void)({ const Value t14910 = c2_14021->v; ({ const Value t14911[] = {Value(ex_14104), Value(ey_14105), Value((er_14106 * 0.82)), Value(er_14106), Value(0.25), Value(0.0), Value(G.TAU18_1284)}; invoke(t14910, NM(187), SITE(9749), t14911, uint32_t(7)); }); });
(void)({ const Value t14912 = K_14028; ({ const Value t14913[] = {(truthy(get(q2_14026, NM(936), SITE(9750))) ? ({ const Value t14914[] = {base10_14031, TX(928), Value(0.3)}; call(G.blend3_1247, undefined, t14914, uint32_t(3)); }) : ({ const Value t14915[] = {skin3_14039, base10_14031, Value(0.25)}; call(G.blend3_1247, undefined, t14915, uint32_t(3)); }))}; invoke(t14912, NM(188), SITE(9751), t14913, uint32_t(1)); }); });
}
}
if (truthy(near13_14033)) {
{
(void)({ const Value t14916 = K_14028; ({ const Value t14917[] = {TX(929), get(K_14028, NM(982), SITE(9752))}; invoke(t14916, NM(339), SITE(9753), t14917, uint32_t(2)); }); });
(void)({ const Value t14918 = c2_14021->v; invoke(t14918, NM(186), SITE(9754), nullptr, uint32_t(0)); });
(void)({ const Value t14919 = c2_14021->v; ({ const Value t14920[] = {Value((ex_14104 + 0.003)), Value((ey_14105 - 0.002)), Value((er_14106 * 0.42)), Value((er_14106 * 0.56)), Value(0.25), Value(0.0), Value(G.TAU18_1284)}; invoke(t14919, NM(187), SITE(9755), t14920, uint32_t(7)); }); });
(void)({ const Value t14921 = K_14028; ({ const Value t14922[] = {({ const Value t14923[] = {skin3_14039, TX(930), Value(0.4)}; call(G.blend3_1247, undefined, t14923, uint32_t(3)); })}; invoke(t14921, NM(188), SITE(9756), t14922, uint32_t(1)); }); });
}
}
return undefined;
}
// legs 36770
Value f974(double d_14239, Value c2_14193, bool go4_14208, Value B13_14217, Value fr_14219, Value tall2_14211, Value eat_14206, double f3_14209, double big4_14210) { Globals& G = *now_; 
(void)({ const Value t15401 = c2_14193; invoke(t15401, NM(186), SITE(10008), nullptr, uint32_t(0)); });
double e_14240 = ((d_14239 == 1.0) ? 0.035 : 0.0);
if (go4_14208) {
{
Value h4_14241 = f973((truthy(e_14240) ? 0.05 : 0.0), 0.06, 0.38, 0.15, (-0.33), 0.1, f3_14209, big4_14210); Value a2_14242 = f973((truthy(e_14240) ? 0.08 : 0.0), 0.56, 0.88, 0.25, (-0.1), 0.09, f3_14209, big4_14210); Value hip_14243 = listed({add(add(({ const Value t15402[] = {element(element(B13_14217, 2.0), 0.0), element(element(B13_14217, 4.0), 0.0), Value(0.42)}; call(G.mix3_257, undefined, t15402, uint32_t(3)); }), Value(0.02)), Value((e_14240 * 0.5))), Value((num(element(element(B13_14217, 2.0), 1.0)) - 0.035))}); Value sh3_14244 = listed({Value(((num(element(fr_14219, 0.0)) - 0.06) + (e_14240 * 0.5))), Value((num(element(fr_14219, 1.0)) - 0.06))}); Value toe_14245 = listed({({ Value t15403 = add(element(hip_14243, 0.0), Value(0.02)); add(t15403, element(h4_14241, 0.0)); }), add(Value(0.012), element(h4_14241, 1.0))}); double up6_14246 = (less(element(h4_14241, 1.0), Value(0.0), 1) ? (0.7 + (0.5 * num(element(h4_14241, 2.0)))) : (Jpow(num(element(h4_14241, 2.0)), 1.5) * 1.15)); Value hk_14247 = listed({Value(({ Value t15405 = element(toe_14245, 0.0); (num(t15405) - (num(({ const Value t15404[] = {Value(up6_14246)}; call(G.cos4_1286, undefined, t15404, uint32_t(1)); })) * 0.125)); })), add(({ Value t15407 = element(toe_14245, 1.0); add(t15407, Value((num(({ const Value t15406[] = {Value(up6_14246)}; call(G.sin4_1285, undefined, t15406, uint32_t(1)); })) * 0.125))); }), Value(0.006))}); Value kn_14248 = ({ const Value t15408[] = {element(hip_14243, 0.0), element(hip_14243, 1.0), element(hk_14247, 0.0), element(hk_14247, 1.0), Value(0.125), Value(0.13), Value(1.0)}; call(G.bend_1265, undefined, t15408, uint32_t(7)); });
(void)({ Value t15411 = listed({hip_14243, listed({({ const Value t15409[] = {element(hip_14243, 0.0), element(kn_14248, 0.0), Value(0.55)}; call(G.mix3_257, undefined, t15409, uint32_t(3)); }), ({ const Value t15410[] = {element(hip_14243, 1.0), element(kn_14248, 1.0), Value(0.5)}; call(G.mix3_257, undefined, t15410, uint32_t(3)); })}), kn_14248}); f893(c2_14193, t15411, listed({Value(0.075), Value(0.062), Value(0.036)})); });
(void)({ Value t15414 = listed({kn_14248, listed({({ const Value t15412[] = {element(kn_14248, 0.0), element(hk_14247, 0.0), Value(0.5)}; call(G.mix3_257, undefined, t15412, uint32_t(3)); }), ({ const Value t15413[] = {element(kn_14248, 1.0), element(hk_14247, 1.0), Value(0.5)}; call(G.mix3_257, undefined, t15413, uint32_t(3)); })}), hk_14247}); f893(c2_14193, t15414, listed({Value(0.038), Value(0.026), Value(0.016)})); });
(void)({ Value t15417 = listed({hk_14247, listed({({ const Value t15415[] = {element(hk_14247, 0.0), element(toe_14245, 0.0), Value(0.5)}; call(G.mix3_257, undefined, t15415, uint32_t(3)); }), ({ const Value t15416[] = {element(hk_14247, 1.0), element(toe_14245, 1.0), Value(0.5)}; call(G.mix3_257, undefined, t15416, uint32_t(3)); })}), toe_14245}); f893(c2_14193, t15417, listed({Value(0.016), Value(0.015), Value(0.012)})); });
Value paw_14249 = listed({({ Value t15418 = add(element(sh3_14244, 0.0), Value(0.02)); add(t15418, element(a2_14242, 0.0)); }), add(Value(0.012), element(a2_14242, 1.0))}); Value el2_14250 = ({ const Value t15419[] = {element(sh3_14244, 0.0), element(sh3_14244, 1.0), element(paw_14249, 0.0), element(paw_14249, 1.0), Value(0.12), Value(0.15), Value((truthy(element(a2_14242, 1.0)) ? 0.7 : (-0.35)))}; call(G.bend_1265, undefined, t15419, uint32_t(7)); });
(void)({ Value t15422 = listed({sh3_14244, el2_14250, listed({({ const Value t15420[] = {element(el2_14250, 0.0), element(paw_14249, 0.0), Value(0.7)}; call(G.mix3_257, undefined, t15420, uint32_t(3)); }), ({ const Value t15421[] = {element(el2_14250, 1.0), element(paw_14249, 1.0), Value(0.7)}; call(G.mix3_257, undefined, t15421, uint32_t(3)); })}), paw_14249}); f893(c2_14193, t15422, listed({Value(0.036), Value(0.024), Value(0.015), Value(0.012)})); });
}
} else {
{
if (!(d_14239 == 2.0)) {
(void)({ Value t15423 = listed({listed({Value(((-0.2) + e_14240)), Value(0.022)}), listed({Value(((-0.12) + e_14240)), Value(0.02)}), listed({Value((((-0.02) + e_14240) - (0.02 * num(tall2_14211)))), Value(0.013)})}); f893(c2_14193, t15423, listed({Value(0.019), Value(0.02), Value(0.012)})); });
}
if ((d_14239 == 0.0)) {
return undefined;
}
if (less(tall2_14211, Value(0.98), 0)) {
{
Value k_14251 = tall2_14211; Value a2_14252 = listed({add(({ const Value t15424[] = {Value(0.115), Value(0.06), k_14251}; call(G.mix3_257, undefined, t15424, uint32_t(3)); }), Value(e_14240)), Value(({ Value t15426 = ({ const Value t15425[] = {Value(0.17), Value(0.3), k_14251}; call(G.mix3_257, undefined, t15425, uint32_t(3)); }); (num(t15426) - (0.05 * num(eat_14206))); }))}); Value w_14253 = listed({add(({ const Value t15427[] = {Value(0.135), Value(0.1), k_14251}; call(G.mix3_257, undefined, t15427, uint32_t(3)); }), Value(e_14240)), Value(({ Value t15429 = ({ const Value t15428[] = {Value(0.08), Value(0.235), k_14251}; call(G.mix3_257, undefined, t15428, uint32_t(3)); }); (num(t15429) - (0.03 * num(eat_14206))); }))}); Value p_14254 = listed({add(({ const Value t15430[] = {Value(0.15), Value(0.118), k_14251}; call(G.mix3_257, undefined, t15430, uint32_t(3)); }), Value(e_14240)), ({ const Value t15431[] = {Value(0.013), Value(0.2), k_14251}; call(G.mix3_257, undefined, t15431, uint32_t(3)); })});
(void)({ Value t15432 = listed({a2_14252, w_14253, p_14254}); f893(c2_14193, t15432, listed({Value(0.034), Value(0.017), Value(0.012)})); });
}
} else {
(void)({ Value t15433 = listed({listed({Value((0.055 + e_14240)), Value(0.3)}), listed({Value((0.1 + e_14240)), Value(0.235)}), listed({Value((0.118 + e_14240)), Value(0.2)})}); f893(c2_14193, t15433, listed({Value(0.034), Value(0.017), Value(0.012)})); });
}
}
}
return undefined;
}
// mirrorAt 37354
Value f992(Value w_14407, Value l_14408, Value X_14409, Value z_14410, Value moon3_14411) { Globals& G = *now_; 
double n3_14412 = 0.0;
while ((({ double t15850 = n3_14412; (t15850 < (num(lengthOf(G.RIGHTS_1351, SITE(10346))) - 1.0)); }) && less(({ Value t15851 = G.RIGHTS_1351; element(t15851, (n3_14412 + 1.0)); }), z_14410, 2))) {
(n3_14412 = (n3_14412 + 1.0));
}
double a2_14413 = f991(w_14407, l_14408, X_14409, ({ Value t15852 = G.RIGHTS_1351; element(t15852, n3_14412); }), moon3_14411);
return ((({ double t15860 = (n3_14412 + 1.0); less(Value(t15860), lengthOf(G.RIGHTS_1351, SITE(10347)), 0); }) && less(z_14410, add(({ Value t15861 = G.RIGHTS_1351; element(t15861, n3_14412); }), Value(0.01)), 1)) ? ({ const Value t15853[] = {Value(a2_14413), Value(f991(w_14407, l_14408, X_14409, ({ Value t15854 = G.RIGHTS_1351; element(t15854, (n3_14412 + 1.0)); }), moon3_14411)), Value(({ double t15859 = (num(z_14410) - num(({ Value t15855 = G.RIGHTS_1351; element(t15855, n3_14412); }))); (t15859 / ({ Value t15858 = ({ Value t15856 = G.RIGHTS_1351; element(t15856, (n3_14412 + 1.0)); }); (num(t15858) - num(({ Value t15857 = G.RIGHTS_1351; element(t15857, n3_14412); }))); })); }))}; call(G.mix3_257, undefined, t15853, uint32_t(3)); }) : Value(a2_14413));
}
// F7 38122
Value f1013(Value v_14568, Value a2_14569, Value css12_14543, Value I2_14558, Value T5_14536, Value n3_14548) { 
return ({ const Value t16560[] = {f1011(v_14568, T5_14536, n3_14548), a2_14569}; call(css12_14543, undefined, t16560, uint32_t(2)); });
}
// l 38796
Value f1038(Value d_14736, Value n3_14726, Value F7_14723, Value S37_14716, Value y12_14725, Value M7_14727, Value ym_14728, Value N8_14722, Value y02_14724) { 
return (truthy(n3_14726) ? ({ const Value t16779 = listed({listed({F7_14723, get(S37_14716, NM(134), SITE(10943)), y12_14725}), listed({M7_14727, get(S37_14716, NM(134), SITE(10944)), ym_14728}), listed({N8_14722, add(get(S37_14716, NM(134), SITE(10945)), n3_14726), y02_14724}), listed({N8_14722, Value((num(get(S37_14716, NM(135), SITE(10946))) - num(n3_14726))), y02_14724}), listed({M7_14727, get(S37_14716, NM(135), SITE(10947)), ym_14728}), listed({F7_14723, get(S37_14716, NM(135), SITE(10948)), y12_14725})}); ({ const Value t16780[] = {Value(function(w1039, "", 1, {d_14736}, 2))}; invoke(t16779, NM(16), SITE(10949), t16780, uint32_t(1)); }); }) : ({ const Value t16781 = listed({listed({F7_14723, get(S37_14716, NM(134), SITE(10950)), y12_14725}), listed({N8_14722, get(S37_14716, NM(134), SITE(10951)), y02_14724}), listed({N8_14722, get(S37_14716, NM(135), SITE(10952)), y02_14724}), listed({F7_14723, get(S37_14716, NM(135), SITE(10953)), y12_14725})}); ({ const Value t16782[] = {Value(function(w1040, "", 1, {d_14736}, 2))}; invoke(t16781, NM(16), SITE(10954), t16782, uint32_t(1)); }); }));
}
// function 38796
Value w1039(const Call& c) { (void)c;   const Value d_14736 = c.fn->held_()[0];  const Value t16783 = listOf(c[0]); Value V5_14737 = element(t16783, 0.0); Value x_14738 = element(t16783, 1.0); Value y_14739 = element(t16783, 2.0); 
return listed({({ const Value t16784 = V5_14737; ({ const Value t16785[] = {x_14738}; invoke(t16784, NM(122), SITE(10955), t16785, uint32_t(1)); }); }), ({ const Value t16786 = V5_14737; ({ const Value t16787[] = {add(y_14739, d_14736)}; invoke(t16786, NM(276), SITE(10956), t16787, uint32_t(1)); }); })});
}
// X 39000
Value w1069(const Call& c) { (void)c;   const Value PX_14909 = c.fn->held_()[0]; const Value i_14902 = c.fn->held_()[1]; const Value z_14916 = c.fn->held_()[2];  Value x_14918 = c[0]; 
return ({ const Value t17030[] = {add(get(i_14902, NM(78), SITE(11113)), x_14918), z_14916}; call(PX_14909, undefined, t17030, uint32_t(2)); });
}
// playground 40018
Value f1152(Value K_15323, Value B13_15324, Value P16_15325, Value r_15326) { Globals& G = *now_; 
Value wood4_15327 = ({ const Value t17946[] = {listed({Value(150.0), Value(112.0), Value(74.0)})}; call(P16_15325, undefined, t17946, uint32_t(1)); }); Value red_15328 = ({ const Value t17947[] = {listed({Value(190.0), Value(74.0), Value(58.0)})}; call(P16_15325, undefined, t17947, uint32_t(1)); }); double a2_15329 = ({ double t17954 = std::sin((num(get(K_15323, NM(161), SITE(11728))) * 1.9)); (t17954 * num(({ const Value t17948[] = {Value((num(({ const Value t17953 = ({ const Value t17952 = ({ Value t17950; t17950 = ({ const Value t17951 = get(get(K_15323, NM(158), SITE(11729)), NM(307), SITE(11730)); if (t17951.none()) goto L17949; get(t17951, NM(1048), SITE(11731)); }); L17949: t17950; }); !t17952.none() ? t17952 : get(get(K_15323, NM(158), SITE(11732)), NM(307), SITE(11733)); }); !t17953.none() ? t17953 : Value(3.0); })) / 26.0)), Value(0.02), Value(0.3)}; call(G.clamp4_256, undefined, t17948, uint32_t(3)); }))); });
(void)({ const Value t17955 = B13_15324; ({ const Value t17956[] = {listed({listed({listed({Value((-24.2)), Value(0.0)}), listed({Value((-23.8)), Value(2.2)}), listed({Value((-23.4)), Value(0.0)})}), listed({listed({Value((-20.9)), Value(0.0)}), listed({Value((-20.5)), Value(2.2)}), listed({Value((-20.1)), Value(0.0)})}), listed({listed({Value((-23.8)), Value(2.2)}), listed({Value((-20.5)), Value(2.2)})})}), Value(Jmax(1.6, (0.1 * num(get(B13_15324, NM(270), SITE(11734)))))), Value(1.0), wood4_15327}; invoke(t17955, NM(281), SITE(11735), t17956, uint32_t(4)); }); });
for (Walk t17957(listed({listed({Value((-22.9)), Value(1.0)}), listed({Value((-21.5)), Value(0.6)})})); t17957.next();) { const Value t17958 = listOf(t17957.now()); Value x_15330 = element(t17958, 0.0); Value k_15331 = element(t17958, 1.0);
{
Value X_15332 = add(x_15330, Value((1.7 * std::sin((a2_15329 * num(k_15331)))))); double Y_15333 = (2.2 - (1.7 * std::cos((a2_15329 * num(k_15331)))));
(void)({ const Value t17959 = B13_15324; ({ const Value t17960[] = {listed({listed({listed({Value((num(x_15330) - 0.14)), Value(2.2)}), listed({Value((num(X_15332) - 0.14)), Value(Y_15333)})}), listed({listed({add(x_15330, Value(0.14)), Value(2.2)}), listed({add(X_15332, Value(0.14)), Value(Y_15333)})})}), Value(1.0), Value(0.8)}; invoke(t17959, NM(281), SITE(11736), t17960, uint32_t(3)); }); });
(void)({ const Value t17961 = B13_15324; ({ const Value t17962[] = {Value((num(X_15332) - 0.22)), Value((Y_15333 - 0.04)), Value(0.44), Value(0.07), red_15328}; invoke(t17961, NM(250), SITE(11737), t17962, uint32_t(5)); }); });
}
}
(void)({ const Value t17963 = B13_15324; ({ const Value t17964[] = {Value((-19.2)), Value(0.0), Value(0.08), Value(1.7), wood4_15327, Value(false)}; invoke(t17963, NM(250), SITE(11738), t17964, uint32_t(6)); }); });
(void)({ const Value t17965 = B13_15324; ({ const Value t17966[] = {Value((-18.7)), Value(0.0), Value(0.08), Value(1.7), wood4_15327, Value(false)}; invoke(t17965, NM(250), SITE(11739), t17966, uint32_t(6)); }); });
(void)({ const Value t17967 = B13_15324; ({ const Value t17968[] = {({ const Value t17969 = listed({Value(0.3), Value(0.6), Value(0.9), Value(1.2), Value(1.5)}); ({ const Value t17970[] = {Value(function(w1153, "", 1, {}, 2))}; invoke(t17969, NM(16), SITE(11740), t17970, uint32_t(1)); }); }), Value(1.2), Value(0.9)}; invoke(t17967, NM(281), SITE(11741), t17968, uint32_t(3)); }); });
(void)({ const Value t17971 = B13_15324; ({ const Value t17972[] = {listed({listed({Value((-18.7)), Value(1.66)}), listed({Value((-18.5)), Value(1.72)}), listed({Value((-17.5)), Value(0.3)}), listed({Value((-17.1)), Value(0.22)}), listed({Value((-17.1)), Value(0.12)}), listed({Value((-17.6)), Value(0.16)})}), red_15328}; invoke(t17971, NM(312), SITE(11742), t17972, uint32_t(2)); }); });
(void)({ r_15326; undefined; });
return undefined;
}
// function 42387
static Sleeper g1463(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_16017 = c.fn->held_()[0]; const Value a2_16023 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t22808 = S37_16017; ({ const Value t22809[] = {Value(6.0)}; invoke(t22808, NM(1004), SITE(14916), t22809, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t22810 = a2_16023; ({ const Value t22811[] = {Value(1.0)}; invoke(t22810, NM(585), SITE(14917), t22811, uint32_t(1)); }); })});
co_return undefined;
}
Value w1463(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1463(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 42495
static Sleeper g1473(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_16042 = c[0]; 
Value L3_16043 = get(get(S37_16042, NM(581), SITE(15071)), NM(79), SITE(15072)); Value b_16044 = ({ const Value t23021 = S37_16042; ({ const Value t23022[] = {(equal(L3_16043, TX(35)) ? TX(1504) : (equal(L3_16043, TX(80)) ? TX(1505) : TX(798))), null, made(SHAPE(290), {Value((num(element(get(S37_16042, NM(353), SITE(15073)), 0.0)) - 3.0)), get(S37_16042, NM(146), SITE(15074)), Value(3.0), ({ const Value t23023 = S37_16042; ({ const Value t23024[] = {TX(1506), TX(1507), TX(1329)}; invoke(t23023, NM(1066), SITE(15075), t23024, uint32_t(3)); }); })})}; invoke(t23021, NM(1068), SITE(15076), t23022, uint32_t(3)); }); }); Value l_16045 = ({ const Value t23025[] = {S37_16042, TX(1025), Value(3.0), TX(9)}; call(G.group3_1497, undefined, t23025, uint32_t(4)); });
(void)({ const Value t23026 = S37_16042; ({ const Value t23027[] = {TX(798), Value((-6.0)), b_16044}; invoke(t23026, NM(1051), SITE(15077), t23027, uint32_t(3)); }); });
(void)({ const Value t23028 = S37_16042; ({ const Value t23029[] = {({ const Value t23030 = S37_16042; ({ Arr* t23031 = array(1); spread(t23031, ({ const Value t23032 = l_16045; ({ const Value t23033[] = {Value(function(w1474, "", 2, {S37_16042}, 2))}; invoke(t23032, NM(16), SITE(15078), t23033, uint32_t(1)); }); })); const Value t23031r = invoke(t23030, NM(305), SITE(15079), t23031->a, uint32_t(t23031->n)); keep(t23031); t23031r; }); })}; invoke(t23028, NM(348), SITE(15080), t23029, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t23034 = b_16044; ({ const Value t23035[] = {get(S37_16042, NM(7), SITE(15081)), get(S37_16042, NM(146), SITE(15082)), made(SHAPE(229), {Value(3.0)})}; invoke(t23034, NM(1065), SITE(15083), t23035, uint32_t(3)); }); })});
(void)({ const Value t23036 = S37_16042; ({ const Value t23037[] = {TX(1335), Value((-8.0)), element(l_16045, 0.0)}; invoke(t23036, NM(1051), SITE(15084), t23037, uint32_t(3)); }); });
(void)({ const Value t23038 = S37_16042; ({ const Value t23039[] = {({ const Value t23040 = S37_16042; ({ Arr* t23041 = array(1); spread(t23041, ({ const Value t23042 = l_16045; ({ const Value t23043[] = {Value(function(w1475, "", 1, {}, 2))}; invoke(t23042, NM(16), SITE(15085), t23043, uint32_t(1)); }); })); const Value t23041r = invoke(t23040, NM(305), SITE(15086), t23041->a, uint32_t(t23041->n)); keep(t23041); t23041r; }); })}; invoke(t23038, NM(348), SITE(15087), t23039, uint32_t(1)); }); });
(void)({ const double t23044 = 1.0; set(b_16044, NM(919), Value(t23044), SITE(15088)); t23044; });
(void)(co_await Each{({ const Value t23045 = S37_16042; ({ const Value t23046[] = {Value(4.0)}; invoke(t23045, NM(1004), SITE(15089), t23046, uint32_t(1)); }); })});
(void)({ const double t23047 = 0.0; set(b_16044, NM(919), Value(t23047), SITE(15090)); t23047; });
Value m3_16046 = ({ const Value t23048 = S37_16042; ({ const Value t23049[] = {(equal(L3_16043, TX(35)) ? TX(1100) : TX(40)), TX(13)}; invoke(t23048, NM(1067), SITE(15091), t23049, uint32_t(2)); }); });
(void)({ const Value t23050 = (equal(L3_16043, TX(35)) ? TX(1021) : TX(1283)); set(m3_16046, NM(58), t23050, SITE(15092)); t23050; });
(void)(co_await Each{({ const Value t23051 = m3_16046; ({ const Value t23052[] = {Value((num(get(S37_16042, NM(7), SITE(15093))) - 3.0)), get(S37_16042, NM(146), SITE(15094)), made(SHAPE(240), {Value(true)})}; invoke(t23051, NM(1065), SITE(15095), t23052, uint32_t(3)); }); })});
(void)({ const Value t23053 = S37_16042; ({ const Value t23054[] = {TX(1079), Value((-10.0)), m3_16046}; invoke(t23053, NM(1051), SITE(15096), t23054, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t23055 = m3_16046; ({ const Value t23056[] = {TX(378), Value(2.0), made(SHAPE(231), {Value(1.0)})}; invoke(t23055, NM(1069), SITE(15097), t23056, uint32_t(3)); }); })});
{ double i_16050 = 0.0;
for (; (i_16050 < 2.0); (i_16050 = (i_16050 + 1.0))) {
{
(void)(co_await Each{({ const Value t23058 = b_16044; ({ const Value t23059[] = {add(get(S37_16042, NM(7), SITE(15098)), Value(3.6)), get(S37_16042, NM(146), SITE(15099)), made(SHAPE(229), {Value(2.6)})}; invoke(t23058, NM(1065), SITE(15100), t23059, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t23060 = m3_16046; ({ const Value t23061[] = {Value((num(get(b_16044, NM(7), SITE(15101))) - 1.7)), get(S37_16042, NM(146), SITE(15102)), made(SHAPE(240), {Value(true)})}; invoke(t23060, NM(1065), SITE(15103), t23061, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t23062 = b_16044; ({ const Value t23063[] = {Value((num(get(S37_16042, NM(7), SITE(15104))) - 1.0)), get(S37_16042, NM(146), SITE(15105)), made(SHAPE(229), {Value(2.0)})}; invoke(t23062, NM(1065), SITE(15106), t23063, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t23064 = m3_16046; ({ const Value t23065[] = {TX(1276), Value(1.4)}; invoke(t23064, NM(1069), SITE(15107), t23065, uint32_t(2)); }); })});
}
} }
(void)(co_await Each{({ const Value t23066 = m3_16046; ({ const Value t23067[] = {TX(1284), Value(1.2), made(SHAPE(231), {Value(1.0)})}; invoke(t23066, NM(1069), SITE(15108), t23067, uint32_t(3)); }); })});
(void)({ const Value t23068 = ({ 0.0; undefined; }); set(m3_16046, NM(58), t23068, SITE(15109)); t23068; });
(void)({ const Value t23069 = m3_16046; set(b_16044, NM(1101), t23069, SITE(15110)); t23069; });
(void)({ const bool t23070 = true; set(b_16044, NM(1072), Value(t23070), SITE(15111)); t23070; });
(void)({ const double t23071 = 1.9; set(b_16044, NM(1083), Value(t23071), SITE(15112)); t23071; });
(void)({ const double t23072 = 1.0; set(b_16044, NM(1102), Value(t23072), SITE(15113)); t23072; });
(void)(co_await Each{({ const Value t23073 = m3_16046; ({ const Value t23074[] = {TX(1023), Value(2.4)}; invoke(t23073, NM(1069), SITE(15114), t23074, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23075 = m3_16046; ({ const Value t23076[] = {Value((-1.0)), made(SHAPE(229), {Value(1.0)})}; invoke(t23075, NM(585), SITE(15115), t23076, uint32_t(2)); }); })});
co_return undefined;
}
Value w1473(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1473(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 42897
static Sleeper g1518(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_16161 = c[0]; 
Value n3_16162 = ({ const Value t23733 = S37_16161; ({ const Value t23734[] = {Value(2.0), Value(3.0), Value(4.0)}; invoke(t23733, NM(1066), SITE(15513), t23734, uint32_t(3)); }); }); Value l_16163 = ({ const Value t23735 = global(NM(181), SITE(15514)); ({ const Value t23736[] = {made(SHAPE(12), {n3_16162}), Value(function(w1519, "", 2, {S37_16161}, 2))}; invoke(t23735, NM(139), SITE(15515), t23736, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t23737 = S37_16161; ({ Arr* t23738 = array(1); spread(t23738, ({ const Value t23739 = l_16163; ({ const Value t23740[] = {Value(function(w1520, "", 2, {l_16163, S37_16161}, 2))}; invoke(t23739, NM(16), SITE(15516), t23740, uint32_t(1)); }); })); const Value t23738r = invoke(t23737, NM(305), SITE(15517), t23738->a, uint32_t(t23738->n)); keep(t23738); t23738r; }); })});
co_return undefined;
}
Value w1518(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1518(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 43374
static Sleeper g1580(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value a2_16324 = c.fn->held_()[0]; const Value S37_16316 = c.fn->held_()[1]; const Value i_16325 = c.fn->held_()[2];  
(void)(co_await Each{({ const Value t24813 = a2_16324; ({ const Value t24814[] = {Value(({ Value t24815 = add(get(S37_16316, NM(7), SITE(16224)), Value(3.0)); (num(t24815) - (num(i_16325) * 0.8)); })), get(a2_16324, NM(146), SITE(16225)), made(SHAPE(229), {Value(0.8)})}; invoke(t24813, NM(1065), SITE(16226), t24814, uint32_t(3)); }); })});
(void)({ const double t24816 = 1.0; set(a2_16324, NM(919), Value(t24816), SITE(16227)); t24816; });
(void)(co_await Each{({ const Value t24817 = S37_16316; ({ const Value t24818[] = {({ const Value t24819 = S37_16316; ({ const Value t24820[] = {Value(12.0), Value(20.0)}; invoke(t24819, NM(153), SITE(16228), t24820, uint32_t(2)); }); })}; invoke(t24817, NM(1004), SITE(16229), t24818, uint32_t(1)); }); })});
(void)({ const double t24821 = 0.0; set(a2_16324, NM(919), Value(t24821), SITE(16230)); t24821; });
(void)(co_await Each{({ const Value t24822 = a2_16324; ({ const Value t24823[] = {Value(1.0), made(SHAPE(229), {Value(0.8)})}; invoke(t24822, NM(585), SITE(16231), t24823, uint32_t(2)); }); })});
co_return undefined;
}
Value w1580(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1580(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// O2 43435
Value f1585(Value id_16357, double r_16358, Value o_16359, Value f3_16360, Value P16_16353) { 
return ({ const Value t24899[] = {id_16357, Value(r_16358), ({ Obj* t24900 = object(5); t24900->put(NM(1049), listed({TX(82)})); t24900->put(NM(356), Value(1.0)); t24900->put(NM(1064), Value(1.0)); t24900->put(NM(525), Value(true)); copyInto(t24900, o_16359); Value{t24900}; }), f3_16360}; call(P16_16353, undefined, t24899, uint32_t(4)); });
}
// drawPost 48872
Value f1780(Value K_17165, Value kind3_17166, Value x_17167, double y_17168, double m3_17169, Value far7_17170, double g_17171, double smear_17172, Value mo_17173) { Globals& G = *now_; 
const Value t28472 = K_17165; needObject(t28472); Value c2_17174 = get(t28472, NM(167), SITE(18936)); Value css12_17175 = get(t28472, NM(268), SITE(18937)); Value mixc17_17176 = get(t28472, NM(269), SITE(18938)); Value L3_17177 = get(t28472, NM(198), SITE(18939)); Value paint4_17178 = Value(function(w1781, "paint4", 1, {mixc17_17176, kind3_17166, L3_17177, Value(g_17171)}, 2));
if (equal(kind3_17166, TX(662))) {
{
Value shines_17192 = Value(function(w1782, "shines", 1, {mixc17_17176, L3_17177, Value(g_17171)}, 2));
(void)f1784(K_17165, x_17167, y_17168, m3_17169, paint4_17178, shines_17192, smear_17172);
return undefined;
}
}
Value P16_17179 = ({ const Value t28473 = element(G.POST_1119, kind3_17166); truthy(t28473) ? t28473 : get(G.POST_1119, NM(1167), SITE(18940)); }); Value w0_17180 = get(P16_17179, NM(4), SITE(18941)); double W9_17181 = ({ double t28477 = ((num(w0_17180) * m3_17169) + ((smear_17172 * m3_17169) * 0.22)); (t28477 + (truthy(({ const Value t28476 = mo_17173; !truthy(t28476) ? t28476 : Value(!truthy(far7_17170)); })) ? (0.3 * num(({ const Value t28474 = mo_17173; ({ const Value t28475[] = {Value(m3_17169)}; invoke(t28474, NM(576), SITE(18942), t28475, uint32_t(1)); }); }))) : 0.0)); }); double thin2_17182 = ({ double t28479 = Jpow(((num(w0_17180) * m3_17169) / W9_17181), 0.5); (t28479 * (truthy(({ const Value t28478 = mo_17173; !truthy(t28478) ? t28478 : Value(!truthy(far7_17170)); })) ? (1.0 - (0.5 * num(get(mo_17173, NM(214), SITE(18943))))) : 1.0)); }); double H6_17183 = (num(get(P16_17179, NM(460), SITE(18944))) * m3_17169); Value eye4_17184 = (truthy(far7_17170) ? get(P16_17179, NM(368), SITE(18945)) : get(P16_17179, NM(133), SITE(18946)));
(void)({ const Value t28481 = ({ const Value t28480[] = {f1781(get(P16_17179, NM(6), SITE(18947)), undefined, mixc17_17176, kind3_17166, L3_17177, g_17171), Value((0.95 * thin2_17182))}; call(css12_17175, undefined, t28480, uint32_t(2)); }); set(c2_17174, NM(27), t28481, SITE(18948)); t28481; });
(void)({ const Value t28482 = c2_17174; ({ const Value t28483[] = {Value((num(x_17167) - (W9_17181 / 2.0))), Value((y_17168 - H6_17183)), Value(W9_17181), Value(H6_17183)}; invoke(t28482, NM(46), SITE(18949), t28483, uint32_t(4)); }); });
if (truthy(get(P16_17179, NM(671), SITE(18950)))) {
{
const Value t28484 = listOf(get(P16_17179, NM(671), SITE(18951))); Value a2_17194 = element(t28484, 0.0); Value b_17195 = element(t28484, 1.0); double t_17196 = (({ double t28485 = (num(get(P16_17179, NM(1168), SITE(18952))) * m3_17169); (t28485 * (truthy(far7_17170) ? 0.5 : (-0.5))); }) * 0.6); double l_17197 = (num(x_17167) - (W9_17181 / 2.0)); Value r_17198 = add(x_17167, Value((W9_17181 / 2.0)));
(void)({ const Value t28487 = ({ const Value t28486[] = {f1781(get(P16_17179, NM(200), SITE(18953)), Value(0.4), mixc17_17176, kind3_17166, L3_17177, g_17171), Value((0.9 * thin2_17182))}; call(css12_17175, undefined, t28486, uint32_t(2)); }); set(c2_17174, NM(27), t28487, SITE(18954)); t28487; });
(void)({ const Value t28488 = c2_17174; invoke(t28488, NM(186), SITE(18955), nullptr, uint32_t(0)); });
(void)({ const Value t28489 = c2_17174; ({ const Value t28490[] = {Value(l_17197), Value(((y_17168 - (num(a2_17194) * m3_17169)) - t_17196))}; invoke(t28489, NM(193), SITE(18956), t28490, uint32_t(2)); }); });
(void)({ const Value t28491 = c2_17174; ({ const Value t28492[] = {r_17198, Value(((y_17168 - (num(a2_17194) * m3_17169)) + t_17196))}; invoke(t28491, NM(192), SITE(18957), t28492, uint32_t(2)); }); });
(void)({ const Value t28493 = c2_17174; ({ const Value t28494[] = {r_17198, Value(((y_17168 - (num(b_17195) * m3_17169)) + t_17196))}; invoke(t28493, NM(192), SITE(18958), t28494, uint32_t(2)); }); });
(void)({ const Value t28495 = c2_17174; ({ const Value t28496[] = {Value(l_17197), Value(((y_17168 - (num(b_17195) * m3_17169)) - t_17196))}; invoke(t28495, NM(192), SITE(18959), t28496, uint32_t(2)); }); });
(void)({ const Value t28497 = c2_17174; invoke(t28497, NM(191), SITE(18960), nullptr, uint32_t(0)); });
(void)({ const Value t28498 = c2_17174; invoke(t28498, NM(188), SITE(18961), nullptr, uint32_t(0)); });
}
}
double ey_17186 = (y_17168 - (num(get(P16_17179, NM(957), SITE(18962))) * m3_17169));
if (truthy(eye4_17184)) {
{
if (truthy(get(P16_17179, NM(15), SITE(18963)))) {
{
double R5_17201 = Jmax(1.3, (num(get(P16_17179, NM(15), SITE(18964))) * m3_17169));
(void)({ const Value t28499 = f1783(eye4_17184, 0.98, css12_17175, g_17171, mixc17_17176, L3_17177, thin2_17182); set(c2_17174, NM(27), t28499, SITE(18965)); t28499; });
(void)({ const Value t28500 = c2_17174; invoke(t28500, NM(186), SITE(18966), nullptr, uint32_t(0)); });
(void)({ const Value t28501 = c2_17174; ({ const Value t28502[] = {x_17167, Value(ey_17186), Value((R5_17201 + ((W9_17181 - (num(w0_17180) * m3_17169)) / 2.0))), Value(R5_17201), Value(0.0), Value(0.0), Value(G.TAU23_1609)}; invoke(t28501, NM(187), SITE(18967), t28502, uint32_t(7)); }); });
(void)({ const Value t28503 = c2_17174; invoke(t28503, NM(188), SITE(18968), nullptr, uint32_t(0)); });
(void)({ const Value t28505 = ({ const Value t28504[] = {f1781(listed({Value(90.0), Value(96.0), Value(98.0)}), undefined, mixc17_17176, kind3_17166, L3_17177, g_17171), Value((0.5 * thin2_17182))}; call(css12_17175, undefined, t28504, uint32_t(2)); }); set(c2_17174, NM(185), t28505, SITE(18969)); t28505; });
(void)({ const double t28506 = 0.6; set(c2_17174, NM(189), Value(t28506), SITE(18970)); t28506; });
(void)({ const Value t28507 = c2_17174; invoke(t28507, NM(190), SITE(18971), nullptr, uint32_t(0)); });
}
} else {
if (equal(kind3_17166, TX(658))) {
{
double w_17202 = Jmax(W9_17181, (0.1 * m3_17169));
(void)({ const Value t28508 = f1783(eye4_17184, 0.95, css12_17175, g_17171, mixc17_17176, L3_17177, thin2_17182); set(c2_17174, NM(27), t28508, SITE(18972)); t28508; });
(void)({ const Value t28509 = c2_17174; ({ const Value t28510[] = {Value((num(x_17167) - (w_17202 / 2.0))), Value((y_17168 - (1.18 * m3_17169))), Value(w_17202), Value((0.12 * m3_17169))}; invoke(t28509, NM(46), SITE(18973), t28510, uint32_t(4)); }); });
}
} else {
if (truthy(({ const Value t28513 = ({ const Value t28512 = ({ const Value t28511 = far7_17170; !truthy(t28511) ? t28511 : Value(!equal(kind3_17166, TX(659))); }); !truthy(t28512) ? t28512 : Value(!equal(kind3_17166, TX(660))); }); !truthy(t28513) ? t28513 : Value(!equal(kind3_17166, TX(535))); }))) {
{
(void)({ const Value t28514 = f1783(eye4_17184, 0.9, css12_17175, g_17171, mixc17_17176, L3_17177, thin2_17182); set(c2_17174, NM(27), t28514, SITE(18974)); t28514; });
for (Walk t28515(listed({Value(0.035), Value((-0.075))})); t28515.next();) { Value d_17203 = t28515.now();
(void)({ const Value t28516 = c2_17174; ({ const Value t28517[] = {Value((num(x_17167) - (W9_17181 * 0.24))), Value((ey_17186 + (num(d_17203) * m3_17169))), Value((W9_17181 * 0.48)), Value((0.055 * m3_17169))}; invoke(t28516, NM(46), SITE(18975), t28517, uint32_t(4)); }); });
}
}
} else {
{
(void)({ const Value t28518 = f1783(eye4_17184, 0.9, css12_17175, g_17171, mixc17_17176, L3_17177, thin2_17182); set(c2_17174, NM(27), t28518, SITE(18976)); t28518; });
(void)({ const Value t28519 = c2_17174; ({ const Value t28520[] = {Value((num(x_17167) - (W9_17181 * 0.3))), Value((ey_17186 - (0.085 * m3_17169))), Value((W9_17181 * 0.6)), Value((0.17 * m3_17169))}; invoke(t28519, NM(46), SITE(18977), t28520, uint32_t(4)); }); });
}
}
}
}
}
}
Value ring7_17187 = ({ const Value t28521[] = {Value(((g_17171 - 0.25) / 0.6))}; call(G.clamp4_256, undefined, t28521, uint32_t(1)); }); Value glow4_17188 = ({ const Value t28522 = eye4_17184; truthy(t28522) ? t28522 : (equal(kind3_17166, TX(116)) ? listed({Value(255.0), Value(92.0), Value(72.0)}) : G.LAMP2_1610); }); Value col_17189 = (truthy(({ const Value t28523 = eye4_17184; !truthy(t28523) ? t28523 : Value(less(element(eye4_17184, 1.0), Value(200.0), 1)); })) ? G.LAMP2_1610 : glow4_17188);
if (less(ring7_17187, Value(0.0), 1)) {
{
(void)({ const Value t28525 = ({ const Value t28524[] = {col_17189, Value(((0.05 * num(ring7_17187)) * thin2_17182))}; call(css12_17175, undefined, t28524, uint32_t(2)); }); set(c2_17174, NM(27), t28525, SITE(18978)); t28525; });
(void)({ const Value t28526 = c2_17174; invoke(t28526, NM(186), SITE(18979), nullptr, uint32_t(0)); });
(void)({ const Value t28527 = c2_17174; ({ const Value t28528[] = {x_17167, Value(ey_17186), Value(5.0), Value(0.0), Value(G.TAU23_1609)}; invoke(t28527, NM(202), SITE(18980), t28528, uint32_t(5)); }); });
(void)({ const Value t28529 = c2_17174; invoke(t28529, NM(188), SITE(18981), nullptr, uint32_t(0)); });
(void)({ Value t28531; t28531 = ({ const Value t28532 = mo_17173; if (t28532.none()) goto L28530; ({ const Value t28533[] = {K_17165, x_17167, Value(ey_17186), Value(m3_17169), col_17189, ring7_17187}; invoke(t28532, NM(292), SITE(18982), t28533, uint32_t(6)); }); }); L28530: t28531; });
}
}
return undefined;
}
// function 52155
Value w1846(const Call& c) { (void)c;     Value q2_18230 = c[0]; 
return listed({get(q2_18230, NM(128), SITE(19866)), get(q2_18230, NM(532), SITE(19867))});
}
// groundwork 55735
Value f1917(Value K_18681, double n3_18682, Value z_18683, Value z2_18684, Value o_18685) { Globals& G = *now_; 
const Value t31275 = K_18681; needObject(t31275); Value c2_18686 = get(t31275, NM(167), SITE(20314)); Value css12_18687 = get(t31275, NM(268), SITE(20315)); Value mixc17_18688 = get(t31275, NM(269), SITE(20316)); Value L3_18689 = get(t31275, NM(198), SITE(20317)); Value PX_18690 = get(t31275, NM(328), SITE(20318)); Value PY_18691 = get(t31275, NM(329), SITE(20319)); Value world_18692 = get(t31275, NM(157), SITE(20320)); Value land2_18693 = get(t31275, NM(79), SITE(20321)); Value white2_18694 = get(t31275, NM(363), SITE(20322)); Value f3_18695 = get(t31275, NM(208), SITE(20323)); Value dz_18696 = get(t31275, NM(319), SITE(20324)); Value s2_18697 = get(t31275, NM(78), SITE(20325)); Value box10_18698 = get(t31275, NM(84), SITE(20326)); Value right_18699 = get(t31275, NM(332), SITE(20327)); Value RG_18700 = get(t31275, NM(405), SITE(20328)); Value frost_18701 = get(t31275, NM(315), SITE(20329)); Value dry6_18702 = get(t31275, NM(381), SITE(20330)); Value smear_18703 = get(t31275, NM(403), SITE(20331)); Value tone3_18704 = get(t31275, NM(318), SITE(20332)); Value airy2_18705 = get(t31275, NM(324), SITE(20333)); Value BLACK22_18706 = get(t31275, NM(1166), SITE(20334)); Value seaNow_18707 = get(t31275, NM(1325), SITE(20335)); Value rill_18708 = get(o_18685, NM(1326), SITE(20336)); Value G17_18709 = element(G.CELL9_1884, n3_18682); Value sd_18710 = get(world_18692, NM(144), SITE(20337));
if ((!truthy(G17_18709) || !truthy(z2_18684))) {
return undefined;
}
double m3_18711 = (num(f3_18695) / num(add(z_18683, dz_18696))); double blur3_18712 = (num(smear_18703) * m3_18711); double crisp_18713 = (1.0 - num(({ const Value t31276[] = {Value(((blur3_18712 - 2.0) / 12.0))}; call(G.clamp4_256, undefined, t31276, uint32_t(1)); })));
if (((crisp_18713 < 0.04) || less(white2_18694, Value(0.55), 1))) {
return undefined;
}
double clear2_18714 = ({ double t31279 = ((1.0 - num(({ const Value t31277[] = {white2_18694, Value(0.15), Value(0.55)}; call(G.ease1_1886, undefined, t31277, uint32_t(3)); }))) * crisp_18713); (t31279 * (1.0 - num(({ const Value t31278[] = {z_18683}; call(airy2_18705, undefined, t31278, uint32_t(1)); })))); }); double a2_18715 = (std::floor(((num(s2_18697) - (({ Value t31280 = get(o_18685, NM(1226), SITE(20338)); (num(t31280) - num(get(box10_18698, NM(7), SITE(20339)))); }) / m3_18711)) / num(G17_18709))) - 2.0); double b_18716 = (std::ceil((num(add(s2_18697, Value(((num(right_18699) - num(get(o_18685, NM(1226), SITE(20340)))) / m3_18711)))) / num(G17_18709))) + 1.0); Value at15_18717 = ({ const Value t31282 = ({ const Value t31285 = land2_18693; Value t31284 = get(t31285, NM(1327), SITE(20341)); if (!truthy(t31284)) { t31284 = Value(array()); set(t31285, NM(1327), t31284, SITE(20342)); } t31284; }); const Value t31283 = Value(n3_18682); Value t31281 = element(t31282, t31283); if (!truthy(t31281)) { t31281 = made(SHAPE(362), {({ const Value t31287 = ({ const Value t31286[] = {Value(512.0)}; construct(global(NM(1328), SITE(20343)), t31286, uint32_t(1)); }); ({ const Value t31288[] = {Value((Jpow(2.0, 31.0) - 1.0))}; invoke(t31287, NM(188), SITE(20344), t31288, uint32_t(1)); }); }), Value(array())}); put(t31282, t31283, t31281); } t31281; });

Value l_18719 = Value(array());
{ double i_18747 = a2_18715;
for (; (i_18747 <= b_18716); (i_18747 = (i_18747 + 1.0))) {
{
double q2_18748 = double(i32(i_18747) & i32(511.0));
if (({ Value t31290 = element(get(at15_18717, NM(148), SITE(20345)), q2_18748); !equal(t31290, Value(i_18747)); })) {
{
(void)({ Value t31292 = get(at15_18717, NM(148), SITE(20346)); ({ const double t31291 = i_18747; put(t31292, Value(q2_18748), Value(t31291)); t31291; }); });
(void)({ Value t31294 = get(at15_18717, NM(194), SITE(20347)); ({ const Value t31293 = f1918(i_18747, sd_18710, n3_18682, G17_18709, world_18692, RG_18700, z_18683, z2_18684, land2_18693, seaNow_18707, rill_18708); put(t31294, Value(q2_18748), t31293); t31293; }); });
}
}
Value p_18749 = element(get(at15_18717, NM(194), SITE(20348)), q2_18748);
if (!truthy(p_18749)) {
continue;
}
Value y_18750 = ({ const Value t31295[] = {({ const Value t31296[] = {element(get(p_18749, NM(227), SITE(20349)), 0.0), z_18683}; call(PY_18691, undefined, t31296, uint32_t(2)); }), ({ const Value t31297[] = {element(get(p_18749, NM(227), SITE(20350)), 1.0), z2_18684}; call(PY_18691, undefined, t31297, uint32_t(2)); }), get(p_18749, NM(573), SITE(20351))}; call(G.mix3_257, undefined, t31295, uint32_t(3)); }); Value x_18751 = ({ const Value t31298[] = {get(p_18749, NM(122), SITE(20352)), get(p_18749, NM(1329), SITE(20353))}; call(PX_18690, undefined, t31298, uint32_t(2)); });
double open11_18752 = (({ Value t31301 = ({ const Value t31299[] = {element(get(p_18749, NM(227), SITE(20354)), 1.0), z2_18684}; call(PY_18691, undefined, t31299, uint32_t(2)); }); (num(t31301) - num(({ const Value t31300[] = {element(get(p_18749, NM(227), SITE(20355)), 0.0), z_18683}; call(PY_18691, undefined, t31300, uint32_t(2)); }))); }) - 1.0); double k_18753 = (num(f3_18695) / num(add(get(p_18749, NM(1329), SITE(20356)), dz_18696)));
if ((less(y_18750, add(get(K_18681, NM(326), SITE(20357)), Value(4.0)), 1) || (open11_18752 < 0.0))) {
continue;
}
(void)({ const Value t31302 = l_18719; ({ const Value t31303[] = {listed({p_18749, x_18751, y_18750, Value((k_18753 * Jmin(1.0, (open11_18752 / (1.2 * k_18753))))), Value(k_18753)})}; invoke(t31302, NM(2), SITE(20358), t31303, uint32_t(1)); }); });
}
} }
if (!truthy(lengthOf(l_18719, SITE(20359)))) {
return undefined;
}
Value ground5_18720 = get(o_18685, NM(397), SITE(20360)); double day17_18721 = (0.35 + (0.65 * num(get(L3_18689, NM(298), SITE(20361))))); Value dark5_18722 = ({ const Value t31304[] = {ground5_18720, BLACK22_18706, Value(0.5)}; call(mixc17_18688, undefined, t31304, uint32_t(3)); }); Value pale2_18723 = ({ const Value t31305[] = {ground5_18720, ({ const Value t31306 = L3_18689; ({ const Value t31307[] = {get(o_18685, NM(36), SITE(20362))}; invoke(t31306, NM(231), SITE(20363), t31307, uint32_t(1)); }); }), Value(0.5)}; call(mixc17_18688, undefined, t31305, uint32_t(3)); });
for (Walk t31308(listed({Value(0.0), Value(1.0)})); t31308.next();) { Value side7_18758 = t31308.now();
(void)({ Value t31309 = (truthy(side7_18758) ? pale2_18723 : dark5_18722); double t31310 = (((truthy(side7_18758) ? 0.2 : 0.17) * clear2_18714) * day17_18721); f1920(t31309, t31310, Value(function(w1921, "", 5, {side7_18758, PY_18691, z_18683, z2_18684, box10_18698, right_18699, c2_18686}, 2)), c2_18686, l_18719, css12_18687, tone3_18704, z_18683); });
}
Value soil_18725 = ({ const Value t31311[] = {get(o_18685, NM(1330), SITE(20364)), ground5_18720, Value(0.3)}; call(mixc17_18688, undefined, t31311, uint32_t(3)); });
(void)({ Value t31313 = ({ const Value t31312[] = {soil_18725, BLACK22_18706, Value(0.4)}; call(mixc17_18688, undefined, t31312, uint32_t(3)); }); f1920(t31313, ((0.5 * clear2_18714) * day17_18721), Value(function(w1924, "", 4, {c2_18686}, 2)), c2_18686, l_18719, css12_18687, tone3_18704, z_18683); });
(void)f1920(soil_18725, (0.75 * clear2_18714), Value(function(w1925, "", 4, {c2_18686}, 2)), c2_18686, l_18719, css12_18687, tone3_18704, z_18683);

(void)({ Value t31315 = ({ const Value t31314[] = {get(o_18685, NM(370), SITE(20365)), BLACK22_18706, Value(0.28)}; call(mixc17_18688, undefined, t31314, uint32_t(3)); }); f1920(t31315, (0.85 * clear2_18714), Value(function(w1927, "", 4, {c2_18686}, 2)), c2_18686, l_18719, css12_18687, tone3_18704, z_18683); });
(void)({ Value t31319 = ({ const Value t31316[] = {get(o_18685, NM(370), SITE(20366)), ({ const Value t31317 = L3_18689; ({ const Value t31318[] = {listed({Value(226.0), Value(214.0), Value(194.0)})}; invoke(t31317, NM(231), SITE(20367), t31318, uint32_t(1)); }); }), Value(0.3)}; call(mixc17_18688, undefined, t31316, uint32_t(3)); }); f1920(t31319, ((0.7 * clear2_18714) * day17_18721), Value(function(w1928, "", 4, {c2_18686}, 2)), c2_18686, l_18719, css12_18687, tone3_18704, z_18683); });

if (less(z_18683, Value(300.0), 0)) {
{
(void)({ Value t31321 = ({ const Value t31320[] = {get(o_18685, NM(1002), SITE(20368)), BLACK22_18706, Value(0.34)}; call(mixc17_18688, undefined, t31320, uint32_t(3)); }); f1920(t31321, (0.7 * clear2_18714), Value(function(w1930, "", 4, {o_18685, c2_18686}, 2)), c2_18686, l_18719, css12_18687, tone3_18704, z_18683); });
(void)({ Value t31325 = ({ const Value t31322[] = {get(o_18685, NM(1002), SITE(20369)), ({ const Value t31323 = L3_18689; ({ const Value t31324[] = {get(o_18685, NM(36), SITE(20370))}; invoke(t31323, NM(231), SITE(20371), t31324, uint32_t(1)); }); }), Value(0.25)}; call(mixc17_18688, undefined, t31322, uint32_t(3)); }); f1920(t31325, ((0.75 * clear2_18714) * day17_18721), Value(function(w1931, "", 4, {o_18685, c2_18686}, 2)), c2_18686, l_18719, css12_18687, tone3_18704, z_18683); });
}
}
if (truthy(({ const Value t31327 = ({ const bool t31326 = less(z_18683, Value(160.0), 0); !t31326 ? Value(t31326) : get(o_18685, NM(1331), SITE(20372)); }); !truthy(t31327) ? t31327 : Value(less(get(L3_18689, NM(298), SITE(20373)), Value(0.1), 1)); }))) {
{ Box* q2_18827 = box(Value(0.0));
for (bool t31328 = false;; t31328 = true) { if (t31328) { q2_18827 = box(q2_18827->v); (q2_18827->v = Value((num(q2_18827->v) + 1.0)));
 } if (!({ Value t31329 = q2_18827->v; less(t31329, lengthOf(get(o_18685, NM(1331), SITE(20374)), SITE(20375)), 0); })) break;
(void)({ Value t31333 = ({ const Value t31330 = L3_18689; ({ const Value t31331[] = {({ Value t31332 = get(o_18685, NM(1331), SITE(20376)); element(t31332, q2_18827->v); })}; invoke(t31330, NM(302), SITE(20377), t31331, uint32_t(1)); }); }); double t31334 = ((0.85 * clear2_18714) * num(get(L3_18689, NM(298), SITE(20378)))); f1920(t31333, t31334, Value(function(w1932, "", 4, {o_18685, Value(reinterpret_cast<uint64_t>(q2_18827), 0), c2_18686}, 2)), c2_18686, l_18719, css12_18687, tone3_18704, z_18683); });
} }
}
return undefined;
}
// kAt 56130
Value f1942(Value X_18890, Value parts4_18866) { 
return get(({ const Value t31698 = ({ const Value t31696 = parts4_18866; ({ const Value t31697[] = {Value(function(w1943, "", 1, {X_18890}, 2))}; invoke(t31696, NM(386), SITE(20680), t31697, uint32_t(1)); }); }); truthy(t31698) ? t31698 : element(parts4_18866, 0.0); }), NM(87), SITE(20681));
}
// function 56426
Value w1980(const Call& c) { (void)c;   const Value M7_19075 = c.fn->held_()[0]; const Value f3_19163 = c.fn->held_()[1];  Value q2_19164 = c[0]; Value i_19165 = c[1]; 
return ({ const bool t32079 = less(i_19165, M7_19075, 2); !t32079 ? Value(t32079) : ({ const Value t32078[] = {q2_19164}; call(f3_19163, undefined, t32078, uint32_t(1)); }); });
}
// e 56445
double f1998(Value i_19191, Value Q6_19074) { 
return Jmax(0.16, (num(get(element(Q6_19074, i_19191), NM(1348), SITE(20932))) * 0.36));
}
// function 56467
Value w2007(const Call& c) { (void)c;   const Value blind_19103 = c.fn->held_()[0];  Value q2_19206 = c[0]; Value i_19207 = c[1]; 
return Value(((f2004(q2_19206) && !f2002(q2_19206)) && !truthy(element(blind_19103, i_19207))));
}
// glareLow 59452
Value f2128(double q2_20594, Box* inTunnel_20052, Box* L3_19992, Box* w_19940, Box* yh_19968, Box* here3_19963, Box* sunX_19977, Value box10_19936, Box* c2_19935, Box* bot_19969) { Globals& G = *now_; 
if (truthy(({ const Value t35570 = inTunnel_20052->v; truthy(t35570) ? t35570 : Value(less(get(L3_19992->v, NM(1366), SITE(22945)), Value(0.02), 0)); }))) {
return undefined;
}
double R5_20595 = (num(w_19940->v) * 0.74); double Y02_20596 = (num(yh_19968->v) - 6.0); double A4_20597 = ({ double t35574 = ({ double t35571 = ((0.3 * q2_20594) * num(get(L3_19992->v, NM(1366), SITE(22946)))); (t35571 * (1.0 - (0.5 * num(get(here3_19963->v, NM(213), SITE(22947)))))); }); (t35574 * (1.0 - num(({ const Value t35572[] = {Value(std::fabs(({ double t35573 = (num(sunX_19977->v) - num(get(box10_19936, NM(7), SITE(22948)))); (t35573 - (num(w_19940->v) / 2.0)); }))), Value((num(w_19940->v) * 0.5)), Value((num(w_19940->v) * 1.1))}; call(G.ease_259, undefined, t35572, uint32_t(3)); })))); });
if ((A4_20597 < 0.006)) {
return undefined;
}
Value g_20598 = ({ const Value t35575 = c2_19935->v; ({ const Value t35576[] = {sunX_19977->v, Value(Y02_20596), Value(0.0), sunX_19977->v, Value(Y02_20596), Value(R5_20595)}; invoke(t35575, NM(44), SITE(22949), t35576, uint32_t(6)); }); });
for (Walk t35577(listed({listed({Value(0.0), Value(1.0)}), listed({Value(0.12), Value(0.74)}), listed({Value(0.25), Value(0.48)}), listed({Value(0.4), Value(0.28)}), listed({Value(0.6), Value(0.12)}), listed({Value(0.8), Value(0.035)}), listed({Value(1.0), Value(0.0)})})); t35577.next();) { const Value t35578 = listOf(t35577.now()); Value u_20600 = element(t35578, 0.0); Value e_20601 = element(t35578, 1.0);
(void)({ const Value t35579 = g_20598; ({ const Value t35580[] = {u_20600, ({ const Value t35581[] = {get(L3_19992->v, NM(267), SITE(22950)), Value((A4_20597 * num(e_20601)))}; call(G.css2_1915, undefined, t35581, uint32_t(2)); })}; invoke(t35579, NM(45), SITE(22951), t35580, uint32_t(2)); }); });
}
(void)({ const Value t35582 = g_20598; set(c2_19935->v, NM(27), t35582, SITE(22952)); t35582; });
double y02_20599 = Jmax(num(get(box10_19936, NM(8), SITE(22953))), (Y02_20596 - R5_20595));
(void)({ const Value t35583 = c2_19935->v; ({ const Value t35584[] = {get(box10_19936, NM(7), SITE(22954)), Value(y02_20599), w_19940->v, Value((Jmin(num(bot_19969->v), (Y02_20596 + R5_20595)) - y02_20599))}; invoke(t35583, NM(46), SITE(22955), t35584, uint32_t(4)); }); });
return undefined;
}
// function 60846
Value w2232(const Call& c) { (void)c;     Value q2_21408 = c[0]; Value r_21409 = c[1]; 
return add(q2_21408, element(r_21409, 1.0));
}
// beamOf 58356
Value f2376(Value o_22383, Box* L3_19992, Value world_19937, Box* need3_20000) { Globals& G = *now_; 
return (f2375(o_22383) ? Value(0.0) : ({ const Value t40336[] = {L3_19992->v, ({ const Value t40337[] = {get(world_19937, NM(144), SITE(25701)), Value(991.0), Value(double(i32(num(get(o_22383, NM(50), SITE(25702)))) | i32(0.0)))}; call(G.hash_260, undefined, t40337, uint32_t(3)); }), need3_20000->v}; call(G.driver2_1955, undefined, t40336, uint32_t(3)); }));
}
// function 58394
Value w2396(const Call& c) { (void)c;   const Value q2_22419 = c.fn->held_()[0]; const Value a2_22420 = c.fn->held_()[1];  Value K2_22421 = c[0]; 
return ({ const Value t40379 = K2_22421; const Value t40380 = element(t40379, q2_22419); ({ Arr* t40381 = array(1); spread(t40381, a2_22420); const Value t40381r = call(t40380, t40379, t40381->a, uint32_t(t40381->n)); keep(t40381); t40381r; }); });
}
// function 62218
Value w2472(const Call& c) { (void)c;     Value a2_22795 = c[0]; Value b_22796 = c[1]; 
return Value(({ Value t40762 = element(b_22796, 0.0); (num(t40762) - num(element(a2_22795, 0.0))); }));
}
// function 67904
Value w2632(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_23858 = c.fn->held_()[0]; const Value x02_23854 = c.fn->held_()[1]; const Value SP_23856 = c.fn->held_()[2]; const Value Y_23857 = c.fn->held_()[3]; const Value d_23864 = c.fn->held_()[4]; const Value sd_23861 = c.fn->held_()[5]; const Value i0_23852 = c.fn->held_()[6]; const double m3_23862 = num(c.fn->held_()[7]); const Value K_23849 = c.fn->held_()[8]; const Value z_23851 = c.fn->held_()[9];  Value a2_23868 = c[0]; Value b_23869 = c[1]; 
{ Value e_23870 = a2_23868;
for (; less(e_23870, b_23869, 2); (e_23870 = Value((num(e_23870) + 1.0)))) {
(void)({ const Value t42965 = c2_23858; const Value t42966 = element(t42965, (equal(e_23870, a2_23868) ? TX(135) : TX(134))); ({ const Value t42967[] = {add(x02_23854, Value((num(e_23870) * num(SP_23856)))), Value(({ Value t42970 = element(Y_23857, e_23870); (num(t42970) - (({ double t42969 = Jmin(1.0, (num(element(d_23864, e_23870)) * 5.0)); (t42969 * (9.0 + (17.0 * num(({ const Value t42968[] = {sd_23861, Value(1826.0), add(i0_23852, e_23870)}; call(G.hash_260, undefined, t42968, uint32_t(3)); }))))); }) * m3_23862)); }))}; call(t42966, t42965, t42967, uint32_t(2)); }); });
} }
{ Value e_23871 = b_23869;
for (; less(e_23871, a2_23868, 3); (e_23871 = Value((num(e_23871) - 1.0)))) {
(void)({ const Value t42972 = c2_23858; ({ const Value t42973[] = {add(x02_23854, Value((num(e_23871) * num(SP_23856)))), Value(({ Value t42977 = ({ const Value t42974 = K_23849; ({ const Value t42975[] = {add(get(G.LEVEL5_2239, NM(1568), SITE(27459)), Value(1.5)), z_23851}; invoke(t42974, NM(329), SITE(27460), t42975, uint32_t(2)); }); }); Jmin(num(t42977), num(({ Value t42976 = element(Y_23857, e_23871); add(t42976, Value((((Jmin(1.0, (num(element(d_23864, e_23871)) * 2.0)) * num(z_23851)) * 0.1) * m3_23862))); }))); }))}; invoke(t42972, NM(192), SITE(27461), t42973, uint32_t(2)); }); });
} }
(void)({ const Value t42978 = c2_23858; invoke(t42978, NM(191), SITE(27462), nullptr, uint32_t(0)); });
return undefined;
}
// function 68385
Value w2681(const Call& c) { (void)c;   const double a2_24144 = num(c.fn->held_()[0]); const double e_24148 = num(c.fn->held_()[1]); const double b_24145 = num(c.fn->held_()[2]); const double h4_24147 = num(c.fn->held_()[3]); const double W9_24146 = num(c.fn->held_()[4]);  Value __24149 = c[0]; Value k_24150 = c[1]; 
return listed({listed({Value(((a2_24144 - 0.4) + ((e_24148 * num(add(k_24150, Value(1.0)))) / 5.0))), Value((b_24145 + ((h4_24147 * num(add(k_24150, Value(1.0)))) / 5.0)))}), listed({Value((((a2_24144 + W9_24146) + 0.4) - ((e_24148 * num(add(k_24150, Value(1.0)))) / 5.0))), Value((b_24145 + ((h4_24147 * num(add(k_24150, Value(1.0)))) / 5.0)))})});
}
// q2 73762
Value f2749(double n3_24606, Value s2_24595) { Globals& G = *now_; 
return ({ const Value t44680[] = {s2_24595, Value(n3_24606)}; call(G.hash_260, undefined, t44680, uint32_t(2)); });
}
// function 73995
Value w2763(const Call& c) { (void)c;   const Value cl_24729 = c.fn->held_()[0];  Value e_24736 = c[0]; 
return ({ const Value t44923[] = {({ const Value t44924 = cl_24729; ({ const Value t44925[] = {e_24736, add(e_24736, Value(2.0))}; invoke(t44924, NM(237), SITE(28633), t44925, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(691), SITE(28632)), undefined, t44923, uint32_t(2)); });
}
// function 75595
Value w2804(const Call& c) { (void)c;     Value R5_25017 = c[0]; 
return ({ const Value t45618 = get(R5_25017, NM(452), SITE(29051)); truthy(t45618) ? t45618 : Value(0.0); });
}
// herder 82157
Value f3032(Value K_26911, Value X_26912, Value z_26913, Value i_26914, double dir_26915, Value walk6_26916) { Globals& G = *now_; if (missing(dir_26915)) dir_26915 = 1.0; 
double s2_26917 = (equal(walk6_26916, ({ 0.0; undefined; })) ? 0.0 : (std::sin(num(walk6_26916)) * 0.06)); Value q2_26918 = ({ Value t49567 = listed({listed({Value(186.0), Value(52.0), Value(44.0)}), listed({Value(160.0), Value(44.0), Value(62.0)}), listed({Value(66.0), Value(74.0), Value(140.0)})}); element(t49567, Jmod(double(i32(num(i_26914)) & i32(255.0)), 3.0)); });
(void)({ const Value t49568 = K_26911; ({ const Value t49569[] = {X_26912, z_26913, ({ Obj* t49570 = object(5); copyInto(t49570, ({ const Value t49571 = K_26911; ({ const Value t49572[] = {i_26914}; invoke(t49571, NM(384), SITE(31269), t49572, uint32_t(1)); }); })); t49570->put(NM(107), TX(2133)); t49570->put(NM(152), Value(dir_26915)); t49570->put(NM(149), walk6_26916); t49570->put(NM(87), Value(1.04)); Value{t49570}; })}; invoke(t49568, NM(164), SITE(31270), t49569, uint32_t(3)); }); });
Value P16_26919 = ({ const Value t49573[] = {K_26911, X_26912, z_26913, Value(dir_26915), listed({listed({Value(((-0.24) - s2_26917)), Value(0.5)}), listed({Value((-0.2)), Value(1.46)}), listed({Value(0.1), Value(1.54)}), listed({Value(0.24), Value(1.3)}), listed({Value((0.26 + s2_26917)), Value(0.56)})}), q2_26918}; call(G.cloth_2671, undefined, t49573, uint32_t(6)); });
if (less(get(P16_26919, NM(270), SITE(31271)), Value(5.0), 1)) {
(void)({ const Value t49574 = P16_26919; ({ const Value t49575[] = {listed({listed({listed({Value((-0.2)), Value(0.8)}), listed({Value(0.24), Value(0.86)})}), listed({listed({Value((-0.2)), Value(1.1)}), listed({Value(0.24), Value(1.14)})}), listed({listed({Value(0.0), Value(0.54)}), listed({Value(0.0), Value(1.5)})})}), ({ const Value t49576 = K_26911; ({ const Value t49577[] = {listed({Value(44.0), Value(34.0), Value(44.0)}), Value(0.4)}; invoke(t49576, NM(268), SITE(31272), t49577, uint32_t(2)); }); }), Value(0.7)}; invoke(t49574, NM(281), SITE(31273), t49575, uint32_t(3)); }); });
}
(void)({ const Value t49578 = P16_26919; ({ const Value t49579[] = {listed({listed({listed({Value(0.42), Value(0.0)}), listed({Value(0.36), Value(1.7)})})}), ({ const Value t49580 = K_26911; ({ const Value t49581[] = {({ const Value t49582 = K_26911; ({ const Value t49583[] = {({ const Value t49584 = get(K_26911, NM(198), SITE(31274)); ({ const Value t49585[] = {listed({Value(112.0), Value(84.0), Value(62.0)})}; invoke(t49584, NM(302), SITE(31275), t49585, uint32_t(1)); }); }), get(get(K_26911, NM(198), SITE(31276)), NM(79), SITE(31277)), Value(0.2)}; invoke(t49582, NM(269), SITE(31278), t49583, uint32_t(3)); }); })}; invoke(t49580, NM(268), SITE(31279), t49581, uint32_t(1)); }); }), Value(Jmax(1.0, (0.06 * num(get(P16_26919, NM(270), SITE(31280))))))}; invoke(t49578, NM(281), SITE(31281), t49579, uint32_t(3)); }); });
return undefined;
}
// function 87274
Value w3087(const Call& c) { (void)c;   const double a2_27439 = num(c.fn->held_()[0]); const double w_27440 = num(c.fn->held_()[1]);  Value __27475 = c[0]; Value e_27476 = c[1]; 
return listed({listed({Value((a2_27439 + ((num(e_27476) * w_27440) / 4.0))), Value(0.5)}), listed({Value((a2_27439 + ((num(e_27476) * w_27440) / 4.0))), Value(3.1)})});
}
// edge5 92818
Value f3209(double d2_28504, double n3_28492, double i0_28491, double dx_28490, Value ys_28494, Value c2_28483, double top3_28493, Value Q6_28479, Value z_28480, Value bottom2_28497, Value PX_28486) { Globals& G = *now_; 
{ double i_28505 = 0.0;
for (; (i_28505 < n3_28492); (i_28505 = (i_28505 + 1.0))) {
{
double X_28506 = ((i0_28491 + i_28505) * dx_28490); Value y_28507 = element(ys_28494, i_28505);
(void)({ const Value t53093 = c2_28483; const Value t53094 = element(t53093, (truthy(i_28505) ? TX(134) : TX(135))); ({ const Value t53095[] = {f3208(i_28505, PX_28486, i0_28491, dx_28490, z_28480), (less(y_28507, Value(top3_28493), 2) ? Value(top3_28493) : (less(({ const Value t53097 = Q6_28479; ({ const Value t53098[] = {Value(X_28506), z_28480}; invoke(t53097, NM(284), SITE(33391), t53098, uint32_t(2)); }); }), Value(0.0), 0) ? bottom2_28497 : Value((num(y_28507) - (d2_28504 * (1.0 + (0.7 * num(({ const Value t53096[] = {get(Q6_28479, NM(144), SITE(33390)), Value(7201.0), Value((X_28506 / (9.0 + (num(z_28480) * 0.04))))}; call(G.noise_261, undefined, t53096, uint32_t(3)); })))))))))}; call(t53094, t53093, t53095, uint32_t(2)); }); });
}
} }
return undefined;
}
// line9 92901
Value f3214(double h4_28565, double w_28566, Value col_28567, Value c2_28550, Value K_28545, double a2_28556, double z_28547, double G17_28559, double b_28557, Value Q6_28546, double H6_28548) { 
(void)({ const Value t53259 = c2_28550; invoke(t53259, NM(186), SITE(33492), nullptr, uint32_t(0)); });
(void)({ const Value t53260 = c2_28550; ({ const Value t53261[] = {({ const Value t53262 = K_28545; ({ const Value t53263[] = {Value(a2_28556), Value(z_28547)}; invoke(t53262, NM(328), SITE(33493), t53263, uint32_t(2)); }); }), f3213(a2_28556, h4_28565, K_28545, Q6_28546, H6_28548, z_28547)}; invoke(t53260, NM(193), SITE(33494), t53261, uint32_t(2)); }); });
{ double X_28568 = (std::ceil((a2_28556 / G17_28559)) * G17_28559);
for (; (X_28568 < b_28557); (void)(X_28568 = (X_28568 + G17_28559))) {
(void)({ const Value t53265 = c2_28550; ({ const Value t53266[] = {({ const Value t53267 = K_28545; ({ const Value t53268[] = {Value(X_28568), Value(z_28547)}; invoke(t53267, NM(328), SITE(33495), t53268, uint32_t(2)); }); }), f3213(X_28568, h4_28565, K_28545, Q6_28546, H6_28548, z_28547)}; invoke(t53265, NM(192), SITE(33496), t53266, uint32_t(2)); }); });
} }
(void)({ const Value t53269 = c2_28550; ({ const Value t53270[] = {({ const Value t53271 = K_28545; ({ const Value t53272[] = {Value(b_28557), Value(z_28547)}; invoke(t53271, NM(328), SITE(33497), t53272, uint32_t(2)); }); }), f3213(b_28557, h4_28565, K_28545, Q6_28546, H6_28548, z_28547)}; invoke(t53269, NM(192), SITE(33498), t53270, uint32_t(2)); }); });
(void)({ const Value t53273 = col_28567; set(c2_28550, NM(185), t53273, SITE(33499)); t53273; });
(void)({ const double t53274 = w_28566; set(c2_28550, NM(189), Value(t53274), SITE(33500)); t53274; });
(void)({ const Value t53275 = c2_28550; invoke(t53275, NM(190), SITE(33501), nullptr, uint32_t(0)); });
return undefined;
}
// t 93350
Value f3272(Value q2_28856, Value K_28848) { 
return ({ const Value t53928 = K_28848; ({ const Value t53929[] = {({ const Value t53930 = K_28848; ({ const Value t53931[] = {({ const Value t53932 = get(K_28848, NM(198), SITE(33913)); ({ const Value t53933[] = {q2_28856}; invoke(t53932, NM(302), SITE(33914), t53933, uint32_t(1)); }); }), get(get(K_28848, NM(198), SITE(33915)), NM(79), SITE(33916)), Value(0.1)}; invoke(t53930, NM(269), SITE(33917), t53931, uint32_t(3)); }); })}; invoke(t53928, NM(268), SITE(33918), t53929, uint32_t(1)); }); });
}
// function 93631
Value w3306(const Call& c) { (void)c;   const double T5_29061 = num(c.fn->held_()[0]); const Value h4_29034 = c.fn->held_()[1]; const double v_29066 = num(c.fn->held_()[2]);  Value B13_29068 = c[0]; 
return ({ Value t54551 = get(h4_29034, NM(57), SITE(34234)); f3332(B13_29068, T5_29061, t54551, add(get(h4_29034, NM(144), SITE(34235)), Value(v_29066))); });
}
// function 94177
Value w3350(const Call& c) { Globals& G = *now_; (void)c;   const Value d_29399 = c.fn->held_()[0];   
Value l_29418 = Value(array());
{ double i_29419 = 0.0;
for (; ({ double t55515 = i_29419; (t55515 <= G.NU_3078); }); (i_29419 = (i_29419 + 1.0))) {
{
double u_29420 = ({ double t55517 = ({ double t55516 = i_29419; (t55516 / G.NU_3078); }); (t55517 * G.TAU48_3034); }); Value row7_29421 = Value(array());
{ double j_29422 = 0.0;
for (; ({ double t55519 = j_29422; (t55519 <= G.NV2_3079); }); (j_29422 = (j_29422 + 1.0))) {
{
double e_29423 = ((Jpow(({ double t55520 = j_29422; (t55520 / G.NV2_3079); }), 0.86) * M_PI) / 2.0); double r_29424 = std::cos(e_29423);
(void)({ const Value t55521 = row7_29421; ({ const Value t55522[] = {listed({({ Value t55523 = get(d_29399, NM(617), SITE(34840)); add(t55523, Value(((num(get(d_29399, NM(129), SITE(34841))) * r_29424) * std::cos(u_29420)))); }), ({ Value t55524 = get(d_29399, NM(1661), SITE(34842)); add(t55524, Value(((num(get(d_29399, NM(129), SITE(34843))) * r_29424) * std::sin(u_29420)))); }), Value((num(get(d_29399, NM(460), SITE(34844))) * std::sin(e_29423))), Value(((r_29424 * std::cos(u_29420)) / num(get(d_29399, NM(129), SITE(34845))))), Value(((r_29424 * std::sin(u_29420)) / num(get(d_29399, NM(129), SITE(34846))))), Value((std::sin(e_29423) / num(get(d_29399, NM(460), SITE(34847)))))})}; invoke(t55521, NM(2), SITE(34848), t55522, uint32_t(1)); }); });
}
} }
(void)({ const Value t55525 = l_29418; ({ const Value t55526[] = {row7_29421}; invoke(t55525, NM(2), SITE(34849), t55526, uint32_t(1)); }); });
}
} }
return l_29418;
}
// paint 94344
Value w3381(const Call& c) { (void)c;     Value q2_29555 = c[0]; 
return q2_29555;
}
// after 94375
Value w3387(const Call& c) { Globals& G = *now_; (void)c;   const double v_29576 = num(c.fn->held_()[0]); const double d_29577 = num(c.fn->held_()[1]);  Value L3_29581 = c[0]; Value q2_29582 = c[1]; 
(void)({ const double t55702 = 1.0; set(L3_29581, NM(1390), Value(t55702), SITE(34992)); t55702; });
{
double up6_29585 = (num(({ const Value t55703[] = {get(q2_29582, NM(1662), SITE(34993)), Value((-0.9)), Value(1.0)}; call(G.ease_259, undefined, t55703, uint32_t(3)); })) * (1.0 - v_29576)); double e_29586 = ({ double t55704 = Jmax(num(get(q2_29582, NM(1662), SITE(34994))), 2.6); (t55704 * G.RAD8_3084); }); double len2_29587 = Jmin(16.0, (1.0 / std::tan(e_29586)));
(void)({ const Value t55707 = made(SHAPE(369), {Value(((-std::sin(num(({ const Value t55705 = get(q2_29582, NM(358), SITE(34995)); !t55705.none() ? t55705 : Value(1.4); })))) * len2_29587)), Value(((-std::cos(num(({ const Value t55706 = get(q2_29582, NM(358), SITE(34996)); !t55706.none() ? t55706 : Value(1.4); })))) * len2_29587)), Value(len2_29587), Value(0.95)}); set(L3_29581, NM(590), t55707, SITE(34997)); t55707; });
(void)({ const double t55708 = up6_29585; set(L3_29581, NM(316), Value(t55708), SITE(34998)); t55708; });
(void)({ const double t55710 = (up6_29585 * (1.0 - num(({ const Value t55709[] = {get(q2_29582, NM(1662), SITE(34999)), Value(6.0), Value(46.0)}; call(G.ease_259, undefined, t55709, uint32_t(3)); })))); set(L3_29581, NM(484), Value(t55710), SITE(35000)); t55710; });
}
Value T5_29583 = get(L3_29581, NM(1361), SITE(35001));
{ double r_29588 = 0.0;
for (; ({ double t55712 = r_29588; less(Value(t55712), get(L3_29581, NM(1363), SITE(35002)), 0); }); (r_29588 = (r_29588 + 1.0))) {
{
Value c2_29589 = ({ const Value t55713[] = {Value(((1.0 - ({ double t55714 = r_29588; (t55714 / (num(get(L3_29581, NM(1363), SITE(35003))) - 1.0)); })) * 0.48))}; call(G.space_3088, undefined, t55713, uint32_t(1)); });
{ double k_29590 = 0.0;
for (; ({ double t55716 = k_29590; less(Value(t55716), get(L3_29581, NM(1362), SITE(35004)), 0); }); (k_29590 = (k_29590 + 1.0))) {
{
double o_29591 = (({ double t55718 = ({ double t55717 = r_29588; (t55717 * num(get(L3_29581, NM(1362), SITE(35005)))); }); (t55718 + k_29590); }) * 4.0);
(void)({ const Value t55719 = element(c2_29589, 0.0); put(T5_29583, Value(o_29591), t55719); t55719; });
(void)({ const Value t55720 = element(c2_29589, 1.0); put(T5_29583, Value((o_29591 + 1.0)), t55720); t55720; });
(void)({ const Value t55721 = element(c2_29589, 2.0); put(T5_29583, Value((o_29591 + 2.0)), t55721); t55721; });
}
} }
}
} }
(void)({ const Value t55723 = ({ const Value t55722[] = {Value(0.005)}; call(G.space_3088, undefined, t55722, uint32_t(1)); }); set(L3_29581, NM(308), t55723, SITE(35006)); t55723; });
(void)({ const Value t55725 = ({ const Value t55724[] = {Value(0.37)}; call(G.space_3088, undefined, t55724, uint32_t(1)); }); set(L3_29581, NM(13), t55725, SITE(35007)); t55725; });
(void)({ const Value t55727 = ({ const Value t55726[] = {Value(1.0)}; call(G.space_3088, undefined, t55726, uint32_t(1)); }); set(L3_29581, NM(516), t55727, SITE(35008)); t55727; });
(void)({ const Value t55728 = Value(function(w3388, "", 0, {}, 2)); set(L3_29581, NM(379), t55728, SITE(35009)); t55728; });
(void)({ const Value t55729 = Value(function(w3389, "", 2, {}, 2)); set(L3_29581, NM(352), t55729, SITE(35010)); t55729; });
Value cl_29584 = get(L3_29581, NM(213), SITE(35011));
(void)({ const Value t55730 = Value(function(w3390, "", 3, {cl_29584}, 2)); set(L3_29581, NM(213), t55730, SITE(35012)); t55730; });
(void)({ const double t55731 = 0.0; set(L3_29581, NM(786), Value(t55731), SITE(35013)); t55731; });
(void)({ const double t55732 = 0.0; set(L3_29581, NM(1366), Value(t55732), SITE(35014)); t55732; });
(void)({ const Value t55734 = ({ const Value t55733[] = {Value(0.01)}; call(G.space_3088, undefined, t55733, uint32_t(1)); }); set(L3_29581, NM(368), t55734, SITE(35015)); t55734; });
if (truthy(get(L3_29581, NM(1365), SITE(35016)))) {
(void)({ const Value t55735 = Value(function(w3392, "", 0, {}, 2)); set(L3_29581, NM(1365), t55735, SITE(35017)); t55735; });
}
(void)({ const Value t55736 = listed({Value(255.0), Value(252.0), Value(244.0)}); set(L3_29581, NM(267), t55736, SITE(35018)); t55736; });
(void)({ const Value t55738 = ({ const Value t55737[] = {get(L3_29581, NM(79), SITE(35019)), listed({Value(15.0), Value(16.0), Value(20.0)}), Value(((0.55 * (1.0 - num(get(L3_29581, NM(298), SITE(35020))))) * (1.0 - v_29576)))}; call(G.mixc2_1916, undefined, t55737, uint32_t(3)); }); set(L3_29581, NM(79), t55738, SITE(35021)); t55738; });
if ((v_29576 > 0.0)) {
(void)({ const Value t55740 = ({ const Value t55739[] = {get(L3_29581, NM(79), SITE(35022)), listed({Value(34.0), Value(34.0), Value(42.0)}), Value(((0.5 * v_29576) * (1.0 - d_29577)))}; call(G.mixc2_1916, undefined, t55739, uint32_t(3)); }); set(L3_29581, NM(79), t55740, SITE(35023)); t55740; });
}
(void)({ const Value t55741 = L3_29581; const Value t55743 = get(t55741, NM(233), SITE(35024)); const double t55744 = (num(t55743) * 0.4); set(t55741, NM(233), Value(t55744), SITE(35025)); t55744; });
(void)({ const Value t55745 = L3_29581; const Value t55747 = get(t55745, NM(297), SITE(35026)); const double t55748 = (num(t55747) * (1.0 - v_29576)); set(t55745, NM(297), Value(t55748), SITE(35027)); t55748; });
(void)({ const Value t55749 = listed({Value(0.0), Value(0.0)}); set(L3_29581, NM(1244), t55749, SITE(35028)); t55749; });
return undefined;
}
// G17 95440
Value f3448(Value X_30142, Value K_30132) { 
return ({ const Value t56951 = get(K_30132, NM(157), SITE(35730)); ({ const Value t56952[] = {X_30142}; invoke(t56951, NM(42), SITE(35731), t56952, uint32_t(1)); }); });
}
// h4 98466
Value f3559(double e_30993, Value sd_30923, Value n3_30905, Box* i_30982, Box* q2_30980, Value H_3_30984) { Globals& G = *now_; 
return ({ const Value t58707 = H_3_30984; const Value t58708 = Value(((num(q2_30980->v) * 8.0) + e_30993)); Value t58706 = element(t58707, t58708); if (t58706.none()) { t58706 = ({ const Value t58709[] = {sd_30923, Value(((3590.0 + e_30993) + (num(n3_30905) * 7.0))), ({ double t58710 = (num(i_30982->v) * 5.0); add(Value(t58710), q2_30980->v); })}; call(G.hash_260, undefined, t58709, uint32_t(3)); }); put(t58707, t58708, t58706); } t58706; });
}
// function 98593
Value w3566(const Call& c) { (void)c;   const double G17_31044 = num(c.fn->held_()[0]); const Value s2_31055 = c.fn->held_()[1];  Value p_31068 = c[0]; Value q2_31069 = c[1]; 
return Value(({ double t58794 = std::fabs(((num(add(q2_31069, Value(0.5))) * G17_31044) - num(s2_31055))); (t58794 - std::fabs(((num(add(p_31068, Value(0.5))) * G17_31044) - num(s2_31055)))); }));
}
// function 99475
Value w3658(const Call& c) { (void)c;   const double G17_31686 = num(c.fn->held_()[0]);  Value e_31706 = c[0]; 
return listed({listed({Value(0.0), e_31706}), listed({Value(G17_31686), e_31706})});
}
// wetlight 99706
Value f3677(Value K_31863) { Globals& G = *now_; 
Value l_31864 = get(K_31863, NM(1681), SITE(37851)); const Value t60804 = K_31863; needObject(t60804); Value c2_31865 = get(t60804, NM(167), SITE(37852)); Value L3_31866 = get(t60804, NM(198), SITE(37853)); Value PX_31867 = get(t60804, NM(328), SITE(37854)); Value PY_31868 = get(t60804, NM(329), SITE(37855)); Value world_31869 = get(t60804, NM(157), SITE(37856)); Value f3_31870 = get(t60804, NM(208), SITE(37857)); Value dz_31871 = get(t60804, NM(319), SITE(37858));
if ((!truthy(l_31864) || less(({ const Value t60805[] = {K_31863}; call(G.eve3_3261, undefined, t60805, uint32_t(1)); }), Value(0.04), 0))) {
return undefined;
}
Value wet7_31872 = ({ const Value t60806[] = {Value((num(get(get(K_31863, NM(158), SITE(37859)), NM(525), SITE(37860))) * 1.3))}; call(G.clamp4_256, undefined, t60806, uint32_t(1)); }); Value sm_31873 = ({ const Value t60807[] = {get(K_31863, NM(403), SITE(37861)), Value(0.0), Value(3.0)}; call(G.clamp4_256, undefined, t60807, uint32_t(3)); });
(void)({ const Value t60808 = c2_31865; invoke(t60808, NM(35), SITE(37862), nullptr, uint32_t(0)); });
(void)({ const Value t60809 = TX(640); set(c2_31865, NM(243), t60809, SITE(37863)); t60809; });
Value seen2_31875 = ({ const Value t60812 = ({ const Value t60810 = l_31864; ({ const Value t60811[] = {Value(function(w3679, "", 1, {PX_31867, K_31863}, 2))}; invoke(t60810, NM(53), SITE(37864), t60811, uint32_t(1)); }); }); ({ const Value t60813[] = {Value(0.0), Value(26.0)}; invoke(t60812, NM(237), SITE(37865), t60813, uint32_t(2)); }); });
for (Walk t60814(seen2_31875); t60814.next();) { const Value t60815 = listOf(t60814.now()); Value X_31879 = element(t60815, 0.0); Value q2_31880 = element(t60815, 1.0); Value k_31881 = element(t60815, 2.0);
{
double z_31882 = 40.5; double m3_31883 = (num(f3_31870) / num(add(Value(z_31882), dz_31871))); Value x_31884 = ({ const Value t60816[] = {X_31879, Value(z_31882)}; call(PX_31867, undefined, t60816, uint32_t(2)); }); Value y_31885 = ({ const Value t60817[] = {f3678(X_31879, world_31869), Value(z_31882)}; call(PY_31868, undefined, t60817, uint32_t(2)); }); double R5_31886 = (5.4 * m3_31883);
(void)({ const Value t60818 = c2_31865; invoke(t60818, NM(35), SITE(37866), nullptr, uint32_t(0)); });
(void)({ const Value t60819 = c2_31865; ({ const Value t60820[] = {x_31884, y_31885}; invoke(t60819, NM(207), SITE(37867), t60820, uint32_t(2)); }); });
(void)({ const Value t60821 = c2_31865; ({ const Value t60822[] = {Value((1.0 + (0.5 * num(sm_31873)))), Value(0.2)}; invoke(t60821, NM(182), SITE(37868), t60822, uint32_t(2)); }); });
(void)({ const Value t60823[] = {K_31863, Value(0.0), Value(0.0), Value(R5_31886), q2_31880, Value(({ double t60825 = (0.3 * num(k_31881)); (t60825 * num(({ const Value t60824[] = {K_31863}; call(G.eve3_3261, undefined, t60824, uint32_t(1)); }))); }))}; call(G.glow3_2533, undefined, t60823, uint32_t(6)); });
(void)({ const Value t60826 = c2_31865; invoke(t60826, NM(40), SITE(37869), nullptr, uint32_t(0)); });
if (less(wet7_31872, Value(0.08), 1)) {
{
Value y02_31887 = ({ const Value t60827[] = {f3678(X_31879, world_31869), Value(45.0)}; call(PY_31868, undefined, t60827, uint32_t(2)); }); Value y12_31888 = ({ const Value t60828[] = {f3678(X_31879, world_31869), Value(27.6)}; call(PY_31868, undefined, t60828, uint32_t(2)); }); double w_31889 = ({ double t60829 = ((1.5 * m3_31883) * (1.0 + (0.4 * num(sm_31873)))); (t60829 * (1.0 + (0.3 * std::sin(num(add(Value((num(get(K_31863, NM(161), SITE(37870))) * 1.3)), X_31879)))))); }); Value xx_31890 = ({ const Value t60830[] = {X_31879, Value(34.0)}; call(PX_31867, undefined, t60830, uint32_t(2)); }); Value g_31891 = ({ const Value t60831 = c2_31865; ({ const Value t60832[] = {Value(0.0), y02_31887, Value(0.0), y12_31888}; invoke(t60831, NM(300), SITE(37871), t60832, uint32_t(4)); }); }); double a2_31892 = ({ double t60834 = ((0.5 * num(k_31881)) * num(wet7_31872)); (t60834 * num(({ const Value t60833[] = {K_31863}; call(G.eve3_3261, undefined, t60833, uint32_t(1)); }))); });
(void)({ const Value t60835 = g_31891; ({ const Value t60836[] = {Value(0.0), ({ const Value t60837 = K_31863; ({ const Value t60838[] = {q2_31880, Value(a2_31892)}; invoke(t60837, NM(268), SITE(37872), t60838, uint32_t(2)); }); })}; invoke(t60835, NM(45), SITE(37873), t60836, uint32_t(2)); }); });
(void)({ const Value t60839 = g_31891; ({ const Value t60840[] = {Value(0.5), ({ const Value t60841 = K_31863; ({ const Value t60842[] = {q2_31880, Value((a2_31892 * 0.55))}; invoke(t60841, NM(268), SITE(37874), t60842, uint32_t(2)); }); })}; invoke(t60839, NM(45), SITE(37875), t60840, uint32_t(2)); }); });
(void)({ const Value t60843 = g_31891; ({ const Value t60844[] = {Value(1.0), ({ const Value t60845 = K_31863; ({ const Value t60846[] = {q2_31880, Value(0.0)}; invoke(t60845, NM(268), SITE(37876), t60846, uint32_t(2)); }); })}; invoke(t60843, NM(45), SITE(37877), t60844, uint32_t(2)); }); });
(void)({ const Value t60847 = g_31891; set(c2_31865, NM(27), t60847, SITE(37878)); t60847; });
(void)({ const Value t60848 = c2_31865; invoke(t60848, NM(186), SITE(37879), nullptr, uint32_t(0)); });
(void)({ const Value t60849 = c2_31865; ({ const Value t60850[] = {Value((num(xx_31890) - (w_31889 * 0.5))), y02_31887}; invoke(t60849, NM(193), SITE(37880), t60850, uint32_t(2)); }); });
double n3_31893 = 7.0;
{ double e_31894 = 1.0;
for (; (e_31894 <= n3_31893); (e_31894 = (e_31894 + 1.0))) {
(void)({ const Value t60852 = c2_31865; ({ const Value t60853[] = {add(xx_31890, Value((w_31889 * (0.5 + (0.22 * std::sin(num(({ Value t60854 = add(Value((e_31894 * 2.3)), X_31879); add(t60854, Value((num(get(K_31863, NM(161), SITE(37881))) * 0.9))); })))))))), ({ const Value t60855[] = {y02_31887, y12_31888, Value((e_31894 / n3_31893))}; call(G.mix3_257, undefined, t60855, uint32_t(3)); })}; invoke(t60852, NM(192), SITE(37882), t60853, uint32_t(2)); }); });
} }
{ double e_31895 = n3_31893;
for (; (e_31895 >= 0.0); (e_31895 = (e_31895 - 1.0))) {
(void)({ const Value t60857 = c2_31865; ({ const Value t60858[] = {Value((num(xx_31890) - (w_31889 * (0.5 + (0.22 * std::sin(({ double t60860 = ({ double t60859 = (e_31895 * 1.9); (t60859 + (num(X_31879) * 2.0)); }); (t60860 + (num(get(K_31863, NM(161), SITE(37883))) * 0.8)); }))))))), ({ const Value t60861[] = {y02_31887, y12_31888, Value((e_31895 / n3_31893))}; call(G.mix3_257, undefined, t60861, uint32_t(3)); })}; invoke(t60857, NM(192), SITE(37884), t60858, uint32_t(2)); }); });
} }
(void)({ const Value t60862 = c2_31865; invoke(t60862, NM(191), SITE(37885), nullptr, uint32_t(0)); });
(void)({ const Value t60863 = c2_31865; invoke(t60863, NM(188), SITE(37886), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t60864 = c2_31865; invoke(t60864, NM(40), SITE(37887), nullptr, uint32_t(0)); });
return undefined;
}
// tunnelmouth 100325
Value f3727(Value K_32196, Value i_32197, Value T5_32198) { Globals& G = *now_; 
Value P16_32199 = ({ const Value t61769[] = {K_32196, T5_32198}; call(G.at7_3368, undefined, t61769, uint32_t(2)); }); Value f3_32200 = ({ const Value t61770[] = {K_32196}; call(G.near6_2529, undefined, t61770, uint32_t(1)); }); const Value t61771 = K_32196; needObject(t61771); Value L3_32201 = get(t61771, NM(198), SITE(38302)); Value n3_32202 = ({ const Value t61772[] = {K_32196}; call(G.eve3_3261, undefined, t61772, uint32_t(1)); });
(void)({ const Value t61773 = P16_32199; ({ const Value t61774[] = {Value((-4.0)), Value(0.0), Value(8.0), Value(3.4), ({ const Value t61775 = K_32196; ({ const Value t61776[] = {({ const Value t61777 = K_32196; ({ const Value t61778[] = {({ const Value t61779 = K_32196; ({ const Value t61780[] = {({ const Value t61781 = L3_32201; ({ const Value t61782[] = {listed({Value(150.0), Value(168.0), Value(176.0)})}; invoke(t61781, NM(302), SITE(38303), t61782, uint32_t(1)); }); }), get(L3_32201, NM(308), SITE(38304)), Value(0.3)}; invoke(t61779, NM(269), SITE(38305), t61780, uint32_t(3)); }); }), listed({Value(250.0), Value(250.0), Value(240.0)}), Value((0.5 * num(n3_32202)))}; invoke(t61777, NM(269), SITE(38306), t61778, uint32_t(3)); }); }), Value(0.9)}; invoke(t61775, NM(268), SITE(38307), t61776, uint32_t(2)); }); })}; invoke(t61773, NM(84), SITE(38308), t61774, uint32_t(5)); }); });
(void)({ const Value t61783 = P16_32199; ({ const Value t61784[] = {Value((-3.6)), Value(0.0), Value(3.4), Value(2.7), ({ const Value t61785 = K_32196; ({ const Value t61786[] = {({ const Value t61787 = K_32196; ({ const Value t61788[] = {({ const Value t61789 = L3_32201; ({ const Value t61790[] = {listed({Value(60.0), Value(62.0), Value(66.0)})}; invoke(t61789, NM(302), SITE(38309), t61790, uint32_t(1)); }); }), listed({Value(255.0), Value(246.0), Value(226.0)}), Value((0.3 + (0.5 * num(n3_32202))))}; invoke(t61787, NM(269), SITE(38310), t61788, uint32_t(3)); }); })}; invoke(t61785, NM(268), SITE(38311), t61786, uint32_t(1)); }); })}; invoke(t61783, NM(84), SITE(38312), t61784, uint32_t(5)); }); });
(void)({ const Value t61791 = P16_32199; ({ const Value t61792[] = {({ const Value t61793 = listed({Value(0.5), Value(1.0), Value(1.5), Value(2.0), Value(2.4)}); ({ const Value t61794[] = {Value(function(w3728, "", 1, {}, 2))}; invoke(t61793, NM(16), SITE(38313), t61794, uint32_t(1)); }); }), ({ const Value t61795[] = {listed({Value(130.0), Value(130.0), Value(128.0)})}; call(f3_32200, undefined, t61795, uint32_t(1)); }), Value(1.0)}; invoke(t61791, NM(281), SITE(38314), t61792, uint32_t(3)); }); });
(void)({ const Value t61796 = P16_32199; ({ const Value t61797[] = {Value((-4.3)), Value(3.3), Value(8.6), Value(0.3), ({ const Value t61798[] = {listed({Value(210.0), Value(212.0), Value(210.0)})}; call(f3_32200, undefined, t61798, uint32_t(1)); })}; invoke(t61796, NM(84), SITE(38315), t61797, uint32_t(5)); }); });
(void)({ const Value t61799[] = {K_32196, P16_32199, Value(0.2), Value(2.3), Value(3.6), Value(0.9), TX(2393), listed({Value(30.0), Value(92.0), Value(178.0)}), Value(object())}; call(G.plate4_3267, undefined, t61799, uint32_t(9)); });
(void)({ const Value t61800[] = {K_32196, P16_32199, Value(5.2), Value(3.0), Value(1.3), Value(1.3), TX(2394), listed({Value(30.0), Value(92.0), Value(178.0)})}; call(G.pole_3374, undefined, t61800, uint32_t(8)); });
Value t_32203 = ({ const Value t61801[] = {K_32196}; call(G.hourOf_3250, undefined, t61801, uint32_t(1)); });
if ((less(t_32203, Value(5.5), 1) || less(t_32203, Value(0.5), 0))) {
{ double e_32205 = 0.0;
for (; (e_32205 < 3.0); (e_32205 = (e_32205 + 1.0))) {
(void)({ const Value t61803[] = {K_32196, add(get(i_32197, NM(78), SITE(38316)), Value(3.0)), Value((num(get(i_32197, NM(146), SITE(38317))) - 0.5)), Value(({ double t61804 = (num(get(i_32197, NM(144), SITE(38318))) * 5.0); (t61804 + e_32205); })), Value(26.0), Value(1.2)}; call(G.goes_3372, undefined, t61803, uint32_t(6)); });
} }
}
(void)({ const Value t61805[] = {K_32196, P16_32199, Value((-8.0)), Value(6.5), TX(2335), ({ const Value t61806[] = {get(i_32197, NM(144), SITE(38319)), Value(6.0)}; call(G.mod2_3315, undefined, t61806, uint32_t(2)); })}; call(G.grow2_3302, undefined, t61805, uint32_t(6)); });
return undefined;
}
Value w3727(const Call& c) { (void)c;  return Value(f3727(c[0], c[1], c[2])); }
// cardealer 100487
Value f3741(Value K_32321, Value i_32322, Value T5_32323) { Globals& G = *now_; 
Value P16_32324 = ({ const Value t62133[] = {K_32321, T5_32323}; call(G.at7_3368, undefined, t62133, uint32_t(2)); }); const Value t62134 = K_32321; needObject(t62134); Value L3_32325 = get(t62134, NM(198), SITE(38438)); Value f3_32326 = ({ const Value t62135[] = {K_32321}; call(G.near6_2529, undefined, t62135, uint32_t(1)); }); Value s2_32327 = get(i_32322, NM(144), SITE(38439)); Value q2_32328 = ({ Value t62137 = listed({listed({Value(206.0), Value(56.0), Value(48.0)}), listed({Value(30.0), Value(96.0), Value(170.0)}), listed({Value(40.0), Value(130.0), Value(84.0)})}); element(t62137, ({ const Value t62136[] = {s2_32327, Value(3.0)}; call(G.mod2_3315, undefined, t62136, uint32_t(2)); })); });
(void)({ const Value t62138 = P16_32324; ({ const Value t62139[] = {Value((-11.0)), Value(0.0), Value(15.0), Value(5.0), ({ const Value t62140[] = {listed({Value(232.0), Value(232.0), Value(228.0)})}; call(f3_32326, undefined, t62140, uint32_t(1)); })}; invoke(t62138, NM(84), SITE(38440), t62139, uint32_t(5)); }); });
(void)({ const Value t62141 = P16_32324; ({ const Value t62142[] = {Value((-10.6)), Value(0.2), Value(14.2), Value(3.4), ({ const Value t62143 = K_32321; ({ const Value t62144[] = {({ const Value t62145 = K_32321; ({ const Value t62146[] = {({ const Value t62147 = K_32321; ({ const Value t62148[] = {({ const Value t62149 = L3_32325; ({ const Value t62150[] = {listed({Value(116.0), Value(134.0), Value(146.0)})}; invoke(t62149, NM(302), SITE(38441), t62150, uint32_t(1)); }); }), get(L3_32325, NM(308), SITE(38442)), Value(0.3)}; invoke(t62147, NM(269), SITE(38443), t62148, uint32_t(3)); }); }), listed({Value(255.0), Value(250.0), Value(236.0)}), Value((0.2 + (0.7 * num(({ const Value t62151[] = {K_32321}; call(G.eve3_3261, undefined, t62151, uint32_t(1)); })))))}; invoke(t62145, NM(269), SITE(38444), t62146, uint32_t(3)); }); })}; invoke(t62143, NM(268), SITE(38445), t62144, uint32_t(1)); }); })}; invoke(t62141, NM(84), SITE(38446), t62142, uint32_t(5)); }); });
(void)({ const Value t62152 = P16_32324; ({ const Value t62153[] = {Value((-11.2)), Value(3.8), Value(15.4), Value(1.3), ({ const Value t62154[] = {K_32321, q2_32328, Value(0.8)}; call(G.lit6_3263, undefined, t62154, uint32_t(3)); })}; invoke(t62152, NM(84), SITE(38447), t62153, uint32_t(5)); }); });
(void)({ const Value t62155 = P16_32324; ({ const Value t62156[] = {TX(2433), Value((-3.5)), Value(4.06), Value(0.8), ({ const Value t62157 = K_32321; ({ const Value t62158[] = {G.WHITE24_3241, Value(0.97)}; invoke(t62157, NM(268), SITE(38448), t62158, uint32_t(2)); }); })}; invoke(t62155, NM(39), SITE(38449), t62156, uint32_t(5)); }); });
Value l_32329 = listed({listed({Value((-14.0)), Value(7.0)}), listed({Value(18.0), Value(6.8)})});
for (Walk t62159(listed({Value((-14.0)), Value(4.6), Value(18.0)})); t62159.next();) { Value a2_32330 = t62159.now();
(void)({ const Value t62160 = P16_32324; ({ const Value t62161[] = {listed({listed({listed({a2_32330, Value(0.0)}), listed({a2_32330, Value(7.0)})})}), ({ const Value t62162[] = {listed({Value(186.0), Value(190.0), Value(192.0)})}; call(f3_32326, undefined, t62162, uint32_t(1)); }), Value(1.4)}; invoke(t62160, NM(281), SITE(38450), t62161, uint32_t(3)); }); });
}
{ double e_32331 = 0.0;
for (; (e_32331 < 22.0); (e_32331 = (e_32331 + 1.0))) {
{
double u_32332 = (e_32331 / 21.0); Value x_32333 = ({ const Value t62164[] = {element(element(l_32329, 0.0), 0.0), element(element(l_32329, 1.0), 0.0), Value(u_32332)}; call(G.mix3_257, undefined, t62164, uint32_t(3)); }); double y_32334 = (6.9 - (0.8 * std::fabs(std::sin(((u_32332 * M_PI) * 2.0))))); double d_32335 = (0.14 * std::sin(({ double t62165 = (num(get(K_32321, NM(161), SITE(38451))) * 3.0); (t62165 + e_32331); })));
(void)({ const Value t62166 = P16_32324; ({ const Value t62167[] = {listed({listed({Value((num(x_32333) - 0.3)), Value(y_32334)}), listed({add(x_32333, Value(0.3)), Value(y_32334)}), listed({add(x_32333, Value(d_32335)), Value((y_32334 - 0.7))})}), ({ const Value t62168[] = {({ Value t62169 = G.BAND_3248; element(t62169, Jmod(e_32331, 6.0)); })}; call(f3_32326, undefined, t62168, uint32_t(1)); }), Value(false)}; invoke(t62166, NM(280), SITE(38452), t62167, uint32_t(3)); }); });
}
} }
(void)({ const Value t62170[] = {K_32321, i_32322, Value((-13.0)), Value(14.0), Value((num(get(i_32322, NM(146), SITE(38453))) - 0.6)), Value((num(get(i_32322, NM(146), SITE(38454))) - 5.0)), listed({Value(104.0), Value(104.0), Value(104.0)})}; call(G.lot2_3369, undefined, t62170, uint32_t(7)); });
{ double e_32336 = 0.0;
for (; (e_32336 < 4.0); (e_32336 = (e_32336 + 1.0))) {
{
(void)({ const Value t62172[] = {K_32321, Value(({ double t62173 = (num(get(i_32322, NM(78), SITE(38455))) - 9.0); (t62173 + (e_32336 * 6.4)); })), Value((num(get(i_32322, NM(146), SITE(38456))) - 3.6)), ({ Value t62175 = listed({TX(2341), TX(2342), TX(2344), TX(2345), TX(2434)}); element(t62175, ({ const Value t62174[] = {add(s2_32327, Value(e_32336)), Value(5.0)}; call(G.mod2_3315, undefined, t62174, uint32_t(2)); })); }), Value(1.0), add(s2_32327, Value((e_32336 * 3.0)))}; call(G.park3_3371, undefined, t62172, uint32_t(6)); });
}
} }
{ double e_32337 = 0.0;
for (; (e_32337 < 3.0); (e_32337 = (e_32337 + 1.0))) {
(void)({ double t62178 = (8.0 + (e_32337 * 1.4)); f3742(K_32321, P16_32324, t62178, 3.0, q2_32328, ({ Value t62177 = listed({TX(2435), TX(2436), TX(2437)}); element(t62177, e_32337); }), undefined); });
} }
return undefined;
}
Value w3741(const Call& c) { (void)c;  return Value(f3741(c[0], c[1], c[2])); }
// X 100794
double f3768(double u_32558, double a2_32541, Value L__32549, Value w_32545) { Globals& G = *now_; 
return ((a2_32541 + 0.15) + ({ double t62911 = (num(L__32549) * u_32558); (t62911 * num(({ const Value t62910[] = {Value(0.42), Value(1.0), w_32545}; call(G.mix3_257, undefined, t62910, uint32_t(3)); }))); }));
}
// function 105231
Value w3862(const Call& c) { (void)c;   const double X_33415 = num(c.fn->held_()[0]);  Value b_33435 = c[0]; 
return Value((((!truthy(get(b_33435, NM(404), SITE(39659))) && less(get(b_33435, NM(485), SITE(39660)), Value(7.0), 3)) && (X_33415 > (num(get(b_33435, NM(78), SITE(39661))) - 150.0))) && less(Value(X_33415), add(get(b_33435, NM(76), SITE(39662)), Value(150.0)), 0)));
}
// function 105278
Value w3879(const Call& c) { (void)c;   const double X_33559 = num(c.fn->held_()[0]);  Value q2_33574 = c[0]; 
return Value(((X_33559 > (num(get(q2_33574, NM(78), SITE(39799))) - 14.0)) && less(Value(X_33559), add(get(q2_33574, NM(76), SITE(39800)), Value(14.0)), 0)));
}
// function 105785
Value w3978(const Call& c) { (void)c;     Value e_34085 = c[0]; 
return get(get(e_34085, NM(1133), SITE(40557)), NM(165), SITE(40558));
}
// ro 106604
Value f4043(Value p_34576) { 
return add(get(p_34576, NM(1716), SITE(41089)), Value(1.15));
}
Value w4043(const Call& c) { (void)c;  return Value(f4043(c[0])); }
// function 106610
Value w4046(const Call& c) { (void)c;   const Value ro_34565 = c.fn->held_()[0];  Value p2_34588 = c[0]; 
return add(f4043(p2_34588), Value(0.4));
}
// build5 107220
Value f4075(Value sc_34803, Value L3_34804, Value out10_34805, Value t_34806) { Globals& G = *now_; 
Value w_34807 = get(sc_34803, NM(4), SITE(41230)); double a2_34808 = ({ Value t66659 = get(t_34806, NM(78), SITE(41231)); Jmax(num(t66659), num(get(out10_34805, NM(78), SITE(41232)))); }); double b_34809 = ({ Value t66661 = get(t_34806, NM(76), SITE(41233)); Jmin(num(t66661), num(({ Value t66660 = get(out10_34805, NM(78), SITE(41234)); add(t66660, get(out10_34805, NM(59), SITE(41235))); }))); });
if (((b_34809 - a2_34808) < 0.05)) {
return undefined;
}
Value K_34810 = ({ const Value t66662[] = {w_34807, t_34806}; call(G.kitOf2_381, undefined, t66662, uint32_t(2)); }); Value C6_34811 = construct(global(NM(428), SITE(41236)), nullptr, uint32_t(0));
Value tint4_34815 = (({ Value t66663 = element(get(K_34810, NM(247), SITE(41237)), 0.0); less(t66663, add(element(get(K_34810, NM(247), SITE(41238)), 2.0), Value(60.0)), 1); }) ? listed({Value(1.0), Value(0.87), Value(0.66)}) : listed({Value(0.95), Value(1.0), Value(1.0)}));
Value list5_34820 = f30(w_34807, t_34806, (a2_34808 - 4.0), (b_34809 + 4.0), K_34810); Value holes2_34821 = ({ const Value t66664 = list5_34820; ({ const Value t66665[] = {Value(function(w4083, "", 1, {}, 2))}; invoke(t66664, NM(53), SITE(41239), t66665, uint32_t(1)); }); });
Value cut3_34822 = ({ const Value t66666[] = {listed({Value(a2_34808), Value(b_34809)})}; construct(global(NM(488), SITE(41240)), t66666, uint32_t(1)); });
{ Value s2_34857 = ({ Value t66671 = get(t_34806, NM(78), SITE(41241)); add(t66671, Value((({ double t66670 = std::ceil(({ double t66669 = (a2_34808 - num(get(t_34806, NM(78), SITE(41242)))); (t66669 / (G.LAMPS2_382 / 2.0)); })); (t66670 * G.LAMPS2_382); }) / 2.0))); });
for (; less(s2_34857, Value(b_34809), 0); (void)(s2_34857 = ({ Value t66667 = s2_34857; add(t66667, Value((G.LAMPS2_382 / 2.0))); }))) {
if (less(s2_34857, Value(a2_34808), 1)) {
(void)({ const Value t66672 = cut3_34822; ({ const Value t66673[] = {s2_34857}; invoke(t66672, NM(246), SITE(41243), t66673, uint32_t(1)); }); });
}
} }
for (Walk t66674(holes2_34821); t66674.next();) { Value q2_34858 = t66674.now();
for (Walk t66675(listed({Value((-1.0)), Value(1.0)})); t66675.next();) { Value e_34859 = t66675.now();
{
Value s2_34860 = ({ Value t66677 = get(q2_34858, NM(122), SITE(41244)); add(t66677, Value((num(e_34859) * num(get(({ const Value t66676[] = {q2_34858}; call(G.niche_383, undefined, t66676, uint32_t(1)); }), NM(376), SITE(41245)))))); });
if ((less(s2_34860, Value(a2_34808), 1) && less(s2_34860, Value(b_34809), 0))) {
(void)({ const Value t66678 = cut3_34822; ({ const Value t66679[] = {s2_34860}; invoke(t66678, NM(246), SITE(41246), t66679, uint32_t(1)); }); });
}
}
}
}
Value S37_34823 = ({ const Value t66681 = ({ Arr* t66680 = array(1); spread(t66680, cut3_34822); Value{t66680}; }); ({ const Value t66682[] = {Value(function(w4084, "", 2, {}, 2))}; invoke(t66681, NM(68), SITE(41247), t66682, uint32_t(1)); }); });

Value coat3_34826 = (truthy(get(K_34810, NM(1163), SITE(41249))) ? f4079(({ const Value t66683[] = {get(K_34810, NM(1163), SITE(41248)), Value(0.5)}; call(G.dim7_3659, undefined, t66683, uint32_t(2)); }), tint4_34815) : f4079(listed({Value(74.0), Value(73.0), Value(69.0)}), tint4_34815)); Value foot8_34827 = (truthy(get(K_34810, NM(1163), SITE(41251))) ? f4079(({ const Value t66684[] = {({ const Value t66685[] = {get(K_34810, NM(1163), SITE(41250)), Value(0.5)}; call(G.dim7_3659, undefined, t66685, uint32_t(2)); }), listed({Value(40.0), Value(38.0), Value(34.0)}), Value(0.62)}; call(G.mixc8_3660, undefined, t66684, uint32_t(3)); }), tint4_34815) : f4079(listed({Value(58.0), Value(57.0), Value(53.0)}), tint4_34815)); Value roof5_34828 = f4079(listed({Value(58.0), Value(57.0), Value(54.0)}), tint4_34815);
{ double i_34885 = 0.0;
for (; ({ double t66687 = (i_34885 + 1.0); less(Value(t66687), lengthOf(S37_34823, SITE(41252)), 0); }); (i_34885 = (i_34885 + 1.0))) {
{
Value s0_34886 = element(S37_34823, i_34885); Value s1_34887 = element(S37_34823, (i_34885 + 1.0)); double m3_34888 = (num(add(s0_34886, s1_34887)) / 2.0); double l0_34889 = ({ double t66688 = f4080(s0_34886, t_34806); (t66688 * f4082(m3_34888, t_34806, K_34810)); }); double l1_34890 = ({ double t66689 = f4080(s1_34887, t_34806); (t66689 * f4082(m3_34888, t_34806, K_34810)); }); Value p_34891 = f4076(s0_34886, C6_34811, sc_34803, out10_34805); Value q2_34892 = f4076(s1_34887, C6_34811, sc_34803, out10_34805);
(void)({ p_34891; undefined; });
(void)({ q2_34892; undefined; });
for (Walk t66690(listed({Value((-1.0)), Value(1.0)})); t66690.next();) { Value e_34893 = t66690.now();
{
Value hole5_34894 = ({ const Value t66691 = holes2_34821; ({ const Value t66692[] = {Value(function(w4087, "", 1, {e_34893, Value(m3_34888)}, 2))}; invoke(t66691, NM(386), SITE(41253), t66692, uint32_t(1)); }); }); Value H6_34895 = (truthy(hole5_34894) ? get(({ const Value t66693[] = {hole5_34894}; call(G.niche_383, undefined, t66693, uint32_t(1)); }), NM(460), SITE(41254)) : Value(0.0));
if (!truthy(hole5_34894)) {
{
(void)({ double t66696 = G.FOOT_3665; Value t66697 = ({ const Value t66694[] = {foot8_34827, Value((l0_34889 * 0.72))}; call(G.dim7_3659, undefined, t66694, uint32_t(2)); }); f4086(e_34893, s0_34886, s1_34887, Value(0.0), Value(t66696), 0.0, 0.0, t66697, ({ const Value t66695[] = {foot8_34827, Value((l1_34890 * 0.72))}; call(G.dim7_3659, undefined, t66695, uint32_t(2)); }), 18.0, 1.0, L3_34804, C6_34811, sc_34803, out10_34805, t_34806, K_34810); });
(void)({ double t66700 = G.FOOT_3665; double t66701 = G.PANEL3_3664; Value t66702 = ({ const Value t66698[] = {coat3_34826, Value(l0_34889)}; call(G.dim7_3659, undefined, t66698, uint32_t(2)); }); f4086(e_34893, s0_34886, s1_34887, Value(t66700), Value(t66701), 0.0, 0.0, t66702, ({ const Value t66699[] = {coat3_34826, Value(l1_34890)}; call(G.dim7_3659, undefined, t66699, uint32_t(2)); }), 18.0, 1.0, L3_34804, C6_34811, sc_34803, out10_34805, t_34806, K_34810); });
}
} else {
if (less(H6_34895, Value(G.PANEL3_3664), 0)) {
(void)({ double t66705 = G.PANEL3_3664; Value t66706 = ({ const Value t66703[] = {coat3_34826, Value(l0_34889)}; call(G.dim7_3659, undefined, t66703, uint32_t(2)); }); f4086(e_34893, s0_34886, s1_34887, H6_34895, Value(t66705), 0.0, 0.0, t66706, ({ const Value t66704[] = {coat3_34826, Value(l1_34890)}; call(G.dim7_3659, undefined, t66704, uint32_t(2)); }), 18.0, 1.0, L3_34804, C6_34811, sc_34803, out10_34805, t_34806, K_34810); });
}
}
(void)({ double t66709 = G.PANEL3_3664; Value t66710 = ({ const Value t66707[] = {roof5_34828, Value((0.7 * l0_34889))}; call(G.dim7_3659, undefined, t66707, uint32_t(2)); }); f4086(e_34893, s0_34886, s1_34887, Value(t66709), Value(2.75), 0.0, 0.0, t66710, ({ const Value t66708[] = {roof5_34828, Value((0.7 * l1_34890))}; call(G.dim7_3659, undefined, t66708, uint32_t(2)); }), MISSING, MISSING, L3_34804, C6_34811, sc_34803, out10_34805, t_34806, K_34810); });
(void)({ double t66713 = (G.PANEL3_3664 - 0.04); double t66714 = (G.PANEL3_3664 + 0.08); Value t66715 = f4079(({ const Value t66711[] = {listed({Value(96.0), Value(98.0), Value(98.0)}), Value(l0_34889)}; call(G.dim7_3659, undefined, t66711, uint32_t(2)); }), tint4_34815); f4086(e_34893, s0_34886, s1_34887, Value(t66713), Value(t66714), 0.05, 0.05, t66715, f4079(({ const Value t66712[] = {listed({Value(96.0), Value(98.0), Value(98.0)}), Value(l1_34890)}; call(G.dim7_3659, undefined, t66712, uint32_t(2)); }), tint4_34815), MISSING, MISSING, L3_34804, C6_34811, sc_34803, out10_34805, t_34806, K_34810); });
if (truthy(({ const Value t66716 = get(K_34810, NM(49), SITE(41255)); !truthy(t66716) ? t66716 : Value(!truthy(hole5_34894)); }))) {
(void)({ double t66719 = G.FOOT_3665; double t66720 = (G.FOOT_3665 + 0.16); Value t66721 = f4079(({ const Value t66717[] = {get(K_34810, NM(49), SITE(41256)), Value((0.55 * l0_34889))}; call(G.dim7_3659, undefined, t66717, uint32_t(2)); }), tint4_34815); f4086(e_34893, s0_34886, s1_34887, Value(t66719), Value(t66720), 0.03, 0.03, t66721, f4079(({ const Value t66718[] = {get(K_34810, NM(49), SITE(41257)), Value((0.55 * l1_34890))}; call(G.dim7_3659, undefined, t66718, uint32_t(2)); }), tint4_34815), MISSING, MISSING, L3_34804, C6_34811, sc_34803, out10_34805, t_34806, K_34810); });
}
(void)({ double t66724 = G.KERB3_3666; Value t66725 = f4079(({ const Value t66722[] = {listed({Value(62.0), Value(62.0), Value(60.0)}), Value(l0_34889)}; call(G.dim7_3659, undefined, t66722, uint32_t(2)); }), tint4_34815); f4086(e_34893, s0_34886, s1_34887, Value(0.17), Value(0.17), 0.0, t66724, t66725, f4079(({ const Value t66723[] = {listed({Value(62.0), Value(62.0), Value(60.0)}), Value(l1_34890)}; call(G.dim7_3659, undefined, t66723, uint32_t(2)); }), tint4_34815), MISSING, MISSING, L3_34804, C6_34811, sc_34803, out10_34805, t_34806, K_34810); });
if (!truthy(get(K_34810, NM(1503), SITE(41258)))) {
(void)({ double t66728 = G.KERB3_3666; double t66729 = G.KERB3_3666; Value t66730 = f4079(({ const Value t66726[] = {listed({Value(112.0), Value(111.0), Value(104.0)}), Value(l0_34889)}; call(G.dim7_3659, undefined, t66726, uint32_t(2)); }), tint4_34815); f4086(e_34893, s0_34886, s1_34887, Value((-0.12)), Value(0.17), t66728, t66729, t66730, f4079(({ const Value t66727[] = {listed({Value(112.0), Value(111.0), Value(104.0)}), Value(l1_34890)}; call(G.dim7_3659, undefined, t66727, uint32_t(2)); }), tint4_34815), MISSING, MISSING, L3_34804, C6_34811, sc_34803, out10_34805, t_34806, K_34810); });
}
}
}
}
} }
if (truthy(get(K_34810, NM(1503), SITE(41259)))) {
{ double n3_34897 = std::floor(((a2_34808 - num(get(t_34806, NM(78), SITE(41260)))) / 2.5));
for (; less(({ Value t66732 = get(t_34806, NM(78), SITE(41261)); add(t66732, Value((n3_34897 * 2.5))); }), Value((b_34809 - 0.01)), 0); (n3_34897 = (n3_34897 + 1.0))) {
{
double s2_34898 = Jmax(a2_34808, num(({ Value t66733 = get(t_34806, NM(78), SITE(41262)); add(t66733, Value((n3_34897 * 2.5))); }))); double s1_34899 = Jmin(b_34809, num(add(({ Value t66734 = get(t_34806, NM(78), SITE(41263)); add(t66734, Value((n3_34897 * 2.5))); }), Value(2.5)))); double l_34900 = f4080(Value((s2_34898 + 1.2)), t_34806);
for (Walk t66735(listed({Value((-1.0)), Value(1.0)})); t66735.next();) { Value e_34901 = t66735.now();
(void)({ double t66740 = G.KERB3_3666; double t66741 = G.KERB3_3666; Value t66742 = f4079(({ const Value t66736[] = {({ Value t66737 = get(K_34810, NM(1503), SITE(41264)); element(t66737, double(i32(n3_34897) & i32(1.0))); }), Value((0.62 * l_34900))}; call(G.dim7_3659, undefined, t66736, uint32_t(2)); }), tint4_34815); f4086(e_34901, Value(s2_34898), Value(s1_34899), Value((-0.12)), Value(0.17), t66740, t66741, t66742, f4079(({ const Value t66738[] = {({ Value t66739 = get(K_34810, NM(1503), SITE(41265)); element(t66739, double(i32(n3_34897) & i32(1.0))); }), Value((0.62 * l_34900))}; call(G.dim7_3659, undefined, t66738, uint32_t(2)); }), tint4_34815), MISSING, MISSING, L3_34804, C6_34811, sc_34803, out10_34805, t_34806, K_34810); });
}
}
} }
}
for (Walk t66743(listed({listed({get(t_34806, NM(78), SITE(41266)), Value(equal(Value(a2_34808), get(t_34806, NM(78), SITE(41267))))}), listed({get(t_34806, NM(76), SITE(41268)), Value(equal(Value(b_34809), get(t_34806, NM(76), SITE(41269))))})})); t66743.next();) { const Value t66744 = listOf(t66743.now()); Value s2_34902 = element(t66744, 0.0); Value on13_34903 = element(t66744, 1.0);
if (truthy(on13_34903)) {
{
Value p_34904 = f4076(s2_34902, C6_34811, sc_34803, out10_34805);
for (Walk t66745(listed({Value((-1.0)), Value(1.0)})); t66745.next();) { Value e_34905 = t66745.now();
{
Value o0_34906 = f4078(p_34904, e_34905); double o1_34907 = (num(o0_34906) - (num(e_34905) * G.KERB3_3666));
(void)({ const Value t66746 = L3_34804; ({ const Value t66747[] = {f4077(p_34904, o0_34906, Value((-0.5)), out10_34805), f4077(p_34904, Value(o1_34907), Value((-0.5)), out10_34805), f4077(p_34904, Value(o1_34907), Value(0.17), out10_34805), f4077(p_34904, o0_34906, Value(0.17), out10_34805), listed({Value(142.0), Value(141.0), Value(134.0)}), Value(3.0)}; invoke(t66746, NM(1665), SITE(41270), t66747, uint32_t(6)); }); });
}
}
}
}
}
double N8_34829 = 26.0; Value SN_34832 = Value(array()); Value CS_34833 = Value(array());
{ double j_34910 = 0.0;
for (; (j_34910 <= N8_34829); (j_34910 = (j_34910 + 1.0))) {
{
(void)({ double t66750 = j_34910; ({ const double t66749 = Jpow(Jmax(0.0, std::sin(((M_PI * j_34910) / N8_34829))), 0.92); put(SN_34832, Value(t66750), Value(t66749)); t66749; }); });
(void)({ double t66752 = j_34910; ({ const double t66751 = (-std::cos(((M_PI * j_34910) / N8_34829))); put(CS_34833, Value(t66752), Value(t66751)); t66751; }); });
}
} }


Value rowsOf2_34837 = (truthy(get(K_34810, NM(34), SITE(41271))) ? listed({Value((-3.2)), Value(3.2)}) : listed({Value(0.0)}));
{
Value cuts2_34936 = listed({Value(a2_34808)});
{ Value s2_34938 = ({ Value t66757 = get(t_34806, NM(78), SITE(41272)); add(t66757, Value((({ double t66756 = (std::floor(({ double t66755 = (a2_34808 - num(get(t_34806, NM(78), SITE(41273)))); (t66755 / (G.LAMPS2_382 / 4.0)); })) + 1.0); (t66756 * G.LAMPS2_382); }) / 4.0))); });
for (; less(s2_34938, Value((b_34809 - 0.05)), 0); (void)(s2_34938 = ({ Value t66753 = s2_34938; add(t66753, Value((G.LAMPS2_382 / 4.0))); }))) {
if (less(s2_34938, Value((a2_34808 + 0.05)), 1)) {
(void)({ const Value t66758 = cuts2_34936; ({ const Value t66759[] = {s2_34938}; invoke(t66758, NM(2), SITE(41274), t66759, uint32_t(1)); }); });
}
} }
(void)({ const Value t66760 = cuts2_34936; ({ const Value t66761[] = {Value(b_34809)}; invoke(t66760, NM(2), SITE(41275), t66761, uint32_t(1)); }); });
Value was_34937 = null;
for (Walk t66762(cuts2_34936); t66762.next();) { Value s2_34939 = t66762.now();
{
Value p_34940 = f4076(s2_34939, C6_34811, sc_34803, out10_34805); double r_34941 = f4089(p_34940); double g2_34942 = f4091(p_34940); Value P16_34943 = Value(array()); Value c2_34944 = Value(array()); Value w2_34945 = Value(array()); double x_34946 = f4085(s2_34939, t_34806, K_34810);
{ double j_34947 = 0.0;
for (; (j_34947 <= N8_34829); (j_34947 = (j_34947 + 1.0))) {
{
double o_34948 = (num(element(CS_34833, j_34947)) * r_34941); double h4_34949 = (2.75 + (2.95 * num(element(SN_34832, j_34947)))); Value up6_34950 = ({ const Value t66764[] = {Value(((h4_34949 - 2.75) / 2.95))}; call(G.clamp4_256, undefined, t66764, uint32_t(1)); }); double soot_34951 = (1.0 - ({ double t66767 = (0.16 * num(({ const Value t66765[] = {Value(double(i32(num(get(t_34806, NM(78), SITE(41276)))) | i32(0.0))), Value((1245.0 + Jmod(j_34947, 5.0))), Value(std::floor(((num(s2_34939) - num(get(t_34806, NM(78), SITE(41277)))) / 9.0)))}; call(G.hash_260, undefined, t66765, uint32_t(3)); }))); (t66767 * num(({ const Value t66766[] = {up6_34950, Value(0.5), Value(1.0)}; call(G.ease_259, undefined, t66766, uint32_t(3)); }))); }));
(void)({ const Value t66768 = P16_34943; ({ const Value t66769[] = {f4077(p_34940, Value((f4088(p_34940) + o_34948)), Value(h4_34949), out10_34805)}; invoke(t66768, NM(2), SITE(41278), t66769, uint32_t(1)); }); });
(void)({ const Value t66770 = c2_34944; ({ const Value t66771[] = {({ const Value t66772[] = {roof5_34828, Value((({ double t66774 = ({ double t66773 = (0.5 + (0.34 * Jpow((1.0 - num(up6_34950)), 1.5))); (t66773 + (0.16 * f4080(s2_34939, t_34806))); }); (t66774 + (1.15 * f4093(o_34948, h4_34949, s2_34939, t_34806, rowsOf2_34837))); }) * soot_34951))}; call(G.dim7_3659, undefined, t66772, uint32_t(2)); })}; invoke(t66770, NM(2), SITE(41279), t66771, uint32_t(1)); }); });
double f3_34952 = (j_34947 / N8_34829);
(void)({ const Value t66775 = w2_34945; ({ const Value t66776[] = {listed({Value(x_34946), ((f3_34952 < 0.5) ? ({ const Value t66777[] = {Value(2.75), Value(g2_34942), Value((f3_34952 * 2.0))}; call(G.mix3_257, undefined, t66777, uint32_t(3)); }) : add(({ const Value t66778[] = {Value(g2_34942), Value(2.75), Value(((f3_34952 * 2.0) - 1.0))}; call(G.mix3_257, undefined, t66778, uint32_t(3)); }), Value((40.0 * 0.0))))})}; invoke(t66775, NM(2), SITE(41280), t66776, uint32_t(1)); }); });
}
} }
if (truthy(was_34937)) {
{ double j_34953 = 0.0;
for (; (j_34953 < N8_34829); (j_34953 = (j_34953 + 1.0))) {
{
Value A3_34954 = was_34937;
(void)({ const Value t66780 = L3_34804; ({ Arr* t66781 = array(4); t66781->push(({ Value t66782 = get(A3_34954, NM(797), SITE(41281)); element(t66782, j_34953); })); t66781->push(({ Value t66783 = get(A3_34954, NM(167), SITE(41282)); element(t66783, j_34953); })); t66781->push(Value(18.0)); spread(t66781, ({ Value t66784 = get(A3_34954, NM(4), SITE(41283)); element(t66784, j_34953); })); const Value t66781r = invoke(t66780, NM(482), SITE(41284), t66781->a, uint32_t(t66781->n)); keep(t66781); t66781r; }); });
(void)({ const Value t66785 = L3_34804; ({ Arr* t66786 = array(4); t66786->push(element(P16_34943, j_34953)); t66786->push(element(c2_34944, j_34953)); t66786->push(Value(18.0)); spread(t66786, element(w2_34945, j_34953)); const Value t66786r = invoke(t66785, NM(482), SITE(41285), t66786->a, uint32_t(t66786->n)); keep(t66786); t66786r; }); });
(void)({ const Value t66787 = L3_34804; ({ Arr* t66788 = array(4); t66788->push(element(P16_34943, (j_34953 + 1.0))); t66788->push(element(c2_34944, (j_34953 + 1.0))); t66788->push(Value(18.0)); spread(t66788, element(w2_34945, (j_34953 + 1.0))); const Value t66788r = invoke(t66787, NM(482), SITE(41286), t66788->a, uint32_t(t66788->n)); keep(t66788); t66788r; }); });
(void)({ const Value t66789 = L3_34804; ({ Arr* t66790 = array(4); t66790->push(({ Value t66791 = get(A3_34954, NM(797), SITE(41287)); element(t66791, j_34953); })); t66790->push(({ Value t66792 = get(A3_34954, NM(167), SITE(41288)); element(t66792, j_34953); })); t66790->push(Value(18.0)); spread(t66790, ({ Value t66793 = get(A3_34954, NM(4), SITE(41289)); element(t66793, j_34953); })); const Value t66790r = invoke(t66789, NM(482), SITE(41290), t66790->a, uint32_t(t66790->n)); keep(t66790); t66790r; }); });
(void)({ const Value t66794 = L3_34804; ({ Arr* t66795 = array(4); t66795->push(element(P16_34943, (j_34953 + 1.0))); t66795->push(element(c2_34944, (j_34953 + 1.0))); t66795->push(Value(18.0)); spread(t66795, element(w2_34945, (j_34953 + 1.0))); const Value t66795r = invoke(t66794, NM(482), SITE(41291), t66795->a, uint32_t(t66795->n)); keep(t66795); t66795r; }); });
(void)({ const Value t66796 = L3_34804; ({ Arr* t66797 = array(4); t66797->push(({ Value t66798 = get(A3_34954, NM(797), SITE(41292)); element(t66798, (j_34953 + 1.0)); })); t66797->push(({ Value t66799 = get(A3_34954, NM(167), SITE(41293)); element(t66799, (j_34953 + 1.0)); })); t66797->push(Value(18.0)); spread(t66797, ({ Value t66800 = get(A3_34954, NM(4), SITE(41294)); element(t66800, (j_34953 + 1.0)); })); const Value t66797r = invoke(t66796, NM(482), SITE(41295), t66797->a, uint32_t(t66797->n)); keep(t66797); t66797r; }); });
}
} }
}
(void)(was_34937 = made(SHAPE(610), {P16_34943, c2_34944, w2_34945}));
}
}
}
if (truthy(get(K_34810, NM(66), SITE(41296)))) {
{ double n3_34955 = std::ceil(((a2_34808 - num(get(t_34806, NM(78), SITE(41297)))) / 4.0));
for (; less(({ Value t66802 = get(t_34806, NM(78), SITE(41298)); add(t66802, Value((n3_34955 * 4.0))); }), Value((b_34809 - 0.3)), 0); (n3_34955 = (n3_34955 + 1.0))) {
{
Value s2_34956 = ({ Value t66803 = get(t_34806, NM(78), SITE(41299)); add(t66803, Value((n3_34955 * 4.0))); }); double l_34957 = f4080(s2_34956, t_34806);
if (((n3_34955 < 1.0) || less(s2_34956, Value(a2_34808), 0))) {
continue;
}
(void)({ Value t66805 = add(s2_34956, Value(0.16)); f4092(s2_34956, t66805, 0.13, f4079(({ const Value t66804[] = {listed({Value(92.0), Value(84.0), Value(74.0)}), Value(l_34957)}; call(G.dim7_3659, undefined, t66804, uint32_t(2)); }), tint4_34815), Value(0.0), MISSING, MISSING, MISSING, N8_34829, L3_34804, C6_34811, sc_34803, out10_34805); });
Value p_34958 = f4076(s2_34956, C6_34811, sc_34803, out10_34805);
{ double j_34959 = 0.0;
for (; (j_34959 < N8_34829); (j_34959 = (j_34959 + 1.0))) {
(void)({ const Value t66807 = L3_34804; ({ const Value t66808[] = {f4090(p_34958, Value((j_34959 / N8_34829)), Value(0.0), out10_34805), f4090(p_34958, Value(((j_34959 + 1.0) / N8_34829)), Value(0.0), out10_34805), f4090(p_34958, Value(((j_34959 + 1.0) / N8_34829)), Value(0.13), out10_34805), f4090(p_34958, Value((j_34959 / N8_34829)), Value(0.13), out10_34805), f4079(({ const Value t66809[] = {listed({Value(46.0), Value(41.0), Value(36.0)}), Value(l_34957)}; call(G.dim7_3659, undefined, t66809, uint32_t(2)); }), tint4_34815), Value(18.0)}; invoke(t66807, NM(1665), SITE(41300), t66808, uint32_t(6)); }); });
} }
for (Walk t66810(listed({Value((-1.0)), Value(1.0)})); t66810.next();) { Value e_34960 = t66810.now();
(void)({ Value t66813 = add(s2_34956, Value(0.16)); Value t66814 = f4079(({ const Value t66811[] = {listed({Value(92.0), Value(84.0), Value(74.0)}), Value(l_34957)}; call(G.dim7_3659, undefined, t66811, uint32_t(2)); }), tint4_34815); f4086(e_34960, s2_34956, t66813, Value(0.17), Value(2.75), 0.13, 0.13, t66814, f4079(({ const Value t66812[] = {listed({Value(92.0), Value(84.0), Value(74.0)}), Value(l_34957)}; call(G.dim7_3659, undefined, t66812, uint32_t(2)); }), tint4_34815), MISSING, MISSING, L3_34804, C6_34811, sc_34803, out10_34805, t_34806, K_34810); });
}
}
} }
}
double U0_34839 = 0.165; double U1_34840 = (U0_34839 + (0.4 / ((M_PI * (f4089(f4076(Value(a2_34808), C6_34811, sc_34803, out10_34805)) + 2.95)) / 2.0)));
{ double n3_34961 = std::floor(((a2_34808 - num(get(t_34806, NM(78), SITE(41301)))) / 6.0));
for (; less(({ Value t66816 = get(t_34806, NM(78), SITE(41302)); add(t66816, Value((n3_34961 * 6.0))); }), Value((b_34809 - 0.01)), 0); (n3_34961 = (n3_34961 + 1.0))) {
{
double s0_34962 = Jmax(a2_34808, num(({ Value t66817 = get(t_34806, NM(78), SITE(41303)); add(t66817, Value((n3_34961 * 6.0))); }))); double s1_34963 = Jmin(b_34809, num(add(({ Value t66818 = get(t_34806, NM(78), SITE(41304)); add(t66818, Value((n3_34961 * 6.0))); }), Value(6.0))));
if (((s1_34963 - s0_34962) < 0.05)) {
continue;
}
Value p_34964 = f4076(Value(s0_34962), C6_34811, sc_34803, out10_34805); Value q2_34965 = f4076(Value(s1_34963), C6_34811, sc_34803, out10_34805); double l0_34966 = f4080(Value(s0_34962), t_34806); double l1_34967 = f4080(Value(s1_34963), t_34806);
for (Walk t66819(listed({Value(function(w4094, "", 1, {}, 2)), Value(function(w4095, "", 1, {}, 2))})); t66819.next();) { Value f3_34970 = t66819.now();
{
for (Walk t66820(listed({listed({Value(U0_34839), Value(0.24), Value(U1_34840), Value(0.24), Value(0.5)}), listed({Value(U0_34839), Value(0.24), Value(U0_34839), Value(0.17), Value(0.74)}), listed({Value(U1_34840), Value(0.24), Value(U1_34840), Value(0.17), Value(0.4)})})); t66820.next();) { const Value t66821 = listOf(t66820.now()); Value u0_34971 = element(t66821, 0.0); Value d0_34972 = element(t66821, 1.0); Value u1_34973 = element(t66821, 2.0); Value d1_34974 = element(t66821, 3.0); Value k_34975 = element(t66821, 4.0);
{
Value c0_34976 = f4079(({ const Value t66822[] = {listed({Value(112.0), Value(114.0), Value(112.0)}), Value((num(k_34975) * l0_34966))}; call(G.dim7_3659, undefined, t66822, uint32_t(2)); }), tint4_34815); Value c1_34977 = f4079(({ const Value t66823[] = {listed({Value(112.0), Value(114.0), Value(112.0)}), Value((num(k_34975) * l1_34967))}; call(G.dim7_3659, undefined, t66823, uint32_t(2)); }), tint4_34815); Value A3_34978 = f4090(p_34964, ({ const Value t66824[] = {u0_34971}; call(f3_34970, undefined, t66824, uint32_t(1)); }), d0_34972, out10_34805); Value B13_34979 = f4090(q2_34965, ({ const Value t66825[] = {u0_34971}; call(f3_34970, undefined, t66825, uint32_t(1)); }), d0_34972, out10_34805); Value D10_34980 = f4090(q2_34965, ({ const Value t66826[] = {u1_34973}; call(f3_34970, undefined, t66826, uint32_t(1)); }), d1_34974, out10_34805); Value E2_34981 = f4090(p_34964, ({ const Value t66827[] = {u1_34973}; call(f3_34970, undefined, t66827, uint32_t(1)); }), d1_34974, out10_34805);
(void)({ const Value t66828 = L3_34804; ({ const Value t66829[] = {A3_34978, c0_34976, Value(18.0)}; invoke(t66828, NM(482), SITE(41305), t66829, uint32_t(3)); }); });
(void)({ const Value t66830 = L3_34804; ({ const Value t66831[] = {B13_34979, c1_34977, Value(18.0)}; invoke(t66830, NM(482), SITE(41306), t66831, uint32_t(3)); }); });
(void)({ const Value t66832 = L3_34804; ({ const Value t66833[] = {D10_34980, c1_34977, Value(18.0)}; invoke(t66832, NM(482), SITE(41307), t66833, uint32_t(3)); }); });
(void)({ const Value t66834 = L3_34804; ({ const Value t66835[] = {A3_34978, c0_34976, Value(18.0)}; invoke(t66834, NM(482), SITE(41308), t66835, uint32_t(3)); }); });
(void)({ const Value t66836 = L3_34804; ({ const Value t66837[] = {D10_34980, c1_34977, Value(18.0)}; invoke(t66836, NM(482), SITE(41309), t66837, uint32_t(3)); }); });
(void)({ const Value t66838 = L3_34804; ({ const Value t66839[] = {E2_34981, c0_34976, Value(18.0)}; invoke(t66838, NM(482), SITE(41310), t66839, uint32_t(3)); }); });
}
}
}
}
}
} }
{ double n3_34982 = std::ceil(((a2_34808 - num(get(t_34806, NM(78), SITE(41311)))) / 3.0));
for (; less(({ Value t66841 = get(t_34806, NM(78), SITE(41312)); add(t66841, Value((n3_34982 * 3.0))); }), Value((b_34809 - 0.2)), 0); (n3_34982 = (n3_34982 + 1.0))) {
{
Value s2_34983 = ({ Value t66842 = get(t_34806, NM(78), SITE(41313)); add(t66842, Value((n3_34982 * 3.0))); });
if (((n3_34982 < 1.0) || less(s2_34983, Value(a2_34808), 0))) {
continue;
}
Value p_34984 = f4076(s2_34983, C6_34811, sc_34803, out10_34805); Value q2_34985 = f4076(add(s2_34983, Value(0.07)), C6_34811, sc_34803, out10_34805); Value c2_34986 = f4079(({ const Value t66843[] = {listed({Value(70.0), Value(71.0), Value(70.0)}), Value(f4080(s2_34983, t_34806))}; call(G.dim7_3659, undefined, t66843, uint32_t(2)); }), tint4_34815);
for (Walk t66844(listed({Value(function(w4096, "", 1, {}, 2)), Value(function(w4097, "", 1, {}, 2))})); t66844.next();) { Value f3_34989 = t66844.now();
{
for (Walk t66845(listed({Value((U0_34839 - 0.004)), Value((U1_34840 + 0.004))})); t66845.next();) { Value u_34990 = t66845.now();
(void)({ const Value t66846 = L3_34804; ({ const Value t66847[] = {f4090(p_34984, ({ const Value t66848[] = {u_34990}; call(f3_34989, undefined, t66848, uint32_t(1)); }), Value(0.0), out10_34805), f4090(p_34984, ({ const Value t66849[] = {add(u_34990, Value(0.004))}; call(f3_34989, undefined, t66849, uint32_t(1)); }), Value(0.0), out10_34805), f4090(p_34984, ({ const Value t66850[] = {add(u_34990, Value(0.004))}; call(f3_34989, undefined, t66850, uint32_t(1)); }), Value(0.26), out10_34805), f4090(p_34984, ({ const Value t66851[] = {u_34990}; call(f3_34989, undefined, t66851, uint32_t(1)); }), Value(0.26), out10_34805), c2_34986, Value(18.0)}; invoke(t66846, NM(1665), SITE(41314), t66847, uint32_t(6)); }); });
}
(void)({ const Value t66852 = L3_34804; ({ const Value t66853[] = {f4090(p_34984, ({ const Value t66854[] = {Value((U0_34839 - 0.004))}; call(f3_34989, undefined, t66854, uint32_t(1)); }), Value(0.26), out10_34805), f4090(p_34984, ({ const Value t66855[] = {Value((U1_34840 + 0.008))}; call(f3_34989, undefined, t66855, uint32_t(1)); }), Value(0.26), out10_34805), f4090(q2_34985, ({ const Value t66856[] = {Value((U1_34840 + 0.008))}; call(f3_34989, undefined, t66856, uint32_t(1)); }), Value(0.26), out10_34805), f4090(q2_34985, ({ const Value t66857[] = {Value((U0_34839 - 0.004))}; call(f3_34989, undefined, t66857, uint32_t(1)); }), Value(0.26), out10_34805), c2_34986, Value(18.0)}; invoke(t66852, NM(1665), SITE(41315), t66853, uint32_t(6)); }); });
}
}
if ((Jmod(n3_34982, 4.0) == 0.0)) {
{
Value g_34991 = f4079(({ const Value t66858[] = {listed({Value(88.0), Value(88.0), Value(84.0)}), Value(f4080(s2_34983, t_34806))}; call(G.dim7_3659, undefined, t66858, uint32_t(2)); }), tint4_34815);
for (Walk t66859(rowsOf2_34837); t66859.next();) { Value r_34992 = t66859.now();
{
double e_34993 = (less(r_34992, Value(0.0), 0) ? 0.0 : 1.0); double u1_34994 = (std::acos(num(({ const Value t66860[] = {Value(({ double t66861 = (-num(r_34992)); (t66861 / f4089(p_34984)); })), Value((-1.0)), Value(1.0)}; call(G.clamp4_256, undefined, t66860, uint32_t(3)); }))) / M_PI);
(void)({ Value t66862 = add(s2_34983, Value(0.8)); f4092(t66862, add(s2_34983, Value(0.87)), 0.06, g_34991, Value(0.0), (truthy(e_34993) ? u1_34994 : U1_34840), (truthy(e_34993) ? (1.0 - U1_34840) : u1_34994), 9.0, N8_34829, L3_34804, C6_34811, sc_34803, out10_34805); });
}
}
}
}
if ((Jmod(n3_34982, 16.0) == 7.0)) {
for (Walk t66863(listed({Value(function(w4098, "", 1, {}, 2)), Value(function(w4099, "", 1, {}, 2))})); t66863.next();) { Value f3_34997 = t66863.now();
{
Value z_34998 = f4076(add(s2_34983, Value(0.5)), C6_34811, sc_34803, out10_34805); Value c1_34999 = f4079(({ const Value t66864[] = {listed({Value(112.0), Value(114.0), Value(112.0)}), Value(f4080(s2_34983, t_34806))}; call(G.dim7_3659, undefined, t66864, uint32_t(2)); }), tint4_34815); double u0_35000 = 0.225; double u1_35001 = 0.25;
(void)({ const Value t66865 = L3_34804; ({ const Value t66866[] = {f4090(p_34984, ({ const Value t66867[] = {Value(u0_35000)}; call(f3_34997, undefined, t66867, uint32_t(1)); }), Value(0.05), out10_34805), f4090(p_34984, ({ const Value t66868[] = {Value(u1_35001)}; call(f3_34997, undefined, t66868, uint32_t(1)); }), Value(0.05), out10_34805), f4090(p_34984, ({ const Value t66869[] = {Value(u1_35001)}; call(f3_34997, undefined, t66869, uint32_t(1)); }), Value(0.42), out10_34805), f4090(p_34984, ({ const Value t66870[] = {Value(u0_35000)}; call(f3_34997, undefined, t66870, uint32_t(1)); }), Value(0.42), out10_34805), ({ const Value t66871[] = {c1_34999, Value(0.8)}; call(G.dim7_3659, undefined, t66871, uint32_t(2)); }), Value(18.0)}; invoke(t66865, NM(1665), SITE(41316), t66866, uint32_t(6)); }); });
(void)({ const Value t66872 = L3_34804; ({ const Value t66873[] = {f4090(p_34984, ({ const Value t66874[] = {Value(u0_35000)}; call(f3_34997, undefined, t66874, uint32_t(1)); }), Value(0.42), out10_34805), f4090(p_34984, ({ const Value t66875[] = {Value(u1_35001)}; call(f3_34997, undefined, t66875, uint32_t(1)); }), Value(0.42), out10_34805), f4090(z_34998, ({ const Value t66876[] = {Value(u1_35001)}; call(f3_34997, undefined, t66876, uint32_t(1)); }), Value(0.42), out10_34805), f4090(z_34998, ({ const Value t66877[] = {Value(u0_35000)}; call(f3_34997, undefined, t66877, uint32_t(1)); }), Value(0.42), out10_34805), ({ const Value t66878[] = {c1_34999, Value(0.45)}; call(G.dim7_3659, undefined, t66878, uint32_t(2)); }), Value(18.0)}; invoke(t66872, NM(1665), SITE(41317), t66873, uint32_t(6)); }); });
}
}
}
}
} }
{ double n3_35002 = std::floor(((a2_34808 - num(get(t_34806, NM(78), SITE(41318)))) / 7.0));
for (; less(({ Value t66880 = get(t_34806, NM(78), SITE(41319)); add(t66880, Value((n3_35002 * 7.0))); }), Value((b_34809 - 4.0)), 0); (n3_35002 = (n3_35002 + 1.0))) {
{
Value s2_35003 = ({ Value t66881 = get(t_34806, NM(78), SITE(41320)); add(t66881, Value((n3_35002 * 7.0))); }); Value h1_35004 = ({ const Value t66882[] = {Value(double(i32(num(get(t_34806, NM(78), SITE(41321)))) | i32(0.0))), Value(1247.0), Value(n3_35002)}; call(G.hash_260, undefined, t66882, uint32_t(3)); }); Value h22_35005 = ({ const Value t66883[] = {Value(double(i32(num(get(t_34806, NM(78), SITE(41322)))) | i32(0.0))), Value(1248.0), Value(n3_35002)}; call(G.hash_260, undefined, t66883, uint32_t(3)); }); Value h32_35006 = ({ const Value t66884[] = {Value(double(i32(num(get(t_34806, NM(78), SITE(41323)))) | i32(0.0))), Value(1249.0), Value(n3_35002)}; call(G.hash_260, undefined, t66884, uint32_t(3)); });
if ((((n3_35002 < 1.0) || less(s2_35003, Value(a2_34808), 0)) || less(h1_35004, Value(0.5), 1))) {
continue;
}
double u0_35007 = (0.06 + (0.8 * num(h22_35005))); bool lime_35008 = less(h32_35006, Value(0.35), 0); double l_35009 = (0.95 * f4080(s2_35003, t_34806)); Value c2_35010 = ({ const Value t66885[] = {roof5_34828, Value(((lime_35008 ? 1.26 : 0.78) * l_35009))}; call(G.dim7_3659, undefined, t66885, uint32_t(2)); });
if (less(h1_35004, Value(0.13), 0)) {
(void)({ Value t66888 = ({ Value t66886 = add(s2_35003, Value(1.2)); add(t66886, Value((2.0 * num(h32_35006)))); }); f4092(s2_35003, t66888, 0.015, ({ const Value t66887[] = {roof5_34828, Value((0.84 * l_35009))}; call(G.dim7_3659, undefined, t66887, uint32_t(2)); }), Value(0.0), u0_35007, Jmin(0.95, (u0_35007 + 0.12)), MISSING, N8_34829, L3_34804, C6_34811, sc_34803, out10_34805); });
} else {
{
double w0_35011 = (0.25 + (1.1 * num(h32_35006))); bool up6_35012 = (u0_35007 < 0.5);
{ double k_35013 = 0.0;
for (; (k_35013 < 5.0); (k_35013 = (k_35013 + 1.0))) {
{
double y02_35014 = (up6_35012 ? (u0_35007 - (0.034 * k_35013)) : (u0_35007 + (0.034 * k_35013))); double y12_35015 = (up6_35012 ? (y02_35014 - 0.034) : (y02_35014 + 0.034));
if (((y12_35015 < 0.003) || (y12_35015 > 0.997))) {
break;
}
Value q0_35017 = f4076(Value(({ Value t66890 = add(s2_35003, Value(0.8)); (num(t66890) - f4100(k_35013, 1.0, w0_35011)); })), C6_34811, sc_34803, out10_34805); Value q1_35018 = f4076(({ Value t66891 = add(s2_35003, Value(0.8)); add(t66891, Value(f4100(k_35013, 1.0, w0_35011))); }), C6_34811, sc_34803, out10_34805); Value z0_35019 = f4076(Value(({ Value t66892 = add(s2_35003, Value(0.8)); (num(t66892) - f4100((k_35013 + 1.0), 1.0, w0_35011)); })), C6_34811, sc_34803, out10_34805); Value z1_35020 = f4076(({ Value t66893 = add(s2_35003, Value(0.8)); add(t66893, Value(f4100((k_35013 + 1.0), 1.0, w0_35011))); }), C6_34811, sc_34803, out10_34805); Value ca_35021 = ({ const Value t66894[] = {c2_35010, ({ const Value t66895[] = {roof5_34828, Value(l_35009)}; call(G.dim7_3659, undefined, t66895, uint32_t(2)); }), Value((k_35013 / 5.0))}; call(G.mixc8_3660, undefined, t66894, uint32_t(3)); }); Value cb_35022 = ({ const Value t66896[] = {c2_35010, ({ const Value t66897[] = {roof5_34828, Value(l_35009)}; call(G.dim7_3659, undefined, t66897, uint32_t(2)); }), Value(((k_35013 + 1.0) / 5.0))}; call(G.mixc8_3660, undefined, t66896, uint32_t(3)); }); Value A3_35023 = f4090(q0_35017, Value(y02_35014), Value(0.015), out10_34805); Value B13_35024 = f4090(q1_35018, Value(y02_35014), Value(0.015), out10_34805); Value D10_35025 = f4090(z1_35020, Value(y12_35015), Value(0.015), out10_34805); Value E2_35026 = f4090(z0_35019, Value(y12_35015), Value(0.015), out10_34805);
(void)({ const Value t66898 = L3_34804; ({ const Value t66899[] = {A3_35023, ca_35021, Value(18.0)}; invoke(t66898, NM(482), SITE(41324), t66899, uint32_t(3)); }); });
(void)({ const Value t66900 = L3_34804; ({ const Value t66901[] = {B13_35024, ca_35021, Value(18.0)}; invoke(t66900, NM(482), SITE(41325), t66901, uint32_t(3)); }); });
(void)({ const Value t66902 = L3_34804; ({ const Value t66903[] = {D10_35025, cb_35022, Value(18.0)}; invoke(t66902, NM(482), SITE(41326), t66903, uint32_t(3)); }); });
(void)({ const Value t66904 = L3_34804; ({ const Value t66905[] = {A3_35023, ca_35021, Value(18.0)}; invoke(t66904, NM(482), SITE(41327), t66905, uint32_t(3)); }); });
(void)({ const Value t66906 = L3_34804; ({ const Value t66907[] = {D10_35025, cb_35022, Value(18.0)}; invoke(t66906, NM(482), SITE(41328), t66907, uint32_t(3)); }); });
(void)({ const Value t66908 = L3_34804; ({ const Value t66909[] = {E2_35026, cb_35022, Value(18.0)}; invoke(t66908, NM(482), SITE(41329), t66909, uint32_t(3)); }); });
}
} }
}
}
}
} }
{ double n3_35029 = std::ceil(({ double t66911 = (a2_34808 - num(get(t_34806, NM(78), SITE(41330)))); (t66911 / num(get(K_34810, NM(325), SITE(41331)))); }));
for (; less(({ Value t66913 = get(t_34806, NM(78), SITE(41332)); add(t66913, Value(({ double t66912 = n3_35029; (t66912 * num(get(K_34810, NM(325), SITE(41333)))); }))); }), Value((b_34809 - 0.2)), 0); (n3_35029 = (n3_35029 + 1.0))) {
{
Value s2_35030 = ({ Value t66915 = get(t_34806, NM(78), SITE(41334)); add(t66915, Value(({ double t66914 = n3_35029; (t66914 * num(get(K_34810, NM(325), SITE(41335)))); }))); });
if (((n3_35029 < 1.0) || less(s2_35030, Value(a2_34808), 0))) {
continue;
}
Value c2_35031 = f4079(listed({Value(24.0), Value(24.0), Value(23.0)}), tint4_34815);
(void)f4092(s2_35030, add(s2_35030, Value(0.11)), 0.03, c2_35031, c2_35031, MISSING, MISSING, MISSING, N8_34829, L3_34804, C6_34811, sc_34803, out10_34805);
(void)({ Value t66918 = add(s2_35030, Value(0.11)); Value t66919 = add(s2_35030, Value(0.17)); Value t66920 = ({ const Value t66916[] = {roof5_34828, Value((1.25 * f4080(s2_35030, t_34806)))}; call(G.dim7_3659, undefined, t66916, uint32_t(2)); }); f4092(t66918, t66919, 0.03, t66920, ({ const Value t66917[] = {roof5_34828, Value((1.25 * f4080(s2_35030, t_34806)))}; call(G.dim7_3659, undefined, t66917, uint32_t(2)); }), MISSING, MISSING, MISSING, N8_34829, L3_34804, C6_34811, sc_34803, out10_34805); });
for (Walk t66921(listed({Value((-1.0)), Value(1.0)})); t66921.next();) { Value e_35032 = t66921.now();
{
if (truthy(({ const Value t66922 = holes2_34821; ({ const Value t66923[] = {Value(function(w4101, "", 1, {e_35032, s2_35030}, 2))}; invoke(t66922, NM(56), SITE(41336), t66923, uint32_t(1)); }); }))) {
continue;
}
(void)f4086(e_35032, s2_35030, add(s2_35030, Value(0.11)), Value(0.17), Value(2.75), 0.03, 0.03, c2_35031, c2_35031, MISSING, MISSING, L3_34804, C6_34811, sc_34803, out10_34805, t_34806, K_34810);
Value r_35033 = ({ const Value t66924[] = {Value(double(i32(num(get(t_34806, NM(78), SITE(41337)))) | i32(0.0))), add(Value(1243.0), e_35032), Value(n3_35029)}; call(G.hash_260, undefined, t66924, uint32_t(3)); });
if ((less(r_35033, Value(0.34), 0) && less(add(s2_35030, Value(1.3)), Value(b_34809), 0))) {
{
Value f3_35035 = ({ const Value t66925[] = {coat3_34826, Value(0.56)}; call(G.dim7_3659, undefined, t66925, uint32_t(2)); }); double wd_35036 = (0.3 + (1.7 * num(r_35033)));
(void)({ Value t66927 = add(s2_35030, Value(0.11)); Value t66928 = add(add(s2_35030, Value(0.11)), Value((wd_35036 * 0.5))); double t66929 = (1.1 + (2.0 * num(r_35033))); double t66930 = (G.PANEL3_3664 - 0.05); f4086(e_35032, t66927, t66928, Value(t66929), Value(t66930), 0.02, 0.02, f3_35035, ({ const Value t66926[] = {coat3_34826, Value(0.8)}; call(G.dim7_3659, undefined, t66926, uint32_t(2)); }), MISSING, MISSING, L3_34804, C6_34811, sc_34803, out10_34805, t_34806, K_34810); });
}
} else {
if (((less(r_35033, Value(0.86), 1) && !truthy(get(K_34810, NM(66), SITE(41338)))) && less(add(s2_35030, Value(4.0)), Value(b_34809), 0))) {
{
Value c1_35037 = ({ const Value t66931[] = {coat3_34826, Value((1.07 * f4080(add(s2_35030, Value(2.0)), t_34806)))}; call(G.dim7_3659, undefined, t66931, uint32_t(2)); });
(void)({ Value t66932 = add(s2_35030, Value(1.0)); f4086(e_35032, t66932, add(s2_35030, Value(3.4)), Value(1.15), Value(2.2), 0.02, 0.02, c1_35037, c1_35037, 18.0, 1.0, L3_34804, C6_34811, sc_34803, out10_34805, t_34806, K_34810); });
}
}
}
}
}
}
} }
if (truthy(get(K_34810, NM(1687), SITE(41339)))) {
{ double n3_35038 = std::ceil(({ double t66934 = (a2_34808 - num(get(t_34806, NM(78), SITE(41340)))); (t66934 / num(get(K_34810, NM(1687), SITE(41341)))); }));
for (; less(({ Value t66936 = get(t_34806, NM(78), SITE(41342)); add(t66936, Value(({ double t66935 = n3_35038; (t66935 * num(get(K_34810, NM(1687), SITE(41343)))); }))); }), Value((b_34809 - 0.1)), 0); (n3_35038 = (n3_35038 + 1.0))) {
{
Value s2_35039 = ({ Value t66938 = get(t_34806, NM(78), SITE(41344)); add(t66938, Value(({ double t66937 = n3_35038; (t66937 * num(get(K_34810, NM(1687), SITE(41345)))); }))); });
for (Walk t66939(listed({Value((-1.0)), Value(1.0)})); t66939.next();) { Value e_35040 = t66939.now();
if (!truthy(({ const Value t66940 = holes2_34821; ({ const Value t66941[] = {Value(function(w4102, "", 1, {e_35040, s2_35039}, 2))}; invoke(t66940, NM(56), SITE(41346), t66941, uint32_t(1)); }); }))) {
{
Value c2_35042 = ({ const Value t66942[] = {coat3_34826, Value((0.74 * f4080(s2_35039, t_34806)))}; call(G.dim7_3659, undefined, t66942, uint32_t(2)); });
(void)({ Value t66943 = add(s2_35039, Value(0.06)); double t66944 = (G.FOOT_3665 + 0.16); f4086(e_35040, s2_35039, t66943, Value(t66944), Value((G.PANEL3_3664 - 0.04)), 0.02, 0.02, c2_35042, c2_35042, MISSING, MISSING, L3_34804, C6_34811, sc_34803, out10_34805, t_34806, K_34810); });
}
}
}
}
} }
}
if (truthy(({ const Value t66947 = get(K_34810, NM(34), SITE(41347)); !truthy(t66947) ? t66947 : Value(less(get(({ const Value t66945 = w_34807; ({ const Value t66946[] = {Value(a2_34808)}; invoke(t66945, NM(154), SITE(41348), t66946, uint32_t(1)); }); }), NM(539), SITE(41349)), Value(0.5), 1)); }))) {
{ double n3_35043 = std::ceil(((a2_34808 - num(get(t_34806, NM(78), SITE(41350)))) / 6.0));
for (; ; (n3_35043 = (n3_35043 + 1.0))) {
{
Value s2_35044 = ({ Value t66949 = get(t_34806, NM(78), SITE(41351)); add(t66949, Value((n3_35043 * 6.0))); });
if (less(s2_35044, Value((b_34809 - 0.1)), 3)) {
break;
}
double s1_35045 = Jmin(b_34809, num(add(s2_35044, Value(5.94)))); Value p_35046 = f4076(s2_35044, C6_34811, sc_34803, out10_34805); Value q2_35047 = f4076(Value(s1_35045), C6_34811, sc_34803, out10_34805); double k0_35049 = f4080(s2_35044, t_34806); double k1_35050 = f4080(Value(s1_35045), t_34806);
for (Walk t66950(listed({Value((-1.0)), Value(1.0)})); t66950.next();) { Value e_35053 = t66950.now();
for (Walk t66951(listed({listed({Value(0.31), Value(0.0), Value(0.29), Value(0.1), Value(0.6)}), listed({Value(0.29), Value(0.1), Value(0.16), Value(0.32), Value(0.86)}), listed({Value(0.16), Value(0.32), Value(0.1), Value(0.84), Value(0.66)})})); t66951.next();) { const Value t66952 = listOf(t66951.now()); Value o0_35054 = element(t66952, 0.0); Value h0_35055 = element(t66952, 1.0); Value o1_35056 = element(t66952, 2.0); Value h1_35057 = element(t66952, 3.0); Value c2_35058 = element(t66952, 4.0);
{
Value A3_35059 = f4077(p_35046, Value(({ double t66953 = f4103(p_35046, w_34807); (t66953 + (num(e_35053) * num(o0_35054))); })), h0_35055, out10_34805); Value B13_35060 = f4077(q2_35047, Value(({ double t66954 = f4103(q2_35047, w_34807); (t66954 + (num(e_35053) * num(o0_35054))); })), h0_35055, out10_34805); Value D10_35061 = f4077(q2_35047, Value(({ double t66955 = f4103(q2_35047, w_34807); (t66955 + (num(e_35053) * num(o1_35056))); })), h1_35057, out10_34805); Value E2_35062 = f4077(p_35046, Value(({ double t66956 = f4103(p_35046, w_34807); (t66956 + (num(e_35053) * num(o1_35056))); })), h1_35057, out10_34805); Value c0_35063 = f4079(({ const Value t66957[] = {listed({Value(150.0), Value(149.0), Value(142.0)}), Value(((num(c2_35058) * k0_35049) * 0.62))}; call(G.dim7_3659, undefined, t66957, uint32_t(2)); }), tint4_34815); Value c1_35064 = f4079(({ const Value t66958[] = {listed({Value(150.0), Value(149.0), Value(142.0)}), Value(((num(c2_35058) * k1_35050) * 0.62))}; call(G.dim7_3659, undefined, t66958, uint32_t(2)); }), tint4_34815);
(void)({ const Value t66959 = L3_34804; ({ const Value t66960[] = {A3_35059, c0_35063, Value(18.0)}; invoke(t66959, NM(482), SITE(41352), t66960, uint32_t(3)); }); });
(void)({ const Value t66961 = L3_34804; ({ const Value t66962[] = {B13_35060, c1_35064, Value(18.0)}; invoke(t66961, NM(482), SITE(41353), t66962, uint32_t(3)); }); });
(void)({ const Value t66963 = L3_34804; ({ const Value t66964[] = {D10_35061, c1_35064, Value(18.0)}; invoke(t66963, NM(482), SITE(41354), t66964, uint32_t(3)); }); });
(void)({ const Value t66965 = L3_34804; ({ const Value t66966[] = {A3_35059, c0_35063, Value(18.0)}; invoke(t66965, NM(482), SITE(41355), t66966, uint32_t(3)); }); });
(void)({ const Value t66967 = L3_34804; ({ const Value t66968[] = {D10_35061, c1_35064, Value(18.0)}; invoke(t66967, NM(482), SITE(41356), t66968, uint32_t(3)); }); });
(void)({ const Value t66969 = L3_34804; ({ const Value t66970[] = {E2_35062, c0_35063, Value(18.0)}; invoke(t66969, NM(482), SITE(41357), t66970, uint32_t(3)); }); });
}
}
}
(void)({ const Value t66971 = L3_34804; ({ const Value t66972[] = {f4077(p_35046, Value((f4103(p_35046, w_34807) - 0.1)), Value(0.84), out10_34805), f4077(p_35046, Value((f4103(p_35046, w_34807) + 0.1)), Value(0.84), out10_34805), f4077(q2_35047, Value((f4103(q2_35047, w_34807) + 0.1)), Value(0.84), out10_34805), f4077(q2_35047, Value((f4103(q2_35047, w_34807) - 0.1)), Value(0.84), out10_34805), f4079(listed({Value(104.0), Value(103.0), Value(98.0)}), tint4_34815), Value(18.0)}; invoke(t66971, NM(1665), SITE(41358), t66972, uint32_t(6)); }); });
for (Walk t66973(listed({listed({Value(0.0), Value(0.32), Value(0.3)}), listed({Value(0.32), Value(0.84), Value(0.1)})})); t66973.next();) { const Value t66974 = listOf(t66973.now()); Value h0_35065 = element(t66974, 0.0); Value h1_35066 = element(t66974, 1.0); Value k_35067 = element(t66974, 2.0);
(void)({ const Value t66975 = L3_34804; ({ const Value t66976[] = {f4077(p_35046, Value((f4103(p_35046, w_34807) - num(k_35067))), h0_35065, out10_34805), f4077(p_35046, add(Value(f4103(p_35046, w_34807)), k_35067), h0_35065, out10_34805), f4077(p_35046, ({ double t66977 = f4103(p_35046, w_34807); add(Value(t66977), (truthy(h0_35065) ? k_35067 : Value(0.16))); }), h1_35066, out10_34805), f4077(p_35046, Value(({ double t66978 = f4103(p_35046, w_34807); (t66978 - num((truthy(h0_35065) ? k_35067 : Value(0.16)))); })), h1_35066, out10_34805), f4079(listed({Value(70.0), Value(69.0), Value(66.0)}), tint4_34815), Value(18.0)}; invoke(t66975, NM(1665), SITE(41359), t66976, uint32_t(6)); }); });
}
if ((Jmod(n3_35043, 4.0) == 0.0)) {
(void)({ const Value t66979 = L3_34804; ({ const Value t66980[] = {f4077(p_35046, Value((f4103(p_35046, w_34807) - 0.07)), Value(0.86), out10_34805), f4077(p_35046, Value((f4103(p_35046, w_34807) + 0.07)), Value(0.86), out10_34805), f4077(p_35046, Value((f4103(p_35046, w_34807) + 0.07)), Value(0.98), out10_34805), f4077(p_35046, Value((f4103(p_35046, w_34807) - 0.07)), Value(0.98), out10_34805), listed({Value(255.0), Value(214.0), Value(120.0)}), Value(2.0)}; invoke(t66979, NM(1665), SITE(41360), t66980, uint32_t(6)); }); });
}
}
} }
}
Value rows4_34842 = (truthy(get(K_34810, NM(34), SITE(41361))) ? listed({Value((-3.2)), Value(3.2)}) : listed({Value(0.0)}));
{ double n3_35069 = std::ceil(({ double t66982 = (a2_34808 - num(get(t_34806, NM(78), SITE(41362)))); (t66982 / G.LAMPS2_382); }));
for (; less(({ Value t66984 = get(t_34806, NM(78), SITE(41363)); add(t66984, Value(({ double t66983 = n3_35069; (t66983 * G.LAMPS2_382); }))); }), Value((b_34809 - 1.7)), 0); (n3_35069 = (n3_35069 + 1.0))) {
{
Value s2_35070 = ({ Value t66986 = get(t_34806, NM(78), SITE(41364)); add(t66986, Value(({ double t66985 = n3_35069; (t66985 * G.LAMPS2_382); }))); });
if (less(s2_35070, add(get(t_34806, NM(78), SITE(41365)), Value(2.0)), 0)) {
continue;
}
Value p_35071 = f4076(s2_35070, C6_34811, sc_34803, out10_34805); Value q2_35072 = f4076(add(s2_35070, Value(1.7)), C6_34811, sc_34803, out10_34805); Value g_35073 = ({ const Value t66987[] = {get(K_34810, NM(247), SITE(41366)), listed({Value(255.0), Value(250.0), Value(236.0)}), Value(0.55)}; call(G.mixc8_3660, undefined, t66987, uint32_t(3)); });
for (Walk t66988(rows4_34842); t66988.next();) { Value r_35074 = t66988.now();
{
Value o_35075 = add(Value(f4104(p_35071)), r_35074); Value o1_35076 = add(Value(f4104(q2_35072)), r_35074);
(void)({ const Value t66989 = L3_34804; ({ const Value t66990[] = {({ double t66991 = (num(o_35075) - 0.24); f4077(p_35071, Value(t66991), Value((G.ROOF5_3663 - 0.1)), out10_34805); }), ({ Value t66992 = add(o_35075, Value(0.24)); f4077(p_35071, t66992, Value((G.ROOF5_3663 - 0.1)), out10_34805); }), ({ Value t66993 = add(o1_35076, Value(0.24)); f4077(q2_35072, t66993, Value((G.ROOF5_3663 - 0.1)), out10_34805); }), ({ double t66994 = (num(o1_35076) - 0.24); f4077(q2_35072, Value(t66994), Value((G.ROOF5_3663 - 0.1)), out10_34805); }), g_35073, Value(2.0)}; invoke(t66989, NM(1665), SITE(41367), t66990, uint32_t(6)); }); });
(void)({ const Value t66995 = L3_34804; ({ const Value t66996[] = {({ double t66997 = (num(o_35075) - 0.24); f4077(p_35071, Value(t66997), Value((G.ROOF5_3663 - 0.1)), out10_34805); }), ({ Value t66998 = add(o_35075, Value(0.24)); f4077(p_35071, t66998, Value((G.ROOF5_3663 - 0.1)), out10_34805); }), ({ Value t66999 = add(o_35075, Value(0.24)); f4077(p_35071, t66999, Value((G.ROOF5_3663 + 0.1)), out10_34805); }), ({ double t67000 = (num(o_35075) - 0.24); f4077(p_35071, Value(t67000), Value((G.ROOF5_3663 + 0.1)), out10_34805); }), ({ const Value t67001[] = {g_35073, Value(0.6)}; call(G.dim7_3659, undefined, t67001, uint32_t(2)); }), Value(2.0)}; invoke(t66995, NM(1665), SITE(41368), t66996, uint32_t(6)); }); });
(void)({ const Value t67002 = get(out10_34805, NM(293), SITE(41369)); ({ const Value t67003[] = {made(SHAPE(611), {f4077(p_35071, o_35075, Value((G.ROOF5_3663 - 0.1)), out10_34805), Value(2.6), ({ const Value t67004 = get(K_34810, NM(247), SITE(41370)); ({ const Value t67005[] = {Value(function(w4105, "", 1, {}, 2))}; invoke(t67004, NM(16), SITE(41371), t67005, uint32_t(1)); }); }), Value((truthy(get(K_34810, NM(34), SITE(41372))) ? 0.34 : 0.46)), Value(1.0)})}; invoke(t67002, NM(2), SITE(41373), t67003, uint32_t(1)); }); });
}
}
}
} }
if (truthy(get(K_34810, NM(1493), SITE(41374)))) {
{ double n3_35078 = std::ceil(({ double t67007 = (a2_34808 - num(get(t_34806, NM(78), SITE(41375)))); (t67007 / num(get(K_34810, NM(1493), SITE(41376)))); }));
for (; less(({ Value t67009 = get(t_34806, NM(78), SITE(41377)); add(t67009, Value(({ double t67008 = n3_35078; (t67008 * num(get(K_34810, NM(1493), SITE(41378)))); }))); }), Value((b_34809 - 0.3)), 0); (n3_35078 = (n3_35078 + 1.0))) {
{
Value s2_35079 = ({ Value t67011 = get(t_34806, NM(78), SITE(41379)); add(t67011, Value(({ double t67010 = n3_35078; (t67010 * num(get(K_34810, NM(1493), SITE(41380)))); }))); });
if ((n3_35078 < 1.0)) {
continue;
}
for (Walk t67012(listed({Value((-1.0)), Value(1.0)})); t67012.next();) { Value e_35080 = t67012.now();
{
Value p_35081 = f4076(s2_35079, C6_34811, sc_34803, out10_34805);
(void)({ Value t67013 = add(s2_35079, Value(0.22)); double t67014 = (G.KERB3_3666 - 0.02); double t67015 = (G.KERB3_3666 - 0.02); Value t67016 = listed({Value(255.0), Value(236.0), Value(190.0)}); f4086(e_35080, s2_35079, t67013, Value(0.2), Value(0.32), t67014, t67015, t67016, listed({Value(255.0), Value(236.0), Value(190.0)}), 2.0, MISSING, L3_34804, C6_34811, sc_34803, out10_34805, t_34806, K_34810); });
double o_35082 = ({ Value t67017 = f4078(p_35081, e_35080); (num(t67017) - (num(e_35080) * (G.KERB3_3666 - 0.01))); });
(void)({ const Value t67018 = L3_34804; ({ const Value t67019[] = {f4077(p_35081, Value((o_35082 - 0.07)), Value(0.19), out10_34805), f4077(p_35081, Value((o_35082 + 0.07)), Value(0.19), out10_34805), f4077(p_35081, Value((o_35082 + 0.07)), Value(0.33), out10_34805), f4077(p_35081, Value((o_35082 - 0.07)), Value(0.33), out10_34805), listed({Value(255.0), Value(232.0), Value(180.0)}), Value(2.0)}; invoke(t67018, NM(1665), SITE(41381), t67019, uint32_t(6)); }); });
(void)({ const Value t67020 = get(out10_34805, NM(293), SITE(41382)); ({ const Value t67021[] = {made(SHAPE(611), {f4077(p_35081, Value(o_35082), Value(0.27), out10_34805), Value(0.42), listed({Value(1.0), Value(0.88), Value(0.62)}), Value(0.5), Value(1.0)})}; invoke(t67020, NM(2), SITE(41383), t67021, uint32_t(1)); }); });
}
}
}
} }
}

if (truthy(get(K_34810, NM(635), SITE(41384)))) {
{ double n3_35086 = std::ceil((({ double t67023 = (a2_34808 - num(get(t_34806, NM(78), SITE(41385)))); (t67023 / num(get(K_34810, NM(635), SITE(41386)))); }) - 0.5));
for (; less(({ Value t67025 = get(t_34806, NM(78), SITE(41387)); add(t67025, Value(({ double t67024 = (n3_35086 + 0.5); (t67024 * num(get(K_34810, NM(635), SITE(41388)))); }))); }), Value((b_34809 - 0.8)), 0); (n3_35086 = (n3_35086 + 1.0))) {
{
Value s2_35087 = ({ Value t67027 = get(t_34806, NM(78), SITE(41389)); add(t67027, Value(({ double t67026 = (n3_35086 + 0.5); (t67026 * num(get(K_34810, NM(635), SITE(41390)))); }))); });
if (less(s2_35087, Value(a2_34808), 0)) {
continue;
}
for (Walk t67028(listed({Value((-1.0)), Value(1.0)})); t67028.next();) { Value e_35088 = t67028.now();
if (f4106(e_35088, s2_35087, list5_34820)) {
{
(void)({ double t67031 = (num(s2_35087) - 0.34); Value t67032 = add(s2_35087, Value(0.34)); Value t67033 = ({ const Value t67029[] = {G.GREEN6_3661, Value(0.8)}; call(G.dim7_3659, undefined, t67029, uint32_t(2)); }); f4086(e_35088, Value(t67031), t67032, Value(1.02), Value(1.36), 0.04, 0.04, t67033, ({ const Value t67030[] = {G.GREEN6_3661, Value(0.8)}; call(G.dim7_3659, undefined, t67030, uint32_t(2)); }), 2.0, MISSING, L3_34804, C6_34811, sc_34803, out10_34805, t_34806, K_34810); });
(void)({ double t67036 = (num(s2_35087) - 0.24); Value t67037 = add(s2_35087, Value(0.02)); Value t67038 = ({ const Value t67034[] = {G.WHITE26_3662, Value(0.7)}; call(G.dim7_3659, undefined, t67034, uint32_t(2)); }); f4086(e_35088, Value(t67036), t67037, Value(1.1), Value(1.28), 0.05, 0.05, t67038, ({ const Value t67035[] = {G.WHITE26_3662, Value(0.7)}; call(G.dim7_3659, undefined, t67035, uint32_t(2)); }), 2.0, MISSING, L3_34804, C6_34811, sc_34803, out10_34805, t_34806, K_34810); });
(void)({ Value t67041 = add(s2_35087, Value(0.1)); Value t67042 = add(s2_35087, Value(0.26)); Value t67043 = ({ const Value t67039[] = {G.WHITE26_3662, Value(0.7)}; call(G.dim7_3659, undefined, t67039, uint32_t(2)); }); f4086(e_35088, t67041, t67042, Value(1.16), Value(1.22), 0.05, 0.05, t67043, ({ const Value t67040[] = {G.WHITE26_3662, Value(0.7)}; call(G.dim7_3659, undefined, t67040, uint32_t(2)); }), 2.0, MISSING, L3_34804, C6_34811, sc_34803, out10_34805, t_34806, K_34810); });
}
}
}
}
} }
}

for (Walk t67044(list5_34820); t67044.next();) { Value q2_35121 = t67044.now();
{
if ((((less(get(q2_35121, NM(122), SITE(41391)), Value(a2_34808), 0) || less(get(q2_35121, NM(122), SITE(41392)), Value(b_34809), 3)) || ({ double t67045 = (num(get(q2_35121, NM(122), SITE(41393))) - 2.0); less(Value(t67045), get(t_34806, NM(78), SITE(41394)), 0); })) || ({ Value t67046 = add(get(q2_35121, NM(122), SITE(41395)), Value(2.0)); less(t67046, get(t_34806, NM(76), SITE(41396)), 1); }))) {
continue;
}
Value e_35122 = get(q2_35121, NM(123), SITE(41397)); Value N9_35123 = ({ const Value t67047[] = {q2_35121}; call(G.niche_383, undefined, t67047, uint32_t(1)); }); Value p_35124 = f4076(get(q2_35121, NM(122), SITE(41398)), C6_34811, sc_34803, out10_34805);
if (truthy(N9_35123)) {
{
double x02_35125 = ({ Value t67048 = get(q2_35121, NM(122), SITE(41399)); (num(t67048) - num(get(N9_35123, NM(376), SITE(41400)))); }); Value x12_35126 = ({ Value t67049 = get(q2_35121, NM(122), SITE(41401)); add(t67049, get(N9_35123, NM(376), SITE(41402))); }); double D10_35127 = (-num(get(N9_35123, NM(166), SITE(41403)))); bool green4_35128 = equal(get(q2_35121, NM(124), SITE(41404)), TX(76)); Value back5_35129 = (green4_35128 ? listed({Value(58.0), Value(146.0), Value(96.0)}) : listed({Value(214.0), Value(208.0), Value(188.0)})); Value side__35130 = ({ const Value t67050[] = {back5_35129, Value(0.7)}; call(G.dim7_3659, undefined, t67050, uint32_t(2)); }); Value p0_35131 = f4076(Value(x02_35125), C6_34811, sc_34803, out10_34805); Value p1_35132 = f4076(x12_35126, C6_34811, sc_34803, out10_34805);
(void)f4086(e_35122, Value(x02_35125), x12_35126, Value(0.0), get(N9_35123, NM(460), SITE(41405)), D10_35127, D10_35127, back5_35129, back5_35129, 2.0, MISSING, L3_34804, C6_34811, sc_34803, out10_34805, t_34806, K_34810);
(void)({ Value t67053 = get(N9_35123, NM(460), SITE(41406)); Value t67054 = get(N9_35123, NM(460), SITE(41407)); Value t67055 = ({ const Value t67051[] = {back5_35129, Value(1.12)}; call(G.dim7_3659, undefined, t67051, uint32_t(2)); }); f4086(e_35122, Value(x02_35125), x12_35126, t67053, t67054, D10_35127, 0.0, t67055, ({ const Value t67052[] = {back5_35129, Value(1.12)}; call(G.dim7_3659, undefined, t67052, uint32_t(2)); }), 2.0, MISSING, L3_34804, C6_34811, sc_34803, out10_34805, t_34806, K_34810); });
(void)({ Value t67058 = ({ const Value t67056[] = {back5_35129, Value(0.45)}; call(G.dim7_3659, undefined, t67056, uint32_t(2)); }); f4086(e_35122, Value(x02_35125), x12_35126, Value(0.17), Value(0.17), 0.0, D10_35127, t67058, ({ const Value t67057[] = {back5_35129, Value(0.45)}; call(G.dim7_3659, undefined, t67057, uint32_t(2)); }), 2.0, MISSING, L3_34804, C6_34811, sc_34803, out10_34805, t_34806, K_34810); });
for (Walk t67059(listed({listed({p0_35131, Value(0.62)}), listed({p1_35132, Value(0.84)})})); t67059.next();) { const Value t67060 = listOf(t67059.now()); Value f3_35134 = element(t67060, 0.0); Value k_35135 = element(t67060, 1.0);
(void)({ const Value t67061 = L3_34804; ({ const Value t67062[] = {f4077(f3_35134, f4078(f3_35134, e_35122), Value(0.0), out10_34805), f4077(f3_35134, ({ Value t67063 = f4078(f3_35134, e_35122); add(t67063, Value((num(e_35122) * num(get(N9_35123, NM(166), SITE(41408)))))); }), Value(0.0), out10_34805), ({ Value t67065 = ({ Value t67064 = f4078(f3_35134, e_35122); add(t67064, Value((num(e_35122) * num(get(N9_35123, NM(166), SITE(41409)))))); }); f4077(f3_35134, t67065, get(N9_35123, NM(460), SITE(41410)), out10_34805); }), ({ Value t67066 = f4078(f3_35134, e_35122); f4077(f3_35134, t67066, get(N9_35123, NM(460), SITE(41411)), out10_34805); }), ({ const Value t67067[] = {side__35130, Value((num(k_35135) / 0.7))}; call(G.dim7_3659, undefined, t67067, uint32_t(2)); }), Value(2.0)}; invoke(t67061, NM(1665), SITE(41412), t67062, uint32_t(6)); }); });
}
Value rim4_35133 = (green4_35128 ? listed({Value(70.0), Value(214.0), Value(134.0)}) : listed({Value(255.0), Value(236.0), Value(190.0)}));
(void)f4086(e_35122, Value((x02_35125 - 0.1)), Value(x02_35125), Value(0.17), add(get(N9_35123, NM(460), SITE(41413)), Value(0.1)), 0.04, 0.04, rim4_35133, rim4_35133, 2.0, MISSING, L3_34804, C6_34811, sc_34803, out10_34805, t_34806, K_34810);
(void)({ Value t67068 = add(x12_35126, Value(0.1)); f4086(e_35122, x12_35126, t67068, Value(0.17), add(get(N9_35123, NM(460), SITE(41414)), Value(0.1)), 0.04, 0.04, rim4_35133, rim4_35133, 2.0, MISSING, L3_34804, C6_34811, sc_34803, out10_34805, t_34806, K_34810); });
(void)({ Value t67069 = add(x12_35126, Value(0.1)); Value t67070 = get(N9_35123, NM(460), SITE(41415)); f4086(e_35122, Value((x02_35125 - 0.1)), t67069, t67070, add(get(N9_35123, NM(460), SITE(41416)), Value(0.1)), 0.04, 0.04, rim4_35133, rim4_35133, 2.0, MISSING, L3_34804, C6_34811, sc_34803, out10_34805, t_34806, K_34810); });
if (green4_35128) {
{
(void)({ double t67071 = (num(get(q2_35121, NM(122), SITE(41417))) - 0.62); Value t67072 = add(get(q2_35121, NM(122), SITE(41418)), Value(0.62)); Value t67073 = listed({Value(206.0), Value(214.0), Value(206.0)}); f4086(e_35122, Value(t67071), t67072, Value(0.17), Value(2.2), (D10_35127 + 0.04), (D10_35127 + 0.04), t67073, listed({Value(206.0), Value(214.0), Value(206.0)}), 2.0, MISSING, L3_34804, C6_34811, sc_34803, out10_34805, t_34806, K_34810); });
(void)({ double t67074 = (num(get(q2_35121, NM(122), SITE(41419))) - 0.52); Value t67075 = add(get(q2_35121, NM(122), SITE(41420)), Value(0.52)); Value t67076 = listed({Value(34.0), Value(118.0), Value(72.0)}); f4086(e_35122, Value(t67074), t67075, Value(0.2), Value(2.1), (D10_35127 + 0.06), (D10_35127 + 0.06), t67076, listed({Value(34.0), Value(118.0), Value(72.0)}), 2.0, MISSING, L3_34804, C6_34811, sc_34803, out10_34805, t_34806, K_34810); });
(void)({ double t67077 = (num(get(q2_35121, NM(122), SITE(41421))) - 0.4); Value t67078 = add(get(q2_35121, NM(122), SITE(41422)), Value(0.4)); Value t67079 = listed({Value(214.0), Value(216.0), Value(210.0)}); f4086(e_35122, Value(t67077), t67078, Value(1.02), Value(1.1), (D10_35127 + 0.1), (D10_35127 + 0.1), t67079, listed({Value(214.0), Value(216.0), Value(210.0)}), 2.0, MISSING, L3_34804, C6_34811, sc_34803, out10_34805, t_34806, K_34810); });
}
} else {
{
(void)({ double t67080 = (num(get(q2_35121, NM(122), SITE(41423))) - 0.95); double t67081 = (num(get(q2_35121, NM(122), SITE(41424))) - 0.05); Value t67082 = get(K_34810, NM(1491), SITE(41425)); f4086(e_35122, Value(t67080), Value(t67081), Value(0.9), Value(1.95), (D10_35127 + 0.16), (D10_35127 + 0.16), t67082, get(K_34810, NM(1491), SITE(41426)), 2.0, MISSING, L3_34804, C6_34811, sc_34803, out10_34805, t_34806, K_34810); });
(void)({ double t67083 = (num(get(q2_35121, NM(122), SITE(41427))) - 0.72); double t67084 = (num(get(q2_35121, NM(122), SITE(41428))) - 0.28); Value t67085 = listed({Value(36.0), Value(38.0), Value(40.0)}); f4086(e_35122, Value(t67083), Value(t67084), Value(1.25), Value(1.72), (D10_35127 + 0.18), (D10_35127 + 0.18), t67085, listed({Value(36.0), Value(38.0), Value(40.0)}), 2.0, MISSING, L3_34804, C6_34811, sc_34803, out10_34805, t_34806, K_34810); });
for (Walk t67086(listed({Value(0.35), Value(0.75)})); t67086.next();) { Value o_35136 = t67086.now();
(void)({ double t67087 = (num(add(get(q2_35121, NM(122), SITE(41429)), o_35136)) - 0.1); Value t67088 = add(add(get(q2_35121, NM(122), SITE(41430)), o_35136), Value(0.1)); Value t67089 = listed({Value(204.0), Value(42.0), Value(32.0)}); f4086(e_35122, Value(t67087), t67088, Value(0.55), Value(1.2), (D10_35127 + 0.16), (D10_35127 + 0.16), t67089, listed({Value(204.0), Value(42.0), Value(32.0)}), 2.0, MISSING, L3_34804, C6_34811, sc_34803, out10_34805, t_34806, K_34810); });
}
}
}
(void)({ Value t67090 = (green4_35128 ? get(K_34810, NM(412), SITE(41431)) : get(K_34810, NM(1492), SITE(41432))); Value t67091 = (green4_35128 ? G.GREEN6_3661 : listed({Value(232.0), Value(120.0), Value(34.0)})); f4108(q2_35121, 2.66, (green4_35128 ? 0.62 : 0.5), t67090, t67091, G.WHITE26_3662, L3_34804, C6_34811, sc_34803, out10_34805); });
(void)({ const Value t67092 = get(out10_34805, NM(293), SITE(41433)); ({ const Value t67093[] = {made(SHAPE(611), {f4077(p_35124, Value(({ Value t67094 = f4078(p_35124, e_35122); (num(t67094) - (num(e_35122) * 0.35)); })), Value(2.5), out10_34805), Value((green4_35128 ? 2.4 : 1.9)), (green4_35128 ? listed({Value(0.3), Value(0.95), Value(0.58)}) : listed({Value(1.0), Value(0.82), Value(0.52)})), Value(0.42), Value(1.0)})}; invoke(t67092, NM(2), SITE(41434), t67093, uint32_t(1)); }); });
}
} else {
{
(void)({ double t67095 = (num(get(q2_35121, NM(122), SITE(41435))) - 0.5); Value t67096 = add(get(q2_35121, NM(122), SITE(41436)), Value(0.5)); Value t67097 = f4079(listed({Value(176.0), Value(40.0), Value(30.0)}), tint4_34815); f4086(e_35122, Value(t67095), t67096, Value(0.75), Value(1.75), 0.14, 0.14, t67097, f4079(listed({Value(176.0), Value(40.0), Value(30.0)}), tint4_34815), MISSING, MISSING, L3_34804, C6_34811, sc_34803, out10_34805, t_34806, K_34810); });
(void)({ double t67098 = (num(get(q2_35121, NM(122), SITE(41437))) - 0.4); Value t67099 = add(get(q2_35121, NM(122), SITE(41438)), Value(0.4)); Value t67100 = listed({Value(226.0), Value(224.0), Value(214.0)}); f4086(e_35122, Value(t67098), t67099, Value(1.22), Value(1.32), 0.16, 0.16, t67100, listed({Value(226.0), Value(224.0), Value(214.0)}), MISSING, MISSING, L3_34804, C6_34811, sc_34803, out10_34805, t_34806, K_34810); });
for (Walk t67101(listed({f4076(Value((num(get(q2_35121, NM(122), SITE(41439))) - 0.5)), C6_34811, sc_34803, out10_34805), f4076(add(get(q2_35121, NM(122), SITE(41440)), Value(0.5)), C6_34811, sc_34803, out10_34805)})); t67101.next();) { Value f3_35137 = t67101.now();
(void)({ const Value t67102 = L3_34804; ({ const Value t67103[] = {f4077(f3_35137, f4078(f3_35137, e_35122), Value(0.75), out10_34805), f4077(f3_35137, Value(({ Value t67104 = f4078(f3_35137, e_35122); (num(t67104) - (num(e_35122) * 0.14)); })), Value(0.75), out10_34805), f4077(f3_35137, Value(({ Value t67105 = f4078(f3_35137, e_35122); (num(t67105) - (num(e_35122) * 0.14)); })), Value(1.75), out10_34805), f4077(f3_35137, f4078(f3_35137, e_35122), Value(1.75), out10_34805), f4079(listed({Value(116.0), Value(26.0), Value(20.0)}), tint4_34815), Value(18.0)}; invoke(t67102, NM(1665), SITE(41441), t67103, uint32_t(6)); }); });
}
if (truthy(get(K_34810, NM(292), SITE(41442)))) {
{
(void)({ double t67106 = (num(get(q2_35121, NM(122), SITE(41443))) - 0.09); Value t67107 = add(get(q2_35121, NM(122), SITE(41444)), Value(0.09)); Value t67108 = listed({Value(255.0), Value(74.0), Value(56.0)}); f4086(e_35122, Value(t67106), t67107, Value(1.86), Value(2.04), 0.2, 0.2, t67108, listed({Value(255.0), Value(74.0), Value(56.0)}), 2.0, MISSING, L3_34804, C6_34811, sc_34803, out10_34805, t_34806, K_34810); });
Value f3_35138 = f4076(Value((num(get(q2_35121, NM(122), SITE(41445))) - 0.1)), C6_34811, sc_34803, out10_34805); double o_35139 = ({ Value t67109 = f4078(f3_35138, e_35122); (num(t67109) - (num(e_35122) * 0.12)); });
(void)({ const Value t67110 = L3_34804; ({ const Value t67111[] = {f4077(f3_35138, Value((o_35139 - 0.09)), Value(1.86), out10_34805), f4077(f3_35138, Value((o_35139 + 0.09)), Value(1.86), out10_34805), f4077(f3_35138, Value((o_35139 + 0.09)), Value(2.04), out10_34805), f4077(f3_35138, Value((o_35139 - 0.09)), Value(2.04), out10_34805), listed({Value(255.0), Value(74.0), Value(56.0)}), Value(2.0)}; invoke(t67110, NM(1665), SITE(41446), t67111, uint32_t(6)); }); });
(void)({ const Value t67112 = get(out10_34805, NM(293), SITE(41447)); ({ const Value t67113[] = {made(SHAPE(611), {f4077(p_35124, Value(({ Value t67114 = f4078(p_35124, e_35122); (num(t67114) - (num(e_35122) * 0.22)); })), Value(1.95), out10_34805), Value(0.55), listed({Value(1.0), Value(0.24), Value(0.16)}), Value(0.6), Value(1.0)})}; invoke(t67112, NM(2), SITE(41448), t67113, uint32_t(1)); }); });
}
}
}
}
}
}
if (truthy(get(K_34810, NM(1494), SITE(41449)))) {
{ double n3_35140 = std::ceil((({ double t67116 = (a2_34808 - num(get(t_34806, NM(78), SITE(41450)))); (t67116 / num(get(K_34810, NM(1494), SITE(41451)))); }) - 0.5));
for (; less(add(({ Value t67118 = get(t_34806, NM(78), SITE(41452)); add(t67118, Value(({ double t67117 = (n3_35140 + 0.5); (t67117 * num(get(K_34810, NM(1494), SITE(41453)))); }))); }), Value(4.0)), Value(b_34809), 0); (n3_35140 = (n3_35140 + 1.0))) {
{
Value s2_35141 = ({ Value t67120 = get(t_34806, NM(78), SITE(41454)); add(t67120, Value(({ double t67119 = (n3_35140 + 0.5); (t67119 * num(get(K_34810, NM(1494), SITE(41455)))); }))); });
if ((less(s2_35141, Value(a2_34808), 0) || ({ Value t67121 = add(s2_35141, Value(40.0)); less(t67121, get(t_34806, NM(76), SITE(41456)), 1); }))) {
continue;
}
Value p_35142 = f4076(s2_35141, C6_34811, sc_34803, out10_34805); Value q2_35143 = f4076(add(s2_35141, Value(3.8)), C6_34811, sc_34803, out10_34805); double y_35144 = 4.88; double R5_35145 = 0.44; double E2_35146 = 14.0;
for (Walk t67122((truthy(get(K_34810, NM(34), SITE(41457))) ? listed({Value((-1.1)), Value(1.1)}) : listed({Value((-1.35)), Value(1.35)}))); t67122.next();) { Value r_35152 = t67122.now();
{
Value o_35153 = add(Value(f4104(p_35142)), r_35152); Value o1_35154 = add(Value(f4104(q2_35143)), r_35152);
{ double i_35155 = 0.0;
for (; (i_35155 < E2_35146); (i_35155 = (i_35155 + 1.0))) {
{
double up6_35156 = (0.5 + (0.5 * (-std::sin(((((i_35155 + 0.5) / E2_35146) * 2.0) * M_PI))))); Value c2_35157 = f4079(({ const Value t67124[] = {listed({Value(128.0), Value(132.0), Value(132.0)}), Value((0.3 + (0.24 * up6_35156)))}; call(G.dim7_3659, undefined, t67124, uint32_t(2)); }), tint4_34815);
(void)({ const Value t67125 = L3_34804; ({ const Value t67126[] = {f4111(p_35142, o_35153, i_35155, R5_35145, E2_35146, y_35144, out10_34805), f4111(q2_35143, o1_35154, i_35155, R5_35145, E2_35146, y_35144, out10_34805), f4111(q2_35143, o1_35154, (i_35155 + 1.0), R5_35145, E2_35146, y_35144, out10_34805), f4111(p_35142, o_35153, (i_35155 + 1.0), R5_35145, E2_35146, y_35144, out10_34805), c2_35157, Value(18.0)}; invoke(t67125, NM(1665), SITE(41458), t67126, uint32_t(6)); }); });
for (Walk t67127(listed({listed({p_35142, o_35153}), listed({q2_35143, o1_35154})})); t67127.next();) { const Value t67128 = listOf(t67127.now()); Value f3_35158 = element(t67128, 0.0); Value x_35159 = element(t67128, 1.0);
{
(void)({ const Value t67129 = L3_34804; ({ const Value t67130[] = {f4111(f3_35158, x_35159, i_35155, R5_35145, E2_35146, y_35144, out10_34805), f4111(f3_35158, x_35159, (i_35155 + 1.0), R5_35145, E2_35146, y_35144, out10_34805), f4111(f3_35158, x_35159, (i_35155 + 1.0), (R5_35145 * 0.8), E2_35146, y_35144, out10_34805), f4111(f3_35158, x_35159, i_35155, (R5_35145 * 0.8), E2_35146, y_35144, out10_34805), f4079(listed({Value(98.0), Value(100.0), Value(100.0)}), tint4_34815), Value(18.0)}; invoke(t67129, NM(1665), SITE(41459), t67130, uint32_t(6)); }); });
(void)({ const Value t67131 = L3_34804; ({ const Value t67132[] = {f4111(f3_35158, x_35159, i_35155, (R5_35145 * 0.8), E2_35146, y_35144, out10_34805), f4111(f3_35158, x_35159, (i_35155 + 1.0), (R5_35145 * 0.8), E2_35146, y_35144, out10_34805), f4077(f3_35158, x_35159, Value(y_35144), out10_34805), f4077(f3_35158, x_35159, Value(y_35144), out10_34805), listed({Value(12.0), Value(13.0), Value(14.0)}), Value(2.0)}; invoke(t67131, NM(1665), SITE(41460), t67132, uint32_t(6)); }); });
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
// g 109913
Value w4168(const Call& c) { Globals& G = *now_; (void)c;   Box* i_35549 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value j_35550 = c.fn->held_()[1];  Value e_35555 = restArgs(c, 0); 
return Value((0.08 * (num(({ Arr* t67806 = array(4); t67806->push(i_35549->v); t67806->push(j_35550); t67806->push(Value(661.0)); spread(t67806, e_35555); const Value t67806r = call(G.hash_260, undefined, t67806->a, uint32_t(t67806->n)); keep(t67806); t67806r; })) - 0.5)));
}
// r4 113032
Value f4363(double k_36862, Value s2_36559, Value sx_36851) { Globals& G = *now_; 
return ({ const Value t70102[] = {add(get(s2_36559, NM(153), SITE(43470)), Value(k_36862)), Value(({ double t70103 = Jround((num(get(s2_36559, NM(4), SITE(43471))) * 9.0)); (t70103 + (less(sx_36851, Value(0.0), 1) ? 5.0 : 0.0)); }))}; call(G.hash_260, undefined, t70102, uint32_t(2)); });
}
// M7 113256
Value f4401(Value v_37085, Value card4_37009, double q2_37021, double k_37015) { 
return ({ Value t70481 = get(card4_37009, NM(260), SITE(43788)); add(t70481, Value(((num(v_37085) * q2_37021) / k_37015))); });
}
// at 113574
Value w4446(const Call& c) { (void)c;   const Value at15_37318 = c.fn->held_()[0]; const double y02_37346 = num(c.fn->held_()[1]); const Value off3_37311 = c.fn->held_()[2]; const Value cols3_37316 = c.fn->held_()[3]; const Value sc_37307 = c.fn->held_()[4]; const Value mid5_37310 = c.fn->held_()[5]; const double sg_37312 = num(c.fn->held_()[6]); const Value out10_37309 = c.fn->held_()[7];  Value x_37347 = c[0]; Value y_37348 = c[1]; Value b_37349 = c[2]; 
Value q2_37350 = f4442(x_37347, b_37349, off3_37311, cols3_37316, sc_37307, mid5_37310, sg_37312, out10_37309);
return listed({element(q2_37350, 0.0), add(Value(y02_37346), y_37348), element(q2_37350, 1.0)});
}
// q2 115260
Value f4585(Value v_38240, Value K_38237, Value L3_38238) { 
return ({ const Value t72594 = K_38237; ({ const Value t72595[] = {({ const Value t72596 = K_38237; ({ const Value t72597[] = {({ const Value t72598 = L3_38238; ({ const Value t72599[] = {v_38240}; invoke(t72598, NM(302), SITE(45265), t72599, uint32_t(1)); }); }), get(L3_38238, NM(79), SITE(45266)), Value((0.5 * (1.0 - num(get(L3_38238, NM(298), SITE(45267))))))}; invoke(t72596, NM(269), SITE(45268), t72597, uint32_t(3)); }); })}; invoke(t72594, NM(268), SITE(45269), t72595, uint32_t(1)); }); });
}
// B13 115372
double f4600(Value p_38341, Value F7_38329) { Globals& G = *now_; 
return ({ double t72769 = f4599(p_38341); (t72769 - G.WIDE12_3948); });
}
Value w4600(const Call& c) { (void)c; const Value F7_38329 = c.fn->held_()[0]; return Value(f4600(c[0], F7_38329)); }
// wetland 115597
Value f4638(Value sc_38572, Value L3_38573, Value P16_38574, Value at15_38575, Value out10_38576, Value fine_38577, Value free4_38578) { Globals& G = *now_; 
Value w_38579 = get(sc_38572, NM(4), SITE(45545)); Value sd_38580 = get(w_38579, NM(144), SITE(45546)); Value S03_38581 = get(out10_38576, NM(78), SITE(45547)); Value S110_38582 = add(S03_38581, get(out10_38576, NM(59), SITE(45548)));

for (Keys t73022(G.STRIP3_3963); t73022.next();) { Value k_38629 = t73022.now();
if (f4646(k_38629, S03_38581, S110_38582, w_38579)) {
{
const Value t73023 = listOf(element(G.STRIP3_3963, k_38629)); Value z0_38630 = element(t73023, 0.0); Value z1_38631 = element(t73023, 1.0); Value near13_38632 = element(t73023, 2.0); Value far7_38633 = element(t73023, 3.0);
{ double i_38639 = 0.0;
for (; ({ double t73025 = (i_38639 + 1.0); less(Value(t73025), lengthOf(P16_38574, SITE(45549)), 0); }); (i_38639 = (i_38639 + 1.0))) {
{
Value a2_38640 = element(P16_38574, i_38639); Value b_38641 = element(P16_38574, (i_38639 + 1.0));
if (truthy(({ const Value t73027 = ({ const bool t73026 = (less(f4644(get(a2_38640, NM(78), SITE(45550)), k_38629, w_38579), Value(0.6), 0) || less(f4644(get(b_38641, NM(78), SITE(45551)), k_38629, w_38579), Value(0.6), 0)); t73026 ? Value(t73026) : get(a2_38640, NM(1712), SITE(45552)); }); truthy(t73027) ? t73027 : get(b_38641, NM(1712), SITE(45553)); }))) {
continue;
}
Value m3_38642 = ({ const Value t73028[] = {z0_38630, z1_38631, Value(0.55)}; call(G.mix3_257, undefined, t73028, uint32_t(3)); }); Value mid5_38644 = ({ const Value t73029 = near13_38632; ({ const Value t73030[] = {Value(function(w4652, "", 2, {far7_38633}, 2))}; invoke(t73029, NM(16), SITE(45554), t73030, uint32_t(1)); }); });
(void)({ const Value t73031 = L3_38573; ({ const Value t73032[] = {f4651(a2_38640, z0_38630, at15_38575, sc_38572), f4651(b_38641, z0_38630, at15_38575, sc_38572), f4651(b_38641, m3_38642, at15_38575, sc_38572), f4651(a2_38640, m3_38642, at15_38575, sc_38572), near13_38632, Value(1.0), f4650(a2_38640, z0_38630, S03_38581), f4650(b_38641, z0_38630, S03_38581), f4650(b_38641, m3_38642, S03_38581), f4650(a2_38640, m3_38642, S03_38581), mid5_38644}; invoke(t73031, NM(1665), SITE(45555), t73032, uint32_t(11)); }); });
(void)({ const Value t73033 = L3_38573; ({ const Value t73034[] = {f4651(a2_38640, m3_38642, at15_38575, sc_38572), f4651(b_38641, m3_38642, at15_38575, sc_38572), f4651(b_38641, z1_38631, at15_38575, sc_38572), f4651(a2_38640, z1_38631, at15_38575, sc_38572), mid5_38644, Value(1.0), f4650(a2_38640, m3_38642, S03_38581), f4650(b_38641, m3_38642, S03_38581), f4650(b_38641, z1_38631, S03_38581), f4650(a2_38640, z1_38631, S03_38581), far7_38633}; invoke(t73033, NM(1665), SITE(45556), t73034, uint32_t(11)); }); });
}
} }
}
}
}

Value weed_38587 = ({ const Value t73035 = sc_38572; ({ const Value t73036[] = {listed({Value(104.0), Value(118.0), Value(74.0)})}; invoke(t73035, NM(315), SITE(45557), t73036, uint32_t(1)); }); });
if (truthy(fine_38577)) {
{
for (Keys t73037(G.POOLS2_3964); t73037.next();) { Value k_38678 = t73037.now();
if (f4646(k_38678, S03_38581, S110_38582, w_38579)) {
for (Walk t73038(listed({Value((-1.0)), Value(1.0)})); t73038.next();) { Value side7_38679 = t73038.now();
for (Keys t73039(element(G.POOLS2_3964, k_38678)); t73039.next();) { Value key7_38680 = t73039.now();
{
double z_38681 = num(key7_38680); Value G17_38682 = element(element(G.POOLS2_3964, k_38678), z_38681); Value n3_38683 = ({ const Value t73040[] = {Value(z_38681)}; call(G.rowOf2_3508, undefined, t73040, uint32_t(1)); }); bool swamp2_38684 = equal(k_38678, TX(2152));
{ double i_38685 = (std::floor((num(S03_38581) / num(G17_38682))) - 1.0);
for (; less(Value((i_38685 * num(G17_38682))), S110_38582, 0); (i_38685 = (i_38685 + 1.0))) {
{
double j_38686 = ({ double t73042 = i_38685; (t73042 + (less(side7_38679, Value(0.0), 1) ? G.OTHER3_3966 : 0.0)); });
if (less(f4657(0.0, sd_38580, swamp2_38684, n3_38683, j_38686), Value((swamp2_38684 ? 0.84 : 0.5)), 1)) {
continue;
}
double X_38688 = (num(({ double t73043 = i_38685; add(Value(t73043), f4657(1.0, sd_38580, swamp2_38684, n3_38683, j_38686)); })) * num(G17_38682));
if ((((less(Value(X_38688), S03_38581, 0) || less(Value(X_38688), S110_38582, 3)) || less(f4644(Value(X_38688), k_38678, w_38579), Value((swamp2_38684 ? 0.5 : 0.8)), 0)) || !truthy(({ const Value t73044[] = {Value(X_38688), Value(30.0)}; call(free4_38578, undefined, t73044, uint32_t(2)); })))) {
continue;
}
double wide4_38689 = (num(G17_38682) * (swamp2_38684 ? (0.4 + (0.4 * num(f4657(2.0, sd_38580, swamp2_38684, n3_38683, j_38686)))) : (0.22 + (0.3 * num(f4657(2.0, sd_38580, swamp2_38684, n3_38683, j_38686)))))); double v_38690 = (z_38681 * (swamp2_38684 ? (0.97 - (0.14 * num(f4657(3.0, sd_38580, swamp2_38684, n3_38683, j_38686)))) : (0.9 - (0.1 * num(f4657(3.0, sd_38580, swamp2_38684, n3_38683, j_38686)))))); Value s2_38691 = f4647(X_38688, Value(v_38690), side7_38679, sc_38572, out10_38576);
if ((({ double t73046 = std::fabs(num(({ const Value t73045[] = {get(s2_38691, NM(259), SITE(45558)), Value((num(side7_38679) * num(get(s2_38691, NM(150), SITE(45559)))))}; call(G.bow2_3494, undefined, t73045, uint32_t(2)); }))); (t73046 < (num(get(s2_38691, NM(150), SITE(45560))) * 0.7)); }) || less(get(s2_38691, NM(209), SITE(45561)), Value(1.5), 0))) {
continue;
}
(void)f4653(X_38688, v_38690, side7_38679, wide4_38689, Jmin((z_38681 * 0.085), (wide4_38689 * 0.7)), (swamp2_38684 ? listed({Value(50.0), Value(54.0), Value(44.0)}) : listed({Value(96.0), Value(118.0), Value(118.0)})), weed_38587, L3_38573, sc_38572, out10_38576);
}
} }
}
}
}
}
}
}
}
if (f4646(TX(2138), S03_38581, S110_38582, w_38579)) {
for (Walk t73047(listed({Value((-1.0)), Value(1.0)})); t73047.next();) { Value side7_38693 = t73047.now();
for (Keys t73048(G.DOME2_3965); t73048.next();) { Value key7_38694 = t73048.now();
{
double z_38695 = num(key7_38694); Value G17_38696 = element(G.DOME2_3965, z_38695); Value n3_38697 = ({ const Value t73049[] = {Value(z_38695)}; call(G.rowOf2_3508, undefined, t73049, uint32_t(1)); });
{ double i_38698 = (std::floor((num(S03_38581) / num(G17_38696))) - 1.0);
for (; less(Value((i_38698 * num(G17_38696))), S110_38582, 0); (i_38698 = (i_38698 + 1.0))) {
{
double j_38699 = ({ double t73051 = i_38698; (t73051 + (less(side7_38693, Value(0.0), 1) ? G.OTHER3_3966 : 0.0)); });
if (less(f4658(0.0, sd_38580, n3_38697, j_38699), Value(0.52), 1)) {
continue;
}
double X_38701 = (num(({ double t73052 = i_38698; add(Value(t73052), f4658(1.0, sd_38580, n3_38697, j_38699)); })) * num(G17_38696));
if (((less(Value(X_38701), S03_38581, 0) || less(Value(X_38701), S110_38582, 3)) || less(f4644(Value(X_38701), TX(2138), w_38579), Value(0.5), 0))) {
continue;
}
Value s2_38702 = f4647(X_38701, Value(z_38695), side7_38693, sc_38572, out10_38576);
if (({ double t73054 = std::fabs(num(({ const Value t73053[] = {get(s2_38702, NM(259), SITE(45562)), Value((num(side7_38693) * num(get(s2_38702, NM(150), SITE(45563)))))}; call(G.bow2_3494, undefined, t73053, uint32_t(2)); }))); (t73054 < (num(get(s2_38702, NM(150), SITE(45564))) * 0.7)); })) {
continue;
}
(void)({ double t73055 = (num(G17_38696) * (0.16 + (0.26 * num(f4658(2.0, sd_38580, n3_38697, j_38699))))); double t73056 = ((z_38695 > 1000.0) ? 17.0 : (9.0 + (6.0 * num(f4658(3.0, sd_38580, n3_38697, j_38699))))); f4639(X_38701, z_38695, side7_38693, t73055, t73056, add(Value((j_38699 * 7.0)), n3_38697), sc_38572, L3_38573, out10_38576); });
}
} }
}
}
}
}
if (truthy(({ const Value t73057 = fine_38577; !truthy(t73057) ? t73057 : Value(f4646(TX(2155), S03_38581, S110_38582, w_38579)); }))) {
for (Walk t73058(listed({Value((-1.0)), Value(1.0)})); t73058.next();) { Value side7_38704 = t73058.now();
for (Walk t73059(listed({Value(68.0), Value(150.0)})); t73059.next();) { Value z_38705 = t73059.now();
{
Value n3_38706 = ({ const Value t73060[] = {z_38705}; call(G.rowOf2_3508, undefined, t73060, uint32_t(1)); }); double D10_38707 = 5.0;
{ double X_38711 = (std::ceil((num(S03_38581) / D10_38707)) * D10_38707);
for (; less(Value(X_38711), S110_38582, 0); (void)(X_38711 = (X_38711 + D10_38707))) {
{
double q2_38712 = f4659(X_38711, side7_38704, sd_38580, n3_38706, free4_38578, sc_38572, z_38705, w_38579);
if (!truthy(q2_38712)) {
continue;
}
Value col_38713 = ({ const Value t73062 = sc_38572; ({ const Value t73063[] = {((q2_38712 == 1.0) ? listed({Value(226.0), Value(226.0), Value(220.0)}) : listed({Value(58.0), Value(54.0), Value(52.0)})), Value(0.2)}; invoke(t73062, NM(315), SITE(45565), t73063, uint32_t(2)); }); }); Value a2_38714 = f4647(X_38711, z_38705, side7_38704, sc_38572, out10_38576); Value post2_38715 = ({ Obj* t73064 = object(2); copyInto(t73064, get(a2_38714, NM(259), SITE(45566))); t73064->put(NM(227), get(a2_38714, NM(209), SITE(45567))); Value{t73064}; });
(void)({ const Value t73065 = sc_38572; ({ const Value t73066[] = {L3_38573, post2_38715, at15_38575, Value((num(side7_38704) * num(get(a2_38714, NM(150), SITE(45568))))), Value(0.16), Value(1.5), Value(0.16), col_38713}; invoke(t73065, NM(1034), SITE(45569), t73066, uint32_t(8)); }); });
if (!(f4659((X_38711 + D10_38707), side7_38704, sd_38580, n3_38706, free4_38578, sc_38572, z_38705, w_38579) == q2_38712)) {
continue;
}
Value b_38716 = f4647((X_38711 + D10_38707), z_38705, side7_38704, sc_38572, out10_38576);
for (Walk t73067((less(z_38705, Value(100.0), 1) ? listed({Value(0.62), Value(1.25)}) : listed({Value(0.35), Value(0.7), Value(1.05), Value(1.4)}))); t73067.next();) { Value h4_38717 = t73067.now();
(void)({ const Value t73068 = L3_38573; ({ const Value t73069[] = {({ const Value t73070 = a2_38714; ({ const Value t73071[] = {Value((num(add(get(a2_38714, NM(209), SITE(45570)), h4_38717)) - 0.08))}; invoke(t73070, NM(252), SITE(45571), t73071, uint32_t(1)); }); }), ({ const Value t73072 = b_38716; ({ const Value t73073[] = {Value((num(add(get(b_38716, NM(209), SITE(45572)), h4_38717)) - 0.08))}; invoke(t73072, NM(252), SITE(45573), t73073, uint32_t(1)); }); }), ({ const Value t73074 = b_38716; ({ const Value t73075[] = {add(add(get(b_38716, NM(209), SITE(45574)), h4_38717), Value(0.08))}; invoke(t73074, NM(252), SITE(45575), t73075, uint32_t(1)); }); }), ({ const Value t73076 = a2_38714; ({ const Value t73077[] = {add(add(get(a2_38714, NM(209), SITE(45576)), h4_38717), Value(0.08))}; invoke(t73076, NM(252), SITE(45577), t73077, uint32_t(1)); }); }), ({ const Value t73078 = col_38713; ({ const Value t73079[] = {Value(function(w4660, "", 1, {}, 2))}; invoke(t73078, NM(16), SITE(45578), t73079, uint32_t(1)); }); }), Value(3.0)}; invoke(t73068, NM(1665), SITE(45579), t73069, uint32_t(6)); }); });
}
}
} }
}
}
}
}
return undefined;
}
// function 119743
Value w4894(const Call& c) { (void)c;     Value q2_40063 = c[0]; 
return Value(equal(get(q2_40063, NM(57), SITE(46695)), TX(2612)));
}
// function 153076
Value w5153(const Call& c) { (void)c;   const Value x_41720 = c.fn->held_()[0]; const Value l_41731 = c.fn->held_()[1]; const double W9_41729 = num(c.fn->held_()[2]); const double y_41732 = num(c.fn->held_()[3]);  Value s2_41737 = c[0]; Value n3_41738 = c[1]; 
return ({ const Value t78905 = x_41720; ({ const Value t78906[] = {s2_41737, add(l_41731, Value((W9_41729 / 2.0))), Value(((y_41732 + 15.0) + (num(n3_41738) * 14.0)))}; invoke(t78905, NM(33), SITE(48903), t78906, uint32_t(3)); }); });
}
// restOf 158608
Value f5263(Value c2_42184, Box* round53_41846, Box* HANDS2_41814) { Globals& G = *now_; 
Value l_42185 = ({ const Value t79908 = get(({ Value t79907 = G.KITS_122; element(t79907, get(get(c2_42184, NM(483), SITE(49915)), NM(87), SITE(49916))); }), NM(792), SITE(49917)); ({ const Value t79909[] = {Value(function(w5264, "", 1, {c2_42184}, 2))}; invoke(t79908, NM(53), SITE(49918), t79909, uint32_t(1)); }); });
return made(SHAPE(773), {({ const Value t79910[] = {({ const Value t79911 = l_42185; ({ const Value t79912[] = {Value(function(w5265, "", 2, {Value(reinterpret_cast<uint64_t>(HANDS2_41814), 0)}, 2)), Value(0.0)}; invoke(t79911, NM(475), SITE(49919), t79912, uint32_t(2)); }); })}; call(round53_41846->v, undefined, t79910, uint32_t(1)); }), Value((1.0 + std::ceil((num(({ const Value t79913 = l_42185; ({ const Value t79914[] = {Value(function(w5266, "", 2, {}, 2)), Value(0.0)}; invoke(t79913, NM(475), SITE(49920), t79914, uint32_t(2)); }); })) / 8.0))))});
}
// ok 158646
Value w5270(const Call& c) { (void)c;      
return Value(true);
}
// sponsorOffers 160848
Value f5414(Value s2_42682) { Globals& G = *now_; 
double k_42683 = (1.0 + (num(get(s2_42682, NM(65), SITE(51168))) / 28.0)); Value list5_42684 = ({ const Value t81311[] = {s2_42682, ({ const Value t81312 = G.SPONSORS_5148; ({ const Value t81313[] = {Value(function(w5415, "", 1, {s2_42682}, 2))}; invoke(t81312, NM(53), SITE(51169), t81313, uint32_t(1)); }); })}; call(G.shuffle_5086, undefined, t81311, uint32_t(2)); }); Value easy2_42685 = ({ const Value t81314[] = {s2_42682, listed({TX(3257), TX(3258), TX(3259)})}; call(G.pick4_5083, undefined, t81314, uint32_t(2)); }); Value hard_42686 = ({ const Value t81315[] = {s2_42682, listed({TX(3260), TX(358), TX(3261), TX(3262)})}; call(G.pick4_5083, undefined, t81315, uint32_t(2)); });
if (less(lengthOf(list5_42684, SITE(51170)), Value(2.0), 0)) {
return Value(array());
}

return listed({f5417(element(list5_42684, 0.0), easy2_42685, 150.0, s2_42682, k_42683), ({ Value t81316 = element(list5_42684, 1.0); f5417(t81316, hard_42686, (equal(hard_42686, TX(358)) ? 420.0 : 330.0), s2_42682, k_42683); })});
}
Value w5414(const Call& c) { (void)c;  return Value(f5414(c[0])); }
// function 160849
Value w5416(const Call& c) { (void)c;   const Value n3_42688 = c.fn->held_()[0];  Value x_42689 = c[0]; 
return Value(equal(get(x_42689, NM(1545), SITE(51174)), n3_42688));
}
// othersRun 162115
Value f5466(Value s2_42855, Value e_42856, Value mine5_42857) { Globals& G = *now_; 
Value l_42858 = get(e_42856, NM(2181), SITE(51798)); Value next3_42859 = Value(array());
{ double k_42860 = 0.0;
for (; ({ double t81976 = k_42860; less(Value(t81976), lengthOf(l_42858, SITE(51799)), 0); }); (void)(k_42860 = (k_42860 + 2.0))) {
{
Value x_42861 = element(l_42858, k_42860); Value y_42862 = element(l_42858, (k_42860 + 1.0));
if ((equal(x_42861, TX(2967)) || equal(y_42862, TX(2967)))) {
{
(void)({ const Value t81977 = next3_42859; ({ const Value t81978[] = {mine5_42857}; invoke(t81977, NM(2), SITE(51800), t81978, uint32_t(1)); }); });
continue;
}
}
Value w_42863 = (truthy(y_42862) ? f5470(s2_42855, e_42856, x_42861, y_42862) : x_42861);
if (equal(get(e_42856, NM(57), SITE(51801)), TX(873))) {
(void)({ const Value t81979[] = {s2_42855, e_42856, w_42863, Value(10.0)}; call(G.gain_5302, undefined, t81979, uint32_t(4)); });
}
(void)({ const Value t81980 = next3_42859; ({ const Value t81981[] = {w_42863}; invoke(t81980, NM(2), SITE(51802), t81981, uint32_t(1)); }); });
}
} }
return next3_42859;
}
// function 162909
Value w5544(const Call& c) { (void)c;     Value x_43160 = c[0]; 
return get(x_43160, NM(710), SITE(53333));
}
// function 162917
Value w5555(const Call& c) { (void)c;     Value x_43177 = c[0]; 
return element(x_43177, 1.0);
}
// function 162973
Value w5573(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_43205 = c.fn->held_()[0];  Value c2_43210 = c[0]; 
return (truthy(get(c2_43210, NM(1069), SITE(53449))) ? ({ const Value t83551[] = {s2_43205, c2_43210}; call(G.guard_5337, undefined, t83551, uint32_t(2)); }) : c2_43210);
}
// function 163915
Value w5604(const Call& c) { (void)c;     Value p2_43410 = c[0]; 
(void)({ const Value t84028 = p2_43410; ({ const Value t84029[] = {listed({listed({Value(0.0), Value(0.06)}), listed({Value(1.1), Value(0.06)}), listed({Value(1.3), Value(0.02)}), listed({Value(1.9), Value(0.02)})}), TX(3905), Value(0.05)}; invoke(t84028, NM(290), SITE(53740), t84029, uint32_t(3)); }); });
(void)({ const Value t84030 = p2_43410; ({ const Value t84031[] = {Value(1.1), Value(0.0), Value(0.5), Value(0.13), TX(3906), Value(1.0), Value(0.05)}; invoke(t84030, NM(165), SITE(53741), t84031, uint32_t(7)); }); });
return undefined;
}
// function 164011
Value w5638(const Call& c) { (void)c;   const Value s2_43380 = c.fn->held_()[0];  Value p2_43456 = c[0]; 
return ({ const Value t84128 = p2_43456; ({ const Value t84129[] = {Value(0.04), Value(0.0), Value(function(w5639, "", 1, {s2_43380}, 2))}; invoke(t84128, NM(463), SITE(53797), t84129, uint32_t(3)); }); });
}
// function 165308
Value w5738(const Call& c) { (void)c;   const Value p2_43850 = c.fn->held_()[0];  const Value t84944 = listOf(c[0]); Value a2_43851 = element(t84944, 0.0); Value w2_43852 = element(t84944, 1.0); Value h5_43853 = element(t84944, 2.0); Value q3_43854 = element(t84944, 3.0); Value n3_43855 = c[1]; 
(void)({ const Value t84945 = p2_43850; ({ const Value t84946[] = {a2_43851, Value(0.0), w2_43852, h5_43853, TX(4093), TX(4094), Value(0.02)}; invoke(t84945, NM(165), SITE(54308), t84946, uint32_t(7)); }); });
(void)({ const Value t84947 = p2_43850; ({ const Value t84948[] = {add(a2_43851, Value(0.008)), Value(0.006), Value((num(w2_43852) - 0.016)), Value((num(h5_43853) * (0.35 + (0.1 * Jmod((num(n3_43855) * 3.0), 5.0))))), element(listed({TX(4095), TX(3922), TX(3831), TX(4096), TX(4097), TX(4095), TX(4098)}), n3_43855), Value(0.0)}; invoke(t84947, NM(165), SITE(54309), t84948, uint32_t(6)); }); });
(void)({ const Value t84949 = p2_43850; ({ const Value t84950[] = {Value((num(a2_43851) - 0.004)), Value((num(h5_43853) - 0.015)), add(w2_43852, Value(0.008)), Value(0.022), ({ Value t84951 = listed({TX(1732), TX(1740), TX(1734)}); element(t84951, Jmod(num(n3_43855), 3.0)); })}; invoke(t84949, NM(165), SITE(54310), t84950, uint32_t(5)); }); });
(void)({ const Value t84952 = p2_43850; ({ const Value t84953[] = {add(a2_43851, Value(0.012)), Value((num(h5_43853) * 0.3)), Value((num(w2_43852) - 0.024)), Value(0.042), TX(4082), Value(0.0)}; invoke(t84952, NM(165), SITE(54311), t84953, uint32_t(6)); }); });
(void)({ const Value t84954 = p2_43850; ({ const Value t84955[] = {q3_43854, add(a2_43851, Value((num(w2_43852) / 2.0))), Value(((num(h5_43853) * 0.3) + 0.01)), Value(0.026), TX(4084)}; invoke(t84954, NM(160), SITE(54312), t84955, uint32_t(5)); }); });
return undefined;
}
// function 165752
Value w5771(const Call& c) { Globals& G = *now_; (void)c;     Value p3_43948 = c[0]; 
return ({ const Value t85231[] = {p3_43948, Value(0.14), TX(4161)}; call(G.spanner_1817, undefined, t85231, uint32_t(3)); });
}
// function 166128
Value w5799(const Call& c) { (void)c;   const double L3_44070 = num(c.fn->held_()[0]); const Value dim15_44067 = c.fn->held_()[1]; const bool sn_44071 = truthy(c.fn->held_()[2]); const Value d_44066 = c.fn->held_()[3]; const Value R5_44064 = c.fn->held_()[4]; const Value hz_44072 = c.fn->held_()[5];  Value p2_44082 = c[0]; 
Value roofs_44083 = listed({listed({Value((-0.4)), Value(1.5), Value(1.9), TX(4185)}), listed({Value(1.3), Value(1.2), Value(1.6), TX(4186)}), listed({Value(2.7), Value(1.7), Value(2.0), TX(4187)}), listed({Value(4.6), Value(1.3), Value(1.7), TX(4185)}), listed({Value(6.1), Value(1.6), Value(1.9), TX(4186)}), listed({Value(7.9), Value(1.5), Value(1.8), TX(4187)}), listed({Value(9.6), Value(1.6), Value(1.6), TX(4185)})});
for (Walk t85518(roofs_44083); t85518.next();) { const Value t85519 = listOf(t85518.now()); Value a2_44085 = element(t85519, 0.0); Value b_44086 = element(t85519, 1.0); Value z_44087 = element(t85519, 2.0); Value c2_44088 = element(t85519, 3.0);
if (less(a2_44085, Value(L3_44070), 0)) {
{
(void)({ const Value t85520 = p2_44082; ({ const Value t85521[] = {a2_44085, Value(0.0), b_44086, Value((num(z_44087) * 0.62)), ({ const Value t85522[] = {c2_44088}; call(dim15_44067, undefined, t85522, uint32_t(1)); }), Value(0.0)}; invoke(t85520, NM(165), SITE(54628), t85521, uint32_t(6)); }); });
(void)({ const Value t85523 = p2_44082; ({ const Value t85524[] = {listed({listed({Value((num(a2_44085) - 0.1)), Value((num(z_44087) * 0.62))}), listed({add(a2_44085, Value((num(b_44086) * 0.5))), z_44087}), listed({add(add(a2_44085, b_44086), Value(0.1)), Value((num(z_44087) * 0.62))})}), ({ const Value t85525[] = {(sn_44071 ? TX(4188) : TX(4189))}; call(dim15_44067, undefined, t85525, uint32_t(1)); }), Value(0.0)}; invoke(t85523, NM(259), SITE(54629), t85524, uint32_t(3)); }); });
{ double n3_44089 = 0.0;
for (; (n3_44089 < 2.0); (n3_44089 = (n3_44089 + 1.0))) {
(void)({ const Value t85527 = p2_44082; ({ const Value t85528[] = {({ Value t85530 = add(a2_44085, Value(0.2)); add(t85530, Value(({ double t85529 = n3_44089; (t85529 * (num(b_44086) - 0.65)); }))); }), Value((num(z_44087) * 0.3)), Value(0.22), Value(0.26), ((less(d_44066, Value(0.5), 0) && less(call(R5_44064, undefined, nullptr, uint32_t(0)), Value(0.7), 0)) ? TX(3858) : ({ const Value t85531[] = {listed({Value(64.0), Value(76.0), Value(86.0)})}; call(dim15_44067, undefined, t85531, uint32_t(1)); })), Value(0.0)}; invoke(t85527, NM(165), SITE(54630), t85528, uint32_t(6)); }); });
} }
}
}
}
Value leaf4_44084 = (equal(hz_44072, TX(4146)) ? listed({Value(98.0), Value(92.0), Value(80.0)}) : (equal(hz_44072, TX(4147)) ? listed({Value(122.0), Value(156.0), Value(84.0)}) : (equal(hz_44072, TX(4144)) ? listed({Value(176.0), Value(122.0), Value(56.0)}) : listed({Value(84.0), Value(126.0), Value(66.0)}))));
{ double a2_44090 = 0.0;
for (; (a2_44090 < L3_44070); (void)(a2_44090 = (a2_44090 + 0.16))) {
{
double y_44091 = ({ double t85533 = (0.88 + (0.05 * std::sin((a2_44090 * 9.0)))); (t85533 + (0.04 * num(call(R5_44064, undefined, nullptr, uint32_t(0))))); });
(void)({ const Value t85534 = p2_44082; ({ const Value t85535[] = {Value(a2_44090), Value((y_44091 - 0.1)), Value(0.14), ({ const Value t85536[] = {({ const Value t85537 = leaf4_44084; ({ const Value t85538[] = {Value(function(w5800, "", 1, {R5_44064}, 2))}; invoke(t85537, NM(16), SITE(54631), t85538, uint32_t(1)); }); })}; call(dim15_44067, undefined, t85536, uint32_t(1)); }), Value(0.0)}; invoke(t85534, NM(150), SITE(54632), t85535, uint32_t(5)); }); });
}
} }
(void)({ const Value t85539 = p2_44082; ({ const Value t85540[] = {Value(0.0), Value(0.0), Value(L3_44070), Value(0.82), ({ const Value t85541[] = {({ const Value t85542 = leaf4_44084; ({ const Value t85543[] = {Value(function(w5801, "", 1, {}, 2))}; invoke(t85542, NM(16), SITE(54633), t85543, uint32_t(1)); }); })}; call(dim15_44067, undefined, t85541, uint32_t(1)); }), Value(0.0)}; invoke(t85539, NM(165), SITE(54634), t85540, uint32_t(6)); }); });
{ double n3_44094 = 0.0;
for (; (n3_44094 < (L3_44070 * 12.0)); (n3_44094 = (n3_44094 + 1.0))) {
(void)({ const Value t85545 = p2_44082; ({ const Value t85546[] = {Value((num(call(R5_44064, undefined, nullptr, uint32_t(0))) * L3_44070)), Value((0.1 + (num(call(R5_44064, undefined, nullptr, uint32_t(0))) * 0.72))), Value((0.03 + (0.03 * num(call(R5_44064, undefined, nullptr, uint32_t(0)))))), ({ const Value t85547[] = {({ const Value t85548 = leaf4_44084; ({ const Value t85549[] = {Value(function(w5802, "", 1, {R5_44064}, 2))}; invoke(t85548, NM(16), SITE(54635), t85549, uint32_t(1)); }); })}; call(dim15_44067, undefined, t85547, uint32_t(1)); }), Value(0.0)}; invoke(t85545, NM(150), SITE(54636), t85546, uint32_t(5)); }); });
} }
if (sn_44071) {
{ double a2_44096 = 0.0;
for (; (a2_44096 < L3_44070); (void)(a2_44096 = (a2_44096 + 0.16))) {
(void)({ const Value t85551 = p2_44082; ({ const Value t85552[] = {Value(a2_44096), Value((0.86 + (0.05 * std::sin((a2_44096 * 9.0))))), Value(0.13), Value(0.05), ({ const Value t85553[] = {TX(4155)}; call(dim15_44067, undefined, t85553, uint32_t(1)); }), Value(0.0)}; invoke(t85551, NM(252), SITE(54637), t85552, uint32_t(6)); }); });
} }
}
return undefined;
}
// function 166149
Value w5806(const Call& c) { Globals& G = *now_; (void)c;   const double W9_44079 = num(c.fn->held_()[0]); const Value dim15_44067 = c.fn->held_()[1]; const Value D10_44065 = c.fn->held_()[2]; const Value R5_44064 = c.fn->held_()[3]; const bool sn_44071 = truthy(c.fn->held_()[4]); const Value d_44066 = c.fn->held_()[5];  Value p2_44102 = c[0]; 
double E2_44103 = 2.62; double top3_44104 = (E2_44103 + (W9_44079 * 0.36));
(void)({ const Value t85560 = p2_44102; ({ const Value t85561[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(W9_44079), Value(0.0)}), listed({Value(W9_44079), Value(E2_44103)}), listed({Value((W9_44079 / 2.0)), Value(top3_44104)}), listed({Value(0.0), Value(E2_44103)})}), ({ const Value t85562[] = {get(D10_44065, NM(372), SITE(54643))}; call(dim15_44067, undefined, t85562, uint32_t(1)); })}; invoke(t85560, NM(259), SITE(54644), t85561, uint32_t(2)); }); });
(void)({ const Value t85563 = get(p2_44102, NM(7), SITE(54645)); invoke(t85563, NM(35), SITE(54646), nullptr, uint32_t(0)); });
(void)({ const Value t85564 = get(p2_44102, NM(7), SITE(54647)); invoke(t85564, NM(186), SITE(54648), nullptr, uint32_t(0)); });
(void)({ const Value t85565 = get(p2_44102, NM(7), SITE(54649)); ({ const Value t85566[] = {Value(0.0), Value(0.0)}; invoke(t85565, NM(193), SITE(54650), t85566, uint32_t(2)); }); });
(void)({ const Value t85567 = get(p2_44102, NM(7), SITE(54651)); ({ const Value t85568[] = {Value(W9_44079), Value(0.0)}; invoke(t85567, NM(192), SITE(54652), t85568, uint32_t(2)); }); });
(void)({ const Value t85569 = get(p2_44102, NM(7), SITE(54653)); ({ const Value t85570[] = {Value(W9_44079), Value(E2_44103)}; invoke(t85569, NM(192), SITE(54654), t85570, uint32_t(2)); }); });
(void)({ const Value t85571 = get(p2_44102, NM(7), SITE(54655)); ({ const Value t85572[] = {Value((W9_44079 / 2.0)), Value(top3_44104)}; invoke(t85571, NM(192), SITE(54656), t85572, uint32_t(2)); }); });
(void)({ const Value t85573 = get(p2_44102, NM(7), SITE(54657)); ({ const Value t85574[] = {Value(0.0), Value(E2_44103)}; invoke(t85573, NM(192), SITE(54658), t85574, uint32_t(2)); }); });
(void)({ const Value t85575 = get(p2_44102, NM(7), SITE(54659)); invoke(t85575, NM(191), SITE(54660), nullptr, uint32_t(0)); });
(void)({ const Value t85576 = get(p2_44102, NM(7), SITE(54661)); invoke(t85576, NM(322), SITE(54662), nullptr, uint32_t(0)); });
if (truthy(get(D10_44065, NM(2294), SITE(54663)))) {
{
{ double r_44108 = 0.0;
for (; (r_44108 < 58.0); (r_44108 = (r_44108 + 1.0))) {
{ double c2_44109 = (-1.0);
for (; (c2_44109 < (W9_44079 / 0.22)); (c2_44109 = (c2_44109 + 1.0))) {
if (less(call(R5_44064, undefined, nullptr, uint32_t(0)), Value(0.5), 0)) {
{
double q2_44110 = ({ double t85579 = (c2_44109 * 0.22); (t85579 + (truthy(double(i32(r_44108) & i32(1.0))) ? 0.11 : 0.0)); });
Value l_44111 = ({ const Value t85580[] = {Value(q2_44110), Value(0.0), Value(W9_44079)}; call(G.clamp38_5489, undefined, t85580, uint32_t(3)); }); Value e_44112 = ({ const Value t85581[] = {Value((q2_44110 + 0.21)), Value(0.0), Value(W9_44079)}; call(G.clamp38_5489, undefined, t85581, uint32_t(3)); });
if (less(e_44112, l_44111, 1)) {
(void)({ const Value t85582 = p2_44102; ({ const Value t85583[] = {l_44111, Value((r_44108 * 0.075)), Value((num(e_44112) - num(l_44111))), Value(0.068), ({ const Value t85584[] = {({ const Value t85585[] = {({ const Value t85586[] = {get(D10_44065, NM(372), SITE(54664))}; call(G.hex12_5499, undefined, t85586, uint32_t(1)); }), listed({Value(70.0), Value(40.0), Value(34.0)}), Value((num(call(R5_44064, undefined, nullptr, uint32_t(0))) * 0.4))}; call(G.mixc16_5497, undefined, t85585, uint32_t(3)); })}; call(dim15_44067, undefined, t85584, uint32_t(1)); }), Value(0.0)}; invoke(t85582, NM(165), SITE(54665), t85583, uint32_t(6)); }); });
}
}
}
} }
} }
}
} else {
{ double n3_44113 = 0.0;
for (; (n3_44113 < (W9_44079 * 300.0)); (n3_44113 = (n3_44113 + 1.0))) {
(void)({ const Value t85588 = p2_44102; ({ const Value t85589[] = {Value((num(call(R5_44064, undefined, nullptr, uint32_t(0))) * W9_44079)), Value((num(call(R5_44064, undefined, nullptr, uint32_t(0))) * 4.4)), Value(0.02), Value(0.014), ({ const Value t85590[] = {({ const Value t85591[] = {({ const Value t85592[] = {get(D10_44065, NM(372), SITE(54666))}; call(G.hex12_5499, undefined, t85592, uint32_t(1)); }), (less(call(R5_44064, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? listed({Value(90.0), Value(84.0), Value(70.0)}) : listed({Value(255.0), Value(252.0), Value(240.0)})), Value(0.35)}; call(G.mixc16_5497, undefined, t85591, uint32_t(3)); }), Value(0.6)}; call(dim15_44067, undefined, t85590, uint32_t(2)); }), Value(0.0)}; invoke(t85588, NM(165), SITE(54667), t85589, uint32_t(6)); }); });
} }
}
(void)({ const Value t85593 = p2_44102; ({ const Value t85594[] = {Value(0.0), Value(0.0), Value(W9_44079), Value(0.26), ({ const Value t85595[] = {listed({Value(92.0), Value(88.0), Value(82.0)})}; call(dim15_44067, undefined, t85595, uint32_t(1)); })}; invoke(t85593, NM(165), SITE(54668), t85594, uint32_t(5)); }); });
(void)({ const Value t85596 = get(p2_44102, NM(7), SITE(54669)); invoke(t85596, NM(40), SITE(54670), nullptr, uint32_t(0)); });
(void)({ const Value t85597 = p2_44102; ({ const Value t85598[] = {Value((-0.03)), Value(0.0), Value(0.08), Value(E2_44103), ({ const Value t85599[] = {get(D10_44065, NM(615), SITE(54671))}; call(dim15_44067, undefined, t85599, uint32_t(1)); }), Value(0.0)}; invoke(t85597, NM(165), SITE(54672), t85598, uint32_t(6)); }); });
(void)({ const Value t85600 = p2_44102; ({ const Value t85601[] = {Value((W9_44079 - 0.05)), Value(0.0), Value(0.08), Value(E2_44103), ({ const Value t85602[] = {get(D10_44065, NM(615), SITE(54673))}; call(dim15_44067, undefined, t85602, uint32_t(1)); }), Value(0.0)}; invoke(t85600, NM(165), SITE(54674), t85601, uint32_t(6)); }); });
for (Walk t85603(listed({Value(0.0), Value(1.0)})); t85603.next();) { Value u_44114 = t85603.now();
{

(void)({ const Value t85604 = p2_44102; ({ const Value t85605[] = {listed({listed({Value(f5808((-0.32), u_44114, W9_44079)), Value((E2_44103 - 0.26))}), listed({Value(f5808((W9_44079 / 2.0), u_44114, W9_44079)), Value((top3_44104 + 0.06))}), listed({Value(f5808((W9_44079 / 2.0), u_44114, W9_44079)), Value((top3_44104 + 0.3))}), listed({Value(f5808((-0.32), u_44114, W9_44079)), Value((E2_44103 - 0.02))})}), ({ const Value t85606[] = {get(D10_44065, NM(615), SITE(54675))}; call(dim15_44067, undefined, t85606, uint32_t(1)); })}; invoke(t85604, NM(259), SITE(54676), t85605, uint32_t(2)); }); });
(void)({ const Value t85607 = p2_44102; ({ const Value t85608[] = {listed({listed({Value(f5808((-0.36), u_44114, W9_44079)), Value((E2_44103 - 0.03))}), listed({Value(f5808((W9_44079 / 2.0), u_44114, W9_44079)), Value((top3_44104 + 0.29))}), listed({Value(f5808((W9_44079 / 2.0), u_44114, W9_44079)), Value((top3_44104 + 0.4))}), listed({Value(f5808((-0.4), u_44114, W9_44079)), Value((E2_44103 + 0.05))})}), ({ const Value t85609[] = {(sn_44071 ? TX(4155) : ({ const Value t85610 = get(D10_44065, NM(284), SITE(54677)); truthy(t85610) ? t85610 : TX(4190); }))}; call(dim15_44067, undefined, t85609, uint32_t(1)); })}; invoke(t85607, NM(259), SITE(54678), t85608, uint32_t(2)); }); });
}
}
(void)({ const Value t85611 = p2_44102; ({ const Value t85612[] = {listed({listed({Value((W9_44079 - 0.26)), Value(0.1)}), listed({Value((W9_44079 - 0.26)), Value((E2_44103 - 0.1))}), listed({Value((W9_44079 + 0.16)), Value((E2_44103 - 0.02))})}), ({ const Value t85613[] = {TX(4191)}; call(dim15_44067, undefined, t85613, uint32_t(1)); }), Value(0.07)}; invoke(t85611, NM(290), SITE(54679), t85612, uint32_t(3)); }); });
(void)({ const Value t85614 = p2_44102; ({ const Value t85615[] = {listed({listed({Value((W9_44079 - 0.26)), Value(0.12)}), listed({Value((W9_44079 - 0.1)), Value(0.04)})}), ({ const Value t85616[] = {TX(4191)}; call(dim15_44067, undefined, t85616, uint32_t(1)); }), Value(0.07)}; invoke(t85614, NM(290), SITE(54680), t85615, uint32_t(3)); }); });
for (Walk t85617(listed({Value(0.8), Value(2.0)})); t85617.next();) { Value y_44117 = t85617.now();
(void)({ const Value t85618 = p2_44102; ({ const Value t85619[] = {Value((W9_44079 - 0.31)), y_44117, Value(0.1), Value(0.04), ({ const Value t85620[] = {TX(4192)}; call(dim15_44067, undefined, t85620, uint32_t(1)); }), Value(0.0)}; invoke(t85618, NM(165), SITE(54681), t85619, uint32_t(6)); }); });
}
(void)({ const Value t85621 = p2_44102; ({ const Value t85622[] = {Value((W9_44079 / 2.0)), Value(3.05), Value(function(w5809, "", 1, {dim15_44067, D10_44065, d_44066}, 2))}; invoke(t85621, NM(463), SITE(54682), t85622, uint32_t(3)); }); });
return undefined;
}
// function 166267
Value w5822(const Call& c) { (void)c;   const Value dim15_44067 = c.fn->held_()[0];  Value p2_44151 = c[0]; 
(void)({ const Value t85780 = p2_44151; ({ const Value t85781[] = {Value(0.08), Value(0.13), Value(0.5)}; invoke(t85780, NM(346), SITE(54746), t85781, uint32_t(3)); }); });
(void)({ const Value t85782 = p2_44151; ({ const Value t85783[] = {Value(0.08), Value(0.0), Value(function(w5823, "", 1, {dim15_44067}, 2)), Value((-0.14))}; invoke(t85782, NM(463), SITE(54747), t85783, uint32_t(4)); }); });
return undefined;
}
// function 166857
Value w5844(const Call& c) { (void)c;   const double top3_44227 = num(c.fn->held_()[0]); const Value k_44218 = c.fn->held_()[1]; const Value s2_44216 = c.fn->held_()[2];  Value p2_44247 = c[0]; 
double u_44248 = (top3_44227 / num(k_44218));
if ((u_44248 > 0.3)) {
{
(void)({ const Value t86204 = p2_44247; ({ const Value t86205[] = {Value((-1.9)), Value(0.13), Value(0.62), Value(0.3), TX(4296)}; invoke(t86204, NM(165), SITE(54961), t86205, uint32_t(5)); }); });
(void)({ const Value t86206 = p2_44247; ({ const Value t86207[] = {TX(4297), Value((-1.59)), Value(0.26), Value(0.08), TX(4298)}; invoke(t86206, NM(160), SITE(54962), t86207, uint32_t(5)); }); });
(void)({ const Value t86208 = p2_44247; ({ const Value t86209[] = {TX(4299), Value((-1.59)), Value(0.18), Value(0.06), TX(4298)}; invoke(t86208, NM(160), SITE(54963), t86209, uint32_t(5)); }); });
(void)({ const Value t86210 = p2_44247; ({ const Value t86211[] = {listed({listed({Value((-1.0)), Value(0.16)}), listed({Value(0.1), Value(0.16)}), listed({Value(0.24), Value(0.24)}), listed({Value(0.24), Value(0.34)})}), TX(4300), Value(0.035)}; invoke(t86210, NM(290), SITE(54964), t86211, uint32_t(3)); }); });
for (Walk t86212(listed({Value((-0.9)), Value((-0.2))})); t86212.next();) { Value a2_44249 = t86212.now();
(void)({ const Value t86213 = p2_44247; ({ const Value t86214[] = {listed({listed({a2_44249, Value(0.16)}), listed({a2_44249, Value(0.28)})}), TX(4137), Value(0.03)}; invoke(t86213, NM(210), SITE(54965), t86214, uint32_t(3)); }); });
}
(void)({ const Value t86215 = p2_44247; ({ const Value t86216[] = {Value((-1.0)), Value(0.28), Value(1.0), Value(0.035), TX(4136)}; invoke(t86215, NM(165), SITE(54966), t86216, uint32_t(5)); }); });
(void)({ const Value t86217 = p2_44247; ({ const Value t86218[] = {TX(4301), TX(4302)}; invoke(t86217, NM(253), SITE(54967), t86218, uint32_t(2)); }); });
(void)({ const Value t86219 = p2_44247; ({ const Value t86220[] = {listed({listed({Value(0.75), Value(0.13)}), listed({Value(0.75), Value(0.33)})}), TX(4303), Value(0.012)}; invoke(t86219, NM(210), SITE(54968), t86220, uint32_t(3)); }); });
(void)({ const Value t86221 = p2_44247; ({ const Value t86222[] = {listed({listed({Value(1.12), Value(0.13)}), listed({Value(1.12), Value(0.33)})}), TX(4303), Value(0.012)}; invoke(t86221, NM(210), SITE(54969), t86222, uint32_t(3)); }); });
(void)({ const Value t86223 = p2_44247; ({ const Value t86224[] = {TX(4304), Value(0.94), Value(0.2), Value(0.06), TX(4305)}; invoke(t86223, NM(160), SITE(54970), t86224, uint32_t(5)); }); });
if (truthy(get(s2_44216, NM(2299), SITE(54971)))) {
(void)({ const Value t86225 = p2_44247; ({ const Value t86226[] = {Value((-2.3)), Value(0.1), Value(function(w5845, "", 1, {}, 2))}; invoke(t86225, NM(463), SITE(54972), t86226, uint32_t(3)); }); });
}
}
}
if ((u_44248 > 0.5)) {
{
(void)({ const Value t86227 = p2_44247; ({ const Value t86228[] = {Value((-3.0)), Value(0.13), Value(function(w5846, "", 1, {}, 2))}; invoke(t86227, NM(463), SITE(54973), t86228, uint32_t(3)); }); });
(void)({ const Value t86229 = p2_44247; ({ const Value t86230[] = {Value((-2.35)), Value(0.13), Value(function(w5847, "", 1, {}, 2))}; invoke(t86229, NM(463), SITE(54974), t86230, uint32_t(3)); }); });
for (Walk t86231(listed({Value(1.8), Value(2.5)})); t86231.next();) { Value a2_44255 = t86231.now();
(void)({ const Value t86232 = p2_44247; ({ const Value t86233[] = {a2_44255, Value(0.42), Value(0.29), Value(0.0), TX(1740), Value(0.016)}; invoke(t86232, NM(150), SITE(54975), t86233, uint32_t(6)); }); });
}
(void)({ const Value t86234 = p2_44247; ({ const Value t86235[] = {listed({listed({Value(1.8), Value(0.42)}), listed({Value(2.05), Value(0.42)}), listed({Value(2.36), Value(0.66)}), listed({Value(2.02), Value(0.68)}), listed({Value(1.8), Value(0.42)})}), TX(4306), Value(0.022)}; invoke(t86234, NM(210), SITE(54976), t86235, uint32_t(3)); }); });
(void)({ const Value t86236 = p2_44247; ({ const Value t86237[] = {listed({listed({Value(2.5), Value(0.42)}), listed({Value(2.34), Value(0.74)}), listed({Value(2.44), Value(0.78)})}), TX(4306), Value(0.022)}; invoke(t86236, NM(210), SITE(54977), t86237, uint32_t(3)); }); });
}
}
return undefined;
}
// extras3 167320
Value f5899(Value c2_44344, Value where_44345, Value at15_44346) { Globals& G = *now_; 
const Value t86542 = c2_44344; needObject(t86542); Value p_44347 = get(t86542, NM(259), SITE(55129)); Value P16_44348 = get(t86542, NM(797), SITE(55130)); Value V5_44349 = get(t86542, NM(565), SITE(55131)); Value X_44350 = get(t86542, NM(122), SITE(55132)); Value s2_44351 = get(t86542, NM(78), SITE(55133)); Value t_44352 = get(t86542, NM(160), SITE(55134)); Value k_44353 = get(V5_44349, NM(87), SITE(55135));
if (truthy(get(P16_44348, NM(585), SITE(55136)))) {
return undefined;
}
if (equal(where_44345, TX(1426))) {
{
if (truthy(get(s2_44351, NM(2304), SITE(55137)))) {
(void)({ const Value t86543[] = {add(get(P16_44348, NM(167), SITE(55138)), Value(0.56)), Value(1.06), Value(function(w5900, "", 1, {}, 2))}; call(at15_44346, undefined, t86543, uint32_t(3)); });
}
if (truthy(get(s2_44351, NM(2305), SITE(55139)))) {
(void)({ const Value t86544[] = {add(get(get(get(P16_44348, NM(54), SITE(55140)), NM(2261), SITE(55141)), NM(7), SITE(55142)), Value(1.0)), Value(0.5), Value(function(w5902, "", 1, {}, 2))}; call(at15_44346, undefined, t86544, uint32_t(3)); });
}
if (truthy(get(s2_44351, NM(2299), SITE(55143)))) {
(void)({ const Value t86545[] = {Value((num(get(P16_44348, NM(167), SITE(55144))) - 0.4)), Value((G.HIGH8_5518 - 0.02)), Value(function(w5904, "", 1, {t_44352}, 2))}; call(at15_44346, undefined, t86545, uint32_t(3)); });
}
}
}
if (equal(where_44345, TX(1003))) {
{
if (truthy(get(s2_44351, NM(1732), SITE(55145)))) {
(void)({ const Value t86546 = p_44347; ({ const Value t86547[] = {({ const Value t86548[] = {Value((num(get(P16_44348, NM(210), SITE(55146))) - 0.2))}; call(X_44350, undefined, t86548, uint32_t(1)); }), Value(({ Value t86549 = get(V5_44349, NM(8), SITE(55147)); (num(t86549) - (0.04 * num(k_44353))); })), Value(function(w5906, "", 1, {}, 2))}; invoke(t86546, NM(54), SITE(55148), t86547, uint32_t(3)); }); });
}
if (truthy(({ const Value t86550 = get(s2_44351, NM(2306), SITE(55149)); !truthy(t86550) ? t86550 : Value(!truthy(get(c2_44344, NM(367), SITE(55150)))); }))) {
{
double u_44365 = Jmod((num(t_44352) * 0.02), 1.0); Value a2_44366 = ({ const Value t86551[] = {Value((num(get(P16_44348, NM(12), SITE(55151))) - 0.3)), add(get(P16_44348, NM(332), SITE(55152)), Value(0.3)), Value(u_44365)}; call(G.mix24_5510, undefined, t86551, uint32_t(3)); });
(void)({ const Value t86552 = p_44347; ({ const Value t86553[] = {({ const Value t86554[] = {a2_44366}; call(X_44350, undefined, t86554, uint32_t(1)); }), get(V5_44349, NM(8), SITE(55153)), Value(function(w5907, "", 1, {t_44352}, 2))}; invoke(t86552, NM(54), SITE(55154), t86553, uint32_t(3)); }); });
}
}
if (truthy(({ const Value t86555 = get(s2_44351, NM(2307), SITE(55155)); !truthy(t86555) ? t86555 : Value(!truthy(get(c2_44344, NM(367), SITE(55156)))); }))) {
(void)({ const Value t86556 = p_44347; ({ const Value t86557[] = {({ const Value t86558[] = {add(get(get(get(P16_44348, NM(54), SITE(55157)), NM(1483), SITE(55158)), NM(7), SITE(55159)), Value(0.8))}; call(X_44350, undefined, t86558, uint32_t(1)); }), Value(({ Value t86559 = get(V5_44349, NM(127), SITE(55160)); (num(t86559) - (num(get(P16_44348, NM(13), SITE(55161))) * num(k_44353))); })), Value(function(w5908, "", 1, {t_44352}, 2))}; invoke(t86556, NM(54), SITE(55162), t86557, uint32_t(3)); }); });
}
}
}
return undefined;
}
Value w5899(const Call& c) { (void)c;  return Value(f5899(c[0], c[1], c[2])); }
// silence 168365
Value f5991(Value c2_44625, Value d_44626) { 
const Value t87230 = c2_44625; needObject(t87230); Value P16_44627 = get(t87230, NM(797), SITE(55526)); Value G17_44628 = get(t87230, NM(457), SITE(55527)); bool v_44629 = equal(get(d_44626, NM(87), SITE(55528)), TX(4461)); Value X_44630 = ({ Value t87231 = get(G17_44628, NM(720), SITE(55529)); add(t87231, Value((equal(get(d_44626, NM(87), SITE(55530)), TX(2672)) ? 0.95 : 0.45))); }); bool hall5_44631 = equal(get(c2_44625, NM(451), SITE(55531)), TX(2973)); double len2_44632 = 7.5; bool mute_44633 = (v_44629 || equal(get(d_44626, NM(87), SITE(55532)), TX(2672)));
return made(SHAPE(950), {Value(len2_44632), Value((mute_44633 ? 0.0 : (len2_44632 - 0.1))), (mute_44633 ? null : listed({Value(0.62)})), (equal(get(d_44626, NM(87), SITE(55536)), TX(4475)) ? listed({Value((num(add(add(Value((num(get(G17_44628, NM(669), SITE(55533))) - 1.1)), X_44630), Value(1.1))) / 2.0)), Value(1.15), Value(1.0)}) : (hall5_44631 ? listed({Value((num(add(add(get(G17_44628, NM(669), SITE(55534)), X_44630), Value(1.2))) / 2.0)), Value(1.15), Value(1.75)}) : listed({Value((num(add(add(get(G17_44628, NM(669), SITE(55535)), X_44630), Value(1.2))) / 2.0)), Value(1.15), Value(1.3)}))), Value(array()), Value(array()), Value(function(w5992, "at", 1, {X_44630, Value(v_44629), d_44626, G17_44628}, 2))});
}
// at 168957
Value w6141(const Call& c) { Globals& G = *now_; (void)c;   const double cut3_45166 = num(c.fn->held_()[0]); const Value c2_45158 = c.fn->held_()[1]; const Value wx_45167 = c.fn->held_()[2]; const double dir_45168 = num(c.fn->held_()[3]); const double F7_45165 = num(c.fn->held_()[4]); const Value ex_45162 = c.fn->held_()[5]; const double y02_45169 = num(c.fn->held_()[6]); const double up6_45164 = num(c.fn->held_()[7]); const bool lift6_45163 = truthy(c.fn->held_()[8]); const double mouth2_45170 = num(c.fn->held_()[9]); const Value mx_45161 = c.fn->held_()[10]; const Value d_45160 = c.fn->held_()[11]; const Value G17_45159 = c.fn->held_()[12];  Value t_45172 = c[0]; 
if (less(t_45172, Value(cut3_45166), 0)) {
{
double run9_45178 = ({ Value t88198 = ({ const Value t88196[] = {t_45172, Value(0.6), Value(0.75)}; call(G.S21_5620, undefined, t88196, uint32_t(3)); }); (num(t88198) * (1.0 - (0.55 * num(({ const Value t88197[] = {t_45172, Value(1.5), Value(cut3_45166)}; call(G.S21_5620, undefined, t88197, uint32_t(3)); }))))); }); Value m4_45179 = ({ Value t88199 = get(c2_45158, NM(700), SITE(56176)); Value t88200 = listed({listed({Value(0.0), wx_45167, TX(375), made(SHAPE(140), {TX(4016)})}), listed({Value(0.9), wx_45167, TX(88), made(SHAPE(140), {TX(1121)})})}); f5680(t_45172, t88199, t88200, made(SHAPE(1011), {Value(dir_45168), Value(F7_45165)})); });
if (less(t_45172, Value(0.9), 0)) {
(void)({ double t88202 = (num(ex_45162) - (dir_45168 * 0.12)); f5681(m4_45179, Value(t88202), Value((Jmin(y02_45169, (F7_45165 + 1.92)) + (0.03 * num(({ const Value t88201[] = {Value(Jmin(num(t_45172), 0.6)), Value(0.02)}; call(G.swing2_5397, undefined, t88201, uint32_t(2)); }))))), undefined); });
}
return made(SHAPE(1012), {made(SHAPE(294), {Value(up6_45164)}), Value(up6_45164), Value(!lift6_45163), listed({m4_45179}), listed({Value(function(w6142, "", 1, {ex_45162, Value(F7_45165), Value(lift6_45163), t_45172, Value(run9_45178), Value(y02_45169), Value(mouth2_45170)}, 2))})});
}
}
double u_45173 = (num(t_45172) - cut3_45166); Value m3_45174 = ({ Value t88203 = get(c2_45158, NM(700), SITE(56177)); Value t88204 = listed({listed({Value(0.0), mx_45161, TX(4166)})}); f5680(Value(u_45173), t88203, t88204, made(SHAPE(231), {Value((-num(d_45160)))})); }); double tilt2_45175 = ({ Value t88207 = ({ const Value t88205[] = {Value(u_45173), Value(0.25), Value(0.6)}; call(G.S21_5620, undefined, t88205, uint32_t(3)); }); (num(t88207) * (1.0 - num(({ const Value t88206[] = {Value(u_45173), Value(1.7), Value(2.0)}; call(G.S21_5620, undefined, t88206, uint32_t(3)); })))); }); double hx7_45176 = (num(mx_45161) - (num(d_45160) * 0.42)); Value hy2_45177 = ({ const Value t88208[] = {Value(1.18), add(get(G17_45159, NM(2259), SITE(56178)), Value(0.34)), ({ const Value t88209[] = {Value(u_45173), Value(0.1), Value(0.4)}; call(G.S21_5620, undefined, t88209, uint32_t(3)); })}; call(G.mix27_5616, undefined, t88208, uint32_t(3)); });
(void)f5681(m3_45174, Value(hx7_45176), hy2_45177, made(SHAPE(987), {Value(1.0), Value((-0.12))}));
return made(SHAPE(1013), {made(SHAPE(1014), {Value((1.0 - num(({ const Value t88210[] = {Value(u_45173), Value(1.9), Value(2.2)}; call(G.S21_5620, undefined, t88210, uint32_t(3)); }))))}), listed({m3_45174}), listed({Value(function(w6145, "", 1, {Value(hx7_45176), hy2_45177, c2_45158, Value(tilt2_45175), d_45160, G17_45159}, 2))})});
}
// function 169074
Value w6172(const Call& c) { Globals& G = *now_; (void)c;   const Value t_45269 = c.fn->held_()[0];  Value p2_45278 = c[0]; 
return ({ const Value t88381[] = {p2_45278, made(SHAPE(1017), {Value(less(t_45269, Value(2.18), 1)), Value((less(t_45269, Value(2.1), 0) ? (num(t_45269) * 9.0) : (num(t_45269) * 3.0)))})}; call(G.turbo_1806, undefined, t88381, uint32_t(2)); });
}
// at 171773
Value w6267(const Call& c) { Globals& G = *now_; (void)c;   const Value G17_45708 = c.fn->held_()[0]; const Value go4_45720 = c.fn->held_()[1]; const Value z_45713 = c.fn->held_()[2]; const Value a2_45709 = c.fn->held_()[3]; const Value t1_45716 = c.fn->held_()[4]; const Value kick_45715 = c.fn->held_()[5]; const Value t2_45717 = c.fn->held_()[6]; const bool back5_45718 = truthy(c.fn->held_()[7]); const bool dealer2_45710 = truthy(c.fn->held_()[8]); const Value len0_45719 = c.fn->held_()[9]; const Value d_45706 = c.fn->held_()[10]; const Value f3_45712 = c.fn->held_()[11]; const bool girls_45723 = truthy(c.fn->held_()[12]); const Value foot8_45722 = c.fn->held_()[13]; const Value b_45711 = c.fn->held_()[14]; const Value P16_45707 = c.fn->held_()[15];  Value t_45725 = c[0]; 
Value g_45726 = ({ const Value t89172[] = {G17_45708, Value((num(t_45725) - num(go4_45720)))}; call(G.away_5722, undefined, t89172, uint32_t(2)); }); Value m3_45727 = ({ const Value t89173 = z_45713; ({ const Value t89174[] = {t_45725}; invoke(t89173, NM(54), SITE(56828), t89174, uint32_t(1)); }); }); Value y_45728 = made(SHAPE(965), {TX(2967), add(a2_45709, Value(1.0)), Value((-1.0)), (less(t_45725, Value((num(t1_45716) - 1.0)), 0) ? ((less(t_45725, kick_45715, 1) && less(t_45725, add(kick_45715, Value(1.6)), 0)) ? TX(1023) : TX(1290)) : TX(88)), t_45725}); Value it_45729 = Value(array());
if (truthy(({ const Value t89176 = ({ const Value t89175 = m3_45727; !truthy(t89175) ? t89175 : Value(less(t_45725, Value((num(t1_45716) - 0.6)), 1)); }); !truthy(t89176) ? t89176 : Value(less(t_45725, add(t2_45717, Value(1.6)), 0)); }))) {
{
(void)({ const Value t89177 = it_45729; ({ const Value t89178[] = {f6259(m3_45727, y_45728, t_45725, t1_45716, TX(3098)), f6259(y_45728, m3_45727, t_45725, t2_45717, TX(4655))}; invoke(t89177, NM(2), SITE(56829), t89178, uint32_t(2)); }); });
if (truthy(({ const Value t89179[] = {t_45725, add(t1_45716, Value(1.6)), Value((num(t2_45717) - 0.6))}; call(G.on10_5707, undefined, t89179, uint32_t(3)); }))) {
{
(void)({ const Value t89180 = TX(3098); set(y_45728, NM(58), t89180, SITE(56830)); t89180; });
(void)({ const Value t89181 = made(SHAPE(119), {listed({Value((0.3 + (0.03 * std::sin((num(t_45725) * 14.0))))), Value((-0.12))}), listed({Value(0.26), Value((-0.16))})}); set(y_45728, NM(797), t89181, SITE(56831)); t89181; });
}
}
}
}
if (less(t_45725, go4_45720, 1)) {
{
(void)({ const Value t89182 = ((back5_45718 && less(t_45725, add(go4_45720, Value(2.0)), 0)) ? TX(88) : ((less(t_45725, add(go4_45720, Value(1.4)), 1) && !dealer2_45710) ? (back5_45718 ? TX(1276) : TX(1337)) : TX(1308))); set(y_45728, NM(151), t89182, SITE(56832)); t89182; });
if ((back5_45718 && less(t_45725, add(go4_45720, Value(2.0)), 0))) {
(void)({ const Value t89183 = made(SHAPE(976), {listed({Value(0.34), Value(0.3)})}); set(y_45728, NM(797), t89183, SITE(56833)); t89183; });
}
}
}
if (truthy(({ const Value t89184 = m3_45727; !truthy(t89184) ? t89184 : Value(less(t_45725, len0_45719, 1)); }))) {
(void)({ const double t89185 = 1.0; set(m3_45727, NM(146), Value(t89185), SITE(56834)); t89185; });
}
Value girl_45730 = ((equal(get(d_45706, NM(700), SITE(56836)), TX(1062)) && less(t_45725, add(len0_45719, Value(1.0)), 0)) ? made(SHAPE(1055), {TX(1062), add(get(G17_45708, NM(720), SITE(56835)), Value(0.02)), Value((-1.0)), TX(4445), t_45725, Value(1.0)}) : null);
return made(SHAPE(1047), {made(SHAPE(1056), {g_45726, Value((num(g_45726) / num(get(f3_45712, NM(165), SITE(56837))))), Value((num(g_45726) / num(get(f3_45712, NM(165), SITE(56838))))), Value(0.0), Value(((less(t_45725, go4_45720, 1) || (girls_45723 && less(t_45725, add(kick_45715, Value(2.2)), 1))) && !truthy(foot8_45722))), Value((less(t_45725, add(kick_45715, Value(1.0)), 0) ? Jmax(0.0, (0.02 - (std::fabs((num(t_45725) - num(kick_45715))) * 0.06))) : ((girls_45723 && less(t_45725, add(kick_45715, Value(2.0)), 1)) ? (0.005 * std::sin((num(t_45725) * 90.0))) : 0.0))), Value(((less(t_45725, get(z_45713, NM(160), SITE(56839)), 1) && !truthy(foot8_45722)) ? 1.0 : 0.0))}), ({ Arr* t89186 = array(4); spread(t89186, (truthy(({ const Value t89188 = foot8_45722; !truthy(t89188) ? t89188 : Value(less(t_45725, get(z_45713, NM(160), SITE(56840)), 1)); })) ? listed({({ const Value t89187[] = {b_45711, G17_45708, t_45725, g_45726}; call(G.leads_5723, undefined, t89187, uint32_t(4)); })}) : Value(array()))); spread(t89186, (truthy(girl_45730) ? listed({girl_45730}) : Value(array()))); t89186->push(y_45728); spread(t89186, (truthy(m3_45727) ? listed({m3_45727}) : Value(array()))); Value{t89186}; }), (dealer2_45710 ? listed({Value(function(w6268, "", 1, {P16_45707}, 2))}) : Value(array())), listed({Value(function(w6270, "", 1, {G17_45708, d_45706}, 2))}), ({ Arr* t89189 = array(3); t89189->push(Value(function(w6271, "", 1, {g_45726, G17_45708, d_45706, t_45725}, 2))); spread(t89189, ({ const Value t89190 = it_45729; ({ const Value t89191[] = {global(NM(536), SITE(56841))}; invoke(t89190, NM(53), SITE(56842), t89191, uint32_t(1)); }); })); spread(t89189, (truthy(({ const bool t89193 = back5_45718; !t89193 ? Value(t89193) : ({ const Value t89192[] = {t_45725, go4_45720, add(go4_45720, Value(2.0))}; call(G.on10_5707, undefined, t89192, uint32_t(3)); }); })) ? listed({Value(function(w6273, "", 1, {y_45728}, 2))}) : Value(array()))); Value{t89189}; })});
}
// start2 171843
Value f6284(Value c2_45756, Value d_45757) { Globals& G = *now_; 
Value a2_45758 = f6212(TX(2829), ({ Obj* t89266 = object(8); copyInto(t89266, c2_45756); t89266->put(NM(700), ({ const Value t89267[] = {get(d_45757, NM(451), SITE(56900))}; call(G.HOST_5693, undefined, t89267, uint32_t(1)); })); t89266->put(NM(451), get(d_45757, NM(451), SITE(56901))); t89266->put(NM(1163), get(d_45757, NM(1163), SITE(56902))); t89266->put(NM(2274), get(d_45757, NM(2274), SITE(56903))); t89266->put(NM(2275), get(d_45757, NM(2275), SITE(56904))); t89266->put(NM(376), Value(1.0)); t89266->put(NM(685), get(d_45757, NM(685), SITE(56905))); Value{t89266}; })); Value said_45759 = Value(object());
return ({ Obj* t89268 = object(4); copyInto(t89268, a2_45758); t89268->put(NM(685), get(d_45757, NM(685), SITE(56906))); t89268->put(NM(281), ({ const Value t89271 = ({ const Value t89269 = get(a2_45758, NM(281), SITE(56907)); ({ const Value t89270[] = {Value(function(w6285, "", 1, {said_45759, d_45757}, 2))}; invoke(t89269, NM(16), SITE(56908), t89270, uint32_t(1)); }); }); ({ const Value t89272[] = {Value(function(w6287, "", 1, {d_45757}, 2))}; invoke(t89271, NM(53), SITE(56909), t89272, uint32_t(1)); }); })); t89268->put(NM(1088), Value((num(get(a2_45758, NM(59), SITE(56910))) - 0.05))); Value{t89268}; });
}
// function 172022
Value w6325(const Call& c) { (void)c;   const Value show4_45910 = c.fn->held_()[0];  Value c3_45916 = c[0]; 
return Value(({ Value t89506 = get(c3_45916, NM(50), SITE(57095)); equal(t89506, get(show4_45910, NM(50), SITE(57096))); }));
}
// a2 473
double f6530(Value hz_46581, double dt_46575) { 
return (1.0 - std::exp((((-6.2832) * num(hz_46581)) * dt_46575)));
}
// function 808
Value w6586(const Call& c) { Globals& G = *now_; (void)c;   const Value t_46767 = c.fn->held_()[0]; const Value calm2_46771 = c.fn->held_()[1];  Value c2_46774 = c[0]; 
return ({ const Value t92794[] = {c2_46774, t_46767, calm2_46771}; call(G.value_98, undefined, t92794, uint32_t(3)); });
}
// function 934
Value w6611(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value a2_46863 = c[0]; Value b_46864 = c[1]; 
return Value(({ Value t93010 = ({ const Value t93006 = self; ({ const Value t93007[] = {a2_46863}; invoke(t93006, NM(54), SITE(60618), t93007, uint32_t(1)); }); }); (num(t93010) - num(({ const Value t93008 = self; ({ const Value t93009[] = {b_46864}; invoke(t93008, NM(54), SITE(60619), t93009, uint32_t(1)); }); }))); }));
}
// function 1419
Value w6679(const Call& c) { Globals& G = *now_; (void)c;   const Value shiftAt_47203 = c.fn->held_()[0]; const Value red_47210 = c.fn->held_()[1]; const Value ratios_47202 = c.fn->held_()[2]; const Value x_47205 = c.fn->held_()[3]; Box* from3_47216 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const double vmax_47212 = num(c.fn->held_()[5]); const Value w_47206 = c.fn->held_()[6]; const Value h4_47207 = c.fn->held_()[7]; const double foot8_47209 = num(c.fn->held_()[8]);  Value k_47222 = c[0]; Value g_47223 = c[1]; 
Value r12_47224 = ({ const Value t93743 = element(shiftAt_47203, g_47223); !t93743.none() ? t93743 : red_47210; }); double r0_47225 = (truthy(g_47223) ? ({ double t93745 = (num(({ const Value t93744 = element(shiftAt_47203, (num(g_47223) - 1.0)); !t93744.none() ? t93744 : red_47210; })) * num(k_47222)); (t93745 / num(element(ratios_47202, (num(g_47223) - 1.0)))); }) : 0.0); Value a2_47226 = listed({Value(f6677(f6676(Value(r0_47225), k_47222), vmax_47212, w_47206)), Value(f6678(Value(r0_47225), h4_47207, foot8_47209, red_47210))}); Value b_47227 = listed({Value(f6677(f6676(r12_47224, k_47222), vmax_47212, w_47206)), Value(f6678(r12_47224, h4_47207, foot8_47209, red_47210))});
(void)({ const Value t93746 = get(G.C_30, NM(576), SITE(61332)); set(x_47205, NM(185), t93746, SITE(61333)); t93746; });
(void)({ const double t93747 = 1.8; set(x_47205, NM(189), Value(t93747), SITE(61334)); t93747; });
(void)({ const Value t93748 = x_47205; invoke(t93748, NM(186), SITE(61335), nullptr, uint32_t(0)); });
if (truthy(g_47223)) {
{
(void)({ const Value t93749 = x_47205; ({ const Value t93750[] = {Value(f6677(num(from3_47216->v), vmax_47212, w_47206)), Value(f6678(({ const Value t93751 = element(shiftAt_47203, (num(g_47223) - 1.0)); !t93751.none() ? t93751 : red_47210; }), h4_47207, foot8_47209, red_47210))}; invoke(t93749, NM(193), SITE(61336), t93750, uint32_t(2)); }); });
(void)({ const Value t93752 = x_47205; ({ Arr* t93753 = array(1); spread(t93753, a2_47226); const Value t93753r = invoke(t93752, NM(192), SITE(61337), t93753->a, uint32_t(t93753->n)); keep(t93753); t93753r; }); });
}
} else {
(void)({ const Value t93754 = x_47205; ({ Arr* t93755 = array(1); spread(t93755, a2_47226); const Value t93755r = invoke(t93754, NM(193), SITE(61338), t93755->a, uint32_t(t93755->n)); keep(t93755); t93755r; }); });
}
(void)({ const Value t93756 = x_47205; ({ Arr* t93757 = array(1); spread(t93757, b_47227); const Value t93757r = invoke(t93756, NM(192), SITE(61339), t93757->a, uint32_t(t93757->n)); keep(t93757); t93757r; }); });
(void)({ const Value t93758 = x_47205; invoke(t93758, NM(190), SITE(61340), nullptr, uint32_t(0)); });
(void)(from3_47216->v = Value(f6676(r12_47224, k_47222)));
(void)({ const Value t93759[] = {x_47205, Value(toStr(add(g_47223, Value(1.0)))), Value(((num(({ Value t93760 = element(a2_47226, 0.0); add(t93760, element(b_47227, 0.0)); })) / 2.0) + 6.0)), Value(((num(({ Value t93761 = element(a2_47226, 1.0); add(t93761, element(b_47227, 1.0)); })) / 2.0) + 12.0)), Value(13.0), get(G.C_30, NM(39), SITE(61341)), TX(13), Value(600.0)}; call(G.label_55, undefined, t93759, uint32_t(8)); });
return undefined;
}
// back 2177
Value w6740(const Call& c) { (void)c; Value self = c.self;  const Value figured_47258 = c.fn->held_()[0]; const Value U2_47239 = c.fn->held_()[1]; const Value clk2_47228 = c.fn->held_()[2]; const Value TOP13_47250 = c.fn->held_()[3]; const Value bodyOf3_47240 = c.fn->held_()[4];  Value p_47637 = c[0]; Value S37_47638 = c[1]; Value D10_47639 = c[2]; 
Value W9_47640 = TX(5535); Value st4_47641 = made(SHAPE(1139), {Value(0.56), Value(0.13), Value(0.9)});
(void)({ const Value t94813 = p_47637; ({ const Value t94814[] = {row({-178.0, 88.0, -174.0, -78.0, -162.0, -92.0, 162.0, -92.0, 174.0, -78.0, 178.0, 88.0, 170.0, 94.0, -170.0, 94.0}), listed({Value(8.0), Value(12.0), Value(12.0), Value(12.0), Value(12.0), Value(8.0), Value(5.0), Value(5.0)}), ({ const Value t94815 = p_47637; ({ const Value t94816[] = {Value(0.0), Value((-92.0)), Value(0.0), Value(94.0), TX(5536), TX(5537), TX(5538)}; invoke(t94815, NM(622), SITE(61965), t94816, uint32_t(7)); }); }), TX(5539), Value(1.4)}; invoke(t94813, NM(312), SITE(61966), t94814, uint32_t(5)); }); });
for (Walk t94817(listed({Value((-96.0)), Value(40.0)})); t94817.next();) { Value X_47648 = t94817.now();
{
(void)({ const Value t94818 = p_47637; ({ const Value t94819[] = {f6741(X_47648, (-6.0), 131.0, 140.0, 26.0), Value(0.0), TX(5540)}; invoke(t94818, NM(312), SITE(61967), t94819, uint32_t(3)); }); });
(void)({ const Value t94820 = p_47637; ({ const Value t94821[] = {f6741(X_47648, (-6.0), 126.0, 135.0, 24.0), Value(0.0), ({ const Value t94822 = p_47637; ({ const Value t94823[] = {Value(0.0), Value((-74.0)), Value(0.0), Value(62.0), TX(1813), TX(5447)}; invoke(t94822, NM(622), SITE(61968), t94823, uint32_t(6)); }); }), TX(5266), Value(1.0)}; invoke(t94820, NM(312), SITE(61969), t94821, uint32_t(5)); }); });
}
}
(void)({ const Value t94824 = p_47637; ({ const Value t94825[] = {f6741(Value(139.0), (-6.0), 55.0, 154.0, 14.0), Value(0.0), TX(5540)}; invoke(t94824, NM(312), SITE(61970), t94825, uint32_t(3)); }); });
(void)({ const Value t94826 = p_47637; ({ const Value t94827[] = {f6741(Value(139.0), (-6.0), 51.0, 150.0, 13.0), Value(0.0), ({ const Value t94828 = p_47637; ({ const Value t94829[] = {Value(0.0), Value((-80.0)), Value(0.0), Value(70.0), TX(1813), TX(5447)}; invoke(t94828, NM(622), SITE(61971), t94829, uint32_t(6)); }); }), TX(5266), Value(1.0)}; invoke(t94826, NM(312), SITE(61972), t94827, uint32_t(5)); }); });
(void)({ const Value t94830[] = {p_47637, Value((-96.0)), Value((-6.0)), Value(57.0), f6682(D10_47639, TOP13_47250, bodyOf3_47240), made(SHAPE(1188), {Value((-132.0)), Value(132.0), Value(8.4), st4_47641, listed({Value(0.13), Value(0.08)}), listed({Value(2.2), Value(1.2)}), Value(0.7), Value(100.0), Value(0.33)})}; call(figured_47258, undefined, t94830, uint32_t(6)); });
(void)({ const Value t94831 = p_47637; ({ const Value t94832[] = {get(U2_47239, NM(153), SITE(61973)), Value((-96.0)), Value((-26.0)), Value(7.4), W9_47640}; invoke(t94831, NM(118), SITE(61974), t94832, uint32_t(5)); }); });
(void)({ const Value t94833 = p_47637; ({ const Value t94834[] = {S37_47638, Value(57.0), made(SHAPE(1165), {listed({Value(8.0), Value(5.0), Value(0.0)}), listed({Value(2.2), Value(1.2), Value(0.0)}), listed({W9_47640, W9_47640, W9_47640}), TX(5541)})}; invoke(t94833, NM(2585), SITE(61975), t94834, uint32_t(3)); }); });
(void)({ const Value t94835 = p_47637; ({ const Value t94836[] = {S37_47638, get(S37_47638, NM(24), SITE(61976)), get(S37_47638, NM(256), SITE(61977)), Value(58.4), Value(3.0), TX(5542)}; invoke(t94835, NM(1050), SITE(61978), t94836, uint32_t(6)); }); });
(void)({ const Value t94837 = p_47637; ({ const Value t94838[] = {S37_47638, Value(41.0), Value(10.4), W9_47640, made(SHAPE(1166), {st4_47641, TX(5543)})}; invoke(t94837, NM(2586), SITE(61979), t94838, uint32_t(5)); }); });
(void)({ const Value t94839 = p_47637; ({ const Value t94840[] = {add(TX(5544), get(S37_47638, NM(2587), SITE(61980))), Value(40.0), Value((-26.0)), Value(7.0), W9_47640, made(SHAPE(1169), {Value(48.0)})}; invoke(t94839, NM(118), SITE(61981), t94840, uint32_t(6)); }); });
(void)({ const Value t94841 = get(self, NM(1194), SITE(61982)); ({ const Value t94842[] = {Value(function(w6742, "", 2, {clk2_47228, p_47637, W9_47640}, 2))}; invoke(t94841, NM(21), SITE(61983), t94842, uint32_t(1)); }); });
{ double i_47657 = 0.0;
for (; (i_47657 < 4.0); (i_47657 = (i_47657 + 1.0))) {
{
(void)({ const Value t94844 = p_47637; ({ const Value t94845[] = {Value(((-158.0) + (i_47657 * 21.0))), Value(73.0), Value(17.0), Value(13.0), Value(1.5), ((i_47657 < 2.0) ? TX(5545) : TX(5546)), TX(5547), Value(0.8)}; invoke(t94844, NM(84), SITE(61984), t94845, uint32_t(8)); }); });
if ((i_47657 < 2.0)) {
(void)({ const Value t94846 = p_47637; ({ const Value t94847[] = {Value(((-155.4) + (i_47657 * 21.0))), Value(75.0), Value(11.8), Value(9.0), Value(1.0), (truthy(i_47657) ? TX(552) : TX(5548))}; invoke(t94846, NM(84), SITE(61985), t94847, uint32_t(6)); }); });
}
}
} }
return undefined;
}
// function 3057
Value w6815(const Call& c) { (void)c;   const Value p_48181 = c.fn->held_()[0];  const Value t96184 = listOf(c[0]); Value c2_48194 = element(t96184, 0.0); Value on13_48195 = element(t96184, 1.0); Value i_48196 = c[1]; 
return ({ const Value t96185 = p_48181; ({ const Value t96186[] = {Value(((-21.0) + (num(i_48196) * 11.0))), Value(62.0), Value(8.6), Value(7.0), Value(1.0), (truthy(on13_48195) ? c2_48194 : TX(5538))}; invoke(t96185, NM(84), SITE(62769), t96186, uint32_t(6)); }); });
}
// path 4510
Value w6905(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_48798 = c[0]; Value t97361 = c[1]; if (t97361.undef()) t97361 = Value(0.0); Value r_48799 = t97361; 
Value x_48800 = get(self, NM(7), SITE(63478)); double n3_48801 = (num(lengthOf(q2_48798, SITE(63479))) / 2.0);
(void)({ const Value t97362 = x_48800; invoke(t97362, NM(186), SITE(63480), nullptr, uint32_t(0)); });
if (!truthy(r_48799)) {
{
{ double i_48802 = 0.0;
for (; (i_48802 < n3_48801); (i_48802 = (i_48802 + 1.0))) {
(void)({ const Value t97364 = x_48800; ({ const Value t97365[] = {element(q2_48798, (i_48802 * 2.0)), element(q2_48798, ((i_48802 * 2.0) + 1.0))}; invoke(t97364, NM(192), SITE(63481), t97365, uint32_t(2)); }); });
} }
(void)({ const Value t97366 = x_48800; invoke(t97366, NM(191), SITE(63482), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ const Value t97367 = x_48800; ({ const Value t97368[] = {Value((num(({ Value t97369 = element(q2_48798, 0.0); add(t97369, element(q2_48798, ((n3_48801 * 2.0) - 2.0))); })) / 2.0)), Value((num(({ Value t97370 = element(q2_48798, 1.0); add(t97370, element(q2_48798, ((n3_48801 * 2.0) - 1.0))); })) / 2.0))}; invoke(t97367, NM(193), SITE(63483), t97368, uint32_t(2)); }); });
{ double i_48803 = 0.0;
for (; (i_48803 < n3_48801); (i_48803 = (i_48803 + 1.0))) {
{
double j_48804 = Jmod((i_48803 + 1.0), n3_48801);
(void)({ const Value t97372 = x_48800; ({ const Value t97373[] = {element(q2_48798, (i_48803 * 2.0)), element(q2_48798, ((i_48803 * 2.0) + 1.0)), Value((num(({ Value t97374 = element(q2_48798, (i_48803 * 2.0)); add(t97374, element(q2_48798, (j_48804 * 2.0))); })) / 2.0)), Value((num(({ Value t97375 = element(q2_48798, ((i_48803 * 2.0) + 1.0)); add(t97375, element(q2_48798, ((j_48804 * 2.0) + 1.0))); })) / 2.0)), (truthy(({ const Value t97376 = global(NM(181), SITE(63484)); ({ const Value t97377[] = {r_48799}; invoke(t97376, NM(1506), SITE(63485), t97377, uint32_t(1)); }); })) ? element(r_48799, i_48803) : r_48799)}; invoke(t97372, NM(2604), SITE(63486), t97373, uint32_t(5)); }); });
}
} }
(void)({ const Value t97378 = x_48800; invoke(t97378, NM(191), SITE(63487), nullptr, uint32_t(0)); });
return undefined;
}
// live 5590
Value w7016(const Call& c) { Globals& G = *now_; (void)c;     Value p_49366 = c[0]; Value S37_49367 = c[1]; Value D10_49368 = c[2]; Value v_49369 = c[3]; 
(void)({ const Value t99010 = p_49366; ({ const Value t99011[] = {get(v_49369, NM(38), SITE(64538)), Value((-55.0)), Value(53.5), Value(16.0), ({ const Value t99012 = v_49369; ({ const Value t99013[] = {TX(5765), TX(6129)}; invoke(t99012, NM(274), SITE(64539), t99013, uint32_t(2)); }); }), ({ Obj* t99014 = object(2); copyInto(t99014, G.SANS_158); t99014->put(NM(2435), Value(17.0)); Value{t99014}; })}; invoke(t99010, NM(2584), SITE(64540), t99011, uint32_t(6)); }); });
(void)({ const Value t99015 = p_49366; ({ const Value t99016[] = {get(v_49369, NM(1048), SITE(64541)), Value((-21.0)), Value(49.8), Value(11.5), TX(5765), ({ Obj* t99017 = object(2); copyInto(t99017, G.SANS_158); t99017->put(NM(2435), Value(34.0)); Value{t99017}; })}; invoke(t99015, NM(2584), SITE(64542), t99016, uint32_t(6)); }); });
(void)({ const Value t99018 = p_49366; ({ const Value t99019[] = {get(v_49369, NM(2592), SITE(64543)), Value((-21.0)), Value(60.0), Value(6.0), TX(6127), made(SHAPE(1171), {Value(1.0), Value(34.0)})}; invoke(t99018, NM(39), SITE(64544), t99019, uint32_t(6)); }); });
(void)({ const Value t99020 = p_49366; ({ const Value t99021[] = {Value(94.0), Value((-60.0)), Value(24.6), Value((-110.0)), Value(110.0), ({ const Value t99022[] = {get(v_49369, NM(160), SITE(64545))}; call(G.oilP_146, undefined, t99022, uint32_t(1)); }), TX(5456)}; invoke(t99020, NM(2590), SITE(64546), t99021, uint32_t(7)); }); });
(void)({ const Value t99023 = p_49366; ({ const Value t99024[] = {Value(94.0), Value(0.0), Value(24.6), Value((-110.0)), Value(110.0), ({ const Value t99025[] = {get(v_49369, NM(160), SITE(64547))}; call(G.water_148, undefined, t99025, uint32_t(1)); }), TX(5456)}; invoke(t99023, NM(2590), SITE(64548), t99024, uint32_t(7)); }); });
(void)({ const Value t99026 = p_49366; ({ const Value t99027[] = {Value(94.0), Value(60.0), Value(24.6), Value((-110.0)), Value(110.0), ({ const Value t99028[] = {get(v_49369, NM(160), SITE(64549)), D10_49368}; call(G.fuel_149, undefined, t99028, uint32_t(2)); }), TX(5456)}; invoke(t99026, NM(2590), SITE(64550), t99027, uint32_t(7)); }); });
(void)({ const Value t99029 = p_49366; ({ const Value t99030[] = {Value((-36.0)), Value(0.0), ({ const Value t99031 = p_49366; ({ const Value t99032[] = {S37_49367, get(v_49369, NM(0), SITE(64551))}; invoke(t99031, NM(1428), SITE(64552), t99032, uint32_t(2)); }); }), TX(5315), Value(66.0), Value(5.4), TX(6130), Value(16.0)}; invoke(t99029, NM(685), SITE(64553), t99030, uint32_t(8)); }); });
(void)({ const Value t99033 = p_49366; ({ const Value t99034[] = {Value((-36.0)), Value(0.0), Value(12.0), TX(5793)}; invoke(t99033, NM(267), SITE(64554), t99034, uint32_t(4)); }); });
(void)({ const Value t99035 = p_49366; ({ const Value t99036[] = {Value((-36.0)), Value(0.0), Value(12.0), Value(1.0), TX(5636)}; invoke(t99035, NM(48), SITE(64555), t99036, uint32_t(5)); }); });
return undefined;
}
// function 7864
Value w7259(const Call& c) { (void)c;     Value c3_50488 = c[0]; 
return Value(equal(get(c3_50488, NM(87), SITE(66875)), TX(41)));
}
// function 7924
Value w7270(const Call& c) { (void)c;     Value c2_50537 = c[0]; 
return ({ const bool t101975 = (equal(get(c2_50537, NM(87), SITE(66977)), TX(6492)) || equal(get(c2_50537, NM(87), SITE(66978)), TX(6493))); t101975 ? Value(t101975) : get(c2_50537, NM(2609), SITE(66979)); });
}
// at 8674
Value w7363(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t103151 = get(G.TICK_240, NM(2373), SITE(68123)); !t103151.none() ? t103151 : ({ const Value t103150 = global(NM(580), SITE(68124)); invoke(t103150, NM(581), SITE(68125), nullptr, uint32_t(0)); }); });
}
// T 9610
Value w7455(const Call& c) { (void)c;     Value x_51522 = c[0]; Value y_51523 = c[1]; Value s2_51524 = c[2]; Value t_51525 = c[3]; 
return glue({TX(6566), x_51522, TX(4962), y_51523, TX(6567), s2_51524, TX(6568), t_51525, TX(6569)});
}
// n 10267
Value w7511(const Call& c) { (void)c;     Value r_51653 = c[0]; 
return Value((70.0 + double(i32((num(({ const Value t104448[] = {Value(4.0)}; call(r_51653, undefined, t104448, uint32_t(1)); })) * 50.0)) | i32(0.0))));
}
// quadraticCurveTo 11714
Value w7563(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value a2_51864 = c[0]; Value b_51865 = c[1]; Value x_51866 = c[2]; Value y_51867 = c[3]; 
if (G.held_507) {
(void)call(G.flush_518, undefined, nullptr, uint32_t(0));
}
(void)(G.has_506 = true);
(void)(G.ax_508 = x_51866);
(void)(G.ay_509 = y_51867);
(void)({ const Value t104732[] = {Value((num(add(a2_51864, x_51866)) / 2.0)), Value((num(add(b_51865, y_51867)) / 2.0))}; call(G.see_504, undefined, t104732, uint32_t(2)); });
(void)({ const Value t104733[] = {x_51866, y_51867}; call(G.see_504, undefined, t104733, uint32_t(2)); });
(void)({ const Value t104734 = get(G.P3_491, NM(248), SITE(69290)); ({ const Value t104735[] = {self, a2_51864, b_51865, x_51866, y_51867}; invoke(t104734, NM(242), SITE(69291), t104735, uint32_t(5)); }); });
return undefined;
}
// pick 11975
Value w7586(const Call& c) { (void)c;     Value r_51929 = c[0]; const Value t104812 = listOf(c[1]); Value a2_51930 = element(t104812, 0.0); Value b_51931 = element(t104812, 1.0); 
return add(a2_51930, Value(((num(b_51931) - num(a2_51930)) * num(r_51929))));
}
// stall 12609
Value w7632(const Call& c) { Globals& G = *now_; (void)c;     Value K_52219 = c[0]; Value i_52220 = c[1]; Value T5_52221 = c[2]; 
const Value t105524 = T5_52221; needObject(t105524); Value r_52222 = get(t105524, NM(165), SITE(69892)); Value m3_52223 = get(T5_52221, NM(270), SITE(69893)); Value P16_52224 = ({ const Value t105525[] = {K_52219, get(T5_52221, NM(122), SITE(69894)), add(get(T5_52221, NM(8), SITE(69895)), Value(1.0)), m3_52223, get(T5_52221, NM(49), SITE(69896))}; call(G.pen_550, undefined, t105525, uint32_t(5)); }); Value wood4_52225 = ({ const Value t105526 = T5_52221; ({ const Value t105527[] = {listed({Value(84.0), Value(62.0), Value(48.0)})}; invoke(t105526, NM(275), SITE(69897), t105527, uint32_t(1)); }); }); double w_52226 = (17.0 + (5.0 * num(({ const Value t105528[] = {Value(1.0)}; call(r_52222, undefined, t105528, uint32_t(1)); }))));
(void)({ Value t105530 = get(K_52219, NM(167), SITE(69898)); ({ const double t105529 = (less(m3_52223, Value(2.5), 1) ? 1.0 : 0.8); set(t105530, NM(189), Value(t105529), SITE(69899)); t105529; }); });
(void)({ const Value t105531 = P16_52224; ({ const Value t105532[] = {Value(0.0), Value((-0.3)), Value(w_52226), Value(2.2), wood4_52225}; invoke(t105531, NM(84), SITE(69900), t105532, uint32_t(5)); }); });
if (less(m3_52223, Value(2.0), 1)) {
{
Value l_52227 = Value(array());
{ double a2_52228 = 0.8;
for (; (a2_52228 < w_52226); (void)(a2_52228 = (a2_52228 + 0.8))) {
(void)({ const Value t105534 = l_52227; ({ const Value t105535[] = {listed({listed({Value(a2_52228), Value(0.0)}), listed({Value(a2_52228), Value(1.7)})})}; invoke(t105534, NM(2), SITE(69901), t105535, uint32_t(1)); }); });
} }
(void)({ const Value t105536 = P16_52224; ({ const Value t105537[] = {l_52227, ({ const Value t105538 = K_52219; ({ const Value t105539[] = {G.BLACK4_548, Value(0.22)}; invoke(t105538, NM(268), SITE(69902), t105539, uint32_t(2)); }); }), Value(0.6)}; invoke(t105536, NM(281), SITE(69903), t105537, uint32_t(3)); }); });
}
}
(void)({ const Value t105540 = P16_52224; ({ const Value t105541[] = {Value((w_52226 * 0.42)), Value((-0.2)), Value(3.0), Value(2.1), ({ const Value t105542 = T5_52221; ({ const Value t105543[] = {listed({Value(44.0), Value(36.0), Value(32.0)})}; invoke(t105542, NM(275), SITE(69904), t105543, uint32_t(1)); }); })}; invoke(t105540, NM(84), SITE(69905), t105541, uint32_t(5)); }); });
(void)({ const Value t105544[] = {K_52219, P16_52224, Value((-0.8)), Value((w_52226 + 1.6)), Value(1.3), Value(7.4), Value(3.6), (less(get(K_52219, NM(363), SITE(69908)), Value(0.4), 1) ? ({ const Value t105545 = T5_52221; ({ const Value t105546[] = {listed({Value(214.0), Value(221.0), Value(228.0)})}; invoke(t105545, NM(275), SITE(69906), t105546, uint32_t(1)); }); }) : ({ const Value t105547 = T5_52221; ({ const Value t105548[] = {listed({Value(126.0), Value(110.0), Value(86.0)})}; invoke(t105547, NM(275), SITE(69907), t105548, uint32_t(1)); }); })), Value(0.0)}; call(G.longRoof_552, undefined, t105544, uint32_t(9)); });
(void)({ const Value t105549 = P16_52224; ({ const Value t105550[] = {listed({listed({Value(2.6), Value(7.2)}), listed({Value(2.4), Value(7.9)}), listed({Value((w_52226 - 2.4)), Value(7.9)}), listed({Value((w_52226 - 2.6)), Value(7.2)})}), ({ const Value t105551 = T5_52221; ({ const Value t105552[] = {listed({Value(94.0), Value(74.0), Value(72.0)})}; invoke(t105551, NM(275), SITE(69909), t105552, uint32_t(1)); }); })}; invoke(t105549, NM(280), SITE(69910), t105550, uint32_t(2)); }); });
if (less(({ const Value t105553[] = {Value(2.0)}; call(r_52222, undefined, t105553, uint32_t(1)); }), Value(0.7), 0)) {
{ double e_52229 = 0.0;
for (; (e_52229 < 9.0); (e_52229 = (e_52229 + 1.0))) {
(void)({ const Value t105555 = P16_52224; ({ const Value t105556[] = {listed({listed({listed({Value(((w_52226 + 2.0) + (e_52229 * 1.8))), Value(0.0)}), listed({Value(((w_52226 + 2.0) + (e_52229 * 1.8))), Value(1.1)})})}), get(T5_52221, NM(49), SITE(69911)), Value(0.9)}; invoke(t105555, NM(281), SITE(69912), t105556, uint32_t(3)); }); });
} }
}
return undefined;
}
// function 12754
Value w7659(const Call& c) { (void)c;   const Value c2_52325 = c.fn->held_()[0];   
return ({ const Value t105957 = c2_52325; invoke(t105957, NM(188), SITE(70197), nullptr, uint32_t(0)); });
}
// onion 13029
Value w7674(const Call& c) { Globals& G = *now_; (void)c;     Value P16_52483 = c[0]; Value a2_52484 = c[1]; Value b_52485 = c[2]; Value w_52486 = c[3]; Value q2_52487 = c[4]; 
Value u_52488 = add(a2_52484, Value((num(w_52486) / 2.0))); Value l_52489 = listed({listed({Value(0.56), Value((-0.3))}), listed({Value(0.5), Value(0.5)}), listed({Value(0.36), Value(1.1)}), listed({Value(0.4), Value(1.8)}), listed({Value(0.52), Value(2.9)}), listed({Value(0.5), Value(4.0)}), listed({Value(0.34), Value(5.1)}), listed({Value(0.14), Value(6.0)}), listed({Value(0.06), Value(7.4)})}); double k_52490 = (num(w_52486) / 8.0);
(void)({ const Value t106061 = P16_52483; ({ const Value t106062[] = {({ Arr* t106063 = array(2); spread(t106063, ({ const Value t106064 = l_52489; ({ const Value t106065[] = {Value(function(w7675, "", 1, {u_52488, w_52486, b_52485, Value(k_52490)}, 2))}; invoke(t106064, NM(16), SITE(70280), t106065, uint32_t(1)); }); })); spread(t106063, ({ const Value t106068 = ({ const Value t106066 = l_52489; ({ const Value t106067[] = {Value(function(w7676, "", 1, {u_52488, w_52486, b_52485, Value(k_52490)}, 2))}; invoke(t106066, NM(16), SITE(70281), t106067, uint32_t(1)); }); }); invoke(t106068, NM(228), SITE(70282), nullptr, uint32_t(0)); })); Value{t106063}; }), ({ const Value t106069 = P16_52483; ({ const Value t106070[] = {q2_52487}; invoke(t106069, NM(284), SITE(70283), t106070, uint32_t(1)); }); })}; invoke(t106061, NM(280), SITE(70284), t106062, uint32_t(2)); }); });
(void)({ const Value t106071[] = {P16_52483, u_52488, add(b_52485, Value(((7.4 * k_52490) * 1.5))), Value(2.6)}; call(G.cross_577, undefined, t106071, uint32_t(4)); });
return undefined;
}
// kindOf 14052
Value w7773(const Call& c) { Globals& G = *now_; (void)c;     Value land2_52981 = c[0]; Value i_52982 = c[1]; 
return (equal(land2_52981, TX(36)) ? ({ const Value t107429[] = {i_52982}; call(G.german_639, undefined, t107429, uint32_t(1)); }) : (equal(land2_52981, TX(164)) ? ({ const Value t107434 = ({ const Value t107430 = G.NEWER_659; ({ const Value t107431[] = {i_52982}; invoke(t107430, NM(1351), SITE(71122), t107431, uint32_t(1)); }); }); truthy(t107434) ? t107434 : (truthy(({ const Value t107432 = G.LARKS_632; ({ const Value t107433[] = {get(i_52982, NM(409), SITE(71123))}; invoke(t107432, NM(58), SITE(71124), t107433, uint32_t(1)); }); })) ? TX(165) : TX(2)); }) : (equal(land2_52981, TX(80)) ? (truthy(({ const bool t107436 = equal(get(i_52982, NM(409), SITE(71127)), TX(6657)); !t107436 ? Value(t107436) : get(i_52982, NM(491), SITE(71128)); })) ? TX(162) : ({ const Value t107435[] = {get(i_52982, NM(409), SITE(71125)), get(i_52982, NM(511), SITE(71126))}; call(G.pumpsOf_355, undefined, t107435, uint32_t(2)); })) : (truthy(({ const bool t107448 = (equal(land2_52981, TX(35)) && equal(get(i_52982, NM(396), SITE(71129)), Value(0.0))); !t107448 ? Value(t107448) : ({ const Value t107447 = ({ const Value t107443 = G.TOWNS2_630; ({ const Value t107444[] = {get(i_52982, NM(409), SITE(71130))}; invoke(t107443, NM(58), SITE(71131), t107444, uint32_t(1)); }); }); truthy(t107447) ? t107447 : ({ const Value t107445 = G.OPEN2_631; ({ const Value t107446[] = {get(i_52982, NM(409), SITE(71132))}; invoke(t107445, NM(58), SITE(71133), t107446, uint32_t(1)); }); }); }); })) ? TX(163) : ({ const Value t107442 = ({ Value t107438; t107438 = ({ const Value t107439 = G.NEWER_659; const Value t107440 = element(t107439, land2_52981); if (t107440.none()) goto L107437; ({ const Value t107441[] = {i_52982}; call(t107440, t107439, t107441, uint32_t(1)); }); }); L107437: t107438; }); truthy(t107442) ? t107442 : TX(2); })))));
}
// function 14265
Value w7823(const Call& c) { (void)c;     const Value t107895 = listOf(c[0]); Value x_53163 = element(t107895, 0.0); Value o_53164 = element(t107895, 1.0); 
return listed({Value((-num(x_53163))), o_53164});
}
// lakes 17820
Value w8072(const Call& c) { Globals& G = *now_; (void)c;     Value sd_54912 = c[0]; Value X_54913 = c[1]; 
return Value((60.0 + (560.0 * num(({ const Value t113294[] = {({ Value t113297 = ({ const Value t113295[] = {sd_54912, Value(1422.0), Value((num(X_54913) / 2300.0))}; call(G.noise_261, undefined, t113295, uint32_t(3)); }); add(t113297, Value((0.3 * num(({ const Value t113296[] = {sd_54912, Value(1423.0), Value((num(X_54913) / 700.0))}; call(G.noise_261, undefined, t113296, uint32_t(3)); }))))); }), Value((-0.16)), Value(0.3)}; call(G.ease_259, undefined, t113294, uint32_t(3)); })))));
}
// firstOld 18539
Value w8138(const Call& c) { (void)c;     Value world_55311 = c[0]; Value s2_55312 = c[1]; 
Value c2_55313 = ({ const Value t114030 = world_55311; ({ const Value t114031[] = {s2_55312}; invoke(t114030, NM(126), SITE(75418), t114031, uint32_t(1)); }); });
while (less(get(c2_55313, NM(137), SITE(75419)), Value(0.0), 1)) {
{
(void)(c2_55313 = ({ const Value t114032 = world_55311; ({ const Value t114033[] = {Value((num(get(c2_55313, NM(137), SITE(75420))) - 1.0))}; invoke(t114032, NM(126), SITE(75421), t114033, uint32_t(1)); }); }));
if (equal(get(c2_55313, NM(128), SITE(75422)), TX(6730))) {
return Value(false);
}
}
}
return Value(true);
}
// pigeons 19255
Value w8195(const Call& c) { Globals& G = *now_; (void)c;     Value K_55485 = c[0]; Value q2_55486 = c[1]; Value T5_55487 = c[2]; 
Value P16_55488 = f140(K_55485, T5_55487, undefined);
(void)({ const Value t114383 = P16_55488; ({ const Value t114384[] = {Value((-2.0)), Value(0.0), Value(4.0), Value(2.6), Value(1.0), listed({Value(150.0), Value(116.0), Value(84.0)}), listed({Value(104.0), Value(100.0), Value(96.0)}), Value(0.35)}; invoke(t114383, NM(288), SITE(75665), t114384, uint32_t(8)); }); });
(void)({ const Value t114385 = P16_55488; ({ const Value t114386[] = {Value((-1.6)), Value(1.5), Value(4.0), Value(1.0), Value(0.9), Value(0.0), Value(0.6), Value(0.6), get(q2_55486, NM(148), SITE(75666))}; invoke(t114385, NM(289), SITE(75667), t114386, uint32_t(9)); }); });
if (!truthy(({ const Value t114387[] = {K_55485}; call(G.out_800, undefined, t114387, uint32_t(1)); }))) {
return undefined;
}
(void)({ const Value t114388[] = {K_55485, q2_55486, Value(3.4), made(SHAPE(1350), {TX(1308), Value((-1.0)), Value(1.0), TX(6738)})}; call(G.one2_802, undefined, t114388, uint32_t(4)); });
const Value t114389 = K_55485; needObject(t114389); Value c2_55489 = get(t114389, NM(167), SITE(75668));
(void)({ const Value t114390 = c2_55489; invoke(t114390, NM(186), SITE(75669), nullptr, uint32_t(0)); });
{ double e_55490 = 0.0;
for (; (e_55490 < 14.0); (e_55490 = (e_55490 + 1.0))) {
{
double a2_55491 = ({ double t114393 = ({ double t114392 = (num(get(K_55485, NM(161), SITE(75670))) * 0.7); (t114392 + (e_55490 * 0.19)); }); (t114393 + (0.3 * std::sin((e_55490 * 3.0)))); }); double R5_55492 = (7.0 + (1.6 * std::sin((e_55490 * 2.1))));
(void)({ const Value t114394 = K_55485; ({ const Value t114395[] = {c2_55489, ({ const Value t114396 = P16_55488; ({ const Value t114397[] = {Value((std::cos(a2_55491) * R5_55492))}; invoke(t114396, NM(122), SITE(75671), t114397, uint32_t(1)); }); }), ({ const Value t114398 = P16_55488; ({ const Value t114399[] = {Value((9.0 + (2.4 * std::sin(((a2_55491 * 1.02) + (e_55490 * 0.1))))))}; invoke(t114398, NM(276), SITE(75672), t114399, uint32_t(1)); }); }), Value(Jmax(1.6, (0.34 * num(get(P16_55488, NM(270), SITE(75673)))))), Value(({ double t114400 = (num(get(K_55485, NM(161), SITE(75674))) * 35.0); (t114400 + (e_55490 * 1.7)); })), Value(1.0), Value(0.0), Value(0.0)}; invoke(t114394, NM(1523), SITE(75675), t114395, uint32_t(8)); }); });
}
} }
(void)({ const Value t114401 = get(T5_55487, NM(274), SITE(75676)); set(c2_55489, NM(185), t114401, SITE(75677)); t114401; });
(void)({ const double t114402 = 1.0; set(c2_55489, NM(189), Value(t114402), SITE(75678)); t114402; });
(void)({ const Value t114403 = c2_55489; invoke(t114403, NM(190), SITE(75679), nullptr, uint32_t(0)); });
return undefined;
}
// curve 21170
Value w8298(const Call& c) { (void)c;     Value d_56029 = c[0]; Value v_56030 = c[1]; Value a2_56031 = c[2]; Value j_56032 = c[3]; Value T5_56033 = c[4]; 
double V5_56034 = (num(v_56030) * num(T5_56033)); double A3_56035 = ((num(a2_56031) * num(T5_56033)) * num(T5_56033)); double J4_56036 = (((num(j_56032) * num(T5_56033)) * num(T5_56033)) * num(T5_56033)); double p_56037 = (((num(d_56029) - V5_56034) - (A3_56035 / 2.0)) - (J4_56036 / 6.0)); double q2_56038 = (((-V5_56034) - A3_56035) - (J4_56036 / 2.0)); double r_56039 = ((-A3_56035) - J4_56036); double s2_56040 = (-J4_56036);
return made(SHAPE(1370), {T5_56033, Value(V5_56034), Value(A3_56035), Value(J4_56036), listed({Value(((((35.0 * p_56037) - (15.0 * q2_56038)) + (2.5 * r_56039)) - (s2_56040 / 6.0))), Value((((((-84.0) * p_56037) + (39.0 * q2_56038)) - (7.0 * r_56039)) + (s2_56040 / 2.0))), Value(((((70.0 * p_56037) - (34.0 * q2_56038)) + (6.5 * r_56039)) - (s2_56040 / 2.0))), Value((((((-20.0) * p_56037) + (10.0 * q2_56038)) - (2.0 * r_56039)) + (s2_56040 / 6.0)))})});
}
// isLoaded 21317
Value w8303(const Call& c) { (void)c;     Value o_56053 = c[0]; 
return Value(((equal(get(o_56053, NM(87), SITE(76486)), TX(1509)) && !truthy(get(o_56053, NM(1599), SITE(76487)))) && ({ Value t115779 = get(o_56053, NM(50), SITE(76488)); !equal(t115779, ({ 0.0; undefined; })); })));
}
// function 23128
Value w8383(const Call& c) { (void)c;   const Value v_56391 = c.fn->held_()[0];  Value p_56392 = c[0]; 
return Value(equal(get(p_56392, NM(167), SITE(76746)), v_56391));
}
// function 25768
Value w8406(const Call& c) { (void)c;   const Value q2_56455 = c.fn->held_()[0]; const Value k_56464 = c.fn->held_()[1];  Value d_56471 = c[0]; Value i_56472 = c[1]; 
return Value((({ Value t116559 = element(element(q2_56455, add(i_56472, Value(1.0))), k_56464); (num(t116559) - num(element(element(q2_56455, i_56472), k_56464))); }) / num(d_56471)));
}
// function 28792
Value w8510(const Call& c) { Globals& G = *now_; (void)c;     Value n3_56767 = c[0]; Value i_56768 = c[1]; 
(void)({ const Value t117140 = i_56768; put(G.number_1070, n3_56767, t117140); t117140; });
return undefined;
}
// function 30099
Value w8631(const Call& c) { (void)c;   const Value o_57298 = c.fn->held_()[0];  Value q2_57302 = c[0]; 
return ({ const Value t118627 = ({ const Value t118625 = ({ const Value t118623 = get(q2_57302, NM(20), SITE(78741)); !truthy(t118623) ? t118623 : Value(less(get(q2_57302, NM(152), SITE(78742)), Value(0.0), 1)); }); !truthy(t118625) ? t118625 : Value(({ Value t118624 = get(q2_57302, NM(78), SITE(78743)); less(t118624, get(o_57298, NM(78), SITE(78744)), 1); })); }); !truthy(t118627) ? t118627 : Value((({ Value t118626 = get(q2_57302, NM(78), SITE(78745)); (num(t118626) - num(get(o_57298, NM(78), SITE(78746)))); }) < 30.0)); });
}
// function 30272
Value w8643(const Call& c) { (void)c;     Value e_57348 = c[0]; Value n3_57349 = c[1]; Value l_57350 = c[2]; 
Value off3_57351 = (truthy(n3_57349) ? element(get(element(l_57350, 0.0), NM(468), SITE(78896)), 0.0) : Value(0.0)); Value a2_57352 = add(off3_57351, get(e_57348, NM(720), SITE(78897))); Value b_57353 = add(off3_57351, get(e_57348, NM(657), SITE(78898)));
return made(SHAPE(1414), {Value((num(a2_57352) - num(b_57353))), Value((num(add(a2_57352, b_57353)) / 2.0))});
}
// comes 31863
Value w8794(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_58197 = c[0]; Value secs2_58198 = c[1]; 
Value E2_58199 = add(({ Value t121048 = ({ const Value t121046 = self; ({ const Value t121047[] = {o_58197}; invoke(t121046, NM(2872), SITE(81180), t121047, uint32_t(1)); }); }); add(t121048, Value((num(get(o_58197, NM(59), SITE(81181))) / 2.0))); }), Value(10.0));
return ({ const Value t121049 = get(self, NM(210), SITE(81182)); ({ const Value t121050[] = {Value(function(w8795, "", 1, {o_58197, secs2_58198, E2_58199}, 2))}; invoke(t121049, NM(56), SITE(81183), t121050, uint32_t(1)); }); });
}
// cross 33109
Value w8841(const Call& c) { Globals& G = *now_; (void)c;     Value t_58605 = c[0]; 
return made(SHAPE(1442), {Value((-0.03)), listed({Value(0.2), Value((-0.22))}), listed({Value(0.24), Value((-0.26))}), Value((0.06 * num(({ const Value t122562[] = {Value((num(t_58605) * 0.6))}; call(G.sin2_1211, undefined, t122562, uint32_t(1)); }))))});
}
// crouch 33163
Value w8864(const Call& c) { Globals& G = *now_; (void)c;     Value t_58639 = c[0]; 
return made(SHAPE(1451), {Value(0.4), Value((-0.12)), Value(0.42), listed({Value((0.42 + (0.06 * num(({ const Value t122628[] = {Value((num(t_58639) * 5.0))}; call(G.sin2_1211, undefined, t122628, uint32_t(1)); }))))), Value((-0.3))}), listed({Value(0.2), Value((-0.34))}), listed({listed({Value(0.16), Value(0.0)}), listed({Value((-0.06)), Value(0.0)})}), Value(0.2)});
}
// aim 33238
Value w8902(const Call& c) { Globals& G = *now_; (void)c;     Value t_58689 = c[0]; 
return made(SHAPE(1464), {listed({Value(0.55), Value((-0.02))}), listed({Value(0.5), Value((-0.05))}), Value(0.06), listed({listed({Value(0.2), Value(0.0)}), listed({Value((-0.18)), Value(0.0)})}), Value((0.02 * num(({ const Value t122720[] = {Value((num(t_58689) * 3.0))}; call(G.sin2_1211, undefined, t122720, uint32_t(1)); }))))});
}
// itch 33291
Value w8940(const Call& c) { Globals& G = *now_; (void)c;     Value t_58727 = c[0]; 
return made(SHAPE(1477), {listed({Value((-0.14)), Value(((-0.44) + (0.03 * num(({ const Value t122775[] = {Value((num(t_58727) * 12.0))}; call(G.sin2_1211, undefined, t122775, uint32_t(1)); })))))}), G.E_1225, Value(1.0)});
}
// scare 37999
Value w9129(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value secs2_59404 = c[0]; 
(void)({ const Value t124115 = secs2_59404; set(self, NM(2902), t124115, SITE(83986)); t124115; });
return undefined;
}
// function 39274
Value w9202(const Call& c) { (void)c;     Value y_59797 = c[0]; 
return listed({listed({Value((-5.2)), y_59797}), listed({Value((-1.8)), y_59797})});
}
// roof 39282
Value w9203(const Call& c) { (void)c;     Value K_59799 = c[0]; Value i_59800 = c[1]; Value B13_59801 = c[2]; Value T5_59802 = c[3]; 
(void)({ const Value t125441 = B13_59801; ({ const Value t125442[] = {listed({listed({Value((-11.0)), Value(4.6)}), listed({Value((-11.0)), Value(5.1)}), listed({Value(11.0), Value(5.4)}), listed({Value(11.0), Value(4.9)})}), ({ const Value t125443 = T5_59802; ({ const Value t125444[] = {listed({Value(140.0), Value(122.0), Value(100.0)})}; invoke(t125443, NM(797), SITE(84670), t125444, uint32_t(1)); }); })}; invoke(t125441, NM(312), SITE(84671), t125442, uint32_t(2)); }); });
return undefined;
}
// paintOf2 39709
Value w9255(const Call& c) { (void)c;     Value K_60007 = c[0]; 
return Value(function(w9256, "", 1, {K_60007}, 2));
}
// function 40064
static Sleeper g9269(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_60056 = c.fn->held_()[0]; const Value c2_60072 = c.fn->held_()[1]; const Value v_60062 = c.fn->held_()[2];  
(void)({ const double t126386 = (truthy(({ const Value t126384 = S37_60056; ({ const Value t126385[] = {Value(0.6)}; invoke(t126384, NM(259), SITE(85631), t126385, uint32_t(1)); }); })) ? 1.0 : 0.0); set(c2_60072, NM(919), Value(t126386), SITE(85632)); t126386; });
(void)(co_await Each{({ const Value t126387 = S37_60056; ({ const Value t126388[] = {({ const Value t126389 = S37_60056; ({ const Value t126390[] = {Value(2.0), Value(5.0)}; invoke(t126389, NM(153), SITE(85633), t126390, uint32_t(2)); }); })}; invoke(t126387, NM(1004), SITE(85634), t126388, uint32_t(1)); }); })});
(void)({ const double t126391 = 0.0; set(c2_60072, NM(919), Value(t126391), SITE(85635)); t126391; });
if (truthy(({ const Value t126392 = S37_60056; ({ const Value t126393[] = {Value(0.5)}; invoke(t126392, NM(259), SITE(85636), t126393, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t126394 = c2_60072; ({ const Value t126395[] = {({ Value t126398 = get(c2_60072, NM(7), SITE(85637)); add(t126398, ({ const Value t126396 = S37_60056; ({ const Value t126397[] = {Value((-0.8)), Value(0.8)}; invoke(t126396, NM(153), SITE(85638), t126397, uint32_t(2)); }); })); }), get(c2_60072, NM(146), SITE(85639)), made(SHAPE(229), {Value((num(v_60062) * 0.6))})}; invoke(t126394, NM(1065), SITE(85640), t126395, uint32_t(3)); }); })});
}
co_return undefined;
}
Value w9269(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9269(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 44277
static Sleeper g9334(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_60238 = c[0]; 
Value a2_60239 = ({ const Value t127189 = S37_60238; ({ const Value t127190[] = {({ const Value t127191 = S37_60238; ({ const Value t127192[] = {TX(1257), TX(1020)}; invoke(t127191, NM(1066), SITE(86215), t127192, uint32_t(2)); }); }), ({ const Value t127193 = S37_60238; ({ const Value t127194[] = {TX(13), TX(9)}; invoke(t127193, NM(1066), SITE(86216), t127194, uint32_t(2)); }); })}; invoke(t127189, NM(1067), SITE(86217), t127190, uint32_t(2)); }); }); Value c2_60240 = ({ const Value t127195 = S37_60238; ({ const Value t127196[] = {TX(6997), ({ Value t127197 = get(a2_60239, NM(7), SITE(86218)); add(t127197, Value((num(get(a2_60239, NM(152), SITE(86219))) * 0.5))); }), Value((num(get(S37_60238, NM(146), SITE(86220))) - 0.05)), made(SHAPE(1003), {({ const Value t127198 = S37_60238; ({ const Value t127199[] = {Value(2.0), Value(3.0), Value(4.0)}; invoke(t127198, NM(1066), SITE(86221), t127199, uint32_t(3)); }); })})}; invoke(t127195, NM(688), SITE(86222), t127196, uint32_t(4)); }); });
(void)({ const double t127200 = 1.0; set(a2_60239, NM(677), Value(t127200), SITE(86223)); t127200; });
Value push_60241 = Value(function(w9335, "push", 1, {a2_60239, S37_60238, c2_60240}, 0));
(void)({ const Value t127201 = S37_60238; ({ const Value t127202[] = {TX(2146), Value((-24.0)), a2_60239}; invoke(t127201, NM(1051), SITE(86224), t127202, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t127203[] = {Value((num(get(get(S37_60238, NM(1074), SITE(86225)), NM(1008), SITE(86226))) - 0.8))}; call(push_60241, undefined, t127203, uint32_t(1)); })});
(void)(co_await Each{({ const Value t127204 = a2_60239; ({ const Value t127205[] = {TX(1023), Value(2.4)}; invoke(t127204, NM(1069), SITE(86227), t127205, uint32_t(2)); }); })});
(void)({ const bool t127206 = true; set(c2_60240, NM(1073), Value(t127206), SITE(86228)); t127206; });
(void)(co_await Each{({ const Value t127207 = a2_60239; invoke(t127207, NM(481), SITE(86229), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w9334(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9334(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 44483
static Sleeper g9349(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; const Value a2_60293 = c.fn->held_()[0]; const Value c2_60294 = c.fn->held_()[1];  
while (!truthy(get(a2_60293, NM(1073), SITE(86530)))) {
{
(void)({ const Value t127614 = ({ Value t127613 = get(a2_60293, NM(7), SITE(86531)); add(t127613, Value((num(get(a2_60293, NM(152), SITE(86532))) * 0.72))); }); set(c2_60294, NM(7), t127614, SITE(86533)); t127614; });
(void)({ const Value t127615 = get(a2_60293, NM(152), SITE(86534)); set(c2_60294, NM(152), t127615, SITE(86535)); t127615; });
(void)(co_await Rest{undefined});
}
}
(void)({ const bool t127616 = true; set(c2_60294, NM(1073), Value(t127616), SITE(86536)); t127616; });
co_return undefined;
}
Value w9349(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9349(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 44559
static Sleeper g9354(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; const Value a2_60308 = c.fn->held_()[0]; const Value b_60309 = c.fn->held_()[1];  
while (!truthy(get(a2_60308, NM(1073), SITE(86620)))) {
{
(void)({ const Value t127733 = ({ Value t127732 = get(a2_60308, NM(7), SITE(86621)); add(t127732, Value((num(get(a2_60308, NM(152), SITE(86622))) * 0.6))); }); set(b_60309, NM(7), t127733, SITE(86623)); t127733; });
(void)({ const Value t127734 = get(a2_60308, NM(152), SITE(86624)); set(b_60309, NM(152), t127734, SITE(86625)); t127734; });
(void)(co_await Rest{undefined});
}
}
(void)({ const bool t127735 = true; set(b_60309, NM(1073), Value(t127735), SITE(86626)); t127735; });
co_return undefined;
}
Value w9354(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9354(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 44896
static Sleeper g9385(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_60389 = c.fn->held_()[0]; const Value i_60402 = c.fn->held_()[1]; const Value n3_60393 = c.fn->held_()[2]; const bool walks2_60392 = truthy(c.fn->held_()[3]); const Value b_60401 = c.fn->held_()[4];  
(void)(co_await Each{({ const Value t128465 = S37_60389; ({ const Value t128466[] = {Value((num(i_60402) * 0.22))}; invoke(t128465, NM(1004), SITE(87117), t128466, uint32_t(1)); }); })});
Value X_60403 = ({ Value t128470 = ({ Value t128467 = get(S37_60389, NM(7), SITE(87118)); add(t128467, Value(((num(i_60402) - ((num(n3_60393) - 1.0) / 2.0)) * 0.8))); }); add(t128470, ({ const Value t128468 = S37_60389; ({ const Value t128469[] = {Value((-0.15)), Value(0.15)}; invoke(t128468, NM(153), SITE(87119), t128469, uint32_t(2)); }); })); });
if (walks2_60392) {
(void)(co_await Each{({ const Value t128471 = b_60401; ({ const Value t128472[] = {X_60403, get(b_60401, NM(146), SITE(87120)), made(SHAPE(229), {Value(0.8)})}; invoke(t128471, NM(1065), SITE(87121), t128472, uint32_t(3)); }); })});
} else {
(void)(co_await Each{({ const Value t128473 = b_60401; ({ const Value t128474[] = {X_60403, Value(0.0), made(SHAPE(302), {Value(true)})}; invoke(t128473, NM(1084), SITE(87122), t128474, uint32_t(3)); }); })});
}
co_return undefined;
}
Value w9385(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9385(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// siren 47369
Value w9656(const Call& c) { Globals& G = *now_; (void)c;     Value K_61532 = c[0]; Value a2_61533 = c[1]; Value x_61534 = c[2]; Value y_61535 = c[3]; Value m3_61536 = c[4]; 
Value P16_61537 = ({ const Value t131459[] = {K_61532, a2_61533, x_61534, y_61535, m3_61536}; call(G.pen2_1573, undefined, t131459, uint32_t(5)); }); bool b_61538 = (Jmod((num(get(K_61532, NM(161), SITE(89463))) * 3.0), 1.0) < 0.5);
for (Walk t131460(listed({listed({Value((-0.25)), listed({Value(76.0), Value(141.0), Value(255.0)})}), listed({Value(0.25), (b_61538 ? listed({Value(255.0), Value(60.0), Value(50.0)}) : listed({Value(76.0), Value(141.0), Value(255.0)}))})})); t131460.next();) { const Value t131461 = listOf(t131460.now()); Value d_61539 = element(t131461, 0.0); Value q2_61540 = element(t131461, 1.0);
{
(void)({ const Value t131462 = P16_61537; ({ const Value t131463[] = {d_61539, ({ const Value t131464 = get(a2_61533, NM(209), SITE(89464)); truthy(t131464) ? t131464 : Value(1.55); }), Value(0.5), ({ const Value t131465 = K_61532; ({ const Value t131466[] = {q2_61540, Value(((less(d_61539, Value(0.0), 1) == b_61538) ? 0.3 : 0.08))}; invoke(t131465, NM(268), SITE(89465), t131466, uint32_t(2)); }); }), Value(false)}; invoke(t131462, NM(267), SITE(89466), t131463, uint32_t(5)); }); });
(void)({ const Value t131467 = P16_61537; ({ const Value t131468[] = {d_61539, ({ const Value t131469 = get(a2_61533, NM(209), SITE(89467)); truthy(t131469) ? t131469 : Value(1.55); }), Value(0.09), ({ const Value t131470 = K_61532; ({ const Value t131471[] = {q2_61540, Value(((less(d_61539, Value(0.0), 1) == b_61538) ? 1.0 : 0.4))}; invoke(t131470, NM(268), SITE(89468), t131471, uint32_t(2)); }); }), Value(false)}; invoke(t131467, NM(267), SITE(89469), t131468, uint32_t(5)); }); });
}
}
return undefined;
}
// tins 49071
Value w9792(const Call& c) { Globals& G = *now_; (void)c;      
return G.tins_1830;
}
// function 49192
Value w9814(const Call& c) { (void)c;     Value i_61957 = c[0]; 
return Value((equal(get(i_61957, NM(57), SITE(90437)), TX(41)) || (equal(get(i_61957, NM(57), SITE(90438)), TX(42)) && ({ Value t132615 = get(i_61957, NM(144), SITE(90439)); !equal(t132615, ({ 0.0; undefined; })); }))));
}
// nlc 50286
Value w9973(const Call& c) { Globals& G = *now_; (void)c;     Value s2_63061 = c[0]; Value ph_63062 = c[1]; 
Value s0_63063 = ({ const Value t134295[] = {s2_63061, Value(7.0)}; call(G.hash_260, undefined, t134295, uint32_t(2)); }); Value s1_63064 = ({ const Value t134296[] = {s2_63061, Value(8.0)}; call(G.hash_260, undefined, t134296, uint32_t(2)); });
return Value(function(w9974, "", 3, {s0_63063, s1_63064, ph_63062}, 2));
}
// function 50785
Value w9987(const Call& c) { (void)c;     const Value t134360 = listOf(c[0]); Value z_63106 = element(t134360, 0.0); Value gap3_63107 = element(t134360, 1.0); Value share9_63108 = element(t134360, 2.0); Value i_63109 = c[1]; 
return made(SHAPE(1598), {TX(7108), z_63106, gap3_63107, listed({Value((420.0 + (num(z_63106) * 0.12))), Value((900.0 + (num(z_63106) * 0.22)))}), Value(0.34), listed({Value(260.0), Value(560.0)}), share9_63108, Value(0.0), Value(0.74), Value(1.7), i_63109});
}
// ink 51123
Value w10008(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_63205 = c[0]; 
const Value t134747 = get(q2_63205, NM(247), SITE(91359)); needObject(t134747); Value L3_63206 = get(t134747, NM(198), SITE(91360)); Value X_63207 = get(t134747, NM(122), SITE(91361)); Value t_63208 = get(t134747, NM(160), SITE(91362)); Value lay3_63209 = get(t134747, NM(1232), SITE(91363)); Value K_63210 = get(t134747, NM(1133), SITE(91364)); Value grim_63211 = get(t134747, NM(1240), SITE(91365)); Value haze2_63212 = get(t134747, NM(398), SITE(91366)); Value k_63213 = get(q2_63205, NM(992), SITE(91367)); Value el2_63214 = get(L3_63206, NM(355), SITE(91368)); const Value t134750 = listOf(({ const Value t134748 = L3_63206; ({ const Value t134749[] = {X_63207, Value((std::atan(num(t_63208)) / G.RAD4_1688)), lay3_63209}; invoke(t134748, NM(213), SITE(91369), t134749, uint32_t(3)); }); })); Value under14_63215 = element(t134750, 0.0); Value rim4_63216 = element(t134750, 1.0); Value sky2_63217 = ({ const Value t134751 = L3_63206; ({ const Value t134752[] = {X_63207, Value((std::atan(num(t_63208)) / G.RAD4_1688))}; invoke(t134751, NM(352), SITE(91370), t134752, uint32_t(2)); }); }); const Value t134753 = K_63210; needObject(t134753); Value mixc17_63218 = get(t134753, NM(269), SITE(91371)); double cover3_63219 = ({ Value t134759 = ({ const Value t134754 = get(get(K_63210, NM(158), SITE(91372)), NM(213), SITE(91373)); truthy(t134754) ? t134754 : Value(0.0); }); (num(t134759) * (1.0 - (0.5 * num(({ const Value t134755[] = {({ Value t134757; t134757 = ({ const Value t134758 = get(self, NM(129), SITE(91374)); if (t134758.none()) goto L134756; get(t134758, NM(134), SITE(91375)); }); L134756: t134757; })}; call(G.openOf_1684, undefined, t134755, uint32_t(1)); }))))); }); Value deck4_63220 = ({ const Value t134760[] = {Value(cover3_63219), Value(0.55), Value(1.0)}; call(G.ease_259, undefined, t134760, uint32_t(3)); });
(void)({ Value t134762 = get(self, NM(2951), SITE(91377)); ({ const Value t134761 = get(L3_63206, NM(153), SITE(91376)); set(t134762, NM(153), t134761, SITE(91378)); t134761; }); });
double sun_63221 = ({ double t134766 = ({ double t134765 = ({ Value t134764 = ({ const Value t134763[] = {el2_63214, Value(1.0), Value(15.0)}; call(G.ease_259, undefined, t134763, uint32_t(3)); }); (num(t134764) * (1.0 - num(get(L3_63206, NM(1187), SITE(91379))))); }); (t134765 * (1.0 - (0.62 * num(deck4_63220)))); }); (t134766 * (1.0 - (0.6 * num(grim_63211)))); }); double low9_63222 = ({ Value t134769 = ({ const Value t134767[] = {el2_63214, Value((-9.0)), Value((-2.0))}; call(G.ease_259, undefined, t134767, uint32_t(3)); }); (num(t134769) * (1.0 - num(({ const Value t134768[] = {el2_63214, Value(5.0), Value(16.0)}; call(G.ease_259, undefined, t134768, uint32_t(3)); })))); });
Value lit7_63223 = ({ const Value t134770[] = {rim4_63216, listed({Value(238.0), Value(240.0), Value(238.0)}), Value((num(get(k_63213, NM(363), SITE(91380))) * sun_63221))}; call(mixc17_63218, undefined, t134770, uint32_t(3)); }); Value shade8_63224 = ({ const Value t134771[] = {({ const Value t134772[] = {under14_63215, sky2_63217, Value(0.35)}; call(mixc17_63218, undefined, t134772, uint32_t(3)); }), listed({Value(86.0), Value(104.0), Value(124.0)}), Value(({ double t134773 = ((0.34 * num(get(L3_63206, NM(298), SITE(91381)))) * (1.0 - low9_63222)); (t134773 * (equal(k_63213, get(G.LOOK5_1702, NM(2961), SITE(91382))) ? 0.3 : 1.0)); }))}; call(mixc17_63218, undefined, t134771, uint32_t(3)); }); Value mid5_63225 = ({ const Value t134774[] = {under14_63215, lit7_63223, Value(0.52)}; call(mixc17_63218, undefined, t134774, uint32_t(3)); });
if ((less(get(L3_63206, NM(357), SITE(91383)), Value(0.0), 1) && !equal(k_63213, get(G.LOOK5_1702, NM(2961), SITE(91384))))) {
(void)(shade8_63224 = ({ const Value t134775[] = {shade8_63224, get(L3_63206, NM(79), SITE(91385)), Value((0.42 * num(get(L3_63206, NM(357), SITE(91386)))))}; call(mixc17_63218, undefined, t134775, uint32_t(3)); }));
}
if (less(grim_63211, Value(0.0), 1)) {
{
(void)(shade8_63224 = ({ const Value t134776[] = {shade8_63224, ({ const Value t134777[] = {get(L3_63206, NM(79), SITE(91387)), get(L3_63206, NM(13), SITE(91388)), Value(0.5)}; call(mixc17_63218, undefined, t134777, uint32_t(3)); }), Value((0.62 * num(grim_63211)))}; call(mixc17_63218, undefined, t134776, uint32_t(3)); }));
(void)(mid5_63225 = ({ const Value t134778[] = {mid5_63225, shade8_63224, Value((0.55 * num(grim_63211)))}; call(mixc17_63218, undefined, t134778, uint32_t(3)); }));
(void)(lit7_63223 = ({ const Value t134779[] = {lit7_63223, mid5_63225, Value((0.3 * num(grim_63211)))}; call(mixc17_63218, undefined, t134779, uint32_t(3)); }));
}
}
if (equal(get(q2_63205, NM(57), SITE(91389)), TX(1704))) {
{
(void)(shade8_63224 = listed({Value(84.0), Value(142.0), Value(204.0)}));
(void)(mid5_63225 = listed({Value(150.0), Value(204.0), Value(238.0)}));
(void)(lit7_63223 = listed({Value(232.0), Value(246.0), Value(252.0)}));
}
}
if (equal(get(q2_63205, NM(57), SITE(91390)), TX(1695))) {
{
Value base10_63238 = ({ const Value t134780[] = {({ const Value t134781[] = {get(L3_63206, NM(308), SITE(91391)), get(L3_63206, NM(368), SITE(91392)), Value((0.4 * (1.0 - num(({ const Value t134782[] = {el2_63214, Value((-2.0)), Value(5.0)}; call(G.ease_259, undefined, t134782, uint32_t(3)); })))))}; call(mixc17_63218, undefined, t134781, uint32_t(3)); }), listed({Value(222.0), Value(228.0), Value(234.0)}), Value((0.3 + (0.22 * num(get(L3_63206, NM(298), SITE(91393))))))}; call(mixc17_63218, undefined, t134780, uint32_t(3)); });
(void)(shade8_63224 = ({ const Value t134783[] = {base10_63238, get(L3_63206, NM(368), SITE(91394)), Value(0.35)}; call(mixc17_63218, undefined, t134783, uint32_t(3)); }));
(void)(mid5_63225 = base10_63238);
(void)(lit7_63223 = ({ const Value t134784[] = {base10_63238, rim4_63216, Value(0.3)}; call(mixc17_63218, undefined, t134784, uint32_t(3)); }));
}
}
if ((equal(k_63213, get(G.LOOK5_1702, NM(1704), SITE(91395))) && equal(lay3_63209, Value(0.0)))) {
{
double gone2_63239 = ({ Value t134787 = ({ const Value t134785[] = {Value((-num(el2_63214))), Value(0.3), Value(2.2)}; call(G.ease_259, undefined, t134785, uint32_t(3)); }); (num(t134787) * (1.0 - num(({ const Value t134786[] = {Value((-num(el2_63214))), Value(6.0), Value(10.0)}; call(G.ease_259, undefined, t134786, uint32_t(3)); })))); }); Value blue2_63240 = ({ const Value t134788[] = {({ const Value t134789[] = {sky2_63217, get(L3_63206, NM(13), SITE(91396)), Value(0.55)}; call(mixc17_63218, undefined, t134789, uint32_t(3)); }), listed({Value(46.0), Value(56.0), Value(76.0)}), Value(0.5)}; call(mixc17_63218, undefined, t134788, uint32_t(3)); });
if ((gone2_63239 > 0.0)) {
{
(void)(shade8_63224 = ({ const Value t134790[] = {shade8_63224, blue2_63240, Value((0.82 * gone2_63239))}; call(mixc17_63218, undefined, t134790, uint32_t(3)); }));
(void)(mid5_63225 = ({ const Value t134791[] = {mid5_63225, blue2_63240, Value((0.7 * gone2_63239))}; call(mixc17_63218, undefined, t134791, uint32_t(3)); }));
(void)(lit7_63223 = ({ const Value t134792[] = {lit7_63223, blue2_63240, Value((0.34 * gone2_63239))}; call(mixc17_63218, undefined, t134792, uint32_t(3)); }));
}
}
}
}
if (equal(k_63213, get(G.LOOK5_1702, NM(2962), SITE(91397)))) {
{
double dusk5_63241 = (low9_63222 * (1.0 - num(get(L3_63206, NM(357), SITE(91398)))));
(void)(shade8_63224 = ({ const Value t134793[] = {({ const Value t134794[] = {sky2_63217, get(L3_63206, NM(13), SITE(91399)), Value(0.5)}; call(mixc17_63218, undefined, t134794, uint32_t(3)); }), ({ const Value t134795[] = {listed({Value(84.0), Value(94.0), Value(108.0)}), listed({Value(42.0), Value(51.0), Value(64.0)}), Value(Jmax(num(grim_63211), num(({ const Value t134796[] = {({ const Value t134797 = get(get(K_63210, NM(158), SITE(91400)), NM(141), SITE(91401)); truthy(t134797) ? t134797 : Value(0.0); }), Value(0.02), Value(0.4)}; call(G.ease_259, undefined, t134796, uint32_t(3)); }))))}; call(mixc17_63218, undefined, t134795, uint32_t(3)); }), Value(({ double t134799 = ((0.84 * num(get(L3_63206, NM(298), SITE(91402)))) * (1.0 - (0.35 * dusk5_63241))); (t134799 * (1.0 - (0.55 * num(({ const Value t134798 = get(L3_63206, NM(278), SITE(91403)); truthy(t134798) ? t134798 : Value(0.0); }))))); }))}; call(mixc17_63218, undefined, t134793, uint32_t(3)); }));
if ((dusk5_63241 > 0.0)) {
(void)(shade8_63224 = ({ const Value t134800[] = {shade8_63224, ({ const Value t134801[] = {get(L3_63206, NM(13), SITE(91404)), listed({Value(44.0), Value(50.0), Value(66.0)}), Value(0.6)}; call(mixc17_63218, undefined, t134801, uint32_t(3)); }), Value((0.7 * dusk5_63241))}; call(mixc17_63218, undefined, t134800, uint32_t(3)); }));
}
if (less(get(L3_63206, NM(357), SITE(91405)), Value(0.0), 1)) {
(void)(shade8_63224 = ({ const Value t134802[] = {shade8_63224, get(L3_63206, NM(79), SITE(91406)), Value((0.5 * num(get(L3_63206, NM(357), SITE(91407)))))}; call(mixc17_63218, undefined, t134802, uint32_t(3)); }));
}
(void)(lit7_63223 = ({ const Value t134803[] = {rim4_63216, listed({Value(222.0), Value(227.0), Value(230.0)}), Value(((0.72 * num(get(L3_63206, NM(298), SITE(91408)))) * (1.0 - dusk5_63241)))}; call(mixc17_63218, undefined, t134803, uint32_t(3)); }));
(void)(mid5_63225 = ({ const Value t134804[] = {shade8_63224, lit7_63223, Value(0.36)}; call(mixc17_63218, undefined, t134804, uint32_t(3)); }));
if (less(grim_63211, Value(0.0), 1)) {
{
(void)(mid5_63225 = ({ const Value t134805[] = {mid5_63225, shade8_63224, Value((0.4 * num(grim_63211)))}; call(mixc17_63218, undefined, t134805, uint32_t(3)); }));
(void)(lit7_63223 = ({ const Value t134806[] = {lit7_63223, mid5_63225, Value((0.55 * num(grim_63211)))}; call(mixc17_63218, undefined, t134806, uint32_t(3)); }));
}
}
}
}
if (equal(k_63213, get(G.LOOK5_1702, NM(1209), SITE(91409)))) {
{
Value dark5_63242 = ({ const Value t134807[] = {({ const Value t134808[] = {sky2_63217, get(L3_63206, NM(13), SITE(91410)), Value(0.5)}; call(mixc17_63218, undefined, t134808, uint32_t(3)); }), listed({Value(58.0), Value(70.0), Value(84.0)}), Value(((0.7 * num(get(L3_63206, NM(298), SITE(91411)))) * (1.0 - (0.5 * low9_63222))))}; call(mixc17_63218, undefined, t134807, uint32_t(3)); });
(void)(shade8_63224 = (less(get(L3_63206, NM(357), SITE(91414)), Value(0.0), 1) ? ({ const Value t134809[] = {dark5_63242, get(L3_63206, NM(79), SITE(91412)), Value((0.5 * num(get(L3_63206, NM(357), SITE(91413)))))}; call(mixc17_63218, undefined, t134809, uint32_t(3)); }) : dark5_63242));
(void)(mid5_63225 = ({ const Value t134810[] = {shade8_63224, sky2_63217, Value(0.42)}; call(mixc17_63218, undefined, t134810, uint32_t(3)); }));
(void)(lit7_63223 = ({ const Value t134811[] = {sky2_63217, rim4_63216, Value((0.25 * num(get(L3_63206, NM(298), SITE(91415)))))}; call(mixc17_63218, undefined, t134811, uint32_t(3)); }));
}
}
if ((less(haze2_63212, Value(0.0), 1) && !equal(get(q2_63205, NM(57), SITE(91416)), TX(1704)))) {
{
(void)(shade8_63224 = ({ const Value t134812[] = {shade8_63224, sky2_63217, haze2_63212}; call(mixc17_63218, undefined, t134812, uint32_t(3)); }));
(void)(mid5_63225 = ({ const Value t134813[] = {mid5_63225, sky2_63217, haze2_63212}; call(mixc17_63218, undefined, t134813, uint32_t(3)); }));
(void)(lit7_63223 = ({ const Value t134814[] = {lit7_63223, sky2_63217, Value((num(haze2_63212) * 0.8))}; call(mixc17_63218, undefined, t134814, uint32_t(3)); }));
}
}
Value T5_63226 = get(self, NM(2954), SITE(91417)); double crisp_63227 = (sun_63221 * (equal(k_63213, get(G.LOOK5_1702, NM(1704), SITE(91420))) ? 0.55 : (equal(k_63213, get(G.LOOK5_1702, NM(635), SITE(91419))) ? 0.7 : (equal(k_63213, get(G.LOOK5_1702, NM(1206), SITE(91418))) ? 0.45 : 0.0))));
{ double i_63243 = 0.0;
for (; (i_63243 < 256.0); (i_63243 = (i_63243 + 1.0))) {
{
double u_63244 = (i_63243 / 255.0);
(void)(u_63244 = ({ double t134818 = u_63244; (t134818 + ((({ Value t134817 = ({ const Value t134816[] = {Value(u_63244), Value(0.16), Value(0.72)}; call(G.ease_259, undefined, t134816, uint32_t(3)); }); (num(t134817) - u_63244); }) * 0.85) * crisp_63227)); }));
double a2_63245 = ((u_63244 < 0.5) ? (u_63244 * 2.0) : ((u_63244 * 2.0) - 1.0)); Value p_63246 = ((u_63244 < 0.5) ? shade8_63224 : mid5_63225); Value r_63247 = ((u_63244 < 0.5) ? mid5_63225 : lit7_63223);
{ double e2_63248 = 0.0;
for (; (e2_63248 < 3.0); (e2_63248 = (e2_63248 + 1.0))) {
(void)({ double t134824 = ({ double t134822 = (i_63243 * 3.0); (t134822 + e2_63248); }); ({ const Value t134823 = ({ Value t134821 = element(p_63246, e2_63248); add(t134821, Value((({ Value t134820 = element(r_63247, e2_63248); (num(t134820) - num(element(p_63246, e2_63248))); }) * a2_63245))); }); put(T5_63226, Value(t134824), t134823); t134823; }); });
} }
}
} }
Value o_63228 = ((less(get(L3_63206, NM(357), SITE(91425)), Value(0.6), 1) && less(get(L3_63206, NM(356), SITE(91426)), Value(0.05), 1)) ? get(get(K_63210, NM(352), SITE(91421)), NM(356), SITE(91422)) : get(get(K_63210, NM(352), SITE(91423)), NM(297), SITE(91424))); double e_63229 = Jmax((-0.12), num(get(o_63228, NM(355), SITE(91427)))); double d_63230 = ({ double t134826 = ({ Value t134825 = get(o_63228, NM(358), SITE(91428)); (num(t134825) - num(get(K_63210, NM(353), SITE(91429)))); }); (t134826 - num((truthy(get(get(K_63210, NM(159), SITE(91430)), NM(15), SITE(91431))) ? X_63207 : Value(std::atan(num(X_63207)))))); }); double up6_63231 = std::sin(e_63229); Value fire4_63232 = (truthy(get(L3_63206, NM(1244), SITE(91433))) ? element(get(L3_63206, NM(1244), SITE(91432)), lay3_63209) : Value(0.0));
double lx2_63233 = ((std::sin(d_63230) * std::cos(e_63229)) * 1.1); double ly2_63234 = ({ double t134829 = ((up6_63231 * 1.15) + (0.24 * (1.0 - num(fire4_63232)))); (t134829 - ({ double t134828 = (0.1 * num(fire4_63232)); (t134828 * (1.0 - num(({ const Value t134827[] = {el2_63214, Value((-1.0)), Value(3.0)}; call(G.ease_259, undefined, t134827, uint32_t(3)); })))); })); }); double lz_63235 = Jmax(0.22, (0.34 - (0.5 * std::cos(d_63230))));
double l_63236 = ({ const double t134830 = Jhypot({lx2_63233, ly2_63234, lz_63235}); truthy(t134830) ? t134830 : 1.0; }); double flat11_63237 = (1.0 - (0.5 * num(deck4_63220)));
(void)({ const Value t134839 = made(SHAPE(1607), {({ const Value t134831 = get(get(q2_63205, NM(247), SITE(91434)), NM(306), SITE(91435)); !t134831.none() ? t134831 : Value(0.4); }), Value((lx2_63233 / l_63236)), Value((ly2_63234 / l_63236)), Value((lz_63235 / l_63236)), Value(({ Value t134833 = get(k_63213, NM(133), SITE(91436)); (num(t134833) * num(({ const Value t134832[] = {Value(1.0), Value(0.55), fire4_63232}; call(G.mix3_257, undefined, t134832, uint32_t(3)); }))); })), Value(({ Value t134834 = get(k_63213, NM(1184), SITE(91437)); (num(t134834) - (0.1 * num(grim_63211))); })), Value(({ double t134837 = (num(get(k_63213, NM(793), SITE(91438))) * flat11_63237); (t134837 * num(({ const Value t134835[] = {Value(0.45), Value(1.0), Value(({ Value t134836 = get(L3_63206, NM(298), SITE(91439)); Jmax(num(t134836), num(get(L3_63206, NM(356), SITE(91440)))); }))}; call(G.mix3_257, undefined, t134835, uint32_t(3)); }))); })), Value(({ double t134838 = (num(get(k_63213, NM(233), SITE(91441))) * (0.3 + (0.7 * Jmax(0.0, std::cos(d_63230))))); (t134838 * (1.0 - num(deck4_63220))); }))}); set(self, NM(1779), t134839, SITE(91442)); t134839; });
return undefined;
}
// ducks 53107
Value w10138(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_63871 = c[0]; Value q2_63872 = c[1]; 
if (less(({ const Value t137148[] = {get(get(self, NM(4), SITE(93356)), NM(144), SITE(93357)), Value(1350.0), Value(Jround(num(get(q2_63872, NM(78), SITE(93358)))))}; call(G.hash_260, undefined, t137148, uint32_t(3)); }), Value(0.4), 1)) {
return undefined;
}
const Value t137149 = K_63871; needObject(t137149); Value c2_63873 = get(t137149, NM(167), SITE(93359)); Value time_63874 = get(t137149, NM(161), SITE(93360)); double z_63875 = 33.4; double m3_63876 = ({ Value t137150 = get(K_63871, NM(208), SITE(93361)); (num(t137150) / num(add(Value(z_63875), get(K_63871, NM(319), SITE(93362))))); }); double W9_63877 = ({ Value t137151 = get(q2_63872, NM(80), SITE(93363)); (num(t137151) - num(get(q2_63872, NM(139), SITE(93364)))); }); double A3_63878 = ({ Value t137154 = ({ const Value t137152[] = {Value(W9_63877), Value(14.0), Value(24.0)}; call(G.ease_259, undefined, t137152, uint32_t(3)); }); (num(t137154) * num(({ const Value t137153[] = {get(get(get(get(self, NM(4), SITE(93365)), NM(442), SITE(93366)), NM(397), SITE(93367)), NM(287), SITE(93368)), Value(3.0), Value(8.0)}; call(G.ease_259, undefined, t137153, uint32_t(3)); }))); });
if ((A3_63878 < 0.02)) {
return undefined;
}
Value was_63879 = get(c2_63873, NM(30), SITE(93369));
(void)({ const double t137155 = (num(was_63879) * A3_63878); set(c2_63873, NM(30), Value(t137155), SITE(93370)); t137155; });
double T5_63880 = (W9_63877 / 0.55); double u_63881 = Jmod(num(({ double t137157 = (num(time_63874) / T5_63880); add(Value(t137157), ({ const Value t137156[] = {Value(double(i32(num(get(q2_63872, NM(78), SITE(93371)))) | i32(0.0))), Value(5.0)}; call(G.hash_260, undefined, t137156, uint32_t(2)); })); })), 2.0); double dir_63882 = ((u_63881 < 1.0) ? 1.0 : (-1.0)); Value X_63883 = add(add(get(q2_63872, NM(139), SITE(93372)), Value(5.0)), Value(((W9_63877 - 10.0) * ((u_63881 < 1.0) ? u_63881 : (2.0 - u_63881)))));
(void)({ const Value t137158 = get(K_63871, NM(274), SITE(93373)); set(c2_63873, NM(185), t137158, SITE(93374)); t137158; });
(void)({ const Value t137160 = ({ const Value t137159 = TX(109); set(c2_63873, NM(184), t137159, SITE(93375)); t137159; }); set(c2_63873, NM(183), t137160, SITE(93376)); t137160; });
{ double i_63884 = 0.0;
for (; (i_63884 < 6.0); (i_63884 = (i_63884 + 1.0))) {
{
double k_63885 = (truthy(i_63884) ? 0.5 : 1.0); Value x_63886 = ({ const Value t137162 = K_63871; ({ const Value t137163[] = {Value((num(X_63883) - (dir_63882 * (truthy(i_63884) ? (0.7 + (i_63884 * 0.62)) : 0.0)))), Value(z_63875)}; invoke(t137162, NM(328), SITE(93377), t137163, uint32_t(2)); }); }); Value y_63887 = ({ Value t137167 = ({ const Value t137164 = K_63871; ({ const Value t137165[] = {get(q2_63872, NM(13), SITE(93378)), Value(z_63875)}; invoke(t137164, NM(329), SITE(93379), t137165, uint32_t(2)); }); }); add(t137167, Value((0.5 * std::sin(({ double t137166 = (num(time_63874) * 2.4); (t137166 + i_63884); }))))); });
if ((less(x_63886, Value((num(get(get(K_63871, NM(84), SITE(93380)), NM(7), SITE(93381))) - 10.0)), 0) || less(x_63886, add(get(K_63871, NM(332), SITE(93382)), Value(10.0)), 1))) {
continue;
}
(void)({ const Value t137168 = c2_63873; invoke(t137168, NM(35), SITE(93383), nullptr, uint32_t(0)); });
(void)({ const Value t137169 = c2_63873; ({ const Value t137170[] = {x_63886, y_63887}; invoke(t137169, NM(207), SITE(93384), t137170, uint32_t(2)); }); });
(void)({ const Value t137171 = c2_63873; ({ const Value t137172[] = {Value((((dir_63882 * m3_63876) * k_63885) * 1.35)), Value((((-m3_63876) * k_63885) * 1.35))}; invoke(t137171, NM(182), SITE(93385), t137172, uint32_t(2)); }); });
(void)({ const double t137173 = ((0.7 / m3_63876) / k_63885); set(c2_63873, NM(189), Value(t137173), SITE(93386)); t137173; });
(void)({ const Value t137176 = ({ const Value t137174 = self; ({ const Value t137175[] = {K_63871, Value(z_63875), (truthy(i_63884) ? listed({Value(206.0), Value(178.0), Value(84.0)}) : listed({Value(122.0), Value(92.0), Value(62.0)}))}; invoke(t137174, NM(302), SITE(93387), t137175, uint32_t(3)); }); }); set(c2_63873, NM(27), t137176, SITE(93388)); t137176; });
(void)({ const Value t137177 = c2_63873; invoke(t137177, NM(186), SITE(93389), nullptr, uint32_t(0)); });
(void)({ const Value t137178 = c2_63873; ({ const Value t137179[] = {Value((-0.32)), Value(0.16)}; invoke(t137178, NM(193), SITE(93390), t137179, uint32_t(2)); }); });
(void)({ const Value t137180 = c2_63873; ({ const Value t137181[] = {Value((-0.2)), Value((-0.02)), Value(0.06), Value(0.0)}; invoke(t137180, NM(248), SITE(93391), t137181, uint32_t(4)); }); });
(void)({ const Value t137182 = c2_63873; ({ const Value t137183[] = {Value(0.24), Value(0.02), Value(0.22), Value(0.16)}; invoke(t137182, NM(248), SITE(93392), t137183, uint32_t(4)); }); });
(void)({ const Value t137184 = c2_63873; ({ const Value t137185[] = {Value(0.2), Value(0.3)}; invoke(t137184, NM(192), SITE(93393), t137185, uint32_t(2)); }); });
(void)({ const Value t137186 = c2_63873; ({ const Value t137187[] = {Value(0.3), Value(0.42), Value(0.18), Value(0.46)}; invoke(t137186, NM(248), SITE(93394), t137187, uint32_t(4)); }); });
(void)({ const Value t137188 = c2_63873; ({ const Value t137189[] = {Value(0.06), Value(0.46), Value(0.08), Value(0.32)}; invoke(t137188, NM(248), SITE(93395), t137189, uint32_t(4)); }); });
(void)({ const Value t137190 = c2_63873; ({ const Value t137191[] = {Value(0.06), Value(0.2)}; invoke(t137190, NM(192), SITE(93396), t137191, uint32_t(2)); }); });
(void)({ const Value t137192 = c2_63873; ({ const Value t137193[] = {Value((-0.1)), Value(0.22), Value((-0.32)), Value(0.16)}; invoke(t137192, NM(248), SITE(93397), t137193, uint32_t(4)); }); });
(void)({ const Value t137194 = c2_63873; invoke(t137194, NM(191), SITE(93398), nullptr, uint32_t(0)); });
(void)({ const Value t137195 = c2_63873; invoke(t137195, NM(188), SITE(93399), nullptr, uint32_t(0)); });
(void)({ const Value t137196 = c2_63873; invoke(t137196, NM(190), SITE(93400), nullptr, uint32_t(0)); });
(void)({ const Value t137199 = ({ const Value t137197 = self; ({ const Value t137198[] = {K_63871, Value(z_63875), listed({Value(214.0), Value(150.0), Value(50.0)})}; invoke(t137197, NM(302), SITE(93401), t137198, uint32_t(3)); }); }); set(c2_63873, NM(27), t137199, SITE(93402)); t137199; });
(void)({ const Value t137200 = c2_63873; invoke(t137200, NM(186), SITE(93403), nullptr, uint32_t(0)); });
(void)({ const Value t137201 = c2_63873; ({ const Value t137202[] = {Value(0.23), Value(0.42)}; invoke(t137201, NM(193), SITE(93404), t137202, uint32_t(2)); }); });
(void)({ const Value t137203 = c2_63873; ({ const Value t137204[] = {Value(0.37), Value(0.38)}; invoke(t137203, NM(192), SITE(93405), t137204, uint32_t(2)); }); });
(void)({ const Value t137205 = c2_63873; ({ const Value t137206[] = {Value(0.23), Value(0.36)}; invoke(t137205, NM(192), SITE(93406), t137206, uint32_t(2)); }); });
(void)({ const Value t137207 = c2_63873; invoke(t137207, NM(188), SITE(93407), nullptr, uint32_t(0)); });
(void)({ const Value t137208 = c2_63873; invoke(t137208, NM(40), SITE(93408), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t137209 = was_63879; set(c2_63873, NM(30), t137209, SITE(93409)); t137209; });
return undefined;
}
// clamp8 54171
Value w10214(const Call& c) { (void)c;     Value x_64851 = c[0]; Value t138883 = c[1]; if (t138883.undef()) t138883 = Value(0.0); Value a2_64852 = t138883; Value t138884 = c[2]; if (t138884.undef()) t138884 = Value(1.0); Value b_64853 = t138884; 
return (less(x_64851, a2_64852, 0) ? a2_64852 : (less(x_64851, b_64853, 1) ? b_64853 : x_64851));
}
// mix6 54172
Value w10215(const Call& c) { (void)c;     Value a2_64854 = c[0]; Value b_64855 = c[1]; Value u_64856 = c[2]; 
return add(a2_64854, Value(((num(b_64855) - num(a2_64854)) * num(u_64856))));
}
// car 54366
Value w10239(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_64963 = c[0]; Value a2_64964 = c[1]; Value b_64965 = c[2]; Value s2_64966 = c[3]; Value t139040 = c[4]; if (t139040.undef()) t139040 = Value(object()); Value o_64967 = t139040; 
Value x_64968 = get(self, NM(7), SITE(94939));
(void)({ const Value t139041 = x_64968; invoke(t139041, NM(35), SITE(94940), nullptr, uint32_t(0)); });
(void)({ const Value t139042 = x_64968; ({ const Value t139043[] = {a2_64964, b_64965}; invoke(t139042, NM(207), SITE(94941), t139043, uint32_t(2)); }); });
(void)({ const Value t139044 = x_64968; ({ const Value t139045[] = {Value((1.0 / num(get(self, NM(87), SITE(94942))))), Value(((-1.0) / num(get(self, NM(87), SITE(94943)))))}; invoke(t139044, NM(182), SITE(94944), t139045, uint32_t(2)); }); });
(void)({ double t139049 = (num(get(self, NM(87), SITE(94945))) * num(s2_64966)); f627(x_64968, i_64963, Value(0.0), Value(0.0), Value(t139049), ({ Obj* t139046 = object(3); t139046->put(NM(680), Value(false)); copyInto(t139046, o_64967); copyInto(t139046, (({ Value t139048 = get(o_64967, NM(1163), SITE(94947)); !equal(t139048, ({ 0.0; undefined; })); }) ? made(SHAPE(1629), {({ const Value t139047[] = {i_64963, get(o_64967, NM(1163), SITE(94946))}; call(G.paintOf_938, undefined, t139047, uint32_t(2)); })}) : Value(object()))); Value{t139046}; })); });
(void)({ const Value t139050 = x_64968; invoke(t139050, NM(40), SITE(94948), nullptr, uint32_t(0)); });
return undefined;
}
// stand2 54457
Value w10251(const Call& c) { Globals& G = *now_; (void)c;     Value p_65011 = c[0]; Value t139163 = c[1]; if (t139163.undef()) t139163 = Value(0.36); Value h4_65012 = t139163; 
(void)({ const Value t139164 = p_65011; ({ const Value t139165[] = {listed({listed({Value((-0.135)), Value(0.0)}), listed({Value(0.135), Value(0.0)}), listed({Value(0.045), Value(0.2)}), listed({Value((-0.045)), Value(0.2)})}), TX(7155)}; invoke(t139164, NM(259), SITE(95021), t139165, uint32_t(2)); }); });
(void)({ const Value t139166 = p_65011; ({ const Value t139167[] = {listed({listed({Value((-0.075)), Value(0.03)}), listed({Value(0.075), Value(0.03)}), listed({Value(0.02), Value(0.17)}), listed({Value((-0.02)), Value(0.17)})}), TX(7156), Value(0.0)}; invoke(t139166, NM(259), SITE(95022), t139167, uint32_t(3)); }); });
(void)({ const Value t139168 = p_65011; ({ const Value t139169[] = {Value((-0.022)), Value(0.18), Value(0.044), Value(Jmax(0.02, (num(h4_65012) - 0.2))), G.STEEL3_1784}; invoke(t139168, NM(165), SITE(95023), t139169, uint32_t(5)); }); });
(void)({ const Value t139170 = p_65011; ({ const Value t139171[] = {glue({TX(7168), h4_65012, TX(7169), Value((num(h4_65012) - 0.035)), TX(7170), h4_65012, TX(7171), Value((num(h4_65012) - 0.012)), TX(7172)}), TX(1740)}; invoke(t139170, NM(253), SITE(95024), t139171, uint32_t(2)); }); });
return undefined;
}
// robot 54980
Value w10307(const Call& c) { (void)c;     Value p_65216 = c[0]; Value t139873 = c[1]; if (t139873.undef()) t139873 = Value(object()); Value s2_65217 = t139873; 
(void)({ const Value t139874 = p_65216; ({ const Value t139875[] = {Value(0.0), Value(0.2), Value(0.4)}; invoke(t139874, NM(346), SITE(95399), t139875, uint32_t(3)); }); });
(void)({ const Value t139876 = p_65216; ({ const Value t139877[] = {TX(7307), TX(685)}; invoke(t139876, NM(253), SITE(95400), t139877, uint32_t(2)); }); });
(void)({ const Value t139878 = p_65216; ({ const Value t139879[] = {Value((-0.17)), Value(0.03), Value(0.34), Value(0.015), TX(1733), Value(0.0)}; invoke(t139878, NM(165), SITE(95401), t139879, uint32_t(6)); }); });
(void)({ const Value t139880 = p_65216; ({ const Value t139881[] = {Value((less(get(s2_65217, NM(152), SITE(95402)), Value(0.0), 1) ? 0.1 : (-0.1))), Value(0.078), Value(0.01), ((Jmod(num(get(s2_65217, NM(160), SITE(95403))), 1.2) < 0.6) ? TX(7308) : TX(7309)), Value(0.0)}; invoke(t139880, NM(150), SITE(95404), t139881, uint32_t(5)); }); });
if (truthy(get(s2_65217, NM(833), SITE(95405)))) {
(void)({ const Value t139882 = p_65216; ({ const Value t139883[] = {Value(0.0), Value(0.09), Value(function(w10308, "", 1, {}, 2))}; invoke(t139882, NM(463), SITE(95406), t139883, uint32_t(3)); }); });
}
return undefined;
}
// function 55041
Value w10326(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_65237 = c.fn->held_()[0]; const Value r_65236 = c.fn->held_()[1];  Value __65238 = c[0]; Value i_65239 = c[1]; 
return listed({Value((std::cos(((num(i_65239) * num(G.TAU30_1847)) / num(n3_65237))) * num(r_65236))), Value((std::sin(((num(i_65239) * num(G.TAU30_1847)) / num(n3_65237))) * num(r_65236)))});
}
// function 55280
Value w10359(const Call& c) { Globals& G = *now_; (void)c;     Value p3_65338 = c[0]; 
(void)({ const Value t140142 = p3_65338; ({ const Value t140143[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(1.4)})}), TX(4311), Value(0.03)}; invoke(t140142, NM(210), SITE(95556), t140143, uint32_t(3)); }); });
(void)({ const Value t140144 = p3_65338; ({ const Value t140145[] = {listed({listed({Value(0.0), Value(1.36)}), listed({Value(0.42), Value(1.3)}), listed({Value(0.42), Value(1.22)}), listed({Value(0.0), Value(1.14)})}), TX(1822), G.INK5_1848, Value(0.008)}; invoke(t140144, NM(259), SITE(95557), t140145, uint32_t(4)); }); });
(void)({ const Value t140146 = p3_65338; ({ const Value t140147[] = {listed({listed({Value(0.14), Value(1.342)}), listed({Value(0.28), Value(1.32)}), listed({Value(0.28), Value(1.19)}), listed({Value(0.14), Value(1.165)})}), TX(7377), Value(0.0)}; invoke(t140146, NM(259), SITE(95558), t140147, uint32_t(3)); }); });
return undefined;
}
// roll 55903
Value w10390(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value who3_65418 = c[0]; Value kind3_65419 = c[1]; Value X_65420 = c[2]; Value z_65421 = c[3]; Value v_65422 = c[4]; Value ds_65423 = c[5]; Value much2_65424 = c[6]; Value col_65425 = c[7]; Value dir_65426 = c[8]; 
Value rnd5_65427 = get(self, NM(1308), SITE(95642)); Value H6_65428 = element(G.HOW4_1892, kind3_65419); double a2_65429 = std::fabs(num(v_65422)); double q2_65430 = (num(({ const Value t140317[] = {Value(((a2_65429 - 3.0) / 16.0))}; call(G.clamp10_1888, undefined, t140317, uint32_t(1)); })) * num(much2_65424)); Value e_65431 = ({ const Value t140320 = ({ const Value t140318 = get(self, NM(2822), SITE(95643)); ({ const Value t140319[] = {who3_65418}; invoke(t140318, NM(203), SITE(95644), t140319, uint32_t(1)); }); }); truthy(t140320) ? t140320 : listed({call(rnd5_65427, undefined, nullptr, uint32_t(0)), call(rnd5_65427, undefined, nullptr, uint32_t(0))}); });
if ((q2_65430 <= 0.0)) {
return undefined;
}
(void)({ const Value t140321 = e_65431; const Value t140322 = Value(0.0); const Value t140323 = element(t140321, t140322); const Value t140324 = add(t140323, Value(((num(get(H6_65428, NM(824), SITE(95645))) * num(ds_65423)) * q2_65430))); put(t140321, t140322, t140324); t140324; });
(void)({ const Value t140325 = e_65431; const Value t140326 = Value(1.0); const Value t140327 = element(t140325, t140326); const Value t140328 = add(t140327, Value(((num(get(H6_65428, NM(3033), SITE(95646))) * num(ds_65423)) * q2_65430))); put(t140325, t140326, t140328); t140328; });
(void)({ const Value t140329 = get(self, NM(2822), SITE(95647)); ({ const Value t140330[] = {who3_65418, e_65431}; invoke(t140329, NM(206), SITE(95648), t140330, uint32_t(2)); }); });
if (less(get(get(self, NM(2822), SITE(95649)), NM(204), SITE(95650)), Value(80.0), 1)) {
(void)({ const Value t140331 = get(self, NM(2822), SITE(95651)); invoke(t140331, NM(205), SITE(95652), nullptr, uint32_t(0)); });
}
Value put7_65432 = Value(function(w10391, "put7", 2, {rnd5_65427, ds_65423, kind3_65419, Value(a2_65429), H6_65428, X_65420, dir_65426, z_65421, v_65422, col_65425, self}, 2));
for (Walk t140332(listed({Value(0.0), Value(1.0)})); t140332.next();) { Value i_65440 = t140332.now();
{
double n3_65441 = 0.0;
while (less(element(e_65431, i_65440), Value(0.0), 1)) {
{
(void)({ const Value t140333 = e_65431; const Value t140334 = i_65440; const Value t140335 = element(t140333, t140334); const double t140336 = (num(t140335) - (0.06 - (1.02 * std::log((1.0 - (0.985 * num(call(rnd5_65427, undefined, nullptr, uint32_t(0))))))))); put(t140333, t140334, Value(t140336)); t140336; });
(n3_65441 = (n3_65441 + 1.0));
}
}
if (truthy(n3_65441)) {
(void)({ const Value t140337[] = {Value(equal(i_65440, Value(1.0))), Value(Jmin(n3_65441, 9.0))}; call(put7_65432, undefined, t140337, uint32_t(2)); });
}
}
}
return undefined;
}
// spread 58303
Value w10541(const Call& c) { Globals& G = *now_; (void)c;     Value seed2_66321 = c[0]; Value i_66322 = c[1]; Value k_66323 = c[2]; 
Value a2_66324 = ({ Value t142086 = ({ double t142084 = (num(i_66322) * 0.6180339887); add(Value(t142084), ({ const Value t142083[] = {seed2_66321, Value(966.0), k_66323}; call(G.hash_260, undefined, t142083, uint32_t(3)); })); }); add(t142086, Value((0.07 * (num(({ const Value t142085[] = {seed2_66321, Value(967.0), i_66322}; call(G.hash_260, undefined, t142085, uint32_t(3)); })) - 0.5)))); });
return Value((num(a2_66324) - std::floor(num(a2_66324))));
}
// borgo 63104
Value w10563(const Call& c) { Globals& G = *now_; (void)c;     Value K_66487 = c[0]; Value i_66488 = c[1]; Value T5_66489 = c[2]; 
Value A3_66490 = (truthy(({ const Value t142413[] = {K_66487}; call(G.river3_2052, undefined, t142413, uint32_t(1)); })) ? ({ const Value t142412[] = {K_66487, i_66488, T5_66489, Value(12.0)}; call(G.across_2058, undefined, t142412, uint32_t(4)); }) : made(SHAPE(1645), {T5_66489}));
if (!truthy(A3_66490)) {
return undefined;
}
Value P16_66491 = ({ const Value t142414[] = {K_66487, get(A3_66490, NM(566), SITE(96936)), made(SHAPE(231), {Value((less(({ const Value t142415 = T5_66489; ({ const Value t142416[] = {Value(1.0)}; invoke(t142415, NM(165), SITE(96937), t142416, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit2_2063, undefined, t142414, uint32_t(3)); }); double n3_66492 = (11.0 + double(i32((num(({ const Value t142417 = T5_66489; ({ const Value t142418[] = {Value(2.0)}; invoke(t142417, NM(165), SITE(96938), t142418, uint32_t(1)); }); })) * 5.0)) | i32(0.0)));
{ double q2_66493 = 3.0;
for (; (q2_66493 >= 0.0); (q2_66493 = (q2_66493 - 1.0))) {
{
double k_66494 = (n3_66492 - (q2_66493 * 2.0));
{ double e_66495 = 0.0;
for (; (e_66495 < k_66494); (e_66495 = (e_66495 + 1.0))) {
{
double a2_66496 = ({ double t142424 = ((e_66495 - (k_66494 / 2.0)) * 11.4); (t142424 + (5.0 * num(({ const Value t142421 = T5_66489; ({ const Value t142422[] = {Value(({ double t142423 = (q2_66493 * 20.0); (t142423 + e_66495); }))}; invoke(t142421, NM(165), SITE(96939), t142422, uint32_t(1)); }); })))); }); double b_66497 = ({ double t142427 = (q2_66493 * 8.5); (t142427 + (2.5 * num(({ const Value t142425 = T5_66489; ({ const Value t142426[] = {Value((40.0 + e_66495)), Value(q2_66493)}; invoke(t142425, NM(165), SITE(96940), t142426, uint32_t(2)); }); })))); });
if (less(({ const Value t142428 = T5_66489; ({ const Value t142429[] = {Value((60.0 + e_66495)), Value(q2_66493)}; invoke(t142428, NM(165), SITE(96941), t142429, uint32_t(2)); }); }), Value(0.1), 0)) {
{
(void)({ const Value t142430[] = {P16_66491, Value((a2_66496 + 4.0)), Value(b_66497), Value(13.0), Value(double(i32(e_66495) & i32(3.0)))}; call(G.cypress_2061, undefined, t142430, uint32_t(5)); });
continue;
}
}
(void)({ const Value t142431[] = {P16_66491, Value(a2_66496), Value((b_66497 - (5.0 * double((q2_66493 > 0.0))))), Value((8.0 + (4.0 * num(({ const Value t142432 = T5_66489; ({ const Value t142433[] = {Value((80.0 + e_66495)), Value(q2_66493)}; invoke(t142432, NM(165), SITE(96942), t142433, uint32_t(2)); }); }))))), Value(({ double t142436 = (2.0 + double(i32((num(({ const Value t142434 = T5_66489; ({ const Value t142435[] = {Value((90.0 + e_66495)), Value(q2_66493)}; invoke(t142434, NM(165), SITE(96943), t142435, uint32_t(2)); }); })) * 2.6)) | i32(0.0))); (t142436 + ((q2_66493 > 0.0) ? 1.0 : 0.0)); })), ({ Value t142438 = ({ Value t142437 = get(i_66488, NM(144), SITE(96944)); add(t142437, Value((e_66495 * 7.0))); }); add(t142438, Value((q2_66493 * 41.0))); }), made(SHAPE(1646), {Value(((q2_66493 == 0.0) && less(get(T5_66489, NM(270), SITE(96945)), Value(0.8), 1)))})}; call(G.casa_2064, undefined, t142431, uint32_t(7)); });
}
} }
if ((q2_66493 == 2.0)) {
(void)({ const Value t142439[] = {P16_66491, Value((6.0 + (20.0 * (num(({ const Value t142440 = T5_66489; ({ const Value t142441[] = {Value(4.0)}; invoke(t142440, NM(165), SITE(96946), t142441, uint32_t(1)); }); })) - 0.5)))), Value(9.0), Value(36.0), Value(6.0), get(i_66488, NM(144), SITE(96947)), Value(double(i32((num(({ const Value t142442 = T5_66489; ({ const Value t142443[] = {Value(5.0)}; invoke(t142442, NM(165), SITE(96948), t142443, uint32_t(1)); }); })) * 2.0)) | i32(0.0)))}; call(G.bell3_2065, undefined, t142439, uint32_t(7)); });
}
}
} }
(void)({ const Value t142444 = P16_66491; ({ const Value t142445[] = {Value(((-n3_66492) * 6.0)), Value((-1.6)), Value((n3_66492 * 12.4)), Value(2.0), G.STONE2_2055}; invoke(t142444, NM(84), SITE(96949), t142445, uint32_t(5)); }); });
{ double e_66498 = 0.0;
for (; truthy(({ const bool t142447 = (e_66498 < 7.0); !t142447 ? Value(t142447) : get(A3_66490, NM(129), SITE(96950)); })); (e_66498 = (e_66498 + 1.0))) {
{
double a2_66499 = (((-n3_66492) * 5.6) + ((e_66498 * n3_66492) * 1.8));
(void)({ const Value t142448 = P16_66491; ({ const Value t142449[] = {listed({listed({Value(a2_66499), Value((-1.5))}), listed({Value((a2_66499 + 0.6)), Value((-2.6))}), listed({Value((a2_66499 + 5.0)), Value((-2.6))}), listed({Value((a2_66499 + 6.0)), Value((-1.4))})}), ({ Value t142450 = listed({listed({Value(196.0), Value(190.0), Value(178.0)}), listed({Value(70.0), Value(110.0), Value(140.0)}), listed({Value(168.0), Value(66.0), Value(54.0)})}); element(t142450, Jmod(e_66498, 3.0)); }), Value(false)}; invoke(t142448, NM(280), SITE(96951), t142449, uint32_t(3)); }); });
}
} }
if (truthy(get(A3_66490, NM(129), SITE(96952)))) {
(void)({ const Value t142451[] = {K_66487, P16_66491, Value(((-n3_66492) * 6.0)), Value((n3_66492 * 6.0)), Value(12.0), Value((-2.6))}; call(G.mirror_490, undefined, t142451, uint32_t(6)); });
}
return undefined;
}
// icefall 63399
Value w10585(const Call& c) { Globals& G = *now_; (void)c;     Value K_66653 = c[0]; Value i_66654 = c[1]; Value T5_66655 = c[2]; 
Value g_66656 = ({ const Value t142937 = K_66653; ({ const Value t142938[] = {Value(0.34), get(T5_66655, NM(270), SITE(97256))}; invoke(t142937, NM(34), SITE(97257), t142938, uint32_t(2)); }); }); Value P16_66657 = f140(K_66653, T5_66655, made(SHAPE(1333), {g_66656, Value((less(({ const Value t142939 = T5_66655; ({ const Value t142940[] = {Value(1.0)}; invoke(t142939, NM(165), SITE(97258), t142940, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); const Value t142941 = K_66653; needObject(t142941); Value c2_66658 = get(t142941, NM(167), SITE(97259)); Value css12_66659 = get(t142941, NM(268), SITE(97260)); Value mixc17_66660 = get(t142941, NM(269), SITE(97261)); Value L3_66661 = get(t142941, NM(198), SITE(97262)); double w_66662 = 330.0; double h4_66663 = 190.0; Value ice_66664 = ({ const Value t142942 = L3_66661; ({ const Value t142943[] = {listed({Value(206.0), Value(220.0), Value(228.0)})}; invoke(t142942, NM(302), SITE(97263), t142943, uint32_t(1)); }); }); Value snow2_66665 = ({ const Value t142944[] = {({ const Value t142945 = K_66653; ({ const Value t142946[] = {get(i_66654, NM(146), SITE(97264)), ({ const Value t142947 = K_66653; ({ const Value t142948[] = {({ const Value t142949 = L3_66661; ({ const Value t142950[] = {listed({Value(226.0), Value(233.0), Value(238.0)})}; invoke(t142949, NM(302), SITE(97265), t142950, uint32_t(1)); }); }), Value(1.0)}; invoke(t142947, NM(315), SITE(97266), t142948, uint32_t(2)); }); })}; invoke(t142945, NM(318), SITE(97267), t142946, uint32_t(2)); }); })}; call(css12_66659, undefined, t142944, uint32_t(1)); }); Value firn_66666 = listed({listed({Value((-250.0)), Value((h4_66663 - 60.0))}), listed({Value((-196.0)), Value((h4_66663 + 40.0))}), listed({Value((-150.0)), Value((h4_66663 + 66.0))}), listed({Value((-104.0)), Value((h4_66663 + 118.0))}), listed({Value((-64.0)), Value((h4_66663 + 128.0))}), listed({Value((-22.0)), Value((h4_66663 + 172.0))}), listed({Value(16.0), Value((h4_66663 + 146.0))}), listed({Value(58.0), Value((h4_66663 + 134.0))}), listed({Value(104.0), Value((h4_66663 + 92.0))}), listed({Value(160.0), Value((h4_66663 + 70.0))}), listed({Value(214.0), Value((h4_66663 + 22.0))}), listed({Value(250.0), Value((h4_66663 - 60.0))})});
(void)({ const Value t142951 = P16_66657; ({ const Value t142952[] = {firn_66666, snow2_66665}; invoke(t142951, NM(280), SITE(97268), t142952, uint32_t(2)); }); });
(void)({ const Value t142953 = P16_66657; ({ const Value t142954[] = {listed({listed({Value((-22.0)), Value((h4_66663 + 172.0))}), listed({Value(16.0), Value((h4_66663 + 146.0))}), listed({Value(58.0), Value((h4_66663 + 134.0))}), listed({Value(104.0), Value((h4_66663 + 92.0))}), listed({Value(160.0), Value((h4_66663 + 70.0))}), listed({Value(214.0), Value((h4_66663 + 22.0))}), listed({Value(250.0), Value((h4_66663 - 60.0))}), listed({Value(60.0), Value((h4_66663 - 40.0))}), listed({Value(34.0), Value((h4_66663 + 60.0))}), listed({Value((-4.0)), Value((h4_66663 + 108.0))})}), Value(0.1)}; invoke(t142953, NM(285), SITE(97269), t142954, uint32_t(2)); }); });
for (Walk t142955(listed({Value((-1.0)), Value(1.0)})); t142955.next();) { Value d_66669 = t142955.now();
{
Value at15_66670 = listed({listed({Value(60.0), Value((-190.0))}), listed({Value(84.0), Value((-30.0))}), listed({Value(104.0), Value(50.0)}), listed({Value(90.0), Value(116.0)}), listed({Value(116.0), Value((h4_66663 + 4.0))}), listed({Value(150.0), Value(((h4_66663 + 46.0) + (30.0 * num(({ const Value t142956 = T5_66655; ({ const Value t142957[] = {Value(3.0), d_66669}; invoke(t142956, NM(165), SITE(97270), t142957, uint32_t(2)); }); })))))}), listed({Value(196.0), Value((h4_66663 + 14.0))}), listed({Value(236.0), Value((h4_66663 + (34.0 * num(({ const Value t142958 = T5_66655; ({ const Value t142959[] = {Value(4.0), d_66669}; invoke(t142958, NM(165), SITE(97271), t142959, uint32_t(2)); }); })))))}), listed({Value(290.0), Value((h4_66663 * 0.74))}), listed({Value(360.0), Value((h4_66663 * 0.56))}), listed({Value(430.0), Value((h4_66663 * 0.3))}), listed({Value(520.0), Value((h4_66663 * 0.12))}), listed({Value(600.0), Value((-30.0))}), listed({Value(700.0), Value((-190.0))})}); Value l_66671 = Value(array());
(void)({ const Value t142960 = at15_66670; ({ const Value t142961[] = {Value(function(w10586, "", 2, {at15_66670, l_66671, d_66669, i_66654}, 2))}; invoke(t142960, NM(21), SITE(97272), t142961, uint32_t(1)); }); });
(void)({ const Value t142962 = P16_66657; ({ const Value t142963[] = {l_66671, ({ const Value t142964 = K_66653; ({ const Value t142965[] = {listed({Value(124.0), Value(118.0), Value(114.0)}), Value(0.4)}; invoke(t142964, NM(315), SITE(97273), t142965, uint32_t(2)); }); })}; invoke(t142962, NM(280), SITE(97274), t142963, uint32_t(2)); }); });
Value top3_66672 = ({ const Value t142966 = l_66671; ({ const Value t142967[] = {Value(14.0), Value(34.0)}; invoke(t142966, NM(237), SITE(97275), t142967, uint32_t(2)); }); });
(void)({ const Value t142968 = P16_66657; ({ const Value t142969[] = {({ Arr* t142970 = array(4); spread(t142970, ({ const Value t142971 = top3_66672; ({ const Value t142972[] = {Value(function(w10587, "", 1, {}, 2))}; invoke(t142971, NM(16), SITE(97276), t142972, uint32_t(1)); }); })); t142970->push(listed({Value((num(d_66669) * 470.0)), Value((-30.0))})); t142970->push(listed({Value((num(d_66669) * (less(d_66669, Value(0.0), 1) ? 190.0 : 330.0))), Value((-30.0))})); t142970->push(listed({Value((num(d_66669) * 176.0)), Value(100.0)})); Value{t142970}; }), Value(0.13)}; invoke(t142968, NM(285), SITE(97277), t142969, uint32_t(2)); }); });
Value cap4_66673 = ({ const Value t142973 = l_66671; ({ const Value t142974[] = {Value(16.0), Value(48.0)}; invoke(t142973, NM(237), SITE(97278), t142974, uint32_t(2)); }); }); double deep4_66674 = (12.0 + (52.0 * num(get(K_66653, NM(363), SITE(97279)))));
(void)({ const Value t142975 = P16_66657; ({ const Value t142976[] = {({ Arr* t142977 = array(2); spread(t142977, cap4_66673); spread(t142977, ({ const Value t142980 = ({ const Value t142979 = ({ const Value t142978 = cap4_66673; invoke(t142978, NM(237), SITE(97280), nullptr, uint32_t(0)); }); invoke(t142979, NM(228), SITE(97281), nullptr, uint32_t(0)); }); ({ const Value t142981[] = {Value(function(w10588, "", 2, {d_66669, i_66654, Value(deep4_66674), Value(h4_66663)}, 2))}; invoke(t142980, NM(16), SITE(97282), t142981, uint32_t(1)); }); })); Value{t142977}; }), snow2_66665, Value(false)}; invoke(t142975, NM(280), SITE(97283), t142976, uint32_t(3)); }); });
Value v_66675 = Value(array()); Value s__66676 = Value(array());
{ double e_66689 = 0.0;
for (; (e_66689 < 16.0); (e_66689 = (e_66689 + 1.0))) {
{
double x_66690 = (130.0 + (330.0 * num(({ const Value t142983[] = {get(i_66654, NM(144), SITE(97284)), Value(e_66689), add(d_66669, Value(3.0))}; call(G.hash_260, undefined, t142983, uint32_t(3)); })))); double y_66691 = ({ Value t142986 = ({ const Value t142984[] = {Value((h4_66663 * 0.95)), Value(26.0), Value(((x_66690 - 130.0) / 370.0))}; call(G.mix3_257, undefined, t142984, uint32_t(3)); }); (num(t142986) * (0.4 + (0.55 * num(({ const Value t142985[] = {get(i_66654, NM(144), SITE(97285)), Value(e_66689), add(d_66669, Value(4.0))}; call(G.hash_260, undefined, t142985, uint32_t(3)); }))))); });
(void)({ const Value t142987 = v_66675; ({ const Value t142988[] = {listed({listed({Value((num(d_66669) * x_66690)), Value(y_66691)}), listed({Value((num(d_66669) * (x_66690 + 7.0))), Value((y_66691 - 22.0))})})}; invoke(t142987, NM(2), SITE(97286), t142988, uint32_t(1)); }); });
if ((e_66689 < 11.0)) {
(void)({ const Value t142989 = s__66676; ({ const Value t142990[] = {listed({Value((num(d_66669) * x_66690)), Value(y_66691)})}; invoke(t142989, NM(2), SITE(97287), t142990, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t142991 = P16_66657; ({ const Value t142992[] = {v_66675, ({ const Value t142993[] = {G.BLACK2_480, Value(0.3)}; call(css12_66659, undefined, t142993, uint32_t(2)); }), Value(0.8)}; invoke(t142991, NM(281), SITE(97288), t142992, uint32_t(3)); }); });
for (Walk t142994(s__66676); t142994.next();) { const Value t142995 = listOf(t142994.now()); Value x_66692 = element(t142995, 0.0); Value y_66693 = element(t142995, 1.0);
{
double k_66694 = ({ double t142997 = (0.7 + (0.9 * num(({ const Value t142996[] = {get(i_66654, NM(144), SITE(97289)), Value(double(i32(num(x_66692)) | i32(0.0)))}; call(G.hash_260, undefined, t142996, uint32_t(2)); })))); (t142997 * (1.0 + (0.8 * num(get(K_66653, NM(363), SITE(97290)))))); });
(void)({ const Value t142998 = P16_66657; ({ const Value t142999[] = {listed({listed({Value((num(x_66692) - ((num(d_66669) * 15.0) * k_66694))), add(y_66693, Value((11.0 * k_66694)))}), listed({Value((num(x_66692) - ((num(d_66669) * 2.0) * k_66694))), add(y_66693, Value((9.0 * k_66694)))}), listed({add(x_66692, Value(((num(d_66669) * 13.0) * k_66694))), Value((num(y_66693) - (3.0 * k_66694)))}), listed({add(x_66692, Value(((num(d_66669) * 7.0) * k_66694))), Value((num(y_66693) - (3.5 * k_66694)))}), listed({Value((num(x_66692) - ((num(d_66669) * 4.0) * k_66694))), add(y_66693, Value((4.0 * k_66694)))})}), snow2_66665, Value(false)}; invoke(t142998, NM(280), SITE(97291), t142999, uint32_t(3)); }); });
}
}
}
}
Value I2_66667 = listed({listed({Value((-150.0)), Value((-20.0))}), listed({Value((-164.0)), Value(24.0)}), listed({Value((-122.0)), Value(66.0)}), listed({Value((-100.0)), Value(120.0)}), listed({Value((-128.0)), Value((h4_66663 + 6.0))}), listed({Value((-96.0)), Value((h4_66663 + 20.0))}), listed({Value((-50.0)), Value((h4_66663 + 31.0))}), listed({Value(10.0), Value((h4_66663 + 27.0))}), listed({Value(64.0), Value((h4_66663 + 33.0))}), listed({Value(104.0), Value((h4_66663 + 18.0))}), listed({Value(130.0), Value((h4_66663 + 4.0))}), listed({Value(98.0), Value(126.0)}), listed({Value(124.0), Value(70.0)}), listed({Value(172.0), Value(26.0)}), listed({Value(158.0), Value((-20.0))})});
(void)({ const Value t143000 = P16_66657; ({ const Value t143001[] = {I2_66667}; invoke(t143000, NM(279), SITE(97292), t143001, uint32_t(1)); }); });
Value G17_66668 = ({ const Value t143002 = c2_66658; ({ const Value t143003[] = {Value(0.0), ({ const Value t143004 = P16_66657; ({ const Value t143005[] = {Value((h4_66663 + 20.0))}; invoke(t143004, NM(276), SITE(97293), t143005, uint32_t(1)); }); }), Value(0.0), ({ const Value t143006 = P16_66657; ({ const Value t143007[] = {Value((-8.0))}; invoke(t143006, NM(276), SITE(97294), t143007, uint32_t(1)); }); })}; invoke(t143002, NM(300), SITE(97295), t143003, uint32_t(4)); }); });
(void)({ const Value t143008 = G17_66668; ({ const Value t143009[] = {Value(0.0), ({ const Value t143010[] = {({ const Value t143011 = K_66653; ({ const Value t143012[] = {({ const Value t143013[] = {ice_66664, ({ const Value t143014 = get(L3_66661, NM(368), SITE(97296)); truthy(t143014) ? t143014 : get(L3_66661, NM(308), SITE(97297)); }), Value(0.28)}; call(mixc17_66660, undefined, t143013, uint32_t(3)); }), Value(0.8)}; invoke(t143011, NM(315), SITE(97298), t143012, uint32_t(2)); }); })}; call(css12_66659, undefined, t143010, uint32_t(1)); })}; invoke(t143008, NM(45), SITE(97299), t143009, uint32_t(2)); }); });
(void)({ const Value t143015 = G17_66668; ({ const Value t143016[] = {Value(0.6), ({ const Value t143017[] = {({ const Value t143018 = K_66653; ({ const Value t143019[] = {({ const Value t143020[] = {({ const Value t143021 = L3_66661; ({ const Value t143022[] = {listed({Value(182.0), Value(206.0), Value(220.0)})}; invoke(t143021, NM(302), SITE(97300), t143022, uint32_t(1)); }); }), get(L3_66661, NM(308), SITE(97301)), Value(0.16)}; call(mixc17_66660, undefined, t143020, uint32_t(3)); }), Value(0.75)}; invoke(t143018, NM(315), SITE(97302), t143019, uint32_t(2)); }); })}; call(css12_66659, undefined, t143017, uint32_t(1)); })}; invoke(t143015, NM(45), SITE(97303), t143016, uint32_t(2)); }); });
(void)({ const Value t143023 = G17_66668; ({ const Value t143024[] = {Value(1.0), ({ const Value t143025[] = {({ const Value t143026 = K_66653; ({ const Value t143027[] = {({ const Value t143028 = L3_66661; ({ const Value t143029[] = {listed({Value(134.0), Value(160.0), Value(174.0)})}; invoke(t143028, NM(302), SITE(97304), t143029, uint32_t(1)); }); }), Value(0.65)}; invoke(t143026, NM(315), SITE(97305), t143027, uint32_t(2)); }); })}; call(css12_66659, undefined, t143025, uint32_t(1)); })}; invoke(t143023, NM(45), SITE(97306), t143024, uint32_t(2)); }); });
(void)({ const Value t143030 = G17_66668; set(c2_66658, NM(27), t143030, SITE(97307)); t143030; });
(void)({ const Value t143031 = c2_66658; invoke(t143031, NM(188), SITE(97308), nullptr, uint32_t(0)); });
(void)({ const Value t143032 = get(P16_66657, NM(274), SITE(97309)); set(c2_66658, NM(185), t143032, SITE(97310)); t143032; });
(void)({ const double t143033 = 0.8; set(c2_66658, NM(189), Value(t143033), SITE(97311)); t143033; });
(void)({ const Value t143034 = c2_66658; invoke(t143034, NM(190), SITE(97312), nullptr, uint32_t(0)); });
{
Value l_66695 = Value(array()); double al_66696 = (1.0 - (0.75 * num(get(K_66653, NM(363), SITE(97313)))));
{ double e_66698 = 0.0;
for (; (e_66698 < 15.0); (e_66698 = (e_66698 + 1.0))) {
{
double b_66699 = (6.0 + (e_66698 * 13.4)); double u_66700 = (b_66699 / h4_66663); double W9_66701 = ((150.0 - (62.0 * std::sin(((Jmin(1.0, u_66700) * M_PI) * 0.5)))) + 6.0);
{ double q2_66702 = 0.0;
for (; (q2_66702 < 4.0); (q2_66702 = (q2_66702 + 1.0))) {
{
double a2_66703 = ((-W9_66701) + (((2.0 * W9_66701) * ({ double t143038 = (q2_66702 + 0.2); (t143038 + (0.6 * num(({ const Value t143037[] = {get(i_66654, NM(144), SITE(97314)), Value(e_66698), Value(q2_66702)}; call(G.hash_260, undefined, t143037, uint32_t(3)); })))); })) / 4.0)); double s2_66704 = (W9_66701 * 0.2);
(void)({ const Value t143039 = l_66695; ({ const Value t143040[] = {listed({listed({Value((a2_66703 - s2_66704)), Value((b_66699 - 3.0))}), listed({Value(a2_66703), Value(((b_66699 + 3.0) + (3.0 * num(({ const Value t143041[] = {Value(e_66698), Value(q2_66702)}; call(G.hash_260, undefined, t143041, uint32_t(2)); })))))}), listed({Value((a2_66703 + s2_66704)), Value((b_66699 - 2.0))})})}; invoke(t143039, NM(2), SITE(97315), t143040, uint32_t(1)); }); });
}
} }
}
} }
(void)({ const Value t143042 = P16_66657; ({ const Value t143043[] = {l_66695, ({ const Value t143044[] = {({ const Value t143045 = L3_66661; ({ const Value t143046[] = {listed({Value(92.0), Value(136.0), Value(162.0)})}; invoke(t143045, NM(302), SITE(97316), t143046, uint32_t(1)); }); }), Value((0.75 * al_66696))}; call(css12_66659, undefined, t143044, uint32_t(2)); }), Value(0.9)}; invoke(t143042, NM(281), SITE(97317), t143043, uint32_t(3)); }); });
Value m22_66697 = Value(array());
for (Walk t143047(listed({Value((-0.32)), Value(0.3)})); t143047.next();) { Value d_66705 = t143047.now();
(void)({ const Value t143048 = m22_66697; ({ const Value t143049[] = {listed({listed({Value((num(d_66705) * 60.0)), Value((h4_66663 + 20.0))}), listed({Value((num(d_66705) * 150.0)), Value(120.0)}), listed({Value((num(d_66705) * 170.0)), Value(60.0)}), listed({Value((num(d_66705) * 260.0)), Value(4.0)})})}; invoke(t143048, NM(2), SITE(97318), t143049, uint32_t(1)); }); });
}
(void)({ const Value t143050 = P16_66657; ({ const Value t143051[] = {m22_66697, ({ const Value t143052[] = {({ const Value t143053 = L3_66661; ({ const Value t143054[] = {listed({Value(104.0), Value(102.0), Value(100.0)})}; invoke(t143053, NM(302), SITE(97319), t143054, uint32_t(1)); }); }), Value((0.7 * al_66696))}; call(css12_66659, undefined, t143052, uint32_t(2)); }), Value(Jmax(1.0, (3.0 * num(get(P16_66657, NM(270), SITE(97320))))))}; invoke(t143050, NM(281), SITE(97321), t143051, uint32_t(3)); }); });
}
(void)({ const Value t143055 = P16_66657; ({ const Value t143056[] = {listed({listed({Value((-26.0)), Value((-8.0))}), listed({Value((-22.0)), Value(8.0)}), listed({Value((-8.0)), Value(17.0)}), listed({Value(10.0), Value(16.0)}), listed({Value(22.0), Value(7.0)}), listed({Value(27.0), Value((-8.0))})}), ({ const Value t143057[] = {({ const Value t143058 = L3_66661; ({ const Value t143059[] = {listed({Value(48.0), Value(84.0), Value(106.0)})}; invoke(t143058, NM(302), SITE(97322), t143059, uint32_t(1)); }); })}; call(css12_66659, undefined, t143057, uint32_t(1)); })}; invoke(t143055, NM(280), SITE(97323), t143056, uint32_t(2)); }); });
(void)({ const Value t143060[] = {K_66653, P16_66657, Value((w_66662 + 60.0)), Value(12.0), add(get(i_66654, NM(144), SITE(97324)), Value(3.0)), listed({Value(138.0), Value(134.0), Value(128.0)})}; call(G.scree_2067, undefined, t143060, uint32_t(6)); });
(void)({ const Value t143061 = P16_66657; ({ const Value t143062[] = {listed({listed({listed({Value(0.0), Value((-2.0))}), listed({Value(8.0), Value((-8.0))}), listed({Value((-6.0)), Value((-14.0))})})}), ({ const Value t143063[] = {({ const Value t143064[] = {get(L3_66661, NM(308), SITE(97325)), G.WHITE2_478, Value(0.4)}; call(mixc17_66660, undefined, t143064, uint32_t(3)); }), Value(0.8)}; call(css12_66659, undefined, t143063, uint32_t(2)); }), Value(Jmax(1.4, (5.0 * num(get(P16_66657, NM(270), SITE(97326))))))}; invoke(t143061, NM(281), SITE(97327), t143062, uint32_t(3)); }); });
return undefined;
}
// function 64589
Value w10731(const Call& c) { (void)c;   const double y_67405 = num(c.fn->held_()[0]); const Value k_67406 = c.fn->held_()[1];  Value q2_67409 = c[0]; Value e_67410 = c[1]; 
return Value((less(Value(y_67405), element(q2_67409, 0.0), 3) && less(Value(y_67405), element(element(k_67406, add(e_67410, Value(1.0))), 0.0), 2)));
}
// solar 66629
Value w10902(const Call& c) { Globals& G = *now_; (void)c;     Value K_68194 = c[0]; Value i_68195 = c[1]; Value T5_68196 = c[2]; 
const Value t146557 = K_68194; needObject(t146557); Value c2_68197 = get(t146557, NM(167), SITE(99450)); Value css12_68198 = get(t146557, NM(268), SITE(99451)); Value L3_68199 = get(t146557, NM(198), SITE(99452)); Value sun_68200 = get(L3_68199, NM(297), SITE(99453));
(void)({ const double t146558 = 0.8; set(get(K_68194, NM(167), SITE(99454)), NM(189), Value(t146558), SITE(99455)); t146558; });
{ double j_68201 = 0.0;
for (; (j_68201 < 3.0); (j_68201 = (j_68201 + 1.0))) {
{
Value x_68202 = ({ const Value t146560 = K_68194; ({ const Value t146561[] = {({ Value t146565 = ({ Value t146562 = get(i_68195, NM(78), SITE(99456)); add(t146562, Value(((j_68201 - 1.0) * 900.0))); }); add(t146565, Value((200.0 * num(({ const Value t146563 = T5_68196; ({ const Value t146564[] = {Value(j_68201)}; invoke(t146563, NM(165), SITE(99457), t146564, uint32_t(1)); }); }))))); }), get(i_68195, NM(146), SITE(99458))}; invoke(t146560, NM(328), SITE(99459), t146561, uint32_t(2)); }); }); Value P16_68203 = ({ const Value t146566[] = {K_68194, x_68202, get(T5_68196, NM(8), SITE(99460)), Value((num(get(T5_68196, NM(270), SITE(99461))) * 1.5)), get(T5_68196, NM(49), SITE(99462))}; call(G.pen4_2184, undefined, t146566, uint32_t(5)); });
(void)({ const Value t146570 = ({ const Value t146567[] = {({ const Value t146568 = K_68194; ({ const Value t146569[] = {get(L3_68199, NM(308), SITE(99463)), listed({Value(206.0), Value(222.0), Value(236.0)}), Value((0.4 * num(get(L3_68199, NM(298), SITE(99464)))))}; invoke(t146568, NM(269), SITE(99465), t146569, uint32_t(3)); }); }), Value(0.7)}; call(css12_68198, undefined, t146567, uint32_t(2)); }); set(c2_68197, NM(27), t146570, SITE(99466)); t146570; });
{ double e_68204 = 0.0;
for (; (e_68204 < 26.0); (e_68204 = (e_68204 + 1.0))) {
{
double a2_68205 = ((e_68204 - 12.5) * 22.0);
(void)({ const Value t146572 = c2_68197; ({ const Value t146573[] = {({ const Value t146574 = P16_68203; ({ const Value t146575[] = {Value(a2_68205)}; invoke(t146574, NM(122), SITE(99467), t146575, uint32_t(1)); }); }), ({ const Value t146576 = P16_68203; ({ const Value t146577[] = {Value(((-1.0) - (6.0 * num(({ const Value t146578[] = {Value(e_68204), Value(3.0)}; call(G.hash_260, undefined, t146578, uint32_t(2)); })))))}; invoke(t146576, NM(276), SITE(99468), t146577, uint32_t(1)); }); }), Value((15.0 * num(get(P16_68203, NM(270), SITE(99469))))), Value(1.1)}; invoke(t146572, NM(46), SITE(99470), t146573, uint32_t(4)); }); });
}
} }
(void)({ const Value t146579 = P16_68203; ({ const Value t146580[] = {listed({listed({Value((-9.0)), Value(0.0)}), listed({Value((-6.0)), Value(118.0)}), listed({Value(6.0), Value(118.0)}), listed({Value(9.0), Value(0.0)})}), ({ const Value t146581 = T5_68196; ({ const Value t146582[] = {listed({Value(176.0), Value(176.0), Value(172.0)})}; invoke(t146581, NM(275), SITE(99471), t146582, uint32_t(1)); }); })}; invoke(t146579, NM(280), SITE(99472), t146580, uint32_t(2)); }); });
(void)({ const Value t146583 = P16_68203; ({ const Value t146584[] = {Value((-9.0)), Value(118.0), Value(18.0), Value(26.0), (less(sun_68200, Value(0.2), 1) ? ({ const Value t146585[] = {listed({Value(255.0), Value(252.0), Value(240.0)}), Value((0.5 + (0.5 * num(sun_68200))))}; call(css12_68198, undefined, t146585, uint32_t(2)); }) : ({ const Value t146586 = T5_68196; ({ const Value t146587[] = {listed({Value(90.0), Value(90.0), Value(92.0)})}; invoke(t146586, NM(275), SITE(99473), t146587, uint32_t(1)); }); }))}; invoke(t146583, NM(84), SITE(99474), t146584, uint32_t(5)); }); });
if (less(sun_68200, Value(0.2), 1)) {
(void)({ const Value t146588[] = {K_68194, x_68202, ({ const Value t146589 = P16_68203; ({ const Value t146590[] = {Value(131.0)}; invoke(t146589, NM(276), SITE(99475), t146590, uint32_t(1)); }); }), Value(26.0), listed({Value(255.0), Value(246.0), Value(220.0)}), Value((0.8 * num(sun_68200)))}; call(G.glow2_2185, undefined, t146588, uint32_t(6)); });
}
(void)({ const Value t146591 = T5_68196; ({ const Value t146592[] = {Value(({ double t146595 = ((j_68201 - 1.0) * 900.0); (t146595 + (200.0 * num(({ const Value t146593 = T5_68196; ({ const Value t146594[] = {Value(j_68201)}; invoke(t146593, NM(165), SITE(99476), t146594, uint32_t(1)); }); })))); })), Value((150.0 * 1.5))}; invoke(t146591, NM(24), SITE(99477), t146592, uint32_t(2)); }); });
}
} }
return undefined;
}
// function 67339
Value w10985(const Call& c) { (void)c;   const Value k_68692 = c.fn->held_()[0];  Value q2_68698 = c[0]; 
return Value(equal(q2_68698, k_68692));
}
// mesa2 67591
Value w11010(const Call& c) { Globals& G = *now_; (void)c;     Value sd_68795 = c[0]; Value X_68796 = c[1]; Value z_68797 = c[2]; 
return ({ const Value t148426[] = {({ Value t148429 = ({ const Value t148427[] = {sd_68795, Value((1760.0 + double(i32((num(z_68797) / 700.0)) | i32(0.0)))), Value((num(X_68796) / ((num(z_68797) * 0.55) + 300.0)))}; call(G.noise_261, undefined, t148427, uint32_t(3)); }); add(t148429, Value((0.1 * num(({ const Value t148428[] = {sd_68795, Value(1761.0), Value((num(X_68796) / ((num(z_68797) * 0.07) + 40.0)))}; call(G.noise_261, undefined, t148428, uint32_t(3)); }))))); }), Value((-0.1)), Value((-0.02))}; call(G.ease_259, undefined, t148426, uint32_t(3)); });
}
// atSign 68276
Value w11068(const Call& c) { Globals& G = *now_; (void)c;     Value K_69040 = c[0]; Value X_69041 = c[1]; 
double i_69042 = Jround(((num(X_69041) - 10.0) / 24.0));
return Value(((std::fabs(((num(X_69041) - (i_69042 * 24.0)) - 10.0)) < 9.0) && equal(({ const Value t148774[] = {K_69040, Value(i_69042)}; call(G.kindOf4_2288, undefined, t148774, uint32_t(2)); }), Value(0.3))));
}
// species 68504
Value w11083(const Call& c) { (void)c;     Value r_69071 = c[0]; 
return (less(r_69071, Value(0.7), 0) ? listed({TX(1910), Value(0.3), Value(0.8)}) : listed({TX(1929), Value(0.3), Value(0.7)}));
}
// localcasino 70056
Value w11192(const Call& c) { Globals& G = *now_; (void)c;     Value K_69628 = c[0]; Value i_69629 = c[1]; Value T5_69630 = c[2]; 
(void)({ const Value t150087[] = {K_69628, i_69629, Value(function(w11193, "", 0, {K_69628, T5_69630, i_69629}, 2))}; call(G.rooted_2345, undefined, t150087, uint32_t(3)); });
(void)({ const Value t150088[] = {K_69628, i_69629, Value(Jmax(53.0, (num(get(i_69629, NM(146), SITE(101631))) - 5.0))), ({ const Value t150089 = global(NM(181), SITE(101632)); ({ const Value t150090[] = {made(SHAPE(12), {Value(7.0)}), Value(function(w11194, "", 2, {i_69629}, 2))}; invoke(t150089, NM(139), SITE(101633), t150090, uint32_t(2)); }); })}; call(G.cars2_2343, undefined, t150088, uint32_t(4)); });
return undefined;
}
// function 70396
Value w11222(const Call& c) { Globals& G = *now_; (void)c;   const double w_69800 = num(c.fn->held_()[0]);  Value __69808 = c[0]; Value e_69809 = c[1]; 
return listed({listed({Value(((-19.6) - (3.0 * std::cos((w_69800 + ((num(e_69809) * G.TAU7_477) / 12.0)))))), Value((2.8 - (3.0 * std::sin((w_69800 + ((num(e_69809) * G.TAU7_477) / 12.0))))))}), listed({Value(((-19.6) + (3.0 * std::cos((w_69800 + ((num(e_69809) * G.TAU7_477) / 12.0)))))), Value((2.8 + (3.0 * std::sin((w_69800 + ((num(e_69809) * G.TAU7_477) / 12.0))))))})});
}
// y 70630
Value f11246(double a2_69960) { Globals& G = *now_; 
return ((a2_69960 < 0.0) ? ({ const Value t151107[] = {Value(0.0), Value(36.0), ({ const Value t151108[] = {Value(a2_69960), Value((-66.0)), Value(0.0)}; call(G.ease_259, undefined, t151108, uint32_t(3)); })}; call(G.mix3_257, undefined, t151107, uint32_t(3)); }) : ({ const Value t151109[] = {Value(38.0), Value(0.0), ({ const Value t151110[] = {Value(a2_69960), Value(24.0), Value(86.0)}; call(G.ease_259, undefined, t151110, uint32_t(3)); })}; call(G.mix3_257, undefined, t151109, uint32_t(3)); }));
}
// muletrain 71244
Value w11324(const Call& c) { Globals& G = *now_; (void)c;     Value K_70387 = c[0]; Value q2_70388 = c[1]; Value T5_70389 = c[2]; 
Value g_70390 = ({ const Value t152137[] = {K_70387, Value(130.0), Value(1.3), Value((num(({ const Value t152138 = T5_70389; ({ const Value t152139[] = {Value(1.0)}; invoke(t152138, NM(165), SITE(102924), t152139, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_486, undefined, t152137, uint32_t(4)); }); Value P16_70391 = f140(K_70387, T5_70389, undefined);
{ double e_70392 = 0.0;
for (; (e_70392 < 5.0); (e_70392 = (e_70392 + 1.0))) {
{
double X_70393 = ({ Value t152143 = ({ Value t152141 = get(q2_70388, NM(78), SITE(102925)); add(t152141, get(g_70390, NM(7), SITE(102926))); }); (num(t152143) - (({ Value t152142 = get(g_70390, NM(152), SITE(102927)); (num(t152142) * e_70392); }) * 3.1)); }); const Value t152146 = listOf(({ const Value t152144 = T5_70389; ({ const Value t152145[] = {Value(X_70393)}; invoke(t152144, NM(54), SITE(102928), t152145, uint32_t(1)); }); })); Value x_70394 = element(t152146, 0.0); Value y_70395 = element(t152146, 1.0); Value Q6_70396 = ({ Value t152148 = ({ Obj* t152147 = object(3); copyInto(t152147, T5_70389); t152147->put(NM(7), x_70394); t152147->put(NM(8), y_70395); Value{t152147}; }); f140(K_70387, t152148, made(SHAPE(231), {get(g_70390, NM(152), SITE(102929))})); });
(void)({ const Value t152149 = K_70387; ({ const Value t152150[] = {TX(1112), Value(X_70393), get(q2_70388, NM(146), SITE(102930)), made(SHAPE(1728), {get(g_70390, NM(152), SITE(102931)), Value(({ double t152151 = (num(get(K_70387, NM(161), SITE(102932))) * 3.0); (t152151 + e_70392); })), Value(1.05), ({ Value t152152 = listed({TX(7974), TX(7619), TX(7975), TX(7976), TX(7977)}); element(t152152, e_70392); })})}; invoke(t152149, NM(1090), SITE(102933), t152150, uint32_t(4)); }); });
if (truthy(e_70392)) {
{
(void)({ const Value t152153 = Q6_70396; ({ const Value t152154[] = {Value((-0.65)), Value(0.95), Value(0.95), Value(0.52), ({ Value t152155 = listed({listed({Value(196.0), Value(178.0), Value(140.0)}), listed({Value(150.0), Value(100.0), Value(70.0)})}); element(t152155, double(i32(e_70392) & i32(1.0))); })}; invoke(t152153, NM(84), SITE(102934), t152154, uint32_t(5)); }); });
(void)({ const Value t152156 = Q6_70396; ({ const Value t152157[] = {listed({listed({listed({Value(0.95), Value(1.02)}), listed({Value(1.5), Value(0.8)}), listed({Value(2.45), Value(1.1)})})}), listed({Value(176.0), Value(150.0), Value(110.0)}), Value(0.8)}; invoke(t152156, NM(281), SITE(102935), t152157, uint32_t(3)); }); });
}
} else {
{
(void)({ const Value t152158 = Q6_70396; ({ const Value t152159[] = {listed({listed({listed({Value((-0.1)), Value(1.15)}), listed({Value(0.1), Value(0.55)})})}), listed({Value(70.0), Value(90.0), Value(130.0)}), Value(Jmax(1.8, (0.15 * num(get(T5_70389, NM(270), SITE(102936))))))}; invoke(t152158, NM(281), SITE(102937), t152159, uint32_t(3)); }); });
(void)({ const Value t152160 = Q6_70396; ({ const Value t152161[] = {listed({listed({listed({Value((-0.12)), Value(1.15)}), listed({Value((-0.05)), Value(1.75)})})}), listed({Value(150.0), Value(70.0), Value(54.0)}), Value(Jmax(2.0, (0.24 * num(get(T5_70389, NM(270), SITE(102938))))))}; invoke(t152160, NM(281), SITE(102939), t152161, uint32_t(3)); }); });
(void)({ const Value t152162 = Q6_70396; ({ const Value t152163[] = {Value(0.0), Value(1.92), Value(0.13), listed({Value(184.0), Value(140.0), Value(110.0)}), Value(false)}; invoke(t152162, NM(267), SITE(102940), t152163, uint32_t(5)); }); });
(void)({ const Value t152164 = Q6_70396; ({ const Value t152165[] = {listed({listed({Value((-0.28)), Value(2.0)}), listed({Value(0.3), Value(2.0)}), listed({Value(0.13), Value(2.18)}), listed({Value((-0.12)), Value(2.18)})}), listed({Value(206.0), Value(186.0), Value(140.0)})}; invoke(t152164, NM(280), SITE(102941), t152165, uint32_t(2)); }); });
}
}
}
} }
return undefined;
}
// aspencarving 71618
Value w11362(const Call& c) { Globals& G = *now_; (void)c;     Value K_70599 = c[0]; Value q2_70600 = c[1]; Value T5_70601 = c[2]; 
Value P16_70602 = f140(K_70599, T5_70601, undefined); double q0_70603 = std::fabs(num(get(q2_70600, NM(148), SITE(103251)))); Value S37_70604 = get(get(K_70599, NM(309), SITE(103252)), NM(1559), SITE(103253)); Value leafy_70605 = ({ const Value t152684 = K_70599; ({ const Value t152685[] = {({ const Value t152686 = K_70599; ({ const Value t152687[] = {({ const Value t152688 = K_70599; ({ const Value t152689[] = {get(q2_70600, NM(146), SITE(103254)), ({ const Value t152690 = K_70599; ({ const Value t152691[] = {({ const Value t152692 = get(K_70599, NM(198), SITE(103255)); ({ const Value t152693[] = {get(({ Value t152695 = G.leaf2_2261; f2604(t152695, ({ const Value t152694[] = {K_70599}; call(G.doyOf_487, undefined, t152694, uint32_t(1)); })); }), NM(1559), SITE(103256))}; invoke(t152692, NM(302), SITE(103257), t152693, uint32_t(1)); }); }), Value(0.45)}; invoke(t152690, NM(315), SITE(103258), t152691, uint32_t(2)); }); })}; invoke(t152688, NM(318), SITE(103259), t152689, uint32_t(2)); }); }), get(get(K_70599, NM(198), SITE(103260)), NM(79), SITE(103261)), Value((0.5 * (1.0 - num(get(get(K_70599, NM(198), SITE(103262)), NM(298), SITE(103263))))))}; invoke(t152686, NM(269), SITE(103264), t152687, uint32_t(3)); }); })}; invoke(t152684, NM(268), SITE(103265), t152685, uint32_t(1)); }); });
for (Walk t152696(listed({listed({Value((-1.8)), Value(0.3), Value(12.0), Value(1.0)}), listed({Value(2.6), Value(0.28), Value(11.0), Value(2.0)}), listed({Value(0.4), Value(0.42), Value(14.0), Value(3.0)})})); t152696.next();) { const Value t152697 = listOf(t152696.now()); Value a2_70606 = element(t152697, 0.0); Value w_70607 = element(t152697, 1.0); Value h4_70608 = element(t152697, 2.0); Value j_70609 = element(t152697, 3.0);
{
(void)({ const Value t152698 = get(K_70599, NM(167), SITE(103266)); invoke(t152698, NM(186), SITE(103267), nullptr, uint32_t(0)); });
(void)({ const Value t152699 = K_70599; ({ const Value t152700[] = {get(K_70599, NM(167), SITE(103268)), element(S37_70604, ({ Value t152701 = add(Value(q0_70603), j_70609); Jmod(num(t152701), num(lengthOf(S37_70604, SITE(103269)))); })), ({ const Value t152702 = P16_70602; ({ const Value t152703[] = {a2_70606}; invoke(t152702, NM(122), SITE(103270), t152703, uint32_t(1)); }); }), ({ const Value t152704 = P16_70602; ({ const Value t152705[] = {Value(0.0)}; invoke(t152704, NM(276), SITE(103271), t152705, uint32_t(1)); }); }), Value((num(h4_70608) * num(get(T5_70601, NM(270), SITE(103272)))))}; invoke(t152699, NM(312), SITE(103273), t152700, uint32_t(5)); }); });
(void)({ const Value t152706 = leafy_70605; set(get(K_70599, NM(167), SITE(103274)), NM(27), t152706, SITE(103275)); t152706; });
(void)({ const Value t152707 = get(K_70599, NM(167), SITE(103276)); invoke(t152707, NM(188), SITE(103277), nullptr, uint32_t(0)); });
(void)({ Value t152709 = get(K_70599, NM(167), SITE(103279)); ({ const Value t152708 = get(P16_70602, NM(274), SITE(103278)); set(t152709, NM(185), t152708, SITE(103280)); t152708; }); });
(void)({ const double t152710 = 0.7; set(get(K_70599, NM(167), SITE(103281)), NM(189), Value(t152710), SITE(103282)); t152710; });
(void)({ const Value t152711 = get(K_70599, NM(167), SITE(103283)); invoke(t152711, NM(35), SITE(103284), nullptr, uint32_t(0)); });
(void)({ const Value t152712 = get(K_70599, NM(167), SITE(103285)); const Value t152714 = get(t152712, NM(30), SITE(103286)); const double t152715 = (num(t152714) * 0.5); set(t152712, NM(30), Value(t152715), SITE(103287)); t152715; });
(void)({ const Value t152716 = get(K_70599, NM(167), SITE(103288)); invoke(t152716, NM(190), SITE(103289), nullptr, uint32_t(0)); });
(void)({ const Value t152717 = get(K_70599, NM(167), SITE(103290)); invoke(t152717, NM(40), SITE(103291), nullptr, uint32_t(0)); });
(void)({ const Value t152718 = P16_70602; ({ const Value t152719[] = {listed({listed({Value((num(a2_70606) - (num(w_70607) / 2.0))), Value(0.0)}), listed({Value((num(a2_70606) - (num(w_70607) * 0.34))), Value((num(h4_70608) * 0.46))}), listed({add(a2_70606, Value((num(w_70607) * 0.34))), Value((num(h4_70608) * 0.46))}), listed({add(a2_70606, Value((num(w_70607) / 2.0))), Value(0.0)})}), listed({Value(224.0), Value(220.0), Value(206.0)})}; invoke(t152718, NM(280), SITE(103292), t152719, uint32_t(2)); }); });
{ double e_70610 = 0.0;
for (; (e_70610 < 7.0); (e_70610 = (e_70610 + 1.0))) {
(void)({ const Value t152721 = P16_70602; ({ const Value t152722[] = {listed({listed({listed({Value((num(a2_70606) - (num(w_70607) * 0.36))), Value((0.7 + ((e_70610 * num(h4_70608)) * 0.06)))}), listed({Value(({ double t152723 = (num(a2_70606) - (num(w_70607) * 0.36)); (t152723 + (num(w_70607) * 0.4)); })), Value((0.74 + ((e_70610 * num(h4_70608)) * 0.06)))})})}), listed({Value(74.0), Value(68.0), Value(62.0)}), Value(1.2)}; invoke(t152721, NM(281), SITE(103293), t152722, uint32_t(3)); }); });
} }
}
}
(void)({ const Value t152724 = P16_70602; ({ const Value t152725[] = {listed({listed({listed({Value(0.26), Value(1.5)}), listed({Value(0.26), Value(1.8)}), listed({Value(0.4), Value(1.65)}), listed({Value(0.5), Value(1.8)}), listed({Value(0.5), Value(1.5)})}), listed({listed({Value(0.26), Value(1.2)}), listed({Value(0.54), Value(1.2)})})}), listed({Value(60.0), Value(54.0), Value(50.0)}), Value(1.0)}; invoke(t152724, NM(281), SITE(103294), t152725, uint32_t(3)); }); });
if (truthy(({ const Value t152726[] = {K_70599}; call(G.out5_2359, undefined, t152726, uint32_t(1)); }))) {
{
(void)({ const Value t152727[] = {K_70599, q2_70600, Value((-3.0)), made(SHAPE(235), {Value(1.0), TX(967)})}; call(G.one4_2362, undefined, t152727, uint32_t(4)); });
(void)({ const Value t152728[] = {K_70599, q2_70600, Value(1.2), made(SHAPE(1347), {Value((-1.0)), TX(1308)}), Value(1.0)}; call(G.one4_2362, undefined, t152728, uint32_t(5)); });
}
}
return undefined;
}
// cattletrail 72090
Value w11417(const Call& c) { Globals& G = *now_; (void)c;     Value K_70912 = c[0]; Value q2_70913 = c[1]; Value T5_70914 = c[2]; 
Value g_70915 = ({ const Value t153460[] = {K_70912, Value(90.0), Value(1.1), Value((num(({ const Value t153461 = T5_70914; ({ const Value t153462[] = {Value(1.0)}; invoke(t153461, NM(165), SITE(103732), t153462, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_486, undefined, t153460, uint32_t(4)); }); Value d_70916 = ({ const Value t153463 = get(g_70915, NM(152), SITE(103733)); truthy(t153463) ? t153463 : Value(1.0); });
{ double e_70917 = 0.0;
for (; (e_70917 < 11.0); (e_70917 = (e_70917 + 1.0))) {
(void)({ const Value t153465 = K_70912; ({ const Value t153466[] = {(less(({ const Value t153467[] = {get(q2_70913, NM(148), SITE(103734)), Value(e_70917), Value(4.0)}; call(G.hash_260, undefined, t153467, uint32_t(3)); }), Value(0.2), 0) ? TX(1926) : TX(798)), Value(({ Value t153471 = ({ Value t153468 = get(q2_70913, NM(78), SITE(103735)); add(t153468, get(g_70915, NM(7), SITE(103736))); }); (num(t153471) - (num(d_70916) * num(({ double t153470 = (e_70917 * 2.5); add(Value(t153470), ({ const Value t153469[] = {get(q2_70913, NM(148), SITE(103737)), Value(e_70917)}; call(G.hash_260, undefined, t153469, uint32_t(2)); })); })))); })), ({ Value t153473 = get(q2_70913, NM(146), SITE(103738)); add(t153473, Value((2.2 * num(({ const Value t153472[] = {get(q2_70913, NM(148), SITE(103739)), Value(e_70917), Value(2.0)}; call(G.hash_260, undefined, t153472, uint32_t(3)); }))))); }), made(SHAPE(1767), {d_70916, Value(({ double t153474 = (num(get(K_70912, NM(161), SITE(103740))) * 2.6); (t153474 + (e_70917 * 1.3)); })), ({ Value t153475 = listed({TX(1328), TX(7953), TX(1302), TX(7999)}); element(t153475, Jmod(e_70917, 4.0)); }), ((Jmod(e_70917, 4.0) == 1.0) ? TX(7620) : ({ 0.0; undefined; })), ({ Value t153476 = get(K_70912, NM(161), SITE(103741)); add(t153476, Value(e_70917)); })})}; invoke(t153465, NM(1090), SITE(103742), t153466, uint32_t(4)); }); });
} }
(void)f2707(K_70912, q2_70913, ({ Value t153477 = get(g_70915, NM(7), SITE(103743)); (num(t153477) - (num(d_70916) * 30.6)); }), d_70916, 1.1, T5_70914, MISSING);
(void)({ const Value t153478 = K_70912; ({ const Value t153479[] = {TX(858), Value(({ Value t153481 = ({ Value t153480 = get(q2_70913, NM(78), SITE(103744)); add(t153480, get(g_70915, NM(7), SITE(103745))); }); (num(t153481) - (num(d_70916) * 28.0)); })), get(q2_70913, NM(146), SITE(103746)), made(SHAPE(1672), {d_70916, Value((num(get(K_70912, NM(161), SITE(103747))) * 6.0)), TX(2210)})}; invoke(t153478, NM(1090), SITE(103748), t153479, uint32_t(4)); }); });
return undefined;
}
// function 73479
Value w11507(const Call& c) { (void)c;      
return Value(0.0);
}
// shirtOf 73989
Value w11588(const Call& c) { Globals& G = *now_; (void)c;     Value K_71781 = c[0]; Value i_71782 = c[1]; 
return ({ Value t155289 = G.CLOTH3_2457; element(t155289, double(i32((num(({ const Value t155288[] = {i_71782, Value(501.0)}; call(G.hash_260, undefined, t155288, uint32_t(2)); })) * 8.0)) | i32(0.0))); });
}
// piles 74032
Value w11596(const Call& c) { Globals& G = *now_; (void)c;     Value T5_71817 = c[0]; Value P16_71818 = c[1]; Value x_71819 = c[2]; Value y_71820 = c[3]; Value w_71821 = c[4]; Value n3_71822 = c[5]; Value t155324 = c[6]; if (t155324.undef()) t155324 = Value(0.075); Value k_71823 = t155324; 
double s2_71824 = (num(w_71821) / num(n3_71822));
{ double e_71825 = 0.0;
for (; less(Value(e_71825), n3_71822, 0); (e_71825 = (e_71825 + 1.0))) {
{
Value col_71826 = ({ const Value t155326 = T5_71817; ({ const Value t155327[] = {({ Value t155330 = G.FRUIT2_2467; element(t155330, double(i32((num(({ const Value t155328 = T5_71817; ({ const Value t155329[] = {Value((70.0 + e_71825))}; invoke(t155328, NM(165), SITE(104741), t155329, uint32_t(1)); }); })) * 5.0)) | i32(0.0))); })}; invoke(t155326, NM(188), SITE(104742), t155327, uint32_t(1)); }); }); Value a2_71827 = add(x_71819, Value((s2_71824 * (e_71825 + 0.5))));
for (Walk t155331(listed({listed({Value((-1.0)), Value(0.0)}), listed({Value(0.0), Value(0.0)}), listed({Value(1.0), Value(0.0)}), listed({Value((-0.5)), Value(0.9)}), listed({Value(0.5), Value(0.9)}), listed({Value(0.0), Value(1.8)})})); t155331.next();) { const Value t155332 = listOf(t155331.now()); Value u_71828 = element(t155332, 0.0); Value v_71829 = element(t155332, 1.0);
(void)({ const Value t155333 = P16_71818; ({ const Value t155334[] = {add(a2_71827, Value(((num(u_71828) * num(k_71823)) * 1.7))), ({ Value t155335 = add(y_71820, k_71823); add(t155335, Value(((num(v_71829) * num(k_71823)) * 1.6))); }), k_71823, col_71826, Value(less(get(P16_71818, NM(270), SITE(104743)), Value(9.0), 1))}; invoke(t155333, NM(267), SITE(104744), t155334, uint32_t(5)); }); });
}
}
} }
return undefined;
}
// kopje 74680
Value w11700(const Call& c) { Globals& G = *now_; (void)c;     Value K_72332 = c[0]; Value i_72333 = c[1]; Value T5_72334 = c[2]; 
if (!truthy(({ const Value t156645[] = {K_72332, i_72333, Value((-40.0)), Value(40.0)}; call(G.wide2_2476, undefined, t156645, uint32_t(4)); }))) {
return undefined;
}
Value P16_72335 = ({ const Value t156646[] = {K_72332, i_72333, T5_72334}; call(G.at6_2475, undefined, t156646, uint32_t(3)); }); double k_72336 = (1.0 + (0.8 * num(({ const Value t156647 = T5_72334; ({ const Value t156648[] = {Value(1.0)}; invoke(t156647, NM(165), SITE(105577), t156648, uint32_t(1)); }); })))); Value l_72337 = Value(array());
{ double e_72339 = 0.0;
for (; (e_72339 < 13.0); (e_72339 = (e_72339 + 1.0))) {
{
double u_72340 = ((num(({ const Value t156650 = T5_72334; ({ const Value t156651[] = {Value((10.0 + e_72339))}; invoke(t156650, NM(165), SITE(105578), t156651, uint32_t(1)); }); })) * 2.0) - 1.0); double y_72341 = (((1.0 - std::fabs(u_72340)) * 13.0) * num(({ const Value t156652 = T5_72334; ({ const Value t156653[] = {Value((30.0 + e_72339))}; invoke(t156652, NM(165), SITE(105579), t156653, uint32_t(1)); }); })));
(void)({ const Value t156654 = l_72337; ({ const Value t156655[] = {listed({Value(((u_72340 * 17.0) * k_72336)), Value(y_72341), Value((((2.4 + (3.6 * num(({ const Value t156656 = T5_72334; ({ const Value t156657[] = {Value((50.0 + e_72339))}; invoke(t156656, NM(165), SITE(105580), t156657, uint32_t(1)); }); })))) * k_72336) * (1.0 - (0.3 * std::fabs(u_72340)))))})}; invoke(t156654, NM(2), SITE(105581), t156655, uint32_t(1)); }); });
}
} }
(void)({ const Value t156658 = l_72337; ({ const Value t156659[] = {listed({Value(0.0), Value(3.0), Value((6.0 * k_72336))}), listed({Value(((-6.0) * k_72336)), Value(1.6), Value((4.6 * k_72336))}), listed({Value((7.0 * k_72336)), Value(1.8), Value((5.0 * k_72336))}), listed({Value((0.9 * k_72336)), Value((7.6 * k_72336)), Value((3.4 * k_72336)), Value(0.9)})}; invoke(t156658, NM(2), SITE(105582), t156659, uint32_t(4)); }); });
double top3_72338 = num(({ const Value t156660 = global(NM(14), SITE(105583)); ({ Arr* t156661 = array(1); spread(t156661, ({ const Value t156662 = l_72337; ({ const Value t156663[] = {Value(function(w11701, "", 1, {Value(k_72336)}, 2))}; invoke(t156662, NM(16), SITE(105584), t156663, uint32_t(1)); }); })); const Value t156661r = invoke(t156660, NM(256), SITE(105585), t156661->a, uint32_t(t156661->n)); keep(t156661); t156661r; }); }));
(void)({ const Value t156664 = l_72337; ({ const Value t156665[] = {listed({Value(k_72336), Value((top3_72338 + (2.0 * k_72336))), Value((2.4 * k_72336)), Value(0.95)})}; invoke(t156664, NM(2), SITE(105586), t156665, uint32_t(1)); }); });
(void)({ const Value t156666 = l_72337; ({ const Value t156667[] = {Value(function(w11702, "", 2, {}, 2))}; invoke(t156666, NM(68), SITE(105587), t156667, uint32_t(1)); }); });
(void)({ const Value t156668[] = {K_72332, P16_72335, get(T5_72334, NM(275), SITE(105588)), l_72337, get(i_72333, NM(144), SITE(105589))}; call(G.rocks2_2480, undefined, t156668, uint32_t(5)); });
(void)({ double t156669 = (num(get(i_72333, NM(78), SITE(105590))) - (9.0 * k_72336)); double t156670 = (num(get(i_72333, NM(146), SITE(105591))) - 2.0); Value t156671 = get(i_72333, NM(144), SITE(105592)); f2758(K_72332, TX(8156), Value(t156669), Value(t156670), Value(8.0), t156671, get(T5_72334, NM(275), SITE(105593)), undefined, undefined); });
(void)({ Value t156672 = add(get(i_72333, NM(78), SITE(105594)), Value((13.0 * k_72336))); double t156673 = (num(get(i_72333, NM(146), SITE(105595))) - 3.0); Value t156674 = get(i_72333, NM(144), SITE(105596)); f2758(K_72332, TX(8157), t156672, Value(t156673), Value(3.0), t156674, get(T5_72334, NM(275), SITE(105597)), undefined, undefined); });
if (less(({ const Value t156675 = T5_72334; ({ const Value t156676[] = {Value(4.0)}; invoke(t156675, NM(165), SITE(105598), t156676, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t156677[] = {K_72332, ({ const Value t156678[] = {K_72332, get(i_72333, NM(144), SITE(105599)), Value(0.0)}; call(G.day10_2438, undefined, t156678, uint32_t(3)); }), Value(function(w11703, "", 0, {K_72332, i_72333, P16_72335, Value(top3_72338), Value(k_72336)}, 2))}; call(G.show_2440, undefined, t156677, uint32_t(3)); });
}
return undefined;
}
// sheepfold 74924
Value w11734(const Call& c) { Globals& G = *now_; (void)c;     Value K_72492 = c[0]; Value i_72493 = c[1]; Value T5_72494 = c[2]; 
if (!truthy(({ const Value t157211[] = {K_72492, i_72493, Value((-18.0)), Value(18.0)}; call(G.wide2_2476, undefined, t157211, uint32_t(4)); }))) {
return undefined;
}
Value P16_72495 = ({ const Value t157212[] = {K_72492, i_72493, T5_72494}; call(G.at6_2475, undefined, t157212, uint32_t(3)); }); Value s2_72496 = ({ const Value t157213 = T5_72494; ({ const Value t157214[] = {listed({Value(150.0), Value(126.0), Value(108.0)})}; invoke(t157213, NM(275), SITE(105961), t157214, uint32_t(1)); }); });
(void)({ const Value t157215 = K_72492; ({ const Value t157216[] = {made(SHAPE(1818), {get(i_72493, NM(78), SITE(105962)), add(get(i_72493, NM(146), SITE(105963)), Value(1.0)), get(i_72493, NM(144), SITE(105964)), get(T5_72494, NM(165), SITE(105965)), TX(1581)}), TX(1581), made(SHAPE(1312), {Value(9.0), Value(16.0)})}; invoke(t157215, NM(1487), SITE(105966), t157216, uint32_t(3)); }); });
Value l_72497 = listed({listed({Value((-11.0)), Value(0.0)})});
{ double e_72498 = 0.0;
for (; (e_72498 <= 22.0); (e_72498 = (e_72498 + 1.0))) {
(void)({ const Value t157218 = l_72497; ({ const Value t157219[] = {listed({Value(((-11.0) + e_72498)), Value((0.95 + (0.14 * num(({ const Value t157220[] = {get(i_72493, NM(144), SITE(105967)), Value(e_72498)}; call(G.hash_260, undefined, t157220, uint32_t(2)); })))))})}; invoke(t157218, NM(2), SITE(105968), t157219, uint32_t(1)); }); });
} }
(void)({ const Value t157221 = l_72497; ({ const Value t157222[] = {listed({Value(11.0), Value(0.0)})}; invoke(t157221, NM(2), SITE(105969), t157222, uint32_t(1)); }); });
(void)({ const Value t157223 = P16_72495; ({ const Value t157224[] = {l_72497, s2_72496}; invoke(t157223, NM(280), SITE(105970), t157224, uint32_t(2)); }); });
(void)({ const Value t157225 = P16_72495; ({ const Value t157226[] = {({ Arr* t157227 = array(2); t157227->push(listed({listed({Value((-11.0)), Value(0.5)}), listed({Value(11.0), Value(0.5)})})); spread(t157227, ({ const Value t157228 = global(NM(181), SITE(105971)); ({ const Value t157229[] = {made(SHAPE(12), {Value(20.0)}), Value(function(w11735, "", 2, {}, 2))}; invoke(t157228, NM(139), SITE(105972), t157229, uint32_t(2)); }); })); Value{t157227}; }), ({ const Value t157230[] = {K_72492}; call(G.SKIRT_2472, undefined, t157230, uint32_t(1)); }), Value(0.7)}; invoke(t157225, NM(281), SITE(105973), t157226, uint32_t(3)); }); });
(void)({ const Value t157231[] = {K_72492, P16_72495, get(T5_72494, NM(275), SITE(105974)), get(i_72493, NM(144), SITE(105975)), made(SHAPE(1819), {Value(12.5), Value(5.5), listed({Value(226.0), Value(216.0), Value(194.0)})})}; call(G.tinhouse_6805, undefined, t157231, uint32_t(5)); });
(void)({ const Value t157232 = K_72492; ({ const Value t157233[] = {Value((num(get(i_72493, NM(78), SITE(105976))) - 13.0)), get(i_72493, NM(146), SITE(105977)), ({ Obj* t157234 = object(4); copyInto(t157234, ({ const Value t157235 = K_72492; ({ const Value t157236[] = {Value(Jmod(num(get(i_72493, NM(144), SITE(105978))), 47.0))}; invoke(t157235, NM(384), SITE(105979), t157236, uint32_t(1)); }); })); t157234->put(NM(113), Value(2.0)); t157234->put(NM(114), TX(8168)); t157234->put(NM(58), TX(1283)); Value{t157234}; })}; invoke(t157232, NM(164), SITE(105980), t157233, uint32_t(3)); }); });
(void)({ const Value t157237 = K_72492; ({ const Value t157238[] = {TX(858), Value((num(get(i_72493, NM(78), SITE(105981))) - 15.0)), get(i_72493, NM(146), SITE(105982)), made(SHAPE(1713), {Value(1.0), TX(8140), Value((num(get(K_72492, NM(161), SITE(105983))) * 5.0))})}; invoke(t157237, NM(1090), SITE(105984), t157238, uint32_t(4)); }); });
return undefined;
}
// function 75244
Value w11761(const Call& c) { (void)c;   const double x_72685 = num(c.fn->held_()[0]); const double w_72687 = num(c.fn->held_()[1]); const double h4_72686 = num(c.fn->held_()[2]);  Value u_72688 = c[0]; 
return listed({listed({Value((x_72685 - (w_72687 * 0.84))), Value((h4_72686 * num(u_72688)))}), listed({Value((x_72685 + (w_72687 * 0.74))), Value((h4_72686 * (num(u_72688) - 0.02)))})});
}
// function 76043
Value w11823(const Call& c) { (void)c;   const Value S37_72952 = c.fn->held_()[0];  Value x_72954 = c[0]; Value e_72955 = c[1]; 
if (less(({ const Value t158642 = S37_72952; ({ const Value t158643[] = {add(Value(80.0), e_72955)}; invoke(t158642, NM(165), SITE(106926), t158643, uint32_t(1)); }); }), Value(0.68), 1)) {
return undefined;
}
double d_72956 = (less(({ const Value t158644 = S37_72952; ({ const Value t158645[] = {add(Value(84.0), e_72955)}; invoke(t158644, NM(165), SITE(106927), t158645, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value w_72957 = ({ const Value t158646 = S37_72952; ({ const Value t158647[] = {add(Value(88.0), e_72955)}; invoke(t158646, NM(165), SITE(106928), t158647, uint32_t(1)); }); });
if (less(w_72957, Value(0.5), 0)) {
(void)({ Value t158649 = get(S37_72952, NM(1133), SITE(106929)); Value t158650 = add(get(S37_72952, NM(122), SITE(106930)), x_72954); double t158651 = ({ double t158648 = (num(get(S37_72952, NM(146), SITE(106931))) - 1.0); (t158648 - (0.3 * num(e_72955))); }); Value t158652 = add(Value((num(get(S37_72952, NM(148), SITE(106932))) * 5.0)), e_72955); f2762(t158649, t158650, Value(t158651), t158652, made(SHAPE(4), {TX(88), Value(d_72956)})); });
} else {
(void)({ const Value t158653 = S37_72952; ({ const Value t158654[] = {x_72954, made(SHAPE(1826), {Value((1.0 + (0.3 * num(e_72955)))), Value(d_72956), Value((less(w_72957, Value(0.93), 1) ? 0.66 : 1.0)), (less(w_72957, Value(0.8), 1) ? TX(86) : TX(88))}), add(Value(9.0), e_72955)}; invoke(t158653, NM(164), SITE(106933), t158654, uint32_t(3)); }); });
}
return undefined;
}
// oranges 76334
Value w11867(const Call& c) { Globals& G = *now_; (void)c;     Value S37_73094 = c[0]; 
const Value t159104 = S37_73094; needObject(t159104); Value P16_73095 = get(t159104, NM(797), SITE(107191)); Value mat5_73096 = get(t159104, NM(275), SITE(107192));
(void)({ const Value t159105 = P16_73095; ({ const Value t159106[] = {Value((-1.7)), Value(0.55), Value(3.2), Value(0.4), ({ const Value t159107[] = {listed({Value(112.0), Value(142.0), Value(120.0)})}; call(mat5_73096, undefined, t159107, uint32_t(1)); })}; invoke(t159105, NM(84), SITE(107193), t159106, uint32_t(5)); }); });
for (Walk t159108(listed({Value((-1.1)), Value(0.9)})); t159108.next();) { Value a2_73097 = t159108.now();
{
(void)({ const Value t159109 = P16_73095; ({ const Value t159110[] = {a2_73097, Value(0.36), Value(0.36), get(S37_73094, NM(274), SITE(107194)), Value(false)}; invoke(t159109, NM(267), SITE(107195), t159110, uint32_t(5)); }); });
(void)({ const Value t159111 = P16_73095; ({ const Value t159112[] = {a2_73097, Value(0.36), Value(0.28), ({ const Value t159113[] = {listed({Value(150.0), Value(142.0), Value(130.0)})}; call(mat5_73096, undefined, t159113, uint32_t(1)); }), Value(false)}; invoke(t159111, NM(267), SITE(107196), t159112, uint32_t(5)); }); });
}
}
(void)({ const Value t159114 = P16_73095; ({ const Value t159115[] = {listed({listed({listed({Value(1.5), Value(0.8)}), listed({Value(2.3), Value(0.95)})})}), get(S37_73094, NM(788), SITE(107197)), get(S37_73094, NM(683), SITE(107198))}; invoke(t159114, NM(281), SITE(107199), t159115, uint32_t(3)); }); });
(void)({ const Value t159116 = S37_73094; ({ const Value t159117[] = {Value(function(w11868, "", 0, {S37_73094}, 2))}; invoke(t159116, NM(589), SITE(107200), t159117, uint32_t(1)); }); });
(void)({ const Value t159118[] = {S37_73094, listed({Value((-0.6))})}; call(G.buyers_2511, undefined, t159118, uint32_t(2)); });
(void)({ const Value t159119[] = {S37_73094, Value(0.0), ({ const Value t159120 = S37_73094; ({ const Value t159121[] = {G.CLOTHS_2496, Value(2.0)}; invoke(t159120, NM(1066), SITE(107201), t159121, uint32_t(2)); }); }), made(SHAPE(262), {Value(2.5)})}; call(G.sunshade_6826, undefined, t159119, uint32_t(4)); });
(void)({ const Value t159122 = S37_73094; ({ const Value t159123[] = {Value(0.0), Value(2.0)}; invoke(t159122, NM(1586), SITE(107202), t159123, uint32_t(2)); }); });
return undefined;
}
// farmer 77513
Value w11965(const Call& c) { Globals& G = *now_; (void)c;     Value K_73501 = c[0]; Value X_73502 = c[1]; Value z_73503 = c[2]; Value seed2_73504 = c[3]; Value t159946 = c[4]; if (t159946.undef()) t159946 = Value(object()); Value o_73505 = t159946; 
Value f3_73506 = ({ Value t159948 = G.FIELD_375; element(t159948, ({ const Value t159947[] = {get(K_73501, NM(157), SITE(107629)), get(K_73501, NM(78), SITE(107630))}; call(G.peopleAt_357, undefined, t159947, uint32_t(2)); })); });
(void)({ const Value t159949 = K_73501; ({ const Value t159950[] = {X_73502, z_73503, ({ Obj* t159951 = object(3); copyInto(t159951, ({ const Value t159952 = K_73501; ({ const Value t159953[] = {seed2_73504}; invoke(t159952, NM(384), SITE(107631), t159953, uint32_t(1)); }); })); copyInto(t159951, ({ const Value t159955 = f3_73506; !truthy(t159955) ? t159955 : made(SHAPE(1835), {f3_73506, (equal(f3_73506, Value(2.0)) ? TX(1091) : ({ Value t159954 = listed({TX(8201), TX(7071), TX(1054), TX(8202)}); element(t159954, double(i32(num(seed2_73504)) & i32(3.0))); }))}); })); copyInto(t159951, o_73505); Value{t159951}; })}; invoke(t159949, NM(164), SITE(107632), t159950, uint32_t(3)); }); });
const Value t159957 = listOf(({ const Value t159956[] = {K_73501, X_73502, z_73503}; call(G.foot4_2579, undefined, t159956, uint32_t(3)); })); Value x_73507 = element(t159957, 0.0); Value y_73508 = element(t159957, 1.0); Value m3_73509 = element(t159957, 2.0); Value k_73510 = ({ const Value t159958 = get(o_73505, NM(87), SITE(107633)); truthy(t159958) ? t159958 : Value(1.0); }); bool w_73511 = equal(get(o_73505, NM(151), SITE(107634)), TX(968)); bool s2_73512 = equal(get(o_73505, NM(151), SITE(107635)), TX(1214));
(void)({ const Value t159959[] = {K_73501, add(x_73507, Value((((num(({ const Value t159960 = get(o_73505, NM(152), SITE(107636)); truthy(t159960) ? t159960 : Value(1.0); })) * (w_73511 ? 0.17 : 0.02)) * num(m3_73509)) * num(k_73510)))), y_73508, Value((num(m3_73509) * num(k_73510))), Value((s2_73512 ? 1.32 : 1.74)), Value(0.27), z_73503}; call(G.cone4_2577, undefined, t159959, uint32_t(7)); });
return undefined;
}
// tiger 78668
Value w12052(const Call& c) { Globals& G = *now_; (void)c;     Value K_74368 = c[0]; Value q2_74369 = c[1]; Value T5_74370 = c[2]; 
const Value t162535 = K_74368; needObject(t162535); Value c2_74371 = get(t162535, NM(167), SITE(109366)); Value css12_74372 = get(t162535, NM(268), SITE(109367)); Value L3_74373 = get(t162535, NM(198), SITE(109368)); double a2_74374 = ({ double t162538 = ((std::fabs(({ Value t162536 = get(K_74368, NM(78), SITE(109369)); (num(t162536) - num(get(q2_74369, NM(78), SITE(109370)))); })) < 46.0) ? 0.95 : 0.4); (t162538 * num(({ const Value t162537[] = {get(L3_74373, NM(230), SITE(109371)), Value(0.3), Value(0.9)}; call(G.ease_259, undefined, t162537, uint32_t(3)); }))); }); double y_74375 = ({ Value t162539 = get(T5_74370, NM(8), SITE(109372)); (num(t162539) - (0.75 * num(get(T5_74370, NM(270), SITE(109373))))); });
if ((less(get(L3_74373, NM(230), SITE(109374)), Value(0.3), 0) || (Jmod(num(get(K_74368, NM(161), SITE(109375))), 5.0) < 0.16))) {
return undefined;
}
(void)({ const Value t162540[] = {K_74368, get(T5_74370, NM(7), SITE(109376)), Value(y_74375), Value(7.0), listed({Value(190.0), Value(255.0), Value(150.0)}), Value((0.25 * a2_74374))}; call(G.glow3_2533, undefined, t162540, uint32_t(6)); });
(void)({ const Value t162542 = ({ const Value t162541[] = {listed({Value(210.0), Value(255.0), Value(160.0)}), Value(a2_74374)}; call(css12_74372, undefined, t162541, uint32_t(2)); }); set(c2_74371, NM(27), t162542, SITE(109377)); t162542; });
for (Walk t162543(listed({Value((-1.0)), Value(1.0)})); t162543.next();) { Value d_74376 = t162543.now();
{
(void)({ const Value t162544 = c2_74371; invoke(t162544, NM(186), SITE(109378), nullptr, uint32_t(0)); });
(void)({ const Value t162545 = c2_74371; ({ const Value t162546[] = {({ Value t162548 = get(T5_74370, NM(7), SITE(109379)); add(t162548, Value(({ double t162547 = (num(d_74376) * 0.14); (t162547 * num(get(T5_74370, NM(270), SITE(109380)))); }))); }), Value(y_74375), Value(1.5), Value(1.1), Value(0.0), Value(0.0), Value(G.TAU40_2521)}; invoke(t162545, NM(187), SITE(109381), t162546, uint32_t(7)); }); });
(void)({ const Value t162549 = c2_74371; invoke(t162549, NM(188), SITE(109382), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t162551 = ({ const Value t162550[] = {K_74368, get(T5_74370, NM(7), SITE(109383)), get(T5_74370, NM(8), SITE(109384)), get(T5_74370, NM(270), SITE(109385)), get(T5_74370, NM(274), SITE(109386))}; call(G.pen5_2532, undefined, t162550, uint32_t(5)); }); ({ const Value t162552[] = {listed({listed({Value((-0.32)), Value(0.5)}), listed({Value((-0.36)), Value(1.0), Value((-0.24)), Value(1.02)}), listed({Value((-0.2)), Value(0.94), Value(0.0), Value(0.96)}), listed({Value(0.2), Value(0.94), Value(0.24), Value(1.02)}), listed({Value(0.36), Value(1.0), Value(0.32), Value(0.5)})}), null, ({ const Value t162553[] = {get(K_74368, NM(49), SITE(109387)), Value(0.3)}; call(css12_74372, undefined, t162553, uint32_t(2)); })}; invoke(t162551, NM(518), SITE(109388), t162552, uint32_t(3)); }); });
return undefined;
}
// function 80751
Value w12174(const Call& c) { (void)c;   const double u_75295 = num(c.fn->held_()[0]); const double R5_75305 = num(c.fn->held_()[1]);  Value __75308 = c[0]; Value e_75309 = c[1]; 
double g_75310 = (((num(e_75309) * M_PI) / 6.0) + (u_75295 / R5_75305));
return listed({listed({Value(((-0.5) - (std::cos(g_75310) * R5_75305))), Value((R5_75305 - (std::sin(g_75310) * R5_75305)))}), listed({Value(((-0.5) + (std::cos(g_75310) * R5_75305))), Value((R5_75305 + (std::sin(g_75310) * R5_75305)))})});
}
// u 81542
double f12225(double y_75624) { 
return (2.7 - (0.06 * y_75624));
}
// species 82957
Value w12360(const Call& c) { (void)c;     Value r_76416 = c[0]; 
return (less(r_76416, Value(0.4), 0) ? listed({TX(2129), Value(4.0), Value(7.0)}) : (less(r_76416, Value(0.64), 0) ? listed({TX(2077), Value(5.0), Value(9.0)}) : (less(r_76416, Value(0.84), 0) ? listed({TX(8274), Value(7.0), Value(12.0)}) : listed({TX(1910), Value(0.8), Value(1.8)}))));
}
// cinema 85972
Value w12576(const Call& c) { Globals& G = *now_; (void)c;     Value K_77249 = c[0]; Value i_77250 = c[1]; Value T5_77251 = c[2]; 
Value P16_77252 = ({ const Value t170030[] = {K_77249, i_77250, T5_77251}; call(G.begin_2777, undefined, t170030, uint32_t(3)); }); Value mat5_77253 = ({ const Value t170031[] = {K_77249}; call(G.near6_2529, undefined, t170031, uint32_t(1)); }); const Value t170032 = K_77249; needObject(t170032); Value c2_77254 = get(t170032, NM(167), SITE(113774)); Value L3_77255 = get(t170032, NM(198), SITE(113775)); Value time_77256 = get(t170032, NM(161), SITE(113776)); Value col_77257 = ({ Value t170034 = G.NEON3_2527; element(t170034, ({ Value t170033 = G.TUBES_2772; element(t170033, Jmod(num(get(i_77250, NM(144), SITE(113777))), 3.0)); })); }); Value wall5_77258 = ({ const Value t170035[] = {({ Value t170036 = G.PASTEL_2770; element(t170036, Jmod(double(i32(num(get(i_77250, NM(144), SITE(113778)))) >> (u32(3.0) & 31)), 8.0)); })}; call(mat5_77253, undefined, t170035, uint32_t(1)); });
(void)({ const Value t170037 = P16_77252; ({ const Value t170038[] = {Value((-14.0)), Value(0.0), Value(28.0), Value(9.4), wall5_77258}; invoke(t170037, NM(84), SITE(113779), t170038, uint32_t(5)); }); });
(void)({ const Value t170039 = P16_77252; ({ const Value t170040[] = {listed({listed({Value((-5.0)), Value(9.4)}), listed({Value((-5.0)), Value(11.4)}), listed({Value((-3.0)), Value(11.4)}), listed({Value((-3.0)), Value(13.0)}), listed({Value(3.0), Value(13.0)}), listed({Value(3.0), Value(11.4)}), listed({Value(5.0), Value(11.4)}), listed({Value(5.0), Value(9.4)})}), wall5_77258}; invoke(t170039, NM(280), SITE(113780), t170040, uint32_t(2)); }); });
(void)({ const Value t170041 = P16_77252; ({ const Value t170042[] = {({ const Value t170043 = listed({Value((-12.0)), Value((-10.0)), Value((-8.0)), Value(8.0), Value(10.0), Value(12.0)}); ({ const Value t170044[] = {Value(function(w12577, "", 1, {}, 2))}; invoke(t170043, NM(16), SITE(113781), t170044, uint32_t(1)); }); }), ({ const Value t170045[] = {({ Value t170046 = G.TRIM_2771; element(t170046, Jmod(num(get(i_77250, NM(144), SITE(113782))), 5.0)); })}; call(mat5_77253, undefined, t170045, uint32_t(1)); }), Value(Jmax(1.0, (0.3 * num(get(T5_77251, NM(270), SITE(113783))))))}; invoke(t170041, NM(281), SITE(113784), t170042, uint32_t(3)); }); });
(void)({ const Value t170047 = P16_77252; ({ const Value t170048[] = {listed({listed({Value((-1.4)), Value(5.0)}), listed({Value((-1.7)), Value(19.0)}), listed({Value(0.0), Value(20.6)}), listed({Value(1.7), Value(19.0)}), listed({Value(1.4), Value(5.0)})}), ({ const Value t170049[] = {listed({Value(200.0), Value(84.0), Value(90.0)})}; call(mat5_77253, undefined, t170049, uint32_t(1)); })}; invoke(t170047, NM(280), SITE(113785), t170048, uint32_t(2)); }); });
Value t_77259 = listed({TX(17), TX(1725), TX(1726), TX(1725), TX(1989), TX(17), TX(6945)}); double n3_77260 = 7.0;
{ double e_77262 = 0.0;
for (; (e_77262 < n3_77260); (e_77262 = (e_77262 + 1.0))) {
(void)({ const Value t170051[] = {K_77249, P16_77252, element(t_77259, e_77262), Value(0.0), Value((16.9 - (e_77262 * 1.75))), Value(1.5), col_77257, Value((({ double t170052 = Jmod(std::floor((num(time_77256) * 3.0)), 24.0); (t170052 == e_77262); }) ? 0.5 : 1.0))}; call(G.neonText2_2535, undefined, t170051, uint32_t(8)); });
} }
(void)({ const Value t170053[] = {K_77249, P16_77252, listed({listed({listed({Value((-1.9)), Value(5.4)}), listed({Value((-2.1)), Value(19.2)}), listed({Value(0.0), Value(21.1)}), listed({Value(2.1), Value(19.2)}), listed({Value(1.9), Value(5.4)})})}), get(G.NEON3_2527, NM(1045), SITE(113786)), Value(1.4)}; call(G.tube4_2534, undefined, t170053, uint32_t(5)); });
(void)({ const Value t170054 = P16_77252; ({ const Value t170055[] = {Value((-9.5)), Value(3.4), Value(19.0), Value(1.9), ({ const Value t170056[] = {listed({Value(240.0), Value(236.0), Value(224.0)})}; call(mat5_77253, undefined, t170056, uint32_t(1)); })}; invoke(t170054, NM(84), SITE(113787), t170055, uint32_t(5)); }); });
(void)({ const Value t170059 = ({ const Value t170057 = K_77249; ({ const Value t170058[] = {listed({Value(255.0), Value(250.0), Value(230.0)}), Value((0.8 * num(get(L3_77255, NM(230), SITE(113788)))))}; invoke(t170057, NM(268), SITE(113789), t170058, uint32_t(2)); }); }); set(c2_77254, NM(27), t170059, SITE(113790)); t170059; });
(void)({ const Value t170060 = c2_77254; ({ const Value t170061[] = {({ const Value t170062 = P16_77252; ({ const Value t170063[] = {Value((-9.3))}; invoke(t170062, NM(122), SITE(113791), t170063, uint32_t(1)); }); }), ({ const Value t170064 = P16_77252; ({ const Value t170065[] = {Value(5.1)}; invoke(t170064, NM(276), SITE(113792), t170065, uint32_t(1)); }); }), Value((18.6 * num(get(T5_77251, NM(270), SITE(113793))))), Value((1.5 * num(get(T5_77251, NM(270), SITE(113794)))))}; invoke(t170060, NM(46), SITE(113795), t170061, uint32_t(4)); }); });
(void)({ const Value t170066 = P16_77252; ({ const Value t170067[] = {({ Value t170068 = listed({TX(8438), TX(8439), TX(8440)}); element(t170068, Jmod(num(get(i_77250, NM(144), SITE(113796))), 3.0)); }), Value(0.0), Value(4.35), Value(0.74), ({ const Value t170069 = K_77249; ({ const Value t170070[] = {listed({Value(34.0), Value(36.0), Value(44.0)})}; invoke(t170069, NM(268), SITE(113797), t170070, uint32_t(1)); }); })}; invoke(t170066, NM(39), SITE(113798), t170067, uint32_t(5)); }); });
(void)({ const Value t170071 = P16_77252; ({ const Value t170072[] = {TX(8441), Value(0.0), Value(3.62), Value(0.5), ({ const Value t170073 = K_77249; ({ const Value t170074[] = {listed({Value(150.0), Value(44.0), Value(44.0)})}; invoke(t170073, NM(268), SITE(113799), t170074, uint32_t(1)); }); })}; invoke(t170071, NM(39), SITE(113800), t170072, uint32_t(5)); }); });
(void)({ const Value t170075[] = {K_77249, P16_77252, ({ const Value t170076 = global(NM(181), SITE(113801)); ({ const Value t170077[] = {made(SHAPE(12), {Value(20.0)}), Value(function(w12578, "", 2, {}, 2))}; invoke(t170076, NM(139), SITE(113802), t170077, uint32_t(2)); }); }), listed({Value(255.0), Value(226.0), Value(160.0)}), Value((0.6 + (0.4 * std::sin((num(time_77256) * 6.0))))), Value(0.5)}; call(G.lampRow_2588, undefined, t170075, uint32_t(6)); });
(void)({ const Value t170078 = P16_77252; ({ const Value t170079[] = {Value((-6.0)), Value(0.0), Value(12.0), Value(3.1), ({ const Value t170080 = K_77249; ({ const Value t170081[] = {({ const Value t170082 = K_77249; ({ const Value t170083[] = {({ const Value t170084 = L3_77255; ({ const Value t170085[] = {listed({Value(58.0), Value(52.0), Value(50.0)})}; invoke(t170084, NM(302), SITE(113803), t170085, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.8 * num(get(L3_77255, NM(230), SITE(113804)))))}; invoke(t170082, NM(269), SITE(113805), t170083, uint32_t(3)); }); })}; invoke(t170080, NM(268), SITE(113806), t170081, uint32_t(1)); }); })}; invoke(t170078, NM(84), SITE(113807), t170079, uint32_t(5)); }); });
(void)({ const Value t170086 = P16_77252; ({ const Value t170087[] = {Value((-1.2)), Value(0.0), Value(2.4), Value(2.3), ({ const Value t170088[] = {listed({Value(210.0), Value(186.0), Value(120.0)})}; call(mat5_77253, undefined, t170088, uint32_t(1)); })}; invoke(t170086, NM(84), SITE(113808), t170087, uint32_t(5)); }); });
{ double e_77265 = 0.0;
for (; (e_77265 < 4.0); (e_77265 = (e_77265 + 1.0))) {
(void)({ const Value t170090 = K_77249; ({ const Value t170091[] = {Value(({ double t170092 = (num(get(i_77250, NM(78), SITE(113809))) - 5.4); (t170092 + (e_77265 * 1.1)); })), Value((num(get(i_77250, NM(146), SITE(113810))) - 1.6)), ({ Obj* t170093 = object(2); copyInto(t170093, ({ const Value t170094 = K_77249; ({ const Value t170095[] = {Value(({ double t170096 = Jmod(num(get(i_77250, NM(144), SITE(113811))), 91.0); (t170096 + e_77265); }))}; invoke(t170094, NM(384), SITE(113812), t170095, uint32_t(1)); }); })); t170093->put(NM(152), Value(1.0)); Value{t170093}; })}; invoke(t170090, NM(164), SITE(113813), t170091, uint32_t(3)); }); });
} }
(void)({ const Value t170097[] = {K_77249, i_77250, Value((num(get(i_77250, NM(146), SITE(113814))) - 5.0)), listed({listed({Value(9.0), Value(0.0), TX(8442), Value(1.0)})})}; call(G.cars4_2780, undefined, t170097, uint32_t(4)); });
return undefined;
}
// shade 87373
Value w12700(const Call& c) { (void)c;      
return undefined;
}
// function 88256
Value w12744(const Call& c) { (void)c;     Value __78384 = c[0]; Value e_78385 = c[1]; 
return listed({Value(((-176.0) + (num(e_78385) * 44.0))), Value(20.0)});
}
// function 88549
Value w12771(const Call& c) { (void)c;   const Value K_78561 = c.fn->held_()[0]; const Value i_78562 = c.fn->held_()[1];  Value X_78577 = c[0]; 
return ({ const Value t174165 = get(K_78561, NM(79), SITE(116263)); ({ const Value t174166[] = {X_78577, get(i_78562, NM(146), SITE(116264))}; invoke(t174165, NM(54), SITE(116265), t174166, uint32_t(2)); }); });
}
// function 88979
Value w12813(const Call& c) { (void)c;     Value __78891 = c[0]; Value e_78892 = c[1]; 
return listed({Value(((-66.0) + (num(e_78892) * 15.0))), Value((8.0 + (double(i32(num(e_78892)) & i32(1.0)) * 6.0)))});
}
// bigwheel 89185
Value w12831(const Call& c) { Globals& G = *now_; (void)c;     Value K_79021 = c[0]; Value i_79022 = c[1]; Value T5_79023 = c[2]; 
Value P16_79024 = ({ const Value t175648[] = {K_79021, T5_79023}; call(G.P04_2841, undefined, t175648, uint32_t(2)); }); const Value t175649 = T5_79023; needObject(t175649); Value mat5_79025 = get(t175649, NM(275), SITE(117027)); Value m3_79026 = get(t175649, NM(270), SITE(117028)); Value r_79027 = get(t175649, NM(165), SITE(117029)); double R5_79028 = 58.0; double H6_79029 = 64.0; Value w_79030 = ({ const Value t175650[] = {listed({Value(236.0), Value(238.0), Value(236.0)})}; call(mat5_79025, undefined, t175650, uint32_t(1)); }); double a0_79031 = (num(get(K_79021, NM(161), SITE(117030))) * 0.012); Value q2_79032 = ({ Value t175652 = listed({get(G.NEON3_2527, NM(960), SITE(117031)), get(G.NEON3_2527, NM(1576), SITE(117032)), get(G.NEON3_2527, NM(3107), SITE(117033)), get(G.NEON3_2527, NM(1045), SITE(117034))}); element(t175652, Jmod(std::floor(num(({ double t175651 = (num(get(K_79021, NM(161), SITE(117035))) / 9.0); add(Value(t175651), get(i_79022, NM(144), SITE(117036))); }))), 4.0)); });
(void)({ const Value t175653 = P16_79024; ({ const Value t175654[] = {listed({listed({listed({Value((-26.0)), Value(0.0)}), listed({Value(0.0), Value(H6_79029)})}), listed({listed({Value(26.0), Value(0.0)}), listed({Value(0.0), Value(H6_79029)})}), listed({listed({Value((-17.0)), Value(0.0)}), listed({Value(0.0), Value(H6_79029)})}), listed({listed({Value(17.0), Value(0.0)}), listed({Value(0.0), Value(H6_79029)})})}), w_79030, Value(Jmax(1.3, (1.4 * num(m3_79026))))}; invoke(t175653, NM(281), SITE(117037), t175654, uint32_t(3)); }); });
(void)({ const Value t175655 = P16_79024; ({ const Value t175656[] = {({ const Value t175657 = global(NM(181), SITE(117038)); ({ const Value t175658[] = {made(SHAPE(12), {Value(24.0)}), Value(function(w12833, "", 2, {Value(H6_79029), Value(a0_79031), Value(R5_79028)}, 2))}; invoke(t175657, NM(139), SITE(117039), t175658, uint32_t(2)); }); }), ({ const Value t175659 = K_79021; ({ const Value t175660[] = {({ const Value t175661 = K_79021; ({ const Value t175662[] = {({ const Value t175663 = K_79021; ({ const Value t175664[] = {get(i_79022, NM(146), SITE(117040)), ({ const Value t175665 = get(K_79021, NM(198), SITE(117041)); ({ const Value t175666[] = {listed({Value(206.0), Value(210.0), Value(210.0)})}; invoke(t175665, NM(302), SITE(117042), t175666, uint32_t(1)); }); })}; invoke(t175663, NM(318), SITE(117043), t175664, uint32_t(2)); }); }), get(get(K_79021, NM(198), SITE(117044)), NM(79), SITE(117045)), Value((0.4 * (1.0 - num(get(get(K_79021, NM(198), SITE(117046)), NM(298), SITE(117047))))))}; invoke(t175661, NM(269), SITE(117048), t175662, uint32_t(3)); }); }), Value(0.6)}; invoke(t175659, NM(268), SITE(117049), t175660, uint32_t(2)); }); }), Value(0.7)}; invoke(t175655, NM(281), SITE(117050), t175656, uint32_t(3)); }); });

(void)({ const Value t175667 = P16_79024; ({ const Value t175668[] = {f12834(1.0, R5_79028, H6_79029), w_79030, Value(Jmax(1.4, (1.2 * num(m3_79026))))}; invoke(t175667, NM(281), SITE(117051), t175668, uint32_t(3)); }); });
(void)({ const Value t175669 = P16_79024; ({ const Value t175670[] = {f12834(0.94, R5_79028, H6_79029), w_79030, Value(1.0)}; invoke(t175669, NM(281), SITE(117052), t175670, uint32_t(3)); }); });
(void)({ const Value t175671[] = {K_79021, P16_79024, f12834(0.97, R5_79028, H6_79029), q2_79032, Value(1.4)}; call(G.tube4_2534, undefined, t175671, uint32_t(5)); });
{ double e_79042 = 0.0;
for (; (e_79042 < 30.0); (e_79042 = (e_79042 + 1.0))) {
{
const Value t175674 = listOf(f12832((a0_79031 + ({ double t175673 = (e_79042 / 30.0); (t175673 * G.TAU44_2832); })), 1.045, R5_79028, H6_79029)); Value x_79043 = element(t175674, 0.0); Value y_79044 = element(t175674, 1.0);
(void)({ const Value t175675 = P16_79024; ({ const Value t175676[] = {x_79043, y_79044, Value(1.9), ({ const Value t175677 = K_79021; ({ const Value t175678[] = {({ const Value t175679 = K_79021; ({ const Value t175680[] = {({ const Value t175681 = K_79021; ({ const Value t175682[] = {({ const Value t175683 = K_79021; ({ const Value t175684[] = {get(i_79022, NM(146), SITE(117053)), ({ const Value t175685 = get(K_79021, NM(198), SITE(117054)); ({ const Value t175686[] = {listed({Value(120.0), Value(160.0), Value(180.0)})}; invoke(t175685, NM(302), SITE(117055), t175686, uint32_t(1)); }); })}; invoke(t175683, NM(318), SITE(117056), t175684, uint32_t(2)); }); }), get(get(K_79021, NM(198), SITE(117057)), NM(79), SITE(117058)), Value((0.3 * (1.0 - num(get(get(K_79021, NM(198), SITE(117059)), NM(298), SITE(117060))))))}; invoke(t175681, NM(269), SITE(117061), t175682, uint32_t(3)); }); }), q2_79032, Value((0.5 * num(get(get(K_79021, NM(198), SITE(117062)), NM(230), SITE(117063)))))}; invoke(t175679, NM(269), SITE(117064), t175680, uint32_t(3)); }); })}; invoke(t175677, NM(268), SITE(117065), t175678, uint32_t(1)); }); }), Value(less(m3_79026, Value(0.7), 1))}; invoke(t175675, NM(267), SITE(117066), t175676, uint32_t(5)); }); });
}
} }
(void)({ const Value t175687 = P16_79024; ({ const Value t175688[] = {Value(0.0), Value(H6_79029), Value(3.4), w_79030}; invoke(t175687, NM(267), SITE(117067), t175688, uint32_t(4)); }); });
(void)({ const Value t175689 = P16_79024; ({ const Value t175690[] = {Value((-46.0)), Value(0.0), Value(92.0), Value(9.0), ({ const Value t175691[] = {listed({Value(222.0), Value(214.0), Value(200.0)})}; call(mat5_79025, undefined, t175691, uint32_t(1)); })}; invoke(t175689, NM(84), SITE(117068), t175690, uint32_t(5)); }); });
(void)({ const Value t175692 = P16_79024; ({ const Value t175693[] = {Value((-40.0)), Value(1.0), Value(80.0), Value(4.0), ({ const Value t175694[] = {K_79021, Value(0.3)}; call(G.glass_2849, undefined, t175694, uint32_t(2)); })}; invoke(t175692, NM(84), SITE(117069), t175693, uint32_t(5)); }); });
if (less(get(get(K_79021, NM(198), SITE(117070)), NM(230), SITE(117071)), Value(0.01), 1)) {
(void)({ const Value t175695[] = {K_79021, ({ const Value t175696 = P16_79024; ({ const Value t175697[] = {Value(0.0)}; invoke(t175696, NM(122), SITE(117072), t175697, uint32_t(1)); }); }), ({ const Value t175698 = P16_79024; ({ const Value t175699[] = {Value(H6_79029)}; invoke(t175698, NM(276), SITE(117073), t175699, uint32_t(1)); }); }), Value((74.0 * num(m3_79026))), q2_79032, Value((0.34 * num(get(get(K_79021, NM(198), SITE(117074)), NM(230), SITE(117075)))))}; call(G.glow3_2533, undefined, t175695, uint32_t(6)); });
}
for (Walk t175700(listed({Value((-56.0)), Value(54.0), Value(64.0)})); t175700.next();) { Value x_79045 = t175700.now();
(void)({ double t175703 = (13.0 + (3.0 * num(({ const Value t175701[] = {add(x_79045, Value(80.0))}; call(r_79027, undefined, t175701, uint32_t(1)); })))); double t175704 = double(i32(num(add(get(i_79022, NM(144), SITE(117076)), x_79045))) & i32(1023.0)); f3062(K_79021, P16_79024, x_79045, Value(t175703), Value(t175704), ({ const Value t175702[] = {G.LEAF2_2837}; call(mat5_79025, undefined, t175702, uint32_t(1)); }), TX(2141)); });
}
return undefined;
}
// manatees 89330
Value w12850(const Call& c) { Globals& G = *now_; (void)c;     Value K_79129 = c[0]; Value q2_79130 = c[1]; Value T5_79131 = c[2]; 
double n3_79132 = (1.0 + double(i32((num(({ const Value t176004 = T5_79131; ({ const Value t176005[] = {Value(1.0)}; invoke(t176004, NM(165), SITE(117245), t176005, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
{ double e_79133 = 0.0;
for (; (e_79133 < n3_79132); (e_79133 = (e_79133 + 1.0))) {
{
Value z_79134 = ({ Value t176007 = get(q2_79130, NM(146), SITE(117246)); add(t176007, Value((e_79133 * 3.2))); }); const Value t176012 = listOf(({ const Value t176008[] = {({ Value t176011 = get(K_79129, NM(161), SITE(117247)); add(t176011, Value((num(({ const Value t176009 = T5_79131; ({ const Value t176010[] = {Value((e_79133 + 4.0))}; invoke(t176009, NM(165), SITE(117248), t176010, uint32_t(1)); }); })) * 80.0))); }), Value(0.3), Value(9.0)}; call(G.turn_2810, undefined, t176008, uint32_t(3)); })); Value u_79135 = element(t176012, 0.0); Value dir_79136 = element(t176012, 1.0); Value X_79137 = ({ Value t176013 = add(get(q2_79130, NM(78), SITE(117249)), u_79135); add(t176013, Value((e_79133 * 3.0))); });
(void)({ Value t176020 = ({ const Value t176014 = K_79129; ({ const Value t176015[] = {X_79137, z_79134}; invoke(t176014, NM(328), SITE(117250), t176015, uint32_t(2)); }); }); Value t176021 = ({ const Value t176016 = K_79129; ({ const Value t176017[] = {({ const Value t176018[] = {K_79129, X_79137}; call(G.levOf_2870, undefined, t176018, uint32_t(2)); }), z_79134}; invoke(t176016, NM(329), SITE(117251), t176017, uint32_t(2)); }); }); double t176022 = ({ Value t176019 = get(K_79129, NM(208), SITE(117252)); (num(t176019) / num(add(z_79134, get(K_79129, NM(319), SITE(117253))))); }); f3137(K_79129, t176020, t176021, t176022, dir_79136, ((e_79133 == 1.0) ? 0.55 : 1.0), T5_79131); });
}
} }
return undefined;
}
// shellpickers 89433
Value w12861(const Call& c) { Globals& G = *now_; (void)c;     Value K_79214 = c[0]; Value q2_79215 = c[1]; Value T5_79216 = c[2]; 
(void)({ const Value t176213 = K_79214; ({ const Value t176214[] = {get(q2_79215, NM(78), SITE(117351)), get(q2_79215, NM(146), SITE(117352)), ({ Obj* t176215 = object(5); copyInto(t176215, ({ const Value t176216 = K_79214; ({ const Value t176217[] = {get(q2_79215, NM(148), SITE(117353))}; invoke(t176216, NM(384), SITE(117354), t176217, uint32_t(1)); }); })); t176215->put(NM(151), TX(968)); t176215->put(NM(152), Value(1.0)); t176215->put(NM(113), Value(1.0)); t176215->put(NM(114), TX(8288)); Value{t176215}; })}; invoke(t176213, NM(164), SITE(117355), t176214, uint32_t(3)); }); });
(void)({ const Value t176218 = K_79214; ({ const Value t176219[] = {add(get(q2_79215, NM(78), SITE(117356)), Value(2.4)), add(get(q2_79215, NM(146), SITE(117357)), Value(1.0)), ({ Obj* t176220 = object(3); copyInto(t176220, ({ const Value t176221 = K_79214; ({ const Value t176222[] = {add(get(q2_79215, NM(148), SITE(117358)), Value(1.0))}; invoke(t176221, NM(384), SITE(117359), t176222, uint32_t(1)); }); })); t176220->put(NM(152), Value((-1.0))); t176220->put(NM(151), TX(1308)); Value{t176220}; })}; invoke(t176218, NM(164), SITE(117360), t176219, uint32_t(3)); }); });
(void)({ const Value t176223 = K_79214; ({ const Value t176224[] = {add(get(q2_79215, NM(78), SITE(117361)), Value(4.0)), get(q2_79215, NM(146), SITE(117362)), ({ Obj* t176225 = object(4); copyInto(t176225, ({ const Value t176226 = K_79214; ({ const Value t176227[] = {add(get(q2_79215, NM(148), SITE(117363)), Value(2.0))}; invoke(t176226, NM(384), SITE(117364), t176227, uint32_t(1)); }); })); t176225->put(NM(87), Value(0.6)); t176225->put(NM(151), TX(968)); t176225->put(NM(152), Value((-1.0))); Value{t176225}; })}; invoke(t176223, NM(164), SITE(117365), t176224, uint32_t(3)); }); });
Value P16_79217 = ({ const Value t176228[] = {K_79214, T5_79216}; call(G.S0_2883, undefined, t176228, uint32_t(2)); }); Value f3_79218 = get(T5_79216, NM(188), SITE(117366));
(void)({ const Value t176229 = P16_79217; ({ const Value t176230[] = {listed({listed({Value(4.7), Value(0.0)}), listed({Value(4.62), Value(0.3)}), listed({Value(5.0), Value(0.3)}), listed({Value(4.92), Value(0.0)})}), ({ const Value t176231[] = {listed({Value(226.0), Value(84.0), Value(72.0)})}; call(f3_79218, undefined, t176231, uint32_t(1)); })}; invoke(t176229, NM(280), SITE(117367), t176230, uint32_t(2)); }); });
{ double e_79219 = 0.0;
for (; (e_79219 < 8.0); (e_79219 = (e_79219 + 1.0))) {
(void)({ const Value t176233 = P16_79217; ({ const Value t176234[] = {Value(({ double t176237 = ((-3.0) + (e_79219 * 0.5)); (t176237 + (num(({ const Value t176235 = T5_79216; ({ const Value t176236[] = {Value(e_79219)}; invoke(t176235, NM(165), SITE(117368), t176236, uint32_t(1)); }); })) * 0.3)); })), Value(0.05), Value(0.06), ({ const Value t176238[] = {(truthy(double(i32(e_79219) & i32(1.0))) ? listed({Value(240.0), Value(214.0), Value(196.0)}) : listed({Value(214.0), Value(170.0), Value(150.0)}))}; call(f3_79218, undefined, t176238, uint32_t(1)); }), Value(false)}; invoke(t176233, NM(267), SITE(117369), t176234, uint32_t(5)); }); });
} }
return undefined;
}
// regions8 89962
Value w12919(const Call& c) { Globals& G = *now_; (void)c;     Value base10_79496 = c[0]; Value deco_79497 = c[1]; 
return made(SHAPE(1893), {({ Obj* t177009 = object(42); copyInto(t177009, base10_79496); t177009->put(NM(65), TX(8584)); t177009->put(NM(1457), listed({Value(150.0), Value(140.0), Value(126.0)})); t177009->put(NM(454), Value(5.4)); t177009->put(NM(71), Value(4000.0)); t177009->put(NM(509), Value(0.4)); t177009->put(NM(429), listed({Value(360.0), Value(480.0)})); t177009->put(NM(510), Value(0.3)); t177009->put(NM(256), Value(3.0)); t177009->put(NM(447), Value(60.0)); t177009->put(NM(448), Value(28.0)); t177009->put(NM(165), listed({Value(900.0), Value(3400.0)})); t177009->put(NM(469), Value(0.75)); t177009->put(NM(473), Value(5.0)); t177009->put(NM(307), Value(3.0)); t177009->put(NM(444), listed({TX(79)})); t177009->put(NM(138), Value(true)); t177009->put(NM(61), Value(2.2)); t177009->put(NM(517), Value(9.0)); t177009->put(NM(753), TX(206)); t177009->put(NM(498), Value(false)); t177009->put(NM(491), listed({Value(900.0), Value(1300.0)})); t177009->put(NM(493), Value(true)); t177009->put(NM(3120), Value(true)); t177009->put(NM(453), made(SHAPE(1111), {Value(0.0)})); t177009->put(NM(455), Value(4.0)); t177009->put(NM(495), Value(false)); t177009->put(NM(496), Value(true)); t177009->put(NM(1884), G.city_2897); t177009->put(NM(483), Value(array())); t177009->put(NM(1333), Value(0.0)); t177009->put(NM(3121), Value(1.0)); t177009->put(NM(489), listed({listed({TX(8585), Value(62.0), Value(62.0), Value(1.0)}), listed({TX(8586), Value(63.0), Value(63.0), Value(1.0)}), listed({TX(8587), Value(1900.0), Value(4200.0)}), listed({TX(8588), Value(330.0), Value(520.0)}), listed({TX(7440), Value(62.0), Value(62.0), Value(1.0)}), listed({TX(8589), Value(420.0), Value(800.0)}), listed({TX(8590), Value(380.0), Value(700.0)})})); t177009->put(NM(397), listed({Value(156.0), Value(150.0), Value(118.0)})); t177009->put(NM(1001), listed({listed({Value(150.0), Value(148.0), Value(112.0)})})); t177009->put(NM(79), listed({Value(0.002), Value(8.0)})); t177009->put(NM(255), Value(0.0)); t177009->put(NM(125), Value(0.0)); t177009->put(NM(1042), get(deco_79497, NM(1042), SITE(117816))); t177009->put(NM(527), listed({listed({TX(6626), Value(5.0)}), listed({TX(8591), Value(3.0)}), listed({TX(7088), Value(0.8)}), listed({TX(6627), Value(1.0)}), listed({TX(7698), Value(0.5)})})); t177009->put(NM(102), listed({listed({TX(8592), Value(4.0), Value(0.0), Value(0.0), Value(0.0), G.ok_2913}), listed({TX(1157), Value(3.0), Value(0.0), Value(0.0), Value(0.0), G.ok_2913}), listed({TX(8593), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.ok_2913}), listed({TX(8594), Value(2.4), Value(0.0), Value(0.0), Value(0.0), Value(function(w12920, "", 1, {}, 2))}), listed({TX(8595), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.day14_2912}), listed({TX(8596), Value(1.6), Value(0.0), Value(0.0), Value(0.0)}), listed({TX(8597), Value(2.0), Value(0.0), Value(0.0), Value(0.0)}), listed({TX(8598), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.day14_2912}), listed({TX(8599), Value(0.8), Value(0.0), Value(0.0), Value(0.0)})})); t177009->put(NM(1472), listed({listed({TX(8600), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(8601), Value(1.0), Value(0.0), Value(0.0), Value(0.0)})})); Value{t177009}; })});
}
// function 90547
Value w12963(const Call& c) { Globals& G = *now_; (void)c;     Value e_79576 = c[0]; 
return ({ const Value t177072 = ({ const Value t177071[] = {e_79576}; call(G.night6_2917, undefined, t177071, uint32_t(1)); }); !truthy(t177072) ? t177072 : Value(less(get(get(e_79576, NM(158), SITE(117863)), NM(141), SITE(117864)), Value(0.05), 0)); });
}
// r 91814
Value f13079(double i_80077, Value sd_80073) { Globals& G = *now_; 
return ({ const Value t177935[] = {sd_80073, Value(50.0), Value(i_80077)}; call(G.hash_260, undefined, t177935, uint32_t(3)); });
}
// shed 92486
Value w13163(const Call& c) { Globals& G = *now_; (void)c;     Value E2_80476 = c[0]; 
(void)({ const Value t178882 = E2_80476; ({ const Value t178883[] = {TX(4537), Value(0.0), Value(0.6), Value(8.0), Value(5.2), Value(Jmod(std::fabs(num(get(E2_80476, NM(148), SITE(118878)))), 3.0))}; invoke(t178882, NM(482), SITE(118879), t178883, uint32_t(6)); }); });
if (less(get(E2_80476, NM(1070), SITE(118880)), Value(0.3), 1)) {
{
(void)({ const Value t178884 = get(E2_80476, NM(797), SITE(118881)); ({ const Value t178885[] = {Value(2.6), Value(0.0), Value(0.5), Value(0.45), ({ const Value t178886 = E2_80476; ({ const Value t178887[] = {G.POST2_3021}; invoke(t178886, NM(200), SITE(118882), t178887, uint32_t(1)); }); }), Value(true)}; invoke(t178884, NM(84), SITE(118883), t178885, uint32_t(6)); }); });
(void)({ const Value t178888 = E2_80476; ({ const Value t178889[] = {Value(1.0), Value(2.7), made(SHAPE(1925), {TX(1214), Value(1.0), Value(1.0), Value(0.0)})}; invoke(t178888, NM(700), SITE(118884), t178889, uint32_t(3)); }); });
}
}
return undefined;
}
// drill 97229
Value w13431(const Call& c) { Globals& G = *now_; (void)c;     Value K_81730 = c[0]; Value q2_81731 = c[1]; Value T5_81732 = c[2]; 
Value P16_81733 = ({ const Value t182080[] = {K_81730, T5_81732}; call(G.small8_3196, undefined, t182080, uint32_t(2)); }); Value f3_81734 = get(T5_81732, NM(188), SITE(120808)); double a2_81735 = (num(get(K_81730, NM(161), SITE(120809))) * 6.0);
(void)({ const Value t182081 = T5_81732; ({ const Value t182082[] = {get(T5_81732, NM(7), SITE(120810)), get(T5_81732, NM(8), SITE(120811)), Value(3.0)}; invoke(t182081, NM(346), SITE(120812), t182082, uint32_t(3)); }); });
(void)({ const Value t182083 = P16_81733; ({ const Value t182084[] = {listed({listed({listed({Value((-1.8)), Value(0.0)}), listed({Value(0.0), Value(6.4)}), listed({Value(1.8), Value(0.0)})}), listed({listed({Value((-1.0)), Value(2.8)}), listed({Value(1.0), Value(2.8)})})}), null, Value(1.2)}; invoke(t182083, NM(281), SITE(120813), t182084, uint32_t(3)); }); });
(void)({ const Value t182085 = P16_81733; ({ const Value t182086[] = {listed({listed({listed({Value(0.0), Value(6.2)}), listed({Value(0.0), Value(0.0)})})}), null, Value(2.0)}; invoke(t182085, NM(281), SITE(120814), t182086, uint32_t(3)); }); });
(void)({ const Value t182087 = P16_81733; ({ const Value t182088[] = {Value((-0.5)), Value((3.0 + (0.9 * std::sin((num(get(K_81730, NM(161), SITE(120815))) * 0.4))))), Value(1.0), Value(1.1), ({ const Value t182089[] = {listed({Value(206.0), Value(160.0), Value(62.0)})}; call(f3_81734, undefined, t182089, uint32_t(1)); })}; invoke(t182087, NM(84), SITE(120816), t182088, uint32_t(5)); }); });
(void)({ const Value t182090 = P16_81733; ({ const Value t182091[] = {listed({listed({listed({Value(((-0.5) * std::cos(a2_81735))), Value(1.0)}), listed({Value((0.5 * std::cos(a2_81735))), Value(1.3)})})}), null, Value(1.2)}; invoke(t182090, NM(281), SITE(120817), t182091, uint32_t(3)); }); });
(void)({ const Value t182092 = P16_81733; ({ const Value t182093[] = {listed({listed({Value(0.4), Value(0.0)}), listed({Value(1.4), Value(0.9), Value(2.8), Value(0.0)})}), ({ const Value t182094[] = {listed({Value(150.0), Value(146.0), Value(140.0)})}; call(f3_81734, undefined, t182094, uint32_t(1)); })}; invoke(t182092, NM(518), SITE(120818), t182093, uint32_t(2)); }); });
(void)({ const Value t182095[] = {K_81730, Value((num(get(q2_81731, NM(78), SITE(120819))) - 3.2)), get(q2_81731, NM(146), SITE(120820)), made(SHAPE(1941), {Value(1.0), TX(968), element(G.HUE2_3204, 2.0)})}; call(G.who_3205, undefined, t182095, uint32_t(4)); });
return undefined;
}
// ajisai 97713
Value w13468(const Call& c) { Globals& G = *now_; (void)c;     Value d_81880 = c[0]; 
return ({ const Value t182360[] = {d_81880, Value(154.0), Value(164.0), Value(194.0), Value(206.0)}; call(G.span4_3253, undefined, t182360, uint32_t(5)); });
}
// quarter 99263
Value w13588(const Call& c) { Globals& G = *now_; (void)c;     Value K_82507 = c[0]; Value P16_82508 = c[1]; Value r_82509 = c[2]; Value i_82510 = c[3]; Value G17_82511 = c[4]; Value X_82512 = c[5]; 
Value u_82513 = ({ const Value t183402[] = {Value(1.0)}; call(r_82509, undefined, t183402, uint32_t(1)); }); double n3_82514 = ((std::fabs(num(i_82510)) * 4.0) + 3.0);
if (less(u_82513, Value(0.07), 0)) {
{
(void)({ const Value t183403[] = {K_82507, P16_82508, r_82509, i_82510, G17_82511, X_82512}; call(G.cornershrineOr_3345, undefined, t183403, uint32_t(6)); });
return undefined;
}
}
if (less(u_82513, Value(0.62), 0)) {
{
(void)({ const Value t183404[] = {K_82507, P16_82508, Value(0.0), Value((num(G17_82511) * 0.5)), Value(n3_82514), X_82512}; call(G.oldshop_3342, undefined, t183404, uint32_t(6)); });
(void)({ const Value t183405[] = {K_82507, P16_82508, Value((num(G17_82511) * 0.5)), Value((num(G17_82511) * 0.5)), Value((n3_82514 + 1.0)), X_82512}; call(G.oldshop_3342, undefined, t183405, uint32_t(6)); });
}
} else {
if (less(u_82513, Value(0.82), 0)) {
{
(void)({ const Value t183406[] = {K_82507, P16_82508, Value(0.0), Value((num(G17_82511) * 0.46)), Value(n3_82514), X_82512, made(SHAPE(1966), {Value((2.0 + double(i32((num(({ const Value t183407[] = {Value(2.0)}; call(r_82509, undefined, t183407, uint32_t(1)); })) * 3.0)) | i32(0.0)))), Value((less(({ const Value t183408[] = {Value(3.0)}; call(r_82509, undefined, t183408, uint32_t(1)); }), Value(0.4), 0) ? 1.0 : 0.0))})}; call(G.pencil_3339, undefined, t183406, uint32_t(7)); });
(void)({ const Value t183409[] = {K_82507, P16_82508, Value((num(G17_82511) * 0.46)), Value((num(G17_82511) * 0.54)), Value((n3_82514 + 1.0)), X_82512}; call(G.oldshop_3342, undefined, t183409, uint32_t(6)); });
}
} else {
(void)({ const Value t183410[] = {K_82507, P16_82508, Value(0.0), G17_82511, Value(n3_82514), X_82512, Value((4.0 + double(i32((num(({ const Value t183411[] = {Value(4.0)}; call(r_82509, undefined, t183411, uint32_t(1)); })) * 4.0)) | i32(0.0))))}; call(G.flats2_3340, undefined, t183410, uint32_t(7)); });
}
}
return undefined;
}
// footbridge 101115
Value w13663(const Call& c) { Globals& G = *now_; (void)c;     Value K_82987 = c[0]; Value i_82988 = c[1]; Value T5_82989 = c[2]; 
Value P16_82990 = ({ const Value t184497[] = {K_82987, T5_82989}; call(G.at7_3368, undefined, t184497, uint32_t(2)); }); Value q2_82991 = get(T5_82989, NM(275), SITE(121987)); double w_82992 = 46.0;
Value deck4_82994 = Value(array()); Value top3_82995 = Value(array()); Value l_82996 = Value(array());
{ double e_82998 = 0.0;
for (; (e_82998 <= 16.0); (e_82998 = (e_82998 + 1.0))) {
{
double u_82999 = (e_82998 / 16.0);
(void)({ const Value t184499 = deck4_82994; ({ const Value t184500[] = {listed({Value(((-w_82992) + ((2.0 * w_82992) * u_82999))), Value(f13664(u_82999, K_82987))})}; invoke(t184499, NM(2), SITE(121988), t184500, uint32_t(1)); }); });
(void)({ const Value t184501 = top3_82995; ({ const Value t184502[] = {listed({Value(((-w_82992) + ((2.0 * w_82992) * u_82999))), Value((22.0 - (11.4 * std::sin((u_82999 * M_PI)))))})}; invoke(t184501, NM(2), SITE(121989), t184502, uint32_t(1)); }); });
(void)({ const Value t184503 = l_82996; ({ const Value t184504[] = {listed({element(deck4_82994, e_82998), element(top3_82995, e_82998)})}; invoke(t184503, NM(2), SITE(121990), t184504, uint32_t(1)); }); });
}
} }
for (Walk t184505(listed({Value((-w_82992)), Value(w_82992)})); t184505.next();) { Value a2_83000 = t184505.now();
{
(void)({ const Value t184506 = P16_82990; ({ const Value t184507[] = {Value((num(a2_83000) - 1.4)), Value((-4.0)), Value(2.8), Value(27.0), ({ const Value t184508[] = {listed({Value(166.0), Value(162.0), Value(152.0)})}; call(q2_82991, undefined, t184508, uint32_t(1)); })}; invoke(t184506, NM(84), SITE(121991), t184507, uint32_t(5)); }); });
(void)({ const Value t184509 = P16_82990; ({ const Value t184510[] = {listed({listed({Value((num(a2_83000) - ((14.0 * Jsign(num(a2_83000))) * (-1.0)))), Value((-8.0))}), listed({add(a2_83000, Value(((14.0 * Jsign(num(a2_83000))) * (-0.2)))), Value(13.0)}), listed({add(a2_83000, Value((Jsign(num(a2_83000)) * 26.0))), Value(18.0)}), listed({add(a2_83000, Value((Jsign(num(a2_83000)) * 30.0))), Value((-8.0))})}), ({ const Value t184511[] = {listed({Value(66.0), Value(92.0), Value(56.0)})}; call(q2_82991, undefined, t184511, uint32_t(1)); })}; invoke(t184509, NM(280), SITE(121992), t184510, uint32_t(2)); }); });
(void)({ const Value t184512[] = {K_82987, P16_82990, add(a2_83000, Value((Jsign(num(a2_83000)) * 12.0))), Value(13.0), TX(2382), Value(1.0), null, Value(12.0)}; call(G.grow2_3302, undefined, t184512, uint32_t(8)); });
(void)({ const Value t184513[] = {K_82987, P16_82990, add(a2_83000, Value((Jsign(num(a2_83000)) * 20.0))), Value(17.0), TX(2418), Value(2.0), null, Value(14.0)}; call(G.grow2_3302, undefined, t184513, uint32_t(8)); });
}
}
(void)({ const Value t184514 = P16_82990; ({ const Value t184515[] = {l_82996, get(T5_82989, NM(49), SITE(121993)), Value(0.7)}; invoke(t184514, NM(281), SITE(121994), t184515, uint32_t(3)); }); });
(void)({ const Value t184516 = P16_82990; ({ const Value t184517[] = {listed({top3_82995}), ({ const Value t184518[] = {listed({Value(176.0), Value(70.0), Value(54.0)})}; call(q2_82991, undefined, t184518, uint32_t(1)); }), Value(1.4)}; invoke(t184516, NM(281), SITE(121995), t184517, uint32_t(3)); }); });
(void)({ const Value t184519 = P16_82990; ({ const Value t184520[] = {listed({deck4_82994}), ({ const Value t184521[] = {listed({Value(150.0), Value(120.0), Value(88.0)})}; call(q2_82991, undefined, t184521, uint32_t(1)); }), Value(Jmax(1.8, (0.5 * num(get(P16_82990, NM(270), SITE(121996))))))}; invoke(t184519, NM(281), SITE(121997), t184520, uint32_t(3)); }); });
if (less(get(get(K_82987, NM(198), SITE(121998)), NM(298), SITE(121999)), Value(0.3), 1)) {
{ double e_83001 = 0.0;
for (; (e_83001 < 2.0); (e_83001 = (e_83001 + 1.0))) {
{
double u_83002 = Jmod(num(({ double t184526 = ({ double t184523 = (num(get(K_82987, NM(161), SITE(122000))) * 0.012); (t184523 + (e_83001 * 0.37)); }); add(Value(t184526), ({ const Value t184524 = T5_82989; ({ const Value t184525[] = {Value(3.0)}; invoke(t184524, NM(165), SITE(122001), t184525, uint32_t(1)); }); })); })), 1.0); double x_83003 = ((-w_82992) + ((2.0 * w_82992) * u_83002)); Value k_83004 = ({ const Value t184527 = K_82987; ({ const Value t184528[] = {({ Value t184529 = get(i_82988, NM(144), SITE(122002)); add(t184529, Value(e_83001)); })}; invoke(t184527, NM(384), SITE(122003), t184528, uint32_t(1)); }); }); double a2_83005 = Jmin(Jmin(1.0, (u_83002 * 12.0)), ((1.0 - u_83002) * 12.0));
(void)({ const Value t184530 = P16_82990; ({ const Value t184531[] = {listed({listed({listed({Value(x_83003), Value((f13664(u_83002, K_82987) + 0.4))}), listed({Value(x_83003), Value((f13664(u_83002, K_82987) + 1.6))})})}), ({ const Value t184532 = K_82987; ({ const Value t184533[] = {({ const Value t184534 = K_82987; ({ const Value t184535[] = {get(k_83004, NM(101), SITE(122004))}; invoke(t184534, NM(1513), SITE(122005), t184535, uint32_t(1)); }); }), Value(a2_83005)}; invoke(t184532, NM(268), SITE(122006), t184533, uint32_t(2)); }); }), Value(Jmax(1.2, (0.4 * num(get(P16_82990, NM(270), SITE(122007))))))}; invoke(t184530, NM(281), SITE(122008), t184531, uint32_t(3)); }); });
(void)({ const Value t184536 = P16_82990; ({ const Value t184537[] = {Value(x_83003), Value((f13664(u_83002, K_82987) + 1.9)), Value(0.2), ({ const Value t184538 = K_82987; ({ const Value t184539[] = {({ const Value t184540 = K_82987; ({ const Value t184541[] = {get(k_83004, NM(169), SITE(122009))}; invoke(t184540, NM(1513), SITE(122010), t184541, uint32_t(1)); }); }), Value(a2_83005)}; invoke(t184538, NM(268), SITE(122011), t184539, uint32_t(2)); }); }), Value(false)}; invoke(t184536, NM(267), SITE(122012), t184537, uint32_t(5)); }); });
}
} }
}
return undefined;
}
// runs2 101751
Value w13719(const Call& c) { (void)c;     Value K_83436 = c[0]; Value S37_83437 = c[1]; Value ok2_83438 = c[2]; 
Value l_83439 = Value(array());
Value a2_83440 = null;
{ Value X_83441 = Value((std::floor(((num(get(K_83436, NM(155), SITE(122698))) - 30.0) / num(S37_83437))) * num(S37_83437)));
for (; ({ Value t185880 = X_83441; less(t185880, add(add(get(K_83436, NM(156), SITE(122699)), Value(30.0)), S37_83437), 2); }); (void)(X_83441 = add(X_83441, S37_83437))) {
{
Value q2_83442 = ({ const bool t185884 = ({ Value t185881 = X_83441; less(t185881, add(get(K_83436, NM(156), SITE(122700)), Value(30.0)), 2); }); !t185884 ? Value(t185884) : ({ const Value t185882[] = {({ Value t185883 = X_83441; add(t185883, Value((num(S37_83437) / 2.0))); })}; call(ok2_83438, undefined, t185882, uint32_t(1)); }); });
if (truthy(({ const Value t185885 = q2_83442; !truthy(t185885) ? t185885 : Value(equal(a2_83440, null)); }))) {
(void)(a2_83440 = X_83441);
}
if ((!truthy(q2_83442) && !equal(a2_83440, null))) {
{
(void)({ const Value t185886 = l_83439; ({ const Value t185887[] = {listed({a2_83440, X_83441})}; invoke(t185886, NM(2), SITE(122701), t185887, uint32_t(1)); }); });
(void)(a2_83440 = null);
}
}
}
} }
return l_83439;
}
// keitruckpark 102086
Value w13752(const Call& c) { Globals& G = *now_; (void)c;     Value K_83600 = c[0]; Value q2_83601 = c[1]; Value T5_83602 = c[2]; 
(void)({ const Value t186278[] = {K_83600, get(q2_83601, NM(78), SITE(122904)), get(q2_83601, NM(146), SITE(122905)), TX(2434), Value((less(({ const Value t186279 = T5_83602; ({ const Value t186280[] = {Value(1.0)}; invoke(t186279, NM(165), SITE(122906), t186280, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), get(q2_83601, NM(148), SITE(122907))}; call(G.park3_3371, undefined, t186278, uint32_t(6)); });
Value P16_83603 = ({ const Value t186281[] = {K_83600, T5_83602}; call(G.at8_3407, undefined, t186281, uint32_t(2)); }); Value f3_83604 = ({ const Value t186282[] = {K_83600}; call(G.near6_2529, undefined, t186282, uint32_t(1)); });
{ double e_83605 = 0.0;
for (; (e_83605 < 3.0); (e_83605 = (e_83605 + 1.0))) {
(void)({ const Value t186284 = P16_83603; ({ const Value t186285[] = {Value((2.2 + (e_83605 * 0.5))), Value(0.0), Value(0.46), Value(0.3), ({ const Value t186286[] = {({ Value t186287 = listed({listed({Value(70.0), Value(120.0), Value(180.0)}), listed({Value(226.0), Value(150.0), Value(60.0)}), listed({Value(214.0), Value(188.0), Value(120.0)})}); element(t186287, e_83605); })}; call(f3_83604, undefined, t186286, uint32_t(1)); })}; invoke(t186284, NM(84), SITE(122908), t186285, uint32_t(5)); }); });
} }
if (less(get(get(K_83600, NM(198), SITE(122909)), NM(298), SITE(122910)), Value(0.3), 1)) {
(void)({ const Value t186288 = K_83600; ({ const Value t186289[] = {Value((num(get(q2_83601, NM(78), SITE(122911))) - 2.4)), get(q2_83601, NM(146), SITE(122912)), ({ Obj* t186290 = object(6); copyInto(t186290, ({ const Value t186291 = K_83600; ({ const Value t186292[] = {get(q2_83601, NM(148), SITE(122913))}; invoke(t186291, NM(384), SITE(122914), t186292, uint32_t(1)); }); })); t186290->put(NM(113), Value(2.0)); t186290->put(NM(114), TX(8177)); t186290->put(NM(151), TX(968)); t186290->put(NM(152), Value(1.0)); t186290->put(NM(161), Value((num(get(K_83600, NM(161), SITE(122915))) * 0.3))); Value{t186290}; })}; invoke(t186288, NM(164), SITE(122916), t186289, uint32_t(3)); }); });
}
return undefined;
}
// manju 102550
Value w13803(const Call& c) { Globals& G = *now_; (void)c;     Value K_83958 = c[0]; Value q2_83959 = c[1]; Value T5_83960 = c[2]; 
Value P16_83961 = ({ const Value t187379[] = {K_83958, T5_83960}; call(G.at8_3407, undefined, t187379, uint32_t(2)); }); Value f3_83962 = ({ const Value t187380[] = {K_83958}; call(G.near6_2529, undefined, t187380, uint32_t(1)); });
(void)({ const Value t187381 = T5_83960; ({ const Value t187382[] = {get(T5_83960, NM(7), SITE(123550)), get(T5_83960, NM(8), SITE(123551)), Value(1.7)}; invoke(t187381, NM(346), SITE(123552), t187382, uint32_t(3)); }); });
(void)({ const Value t187383[] = {K_83958, P16_83961, Value(2.6), TX(8879), listed({Value(120.0), Value(70.0), Value(50.0)}), listed({listed({Value(190.0), Value(130.0), Value(90.0)}), listed({Value(236.0), Value(226.0), Value(206.0)})}), get(q2_83959, NM(148), SITE(123553))}; call(G.stand4_3414, undefined, t187383, uint32_t(7)); });
{ double e_83963 = 0.0;
for (; (e_83963 < 3.0); (e_83963 = (e_83963 + 1.0))) {
(void)({ const Value t187385 = P16_83961; ({ const Value t187386[] = {Value((-0.9)), Value((0.86 + (e_83963 * 0.26))), Value(0.9), Value(0.24), ({ const Value t187387[] = {listed({Value(206.0), Value(170.0), Value(120.0)})}; call(f3_83962, undefined, t187387, uint32_t(1)); })}; invoke(t187385, NM(84), SITE(123554), t187386, uint32_t(5)); }); });
} }
(void)({ const Value t187388[] = {K_83958, P16_83961, Value((-0.5)), Value(1.7), Value(0.7), Value(2.6), Value(1.3), get(q2_83959, NM(148), SITE(123555))}; call(G.steam_3310, undefined, t187388, uint32_t(8)); });
(void)({ const Value t187389 = K_83958; ({ const Value t187390[] = {add(get(q2_83959, NM(78), SITE(123556)), Value(0.7)), add(get(q2_83959, NM(146), SITE(123557)), Value(0.3)), ({ Obj* t187391 = object(4); copyInto(t187391, ({ const Value t187392 = K_83958; ({ const Value t187393[] = {get(q2_83959, NM(148), SITE(123558))}; invoke(t187392, NM(384), SITE(123559), t187393, uint32_t(1)); }); })); t187391->put(NM(101), TX(8845)); t187391->put(NM(113), Value(1.0)); t187391->put(NM(114), TX(2189)); Value{t187391}; })}; invoke(t187389, NM(164), SITE(123560), t187390, uint32_t(3)); }); });
if (less(({ const Value t187394 = T5_83960; ({ const Value t187395[] = {Value(1.0)}; invoke(t187394, NM(165), SITE(123561), t187395, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ double t187396 = (num(get(q2_83959, NM(78), SITE(123562))) - 1.9); double t187397 = (num(get(q2_83959, NM(146), SITE(123563))) - 0.2); Value t187398 = add(get(q2_83959, NM(148), SITE(123564)), Value(3.0)); f3783(K_83958, Value(t187396), Value(t187397), t187398, made(SHAPE(1986), {Value(1.0)})); });
}
return undefined;
}
// mat5 103176
Value f13869(Value q2_84370, Value K_84361, Value T5_84364) { 
return ({ const Value t188525 = K_84361; ({ const Value t188526[] = {({ const Value t188527 = T5_84364; ({ const Value t188528[] = {q2_84370}; invoke(t188527, NM(797), SITE(124197), t188528, uint32_t(1)); }); })}; invoke(t188525, NM(268), SITE(124198), t188526, uint32_t(1)); }); });
}
// room 104230
Value w13936(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value before2_84591 = c[0]; Value after_84592 = c[1]; 
for (Walk t188846(listed({TX(6989), TX(3780), TX(6945), TX(8917)})); t188846.next();) { Value k_84593 = t188846.now();
{
Value b_84594 = ({ const Value t188847[] = {add(add(lengthOf(element(self, k_84593), SITE(124337)), before2_84591), after_84592)}; construct(global(NM(456), SITE(124338)), t188847, uint32_t(1)); });
(void)({ const Value t188848 = b_84594; ({ const Value t188849[] = {element(self, k_84593), before2_84591}; invoke(t188848, NM(206), SITE(124339), t188849, uint32_t(2)); }); });
(void)({ const Value t188850 = b_84594; put(self, k_84593, t188850); t188850; });
}
}
(void)({ const Value t188851 = self; const Value t188853 = get(t188851, NM(150), SITE(124340)); const Value t188854 = add(t188853, before2_84591); set(t188851, NM(150), t188854, SITE(124341)); t188854; });
return undefined;
}
// function 105137
Value w14011(const Call& c) { (void)c;   const Value r_84896 = c.fn->held_()[0];  Value q2_84897 = c[0]; 
return Value(less(r_84896, element(q2_84897, 1.0), 0));
}
// b 106039
Value f14064(Value v_85179, Value d_85180, Value a2_85146, Value m3_85148, double y2_85176) { 
return ({ const Value t189736[] = {add(m3_85148, element(v_85179, 0.0)), element(v_85179, 1.0), add(Value(y2_85176), d_85180)}; call(a2_85146, undefined, t189736, uint32_t(3)); });
}
// sh3 106731
Value f14135(Value q2_85549, double k_85550) { 
return ({ const Value t190431 = q2_85549; ({ const Value t190432[] = {Value(function(w14136, "", 1, {Value(k_85550)}, 2))}; invoke(t190431, NM(16), SITE(125408), t190432, uint32_t(1)); }); });
}
// dim6 107028
Value w14166(const Call& c) { (void)c;     Value c2_85813 = c[0]; Value k_85814 = c[1]; 
return listed({Value((num(element(c2_85813, 0.0)) * num(k_85814))), Value((num(element(c2_85813, 1.0)) * num(k_85814))), Value((num(element(c2_85813, 2.0)) * num(k_85814)))});
}
// function 107050
Value w14172(const Call& c) { (void)c;   const Value X_85829 = c.fn->held_()[0];  Value t_85830 = c[0]; 
return Value((less(X_85829, Value((num(get(t_85830, NM(78), SITE(125556))) - 32.0)), 1) && less(X_85829, add(get(t_85830, NM(76), SITE(125557)), Value(32.0)), 0)));
}
// wheels 107947
Value w14201(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_85960 = c[0]; Value d_85961 = c[1]; Value r_85962 = c[2]; 
for (Walk t190795(l_85960); t190795.next();) { Value X_85963 = t190795.now();
{
(void)({ const Value t190796 = self; ({ const Value t190797[] = {X_85963, r_85962, r_85962, d_85961, get(G.C2_3689, NM(908), SITE(125655))}; invoke(t190796, NM(267), SITE(125656), t190797, uint32_t(5)); }); });
(void)({ const Value t190798 = self; ({ const Value t190799[] = {X_85963, r_85962, Value((num(r_85962) * 0.52)), Value((num(d_85961) - 0.02)), listed({Value(128.0), Value(130.0), Value(130.0)})}; invoke(t190798, NM(267), SITE(125657), t190799, uint32_t(5)); }); });
}
}
return undefined;
}
// mobile 108114
Value w14217(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_86076 = c[0]; Value d_86077 = c[1]; 
(void)({ const Value t191094 = self; ({ const Value t191095[] = {X_86076, d_86077}; invoke(t191094, NM(54), SITE(125813), t191095, uint32_t(2)); }); });
(void)({ const Value t191096 = self; ({ const Value t191097[] = {Value((num(X_86076) - 1.0)), add(X_86076, Value(1.0)), Value((num(d_86077) - 0.5)), add(d_86077, Value(0.6)), Value(0.4), Value(1.5), get(G.C2_3689, NM(1753), SITE(125814))}; invoke(t191096, NM(84), SITE(125815), t191097, uint32_t(7)); }); });
(void)({ const Value t191098 = self; ({ const Value t191099[] = {listed({X_86076}), Value((num(d_86077) - 0.53)), Value(0.32)}; invoke(t191098, NM(1473), SITE(125816), t191099, uint32_t(3)); }); });
(void)({ const Value t191100 = self; ({ const Value t191101[] = {Value((num(X_86076) - 0.06)), add(X_86076, Value(0.06)), Value((num(d_86077) - 0.06)), add(d_86077, Value(0.06)), Value(1.5), Value(7.6), get(G.C2_3689, NM(1760), SITE(125817))}; invoke(t191100, NM(84), SITE(125818), t191101, uint32_t(7)); }); });
for (Walk t191102(listed({Value(7.1), Value(7.7)})); t191102.next();) { Value y_86078 = t191102.now();
(void)({ const Value t191103 = self; ({ const Value t191104[] = {Value((num(X_86076) - 0.75)), add(X_86076, Value(0.75)), Value((num(d_86077) - 0.3)), Value((num(d_86077) - 0.08)), y_86078, add(y_86078, Value(0.45)), listed({Value(188.0), Value(192.0), Value(192.0)})}; invoke(t191103, NM(84), SITE(125819), t191104, uint32_t(7)); }); });
}
(void)({ const Value t191105 = self; ({ const Value t191106[] = {X_86076, Value((num(d_86077) - 0.4)), Value(7.7), made(SHAPE(2010), {Value(4.0), ({ const Value t191107 = get(get(self, NM(1812), SITE(125820)), NM(1371), SITE(125821)); truthy(t191107) ? t191107 : Value(0.8); }), Value(3.4)})}; invoke(t191105, NM(292), SITE(125822), t191106, uint32_t(4)); }); });
return undefined;
}
// tractor 108456
Value w14249(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_86347 = c[0]; Value d_86348 = c[1]; Value c2_86349 = c[2]; 
(void)({ const Value t191636 = self; ({ const Value t191637[] = {X_86347, d_86348}; invoke(t191636, NM(54), SITE(126044), t191637, uint32_t(2)); }); });
Value D10_86350 = add(d_86348, Value(1.6));
(void)({ const Value t191638 = self; ({ const Value t191639[] = {add(X_86347, Value(1.1)), add(X_86347, Value(2.9)), add(d_86348, Value(0.5)), Value((num(D10_86350) - 0.5)), Value(0.75), Value(1.35), c2_86349}; invoke(t191638, NM(84), SITE(126045), t191639, uint32_t(7)); }); });
(void)({ const Value t191640 = self; ({ const Value t191641[] = {add(X_86347, Value(2.9)), add(X_86347, Value(2.95)), Value(0.8), Value(1.3), add(d_86348, Value(0.5)), get(G.C2_3689, NM(1760), SITE(126046))}; invoke(t191640, NM(372), SITE(126047), t191641, uint32_t(6)); }); });
(void)({ const Value t191642 = self; ({ const Value t191643[] = {add(X_86347, Value(2.3)), add(d_86348, Value(0.8)), Value(1.35), Value(2.1), Value(0.07), get(G.C2_3689, NM(230), SITE(126048))}; invoke(t191642, NM(494), SITE(126049), t191643, uint32_t(6)); }); });
(void)({ const Value t191644 = self; ({ const Value t191645[] = {add(X_86347, Value(0.1)), add(X_86347, Value(1.1)), add(d_86348, Value(0.35)), Value((num(D10_86350) - 0.35)), Value(0.8), Value(1.0), ({ const Value t191646[] = {c2_86349, Value(0.8)}; call(G.dim8_3688, undefined, t191646, uint32_t(2)); })}; invoke(t191644, NM(84), SITE(126050), t191645, uint32_t(7)); }); });
(void)({ const Value t191647 = self; ({ const Value t191648[] = {add(X_86347, Value(0.3)), add(X_86347, Value(0.75)), add(d_86348, Value(0.6)), Value((num(D10_86350) - 0.6)), Value(1.0), Value(1.3), get(G.C2_3689, NM(230), SITE(126051))}; invoke(t191647, NM(84), SITE(126052), t191648, uint32_t(7)); }); });
(void)({ const Value t191649 = self; ({ const Value t191650[] = {add(X_86347, Value(1.1)), Value(1.35), add(d_86348, Value(0.8)), add(X_86347, Value(0.85)), Value(1.65), add(d_86348, Value(0.8)), Value(0.05), get(G.C2_3689, NM(230), SITE(126053))}; invoke(t191649, NM(85), SITE(126054), t191650, uint32_t(8)); }); });
(void)({ const Value t191651 = self; ({ const Value t191652[] = {add(X_86347, Value(0.5)), Value(0.78), Value(0.78), d_86348, get(G.C2_3689, NM(908), SITE(126055))}; invoke(t191651, NM(267), SITE(126056), t191652, uint32_t(5)); }); });
(void)({ const Value t191653 = self; ({ const Value t191654[] = {add(X_86347, Value(0.5)), Value(0.78), Value(0.42), Value((num(d_86348) - 0.03)), listed({Value(188.0), Value(156.0), Value(80.0)})}; invoke(t191653, NM(267), SITE(126057), t191654, uint32_t(5)); }); });
(void)({ const Value t191655 = self; ({ const Value t191656[] = {add(X_86347, Value(2.6)), Value(0.42), Value(0.42), add(d_86348, Value(0.1)), get(G.C2_3689, NM(908), SITE(126058))}; invoke(t191655, NM(267), SITE(126059), t191656, uint32_t(5)); }); });
(void)({ const Value t191657 = self; ({ const Value t191658[] = {add(X_86347, Value(2.6)), Value(0.42), Value(0.22), add(d_86348, Value(0.07)), listed({Value(188.0), Value(156.0), Value(80.0)})}; invoke(t191657, NM(267), SITE(126060), t191658, uint32_t(5)); }); });
(void)({ const Value t191659 = self; ({ const Value t191660[] = {Value((num(X_86347) - 0.05)), add(X_86347, Value(1.05)), Value((num(d_86348) - 0.02)), add(d_86348, Value(0.42)), Value(1.55), Value(1.63), ({ const Value t191661[] = {c2_86349, Value(0.92)}; call(G.dim8_3688, undefined, t191661, uint32_t(2)); })}; invoke(t191659, NM(84), SITE(126061), t191660, uint32_t(7)); }); });
return undefined;
}
// hall 108758
Value w14292(const Call& c) { Globals& G = *now_; (void)c;     Value K_86615 = c[0]; Value a2_86616 = c[1]; Value b_86617 = c[2]; 
Value g_86618 = get(get(K_86615, NM(1812), SITE(126228)), NM(335), SITE(126229));
if (truthy(({ const Value t192098 = ({ const Value t192097 = g_86618; !truthy(t192097) ? t192097 : Value(less(a2_86616, element(g_86618, 1.0), 0)); }); !truthy(t192098) ? t192098 : Value(less(b_86617, element(g_86618, 0.0), 1)); }))) {
{
if (less(a2_86616, element(g_86618, 0.0), 0)) {
(void)({ const Value t192099 = G.FENCE_3700; ({ const Value t192100[] = {K_86615, a2_86616, element(g_86618, 0.0)}; invoke(t192099, NM(1623), SITE(126230), t192100, uint32_t(3)); }); });
}
if (less(b_86617, element(g_86618, 1.0), 1)) {
(void)({ const Value t192101 = G.FENCE_3700; ({ const Value t192102[] = {K_86615, element(g_86618, 1.0), b_86617}; invoke(t192101, NM(1623), SITE(126231), t192102, uint32_t(3)); }); });
}
return undefined;
}
}
(void)({ const Value t192103 = K_86615; ({ const Value t192104[] = {a2_86616, b_86617, Value(0.0), Value(0.16), Value(0.12), listed({Value(186.0), Value(158.0), Value(60.0)})}; invoke(t192103, NM(372), SITE(126232), t192104, uint32_t(6)); }); });
(void)({ const Value t192105 = K_86615; ({ const Value t192106[] = {a2_86616, b_86617, Value(0.12), Value(0.34), Value(0.16), Value(0.16), ({ const Value t192107[] = {get(G.C2_3689, NM(3183), SITE(126233)), Value(0.9)}; call(G.dim8_3688, undefined, t192107, uint32_t(2)); })}; invoke(t192105, NM(450), SITE(126234), t192106, uint32_t(7)); }); });
return undefined;
}
// build 109166
Value w14313(const Call& c) { Globals& G = *now_; (void)c;     Value K_86761 = c[0]; Value X_86762 = c[1]; Value near13_86763 = c[2]; Value s2_86764 = c[3]; 
Value n3_86765 = get(K_86761, NM(153), SITE(126568));
(void)({ const Value t192705 = K_86761; ({ const Value t192706[] = {add(X_86762, Value(12.0)), Value(1.0)}; invoke(t192705, NM(54), SITE(126569), t192706, uint32_t(2)); }); });
(void)({ const double t192707 = (0.15 + (0.85 * num(near13_86763))); set(K_86761, NM(558), Value(t192707), SITE(126570)); t192707; });
(void)({ const Value t192708 = K_86761; ({ const Value t192709[] = {X_86762, add(X_86762, Value(25.0)), Value(0.95), Value(0.8)}; invoke(t192708, NM(1750), SITE(126571), t192709, uint32_t(4)); }); });
if (less(near13_86763, Value(0.5), 1)) {
(void)({ const Value t192710 = K_86761; ({ const Value t192711[] = {X_86762, add(X_86762, Value(25.0)), Value(1.7), Value(1.1), Value(0.5)}; invoke(t192710, NM(1750), SITE(126572), t192711, uint32_t(5)); }); });
}
(void)({ const double t192712 = 1.0; set(K_86761, NM(558), Value(t192712), SITE(126573)); t192712; });
Value x_86766 = add(X_86762, Value(1.0));
double m3_86767 = Jmod((Jmod(num(n3_86765), 5.0) + 5.0), 5.0);
if (less(near13_86763, Value(0.25), 1)) {
while (({ Value t192713 = x_86766; less(t192713, add(X_86762, Value(23.0)), 0); })) {
{
Value q2_86768 = ({ const Value t192714 = K_86761; invoke(t192714, NM(165), SITE(126574), nullptr, uint32_t(0)); });
if (less(q2_86768, Value(0.22), 0)) {
{
(void)({ const Value t192715 = K_86761; ({ const Value t192716[] = {x_86766, Value(4.4), ({ const Value t192717 = K_86761; ({ const Value t192718[] = {listed({listed({Value(168.0), Value(166.0), Value(154.0)}), listed({Value(92.0), Value(108.0), Value(120.0)})})}; invoke(t192717, NM(1066), SITE(126575), t192718, uint32_t(1)); }); })}; invoke(t192715, NM(1751), SITE(126576), t192716, uint32_t(3)); }); });
(void)(x_86766 = add(x_86766, Value(7.0)));
}
} else {
if (less(q2_86768, Value(0.5), 0)) {
{
(void)({ const Value t192719 = K_86761; ({ const Value t192720[] = {x_86766, add(Value(4.0), ({ const Value t192721 = K_86761; invoke(t192721, NM(165), SITE(126577), nullptr, uint32_t(0)); })), ({ const Value t192722 = K_86761; ({ const Value t192723[] = {G.CARS2_3692}; invoke(t192722, NM(1066), SITE(126578), t192723, uint32_t(1)); }); }), Value(less(({ const Value t192724 = K_86761; invoke(t192724, NM(165), SITE(126579), nullptr, uint32_t(0)); }), Value(0.4), 0))}; invoke(t192719, NM(1075), SITE(126580), t192720, uint32_t(4)); }); });
(void)(x_86766 = add(x_86766, Value(5.2)));
}
} else {
if (less(q2_86768, Value(0.66), 0)) {
{
(void)({ const Value t192725 = K_86761; ({ const Value t192726[] = {x_86766, Value(4.0)}; invoke(t192725, NM(54), SITE(126581), t192726, uint32_t(2)); }); });
{ double i_86769 = 0.0;
for (; (i_86769 < 3.0); (i_86769 = (i_86769 + 1.0))) {
{
(void)({ const Value t192728 = K_86761; ({ const Value t192729[] = {({ Value t192730 = x_86766; add(t192730, Value((i_86769 * 1.05))); }), ({ Value t192731 = add(x_86766, Value(1.0)); add(t192731, Value((i_86769 * 1.05))); }), Value(4.2), Value(5.0), Value(0.0), Value(1.85), ({ const Value t192732 = K_86761; ({ const Value t192733[] = {listed({listed({Value(170.0), Value(172.0), Value(168.0)}), listed({Value(70.0), Value(92.0), Value(118.0)}), listed({Value(148.0), Value(60.0), Value(54.0)})})}; invoke(t192732, NM(1066), SITE(126582), t192733, uint32_t(1)); }); })}; invoke(t192728, NM(84), SITE(126583), t192729, uint32_t(7)); }); });
(void)({ const Value t192734 = K_86761; ({ const Value t192735[] = {({ Value t192736 = add(x_86766, Value(0.1)); add(t192736, Value((i_86769 * 1.05))); }), ({ Value t192737 = add(x_86766, Value(0.9)); add(t192737, Value((i_86769 * 1.05))); }), Value(0.8), Value(1.65), Value(4.17), listed({Value(206.0), Value(222.0), Value(226.0)}), Value(2.0)}; invoke(t192734, NM(372), SITE(126584), t192735, uint32_t(7)); }); });
}
} }
(void)({ const Value t192738 = get(K_86761, NM(293), SITE(126585)); ({ const Value t192739[] = {made(SHAPE(2009), {add(x_86766, Value(1.6)), Value(4.0), Value(1.3), Value(2.0), listed({Value(0.86), Value(0.95), Value(1.0)}), Value(0.3), Value(0.8), Value(1.0)})}; invoke(t192738, NM(2), SITE(126586), t192739, uint32_t(1)); }); });
(void)(x_86766 = add(x_86766, Value(4.0)));
}
} else {
{
(void)(x_86766 = add(x_86766, Value(4.0)));
}
}
}
}
}
}
}
if ((less(s2_86764, Value(0.0), 1) && ((m3_86767 == 1.0) || (m3_86767 == 2.0)))) {
{
(void)({ const Value t192740 = K_86761; ({ const Value t192741[] = {add(X_86762, Value(12.0)), Value(9.0)}; invoke(t192740, NM(54), SITE(126587), t192741, uint32_t(2)); }); });
Value c2_86770 = listed({Value(150.0), Value(148.0), Value(138.0)});
(void)({ const Value t192742 = K_86761; ({ const Value t192743[] = {Value((num(X_86762) - 4.0)), add(X_86762, Value(30.0)), Value(9.0), Value(24.0), Value(0.0), Value(7.0), c2_86770}; invoke(t192742, NM(84), SITE(126588), t192743, uint32_t(7)); }); });
(void)({ const Value t192744 = K_86761; ({ const Value t192745[] = {Value((num(X_86762) - 4.2)), add(X_86762, Value(30.2)), Value(8.6), Value(16.5), Value(7.0), Value(9.0), ({ const Value t192746[] = {get(G.C2_3689, NM(1760), SITE(126589)), Value(0.8)}; call(G.dim8_3688, undefined, t192746, uint32_t(2)); })}; invoke(t192744, NM(450), SITE(126590), t192745, uint32_t(7)); }); });
{ double i_86771 = 0.0;
for (; (i_86771 < 3.0); (i_86771 = (i_86771 + 1.0))) {
{
(void)({ const Value t192748 = K_86761; ({ const Value t192749[] = {({ Value t192750 = add(X_86762, Value(1.0)); add(t192750, Value((i_86771 * 9.5))); }), ({ Value t192751 = add(X_86762, Value(6.0)); add(t192751, Value((i_86771 * 9.5))); }), Value(0.0), Value(4.6), Value(8.96), ((i_86771 == 1.0) ? listed({Value(70.0), Value(74.0), Value(76.0)}) : listed({Value(112.0), Value(128.0), Value(128.0)}))}; invoke(t192748, NM(372), SITE(126591), t192749, uint32_t(6)); }); });
(void)({ const Value t192752 = K_86761; ({ const Value t192753[] = {({ Value t192754 = add(X_86762, Value(7.3)); add(t192754, Value((i_86771 * 9.5))); }), ({ Value t192755 = add(X_86762, Value(9.0)); add(t192755, Value((i_86771 * 9.5))); }), Value(4.9), Value(6.0), Value(8.96), get(G.C2_3689, NM(301), SITE(126592))}; invoke(t192752, NM(372), SITE(126593), t192753, uint32_t(6)); }); });
}
} }
(void)({ Value t192756 = add(X_86762, Value(11.6)); f4135(K_86761, t192756, 5.0, 8.94, (m3_86767 + 2.0), listed({Value(66.0), Value(72.0), Value(78.0)})); });
}
} else {
if ((less(s2_86764, Value(0.0), 0) && (m3_86767 == 3.0))) {
{
(void)({ const Value t192757 = K_86761; ({ const Value t192758[] = {add(X_86762, Value(12.0)), Value(10.0)}; invoke(t192757, NM(54), SITE(126594), t192758, uint32_t(2)); }); });
(void)f4134(K_86761, add(X_86762, Value(1.0)), 12.0);
}
} else {
{ double i_86772 = 0.0;
for (; (i_86772 < 2.0); (i_86772 = (i_86772 + 1.0))) {
{
double a2_86773 = ({ double t192760 = (num(X_86762) - 3.0); (t192760 + (i_86772 * 16.5)); }); double h4_86774 = (2.0 + double(i32((num(({ const Value t192761 = K_86761; invoke(t192761, NM(165), SITE(126595), nullptr, uint32_t(0)); })) * 4.0)) | i32(0.0)));
(void)({ const Value t192762 = K_86761; ({ const Value t192763[] = {Value((a2_86773 + 6.0)), Value(9.0)}; invoke(t192762, NM(54), SITE(126596), t192763, uint32_t(2)); }); });
{ double j_86775 = 0.0;
for (; (j_86775 < h4_86774); (j_86775 = (j_86775 + 1.0))) {
if (less(({ const Value t192765 = K_86761; invoke(t192765, NM(165), SITE(126597), nullptr, uint32_t(0)); }), Value(0.3), 0)) {
{
(void)({ const Value t192766 = K_86761; ({ const Value t192767[] = {Value(a2_86773), Value(9.5), Value((j_86775 * 2.6)), ({ const Value t192768 = K_86761; ({ const Value t192769[] = {G.BOXES2_3691}; invoke(t192768, NM(1066), SITE(126598), t192769, uint32_t(1)); }); }), Value(6.0)}; invoke(t192766, NM(1761), SITE(126599), t192767, uint32_t(5)); }); });
(void)({ const Value t192770 = K_86761; ({ const Value t192771[] = {Value((a2_86773 + 6.15)), Value(9.5), Value((j_86775 * 2.6)), ({ const Value t192772 = K_86761; ({ const Value t192773[] = {G.BOXES2_3691}; invoke(t192772, NM(1066), SITE(126600), t192773, uint32_t(1)); }); }), Value(6.0)}; invoke(t192770, NM(1761), SITE(126601), t192771, uint32_t(5)); }); });
}
} else {
(void)({ const Value t192774 = K_86761; ({ const Value t192775[] = {Value(a2_86773), Value(9.5), Value((j_86775 * 2.6)), ({ const Value t192776 = K_86761; ({ const Value t192777[] = {G.BOXES2_3691}; invoke(t192776, NM(1066), SITE(126602), t192777, uint32_t(1)); }); })}; invoke(t192774, NM(1761), SITE(126603), t192775, uint32_t(4)); }); });
}
} }
if ((h4_86774 < 5.0)) {
{ double j_86776 = 0.0;
for (; (j_86776 < (h4_86774 + 1.0)); (j_86776 = (j_86776 + 1.0))) {
(void)({ const Value t192779 = K_86761; ({ const Value t192780[] = {Value((a2_86773 + 1.0)), Value((a2_86773 + 13.2)), Value((j_86776 * 2.6)), Value(((j_86776 * 2.6) + 2.59)), Value(12.4), ({ const Value t192781[] = {({ const Value t192782 = K_86761; ({ const Value t192783[] = {G.BOXES2_3691}; invoke(t192782, NM(1066), SITE(126604), t192783, uint32_t(1)); }); }), Value(0.8)}; call(G.dim8_3688, undefined, t192781, uint32_t(2)); })}; invoke(t192779, NM(372), SITE(126605), t192780, uint32_t(6)); }); });
} }
}
}
} }
}
}
if ((Jmod(num(n3_86765), 2.0) == 0.0)) {
{
(void)({ const Value t192784 = K_86761; ({ const Value t192785[] = {Value((num(X_86762) - 2.5)), Value(3.0), Value(15.0), made(SHAPE(2016), {Value(5.4), Value(0.9), listed({Value(1.0), Value(0.88), Value(0.66)}), Value(5.0)})}; invoke(t192784, NM(515), SITE(126606), t192785, uint32_t(4)); }); });
}
}
return undefined;
}
// four 110036
Value w14351(const Call& c) { Globals& G = *now_; (void)c;     Value a2_86945 = c[0]; Value b_86946 = c[1]; Value c2_86947 = c[2]; Value d_86948 = c[3]; 
(void)({ const Value t193446 = G.dv_3720; ({ const Value t193447[] = {Value(0.0), ({ const Value t193448[] = {a2_86945}; call(G.B9_3719, undefined, t193448, uint32_t(1)); })}; invoke(t193446, NM(3204), SITE(126945), t193447, uint32_t(2)); }); });
(void)({ const Value t193449 = G.dv_3720; ({ const Value t193450[] = {Value(1.0), ({ const Value t193451[] = {b_86946}; call(G.B9_3719, undefined, t193451, uint32_t(1)); })}; invoke(t193449, NM(3204), SITE(126946), t193450, uint32_t(2)); }); });
(void)({ const Value t193452 = G.dv_3720; ({ const Value t193453[] = {Value(2.0), ({ const Value t193454[] = {c2_86947}; call(G.B9_3719, undefined, t193454, uint32_t(1)); })}; invoke(t193452, NM(3204), SITE(126947), t193453, uint32_t(2)); }); });
(void)({ const Value t193455 = G.dv_3720; ({ const Value t193456[] = {Value(3.0), Value(({ const double t193458 = double(i32(num(({ const Value t193457[] = {d_86948}; call(G.B9_3719, undefined, t193457, uint32_t(1)); }))) & i32(254.0)); truthy(t193458) ? t193458 : 1.0; }))}; invoke(t193455, NM(3204), SITE(126948), t193456, uint32_t(2)); }); });
return ({ const Value t193459 = G.dv_3720; ({ const Value t193460[] = {Value(0.0), Value(true)}; invoke(t193459, NM(3205), SITE(126949), t193460, uint32_t(2)); }); });
}
// build 111165
Value w14447(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sc_87361 = c[0]; Value L3_87362 = c[1]; Value out10_87363 = c[2]; Value M7_87364 = c[3]; Value len2_87365 = c[4]; Value step4_87366 = c[5]; Value fine_87367 = c[6]; 
Box* kit5_87379 = box();
Value S03_87368 = get(out10_87363, NM(78), SITE(127526)); Value S110_87369 = add(S03_87368, len2_87365); Value cache2_87370 = construct(global(NM(428), SITE(127527)), nullptr, uint32_t(0)); Value F7_87371 = Value(function(w14448, "F7", 1, {cache2_87370, sc_87361, out10_87363}, 2)); Value sheets2_87372 = construct(global(NM(488), SITE(127528)), nullptr, uint32_t(0));
(void)({ const Value t194182 = out10_87363; set(self, NM(585), t194182, SITE(127529)); t194182; });
Value pt_87373 = Value(function(w14449, "pt", 3, {out10_87363}, 2)); Value W9_87374 = Value(function(w14450, "W9", 2, {S03_87368}, 2));
Value band7_87375 = Value(function(w14451, "band7", 7, {F7_87371, L3_87362, pt_87373, W9_87374, cache2_87370, sc_87361, out10_87363, S03_87368}, 2));
Value across3_87376 = Value(function(w14453, "across3", 7, {F7_87371, L3_87362, pt_87373, cache2_87370, sc_87361, out10_87363}, 2));
Value line9_87377 = Value(function(w14454, "line9", 3, {}, 2));
Value bore2_87378 = Value(function(w14457, "bore2", 2, {M7_87364, Value(reinterpret_cast<uint64_t>(kit5_87379), 0), self}, 2)); kit5_87379->v = made(SHAPE(2039), {sc_87361, L3_87362, out10_87363, M7_87364, F7_87371, pt_87373, band7_87375, across3_87376, line9_87377, fine_87367, step4_87366, S03_87368, S110_87369, W9_87374});
(void)({ const Value t194183 = Value(array()); set(self, NM(576), t194183, SITE(127530)); t194183; });
if (truthy(get(M7_87364, NM(160), SITE(127531)))) {
{
Value t_87433 = get(M7_87364, NM(160), SITE(127532));
double x_87434 = Jmax(num(get(t_87433, NM(78), SITE(127533))), num(S03_87368));
for (Walk t194184(({ const Value t194186 = ({ Arr* t194185 = array(1); spread(t194185, get(M7_87364, NM(77), SITE(127534))); Value{t194185}; }); ({ const Value t194187[] = {Value(function(w14459, "", 2, {}, 2))}; invoke(t194186, NM(68), SITE(127535), t194187, uint32_t(1)); }); })); t194184.next();) { Value h4_87437 = t194184.now();
{
double a2_87438 = Jmax(num(get(h4_87437, NM(134), SITE(127536))), num(S03_87368)); double b_87439 = Jmin(num(get(h4_87437, NM(135), SITE(127537))), num(S110_87369));
if (({ Value t194188 = get(h4_87437, NM(134), SITE(127538)); less(t194188, Value(x_87434), 1); })) {
(void)({ const Value t194189[] = {Value(x_87434), Value(Jmin(num(get(h4_87437, NM(134), SITE(127539))), num(S110_87369)))}; call(bore2_87378, undefined, t194189, uint32_t(2)); });
}
if ((b_87439 > a2_87438)) {
(void)({ const Value t194190 = self; ({ const Value t194191[] = {kit5_87379->v, t_87433, h4_87437, Value(a2_87438), Value(b_87439)}; invoke(t194190, NM(1623), SITE(127540), t194191, uint32_t(5)); }); });
}
(void)(x_87434 = ({ double t194192 = x_87434; Jmax(t194192, num(get(h4_87437, NM(135), SITE(127541)))); }));
}
}
if (({ double t194193 = x_87434; (t194193 < Jmin(num(get(t_87433, NM(76), SITE(127542))), num(S110_87369))); })) {
(void)({ const Value t194194[] = {Value(x_87434), Value(Jmin(num(get(t_87433, NM(76), SITE(127543))), num(S110_87369)))}; call(bore2_87378, undefined, t194194, uint32_t(2)); });
}
}
}
for (Walk t194195(get(M7_87364, NM(3123), SITE(127544))); t194195.next();) { Value q2_87440 = t194195.now();
if ((less(get(q2_87440, NM(135), SITE(127545)), S03_87368, 1) && less(get(q2_87440, NM(134), SITE(127546)), S110_87369, 0))) {
(void)({ const Value t194196 = self; ({ const Value t194197[] = {kit5_87379->v, q2_87440}; invoke(t194196, NM(1122), SITE(127547), t194197, uint32_t(2)); }); });
}
}
for (Walk t194198(get(M7_87364, NM(3212), SITE(127548))); t194198.next();) { Value d_87441 = t194198.now();
(void)({ const Value t194199 = self; ({ const Value t194200[] = {kit5_87379->v, d_87441}; invoke(t194199, NM(995), SITE(127549), t194200, uint32_t(2)); }); });
}
Value add10_87380 = Value(function(w14460, "add10", 3, {sheets2_87372, S03_87368, S110_87369, out10_87363, self}, 2));
for (Walk t194201(get(M7_87364, NM(77), SITE(127550))); t194201.next();) { Value h4_87448 = t194201.now();
if ((less(get(h4_87448, NM(135), SITE(127551)), S03_87368, 1) && less(get(h4_87448, NM(134), SITE(127552)), S110_87369, 0))) {
(void)({ const Value t194202[] = {h4_87448, get(h4_87448, NM(134), SITE(127553)), get(h4_87448, NM(135), SITE(127554))}; call(add10_87380, undefined, t194202, uint32_t(3)); });
}
}
for (Walk t194203(get(M7_87364, NM(3212), SITE(127555))); t194203.next();) { Value d_87449 = t194203.now();
if ((less(({ Value t194204 = get(d_87449, NM(617), SITE(127556)); add(t194204, get(d_87449, NM(129), SITE(127557))); }), S03_87368, 1) && less(Value(({ Value t194205 = get(d_87449, NM(617), SITE(127558)); (num(t194205) - num(get(d_87449, NM(129), SITE(127559)))); })), S110_87369, 0))) {
(void)({ const Value t194206[] = {d_87449, Value(({ Value t194207 = get(d_87449, NM(617), SITE(127560)); (num(t194207) - num(get(d_87449, NM(129), SITE(127561)))); })), ({ Value t194208 = get(d_87449, NM(617), SITE(127562)); add(t194208, get(d_87449, NM(129), SITE(127563))); })}; call(add10_87380, undefined, t194206, uint32_t(3)); });
}
}
for (Walk t194209(get(M7_87364, NM(3123), SITE(127564))); t194209.next();) { Value q2_87450 = t194209.now();
if ((less(get(q2_87450, NM(135), SITE(127565)), S03_87368, 1) && less(get(q2_87450, NM(134), SITE(127566)), S110_87369, 0))) {
(void)({ const Value t194210[] = {q2_87450, get(q2_87450, NM(134), SITE(127567)), get(q2_87450, NM(135), SITE(127568))}; call(add10_87380, undefined, t194210, uint32_t(3)); });
}
}
(void)({ const Value t194212 = ({ Arr* t194211 = array(1); spread(t194211, sheets2_87372); Value{t194211}; }); set(out10_87363, NM(2648), t194212, SITE(127569)); t194212; });
if (truthy(lengthOf(get(self, NM(576), SITE(127570)), SITE(127571)))) {
(void)({ const Value t194213 = get(out10_87363, NM(472), SITE(127572)); ({ const Value t194214[] = {made(SHAPE(2040), {TX(8978), Value(true), Value(true), add(S03_87368, Value((num(len2_87365) / 2.0))), ({ const Value t194215 = get(self, NM(344), SITE(127573)); ({ const Value t194216[] = {TX(2469), ({ const Value t194217[] = {get(self, NM(576), SITE(127574))}; construct(global(NM(544), SITE(127575)), t194217, uint32_t(1)); })}; invoke(t194215, NM(1799), SITE(127576), t194216, uint32_t(2)); }); })})}; invoke(t194213, NM(2), SITE(127577), t194214, uint32_t(1)); }); });
}
(void)({ const Value t194218 = null; set(self, NM(576), t194218, SITE(127578)); t194218; });
return undefined;
}
// function 111223
Value w14461(const Call& c) { (void)c;     Value i_87447 = c[0]; 
return Value((equal(get(i_87447, NM(57), SITE(127621)), TX(41)) || (equal(get(i_87447, NM(57), SITE(127622)), TX(42)) && ({ Value t194286 = get(i_87447, NM(144), SITE(127623)); !equal(t194286, ({ 0.0; undefined; })); }))));
}
// function 111344
Value w14492(const Call& c) { (void)c;     Value v_87579 = c[0]; 
return Value((num(v_87579) / 255.0));
}
// at15 111575
Value f14548(double i_87925, double j_87926, double nu_87873, Value pts3_87884, double nv_87874, Value d_87857, Value F7_87860, Value pt_87861, Value G17_87872, Value out10_87865) { 
double n3_87927 = ((Jmod(i_87925, nu_87873) * 10.0) + j_87926);
Value p_87928 = ({ const Value t195042 = pts3_87884; ({ const Value t195043[] = {Value(n3_87927)}; invoke(t195042, NM(203), SITE(127943), t195043, uint32_t(1)); }); });
if (!truthy(p_87928)) {
(void)({ const Value t195044 = pts3_87884; ({ const Value t195045[] = {Value(n3_87927), (p_87928 = f14541(Jmod(i_87925, nu_87873), j_87926, nu_87873, nv_87874, d_87857, F7_87860, pt_87861, G17_87872, out10_87865))}; invoke(t195044, NM(206), SITE(127944), t195045, uint32_t(2)); }); });
}
return p_87928;
}
// front 111675
Value w14567(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sc_88051 = c[0]; Value i_88052 = c[1]; Value out10_88053 = c[2]; Value paint4_88054 = c[3]; 
Value Q6_88055 = ({ const Value t195153[] = {get(get(self, NM(159), SITE(128008)), NM(4), SITE(128009)), get(i_88052, NM(730), SITE(128010)), get(i_88052, NM(123), SITE(128011))}; call(G.place32_3080, undefined, t195153, uint32_t(3)); }); Value sum5_88056 = (({ Value t195155 = get(get(i_88052, NM(730), SITE(128018)), NM(134), SITE(128019)); !equal(t195155, ({ 0.0; undefined; })); }) ? ({ Value t195154 = get(get(i_88052, NM(730), SITE(128012)), NM(134), SITE(128013)); add(t195154, get(get(i_88052, NM(730), SITE(128014)), NM(135), SITE(128015))); }) : Value((2.0 * num(get(get(i_88052, NM(730), SITE(128016)), NM(617), SITE(128017)))))); Value X2_88057 = add((less(get(i_88052, NM(123), SITE(128022)), Value(0.0), 0) ? get(i_88052, NM(122), SITE(128020)) : Value(((num(sum5_88056) - num(get(i_88052, NM(122), SITE(128021)))) - 50.0))), Value(25.0)); Value g_88058 = ({ const Value t195156 = get(get(self, NM(159), SITE(128023)), NM(4), SITE(128024)); ({ const Value t195157[] = {({ const Value t195158 = Q6_88055; ({ const Value t195159[] = {X2_88057}; invoke(t195158, NM(78), SITE(128025), t195159, uint32_t(1)); }); })}; invoke(t195156, NM(42), SITE(128026), t195157, uint32_t(1)); }); }); Value flat11_88059 = ({ const Value t195160 = global(NM(51), SITE(128027)); ({ const Value t195161[] = {({ const Value t195162 = global(NM(51), SITE(128028)); ({ const Value t195163[] = {Q6_88055}; invoke(t195162, NM(1527), SITE(128029), t195163, uint32_t(1)); }); }), made(SHAPE(2046), {Value(function(w14568, "ground", 0, {g_88058}, 2))})}; invoke(t195160, NM(459), SITE(128030), t195161, uint32_t(2)); }); });
(void)({ const Value t195165 = ({ const Value t195164[] = {made(SHAPE(2047), {X2_88057, Value(60.0), add(g_88058, Value(0.2)), Value(8.5), Value(2.2), Value(1024.0), Value(512.0), Value(!truthy(get(i_88052, NM(1903), SITE(128031)))), Value(25.2)}), Value(function(w14569, "", 1, {g_88058, flat11_88059, X2_88057, self}, 2))}; call(paint4_88054, undefined, t195164, uint32_t(2)); }); set(i_88052, NM(1732), t195165, SITE(128032)); t195165; });
if (!truthy(get(i_88052, NM(1732), SITE(128033)))) {
return undefined;
}
Value T5_88060 = ({ const Value t195172 = ({ Value t195167; t195167 = ({ const Value t195168 = get(get(i_88052, NM(1732), SITE(128034)), NM(372), SITE(128035)); if (t195168.none()) goto L195166; get(t195168, NM(436), SITE(128036)); }); L195166: t195167; }); truthy(t195172) ? t195172 : ({ Value t195170; t195170 = ({ const Value t195171 = get(i_88052, NM(1903), SITE(128037)); if (t195171.none()) goto L195169; get(t195171, NM(436), SITE(128038)); }); L195169: t195170; }); });
if (truthy(({ const Value t195177 = ({ const Value t195173 = T5_88060; !truthy(t195173) ? t195173 : Value(!truthy(lengthOf(get(T5_88060, NM(375), SITE(128039)), SITE(128040)))); }); !truthy(t195177) ? t195177 : Value((({ Value t195176 = lengthOf(({ const Value t195174 = get(T5_88060, NM(209), SITE(128041)); ({ const Value t195175[] = {Value(function(w14571, "", 1, {}, 2))}; invoke(t195174, NM(53), SITE(128042), t195175, uint32_t(1)); }); }), SITE(128043)); (num(t195176) * num(get(T5_88060, NM(429), SITE(128044)))); }) < 3.0)); }))) {
{
(void)({ const Value t195178 = get(i_88052, NM(1732), SITE(128045)); invoke(t195178, NM(504), SITE(128046), nullptr, uint32_t(0)); });
(void)({ const Value t195179 = null; set(i_88052, NM(1732), t195179, SITE(128047)); t195179; });
(void)({ const bool t195180 = true; set(i_88052, NM(1800), Value(t195180), SITE(128048)); t195180; });
return undefined;
}
}
(void)({ const Value t195181 = get(self, NM(230), SITE(128049)); set(i_88052, NM(153), t195181, SITE(128050)); t195181; });
(void)({ Value t195183 = get(i_88052, NM(1732), SITE(128051)); ({ const Value t195182 = listed({Value((-1.0)), Value((-1.0)), Value((-1.0))}); set(t195183, NM(231), t195182, SITE(128052)); t195182; }); });
if (truthy(get(get(i_88052, NM(1732), SITE(128053)), NM(372), SITE(128054)))) {
(void)({ const Value t195184 = get(get(i_88052, NM(1732), SITE(128055)), NM(372), SITE(128056)); set(i_88052, NM(1903), t195184, SITE(128057)); t195184; });
}
(void)({ Value t195186 = get(i_88052, NM(1732), SITE(128059)); ({ const Value t195185 = get(i_88052, NM(1903), SITE(128058)); set(t195186, NM(372), t195185, SITE(128060)); t195185; }); });
(void)({ const Value t195187 = sc_88051; ({ const Value t195188[] = {i_88052, out10_88053}; invoke(t195187, NM(1420), SITE(128061), t195188, uint32_t(2)); }); });
return undefined;
}
// function 111717
Value w14588(const Call& c) { (void)c;   const Value o_88117 = c.fn->held_()[0]; const double e_88121 = num(c.fn->held_()[1]);  Value f3_88131 = c[0]; 
return Value((num(({ const Value t195285[] = {f3_88131}; call(o_88117, undefined, t195285, uint32_t(1)); })) - e_88121));
}
// function 111746
Value w14608(const Call& c) { (void)c;   const Value o_88177 = c.fn->held_()[0]; const Value e_88185 = c.fn->held_()[1];  Value f3_88188 = c[0]; 
return add(({ const Value t195351[] = {f3_88188}; call(o_88177, undefined, t195351, uint32_t(1)); }), e_88185);
}
// tram 111766
Value w14614(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_88218 = c[0]; Value h4_88219 = c[1]; Value Q6_88220 = c[2]; Value l_88221 = c[3]; const Value t195368 = c[4]; needObject(t195368); Value z_88222 = get(t195368, NM(146), SITE(128171)); 
if (less(get(Q6_88220, NM(123), SITE(128172)), Value(0.0), 1)) {
return undefined;
}
const Value t195369 = k_88218; needObject(t195369); Value band7_88223 = get(t195369, NM(694), SITE(128173)); Value fine_88224 = get(t195369, NM(983), SITE(128174)); Value m3_88225 = ({ const Value t195370 = l_88221; ({ const Value t195371[] = {Value(function(w14615, "", 1, {h4_88219}, 2))}; invoke(t195370, NM(53), SITE(128175), t195371, uint32_t(1)); }); });
if (less(lengthOf(m3_88225, SITE(128176)), Value(2.0), 0)) {
return undefined;
}
for (Walk t195372(listed({Value((-G.TRACK2_3801)), Value(G.TRACK2_3801)})); t195372.next();) { Value e_88227 = t195372.now();
{
Value o_88228 = Value(function(w14616, "o", 1, {Q6_88220, z_88222, e_88227, self}, 2));
if (!truthy(fine_88224)) {
{
(void)({ const Value t195373[] = {m3_88225, Value(function(w14617, "", 1, {o_88228}, 2)), Value(0.14), Value(function(w14618, "", 1, {o_88228}, 2)), Value(0.14), listed({Value(116.0), Value(116.0), Value(114.0)}), get(self, NM(3223), SITE(128177))}; call(band7_88223, undefined, t195373, uint32_t(7)); });
continue;
}
}
(void)({ const Value t195374[] = {m3_88225, Value(function(w14619, "", 1, {o_88228}, 2)), Value(0.13), Value(function(w14620, "", 1, {o_88228}, 2)), Value(0.13), listed({Value(112.0), Value(110.0), Value(106.0)}), get(self, NM(3223), SITE(128178))}; call(band7_88223, undefined, t195374, uint32_t(7)); });
for (Walk t195375(listed({Value((-0.72)), Value(0.72)})); t195375.next();) { Value x_88234 = t195375.now();
(void)({ const Value t195376[] = {m3_88225, Value(function(w14621, "", 1, {o_88228, x_88234}, 2)), Value(0.15), Value(function(w14622, "", 1, {o_88228, x_88234}, 2)), Value(0.15), listed({Value(178.0), Value(186.0), Value(190.0)}), get(self, NM(3223), SITE(128179))}; call(band7_88223, undefined, t195376, uint32_t(7)); });
}
}
}
return undefined;
}
// repaint 112028
Value w14662(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t195730 = self; ({ const Value t195731[] = {({ const Value t195732 = get(self, NM(1672), SITE(128536)); invoke(t195732, NM(229), SITE(128537), nullptr, uint32_t(0)); })}; invoke(t195730, NM(482), SITE(128538), t195731, uint32_t(1)); }); });
if (!truthy(lengthOf(get(self, NM(1672), SITE(128539)), SITE(128540)))) {
(void)({ const Value t195733 = get(get(self, NM(1341), SITE(128541)), NM(344), SITE(128542)); ({ const Value t195734[] = {get(self, NM(160), SITE(128543))}; invoke(t195733, NM(3174), SITE(128544), t195734, uint32_t(1)); }); });
}
return undefined;
}
// across3 112230
Value f14696(Value key7_88653, double o_88654, double w_88655, double y_88656, double h4_88657, Value put7_88607, Value f3_88651, Value out10_88598) { 
return ({ const Value t196017[] = {key7_88653, f14689(f3_88651, Value((o_88654 - (w_88655 / 2.0))), Value(y_88656), out10_88598), f14689(f3_88651, Value((o_88654 + (w_88655 / 2.0))), Value(y_88656), out10_88598), f14689(f3_88651, Value((o_88654 + (w_88655 / 2.0))), Value((y_88656 + h4_88657)), out10_88598), f14689(f3_88651, Value((o_88654 - (w_88655 / 2.0))), Value((y_88656 + h4_88657)), out10_88598)}; call(put7_88607, undefined, t196017, uint32_t(5)); });
}
// function 113355
Value w14742(const Call& c) { (void)c;     Value s2_88839 = c[0]; 
return Value((less(get(s2_88839, NM(4), SITE(129048)), Value(1.6), 1) && less(get(s2_88839, NM(209), SITE(129049)), Value(1.4), 1)));
}
// chute 113683
Value w14758(const Call& c) { Globals& G = *now_; (void)c;      
return G.chute_7254;
}
// nevada 115504
Value w14834(const Call& c) { (void)c;     Value K_89115 = c[0]; Value n3_89116 = c[1]; Value z_89117 = c[2]; 
return f2723(K_89115, z_89117);
}
// hill 116030
Value w14891(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_89319 = c[0]; Value side7_89320 = c[1]; Value o_89321 = c[2]; Value z_89322 = c[3]; 
double d_89323 = (num(o_89321) - num((less(side7_89320, Value(0.0), 0) ? get(p_89319, NM(1700), SITE(129896)) : get(p_89319, NM(1701), SITE(129897))))); Value h4_89324 = ({ Value t197523 = get(p_89319, NM(78), SITE(129898)); f4210(self, t197523, o_89321, ({ const Value t197517 = self; ({ const Value t197518[] = {p_89319, side7_89320, ({ const Value t197519 = self; ({ const Value t197520[] = {p_89319, side7_89320, o_89321, ({ const Value t197521 = self; ({ const Value t197522[] = {p_89319, side7_89320, o_89321, z_89322}; invoke(t197521, NM(3264), SITE(129899), t197522, uint32_t(4)); }); })}; invoke(t197519, NM(2888), SITE(129900), t197520, uint32_t(4)); }); }), Value(d_89323)}; invoke(t197517, NM(498), SITE(129901), t197518, uint32_t(4)); }); })); });
if ((less(side7_89320, Value(0.0), 1) || !((d_89323 > 1.8) && (d_89323 < 70.0)))) {
return h4_89324;
}
Value t_89325 = ({ const Value t197524 = self; ({ const Value t197525[] = {get(p_89319, NM(78), SITE(129902))}; invoke(t197524, NM(372), SITE(129903), t197525, uint32_t(1)); }); });
return (less(t_89325, Value(0.2), 1) ? Value(Jmax(num(h4_89324), ({ Value t197531 = ({ const Value t197526[] = {add(({ const Value t197527 = get(self, NM(4), SITE(129904)); ({ const Value t197528[] = {get(p_89319, NM(78), SITE(129905))}; invoke(t197527, NM(42), SITE(129906), t197528, uint32_t(1)); }); }), t_89325), h4_89324, ({ const Value t197529[] = {Value(d_89323), Value(12.0), Value(70.0)}; call(G.ease_259, undefined, t197529, uint32_t(3)); })}; call(G.mix3_257, undefined, t197526, uint32_t(3)); }); (num(t197531) - (num(t_89325) * (1.0 - num(({ const Value t197530[] = {Value(d_89323), Value(1.8), Value(3.4)}; call(G.ease_259, undefined, t197530, uint32_t(3)); }))))); }))) : h4_89324);
}
// function 117376
Value w15121(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value i_90660 = c.fn->held_()[0];  Value x_90675 = c[0]; 
return Value(({ Value t200500 = ({ const Value t200496 = get(self, NM(3177), SITE(132701)); ({ const Value t200497[] = {add(get(i_90660, NM(1843), SITE(132702)), x_90675), get(i_90660, NM(146), SITE(132703))}; invoke(t200496, NM(54), SITE(132704), t200497, uint32_t(2)); }); }); (num(t200500) - num(({ const Value t200498 = get(self, NM(3177), SITE(132705)); ({ const Value t200499[] = {get(i_90660, NM(1843), SITE(132706)), get(i_90660, NM(146), SITE(132707))}; invoke(t200498, NM(54), SITE(132708), t200499, uint32_t(2)); }); }))); }));
}
// want 117896
Value w15185(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_91167 = c[0]; Value most2_91168 = c[1]; Value t201128 = c[2]; if (t201128.undef()) t201128 = Value(0.0); Value lead_91169 = t201128; 
if (truthy(({ const Value t201129 = lengthOf(get(get(self, NM(159), SITE(133387)), NM(3166), SITE(133388)), SITE(133389)); !truthy(t201129) ? t201129 : Value(!truthy(get(self, NM(82), SITE(133390)))); }))) {
return ({ const Value t201130 = get(self, NM(159), SITE(133391)); ({ const Value t201131[] = {Value(4.0)}; invoke(t201130, NM(1459), SITE(133392), t201131, uint32_t(1)); }); });
}
Box* n3_91170 = box(Value(0.0));
Value ring7_91171 = Value(function(w15186, "ring7", 5, {Value(reinterpret_cast<uint64_t>(n3_91170), 0), most2_91168, self}, 2));
Value S37_91172 = add(s2_91167, Value(Jmax(0.0, num(lead_91169)))); double B13_91173 = ((num(s2_91167) - 30.0) + Jmin(0.0, num(lead_91169)));
(void)({ const Value t201132[] = {get(self, NM(224), SITE(133393)), Value(std::floor((B13_91173 / G.PIECE_3969))), Value(std::floor(({ Value t201133 = add(S37_91172, Value(700.0)); (num(t201133) / G.PIECE_3969); }))), Value(function(w15187, "", 1, {self}, 2)), Value(1.0)}; call(ring7_91171, undefined, t201132, uint32_t(5)); });
(void)({ const Value t201134[] = {get(self, NM(788), SITE(133394)), Value(std::floor((B13_91173 / G.WOOD6_3973))), Value(std::floor(({ Value t201135 = add(S37_91172, Value(900.0)); (num(t201135) / G.WOOD6_3973); }))), Value(function(w15188, "", 1, {self}, 2)), Value(1.0)}; call(ring7_91171, undefined, t201134, uint32_t(5)); });
double a2_91174 = std::floor((B13_91173 / G.PIECE_3969)); double e_91175 = ({ double t201137 = std::ceil(({ Value t201136 = add(S37_91172, Value(G.SEE2_3970)); (num(t201136) / G.DEEP4_3971); })); (t201137 * G.DEEP4_3971); });
(void)({ const Value t201138[] = {get(self, NM(224), SITE(133395)), Value(a2_91174), Value(((e_91175 / G.PIECE_3969) - 1.0)), Value(function(w15189, "", 1, {self}, 2))}; call(ring7_91171, undefined, t201138, uint32_t(4)); });
(void)({ const Value t201139[] = {get(self, NM(331), SITE(133396)), Value(std::floor(({ Value t201140 = add(s2_91167, Value(G.SEE2_3970)); (num(t201140) / G.DEEP4_3971); }))), Value(std::floor(({ Value t201141 = add(S37_91172, Value(G.FAR9_3972)); (num(t201141) / G.DEEP4_3971); }))), Value(function(w15190, "", 1, {self}, 2))}; call(ring7_91171, undefined, t201139, uint32_t(4)); });
(void)({ const Value t201142[] = {get(self, NM(788), SITE(133397)), Value(std::floor((B13_91173 / G.WOOD6_3973))), Value(std::floor(({ Value t201143 = add(S37_91172, Value(G.TREES3_3974)); (num(t201143) / G.WOOD6_3973); }))), Value(function(w15191, "", 1, {self}, 2))}; call(ring7_91171, undefined, t201142, uint32_t(4)); });
return n3_91170->v;
}
// face 120403
Value w15332(const Call& c) { Globals& G = *now_; (void)c;     Value P16_91745 = c[0]; 
Value k_91746 = ({ const Value t202753 = get(get(P16_91745, NM(150), SITE(134580)), NM(738), SITE(134581)); truthy(t202753) ? t202753 : TX(605); }); Value c2_91747 = element(made(SHAPE(2123), {listed({Value(31.0), Value(87.0), Value(184.0)}), listed({Value(194.0), Value(42.0), Value(48.0)}), listed({Value(224.0), Value(179.0), Value(46.0)}), listed({Value(31.0), Value(79.0), Value(174.0)}), listed({Value(122.0), Value(31.0), Value(51.0)}), listed({Value(238.0), Value(241.0), Value(242.0)}), listed({Value(255.0), Value(122.0), Value(26.0)})}), k_91746);
if (truthy(c2_91747)) {
(void)({ const Value t202754 = P16_91745; ({ const Value t202755[] = {TX(9074), c2_91747, Value(0.95)}; invoke(t202754, NM(135), SITE(134582), t202755, uint32_t(3)); }); });
}
if (equal(k_91746, TX(632))) {
(void)({ const Value t202756[] = {P16_91745, G.WAGON_4074, listed({listed({Value(18.0), Value(53.0), c2_91747})})}; call(G.livery_4077, undefined, t202756, uint32_t(3)); });
}
return undefined;
}
// nose 120416
Value w15334(const Call& c) { Globals& G = *now_; (void)c;     Value P16_91749 = c[0]; 
(void)({ Value t202772 = ({ const Value t202771[] = {listed({Value(48.0), Value(57.0), Value(3.0)}), listed({Value(80.0), Value(60.0), Value(5.0)}), listed({Value(84.6), Value(71.0), Value(6.0)}), listed({Value(52.0), Value(69.0), Value(4.0)})}; call(G.pp_4043, undefined, t202771, uint32_t(4)); }); f4913(P16_91749, t202772, Value(57.0), Value(71.0), Value(60.0), Value(63.4), 5.2, listed({Value(104.0), Value(116.0), Value(123.0)})); });
(void)({ const Value t202773 = P16_91749; ({ const Value t202774[] = {({ const Value t202775[] = {Value(71.0), Value(65.0), Value(4.0)}; call(G.ov2_4045, undefined, t202775, uint32_t(3)); }), Value(0.5), TX(2620), Value(0.7)}; invoke(t202773, NM(574), SITE(134587), t202774, uint32_t(4)); }); });
(void)({ const Value t202776 = P16_91749; ({ const Value t202777[] = {TX(1954), ({ const Value t202778[] = {listed({Value(79.0), Value(60.0), Value(2.0)}), listed({Value(86.6), Value(62.0), Value(3.0)}), listed({Value(85.0), Value(71.0), Value(3.0)}), listed({Value(80.4), Value(70.4), Value(2.0)})}; call(G.pp_4043, undefined, t202778, uint32_t(4)); })}; invoke(t202776, NM(292), SITE(134588), t202777, uint32_t(2)); }); });
Value d_91750 = ({ const Value t202779[] = {Value(56.0), Value(38.0), Value(69.0), Value(43.0), Value(4.0), Value(0.0), Value(0.8)}; call(G.pan2_4046, undefined, t202779, uint32_t(7)); });
(void)({ const Value t202780[] = {P16_91749, d_91750, Value(56.0), Value(69.0)}; call(G.hole2_4069, undefined, t202780, uint32_t(4)); });
(void)({ const Value t202781[] = {P16_91749, Value(57.0), Value(69.0), Value(4.0), Value(37.0), Value(42.0), TX(2620), Value(0.8)}; call(G.slats_4068, undefined, t202781, uint32_t(8)); });
(void)({ const Value t202782 = P16_91749; ({ const Value t202783[] = {d_91750, Value(1.1), TX(2636), Value(0.8)}; invoke(t202782, NM(210), SITE(134589), t202783, uint32_t(4)); }); });
(void)({ const Value t202784[] = {P16_91749, ({ const Value t202785[] = {Value(25.0), Value(44.0), Value(35.0), Value(48.0), Value(3.0)}; call(G.pan2_4046, undefined, t202785, uint32_t(5)); }), Value(25.0), Value(35.0)}; call(G.hole2_4069, undefined, t202784, uint32_t(4)); });
(void)({ const Value t202786 = P16_91749; ({ const Value t202787[] = {({ const Value t202788[] = {Value(70.0), Value(32.0), Value(6.6), Value(4.4)}; call(G.ov2_4045, undefined, t202788, uint32_t(4)); }), TX(260)}; invoke(t202786, NM(135), SITE(134590), t202787, uint32_t(2)); }); });
(void)f4923(P16_91749, 70.0, 32.0, 3.5);
return undefined;
}
// lid 120505
Value w15342(const Call& c) { Globals& G = *now_; (void)c;     Value P16_91759 = c[0]; 
(void)({ const Value t202843[] = {P16_91759, G.PATOKA_4084, ({ const Value t202844 = get(get(P16_91759, NM(150), SITE(134612)), NM(738), SITE(134613)); truthy(t202844) ? t202844 : TX(616); })}; call(G.livery_4077, undefined, t202843, uint32_t(3)); });
(void)({ const Value t202845 = P16_91759; ({ const Value t202846[] = {({ const Value t202847[] = {Value(90.0), Value(82.0), Value(100.6), Value(72.0), Value(5.0), Value(1.0), Value(0.0)}; call(G.pan2_4046, undefined, t202847, uint32_t(7)); }), Value(90.0), Value(100.0), listed({listed({Value(0.0), TX(307), Value(0.1)}), listed({Value(1.0), TX(307), Value(0.3)})})}; invoke(t202845, NM(271), SITE(134614), t202846, uint32_t(4)); }); });
return undefined;
}
// function 121342
Value w15400(const Call& c) { Globals& G = *now_; (void)c;   const Value P16_91906 = c.fn->held_()[0];   
return ({ const Value t203795 = P16_91906; ({ const Value t203796[] = {({ const Value t203797[] = {Value((-84.0)), Value(112.0), Value(84.0), Value(118.0)}; call(G.bx2_4044, undefined, t203797, uint32_t(4)); }), TX(260), Value(0.5)}; invoke(t203795, NM(208), SITE(134878), t203796, uint32_t(3)); }); });
}
// back 122159
Value w15467(const Call& c) { Globals& G = *now_; (void)c;     Value P16_92053 = c[0]; 
(void)f4943(P16_92053, 1.0);
(void)({ const Value t204688[] = {P16_92053, Value(100.0), Value(125.0)}; call(G.deck3_4128, undefined, t204688, uint32_t(3)); });
for (Walk t204689(listed({Value(58.0)})); t204689.next();) { Value x_92054 = t204689.now();
{
Value r_92055 = ({ const Value t204690[] = {listed({Value((num(x_92054) - 34.0)), Value(118.0), Value(1.0)}), listed({add(x_92054, Value(34.0)), Value(118.0), Value(1.0)}), listed({add(x_92054, Value(30.0)), Value(196.0), Value(1.0)}), listed({Value((num(x_92054) - 30.0)), Value(196.0), Value(1.0)})}; call(G.pp_4043, undefined, t204690, uint32_t(4)); });
(void)({ const Value t204691 = P16_92053; ({ const Value t204692[] = {r_92055, Value(5.0), TX(2598), Value(1.0)}; invoke(t204691, NM(574), SITE(135132), t204692, uint32_t(4)); }); });
{ double y_92056 = 128.0;
for (; (y_92056 < 194.0); (void)(y_92056 = (y_92056 + 11.0))) {
(void)({ const Value t204694 = P16_92053; ({ const Value t204695[] = {glue({TX(278), Value((num(x_92054) - 31.0)), TX(1), Value(y_92056), TX(259), add(x_92054, Value(31.0)), TX(1), Value(y_92056)}), Value(3.4), TX(2598), Value(1.0)}; invoke(t204694, NM(574), SITE(135133), t204695, uint32_t(4)); }); });
} }
(void)({ const Value t204696 = P16_92053; ({ const Value t204697[] = {r_92055, Value(0.8), TX(2620), Value(0.5)}; invoke(t204696, NM(574), SITE(135134), t204697, uint32_t(4)); }); });
}
}
(void)({ const Value t204698 = P16_92053; ({ const Value t204699[] = {({ const Value t204700[] = {Value(110.0), Value(130.0), Value(124.0), Value(178.0)}; call(G.bx2_4044, undefined, t204700, uint32_t(4)); }), listed({Value(226.0), Value(226.0), Value(220.0)})}; invoke(t204698, NM(135), SITE(135135), t204699, uint32_t(2)); }); });
{ double i_92057 = 0.0;
for (; (i_92057 < 4.0); (i_92057 = (i_92057 + 1.0))) {
(void)({ const Value t204702 = P16_92053; ({ const Value t204703[] = {({ const Value t204704[] = {listed({Value(110.0), Value((130.0 + (i_92057 * 13.0)))}), listed({Value(124.0), Value((137.0 + (i_92057 * 13.0)))}), listed({Value(124.0), Value((143.0 + (i_92057 * 13.0)))}), listed({Value(110.0), Value((136.0 + (i_92057 * 13.0)))})}; call(G.pp_4043, undefined, t204704, uint32_t(4)); }), listed({Value(186.0), Value(36.0), Value(30.0)})}; invoke(t204702, NM(135), SITE(135136), t204703, uint32_t(2)); }); });
} }
(void)f4934(P16_92053, 104.0, made(SHAPE(2129), {Value(0.0)}));
return undefined;
}
// lamps 122390
Value w15479(const Call& c) { Globals& G = *now_; (void)c;     Value P17_92080 = c[0]; 
(void)({ Value t204820 = ({ const Value t204819[] = {listed({Value(62.0), Value(90.0), Value(4.0)}), listed({Value(92.0), Value(92.0), Value(5.0)}), listed({Value(95.0), Value(122.0), Value(8.0)}), listed({Value(70.0), Value(118.0), Value(5.0)})}; call(G.pp_4043, undefined, t204819, uint32_t(4)); }); f4913(P17_92080, t204820, Value(90.0), Value(122.0), Value(78.0), Value(104.0), 7.6, listed({Value(130.0), Value(142.0), Value(148.0)})); });
(void)({ const Value t204821 = P17_92080; ({ const Value t204822[] = {TX(1954), ({ const Value t204823[] = {listed({Value(90.0), Value(92.0), Value(3.0)}), listed({Value(98.0), Value(96.0), Value(3.0)}), listed({Value(97.0), Value(122.0), Value(4.0)}), listed({Value(94.0), Value(119.0), Value(2.0)})}; call(G.pp_4043, undefined, t204823, uint32_t(4)); })}; invoke(t204821, NM(292), SITE(135170), t204822, uint32_t(2)); }); });
(void)({ const Value t204824 = P17_92080; ({ const Value t204825[] = {({ const Value t204826[] = {Value(76.0), Value(60.0), Value(6.0)}; call(G.ov2_4045, undefined, t204826, uint32_t(3)); }), TX(260)}; invoke(t204824, NM(135), SITE(135171), t204825, uint32_t(2)); }); });
(void)f4923(P17_92080, 76.0, 60.0, 4.0);
return undefined;
}
// back 122855
Value w15509(const Call& c) { Globals& G = *now_; (void)c;     Value P16_92177 = c[0]; 
(void)({ const Value t205271 = P16_92177; ({ const Value t205272[] = {({ const Value t205273[] = {Value((-108.0)), Value(124.0), Value(108.0), Value(392.0), Value(8.0)}; call(G.bx2_4044, undefined, t205273, uint32_t(5)); }), Value(0.7), TX(2593), Value(0.5)}; invoke(t205271, NM(210), SITE(135320), t205272, uint32_t(4)); }); });
(void)({ const Value t205274[] = {P16_92177, ({ const Value t205275[] = {Value((-32.0)), Value(262.0), Value(32.0), Value(286.0), Value(5.0)}; call(G.bx2_4044, undefined, t205275, uint32_t(5)); }), Value(262.0), Value(286.0), Value(2.0)}; call(G.one6_4087, undefined, t205274, uint32_t(5)); });
for (Walk t205276(listed({Value(60.0)})); t205276.next();) { Value x_92178 = t205276.now();
(void)({ const Value t205277 = P16_92177; ({ const Value t205278[] = {glue({TX(278), x_92178, TX(9181), x_92178, TX(9220)}), Value(0.8), TX(2593), Value(0.4)}; invoke(t205277, NM(574), SITE(135321), t205278, uint32_t(4)); }); });
}
(void)({ const Value t205279[] = {P16_92177}; call(G.bare3_4136, undefined, t205279, uint32_t(1)); });
(void)({ const Value t205280[] = {P16_92177, Value(92.0), Value(390.0)}; call(G.tops_4123, undefined, t205280, uint32_t(3)); });
(void)({ const Value t205281 = P16_92177; ({ const Value t205282[] = {TX(9183), Value(2.0), listed({Value(170.0), Value(40.0), Value(34.0)}), Value(0.9)}; invoke(t205281, NM(210), SITE(135322), t205282, uint32_t(4)); }); });
return undefined;
}
// face 122908
Value w15518(const Call& c) { Globals& G = *now_; (void)c;     Value P16_92190 = c[0]; 
(void)({ const Value t205349 = P16_92190; ({ const Value t205350[] = {({ const Value t205351[] = {Value((-122.0)), Value(48.0), Value(122.0), Value(232.0)}; call(G.bx2_4044, undefined, t205351, uint32_t(4)); }), TX(260), Value(0.55)}; invoke(t205349, NM(208), SITE(135342), t205350, uint32_t(3)); }); });
return undefined;
}
// nose 123881
Value w15582(const Call& c) { Globals& G = *now_; (void)c;     Value P16_92393 = c[0]; 
Value c2_92394 = ({ const Value t206674[] = {listed({Value((-86.0)), Value(96.0), Value(3.0)}), listed({Value(86.0), Value(96.0), Value(3.0)}), listed({Value(72.0), Value(150.0), Value(10.0)}), listed({Value(60.0), Value(158.0), Value(8.0)}), listed({Value((-60.0)), Value(158.0), Value(8.0)}), listed({Value((-72.0)), Value(150.0), Value(10.0)})}; call(G.pp_4043, undefined, t206674, uint32_t(6)); });
(void)({ const Value t206675 = P16_92393; ({ const Value t206676[] = {({ const Value t206677[] = {listed({Value((-80.0)), Value(100.0)}), listed({Value(80.0), Value(100.0)}), listed({Value(80.0), Value(202.0)}), listed({Value((-80.0)), Value(202.0)})}; call(G.pp_4043, undefined, t206677, uint32_t(4)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t206675, NM(208), SITE(135839), t206676, uint32_t(2)); }); });
(void)({ const Value t206678 = P16_92393; ({ const Value t206679[] = {c2_92394, TX(404)}; invoke(t206678, NM(208), SITE(135840), t206679, uint32_t(2)); }); });
(void)({ const Value t206680 = P16_92393; ({ const Value t206681[] = {c2_92394, Value(96.0), Value(160.0), listed({listed({Value(0.0), G.SH_4052, Value(0.0)}), listed({Value(0.8), TX(281), Value(0.0)}), listed({Value(1.0), TX(281), Value(0.24)})})}; invoke(t206680, NM(271), SITE(135841), t206681, uint32_t(4)); }); });
(void)({ const Value t206682 = P16_92393; ({ const Value t206683[] = {c2_92394, Value(0.6), TX(2593), Value(0.7)}; invoke(t206682, NM(210), SITE(135842), t206683, uint32_t(4)); }); });
(void)f4931(P16_92393, listed({Value(104.0), Value(74.0), Value(149.0), Value(60.0), Value(8.0), Value((-1.0)), Value(1.4)}), undefined);
Value h4_92395 = ({ const Value t206684[] = {Value(78.0), Value(66.0), Value(103.0), Value(76.0), Value(6.0), Value(1.0), Value(0.0)}; call(G.pan2_4046, undefined, t206684, uint32_t(7)); });
(void)({ const Value t206685 = P16_92393; ({ const Value t206686[] = {h4_92395, Value(78.0), Value(104.0), listed({listed({Value(0.0), TX(307), Value(0.05)}), listed({Value(0.3), TX(307), Value(0.5)}), listed({Value(1.0), TX(307), Value(0.2)})})}; invoke(t206685, NM(271), SITE(135843), t206686, uint32_t(4)); }); });
(void)({ const Value t206687 = P16_92393; ({ const Value t206688[] = {h4_92395, Value(0.5), TX(2593), Value(0.6)}; invoke(t206687, NM(210), SITE(135844), t206688, uint32_t(4)); }); });
(void)({ Value t206690 = ({ const Value t206689[] = {listed({Value(52.0), Value(64.0), Value(2.0)}), listed({Value(82.0), Value(66.0), Value(3.0)}), listed({Value(83.0), Value(80.0), Value(4.0)}), listed({Value(54.0), Value(78.0), Value(2.0)})}; call(G.pp_4043, undefined, t206689, uint32_t(4)); }); f4913(P16_92393, t206690, Value(64.0), Value(80.0), Value(64.0), Value(71.6), 5.6, listed({Value(130.0), Value(142.0), Value(148.0)})); });
(void)({ const Value t206691 = P16_92393; ({ const Value t206692[] = {TX(1954), ({ const Value t206693[] = {listed({Value(76.0), Value(66.0), Value(2.0)}), listed({Value(86.0), Value(68.0), Value(2.0)}), listed({Value(85.6), Value(80.0), Value(3.0)}), listed({Value(77.0), Value(79.0), Value(2.0)})}; call(G.pp_4043, undefined, t206693, uint32_t(4)); })}; invoke(t206691, NM(292), SITE(135845), t206692, uint32_t(2)); }); });
Value g_92396 = ({ const Value t206694[] = {Value(63.0), Value(47.0), Value(78.0), Value(49.0), Value(2.0)}; call(G.pan2_4046, undefined, t206694, uint32_t(5)); });
(void)({ const Value t206695[] = {P16_92393, g_92396, Value(63.0), Value(78.0)}; call(G.hole2_4069, undefined, t206695, uint32_t(4)); });
(void)({ const Value t206696[] = {P16_92393, Value(64.0), Value(77.0), Value(3.0), Value(46.0), Value(48.0), TX(380), Value(0.9), Value(1.8)}; call(G.slats_4068, undefined, t206696, uint32_t(9)); });
(void)({ const Value t206697 = P16_92393; ({ const Value t206698[] = {g_92396, Value(1.0), TX(380), Value(0.9)}; invoke(t206697, NM(210), SITE(135846), t206698, uint32_t(4)); }); });
(void)({ const Value t206699[] = {P16_92393, Value(40.0), Value(56.0), TX(380), Value(87.0), Value(82.0)}; call(G.bump2_7278, undefined, t206699, uint32_t(6)); });
(void)({ const Value t206700[] = {P16_92393, Value(48.0), TX(40)}; call(G.plate5_7279, undefined, t206700, uint32_t(3)); });
(void)({ const Value t206701 = P16_92393; ({ const Value t206702[] = {({ const Value t206703[] = {Value((-52.0)), Value(182.0), Value(52.0), Value(197.0), Value(3.0)}; call(G.bx2_4044, undefined, t206703, uint32_t(5)); }), TX(2649)}; invoke(t206701, NM(208), SITE(135847), t206702, uint32_t(2)); }); });
(void)({ const Value t206704 = P16_92393; ({ const Value t206705[] = {({ const Value t206706[] = {Value((-46.0)), Value(185.4), Value(46.0), Value(193.6), Value(2.0)}; call(G.bx2_4044, undefined, t206706, uint32_t(5)); }), TX(404)}; invoke(t206704, NM(208), SITE(135848), t206705, uint32_t(2)); }); });
return undefined;
}
// first 124476
Value w15632(const Call& c) { (void)c;     Value P16_92506 = c[0]; 
(void)({ const Value t207276 = P16_92506; ({ const Value t207277[] = {TX(9347), Value(1.2), TX(2636), Value(1.0)}; invoke(t207276, NM(210), SITE(136019), t207277, uint32_t(4)); }); });
(void)({ const Value t207278 = P16_92506; ({ const Value t207279[] = {TX(9348), TX(2649)}; invoke(t207278, NM(208), SITE(136020), t207279, uint32_t(2)); }); });
(void)({ const Value t207280 = P16_92506; ({ const Value t207281[] = {TX(9348), Value(140.0), Value(160.0), listed({listed({Value(0.0), TX(260), Value(0.3)}), listed({Value(1.0), TX(281), Value(0.1)})})}; invoke(t207280, NM(271), SITE(136021), t207281, uint32_t(4)); }); });
return undefined;
}
// face 124484
Value w15634(const Call& c) { Globals& G = *now_; (void)c;     Value P16_92508 = c[0]; 
(void)({ const Value t207285 = P16_92508; ({ const Value t207286[] = {({ const Value t207287[] = {Value((-28.0)), Value(60.0), Value(28.0), Value(65.0)}; call(G.bx2_4044, undefined, t207287, uint32_t(4)); }), TX(2649), Value(0.9)}; invoke(t207285, NM(208), SITE(136023), t207286, uint32_t(3)); }); });
return undefined;
}
// round12 124791
Value w15673(const Call& c) { (void)c;     Value P16_92584 = c[0]; Value d_92585 = c[1]; Value w_92586 = c[2]; Value top3_92587 = c[3]; Value t207592 = c[4]; if (t207592.undef()) t207592 = Value(14.0); Value low9_92588 = t207592; Value t207593 = c[5]; if (t207593.undef()) t207593 = Value(62.0); Value belt2_92589 = t207593; 
(void)({ const Value t207594 = P16_92584; ({ const Value t207595[] = {d_92585, low9_92588, belt2_92589, listed({listed({Value(0.0), TX(1867), Value(0.85)}), listed({Value(0.45), TX(373), Value(0.5)}), listed({Value(1.0), TX(373), Value(0.0)})})}; invoke(t207594, NM(271), SITE(136116), t207595, uint32_t(4)); }); });
(void)({ const Value t207596 = P16_92584; ({ const Value t207597[] = {d_92585, Value(((-num(w_92586)) / 2.0)), Value((num(w_92586) / 2.0)), listed({listed({Value(0.0), TX(1867), Value(0.75)}), listed({Value(0.05), TX(1867), Value(0.42)}), listed({Value(0.16), TX(1867), Value(0.0)}), listed({Value(0.84), TX(1867), Value(0.0)}), listed({Value(0.95), TX(1867), Value(0.42)}), listed({Value(1.0), TX(1867), Value(0.75)})})}; invoke(t207596, NM(1870), SITE(136117), t207597, uint32_t(4)); }); });
(void)({ const Value t207598 = P16_92584; ({ const Value t207599[] = {d_92585, belt2_92589, top3_92587, listed({listed({Value(0.0), TX(307), Value(0.0)}), listed({Value(0.6), TX(307), Value(0.1)}), listed({Value(1.0), TX(307), Value(0.34)})})}; invoke(t207598, NM(271), SITE(136118), t207599, uint32_t(4)); }); });
return undefined;
}
// front 125390
Value w15691(const Call& c) { Globals& G = *now_; (void)c;     Value P16_92704 = c[0]; 
Value B13_92705 = ({ const Value t208842[] = {G.S32_4185, TX(9659)}; call(G.hull4_4177, undefined, t208842, uint32_t(2)); });
(void)({ const Value t208843 = P16_92704; ({ const Value t208844[] = {Value(81.6), Value(32.8), Value(24.5)}; invoke(t208843, NM(723), SITE(136545), t208844, uint32_t(3)); }); });
(void)({ const Value t208845 = P16_92704; ({ const Value t208846[] = {({ const Value t208847[] = {TX(9660)}; call(G.m_4176, undefined, t208847, uint32_t(1)); }), TX(260)}; invoke(t208845, NM(208), SITE(136546), t208846, uint32_t(2)); }); });
(void)({ const Value t208848 = P16_92704; ({ const Value t208849[] = {B13_92705}; invoke(t208848, NM(208), SITE(136547), t208849, uint32_t(1)); }); });
(void)({ const Value t208850[] = {P16_92704, B13_92705, Value(192.4), Value(116.5), Value(16.0), Value(56.0)}; call(G.round12_4180, undefined, t208850, uint32_t(6)); });
(void)({ const Value t208851 = P16_92704; ({ const Value t208852[] = {({ const Value t208853[] = {TX(9661)}; call(G.m_4176, undefined, t208853, uint32_t(1)); }), TX(260)}; invoke(t208851, NM(208), SITE(136548), t208852, uint32_t(2)); }); });
(void)({ const Value t208854 = P16_92704; ({ const Value t208855[] = {({ const Value t208856[] = {TX(9662)}; call(G.m_4176, undefined, t208856, uint32_t(1)); }), Value(80.0), Value(114.0), listed({listed({Value(0.0), TX(366)}), listed({Value(1.0), listed({Value(66.0), Value(82.0), Value(92.0)})})})}; invoke(t208854, NM(271), SITE(136549), t208855, uint32_t(4)); }); });
(void)({ const Value t208857 = P16_92704; ({ const Value t208858[] = {({ const Value t208859[] = {TX(9663)}; call(G.s_4175, undefined, t208859, uint32_t(1)); }), Value(0.6), TX(260), Value(0.85)}; invoke(t208857, NM(210), SITE(136550), t208858, uint32_t(4)); }); });
(void)({ const Value t208860 = P16_92704; ({ const Value t208861[] = {({ const Value t208862[] = {TX(9664)}; call(G.s_4175, undefined, t208862, uint32_t(1)); }), Value(0.35), TX(2593), Value(0.5)}; invoke(t208860, NM(574), SITE(136551), t208861, uint32_t(4)); }); });
Value K_92706 = ({ const Value t208863[] = {TX(9665)}; call(G.m_4176, undefined, t208863, uint32_t(1)); });
(void)({ const Value t208864 = P16_92704; ({ const Value t208865[] = {K_92706, Value(49.0), Value(81.0), listed({listed({Value(0.0), TX(373), Value(0.12)}), listed({Value(0.4), TX(307), Value(0.06)}), listed({Value(1.0), TX(307), Value(0.42)})})}; invoke(t208864, NM(271), SITE(136552), t208865, uint32_t(4)); }); });
(void)({ const Value t208866 = P16_92704; ({ const Value t208867[] = {({ const Value t208868[] = {TX(9666)}; call(G.s_4175, undefined, t208868, uint32_t(1)); }), Value(0.45), TX(2593), Value(0.85)}; invoke(t208866, NM(210), SITE(136553), t208867, uint32_t(4)); }); });
(void)({ const Value t208869 = P16_92704; ({ const Value t208870[] = {({ const Value t208871[] = {TX(9667)}; call(G.s_4175, undefined, t208871, uint32_t(1)); }), Value(55.0), Value(77.0), listed({listed({Value(0.0), TX(373), Value(0.1)}), listed({Value(1.0), TX(373), Value(0.5)})})}; invoke(t208869, NM(1871), SITE(136554), t208870, uint32_t(4)); }); });
(void)({ const Value t208872 = P16_92704; ({ const Value t208873[] = {({ const Value t208874[] = {TX(9668)}; call(G.s_4175, undefined, t208874, uint32_t(1)); }), Value(0.5), TX(307), Value(0.5)}; invoke(t208872, NM(574), SITE(136555), t208873, uint32_t(4)); }); });
(void)({ const Value t208875 = P16_92704; ({ const Value t208876[] = {({ const Value t208877[] = {TX(9669)}; call(G.s_4175, undefined, t208877, uint32_t(1)); }), Value(60.0), Value(86.0), listed({listed({Value(0.0), TX(307), Value(0.0)}), listed({Value(0.5), TX(307), Value(0.14)}), listed({Value(1.0), TX(307), Value(0.5)})})}; invoke(t208875, NM(1871), SITE(136556), t208876, uint32_t(4)); }); });
(void)({ const Value t208878 = P16_92704; ({ const Value t208879[] = {({ const Value t208880[] = {TX(9670)}; call(G.s_4175, undefined, t208880, uint32_t(1)); }), Value(0.3), TX(2593), Value(0.6)}; invoke(t208878, NM(574), SITE(136557), t208879, uint32_t(4)); }); });
Value L3_92707 = ({ const Value t208881[] = {TX(9671)}; call(G.s_4175, undefined, t208881, uint32_t(1)); });
(void)({ const Value t208882 = P16_92704; ({ const Value t208883[] = {L3_92707, TX(260)}; invoke(t208882, NM(135), SITE(136558), t208883, uint32_t(2)); }); });
(void)({ const Value t208884 = P16_92704; ({ const Value t208885[] = {({ const Value t208886[] = {TX(9672)}; call(G.s_4175, undefined, t208886, uint32_t(1)); }), listed({Value(44.0), Value(51.0), Value(57.0)})}; invoke(t208884, NM(135), SITE(136559), t208885, uint32_t(2)); }); });
(void)({ const Value t208887 = P16_92704; ({ const Value t208888[] = {({ const Value t208889[] = {TX(9672)}; call(G.s_4175, undefined, t208889, uint32_t(1)); }), Value(48.0), Value(63.0), listed({listed({Value(0.0), listed({Value(110.0), Value(120.0), Value(128.0)}), Value(0.1)}), listed({Value(1.0), listed({Value(120.0), Value(132.0), Value(140.0)}), Value(0.5)})})}; invoke(t208887, NM(1871), SITE(136560), t208888, uint32_t(4)); }); });
(void)({ const Value t208890 = P16_92704; ({ const Value t208891[] = {TX(230), ({ const Value t208892[] = {Value(75.0), Value(57.6), Value(2.3)}; call(G.ring4_4178, undefined, t208892, uint32_t(3)); }), listed({Value(120.0), Value(130.0), Value(137.0)})}; invoke(t208890, NM(292), SITE(136561), t208891, uint32_t(3)); }); });
(void)({ const Value t208893 = P16_92704; ({ const Value t208894[] = {TX(230), ({ const Value t208895[] = {Value(61.6), Value(52.8), Value(2.1)}; call(G.ring4_4178, undefined, t208895, uint32_t(3)); }), listed({Value(120.0), Value(130.0), Value(137.0)})}; invoke(t208893, NM(292), SITE(136562), t208894, uint32_t(3)); }); });
(void)({ const Value t208896 = P16_92704; ({ const Value t208897[] = {TX(9024), ({ const Value t208898[] = {TX(9673)}; call(G.s_4175, undefined, t208898, uint32_t(1)); }), listed({Value(206.0), Value(212.0), Value(215.0)})}; invoke(t208896, NM(292), SITE(136563), t208897, uint32_t(3)); }); });
(void)({ const Value t208899 = P16_92704; ({ const Value t208900[] = {TX(9024), ({ const Value t208901[] = {TX(9674)}; call(G.s_4175, undefined, t208901, uint32_t(1)); }), listed({Value(206.0), Value(212.0), Value(215.0)})}; invoke(t208899, NM(292), SITE(136564), t208900, uint32_t(3)); }); });
(void)({ const Value t208902 = P16_92704; ({ const Value t208903[] = {TX(1954), ({ const Value t208904[] = {TX(9675)}; call(G.s_4175, undefined, t208904, uint32_t(1)); }), listed({Value(150.0), Value(130.0), Value(108.0)})}; invoke(t208902, NM(292), SITE(136565), t208903, uint32_t(3)); }); });
(void)({ const Value t208905[] = {P16_92704, B13_92705, Value(32.0), Value(44.0), TX(307), Value(0.3)}; call(G.band5_4181, undefined, t208905, uint32_t(6)); });
(void)({ const Value t208906 = P16_92704; ({ const Value t208907[] = {({ const Value t208908[] = {TX(9676)}; call(G.m_4176, undefined, t208908, uint32_t(1)); }), Value(31.0), Value(44.0), listed({listed({Value(0.0), TX(373), Value(0.32)}), listed({Value(1.0), TX(373), Value(0.0)})})}; invoke(t208906, NM(271), SITE(136566), t208907, uint32_t(4)); }); });
(void)({ const Value t208909 = P16_92704; ({ const Value t208910[] = {({ const Value t208911[] = {TX(9677)}; call(G.s_4175, undefined, t208911, uint32_t(1)); }), Value(0.3), TX(307), Value(0.45)}; invoke(t208909, NM(210), SITE(136567), t208910, uint32_t(4)); }); });
Value M7_92708 = ({ const Value t208912[] = {TX(9678)}; call(G.m_4176, undefined, t208912, uint32_t(1)); });
(void)({ const Value t208913 = P16_92704; ({ const Value t208914[] = {M7_92708, TX(260)}; invoke(t208913, NM(208), SITE(136568), t208914, uint32_t(2)); }); });
(void)({ const Value t208915 = P16_92704; ({ const Value t208916[] = {M7_92708, Value(0.4), TX(2593), Value(0.8)}; invoke(t208915, NM(210), SITE(136569), t208916, uint32_t(4)); }); });
(void)({ const Value t208917 = P16_92704; ({ const Value t208918[] = {({ const Value t208919[] = {TX(9679)}; call(G.s_4175, undefined, t208919, uint32_t(1)); }), Value(18.0), Value(38.0), listed({listed({Value(0.0), listed({Value(15.0), Value(17.0), Value(19.0)})}), listed({Value(1.0), listed({Value(34.0), Value(38.0), Value(41.0)})})})}; invoke(t208917, NM(1871), SITE(136570), t208918, uint32_t(4)); }); });
{ double r_92710 = 0.0;
for (; (r_92710 < 8.0); (r_92710 = (r_92710 + 1.0))) {
{ double q2_92711 = 0.0;
for (; (q2_92711 < 12.0); (q2_92711 = (q2_92711 + 1.0))) {
{
double x_92712 = (40.0 + (q2_92711 * 3.8)); double y_92713 = ({ double t208922 = (20.6 + (r_92710 * 2.2)); (t208922 + (truthy(double(i32(q2_92711) & i32(1.0))) ? 1.1 : 0.0)); });
if (((((y_92713 < (28.6 - ((x_92712 - 38.0) * 0.47))) || (y_92713 > (29.4 + ((x_92712 - 38.0) * 0.2)))) || (x_92712 > (83.4 - (Jmax(0.0, (y_92713 - 25.0)) * 0.86)))) || (y_92713 < 21.6))) {
continue;
}
(void)({ const Value t208923 = P16_92704; ({ const Value t208924[] = {glue({TX(278), Value((x_92712 - 1.4)), TX(1), Value((y_92713 + 1.1)), TX(259), Value((x_92712 + 1.4)), TX(1), Value((y_92713 + 1.1)), TX(259), Value((x_92712 + 2.4)), TX(1), Value(y_92713), TX(259), Value((x_92712 + 1.4)), TX(1), Value((y_92713 - 1.1)), TX(259), Value((x_92712 - 1.4)), TX(1), Value((y_92713 - 1.1)), TX(259), Value((x_92712 - 2.4)), TX(1), Value(y_92713), TX(280)}), Value(0.3), listed({Value(84.0), Value(90.0), Value(95.0)}), Value(0.7)}; invoke(t208923, NM(574), SITE(136571), t208924, uint32_t(4)); }); });
}
} }
} }
(void)({ const Value t208925 = P16_92704; ({ const Value t208926[] = {({ const Value t208927[] = {TX(9680)}; call(G.m_4176, undefined, t208927, uint32_t(1)); }), listed({Value(22.0), Value(25.0), Value(28.0)})}; invoke(t208925, NM(208), SITE(136572), t208926, uint32_t(2)); }); });
{ double x_92714 = 2.0;
for (; (x_92714 < 32.0); (void)(x_92714 = (x_92714 + 3.0))) {
(void)({ const Value t208929 = P16_92704; ({ const Value t208930[] = {glue({TX(278), Value(x_92714), TX(9681)}), Value(0.25), listed({Value(72.0), Value(77.0), Value(82.0)}), Value(0.7)}; invoke(t208929, NM(574), SITE(136573), t208930, uint32_t(4)); }); });
} }
(void)({ const Value t208931 = P16_92704; ({ const Value t208932[] = {({ const Value t208933[] = {TX(9682)}; call(G.s_4175, undefined, t208933, uint32_t(1)); }), Value(0.8), listed({Value(60.0), Value(65.0), Value(69.0)}), Value(0.9)}; invoke(t208931, NM(574), SITE(136574), t208932, uint32_t(4)); }); });
{ double y_92715 = 17.0;
for (; (y_92715 < 24.6); (void)(y_92715 = (y_92715 + 2.2))) {
(void)({ const Value t208935 = P16_92704; ({ const Value t208936[] = {glue({TX(278), Value((-(48.0 - ((y_92715 - 14.0) * 1.5)))), TX(1), Value(y_92715), TX(9447), Value((48.0 - ((y_92715 - 14.0) * 1.5)))}), Value(0.3), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.7)}; invoke(t208935, NM(210), SITE(136575), t208936, uint32_t(4)); }); });
} }
{ double x_92716 = 3.0;
for (; (x_92716 < 44.0); (void)(x_92716 = (x_92716 + 4.0))) {
(void)({ const Value t208938 = P16_92704; ({ const Value t208939[] = {glue({TX(278), Value(x_92716), TX(9683), Value(Jmin(24.4, (15.6 + ((46.0 - x_92716) * 0.66))))}), Value(0.25), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.5)}; invoke(t208938, NM(574), SITE(136576), t208939, uint32_t(4)); }); });
} }
Value F7_92709 = ({ const Value t208940[] = {TX(9684)}; call(G.s_4175, undefined, t208940, uint32_t(1)); });
(void)({ const Value t208941 = P16_92704; ({ const Value t208942[] = {F7_92709}; invoke(t208941, NM(135), SITE(136577), t208942, uint32_t(1)); }); });
(void)({ const Value t208943 = P16_92704; ({ const Value t208944[] = {F7_92709, Value(13.0), Value(27.0), listed({listed({Value(0.0), TX(373), Value(0.45)}), listed({Value(0.35), TX(373), Value(0.05)}), listed({Value(1.0), TX(307), Value(0.3)})})}; invoke(t208943, NM(1871), SITE(136578), t208944, uint32_t(4)); }); });
(void)({ const Value t208945 = P16_92704; ({ const Value t208946[] = {({ const Value t208947[] = {TX(9685)}; call(G.s_4175, undefined, t208947, uint32_t(1)); }), Value(0.35), TX(2593), Value(0.7)}; invoke(t208945, NM(574), SITE(136579), t208946, uint32_t(4)); }); });
(void)({ const Value t208948 = P16_92704; ({ const Value t208949[] = {({ const Value t208950[] = {TX(9686)}; call(G.s_4175, undefined, t208950, uint32_t(1)); }), Value(0.35), TX(307), Value(0.5)}; invoke(t208948, NM(574), SITE(136580), t208949, uint32_t(4)); }); });
(void)({ const Value t208951 = P16_92704; ({ const Value t208952[] = {Value(0.0), Value(38.4), Value(46.0), Value(10.0)}; invoke(t208951, NM(635), SITE(136581), t208952, uint32_t(4)); }); });
(void)({ const Value t208953 = P16_92704; ({ const Value t208954[] = {({ const Value t208955[] = {TX(9687)}; call(G.m_4176, undefined, t208955, uint32_t(1)); }), listed({Value(32.0), Value(35.0), Value(38.0)})}; invoke(t208953, NM(208), SITE(136582), t208954, uint32_t(2)); }); });
(void)({ const Value t208956 = P16_92704; ({ const Value t208957[] = {({ const Value t208958[] = {TX(9688)}; call(G.s_4175, undefined, t208958, uint32_t(1)); }), Value(0.4), listed({Value(86.0), Value(91.0), Value(95.0)}), Value(0.7)}; invoke(t208956, NM(210), SITE(136583), t208957, uint32_t(4)); }); });
return undefined;
}
// pane7 129342
Value w15860(const Call& c) { (void)c;     Value P16_93724 = c[0]; Value frame5_93725 = c[1]; Value glass3_93726 = c[2]; Value y02_93727 = c[3]; Value y12_93728 = c[4]; 
(void)({ const Value t216821 = P16_93724; ({ const Value t216822[] = {frame5_93725, TX(260)}; invoke(t216821, NM(208), SITE(139246), t216822, uint32_t(2)); }); });
(void)({ const Value t216823 = P16_93724; ({ const Value t216824[] = {glass3_93726, y02_93727, y12_93728, listed({listed({Value(0.0), listed({Value(24.0), Value(31.0), Value(36.0)})}), listed({Value(0.55), listed({Value(36.0), Value(46.0), Value(53.0)})}), listed({Value(1.0), listed({Value(62.0), Value(77.0), Value(86.0)})})})}; invoke(t216823, NM(271), SITE(139247), t216824, uint32_t(4)); }); });
return undefined;
}
// bonnet 132013
Value w15978(const Call& c) { Globals& G = *now_; (void)c;     Value P16_94373 = c[0]; 
for (Walk t221370(listed({Value((-1.0)), Value(1.0)})); t221370.next();) { Value s2_94375 = t221370.now();
{
Value d_94377 = glue({TX(278), Value(f15979(9.0, s2_94375)), TX(12073), Value(f15979(12.0, s2_94375)), TX(12074), Value(f15979(18.0, s2_94375)), TX(12075), Value(f15979(24.0, s2_94375)), TX(12076), Value(f15979(31.0, s2_94375)), TX(12077), Value(f15979(36.0, s2_94375)), TX(12078), Value(f15979(38.0, s2_94375)), TX(12079), Value(f15979(10.0, s2_94375)), TX(12080)});
(void)({ const Value t221371 = P16_94373; ({ const Value t221372[] = {d_94377, Value((-30.0)), Value((-17.0)), listed({listed({Value(0.0), TX(1867)}), listed({Value(0.7), TX(404)}), listed({Value(1.0), TX(307)})})}; invoke(t221371, NM(271), SITE(141044), t221372, uint32_t(4)); }); });
(void)({ const Value t221373 = P16_94373; ({ const Value t221374[] = {d_94377, Value(0.35), TX(2593), Value(0.6)}; invoke(t221373, NM(210), SITE(141045), t221374, uint32_t(4)); }); });
(void)({ const Value t221375 = P16_94373; ({ const Value t221376[] = {glue({TX(278), Value(f15979(14.0, s2_94375)), TX(12081), Value(f15979(20.0, s2_94375)), TX(12082)}), Value(1.0), TX(2619), Value(1.0)}; invoke(t221375, NM(210), SITE(141046), t221376, uint32_t(4)); }); });
(void)({ const Value t221377 = P16_94373; ({ const Value t221378[] = {({ const Value t221379[] = {Value(f15979(20.4, s2_94375)), Value((-16.6)), Value(3.3)}; call(G.el_4286, undefined, t221379, uint32_t(3)); }), TX(2636)}; invoke(t221377, NM(208), SITE(141047), t221378, uint32_t(2)); }); });
(void)({ const Value t221380 = P16_94373; ({ const Value t221381[] = {({ const Value t221382[] = {Value(f15979(20.4, s2_94375)), Value((-16.6)), Value(3.3)}; call(G.el_4286, undefined, t221382, uint32_t(3)); }), Value((-20.0)), Value((-13.0)), listed({listed({Value(0.0), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(0.9)}), listed({Value(0.6), TX(2636), Value(0.0)}), listed({Value(1.0), TX(281), Value(0.5)})})}; invoke(t221380, NM(271), SITE(141048), t221381, uint32_t(4)); }); });
(void)({ const Value t221383 = P16_94373; ({ const Value t221384[] = {({ const Value t221385[] = {Value(f15979(20.4, s2_94375)), Value((-16.6)), Value(3.3)}; call(G.el_4286, undefined, t221385, uint32_t(3)); }), Value(0.3), TX(260), Value(0.6)}; invoke(t221383, NM(210), SITE(141049), t221384, uint32_t(4)); }); });
}
}
Value b_94374 = TX(12083);
(void)({ const Value t221386 = P16_94373; ({ const Value t221387[] = {b_94374, Value((-27.0)), Value((-15.0)), listed({listed({Value(0.0), TX(404)}), listed({Value(1.0), TX(307)})})}; invoke(t221386, NM(271), SITE(141050), t221387, uint32_t(4)); }); });
(void)({ const Value t221388 = P16_94373; ({ const Value t221389[] = {b_94374, Value(0.4), TX(2593), Value(0.6)}; invoke(t221388, NM(210), SITE(141051), t221389, uint32_t(4)); }); });
for (Walk t221390(listed({listed({Value(10.0), Value(25.0)}), listed({Value(14.0), Value(27.4)}), listed({Value(52.0), Value(38.6)}), listed({Value(56.0), Value(41.0)})})); t221390.next();) { const Value t221391 = listOf(t221390.now()); Value x02_94379 = element(t221391, 0.0); Value x12_94380 = element(t221391, 1.0);
(void)({ const Value t221392 = P16_94373; ({ const Value t221393[] = {glue({TX(278), x02_94379, TX(12084), Value((num(add(x02_94379, x12_94380)) / 2.0)), TX(12085), x12_94380, TX(12086)}), Value(0.4), ((equal(x02_94379, Value(10.0)) || equal(x02_94379, Value(56.0))) ? TX(373) : TX(307)), Value(0.7)}; invoke(t221392, NM(210), SITE(141052), t221393, uint32_t(4)); }); });
}
(void)({ const Value t221394 = P16_94373; ({ const Value t221395[] = {TX(12087), Value(0.4), TX(307), Value(0.6)}; invoke(t221394, NM(210), SITE(141053), t221395, uint32_t(4)); }); });
return undefined;
}
// rocker 132684
Value w16007(const Call& c) { Globals& G = *now_; (void)c;     Value P16_94545 = c[0]; Value x_94546 = c[1]; Value y_94547 = c[2]; Value t222449 = c[3]; if (t222449.undef()) t222449 = Value(2.6); Value w_94548 = t222449; Value t222450 = c[4]; if (t222450.undef()) t222450 = Value(4.2); Value h4_94549 = t222450; Value t222451 = c[5]; if (t222451.undef()) t222451 = listed({Value(120.0), Value(124.0), Value(126.0)}); Value face5_94550 = t222451; 
(void)({ const Value t222452 = P16_94545; ({ const Value t222453[] = {({ const Value t222454[] = {x_94546, y_94547, w_94548, h4_94549, Value(0.3)}; call(G.box7_4254, undefined, t222454, uint32_t(5)); }), TX(260)}; invoke(t222452, NM(208), SITE(141473), t222453, uint32_t(2)); }); });
(void)({ const Value t222455 = P16_94545; ({ const Value t222456[] = {({ const Value t222457[] = {x_94546, y_94547, w_94548, h4_94549, Value(0.3)}; call(G.box7_4254, undefined, t222457, uint32_t(5)); }), Value(0.3), TX(2636), Value(0.85)}; invoke(t222455, NM(210), SITE(141474), t222456, uint32_t(4)); }); });
(void)({ const Value t222458 = P16_94545; ({ const Value t222459[] = {({ const Value t222460[] = {x_94546, y_94547, Value((num(w_94548) - 0.9)), Value((num(h4_94549) - 1.0)), Value(0.2)}; call(G.box7_4254, undefined, t222460, uint32_t(5)); }), Value((num(y_94547) - (num(h4_94549) / 2.0))), add(y_94547, Value((num(h4_94549) / 2.0))), listed({listed({Value(0.0), face5_94550, Value(0.5)}), listed({Value(0.5), face5_94550}), listed({Value(1.0), listed({Value(225.0), Value(228.0), Value(228.0)}), Value(0.8)})})}; invoke(t222458, NM(271), SITE(141475), t222459, uint32_t(4)); }); });
return undefined;
}
// p 133150
Value f16029(double r_94705, double t_94706, double c2_94701, double s2_94702) { 
return glue({({ const Value t223275 = Value(((r_94705 * c2_94701) - (t_94706 * s2_94702))); ({ const Value t223276[] = {Value(2.0)}; invoke(t223275, NM(201), SITE(141790), t223276, uint32_t(1)); }); }), TX(1), ({ const Value t223277 = Value(((r_94705 * s2_94702) + (t_94706 * c2_94701))); ({ const Value t223278[] = {Value(2.0)}; invoke(t223277, NM(201), SITE(141791), t223278, uint32_t(1)); }); })});
}
// bonnet 133527
Value w16038(const Call& c) { (void)c;     Value P16_94794 = c[0]; 
Value N8_94795 = TX(12609);
(void)({ const Value t223932 = P16_94794; ({ const Value t223933[] = {N8_94795, Value((-21.0)), Value((-10.0)), listed({listed({Value(0.0), TX(373)}), listed({Value(0.55), TX(404)}), listed({Value(1.0), TX(307)})})}; invoke(t223932, NM(271), SITE(142057), t223933, uint32_t(4)); }); });
(void)({ const Value t223934 = P16_94794; ({ const Value t223935[] = {TX(12610), Value(0.4), TX(2593), Value(0.6)}; invoke(t223934, NM(210), SITE(142058), t223935, uint32_t(4)); }); });
(void)({ const Value t223936 = P16_94794; ({ const Value t223937[] = {TX(12611), Value(0.5), TX(373), Value(0.5)}; invoke(t223936, NM(210), SITE(142059), t223937, uint32_t(4)); }); });
for (Walk t223938(listed({Value(14.6), Value(35.4)})); t223938.next();) { Value x_94796 = t223938.now();
{
Value V5_94797 = glue({TX(278), Value((num(x_94796) - 6.4)), TX(12451), add(x_94796, Value(6.4)), TX(12451), add(x_94796, Value(7.6)), TX(12353), Value((num(x_94796) - 7.6)), TX(12354)});
(void)({ const Value t223939 = P16_94794; ({ const Value t223940[] = {V5_94797, TX(373)}; invoke(t223939, NM(208), SITE(142060), t223940, uint32_t(2)); }); });
(void)({ const Value t223941 = P16_94794; ({ const Value t223942[] = {glue({TX(278), Value((num(x_94796) - 6.0)), TX(12612), add(x_94796, Value(6.0)), TX(12612), add(x_94796, Value(7.0)), TX(12353), Value((num(x_94796) - 7.0)), TX(12354)}), TX(260)}; invoke(t223941, NM(208), SITE(142061), t223942, uint32_t(2)); }); });
}
}
(void)({ const Value t223943 = P16_94794; ({ const Value t223944[] = {TX(12613), TX(260), Value(0.85)}; invoke(t223943, NM(208), SITE(142062), t223944, uint32_t(3)); }); });
(void)({ const Value t223945 = P16_94794; ({ const Value t223946[] = {TX(12614), Value(0.9), TX(260), Value(0.95)}; invoke(t223945, NM(210), SITE(142063), t223946, uint32_t(4)); }); });
return undefined;
}
// rear 133614
Value w16041(const Call& c) { Globals& G = *now_; (void)c;     Value P16_94816 = c[0]; 
Value D10_94817 = ({ const Value t224064[] = {G.B40_4328}; call(G.sym_4251, undefined, t224064, uint32_t(1)); }); Value Q6_94818 = TX(12633);
(void)({ const Value t224065 = P16_94816; ({ const Value t224066[] = {Value(73.6), Value(31.8), Value(20.5)}; invoke(t224065, NM(723), SITE(142106), t224066, uint32_t(3)); }); });
(void)({ const Value t224067[] = {P16_94816, Value(124.0), Value(14.0), Value(36.0)}; call(G.under9_4257, undefined, t224067, uint32_t(4)); });
(void)({ const Value t224068 = P16_94816; ({ const Value t224069[] = {({ const Value t224070[] = {Value(0.0), Value(26.0), Value(88.0), Value(9.0), Value(3.0)}; call(G.box7_4254, undefined, t224070, uint32_t(5)); }), listed({Value(26.0), Value(29.0), Value(31.0)})}; invoke(t224068, NM(208), SITE(142107), t224069, uint32_t(2)); }); });
(void)({ const Value t224071 = P16_94816; ({ const Value t224072[] = {Q6_94818, listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t224071, NM(135), SITE(142108), t224072, uint32_t(2)); }); });
(void)({ const Value t224073 = P16_94816; ({ const Value t224074[] = {D10_94817}; invoke(t224073, NM(208), SITE(142109), t224074, uint32_t(1)); }); });
(void)({ const Value t224075[] = {P16_94816, D10_94817, Value(88.0), Value(27.0), Value(141.6)}; call(G.round13_4255, undefined, t224075, uint32_t(5)); });
(void)({ const Value t224076 = P16_94816; ({ const Value t224077[] = {Q6_94818, Value(0.3), TX(2593), Value(0.7)}; invoke(t224076, NM(574), SITE(142110), t224077, uint32_t(4)); }); });
Value W9_94819 = TX(12634);
(void)({ const Value t224078 = P16_94816; ({ const Value t224079[] = {W9_94819, listed({Value(15.0), Value(18.0), Value(20.0)})}; invoke(t224078, NM(208), SITE(142111), t224079, uint32_t(2)); }); });
(void)({ const Value t224080 = P16_94816; ({ const Value t224081[] = {TX(12635), Value(98.0), Value(134.0), listed({listed({Value(0.0), listed({Value(24.0), Value(31.0), Value(36.0)})}), listed({Value(0.55), listed({Value(38.0), Value(48.0), Value(55.0)})}), listed({Value(1.0), listed({Value(66.0), Value(81.0), Value(90.0)})})})}; invoke(t224080, NM(271), SITE(142112), t224081, uint32_t(4)); }); });
{ double y_94828 = 100.0;
for (; (y_94828 < 132.0); (void)(y_94828 = (y_94828 + 2.6))) {
(void)({ const Value t224083 = P16_94816; ({ const Value t224084[] = {glue({TX(278), Value(((-55.0) + ((y_94828 - 98.0) * 0.125))), TX(1), Value(y_94828), TX(259), Value((55.0 - ((y_94828 - 98.0) * 0.125))), TX(1), Value(y_94828)}), Value(0.14), listed({Value(120.0), Value(96.0), Value(66.0)}), Value(0.28)}; invoke(t224083, NM(210), SITE(142113), t224084, uint32_t(4)); }); });
} }
(void)({ const Value t224085 = P16_94816; ({ const Value t224086[] = {W9_94819, Value(0.5), TX(2593), Value(0.8)}; invoke(t224085, NM(210), SITE(142114), t224086, uint32_t(4)); }); });
(void)({ const Value t224087 = P16_94816; ({ const Value t224088[] = {TX(12636), Value(0.9), TX(260)}; invoke(t224087, NM(210), SITE(142115), t224088, uint32_t(3)); }); });
(void)({ const Value t224089 = P16_94816; ({ const Value t224090[] = {TX(12637), Value(0.6), TX(260), Value(0.9)}; invoke(t224089, NM(210), SITE(142116), t224090, uint32_t(4)); }); });
(void)({ const Value t224091 = P16_94816; ({ const Value t224092[] = {({ const Value t224093[] = {Value(0.0), Value(97.6), Value(2.0), Value(1.4)}; call(G.ell_4253, undefined, t224093, uint32_t(4)); }), TX(260)}; invoke(t224091, NM(208), SITE(142117), t224092, uint32_t(2)); }); });
Value G17_94820 = TX(12638);
(void)({ const Value t224094 = P16_94816; ({ const Value t224095[] = {G17_94820, Value(59.0), Value(96.0), listed({listed({Value(0.0), TX(373), Value(0.12)}), listed({Value(0.6), TX(373), Value(0.02)}), listed({Value(1.0), TX(307), Value(0.3)})})}; invoke(t224094, NM(271), SITE(142118), t224095, uint32_t(4)); }); });
(void)({ const Value t224096 = P16_94816; ({ const Value t224097[] = {TX(12639), Value(0.5), TX(2593), Value(0.8)}; invoke(t224096, NM(210), SITE(142119), t224097, uint32_t(4)); }); });
Value N8_94821 = TX(12640);
(void)({ const Value t224098 = P16_94816; ({ const Value t224099[] = {N8_94821, Value(64.0), Value(88.0), listed({listed({Value(0.0), TX(373), Value(0.02)}), listed({Value(0.8), TX(373), Value(0.2)}), listed({Value(1.0), TX(1867), Value(0.5)})})}; invoke(t224098, NM(271), SITE(142120), t224099, uint32_t(4)); }); });
(void)({ const Value t224100 = P16_94816; ({ const Value t224101[] = {N8_94821, Value(0.35), TX(2593), Value(0.5)}; invoke(t224100, NM(210), SITE(142121), t224101, uint32_t(4)); }); });
Value Y_94822 = TX(12641);
(void)({ const Value t224102 = P16_94816; ({ const Value t224103[] = {Y_94822, Value(83.0), Value(88.0), listed({listed({Value(0.0), TX(373), Value(0.2)}), listed({Value(1.0), TX(307), Value(0.4)})})}; invoke(t224102, NM(271), SITE(142122), t224103, uint32_t(4)); }); });
(void)({ const Value t224104 = P16_94816; ({ const Value t224105[] = {Y_94822, Value(0.4), TX(2593), Value(0.6)}; invoke(t224104, NM(210), SITE(142123), t224105, uint32_t(4)); }); });
(void)({ const Value t224106 = P16_94816; ({ const Value t224107[] = {({ const Value t224108[] = {Value(0.0), Value(82.6), Value(50.0), Value(1.0), Value(0.4)}; call(G.box7_4254, undefined, t224108, uint32_t(5)); }), TX(260), Value(0.7)}; invoke(t224106, NM(208), SITE(142124), t224107, uint32_t(3)); }); });
(void)({ const Value t224109 = P16_94816; ({ const Value t224110[] = {Value(0.0), Value(73.6), Value(52.0), Value(11.0)}; invoke(t224109, NM(635), SITE(142125), t224110, uint32_t(4)); }); });
(void)({ const Value t224111 = P16_94816; ({ const Value t224112[] = {({ const Value t224113[] = {Value((-52.6)), Value(71.4), Value(15.6), Value(1.8), Value(0.4)}; call(G.box7_4254, undefined, t224113, uint32_t(5)); }), listed({Value(30.0), Value(33.0), Value(35.0)}), Value(0.8)}; invoke(t224111, NM(208), SITE(142126), t224112, uint32_t(3)); }); });
(void)({ const Value t224114 = P16_94816; ({ const Value t224115[] = {({ const Value t224116[] = {Value(54.0), Value(73.4), Value(12.0), Value(1.8), Value(0.4)}; call(G.box7_4254, undefined, t224116, uint32_t(5)); }), listed({Value(30.0), Value(33.0), Value(35.0)}), Value(0.8)}; invoke(t224114, NM(208), SITE(142127), t224115, uint32_t(3)); }); });
(void)({ const Value t224117 = P16_94816; ({ const Value t224118[] = {({ const Value t224119[] = {Value(54.6), Value(70.0), Value(9.6), Value(1.6), Value(0.4)}; call(G.box7_4254, undefined, t224119, uint32_t(5)); }), listed({Value(30.0), Value(33.0), Value(35.0)}), Value(0.8)}; invoke(t224117, NM(208), SITE(142128), t224118, uint32_t(3)); }); });


Value L3_94825 = f16043(66.0, 136.4);
(void)({ const Value t224120 = P16_94816; ({ const Value t224121[] = {L3_94825, listed({Value(32.0), Value(12.0), Value(13.0)})}; invoke(t224120, NM(135), SITE(142129), t224121, uint32_t(2)); }); });
(void)({ const Value t224122 = P16_94816; ({ const Value t224123[] = {TX(47), f16043(85.6, 103.4), listed({Value(152.0), Value(22.0), Value(24.0)})}; invoke(t224122, NM(292), SITE(142130), t224123, uint32_t(3)); }); });
(void)({ const Value t224124 = P16_94816; ({ const Value t224125[] = {TX(1954), f16043(104.2, 118.0), listed({Value(214.0), Value(104.0), Value(36.0)})}; invoke(t224124, NM(292), SITE(142131), t224125, uint32_t(3)); }); });
(void)({ const Value t224126 = P16_94816; ({ const Value t224127[] = {TX(2612), f16043(79.0, 85.0), listed({Value(176.0), Value(160.0), Value(156.0)})}; invoke(t224126, NM(292), SITE(142132), t224127, uint32_t(3)); }); });
(void)({ const Value t224128 = P16_94816; ({ const Value t224129[] = {TX(47), f16043(67.0, 78.4), listed({Value(138.0), Value(18.0), Value(20.0)})}; invoke(t224128, NM(292), SITE(142133), t224129, uint32_t(3)); }); });
(void)({ const Value t224130 = P16_94816; ({ const Value t224131[] = {f16043(118.6, 135.8), listed({Value(138.0), Value(20.0), Value(22.0)})}; invoke(t224130, NM(135), SITE(142134), t224131, uint32_t(2)); }); });
{ double y_94842 = 68.0;
for (; (y_94842 < 135.0); (void)(y_94842 = (y_94842 + 1.9))) {
(void)({ const Value t224133 = P16_94816; ({ const Value t224134[] = {glue({TX(278), add(f16042(y_94842, 0.0), Value(0.6)), TX(1), Value(y_94842), TX(259), Value((num(f16042(y_94842, 1.0)) - 0.6)), TX(1), Value(y_94842)}), Value(0.22), TX(260), Value(0.3)}; invoke(t224133, NM(574), SITE(142135), t224134, uint32_t(4)); }); });
} }
(void)({ const Value t224135 = P16_94816; ({ const Value t224136[] = {L3_94825, Value(66.0), Value(136.0), listed({listed({Value(0.0), TX(260), Value(0.22)}), listed({Value(0.4), TX(260), Value(0.0)}), listed({Value(1.0), TX(281), Value(0.1)})})}; invoke(t224135, NM(1871), SITE(142136), t224136, uint32_t(4)); }); });
(void)({ const Value t224137 = P16_94816; ({ const Value t224138[] = {L3_94825, Value(0.5), TX(2593), Value(0.85)}; invoke(t224137, NM(574), SITE(142137), t224138, uint32_t(4)); }); });
Value U2_94826 = TX(12642);
(void)({ const Value t224139 = P16_94816; ({ const Value t224140[] = {U2_94826, listed({Value(36.0), Value(39.0), Value(41.0)})}; invoke(t224139, NM(208), SITE(142138), t224140, uint32_t(2)); }); });
(void)({ const Value t224141 = P16_94816; ({ const Value t224142[] = {U2_94826, Value(51.0), Value(60.0), listed({listed({Value(0.0), TX(260), Value(0.45)}), listed({Value(0.6), listed({Value(70.0), Value(75.0), Value(78.0)}), Value(0.3)}), listed({Value(1.0), listed({Value(112.0), Value(118.0), Value(122.0)}), Value(0.7)})})}; invoke(t224141, NM(271), SITE(142139), t224142, uint32_t(4)); }); });
(void)({ const Value t224143 = P16_94816; ({ const Value t224144[] = {U2_94826, Value(0.4), TX(2593), Value(0.8)}; invoke(t224143, NM(210), SITE(142140), t224144, uint32_t(4)); }); });
(void)({ const Value t224145 = P16_94816; ({ const Value t224146[] = {TX(12643), Value(44.0), Value(51.0), listed({listed({Value(0.0), TX(307), Value(0.16)}), listed({Value(1.0), TX(373), Value(0.14)})})}; invoke(t224145, NM(271), SITE(142141), t224146, uint32_t(4)); }); });
(void)({ const Value t224147 = P16_94816; ({ const Value t224148[] = {TX(12644), Value(0.35), TX(2593), Value(0.4)}; invoke(t224147, NM(210), SITE(142142), t224148, uint32_t(4)); }); });
(void)({ const Value t224149 = P16_94816; ({ const Value t224150[] = {TX(12645), Value(0.4), TX(2593), Value(0.5)}; invoke(t224149, NM(210), SITE(142143), t224150, uint32_t(4)); }); });
(void)({ const Value t224151 = P16_94816; ({ const Value t224152[] = {({ const Value t224153[] = {Value(0.0), Value(38.0), Value(84.0), Value(3.0), Value(1.4)}; call(G.box7_4254, undefined, t224153, uint32_t(5)); }), TX(373), Value(0.8)}; invoke(t224151, NM(208), SITE(142144), t224152, uint32_t(3)); }); });
(void)({ const Value t224154 = P16_94816; ({ const Value t224155[] = {({ const Value t224156[] = {Value(0.0), Value(37.6), Value(76.0), Value(1.6), Value(0.7)}; call(G.box7_4254, undefined, t224156, uint32_t(5)); }), TX(260), Value(0.75)}; invoke(t224154, NM(208), SITE(142145), t224155, uint32_t(3)); }); });
(void)({ const Value t224157 = P16_94816; ({ const Value t224158[] = {TX(12646), Value(0.4), TX(2593), Value(0.4)}; invoke(t224157, NM(574), SITE(142146), t224158, uint32_t(4)); }); });
(void)({ const Value t224159 = P16_94816; ({ const Value t224160[] = {TX(12647), TX(260)}; invoke(t224159, NM(208), SITE(142147), t224160, uint32_t(2)); }); });
(void)({ const Value t224161 = P16_94816; ({ const Value t224162[] = {Value((-58.0)), Value(32.4), Value(4.2), Value(3.4), Value(false)}; invoke(t224161, NM(901), SITE(142148), t224162, uint32_t(5)); }); });
Value R5_94827 = TX(12648);
(void)({ const Value t224163 = P16_94816; ({ const Value t224164[] = {R5_94827}; invoke(t224163, NM(208), SITE(142149), t224164, uint32_t(1)); }); });
(void)({ const Value t224165 = P16_94816; ({ const Value t224166[] = {R5_94827, Value(137.0), Value(143.0), listed({listed({Value(0.0), TX(1867), Value(0.5)}), listed({Value(0.5), TX(373), Value(0.1)}), listed({Value(1.0), TX(307), Value(0.6)})})}; invoke(t224165, NM(271), SITE(142150), t224166, uint32_t(4)); }); });
(void)({ const Value t224167 = P16_94816; ({ const Value t224168[] = {TX(12649), Value(0.5), TX(2593), Value(0.8)}; invoke(t224167, NM(210), SITE(142151), t224168, uint32_t(4)); }); });
return undefined;
}
// draw 136464
Value w16177(const Call& c) { Globals& G = *now_; (void)c;     Value P16_95693 = c[0]; Value L3_95694 = c[1]; Value X_95695 = c[2]; 
const Value t229389 = listOf(({ const Value t229388[] = {P16_95693, L3_95694, X_95695, made(SHAPE(2155), {Value(0.9), Value(0.92), Value(3.0), Value(3.0), Value(1.0)})}; call(G.gap2_4374, undefined, t229388, uint32_t(4)); })); Value x_95696 = element(t229389, 0.0); Value y_95697 = element(t229389, 1.0);
(void)({ const Value t229390[] = {P16_95693, ({ const Value t229391[] = {Value((num(x_95696) * 0.6)), Value(0.0), Value((num(x_95696) * 0.36)), y_95697}; call(G.between4_4385, undefined, t229391, uint32_t(4)); }), Value(0.0), y_95697, Value(0.07)}; call(G.raise_4377, undefined, t229390, uint32_t(5)); });
(void)({ const Value t229392[] = {P16_95693, ({ const Value t229393[] = {Value((num(x_95696) * 0.6)), Value(0.0), Value((num(x_95696) * 0.36)), y_95697}; call(G.two7_4383, undefined, t229393, uint32_t(4)); }), Value(0.36)}; call(G.fold_4376, undefined, t229392, uint32_t(3)); });
(void)({ const Value t229394[] = {P16_95693, Value((num(x_95696) * 0.3)), Value((num(L3_95694) * 0.36))}; call(G.jets_4382, undefined, t229394, uint32_t(3)); });
return undefined;
}
// function 137340
Value w16312(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_96232 = c[0]; 
(void)({ const Value t230519 = global(NM(2354), SITE(144603)); ({ const Value t230520[] = {TX(13543), get(e_96232, NM(2669), SITE(144604))}; invoke(t230519, NM(32), SITE(144605), t230520, uint32_t(2)); }); });
(void)({ const Value t230521 = self; invoke(t230521, NM(481), SITE(144606), nullptr, uint32_t(0)); });
return undefined;
}
// function 137639
Value w16338(const Call& c) { (void)c;   const double way3_96312 = num(c.fn->held_()[0]); const Value chute2_96308 = c.fn->held_()[1]; const double v0_96311 = num(c.fn->held_()[2]);  Value v_96313 = c[0]; 
return Value(({ double t230835 = (less(v_96313, Value(30.0), 0) ? ((num(v_96313) * num(v_96313)) / 24.0) : 0.0); Jmax(t230835, (way3_96312 * (truthy(({ const Value t230834 = chute2_96308; !truthy(t230834) ? t230834 : Value(less(v_96313, Value(v0_96311), 0)); })) ? (num(v_96313) / v0_96311) : (((num(v_96313) * num(v_96313)) / v0_96311) / v0_96311)))); }));
}
// one9 138012
Value f16394(Value q2_96594, Value i_96595, Box* was_96592, Value gl_96590, Value O2_96589) { 
if (({ Value t231380 = was_96592->v; !equal(t231380, get(i_96595, NM(160), SITE(145363))); })) {
(void)({ const Value t231381 = gl_96590; ({ const Value t231382[] = {(was_96592->v = get(i_96595, NM(160), SITE(145364)))}; invoke(t231381, NM(1066), SITE(145365), t231382, uint32_t(1)); }); });
}
(void)({ const Value t231383 = gl_96590; ({ const Value t231384[] = {TX(659), ({ const Value t231385[] = {q2_96594}; call(O2_96589, undefined, t231385, uint32_t(1)); })}; invoke(t231383, NM(206), SITE(145366), t231384, uint32_t(2)); }); });
(void)({ const Value t231386 = gl_96590; ({ const Value t231387[] = {get(i_96595, NM(270), SITE(145367))}; invoke(t231386, NM(339), SITE(145368), t231387, uint32_t(1)); }); });
return undefined;
}
// function 139352
Value w16465(const Call& c) { (void)c;   const Value o_97117 = c.fn->held_()[0];  Value p_97119 = c[0]; 
return listed({glue({TX(262), get(o_97117, NM(87), SITE(146452)), TX(147), get(p_97119, NM(153), SITE(146453)), get(p_97119, NM(167), SITE(146454)), (truthy(get(o_97117, NM(1849), SITE(146455))) ? TX(343) : TX(2))}), made(SHAPE(2213), {get(o_97117, NM(87), SITE(146456)), Value(!!truthy(get(o_97117, NM(1849), SITE(146457)))), ({ Obj* t232740 = object(1); copyInto(t232740, p_97119); Value{t232740}; })})});
}
// function 139501
Value w16479(const Call& c) { (void)c;     Value a2_97215 = c[0]; Value b_97216 = c[1]; 
return Value(({ Value t233178 = get(b_97216, NM(253), SITE(146875)); (num(t233178) - num(get(a2_97215, NM(253), SITE(146876)))); }));
}
// function 139519
Value w16482(const Call& c) { (void)c;     Value q2_97235 = c[0]; 
return Value((equal(element(q2_97235, 0.0), TX(1949)) && !truthy(get(element(q2_97235, 3.0), NM(194), SITE(146912)))));
}
// function 141299
Value w16655(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    const Value t235929 = listOf(c[0]); Value u_98280 = element(t235929, 0.0); Value v_98281 = element(t235929, 1.0); Value c2_98282 = element(t235929, 2.0); 
return listed({Value((num(u_98280) * num(get(self, NM(78), SITE(149242))))), v_98281, c2_98282});
}
// function 141996
Value w16724(const Call& c) { (void)c;   const Value r_98580 = c.fn->held_()[0];  Value q2_98583 = c[0]; Value i_98584 = c[1]; 
return listed({({ Value t236932 = element(r_98580, 0.0); add(t236932, Value((3.2 * std::cos((num(i_98584) * 0.628))))); }), ({ Value t236933 = element(r_98580, 1.0); add(t236933, Value((3.2 * std::sin((num(i_98584) * 0.628))))); })});
}
// door 142876
Value w16778(const Call& c) { Globals& G = *now_; (void)c;     Value D10_98754 = c[0]; 
(void)({ const Value t238034 = D10_98754; ({ const Value t238035[] = {TX(13748), Value(0.5), TX(260), Value(0.7)}; invoke(t238034, NM(210), SITE(150281), t238035, uint32_t(4)); }); });
Value I2_98755 = TX(13856);
(void)({ const Value t238036 = D10_98754; ({ const Value t238037[] = {I2_98755, listed({Value(128.0), Value(131.0), Value(128.0)})}; invoke(t238036, NM(208), SITE(150282), t238037, uint32_t(2)); }); });
{ double h4_98756 = 12.0;
for (; (h4_98756 < 27.0); (void)(h4_98756 = (h4_98756 + 2.0))) {
(void)({ const Value t238039 = D10_98754; ({ const Value t238040[] = {listed({listed({Value(7.0), Value(h4_98756)}), listed({Value(60.0), Value(h4_98756)})}), Value(0.3), listed({Value(96.0), Value(99.0), Value(97.0)}), Value(0.4)}; invoke(t238039, NM(210), SITE(150283), t238040, uint32_t(4)); }); });
} }
(void)({ const Value t238041 = D10_98754; ({ const Value t238042[] = {I2_98755, Value(0.4), TX(260), Value(0.7)}; invoke(t238041, NM(48), SITE(150284), t238042, uint32_t(4)); }); });
(void)({ const Value t238043 = D10_98754; ({ const Value t238044[] = {({ const Value t238045 = D10_98754; ({ const Value t238046[] = {Value(10.0), Value(13.0), Value(20.0), Value(20.4), Value(1.0)}; invoke(t238045, NM(84), SITE(150285), t238046, uint32_t(5)); }); }), TX(260)}; invoke(t238043, NM(208), SITE(150286), t238044, uint32_t(2)); }); });
(void)({ const Value t238047 = D10_98754; ({ const Value t238048[] = {({ const Value t238049 = D10_98754; ({ const Value t238050[] = {Value(11.4), Value(14.4), Value(18.6), Value(19.0), Value(0.7)}; invoke(t238049, NM(84), SITE(150287), t238050, uint32_t(5)); }); }), TX(2636), Value(0.8), Value(1.0)}; invoke(t238047, NM(208), SITE(150288), t238048, uint32_t(4)); }); });
(void)({ const Value t238051[] = {D10_98754, Value(24.0), Value(21.0), Value(8.0), Value((-3.0))}; call(G.crank5_4607, undefined, t238051, uint32_t(5)); });
(void)({ const Value t238052 = D10_98754; ({ const Value t238053[] = {TX(13857), listed({Value(30.0), Value(32.0), Value(34.0)}), Value(1.0), Value(3.0)}; invoke(t238052, NM(208), SITE(150289), t238053, uint32_t(4)); }); });
(void)({ const Value t238054 = D10_98754; ({ const Value t238055[] = {TX(13858), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t238054, NM(208), SITE(150290), t238055, uint32_t(2)); }); });
(void)({ const Value t238056 = D10_98754; ({ const Value t238057[] = {TX(13858), Value(0.4), TX(260), Value(0.8)}; invoke(t238056, NM(48), SITE(150291), t238057, uint32_t(4)); }); });
(void)({ const Value t238058[] = {D10_98754, Value(5.0), Value(44.0), Value(5.0)}; call(G.speaker4_4606, undefined, t238058, uint32_t(4)); });
return undefined;
}
// blades 143407
Value w16839(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value side7_99010 = c[0]; 
return (equal(side7_99010, TX(379)) ? listed({listed({Value(0.0), Value((-30.0)), Value(12.0), Value(62.0), Value(1.0), Value(4.0), Value(172.0)})}) : (equal(side7_99010, TX(9)) ? listed({listed({Value(47.0), Value((-27.0)), Value(9.0), Value(63.0), Value((-1.0)), Value(3.0), Value(99.0)}), listed({Value((-19.0)), Value((-27.0)), Value(8.0), Value(58.0), Value((-1.0)), Value(3.0), Value(99.0)})}) : listed({listed({Value((-47.0)), Value((-27.0)), Value(9.0), Value(63.0), Value(1.0), Value(3.0), Value(99.0)}), listed({Value(19.0), Value((-27.0)), Value(8.0), Value(58.0), Value(1.0), Value(3.0), Value(99.0)})})));
}
// smooth2 144000
Value w16880(const Call& c) { (void)c;     Value T5_99227 = c[0]; Value i_99228 = c[1]; Value f3_99229 = c[2]; 
double n3_99230 = (num(lengthOf(T5_99227, SITE(151297))) - 1.0); Value b_99231 = element(T5_99227, i_99228); Value c2_99232 = element(T5_99227, Jmin(n3_99230, num(add(i_99228, Value(1.0))))); Value a2_99233 = (truthy(i_99228) ? element(T5_99227, (num(i_99228) - 1.0)) : b_99231); Value d_99234 = element(T5_99227, Jmin(n3_99230, num(add(i_99228, Value(2.0)))));
return add(b_99231, Value(({ double t239170 = (0.5 * num(f3_99229)); (t239170 * ({ double t239169 = (num(c2_99232) - num(a2_99233)); (t239169 + (num(f3_99229) * ({ double t239168 = (({ double t239167 = ({ double t239166 = (2.0 * num(a2_99233)); (t239166 - (5.0 * num(b_99231))); }); (t239167 + (4.0 * num(c2_99232))); }) - num(d_99234)); (t239168 + (num(f3_99229) * (num(add(Value((3.0 * (num(b_99231) - num(c2_99232)))), d_99234)) - num(a2_99233)))); }))); })); })));
}
// at 146957
Value w17078(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_100543 = c[0]; Value q2_100544 = c[1]; Value x_100545 = c[2]; Value side7_100546 = c[3]; Value up6_100547 = c[4]; 
return ({ const Value t243226 = get(A3_100543, NM(1474), SITE(154660)); ({ const Value t243227[] = {add(get(q2_100544, NM(54), SITE(154661)), x_100545), add(({ const Value t243228 = get(q2_100544, NM(123), SITE(154662)); truthy(t243228) ? t243228 : Value(0.0); }), side7_100546), up6_100547}; invoke(t243226, NM(978), SITE(154663), t243227, uint32_t(3)); }); });
}
// up 147376
Value w17112(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_100793 = c[0]; Value box10_100794 = c[1]; 
Value cv_100795 = get(get(self, NM(1428), SITE(155068)), NM(795), SITE(155069)); Value key7_100796 = glue({get(box10_100794, NM(7), SITE(155070)), TX(1), get(box10_100794, NM(8), SITE(155071)), TX(1), get(box10_100794, NM(4), SITE(155072)), TX(1), get(box10_100794, NM(209), SITE(155073)), TX(1), ({ const Value t243711 = get(box10_100794, NM(669), SITE(155074)); truthy(t243711) ? t243711 : Value(0.0); }), TX(1), global(NM(9), SITE(155075)), TX(1), global(NM(10), SITE(155076)), TX(1), get(get(self, NM(1428), SITE(155077)), NM(12), SITE(155078))});
if (!equal(get(cv_100795, NM(3617), SITE(155079)), el2_100793)) {
{
(void)({ const Value t243712 = el2_100793; ({ const Value t243713[] = {cv_100795}; invoke(t243712, NM(1356), SITE(155080), t243713, uint32_t(1)); }); });
(void)({ const Value t243714 = cv_100795; set(self, NM(2358), t243714, SITE(155081)); t243714; });
(void)({ const Value t243715 = TX(2); set(self, NM(2976), t243715, SITE(155082)); t243715; });
}
}
if (truthy(({ const bool t243720 = equal(key7_100796, get(self, NM(2976), SITE(155083))); !t243720 ? Value(t243720) : Value(Jmod(({ const Value t243716 = self; const Value t243718 = get(t243716, NM(3618), SITE(155084)); const double t243719 = (num(t243718) + 1.0); set(t243716, NM(3618), Value(t243719), SITE(155085)); t243719; }), 15.0)); }))) {
return undefined;
}
(void)({ const Value t243721 = key7_100796; set(self, NM(2976), t243721, SITE(155086)); t243721; });
(void)({ const double t243722 = 0.0; set(self, NM(3618), Value(t243722), SITE(155087)); t243722; });
Value S37_100797 = get(cv_100795, NM(22), SITE(155088)); Value set8_100798 = Value(function(w17113, "set8", 2, {S37_100797, self}, 2)); Value c2_100799 = ({ const Value t243723[] = {el2_100793}; call(global(NM(2487), SITE(155089)), undefined, t243723, uint32_t(1)); }); bool stay_100800 = equal(get(c2_100799, NM(3619), SITE(155090)), TX(13926)); Value r_100801 = ({ const bool t243725 = stay_100800; !t243725 ? Value(t243725) : ({ const Value t243724 = el2_100793; invoke(t243724, NM(11), SITE(155091), nullptr, uint32_t(0)); }); });
if (!equal(({ Value t243727; t243727 = ({ const Value t243728 = get(self, NM(3112), SITE(155092)); if (t243728.none()) goto L243726; get(t243728, NM(795), SITE(155093)); }); L243726: t243727; }), cv_100795)) {
(void)({ const Value t243729 = made(SHAPE(2295), {cv_100795}); set(self, NM(3112), t243729, SITE(155094)); t243729; });
}
(void)({ Value t243731 = get(cv_100795, NM(86), SITE(155096)); ({ const Value t243730 = get(el2_100793, NM(50), SITE(155095)); set(t243731, NM(81), t243730, SITE(155097)); t243730; }); });
if ((equal(get(c2_100799, NM(3619), SITE(155098)), TX(13927)) && !equal(get(get(el2_100793, NM(22), SITE(155099)), NM(3620), SITE(155100)), TX(10)))) {
{
(void)({ const Value t243732 = TX(10); set(get(el2_100793, NM(22), SITE(155101)), NM(3620), t243732, SITE(155102)); t243732; });
(void)({ const Value t243733 = el2_100793; set(self, NM(516), t243733, SITE(155103)); t243733; });
}
}
(void)({ const Value t243734[] = {TX(13928), (stay_100800 ? TX(13926) : TX(13929))}; call(set8_100798, undefined, t243734, uint32_t(2)); });
(void)({ const Value t243735[] = {TX(13930), get(c2_100799, NM(3620), SITE(155104))}; call(set8_100798, undefined, t243735, uint32_t(2)); });
(void)({ const Value t243736[] = {TX(13931), TX(255)}; call(set8_100798, undefined, t243736, uint32_t(2)); });
(void)({ const Value t243737[] = {TX(13), add(({ Value t243738 = (stay_100800 ? get(r_100801, NM(12), SITE(155105)) : get(el2_100793, NM(3621), SITE(155106))); add(t243738, get(box10_100794, NM(7), SITE(155107))); }), TX(8))}; call(set8_100798, undefined, t243737, uint32_t(2)); });
(void)({ const Value t243739[] = {TX(270), add(({ Value t243740 = (stay_100800 ? get(r_100801, NM(13), SITE(155108)) : get(el2_100793, NM(3622), SITE(155109))); add(t243740, get(box10_100794, NM(8), SITE(155110))); }), TX(8))}; call(set8_100798, undefined, t243739, uint32_t(2)); });
(void)({ const Value t243741[] = {TX(5129), add(get(box10_100794, NM(4), SITE(155111)), TX(8))}; call(set8_100798, undefined, t243741, uint32_t(2)); });
(void)({ const Value t243742[] = {TX(5130), add(({ Value t243744 = get(box10_100794, NM(209), SITE(155112)); add(t243744, ({ const Value t243743 = get(box10_100794, NM(669), SITE(155113)); truthy(t243743) ? t243743 : Value(0.0); })); }), TX(8))}; call(set8_100798, undefined, t243742, uint32_t(2)); });
(void)({ const Value t243745[] = {TX(13932), (truthy(get(get(self, NM(1428), SITE(155114)), NM(12), SITE(155115))) ? TX(13933) : TX(255))}; call(set8_100798, undefined, t243745, uint32_t(2)); });
return undefined;
}
// function 147481
Value w17130(const Call& c) { Globals& G = *now_; (void)c;   const Value t_100859 = c.fn->held_()[0]; const Value b_100861 = c.fn->held_()[1]; const Value r_100860 = c.fn->held_()[2];  Value v_100863 = c[0]; const Value t243841 = listOf(c[1]); Value x_100864 = element(t243841, 0.0); Value y_100865 = element(t243841, 1.0); Value q2_100866 = element(t243841, 2.0); 
return ((((less(add(y_100865, Value((num(q2_100866) * 0.97))), t_100859, 1) && less(Value((num(y_100865) - num(q2_100866))), b_100861, 0)) && less(add(x_100864, q2_100866), v_100863, 1)) && less(Value((num(x_100864) - num(q2_100866))), r_100860, 0)) ? Value(Jmax(num(v_100863), num(add(add(x_100864, Value(std::sqrt(Jmax(0.0, ({ double t243843 = (num(q2_100866) * num(q2_100866)); (t243843 - Jpow(Jmax(0.0, (num(({ const Value t243842[] = {y_100865, t_100859, b_100861}; call(G.clamp21_4754, undefined, t243842, uint32_t(3)); })) - num(y_100865))), 2.0)); }))))), Value(6.0))))) : v_100863);
}
// m3 148998
double f17298(double p_101485, double q2_101486) { 
return (((p_101485 > 0.0) && (q2_101486 > 0.0)) ? Jmin(Jmin(((p_101485 + q2_101486) / 2.0), (3.0 * p_101485)), (3.0 * q2_101486)) : 0.0);
}
// function 150197
Value w17427(const Call& c) { Globals& G = *now_; (void)c;     Value e_101852 = c[0]; 
return Value(({ double t247690 = (({ Value t247689 = ({ const Value t247686 = get(e_101852, NM(1659), SITE(159000)); truthy(t247686) ? t247686 : ({ const Value t247685[] = {e_101852, TX(2114), TX(6651), TX(216), TX(1972), TX(14165), TX(150)}; call(G.at13_4849, undefined, t247685, uint32_t(7)); }); }); (num(t247689) * num(({ Value t247688 = ({ Value t247687 = get(e_101852, NM(298), SITE(159001)); add(t247687, get(e_101852, NM(3775), SITE(159002))); }); add(t247688, Value((0.25 * num(get(e_101852, NM(357), SITE(159003)))))); }))); }) * 0.7); (t247690 * double(less(get(e_101852, NM(209), SITE(159004)), Value(1500.0), 0))); }));
}
// function 150214
Value w17444(const Call& c) { Globals& G = *now_; (void)c;     Value e_101869 = c[0]; 
return Value((({ double t247841 = ({ double t247839 = ({ Value t247836 = ({ const Value t247834[] = {e_101869, TX(1972), TX(7461)}; call(G.at13_4849, undefined, t247834, uint32_t(3)); }); (num(t247836) * num(({ Value t247835 = get(e_101869, NM(357), SITE(159077)); add(t247835, Value((0.4 * num(get(e_101869, NM(3775), SITE(159078)))))); }))); }); (t247839 * num(({ const Value t247837 = e_101869; ({ const Value t247838[] = {Value(112.0), Value(240.0)}; invoke(t247837, NM(427), SITE(159079), t247838, uint32_t(2)); }); }))); }); (t247841 * num(({ const Value t247840[] = {get(e_101869, NM(142), SITE(159080)), Value(10.0), Value(15.0)}; call(G.up3_4847, undefined, t247840, uint32_t(3)); }))); }) * 1.3));
}
// function 150379
Value w17600(const Call& c) { Globals& G = *now_; (void)c;     Value e_102025 = c[0]; 
return Value(({ double t248961 = ({ double t248959 = ({ Value t248957 = ({ const Value t248954[] = {e_102025, TX(1972), TX(7461), TX(14215)}; call(G.at13_4849, undefined, t248954, uint32_t(4)); }); (num(t248957) * num(({ const Value t248955 = e_102025; ({ const Value t248956[] = {Value(196.0), Value(270.0), Value(8.0)}; invoke(t248955, NM(427), SITE(159602), t248956, uint32_t(3)); }); }))); }); (t248959 * num(({ Value t248958 = get(e_102025, NM(357), SITE(159603)); add(t248958, Value((0.5 * num(get(e_102025, NM(3775), SITE(159604)))))); }))); }); (t248961 * num(({ const Value t248960[] = {get(e_102025, NM(142), SITE(159605)), Value(14.0), Value(18.0)}; call(G.up3_4847, undefined, t248960, uint32_t(3)); }))); }));
}
// function 150417
Value w17626(const Call& c) { (void)c;     Value e_102054 = c[0]; 
return Value(1.0);
}
// function 150499
Value w17659(const Call& c) { (void)c;     Value e_102092 = c[0]; 
return Value((({ double t249206 = ({ double t249203 = ({ bool t249200 = less(get(e_102092, NM(209), SITE(159716)), Value(1500.0), 1); (double(t249200) * num(({ const Value t249198 = e_102092; ({ const Value t249199[] = {TX(14168)}; invoke(t249198, NM(54), SITE(159717), t249199, uint32_t(1)); }); }))); }); (t249203 * num(({ const Value t249201 = e_102092; ({ const Value t249202[] = {Value(4.0), Value(12.0)}; invoke(t249201, NM(410), SITE(159718), t249202, uint32_t(2)); }); }))); }); (t249206 * num(({ const Value t249204 = e_102092; ({ const Value t249205[] = {Value(118.0), Value(272.0)}; invoke(t249204, NM(427), SITE(159719), t249205, uint32_t(2)); }); }))); }) * 1.5));
}
// function 150534
Value w17691(const Call& c) { (void)c;     Value e_102124 = c[0]; 
return Value((({ Value t249448 = ({ const Value t249444 = e_102124; ({ const Value t249445[] = {TX(1999)}; invoke(t249444, NM(54), SITE(159852), t249445, uint32_t(1)); }); }); (num(t249448) * num(({ const Value t249446 = e_102124; ({ const Value t249447[] = {Value((-1.0)), Value(5.0)}; invoke(t249446, NM(410), SITE(159853), t249447, uint32_t(2)); }); }))); }) * 1.6));
}
// function 150548
Value w17705(const Call& c) { (void)c;     Value e_102138 = c[0]; 
return Value(({ Value t249531 = ({ const Value t249527 = e_102138; ({ const Value t249528[] = {TX(1999)}; invoke(t249527, NM(54), SITE(159896), t249528, uint32_t(1)); }); }); (num(t249531) * num(({ Value t249530 = ({ Value t249529 = get(e_102138, NM(3775), SITE(159897)); add(t249529, get(e_102138, NM(357), SITE(159898))); }); add(t249530, Value((0.5 * num(get(e_102138, NM(298), SITE(159899)))))); }))); }));
}
// function 150590
Value w17743(const Call& c) { (void)c;     Value e_102176 = c[0]; 
return Value((({ Value t249782 = ({ const Value t249778 = e_102176; ({ const Value t249779[] = {TX(251), TX(14175)}; invoke(t249778, NM(54), SITE(160045), t249779, uint32_t(2)); }); }); (num(t249782) * num(({ const Value t249780 = e_102176; ({ const Value t249781[] = {Value(1.0), Value(6.0)}; invoke(t249780, NM(410), SITE(160046), t249781, uint32_t(2)); }); }))); }) * 0.8));
}
// function 150596
Value w17749(const Call& c) { (void)c;     Value e_102182 = c[0]; 
return Value((({ double t249824 = ({ Value t249821 = ({ Value t249818 = get(e_102182, NM(357), SITE(160061)); add(t249818, Value((0.6 * num(get(e_102182, NM(3775), SITE(160062)))))); }); (num(t249821) * num(({ const Value t249819 = e_102182; ({ const Value t249820[] = {TX(2139), TX(14175)}; invoke(t249819, NM(54), SITE(160063), t249820, uint32_t(2)); }); }))); }); (t249824 * num(({ const Value t249822 = e_102182; ({ const Value t249823[] = {Value(70.0), Value(215.0)}; invoke(t249822, NM(427), SITE(160064), t249823, uint32_t(2)); }); }))); }) * 1.2));
}
// between 150658
Value w17785(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t250100 = listOf(c[0]); Value a2_102220 = element(t250100, 0.0); Value b_102221 = element(t250100, 1.0); 
return add(a2_102220, Value(({ double t250102 = (num(b_102221) - num(a2_102220)); (t250102 * num(({ const Value t250101 = self; invoke(t250101, NM(1308), SITE(160245), nullptr, uint32_t(0)); }))); })));
}
// call 150886
Value w17816(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value r_102333 = c[0]; Value t250564 = c[1]; if (t250564.undef()) t250564 = Value(false); Value forced_102334 = t250564; 
Value t_102335 = get(self, NM(160), SITE(160647)); Value m3_102336 = element(get(r_102333, NM(565), SITE(160648)), 7.0); Value e_102337 = get(self, NM(252), SITE(160649));
if ((!truthy(forced_102334) && less(({ const Value t250565 = self; ({ const Value t250566[] = {get(r_102333, NM(194), SITE(160650))}; invoke(t250565, NM(1971), SITE(160651), t250566, uint32_t(1)); }); }), Value(0.0), 2))) {
{
(void)({ const double t250567 = 0.0; set(r_102333, NM(153), Value(t250567), SITE(160652)); t250567; });
(void)({ const Value t250568 = add(t_102335, Value(20.0)); set(r_102333, NM(531), t250568, SITE(160653)); t250568; });
return undefined;
}
}
if (((((!truthy(forced_102334) && less(t_102335, ({ const Value t250569 = get(self, NM(2183), SITE(160654)); !t250569.none() ? t250569 : Value(0.0); }), 0)) && !truthy(({ const Value t250570 = get(m3_102336, NM(3556), SITE(160655)); !truthy(t250570) ? t250570 : Value(less(get(r_102333, NM(153), SITE(160656)), Value(0.0), 1)); }))) && ({ Value t250571 = get(r_102333, NM(2974), SITE(160657)); !equal(t250571, get(self, NM(2183), SITE(160658))); })) && ({ ({ const Value t250572 = get(self, NM(2183), SITE(160659)); set(r_102333, NM(2974), t250572, SITE(160660)); t250572; }); (less(({ const Value t250573 = self; invoke(t250573, NM(1308), SITE(160661), nullptr, uint32_t(0)); }), Value(0.7), 0)); }))) {
{
(void)({ const Value t250576 = ({ Value t250575 = get(self, NM(2183), SITE(160662)); add(t250575, Value((7.0 * Jpow(num(({ const Value t250574 = self; invoke(t250574, NM(1308), SITE(160663), nullptr, uint32_t(0)); })), 2.0)))); }); set(r_102333, NM(531), t250576, SITE(160664)); t250576; });
return undefined;
}
}
Value L3_102338 = ({ const Value t250579 = ({ const Value t250577 = self; ({ const Value t250578[] = {get(r_102333, NM(194), SITE(160665))}; invoke(t250577, NM(2892), SITE(160666), t250578, uint32_t(1)); }); }); ({ const Value t250580[] = {Value(function(w17817, "", 1, {r_102333}, 2))}; invoke(t250579, NM(53), SITE(160667), t250580, uint32_t(1)); }); });
if (!truthy(lengthOf(L3_102338, SITE(160668)))) {
{
(void)({ const Value t250581 = add(t_102335, Value(99.0)); set(r_102333, NM(531), t250581, SITE(160669)); t250581; });
return undefined;
}
}
Value on13_102339 = ({ const Value t250582 = get(self, NM(150), SITE(160670)); invoke(t250582, NM(3800), SITE(160671), nullptr, uint32_t(0)); }); Value spl_102340 = ({ const Value t250583 = self; ({ const Value t250584[] = {element(get(r_102333, NM(565), SITE(160672)), 1.0), get(r_102333, NM(7), SITE(160673)), get(r_102333, NM(146), SITE(160674)), get(r_102333, NM(209), SITE(160675))}; invoke(t250583, NM(3801), SITE(160676), t250584, uint32_t(4)); }); });
if (truthy(({ const bool t250592 = !truthy(forced_102334); !t250592 ? Value(t250592) : ({ const Value t250591 = ({ const bool t250588 = ({ Value t250585 = lengthOf(on13_102339, SITE(160677)); less(t250585, Value(((less(get(e_102337, NM(3774), SITE(160678)), Value(0.5), 1) || less(get(e_102337, NM(3775), SITE(160679)), Value(0.5), 1)) ? 4.0 : 3.0)), 1); }); t250588 ? Value(t250588) : ({ const Value t250586 = on13_102339; ({ const Value t250587[] = {Value(function(w17818, "", 1, {r_102333, m3_102336}, 2))}; invoke(t250586, NM(56), SITE(160680), t250587, uint32_t(1)); }); }); }); truthy(t250591) ? t250591 : Value(less(lengthOf(({ const Value t250589 = on13_102339; ({ const Value t250590[] = {Value(function(w17819, "", 1, {spl_102340}, 2))}; invoke(t250589, NM(53), SITE(160681), t250590, uint32_t(1)); }); }), SITE(160682)), Value(1.0), 1)); }); }))) {
{
(void)({ const Value t250595 = ({ Value t250594 = add(t_102335, Value(0.6)); add(t250594, Value((3.0 * num(({ const Value t250593 = self; invoke(t250593, NM(1308), SITE(160683), nullptr, uint32_t(0)); }))))); }); set(r_102333, NM(531), t250595, SITE(160684)); t250595; });
return undefined;
}
}
if (!truthy(forced_102334)) {
{
while (({ Value t250596 = element(get(self, NM(235), SITE(160685)), 0.0); less(t250596, Value((num(t_102335) - 60.0)), 0); })) {
(void)({ const Value t250597 = get(self, NM(235), SITE(160686)); invoke(t250597, NM(277), SITE(160687), nullptr, uint32_t(0)); });
}
if (less(lengthOf(get(self, NM(235), SITE(160688)), SITE(160689)), Value(17.0), 1)) {
{
(void)({ const Value t250600 = ({ Value t250599 = add(t_102335, Value(4.0)); add(t250599, Value((12.0 * num(({ const Value t250598 = self; invoke(t250598, NM(1308), SITE(160690), nullptr, uint32_t(0)); }))))); }); set(r_102333, NM(531), t250600, SITE(160691)); t250600; });
return undefined;
}
}
(void)({ const Value t250601 = get(self, NM(235), SITE(160692)); ({ const Value t250602[] = {t_102335}; invoke(t250601, NM(2), SITE(160693), t250602, uint32_t(1)); }); });
}
}
if (!truthy(get(r_102333, NM(153), SITE(160694)))) {
(void)({ const double t250605 = Jround(num(({ const Value t250603 = self; ({ const Value t250604[] = {element(get(r_102333, NM(565), SITE(160695)), 3.0)}; invoke(t250603, NM(1417), SITE(160696), t250604, uint32_t(1)); }); }))); set(r_102333, NM(153), Value(t250605), SITE(160697)); t250605; });
}
Value old3_102341 = Value(function(w17820, "old3", 1, {t_102335, self}, 2)); Value P16_102342 = ({ const Value t250608 = ({ const Value t250606 = L3_102338; ({ const Value t250607[] = {Value(function(w17821, "", 1, {old3_102341, self}, 2))}; invoke(t250606, NM(16), SITE(160698), t250607, uint32_t(1)); }); }); ({ const Value t250609[] = {Value(function(w17822, "", 2, {}, 2))}; invoke(t250608, NM(68), SITE(160699), t250609, uint32_t(1)); }); }); Value k_102343 = element(element(P16_102342, 0.0), 1.0); double least_102344 = (truthy(({ const Value t250613 = get(m3_102336, NM(1583), SITE(160704)); truthy(t250613) ? t250613 : get(r_102333, NM(700), SITE(160705)); })) ? (truthy(({ const Value t250612 = get(r_102333, NM(700), SITE(160702)); !truthy(t250612) ? t250612 : Value(less(lengthOf(L3_102338, SITE(160703)), Value(2.0), 1)); })) ? 24.0 : Jmax(8.0, num(add(Value(3.0), ({ const Value t250610 = get(self, NM(150), SITE(160700)); ({ const Value t250611[] = {k_102343}; invoke(t250610, NM(105), SITE(160701), t250611, uint32_t(1)); }); }))))) : 62.0);
if (less(({ const Value t250614[] = {k_102343}; call(old3_102341, undefined, t250614, uint32_t(1)); }), Value(least_102344), 0)) {
{
(void)({ const double t250615 = 0.0; set(r_102333, NM(153), Value(t250615), SITE(160706)); t250615; });
(void)({ const Value t250618 = ({ Value t250617 = add(t_102335, Value((truthy(get(m3_102336, NM(1583), SITE(160707))) ? 6.0 : 24.0))); add(t250617, Value((22.0 * num(({ const Value t250616 = self; invoke(t250616, NM(1308), SITE(160708), nullptr, uint32_t(0)); }))))); }); set(r_102333, NM(531), t250618, SITE(160709)); t250618; });
return undefined;
}
}
(void)({ const Value t250619 = get(self, NM(2958), SITE(160710)); ({ const Value t250620[] = {k_102343, t_102335}; invoke(t250619, NM(206), SITE(160711), t250620, uint32_t(2)); }); });
double rate_102345 = ({ Value t250622 = get(r_102333, NM(196), SITE(160712)); (num(t250622) * (1.0 + (0.006 * ((2.0 * num(({ const Value t250621 = self; invoke(t250621, NM(1308), SITE(160713), nullptr, uint32_t(0)); }))) - 1.0)))); }); double long4_102346 = (num(({ const Value t250623 = get(self, NM(150), SITE(160714)); ({ const Value t250624[] = {k_102343}; invoke(t250623, NM(105), SITE(160715), t250624, uint32_t(1)); }); })) / rate_102345);
(void)({ const Value t250628 = ({ const Value t250625 = get(self, NM(150), SITE(160716)); ({ const Value t250626[] = {made(SHAPE(2366), {k_102343, get(r_102333, NM(194), SITE(160717)), get(r_102333, NM(7), SITE(160718)), get(r_102333, NM(146), SITE(160719)), get(r_102333, NM(209), SITE(160720)), get(r_102333, NM(2718), SITE(160721)), Value((num(spl_102340) - (2.5 * num(({ const Value t250627 = self; invoke(t250627, NM(1308), SITE(160722), nullptr, uint32_t(0)); }))))), Value(rate_102345), r_102333, Value((truthy(get(m3_102336, NM(3556), SITE(160723))) ? 0.45 : 0.0))})}; invoke(t250625, NM(1040), SITE(160724), t250626, uint32_t(1)); }); }); set(r_102333, NM(1398), t250628, SITE(160725)); t250628; });
(void)({ Value t250630; t250630 = ({ const Value t250631 = self; const Value t250632 = get(t250631, NM(1995), SITE(160726)); if (t250632.none()) goto L250629; ({ const Value t250633[] = {made(SHAPE(2367), {t_102335, k_102343, get(r_102333, NM(194), SITE(160727)), spl_102340, Value(({ Value t250634 = get(r_102333, NM(7), SITE(160728)); (num(t250634) - num(get(self, NM(1821), SITE(160729)))); })), get(r_102333, NM(146), SITE(160730)), Value(long4_102346), get(e_102337, NM(1909), SITE(160731))})}; call(t250632, t250631, t250633, uint32_t(1)); }); }); L250629: t250630; });
({ const Value t250635 = r_102333; const Value t250637 = get(t250635, NM(153), SITE(160732)); const double t250638 = (num(t250637) - 1.0); set(t250635, NM(153), Value(t250638), SITE(160733)); t250638; });
(void)({ const Value t250644 = ({ Value t250643 = add(t_102335, Value(long4_102346)); add(t250643, Value(({ Value t250642 = ({ const Value t250639 = self; ({ const Value t250640[] = {(less(get(r_102333, NM(153), SITE(160736)), Value(0.0), 1) ? element(get(r_102333, NM(565), SITE(160734)), 4.0) : element(get(r_102333, NM(565), SITE(160735)), 5.0))}; invoke(t250639, NM(1417), SITE(160737), t250640, uint32_t(1)); }); }); (num(t250642) * (less(get(r_102333, NM(153), SITE(160740)), Value(0.0), 1) ? 1.0 : ({ double t250641 = (less(get(e_102337, NM(357), SITE(160738)), Value(0.5), 1) ? 1.4 : 1.35); (t250641 * (1.0 + (1.2 * num(get(e_102337, NM(724), SITE(160739)))))); }))); }))); }); set(r_102333, NM(531), t250644, SITE(160741)); t250644; });
if (truthy(({ const Value t250646 = ({ const bool t250645 = less(get(r_102333, NM(153), SITE(160742)), Value(0.0), 2); !t250645 ? Value(t250645) : get(m3_102336, NM(1084), SITE(160743)); }); !truthy(t250646) ? t250646 : Value((std::fabs(num(get(r_102333, NM(2718), SITE(160744)))) > 5.0)); }))) {
(void)({ const double t250648 = ({ Value t250647 = get(r_102333, NM(1016), SITE(160745)); Jmin(num(t250647), num(add(t_102335, Value(long4_102346)))); }); set(r_102333, NM(1016), Value(t250648), SITE(160746)); t250648; });
}
Value chat2_102347 = ({ const Value t250650 = get(self, NM(3781), SITE(160747)); const Value t250651 = get(r_102333, NM(194), SITE(160748)); Value t250649 = element(t250650, t250651); if (!truthy(t250649)) { t250649 = made(SHAPE(1262), {Value(0.0), Value((-99.0))}); put(t250650, t250651, t250649); } t250649; });
if (((num(t_102335) - num(get(chat2_102347, NM(160), SITE(160749)))) > 50.0)) {
(void)({ const double t250652 = 0.0; set(chat2_102347, NM(153), Value(t250652), SITE(160750)); t250652; });
}
({ const Value t250653 = chat2_102347; const Value t250655 = get(t250653, NM(153), SITE(160751)); const double t250656 = (num(t250655) + 1.0); set(t250653, NM(153), Value(t250656), SITE(160752)); t250656; });
(void)({ const Value t250657 = t_102335; set(chat2_102347, NM(160), t250657, SITE(160753)); t250657; });
if (truthy(({ const Value t250662 = get(m3_102336, NM(3798), SITE(160754)); !truthy(t250662) ? t250662 : Value(({ Value t250661 = ({ const Value t250658 = self; invoke(t250658, NM(1308), SITE(160755), nullptr, uint32_t(0)); }); less(t250661, Value(({ Value t250660 = get(m3_102336, NM(3798), SITE(160756)); (num(t250660) * std::exp(({ double t250659 = (-(num(get(chat2_102347, NM(153), SITE(160757))) - 1.0)); (t250659 / (truthy(get(m3_102336, NM(700), SITE(160758))) ? 4.0 : 7.0)); }))); })), 0); })); }))) {
{
Value o_102355 = ({ const Value t250663 = get(self, NM(945), SITE(160759)); ({ const Value t250664[] = {Value(function(w17823, "", 1, {r_102333, t_102335, Value(long4_102346)}, 2))}; invoke(t250663, NM(53), SITE(160760), t250664, uint32_t(1)); }); });
if (truthy(lengthOf(o_102355, SITE(160761)))) {
{
Value q2_102357 = element(o_102355, double(i32(({ Value t250666 = ({ const Value t250665 = self; invoke(t250665, NM(1308), SITE(160762), nullptr, uint32_t(0)); }); (num(t250666) * num(lengthOf(o_102355, SITE(160763)))); })) | i32(0.0)));
(void)({ const double t250668 = (1.0 + double(i32((2.0 * num(({ const Value t250667 = self; invoke(t250667, NM(1308), SITE(160764), nullptr, uint32_t(0)); })))) | i32(0.0))); set(q2_102357, NM(153), Value(t250668), SITE(160765)); t250668; });
(void)({ const Value t250674 = ({ Value t250673 = ({ Value t250671 = add(add(t_102335, Value((long4_102346 * (truthy(get(m3_102336, NM(700), SITE(160767))) ? (0.5 + (0.6 * num(({ const Value t250669 = self; invoke(t250669, NM(1308), SITE(160766), nullptr, uint32_t(0)); })))) : 1.0)))), Value(0.4)); add(t250671, Value((2.6 * num(({ const Value t250670 = self; invoke(t250670, NM(1308), SITE(160768), nullptr, uint32_t(0)); }))))); }); add(t250673, Value((std::fabs(({ Value t250672 = get(q2_102357, NM(7), SITE(160769)); (num(t250672) - num(get(r_102333, NM(7), SITE(160770)))); })) / 343.0))); }); set(q2_102357, NM(531), t250674, SITE(160771)); t250674; });
}
} else {
if (truthy(({ const Value t250679 = ({ const Value t250677 = get(m3_102336, NM(700), SITE(160772)); !truthy(t250677) ? t250677 : Value(less(lengthOf(({ const Value t250675 = get(self, NM(945), SITE(160773)); ({ const Value t250676[] = {Value(function(w17824, "", 1, {r_102333}, 2))}; invoke(t250675, NM(53), SITE(160774), t250676, uint32_t(1)); }); }), SITE(160775)), Value(2.0), 0)); }); !truthy(t250679) ? t250679 : Value(less(({ const Value t250678 = self; invoke(t250678, NM(1308), SITE(160776), nullptr, uint32_t(0)); }), Value(0.5), 0)); }))) {
(void)({ const Value t250680 = self; ({ const Value t250681[] = {get(r_102333, NM(194), SITE(160777)), Value(((long4_102346 + 1.0) + (3.0 * num(({ const Value t250682 = self; invoke(t250682, NM(1308), SITE(160778), nullptr, uint32_t(0)); })))))}; invoke(t250680, NM(17), SITE(160779), t250681, uint32_t(2)); }); });
}
}
}
}
return undefined;
}
// old3 150964
Value w17826(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value t_102360 = c.fn->held_()[0];  Value k2_102380 = c[0]; 
return Value((num(t_102360) - num(({ const Value t250753 = ({ const Value t250751 = get(self, NM(2958), SITE(160840)); ({ const Value t250752[] = {k2_102380}; invoke(t250751, NM(203), SITE(160841), t250752, uint32_t(1)); }); }); !t250753.none() ? t250753 : Value((-1000000000.0)); }))));
}
// function 150964
Value w17827(const Call& c) { (void)c;   const Value old3_102368 = c.fn->held_()[0];  Value k2_102381 = c[0]; 
return Value(less(({ const Value t250754[] = {k2_102381}; call(old3_102368, undefined, t250754, uint32_t(1)); }), Value(64.0), 1));
}
// noise 151451
Value w17885(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t251571 = c[0]; if (t251571.undef()) t251571 = Value(object()); const Value t251572 = t251571; needObject(t251572); Value what_102610 = get(t251572, NM(124), SITE(161619)); Value t251573 = get(t251572, NM(1377), SITE(161620)); if (t251573.undef()) t251573 = Value(40.0); Value dist_102611 = t251573; Value t251574 = get(t251572, NM(899), SITE(161621)); if (t251574.undef()) t251574 = Value(0.0); Value pan3_102612 = t251574; Value t251575 = get(t251572, NM(454), SITE(161622)); if (t251575.undef()) t251575 = Value(1.0); Value level2_102613 = t251575; 
if (truthy(({ const Value t251579 = ({ const bool t251578 = (!truthy(get(self, NM(1960), SITE(161623))) || !truthy(what_102610)); t251578 ? Value(t251578) : ({ const Value t251576 = G.NOT_MINE_4894; ({ const Value t251577[] = {what_102610}; invoke(t251576, NM(58), SITE(161624), t251577, uint32_t(1)); }); }); }); truthy(t251579) ? t251579 : get(self, NM(1064), SITE(161625)); }))) {
return Value(false);
}
if (equal(what_102610, TX(7133))) {
{
(void)({ const Value t251582 = ({ const Value t251580[] = {Value(({ const double t251581 = num(level2_102613); truthy(t251581) ? t251581 : 0.0; }))}; call(G.lim5_4881, undefined, t251580, uint32_t(1)); }); set(self, NM(141), t251582, SITE(161626)); t251582; });
(void)({ const Value t251583 = get(self, NM(160), SITE(161627)); set(self, NM(3018), t251583, SITE(161628)); t251583; });
return Value(true);
}
}
if (truthy(({ const bool t251584 = equal(what_102610, TX(1861)); !t251584 ? Value(t251584) : get(self, NM(1802), SITE(161629)); }))) {
{
(void)({ const Value t251585 = get(self, NM(3821), SITE(161630)); ({ const Value t251586[] = {Value((Jmax(80.0, num(dist_102611)) / G.SOUND_4884))}; invoke(t251585, NM(1204), SITE(161631), t251586, uint32_t(1)); }); });
return Value(true);
}
}
if (equal(what_102610, TX(1861))) {
{
double d_102619 = Jmax(80.0, num(dist_102611)); Value k2_102620 = ((d_102619 < 900.0) ? TX(14256) : ((d_102619 < 2600.0) ? ({ Value t251588 = listed({TX(14257), TX(14258)}); element(t251588, double(i32((num(({ const Value t251587 = self; invoke(t251587, NM(1308), SITE(161632), nullptr, uint32_t(0)); })) * 2.0)) | i32(0.0))); }) : ({ Value t251590 = listed({TX(14258), TX(14259)}); element(t251590, double(i32((num(({ const Value t251589 = self; invoke(t251589, NM(1308), SITE(161633), nullptr, uint32_t(0)); })) * 2.0)) | i32(0.0))); })));
if (((d_102619 > 16000.0) || ({ Value t251592 = get(self, NM(160), SITE(161634)); less(t251592, ({ const Value t251591 = get(get(self, NM(492), SITE(161635)), NM(1204), SITE(161636)); !t251591.none() ? t251591 : Value((-1.0)); }), 0); }))) {
return Value(false);
}
(void)({ Value t251594 = get(self, NM(492), SITE(161638)); ({ const Value t251593 = add(get(self, NM(160), SITE(161637)), Value(3.0)); set(t251594, NM(1204), t251593, SITE(161639)); t251593; }); });
(void)({ const Value t251595 = get(self, NM(3821), SITE(161640)); ({ const Value t251596[] = {Value((d_102619 / G.SOUND_4884))}; invoke(t251595, NM(1204), SITE(161641), t251596, uint32_t(1)); }); });
(void)({ const Value t251597 = self; ({ const Value t251598[] = {k2_102620, Value((d_102619 / G.SOUND_4884)), Value((1.0 - (13.0 * std::log10((d_102619 / 300.0))))), made(SHAPE(2400), {Value((num(pan3_102612) * 0.5)), ({ const Value t251599[] = {Value((d_102619 / 9000.0)), Value(0.0), Value(0.85)}; call(G.lim5_4881, undefined, t251599, uint32_t(3)); }), Value(2.0)})}; invoke(t251597, NM(3733), SITE(161642), t251598, uint32_t(4)); }); });
return Value(true);
}
}
Value q2_102614 = element(G.SAYS2_4891, what_102610);
if ((!truthy(q2_102614) || ({ Value t251601 = get(self, NM(160), SITE(161643)); less(t251601, ({ const Value t251600 = element(get(self, NM(492), SITE(161644)), what_102610); !t251600.none() ? t251600 : Value((-1.0)); }), 0); }))) {
return Value(false);
}
Value by3_102615 = ({ const Value t251602[] = {Value((1.15 - Jpow((num(get(self, NM(1909), SITE(161645))) / 95.0), 1.4)))}; call(G.lim5_4881, undefined, t251602, uint32_t(1)); });
if (less(by3_102615, Value(0.08), 0)) {
return Value(false);
}
Value all6_102616 = ({ const Value t251603 = element(q2_102614, 0.0); ({ const Value t251604[] = {Value(function(w17886, "", 1, {self}, 2))}; invoke(t251603, NM(506), SITE(161646), t251604, uint32_t(1)); }); }); Value L3_102617 = ({ const Value t251605 = all6_102616; ({ const Value t251606[] = {Value(function(w17887, "", 1, {all6_102616, what_102610, self}, 2))}; invoke(t251605, NM(53), SITE(161647), t251606, uint32_t(1)); }); });
if (!truthy(lengthOf(L3_102617, SITE(161648)))) {
return Value(false);
}
Value k_102618 = element(L3_102617, double(i32(({ Value t251608 = ({ const Value t251607 = self; invoke(t251607, NM(1308), SITE(161649), nullptr, uint32_t(0)); }); (num(t251608) * num(lengthOf(L3_102617, SITE(161650)))); })) | i32(0.0)));
(void)({ const Value t251611 = k_102618; put(({ const Value t251610 = self; Value t251609 = get(t251610, NM(1978), SITE(161651)); if (!truthy(t251609)) { t251609 = Value(object()); set(t251610, NM(1978), t251609, SITE(161652)); } t251609; }), what_102610, t251611); t251611; });
(void)({ Value t251616 = get(self, NM(492), SITE(161655)); ({ const Value t251615 = ({ Value t251614 = get(self, NM(160), SITE(161653)); add(t251614, Value(({ Value t251613 = element(q2_102614, 2.0); (num(t251613) * (0.8 + (0.6 * num(({ const Value t251612 = self; invoke(t251612, NM(1308), SITE(161654), nullptr, uint32_t(0)); }))))); }))); }); put(t251616, what_102610, t251615); t251615; }); });
(void)({ const Value t251617 = self; ({ const Value t251618[] = {k_102618, Value((0.05 + (0.2 * num(({ const Value t251619 = self; invoke(t251619, NM(1308), SITE(161656), nullptr, uint32_t(0)); }))))), Value(((num(element(q2_102614, 1.0)) - (14.0 * std::log10((Jmax(10.0, num(dist_102611)) / 10.0)))) + (20.0 * std::log10(num(by3_102615))))), made(SHAPE(2401), {pan3_102612, dist_102611, Value((equal(what_102610, TX(7139)) ? 1.0 : 0.0)), Value(({ Value t251622 = ({ const Value t251620 = element(q2_102614, 3.0); truthy(t251620) ? t251620 : Value(1.0); }); (num(t251622) * (0.96 + (0.08 * num(({ const Value t251621 = self; invoke(t251621, NM(1308), SITE(161657), nullptr, uint32_t(0)); }))))); }))})}; invoke(t251617, NM(3733), SITE(161658), t251618, uint32_t(4)); }); });
return Value(true);
}
// function 151853
Value w17928(const Call& c) { (void)c;     Value r_102768 = c[0]; 
return (truthy(get(r_102768, NM(1254), SITE(162197))) ? ({ const Value t252176 = r_102768; invoke(t252176, NM(3741), SITE(162196), nullptr, uint32_t(0)); }) : null);
}
// at15 152750
Value f18027(Value f3_103169) { 
return ({ const Value t253502[] = {add(TX(14281), f3_103169), TX(13541)}; construct(global(NM(3355), SITE(163464)), t253502, uint32_t(2)); });
}
// function 152897
Value w18071(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value w_103304 = c[0]; 
return ({ const Value t253868 = ({ const Value t253866 = G.ONCE2_4918; ({ const Value t253867[] = {w_103304}; invoke(t253866, NM(58), SITE(163701), t253867, uint32_t(1)); }); }); !truthy(t253868) ? t253868 : element(get(get(self, NM(797), SITE(163702)), NM(565), SITE(163703)), w_103304); });
}
// screen 153657
Value w18152(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_103629 = c[0]; Value t_103630 = c[1]; Value X02_103631 = c[2]; Value Y02_103632 = c[3]; Value w_103633 = c[4]; Value h4_103634 = c[5]; 
(void)({ const Value t254853 = TX(14308); set(x_103629, NM(27), t254853, SITE(164550)); t254853; });
(void)({ const Value t254854 = G.INK8_4927; set(x_103629, NM(185), t254854, SITE(164551)); t254854; });
(void)({ const double t254855 = 2.0; set(x_103629, NM(189), Value(t254855), SITE(164552)); t254855; });
(void)({ const Value t254856 = x_103629; invoke(t254856, NM(186), SITE(164553), nullptr, uint32_t(0)); });
(void)({ const Value t254857 = x_103629; ({ const Value t254858[] = {X02_103631, Y02_103632, w_103633, h4_103634}; invoke(t254857, NM(250), SITE(164554), t254858, uint32_t(4)); }); });
(void)({ const Value t254859 = x_103629; invoke(t254859, NM(188), SITE(164555), nullptr, uint32_t(0)); });
(void)({ const Value t254860 = x_103629; invoke(t254860, NM(190), SITE(164556), nullptr, uint32_t(0)); });
(void)({ const Value t254861 = TX(14313); set(x_103629, NM(185), t254861, SITE(164557)); t254861; });
(void)({ const double t254862 = 0.8; set(x_103629, NM(189), Value(t254862), SITE(164558)); t254862; });
(void)({ const Value t254863 = x_103629; ({ const Value t254864[] = {add(X02_103631, Value(1.5)), add(Y02_103632, Value(1.5)), Value((num(w_103633) - 3.0)), Value((num(h4_103634) - 3.0))}; invoke(t254863, NM(394), SITE(164559), t254864, uint32_t(4)); }); });
if (!truthy(get(self, NM(2178), SITE(164560)))) {
return undefined;
}
Value a2_103635 = ({ const Value t254865 = G.U_21; ({ const Value t254866[] = {TX(2759), element(get(self, NM(13), SITE(164561)), 0.0)}; invoke(t254865, NM(334), SITE(164562), t254866, uint32_t(2)); }); }); Value b_103636 = ({ const Value t254867 = G.U_21; ({ const Value t254868[] = {TX(2762), element(get(self, NM(13), SITE(164563)), 1.0)}; invoke(t254867, NM(334), SITE(164564), t254868, uint32_t(2)); }); }); double one9_103637 = Jmax(num(a2_103635), num(b_103636)); Value tops2_103638 = (((one9_103637 / Jmin(num(a2_103635), num(b_103636))) < 2.2) ? listed({Value(one9_103637), Value(one9_103637)}) : listed({a2_103635, b_103636})); double max12_103639 = ({ Value t254872 = ({ const Value t254869 = get(get(self, NM(2178), SITE(164565)), NM(0), SITE(164566)); ({ const Value t254870[] = {Value((-1.0))}; invoke(t254869, NM(54), SITE(164567), t254870, uint32_t(1)); }); }); Jmax(num(t254872), num(({ const Value t254871 = get(get(self, NM(1075), SITE(164568)), NM(1924), SITE(164569)); truthy(t254871) ? t254871 : Value(0.0); }))); }); double axis_103640 = (less(h4_103634, Value(56.0), 1) ? 13.0 : 3.0); Value x02_103641 = add(X02_103631, Value(6.0)); double y12_103642 = (num(add(Y02_103632, h4_103634)) - axis_103640); double H6_103643 = ((num(h4_103634) - (less(h4_103634, Value(56.0), 1) ? 29.0 : 23.0)) - axis_103640); Value P16_103644 = Value(function(w18153, "P16", 3, {x02_103641, w_103633, Value(max12_103639), Value(y12_103642), Value(H6_103643), tops2_103638}, 2));
double step4_103646 = ((max12_103639 > 9000.0) ? 3000.0 : ((max12_103639 > 3500.0) ? 2000.0 : 1000.0));
(void)({ const Value t254873 = TX(11); set(x_103629, NM(31), t254873, SITE(164570)); t254873; });
(void)({ const Value t254875 = ({ const Value t254874[] = {Value(10.0), Value(500.0)}; call(G.F_31, undefined, t254874, uint32_t(2)); }); set(x_103629, NM(26), t254875, SITE(164571)); t254875; });
{ double r_103659 = step4_103646;
for (; (r_103659 < (max12_103639 * 0.97)); (void)(r_103659 = (r_103659 + step4_103646))) {
{
Value q2_103660 = element(({ const Value t254877[] = {Value(r_103659), Value(0.0), Value(0.0)}; call(P16_103644, undefined, t254877, uint32_t(3)); }), 0.0);
(void)({ const Value t254878 = TX(14314); set(x_103629, NM(27), t254878, SITE(164572)); t254878; });
(void)({ const Value t254879 = x_103629; ({ const Value t254880[] = {q2_103660, Value((y12_103642 - H6_103643)), Value(1.0), Value(H6_103643)}; invoke(t254879, NM(46), SITE(164573), t254880, uint32_t(4)); }); });
if ((axis_103640 > 5.0)) {
{
(void)({ const Value t254881 = get(G.C_30, NM(285), SITE(164574)); set(x_103629, NM(27), t254881, SITE(164575)); t254881; });
(void)({ const Value t254882 = x_103629; ({ const Value t254883[] = {add(Value((r_103659 / 1000.0)), TX(2473)), q2_103660, Value((y12_103642 + 9.0))}; invoke(t254882, NM(33), SITE(164576), t254883, uint32_t(3)); }); });
}
}
}
} }
(void)({ const Value t254884 = TX(14315); set(x_103629, NM(27), t254884, SITE(164577)); t254884; });
(void)({ const Value t254885 = x_103629; ({ const Value t254886[] = {x02_103641, Value(y12_103642), Value((num(w_103633) - 12.0)), Value(1.0)}; invoke(t254885, NM(46), SITE(164578), t254886, uint32_t(4)); }); });
Value now4_103649 = f18156(get(self, NM(2271), SITE(164579))); Value was_103650 = (truthy(lengthOf(get(self, NM(1314), SITE(164581)), SITE(164582))) ? f18156(get(self, NM(1314), SITE(164580))) : Value(array()));
for (Walk t254887(listed({Value(1.0), Value(0.0)})); t254887.next();) { Value n3_103673 = t254887.now();
{
(void)f18155(({ const Value t254890 = ({ const Value t254888 = get(get(self, NM(2178), SITE(164583)), NM(0), SITE(164584)); ({ const Value t254889[] = {Value(function(w18159, "", 2, {self}, 2))}; invoke(t254888, NM(16), SITE(164585), t254889, uint32_t(1)); }); }); ({ const Value t254891[] = {Value(function(w18160, "", 1, {}, 2))}; invoke(t254890, NM(53), SITE(164586), t254891, uint32_t(1)); }); }), n3_103673, TX(14316), 1.0, x_103629, P16_103644);
if (truthy(lengthOf(was_103650, SITE(164587)))) {
(void)f18155(was_103650, n3_103673, (truthy(n3_103673) ? TX(14317) : TX(14318)), 1.0, x_103629, P16_103644);
}
(void)f18155(now4_103649, n3_103673, (truthy(n3_103673) ? get(G.C_30, NM(1048), SITE(164588)) : get(G.C_30, NM(1547), SITE(164589))), 1.8, x_103629, P16_103644);
}
}
Value live3_103651 = ({ const Value t254892 = get(self, NM(558), SITE(164590)); truthy(t254892) ? t254892 : Value(less(lengthOf(now4_103649, SITE(164591)), Value(4.0), 0)); }); Value best2_103652 = ({ const Value t254896 = ({ const bool t254893 = !truthy(live3_103651); !t254893 ? Value(t254893) : get(self, NM(2087), SITE(164592)); }); truthy(t254896) ? t254896 : ({ const Value t254894 = listed({Value(0.0), Value(1.0)}); ({ const Value t254895[] = {Value(function(w18161, "", 1, {now4_103649}, 2))}; invoke(t254894, NM(16), SITE(164593), t254895, uint32_t(1)); }); }); }); Value say6_103653 = Value(function(w18163, "say6", 2, {live3_103651, t_103630, tops2_103638, best2_103652, x_103629, Y02_103632, self}, 2));
(void)({ const Value t254897[] = {Value(1.0), add(({ const Value t254898[] = {Value(0.0), add(X02_103631, Value(7.0))}; call(say6_103653, undefined, t254898, uint32_t(2)); }), Value(7.0))}; call(say6_103653, undefined, t254897, uint32_t(2)); });
(void)({ const Value t254899 = TX(9); set(x_103629, NM(31), t254899, SITE(164594)); t254899; });
(void)({ const Value t254900 = get(G.C_30, NM(285), SITE(164595)); set(x_103629, NM(27), t254900, SITE(164596)); t254900; });
(void)({ const Value t254902 = ({ const Value t254901[] = {Value(11.0), Value(500.0)}; call(G.F_31, undefined, t254901, uint32_t(2)); }); set(x_103629, NM(26), t254902, SITE(164597)); t254902; });
(void)({ const Value t254903 = x_103629; ({ const Value t254904[] = {(!truthy(live3_103651) ? TX(14319) : (equal(get(get(self, NM(2069), SITE(164600)), NM(57), SITE(164601)), TX(162)) ? TX(2) : (less(get(t_103630, NM(38), SITE(164599)), Value(0.0), 1) ? glue({TX(14320), get(t_103630, NM(38), SITE(164598))}) : TX(14153)))), Value((num(add(X02_103631, w_103633)) - 7.0)), add(Y02_103632, Value(15.0))}; invoke(t254903, NM(33), SITE(164602), t254904, uint32_t(3)); }); });
if (!truthy(live3_103651)) {
for (Walk t254905(listed({Value(1.0), Value(0.0)})); t254905.next();) { Value n3_103687 = t254905.now();
{
Value p_103688 = ({ Arr* t254906 = array(2); spread(t254906, element(best2_103652, n3_103687)); t254906->push(n3_103687); const Value t254906r = call(P16_103644, undefined, t254906->a, uint32_t(t254906->n)); keep(t254906); t254906r; });
(void)({ const Value t254907 = get(G.C_30, NM(39), SITE(164603)); set(x_103629, NM(27), t254907, SITE(164604)); t254907; });
(void)({ const Value t254908 = x_103629; invoke(t254908, NM(186), SITE(164605), nullptr, uint32_t(0)); });
(void)({ const Value t254909 = x_103629; ({ Arr* t254910 = array(4); spread(t254910, p_103688); t254910->push(Value(2.1)); t254910->push(Value(0.0)); t254910->push(Value(G.TAU65_4925)); const Value t254910r = invoke(t254909, NM(202), SITE(164606), t254910->a, uint32_t(t254910->n)); keep(t254910); t254910r; }); });
(void)({ const Value t254911 = x_103629; invoke(t254911, NM(188), SITE(164607), nullptr, uint32_t(0)); });
if ((H6_103643 > 26.0)) {
{
(void)({ const Value t254913 = ({ const Value t254912[] = {Value(10.0), Value(500.0)}; call(G.F_31, undefined, t254912, uint32_t(2)); }); set(x_103629, NM(26), t254913, SITE(164608)); t254913; });
(void)({ const Value t254914 = TX(11); set(x_103629, NM(31), t254914, SITE(164609)); t254914; });
(void)({ const Value t254915 = x_103629; ({ const Value t254916[] = {Value(toStr(element(element(best2_103652, n3_103687), 0.0))), Value(({ Value t254917 = element(p_103688, 0.0); Jmin(num(t254917), (num(add(X02_103631, w_103633)) - 16.0)); })), ({ Value t254922 = element(p_103688, 1.0); add(t254922, Value(((({ Value t254919 = element(p_103688, 1.0); less(t254919, element(({ Arr* t254918 = array(2); spread(t254918, element(best2_103652, (1.0 - num(n3_103687)))); t254918->push(Value((1.0 - num(n3_103687)))); const Value t254918r = call(P16_103644, undefined, t254918->a, uint32_t(t254918->n)); keep(t254918); t254918r; }), 1.0), 1); }) || (!truthy(n3_103687) && ({ Value t254921 = element(p_103688, 1.0); equal(t254921, element(({ Arr* t254920 = array(2); spread(t254920, element(best2_103652, 1.0)); t254920->push(Value(1.0)); const Value t254920r = call(P16_103644, undefined, t254920->a, uint32_t(t254920->n)); keep(t254920); t254920r; }), 1.0)); }))) ? 12.0 : (-4.0)))); })}; invoke(t254915, NM(33), SITE(164610), t254916, uint32_t(3)); }); });
}
}
}
}
} else {
if ((less(get(t_103630, NM(0), SITE(164611)), Value(200.0), 1) && less(get(t_103630, NM(1921), SITE(164612)), Value(0.0), 1))) {
{
(void)({ const Value t254923 = get(G.C_30, NM(39), SITE(164613)); set(x_103629, NM(27), t254923, SITE(164614)); t254923; });
for (Walk t254924(listed({Value(1.0), Value(0.0)})); t254924.next();) { Value n3_103689 = t254924.now();
{
(void)({ const Value t254925 = x_103629; invoke(t254925, NM(186), SITE(164615), nullptr, uint32_t(0)); });
(void)({ const Value t254926 = x_103629; ({ Arr* t254927 = array(4); spread(t254927, ({ const Value t254928[] = {get(t_103630, NM(0), SITE(164616)), (truthy(n3_103689) ? get(t_103630, NM(1), SITE(164617)) : get(t_103630, NM(1921), SITE(164618))), n3_103689}; call(P16_103644, undefined, t254928, uint32_t(3)); })); t254927->push(Value(2.0)); t254927->push(Value(0.0)); t254927->push(Value(G.TAU65_4925)); const Value t254927r = invoke(t254926, NM(202), SITE(164619), t254927->a, uint32_t(t254927->n)); keep(t254927); t254927r; }); });
(void)({ const Value t254929 = x_103629; invoke(t254929, NM(188), SITE(164620), nullptr, uint32_t(0)); });
}
}
}
}
}
(void)({ const Value t254930 = TX(13); set(x_103629, NM(31), t254930, SITE(164621)); t254930; });
return undefined;
}
// function 153696
Value w18158(const Call& c) { (void)c;     Value q2_103672 = c[0]; 
return Value((({ Value t254954 = element(q2_103672, 1.0); !equal(t254954, ({ 0.0; undefined; })); }) && less(element(q2_103672, 0.0), Value(300.0), 1)));
}
// function 154236
Value w18184(const Call& c) { (void)c;     Value h4_103882 = c[0]; 
return ({ const Value t255626 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t255627[] = {Value(function(w18185, "", 1, {h4_103882}, 2))}; invoke(t255626, NM(16), SITE(165183), t255627, uint32_t(1)); }); });
}
// room 154339
Value w18193(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value h4_103921 = get(self, NM(158), SITE(165342));
return (truthy(({ const Value t255812 = ({ const bool t255811 = !truthy(h4_103921); t255811 ? Value(t255811) : get(self, NM(1201), SITE(165343)); }); truthy(t255812) ? t255812 : get(self, NM(2208), SITE(165344)); })) ? Value(1.0) : ({ const Value t255810[] = {h4_103921}; call(G.stretch2_4818, undefined, t255810, uint32_t(1)); }));
}
// guide 156358
Value w18413(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value far7_104972 = c[0]; 
if (equal(({ const Value t258801 = ({ Value t258798; t258798 = ({ const Value t258800 = get(({ const Value t258799 = get(self, NM(3637), SITE(168339)); invoke(t258799, NM(3920), SITE(168340), nullptr, uint32_t(0)); }), NM(2398), SITE(168341)); if (t258800.none()) goto L258797; get(t258800, NM(119), SITE(168342)); }); L258797: t258798; }); !t258801.none() ? t258801 : Value(1.0); }), Value(2.0))) {
return null;
}
bool auto3_104973 = !truthy(({ Value t258803; t258803 = ({ const Value t258804 = get(self, NM(3923), SITE(168343)); if (t258804.none()) goto L258802; get(t258804, NM(1801), SITE(168344)); }); L258802: t258803; })); Value D10_104974 = get(self, NM(1035), SITE(168345)); Value f3_104975 = get(self, NM(473), SITE(168346)); Value n3_104976 = get(self, NM(119), SITE(168347)); Value fresh4_104977 = ({ const Value t258807 = n3_104976; !truthy(t258807) ? t258807 : Value(({ double t258806 = ({ Value t258805 = get(self, NM(161), SITE(168348)); (num(t258805) - num(get(n3_104976, NM(160), SITE(168349)))); }); less(Value(t258806), get(n3_104976, NM(105), SITE(168350)), 0); })); }); Value booked_104978 = ({ const Value t258809 = ({ const Value t258808 = get(D10_104974, NM(396), SITE(168351)); !truthy(t258808) ? t258808 : Value(!truthy(get(D10_104974, NM(463), SITE(168352)))); }); !truthy(t258809) ? t258809 : Value(!equal(get(f3_104975, NM(554), SITE(168353)), TX(14128))); }); bool rest5_104979 = equal(({ Value t258811; t258811 = ({ const Value t258812 = get(f3_104975, NM(556), SITE(168354)); if (t258812.none()) goto L258810; get(t258812, NM(57), SITE(168355)); }); L258810: t258811; }), TX(42)); Value key7_104980 = (rest5_104979 ? TX(14382) : TX(14383));
Value k_104982 = (truthy(booked_104978) ? TX(13941) : (truthy(({ const Value t258813 = fresh4_104977; !truthy(t258813) ? t258813 : Value(!equal(get(n3_104976, NM(87), SITE(168357)), TX(2507))); })) ? get(n3_104976, NM(87), SITE(168356)) : TX(2)));
if (!truthy(k_104982)) {
return null;
}
Value next3_104983 = (equal(k_104982, TX(255)) ? ({ const Value t258814 = get(self, NM(157), SITE(168358)); ({ const Value t258815[] = {get(self, NM(1821), SITE(168359)), TX(41)}; invoke(t258814, NM(430), SITE(168360), t258815, uint32_t(2)); }); }) : (equal(k_104982, TX(14381)) ? ({ const Value t258816 = get(self, NM(157), SITE(168361)); ({ const Value t258817[] = {add(get(n3_104976, NM(139), SITE(168362)), Value(1.0)), get(n3_104976, NM(57), SITE(168363))}; invoke(t258816, NM(430), SITE(168364), t258817, uint32_t(2)); }); }) : null));
if (equal(k_104982, TX(14381))) {
return f18414(glue({TX(14384), (truthy(next3_104983) ? glue({TX(14385), ({ const Value t258818[] = {Value(({ double t258820 = ({ Value t258819 = get(next3_104983, NM(78), SITE(168365)); (num(t258819) - num(get(G.STOP_832, NM(139), SITE(168366)))); }); (t258820 - num(get(self, NM(1821), SITE(168367)))); }))}; call(far7_104972, undefined, t258818, uint32_t(1)); }), TX(14386)}) : TX(14387))}), TX(5052), undefined, rest5_104979, n3_104976);
}
if (truthy(({ const Value t258822 = ({ const Value t258821 = booked_104978; !truthy(t258821) ? t258821 : fresh4_104977; }); !truthy(t258822) ? t258822 : Value(equal(get(n3_104976, NM(87), SITE(168368)), TX(2507))); }))) {
return f18414(glue({TX(14388), key7_104980, TX(14389)}), TX(2873), undefined, rest5_104979, n3_104976);
}
if (equal(k_104982, TX(13941))) {
return f18414(glue({TX(14390), ({ const Value t258823[] = {get(f3_104975, NM(3897), SITE(168369))}; call(far7_104972, undefined, t258823, uint32_t(1)); }), (truthy(({ Value t258825; t258825 = ({ const Value t258826 = get(self, NM(3927), SITE(168370)); if (t258826.none()) goto L258824; get(t258826, NM(136), SITE(168371)); }); L258824: t258825; })) ? TX(14391) : TX(2))}), TX(2873), undefined, rest5_104979, n3_104976);
}
return (equal(k_104982, TX(1187)) ? f18414(glue({TX(14392), (auto3_104973 ? (rest5_104979 ? TX(14393) : TX(14394)) : (rest5_104979 ? TX(14395) : TX(14396)))}), TX(2873), Value(false), rest5_104979, n3_104976) : (equal(k_104982, TX(3320)) ? f18414(TX(14397), TX(2), undefined, rest5_104979, n3_104976) : f18414(glue({TX(14398), (truthy(next3_104983) ? glue({TX(14399), ({ const Value t258827[] = {Value(({ Value t258828 = get(next3_104983, NM(78), SITE(168372)); (num(t258828) - num(get(self, NM(1821), SITE(168373)))); }))}; call(far7_104972, undefined, t258827, uint32_t(1)); })}) : TX(14400))}), TX(2), undefined, rest5_104979, n3_104976)));
}
// pic2 157295
Value w18510(const Call& c) { (void)c;     Value n3_105484 = c[0]; Value name_105485 = c[1]; Value t260188 = c[2]; if (t260188.undef()) t260188 = TX(2); Value more8_105486 = t260188; 
return glue({TX(14466), n3_105484, TX(14467), (truthy(name_105485) ? glue({TX(14468), name_105485, TX(14469)}) : TX(2)), more8_105486, TX(14470)});
}
// function 157414
Value w18540(const Call& c) { (void)c;   const Value on13_105535 = c.fn->held_()[0]; const Value a2_105534 = c.fn->held_()[1];  Value p_105537 = c[0]; Value i_105538 = c[1]; 
Value s2_105539 = ({ const Value t260368[] = {i_105538}; call(on13_105535, undefined, t260368, uint32_t(1)); });
if (equal(get(p_105537, NM(1096), SITE(170076)), s2_105539)) {
(void)({ const bool t260369 = !truthy(s2_105539); set(p_105537, NM(1096), Value(t260369), SITE(170077)); t260369; });
}
if (!truthy(s2_105539)) {
return undefined;
}
Value t_105540 = ((std::fabs((num(i_105538) - num(a2_105534))) < 0.0001) ? TX(255) : glue({TX(14002), ({ const Value t260370 = Value(((num(i_105538) - num(a2_105534)) * 100.0)); ({ const Value t260371[] = {Value(3.0)}; invoke(t260370, NM(201), SITE(170078), t260371, uint32_t(1)); }); }), TX(14511)}));
if (!equal(get(get(p_105537, NM(86), SITE(170079)), NM(160), SITE(170080)), t_105540)) {
{
(void)({ const Value t260372 = t_105540; set(get(p_105537, NM(86), SITE(170081)), NM(160), t260372, SITE(170082)); t260372; });
(void)({ const Value t260373 = t_105540; set(get(p_105537, NM(22), SITE(170083)), NM(1538), t260373, SITE(170084)); t260373; });
}
}
return undefined;
}
// layout 157880
Value w18575(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value id_105741 = ({ const Value t260888 = get(self, NM(50), SITE(170546)); truthy(t260888) ? t260888 : TX(2); });
return ({ const Value t260894 = ({ Value t260889 = G.NAMES11_5023; element(t260889, get(self, NM(419), SITE(170547))); }); truthy(t260894) ? t260894 : (truthy(({ const Value t260892 = regex(TX(14583), "i"); ({ const Value t260893[] = {id_105741}; invoke(t260892, NM(88), SITE(170552), t260893, uint32_t(1)); }); })) ? get(G.NAMES11_5023, NM(3970), SITE(170548)) : (truthy(({ const Value t260890 = regex(TX(14582), "i"); ({ const Value t260891[] = {id_105741}; invoke(t260890, NM(88), SITE(170551), t260891, uint32_t(1)); }); })) ? get(G.NAMES11_5023, NM(3971), SITE(170549)) : get(G.NAMES11_5023, NM(3970), SITE(170550)))); });
}
// tease 158998
Value w18675(const Call& c) { (void)c;      
return TX(14769);
}
// lines 159074
Value w18699(const Call& c) { (void)c;     Value x_105942 = c[0]; 
return listed({listed({TX(2), TX(14864)}), listed({TX(345), TX(3061)}), listed({TX(2), TX(14865)}), listed({TX(2), TX(14866)}), listed({TX(2), TX(14867)}), listed({TX(2), TX(14868)}), listed({TX(2), (truthy(get(get(x_105942, NM(208), SITE(171002)), NM(723), SITE(171003))) ? TX(14869) : TX(14870))})});
}
// then 159613
Value w18853(const Call& c) { (void)c;     Value x_106098 = c[0]; Value k_106099 = c[1]; 
return (equal(k_106099, TX(3044)) ? listed({listed({TX(345), TX(15050)}), listed({TX(2), TX(15506)}), listed({TX(2545), TX(15507), TX(14811)}), listed({TX(2), (truthy(get(get(x_106098, NM(208), SITE(171230)), NM(292), SITE(171231))) ? TX(15508) : (equal(get(get(get(x_106098, NM(78), SITE(171227)), NM(2064), SITE(171228)), NM(76), SITE(171229)), TX(3050)) ? TX(15509) : TX(15510)))}), listed({TX(2545), (truthy(get(get(x_106098, NM(208), SITE(171235)), NM(292), SITE(171236))) ? TX(15511) : (equal(get(get(get(x_106098, NM(78), SITE(171232)), NM(2064), SITE(171233)), NM(76), SITE(171234)), TX(3050)) ? TX(15512) : TX(15513))), TX(13890)}), listed({TX(2545), TX(14962), TX(15514)}), listed({TX(345), TX(366)}), listed({TX(2), TX(15515)})}) : (equal(k_106099, TX(2574)) ? listed({listed({TX(2545), TX(15516), TX(14811)}), listed({TX(2), TX(15517)})}) : (equal(k_106099, TX(8754)) ? listed({listed({TX(2545), TX(15518), TX(13890)})}) : listed({listed({TX(2545), TX(15519), TX(13890)}), listed({TX(2), TX(15520)})}))));
}
// The 160074
Value w18932(const Call& c) { Globals& G = *now_; (void)c;     Value i_106200 = c[0]; Value lent2_106201 = c[1]; 
return ({ const Value t261586 = ({ const bool t261584 = !truthy(lent2_106201); !t261584 ? Value(t261584) : ({ const Value t261583[] = {i_106200}; call(G.given_5096, undefined, t261583, uint32_t(1)); }); }); truthy(t261586) ? t261586 : add(TX(3022), ({ const Value t261585[] = {i_106200}; call(G.carName_5095, undefined, t261585, uint32_t(1)); })); });
}
// added 160226
Value w18959(const Call& c) { (void)c;     Value l_106242 = c[0]; 
return ({ const Value t261670 = ({ const Value t261665 = global(NM(51), SITE(171381)); ({ const Value t261666[] = {({ const Value t261668 = ({ const Value t261667 = l_106242; truthy(t261667) ? t261667 : Value(array()); }); ({ const Value t261669[] = {Value(function(w18960, "", 2, {}, 2)), Value(object())}; invoke(t261668, NM(475), SITE(171382), t261669, uint32_t(2)); }); })}; invoke(t261665, NM(52), SITE(171383), t261666, uint32_t(1)); }); }); ({ const Value t261671[] = {Value(function(w18961, "", 1, {}, 2))}; invoke(t261670, NM(53), SITE(171384), t261671, uint32_t(1)); }); });
}
// shiftPay 160357
Value w19004(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106340 = c[0]; 
return Value(({ double t261840 = G.SHIFT_5137; (t261840 + (5.0 * Jround((num(get(s2_106340, NM(65), SITE(171508))) * 0.3)))); }));
}
// function 160421
Value w19017(const Call& c) { (void)c;     Value x_106366 = c[0]; 
return Value(!looseEqual(x_106366, null));
}
// fuelBill 160517
Value w19049(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106416 = c[0]; Value car3_106417 = c[1]; Value km_106418 = c[2]; Value land2_106419 = c[3]; 
return Value(Jround(({ double t262013 = ((num(km_106418) * num(({ const Value t262011[] = {get(car3_106417, NM(148), SITE(171610))}; call(G.thirst2_5227, undefined, t262011, uint32_t(1)); }))) / 100.0); (t262013 * num(({ const Value t262012[] = {s2_106416, land2_106419}; call(G.fuelPrice_5226, undefined, t262012, uint32_t(2)); }))); })));
}
// rounds 160829
Value w19078(const Call& c) { (void)c;     Value s2_106458 = c[0]; Value t262078 = c[1]; if (t262078.undef()) t262078 = Value(8.0); Value n3_106459 = t262078; 
return made(SHAPE(2550), {TX(3260), n3_106459, glue({TX(15613), n3_106459, TX(15614)})});
}
// function 160916
Value w19157(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_106520 = c.fn->held_()[0];  Value c2_106521 = c[0]; 
return ({ const Value t262190 = ({ const Value t262187[] = {s2_106520, c2_106521}; call(G.fit2_5257, undefined, t262187, uint32_t(2)); }); !truthy(t262190) ? t262190 : ({ const Value t262188 = get(c2_106521, NM(1994), SITE(171773)); ({ const Value t262189[] = {Value(function(w19158, "", 1, {}, 2))}; invoke(t262188, NM(56), SITE(171774), t262189, uint32_t(1)); }); }); });
}
// inspect 161071
Value w19186(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106560 = c[0]; Value id_106561 = c[1]; Value who3_106562 = c[2]; 
(void)({ const Value t262267[] = {s2_106560}; call(G.free2_5266, undefined, t262267, uint32_t(1)); });
Value l_106563 = ({ const Value t262268 = get(s2_106560, NM(1795), SITE(171835)); ({ const Value t262269[] = {Value(function(w19187, "", 1, {id_106561}, 2))}; invoke(t262268, NM(386), SITE(171836), t262269, uint32_t(1)); }); }); double p_106564 = (equal(who3_106562, TX(2971)) ? 50.0 : 140.0);
(void)({ const Value t262270[] = {({ const Value t262271 = l_106563; !truthy(t262271) ? t262271 : Value(!truthy(get(l_106563, NM(2161), SITE(171837)))); }), TX(15673)}; call(G.need2_5265, undefined, t262270, uint32_t(2)); });
(void)({ const Value t262272[] = {s2_106560, Value(p_106564)}; call(G.cash_5268, undefined, t262272, uint32_t(2)); });
(void)f5339(s2_106560, Value((-p_106564)), TX(3018));
Value found2_106565 = Value(array()); Value wrong_106566 = get(element(G.HANDS_5123, who3_106562), NM(2836), SITE(171838));
for (Walk t262273(get(get(l_106563, NM(1075), SITE(171839)), NM(1994), SITE(171840))); t262273.next();) { Value x_106568 = t262273.now();
if (!truthy(({ const Value t262274[] = {s2_106560, wrong_106566}; call(G.hit_5085, undefined, t262274, uint32_t(2)); }))) {
{
(void)({ const bool t262275 = true; set(x_106568, NM(1958), Value(t262275), SITE(171841)); t262275; });
(void)({ const Value t262276 = found2_106565; ({ const Value t262277[] = {get(x_106568, NM(208), SITE(171842))}; invoke(t262276, NM(2), SITE(171843), t262277, uint32_t(1)); }); });
}
}
}
if (truthy(({ const bool t262279 = equal(who3_106562, TX(2971)); !t262279 ? Value(t262279) : ({ const Value t262278[] = {s2_106560, Value(0.15)}; call(G.hit_5085, undefined, t262278, uint32_t(2)); }); }))) {
(void)({ const Value t262281 = ({ const Value t262280[] = {s2_106560, listed({TX(3112), TX(2865), TX(2842)})}; call(G.pick4_5083, undefined, t262280, uint32_t(2)); }); set(l_106563, NM(1127), t262281, SITE(171844)); t262281; });
}
(void)({ const Value t262294 = made(SHAPE(2555), {who3_106562, found2_106565, Value(Jround(num(({ const Value t262282[] = {({ Value t262285 = get(get(l_106563, NM(1075), SITE(171845)), NM(1919), SITE(171846)); add(t262285, Value(({ double t262284 = (equal(who3_106562, TX(2971)) ? 10.0 : 2.0); (t262284 * num(({ const Value t262283[] = {s2_106560}; call(G.bell4_5082, undefined, t262283, uint32_t(1)); }))); }))); }), Value(5.0), Value(99.0)}; call(G.clamp31_5074, undefined, t262282, uint32_t(3)); })))), Value(Jround(num(({ const Value t262286[] = {({ Value t262289 = get(get(l_106563, NM(1075), SITE(171847)), NM(1926), SITE(171848)); add(t262289, Value(({ double t262288 = (equal(who3_106562, TX(2971)) ? 10.0 : 2.0); (t262288 * num(({ const Value t262287[] = {s2_106560}; call(G.bell4_5082, undefined, t262287, uint32_t(1)); }))); }))); }), Value(5.0), Value(99.0)}; call(G.clamp31_5074, undefined, t262286, uint32_t(3)); })))), Value(Jround(num(({ const Value t262290[] = {({ Value t262293 = get(get(l_106563, NM(1075), SITE(171849)), NM(2001), SITE(171850)); add(t262293, Value(({ double t262292 = (equal(who3_106562, TX(2971)) ? 8.0 : 2.0); (t262292 * num(({ const Value t262291[] = {s2_106560}; call(G.bell4_5082, undefined, t262291, uint32_t(1)); }))); }))); }), Value(5.0), Value(99.0)}; call(G.clamp31_5074, undefined, t262290, uint32_t(3)); }))))}); set(l_106563, NM(2161), t262294, SITE(171851)); t262294; });
return undefined;
}
// buy 161107
Value w19193(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106582 = c[0]; Value id_106583 = c[1]; 
(void)({ const Value t262339[] = {s2_106582}; call(G.free2_5266, undefined, t262339, uint32_t(1)); });
Value l_106584 = ({ const Value t262340 = get(s2_106582, NM(1795), SITE(171890)); ({ const Value t262341[] = {Value(function(w19194, "", 1, {id_106583}, 2))}; invoke(t262340, NM(386), SITE(171891), t262341, uint32_t(1)); }); });
(void)({ const Value t262342[] = {l_106584, TX(15671)}; call(G.need2_5265, undefined, t262342, uint32_t(2)); });
(void)({ const Value t262343[] = {Value(less(lengthOf(get(s2_106582, NM(1434), SITE(171892)), SITE(171893)), Value(4.0), 0)), TX(15679)}; call(G.need2_5265, undefined, t262343, uint32_t(2)); });
(void)({ const Value t262344[] = {s2_106582, get(l_106584, NM(551), SITE(171894))}; call(G.cash_5268, undefined, t262344, uint32_t(2)); });
(void)f5339(s2_106582, Value((-num(get(l_106584, NM(551), SITE(171895))))), TX(3332));
Value car3_106585 = get(l_106584, NM(1075), SITE(171896));
for (Walk t262345(get(l_106584, NM(1978), SITE(171897))); t262345.next();) { Value f3_106587 = t262345.now();
{
Value x_106588 = ({ const Value t262346 = get(car3_106585, NM(1994), SITE(171898)); ({ const Value t262347[] = {Value(function(w19195, "", 1, {f3_106587}, 2))}; invoke(t262346, NM(386), SITE(171899), t262347, uint32_t(1)); }); });
if (truthy(x_106588)) {
(void)({ const bool t262348 = true; set(x_106588, NM(1978), Value(t262348), SITE(171900)); t262348; });
}
}
}
(void)({ const Value t262349 = get(l_106584, NM(551), SITE(171901)); set(car3_106585, NM(2015), t262349, SITE(171902)); t262349; });
(void)({ const Value t262350 = get(s2_106582, NM(1434), SITE(171903)); ({ const Value t262351[] = {car3_106585}; invoke(t262350, NM(2), SITE(171904), t262351, uint32_t(1)); }); });
(void)({ const Value t262354 = ({ const Value t262352 = get(s2_106582, NM(1795), SITE(171905)); ({ const Value t262353[] = {Value(function(w19196, "", 1, {l_106584}, 2))}; invoke(t262352, NM(53), SITE(171906), t262353, uint32_t(1)); }); }); set(s2_106582, NM(1795), t262354, SITE(171907)); t262354; });
(void)({ Value t262357 = get(s2_106582, NM(2008), SITE(171910)); ({ const Value t262356 = add(({ const Value t262355 = get(get(s2_106582, NM(2008), SITE(171908)), NM(2200), SITE(171909)); truthy(t262355) ? t262355 : Value(0.0); }), Value(1.0)); set(t262357, NM(2200), t262356, SITE(171911)); t262356; }); });
(void)({ const Value t262358[] = {s2_106582, ({ const Value t262359[] = {s2_106582, TX(4667), listed({glue({TX(15680), ({ const Value t262360[] = {get(car3_106585, NM(148), SITE(171912))}; call(G.a_5107, undefined, t262360, uint32_t(1)); }), TX(3207), ({ const Value t262361[] = {get(l_106584, NM(551), SITE(171913))}; call(G.money_5078, undefined, t262361, uint32_t(1)); }), TX(2849), (truthy(({ const Value t262363 = get(l_106584, NM(1978), SITE(171915)); ({ const Value t262364[] = {Value(function(w19197, "", 1, {}, 2))}; invoke(t262363, NM(56), SITE(171916), t262364, uint32_t(1)); }); })) ? TX(15681) : ({ const Value t262362[] = {get(car3_106585, NM(148), SITE(171914)), TX(15682), TX(15683)}; call(G.by2_5106, undefined, t262362, uint32_t(3)); }))}), glue({({ const Value t262365[] = {get(l_106584, NM(551), SITE(171917))}; call(G.money_5078, undefined, t262365, uint32_t(1)); }), TX(15684), ({ const Value t262366[] = {get(car3_106585, NM(148), SITE(171918))}; call(G.a_5107, undefined, t262366, uint32_t(1)); }), TX(2888)}), glue({({ const Value t262367[] = {({ const Value t262368[] = {get(car3_106585, NM(148), SITE(171919))}; call(G.a_5107, undefined, t262368, uint32_t(1)); })}; call(G.cap3_5152, undefined, t262367, uint32_t(1)); }), TX(15685), ({ const Value t262369[] = {get(l_106584, NM(551), SITE(171920))}; call(G.money_5078, undefined, t262369, uint32_t(1)); }), TX(15686), (truthy(get(l_106584, NM(2161), SITE(171921))) ? TX(15687) : TX(15688))})})}; call(G.say3_5087, undefined, t262359, uint32_t(3)); })}; call(G.note_5155, undefined, t262358, uint32_t(2)); });
return undefined;
}
// function 161551
Value w19244(const Call& c) { (void)c;   const Value c2_106747 = c.fn->held_()[0];  Value g_106751 = c[0]; 
return Value(({ Value t263217 = get(g_106751, NM(1075), SITE(172515)); !equal(t263217, get(c2_106747, NM(50), SITE(172516))); }));
}
// function 161959
Value w19301(const Call& c) { Globals& G = *now_; (void)c;     Value i_106878 = c[0]; 
return element(G.T4_5094, i_106878);
}
// partsText 161996
Value w19305(const Call& c) { Globals& G = *now_; (void)c;     Value l_106885 = c[0]; 
return (less(lengthOf(l_106885, SITE(172798)), Value(1.0), 1) ? ({ const Value t263525[] = {({ const Value t263528 = ({ const Value t263526 = l_106885; ({ const Value t263527[] = {Value(function(w19306, "", 1, {}, 2))}; invoke(t263526, NM(16), SITE(172796), t263527, uint32_t(1)); }); }); ({ const Value t263529[] = {TX(64)}; invoke(t263528, NM(17), SITE(172797), t263529, uint32_t(1)); }); })}; call(G.cap3_5152, undefined, t263525, uint32_t(1)); }) : TX(2));
}
// function 163063
Value w19388(const Call& c) { (void)c;     Value x_107083 = c[0]; 
return element(get(x_107083, NM(2033), SITE(173602)), 0.0);
}
// function 163092
Value w19424(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_107121 = c.fn->held_()[0]; const Value c2_107124 = c.fn->held_()[1];  Value x_107142 = c[0]; 
return ({ const Value t264705[] = {s2_107121, c2_107124, x_107142, Value(false)}; call(G.spell2_5222, undefined, t264705, uint32_t(4)); });
}
// open 163238
Value w19514(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_107290 = c[0]; 
const Value t265112 = get(self, NM(3637), SITE(174423)); needObject(t265112); Value S37_107291 = get(t265112, NM(769), SITE(174424)); Value keepWear2_107292 = get(t265112, NM(4025), SITE(174425)); Value host4_107293 = get(t265112, NM(2269), SITE(174426));
(void)call(keepWear2_107292, undefined, nullptr, uint32_t(0));
(void)({ const Value t265113 = self; invoke(t265113, NM(2183), SITE(174427), nullptr, uint32_t(0)); });
(void)({ const Value t265114 = made(SHAPE(2635), {get(S37_107291, NM(148), SITE(174428)), get(S37_107291, NM(1161), SITE(174429)), get(S37_107291, NM(1377), SITE(174430)), get(S37_107291, NM(2398), SITE(174431)), get(S37_107291, NM(454), SITE(174432)), get(S37_107291, NM(1804), SITE(174433))}); set(self, NM(1419), t265114, SITE(174434)); t265114; });
(void)({ const Value t265116 = ({ Obj* t265115 = object(6); t265115->put(NM(4026), Value(0.0)); t265115->put(NM(2150), Value(0.0)); t265115->put(NM(2149), Value(0.0)); t265115->put(NM(1347), Value(0.0)); t265115->put(NM(153), Value(0.0)); copyInto(t265115, o_107290); Value{t265115}; }); set(S37_107291, NM(1849), t265116, SITE(174435)); t265116; });
(void)({ const Value t265117 = get(get(o_107290, NM(1075), SITE(174436)), NM(148), SITE(174437)); set(S37_107291, NM(148), t265117, SITE(174438)); t265117; });
(void)({ const Value t265118 = ({ 0.0; undefined; }); set(S37_107291, NM(2392), t265118, SITE(174439)); t265118; });
(void)({ const Value t265119 = host4_107293; ({ const Value t265120[] = {TX(2759), made(SHAPE(67), {Value(false)})}; invoke(t265119, NM(2389), SITE(174440), t265120, uint32_t(2)); }); });
return undefined;
}
// function 164645
Value w19662(const Call& c) { (void)c;     Value c2_107698 = c[0]; 
if (truthy(get(get(c2_107698, NM(78), SITE(175779)), NM(4047), SITE(175780)))) {
return undefined;
}
(void)({ const Value t266294 = c2_107698; ({ const Value t266295[] = {TX(1260), Value(function(w19663, "", 1, {c2_107698}, 2))}; invoke(t266294, NM(2288), SITE(175781), t266295, uint32_t(2)); }); });
return undefined;
}
// plan 164816
Value w19719(const Call& c) { Globals& G = *now_; (void)c;      
return G.plan6_7466;
}
// kettle 165078
Value w19751(const Call& c) { (void)c;     Value p_107837 = c[0]; Value t_107838 = c[1]; Value boil_107839 = c[2]; 
double j_107840 = (truthy(boil_107839) ? (std::sin((num(t_107838) * 60.0)) * 0.004) : 0.0);
(void)({ const Value t266579 = p_107837; ({ const Value t266580[] = {Value(j_107840), Value(0.0), Value(function(w19752, "", 1, {}, 2))}; invoke(t266579, NM(463), SITE(176007), t266580, uint32_t(3)); }); });
{ double n3_107842 = 0.0;
for (; ({ double t266582 = n3_107842; (t266582 < (truthy(boil_107839) ? 5.0 : 2.0)); }); (n3_107842 = (n3_107842 + 1.0))) {
{
Value u_107843 = ({ double t266583 = (truthy(boil_107839) ? 0.9 : 0.28); double t266584 = n3_107842; f62(t_107838, t266583, t266584, Value((truthy(boil_107839) ? 5.0 : 2.0)), undefined); });
(void)({ const Value t266585 = p_107837; ({ const Value t266586[] = {Value(({ double t266588 = (0.3 + (num(u_107843) * (truthy(boil_107839) ? 0.3 : 0.06))); (t266588 + (0.02 * std::sin(({ double t266587 = (num(t_107838) * 2.0); (t266587 + n3_107842); })))); })), Value((0.16 + (num(u_107843) * 0.42))), Value((0.025 + (num(u_107843) * 0.09))), listed({Value(236.0), Value(238.0), Value(234.0)}), Value(({ double t266589 = (truthy(boil_107839) ? 0.5 : 0.22); (t266589 * std::sin((num(u_107843) * M_PI))); }))}; invoke(t266585, NM(245), SITE(176008), t266586, uint32_t(5)); }); });
}
} }
return undefined;
}
// function 165421
Value w19771(const Call& c) { Globals& G = *now_; (void)c;   const Value P16_107903 = c.fn->held_()[0];  Value p2_107904 = c[0]; 
(void)({ const Value t266776[] = {p2_107904, get(P16_107903, NM(367), SITE(176105)), Value(G.PARK2_5434), Value(0.0)}; call(G.posts2_5460, undefined, t266776, uint32_t(4)); });
(void)({ const Value t266777 = p2_107904; ({ const Value t266778[] = {Value((-num(get(P16_107903, NM(367), SITE(176106))))), Value(({ double t266779 = G.PARK2_5434; (t266779 - G.DECK3_5432); })), Value((2.0 * num(get(P16_107903, NM(367), SITE(176107))))), Value(G.DECK3_5432), TX(16552)}; invoke(t266777, NM(165), SITE(176108), t266778, uint32_t(5)); }); });
(void)({ const Value t266780 = p2_107904; ({ const Value t266781[] = {Value(0.0), Value(G.PARK2_5434), Value(function(w19772, "", 1, {}, 2))}; invoke(t266780, NM(463), SITE(176109), t266781, uint32_t(3)); }); });
return undefined;
}
// at 167510
Value w20099(const Call& c) { (void)c;   const Value h4_108641 = c.fn->held_()[0]; const Value g_108640 = c.fn->held_()[1];  Value t_108643 = c[0]; 
return made(SHAPE(2671), {({ const Value t268822 = h4_108641; ({ const Value t268823[] = {t_108643}; invoke(t268822, NM(54), SITE(177647), t268823, uint32_t(1)); }); }), listed({({ const Value t268824 = g_108640; ({ const Value t268825[] = {t_108643}; invoke(t268824, NM(54), SITE(177648), t268825, uint32_t(1)); }); })})});
}
// function 167968
Value w20172(const Call& c) { (void)c;     Value p3_108834 = c[0]; 
(void)({ const Value t269394 = p3_108834; ({ const Value t269395[] = {TX(16865), TX(4320)}; invoke(t269394, NM(253), SITE(177988), t269395, uint32_t(2)); }); });
(void)({ const Value t269396 = p3_108834; ({ const Value t269397[] = {Value((-0.16)), Value(0.4), Value(0.13), Value(0.07), TX(16866), Value(0.0)}; invoke(t269396, NM(252), SITE(177989), t269397, uint32_t(6)); }); });
(void)({ const Value t269398 = p3_108834; ({ const Value t269399[] = {TX(16867), TX(4320)}; invoke(t269398, NM(253), SITE(177990), t269399, uint32_t(2)); }); });
(void)({ const Value t269400 = p3_108834; ({ const Value t269401[] = {Value(0.5), Value(0.53), Value(0.012), TX(1813), Value(0.0)}; invoke(t269400, NM(150), SITE(177991), t269401, uint32_t(5)); }); });
return undefined;
}
// function 169656
Value w20311(const Call& c) { Globals& G = *now_; (void)c;     Value c2_109197 = c[0]; 
const Value t270063 = c2_109197; needObject(t270063); Value P16_109198 = get(t270063, NM(797), SITE(178403)); Value x02_109199 = add(get(P16_109198, NM(165), SITE(178404)), Value(0.72)); Value x12_109200 = add(get(P16_109198, NM(165), SITE(178405)), Value(1.12)); Value w_109201 = ({ const Value t270064[] = {TX(2971), get(P16_109198, NM(481), SITE(178406))}; construct(G.Way2_5403, t270064, uint32_t(2)); });
(void)({ const Value t270075 = ({ const Value t270073 = ({ const Value t270071 = ({ const Value t270069 = ({ const Value t270067 = ({ const Value t270065 = w_109201; ({ const Value t270066[] = {TX(88), Value(3.0)}; invoke(t270065, NM(1069), SITE(178407), t270066, uint32_t(2)); }); }); ({ const Value t270068[] = {add(get(P16_109198, NM(165), SITE(178408)), Value(0.1))}; invoke(t270067, NM(1065), SITE(178409), t270068, uint32_t(1)); }); }); ({ const Value t270070[] = {Value(1.0)}; invoke(t270069, NM(804), SITE(178410), t270070, uint32_t(1)); }); }); ({ const Value t270072[] = {TX(1103), Value(2.6)}; invoke(t270071, NM(1069), SITE(178411), t270072, uint32_t(2)); }); }); ({ const Value t270074[] = {get(P16_109198, NM(481), SITE(178412))}; invoke(t270073, NM(1065), SITE(178413), t270074, uint32_t(1)); }); }); invoke(t270075, NM(76), SITE(178414), nullptr, uint32_t(0)); });
return made(SHAPE(2660), {add(get(w_109201, NM(160), SITE(178415)), Value(0.5)), listed({listed({Value(4.2), TX(2971), TX(858)})}), listed({listed({Value(5.2), TX(1494), Value(0.0), Value(0.85)})}), Value(function(w20312, "at", 1, {w_109201, x02_109199, x12_109200}, 0))});
}
// function 171144
Value w20570(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value s2_109847 = c.fn->held_()[0];  Value p2_109912 = c[0]; 
return f5679(p2_109912, get(self, NM(160), SITE(180668)), s2_109847);
}
// make6 171198
Value w20575(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value w_109933 = c.fn->held_()[0]; const Value d_109935 = c.fn->held_()[1]; const Value h4_109934 = c.fn->held_()[2]; const Value s2_109939 = c.fn->held_()[3];  Value z2_109944 = c[0]; Value ox2_109945 = c[1]; Value oy2_109946 = c[2]; 
Value c2_109947 = ((!equal(Value(kindOf(globalOr(NM(1950)))), TX(0)) && !truthy(get(self, NM(2731), SITE(180726)))) ? ({ const Value t272542[] = {Value(Jround((num(w_109933) * num(d_109935)))), Value(Jround((num(h4_109934) * num(d_109935))))}; construct(global(NM(1950), SITE(180721)), t272542, uint32_t(2)); }) : ({ const Value t272543 = global(NM(51), SITE(180722)); ({ const Value t272544[] = {({ const Value t272545 = global(NM(5), SITE(180723)); ({ const Value t272546[] = {TX(19)}; invoke(t272545, NM(41), SITE(180724), t272546, uint32_t(1)); }); }), made(SHAPE(658), {Value(Jround((num(w_109933) * num(d_109935)))), Value(Jround((num(h4_109934) * num(d_109935))))})}; invoke(t272543, NM(459), SITE(180725), t272544, uint32_t(2)); }); })); Value b_109948 = ({ const Value t272547 = c2_109947; ({ const Value t272548[] = {TX(20)}; invoke(t272547, NM(43), SITE(180727), t272548, uint32_t(1)); }); });
(void)({ const Value t272549 = b_109948; ({ const Value t272550[] = {Value((num(d_109935) * num(z2_109944))), Value(0.0), Value(0.0), Value((num(d_109935) * num(z2_109944))), Value((num(d_109935) * num(ox2_109945))), Value((num(d_109935) * num(oy2_109946)))}; invoke(t272549, NM(572), SITE(180728), t272550, uint32_t(6)); }); });
if (truthy(get(s2_109939, NM(2251), SITE(180729)))) {
(void)({ const Value t272551[] = {b_109948}; call(G.readable_5696, undefined, t272551, uint32_t(1)); });
}
Value was_109949 = get(G.Pen2_1783, NM(146), SITE(180730));
(void)({ const Value t272552 = z2_109944; set(G.Pen2_1783, NM(146), t272552, SITE(180731)); t272552; });
if (truthy(({ Value t272553 = G.PLACE5_5603; element(t272553, get(self, NM(451), SITE(180732))); }))) {
(void)({ const Value t272555 = ({ Value t272554 = G.PLACE5_5603; element(t272554, get(self, NM(451), SITE(180733))); }); ({ const Value t272556[] = {b_109948, get(self, NM(565), SITE(180734)), get(self, NM(479), SITE(180735)), s2_109939, self}; invoke(t272555, NM(557), SITE(180736), t272556, uint32_t(5)); }); });
} else {
if (equal(get(self, NM(451), SITE(180737)), TX(2971))) {
(void)({ Value t272557 = get(self, NM(565), SITE(180738)); f5602(b_109948, t272557, get(self, NM(479), SITE(180739)), s2_109939); });
} else {
(void)({ Value t272558 = get(self, NM(565), SITE(180740)); Value t272559 = get(self, NM(479), SITE(180741)); f5666(b_109948, t272558, t272559, s2_109939, get(self, NM(1623), SITE(180742))); });
}
}
(void)({ const Value t272560 = was_109949; set(G.Pen2_1783, NM(146), t272560, SITE(180743)); t272560; });
return c2_109947;
}
// label 171452
Value w20638(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
bool run9_110105 = !!truthy(get(get(self, NM(393), SITE(181176)), NM(367), SITE(181177)));
(void)({ const Value t273018 = get(get(self, NM(84), SITE(181178)), NM(18), SITE(181179)); ({ const Value t273019[] = {TX(17011), Value(run9_110105)}; invoke(t273018, NM(19), SITE(181180), t273019, uint32_t(2)); }); });
(void)({ const Value t273020 = get(self, NM(4112), SITE(181181)); ({ const Value t273021[] = {TX(69), (run9_110105 ? TX(17012) : glue({({ const Value t273023 = ({ Value t273022 = G.ROOM12_5691; element(t273022, get(get(self, NM(393), SITE(181182)), NM(451), SITE(181183))); }); truthy(t273023) ? t273023 : TX(17013); }), TX(17014)}))}; invoke(t273020, NM(90), SITE(181184), t273021, uint32_t(2)); }); });
return undefined;
}
// function 171666
Value w20674(const Call& c) { (void)c;   const Value t_110182 = c.fn->held_()[0]; const Value kick_110183 = c.fn->held_()[1];  Value p3_110204 = c[0]; 
(void)({ const Value t273222 = p3_110204; ({ const Value t273223[] = {TX(17040), TX(4256)}; invoke(t273222, NM(253), SITE(181368), t273223, uint32_t(2)); }); });
(void)({ const Value t273224 = p3_110204; ({ const Value t273225[] = {TX(17041), TX(1734)}; invoke(t273224, NM(253), SITE(181369), t273225, uint32_t(2)); }); });
(void)({ const Value t273226 = p3_110204; ({ const Value t273227[] = {listed({listed({Value(0.62), Value(0.26)}), listed({Value(0.78), Value(0.44)})}), TX(552), Value(0.02)}; invoke(t273226, NM(210), SITE(181370), t273227, uint32_t(3)); }); });
if ((less(t_110182, kick_110183, 1) && less(t_110182, add(kick_110183, Value(3.4)), 0))) {
{ double n3_110205 = 0.0;
for (; (n3_110205 < 3.0); (n3_110205 = (n3_110205 + 1.0))) {
(void)({ const Value t273229 = p3_110204; ({ const Value t273230[] = {Value(0.4), Value(0.42), Value((0.08 + (n3_110205 * 0.07))), Value(0.2), Value(1.5), glue({TX(17042), Value((0.8 - (n3_110205 * 0.2))), TX(22)}), Value(0.018)}; invoke(t273229, NM(202), SITE(181371), t273230, uint32_t(7)); }); });
} }
}
return undefined;
}
// sky 172272
Value w20769(const Call& c) { Globals& G = *now_; (void)c;     Value p_110429 = c[0]; Value b_110430 = c[1]; 
return ({ const Value t273752 = p_110429; ({ const Value t273753[] = {element(b_110430, 0.0), Value(G.DEEP6_5766), Value(({ Value t273754 = element(b_110430, 1.0); (num(t273754) - num(element(b_110430, 0.0))); })), Value(({ double t273755 = G.HIGH9_5765; (t273755 - G.DEEP6_5766); })), ({ const Value t273756 = p_110429; ({ const Value t273757[] = {Value(0.0), Value(0.0), Value(0.0), Value(G.HIGH9_5765), listed({Value(0.0), TX(17085)}), listed({Value(0.5), TX(17086)}), listed({Value(1.0), TX(17087)})}; invoke(t273756, NM(271), SITE(181787), t273757, uint32_t(7)); }); }), Value(0.0)}; invoke(t273752, NM(165), SITE(181788), t273753, uint32_t(6)); }); });
}
// function 173308
Value w20897(const Call& c) { (void)c; const Value self = c.fn->held_()[6];  const Value L3_110947 = c.fn->held_()[0]; const bool low9_110939 = truthy(c.fn->held_()[1]); const double l_110943 = num(c.fn->held_()[2]); const double col_110946 = num(c.fn->held_()[3]); const Value h4_110937 = c.fn->held_()[4]; const double foot8_110948 = num(c.fn->held_()[5]);  Value id_110958 = c[0]; Value i_110959 = c[1]; 
Value s2_110960 = get(element(get(self, NM(4112), SITE(182797)), id_110958), NM(22), SITE(182798)); double y02_110961 = (num(get(L3_110947, NM(13), SITE(182799))) - (low9_110939 ? 2.0 : 8.0));
(void)({ const Value t275249 = global(NM(51), SITE(182800)); ({ const Value t275250[] = {s2_110960, made(SHAPE(2793), {add(Value(((l_110943 + (num(i_110959) * col_110946)) + 3.0)), TX(8)), add(Value((col_110946 - 6.0)), TX(8)), add(Value(y02_110961), TX(8)), add(Value((((num(h4_110937) - foot8_110948) - y02_110961) - 2.0)), TX(8))})}; invoke(t275249, NM(459), SITE(182801), t275250, uint32_t(2)); }); });
return undefined;
}
// function 173928
Value w20984(const Call& c) { (void)c;     Value a2_111414 = c[0]; Value q2_111415 = c[1]; 
return add(a2_111414, element(q2_111415, 1.0));
}
// function 174608
Value w21068(const Call& c) { (void)c;   const Value on13_111718 = c.fn->held_()[0];  Value p2_111744 = c[0]; 
(void)({ const Value t277206 = p2_111744; ({ const Value t277207[] = {Value(4.7), Value(0.83), Value(0.62), Value(0.76), TX(17119), Value(0.0)}; invoke(t277206, NM(165), SITE(184290), t277207, uint32_t(6)); }); });
if (less(on13_111718, Value(0.02), 1)) {
(void)({ const Value t277208 = p2_111744; ({ const Value t277209[] = {on13_111718, Value(function(w21069, "", 1, {}, 2))}; invoke(t277208, NM(1129), SITE(184291), t277209, uint32_t(2)); }); });
}
return undefined;
}
// back 175164
Value w21139(const Call& c) { Globals& G = *now_; (void)c;     Value p_112060 = c[0]; 
for (Walk t277915(listed({Value(1.35), Value(3.05)})); t277915.next();) { Value a2_112061 = t277915.now();
(void)({ const Value t277916 = p_112060; ({ const Value t277917[] = {a2_112061, Value(0.0), Value(0.09), Value(1.7), TX(3919)}; invoke(t277916, NM(165), SITE(184618), t277917, uint32_t(5)); }); });
}
(void)({ const Value t277918 = p_112060; ({ const Value t277919[] = {Value(1.2), Value(0.82), Value(2.1), Value(0.86), TX(3816), G.INK21_5887, Value(0.02)}; invoke(t277918, NM(165), SITE(184619), t277919, uint32_t(7)); }); });
(void)({ const Value t277920 = p_112060; ({ const Value t277921[] = {Value(1.27), Value(0.89), Value(1.96), Value(0.72), TX(17594), G.INK21_5887, Value(0.01)}; invoke(t277920, NM(165), SITE(184620), t277921, uint32_t(7)); }); });
for (Walk t277922(listed({listed({Value(1.34), Value(1.24), Value(0.3), Value(0.22), TX(1841), Value(0.05)}), listed({Value(1.74), Value(1.3), Value(0.24), Value(0.3), TX(4309), Value((-0.04))}), listed({Value(2.75), Value(1.28), Value(0.34), Value(0.22), TX(17595), Value(0.03)}), listed({Value(1.38), Value(0.94), Value(0.42), Value(0.22), TX(17596), Value((-0.02))}), listed({Value(2.72), Value(0.95), Value(0.28), Value(0.28), TX(1841), Value((-0.05))})})); t277922.next();) { const Value t277923 = listOf(t277922.now()); Value a2_112062 = element(t277923, 0.0); Value y_112063 = element(t277923, 1.0); Value w_112064 = element(t277923, 2.0); Value h4_112065 = element(t277923, 3.0); Value c2_112066 = element(t277923, 4.0); Value r_112067 = element(t277923, 5.0);
(void)({ const Value t277924 = p_112060; ({ const Value t277925[] = {a2_112062, y_112063, Value(function(w21140, "", 1, {w_112064, h4_112065, c2_112066}, 2)), r_112067}; invoke(t277924, NM(463), SITE(184621), t277925, uint32_t(4)); }); });
}
return undefined;
}
// live 175197
Value w21148(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_112077 = c.fn->held_()[0];  Value p_112078 = c[0]; Value t_112079 = c[1]; 
if (!truthy(get(q2_112077, NM(1800), SITE(184633)))) {
(void)({ const Value t277959[] = {p_112078, get(q2_112077, NM(997), SITE(184634)), Value(6.6), Value(1.0)}; call(G.auto_5901, undefined, t277959, uint32_t(4)); });
}
(void)({ const Value t277960[] = {p_112078, Value(1.9), ({ const Value t277961 = get(q2_112077, NM(50), SITE(184635)); truthy(t277961) ? t277961 : TX(15284); }), made(SHAPE(1088), {t_112079, TX(85)})}; call(G.man2_5897, undefined, t277960, uint32_t(4)); });
(void)({ const Value t277962[] = {p_112078, Value(3.1), TX(2967), made(SHAPE(2816), {add(t_112079, Value(2.0)), Value((-1.0)), TX(1015), TX(966), TX(4157)})}; call(G.man2_5897, undefined, t277962, uint32_t(4)); });
return undefined;
}
// function 175229
Value w21155(const Call& c) { (void)c;   const Value q2_112080 = c.fn->held_()[0];  Value p3_112091 = c[0]; 
return ({ Value t277998 = get(get(q2_112080, NM(997), SITE(184650)), NM(148), SITE(184651)); f1864(p3_112091, t277998, made(SHAPE(894), {Value(1.0)})); });
}
// heardpump 175237
Value w21157(const Call& c) { Globals& G = *now_; (void)c;     Value q2_112093 = c[0]; 
return made(SHAPE(2820), {Value(10.6), Value(7.6), listed({Value(150.0), Value(146.0), Value(158.0)}), G.UNDER5_5914, listed({listed({Value(0.4), TX(14262), Value((-5.0)), Value(0.3)}), listed({Value(1.0), TX(14263), Value((-6.0)), Value(0.3)}), listed({Value(5.6), TX(14264), Value((-5.0)), Value(0.3)}), listed({Value(3.0), TX(4807), Value((-13.0)), Value(0.9), Value(0.6)})}), Value(function(w21158, "back", 3, {q2_112093}, 2)), Value(function(w21159, "live", 2, {q2_112093}, 2))});
}
// function 175856
Value w21261(const Call& c) { Globals& G = *now_; (void)c;     Value p2_112372 = c[0]; 
(void)({ const Value t278799 = p2_112372; ({ const Value t278800[] = {Value((-0.03)), Value(0.0), Value(0.06), Value(0.1), TX(17706), G.INK21_5887, Value(0.01)}; invoke(t278799, NM(165), SITE(184950), t278800, uint32_t(7)); }); });
(void)({ const Value t278801 = p2_112372; ({ const Value t278802[] = {Value((-0.03)), Value(0.09), Value(0.06), Value(0.03), TX(4246), G.INK21_5887, Value(0.008)}; invoke(t278801, NM(165), SITE(184951), t278802, uint32_t(7)); }); });
return undefined;
}
// function 176897
Value w21406(const Call& c) { Globals& G = *now_; (void)c;   const Value post2_112851 = c.fn->held_()[0]; const Value q2_112850 = c.fn->held_()[1]; const Value d_112853 = c.fn->held_()[2];  Value p2_112854 = c[0]; 
(void)({ const Value t279935 = p2_112854; ({ const Value t279936[] = {Value(0.0), Value(0.0), Value(0.26), Value(0.36), TX(17826), G.INK22_5942, Value(0.002), Value(0.0015)}; invoke(t279935, NM(165), SITE(185568), t279936, uint32_t(8)); }); });
(void)({ const Value t279937[] = {p2_112854, TX(17889), Value(0.03), Value(0.31), Value(0.03), TX(5681)}; call(G.hand5_5986, undefined, t279937, uint32_t(6)); });
(void)({ const Value t279938[] = {p2_112854, TX(1017), Value(0.03), Value(0.265), Value(0.03), TX(5681)}; call(G.hand5_5986, undefined, t279938, uint32_t(6)); });
(void)({ const Value t279939[] = {p2_112854, TX(17890), Value(0.03), Value(0.22), Value(0.03), TX(5681)}; call(G.hand5_5986, undefined, t279939, uint32_t(6)); });
(void)({ const Value t279940[] = {p2_112854, TX(17891), Value(0.03), Value(0.175), Value(0.03), TX(5681)}; call(G.hand5_5986, undefined, t279940, uint32_t(6)); });
if (truthy(post2_112851)) {
(void)({ const Value t279941 = p2_112854; ({ const Value t279942[] = {listed({listed({Value(0.025), Value(0.182)}), listed({Value(0.17), Value(0.19)})}), TX(5681), Value(0.002)}; invoke(t279941, NM(210), SITE(185569), t279942, uint32_t(3)); }); });
}
if (equal(get(q2_112850, NM(1066), SITE(185570)), TX(3051))) {
(void)({ const Value t279943 = p2_112854; ({ const Value t279944[] = {listed({listed({Value(0.025), Value(0.318)}), listed({Value(0.1), Value(0.324)})}), TX(3907), Value(0.0025)}; invoke(t279943, NM(210), SITE(185571), t279944, uint32_t(3)); }); });
}
Value n3_112855 = ({ Value t279946 = made(SHAPE(2527), {TX(15019), TX(15021), TX(17892)}); element(t279946, ({ const Value t279945 = get(q2_112850, NM(1066), SITE(185572)); truthy(t279945) ? t279945 : get(d_112853, NM(3990), SITE(185573)); })); });
if (truthy(n3_112855)) {
(void)({ const Value t279947[] = {p2_112854, n3_112855, Value(0.03), Value(0.115), Value(0.036), TX(3907)}; call(G.hand5_5986, undefined, t279947, uint32_t(6)); });
}
(void)({ const Value t279948[] = {p2_112854, Value(0.13), Value(0.345), TX(687)}; call(G.magnet_5987, undefined, t279948, uint32_t(4)); });
return undefined;
}
// live 177310
Value w21480(const Call& c) { Globals& G = *now_; (void)c;     Value p_113011 = c[0]; Value t_113012 = c[1]; Value q3_113013 = c[2]; 
(void)({ const Value t280501[] = {p_113011, G.BERTS_5982, Value(2.9), Value(1.0), listed({listed({Value(1.14), TX(14604), made(SHAPE(2824), {t_113012, TX(968), made(SHAPE(2883), {Value(0.47), listed({Value(0.26), Value(((-0.3) + (0.02 * num(({ const Value t280502[] = {Value((num(t_113012) * 6.0))}; call(G.sin11_5945, undefined, t280502, uint32_t(1)); })))))}), listed({Value(0.24), Value(((-0.28) + (0.02 * num(({ const Value t280503[] = {Value((num(t_113012) * 6.0))}; call(G.cos10_5946, undefined, t280503, uint32_t(1)); })))))})})})}), listed({Value(0.8), TX(2544), ({ Obj* t280504 = object(2); t280504->put(NM(160), t_113012); copyInto(t280504, (truthy(({ const Value t280505 = q3_113013; ({ const Value t280506[] = {TX(2544), t_113012}; invoke(t280505, NM(2359), SITE(185796), t280506, uint32_t(2)); }); })) ? made(SHAPE(578), {TX(1359)}) : made(SHAPE(1684), {TX(1358), TX(966)}))); Value{t280504}; })})}), made(SHAPE(579), {Value(1.0)})}; call(G.inside11_5970, undefined, t280501, uint32_t(6)); });
return undefined;
}
// live 177486
Value w21511(const Call& c) { Globals& G = *now_; (void)c;     Value p_113085 = c[0]; Value t_113086 = c[1]; Value q3_113087 = c[2]; 
Value a2_113088 = ({ const Value t280737 = q3_113087; ({ const Value t280738[] = {p_113085, t_113086, TX(15373), Value(2.95), made(SHAPE(2894), {TX(1269), TX(85), Value(1.0), (equal(get(q3_113087, NM(1066), SITE(185891)), TX(15406)) ? TX(1034) : Value(0.0)), TX(17920)})}; invoke(t280737, NM(2057), SITE(185892), t280738, uint32_t(5)); }); }); double roll4_113089 = 0.0;
if (!equal(a2_113088, null)) {
{
(void)({ const Value t280739 = p_113085; ({ const Value t280740[] = {listed({listed({add(a2_113088, Value(0.3)), Value(0.95)}), listed({add(a2_113088, Value(0.62)), Value(0.16)})}), TX(1740), Value(0.025)}; invoke(t280739, NM(290), SITE(185893), t280740, uint32_t(3)); }); });
(void)({ const Value t280741 = p_113085; ({ const Value t280742[] = {add(a2_113088, Value(0.64)), Value(0.16), Value(0.16), Value(0.0), TX(18041), Value(0.03)}; invoke(t280741, NM(150), SITE(185894), t280742, uint32_t(6)); }); });
{ double i_113090 = 0.0;
for (; (i_113090 < 4.0); (i_113090 = (i_113090 + 1.0))) {
(void)({ const Value t280744 = p_113085; ({ const Value t280745[] = {listed({listed({({ Value t280747 = add(a2_113088, Value(0.64)); add(t280747, Value((num(({ const Value t280746[] = {Value(((i_113090 * 0.785) + roll4_113089))}; call(G.cos10_5946, undefined, t280746, uint32_t(1)); })) * 0.15))); }), Value((0.16 + (num(({ const Value t280748[] = {Value(((i_113090 * 0.785) + roll4_113089))}; call(G.sin11_5945, undefined, t280748, uint32_t(1)); })) * 0.15)))}), listed({Value(({ Value t280750 = add(a2_113088, Value(0.64)); (num(t280750) - (num(({ const Value t280749[] = {Value(((i_113090 * 0.785) + roll4_113089))}; call(G.cos10_5946, undefined, t280749, uint32_t(1)); })) * 0.15)); })), Value((0.16 - (num(({ const Value t280751[] = {Value(((i_113090 * 0.785) + roll4_113089))}; call(G.sin11_5945, undefined, t280751, uint32_t(1)); })) * 0.15)))})}), TX(4246), Value(0.01)}; invoke(t280744, NM(210), SITE(185895), t280745, uint32_t(3)); }); });
} }
}
}
(void)({ const Value t280752 = q3_113087; ({ const Value t280753[] = {p_113085, t_113086, TX(2543), Value(1.95), made(SHAPE(578), {TX(87)})}; invoke(t280752, NM(2057), SITE(185896), t280753, uint32_t(5)); }); });
(void)({ const Value t280754 = q3_113087; ({ const Value t280755[] = {p_113085, t_113086, TX(2972), Value(1.25), made(SHAPE(2895), {TX(1015), TX(966), Value(1.0), Value((-1.0))})}; invoke(t280754, NM(2057), SITE(185897), t280755, uint32_t(5)); }); });
(void)({ const Value t280756 = q3_113087; ({ const Value t280757[] = {p_113085, t_113086, TX(14792), Value(0.6), made(SHAPE(1082), {TX(1290), Value(1.0)})}; invoke(t280756, NM(2057), SITE(185898), t280757, uint32_t(5)); }); });
if (truthy(get(get(q3_113087, NM(4139), SITE(185899)), NM(2082), SITE(185900)))) {
(void)({ const Value t280758 = q3_113087; ({ const Value t280759[] = {p_113085, t_113086, TX(2545), Value(4.5), made(SHAPE(2896), {Value((-1.0)), Value(0.7), Value(0.0)}), Value(0.42)}; invoke(t280758, NM(2057), SITE(185901), t280759, uint32_t(6)); }); });
}
(void)({ const Value t280760 = q3_113087; ({ const Value t280761[] = {p_113085, t_113086, TX(3251), Value(5.0), ({ Obj* t280762 = object(3); t280762->put(NM(152), Value((-1.0))); t280762->put(NM(151), TX(87)); copyInto(t280762, (truthy(get(get(q3_113087, NM(4139), SITE(185902)), NM(2084), SITE(185903))) ? Value(0.0) : made(SHAPE(1835), {Value(2.0), TX(4758)}))); Value{t280762}; })}; invoke(t280760, NM(2057), SITE(185904), t280761, uint32_t(5)); }); });
return undefined;
}
// carlaface 177831
Value w21563(const Call& c) { Globals& G = *now_; (void)c;     Value q2_113255 = c[0]; 
return ({ const Value t281165[] = {Value(1.24), Value(0.0), Value(function(w21564, "", 3, {q2_113255}, 2)), made(SHAPE(2904), {(equal(get(q2_113255, NM(1066), SITE(186091)), TX(3044)) ? listed({Value(222.0), Value(226.0), Value(226.0)}) : listed({Value(206.0), Value(180.0), Value(172.0)})), (equal(get(q2_113255, NM(1066), SITE(186092)), TX(3044)) ? Value(array()) : listed({listed({Value(1.1), Value(0.5), Value(0.7), Value(0.7), listed({Value(255.0), Value(206.0), Value(150.0)}), Value(0.5)})})), listed({listed({Value(1.4), TX(18042), Value((-20.0)), Value(0.2), Value(0.8)})}), Value(function(w21565, "live", 3, {}, 2))})}; call(G.FLAT3_5985, undefined, t281165, uint32_t(4)); });
}
// function 177941
Value w21588(const Call& c) { Globals& G = *now_; (void)c;   const double x_113334 = num(c.fn->held_()[0]); const double y_113332 = num(c.fn->held_()[1]);  Value p2_113335 = c[0]; 
return f6351(p2_113335, TX(817), Value(x_113334), Value((y_113332 - 0.03)), Value(0.02), 1.05, get(G.CUFF_5994, NM(2084), SITE(186185)));
}
// function 178125
Value w21628(const Call& c) { Globals& G = *now_; (void)c;     Value p_113463 = c[0]; Value w_113464 = c[1]; Value h4_113465 = c[2]; 
(void)({ const Value t281679[] = {p_113463, w_113464, h4_113465, made(SHAPE(2921), {Value(0.5), Value(0.0)})}; call(G.FAR13_5993, undefined, t281679, uint32_t(4)); });
(void)({ const Value t281680 = p_113463; ({ const Value t281681[] = {Value((-0.1)), Value((num(h4_113465) * 0.06)), add(w_113464, Value(0.2)), Value((num(h4_113465) * 0.9)), TX(4230), Value(0.0)}; invoke(t281680, NM(165), SITE(186325), t281681, uint32_t(6)); }); });
(void)({ const Value t281682 = p_113463; ({ const Value t281683[] = {Value(0.1), Value((num(h4_113465) * 0.3)), Value(1.85), Value((num(h4_113465) * 0.6)), ({ const Value t281684 = p_113463; ({ const Value t281685[] = {Value(0.0), Value((num(h4_113465) * 0.3)), Value(0.0), Value((num(h4_113465) * 0.9)), listed({Value(0.0), TX(17964)}), listed({Value(0.4), TX(18196)}), listed({Value(1.0), TX(17966)})}; invoke(t281684, NM(271), SITE(186326), t281685, uint32_t(7)); }); }), Value(0.0)}; invoke(t281682, NM(165), SITE(186327), t281683, uint32_t(6)); }); });
(void)({ const Value t281686 = p_113463; ({ const Value t281687[] = {Value(0.92), Value((num(h4_113465) * 0.2)), Value(0.06), Value((num(h4_113465) * 0.74)), TX(449), Value(0.0)}; invoke(t281686, NM(165), SITE(186328), t281687, uint32_t(6)); }); });
return undefined;
}
// live 178507
Value w21707(const Call& c) { Globals& G = *now_; (void)c;     Value p_113707 = c[0]; Value t_113708 = c[1]; Value q3_113709 = c[2]; 
double y_113710 = (num(get(q3_113709, NM(227), SITE(186607))) * 0.47); double r_113711 = Jmin(0.42, (num(get(q3_113709, NM(227), SITE(186608))) * 0.4));
(void)({ const Value t282264 = p_113707; ({ const Value t282265[] = {Value(0.82), Value((y_113710 - 0.02)), Value((r_113711 * 1.02)), TX(18286), Value(0.0)}; invoke(t282264, NM(150), SITE(186609), t282265, uint32_t(5)); }); });
(void)({ const Value t282266[] = {p_113707, Value(0.8), Value(y_113710), Value(r_113711), Value(10.0), Value(0.0), made(SHAPE(2645), {(truthy(get(q3_113709, NM(557), SITE(186610))) ? Value(5.0) : t_113708)})}; call(G.clockface_5961, undefined, t282266, uint32_t(7)); });
(void)({ const Value t282267 = p_113707; ({ const Value t282268[] = {TX(8959), Value(0.8), Value((y_113710 - (r_113711 * 0.42))), Value((r_113711 * 0.16)), TX(17807), TX(11), Value(500.0)}; invoke(t282267, NM(160), SITE(186611), t282268, uint32_t(7)); }); });
(void)({ const Value t282269[] = {p_113707, t_113708, Value(1.24), Value((y_113710 + 0.12)), Value(0.16), Value(1.9)}; call(G.moth_5939, undefined, t282269, uint32_t(6)); });
(void)({ const Value t282270[] = {p_113707, Value(((num(t_113708) * 0.8) + 5.0)), Value(0.42), Value((y_113710 + 0.2)), Value(0.2), Value(1.6)}; call(G.moth_5939, undefined, t282270, uint32_t(6)); });
return undefined;
}
// bertdusk 178515
Value w21709(const Call& c) { Globals& G = *now_; (void)c;     Value q2_113713 = c[0]; 
return ({ const Value t282273[] = {Value(1.8), Value(0.0), Value(function(w21710, "", 3, {}, 2)), made(SHAPE(2915), {listed({Value(150.0), Value(132.0), Value(150.0)}), listed({listed({Value(0.8), Value(0.8), Value(1.0), Value(0.9), listed({Value(255.0), Value(222.0), Value(160.0)}), Value(0.6)})}), listed({listed({Value(1.0), TX(4674), Value((-16.0)), Value(0.6), Value(0.8)})}), Value(function(w21712, "live", 3, {}, 2)), Value(function(w21714, "over", 3, {}, 2))})}; call(G.FLAT3_5985, undefined, t282273, uint32_t(4)); });
}
// over 178528
Value w21714(const Call& c) { Globals& G = *now_; (void)c;     Value p_113727 = c[0]; Value t_113728 = c[1]; Value q3_113729 = c[2]; 
for (Walk t282303(listed({listed({Value(0.2), Value(0.72)}), listed({Value(1.12), Value(0.74)})})); t282303.next();) { const Value t282304 = listOf(t282303.now()); Value a2_113730 = element(t282304, 0.0); Value b_113731 = element(t282304, 1.0);
(void)({ const Value t282305 = p_113727; ({ const Value t282306[] = {a2_113730, Value((num(get(q3_113729, NM(227), SITE(186630))) * num(b_113731))), Value(0.32), listed({Value(255.0), Value(236.0), Value(190.0)}), Value((0.5 + (0.04 * num(({ const Value t282307[] = {Value((num(t_113728) * 13.0))}; call(G.sin11_5945, undefined, t282307, uint32_t(1)); })))))}; invoke(t282305, NM(245), SITE(186631), t282306, uint32_t(5)); }); });
}
return undefined;
}
// function 179537
Value w21901(const Call& c) { (void)c;   Box* main_114119 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value c2_114129 = c[0]; 
return Value(!equal(c2_114129, main_114119->v));
}
// function 179674
Value w21977(const Call& c) { (void)c;     Value g_114304 = c[0]; 
return get(g_114304, NM(2033), SITE(188914));
}
// function 179899
Value w22013(const Call& c) { Globals& G = *now_; (void)c;     Value o_114368 = c[0]; 
return get(({ Value t284718 = get(element(G.cars5_6036, o_114368), NM(1377), SITE(189095)); element(t284718, get(G.S36_6058, NM(1377), SITE(189096))); }), NM(1942), SITE(189097));
}
// downDown 181170
Value w22150(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.downFoot_6215 = ({ const Value t285617 = call(G.pro_6136, undefined, nullptr, uint32_t(0)); !truthy(t285617) ? t285617 : Value(!truthy(({ const Value t285616 = get(G.S36_6058, NM(1814), SITE(189960)); !truthy(t285616) ? t285616 : Value(equal(get(get(G.host3_6039, NM(581), SITE(189961)), NM(38), SITE(189962)), Value(0.0))); }))); }));
if (!truthy(G.downFoot_6215)) {
return call(G.down4_6213, undefined, nullptr, uint32_t(0));
}
(void)({ const bool t285618 = true; set(G.S36_6058, NM(1787), Value(t285618), SITE(189963)); t285618; });
(void)(G.byDown_6141 = 1.0);
(void)call(G.foot7_6144, undefined, nullptr, uint32_t(0));
return undefined;
}
// raceLine 181581
Value w22213(const Call& c) { Globals& G = *now_; (void)c;      
return (truthy(get(get(G.S36_6058, NM(1849), SITE(190227)), NM(444), SITE(190228))) ? TX(18750) : glue({get(({ Value t285876 = G.DIST2_24; element(t285876, get(G.S36_6058, NM(1377), SITE(190225))); }), NM(65), SITE(190226)), TX(18751)}));
}
// talks 181653
Value w22251(const Call& c) { Globals& G = *now_; (void)c;      
return glue({({ const Value t286036[] = {TX(18793), TX(18794), G.TALK_4906, get(get(G.S36_6058, NM(2359), SITE(190332)), NM(2359), SITE(190333))}; call(G.ask_6283, undefined, t286036, uint32_t(4)); }), (truthy(get(get(G.S36_6058, NM(2359), SITE(190340)), NM(2359), SITE(190341))) ? ({ Value t286039 = (truthy(lengthOf(get(G.pa_6040, NM(1124), SITE(190336)), SITE(190337))) ? ({ const Value t286037[] = {TX(18795), TX(18796), G.WHO_4908, get(get(G.S36_6058, NM(2359), SITE(190334)), NM(700), SITE(190335))}; call(G.ask_6283, undefined, t286037, uint32_t(4)); }) : TX(2)); add(t286039, ({ const Value t286038[] = {TX(18797), TX(18798), G.WILD4_4907, get(get(G.S36_6058, NM(2359), SITE(190338)), NM(599), SITE(190339))}; call(G.ask_6283, undefined, t286038, uint32_t(4)); })); }) : TX(2)), ({ const Value t286040[] = {TX(18799), TX(18800), listed({TX(18801), TX(18802), TX(18803), TX(18804)}), get(get(G.S36_6058, NM(2359), SITE(190342)), NM(1750), SITE(190343))}; call(G.ask_6283, undefined, t286040, uint32_t(4)); })});
}
// function 181677
Value w22272(const Call& c) { Globals& G = *now_; (void)c;     Value k_114691 = c[0]; 
return Value((!truthy(({ const Value t286166 = listed({TX(4912), TX(78), TX(857), TX(15111)}); ({ const Value t286167[] = {k_114691}; invoke(t286166, NM(311), SITE(190461), t286167, uint32_t(1)); }); })) && !(equal(k_114691, TX(398)) && !equal(call(G.boxNow_6134, undefined, nullptr, uint32_t(0)), Value(0.0)))));
}
// display 181840
Value w22334(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const Value t286578[] = {made(SHAPE(2986), {({ Obj* t286579 = object(1); copyInto(t286579, G.DISPLAY_6055); Value{t286579}; }), ({ Obj* t286580 = object(2); copyInto(t286580, get(G.S36_6058, NM(2429), SITE(190787))); copyInto(t286580, ({ const Value t286581[] = {G.CONTROLS_6056, G.TOUCH_6332}; call(G.only_6334, undefined, t286581, uint32_t(2)); })); Value{t286580}; })})}; call(G.put6_6328, undefined, t286578, uint32_t(1)); });
(void)({ const Value t286582 = G.tour_6350; ({ const Value t286583[] = {TX(4945), get(G.TOUR_4982, NM(430), SITE(190788))}; invoke(t286582, NM(482), SITE(190789), t286583, uint32_t(2)); }); });
(void)({ const Value t286584 = G.tour_6350; invoke(t286584, NM(404), SITE(190790), nullptr, uint32_t(0)); });
(void)f6419();
return undefined;
}
// sky 181861
Value w22340(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t286608 = G.SKYPAGE_6331; ({ const Value t286609[] = {Value(function(w22341, "", 1, {}, 2))}; invoke(t286608, NM(336), SITE(190803), t286609, uint32_t(1)); }); });
}
// function 182015
Value w22374(const Call& c) { Globals& G = *now_; (void)c;     const Value t286963 = listOf(c[0]); Value a2_114824 = element(t286963, 0.0); Value c2_114825 = element(t286963, 1.0); 
return listed({a2_114824, ({ const Value t286967 = ({ const Value t286965 = ({ const Value t286964[] = {c2_114825}; call(G.codes_5025, undefined, t286964, uint32_t(1)); }); ({ const Value t286966[] = {Value(function(w22375, "", 1, {}, 2))}; invoke(t286965, NM(53), SITE(191102), t286966, uint32_t(1)); }); }); invoke(t286967, NM(17), SITE(191103), nullptr, uint32_t(0)); })});
}
// race 182411
Value w22420(const Call& c) { Globals& G = *now_; (void)c;     Value run9_114855 = c[0]; Value o_114856 = c[1]; 
return ({ const Value t287054 = G.runs4_6358; ({ const Value t287055[] = {run9_114855, o_114856}; invoke(t287054, NM(1849), SITE(191216), t287055, uint32_t(2)); }); });
}
void endOf6() {}
extern const Place PLACES6[] = {{(const void*)w77, "shadows.js:18 function"},
{(const void*)w195, "waterface.js:32 function"},
{(const void*)f269, "alpsview.js:121 form2"},
{(const void*)w369, "road.js:142 function"},
{(const void*)f451, "road.js:195 blind"}, {(const void*)w451, "road.js:195 blind"},
{(const void*)w460, "road.js:201 function"},
{(const void*)f496, "loads.js:40 quad2"},
{(const void*)w509, "loads.js:61 function"},
{(const void*)f530, "bodylight.js:16 shape3"},
{(const void*)w573, "carart.js:1204 function"},
{(const void*)f607, "carart.js:1296 parts3"},
{(const void*)f629, "carart.js:1354 pen7"},
{(const void*)f725, "roadcars.js:140 under3"},
{(const void*)w916, "fauna.js:192 function"},
{(const void*)w962, "wildkin.js:65 function"},
{(const void*)f974, "wildkin.js:119 legs"},
{(const void*)f992, "roadside.js:19 mirrorAt"},
{(const void*)f1013, "stationroom.js:73 F7"},
{(const void*)f1038, "stationkinds.js:138 l"},
{(const void*)w1039, "stationkinds.js:138 function"},
{(const void*)w1069, "roadstop.js:34 X"},
{(const void*)f1152, "restplace.js:86 playground"},
{(const void*)g1463, "stationwild.js:56 function"}, {(const void*)w1463, "stationwild.js:56 function"},
{(const void*)g1473, "stationwild.js:60 function"}, {(const void*)w1473, "stationwild.js:60 function"},
{(const void*)g1518, "stationrest.js:51 function"}, {(const void*)w1518, "stationrest.js:51 function"},
{(const void*)g1580, "stationrest.js:74 function"}, {(const void*)w1580, "stationrest.js:74 function"},
{(const void*)f1585, "stationmoonrest.js:13 O2"},
{(const void*)f1780, "roadposts.js:5 drawPost"},
{(const void*)w1846, "weather.js:244 function"},
{(const void*)f1917, "groundwork.js:8 groundwork"},
{(const void*)f1942, "roadpaint.js:22 kAt"},
{(const void*)w1980, "roadpaint.js:66 function"},
{(const void*)f1998, "roadpaint.js:75 e"},
{(const void*)w2007, "roadpaint.js:78 function"},
{(const void*)f2128, "roadview.js:389 glareLow"},
{(const void*)w2232, "roadview.js:563 function"},
{(const void*)f2376, "roadview.js:201 beamOf"},
{(const void*)w2396, "roadview.js:215 function"},
{(const void*)w2472, "roadview.js:775 function"},
{(const void*)w2632, "nevadaland.js:69 function"},
{(const void*)w2681, "nevadaland.js:169 function"},
{(const void*)f2749, "africahouses.js:24 q2"},
{(const void*)w2763, "africalittles.js:16 function"},
{(const void*)w2804, "africaview.js:133 function"},
{(const void*)f3032, "africaplaces.js:196 herder"},
{(const void*)w3087, "floridaview.js:334 function"},
{(const void*)f3209, "mooncity.js:45 edge5"},
{(const void*)f3214, "mooncity.js:52 line9"},
{(const void*)f3272, "mooncity.js:116 t"},
{(const void*)w3306, "mooncity.js:150 function"},
{(const void*)w3350, "mooncity.js:211 function"},
{(const void*)w3381, "mooncity.js:247 paint"},
{(const void*)w3387, "moonsky.js:12 after"},
{(const void*)f3448, "moonlockview.js:111 G17"},
{(const void*)f3559, "japankit.js:177 h4"},
{(const void*)w3566, "japantokyo.js:15 function"},
{(const void*)w3658, "japantokyo.js:193 function"},
{(const void*)f3677, "japantokyo.js:225 wetlight"},
{(const void*)f3727, "japansights.js:44 tunnelmouth"}, {(const void*)w3727, "japansights.js:44 tunnelmouth"},
{(const void*)f3741, "japansights.js:66 cardealer"}, {(const void*)w3741, "japansights.js:66 cardealer"},
{(const void*)f3768, "japanplaces.js:11 X"},
{(const void*)w3862, "gorge.js:58 function"},
{(const void*)w3879, "gorge.js:81 function"},
{(const void*)w3978, "earth.js:86 function"},
{(const void*)f4043, "gallery.js:15 ro"}, {(const void*)w4043, "gallery.js:15 ro"},
{(const void*)w4046, "gallery.js:17 function"},
{(const void*)f4075, "borewall.js:5 build5"},
{(const void*)w4168, "sites.js:337 g"},
{(const void*)f4363, "form3.js:136 r4"},
{(const void*)f4401, "form3.js:201 M7"},
{(const void*)w4446, "houses.js:43 at"},
{(const void*)f4585, "lines.js:8 q2"},
{(const void*)f4600, "tokyo.js:15 B13"}, {(const void*)w4600, "tokyo.js:15 B13"},
{(const void*)f4638, "wetland.js:9 wetland"},
{(const void*)w4894, "solid.js:152 function"},
{(const void*)w5153, "stage.js:15 function"},
{(const void*)f5263, "builder.js:59 restOf"},
{(const void*)w5270, "builder.js:69 ok"},
{(const void*)f5414, "career.js:465 sponsorOffers"}, {(const void*)w5414, "career.js:465 sponsorOffers"},
{(const void*)w5416, "career.js:466 function"},
{(const void*)f5466, "career.js:734 othersRun"},
{(const void*)w5544, "career.js:923 function"},
{(const void*)w5555, "career.js:926 function"},
{(const void*)w5573, "career.js:954 function"},
{(const void*)w5604, "shoprudy.js:25 function"},
{(const void*)w5638, "shoprudy.js:40 function"},
{(const void*)w5738, "shopollie.js:66 function"},
{(const void*)w5771, "shopollie.js:129 function"},
{(const void*)w5799, "shopdrive.js:32 function"},
{(const void*)w5806, "shopdrive.js:36 function"},
{(const void*)w5822, "shopdrive.js:42 function"},
{(const void*)w5844, "shophome.js:48 function"},
{(const void*)f5899, "shophome.js:107 extras3"}, {(const void*)w5899, "shophome.js:107 extras3"},
{(const void*)f5991, "shopshed.js:206 silence"},
{(const void*)w6141, "shopacts.js:46 at"},
{(const void*)w6172, "shopacts.js:84 function"},
{(const void*)w6267, "shopdeal.js:97 at"},
{(const void*)f6284, "shopbig.js:12 start2"},
{(const void*)w6325, "shopbig.js:72 function"},
{(const void*)f6530, "draw.js:95 a2"},
{(const void*)w6586, "draw.js:219 function"},
{(const void*)w6611, "draw.js:248 function"},
{(const void*)w6679, "draw.js:373 function"},
{(const void*)w6740, "dials2.js:151 back"},
{(const void*)w6815, "dials2.js:341 function"},
{(const void*)w6905, "dials.js:83 path"},
{(const void*)w7016, "dials.js:297 live"},
{(const void*)w7259, "clocks.js:216 function"},
{(const void*)w7270, "clocks.js:229 function"},
{(const void*)w7363, "beat.js:6 at"},
{(const void*)w7455, "keysigns.js:14 T"},
{(const void*)w7511, "trains.js:7 n"},
{(const void*)w7563, "form.js:39 quadraticCurveTo"},
{(const void*)w7586, "water.js:41 pick"},
{(const void*)w7632, "germanyview.js:69 stall"},
{(const void*)w7659, "germanyview.js:93 function"},
{(const void*)w7674, "germanchurches.js:11 onion"},
{(const void*)w7773, "pumproofs.js:26 kindOf"},
{(const void*)w7823, "germanystation.js:37 function"},
{(const void*)w8072, "germanyland.js:6 lakes"},
{(const void*)w8138, "germanyland.js:144 firstOld"},
{(const void*)w8195, "germanylittles.js:22 pigeons"},
{(const void*)w8298, "roadlean.js:12 curve"},
{(const void*)w8303, "loads.js:8 isLoaded"},
{(const void*)w8383, "paint.js:94 function"},
{(const void*)w8406, "carart.js:1167 function"},
{(const void*)w8510, "roadhorn.js:7 function"},
{(const void*)w8631, "roadclose.js:85 function"},
{(const void*)w8643, "roadsolid.js:17 function"},
{(const void*)w8794, "traffic.js:83 comes"},
{(const void*)w8841, "figure.js:12 cross"},
{(const void*)w8864, "figure.js:36 crouch"},
{(const void*)w8902, "figure.js:75 aim"},
{(const void*)w8940, "figure.js:113 itch"},
{(const void*)w9129, "stationroom.js:42 scare"},
{(const void*)w9202, "roadstop.js:98 function"},
{(const void*)w9203, "roadstop.js:99 roof"},
{(const void*)w9255, "restplace.js:18 paintOf2"},
{(const void*)g9269, "stationlocal.js:10 function"}, {(const void*)w9269, "stationlocal.js:10 function"},
{(const void*)g9334, "stationplays.js:81 function"}, {(const void*)w9334, "stationplays.js:81 function"},
{(const void*)g9349, "stationplays.js:90 function"}, {(const void*)w9349, "stationplays.js:90 function"},
{(const void*)g9354, "stationplays.js:93 function"}, {(const void*)w9354, "stationplays.js:93 function"},
{(const void*)g9385, "stationplays.js:112 function"}, {(const void*)w9385, "stationplays.js:112 function"},
{(const void*)w9656, "stationlife.js:267 siren"},
{(const void*)w9792, "shopthings.js:1 tins"},
{(const void*)w9814, "roadage.js:53 function"},
{(const void*)w9973, "cloudpaint.js:182 nlc"},
{(const void*)w9987, "clouds.js:93 function"},
{(const void*)w10008, "clouds.js:160 ink"},
{(const void*)w10138, "wild.js:141 ducks"},
{(const void*)w10214, "shopthings.js:5 clamp8"},
{(const void*)w10215, "shopthings.js:5 mix6"},
{(const void*)w10239, "shopthings.js:37 car"},
{(const void*)w10251, "shopthings.js:58 stand2"},
{(const void*)w10307, "shopthings.js:133 robot"},
{(const void*)w10326, "shopwrecks.js:6 function"},
{(const void*)w10359, "shopwrecks.js:88 function"},
{(const void*)w10390, "roaddust.js:18 roll"},
{(const void*)w10541, "roadview.js:178 spread"},
{(const void*)w10563, "alpssights.js:31 borgo"},
{(const void*)w10585, "alpssights.js:62 icefall"},
{(const void*)w10731, "alpsregions.js:7 function"},
{(const void*)w10902, "nevadaview.js:199 solar"},
{(const void*)w10985, "nevadaview.js:312 function"},
{(const void*)w11010, "nevadaland.js:11 mesa2"},
{(const void*)w11068, "nevadaland.js:155 atSign"},
{(const void*)w11083, "nevadaregions.js:12 species"},
{(const void*)w11192, "nevadasights.js:79 localcasino"},
{(const void*)w11222, "nevadasights.js:112 function"},
{(const void*)f11246, "nevadasights.js:137 y"},
{(const void*)w11324, "nevadalittles.js:68 muletrain"},
{(const void*)w11362, "nevadalittles.js:116 aspencarving"},
{(const void*)w11417, "nevadalittles.js:180 cattletrail"},
{(const void*)w11507, "nevada.js:91 function"},
{(const void*)w11588, "africalittles.js:15 shirtOf"},
{(const void*)w11596, "africalittles.js:26 piles"},
{(const void*)w11700, "africaview.js:18 kopje"},
{(const void*)w11734, "africaview.js:46 sheepfold"},
{(const void*)w11761, "africaview.js:69 function"},
{(const void*)w11823, "africamarket.js:6 function"},
{(const void*)w11867, "africamarket.js:41 oranges"},
{(const void*)w11965, "asiaview.js:192 farmer"},
{(const void*)w12052, "asiaview.js:359 tiger"},
{(const void*)w12174, "asiaplaces.js:235 function"},
{(const void*)f12225, "africaplaces.js:128 u"},
{(const void*)w12360, "africa.js:92 species"},
{(const void*)w12576, "floridaview.js:167 cinema"},
{(const void*)w12700, "floridaview.js:353 shade"},
{(const void*)w12744, "floridaplaces.js:151 function"},
{(const void*)w12771, "floridaplaces.js:179 function"},
{(const void*)w12813, "floridaplaces.js:218 function"},
{(const void*)w12831, "floridaplaces.js:238 bigwheel"},
{(const void*)w12850, "floridaplaces.js:254 manatees"},
{(const void*)w12861, "floridaplaces.js:270 shellpickers"},
{(const void*)w12919, "floridacity.js:58 regions8"},
{(const void*)w12963, "florida.js:81 function"},
{(const void*)f13079, "moonstamp.js:82 r"},
{(const void*)w13163, "moontown.js:111 shed"},
{(const void*)w13431, "dreamview.js:156 drill"},
{(const void*)w13468, "japankit.js:15 ajisai"},
{(const void*)w13588, "japantokyo.js:155 quarter"},
{(const void*)w13663, "japanplaces.js:43 footbridge"},
{(const void*)w13719, "japanroad.js:11 runs2"},
{(const void*)w13752, "japanlittles.js:55 keitruckpark"},
{(const void*)w13803, "japanlittles.js:103 manju"},
{(const void*)f13869, "japancars.js:44 mat5"},
{(const void*)w13936, "track.js:26 room"},
{(const void*)w14011, "gorge.js:28 function"},
{(const void*)f14064, "roofs.js:41 b"},
{(const void*)f14135, "rails.js:28 sh3"},
{(const void*)w14166, "portal.js:6 dim6"},
{(const void*)w14172, "portal.js:10 function"},
{(const void*)w14201, "sites.js:40 wheels"},
{(const void*)w14217, "sites.js:63 mobile"},
{(const void*)w14249, "sites.js:109 tractor"},
{(const void*)w14292, "sites.js:152 hall"},
{(const void*)w14313, "sites.js:206 build"},
{(const void*)w14351, "mend.js:6 four"},
{(const void*)w14447, "moon.js:44 build"},
{(const void*)w14461, "moon.js:56 function"},
{(const void*)w14492, "moon.js:83 function"},
{(const void*)f14548, "moon.js:130 at15"},
{(const void*)w14567, "moon.js:150 front"},
{(const void*)w14588, "moon.js:155 function"},
{(const void*)w14608, "moon.js:158 function"},
{(const void*)w14614, "moon.js:161 tram"},
{(const void*)w14662, "moon.js:204 repaint"},
{(const void*)f14696, "moon.js:242 across3"},
{(const void*)w14742, "houses.js:8 function"},
{(const void*)w14758, "meet.js:1 chute"},
{(const void*)w14834, "skyline.js:8 nevada"},
{(const void*)w14891, "scene.js:84 hill"},
{(const void*)w15121, "scene.js:354 function"},
{(const void*)w15185, "scene.js:446 want"},
{(const void*)w15332, "traffic.js:128 face"},
{(const void*)w15334, "traffic.js:130 nose"},
{(const void*)w15342, "traffic.js:140 lid"},
{(const void*)w15400, "traffic.js:262 function"},
{(const void*)w15467, "traffic.js:370 back"},
{(const void*)w15479, "traffic.js:405 lamps"},
{(const void*)w15509, "traffic.js:463 back"},
{(const void*)w15518, "traffic.js:468 face"},
{(const void*)w15582, "traffic.js:582 nose"},
{(const void*)w15632, "traffic.js:658 first"},
{(const void*)w15634, "traffic.js:658 face"},
{(const void*)w15673, "eight.js:19 round12"},
{(const void*)w15691, "eight.js:251 front"},
{(const void*)w15860, "street.js:15 pane7"},
{(const void*)w15978, "icons.js:494 bonnet"},
{(const void*)w16007, "cars3.js:8 rocker"},
{(const void*)f16029, "cars3.js:161 p"},
{(const void*)w16038, "cars3.js:259 bonnet"},
{(const void*)w16041, "cars3.js:283 rear"},
{(const void*)w16177, "hoods.js:71 draw"},
{(const void*)w16312, "mirror.js:12 function"},
{(const void*)w16338, "rules.js:43 function"},
{(const void*)f16394, "moonview.js:60 one9"},
{(const void*)w16465, "others.js:16 function"},
{(const void*)w16479, "others.js:47 function"},
{(const void*)w16482, "others.js:52 function"},
{(const void*)w16655, "room.js:25 function"},
{(const void*)w16724, "eight.js:8 function"},
{(const void*)w16778, "cars2.js:57 door"},
{(const void*)w16839, "glass.js:7 blades"},
{(const void*)w16880, "scene.js:101 smooth2"},
{(const void*)w17078, "crash.js:82 at"},
{(const void*)w17112, "ride.js:21 up"},
{(const void*)w17130, "ride.js:55 function"},
{(const void*)f17298, "rival.js:6 m3"},
{(const void*)w17427, "surroundlife.js:23 function"},
{(const void*)w17444, "surroundlife.js:40 function"},
{(const void*)w17600, "surroundlife.js:200 function"},
{(const void*)w17626, "surroundlife.js:210 function"},
{(const void*)w17659, "surround.js:56 function"},
{(const void*)w17691, "surround.js:90 function"},
{(const void*)w17705, "surround.js:104 function"},
{(const void*)w17743, "surround.js:145 function"},
{(const void*)w17749, "surround.js:151 function"},
{(const void*)w17785, "surround.js:178 between"},
{(const void*)w17816, "surround.js:227 call"},
{(const void*)w17826, "surround.js:241 old3"},
{(const void*)w17827, "surround.js:241 function"},
{(const void*)w17885, "station.js:72 noise"},
{(const void*)w17928, "station.js:153 function"},
{(const void*)f18027, "announcer.js:55 at15"},
{(const void*)w18071, "announcer.js:93 function"},
{(const void*)w18152, "stage.js:114 screen"},
{(const void*)w18158, "stage.js:119 function"},
{(const void*)w18184, "venue.js:7 function"},
{(const void*)w18193, "venue.js:31 room"},
{(const void*)w18413, "tour.js:125 guide"},
{(const void*)w18510, "hello.js:19 pic2"},
{(const void*)w18540, "hello.js:43 function"},
{(const void*)w18575, "pad.js:28 layout"},
{(const void*)w18675, "story.js:115 tease"},
{(const void*)w18699, "story.js:156 lines"},
{(const void*)w18853, "story.js:423 then"},
{(const void*)w18932, "career.js:79 The"},
{(const void*)w18959, "career.js:189 added"},
{(const void*)w19004, "career.js:248 shiftPay"},
{(const void*)w19017, "career.js:287 function"},
{(const void*)w19049, "career.js:345 fuelBill"},
{(const void*)w19078, "career.js:457 rounds"},
{(const void*)w19157, "career.js:501 function"},
{(const void*)w19186, "career.js:554 inspect"},
{(const void*)w19193, "career.js:556 buy"},
{(const void*)w19244, "career.js:602 function"},
{(const void*)w19301, "career.js:692 function"},
{(const void*)w19305, "career.js:705 partsText"},
{(const void*)w19388, "career.js:1000 function"},
{(const void*)w19424, "career.js:1012 function"},
{(const void*)w19514, "careerrun.js:21 open"},
{(const void*)w19662, "shopmarta.js:39 function"},
{(const void*)w19719, "shopollie.js:1 plan"},
{(const void*)w19751, "shopollie.js:31 kettle"},
{(const void*)w19771, "shopollie.js:81 function"},
{(const void*)w20099, "shophome.js:139 at"},
{(const void*)w20172, "shopshed.js:83 function"},
{(const void*)w20311, "shoplife.js:25 function"},
{(const void*)w20570, "shop.js:93 function"},
{(const void*)w20575, "shop.js:102 make6"},
{(const void*)w20638, "shopview.js:50 label"},
{(const void*)w20674, "shopdeal.js:55 function"},
{(const void*)w20769, "firstplaces.js:15 sky"},
{(const void*)w20897, "firstevening.js:85 function"},
{(const void*)w20984, "tin.js:16 function"},
{(const void*)w21068, "lastweek.js:68 function"},
{(const void*)w21139, "weekcard.js:94 back"},
{(const void*)w21148, "weekcard.js:98 live"},
{(const void*)w21155, "weekcard.js:102 function"},
{(const void*)w21157, "weekcard.js:104 heardpump"},
{(const void*)w21261, "weekcard.js:175 function"},
{(const void*)w21406, "storyart.js:91 function"},
{(const void*)w21480, "storyart.js:126 live"},
{(const void*)w21511, "storyart.js:139 live"},
{(const void*)w21563, "storyart.js:175 carlaface"},
{(const void*)w21588, "storyart.js:185 function"},
{(const void*)w21628, "storyart.js:198 function"},
{(const void*)w21707, "storyart.js:227 live"},
{(const void*)w21709, "storyart.js:228 bertdusk"},
{(const void*)w21714, "storyart.js:228 over"},
{(const void*)w21901, "careerview.js:193 function"},
{(const void*)w21977, "careerview.js:264 function"},
{(const void*)w22013, "main.js:39 function"},
{(const void*)w22150, "main.js:294 downDown"},
{(const void*)w22213, "main.js:359 raceLine"},
{(const void*)w22251, "main.js:386 talks"},
{(const void*)w22272, "main.js:402 function"},
{(const void*)w22334, "main.js:449 display"},
{(const void*)w22340, "main.js:452 sky"},
{(const void*)w22374, "main.js:475 function"},
{(const void*)w22420, "main.js:529 race"},
{(const void*)endOf6, nullptr}};
extern const size_t PLACED6 = sizeof PLACES6 / sizeof(Place);
