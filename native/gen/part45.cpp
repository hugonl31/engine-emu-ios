#include "game.hpp"
// at15 9029
Value f20(double x_7677, Value out10_7652) { 
Value q2_7678 = element(out10_7652, 0.0);
for (Walk t227(out10_7652); t227.next();) { Value o_7679 = t227.now();
if (less(get(o_7679, NM(7), SITE(146)), Value(x_7677), 2)) {
(void)(q2_7678 = o_7679);
}
}
return q2_7678;
}
// strider 10053
Value f53(Value c2_7879, Value o_7880, double phase2_7881, bool back5_7882, bool stand8_7883) { Globals& G = *now_; 
Value k_7884 = ({ const Value t572 = get(o_7880, NM(163), SITE(453)); truthy(t572) ? t572 : Value(1.0); }); Value ink2_7885 = TX(84); double s2_7886 = (stand8_7883 ? 0.0 : std::sin(phase2_7881)); double co_7887 = (stand8_7883 ? 0.0 : std::cos(phase2_7881)); double hip_7888 = (0.88 - (0.02 * std::fabs(s2_7886))); double sh3_7889 = (hip_7888 + 0.52); Value L3_7890 = Value(array()); double sway2_7894 = (0.018 * s2_7886); double fat_7895 = (1.0 + (num(({ const Value t573 = get(o_7880, NM(165), SITE(454)); truthy(t573) ? t573 : Value(0.0); })) * 0.35));


double first3_7898 = (((s2_7886 > 0.0) == !back5_7882) ? (-1.0) : 1.0);
(void)f57(first3_7898, s2_7886, co_7887, back5_7882, o_7880, sway2_7894, hip_7888, L3_7890);
(void)f57((-first3_7898), s2_7886, co_7887, back5_7882, o_7880, sway2_7894, hip_7888, L3_7890);
if (back5_7882) {
{
(void)f58((-1.0), s2_7886, o_7880, fat_7895, sh3_7889, sway2_7894, L3_7890);
(void)f58(1.0, s2_7886, o_7880, fat_7895, sh3_7889, sway2_7894, L3_7890);
}
}
if (truthy(get(o_7880, NM(94), SITE(455)))) {
{
double w_7927 = (0.17 + (0.05 * num(get(o_7880, NM(94), SITE(456))))); double y_7928 = (hip_7888 - (0.74 * num(get(o_7880, NM(94), SITE(457)))));
(void)({ Value t574 = listed({listed({Value((-0.14)), Value((hip_7888 + 0.06))}), listed({Value(0.14), Value((hip_7888 + 0.06))}), listed({Value((w_7927 + (0.03 * s2_7886))), Value(y_7928)}), listed({Value(((-w_7927) + (0.03 * s2_7886))), Value(y_7928)})}); f56(t574, get(o_7880, NM(97), SITE(458)), L3_7890); });
}
}
(void)({ Value t575 = listed({listed({Value((((-0.145) * fat_7895) + sway2_7894)), Value((hip_7888 - 0.04))}), listed({Value(((0.145 * fat_7895) + sway2_7894)), Value((hip_7888 - 0.04))}), listed({Value((0.2 * fat_7895)), Value((sh3_7889 - 0.03))}), listed({Value(0.1), Value((sh3_7889 + 0.045))}), listed({Value((-0.1)), Value((sh3_7889 + 0.045))}), listed({Value(((-0.2) * fat_7895)), Value((sh3_7889 - 0.03))})}); f56(t575, get(o_7880, NM(91), SITE(459)), L3_7890); });
if (truthy(({ const bool t576 = back5_7882; !t576 ? Value(t576) : get(o_7880, NM(168), SITE(460)); }))) {
(void)({ Value t577 = listed({listed({Value((-0.15)), Value((sh3_7889 - 0.02))}), listed({Value(0.15), Value((sh3_7889 - 0.02))}), listed({Value(0.17), Value((hip_7888 + 0.1))}), listed({Value((-0.17)), Value((hip_7888 + 0.1))})}); f56(t577, get(o_7880, NM(168), SITE(461)), L3_7890); });
}
if (truthy(({ const bool t578 = !back5_7882; !t578 ? Value(t578) : get(o_7880, NM(168), SITE(462)); }))) {
for (Walk t579(listed({Value((-1.0)), Value(1.0)})); t579.next();) { Value d_7929 = t579.now();
(void)({ Value t580 = listed({listed({Value((num(d_7929) * 0.12)), Value(sh3_7889)}), listed({Value((num(d_7929) * 0.13)), Value((sh3_7889 - 0.3))})}); f54(t580, 0.035, get(o_7880, NM(168), SITE(463)), L3_7890); });
}
}
Value hold4_7899 = null;
if (!back5_7882) {
{
(void)f58((-1.0), s2_7886, o_7880, fat_7895, sh3_7889, sway2_7894, L3_7890);
(void)(hold4_7899 = f58(1.0, s2_7886, o_7880, fat_7895, sh3_7889, sway2_7894, L3_7890));
}
}
double big3_7900 = (less(k_7884, Value(0.8), 0) ? 1.22 : 1.0); double hy2_7901 = (sh3_7889 + (0.22 * (less(k_7884, Value(0.8), 0) ? 1.1 : 1.0))); double R4_7902 = (0.105 * big3_7900); Value hair_7903 = ({ const Value t581 = get(o_7880, NM(161), SITE(464)); truthy(t581) ? t581 : TX(88); });
if (truthy(({ const bool t583 = !back5_7882; !t583 ? Value(t583) : ({ const Value t582 = get(o_7880, NM(95), SITE(465)); truthy(t582) ? t582 : get(o_7880, NM(172), SITE(466)); }); }))) {
(void)({ double t584 = (hy2_7901 - (R4_7902 * (truthy(get(o_7880, NM(95), SITE(467))) ? 0.55 : 0.2))); f55(Value(0.0), Value(t584), (R4_7902 * 1.25), (R4_7902 * (truthy(get(o_7880, NM(95), SITE(468))) ? 1.7 : 1.3)), hair_7903, L3_7890); });
}
(void)({ Value t585 = listed({listed({Value(0.0), Value((sh3_7889 + 0.02))}), listed({Value(0.0), Value((hy2_7901 - 0.05))})}); f54(t585, 0.085, get(o_7880, NM(89), SITE(469)), L3_7890); });
(void)f55(Value(0.0), Value(hy2_7901), R4_7902, (R4_7902 * 1.2), get(o_7880, NM(89), SITE(470)), L3_7890);
if (back5_7882) {
{
(void)f55(Value(0.0), Value((hy2_7901 + (R4_7902 * 0.12))), (R4_7902 * 1.06), (R4_7902 * 1.18), hair_7903, L3_7890);
if (truthy(get(o_7880, NM(95), SITE(471)))) {
(void)f56(listed({listed({Value((-R4_7902)), Value(hy2_7901)}), listed({Value(R4_7902), Value(hy2_7901)}), listed({Value((R4_7902 * 0.8)), Value((hy2_7901 - (R4_7902 * 2.3)))}), listed({Value(((-R4_7902) * 0.8)), Value((hy2_7901 - (R4_7902 * 2.3)))})}), hair_7903, L3_7890);
}
if (truthy(get(o_7880, NM(172), SITE(472)))) {
(void)f55(Value(0.0), Value((hy2_7901 - (R4_7902 * 0.4))), (R4_7902 * 1.15), (R4_7902 * 1.1), hair_7903, L3_7890);
}
}
} else {
{
(void)f56(listed({listed({Value(((-R4_7902) * 1.08)), Value(hy2_7901)}), listed({Value(((-R4_7902) * 1.05)), Value((hy2_7901 + (R4_7902 * 0.85)))}), listed({Value(((-R4_7902) * 0.5)), Value((hy2_7901 + (R4_7902 * 1.36)))}), listed({Value((R4_7902 * 0.5)), Value((hy2_7901 + (R4_7902 * 1.36)))}), listed({Value((R4_7902 * 1.05)), Value((hy2_7901 + (R4_7902 * 0.85)))}), listed({Value((R4_7902 * 1.08)), Value(hy2_7901)}), listed({Value((R4_7902 * 0.8)), Value((hy2_7901 + (R4_7902 * 0.55)))}), listed({Value(((-R4_7902) * 0.8)), Value((hy2_7901 + (R4_7902 * 0.55)))})}), hair_7903, L3_7890);
if (truthy(get(o_7880, NM(164), SITE(473)))) {
(void)f56(listed({listed({Value(((-R4_7902) * 0.8)), Value((hy2_7901 - (R4_7902 * 0.25)))}), listed({Value((R4_7902 * 0.8)), Value((hy2_7901 - (R4_7902 * 0.25)))}), listed({Value((R4_7902 * 0.4)), Value((hy2_7901 - (R4_7902 * 1.25)))}), listed({Value(((-R4_7902) * 0.4)), Value((hy2_7901 - (R4_7902 * 1.25)))})}), hair_7903, L3_7890);
}
}
}
if (truthy(get(o_7880, NM(173), SITE(474)))) {
(void)f55(Value(0.0), Value((hy2_7901 + (R4_7902 * 1.35))), (R4_7902 * 0.45), (R4_7902 * 0.42), hair_7903, L3_7890);
}
if (equal(get(o_7880, NM(103), SITE(475)), Value(6.0))) {
(void)({ Value t586 = listed({listed({Value(((-R4_7902) * 2.3)), Value((hy2_7901 + (R4_7902 * 0.5)))}), listed({Value((R4_7902 * 2.3)), Value((hy2_7901 + (R4_7902 * 0.5)))}), listed({Value(0.0), Value((hy2_7901 + (R4_7902 * 1.9)))})}); f56(t586, get(o_7880, NM(104), SITE(476)), L3_7890); });
} else {
if (truthy(get(o_7880, NM(103), SITE(477)))) {
{
(void)({ Value t587 = listed({listed({Value(((-R4_7902) * 1.12)), Value((hy2_7901 + (R4_7902 * 0.5)))}), listed({Value((R4_7902 * 1.12)), Value((hy2_7901 + (R4_7902 * 0.5)))}), listed({Value((R4_7902 * 0.85)), Value((hy2_7901 + (R4_7902 * 1.45)))}), listed({Value(((-R4_7902) * 0.85)), Value((hy2_7901 + (R4_7902 * 1.45)))})}); f56(t587, get(o_7880, NM(104), SITE(478)), L3_7890); });
if (equal(get(o_7880, NM(103), SITE(479)), Value(2.0))) {
(void)({ Value t588 = listed({listed({Value(((-R4_7902) * 1.8)), Value((hy2_7901 + (R4_7902 * 0.55)))}), listed({Value((R4_7902 * 1.8)), Value((hy2_7901 + (R4_7902 * 0.55)))})}); f54(t588, 0.035, get(o_7880, NM(104), SITE(480)), L3_7890); });
}
if (equal(get(o_7880, NM(103), SITE(481)), Value(3.0))) {
(void)f55(Value(0.0), Value((hy2_7901 + (R4_7902 * 1.65))), (R4_7902 * 0.35), (R4_7902 * 0.35), TX(89), L3_7890);
}
if ((equal(get(o_7880, NM(103), SITE(482)), Value(1.0)) && !back5_7882)) {
(void)({ Value t589 = listed({listed({Value(((-R4_7902) * 0.8)), Value((hy2_7901 + (R4_7902 * 0.5)))}), listed({Value((R4_7902 * 0.8)), Value((hy2_7901 + (R4_7902 * 0.5)))})}); f54(t589, 0.05, get(o_7880, NM(104), SITE(483)), L3_7890); });
}
}
}
}
if (truthy(get(o_7880, NM(169), SITE(484)))) {
{
double x_7930 = 0.12; double y_7931 = (hy2_7901 + 0.32);
(void)f54(listed({({ const Value t590 = hold4_7899; truthy(t590) ? t590 : listed({Value(0.16), Value((sh3_7889 - 0.06))}); }), listed({Value(x_7930), Value((y_7931 + 0.2))})}), 0.02, TX(90), L3_7890);
(void)({ Value t593 = ({ const Value t591 = global(NM(174), SITE(485)); ({ const Value t592[] = {made(SHAPE(12), {Value(13.0)}), Value(function(w59, "", 2, {Value(x_7930), Value(y_7931)}, 2))}; invoke(t591, NM(130), SITE(486), t592, uint32_t(2)); }); }); f56(t593, get(o_7880, NM(170), SITE(487)), L3_7890); });
}
}
(void)({ const Value t594 = c2_7879; invoke(t594, NM(35), SITE(488), nullptr, uint32_t(0)); });
(void)({ const Value t595 = c2_7879; ({ const Value t596[] = {k_7884, k_7884}; invoke(t595, NM(175), SITE(489), t596, uint32_t(2)); }); });
(void)({ const Value t598 = ({ const Value t597 = TX(91); set(c2_7879, NM(176), t597, SITE(490)); t597; }); set(c2_7879, NM(177), t598, SITE(491)); t598; });
for (Walk t599(L3_7890); t599.next();) { const Value t600 = listOf(t599.now()); Value t_7935 = element(t600, 0.0); Value p_7936 = element(t600, 1.0); Value w_7937 = element(t600, 2.0); Value col_7938 = element(t600, 3.0);
for (Walk t601(listed({Value(0.0), Value(1.0)})); t601.next();) { Value pass2_7939 = t601.now();
{
double g_7940 = (truthy(pass2_7939) ? 0.0 : 0.026);
(void)({ const Value t603 = ({ const Value t602 = (truthy(pass2_7939) ? col_7938 : ink2_7885); set(c2_7879, NM(178), t602, SITE(492)); t602; }); set(c2_7879, NM(27), t603, SITE(493)); t603; });
(void)({ const Value t604 = c2_7879; invoke(t604, NM(179), SITE(494), nullptr, uint32_t(0)); });
if (equal(t_7935, Value(1.0))) {
{
(void)({ const Value t605 = c2_7879; ({ const Value t606[] = {element(p_7936, 0.0), element(p_7936, 1.0), add(element(p_7936, 2.0), Value((g_7940 / 2.0))), add(element(p_7936, 3.0), Value((g_7940 / 2.0))), Value(0.0), Value(0.0), Value(G.TAU5_379)}; invoke(t605, NM(180), SITE(495), t606, uint32_t(7)); }); });
(void)({ const Value t607 = c2_7879; invoke(t607, NM(181), SITE(496), nullptr, uint32_t(0)); });
}
} else {
{
(void)({ const Value t608 = p_7936; ({ const Value t609[] = {Value(function(w60, "", 2, {c2_7879}, 2))}; invoke(t608, NM(21), SITE(497), t609, uint32_t(1)); }); });
if (equal(t_7935, Value(0.0))) {
{
(void)({ const Value t610 = add(w_7937, Value(g_7940)); set(c2_7879, NM(182), t610, SITE(498)); t610; });
(void)({ const Value t611 = c2_7879; invoke(t611, NM(183), SITE(499), nullptr, uint32_t(0)); });
}
} else {
{
(void)({ const Value t612 = c2_7879; invoke(t612, NM(184), SITE(500), nullptr, uint32_t(0)); });
(void)({ const Value t613 = c2_7879; invoke(t613, NM(181), SITE(501), nullptr, uint32_t(0)); });
if (truthy(g_7940)) {
{
(void)({ const double t614 = g_7940; set(c2_7879, NM(182), Value(t614), SITE(502)); t614; });
(void)({ const Value t615 = c2_7879; invoke(t615, NM(183), SITE(503), nullptr, uint32_t(0)); });
}
}
}
}
}
}
}
}
}
(void)({ const Value t616 = c2_7879; invoke(t616, NM(40), SITE(504), nullptr, uint32_t(0)); });
return undefined;
}
// function 10750
Value w102(const Call& c) { (void)c;     Value p_8267 = c[0]; Value i_8268 = c[1]; 
return listed({element(p_8267, 0.0), add(element(p_8267, 1.0), Value(0.004))});
}
// function 10784
Value w104(const Call& c) { (void)c;   const Value o_8302 = c.fn->held_()[0]; const double w_8300 = num(c.fn->held_()[1]);  Value p_8303 = c[0]; 
return listed({({ Value t1102 = element(p_8303, 0.0); add(t1102, Value((((truthy(o_8302) ? 1.0 : (-1.0)) * w_8300) * 2.2))); }), element(p_8303, 1.0)});
}
// art 11094
Value f139(Value K_8490, Value T5_8491, Value o_8492) { Globals& G = *now_; if (missing(o_8492)) o_8492 = Value(object()); 
Box* ox_8510 = box();
Box* P15_8511 = box();
const Value t1320 = K_8490; needObject(t1320); Value c2_8493 = get(t1320, NM(159), SITE(896)); Value css12_8494 = get(t1320, NM(262), SITE(897)); Value mixc17_8495 = get(t1320, NM(263), SITE(898)); Value L3_8496 = get(t1320, NM(191), SITE(899)); bool small11_8497 = !!truthy(get(T5_8491, NM(54), SITE(900))); double m3_8498 = ({ Value t1322 = get(T5_8491, NM(264), SITE(901)); (num(t1322) * num(({ const Value t1321 = get(o_8492, NM(265), SITE(902)); truthy(t1321) ? t1321 : Value(1.0); }))); }); Value dir_8499 = ({ const Value t1323 = get(o_8492, NM(144), SITE(903)); truthy(t1323) ? t1323 : Value(1.0); }); Value x_8500 = ({ Value t1325 = (small11_8497 ? get(T5_8491, NM(7), SITE(904)) : get(T5_8491, NM(113), SITE(905))); add(t1325, Value(((num(({ const Value t1324 = get(o_8492, NM(266), SITE(906)); truthy(t1324) ? t1324 : Value(0.0); })) * m3_8498) * num(dir_8499)))); }); double y_8501 = ({ Value t1327 = get(T5_8491, NM(8), SITE(907)); (num(t1327) - (num(({ const Value t1326 = get(o_8492, NM(267), SITE(908)); truthy(t1326) ? t1326 : Value(0.0); })) * m3_8498)); }); Value ink2_8502 = ({ const Value t1328 = get(T5_8491, NM(49), SITE(909)); truthy(t1328) ? t1328 : get(T5_8491, NM(268), SITE(910)); }); Value mat5_8503 = (small11_8497 ? get(T5_8491, NM(181), SITE(911)) : get(T5_8491, NM(269), SITE(912))); Value X_8504 = Value(function(w140, "X", 1, {x_8500, Value(reinterpret_cast<uint64_t>(ox_8510), 0), Value(m3_8498), dir_8499}, 2)); Value Y_8505 = Value(function(w141, "Y", 1, {Value(y_8501), Value(m3_8498)}, 2)); double w0_8506 = ((m3_8498 > 2.5) ? 1.0 : 0.7); bool edge5_8507 = (m3_8498 > 0.5); Value snow2_8508 = ({ const Value t1329[] = {K_8490}; call(G.snowOn_464, undefined, t1329, uint32_t(1)); }); Value col_8509 = Value(function(w142, "col", 1, {mat5_8503}, 2));
ox_8510->v = Value(0.0);
P15_8511->v = made(SHAPE(21), {Value(m3_8498), X_8504, Y_8505, dir_8499, col_8509, Value(function(w143, "shift", 2, {Value(reinterpret_cast<uint64_t>(ox_8510), 0)}, 0)), ({ const Value t1330[] = {listed({Value(112.0), Value(108.0), Value(104.0)})}; call(mat5_8503, undefined, t1330, uint32_t(1)); }), snow2_8508, get(T5_8491, NM(157), SITE(913)), c2_8493, Value(function(w144, "path", 1, {c2_8493, X_8504, Y_8505, x_8500, Value(reinterpret_cast<uint64_t>(ox_8510), 0), Value(m3_8498), dir_8499, Value(y_8501)}, 0)), Value(function(w145, "area", 2, {Value(reinterpret_cast<uint64_t>(P15_8511), 0), col_8509, c2_8493, Value(edge5_8507), ink2_8502, Value(w0_8506), mat5_8503}, 0)), Value(function(w146, "box", 5, {Value(reinterpret_cast<uint64_t>(P15_8511), 0)}, 0)), Value(function(w147, "lines", 1, {ink2_8502, Value(w0_8506), c2_8493, X_8504, Y_8505, col_8509, x_8500, Value(reinterpret_cast<uint64_t>(ox_8510), 0), Value(m3_8498), dir_8499, Value(y_8501), mat5_8503}, 0)), Value(function(w148, "beam", 6, {Value(reinterpret_cast<uint64_t>(P15_8511), 0), Value(m3_8498)}, 0)), Value(function(w149, "disc", 4, {c2_8493, X_8504, Y_8505, Value(m3_8498), col_8509, Value(edge5_8507), ink2_8502, Value(w0_8506), x_8500, Value(reinterpret_cast<uint64_t>(ox_8510), 0), dir_8499, Value(y_8501), mat5_8503}, 0)), Value(function(w150, "oval", 5, {c2_8493, X_8504, Y_8505, Value(m3_8498), col_8509, Value(edge5_8507), ink2_8502, Value(w0_8506), x_8500, Value(reinterpret_cast<uint64_t>(ox_8510), 0), dir_8499, Value(y_8501), mat5_8503}, 0)), Value(function(w151, "roof", 1, {snow2_8508, mat5_8503}, 2)), Value(function(w152, "dim", 1, {Value(reinterpret_cast<uint64_t>(P15_8511), 0), css12_8494, L3_8496, c2_8493}, 0)), Value(function(w153, "dimBox", 4, {Value(reinterpret_cast<uint64_t>(P15_8511), 0)}, 0)), Value(function(w154, "flood", 1, {L3_8496, Value(reinterpret_cast<uint64_t>(P15_8511), 0), c2_8493, Y_8505, css12_8494, Value(y_8501), Value(m3_8498)}, 0)), Value(function(w155, "gable", 7, {Value(reinterpret_cast<uint64_t>(P15_8511), 0), Value(m3_8498)}, 0)), Value(function(w156, "long", 7, {Value(reinterpret_cast<uint64_t>(P15_8511), 0)}, 0)), Value(function(w157, "panes", 8, {Value(m3_8498), X_8504, dir_8499, Y_8505, c2_8493, css12_8494, mixc17_8495, L3_8496, col_8509, x_8500, Value(reinterpret_cast<uint64_t>(ox_8510), 0), Value(y_8501), mat5_8503}, 0)), Value(function(w158, "tube", 5, {Value(reinterpret_cast<uint64_t>(P15_8511), 0), Value(m3_8498), css12_8494, L3_8496, c2_8493}, 0)), Value(function(w160, "truss", 4, {Value(reinterpret_cast<uint64_t>(P15_8511), 0)}, 0)), Value(function(w162, "lamp", 2, {L3_8496, css12_8494, c2_8493, X_8504, Y_8505, x_8500, Value(reinterpret_cast<uint64_t>(ox_8510), 0), Value(m3_8498), dir_8499, Value(y_8501)}, 0)), Value(function(w163, "lamps", 2, {L3_8496, X_8504, Y_8505, c2_8493, css12_8494, x_8500, Value(reinterpret_cast<uint64_t>(ox_8510), 0), Value(m3_8498), dir_8499, Value(y_8501)}, 0)), Value(function(w165, "shine", 3, {L3_8496, c2_8493, X_8504, Y_8505, Value(m3_8498), css12_8494, x_8500, Value(reinterpret_cast<uint64_t>(ox_8510), 0), dir_8499, Value(y_8501)}, 0)), Value(function(w166, "smoke", 5, {K_8490, mixc17_8495, L3_8496, c2_8493, X_8504, Value(m3_8498), Y_8505, x_8500, Value(reinterpret_cast<uint64_t>(ox_8510), 0), dir_8499, Value(y_8501)}, 0)), Value(function(w167, "tree", 3, {Value(m3_8498), K_8490, c2_8493, X_8504, Y_8505, mat5_8503, col_8509, mixc17_8495, ink2_8502, L3_8496, css12_8494, x_8500, Value(reinterpret_cast<uint64_t>(ox_8510), 0), dir_8499, Value(y_8501)}, 0)), Value(function(w169, "text", 4, {Value(m3_8498), c2_8493, K_8490, css12_8494, mixc17_8495, L3_8496, X_8504, Y_8505, x_8500, Value(reinterpret_cast<uint64_t>(ox_8510), 0), dir_8499, Value(y_8501)}, 0))});
return P15_8511->v;
}
Value w139(const Call& c) { (void)c;  return Value(f139(c[0], c[1], c[2])); }
// function 13183
Value w225(const Call& c) { Globals& G = *now_; (void)c;   const Value type_9273 = c.fn->held_()[0];  Value k_9292 = c[0]; 
return Value(!truthy(({ Value t2810; t2810 = ({ const Value t2811 = element(G.KEPT2_567, type_9273); if (t2811.none()) goto L2809; ({ const Value t2812[] = {k_9292}; invoke(t2811, NM(305), SITE(1846), t2812, uint32_t(1)); }); }); L2809: t2810; })));
}
// trend 20410
Value w329(const Call& c) { Globals& G = *now_; (void)c;   const Value L3_10101 = c.fn->held_()[0]; const Value Ha_10102 = c.fn->held_()[1]; const Value Hb_10103 = c.fn->held_()[2]; const double bulge_10179 = num(c.fn->held_()[3]);  Value x2_10180 = c[0]; 
double u_10181 = (num(x2_10180) / num(L3_10101));
return add(({ const Value t5033[] = {Ha_10102, Hb_10103, ({ const Value t5034[] = {Value(u_10181)}; call(G.S2_257, undefined, t5034, uint32_t(1)); })}; call(G.mix3_256, undefined, t5033, uint32_t(3)); }), Value((((bulge_10179 * u_10181) * (1.0 - u_10181)) * 2.0)));
}
// keep4 20317
Value f394(Value map_10449, Value k_10450, Value make6_10451, double max12_10452) { 
Value v_10453 = ({ const Value t5310 = map_10449; ({ const Value t5311[] = {k_10450}; invoke(t5310, NM(196), SITE(3401), t5311, uint32_t(1)); }); });
if (!truthy(v_10453)) {
{
if (less(get(map_10449, NM(197), SITE(3402)), Value(max12_10452), 3)) {
(void)({ const Value t5312 = map_10449; ({ const Value t5313[] = {get(({ const Value t5315 = ({ const Value t5314 = map_10449; invoke(t5314, NM(468), SITE(3403), nullptr, uint32_t(0)); }); invoke(t5315, NM(525), SITE(3404), nullptr, uint32_t(0)); }), NM(526), SITE(3405))}; invoke(t5312, NM(527), SITE(3406), t5313, uint32_t(1)); }); });
}
(void)({ const Value t5316 = map_10449; ({ const Value t5317[] = {k_10450, (v_10453 = ({ const Value t5318[] = {k_10450}; call(make6_10451, undefined, t5318, uint32_t(1)); }))}; invoke(t5316, NM(199), SITE(3407), t5317, uint32_t(2)); }); });
}
}
return v_10453;
}
// beach4 20361
Value f412(Value q2_10503, Box* REG_10031) { 
return ({ const Value t5394 = f411(q2_10503, REG_10031); !truthy(t5394) ? t5394 : Value(!truthy(f393(q2_10503, TX(234), REG_10031))); });
}
// joints 20366
Value f415(Value j_10506, Box* levels_10039, Box* wished_10052, Box* REG_10031, Box* journeys9_10038, Box* JOURNEYS_10032, Box* seed2_10028) { 
return f394(levels_10039->v, j_10506, Value(function(w416, "", 0, {j_10506, Value(reinterpret_cast<uint64_t>(wished_10052), 0), Value(reinterpret_cast<uint64_t>(REG_10031), 0), Value(reinterpret_cast<uint64_t>(journeys9_10038), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_10032), 0), Value(reinterpret_cast<uint64_t>(seed2_10028), 0)}, 2)), 8.0);
}
// function 20952
Value w468(const Call& c) { (void)c;     Value p_10667 = c[0]; Value q2_10668 = c[1]; 
return Value(({ Value t5618 = get(p_10667, NM(78), SITE(3655)); (num(t5618) - num(get(q2_10668, NM(78), SITE(3656)))); }));
}
// lower2 21855
Value f524(double e_11139, Value far7_11140, Value R4_11119, Value leg3_11125, Value sk_11123, Value foot8_11126, double turn6_11122, Value c2_11113, bool big3_11127, Value ink2_11116, double w_11117) { Globals& G = *now_; 
Value f3_11141 = f523(e_11139, R4_11119, turn6_11122); const Value t6455 = listOf(({ const Value t6454[] = {get(R4_11119, NM(589), SITE(4182)), listed({Value((num(element(f3_11141, 0.0)) - 0.03)), add(element(f3_11141, 1.0), Value(0.07))}), Value(0.44), Value(0.44), Value(1.0)}; call(G.limb_897, undefined, t6454, uint32_t(5)); })); Value a2_11142 = element(t6455, 0.0); Value k_11143 = element(t6455, 1.0); Value b_11144 = element(t6455, 2.0);
(void)f522(listed({a2_11142, k_11143}), 0.13, leg3_11125, c2_11113, big3_11127, ink2_11116, w_11117);
(void)({ Value t6456 = listed({k_11143, b_11144}); f522(t6456, 0.1, (truthy(get(R4_11119, NM(304), SITE(4183))) ? sk_11123 : leg3_11125), c2_11113, big3_11127, ink2_11116, w_11117); });
(void)f522(listed({listed({Value((num(element(b_11144, 0.0)) - 0.03)), Value((num(element(b_11144, 1.0)) - 0.03))}), listed({add(element(b_11144, 0.0), Value(0.14)), Value((num(element(b_11144, 1.0)) - 0.04))})}), 0.07, foot8_11126, c2_11113, big3_11127, ink2_11116, w_11117);
(void)({ far7_11140; undefined; });
return undefined;
}
// function 23021
Value w556(const Call& c) { (void)c;     Value a2_11417 = c[0]; Value e_11418 = c[1]; 
return add(a2_11417, element(e_11418, 1.0));
}
// sketch 26570
Value f570(Value c2_11515, Value name_11516, Value x_11517, Value y_11518, Value m3_11519, Value o_11520) { Globals& G = *now_; if (missing(o_11520)) o_11520 = Value(object()); 
Value q2_11521 = element(G.LIFE_1053, name_11516);
if (!truthy(q2_11521)) {
return undefined;
}
(void)({ const Value t7336 = c2_11515; invoke(t7336, NM(35), SITE(4972), nullptr, uint32_t(0)); });
if (!looseEqual(get(o_11520, NM(653), SITE(4973)), null)) {
(void)({ const Value t7337 = c2_11515; const Value t7339 = get(t7337, NM(30), SITE(4974)); const double t7340 = (num(t7339) * num(get(o_11520, NM(653), SITE(4975)))); set(t7337, NM(30), Value(t7340), SITE(4976)); t7340; });
}
(void)({ const Value t7341 = c2_11515; ({ const Value t7342[] = {x_11517, y_11518}; invoke(t7341, NM(200), SITE(4977), t7342, uint32_t(2)); }); });
if (truthy(get(o_11520, NM(189), SITE(4978)))) {
(void)({ const Value t7343 = c2_11515; ({ const Value t7344[] = {Value((-num(get(o_11520, NM(189), SITE(4979)))))}; invoke(t7343, NM(597), SITE(4980), t7344, uint32_t(1)); }); });
}
(void)({ const Value t7345 = c2_11515; ({ const Value t7346[] = {Value((num(({ const Value t7347 = get(o_11520, NM(144), SITE(4981)); truthy(t7347) ? t7347 : Value(1.0); })) * num(m3_11519))), Value((-num(m3_11519)))}; invoke(t7345, NM(175), SITE(4982), t7346, uint32_t(2)); }); });
(void)({ const Value t7348 = TX(91); set(c2_11515, NM(176), t7348, SITE(4983)); t7348; });
(void)({ const Value t7349 = get(o_11520, NM(49), SITE(4984)); set(c2_11515, NM(178), t7349, SITE(4985)); t7349; });
(void)({ const Value t7350 = get(o_11520, NM(181), SITE(4986)); set(c2_11515, NM(27), t7350, SITE(4987)); t7350; });
double w_11522 = (num(({ const Value t7351 = get(o_11520, NM(4), SITE(4988)); truthy(t7351) ? t7351 : Value(1.1); })) / num(m3_11519));
(void)({ const double t7352 = w_11522; set(c2_11515, NM(182), Value(t7352), SITE(4989)); t7352; });
if (truthy(get(q2_11521, NM(126), SITE(4990)))) {
{
(void)({ const Value t7353 = c2_11515; ({ const Value t7354[] = {get(q2_11521, NM(126), SITE(4991))}; invoke(t7353, NM(181), SITE(4992), t7354, uint32_t(1)); }); });
(void)({ const Value t7355 = c2_11515; ({ const Value t7356[] = {get(q2_11521, NM(126), SITE(4993))}; invoke(t7355, NM(183), SITE(4994), t7356, uint32_t(1)); }); });
}
}
if (truthy(get(q2_11521, NM(203), SITE(4995)))) {
{
(void)({ const Value t7357 = c2_11515; const Value t7359 = get(t7357, NM(30), SITE(4996)); const double t7360 = (num(t7359) * 0.85); set(t7357, NM(30), Value(t7360), SITE(4997)); t7360; });
(void)({ const double t7361 = (w_11522 * 0.75); set(c2_11515, NM(182), Value(t7361), SITE(4998)); t7361; });
(void)({ const Value t7362 = c2_11515; ({ const Value t7363[] = {get(q2_11521, NM(203), SITE(4999))}; invoke(t7362, NM(183), SITE(5000), t7363, uint32_t(1)); }); });
}
}
(void)({ const Value t7364 = c2_11515; invoke(t7364, NM(40), SITE(5001), nullptr, uint32_t(0)); });
return undefined;
}
Value w570(const Call& c) { (void)c;  return Value(f570(c[0], c[1], c[2], c[3], c[4], c[5])); }
// hump2 28784
Value f740(Value q2_12010, Box* c2_12004) { 
if ((!truthy(get(q2_12010, NM(63), SITE(6422))) && !truthy(get(q2_12010, NM(839), SITE(6423))))) {
return undefined;
}
(void)({ const Value t9850 = c2_12004->v; invoke(t9850, NM(179), SITE(6424), nullptr, uint32_t(0)); });
if (truthy(get(q2_12010, NM(63), SITE(6425)))) {
{
(void)({ const Value t9851 = c2_12004->v; ({ const Value t9852[] = {Value(0.16), Value(0.94)}; invoke(t9851, NM(186), SITE(6426), t9852, uint32_t(2)); }); });
(void)({ const Value t9853 = c2_12004->v; ({ const Value t9854[] = {Value(0.24), Value(1.2), Value(0.4), Value(1.2)}; invoke(t9853, NM(242), SITE(6427), t9854, uint32_t(4)); }); });
(void)({ const Value t9855 = c2_12004->v; ({ const Value t9856[] = {Value(0.54), Value(1.18), Value(0.56), Value(0.96)}; invoke(t9855, NM(242), SITE(6428), t9856, uint32_t(4)); }); });
(void)({ const Value t9857 = c2_12004->v; invoke(t9857, NM(184), SITE(6429), nullptr, uint32_t(0)); });
}
}
if (truthy(get(q2_12010, NM(839), SITE(6430)))) {
{
(void)({ const Value t9858 = c2_12004->v; ({ const Value t9859[] = {Value(0.4), Value(0.62)}; invoke(t9858, NM(186), SITE(6431), t9859, uint32_t(2)); }); });
(void)({ const Value t9860 = c2_12004->v; ({ const Value t9861[] = {Value(0.62), Value(0.36), Value(0.78), Value(0.7)}; invoke(t9860, NM(242), SITE(6432), t9861, uint32_t(4)); }); });
(void)({ const Value t9862 = c2_12004->v; invoke(t9862, NM(184), SITE(6433), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// kit 29986
Value f768(Value c2_12543_p, Value x_12544, Value y_12545, Value m0_12546, Value o_12547) { Globals& G = *now_; Box* c2_12543 = box(c2_12543_p); 
double m3_12548 = (num(m0_12546) * num(({ const Value t11240 = get(o_12547, NM(163), SITE(7294)); truthy(t11240) ? t11240 : Value(1.0); }))); Value id_12549 = ({ const Value t11241[] = {o_12547}; call(G.seedOf_1127, undefined, t11241, uint32_t(1)); }); Value T5_12550 = ({ const Value t11243 = get(o_12547, NM(153), SITE(7295)); !t11243.none() ? t11243 : Value((num(({ const Value t11242 = get(o_12547, NM(797), SITE(7296)); truthy(t11242) ? t11242 : Value(0.0); })) / 1.4)); }); Value base10_12551 = get(o_12547, NM(181), SITE(7297)); Value paint4_12552 = ({ const Value t11245 = ({ const Value t11244 = get(o_12547, NM(296), SITE(7298)); truthy(t11244) ? t11244 : get(o_12547, NM(317), SITE(7299)); }); truthy(t11245) ? t11245 : Value(function(w769, "", 1, {base10_12551}, 2)); }); Value al_12553 = get(c2_12543->v, NM(30), SITE(7300)); double lw_12554 = (num(({ const Value t11246 = get(o_12547, NM(4), SITE(7301)); truthy(t11246) ? t11246 : Value(0.8); })) / m3_12548); bool near13_12555 = (m3_12548 > 38.0); bool fine_12556 = (m3_12548 > 13.0); double edge5_12557 = (0.72 * num(({ const Value t11247[] = {Value(1.0), Value(((m3_12548 - 11.0) / 9.0))}; call(G.min4_1142, undefined, t11247, uint32_t(2)); }))); bool close3_12558 = (m3_12548 > 75.0); Value calm2_12559 = ({ const Value t11250 = ({ const Value t11248 = get(o_12547, NM(803), SITE(7302)); truthy(t11248) ? t11248 : Value(!fine_12556); }); truthy(t11250) ? t11250 : Value(({ Value t11249 = get(o_12547, NM(141), SITE(7303)); !equal(t11249, ({ 0.0; undefined; })); })); });
(void)({ const Value t11251 = c2_12543->v; invoke(t11251, NM(35), SITE(7304), nullptr, uint32_t(0)); });
(void)({ const Value t11252 = c2_12543->v; ({ const Value t11253[] = {x_12544, y_12545}; invoke(t11252, NM(200), SITE(7305), t11253, uint32_t(2)); }); });
if (truthy(get(o_12547, NM(189), SITE(7306)))) {
(void)({ const Value t11254 = c2_12543->v; ({ const Value t11255[] = {Value((-num(get(o_12547, NM(189), SITE(7307)))))}; invoke(t11254, NM(597), SITE(7308), t11255, uint32_t(1)); }); });
}
(void)({ const Value t11256 = c2_12543->v; ({ const Value t11257[] = {Value((num(({ const Value t11258 = get(o_12547, NM(144), SITE(7309)); truthy(t11258) ? t11258 : Value(1.0); })) * m3_12548)), Value((-m3_12548))}; invoke(t11256, NM(175), SITE(7310), t11257, uint32_t(2)); }); });
(void)({ Value t11261 = c2_12543->v; ({ const Value t11260 = ({ const Value t11259 = TX(91); set(c2_12543->v, NM(177), t11259, SITE(7311)); t11259; }); set(t11261, NM(176), t11260, SITE(7312)); t11260; }); });
return made(SHAPE(101), {Value(function(w770, "on", 1, {Value(reinterpret_cast<uint64_t>(c2_12543), 0)}, 0)), Value(edge5_12557), Value(m3_12548), id_12549, T5_12550, base10_12551, paint4_12552, al_12553, Value(lw_12554), Value(near13_12555), Value(fine_12556), Value(close3_12558), calm2_12559, ({ const Value t11262[] = {base10_12551, TX(551), Value(0.34)}; call(G.blend3_1101, undefined, t11262, uint32_t(3)); }), ({ const Value t11263[] = {base10_12551, TX(540), Value(0.7)}; call(G.blend3_1101, undefined, t11263, uint32_t(3)); }), ({ const Value t11264[] = {base10_12551, TX(541), Value(0.5)}; call(G.blend3_1101, undefined, t11264, uint32_t(3)); }), ({ const Value t11265 = get(o_12547, NM(49), SITE(7313)); truthy(t11265) ? t11265 : TX(660); }), Value(less(({ const Value t11266 = get(o_12547, NM(163), SITE(7314)); truthy(t11266) ? t11266 : Value(1.0); }), Value(0.75), 0)), Value((near13_12555 && (Jmod(({ double t11267 = (num(T5_12550) * 0.29); (t11267 + (num(id_12549) * 0.173)); }), 1.0) < 0.034))), ({ const Value t11268[] = {({ const Value t11269 = get(o_12547, NM(804), SITE(7315)); truthy(t11269) ? t11269 : Value(0.0); })}; call(G.clamp4_255, undefined, t11268, uint32_t(1)); }), Value(function(w771, "ring", 0, {Value(fine_12556), al_12553, Value(edge5_12557), Value(reinterpret_cast<uint64_t>(c2_12543), 0), o_12547, Value(lw_12554)}, 0)), Value(function(w772, "fill", 1, {Value(reinterpret_cast<uint64_t>(c2_12543), 0)}, 0)), Value(function(w773, "draw", 2, {Value(reinterpret_cast<uint64_t>(c2_12543), 0), Value(m3_12548)}, 0)), Value(function(w774, "veil", 1, {Value(fine_12556), Value(reinterpret_cast<uint64_t>(c2_12543), 0)}, 0)), Value(function(w775, "eye", 4, {Value(m3_12548), Value(reinterpret_cast<uint64_t>(c2_12543), 0), Value(close3_12558)}, 0))});
}
// g 30674
Value w799(const Call& c) { (void)c;   const Value c2_12746 = c.fn->held_()[0];  Value i_12822 = c[0]; Value p_12823 = restArgs(c, 1); 
return ({ const Value t12182 = c2_12746; const Value t12183 = element(t12182, i_12822); ({ Arr* t12184 = array(1); spread(t12184, ({ const Value t12185 = p_12823; invoke(t12185, NM(681), SITE(7784), nullptr, uint32_t(0)); })); const Value t12184r = call(t12183, t12182, t12184->a, uint32_t(t12184->n)); keep(t12184); t12184r; }); });
}
// face5 32613
Value f864(Value q3_13298, Value f3_13299, Value c2_13272) { 
(void)({ const Value t13517 = c2_13272; invoke(t13517, NM(179), SITE(8726), nullptr, uint32_t(0)); });
(void)({ const Value t13518 = q3_13298; ({ const Value t13519[] = {Value(function(w865, "", 2, {c2_13272}, 2))}; invoke(t13518, NM(21), SITE(8727), t13519, uint32_t(1)); }); });
(void)({ const Value t13520 = c2_13272; invoke(t13520, NM(184), SITE(8728), nullptr, uint32_t(0)); });
(void)({ const Value t13521 = f3_13299; set(c2_13272, NM(27), t13521, SITE(8729)); t13521; });
(void)({ const Value t13522 = c2_13272; invoke(t13522, NM(181), SITE(8730), nullptr, uint32_t(0)); });
return undefined;
}
// function 34346
static Sleeper g1026(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_14014 = c[0]; 
Value a2_14015 = ({ const Value t15505 = S37_14014; ({ const Value t15506[] = {({ Obj* t15507 = object(7); copyInto(t15507, ({ const Value t15508 = S37_14014; ({ const Value t15509[] = {TX(40)}; invoke(t15508, NM(949), SITE(9920), t15509, uint32_t(1)); }); })); t15507->put(NM(103), Value(2.0)); t15507->put(NM(104), TX(1068)); t15507->put(NM(697), TX(414)); t15507->put(NM(93), Value(1.0)); t15507->put(NM(164), Value(2.0)); t15507->put(NM(58), ({ 0.0; undefined; })); Value{t15507}; }), TX(13)}; invoke(t15505, NM(960), SITE(9921), t15506, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t15510 = a2_14015; ({ const Value t15511[] = {Value((num(get(S37_14014, NM(7), SITE(9922))) - 1.5)), get(S37_14014, NM(138), SITE(9923))}; invoke(t15510, NM(958), SITE(9924), t15511, uint32_t(2)); }); })});
(void)({ const double t15512 = 1.0; set(a2_14015, NM(144), Value(t15512), SITE(9925)); t15512; });
(void)({ const Value t15514 = ({ const Value t15513 = TX(855); set(a2_14015, NM(143), t15513, SITE(9926)); t15513; }); set(a2_14015, NM(486), t15514, SITE(9927)); t15514; });
Value h4_14016 = ({ const Value t15515 = S37_14014; ({ const Value t15516[] = {TX(412), Value((num(get(S37_14014, NM(7), SITE(9928))) - 0.9)), get(S37_14014, NM(138), SITE(9929))}; invoke(t15515, NM(967), SITE(9930), t15516, uint32_t(3)); }); });
{ double i_14017 = 0.0;
for (; (i_14017 < 3.0); (i_14017 = (i_14017 + 1.0))) {
{
(void)({ const Value t15518 = S37_14014; ({ const Value t15519[] = {TX(828), Value((-10.0)), a2_14015}; invoke(t15518, NM(943), SITE(9931), t15519, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t15520 = S37_14014; ({ const Value t15521[] = {({ const Value t15522 = S37_14014; ({ const Value t15523[] = {Value(9.0), Value(13.0)}; invoke(t15522, NM(145), SITE(9932), t15523, uint32_t(2)); }); })}; invoke(t15520, NM(894), SITE(9933), t15521, uint32_t(1)); }); })});
}
} }
(void)({ const bool t15524 = true; set(h4_14016, NM(968), Value(t15524), SITE(9934)); t15524; });
(void)({ const double t15525 = 0.0; set(a2_14015, NM(486), Value(t15525), SITE(9935)); t15525; });
(void)({ const Value t15526 = S37_14014; ({ const Value t15527[] = {TX(1069), Value((-18.0)), a2_14015}; invoke(t15526, NM(943), SITE(9936), t15527, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t15528 = a2_14015; ({ const Value t15529[] = {TX(1013), Value(2.4)}; invoke(t15528, NM(962), SITE(9937), t15529, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15530 = a2_14015; ({ const Value t15531[] = {Value((-1.0))}; invoke(t15530, NM(964), SITE(9938), t15531, uint32_t(1)); }); })});
co_return undefined;
}
Value w1026(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1026(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34498
Value w1052(const Call& c) { (void)c;     Value b_14069 = c[0]; 
return ({ const Value t15824 = b_14069; ({ const Value t15825[] = {Value(1.0)}; invoke(t15824, NM(964), SITE(10137), t15825, uint32_t(1)); }); });
}
// function 34515
static Sleeper g1059(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_14079 = c[0]; 
Value a2_14080 = ({ const Value t15875 = S37_14079; ({ const Value t15876[] = {({ const Value t15877 = S37_14079; ({ const Value t15878[] = {TX(766), TX(812), TX(782), TX(40)}; invoke(t15877, NM(959), SITE(10165), t15878, uint32_t(4)); }); })}; invoke(t15875, NM(960), SITE(10166), t15876, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t15879 = a2_14080; ({ const Value t15880[] = {get(S37_14079, NM(7), SITE(10167)), get(S37_14079, NM(138), SITE(10168))}; invoke(t15879, NM(958), SITE(10169), t15880, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15881 = a2_14080; ({ const Value t15882[] = {TX(891), Value(4.0), made(SHAPE(119), {(truthy(({ const Value t15883 = S37_14079; ({ const Value t15884[] = {Value(0.4)}; invoke(t15883, NM(253), SITE(10170), t15884, uint32_t(1)); }); })) ? TX(259) : ({ 0.0; undefined; }))})}; invoke(t15881, NM(962), SITE(10171), t15882, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t15885 = a2_14080; ({ const Value t15886[] = {TX(776), Value(2.0)}; invoke(t15885, NM(962), SITE(10172), t15886, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15887 = a2_14080; ({ const Value t15888[] = {TX(768), Value(3.0), made(SHAPE(119), {TX(908)})}; invoke(t15887, NM(962), SITE(10173), t15888, uint32_t(3)); }); })});
(void)({ const double t15889 = 0.0; set(a2_14080, NM(103), Value(t15889), SITE(10174)); t15889; });
(void)({ const Value t15890 = S37_14079; ({ const Value t15891[] = {TX(1087), Value((-12.0)), a2_14080, Value(0.5)}; invoke(t15890, NM(943), SITE(10175), t15891, uint32_t(4)); }); });
(void)({ const Value t15892 = S37_14079; ({ const Value t15893[] = {TX(66), get(S37_14079, NM(7), SITE(10176)), Value((num(get(S37_14079, NM(138), SITE(10177))) - 0.02)), made(SHAPE(226), {get(a2_14080, NM(144), SITE(10178)), Value(0.5)})}; invoke(t15892, NM(967), SITE(10179), t15893, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t15894 = a2_14080; ({ const Value t15895[] = {TX(874), Value(1.0), made(SHAPE(119), {TX(908)})}; invoke(t15894, NM(962), SITE(10180), t15895, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t15896 = a2_14080; ({ const Value t15897[] = {TX(801), Value(1.2)}; invoke(t15896, NM(962), SITE(10181), t15897, uint32_t(2)); }); })});
(void)({ const Value t15898 = S37_14079; ({ const Value t15899[] = {TX(1099), get(S37_14079, NM(7), SITE(10182)), get(S37_14079, NM(138), SITE(10183)), Value(90.0), made(SHAPE(224), {Value(0.6)})}; invoke(t15898, NM(973), SITE(10184), t15899, uint32_t(5)); }); });
(void)(co_await Each{({ const Value t15900 = a2_14080; ({ const Value t15901[] = {TX(826), Value(2.0)}; invoke(t15900, NM(962), SITE(10185), t15901, uint32_t(2)); }); })});
(void)({ const Value t15902 = S37_14079; ({ const Value t15903[] = {TX(827), Value((-18.0)), a2_14080}; invoke(t15902, NM(943), SITE(10186), t15903, uint32_t(3)); }); });
if (truthy(({ const Value t15904 = S37_14079; ({ const Value t15905[] = {Value(0.35)}; invoke(t15904, NM(253), SITE(10187), t15905, uint32_t(1)); }); }))) {
{
Value b_14081 = ({ const Value t15906 = S37_14079; ({ const Value t15907[] = {TX(778), TX(9)}; invoke(t15906, NM(960), SITE(10188), t15907, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t15908 = b_14081; ({ const Value t15909[] = {add(get(S37_14079, NM(7), SITE(10189)), Value(1.2)), get(S37_14079, NM(138), SITE(10190))}; invoke(t15908, NM(958), SITE(10191), t15909, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15910 = b_14081; ({ const Value t15911[] = {TX(826), Value(2.0), made(SHAPE(210), {Value((-1.0))})}; invoke(t15910, NM(962), SITE(10192), t15911, uint32_t(3)); }); })});
(void)({ const Value t15912 = S37_14079; ({ const Value t15913[] = {TX(66), add(get(S37_14079, NM(7), SITE(10193)), Value(0.3)), Value((num(get(S37_14079, NM(138), SITE(10194))) - 0.02)), made(SHAPE(210), {Value(1.0)})}; invoke(t15912, NM(967), SITE(10195), t15913, uint32_t(4)); }); });
(void)({ const Value t15914 = S37_14079; ({ const Value t15915[] = {TX(1087), Value((-12.0)), b_14081}; invoke(t15914, NM(943), SITE(10196), t15915, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t15916 = a2_14080; ({ const Value t15917[] = {TX(1039), Value(1.0), made(SHAPE(214), {Value(1.0), TX(908)})}; invoke(t15916, NM(962), SITE(10197), t15917, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t15918 = b_14081; ({ const Value t15919[] = {TX(1031), Value(1.6)}; invoke(t15918, NM(962), SITE(10198), t15919, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15920 = S37_14079; ({ const Value t15921[] = {({ const Value t15922 = a2_14080; ({ const Value t15923[] = {Value((-1.0)), made(SHAPE(219), {Value(true)})}; invoke(t15922, NM(964), SITE(10199), t15923, uint32_t(2)); }); }), ({ const Value t15924 = b_14081; ({ const Value t15925[] = {Value((-1.0)), made(SHAPE(219), {Value(true)})}; invoke(t15924, NM(964), SITE(10200), t15925, uint32_t(2)); }); })}; invoke(t15920, NM(299), SITE(10201), t15921, uint32_t(2)); }); })});
co_return undefined;
}
}
(void)(co_await Each{({ const Value t15926 = a2_14080; invoke(t15926, NM(964), SITE(10202), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w1059(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1059(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34738
Value w1083(const Call& c) { (void)c;     Value S37_14136 = c[0]; 
return ({ Obj* t16294 = object(5); copyInto(t16294, ({ const Value t16295 = S37_14136; ({ const Value t16296[] = {TX(766)}; invoke(t16295, NM(949), SITE(10481), t16296, uint32_t(1)); }); })); t16294->put(NM(103), Value(2.0)); t16294->put(NM(104), TX(1126)); t16294->put(NM(711), Value(1.0)); t16294->put(NM(697), TX(1127)); Value{t16294}; });
}
// panic 35254
static Sleeper g1176(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_14329 = c[0]; Value t17429 = c[1]; if (t17429.undef()) t17429 = Value(2.0); Value n3_14330 = t17429; 
{ Box* i_14331 = box(Value(0.0));
for (bool t17430 = false;; t17430 = true) { if (t17430) { i_14331 = box(i_14331->v); (i_14331->v = Value((num(i_14331->v) + 1.0)));
 } if (!less(i_14331->v, n3_14330, 0)) break;
(void)({ const Value t17431 = S37_14329; ({ const Value t17432[] = {({ const Value t17433 = Value(function(w1177, "", 0, {S37_14329, Value(reinterpret_cast<uint64_t>(i_14331), 0)}, 0)); call(t17433, undefined, nullptr, uint32_t(0)); })}; invoke(t17431, NM(342), SITE(11243), t17432, uint32_t(1)); }); });
} }
co_return undefined;
}
Value w1176(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1176(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 35397
static Sleeper g1204(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_14382 = c[0]; 
Value o_14383 = ({ const Value t17850 = S37_14382; ({ const Value t17851[] = {TX(778), TX(13)}; invoke(t17850, NM(960), SITE(11491), t17851, uint32_t(2)); }); }); Value d_14384 = ({ const Value t17852 = S37_14382; ({ const Value t17853[] = {({ const Value t17854[] = {S37_14382}; call(G.breed_1369, undefined, t17854, uint32_t(1)); }), o_14383, made(SHAPE(211), {Value(false)})}; invoke(t17852, NM(961), SITE(11492), t17853, uint32_t(3)); }); });
(void)({ const bool t17855 = true; set(d_14384, NM(498), Value(t17855), SITE(11493)); t17855; });
(void)({ const bool t17856 = true; set(d_14384, NM(963), Value(t17856), SITE(11494)); t17856; });
(void)({ const Value t17857 = add(get(o_14383, NM(7), SITE(11495)), Value(5.0)); set(d_14384, NM(7), t17857, SITE(11496)); t17857; });
(void)({ const double t17858 = 1.0; set(d_14384, NM(144), Value(t17858), SITE(11497)); t17858; });
(void)({ const Value t17859 = TX(565); set(o_14383, NM(486), t17859, SITE(11498)); t17859; });
(void)({ const Value t17860 = S37_14382; ({ const Value t17861[] = {TX(1156), Value((-12.0)), o_14383}; invoke(t17860, NM(943), SITE(11499), t17861, uint32_t(3)); }); });
{ Box* i_14385 = box(Value(0.0));
for (bool t17862 = false;; t17862 = true) { if (t17862) { i_14385 = box(i_14385->v); (i_14385->v = Value((num(i_14385->v) + 1.0)));
 } if (!less(i_14385->v, Value(4.0), 0)) break;
{
Value x_14386 = ({ Value t17866 = ({ Value t17863 = get(S37_14382, NM(7), SITE(11500)); add(t17863, Value((truthy(double(i32(num(i_14385->v)) & i32(1.0))) ? 3.0 : (-3.0)))); }); add(t17866, ({ const Value t17864 = S37_14382; ({ const Value t17865[] = {Value((-1.0)), Value(1.0)}; invoke(t17864, NM(145), SITE(11501), t17865, uint32_t(2)); }); })); });
(void)(co_await Each{({ const Value t17867 = S37_14382; ({ const Value t17868[] = {({ const Value t17869 = d_14384; ({ const Value t17870[] = {x_14386, Value((num(get(S37_14382, NM(138), SITE(11502))) - 0.1)), made(SHAPE(208), {Value(4.6)})}; invoke(t17869, NM(958), SITE(11503), t17870, uint32_t(3)); }); }), ({ const Value t17871 = Value(function(w1205, "", 0, {S37_14382, o_14383, x_14386, Value(reinterpret_cast<uint64_t>(i_14385), 0)}, 0)); call(t17871, undefined, nullptr, uint32_t(0)); })}; invoke(t17867, NM(299), SITE(11504), t17868, uint32_t(2)); }); })});
(void)({ const Value t17872[] = {S37_14382, d_14384}; call(G.bark_1370, undefined, t17872, uint32_t(2)); });
(void)(co_await Each{({ const Value t17873 = o_14383; ({ const Value t17874[] = {TX(1144), Value(1.4)}; invoke(t17873, NM(962), SITE(11505), t17874, uint32_t(2)); }); })});
}
} }
(void)({ const double t17875 = 0.0; set(o_14383, NM(486), Value(t17875), SITE(11506)); t17875; });
(void)(co_await Each{({ const Value t17876 = o_14383; ({ const Value t17877[] = {TX(856), Value(2.0)}; invoke(t17876, NM(962), SITE(11507), t17877, uint32_t(2)); }); })});
(void)({ const double t17879 = (({ Value t17878 = get(d_14384, NM(7), SITE(11508)); less(t17878, get(o_14383, NM(7), SITE(11509)), 1); }) ? 1.0 : (-1.0)); set(o_14383, NM(144), Value(t17879), SITE(11510)); t17879; });
(void)(co_await Each{({ const Value t17880 = o_14383; ({ const Value t17881[] = {TX(883), Value(2.0), made(SHAPE(119), {TX(770)})}; invoke(t17880, NM(962), SITE(11511), t17881, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t17882 = d_14384; ({ const Value t17883[] = {({ Value t17884 = get(o_14383, NM(7), SITE(11512)); add(t17884, Value((num(get(o_14383, NM(144), SITE(11513))) * 0.6))); }), Value((num(get(S37_14382, NM(138), SITE(11514))) - 0.1)), made(SHAPE(208), {Value(2.0)})}; invoke(t17882, NM(958), SITE(11515), t17883, uint32_t(3)); }); })});
(void)({ const double t17885 = 0.3; set(d_14384, NM(804), Value(t17885), SITE(11516)); t17885; });
(void)(co_await Each{({ const Value t17886 = o_14383; ({ const Value t17887[] = {TX(883), Value(3.0)}; invoke(t17886, NM(962), SITE(11517), t17887, uint32_t(2)); }); })});
(void)({ const double t17888 = 0.0; set(d_14384, NM(804), Value(t17888), SITE(11518)); t17888; });
(void)({ const bool t17890 = ({ const bool t17889 = false; set(d_14384, NM(963), Value(t17889), SITE(11519)); t17889; }); set(d_14384, NM(498), Value(t17890), SITE(11520)); t17890; });
(void)({ const bool t17891 = true; set(d_14384, NM(966), Value(t17891), SITE(11521)); t17891; });
(void)(co_await Each{({ const Value t17892 = o_14383; invoke(t17892, NM(964), SITE(11522), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w1204(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1204(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 35481
Value w1209(const Call& c) { (void)c;   const Value p_14402 = c.fn->held_()[0];  Value b_14403 = c[0]; 
return ({ const Value t18034 = b_14403; ({ const Value t18035[] = {p_14402, Value(3.0)}; invoke(t18034, NM(962), SITE(11616), t18035, uint32_t(2)); }); });
}
// function 36062
Value w1266(const Call& c) { (void)c;     Value a2_14547 = c[0]; 
(void)({ const Value t19278 = TX(183); set(a2_14547, NM(58), t19278, SITE(12484)); t19278; });
(void)({ const Value t19279 = TX(479); set(a2_14547, NM(170), t19279, SITE(12485)); t19279; });
return undefined;
}
// function 36318
Value w1298(const Call& c) { (void)c;     Value a2_14604 = c[0]; 
return ({ const Value t19803 = a2_14604; ({ const Value t19804[] = {Value(1.0), made(SHAPE(219), {Value(true)})}; invoke(t19803, NM(964), SITE(12886), t19804, uint32_t(2)); }); });
}
// function 36476
Value w1322(const Call& c) { (void)c;     Value a2_14653 = c[0]; 
return ({ const Value t20103 = TX(884); set(a2_14653, NM(143), t20103, SITE(13082)); t20103; });
}
// function 36967
static Sleeper g1382(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_14816 = c[0]; 
Value T5_14817 = ({ const Value t21044 = get(S37_14816, NM(909), SITE(13658)); ({ const Value t21045[] = {S37_14816, get(S37_14816, NM(7), SITE(13659))}; invoke(t21044, NM(999), SITE(13660), t21045, uint32_t(2)); }); });
if (!truthy(T5_14817)) {
co_return undefined;
}
const Value t21047 = listOf(({ const Value t21046[] = {T5_14817}; call(G.seats_1354, undefined, t21046, uint32_t(1)); })); Value p_14818 = element(t21047, 0.0); Value q2_14819 = element(t21047, 1.0); Value a2_14820 = ({ const Value t21048 = S37_14816; ({ const Value t21049[] = {({ const Value t21050 = S37_14816; ({ const Value t21051[] = {TX(812), TX(766)}; invoke(t21050, NM(959), SITE(13661), t21051, uint32_t(2)); }); }), TX(13)}; invoke(t21048, NM(960), SITE(13662), t21049, uint32_t(2)); }); }); Value b_14821 = ({ const Value t21052 = S37_14816; ({ const Value t21053[] = {TX(991), TX(13)}; invoke(t21052, NM(960), SITE(13663), t21053, uint32_t(2)); }); });
(void)({ const Value t21054 = b_14821; const Value t21056 = get(t21054, NM(7), SITE(13664)); const double t21057 = (num(t21056) - 0.9); set(t21054, NM(7), Value(t21057), SITE(13665)); t21057; });
(void)(co_await Each{({ const Value t21058 = S37_14816; ({ const Value t21059[] = {({ const Value t21060 = a2_14820; ({ const Value t21061[] = {element(p_14818, 0.0), element(p_14818, 1.0)}; invoke(t21060, NM(958), SITE(13666), t21061, uint32_t(2)); }); }), ({ const Value t21062 = b_14821; ({ const Value t21063[] = {element(q2_14819, 0.0), element(q2_14819, 1.0)}; invoke(t21062, NM(958), SITE(13667), t21063, uint32_t(2)); }); })}; invoke(t21058, NM(299), SITE(13668), t21059, uint32_t(2)); }); })});
(void)({ const Value t21064 = element(p_14818, 2.0); set(a2_14820, NM(144), t21064, SITE(13669)); t21064; });
(void)({ const Value t21065 = element(q2_14819, 2.0); set(b_14821, NM(144), t21065, SITE(13670)); t21065; });
(void)({ const Value t21067 = ({ const Value t21066 = TX(848); set(a2_14820, NM(143), t21066, SITE(13671)); t21066; }); set(a2_14820, NM(486), t21067, SITE(13672)); t21067; });
(void)({ const Value t21068 = TX(847); set(a2_14820, NM(58), t21068, SITE(13673)); t21068; });
(void)({ const Value t21070 = ({ const Value t21069 = TX(969); set(b_14821, NM(143), t21069, SITE(13674)); t21069; }); set(b_14821, NM(486), t21070, SITE(13675)); t21070; });
Value off3_14822 = ({ const Value t21071 = S37_14816; ({ const Value t21072[] = {TX(847), a2_14820, Value((-19.0))}; invoke(t21071, NM(977), SITE(13676), t21072, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t21073 = b_14821; ({ const Value t21074[] = {TX(1114), Value(8.0)}; invoke(t21073, NM(962), SITE(13677), t21074, uint32_t(2)); }); })});
Value c2_14823 = ({ const Value t21075 = S37_14816; ({ const Value t21076[] = {TX(778), TX(9)}; invoke(t21075, NM(960), SITE(13678), t21076, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t21077 = c2_14823; ({ const Value t21078[] = {add(get(T5_14817, NM(7), SITE(13679)), Value(2.4)), Value(24.0)}; invoke(t21077, NM(958), SITE(13680), t21078, uint32_t(2)); }); })});
(void)({ const double t21079 = (-1.0); set(c2_14823, NM(144), Value(t21079), SITE(13681)); t21079; });
(void)(co_await Each{({ const Value t21080 = c2_14823; ({ const Value t21081[] = {TX(1078), Value(6.0)}; invoke(t21080, NM(962), SITE(13682), t21081, uint32_t(2)); }); })});
if (truthy(({ const Value t21082 = S37_14816; ({ const Value t21083[] = {Value(0.6)}; invoke(t21082, NM(253), SITE(13683), t21083, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t21084 = c2_14823; ({ const Value t21085[] = {TX(1077), Value(9.0)}; invoke(t21084, NM(962), SITE(13684), t21085, uint32_t(2)); }); })});
}
(void)(co_await Each{({ const Value t21086 = c2_14823; ({ const Value t21087[] = {TX(910), Value(1.6)}; invoke(t21086, NM(962), SITE(13685), t21087, uint32_t(2)); }); })});
(void)({ const Value t21088 = S37_14816; ({ const Value t21089[] = {({ const Value t21090 = c2_14823; ({ const Value t21091[] = {Value(1.0)}; invoke(t21090, NM(964), SITE(13686), t21091, uint32_t(1)); }); })}; invoke(t21088, NM(342), SITE(13687), t21089, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t21092 = b_14821; ({ const Value t21093[] = {TX(969), ({ const Value t21094 = S37_14816; ({ const Value t21095[] = {Value(12.0), Value(26.0)}; invoke(t21094, NM(145), SITE(13688), t21095, uint32_t(2)); }); })}; invoke(t21092, NM(962), SITE(13689), t21093, uint32_t(2)); }); })});
(void)call(off3_14822, undefined, nullptr, uint32_t(0));
(void)({ const Value t21096 = ({ 0.0; undefined; }); set(a2_14820, NM(58), t21096, SITE(13690)); t21096; });
(void)({ const double t21098 = ({ const double t21097 = 0.0; set(b_14821, NM(486), Value(t21097), SITE(13691)); t21097; }); set(a2_14820, NM(486), Value(t21098), SITE(13692)); t21098; });
(void)({ const Value t21099 = S37_14816; ({ const Value t21100[] = {TX(1069), Value((-24.0)), b_14821}; invoke(t21099, NM(943), SITE(13693), t21100, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t21101 = S37_14816; ({ const Value t21102[] = {({ const Value t21103 = a2_14820; ({ const Value t21104[] = {TX(825), Value(2.0)}; invoke(t21103, NM(962), SITE(13694), t21104, uint32_t(2)); }); }), ({ const Value t21105 = b_14821; ({ const Value t21106[] = {TX(1078), Value(2.0)}; invoke(t21105, NM(962), SITE(13695), t21106, uint32_t(2)); }); })}; invoke(t21101, NM(299), SITE(13696), t21102, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21107 = S37_14816; ({ const Value t21108[] = {({ const Value t21109 = a2_14820; ({ const Value t21110[] = {Value((-1.0))}; invoke(t21109, NM(964), SITE(13697), t21110, uint32_t(1)); }); }), ({ const Value t21111 = b_14821; ({ const Value t21112[] = {Value((-1.0))}; invoke(t21111, NM(964), SITE(13698), t21112, uint32_t(1)); }); })}; invoke(t21107, NM(299), SITE(13699), t21108, uint32_t(2)); }); })});
co_return undefined;
}
Value w1382(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1382(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 37581
static Sleeper g1452(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_15033 = c[0]; 
Value a2_15034 = ({ const Value t22448 = S37_15033; ({ const Value t22449[] = {({ const Value t22450 = S37_15033; ({ const Value t22451[] = {TX(766), TX(1017)}; invoke(t22450, NM(959), SITE(14551), t22451, uint32_t(2)); }); }), TX(13)}; invoke(t22448, NM(960), SITE(14552), t22449, uint32_t(2)); }); });
(void)({ const Value t22452 = ({ 0.0; undefined; }); set(a2_15034, NM(58), t22452, SITE(14553)); t22452; });
(void)(co_await Each{({ const Value t22453 = a2_15034; ({ const Value t22454[] = {get(G.WC_1321, NM(899), SITE(14554)), Value(24.2), G.slow2_1360}; invoke(t22453, NM(958), SITE(14555), t22454, uint32_t(3)); }); })});
(void)({ const bool t22455 = true; set(a2_15034, NM(992), Value(t22455), SITE(14556)); t22455; });
(void)(co_await Each{({ const Value t22456 = S37_15033; ({ const Value t22457[] = {Value(8.0)}; invoke(t22456, NM(894), SITE(14557), t22457, uint32_t(1)); }); })});
(void)({ const Value t22458 = S37_15033; ({ const Value t22459[] = {TX(1156), Value((-20.0)), f1410(S37_15033)}; invoke(t22458, NM(943), SITE(14558), t22459, uint32_t(3)); }); });
Value b_15035 = ({ const Value t22460 = S37_15033; ({ const Value t22461[] = {TX(991), TX(13)}; invoke(t22460, NM(960), SITE(14559), t22461, uint32_t(2)); }); }); Value c2_15036 = ({ const Value t22462 = S37_15033; ({ const Value t22463[] = {TX(773), TX(9)}; invoke(t22462, NM(960), SITE(14560), t22463, uint32_t(2)); }); });
(void)({ const Value t22464 = ({ 0.0; undefined; }); set(b_15035, NM(58), t22464, SITE(14561)); t22464; });
(void)({ const Value t22465 = TX(183); set(c2_15036, NM(58), t22465, SITE(14562)); t22465; });
(void)(co_await Each{({ const Value t22466 = b_15035; ({ const Value t22467[] = {Value((num(get(G.WC_1321, NM(899), SITE(14563))) - 1.0)), Value(24.2), G.slow2_1360}; invoke(t22466, NM(958), SITE(14564), t22467, uint32_t(3)); }); })});
(void)({ const double t22468 = 1.0; set(b_15035, NM(144), Value(t22468), SITE(14565)); t22468; });
(void)(co_await Each{({ const Value t22469 = b_15035; ({ const Value t22470[] = {TX(856), Value(2.0)}; invoke(t22469, NM(962), SITE(14566), t22470, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22471 = b_15035; ({ const Value t22472[] = {TX(886), Value(2.0)}; invoke(t22471, NM(962), SITE(14567), t22472, uint32_t(2)); }); })});
(void)({ const Value t22473 = S37_15033; ({ const Value t22474[] = {TX(1170), Value((-24.0)), b_15035}; invoke(t22473, NM(943), SITE(14568), t22474, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t22475 = c2_15036; ({ const Value t22476[] = {add(get(G.WC_1321, NM(899), SITE(14569)), Value(1.1)), Value(24.2), G.slow2_1360}; invoke(t22475, NM(958), SITE(14570), t22476, uint32_t(3)); }); })});
(void)({ const double t22477 = (-1.0); set(c2_15036, NM(144), Value(t22477), SITE(14571)); t22477; });
(void)(co_await Each{({ const Value t22478 = c2_15036; ({ const Value t22479[] = {TX(212), Value(5.0)}; invoke(t22478, NM(962), SITE(14572), t22479, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22480 = c2_15036; ({ const Value t22481[] = {TX(856), Value(1.6)}; invoke(t22480, NM(962), SITE(14573), t22481, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22482 = c2_15036; ({ const Value t22483[] = {TX(859), Value(1.4)}; invoke(t22482, NM(962), SITE(14574), t22483, uint32_t(2)); }); })});
(void)({ const Value t22484 = S37_15033; ({ const Value t22485[] = {TX(1233), Value((-20.0)), c2_15036}; invoke(t22484, NM(943), SITE(14575), t22485, uint32_t(3)); }); });
(void)({ const bool t22486 = false; set(a2_15034, NM(992), Value(t22486), SITE(14576)); t22486; });
(void)({ const double t22487 = 24.2; set(a2_15034, NM(138), Value(t22487), SITE(14577)); t22487; });
(void)({ const Value t22488 = get(G.WC_1321, NM(899), SITE(14578)); set(a2_15034, NM(7), t22488, SITE(14579)); t22488; });
(void)(co_await Each{({ const Value t22489 = S37_15033; ({ const Value t22490[] = {({ const Value t22491 = a2_15034; ({ const Value t22492[] = {TX(884), Value(2.0)}; invoke(t22491, NM(962), SITE(14580), t22492, uint32_t(2)); }); }), ({ const Value t22493 = b_15035; ({ const Value t22494[] = {TX(1078), Value(2.0)}; invoke(t22493, NM(962), SITE(14581), t22494, uint32_t(2)); }); }), ({ const Value t22495 = c2_15036; ({ const Value t22496[] = {TX(1013), Value(2.0)}; invoke(t22495, NM(962), SITE(14582), t22496, uint32_t(2)); }); })}; invoke(t22489, NM(299), SITE(14583), t22490, uint32_t(3)); }); })});
(void)({ const Value t22497 = S37_15033; ({ const Value t22498[] = {TX(1138), Value((-20.0)), b_15035}; invoke(t22497, NM(943), SITE(14584), t22498, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t22499 = S37_15033; ({ const Value t22500[] = {({ const Value t22501 = a2_15034; ({ const Value t22502[] = {Value((-1.0)), G.slow2_1360}; invoke(t22501, NM(964), SITE(14585), t22502, uint32_t(2)); }); }), ({ const Value t22503 = b_15035; ({ const Value t22504[] = {Value((-1.0)), G.slow2_1360}; invoke(t22503, NM(964), SITE(14586), t22504, uint32_t(2)); }); }), ({ const Value t22505 = c2_15036; ({ const Value t22506[] = {Value(1.0), G.slow2_1360}; invoke(t22505, NM(964), SITE(14587), t22506, uint32_t(2)); }); })}; invoke(t22499, NM(299), SITE(14588), t22500, uint32_t(3)); }); })});
co_return undefined;
}
Value w1452(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1452(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 39235
Value w1508(const Call& c) { (void)c;   const Value S37_15231 = c.fn->held_()[0]; const Value p_15237 = c.fn->held_()[1];  Value a2_15238 = c[0]; Value i_15239 = c[1]; 
return ({ const Value t23694 = Value(function(w1509, "", 0, {S37_15231, i_15239, a2_15238, p_15237}, 0)); call(t23694, undefined, nullptr, uint32_t(0)); });
}
// function 39241
static Sleeper g1511(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_15242 = c[0]; 
Value a2_15243 = ({ const Value t23701 = S37_15242; ({ const Value t23702[] = {TX(1012), TX(13)}; invoke(t23701, NM(960), SITE(15381), t23702, uint32_t(2)); }); }); Value b_15244 = ({ const Value t23703 = S37_15242; ({ const Value t23704[] = {TX(1216), add(get(S37_15242, NM(7), SITE(15382)), Value(0.5)), get(S37_15242, NM(138), SITE(15383)), made(SHAPE(217), {({ const Value t23705 = S37_15242; ({ const Value t23706[] = {TX(1426), TX(932), TX(1427)}; invoke(t23705, NM(959), SITE(15384), t23706, uint32_t(3)); }); })})}; invoke(t23703, NM(967), SITE(15385), t23704, uint32_t(4)); }); }); Value k_15245 = ({ const Value t23707 = S37_15242; ({ const Value t23708[] = {TX(1086), Value((num(get(S37_15242, NM(7), SITE(15386))) - 0.5)), add(get(S37_15242, NM(138), SITE(15387)), Value(0.03))}; invoke(t23707, NM(967), SITE(15388), t23708, uint32_t(3)); }); });
(void)({ const Value t23709 = TX(1428); set(a2_15243, NM(698), t23709, SITE(15389)); t23709; });
(void)(co_await Each{({ const Value t23710 = a2_15243; ({ const Value t23711[] = {get(S37_15242, NM(7), SITE(15390)), get(S37_15242, NM(138), SITE(15391))}; invoke(t23710, NM(958), SITE(15392), t23711, uint32_t(2)); }); })});
(void)({ const double t23712 = 1.0; set(a2_15243, NM(144), Value(t23712), SITE(15393)); t23712; });
(void)(co_await Each{({ const Value t23713 = a2_15243; ({ const Value t23714[] = {TX(443), ({ const Value t23715 = S37_15242; ({ const Value t23716[] = {Value(4.0), Value(7.0)}; invoke(t23715, NM(145), SITE(15394), t23716, uint32_t(2)); }); })}; invoke(t23713, NM(962), SITE(15395), t23714, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23717 = a2_15243; ({ const Value t23718[] = {TX(883), ({ const Value t23719 = S37_15242; ({ const Value t23720[] = {Value(5.0), Value(9.0)}; invoke(t23719, NM(145), SITE(15396), t23720, uint32_t(2)); }); })}; invoke(t23717, NM(962), SITE(15397), t23718, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23721 = a2_15243; ({ const Value t23722[] = {TX(212), ({ const Value t23723 = S37_15242; ({ const Value t23724[] = {Value(3.0), Value(6.0)}; invoke(t23723, NM(145), SITE(15398), t23724, uint32_t(2)); }); })}; invoke(t23721, NM(962), SITE(15399), t23722, uint32_t(2)); }); })});
if (truthy(({ const Value t23725 = S37_15242; ({ const Value t23726[] = {Value(0.6)}; invoke(t23725, NM(253), SITE(15400), t23726, uint32_t(1)); }); }))) {
{
Value c2_15246 = ({ const Value t23727 = S37_15242; ({ const Value t23728[] = {TX(1048), TX(9)}; invoke(t23727, NM(960), SITE(15401), t23728, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t23729 = c2_15246; ({ const Value t23730[] = {add(get(S37_15242, NM(7), SITE(15402)), Value(1.3)), get(S37_15242, NM(138), SITE(15403))}; invoke(t23729, NM(958), SITE(15404), t23730, uint32_t(2)); }); })});
(void)({ const double t23731 = (-1.0); set(c2_15246, NM(144), Value(t23731), SITE(15405)); t23731; });
(void)(co_await Each{({ const Value t23732 = S37_15242; ({ const Value t23733[] = {({ const Value t23734 = c2_15246; ({ const Value t23735[] = {TX(565), Value(2.0)}; invoke(t23734, NM(962), SITE(15406), t23735, uint32_t(2)); }); }), ({ const Value t23736 = a2_15243; ({ const Value t23737[] = {TX(67), Value(3.0)}; invoke(t23736, NM(962), SITE(15407), t23737, uint32_t(2)); }); })}; invoke(t23732, NM(299), SITE(15408), t23733, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23738 = S37_15242; ({ const Value t23739[] = {({ const Value t23740 = c2_15246; ({ const Value t23741[] = {TX(212), Value(4.0)}; invoke(t23740, NM(962), SITE(15409), t23741, uint32_t(2)); }); }), ({ const Value t23742 = a2_15243; ({ const Value t23743[] = {TX(856), Value(4.0)}; invoke(t23742, NM(962), SITE(15410), t23743, uint32_t(2)); }); })}; invoke(t23738, NM(299), SITE(15411), t23739, uint32_t(2)); }); })});
(void)({ const Value t23744 = S37_15242; ({ const Value t23745[] = {({ const Value t23746 = c2_15246; ({ const Value t23747[] = {Value(1.0)}; invoke(t23746, NM(964), SITE(15412), t23747, uint32_t(1)); }); })}; invoke(t23744, NM(342), SITE(15413), t23745, uint32_t(1)); }); });
}
}
(void)(co_await Each{({ const Value t23748 = a2_15243; ({ const Value t23749[] = {TX(776), Value(2.0)}; invoke(t23748, NM(962), SITE(15414), t23749, uint32_t(2)); }); })});
(void)({ const bool t23750 = true; set(k_15245, NM(968), Value(t23750), SITE(15415)); t23750; });
(void)({ const double t23751 = 1.0; set(b_15244, NM(975), Value(t23751), SITE(15416)); t23751; });
(void)({ const bool t23752 = true; set(b_15244, NM(968), Value(t23752), SITE(15417)); t23752; });
(void)(co_await Each{({ const Value t23753 = a2_15243; ({ const Value t23754[] = {Value((-1.0))}; invoke(t23753, NM(964), SITE(15418), t23754, uint32_t(1)); }); })});
co_return undefined;
}
Value w1511(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1511(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 39349
Value w1525(const Call& c) { (void)c;     Value a2_15283 = c[0]; 
return ({ const Value t23971 = a2_15283; ({ const Value t23972[] = {TX(776), Value(3.0), made(SHAPE(210), {Value(1.0)})}; invoke(t23971, NM(962), SITE(15570), t23972, uint32_t(3)); }); });
}
// function 39416
static Sleeper g1539(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_15315 = c[0]; 
Value l_15316 = ({ const Value t24122[] = {S37_15315, listed({TX(766), TX(991), TX(812), TX(40)}), Value(4.0), TX(13), Value(1.3)}; call(G.group5_1379, undefined, t24122, uint32_t(5)); });
(void)(co_await Each{({ const Value t24123 = S37_15315; ({ Arr* t24124 = array(1); spread(t24124, ({ const Value t24125 = l_15316; ({ const Value t24126[] = {Value(function(w1540, "", 2, {S37_15315}, 2))}; invoke(t24125, NM(16), SITE(15671), t24126, uint32_t(1)); }); })); const Value t24124r = invoke(t24123, NM(299), SITE(15672), t24124->a, uint32_t(t24124->n)); keep(t24124); t24124r; }); })});
(void)(co_await Each{({ const Value t24127[] = {S37_15315, element(l_15316, 1.0), element(l_15316, 2.0), Value(6.0)}; call(G.chat_6537, undefined, t24127, uint32_t(4)); })});
(void)({ const Value t24128 = S37_15315; ({ const Value t24129[] = {TX(1312), Value((-18.0)), element(l_15316, 0.0)}; invoke(t24128, NM(943), SITE(15673), t24129, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t24130 = S37_15315; ({ Arr* t24131 = array(1); spread(t24131, ({ const Value t24132 = l_15316; ({ const Value t24133[] = {Value(function(w1541, "", 1, {}, 2))}; invoke(t24132, NM(16), SITE(15674), t24133, uint32_t(1)); }); })); const Value t24131r = invoke(t24130, NM(299), SITE(15675), t24131->a, uint32_t(t24131->n)); keep(t24131); t24131r; }); })});
(void)(co_await Each{({ const Value t24134 = S37_15315; ({ Arr* t24135 = array(1); spread(t24135, ({ const Value t24136 = l_15316; ({ const Value t24137[] = {Value(function(w1542, "", 1, {}, 2))}; invoke(t24136, NM(16), SITE(15676), t24137, uint32_t(1)); }); })); const Value t24135r = invoke(t24134, NM(299), SITE(15677), t24135->a, uint32_t(t24135->n)); keep(t24135); t24135r; }); })});
(void)({ const Value t24138 = S37_15315; ({ const Value t24139[] = {TX(1312), Value((-26.0)), element(l_15316, 0.0)}; invoke(t24138, NM(943), SITE(15678), t24139, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t24140 = S37_15315; ({ Arr* t24141 = array(1); spread(t24141, ({ const Value t24142 = l_15316; ({ const Value t24143[] = {Value(function(w1543, "", 2, {}, 2))}; invoke(t24142, NM(16), SITE(15679), t24143, uint32_t(1)); }); })); const Value t24141r = invoke(t24140, NM(299), SITE(15680), t24141->a, uint32_t(t24141->n)); keep(t24141); t24141r; }); })});
(void)(co_await Each{({ const Value t24144 = S37_15315; ({ Arr* t24145 = array(1); spread(t24145, ({ const Value t24146 = l_15316; ({ const Value t24147[] = {Value(function(w1544, "", 1, {S37_15315}, 2))}; invoke(t24146, NM(16), SITE(15681), t24147, uint32_t(1)); }); })); const Value t24145r = invoke(t24144, NM(299), SITE(15682), t24145->a, uint32_t(t24145->n)); keep(t24145); t24145r; }); })});
(void)(co_await Each{({ const Value t24148 = S37_15315; ({ Arr* t24149 = array(1); spread(t24149, ({ const Value t24150 = l_15316; ({ const Value t24151[] = {Value(function(w1545, "", 1, {}, 2))}; invoke(t24150, NM(16), SITE(15683), t24151, uint32_t(1)); }); })); const Value t24149r = invoke(t24148, NM(299), SITE(15684), t24149->a, uint32_t(t24149->n)); keep(t24149); t24149r; }); })});
co_return undefined;
}
Value w1539(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1539(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 42053
Value w1581(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_15570 = c.fn->held_()[0]; const double ph_15581 = num(c.fn->held_()[1]); const double S37_15580 = num(c.fn->held_()[2]); const Value k_15571 = c.fn->held_()[3]; const Value duty_15582 = c.fn->held_()[4]; const bool moving_15577 = truthy(c.fn->held_()[5]); const Value run9_15578 = c.fn->held_()[6]; const Value legs_15586 = c.fn->held_()[7]; const Value gait_15579 = c.fn->held_()[8]; const Value lift6_15584 = c.fn->held_()[9];  const Value t24789 = listOf(c[0]); Value X_15598 = element(t24789, 0.0); Value H6_15599 = element(t24789, 1.0); Value T5_15600 = element(t24789, 2.0); Value t_15601 = element(t24789, 3.0); Value i_15602 = c[1]; 
if (truthy(get(q2_15570, NM(1039), SITE(16268)))) {
{
double u2_15609 = (ph_15581 + (truthy(i_15602) ? 0.5 : 0.0)); double A4_15610 = (((S37_15580 / num(k_15571)) * num(duty_15582)) / 2.0); const Value t24791 = listOf((moving_15577 ? ({ const Value t24790[] = {Value(u2_15609), duty_15582, Value(A4_15610), Value((num(H6_15599) * (truthy(run9_15578) ? 0.42 : 0.2)))}; call(G.foot2_1447, undefined, t24790, uint32_t(4)); }) : listed({Value((truthy(i_15602) ? 0.05 : (-0.06))), Value(0.0)}))); Value fx3_15611 = element(t24791, 0.0); Value up7_15612 = element(t24791, 1.0); double kx2_15613 = ({ Value t24792 = add(X_15598, Value((num(fx3_15611) * 0.35))); (num(t24792) - (num(H6_15599) * (0.1 + (less(up7_15612, Value(0.0), 1) ? ((0.55 * num(up7_15612)) / num(H6_15599)) : 0.0)))); }); double ky2_15614 = ({ Value t24794 = add(up7_15612, Value((num(H6_15599) * 0.34))); Jmax(num(t24794), ({ double t24793 = (num(H6_15599) * 0.5); (t24793 + (num(up7_15612) * 0.35)); })); });
(void)({ const Value t24795 = legs_15586; ({ const Value t24796[] = {listed({i_15602, listed({listed({Value((num(X_15598) - 0.02)), add(H6_15599, Value(0.04)), T5_15600}), listed({({ Value t24797 = add(X_15598, Value(((kx2_15613 - num(X_15598)) * 0.45))); add(t24797, Value((num(H6_15599) * 0.07))); }), Value((num(add(H6_15599, Value(ky2_15614))) / 2.0)), Value((num(T5_15600) * 0.6))}), listed({Value(kx2_15613), Value(ky2_15614), Value((num(t_15601) * 1.25))}), listed({add(X_15598, fx3_15611), add(up7_15612, Value(0.03)), t_15601}), listed({({ Value t24798 = add(X_15598, fx3_15611); add(t24798, Value((truthy(get(q2_15570, NM(34), SITE(16269))) ? 0.16 : 0.07))); }), add(up7_15612, Value(0.012)), Value((num(t_15601) * 0.5))})})})}; invoke(t24795, NM(2), SITE(16270), t24796, uint32_t(1)); }); });
return undefined;
}
}
Value u_15603 = add(Value(ph_15581), element(element(G.STEP4_1440, gait_15579), i_15602)); bool hind_15604 = less(i_15602, Value(2.0), 0); double A3_15605 = ({ double t24799 = (((S37_15580 / num(k_15571)) * num(duty_15582)) / 2.0); Jmin(t24799, (num(H6_15599) * (truthy(run9_15578) ? 0.62 : 0.42))); }); const Value t24803 = listOf(((moving_15577 && less(lift6_15584, Value(0.02), 0)) ? ({ const Value t24800[] = {u_15603, duty_15582, Value(A3_15605), Value((num(H6_15599) * (truthy(run9_15578) ? 0.34 : (truthy(get(q2_15570, NM(1041), SITE(16271))) ? 0.1 : 0.16))))}; call(G.foot2_1447, undefined, t24800, uint32_t(4)); }) : listed({Value((hind_15604 ? ({ double t24801 = ((-0.05) * num(H6_15599)); (t24801 - (num(lift6_15584) * 0.1)); }) : ({ double t24802 = (0.03 * num(H6_15599)); (t24802 + (num(lift6_15584) * 0.06)); }))), Value(0.0)}))); Value fx2_15606 = element(t24803, 0.0); Value up6_15607 = element(t24803, 1.0); double b_15608 = (num(up6_15607) / num(H6_15599));
if (truthy(get(q2_15570, NM(1041), SITE(16272)))) {
{
(void)({ const Value t24804 = legs_15586; ({ const Value t24805[] = {listed({i_15602, listed({listed({X_15598, H6_15599, T5_15600}), listed({({ Value t24807 = ({ Value t24806 = add(X_15598, Value((num(fx2_15606) * 0.5))); add(t24806, Value(((hind_15604 ? 0.03 : (-0.02)) * num(H6_15599)))); }); add(t24807, Value(((b_15608 * (hind_15604 ? 0.1 : 0.5)) * num(H6_15599)))); }), Value(({ double t24808 = (num(H6_15599) * 0.52); (t24808 + (num(up6_15607) * 0.6)); })), Value((num(add(T5_15600, t_15601)) / 2.0))}), listed({add(X_15598, fx2_15606), add(up6_15607, Value((0.1 * num(H6_15599)))), t_15601}), listed({add(add(X_15598, fx2_15606), Value(0.02)), up6_15607, Value((num(t_15601) * 1.12))})})})}; invoke(t24804, NM(2), SITE(16273), t24805, uint32_t(1)); }); });
return undefined;
}
}
if (hind_15604) {
(void)({ const Value t24809 = legs_15586; ({ const Value t24810[] = {listed({i_15602, listed({listed({X_15598, H6_15599, T5_15600}), listed({({ Value t24811 = add(X_15598, Value((num(fx2_15606) * 0.4))); add(t24811, Value((num(H6_15599) * 0.05))); }), Value(({ double t24812 = (num(H6_15599) * 0.7); (t24812 + (num(up6_15607) * 0.3)); })), Value((num(T5_15600) * 0.72))}), listed({Value(({ Value t24813 = add(X_15598, Value((num(fx2_15606) * 0.72))); (num(t24813) - (num(H6_15599) * (0.09 + (0.3 * b_15608)))); })), Value(({ double t24814 = (num(H6_15599) * 0.44); (t24814 + (num(up6_15607) * 0.75)); })), Value((num(t_15601) * 1.5))}), listed({Value(({ Value t24815 = add(X_15598, fx2_15606); (num(t24815) - ((num(H6_15599) * 0.02) * b_15608)); })), add(up6_15607, Value((num(H6_15599) * 0.1))), t_15601}), listed({add(add(X_15598, fx2_15606), Value(0.03)), up6_15607, Value((num(t_15601) * 1.25))})})})}; invoke(t24809, NM(2), SITE(16274), t24810, uint32_t(1)); }); });
} else {
(void)({ const Value t24816 = legs_15586; ({ const Value t24817[] = {listed({i_15602, listed({listed({X_15598, H6_15599, T5_15600}), listed({({ Value t24818 = add(X_15598, Value((num(fx2_15606) * 0.42))); add(t24818, Value(((num(H6_15599) * 0.5) * b_15608))); }), Value(({ double t24819 = (num(H6_15599) * 0.5); (t24819 + (num(up6_15607) * 0.62)); })), Value((num(t_15601) * 1.5))}), listed({Value(({ Value t24820 = add(X_15598, fx2_15606); (num(t24820) - ((num(H6_15599) * 0.16) * b_15608)); })), add(up6_15607, Value((num(H6_15599) * 0.11))), t_15601}), listed({add(add(X_15598, fx2_15606), Value(0.03)), up6_15607, Value((num(t_15601) * 1.25))})})})}; invoke(t24816, NM(2), SITE(16275), t24817, uint32_t(1)); }); });
}
return undefined;
}
// function 42159
Value w1592(const Call& c) { (void)c;   const double W9_15650 = num(c.fn->held_()[0]); const Value c2_15564 = c.fn->held_()[1]; const Value q2_15570 = c.fn->held_()[2]; const Value o_15569 = c.fn->held_()[3]; const Value wag_15576 = c.fn->held_()[4]; const bool moving_15577 = truthy(c.fn->held_()[5]); const double ph_15581 = num(c.fn->held_()[6]);   
(void)({ const double t24913 = W9_15650; set(c2_15564, NM(182), Value(t24913), SITE(16351)); t24913; });
(void)({ const Value t24914 = c2_15564; ({ const Value t24915[] = {get(q2_15570, NM(202), SITE(16352))}; invoke(t24914, NM(183), SITE(16353), t24915, uint32_t(1)); }); });
if (truthy(get(q2_15570, NM(229), SITE(16354)))) {
{
(void)f1587(0.0, q2_15570, o_15569, wag_15576, moving_15577, ph_15581, c2_15564);
(void)({ const double t24916 = W9_15650; set(c2_15564, NM(182), Value(t24916), SITE(16355)); t24916; });
(void)({ const Value t24917 = c2_15564; invoke(t24917, NM(183), SITE(16356), nullptr, uint32_t(0)); });
}
}
if (truthy(get(q2_15570, NM(1046), SITE(16357)))) {
(void)({ const Value t24918 = c2_15564; ({ const Value t24919[] = {get(q2_15570, NM(1046), SITE(16358))}; invoke(t24918, NM(183), SITE(16359), t24919, uint32_t(1)); }); });
}
if (truthy(({ const Value t24920 = get(q2_15570, NM(1047), SITE(16360)); !truthy(t24920) ? t24920 : get(o_15569, NM(1048), SITE(16361)); }))) {
(void)({ const Value t24921 = c2_15564; ({ const Value t24922[] = {get(q2_15570, NM(1047), SITE(16362))}; invoke(t24921, NM(183), SITE(16363), t24922, uint32_t(1)); }); });
}
return undefined;
}
// function 44565
Value w1653(const Call& c) { (void)c;   const double x12_16222 = num(c.fn->held_()[0]); const double yc_16235 = num(c.fn->held_()[1]);  Value e_16253 = c[0]; 
return listed({listed({Value((x12_16222 - 1.5)), Value(yc_16235)}), listed({Value((x12_16222 + (num(e_16253) / 3.0))), Value((yc_16235 + 0.6))}), listed({add(Value(x12_16222), e_16253), Value((yc_16235 + (num(e_16253) / 3.0)))})});
}
// of3 47510
Value f1717(Value k_16697, Value F6_16695) { 
return ({ const Value t27052 = ({ const Value t27050 = F6_16695; ({ const Value t27051[] = {Value(function(w1718, "", 1, {k_16697}, 2))}; invoke(t27050, NM(53), SITE(17790), t27051, uint32_t(1)); }); }); ({ const Value t27053[] = {Value(function(w1719, "", 1, {}, 2))}; invoke(t27052, NM(16), SITE(17791), t27053, uint32_t(1)); }); });
}
// wheels2 48685
Value f1778(Value a2_16719, Value wheel6_16778, Value P15_16730, Value lv_16726, Value d_16720, Value o_16718, Value ctx_16713, Value base10_16741, double fin_16727) { 
(void)({ const Value t28627 = get(a2_16719, NM(624), SITE(19048)); ({ const Value t28628[] = {wheel6_16778}; invoke(t28627, NM(21), SITE(19049), t28628, uint32_t(1)); }); });
if (truthy(({ const Value t28630 = ({ const bool t28629 = (!truthy(P15_16730) || !truthy(lv_16726)); t28629 ? Value(t28629) : get(a2_16719, NM(398), SITE(19050)); }); truthy(t28630) ? t28630 : get(d_16720, NM(241), SITE(19051)); }))) {
return undefined;
}
(void)({ const Value t28631 = get(a2_16719, NM(624), SITE(19052)); ({ const Value t28632[] = {Value(function(w1779, "", 2, {o_16718, ctx_16713, base10_16741, Value(fin_16727)}, 2))}; invoke(t28631, NM(21), SITE(19053), t28632, uint32_t(1)); }); });
return undefined;
}
// tuft3 55564
Value f1924(Value p_18645, Value x_18646, Value y_18647, Value k_18648, bool light5_18649, Value o_18523, Value c2_18524) { Globals& G = *now_; 
double N8_18650 = (2.0 + double(i32((num(get(p_18645, NM(381), SITE(20437))) * 4.0)) | i32(0.0)));
{ double g_18651 = 0.0;
for (; (g_18651 < N8_18650); (g_18651 = (g_18651 + 1.0))) {
{
if (!(less(({ const Value t31403[] = {get(p_18645, NM(140), SITE(20438)), Value((60.0 + g_18651))}; call(G.hash_259, undefined, t31403, uint32_t(2)); }), Value(0.45), 0) == light5_18649)) {
continue;
}
Value X_18652 = add(x_18646, Value((((num(({ const Value t31404[] = {get(p_18645, NM(140), SITE(20439)), Value((64.0 + g_18651))}; call(G.hash_259, undefined, t31404, uint32_t(2)); })) - 0.5) * 5.0) * num(k_18648)))); Value Y_18653 = add(y_18647, Value((((num(({ const Value t31405[] = {get(p_18645, NM(140), SITE(20440)), Value((68.0 + g_18651))}; call(G.hash_259, undefined, t31405, uint32_t(2)); })) - 0.5) * 0.9) * num(k_18648)))); double h4_18654 = (({ Value t31407 = get(o_18523, NM(1042), SITE(20441)); (num(t31407) * (0.6 + (0.7 * num(({ const Value t31406[] = {get(p_18645, NM(140), SITE(20442)), Value((72.0 + g_18651))}; call(G.hash_259, undefined, t31406, uint32_t(2)); }))))); }) * num(k_18648));
if ((h4_18654 < 1.4)) {
continue;
}
{ double e_18655 = (-1.0);
for (; (e_18655 <= 1.0); (e_18655 = (e_18655 + 1.0))) {
{
double w_18656 = (h4_18654 * 0.17);
(void)({ const Value t31409 = c2_18524; ({ const Value t31410[] = {Value((num(add(X_18652, Value(((e_18655 * w_18656) * 1.2)))) - w_18656)), Y_18653}; invoke(t31409, NM(186), SITE(20443), t31410, uint32_t(2)); }); });
(void)({ const Value t31411 = c2_18524; ({ const Value t31412[] = {({ Value t31413 = add(X_18652, Value(((e_18655 * h4_18654) * 0.5))); add(t31413, Value((num(get(o_18523, NM(683), SITE(20444))) * h4_18654))); }), Value((num(Y_18653) - (h4_18654 * (1.0 - ({ double t31414 = (0.25 * e_18655); (t31414 * e_18655); })))))}; invoke(t31411, NM(185), SITE(20445), t31412, uint32_t(2)); }); });
(void)({ const Value t31415 = c2_18524; ({ const Value t31416[] = {add(add(X_18652, Value(((e_18655 * w_18656) * 1.2))), Value(w_18656)), Y_18653}; invoke(t31415, NM(185), SITE(20446), t31416, uint32_t(2)); }); });
(void)({ const Value t31417 = c2_18524; invoke(t31417, NM(184), SITE(20447), nullptr, uint32_t(0)); });
}
} }
}
} }
return undefined;
}
// function 55587
Value w1927(const Call& c) { Globals& G = *now_; (void)c;   const Value o_18523 = c.fn->held_()[0]; Box* q2_18665 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value c2_18524 = c.fn->held_()[2];  Value p_18666 = c[0]; Value x_18667 = c[1]; Value y_18668 = c[2]; Value k_18669 = c[3]; 
if ((!equal(get(p_18666, NM(163), SITE(20451)), TX(185)) || ({ double t31419 = ({ Value t31418 = add(get(p_18666, NM(140), SITE(20452)), Value(3000.0)); Jmod(num(t31418), num(lengthOf(get(o_18523, NM(1324), SITE(20453)), SITE(20454)))); }); !equal(Value(t31419), q2_18665->v); }))) {
return undefined;
}
{ double e_18670 = 0.0;
for (; (e_18670 < 9.0); (e_18670 = (e_18670 + 1.0))) {
{
Value r_18671 = ({ const Value t31421[] = {Value(((0.07 + (0.05 * num(({ const Value t31422[] = {get(p_18666, NM(140), SITE(20455)), Value((110.0 + e_18670))}; call(G.hash_259, undefined, t31422, uint32_t(2)); })))) * num(k_18669))), Value(0.45), Value(1.3)}; call(G.clamp4_255, undefined, t31421, uint32_t(3)); }); double d_18672 = (num(({ Value t31425 = ({ const Value t31423[] = {get(p_18666, NM(140), SITE(20456)), Value((80.0 + e_18670))}; call(G.hash_259, undefined, t31423, uint32_t(2)); }); add(t31425, ({ const Value t31424[] = {get(p_18666, NM(140), SITE(20457)), Value((120.0 + e_18670))}; call(G.hash_259, undefined, t31424, uint32_t(2)); })); })) - 1.0); Value X_18673 = add(x_18667, Value(((d_18672 * 3.4) * num(k_18669)))); double Y_18674 = ({ double t31427 = (num(y_18668) - (0.3 * num(k_18669))); (t31427 + ((((num(({ const Value t31426[] = {get(p_18666, NM(140), SITE(20458)), Value((90.0 + e_18670))}; call(G.hash_259, undefined, t31426, uint32_t(2)); })) - 0.5) * (1.0 - std::fabs(d_18672))) * 2.0) * num(k_18669))); });
(void)({ const Value t31428 = c2_18524; ({ const Value t31429[] = {Value((num(X_18673) - num(r_18671))), Value(Y_18674)}; invoke(t31428, NM(186), SITE(20459), t31429, uint32_t(2)); }); });
(void)({ const Value t31430 = c2_18524; ({ const Value t31431[] = {X_18673, Value((Y_18674 - (num(r_18671) * 0.8)))}; invoke(t31430, NM(185), SITE(20460), t31431, uint32_t(2)); }); });
(void)({ const Value t31432 = c2_18524; ({ const Value t31433[] = {add(X_18673, r_18671), Value(Y_18674)}; invoke(t31432, NM(185), SITE(20461), t31433, uint32_t(2)); }); });
(void)({ const Value t31434 = c2_18524; ({ const Value t31435[] = {X_18673, Value((Y_18674 + (num(r_18671) * 0.6)))}; invoke(t31434, NM(185), SITE(20462), t31435, uint32_t(2)); }); });
(void)({ const Value t31436 = c2_18524; invoke(t31436, NM(184), SITE(20463), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// grass3 56205
bool f2014(Value q2_19067) { 
return (less(get(q2_19067, NM(534), SITE(20907)), Value(0.55), 1) && less(get(q2_19067, NM(1341), SITE(20908)), Value(3.4), 1));
}
Value w2014(const Call& c) { (void)c;  return Value(f2014(c[0])); }
// function 56206
Value w2016(const Call& c) { (void)c;     Value q2_19069 = c[0]; 
return Value((f2005(q2_19069) + 0.6));
}
// function 56315
Value w2031(const Call& c) { Globals& G = *now_; (void)c;   const Value f3_19147 = c.fn->held_()[0]; const Value z_19162 = c.fn->held_()[1]; const Value dz_19148 = c.fn->held_()[2]; const Value PX_19140 = c.fn->held_()[3]; const Value X_19163 = c.fn->held_()[4]; const Value PY_19141 = c.fn->held_()[5]; const Value world_19142 = c.fn->held_()[6]; const Value mixc17_19144 = c.fn->held_()[7]; const Value L3_19145 = c.fn->held_()[8]; const Value kind3_19153 = c.fn->held_()[9]; const Value smear_19152 = c.fn->held_()[10]; const Value css12_19143 = c.fn->held_()[11]; const Value c2_19139 = c.fn->held_()[12]; const double high4_19164 = num(c.fn->held_()[13]); const double arm3_19165 = num(c.fn->held_()[14]); const Value BLACK22_19149 = c.fn->held_()[15]; const Value now4_19158 = c.fn->held_()[16];   
double m3_19166 = (num(f3_19147) / num(add(z_19162, dz_19148))); Value x_19167 = ({ const Value t32181[] = {X_19163, z_19162}; call(PX_19140, undefined, t32181, uint32_t(2)); }); Value y_19168 = ({ const Value t32182[] = {({ const Value t32183 = world_19142; ({ const Value t32184[] = {X_19163}; invoke(t32183, NM(42), SITE(21020), t32184, uint32_t(1)); }); }), z_19162}; call(PY_19141, undefined, t32182, uint32_t(2)); }); Value steel_19169 = ({ const Value t32185[] = {({ const Value t32186 = L3_19145; ({ const Value t32187[] = {(equal(kind3_19153, TX(1434)) ? listed({Value(92.0), Value(98.0), Value(100.0)}) : listed({Value(120.0), Value(124.0), Value(124.0)}))}; invoke(t32186, NM(296), SITE(21021), t32187, uint32_t(1)); }); }), get(L3_19145, NM(79), SITE(21022)), Value(0.25)}; call(mixc17_19144, undefined, t32185, uint32_t(3)); }); double soft9_19170 = ((num(smear_19152) * m3_19166) * 0.25); double S37_19171 = 1.35; double w_19172 = ((0.3 * m3_19166) * S37_19171); double h4_19173 = ((0.86 * m3_19166) * S37_19171);
(void)({ const Value t32189 = ({ const Value t32188[] = {steel_19169, Value(0.95)}; call(css12_19143, undefined, t32188, uint32_t(2)); }); set(c2_19139, NM(178), t32189, SITE(21023)); t32189; });
(void)({ const double t32190 = Jmax(1.4, (0.13 * m3_19166)); set(c2_19139, NM(182), Value(t32190), SITE(21024)); t32190; });
(void)({ const Value t32191 = c2_19139; invoke(t32191, NM(179), SITE(21025), nullptr, uint32_t(0)); });
(void)({ const Value t32192 = c2_19139; ({ const Value t32193[] = {x_19167, y_19168}; invoke(t32192, NM(186), SITE(21026), t32193, uint32_t(2)); }); });
(void)({ const Value t32194 = c2_19139; ({ const Value t32195[] = {x_19167, Value((num(y_19168) - (high4_19164 * m3_19166)))}; invoke(t32194, NM(185), SITE(21027), t32195, uint32_t(2)); }); });
if (truthy(arm3_19165)) {
{
(void)({ const Value t32196 = c2_19139; ({ const Value t32197[] = {add(x_19167, Value((arm3_19165 * m3_19166))), Value((num(y_19168) - ((high4_19164 + 0.15) * m3_19166)))}; invoke(t32196, NM(185), SITE(21028), t32197, uint32_t(2)); }); });
}
}
(void)({ const Value t32198 = c2_19139; invoke(t32198, NM(183), SITE(21029), nullptr, uint32_t(0)); });
bool flat11_19174 = equal(kind3_19153, TX(194)); Value hx7_19175 = add(x_19167, Value((({ const double t32199 = arm3_19165; truthy(t32199) ? t32199 : 0.0; }) * m3_19166))); double hy2_19176 = (num(y_19168) - (high4_19164 * m3_19166)); double W9_19177 = (flat11_19174 ? h4_19173 : w_19172); double Hh_19178 = (flat11_19174 ? w_19172 : h4_19173);
(void)({ const double t32201 = (1.0 - (0.5 * num(({ const Value t32200[] = {Value((soft9_19170 / 20.0))}; call(G.clamp11_1857, undefined, t32200, uint32_t(1)); })))); set(c2_19139, NM(30), Value(t32201), SITE(21030)); t32201; });
(void)({ const Value t32206 = ({ const Value t32202[] = {({ const Value t32203[] = {({ const Value t32204 = L3_19145; ({ const Value t32205[] = {((equal(get(get(world_19142, NM(79), SITE(21031)), NM(50), SITE(21032)), TX(35)) || equal(get(get(world_19142, NM(79), SITE(21033)), NM(50), SITE(21034)), TX(34))) ? listed({Value(206.0), Value(160.0), Value(52.0)}) : listed({Value(38.0), Value(42.0), Value(42.0)}))}; invoke(t32204, NM(296), SITE(21035), t32205, uint32_t(1)); }); }), BLACK22_19149, Value((0.1 + (0.3 * num(get(L3_19145, NM(223), SITE(21036))))))}; call(mixc17_19144, undefined, t32203, uint32_t(3)); })}; call(css12_19143, undefined, t32202, uint32_t(1)); }); set(c2_19139, NM(27), t32206, SITE(21037)); t32206; });
double X02_19179 = ((num(hx7_19175) - (W9_19177 / 2.0)) - (soft9_19170 / 2.0)); double Y02_19180 = (hy2_19176 - ((truthy(arm3_19165) ? 0.1 : 1.0) * Hh_19178));
(void)({ const Value t32207 = c2_19139; ({ const Value t32208[] = {Value(X02_19179), Value(Y02_19180), Value((W9_19177 + soft9_19170)), Value(Hh_19178)}; invoke(t32207, NM(46), SITE(21038), t32208, uint32_t(4)); }); });
double r_19181 = Jmax(1.3, (w_19172 * 0.34));
(void)({ const Value t32209 = (flat11_19174 ? listed({TX(44), TX(45), TX(46)}) : listed({TX(46), TX(45), TX(44)})); ({ const Value t32210[] = {Value(function(w2032, "", 2, {Value(flat11_19174), Value(X02_19179), Value(soft9_19170), Value(W9_19177), hx7_19175, Value(Y02_19180), Value(Hh_19178), css12_19143, mixc17_19144, BLACK22_19149, c2_19139, Value(r_19181), L3_19145, now4_19158}, 2))}; invoke(t32209, NM(21), SITE(21039), t32210, uint32_t(1)); }); });
(void)({ const double t32211 = 1.0; set(c2_19139, NM(30), Value(t32211), SITE(21040)); t32211; });
return undefined;
}
// dazzle 57260
Value f2069(Value K_19720, double d_19721) { 
if ((std::fabs(d_19721) < 0.012)) {
return undefined;
}
const Value t33261 = K_19720; needObject(t33261); Value c2_19722 = get(t33261, NM(159), SITE(21443)); Value css12_19723 = get(t33261, NM(262), SITE(21444)); Value box10_19724 = get(t33261, NM(112), SITE(21445)); Value L3_19725 = get(t33261, NM(191), SITE(21446)); Value mixc17_19726 = get(t33261, NM(263), SITE(21447)); Value WHITE34_19727 = get(t33261, NM(1064), SITE(21448));
(void)({ const Value t33265 = ((d_19721 > 0.0) ? ({ const Value t33262[] = {({ const Value t33263[] = {get(L3_19725, NM(302), SITE(21449)), WHITE34_19727, Value(0.55)}; call(mixc17_19726, undefined, t33263, uint32_t(3)); }), Value(Jmin(0.42, (d_19721 * 0.55)))}; call(css12_19723, undefined, t33262, uint32_t(2)); }) : ({ const Value t33264[] = {listed({Value(4.0), Value(6.0), Value(7.0)}), Value(Jmin(0.5, ((-d_19721) * 0.62)))}; call(css12_19723, undefined, t33264, uint32_t(2)); })); set(c2_19722, NM(27), t33265, SITE(21450)); t33265; });
(void)({ const Value t33266 = c2_19722; ({ const Value t33267[] = {get(box10_19724, NM(7), SITE(21451)), get(box10_19724, NM(8), SITE(21452)), get(box10_19724, NM(4), SITE(21453)), get(box10_19724, NM(202), SITE(21454))}; invoke(t33266, NM(46), SITE(21455), t33267, uint32_t(4)); }); });
return undefined;
}
// function 60039
Value w2209(const Call& c) { Globals& G = *now_; (void)c;   Box* tone3_19855 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value i_21039 = c.fn->held_()[1]; Box* L3_19812 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* ground5_19848 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* airy2_19853 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value st4_19758 = c.fn->held_()[5]; Box* here3_19783 = reinterpret_cast<Box*>(c.fn->held_()[6].b);  Value q2_21060 = c[0]; 
return ({ const Value t37537[] = {({ const Value t37538[] = {({ Value t37541 = get(i_21039, NM(138), SITE(24061)); f2378(t37541, ({ const Value t37539 = L3_19812->v; ({ const Value t37540[] = {q2_21060}; invoke(t37539, NM(404), SITE(24062), t37540, uint32_t(1)); }); }), ground5_19848, L3_19812, airy2_19853, st4_19758, here3_19783); }), get(L3_19812->v, NM(79), SITE(24063)), Value((0.5 * (1.0 - num(get(L3_19812->v, NM(292), SITE(24064))))))}; call(G.mixc2_1876, undefined, t37538, uint32_t(3)); })}; call(G.css2_1875, undefined, t37537, uint32_t(1)); });
}
// little 60586
Value f2228(Value q2_21243, Box* rests_19759, Box* f3_19776, Box* dz_19768, Box* PX_19791, Box* PY_19792, Value world_19757, Box* land2_19773, Box* line8_19851, Box* airy2_19853, Box* tone3_19855, Box* L3_19812, Box* c2_19755, Box* SOFT9_19815, Box* herd_19970, Box* time_19770, Box* here3_19783, Box* dust2_19971, Box* veh_20012, Box* turn6_19772, Box* white2_19806, Box* blinkOn_19972, Box* folk3_19966, Box* looks_19965, Box* RG_19769, Box* v_19765, Box* s2_19778, Box* frost_19845, Box* LEAFS2_19840, Box* stroll2_19967, Value st4_19758, Box* carX_19786, Box* yh_19788, Box* H0_19785, Box* keep4_19866, Box* big3_19859, Box* sunX_19797, Box* view10_19793, Box* along3_19973, Box* inTunnel_19872, Value box10_19756, Box* right_19790, Box* vel_19764, Box* k_19775, Box* bot_19789, Box* X02_19890, Box* X12_19891, Box* pale2_19850, Box* here__19810, Box* sky2_19794, Box* lamps3_19825, Box* lampK_19822, Box* glare2_19829, Box* thick_19831, Box* win3_19834, Box* hour_19830, Box* dew_19858, Box* doy_19801, Box* sunEl_19795, Box* bare6_19803, Box* autumn2_19802, Box* snow2_19804, Box* ra_19807, Box* rb_19808, Box* rt_19809, Box* now4_19837, Box* own9_19763, Box* len2_19774, Box* water5_19871, Box* seaNow_19880, Box* FARS2_19885, Box* motor_19886, Box* across3_19931, Box* dry6_19846, Box* ground5_19848, Box* rock3_19849, Box* smear_19856, Box* ride6_20010, Box* lives_19962, Box* animal_19968, Box* headlamp_20014, Box* near13_19899, Box* clearOf_19906, Box* kit__19862, Box* WX_19813, Box* note2_19860, Box* gone__19771, Box* snowy7_19844, Box* mo_19762, Box* need3_19820, Box* facing_19799, Box* w_19760) { 
(void)(rests_19759->v = ({ const Value t37738 = get(q2_21243, NM(1419), SITE(24157)); truthy(t37738) ? t37738 : Value(0.0); }));
{ Finally fin_37739([&] {
(void)(rests_19759->v = Value(0.0));
});
{
(void)f2229(q2_21243, f3_19776, dz_19768, PX_19791, PY_19792, world_19757, land2_19773, line8_19851, airy2_19853, tone3_19855, L3_19812, c2_19755, SOFT9_19815, herd_19970, time_19770, here3_19783, dust2_19971, veh_20012, turn6_19772, white2_19806, blinkOn_19972, folk3_19966, looks_19965, RG_19769, v_19765, s2_19778, frost_19845, LEAFS2_19840, stroll2_19967, st4_19758, carX_19786, yh_19788, H0_19785, keep4_19866, big3_19859, sunX_19797, view10_19793, along3_19973, inTunnel_19872, box10_19756, right_19790, vel_19764, k_19775, bot_19789, X02_19890, X12_19891, pale2_19850, here__19810, sky2_19794, lamps3_19825, lampK_19822, glare2_19829, thick_19831, win3_19834, hour_19830, dew_19858, doy_19801, sunEl_19795, bare6_19803, autumn2_19802, snow2_19804, ra_19807, rb_19808, rt_19809, now4_19837, own9_19763, len2_19774, water5_19871, seaNow_19880, FARS2_19885, motor_19886, across3_19931, dry6_19846, ground5_19848, rock3_19849, smear_19856, ride6_20010, lives_19962, animal_19968, headlamp_20014, near13_19899, clearOf_19906, kit__19862, WX_19813, note2_19860, rests_19759, gone__19771, snowy7_19844, mo_19762, need3_19820, facing_19799, w_19760);
}
}
return undefined;
}
// h5 60740
Value f2237(Value n3_21333, Value world_19757, Value i_21324) { Globals& G = *now_; 
return ({ const Value t37984[] = {get(world_19757, NM(136), SITE(24313)), add(Value(975.0), n3_21333), i_21324}; call(G.hash_259, undefined, t37984, uint32_t(3)); });
}
Value w2237(const Call& c) { (void)c; const Value world_19757 = c.fn->held_()[0]; const Value i_21324 = c.fn->held_()[1]; return Value(f2237(c[0], world_19757, i_21324)); }
// PX 58044
Value f2357(Value X_22183, Value z_22184, Box* carX_19786, Box* s2_19778, Box* f3_19776, Box* dz_19768) { 
return add(carX_19786->v, Value(({ double t40212 = ((num(X_22183) - num(s2_19778->v)) * num(f3_19776->v)); (t40212 / num(add(z_22184, dz_19768->v))); })));
}
Value w2357(const Call& c) { (void)c; Box* carX_19786 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* s2_19778 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* f3_19776 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* dz_19768 = reinterpret_cast<Box*>(c.fn->held_()[3].b); return Value(f2357(c[0], c[1], carX_19786, s2_19778, f3_19776, dz_19768)); }
// nearAt 58537
Value f2402(Value X_22340, Value world_19757) { Globals& G = *now_; 
return ({ const Value t40466[] = {({ const Value t40467 = world_19757; ({ const Value t40468[] = {X_22340}; invoke(t40467, NM(146), SITE(25775), t40468, uint32_t(1)); }); })}; call(G.nearOf_273, undefined, t40466, uint32_t(1)); });
}
// function 58556
Value w2406(const Call& c) { (void)c;     Value i_22350 = c[0]; 
return Value((equal(get(i_22350, NM(57), SITE(25785)), TX(41)) || (equal(get(i_22350, NM(57), SITE(25786)), TX(42)) && ({ Value t40476 = get(i_22350, NM(136), SITE(25787)); !equal(t40476, ({ 0.0; undefined; })); }))));
}
// function 62363
Value w2472(const Call& c) { (void)c;   const Value T6_22655 = c.fn->held_()[0]; const Value x_22646 = c.fn->held_()[1]; const Value dir_22639 = c.fn->held_()[2]; const double lean5_22658 = num(c.fn->held_()[3]);  Value a2_22677 = c[0]; 
return ({ const Value t40779 = listed({get(T6_22655, NM(256), SITE(26015)), get(T6_22655, NM(257), SITE(26016))}); ({ const Value t40780[] = {Value(function(w2473, "", 1, {x_22646, dir_22639, a2_22677, Value(lean5_22658)}, 2))}; invoke(t40779, NM(16), SITE(26017), t40780, uint32_t(1)); }); });
}
// function 67893
Value w2655(const Call& c) { Globals& G = *now_; (void)c;   const Value W9_23866 = c.fn->held_()[0]; const Value H6_23867 = c.fn->held_()[1]; const double s2_23868 = num(c.fn->held_()[2]);  Value K2_23874 = c[0]; Value P16_23875 = c[1]; 
Value L3_23876 = get(K2_23874, NM(191), SITE(27611)); Value c2_23877 = get(K2_23874, NM(159), SITE(27612)); double a3_23878 = (num(W9_23866) * 0.1); double w2_23879 = (num(W9_23866) * 0.56); double b_23880 = 3.0; double h4_23881 = (num(H6_23867) - 1.0); Value C6_23882 = ({ const Value t43215[] = {K2_23874, Value(Jmod(s2_23868, 13.0)), Value(9.0)}; call(G.hue2_2230, undefined, t43215, uint32_t(3)); }); Value D10_23883 = ({ const Value t43216[] = {K2_23874, Value(Jmod((s2_23868 + 5.0), 13.0)), Value(7.0)}; call(G.hue2_2230, undefined, t43216, uint32_t(3)); }); double lum2_23884 = (0.3 + (0.7 * num(get(L3_23876, NM(223), SITE(27613)))));
(void)({ const Value t43217 = P16_23875; ({ const Value t43218[] = {Value(a3_23878), Value(b_23880), Value(w2_23879), Value(h4_23881), listed({Value(34.0), Value(34.0), Value(44.0)})}; invoke(t43217, NM(112), SITE(27614), t43218, uint32_t(5)); }); });
(void)({ const Value t43219 = c2_23877; invoke(t43219, NM(35), SITE(27615), nullptr, uint32_t(0)); });
(void)({ const Value t43220 = P16_23875; ({ const Value t43221[] = {listed({listed({Value((a3_23878 + 0.4)), Value((b_23880 + 0.4))}), listed({Value(((a3_23878 + w2_23879) - 0.4)), Value((b_23880 + 0.4))}), listed({Value(((a3_23878 + w2_23879) - 0.4)), Value(((b_23880 + h4_23881) - 0.4))}), listed({Value((a3_23878 + 0.4)), Value(((b_23880 + h4_23881) - 0.4))})})}; invoke(t43220, NM(273), SITE(27616), t43221, uint32_t(1)); }); });
(void)({ const Value t43222 = c2_23877; invoke(t43222, NM(316), SITE(27617), nullptr, uint32_t(0)); });
{ double e_23885 = 0.0;
for (; (e_23885 < 5.0); (e_23885 = (e_23885 + 1.0))) {
{
double u_23886 = (0.5 + (0.5 * std::sin(({ double t43225 = (({ Value t43224 = get(K2_23874, NM(153), SITE(27618)); (num(t43224) * (0.23 + (0.05 * e_23885))); }) + s2_23868); (t43225 + (e_23885 * 1.9)); })))); double v_23887 = (0.5 + (0.5 * std::sin((({ double t43226 = (num(get(K2_23874, NM(153), SITE(27619))) * 0.19); (t43226 + (e_23885 * 2.3)); }) + s2_23868)))); double R4_23888 = (h4_23881 * (0.5 + (0.16 * e_23885))); Value g_23889 = ({ const Value t43227 = c2_23877; ({ const Value t43228[] = {({ const Value t43229 = P16_23875; ({ const Value t43230[] = {Value((a3_23878 + (w2_23879 * u_23886)))}; invoke(t43229, NM(113), SITE(27620), t43230, uint32_t(1)); }); }), ({ const Value t43231 = P16_23875; ({ const Value t43232[] = {Value((b_23880 + (h4_23881 * v_23887)))}; invoke(t43231, NM(270), SITE(27621), t43232, uint32_t(1)); }); }), Value(0.0), ({ const Value t43233 = P16_23875; ({ const Value t43234[] = {Value((a3_23878 + (w2_23879 * u_23886)))}; invoke(t43233, NM(113), SITE(27622), t43234, uint32_t(1)); }); }), ({ const Value t43235 = P16_23875; ({ const Value t43236[] = {Value((b_23880 + (h4_23881 * v_23887)))}; invoke(t43235, NM(270), SITE(27623), t43236, uint32_t(1)); }); }), Value((R4_23888 * num(get(P16_23875, NM(264), SITE(27624)))))}; invoke(t43227, NM(44), SITE(27625), t43228, uint32_t(6)); }); });
(void)({ const Value t43237 = g_23889; ({ const Value t43238[] = {Value(0.0), ({ const Value t43239 = K2_23874; ({ const Value t43240[] = {(truthy(double(i32(e_23885) & i32(1.0))) ? C6_23882 : D10_23883), Value((0.8 * lum2_23884))}; invoke(t43239, NM(262), SITE(27626), t43240, uint32_t(2)); }); })}; invoke(t43237, NM(45), SITE(27627), t43238, uint32_t(2)); }); });
(void)({ const Value t43241 = g_23889; ({ const Value t43242[] = {Value(1.0), ({ const Value t43243 = K2_23874; ({ const Value t43244[] = {(truthy(double(i32(e_23885) & i32(1.0))) ? C6_23882 : D10_23883), Value(0.0)}; invoke(t43243, NM(262), SITE(27628), t43244, uint32_t(2)); }); })}; invoke(t43241, NM(45), SITE(27629), t43242, uint32_t(2)); }); });
(void)({ const Value t43245 = g_23889; set(c2_23877, NM(27), t43245, SITE(27630)); t43245; });
(void)({ const Value t43246 = c2_23877; ({ const Value t43247[] = {({ const Value t43248 = P16_23875; ({ const Value t43249[] = {Value(a3_23878)}; invoke(t43248, NM(113), SITE(27631), t43249, uint32_t(1)); }); }), ({ const Value t43250 = P16_23875; ({ const Value t43251[] = {Value((b_23880 + h4_23881))}; invoke(t43250, NM(270), SITE(27632), t43251, uint32_t(1)); }); }), Value((w2_23879 * num(get(P16_23875, NM(264), SITE(27633))))), Value((h4_23881 * num(get(P16_23875, NM(264), SITE(27634)))))}; invoke(t43246, NM(46), SITE(27635), t43247, uint32_t(4)); }); });
}
} }
(void)({ const Value t43252 = P16_23875; ({ const Value t43253[] = {element(listed({TX(2004), TX(2005), TX(2006), TX(2007), TX(2008), TX(2009)}), Jmod(s2_23868, 6.0)), Value((a3_23878 + (w2_23879 / 2.0))), Value((b_23880 + (h4_23881 * 0.34))), Value(Jmin((h4_23881 * 0.44), (w2_23879 / 6.0))), listed({Value(250.0), Value(246.0), Value(236.0)}), TX(11), Value(0.92)}; invoke(t43252, NM(39), SITE(27636), t43253, uint32_t(7)); }); });
(void)({ const Value t43254 = c2_23877; invoke(t43254, NM(40), SITE(27637), nullptr, uint32_t(0)); });
if (less(get(L3_23876, NM(223), SITE(27638)), Value(0.02), 1)) {
(void)({ const Value t43255[] = {K2_23874, ({ const Value t43256 = P16_23875; ({ const Value t43257[] = {Value((a3_23878 + (w2_23879 / 2.0)))}; invoke(t43256, NM(113), SITE(27639), t43257, uint32_t(1)); }); }), ({ const Value t43258 = P16_23875; ({ const Value t43259[] = {Value((b_23880 + (h4_23881 / 2.0)))}; invoke(t43258, NM(270), SITE(27640), t43259, uint32_t(1)); }); }), Value(((w2_23879 * 0.8) * num(get(P16_23875, NM(264), SITE(27641))))), C6_23882, Value((0.2 * num(get(L3_23876, NM(223), SITE(27642)))))}; call(G.glow2_2145, undefined, t43255, uint32_t(6)); });
}
return undefined;
}
// suburbFronts 68084
Value f2676(Value K_23974) { Globals& G = *now_; 
Value L3_23975 = get(K_23974, NM(191), SITE(27770));
(void)({ const Value t43523[] = {K_23974, TX(1994), Value(60.0), Value(21.0), Value(1880.0), Value(function(w2677, "", 7, {L3_23975}, 2))}; call(G.cells2_2242, undefined, t43523, uint32_t(6)); });
return undefined;
}
// g 72728
double f2731(Value X_24360, Value K_24336) { 
return ({ Value t44429 = ({ const Value t44425 = get(K_24336, NM(149), SITE(28361)); ({ const Value t44426[] = {X_24360}; invoke(t44425, NM(42), SITE(28362), t44426, uint32_t(1)); }); }); (num(t44429) - num(({ const Value t44427 = get(K_24336, NM(149), SITE(28363)); ({ const Value t44428[] = {get(K_24336, NM(78), SITE(28364))}; invoke(t44427, NM(42), SITE(28365), t44428, uint32_t(1)); }); }))); });
}
// plant3 73514
Value f2750(Value K_24468, Value name_24469, Value X_24470, Value z_24471, Value h4_24472, Value i_24473, Value mat5_24474, Value wood4_24475, Value y_24476) { Globals& G = *now_; 
Value l_24477 = element(get(K_24468, NM(303), SITE(28470)), name_24469); Value g_24478 = ({ Value t44656; t44656 = ({ const Value t44657 = l_24477; if (t44657.none()) goto L44655; element(t44657, Jmod(std::floor(num(i_24473)), num(lengthOf(l_24477, SITE(28471))))); }); L44655: t44656; });
if (!truthy(g_24478)) {
return undefined;
}
Value was_24479 = ({ const Value t44658[] = {Value(true)}; call(G.still2_454, undefined, t44658, uint32_t(1)); }); const Value t44659 = K_24468; needObject(t44659); Value c2_24480 = get(t44659, NM(159), SITE(28472)); Value x_24481 = ({ const Value t44660 = K_24468; ({ const Value t44661[] = {X_24470, z_24471}; invoke(t44660, NM(322), SITE(28473), t44661, uint32_t(2)); }); }); double m3_24482 = (({ Value t44662 = get(K_24468, NM(201), SITE(28474)); (num(t44662) / num(add(z_24471, get(K_24468, NM(313), SITE(28475))))); }) * num(h4_24472)); Value Y_24483 = ({ const Value t44664 = y_24476; !t44664.none() ? t44664 : ({ const Value t44663[] = {K_24468, X_24470, z_24471}; call(G.floor5_2408, undefined, t44663, uint32_t(3)); }); });
if (truthy(get(g_24478, NM(665), SITE(28476)))) {
{
(void)({ const Value t44665 = c2_24480; invoke(t44665, NM(179), SITE(28477), nullptr, uint32_t(0)); });
for (Walk t44666(get(g_24478, NM(665), SITE(28478))); t44666.next();) { Value q2_24484 = t44666.now();
(void)({ const Value t44667 = K_24468; ({ const Value t44668[] = {c2_24480, q2_24484, x_24481, Y_24483, Value(m3_24482)}; invoke(t44667, NM(306), SITE(28479), t44668, uint32_t(5)); }); });
}
(void)({ const Value t44672 = ({ const Value t44669[] = {({ const Value t44671 = ({ const Value t44670 = wood4_24475; truthy(t44670) ? t44670 : element(get(get(get(K_24468, NM(149), SITE(28480)), NM(79), SITE(28481)), NM(939), SITE(28482)), name_24469); }); truthy(t44671) ? t44671 : listed({Value(92.0), Value(76.0), Value(62.0)}); })}; call(mat5_24474, undefined, t44669, uint32_t(1)); }); set(c2_24480, NM(27), t44672, SITE(28483)); t44672; });
(void)({ const Value t44673 = c2_24480; invoke(t44673, NM(181), SITE(28484), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t44674 = c2_24480; invoke(t44674, NM(179), SITE(28485), nullptr, uint32_t(0)); });
(void)({ const Value t44675[] = {c2_24480, x_24481, Y_24483, Value(m3_24482), g_24478}; call(G.grown_455, undefined, t44675, uint32_t(5)); });
(void)({ const Value t44676 = K_24468; ({ const Value t44677[] = {c2_24480, g_24478, x_24481, Y_24483, Value(m3_24482)}; invoke(t44676, NM(306), SITE(28486), t44677, uint32_t(5)); }); });
(void)({ const Value t44678 = get(K_24468, NM(268), SITE(28487)); set(c2_24480, NM(178), t44678, SITE(28488)); t44678; });
(void)({ const double t44679 = 1.4; set(c2_24480, NM(182), Value(t44679), SITE(28489)); t44679; });
(void)({ const Value t44680 = c2_24480; invoke(t44680, NM(35), SITE(28490), nullptr, uint32_t(0)); });
(void)({ const Value t44681 = c2_24480; const Value t44683 = get(t44681, NM(30), SITE(28491)); const double t44684 = (num(t44683) * 0.5); set(t44681, NM(30), Value(t44684), SITE(28492)); t44684; });
(void)({ const Value t44685 = c2_24480; invoke(t44685, NM(183), SITE(28493), nullptr, uint32_t(0)); });
(void)({ const Value t44686 = c2_24480; invoke(t44686, NM(40), SITE(28494), nullptr, uint32_t(0)); });
(void)({ const Value t44689 = ({ const Value t44687[] = {({ const Value t44688 = element(get(get(get(K_24468, NM(149), SITE(28495)), NM(79), SITE(28496)), NM(891), SITE(28497)), name_24469); truthy(t44688) ? t44688 : listed({Value(111.0), Value(119.0), Value(78.0)}); })}; call(mat5_24474, undefined, t44687, uint32_t(1)); }); set(c2_24480, NM(27), t44689, SITE(28498)); t44689; });
(void)({ const Value t44690 = c2_24480; invoke(t44690, NM(181), SITE(28499), nullptr, uint32_t(0)); });
if (truthy(({ const Value t44691 = get(g_24478, NM(228), SITE(28500)); !truthy(t44691) ? t44691 : Value((m3_24482 > 12.0)); }))) {
{
(void)({ const Value t44692 = c2_24480; invoke(t44692, NM(179), SITE(28501), nullptr, uint32_t(0)); });
for (Walk t44693(get(g_24478, NM(228), SITE(28502))); t44693.next();) { Value q2_24485 = t44693.now();
if (less(lengthOf(q2_24485, SITE(28503)), Value(14.0), 0)) {
{
const Value t44694 = listOf(element(q2_24485, 0.0)); Value a2_24486 = element(t44694, 0.0); Value b_24487 = element(t44694, 1.0); double n3_24488 = double(i32(num(lengthOf(q2_24485, SITE(28504)))) >> (u32(1.0) & 31));
if ((((std::fabs(({ Value t44695 = element(element(q2_24485, 1.0), 0.0); (num(t44695) - num(element(element(q2_24485, (num(lengthOf(q2_24485, SITE(28505))) - 1.0)), 0.0))); })) < 0.02) && (std::fabs(({ Value t44696 = element(element(q2_24485, 1.0), 1.0); (num(t44696) - num(element(element(q2_24485, (num(lengthOf(q2_24485, SITE(28506))) - 1.0)), 1.0))); })) < 0.02)) && (n3_24488 > 4.0))) {
{
(void)({ const Value t44697 = c2_24480; ({ const Value t44698[] = {add(x_24481, Value((num(a2_24486) * m3_24482))), Value((num(Y_24483) - (num(b_24487) * m3_24482)))}; invoke(t44697, NM(186), SITE(28507), t44698, uint32_t(2)); }); });
{ double e_24489 = 1.0;
for (; (e_24489 <= n3_24488); (e_24489 = (e_24489 + 1.0))) {
(void)({ const Value t44700 = c2_24480; ({ const Value t44701[] = {add(x_24481, Value((num(element(element(q2_24485, e_24489), 0.0)) * m3_24482))), Value((num(Y_24483) - (num(element(element(q2_24485, e_24489), 1.0)) * m3_24482)))}; invoke(t44700, NM(185), SITE(28508), t44701, uint32_t(2)); }); });
} }
}
}
}
}
}
(void)({ const Value t44704 = ({ const Value t44702 = K_24468; ({ const Value t44703[] = {G.BLACK9_2405, Value(0.22)}; invoke(t44702, NM(262), SITE(28509), t44703, uint32_t(2)); }); }); set(c2_24480, NM(178), t44704, SITE(28510)); t44704; });
(void)({ const double t44705 = 1.0; set(c2_24480, NM(182), Value(t44705), SITE(28511)); t44705; });
(void)({ const Value t44706 = c2_24480; invoke(t44706, NM(183), SITE(28512), nullptr, uint32_t(0)); });
(void)({ const Value t44707 = c2_24480; invoke(t44707, NM(35), SITE(28513), nullptr, uint32_t(0)); });
(void)({ const Value t44708 = c2_24480; invoke(t44708, NM(316), SITE(28514), nullptr, uint32_t(0)); });
(void)({ const Value t44711 = ({ const Value t44709 = K_24468; ({ const Value t44710[] = {G.BLACK9_2405, Value(0.13)}; invoke(t44709, NM(262), SITE(28515), t44710, uint32_t(2)); }); }); set(c2_24480, NM(27), t44711, SITE(28516)); t44711; });
for (Walk t44712(get(g_24478, NM(228), SITE(28517))); t44712.next();) { Value q2_24490 = t44712.now();
{
double lo_24491 = 9.0; double hi_24492 = (-9.0); double l2_24493 = 9.0; double r_24494 = (-9.0); double A3_24495 = 0.0;
{ double e_24496 = 0.0;
for (; ({ double t44714 = e_24496; less(Value(t44714), lengthOf(q2_24490, SITE(28518)), 0); }); (e_24496 = (e_24496 + 1.0))) {
{
const Value t44715 = listOf(element(q2_24490, e_24496)); Value a2_24497 = element(t44715, 0.0); Value b_24498 = element(t44715, 1.0); const Value t44717 = listOf(element(q2_24490, ({ double t44716 = (e_24496 + 1.0); Jmod(t44716, num(lengthOf(q2_24490, SITE(28519)))); }))); Value u_24499 = element(t44717, 0.0); Value v_24500 = element(t44717, 1.0);
(void)(A3_24495 = ({ double t44719 = A3_24495; (t44719 + ({ double t44718 = (num(a2_24497) * num(v_24500)); (t44718 - (num(u_24499) * num(b_24498))); })); }));
(void)(lo_24491 = Jmin(lo_24491, num(b_24498)));
(void)(hi_24492 = Jmax(hi_24492, num(b_24498)));
(void)(l2_24493 = Jmin(l2_24493, num(a2_24497)));
(void)(r_24494 = Jmax(r_24494, num(a2_24497)));
}
} }
if ((((({ double t44720 = r_24494; (t44720 - l2_24493); }) < 0.09) || (({ double t44721 = hi_24492; (t44721 - lo_24491); }) < 0.05)) || ({ double t44725 = std::fabs(A3_24495); (t44725 < (({ double t44724 = ({ double t44722 = r_24494; (t44722 - l2_24493); }); (t44724 * ({ double t44723 = hi_24492; (t44723 - lo_24491); })); }) * 0.8)); }))) {
continue;
}
(void)({ const Value t44726 = c2_24480; invoke(t44726, NM(179), SITE(28520), nullptr, uint32_t(0)); });
(void)({ const Value t44727 = c2_24480; ({ const Value t44728[] = {add(x_24481, Value(((({ double t44729 = l2_24493; (t44729 + r_24494); }) / 2.0) * m3_24482))), Value((num(Y_24483) - (({ double t44731 = lo_24491; (t44731 + (({ double t44730 = hi_24492; (t44730 - lo_24491); }) * 0.12)); }) * m3_24482))), Value(((({ double t44732 = r_24494; (t44732 - l2_24493); }) * 0.5) * m3_24482)), Value(((({ double t44733 = hi_24492; (t44733 - lo_24491); }) * 0.3) * m3_24482)), Value(0.0), Value(0.0), Value(G.TAU38_2402)}; invoke(t44727, NM(180), SITE(28521), t44728, uint32_t(7)); }); });
(void)({ const Value t44734 = c2_24480; invoke(t44734, NM(181), SITE(28522), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t44735 = c2_24480; invoke(t44735, NM(40), SITE(28523), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t44736[] = {was_24479}; call(G.still2_454, undefined, t44736, uint32_t(1)); });
return undefined;
}
// mat5 76218
Value f2839(Value q2_25146, Value K_25129, Value z_25136) { 
return ({ const Value t46072 = K_25129; ({ const Value t46073[] = {({ const Value t46074 = K_25129; ({ const Value t46075[] = {({ const Value t46076 = K_25129; ({ const Value t46077[] = {z_25136, ({ const Value t46078 = get(K_25129, NM(191), SITE(29346)); ({ const Value t46079[] = {q2_25146}; invoke(t46078, NM(296), SITE(29347), t46079, uint32_t(1)); }); })}; invoke(t46076, NM(312), SITE(29348), t46077, uint32_t(2)); }); }), get(get(K_25129, NM(191), SITE(29349)), NM(79), SITE(29350)), Value((0.14 + (0.36 * (1.0 - num(get(get(K_25129, NM(191), SITE(29351)), NM(292), SITE(29352)))))))}; invoke(t46074, NM(263), SITE(29353), t46075, uint32_t(3)); }); })}; invoke(t46072, NM(262), SITE(29354), t46073, uint32_t(1)); }); });
}
Value w2839(const Call& c) { (void)c; const Value K_25129 = c.fn->held_()[0]; const Value z_25136 = c.fn->held_()[1]; return Value(f2839(c[0], K_25129, z_25136)); }
// function 76945
Value w2879(const Call& c) { (void)c;     Value q2_25458 = c[0]; 
return (({ Value t46782 = get(q2_25458, NM(76), SITE(29778)); !equal(t46782, ({ 0.0; undefined; })); }) ? listed({get(q2_25458, NM(78), SITE(29772)), get(q2_25458, NM(76), SITE(29773))}) : listed({Value(({ Value t46780 = get(q2_25458, NM(78), SITE(29774)); (num(t46780) - (equal(get(q2_25458, NM(57), SITE(29775)), TX(41)) ? 70.0 : 16.0)); })), ({ Value t46781 = get(q2_25458, NM(78), SITE(29776)); add(t46781, Value((equal(get(q2_25458, NM(57), SITE(29777)), TX(41)) ? 70.0 : 16.0))); })}));
}
// function 76950
Value w2880(const Call& c) { (void)c;     Value q2_25465 = c[0]; 
return ({ const Value t46783 = get(q2_25465, NM(935), SITE(29779)); truthy(t46783) ? t46783 : Value(0.0); });
}
// function 76962
Value w2883(const Call& c) { (void)c;     Value q2_25471 = c[0]; 
return element(q2_25471, 1.0);
}
// function 78608
Value w2913(const Call& c) { (void)c;     Value e_25742 = c[0]; 
return listed({listed({Value(((-2.0) + (num(e_25742) * 0.34))), Value((1.86 - (0.1 * std::sin(((num(e_25742) / 6.0) * M_PI)))))}), listed({Value(((-2.0) + (num(e_25742) * 0.34))), Value((1.7 - (0.1 * std::sin(((num(e_25742) / 6.0) * M_PI)))))})});
}
// function 79455
Value w2963(const Call& c) { (void)c;   const double a2_26252 = num(c.fn->held_()[0]); const double w_26251 = num(c.fn->held_()[1]); const double top3_26250 = num(c.fn->held_()[2]);  Value __26255 = c[0]; Value e_26256 = c[1]; 
return listed({listed({Value((a2_26252 + ((w_26251 * num(add(e_26256, Value(1.0)))) / 6.0))), Value(7.0)}), listed({Value((a2_26252 + ((w_26251 * num(add(e_26256, Value(1.0)))) / 6.0))), Value(top3_26250)})});
}
// conch 87034
Value f3081(Value K_27339, Value P15_27340, Value r_27341, Value mat5_27342, Value i_27343, Value G17_27344, Value X_27345) { Globals& G = *now_; 
const Value t50643 = K_27339; needObject(t50643); Value L3_27346 = get(t50643, NM(191), SITE(31959)); double a2_27347 = 1.0; double w_27348 = (7.0 + (2.6 * num(({ const Value t50644[] = {Value(1.0)}; call(r_27341, undefined, t50644, uint32_t(1)); })))); bool two8_27349 = less(({ const Value t50645[] = {Value(2.0)}; call(r_27341, undefined, t50645, uint32_t(1)); }), Value(0.6), 0); Value wall5_27350 = ({ const Value t50646[] = {({ Value t50648 = G.CONCH_2736; element(t50648, double(i32((num(({ const Value t50647[] = {Value(3.0)}; call(r_27341, undefined, t50647, uint32_t(1)); })) * 6.0)) | i32(0.0))); })}; call(mat5_27342, undefined, t50646, uint32_t(1)); }); Value white2_27351 = ({ const Value t50649[] = {listed({Value(242.0), Value(240.0), Value(232.0)})}; call(mat5_27342, undefined, t50649, uint32_t(1)); }); Value sh3_27352 = ({ const Value t50650[] = {({ Value t50652 = listed({listed({Value(86.0), Value(128.0), Value(118.0)}), listed({Value(96.0), Value(118.0), Value(146.0)}), listed({Value(150.0), Value(84.0), Value(76.0)}), listed({Value(92.0), Value(104.0), Value(88.0)})}); element(t50652, double(i32((num(({ const Value t50651[] = {Value(4.0)}; call(r_27341, undefined, t50651, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; call(mat5_27342, undefined, t50650, uint32_t(1)); }); Value tin_27353 = ({ const Value t50653[] = {({ Value t50655 = G.TIN4_2735; element(t50655, double(i32((num(({ const Value t50654[] = {Value(5.0)}; call(r_27341, undefined, t50654, uint32_t(1)); })) * 2.4)) | i32(0.0))); })}; call(mat5_27342, undefined, t50653, uint32_t(1)); }); double top3_27354 = (two8_27349 ? 7.0 : 4.0); bool big3_27355 = less(get(P15_27340, NM(264), SITE(31960)), Value(4.0), 1);
(void)({ const Value t50656 = P15_27340; ({ const Value t50657[] = {({ const Value t50658 = listed({Value((a2_27347 + 0.4)), Value((a2_27347 + (w_27348 / 2.0))), Value(((a2_27347 + w_27348) - 0.4))}); ({ const Value t50659[] = {Value(function(w3082, "", 1, {}, 2))}; invoke(t50658, NM(16), SITE(31961), t50659, uint32_t(1)); }); }), ({ const Value t50660[] = {listed({Value(170.0), Value(160.0), Value(144.0)})}; call(mat5_27342, undefined, t50660, uint32_t(1)); }), Value(2.4)}; invoke(t50656, NM(275), SITE(31962), t50657, uint32_t(3)); }); });
(void)({ const Value t50661 = P15_27340; ({ const Value t50662[] = {Value(a2_27347), Value(0.8), Value(w_27348), Value((top3_27354 - 0.8)), wall5_27350}; invoke(t50661, NM(112), SITE(31963), t50662, uint32_t(5)); }); });
if (big3_27355) {
(void)({ const Value t50663 = P15_27340; ({ const Value t50664[] = {({ const Value t50665 = global(NM(174), SITE(31964)); ({ const Value t50666[] = {made(SHAPE(12), {Value(double(i32(((top3_27354 - 1.0) / 0.6)) | i32(0.0)))}), Value(function(w3083, "", 2, {Value(a2_27347), Value(w_27348)}, 2))}; invoke(t50665, NM(130), SITE(31965), t50666, uint32_t(2)); }); }), ({ const Value t50667 = K_27339; ({ const Value t50668[] = {G.BLACK14_2728, Value(0.1)}; invoke(t50667, NM(262), SITE(31966), t50668, uint32_t(2)); }); }), Value(0.7)}; invoke(t50663, NM(275), SITE(31967), t50664, uint32_t(3)); }); });
}
if (less(({ const Value t50669[] = {Value(6.0)}; call(r_27341, undefined, t50669, uint32_t(1)); }), Value(0.5), 0)) { (void)({ const Value t50670 = P15_27340; ({ const Value t50671[] = {listed({listed({Value((a2_27347 - 0.6)), Value((top3_27354 - 0.1))}), listed({Value((a2_27347 + (w_27348 / 2.0))), Value((top3_27354 + 3.1))}), listed({Value(((a2_27347 + w_27348) + 0.6)), Value((top3_27354 - 0.1))})}), tin_27353}; invoke(t50670, NM(274), SITE(31968), t50671, uint32_t(2)); }); });
 } else { (void)({ const Value t50672 = P15_27340; ({ const Value t50673[] = {listed({listed({Value((a2_27347 - 0.6)), Value((top3_27354 - 0.1))}), listed({Value((a2_27347 + (w_27348 * 0.24))), Value((top3_27354 + 2.3))}), listed({Value((a2_27347 + (w_27348 * 0.76))), Value((top3_27354 + 2.3))}), listed({Value(((a2_27347 + w_27348) + 0.6)), Value((top3_27354 - 0.1))})}), tin_27353}; invoke(t50672, NM(274), SITE(31969), t50673, uint32_t(2)); }); });
 }
if (less(({ const Value t50674[] = {Value(6.0)}; call(r_27341, undefined, t50674, uint32_t(1)); }), Value(0.5), 0)) {
{
(void)({ const Value t50675 = P15_27340; ({ const Value t50676[] = {listed({listed({Value((a2_27347 + 0.5)), Value(top3_27354)}), listed({Value((a2_27347 + (w_27348 / 2.0))), Value((top3_27354 + 2.5))}), listed({Value(((a2_27347 + w_27348) - 0.5)), Value(top3_27354)})}), wall5_27350}; invoke(t50675, NM(274), SITE(31970), t50676, uint32_t(2)); }); });
(void)({ const Value t50677 = P15_27340; ({ const Value t50678[] = {Value((a2_27347 + (w_27348 / 2.0))), Value((top3_27354 + 1.0)), Value(0.4), ({ const Value t50679[] = {K_27339, ({ const Value t50680[] = {Value(7.0)}; call(r_27341, undefined, t50680, uint32_t(1)); })}; call(G.pane3_2491, undefined, t50679, uint32_t(2)); })}; invoke(t50677, NM(261), SITE(31971), t50678, uint32_t(4)); }); });
}
} else {
(void)({ const Value t50681 = P15_27340; ({ const Value t50682[] = {Value((a2_27347 + (w_27348 * 0.4))), Value((top3_27354 + 2.2)), Value((w_27348 * 0.2)), Value(0.8), white2_27351}; invoke(t50681, NM(112), SITE(31972), t50682, uint32_t(5)); }); });
}
{ double e_27360 = 0.0;
for (; (e_27360 < (two8_27349 ? 2.0 : 1.0)); (e_27360 = (e_27360 + 1.0))) {
{
double y_27361 = (0.8 + (e_27360 * 3.1));
for (Walk t50684(listed({Value(0.14), Value(0.66)})); t50684.next();) { Value u_27362 = t50684.now();
{
double x_27363 = (a2_27347 + (w_27348 * num(u_27362)));
(void)({ const Value t50685 = P15_27340; ({ const Value t50686[] = {Value(x_27363), Value((y_27361 + 0.7)), Value(1.2), Value(1.7), ({ const Value t50687[] = {K_27339, ({ const Value t50688[] = {i_27343, Value(e_27360), Value(double(i32((num(u_27362) * 9.0)) | i32(0.0)))}; call(G.hash_259, undefined, t50688, uint32_t(3)); })}; call(G.pane3_2491, undefined, t50687, uint32_t(2)); }), Value(big3_27355)}; invoke(t50685, NM(112), SITE(31973), t50686, uint32_t(6)); }); });
(void)({ const Value t50689 = P15_27340; ({ const Value t50690[] = {Value((x_27363 - 0.55)), Value((y_27361 + 0.7)), Value(0.45), Value(1.7), sh3_27352, Value(big3_27355)}; invoke(t50689, NM(112), SITE(31974), t50690, uint32_t(6)); }); });
(void)({ const Value t50691 = P15_27340; ({ const Value t50692[] = {Value((x_27363 + 1.3)), Value((y_27361 + 0.7)), Value(0.45), Value(1.7), sh3_27352, Value(big3_27355)}; invoke(t50691, NM(112), SITE(31975), t50692, uint32_t(6)); }); });
}
}
(void)({ const Value t50693 = P15_27340; ({ const Value t50694[] = {Value(((a2_27347 + (w_27348 / 2.0)) - 0.5)), Value((y_27361 + 0.1)), Value(1.0), Value(2.3), (truthy(e_27360) ? ({ const Value t50695[] = {K_27339, ({ const Value t50696[] = {Value(8.0)}; call(r_27341, undefined, t50696, uint32_t(1)); })}; call(G.pane3_2491, undefined, t50695, uint32_t(2)); }) : sh3_27352)}; invoke(t50693, NM(112), SITE(31976), t50694, uint32_t(5)); }); });
}
} }
Value posts3_27356 = ({ const Value t50697 = global(NM(174), SITE(31977)); ({ const Value t50698[] = {made(SHAPE(12), {Value(5.0)}), Value(function(w3084, "", 2, {Value(a2_27347), Value(w_27348)}, 2))}; invoke(t50697, NM(130), SITE(31978), t50698, uint32_t(2)); }); });
(void)({ const Value t50699 = P15_27340; ({ const Value t50700[] = {Value((a2_27347 - 0.8)), Value(0.6), Value((w_27348 + 1.6)), Value(0.26), white2_27351}; invoke(t50699, NM(112), SITE(31979), t50700, uint32_t(5)); }); });
{ double e_27366 = 0.0;
for (; (e_27366 < (two8_27349 ? 2.0 : 1.0)); (e_27366 = (e_27366 + 1.0))) {
{
double y_27367 = (0.8 + (e_27366 * 3.1));
(void)({ const Value t50702 = P15_27340; ({ const Value t50703[] = {({ const Value t50704 = posts3_27356; ({ const Value t50705[] = {Value(function(w3085, "", 1, {Value(y_27367)}, 2))}; invoke(t50704, NM(16), SITE(31980), t50705, uint32_t(1)); }); }), white2_27351, Value(Jmax(1.3, (0.16 * num(get(P15_27340, NM(264), SITE(31981))))))}; invoke(t50702, NM(275), SITE(31982), t50703, uint32_t(3)); }); });
(void)({ const Value t50706 = P15_27340; ({ const Value t50707[] = {({ Arr* t50708 = array(2); t50708->push(listed({listed({Value((a2_27347 - 0.5)), Value((y_27367 + 0.95))}), listed({Value(((a2_27347 + w_27348) + 0.5)), Value((y_27367 + 0.95))})})); spread(t50708, (big3_27355 ? ({ const Value t50709 = global(NM(174), SITE(31983)); ({ const Value t50710[] = {made(SHAPE(12), {Value(17.0)}), Value(function(w3086, "", 2, {Value(a2_27347), Value(w_27348), Value(y_27367)}, 2))}; invoke(t50709, NM(130), SITE(31984), t50710, uint32_t(2)); }); }) : Value(array()))); Value{t50708}; }), white2_27351, Value(0.9)}; invoke(t50706, NM(275), SITE(31985), t50707, uint32_t(3)); }); });
(void)({ const Value t50711 = P15_27340; ({ const Value t50712[] = {Value((a2_27347 - 0.8)), Value((y_27367 + 2.85)), Value((w_27348 + 1.6)), Value(0.26), white2_27351}; invoke(t50711, NM(112), SITE(31986), t50712, uint32_t(5)); }); });
if (big3_27355) {
(void)({ const Value t50713 = P15_27340; ({ const Value t50714[] = {({ const Value t50717 = ({ const Value t50715 = posts3_27356; ({ const Value t50716[] = {Value(0.0), Value(4.0)}; invoke(t50715, NM(231), SITE(31987), t50716, uint32_t(2)); }); }); ({ const Value t50718[] = {Value(function(w3087, "", 1, {Value(y_27367), Value(w_27348)}, 2))}; invoke(t50717, NM(500), SITE(31988), t50718, uint32_t(1)); }); }), white2_27351, Value(1.0)}; invoke(t50713, NM(275), SITE(31989), t50714, uint32_t(3)); }); });
}
}
} }
(void)({ const Value t50719 = P15_27340; ({ const Value t50720[] = {listed({listed({Value(((a2_27347 + (w_27348 / 2.0)) - 1.0)), Value(0.0)}), listed({Value(((a2_27347 + (w_27348 / 2.0)) - 0.8)), Value(0.7)}), listed({Value(((a2_27347 + (w_27348 / 2.0)) + 0.8)), Value(0.7)}), listed({Value(((a2_27347 + (w_27348 / 2.0)) + 1.0)), Value(0.0)})}), white2_27351}; invoke(t50719, NM(274), SITE(31990), t50720, uint32_t(2)); }); });
(void)({ const Value t50721[] = {K_27339, P15_27340, listed({listed({Value((a2_27347 + (w_27348 / 2.0))), Value(3.3)})}), G.WARM17_2727, ({ const Value t50722 = L3_27346; ({ const Value t50723[] = {({ const Value t50724[] = {Value(9.0)}; call(r_27341, undefined, t50724, uint32_t(1)); }), Value(0.4)}; invoke(t50722, NM(298), SITE(31991), t50723, uint32_t(2)); }); })}; call(G.lampRow_2548, undefined, t50721, uint32_t(5)); });
(void)({ const Value t50725 = P15_27340; ({ const Value t50726[] = {({ Arr* t50727 = array(3); t50727->push(listed({listed({Value((-0.4)), Value(0.75)}), listed({Value((num(G17_27344) - 0.6)), Value(0.75)})})); t50727->push(listed({listed({Value((-0.4)), Value(0.3)}), listed({Value((num(G17_27344) - 0.6)), Value(0.3)})})); spread(t50727, ({ const Value t50728 = global(NM(174), SITE(31992)); ({ const Value t50729[] = {made(SHAPE(12), {Value(24.0)}), Value(function(w3088, "", 2, {G17_27344}, 2))}; invoke(t50728, NM(130), SITE(31993), t50729, uint32_t(2)); }); })); Value{t50727}; }), white2_27351, Value(1.1)}; invoke(t50725, NM(275), SITE(31994), t50726, uint32_t(3)); }); });
if (less(({ const Value t50730[] = {Value(10.0)}; call(r_27341, undefined, t50730, uint32_t(1)); }), Value(0.7), 0)) {
{
double x_27374 = ((a2_27347 + w_27348) + 1.35); double h4_27375 = (0.85 + (0.35 * num(({ const Value t50731[] = {Value(30.0)}; call(r_27341, undefined, t50731, uint32_t(1)); }))));
(void)({ const Value t50732 = P15_27340; ({ const Value t50733[] = {({ const Value t50734[] = {Value(double(i32(num(i_27343)) & i32(255.0))), Value(x_27374), Value(h4_27375), Value(1.25), Value(h4_27375), Value(23.0), Value(0.2)}; call(G.blob2_2506, undefined, t50734, uint32_t(7)); }), ({ const Value t50735[] = {listed({Value(104.0), Value(124.0), Value(79.0)})}; call(mat5_27342, undefined, t50735, uint32_t(1)); }), Value(false)}; invoke(t50732, NM(274), SITE(31995), t50733, uint32_t(3)); }); });
(void)({ const Value t50736[] = {P15_27340, Value(double(i32((num(i_27343) * 5.0)) & i32(1023.0))), Value(x_27374), Value((h4_27375 + 0.1)), Value(0.95), Value((h4_27375 * 0.75)), ({ const Value t50737[] = {listed({Value(206.0), Value(92.0), Value(140.0)})}; call(mat5_27342, undefined, t50737, uint32_t(1)); }), ({ const Value t50738[] = {listed({Value(182.0), Value(78.0), Value(124.0)})}; call(mat5_27342, undefined, t50738, uint32_t(1)); })}; call(G.bloom_2505, undefined, t50736, uint32_t(8)); });
}
}
if (less(({ const Value t50739[] = {Value(11.0)}; call(r_27341, undefined, t50739, uint32_t(1)); }), Value(0.6), 0)) {
(void)({ double t50743 = (7.0 + (4.0 * num(({ const Value t50740[] = {Value(12.0)}; call(r_27341, undefined, t50740, uint32_t(1)); })))); double t50744 = (num(i_27343) * 3.0); Value t50745 = ({ const Value t50741[] = {listed({Value(102.0), Value(120.0), Value(75.0)})}; call(mat5_27342, undefined, t50741, uint32_t(1)); }); f3055(K_27339, P15_27340, Value(((a2_27347 + w_27348) + 2.0)), Value(t50743), Value(t50744), t50745, (less(({ const Value t50742[] = {Value(13.0)}; call(r_27341, undefined, t50742, uint32_t(1)); }), Value(0.6), 0) ? TX(2131) : TX(2142))); });
}
if ((less(({ const Value t50746[] = {Value(14.0)}; call(r_27341, undefined, t50746, uint32_t(1)); }), Value(0.35), 0) && less(get(L3_27346, NM(223), SITE(31996)), Value(0.8), 0))) {
(void)({ const Value t50747 = K_27339; ({ const Value t50748[] = {add(add(X_27345, Value(a2_27347)), Value(2.0)), Value(58.6), ({ Obj* t50749 = object(2); copyInto(t50749, ({ const Value t50750 = K_27339; ({ const Value t50751[] = {i_27343}; invoke(t50750, NM(378), SITE(31997), t50751, uint32_t(1)); }); })); t50749->put(NM(143), TX(969)); Value{t50749}; })}; invoke(t50747, NM(156), SITE(31998), t50748, uint32_t(3)); }); });
}
return undefined;
}
Value w3081(const Call& c) { (void)c;  return Value(f3081(c[0], c[1], c[2], c[3], c[4], c[5], c[6])); }
// hanging 92500
Value f3193(Value K_28292, Value Q5_28293, double z_28294, Value o_28295) { Globals& G = *now_; 
const Value t52916 = listOf(({ const Value t52915[] = {K_28292, Value(z_28294), Value(40.0)}; call(G.span3_2998, undefined, t52915, uint32_t(3)); })); Value x02_28296 = element(t52916, 0.0); Value x12_28297 = element(t52916, 1.0); double m3_28298 = ({ Value t52917 = get(K_28292, NM(201), SITE(33271)); (num(t52917) / num(add(Value(z_28294), get(K_28292, NM(313), SITE(33272))))); }); Value see3_28299 = add(({ const Value t52918[] = {K_28292, Value(z_28294)}; call(G.up2_3011, undefined, t52918, uint32_t(2)); }), Value(5.0));
{ Box* i_28300 = box(Value(std::floor((num(x02_28296) / num(get(o_28295, NM(1636), SITE(33273)))))));
for (bool t52919 = false;; t52919 = true) { if (t52919) { i_28300 = box(i_28300->v); (i_28300->v = Value((num(i_28300->v) + 1.0)));
 } if (!({ Value t52920 = i_28300->v; less(t52920, Value(std::ceil((num(x12_28297) / num(get(o_28295, NM(1636), SITE(33274)))))), 2); })) break;
{

if (({ Value t52922 = f3194(0.0, Q5_28293, z_28294, i_28300); less(t52922, ({ const Value t52921 = get(o_28295, NM(61), SITE(33275)); !t52921.none() ? t52921 : Value(0.4); }), 1); })) {
continue;
}
double X_28302 = ({ Value t52924 = ({ Value t52923 = add(i_28300->v, Value(0.5)); add(t52923, Value((0.3 * (num(f3194(1.0, Q5_28293, z_28294, i_28300)) - 0.5)))); }); (num(t52924) * num(get(o_28295, NM(1636), SITE(33276)))); }); Value R4_28303 = ({ const Value t52925 = Q5_28293; ({ const Value t52926[] = {Value(X_28302), Value(z_28294)}; invoke(t52925, NM(278), SITE(33277), t52926, uint32_t(2)); }); }); Value D10_28304 = ({ double t52929 = double(i32((num(f3194(2.0, Q5_28293, z_28294, i_28300)) * 5.0)) | i32(0.0)); f3184(Q5_28293, Value((z_28294 + 1.0)), t52929, ({ Obj* t52927 = object(2); copyInto(t52927, o_28295); t52927->put(NM(57), ({ const Value t52928 = get(o_28295, NM(57), SITE(33278)); truthy(t52928) ? t52928 : TX(2194); })); Value{t52927}; })); });
if ((((less(R4_28303, ({ Value t52931 = get(D10_28304, NM(202), SITE(33279)); add(t52931, ({ const Value t52930 = get(o_28295, NM(498), SITE(33280)); !t52930.none() ? t52930 : Value(34.0); })); }), 0) || less(Value(((num(R4_28303) - num(get(D10_28304, NM(202), SITE(33281)))) - 8.0)), see3_28299, 1)) || less(Value(X_28302), add(({ const Value t52932 = Q5_28293; ({ const Value t52933[] = {Value(z_28294)}; invoke(t52932, NM(125), SITE(33282), t52933, uint32_t(1)); }); }), Value(20.0)), 0)) || (X_28302 > (num(({ const Value t52934 = Q5_28293; ({ const Value t52935[] = {Value(z_28294)}; invoke(t52934, NM(126), SITE(33283), t52935, uint32_t(1)); }); })) - 20.0)))) {
continue;
}
(void)({ const Value t52936[] = {K_28292, glue({get(D10_28304, NM(57), SITE(33284)), TX(583), get(D10_28304, NM(4), SITE(33285)), TX(583), get(D10_28304, NM(202), SITE(33286)), TX(583), get(D10_28304, NM(1633), SITE(33287))}), Value((num(get(D10_28304, NM(4), SITE(33288))) * 1.5)), Value(((-num(get(D10_28304, NM(202), SITE(33289)))) - 24.0)), Value(9.0), ({ const Value t52937 = K_28292; ({ const Value t52938[] = {Value(X_28302), Value(z_28294)}; invoke(t52937, NM(322), SITE(33290), t52938, uint32_t(2)); }); }), ({ const Value t52939 = K_28292; ({ const Value t52940[] = {add(add(add(({ const Value t52941 = Q5_28293; ({ const Value t52942[] = {Value(X_28302)}; invoke(t52941, NM(391), SITE(33291), t52942, uint32_t(1)); }); }), R4_28303), Value(5.0)), Value((z_28294 * 0.015))), Value(z_28294)}; invoke(t52939, NM(323), SITE(33292), t52940, uint32_t(2)); }); }), Value(m3_28298), Value(function(w3195, "", 1, {D10_28304}, 2))}; call(G.lay_6823, undefined, t52936, uint32_t(9)); });
}
} }
return undefined;
}
// tone 92751
Value w3217(const Call& c) { (void)c;   const Value K_28488 = c.fn->held_()[0];  Value v_28501 = c[0]; 
return f3216(v_28501, K_28488);
}
// walkers2 92757
Value f3219(Value K_28507, Value Q5_28508, double z_28509, double v_28510, double G17_28511, double share8_28512, double key7_28513, Value o_28514) { Globals& G = *now_; if (missing(o_28514)) o_28514 = Value(object()); 
if (truthy(get(K_28507, NM(1629), SITE(33618)))) {
return undefined;
}
const Value t53404 = K_28507; needObject(t53404); Value time_28515 = get(t53404, NM(153), SITE(33619)); const Value t53406 = listOf(({ const Value t53405[] = {K_28507, Value(z_28509), Value(3.0)}; call(G.span3_2998, undefined, t53405, uint32_t(3)); })); Value x02_28516 = element(t53406, 0.0); Value x12_28517 = element(t53406, 1.0); double off3_28518 = (v_28510 * num(time_28515)); double dir_28519 = Jsign(v_28510);
{ Box* i_28520 = box(Value((std::floor(((num(x02_28516) - off3_28518) / G17_28511)) - 1.0)));
for (bool t53407 = false;; t53407 = true) { if (t53407) { i_28520 = box(i_28520->v); (i_28520->v = Value((num(i_28520->v) + 1.0)));
 } if (!({ Value t53408 = i_28520->v; less(t53408, Value((std::ceil(((num(x12_28517) - off3_28518) / G17_28511)) + 1.0)), 2); })) break;
{
Value r_28521 = Value(function(w3220, "r", 1, {Q5_28508, Value(key7_28513), Value(reinterpret_cast<uint64_t>(i_28520), 0)}, 2));
if (less(f3220(Value(0.0), Q5_28508, key7_28513, i_28520), Value(share8_28512), 1)) {
continue;
}
double X_28522 = ((num(({ Value t53409 = i_28520->v; add(t53409, Value((0.8 * num(f3220(Value(1.0), Q5_28508, key7_28513, i_28520))))); })) * G17_28511) + off3_28518); double end_28523 = ({ double t53414 = (X_28522 - num(({ const Value t53410 = Q5_28508; ({ const Value t53411[] = {Value(z_28509)}; invoke(t53410, NM(125), SITE(33620), t53411, uint32_t(1)); }); }))); Jmin(t53414, (num(({ const Value t53412 = Q5_28508; ({ const Value t53413[] = {Value(z_28509)}; invoke(t53412, NM(126), SITE(33621), t53413, uint32_t(1)); }); })) - X_28522)); }); Value a2_28524 = ({ const Value t53415[] = {Value(end_28523), Value(8.0), Value(18.0)}; call(G.ease_258, undefined, t53415, uint32_t(3)); });
if (less(a2_28524, Value(0.0), 2)) {
continue;
}
double id_28525 = std::floor((num(f3220(Value(2.0), Q5_28508, key7_28513, i_28520)) * 1000000.0)); Value L3_28526 = (truthy(get(o_28514, NM(121), SITE(33623))) ? ({ const Value t53416 = o_28514; ({ const Value t53417[] = {Value(id_28525), r_28521}; invoke(t53416, NM(121), SITE(33622), t53417, uint32_t(2)); }); }) : f3210(Value(id_28525))); double w_28527 = ({ double t53420 = ((({ double t53418 = (num(time_28515) * std::fabs(v_28510)); (t53418 + (40.0 * num(f3220(Value(3.0), Q5_28508, key7_28513, i_28520)))); }) / 0.72) * M_PI); (t53420 / num(({ const Value t53419 = get(L3_28526, NM(163), SITE(33624)); truthy(t53419) ? t53419 : Value(1.0); }))); }); Value was_28528 = get(get(K_28507, NM(159), SITE(33625)), NM(30), SITE(33626));
(void)({ Value t53422 = get(K_28507, NM(159), SITE(33627)); ({ const double t53421 = (num(was_28528) * num(a2_28524)); set(t53422, NM(30), Value(t53421), SITE(33628)); t53421; }); });
if (({ Value t53424 = f3220(Value(4.0), Q5_28508, key7_28513, i_28520); less(t53424, ({ const Value t53423 = get(o_28514, NM(1638), SITE(33629)); !t53423.none() ? t53423 : Value(0.3); }), 0); })) {
{
Value M7_28530 = (truthy(get(o_28514, NM(121), SITE(33631))) ? ({ const Value t53425 = o_28514; ({ const Value t53426[] = {Value((id_28525 + 7.0)), r_28521}; invoke(t53425, NM(121), SITE(33630), t53426, uint32_t(2)); }); }) : f3210(Value((id_28525 + 7.0))));
(void)({ double t53428 = (X_28522 - (dir_28519 * (0.8 + (0.3 * num(f3220(Value(5.0), Q5_28508, key7_28513, i_28520)))))); f3213(K_28507, Value(t53428), Value((z_28509 + 0.35)), ({ Obj* t53427 = object(4); copyInto(t53427, M7_28530); t53427->put(NM(141), Value(((w_28527 / 0.97) + 1.0))); t53427->put(NM(144), Value(dir_28519)); t53427->put(NM(50), Value(id_28525)); Value{t53427}; }), MISSING); });
}
}
(void)f3213(K_28507, Value(X_28522), Value(z_28509), ({ Obj* t53429 = object(5); copyInto(t53429, L3_28526); t53429->put(NM(141), Value(w_28527)); t53429->put(NM(144), Value(dir_28519)); t53429->put(NM(50), Value(id_28525)); t53429->put(NM(361), get(o_28514, NM(361), SITE(33632))); Value{t53429}; }), MISSING);
if (({ Value t53431 = f3220(Value(6.0), Q5_28508, key7_28513, i_28520); less(t53431, ({ const Value t53430 = get(o_28514, NM(1639), SITE(33633)); !t53430.none() ? t53430 : Value(0.12); }), 0); })) {
(void)f3215(K_28507, (X_28522 + (dir_28519 * 1.3)), (z_28509 - 0.1), dir_28519, w_28527, f3220(Value(7.0), Q5_28508, key7_28513, i_28520));
}
(void)({ const Value t53432 = was_28528; set(get(K_28507, NM(159), SITE(33634)), NM(30), t53432, SITE(33635)); t53432; });
}
} }
return undefined;
}
// r 93730
Value f3326(double i_29141, Value sd_29137) { Globals& G = *now_; 
return ({ const Value t55104[] = {sd_29137, Value(90.0), Value(i_29141)}; call(G.hash_259, undefined, t55104, uint32_t(3)); });
}
// at15 99433
Value f3668(Value X_31699, Value z_31700, Value h5_31701, Value PX_31672, Value PY_31673, Value world_31674) { 
return listed({({ const Value t60794[] = {X_31699, z_31700}; call(PX_31672, undefined, t60794, uint32_t(2)); }), ({ const Value t60795[] = {add(f3667(X_31699, world_31674), h5_31701), z_31700}; call(PY_31673, undefined, t60795, uint32_t(2)); })});
}
// function 107226
Value w4102(const Call& c) { (void)c;   const Value e_34949 = c.fn->held_()[0]; const Value s2_34950 = c.fn->held_()[1];  Value h4_34951 = c[0]; 
return Value((equal(get(h4_34951, NM(114), SITE(41532)), e_34949) && (std::fabs((num(get(h4_34951, NM(113), SITE(41533))) - num(s2_34950))) < 2.6)));
}
// skin2 109532
Value f4132(Value site_35222, Value a2_35223, Value b_35224, Value finish2_35225) { Globals& G = *now_; if (missing(finish2_35225)) finish2_35225 = Value((-999.0)); 
Value out10_35226 = Value(array()); const Value t67572 = listOf(G.EDGE2_3671); Value L3_35227 = element(t67572, 0.0); Value R4_35228 = element(t67572, 1.0); Value q2_35229 = get(site_35222, NM(514), SITE(41720));
if (((equal(q2_35229, TX(33)) || equal(q2_35229, TX(2491))) || equal(q2_35229, TX(2492)))) {
{
double d_35251 = (equal(q2_35229, TX(2492)) ? 10.0 : 5.0);
(void)f4134(d_35251, 0.0, Value(function(w4138, "", 3, {q2_35229, L3_35227, R4_35228, out10_35226, Value(d_35251)}, 2)), a2_35223, b_35224);
(void)f4137(Value((-1.85)), MISSING, MISSING, out10_35226, a2_35223, b_35224);
}
}
if ((equal(q2_35229, TX(40)) || equal(q2_35229, TX(2493)))) {
{
(void)f4134(9.0, 1.0, Value(function(w4139, "", 3, {q2_35229, L3_35227, out10_35226}, 2)), a2_35223, b_35224);
if (equal(q2_35229, TX(40))) {
(void)f4134(17.0, 2.0, Value(function(w4140, "", 3, {out10_35226, L3_35227, R4_35228}, 2)), a2_35223, b_35224);
} else {
(void)f4134(46.0, 3.0, Value(function(w4141, "", 3, {out10_35226}, 2)), a2_35223, b_35224);
}
}
}
if (equal(q2_35229, TX(553))) {
{
Value lime_35276 = listed({Value(212.0), Value(206.0), Value(188.0)}); Value EARTH2_35277 = listed({Value(150.0), Value(122.0), Value(88.0)});

(void)f4134(58.0, 8.0, Value(function(w4149, "", 3, {L3_35227, R4_35228, out10_35226}, 2)), a2_35223, b_35224);
(void)f4134(8.0, 9.0, Value(function(w4150, "", 3, {L3_35227, out10_35226}, 2)), a2_35223, b_35224);
(void)f4134(6.0, 10.0, Value(function(w4152, "", 3, {L3_35227, out10_35226}, 2)), a2_35223, b_35224);

for (Walk t67573(listed({listed({Value(19.5), Value(5.4), Value((-1.45)), Value(3.1)}), listed({Value(92.0), Value(6.4), Value((-6.2)), Value(3.4)}), listed({Value(205.0), Value(4.6), Value((-1.2)), Value(2.8)}), listed({Value(318.0), Value(6.0), Value((-5.4)), Value(3.0)})})); t67573.next();) { const Value t67574 = listOf(t67573.now()); Value X_35346 = element(t67574, 0.0); Value l_35347 = element(t67574, 1.0); Value o_35348 = element(t67574, 2.0); Value w_35349 = element(t67574, 3.0);
if ((({ Value t67575 = add(X_35346, l_35347); less(t67575, Value((num(a2_35223) - 8.0)), 1); }) && less(X_35346, add(b_35224, Value(1.0)), 0))) {
(void)f4153(X_35346, l_35347, o_35348, w_35349, out10_35226);
}
}
(void)f4134(17.0, 11.0, Value(function(w4154, "", 3, {L3_35227, out10_35226}, 2)), a2_35223, b_35224);
if (truthy(({ const Value t67576 = get(site_35222, NM(1762), SITE(41721)); !t67576.none() ? t67576 : Value(1.0); }))) {
{
if (((131.0 >= (num(a2_35223) - 1.0)) && less(Value(131.0), b_35224, 0))) {
{
(void)({ const Value t67577 = out10_35226; ({ const Value t67578[] = {made(SHAPE(613), {listed({listed({Value(128.6), L3_35227}), listed({Value(134.0), L3_35227}), listed({Value(134.6), R4_35228}), listed({Value(129.2), R4_35228})}), listed({Value(0.7), Value(0.69), Value(0.67)}), Value(1.0)})}; invoke(t67577, NM(2), SITE(41722), t67578, uint32_t(1)); }); });
(void)({ const Value t67579 = out10_35226; ({ const Value t67580[] = {made(SHAPE(613), {listed({listed({Value(130.0), L3_35227}), listed({Value(132.4), L3_35227}), listed({Value(132.8), R4_35228}), listed({Value(130.5), R4_35228})}), listed({Value(0.86), Value(0.85), Value(0.83)}), Value(1.0)})}; invoke(t67579, NM(2), SITE(41723), t67580, uint32_t(1)); }); });
}
}
if (((66.0 >= (num(a2_35223) - 1.0)) && less(Value(66.0), b_35224, 0))) {
{
double k_35360 = 0.07; Value c2_35361 = listed({Value(82.0), Value(78.0), Value(73.0)});
for (Walk t67581(listed({listed({Value(65.4), Value(65.75), Value(0.004), Value(k_35360), Value(1.12)}), listed({Value(65.75), Value(66.25), Value(k_35360), Value(k_35360), Value(1.0)}), listed({Value(66.25), Value(66.6), Value(k_35360), Value(0.004), Value(0.74)})})); t67581.next();) { const Value t67582 = listOf(t67581.now()); Value x02_35362 = element(t67582, 0.0); Value x12_35363 = element(t67582, 1.0); Value y02_35364 = element(t67582, 2.0); Value y12_35365 = element(t67582, 3.0); Value g_35366 = element(t67582, 4.0);
(void)({ Value t67584 = listed({listed({x02_35362, L3_35227}), listed({x12_35363, L3_35227}), listed({x12_35363, R4_35228}), listed({x02_35362, R4_35228})}); Value t67585 = ({ const Value t67583[] = {c2_35361, g_35366}; call(G.dim8_3648, undefined, t67583, uint32_t(2)); }); f4143(t67584, t67585, 6.0, listed({y02_35364, y12_35365, y12_35365, y02_35364}), out10_35226); });
}
{ double i_35367 = 0.0;
for (; (i_35367 < 8.0); (i_35367 = (i_35367 + 1.0))) {
if (!(i_35367 == 3.0)) {
{
Value o_35368 = ({ Value t67589 = ({ Value t67587 = add(L3_35227, Value(0.5)); add(t67587, Value((i_35367 * 1.24))); }); add(t67589, Value((0.1 * num(({ const Value t67588[] = {Value(i_35367), Value(651.0)}; call(G.hash_259, undefined, t67588, uint32_t(2)); }))))); }); double w_35369 = (0.4 + (0.16 * num(({ const Value t67590[] = {Value(i_35367), Value(652.0)}; call(G.hash_259, undefined, t67590, uint32_t(2)); }))));
(void)({ Value t67592 = listed({listed({Value(65.45), o_35368}), listed({Value(65.75), add(o_35368, Value(0.05))}), listed({Value(65.75), add(o_35368, Value(w_35369))}), listed({Value(65.45), Value((num(add(o_35368, Value(w_35369))) - 0.06))})}); Value t67593 = ({ const Value t67591[] = {lime_35276, Value(0.8)}; call(G.dim8_3648, undefined, t67591, uint32_t(2)); }); f4143(t67592, t67593, 7.0, listed({Value(0.02), Value((k_35360 + 0.006)), Value((k_35360 + 0.006)), Value(0.02)}), out10_35226); });
(void)({ Value t67595 = listed({listed({Value(65.75), add(o_35368, Value(0.05))}), listed({Value(66.2), add(o_35368, Value(0.1))}), listed({Value(66.2), add(add(o_35368, Value(w_35369)), Value(0.04))}), listed({Value(65.75), add(o_35368, Value(w_35369))})}); Value t67596 = ({ const Value t67594[] = {lime_35276, Value(0.76)}; call(G.dim8_3648, undefined, t67594, uint32_t(2)); }); f4143(t67595, t67596, 7.0, listed({Value((k_35360 + 0.006)), Value((k_35360 + 0.006)), Value((k_35360 + 0.006)), Value((k_35360 + 0.006))}), out10_35226); });
}
}
} }
}
}
}
}
(void)f4134(1.6, 12.0, Value(function(w4155, "", 3, {L3_35227, R4_35228, EARTH2_35277, out10_35226}, 2)), a2_35223, b_35224);
(void)f4134(12.0, 13.0, Value(function(w4157, "", 3, {L3_35227, R4_35228, out10_35226}, 2)), a2_35223, b_35224);
if (less(a2_35223, Value(24.0), 0)) {
{
for (Walk t67597(listed({listed({Value((-0.8)), Value(0.4), Value(9.0), Value(0.5)}), listed({Value(0.76), Value(0.5), Value(6.5), Value(0.56)}), listed({Value((-4.5)), Value(0.3), Value(7.5), Value(0.54)}), listed({Value((-2.95)), Value(0.6), Value(11.0), Value(0.6)}), listed({Value(0.7), Value(9.0), Value(6.0), Value(0.72)})})); t67597.next();) { const Value t67598 = listOf(t67597.now()); Value o_35394 = element(t67598, 0.0); Value x_35395 = element(t67598, 1.0); Value l_35396 = element(t67598, 2.0); Value v_35397 = element(t67598, 3.0);
if ((less(x_35395, a2_35223, 3) && less(x_35395, b_35224, 0))) {
(void)({ const Value t67599 = out10_35226; ({ const Value t67600[] = {made(SHAPE(614), {listed({listed({x_35395, o_35394}), listed({add(x_35395, Value((num(l_35396) * 0.5))), add(o_35394, Value(0.05))}), listed({add(x_35395, l_35396), ({ Value t67601 = add(o_35394, Value(0.02)); add(t67601, Value((0.12 * (num(v_35397) - 0.5)))); })})}), Value(0.19), listed({v_35397, v_35397, v_35397}), Value(2.0)})}; invoke(t67599, NM(2), SITE(41724), t67600, uint32_t(1)); }); });
}
}
}
}
if ((less(a2_35223, Value(1.0), 0) && less(b_35224, Value((-1.0)), 1))) {
{ double i_35398 = 0.0;
for (; (i_35398 < 8.0); (i_35398 = (i_35398 + 1.0))) {
{
Value o0_35399 = ({ Value t67603 = add(L3_35227, Value(0.5)); add(t67603, Value((i_35398 * 1.2))); }); double w_35401 = (0.1 + (0.05 * num(({ const Value t67604[] = {Value(i_35398), Value(659.0)}; call(G.hash_259, undefined, t67604, uint32_t(2)); }))));
(void)({ Value t67606 = listed({listed({Value((f4158(i_35398) - w_35401)), o0_35399}), listed({Value((f4158(i_35398) + w_35401)), o0_35399}), listed({Value((f4158((i_35398 + 1.0)) + w_35401)), add(o0_35399, Value(1.16))}), listed({Value((f4158((i_35398 + 1.0)) - w_35401)), add(o0_35399, Value(1.16))})}); f4143(t67606, ({ const Value t67605[] = {lime_35276, Value((truthy(double(i32(i_35398) & i32(1.0))) ? 0.93 : 1.0))}; call(G.dim8_3648, undefined, t67605, uint32_t(2)); }), 7.0, undefined, out10_35226); });
if ((i_35398 < 5.0)) {
(void)({ Value t67608 = listed({listed({Value((f4158(i_35398) - 0.62)), add(o0_35399, Value(0.1))}), listed({Value((f4158(i_35398) - 0.52)), add(o0_35399, Value(0.1))}), listed({Value((f4158((i_35398 + 1.0)) - 0.5)), add(o0_35399, Value(1.2))}), listed({Value((f4158((i_35398 + 1.0)) - 0.6)), add(o0_35399, Value(1.2))})}); f4143(t67608, ({ const Value t67607[] = {lime_35276, Value(0.8)}; call(G.dim8_3648, undefined, t67607, uint32_t(2)); }), 7.0, undefined, out10_35226); });
}
}
} }
}
{

(void)f4134(1.5, 14.0, Value(function(w4161, "", 3, {lime_35276, out10_35226}, 2)), a2_35223, b_35224);
if ((less(Value(86.0), a2_35223, 3) && less(Value(86.0), b_35224, 0))) {
for (Walk t67609(listed({listed({Value(86.2), Value((-2.75)), Value(0.26)}), listed({Value(86.9), Value((-2.5)), Value(0.11)}), listed({Value(87.3), Value((-2.9)), Value(0.08)}), listed({Value(85.6), Value((-3.1)), Value(0.07)})})); t67609.next();) { const Value t67610 = listOf(t67609.now()); Value x_35412 = element(t67610, 0.0); Value o_35413 = element(t67610, 1.0); Value r_35414 = element(t67610, 2.0);
(void)f4143(listed({listed({Value((num(x_35412) - num(r_35414))), Value((num(o_35413) - (num(r_35414) * 0.5)))}), listed({add(x_35412, Value((num(r_35414) * 0.4))), Value((num(o_35413) - num(r_35414)))}), listed({add(x_35412, r_35414), add(o_35413, Value((num(r_35414) * 0.6)))}), listed({Value((num(x_35412) - (num(r_35414) * 0.5))), add(o_35413, r_35414)})}), lime_35276, 7.0, undefined, out10_35226);
}
}
}
if ((less(finish2_35225, a2_35223, 3) && less(finish2_35225, b_35224, 0))) {
{
{ Box* i_35415 = box(Value(0.0));
for (bool t67611 = false;; t67611 = true) { if (t67611) { i_35415 = box(i_35415->v); (i_35415->v = Value((num(i_35415->v) + 1.0)));
 } if (!less(i_35415->v, Value(11.0), 0)) break;
for (Walk t67612(listed({Value(0.0), Value(1.0)})); t67612.next();) { Value j_35416 = t67612.now();
if (truthy(double(i32(num(add(i_35415->v, j_35416))) & i32(1.0)))) {
{
double w_35417 = (((num(R4_35228) - num(L3_35227)) - 0.8) / 11.0); Value o_35418 = ({ Value t67613 = add(L3_35227, Value(0.4)); add(t67613, Value((num(i_35415->v) * w_35417))); }); Value g_35419 = Value(function(w4163, "g", 0, {Value(reinterpret_cast<uint64_t>(i_35415), 0), j_35416}, 2)); Value x_35420 = add(finish2_35225, Value((num(j_35416) * 0.74)));
(void)({ Value t67627 = listed({listed({add(x_35420, ({ const Value t67614[] = {Value(0.0)}; call(g_35419, undefined, t67614, uint32_t(1)); })), add(o_35418, ({ const Value t67615[] = {Value(1.0)}; call(g_35419, undefined, t67615, uint32_t(1)); }))}), listed({({ Value t67617 = add(x_35420, Value(0.72)); add(t67617, ({ const Value t67616[] = {Value(2.0)}; call(g_35419, undefined, t67616, uint32_t(1)); })); }), add(o_35418, ({ const Value t67618[] = {Value(3.0)}; call(g_35419, undefined, t67618, uint32_t(1)); }))}), listed({({ Value t67620 = add(x_35420, Value(0.74)); add(t67620, ({ const Value t67619[] = {Value(4.0)}; call(g_35419, undefined, t67619, uint32_t(1)); })); }), ({ Value t67622 = add(o_35418, Value(w_35417)); add(t67622, ({ const Value t67621[] = {Value(5.0)}; call(g_35419, undefined, t67621, uint32_t(1)); })); })}), listed({add(x_35420, ({ const Value t67623[] = {Value(6.0)}; call(g_35419, undefined, t67623, uint32_t(1)); })), ({ Value t67625 = add(o_35418, Value(w_35417)); add(t67625, ({ const Value t67624[] = {Value(7.0)}; call(g_35419, undefined, t67624, uint32_t(1)); })); })})}); f4143(t67627, ({ const Value t67626[] = {lime_35276, Value((truthy(double(i32(num(i_35415->v)) & i32(2.0))) ? 0.95 : 1.02))}; call(G.dim8_3648, undefined, t67626, uint32_t(2)); }), 7.0, undefined, out10_35226); });
}
}
}
} }
}
}
(void)({ const Value t67628 = out10_35226; ({ const Value t67629[] = {Value(function(w4164, "", 2, {}, 2))}; invoke(t67628, NM(68), SITE(41725), t67629, uint32_t(1)); }); });
}
}
if (equal(q2_35229, TX(2494))) {
{
(void)f4134(8.0, 11.0, Value(function(w4165, "", 3, {L3_35227, R4_35228, out10_35226}, 2)), a2_35223, b_35224);
(void)f4137(Value((-1.85)), 0.78, 0.03, out10_35226, a2_35223, b_35224);
for (Walk t67630(listed({Value((-0.78)), Value(0.78), Value((-4.48)), Value((-2.92))})); t67630.next();) { Value o_35432 = t67630.now();
(void)f4137(o_35432, 0.93, 0.34, out10_35226, a2_35223, b_35224);
}
(void)f4134(11.0, 12.0, Value(function(w4166, "", 3, {L3_35227, R4_35228, out10_35226}, 2)), a2_35223, b_35224);
(void)f4134(24.0, 13.0, Value(function(w4167, "", 2, {out10_35226}, 2)), a2_35223, b_35224);
if (((48.0 >= (num(a2_35223) - 1.0)) && less(Value(48.0), b_35224, 0))) {
{
(void)({ const Value t67631 = out10_35226; ({ const Value t67632[] = {made(SHAPE(615), {listed({listed({Value(47.84), L3_35227}), listed({Value(48.16), L3_35227}), listed({Value(48.16), R4_35228}), listed({Value(47.84), R4_35228})}), listed({Value(122.0), Value(127.0), Value(130.0)})})}; invoke(t67631, NM(2), SITE(41726), t67632, uint32_t(1)); }); });
(void)f4136(Value(48.0), 0.4, 0.05, out10_35226, L3_35227, R4_35228);
{ double i_35450 = 0.0;
for (; (i_35450 < 17.0); (i_35450 = (i_35450 + 1.0))) {
for (Walk t67634(listed({Value(47.88), Value(48.07)})); t67634.next();) { Value x_35451 = t67634.now();
(void)({ const Value t67635 = out10_35226; ({ const Value t67636[] = {made(SHAPE(615), {listed({listed({x_35451, ({ Value t67637 = add(L3_35227, Value(0.3)); add(t67637, Value((i_35450 * 0.6))); })}), listed({add(x_35451, Value(0.06)), ({ Value t67638 = add(L3_35227, Value(0.3)); add(t67638, Value((i_35450 * 0.6))); })}), listed({add(x_35451, Value(0.06)), ({ Value t67639 = add(L3_35227, Value(0.42)); add(t67639, Value((i_35450 * 0.6))); })}), listed({x_35451, ({ Value t67640 = add(L3_35227, Value(0.42)); add(t67640, Value((i_35450 * 0.6))); })})}), listed({Value(58.0), Value(60.0), Value(62.0)})})}; invoke(t67635, NM(2), SITE(41727), t67636, uint32_t(1)); }); });
}
} }
}
}

if ((less(a2_35223, Value(1.0), 0) && less(b_35224, Value((-1.0)), 1))) {
(void)f4168((-0.09), 0.18, 1.0, L3_35227, R4_35228, out10_35226);
}
if ((((100.584 >= (num(a2_35223) - 1.0)) && less(Value(100.584), b_35224, 0)) && equal(get(site_35222, NM(1370), SITE(41728)), Value(5.0)))) {
(void)f4168(100.584, 0.26, 2.0, L3_35227, R4_35228, out10_35226);
}
if (((30.0 >= (num(a2_35223) - 6.0)) && less(Value(30.0), b_35224, 0))) {
{
(void)f4133(Value(27.6), Value(1.7), 3.4, 1.3, listed({Value(0.74), Value(0.76), Value(0.78)}), MISSING, out10_35226);
(void)f4133(Value(28.4), Value(2.0), 1.8, 0.7, listed({Value(0.62), Value(0.65), Value(0.68)}), MISSING, out10_35226);
}
}
}
}
if (equal(q2_35229, TX(1838))) {
{
(void)f4134(13.0, 4.0, Value(function(w4169, "", 3, {L3_35227, R4_35228, out10_35226}, 2)), a2_35223, b_35224);
(void)f4134(31.0, 5.0, Value(function(w4170, "", 3, {out10_35226, L3_35227, R4_35228}, 2)), a2_35223, b_35224);
}
}
if (equal(q2_35229, TX(2495))) {
{
for (Walk t67641(listed({Value((-0.78)), Value(0.78), Value((-4.48)), Value((-2.92))})); t67641.next();) { Value o_35472 = t67641.now();
(void)f4137(o_35472, 0.93, 0.5, out10_35226, a2_35223, b_35224);
}
(void)f4134(4.0, 6.0, Value(function(w4171, "", 3, {L3_35227, R4_35228, out10_35226}, 2)), a2_35223, b_35224);
}
}
if (equal(q2_35229, TX(1839))) {
{
for (Walk t67642(listed({Value((-0.78)), Value(0.78), Value((-4.48)), Value((-2.92))})); t67642.next();) { Value o_35480 = t67642.now();
(void)f4137(o_35480, 1.1, 0.45, out10_35226, a2_35223, b_35224);
}
(void)f4134(6.0, 7.0, Value(function(w4172, "", 3, {L3_35227, out10_35226}, 2)), a2_35223, b_35224);
}
}
if ((equal(get(site_35222, NM(67), SITE(41729)), Value(1.0)) && less(a2_35223, Value(30.0), 0))) {
for (Walk t67643(listed({Value((-0.8)), Value(0.8), Value((-4.5)), Value((-2.9))})); t67643.next();) { Value o_35485 = t67643.now();
{ double i_35486 = 0.0;
for (; (i_35486 < 5.0); (i_35486 = (i_35486 + 1.0))) {
{
Value X_35487 = ({ double t67646 = ((-3.0) + (i_35486 * 4.2)); add(Value(t67646), ({ const Value t67645[] = {Value(i_35486), Value(660.0), Value((num(o_35485) * 10.0))}; call(G.hash_259, undefined, t67645, uint32_t(3)); })); }); double v_35488 = (equal(q2_35229, TX(2495)) ? 0.8 : 0.78);
if ((less(add(X_35487, Value(5.0)), a2_35223, 1) && less(X_35487, b_35224, 0))) {
(void)({ const Value t67647 = out10_35226; ({ const Value t67648[] = {made(SHAPE(616), {listed({listed({X_35487, Value((num(o_35485) - 0.16))}), listed({add(X_35487, Value(4.5)), Value((num(o_35485) - 0.12))}), listed({add(X_35487, Value(4.5)), add(o_35485, Value(0.12))}), listed({X_35487, add(o_35485, Value(0.16))})}), listed({Value((v_35488 + (i_35486 * 0.04))), Value((v_35488 + (i_35486 * 0.04))), Value((v_35488 + (i_35486 * 0.035)))})})}; invoke(t67647, NM(2), SITE(41730), t67648, uint32_t(1)); }); });
}
}
} }
}
}
return out10_35226;
}
// ww 109670
double f4160(Value X_35406) { Globals& G = *now_; 
return ({ double t67821 = (0.15 - (0.0011 * num(({ const Value t67820[] = {X_35406, Value(0.0), Value(86.0)}; call(G.clamp4_255, undefined, t67820, uint32_t(3)); })))); (t67821 + (0.035 * std::sin((num(X_35406) / 2.3)))); });
}
// g 109680
Value w4163(const Call& c) { Globals& G = *now_; (void)c;   Box* i_35415 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value j_35416 = c.fn->held_()[1];  Value e_35421 = restArgs(c, 0); 
return Value((0.08 * (num(({ Arr* t67834 = array(4); t67834->push(i_35415->v); t67834->push(j_35416); t67834->push(Value(661.0)); spread(t67834, e_35421); const Value t67834r = call(G.hash_259, undefined, t67834->a, uint32_t(t67834->n)); keep(t67834); t67834r; })) - 0.5)));
}
// hid 112793
Value f4357(double b_36726, double h4_36727, Value f3_36400, Value x_36713) { 
return ({ Value t70148; t70148 = ({ const Value t70149 = get(f3_36400, NM(532), SITE(43501)); if (t70149.none()) goto L70147; ({ const Value t70150[] = {Value(function(w4358, "", 1, {x_36713, Value(b_36726), Value(h4_36727)}, 2))}; invoke(t70149, NM(56), SITE(43502), t70150, uint32_t(1)); }); }); L70147: t70148; });
}
// full 118377
Value f4674(Value p_38678) { 
double q2_38679 = (({ double t73492 = ({ double t73490 = ({ Value t73488 = element(p_38678, 0.0); (num(t73488) * num(element(p_38678, 0.0))); }); (t73490 + ({ Value t73489 = element(p_38678, 1.0); (num(t73489) * num(element(p_38678, 1.0))); })); }); (t73492 + ({ Value t73491 = element(p_38678, 2.0); (num(t73491) * num(element(p_38678, 2.0))); })); }) + 1.0);
return ({ Arr* t73493 = array(3); spread(t73493, p_38678); t73493->push(Value(q2_38679)); t73493->push(Value(std::sqrt(q2_38679))); Value{t73493}; });
}
// function 119672
Value w4911(const Call& c) { (void)c;     Value p_40027 = c[0]; 
return element(p_40027, 0.0);
}
// draw 142683
Value w5041(const Call& c) { Globals& G = *now_; (void)c;   const Value near13_40845 = c.fn->held_()[0]; const Value far7_40846 = c.fn->held_()[1]; const Value q2_40843 = c.fn->held_()[2]; const Value P15_40841 = c.fn->held_()[3];  Value tall2_40860 = c[0]; 
(void)({ const Value t77452 = tall2_40860; set(near13_40845, NM(304), t77452, SITE(47998)); t77452; });
if (truthy(far7_40846)) {
(void)({ const Value t77453 = tall2_40860; set(far7_40846, NM(304), t77453, SITE(47999)); t77453; });
}
(void)({ Value t77455; t77455 = ({ const Value t77456 = q2_40843; const Value t77457 = get(t77456, NM(342), SITE(48000)); if (t77457.none()) goto L77454; ({ const Value t77458[] = {P15_40841, near13_40845, far7_40846}; call(t77457, t77456, t77458, uint32_t(3)); }); }); L77454: t77455; });
if (truthy(far7_40846)) {
(void)({ const Value t77459[] = {far7_40846, q2_40843, P15_40841, Value(true)}; call(G.wall4_4557, undefined, t77459, uint32_t(4)); });
}
(void)({ const Value t77460[] = {near13_40845, q2_40843, P15_40841, Value(false)}; call(G.wall4_4557, undefined, t77460, uint32_t(4)); });
return undefined;
}
// dim15 143281
Value f5048(Value c2_40898, Value k_40899) { 
return ({ const Value t77664 = c2_40898; ({ const Value t77665[] = {Value(function(w5049, "", 1, {k_40899}, 2))}; invoke(t77664, NM(16), SITE(48135), t77665, uint32_t(1)); }); });
}
// soft9 143349
Value f5054(Value l_40956, Value x_40874) { 
{ double n3_40957 = 1.0;
for (; ({ double t77687 = n3_40957; less(Value(t77687), lengthOf(l_40956, SITE(48145)), 0); }); (n3_40957 = (n3_40957 + 1.0))) {
(void)({ const Value t77688 = x_40874; ({ Arr* t77689 = array(3); spread(t77689, element(l_40956, (n3_40957 - 1.0))); t77689->push(Value((num(({ Value t77690 = element(element(l_40956, (n3_40957 - 1.0)), 0.0); add(t77690, element(element(l_40956, n3_40957), 0.0)); })) / 2.0))); t77689->push(Value((num(({ Value t77691 = element(element(l_40956, (n3_40957 - 1.0)), 1.0); add(t77691, element(element(l_40956, n3_40957), 1.0)); })) / 2.0))); const Value t77689r = invoke(t77688, NM(242), SITE(48146), t77689->a, uint32_t(t77689->n)); keep(t77689); t77689r; }); });
} }
(void)({ const Value t77692 = x_40874; ({ Arr* t77693 = array(1); spread(t77693, element(l_40956, (num(lengthOf(l_40956, SITE(48147))) - 1.0))); const Value t77693r = invoke(t77692, NM(185), SITE(48148), t77693->a, uint32_t(t77693->n)); keep(t77693); t77693r; }); });
return undefined;
}
// function 148704
Value w5114(const Call& c) { (void)c;     Value p2_41401 = c[0]; 
return Value(less(p2_41401, Value(0.3), 1));
}
// function 148706
Value w5115(const Call& c) { (void)c;   const double top3_41389 = num(c.fn->held_()[0]);  Value own9_41402 = c[0]; 
return Value(function(w5116, "", 2, {own9_41402, Value(top3_41389)}, 2));
}
// pay 159942
Value f5333(Value s2_42236, Value v_42237, Value what_42238) { 
(void)(v_42237 = Value(Jround(num(v_42237))));
(void)({ const Value t80389 = s2_42236; const Value t80391 = get(t80389, NM(1963), SITE(50384)); const Value t80392 = add(t80391, v_42237); set(t80389, NM(1963), t80392, SITE(50385)); t80392; });
(void)({ Value t80396 = get(s2_42236, NM(2025), SITE(50387)); ({ const Value t80395 = ({ Value t80394 = ({ const Value t80393 = element(get(s2_42236, NM(2025), SITE(50386)), what_42238); truthy(t80393) ? t80393 : Value(0.0); }); add(t80394, v_42237); }); put(t80396, what_42238, t80395); t80395; }); });
if (truthy(v_42237)) {
{
(void)({ const Value t80399 = ({ const Value t80398 = s2_42236; Value t80397 = get(t80398, NM(2123), SITE(50388)); if (!truthy(t80397)) { t80397 = Value(array()); set(t80398, NM(2123), t80397, SITE(50389)); } t80397; }); ({ const Value t80400[] = {listed({what_42238, v_42237})}; invoke(t80399, NM(2), SITE(50390), t80400, uint32_t(1)); }); });
if (truthy(get(s2_42236, NM(2111), SITE(50391)))) {
(void)({ const Value t80403 = ({ const Value t80402 = get(s2_42236, NM(2111), SITE(50394)); Value t80401 = get(t80402, NM(2123), SITE(50392)); if (!truthy(t80401)) { t80401 = Value(array()); set(t80402, NM(2123), t80401, SITE(50393)); } t80401; }); ({ const Value t80404[] = {listed({what_42238, v_42237})}; invoke(t80403, NM(2), SITE(50395), t80404, uint32_t(1)); }); });
}
}
}
return v_42237;
}
Value w5333(const Call& c) { (void)c;  return Value(f5333(c[0], c[1], c[2])); }
// function 165486
Value w5769(const Call& c) { (void)c;     Value p3_43777 = c[0]; 
for (Walk t85227(listed({Value((-0.03)), Value(0.03)})); t85227.next();) { Value a2_43778 = t85227.now();
(void)({ const Value t85228 = p3_43777; ({ const Value t85229[] = {a2_43778, Value(0.018), Value(0.024), TX(4159), TX(4091), Value(0.006)}; invoke(t85228, NM(142), SITE(54436), t85229, uint32_t(6)); }); });
}
(void)({ const Value t85230 = p3_43777; ({ const Value t85231[] = {listed({listed({Value((-0.007)), Value(0.02)}), listed({Value(0.007), Value(0.02)})}), TX(4091), Value(0.006)}; invoke(t85230, NM(203), SITE(54437), t85231, uint32_t(3)); }); });
return undefined;
}
// function 166817
Value w5882(const Call& c) { (void)c;     Value p3_44144 = c[0]; 
(void)({ const Value t86474 = p3_44144; ({ const Value t86475[] = {listed({listed({Value(0.0), Value(0.06)}), listed({Value((-0.08)), Value(0.16)})}), TX(4156), Value(0.005)}; invoke(t86474, NM(203), SITE(55075), t86475, uint32_t(3)); }); });
(void)({ const Value t86476 = p3_44144; ({ const Value t86477[] = {Value((-0.09)), Value((-0.05)), Value(0.19), Value(0.11), TX(4079)}; invoke(t86476, NM(157), SITE(55076), t86477, uint32_t(5)); }); });
(void)({ const Value t86478 = p3_44144; ({ const Value t86479[] = {TX(4376), Value(0.005), Value(0.01), Value(0.035), TX(4377)}; invoke(t86478, NM(152), SITE(55077), t86479, uint32_t(5)); }); });
(void)({ const Value t86480 = p3_44144; ({ const Value t86481[] = {TX(4378), Value(0.005), Value((-0.032)), Value(0.035), TX(4149)}; invoke(t86480, NM(152), SITE(55078), t86481, uint32_t(5)); }); });
return undefined;
}
// function 167881
Value w5942(const Call& c) { (void)c;   const Value u_44304 = c.fn->held_()[0]; const Value t_44303 = c.fn->held_()[1];  Value p2_44310 = c[0]; 
return f5916(p2_44310, Value(0.62), Value(1.42), u_44304, 0.98, 0.95, t_44303);
}
// x 168192
Value f6023(Value t_44575, double hit2_44569) { Globals& G = *now_; 
return (less(t_44575, Value(hit2_44569), 0) ? Value(((8.5 * Jpow((1.0 - (num(t_44575) / hit2_44569)), 1.35)) + 0.5)) : ({ const Value t87396[] = {Value(0.5), Value(0.0), ({ const Value t87397[] = {t_44575, Value(hit2_44569), Value((hit2_44569 + 0.35))}; call(G.S19_5512, undefined, t87397, uint32_t(3)); })}; call(G.mix25_5507, undefined, t87396, uint32_t(3)); }));
}
// function 168612
Value w6114(const Call& c) { Globals& G = *now_; (void)c;   const double from3_44915 = num(c.fn->held_()[0]);  Value n4_44920 = c[0]; 
return listed({Value(((from3_44915 + 0.02) + (num(n4_44920) * G.NUT2_5573))), (less(n4_44920, Value(4.0), 0) ? TX(4577) : TX(4576))});
}
// function 168828
Value w6176(const Call& c) { (void)c;   const Value hx7_45127 = c.fn->held_()[0]; const Value hy2_45128 = c.fn->held_()[1]; const Value t_45125 = c.fn->held_()[2];  Value p_45130 = c[0]; 
return ({ const Value t88418 = p_45130; ({ const Value t88419[] = {hx7_45127, hy2_45128, Value(function(w6177, "", 1, {t_45125}, 2)), Value(0.16)}; invoke(t88418, NM(457), SITE(56261), t88419, uint32_t(4)); }); });
}
// function 171462
Value w6254(const Call& c) { Globals& G = *now_; (void)c;   const Value x_45497 = c.fn->held_()[0]; const Value what_45495 = c.fn->held_()[1];  Value p_45500 = c[0]; 
return ({ const Value t89079[] = {p_45500, x_45497, Value(1.13), what_45495}; call(G.over21_5674, undefined, t89079, uint32_t(4)); });
}
// function 171517
Value w6265(const Call& c) { (void)c;   const Value g_45548 = c.fn->held_()[0]; const Value G17_45530 = c.fn->held_()[1]; const Value d_45528 = c.fn->held_()[2]; const Value t_45547 = c.fn->held_()[3];  Value p_45556 = c[0]; 
return ({ const Value t89190 = p_45556; ({ const Value t89191[] = {g_45548, Value(0.0), Value(function(w6266, "", 1, {G17_45530, d_45528, t_45547}, 2))}; invoke(t89190, NM(457), SITE(56821), t89191, uint32_t(3)); }); });
}
// keepWear 179730
Value f6375() { Globals& G = *now_; 
Value t_45977 = get(G.host3_5989, NM(979), SITE(57596));
if (truthy(({ const Value t90135 = ({ const Value t90132 = ({ const Value t90130 = ({ const Value t90128 = get(G.S36_6008, NM(1847), SITE(57597)); truthy(t90128) ? t90128 : Value(!equal(get(get(G.S36_6008, NM(2395), SITE(57598)), NM(2396), SITE(57599)), Value(2.0))); }); truthy(t90130) ? t90130 : Value(({ Value t90129 = get(G.S36_6008, NM(2389), SITE(57600)); equal(t90129, ({ 0.0; undefined; })); })); }); truthy(t90132) ? t90132 : Value(({ Value t90131 = get(t_45977, NM(1914), SITE(57601)); equal(t90131, ({ 0.0; undefined; })); })); }); truthy(t90135) ? t90135 : Value((({ Value t90134 = ({ const Value t90133 = global(NM(1071), SITE(57602)); invoke(t90133, NM(979), SITE(57603), nullptr, uint32_t(0)); }); (num(t90134) - num(get(G.S36_6008, NM(2393), SITE(57604)))); }) < 1200.0)); }))) {
return undefined;
}
(void)({ Value t90137 = get(G.S36_6008, NM(155), SITE(57609)); Value t90138 = get(G.S36_6008, NM(2389), SITE(57610)); ({ const Value t90136 = listed({Value(Jmax(0.0, num(get(t_45977, NM(1914), SITE(57605))))), Value(Jmax(0.0, num(get(t_45977, NM(1921), SITE(57606))))), get(t_45977, NM(1755), SITE(57607)), Value((less(get(t_45977, NM(1998), SITE(57608)), Value(0.0), 1) ? 1.0 : 0.0))}); put(t90137, t90138, t90136); t90136; }); });
(void)({ const Value t90139 = G.store4_4747; ({ const Value t90140[] = {TX(4825), get(G.S36_6008, NM(155), SITE(57611))}; invoke(t90139, NM(199), SITE(57612), t90140, uint32_t(2)); }); });
return undefined;
}
Value w6375(const Call& c) { (void)c;  return Value(f6375()); }
// pad 182871
Value w6455(const Call& c) { Globals& G = *now_; (void)c;      
return (truthy(get(G.pad2_6284, NM(131), SITE(59589))) ? made(SHAPE(1119), {({ const Value t91869 = G.pad2_6284; ({ const Value t91870[] = {add(TX(246), ({ const Value t91871 = G.pad2_6284; invoke(t91871, NM(2022), SITE(59576), nullptr, uint32_t(0)); }))}; invoke(t91869, NM(65), SITE(59577), t91870, uint32_t(1)); }); }), ({ const Value t91872 = G.pad2_6284; ({ const Value t91873[] = {add(TX(246), ({ const Value t91874 = G.pad2_6284; invoke(t91874, NM(1223), SITE(59578), nullptr, uint32_t(0)); }))}; invoke(t91872, NM(65), SITE(59579), t91873, uint32_t(1)); }); }), ({ const Value t91875 = G.pad2_6284; ({ const Value t91876[] = {TX(4992)}; invoke(t91875, NM(65), SITE(59580), t91876, uint32_t(1)); }); }), f6451(get(get(G.pad2_6284, NM(16), SITE(59581)), NM(1940), SITE(59582))), f6451(get(get(G.pad2_6284, NM(16), SITE(59583)), NM(578), SITE(59584))), f6451(get(get(G.pad2_6284, NM(16), SITE(59585)), NM(679), SITE(59586))), f6451(get(get(G.pad2_6284, NM(16), SITE(59587)), NM(807), SITE(59588)))}) : null);
}
// function 559
Value w6538(const Call& c) { (void)c;     Value i_46445 = c[0]; 
return get(i_46445, NM(159), SITE(60158));
}
// function 1678
Value w6700(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value p_47219 = c.fn->held_()[0];  Value f3_47224 = c[0]; Value i_47225 = c[1]; 
return ({ const Value t94056 = p_47219; ({ Arr* t94057 = array(6); spread(t94057, element(get(self, NM(220), SITE(61514)), i_47225)); t94057->push(Value(20.5)); t94057->push(Value((-125.0))); t94057->push(Value(125.0)); t94057->push(f3_47224); t94057->push(TX(5341)); const Value t94057r = invoke(t94056, NM(2586), SITE(61515), t94057->a, uint32_t(t94057->n)); keep(t94057); t94057r; }); });
}
// max 2648
Value w6771(const Call& c) { (void)c;      
return Value(10000.0);
}
// live 3163
Value w6815(const Call& c) { (void)c; Value self = c.self;  const Value oilP2_47038 = c.fn->held_()[0]; const Value volt2_47043 = c.fn->held_()[1]; const Value water5_47040 = c.fn->held_()[2]; const Value fuel2_47041 = c.fn->held_()[3]; const Value clk2_47035 = c.fn->held_()[4]; const Value clamp54_47037 = c.fn->held_()[5]; const Value SANS3_47049 = c.fn->held_()[6]; const Value SOFT9_47053 = c.fn->held_()[7]; const Value TOP13_47057 = c.fn->held_()[8]; const Value bodyOf3_47047 = c.fn->held_()[9]; const Value U2_47046 = c.fn->held_()[10];  Value p_48073 = c[0]; Value S37_48074 = c[1]; Value D10_48075 = c[2]; Value v_48076 = c[3]; 
Value t_48077 = get(v_48076, NM(152), SITE(62782)); Value N8_48078 = TX(5377); Value hub2_48079 = TX(5787);
(void)({ const Value t96261 = listed({({ const Value t96257[] = {t_48077}; call(oilP2_47038, undefined, t96257, uint32_t(1)); }), ({ const Value t96258[] = {t_48077}; call(volt2_47043, undefined, t96258, uint32_t(1)); }), ({ const Value t96259[] = {t_48077}; call(water5_47040, undefined, t96259, uint32_t(1)); }), ({ const Value t96260[] = {t_48077, D10_48075}; call(fuel2_47041, undefined, t96260, uint32_t(2)); })}); ({ const Value t96262[] = {Value(function(w6816, "", 2, {p_48073, clk2_47035, clamp54_47037, N8_48078, hub2_48079, self}, 2))}; invoke(t96261, NM(21), SITE(62783), t96262, uint32_t(1)); }); });
(void)({ const Value t96268 = listed({listed({TX(5575), ({ const Value t96263 = get(v_48076, NM(131), SITE(62784)); !truthy(t96263) ? t96263 : Value(!truthy(get(t_48077, NM(2390), SITE(62785)))); })}), listed({TX(5575), ({ const Value t96266 = ({ const Value t96264 = get(v_48076, NM(131), SITE(62786)); !truthy(t96264) ? t96264 : get(t_48077, NM(2390), SITE(62787)); }); !truthy(t96266) ? t96266 : Value(less(({ const Value t96265 = get(t_48077, NM(2539), SITE(62788)); truthy(t96265) ? t96265 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(5300), ({ const Value t96267 = get(v_48076, NM(131), SITE(62789)); !truthy(t96267) ? t96267 : Value(!!truthy(get(t_48077, NM(2540), SITE(62790)))); })}), listed({TX(5575), Value(!!truthy(get(t_48077, NM(593), SITE(62791))))})}); ({ const Value t96269[] = {Value(function(w6817, "", 2, {p_48073}, 2))}; invoke(t96268, NM(21), SITE(62792), t96269, uint32_t(1)); }); });
(void)f6672(p_48073, get(v_48076, NM(940), SITE(62793)), Value(58.0), Value(42.0), 11.0, 3.0, undefined, undefined, SOFT9_47053);
(void)({ const Value t96270 = p_48073; ({ const Value t96271[] = {get(v_48076, NM(38), SITE(62794)), Value((-58.0)), Value(42.0), Value(15.0), ({ const Value t96272 = v_48076; ({ const Value t96273[] = {TX(5784), TX(5699)}; invoke(t96272, NM(268), SITE(62795), t96273, uint32_t(2)); }); }), ({ Obj* t96274 = object(2); copyInto(t96274, SANS3_47049); t96274->put(NM(2432), Value(16.0)); Value{t96274}; })}; invoke(t96270, NM(2580), SITE(62796), t96271, uint32_t(6)); }); });
for (Walk t96275(listed({listed({Value(58.0), ({ const Value t96277[] = {Value(((-140.0) + (268.0 * num(f6677(v_48076, f6673(D10_48075, TOP13_47057, bodyOf3_47047), clamp54_47037, U2_47046)))))}; call(clk2_47035, undefined, t96277, uint32_t(1)); })}), listed({Value((-58.0)), ({ const Value t96278 = p_48073; ({ const Value t96279[] = {S37_48074, get(v_48076, NM(0), SITE(62797))}; invoke(t96278, NM(1421), SITE(62798), t96279, uint32_t(2)); }); })})})); t96275.next();) { const Value t96276 = listOf(t96275.now()); Value X_48087 = element(t96276, 0.0); Value w_48088 = element(t96276, 1.0);
{
(void)({ const Value t96280 = p_48073; ({ const Value t96281[] = {X_48087, Value(6.0), w_48088, TX(5280), Value(52.0), Value(3.2), N8_48078, Value(0.0)}; invoke(t96280, NM(593), SITE(62799), t96281, uint32_t(8)); }); });
(void)({ const Value t96282 = p_48073; ({ const Value t96283[] = {X_48087, Value(6.0), Value(10.6), hub2_48079}; invoke(t96282, NM(261), SITE(62800), t96283, uint32_t(4)); }); });
(void)({ const Value t96284 = p_48073; ({ const Value t96285[] = {X_48087, Value(6.0), Value(10.6), Value(0.9), TX(5698)}; invoke(t96284, NM(48), SITE(62801), t96285, uint32_t(5)); }); });
}
}
return undefined;
}
// back 3190
Value w6819(const Call& c) { (void)c; Value self = c.self;  const Value figured_47065 = c.fn->held_()[0]; const Value U2_47046 = c.fn->held_()[1]; const Value clk2_47035 = c.fn->held_()[2]; const Value TOP13_47057 = c.fn->held_()[3]; const Value bodyOf3_47047 = c.fn->held_()[4];  Value p_48090 = c[0]; Value S37_48091 = c[1]; Value D10_48092 = c[2]; 
Value W9_48093 = TX(5788); Value st4_48094 = made(SHAPE(1135), {Value(0.56), Value(0.14), Value(0.8)});
(void)({ const Value t96298 = p_48090; ({ const Value t96299[] = {row({-178.0, 82.0, -174.0, -62.0, -160.0, -78.0, 160.0, -78.0, 174.0, -62.0, 178.0, 82.0, 166.0, 92.0, -166.0, 92.0}), listed({Value(10.0), Value(18.0), Value(18.0), Value(18.0), Value(18.0), Value(10.0), Value(10.0), Value(10.0)}), ({ const Value t96300 = p_48090; ({ const Value t96301[] = {Value(0.0), Value((-78.0)), Value(0.0), Value(92.0), TX(5579), TX(5729), TX(5726)}; invoke(t96300, NM(1103), SITE(62807), t96301, uint32_t(7)); }); }), TX(5287), Value(1.4)}; invoke(t96298, NM(306), SITE(62808), t96299, uint32_t(5)); }); });
(void)({ const Value t96302 = p_48090; ({ const Value t96303[] = {row({-122.0, 76.0, -118.0, -60.0, -110.0, -68.0, 110.0, -68.0, 118.0, -60.0, 122.0, 76.0, 114.0, 82.0, -114.0, 82.0}), listed({Value(8.0), Value(12.0), Value(12.0), Value(12.0), Value(12.0), Value(8.0), Value(8.0), Value(8.0)}), TX(5441), TX(5260), Value(1.2)}; invoke(t96302, NM(306), SITE(62809), t96303, uint32_t(5)); }); });
for (Walk t96304(listed({Value((-1.0)), Value(1.0)})); t96304.next();) { Value s2_48095 = t96304.now();
{
double X_48096 = (num(s2_48095) * 147.0);
(void)({ const Value t96305 = p_48090; ({ const Value t96306[] = {Value((X_48096 - 22.0)), Value((-68.0)), Value(44.0), Value(150.0), Value(10.0), ({ const Value t96307 = p_48090; ({ const Value t96308[] = {Value(0.0), Value((-68.0)), Value(0.0), Value(82.0), TX(5762), TX(5789), TX(5790)}; invoke(t96307, NM(1103), SITE(62810), t96308, uint32_t(7)); }); }), TX(1803), Value(1.0)}; invoke(t96305, NM(112), SITE(62811), t96306, uint32_t(8)); }); });
(void)({ const Value t96309 = p_48090; ({ const Value t96310[] = {Value(X_48096), Value((-32.0)), Value(18.6), TX(5270)}; invoke(t96309, NM(261), SITE(62812), t96310, uint32_t(4)); }); });
(void)({ const Value t96311 = p_48090; ({ const Value t96312[] = {Value(X_48096), Value((-32.0)), Value(17.6), Value(1.4), TX(5791)}; invoke(t96311, NM(48), SITE(62813), t96312, uint32_t(5)); }); });
{ double k_48097 = (-2.0);
for (; (k_48097 <= 2.0); (k_48097 = (k_48097 + 1.0))) {
{
double h4_48098 = std::sqrt((256.0 - (({ double t96314 = k_48097; (t96314 * k_48097); }) * 36.0)));
(void)({ const Value t96315 = p_48090; ({ const Value t96316[] = {TX(5765), Value(2.0), Value((X_48096 - (h4_48098 * 0.96))), Value((((-32.0) + (k_48097 * 6.0)) - 3.0)), Value((X_48096 + (h4_48098 * 0.96))), Value((((-32.0) + (k_48097 * 6.0)) + 3.0))}; invoke(t96315, NM(49), SITE(62814), t96316, uint32_t(6)); }); });
}
} }
(void)({ const Value t96317 = p_48090; ({ const Value t96318[] = {Value(X_48096), Value(36.0), Value(20.0), TX(5339)}; invoke(t96317, NM(261), SITE(62815), t96318, uint32_t(4)); }); });
(void)({ const Value t96319 = p_48090; ({ const Value t96320[] = {Value(X_48096), Value(36.0), Value(19.4), Value(1.0), TX(5792)}; invoke(t96319, NM(48), SITE(62816), t96320, uint32_t(5)); }); });
(void)({ const Value t96321 = p_48090; ({ const Value t96322[] = {Value((X_48096 - 5.0)), Value(18.0), Value(10.0), Value(36.0), Value(2.4), ({ const Value t96323 = p_48090; ({ const Value t96324[] = {Value((X_48096 - 5.0)), Value(0.0), Value((X_48096 + 5.0)), Value(0.0), TX(5793), TX(5794)}; invoke(t96323, NM(1103), SITE(62817), t96324, uint32_t(6)); }); })}; invoke(t96321, NM(112), SITE(62818), t96322, uint32_t(6)); }); });
(void)({ const Value t96325 = p_48090; ({ const Value t96326[] = {TX(5795), Value(1.8), Value(X_48096), Value(20.0), Value(X_48096), Value(28.0)}; invoke(t96325, NM(49), SITE(62819), t96326, uint32_t(6)); }); });
(void)({ const Value t96327 = p_48090; ({ const Value t96328[] = {(less(s2_48095, Value(0.0), 0) ? TX(5796) : TX(5797)), Value(X_48096), Value(66.0), Value(6.0), TX(5798), made(SHAPE(1165), {Value(34.0)})}; invoke(t96327, NM(108), SITE(62820), t96328, uint32_t(6)); }); });
}
}
(void)({ const Value t96329[] = {p_48090, Value((-54.0)), Value(12.0), Value(52.0), f6673(D10_48092, TOP13_47057, bodyOf3_47047), made(SHAPE(1187), {Value((-112.0)), Value(112.0), Value(40.0), Value(8.8), st4_48094, listed({Value(0.15), Value(0.09)}), listed({Value(2.6), Value(1.5)}), Value(0.69), Value(0.34)})}; call(figured_47065, undefined, t96329, uint32_t(6)); });
(void)({ const Value t96330 = p_48090; ({ const Value t96331[] = {get(U2_47046, NM(145), SITE(62821)), Value((-54.0)), Value((-8.0)), Value(6.6), TX(5799)}; invoke(t96330, NM(108), SITE(62822), t96331, uint32_t(5)); }); });
(void)({ const Value t96332 = p_48090; ({ const Value t96333[] = {S37_48091, get(S37_48091, NM(24), SITE(62823)), get(S37_48091, NM(250), SITE(62824)), Value(47.6), Value(4.6), TX(5800)}; invoke(t96332, NM(942), SITE(62825), t96333, uint32_t(6)); }); });
(void)({ const Value t96334 = p_48090; ({ const Value t96335[] = {S37_48091, Value(52.0), made(SHAPE(1161), {listed({Value(8.0), Value(4.6), Value(0.0)}), listed({Value(2.6), Value(1.4), Value(0.0)}), listed({W9_48093, W9_48093, W9_48093}), TX(5801)})}; invoke(t96334, NM(2581), SITE(62826), t96335, uint32_t(3)); }); });
(void)({ const Value t96336 = p_48090; ({ const Value t96337[] = {S37_48091, Value(34.6), Value(11.0), W9_48093, made(SHAPE(1162), {st4_48094, TX(5802)})}; invoke(t96336, NM(2582), SITE(62827), t96337, uint32_t(5)); }); });
(void)({ const Value t96338 = p_48090; ({ const Value t96339[] = {add(add(TX(5277), get(S37_48091, NM(2583), SITE(62828))), TX(2758)), Value(54.0), Value((-8.0)), Value(6.0), TX(5799), made(SHAPE(1165), {Value(44.0)})}; invoke(t96338, NM(108), SITE(62829), t96339, uint32_t(6)); }); });
(void)({ const Value t96340 = get(self, NM(1192), SITE(62830)); ({ const Value t96341[] = {Value(function(w6820, "", 2, {clk2_47035, p_48090, W9_48093}, 2))}; invoke(t96340, NM(21), SITE(62831), t96341, uint32_t(1)); }); });
(void)({ const Value t96342 = p_48090; ({ const Value t96343[] = {Value((-26.0)), Value(58.0), Value(52.0), Value(17.0), Value(2.0), TX(5339), TX(5443), Value(0.8)}; invoke(t96342, NM(112), SITE(62832), t96343, uint32_t(8)); }); });
return undefined;
}
// max 3405
Value w6841(const Call& c) { (void)c;     Value r_48227 = c[0]; 
return Value(Jmax(7000.0, (std::ceil(((num(r_48227) * 1.1) / 1000.0)) * 1000.0)));
}
// clamp2 4162
Value w6862(const Call& c) { (void)c;     Value x_48349 = c[0]; Value t96902 = c[1]; if (t96902.undef()) t96902 = Value(0.0); Value a2_48350 = t96902; Value t96903 = c[2]; if (t96903.undef()) t96903 = Value(1.0); Value b_48351 = t96903; 
return (less(x_48349, a2_48350, 0) ? a2_48350 : (less(x_48349, b_48351, 1) ? b_48351 : x_48349));
}
// X 6565
Value w7108(const Call& c) { (void)c;     Value f3_49634 = c[0]; 
return Value(((-140.0) + (280.0 * num(f3_49634))));
}
// on 7427
Value w7204(const Call& c) { Globals& G = *now_; (void)c;     Value p_50131 = c[0]; Value v_50132 = c[1]; 
(void)({ const Value t101472 = p_50131; ({ const Value t101473[] = {TX(238), Value((-1.45)), Value(0.0), Value(1.5), (less(get(v_50132, NM(467), SITE(66515)), Value(0.1), 0) ? TX(6443) : TX(6444))}; invoke(t101472, NM(1537), SITE(66516), t101473, uint32_t(5)); }); });
(void)({ const Value t101474 = p_50131; ({ const Value t101475[] = {Value((-0.3)), Value((-0.42)), Value(2.3), Value(0.84), TX(6445)}; invoke(t101474, NM(244), SITE(66517), t101475, uint32_t(5)); }); });
(void)({ const Value t101476 = p_50131; ({ const Value t101477[] = {Value((-0.3)), Value((-0.42)), Value((2.3 * num(({ const Value t101478[] = {get(v_50132, NM(467), SITE(66518))}; call(G.clamp3_179, undefined, t101478, uint32_t(1)); })))), Value(0.84), (less(get(v_50132, NM(467), SITE(66519)), Value(0.1), 0) ? TX(6443) : TX(6444))}; invoke(t101476, NM(244), SITE(66520), t101477, uint32_t(5)); }); });
return undefined;
}
// function 7695
Value w7225(const Call& c) { Globals& G = *now_; (void)c;   const Value p_50218 = c.fn->held_()[0];  const Value t101659 = listOf(c[0]); Value k_50230 = element(t101659, 0.0); Value f3_50231 = element(t101659, 1.0); Value hot3_50232 = element(t101659, 2.0); Value m3_50233 = element(t101659, 3.0); 
double x_50234 = (num(m3_50233) * 13.6);
(void)({ const Value t101660 = p_50218; ({ const Value t101661[] = {k_50230, Value(x_50234), Value(6.6), Value(1.5), (truthy(hot3_50232) ? TX(6442) : TX(1758))}; invoke(t101660, NM(1537), SITE(66678), t101661, uint32_t(5)); }); });
(void)({ const Value t101662 = p_50218; ({ const Value t101663[] = {Value((x_50234 - 0.5)), Value((-4.4)), Value(1.0), Value(9.0), TX(2713)}; invoke(t101662, NM(244), SITE(66679), t101663, uint32_t(5)); }); });
(void)({ const Value t101664 = p_50218; ({ const Value t101665[] = {Value((x_50234 - 0.5)), Value((4.6 - (9.0 * num(({ const Value t101666[] = {f3_50231}; call(G.clamp3_179, undefined, t101666, uint32_t(1)); }))))), Value(1.0), Value((9.0 * num(({ const Value t101667[] = {f3_50231}; call(G.clamp3_179, undefined, t101667, uint32_t(1)); })))), (truthy(hot3_50232) ? TX(6442) : TX(3839))}; invoke(t101664, NM(244), SITE(66680), t101665, uint32_t(5)); }); });
return undefined;
}
// on 7769
Value w7228(const Call& c) { Globals& G = *now_; (void)c;     Value p_50244 = c[0]; Value v_50245 = c[1]; Value t_50246 = c[2]; Value c2_50247 = c[3]; 
Value I2_50248 = TX(6479); Value x_50249 = get(p_50244, NM(7), SITE(66686));
if (truthy(get(c2_50247, NM(576), SITE(66687)))) {
{
(void)({ const Value t101677 = x_50249; invoke(t101677, NM(179), SITE(66688), nullptr, uint32_t(0)); });
(void)({ const Value t101678 = x_50249; ({ const Value t101679[] = {Value((-7.7)), Value(3.6)}; invoke(t101678, NM(186), SITE(66689), t101679, uint32_t(2)); }); });
(void)({ const Value t101680 = x_50249; ({ const Value t101681[] = {Value((-7.7)), Value((-0.4))}; invoke(t101680, NM(185), SITE(66690), t101681, uint32_t(2)); }); });
(void)({ const Value t101682 = x_50249; ({ const Value t101683[] = {Value((-7.4)), Value((-2.8)), Value((-5.1)), Value((-3.2))}; invoke(t101682, NM(242), SITE(66691), t101683, uint32_t(4)); }); });
(void)({ const Value t101684 = x_50249; ({ const Value t101685[] = {Value(5.1), Value((-3.2))}; invoke(t101684, NM(185), SITE(66692), t101685, uint32_t(2)); }); });
(void)({ const Value t101686 = x_50249; ({ const Value t101687[] = {Value(7.4), Value((-2.8)), Value(7.7), Value((-0.4))}; invoke(t101686, NM(242), SITE(66693), t101687, uint32_t(4)); }); });
(void)({ const Value t101688 = x_50249; ({ const Value t101689[] = {Value(7.7), Value(3.6)}; invoke(t101688, NM(185), SITE(66694), t101689, uint32_t(2)); }); });
(void)({ const Value t101690 = x_50249; invoke(t101690, NM(184), SITE(66695), nullptr, uint32_t(0)); });
(void)({ const Value t101691 = get(c2_50247, NM(576), SITE(66696)); set(x_50249, NM(27), t101691, SITE(66697)); t101691; });
(void)({ const Value t101692 = x_50249; invoke(t101692, NM(181), SITE(66698), nullptr, uint32_t(0)); });
}
}
Value f3_50250 = ({ const Value t101693[] = {Value(((({ Value t101694 = get(v_50245, NM(0), SITE(66699)); (num(t101694) / num(get(v_50245, NM(24), SITE(66700)))); }) - 0.72) / 0.26))}; call(G.clamp3_179, undefined, t101693, uint32_t(1)); });
{ double i_50251 = 0.0;
for (; (i_50251 < 9.0); (i_50251 = (i_50251 + 1.0))) {
{
double a2_50252 = (M_PI * (0.12 + (0.095 * i_50251)));
if (({ double t101696 = (num(f3_50250) * 9.0); (t101696 > i_50251); })) {
(void)({ const Value t101697 = p_50244; ({ const Value t101698[] = {Value(((-std::cos(a2_50252)) * 9.0)), Value((1.6 - (std::sin(a2_50252) * 7.6))), Value(0.46), ((i_50251 < 4.0) ? TX(6482) : ((i_50251 < 7.0) ? TX(6483) : TX(5575)))}; invoke(t101697, NM(261), SITE(66701), t101698, uint32_t(4)); }); });
}
}
} }
(void)({ const Value t101699[] = {p_50244, Value((-4.6)), Value((-2.2)), Value(9.2), Value(0.8), Value(({ Value t101700 = get(v_50245, NM(0), SITE(66702)); (num(t101700) / num(get(v_50245, NM(250), SITE(66703)))); })), I2_50248, TX(6484)}; call(G.bar_205, undefined, t101699, uint32_t(8)); });
(void)({ const Value t101701 = p_50244; ({ const Value t101702[] = {get(v_50245, NM(38), SITE(66704)), Value(0.0), Value(1.0), Value(2.9), I2_50248}; invoke(t101701, NM(2506), SITE(66705), t101702, uint32_t(5)); }); });
(void)({ const Value t101703 = p_50244; ({ const Value t101704[] = {({ const Value t101705 = G.U_21; ({ const Value t101706[] = {TX(5044), get(v_50245, NM(1506), SITE(66706))}; invoke(t101705, NM(2506), SITE(66707), t101706, uint32_t(2)); }); }), Value((-4.9)), Value(0.4), Value(1.3), I2_50248}; invoke(t101703, NM(2506), SITE(66708), t101704, uint32_t(5)); }); });
(void)({ const Value t101707 = p_50244; ({ const Value t101708[] = {TX(5237), Value((-4.9)), Value(2.4), Value(0.8), I2_50248}; invoke(t101707, NM(2624), SITE(66709), t101708, uint32_t(5)); }); });
(void)({ const Value t101709 = p_50244; ({ const Value t101710[] = {({ const Value t101711 = G.U_21; ({ const Value t101712[] = {TX(5044), get(v_50245, NM(2391), SITE(66710))}; invoke(t101711, NM(2506), SITE(66711), t101712, uint32_t(2)); }); }), Value(4.9), Value(0.4), Value(1.3), I2_50248}; invoke(t101709, NM(2506), SITE(66712), t101710, uint32_t(5)); }); });
(void)({ const Value t101713 = p_50244; ({ const Value t101714[] = {TX(3918), Value(4.9), Value(2.4), Value(0.8), I2_50248}; invoke(t101713, NM(2624), SITE(66713), t101714, uint32_t(5)); }); });
return undefined;
}
// constructor 8673
Value w7355(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t103081 = null; set(self, NM(152), t103081, SITE(68072)); t103081; });
(void)({ const double t103082 = 0.0; set(self, NM(2479), Value(t103082), SITE(68073)); t103082; });
(void)({ const double t103083 = 0.0; set(self, NM(1307), Value(t103083), SITE(68074)); t103083; });
(void)({ const double t103084 = 0.0; set(self, NM(677), Value(t103084), SITE(68075)); t103084; });
(void)({ const Value t103085 = Value(array()); set(self, NM(485), t103085, SITE(68076)); t103085; });
(void)({ const double t103086 = 0.0; set(self, NM(936), Value(t103086), SITE(68077)); t103086; });
return self;
}
// nearOf 8923
Value w7392(const Call& c) { Globals& G = *now_; (void)c;     Value q2_50896 = c[0]; 
return Value(({ double t103377 = ({ double t103376 = G.OURS_264; (t103376 - G.HALF_265); }); (t103377 - num(get(q2_50896, NM(1340), SITE(68272)))); }));
}
// speedSet 9065
Value w7405(const Call& c) { Globals& G = *now_; (void)c;     Value o_50929 = c[0]; 
for (Keys t103436(G.SPEED2_298); t103436.next();) { Value k_50930 = t103436.now();
if (!looseEqual(element(o_50929, k_50930), null)) {
(void)({ Value t103438 = G.set_300; ({ const double t103437 = num(element(o_50929, k_50930)); put(t103438, k_50930, Value(t103437)); t103437; }); });
}
}
return undefined;
}
// soften 9084
Value w7408(const Call& c) { Globals& G = *now_; (void)c;     Value c2_50940 = c[0]; Value css12_50941 = c[1]; Value poly2_50942 = c[2]; Value l_50943 = c[3]; Value soft9_50944 = c[4]; Value paint4_50945 = c[5]; Value name_50946 = c[6]; 
if (!truthy(({ const Value t103443 = G.POINTED_312; ({ const Value t103444[] = {name_50946}; invoke(t103443, NM(230), SITE(68314), t103444, uint32_t(1)); }); }))) {
{
for (Walk t103445((less(soft9_50944, Value(9.0), 1) ? G.MANY_311 : G.FEW2_310)); t103445.next();) { const Value t103446 = listOf(t103445.now()); Value e_50948 = element(t103446, 0.0); Value a2_50949 = element(t103446, 1.0);
{
(void)({ const Value t103447 = c2_50940; invoke(t103447, NM(179), SITE(68315), nullptr, uint32_t(0)); });
{ double i_50950 = 0.0;
for (; ({ double t103449 = i_50950; less(Value(t103449), lengthOf(l_50943, SITE(68316)), 0); }); (void)(i_50950 = (i_50950 + 5.0))) {
(void)({ const Value t103450[] = {c2_50940, element(l_50943, i_50950), element(l_50943, (i_50950 + 1.0)), element(l_50943, (i_50950 + 2.0)), element(l_50943, (i_50950 + 3.0)), Value(Jmax(0.35, (1.0 + ({ double t103451 = (num(e_50948) * num(soft9_50944)); (t103451 / ((num(element(l_50943, (i_50950 + 3.0))) * 0.5) + 4.0)); }))))}; call(poly2_50942, undefined, t103450, uint32_t(6)); });
} }
(void)({ const Value t103453 = ({ const Value t103452[] = {paint4_50945, a2_50949}; call(css12_50941, undefined, t103452, uint32_t(2)); }); set(c2_50940, NM(27), t103453, SITE(68317)); t103453; });
(void)({ const Value t103454 = c2_50940; invoke(t103454, NM(181), SITE(68318), nullptr, uint32_t(0)); });
}
}
return undefined;
}
}
Value n3_50947 = ({ const Value t103455[] = {Value((std::ceil((num(soft9_50944) / 1.3)) + 2.0)), Value(4.0), Value(11.0)}; call(G.clamp4_255, undefined, t103455, uint32_t(3)); });
{ double k_50951 = 0.0;
for (; less(Value(k_50951), n3_50947, 0); (k_50951 = (k_50951 + 1.0))) {
{
double e_50952 = ({ double t103457 = (truthy(double(i32(k_50951) & i32(1.0))) ? 1.0 : (-1.0)); (t103457 * (0.5 - (((k_50951 + 0.5) / 2.0) / num(n3_50947)))); });
(void)({ const Value t103458 = c2_50940; invoke(t103458, NM(179), SITE(68319), nullptr, uint32_t(0)); });
{ double i_50953 = 0.0;
for (; ({ double t103460 = i_50953; less(Value(t103460), lengthOf(l_50943, SITE(68320)), 0); }); (void)(i_50953 = (i_50953 + 5.0))) {
(void)({ const Value t103461[] = {c2_50940, element(l_50943, i_50953), ({ Value t103462 = element(l_50943, (i_50953 + 1.0)); add(t103462, Value(((e_50952 * num(soft9_50944)) * 1.25))); }), element(l_50943, (i_50953 + 2.0)), element(l_50943, (i_50953 + 3.0))}; call(poly2_50942, undefined, t103461, uint32_t(5)); });
} }
(void)({ const Value t103465 = ({ const Value t103463[] = {paint4_50945, ({ const Value t103464[] = {Value((((1.15 - (2.0 * std::fabs(e_50952))) * 3.6) / num(n3_50947))), Value(0.08), Value(0.8)}; call(G.clamp4_255, undefined, t103464, uint32_t(3)); })}; call(css12_50941, undefined, t103463, uint32_t(2)); }); set(c2_50940, NM(27), t103465, SITE(68321)); t103465; });
(void)({ const Value t103466 = c2_50940; invoke(t103466, NM(181), SITE(68322), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 9586
Value w7443(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_51323 = c.fn->held_()[0]; const Value k_51321 = c.fn->held_()[1];  Value q2_51324 = c[0]; Value i_51325 = c[1]; 
return add(q2_51324, Value(((({ Value t104188 = element(c2_51323, i_51325); (num(t104188) * num(element(G.LAMPS_321, i_51325))); }) - num(q2_51324)) * num(k_51321))));
}
// moneyAt 9646
Value w7465(const Call& c) { Globals& G = *now_; (void)c;     Value w_51357 = c[0]; Value X_51358 = c[1]; Value p_51359 = c[2]; 
Value f3_51360 = ({ Value t104232 = G.MONEY_339; element(t104232, ({ const Value t104231[] = {w_51357, X_51358}; call(G.peopleAt_337, undefined, t104231, uint32_t(2)); })); });
return (truthy(f3_51360) ? ({ const Value t104233[] = {p_51359}; call(f3_51360, undefined, t104233, uint32_t(1)); }) : null);
}
// turn 10177
Value w7494(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value key7_51444 = c[0]; Value rate_51445 = c[1]; 
Value q2_51446 = ({ const Value t104352 = get(self, NM(264), SITE(69060)); ({ const Value t104353[] = {key7_51444}; invoke(t104352, NM(196), SITE(69061), t104353, uint32_t(1)); }); });
if (!truthy(q2_51446)) {
{
double h4_51447 = 0.0;
for (Walk t104354(Value(toStr(key7_51444))); t104354.next();) { Value c2_51448 = t104354.now();
(void)(h4_51447 = double(i32(num(({ double t104357 = (h4_51447 * 31.0); add(Value(t104357), ({ const Value t104355 = c2_51448; ({ const Value t104356[] = {Value(0.0)}; invoke(t104355, NM(171), SITE(69062), t104356, uint32_t(1)); }); })); }))) | i32(0.0)));
}
(void)({ const Value t104358 = get(self, NM(264), SITE(69063)); ({ const Value t104359[] = {key7_51444, (q2_51446 = made(SHAPE(1278), {Value((num(({ const Value t104360[] = {Value(h4_51447), Value(7.0)}; call(G.hash_259, undefined, t104360, uint32_t(2)); })) * 500.0)), get(self, NM(145), SITE(69064))}))}; invoke(t104358, NM(199), SITE(69065), t104359, uint32_t(2)); }); });
}
}
if (({ Value t104361 = get(q2_51446, NM(145), SITE(69066)); !equal(t104361, get(self, NM(145), SITE(69067))); })) {
{
(void)({ const Value t104362 = q2_51446; const Value t104364 = get(t104362, NM(78), SITE(69068)); const Value t104365 = add(t104364, Value((num(rate_51445) * num(get(self, NM(2479), SITE(69069)))))); set(t104362, NM(78), t104365, SITE(69070)); t104365; });
(void)({ Value t104367 = q2_51446; ({ const Value t104366 = get(self, NM(145), SITE(69071)); set(t104367, NM(145), t104366, SITE(69072)); t104366; }); });
}
}
return get(q2_51446, NM(78), SITE(69073));
}
// inside2 10605
Value w7523(const Call& c) { (void)c;     Value l_51557 = c[0]; Value x_51558 = c[1]; Value y_51559 = c[2]; 
bool q2_51560 = false;
{ double i_51561 = 0.0; double j_51562 = (num(lengthOf(l_51557, SITE(69148))) - 1.0);
for (; ({ double t104502 = i_51561; less(Value(t104502), lengthOf(l_51557, SITE(69149)), 0); }); (void)(j_51562 = ({ const double t104500 = i_51561; i_51561 = (t104500 + 1.0); t104500; }))) {
if ((({ bool t104503 = less(element(element(l_51557, i_51561), 1.0), y_51559, 1); !(t104503 == less(element(element(l_51557, j_51562), 1.0), y_51559, 1)); }) && less(x_51558, ({ double t104508 = ({ double t104507 = ({ double t104505 = ({ Value t104504 = element(element(l_51557, j_51562), 0.0); (num(t104504) - num(element(element(l_51557, i_51561), 0.0))); }); (t104505 * (num(y_51559) - num(element(element(l_51557, i_51561), 1.0)))); }); (t104507 / ({ Value t104506 = element(element(l_51557, j_51562), 1.0); (num(t104506) - num(element(element(l_51557, i_51561), 1.0))); })); }); add(Value(t104508), element(element(l_51557, i_51561), 0.0)); }), 0))) {
(void)(q2_51560 = !q2_51560);
}
} }
return Value(q2_51560);
}
// partOf 11792
Value w7569(const Call& c) { Globals& G = *now_; (void)c;     Value a2_51716 = c[0]; Value b_51717 = c[1]; Value d_51718 = c[2]; Value e_51719 = c[3]; Value f3_51720 = c[4]; 
if (!truthy(G.c_473)) {
return call(f3_51720, undefined, nullptr, uint32_t(0));
}
if (equal(get(G.c_473, NM(338), SITE(69286)), Value(true))) {
{
Value o_51722 = G.c_473; Value was2_51723 = listed({get(o_51722, NM(2720), SITE(69287)), get(o_51722, NM(2721), SITE(69288)), get(o_51722, NM(2722), SITE(69289)), get(o_51722, NM(2723), SITE(69290))});
(void)({ const Value t104716 = a2_51716; set(o_51722, NM(2720), t104716, SITE(69291)); t104716; });
(void)({ const Value t104717 = b_51717; set(o_51722, NM(2721), t104717, SITE(69292)); t104717; });
(void)({ const Value t104718 = d_51718; set(o_51722, NM(2722), t104718, SITE(69293)); t104718; });
(void)({ const Value t104719 = e_51719; set(o_51722, NM(2723), t104719, SITE(69294)); t104719; });
(void)call(f3_51720, undefined, nullptr, uint32_t(0));
(void)({ const Value t104720 = was2_51723; const Value t104721 = listOf(t104720); ({ const Value t104722 = element(t104721, 0.0); set(o_51722, NM(2720), t104722, SITE(69295)); t104722; }); ({ const Value t104723 = element(t104721, 1.0); set(o_51722, NM(2721), t104723, SITE(69296)); t104723; }); ({ const Value t104724 = element(t104721, 2.0); set(o_51722, NM(2722), t104724, SITE(69297)); t104724; }); ({ const Value t104725 = element(t104721, 3.0); set(o_51722, NM(2723), t104725, SITE(69298)); t104725; }); t104720; });
return undefined;
}
}
Value was_51721 = listed({G.x0_474, G.y0_475, G.x1_476, G.y1_477});
(void)(G.x0_474 = a2_51716);
(void)(G.y0_475 = b_51717);
(void)(G.x1_476 = d_51718);
(void)(G.y1_477 = e_51719);
(void)call(f3_51720, undefined, nullptr, uint32_t(0));
(void)({ const Value t104726 = was_51721; const Value t104727 = listOf(t104726); G.x0_474 = element(t104727, 0.0); G.y0_475 = element(t104727, 1.0); G.x1_476 = element(t104727, 2.0); G.y1_477 = element(t104727, 3.0); t104726; });
return undefined;
}
// function 12651
Value w7635(const Call& c) { Globals& G = *now_; (void)c;   const Value terrace4_52112 = c.fn->held_()[0];  Value K_52113 = c[0]; Value n3_52114 = c[1]; Value z_52115 = c[2]; Value i0_52116 = c[3]; Value N8_52117 = c[4]; Value x02_52118 = c[5]; Value dx_52119 = c[6]; Value SP_52120 = c[7]; Value Y_52121 = c[8]; 
if (truthy(({ const bool t105688 = equal(z_52115, Value(150.0)); !t105688 ? Value(t105688) : ({ const Value t105687 = get(({ Value t105685 = get(K_52113, NM(399), SITE(69997)); element(t105685, get(K_52113, NM(400), SITE(69998))); }), NM(64), SITE(69999)); truthy(t105687) ? t105687 : get(({ Value t105686 = get(K_52113, NM(399), SITE(70000)); element(t105686, get(K_52113, NM(402), SITE(70001))); }), NM(64), SITE(70002)); }); }))) {
(void)f206(K_52113, i0_52116, N8_52117, x02_52118, dx_52119, SP_52120, Y_52121);
}
if (truthy(({ const bool t105692 = equal(z_52115, Value(95.0)); !t105692 ? Value(t105692) : ({ const Value t105691 = get(({ Value t105689 = get(K_52113, NM(399), SITE(70003)); element(t105689, get(K_52113, NM(400), SITE(70004))); }), NM(64), SITE(70005)); truthy(t105691) ? t105691 : get(({ Value t105690 = get(K_52113, NM(399), SITE(70006)); element(t105690, get(K_52113, NM(402), SITE(70007))); }), NM(64), SITE(70008)); }); }))) {
(void)f215(K_52113, i0_52116, N8_52117, x02_52118, dx_52119, SP_52120, Y_52121);
}
Value R4_52122 = ({ const Value t105693[] = {K_52113}; call(G.river_534, undefined, t105693, uint32_t(1)); });
if (!truthy(R4_52122)) {
return undefined;
}
if (equal(z_52115, Value(53.0))) {
{
double G17_52147 = 44.0; double m3_52148 = ({ Value t105694 = get(K_52113, NM(201), SITE(70009)); (num(t105694) / num(add(Value(54.0), get(K_52113, NM(313), SITE(70010))))); });
{ Box* i_52149 = box(Value(std::floor(((num(get(K_52113, NM(78), SITE(70011))) - 110.0) / G17_52147))));
for (bool t105695 = false;; t105695 = true) { if (t105695) { i_52149 = box(i_52149->v); (i_52149->v = Value((num(i_52149->v) + 1.0)));
 } if (!({ Value t105696 = i_52149->v; less(t105696, Value(std::ceil((num(add(get(K_52113, NM(78), SITE(70012)), Value(200.0))) / G17_52147))), 2); })) break;
{
double X_52150 = (num(add(i_52149->v, Value(0.5))) * G17_52147);
if ((({ Value t105698 = ({ const Value t105697[] = {K_52113, Value((X_52150 + 27.0))}; call(G.PX0_539, undefined, t105697, uint32_t(2)); }); less(t105698, Value((num(get(get(K_52113, NM(112), SITE(70013)), NM(7), SITE(70014))) - 20.0)), 0); }) || ({ Value t105700 = ({ const Value t105699[] = {K_52113, Value((X_52150 - 27.0))}; call(G.PX0_539, undefined, t105699, uint32_t(2)); }); less(t105700, add(get(K_52113, NM(326), SITE(70015)), Value(20.0)), 1); }))) {
continue;
}
if (truthy(({ const Value t105709 = ({ const bool t105706 = (less(({ const Value t105701[] = {get(get(K_52113, NM(149), SITE(70016)), NM(136), SITE(70017)), Value(X_52150)}; call(terrace4_52112, undefined, t105701, uint32_t(2)); }), Value(0.95), 0) || less(({ const Value t105702 = get(K_52113, NM(149), SITE(70018)); ({ const Value t105703[] = {Value(X_52150), Value(function(w7636, "", 1, {}, 2))}; invoke(t105702, NM(328), SITE(70019), t105703, uint32_t(2)); }); }), Value(0.9), 0)); t105706 ? Value(t105706) : ({ const Value t105704 = get(K_52113, NM(217), SITE(70020)); ({ const Value t105705[] = {Value(function(w7637, "", 1, {Value(X_52150)}, 2))}; invoke(t105704, NM(56), SITE(70021), t105705, uint32_t(1)); }); }); }); truthy(t105709) ? t105709 : Value(!truthy(({ const Value t105707 = K_52113; ({ const Value t105708[] = {Value(X_52150), Value(45.0)}; invoke(t105707, NM(331), SITE(70022), t105708, uint32_t(2)); }); }))); }))) {
continue;
}
(void)({ Value t105713 = made(SHAPE(1106), {i_52149->v}); f219(K_52113, t105713, made(SHAPE(1285), {Value(m3_52148), Value(X_52150), Value(54.0), Value(function(w7638, "r", 1, {K_52113, Value(reinterpret_cast<uint64_t>(i_52149), 0)}, 2)), ({ const Value t105710[] = {K_52113, Value(X_52150)}; call(G.ground2_540, undefined, t105710, uint32_t(2)); }), ({ const Value t105711 = K_52113; ({ const Value t105712[] = {get(K_52113, NM(49), SITE(70023)), Value(0.8)}; invoke(t105711, NM(262), SITE(70024), t105712, uint32_t(2)); }); }), Value(function(w7639, "fill", 1, {K_52113}, 2))})); });
}
} }
return undefined;
}
}
const Value t105714 = K_52113; needObject(t105714); Value c2_52123 = get(t105714, NM(159), SITE(70025)); Value L3_52124 = get(t105714, NM(191), SITE(70026)); Value world_52125 = get(t105714, NM(149), SITE(70027)); Value land2_52126 = get(t105714, NM(79), SITE(70028)); Value PX_52127 = get(t105714, NM(322), SITE(70029)); Value PY_52128 = get(t105714, NM(323), SITE(70030)); Value css12_52129 = get(t105714, NM(262), SITE(70031)); Value mixc17_52130 = get(t105714, NM(263), SITE(70032)); Value tone3_52131 = get(t105714, NM(312), SITE(70033)); Value box10_52132 = get(t105714, NM(112), SITE(70034)); Value right_52133 = get(t105714, NM(326), SITE(70035)); Value f3_52134 = get(t105714, NM(201), SITE(70036)); Value dz_52135 = get(t105714, NM(313), SITE(70037)); double doy_52136 = Jmod(num(({ Value t105715 = get(world_52125, NM(376), SITE(70038)); add(t105715, Value((num(get(get(K_52113, NM(151), SITE(70039)), NM(152), SITE(70040))) / 24.0))); })), 365.0);
if (((equal(z_52115, Value(900.0)) || equal(z_52115, Value(1800.0))) || equal(z_52115, Value(480.0)))) {
{
double z2_52155 = (equal(z_52115, Value(1800.0)) ? 900.0 : (equal(z_52115, Value(900.0)) ? 480.0 : 260.0)); double W9_52156 = (equal(z_52115, Value(1800.0)) ? 300.0 : (equal(z_52115, Value(900.0)) ? 150.0 : 90.0)); double a2_52157 = (std::floor(((num(i0_52116) * num(dx_52119)) / W9_52156)) - 1.0); double b_52158 = (std::ceil(((num(add(i0_52116, N8_52117)) * num(dx_52119)) / W9_52156)) + 1.0); double dx2_52160 = ((num(get(K_52113, NM(1503), SITE(70041))) * z2_52155) / num(f3_52134)); Value vine2_52162 = ({ const Value t105716[] = {Value(doy_52136)}; call(G.VINES_538, undefined, t105716, uint32_t(1)); }); double wide4_52163 = (((equal(z_52115, Value(480.0)) && !truthy(get(({ Value t105717 = get(K_52113, NM(399), SITE(70042)); element(t105717, get(K_52113, NM(400), SITE(70043))); }), NM(1898), SITE(70044)))) && !truthy(get(({ Value t105718 = get(K_52113, NM(399), SITE(70045)); element(t105718, get(K_52113, NM(402), SITE(70046))); }), NM(1898), SITE(70047)))) ? 0.4 : 0.9);
{ Box* i_52168 = box(Value(a2_52157));
for (bool t105719 = false;; t105719 = true) { if (t105719) { i_52168 = box(i_52168->v); (i_52168->v = Value((num(i_52168->v) + 1.0)));
 } if (!less(i_52168->v, Value(b_52158), 2)) break;
{
double X_52169 = (num(i_52168->v) * W9_52156);
if ((less(f7642(0.0, world_52125, i_52168, n3_52114), Value(wide4_52163), 1) || !truthy(({ const Value t105720 = world_52125; ({ const Value t105721[] = {Value((X_52169 + (W9_52156 / 2.0))), Value(function(w7643, "", 1, {}, 2))}; invoke(t105720, NM(328), SITE(70048), t105721, uint32_t(2)); }); })))) {
continue;
}
double xb_52171 = (X_52169 + (W9_52156 * (0.82 + (0.18 * num(f7642(1.0, world_52125, i_52168, n3_52114)))))); double top4_52172 = (equal(z_52115, Value(480.0)) ? 0.1 : (0.1 + (0.22 * num(f7642(2.0, world_52125, i_52168, n3_52114))))); double low9_52173 = (equal(z_52115, Value(480.0)) ? 0.6 : 0.97); Value L1_52174 = ({ const Value t105722[] = {Value(X_52169), z_52115}; call(PX_52127, undefined, t105722, uint32_t(2)); }); Value R1_52175 = ({ const Value t105723[] = {Value(xb_52171), z_52115}; call(PX_52127, undefined, t105723, uint32_t(2)); }); Value l2_52176 = ({ const Value t105724[] = {Value(X_52169), Value(z2_52155)}; call(PX_52127, undefined, t105724, uint32_t(2)); }); Value r22_52177 = ({ const Value t105725[] = {Value(xb_52171), Value(z2_52155)}; call(PX_52127, undefined, t105725, uint32_t(2)); });
if ((less(Value(Jmax(num(R1_52175), num(r22_52177))), get(box10_52132, NM(7), SITE(70049)), 0) || less(Value(Jmin(num(L1_52174), num(l2_52176))), right_52133, 1))) {
continue;
}
Value ya_52178 = f7640(X_52169, dx_52119, i0_52116, N8_52117, Y_52121); Value yb_52179 = f7640(xb_52171, dx_52119, i0_52116, N8_52117, Y_52121); Value yc_52180 = f7641(X_52169, PY_52128, land2_52126, n3_52114, f3_52134, dx2_52160, z2_52155); Value yd_52181 = f7641(xb_52171, PY_52128, land2_52126, n3_52114, f3_52134, dx2_52160, z2_52155);
if ((less(yc_52180, add(ya_52178, Value(5.0)), 0) || less(yd_52181, add(yb_52179, Value(5.0)), 0))) {
continue;
}
Value q2_52182 = ({ const Value t105726 = K_52113; ({ const Value t105727[] = {({ const Value t105728 = L3_52124; ({ const Value t105729[] = {({ const Value t105730[] = {Value(double(i32((num(f7642(3.0, world_52125, i_52168, n3_52114)) * 3.0)) | i32(0.0)))}; call(vine2_52162, undefined, t105730, uint32_t(1)); })}; invoke(t105728, NM(296), SITE(70050), t105729, uint32_t(1)); }); })}; invoke(t105726, NM(309), SITE(70051), t105727, uint32_t(1)); }); }); Value col_52183 = ({ const Value t105731[] = {z_52115, q2_52182}; call(tone3_52131, undefined, t105731, uint32_t(2)); });
(void)({ const Value t105732 = c2_52123; invoke(t105732, NM(179), SITE(70052), nullptr, uint32_t(0)); });
for (Walk t105733(listed({listed({Value(0.0), Value(top4_52172)}), listed({Value(0.5), Value((top4_52172 - 0.05))}), listed({Value(1.0), Value((top4_52172 + 0.05))}), listed({Value(1.0), Value(low9_52173)}), listed({Value(0.0), Value(low9_52173)})})); t105733.next();) { const Value t105734 = listOf(t105733.now()); Value u_52191 = element(t105734, 0.0); Value v_52192 = element(t105734, 1.0);
(void)({ const Value t105735 = c2_52123; ({ Arr* t105736 = array(1); spread(t105736, f7644(u_52191, v_52192, L1_52174, R1_52175, l2_52176, r22_52177, ya_52178, yb_52179, yc_52180, yd_52181)); const Value t105736r = invoke(t105735, NM(185), SITE(70053), t105736->a, uint32_t(t105736->n)); keep(t105736); t105736r; }); });
}
(void)({ const Value t105737 = c2_52123; invoke(t105737, NM(184), SITE(70054), nullptr, uint32_t(0)); });
(void)({ const Value t105739 = ({ const Value t105738[] = {col_52183, Value(0.95)}; call(css12_52129, undefined, t105738, uint32_t(2)); }); set(c2_52123, NM(27), t105739, SITE(70055)); t105739; });
(void)({ const Value t105740[] = {Value(function(w7645, "", 0, {c2_52123}, 2))}; call(G.plain_505, undefined, t105740, uint32_t(1)); });
double w_52185 = std::fabs((num(R1_52175) - num(L1_52174))); Value k_52186 = ({ const Value t105741[] = {Value(Jround((w_52185 / 3.4))), Value(5.0), Value(30.0)}; call(G.clamp4_255, undefined, t105741, uint32_t(3)); });
(void)({ const Value t105742 = c2_52123; invoke(t105742, NM(179), SITE(70056), nullptr, uint32_t(0)); });
{ double e_52193 = 1.0;
for (; less(Value(e_52193), k_52186, 0); (e_52193 = (e_52193 + 1.0))) {
{
double u_52194 = (e_52193 / num(k_52186));
(void)({ const Value t105744 = c2_52123; ({ Arr* t105745 = array(1); spread(t105745, f7644(Value(u_52194), Value(top4_52172), L1_52174, R1_52175, l2_52176, r22_52177, ya_52178, yb_52179, yc_52180, yd_52181)); const Value t105745r = invoke(t105744, NM(186), SITE(70057), t105745->a, uint32_t(t105745->n)); keep(t105745); t105745r; }); });
(void)({ const Value t105746 = c2_52123; ({ Arr* t105747 = array(1); spread(t105747, f7644(Value((u_52194 + (0.04 * (num(f7642(4.0, world_52125, i_52168, n3_52114)) - 0.5)))), Value(low9_52173), L1_52174, R1_52175, l2_52176, r22_52177, ya_52178, yb_52179, yc_52180, yd_52181)); const Value t105747r = invoke(t105746, NM(185), SITE(70058), t105747->a, uint32_t(t105747->n)); keep(t105747); t105747r; }); });
}
} }
(void)({ const Value t105750 = ({ const Value t105748[] = {({ const Value t105749[] = {col_52183, get(L3_52124, NM(79), SITE(70059)), Value(0.55)}; call(mixc17_52130, undefined, t105749, uint32_t(3)); }), Value(0.55)}; call(css12_52129, undefined, t105748, uint32_t(2)); }); set(c2_52123, NM(178), t105750, SITE(70060)); t105750; });
(void)({ const double t105751 = 0.8; set(c2_52123, NM(182), Value(t105751), SITE(70061)); t105751; });
(void)({ const Value t105752 = c2_52123; invoke(t105752, NM(183), SITE(70062), nullptr, uint32_t(0)); });
if ((equal(z_52115, Value(900.0)) && less(f7642(5.0, world_52125, i_52168, n3_52114), Value(0.75), 0))) {
{
(void)({ const Value t105753 = c2_52123; invoke(t105753, NM(179), SITE(70063), nullptr, uint32_t(0)); });
for (Walk t105754(listed({Value(0.42), Value(0.7)})); t105754.next();) { Value v_52195 = t105754.now();
{
(void)({ const Value t105755 = c2_52123; ({ Arr* t105756 = array(1); spread(t105756, f7644(Value(0.0), v_52195, L1_52174, R1_52175, l2_52176, r22_52177, ya_52178, yb_52179, yc_52180, yd_52181)); const Value t105756r = invoke(t105755, NM(186), SITE(70064), t105756->a, uint32_t(t105756->n)); keep(t105756); t105756r; }); });
(void)({ const Value t105757 = c2_52123; ({ Arr* t105758 = array(1); spread(t105758, f7644(Value(0.5), add(v_52195, Value((0.03 * num(f7642(6.0, world_52125, i_52168, n3_52114))))), L1_52174, R1_52175, l2_52176, r22_52177, ya_52178, yb_52179, yc_52180, yd_52181)); const Value t105758r = invoke(t105757, NM(185), SITE(70065), t105758->a, uint32_t(t105758->n)); keep(t105758); t105758r; }); });
(void)({ const Value t105759 = c2_52123; ({ Arr* t105760 = array(1); spread(t105760, f7644(Value(1.0), v_52195, L1_52174, R1_52175, l2_52176, r22_52177, ya_52178, yb_52179, yc_52180, yd_52181)); const Value t105760r = invoke(t105759, NM(185), SITE(70066), t105760->a, uint32_t(t105760->n)); keep(t105760); t105760r; }); });
}
}
(void)({ const Value t105765 = ({ const Value t105761[] = {({ const Value t105762[] = {z_52115, ({ const Value t105763 = L3_52124; ({ const Value t105764[] = {listed({Value(136.0), Value(128.0), Value(118.0)})}; invoke(t105763, NM(296), SITE(70067), t105764, uint32_t(1)); }); })}; call(tone3_52131, undefined, t105762, uint32_t(2)); }), Value(0.8)}; call(css12_52129, undefined, t105761, uint32_t(2)); }); set(c2_52123, NM(178), t105765, SITE(70068)); t105765; });
(void)({ const double t105766 = 1.0; set(c2_52123, NM(182), Value(t105766), SITE(70069)); t105766; });
(void)({ const Value t105767 = c2_52123; invoke(t105767, NM(183), SITE(70070), nullptr, uint32_t(0)); });
}
}
}
} }
}
}
if (!equal(z_52115, Value(260.0))) {
return undefined;
}
Value top3_52137 = Value(array()); double step4_52138 = 8.0;
bool any2_52139 = false;
{ double i_52196 = std::floor((num(({ Value t105772 = get(K_52113, NM(78), SITE(70071)); add(t105772, Value((({ double t105771 = ({ double t105770 = (num(get(box10_52132, NM(7), SITE(70072))) - 20.0); (t105770 - num(({ const Value t105769[] = {get(K_52113, NM(78), SITE(70073)), Value(300.0)}; call(PX_52127, undefined, t105769, uint32_t(2)); }))); }); (t105771 * num(add(Value(300.0), dz_52135))); }) / num(f3_52134)))); })) / step4_52138)); Value x_52197 = Value((-9000000000.0));
for (; ({ Value t105773 = x_52197; less(t105773, add(right_52133, Value(20.0)), 2); }); (i_52196 = (i_52196 + 1.0))) {
{
(void)(x_52197 = ({ const Value t105774[] = {Value((i_52196 * step4_52138)), Value(300.0)}; call(PX_52127, undefined, t105774, uint32_t(2)); }));
Value zf_52198 = Value(300.0);
{ double e_52201 = 0.0;
for (; (e_52201 < 2.0); (e_52201 = (e_52201 + 1.0))) {
{
Value X2_52202 = ({ Value t105779 = get(K_52113, NM(78), SITE(70074)); add(t105779, Value((({ double t105778 = ({ Value t105777 = x_52197; (num(t105777) - num(({ const Value t105776[] = {get(K_52113, NM(78), SITE(70075)), Value(30.0)}; call(PX_52127, undefined, t105776, uint32_t(2)); }))); }); (t105778 * num(add(zf_52198, dz_52135))); }) / num(f3_52134)))); });
(void)(zf_52198 = ({ const Value t105780[] = {world_52125, X2_52202}; call(G.far2_542, undefined, t105780, uint32_t(2)); }));
}
} }
Value X_52199 = ({ Value t105784 = get(K_52113, NM(78), SITE(70076)); add(t105784, Value((({ double t105783 = ({ Value t105782 = x_52197; (num(t105782) - num(({ const Value t105781[] = {get(K_52113, NM(78), SITE(70077)), Value(30.0)}; call(PX_52127, undefined, t105781, uint32_t(2)); }))); }); (t105783 * num(add(zf_52198, dz_52135))); }) / num(f3_52134)))); }); Value y_52200 = ({ const Value t105785[] = {get(R4_52122, NM(448), SITE(70078)), zf_52198}; call(PY_52128, undefined, t105785, uint32_t(2)); });
if (less(zf_52198, Value(84.0), 1)) {
(void)(any2_52139 = true);
}
(void)({ const Value t105786 = top3_52137; ({ const Value t105787[] = {listed({x_52197, y_52200, X_52199})}; invoke(t105786, NM(2), SITE(70079), t105787, uint32_t(1)); }); });
}
} }
if (!any2_52139) {
return undefined;
}
Value y12_52140 = ({ const Value t105788[] = {get(R4_52122, NM(448), SITE(70080)), Value(78.0)}; call(PY_52128, undefined, t105788, uint32_t(2)); }); double y02_52141 = num(({ const Value t105789 = global(NM(14), SITE(70081)); ({ Arr* t105790 = array(1); spread(t105790, ({ const Value t105791 = top3_52137; ({ const Value t105792[] = {Value(function(w7646, "", 1, {}, 2))}; invoke(t105791, NM(16), SITE(70082), t105792, uint32_t(1)); }); })); const Value t105790r = invoke(t105789, NM(251), SITE(70083), t105790->a, uint32_t(t105790->n)); keep(t105790); t105790r; }); })); Value g_52142 = ({ const Value t105793 = c2_52123; ({ const Value t105794[] = {Value(0.0), Value(y02_52141), Value(0.0), Value(Jmax(num(y12_52140), (y02_52141 + 4.0)))}; invoke(t105793, NM(294), SITE(70084), t105794, uint32_t(4)); }); }); Value slope2_52143 = ({ const Value t105795[] = {({ const Value t105796[] = {Value(500.0)}; call(tone3_52131, undefined, t105796, uint32_t(1)); }), get(L3_52124, NM(79), SITE(70085)), Value(0.35)}; call(mixc17_52130, undefined, t105795, uint32_t(3)); }); Value sky2_52144 = ({ const Value t105797[] = {get(L3_52124, NM(13), SITE(70086)), get(L3_52124, NM(302), SITE(70087)), Value(0.55)}; call(mixc17_52130, undefined, t105797, uint32_t(3)); }); Value body3_52145 = ({ const Value t105798 = get(R4_52122, NM(317), SITE(70088)); truthy(t105798) ? t105798 : listed({Value(72.0), Value(96.0), Value(88.0)}); }); Value deep4_52146 = ({ const Value t105799[] = {sky2_52144, ({ const Value t105800 = L3_52124; ({ const Value t105801[] = {body3_52145}; invoke(t105800, NM(296), SITE(70089), t105801, uint32_t(1)); }); }), Value((truthy(get(R4_52122, NM(317), SITE(70090))) ? 0.62 : 0.45))}; call(mixc17_52130, undefined, t105799, uint32_t(3)); });
(void)({ const Value t105802 = g_52142; ({ const Value t105803[] = {Value(0.0), ({ const Value t105804[] = {({ const Value t105805[] = {slope2_52143, deep4_52146, Value((truthy(get(R4_52122, NM(317), SITE(70091))) ? 0.6 : 0.25))}; call(mixc17_52130, undefined, t105805, uint32_t(3)); })}; call(css12_52129, undefined, t105804, uint32_t(1)); })}; invoke(t105802, NM(45), SITE(70092), t105803, uint32_t(2)); }); });
(void)({ const Value t105806 = g_52142; ({ const Value t105807[] = {Value(0.3), ({ const Value t105808[] = {({ const Value t105809[] = {slope2_52143, deep4_52146, Value((truthy(get(R4_52122, NM(317), SITE(70093))) ? 0.88 : 0.72))}; call(mixc17_52130, undefined, t105809, uint32_t(3)); })}; call(css12_52129, undefined, t105808, uint32_t(1)); })}; invoke(t105806, NM(45), SITE(70094), t105807, uint32_t(2)); }); });
(void)({ const Value t105810 = g_52142; ({ const Value t105811[] = {Value(0.75), ({ const Value t105812[] = {deep4_52146}; call(css12_52129, undefined, t105812, uint32_t(1)); })}; invoke(t105810, NM(45), SITE(70095), t105811, uint32_t(2)); }); });
(void)({ const Value t105813 = g_52142; ({ const Value t105814[] = {Value(1.0), ({ const Value t105815[] = {({ const Value t105816[] = {deep4_52146, get(L3_52124, NM(79), SITE(70096)), Value(0.3)}; call(mixc17_52130, undefined, t105816, uint32_t(3)); })}; call(css12_52129, undefined, t105815, uint32_t(1)); })}; invoke(t105813, NM(45), SITE(70097), t105814, uint32_t(2)); }); });
(void)({ const Value t105817 = c2_52123; invoke(t105817, NM(179), SITE(70098), nullptr, uint32_t(0)); });
(void)({ const Value t105818 = c2_52123; ({ const Value t105819[] = {element(element(top3_52137, 0.0), 0.0), y12_52140}; invoke(t105818, NM(186), SITE(70099), t105819, uint32_t(2)); }); });
for (Walk t105820(top3_52137); t105820.next();) { const Value t105821 = listOf(t105820.now()); Value x_52204 = element(t105821, 0.0); Value y_52205 = element(t105821, 1.0);
(void)({ const Value t105822 = c2_52123; ({ const Value t105823[] = {x_52204, y_52205}; invoke(t105822, NM(185), SITE(70100), t105823, uint32_t(2)); }); });
}
(void)({ const Value t105824 = c2_52123; ({ const Value t105825[] = {element(({ const Value t105826 = top3_52137; ({ const Value t105827[] = {Value((-1.0))}; invoke(t105826, NM(54), SITE(70101), t105827, uint32_t(1)); }); }), 0.0), y12_52140}; invoke(t105824, NM(185), SITE(70102), t105825, uint32_t(2)); }); });
(void)({ const Value t105828 = c2_52123; invoke(t105828, NM(184), SITE(70103), nullptr, uint32_t(0)); });
(void)({ const Value t105829 = g_52142; set(c2_52123, NM(27), t105829, SITE(70104)); t105829; });
(void)({ const Value t105830 = c2_52123; invoke(t105830, NM(181), SITE(70105), nullptr, uint32_t(0)); });
(void)f191(K_52113, MISSING);
(void)({ const Value t105831 = c2_52123; invoke(t105831, NM(179), SITE(70106), nullptr, uint32_t(0)); });
(void)({ const Value t105832 = top3_52137; ({ const Value t105833[] = {Value(function(w7647, "", 2, {c2_52123}, 2))}; invoke(t105832, NM(21), SITE(70107), t105833, uint32_t(1)); }); });
(void)({ const Value t105836 = ({ const Value t105834[] = {({ const Value t105835[] = {get(K_52113, NM(49), SITE(70108)), slope2_52143, Value(0.3)}; call(mixc17_52130, undefined, t105835, uint32_t(3)); }), Value(0.6)}; call(css12_52129, undefined, t105834, uint32_t(2)); }); set(c2_52123, NM(178), t105836, SITE(70109)); t105836; });
(void)({ const double t105837 = 0.9; set(c2_52123, NM(182), Value(t105837), SITE(70110)); t105837; });
(void)({ const Value t105838 = c2_52123; invoke(t105838, NM(183), SITE(70111), nullptr, uint32_t(0)); });
(void)({ const Value t105839 = c2_52123; invoke(t105839, NM(35), SITE(70112), nullptr, uint32_t(0)); });
(void)({ const Value t105840 = c2_52123; invoke(t105840, NM(179), SITE(70113), nullptr, uint32_t(0)); });
(void)({ const Value t105841 = c2_52123; ({ const Value t105842[] = {element(element(top3_52137, 0.0), 0.0), y12_52140}; invoke(t105841, NM(186), SITE(70114), t105842, uint32_t(2)); }); });
for (Walk t105843(top3_52137); t105843.next();) { const Value t105844 = listOf(t105843.now()); Value x_52209 = element(t105844, 0.0); Value y_52210 = element(t105844, 1.0);
(void)({ const Value t105845 = c2_52123; ({ const Value t105846[] = {x_52209, y_52210}; invoke(t105845, NM(185), SITE(70115), t105846, uint32_t(2)); }); });
}
(void)({ const Value t105847 = c2_52123; ({ const Value t105848[] = {element(({ const Value t105849 = top3_52137; ({ const Value t105850[] = {Value((-1.0))}; invoke(t105849, NM(54), SITE(70116), t105850, uint32_t(1)); }); }), 0.0), y12_52140}; invoke(t105847, NM(185), SITE(70117), t105848, uint32_t(2)); }); });
(void)({ const Value t105851 = c2_52123; invoke(t105851, NM(316), SITE(70118), nullptr, uint32_t(0)); });
(void)({ const Value t105852[] = {K_52113, made(SHAPE(465), {get(R4_52122, NM(448), SITE(70119)), Value(80.0), Value(Jmax(120.0, num(({ const Value t105853 = global(NM(14), SITE(70120)); ({ Arr* t105854 = array(1); spread(t105854, ({ const Value t105855 = top3_52137; ({ const Value t105856[] = {Value(function(w7648, "", 1, {world_52125}, 2))}; invoke(t105855, NM(16), SITE(70121), t105856, uint32_t(1)); }); })); const Value t105854r = invoke(t105853, NM(250), SITE(70122), t105854->a, uint32_t(t105854->n)); keep(t105854); t105854r; }); })))), Value(91.0), body3_52145})}; call(G.waves_6384, undefined, t105852, uint32_t(2)); });
(void)({ const Value t105857 = c2_52123; invoke(t105857, NM(40), SITE(70123), nullptr, uint32_t(0)); });
return undefined;
}
// heartOf 13200
Value w7680(const Call& c) { Globals& G = *now_; (void)c;     Value world_52375 = c[0]; Value lookAt3_52376 = c[1]; Value X_52377 = c[2]; 
double j_52378 = std::floor((num(X_52377) / G.J_573)); Value id_52379 = add(add(get(world_52375, NM(136), SITE(70379)), TX(129)), Value(j_52378));
Value m3_52380 = ({ const Value t106348 = G.hearts_572; ({ const Value t106349[] = {id_52379}; invoke(t106348, NM(196), SITE(70380), t106349, uint32_t(1)); }); });
if (!truthy(m3_52380)) {
{
(void)(m3_52380 = construct(global(NM(422), SITE(70381)), nullptr, uint32_t(0)));
Value used_52381 = Value(array());
{ Value x_52382 = Value(((j_52378 * G.J_573) + 1.0)); double n3_52383 = 0.0;
for (; (({ Value t106351 = x_52382; less(t106351, Value(((j_52378 + 1.0) * G.J_573)), 0); }) && (n3_52383 < 60.0)); (n3_52383 = (n3_52383 + 1.0))) {
{
Value c2_52384 = ({ const Value t106352 = world_52375; ({ const Value t106353[] = {x_52382}; invoke(t106352, NM(117), SITE(70382), t106353, uint32_t(1)); }); }); double mid5_52385 = (num(({ Value t106354 = get(c2_52384, NM(128), SITE(70383)); add(t106354, get(c2_52384, NM(76), SITE(70384))); })) / 2.0); Value look7_52386 = ({ const Value t106355[] = {Value(mid5_52385)}; call(lookAt3_52376, undefined, t106355, uint32_t(1)); });
if (truthy(({ const Value t106356 = look7_52386; !truthy(t106356) ? t106356 : element(G.HEARTS_571, look7_52386); }))) {
{
Value l_52387 = element(G.HEARTS_571, look7_52386); double at15_52388 = double(i32(({ Value t106358 = ({ const Value t106357[] = {get(world_52375, NM(136), SITE(70385)), Value(1830.0), Value(j_52378), Value(n3_52383)}; call(G.hash_259, undefined, t106357, uint32_t(4)); }); (num(t106358) * num(lengthOf(l_52387, SITE(70386)))); })) | i32(0.0)); Value turn6_52389 = ({ const Value t106359 = l_52387; ({ const Value t106360[] = {Value(function(w7681, "", 2, {l_52387, Value(at15_52388)}, 2))}; invoke(t106359, NM(16), SITE(70387), t106360, uint32_t(1)); }); }); Value k_52391 = ({ const Value t106361 = turn6_52389; ({ const Value t106362[] = {Value(function(w7683, "", 2, {used_52381}, 2))}; invoke(t106361, NM(469), SITE(70388), t106362, uint32_t(1)); }); });
(void)({ const Value t106363 = used_52381; ({ const Value t106364[] = {k_52391}; invoke(t106363, NM(2), SITE(70389), t106364, uint32_t(1)); }); });
(void)({ const Value t106365 = m3_52380; ({ const Value t106366[] = {get(c2_52384, NM(128), SITE(70390)), k_52391}; invoke(t106365, NM(199), SITE(70391), t106366, uint32_t(2)); }); });
}
}
(void)(x_52382 = add(get(c2_52384, NM(76), SITE(70392)), Value(1.0)));
}
} }
if (less(get(G.hearts_572, NM(197), SITE(70393)), Value(20.0), 1)) {
(void)({ const Value t106367 = G.hearts_572; invoke(t106367, NM(198), SITE(70394), nullptr, uint32_t(0)); });
}
(void)({ const Value t106368 = G.hearts_572; ({ const Value t106369[] = {id_52379, m3_52380}; invoke(t106368, NM(199), SITE(70395), t106369, uint32_t(2)); }); });
}
}
return ({ const Value t106374 = ({ const Value t106370 = m3_52380; ({ const Value t106371[] = {get(({ const Value t106372 = world_52375; ({ const Value t106373[] = {X_52377}; invoke(t106372, NM(117), SITE(70396), t106373, uint32_t(1)); }); }), NM(128), SITE(70397))}; invoke(t106370, NM(196), SITE(70398), t106371, uint32_t(1)); }); }); truthy(t106374) ? t106374 : TX(4898); });
}
// hospice 14833
Value w7868(const Call& c) { Globals& G = *now_; (void)c;     Value K_53239 = c[0]; Value i_53240 = c[1]; Value T5_53241 = c[2]; 
const Value t108591 = K_53239; needObject(t108591); Value c2_53242 = get(t108591, NM(159), SITE(71840)); Value css12_53243 = get(t108591, NM(262), SITE(71841)); Value L3_53244 = get(t108591, NM(191), SITE(71842)); const Value t108592 = T5_53241; needObject(t108592); Value m3_53245 = get(t108592, NM(264), SITE(71843)); Value X_53246 = get(t108592, NM(113), SITE(71844)); Value y_53247 = get(t108592, NM(8), SITE(71845)); Value mat5_53248 = ({ const Value t108593[] = {K_53239}; call(G.near2_681, undefined, t108593, uint32_t(1)); }); double nw_53249 = (6.0 + Jmod(num(get(i_53240, NM(136), SITE(71846))), 4.0)); double nf_53250 = (2.0 + Jmod(double(i32(num(get(i_53240, NM(136), SITE(71847)))) >> (u32(2.0) & 31)), 3.0)); double w_53251 = (1.0 + (nw_53249 * 2.9)); double H0_53252 = (0.4 + (nf_53250 * 2.6)); double form2_53253 = Jmod(double(i32(num(get(i_53240, NM(136), SITE(71848)))) >> (u32(4.0) & 31)), 3.0); Value side7_53254 = element(listed({listed({Value(124.0), Value(88.0), Value(60.0)}), listed({Value(150.0), Value(142.0), Value(130.0)}), listed({Value(104.0), Value(74.0), Value(54.0)})}), form2_53253); Value shut3_53255 = ({ Value t108594 = listed({listed({Value(148.0), Value(54.0), Value(46.0)}), listed({Value(64.0), Value(98.0), Value(76.0)}), listed({Value(58.0), Value(84.0), Value(118.0)}), listed({Value(120.0), Value(80.0), Value(52.0)})}); element(t108594, Jmod(double(i32(num(get(i_53240, NM(136), SITE(71849)))) >> (u32(3.0) & 31)), 4.0)); });
(void)({ const Value t108595 = get(K_53239, NM(268), SITE(71850)); set(c2_53242, NM(178), t108595, SITE(71851)); t108595; });
(void)({ const double t108596 = 1.0; set(c2_53242, NM(182), Value(t108596), SITE(71852)); t108596; });

(void)({ Value t108599 = ((form2_53253 == 1.0) ? listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(H0_53252)}), listed({Value((w_53251 / 2.0)), Value((H0_53252 + (w_53251 * 0.2)))}), listed({Value(w_53251), Value(H0_53252)}), listed({Value(w_53251), Value(0.0)})}) : listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(H0_53252)}), listed({Value(w_53251), Value(H0_53252)}), listed({Value(w_53251), Value(0.0)})})); f7869(t108599, ({ const Value t108597[] = {({ Value t108598 = G.PLASTER2_678; element(t108598, Jmod(num(get(i_53240, NM(136), SITE(71853))), 4.0)); })}; call(mat5_53248, undefined, t108597, uint32_t(1)); }), c2_53242, X_53246, m3_53245, y_53247); });
(void)({ Value t108602 = ((form2_53253 == 1.0) ? listed({listed({Value((-1.0)), Value((H0_53252 - 0.6))}), listed({Value((w_53251 / 2.0)), Value(((H0_53252 + (w_53251 * 0.2)) + 0.5))}), listed({Value((w_53251 + 1.0)), Value((H0_53252 - 0.6))}), listed({Value((w_53251 / 2.0)), Value(((H0_53252 + (w_53251 * 0.2)) - 0.5))})}) : ((form2_53253 == 2.0) ? listed({listed({Value((-0.5)), Value((H0_53252 - 0.2))}), listed({Value(0.6), Value((H0_53252 + 2.6))}), listed({Value(2.4), Value((H0_53252 + 4.0))}), listed({Value((w_53251 - 2.4)), Value((H0_53252 + 4.0))}), listed({Value((w_53251 - 0.6)), Value((H0_53252 + 2.6))}), listed({Value((w_53251 + 0.5)), Value((H0_53252 - 0.2))})}) : listed({listed({Value((-0.8)), Value((H0_53252 - 0.2))}), listed({Value(1.6), Value((H0_53252 + 3.4))}), listed({Value((w_53251 - 1.6)), Value((H0_53252 + 3.4))}), listed({Value((w_53251 + 0.8)), Value((H0_53252 - 0.2))})}))); f7869(t108602, (less(get(K_53239, NM(357), SITE(71854)), Value(0.3), 1) ? ({ const Value t108600[] = {listed({Value(222.0), Value(229.0), Value(236.0)})}; call(mat5_53248, undefined, t108600, uint32_t(1)); }) : ({ const Value t108601[] = {listed({Value(98.0), Value(90.0), Value(88.0)})}; call(mat5_53248, undefined, t108601, uint32_t(1)); })), c2_53242, X_53246, m3_53245, y_53247); });
(void)({ Value t108604 = listed({listed({Value(w_53251), Value(0.0)}), listed({Value(w_53251), Value(3.2)}), listed({Value((w_53251 + 7.0)), Value(3.2)}), listed({Value((w_53251 + 7.0)), Value(0.0)})}); f7869(t108604, ({ const Value t108603[] = {side7_53254}; call(mat5_53248, undefined, t108603, uint32_t(1)); }), c2_53242, X_53246, m3_53245, y_53247); });
{ double f3_53262 = 0.0;
for (; (f3_53262 < nf_53250); (f3_53262 = (f3_53262 + 1.0))) {
{ double e_53263 = 0.0;
for (; (e_53263 < nw_53249); (e_53263 = (e_53263 + 1.0))) {
{
(void)({ const Value t108617 = ({ const Value t108607[] = {({ const Value t108608[] = {K_53239, listed({Value(62.0), Value(74.0), Value(84.0)}), Value((0.9 * num(({ const Value t108609 = L3_53244; ({ const Value t108610[] = {({ const Value t108611 = T5_53241; ({ const Value t108612[] = {Value(4.0), Value(({ double t108613 = (e_53263 * 3.0); (t108613 + f3_53262); }))}; invoke(t108611, NM(157), SITE(71855), t108612, uint32_t(2)); }); }), ({ const Value t108614 = T5_53241; ({ const Value t108615[] = {Value(14.0), Value(({ double t108616 = (e_53263 * 3.0); (t108616 + f3_53262); }))}; invoke(t108614, NM(157), SITE(71856), t108615, uint32_t(2)); }); })}; invoke(t108609, NM(298), SITE(71857), t108610, uint32_t(2)); }); }))))}; call(G.lamp_683, undefined, t108608, uint32_t(3)); })}; call(css12_53243, undefined, t108607, uint32_t(1)); }); set(c2_53242, NM(27), t108617, SITE(71858)); t108617; });
(void)({ const Value t108618 = c2_53242; ({ const Value t108619[] = {add(X_53246, Value(((1.2 + (e_53263 * 2.9)) * num(m3_53245)))), Value((num(y_53247) - ((2.2 + (f3_53262 * 2.6)) * num(m3_53245)))), Value((1.0 * num(m3_53245))), Value((1.3 * num(m3_53245)))}; invoke(t108618, NM(46), SITE(71859), t108619, uint32_t(4)); }); });
(void)({ const Value t108621 = ({ const Value t108620[] = {shut3_53255}; call(mat5_53248, undefined, t108620, uint32_t(1)); }); set(c2_53242, NM(27), t108621, SITE(71860)); t108621; });
(void)({ const Value t108622 = c2_53242; ({ const Value t108623[] = {add(X_53246, Value(((0.75 + (e_53263 * 2.9)) * num(m3_53245)))), Value((num(y_53247) - ((2.2 + (f3_53262 * 2.6)) * num(m3_53245)))), Value((0.38 * num(m3_53245))), Value((1.3 * num(m3_53245)))}; invoke(t108622, NM(46), SITE(71861), t108623, uint32_t(4)); }); });
(void)({ const Value t108624 = c2_53242; ({ const Value t108625[] = {add(X_53246, Value(((2.27 + (e_53263 * 2.9)) * num(m3_53245)))), Value((num(y_53247) - ((2.2 + (f3_53262 * 2.6)) * num(m3_53245)))), Value((0.38 * num(m3_53245))), Value((1.3 * num(m3_53245)))}; invoke(t108624, NM(46), SITE(71862), t108625, uint32_t(4)); }); });
}
} }
} }
(void)({ const Value t108628 = ({ const Value t108626 = K_53239; ({ const Value t108627[] = {Value(Jmin(15.0, (1.9 * num(m3_53245)))), Value(700.0)}; invoke(t108626, NM(311), SITE(71863), t108627, uint32_t(2)); }); }); set(c2_53242, NM(26), t108628, SITE(71864)); t108628; });
(void)({ const Value t108631 = (less(get(K_53239, NM(357), SITE(71865)), Value(0.3), 1) ? ({ const Value t108629[] = {listed({Value(92.0), Value(62.0), Value(48.0)})}; call(mat5_53248, undefined, t108629, uint32_t(1)); }) : ({ const Value t108630[] = {((form2_53253 == 1.0) ? listed({Value(86.0), Value(62.0), Value(48.0)}) : listed({Value(232.0), Value(224.0), Value(206.0)}))}; call(mat5_53248, undefined, t108630, uint32_t(1)); })); set(c2_53242, NM(27), t108631, SITE(71866)); t108631; });
(void)({ const Value t108632 = TX(11); set(c2_53242, NM(31), t108632, SITE(71867)); t108632; });
(void)({ const Value t108633 = c2_53242; ({ const Value t108634[] = {({ Value t108635 = listed({TX(6645), TX(6646), TX(6647), TX(6648), TX(6649)}); element(t108635, Jmod(num(get(i_53240, NM(136), SITE(71868))), 5.0)); }), add(X_53246, Value(((w_53251 / 2.0) * num(m3_53245)))), Value((num(y_53247) - (((form2_53253 == 1.0) ? (H0_53252 - 0.1) : (H0_53252 + 0.8)) * num(m3_53245))))}; invoke(t108633, NM(33), SITE(71869), t108634, uint32_t(3)); }); });
(void)({ const Value t108636 = TX(13); set(c2_53242, NM(31), t108636, SITE(71870)); t108636; });
(void)({ const Value t108638 = ({ const Value t108637[] = {G.WARM7_676, Value((0.25 + (0.6 * num(get(L3_53244, NM(223), SITE(71871))))))}; call(css12_53243, undefined, t108637, uint32_t(2)); }); set(c2_53242, NM(27), t108638, SITE(71872)); t108638; });
(void)({ const Value t108639 = c2_53242; ({ const Value t108640[] = {add(X_53246, Value(((w_53251 + 1.0) * num(m3_53245)))), Value((num(y_53247) - (2.5 * num(m3_53245)))), Value((5.0 * num(m3_53245))), Value((1.5 * num(m3_53245)))}; invoke(t108639, NM(46), SITE(71873), t108640, uint32_t(4)); }); });
(void)({ double t108641 = (num(X_53246) - (3.0 * num(m3_53245))); f249(K_53239, Value(t108641), y_53247, m3_53245, 8.0, get(i_53240, NM(136), SITE(71874))); });
(void)({ double t108642 = (num(X_53246) - (5.5 * num(m3_53245))); f249(K_53239, Value(t108642), y_53247, m3_53245, 8.0, add(get(i_53240, NM(136), SITE(71875)), Value(1.0))); });
if (less(get(K_53239, NM(357), SITE(71876)), Value(0.6), 0)) {
{
Value P15_53264 = get(get(get(get(K_53239, NM(149), SITE(71877)), NM(79), SITE(71878)), NM(627), SITE(71879)), NM(296), SITE(71880)); Value H6_53265 = Value(function(w7871, "H6", 1, {K_53239, i_53240}, 2));
{ double e_53267 = 0.0;
for (; (e_53267 < 5.0); (e_53267 = (e_53267 + 1.0))) {
{
Value k_53268 = ({ Value t108645 = listed({TX(1391), TX(1390), TX(2140), TX(2141), TX(2057)}); element(t108645, Jmod(num(({ double t108644 = e_53267; add(Value(t108644), get(i_53240, NM(136), SITE(71881))); })), 5.0)); });
if (!equal(k_53268, TX(2057))) {
(void)({ const Value t108646 = K_53239; ({ const Value t108647[] = {made(SHAPE(461), {k_53268, ({ Value t108648 = add(get(i_53240, NM(78), SITE(71882)), Value(11.0)); add(t108648, Value((e_53267 * 5.6))); }), Value((truthy(double(i32(e_53267) & i32(1.0))) ? 1.0 : (-1.0))), Value(0.0), Value(4.0), element(P15_53264, ({ Value t108650 = ({ double t108649 = (e_53267 * 5.0); add(Value(t108649), get(i_53240, NM(136), SITE(71883))); }); Jmod(num(t108650), num(lengthOf(P15_53264, SITE(71884)))); })), Value(0.0), Value(1.0), Value(true)}), Value((num(get(i_53240, NM(138), SITE(71885))) - 3.0)), H6_53265}; invoke(t108646, NM(1510), SITE(71886), t108647, uint32_t(3)); }); });
}
}
} }
}
}
{ double e_53269 = 0.0;
for (; (e_53269 < 6.0); (e_53269 = (e_53269 + 1.0))) {
if (({ Value t108654 = get(L3_53244, NM(377), SITE(71887)); less(t108654, Value(((-1.0) - (5.0 * num(({ const Value t108652 = T5_53241; ({ const Value t108653[] = {Value(8.0), Value(e_53269)}; invoke(t108652, NM(157), SITE(71888), t108653, uint32_t(2)); }); }))))), 1); })) {
{
Value a2_53270 = ({ const Value t108655[] = {K_53239, Value(0.0), Value(5.0), Value(0.5), Value((num(({ const Value t108656 = T5_53241; ({ const Value t108657[] = {Value(9.0), Value(e_53269)}; invoke(t108656, NM(157), SITE(71889), t108657, uint32_t(2)); }); })) * 2.0))}; call(G.loop_684, undefined, t108655, uint32_t(5)); });
(void)({ const Value t108658 = K_53239; ({ const Value t108659[] = {({ Value t108661 = ({ Value t108660 = add(get(i_53240, NM(78), SITE(71890)), Value(2.0)); add(t108660, Value((e_53269 * 5.0))); }); add(t108661, (truthy(double(i32(e_53269) & i32(1.0))) ? get(a2_53270, NM(7), SITE(71891)) : Value(0.0))); }), Value((num(get(i_53240, NM(138), SITE(71892))) - 4.2)), ({ Obj* t108662 = object(6); copyInto(t108662, ({ const Value t108663 = K_53239; ({ const Value t108664[] = {({ Value t108665 = get(i_53240, NM(136), SITE(71893)); add(t108665, Value(e_53269)); })}; invoke(t108663, NM(378), SITE(71894), t108664, uint32_t(1)); }); })); t108662->put(NM(144), get(a2_53270, NM(144), SITE(71895))); t108662->put(NM(141), (truthy(double(i32(e_53269) & i32(1.0))) ? Value(((num(get(a2_53270, NM(110), SITE(71896))) / 0.72) * M_PI)) : ({ 0.0; undefined; }))); t108662->put(NM(143), (truthy(double(i32(e_53269) & i32(1.0))) ? ({ 0.0; undefined; }) : (equal(({ Value t108666 = listed({TX(717), TX(718), TX(68)}); element(t108666, Jmod(e_53269, 3.0)); }), TX(68)) ? TX(68) : TX(70)))); t108662->put(NM(58), ({ Value t108667 = listed({TX(717), ({ 0.0; undefined; }), TX(718)}); element(t108667, Jmod(e_53269, 3.0)); })); t108662->put(NM(103), Value(Jmod(e_53269, 3.0))); Value{t108662}; })}; invoke(t108658, NM(156), SITE(71897), t108659, uint32_t(3)); }); });
}
}
} }
return undefined;
}
// land_ 15283
Value w7916(const Call& c) { (void)c;     Value K_53547 = c[0]; Value z_53548 = c[1]; Value q2_53549 = c[2]; Value t109390 = c[3]; if (t109390.undef()) t109390 = Value(1.0); Value a2_53550 = t109390; 
return ({ const Value t109391 = K_53547; ({ const Value t109392[] = {({ const Value t109393 = K_53547; ({ const Value t109394[] = {z_53548, ({ const Value t109395 = K_53547; ({ const Value t109396[] = {({ const Value t109397 = get(K_53547, NM(191), SITE(72391)); ({ const Value t109398[] = {q2_53549}; invoke(t109397, NM(296), SITE(72392), t109398, uint32_t(1)); }); }), a2_53550}; invoke(t109395, NM(309), SITE(72393), t109396, uint32_t(2)); }); })}; invoke(t109393, NM(312), SITE(72394), t109394, uint32_t(2)); }); })}; invoke(t109391, NM(262), SITE(72395), t109392, uint32_t(1)); }); });
}
// function 17541
Value w8038(const Call& c) { Globals& G = *now_; (void)c;     Value K_54583 = c[0]; Value i_54584 = c[1]; Value T5_54585 = c[2]; 
if (less(({ const Value t112762 = get(K_54583, NM(79), SITE(74663)); ({ const Value t112763[] = {get(i_54584, NM(78), SITE(74664)), get(i_54584, NM(138), SITE(74665))}; invoke(t112762, NM(54), SITE(74666), t112763, uint32_t(2)); }); }), Value(20.0), 0)) {
return undefined;
}
Value P15_54586 = f139(K_54583, T5_54585, made(SHAPE(850), {({ const Value t112764 = K_54583; ({ const Value t112765[] = {Value(0.8), get(T5_54585, NM(264), SITE(74667))}; invoke(t112764, NM(34), SITE(74668), t112765, uint32_t(2)); }); })})); Value w_54587 = listed({Value(150.0), Value(74.0), Value(58.0)}); Value on13_54588 = ({ const Value t112766 = get(K_54583, NM(191), SITE(74669)); ({ const Value t112767[] = {Value(0.5), Value(0.0), Value((-3.0)), Value(1.4)}; invoke(t112766, NM(131), SITE(74670), t112767, uint32_t(4)); }); });
(void)({ const Value t112768 = P15_54586; ({ const Value t112769[] = {Value((-13.0)), Value((-1.0)), Value(8.0), Value(15.0), listed({Value(206.0), Value(188.0), Value(160.0)})}; invoke(t112768, NM(112), SITE(74671), t112769, uint32_t(5)); }); });
(void)({ const Value t112770 = P15_54586; ({ const Value t112771[] = {Value((-14.0)), Value(14.0), Value(10.0), Value(1.2), listed({Value(120.0), Value(124.0), Value(124.0)})}; invoke(t112770, NM(112), SITE(74672), t112771, uint32_t(5)); }); });
(void)({ const Value t112772 = P15_54586; ({ const Value t112773[] = {Value((-11.0)), Value(15.0), Value(4.0), Value(3.4), listed({Value(70.0), Value(84.0), Value(90.0)})}; invoke(t112772, NM(112), SITE(74673), t112773, uint32_t(5)); }); });
(void)({ const Value t112774 = P15_54586; ({ const Value t112775[] = {Value(4.0), Value((-1.0)), Value(7.4), Value(28.0), w_54587, Value(5.4)}; invoke(t112774, NM(284), SITE(74674), t112775, uint32_t(6)); }); });
(void)({ const Value t112776 = P15_54586; ({ const Value t112777[] = {Value(4.0), Value(26.6), Value(7.4), Value(1.0), listed({Value(214.0), Value(210.0), Value(198.0)})}; invoke(t112776, NM(112), SITE(74675), t112777, uint32_t(5)); }); });
(void)({ const Value t112778 = P15_54586; ({ const Value t112779[] = {Value(5.6), Value(27.6), Value(4.2), Value(3.6), ({ const Value t112780 = K_54583; ({ const Value t112781[] = {({ const Value t112782 = K_54583; ({ const Value t112783[] = {({ const Value t112784 = get(K_54583, NM(191), SITE(74676)); ({ const Value t112785[] = {listed({Value(90.0), Value(110.0), Value(116.0)})}; invoke(t112784, NM(296), SITE(74677), t112785, uint32_t(1)); }); }), G.WARM4_459, on13_54588}; invoke(t112782, NM(263), SITE(74678), t112783, uint32_t(3)); }); })}; invoke(t112780, NM(262), SITE(74679), t112781, uint32_t(1)); }); })}; invoke(t112778, NM(112), SITE(74680), t112779, uint32_t(5)); }); });
(void)({ const Value t112786 = P15_54586; ({ const Value t112787[] = {listed({listed({Value(5.0), Value(31.2)}), listed({Value(7.7), Value(34.0)}), listed({Value(10.4), Value(31.2)})}), listed({Value(80.0), Value(90.0), Value(92.0)})}; invoke(t112786, NM(274), SITE(74681), t112787, uint32_t(2)); }); });
(void)({ const Value t112788 = P15_54586; ({ const Value t112789[] = {Value(14.0), Value((-1.0)), Value(14.0), Value(5.0), Value(4.0), listed({Value(222.0), Value(218.0), Value(206.0)}), G.TILE_463, Value(1.0)}; invoke(t112788, NM(95), SITE(74682), t112789, uint32_t(8)); }); });
(void)({ const Value t112790 = P15_54586; ({ const Value t112791[] = {Value(16.0), Value(1.0), Value(4.0), Value(1.0), Value(3.0), Value(0.0), Value(1.2), Value(1.6), get(i_54584, NM(136), SITE(74683))}; invoke(t112790, NM(283), SITE(74684), t112791, uint32_t(9)); }); });
if (less(on13_54588, Value(0.02), 1)) {
{
Value a2_54589 = ({ double t112793 = (({ Value t112792 = get(K_54583, NM(153), SITE(74685)); (num(t112792) * G.TAU7_457); }) / 12.0); add(Value(t112793), get(i_54584, NM(136), SITE(74686))); });
for (Walk t112794(listed({Value(0.0), Value(M_PI)})); t112794.next();) { Value q2_54590 = t112794.now();
{
double u_54591 = std::cos(num(add(a2_54589, q2_54590))); double len2_54592 = ((150.0 * std::fabs(u_54591)) + 6.0); Value x_54593 = ({ const Value t112795 = P15_54586; ({ const Value t112796[] = {Value(7.7)}; invoke(t112795, NM(113), SITE(74687), t112796, uint32_t(1)); }); }); Value y_54594 = ({ const Value t112797 = P15_54586; ({ const Value t112798[] = {Value(29.4)}; invoke(t112797, NM(270), SITE(74688), t112798, uint32_t(1)); }); }); Value g_54595 = ({ const Value t112799 = get(K_54583, NM(159), SITE(74689)); ({ const Value t112800[] = {x_54593, Value(0.0), add(x_54593, Value((Jsign(u_54591) * len2_54592))), Value(0.0)}; invoke(t112799, NM(294), SITE(74690), t112800, uint32_t(4)); }); });
(void)({ const Value t112801 = g_54595; ({ const Value t112802[] = {Value(0.0), ({ const Value t112803 = K_54583; ({ const Value t112804[] = {listed({Value(255.0), Value(240.0), Value(200.0)}), Value((0.5 * num(on13_54588)))}; invoke(t112803, NM(262), SITE(74691), t112804, uint32_t(2)); }); })}; invoke(t112801, NM(45), SITE(74692), t112802, uint32_t(2)); }); });
(void)({ const Value t112805 = g_54595; ({ const Value t112806[] = {Value(1.0), ({ const Value t112807 = K_54583; ({ const Value t112808[] = {listed({Value(255.0), Value(240.0), Value(200.0)}), Value(0.0)}; invoke(t112807, NM(262), SITE(74693), t112808, uint32_t(2)); }); })}; invoke(t112805, NM(45), SITE(74694), t112806, uint32_t(2)); }); });
(void)({ const Value t112809 = g_54595; set(get(K_54583, NM(159), SITE(74695)), NM(27), t112809, SITE(74696)); t112809; });
(void)({ const Value t112810 = get(K_54583, NM(159), SITE(74697)); invoke(t112810, NM(179), SITE(74698), nullptr, uint32_t(0)); });
(void)({ const Value t112811 = get(K_54583, NM(159), SITE(74699)); ({ const Value t112812[] = {x_54593, y_54594}; invoke(t112811, NM(186), SITE(74700), t112812, uint32_t(2)); }); });
(void)({ const Value t112813 = get(K_54583, NM(159), SITE(74701)); ({ const Value t112814[] = {add(x_54593, Value((Jsign(u_54591) * len2_54592))), Value((num(y_54594) - 5.0))}; invoke(t112813, NM(185), SITE(74702), t112814, uint32_t(2)); }); });
(void)({ const Value t112815 = get(K_54583, NM(159), SITE(74703)); ({ const Value t112816[] = {add(x_54593, Value((Jsign(u_54591) * len2_54592))), add(y_54594, Value(5.0))}; invoke(t112815, NM(185), SITE(74704), t112816, uint32_t(2)); }); });
(void)({ const Value t112817 = get(K_54583, NM(159), SITE(74705)); invoke(t112817, NM(181), SITE(74706), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t112818 = P15_54586; ({ const Value t112819[] = {Value(7.7), Value(29.4), Value(9.0), listed({Value(255.0), Value(240.0), Value(200.0)}), Value(0.7), Value(0.5)}; invoke(t112818, NM(288), SITE(74707), t112819, uint32_t(6)); }); });
}
}
return undefined;
}
// port 17749
Value w8055(const Call& c) { Globals& G = *now_; (void)c;     Value sd_54704 = c[0]; Value X_54705 = c[1]; 
return Value((335.0 + (50.0 * num(({ const Value t113222[] = {sd_54704, Value(1421.0), Value((num(X_54705) / 2200.0))}; call(G.noise_260, undefined, t113222, uint32_t(3)); })))));
}
// function 17811
Value w8069(const Call& c) { (void)c;     Value __54786 = c[0]; Value s2_54787 = c[1]; 
return ({ const Value t113314 = global(NM(174), SITE(74942)); ({ const Value t113315[] = {made(SHAPE(12), {Value(30.0)}), Value(function(w8070, "", 2, {s2_54787}, 2))}; invoke(t113314, NM(130), SITE(74943), t113315, uint32_t(2)); }); });
}
// pigeons 19184
Value w8179(const Call& c) { Globals& G = *now_; (void)c;     Value K_55279 = c[0]; Value q2_55280 = c[1]; Value T5_55281 = c[2]; 
Value P15_55282 = f139(K_55279, T5_55281, undefined);
(void)({ const Value t114312 = P15_55282; ({ const Value t114313[] = {Value((-2.0)), Value(0.0), Value(4.0), Value(2.6), Value(1.0), listed({Value(150.0), Value(116.0), Value(84.0)}), listed({Value(104.0), Value(100.0), Value(96.0)}), Value(0.35)}; invoke(t114312, NM(282), SITE(75619), t114313, uint32_t(8)); }); });
(void)({ const Value t114314 = P15_55282; ({ const Value t114315[] = {Value((-1.6)), Value(1.5), Value(4.0), Value(1.0), Value(0.9), Value(0.0), Value(0.6), Value(0.6), get(q2_55280, NM(140), SITE(75620))}; invoke(t114314, NM(283), SITE(75621), t114315, uint32_t(9)); }); });
if (!truthy(({ const Value t114316[] = {K_55279}; call(G.out_779, undefined, t114316, uint32_t(1)); }))) {
return undefined;
}
(void)({ const Value t114317[] = {K_55279, q2_55280, Value(3.4), made(SHAPE(1346), {TX(1063), Value((-1.0)), Value(1.0), TX(6718)})}; call(G.one2_781, undefined, t114317, uint32_t(4)); });
const Value t114318 = K_55279; needObject(t114318); Value c2_55283 = get(t114318, NM(159), SITE(75622));
(void)({ const Value t114319 = c2_55283; invoke(t114319, NM(179), SITE(75623), nullptr, uint32_t(0)); });
{ double e_55284 = 0.0;
for (; (e_55284 < 14.0); (e_55284 = (e_55284 + 1.0))) {
{
double a2_55285 = ({ double t114322 = ({ double t114321 = (num(get(K_55279, NM(153), SITE(75624))) * 0.7); (t114321 + (e_55284 * 0.19)); }); (t114322 + (0.3 * std::sin((e_55284 * 3.0)))); }); double R4_55286 = (7.0 + (1.6 * std::sin((e_55284 * 2.1))));
(void)({ const Value t114323 = K_55279; ({ const Value t114324[] = {c2_55283, ({ const Value t114325 = P15_55282; ({ const Value t114326[] = {Value((std::cos(a2_55285) * R4_55286))}; invoke(t114325, NM(113), SITE(75625), t114326, uint32_t(1)); }); }), ({ const Value t114327 = P15_55282; ({ const Value t114328[] = {Value((9.0 + (2.4 * std::sin(((a2_55285 * 1.02) + (e_55284 * 0.1))))))}; invoke(t114327, NM(270), SITE(75626), t114328, uint32_t(1)); }); }), Value(Jmax(1.6, (0.34 * num(get(P15_55282, NM(264), SITE(75627)))))), Value(({ double t114329 = (num(get(K_55279, NM(153), SITE(75628))) * 35.0); (t114329 + (e_55284 * 1.7)); })), Value(1.0), Value(0.0), Value(0.0)}; invoke(t114323, NM(1518), SITE(75629), t114324, uint32_t(8)); }); });
}
} }
(void)({ const Value t114330 = get(T5_55281, NM(268), SITE(75630)); set(c2_55283, NM(178), t114330, SITE(75631)); t114330; });
(void)({ const double t114331 = 1.0; set(c2_55283, NM(182), Value(t114331), SITE(75632)); t114331; });
(void)({ const Value t114332 = c2_55283; invoke(t114332, NM(183), SITE(75633), nullptr, uint32_t(0)); });
return undefined;
}
// species 20047
Value w8250(const Call& c) { (void)c;     Value r_55731 = c[0]; 
return (less(r_55731, Value(0.6), 0) ? listed({TX(91), Value(9.0), Value(18.0)}) : (less(r_55731, Value(0.82), 0) ? listed({TX(119), Value(12.0), Value(20.0)}) : listed({TX(97), Value(1.5), Value(4.0)})));
}
// bikes 22068
Value w8349(const Call& c) { Globals& G = *now_; (void)c;     Value c2_56024 = c[0]; Value a2_56025 = c[1]; Value b_56026 = c[2]; Value y_56027 = c[3]; 
double m3_56028 = (num(add(a2_56025, b_56026)) / 2.0); double r_56029 = 0.3;
for (Walk t116021(listed({Value((m3_56028 - 0.48)), Value((m3_56028 + 0.48))})); t116021.next();) { Value x_56030 = t116021.now();
{
(void)({ const Value t116022 = c2_56024; ({ const Value t116023[] = {add(x_56030, Value(r_56029)), add(y_56027, Value(0.38))}; invoke(t116022, NM(186), SITE(76566), t116023, uint32_t(2)); }); });
(void)({ const Value t116024 = c2_56024; ({ const Value t116025[] = {x_56030, add(y_56027, Value(0.38)), Value(r_56029), Value(0.0), Value(G.TAU13_902)}; invoke(t116024, NM(195), SITE(76567), t116025, uint32_t(5)); }); });
}
}
(void)({ const Value t116026 = c2_56024; ({ const Value t116027[] = {Value((m3_56028 - 0.48)), add(y_56027, Value(0.38))}; invoke(t116026, NM(186), SITE(76568), t116027, uint32_t(2)); }); });
(void)({ const Value t116028 = c2_56024; ({ const Value t116029[] = {Value((m3_56028 - 0.15)), add(y_56027, Value(0.82))}; invoke(t116028, NM(185), SITE(76569), t116029, uint32_t(2)); }); });
(void)({ const Value t116030 = c2_56024; ({ const Value t116031[] = {Value((m3_56028 + 0.36)), add(y_56027, Value(0.86))}; invoke(t116030, NM(185), SITE(76570), t116031, uint32_t(2)); }); });
(void)({ const Value t116032 = c2_56024; ({ const Value t116033[] = {Value(m3_56028), add(y_56027, Value(0.36))}; invoke(t116032, NM(185), SITE(76571), t116033, uint32_t(2)); }); });
(void)({ const Value t116034 = c2_56024; invoke(t116034, NM(184), SITE(76572), nullptr, uint32_t(0)); });
(void)({ const Value t116035 = c2_56024; ({ const Value t116036[] = {Value((m3_56028 - 0.18)), add(y_56027, Value(0.92))}; invoke(t116035, NM(186), SITE(76573), t116036, uint32_t(2)); }); });
(void)({ const Value t116037 = c2_56024; ({ const Value t116038[] = {Value(m3_56028), add(y_56027, Value(0.36))}; invoke(t116037, NM(185), SITE(76574), t116038, uint32_t(2)); }); });
(void)({ const Value t116039 = c2_56024; ({ const Value t116040[] = {Value((m3_56028 + 0.3)), add(y_56027, Value(0.98))}; invoke(t116039, NM(186), SITE(76575), t116040, uint32_t(2)); }); });
(void)({ const Value t116041 = c2_56024; ({ const Value t116042[] = {Value((m3_56028 + 0.48)), add(y_56027, Value(0.38))}; invoke(t116041, NM(185), SITE(76576), t116042, uint32_t(2)); }); });
(void)({ const Value t116043 = c2_56024; ({ const Value t116044[] = {Value((m3_56028 - 0.28)), add(y_56027, Value(0.92))}; invoke(t116043, NM(186), SITE(76577), t116044, uint32_t(2)); }); });
(void)({ const Value t116045 = c2_56024; ({ const Value t116046[] = {Value((m3_56028 - 0.06)), add(y_56027, Value(0.92))}; invoke(t116045, NM(185), SITE(76578), t116046, uint32_t(2)); }); });
(void)({ const Value t116047 = c2_56024; ({ const Value t116048[] = {a2_56025, add(y_56027, Value(0.06))}; invoke(t116047, NM(186), SITE(76579), t116048, uint32_t(2)); }); });
(void)({ const Value t116049 = c2_56024; ({ const Value t116050[] = {add(b_56026, Value(0.1)), add(y_56027, Value(0.06))}; invoke(t116049, NM(185), SITE(76580), t116050, uint32_t(2)); }); });
return undefined;
}
// oncoming 23807
Value w8468(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_56522 = c[0]; Value v_56523 = c[1]; Value st4_56524 = c[2]; 
if (truthy(({ const Value t117376 = self; ({ const Value t117377[] = {s2_56522}; invoke(t117376, NM(1628), SITE(77981), t117377, uint32_t(1)); }); }))) {
return undefined;
}
Value T5_56525 = get(self, NM(561), SITE(77982)); Value l_56526 = get(T5_56525, NM(203), SITE(77983)); double dv3_56527 = (5.0 + (3.0 * num(({ const Value t117378 = self; invoke(t117378, NM(1305), SITE(77984), nullptr, uint32_t(0)); })))); Value P15_56528 = ({ const Value t117379 = get(T5_56525, NM(110), SITE(77985)); ({ const Value t117380[] = {add(s2_56522, Value(200.0))}; invoke(t117379, NM(54), SITE(77986), t117380, uint32_t(1)); }); }); double top3_56529 = (truthy(get(P15_56528, NM(496), SITE(77990))) ? ({ double t117381 = (num(get(P15_56528, NM(496), SITE(77987))) / 3.6); (t117381 * num(element(get(get(T5_56525, NM(561), SITE(77988)), NM(510), SITE(77989)), 0.0))); }) : 99.0); double u_56530 = Jmin((top3_56529 - dv3_56527), (num(({ const Value t117382 = T5_56525; ({ const Value t117383[] = {P15_56528}; invoke(t117382, NM(2020), SITE(77991), t117383, uint32_t(1)); }); })) * 0.8)); double tm_56531 = Jmax(3.4, ({ double t117384 = (G.FAR_994 + 25.0); (t117384 / num(add(v_56523, Value(u_56530)))); })); Value x_56532 = add(add(s2_56522, Value((tm_56531 * num(add(v_56523, Value(u_56530)))))), Value(6.0));
if ((((u_56530 < 11.0) || !truthy(({ const Value t117385 = self; ({ const Value t117386[] = {s2_56522, add(add(x_56532, Value((dv3_56527 * tm_56531))), Value(60.0)), get(P15_56528, NM(496), SITE(77992))}; invoke(t117385, NM(1578), SITE(77993), t117386, uint32_t(3)); }); }))) || !truthy(({ const Value t117387 = self; ({ const Value t117388[] = {s2_56522, add(add(x_56532, Value((dv3_56527 * tm_56531))), Value(60.0))}; invoke(t117387, NM(2811), SITE(77994), t117388, uint32_t(2)); }); })))) {
return undefined;
}
for (Walk t117389(listed({Value(60.0), Value(200.0), Value(400.0)})); t117389.next();) { Value a3_56536 = t117389.now();
{
Value p_56537 = ({ const Value t117390 = get(T5_56525, NM(110), SITE(77995)); ({ const Value t117391[] = {add(s2_56522, a3_56536)}; invoke(t117390, NM(54), SITE(77996), t117391, uint32_t(1)); }); });
if (truthy(({ const Value t117395 = ({ const Value t117394 = ({ const Value t117393 = ({ const bool t117392 = less(get(p_56537, NM(512), SITE(77997)), Value((1.0 / 380.0)), 1); t117392 ? Value(t117392) : get(p_56537, NM(481), SITE(77998)); }); truthy(t117393) ? t117393 : get(p_56537, NM(129), SITE(77999)); }); truthy(t117394) ? t117394 : Value(less(get(p_56537, NM(145), SITE(78000)), Value(1.0), 1)); }); truthy(t117395) ? t117395 : Value(less(get(p_56537, NM(1931), SITE(78001)), Value(1.0), 1)); }))) {
return undefined;
}
}
}
if (truthy(({ const Value t117402 = ({ const Value t117396 = l_56526; ({ const Value t117397[] = {Value(function(w8469, "", 1, {s2_56522, x_56532}, 2))}; invoke(t117396, NM(56), SITE(78002), t117397, uint32_t(1)); }); }); truthy(t117402) ? t117402 : ({ const Value t117400 = ({ const Value t117398 = get(T5_56525, NM(4), SITE(78003)); ({ const Value t117399[] = {s2_56522, add(x_56532, Value(60.0))}; invoke(t117398, NM(75), SITE(78004), t117399, uint32_t(2)); }); }); ({ const Value t117401[] = {Value(function(w8470, "", 1, {}, 2))}; invoke(t117400, NM(56), SITE(78005), t117401, uint32_t(1)); }); }); }))) {
return undefined;
}
Value calm2_56533 = Value(function(w8471, "calm2", 1, {Value(u_56530), Value(dv3_56527)}, 2)); Value a2_56534 = ({ const Value t117403 = T5_56525; ({ const Value t117404[] = {x_56532, Value((-1.0)), ({ const Value t117405 = get(T5_56525, NM(4), SITE(78006)); ({ const Value t117406[] = {x_56532, Value(0.0)}; invoke(t117405, NM(54), SITE(78007), t117406, uint32_t(2)); }); }), Value(0.0), get(st4_56524, NM(1429), SITE(78008)), null, calm2_56533}; invoke(t117403, NM(240), SITE(78009), t117404, uint32_t(7)); }); });
if (!truthy(a2_56534)) {
return undefined;
}
if (truthy(({ const Value t117407 = regex(TX(6809), ""); ({ const Value t117408[] = {get(a2_56534, NM(163), SITE(78010))}; invoke(t117407, NM(230), SITE(78011), t117408, uint32_t(1)); }); }))) {
{
(void)({ const Value t117409 = l_56526; ({ const Value t117410[] = {({ const Value t117411 = l_56526; ({ const Value t117412[] = {a2_56534}; invoke(t117411, NM(382), SITE(78012), t117412, uint32_t(1)); }); }), Value(1.0)}; invoke(t117409, NM(343), SITE(78013), t117410, uint32_t(2)); }); });
return undefined;
}
}
Value b_56535 = ({ const Value t117413 = T5_56525; ({ const Value t117414[] = {add(x_56532, Value((dv3_56527 * tm_56531))), Value((-1.0)), ({ const Value t117415 = get(T5_56525, NM(4), SITE(78014)); ({ const Value t117416[] = {x_56532, Value(0.0)}; invoke(t117415, NM(54), SITE(78015), t117416, uint32_t(2)); }); }), Value(0.0), get(st4_56524, NM(1429), SITE(78016)), null, calm2_56533}; invoke(t117413, NM(240), SITE(78017), t117414, uint32_t(7)); }); });
if (truthy(({ const bool t117417 = !truthy(b_56535); t117417 ? Value(t117417) : get(b_56535, NM(634), SITE(78018)); }))) {
{
for (Walk t117418(listed({a2_56534, b_56535})); t117418.next();) { Value o_56541 = t117418.now();
if (truthy(o_56541)) {
(void)({ const Value t117419 = l_56526; ({ const Value t117420[] = {({ const Value t117421 = l_56526; ({ const Value t117422[] = {o_56541}; invoke(t117421, NM(382), SITE(78019), t117422, uint32_t(1)); }); }), Value(1.0)}; invoke(t117419, NM(343), SITE(78020), t117420, uint32_t(2)); }); });
}
}
return undefined;
}
}
(void)({ const double t117423 = u_56530; set(a2_56534, NM(187), Value(t117423), SITE(78021)); t117423; });
(void)({ const double t117424 = (u_56530 + dv3_56527); set(b_56535, NM(187), Value(t117424), SITE(78022)); t117424; });
(void)({ const double t117425 = 1.0; set(b_56535, NM(548), Value(t117425), SITE(78023)); t117425; });
(void)({ const double t117426 = (1.0 - num(get(get(b_56535, NM(595), SITE(78024)), NM(264), SITE(78025)))); set(b_56535, NM(54), Value(t117426), SITE(78026)); t117426; });
(void)({ const double t117427 = 1.0; set(b_56535, NM(2808), Value(t117427), SITE(78027)); t117427; });
(void)({ const Value t117428 = made(SHAPE(1387), {a2_56534, b_56535, Value(dv3_56527), null, add(get(T5_56525, NM(153), SITE(78028)), Value(tm_56531)), Value(u_56530), Value((top3_56529 - dv3_56527))}); set(self, NM(1184), t117428, SITE(78029)); t117428; });
({ const Value t117429 = get(self, NM(1888), SITE(78030)); const Value t117431 = get(t117429, NM(122), SITE(78031)); const double t117432 = (num(t117431) + 1.0); set(t117429, NM(122), Value(t117432), SITE(78032)); t117432; });
(void)({ const Value t117435 = ({ const Value t117433 = self; ({ const Value t117434[] = {st4_56524, Value(2.2)}; invoke(t117433, NM(330), SITE(78033), t117434, uint32_t(2)); }); }); set(self, NM(1466), t117435, SITE(78034)); t117435; });
return undefined;
}
// function 24034
Value w8488(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value s2_56623 = c.fn->held_()[0]; Box* far7_56624 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value q2_56625 = c[0]; Value i_56626 = c[1]; 
if (({ double t117656 = std::fabs((num(get(q2_56625, NM(78), SITE(78284))) - num(s2_56623))); (t117656 > std::fabs((num(get(({ Value t117655 = get(self, NM(203), SITE(78285)); element(t117655, far7_56624->v); }), NM(78), SITE(78286))) - num(s2_56623)))); })) {
(void)(far7_56624->v = i_56626);
}
return undefined;
}
// constructor 24324
Value w8508(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value T5_56745 = c[0]; 
(void)({ const Value t117950 = T5_56745; set(self, NM(561), t117950, SITE(78596)); t117950; });
(void)({ const double t117951 = 1.0; set(self, NM(686), Value(t117951), SITE(78597)); t117951; });
(void)({ const double t117952 = 0.95; set(self, NM(1799), Value(t117952), SITE(78598)); t117952; });
(void)({ const double t117953 = 0.0; set(self, NM(803), Value(t117953), SITE(78599)); t117953; });
return self;
}
// waits 24885
Value w8571(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_57092 = c[0]; Value t_57093 = c[1]; 
return ({ const bool t118710 = (less(t_57093, ({ const Value t118705 = self; ({ const Value t118706[] = {o_57092}; invoke(t118705, NM(1678), SITE(79294), t118706, uint32_t(1)); }); }), 1) && less(t_57093, Value(13.0), 0)); !t118710 ? Value(t118710) : ({ const Value t118708 = o_57092; Value t118707 = get(t118708, NM(2841), SITE(79295)); if (t118707.none()) { t118707 = Value(less(({ const Value t118709 = get(self, NM(561), SITE(79297)); invoke(t118709, NM(1305), SITE(79298), nullptr, uint32_t(0)); }), Value(0.8), 0)); set(t118708, NM(2841), t118707, SITE(79296)); } t118707; }); });
}
// fits 25562
Value w8625(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_57412 = c[0]; 
for (Walk t119816(get(self, NM(203), SITE(80457))); t119816.next();) { Value q2_57413 = t119816.now();
if ((((({ Value t119817 = get(q2_57413, NM(144), SITE(80458)); equal(t119817, get(o_57412, NM(144), SITE(80459))); }) && !truthy(get(q2_57413, NM(552), SITE(80460)))) && ((std::fabs(({ Value t119818 = get(q2_57413, NM(54), SITE(80461)); (num(t119818) - num(get(o_57412, NM(54), SITE(80462)))); })) < 0.7) || (std::fabs(({ Value t119820 = ({ const Value t119819 = get(q2_57413, NM(533), SITE(80463)); !t119819.none() ? t119819 : get(q2_57413, NM(54), SITE(80464)); }); (num(t119820) - num(get(o_57412, NM(54), SITE(80465)))); })) < 0.3))) && !truthy(({ const Value t119822 = get(q2_57413, NM(168), SITE(80466)); !truthy(t119822) ? t119822 : Value(({ Value t119821 = get(q2_57413, NM(168), SITE(80467)); equal(t119821, get(o_57412, NM(168), SITE(80468))); })); })))) {
{
double d_57414 = ({ double t119824 = ({ Value t119823 = get(q2_57413, NM(78), SITE(80469)); (num(t119823) - num(get(o_57412, NM(78), SITE(80470)))); }); (t119824 * num(get(o_57412, NM(144), SITE(80471)))); }); double g_57415 = (std::fabs(d_57414) - (num(({ Value t119825 = get(q2_57413, NM(59), SITE(80472)); add(t119825, get(o_57412, NM(59), SITE(80473))); })) / 2.0)); double dv3_57416 = ((d_57414 > 0.0) ? ({ Value t119826 = get(o_57412, NM(187), SITE(80474)); (num(t119826) - num(get(q2_57413, NM(187), SITE(80475)))); }) : ({ Value t119827 = get(q2_57413, NM(187), SITE(80476)); (num(t119827) - num(get(o_57412, NM(187), SITE(80477)))); }));
if ((g_57415 < ((9.0 + (0.5 * ({ Value t119828 = get(o_57412, NM(187), SITE(80478)); Jmin(num(t119828), num(get(q2_57413, NM(187), SITE(80479)))); }))) + ((dv3_57416 > 0.0) ? ((dv3_57416 * dv3_57416) / 3.0) : 0.0)))) {
return Value(false);
}
}
}
}
return Value(true);
}
// swing 25617
Value w8627(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_57428 = c[0]; 
return Value(Jmin(0.2, (({ double t119885 = std::fabs(num(({ const Value t119884 = ({ Value t119882; t119882 = ({ const Value t119883 = get(o_57428, NM(652), SITE(80556)); if (t119883.none()) goto L119881; get(t119883, NM(646), SITE(80557)); }); L119881: t119882; }); truthy(t119884) ? t119884 : Value(0.0); }))); (t119885 * num(get(o_57428, NM(59), SITE(80558)))); }) * 0.1)));
}
// around 25708
Value w8641(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_57487 = c[0]; Value A3_57488 = c[1]; Value a2_57489 = c[2]; Value gap3_57490 = c[3]; Value m3_57491 = c[4]; Value stands5_57492 = c[5]; 
Value was_57493 = get(o_57487, NM(2871), SITE(80657));
(void)({ const double t119998 = 0.0; set(o_57487, NM(2871), Value(t119998), SITE(80658)); t119998; });
if (truthy(({ const Value t120005 = ({ const Value t120003 = ({ const Value t120001 = ({ const bool t120000 = (((((!truthy(stands5_57492) || less(get(o_57487, NM(144), SITE(80659)), Value(0.0), 0)) || less(get(o_57487, NM(187), SITE(80660)), Value(2.4), 1)) || less(gap3_57490, Value(9.0), 1)) || !((({ Value t119999 = get(o_57487, NM(533), SITE(80661)); (num(t119999) - num(get(o_57487, NM(54), SITE(80662)))); }) > 0.1) || less(get(o_57487, NM(54), SITE(80663)), Value(0.4), 1))) || !equal(get(A3_57488, NM(949), SITE(80664)), self)); t120000 ? Value(t120000) : get(o_57487, NM(1482), SITE(80665)); }); truthy(t120001) ? t120001 : get(o_57487, NM(968), SITE(80666)); }); truthy(t120003) ? t120003 : Value(({ Value t120002 = get(o_57487, NM(2534), SITE(80667)); !equal(t120002, ({ 0.0; undefined; })); })); }); truthy(t120005) ? t120005 : Value(({ Value t120004 = get(o_57487, NM(366), SITE(80668)); less(t120004, get(self, NM(153), SITE(80669)), 1); })); }))) {
return a2_57489;
}
Value miss_57495 = ({ const Value t120006 = self; ({ const Value t120007[] = {o_57487}; invoke(t120006, NM(2306), SITE(80670), t120007, uint32_t(1)); }); }); Value to_57496 = (truthy(m3_57491) ? get(o_57487, NM(533), SITE(80671)) : Value(1.0)); bool room8_57497 = ({ Value t120008 = get(A3_57488, NM(576), SITE(80672)); less(t120008, Value((2.0 + (3.0 * num(get(A3_57488, NM(2864), SITE(80673)))))), 1); }); Value near13_57498 = Value(function(w8643, "near13", 3, {o_57487, self}, 2));
if (less(miss_57495, Value(0.03), 0)) {
return (truthy(({ const Value t120009 = get(self, NM(203), SITE(80674)); ({ const Value t120010[] = {Value(function(w8645, "", 1, {o_57487, near13_57498}, 2))}; invoke(t120009, NM(56), SITE(80675), t120010, uint32_t(1)); }); })) ? a2_57489 : Value(f8642(o_57487, a2_57489)));
}
if (truthy(({ const bool t120016 = (!truthy(m3_57491) && ({ Value t120011 = get(o_57487, NM(54), SITE(80676)); less(t120011, Value(G.OUT__1043), 0); })); !t120016 ? Value(t120016) : ({ const Value t120012 = self; ({ const Value t120013[] = {o_57487, ({ const Value t120014 = self; ({ const Value t120015[] = {o_57487, gap3_57490, miss_57495}; invoke(t120014, NM(2868), SITE(80677), t120015, uint32_t(3)); }); })}; invoke(t120012, NM(2047), SITE(80678), t120013, uint32_t(2)); }); }); }))) {
{
(void)({ const double t120017 = 0.0; set(o_57487, NM(2870), Value(t120017), SITE(80679)); t120017; });
return Value(Jmin(num(a2_57489), (less(get(o_57487, NM(187), SITE(80680)), Value(0.1), 1) ? (-2.5) : 0.0)));
}
}
if (truthy(({ const bool t120020 = less(gap3_57490, Value((-0.2)), 0); t120020 ? Value(t120020) : ({ const Value t120018 = get(self, NM(203), SITE(80681)); ({ const Value t120019[] = {Value(function(w8646, "", 1, {near13_57498, to_57496, o_57487}, 2))}; invoke(t120018, NM(56), SITE(80682), t120019, uint32_t(1)); }); }); }))) {
return a2_57489;
}
double need3_57500 = (0.9 + (num(miss_57495) / (G.LOCK_1044 * 0.8)));
if ((room8_57497 && (equal(was_57493, Value(2.0)) ? less(gap3_57490, Value((need3_57500 + 0.3)), 0) : ((less(get(o_57487, NM(187), SITE(80683)), Value(0.1), 0) && less(gap3_57490, Value(need3_57500), 0)) && (!equal(was_57493, Value(1.0)) || less(gap3_57490, Value(0.8), 0)))))) {
{
(void)({ const double t120021 = 2.0; set(o_57487, NM(2871), Value(t120021), SITE(80684)); t120021; });
return Value(Jmin(num(a2_57489), 0.0));
}
}
return (less(gap3_57490, Value(0.65), 1) ? Value(f8642(o_57487, a2_57489)) : a2_57489);
}
// drive 27001
Value w8716(const Call& c) { Globals& G = *now_; (void)c;     Value t_57926 = c[0]; 
return made(SHAPE(1432), {Value(0.47), Value((-0.06)), listed({Value(0.42), Value(((-0.2) + (0.01 * num(({ const Value t121552[] = {Value((num(t_57926) * 5.0))}; call(G.sin2_1065, undefined, t121552, uint32_t(1)); })))))}), listed({Value(0.4), Value((-0.22))}), listed({listed({Value(0.62), Value(0.08)}), listed({Value(0.56), Value(0.1)})}), Value((0.04 * num(({ const Value t121553[] = {Value((num(t_57926) * 0.8))}; call(G.sin2_1065, undefined, t121553, uint32_t(1)); }))))});
}
// shrug 27050
Value w8744(const Call& c) { Globals& G = *now_; (void)c;     Value t_57961 = c[0]; 
Value a2_57962 = ({ const Value t121628[] = {t_57961, Value(3.0), Value(0.8), Value(0.1)}; call(G.tog_1076, undefined, t121628, uint32_t(4)); });
return made(SHAPE(1425), {listed({Value(0.3), Value(((-0.42) + (0.2 * num(a2_57962))))}), listed({Value(0.2), Value(((-0.4) + (0.16 * num(a2_57962))))}), Value(0.05)});
}
// bow 27083
Value w8771(const Call& c) { Globals& G = *now_; (void)c;     Value t_57984 = c[0]; 
return made(SHAPE(1436), {listed({Value(0.05), Value((-0.5))}), listed({Value(0.02), Value((-0.5))}), Value((0.6 * num(({ const Value t121656[] = {t_57984, Value(3.4), Value(0.7), Value(0.1)}; call(G.tog_1076, undefined, t121656, uint32_t(4)); })))), Value((0.2 * num(({ const Value t121657[] = {t_57984, Value(3.4), Value(0.7), Value(0.1)}; call(G.tog_1076, undefined, t121657, uint32_t(4)); }))))});
}
// torque 27143
Value w8806(const Call& c) { Globals& G = *now_; (void)c;     Value t_58028 = c[0]; 
double u_58029 = (0.5 - (0.5 * num(({ const Value t121726[] = {Value((num(t_58028) * 3.0))}; call(G.cos2_1066, undefined, t121726, uint32_t(1)); }))));
return made(SHAPE(1432), {Value(0.5), Value((0.2 + (0.1 * u_58029))), listed({Value(0.46), Value(((-0.12) - (0.24 * u_58029)))}), listed({Value(0.42), Value((-0.36))}), listed({listed({Value(0.36), Value(0.0)}), listed({Value((-0.42)), Value(0.03)})}), Value(0.2)});
}
// function 28268
Value w8831(const Call& c) { Globals& G = *now_; (void)c;     Value __58139 = c[0]; Value i_58140 = c[1]; 
double x_58141 = ({ double t121914 = ((-0.56) + ((0.94 * ({ double t121912 = Jmod(num(i_58140), 10.0); (t121912 + (0.5 * double(i32(num(({ const Value t121911[] = {Value((num(i_58140) / 10.0))}; call(G.floor_1095, undefined, t121911, uint32_t(1)); }))) & i32(1.0)))); })) / 10.0)); (t121914 + (0.02 * num(({ const Value t121913[] = {Value(3.0), i_58140}; call(G.hash_259, undefined, t121913, uint32_t(2)); })))); }); double y_58142 = ({ double t121917 = (0.92 - (0.085 * num(({ const Value t121915[] = {Value((num(i_58140) / 10.0))}; call(G.floor_1095, undefined, t121915, uint32_t(1)); })))); (t121917 + (0.02 * num(({ const Value t121916[] = {Value(4.0), i_58140}; call(G.hash_259, undefined, t121916, uint32_t(2)); })))); }); double r_58143 = (0.013 + (0.006 * num(({ const Value t121918[] = {Value(8.0), i_58140}; call(G.hash_259, undefined, t121918, uint32_t(2)); }))));
return glue({TX(260), Value((x_58141 - r_58143)), TX(231), Value(y_58142), TX(244), Value(r_58143), TX(231), Value(r_58143), TX(2677), Value((2.0 * r_58143)), TX(6833), Value(r_58143), TX(231), Value(r_58143), TX(2677), Value(((-2.0) * r_58143)), TX(6834)});
}
// function 30071
Value w8842(const Call& c) { (void)c;   const Value x_58212 = c.fn->held_()[0]; const Value k_58211 = c.fn->held_()[1]; const Value y_58213 = c.fn->held_()[2];  Value p_58214 = c[0]; 
return listed({add(x_58212, Value(((num(element(p_58214, 0.0)) - num(x_58212)) * num(k_58211)))), (less(element(p_58214, 1.0), Value(0.01), 0) ? element(p_58214, 1.0) : add(y_58213, Value(((num(element(p_58214, 1.0)) - num(y_58213)) * num(k_58211)))))});
}
// grow3 31256
Value f8889(Value v2_58388, double r_58389, bool on13_58390) { 
return ({ const Value t122330 = v2_58388; ({ const Value t122331[] = {Value(function(w8890, "", 2, {Value(r_58389), v2_58388, Value(on13_58390)}, 2))}; invoke(t122330, NM(16), SITE(82857), t122331, uint32_t(1)); }); });
}
// slope 31432
Value w8926(const Call& c) { Globals& G = *now_; (void)c;     Value d_58540 = c[0]; Value u_58541 = c[1]; 
return Value(std::atan(({ Value t122665 = ({ const Value t122663[] = {add(d_58540, Value(0.5)), u_58541}; call(G.lat_1226, undefined, t122663, uint32_t(2)); }); (num(t122665) - num(({ const Value t122664[] = {Value((num(d_58540) - 0.5)), u_58541}; call(G.lat_1226, undefined, t122664, uint32_t(2)); }))); })));
}
// box3 31448
Value w8928(const Call& c) { Globals& G = *now_; (void)c;     Value x_58543 = c[0]; Value y_58544 = c[1]; Value len2_58545 = c[2]; Value wid_58546 = c[3]; Value t122670 = c[4]; if (t122670.undef()) t122670 = Value(0.0); Value yaw_58547 = t122670; 
return made(SHAPE(102), {x_58543, y_58544, Value((num(len2_58545) / 2.0)), Value((num(wid_58546) / 2.0)), ({ const Value t122671[] = {yaw_58547}; call(G.cos5_1215, undefined, t122671, uint32_t(1)); }), ({ const Value t122672[] = {yaw_58547}; call(G.sin5_1214, undefined, t122672, uint32_t(1)); })});
}
// constructor 31560
Value w8935(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t122712 = get(G.STOP_811, NM(892), SITE(83104)); set(self, NM(568), t122712, SITE(83105)); t122712; });
(void)({ const double t122713 = 0.0; set(self, NM(646), Value(t122713), SITE(83106)); t122713; });
(void)({ const Value t122714 = TX(6838); set(self, NM(548), t122714, SITE(83107)); t122714; });
(void)({ const double t122715 = 0.0; set(self, NM(1236), Value(t122715), SITE(83108)); t122715; });
(void)({ const double t122716 = 0.0; set(self, NM(125), Value(t122716), SITE(83109)); t122716; });
return self;
}
// function 31864
Value w8982(const Call& c) { (void)c;   const Value busy3_58695 = c.fn->held_()[0]; const Value S37_58691 = c.fn->held_()[1]; const Value T5_58697 = c.fn->held_()[2];   
return ({ const Value t123124 = call(busy3_58695, undefined, nullptr, uint32_t(0)); truthy(t123124) ? t123124 : Value(less(get(S37_58691, NM(152), SITE(83497)), T5_58697, 1)); });
}
// part2 32351
Value f9001(double a2_58821, double b_58822, double y02_58823, double y12_58824, Value c2_58825, Value B13_58793, Value x_58815, double w_58809, Value P15_58795, double t_58810, Value n3_58817) { 
return ({ const Value t123556 = B13_58793; ({ const Value t123557[] = {listed({listed({add(x_58815, Value((w_58809 * a2_58821))), Value((y02_58823 + f9000(a2_58821, t_58810, n3_58817)))}), listed({add(x_58815, Value((w_58809 * b_58822))), Value((y02_58823 + f9000(b_58822, t_58810, n3_58817)))}), listed({add(x_58815, Value((w_58809 * b_58822))), Value((y12_58824 + f9000(b_58822, t_58810, n3_58817)))}), listed({add(x_58815, Value((w_58809 * a2_58821))), Value((y12_58824 + f9000(a2_58821, t_58810, n3_58817)))})}), ({ const Value t123558[] = {c2_58825}; call(P15_58795, undefined, t123558, uint32_t(1)); }), Value(false)}; invoke(t123556, NM(306), SITE(83730), t123557, uint32_t(3)); }); });
}
// function 36563
Value w9153(const Call& c) { (void)c;     Value a2_59453 = c[0]; 
(void)({ const Value t125883 = ({ const Value t125882 = TX(1269); set(a2_59453, NM(143), t125882, SITE(85477)); t125882; }); set(a2_59453, NM(486), t125883, SITE(85478)); t125883; });
return undefined;
}
// function 38055
static Sleeper g9175(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_59503 = c[0]; 
Value a2_59504 = ({ const Value t126038 = S37_59503; ({ const Value t126039[] = {TX(1012), TX(250)}; invoke(t126038, NM(960), SITE(85601), t126039, uint32_t(2)); }); });
(void)({ const Value t126040 = TX(720); set(a2_59504, NM(58), t126040, SITE(85602)); t126040; });
{ double i_59505 = 0.0;
for (; (i_59505 < 7.0); (i_59505 = (i_59505 + 1.0))) {
{
(void)(co_await Each{({ const Value t126042 = a2_59504; ({ const Value t126043[] = {({ Value t126046 = get(S37_59503, NM(7), SITE(85603)); add(t126046, ({ const Value t126044 = S37_59503; ({ const Value t126045[] = {Value((-3.0)), Value(3.0)}; invoke(t126044, NM(145), SITE(85604), t126045, uint32_t(2)); }); })); }), get(S37_59503, NM(138), SITE(85605)), made(SHAPE(208), {Value(0.7)})}; invoke(t126042, NM(958), SITE(85606), t126043, uint32_t(3)); }); })});
if (truthy(({ const Value t126047 = S37_59503; ({ const Value t126048[] = {Value(0.5)}; invoke(t126047, NM(253), SITE(85607), t126048, uint32_t(1)); }); }))) {
(void)({ const Value t126049 = S37_59503; ({ const Value t126050[] = {TX(721), Value((-26.0)), a2_59504}; invoke(t126049, NM(943), SITE(85608), t126050, uint32_t(3)); }); });
}
(void)(co_await Each{({ const Value t126051 = a2_59504; ({ const Value t126052[] = {TX(721), ({ const Value t126053 = S37_59503; ({ const Value t126054[] = {Value(3.0), Value(7.0)}; invoke(t126053, NM(145), SITE(85609), t126054, uint32_t(2)); }); })}; invoke(t126051, NM(962), SITE(85610), t126052, uint32_t(2)); }); })});
}
} }
(void)(co_await Each{({ const Value t126055 = a2_59504; ({ const Value t126056[] = {TX(776), Value(3.0)}; invoke(t126055, NM(962), SITE(85611), t126056, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t126057 = a2_59504; invoke(t126057, NM(475), SITE(85612), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w9175(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9175(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 38886
static Sleeper g9249(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_59726 = c[0]; 
Value c2_59727 = ({ const Value t127717 = S37_59726; ({ const Value t127718[] = {TX(1371), null, made(SHAPE(233), {add(get(S37_59726, NM(7), SITE(86791)), Value(0.7)), Value((num(get(S37_59726, NM(138), SITE(86792))) - 0.05)), Value((-1.0))})}; invoke(t127717, NM(961), SITE(86793), t127718, uint32_t(3)); }); }); Value a2_59728 = ({ const Value t127719 = S37_59726; ({ const Value t127720[] = {TX(778), ({ const Value t127721 = S37_59726; ({ const Value t127722[] = {TX(13), TX(9)}; invoke(t127721, NM(959), SITE(86794), t127722, uint32_t(2)); }); })}; invoke(t127719, NM(960), SITE(86795), t127720, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t127723 = a2_59728; ({ const Value t127724[] = {Value((num(get(S37_59726, NM(7), SITE(86796))) - 0.5)), get(S37_59726, NM(138), SITE(86797))}; invoke(t127723, NM(958), SITE(86798), t127724, uint32_t(2)); }); })});
(void)({ const double t127725 = 1.0; set(a2_59728, NM(144), Value(t127725), SITE(86799)); t127725; });
(void)(co_await Each{({ const Value t127726 = a2_59728; ({ const Value t127727[] = {TX(883), ({ const Value t127728 = S37_59726; ({ const Value t127729[] = {Value(5.0), Value(10.0)}; invoke(t127728, NM(145), SITE(86800), t127729, uint32_t(2)); }); })}; invoke(t127726, NM(962), SITE(86801), t127727, uint32_t(2)); }); })});
(void)({ const Value t127730 = S37_59726; ({ const Value t127731[] = {TX(6902), Value((-22.0)), c2_59727}; invoke(t127730, NM(943), SITE(86802), t127731, uint32_t(3)); }); });
(void)({ const double t127732 = 0.5; set(c2_59727, NM(804), Value(t127732), SITE(86803)); t127732; });
(void)(co_await Each{({ const Value t127733 = a2_59728; ({ const Value t127734[] = {TX(883), Value(4.0)}; invoke(t127733, NM(962), SITE(86804), t127734, uint32_t(2)); }); })});
if (truthy(({ const Value t127735 = S37_59726; ({ const Value t127736[] = {Value(0.25)}; invoke(t127735, NM(253), SITE(86805), t127736, uint32_t(1)); }); }))) {
{
(void)({ const Value t127737 = S37_59726; ({ const Value t127738[] = {TX(1235), Value((-18.0)), c2_59727}; invoke(t127737, NM(943), SITE(86806), t127738, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t127739 = a2_59728; ({ const Value t127740[] = {TX(1031), Value(1.4)}; invoke(t127739, NM(962), SITE(86807), t127740, uint32_t(2)); }); })});
}
}
(void)({ const Value t127741 = TX(1015); set(c2_59727, NM(986), t127741, SITE(86808)); t127741; });
(void)({ const Value t127742 = S37_59726; ({ const Value t127743[] = {({ const Value t127744 = Value(function(w9250, "", 0, {c2_59727, S37_59726}, 0)); call(t127744, undefined, nullptr, uint32_t(0)); })}; invoke(t127742, NM(342), SITE(86809), t127743, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t127745 = a2_59728; invoke(t127745, NM(964), SITE(86810), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w9249(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9249(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 40455
Value w9364(const Call& c) { (void)c;     Value g_60099 = c[0]; 
return ({ const Value t129124 = get(g_60099, NM(1309), SITE(88026)); !truthy(t129124) ? t129124 : Value(!truthy(get(g_60099, NM(968), SITE(88027)))); });
}
// function 40603
Value w9398(const Call& c) { Globals& G = *now_; (void)c;   const Value x_60197 = c.fn->held_()[0]; const Value h4_60201 = c.fn->held_()[1]; const Value z_60198 = c.fn->held_()[2];  Value s2_60202 = c[0]; 
return Value(((!equal(get(s2_60202, NM(65), SITE(88298)), TX(1433)) && ({ Value t129409 = ({ const Value t129408[] = {Value((num(get(s2_60202, NM(7), SITE(88299))) - num(x_60197)))}; call(G.abs7_1405, undefined, t129408, uint32_t(1)); }); less(t129409, add(get(s2_60202, NM(4), SITE(88300)), h4_60201), 0); })) && ({ Value t129411 = ({ const Value t129410[] = {Value((num(get(s2_60202, NM(138), SITE(88301))) - num(z_60198)))}; call(G.abs7_1405, undefined, t129410, uint32_t(1)); }); less(t129411, add(get(s2_60202, NM(247), SITE(88302)), Value(0.22)), 0); })));
}
// function 40718
Value w9419(const Call& c) { (void)c;     Value a2_60307 = c[0]; 
return ({ const Value t129626 = ({ const Value t129625 = get(a2_60307, NM(457), SITE(88474)); !truthy(t129625) ? t129625 : Value(!truthy(get(a2_60307, NM(992), SITE(88475)))); }); !truthy(t129626) ? t129626 : Value(!truthy(get(a2_60307, NM(968), SITE(88476)))); });
}
// pen2 40806
Value w9439(const Call& c) { (void)c;     Value K_60343 = c[0]; Value a2_60344 = c[1]; Value x_60345 = c[2]; Value y_60346 = c[3]; Value m3_60347 = c[4]; Value line8_60348 = c[5]; 
Value c2_60349 = get(K_60343, NM(159), SITE(88579)); Value d_60350 = ({ const Value t129739 = get(a2_60344, NM(144), SITE(88580)); truthy(t129739) ? t129739 : Value(1.0); }); Value X_60351 = Value(function(w9440, "X", 1, {x_60345, m3_60347, d_60350}, 2)); Value Y_60352 = Value(function(w9441, "Y", 1, {y_60346, m3_60347}, 2));
return made(SHAPE(1534), {c2_60349, X_60351, Y_60352, m3_60347, Value(function(w9442, "box", 5, {c2_60349, X_60351, Y_60352, m3_60347, line8_60348, x_60345, d_60350, y_60346}, 0)), Value(function(w9443, "poly", 2, {c2_60349, X_60351, Y_60352, line8_60348, x_60345, m3_60347, d_60350, y_60346}, 0)), Value(function(w9445, "disc", 4, {c2_60349, X_60351, Y_60352, m3_60347, line8_60348, x_60345, d_60350, y_60346}, 0)), Value(function(w9446, "line", 2, {c2_60349, X_60351, Y_60352, m3_60347, x_60345, d_60350, y_60346}, 0)), Value(function(w9448, "oval", 5, {c2_60349, X_60351, Y_60352, m3_60347, x_60345, d_60350, y_60346}, 0))});
}
// function 44527
Value w9629(const Call& c) { (void)c;     Value q2_61480 = c[0]; 
return ({ const Value t131983 = q2_61480; ({ const Value t131984[] = {TX(1488)}; invoke(t131983, NM(20), SITE(90056), t131984, uint32_t(1)); }); });
}
// f3 47457
Value f9653(Value r_61578, double e_61579, Box* l_61574, double t_61576, Value R4_61571) { 
return ({ const Value t132162 = l_61574->v; ({ const Value t132163[] = {listed({Value((num(r_61578) * std::cos((t_61576 + (e_61579 / num(R4_61571)))))), Value((num(r_61578) * std::sin((t_61576 + (e_61579 / num(R4_61571))))))})}; invoke(t132162, NM(2), SITE(90132), t132163, uint32_t(1)); }); });
}
// function 49464
Value w9874(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[7];  const Value S03_62128 = c.fn->held_()[0]; const Value on13_62135 = c.fn->held_()[1]; const Value near13_62133 = c.fn->held_()[2]; const Value far7_62134 = c.fn->held_()[3]; const Value j_62127 = c.fn->held_()[4]; const Value area5_62131 = c.fn->held_()[5]; const Value k_62129 = c.fn->held_()[6];  Value h4_62147 = c[0]; 
Value X_62148 = add(S03_62128, Value(({ Value t133306 = ({ const Value t133305[] = {Value(0.0)}; call(h4_62147, undefined, t133305, uint32_t(1)); }); (num(t133306) * G.CELL7_1584); }))); double l_62149 = (7.0 + (24.0 * Jpow(num(({ const Value t133307[] = {Value(1.0)}; call(h4_62147, undefined, t133307, uint32_t(1)); })), 1.4))); double side7_62150 = (less(({ const Value t133308[] = {Value(2.0)}; call(h4_62147, undefined, t133308, uint32_t(1)); }), Value(0.55), 0) ? 1.0 : (-1.0));
if (truthy(({ const Value t133309[] = {X_62148, add(X_62148, Value(l_62149))}; call(on13_62135, undefined, t133309, uint32_t(2)); }))) {
(void)({ const Value t133310 = self; ({ const Value t133311[] = {X_62148, Value(l_62149), Value((0.3 + (0.8 * num(({ const Value t133312[] = {Value(3.0)}; call(h4_62147, undefined, t133312, uint32_t(1)); }))))), Value(side7_62150), near13_62133, far7_62134, j_62127, ({ const Value t133313[] = {Value(4.0)}; call(h4_62147, undefined, t133313, uint32_t(1)); }), Value(function(w9875, "", 1, {area5_62131, k_62129}, 2))}; invoke(t133310, NM(2940), SITE(90681), t133311, uint32_t(9)); }); });
}
return undefined;
}
// size 50250
Value w9949(const Call& c) { (void)c;     Value q2_62784 = c[0]; 
return Value(({ Value t134116 = get(get(q2_62784, NM(719), SITE(90736)), NM(29), SITE(90737)); (num(t134116) * num(get(get(q2_62784, NM(719), SITE(90738)), NM(42), SITE(90739)))); }));
}
// low9 51655
Value w10010(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const double G17_63046 = num(c.fn->held_()[0]);  Value j_63050 = c[0]; 
Value v_63051 = ({ const Value t135050 = get(self, NM(2974), SITE(91673)); ({ const Value t135051[] = {j_63050}; invoke(t135050, NM(196), SITE(91674), t135051, uint32_t(1)); }); });
if (({ Value t135052 = v_63051; equal(t135052, ({ 0.0; undefined; })); })) {
{
(void)(v_63051 = Value(1000000000.0));
{ double q2_63052 = (-3000.0);
for (; (q2_63052 <= 3000.0); (void)(q2_63052 = (q2_63052 + 150.0))) {
(void)(v_63051 = Value(({ Value t135057 = v_63051; Jmin(num(t135057), num(({ const Value t135054 = get(self, NM(149), SITE(91675)); ({ const Value t135055[] = {Value(({ double t135056 = (num(j_63050) * G17_63046); (t135056 + q2_63052); }))}; invoke(t135054, NM(42), SITE(91676), t135055, uint32_t(1)); }); }))); })));
} }
if (less(get(get(self, NM(2974), SITE(91677)), NM(197), SITE(91678)), Value(300.0), 1)) {
(void)({ const Value t135058 = get(self, NM(2974), SITE(91679)); invoke(t135058, NM(198), SITE(91680), nullptr, uint32_t(0)); });
}
(void)({ const Value t135059 = get(self, NM(2974), SITE(91681)); ({ const Value t135060[] = {j_63050, v_63051}; invoke(t135059, NM(199), SITE(91682), t135060, uint32_t(2)); }); });
}
}
return v_63051;
}
// when 52048
Value w10038(const Call& c) { Globals& G = *now_; (void)c;     Value q2_63217 = c[0]; 
return ({ const Value t135632[] = {get(q2_63217, NM(151), SITE(92197)), Value(0.5), Value(0.8)}; call(G.ease_258, undefined, t135632, uint32_t(3)); });
}
// put7 52448
Value f10075(Value X_63417, Value f3_63418, Value a2_63419, Value c2_63395, Value x_63393, Value m3_63394, Value at15_63401) { if (missing(a2_63419)) a2_63419 = Value(1.0); 
if (less(a2_63419, Value(0.02), 0)) {
return undefined;
}
(void)({ const Value t136270 = c2_63395; invoke(t136270, NM(35), SITE(92704), nullptr, uint32_t(0)); });
(void)({ const Value t136271 = a2_63419; set(c2_63395, NM(30), t136271, SITE(92705)); t136271; });
(void)({ const Value t136272 = c2_63395; ({ const Value t136273[] = {add(x_63393, Value((num(X_63417) * num(m3_63394)))), ({ const Value t136274[] = {X_63417}; call(at15_63401, undefined, t136274, uint32_t(1)); })}; invoke(t136272, NM(200), SITE(92706), t136273, uint32_t(2)); }); });
(void)({ const Value t136275 = c2_63395; ({ const Value t136276[] = {m3_63394, Value((-num(m3_63394)))}; invoke(t136275, NM(175), SITE(92707), t136276, uint32_t(2)); }); });
(void)({ const double t136277 = (0.9 / num(m3_63394)); set(c2_63395, NM(182), Value(t136277), SITE(92708)); t136277; });
(void)call(f3_63418, undefined, nullptr, uint32_t(0));
(void)({ const Value t136278 = c2_63395; invoke(t136278, NM(40), SITE(92709), nullptr, uint32_t(0)); });
return undefined;
}
// yAt 52927
Value f10109(Value h4_63611, Value K_63578, Value G17_63589, Value z_63587) { 
return ({ const Value t137057 = K_63578; ({ const Value t137058[] = {add(G17_63589, h4_63611), z_63587}; invoke(t137057, NM(323), SITE(93318), t137058, uint32_t(2)); }); });
}
// function 53346
Value w10146(const Call& c) { (void)c;   const Value R4_63829 = c.fn->held_()[0];  Value i_63881 = c[0]; 
return add(element(get(R4_63829, NM(1422), SITE(93797)), i_63881), Value(0.1));
}
// tube 54019
Value w10194(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_64565 = c[0]; Value s2_64566 = c[1]; Value w_64567 = c[2]; 
(void)({ const Value t138670 = self; ({ const Value t138671[] = {q2_64565, G.INK4_1740, add(w_64567, Value((1.6 / num(get(self, NM(163), SITE(94685))))))}; invoke(t138670, NM(203), SITE(94686), t138671, uint32_t(3)); }); });
(void)({ const Value t138672 = self; ({ const Value t138673[] = {q2_64565, s2_64566, w_64567}; invoke(t138672, NM(203), SITE(94687), t138673, uint32_t(3)); }); });
return undefined;
}
// function 55005
Value w10324(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_65003 = c.fn->held_()[0]; const Value t_65004 = c.fn->held_()[1]; const bool late3_64995 = truthy(c.fn->held_()[2]);  Value p3_65005 = c[0]; 
(void)({ const Value t139835 = p3_65005; ({ const Value t139836[] = {listed({listed({Value((-0.36)), Value(0.0)}), listed({Value(0.36), Value(0.0)}), listed({Value(0.36), Value(0.34)}), listed({Value((-0.36)), Value(0.34)})}), f10322(c2_65003, TX(7352), late3_64995), G.INK5_1809, Value(0.008)}; invoke(t139835, NM(253), SITE(95350), t139836, uint32_t(4)); }); });
(void)({ const Value t139837 = p3_65005; ({ const Value t139838[] = {listed({listed({Value((-0.44)), Value(0.34)}), listed({Value(0.44), Value(0.34)}), listed({Value(0.0), Value(0.62)})}), f10322(TX(7353), TX(7354), late3_64995), G.INK5_1809, Value(0.008)}; invoke(t139837, NM(253), SITE(95351), t139838, uint32_t(4)); }); });
if (truthy(t_65004)) {
(void)({ const Value t139839 = p3_65005; ({ const Value t139840[] = {t_65004, Value(0.0), Value(0.1), Value(0.15), TX(7355)}; invoke(t139839, NM(152), SITE(95352), t139840, uint32_t(5)); }); });
}
return undefined;
}
// firBig 57741
Value w10473(const Call& c) { Globals& G = *now_; (void)c;     Value s2_65816 = c[0]; 
Value l_65817 = listed({listed({Value((-0.016)), Value(0.0)}), listed({Value((-0.014)), Value(0.06)})}); Value R4_65818 = Value(array()); double n3_65819 = (8.0 + double(i32((num(({ const Value t141483[] = {s2_65816, Value(1.0)}; call(G.hash_259, undefined, t141483, uint32_t(2)); })) * 3.0)) | i32(0.0))); double w_65820 = (0.17 + (0.06 * num(({ const Value t141484[] = {s2_65816, Value(2.0)}; call(G.hash_259, undefined, t141484, uint32_t(2)); }))));
(void)({ const Value t141485 = Value(array()); set(l_65817, NM(272), t141485, SITE(96426)); t141485; });
{ double i_65826 = 0.0;
for (; (i_65826 < n3_65819); (i_65826 = (i_65826 + 1.0))) {
{
const Value t141487 = listOf(f10474(i_65826, 3.0, n3_65819, w_65820, s2_65816)); Value q2_65827 = element(t141487, 0.0); Value y_65828 = element(t141487, 1.0); double g_65829 = (0.93 / n3_65819);
(void)({ const Value t141488 = l_65817; ({ const Value t141489[] = {listed({Value(((-num(q2_65827)) * 0.9)), add(y_65828, Value(0.012))}), listed({Value((-num(q2_65827))), Value((num(y_65828) - 0.006))}), listed({Value(((-num(q2_65827)) * 0.62)), add(y_65828, Value((g_65829 * 0.34)))}), listed({Value(((-num(q2_65827)) * 0.44)), add(y_65828, Value((g_65829 * 0.62)))})}; invoke(t141488, NM(2), SITE(96427), t141489, uint32_t(4)); }); });
if (truthy(i_65826)) {
(void)({ const Value t141490 = get(l_65817, NM(272), SITE(96428)); ({ const Value t141491[] = {listed({listed({Value(((-num(q2_65827)) * 0.98)), add(y_65828, Value(0.002))}), listed({Value(((-num(q2_65827)) * 0.6)), add(y_65828, Value((g_65829 * 0.36)))}), listed({Value(((-num(q2_65827)) * 0.12)), add(y_65828, Value((g_65829 * 0.5)))}), listed({Value(((-num(q2_65827)) * 0.3)), add(y_65828, Value((g_65829 * 0.16)))})})}; invoke(t141490, NM(2), SITE(96429), t141491, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t141492 = l_65817; ({ const Value t141493[] = {listed({Value(0.0), Value(1.0)})}; invoke(t141492, NM(2), SITE(96430), t141493, uint32_t(1)); }); });
{ double i_65830 = (n3_65819 - 1.0);
for (; (i_65830 >= 0.0); (i_65830 = (i_65830 - 1.0))) {
{
const Value t141495 = listOf(f10474(i_65830, 4.0, n3_65819, w_65820, s2_65816)); Value q2_65831 = element(t141495, 0.0); Value y_65832 = element(t141495, 1.0); double g_65833 = (0.93 / n3_65819);
(void)({ const Value t141496 = l_65817; ({ const Value t141497[] = {listed({Value((num(q2_65831) * 0.44)), add(y_65832, Value((g_65833 * 0.62)))}), listed({Value((num(q2_65831) * 0.62)), add(y_65832, Value((g_65833 * 0.34)))}), listed({q2_65831, Value((num(y_65832) - 0.006))}), listed({Value((num(q2_65831) * 0.9)), add(y_65832, Value(0.012))})}; invoke(t141496, NM(2), SITE(96431), t141497, uint32_t(4)); }); });
if (truthy(i_65830)) {
(void)({ const Value t141498 = get(l_65817, NM(272), SITE(96432)); ({ const Value t141499[] = {listed({listed({Value((num(q2_65831) * 0.98)), add(y_65832, Value(0.002))}), listed({Value((num(q2_65831) * 0.6)), add(y_65832, Value((g_65833 * 0.36)))}), listed({Value((num(q2_65831) * 0.06)), add(y_65832, Value((g_65833 * 0.5)))}), listed({Value((num(q2_65831) * 0.34)), add(y_65832, Value((g_65833 * 0.16)))})})}; invoke(t141498, NM(2), SITE(96433), t141499, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t141500 = l_65817; ({ const Value t141501[] = {listed({Value(0.014), Value(0.06)}), listed({Value(0.016), Value(0.0)})}; invoke(t141500, NM(2), SITE(96434), t141501, uint32_t(2)); }); });
(void)({ const Value t141502 = listed({listed({Value((-0.016)), Value(0.0)}), listed({Value((-0.013)), Value(0.066)}), listed({Value(0.013), Value(0.066)}), listed({Value(0.016), Value(0.0)})}); set(l_65817, NM(229), t141502, SITE(96435)); t141502; });
(void)({ R4_65818; undefined; });
return l_65817;
}
// fivetowers 63025
Value w10545(const Call& c) { Globals& G = *now_; (void)c;     Value K_66280 = c[0]; Value i_66281 = c[1]; Value T5_66282 = c[2]; 
Value g_66283 = ({ const Value t142539 = K_66280; ({ const Value t142540[] = {Value(0.42), get(T5_66282, NM(264), SITE(96998)), Value(2.2)}; invoke(t142539, NM(34), SITE(96999), t142540, uint32_t(3)); }); }); Value P15_66284 = f139(K_66280, T5_66282, made(SHAPE(1329), {g_66283, Value((less(({ const Value t142541 = T5_66282; ({ const Value t142542[] = {Value(1.0)}; invoke(t142541, NM(157), SITE(97000), t142542, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}));
(void)({ const Value t142543[] = {K_66280, P15_66284, Value(190.0), Value(24.0), get(i_66281, NM(136), SITE(97001))}; call(G.scree_2027, undefined, t142543, uint32_t(5)); });
for (Walk t142544(listed({listed({Value((-120.0)), Value(40.0), Value(58.0)}), listed({Value(84.0), Value(34.0), Value(66.0)}), listed({Value((-64.0)), Value(56.0), Value(128.0)}), listed({Value(36.0), Value(40.0), Value(92.0)}), listed({Value((-12.0)), Value(30.0), Value(74.0)}), listed({Value(128.0), Value(46.0), Value(44.0)})})); t142544.next();) { const Value t142545 = listOf(t142544.now()); Value a2_66285 = element(t142545, 0.0); Value w_66286 = element(t142545, 1.0); Value h4_66287 = element(t142545, 2.0);
(void)({ const Value t142546[] = {K_66280, P15_66284, a2_66285, Value((num(w_66286) * (0.9 + (0.3 * num(({ const Value t142547 = T5_66282; ({ const Value t142548[] = {Value(4.0), a2_66285}; invoke(t142547, NM(157), SITE(97002), t142548, uint32_t(2)); }); })))))), Value((num(h4_66287) * (0.85 + (0.3 * num(({ const Value t142549 = T5_66282; ({ const Value t142550[] = {Value(5.0), a2_66285}; invoke(t142549, NM(157), SITE(97003), t142550, uint32_t(2)); }); })))))), add(get(i_66281, NM(136), SITE(97004)), a2_66285)}; call(G.tower2_2026, undefined, t142546, uint32_t(6)); });
}
(void)({ const Value t142551[] = {K_66280, P15_66284, Value(185.0), Value(15.0), add(get(i_66281, NM(136), SITE(97005)), Value(5.0)), listed({Value(160.0), Value(154.0), Value(138.0)})}; call(G.scree_2027, undefined, t142551, uint32_t(6)); });
return undefined;
}
// function 64140
Value w10677(const Call& c) { (void)c;     Value v_67021 = c[0]; 
return Value((num(v_67021) * 0.62));
}
// regions4 64277
Value w10698(const Call& c) { Globals& G = *now_; (void)c;     Value old3_67077 = c[0]; Value shape11_67078 = c[1]; 
const Value t144489 = old3_67077; needObject(t144489); Value valley4_67079 = get(t144489, NM(332), SITE(98214)); Value village_67080 = get(t144489, NM(2063), SITE(98215)); Value pass2_67081 = get(t144489, NM(443), SITE(98216)); Value high4_67082 = get(t144489, NM(454), SITE(98217)); Value water5_67083 = made(SHAPE(1651), {Value(0.0), Value(true), Value(false), Value(array()), Value(900.0), Value(1700.0), Value(0.5), Value(0.1), Value(55.0), Value(26.0), listed({Value(70.0), Value(262.0)})});
return made(SHAPE(1652), {({ Obj* t144490 = object(32); copyInto(t144490, valley4_67079); copyInto(t144490, water5_67083); t144490->put(NM(65), TX(7418)); t144490->put(NM(448), add(get(G.LEVEL4_2065, NM(1546), SITE(98218)), Value(8.0))); t144490->put(NM(71), Value(2600.0)); t144490->put(NM(503), Value(4.0)); t144490->put(NM(423), listed({Value(320.0), Value(440.0)})); t144490->put(NM(504), Value(2.4)); t144490->put(NM(250), Value(7.0)); t144490->put(NM(157), listed({Value(240.0), Value(1500.0)})); t144490->put(NM(463), Value(0.2)); t144490->put(NM(467), Value(13.0)); t144490->put(NM(301), Value(2.2)); t144490->put(NM(449), add(get(G.LEVEL4_2065, NM(1546), SITE(98219)), Value(5.0))); t144490->put(NM(375), Value((-0.05))); t144490->put(NM(447), made(SHAPE(1653), {get(G.LEVEL4_2065, NM(1546), SITE(98220)), listed({Value(44.0), Value(88.0), Value(108.0)})})); t144490->put(NM(365), get(G.BANK2_2066, NM(1546), SITE(98221))); t144490->put(NM(3055), Value(true)); t144490->put(NM(496), Value(80.0)); t144490->put(NM(939), Value(0.52)); t144490->put(NM(699), listed({add(get(G.LEVEL4_2065, NM(1546), SITE(98222)), Value(130.0)), Value(1800.0), listed({Value(58.0), Value(80.0), Value(50.0)})})); t144490->put(NM(580), get(G.SHAPE2_2073, NM(1546), SITE(98223))); t144490->put(NM(1502), Value(0.1)); t144490->put(NM(61), Value(1.2)); t144490->put(NM(391), listed({Value(92.0), Value(114.0), Value(58.0)})); t144490->put(NM(890), listed({listed({Value(104.0), Value(124.0), Value(62.0)}), listed({Value(90.0), Value(110.0), Value(56.0)}), listed({Value(116.0), Value(124.0), Value(72.0)})})); t144490->put(NM(1446), Value(0.2)); t144490->put(NM(483), listed({listed({TX(7419), Value(500.0), Value(900.0)}), listed({TX(7420), Value(500.0), Value(900.0)}), listed({TX(7421), Value(180.0), Value(252.0)}), listed({TX(7422), Value(250.0), Value(258.0)}), listed({TX(7417), Value(110.0), Value(170.0)}), listed({TX(7420), Value(500.0), Value(900.0)}), listed({TX(7423), Value(500.0), Value(900.0)}), listed({TX(7424), Value(160.0), Value(252.0)}), listed({TX(7419), Value(500.0), Value(900.0)}), listed({TX(7425), Value(270.0), Value(420.0)}), listed({TX(7421), Value(160.0), Value(252.0)})})); t144490->put(NM(934), Value(function(w10699, "species", 3, {}, 2))); t144490->put(NM(521), listed({listed({TX(6605), Value(2.0)}), listed({TX(6607), Value(2.4)}), listed({TX(7426), Value(1.4)}), listed({TX(7427), Value(1.0)})})); t144490->put(NM(92), listed({listed({TX(7428), Value(5.0), Value(0.0), Value(0.0)}), listed({TX(7429), Value(2.0), Value(0.0), Value(0.0)}), listed({TX(7430), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.open3_2094}), listed({TX(7431), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.summer_2096}), listed({TX(7432), Value(1.4), Value(0.0), Value(0.0)}), listed({TX(7433), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.open3_2094}), listed({TX(7434), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.open3_2094}), listed({TX(7435), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.bath_2099}), listed({TX(1900), Value(1.6), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(1905), Value(1.4), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(1902), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.open3_2094}), listed({TX(6615), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.open3_2094}), listed({TX(7436), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(7437), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.chest_2098}), listed({TX(6614), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.open3_2094})})); t144490->put(NM(1466), listed({listed({TX(7438), Value(2.0), Value(0.0), Value(0.0), Value(1.0), G.open3_2094}), listed({TX(1172), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.open3_2094}), listed({TX(1180), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.open3_2094}), listed({TX(6616), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.open3_2094})})); Value{t144490}; }), ({ Obj* t144491 = object(9); copyInto(t144491, village_67080); t144491->put(NM(65), TX(7439)); t144491->put(NM(474), TX(7440)); t144491->put(NM(934), Value(function(w10700, "species", 1, {}, 2))); t144491->put(NM(467), Value(6.0)); t144491->put(NM(483), listed({listed({TX(7417), Value(120.0), Value(200.0)}), listed({TX(7420), Value(200.0), Value(380.0)}), listed({TX(7423), Value(140.0), Value(260.0)})})); t144491->put(NM(521), listed({listed({TX(6607), Value(3.0)}), listed({TX(6606), Value(2.0)}), listed({TX(6605), Value(1.4)})})); t144491->put(NM(92), listed({listed({TX(7428), Value(2.0), Value(0.0), Value(0.0)}), listed({TX(6615), Value(3.0), Value(0.0), Value(0.0), Value(0.0), G.open3_2094}), listed({TX(7432), Value(3.0), Value(0.0), Value(0.0)}), listed({TX(7431), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.summer_2096}), listed({TX(7430), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.open3_2094}), listed({TX(1900), Value(3.0), Value(0.0), Value(0.0)}), listed({TX(6619), Value(4.0), Value(0.0), Value(0.0)}), listed({TX(7433), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.open3_2094}), listed({TX(7437), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.chest_2098}), listed({TX(6616), Value(1.2), Value(0.0), Value(0.0), Value(0.0), G.open3_2094}), listed({TX(3715), Value(1.4), Value(53.0), Value(56.0), Value(0.0), G.open3_2094}), listed({TX(2212), Value(1.0), Value(0.0), Value(0.0)})})); t144491->put(NM(1466), listed({listed({TX(1172), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.open3_2094}), listed({TX(7438), Value(1.6), Value(0.0), Value(0.0), Value(1.0), G.open3_2094}), listed({TX(1180), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.open3_2094})})); Value{t144491}; }), ({ Obj* t144492 = object(27); copyInto(t144492, valley4_67079); copyInto(t144492, water5_67083); t144492->put(NM(65), TX(7441)); t144492->put(NM(448), add(get(G.LEVEL4_2065, NM(3058), SITE(98224)), Value(8.0))); t144492->put(NM(71), Value(2800.0)); t144492->put(NM(503), Value(4.0)); t144492->put(NM(423), listed({Value(340.0), Value(460.0)})); t144492->put(NM(504), Value(2.4)); t144492->put(NM(250), Value(6.0)); t144492->put(NM(157), listed({Value(300.0), Value(1900.0)})); t144492->put(NM(463), Value(0.3)); t144492->put(NM(467), Value(12.0)); t144492->put(NM(301), Value(3.0)); t144492->put(NM(449), add(get(G.LEVEL4_2065, NM(3058), SITE(98225)), Value(5.0))); t144492->put(NM(375), Value((-0.03))); t144492->put(NM(447), made(SHAPE(1653), {get(G.LEVEL4_2065, NM(3058), SITE(98226)), listed({Value(38.0), Value(100.0), Value(116.0)})})); t144492->put(NM(365), get(G.BANK2_2066, NM(3058), SITE(98227))); t144492->put(NM(939), Value(0.4)); t144492->put(NM(699), listed({add(get(G.LEVEL4_2065, NM(3058), SITE(98228)), Value(110.0)), Value(1840.0), listed({Value(44.0), Value(66.0), Value(50.0)})})); t144492->put(NM(580), get(G.SHAPE2_2073, NM(3058), SITE(98229))); t144492->put(NM(116), Value(0.14)); t144492->put(NM(249), Value(0.36)); t144492->put(NM(1502), Value(0.4)); t144492->put(NM(483), listed({listed({TX(6613), Value(160.0), Value(252.0)}), listed({TX(7442), Value(250.0), Value(258.0)}), listed({TX(7443), Value(128.0), Value(129.0)}), listed({TX(7424), Value(160.0), Value(252.0)}), listed({TX(7425), Value(270.0), Value(420.0)}), listed({TX(7444), Value(500.0), Value(900.0)}), listed({TX(6613), Value(150.0), Value(240.0)}), listed({TX(7423), Value(500.0), Value(900.0)}), listed({TX(7416), Value(104.0), Value(128.0)}), listed({TX(7444), Value(500.0), Value(900.0)}), listed({TX(1890), Value(104.0), Value(126.0)})})); t144492->put(NM(521), listed({listed({TX(6605), Value(2.0)}), listed({TX(7426), Value(2.0)}), listed({TX(6607), Value(1.6)}), listed({TX(7427), Value(1.6)}), listed({TX(6608), Value(1.0)})})); t144492->put(NM(92), listed({listed({TX(6650), Value(2.4), Value(0.0), Value(0.0), Value(0.0), G.open3_2094}), listed({TX(7429), Value(1.4), Value(0.0), Value(0.0)}), listed({TX(7445), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.open3_2094}), listed({TX(7446), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.open3_2094}), listed({TX(7447), Value(1.4), Value(0.0), Value(0.0)}), listed({TX(1905), Value(1.6), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(1902), Value(1.6), Value(0.0), Value(0.0), Value(1.0), G.open3_2094}), listed({TX(1900), Value(1.4), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(7435), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.bath_2099}), listed({TX(6614), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.open3_2094}), listed({TX(6615), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.open3_2094}), listed({TX(7408), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.snowy2_2095}), listed({TX(7412), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(6851), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.summer_2096})})); t144492->put(NM(1466), listed({listed({TX(828), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.open3_2094}), listed({TX(7448), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.summer_2096}), listed({TX(2295), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.open3_2094})})); Value{t144492}; }), ({ Obj* t144493 = object(32); copyInto(t144493, valley4_67079); copyInto(t144493, water5_67083); t144493->put(NM(65), TX(7449)); t144493->put(NM(448), add(get(G.LEVEL4_2065, NM(3054), SITE(98230)), Value(11.0))); t144493->put(NM(71), Value(2800.0)); t144493->put(NM(503), Value(4.0)); t144493->put(NM(423), listed({Value(360.0), Value(500.0)})); t144493->put(NM(504), Value(2.2)); t144493->put(NM(250), Value(5.0)); t144493->put(NM(157), listed({Value(340.0), Value(2200.0)})); t144493->put(NM(463), Value(0.35)); t144493->put(NM(467), Value(12.0)); t144493->put(NM(301), Value(3.4)); t144493->put(NM(449), add(get(G.LEVEL4_2065, NM(3054), SITE(98231)), Value(7.0))); t144493->put(NM(375), Value(0.12)); t144493->put(NM(447), made(SHAPE(1653), {get(G.LEVEL4_2065, NM(3054), SITE(98232)), listed({Value(46.0), Value(94.0), Value(106.0)})})); t144493->put(NM(365), get(G.BANK2_2066, NM(3054), SITE(98233))); t144493->put(NM(1700), Value(true)); t144493->put(NM(1898), Value(true)); t144493->put(NM(699), listed({add(get(G.LEVEL4_2065, NM(3054), SITE(98234)), Value(330.0)), Value(1840.0), listed({Value(54.0), Value(74.0), Value(48.0)})})); t144493->put(NM(580), get(G.SHAPE2_2073, NM(3054), SITE(98235))); t144493->put(NM(1381), listed({Value(96.0), Value(122.0), Value(60.0)})); t144493->put(NM(391), listed({Value(94.0), Value(116.0), Value(58.0)})); t144493->put(NM(890), listed({listed({Value(108.0), Value(122.0), Value(62.0)}), listed({Value(120.0), Value(122.0), Value(72.0)})})); t144493->put(NM(1446), Value(0.1)); t144493->put(NM(249), Value(0.18)); t144493->put(NM(116), Value(0.12)); t144493->put(NM(483), listed({listed({TX(7450), Value(520.0), Value(860.0)}), listed({TX(7451), Value(260.0), Value(520.0)}), listed({TX(7416), Value(200.0), Value(340.0)}), listed({TX(7451), Value(320.0), Value(620.0)}), listed({TX(7452), Value(170.0), Value(240.0)}), listed({TX(217), Value(460.0), Value(800.0)}), listed({TX(7453), Value(700.0), Value(1100.0)}), listed({TX(7454), Value(700.0), Value(1100.0)}), listed({TX(7451), Value(240.0), Value(420.0)}), listed({TX(7425), Value(270.0), Value(420.0)})})); t144493->put(NM(934), Value(function(w10701, "species", 1, {}, 2))); t144493->put(NM(521), listed({listed({TX(7426), Value(2.0)}), listed({TX(6607), Value(1.6)}), listed({TX(7455), Value(2.0)}), listed({TX(6608), Value(1.0)}), listed({TX(2276), Value(0.6)})})); t144493->put(NM(92), listed({listed({TX(7456), Value(3.0), Value(0.0), Value(0.0), Value(0.0), G.autumn_2097}), listed({TX(7457), Value(2.0), Value(0.0), Value(0.0)}), listed({TX(7458), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.autumn_2097}), listed({TX(7459), Value(1.8), Value(0.0), Value(0.0)}), listed({TX(7460), Value(0.8), Value(0.0), Value(0.0)}), listed({TX(1902), Value(1.4), Value(0.0), Value(0.0), Value(1.0), G.open3_2094}), listed({TX(1900), Value(1.4), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(1905), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(7436), Value(1.2), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(1889), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.open3_2094}), listed({TX(6614), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.open3_2094}), listed({TX(7461), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.open3_2094}), listed({TX(7462), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.summer_2096}), listed({TX(7447), Value(0.8), Value(0.0), Value(0.0)})})); t144493->put(NM(1466), listed({listed({TX(7463), Value(2.4), Value(0.0), Value(0.0), Value(0.0), G.summer_2096}), listed({TX(2295), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.open3_2094}), listed({TX(7437), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.chest_2098})})); Value{t144493}; }), ({ Obj* t144494 = object(27); copyInto(t144494, high4_67082); t144494->put(NM(65), TX(7464)); t144494->put(NM(448), Value(1560.0)); t144494->put(NM(71), Value(3400.0)); t144494->put(NM(503), Value(26.0)); t144494->put(NM(423), listed({Value(340.0), Value(480.0)})); t144494->put(NM(504), Value(5.0)); t144494->put(NM(250), Value(5.6)); t144494->put(NM(441), Value(55.0)); t144494->put(NM(442), Value(26.0)); t144494->put(NM(157), listed({Value(220.0), Value(1500.0)})); t144494->put(NM(463), Value(0.28)); t144494->put(NM(301), Value(4.4)); t144494->put(NM(375), Value(0.02)); t144494->put(NM(1412), Value(true)); t144494->put(NM(580), get(G.SHAPE2_2073, NM(3059), SITE(98236))); t144494->put(NM(329), Value(1300.0)); t144494->put(NM(484), Value(2400.0)); t144494->put(NM(699), listed({Value(1540.0), Value(1900.0), listed({Value(48.0), Value(70.0), Value(52.0)})})); t144494->put(NM(391), listed({Value(94.0), Value(118.0), Value(60.0)})); t144494->put(NM(890), listed({listed({Value(108.0), Value(130.0), Value(66.0)}), listed({Value(96.0), Value(118.0), Value(58.0)})})); t144494->put(NM(249), Value(0.3)); t144494->put(NM(1390), Value(0.2)); t144494->put(NM(483), listed({listed({TX(7465), Value(1810.0), Value(1900.0)}), listed({TX(7466), Value(140.0), Value(280.0)}), listed({TX(7467), Value(1810.0), Value(1900.0)}), listed({TX(7468), Value(920.0), Value(1000.0)}), listed({TX(7416), Value(150.0), Value(260.0)}), listed({TX(7469), Value(420.0), Value(760.0)}), listed({TX(7467), Value(1810.0), Value(1900.0)}), listed({TX(7466), Value(160.0), Value(320.0)}), listed({TX(7470), Value(320.0), Value(640.0)}), listed({TX(7468), Value(1810.0), Value(1900.0)}), listed({TX(7465), Value(1810.0), Value(1900.0)}), listed({TX(7471), Value(500.0), Value(900.0)}), listed({TX(7417), Value(180.0), Value(300.0)})})); t144494->put(NM(934), Value(function(w10702, "species", 1, {}, 2))); t144494->put(NM(92), listed({listed({TX(6650), Value(2.6), Value(58.0), Value(120.0), Value(0.0), G.open3_2094}), listed({TX(1081), Value(1.6), Value(58.0), Value(100.0), Value(0.0), G.day2_2093}), listed({TX(7472), Value(1.8), Value(60.0), Value(120.0)}), listed({TX(7411), Value(1.8), Value(0.0), Value(0.0), Value(0.0), G.open3_2094}), listed({TX(7473), Value(1.4), Value(54.0), Value(66.0), Value(0.0), G.open3_2094}), listed({TX(7474), Value(1.2), Value(54.0), Value(62.0)}), listed({TX(7475), Value(1.2), Value(54.0), Value(58.0)}), listed({TX(7476), Value(1.4), Value(58.0), Value(84.0), Value(0.0), G.open3_2094}), listed({TX(1902), Value(2.0), Value(0.0), Value(0.0), Value(1.0), G.open3_2094}), listed({TX(1900), Value(1.6), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(823), Value(1.6), Value(0.0), Value(0.0), Value(1.0), G.open3_2094}), listed({TX(7477), Value(1.4), Value(53.0), Value(66.0), Value(0.0), G.open3_2094}), listed({TX(7478), Value(2.4), Value(56.0), Value(90.0), Value(0.0), G.snowy2_2095}), listed({TX(7479), Value(1.4), Value(56.0), Value(70.0), Value(0.0), G.snowy2_2095}), listed({TX(6614), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.open3_2094}), listed({TX(7436), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(1913), Value(1.0), Value(80.0), Value(150.0), Value(0.0), G.day2_2093}), listed({TX(7480), Value(0.8), Value(54.0), Value(60.0), Value(0.0), G.open3_2094}), listed({TX(714), Value(1.2), Value(0.0), Value(0.0), Value(1.0), G.open3_2094}), listed({TX(7481), Value(0.8), Value(0.0), Value(0.0), Value(1.0)})})); t144494->put(NM(1466), listed({listed({TX(7482), Value(1.4), Value(130.0), Value(220.0), Value(0.0), G.day2_2093}), listed({TX(7483), Value(1.4), Value(54.0), Value(56.0), Value(0.0), G.autumn_2097}), listed({TX(7438), Value(1.4), Value(0.0), Value(0.0), Value(1.0), G.open3_2094}), listed({TX(7484), Value(1.4), Value(58.0), Value(80.0), Value(0.0), G.open3_2094})})); Value{t144494}; }), ({ Obj* t144495 = object(34); copyInto(t144495, high4_67082); t144495->put(NM(65), TX(7485)); t144495->put(NM(529), Value(0.9)); t144495->put(NM(448), Value(1960.0)); t144495->put(NM(71), Value(3200.0)); t144495->put(NM(503), Value(22.0)); t144495->put(NM(423), listed({Value(320.0), Value(460.0)})); t144495->put(NM(504), Value(6.0)); t144495->put(NM(250), Value(5.8)); t144495->put(NM(441), Value(30.0)); t144495->put(NM(442), Value(20.0)); t144495->put(NM(157), listed({Value(160.0), Value(900.0)})); t144495->put(NM(463), Value(0.24)); t144495->put(NM(301), Value(6.0)); t144495->put(NM(375), Value(0.0)); t144495->put(NM(2956), Value(true)); t144495->put(NM(580), get(G.SHAPE2_2073, NM(658), SITE(98237))); t144495->put(NM(329), Value(1000.0)); t144495->put(NM(484), Value(1900.0)); t144495->put(NM(699), listed({Value(900.0), Value(1700.0), listed({Value(70.0), Value(84.0), Value(62.0)})})); t144495->put(NM(391), listed({Value(120.0), Value(121.0), Value(112.0)})); t144495->put(NM(890), listed({listed({Value(106.0), Value(116.0), Value(88.0)}), listed({Value(130.0), Value(128.0), Value(120.0)})})); t144495->put(NM(1446), Value(0.06)); t144495->put(NM(249), Value(0.1)); t144495->put(NM(116), Value(0.0)); t144495->put(NM(1390), Value(0.3)); t144495->put(NM(1443), listed({Value(138.0), Value(142.0), Value(104.0)})); t144495->put(NM(1381), listed({Value(120.0), Value(118.0), Value(112.0)})); t144495->put(NM(1458), Value(1500.0)); t144495->put(NM(458), Value(true)); t144495->put(NM(483), listed({listed({TX(7486), Value(1810.0), Value(1900.0)}), listed({TX(213), Value(430.0), Value(470.0)}), listed({TX(7487), Value(320.0), Value(640.0)}), listed({TX(7486), Value(1810.0), Value(1900.0)}), listed({TX(7486), Value(1810.0), Value(1900.0)}), listed({TX(7470), Value(320.0), Value(640.0)}), listed({TX(7389), Value(1300.0), Value(1750.0)}), listed({TX(7488), Value(420.0), Value(760.0)}), listed({TX(7471), Value(500.0), Value(900.0)})})); t144495->put(NM(934), Value(function(w10703, "species", 1, {}, 2))); t144495->put(NM(92), listed({listed({TX(7489), Value(2.4), Value(0.0), Value(0.0)}), listed({TX(7473), Value(2.4), Value(54.0), Value(70.0), Value(0.0), G.open3_2094}), listed({TX(7477), Value(3.0), Value(53.0), Value(66.0), Value(0.0), G.open3_2094}), listed({TX(574), Value(2.0), Value(56.0), Value(120.0), Value(0.0), G.day2_2093}), listed({TX(1913), Value(1.6), Value(58.0), Value(140.0), Value(0.0), G.day2_2093}), listed({TX(7490), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.open3_2094}), listed({TX(7481), Value(2.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(7474), Value(1.2), Value(54.0), Value(60.0)}), listed({TX(1902), Value(2.0), Value(0.0), Value(0.0), Value(1.0), G.open3_2094}), listed({TX(1900), Value(1.4), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(714), Value(1.8), Value(0.0), Value(0.0), Value(1.0), G.open3_2094}), listed({TX(7491), Value(1.2), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(7492), Value(2.0), Value(60.0), Value(110.0), Value(0.0), G.snowy2_2095}), listed({TX(7411), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.open3_2094}), listed({TX(1905), Value(0.8), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(7412), Value(0.8), Value(0.0), Value(0.0), Value(0.0), G.open3_2094})})); t144495->put(NM(1466), listed({listed({TX(7484), Value(2.0), Value(58.0), Value(80.0), Value(0.0), G.open3_2094}), listed({TX(7493), Value(2.0), Value(58.0), Value(90.0), Value(0.0), G.snowy2_2095}), listed({TX(828), Value(1.0), Value(54.0), Value(58.0), Value(0.0), G.open3_2094})})); Value{t144495}; }), ({ Obj* t144496 = object(22); copyInto(t144496, high4_67082); t144496->put(NM(65), TX(7494)); t144496->put(NM(529), Value(0.85)); t144496->put(NM(448), Value(1770.0)); t144496->put(NM(503), Value(12.0)); t144496->put(NM(71), Value(4000.0)); t144496->put(NM(250), Value(5.0)); t144496->put(NM(157), listed({Value(300.0), Value(2000.0)})); t144496->put(NM(463), Value(0.42)); t144496->put(NM(375), Value((-0.04))); t144496->put(NM(329), Value(1300.0)); t144496->put(NM(484), Value(2400.0)); t144496->put(NM(249), Value(0.62)); t144496->put(NM(116), Value(0.05)); t144496->put(NM(1390), Value(0.06)); t144496->put(NM(699), listed({Value(1500.0), Value(2150.0), G.larchwood_2101})); t144496->put(NM(391), listed({Value(104.0), Value(116.0), Value(66.0)})); t144496->put(NM(890), listed({listed({Value(116.0), Value(126.0), Value(70.0)}), listed({Value(102.0), Value(114.0), Value(62.0)})})); t144496->put(NM(483), listed({listed({TX(7495), Value(300.0), Value(560.0)}), listed({TX(7496), Value(420.0), Value(760.0)}), listed({TX(213), Value(430.0), Value(470.0)}), listed({TX(7452), Value(220.0), Value(400.0)}), listed({TX(7495), Value(340.0), Value(620.0)}), listed({TX(7416), Value(150.0), Value(260.0)}), listed({TX(7466), Value(150.0), Value(300.0)}), listed({TX(213), Value(430.0), Value(470.0)}), listed({TX(7488), Value(520.0), Value(820.0)}), listed({TX(7470), Value(340.0), Value(700.0)})})); t144496->put(NM(934), Value(function(w10704, "species", 1, {}, 2))); t144496->put(NM(92), listed({listed({TX(7407), Value(2.4), Value(56.0), Value(76.0), Value(0.0), G.snowy2_2095}), listed({TX(7478), Value(3.0), Value(56.0), Value(90.0), Value(0.0), G.snowy2_2095}), listed({TX(7497), Value(1.6), Value(120.0), Value(260.0), Value(0.0), G.snowy2_2095}), listed({TX(7498), Value(1.6), Value(54.0), Value(60.0), Value(0.0), G.open3_2094}), listed({TX(6650), Value(2.0), Value(58.0), Value(120.0), Value(0.0), G.open3_2094}), listed({TX(1911), Value(1.8), Value(60.0), Value(120.0)}), listed({TX(1912), Value(1.2), Value(60.0), Value(110.0), Value(0.0), Value(function(w10705, "", 1, {}, 2))}), listed({TX(1902), Value(2.0), Value(0.0), Value(0.0), Value(1.0), G.open3_2094}), listed({TX(7411), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.open3_2094}), listed({TX(7477), Value(1.4), Value(53.0), Value(66.0), Value(0.0), G.open3_2094}), listed({TX(7472), Value(1.4), Value(60.0), Value(120.0)}), listed({TX(7499), Value(1.0), Value(54.0), Value(60.0), Value(0.0), G.open3_2094}), listed({TX(7500), Value(1.0), Value(54.0), Value(70.0), Value(0.0), G.day2_2093}), listed({TX(7447), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(1900), Value(1.4), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(1905), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(7412), Value(1.2), Value(0.0), Value(0.0)}), listed({TX(714), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.open3_2094}), listed({TX(1081), Value(1.2), Value(58.0), Value(100.0), Value(0.0), G.day2_2093})})); t144496->put(NM(1466), listed({listed({TX(828), Value(1.0), Value(56.0), Value(62.0), Value(0.0), G.open3_2094}), listed({TX(7493), Value(1.6), Value(56.0), Value(80.0), Value(0.0), G.snowy2_2095}), listed({TX(7482), Value(1.4), Value(130.0), Value(220.0), Value(0.0), G.day2_2093}), listed({TX(7438), Value(1.4), Value(0.0), Value(0.0), Value(1.0), G.open3_2094})})); Value{t144496}; }), ({ Obj* t144497 = object(16); copyInto(t144497, pass2_67081); t144497->put(NM(65), TX(7501)); t144497->put(NM(458), Value(false)); t144497->put(NM(391), listed({Value(104.0), Value(110.0), Value(82.0)})); t144497->put(NM(890), listed({listed({Value(112.0), Value(118.0), Value(84.0)}), listed({Value(98.0), Value(108.0), Value(74.0)})})); t144497->put(NM(1381), listed({Value(112.0), Value(114.0), Value(100.0)})); t144497->put(NM(249), Value(0.3)); t144497->put(NM(1390), Value(0.62)); t144497->put(NM(699), listed({Value(900.0), Value(1500.0), listed({Value(52.0), Value(72.0), Value(52.0)})})); t144497->put(NM(580), ({ const Value t144498[] = {Value(0.09), Value(0.34), Value(60.0), Value(0.034)}; call(shape11_67078, undefined, t144498, uint32_t(4)); })); t144497->put(NM(443), ({ Obj* t144499 = object(3); copyInto(t144499, get(pass2_67081, NM(443), SITE(98238))); t144499->put(NM(446), listed({Value(1960.0), Value(2360.0)})); t144499->put(NM(455), listed({Value(2800.0), Value(700.0), Value(0.14)})); Value{t144499}; })); t144497->put(NM(477), listed({listed({TX(65), Value(3.0), Value(40.0), Value(120.0), Value(20.0), Value(60.0)}), listed({TX(48), Value(1.0), Value(120.0), Value(700.0)}), listed({TX(49), Value(2.0), Value(80.0), Value(300.0)})})); t144497->put(NM(483), listed({listed({TX(7389), Value(1300.0), Value(1750.0)}), listed({TX(7469), Value(360.0), Value(700.0)}), listed({TX(213), Value(430.0), Value(470.0)}), listed({TX(7453), Value(640.0), Value(1100.0)}), listed({TX(7470), Value(320.0), Value(640.0)}), listed({TX(7388), Value(340.0), Value(700.0)}), listed({TX(7390), Value(190.0), Value(420.0)}), listed({TX(7487), Value(300.0), Value(600.0)}), listed({TX(7488), Value(420.0), Value(760.0)}), listed({TX(7454), Value(760.0), Value(1200.0)}), listed({TX(7452), Value(260.0), Value(460.0)})})); t144497->put(NM(934), Value(function(w10706, "species", 3, {}, 2))); t144497->put(NM(92), listed({listed({TX(7502), Value(5.0), Value(0.0), Value(0.0)}), listed({TX(7503), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.open3_2094}), listed({TX(7412), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.open3_2094}), listed({TX(7490), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.open3_2094}), listed({TX(6614), Value(2.4), Value(0.0), Value(0.0), Value(0.0), G.open3_2094}), listed({TX(7477), Value(2.4), Value(53.0), Value(66.0), Value(0.0), Value(function(w10707, "", 1, {}, 2))}), listed({TX(574), Value(1.6), Value(56.0), Value(130.0), Value(0.0), Value(function(w10708, "", 1, {}, 2))}), listed({TX(7504), Value(1.4), Value(54.0), Value(90.0), Value(0.0), G.open3_2094}), listed({TX(6650), Value(2.0), Value(56.0), Value(120.0), Value(0.0), Value(function(w10709, "", 1, {}, 2))}), listed({TX(7480), Value(0.8), Value(54.0), Value(60.0), Value(0.0), G.open3_2094}), listed({TX(7481), Value(1.4), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(7474), Value(1.0), Value(54.0), Value(60.0)}), listed({TX(1902), Value(2.0), Value(0.0), Value(0.0), Value(1.0), G.open3_2094}), listed({TX(1900), Value(1.6), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(714), Value(1.4), Value(0.0), Value(0.0), Value(1.0), G.open3_2094}), listed({TX(7492), Value(2.0), Value(60.0), Value(110.0), Value(0.0), G.snowy2_2095}), listed({TX(7505), Value(1.2), Value(54.0), Value(58.0), Value(0.0), G.snowy2_2095}), listed({TX(7491), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(1911), Value(0.8), Value(60.0), Value(110.0), Value(0.0), Value(function(w10710, "", 1, {}, 2))})})); t144497->put(NM(1466), listed({listed({TX(7438), Value(2.0), Value(0.0), Value(0.0), Value(1.0), G.open3_2094}), listed({TX(7498), Value(1.6), Value(54.0), Value(60.0), Value(0.0), G.open3_2094}), listed({TX(7484), Value(1.6), Value(58.0), Value(80.0), Value(0.0), G.open3_2094}), listed({TX(3108), Value(1.2), Value(0.0), Value(0.0), Value(1.0), G.open3_2094})})); Value{t144497}; }), ({ Obj* t144500 = object(7); copyInto(t144500, village_67080); t144500->put(NM(65), TX(7506)); t144500->put(NM(474), TX(1965)); t144500->put(NM(467), Value(6.0)); t144500->put(NM(483), listed({listed({TX(7507), Value(420.0), Value(760.0)}), listed({TX(7508), Value(110.0), Value(180.0)}), listed({TX(7509), Value(380.0), Value(700.0)}), listed({TX(7510), Value(420.0), Value(760.0)}), listed({TX(7508), Value(120.0), Value(220.0)}), listed({TX(1963), Value(150.0), Value(260.0)})})); t144500->put(NM(92), listed({listed({TX(7404), Value(5.0), Value(0.0), Value(0.0), Value(0.0), G.snowy2_2095}), listed({TX(7406), Value(3.0), Value(0.0), Value(0.0)}), listed({TX(7405), Value(3.0), Value(0.0), Value(0.0), Value(0.0), G.snowy2_2095}), listed({TX(7410), Value(1.6), Value(0.0), Value(0.0), Value(0.0), Value(function(w10711, "", 1, {}, 2))}), listed({TX(7409), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.snowy2_2095}), listed({TX(7479), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.snowy2_2095}), listed({TX(7407), Value(1.6), Value(53.0), Value(56.0), Value(0.0), G.snowy2_2095}), listed({TX(7511), Value(1.2), Value(56.0), Value(62.0), Value(0.0), Value(function(w10712, "", 1, {}, 2))}), listed({TX(7411), Value(2.4), Value(0.0), Value(0.0), Value(0.0), G.open3_2094}), listed({TX(6615), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.open3_2094}), listed({TX(6619), Value(4.0), Value(0.0), Value(0.0)}), listed({TX(6625), Value(1.6), Value(0.0), Value(0.0)}), listed({TX(1900), Value(3.0), Value(0.0), Value(0.0)}), listed({TX(7408), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.snowy2_2095}), listed({TX(2212), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(7475), Value(0.8), Value(0.0), Value(0.0), Value(0.0), G.open3_2094})})); t144500->put(NM(1466), listed({listed({TX(2295), Value(1.6), Value(53.0), Value(56.0), Value(0.0), G.open3_2094}), listed({TX(7512), Value(1.4), Value(53.0), Value(56.0), Value(0.0), G.snowy2_2095}), listed({TX(1172), Value(1.0), Value(53.0), Value(56.0), Value(0.0), G.day2_2093}), listed({TX(7482), Value(1.0), Value(130.0), Value(200.0), Value(0.0), G.day2_2093})})); Value{t144500}; })});
}
// cheesefire 64756
Value w10740(const Call& c) { Globals& G = *now_; (void)c;     Value K_67243 = c[0]; Value q2_67244 = c[1]; Value T5_67245 = c[2]; 
Value P15_67246 = f139(K_67243, T5_67245, undefined);
(void)({ const Value t144808 = P15_67246; ({ const Value t144809[] = {listed({listed({listed({Value((-1.8)), Value(0.0)}), listed({Value((-1.8)), Value(2.4)}), listed({Value(0.0), Value(2.4)}), listed({Value(0.0), Value(1.6)})})}), listed({Value(110.0), Value(86.0), Value(64.0)}), Value(1.6)}; invoke(t144808, NM(275), SITE(98424), t144809, uint32_t(3)); }); });
(void)({ const Value t144810 = P15_67246; ({ const Value t144811[] = {listed({listed({Value((-0.8)), Value(1.5)}), listed({Value((-0.9)), Value(0.9)}), listed({Value((-0.5)), Value(0.45)}), listed({Value(0.5), Value(0.45)}), listed({Value(0.9), Value(0.9)}), listed({Value(0.8), Value(1.5)})}), listed({Value(196.0), Value(120.0), Value(74.0)})}; invoke(t144810, NM(274), SITE(98425), t144811, uint32_t(2)); }); });
(void)({ const Value t144812 = P15_67246; ({ const Value t144813[] = {Value((-0.5)), Value(0.0), Value(1.0), Value(0.3), listed({Value(96.0), Value(70.0), Value(52.0)})}; invoke(t144812, NM(112), SITE(98426), t144813, uint32_t(5)); }); });
(void)({ const Value t144814 = P15_67246; ({ const Value t144815[] = {Value(0.0), Value(0.3), Value(2.2), listed({Value(255.0), Value(150.0), Value(70.0)}), Value(0.3), Value(0.2)}; invoke(t144814, NM(288), SITE(98427), t144815, uint32_t(6)); }); });
for (Walk t144816(listed({listed({Value(0.42), Value(0.5), listed({Value(232.0), Value(112.0), Value(44.0)})}), listed({Value(0.24), Value(0.34), listed({Value(255.0), Value(196.0), Value(96.0)})})})); t144816.next();) { const Value t144817 = listOf(t144816.now()); Value w_67247 = element(t144817, 0.0); Value h4_67248 = element(t144817, 1.0); Value q3_67249 = element(t144817, 2.0);
{
double f3_67250 = (0.08 * std::sin(({ double t144818 = (num(get(K_67243, NM(153), SITE(98428))) * 9.0); (t144818 + (num(w_67247) * 20.0)); })));
(void)({ const Value t144819 = P15_67246; ({ const Value t144820[] = {listed({listed({Value((-num(w_67247))), Value(0.06)}), listed({Value(((-num(w_67247)) * 0.8)), Value((num(h4_67248) * 0.55))}), listed({Value(((-num(w_67247)) * 0.35)), Value((num(h4_67248) * 0.4))}), listed({Value(f3_67250), h4_67248}), listed({Value((num(w_67247) * 0.4)), Value((num(h4_67248) * 0.45))}), listed({Value((num(w_67247) * 0.85)), Value(((num(h4_67248) * 0.7) + f3_67250))}), listed({w_67247, Value(0.06)})}), ({ const Value t144821 = K_67243; ({ const Value t144822[] = {q3_67249, Value(0.9)}; invoke(t144821, NM(262), SITE(98429), t144822, uint32_t(2)); }); }), Value(false)}; invoke(t144819, NM(274), SITE(98430), t144820, uint32_t(3)); }); });
}
}
(void)({ const Value t144823 = P15_67246; ({ const Value t144824[] = {Value(0.0), Value(1.7), Value(0.12), Value(0.9), Value(5.0), Value(0.35), Value(7.0)}; invoke(t144823, NM(289), SITE(98431), t144824, uint32_t(7)); }); });
(void)({ const Value t144825 = P15_67246; ({ const Value t144826[] = {Value(2.0), Value(0.7), Value(2.6), Value(0.12), listed({Value(150.0), Value(116.0), Value(80.0)})}; invoke(t144825, NM(112), SITE(98432), t144826, uint32_t(5)); }); });
(void)({ const Value t144827 = P15_67246; ({ const Value t144828[] = {listed({listed({listed({Value(2.2), Value(0.0)}), listed({Value(2.2), Value(0.7)})}), listed({listed({Value(4.4), Value(0.0)}), listed({Value(4.4), Value(0.7)})})}), get(P15_67246, NM(268), SITE(98433)), Value(1.0)}; invoke(t144827, NM(275), SITE(98434), t144828, uint32_t(3)); }); });
{ double e_67251 = 0.0;
for (; (e_67251 < 3.0); (e_67251 = (e_67251 + 1.0))) {
{ double u_67252 = 0.0;
for (; (u_67252 < 2.0); (u_67252 = (u_67252 + 1.0))) {
(void)({ const Value t144831 = P15_67246; ({ const Value t144832[] = {Value((2.1 + (e_67251 * 0.82))), Value((0.84 + (u_67252 * 0.24))), Value(0.72), Value(0.2), listed({Value(216.0), Value(178.0), Value(96.0)})}; invoke(t144831, NM(112), SITE(98435), t144832, uint32_t(5)); }); });
} }
} }
if (truthy(({ const Value t144833[] = {K_67243}; call(G.out4_2108, undefined, t144833, uint32_t(1)); }))) {
{
(void)({ const Value t144834[] = {K_67243, q2_67244, Value(1.3), made(SHAPE(1658), {TX(719), Value((-1.0)), TX(1038)})}; call(G.one3_2111, undefined, t144834, uint32_t(4)); });
(void)({ const Value t144835[] = {K_67243, q2_67244, Value(5.4), made(SHAPE(214), {Value((-1.0)), TX(81)}), Value(1.0)}; call(G.one3_2111, undefined, t144835, uint32_t(5)); });
(void)({ const Value t144836 = K_67243; ({ const Value t144837[] = {add(get(q2_67244, NM(78), SITE(98436)), Value(6.3)), get(q2_67244, NM(138), SITE(98437)), ({ const Value t144838[] = {K_67243, get(q2_67244, NM(140), SITE(98438))}; call(G.kids_468, undefined, t144838, uint32_t(2)); })}; invoke(t144836, NM(156), SITE(98439), t144837, uint32_t(3)); }); });
}
}
return undefined;
}
// prickly 65589
Value w10828(const Call& c) { Globals& G = *now_; (void)c;     Value s2_67626 = c[0]; 
Value m3_67627 = Value(array());
for (Walk t145598(listed({Value((-1.0)), Value(0.0), Value(1.0)})); t145598.next();) { Value d_67640 = t145598.now();
(void)({ double t145600 = (num(d_67640) * 0.22); double t145601 = (num(d_67640) * 0.5); double t145602 = (0.22 + (0.06 * num(({ const Value t145599[] = {s2_67626, add(d_67640, Value(5.0))}; call(G.hash_259, undefined, t145599, uint32_t(2)); })))); f10829(t145600, 0.0, t145601, t145602, (truthy(d_67640) ? 1.0 : 2.0), m3_67627, s2_67626); });
}
return ({ const Value t145603[] = {({ const Value t145604[] = {m3_67627}; call(G.many_2150, undefined, t145604, uint32_t(1)); }), Value(0.62)}; call(G.low3_2151, undefined, t145603, uint32_t(2)); });
}
// function 65667
Value w10845(const Call& c) { (void)c;   const Value a2_67684 = c.fn->held_()[0]; const Value b_67685 = c.fn->held_()[1]; const Value n3_67686 = c.fn->held_()[2]; const Value y02_67687 = c.fn->held_()[3]; const Value y12_67688 = c.fn->held_()[4];  Value __67689 = c[0]; Value i_67690 = c[1]; 
return glue({TX(260), ({ const Value t145689 = add(a2_67684, Value(({ double t145688 = ({ double t145687 = (num(b_67685) - num(a2_67684)); (t145687 * num(add(i_67690, Value(1.0)))); }); (t145688 / num(add(n3_67686, Value(1.0)))); }))); ({ const Value t145690[] = {Value(2.0)}; invoke(t145689, NM(194), SITE(98915), t145690, uint32_t(1)); }); }), TX(231), y02_67687, TX(1716), y12_67688});
}
// function 66117
Value w10859(const Call& c) { (void)c;     Value b_67759 = c[0]; 
return listed({listed({Value((-9.7)), b_67759}), listed({Value(9.7), b_67759})});
}
// roadrunner 66743
Value w10918(const Call& c) { Globals& G = *now_; (void)c;     Value K_68149 = c[0]; Value q2_68150 = c[1]; Value T5_68151 = c[2]; 
double span7_68152 = 60.0; double u_68153 = Jmod(num(({ double t147301 = (num(get(K_68149, NM(153), SITE(99948))) * 0.08); add(Value(t147301), ({ const Value t147299 = T5_68151; ({ const Value t147300[] = {Value(1.0)}; invoke(t147299, NM(157), SITE(99949), t147300, uint32_t(1)); }); })); })), 2.0); double a2_68154 = ((u_68153 < 1.0) ? u_68153 : (2.0 - u_68153)); double s2_68155 = ({ double t147304 = (num(({ const Value t147302[] = {Value(a2_68154), Value(0.1), Value(0.38)}; call(G.ease_258, undefined, t147302, uint32_t(3)); })) * 0.5); (t147304 + (num(({ const Value t147303[] = {Value(a2_68154), Value(0.6), Value(0.9)}; call(G.ease_258, undefined, t147303, uint32_t(3)); })) * 0.5)); }); bool run9_68156 = (((a2_68154 > 0.1) && (a2_68154 < 0.38)) || ((a2_68154 > 0.6) && (a2_68154 < 0.9))); double dir_68157 = ((u_68153 < 1.0) ? 1.0 : (-1.0)); Value X_68158 = add(get(q2_68150, NM(78), SITE(99950)), Value(((s2_68155 - 0.5) * span7_68152)));
(void)({ const Value t147305 = K_68149; ({ const Value t147306[] = {TX(871), X_68158, get(q2_68150, NM(138), SITE(99951)), made(SHAPE(426), {Value(dir_68157), (run9_68156 ? Value((((s2_68155 * span7_68152) / 0.22) * M_PI)) : ({ 0.0; undefined; })), TX(7630), Value(0.0)})}; invoke(t147305, NM(986), SITE(99952), t147306, uint32_t(4)); }); });
if ((run9_68156 && less(get(get(K_68149, NM(150), SITE(99953)), NM(519), SITE(99954)), Value(0.2), 0))) {
(void)({ const Value t147307 = K_68149; ({ const Value t147308[] = {Value((num(X_68158) - (dir_68157 * 0.4))), get(get(K_68149, NM(149), SITE(99955)), NM(42), SITE(99956)), get(q2_68150, NM(138), SITE(99957)), Value(dir_68157), Value(5.0), Value(6.0), Value(0.5), Value(0.3), Value(8.6)}; invoke(t147307, NM(709), SITE(99958), t147308, uint32_t(9)); }); });
}
return undefined;
}
// function 67255
Value w10969(const Call& c) { Globals& G = *now_; (void)c;     Value q2_68424 = c[0]; Value i_68425 = c[1]; 
return ({ const Value t148110[] = {q2_68424, element(listed({Value(138.0), Value(124.0), Value(98.0)}), i_68425), Value(0.6)}; call(G.mix3_256, undefined, t148110, uint32_t(3)); });
}
// function 67267
Value w10973(const Call& c) { Globals& G = *now_; (void)c;   const Value near__68439 = c.fn->held_()[0]; const Value far_2_68440 = c.fn->held_()[1]; const Value w_68441 = c.fn->held_()[2];  Value X_68442 = c[0]; Value z_68443 = c[1]; Value base10_68444 = c[2]; Value k_68445 = c[3]; Value sd_68446 = c[4]; 
Value top3_68447 = (less(z_68443, Value(9000.0), 0) ? near__68439 : (less(z_68443, Value(20000.0), 0) ? far_2_68440 : Value((num(far_2_68440) * 1.6)))); double u_68448 = ({ double t148120 = (num(w_68441) * 0.34); (t148120 + (num(z_68443) * 0.06)); }); double a2_68449 = (1.0 - std::fabs(num(({ const Value t148121[] = {sd_68446, add(k_68445, Value(100.0)), Value((num(X_68442) / u_68448))}; call(G.noise_260, undefined, t148121, uint32_t(3)); })))); double b_68450 = (1.0 - std::fabs(num(({ const Value t148122[] = {sd_68446, add(k_68445, Value(120.0)), Value((num(X_68442) / (u_68448 * 0.36)))}; call(G.noise_260, undefined, t148122, uint32_t(3)); })))); double d_68451 = (1.0 - std::fabs(num(({ const Value t148123[] = {sd_68446, add(k_68445, Value(140.0)), Value((num(X_68442) / (u_68448 * 0.13)))}; call(G.noise_260, undefined, t148123, uint32_t(3)); })))); Value on13_68452 = ({ const Value t148124[] = {({ const Value t148125[] = {sd_68446, add(k_68445, Value(160.0)), Value((num(X_68442) / (num(w_68441) * 1.4)))}; call(G.noise_260, undefined, t148125, uint32_t(3)); }), Value((-0.42)), Value((-0.02))}; call(G.ease_258, undefined, t148124, uint32_t(3)); });
return add(base10_68444, Value(((num(top3_68447) * num(on13_68452)) * (((0.16 + (0.58 * Jpow(a2_68449, 3.0))) + (((0.3 * b_68450) * b_68450) * a2_68449)) + ((0.13 * d_68451) * b_68450)))));
}
// function 67312
Value w10984(const Call& c) { (void)c;   const Value k_68508 = c.fn->held_()[0];  Value R4_68510 = c[0]; 
return Value((truthy(element(R4_68510, k_68508)) ? 1.0 : 0.0));
}
// tamarisk 67373
Value w10998(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t148242[] = {Value(6.0), G.feather_2219}; call(G.set5_2211, undefined, t148242, uint32_t(2)); });
}
// warm9 68905
Value w11079(const Call& c) { Globals& G = *now_; (void)c;     Value e_68805 = c[0]; 
return ({ const Value t148622 = ({ const Value t148621[] = {e_68805}; call(G.dry2_2281, undefined, t148621, uint32_t(1)); }); !truthy(t148622) ? t148622 : Value(less(get(get(e_68805, NM(150), SITE(100746)), NM(134), SITE(100747)), Value(14.0), 1)); });
}
// R4 69206
Value w11107(const Call& c) { (void)c;   const Value a2_68947 = c.fn->held_()[0]; const Value up6_68950 = c.fn->held_()[1]; const Value k_68949 = c.fn->held_()[2]; const Value b_68948 = c.fn->held_()[3];  Value x_68953 = c[0]; Value y_68954 = c[1]; 
return listed({add(a2_68947, Value((({ double t148854 = (num(x_68953) * std::cos(num(up6_68950))); (t148854 - (num(y_68954) * std::sin(num(up6_68950)))); }) * num(k_68949)))), add(b_68948, Value((({ double t148855 = (num(x_68953) * std::sin(num(up6_68950))); (t148855 + (num(y_68954) * std::cos(num(up6_68950)))); }) * num(k_68949))))});
}
// function 69424
Value w11130(const Call& c) { (void)c;   const Value c2_69100 = c.fn->held_()[0]; const Value P15_69099 = c.fn->held_()[1];  Value p_69104 = c[0]; Value e_69105 = c[1]; 
return ({ const Value t149266 = c2_69100; const Value t149267 = element(t149266, (truthy(e_69105) ? TX(116) : TX(117))); ({ const Value t149268[] = {({ const Value t149269 = P15_69099; ({ const Value t149270[] = {element(p_69104, 0.0)}; invoke(t149269, NM(113), SITE(101108), t149270, uint32_t(1)); }); }), ({ const Value t149271 = P15_69099; ({ const Value t149272[] = {element(p_69104, 1.0)}; invoke(t149271, NM(270), SITE(101109), t149272, uint32_t(1)); }); })}; call(t149267, t149266, t149268, uint32_t(2)); }); });
}
// snowy6 70633
Value w11245(const Call& c) { (void)c;     Value K_69819 = c[0]; 
return Value(less(get(K_69819, NM(357), SITE(102385)), Value(0.4), 1));
}
// creek 70648
Value w11251(const Call& c) { Globals& G = *now_; (void)c;     Value K_69843 = c[0]; Value P15_69844 = c[1]; Value a2_69845 = c[2]; Value b_69846 = c[3]; Value s2_69847 = c[4]; 
double n3_69848 = 16.0; Value up6_69849 = Value(array()); Value low9_69850 = Value(array());
{ double e_69851 = 0.0;
for (; (e_69851 <= n3_69848); (e_69851 = (e_69851 + 1.0))) {
{
double u_69852 = (e_69851 / n3_69848); Value x_69853 = add(a2_69845, Value(((num(b_69846) - num(a2_69845)) * u_69852))); double w_69854 = (0.17 * Jpow(std::sin((M_PI * u_69852)), 0.5));
(void)({ const Value t151410 = up6_69849; ({ const Value t151411[] = {listed({x_69853, Value((0.05 + (w_69854 * (0.7 + (0.6 * num(({ const Value t151412[] = {s2_69847, Value(e_69851), Value(1.0)}; call(G.hash_259, undefined, t151412, uint32_t(3)); })))))))})}; invoke(t151410, NM(2), SITE(102431), t151411, uint32_t(1)); }); });
(void)({ const Value t151413 = low9_69850; ({ const Value t151414[] = {listed({x_69853, Value((0.02 - (w_69854 * (0.7 + (0.6 * num(({ const Value t151415[] = {s2_69847, Value(e_69851), Value(2.0)}; call(G.hash_259, undefined, t151415, uint32_t(3)); })))))))})}; invoke(t151413, NM(2), SITE(102432), t151414, uint32_t(1)); }); });
}
} }
(void)({ const Value t151416 = P15_69844; ({ const Value t151417[] = {({ Arr* t151418 = array(2); spread(t151418, up6_69849); spread(t151418, ({ const Value t151419 = low9_69850; invoke(t151419, NM(221), SITE(102433), nullptr, uint32_t(0)); })); Value{t151418}; }), ({ const Value t151420 = K_69843; ({ const Value t151421[] = {({ const Value t151422 = K_69843; ({ const Value t151423[] = {get(get(K_69843, NM(191), SITE(102434)), NM(302), SITE(102435)), get(get(K_69843, NM(191), SITE(102436)), NM(79), SITE(102437)), Value(0.4)}; invoke(t151422, NM(263), SITE(102438), t151423, uint32_t(3)); }); })}; invoke(t151420, NM(262), SITE(102439), t151421, uint32_t(1)); }); }), Value(false)}; invoke(t151416, NM(274), SITE(102440), t151417, uint32_t(3)); }); });
(void)({ const Value t151424 = P15_69844; ({ const Value t151425[] = {listed({listed({listed({add(a2_69845, Value(((num(b_69846) - num(a2_69845)) * 0.2))), Value(0.06)}), listed({add(a2_69845, Value(((num(b_69846) - num(a2_69845)) * 0.42))), Value(0.04)})}), listed({listed({add(a2_69845, Value(((num(b_69846) - num(a2_69845)) * 0.55))), Value((-0.03))}), listed({add(a2_69845, Value(((num(b_69846) - num(a2_69845)) * 0.8))), Value(0.0)})})}), ({ const Value t151426 = K_69843; ({ const Value t151427[] = {({ const Value t151428 = K_69843; ({ const Value t151429[] = {get(get(K_69843, NM(191), SITE(102441)), NM(302), SITE(102442)), G.WHITE2_458, Value((0.4 * num(get(get(K_69843, NM(191), SITE(102443)), NM(292), SITE(102444)))))}; invoke(t151428, NM(263), SITE(102445), t151429, uint32_t(3)); }); }), Value(0.7)}; invoke(t151426, NM(262), SITE(102446), t151427, uint32_t(2)); }); }), Value(0.8)}; invoke(t151424, NM(275), SITE(102447), t151425, uint32_t(3)); }); });
{ double e_69855 = 0.0;
for (; (e_69855 < 7.0); (e_69855 = (e_69855 + 1.0))) {
{
Value x_69856 = add(a2_69845, Value(({ double t151432 = (num(b_69846) - num(a2_69845)); (t151432 * (0.06 + (0.88 * num(({ const Value t151431[] = {s2_69847, Value(e_69855), Value(3.0)}; call(G.hash_259, undefined, t151431, uint32_t(3)); }))))); }))); double y_69857 = (truthy(double(i32(e_69855) & i32(1.0))) ? 0.12 : (-0.16)); double k_69858 = (0.14 + (0.16 * num(({ const Value t151433[] = {s2_69847, Value(e_69855), Value(4.0)}; call(G.hash_259, undefined, t151433, uint32_t(3)); }))));
(void)({ const Value t151434 = P15_69844; ({ const Value t151435[] = {listed({listed({Value((num(x_69856) - k_69858)), Value(y_69857)}), listed({Value((num(x_69856) - (k_69858 * 0.6))), Value((y_69857 + (k_69858 * 0.8)))}), listed({add(x_69856, Value((k_69858 * 0.5))), Value((y_69857 + (k_69858 * 0.7)))}), listed({add(x_69856, Value(k_69858)), Value(y_69857)})}), listed({Value(164.0), Value(152.0), Value(138.0)})}; invoke(t151434, NM(274), SITE(102448), t151435, uint32_t(2)); }); });
}
} }
return undefined;
}
// r 70720
Value w11265(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_69927 = c.fn->held_()[0]; Box* e_69931 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value k_69932 = c[0]; 
return ({ const Value t151551[] = {get(q2_69927, NM(140), SITE(102527)), e_69931->v, add(k_69932, Value(40.0))}; call(G.hash_259, undefined, t151551, uint32_t(3)); });
}
// dogwalk 71121
Value w11306(const Call& c) { (void)c;     Value K_70159 = c[0]; Value q2_70160 = c[1]; Value T5_70161 = c[2]; 
if (less(get(get(K_70159, NM(150), SITE(102891)), NM(133), SITE(102892)), Value(0.4), 1)) {
return undefined;
}
(void)({ const Value t152098 = K_70159; ({ const Value t152099[] = {q2_70160, Value(26.0), Value(1.2), ({ Obj* t152100 = object(2); copyInto(t152100, ({ const Value t152101 = K_70159; ({ const Value t152102[] = {get(q2_70160, NM(140), SITE(102893))}; invoke(t152101, NM(378), SITE(102894), t152102, uint32_t(1)); }); })); t152100->put(NM(103), Value(1.0)); Value{t152100}; }), TX(608), (less(({ const Value t152105 = T5_70161; ({ const Value t152106[] = {Value(2.0)}; invoke(t152105, NM(157), SITE(102897), t152106, uint32_t(1)); }); }), Value(0.4), 0) ? ({ const Value t152103 = K_70159; ({ const Value t152104[] = {add(get(q2_70160, NM(140), SITE(102895)), Value(9.0))}; invoke(t152103, NM(378), SITE(102896), t152104, uint32_t(1)); }); }) : Value(0.0))}; invoke(t152098, NM(1512), SITE(102898), t152099, uint32_t(6)); }); });
return undefined;
}
// drillrig 71540
Value w11357(const Call& c) { Globals& G = *now_; (void)c;     Value K_70416 = c[0]; Value q2_70417 = c[1]; Value T5_70418 = c[2]; 
Value P15_70419 = f139(K_70416, T5_70418, undefined);
(void)({ const Value t152738 = T5_70418; ({ const Value t152739[] = {get(T5_70418, NM(7), SITE(103261)), get(T5_70418, NM(8), SITE(103262)), Value(4.0)}; invoke(t152738, NM(340), SITE(103263), t152739, uint32_t(3)); }); });
(void)({ const Value t152740 = P15_70419; ({ const Value t152741[] = {Value((-3.6)), Value(0.9), Value(6.4), Value(1.4), listed({Value(214.0), Value(160.0), Value(54.0)})}; invoke(t152740, NM(112), SITE(103264), t152741, uint32_t(5)); }); });
(void)({ const Value t152742 = P15_70419; ({ const Value t152743[] = {Value(1.0), Value(2.3), Value(1.8), Value(1.5), listed({Value(214.0), Value(160.0), Value(54.0)})}; invoke(t152742, NM(112), SITE(103265), t152743, uint32_t(5)); }); });
(void)({ const Value t152744 = P15_70419; ({ const Value t152745[] = {Value(1.4), Value(2.7), Value(1.1), Value(0.9), listed({Value(84.0), Value(104.0), Value(114.0)})}; invoke(t152744, NM(112), SITE(103266), t152745, uint32_t(5)); }); });
(void)({ const Value t152746 = P15_70419; ({ const Value t152747[] = {listed({listed({Value((-3.8)), Value(0.0)}), listed({Value((-3.8)), Value(0.8)}), listed({Value(3.0), Value(0.8)}), listed({Value(3.0), Value(0.0)})}), listed({Value(64.0), Value(62.0), Value(60.0)})}; invoke(t152746, NM(274), SITE(103267), t152747, uint32_t(2)); }); });
(void)({ const Value t152748 = P15_70419; ({ const Value t152749[] = {listed({listed({Value((-3.4)), Value(1.0)}), listed({Value((-3.4)), Value(12.0)})}), listed({listed({Value((-2.4)), Value(1.0)}), listed({Value((-2.4)), Value(12.0)})}), Value(7.0), listed({Value(180.0), Value(80.0), Value(56.0)}), Value(1.0)}; invoke(t152748, NM(285), SITE(103268), t152749, uint32_t(5)); }); });
(void)({ const Value t152750 = P15_70419; ({ const Value t152751[] = {listed({listed({listed({Value((-2.9)), Value(0.0)}), listed({Value((-2.9)), Value(9.0)})})}), listed({Value(150.0), Value(154.0), Value(156.0)}), Value(1.6)}; invoke(t152750, NM(275), SITE(103269), t152751, uint32_t(3)); }); });
(void)({ const Value t152752 = P15_70419; ({ const Value t152753[] = {Value((-2.9)), Value(12.2), Value(1.8), listed({Value(255.0), Value(90.0), Value(60.0)})}; invoke(t152752, NM(286), SITE(103270), t152753, uint32_t(4)); }); });
if (truthy(({ const Value t152755 = ({ const Value t152754[] = {K_70416}; call(G.day7_2321, undefined, t152754, uint32_t(1)); }); !truthy(t152755) ? t152755 : Value(less(get(get(K_70416, NM(150), SITE(103271)), NM(519), SITE(103272)), Value(0.3), 0)); }))) {
{ double e_70420 = 0.0;
for (; (e_70420 < 5.0); (e_70420 = (e_70420 + 1.0))) {
{
Value u_70421 = ({ Value t152757 = get(K_70416, NM(153), SITE(103273)); f61(t152757, 0.3, e_70420, Value(5.0), undefined); });
(void)({ Value t152767 = get(K_70416, NM(159), SITE(103274)); Value t152768 = ({ const Value t152758 = P15_70419; ({ const Value t152759[] = {Value(((-2.9) - (num(u_70421) * 3.0)))}; invoke(t152758, NM(113), SITE(103275), t152759, uint32_t(1)); }); }); Value t152769 = ({ const Value t152760 = P15_70419; ({ const Value t152761[] = {Value((0.4 + (num(u_70421) * 1.6)))}; invoke(t152760, NM(270), SITE(103276), t152761, uint32_t(1)); }); }); double t152770 = ({ double t152762 = (0.5 + (1.4 * num(u_70421))); (t152762 * num(get(P15_70419, NM(264), SITE(103277)))); }); Value t152771 = ({ const Value t152763 = K_70416; ({ const Value t152764[] = {get(get(K_70416, NM(191), SITE(103278)), NM(302), SITE(103279)), ({ const Value t152765 = get(K_70416, NM(191), SITE(103280)); ({ const Value t152766[] = {listed({Value(190.0), Value(150.0), Value(118.0)})}; invoke(t152765, NM(296), SITE(103281), t152766, uint32_t(1)); }); }), Value(0.6)}; invoke(t152763, NM(263), SITE(103282), t152764, uint32_t(3)); }); }); double t152772 = (0.3 * (1.0 - num(u_70421))); f69(t152767, t152768, t152769, t152770, t152771, Value(t152772), Value(e_70420)); });
}
} }
}
if (truthy(({ const Value t152773[] = {K_70416}; call(G.out5_2319, undefined, t152773, uint32_t(1)); }))) {
(void)({ const Value t152774[] = {K_70416, q2_70417, Value((-5.4)), made(SHAPE(1657), {Value(1.0), Value(4.0), TX(8012), TX(719)})}; call(G.one4_2322, undefined, t152774, uint32_t(4)); });
}
return undefined;
}
// show4 72014
Value f11409(double k_70741, Value K_70722, Value c2_70726, Value x_70731, double r_70733, Value y_70732, Value i_70723, Value L3_70730, Value d_70729) { Globals& G = *now_; 
Value t_70742 = get(K_70722, NM(153), SITE(103801));
(void)({ const Value t153559 = f11410(element(listed({listed({Value(24.0), Value(62.0), Value(128.0)}), listed({Value(116.0), Value(118.0), Value(124.0)}), listed({Value(40.0), Value(22.0), Value(70.0)}), listed({Value(8.0), Value(52.0), Value(92.0)}), listed({Value(14.0), Value(12.0), Value(40.0)}), listed({Value(40.0), Value(20.0), Value(16.0)})}), k_70741), MISSING, K_70722, i_70723, L3_70730, d_70729); set(c2_70726, NM(27), t153559, SITE(103802)); t153559; });
(void)({ const Value t153560 = c2_70726; ({ const Value t153561[] = {Value((num(x_70731) - r_70733)), Value((num(y_70732) - r_70733)), Value((2.0 * r_70733)), Value((2.0 * r_70733))}; invoke(t153560, NM(46), SITE(103803), t153561, uint32_t(4)); }); });
if ((k_70741 == 0.0)) {
{ double e_70743 = 0.0;
for (; (e_70743 < 16.0); (e_70743 = (e_70743 + 1.0))) {
{
double lon_70744 = ({ double t153565 = ({ Value t153564 = ({ const Value t153563[] = {Value(e_70743), Value(1.0)}; call(G.hash_259, undefined, t153563, uint32_t(2)); }); (num(t153564) * G.TAU7_457); }); (t153565 + (num(t_70742) * 0.16)); }); double lat2_70745 = ((num(({ const Value t153566[] = {Value(e_70743), Value(2.0)}; call(G.hash_259, undefined, t153566, uint32_t(2)); })) - 0.5) * 2.0); double s2_70746 = std::sin(lon_70744); double z_70747 = std::cos(lon_70744);
if ((z_70747 < 0.0)) {
continue;
}
double w_70748 = (r_70733 * (0.16 + (0.24 * num(({ const Value t153567[] = {Value(e_70743), Value(3.0)}; call(G.hash_259, undefined, t153567, uint32_t(2)); })))));
(void)({ const Value t153568 = c2_70726; invoke(t153568, NM(179), SITE(103804), nullptr, uint32_t(0)); });
{ double q2_70749 = 0.0;
for (; (q2_70749 < 14.0); (q2_70749 = (q2_70749 + 1.0))) {
{
double a2_70750 = ({ double t153570 = (q2_70749 / 14.0); (t153570 * G.TAU7_457); }); double rr2_70751 = ({ double t153571 = (1.0 + (0.3 * std::sin(((a2_70750 * 3.0) + e_70743)))); (t153571 + (0.16 * std::sin(((a2_70750 * 5.0) + (e_70743 * 2.0))))); });
(void)({ const Value t153572 = c2_70726; ({ const Value t153573[] = {add(add(x_70731, Value(((r_70733 * s2_70746) * std::cos(lat2_70745)))), Value((((std::cos(a2_70750) * w_70748) * rr2_70751) * Jmax(0.1, z_70747)))), Value(((num(y_70732) - (r_70733 * std::sin(lat2_70745))) + (((std::sin(a2_70750) * w_70748) * 0.7) * rr2_70751)))}; invoke(t153572, NM(185), SITE(103805), t153573, uint32_t(2)); }); });
}
} }
(void)({ const Value t153574 = c2_70726; invoke(t153574, NM(184), SITE(103806), nullptr, uint32_t(0)); });
(void)({ const Value t153576 = f11410(((Jmod(e_70743, 5.0) == 4.0) ? listed({Value(230.0), Value(236.0), Value(240.0)}) : ({ Value t153575 = listed({listed({Value(76.0), Value(146.0), Value(70.0)}), listed({Value(142.0), Value(140.0), Value(74.0)}), listed({Value(54.0), Value(120.0), Value(74.0)})}); element(t153575, Jmod(e_70743, 3.0)); })), (0.5 + (0.5 * z_70747)), K_70722, i_70723, L3_70730, d_70729); set(c2_70726, NM(27), t153576, SITE(103807)); t153576; });
(void)({ const Value t153577 = c2_70726; invoke(t153577, NM(181), SITE(103808), nullptr, uint32_t(0)); });
}
} }
} else {
if ((k_70741 == 1.0)) {
{ double e_70752 = 0.0;
for (; (e_70752 < 26.0); (e_70752 = (e_70752 + 1.0))) {
{
double a2_70753 = ({ Value t153580 = ({ const Value t153579[] = {Value(e_70752), Value(5.0)}; call(G.hash_259, undefined, t153579, uint32_t(2)); }); (num(t153580) * G.TAU7_457); }); double q2_70754 = (std::sqrt(num(({ const Value t153581[] = {Value(e_70752), Value(6.0)}; call(G.hash_259, undefined, t153581, uint32_t(2)); }))) * 0.94); double w_70755 = (r_70733 * (0.04 + (0.13 * Jpow(num(({ const Value t153582[] = {Value(e_70752), Value(7.0)}; call(G.hash_259, undefined, t153582, uint32_t(2)); })), 2.0)))); double sq_70756 = std::sqrt((1.0 - ((q2_70754 * q2_70754) * 0.9)));
(void)({ const Value t153583 = c2_70726; invoke(t153583, NM(35), SITE(103809), nullptr, uint32_t(0)); });
(void)({ const Value t153584 = c2_70726; ({ const Value t153585[] = {add(x_70731, Value(((std::cos(a2_70753) * q2_70754) * r_70733))), add(y_70732, Value(((std::sin(a2_70753) * q2_70754) * r_70733)))}; invoke(t153584, NM(200), SITE(103810), t153585, uint32_t(2)); }); });
(void)({ const Value t153586 = c2_70726; ({ const Value t153587[] = {Value(a2_70753)}; invoke(t153586, NM(597), SITE(103811), t153587, uint32_t(1)); }); });
(void)({ const Value t153588 = c2_70726; invoke(t153588, NM(179), SITE(103812), nullptr, uint32_t(0)); });
(void)({ const Value t153589 = c2_70726; ({ const Value t153590[] = {Value(0.0), Value(0.0), Value((w_70755 * sq_70756)), Value(w_70755), Value(0.0), Value(0.0), Value(G.TAU7_457)}; invoke(t153589, NM(180), SITE(103813), t153590, uint32_t(7)); }); });
(void)({ const Value t153591 = f11410((truthy(Jmod(e_70752, 4.0)) ? listed({Value(92.0), Value(94.0), Value(100.0)}) : listed({Value(78.0), Value(80.0), Value(86.0)})), 0.8, K_70722, i_70723, L3_70730, d_70729); set(c2_70726, NM(27), t153591, SITE(103814)); t153591; });
(void)({ const Value t153592 = c2_70726; invoke(t153592, NM(181), SITE(103815), nullptr, uint32_t(0)); });
(void)({ const Value t153593 = c2_70726; invoke(t153593, NM(179), SITE(103816), nullptr, uint32_t(0)); });
(void)({ const Value t153594 = c2_70726; ({ const Value t153595[] = {Value(((-w_70755) * 0.12)), Value(((-w_70755) * 0.1)), Value(((w_70755 * sq_70756) * 0.8)), Value((w_70755 * 0.8)), Value(0.0), Value(0.0), Value(G.TAU7_457)}; invoke(t153594, NM(180), SITE(103817), t153595, uint32_t(7)); }); });
(void)({ const Value t153596 = f11410(listed({Value(138.0), Value(140.0), Value(146.0)}), 0.7, K_70722, i_70723, L3_70730, d_70729); set(c2_70726, NM(27), t153596, SITE(103818)); t153596; });
(void)({ const Value t153597 = c2_70726; invoke(t153597, NM(181), SITE(103819), nullptr, uint32_t(0)); });
(void)({ const Value t153598 = c2_70726; invoke(t153598, NM(40), SITE(103820), nullptr, uint32_t(0)); });
}
} }
} else {
if ((k_70741 == 2.0)) {
{ double j_70757 = 3.0;
for (; (j_70757 > 0.0); (j_70757 = (j_70757 - 1.0))) {
{ double e_70758 = 0.0;
for (; (e_70758 < 9.0); (e_70758 = (e_70758 + 1.0))) {
{
double a2_70759 = ({ double t153603 = ({ double t153602 = ({ double t153601 = (e_70758 / 9.0); (t153601 * G.TAU7_457); }); (t153602 + (j_70757 * 0.35)); }); (t153603 + (num(t_70742) * 0.05)); }); double w_70760 = ({ double t153605 = (r_70733 * (0.24 + (0.17 * j_70757))); (t153605 * (1.0 + (0.05 * std::sin(({ double t153604 = (num(t_70742) * 0.7); (t153604 + j_70757); }))))); });
(void)({ const Value t153606 = c2_70726; invoke(t153606, NM(179), SITE(103821), nullptr, uint32_t(0)); });
(void)({ const Value t153607 = c2_70726; ({ const Value t153608[] = {x_70731, Value((num(y_70732) - (r_70733 * 0.1)))}; invoke(t153607, NM(186), SITE(103822), t153608, uint32_t(2)); }); });
(void)({ const Value t153609 = c2_70726; ({ const Value t153610[] = {add(x_70731, Value(((std::cos((a2_70759 - 0.42)) * w_70760) * 1.2))), Value(((num(y_70732) - (r_70733 * 0.1)) + ((std::sin((a2_70759 - 0.42)) * w_70760) * 1.2))), add(x_70731, Value(((std::cos(a2_70759) * w_70760) * 1.5))), Value(((num(y_70732) - (r_70733 * 0.1)) + ((std::sin(a2_70759) * w_70760) * 1.5)))}; invoke(t153609, NM(242), SITE(103823), t153610, uint32_t(4)); }); });
(void)({ const Value t153611 = c2_70726; ({ const Value t153612[] = {add(x_70731, Value(((std::cos((a2_70759 + 0.42)) * w_70760) * 1.2))), Value(((num(y_70732) - (r_70733 * 0.1)) + ((std::sin((a2_70759 + 0.42)) * w_70760) * 1.2))), x_70731, Value((num(y_70732) - (r_70733 * 0.1)))}; invoke(t153611, NM(242), SITE(103824), t153612, uint32_t(4)); }); });
(void)({ const Value t153614 = f11410(({ Value t153613 = listed({listed({Value(255.0), Value(196.0), Value(92.0)}), listed({Value(250.0), Value(112.0), Value(120.0)}), listed({Value(206.0), Value(62.0), Value(128.0)})}); element(t153613, (j_70757 - 1.0)); }), 0.92, K_70722, i_70723, L3_70730, d_70729); set(c2_70726, NM(27), t153614, SITE(103825)); t153614; });
(void)({ const Value t153615 = c2_70726; invoke(t153615, NM(181), SITE(103826), nullptr, uint32_t(0)); });
}
} }
} }
} else {
if ((k_70741 == 3.0)) {
{ double e_70761 = 0.0;
for (; (e_70761 < 9.0); (e_70761 = (e_70761 + 1.0))) {
{
(void)({ const Value t153617 = c2_70726; invoke(t153617, NM(179), SITE(103827), nullptr, uint32_t(0)); });
double b_70762 = ({ double t153618 = (num(y_70732) - (r_70733 * 0.8)); (t153618 + ((e_70761 * r_70733) * 0.2)); });
(void)({ const Value t153619 = c2_70726; ({ const Value t153620[] = {Value((num(x_70731) - r_70733)), add(y_70732, Value(r_70733))}; invoke(t153619, NM(186), SITE(103828), t153620, uint32_t(2)); }); });
{ double q2_70763 = 0.0;
for (; (q2_70763 <= 16.0); (q2_70763 = (q2_70763 + 1.0))) {
{
double v_70764 = (((q2_70763 / 16.0) * 2.0) - 1.0);
(void)({ const Value t153622 = c2_70726; ({ const Value t153623[] = {add(x_70731, Value((v_70764 * r_70733))), Value(((b_70762 + (r_70733 * ({ double t153626 = (0.06 * std::sin(({ double t153624 = ((v_70764 * 5.0) + (num(t_70742) * 0.8)); (t153624 + (e_70761 * 1.3)); }))); (t153626 + (0.03 * std::sin(({ double t153625 = ((v_70764 * 11.0) - (num(t_70742) * 0.6)); (t153625 + e_70761); })))); }))) + (((v_70764 * v_70764) * r_70733) * 0.08)))}; invoke(t153622, NM(185), SITE(103829), t153623, uint32_t(2)); }); });
}
} }
(void)({ const Value t153627 = c2_70726; ({ const Value t153628[] = {add(x_70731, Value(r_70733)), add(y_70732, Value(r_70733))}; invoke(t153627, NM(185), SITE(103830), t153628, uint32_t(2)); }); });
(void)({ const Value t153629 = c2_70726; invoke(t153629, NM(184), SITE(103831), nullptr, uint32_t(0)); });
(void)({ const Value t153632 = f11410(({ const Value t153630 = K_70722; ({ const Value t153631[] = {listed({Value(140.0), Value(226.0), Value(232.0)}), listed({Value(8.0), Value(52.0), Value(110.0)}), Value((e_70761 / 9.0))}; invoke(t153630, NM(263), SITE(103832), t153631, uint32_t(3)); }); }), 0.62, K_70722, i_70723, L3_70730, d_70729); set(c2_70726, NM(27), t153632, SITE(103833)); t153632; });
(void)({ const Value t153633 = c2_70726; invoke(t153633, NM(181), SITE(103834), nullptr, uint32_t(0)); });
}
} }
} else {
if ((k_70741 == 4.0)) {
{
(void)({ const double t153634 = Jmax(1.2, (r_70733 * 0.02)); set(c2_70726, NM(182), Value(t153634), SITE(103835)); t153634; });
{ double e_70765 = 0.0;
for (; (e_70765 < 12.0); (e_70765 = (e_70765 + 1.0))) {
{
double v_70766 = (Jmod(({ double t153636 = e_70765; (t153636 + (num(t_70742) * 0.12)); }), 12.0) / 12.0); double a2_70767 = std::cos((v_70766 * M_PI));
(void)({ const Value t153637 = c2_70726; invoke(t153637, NM(179), SITE(103836), nullptr, uint32_t(0)); });
(void)({ const Value t153638 = c2_70726; ({ const Value t153639[] = {x_70731, y_70732, Value((std::fabs(a2_70767) * r_70733)), Value(r_70733), Value(0.0), Value(((a2_70767 > 0.0) ? ((-M_PI) / 2.0) : (M_PI / 2.0))), Value(((a2_70767 > 0.0) ? (M_PI / 2.0) : (M_PI * 1.5)))}; invoke(t153638, NM(180), SITE(103837), t153639, uint32_t(7)); }); });
(void)({ const Value t153641 = f11410(({ const Value t153640[] = {K_70722, Value(Jmod(e_70765, 7.0)), Value(18.0)}; call(G.hue2_2230, undefined, t153640, uint32_t(3)); }), 0.95, K_70722, i_70723, L3_70730, d_70729); set(c2_70726, NM(178), t153641, SITE(103838)); t153641; });
(void)({ const Value t153642 = c2_70726; invoke(t153642, NM(183), SITE(103839), nullptr, uint32_t(0)); });
}
} }
{ double e_70768 = (-4.0);
for (; (e_70768 <= 4.0); (e_70768 = (e_70768 + 1.0))) {
{
double q2_70769 = (std::sqrt((1.0 - Jpow((e_70768 / 5.0), 2.0))) * r_70733);
(void)({ const Value t153644 = c2_70726; invoke(t153644, NM(179), SITE(103840), nullptr, uint32_t(0)); });
(void)({ const Value t153645 = c2_70726; ({ const Value t153646[] = {Value((num(x_70731) - q2_70769)), Value((num(y_70732) - ((e_70768 / 5.0) * r_70733)))}; invoke(t153645, NM(186), SITE(103841), t153646, uint32_t(2)); }); });
(void)({ const Value t153647 = c2_70726; ({ const Value t153648[] = {add(x_70731, Value(q2_70769)), Value((num(y_70732) - ((e_70768 / 5.0) * r_70733)))}; invoke(t153647, NM(185), SITE(103842), t153648, uint32_t(2)); }); });
(void)({ const Value t153649 = f11410(listed({Value(96.0), Value(200.0), Value(255.0)}), 0.8, K_70722, i_70723, L3_70730, d_70729); set(c2_70726, NM(178), t153649, SITE(103843)); t153649; });
(void)({ const Value t153650 = c2_70726; invoke(t153650, NM(183), SITE(103844), nullptr, uint32_t(0)); });
}
} }
}
} else {
{ double e_70770 = 0.0;
for (; (e_70770 < 60.0); (e_70770 = (e_70770 + 1.0))) {
{
Value q2_70771 = f61(t_70742, 0.05, e_70770, Value(60.0), undefined); Value X_70772 = ({ Value t153653 = add(x_70731, Value((((num(({ const Value t153652[] = {Value(e_70770), Value(8.0)}; call(G.hash_259, undefined, t153652, uint32_t(2)); })) * 2.0) - 1.0) * r_70733))); add(t153653, Value((9.0 * std::sin(num(add(t_70742, Value(e_70770))))))); }); double Y_70773 = ({ double t153654 = (num(y_70732) - r_70733); (t153654 + ((num(q2_70771) * 2.0) * r_70733)); }); double w_70774 = (r_70733 * (0.05 + (0.06 * num(({ const Value t153655[] = {Value(e_70770), Value(9.0)}; call(G.hash_259, undefined, t153655, uint32_t(2)); })))));
(void)({ const Value t153656 = c2_70726; invoke(t153656, NM(35), SITE(103845), nullptr, uint32_t(0)); });
(void)({ const Value t153657 = c2_70726; ({ const Value t153658[] = {X_70772, Value(Y_70773)}; invoke(t153657, NM(200), SITE(103846), t153658, uint32_t(2)); }); });
(void)({ const Value t153659 = c2_70726; ({ const Value t153660[] = {Value(({ double t153661 = (num(t_70742) * 0.5); (t153661 + e_70770); }))}; invoke(t153659, NM(597), SITE(103847), t153660, uint32_t(1)); }); });
(void)({ const Value t153662 = c2_70726; invoke(t153662, NM(179), SITE(103848), nullptr, uint32_t(0)); });
(void)({ const Value t153663 = c2_70726; ({ const Value t153664[] = {Value(0.0), Value(0.0), Value(w_70774), Value((w_70774 * 0.5)), Value(0.0), Value(0.0), Value(G.TAU7_457)}; invoke(t153663, NM(180), SITE(103849), t153664, uint32_t(7)); }); });
(void)({ const Value t153668 = ({ Value t153667 = ({ Value t153665 = listed({listed({Value(232.0), Value(140.0), Value(44.0)}), listed({Value(214.0), Value(78.0), Value(40.0)}), listed({Value(246.0), Value(196.0), Value(70.0)}), listed({Value(158.0), Value(52.0), Value(40.0)})}); element(t153665, double(i32(e_70770) & i32(3.0))); }); f11410(t153667, (0.95 * ({ double t153666 = (num(q2_70771) * 6.0); Jmin(Jmin(1.0, t153666), ((1.0 - num(q2_70771)) * 6.0)); })), K_70722, i_70723, L3_70730, d_70729); }); set(c2_70726, NM(27), t153668, SITE(103850)); t153668; });
(void)({ const Value t153669 = c2_70726; invoke(t153669, NM(181), SITE(103851), nullptr, uint32_t(0)); });
(void)({ const Value t153670 = c2_70726; invoke(t153670, NM(40), SITE(103852), nullptr, uint32_t(0)); });
}
} }
}
}
}
}
}
return undefined;
}
// fig 73382
Value w11518(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t154826[] = {Value(5.0), Value(function(w11519, "", 1, {}, 2))}; call(G.set6_2371, undefined, t154826, uint32_t(2)); });
}
// maize 73382
Value w11528(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t154836[] = {Value(5.0), G.maize_2387}; call(G.set6_2371, undefined, t154836, uint32_t(2)); });
}
// termites 73790
Value w11584(const Call& c) { Globals& G = *now_; (void)c;     Value K_71565 = c[0]; Value q2_71566 = c[1]; Value T5_71567 = c[2]; 
Value P15_71568 = ({ const Value t155155[] = {K_71565, q2_71566, T5_71567}; call(G.straight2_2415, undefined, t155155, uint32_t(3)); }); Value n3_71569 = ({ const Value t155156[] = {T5_71567, Value(1.0), Value(1.0), Value(2.0)}; call(G.some_2416, undefined, t155156, uint32_t(4)); });
{ double j_71570 = 0.0;
for (; less(Value(j_71570), n3_71569, 0); (j_71570 = (j_71570 + 1.0))) {
{
double x_71571 = (j_71570 * 3.4); double h4_71572 = (1.3 + (1.7 * num(({ const Value t155158 = T5_71567; ({ const Value t155159[] = {Value((3.0 + j_71570))}; invoke(t155158, NM(157), SITE(104622), t155159, uint32_t(1)); }); })))); Value l_71573 = Value(array()); Value r_71574 = Value(array());
{ double e_71575 = 0.0;
for (; (e_71575 <= 6.0); (e_71575 = (e_71575 + 1.0))) {
{
double u_71576 = (e_71575 / 6.0); double w_71577 = (((Jpow((1.0 - u_71576), 0.7) * h4_71572) * 0.36) + 0.05);
(void)({ const Value t155161 = l_71573; ({ const Value t155162[] = {listed({Value(((x_71571 - (w_71577 * (0.85 + (0.3 * num(({ const Value t155163 = T5_71567; ({ const Value t155164[] = {Value(({ double t155165 = (10.0 + (j_71570 * 9.0)); (t155165 + e_71575); }))}; invoke(t155163, NM(157), SITE(104623), t155164, uint32_t(1)); }); })))))) + (u_71576 * 0.14))), Value((u_71576 * h4_71572))})}; invoke(t155161, NM(2), SITE(104624), t155162, uint32_t(1)); }); });
(void)({ const Value t155166 = r_71574; ({ const Value t155167[] = {listed({Value(((x_71571 + (w_71577 * (0.85 + (0.3 * num(({ const Value t155168 = T5_71567; ({ const Value t155169[] = {Value(({ double t155170 = (40.0 + (j_71570 * 9.0)); (t155170 + e_71575); }))}; invoke(t155168, NM(157), SITE(104625), t155169, uint32_t(1)); }); })))))) + (u_71576 * 0.14))), Value((u_71576 * h4_71572))})}; invoke(t155166, NM(1015), SITE(104626), t155167, uint32_t(1)); }); });
}
} }
(void)({ const Value t155171 = T5_71567; ({ const Value t155172[] = {({ const Value t155173 = P15_71568; ({ const Value t155174[] = {Value(x_71571)}; invoke(t155173, NM(113), SITE(104627), t155174, uint32_t(1)); }); }), ({ const Value t155175 = P15_71568; ({ const Value t155176[] = {Value(0.0)}; invoke(t155175, NM(270), SITE(104628), t155176, uint32_t(1)); }); }), Value(0.9)}; invoke(t155171, NM(340), SITE(104629), t155172, uint32_t(3)); }); });
(void)({ const Value t155177 = P15_71568; ({ const Value t155178[] = {({ Arr* t155179 = array(2); spread(t155179, l_71573); spread(t155179, r_71574); Value{t155179}; }), ({ const Value t155180 = T5_71567; ({ const Value t155181[] = {listed({Value(176.0), Value(104.0), Value(68.0)})}; invoke(t155180, NM(181), SITE(104630), t155181, uint32_t(1)); }); })}; invoke(t155177, NM(274), SITE(104631), t155178, uint32_t(2)); }); });
(void)({ const Value t155182 = P15_71568; ({ const Value t155183[] = {({ Arr* t155184 = array(3); t155184->push(listed({Value((x_71571 + 0.1)), Value((h4_71572 * 0.98))})); spread(t155184, ({ const Value t155185 = r_71574; ({ const Value t155186[] = {Value(0.0), Value(7.0)}; invoke(t155185, NM(231), SITE(104632), t155186, uint32_t(2)); }); })); t155184->push(listed({Value((x_71571 + 0.1)), Value(0.0)})); Value{t155184}; }), ({ const Value t155187 = K_71565; ({ const Value t155188[] = {G.BLACK9_2405, Value(0.15)}; invoke(t155187, NM(262), SITE(104633), t155188, uint32_t(2)); }); }), Value(false)}; invoke(t155182, NM(274), SITE(104634), t155183, uint32_t(3)); }); });
}
} }
return undefined;
}
// tyreman 73997
Value w11626(const Call& c) { Globals& G = *now_; (void)c;     Value K_71752 = c[0]; Value q2_71753 = c[1]; Value T5_71754 = c[2]; 
Value P15_71755 = ({ const Value t155621[] = {K_71752, q2_71753, T5_71754}; call(G.straight2_2415, undefined, t155621, uint32_t(3)); }); Value tyre2_71756 = ({ const Value t155622 = T5_71754; ({ const Value t155623[] = {listed({Value(44.0), Value(44.0), Value(46.0)})}; invoke(t155622, NM(181), SITE(104908), t155623, uint32_t(1)); }); });
(void)({ const Value t155624[] = {K_71752, P15_71755, Value(0.0), Value(3.0), Value(2.2), ({ const Value t155625 = T5_71754; ({ const Value t155626[] = {listed({Value(150.0), Value(150.0), Value(146.0)})}; invoke(t155625, NM(181), SITE(104909), t155626, uint32_t(1)); }); })}; call(G.shade4_2425, undefined, t155624, uint32_t(6)); });
{ double e_71757 = 0.0;
for (; (e_71757 < 4.0); (e_71757 = (e_71757 + 1.0))) {
{
(void)({ const Value t155628 = P15_71755; ({ const Value t155629[] = {Value(((-2.6) + (e_71757 * 0.1))), Value(({ double t155630 = (0.34 + (e_71757 * 0.0)); (t155630 + (truthy(e_71757) ? (0.3 * e_71757) : 0.0)); })), Value(0.34), tyre2_71756, Value(true)}; invoke(t155628, NM(261), SITE(104910), t155629, uint32_t(5)); }); });
}
} }
(void)({ const Value t155631 = P15_71755; ({ const Value t155632[] = {Value(2.4), Value(0.62), Value(0.62), tyre2_71756, Value(true)}; invoke(t155631, NM(261), SITE(104911), t155632, uint32_t(5)); }); });
(void)({ const Value t155633 = P15_71755; ({ const Value t155634[] = {Value(2.4), Value(0.62), Value(0.36), ({ const Value t155635 = T5_71754; ({ const Value t155636[] = {listed({Value(232.0), Value(230.0), Value(222.0)})}; invoke(t155635, NM(181), SITE(104912), t155636, uint32_t(1)); }); })}; invoke(t155633, NM(261), SITE(104913), t155634, uint32_t(4)); }); });
(void)({ const Value t155637 = P15_71755; ({ const Value t155638[] = {Value(2.4), Value(0.62), Value(0.2), tyre2_71756}; invoke(t155637, NM(261), SITE(104914), t155638, uint32_t(4)); }); });
{ double e_71758 = 0.0;
for (; (e_71758 < 3.0); (e_71758 = (e_71758 + 1.0))) {
(void)({ const Value t155640 = P15_71755; ({ const Value t155641[] = {Value((-1.1)), Value((e_71758 * 0.24)), Value(0.8), Value(0.22), tyre2_71756}; invoke(t155640, NM(112), SITE(104915), t155641, uint32_t(5)); }); });
} }
(void)({ const Value t155642 = P15_71755; ({ const Value t155643[] = {Value((-0.45)), Value(0.95), Value(1.3), Value(0.48), ({ const Value t155644 = T5_71754; ({ const Value t155645[] = {listed({Value(226.0), Value(220.0), Value(200.0)})}; invoke(t155644, NM(181), SITE(104916), t155645, uint32_t(1)); }); })}; invoke(t155642, NM(112), SITE(104917), t155643, uint32_t(5)); }); });
(void)({ const Value t155646 = P15_71755; ({ const Value t155647[] = {TX(8120), Value(0.2), Value(1.06), Value(0.34), ({ const Value t155648 = K_71752; ({ const Value t155649[] = {G.BLACK9_2405, Value(0.9)}; invoke(t155648, NM(262), SITE(104918), t155649, uint32_t(2)); }); })}; invoke(t155646, NM(39), SITE(104919), t155647, uint32_t(5)); }); });
(void)({ const Value t155650 = K_71752; ({ const Value t155651[] = {add(get(q2_71753, NM(78), SITE(104920)), Value(1.45)), Value((num(get(q2_71753, NM(138), SITE(104921))) - 0.3)), ({ Obj* t155652 = object(3); copyInto(t155652, ({ const Value t155653 = K_71752; ({ const Value t155654[] = {get(q2_71753, NM(140), SITE(104922))}; invoke(t155653, NM(378), SITE(104923), t155654, uint32_t(1)); }); })); t155652->put(NM(143), TX(719)); t155652->put(NM(91), TX(6721)); Value{t155652}; })}; invoke(t155650, NM(156), SITE(104924), t155651, uint32_t(3)); }); });
if (less(({ const Value t155655 = T5_71754; ({ const Value t155656[] = {Value(4.0)}; invoke(t155655, NM(157), SITE(104925), t155656, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t155657[] = {K_71752, q2_71753, made(SHAPE(1796), {({ Value t155660 = listed({TX(1389), TX(2047), TX(1154)}); element(t155660, double(i32((num(({ const Value t155658 = T5_71754; ({ const Value t155659[] = {Value(5.0)}; invoke(t155658, NM(157), SITE(104926), t155659, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }), add(get(q2_71753, NM(78), SITE(104927)), Value(6.6)), Value(5.0), TX(6693)})}; call(G.van_2429, undefined, t155657, uint32_t(3)); });
}
return undefined;
}
// function 74117
Value w11640(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_71835 = c.fn->held_()[0]; Box* e_71838 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value n3_71841 = c[0]; 
return ({ const Value t155960[] = {({ const Value t155963 = ({ Value t155962 = G.CLOTH3_2417; element(t155962, Jmod(num(({ Value t155961 = get(q2_71835, NM(140), SITE(105124)); add(t155961, e_71838->v); })), 8.0)); }); ({ const Value t155964[] = {n3_71841, add(n3_71841, Value(2.0))}; invoke(t155963, NM(231), SITE(105125), t155964, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1145), SITE(105123)), undefined, t155960, uint32_t(2)); });
}
// at6 74295
Value w11658(const Call& c) { Globals& G = *now_; (void)c;     Value K_71928 = c[0]; Value i_71929 = c[1]; Value T5_71930 = c[2]; Value t156227 = c[3]; if (t156227.undef()) t156227 = Value(0.0); Value a2_71931 = t156227; 
Value P15_71932 = ({ const Value t156228[] = {K_71928, add(get(i_71929, NM(78), SITE(105282)), a2_71931), get(i_71929, NM(138), SITE(105283)), get(T5_71930, NM(49), SITE(105284))}; call(G.spot_2409, undefined, t156228, uint32_t(4)); });
(void)({ const double t156229 = 0.9; set(get(K_71928, NM(159), SITE(105285)), NM(182), Value(t156229), SITE(105286)); t156229; });
(void)({ Value t156231 = get(K_71928, NM(159), SITE(105288)); ({ const Value t156230 = get(T5_71930, NM(49), SITE(105287)); set(t156231, NM(178), t156230, SITE(105289)); t156230; }); });
return P15_71932;
}
// X 74410
double f11674(double e_72045, double n3_72037, Value T5_72036) { 
return (((e_72045 - ((n3_72037 - 1.0) / 2.0)) * 7.4) + (2.0 * num(({ const Value t156496 = T5_72036; ({ const Value t156497[] = {Value((20.0 + e_72045))}; invoke(t156496, NM(157), SITE(105465), t156497, uint32_t(1)); }); }))));
}
// green 75049
Value w11740(const Call& c) { (void)c;     Value K_72447 = c[0]; 
return ({ const Value t157870 = ({ Value t157864; t157864 = ({ const Value t157865 = get(get(K_72447, NM(149), SITE(106418)), NM(79), SITE(106419)); const Value t157866 = get(t157865, NM(3097), SITE(106420)); if (t157866.none()) goto L157863; ({ const Value t157867[] = {Value(Jmod(num(({ Value t157869 = ({ const Value t157868 = get(get(K_72447, NM(149), SITE(106421)), NM(376), SITE(106422)); !t157868.none() ? t157868 : Value(0.0); }); add(t157869, Value((num(get(get(K_72447, NM(151), SITE(106423)), NM(152), SITE(106424))) / 24.0))); })), 365.0))}; call(t157866, t157865, t157867, uint32_t(1)); }); }); L157863: t157864; }); !t157870.none() ? t157870 : Value(0.5); });
}
// function 76239
Value w11857(const Call& c) { (void)c;   const Value K_72834 = c.fn->held_()[0];  Value q2_72835 = c[0]; 
return ({ const Value t159065 = K_72834; ({ const Value t159066[] = {({ const Value t159067 = K_72834; ({ const Value t159068[] = {({ const Value t159069 = get(K_72834, NM(191), SITE(107147)); ({ const Value t159070[] = {q2_72835}; invoke(t159069, NM(296), SITE(107148), t159070, uint32_t(1)); }); }), get(get(K_72834, NM(191), SITE(107149)), NM(79), SITE(107150)), Value(0.14)}; invoke(t159067, NM(263), SITE(107151), t159068, uint32_t(3)); }); })}; invoke(t159065, NM(262), SITE(107152), t159066, uint32_t(1)); }); });
}
// function 76359
Value w11878(const Call& c) { (void)c;   const Value f3_72926 = c.fn->held_()[0];  Value __72927 = c[0]; Value i_72928 = c[1]; 
return ({ const Value t159247[] = {add(i_72928, Value(1.0))}; call(f3_72926, undefined, t159247, uint32_t(1)); });
}
// mid3 76582
Value w11902(const Call& c) { (void)c;     Value f3_73117 = c[0]; 
return Value(function(w11903, "", 1, {f3_73117}, 2));
}
// palm 76589
Value w11904(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t159527[] = {Value(8.0), ({ const Value t159528[] = {G.palm4_2508}; call(G.mid3_2521, undefined, t159528, uint32_t(1)); })}; call(G.set7_2500, undefined, t159527, uint32_t(2)); });
}
// mirrorOf 77303
Value w11937(const Call& c) { Globals& G = *now_; (void)c;     Value K_73210 = c[0]; Value x_73211 = c[1]; Value y_73212 = c[2]; Value w_73213 = c[3]; Value h4_73214 = c[4]; Value t159711 = c[5]; if (t159711.undef()) t159711 = Value(0.3); Value a2_73215 = t159711; 
const Value t159712 = K_73210; needObject(t159712); Value c2_73216 = get(t159712, NM(159), SITE(107465)); double r_73217 = (num(w_73213) / 2.0);
(void)(h4_73214 = Value(Jmax(1.0, num(h4_73214))));
(void)({ const Value t159717 = ({ const Value t159713 = K_73210; ({ const Value t159714[] = {({ const Value t159715 = K_73210; ({ const Value t159716[] = {get(get(K_73210, NM(191), SITE(107466)), NM(79), SITE(107467)), G.BLACK11_2484, Value(0.2)}; invoke(t159715, NM(263), SITE(107468), t159716, uint32_t(3)); }); }), a2_73215}; invoke(t159713, NM(262), SITE(107469), t159714, uint32_t(2)); }); }); set(c2_73216, NM(27), t159717, SITE(107470)); t159717; });
(void)({ const Value t159718 = c2_73216; invoke(t159718, NM(179), SITE(107471), nullptr, uint32_t(0)); });
(void)({ const Value t159719 = c2_73216; ({ const Value t159720[] = {Value((num(x_73211) - r_73217)), y_73212}; invoke(t159719, NM(186), SITE(107472), t159720, uint32_t(2)); }); });
(void)({ const Value t159721 = c2_73216; ({ const Value t159722[] = {Value((num(x_73211) - (r_73217 * 0.94))), add(y_73212, Value((num(h4_73214) * 0.9))), Value((num(x_73211) - (r_73217 * 0.62))), add(y_73212, h4_73214)}; invoke(t159721, NM(242), SITE(107473), t159722, uint32_t(4)); }); });
(void)({ const Value t159723 = c2_73216; ({ const Value t159724[] = {add(x_73211, Value((r_73217 * 0.62))), add(y_73212, h4_73214)}; invoke(t159723, NM(185), SITE(107474), t159724, uint32_t(2)); }); });
(void)({ const Value t159725 = c2_73216; ({ const Value t159726[] = {add(x_73211, Value((r_73217 * 0.94))), add(y_73212, Value((num(h4_73214) * 0.9))), add(x_73211, Value(r_73217)), y_73212}; invoke(t159725, NM(242), SITE(107475), t159726, uint32_t(4)); }); });
(void)({ const Value t159727 = c2_73216; invoke(t159727, NM(184), SITE(107476), nullptr, uint32_t(0)); });
(void)({ const Value t159728 = c2_73216; invoke(t159728, NM(181), SITE(107477), nullptr, uint32_t(0)); });
return undefined;
}
// shade 78825
Value w12040(const Call& c) { (void)c;      
return undefined;
}
// pearlfarm 79649
Value w12070(const Call& c) { Globals& G = *now_; (void)c;     Value K_74352 = c[0]; Value i_74353 = c[1]; Value T5_74354 = c[2]; 
const Value t163041 = K_74352; needObject(t163041); Value c2_74355 = get(t163041, NM(159), SITE(109678)); const Value t163042 = T5_74354; needObject(t163042); Value r_74356 = get(t163042, NM(157), SITE(109679));
{ double j_74358 = 0.0;
for (; (j_74358 < 5.0); (j_74358 = (j_74358 + 1.0))) {
{
Value z_74359 = ({ Value t163044 = get(i_74353, NM(138), SITE(109680)); add(t163044, Value((j_74358 * 22.0))); }); double m3_74360 = ({ Value t163045 = get(K_74352, NM(201), SITE(109681)); (num(t163045) / num(add(z_74359, get(K_74352, NM(313), SITE(109682))))); }); Value y_74361 = ({ const Value t163046 = K_74352; ({ const Value t163047[] = {Value(0.0), z_74359}; invoke(t163046, NM(323), SITE(109683), t163047, uint32_t(2)); }); }); Value dark5_74362 = Value(array());
{ double e_74363 = (-26.0);
for (; (e_74363 <= 26.0); (e_74363 = (e_74363 + 1.0))) {
{
Value x_74364 = ({ const Value t163049 = K_74352; ({ const Value t163050[] = {({ Value t163052 = ({ Value t163051 = get(i_74353, NM(78), SITE(109684)); add(t163051, Value((e_74363 * 2.9))); }); add(t163052, Value((double(i32(j_74358) & i32(1.0)) * 1.4))); }), z_74359}; invoke(t163049, NM(322), SITE(109685), t163050, uint32_t(2)); }); });
if ((less(x_74364, Value((num(get(get(K_74352, NM(112), SITE(109686)), NM(7), SITE(109687))) - 4.0)), 1) && less(x_74364, add(get(K_74352, NM(326), SITE(109688)), Value(4.0)), 0))) {
(void)({ const Value t163053 = dark5_74362; ({ const Value t163054[] = {listed({x_74364, add(y_74361, Value((0.5 * std::sin(({ double t163056 = ({ double t163055 = (num(get(K_74352, NM(153), SITE(109689))) * 1.1); (t163055 + (e_74363 * 0.7)); }); (t163056 + j_74358); })))))})}; invoke(t163053, NM(2), SITE(109690), t163054, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t163057 = c2_74355; invoke(t163057, NM(179), SITE(109691), nullptr, uint32_t(0)); });
for (Walk t163058(dark5_74362); t163058.next();) { const Value t163059 = listOf(t163058.now()); Value x_74365 = element(t163059, 0.0); Value yy_74366 = element(t163059, 1.0);
{
(void)({ const Value t163060 = c2_74355; ({ const Value t163061[] = {add(add(x_74365, Value((0.42 * m3_74360))), Value(0.5)), yy_74366}; invoke(t163060, NM(186), SITE(109692), t163061, uint32_t(2)); }); });
(void)({ const Value t163062 = c2_74355; ({ const Value t163063[] = {x_74365, yy_74366, Value(((0.42 * m3_74360) + 0.5)), Value(0.0), Value(G.TAU41_2563)}; invoke(t163062, NM(195), SITE(109693), t163063, uint32_t(5)); }); });
}
}
(void)({ const Value t163066 = ({ const Value t163064 = T5_74354; ({ const Value t163065[] = {(truthy(double(i32(j_74358) & i32(1.0))) ? listed({Value(214.0), Value(214.0), Value(206.0)}) : listed({Value(52.0), Value(62.0), Value(68.0)}))}; invoke(t163064, NM(269), SITE(109694), t163065, uint32_t(1)); }); }); set(c2_74355, NM(27), t163066, SITE(109695)); t163066; });
(void)({ const Value t163067 = c2_74355; invoke(t163067, NM(181), SITE(109696), nullptr, uint32_t(0)); });
}
} }
Value P15_74357 = ({ const Value t163068[] = {K_74352, ({ const Value t163069 = K_74352; ({ const Value t163070[] = {({ Value t163072 = get(i_74353, NM(78), SITE(109697)); add(t163072, Value(((num(({ const Value t163071[] = {Value(1.0)}; call(r_74356, undefined, t163071, uint32_t(1)); })) - 0.5) * 60.0))); }), Value((num(get(i_74353, NM(138), SITE(109698))) - 8.0))}; invoke(t163069, NM(322), SITE(109699), t163070, uint32_t(2)); }); }), ({ const Value t163073 = K_74352; ({ const Value t163074[] = {Value(0.0), Value((num(get(i_74353, NM(138), SITE(109700))) - 8.0))}; invoke(t163073, NM(323), SITE(109701), t163074, uint32_t(2)); }); }), Value(({ Value t163076 = get(K_74352, NM(201), SITE(109702)); (num(t163076) / num(({ double t163075 = (num(get(i_74353, NM(138), SITE(109703))) - 8.0); add(Value(t163075), get(K_74352, NM(313), SITE(109704))); }))); })), get(T5_74354, NM(49), SITE(109705))}; call(G.pen5_2492, undefined, t163068, uint32_t(5)); });
(void)({ const double t163077 = 0.9; set(c2_74355, NM(182), Value(t163077), SITE(109706)); t163077; });
(void)({ const Value t163078[] = {K_74352, ({ const Value t163079 = P15_74357; ({ const Value t163080[] = {Value(0.0)}; invoke(t163079, NM(113), SITE(109707), t163080, uint32_t(1)); }); }), ({ const Value t163081 = P15_74357; ({ const Value t163082[] = {Value(0.0)}; invoke(t163081, NM(270), SITE(109708), t163082, uint32_t(1)); }); }), Value((9.0 * num(get(P15_74357, NM(264), SITE(109709))))), Value((1.6 * num(get(P15_74357, NM(264), SITE(109710)))))}; call(G.mirrorOf_2545, undefined, t163078, uint32_t(5)); });
(void)({ const Value t163083 = P15_74357; ({ const Value t163084[] = {Value((-5.0)), Value(0.0), Value(10.0), Value(0.5), ({ const Value t163085 = T5_74354; ({ const Value t163086[] = {listed({Value(116.0), Value(94.0), Value(74.0)})}; invoke(t163085, NM(269), SITE(109711), t163086, uint32_t(1)); }); })}; invoke(t163083, NM(112), SITE(109712), t163084, uint32_t(5)); }); });
(void)({ const Value t163087 = P15_74357; ({ const Value t163088[] = {Value((-2.6)), Value(0.5), Value(4.4), Value(2.2), ({ const Value t163089 = T5_74354; ({ const Value t163090[] = {listed({Value(150.0), Value(172.0), Value(150.0)})}; invoke(t163089, NM(269), SITE(109713), t163090, uint32_t(1)); }); })}; invoke(t163087, NM(112), SITE(109714), t163088, uint32_t(5)); }); });
(void)({ const Value t163091 = P15_74357; ({ const Value t163092[] = {listed({listed({Value((-3.4)), Value(2.6)}), listed({Value((-2.6)), Value(3.6)}), listed({Value(1.8), Value(3.6)}), listed({Value(2.6), Value(2.6)})}), ({ const Value t163093 = T5_74354; ({ const Value t163094[] = {({ Value t163096 = G.TIN3_2534; element(t163096, double(i32((num(({ const Value t163095[] = {Value(2.0)}; call(r_74356, undefined, t163095, uint32_t(1)); })) * 5.0)) | i32(0.0))); })}; invoke(t163093, NM(269), SITE(109715), t163094, uint32_t(1)); }); })}; invoke(t163091, NM(274), SITE(109716), t163092, uint32_t(2)); }); });
(void)({ const Value t163097 = P15_74357; ({ const Value t163098[] = {Value((-1.0)), Value(0.5), Value(0.9), Value(1.7), ({ const Value t163099[] = {K_74352, Value(0.3), G.KEROSENE_2533}; call(G.pane3_2491, undefined, t163099, uint32_t(3)); })}; invoke(t163097, NM(112), SITE(109717), t163098, uint32_t(5)); }); });
if ((less(get(P15_74357, NM(264), SITE(109718)), Value(1.6), 1) && less(get(get(K_74352, NM(191), SITE(109719)), NM(223), SITE(109720)), Value(0.6), 0))) {
(void)({ const Value t163100 = K_74352; ({ const Value t163101[] = {add(({ Value t163103 = get(i_74353, NM(78), SITE(109721)); add(t163103, Value(((num(({ const Value t163102[] = {Value(1.0)}; call(r_74356, undefined, t163102, uint32_t(1)); })) - 0.5) * 60.0))); }), Value(3.6)), Value((num(get(i_74353, NM(138), SITE(109722))) - 8.2)), ({ Obj* t163104 = object(3); copyInto(t163104, ({ const Value t163105 = K_74352; ({ const Value t163106[] = {get(i_74353, NM(136), SITE(109723))}; invoke(t163105, NM(378), SITE(109724), t163106, uint32_t(1)); }); })); t163104->put(NM(143), TX(719)); t163104->put(NM(144), Value(1.0)); Value{t163104}; })}; invoke(t163100, NM(156), SITE(109725), t163101, uint32_t(3)); }); });
}
if (less(get(get(K_74352, NM(191), SITE(109726)), NM(223), SITE(109727)), Value(0.01), 1)) {
(void)({ const Value t163107[] = {K_74352, P15_74357, listed({listed({Value(2.4), Value(2.4)})}), G.KEROSENE_2533, Value(1.0), Value(2.6)}; call(G.lampRow_2548, undefined, t163107, uint32_t(6)); });
}
return undefined;
}
// function 79710
Value w12074(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_74371 = c.fn->held_()[0]; const Value K_74367 = c.fn->held_()[1]; const Value T5_74369 = c.fn->held_()[2];  const Value t163201 = listOf(c[0]); Value a2_74400 = element(t163201, 0.0); Value b_74401 = element(t163201, 1.0); Value e_74402 = c[1]; 
return ({ const Value t163207 = e_74402; !truthy(t163207) ? t163207 : ({ const Value t163202 = P15_74371; ({ const Value t163203[] = {listed({listed({Value((num(a2_74400) - 0.3)), b_74401}), listed({add(a2_74400, Value(0.3)), b_74401}), listed({add(a2_74400, Value((0.04 * std::sin(num(add(Value((num(get(K_74367, NM(153), SITE(109786))) * 3.0)), e_74402)))))), Value((num(b_74401) - 0.6))})}), ({ const Value t163204 = T5_74369; ({ const Value t163205[] = {({ Value t163206 = G.FRUIT3_2550; element(t163206, Jmod(num(e_74402), 5.0)); })}; invoke(t163204, NM(269), SITE(109787), t163205, uint32_t(1)); }); }), Value(false)}; invoke(t163202, NM(274), SITE(109788), t163203, uint32_t(3)); }); }); });
}
// posthall 79817
Value w12084(const Call& c) { Globals& G = *now_; (void)c;     Value K_74474 = c[0]; Value i_74475 = c[1]; Value T5_74476 = c[2]; 
Value P15_74477 = ({ const Value t163475[] = {K_74474, i_74475, T5_74476}; call(G.PT_2570, undefined, t163475, uint32_t(3)); }); const Value t163476 = T5_74476; needObject(t163476); Value r_74478 = get(t163476, NM(157), SITE(109940)); Value wall5_74479 = ({ const Value t163477 = T5_74476; ({ const Value t163478[] = {({ Value t163480 = listed({listed({Value(222.0), Value(184.0), Value(100.0)}), listed({Value(214.0), Value(170.0), Value(112.0)}), listed({Value(226.0), Value(206.0), Value(160.0)})}); element(t163480, double(i32((num(({ const Value t163479[] = {Value(1.0)}; call(r_74478, undefined, t163479, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t163477, NM(269), SITE(109941), t163478, uint32_t(1)); }); }); Value pale2_74480 = ({ const Value t163481 = T5_74476; ({ const Value t163482[] = {listed({Value(240.0), Value(232.0), Value(210.0)})}; invoke(t163481, NM(269), SITE(109942), t163482, uint32_t(1)); }); }); Value roof5_74481 = ({ const Value t163483 = T5_74476; ({ const Value t163484[] = {listed({Value(152.0), Value(88.0), Value(68.0)})}; invoke(t163483, NM(269), SITE(109943), t163484, uint32_t(1)); }); }); Value sh3_74482 = ({ const Value t163485 = T5_74476; ({ const Value t163486[] = {listed({Value(88.0), Value(118.0), Value(96.0)})}; invoke(t163485, NM(269), SITE(109944), t163486, uint32_t(1)); }); });
(void)({ const Value t163487 = P15_74477; ({ const Value t163488[] = {Value((-23.0)), Value(0.0), Value(46.0), Value(0.7), ({ const Value t163489 = T5_74476; ({ const Value t163490[] = {listed({Value(190.0), Value(184.0), Value(168.0)})}; invoke(t163489, NM(269), SITE(109945), t163490, uint32_t(1)); }); })}; invoke(t163487, NM(112), SITE(109946), t163488, uint32_t(5)); }); });
(void)({ const Value t163491 = P15_74477; ({ const Value t163492[] = {Value((-22.0)), Value(0.7), Value(44.0), Value(8.4), wall5_74479}; invoke(t163491, NM(112), SITE(109947), t163492, uint32_t(5)); }); });
(void)({ const Value t163493 = P15_74477; ({ const Value t163494[] = {Value((-6.0)), Value(0.7), Value(12.0), Value(11.0), wall5_74479}; invoke(t163493, NM(112), SITE(109948), t163494, uint32_t(5)); }); });
(void)({ const Value t163495 = P15_74477; ({ const Value t163496[] = {listed({listed({Value((-22.8)), Value(9.0)}), listed({Value((-20.0)), Value(12.2)}), listed({Value((-6.0)), Value(12.2)}), listed({Value((-6.0)), Value(9.0)})}), roof5_74481}; invoke(t163495, NM(274), SITE(109949), t163496, uint32_t(2)); }); });
(void)({ const Value t163497 = P15_74477; ({ const Value t163498[] = {listed({listed({Value(22.8), Value(9.0)}), listed({Value(20.0), Value(12.2)}), listed({Value(6.0), Value(12.2)}), listed({Value(6.0), Value(9.0)})}), roof5_74481}; invoke(t163497, NM(274), SITE(109950), t163498, uint32_t(2)); }); });
(void)({ const Value t163499 = P15_74477; ({ const Value t163500[] = {listed({listed({Value((-6.6)), Value(11.6)}), listed({Value((-5.0)), Value(11.8), Value((-4.4)), Value(13.8)}), listed({Value((-2.4)), Value(15.4), Value(0.0), Value(15.5)}), listed({Value(2.4), Value(15.4), Value(4.4), Value(13.8)}), listed({Value(5.0), Value(11.8), Value(6.6), Value(11.6)})}), wall5_74479}; invoke(t163499, NM(512), SITE(109951), t163500, uint32_t(2)); }); });
(void)({ const Value t163501 = P15_74477; ({ const Value t163502[] = {Value((-22.4)), Value(8.8), Value(44.8), Value(0.5), pale2_74480}; invoke(t163501, NM(112), SITE(109952), t163502, uint32_t(5)); }); });
(void)({ const Value t163503 = P15_74477; ({ const Value t163504[] = {Value((-22.2)), Value(4.7), Value(44.4), Value(0.35), pale2_74480, Value(false)}; invoke(t163503, NM(112), SITE(109953), t163504, uint32_t(6)); }); });

for (Walk t163505(listed({Value((-1.0)), Value(1.0)})); t163505.next();) { Value d_74490 = t163505.now();
{ double e_74491 = 0.0;
for (; (e_74491 < 5.0); (e_74491 = (e_74491 + 1.0))) {
{
(void)({ double t163509 = (num(d_74490) * (8.0 + (e_74491 * 3.0))); f12085(t163509, 1.6, 0.85, 2.6, ({ const Value t163507[] = {Value(({ double t163508 = (10.0 + e_74491); (t163508 + (less(d_74490, Value(0.0), 1) ? 5.0 : 0.0)); }))}; call(r_74478, undefined, t163507, uint32_t(1)); }), P15_74477, K_74474, sh3_74482, pale2_74480); });
(void)({ double t163512 = (num(d_74490) * (8.0 + (e_74491 * 3.0))); f12085(t163512, 5.5, 0.85, 2.7, ({ const Value t163510[] = {Value(({ double t163511 = (20.0 + e_74491); (t163511 + (less(d_74490, Value(0.0), 1) ? 5.0 : 0.0)); }))}; call(r_74478, undefined, t163510, uint32_t(1)); }), P15_74477, K_74474, sh3_74482, pale2_74480); });
}
} }
}
(void)({ const Value t163513 = P15_74477; ({ const Value t163514[] = {listed({listed({Value((-1.7)), Value(0.7)}), listed({Value((-1.7)), Value(3.6)}), listed({Value((-1.6)), Value(5.0), Value(0.0), Value(5.1)}), listed({Value(1.6), Value(5.0), Value(1.7), Value(3.6)}), listed({Value(1.7), Value(0.7)})}), ({ const Value t163515 = K_74474; ({ const Value t163516[] = {({ const Value t163517 = K_74474; ({ const Value t163518[] = {({ const Value t163519 = get(K_74474, NM(191), SITE(109954)); ({ const Value t163520[] = {listed({Value(62.0), Value(46.0), Value(38.0)})}; invoke(t163519, NM(296), SITE(109955), t163520, uint32_t(1)); }); }), G.WARM15_2565, Value((0.7 * num(get(get(K_74474, NM(191), SITE(109956)), NM(223), SITE(109957)))))}; invoke(t163517, NM(263), SITE(109958), t163518, uint32_t(3)); }); })}; invoke(t163515, NM(262), SITE(109959), t163516, uint32_t(1)); }); })}; invoke(t163513, NM(512), SITE(109960), t163514, uint32_t(2)); }); });
(void)f12085((-3.8), 6.0, 0.8, 2.8, ({ const Value t163521[] = {Value(31.0)}; call(r_74478, undefined, t163521, uint32_t(1)); }), P15_74477, K_74474, sh3_74482, pale2_74480);
(void)f12085(3.8, 6.0, 0.8, 2.8, ({ const Value t163522[] = {Value(32.0)}; call(r_74478, undefined, t163522, uint32_t(1)); }), P15_74477, K_74474, sh3_74482, pale2_74480);
(void)({ const Value t163523 = P15_74477; ({ const Value t163524[] = {Value(0.0), Value(9.3), Value(1.25), pale2_74480}; invoke(t163523, NM(261), SITE(109961), t163524, uint32_t(4)); }); });
double h4_74484 = Jmod(num(get(get(K_74474, NM(151), SITE(109962)), NM(152), SITE(109963))), 12.0);
(void)({ const Value t163525 = P15_74477; ({ const Value t163526[] = {listed({listed({listed({Value(0.0), Value(9.3)}), listed({Value((std::sin(((h4_74484 / 6.0) * M_PI)) * 0.6)), Value((9.3 + (std::cos(((h4_74484 / 6.0) * M_PI)) * 0.6)))})}), listed({listed({Value(0.0), Value(9.3)}), listed({Value((std::sin((Jmod(h4_74484, 1.0) * G.TAU41_2563)) * 0.95)), Value((9.3 + (std::cos((Jmod(h4_74484, 1.0) * G.TAU41_2563)) * 0.95)))})})}), get(T5_74476, NM(49), SITE(109964)), Value(1.1)}; invoke(t163525, NM(275), SITE(109965), t163526, uint32_t(3)); }); });
(void)({ const Value t163527[] = {K_74474, P15_74477, Value((-26.0)), Value(13.0), Value(3.0), ({ const Value t163528 = T5_74476; ({ const Value t163529[] = {listed({Value(92.0), Value(110.0), Value(68.0)})}; invoke(t163528, NM(269), SITE(109966), t163529, uint32_t(1)); }); })}; call(G.plant4_2542, undefined, t163527, uint32_t(6)); });
(void)({ const Value t163530[] = {K_74474, P15_74477, Value(26.0), Value(11.0), Value(5.0), ({ const Value t163531 = T5_74476; ({ const Value t163532[] = {listed({Value(95.0), Value(114.0), Value(70.0)})}; invoke(t163531, NM(269), SITE(109967), t163532, uint32_t(1)); }); })}; call(G.plant4_2542, undefined, t163530, uint32_t(6)); });
if (less(get(get(K_74474, NM(191), SITE(109968)), NM(223), SITE(109969)), Value(0.01), 1)) {
(void)({ const Value t163533[] = {K_74474, P15_74477, ({ const Value t163534 = listed({Value((-18.0)), Value((-9.0)), Value(9.0), Value(18.0)}); ({ const Value t163535[] = {Value(function(w12086, "", 1, {}, 2))}; invoke(t163534, NM(16), SITE(109970), t163535, uint32_t(1)); }); }), G.WARM15_2565, Value(1.0), Value(3.0)}; call(G.lampRow_2548, undefined, t163533, uint32_t(6)); });
}
return undefined;
}
// function 81652
Value w12228(const Call& c) { (void)c;   const Value K_75560 = c.fn->held_()[0]; const Value i_75561 = c.fn->held_()[1];   
{ double e_75573 = 0.0;
for (; (e_75573 < 3.0); (e_75573 = (e_75573 + 1.0))) {
(void)({ const Value t166594 = K_75560; ({ const Value t166595[] = {Value(({ double t166596 = (num(get(i_75561, NM(78), SITE(111734))) - 8.0); (t166596 + (e_75573 * 1.6)); })), Value((num(get(i_75561, NM(138), SITE(111735))) - 1.6)), ({ Obj* t166597 = object(3); copyInto(t166597, ({ const Value t166598 = K_75560; ({ const Value t166599[] = {({ Value t166600 = get(i_75561, NM(136), SITE(111736)); add(t166600, Value(e_75573)); })}; invoke(t166598, NM(378), SITE(111737), t166599, uint32_t(1)); }); })); t166597->put(NM(143), ((e_75573 == 1.0) ? TX(719) : TX(70))); t166597->put(NM(144), Value((truthy(double(i32(e_75573) & i32(1.0))) ? 1.0 : (-1.0)))); Value{t166597}; })}; invoke(t166594, NM(156), SITE(111738), t166595, uint32_t(3)); }); });
} }
return undefined;
}
// function 81821
Value w12245(const Call& c) { (void)c;     Value __75693 = c[0]; Value e_75694 = c[1]; 
return listed({Value(((-21.8) + (num(e_75694) * 5.0))), Value(2.0)});
}
// bikes 83703
Value w12386(const Call& c) { Globals& G = *now_; (void)c;     Value S37_76217 = c[0]; 
const Value t168253 = S37_76217; needObject(t168253); Value K_76218 = get(t168253, NM(1029), SITE(112748)); Value r_76219 = get(t168253, NM(157), SITE(112749)); double n3_76220 = (3.0 + double(i32((num(({ const Value t168254[] = {Value(1.0)}; call(r_76219, undefined, t168254, uint32_t(1)); })) * 2.4)) | i32(0.0)));
{ double e_76221 = 0.0;
for (; (e_76221 < (n3_76220 + 1.0)); (e_76221 = (e_76221 + 1.0))) {
(void)({ const Value t168256[] = {({ const Value t168257[] = {K_76218, ({ const Value t168258 = K_76218; ({ const Value t168259[] = {({ Value t168260 = get(S37_76217, NM(113), SITE(112750)); add(t168260, Value(((e_76221 - (n3_76220 / 2.0)) * 0.86))); }), get(S37_76217, NM(138), SITE(112751))}; invoke(t168258, NM(322), SITE(112752), t168259, uint32_t(2)); }); }), ({ const Value t168261 = K_76218; ({ const Value t168262[] = {({ const Value t168263 = get(K_76218, NM(149), SITE(112753)); ({ const Value t168264[] = {get(S37_76217, NM(113), SITE(112754))}; invoke(t168263, NM(42), SITE(112755), t168264, uint32_t(1)); }); }), get(S37_76217, NM(138), SITE(112756))}; invoke(t168261, NM(323), SITE(112757), t168262, uint32_t(2)); }); }), Value(({ Value t168266 = get(K_76218, NM(201), SITE(112758)); (num(t168266) / num(({ Value t168265 = get(S37_76217, NM(138), SITE(112759)); add(t168265, get(K_76218, NM(313), SITE(112760))); }))); })), get(S37_76217, NM(268), SITE(112761))}; call(G.pen5_2492, undefined, t168257, uint32_t(5)); }), Value(double(i32(({ double t168267 = (num(get(S37_76217, NM(140), SITE(112762))) * 3.0); (t168267 + e_76221); })) & i32(1023.0))), get(S37_76217, NM(269), SITE(112763))}; call(G.rear_2554, undefined, t168256, uint32_t(3)); });
} }
(void)({ const Value t168268 = S37_76217; ({ const Value t168269[] = {Value(function(w12387, "", 0, {S37_76217}, 2))}; invoke(t168268, NM(1077), SITE(112764), t168269, uint32_t(1)); }); });
return undefined;
}
// function 86743
Value w12641(const Call& c) { (void)c;   const Value K_77652 = c.fn->held_()[0]; const Value q2_77653 = c.fn->held_()[1];  Value X_77660 = c[0]; 
return ({ const Value t172211 = get(K_77652, NM(79), SITE(115117)); ({ const Value t172212[] = {X_77660, get(q2_77653, NM(138), SITE(115118))}; invoke(t172211, NM(54), SITE(115119), t172212, uint32_t(2)); }); });
}
// function 88070
Value w12718(const Call& c) { (void)c;     Value __78104 = c[0]; Value e_78105 = c[1]; 
return listed({Value((9.0 + (Jmod(num(e_78105), 4.0) * 5.5))), Value(((num(e_78105) * 3.4) + 2.0))});
}
// D10 88576
double f12765(Value x_78462) { Globals& G = *now_; 
double a2_78463 = std::fabs(num(x_78462));
return ((a2_78463 < 183.0) ? 57.0 : ({ double t174607 = (57.0 * (1.0 - num(({ const Value t174605[] = {Value(a2_78463), Value(183.0), Value(2100.0)}; call(G.ease_258, undefined, t174605, uint32_t(3)); })))); (t174607 + (6.0 * num(({ const Value t174606[] = {Value(a2_78463), Value(1500.0), Value(2100.0)}; call(G.ease_258, undefined, t174606, uint32_t(3)); })))); }));
}
// assembly 88832
Value w12788(const Call& c) { Globals& G = *now_; (void)c;     Value K_78632 = c[0]; Value i_78633 = c[1]; Value T5_78634 = c[2]; 
Value P15_78635 = ({ const Value t175171[] = {K_78632, T5_78634}; call(G.P04_2801, undefined, t175171, uint32_t(2)); }); const Value t175172 = T5_78634; needObject(t175172); Value mat5_78636 = get(t175172, NM(269), SITE(116725)); Value m3_78637 = get(t175172, NM(264), SITE(116726)); Value w_78638 = ({ const Value t175173[] = {listed({Value(228.0), Value(230.0), Value(228.0)})}; call(mat5_78636, undefined, t175173, uint32_t(1)); }); Value g_78639 = ({ const Value t175174[] = {listed({Value(176.0), Value(182.0), Value(186.0)})}; call(mat5_78636, undefined, t175174, uint32_t(1)); }); Value dk_78640 = ({ const Value t175175[] = {listed({Value(112.0), Value(120.0), Value(128.0)})}; call(mat5_78636, undefined, t175175, uint32_t(1)); });
(void)({ const Value t175176 = P15_78635; ({ const Value t175177[] = {Value((-109.0)), Value(0.0), Value(218.0), Value(64.0), g_78639}; invoke(t175176, NM(112), SITE(116727), t175177, uint32_t(5)); }); });
(void)({ const Value t175178 = P15_78635; ({ const Value t175179[] = {Value((-79.0)), Value(0.0), Value(158.0), Value(160.0), w_78638}; invoke(t175178, NM(112), SITE(116728), t175179, uint32_t(5)); }); });
(void)({ const Value t175180 = P15_78635; ({ const Value t175181[] = {Value((-79.0)), Value(0.0), Value(158.0), Value(9.0), g_78639}; invoke(t175180, NM(112), SITE(116729), t175181, uint32_t(5)); }); });
for (Walk t175182(listed({Value((-60.0)), Value((-26.0)), Value(34.0), Value(62.0)})); t175182.next();) { Value x_78641 = t175182.now();
(void)({ const Value t175183 = P15_78635; ({ const Value t175184[] = {Value((num(x_78641) - 7.0)), Value(0.0), Value(14.0), Value(139.0), (less(x_78641, Value(0.0), 0) ? g_78639 : dk_78640), Value(less(m3_78637, Value(0.4), 1))}; invoke(t175183, NM(112), SITE(116730), t175184, uint32_t(6)); }); });
}
(void)({ const Value t175185 = P15_78635; ({ const Value t175186[] = {({ const Value t175187 = global(NM(174), SITE(116731)); ({ const Value t175188[] = {made(SHAPE(12), {Value(6.0)}), Value(function(w12789, "", 2, {}, 2))}; invoke(t175187, NM(130), SITE(116732), t175188, uint32_t(2)); }); }), w_78638, Value(1.0)}; invoke(t175185, NM(275), SITE(116733), t175186, uint32_t(3)); }); });
(void)({ const Value t175189 = P15_78635; ({ const Value t175190[] = {listed({listed({Value(60.0), Value(0.0)}), listed({Value(60.0), Value(160.0)}), listed({Value(79.0), Value(160.0)}), listed({Value(79.0), Value(0.0)})}), ({ const Value t175191[] = {K_78632, Value(0.1)}; call(G.dark2_2803, undefined, t175191, uint32_t(2)); }), Value(false)}; invoke(t175189, NM(274), SITE(116734), t175190, uint32_t(3)); }); });
(void)({ const Value t175192 = P15_78635; ({ const Value t175193[] = {Value((-2.0)), Value(118.0), Value(13.0), ({ const Value t175194[] = {listed({Value(44.0), Value(74.0), Value(132.0)})}; call(mat5_78636, undefined, t175194, uint32_t(1)); })}; invoke(t175192, NM(261), SITE(116735), t175193, uint32_t(4)); }); });
(void)({ const Value t175195 = P15_78635; ({ const Value t175196[] = {listed({listed({Value((-13.0)), Value(112.0)}), listed({Value((-2.0)), Value(124.0), Value(10.0), Value(130.0)}), listed({Value(0.0), Value(118.0), Value((-13.0)), Value(112.0)})}), ({ const Value t175197[] = {listed({Value(232.0), Value(90.0), Value(72.0)})}; call(mat5_78636, undefined, t175197, uint32_t(1)); }), Value(false)}; invoke(t175195, NM(512), SITE(116736), t175196, uint32_t(3)); }); });
(void)({ const Value t175198 = P15_78635; ({ const Value t175199[] = {Value((-6.0)), Value(124.0), Value(1.4), ({ const Value t175200[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(mat5_78636, undefined, t175200, uint32_t(1)); }), Value(false)}; invoke(t175198, NM(261), SITE(116737), t175199, uint32_t(5)); }); });
(void)({ const Value t175201 = P15_78635; ({ const Value t175202[] = {Value(4.0), Value(112.0), Value(1.0), ({ const Value t175203[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(mat5_78636, undefined, t175203, uint32_t(1)); }), Value(false)}; invoke(t175201, NM(261), SITE(116738), t175202, uint32_t(5)); }); });
(void)({ const Value t175204 = P15_78635; ({ const Value t175205[] = {Value(109.0), Value(0.0), Value(74.0), Value(13.0), w_78638}; invoke(t175204, NM(112), SITE(116739), t175205, uint32_t(5)); }); });
(void)({ const Value t175206 = P15_78635; ({ const Value t175207[] = {Value(112.0), Value(4.0), Value(66.0), Value(4.0), ({ const Value t175208[] = {K_78632, Value(0.3)}; call(G.glass_2809, undefined, t175208, uint32_t(2)); })}; invoke(t175206, NM(112), SITE(116740), t175207, uint32_t(5)); }); });
(void)({ const Value t175209 = P15_78635; ({ const Value t175210[] = {Value(150.0), Value(13.0), Value(12.0), Value(12.0), g_78639}; invoke(t175209, NM(112), SITE(116741), t175210, uint32_t(5)); }); });
if (less(get(get(K_78632, NM(191), SITE(116742)), NM(223), SITE(116743)), Value(0.01), 1)) {
{
for (Walk t175211(listed({Value((-70.0)), Value((-10.0)), Value(50.0)})); t175211.next();) { Value x_78644 = t175211.now();
(void)({ const Value t175212[] = {K_78632, ({ const Value t175213 = P15_78635; ({ const Value t175214[] = {x_78644}; invoke(t175213, NM(113), SITE(116744), t175214, uint32_t(1)); }); }), ({ const Value t175215 = P15_78635; ({ const Value t175216[] = {Value(10.0)}; invoke(t175215, NM(270), SITE(116745), t175216, uint32_t(1)); }); }), Value((70.0 * num(m3_78637))), listed({Value(255.0), Value(236.0), Value(206.0)}), Value((0.3 * num(get(get(K_78632, NM(191), SITE(116746)), NM(223), SITE(116747)))))}; call(G.glow3_2493, undefined, t175212, uint32_t(6)); });
}
(void)({ const Value t175217[] = {K_78632, P15_78635, listed({listed({Value((-79.0)), Value(161.0)}), listed({Value(79.0), Value(161.0)}), listed({Value(0.0), Value(161.0)})}), G.RED14_2796}; call(G.lampRow_2548, undefined, t175217, uint32_t(4)); });
if (truthy(double(i32(num(get(i_78633, NM(136), SITE(116748)))) & i32(1.0)))) {
(void)({ const Value t175218 = P15_78635; ({ const Value t175219[] = {Value(27.0), Value(0.0), Value(14.0), Value(139.0), ({ const Value t175220 = K_78632; ({ const Value t175221[] = {listed({Value(255.0), Value(226.0), Value(170.0)}), Value((0.8 * num(get(get(K_78632, NM(191), SITE(116749)), NM(223), SITE(116750)))))}; invoke(t175220, NM(262), SITE(116751), t175221, uint32_t(2)); }); }), Value(false)}; invoke(t175218, NM(112), SITE(116752), t175219, uint32_t(6)); }); });
}
}
}
return undefined;
}
// pace3 89048
Value w12813(const Call& c) { Globals& G = *now_; (void)c;     Value K_78780 = c[0]; Value T5_78781 = c[1]; Value v_78782 = c[2]; Value far7_78783 = c[3]; Value t175690 = c[4]; if (t175690.undef()) t175690 = Value(3.0); Value n3_78784 = t175690; 
double u_78785 = (({ double t175697 = ({ double t175696 = ({ double t175695 = ({ double t175694 = (num(get(K_78780, NM(153), SITE(117031))) * num(v_78782)); (t175694 + ({ double t175693 = (num(far7_78783) * 2.0); (t175693 * num(({ const Value t175691 = T5_78781; ({ const Value t175692[] = {n3_78784}; invoke(t175691, NM(157), SITE(117032), t175692, uint32_t(1)); }); }))); })); }); Jmod(t175695, (num(far7_78783) * 2.0)); }); (t175696 + (num(far7_78783) * 2.0)); }); Jmod(t175697, (num(far7_78783) * 2.0)); }) - num(far7_78783));
return listed({Value(u_78785), ({ const Value t175698[] = {Value(std::fabs(u_78785)), far7_78783, Value((num(far7_78783) * 0.85))}; call(G.ease_258, undefined, t175698, uint32_t(3)); })});
}
// manatees 89064
Value w12816(const Call& c) { Globals& G = *now_; (void)c;     Value K_78795 = c[0]; Value q2_78796 = c[1]; Value T5_78797 = c[2]; 
double n3_78798 = (1.0 + double(i32((num(({ const Value t175711 = T5_78797; ({ const Value t175712[] = {Value(1.0)}; invoke(t175711, NM(157), SITE(117046), t175712, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
{ double e_78799 = 0.0;
for (; (e_78799 < n3_78798); (e_78799 = (e_78799 + 1.0))) {
{
Value z_78800 = ({ Value t175714 = get(q2_78796, NM(138), SITE(117047)); add(t175714, Value((e_78799 * 3.2))); }); const Value t175719 = listOf(({ const Value t175715[] = {({ Value t175718 = get(K_78795, NM(153), SITE(117048)); add(t175718, Value((num(({ const Value t175716 = T5_78797; ({ const Value t175717[] = {Value((e_78799 + 4.0))}; invoke(t175716, NM(157), SITE(117049), t175717, uint32_t(1)); }); })) * 80.0))); }), Value(0.3), Value(9.0)}; call(G.turn_2770, undefined, t175715, uint32_t(3)); })); Value u_78801 = element(t175719, 0.0); Value dir_78802 = element(t175719, 1.0); Value X_78803 = ({ Value t175720 = add(get(q2_78796, NM(78), SITE(117050)), u_78801); add(t175720, Value((e_78799 * 3.0))); });
(void)({ Value t175727 = ({ const Value t175721 = K_78795; ({ const Value t175722[] = {X_78803, z_78800}; invoke(t175721, NM(322), SITE(117051), t175722, uint32_t(2)); }); }); Value t175728 = ({ const Value t175723 = K_78795; ({ const Value t175724[] = {({ const Value t175725[] = {K_78795, X_78803}; call(G.levOf_2830, undefined, t175725, uint32_t(2)); }), z_78800}; invoke(t175723, NM(323), SITE(117052), t175724, uint32_t(2)); }); }); double t175729 = ({ Value t175726 = get(K_78795, NM(201), SITE(117053)); (num(t175726) / num(add(z_78800, get(K_78795, NM(313), SITE(117054))))); }); f3130(K_78795, t175727, t175728, t175729, dir_78802, ((e_78799 == 1.0) ? 0.55 : 1.0), T5_78797); });
}
} }
return undefined;
}
// paddleboards 89152
Value w12826(const Call& c) { Globals& G = *now_; (void)c;     Value K_78869 = c[0]; Value q2_78870 = c[1]; Value T5_78871 = c[2]; 
Value f3_78872 = get(T5_78871, NM(181), SITE(117129));
{ double e_78873 = 0.0;
for (; (e_78873 < 3.0); (e_78873 = (e_78873 + 1.0))) {
{
Value z_78874 = ({ Value t175880 = get(q2_78870, NM(138), SITE(117130)); add(t175880, Value((e_78873 * 9.0))); }); Value X_78875 = ({ Value t175886 = ({ Value t175885 = get(q2_78870, NM(78), SITE(117131)); add(t175885, element(({ const Value t175881[] = {({ Value t175884 = get(K_78869, NM(153), SITE(117132)); add(t175884, Value((num(({ const Value t175882 = T5_78871; ({ const Value t175883[] = {Value(e_78873)}; invoke(t175882, NM(157), SITE(117133), t175883, uint32_t(1)); }); })) * 90.0))); }), Value(0.8), Value(26.0)}; call(G.turn_2770, undefined, t175881, uint32_t(3)); }), 0.0)); }); add(t175886, Value((e_78873 * 5.0))); }); Value dir_78876 = element(({ const Value t175887[] = {({ Value t175890 = get(K_78869, NM(153), SITE(117134)); add(t175890, Value((num(({ const Value t175888 = T5_78871; ({ const Value t175889[] = {Value(e_78873)}; invoke(t175888, NM(157), SITE(117135), t175889, uint32_t(1)); }); })) * 90.0))); }), Value(0.8), Value(26.0)}; call(G.turn_2770, undefined, t175887, uint32_t(3)); }), 1.0);
if (less(({ const Value t175891 = get(K_78869, NM(79), SITE(117136)); ({ const Value t175892[] = {X_78875, z_78874}; invoke(t175891, NM(54), SITE(117137), t175892, uint32_t(2)); }); }), Value((-1.0)), 1)) {
continue;
}
Value P15_78877 = ({ const Value t175893[] = {K_78869, ({ const Value t175894 = K_78869; ({ const Value t175895[] = {X_78875, z_78874}; invoke(t175894, NM(322), SITE(117138), t175895, uint32_t(2)); }); }), ({ const Value t175896 = K_78869; ({ const Value t175897[] = {Value(0.0), z_78874}; invoke(t175896, NM(323), SITE(117139), t175897, uint32_t(2)); }); }), Value(({ Value t175898 = get(K_78869, NM(201), SITE(117140)); (num(t175898) / num(add(z_78874, get(K_78869, NM(313), SITE(117141))))); })), get(T5_78871, NM(268), SITE(117142)), dir_78876}; call(G.pen5_2492, undefined, t175893, uint32_t(6)); }); double s2_78878 = std::sin(({ double t175899 = (num(get(K_78869, NM(153), SITE(117143))) * 1.6); (t175899 + e_78873); })); Value sk_78879 = ({ const Value t175900[] = {({ Value t175901 = listed({listed({Value(188.0), Value(146.0), Value(116.0)}), listed({Value(124.0), Value(86.0), Value(66.0)}), listed({Value(212.0), Value(170.0), Value(138.0)})}); element(t175901, e_78873); })}; call(f3_78872, undefined, t175900, uint32_t(1)); });
(void)({ const Value t175902 = P15_78877; ({ const Value t175903[] = {listed({listed({Value((-1.7)), Value(0.1)}), listed({Value(0.0), Value((-0.06)), Value(1.8), Value(0.26)}), listed({Value(0.0), Value(0.26), Value((-1.7)), Value(0.1)})}), ({ const Value t175904[] = {({ Value t175905 = listed({listed({Value(242.0), Value(206.0), Value(96.0)}), listed({Value(120.0), Value(196.0), Value(200.0)}), listed({Value(240.0), Value(240.0), Value(236.0)})}); element(t175905, e_78873); })}; call(f3_78872, undefined, t175904, uint32_t(1)); })}; invoke(t175902, NM(512), SITE(117144), t175903, uint32_t(2)); }); });
(void)({ const Value t175906 = P15_78877; ({ const Value t175907[] = {listed({listed({listed({Value((-0.16)), Value(0.16)}), listed({Value((-0.04)), Value(0.9)})}), listed({listed({Value(0.2), Value(0.16)}), listed({Value(0.02), Value(0.9)})})}), sk_78879, Value(Jmax(1.3, (0.14 * num(get(P15_78877, NM(264), SITE(117145))))))}; invoke(t175906, NM(275), SITE(117146), t175907, uint32_t(3)); }); });
(void)({ const Value t175908 = P15_78877; ({ const Value t175909[] = {Value((-0.2)), Value(0.88), Value(0.4), Value(0.66), ({ const Value t175910[] = {({ Value t175912 = G.SHADE_2733; element(t175912, Jmod(double(i32(num(({ Value t175911 = get(q2_78870, NM(140), SITE(117147)); add(t175911, Value(e_78873)); }))) & i32(1023.0)), 6.0)); })}; call(f3_78872, undefined, t175910, uint32_t(1)); }), Value(false)}; invoke(t175908, NM(112), SITE(117148), t175909, uint32_t(6)); }); });
(void)({ const Value t175913 = P15_78877; ({ const Value t175914[] = {Value(0.02), Value(1.72), Value(0.14), sk_78879, Value(false)}; invoke(t175913, NM(261), SITE(117149), t175914, uint32_t(5)); }); });
(void)({ const Value t175915 = P15_78877; ({ const Value t175916[] = {listed({listed({listed({Value((0.3 - (0.2 * s2_78878))), Value(1.7)}), listed({Value((0.7 + (0.3 * s2_78878))), Value((-0.1))})})}), ({ const Value t175917[] = {listed({Value(72.0), Value(74.0), Value(76.0)})}; call(f3_78872, undefined, t175917, uint32_t(1)); }), Value(1.1)}; invoke(t175915, NM(275), SITE(117150), t175916, uint32_t(3)); }); });
(void)({ const Value t175918 = P15_78877; ({ const Value t175919[] = {listed({listed({listed({Value(0.05), Value(1.4)}), listed({Value(0.4), Value(1.2)})})}), sk_78879, Value(1.3)}; invoke(t175918, NM(275), SITE(117151), t175919, uint32_t(3)); }); });
}
} }
return undefined;
}
// win2 91582
Value w13053(const Call& c) { Globals& G = *now_; (void)c;     Value B13_79769 = c[0]; Value x_79770 = c[1]; Value y_79771 = c[2]; Value w_79772 = c[3]; Value h4_79773 = c[4]; Value t177661 = c[5]; if (t177661.undef()) t177661 = G.WARM20_2941; Value tint4_79774 = t177661; Value t177662 = c[6]; if (t177662.undef()) t177662 = Value(1.0); Value on13_79775 = t177662; Value t177663 = c[7]; if (t177663.undef()) t177663 = Value(1.0); Value bars7_79776 = t177663; 
(void)({ const Value t177664 = B13_79769; ({ const Value t177665[] = {Value((num(x_79770) - 0.08)), Value((num(y_79771) - 0.08)), add(w_79772, Value(0.16)), add(h4_79773, Value(0.16)), listed({Value(236.0), Value(232.0), Value(220.0)}), Value(0.3)}; invoke(t177664, NM(112), SITE(118185), t177665, uint32_t(6)); }); });
(void)({ const Value t177666 = B13_79769; ({ const Value t177667[] = {x_79770, y_79771, w_79772, h4_79773, (truthy(on13_79775) ? ({ const Value t177668 = B13_79769; ({ const Value t177669[] = {tint4_79774, Value(0.95), Value(0.34)}; invoke(t177668, NM(131), SITE(118186), t177669, uint32_t(3)); }); }) : ({ const Value t177670[] = {B13_79769, listed({Value(66.0), Value(82.0), Value(94.0)}), Value(0.3)}; call(G.dim_2967, undefined, t177670, uint32_t(3)); })), Value(0.4)}; invoke(t177666, NM(112), SITE(118187), t177667, uint32_t(6)); }); });
if (truthy(bars7_79776)) {
{
(void)({ const Value t177671 = B13_79769; ({ const Value t177672[] = {listed({listed({add(x_79770, Value((num(w_79772) / 2.0))), y_79771}), listed({add(x_79770, Value((num(w_79772) / 2.0))), add(y_79771, h4_79773)})}), listed({Value(236.0), Value(232.0), Value(220.0)}), Value(0.06)}; invoke(t177671, NM(49), SITE(118188), t177672, uint32_t(3)); }); });
(void)({ const Value t177673 = B13_79769; ({ const Value t177674[] = {listed({listed({x_79770, add(y_79771, Value((num(h4_79773) * 0.6)))}), listed({add(x_79770, w_79772), add(y_79771, Value((num(h4_79773) * 0.6)))})}), listed({Value(236.0), Value(232.0), Value(220.0)}), Value(0.05)}; invoke(t177673, NM(49), SITE(118189), t177674, uint32_t(3)); }); });
}
}
if (truthy(({ const Value t177675 = get(B13_79769, NM(145), SITE(118190)); !truthy(t177675) ? t177675 : on13_79775; }))) {
(void)({ const Value t177676 = B13_79769; ({ const Value t177677[] = {add(x_79770, Value((num(w_79772) / 2.0))), add(y_79771, Value((num(h4_79773) / 2.0))), Value((num(w_79772) * 1.3)), tint4_79774, Value(0.18)}; invoke(t177676, NM(239), SITE(118191), t177677, uint32_t(5)); }); });
}
return undefined;
}
// orchard 92011
Value w13106(const Call& c) { Globals& G = *now_; (void)c;     Value E2_80038 = c[0]; 
for (Walk t178305(listed({Value((-3.0)), Value(0.2), Value(3.2)})); t178305.next();) { Value x_80039 = t178305.now();
(void)({ const Value t178306 = E2_80038; ({ const Value t178307[] = {x_80039, Value(0.0), Value(4.0), Value(5.0), Value((1.0 + (double(i32(num(get(E2_80038, NM(140), SITE(118461)))) & i32(1.0)) * 3.0)))}; invoke(t178306, NM(290), SITE(118462), t178307, uint32_t(5)); }); });
}
(void)({ const Value t178308 = get(E2_80038, NM(677), SITE(118463)); ({ const Value t178309[] = {listed({listed({listed({Value(0.9), Value(0.0)}), listed({Value(0.5), Value(3.1)})}), listed({listed({Value(1.3), Value(0.0)}), listed({Value(0.8), Value(3.1)})})}), ({ const Value t178310 = E2_80038; ({ const Value t178311[] = {G.POST2_2981}; invoke(t178310, NM(193), SITE(118464), t178311, uint32_t(1)); }); }), Value(Jmax(1.0, (0.06 * num(get(E2_80038, NM(264), SITE(118465))))))}; invoke(t178308, NM(275), SITE(118466), t178309, uint32_t(3)); }); });
if (less(get(E2_80038, NM(963), SITE(118467)), Value(0.3), 1)) {
{
(void)({ const Value t178312 = E2_80038; ({ const Value t178313[] = {Value(1.0), Value(0.95), made(SHAPE(1898), {TX(884), Value((-1.0)), Value(0.0)}), Value(1.1)}; invoke(t178312, NM(949), SITE(118468), t178313, uint32_t(4)); }); });
(void)({ const Value t178314 = E2_80038; ({ const Value t178315[] = {Value(2.0), Value(2.2), made(SHAPE(1900), {TX(1024), TX(60), Value((-1.0)), Value(0.0)})}; invoke(t178314, NM(949), SITE(118469), t178315, uint32_t(3)); }); });
}
}
return undefined;
}
// span 93155
Value w13190(const Call& c) { (void)c;      
return listed({Value((-1.0)), Value(1.0)});
}
// PX 95203
Value w13259(const Call& c) { (void)c;   const Value X_80554 = c.fn->held_()[0]; const Value S37_80553 = c.fn->held_()[1];  Value x_80556 = c[0]; 
return Value(((num(x_80556) - num(X_80554)) * num(S37_80553)));
}
// function 95957
Value w13318(const Call& c) { (void)c;   const double y_80934 = num(c.fn->held_()[0]);  Value __80937 = c[0]; Value e_80938 = c[1]; 
return listed({listed({Value(((-14.0) + (num(e_80938) * 2.0))), Value((y_80934 + (truthy(double(i32(num(e_80938)) & i32(1.0))) ? 0.5 : 0.0)))}), listed({Value(((-12.0) + (num(e_80938) * 2.0))), Value((y_80934 + (truthy(double(i32(num(e_80938)) & i32(1.0))) ? 0.0 : 0.5)))})});
}
// mat5 96020
Value f13324(Value q2_80979, Value K_80973, Value T5_80976) { 
return ({ const Value t180777 = K_80973; ({ const Value t180778[] = {({ const Value t180779 = T5_80976; ({ const Value t180780[] = {q2_80979}; invoke(t180779, NM(677), SITE(119967), t180780, uint32_t(1)); }); })}; invoke(t180777, NM(262), SITE(119968), t180778, uint32_t(1)); }); });
}
Value w13324(const Call& c) { (void)c; const Value K_80973 = c.fn->held_()[0]; const Value T5_80976 = c.fn->held_()[1]; return Value(f13324(c[0], K_80973, T5_80976)); }
// function 96661
Value w13367(const Call& c) { (void)c;   const double W9_81146 = num(c.fn->held_()[0]);  Value __81151 = c[0]; Value e_81152 = c[1]; 
double x_81153 = ((-W9_81146) + (((2.0 * W9_81146) * num(e_81152)) / 30.0));
return listed({Value(x_81153), Value(f13366(x_81153, W9_81146))});
}
// function 97167
Value w13409(const Call& c) { (void)c;     const Value t181951 = listOf(c[0]); Value k_81451 = element(t181951, 0.0); Value g_81452 = element(t181951, 1.0); 
return listed({k_81451, Value(function(w13410, "", 1, {g_81452}, 2))});
}
// function 97556
Value w13460(const Call& c) { (void)c;     Value v_81604 = c[0]; 
return Value(double(i32(num(v_81604)) >> (u32(3.0) & 31)));
}
// plate4 97592
Value w13462(const Call& c) { Globals& G = *now_; (void)c;     Value K_81621 = c[0]; Value P15_81622 = c[1]; Value a2_81623 = c[2]; Value b_81624 = c[3]; Value w_81625 = c[4]; Value h4_81626 = c[5]; Value t_81627 = c[6]; Value q2_81628 = c[7]; Value t182203 = c[8]; if (t182203.undef()) t182203 = Value(object()); Value o_81629 = t182203; 
Value ink2_81630 = ({ const Value t182206 = get(o_81629, NM(268), SITE(120831)); truthy(t182206) ? t182206 : (less(({ Value t182205 = ({ Value t182204 = element(q2_81628, 0.0); add(t182204, element(q2_81628, 1.0)); }); add(t182205, element(q2_81628, 2.0)); }), Value(560.0), 1) ? listed({Value(40.0), Value(34.0), Value(34.0)}) : listed({Value(252.0), Value(250.0), Value(240.0)})); }); Value on13_81631 = ({ const Value t182207 = get(o_81629, NM(131), SITE(120832)); !t182207.none() ? t182207 : Value(1.0); });
if (!equal(get(o_81629, NM(1221), SITE(120833)), Value(0.0))) {
(void)({ const Value t182208[] = {K_81621, P15_81622, a2_81623, b_81624, w_81625, h4_81626, q2_81628, Value(((num(({ const Value t182209 = get(o_81629, NM(1221), SITE(120834)); !t182209.none() ? t182209 : Value(1.0); })) * 0.5) * num(on13_81631)))}; call(G.halo4_3229, undefined, t182208, uint32_t(8)); });
}
(void)({ const Value t182210[] = {Value(function(w13463, "", 0, {P15_81622, a2_81623, b_81624, w_81625, h4_81626, K_81621, q2_81628, on13_81631, o_81629}, 2))}; call(G.plain_505, undefined, t182210, uint32_t(1)); });
if (!truthy(t_81627)) {
return undefined;
}
Value col_81632 = ({ const Value t182211 = K_81621; ({ const Value t182212[] = {({ const Value t182213 = K_81621; ({ const Value t182214[] = {({ const Value t182215 = get(K_81621, NM(191), SITE(120835)); ({ const Value t182216[] = {ink2_81630}; invoke(t182215, NM(296), SITE(120836), t182216, uint32_t(1)); }); }), ink2_81630, Value((num(({ const Value t182217[] = {K_81621}; call(G.eve3_3224, undefined, t182217, uint32_t(1)); })) * num(on13_81631)))}; invoke(t182213, NM(263), SITE(120837), t182214, uint32_t(3)); }); }), Value(0.97)}; invoke(t182211, NM(262), SITE(120838), t182212, uint32_t(2)); }); });
if (truthy(get(o_81629, NM(807), SITE(120839)))) {
{
Value n3_81633 = lengthOf(({ Arr* t182218 = array(1); spread(t182218, t_81627); Value{t182218}; }), SITE(120840)); double e_81634 = ({ double t182219 = (num(w_81625) * 0.82); Jmin(t182219, ((num(h4_81626) / num(n3_81633)) / 1.1)); });
(void)({ const Value t182220[] = {K_81621, P15_81622, t_81627, add(a2_81623, Value((num(w_81625) / 2.0))), Value(({ Value t182221 = add(b_81624, h4_81626); (num(t182221) - ((num(h4_81626) - ((num(n3_81633) * e_81634) * 1.08)) / 2.0)); })), Value(e_81634), col_81632, get(o_81629, NM(4), SITE(120841))}; call(G.down2_3223, undefined, t182220, uint32_t(8)); });
}
} else {
{
Value n3_81635 = ({ const Value t182223 = ({ Arr* t182222 = array(1); spread(t182222, t_81627); Value{t182222}; }); ({ const Value t182224[] = {Value(function(w13464, "", 2, {}, 2)), Value(0.0)}; invoke(t182223, NM(469), SITE(120842), t182224, uint32_t(2)); }); }); double e_81636 = ({ double t182225 = (num(h4_81626) * 0.74); Jmin(t182225, ((num(w_81625) * 0.92) / num(n3_81635))); });
(void)({ const Value t182226 = P15_81622; ({ const Value t182227[] = {t_81627, add(a2_81623, Value((num(w_81625) / 2.0))), Value((num(add(b_81624, Value((num(h4_81626) / 2.0)))) - (e_81636 * 0.36))), Value(e_81636), col_81632, TX(11), ({ const Value t182228 = get(o_81629, NM(4), SITE(120843)); truthy(t182228) ? t182228 : Value(700.0); })}; invoke(t182226, NM(39), SITE(120844), t182227, uint32_t(7)); }); });
}
}
return undefined;
}
// lot2 99873
Value w13583(const Call& c) { Globals& G = *now_; (void)c;     Value K_82303 = c[0]; Value i_82304 = c[1]; Value x02_82305 = c[2]; Value x12_82306 = c[3]; Value z0_82307 = c[4]; Value z1_82308 = c[5]; Value q2_82309 = c[6]; 
const Value t183314 = K_82303; needObject(t183314); Value c2_82310 = get(t183314, NM(159), SITE(121320)); double n3_82311 = 10.0;
(void)({ const Value t183315 = c2_82310; invoke(t183315, NM(179), SITE(121321), nullptr, uint32_t(0)); });
{ double e_82316 = 0.0;
for (; (e_82316 <= n3_82311); (e_82316 = (e_82316 + 1.0))) {
(void)({ const Value t183317 = c2_82310; const Value t183318 = element(t183317, (truthy(e_82316) ? TX(116) : TX(117))); ({ Arr* t183319 = array(1); spread(t183319, f13584(e_82316, z0_82307, i_82304, x02_82305, x12_82306, n3_82311, K_82303)); const Value t183319r = call(t183318, t183317, t183319->a, uint32_t(t183319->n)); keep(t183319); t183319r; }); });
} }
{ double e_82317 = n3_82311;
for (; (e_82317 >= 0.0); (e_82317 = (e_82317 - 1.0))) {
(void)({ const Value t183321 = c2_82310; ({ Arr* t183322 = array(1); spread(t183322, f13584(e_82317, z1_82308, i_82304, x02_82305, x12_82306, n3_82311, K_82303)); const Value t183322r = invoke(t183321, NM(185), SITE(121322), t183322->a, uint32_t(t183322->n)); keep(t183322); t183322r; }); });
} }
(void)({ const Value t183323 = c2_82310; invoke(t183323, NM(184), SITE(121323), nullptr, uint32_t(0)); });
(void)({ const Value t183327 = ({ const Value t183325 = ({ const Value t183324[] = {K_82303}; call(G.near6_2489, undefined, t183324, uint32_t(1)); }); ({ const Value t183326[] = {q2_82309}; call(t183325, undefined, t183326, uint32_t(1)); }); }); set(c2_82310, NM(27), t183327, SITE(121324)); t183327; });
(void)({ const Value t183328 = c2_82310; invoke(t183328, NM(181), SITE(121325), nullptr, uint32_t(0)); });
return undefined;
}
// blue 101746
Value w13705(const Call& c) { Globals& G = *now_; (void)c;     Value K_83205 = c[0]; Value P15_83206 = c[1]; Value a2_83207 = c[2]; Value b_83208 = c[3]; Value w_83209 = c[4]; Value h4_83210 = c[5]; Value t185765 = c[6]; if (t185765.undef()) t185765 = listed({Value(28.0), Value(82.0), Value(160.0)}); Value q2_83211 = t185765; 
(void)({ const Value t185766 = P15_83206; ({ const Value t185767[] = {a2_83207, b_83208, w_83209, h4_83210, ({ const Value t185769 = ({ const Value t185768[] = {K_83205}; call(G.near6_2489, undefined, t185768, uint32_t(1)); }); ({ const Value t185770[] = {listed({Value(236.0), Value(238.0), Value(236.0)})}; call(t185769, undefined, t185770, uint32_t(1)); }); })}; invoke(t185766, NM(112), SITE(122592), t185767, uint32_t(5)); }); });
(void)({ const Value t185771 = P15_83206; ({ const Value t185772[] = {add(a2_83207, Value(0.05)), add(b_83208, Value(0.05)), Value((num(w_83209) - 0.1)), Value((num(h4_83210) - 0.1)), ({ const Value t185773 = K_83205; ({ const Value t185774[] = {({ const Value t185775 = K_83205; ({ const Value t185776[] = {({ const Value t185777 = get(K_83205, NM(191), SITE(122593)); ({ const Value t185778[] = {q2_83211}; invoke(t185777, NM(296), SITE(122594), t185778, uint32_t(1)); }); }), q2_83211, Value(({ double t185781 = (0.5 * Jmax(0.0, num(({ const Value t185779 = get(K_83205, NM(287), SITE(122595)); truthy(t185779) ? t185779 : Value(0.0); })))); (t185781 * num(({ const Value t185780[] = {K_83205}; call(G.eve3_3224, undefined, t185780, uint32_t(1)); }))); }))}; invoke(t185775, NM(263), SITE(122596), t185776, uint32_t(3)); }); })}; invoke(t185773, NM(262), SITE(122597), t185774, uint32_t(1)); }); }), Value(false)}; invoke(t185771, NM(112), SITE(122598), t185772, uint32_t(6)); }); });
return undefined;
}
// function 101968
Value w13731(const Call& c) { (void)c;     Value p_83354 = c[0]; 
return (equal(lengthOf(p_83354, SITE(122867)), Value(4.0)) ? p_83354 : p_83354);
}
// function 102471
Value w13784(const Call& c) { Globals& G = *now_; (void)c;   const Value K_83724 = c.fn->held_()[0]; const Value q2_83725 = c.fn->held_()[1]; const Value T5_83726 = c.fn->held_()[2];  Value X_83727 = c[0]; Value d_83728 = c[1]; Value u_83729 = c[2]; 
(void)({ const Value t187384 = K_83724; ({ const Value t187385[] = {X_83727, get(q2_83725, NM(138), SITE(123564)), ({ Obj* t187386 = object(5); copyInto(t187386, ({ const Value t187387 = K_83724; ({ const Value t187388[] = {get(q2_83725, NM(140), SITE(123565))}; invoke(t187387, NM(378), SITE(123566), t187388, uint32_t(1)); }); })); t187386->put(NM(91), TX(8866)); t187386->put(NM(97), TX(8866)); t187386->put(NM(144), d_83728); t187386->put(NM(141), ({ const Value t187389[] = {u_83729}; call(G.step3_3375, undefined, t187389, uint32_t(1)); })); Value{t187386}; })}; invoke(t187384, NM(156), SITE(123567), t187385, uint32_t(3)); }); });
Value P15_83730 = ({ const Value t187390[] = {K_83724, ({ const Value t187391 = K_83724; ({ const Value t187392[] = {X_83727, get(q2_83725, NM(138), SITE(123568))}; invoke(t187391, NM(322), SITE(123569), t187392, uint32_t(2)); }); }), ({ const Value t187393 = K_83724; ({ const Value t187394[] = {({ const Value t187395 = get(K_83724, NM(149), SITE(123570)); ({ const Value t187396[] = {X_83727}; invoke(t187395, NM(42), SITE(123571), t187396, uint32_t(1)); }); }), get(q2_83725, NM(138), SITE(123572))}; invoke(t187393, NM(323), SITE(123573), t187394, uint32_t(2)); }); }), get(T5_83726, NM(264), SITE(123574)), get(T5_83726, NM(268), SITE(123575)), d_83728}; call(G.pen6_3215, undefined, t187390, uint32_t(6)); });
(void)({ const Value t187397 = P15_83730; ({ const Value t187398[] = {listed({listed({Value((-0.98)), Value(1.02)}), listed({Value((-0.7)), Value(1.2), Value(0.0), Value(1.24)}), listed({Value(0.8), Value(1.24), Value(1.24), Value(1.1)}), listed({Value(0.9), Value(0.9), Value(0.1), Value(0.86)}), listed({Value((-0.7)), Value(0.86), Value((-0.98)), Value(1.02)})}), ({ const Value t187400 = ({ const Value t187399[] = {K_83724}; call(G.near6_2489, undefined, t187399, uint32_t(1)); }); ({ const Value t187401[] = {({ Value t187403 = listed({listed({Value(240.0), Value(236.0), Value(220.0)}), listed({Value(236.0), Value(160.0), Value(60.0)}), listed({Value(120.0), Value(190.0), Value(210.0)})}); element(t187403, ({ const Value t187402[] = {get(q2_83725, NM(140), SITE(123576)), Value(3.0)}; call(G.mod2_3278, undefined, t187402, uint32_t(2)); })); })}; call(t187400, undefined, t187401, uint32_t(1)); }); })}; invoke(t187397, NM(512), SITE(123577), t187398, uint32_t(2)); }); });
(void)({ const Value t187404 = P15_83730; ({ const Value t187405[] = {listed({listed({Value((-0.94)), Value(1.03)}), listed({Value(0.0), Value(1.06), Value(1.18), Value(1.09)})}), null, get(T5_83726, NM(268), SITE(123578))}; invoke(t187404, NM(512), SITE(123579), t187405, uint32_t(3)); }); });
(void)({ const Value t187406 = P15_83730; ({ const Value t187407[] = {listed({listed({Value((-0.9)), Value(0.96)}), listed({Value((-0.98)), Value(0.74)}), listed({Value((-0.7)), Value(0.92)})}), ({ const Value t187409 = ({ const Value t187408[] = {K_83724}; call(G.near6_2489, undefined, t187408, uint32_t(1)); }); ({ const Value t187410[] = {listed({Value(60.0), Value(64.0), Value(70.0)})}; call(t187409, undefined, t187410, uint32_t(1)); }); })}; invoke(t187406, NM(274), SITE(123580), t187407, uint32_t(2)); }); });
return undefined;
}
// shop 102895
Value w13827(const Call& c) { Globals& G = *now_; (void)c;     Value K_83985 = c[0]; Value i_83986 = c[1]; Value B13_83987 = c[2]; Value T5_83988 = c[3]; 
Value own9_83989 = ({ const Value t188063[] = {i_83986, T5_83988}; call(G.lark_3397, undefined, t188063, uint32_t(2)); }); Value P15_83990 = ({ const Value t188064[] = {K_83985, ({ const Value t188065 = B13_83987; ({ const Value t188066[] = {Value(0.0)}; invoke(t188065, NM(113), SITE(123902), t188066, uint32_t(1)); }); }), ({ const Value t188067 = B13_83987; ({ const Value t188068[] = {Value(0.0)}; invoke(t188067, NM(270), SITE(123903), t188068, uint32_t(1)); }); }), get(B13_83987, NM(264), SITE(123904)), get(T5_83988, NM(268), SITE(123905))}; call(G.pen6_3215, undefined, t188064, uint32_t(5)); }); Value acc_83993 = get(T5_83988, NM(905), SITE(123906)); const Value t188069 = K_83985; needObject(t188069); Value c2_83994 = get(t188069, NM(159), SITE(123907)); Value L3_83995 = get(t188069, NM(191), SITE(123908));
(void)({ const double t188070 = 1.0; set(c2_83994, NM(182), Value(t188070), SITE(123909)); t188070; });
if (truthy(own9_83989)) {
for (Walk t188071(listed({listed({Value((-46.0)), Value((-6.6))}), listed({Value(12.4), Value(46.0)})})); t188071.next();) { const Value t188072 = listOf(t188071.now()); Value a2_83998 = element(t188072, 0.0); Value b_83999 = element(t188072, 1.0);
{
(void)({ const Value t188073 = P15_83990; ({ const Value t188074[] = {a2_83998, Value(0.0), Value((num(b_83999) - num(a2_83998))), Value(2.15), f13829(listed({Value(214.0), Value(212.0), Value(204.0)}), K_83985, T5_83988)}; invoke(t188073, NM(112), SITE(123910), t188074, uint32_t(5)); }); });
(void)({ const Value t188075 = P15_83990; ({ const Value t188076[] = {a2_83998, Value(2.05), Value((num(b_83999) - num(a2_83998))), Value(0.16), f13829(listed({Value(150.0), Value(156.0), Value(158.0)}), K_83985, T5_83988), Value(false)}; invoke(t188075, NM(112), SITE(123911), t188076, uint32_t(6)); }); });
if (less(get(B13_83987, NM(264), SITE(123912)), Value(5.0), 1)) {
(void)({ const Value t188077 = P15_83990; ({ const Value t188078[] = {({ const Value t188079 = global(NM(174), SITE(123913)); ({ const Value t188080[] = {made(SHAPE(12), {Value(5.0)}), Value(function(w13830, "", 2, {a2_83998, b_83999}, 2))}; invoke(t188079, NM(130), SITE(123914), t188080, uint32_t(2)); }); }), get(T5_83988, NM(268), SITE(123915)), Value(0.5)}; invoke(t188077, NM(275), SITE(123916), t188078, uint32_t(3)); }); });
}
}
}
}
(void)({ const Value t188081 = P15_83990; ({ const Value t188082[] = {Value((-6.6)), Value(0.0), Value(12.4), Value(3.5), f13829(listed({Value(228.0), Value(228.0), Value(222.0)}), K_83985, T5_83988)}; invoke(t188081, NM(112), SITE(123917), t188082, uint32_t(5)); }); });
(void)({ const Value t188083 = P15_83990; ({ const Value t188084[] = {Value((-6.6)), Value(2.94), Value(12.4), Value(0.62), f13829(acc_83993, K_83985, T5_83988)}; invoke(t188083, NM(112), SITE(123918), t188084, uint32_t(5)); }); });
(void)({ const Value t188085 = T5_83988; ({ const Value t188086[] = {B13_83987}; invoke(t188085, NM(445), SITE(123919), t188086, uint32_t(1)); }); });
(void)({ const Value t188087 = P15_83990; ({ const Value t188088[] = {Value(5.8), Value(0.0), Value(6.6), Value(4.0), f13829(listed({Value(214.0), Value(216.0), Value(212.0)}), K_83985, T5_83988)}; invoke(t188087, NM(112), SITE(123920), t188088, uint32_t(5)); }); });
(void)({ const Value t188089 = P15_83990; ({ const Value t188090[] = {Value(6.4), Value(0.0), Value(5.4), Value(3.1), f13829(listed({Value(92.0), Value(98.0), Value(104.0)}), K_83985, T5_83988)}; invoke(t188089, NM(112), SITE(123921), t188090, uint32_t(5)); }); });
(void)({ const Value t188091 = P15_83990; ({ const Value t188092[] = {Value(6.4), Value(3.2), Value(5.4), Value(0.56), f13829(listed({Value(42.0), Value(110.0), Value(178.0)}), K_83985, T5_83988)}; invoke(t188091, NM(112), SITE(123922), t188092, uint32_t(5)); }); });
(void)({ const Value t188093 = P15_83990; ({ const Value t188094[] = {TX(8887), Value(9.1), Value(3.3), Value(0.42), ({ const Value t188095 = K_83985; ({ const Value t188096[] = {G.WHITE24_3204, Value(0.95)}; invoke(t188095, NM(262), SITE(123923), t188096, uint32_t(2)); }); })}; invoke(t188093, NM(39), SITE(123924), t188094, uint32_t(5)); }); });
for (Walk t188097(listed({Value(7.0), Value(11.0)})); t188097.next();) { Value a2_84002 = t188097.now();
(void)({ const Value t188098 = P15_83990; ({ const Value t188099[] = {Value((num(a2_84002) - 0.3)), Value(0.2), Value(0.6), Value(2.5), f13829(({ Value t188100 = listed({listed({Value(60.0), Value(120.0), Value(190.0)}), listed({Value(206.0), Value(70.0), Value(60.0)})}); element(t188100, (truthy(double(i32(num(a2_84002)) & i32(1.0))) ? 0.0 : 1.0)); }), K_83985, T5_83988)}; invoke(t188098, NM(112), SITE(123925), t188099, uint32_t(5)); }); });
}
(void)({ const Value t188101 = P15_83990; ({ const Value t188102[] = {({ const Value t188103 = global(NM(174), SITE(123926)); ({ const Value t188104[] = {made(SHAPE(12), {Value(9.0)}), Value(function(w13831, "", 2, {K_83985}, 2))}; invoke(t188103, NM(130), SITE(123927), t188104, uint32_t(2)); }); }), f13829(listed({Value(230.0), Value(236.0), Value(240.0)}), K_83985, T5_83988), Value(0.8)}; invoke(t188101, NM(275), SITE(123928), t188102, uint32_t(3)); }); });
(void)f3597(K_83985, P15_83990, Value((-8.0)), get(i_83986, NM(136), SITE(123929)), MISSING);
(void)f3597(K_83985, P15_83990, Value((-9.15)), add(get(i_83986, NM(136), SITE(123930)), Value(1.0)), MISSING);
{ double e_84005 = 0.0;
for (; (e_84005 < 3.0); (e_84005 = (e_84005 + 1.0))) {
{
(void)({ const Value t188106 = P15_83990; ({ const Value t188107[] = {Value(12.8), Value((e_84005 * 0.3)), Value(0.9), Value(0.28), f13829(listed({Value(44.0), Value(46.0), Value(48.0)}), K_83985, T5_83988)}; invoke(t188106, NM(112), SITE(123931), t188107, uint32_t(5)); }); });
}
} }
(void)({ const Value t188108 = P15_83990; ({ const Value t188109[] = {Value(14.2), Value(0.0), Value(0.7), Value(1.3), f13829(listed({Value(44.0), Value(104.0), Value(180.0)}), K_83985, T5_83988)}; invoke(t188108, NM(112), SITE(123932), t188109, uint32_t(5)); }); });
(void)({ const Value t188110 = P15_83990; ({ const Value t188111[] = {TX(8888), Value(14.55), Value(0.7), Value(0.28), ({ const Value t188112 = K_83985; ({ const Value t188113[] = {G.WHITE24_3204, Value(0.95)}; invoke(t188112, NM(262), SITE(123933), t188113, uint32_t(2)); }); })}; invoke(t188110, NM(39), SITE(123934), t188111, uint32_t(5)); }); });
{ double e_84006 = 0.0;
for (; (e_84006 < 3.0); (e_84006 = (e_84006 + 1.0))) {
{
double a2_84007 = ((-11.0) - (e_84006 * 1.1));
(void)({ const Value t188115 = P15_83990; ({ const Value t188116[] = {listed({listed({listed({Value(a2_84007), Value(0.0)}), listed({Value(a2_84007), Value(2.7)})})}), f13829(listed({Value(190.0), Value(194.0), Value(196.0)}), K_83985, T5_83988), Value(1.2)}; invoke(t188115, NM(275), SITE(123935), t188116, uint32_t(3)); }); });
double sw_84008 = (0.06 * std::sin(({ double t188117 = (num(get(K_83985, NM(153), SITE(123936))) * 2.0); (t188117 + e_84006); })));
(void)({ const Value t188118 = P15_83990; ({ const Value t188119[] = {listed({listed({Value(a2_84007), Value(2.65)}), listed({Value(((a2_84007 + 0.56) + sw_84008)), Value(2.62)}), listed({Value(((a2_84007 + 0.56) + (sw_84008 * 1.6))), Value(0.7)}), listed({Value(a2_84007), Value(0.74)})}), f13829((truthy(double(i32(e_84006) & i32(1.0))) ? listed({Value(240.0), Value(240.0), Value(236.0)}) : acc_83993), K_83985, T5_83988)}; invoke(t188118, NM(274), SITE(123937), t188119, uint32_t(2)); }); });
(void)({ const Value t188120 = P15_83990; ({ const Value t188121[] = {TX(8889), Value((a2_84007 + 0.28)), Value(1.9), Value(0.34), f13829((truthy(double(i32(e_84006) & i32(1.0))) ? acc_83993 : listed({Value(240.0), Value(240.0), Value(236.0)})), K_83985, T5_83988)}; invoke(t188120, NM(39), SITE(123938), t188121, uint32_t(5)); }); });
(void)({ const Value t188122 = P15_83990; ({ const Value t188123[] = {TX(8890), Value((a2_84007 + 0.28)), Value(1.4), Value(0.34), f13829((truthy(double(i32(e_84006) & i32(1.0))) ? acc_83993 : listed({Value(240.0), Value(240.0), Value(236.0)})), K_83985, T5_83988)}; invoke(t188122, NM(39), SITE(123939), t188123, uint32_t(5)); }); });
}
} }
if (less(({ const Value t188124[] = {K_83985}; call(G.eve3_3224, undefined, t188124, uint32_t(1)); }), Value(0.01), 1)) {
(void)({ const Value t188125[] = {K_83985, P15_83990, listed({listed({listed({Value((-6.6)), Value(3.6)}), listed({Value(5.8), Value(3.6)})})}), acc_83993, Value(1.2)}; call(G.tube4_2494, undefined, t188125, uint32_t(5)); });
}
return undefined;
}
// walk 103976
Value w13900(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_84237 = c[0]; Value a2_84238 = c[1]; Value b_84239 = c[2]; 
const Value t188497 = listOf(q2_84237); Value h4_84240 = element(t188497, 0.0); Value k_84241 = element(t188497, 1.0); Value x_84242 = element(t188497, 2.0); Value z_84243 = element(t188497, 3.0); Value was_84244 = ({ const Value t188498 = self; ({ const Value t188499[] = {a2_84238}; invoke(t188498, NM(3158), SITE(124112), t188499, uint32_t(1)); }); });
{ Value s2_84245 = add(a2_84238, Value(G.STEP9_3448));
for (; ({ Value t188502 = s2_84245; less(t188502, add(b_84239, Value(0.01)), 2); }); (void)(s2_84245 = ({ Value t188500 = s2_84245; add(t188500, Value(G.STEP9_3448)); }))) {
{
Value want_84246 = ({ const Value t188503 = self; ({ const Value t188504[] = {s2_84245}; invoke(t188503, NM(3158), SITE(124113), t188504, uint32_t(1)); }); }); Value h0_84247 = h4_84240;
(void)(k_84241 = ({ const Value t188505[] = {k_84241, h0_84247, want_84246, was_84244}; call(G.turn3_3454, undefined, t188505, uint32_t(4)); }));
(void)(h4_84240 = add(h0_84247, Value(({ Value t188506 = k_84241; (num(t188506) * G.STEP9_3448); }))));
(void)(x_84242 = ({ Value t188508 = x_84242; add(t188508, Value(({ double t188507 = std::sin((num(add(h4_84240, h0_84247)) / 2.0)); (t188507 * G.STEP9_3448); }))); }));
(void)(z_84243 = Value(({ Value t188510 = z_84243; (num(t188510) - ({ double t188509 = std::cos((num(add(h4_84240, h0_84247)) / 2.0)); (t188509 * G.STEP9_3448); })); })));
(void)(was_84244 = want_84246);
}
} }
return listed({h4_84240, k_84241, x_84242, z_84243});
}
// rowOf2 104562
Value w13971(const Call& c) { Globals& G = *now_; (void)c;     Value z_84548 = c[0]; 
double n3_84549 = 0.0;
while ((({ double t189051 = n3_84549; (t189051 < (num(lengthOf(G.Z4_3466, SITE(124590))) - 1.0)); }) && less(({ Value t189052 = G.Z4_3466; element(t189052, (n3_84549 + 1.0)); }), z_84548, 3))) {
(n3_84549 = (n3_84549 + 1.0));
}
return Value(n3_84549);
}
// function 105092
Value w13988(const Call& c) { (void)c;   const Value X_84597 = c.fn->held_()[0];  Value b_84598 = c[0]; 
return Value((less(X_84597, get(b_84598, NM(78), SITE(124624)), 1) && less(X_84597, get(b_84598, NM(76), SITE(124625)), 0)));
}
// trolley 107788
Value w14163(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_85653 = c[0]; Value d_85654 = c[1]; 
(void)({ const Value t190643 = self; ({ const Value t190644[] = {X_85653, d_85654}; invoke(t190643, NM(54), SITE(125512), t190644, uint32_t(2)); }); });
Value c2_85655 = listed({Value(156.0), Value(162.0), Value(164.0)});
{ double i_85656 = 0.0;
for (; (i_85656 < 6.0); (i_85656 = (i_85656 + 1.0))) {
(void)({ const Value t190646 = self; ({ const Value t190647[] = {add(X_85653, Value((i_85656 * 0.15))), Value((0.5 - (0.015 * i_85656))), d_85654, add(X_85653, Value((i_85656 * 0.17))), Value(0.95), d_85654, Value(0.015), c2_85655}; invoke(t190646, NM(617), SITE(125513), t190647, uint32_t(8)); }); });
} }
for (Walk t190648(listed({Value(0.5), Value(0.65), Value(0.8), Value(0.95)})); t190648.next();) { Value y_85657 = t190648.now();
{
(void)({ const Value t190649 = self; ({ const Value t190650[] = {X_85653, y_85657, d_85654, add(X_85653, Value(0.88)), y_85657, d_85654, Value(0.018), c2_85655}; invoke(t190649, NM(617), SITE(125514), t190650, uint32_t(8)); }); });
(void)({ const Value t190651 = self; ({ const Value t190652[] = {X_85653, y_85657, add(d_85654, Value(0.5)), add(X_85653, Value(0.88)), y_85657, add(d_85654, Value(0.5)), Value(0.018), ({ const Value t190653[] = {c2_85655, Value(0.8)}; call(G.dim8_3648, undefined, t190653, uint32_t(2)); })}; invoke(t190651, NM(617), SITE(125515), t190652, uint32_t(8)); }); });
}
}
(void)({ const Value t190654 = self; ({ const Value t190655[] = {X_85653, Value(0.22), d_85654, add(X_85653, Value(0.85)), Value(0.22), d_85654, Value(0.025), c2_85655}; invoke(t190654, NM(617), SITE(125516), t190655, uint32_t(8)); }); });
(void)({ const Value t190656 = self; ({ const Value t190657[] = {X_85653, Value(0.22), d_85654, add(X_85653, Value(0.1)), Value(0.5), d_85654, Value(0.025), c2_85655}; invoke(t190656, NM(617), SITE(125517), t190657, uint32_t(8)); }); });
(void)({ const Value t190658 = self; ({ const Value t190659[] = {Value((num(X_85653) - 0.22)), Value(1.0), d_85654, X_85653, Value(0.92), d_85654, Value(0.03), listed({Value(160.0), Value(62.0), Value(50.0)})}; invoke(t190658, NM(617), SITE(125518), t190659, uint32_t(8)); }); });
for (Walk t190660(listed({Value(0.05), Value(0.8)})); t190660.next();) { Value q2_85658 = t190660.now();
(void)({ const Value t190661 = self; ({ const Value t190662[] = {add(X_85653, q2_85658), Value(0.07), Value(0.07), d_85654, get(G.C2_3649, NM(793), SITE(125519))}; invoke(t190661, NM(261), SITE(125520), t190662, uint32_t(5)); }); });
}
return undefined;
}
// over18 110373
Value w14332(const Call& c) { Globals& G = *now_; (void)c;     Value w_86691 = c[0]; Value i_86692 = c[1]; 
Value R4_86693 = (truthy(({ const Value t193292[] = {w_86691, i_86692}; call(G.inIndia_649, undefined, t193292, uint32_t(2)); })) ? G.FLAT2_3722 : ({ const Value t193291 = ({ Value t193290 = G.ROOFS5_3721; element(t193290, get(get(w_86691, NM(79), SITE(126829)), NM(50), SITE(126830))); }); truthy(t193291) ? t193291 : G.FLAT2_3722; }));
return ({ Value t193293 = get(get(w_86691, NM(79), SITE(126831)), NM(50), SITE(126832)); bool t193294 = equal(element(R4_86693, 0.0), TX(1589)); f4021(t193293, i_86692, t193294, equal(element(R4_86693, 0.0), TX(190))); });
}
// florida 110499
Value w14336(const Call& c) { Globals& G = *now_; (void)c;     Value R4_86700 = c[0]; 
return ({ Arr* t193298 = array(2); spread(t193298, (truthy(get(R4_86700, NM(3114), SITE(126836))) ? listed({listed({Value(95.0), Value(88.0), Value(108.0), Value(120.0)})}) : Value(array()))); spread(t193298, (truthy(get(R4_86700, NM(1604), SITE(126837))) ? G.FARS_3729 : Value(array()))); Value{t193298}; });
}
// backsOf 110508
Value w14342(const Call& c) { Globals& G = *now_; (void)c;     Value land2_86706 = c[0]; Value R4_86707 = c[1]; 
return ({ const Value t193313 = ({ Value t193309; t193309 = ({ const Value t193310 = G.LANDS4_3731; const Value t193311 = element(t193310, get(land2_86706, NM(50), SITE(126851))); if (t193311.none()) goto L193308; ({ const Value t193312[] = {R4_86707}; call(t193311, t193310, t193312, uint32_t(1)); }); }); L193308: t193309; }); truthy(t193313) ? t193313 : Value(array()); });
}
// function 111124
Value w14454(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value h4_87227 = c.fn->held_()[0]; const Value F6_87232 = c.fn->held_()[1]; const Value s2_87256 = c.fn->held_()[2]; const Value side7_87253 = c.fn->held_()[3];  Value v_87257 = c[0]; 
return ({ const Value t194416 = self; ({ const Value t194417[] = {h4_87227, ({ const Value t194418[] = {s2_87256}; call(F6_87232, undefined, t194418, uint32_t(1)); }), Value((num(side7_87253) * num(({ const Value t194419 = v_87257; truthy(t194419) ? t194419 : Value(0.01); }))))}; invoke(t194416, NM(278), SITE(127570), t194417, uint32_t(3)); }); });
}
// function 111358
Value w14509(const Call& c) { (void)c;     Value e_87603 = c[0]; 
return Value(({ Value t194773 = element(e_87603, 1.0); less(t194773, element(e_87603, 0.0), 1); }));
}
// constructor 115544
Value w14811(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_88815 = c[0]; Value world_88816 = c[1]; Value track3_88817 = c[2]; Value stamps_88818 = c[3]; Value s2_88819 = c[4]; 
(void)({ const Value t196859 = made(SHAPE(2059), {null, null, Value(0.0), Value(0.0), Value(0.0)}); set(self, NM(1636), t196859, SITE(129380)); t196859; });
(void)({ const Value t196860 = gl_88815; set(self, NM(338), t196860, SITE(129381)); t196860; });
(void)({ const Value t196861 = world_88816; set(self, NM(4), t196861, SITE(129382)); t196861; });
(void)({ const Value t196862 = track3_88817; set(self, NM(152), t196862, SITE(129383)); t196862; });
(void)({ const Value t196863 = stamps_88818; set(self, NM(151), t196863, SITE(129384)); t196863; });
(void)({ const Value t196864 = stamps_88818; ({ const Value t196865[] = {s2_88819, Value(function(w14812, "", 1, {stamps_88818}, 2))}; invoke(t196864, NM(1840), SITE(129385), t196865, uint32_t(2)); }); });
(void)({ const Value t196867 = ({ const Value t196866 = get(stamps_88818, NM(79), SITE(129386)); set(self, NM(3170), t196866, SITE(129387)); t196866; }); set(self, NM(79), t196867, SITE(129388)); t196867; });
(void)({ const Value t196868 = get(get(self, NM(79), SITE(129389)), NM(114), SITE(129390)); set(self, NM(114), t196868, SITE(129391)); t196868; });
(void)({ const Value t196869 = get(world_88816, NM(376), SITE(129392)); set(self, NM(358), t196869, SITE(129393)); t196869; });
(void)({ const double t196870 = 9000000000.0; set(self, NM(108), Value(t196870), SITE(129394)); t196870; });
(void)({ const Value t196871 = construct(global(NM(422), SITE(129395)), nullptr, uint32_t(0)); set(self, NM(217), t196871, SITE(129396)); t196871; });
(void)({ const Value t196872 = construct(global(NM(422), SITE(129397)), nullptr, uint32_t(0)); set(self, NM(325), t196872, SITE(129398)); t196872; });
(void)({ const Value t196873 = construct(global(NM(422), SITE(129399)), nullptr, uint32_t(0)); set(self, NM(665), t196873, SITE(129400)); t196873; });
(void)({ const Value t196874 = Value(array()); set(self, NM(1819), t196874, SITE(129401)); t196874; });
(void)({ const double t196875 = 0.0; set(self, NM(357), Value(t196875), SITE(129402)); t196875; });
(void)({ const double t196876 = 0.0; set(self, NM(67), Value(t196876), SITE(129403)); t196876; });
(void)({ const Value t196877 = construct(global(NM(422), SITE(129404)), nullptr, uint32_t(0)); set(self, NM(483), t196877, SITE(129405)); t196877; });
(void)({ const Value t196880 = (truthy(({ const Value t196879 = get(world_88816, NM(122), SITE(129406)); truthy(t196879) ? t196879 : Value(equal(get(get(world_88816, NM(79), SITE(129407)), NM(50), SITE(129408)), TX(64))); })) ? null : ({ const Value t196878[] = {self}; construct(G.Rails_3597, t196878, uint32_t(1)); })); set(self, NM(1107), t196880, SITE(129409)); t196880; });
(void)({ const Value t196884 = ({ const Value t196882 = stamps_88818; Value t196881 = get(t196882, NM(873), SITE(129410)); if (!truthy(t196881)) { t196881 = ({ const Value t196883[] = {gl_88815, stamps_88818}; construct(G.Close2_3742, t196883, uint32_t(2)); }); set(t196882, NM(873), t196881, SITE(129411)); } t196881; }); set(self, NM(873), t196884, SITE(129412)); t196884; });
(void)({ const Value t196888 = ((equal(get(get(world_88816, NM(79), SITE(129415)), NM(50), SITE(129416)), TX(64)) && !truthy(get(world_88816, NM(122), SITE(129417)))) ? ({ const Value t196886 = stamps_88818; Value t196885 = get(t196886, NM(350), SITE(129413)); if (!truthy(t196885)) { t196885 = ({ const Value t196887[] = {gl_88815, world_88816, stamps_88818}; construct(G.Moon_3763, t196887, uint32_t(3)); }); set(t196886, NM(350), t196885, SITE(129414)); } t196885; }) : null); set(self, NM(350), t196888, SITE(129418)); t196888; });
if (truthy(get(world_88816, NM(122), SITE(129419)))) {
{
Value who4_88821 = ({ const Value t196892 = ({ Value t196890; t196890 = ({ const Value t196891 = get(world_88816, NM(1810), SITE(129420)); if (t196891.none()) goto L196889; get(t196891, NM(156), SITE(129421)); }); L196889: t196890; }); truthy(t196892) ? t196892 : null; });
if (truthy(({ const Value t196893 = get(stamps_88818, NM(3242), SITE(129422)); !truthy(t196893) ? t196893 : Value(!equal(get(stamps_88818, NM(3243), SITE(129423)), who4_88821)); }))) {
{
(void)({ const Value t196894 = gl_88815; ({ const Value t196895[] = {get(stamps_88818, NM(3242), SITE(129424))}; invoke(t196894, NM(968), SITE(129425), t196895, uint32_t(1)); }); });
(void)({ const Value t196896 = null; set(stamps_88818, NM(3242), t196896, SITE(129426)); t196896; });
}
}
(void)({ const Value t196897 = who4_88821; set(stamps_88818, NM(3243), t196897, SITE(129427)); t196897; });
(void)({ const Value t196901 = ({ const Value t196899 = stamps_88818; Value t196898 = get(t196899, NM(3242), SITE(129428)); if (!truthy(t196898)) { t196898 = ({ const Value t196900 = Value(function(w14813, "", 0, {who4_88821, gl_88815}, 2)); call(t196900, undefined, nullptr, uint32_t(0)); }); set(t196899, NM(3242), t196898, SITE(129429)); } t196898; }); set(self, NM(3242), t196901, SITE(129430)); t196901; });
}
}
return self;
}
// left 115638
Value w14820(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_88840 = c[0]; Value z_88841 = c[1]; 
Value h4_88842 = ({ const Value t196981 = self; ({ const Value t196982[] = {X_88840, z_88841}; invoke(t196981, NM(3245), SITE(129521), t196982, uint32_t(2)); }); });
return (truthy(get(get(self, NM(4), SITE(129523)), NM(122), SITE(129524))) ? ({ const Value t196983 = self; ({ const Value t196984[] = {X_88840, Value((num(z_88841) - 30.0)), h4_88842}; invoke(t196983, NM(3246), SITE(129522), t196984, uint32_t(3)); }); }) : h4_88842);
}
// g 115723
double f14836(Value v_88902) { 
return (1.0 - Jpow(Jmin(1.0, (std::fabs(num(v_88902)) * 1.7)), 0.8));
}
// at15 116186
Value f14905(Value p_89388, Value o_89389, Value h4_89390, Value oy_89338) { Globals& G = *now_; 
(void)(o_89389 = ({ const Value t198342[] = {p_89388, o_89389}; call(G.bow2_3457, undefined, t198342, uint32_t(2)); }));
return listed({({ Value t198344 = get(p_89388, NM(7), SITE(130625)); add(t198344, Value(({ Value t198343 = get(p_89388, NM(159), SITE(130626)); (num(t198343) * num(o_89389)); }))); }), Value((num(h4_89390) - num(oy_89338))), ({ Value t198346 = get(p_89388, NM(138), SITE(130627)); add(t198346, Value(({ Value t198345 = get(p_89388, NM(145), SITE(130628)); (num(t198345) * num(o_89389)); }))); })});
}
Value w14905(const Call& c) { (void)c; const Value oy_89338 = c.fn->held_()[0]; return Value(f14905(c[0], c[1], c[2], oy_89338)); }
// o 116483
double f14956(Value q2_89621, Value e_89619) { 
return (num(e_89619) * num(add((less(e_89619, Value(0.0), 0) ? get(q2_89621, NM(1698), SITE(130851)) : get(q2_89621, NM(1699), SITE(130852))), Value(0.5))));
}
// back 116753
Value w15005(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_89854 = c[0]; Value m3_89855 = c[1]; 
return ({ Obj* t199011 = object(3); copyInto(t199011, p_89854); t199011->put(NM(7), Value(({ Value t199012 = get(p_89854, NM(7), SITE(131227)); (num(t199012) - (num(get(p_89854, NM(145), SITE(131228))) * num(m3_89855))); }))); t199011->put(NM(138), ({ Value t199013 = get(p_89854, NM(138), SITE(131229)); add(t199013, Value((num(get(p_89854, NM(159), SITE(131230))) * num(m3_89855)))); })); Value{t199011}; });
}
// o 116787
Value w15021(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value to_89900 = c.fn->held_()[0]; const Value side7_89883 = c.fn->held_()[1];  Value p_89911 = c[0]; 
double u_89912 = 0.0;
for (Walk t199166(to_89900); t199166.next();) { Value i_89913 = t199166.now();
(void)(u_89912 = ({ double t199172 = u_89912; Jmax(t199172, (1.0 - num(({ const Value t199167[] = {Value((({ Value t199171 = get(p_89911, NM(78), SITE(131365)); less(t199171, get(i_89913, NM(78), SITE(131366)), 0); }) ? ({ Value t199168 = get(i_89913, NM(78), SITE(131359)); (num(t199168) - num(get(p_89911, NM(78), SITE(131360)))); }) : (({ Value t199170 = get(p_89911, NM(78), SITE(131363)); less(t199170, get(i_89913, NM(76), SITE(131364)), 1); }) ? ({ Value t199169 = get(p_89911, NM(78), SITE(131361)); (num(t199169) - num(get(i_89913, NM(76), SITE(131362)))); }) : 0.0))), Value(0.0), Value(26.0)}; call(G.ease_258, undefined, t199167, uint32_t(3)); })))); }));
}
return Value((num(side7_89883) * num(({ Value t199179 = (less(side7_89883, Value(0.0), 0) ? get(p_89911, NM(1698), SITE(131367)) : get(p_89911, NM(1714), SITE(131368))); add(t199179, ({ const Value t199173[] = {({ const Value t199174[] = {({ const Value t199176 = p_89911; Value t199175 = get(t199176, NM(595), SITE(131369)); if (!truthy(t199175)) { t199175 = ({ const Value t199177 = get(self, NM(4), SITE(131371)); ({ const Value t199178[] = {get(p_89911, NM(78), SITE(131372))}; invoke(t199177, NM(146), SITE(131373), t199178, uint32_t(1)); }); }); set(t199176, NM(595), t199175, SITE(131370)); } t199175; }), side7_89883}; call(G.railOff_1202, undefined, t199174, uint32_t(2)); }), Value(0.24), Value(u_89912)}; call(G.mix3_256, undefined, t199173, uint32_t(3)); })); }))));
}
// foot8 117478
Value f15114(Value X_90575, Value o_90576, double dx_90577, Value dy_90578, Value F6_90544, Value land2_90550) { 
double r_90579 = 0.0; Value h4_90580 = F6_90544;
{ double e_90581 = 0.0;
for (; (e_90581 < 3.0); (e_90581 = (e_90581 + 1.0))) {
{
(void)(h4_90580 = Value(({ double t200497 = (num(F6_90544) - 0.05); Jmin(t200497, num(({ const Value t200496[] = {add(X_90575, Value((dx_90577 * r_90579))), add(o_90576, Value((num(dy_90578) * r_90579)))}; call(land2_90550, undefined, t200496, uint32_t(2)); }))); })));
(void)(r_90579 = f15108(Jmax(0.0, (num(F6_90544) - num(h4_90580)))));
}
} }
return listed({add(X_90575, Value((dx_90577 * r_90579))), add(o_90576, Value((num(dy_90578) * r_90579))), Value((num(h4_90580) - 0.15))});
}
// wall5 117552
Value f15123(Value a3_90668, Value b_90669, Value ha_90670, Value hb_90671, Value V4_90647, Value lean5_90642) { 
for (Walk t200635(listed({listed({a3_90668, Value(0.0)}), listed({b_90669, Value(0.0)}), listed({b_90669, hb_90671}), listed({a3_90668, Value(0.0)}), listed({b_90669, hb_90671}), listed({a3_90668, ha_90670})})); t200635.next();) { const Value t200636 = listOf(t200635.now()); Value q2_90672 = element(t200636, 0.0); Value y_90673 = element(t200636, 1.0);
(void)({ const Value t200637 = V4_90647; ({ Arr* t200638 = array(6); spread(t200638, q2_90672); t200638->push(Value((-1.0))); t200638->push(Value((-1.0))); t200638->push(Value(0.0)); t200638->push(y_90673); spread(t200638, lean5_90642); const Value t200638r = invoke(t200637, NM(2), SITE(132983), t200638->a, uint32_t(t200638->n)); keep(t200638); t200638r; }); });
}
return undefined;
}
// pt 117620
Value f15135(Value v_90780, double y_90781, Value P15_90776, Value O2_90777, Value i_90720, Value out10_90721) { Globals& G = *now_; 
Value o3_90782 = ({ const Value t200784[] = {P15_90776, add(O2_90777, Value((num(get(i_90720, NM(114), SITE(133136))) * num(v_90780))))}; call(G.bow2_3457, undefined, t200784, uint32_t(2)); });
return listed({({ Value t200785 = get(P15_90776, NM(7), SITE(133137)); add(t200785, Value((num(get(P15_90776, NM(159), SITE(133138))) * num(o3_90782)))); }), Value((({ Value t200786 = get(P15_90776, NM(220), SITE(133139)); (num(t200786) - num(get(out10_90721, NM(8), SITE(133140)))); }) + y_90781)), ({ Value t200787 = get(P15_90776, NM(138), SITE(133141)); add(t200787, Value((num(get(P15_90776, NM(145), SITE(133142))) * num(o3_90782)))); })});
}
// face 120983
Value w15341(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91519 = c[0]; 
(void)({ const Value t203350 = P15_91519; ({ const Value t203351[] = {({ const Value t203352[] = {Value((-86.0)), Value(58.0), Value(86.0), Value(64.0)}; call(G.bx2_4003, undefined, t203352, uint32_t(4)); }), listed({Value(206.0), Value(164.0), Value(44.0)}), Value(0.9)}; invoke(t203350, NM(201), SITE(134610), t203351, uint32_t(3)); }); });
return undefined;
}
// function 121467
Value w15387(const Call& c) { (void)c;   const Value P15_91603 = c.fn->held_()[0];   
for (Walk t203975(listed({Value((-84.0)), Value((-58.0)), Value((-8.0)), Value(20.0), Value(70.0)})); t203975.next();) { Value x_91606 = t203975.now();
(void)f4896(P15_91603, x_91606, Value(186.0), Value(0.9), 0.5);
}
return undefined;
}
// nose 121537
Value w15392(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91615 = c[0]; 
(void)f4907(P15_91615, TX(9138), Value(65.0), Value(87.0), Value(60.0), Value(76.0), 6.4, listed({Value(130.0), Value(142.0), Value(148.0)}));
(void)({ const Value t204040 = P15_91615; ({ const Value t204041[] = {TX(1946), TX(9139)}; invoke(t204040, NM(286), SITE(134804), t204041, uint32_t(2)); }); });
(void)({ const Value t204042[] = {P15_91615, ({ const Value t204043[] = {Value(66.0), Value(32.0), Value(74.0), Value(35.0), Value(2.5)}; call(G.pan2_4005, undefined, t204043, uint32_t(5)); }), Value(66.0), Value(74.0)}; call(G.hole2_4028, undefined, t204042, uint32_t(4)); });
(void)({ const Value t204044[] = {P15_91615, ({ const Value t204045[] = {Value(29.0), Value(36.0), Value(37.0), Value(39.0), Value(3.0)}; call(G.pan2_4005, undefined, t204045, uint32_t(5)); }), Value(29.0), Value(37.0)}; call(G.hole2_4028, undefined, t204044, uint32_t(4)); });
(void)({ const Value t204046[] = {P15_91615, Value(51.0)}; call(G.keip_4074, undefined, t204046, uint32_t(2)); });
(void)({ const Value t204047 = P15_91615; ({ const Value t204048[] = {({ const Value t204049[] = {Value(57.0), Value(37.0), Value(4.6), Value(3.8)}; call(G.ov2_4004, undefined, t204049, uint32_t(4)); }), TX(242)}; invoke(t204047, NM(126), SITE(134805), t204048, uint32_t(2)); }); });
(void)f4919(P15_91615, 57.0, 37.0, 2.8);
return undefined;
}
// LOG 121788
Value w15409(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91651 = c[0]; Value x_91652 = c[1]; Value y_91653 = c[2]; Value r_91654 = c[3]; Value i_91655 = c[4]; 
Value c2_91656 = ({ Value t204221 = listed({listed({Value(176.0), Value(130.0), Value(84.0)}), listed({Value(164.0), Value(116.0), Value(72.0)}), listed({Value(188.0), Value(144.0), Value(98.0)})}); element(t204221, Jmod(num(i_91655), 3.0)); });
(void)({ const Value t204222 = P15_91651; ({ const Value t204223[] = {({ const Value t204224[] = {x_91652, y_91653, r_91654}; call(G.ov2_4004, undefined, t204224, uint32_t(3)); }), listed({Value(84.0), Value(62.0), Value(44.0)})}; invoke(t204222, NM(201), SITE(134847), t204223, uint32_t(2)); }); });
(void)({ const Value t204225 = P15_91651; ({ const Value t204226[] = {({ const Value t204227[] = {x_91652, y_91653, Value((num(r_91654) * 0.86))}; call(G.ov2_4004, undefined, t204227, uint32_t(3)); }), c2_91656}; invoke(t204225, NM(201), SITE(134848), t204226, uint32_t(2)); }); });
for (Walk t204228(listed({Value(0.64), Value(0.42), Value(0.22)})); t204228.next();) { Value q2_91657 = t204228.now();
(void)({ const Value t204229 = P15_91651; ({ const Value t204230[] = {({ const Value t204231[] = {add(x_91652, Value((num(r_91654) * 0.06))), Value((num(y_91653) - (num(r_91654) * 0.05))), Value((num(r_91654) * num(q2_91657)))}; call(G.ov2_4004, undefined, t204231, uint32_t(3)); }), Value(0.6), listed({Value(112.0), Value(74.0), Value(44.0)}), Value(0.6)}; invoke(t204229, NM(203), SITE(134849), t204230, uint32_t(4)); }); });
}
(void)({ const Value t204232 = P15_91651; ({ const Value t204233[] = {glue({TX(260), ({ const Value t204234[] = {x_91652}; call(G.N4_4000, undefined, t204234, uint32_t(1)); }), TX(1), ({ const Value t204235[] = {y_91653}; call(G.N4_4000, undefined, t204235, uint32_t(1)); }), TX(241), ({ const Value t204236[] = {add(x_91652, Value(({ double t204237 = (num(r_91654) * 0.7); (t204237 * std::cos((num(i_91655) * 2.1))); })))}; call(G.N4_4000, undefined, t204236, uint32_t(1)); }), TX(1), ({ const Value t204238[] = {add(y_91653, Value(({ double t204239 = (num(r_91654) * 0.7); (t204239 * std::sin((num(i_91655) * 2.1))); })))}; call(G.N4_4000, undefined, t204238, uint32_t(1)); })}), Value(0.7), listed({Value(90.0), Value(58.0), Value(36.0)}), Value(0.7)}; invoke(t204232, NM(203), SITE(134850), t204233, uint32_t(4)); }); });
(void)({ const Value t204240 = P15_91651; ({ const Value t204241[] = {({ const Value t204242[] = {x_91652, y_91653, r_91654}; call(G.ov2_4004, undefined, t204242, uint32_t(3)); }), Value((num(y_91653) - num(r_91654))), add(y_91653, r_91654), listed({listed({Value(0.0), TX(242), Value(0.4)}), listed({Value(0.6), TX(242), Value(0.0)})})}; invoke(t204240, NM(265), SITE(134851), t204241, uint32_t(4)); }); });
return undefined;
}
// back 122700
Value w15475(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91822 = c[0]; 
(void)({ const Value t205060[] = {P15_91822, ({ const Value t205061[] = {Value(222.0), Value(68.0), Value(266.0), Value(62.0), Value(6.0)}; call(G.pan2_4005, undefined, t205061, uint32_t(5)); }), Value(222.0), Value(266.0), Value(2.4)}; call(G.one6_4046, undefined, t205060, uint32_t(5)); });
(void)({ const Value t205062 = P15_91822; ({ const Value t205063[] = {({ const Value t205064[] = {Value((-96.0)), Value(124.0), Value(96.0), Value(296.0), Value(8.0)}; call(G.bx2_4003, undefined, t205064, uint32_t(5)); }), Value(0.7), TX(2589), Value(0.5)}; invoke(t205062, NM(203), SITE(135112), t205063, uint32_t(4)); }); });
(void)({ const Value t205065[] = {P15_91822}; call(G.bare3_4095, undefined, t205065, uint32_t(1)); });
return undefined;
}
// bars3 123244
Value w15524(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91958 = c[0]; Value y_91959 = c[1]; Value w_91960 = c[2]; Value t205738 = c[3]; if (t205738.undef()) t205738 = Value(118.0); Value m3_91961 = t205738; 
(void)({ const Value t205739 = P15_91958; ({ const Value t205740[] = {glue({TX(260), Value((-num(w_91960))), TX(1), y_91959, TX(9238), Value((num(y_91959) - 3.0)), TX(9239), Value((num(y_91959) - 3.0)), TX(241), w_91960, TX(1), y_91959}), Value(3.0), TX(2594), Value(1.0)}; invoke(t205739, NM(203), SITE(135338), t205740, uint32_t(4)); }); });
if (truthy(m3_91961)) {
{
(void)({ const Value t205741 = P15_91958; ({ const Value t205742[] = {glue({TX(260), Value((num(w_91960) * 0.74)), TX(1), y_91959, TX(241), Value((num(w_91960) * 0.92)), TX(1), Value((num(m3_91961) - 4.0))}), Value(1.6), TX(2594), Value(1.0)}; invoke(t205741, NM(569), SITE(135339), t205742, uint32_t(4)); }); });
(void)({ const Value t205743 = P15_91958; ({ const Value t205744[] = {({ const Value t205745[] = {Value((num(w_91960) * 0.98)), m3_91961, Value(6.4), Value(4.4)}; call(G.ov2_4004, undefined, t205745, uint32_t(4)); }), TX(2594)}; invoke(t205743, NM(126), SITE(135340), t205744, uint32_t(2)); }); });
}
}
return undefined;
}
// function 123788
Value w15550(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_92051 = c.fn->held_()[0];   
(void)({ const Value t206540[] = {P15_92051, Value(28.0), Value(112.0), Value(0.8)}; call(G.seat_4014, undefined, t206540, uint32_t(4)); });
(void)f4896(P15_92051, Value((-28.0)), Value(126.0), Value(0.66), 0.5);
return undefined;
}
// function 123943
Value w15566(const Call& c) { (void)c;   const Value P15_92073 = c.fn->held_()[0];   
return f4896(P15_92073, Value(0.0), Value(122.0), Value(0.66), 0.5);
}
// beacon2 124026
Value w15571(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92087 = c[0]; Value x_92088 = c[1]; Value y_92089 = c[2]; 
(void)({ const Value t206730 = P15_92087; ({ const Value t206731[] = {({ const Value t206732[] = {Value((num(x_92088) - 6.0)), y_92089, add(x_92088, Value(6.0)), add(y_92089, Value(4.0)), Value(1.0)}; call(G.bx2_4003, undefined, t206732, uint32_t(5)); }), TX(2594)}; invoke(t206730, NM(201), SITE(135680), t206731, uint32_t(2)); }); });
Value d_92090 = ({ const Value t206733[] = {Value((num(x_92088) - 5.0)), add(y_92089, Value(3.0)), add(x_92088, Value(5.0)), add(y_92089, Value(14.0)), Value(4.0)}; call(G.bx2_4003, undefined, t206733, uint32_t(5)); });
(void)({ const Value t206734 = P15_92087; ({ const Value t206735[] = {d_92090, TX(1525)}; invoke(t206734, NM(201), SITE(135681), t206735, uint32_t(2)); }); });
(void)({ const Value t206736 = P15_92087; ({ const Value t206737[] = {d_92090, add(y_92089, Value(3.0)), add(y_92089, Value(14.0)), listed({listed({Value(0.0), TX(242), Value(0.3)}), listed({Value(1.0), TX(263), Value(0.3)})})}; invoke(t206736, NM(265), SITE(135682), t206737, uint32_t(4)); }); });
return undefined;
}
// nose 124241
Value w15592(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92136 = c[0]; 
(void)({ Value t206979 = listed({Value(106.0), Value(74.0), Value(196.0), Value(66.0), Value(14.0), Value((-2.0)), Value(2.0)}); f4927(P15_92136, t206979, TX(13), made(SHAPE(703), {Value(152.0), Value(30.0), Value(1.05), Value(1.0), Value(2.8)})); });
Value d_92137 = ({ const Value t206980[] = {Value(76.0), Value(74.0), Value(88.0), Value(76.0), Value(5.0)}; call(G.pan2_4005, undefined, t206980, uint32_t(5)); });
(void)({ const Value t206981 = P15_92136; ({ const Value t206982[] = {d_92137, listed({Value(26.0), Value(29.0), Value(32.0)})}; invoke(t206981, NM(201), SITE(135753), t206982, uint32_t(2)); }); });
(void)({ const Value t206983[] = {P15_92136, TX(212), ({ const Value t206984[] = {Value(42.0), Value(78.4), Value(68.0), Value(85.6), Value(3.0)}; call(G.bx2_4003, undefined, t206984, uint32_t(5)); })}; call(G.strip2_4122, undefined, t206983, uint32_t(3)); });
(void)({ const Value t206985[] = {P15_92136, TX(1946), ({ const Value t206986[] = {Value(32.0), Value(78.4), Value(38.0), Value(85.6), Value(2.0)}; call(G.bx2_4003, undefined, t206986, uint32_t(5)); })}; call(G.strip2_4122, undefined, t206985, uint32_t(3)); });
(void)({ const Value t206987[] = {P15_92136, ({ const Value t206988[] = {Value((-86.0)), Value(42.0), Value(86.0), Value(62.0)}; call(G.bx2_4003, undefined, t206988, uint32_t(4)); }), Value(function(w15593, "", 0, {P15_92136}, 2))}; call(G.inside10_4010, undefined, t206987, uint32_t(3)); });
(void)({ const Value t206989 = P15_92136; ({ const Value t206990[] = {({ const Value t206991[] = {Value((-14.0)), Value(96.0), Value(14.0), Value(100.0), Value(1.4)}; call(G.bx2_4003, undefined, t206991, uint32_t(5)); }), TX(2645)}; invoke(t206989, NM(201), SITE(135754), t206990, uint32_t(2)); }); });
for (Walk t206992(listed({Value(58.0)})); t206992.next();) { Value x_92138 = t206992.now();
(void)({ const Value t206993 = P15_92136; ({ const Value t206994[] = {glue({TX(260), x_92138, TX(9218), add(x_92138, Value(18.0)), TX(9323)}), Value(5.0), TX(2616), Value(1.0)}; invoke(t206993, NM(569), SITE(135755), t206994, uint32_t(4)); }); });
}
(void)f4961(P15_92136);
return undefined;
}
// pts2 124551
Value w15623(const Call& c) { (void)c;     Value t_92192 = c[0]; 
return ({ const Value t207276 = ({ const Value t207274 = ({ const Value t207273 = t_92192; invoke(t207273, NM(1097), SITE(135836), nullptr, uint32_t(0)); }); ({ const Value t207275[] = {regex(TX(1489), "")}; invoke(t207274, NM(20), SITE(135837), t207275, uint32_t(1)); }); }); ({ const Value t207277[] = {Value(function(w15624, "", 1, {}, 2))}; invoke(t207276, NM(16), SITE(135838), t207277, uint32_t(1)); }); });
}
// function 124575
Value w15630(const Call& c) { (void)c;     Value v_92203 = c[0]; 
return ({ Obj* t207301 = object(2); copyInto(t207301, v_92203); t207301->put(NM(7), Value((-num(get(v_92203, NM(7), SITE(135850)))))); Value{t207301}; });
}
// dash 125061
Value w15650(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92312 = c[0]; 
(void)({ const Value t208318 = P15_92312; ({ const Value t208319[] = {({ const Value t208320[] = {TX(9584)}; call(G.s_4134, undefined, t208320, uint32_t(1)); }), listed({Value(30.0), Value(32.0), Value(34.0)})}; invoke(t208318, NM(201), SITE(136200), t208319, uint32_t(2)); }); });
(void)({ const Value t208321 = P15_92312; ({ const Value t208322[] = {({ const Value t208323[] = {TX(9585)}; call(G.s_4134, undefined, t208323, uint32_t(1)); }), Value((-34.0)), Value((-18.0)), listed({listed({Value(0.0), listed({Value(72.0), Value(76.0), Value(80.0)}), Value(0.0)}), listed({Value(1.0), listed({Value(84.0), Value(89.0), Value(94.0)}), Value(0.9)})})}; invoke(t208321, NM(265), SITE(136201), t208322, uint32_t(4)); }); });
(void)({ const Value t208324 = P15_92312; ({ const Value t208325[] = {({ const Value t208326[] = {TX(9586)}; call(G.s_4134, undefined, t208326, uint32_t(1)); }), TX(242)}; invoke(t208324, NM(201), SITE(136202), t208325, uint32_t(2)); }); });
(void)({ const Value t208327 = P15_92312; ({ const Value t208328[] = {({ const Value t208329[] = {TX(9586)}; call(G.s_4134, undefined, t208329, uint32_t(1)); }), Value(0.4), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.9)}; invoke(t208327, NM(203), SITE(136203), t208328, uint32_t(4)); }); });
(void)({ const Value t208330 = P15_92312; ({ const Value t208331[] = {TX(9587), Value(1.0), listed({Value(52.0), Value(56.0), Value(59.0)}), Value(1.0)}; invoke(t208330, NM(203), SITE(136204), t208331, uint32_t(4)); }); });
{ double y_92314 = (-29.4);
for (; (y_92314 > (-37.6)); (void)(y_92314 = (y_92314 - 1.9))) {
(void)({ const Value t208333 = P15_92312; ({ const Value t208334[] = {glue({TX(9588), Value(y_92314), TX(9589), Value((y_92314 - 0.1)), TX(9590)}), Value(0.4), listed({Value(64.0), Value(69.0), Value(73.0)}), Value(0.9)}; invoke(t208333, NM(203), SITE(136205), t208334, uint32_t(4)); }); });
} }
(void)({ const Value t208335 = P15_92312; ({ const Value t208336[] = {({ const Value t208337[] = {TX(9591)}; call(G.s_4134, undefined, t208337, uint32_t(1)); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t208335, NM(201), SITE(136206), t208336, uint32_t(2)); }); });
(void)({ const Value t208338 = P15_92312; ({ const Value t208339[] = {({ const Value t208340[] = {TX(9592)}; call(G.s_4134, undefined, t208340, uint32_t(1)); }), listed({Value(62.0), Value(66.0), Value(70.0)})}; invoke(t208338, NM(201), SITE(136207), t208339, uint32_t(2)); }); });
(void)({ const Value t208341 = P15_92312; ({ const Value t208342[] = {({ const Value t208343[] = {TX(9593)}; call(G.s_4134, undefined, t208343, uint32_t(1)); }), listed({Value(20.0), Value(22.0), Value(24.0)}), Value(0.0)}; invoke(t208341, NM(201), SITE(136208), t208342, uint32_t(3)); }); });
(void)({ const Value t208344 = P15_92312; ({ const Value t208345[] = {({ const Value t208346[] = {TX(9594)}; call(G.s_4134, undefined, t208346, uint32_t(1)); }), listed({Value(19.0), Value(21.0), Value(23.0)})}; invoke(t208344, NM(201), SITE(136209), t208345, uint32_t(2)); }); });
(void)({ const Value t208347 = P15_92312; ({ const Value t208348[] = {({ const Value t208349[] = {Value(41.0), Value((-46.4)), Value(15.0), Value(5.4), Value(0.6)}; call(G.box5_4138, undefined, t208349, uint32_t(5)); }), listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t208347, NM(201), SITE(136210), t208348, uint32_t(2)); }); });
(void)({ const Value t208350 = P15_92312; ({ const Value t208351[] = {({ const Value t208352[] = {Value(64.0), Value((-47.0)), Value(27.0), Value(6.0), Value(0.6)}; call(G.box5_4138, undefined, t208352, uint32_t(5)); }), listed({Value(50.0), Value(54.0), Value(58.0)})}; invoke(t208350, NM(201), SITE(136211), t208351, uint32_t(2)); }); });
(void)({ const Value t208353 = P15_92312; ({ const Value t208354[] = {({ const Value t208355[] = {Value(60.0), Value((-46.0)), Value(11.0), Value(3.0), Value(0.3)}; call(G.box5_4138, undefined, t208355, uint32_t(5)); }), listed({Value(92.0), Value(100.0), Value(92.0)})}; invoke(t208353, NM(201), SITE(136212), t208354, uint32_t(2)); }); });
(void)({ const Value t208356 = P15_92312; ({ const Value t208357[] = {({ const Value t208358[] = {Value(53.4), Value((-46.2)), Value(1.3)}; call(G.ring4_4137, undefined, t208358, uint32_t(3)); }), TX(242)}; invoke(t208356, NM(201), SITE(136213), t208357, uint32_t(2)); }); });
(void)({ const Value t208359 = P15_92312; ({ const Value t208360[] = {({ const Value t208361[] = {Value(75.6), Value((-46.2)), Value(1.3)}; call(G.ring4_4137, undefined, t208361, uint32_t(3)); }), TX(242)}; invoke(t208359, NM(201), SITE(136214), t208360, uint32_t(2)); }); });
for (Walk t208362(listed({Value(50.0), Value(57.0), Value(64.0), Value(71.0)})); t208362.next();) { Value x_92315 = t208362.now();
{
(void)({ const Value t208363 = P15_92312; ({ const Value t208364[] = {({ const Value t208365[] = {x_92315, Value((-40.4)), Value(1.3)}; call(G.ring4_4137, undefined, t208365, uint32_t(3)); }), TX(242)}; invoke(t208363, NM(201), SITE(136215), t208364, uint32_t(2)); }); });
(void)({ const Value t208366 = P15_92312; ({ const Value t208367[] = {({ const Value t208368[] = {x_92315, Value((-40.4)), Value(1.3)}; call(G.ring4_4137, undefined, t208368, uint32_t(3)); }), Value(0.25), TX(2616), Value(0.7)}; invoke(t208366, NM(203), SITE(136216), t208367, uint32_t(4)); }); });
}
}
(void)({ const Value t208369 = P15_92312; ({ const Value t208370[] = {({ const Value t208371[] = {TX(9595)}; call(G.s_4134, undefined, t208371, uint32_t(1)); }), Value(1.4), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.6)}; invoke(t208369, NM(203), SITE(136217), t208370, uint32_t(4)); }); });
Value H6_92313 = ({ const Value t208372[] = {TX(9596)}; call(G.s_4134, undefined, t208372, uint32_t(1)); });
(void)({ const Value t208373 = P15_92312; ({ const Value t208374[] = {H6_92313, listed({Value(25.0), Value(27.0), Value(29.0)})}; invoke(t208373, NM(201), SITE(136218), t208374, uint32_t(2)); }); });
(void)({ const Value t208375 = P15_92312; ({ const Value t208376[] = {H6_92313, Value((-24.0)), Value((-12.6)), listed({listed({Value(0.0), listed({Value(70.0), Value(74.0), Value(78.0)}), Value(0.0)}), listed({Value(1.0), listed({Value(80.0), Value(85.0), Value(90.0)}), Value(0.95)})})}; invoke(t208375, NM(265), SITE(136219), t208376, uint32_t(4)); }); });
(void)({ const Value t208377 = P15_92312; ({ const Value t208378[] = {({ const Value t208379[] = {TX(9597)}; call(G.s_4134, undefined, t208379, uint32_t(1)); }), listed({Value(15.0), Value(17.0), Value(18.0)})}; invoke(t208377, NM(201), SITE(136220), t208378, uint32_t(2)); }); });
(void)({ const Value t208380 = P15_92312; ({ const Value t208381[] = {({ const Value t208382[] = {Value((-49.6)), Value((-40.0)), Value(4.4), Value(3.2)}; call(G.ring4_4137, undefined, t208382, uint32_t(4)); }), listed({Value(18.0), Value(20.0), Value(21.0)})}; invoke(t208380, NM(201), SITE(136221), t208381, uint32_t(2)); }); });
(void)({ const Value t208383 = P15_92312; ({ const Value t208384[] = {({ const Value t208385[] = {Value((-49.6)), Value((-40.0)), Value(4.4), Value(3.2)}; call(G.ring4_4137, undefined, t208385, uint32_t(4)); }), Value(0.4), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.9)}; invoke(t208383, NM(203), SITE(136222), t208384, uint32_t(4)); }); });
(void)({ const Value t208386 = P15_92312; ({ const Value t208387[] = {({ const Value t208388[] = {TX(9598)}; call(G.s_4134, undefined, t208388, uint32_t(1)); }), TX(242)}; invoke(t208386, NM(201), SITE(136223), t208387, uint32_t(2)); }); });
(void)({ const Value t208389 = P15_92312; ({ const Value t208390[] = {({ const Value t208391[] = {TX(9599)}; call(G.s_4134, undefined, t208391, uint32_t(1)); }), TX(242)}; invoke(t208389, NM(201), SITE(136224), t208390, uint32_t(2)); }); });
(void)({ const Value t208392 = P15_92312; ({ const Value t208393[] = {({ const Value t208394[] = {TX(9600)}; call(G.s_4134, undefined, t208394, uint32_t(1)); }), listed({Value(52.0), Value(64.0), Value(72.0)})}; invoke(t208392, NM(201), SITE(136225), t208393, uint32_t(2)); }); });
return undefined;
}
// dash 125244
Value w15655(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92352 = c[0]; 
(void)({ const Value t208695 = P15_92352; ({ const Value t208696[] = {({ const Value t208697[] = {TX(9669)}; call(G.s_4134, undefined, t208697, uint32_t(1)); }), listed({Value(28.0), Value(30.0), Value(33.0)})}; invoke(t208695, NM(201), SITE(136327), t208696, uint32_t(2)); }); });
(void)({ const Value t208698 = P15_92352; ({ const Value t208699[] = {({ const Value t208700[] = {TX(9670)}; call(G.s_4134, undefined, t208700, uint32_t(1)); }), Value((-34.0)), Value((-19.0)), listed({listed({Value(0.0), listed({Value(64.0), Value(68.0), Value(72.0)}), Value(0.0)}), listed({Value(1.0), listed({Value(78.0), Value(83.0), Value(88.0)}), Value(0.9)})})}; invoke(t208698, NM(265), SITE(136328), t208699, uint32_t(4)); }); });
(void)({ const Value t208701 = P15_92352; ({ const Value t208702[] = {({ const Value t208703[] = {TX(9671)}; call(G.s_4134, undefined, t208703, uint32_t(1)); }), Value(0.3), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.55)}; invoke(t208701, NM(203), SITE(136329), t208702, uint32_t(4)); }); });
(void)({ const Value t208704 = P15_92352; ({ const Value t208705[] = {({ const Value t208706[] = {TX(9672)}; call(G.s_4134, undefined, t208706, uint32_t(1)); }), Value(0.3), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.55)}; invoke(t208704, NM(203), SITE(136330), t208705, uint32_t(4)); }); });
(void)({ const Value t208707 = P15_92352; ({ const Value t208708[] = {({ const Value t208709[] = {TX(9673)}; call(G.s_4134, undefined, t208709, uint32_t(1)); }), Value(0.3), TX(242), Value(0.7)}; invoke(t208707, NM(203), SITE(136331), t208708, uint32_t(4)); }); });
(void)({ const Value t208710 = P15_92352; ({ const Value t208711[] = {({ const Value t208712[] = {TX(9674)}; call(G.s_4134, undefined, t208712, uint32_t(1)); }), Value(0.3), TX(242), Value(0.7)}; invoke(t208710, NM(203), SITE(136332), t208711, uint32_t(4)); }); });
(void)({ const Value t208713 = P15_92352; ({ const Value t208714[] = {({ const Value t208715[] = {TX(9675)}; call(G.s_4134, undefined, t208715, uint32_t(1)); }), listed({Value(16.0), Value(18.0), Value(20.0)})}; invoke(t208713, NM(201), SITE(136333), t208714, uint32_t(2)); }); });
for (Walk t208716(listed({listed({Value((-55.0)), Value(0.0)}), listed({Value(54.0), Value(0.0)}), listed({Value(73.6), Value((-8.6)), Value(0.62)})})); t208716.next();) { const Value t208717 = listOf(t208716.now()); Value x_92354 = element(t208717, 0.0); Value y_92355 = element(t208717, 1.0); Value t208718 = element(t208717, 2.0); if (t208718.undef()) t208718 = Value(1.0); Value z_92356 = t208718;
{

Value A3_92358 = f15656(TX(9676), x_92354, z_92356, y_92355);
(void)({ const Value t208719 = P15_92352; ({ const Value t208720[] = {A3_92358, listed({Value(38.0), Value(41.0), Value(44.0)})}; invoke(t208719, NM(201), SITE(136334), t208720, uint32_t(2)); }); });
(void)({ const Value t208721 = P15_92352; ({ const Value t208722[] = {A3_92358, Value((-36.4)), Value((-15.2)), listed({listed({Value(0.0), TX(242), Value(0.5)}), listed({Value(0.6), TX(242), Value(0.05)}), listed({Value(1.0), listed({Value(96.0), Value(101.0), Value(106.0)}), Value(0.75)})})}; invoke(t208721, NM(265), SITE(136335), t208722, uint32_t(4)); }); });
Value C6_92359 = f15656(TX(9677), x_92354, z_92356, y_92355);
(void)({ const Value t208723 = P15_92352; ({ const Value t208724[] = {C6_92359, TX(242)}; invoke(t208723, NM(201), SITE(136336), t208724, uint32_t(2)); }); });
(void)({ const Value t208725 = P15_92352; ({ const Value t208726[] = {C6_92359, Value(0.4), listed({Value(140.0), Value(146.0), Value(150.0)}), Value(0.75)}; invoke(t208725, NM(203), SITE(136337), t208726, uint32_t(4)); }); });
{ double i_92365 = 0.0;
for (; (i_92365 < 4.0); (i_92365 = (i_92365 + 1.0))) {
(void)({ const Value t208728 = P15_92352; ({ const Value t208729[] = {glue({TX(260), Value((num(x_92354) - (((i_92365 > 2.0) ? 8.2 : 9.0) * num(z_92356)))), TX(1), Value((num(y_92355) - ((28.0 + (i_92365 * 1.9)) * num(z_92356)))), TX(9424), add(x_92354, Value((((i_92365 > 2.0) ? 8.2 : 9.0) * num(z_92356))))}), Value((0.5 * num(z_92356))), listed({Value(56.0), Value(61.0), Value(65.0)}), Value(0.9)}; invoke(t208728, NM(203), SITE(136338), t208729, uint32_t(4)); }); });
} }
}
}
(void)({ const Value t208730 = P15_92352; ({ const Value t208731[] = {({ const Value t208732[] = {TX(9678)}; call(G.s_4134, undefined, t208732, uint32_t(1)); }), listed({Value(58.0), Value(62.0), Value(66.0)})}; invoke(t208730, NM(201), SITE(136339), t208731, uint32_t(2)); }); });
(void)({ const Value t208733 = P15_92352; ({ const Value t208734[] = {({ const Value t208735[] = {TX(9679)}; call(G.s_4134, undefined, t208735, uint32_t(1)); }), TX(242)}; invoke(t208733, NM(201), SITE(136340), t208734, uint32_t(2)); }); });
for (Walk t208736(listed({Value(60.4), Value(68.0), Value(75.6)})); t208736.next();) { Value x_92366 = t208736.now();
(void)({ const Value t208737 = P15_92352; ({ const Value t208738[] = {glue({TX(260), Value((num(x_92366) - 2.4)), TX(9680), add(x_92366, Value(2.4)), TX(9681)}), Value(0.5), listed({Value(206.0), Value(170.0), Value(96.0)}), Value(0.8)}; invoke(t208737, NM(203), SITE(136341), t208738, uint32_t(4)); }); });
}
(void)({ const Value t208739 = P15_92352; ({ const Value t208740[] = {({ const Value t208741[] = {TX(9682)}; call(G.s_4134, undefined, t208741, uint32_t(1)); }), TX(242)}; invoke(t208739, NM(201), SITE(136342), t208740, uint32_t(2)); }); });
{ double i_92367 = 0.0;
for (; (i_92367 < 7.0); (i_92367 = (i_92367 + 1.0))) {
{
(void)({ const Value t208743 = P15_92352; ({ const Value t208744[] = {({ const Value t208745[] = {Value((53.4 + (i_92367 * 4.95))), Value((-51.7)), Value(3.4), Value(5.0), Value(0.5)}; call(G.box5_4138, undefined, t208745, uint32_t(5)); }), ((i_92367 == 3.0) ? listed({Value(150.0), Value(34.0), Value(30.0)}) : TX(2615))}; invoke(t208743, NM(201), SITE(136343), t208744, uint32_t(2)); }); });
(void)({ const Value t208746 = P15_92352; ({ const Value t208747[] = {({ const Value t208748[] = {Value((53.4 + (i_92367 * 4.95))), Value((-53.0)), Value(3.4), Value(2.2), Value(0.4)}; call(G.box5_4138, undefined, t208748, uint32_t(5)); }), TX(242), Value(0.35)}; invoke(t208746, NM(201), SITE(136344), t208747, uint32_t(3)); }); });
}
} }
{ double i_92368 = 0.0;
for (; (i_92368 < 5.0); (i_92368 = (i_92368 + 1.0))) {
{
(void)({ const Value t208750 = P15_92352; ({ const Value t208751[] = {({ const Value t208752[] = {Value(((-62.0) + (i_92368 * 4.6))), Value((-46.0)), Value(3.6), Value(4.6), Value(0.4)}; call(G.box5_4138, undefined, t208752, uint32_t(5)); }), TX(242)}; invoke(t208750, NM(201), SITE(136345), t208751, uint32_t(2)); }); });
(void)({ const Value t208753 = P15_92352; ({ const Value t208754[] = {({ const Value t208755[] = {Value(((-62.0) + (i_92368 * 4.6))), Value((-46.0)), Value(3.6), Value(4.6), Value(0.4)}; call(G.box5_4138, undefined, t208755, uint32_t(5)); }), Value(0.3), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(0.8)}; invoke(t208753, NM(203), SITE(136346), t208754, uint32_t(4)); }); });
}
} }
Value H6_92353 = ({ const Value t208756[] = {TX(9683)}; call(G.m_4135, undefined, t208756, uint32_t(1)); });
(void)({ const Value t208757 = P15_92352; ({ const Value t208758[] = {H6_92353, listed({Value(34.0), Value(37.0), Value(40.0)})}; invoke(t208757, NM(201), SITE(136347), t208758, uint32_t(2)); }); });
(void)({ const Value t208759 = P15_92352; ({ const Value t208760[] = {H6_92353, Value((-30.0)), Value((-11.8)), listed({listed({Value(0.0), listed({Value(80.0), Value(85.0), Value(90.0)}), Value(0.0)}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(102.0)}), Value(0.85)})})}; invoke(t208759, NM(265), SITE(136348), t208760, uint32_t(4)); }); });
(void)({ const Value t208761 = P15_92352; ({ const Value t208762[] = {H6_92353, Value(0.35), TX(242), Value(0.7)}; invoke(t208761, NM(203), SITE(136349), t208762, uint32_t(4)); }); });
(void)({ const Value t208763 = P15_92352; ({ const Value t208764[] = {({ const Value t208765[] = {TX(9684)}; call(G.m_4135, undefined, t208765, uint32_t(1)); }), TX(242)}; invoke(t208763, NM(201), SITE(136350), t208764, uint32_t(2)); }); });
(void)({ const Value t208766 = P15_92352; ({ const Value t208767[] = {({ const Value t208768[] = {TX(9685)}; call(G.s_4134, undefined, t208768, uint32_t(1)); }), Value(0.4), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.8)}; invoke(t208766, NM(569), SITE(136351), t208767, uint32_t(4)); }); });
(void)({ const Value t208769 = P15_92352; ({ const Value t208770[] = {({ const Value t208771[] = {TX(9686)}; call(G.m_4135, undefined, t208771, uint32_t(1)); }), listed({Value(14.0), Value(22.0), Value(32.0)})}; invoke(t208769, NM(201), SITE(136352), t208770, uint32_t(2)); }); });
(void)({ const Value t208772 = P15_92352; ({ const Value t208773[] = {({ const Value t208774[] = {TX(9598)}; call(G.s_4134, undefined, t208774, uint32_t(1)); }), TX(242)}; invoke(t208772, NM(201), SITE(136353), t208773, uint32_t(2)); }); });
(void)({ const Value t208775 = P15_92352; ({ const Value t208776[] = {({ const Value t208777[] = {TX(9687)}; call(G.s_4134, undefined, t208777, uint32_t(1)); }), TX(242)}; invoke(t208775, NM(201), SITE(136354), t208776, uint32_t(2)); }); });
(void)({ const Value t208778 = P15_92352; ({ const Value t208779[] = {({ const Value t208780[] = {TX(9688)}; call(G.s_4134, undefined, t208780, uint32_t(1)); }), listed({Value(52.0), Value(64.0), Value(72.0)})}; invoke(t208778, NM(201), SITE(136355), t208779, uint32_t(2)); }); });
return undefined;
}
// front 127236
Value w15747(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92991 = c[0]; 
(void)({ const Value t212724 = P15_92991; ({ const Value t212725[] = {({ const Value t212726[] = {Value((-60.0)), Value(14.0), Value(120.0), Value(14.0)}; call(G.box6_4164, undefined, t212726, uint32_t(4)); }), TX(242)}; invoke(t212724, NM(201), SITE(137721), t212725, uint32_t(2)); }); });
(void)({ const Value t212727 = P15_92991; ({ const Value t212728[] = {Value(75.3), Value(29.3), Value(20.5)}; invoke(t212727, NM(582), SITE(137722), t212728, uint32_t(3)); }); });
(void)({ const Value t212729[] = {P15_92991, ({ const Value t212730[] = {G.E53f_4191}; call(G.half2_4159, undefined, t212730, uint32_t(1)); }), Value(177.0), Value(19.0), Value(131.7), Value(84.0)}; call(G.paint2_4166, undefined, t212729, uint32_t(6)); });
(void)({ const Value t212731[] = {P15_92991, ({ const Value t212732[] = {TX(10392)}; call(G.half2_4159, undefined, t212732, uint32_t(1)); }), ({ const Value t212733[] = {TX(10393)}; call(G.half2_4159, undefined, t212733, uint32_t(1)); }), Value(90.0), Value(125.0)}; call(G.pane5_4168, undefined, t212731, uint32_t(5)); });
(void)({ const Value t212734 = P15_92991; ({ const Value t212735[] = {({ const Value t212736[] = {Value((-12.0)), Value(114.6), Value(24.0), Value(6.2), Value(1.6)}; call(G.box6_4164, undefined, t212736, uint32_t(5)); }), TX(242), Value(0.8)}; invoke(t212734, NM(201), SITE(137723), t212735, uint32_t(3)); }); });
(void)({ const Value t212737 = P15_92991; ({ const Value t212738[] = {({ const Value t212739[] = {TX(10394)}; call(G.run4_4162, undefined, t212739, uint32_t(1)); }), Value(1.1), TX(242), Value(0.95)}; invoke(t212737, NM(203), SITE(137724), t212738, uint32_t(4)); }); });
(void)({ const Value t212740 = P15_92991; ({ const Value t212741[] = {({ const Value t212742[] = {TX(10395)}; call(G.run4_4162, undefined, t212742, uint32_t(1)); }), Value(1.1), TX(242), Value(0.95)}; invoke(t212740, NM(203), SITE(137725), t212741, uint32_t(4)); }); });
(void)({ const Value t212743 = P15_92991; ({ const Value t212744[] = {({ const Value t212745[] = {TX(10396)}; call(G.half2_4159, undefined, t212745, uint32_t(1)); }), Value(74.0), Value(89.0), listed({listed({Value(0.0), TX(1456), Value(0.46)}), listed({Value(0.55), TX(1456), Value(0.22)}), listed({Value(1.0), TX(1517), Value(0.12)})})}; invoke(t212743, NM(265), SITE(137726), t212744, uint32_t(4)); }); });
(void)({ const Value t212746 = P15_92991; ({ const Value t212747[] = {({ const Value t212748[] = {TX(10397)}; call(G.run4_4162, undefined, t212748, uint32_t(1)); }), Value(0.5), TX(2589), Value(0.8)}; invoke(t212746, NM(569), SITE(137727), t212747, uint32_t(4)); }); });
(void)({ const Value t212749 = P15_92991; ({ const Value t212750[] = {({ const Value t212751[] = {TX(10398)}; call(G.half2_4159, undefined, t212751, uint32_t(1)); }), Value(75.0), Value(89.0), listed({listed({Value(0.0), TX(1456), Value(0.06)}), listed({Value(1.0), TX(1456), Value(0.26)})})}; invoke(t212749, NM(265), SITE(137728), t212750, uint32_t(4)); }); });
(void)({ const Value t212752 = P15_92991; ({ const Value t212753[] = {({ const Value t212754[] = {TX(10399)}; call(G.run4_4162, undefined, t212754, uint32_t(1)); }), Value(0.55), TX(1517), Value(0.75)}; invoke(t212752, NM(569), SITE(137729), t212753, uint32_t(4)); }); });
(void)({ const Value t212755 = P15_92991; ({ const Value t212756[] = {({ const Value t212757[] = {TX(10400)}; call(G.run4_4162, undefined, t212757, uint32_t(1)); }), Value(0.35), TX(1456), Value(0.6)}; invoke(t212755, NM(569), SITE(137730), t212756, uint32_t(4)); }); });
for (Walk t212758(listed({listed({Value(79.4), Value(27.6)}), listed({Value(80.6), Value(28.0)}), listed({Value(81.7), Value(28.4)}), listed({Value(82.7), Value(28.7)})})); t212758.next();) { const Value t212759 = listOf(t212758.now()); Value y_92996 = element(t212759, 0.0); Value w_92997 = element(t212759, 1.0);
{
(void)({ const Value t212760 = P15_92991; ({ const Value t212761[] = {glue({TX(260), Value((-num(w_92997))), TX(1), y_92996, TX(9424), w_92997}), Value(0.6), TX(242), Value(0.85)}; invoke(t212760, NM(203), SITE(137731), t212761, uint32_t(4)); }); });
(void)({ const Value t212762 = P15_92991; ({ const Value t212763[] = {glue({TX(260), Value((-num(w_92997))), TX(1), Value((num(y_92996) - 0.45)), TX(9424), w_92997}), Value(0.25), TX(1456), Value(0.7)}; invoke(t212762, NM(203), SITE(137732), t212763, uint32_t(4)); }); });
}
}
for (Walk t212764(listed({Value(79.6), Value(80.8), Value(81.9)})); t212764.next();) { Value y_92998 = t212764.now();
(void)({ const Value t212765 = P15_92991; ({ const Value t212766[] = {glue({TX(10401), y_92998, TX(10402)}), Value(0.55), TX(242), Value(0.8)}; invoke(t212765, NM(569), SITE(137733), t212766, uint32_t(4)); }); });
}
Value F6_92992 = ({ const Value t212767[] = {TX(10403)}; call(G.half2_4159, undefined, t212767, uint32_t(1)); });
(void)({ const Value t212768 = P15_92991; ({ const Value t212769[] = {F6_92992, TX(242)}; invoke(t212768, NM(201), SITE(137734), t212769, uint32_t(2)); }); });
(void)({ const Value t212770 = P15_92991; ({ const Value t212771[] = {F6_92992, Value(0.4), TX(2589), Value(0.8)}; invoke(t212770, NM(203), SITE(137735), t212771, uint32_t(4)); }); });
(void)({ const Value t212772 = P15_92991; ({ const Value t212773[] = {({ const Value t212774[] = {TX(10404)}; call(G.half2_4159, undefined, t212774, uint32_t(1)); }), Value(55.8), Value(58.4), listed({listed({Value(0.0), listed({Value(52.0), Value(56.0), Value(59.0)}), Value(0.8)}), listed({Value(1.0), TX(242), Value(0.0)})})}; invoke(t212772, NM(265), SITE(137736), t212773, uint32_t(4)); }); });
for (Walk t212775(listed({listed({Value(66.8), TX(212)}), listed({Value(52.4), TX(9002)})})); t212775.next();) { const Value t212776 = listOf(t212775.now()); Value x_92999 = element(t212776, 0.0); Value k_93000 = element(t212776, 1.0);
{
(void)({ const Value t212777 = P15_92991; ({ const Value t212778[] = {({ const Value t212779[] = {x_92999, Value(64.6), Value(7.0)}; call(G.ov3_4163, undefined, t212779, uint32_t(3)); }), listed({Value(34.0), Value(37.0), Value(40.0)})}; invoke(t212777, NM(126), SITE(137737), t212778, uint32_t(2)); }); });
(void)({ const Value t212780 = P15_92991; ({ const Value t212781[] = {({ const Value t212782[] = {x_92999, Value(64.6), Value(6.4)}; call(G.ov3_4163, undefined, t212782, uint32_t(3)); }), listed({Value(120.0), Value(128.0), Value(133.0)})}; invoke(t212780, NM(126), SITE(137738), t212781, uint32_t(2)); }); });
if (equal(k_93000, TX(212))) { (void)({ const Value t212783 = P15_92991; ({ const Value t212784[] = {TX(212), ({ const Value t212785[] = {x_92999, Value(64.6), Value(5.9)}; call(G.ov3_4163, undefined, t212785, uint32_t(3)); }), listed({Value(150.0), Value(158.0), Value(163.0)})}; invoke(t212783, NM(286), SITE(137739), t212784, uint32_t(3)); }); });
 } else { (void)({ const Value t212786 = P15_92991; ({ const Value t212787[] = {({ const Value t212788[] = {x_92999, Value(64.6), Value(5.9)}; call(G.ov3_4163, undefined, t212788, uint32_t(3)); }), listed({Value(186.0), Value(193.0), Value(197.0)})}; invoke(t212786, NM(126), SITE(137740), t212787, uint32_t(2)); }); });
 }
(void)({ const Value t212789 = P15_92991; ({ const Value t212790[] = {({ const Value t212791[] = {x_92999, Value(64.6), Value(5.9)}; call(G.ov3_4163, undefined, t212791, uint32_t(3)); }), Value(58.6), Value(70.5), listed({listed({Value(0.0), TX(242), Value(0.34)}), listed({Value(0.5), TX(242), Value(0.04)}), listed({Value(1.0), TX(263), Value(0.38)})})}; invoke(t212789, NM(1869), SITE(137741), t212790, uint32_t(4)); }); });
if (equal(k_93000, TX(212))) {
{
(void)({ const Value t212792 = P15_92991; ({ const Value t212793[] = {({ const Value t212794[] = {x_92999, Value(64.6), Value(2.9)}; call(G.ov3_4163, undefined, t212794, uint32_t(3)); }), listed({Value(58.0), Value(65.0), Value(70.0)}), Value(0.85)}; invoke(t212792, NM(126), SITE(137742), t212793, uint32_t(3)); }); });
(void)({ const Value t212795 = P15_92991; ({ const Value t212796[] = {({ const Value t212797[] = {x_92999, Value(64.6), Value(2.9)}; call(G.ov3_4163, undefined, t212797, uint32_t(3)); }), Value(0.4), TX(263), Value(0.4)}; invoke(t212795, NM(569), SITE(137743), t212796, uint32_t(4)); }); });
(void)({ const Value t212798 = P15_92991; ({ const Value t212799[] = {({ const Value t212800[] = {Value((num(x_92999) - 0.9)), Value(65.8), Value(0.9)}; call(G.ov3_4163, undefined, t212800, uint32_t(3)); }), TX(263), Value(0.6)}; invoke(t212798, NM(126), SITE(137744), t212799, uint32_t(3)); }); });
}
} else {
for (Walk t212801(listed({Value((-3.4)), Value((-1.7)), Value(0.0), Value(1.7), Value(3.4)})); t212801.next();) { Value q2_93001 = t212801.now();
(void)({ const Value t212802 = P15_92991; ({ const Value t212803[] = {glue({TX(260), ({ const Value t212804[] = {add(x_92999, q2_93001)}; call(G.R_4155, undefined, t212804, uint32_t(1)); }), TX(1), ({ const Value t212805[] = {Value((64.6 - std::sqrt((33.0 - (num(q2_93001) * num(q2_93001))))))}; call(G.R_4155, undefined, t212805, uint32_t(1)); }), TX(9764), ({ const Value t212806[] = {Value((64.6 + std::sqrt((33.0 - (num(q2_93001) * num(q2_93001))))))}; call(G.R_4155, undefined, t212806, uint32_t(1)); })}), Value(0.22), TX(2594), Value(0.35)}; invoke(t212802, NM(569), SITE(137745), t212803, uint32_t(4)); }); });
}
}
(void)({ const Value t212807 = P15_92991; ({ const Value t212808[] = {({ const Value t212809[] = {x_92999, Value(64.6), Value(6.2)}; call(G.ov3_4163, undefined, t212809, uint32_t(3)); }), Value(0.45), TX(2632), Value(0.8)}; invoke(t212807, NM(569), SITE(137746), t212808, uint32_t(4)); }); });
}
}
Value G17_92993 = ({ const Value t212810[] = {TX(10405)}; call(G.half2_4159, undefined, t212810, uint32_t(1)); });
(void)({ const Value t212811 = P15_92991; ({ const Value t212812[] = {G17_92993, TX(1523)}; invoke(t212811, NM(201), SITE(137747), t212812, uint32_t(2)); }); });
(void)({ const Value t212813 = P15_92991; ({ const Value t212814[] = {G17_92993, Value(56.4), Value(73.2), listed({listed({Value(0.0), listed({Value(96.0), Value(104.0), Value(110.0)}), Value(0.8)}), listed({Value(0.25), TX(263), Value(0.25)}), listed({Value(0.7), listed({Value(150.0), Value(158.0), Value(164.0)}), Value(0.3)}), listed({Value(1.0), TX(263), Value(0.6)})})}; invoke(t212813, NM(265), SITE(137748), t212814, uint32_t(4)); }); });
(void)({ const Value t212815 = P15_92991; ({ const Value t212816[] = {G17_92993, Value(0.4), TX(242), Value(0.8)}; invoke(t212815, NM(203), SITE(137749), t212816, uint32_t(4)); }); });
Value I2_92994 = ({ const Value t212817[] = {TX(10406)}; call(G.shut_4161, undefined, t212817, uint32_t(1)); });
(void)({ const Value t212818 = P15_92991; ({ const Value t212819[] = {I2_92994, TX(242)}; invoke(t212818, NM(126), SITE(137750), t212819, uint32_t(2)); }); });
{ double x_93002 = 4.4;
for (; (x_93002 < 41.0); (void)(x_93002 = (x_93002 + 1.9))) {
(void)({ const Value t212821 = P15_92991; ({ const Value t212822[] = {glue({TX(260), ({ const Value t212823[] = {Value(x_93002)}; call(G.R_4155, undefined, t212823, uint32_t(1)); }), TX(10407), Value(((x_93002 < 7.0) ? 66.0 : 70.6))}), Value(0.5), listed({Value(46.0), Value(50.0), Value(53.0)}), Value(0.85)}; invoke(t212821, NM(569), SITE(137751), t212822, uint32_t(4)); }); });
} }
(void)({ const Value t212824 = P15_92991; ({ const Value t212825[] = {I2_92994, Value(0.55), listed({Value(206.0), Value(44.0), Value(30.0)}), Value(1.0)}; invoke(t212824, NM(569), SITE(137752), t212825, uint32_t(4)); }); });
(void)({ const Value t212826 = P15_92991; ({ const Value t212827[] = {({ const Value t212828[] = {TX(10408)}; call(G.half2_4159, undefined, t212828, uint32_t(1)); }), TX(2632)}; invoke(t212826, NM(201), SITE(137753), t212827, uint32_t(2)); }); });
(void)({ const Value t212829 = P15_92991; ({ const Value t212830[] = {({ const Value t212831[] = {TX(10409)}; call(G.half2_4159, undefined, t212831, uint32_t(1)); }), listed({Value(36.0), Value(60.0), Value(118.0)})}; invoke(t212829, NM(201), SITE(137754), t212830, uint32_t(2)); }); });
Value B13_92995 = ({ const Value t212832[] = {TX(10410)}; call(G.half2_4159, undefined, t212832, uint32_t(1)); });
(void)({ const Value t212833 = P15_92991; ({ const Value t212834[] = {B13_92995}; invoke(t212833, NM(201), SITE(137755), t212834, uint32_t(1)); }); });
(void)({ const Value t212835 = P15_92991; ({ const Value t212836[] = {B13_92995, Value(19.0), Value(55.4), listed({listed({Value(0.0), TX(1857), Value(0.75)}), listed({Value(0.56), TX(1517), Value(0.32)}), listed({Value(0.62), TX(1517), Value(0.12)}), listed({Value(0.85), TX(1456), Value(0.06)}), listed({Value(0.87), TX(1456), Value(0.5)}), listed({Value(1.0), TX(1456), Value(0.62)})})}; invoke(t212835, NM(265), SITE(137756), t212836, uint32_t(4)); }); });
(void)({ const Value t212837 = P15_92991; ({ const Value t212838[] = {({ const Value t212839[] = {TX(10411)}; call(G.arch2_4160, undefined, t212839, uint32_t(1)); }), Value(0.5), TX(2589), Value(0.9)}; invoke(t212837, NM(203), SITE(137757), t212838, uint32_t(4)); }); });
(void)({ const Value t212840 = P15_92991; ({ const Value t212841[] = {({ const Value t212842[] = {TX(10412)}; call(G.run4_4162, undefined, t212842, uint32_t(1)); }), Value(0.4), TX(2589), Value(0.6)}; invoke(t212840, NM(569), SITE(137758), t212841, uint32_t(4)); }); });
(void)({ const Value t212843 = P15_92991; ({ const Value t212844[] = {({ const Value t212845[] = {TX(10413)}; call(G.run4_4162, undefined, t212845, uint32_t(1)); }), Value(0.4), TX(2589), Value(0.5)}; invoke(t212843, NM(569), SITE(137759), t212844, uint32_t(4)); }); });
(void)({ const Value t212846 = P15_92991; ({ const Value t212847[] = {({ const Value t212848[] = {TX(10414)}; call(G.half2_4159, undefined, t212848, uint32_t(1)); }), TX(242)}; invoke(t212846, NM(201), SITE(137760), t212847, uint32_t(2)); }); });
(void)({ const Value t212849 = P15_92991; ({ const Value t212850[] = {({ const Value t212851[] = {TX(10415)}; call(G.shut_4161, undefined, t212851, uint32_t(1)); }), TX(242)}; invoke(t212849, NM(126), SITE(137761), t212850, uint32_t(2)); }); });
{ double x_93003 = 45.0;
for (; (x_93003 < 63.0); (void)(x_93003 = (x_93003 + 1.6))) {
(void)({ const Value t212853 = P15_92991; ({ const Value t212854[] = {glue({TX(260), ({ const Value t212855[] = {Value(x_93003)}; call(G.R_4155, undefined, t212855, uint32_t(1)); }), TX(10416)}), Value(0.25), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.6)}; invoke(t212853, NM(569), SITE(137762), t212854, uint32_t(4)); }); });
} }
for (Walk t212856(listed({Value(44.4), Value(46.0), Value(47.6)})); t212856.next();) { Value y_93004 = t212856.now();
(void)({ const Value t212857 = P15_92991; ({ const Value t212858[] = {glue({TX(10417), y_93004, TX(10418)}), Value(0.25), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.6)}; invoke(t212857, NM(569), SITE(137763), t212858, uint32_t(4)); }); });
}
(void)({ const Value t212859 = P15_92991; ({ const Value t212860[] = {({ const Value t212861[] = {TX(10414)}; call(G.half2_4159, undefined, t212861, uint32_t(1)); }), Value(0.35), TX(1456), Value(0.4)}; invoke(t212859, NM(203), SITE(137764), t212860, uint32_t(4)); }); });
(void)({ const Value t212862 = P15_92991; ({ const Value t212863[] = {TX(1946), ({ const Value t212864[] = {TX(10419)}; call(G.shut_4161, undefined, t212864, uint32_t(1)); }), listed({Value(214.0), Value(116.0), Value(30.0)})}; invoke(t212862, NM(286), SITE(137765), t212863, uint32_t(3)); }); });
for (Walk t212865(listed({Value(67.0), Value(70.0), Value(73.0), Value(76.0)})); t212865.next();) { Value x_93005 = t212865.now();
(void)({ const Value t212866 = P15_92991; ({ const Value t212867[] = {glue({TX(260), x_93005, TX(10420)}), Value(0.22), TX(242), Value(0.3)}; invoke(t212866, NM(569), SITE(137766), t212867, uint32_t(4)); }); });
}
(void)({ const Value t212868 = P15_92991; ({ const Value t212869[] = {Value(0.0), Value(44.0), Value(52.0), Value(11.0)}; invoke(t212868, NM(614), SITE(137767), t212869, uint32_t(4)); }); });
(void)({ const Value t212870 = P15_92991; ({ const Value t212871[] = {({ const Value t212872[] = {TX(10421)}; call(G.half2_4159, undefined, t212872, uint32_t(1)); }), TX(242)}; invoke(t212870, NM(201), SITE(137768), t212871, uint32_t(2)); }); });
for (Walk t212873(listed({Value(29.4), Value(32.6)})); t212873.next();) { Value y_93006 = t212873.now();
{
(void)({ const Value t212874 = P15_92991; ({ const Value t212875[] = {glue({TX(10422), y_93006, TX(10423)}), Value(1.1), TX(1517)}; invoke(t212874, NM(203), SITE(137769), t212875, uint32_t(3)); }); });
(void)({ const Value t212876 = P15_92991; ({ const Value t212877[] = {glue({TX(10422), add(y_93006, Value(0.3)), TX(10423)}), Value(0.4), TX(1456), Value(0.6)}; invoke(t212876, NM(203), SITE(137770), t212877, uint32_t(4)); }); });
}
}
for (Walk t212878(listed({Value(9.6), Value(28.8)})); t212878.next();) { Value x_93007 = t212878.now();
(void)({ const Value t212879 = P15_92991; ({ const Value t212880[] = {glue({TX(260), x_93007, TX(10424)}), Value(1.1), TX(1517)}; invoke(t212879, NM(569), SITE(137771), t212880, uint32_t(3)); }); });
}
(void)({ const Value t212881 = P15_92991; ({ const Value t212882[] = {({ const Value t212883[] = {TX(10425)}; call(G.shut_4161, undefined, t212883, uint32_t(1)); }), TX(242)}; invoke(t212881, NM(126), SITE(137772), t212882, uint32_t(2)); }); });
(void)({ const Value t212884 = P15_92991; ({ const Value t212885[] = {({ const Value t212886[] = {Value(53.0), Value(28.2), Value(8.0), Value(6.0), Value(0.6)}; call(G.box6_4164, undefined, t212886, uint32_t(5)); }), listed({Value(128.0), Value(136.0), Value(141.0)})}; invoke(t212884, NM(126), SITE(137773), t212885, uint32_t(2)); }); });
(void)({ const Value t212887 = P15_92991; ({ const Value t212888[] = {({ const Value t212889[] = {Value(53.0), Value(28.2), Value(8.0), Value(6.0), Value(0.6)}; call(G.box6_4164, undefined, t212889, uint32_t(5)); }), Value(0.35), TX(2632), Value(0.7)}; invoke(t212887, NM(569), SITE(137774), t212888, uint32_t(4)); }); });
(void)({ const Value t212890 = P15_92991; ({ const Value t212891[] = {TX(10426), Value(0.25), TX(2594), Value(0.6)}; invoke(t212890, NM(569), SITE(137775), t212891, uint32_t(4)); }); });
(void)({ const Value t212892 = P15_92991; ({ const Value t212893[] = {({ const Value t212894[] = {TX(10427)}; call(G.run4_4162, undefined, t212894, uint32_t(1)); }), Value(0.55), TX(2589), Value(0.7)}; invoke(t212892, NM(569), SITE(137776), t212893, uint32_t(4)); }); });
(void)({ const Value t212895 = P15_92991; ({ const Value t212896[] = {({ const Value t212897[] = {TX(10428)}; call(G.run4_4162, undefined, t212897, uint32_t(1)); }), Value(0.4), TX(2589), Value(0.5)}; invoke(t212895, NM(569), SITE(137777), t212896, uint32_t(4)); }); });
(void)({ const Value t212898 = P15_92991; ({ const Value t212899[] = {({ const Value t212900[] = {TX(10429)}; call(G.shut_4161, undefined, t212900, uint32_t(1)); }), Value(57.0), Value(72.0), listed({listed({Value(0.0), TX(1456), Value(0.0)}), listed({Value(1.0), TX(1456), Value(0.5)})})}; invoke(t212898, NM(1869), SITE(137778), t212899, uint32_t(4)); }); });
return undefined;
}
// function 128083
Value w15776(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_93121 = c.fn->held_()[0];   
Value b_93122 = ({ const Value t214578[] = {TX(10779)}; call(G.shut_4161, undefined, t214578, uint32_t(1)); });
(void)({ const Value t214579 = P15_93121; ({ const Value t214580[] = {b_93122, Value((-30.0)), Value((-16.0)), listed({listed({Value(0.0), TX(1517)}), listed({Value(0.6), TX(1544)}), listed({Value(1.0), TX(1456)})})}; invoke(t214579, NM(265), SITE(138330), t214580, uint32_t(4)); }); });
(void)({ const Value t214581 = P15_93121; ({ const Value t214582[] = {({ const Value t214583[] = {TX(10780)}; call(G.run4_4162, undefined, t214583, uint32_t(1)); }), Value(0.5), TX(2589), Value(0.7)}; invoke(t214581, NM(203), SITE(138331), t214582, uint32_t(4)); }); });
(void)({ const Value t214584 = P15_93121; ({ const Value t214585[] = {({ const Value t214586[] = {TX(10781)}; call(G.run4_4162, undefined, t214586, uint32_t(1)); }), Value(0.4), TX(2589), Value(0.5)}; invoke(t214584, NM(203), SITE(138332), t214585, uint32_t(4)); }); });
(void)({ const Value t214587 = P15_93121; ({ const Value t214588[] = {({ const Value t214589[] = {TX(10782)}; call(G.run4_4162, undefined, t214589, uint32_t(1)); }), Value(0.4), TX(2589), Value(0.4)}; invoke(t214587, NM(203), SITE(138333), t214588, uint32_t(4)); }); });
(void)({ const Value t214590 = P15_93121; ({ const Value t214591[] = {({ const Value t214592[] = {TX(10783)}; call(G.run4_4162, undefined, t214592, uint32_t(1)); }), Value(0.4), TX(2589), Value(0.4)}; invoke(t214590, NM(203), SITE(138334), t214591, uint32_t(4)); }); });
return undefined;
}
// sym 129137
Value w15813(const Call& c) { Globals& G = *now_; (void)c;     Value d_93307 = c[0]; 
Value s2_93308 = ({ const Value t216603[] = {d_93307}; call(G.cut2_4209, undefined, t216603, uint32_t(1)); });
Value e_93309 = d_93307;
{ double i_93310 = (num(lengthOf(s2_93308, SITE(139002))) - 1.0);
for (; (i_93310 > 0.0); (i_93310 = (i_93310 - 1.0))) {
{
Value pts3_93311 = ({ Arr* t216605 = array(2); spread(t216605, ({ const Value t216606 = element(element(s2_93308, (i_93310 - 1.0)), 1.0); ({ const Value t216607[] = {Value((-2.0))}; invoke(t216606, NM(231), SITE(139003), t216607, uint32_t(1)); }); })); spread(t216605, element(element(s2_93308, i_93310), 1.0)); Value{t216605}; }); Value r_93312 = Value(array());
{ double k_93313 = (num(lengthOf(pts3_93311, SITE(139004))) - 4.0);
for (; (k_93313 >= 0.0); (void)(k_93313 = (k_93313 - 2.0))) {
(void)({ const Value t216609 = r_93312; ({ const Value t216610[] = {Value((-num(element(pts3_93311, k_93313)))), element(pts3_93311, (k_93313 + 1.0))}; invoke(t216609, NM(2), SITE(139005), t216610, uint32_t(2)); }); });
} }
(void)(e_93309 = ({ Value t216613 = e_93309; add(t216613, glue({TX(231), element(element(s2_93308, i_93310), 0.0), ({ const Value t216611 = r_93312; ({ const Value t216612[] = {TX(231)}; invoke(t216611, NM(17), SITE(139006), t216612, uint32_t(1)); }); })})); }));
}
} }
return add(e_93309, TX(262));
}
// function 129154
Value w15816(const Call& c) { (void)c;   const Value p_93319 = c.fn->held_()[0]; const Value j_93326 = c.fn->held_()[1];  Value a2_93327 = c[0]; Value v_93328 = c[1]; Value m3_93329 = c[2]; 
return add(a2_93327, Value((num(v_93328) * num(element(p_93319, add(Value((num(m3_93329) * 2.0)), j_93326))))));
}
// draw 130173
Value w15861(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93568 = c[0]; 
Value o_93569 = ({ const Value t218292[] = {Value(0.0), Value(0.0), Value(18.6)}; call(G.ell_4212, undefined, t218292, uint32_t(3)); });
(void)({ const Value t218293 = P15_93568; ({ const Value t218294[] = {o_93569, Value(3.2), listed({Value(36.0), Value(37.0), Value(38.0)}), Value(1.0)}; invoke(t218293, NM(203), SITE(139680), t218294, uint32_t(4)); }); });
(void)({ const Value t218295 = P15_93568; ({ const Value t218296[] = {({ const Value t218297[] = {Value(0.0), Value(0.0), Value(19.4)}; call(G.ell_4212, undefined, t218297, uint32_t(3)); }), Value(0.6), listed({Value(104.0), Value(106.0), Value(107.0)}), Value(0.5)}; invoke(t218295, NM(203), SITE(139681), t218296, uint32_t(4)); }); });
Value H6_93570 = TX(11504);
(void)({ const Value t218298 = P15_93568; ({ const Value t218299[] = {H6_93570, listed({Value(54.0), Value(56.0), Value(57.0)})}; invoke(t218298, NM(201), SITE(139682), t218299, uint32_t(2)); }); });
(void)({ const Value t218300 = P15_93568; ({ const Value t218301[] = {H6_93570, Value((-15.0)), Value(5.0), listed({listed({Value(0.0), TX(242), Value(0.4)}), listed({Value(0.6), TX(242), Value(0.0)}), listed({Value(1.0), listed({Value(108.0), Value(111.0), Value(112.0)}), Value(0.6)})})}; invoke(t218300, NM(265), SITE(139683), t218301, uint32_t(4)); }); });
(void)({ const Value t218302 = P15_93568; ({ const Value t218303[] = {H6_93570, Value(0.4), TX(242), Value(0.7)}; invoke(t218302, NM(203), SITE(139684), t218303, uint32_t(4)); }); });
(void)({ const Value t218304 = P15_93568; ({ const Value t218305[] = {TX(11505), TX(242), Value(0.8)}; invoke(t218304, NM(201), SITE(139685), t218305, uint32_t(3)); }); });
(void)({ const Value t218306 = P15_93568; ({ const Value t218307[] = {TX(11506), Value(0.4), TX(242), Value(0.6)}; invoke(t218306, NM(569), SITE(139686), t218307, uint32_t(4)); }); });
(void)({ const Value t218308 = P15_93568; ({ const Value t218309[] = {({ const Value t218310[] = {Value(0.0), Value((-1.2)), Value(3.4)}; call(G.ell_4212, undefined, t218310, uint32_t(3)); }), listed({Value(40.0), Value(41.0), Value(42.0)})}; invoke(t218308, NM(201), SITE(139687), t218309, uint32_t(2)); }); });
(void)({ const Value t218311 = P15_93568; ({ const Value t218312[] = {({ const Value t218313[] = {Value(0.0), Value((-1.2)), Value(3.4)}; call(G.ell_4212, undefined, t218313, uint32_t(3)); }), Value(0.35), TX(242), Value(0.6)}; invoke(t218311, NM(203), SITE(139688), t218312, uint32_t(4)); }); });
return undefined;
}
// p 130796
Value f15905(Value q2_93823, Value t_93824, Value x_93814, Value y_93815) { 
return glue({({ const Value t219389 = add(x_93814, Value((std::cos(((num(t_93824) * M_PI) / 180.0)) * num(q2_93823)))); ({ const Value t219390[] = {Value(2.0)}; invoke(t219389, NM(194), SITE(140118), t219390, uint32_t(1)); }); }), TX(1), ({ const Value t219391 = add(y_93815, Value((std::sin(((num(t_93824) * M_PI) / 180.0)) * num(q2_93823)))); ({ const Value t219392[] = {Value(2.0)}; invoke(t219391, NM(194), SITE(140119), t219392, uint32_t(1)); }); })});
}
// dark4 132474
Value w15967(const Call& c) { Globals& G = *now_; (void)c;     Value P15_94171 = c[0]; Value list5_94172 = c[1]; 
for (Walk t222291(list5_94172); t222291.next();) { const Value t222292 = listOf(t222291.now()); Value x_94173 = element(t222292, 1.0); Value y_94174 = element(t222292, 2.0); Value w_94175 = element(t222292, 3.0); Value h4_94176 = element(t222292, 4.0); Value c2_94177 = element(t222292, 5.0);
{
Value d_94178 = ({ const Value t222293[] = {x_94173, y_94174, w_94175, h4_94176}; call(G.form_4274, undefined, t222293, uint32_t(4)); });
(void)({ const Value t222294 = P15_94171; ({ const Value t222295[] = {d_94178, element(G.GLASS10_4272, c2_94177)}; invoke(t222294, NM(201), SITE(141247), t222295, uint32_t(2)); }); });
(void)({ const Value t222296 = P15_94171; ({ const Value t222297[] = {d_94178, Value((num(y_94174) - (num(h4_94176) / 2.0))), add(y_94174, Value((num(h4_94176) / 2.0))), listed({listed({Value(0.0), TX(263), Value(0.0)}), listed({Value(0.55), TX(263), Value(0.02)}), listed({Value(1.0), TX(263), Value(0.13)})})}; invoke(t222296, NM(265), SITE(141248), t222297, uint32_t(4)); }); });
(void)({ const Value t222298 = P15_94171; ({ const Value t222299[] = {d_94178, Value(0.16), TX(242), Value(0.9)}; invoke(t222298, NM(203), SITE(141249), t222299, uint32_t(4)); }); });
}
}
return undefined;
}
// rear 134353
Value w16031(const Call& c) { Globals& G = *now_; (void)c;     Value P15_94707 = c[0]; 
(void)({ const Value t225510 = P15_94707; ({ const Value t225511[] = {({ const Value t225512[] = {Value((-58.0)), Value(15.0), Value(116.0), Value(16.0)}; call(G.box6_4164, undefined, t225512, uint32_t(4)); }), TX(242)}; invoke(t225510, NM(201), SITE(142487), t225511, uint32_t(2)); }); });
(void)({ const Value t225513 = P15_94707; ({ const Value t225514[] = {Value(68.4), Value(31.0), Value(16.0)}; invoke(t225513, NM(582), SITE(142488), t225514, uint32_t(3)); }); });
(void)({ const Value t225515 = P15_94707; ({ const Value t225516[] = {({ const Value t225517[] = {TX(12926)}; call(G.half2_4159, undefined, t225517, uint32_t(1)); }), Value(20.0), Value(28.0), listed({listed({Value(0.0), TX(242)}), listed({Value(1.0), TX(2594)})})}; invoke(t225515, NM(265), SITE(142489), t225516, uint32_t(4)); }); });
(void)({ const Value t225518 = P15_94707; ({ const Value t225519[] = {Value((-27.0)), Value(24.4), Value(2.9), Value(2.9), Value(false)}; invoke(t225518, NM(786), SITE(142490), t225519, uint32_t(5)); }); });
(void)({ const Value t225520[] = {P15_94707, ({ const Value t225521[] = {G.E47r_4299}; call(G.half2_4159, undefined, t225521, uint32_t(1)); }), Value(165.0), Value(20.0), Value(123.0), Value(78.0)}; call(G.paint2_4166, undefined, t225520, uint32_t(6)); });
{
Value q2_94708 = ({ const Value t225522[] = {TX(12927)}; call(G.half2_4159, undefined, t225522, uint32_t(1)); });
(void)({ const Value t225523 = P15_94707; ({ const Value t225524[] = {q2_94708, listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t225523, NM(201), SITE(142491), t225524, uint32_t(2)); }); });
(void)({ const Value t225525 = P15_94707; ({ const Value t225526[] = {q2_94708, Value(88.0), Value(122.0), listed({listed({Value(0.0), TX(242), Value(0.5)}), listed({Value(0.6), listed({Value(52.0), Value(56.0), Value(59.0)}), Value(0.6)}), listed({Value(1.0), listed({Value(80.0), Value(85.0), Value(89.0)}), Value(0.8)})})}; invoke(t225525, NM(265), SITE(142492), t225526, uint32_t(4)); }); });
}
(void)({ const Value t225527 = P15_94707; ({ const Value t225528[] = {({ const Value t225529[] = {TX(12928)}; call(G.half2_4159, undefined, t225529, uint32_t(1)); }), Value(116.0), Value(123.4), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(1.0), listed({Value(74.0), Value(79.0), Value(83.0)})})})}; invoke(t225527, NM(265), SITE(142493), t225528, uint32_t(4)); }); });
(void)({ const Value t225530 = P15_94707; ({ const Value t225531[] = {({ const Value t225532[] = {TX(12929)}; call(G.half2_4159, undefined, t225532, uint32_t(1)); }), listed({Value(16.0), Value(18.0), Value(20.0)})}; invoke(t225530, NM(201), SITE(142494), t225531, uint32_t(2)); }); });
(void)({ const Value t225533 = P15_94707; ({ const Value t225534[] = {({ const Value t225535[] = {TX(12930)}; call(G.half2_4159, undefined, t225535, uint32_t(1)); }), Value(90.0), Value(115.0), listed({listed({Value(0.0), listed({Value(24.0), Value(30.0), Value(35.0)})}), listed({Value(0.5), TX(1511)}), listed({Value(1.0), listed({Value(66.0), Value(82.0), Value(92.0)})})})}; invoke(t225533, NM(265), SITE(142495), t225534, uint32_t(4)); }); });
(void)({ const Value t225536 = P15_94707; ({ const Value t225537[] = {({ const Value t225538[] = {TX(12931)}; call(G.shut_4161, undefined, t225538, uint32_t(1)); }), listed({Value(14.0), Value(17.0), Value(19.0)}), Value(0.7)}; invoke(t225536, NM(126), SITE(142496), t225537, uint32_t(3)); }); });
(void)({ const Value t225539 = P15_94707; ({ const Value t225540[] = {({ const Value t225541[] = {TX(12932)}; call(G.shut_4161, undefined, t225541, uint32_t(1)); }), Value(82.0), Value(116.0), listed({listed({Value(0.0), listed({Value(16.0), Value(18.0), Value(19.0)})}), listed({Value(1.0), listed({Value(46.0), Value(50.0), Value(53.0)})})})}; invoke(t225539, NM(1869), SITE(142497), t225540, uint32_t(4)); }); });
(void)({ const Value t225542 = P15_94707; ({ const Value t225543[] = {({ const Value t225544[] = {TX(12933)}; call(G.run4_4162, undefined, t225544, uint32_t(1)); }), Value(0.7), TX(1523), Value(0.85)}; invoke(t225542, NM(569), SITE(142498), t225543, uint32_t(4)); }); });
(void)({ const Value t225545 = P15_94707; ({ const Value t225546[] = {({ const Value t225547[] = {TX(12934)}; call(G.half2_4159, undefined, t225547, uint32_t(1)); }), Value(87.0), Value(91.8), listed({listed({Value(0.0), listed({Value(12.0), Value(13.0), Value(14.0)})}), listed({Value(1.0), listed({Value(44.0), Value(48.0), Value(51.0)})})})}; invoke(t225545, NM(265), SITE(142499), t225546, uint32_t(4)); }); });
for (Walk t225548(listed({Value(89.2), Value(90.6)})); t225548.next();) { Value y_94709 = t225548.now();
(void)({ const Value t225549 = P15_94707; ({ const Value t225550[] = {({ const Value t225551[] = {glue({TX(9609), add(y_94709, Value(0.3)), TX(12935), y_94709, TX(12936), Value((num(y_94709) - 0.3))})}; call(G.arch2_4160, undefined, t225551, uint32_t(1)); }), Value(0.35), listed({Value(80.0), Value(85.0), Value(89.0)}), Value(0.5)}; invoke(t225549, NM(203), SITE(142500), t225550, uint32_t(4)); }); });
}
(void)({ const Value t225552 = P15_94707; ({ const Value t225553[] = {({ const Value t225554[] = {TX(12937)}; call(G.half2_4159, undefined, t225554, uint32_t(1)); }), Value(69.0), Value(88.4), listed({listed({Value(0.0), TX(1517), Value(0.1)}), listed({Value(0.5), TX(1456), Value(0.1)}), listed({Value(1.0), TX(1456), Value(0.3)})})}; invoke(t225552, NM(265), SITE(142501), t225553, uint32_t(4)); }); });
(void)({ const Value t225555 = P15_94707; ({ const Value t225556[] = {({ const Value t225557[] = {TX(12938)}; call(G.run4_4162, undefined, t225557, uint32_t(1)); }), Value(0.45), TX(2589), Value(0.6)}; invoke(t225555, NM(203), SITE(142502), t225556, uint32_t(4)); }); });
(void)({ const Value t225558 = P15_94707; ({ const Value t225559[] = {({ const Value t225560[] = {Value(39.0), Value(57.6), Value(37.6), Value(11.0), Value(1.0)}; call(G.box6_4164, undefined, t225560, uint32_t(5)); }), TX(242), Value(0.9)}; invoke(t225558, NM(126), SITE(142503), t225559, uint32_t(3)); }); });
(void)({ const Value t225561 = P15_94707; ({ const Value t225562[] = {TX(1946), ({ const Value t225563[] = {TX(12939)}; call(G.shut_4161, undefined, t225563, uint32_t(1)); }), listed({Value(186.0), Value(88.0), Value(32.0)})}; invoke(t225561, NM(286), SITE(142504), t225562, uint32_t(3)); }); });
(void)({ const Value t225564 = P15_94707; ({ const Value t225565[] = {TX(47), ({ const Value t225566[] = {TX(12940)}; call(G.shut_4161, undefined, t225566, uint32_t(1)); }), listed({Value(150.0), Value(22.0), Value(22.0)})}; invoke(t225564, NM(286), SITE(142505), t225565, uint32_t(3)); }); });
(void)({ const Value t225567 = P15_94707; ({ const Value t225568[] = {TX(2608), ({ const Value t225569[] = {TX(12941)}; call(G.shut_4161, undefined, t225569, uint32_t(1)); }), listed({Value(186.0), Value(190.0), Value(188.0)})}; invoke(t225567, NM(286), SITE(142506), t225568, uint32_t(3)); }); });
(void)({ const Value t225570[] = {P15_94707, ({ const Value t225571[] = {Value(40.0), Value(58.6), Value(35.4), Value(9.0)}; call(G.box6_4164, undefined, t225571, uint32_t(4)); }), Value(58.0), Value(68.0)}; call(G.lens2_4298, undefined, t225570, uint32_t(4)); });
for (Walk t225572(listed({Value(61.6), Value(64.6)})); t225572.next();) { Value y_94710 = t225572.now();
(void)({ const Value t225573 = P15_94707; ({ const Value t225574[] = {glue({TX(9588), y_94710, TX(12942)}), Value(0.25), TX(242), Value(0.35)}; invoke(t225573, NM(569), SITE(142507), t225574, uint32_t(4)); }); });
}
(void)({ const Value t225575 = P15_94707; ({ const Value t225576[] = {({ const Value t225577[] = {Value(0.0), Value(63.4), Value(1.8)}; call(G.ov3_4163, undefined, t225577, uint32_t(3)); }), TX(1523), Value(0.9)}; invoke(t225575, NM(201), SITE(142508), t225576, uint32_t(3)); }); });
(void)({ const Value t225578 = P15_94707; ({ const Value t225579[] = {({ const Value t225580[] = {Value(0.0), Value(63.4), Value(0.8)}; call(G.ov3_4163, undefined, t225580, uint32_t(3)); }), TX(242)}; invoke(t225578, NM(201), SITE(142509), t225579, uint32_t(2)); }); });
(void)({ const Value t225581 = P15_94707; ({ const Value t225582[] = {({ const Value t225583[] = {TX(12943)}; call(G.half2_4159, undefined, t225583, uint32_t(1)); }), Value(33.0), Value(51.0), listed({listed({Value(0.0), listed({Value(74.0), Value(80.0), Value(84.0)})}), listed({Value(0.32), listed({Value(122.0), Value(129.0), Value(133.0)})}), listed({Value(0.5), listed({Value(84.0), Value(90.0), Value(94.0)})}), listed({Value(0.62), TX(1523)}), listed({Value(1.0), listed({Value(226.0), Value(231.0), Value(234.0)})})})}; invoke(t225581, NM(265), SITE(142510), t225582, uint32_t(4)); }); });
(void)({ const Value t225584 = P15_94707; ({ const Value t225585[] = {({ const Value t225586[] = {TX(12944)}; call(G.half2_4159, undefined, t225586, uint32_t(1)); }), Value(50.0), Value(57.0), listed({listed({Value(0.0), listed({Value(18.0), Value(20.0), Value(21.0)})}), listed({Value(0.6), listed({Value(40.0), Value(43.0), Value(46.0)})}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(101.0)})})})}; invoke(t225584, NM(265), SITE(142511), t225585, uint32_t(4)); }); });
(void)({ const Value t225587 = P15_94707; ({ const Value t225588[] = {({ const Value t225589[] = {TX(12943)}; call(G.half2_4159, undefined, t225589, uint32_t(1)); }), Value(0.35), TX(2589), Value(0.5)}; invoke(t225587, NM(203), SITE(142512), t225588, uint32_t(4)); }); });
(void)({ const Value t225590 = P15_94707; ({ const Value t225591[] = {({ const Value t225592[] = {TX(12945)}; call(G.half2_4159, undefined, t225592, uint32_t(1)); }), TX(242), Value(0.85)}; invoke(t225590, NM(201), SITE(142513), t225591, uint32_t(3)); }); });
(void)({ const Value t225593 = P15_94707; ({ const Value t225594[] = {({ const Value t225595[] = {TX(12946)}; call(G.half2_4159, undefined, t225595, uint32_t(1)); }), Value(21.0), Value(33.4), listed({listed({Value(0.0), TX(242)}), listed({Value(1.0), listed({Value(40.0), Value(43.0), Value(46.0)})})})}; invoke(t225593, NM(265), SITE(142514), t225594, uint32_t(4)); }); });
(void)({ const Value t225596 = P15_94707; ({ const Value t225597[] = {Value(0.0), Value(43.0), Value(52.0), Value(11.6)}; invoke(t225596, NM(614), SITE(142515), t225597, uint32_t(4)); }); });
(void)({ const Value t225598 = P15_94707; ({ const Value t225599[] = {({ const Value t225600[] = {Value(52.0), Value(42.6), Value(1.4)}; call(G.ov3_4163, undefined, t225600, uint32_t(3)); }), TX(242), Value(0.85)}; invoke(t225598, NM(126), SITE(142516), t225599, uint32_t(3)); }); });
(void)({ const Value t225601 = P15_94707; ({ const Value t225602[] = {({ const Value t225603[] = {TX(12947)}; call(G.arch2_4160, undefined, t225603, uint32_t(1)); }), Value(0.45), TX(242), Value(0.7)}; invoke(t225601, NM(203), SITE(142517), t225602, uint32_t(4)); }); });
(void)({ const Value t225604 = P15_94707; ({ const Value t225605[] = {({ const Value t225606[] = {TX(12948)}; call(G.run4_4162, undefined, t225606, uint32_t(1)); }), Value(0.55), TX(2589), Value(0.7)}; invoke(t225604, NM(569), SITE(142518), t225605, uint32_t(4)); }); });
return undefined;
}
// draw 134478
Value w16035(const Call& c) { Globals& G = *now_; (void)c;     Value P15_94723 = c[0]; 
Value c2_94724 = listed({Value(48.0), Value(51.0), Value(54.0)}); Value e_94725 = listed({Value(30.0), Value(32.0), Value(34.0)});
(void)({ const Value t225799[] = {P15_94723, Value(4.0), Value(25.0)}; call(G.stalks_4173, undefined, t225799, uint32_t(3)); });
for (Walk t225800(listed({Value((-1.0)), Value(1.0)})); t225800.next();) { Value k_94727 = t225800.now();
{
(void)({ const Value t225801[] = {P15_94723, listed({listed({Value((num(k_94727) * 4.0)), Value(0.4)}), listed({Value((num(k_94727) * 18.0)), Value(1.6)})}), Value(5.0), Value(3.6), c2_94724}; call(G.spoke2_4171, undefined, t225801, uint32_t(5)); });
(void)({ const Value t225802[] = {P15_94723, listed({listed({Value((num(k_94727) * 3.0)), Value((-3.0))}), listed({Value((num(k_94727) * 11.4)), Value((-14.6))})}), Value(5.0), Value(3.6), c2_94724}; call(G.spoke2_4171, undefined, t225802, uint32_t(5)); });
(void)({ const Value t225803 = P15_94723; ({ const Value t225804[] = {glue({TX(260), Value((num(k_94727) * 7.0)), TX(12982), Value((num(k_94727) * 17.0)), TX(12983)}), Value(0.8), e_94725, Value(0.9)}; invoke(t225803, NM(203), SITE(142582), t225804, uint32_t(4)); }); });
(void)({ const Value t225805 = P15_94723; ({ const Value t225806[] = {glue({TX(260), Value((num(k_94727) * 5.6)), TX(12984), Value((num(k_94727) * 10.4)), TX(12985)}), Value(0.8), e_94725, Value(0.9)}; invoke(t225805, NM(203), SITE(142583), t225806, uint32_t(4)); }); });
}
}
(void)({ const Value t225807[] = {P15_94723, Value(19.4), Value(2.5), c2_94724}; call(G.rim2_4170, undefined, t225807, uint32_t(4)); });
Value h4_94726 = ({ const Value t225808[] = {Value(0.0), Value((-0.6)), Value(6.8)}; call(G.ov3_4163, undefined, t225808, uint32_t(3)); });
(void)({ const Value t225809 = P15_94723; ({ const Value t225810[] = {h4_94726, Value((-8.0)), Value(7.0), listed({listed({Value(0.0), listed({Value(28.0), Value(30.0), Value(32.0)})}), listed({Value(1.0), listed({Value(78.0), Value(83.0), Value(87.0)})})})}; invoke(t225809, NM(265), SITE(142584), t225810, uint32_t(4)); }); });
(void)({ const Value t225811 = P15_94723; ({ const Value t225812[] = {h4_94726, Value(0.4), TX(242), Value(0.8)}; invoke(t225811, NM(203), SITE(142585), t225812, uint32_t(4)); }); });
(void)({ const Value t225813 = P15_94723; ({ const Value t225814[] = {({ const Value t225815[] = {Value(0.0), Value((-0.6)), Value(4.4)}; call(G.ov3_4163, undefined, t225815, uint32_t(3)); }), Value(0.35), listed({Value(104.0), Value(109.0), Value(113.0)}), Value(0.5)}; invoke(t225813, NM(203), SITE(142586), t225814, uint32_t(4)); }); });
return undefined;
}
// draw 136332
Value w16139(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95342 = c[0]; Value L3_95343 = c[1]; Value X_95344 = c[2]; 
const Value t229352 = listOf(({ const Value t229351[] = {P15_95342, L3_95343, X_95344, made(SHAPE(2152), {Value(0.9), Value(0.92), Value(3.0), Value(3.0), Value(1.0)})}; call(G.gap2_4333, undefined, t229351, uint32_t(4)); })); Value x_95345 = element(t229352, 0.0); Value y_95346 = element(t229352, 1.0);
(void)({ const Value t229353[] = {P15_95342, ({ const Value t229354[] = {Value((num(x_95345) * 0.6)), Value(0.0), Value((num(x_95345) * 0.36)), y_95346}; call(G.between4_4344, undefined, t229354, uint32_t(4)); }), Value(0.0), y_95346, Value(0.07)}; call(G.raise_4336, undefined, t229353, uint32_t(5)); });
(void)({ const Value t229355[] = {P15_95342, ({ const Value t229356[] = {Value((num(x_95345) * 0.6)), Value(0.0), Value((num(x_95345) * 0.36)), y_95346}; call(G.two7_4342, undefined, t229356, uint32_t(4)); }), Value(0.36)}; call(G.fold_4335, undefined, t229355, uint32_t(3)); });
(void)({ const Value t229357[] = {P15_95342, Value((num(x_95345) * 0.3)), Value((num(L3_95343) * 0.36))}; call(G.jets_4341, undefined, t229357, uint32_t(3)); });
return undefined;
}
// constructor 136941
Value w16242(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value say6_95786 = c[0]; 
(void)({ const Value t230155 = say6_95786; set(self, NM(1007), t230155, SITE(144012)); t230155; });
(void)({ const Value t230156 = null; set(self, NM(265), t230156, SITE(144013)); t230156; });
(void)({ const Value t230157 = Value(array()); set(self, NM(3342), t230157, SITE(144014)); t230157; });
return self;
}
// function 137160
Value w16268(const Call& c) { (void)c;   const Value n3_95869 = c.fn->held_()[0]; Box* on13_95872 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value up6_95871 = c.fn->held_()[2]; const Value q2_95870 = c.fn->held_()[3];  Value e_95873 = c[0]; 
for (Walk t230416(get(e_95873, NM(673), SITE(144350))); t230416.next();) { Value m3_95874 = t230416.now();
{
if (equal(element(m3_95874, 0.0), TX(239))) {
(void)(on13_95872->v = Value(equal(element(m3_95874, 1.0), n3_95869)));
} else {
if (truthy(on13_95872->v)) {
{
if (truthy(up6_95871)) {
(void)({ const bool t230417 = true; set(m3_95874, NM(679), Value(t230417), SITE(144351)); t230417; });
}
(void)({ const Value t230418 = q2_95870; ({ const Value t230419[] = {m3_95874}; invoke(t230418, NM(2), SITE(144352), t230419, uint32_t(1)); }); });
}
}
}
}
}
return undefined;
}
// warm 137518
Value w16308(const Call& c) { Globals& G = *now_; (void)c;      
return G.warm14_4702;
}
// function 137608
Value w16321(const Call& c) { (void)c;     Value a2_96026 = c[0]; Value b_96027 = c[1]; 
return Value(({ Value t230977 = get(b_96027, NM(362), SITE(144879)); (num(t230977) - num(get(a2_96026, NM(362), SITE(144880)))); }));
}
// under 137810
Value w16344(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_96195 = c[0]; Value st4_96196 = c[1]; 
Value h4_96197 = ({ const Value t231226 = ({ const Value t231224 = get(t_96195, NM(77), SITE(145076)); ({ const Value t231225[] = {Value(function(w16345, "", 1, {}, 2))}; invoke(t231224, NM(380), SITE(145077), t231225, uint32_t(1)); }); }); truthy(t231226) ? t231226 : element(get(t_96195, NM(77), SITE(145078)), 0.0); }); Value key7_96198 = ({ Value t231227 = add(Value(Jround(num(get(t_96195, NM(78), SITE(145079))))), TX(583)); add(t231227, Value(Jround((Jmod(num(get(st4_96196, NM(152), SITE(145080))), 24.0) * 12.0)))); });
if (equal(key7_96198, get(self, NM(213), SITE(145081)))) {
return get(self, NM(1334), SITE(145082));
}
(void)({ const Value t231228 = key7_96198; set(self, NM(213), t231228, SITE(145083)); t231228; });
Value A3_96199 = get(self, NM(1421), SITE(145084));
Box* L3_96200 = box(null);
(void)({ Value t231231 = get(A3_96199, NM(3359), SITE(145085)); Value t231232 = made(SHAPE(1985), {Value(0.0), Value(0.0), Value(1200.0), Value(800.0)}); Value t231233 = get(self, NM(4), SITE(145086)); f2075(t231231, t231232, t231233, made(SHAPE(2200), {get(st4_96196, NM(152), SITE(145087)), ({ const Value t231229 = get(st4_96196, NM(153), SITE(145088)); truthy(t231229) ? t231229 : Value(0.0); }), Value(0.0), Value((num(({ Value t231230 = get(h4_96197, NM(125), SITE(145089)); add(t231230, get(h4_96197, NM(126), SITE(145090))); })) / 2.0)), null, Value(0.5), Value(14.0), Value(1.0), Value(0.0), Value(0.0), Value(function(w16346, "stamp", 1, {Value(reinterpret_cast<uint64_t>(L3_96200), 0)}, 2))})); });
Value z_96201 = ({ const Value t231234 = L3_96200->v; ({ const Value t231235[] = {listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t231234, NM(296), SITE(145091), t231235, uint32_t(1)); }); }); Value m3_96202 = ({ const Value t231236[] = {Value(16.0)}; construct(global(NM(539), SITE(145092)), t231236, uint32_t(1)); });
(void)({ const Value t231237 = listed({listed({Value(255.0), Value(0.0), Value(0.0)}), listed({Value(0.0), Value(255.0), Value(0.0)}), listed({Value(0.0), Value(0.0), Value(255.0)})}); ({ const Value t231238[] = {Value(function(w16347, "", 2, {Value(reinterpret_cast<uint64_t>(L3_96200), 0), z_96201, m3_96202}, 2))}; invoke(t231237, NM(21), SITE(145093), t231238, uint32_t(1)); }); });
{ double k_96209 = 0.0;
for (; (k_96209 < 3.0); (k_96209 = (k_96209 + 1.0))) {
(void)({ double t231241 = (12.0 + k_96209); ({ const double t231240 = (num(element(z_96201, k_96209)) / 255.0); put(m3_96202, Value(t231241), Value(t231240)); t231240; }); });
} }
(void)({ const double t231242 = 1.0; put(m3_96202, Value(15.0), Value(t231242)); t231242; });
return ({ const Value t231243 = m3_96202; set(self, NM(1334), t231243, SITE(145094)); t231243; });
}
// function 139294
Value w16445(const Call& c) { Globals& G = *now_; (void)c;   const Value o_96883 = c.fn->held_()[0]; const Value H6_96872 = c.fn->held_()[1];   
return ({ const Value t233157[] = {o_96883, H6_96872}; call(G.stands2_4475, undefined, t233157, uint32_t(2)); });
}
// function 140853
Value w16589(const Call& c) { (void)c;     Value a2_97742 = c[0]; Value b_97743 = c[1]; 
return Value(({ Value t235534 = element(a2_97742, 0.0); (num(t235534) - num(element(b_97743, 0.0))); }));
}
// g 141050
Value w16619(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_97914 = c[0]; Value stops2_97915 = c[1]; Value t235829 = c[2]; if (t235829.undef()) t235829 = Value(0.0); Value o_97916 = t235829; 
const Value t235832 = listOf(({ const Value t235830 = self; ({ const Value t235831[] = {t_97914, o_97916}; invoke(t235830, NM(454), SITE(148963), t235831, uint32_t(2)); }); })); Value a2_97917 = element(t235832, 0.0); Value b_97918 = element(t235832, 1.0);
(void)({ const Value t235833 = get(self, NM(677), SITE(148964)); ({ const Value t235834[] = {({ const Value t235835 = self; ({ const Value t235836[] = {t_97914, Value(true), o_97916}; invoke(t235835, NM(247), SITE(148965), t235836, uint32_t(3)); }); }), a2_97917, b_97918, stops2_97915}; invoke(t235833, NM(265), SITE(148966), t235834, uint32_t(4)); }); });
return undefined;
}
// pose2 143790
Value w16844(const Call& c) { Globals& G = *now_; (void)c;     Value o_98854 = c[0]; Value hip_98855 = c[1]; Value lean5_98856 = c[2]; Value nod_98857 = c[3]; Value l_98858 = c[4]; Value r_98859 = c[5]; 
(void)({ const Value t239060 = hip_98855; put(o_98854, Value(0.0), t239060); t239060; });
(void)({ const double t239061 = (num(lean5_98856) * G.D6_4609); put(o_98854, Value(1.0), Value(t239061)); t239061; });
(void)({ const double t239062 = (num(nod_98857) * G.D6_4609); put(o_98854, Value(2.0), Value(t239062)); t239062; });
(void)({ const double t239063 = 0.0; put(o_98854, Value(3.0), Value(t239063)); t239063; });
(void)({ const double t239064 = G.AN_4631; put(o_98854, Value(4.0), Value(t239064)); t239064; });
(void)({ const double t239065 = 0.0; put(o_98854, Value(5.0), Value(t239065)); t239065; });
(void)({ const double t239066 = 0.0; put(o_98854, Value(6.0), Value(t239066)); t239066; });
(void)({ const double t239067 = G.AN_4631; put(o_98854, Value(7.0), Value(t239067)); t239067; });
(void)({ const double t239068 = 0.0; put(o_98854, Value(8.0), Value(t239068)); t239068; });
(void)({ const Value t239069[] = {o_98854, Value(0.0), l_98858}; call(G.hand_4652, undefined, t239069, uint32_t(3)); });
(void)({ const Value t239070[] = {o_98854, Value(1.0), r_98859}; call(G.hand_4652, undefined, t239070, uint32_t(3)); });
return undefined;
}
// fetchCap 144946
Value w16940(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_99261 = c[0]; 
Value i_99262 = (truthy(get(self, NM(2058), SITE(151904))) ? get(get(self, NM(2058), SITE(151902)), NM(108), SITE(151903)) : Value((-1.0))); Value x_99263 = (less(i_99262, Value(0.0), 3) ? element(get(self, NM(840), SITE(151905)), i_99262) : Value(NAN)); Value more7_99264 = ((std::fabs((num(x_99263) - num(get(s2_99261, NM(7), SITE(151907))))) < 14.0) ? listed({({ const Value t240411[] = {add(x_99263, Value((less(x_99263, get(s2_99261, NM(7), SITE(151906)), 1) ? (-0.3) : 0.3)))}; call(G.walk3_4666, undefined, t240411, uint32_t(1)); }), ({ const Value t240412[] = {TX(1386), Value(1.2)}; call(G.act_4670, undefined, t240412, uint32_t(2)); }), ({ const Value t240413[] = {Value(function(w16941, "", 1, {i_99262, self}, 2))}; call(G.call2_4671, undefined, t240413, uint32_t(1)); }), ({ const Value t240414[] = {Value(90.0), Value(0.4)}; call(G.turn5_4669, undefined, t240414, uint32_t(2)); }), ({ const Value t240415[] = {TX(210), Value(1.2)}; call(G.act_4670, undefined, t240415, uint32_t(2)); }), ({ const Value t240416[] = {Value(180.0), Value(0.4)}; call(G.turn5_4669, undefined, t240416, uint32_t(2)); })}) : listed({({ const Value t240417[] = {Value(90.0), Value(0.4)}; call(G.turn5_4669, undefined, t240417, uint32_t(2)); }), ({ const Value t240418[] = {TX(886), Value(1.4)}; call(G.act_4670, undefined, t240418, uint32_t(2)); }), ({ const Value t240419[] = {Value(180.0), Value(0.4)}; call(G.turn5_4669, undefined, t240419, uint32_t(2)); })}));
(void)({ const Value t240420 = get(s2_99261, NM(595), SITE(151908)); ({ Arr* t240421 = array(3); t240421->push(add(get(s2_99261, NM(163), SITE(151909)), Value(1.0))); t240421->push(Value(0.0)); spread(t240421, more7_99264); const Value t240421r = invoke(t240420, NM(343), SITE(151910), t240421->a, uint32_t(t240421->n)); keep(t240421); t240421r; }); });
return undefined;
}
// spraying 145225
Value w16953(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_99400 = c[0]; Value dt_99401 = c[1]; 
Value e_99402 = ({ Value t241039 = get(self, NM(254), SITE(152444)); add(t241039, get(get(self, NM(159), SITE(152445)), NM(1993), SITE(152446))); }); double d_99403 = ((std::cos(num(get(a2_99400, NM(688), SITE(152447)))) < 0.0) ? (-1.0) : 1.0); Value from3_99404 = add(get(a2_99400, NM(7), SITE(152448)), Value((d_99403 * 0.62)));
if ((less(get(a2_99400, NM(152), SITE(152449)), Value(0.4), 2) || less(get(a2_99400, NM(152), SITE(152450)), Value(7.0), 3))) {
return undefined;
}
double high4_99405 = (equal(get(self, NM(57), SITE(152454)), TX(144)) ? 1.5 : (0.8 - (truthy(get(self, NM(2058), SITE(152453))) ? (num(get(get(self, NM(2058), SITE(152451)), NM(2971), SITE(152452))) * 0.5) : 0.0))); double to_99406 = ((d_99403 > 0.0) ? Jmax(num(add(from3_99404, Value(0.45))), num(e_99402)) : Jmin((num(from3_99404) - 0.45), num(e_99402)));
(void)({ const Value t241040 = listed({from3_99404, Value(1.12), Value(to_99406), Value(high4_99405)}); set(self, NM(1442), t241040, SITE(152455)); t241040; });
{ Value n3_99407 = ({ const Value t241042 = self; ({ const Value t241043[] = {Value(4.0), Value(34.0), dt_99401}; invoke(t241042, NM(2872), SITE(152456), t241043, uint32_t(3)); }); });
for (; truthy(({ const double t241044 = num(n3_99407); n3_99407 = Value((t241044 - 1.0)); t241044; })); ) {
{
Value f3_99408 = (less(call(G.rnd2_3833, undefined, nullptr, uint32_t(0)), Value(0.3), 0) ? call(G.rnd2_3833, undefined, nullptr, uint32_t(0)) : Value(1.0));
(void)({ const Value t241045 = self; ({ const Value t241046[] = {Value(6.0), ({ Value t241048 = ({ const Value t241047[] = {from3_99404, Value(to_99406), f3_99408}; call(G.mix13_4614, undefined, t241047, uint32_t(3)); }); add(t241048, Value(((num(call(G.bi_3834, undefined, nullptr, uint32_t(0))) * 0.28) * num(f3_99408)))); }), ({ Value t241050 = ({ const Value t241049[] = {Value(1.12), Value(high4_99405), f3_99408}; call(G.mix13_4614, undefined, t241049, uint32_t(3)); }); add(t241050, Value((num(call(G.bi_3834, undefined, nullptr, uint32_t(0))) * 0.15))); }), Value(({ double t241052 = (d_99403 * num(({ const Value t241051[] = {Value(0.2), Value(1.5)}; call(G.between3_3835, undefined, t241051, uint32_t(2)); }))); (t241052 * (1.3 - (num(f3_99408) * 0.5))); })), ({ const Value t241053[] = {Value((-0.4)), Value(0.7)}; call(G.between3_3835, undefined, t241053, uint32_t(2)); }), ({ const Value t241054[] = {Value(0.9), Value(2.2)}; call(G.between3_3835, undefined, t241054, uint32_t(2)); }), ({ const Value t241055[] = {Value(0.35), ({ const Value t241056[] = {Value(0.7), Value(1.3)}; call(G.between3_3835, undefined, t241056, uint32_t(2)); }), f3_99408}; call(G.mix13_4614, undefined, t241055, uint32_t(3)); })}; invoke(t241045, NM(836), SITE(152457), t241046, uint32_t(7)); }); });
}
} }
(void)({ const double t241058 = Jmin(1.0, num(({ Value t241057 = get(self, NM(3528), SITE(152458)); add(t241057, Value((num(dt_99401) / 5.5))); }))); set(self, NM(3528), Value(t241058), SITE(152459)); t241058; });
(void)({ const double t241059 = 1.0; set(self, NM(1725), Value(t241059), SITE(152460)); t241059; });
return undefined;
}
// step 146519
Value w17034(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_100011 = c[0]; 
if (((!truthy(get(self, NM(124), SITE(154064))) || less(get(self, NM(152), SITE(154065)), Value(0.0), 0)) || !less(dt_100011, Value(0.0), 1))) {
return get(self, NM(253), SITE(154066));
}
Value p_100012 = get(self, NM(253), SITE(154067)); Value C6_100013 = get(self, NM(159), SITE(154068)); Value L3_100014 = get(self, NM(124), SITE(154069)); Value k_100015 = get(self, NM(57), SITE(154070)); Value m3_100016 = get(self, NM(264), SITE(154071)); double n3_100017 = Jmax(1.0, std::ceil((num(dt_100011) / 0.004))); double h4_100018 = (num(dt_100011) / n3_100017);
(void)({ const Value t242764 = self; const Value t242766 = get(t242764, NM(152), SITE(154072)); const Value t242767 = add(t242766, dt_100011); set(t242764, NM(152), t242767, SITE(154073)); t242767; });
Value u_100019 = get(self, NM(152), SITE(154074));
(void)({ const Value t242768 = global(NM(51), SITE(154075)); ({ const Value t242769[] = {p_100012, G.REST2_4697}; invoke(t242768, NM(453), SITE(154076), t242769, uint32_t(2)); }); });
if (equal(k_100015, TX(2717))) {
{
Value c2_100020 = ({ const Value t242770[] = {get(self, NM(1120), SITE(154077)), u_100019}; call(G.travel_3849, undefined, t242770, uint32_t(2)); });
(void)({ const Value t242771 = get(c2_100020, NM(266), SITE(154078)); set(L3_100014, NM(266), t242771, SITE(154079)); t242771; });
(void)({ const Value t242773 = ({ Value t242772 = get(c2_100020, NM(266), SITE(154080)); add(t242772, get(C6_100013, NM(596), SITE(154081))); }); set(L3_100014, NM(254), t242773, SITE(154082)); t242773; });
if ((!truthy(get(self, NM(3588), SITE(154083))) && less(u_100019, Value((num(get(c2_100020, NM(561), SITE(154084))) * 0.3)), 1))) {
{
(void)({ const bool t242774 = true; set(self, NM(3588), Value(t242774), SITE(154085)); t242774; });
(void)({ const double t242777 = (truthy(({ const Value t242775 = L3_100014; ({ const Value t242776[] = {c2_100020}; invoke(t242775, NM(980), SITE(154087), t242776, uint32_t(1)); }); })) ? (less(element(get(self, NM(136), SITE(154086)), 4.0), Value(0.0), 1) ? 1.0 : (-1.0)) : 0.0); set(self, NM(1161), Value(t242777), SITE(154088)); t242777; });
}
}
(void)({ const Value t242778 = get(c2_100020, NM(266), SITE(154089)); set(p_100012, NM(393), t242778, SITE(154090)); t242778; });
(void)({ const Value t242779 = get(c2_100020, NM(201), SITE(154091)); set(p_100012, NM(1903), t242779, SITE(154092)); t242779; });
(void)({ const Value t242780 = self; ({ const Value t242781[] = {p_100012, u_100019, get(c2_100020, NM(1340), SITE(154093)), Value((-num(({ const Value t242782[] = {c2_100020, u_100019, get(C6_100013, NM(57), SITE(154094)), Value(({ Value t242783 = get(C6_100013, NM(386), SITE(154095)); (num(t242783) - num(get(C6_100013, NM(596), SITE(154096)))); }))}; call(G.tail_3850, undefined, t242782, uint32_t(4)); })))), Value(0.0), Value(0.0)}; invoke(t242780, NM(676), SITE(154097), t242781, uint32_t(6)); }); });
if ((less(get(c2_100020, NM(1340), SITE(154098)), Value(0.25), 1) && less(u_100019, Value(0.5), 1))) {
{ Value i_100021 = ({ const Value t242785 = L3_100014; ({ const Value t242786[] = {Value(0.0), Value((26.0 * std::exp(((-(num(u_100019) - 0.5)) * 0.25)))), dt_100011}; invoke(t242785, NM(2872), SITE(154099), t242786, uint32_t(3)); }); });
for (; truthy(({ const double t242787 = num(i_100021); i_100021 = Value((t242787 - 1.0)); t242787; })); ) {
(void)({ const Value t242788 = L3_100014; ({ const Value t242789[] = {Value(1.0), Value(({ Value t242791 = ({ Value t242790 = get(c2_100020, NM(266), SITE(154100)); add(t242790, get(C6_100013, NM(1993), SITE(154101))); }); (num(t242791) - (num(get(c2_100020, NM(201), SITE(154102))) * 0.5)); })), Value((num(get(C6_100013, NM(202), SITE(154103))) * 0.55)), Value(0.3), add(Value(1.6), ({ const Value t242792[] = {({ double t242793 = (num(u_100019) * 90.0); add(Value(t242793), i_100021); })}; call(G.rand_4695, undefined, t242792, uint32_t(1)); })), Value(1.8), Value(1.3)}; invoke(t242788, NM(836), SITE(154104), t242789, uint32_t(7)); }); });
} }
}
(void)({ const bool t242794 = less(u_100019, Value(2.1), 1); set(self, NM(510), Value(t242794), SITE(154105)); t242794; });
}
} else {
if (equal(k_100015, TX(13953))) {
{
{ double i_100022 = 0.0;
for (; (i_100022 < n3_100017); (i_100022 = (i_100022 + 1.0))) {
(void)({ const Value t242796 = self; ({ const Value t242797[] = {Value(h4_100018), L3_100014}; invoke(t242796, NM(3592), SITE(154106), t242797, uint32_t(2)); }); });
} }
(void)({ const Value t242798 = get(m3_100016, NM(7), SITE(154107)); set(p_100012, NM(393), t242798, SITE(154108)); t242798; });
(void)({ const Value t242799 = get(m3_100016, NM(557), SITE(154109)); set(p_100012, NM(189), t242799, SITE(154110)); t242799; });
(void)({ const Value t242800 = get(self, NM(689), SITE(154111)); set(p_100012, NM(679), t242800, SITE(154112)); t242800; });
if (truthy(get(self, NM(807), SITE(154113)))) {
{
{ Value i_100023 = ({ const Value t242802 = L3_100014; ({ const Value t242803[] = {Value(1.0), Value((num(({ const Value t242804[] = {Value((num(get(m3_100016, NM(2714), SITE(154114))) / 12.0))}; call(G.clamp20_4689, undefined, t242804, uint32_t(1)); })) * 90.0)), dt_100011}; invoke(t242802, NM(2872), SITE(154115), t242803, uint32_t(3)); }); });
for (; truthy(({ const double t242805 = num(i_100023); i_100023 = Value((t242805 - 1.0)); t242805; })); ) {
(void)({ const Value t242806 = L3_100014; ({ const Value t242807[] = {({ Value t242811 = get(m3_100016, NM(7), SITE(154116)); add(t242811, Value((({ double t242810 = (num(({ const Value t242808[] = {({ double t242809 = (num(u_100019) * 77.0); add(Value(t242809), i_100023); })}; call(G.rand_4695, undefined, t242808, uint32_t(1)); })) - 0.5); (t242810 * num(get(C6_100013, NM(59), SITE(154117)))); }) * 0.6))); }), Value(0.03), Value(({ Value t242813 = get(m3_100016, NM(2714), SITE(154118)); (num(t242813) * (0.4 + (0.5 * num(({ const Value t242812[] = {add(i_100023, u_100019)}; call(G.rand_4695, undefined, t242812, uint32_t(1)); }))))); })), Value((num(({ const Value t242814[] = {({ double t242815 = (num(u_100019) * 31.0); add(Value(t242815), i_100023); })}; call(G.rand_4695, undefined, t242814, uint32_t(1)); })) * 4.0)), Value((0.2 + (0.4 * num(({ const Value t242816[] = {i_100023}; call(G.rand_4695, undefined, t242816, uint32_t(1)); })))))}; invoke(t242806, NM(3236), SITE(154119), t242807, uint32_t(5)); }); });
} }
{ Value i_100024 = ({ const Value t242818 = L3_100014; ({ const Value t242819[] = {Value(2.0), Value((num(({ const Value t242820[] = {Value((num(get(m3_100016, NM(2714), SITE(154120))) / 10.0))}; call(G.clamp20_4689, undefined, t242820, uint32_t(1)); })) * 20.0)), dt_100011}; invoke(t242818, NM(2872), SITE(154121), t242819, uint32_t(3)); }); });
for (; truthy(({ const double t242821 = num(i_100024); i_100024 = Value((t242821 - 1.0)); t242821; })); ) {
(void)({ const Value t242822 = L3_100014; ({ const Value t242823[] = {Value(5.0), get(m3_100016, NM(7), SITE(154122)), Value(0.1), Value((num(get(m3_100016, NM(2714), SITE(154123))) * 0.4)), Value(0.6), Value(1.4), Value(1.0)}; invoke(t242822, NM(836), SITE(154124), t242823, uint32_t(7)); }); });
} }
}
}
(void)({ const Value t242827 = ({ const Value t242826 = ({ const Value t242825 = ({ const Value t242824 = get(self, NM(807), SITE(154125)); !truthy(t242824) ? t242824 : Value(less(get(m3_100016, NM(2714), SITE(154126)), Value(0.2), 0)); }); !truthy(t242825) ? t242825 : Value((std::fabs(num(get(m3_100016, NM(3591), SITE(154127)))) < 0.1)); }); !truthy(t242826) ? t242826 : Value(less(u_100019, Value(1.5), 1)); }); set(self, NM(510), t242827, SITE(154128)); t242827; });
}
} else {
{
if (!truthy(get(self, NM(3589), SITE(154129)))) {
{ double i_100025 = 0.0;
for (; (i_100025 < n3_100017); (i_100025 = (i_100025 + 1.0))) {
(void)({ const Value t242829 = self; ({ const Value t242830[] = {Value(h4_100018), L3_100014, k_100015}; invoke(t242829, NM(1009), SITE(154130), t242830, uint32_t(3)); }); });
} }
}
(void)({ const Value t242831 = global(NM(51), SITE(154131)); ({ const Value t242832[] = {p_100012, made(SHAPE(2286), {(truthy(get(self, NM(3589), SITE(154133))) ? Value(0.0) : get(m3_100016, NM(7), SITE(154132))), get(m3_100016, NM(138), SITE(154134)), get(m3_100016, NM(125), SITE(154135)), get(m3_100016, NM(1903), SITE(154136)), ({ const Value t242833[] = {Value(((-num(get(self, NM(420), SITE(154137)))) * 0.0075)), Value((-0.09)), Value(0.09)}; call(G.clamp20_4689, undefined, t242833, uint32_t(3)); })})}; invoke(t242831, NM(453), SITE(154138), t242832, uint32_t(2)); }); });
(void)({ const Value t242834 = self; ({ const Value t242835[] = {dt_100011, L3_100014, k_100015, u_100019}; invoke(t242834, NM(391), SITE(154139), t242835, uint32_t(4)); }); });
(void)({ const bool t242836 = (less(get(self, NM(940), SITE(154140)), Value(0.2), 0) && less(u_100019, Value(1.0), 1)); set(self, NM(510), Value(t242836), SITE(154141)); t242836; });
}
}
}
(void)({ const double t242837 = 0.0; set(L3_100014, NM(575), Value(t242837), SITE(154142)); t242837; });
(void)({ const Value t242839 = ({ double t242838 = (num(get(C6_100013, NM(59), SITE(154143))) / 2.0); add(Value(t242838), (equal(k_100015, TX(2717)) ? Value(0.0) : get(m3_100016, NM(7), SITE(154144)))); }); set(L3_100014, NM(575), t242839, SITE(154145)); t242839; });
(void)({ const Value t242841 = ({ Value t242840 = (equal(k_100015, TX(2717)) ? get(L3_100014, NM(266), SITE(154146)) : get(m3_100016, NM(7), SITE(154147))); add(t242840, get(C6_100013, NM(596), SITE(154148))); }); set(L3_100014, NM(254), t242841, SITE(154149)); t242841; });
(void)({ const Value t242842 = L3_100014; ({ const Value t242843[] = {dt_100011}; invoke(t242842, NM(2576), SITE(154150), t242843, uint32_t(1)); }); });
return p_100012;
}
// under 147224
Value w17086(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_100462 = c[0]; Value t_100463 = c[1]; Value r_100464 = c[2]; Value b_100465 = c[3]; 
return ({ const Value t243735 = get(self, NM(2470), SITE(154918)); !truthy(t243735) ? t243735 : ({ const Value t243733 = ({ Arr* t243730 = array(2); spread(t243730, ({ const Value t243731 = get(get(self, NM(1486), SITE(154919)), NM(842), SITE(154920)); truthy(t243731) ? t243731 : Value(array()); })); spread(t243730, ({ const Value t243732 = get(get(self, NM(1486), SITE(154921)), NM(3497), SITE(154922)); truthy(t243732) ? t243732 : Value(array()); })); Value{t243730}; }); ({ const Value t243734[] = {Value(function(w17087, "", 1, {l_100462, r_100464, t_100463, b_100465}, 2))}; invoke(t243733, NM(56), SITE(154923), t243734, uint32_t(1)); }); }); });
}
// function 148130
Value w17165(const Call& c) { (void)c;     Value h4_100883 = c[0]; 
return element(h4_100883, 0.0);
}
// function 148469
Value w17221(const Call& c) { (void)c;   const Value by3_100989 = c.fn->held_()[0];  const Value t245631 = listOf(c[0]); Value k_100998 = element(t245631, 0.0); Value n3_100999 = element(t245631, 1.0); 
return glue({TX(14092), k_100998, TX(14093), Value(equal(k_100998, by3_100989)), TX(4919), (equal(k_100998, by3_100989) ? TX(2502) : TX(2)), TX(4876), n3_100999, TX(4920)});
}
// function 148507
Value w17232(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value t_100992 = c.fn->held_()[0];  Value inp_101021 = c[0]; 
Value k_101022 = get(get(inp_101021, NM(80), SITE(156899)), NM(163), SITE(156900)); double g_101023 = ((equal(element(k_101022, 0.0), TX(1457)) && less(lengthOf(k_101022, SITE(156902)), Value(4.0), 0)) ? num(({ const Value t245671 = k_101022; ({ const Value t245672[] = {Value(1.0)}; invoke(t245671, NM(231), SITE(156901), t245672, uint32_t(1)); }); })) : (-1.0));
(void)({ const Value t245674 = ((g_101023 >= 0.0) ? ({ const Value t245673 = element(get(t_100992, NM(2382), SITE(156903)), g_101023); !t245673.none() ? t245673 : Value(1.0); }) : element(t_100992, k_101022)); set(inp_101021, NM(526), t245674, SITE(156904)); t245674; });
(void)({ const Value t245675 = Value(function(w17233, "", 0, {Value(g_101023), inp_101021, t_100992, k_101022, self}, 2)); set(inp_101021, NM(3663), t245675, SITE(156905)); t245675; });
return undefined;
}
// stalled 149176
Value w17286(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value p_101158 = get(self, NM(2828), SITE(157446)); Value W9_101159 = get(self, NM(1083), SITE(157447)); Value n3_101160 = get(self, NM(979), SITE(157448));
({ const Value t246227 = p_101158; const Value t246229 = get(t246227, NM(1584), SITE(157449)); const double t246230 = (num(t246229) + 1.0); set(t246227, NM(1584), Value(t246230), SITE(157450)); t246230; });
(void)({ const double t246231 = 0.0; set(self, NM(3682), Value(t246231), SITE(157451)); t246231; });
Value c2_101161 = get(p_101158, NM(1584), SITE(157452));
if (less(c2_101161, Value(1.0), 1)) {
(void)({ const Value t246232 = self; ({ const Value t246233[] = {Value(0.15), Value(1.0), TX(14175), made(SHAPE(2339), {Value(1.2)})}; invoke(t246232, NM(3695), SITE(157453), t246233, uint32_t(4)); }); });
}
if (equal(c2_101161, Value(1.0))) {
(void)({ const Value t246234 = self; ({ const Value t246235[] = {Value(0.55), Value(1.0), listed({TX(14167), TX(14171), TX(14172)}), made(SHAPE(2337), {Value(0.15)})}; invoke(t246234, NM(3695), SITE(157454), t246235, uint32_t(4)); }); });
} else {
if (equal(c2_101161, Value(2.0))) {
(void)({ const Value t246236 = self; ({ const Value t246237[] = {Value(0.85), Value(1.0), TX(826), made(SHAPE(2337), {Value(0.3)})}; invoke(t246236, NM(3695), SITE(157455), t246237, uint32_t(4)); }); });
} else {
if ((equal(c2_101161, Value(3.0)) || (Jmod(num(c2_101161), 4.0) == 3.0))) {
{
(void)({ const Value t246238 = self; ({ const Value t246239[] = {Value(2.0), TX(826), made(SHAPE(2337), {Value(0.8)})}; invoke(t246238, NM(2838), SITE(157456), t246239, uint32_t(3)); }); });
(void)({ const Value t246240 = self; ({ const Value t246241[] = {W9_101159, Value(1.0), listed({TX(14166), TX(412), TX(1322)}), made(SHAPE(2339), {Value(1.8)})}; invoke(t246240, NM(3695), SITE(157457), t246241, uint32_t(4)); }); });
}
} else {
if ((Jmod(num(c2_101161), 4.0) == 0.0)) {
(void)({ const Value t246242 = self; ({ const Value t246243[] = {Value(0.8), Value(1.0), (less(W9_101159, Value(0.5), 1) ? listed({TX(14177), TX(1078)}) : TX(1078)), made(SHAPE(2342), {Value(0.4), Value(0.6)})}; invoke(t246242, NM(3695), SITE(157458), t246243, uint32_t(4)); }); });
} else {
(void)({ const Value t246244 = self; ({ const Value t246245[] = {Value(0.5), Value(1.0), (less(W9_101159, Value(0.6), 1) ? listed({TX(14173), TX(826), TX(14171)}) : listed({TX(14171), TX(826)})), made(SHAPE(2337), {Value(0.3)})}; invoke(t246244, NM(3695), SITE(157459), t246245, uint32_t(4)); }); });
}
}
}
}
(void)({ const Value t246246 = get(self, NM(152), SITE(157460)); set(n3_101160, NM(3690), t246246, SITE(157461)); t246246; });
return undefined;
}
// tick 149372
Value w17301(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_101199 = c[0]; Value dt_101200 = c[1]; Value t246493 = c[2]; if (t246493.undef()) t246493 = null; Value gap3_101201 = t246493; 
Value wall5_101202 = (truthy(get(self, NM(366), SITE(157706))) ? ({ const Value t246494 = self; invoke(t246494, NM(366), SITE(157703), nullptr, uint32_t(0)); }) : (!equal(Value(kindOf(globalOr(NM(1071)))), TX(0)) ? ({ const Value t246495 = global(NM(1071), SITE(157704)); invoke(t246495, NM(979), SITE(157705), nullptr, uint32_t(0)); }) : Value(0.0)));
if (truthy(({ const Value t246497 = ({ const Value t246496 = get(self, NM(1164), SITE(157707)); !truthy(t246496) ? t246496 : Value(((num(wall5_101202) - num(get(self, NM(1164), SITE(157708)))) > 1500.0)); }); !truthy(t246497) ? t246497 : Value(!truthy(get(self, NM(1990), SITE(157709)))); }))) {
(void)({ const Value t246498 = self; invoke(t246498, NM(2444), SITE(157710), nullptr, uint32_t(0)); });
}
(void)({ const Value t246499 = wall5_101202; set(self, NM(1164), t246499, SITE(157711)); t246499; });
(void)({ const Value t246500 = self; const Value t246502 = get(t246500, NM(152), SITE(157712)); const Value t246503 = add(t246502, dt_101200); set(t246500, NM(152), t246503, SITE(157713)); t246503; });
if (!truthy(({ const Value t246504 = self; invoke(t246504, NM(3691), SITE(157714), nullptr, uint32_t(0)); }))) {
return undefined;
}
Value n3_101203 = get(self, NM(979), SITE(157715)); Value here3_101204 = ({ const Value t246505 = self; invoke(t246505, NM(150), SITE(157716), nullptr, uint32_t(0)); }); double ph_101205 = Jround(num(({ const Value t246506 = get(t_101199, NM(1820), SITE(157717)); truthy(t246506) ? t246506 : Value(0.0); })));
{ Value i_101206 = lengthOf(get(self, NM(1392), SITE(157718)), SITE(157719));
for (; truthy(({ const double t246508 = num(i_101206); i_101206 = Value((t246508 - 1.0)); t246508; })); ) {
if (({ Value t246510 = get(({ Value t246509 = get(self, NM(1392), SITE(157720)); element(t246509, i_101206); }), NM(533), SITE(157721)); less(t246510, get(self, NM(152), SITE(157722)), 2); })) {
(void)({ const Value t246511 = get(self, NM(1392), SITE(157723)); ({ const Value t246512[] = {i_101206, Value(1.0)}; invoke(t246511, NM(343), SITE(157724), t246512, uint32_t(2)); }); });
}
} }
if (truthy(here3_101204)) {
(void)({ const Value t246513 = self; ({ const Value t246514[] = {t_101199, dt_101200, gap3_101201, Value(ph_101205), n3_101203}; invoke(t246513, NM(3554), SITE(157725), t246514, uint32_t(5)); }); });
}
(void)({ const double t246515 = ph_101205; set(self, NM(2711), Value(t246515), SITE(157726)); t246515; });
(void)({ const Value t246516 = self; ({ const Value t246517[] = {t_101199, dt_101200, Value(ph_101205)}; invoke(t246516, NM(3715), SITE(157727), t246517, uint32_t(3)); }); });
{ Value i_101207 = lengthOf(get(self, NM(473), SITE(157728)), SITE(157729));
for (; truthy(({ const double t246519 = num(i_101207); i_101207 = Value((t246519 - 1.0)); t246519; })); ) {
if (({ Value t246521 = get(({ Value t246520 = get(self, NM(473), SITE(157730)); element(t246520, i_101207); }), NM(54), SITE(157731)); less(t246521, get(self, NM(152), SITE(157732)), 2); })) {
(void)({ const Value t246522 = self; ({ const Value t246523[] = {element(({ const Value t246524 = get(self, NM(473), SITE(157733)); ({ const Value t246525[] = {i_101207, Value(1.0)}; invoke(t246524, NM(343), SITE(157734), t246525, uint32_t(2)); }); }), 0.0)}; invoke(t246522, NM(972), SITE(157735), t246523, uint32_t(1)); }); });
}
} }
if (truthy(get(self, NM(202), SITE(157736)))) {
(void)({ const Value t246526 = self; ({ const Value t246527[] = {t_101199, dt_101200}; invoke(t246526, NM(629), SITE(157737), t246527, uint32_t(2)); }); });
}
(void)({ const Value t246528 = self; ({ const Value t246529[] = {dt_101200}; invoke(t246528, NM(3716), SITE(157738), t246529, uint32_t(1)); }); });
return undefined;
}
// chain 149703
Value w17351(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value c2_101368 = get(get(self, NM(202), SITE(158321)), NM(2068), SITE(158322)); Value to_101369 = (equal(({ Value t247138; t247138 = ({ const Value t247139 = get(get(self, NM(202), SITE(158326)), NM(445), SITE(158327)); if (t247139.none()) goto L247137; get(t247139, NM(3733), SITE(158328)); }); L247137: t247138; }), c2_101368) ? get(get(self, NM(202), SITE(158323)), NM(445), SITE(158324)) : get(c2_101368, NM(3732), SITE(158325)));
if (equal(c2_101368, get(self, NM(2068), SITE(158329)))) {
{
if (!equal(to_101369, get(self, NM(533), SITE(158330)))) {
{
(void)({ const Value t247140 = get(self, NM(964), SITE(158331)); invoke(t247140, NM(3661), SITE(158332), nullptr, uint32_t(0)); });
(void)({ const Value t247141 = get(self, NM(964), SITE(158333)); ({ const Value t247142[] = {({ const Value t247143 = to_101369; set(self, NM(533), t247143, SITE(158334)); t247143; })}; invoke(t247141, NM(3734), SITE(158335), t247142, uint32_t(1)); }); });
}
}
return undefined;
}
}
(void)({ const Value t247144 = c2_101368; set(self, NM(2068), t247144, SITE(158336)); t247144; });
(void)({ const Value t247145 = to_101369; set(self, NM(533), t247145, SITE(158337)); t247145; });
(void)({ const Value t247146 = null; set(self, NM(612), t247146, SITE(158338)); t247146; });
(void)({ const Value t247147 = Value(object()); set(self, NM(521), t247147, SITE(158339)); t247147; });
(void)({ const Value t247148 = get(self, NM(1392), SITE(158340)); ({ const Value t247149[] = {Value(function(w17352, "", 1, {}, 2))}; invoke(t247148, NM(21), SITE(158341), t247149, uint32_t(1)); }); });

(void)({ const Value t247150 = f17353(0.0, c2_101368); set(self, NM(964), t247150, SITE(158342)); t247150; });
Value lim__101372 = ({ const Value t247151 = c2_101368; invoke(t247151, NM(3735), SITE(158343), nullptr, uint32_t(0)); });
(void)({ const double t247152 = (-12.0); set(get(lim__101372, NM(3736), SITE(158344)), NM(526), Value(t247152), SITE(158345)); t247152; });
(void)({ const double t247153 = 8.0; set(get(lim__101372, NM(702), SITE(158346)), NM(526), Value(t247153), SITE(158347)); t247153; });
(void)({ const double t247154 = 8.0; set(get(lim__101372, NM(1939), SITE(158348)), NM(526), Value(t247154), SITE(158349)); t247154; });
(void)({ const double t247155 = 0.004; set(get(lim__101372, NM(3737), SITE(158350)), NM(526), Value(t247155), SITE(158351)); t247155; });
(void)({ const double t247156 = 0.22; set(get(lim__101372, NM(3738), SITE(158352)), NM(526), Value(t247156), SITE(158353)); t247156; });
(void)({ const Value t247157 = f17354(TX(14189), 16000.0, c2_101368); set(self, NM(312), t247157, SITE(158354)); t247157; });
Value cut3_101373 = f17354(TX(14190), 110.0, c2_101368);
(void)({ const Value t247158 = f17353(1.0, c2_101368); set(self, NM(217), t247158, SITE(158355)); t247158; });
(void)({ const Value t247159 = get(self, NM(217), SITE(158356)); ({ const Value t247160[] = {cut3_101373}; invoke(t247159, NM(3734), SITE(158357), t247160, uint32_t(1)); }); });
(void)({ const Value t247161 = f17353(1.0, c2_101368); set(self, NM(576), t247161, SITE(158358)); t247161; });
(void)({ const Value t247162 = get(self, NM(576), SITE(158359)); ({ const Value t247163[] = {cut3_101373}; invoke(t247162, NM(3734), SITE(158360), t247163, uint32_t(1)); }); });
(void)({ const Value t247164 = cut3_101373; ({ const Value t247165[] = {get(self, NM(312), SITE(158361))}; invoke(t247164, NM(3734), SITE(158362), t247165, uint32_t(1)); }); });
(void)({ const Value t247166 = get(self, NM(312), SITE(158363)); ({ const Value t247167[] = {lim__101372}; invoke(t247166, NM(3734), SITE(158364), t247167, uint32_t(1)); }); });
(void)({ const Value t247168 = lim__101372; ({ const Value t247169[] = {get(self, NM(964), SITE(158365))}; invoke(t247168, NM(3734), SITE(158366), t247169, uint32_t(1)); }); });
(void)({ const Value t247170 = get(self, NM(964), SITE(158367)); ({ const Value t247171[] = {to_101369}; invoke(t247170, NM(3734), SITE(158368), t247171, uint32_t(1)); }); });
Value d_101374 = ({ const Value t247172 = c2_101368; ({ const Value t247173[] = {Value(0.3)}; invoke(t247172, NM(3739), SITE(158369), t247173, uint32_t(1)); }); }); Value l_101375 = f17354(TX(14189), 2100.0, c2_101368); Value e_101376 = f17353(0.2, c2_101368);
(void)({ const double t247174 = 0.094; set(get(d_101374, NM(3740), SITE(158370)), NM(526), Value(t247174), SITE(158371)); t247174; });
(void)({ const Value t247175 = get(self, NM(217), SITE(158372)); ({ const Value t247176[] = {d_101374}; invoke(t247175, NM(3734), SITE(158373), t247176, uint32_t(1)); }); });
(void)({ const Value t247177 = d_101374; ({ const Value t247178[] = {l_101375}; invoke(t247177, NM(3734), SITE(158374), t247178, uint32_t(1)); }); });
(void)({ const Value t247179 = l_101375; ({ const Value t247180[] = {e_101376}; invoke(t247179, NM(3734), SITE(158375), t247180, uint32_t(1)); }); });
(void)({ const Value t247181 = e_101376; ({ const Value t247182[] = {cut3_101373}; invoke(t247181, NM(3734), SITE(158376), t247182, uint32_t(1)); }); });
Value fb2_101377 = f17353(0.42, c2_101368);
(void)({ const Value t247183 = l_101375; ({ const Value t247184[] = {fb2_101377}; invoke(t247183, NM(3734), SITE(158377), t247184, uint32_t(1)); }); });
(void)({ const Value t247185 = fb2_101377; ({ const Value t247186[] = {d_101374}; invoke(t247185, NM(3734), SITE(158378), t247186, uint32_t(1)); }); });
(void)({ const Value t247187 = f17353(1.0, c2_101368); set(self, NM(325), t247187, SITE(158379)); t247187; });
(void)({ const Value t247188 = get(self, NM(325), SITE(158380)); ({ const Value t247189[] = {get(self, NM(217), SITE(158381))}; invoke(t247188, NM(3734), SITE(158382), t247189, uint32_t(1)); }); });
Value w_101378 = ({ const Value t247190 = c2_101368; ({ const Value t247191[] = {Value(0.05)}; invoke(t247190, NM(3739), SITE(158383), t247191, uint32_t(1)); }); }); Value a2_101379 = f17353(0.55, c2_101368); Value b_101380 = f17353((-0.55), c2_101368); Value m3_101381 = ({ const Value t247192 = c2_101368; ({ const Value t247193[] = {Value(2.0)}; invoke(t247192, NM(3741), SITE(158384), t247193, uint32_t(1)); }); });
(void)({ const double t247194 = 0.0127; set(get(w_101378, NM(3740), SITE(158385)), NM(526), Value(t247194), SITE(158386)); t247194; });
(void)({ const Value t247195 = get(self, NM(325), SITE(158387)); ({ const Value t247196[] = {w_101378}; invoke(t247195, NM(3734), SITE(158388), t247196, uint32_t(1)); }); });
(void)({ const Value t247197 = w_101378; ({ const Value t247198[] = {a2_101379}; invoke(t247197, NM(3734), SITE(158389), t247198, uint32_t(1)); }); });
(void)({ const Value t247199 = w_101378; ({ const Value t247200[] = {b_101380}; invoke(t247199, NM(3734), SITE(158390), t247200, uint32_t(1)); }); });
(void)({ const Value t247201 = a2_101379; ({ const Value t247202[] = {m3_101381, Value(0.0), Value(0.0)}; invoke(t247201, NM(3734), SITE(158391), t247202, uint32_t(3)); }); });
(void)({ const Value t247203 = b_101380; ({ const Value t247204[] = {m3_101381, Value(0.0), Value(1.0)}; invoke(t247203, NM(3734), SITE(158392), t247204, uint32_t(3)); }); });
(void)({ const Value t247205 = m3_101381; ({ const Value t247206[] = {get(self, NM(217), SITE(158393))}; invoke(t247205, NM(3734), SITE(158394), t247206, uint32_t(1)); }); });
return undefined;
}
// function 150139
Value w17563(const Call& c) { Globals& G = *now_; (void)c;     Value e_101648 = c[0]; 
return Value(({ double t248863 = ({ double t248861 = ({ Value t248859 = ({ const Value t248856[] = {e_101648, TX(1964), TX(7440), TX(14245)}; call(G.at13_4799, undefined, t248856, uint32_t(4)); }); (num(t248859) * num(({ const Value t248857 = e_101648; ({ const Value t248858[] = {Value(196.0), Value(270.0), Value(8.0)}; invoke(t248857, NM(421), SITE(159318), t248858, uint32_t(3)); }); }))); }); (t248861 * num(({ Value t248860 = get(e_101648, NM(351), SITE(159319)); add(t248860, Value((0.5 * num(get(e_101648, NM(3763), SITE(159320)))))); }))); }); (t248863 * num(({ const Value t248862[] = {get(e_101648, NM(134), SITE(159321)), Value(14.0), Value(18.0)}; call(G.up3_4797, undefined, t248862, uint32_t(3)); }))); }));
}
// function 150327
Value w17686(const Call& c) { (void)c;     Value e_101779 = c[0]; 
return Value((({ Value t249535 = ({ const Value t249531 = e_101779; ({ const Value t249532[] = {TX(214), TX(61), TX(3416), TX(233)}; invoke(t249531, NM(54), SITE(159678), t249532, uint32_t(4)); }); }); (num(t249535) * ({ double t249534 = ({ double t249533 = (0.9 * num(get(e_101779, NM(292), SITE(159679)))); (t249533 + (0.7 * num(get(e_101779, NM(3763), SITE(159680))))); }); (t249534 + (0.25 * num(get(e_101779, NM(351), SITE(159681))))); })); }) * 0.8));
}
// function 150367
Value w17728(const Call& c) { Globals& G = *now_; (void)c;     Value e_101821 = c[0]; 
return Value(({ double t249861 = ({ Value t249858 = ({ Value t249856 = get(e_101821, NM(351), SITE(159851)); add(t249856, Value((0.6 * num(get(e_101821, NM(3763), SITE(159852)))))); }); (num(t249858) * num(({ const Value t249857[] = {get(e_101821, NM(134), SITE(159853)), Value(11.0), Value(17.0)}; call(G.up4_4819, undefined, t249857, uint32_t(3)); }))); }); (t249861 * num(({ const Value t249859 = e_101821; ({ const Value t249860[] = {TX(97), TX(1991), TX(1890), TX(214), TX(61), TX(8141)}; invoke(t249859, NM(54), SITE(159854), t249860, uint32_t(6)); }); }))); }));
}
// spl 150486
Value w17761(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value L3_101881 = c[0]; Value x_101882 = c[1]; Value z_101883 = c[2]; Value t250149 = c[3]; if (t250149.undef()) t250149 = Value(0.0); Value h4_101884 = t250149; 
Value e_101885 = get(self, NM(246), SITE(160062)); double d_101886 = Jmax(5.0, Jhypot({(num(x_101882) - num(get(self, NM(1819), SITE(160063)))), num(z_101883), num(h4_101884)})); double low9_101887 = (less(h4_101884, Value(20.0), 0) ? 1.0 : 0.3);
return Value(({ double t250158 = ({ double t250156 = ({ double t250155 = (num(L3_101881) - (20.0 * std::log10(d_101886))); (t250155 - (low9_101887 * Jmin(9.0, (d_101886 * (truthy(({ const Value t250154 = ({ const Value t250150 = get(e_101885, NM(3772), SITE(160064)); ({ const Value t250151[] = {TX(1943)}; invoke(t250150, NM(58), SITE(160065), t250151, uint32_t(1)); }); }); truthy(t250154) ? t250154 : ({ const Value t250152 = get(e_101885, NM(3772), SITE(160066)); ({ const Value t250153[] = {TX(8381)}; invoke(t250152, NM(58), SITE(160067), t250153, uint32_t(1)); }); }); })) ? 0.022 : 0.004))))); }); (t250156 - (truthy(get(e_101885, NM(3775), SITE(160068))) ? (Jmin(7.0, (1.5 + (d_101886 * 0.008))) * low9_101887) : 0.0)); }); (t250158 - (3.0 * num(({ const Value t250157[] = {Value(((num(get(e_101885, NM(301), SITE(160069))) - 4.0) / 8.0))}; call(G.lim4_4818, undefined, t250157, uint32_t(1)); })))); }));
}
// own9 150780
Value w17803(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value C6_102026 = c.fn->held_()[0];  Value k_102048 = c[0]; Value n4_102049 = c[1]; 
Value B13_102050 = ({ const Value t250776 = self; ({ const Value t250777[] = {k_102048}; invoke(t250776, NM(3790), SITE(160666), t250777, uint32_t(1)); }); });
return element(B13_102050, ({ double t250780 = double(i32(({ Value t250779 = ({ const Value t250778[] = {get(C6_102026, NM(136), SITE(160667)), n4_102049}; call(G.hash_259, undefined, t250778, uint32_t(2)); }); (num(t250779) * num(lengthOf(B13_102050, SITE(160668)))); })) | i32(0.0)); Jmod(t250780, num(lengthOf(B13_102050, SITE(160669)))); }));
}
// function 152486
Value w17985(const Call& c) { (void)c;   const Value lim9_102775 = c.fn->held_()[0];  Value c3_102782 = c[0]; 
return Value(({ Value t253331 = get(c3_102782, NM(1083), SITE(163129)); less(t253331, add(lim9_102775, Value(0.001)), 2); }));
}
// function 152545
Value w17999(const Call& c) { (void)c;      
return null;
}
// function 152583
Value w18010(const Call& c) { (void)c;     Value q2_102858 = c[0]; 
return Value(less(element(q2_102858, 1.0), Value(0.0), 1));
}
// function 153458
Value w18122(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value r_103297 = c[0]; Value i_103298 = c[1]; 
return listed({r_103297, element(get(self, NM(1916), SITE(164348)), i_103298)});
}
// step 154031
Value w18154(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_103523 = c[0]; Value t255573 = c[1]; if (t255573.undef()) t255573 = Value(object()); const Value t255574 = t255573; needObject(t255574); Value t255575 = get(t255574, NM(1206), SITE(164926)); if (t255575.undef()) t255575 = Value(true); Value strip5_103524 = t255575; Value t255576 = get(t255574, NM(1847), SITE(164927)); if (t255576.undef()) t255576 = Value(false); Value race_103525 = t255576; Value t255577 = get(t255574, NM(2386), SITE(164928)); if (t255577.undef()) t255577 = null; Value send2_103526 = t255577; Value t255578 = get(t255574, NM(1819), SITE(164929)); if (t255578.undef()) t255578 = Value(0.0); Value pos_103527 = t255578; Value t255579 = get(t255574, NM(187), SITE(164930)); if (t255579.undef()) t255579 = Value(0.0); Value v_103528 = t255579; 
(void)({ const Value t255580 = strip5_103524; set(self, NM(1206), t255580, SITE(164931)); t255580; });
(void)({ const Value t255581 = pos_103527; set(self, NM(54), t255581, SITE(164932)); t255581; });
(void)({ const Value t255582 = v_103528; set(self, NM(940), t255582, SITE(164933)); t255582; });
Value T5_103529 = get(self, NM(3618), SITE(164934));
(void)({ const Value t255583 = T5_103529; invoke(t255583, NM(398), SITE(164935), nullptr, uint32_t(0)); });
Value w_103530 = get(T5_103529, NM(149), SITE(164936));
(void)({ const Value t255584 = self; const Value t255586 = get(t255584, NM(153), SITE(164937)); const Value t255587 = add(t255586, dt_103523); set(t255584, NM(153), t255587, SITE(164938)); t255587; });
(void)({ const Value t255588 = dt_103523; set(self, NM(2476), t255588, SITE(164939)); t255588; });
Value rate_103531 = ({ Value t255589 = get(get(T5_103529, NM(199), SITE(164940)), NM(511), SITE(164941)); f1850(w_103530, t255589, get(T5_103529, NM(132), SITE(164942))); });
(void)({ const Value t255591 = ({ const Value t255590[] = {get(T5_103529, NM(132), SITE(164943)), rate_103531, dt_103523}; call(G.clock2_810, undefined, t255590, uint32_t(3)); }); set(T5_103529, NM(132), t255591, SITE(164944)); t255591; });
if ((!equal(get(self, NM(149), SITE(164945)), w_103530) || (std::fabs(({ Value t255592 = get(self, NM(130), SITE(164946)); (num(t255592) - num(get(T5_103529, NM(1819), SITE(164947)))); })) > 500.0))) {
{
(void)({ const Value t255593 = w_103530; set(self, NM(149), t255593, SITE(164948)); t255593; });
(void)({ const Value t255594 = get(T5_103529, NM(1819), SITE(164949)); set(self, NM(130), t255594, SITE(164950)); t255594; });
(void)({ const Value t255597 = ({ const Value t255595 = self; ({ const Value t255596[] = {w_103530, get(T5_103529, NM(1819), SITE(164951))}; invoke(t255595, NM(2971), SITE(164952), t255596, uint32_t(2)); }); }); set(self, NM(78), t255597, SITE(164953)); t255597; });
(void)({ const Value t255600 = ({ const Value t255598 = self; ({ const Value t255599[] = {w_103530}; invoke(t255598, NM(398), SITE(164954), t255599, uint32_t(1)); }); }); set(self, NM(681), t255600, SITE(164955)); t255600; });
(void)({ const Value t255602 = ({ const Value t255601[] = {get(self, NM(681), SITE(164956))}; construct(G.View_1735, t255601, uint32_t(1)); }); set(self, NM(347), t255602, SITE(164957)); t255602; });
(void)({ const Value t255605 = ({ const Value t255603[] = {({ const Value t255604[] = {w_103530}; call(G.siteOf_3672, undefined, t255604, uint32_t(1)); }), Value(Jround(num(get(self, NM(78), SITE(164958)))))}; construct(G.Cast_3864, t255603, uint32_t(2)); }); set(self, NM(1078), t255605, SITE(164959)); t255605; });
}
}
Value o_103532 = ({ const Value t255606 = get(T5_103529, NM(2314), SITE(164960)); ({ const Value t255607[] = {dt_103523, made(SHAPE(2451), {get(self, NM(78), SITE(164961)), Value(0.0), get(T5_103529, NM(132), SITE(164962)), rate_103531})}; invoke(t255606, NM(423), SITE(164963), t255607, uint32_t(2)); }); });
(void)({ const Value t255612 = ({ const bool t255611 = !truthy(get(self, NM(2204), SITE(164964))); !t255611 ? Value(t255611) : ({ const bool t255610 = !!truthy(race_103525); t255610 ? Value(t255610) : ({ const Value t255608 = G.FAIR_4891; ({ const Value t255609[] = {get(get(T5_103529, NM(2314), SITE(164965)), NM(2959), SITE(164966))}; invoke(t255608, NM(305), SITE(164967), t255609, uint32_t(1)); }); }); }); }); set(self, NM(1199), t255612, SITE(164968)); t255612; });
Value h4_103533 = ({ const Value t255614 = ({ Obj* t255613 = object(4); copyInto(t255613, o_103532); t255613->put(NM(42), Value(0.0)); t255613->put(NM(417), Value(0.0)); t255613->put(NM(481), null); Value{t255613}; }); set(self, NM(150), t255614, SITE(164969)); t255614; });
if (truthy(get(self, NM(1199), SITE(164970)))) {
{
(void)({ const double t255629 = ({ const double t255628 = ({ const double t255627 = ({ const double t255626 = ({ const double t255625 = ({ const double t255624 = ({ const double t255623 = ({ const double t255622 = ({ const double t255621 = ({ const double t255620 = ({ const double t255619 = ({ const double t255618 = ({ const double t255617 = ({ const double t255616 = ({ const double t255615 = 0.0; set(h4_103533, NM(478), Value(t255615), SITE(164971)); t255615; }); set(h4_103533, NM(709), Value(t255616), SITE(164972)); t255616; }); set(h4_103533, NM(2956), Value(t255617), SITE(164973)); t255617; }); set(h4_103533, NM(2983), Value(t255618), SITE(164974)); t255618; }); set(h4_103533, NM(281), Value(t255619), SITE(164975)); t255619; }); set(h4_103533, NM(1727), Value(t255620), SITE(164976)); t255620; }); set(h4_103533, NM(538), Value(t255621), SITE(164977)); t255621; }); set(h4_103533, NM(519), Value(t255622), SITE(164978)); t255622; }); set(h4_103533, NM(1931), Value(t255623), SITE(164979)); t255623; }); set(h4_103533, NM(1218), Value(t255624), SITE(164980)); t255624; }); set(h4_103533, NM(1378), Value(t255625), SITE(164981)); t255625; }); set(h4_103533, NM(1202), Value(t255626), SITE(164982)); t255626; }); set(h4_103533, NM(209), Value(t255627), SITE(164983)); t255627; }); set(h4_103533, NM(1291), Value(t255628), SITE(164984)); t255628; }); set(h4_103533, NM(133), Value(t255629), SITE(164985)); t255629; });
(void)({ const double t255630 = Jmin(num(get(h4_103533, NM(1185), SITE(164986))), 0.25); set(h4_103533, NM(1185), Value(t255630), SITE(164987)); t255630; });
(void)({ const double t255632 = Jmin(num(({ const Value t255631 = get(h4_103533, NM(1217), SITE(164988)); truthy(t255631) ? t255631 : Value(0.0); })), 0.25); set(h4_103533, NM(1217), Value(t255632), SITE(164989)); t255632; });
(void)({ const Value t255634 = ({ const Value t255633[] = {get(h4_103533, NM(301), SITE(164990)), Value((-4.0)), Value(4.0)}; call(G.clamp4_255, undefined, t255633, uint32_t(3)); }); set(h4_103533, NM(301), t255634, SITE(164991)); t255634; });
(void)({ const double t255635 = 0.0; set(h4_103533, NM(114), Value(t255635), SITE(164992)); t255635; });
(void)({ const double t255636 = Jmin(num(get(h4_103533, NM(344), SITE(164993))), 4.0); set(h4_103533, NM(344), Value(t255636), SITE(164994)); t255636; });
(void)({ const double t255637 = 0.0; set(h4_103533, NM(1292), Value(t255637), SITE(164995)); t255637; });
(void)({ const double t255638 = Jmax(num(get(h4_103533, NM(204), SITE(164996))), 2500.0); set(h4_103533, NM(204), Value(t255638), SITE(164997)); t255638; });
}
}
if (truthy(get(self, NM(2204), SITE(164998)))) {
{
(void)({ const double t255639 = Jmin(Jmax(num(get(h4_103533, NM(133), SITE(164999))), 0.16), 0.3); set(h4_103533, NM(133), Value(t255639), SITE(165000)); t255639; });
(void)({ const double t255652 = ({ const double t255651 = ({ const double t255650 = ({ const double t255649 = ({ const double t255648 = ({ const double t255647 = ({ const double t255646 = ({ const double t255645 = ({ const double t255644 = ({ const double t255643 = ({ const double t255642 = ({ const double t255641 = ({ const double t255640 = 0.0; set(h4_103533, NM(1727), Value(t255640), SITE(165001)); t255640; }); set(h4_103533, NM(1292), Value(t255641), SITE(165002)); t255641; }); set(h4_103533, NM(114), Value(t255642), SITE(165003)); t255642; }); set(h4_103533, NM(478), Value(t255643), SITE(165004)); t255643; }); set(h4_103533, NM(2956), Value(t255644), SITE(165005)); t255644; }); set(h4_103533, NM(2983), Value(t255645), SITE(165006)); t255645; }); set(h4_103533, NM(281), Value(t255646), SITE(165007)); t255646; }); set(h4_103533, NM(1218), Value(t255647), SITE(165008)); t255647; }); set(h4_103533, NM(1378), Value(t255648), SITE(165009)); t255648; }); set(h4_103533, NM(1202), Value(t255649), SITE(165010)); t255649; }); set(h4_103533, NM(209), Value(t255650), SITE(165011)); t255650; }); set(h4_103533, NM(1291), Value(t255651), SITE(165012)); t255651; }); set(h4_103533, NM(931), Value(t255652), SITE(165013)); t255652; });
(void)({ const double t255654 = ({ const double t255653 = G.FILM_4761; set(h4_103533, NM(538), Value(t255653), SITE(165014)); t255653; }); set(h4_103533, NM(1931), Value(t255654), SITE(165015)); t255654; });
(void)({ const double t255655 = 0.85; set(h4_103533, NM(519), Value(t255655), SITE(165016)); t255655; });
(void)({ const Value t255657 = ({ const Value t255656[] = {get(h4_103533, NM(301), SITE(165017)), Value((-4.0)), Value(4.0)}; call(G.clamp4_255, undefined, t255656, uint32_t(3)); }); set(h4_103533, NM(301), t255657, SITE(165018)); t255657; });
(void)({ const double t255658 = Jmin(num(get(h4_103533, NM(344), SITE(165019))), 4.0); set(h4_103533, NM(344), Value(t255658), SITE(165020)); t255658; });
(void)({ const double t255659 = Jmax(num(get(h4_103533, NM(204), SITE(165021))), 2500.0); set(h4_103533, NM(204), Value(t255659), SITE(165022)); t255659; });
}
}
if (truthy(({ const Value t255660 = strip5_103524; !truthy(t255660) ? t255660 : get(self, NM(3872), SITE(165023)); }))) {
{
(void)({ const bool t255661 = true; set(self, NM(1199), Value(t255661), SITE(165024)); t255661; });
for (Walk t255662(listed({TX(7112), TX(14376), TX(7113), TX(1838), TX(1851), TX(14377), TX(14378), TX(925), TX(14379), TX(4698), TX(2684), TX(2225), TX(14380), TX(1702), TX(1885), TX(212), TX(1689), TX(14381), TX(3054), TX(251), TX(14382), TX(14383), TX(14384), TX(14385), TX(1318), TX(1836), TX(39)})); t255662.next();) { Value k_103535 = t255662.now();
if (truthy(element(h4_103533, k_103535))) {
(void)({ const double t255663 = 0.0; put(h4_103533, k_103535, Value(t255663)); t255663; });
}
}
(void)({ const double t255664 = 17.0; set(h4_103533, NM(134), Value(t255664), SITE(165025)); t255664; });
(void)({ const double t255665 = 900.0; set(h4_103533, NM(204), Value(t255665), SITE(165026)); t255665; });
(void)({ const double t255666 = 0.1; set(h4_103533, NM(392), Value(t255666), SITE(165027)); t255666; });
(void)({ const double t255667 = 1.0; set(h4_103533, NM(206), Value(t255667), SITE(165028)); t255667; });
(void)({ const double t255668 = 1.0; set(h4_103533, NM(278), Value(t255668), SITE(165029)); t255668; });
}
}
double aim2_103534 = ({ Value t255679 = ({ const Value t255669[] = {Value(({ double t255676 = ({ double t255674 = ({ double t255673 = ({ double t255672 = (1.0 - (0.75 * num(({ const Value t255670[] = {get(h4_103533, NM(133), SITE(165030)), Value(0.05), Value(0.8)}; call(G.ease_258, undefined, t255670, uint32_t(3)); })))); (t255672 - (0.5 * num(({ const Value t255671[] = {get(h4_103533, NM(1218), SITE(165031)), Value(0.1), Value(0.8)}; call(G.ease_258, undefined, t255671, uint32_t(3)); })))); }); (t255673 - (0.4 * num(get(h4_103533, NM(1291), SITE(165032))))); }); (t255674 - (0.5 * num(get(h4_103533, NM(209), SITE(165033))))); }); (t255676 - (0.35 * num(({ const Value t255675[] = {Value((-num(get(h4_103533, NM(134), SITE(165034))))), Value(0.0), Value(10.0)}; call(G.ease_258, undefined, t255675, uint32_t(3)); })))); }))}; call(G.clamp4_255, undefined, t255669, uint32_t(1)); }); (num(t255679) * num(({ const Value t255677[] = {Value(1.0), Value(0.8), ({ const Value t255678[] = {get(h4_103533, NM(1185), SITE(165035)), Value(0.3), Value(0.9)}; call(G.ease_258, undefined, t255678, uint32_t(3)); })}; call(G.mix3_256, undefined, t255677, uint32_t(3)); }))); });
(void)({ const Value t255680 = self; const Value t255682 = get(t255680, NM(2900), SITE(165036)); const Value t255683 = add(t255682, Value(({ double t255684 = (Jmax(0.05, aim2_103534) - num(get(self, NM(2900), SITE(165037)))); (t255684 * (1.0 - std::exp(((-num(dt_103523)) / 20.0)))); }))); set(t255680, NM(2900), t255683, SITE(165038)); t255683; });
if (truthy(({ const Value t255689 = send2_103526; !truthy(t255689) ? t255689 : Value((Jmod(({ const Value t255685 = self; const double t255687 = num(get(t255685, NM(145), SITE(165039))); const double t255688 = (t255687 + 1.0); set(t255685, NM(145), Value(t255688), SITE(165040)); t255687; }), 10.0) == 0.0)); }))) {
(void)({ const Value t255690 = self; ({ const Value t255691[] = {send2_103526, strip5_103524}; invoke(t255690, NM(2188), SITE(165041), t255691, uint32_t(2)); }); });
}
return h4_103533;
}
// feel 155354
Value w18305(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_104347 = c[0]; Value dt_104348 = c[1]; Value pedal2_104349 = c[2]; Value brakes2_104350 = c[3]; 
double f3_104351 = Jmin(1.0, (num(dt_104348) * 7.0));
if ((({ Value t257629 = get(self, NM(1236), SITE(166787)); equal(t257629, ({ 0.0; undefined; })); }) || less(dt_104348, Value(0.5), 1))) {
{
(void)({ const Value t257630 = v_104347; set(self, NM(1236), t257630, SITE(166788)); t257630; });
(void)({ const Value t257631 = pedal2_104349; set(self, NM(3890), t257631, SITE(166789)); t257631; });
(void)({ const double t257632 = 0.0; set(self, NM(498), Value(t257632), SITE(166790)); t257632; });
return undefined;
}
}
(void)({ const Value t257633 = self; const Value t257635 = get(t257633, NM(125), SITE(166791)); const Value t257636 = add(t257635, Value((({ Value t257638 = ({ const Value t257637[] = {Value(((num(v_104347) - num(get(self, NM(1236), SITE(166792)))) / num(dt_104348))), Value((-9.0)), Value(9.0)}; call(G.clamp25_4920, undefined, t257637, uint32_t(3)); }); (num(t257638) - num(get(self, NM(125), SITE(166793)))); }) * f3_104351))); set(t257633, NM(125), t257636, SITE(166794)); t257636; });
(void)({ const Value t257639 = self; const Value t257641 = get(t257639, NM(3890), SITE(166795)); const Value t257642 = add(t257641, Value(((num(pedal2_104349) - num(get(self, NM(3890), SITE(166796)))) * f3_104351))); set(t257639, NM(3890), t257642, SITE(166797)); t257642; });
(void)({ const Value t257643 = v_104347; set(self, NM(1236), t257643, SITE(166798)); t257643; });
(void)({ const Value t257644 = (less(brakes2_104350, Value(0.005), 1) ? Value(0.0) : add(get(self, NM(498), SITE(166799)), dt_104348)); set(self, NM(498), t257644, SITE(166800)); t257644; });
if (less(get(self, NM(498), SITE(166801)), Value(0.3), 0)) {
return undefined;
}
Value M7_104352 = get(self, NM(1334), SITE(166802)); double w_104353 = Jmin(1.0, (num(dt_104348) * 0.5)); double p_104354 = ({ Value t257645 = get(self, NM(3890), SITE(166803)); (num(t257645) - num(get(M7_104352, NM(253), SITE(166804)))); }); double a2_104355 = ({ Value t257646 = get(self, NM(125), SITE(166805)); (num(t257646) - num(get(M7_104352, NM(125), SITE(166806)))); });
(void)({ const Value t257647 = M7_104352; const Value t257649 = get(t257647, NM(253), SITE(166807)); const Value t257650 = add(t257649, Value((p_104354 * w_104353))); set(t257647, NM(253), t257650, SITE(166808)); t257650; });
(void)({ const Value t257651 = M7_104352; const Value t257653 = get(t257651, NM(125), SITE(166809)); const Value t257654 = add(t257653, Value((a2_104355 * w_104353))); set(t257651, NM(125), t257654, SITE(166810)); t257654; });
(void)({ const Value t257655 = M7_104352; const Value t257657 = get(t257655, NM(3892), SITE(166811)); const Value t257658 = add(t257657, Value((((p_104354 * p_104354) - num(get(M7_104352, NM(3892), SITE(166812)))) * w_104353))); set(t257655, NM(3892), t257658, SITE(166813)); t257658; });
(void)({ const Value t257659 = M7_104352; const Value t257661 = get(t257659, NM(2401), SITE(166814)); const Value t257662 = add(t257661, Value((((p_104354 * a2_104355) - num(get(M7_104352, NM(2401), SITE(166815)))) * w_104353))); set(t257659, NM(2401), t257662, SITE(166816)); t257662; });
Value k_104356 = ({ const Value t257663[] = {Value(({ Value t257667 = ({ Value t257665 = get(M7_104352, NM(2401), SITE(166817)); add(t257665, Value(({ double t257664 = G.LITTLE_4924; (t257664 * num(get(self, NM(2940), SITE(166818)))); }))); }); (num(t257667) / num(({ Value t257666 = get(M7_104352, NM(3892), SITE(166819)); add(t257666, Value(G.LITTLE_4924)); }))); })), Value(3.0), Value(40.0)}; call(G.clamp25_4920, undefined, t257663, uint32_t(3)); });
(void)({ const Value t257668 = self; const Value t257670 = get(t257668, NM(2940), SITE(166820)); const Value t257671 = add(t257670, Value(({ double t257672 = (num(k_104356) - num(get(self, NM(2940), SITE(166821)))); (t257672 * Jmin(1.0, (num(dt_104348) * 4.0))); }))); set(t257668, NM(2940), t257671, SITE(166822)); t257671; });
(void)({ const Value t257676 = ({ const Value t257673[] = {Value(({ Value t257675 = get(M7_104352, NM(125), SITE(166823)); (num(t257675) - ({ Value t257674 = get(self, NM(2940), SITE(166824)); (num(t257674) * num(get(M7_104352, NM(253), SITE(166825)))); })); })), Value((-6.0)), Value(0.6)}; call(G.clamp25_4920, undefined, t257673, uint32_t(3)); }); set(self, NM(3891), t257676, SITE(166826)); t257676; });
return undefined;
}
// wear 156211
Value w18386(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_104639 = restArgs(c, 0); 
(void)({ Arr* t258862 = array(1); spread(t258862, a2_104639); const Value t258862r = call(G.wear_103, undefined, t258862->a, uint32_t(t258862->n)); keep(t258862); t258862r; });
return undefined;
}
// function 156292
Value w18395(const Call& c) { (void)c;   const Value at15_104759 = c.fn->held_()[0]; const double h5_104762 = num(c.fn->held_()[1]);  Value s2_104763 = c[0]; Value z_104764 = c[1]; 
return ({ const Value t259530[] = {add(s2_104763, Value(h5_104762)), z_104764}; call(at15_104759, undefined, t259530, uint32_t(2)); });
}
// function 156875
Value w18460(const Call& c) { (void)c;     Value q2_104998 = c[0]; 
return get(q2_104998, NM(202), SITE(169497));
}
// code 156900
Value w18463(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_105003 = c[0]; 
if (less(get(self, NM(145), SITE(169513)), Value(16.0), 0)) {
(void)({ const Value t259929 = self; invoke(t259929, NM(1649), SITE(169514), nullptr, uint32_t(0)); });
}
Value q2_105004 = ({ Value t259933 = get(t_105003, NM(1357), SITE(169515)); element(t259933, ({ double t259932 = ({ Value t259931 = get(self, NM(3026), SITE(169516)); double(i32(num(t259931)) >> (u32(({ Value t259930 = get(self, NM(145), SITE(169517)); (num(t259930) - G.QUICK2_4954); })) & 31)); }); double(i32(t259932) & i32((double(int32_t(u32(1.0) << (u32(G.QUICK2_4954) & 31))) - 1.0))); })); });
if (less(q2_105004, Value(0.0), 3)) {
{
(void)({ const Value t259934 = self; const Value t259936 = get(t259934, NM(145), SITE(169518)); const double t259937 = (num(t259936) - double(i32(num(q2_105004)) >> (u32(8.0) & 31))); set(t259934, NM(145), Value(t259937), SITE(169519)); t259937; });
return Value(double(i32(num(q2_105004)) & i32(255.0)));
}
}
{ double k_105005 = (G.QUICK2_4954 + 1.0);
for (; (k_105005 <= 16.0); (k_105005 = (k_105005 + 1.0))) {
{
double v_105006 = ({ double t259941 = ({ Value t259940 = get(self, NM(3026), SITE(169520)); double(i32(num(t259940)) >> (u32(({ Value t259939 = get(self, NM(145), SITE(169521)); (num(t259939) - k_105005); })) & 31)); }); double(i32(t259941) & i32((double(int32_t(u32(1.0) << (u32(k_105005) & 31))) - 1.0))); });
if ((less(({ Value t259942 = get(t_105003, NM(3), SITE(169522)); element(t259942, k_105005); }), Value(0.0), 3) && less(Value(v_105006), ({ Value t259943 = get(t_105003, NM(3), SITE(169523)); element(t259943, k_105005); }), 2))) {
{
(void)({ const Value t259944 = self; const Value t259946 = get(t259944, NM(145), SITE(169524)); const double t259947 = (num(t259946) - k_105005); set(t259944, NM(145), Value(t259947), SITE(169525)); t259947; });
return ({ Value t259951 = get(t_105003, NM(1944), SITE(169526)); element(t259951, ({ Value t259950 = add(({ Value t259948 = get(t_105003, NM(130), SITE(169527)); element(t259948, k_105005); }), Value(v_105006)); (num(t259950) - num(({ Value t259949 = get(t_105003, NM(485), SITE(169528)); element(t259949, k_105005); }))); })); });
}
}
}
} }
throw Thrown{({ const Value t259952[] = {TX(14492)}; construct(global(NM(1525), SITE(169529)), t259952, uint32_t(1)); })};
}
// X 157361
double f18519(double o_105243, Value z_105244, double vx_105221, double eye4_105233, double bend3_105229, double K_105231) { 
return (vx_105221 + ((((o_105243 - eye4_105233) + (((bend3_105229 * num(z_105244)) * num(z_105244)) * 0.5)) * K_105231) / num(z_105244)));
}
// tease 158649
Value w18613(const Call& c) { (void)c;      
return TX(14716);
}
// act 159009
Value w18730(const Call& c) { (void)c;     Value x_105612 = c[0]; Value k_105613 = c[1]; 
if (equal(k_105613, TX(15142))) {
(void)({ Value t261266 = get(x_105612, NM(201), SITE(170732)); ({ const double t261265 = ({ Value t261264 = get(x_105612, NM(201), SITE(170730)); ({ const double t261263 = ({ const double t261262 = 1.0; set(get(x_105612, NM(201), SITE(170728)), NM(2078), Value(t261262), SITE(170729)); t261262; }); set(t261264, NM(3976), Value(t261263), SITE(170731)); t261263; }); }); set(t261266, NM(2077), Value(t261265), SITE(170733)); t261265; }); });
}
return undefined;
}
// act 159235
Value w18786(const Call& c) { (void)c;     Value x_105671 = c[0]; Value k_105672 = c[1]; Value D10_105673 = c[2]; 
(void)({ Value t261317 = get(get(x_105671, NM(78), SITE(170811)), NM(2060), SITE(170812)); ({ const Value t261316 = (equal(k_105672, TX(2223)) ? TX(3047) : TX(3048)); set(t261317, NM(76), t261316, SITE(170813)); t261316; }); });
if (equal(k_105672, TX(2223))) {
{
(void)({ const double t261318 = 1.0; set(get(x_105671, NM(201), SITE(170814)), NM(286), Value(t261318), SITE(170815)); t261318; });
(void)({ const Value t261319 = D10_105673; ({ const Value t261320[] = {get(x_105671, NM(78), SITE(170816))}; invoke(t261319, NM(2576), SITE(170817), t261320, uint32_t(1)); }); });
}
}
return undefined;
}
// function 159413
Value w18838(const Call& c) { (void)c;     Value x_105721 = c[0]; 
return Value(less(get(x_105721, NM(145), SITE(170918)), Value(40.0), 0));
}
// him 159911
Value w18914(const Call& c) { (void)c;     Value r_105844 = c[0]; 
return (equal(get(r_105844, NM(3987), SITE(171037)), TX(1447)) ? TX(15613) : TX(15614));
}
// has8 159989
Value w18927(const Call& c) { (void)c;     Value car3_105863 = c[0]; Value f3_105864 = c[1]; 
return ({ const Value t261544 = get(car3_105863, NM(1989), SITE(171060)); ({ const Value t261545[] = {Value(function(w18928, "", 1, {f3_105864}, 2))}; invoke(t261544, NM(56), SITE(171061), t261545, uint32_t(1)); }); });
}
// useLands 160470
Value w19035(const Call& c) { Globals& G = *now_; (void)c;     Value l_106058 = c[0]; Value now4_106059 = c[1]; 
Value k_106060 = ({ const Value t261930 = ({ Arr* t261925 = array(1); spread(t261925, ({ const Value t261926[] = {({ const Value t261928 = ({ const Value t261927 = l_106058; truthy(t261927) ? t261927 : Value(array()); }); ({ const Value t261929[] = {G.landOf3_5175}; invoke(t261928, NM(16), SITE(171344), t261929, uint32_t(1)); }); })}; construct(global(NM(482), SITE(171345)), t261926, uint32_t(1)); })); Value{t261925}; }); ({ const Value t261931[] = {Value(function(w19036, "", 1, {}, 2))}; invoke(t261930, NM(53), SITE(171346), t261931, uint32_t(1)); }); });
if (truthy(lengthOf(k_106060, SITE(171347)))) {
(void)(G.lands2_5199 = k_106060);
}
(void)(G.here_5200 = ({ const Value t261932[] = {now4_106059}; call(G.landOf3_5175, undefined, t261932, uint32_t(1)); }));
return undefined;
}
// function 161353
Value w19208(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_106346 = c.fn->held_()[0];  Value c3_106371 = c[0]; 
return ({ const Value t263083 = ({ const Value t263082 = ({ const Value t263080[] = {s2_106346, c3_106371}; call(G.fit2_5207, undefined, t263080, uint32_t(2)); }); !truthy(t263082) ? t263082 : Value(equal(get(({ Value t263081 = G.CARS4_5039; element(t263081, get(c3_106371, NM(140), SITE(172192))); }), NM(57), SITE(172193)), TX(2609))); }); !truthy(t263083) ? t263083 : Value(less(get(get(c3_106371, NM(1755), SITE(172194)), NM(12), SITE(172195)), Value(20.0), 1)); });
}
// over 163100
Value w19491(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value r_106957 = c[0]; Value t_106958 = c[1]; 
return ({ const Value t265198 = ({ const bool t265197 = (!truthy(get(r_106957, NM(438), SITE(174367))) && !!truthy(({ const Value t265195[] = {get(get(r_106957, NM(970), SITE(174368)), NM(140), SITE(174369))}; call(G.doomOf_124, undefined, t265195, uint32_t(1)); }))); !t265197 ? Value(t265197) : ({ const Value t265196[] = {get(get(self, NM(3625), SITE(174370)), NM(645), SITE(174371)), r_106957}; call(G.settled_5304, undefined, t265196, uint32_t(2)); }); }); !truthy(t265198) ? t265198 : Value((less(get(t_106958, NM(1914), SITE(174372)), Value(0.0), 2) || less(get(t_106958, NM(1921), SITE(174373)), Value(0.0), 2))); });
}
// DIM 164522
Value w19660(const Call& c) { Globals& G = *now_; (void)c;      
return G.DIM_5380;
}
// covered 164840
Value w19717(const Call& c) { Globals& G = *now_; (void)c;     Value p_107466 = c[0]; Value t266497 = c[1]; if (t266497.undef()) t266497 = Value(object()); Value s2_107467 = t266497; 
(void)({ const Value t266498 = p_107466; ({ const Value t266499[] = {Value(0.58), Value(0.66), Value(0.55)}; invoke(t266498, NM(340), SITE(175700), t266499, uint32_t(3)); }); });
for (Walk t266500(listed({Value(0.24), Value(0.92)})); t266500.next();) { Value a2_107468 = t266500.now();
{
(void)({ const Value t266501 = p_107466; ({ const Value t266502[] = {listed({listed({a2_107468, Value(0.02)}), listed({Value(0.58), Value(0.5)})}), TX(4149), Value(0.05)}; invoke(t266501, NM(284), SITE(175701), t266502, uint32_t(3)); }); });
(void)({ const Value t266503 = p_107466; ({ const Value t266504[] = {a2_107468, Value(0.04), Value(0.04), G.IRON_5389}; invoke(t266503, NM(142), SITE(175702), t266504, uint32_t(4)); }); });
}
}
if (truthy(get(s2_107467, NM(304), SITE(175703)))) {
{
(void)({ const Value t266505 = p_107466; ({ const Value t266506[] = {listed({listed({Value(0.58), Value(0.3)}), listed({Value(0.58), Value(0.7)})}), TX(4149), Value(0.07)}; invoke(t266505, NM(284), SITE(175704), t266506, uint32_t(3)); }); });
(void)({ const Value t266507 = p_107466; ({ const Value t266508[] = {Value(0.58), Value(0.92), Value(function(w19718, "", 1, {}, 2))}; invoke(t266507, NM(457), SITE(175705), t266508, uint32_t(3)); }); });
return undefined;
}
}
(void)({ const Value t266509 = p_107466; ({ const Value t266510[] = {TX(16548), ({ const Value t266511 = p_107466; ({ const Value t266512[] = {Value(0.0), Value(0.1), Value(1.1), Value(1.5), listed({Value(0.0), TX(16549)}), listed({Value(0.5), G.SHEET3_5388}), listed({Value(1.0), TX(6221)})}; invoke(t266511, NM(265), SITE(175706), t266512, uint32_t(7)); }); })}; invoke(t266509, NM(247), SITE(175707), t266510, uint32_t(2)); }); });
(void)({ const Value t266513[] = {p_107466, listed({TX(16550), TX(16551), TX(16552), TX(16553), TX(16554)})}; call(G.folds_5398, undefined, t266513, uint32_t(2)); });
(void)({ const Value t266514 = p_107466; ({ const Value t266515[] = {Value(0.58), Value(0.9), Value(function(w19719, "", 1, {}, 2)), Value(0.03)}; invoke(t266514, NM(457), SITE(175708), t266515, uint32_t(4)); }); });
return undefined;
}
// DIM 165742
Value w19859(const Call& c) { Globals& G = *now_; (void)c;      
return G.DIM3_5470;
}
// function 166453
Value w19962(const Call& c) { (void)c;   const Value p_108001 = c.fn->held_()[0];  Value y_108003 = c[0]; Value z_108004 = c[1]; Value n3_108005 = c[2]; 
(void)({ const Value t267917 = p_108001; ({ const Value t267918[] = {Value(0.03), y_108003, Value(0.62), Value((num(z_108004) - 0.02)), TX(4258), TX(1595), Value(0.006)}; invoke(t267917, NM(157), SITE(176771), t267918, uint32_t(7)); }); });
(void)({ const Value t267919 = p_108001; ({ const Value t267920[] = {Value(0.06), Value((num(add(y_108003, z_108004)) - 0.05)), Value(0.56), Value(0.014), TX(1754), Value(0.0)}; invoke(t267919, NM(157), SITE(176772), t267920, uint32_t(6)); }); });
(void)({ const Value t267921 = p_108001; ({ const Value t267922[] = {({ Value t267923 = listed({TX(16728), TX(16729), TX(16730), TX(16731), TX(16732)}); element(t267923, (4.0 - num(n3_108005))); }), Value(0.34), add(y_108003, Value(0.02)), Value(0.034), TX(16733)}; invoke(t267921, NM(152), SITE(176773), t267922, uint32_t(5)); }); });
return add(y_108003, z_108004);
}
// function 166854
Value w19977(const Call& c) { (void)c;   const Value d_108041 = c.fn->held_()[0];  Value q2_108046 = c[0]; 
return Value(double(i32((num(q2_108046) * (0.2 + (0.8 * num(d_108041))))) | i32(0.0)));
}
// inside11 166898
Value w19982(const Call& c) { (void)c;     Value f3_108065 = c[0]; 
return Value(function(w19983, "", 1, {f3_108065}, 2));
}
// function 167160
Value w20034(const Call& c) { (void)c;   const Value m3_108187 = c.fn->held_()[0];  Value p_108188 = c[0]; 
return ({ const Value t268462 = p_108188; ({ const Value t268463[] = {get(m3_108187, NM(7), SITE(177169)), Value(1.42), Value(function(w20035, "", 1, {}, 2)), Value((-0.05))}; invoke(t268462, NM(457), SITE(177170), t268463, uint32_t(4)); }); });
}
// at 167244
Value w20062(const Call& c) { (void)c;   const Value h4_108258 = c.fn->held_()[0]; const Value g_108257 = c.fn->held_()[1];  Value t_108260 = c[0]; 
return made(SHAPE(2668), {({ const Value t268712 = h4_108258; ({ const Value t268713[] = {t_108260}; invoke(t268712, NM(54), SITE(177337), t268713, uint32_t(1)); }); }), listed({({ const Value t268714 = g_108257; ({ const Value t268715[] = {t_108260}; invoke(t268714, NM(54), SITE(177338), t268715, uint32_t(1)); }); })})});
}
// function 167485
Value w20097(const Call& c) { (void)c;   const bool truck3_108310 = truthy(c.fn->held_()[0]); const Value shop2_108298 = c.fn->held_()[1];  Value p2_108337 = c[0]; 
(void)({ const Value t268948 = p2_108337; ({ const Value t268949[] = {Value(1.18), Value(0.0), Value(function(w20098, "", 1, {Value(truck3_108310), shop2_108298}, 2))}; invoke(t268948, NM(457), SITE(177457), t268949, uint32_t(3)); }); });
if (equal(get(get(shop2_108298, NM(595), SITE(177458)), NM(2006), SITE(177459)), TX(2667))) {
{
(void)({ const Value t268950 = p2_108337; ({ const Value t268951[] = {Value((-2.05)), Value(0.0), Value(function(w20101, "", 1, {}, 2))}; invoke(t268950, NM(457), SITE(177460), t268951, uint32_t(3)); }); });
(void)({ const Value t268952 = p2_108337; ({ const Value t268953[] = {Value((-1.62)), Value(0.0), Value(function(w20102, "", 1, {}, 2))}; invoke(t268952, NM(457), SITE(177461), t268953, uint32_t(3)); }); });
}
} else {
if (equal(get(get(shop2_108298, NM(595), SITE(177462)), NM(2006), SITE(177463)), TX(4472))) {
(void)({ const Value t268954 = p2_108337; ({ const Value t268955[] = {Value((-1.95)), Value(0.0), Value(function(w20103, "", 1, {}, 2))}; invoke(t268954, NM(457), SITE(177464), t268955, uint32_t(3)); }); });
} else {
if (!truck3_108310) {
(void)({ const Value t268956 = p2_108337; ({ const Value t268957[] = {Value((-1.95)), Value(0.0), Value(function(w20104, "", 1, {}, 2))}; invoke(t268956, NM(457), SITE(177465), t268957, uint32_t(3)); }); });
}
}
}
return undefined;
}
// function 167585
Value w20116(const Call& c) { (void)c;     Value c2_108375 = c[0]; 
{ double n3_108376 = 0.0;
for (; (n3_108376 < 9.0); (n3_108376 = (n3_108376 + 1.0))) {
{
Value u_108377 = ({ Value t269080 = get(c2_108375, NM(152), SITE(177546)); f61(t269080, 0.05, n3_108376, Value(9.0), undefined); });
(void)({ const Value t269081 = get(c2_108375, NM(253), SITE(177547)); ({ const Value t269082[] = {({ const Value t269083 = c2_108375; ({ const Value t269084[] = {Value(({ double t269087 = ({ double t269085 = (num(get(get(c2_108375, NM(677), SITE(177548)), NM(159), SITE(177549))) - 0.9); (t269085 + (n3_108376 * 0.22)); }); (t269087 + (0.1 * std::sin(num(({ Value t269086 = get(c2_108375, NM(152), SITE(177550)); add(t269086, Value(n3_108376)); }))))); }))}; invoke(t269083, NM(113), SITE(177551), t269084, uint32_t(1)); }); }), Value(({ Value t269089 = get(get(c2_108375, NM(560), SITE(177552)), NM(8), SITE(177553)); (num(t269089) - ({ double t269088 = (0.4 + (num(u_108377) * 1.7)); (t269088 * num(get(get(c2_108375, NM(560), SITE(177554)), NM(163), SITE(177555)))); })); })), Value(function(w20117, "", 1, {u_108377}, 2))}; invoke(t269081, NM(54), SITE(177556), t269082, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 167797
Value w20155(const Call& c) { Globals& G = *now_; (void)c;     Value p2_108518 = c[0]; 
(void)({ const Value t269432 = p2_108518; ({ const Value t269433[] = {Value((-0.09)), Value(0.0), Value(0.2), Value(0.012), TX(4473), G.INK14_5511, Value(0.004)}; invoke(t269432, NM(157), SITE(177749), t269433, uint32_t(7)); }); });
return undefined;
}
// stream5 168888
Value w20222(const Call& c) { (void)c;     Value x_108693 = c[0]; Value X_108694 = c[1]; Value Y_108695 = c[2]; Value k_108696 = c[3]; Value t_108697 = c[4]; Value high4_108698 = c[5]; 
(void)({ const Value t269731 = TX(91); set(x_108693, NM(177), t269731, SITE(177939)); t269731; });
{ double i_108699 = 0.0;
for (; (i_108699 < 26.0); (i_108699 = (i_108699 + 1.0))) {
{
const Value t269733 = listOf(f62(t_108697, Value(5.0), Value(i_108699), Value(7.0))); Value u_108700 = element(t269733, 0.0); Value r_108701 = element(t269733, 1.0); double v_108702 = (1.1 + (1.5 * num(({ const Value t269734[] = {Value(1.0)}; call(r_108701, undefined, t269734, uint32_t(1)); })))); double h4_108703 = (0.1 + (0.5 * num(({ const Value t269735[] = {Value(2.0)}; call(r_108701, undefined, t269735, uint32_t(1)); })))); double a2_108704 = ((v_108702 * num(u_108700)) * 0.75); double b_108705 = ({ double t269736 = ((h4_108703 * num(u_108700)) * 0.6); (t269736 - (((1.1 * num(u_108700)) * num(u_108700)) * 0.5)); });
if ((b_108705 < (-num(high4_108698)))) {
continue;
}
(void)({ const Value t269737 = glue({TX(1578), Value(double(i32((225.0 - (95.0 * num(u_108700)))) | i32(0.0))), TX(1), Value(double(i32((150.0 - (110.0 * num(u_108700)))) | i32(0.0))), TX(1), Value((1.0 - num(u_108700))), TX(22)}); set(x_108693, NM(178), t269737, SITE(177940)); t269737; });
(void)({ const double t269738 = Jmax(1.0, (0.009 * num(k_108696))); set(x_108693, NM(182), Value(t269738), SITE(177941)); t269738; });
(void)({ const Value t269739 = x_108693; invoke(t269739, NM(179), SITE(177942), nullptr, uint32_t(0)); });
(void)({ const Value t269740 = x_108693; ({ const Value t269741[] = {add(X_108694, Value((a2_108704 * num(k_108696)))), Value((num(Y_108695) - (b_108705 * num(k_108696))))}; invoke(t269740, NM(186), SITE(177943), t269741, uint32_t(2)); }); });
(void)({ const Value t269742 = x_108693; ({ const Value t269743[] = {add(X_108694, Value(((a2_108704 + (0.09 * v_108702)) * num(k_108696)))), Value((num(Y_108695) - ((b_108705 + ((h4_108703 - (1.8 * num(u_108700))) * 0.05)) * num(k_108696))))}; invoke(t269742, NM(185), SITE(177944), t269743, uint32_t(2)); }); });
(void)({ const Value t269744 = x_108693; invoke(t269744, NM(183), SITE(177945), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// at 169399
Value w20277(const Call& c) { (void)c;   const Value h4_108823 = c.fn->held_()[0]; const Value w_108822 = c.fn->held_()[1];  Value q2_108825 = c[0]; 
return made(SHAPE(2668), {({ const Value t269970 = h4_108823; ({ const Value t269971[] = {q2_108825}; invoke(t269970, NM(54), SITE(178112), t269971, uint32_t(1)); }); }), listed({({ const Value t269972 = w_108822; ({ const Value t269973[] = {q2_108825}; invoke(t269972, NM(54), SITE(178113), t269973, uint32_t(1)); }); })})});
}
// function 169647
Value w20350(const Call& c) { Globals& G = *now_; (void)c;     Value c2_109044 = c[0]; 
const Value t270530 = c2_109044; needObject(t270530); Value P15_109045 = get(t270530, NM(677), SITE(178570)); double x_109046 = (num(get(get(get(P15_109045, NM(54), SITE(178571)), NM(676), SITE(178572)), NM(7), SITE(178573))) - 0.22); Value k_109047 = ({ const Value t270531[] = {TX(1048), Value((num(get(P15_109045, NM(12), SITE(178574))) - 0.5)), made(SHAPE(935), {made(SHAPE(501), {Value(1.0)})})}; construct(G.Way2_5353, t270531, uint32_t(3)); }); Value h4_109048 = ({ const Value t270532[] = {TX(2969), get(P15_109045, NM(475), SITE(178575))}; construct(G.Way2_5353, t270532, uint32_t(2)); });
(void)({ const Value t270535 = ({ const Value t270533 = k_109047; ({ const Value t270534[] = {Value(x_109046), Value(1.1)}; invoke(t270533, NM(958), SITE(178576), t270534, uint32_t(2)); }); }); ({ const Value t270536[] = {Value(1.0)}; invoke(t270535, NM(688), SITE(178577), t270536, uint32_t(1)); }); });
Value t0_109049 = get(k_109047, NM(152), SITE(178578));
(void)({ const Value t270543 = ({ const Value t270541 = ({ const Value t270539 = ({ const Value t270537 = k_109047; ({ const Value t270538[] = {TX(4163), Value(4.6), made(SHAPE(119), {TX(4013)})}; invoke(t270537, NM(962), SITE(178579), t270538, uint32_t(3)); }); }); ({ const Value t270540[] = {TX(910), Value(2.6)}; invoke(t270539, NM(962), SITE(178580), t270540, uint32_t(2)); }); }); ({ const Value t270542[] = {Value((num(get(P15_109045, NM(12), SITE(178581))) - 0.5)), Value(1.2)}; invoke(t270541, NM(958), SITE(178582), t270542, uint32_t(2)); }); }); ({ const Value t270544[] = {Value(1.0)}; invoke(t270543, NM(76), SITE(178583), t270544, uint32_t(1)); }); });
return made(SHAPE(2657), {get(k_109047, NM(152), SITE(178584)), listed({listed({Value(((((x_109046 - num(get(P15_109045, NM(12), SITE(178585)))) + 0.5) / 1.1) + 4.8)), TX(1048), TX(16980)})}), ({ const Value t270548 = ({ const Value t270546 = ({ const Value t270545[] = {add(t0_109049, Value(0.1)), add(t0_109049, Value(4.5))}; call(G.backs2_5348, undefined, t270545, uint32_t(2)); }); ({ const Value t270547[] = {Value(function(w20351, "", 2, {}, 2))}; invoke(t270546, NM(53), SITE(178586), t270547, uint32_t(1)); }); }); ({ const Value t270549[] = {Value(function(w20352, "", 1, {}, 2))}; invoke(t270548, NM(16), SITE(178587), t270549, uint32_t(1)); }); }), Value(function(w20353, "at", 1, {k_109047, Value(x_109046), t0_109049}, 2))});
}
// function 169660
Value w20356(const Call& c) { Globals& G = *now_; (void)c;     Value r_109058 = c[0]; 
return listed({r_109058, ({ const Value t270557 = global(NM(51), SITE(178590)); ({ const Value t270558[] = {({ const Value t270559 = get(element(G.OWN9_5551, r_109058), NM(4069), SITE(178591)); truthy(t270559) ? t270559 : Value(object()); })}; invoke(t270557, NM(468), SITE(178592), t270558, uint32_t(1)); }); })});
}
// function 170470
Value w20456(const Call& c) { (void)c;     Value id_109312 = c[0]; Value n3_109313 = c[1]; 
return made(SHAPE(2735), {id_109312, Value((truthy(n3_109313) ? 38.0 : 8.5))});
}
// function 170905
Value w20532(const Call& c) { (void)c;   const Value f3_109535 = c.fn->held_()[0];  Value p2_109536 = c[0]; 
return ({ const Value t272362 = p2_109536; ({ const Value t272363[] = {TX(1492), Value(0.0), Value(0.0), Value((0.13 + (0.07 * num(f3_109535)))), glue({TX(16785), Value((1.0 - num(f3_109535))), TX(22)})}; invoke(t272362, NM(152), SITE(180340), t272363, uint32_t(5)); }); });
}
// start 171741
Value w20682(const Call& c) { Globals& G = *now_; (void)c;     Value d_109933 = c[0]; 
return made(SHAPE(2689), {TX(17103), listed({({ const Value t273266[] = {d_109933, made(SHAPE(2768), {get(d_109933, NM(445), SITE(181176)), get(d_109933, NM(475), SITE(181177)), Value(17.0), Value(function(w20683, "play", 1, {d_109933}, 2))})}; call(G.at14_5696, undefined, t273266, uint32_t(2)); }), ({ const Value t273267[] = {d_109933, made(SHAPE(2769), {TX(3417), Value(17.4), Value(0.0), Value(function(w20684, "play", 1, {d_109933}, 2))})}; call(G.at14_5696, undefined, t273267, uint32_t(2)); })})});
}
// function 171863
Value w20703(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_109974 = c[0]; 
(void)({ const Value t273416 = e_109974; invoke(t273416, NM(3671), SITE(181299), nullptr, uint32_t(0)); });
if (truthy(({ const Value t273421 = ({ const Value t273417 = get(e_109974, NM(3647), SITE(181300)); ({ const Value t273418[] = {TX(14025)}; invoke(t273417, NM(3648), SITE(181301), t273418, uint32_t(1)); }); }); truthy(t273421) ? t273421 : ({ const Value t273419 = get(e_109974, NM(3647), SITE(181302)); ({ const Value t273420[] = {TX(14143)}; invoke(t273419, NM(3648), SITE(181303), t273420, uint32_t(1)); }); }); }))) {
(void)({ const Value t273422 = self; invoke(t273422, NM(873), SITE(181304), nullptr, uint32_t(0)); });
}
return undefined;
}
// engine 171904
Value w20711(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value q2_109982 = c.fn->held_()[0];  Value on13_109983 = c[0]; 
(void)({ const Value t273515 = ({ const Value t273514 = get(self, NM(2212), SITE(181385)); truthy(t273514) ? t273514 : on13_109983; }); set(self, NM(2212), t273515, SITE(181386)); t273515; });
(void)({ Value t273517; t273517 = ({ const Value t273518 = get(self, NM(3625), SITE(181387)); const Value t273519 = get(t273518, NM(2045), SITE(181388)); if (t273519.none()) goto L273516; ({ const Value t273520[] = {(truthy(on13_109983) ? ({ const Value t273526 = ({ const Value t273525 = ({ Value t273522; t273522 = ({ const Value t273523 = q2_109982; const Value t273524 = get(t273523, NM(2352), SITE(181389)); if (t273524.none()) goto L273521; call(t273524, t273523, nullptr, uint32_t(0)); }); L273521: t273522; }); truthy(t273525) ? t273525 : get(get(self, NM(201), SITE(181390)), NM(2352), SITE(181391)); }); truthy(t273526) ? t273526 : null; }) : null)}; call(t273519, t273518, t273520, uint32_t(1)); }); }); L273516: t273517; });
return undefined;
}
// function 172418
Value w20780(const Call& c) { (void)c;   const Value p_110302 = c.fn->held_()[0];  Value a2_110322 = c[0]; 
(void)({ const Value t274232 = p_110302; ({ const Value t274233[] = {Value((num(a2_110322) - 0.16)), Value(0.0), Value(0.32), Value(0.3), TX(17224)}; invoke(t274232, NM(157), SITE(181751), t274233, uint32_t(5)); }); });
(void)({ const Value t274234 = p_110302; ({ const Value t274235[] = {listed({listed({a2_110322, Value(0.3)}), listed({a2_110322, Value(4.7)})}), TX(17225), Value(0.1)}; invoke(t274234, NM(284), SITE(181752), t274235, uint32_t(3)); }); });
(void)({ const Value t274236 = p_110302; ({ const Value t274237[] = {listed({listed({Value((num(a2_110322) - 0.62)), Value(4.74)}), listed({add(a2_110322, Value(0.62)), Value(4.74)})}), TX(17225), Value(0.07)}; invoke(t274236, NM(284), SITE(181753), t274237, uint32_t(3)); }); });
for (Walk t274238(listed({Value((-1.0)), Value(1.0)})); t274238.next();) { Value s2_110323 = t274238.now();
(void)({ const Value t274239 = p_110302; ({ const Value t274240[] = {listed({listed({add(a2_110322, Value((num(s2_110323) * 0.42))), Value(4.7)}), listed({add(a2_110322, Value((num(s2_110323) * 0.95))), Value(4.62)}), listed({add(a2_110322, Value((num(s2_110323) * 0.95))), Value(4.84)}), listed({add(a2_110322, Value((num(s2_110323) * 0.42))), Value(4.86)})}), TX(1772)}; invoke(t274239, NM(253), SITE(181754), t274240, uint32_t(2)); }); });
}
return undefined;
}
// walk4 174502
Value w21047(const Call& c) { Globals& G = *now_; (void)c;     Value p_111429 = c[0]; Value t_111430 = c[1]; Value who4_111431 = c[2]; Value way3_111432 = c[3]; Value t277204 = c[4]; if (t277204.undef()) t277204 = Value(object()); Value o_111433 = t277204; 
double i_111434 = 0.0;
while ((({ double t277205 = i_111434; (t277205 < (num(lengthOf(way3_111432, SITE(184068))) - 2.0)); }) && less(element(element(way3_111432, (i_111434 + 1.0)), 0.0), t_111430, 2))) {
(i_111434 = (i_111434 + 1.0));
}
const Value t277206 = listOf(listed({element(way3_111432, i_111434), element(way3_111432, (i_111434 + 1.0))})); Value a2_111435 = element(t277206, 0.0); Value b_111436 = element(t277206, 1.0); Value u_111437 = ({ const Value t277207[] = {Value(({ double t277209 = (num(t_111430) - num(element(a2_111435, 0.0))); (t277209 / Jmax(0.001, ({ Value t277208 = element(b_111436, 0.0); (num(t277208) - num(element(a2_111435, 0.0))); }))); }))}; call(G.clamp52_5838, undefined, t277207, uint32_t(1)); }); Value x_111438 = ({ const Value t277210[] = {element(a2_111435, 1.0), element(b_111436, 1.0), u_111437}; call(G.mix38_5839, undefined, t277210, uint32_t(3)); }); bool on13_111439 = ((less(u_111437, Value(0.0), 1) && less(u_111437, Value(1.0), 0)) && (std::fabs(({ Value t277211 = element(a2_111435, 1.0); (num(t277211) - num(element(b_111436, 1.0))); })) > 0.05)); Value dir_111440 = ((((std::fabs(({ Value t277214 = element(a2_111435, 1.0); (num(t277214) - num(element(b_111436, 1.0))); })) > 0.05) && (on13_111439 || less(u_111437, Value(1.0), 3))) && !truthy(({ const bool t277215 = less(u_111437, Value(1.0), 3); !t277215 ? Value(t277215) : get(o_111433, NM(144), SITE(184070)); }))) ? Value(Jsign(({ Value t277212 = element(b_111436, 1.0); (num(t277212) - num(element(a2_111435, 1.0))); }))) : ({ const Value t277213 = get(o_111433, NM(144), SITE(184069)); truthy(t277213) ? t277213 : Value(1.0); }));
(void)({ const Value t277216[] = {p_111429, x_111438, who4_111431, ({ Obj* t277217 = object(4); t277217->put(NM(152), t_111430); copyInto(t277217, o_111433); t277217->put(NM(144), dir_111440); copyInto(t277217, (on13_111439 ? made(SHAPE(2797), {Value(((num(x_111438) * 4.8) * num(dir_111440))), Value((truthy(get(o_111433, NM(58), SITE(184071))) ? 1.0 : 0.0))}) : Value(0.0))); Value{t277217}; })}; call(G.man2_5847, undefined, t277216, uint32_t(4)); });
return x_111438;
}
// rain 174515
Value w21051(const Call& c) { Globals& G = *now_; (void)c;     Value p_111449 = c[0]; Value t_111450 = c[1]; Value w_111451 = c[2]; Value h4_111452 = c[3]; Value n3_111453 = c[4]; Value t277232 = c[5]; if (t277232.undef()) t277232 = Value(0.0); Value seed2_111454 = t277232; 
Value x_111455 = get(p_111449, NM(7), SITE(184084));
(void)({ const Value t277233 = TX(17525); set(x_111455, NM(178), t277233, SITE(184085)); t277233; });
(void)({ const Value t277236 = ({ const Value t277234 = p_111449; ({ const Value t277235[] = {Value(0.011)}; invoke(t277234, NM(4), SITE(184086), t277235, uint32_t(1)); }); }); set(x_111455, NM(182), t277236, SITE(184087)); t277236; });
(void)({ const Value t277237 = x_111455; invoke(t277237, NM(179), SITE(184088), nullptr, uint32_t(0)); });
{ double i_111456 = 0.0;
for (; less(Value(i_111456), n3_111453, 0); (i_111456 = (i_111456 + 1.0))) {
{
const Value t277239 = listOf(f62(t_111450, Value(1.5), Value(i_111456), seed2_111454)); Value u_111457 = element(t277239, 0.0); Value r_111458 = element(t277239, 1.0); double a2_111459 = ({ Value t277241 = ({ const Value t277240[] = {Value(1.0)}; call(r_111458, undefined, t277240, uint32_t(1)); }); (num(t277241) * num(add(w_111451, Value(0.5)))); }); Value y_111460 = ({ const Value t277242[] = {add(h4_111452, Value(0.2)), Value(((-0.3) * num(({ const Value t277243[] = {Value(2.0)}; call(r_111458, undefined, t277243, uint32_t(1)); })))), u_111457}; call(G.mix38_5839, undefined, t277242, uint32_t(3)); });
(void)({ const Value t277244 = x_111455; ({ const Value t277245[] = {Value(a2_111459), y_111460}; invoke(t277244, NM(186), SITE(184089), t277245, uint32_t(2)); }); });
(void)({ const Value t277246 = x_111455; ({ const Value t277247[] = {Value((a2_111459 - 0.035)), ({ Value t277249 = add(y_111460, Value(0.17)); add(t277249, Value((0.08 * num(({ const Value t277248[] = {Value(3.0)}; call(r_111458, undefined, t277248, uint32_t(1)); }))))); })}; invoke(t277246, NM(185), SITE(184090), t277247, uint32_t(2)); }); });
}
} }
(void)({ const Value t277250 = x_111455; invoke(t277250, NM(183), SITE(184091), nullptr, uint32_t(0)); });
return undefined;
}
// back 174974
Value w21119(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_111703 = c.fn->held_()[0];  Value p_111704 = c[0]; Value w_111705 = c[1]; Value h4_111706 = c[2]; 
return ({ const Value t277863[] = {p_111704, w_111705, h4_111706, made(SHAPE(2818), {listed({listed({Value((equal(get(q2_111703, NM(1135), SITE(184327)), TX(2670)) ? 4.0 : 2.0)), Value(2.9)})})})}; call(G.fore_5863, undefined, t277863, uint32_t(4)); });
}
// FENCE2 176498
Value w21343(const Call& c) { (void)c;     Value o_112406 = c[0]; 
return made(SHAPE(2850), {listed({Value(0.8), Value(0.55), Value(0.2)}), Value(5.6), Value(0.55), ({ const Value t279619 = get(o_112406, NM(1182), SITE(185156)); truthy(t279619) ? t279619 : listed({Value(228.0), Value(220.0), Value(208.0)}); }), get(o_112406, NM(287), SITE(185157)), ({ const Value t279620 = get(o_112406, NM(2192), SITE(185158)); truthy(t279620) ? t279620 : listed({listed({Value(0.8), TX(4805), Value((-16.0)), Value(0.2), Value(0.7)}), listed({Value(3.4), TX(4804), Value((-15.0)), Value(0.1), Value(0.8)})}); }), Value(function(w21344, "back", 3, {o_112406}, 2)), Value(function(w21345, "live", 3, {o_112406}, 2))});
}
// function 176573
Value w21353(const Call& c) { (void)c;      
return Value(0.0);
}
// function 176590
Value w21360(const Call& c) { Globals& G = *now_; (void)c;     Value p_112446 = c[0]; Value w_112447 = c[1]; Value h4_112448 = c[2]; 
(void)({ const Value t279725[] = {p_112446, w_112447, add(h4_112448, Value(0.1)), Value((-0.05))}; call(G.board9_5869, undefined, t279725, uint32_t(4)); });
(void)({ const Value t279726 = p_112446; ({ const Value t279727[] = {Value(0.2), Value(0.02), Value(function(w21361, "", 1, {}, 2)), Value(0.05)}; invoke(t279726, NM(457), SITE(185210), t279727, uint32_t(4)); }); });
(void)({ const Value t279728 = p_112446; ({ const Value t279729[] = {Value(0.1), Value(0.2), Value(function(w21362, "", 1, {}, 2))}; invoke(t279728, NM(457), SITE(185211), t279729, uint32_t(3)); }); });
(void)({ const Value t279730 = p_112446; ({ const Value t279731[] = {Value(0.075), Value(0.06), Value(function(w21363, "", 1, {}, 2)), Value(0.3)}; invoke(t279730, NM(457), SITE(185212), t279731, uint32_t(4)); }); });
return undefined;
}
// linenight 177118
Value w21455(const Call& c) { (void)c;     Value q2_112657 = c[0]; 
return made(SHAPE(1080), {Value(7.0), Value(0.6), listed({Value(78.0), Value(86.0), Value(112.0)}), listed({listed({Value(3.6), Value(0.5), Value(3.4), Value(1.2), listed({Value(255.0), Value(236.0), Value(200.0)}), Value(0.55)}), listed({Value(6.4), Value(0.9), Value(1.6), Value(1.2), listed({Value(255.0), Value(246.0), Value(220.0)}), Value(0.5)})}), listed({listed({Value(0.0), TX(7112), Value((-8.0)), Value(0.5), Value(0.3)}), listed({Value(1.8), TX(18064), Value((-13.0)), Value(0.5)}), listed({Value(3.6), TX(18065), Value((-13.0)), Value(0.5)}), listed({Value(6.0), TX(1851), Value((-14.0)), Value(0.2), Value(0.9)})}), Value(function(w21456, "back", 3, {q2_112657}, 2)), Value(function(w21457, "live", 3, {}, 2)), Value(function(w21458, "over", 3, {}, 2))});
}
// boards10 177486
Value w21504(const Call& c) { Globals& G = *now_; (void)c;     Value p_112796 = c[0]; Value w_112797 = c[1]; Value h4_112798 = c[2]; Value t280888 = c[3]; if (t280888.undef()) t280888 = TX(17571); Value c2_112799 = t280888; 
(void)({ const Value t280889 = p_112796; ({ const Value t280890[] = {Value((-0.1)), Value((-0.2)), add(w_112797, Value(0.2)), add(h4_112798, Value(0.4)), c2_112799, Value(0.0)}; invoke(t280889, NM(157), SITE(185704), t280890, uint32_t(6)); }); });
{ double i_112800 = 0.0;
for (; (i_112800 < 6.0); (i_112800 = (i_112800 + 1.0))) {
{
(void)({ const Value t280892 = p_112796; ({ const Value t280893[] = {listed({listed({Value((-0.1)), Value((((num(h4_112798) * i_112800) / 5.0) - 0.02))}), listed({add(w_112797, Value(0.1)), Value((((num(h4_112798) * i_112800) / 5.0) - 0.02))})}), TX(18109), Value(0.003)}; invoke(t280892, NM(203), SITE(185705), t280893, uint32_t(3)); }); });
{ double n3_112801 = 0.0;
for (; (n3_112801 < 7.0); (n3_112801 = (n3_112801 + 1.0))) {
(void)({ const Value t280895 = p_112796; ({ const Value t280896[] = {listed({listed({Value((num(({ const Value t280897[] = {Value(i_112800), Value(n3_112801)}; call(G.hash_259, undefined, t280897, uint32_t(2)); })) * num(w_112797))), Value(({ double t280900 = (((num(h4_112798) * i_112800) / 5.0) + 0.02); (t280900 + ({ double t280899 = (0.1 * num(h4_112798)); (t280899 * num(({ const Value t280898[] = {Value(n3_112801), Value(i_112800)}; call(G.hash_259, undefined, t280898, uint32_t(2)); }))); })); }))}), listed({Value(((num(({ const Value t280901[] = {Value(i_112800), Value(n3_112801)}; call(G.hash_259, undefined, t280901, uint32_t(2)); })) * num(w_112797)) + 0.12)), Value(({ double t280904 = (((num(h4_112798) * i_112800) / 5.0) + 0.02); (t280904 + ({ double t280903 = (0.1 * num(h4_112798)); (t280903 * num(({ const Value t280902[] = {Value(n3_112801), Value(i_112800)}; call(G.hash_259, undefined, t280902, uint32_t(2)); }))); })); }))})}), TX(18110), Value(0.0016)}; invoke(t280895, NM(203), SITE(185706), t280896, uint32_t(3)); }); });
} }
}
} }
return undefined;
}
// function 177662
Value w21547(const Call& c) { Globals& G = *now_; (void)c;     Value p_112934 = c[0]; Value w_112935 = c[1]; Value h4_112936 = c[2]; 
(void)({ const Value t281195[] = {p_112934, w_112935, h4_112936, TX(17985), TX(18170)}; call(G.night10_5856, undefined, t281195, uint32_t(5)); });
(void)({ const Value t281196 = p_112934; ({ const Value t281197[] = {Value((-0.1)), Value((-0.1)), add(w_112935, Value(0.2)), Value((num(h4_112936) * 0.3)), TX(17075), Value(0.0)}; invoke(t281196, NM(157), SITE(185849), t281197, uint32_t(6)); }); });
{ double i_112937 = 0.0;
for (; (i_112937 < 40.0); (i_112937 = (i_112937 + 1.0))) {
(void)({ const Value t281199 = p_112934; ({ const Value t281200[] = {listed({listed({Value((num(({ const Value t281201[] = {Value(1.0), Value(i_112937)}; call(G.hash_259, undefined, t281201, uint32_t(2)); })) * num(w_112935))), Value((-0.02))}), listed({Value(((num(({ const Value t281202[] = {Value(1.0), Value(i_112937)}; call(G.hash_259, undefined, t281202, uint32_t(2)); })) * num(w_112935)) + 0.02)), Value((num(h4_112936) * (0.15 + (0.2 * num(({ const Value t281203[] = {Value(2.0), Value(i_112937)}; call(G.hash_259, undefined, t281203, uint32_t(2)); }))))))})}), (truthy(Jmod(i_112937, 2.0)) ? TX(18171) : TX(18172)), Value(0.005)}; invoke(t281199, NM(203), SITE(185850), t281200, uint32_t(3)); }); });
} }
(void)({ const Value t281204 = p_112934; ({ const Value t281205[] = {Value((-0.1)), Value((num(h4_112936) * 0.24)), add(w_112935, Value(0.2)), Value((num(h4_112936) * 0.56)), ({ const Value t281206 = p_112934; ({ const Value t281207[] = {Value(0.0), Value((num(h4_112936) * 0.24)), Value(0.0), Value((num(h4_112936) * 0.8)), listed({Value(0.0), TX(4803)}), listed({Value(0.3), TX(4802)}), listed({Value(0.5), TX(18173)}), listed({Value(0.7), TX(4802)}), listed({Value(1.0), TX(4801)})}; invoke(t281206, NM(265), SITE(185851), t281207, uint32_t(9)); }); }), G.INK22_5892, Value(0.0), Value(0.003)}; invoke(t281204, NM(157), SITE(185852), t281205, uint32_t(8)); }); });
{ double i_112938 = 0.0;
for (; (i_112938 < 60.0); (i_112938 = (i_112938 + 1.0))) {
(void)({ const Value t281209 = p_112934; ({ const Value t281210[] = {Value((num(({ const Value t281211[] = {Value(i_112938), Value(3.0)}; call(G.hash_259, undefined, t281211, uint32_t(2)); })) * num(w_112935))), Value((num(h4_112936) * (0.27 + (0.5 * num(({ const Value t281212[] = {Value(i_112938), Value(4.0)}; call(G.hash_259, undefined, t281212, uint32_t(2)); })))))), Value((0.01 + (0.035 * num(({ const Value t281213[] = {Value(i_112938), Value(5.0)}; call(G.hash_259, undefined, t281213, uint32_t(2)); }))))), Value((0.006 + (0.016 * num(({ const Value t281214[] = {Value(i_112938), Value(6.0)}; call(G.hash_259, undefined, t281214, uint32_t(2)); }))))), (truthy(Jmod(i_112938, 3.0)) ? TX(18174) : TX(17826)), Value(0.0)}; invoke(t281209, NM(246), SITE(185853), t281210, uint32_t(6)); }); });
} }
(void)({ const Value t281215 = p_112934; ({ const Value t281216[] = {Value(0.47), Value((num(h4_112936) * 0.52)), Value(0.06), Value(0.045), TX(18175), Value(0.0)}; invoke(t281215, NM(246), SITE(185854), t281216, uint32_t(6)); }); });
(void)({ const Value t281217 = p_112934; ({ const Value t281218[] = {listed({listed({Value(0.44), Value(((num(h4_112936) * 0.52) + 0.03))}), listed({Value(0.48), Value(((num(h4_112936) * 0.52) + 0.038))}), listed({Value(0.51), Value(((num(h4_112936) * 0.52) + 0.01))}), listed({Value(0.505), Value(((num(h4_112936) * 0.52) - 0.024))}), listed({Value(0.47), Value(((num(h4_112936) * 0.52) - 0.034))}), listed({Value(0.435), Value(((num(h4_112936) * 0.52) - 0.016))})}), TX(18176), TX(18177), Value(0.004)}; invoke(t281217, NM(253), SITE(185855), t281218, uint32_t(4)); }); });
return undefined;
}
// photo 177730
Value w21561(const Call& c) { Globals& G = *now_; (void)c;     Value q2_112981 = c[0]; 
return ({ const Value t281334[] = {Value(0.62), Value(0.0), Value(function(w21562, "", 3, {}, 2)), made(SHAPE(2914), {listed({Value(214.0), Value(200.0), Value(176.0)}), listed({listed({Value(0.3), Value(0.3), Value(0.4), Value(0.3), listed({Value(255.0), Value(236.0), Value(196.0)}), Value(0.25)})}), Value(function(w21564, "live", 3, {}, 2))})}; call(G.FLAT3_5935, undefined, t281334, uint32_t(4)); });
}
// function 177839
Value w21585(const Call& c) { Globals& G = *now_; (void)c;     Value p_113060 = c[0]; Value w_113061 = c[1]; Value h4_113062 = c[2]; 
(void)({ const Value t281523[] = {p_113060, w_113061, h4_113062, TX(4800)}; call(G.speck2_5946, undefined, t281523, uint32_t(4)); });
{ double i_113063 = 0.0;
for (; (i_113063 < 90.0); (i_113063 = (i_113063 + 1.0))) {
{
double a2_113064 = (num(({ const Value t281525[] = {Value(1.0), Value(i_113063)}; call(G.hash_259, undefined, t281525, uint32_t(2)); })) * num(w_113061)); double b_113065 = (num(({ const Value t281526[] = {Value(2.0), Value(i_113063)}; call(G.hash_259, undefined, t281526, uint32_t(2)); })) * num(h4_113062));
(void)({ const Value t281527 = p_113060; ({ const Value t281528[] = {listed({listed({Value(a2_113064), Value((b_113065 - 0.04))}), listed({Value((a2_113064 + (0.03 * (num(({ const Value t281529[] = {Value(3.0), Value(i_113063)}; call(G.hash_259, undefined, t281529, uint32_t(2)); })) - 0.5)))), Value((b_113065 + 0.05))})}), (truthy(Jmod(i_113063, 3.0)) ? TX(18225) : TX(18226)), Value(0.005)}; invoke(t281527, NM(203), SITE(185991), t281528, uint32_t(3)); }); });
}
} }
(void)({ const Value t281530 = p_113060; ({ const Value t281531[] = {Value(0.12), Value((num(h4_113062) * 0.72)), Value(function(w21586, "", 1, {}, 2)), Value((-0.3))}; invoke(t281530, NM(457), SITE(185992), t281531, uint32_t(4)); }); });
return undefined;
}
// after 178800
Value w21764(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value id_113537 = c[0]; Value k_113538 = c[1]; 
return ({ const Value t282920 = G.tale_5296; ({ const Value t282921[] = {get(self, NM(78), SITE(187037)), id_113537, k_113538}; invoke(t282920, NM(1361), SITE(187038), t282921, uint32_t(3)); }); });
}
// function 179171
Value w21815(const Call& c) { (void)c;   const Value e_113617 = c.fn->held_()[0];  Value t_113633 = c[0]; 
return ({ const Value t283483 = get(e_113617, NM(2015), SITE(187707)); ({ const Value t283484[] = {t_113633}; invoke(t283483, NM(305), SITE(187708), t283484, uint32_t(1)); }); });
}
// function 179238
Value w21846(const Call& c) { Globals& G = *now_; (void)c;   const Value now4_113698 = c.fn->held_()[0];  Value g_113708 = c[0]; 
return glue({TX(18486), get(get(now4_113698, NM(2233), SITE(187993)), NM(50), SITE(187994)), TX(18339), ({ const Value t283766[] = {get(g_113708, NM(2015), SITE(187995))}; call(G.h3_5968, undefined, t283766, uint32_t(1)); }), TX(18487)});
}
// season 179370
Value w21909(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_113856 = c[0]; 
Value g_113857 = element(get(v_113856, NM(2032), SITE(188378)), 0.0); Value main_113858 = ({ const Value t284143 = get(g_113857, NM(2029), SITE(188379)); ({ const Value t284144[] = {Value(function(w21910, "", 1, {}, 2))}; invoke(t284143, NM(380), SITE(188380), t284144, uint32_t(1)); }); });
return made(SHAPE(2959), {get(v_113856, NM(2015), SITE(188381)), TX(18608), glue({({ const Value t284145 = self; invoke(t284145, NM(366), SITE(188382), nullptr, uint32_t(0)); }), TX(18480), ({ const Value t284146[] = {get(v_113856, NM(39), SITE(188383))}; call(G.h3_5968, undefined, t284146, uint32_t(1)); }), TX(18586), ({ const Value t284147 = self; ({ const Value t284148[] = {g_113857, ({ const Value t284149 = get(g_113857, NM(2029), SITE(188384)); ({ const Value t284150[] = {Value(function(w21911, "", 1, {main_113858}, 2))}; invoke(t284149, NM(53), SITE(188385), t284150, uint32_t(1)); }); })}; invoke(t284147, NM(112), SITE(188386), t284148, uint32_t(2)); }); }), TX(18596), ({ const Value t284153 = ({ const Value t284151 = get(v_113856, NM(1910), SITE(188387)); ({ const Value t284152[] = {Value(function(w21912, "", 1, {}, 2))}; invoke(t284151, NM(16), SITE(188388), t284152, uint32_t(1)); }); }); ({ const Value t284154[] = {TX(2)}; invoke(t284153, NM(17), SITE(188389), t284154, uint32_t(1)); }); }), TX(2789)}), (truthy(main_113858) ? ({ const Value t284155 = self; ({ const Value t284156[] = {main_113858, get(main_113858, NM(506), SITE(188390))}; invoke(t284155, NM(2038), SITE(188391), t284156, uint32_t(2)); }); }) : TX(2))});
}
// dress8 179661
Value w21979(const Call& c) { Globals& G = *now_; (void)c;      
Value own9_113982 = ({ const Value t284601 = G.store4_4747; ({ const Value t284602[] = {TX(143), Value(object())}; invoke(t284601, NM(196), SITE(188808), t284602, uint32_t(2)); }); });
for (Walk t284603(({ Arr* t284604 = array(2); spread(t284604, G.cars5_5986); spread(t284604, G.swaps_5985); Value{t284604}; })); t284603.next();) { Value c2_113983 = t284603.now();
(void)({ const Value t284605[] = {get(c2_113983, NM(140), SITE(188809)), (({ Value t284618 = ({ Value t284616; t284616 = get(({ const Value t284617 = get(G.S36_6008, NM(1847), SITE(188818)); if (t284617.none()) goto L284615; get(t284617, NM(970), SITE(188819)); }), NM(140), SITE(188820)); L284615: t284616; }); equal(t284618, get(c2_113983, NM(140), SITE(188821))); }) ? ({ const Value t284606 = get(get(get(G.S36_6008, NM(1847), SITE(188810)), NM(970), SITE(188811)), NM(1062), SITE(188812)); !t284606.none() ? t284606 : Value(0.0); }) : ({ const Value t284614 = ({ const Value t284612 = element(own9_113982, get(c2_113983, NM(140), SITE(188813))); !t284612.none() ? t284612 : (less(get(c2_113983, NM(140), SITE(188816)), Value(0.0), 0) ? ({ Value t284608; t284608 = ({ const Value t284611 = ({ const Value t284609 = call(G.built2_5987, undefined, nullptr, uint32_t(0)); ({ const Value t284610[] = {Value(function(w21980, "", 1, {c2_113983}, 2))}; invoke(t284609, NM(380), SITE(188814), t284610, uint32_t(1)); }); }); if (t284611.none()) goto L284607; get(t284611, NM(1062), SITE(188815)); }); L284607: t284608; }) : null); }); !t284614.none() ? t284614 : ({ const Value t284613[] = {get(c2_113983, NM(140), SITE(188817))}; call(G.first_1509, undefined, t284613, uint32_t(1)); }); }))}; call(G.wear4_1511, undefined, t284605, uint32_t(2)); });
}
return undefined;
}
// tick 179763
Value w21986(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;     
if (truthy(({ const bool t284639 = !truthy(get(self, NM(2782), SITE(188848))); t284639 ? Value(t284639) : get(global(NM(5), SITE(188849)), NM(992), SITE(188850)); }))) {
return undefined;
}
Value t_113988 = get(G.host3_5989, NM(979), SITE(188851)); Value still12_113989 = ({ const bool t284641 = ((!less(get(t_113988, NM(2390), SITE(188852)), Value(0.0), 1) && !(std::fabs(num(get(t_113988, NM(1904), SITE(188853)))) > 1.0)) && !truthy(get(G.S36_6008, NM(1847), SITE(188854)))); !t284641 ? Value(t284641) : get(({ const Value t284640[] = {TX(18669)}; call(G.__5981, undefined, t284640, uint32_t(1)); }), NM(992), SITE(188855)); });
if (truthy(({ const Value t284644 = still12_113989; !truthy(t284644) ? t284644 : Value(less(({ const Value t284643 = add(({ const Value t284642 = get(self, NM(803), SITE(188856)); truthy(t284642) ? t284642 : Value(0.0); }), Value(1.0)); set(self, NM(803), t284643, SITE(188857)); t284643; }), Value(2.0), 1)); }))) {
{
(void)f6375();
(void)({ const Value t284645 = global(NM(2649), SITE(188858)); invoke(t284645, NM(4155), SITE(188859), nullptr, uint32_t(0)); });
}
} else {
if (!truthy(still12_113989)) {
{
(void)({ const double t284646 = 0.0; set(self, NM(803), Value(t284646), SITE(188860)); t284646; });
if (truthy(({ const Value t284648 = ({ const bool t284647 = !truthy(get(self, NM(2408), SITE(188861))); !t284647 ? Value(t284647) : get(G.S36_6008, NM(2405), SITE(188862)); }); !truthy(t284648) ? t284648 : Value(!(std::fabs(num(get(t_113988, NM(1904), SITE(188863)))) > 1.0)); }))) {
{
(void)({ const bool t284649 = true; set(self, NM(2408), Value(t284649), SITE(188864)); t284649; });
(void)({ const Value t284650[] = {TX(18670), TX(2869), Value(5000.0)}; call(G.say4_7485, undefined, t284650, uint32_t(3)); });
}
}
}
}
}
return undefined;
}
// setHand 180608
Value w22059(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.handSelf_6101 = true);
(void)(G.heldIn_6118 = get(get(G.host3_5989, NM(979), SITE(189439)), NM(38), SITE(189440)));
(void)({ const Value t285251[] = {Value(true)}; call(G.hand6_6102, undefined, t285251, uint32_t(1)); });
(void)({ const Value t285252[] = {glue({call(G.handName_6097, undefined, nullptr, uint32_t(0)), TX(18743)}), TX(2), Value(1800.0)}; call(G.say4_7485, undefined, t285252, uint32_t(3)); });
return undefined;
}
// function 181339
Value w22209(const Call& c) { (void)c;     Value a2_114233 = c[0]; 
return listed({element(a2_114233, 0.0), element(a2_114233, 1.0)});
}
// function 181555
Value w22276(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.sureD_6254 = Value(0.0));
if (equal(G.sheet9_6210, TX(4492))) {
(void)f6414(G.sheet9_6210, Value(true));
}
return undefined;
}
// function 182135
Value w22399(const Call& c) { (void)c;     Value b_114397 = c[0]; 
return get(get(b_114397, NM(80), SITE(190854)), NM(958), SITE(190855));
}
// function 182684
Value w22413(const Call& c) { Globals& G = *now_; (void)c;      
(void)call(G.lean3_4378, undefined, nullptr, uint32_t(0));
for (Walk t286894(listed({get(G.tour_6259, NM(149), SITE(190971)), get(G.tour_6259, NM(118), SITE(190972))})); t286894.next();) { Value w_114429 = t286894.now();
if (truthy(w_114429)) {
(void)({ Value t286896; t286896 = ({ const Value t286898 = get(({ const Value t286897[] = {w_114429}; call(G.liveOf_1989, undefined, t286897, uint32_t(1)); }), NM(1382), SITE(190973)); if (t286898.none()) goto L286895; invoke(t286898, NM(198), SITE(190974), nullptr, uint32_t(0)); }); L286895: t286896; });
}
}
return undefined;
}
void endOf45() {}
extern const Place PLACES45[] = {{(const void*)f20, "roadshape.js:68 at15"},
{(const void*)f53, "townfolk.js:65 strider"},
{(const void*)w102, "leafwork.js:35 function"},
{(const void*)w104, "leafwork.js:41 function"},
{(const void*)f139, "germanykit.js:6 art"}, {(const void*)w139, "germanykit.js:6 art"},
{(const void*)w225, "germanchurches.js:49 function"},
{(const void*)w329, "road.js:66 trend"},
{(const void*)f394, "road.js:20 keep4"},
{(const void*)f412, "road.js:37 beach4"},
{(const void*)f415, "road.js:42 joints"},
{(const void*)w468, "road.js:217 function"},
{(const void*)f524, "roadfine.js:68 lower2"},
{(const void*)w556, "roaddrivers.js:69 function"},
{(const void*)f570, "roadlife.js:24 sketch"}, {(const void*)w570, "roadlife.js:24 sketch"},
{(const void*)f740, "fauna.js:194 hump2"},
{(const void*)f768, "wildkin.js:13 kit"},
{(const void*)w799, "wildkin.js:132 g"},
{(const void*)f864, "stationkinds.js:138 face5"},
{(const void*)g1026, "stationlocal.js:73 function"}, {(const void*)w1026, "stationlocal.js:73 function"},
{(const void*)w1052, "stationlocal.js:93 function"},
{(const void*)g1059, "stationlocal.js:97 function"}, {(const void*)w1059, "stationlocal.js:97 function"},
{(const void*)w1083, "stationlocal.js:115 function"},
{(const void*)g1176, "stationwild.js:10 panic"}, {(const void*)w1176, "stationwild.js:10 panic"},
{(const void*)g1204, "stationwild.js:21 function"}, {(const void*)w1204, "stationwild.js:21 function"},
{(const void*)w1209, "stationwild.js:24 function"},
{(const void*)w1266, "stationwild.js:53 function"},
{(const void*)w1298, "stationwild.js:60 function"},
{(const void*)w1322, "stationwild.js:65 function"},
{(const void*)g1382, "stationrest.js:65 function"}, {(const void*)w1382, "stationrest.js:65 function"},
{(const void*)g1452, "stationmoonrest.js:44 function"}, {(const void*)w1452, "stationmoonrest.js:44 function"},
{(const void*)w1508, "stationmoon.js:25 function"},
{(const void*)g1511, "stationmoon.js:26 function"}, {(const void*)w1511, "stationmoon.js:26 function"},
{(const void*)w1525, "stationmoon.js:31 function"},
{(const void*)g1539, "stationmoon.js:35 function"}, {(const void*)w1539, "stationmoon.js:35 function"},
{(const void*)w1581, "africabeasts.js:87 function"},
{(const void*)w1592, "africabeasts.js:102 function"},
{(const void*)w1653, "carpipes.js:26 function"},
{(const void*)f1717, "carart.js:1301 of3"},
{(const void*)f1778, "carart.js:1465 wheels2"},
{(const void*)f1924, "groundwork.js:24 tuft3"},
{(const void*)w1927, "groundwork.js:26 function"},
{(const void*)f2014, "roadpaint.js:86 grass3"}, {(const void*)w2014, "roadpaint.js:86 grass3"},
{(const void*)w2016, "roadpaint.js:86 function"},
{(const void*)w2031, "roadpaint.js:109 function"},
{(const void*)f2069, "lightview.js:36 dazzle"},
{(const void*)w2209, "roadview.js:526 function"},
{(const void*)f2228, "roadview.js:569 little"},
{(const void*)f2237, "roadview.js:588 h5"}, {(const void*)w2237, "roadview.js:588 h5"},
{(const void*)f2357, "roadview.js:191 PX"}, {(const void*)w2357, "roadview.js:191 PX"},
{(const void*)f2402, "roadview.js:290 nearAt"},
{(const void*)w2406, "roadview.js:295 function"},
{(const void*)w2472, "roadview.js:845 function"},
{(const void*)w2655, "nevadaland.js:137 function"},
{(const void*)f2676, "nevadaland.js:173 suburbFronts"},
{(const void*)f2731, "nevadacity.js:160 g"},
{(const void*)f2750, "africahouses.js:36 plant3"},
{(const void*)f2839, "africamarket.js:89 mat5"}, {(const void*)w2839, "africamarket.js:89 mat5"},
{(const void*)w2879, "asiaview.js:142 function"},
{(const void*)w2880, "asiaview.js:143 function"},
{(const void*)w2883, "asiaview.js:145 function"},
{(const void*)w2913, "asiaview.js:391 function"},
{(const void*)w2963, "asiaplaces.js:117 function"},
{(const void*)f3081, "floridaview.js:341 conch"}, {(const void*)w3081, "floridaview.js:341 conch"},
{(const void*)f3193, "mooncity.js:38 hanging"},
{(const void*)w3217, "mooncity.js:66 tone"},
{(const void*)f3219, "mooncity.js:70 walkers2"},
{(const void*)f3326, "mooncity.js:188 r"},
{(const void*)f3668, "japantokyo.js:217 at15"},
{(const void*)w4102, "borewall.js:55 function"},
{(const void*)f4132, "sites.js:311 skin2"},
{(const void*)f4160, "sites.js:335 ww"},
{(const void*)w4163, "sites.js:337 g"},
{(const void*)f4357, "form3.js:136 hid"},
{(const void*)f4674, "skin.js:18 full"},
{(const void*)w4911, "traffic.js:49 function"},
{(const void*)w5041, "sides.js:11 draw"},
{(const void*)f5048, "fork.js:14 dim15"},
{(const void*)f5054, "fork.js:26 soft9"},
{(const void*)w5114, "ground.js:28 function"},
{(const void*)w5115, "ground.js:29 function"},
{(const void*)f5333, "career.js:188 pay"}, {(const void*)w5333, "career.js:188 pay"},
{(const void*)w5769, "shopollie.js:132 function"},
{(const void*)w5882, "shophome.js:67 function"},
{(const void*)w5942, "shopshed.js:138 function"},
{(const void*)f6023, "shopshed.js:250 x"},
{(const void*)w6114, "shopacts.js:18 function"},
{(const void*)w6176, "shopacts.js:98 function"},
{(const void*)w6254, "shopdeal.js:84 function"},
{(const void*)w6265, "shopdeal.js:100 function"},
{(const void*)f6375, "main.js:77 keepWear"}, {(const void*)w6375, "main.js:77 keepWear"},
{(const void*)w6455, "main.js:666 pad"},
{(const void*)w6538, "draw.js:128 function"},
{(const void*)w6700, "dials2.js:57 function"},
{(const void*)w6771, "dials2.js:257 max"},
{(const void*)w6815, "dials2.js:363 live"},
{(const void*)w6819, "dials2.js:369 back"},
{(const void*)w6841, "dials2.js:417 max"},
{(const void*)w6862, "dials.js:6 clamp2"},
{(const void*)w7108, "dials.js:445 X"},
{(const void*)w7204, "clocks.js:53 on"},
{(const void*)w7225, "clocks.js:154 function"},
{(const void*)w7228, "clocks.js:184 on"},
{(const void*)w7355, "beat.js:9 constructor"},
{(const void*)w7392, "roadshape.js:21 nearOf"},
{(const void*)w7405, "motion.js:20 speedSet"},
{(const void*)w7408, "motion.js:30 soften"},
{(const void*)w7443, "shelter.js:18 function"},
{(const void*)w7465, "peoples.js:20 moneyAt"},
{(const void*)w7494, "flow.js:22 turn"},
{(const void*)w7523, "leafwork.js:11 inside2"},
{(const void*)w7569, "form.js:54 partOf"},
{(const void*)w7635, "germanyview.js:88 function"},
{(const void*)w7680, "germanchurches.js:61 heartOf"},
{(const void*)w7868, "alpsview.js:42 hospice"},
{(const void*)w7916, "alpsview.js:107 land_"},
{(const void*)w8038, "germanysights.js:139 function"},
{(const void*)w8055, "germanyland.js:6 port"},
{(const void*)w8069, "germanyland.js:25 function"},
{(const void*)w8179, "germanylittles.js:22 pigeons"},
{(const void*)w8250, "europe.js:39 species"},
{(const void*)w8349, "roadcars.js:82 bikes"},
{(const void*)w8468, "roadclose.js:54 oncoming"},
{(const void*)w8488, "roadknown.js:9 function"},
{(const void*)w8508, "roadroom.js:12 constructor"},
{(const void*)w8571, "roadhand.js:68 waits"},
{(const void*)w8625, "traffic.js:47 fits"},
{(const void*)w8627, "traffic.js:55 swing"},
{(const void*)w8641, "traffic.js:87 around"},
{(const void*)w8716, "figure.js:45 drive"},
{(const void*)w8744, "figure.js:73 shrug"},
{(const void*)w8771, "figure.js:100 bow"},
{(const void*)w8806, "figure.js:136 torque"},
{(const void*)w8831, "fauna.js:118 function"},
{(const void*)w8842, "wildkin.js:25 function"},
{(const void*)f8889, "roadside.js:48 grow3"},
{(const void*)w8926, "roadyard.js:15 slope"},
{(const void*)w8928, "roadyard.js:25 box3"},
{(const void*)w8935, "roadyard.js:58 constructor"},
{(const void*)w8982, "stationroom.js:54 function"},
{(const void*)f9001, "stationkinds.js:57 part2"},
{(const void*)w9153, "stationrest.js:30 function"},
{(const void*)g9175, "stationplays.js:78 function"}, {(const void*)w9175, "stationplays.js:78 function"},
{(const void*)g9249, "stationplays.js:123 function"}, {(const void*)w9249, "stationplays.js:123 function"},
{(const void*)w9364, "stationlife.js:151 function"},
{(const void*)w9398, "stationlife.js:190 function"},
{(const void*)w9419, "stationlife.js:217 function"},
{(const void*)w9439, "stationlife.js:246 pen2"},
{(const void*)w9629, "carpipes.js:18 function"},
{(const void*)f9653, "carart.js:1294 f3"},
{(const void*)w9874, "roadage.js:150 function"},
{(const void*)w9949, "leaf.js:5 size"},
{(const void*)w10010, "weather.js:129 low9"},
{(const void*)w10038, "wild.js:18 when"},
{(const void*)f10075, "wild.js:83 put7"},
{(const void*)f10109, "wild.js:145 yAt"},
{(const void*)w10146, "weatherview.js:83 function"},
{(const void*)w10194, "shopthings.js:27 tube"},
{(const void*)w10324, "shopwrecks.js:87 function"},
{(const void*)w10473, "roadview.js:135 firBig"},
{(const void*)w10545, "alpssights.js:53 fivetowers"},
{(const void*)w10677, "alpsland.js:70 function"},
{(const void*)w10698, "alpsregions.js:8 regions4"},
{(const void*)w10740, "alpslittles.js:43 cheesefire"},
{(const void*)w10828, "nevadaview.js:34 prickly"},
{(const void*)w10845, "nevadaview.js:60 function"},
{(const void*)w10859, "nevadaview.js:164 function"},
{(const void*)w10918, "nevadaview.js:271 roadrunner"},
{(const void*)w10969, "nevadaland.js:6 function"},
{(const void*)w10973, "nevadaland.js:8 function"},
{(const void*)w10984, "nevadaland.js:23 function"},
{(const void*)w10998, "nevadaland.js:31 tamarisk"},
{(const void*)w11079, "nevadathird.js:4 warm9"},
{(const void*)w11107, "nevadasights.js:22 R4"},
{(const void*)w11130, "nevadasights.js:47 function"},
{(const void*)w11245, "nevadalittles.js:12 snowy6"},
{(const void*)w11251, "nevadalittles.js:18 creek"},
{(const void*)w11265, "nevadalittles.js:27 r"},
{(const void*)w11306, "nevadalittles.js:92 dogwalk"},
{(const void*)w11357, "nevadalittles.js:146 drillrig"},
{(const void*)f11409, "nevadacity.js:36 show4"},
{(const void*)w11518, "africaplants.js:32 fig"},
{(const void*)w11528, "africaplants.js:32 maize"},
{(const void*)w11584, "africalittles.js:42 termites"},
{(const void*)w11626, "africalittles.js:71 tyreman"},
{(const void*)w11640, "africalittles.js:83 function"},
{(const void*)w11658, "africaview.js:7 at6"},
{(const void*)f11674, "africaview.js:25 X"},
{(const void*)w11740, "africaview.js:83 green"},
{(const void*)w11857, "asiaview.js:9 function"},
{(const void*)w11878, "asiaview.js:33 function"},
{(const void*)w11902, "asiaview.js:60 mid3"},
{(const void*)w11904, "asiaview.js:61 palm"},
{(const void*)w11937, "asiaview.js:209 mirrorOf"},
{(const void*)w12040, "asiaview.js:431 shade"},
{(const void*)w12070, "asiaplaces.js:155 pearlfarm"},
{(const void*)w12074, "asiaplaces.js:161 function"},
{(const void*)w12084, "asiaplaces.js:172 posthall"},
{(const void*)w12228, "africaplaces.js:166 function"},
{(const void*)w12245, "africaplaces.js:184 function"},
{(const void*)w12386, "asiabazaar.js:35 bikes"},
{(const void*)w12641, "floridaview.js:279 function"},
{(const void*)w12718, "floridaplaces.js:158 function"},
{(const void*)f12765, "floridaplaces.js:209 D10"},
{(const void*)w12788, "floridaplaces.js:229 assembly"},
{(const void*)w12813, "floridaplaces.js:251 pace3"},
{(const void*)w12816, "floridaplaces.js:254 manatees"},
{(const void*)w12826, "floridaplaces.js:268 paddleboards"},
{(const void*)w13053, "moontown.js:14 win2"},
{(const void*)w13106, "moontown.js:82 orchard"},
{(const void*)w13190, "mooncity.js:127 span"},
{(const void*)w13259, "moonlockview.js:118 PX"},
{(const void*)w13318, "moonstation.js:64 function"},
{(const void*)f13324, "moonstation.js:71 mat5"}, {(const void*)w13324, "moonstation.js:71 mat5"},
{(const void*)w13367, "dreamview.js:111 function"},
{(const void*)w13409, "dreamview.js:192 function"},
{(const void*)w13460, "japankit.js:47 function"},
{(const void*)w13462, "japankit.js:50 plate4"},
{(const void*)w13583, "japansights.js:7 lot2"},
{(const void*)w13705, "japanlittles.js:32 blue"},
{(const void*)w13731, "japanlittles.js:65 function"},
{(const void*)w13784, "japanlittles.js:117 function"},
{(const void*)w13827, "japancars.js:37 shop"},
{(const void*)w13900, "track.js:19 walk"},
{(const void*)w13971, "coarse.js:8 rowOf2"},
{(const void*)w13988, "bridges.js:8 function"},
{(const void*)w14163, "sites.js:49 trolley"},
{(const void*)w14332, "stop.js:59 over18"},
{(const void*)w14336, "backs.js:7 florida"},
{(const void*)w14342, "backs.js:15 backsOf"},
{(const void*)w14454, "moon.js:91 function"},
{(const void*)w14509, "moon.js:133 function"},
{(const void*)w14811, "scene.js:37 constructor"},
{(const void*)w14820, "scene.js:45 left"},
{(const void*)f14836, "scene.js:67 g"},
{(const void*)f14905, "scene.js:182 at15"}, {(const void*)w14905, "scene.js:182 at15"},
{(const void*)f14956, "scene.js:219 o"},
{(const void*)w15005, "scene.js:269 back"},
{(const void*)w15021, "scene.js:277 o"},
{(const void*)f15114, "scene.js:401 foot8"},
{(const void*)f15123, "scene.js:416 wall5"},
{(const void*)f15135, "scene.js:431 pt"},
{(const void*)w15341, "traffic.js:249 face"},
{(const void*)w15387, "traffic.js:295 function"},
{(const void*)w15392, "traffic.js:310 nose"},
{(const void*)w15409, "traffic.js:349 LOG"},
{(const void*)w15475, "traffic.js:470 back"},
{(const void*)w15524, "traffic.js:546 bars3"},
{(const void*)w15550, "traffic.js:603 function"},
{(const void*)w15566, "traffic.js:622 function"},
{(const void*)w15571, "traffic.js:633 beacon2"},
{(const void*)w15592, "traffic.js:657 nose"},
{(const void*)w15623, "eight.js:4 pts2"},
{(const void*)w15630, "eight.js:13 function"},
{(const void*)w15650, "eight.js:202 dash"},
{(const void*)w15655, "eight.js:271 dash"},
{(const void*)w15747, "young.js:164 front"},
{(const void*)w15776, "young.js:475 function"},
{(const void*)w15813, "street.js:4 sym"},
{(const void*)w15816, "street.js:5 function"},
{(const void*)w15861, "street.js:367 draw"},
{(const void*)f15905, "icons.js:40 p"},
{(const void*)w15967, "tells.js:7 dark4"},
{(const void*)w16031, "cars2.js:86 rear"},
{(const void*)w16035, "cars2.js:138 draw"},
{(const void*)w16139, "hoods.js:71 draw"},
{(const void*)w16242, "maker.js:5 constructor"},
{(const void*)w16268, "mirror.js:5 function"},
{(const void*)w16308, "ride.js:1 warm"},
{(const void*)w16321, "herd.js:25 function"},
{(const void*)w16344, "moonview.js:46 under"},
{(const void*)w16445, "others.js:52 function"},
{(const void*)w16589, "view.js:156 function"},
{(const void*)w16619, "room.js:30 g"},
{(const void*)w16844, "scene.js:123 pose2"},
{(const void*)w16940, "scene.js:407 fetchCap"},
{(const void*)w16953, "scene.js:485 spraying"},
{(const void*)w17034, "crash.js:44 step"},
{(const void*)w17086, "ride.js:49 under"},
{(const void*)w17165, "order.js:5 function"},
{(const void*)w17221, "garage.js:46 function"},
{(const void*)w17232, "garage.js:64 function"},
{(const void*)w17286, "crowd.js:104 stalled"},
{(const void*)w17301, "crowd.js:164 tick"},
{(const void*)w17351, "crowd.js:269 chain"},
{(const void*)w17563, "surroundlife.js:200 function"},
{(const void*)w17686, "surround.js:123 function"},
{(const void*)w17728, "surround.js:163 function"},
{(const void*)w17761, "surround.js:194 spl"},
{(const void*)w17803, "surround.js:253 own9"},
{(const void*)w17985, "announcer.js:48 function"},
{(const void*)w17999, "announcer.js:64 function"},
{(const void*)w18010, "announcer.js:70 function"},
{(const void*)w18122, "stage.js:120 function"},
{(const void*)w18154, "venue.js:16 step"},
{(const void*)w18305, "roadaid.js:60 feel"},
{(const void*)w18386, "tour.js:166 wear"},
{(const void*)w18395, "tour.js:186 function"},
{(const void*)w18460, "jpg.js:24 function"},
{(const void*)w18463, "jpg.js:29 code"},
{(const void*)f18519, "hello.js:73 X"},
{(const void*)w18613, "story.js:74 tease"},
{(const void*)w18730, "story.js:279 act"},
{(const void*)w18786, "story.js:370 act"},
{(const void*)w18838, "story.js:465 function"},
{(const void*)w18914, "career.js:170 him"},
{(const void*)w18927, "career.js:202 has8"},
{(const void*)w19035, "career.js:416 useLands"},
{(const void*)w19208, "career.js:611 function"},
{(const void*)w19491, "careerrun.js:58 over"},
{(const void*)w19660, "shopollie.js:1 DIM"},
{(const void*)w19717, "shopollie.js:35 covered"},
{(const void*)w19859, "shophome.js:1 DIM"},
{(const void*)w19962, "shophome.js:31 function"},
{(const void*)w19977, "shophome.js:77 function"},
{(const void*)w19982, "shophome.js:85 inside11"},
{(const void*)w20034, "shophome.js:131 function"},
{(const void*)w20062, "shophome.js:140 at"},
{(const void*)w20097, "shopshed.js:52 function"},
{(const void*)w20116, "shopshed.js:59 function"},
{(const void*)w20155, "shopshed.js:102 function"},
{(const void*)w20222, "shopacts.js:127 stream5"},
{(const void*)w20277, "shoplife.js:26 at"},
{(const void*)w20350, "shoplife.js:49 function"},
{(const void*)w20356, "shoplife.js:52 function"},
{(const void*)w20456, "shop.js:22 function"},
{(const void*)w20532, "shop.js:96 function"},
{(const void*)w20682, "shopbig.js:65 start"},
{(const void*)w20703, "shopfilm.js:37 function"},
{(const void*)w20711, "shopfilm.js:44 engine"},
{(const void*)w20780, "firstplaces.js:113 function"},
{(const void*)w21047, "weekcard.js:26 walk4"},
{(const void*)w21051, "weekcard.js:28 rain"},
{(const void*)w21119, "weekcard.js:104 back"},
{(const void*)w21343, "storyart.js:74 FENCE2"},
{(const void*)w21353, "storyart.js:84 function"},
{(const void*)w21360, "storyart.js:90 function"},
{(const void*)w21455, "storyart.js:132 linenight"},
{(const void*)w21504, "storyart.js:163 boards10"},
{(const void*)w21547, "storyart.js:185 function"},
{(const void*)w21561, "storyart.js:189 photo"},
{(const void*)w21585, "storyart.js:196 function"},
{(const void*)w21764, "careerview.js:71 after"},
{(const void*)w21815, "careerview.js:141 function"},
{(const void*)w21846, "careerview.js:178 function"},
{(const void*)w21909, "careerview.js:250 season"},
{(const void*)w21979, "main.js:56 dress8"},
{(const void*)w21986, "main.js:84 tick"},
{(const void*)w22059, "main.js:261 setHand"},
{(const void*)w22209, "main.js:383 function"},
{(const void*)w22276, "main.js:434 function"},
{(const void*)w22399, "main.js:512 function"},
{(const void*)w22413, "main.js:631 function"},
{(const void*)endOf45, nullptr}};
extern const size_t PLACED45 = sizeof PLACES45 / sizeof(Place);
