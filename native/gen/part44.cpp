#include "game.hpp"
// h4 8975
Value f14(Value e_7732, Value seed2_7710, Value id_7711, Box* k_7726) { Globals& G = *now_; 
return ({ const Value t172[] = {seed2_7710, add(Value(960.0), e_7732), id_7711, k_7726->v}; call(G.hash_260, undefined, t172, uint32_t(4)); });
}
// onThings 10944
Value f107(Value c2_8437, Value f3_8438) { 
Value O2_8439 = ({ const Value t1132 = global(NM(51), SITE(799)); ({ const Value t1133[] = {c2_8437}; invoke(t1132, NM(238), SITE(800), t1133, uint32_t(1)); }); }); Value was_8440 = Value(object()); Value soft9_8441 = construct(global(NM(239), SITE(801)), nullptr, uint32_t(0));

Value glows_8444 = Value(function(w111, "glows", 1, {soft9_8441}, 2));
(void)f108(TX(124), Value(function(w112, "", 0, {O2_8439, soft9_8441}, 0)), c2_8437, was_8440);
(void)f109(TX(125), glows_8444, c2_8437, O2_8439, was_8440);
(void)f109(TX(126), glows_8444, c2_8437, O2_8439, was_8440);
(void)f109(TX(127), Value(function(w114, "", 2, {}, 2)), c2_8437, O2_8439, was_8440);
{ Finally fin_1134([&] {
for (Walk t1135(listed({TX(124), TX(125), TX(126), TX(127)})); t1135.next();) { Value k_8461 = t1135.now();
if (isIn(k_8461, was_8440)) {
(void)({ const Value t1136 = element(was_8440, k_8461); put(c2_8437, k_8461, t1136); t1136; });
} else {
(void)eraseAt(c2_8437, k_8461);
}
}
});
{
(void)call(f3_8438, undefined, nullptr, uint32_t(0));
}
}
return undefined;
}
// note2 11022
Value f121(Value l_8504, Value c2_8505, Value X_8463, Value Y_8464, Value out10_8466, Box* n3_8472) { Globals& G = *now_; 
if (truthy(({ const Value t1227 = ({ const Value t1226 = ({ const Value t1225 = G.quiet2_470; truthy(t1225) ? t1225 : Value(!truthy(l_8504)); }); truthy(t1226) ? t1226 : get(l_8504, NM(254), SITE(854)); }); truthy(t1227) ? t1227 : Value(less(lengthOf(l_8504, SITE(855)), Value(3.0), 0)); }))) {
return undefined;
}
const Value t1229 = listOf(({ const Value t1228[] = {get(c2_8505, NM(27), SITE(856))}; call(G.colourOf_468, undefined, t1228, uint32_t(1)); })); Value q2_8506 = element(t1229, 0.0); Value a2_8507 = element(t1229, 1.0); double al_8508 = (num(a2_8507) * num(get(c2_8505, NM(30), SITE(857))));
if (((al_8508 < 0.6) || !equal(get(c2_8505, NM(243), SITE(858)), TX(128)))) {
return undefined;
}
Value x02_8509 = Value(1000000000.0); Value x12_8510 = Value((-1000000000.0)); Value y02_8511 = Value(1000000000.0); Value y12_8512 = Value((-1000000000.0));
{ double i_8514 = 0.0;
for (; ({ double t1231 = i_8514; less(Value(t1231), lengthOf(l_8504, SITE(859)), 0); }); (i_8514 = (i_8514 + 1.0))) {
{
Value X__8515 = ({ const Value t1232[] = {element(element(l_8504, i_8514), 0.0)}; call(X_8463, undefined, t1232, uint32_t(1)); }); Value Y__8516 = ({ const Value t1233[] = {element(element(l_8504, i_8514), 1.0)}; call(Y_8464, undefined, t1233, uint32_t(1)); });
if (less(X__8515, x02_8509, 0)) {
(void)(x02_8509 = X__8515);
}
if (less(X__8515, x12_8510, 1)) {
(void)(x12_8510 = X__8515);
}
if (less(Y__8516, y02_8511, 0)) {
(void)(y02_8511 = Y__8516);
}
if (less(Y__8516, y12_8512, 1)) {
(void)(y12_8512 = Y__8516);
}
}
} }
if ((({ double t1236 = ({ Value t1234 = x12_8510; (num(t1234) - num(x02_8509)); }); (t1236 * ({ Value t1235 = y12_8512; (num(t1235) - num(y02_8511)); })); }) < 0.06)) {
return undefined;
}
Value p_8513 = Value(array());
for (Walk t1237(l_8504); t1237.next();) { const Value t1238 = listOf(t1237.now()); Value x_8517 = element(t1238, 0.0); Value y_8518 = element(t1238, 1.0);
{
Value X__8519 = ({ const Value t1239[] = {x_8517}; call(X_8463, undefined, t1239, uint32_t(1)); }); Value Y__8520 = ({ const Value t1240[] = {y_8518}; call(Y_8464, undefined, t1240, uint32_t(1)); }); Value o_8521 = element(p_8513, (num(lengthOf(p_8513, SITE(860))) - 1.0));
if ((!truthy(o_8521) || (({ double t1241 = std::fabs((num(element(o_8521, 0.0)) - num(X__8519))); (t1241 + std::fabs((num(element(o_8521, 1.0)) - num(Y__8520)))); }) > 0.02))) {
(void)({ const Value t1242 = p_8513; ({ const Value t1243[] = {listed({X__8519, Y__8520})}; invoke(t1242, NM(2), SITE(861), t1243, uint32_t(1)); }); });
}
}
}
if (less(lengthOf(p_8513, SITE(862)), Value(3.0), 0)) {
return undefined;
}
(void)({ const Value t1244 = out10_8466; ({ const Value t1245[] = {made(SHAPE(20), {p_8513, q2_8506, Value(al_8508), Value(({ const double t1246 = num(n3_8472->v); n3_8472->v = Value((t1246 + 1.0)); t1246; })), get(l_8504, NM(15), SITE(863)), x02_8509, x12_8510, y02_8511, y12_8512})}; invoke(t1244, NM(2), SITE(864), t1245, uint32_t(1)); }); });
return undefined;
}
// lamp 11321
Value w163(const Call& c) { Globals& G = *now_; (void)c;   const Value L3_8608 = c.fn->held_()[0]; const Value css12_8606 = c.fn->held_()[1]; const Value c2_8605 = c.fn->held_()[2]; const Value X_8616 = c.fn->held_()[3]; const Value Y_8617 = c.fn->held_()[4]; const Value x_8612 = c.fn->held_()[5]; Box* ox_8622 = reinterpret_cast<Box*>(c.fn->held_()[6].b); const double m3_8610 = num(c.fn->held_()[7]); const Value dir_8611 = c.fn->held_()[8]; const double y_8613 = num(c.fn->held_()[9]);  Value a2_8745 = c[0]; Value b_8746 = c[1]; Value t1538 = c[2]; if (t1538.undef()) t1538 = Value(1.5); Value r_8747 = t1538; Value t1539 = c[3]; if (t1539.undef()) t1539 = G.WARM4_479; Value q2_8748 = t1539; Value t1540 = c[4]; if (t1540.undef()) t1540 = Value(0.9); Value al_8749 = t1540; Value t1541 = c[5]; if (t1541.undef()) t1541 = Value(0.4); Value p_8750 = t1541; 
double v_8751 = (num(({ const Value t1542 = L3_8608; ({ const Value t1543[] = {p_8750, Value(1.0), Value((-3.0)), Value(0.8)}; invoke(t1542, NM(81), SITE(1026), t1543, uint32_t(4)); }); })) * num(al_8749));
if ((v_8751 < 0.02)) {
return undefined;
}
(void)({ const Value t1545 = ({ const Value t1544[] = {q2_8748, Value(v_8751)}; call(css12_8606, undefined, t1544, uint32_t(2)); }); set(c2_8605, NM(27), t1545, SITE(1027)); t1545; });
(void)({ const Value t1546 = c2_8605; ({ const Value t1547[] = {Value(({ Value t1548 = f141(a2_8745, x_8612, ox_8622, m3_8610, dir_8611); (num(t1548) - (num(r_8747) / 2.0)); })), Value(({ double t1549 = f142(b_8746, y_8613, m3_8610); (t1549 - (num(r_8747) / 2.0)); })), r_8747, r_8747}; invoke(t1546, NM(46), SITE(1028), t1547, uint32_t(4)); }); });
return undefined;
}
// off3 12246
double f196(double i_9139, Value T5_9135, Value PX_9096, Value box10_9098, double pad3_9115, Value right_9099) { 
const Value t2408 = listOf(element(T5_9135, i_9139)); Value X_9140 = element(t2408, 0.0); Value n3_9141 = element(t2408, 1.0); Value q2_9142 = element(t2408, 2.0); Value a2_9143 = ({ const Value t2409[] = {X_9140, n3_9141}; call(PX_9096, undefined, t2409, uint32_t(2)); }); Value e_9144 = ({ const Value t2410[] = {X_9140, q2_9142}; call(PX_9096, undefined, t2410, uint32_t(2)); });
return ((Jmax(num(a2_9143), num(e_9144)) < (num(get(box10_9098, NM(7), SITE(1636))) - pad3_9115)) ? (-1.0) : (less(Value(Jmin(num(a2_9143), num(e_9144))), add(right_9099, Value(pad3_9115)), 1) ? 1.0 : 0.0));
}
// function 12267
Value w198(const Call& c) { (void)c;   const Value c2_9092 = c.fn->held_()[0];  Value p_9151 = c[0]; Value i_9152 = c[1]; 
return ({ const Value t2419 = c2_9092; const Value t2420 = element(t2419, (truthy(i_9152) ? TX(134) : TX(135))); ({ const Value t2421[] = {element(p_9151, 2.0), element(p_9151, 3.0)}; call(t2420, t2419, t2421, uint32_t(2)); }); });
}
// y 12913
double f222(double a2_9357, Value T5_9336, Value X_9342, Value d_9352, Value m3_9341) { 
return ({ Value t2805 = element(({ const Value t2803 = T5_9336; ({ const Value t2804[] = {add(X_9342, Value(a2_9357))}; invoke(t2803, NM(54), SITE(1848), t2804, uint32_t(1)); }); }), 1.0); (num(t2805) - ((num(d_9352) * 0.3) * num(m3_9341))); });
}
// function 20397
Value w397(const Call& c) { (void)c;     Value __10568 = c[0]; Value i_10569 = c[1]; 
return i_10569;
}
// function 23358
Value w555(const Call& c) { (void)c;     Value a2_11577 = c[0]; Value b_11578 = c[1]; 
return add(a2_11577, b_11578);
}
// trace 25803
Value f564(Value p_11643, Value str_11644, Value ax2_11645, Value voids_11646) { Globals& G = *now_; 
for (Walk t7024(({ const Value t7025 = str_11644; ({ const Value t7026[] = {TX(340)}; invoke(t7025, NM(20), SITE(4434), t7026, uint32_t(1)); }); })); t7024.next();) { Value part2_11647 = t7024.now();
{
Value w_11648 = ({ const Value t7028 = ({ const Value t7027 = part2_11647; invoke(t7027, NM(615), SITE(4435), nullptr, uint32_t(0)); }); ({ const Value t7029[] = {regex(TX(341), "")}; invoke(t7028, NM(20), SITE(4436), t7029, uint32_t(1)); }); });
if (!truthy(element(w_11648, 0.0))) {
continue;
}
if (equal(element(w_11648, 0.0), TX(342))) {
{
{ double i_11655 = 1.0;
for (; ({ double t7031 = i_11655; less(Value(t7031), lengthOf(w_11648, SITE(4437)), 0); }); (i_11655 = (i_11655 + 1.0))) {
{
if (equal(element(w_11648, i_11655), TX(342))) {
continue;
}
const Value t7033 = listOf(({ const Value t7032[] = {element(w_11648, i_11655)}; call(G.num3_970, undefined, t7032, uint32_t(1)); })); Value x_11656 = element(t7033, 0.0); Value y_11657 = element(t7033, 1.0); Value r_11658 = element(t7033, 2.0);
(void)({ const Value t7034 = p_11643; ({ const Value t7035[] = {add(x_11656, r_11658), y_11657}; invoke(t7034, NM(193), SITE(4438), t7035, uint32_t(2)); }); });
(void)({ const Value t7036 = p_11643; ({ const Value t7037[] = {x_11656, y_11657, r_11658, Value(0.0), Value(G.TAU12_961)}; invoke(t7036, NM(202), SITE(4439), t7037, uint32_t(5)); }); });
}
} }
continue;
}
}
if (equal(element(w_11648, 0.0), TX(343))) {
{
{ double i_11659 = 1.0;
for (; ({ double t7039 = i_11659; less(Value(t7039), lengthOf(w_11648, SITE(4440)), 0); }); (i_11659 = (i_11659 + 1.0))) {
{
const Value t7041 = listOf(({ const Value t7040[] = {element(w_11648, i_11659)}; call(G.num3_970, undefined, t7040, uint32_t(1)); })); Value x_11660 = element(t7041, 0.0); Value y_11661 = element(t7041, 1.0); Value W9_11662 = element(t7041, 2.0); Value H6_11663 = element(t7041, 3.0); Value t7042 = element(t7041, 4.0); if (t7042.undef()) t7042 = Value(0.0); Value R5_11664 = t7042; Value t7043 = element(t7041, 5.0); if (t7043.undef()) t7043 = Value(0.0); Value deg_11665 = t7043; double a2_11666 = ((num(deg_11665) * G.TAU12_961) / 360.0); double c2_11667 = std::cos(a2_11666); double d_11668 = std::sin(a2_11666); double q2_11669 = ({ double t7044 = (num(W9_11662) / 2.0); Jmin(Jmin(num(R5_11664), t7044), (num(H6_11663) / 2.0)); });
for (Walk t7045(listed({listed({Value(0.0), Value(1.0), Value((-1.0))}), listed({Value(1.0), Value(1.0), Value(1.0)}), listed({Value(2.0), Value((-1.0)), Value(1.0)}), listed({Value(3.0), Value((-1.0)), Value((-1.0))})})); t7045.next();) { const Value t7046 = listOf(t7045.now()); Value k_11673 = element(t7046, 0.0); Value sx_11674 = element(t7046, 1.0); Value sy_11675 = element(t7046, 2.0);
{
double u_11676 = (num(sx_11674) * ((num(W9_11662) / 2.0) - q2_11669)); double v_11677 = (num(sy_11675) * ((num(H6_11663) / 2.0) - q2_11669)); const Value t7047 = listOf(f565(u_11676, v_11677, x_11660, c2_11667, d_11668, y_11661)); Value X_11678 = element(t7047, 0.0); Value Y_11679 = element(t7047, 1.0); double b_11680 = (a2_11666 + (({ double t7048 = (num(k_11673) - 1.0); (t7048 * G.TAU12_961); }) / 4.0));
if (!truthy(k_11673)) {
(void)({ const Value t7049 = p_11643; ({ const Value t7050[] = {add(X_11678, Value((q2_11669 * std::cos(b_11680)))), add(Y_11679, Value((q2_11669 * std::sin(b_11680))))}; invoke(t7049, NM(193), SITE(4441), t7050, uint32_t(2)); }); });
}
if (truthy(q2_11669)) {
(void)({ const Value t7051 = p_11643; ({ const Value t7052[] = {X_11678, Y_11679, Value(q2_11669), Value(b_11680), Value((b_11680 + (G.TAU12_961 / 4.0)))}; invoke(t7051, NM(202), SITE(4442), t7052, uint32_t(5)); }); });
} else {
(void)({ const Value t7053 = p_11643; ({ const Value t7054[] = {X_11678, Y_11679}; invoke(t7053, NM(192), SITE(4443), t7054, uint32_t(2)); }); });
}
}
}
(void)({ const Value t7055 = p_11643; invoke(t7055, NM(191), SITE(4444), nullptr, uint32_t(0)); });
}
} }
continue;
}
}
Value run9_11649 = Value(array()); Box* open11_11650 = box(Value(false));
bool close3_11651 = equal(element(w_11648, (num(lengthOf(w_11648, SITE(4445))) - 1.0)), TX(344));
if (close3_11651) {
(void)({ const Value t7056 = w_11648; invoke(t7056, NM(229), SITE(4446), nullptr, uint32_t(0)); });
}
Value items_11652 = ({ const Value t7057 = w_11648; ({ const Value t7058[] = {Value(function(w566, "", 1, {ax2_11645}, 2))}; invoke(t7057, NM(16), SITE(4447), t7058, uint32_t(1)); }); });
(void)({ const Value t7059 = items_11652; ({ const Value t7060[] = {Value(function(w567, "", 2, {items_11652}, 2))}; invoke(t7059, NM(21), SITE(4448), t7060, uint32_t(1)); }); });
Value go4_11653 = Value(function(w568, "go4", 2, {Value(reinterpret_cast<uint64_t>(open11_11650), 0), p_11643}, 2));

if (!truthy(({ const Value t7061 = items_11652; ({ const Value t7062[] = {Value(function(w573, "", 1, {}, 2))}; invoke(t7061, NM(56), SITE(4449), t7062, uint32_t(1)); }); }))) {
{
(void)f569(items_11652, Value(close3_11651), go4_11653, p_11643);
if (close3_11651) {
(void)({ const Value t7063 = p_11643; invoke(t7063, NM(191), SITE(4450), nullptr, uint32_t(0)); });
}
continue;
}
}
for (Walk t7064(items_11652); t7064.next();) { Value t_11734 = t7064.now();
if (truthy(get(t_11734, NM(575), SITE(4451)))) {
{
double s2_11735 = std::sqrt(({ double t7067 = ({ Value t7065 = get(t_11734, NM(129), SITE(4452)); (num(t7065) * num(get(t_11734, NM(129), SITE(4453)))); }); (t7067 - Jpow(({ Value t7066 = get(t_11734, NM(134), SITE(4454)); (num(t7066) - num(get(t_11734, NM(616), SITE(4455)))); }), 2.0)); })); double e_11736 = std::sqrt(({ double t7070 = ({ Value t7068 = get(t_11734, NM(129), SITE(4456)); (num(t7068) * num(get(t_11734, NM(129), SITE(4457)))); }); (t7070 - Jpow(({ Value t7069 = get(t_11734, NM(135), SITE(4458)); (num(t7069) - num(get(t_11734, NM(616), SITE(4459)))); }), 2.0)); })); double a0_11737 = std::atan2(({ Value t7071 = get(t_11734, NM(134), SITE(4460)); (num(t7071) - num(get(t_11734, NM(616), SITE(4461)))); }), s2_11735); double a1_11738 = ({ double t7074 = std::atan2(({ Value t7072 = get(t_11734, NM(135), SITE(4462)); (num(t7072) - num(get(t_11734, NM(616), SITE(4463)))); }), (-e_11736)); (t7074 + (({ Value t7073 = get(t_11734, NM(135), SITE(4464)); less(t7073, get(t_11734, NM(616), SITE(4465)), 0); }) ? G.TAU12_961 : 0.0)); });
(void)({ const Value t7075 = run9_11649; ({ const Value t7076[] = {made(SHAPE(90), {add(get(t_11734, NM(617), SITE(4466)), Value(s2_11735)), get(t_11734, NM(134), SITE(4467)), Value(1.0)})}; invoke(t7075, NM(2), SITE(4468), t7076, uint32_t(1)); }); });
(void)f569(run9_11649, undefined, go4_11653, p_11643);
(void)({ const Value t7077 = p_11643; ({ const Value t7078[] = {get(t_11734, NM(617), SITE(4469)), get(t_11734, NM(616), SITE(4470)), get(t_11734, NM(129), SITE(4471)), Value(a0_11737), Value(a1_11738), Value(false)}; invoke(t7077, NM(202), SITE(4472), t7078, uint32_t(6)); }); });
(void)(run9_11649 = listed({made(SHAPE(90), {Value((num(get(t_11734, NM(617), SITE(4473))) - e_11736)), get(t_11734, NM(135), SITE(4474)), Value(1.0)})}));
if (truthy(voids_11646)) {
{
Value j_11739 = ({ const Value t7079 = items_11652; ({ const Value t7080[] = {t_11734}; invoke(t7079, NM(388), SITE(4475), t7080, uint32_t(1)); }); }); Value f3_11740 = ({ const Value t7082 = element(items_11652, (num(j_11739) - 1.0)); truthy(t7082) ? t7082 : ({ const bool t7081 = close3_11651; !t7081 ? Value(t7081) : element(items_11652, (num(lengthOf(items_11652, SITE(4476))) - 1.0)); }); }); Value g_11741 = ({ const Value t7084 = element(items_11652, add(j_11739, Value(1.0))); truthy(t7084) ? t7084 : ({ const bool t7083 = close3_11651; !t7083 ? Value(t7083) : element(items_11652, 0.0); }); });
if (truthy(f574(f3_11740, add(get(t_11734, NM(617), SITE(4477)), Value(s2_11735))))) {
{
(void)({ const Value t7085 = voids_11646; ({ const Value t7086[] = {get(f3_11740, NM(7), SITE(4478)), get(f3_11740, NM(8), SITE(4479))}; invoke(t7085, NM(193), SITE(4480), t7086, uint32_t(2)); }); });
(void)({ const Value t7087 = voids_11646; ({ const Value t7088[] = {add(get(t_11734, NM(617), SITE(4481)), Value(s2_11735)), get(t_11734, NM(134), SITE(4482))}; invoke(t7087, NM(192), SITE(4483), t7088, uint32_t(2)); }); });
}
} else {
(void)({ const Value t7089 = voids_11646; ({ const Value t7090[] = {add(get(t_11734, NM(617), SITE(4484)), Value(s2_11735)), get(t_11734, NM(134), SITE(4485))}; invoke(t7089, NM(193), SITE(4486), t7090, uint32_t(2)); }); });
}
(void)({ const Value t7091 = voids_11646; ({ const Value t7092[] = {get(t_11734, NM(617), SITE(4487)), get(t_11734, NM(616), SITE(4488)), get(t_11734, NM(129), SITE(4489)), Value(a0_11737), Value(a1_11738), Value(false)}; invoke(t7091, NM(202), SITE(4490), t7092, uint32_t(6)); }); });
if (truthy(f574(g_11741, Value((num(get(t_11734, NM(617), SITE(4491))) - e_11736))))) {
(void)({ const Value t7093 = voids_11646; ({ const Value t7094[] = {get(g_11741, NM(7), SITE(4492)), get(g_11741, NM(8), SITE(4493))}; invoke(t7093, NM(192), SITE(4494), t7094, uint32_t(2)); }); });
}
(void)({ const Value t7095 = voids_11646; invoke(t7095, NM(191), SITE(4495), nullptr, uint32_t(0)); });
}
}
}
} else {
(void)({ const Value t7096 = run9_11649; ({ const Value t7097[] = {t_11734}; invoke(t7096, NM(2), SITE(4496), t7097, uint32_t(1)); }); });
}
}
(void)f569(run9_11649, undefined, go4_11653, p_11643);
if (close3_11651) {
(void)({ const Value t7098 = p_11643; invoke(t7098, NM(191), SITE(4497), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// body3 26828
Value f656(Value o_12049, Value ctx_12044, Value lean5_12101, Value a2_12050, Value d_12051) { 
if (truthy(get(o_12049, NM(704), SITE(5585)))) {
(void)({ const Value t8504 = ctx_12044; ({ const Value t8505[] = {Value(0.0), Value(((-num(get(o_12049, NM(704), SITE(5586)))) * 100.0))}; invoke(t8504, NM(207), SITE(5587), t8505, uint32_t(2)); }); });
}
if (truthy(lean5_12101)) {
{
double c2_12240 = (truthy(get(a2_12050, NM(598), SITE(5589))) ? 0.0 : (num(get(d_12051, NM(705), SITE(5588))) / 2.0)); double h4_12241 = (num(get(element(get(a2_12050, NM(592), SITE(5590)), 0.0), NM(165), SITE(5591))) * 100.0);
(void)({ const Value t8506 = ctx_12044; ({ const Value t8507[] = {Value(c2_12240), Value(h4_12241)}; invoke(t8506, NM(207), SITE(5592), t8507, uint32_t(2)); }); });
(void)({ const Value t8508 = ctx_12044; ({ const Value t8509[] = {lean5_12101}; invoke(t8508, NM(654), SITE(5593), t8509, uint32_t(1)); }); });
(void)({ const Value t8510 = ctx_12044; ({ const Value t8511[] = {Value((-c2_12240)), Value((-h4_12241))}; invoke(t8510, NM(207), SITE(5594), t8511, uint32_t(2)); }); });
}
}
return undefined;
}
// dots3 27261
Value f676(double n3_12361, double R5_12362, double h4_12363, Value c2_12364, double off3_12365, Value ctx_12044, Value tone3_12062, Value base10_12072, Value blur3_12352) { Globals& G = *now_; if (missing(off3_12365)) off3_12365 = 0.0; 
(void)({ const Value t9040 = ctx_12044; invoke(t9040, NM(186), SITE(5947), nullptr, uint32_t(0)); });
{ double k2_12366 = 0.0;
for (; (k2_12366 < n3_12361); (k2_12366 = (k2_12366 + 1.0))) {
{
double t_12367 = (({ double t9042 = (k2_12366 + off3_12365); (t9042 * G.TAU12_961); }) / n3_12361);
(void)({ const Value t9043 = ctx_12044; ({ const Value t9044[] = {Value(((R5_12362 * std::cos(t_12367)) + h4_12363)), Value((R5_12362 * std::sin(t_12367)))}; invoke(t9043, NM(193), SITE(5948), t9044, uint32_t(2)); }); });
(void)({ const Value t9045 = ctx_12044; ({ const Value t9046[] = {Value((R5_12362 * std::cos(t_12367))), Value((R5_12362 * std::sin(t_12367))), Value(h4_12363), Value(0.0), Value(G.TAU12_961)}; invoke(t9045, NM(202), SITE(5949), t9046, uint32_t(5)); }); });
}
} }
(void)({ const Value t9048 = ({ const Value t9047[] = {c2_12364}; call(tone3_12062, undefined, t9047, uint32_t(1)); }); set(ctx_12044, NM(27), t9048, SITE(5950)); t9048; });
(void)({ const double t9049 = (num(base10_12072) * (1.0 - (num(blur3_12352) * 0.8))); set(ctx_12044, NM(30), Value(t9049), SITE(5951)); t9049; });
(void)({ const Value t9050 = ctx_12044; invoke(t9050, NM(188), SITE(5952), nullptr, uint32_t(0)); });
(void)({ const Value t9051 = base10_12072; set(ctx_12044, NM(30), t9051, SITE(5953)); t9051; });
return undefined;
}
// function 28187
Value w710(const Call& c) { (void)c;   const Value o_12641 = c.fn->held_()[0];  Value e_12643 = c[0]; 
return add(element(e_12643, 0.0), o_12641);
}
// inside4 30295
Value f746(Value p_12953, Value q2_12954) { 
double a2_12955 = ({ double t10605 = ({ Value t10603 = get(p_12953, NM(78), SITE(7190)); (num(t10603) - num(get(p_12953, NM(209), SITE(7191)))); }); Jmax(t10605, ({ Value t10604 = get(q2_12954, NM(78), SITE(7192)); (num(t10604) - num(get(q2_12954, NM(209), SITE(7193)))); })); }); double b_12956 = ({ Value t10608 = ({ Value t10606 = get(p_12953, NM(78), SITE(7194)); add(t10606, get(p_12953, NM(209), SITE(7195))); }); Jmin(num(t10608), num(({ Value t10607 = get(q2_12954, NM(78), SITE(7196)); add(t10607, get(q2_12954, NM(209), SITE(7197))); }))); });
if ((b_12956 <= a2_12955)) {
return null;
}
double ya_12958 = f747(a2_12955, q2_12954, p_12953); double yb_12959 = f747(b_12956, q2_12954, p_12953); double side7_12960 = (((ya_12958 + yb_12959) >= 0.0) ? 1.0 : (-1.0));
return made(SHAPE(116), {Value((num(({ Value t10609 = get(p_12953, NM(4), SITE(7198)); add(t10609, get(q2_12954, NM(4), SITE(7199))); })) - Jmin((ya_12958 * side7_12960), (yb_12959 * side7_12960)))), Value(side7_12960), Value((b_12956 - a2_12955)), Value(({ Value t10610 = get(q2_12954, NM(78), SITE(7200)); less(t10610, get(p_12953, NM(78), SITE(7201)), 1); }))});
}
// function 33578
Value w790(const Call& c) { (void)c;   const Value kit5_13228 = c.fn->held_()[0]; const Value o_13198 = c.fn->held_()[1]; const Value R5_13233 = c.fn->held_()[2]; const Value L3_13234 = c.fn->held_()[3];   
return f795(kit5_13228, get(o_13198, NM(58), SITE(7808)), R5_13233, false, L3_13234);
}
// flute 34144
Value w868(const Call& c) { (void)c;   const Value S37_13367 = c.fn->held_()[0]; const Value tint4_13362 = c.fn->held_()[1]; const Value line9_13363 = c.fn->held_()[2]; const Value c2_13359 = c.fn->held_()[3]; const Value w_13360 = c.fn->held_()[4];   
return ({ Value t12087 = listed({listed({add(element(S37_13367, 0.0), Value(0.13)), add(element(S37_13367, 1.0), Value(0.17))}), listed({add(element(S37_13367, 0.0), Value(0.55)), add(element(S37_13367, 1.0), Value(0.02))})}); f797(t12087, 0.025, ({ const Value t12086[] = {TX(765)}; call(tint4_13362, undefined, t12086, uint32_t(1)); }), line9_13363, c2_13359, w_13360); });
}
// st5 34664
Value f903(Value l_13614, double w_13615, double w2_13616, bool near13_13467, double m3_13460, Box* c2_13451, bool close3_13468, Value q2_13457, Value rings4_13610) { Globals& G = *now_; if (missing(w2_13616)) w2_13616 = (w_13615 * 0.35); 
double n3_13617 = (near13_13467 ? 7.0 : 4.0); Value pts3_13619 = Value(array()); Value ws_13620 = Value(array());
{ double i_13623 = 0.0;
for (; (i_13623 <= n3_13617); (i_13623 = (i_13623 + 1.0))) {
{
(void)({ const Value t12791 = pts3_13619; ({ const Value t12792[] = {f904((i_13623 / n3_13617), l_13614)}; invoke(t12791, NM(2), SITE(8439), t12792, uint32_t(1)); }); });
(void)({ const Value t12793 = ws_13620; ({ const Value t12794[] = {Value((num(({ const Value t12795[] = {({ const Value t12796[] = {Value(w_13615), Value(w2_13616), Value((i_13623 / n3_13617))}; call(G.mix3_257, undefined, t12796, uint32_t(3)); }), Value((0.9 / m3_13460))}; call(G.max3_1236, undefined, t12795, uint32_t(2)); })) / 2.0))}; invoke(t12793, NM(2), SITE(8440), t12794, uint32_t(1)); }); });
}
} }
(void)f893(c2_13451->v, pts3_13619, ws_13620);
if ((((close3_13468 && !truthy(get(q2_13457, NM(916), SITE(8441)))) && !equal(get(q2_13457, NM(942), SITE(8442)), TX(829))) && !equal(get(q2_13457, NM(942), SITE(8443)), TX(798)))) {
{ double i_13624 = 1.0;
for (; (i_13624 < 8.0); (i_13624 = (i_13624 + 1.0))) {
{
double t_13625 = (i_13624 / 9.0); Value p_13626 = f904(t_13625, l_13614); double r_13627 = (num(({ const Value t12798[] = {Value(w_13615), Value(w2_13616), Value(t_13625)}; call(G.mix3_257, undefined, t12798, uint32_t(3)); })) * 0.42);
(void)({ const Value t12799 = rings4_13610; ({ const Value t12800[] = {listed({Value((num(element(p_13626, 0.0)) - r_13627)), Value((num(element(p_13626, 1.0)) - (r_13627 * 0.4))), add(element(p_13626, 0.0), Value(r_13627)), add(element(p_13626, 1.0), Value((r_13627 * 0.4)))})}; invoke(t12799, NM(2), SITE(8444), t12800, uint32_t(1)); }); });
}
} }
}
return undefined;
}
// ring 36199
Value w949(const Call& c) { (void)c;   const bool fine_14003 = truthy(c.fn->held_()[0]); const Value al_14000 = c.fn->held_()[1]; const double edge5_14004 = num(c.fn->held_()[2]); Box* c2_13990 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value o_13994 = c.fn->held_()[4]; const double lw_14001 = num(c.fn->held_()[5]);   
if (!fine_14003) {
return undefined;
}
(void)({ Value t14552 = c2_13990->v; ({ const double t14551 = (num(al_14000) * edge5_14004); set(t14552, NM(30), Value(t14551), SITE(9552)); t14551; }); });
(void)({ Value t14555 = c2_13990->v; ({ const Value t14554 = ({ const Value t14553 = get(o_13994, NM(49), SITE(9553)); truthy(t14553) ? t14553 : TX(909); }); set(t14555, NM(185), t14554, SITE(9554)); t14554; }); });
(void)({ const double t14556 = (lw_14001 * 2.0); set(c2_13990->v, NM(189), Value(t14556), SITE(9555)); t14556; });
(void)({ const Value t14557 = c2_13990->v; invoke(t14557, NM(190), SITE(9556), nullptr, uint32_t(0)); });
(void)({ const Value t14558 = al_14000; set(c2_13990->v, NM(30), t14558, SITE(9557)); t14558; });
return undefined;
}
// side7 37846
Value f1003(double s3_14516, Value R5_14496, Value D10_14500) { Globals& G = *now_; 
Value e_14517 = Value(0.0);
for (Walk t16107(get(R5_14496, NM(304), SITE(10527))); t16107.next();) { const Value t16108 = listOf(t16107.now()); Value x2_14518 = element(t16108, 0.0); Value w_14519 = element(t16108, 2.0);
if (((s3_14516 < 0.0) ? less(x2_14518, D10_14500, 0) : less(add(x2_14518, w_14519), D10_14500, 1))) {
(void)(e_14517 = ({ const Value t16109[] = {e_14517, Value(((s3_14516 < 0.0) ? (num(D10_14500) - num(x2_14518)) : (num(add(x2_14518, w_14519)) - num(D10_14500))))}; call(G.max6_1408, undefined, t16109, uint32_t(2)); }));
}
}
return e_14517;
}
// function 38277
Value w1032(const Call& c) { Globals& G = *now_; (void)c;   const Value box10_14541 = c.fn->held_()[0]; const Value p_14546 = c.fn->held_()[1]; const Value wood4_14561 = c.fn->held_()[2]; const Value T5_14536 = c.fn->held_()[3]; const Value css12_14543 = c.fn->held_()[4]; const Value n3_14548 = c.fn->held_()[5]; const Value G17_14555 = c.fn->held_()[6]; const Value seed2_14538 = c.fn->held_()[7]; const Value land2_14547 = c.fn->held_()[8]; const Value K_14534 = c.fn->held_()[9]; const Value I2_14558 = c.fn->held_()[10];   
Value V5_14676 = ({ const Value t16617[] = {get(G.IN_1416, NM(1016), SITE(10806))}; call(box10_14541, undefined, t16617, uint32_t(1)); }); Value x_14677 = get(p_14546, NM(571), SITE(10807));
(void)({ const Value t16618 = V5_14676; ({ const Value t16619[] = {Value((num(x_14677) - 0.55)), Value(0.0), Value(1.1), Value(0.98), f1013(wood4_14561, undefined, css12_14543, I2_14558, T5_14536, n3_14548)}; invoke(t16618, NM(250), SITE(10808), t16619, uint32_t(5)); }); });
(void)({ const Value t16620 = V5_14676; ({ const Value t16621[] = {Value((num(x_14677) - 0.55)), Value(0.3), Value(1.1), Value(0.3), f1013(get(T5_14536, NM(1014), SITE(10809)), undefined, css12_14543, I2_14558, T5_14536, n3_14548), Value(false)}; invoke(t16620, NM(250), SITE(10810), t16621, uint32_t(6)); }); });
(void)({ const Value t16622 = V5_14676; ({ const Value t16623[] = {Value((num(x_14677) - 0.62)), Value(0.98), Value(1.24), Value(0.07), f1013(listed({Value(214.0), Value(206.0), Value(188.0)}), undefined, css12_14543, I2_14558, T5_14536, n3_14548)}; invoke(t16622, NM(250), SITE(10811), t16623, uint32_t(5)); }); });
Value t_14678 = add(x_14677, Value((num(get(p_14546, NM(78), SITE(10812))) * 0.22)));
(void)({ const Value t16624 = V5_14676; ({ const Value t16625[] = {Value((num(t_14678) - 0.16)), Value(1.05), Value(0.32), Value(0.2), f1013(listed({Value(58.0), Value(62.0), Value(68.0)}), undefined, css12_14543, I2_14558, T5_14536, n3_14548)}; invoke(t16624, NM(250), SITE(10813), t16625, uint32_t(5)); }); });
(void)({ const Value t16626 = V5_14676; ({ const Value t16627[] = {Value((num(t_14678) - 0.2)), Value(1.26), Value(0.36), Value(0.24), f1013(listed({Value(40.0), Value(46.0), Value(52.0)}), undefined, css12_14543, I2_14558, T5_14536, n3_14548)}; invoke(t16626, NM(250), SITE(10814), t16627, uint32_t(5)); }); });
(void)({ const Value t16628 = V5_14676; ({ const Value t16629[] = {Value((num(t_14678) - 0.17)), Value(1.29), Value(0.3), Value(0.18), ({ const Value t16630[] = {listed({Value(170.0), Value(214.0), Value(206.0)}), Value((0.5 + (0.4 * num(n3_14548))))}; call(css12_14543, undefined, t16630, uint32_t(2)); }), Value(false)}; invoke(t16628, NM(250), SITE(10815), t16629, uint32_t(6)); }); });
{ double e_14679 = 0.0;
for (; (e_14679 < 3.0); (e_14679 = (e_14679 + 1.0))) {
(void)({ const Value t16632 = V5_14676; ({ const Value t16633[] = {Value(((num(x_14677) - ({ Value t16634 = get(p_14546, NM(78), SITE(10816)); (num(t16634) * (0.2 + (e_14679 * 0.11))); })) - 0.04)), Value(1.05), Value(0.08), Value((0.12 + (0.05 * double(i32(e_14679) & i32(1.0))))), f1013(element(G17_14555, Jmod(num(add(Value((e_14679 * 2.0)), seed2_14538)), 7.0)), undefined, css12_14543, I2_14558, T5_14536, n3_14548), Value(false)}; invoke(t16632, NM(250), SITE(10817), t16633, uint32_t(6)); }); });
} }
if (equal(land2_14547, TX(97))) {
{
double u_14680 = (num(x_14677) - (num(get(p_14546, NM(78), SITE(10818))) * 0.5)); double w_14681 = (0.5 + (0.5 * num(({ const Value t16635[] = {Value((num(get(K_14534, NM(161), SITE(10819))) * 3.0))}; call(G.sin6_1410, undefined, t16635, uint32_t(1)); }))));
(void)({ const Value t16636 = V5_14676; ({ const Value t16637[] = {Value(u_14680), Value(1.16), Value(0.1), f1013(listed({Value(232.0), Value(190.0), Value(80.0)}), undefined, css12_14543, I2_14558, T5_14536, n3_14548)}; invoke(t16636, NM(267), SITE(10820), t16637, uint32_t(4)); }); });
(void)({ const Value t16638 = V5_14676; ({ const Value t16639[] = {Value(u_14680), Value(1.3), Value(0.07), f1013(listed({Value(232.0), Value(190.0), Value(80.0)}), undefined, css12_14543, I2_14558, T5_14536, n3_14548)}; invoke(t16638, NM(267), SITE(10821), t16639, uint32_t(4)); }); });
(void)({ const Value t16640 = V5_14676; ({ const Value t16641[] = {Value((u_14680 + 0.07)), Value((1.2 + (0.1 * w_14681))), Value(0.04), Value(0.12), f1013(listed({Value(232.0), Value(190.0), Value(80.0)}), undefined, css12_14543, I2_14558, T5_14536, n3_14548), Value(false)}; invoke(t16640, NM(250), SITE(10822), t16641, uint32_t(6)); }); });
}
}
return undefined;
}
// function 39846
Value w1132(const Call& c) { (void)c;   const Value K_15128 = c.fn->held_()[0]; const Value r_15142 = c.fn->held_()[1]; const Value i_15129 = c.fn->held_()[2];  Value q2_15197 = c[0]; Value e_15198 = c[1]; 
return ({ const Value t17679 = ({ Value t17678 = get(K_15128, NM(405), SITE(11548)); element(t17678, get(K_15128, NM(406), SITE(11549))); }); ({ const Value t17680[] = {Value(Jmod(num(add(q2_15197, f1110(Value(40.0), i_15129))), 1.0)), Value(0.0), ({ const Value t17681 = get(i_15129, NM(460), SITE(11550)); !t17681.none() ? t17681 : Value(200.0); })}; invoke(t17679, NM(1042), SITE(11551), t17680, uint32_t(3)); }); });
}
// function 40528
Value w1202(const Call& c) { (void)c;     Value S37_15458 = c[0]; 
return ({ Obj* t18776 = object(3); copyInto(t18776, ({ const Value t18777 = S37_15458; ({ const Value t18778[] = {TX(1013)}; invoke(t18777, NM(700), SITE(12151), t18778, uint32_t(1)); }); })); t18776->put(NM(826), Value(1.0)); t18776->put(NM(101), ({ const Value t18779 = S37_15458; ({ const Value t18780[] = {TX(1311), TX(1312)}; invoke(t18779, NM(1066), SITE(12152), t18780, uint32_t(2)); }); })); Value{t18776}; });
}
// function 41881
Value w1412(const Call& c) { (void)c;     Value r_15911 = c[0]; 
return Value(({ const bool t21772 = true; set(r_15911, NM(1073), Value(t21772), SITE(14186)); t21772; }));
}
// function 42587
Value w1486(const Call& c) { (void)c;     Value a2_16070 = c[0]; 
return get(a2_16070, NM(1073), SITE(15199));
}
// function 43097
static Sleeper g1548(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_16239 = c[0]; 
Value l_16240 = ({ const Value t24215 = listed({Value(0.0), Value(1.0)}); ({ const Value t24216[] = {Value(function(w1549, "", 1, {S37_16239}, 2))}; invoke(t24215, NM(16), SITE(15819), t24216, uint32_t(1)); }); }); Value b_16241 = ({ const Value t24217 = l_16240; ({ const Value t24218[] = {Value(function(w1550, "", 2, {S37_16239}, 2))}; invoke(t24217, NM(16), SITE(15820), t24218, uint32_t(1)); }); });
Box* on13_16242 = box(Value(true));
(void)({ const Value t24219 = S37_16239; ({ const Value t24220[] = {({ const Value t24221 = Value(function(w1551, "", 0, {Value(reinterpret_cast<uint64_t>(on13_16242), 0), l_16240, b_16241}, 0)); call(t24221, undefined, nullptr, uint32_t(0)); })}; invoke(t24219, NM(348), SITE(15821), t24220, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t24222 = S37_16239; ({ Arr* t24223 = array(1); spread(t24223, ({ const Value t24224 = l_16240; ({ const Value t24225[] = {Value(function(w1553, "", 2, {S37_16239}, 2))}; invoke(t24224, NM(16), SITE(15822), t24225, uint32_t(1)); }); })); const Value t24223r = invoke(t24222, NM(305), SITE(15823), t24223->a, uint32_t(t24223->n)); keep(t24223); t24223r; }); })});
(void)(on13_16242->v = Value(false));
(void)(co_await Each{({ const Value t24226 = S37_16239; ({ const Value t24227[] = {({ const Value t24228 = element(l_16240, 0.0); ({ const Value t24229[] = {TX(1015), Value(6.0), made(SHAPE(140), {TX(1153)})}; invoke(t24228, NM(1069), SITE(15824), t24229, uint32_t(3)); }); }), ({ const Value t24230 = element(l_16240, 1.0); ({ const Value t24231[] = {TX(1072), Value(6.0)}; invoke(t24230, NM(1069), SITE(15825), t24231, uint32_t(2)); }); })}; invoke(t24226, NM(305), SITE(15826), t24227, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t24232 = S37_16239; ({ const Value t24233[] = {({ const Value t24234 = element(l_16240, 0.0); ({ const Value t24235[] = {TX(1016), Value(9.0), made(SHAPE(140), {TX(1385)})}; invoke(t24234, NM(1069), SITE(15827), t24235, uint32_t(3)); }); }), ({ const Value t24236 = element(l_16240, 1.0); ({ const Value t24237[] = {TX(1402), Value(9.0)}; invoke(t24236, NM(1069), SITE(15828), t24237, uint32_t(2)); }); })}; invoke(t24232, NM(305), SITE(15829), t24233, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t24238[] = {S37_16239, element(l_16240, 0.0), element(l_16240, 1.0), Value(10.0)}; call(G.chat_6656, undefined, t24238, uint32_t(4)); })});
(void)(on13_16242->v = Value(true));
(void)({ const Value t24239 = S37_16239; ({ const Value t24240[] = {({ const Value t24241 = Value(function(w1554, "", 0, {Value(reinterpret_cast<uint64_t>(on13_16242), 0), l_16240, b_16241}, 0)); call(t24241, undefined, nullptr, uint32_t(0)); })}; invoke(t24239, NM(348), SITE(15830), t24240, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t24242 = S37_16239; ({ Arr* t24243 = array(1); spread(t24243, ({ const Value t24244 = l_16240; ({ const Value t24245[] = {Value(function(w1556, "", 1, {}, 2))}; invoke(t24244, NM(16), SITE(15831), t24245, uint32_t(1)); }); })); const Value t24243r = invoke(t24242, NM(305), SITE(15832), t24243->a, uint32_t(t24243->n)); keep(t24243); t24243r; }); })});
(void)(on13_16242->v = Value(false));
(void)({ const Value t24246 = b_16241; ({ const Value t24247[] = {Value(function(w1557, "", 1, {}, 2))}; invoke(t24246, NM(21), SITE(15833), t24247, uint32_t(1)); }); });
co_return undefined;
}
Value w1548(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1548(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 43713
Value w1616(const Call& c) { (void)c;     Value a2_16454 = c[0]; 
return ({ const Value t25590 = a2_16454; ({ const Value t25591[] = {Value((-1.0)), made(SHAPE(229), {Value(1.2)})}; invoke(t25590, NM(585), SITE(16699), t25591, uint32_t(2)); }); });
}
// function 43743
Value w1626(const Call& c) { (void)c;     Value a2_16472 = c[0]; 
return ({ const Value t25680 = a2_16472; ({ const Value t25681[] = {TX(1073), Value(2.0)}; invoke(t25680, NM(1069), SITE(16755), t25681, uint32_t(2)); }); });
}
// sniff 43881
static Sleeper g1633(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_16499 = c[0]; Value d_16500 = c[1]; Value t25876 = c[2]; if (t25876.undef()) t25876 = Value(2.0); Value n3_16501 = t25876; 
(void)({ const bool t25877 = true; set(d_16500, NM(1070), Value(t25877), SITE(16896)); t25877; });
{ double i_16502 = 0.0;
for (; less(Value(i_16502), n3_16501, 0); (i_16502 = (i_16502 + 1.0))) {
{
(void)(co_await Each{({ const Value t25879 = d_16500; ({ const Value t25880[] = {({ Value t25883 = get(d_16500, NM(7), SITE(16897)); add(t25883, ({ const Value t25881 = S37_16499; ({ const Value t25882[] = {Value((-0.9)), Value(0.9)}; invoke(t25881, NM(153), SITE(16898), t25882, uint32_t(2)); }); })); }), ({ Value t25886 = get(d_16500, NM(146), SITE(16899)); add(t25886, ({ const Value t25884 = S37_16499; ({ const Value t25885[] = {Value((-0.2)), Value(0.2)}; invoke(t25884, NM(153), SITE(16900), t25885, uint32_t(2)); }); })); }), made(SHAPE(229), {Value(0.7)})}; invoke(t25879, NM(1065), SITE(16901), t25880, uint32_t(3)); }); })});
(void)({ const double t25887 = 1.0; set(d_16500, NM(919), Value(t25887), SITE(16902)); t25887; });
(void)(co_await Each{({ const Value t25888 = S37_16499; ({ const Value t25889[] = {({ const Value t25890 = S37_16499; ({ const Value t25891[] = {Value(0.8), Value(2.2)}; invoke(t25890, NM(153), SITE(16903), t25891, uint32_t(2)); }); })}; invoke(t25888, NM(1004), SITE(16904), t25889, uint32_t(1)); }); })});
(void)({ const double t25892 = 0.0; set(d_16500, NM(919), Value(t25892), SITE(16905)); t25892; });
}
} }
co_return undefined;
}
Value w1633(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1633(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 45570
Value w1711(const Call& c) { (void)c;   const Value S37_16744 = c.fn->held_()[0];  Value a2_16752 = c[0]; 
return ({ const Value t27345 = a2_16752; ({ const Value t27346[] = {({ const Value t27347 = S37_16744; ({ const Value t27348[] = {TX(1027), TX(1073), TX(1072)}; invoke(t27347, NM(1066), SITE(17865), t27348, uint32_t(3)); }); }), Value(2.6)}; invoke(t27345, NM(1069), SITE(17866), t27346, uint32_t(2)); }); });
}
// solids 45657
Value f1724(Value P16_16774, Value land2_16775) { Globals& G = *now_; 
Value l_16776 = Value(array());
if (equal(get(P16_16774, NM(57), SITE(17937)), TX(42))) {
{
bool shade8_16784 = (!equal(get(land2_16775, NM(50), SITE(17938)), TX(36)) && !equal(get(land2_16775, NM(50), SITE(17939)), TX(43)));
for (Walk t27450(G.TABLES_1464); t27450.next();) { Value x_16786 = t27450.now();
{
(void)f1725(TX(1002), x_16786, Value(G.TZ_1466), 0.6, 0.4, undefined, l_16776);
for (Walk t27451(listed({Value((-1.0)), Value(1.0)})); t27451.next();) { Value q2_16787 = t27451.now();
{
(void)({ Value t27452 = add(x_16786, Value((num(q2_16787) * 1.05))); f1725(TX(1677), t27452, Value(G.TZ_1466), 0.45, 0.3, undefined, l_16776); });
if (shade8_16784) {
{
(void)({ Value t27453 = add(x_16786, Value((num(q2_16787) * 1.75))); f1725(TX(1678), t27453, Value((G.TZ_1466 - 0.8)), 0.06, 0.06, undefined, l_16776); });
(void)({ Value t27454 = add(x_16786, Value((num(q2_16787) * 1.6))); f1725(TX(1678), t27454, Value((G.TZ_1466 + 0.9)), 0.06, 0.06, undefined, l_16776); });
}
}
}
}
}
}
for (Walk t27455(G.LAMPS3_1468); t27455.next();) { Value x_16788 = t27455.now();
(void)f1725(TX(1679), x_16788, Value(24.55), 0.1, 0.1, undefined, l_16776);
}
(void)f1725(TX(1630), Value((G.BIN_1469 + 0.15)), Value(24.5), 0.5, 0.22, undefined, l_16776);
(void)({ double t27458 = (num(({ Value t27456 = get(G.WC_1467, NM(134), SITE(17940)); add(t27456, get(G.WC_1467, NM(135), SITE(17941))); })) / 2.0); Value t27459 = add(get(G.WC_1467, NM(146), SITE(17942)), Value(1.6)); f1725(TX(1000), Value(t27458), t27459, ((({ Value t27457 = get(G.WC_1467, NM(135), SITE(17943)); (num(t27457) - num(get(G.WC_1467, NM(134), SITE(17944)))); }) / 2.0) + 0.1), 1.55, undefined, l_16776); });
(void)({ Value t27460 = add(get(G.WC_1467, NM(135), SITE(17945)), Value(0.35)); f1725(TX(1680), t27460, get(G.WC_1467, NM(146), SITE(17946)), 0.28, 0.22, undefined, l_16776); });
(void)f1725(TX(1001), Value(G.BOARD2_1470), Value(25.4), 1.0, 0.1, undefined, l_16776);
(void)f1725(TX(1681), Value(G.SCOPE_1471), Value(27.4), 0.15, 0.15, undefined, l_16776);
if (((equal(get(land2_16775, NM(50), SITE(17947)), TX(36)) || equal(get(land2_16775, NM(50), SITE(17948)), TX(43))) || equal(get(land2_16775, NM(50), SITE(17949)), TX(34)))) {
{
(void)f1725(TX(1682), Value((-22.1)), Value(26.6), 1.9, 0.3, undefined, l_16776);
(void)f1725(TX(985), Value((-18.2)), Value(26.6), 1.1, 0.3, undefined, l_16776);
}
}

(void)({ const Value t27461 = listed({Value((-28.6)), Value((-17.4)), Value(14.4), Value(18.6), Value(25.5), Value(33.0)}); ({ const Value t27462[] = {Value(function(w1727, "", 2, {P16_16774, l_16776}, 2))}; invoke(t27461, NM(21), SITE(17950), t27462, uint32_t(1)); }); });
}
} else {
{
{ double q2_16793 = (-2.0);
for (; (q2_16793 < 3.0); (q2_16793 = (q2_16793 + 1.0))) {
(void)f1725(TX(256), Value((q2_16793 * 6.6)), Value(18.2), 0.47, 0.25, undefined, l_16776);
} }
Value S37_16792 = ({ const Value t27464 = get(land2_16775, NM(556), SITE(17951)); truthy(t27464) ? t27464 : Value(object()); });
if (!truthy(get(S37_16792, NM(310), SITE(17952)))) {
for (Walk t27465(({ const Value t27466 = get(S37_16792, NM(1024), SITE(17953)); truthy(t27466) ? t27466 : listed({Value((-10.0)), Value(0.0), Value(10.0)}); })); t27465.next();) { Value x_16794 = t27465.now();
(void)f1725(TX(1678), Value(({ double t27467 = (num(x_16794) * 0.99); (t27467 + (equal(x_16794, Value(0.0)) ? 3.3 : 0.0)); })), Value(18.2), 0.15, 0.15, undefined, l_16776);
}
}
for (Walk t27468((equal(get(land2_16775, NM(50), SITE(17955)), TX(82)) ? listed({Value((-11.8)), Value((-9.0)), Value(9.0), Value(11.8)}) : (equal(get(land2_16775, NM(50), SITE(17954)), TX(36)) ? Value(array()) : listed({Value((-11.7)), Value(11.7)})))); t27468.next();) { Value x_16795 = t27468.now();
(void)f1725(TX(1678), x_16795, Value(14.3), 0.3, 0.2, undefined, l_16776);
}
}
}
return l_16776;
}
// round5 45695
Value f1728(Value x02_16796, Value z0_16797, Value pts3_16798) { Globals& G = *now_; 
{
Value last4_16803 = ({ Value t27475 = pts3_16798; element(t27475, (num(lengthOf(pts3_16798, SITE(17958))) - 1.0)); }); Value t0_16805 = f1729(x02_16796, z0_16797); Value t1_16806 = ({ Value t27476 = element(last4_16803, 0.0); f1729(t27476, element(last4_16803, 1.0)); });
if (((!equal(t0_16805, ({ 0.0; undefined; })) || !equal(t1_16806, ({ 0.0; undefined; }))) && !(equal(t0_16805, t1_16806) && less(({ const Value t27477[] = {Value((num(element(last4_16803, 0.0)) - num(x02_16796))), Value((num(element(last4_16803, 1.0)) - num(z0_16797)))}; call(G.hypot4_1534, undefined, t27477, uint32_t(2)); }), Value(0.6), 0)))) {
{
(void)(pts3_16798 = ({ const Value t27478 = pts3_16798; invoke(t27478, NM(237), SITE(17959), nullptr, uint32_t(0)); }));
if (!equal(t1_16806, ({ 0.0; undefined; }))) {
(void)({ const Value t27479 = pts3_16798; ({ Arr* t27480 = array(3); t27480->push(Value((-1.0))); t27480->push(Value(0.0)); spread(t27480, ({ Value t27481 = element(last4_16803, 0.0); f1731(t1_16806, t27481, element(last4_16803, 1.0)); })); const Value t27480r = invoke(t27479, NM(349), SITE(17960), t27480->a, uint32_t(t27480->n)); keep(t27480); t27480r; }); });
}
if (!equal(t0_16805, ({ 0.0; undefined; }))) {
(void)({ const Value t27482 = pts3_16798; ({ Arr* t27483 = array(1); spread(t27483, ({ const Value t27484 = f1731(t0_16805, x02_16796, z0_16797); invoke(t27484, NM(228), SITE(17961), nullptr, uint32_t(0)); })); const Value t27483r = invoke(t27482, NM(1119), SITE(17962), t27483->a, uint32_t(t27483->n)); keep(t27483); t27483r; }); });
}
}
}
}
{
Value l_16814 = Value(array());
Box* x2_16815 = box(x02_16796); Value z2_16816 = z0_16797;
for (Walk t27485(pts3_16798); t27485.next();) { const Value t27486 = listOf(t27485.now()); Value X_16817 = element(t27486, 0.0); Value Z6_16818 = element(t27486, 1.0); Value o_16819 = tail(t27486, 2);
{
if (((((less(({ const Value t27487[] = {z2_16816, Z6_16818}; call(G.min7_1532, undefined, t27487, uint32_t(2)); }), Value(24.8), 0) && less(({ const Value t27488[] = {z2_16816, Z6_16818}; call(G.max7_1533, undefined, t27488, uint32_t(2)); }), Value(25.8), 1)) && less(({ const Value t27489[] = {Value((num(X_16817) - num(x2_16815->v)))}; call(G.abs6_1531, undefined, t27489, uint32_t(1)); }), Value(1.2), 1)) && less(({ const Value t27490[] = {x2_16815->v, X_16817}; call(G.min7_1532, undefined, t27490, uint32_t(2)); }), Value(4.9), 0)) && less(({ const Value t27491[] = {x2_16815->v, X_16817}; call(G.max7_1533, undefined, t27491, uint32_t(2)); }), Value((-10.1)), 1))) {
{
Value g_16820 = ({ const Value t27492 = G.GAPS_1540; ({ const Value t27493[] = {Value(function(w1732, "", 2, {Value(reinterpret_cast<uint64_t>(x2_16815), 0), X_16817}, 2))}; invoke(t27492, NM(475), SITE(17963), t27493, uint32_t(1)); }); });
(void)({ const Value t27494 = l_16814; ({ const Value t27495[] = {listed({g_16820, z2_16816}), listed({g_16820, Z6_16818})}; invoke(t27494, NM(2), SITE(17964), t27495, uint32_t(2)); }); });
}
}
(void)({ const Value t27496 = l_16814; ({ const Value t27497[] = {({ Arr* t27498 = array(3); t27498->push(X_16817); t27498->push(Z6_16818); spread(t27498, o_16819); Value{t27498}; })}; invoke(t27496, NM(2), SITE(17965), t27497, uint32_t(1)); }); });
(void)(x2_16815->v = X_16817);
(void)(z2_16816 = Z6_16818);
}
}
(void)(pts3_16798 = l_16814);
}
Value out10_16799 = Value(array());
Box* x_16801 = box(x02_16796); Box* z_16802 = box(z0_16797);
for (Walk t27499(pts3_16798); t27499.next();) { Value p_16824 = t27499.now();
{
const Value t27500 = listOf(p_16824); Value X_16825 = element(t27500, 0.0); Value Z6_16826 = element(t27500, 1.0); Value lo_16827 = ({ const Value t27501[] = {x_16801->v, X_16825}; call(G.min7_1532, undefined, t27501, uint32_t(2)); }); Value hi_16828 = ({ const Value t27502[] = {x_16801->v, X_16825}; call(G.max7_1533, undefined, t27502, uint32_t(2)); });
if ((((less(z_16802->v, Value(24.75), 1) || less(Z6_16826, Value(24.75), 1)) && less(hi_16828, add(get(G.H_1541, NM(134), SITE(17966)), Value(0.1)), 1)) && less(lo_16827, Value((num(get(G.H_1541, NM(135), SITE(17967))) - 0.1)), 0))) {
{

if (less(({ const Value t27503[] = {f1734(get(G.H_1541, NM(134), SITE(17968)), X_16825, x_16801, z_16802, Z6_16826), f1734(get(G.H_1541, NM(135), SITE(17969)), X_16825, x_16801, z_16802, Z6_16826), ((({ Value t27504 = x_16801->v; less(t27504, get(G.H_1541, NM(134), SITE(17970)), 1); }) && ({ Value t27505 = x_16801->v; less(t27505, get(G.H_1541, NM(135), SITE(17971)), 0); })) ? z_16802->v : Value(0.0)), ((less(X_16825, get(G.H_1541, NM(134), SITE(17972)), 1) && less(X_16825, get(G.H_1541, NM(135), SITE(17973)), 0)) ? Z6_16826 : Value(0.0))}; call(G.max7_1533, undefined, t27503, uint32_t(4)); }), Value(24.75), 1)) {
{
Value p2_16831 = f1733(x_16801->v); Value q2_16832 = f1733(X_16825);
if ((less(z_16802->v, Value(24.75), 1) && (!equal(p2_16831, q2_16832) || (({ Value t27506 = x_16801->v; less(t27506, get(G.H_1541, NM(134), SITE(17974)), 1); }) && ({ Value t27507 = x_16801->v; less(t27507, get(G.H_1541, NM(135), SITE(17975)), 0); }))))) {
(void)({ const Value t27508 = out10_16799; ({ const Value t27509[] = {listed({p2_16831, get(G.H_1541, NM(146), SITE(17976))})}; invoke(t27508, NM(2), SITE(17977), t27509, uint32_t(1)); }); });
}
if ((less(Z6_16826, Value(24.75), 1) && (!equal(p2_16831, q2_16832) || (less(z_16802->v, Value(24.75), 2) && (({ Value t27510 = x_16801->v; less(t27510, get(G.H_1541, NM(134), SITE(17978)), 1); }) && ({ Value t27511 = x_16801->v; less(t27511, get(G.H_1541, NM(135), SITE(17979)), 0); })))))) {
(void)({ const Value t27512 = out10_16799; ({ const Value t27513[] = {listed({q2_16832, get(G.H_1541, NM(146), SITE(17980))})}; invoke(t27512, NM(2), SITE(17981), t27513, uint32_t(1)); }); });
}
}
}
}
}
(void)({ const Value t27514 = out10_16799; ({ const Value t27515[] = {p_16824}; invoke(t27514, NM(2), SITE(17982), t27515, uint32_t(1)); }); });
(void)(x_16801->v = X_16825);
(void)(z_16802->v = Z6_16826);
}
}
return out10_16799;
}
// near13 56120
Value f1935(Value X_18869, Value world_18848) { Globals& G = *now_; 
return ({ const Value t31685[] = {({ const Value t31686 = world_18848; ({ const Value t31687[] = {X_18869}; invoke(t31686, NM(154), SITE(20676), t31687, uint32_t(1)); }); })}; call(G.nearOf_274, undefined, t31685, uint32_t(1)); });
}
Value w1935(const Call& c) { (void)c; const Value world_18848 = c.fn->held_()[0]; return Value(f1935(c[0], world_18848)); }
// function 56318
Value w1966(const Call& c) { (void)c;   const Value z_19038 = c.fn->held_()[0]; const Value w_19039 = c.fn->held_()[1]; const Value noise4_19011 = c.fn->held_()[2]; const Value sd_19015 = c.fn->held_()[3];  Value X_19042 = c[0]; 
return ({ Value t31897 = add(z_19038, w_19039); add(t31897, Value((0.16 * num(({ const Value t31896[] = {sd_19015, Value((1750.0 + double(i32(num(z_19038)) | i32(0.0)))), Value((num(X_19042) / 19.0))}; call(noise4_19011, undefined, t31896, uint32_t(3)); }))))); });
}
// lights 56613
Value f2036(Value K_19316, Value time_19317) { Globals& G = *now_; 
Value out10_19318 = Value(array()); const Value t32261 = K_19316; needObject(t32261); Value c2_19319 = get(t32261, NM(167), SITE(21043)); Value PX_19320 = get(t32261, NM(328), SITE(21044)); Value PY_19321 = get(t32261, NM(329), SITE(21045)); Value world_19322 = get(t32261, NM(157), SITE(21046)); Value css12_19323 = get(t32261, NM(268), SITE(21047)); Value mixc17_19324 = get(t32261, NM(269), SITE(21048)); Value L3_19325 = get(t32261, NM(198), SITE(21049)); Value near13_19326 = get(t32261, NM(224), SITE(21050)); Value f3_19327 = get(t32261, NM(208), SITE(21051)); Value dz_19328 = get(t32261, NM(319), SITE(21052)); Value BLACK22_19329 = get(t32261, NM(1166), SITE(21053)); Value box10_19330 = get(t32261, NM(84), SITE(21054)); Value right_19331 = get(t32261, NM(332), SITE(21055)); Value smear_19332 = get(t32261, NM(403), SITE(21056)); Value kind3_19333 = ({ const Value t32267 = ({ const Value t32266 = ({ Value t32263; t32263 = ({ const Value t32264 = get(get(world_19322, NM(79), SITE(21057)), NM(73), SITE(21058)); if (t32264.none()) goto L32262; get(t32264, NM(57), SITE(21059)); }); L32262: t32263; }); truthy(t32266) ? t32266 : ({ Value t32265 = made(SHAPE(367), {TX(1857), TX(1857), TX(212), TX(1857)}); element(t32265, get(get(world_19322, NM(79), SITE(21060)), NM(50), SITE(21061))); }); }); truthy(t32267) ? t32267 : TX(1678); });
for (Walk t32268(near13_19326); t32268.next();) { Value i_19334 = t32268.now();
{
if (!equal(get(i_19334, NM(57), SITE(21062)), TX(248))) {
continue;
}
Value q2_19335 = ({ const Value t32269 = world_19322; ({ const Value t32270[] = {get(i_19334, NM(78), SITE(21063))}; invoke(t32269, NM(154), SITE(21064), t32270, uint32_t(1)); }); }); Value zf_19336 = add(({ const Value t32271[] = {q2_19335}; call(G.farOf_275, undefined, t32271, uint32_t(1)); }), Value(0.9)); double zn_19337 = (num(({ const Value t32272[] = {q2_19335}; call(G.nearOf_274, undefined, t32272, uint32_t(1)); })) - 0.7);
if ((({ Value t32274 = ({ const Value t32273[] = {add(get(i_19334, NM(78), SITE(21065)), Value(14.0)), zf_19336}; call(PX_19320, undefined, t32273, uint32_t(2)); }); less(t32274, Value((num(get(box10_19330, NM(7), SITE(21066))) - 60.0)), 0); }) || ({ Value t32276 = ({ const Value t32275[] = {Value((num(get(i_19334, NM(78), SITE(21067))) - 14.0)), zf_19336}; call(PX_19320, undefined, t32275, uint32_t(2)); }); less(t32276, add(right_19331, Value(60.0)), 1); }))) {
continue;
}
const Value t32277 = listOf(f23(i_19334, time_19317, get(world_19322, NM(79), SITE(21068)))); Value now4_19338 = element(t32277, 0.0);

if (equal(kind3_19333, TX(1678))) {
{
(void)f2038(zf_19336, Value((num(get(i_19334, NM(78), SITE(21069))) - 9.0)), 3.0, 0.0, out10_19318, f3_19327, dz_19328, PX_19320, PY_19321, world_19322, mixc17_19324, L3_19325, kind3_19333, smear_19332, css12_19323, c2_19319, BLACK22_19329, now4_19338);
(void)f2038(Value(zn_19337), Value((num(get(i_19334, NM(78), SITE(21070))) - 9.4)), 3.0, 0.0, out10_19318, f3_19327, dz_19328, PX_19320, PY_19321, world_19322, mixc17_19324, L3_19325, kind3_19333, smear_19332, css12_19323, c2_19319, BLACK22_19329, now4_19338);
}
} else {
{
(void)f2038(zf_19336, add(get(i_19334, NM(78), SITE(21071)), Value(9.0)), 5.2, (-2.4), out10_19318, f3_19327, dz_19328, PX_19320, PY_19321, world_19322, mixc17_19324, L3_19325, kind3_19333, smear_19332, css12_19323, c2_19319, BLACK22_19329, now4_19338);
(void)f2038(Value(zn_19337), Value((num(get(i_19334, NM(78), SITE(21072))) - 10.0)), 3.0, 0.0, out10_19318, f3_19327, dz_19328, PX_19320, PY_19321, world_19322, mixc17_19324, L3_19325, kind3_19333, smear_19332, css12_19323, c2_19319, BLACK22_19329, now4_19338);
}
}
}
}
return out10_19318;
}
// done2 60352
Value f2220(Box* c2_19935) { 
(void)({ const Value t37650 = c2_19935->v; invoke(t37650, NM(188), SITE(24123), nullptr, uint32_t(0)); });
(void)({ const Value t37651 = c2_19935->v; invoke(t37651, NM(190), SITE(24124), nullptr, uint32_t(0)); });
return undefined;
}
Value w2220(const Call& c) { (void)c; Box* c2_19935 = reinterpret_cast<Box*>(c.fn->held_()[0].b); return Value(f2220(c2_19935)); }
// function 61583
Value w2288(const Call& c) { (void)c;   const Value z__21754 = c.fn->held_()[0];   
return z__21754;
}
// puff3 62230
Value f2344(Value x_22132, Value y_22133, Value r_22134, Value col_22135, Value a2_22136, Box* c2_19935) { Globals& G = *now_; 
Value g_22137 = ({ const Value t39777 = c2_19935->v; ({ const Value t39778[] = {x_22132, y_22133, Value(0.0), x_22132, y_22133, r_22134}; invoke(t39777, NM(44), SITE(25404), t39778, uint32_t(6)); }); });
(void)({ const Value t39779 = g_22137; ({ const Value t39780[] = {Value(0.0), ({ const Value t39781[] = {col_22135, a2_22136}; call(G.css2_1915, undefined, t39781, uint32_t(2)); })}; invoke(t39779, NM(45), SITE(25405), t39780, uint32_t(2)); }); });
(void)({ const Value t39782 = g_22137; ({ const Value t39783[] = {Value(0.5), ({ const Value t39784[] = {col_22135, Value((num(a2_22136) * 0.55))}; call(G.css2_1915, undefined, t39784, uint32_t(2)); })}; invoke(t39782, NM(45), SITE(25406), t39783, uint32_t(2)); }); });
(void)({ const Value t39785 = g_22137; ({ const Value t39786[] = {Value(1.0), ({ const Value t39787[] = {col_22135, Value(0.0)}; call(G.css2_1915, undefined, t39787, uint32_t(2)); })}; invoke(t39785, NM(45), SITE(25407), t39786, uint32_t(2)); }); });
(void)({ const Value t39788 = g_22137; set(c2_19935->v, NM(27), t39788, SITE(25408)); t39788; });
(void)({ const Value t39789 = c2_19935->v; ({ const Value t39790[] = {Value((num(x_22132) - num(r_22134))), Value((num(y_22133) - num(r_22134))), Value((num(r_22134) * 2.0)), Value((num(r_22134) * 2.0))}; invoke(t39789, NM(46), SITE(25409), t39790, uint32_t(4)); }); });
return undefined;
}
// time 58386
Value w2393(const Call& c) { (void)c;   Box* moves_22406 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* time_19950 = reinterpret_cast<Box*>(c.fn->held_()[1].b);   
(void)(moves_22406->v = Value(true));
return time_19950->v;
}
// function 58415
Value w2401(const Call& c) { (void)c;   const Value st4_19938 = c.fn->held_()[0]; Box* keep4_20046 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* big4_20039 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* turn6_19952 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* sunX_19977 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* view10_19973 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* along3_20153 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* inTunnel_20052 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* c2_19935 = reinterpret_cast<Box*>(c.fn->held_()[8].b); const Value box10_19936 = c.fn->held_()[9]; Box* right_19970 = reinterpret_cast<Box*>(c.fn->held_()[10].b); const Value world_19937 = c.fn->held_()[11]; Box* land2_19953 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* s2_19958 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* v_19945 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* vel_19944 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* f3_19956 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* k_19955 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* dz_19948 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* PX_19971 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* PY_19972 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* H0_19965 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* yh_19968 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* bot_19969 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* X02_20070 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* X12_20071 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* L3_19992 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* line9_20031 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* pale2_20030 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* white2_19986 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* here3_19963 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* here__19990 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* time_19950 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* sky2_19974 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* lamps3_20005 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* lampK_20002 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* glare2_20009 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* thick_20011 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* win3_20014 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* hour_20010 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* dew_20038 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* doy_19981 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* sunEl_19975 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* bare6_19983 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* autumn2_19982 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* snow2_19984 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* ra_19987 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* rb_19988 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* rt_19989 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* RG_19949 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* now4_20017 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* own9_19943 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* len2_19954 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* water5_20051 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* seaNow_20060 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* FARS2_20065 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* motor_20066 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* tone3_20035 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* across3_20111 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* airy2_20033 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* frost_20025 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* dry6_20026 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* ground5_20028 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* rock3_20029 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* smear_20036 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* ride6_20190 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* veh_20192 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* folk3_20146 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* lives_20142 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* herd_20150 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* animal_20148 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* stroll2_20147 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* looks_20145 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* dust2_20151 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* blinkOn_20152 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* headlamp_20194 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* near13_20079 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* clearOf_20086 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* kit__20042 = reinterpret_cast<Box*>(c.fn->held_()[78].b); const Value paint4_22432 = c.fn->held_()[79]; const Value mk_22433 = c.fn->held_()[80];  Value K_22436 = c[0]; 
return f2400(({ const Value t40406 = K_22436; truthy(t40406) ? t40406 : f2388(st4_19938, keep4_20046, big4_20039, turn6_19952, sunX_19977, view10_19973, along3_20153, inTunnel_20052, c2_19935, box10_19936, right_19970, world_19937, land2_19953, s2_19958, v_19945, vel_19944, f3_19956, k_19955, dz_19948, PX_19971, PY_19972, H0_19965, yh_19968, bot_19969, X02_20070, X12_20071, L3_19992, line9_20031, pale2_20030, white2_19986, here3_19963, here__19990, time_19950, sky2_19974, lamps3_20005, lampK_20002, glare2_20009, thick_20011, win3_20014, hour_20010, dew_20038, doy_19981, sunEl_19975, bare6_19983, autumn2_19982, snow2_19984, ra_19987, rb_19988, rt_19989, RG_19949, now4_20017, own9_19943, len2_19954, water5_20051, seaNow_20060, FARS2_20065, motor_20066, tone3_20035, across3_20111, airy2_20033, frost_20025, dry6_20026, ground5_20028, rock3_20029, smear_20036, ride6_20190, veh_20192, folk3_20146, lives_20142, herd_20150, animal_20148, stroll2_20147, looks_20145, dust2_20151, blinkOn_20152, headlamp_20194, near13_20079, clearOf_20086, kit__20042); }), paint4_22432, mk_22433);
}
// function 62678
Value w2481(const Call& c) { (void)c;   const Value x_22826 = c.fn->held_()[0]; const Value dir_22819 = c.fn->held_()[1]; const Value a2_22857 = c.fn->held_()[2]; const double lean5_22838 = num(c.fn->held_()[3]);  Value b_22858 = c[0]; 
return ({ Value t40882 = add(x_22826, Value((num(dir_22819) * num(a2_22857)))); add(t40882, Value((lean5_22838 * num(b_22858)))); });
}
// function 62822
Value w2505(const Call& c) { (void)c;   const Value marks5_22917 = c.fn->held_()[0]; const double per_22912 = num(c.fn->held_()[1]);  Value q2_22988 = c[0]; 
return ({ const Value t41183 = get(q2_22988, NM(1542), SITE(26347)); !truthy(t41183) ? t41183 : Value(f2495(q2_22988, marks5_22917, per_22912)); });
}
// function 64518
Value w2537(const Call& c) { Globals& G = *now_; (void)c;   const double X_23162 = num(c.fn->held_()[0]);  Value q2_23163 = c[0]; 
return ({ const Value t41600 = ({ const bool t41597 = equal(get(q2_23163, NM(57), SITE(26617)), TX(222)); !t41597 ? Value(t41597) : ({ Value t41596 = G.ROOM3_2084; element(t41596, get(q2_23163, NM(124), SITE(26618))); }); }); !truthy(t41600) ? t41600 : Value(({ double t41599 = std::fabs((X_23162 - num(get(q2_23163, NM(78), SITE(26619))))); less(Value(t41599), add(({ Value t41598 = G.ROOM3_2084; element(t41598, get(q2_23163, NM(124), SITE(26620))); }), Value(8.0)), 0); })); });
}
// buttes 66117
Value f2557(Value K_23270, Value n3_23271, Value z_23272, Value i0_23273, Value N8_23274, Value x02_23275, Value dx_23276, Value SP_23277, Value Y_23278) { Globals& G = *now_; 
const Value t41840 = listOf(element(G.ROW3_2212, z_23272)); Value G17_23279 = element(t41840, 0.0); Value p_23280 = element(t41840, 1.0); Value lo_23281 = element(t41840, 2.0); Value hi_23282 = element(t41840, 3.0); Value wide4_23283 = element(t41840, 4.0); Value sd_23284 = get(get(K_23270, NM(157), SITE(26778)), NM(144), SITE(26779)); double m3_23285 = ({ Value t41841 = get(K_23270, NM(208), SITE(26780)); (num(t41841) / num(add(z_23272, get(K_23270, NM(319), SITE(26781))))); }); double a2_23286 = (std::floor(((num(i0_23273) * num(dx_23276)) / num(G17_23279))) - 1.0); double b_23287 = (std::ceil(((num(add(i0_23273, N8_23274)) * num(dx_23276)) / num(G17_23279))) + 1.0); Value sun_23288 = ({ const Value t41842[] = {K_23270}; call(G.sunSide_2210, undefined, t41842, uint32_t(1)); }); Value g_23289 = ({ const Value t41843[] = {K_23270}; call(G.dusk2_2211, undefined, t41843, uint32_t(1)); }); bool snow2_23290 = ({ Value t41844 = get(K_23270, NM(278), SITE(26782)); less(t41844, get(get(K_23270, NM(158), SITE(26783)), NM(42), SITE(26784)), 0); });
{ Box* i_23291 = box(Value(a2_23286));
for (bool t41845 = false;; t41845 = true) { if (t41845) { i_23291 = box(i_23291->v); (i_23291->v = Value((num(i_23291->v) + 1.0)));
 } if (!less(i_23291->v, Value(b_23287), 2)) break;
{
double X_23293 = (num(({ Value t41846 = add(i_23291->v, Value(0.15)); add(t41846, Value((0.7 * num(f2558(1.0, sd_23284, n3_23271, i_23291))))); })) * num(G17_23279)); Value on13_23294 = ({ const Value t41847 = get(K_23270, NM(157), SITE(26785)); ({ const Value t41848[] = {Value(X_23293), Value(function(w2559, "", 1, {}, 2))}; invoke(t41847, NM(334), SITE(26786), t41848, uint32_t(2)); }); });
if ((less(on13_23294, Value(0.5), 0) || less(f2558(0.0, sd_23284, n3_23271, i_23291), p_23280, 1))) {
continue;
}
Value kind3_23295 = (less(f2558(2.0, sd_23284, n3_23271, i_23291), Value(0.34), 0) ? TX(1888) : (less(f2558(2.0, sd_23284, n3_23271, i_23291), Value(0.6), 0) ? TX(1979) : (less(f2558(2.0, sd_23284, n3_23271, i_23291), Value(0.82), 0) ? TX(1980) : TX(1981)))); double h4_23296 = ({ double t41850 = (num(({ const Value t41849[] = {lo_23281, hi_23282, f2558(3.0, sd_23284, n3_23271, i_23291)}; call(G.mix3_257, undefined, t41849, uint32_t(3)); })) * m3_23285); (t41850 * (equal(kind3_23295, TX(1979)) ? 0.82 : 1.0)); }); double w_23297 = ({ double t41852 = ((num(wide4_23283) * num(({ const Value t41851[] = {Value(0.7), Value(1.25), f2558(4.0, sd_23284, n3_23271, i_23291)}; call(G.mix3_257, undefined, t41851, uint32_t(3)); }))) * m3_23285); (t41852 * (equal(kind3_23295, TX(1979)) ? 2.1 : (equal(kind3_23295, TX(1981)) ? 0.9 : 0.8))); }); Value px3_23298 = ({ const Value t41853 = K_23270; ({ const Value t41854[] = {Value(X_23293), z_23272}; invoke(t41853, NM(328), SITE(26787), t41854, uint32_t(2)); }); }); double j_23299 = Jround(((num(px3_23298) - num(x02_23275)) / num(SP_23277)));
if ((less(px3_23298, Value((num(get(get(K_23270, NM(84), SITE(26788)), NM(7), SITE(26789))) - w_23297)), 0) || less(px3_23298, add(get(K_23270, NM(332), SITE(26790)), Value(w_23297)), 1))) {
continue;
}
Value y_23300 = add(element(Y_23278, ({ const Value t41855[] = {Value(j_23299), Value(0.0), Value((num(N8_23274) - 1.0))}; call(G.clamp4_256, undefined, t41855, uint32_t(3)); })), Value(2.5));
(void)f2549(K_23270, px3_23298, y_23300, w_23297, h4_23296, made(SHAPE(450), {add(Value((num(i_23291->v) * 31.0)), n3_23271), kind3_23295, z_23272, sun_23288, g_23289, Value(snow2_23290), ({ Value t41856 = listed({listed({Value(188.0), Value(104.0), Value(72.0)}), listed({Value(176.0), Value(92.0), Value(64.0)}), listed({Value(196.0), Value(118.0), Value(80.0)})}); element(t41856, double(i32((num(f2558(5.0, sd_23284, n3_23271, i_23291)) * 3.0)) | i32(0.0))); })}));
}
} }
return undefined;
}
// free4 66302
Value f2580(double X_23469, Value busy3_23459) { 
return ({ const Value t42133 = busy3_23459; ({ const Value t42134[] = {Value(function(w2581, "", 2, {Value(X_23469)}, 2)), Value(1.0)}; invoke(t42133, NM(475), SITE(26975), t42134, uint32_t(2)); }); });
}
// sash 67360
Value f2597(double a2_23576, double b_23577, double w_23578, double h4_23579, double u_23580, Value P16_23554, Value K_23553, Value r_23555, bool all6_23565) { Globals& G = *now_; 
(void)({ const Value t42537 = P16_23554; ({ const Value t42538[] = {Value(a2_23576), Value(b_23577), Value(w_23578), Value(h4_23579), ({ const Value t42539[] = {K_23553, ({ const Value t42540[] = {Value(u_23580)}; call(r_23555, undefined, t42540, uint32_t(1)); })}; call(G.pane2_2183, undefined, t42539, uint32_t(2)); })}; invoke(t42537, NM(84), SITE(27181), t42538, uint32_t(5)); }); });
if (all6_23565) {
(void)({ const Value t42541 = P16_23554; ({ const Value t42542[] = {listed({listed({listed({Value((a2_23576 + (w_23578 / 2.0))), Value(b_23577)}), listed({Value((a2_23576 + (w_23578 / 2.0))), Value((b_23577 + h4_23579))})}), listed({listed({Value(a2_23576), Value((b_23577 + (h4_23579 * 0.5)))}), listed({Value((a2_23576 + w_23578)), Value((b_23577 + (h4_23579 * 0.5)))})})}), ({ const Value t42543 = K_23553; ({ const Value t42544[] = {G.BLACK8_2179, Value(0.3)}; invoke(t42543, NM(268), SITE(27182), t42544, uint32_t(2)); }); }), Value(0.6)}; invoke(t42541, NM(281), SITE(27183), t42542, uint32_t(3)); }); });
}
return undefined;
}
// suburbFronts 68399
Value f2684(Value K_24154) { Globals& G = *now_; 
Value L3_24155 = get(K_24154, NM(198), SITE(27826));
(void)({ const Value t43624[] = {K_24154, TX(2002), Value(60.0), Value(21.0), Value(1880.0), Value(function(w2685, "", 7, {L3_24155}, 2))}; call(G.cells2_2282, undefined, t43624, uint32_t(6)); });
return undefined;
}
// function 72867
Value w2715(const Call& c) { (void)c;     Value a2_24407 = c[0]; Value b_24408 = c[1]; 
return Value(({ Value t44261 = lengthOf(b_24408, SITE(28191)); (num(t44261) - num(lengthOf(a2_24407, SITE(28192)))); }));
}
// function 72943
Value w2720(const Call& c) { Globals& G = *now_; (void)c;   const double a2_24427 = num(c.fn->held_()[0]); const double b_24428 = num(c.fn->held_()[1]);  Value v_24436 = c[0]; 
return listed({Value((a2_24427 + (1.3 * std::cos((num(v_24436) * G.TAU7_477))))), Value(((b_24428 + 8.6) + (1.3 * std::sin((num(v_24436) * G.TAU7_477)))))});
}
// weaver 74564
Value f2768(Value K_24758, Value P16_24759, Value mat5_24760, double x_24761, double y_24762, double w_24763, double h4_24764, Value s2_24765) { Globals& G = *now_; 
Value l_24766 = Value(array());
{ double i_24767 = 0.0;
for (; (i_24767 <= 14.0); (i_24767 = (i_24767 + 1.0))) {
{
double a2_24768 = (M_PI * (1.0 - (i_24767 / 14.0)));
(void)({ const Value t44968 = l_24766; ({ const Value t44969[] = {listed({Value((x_24761 + ((std::cos(a2_24768) * w_24763) * (0.9 + (0.16 * num(({ const Value t44970[] = {s2_24765, Value(i_24767)}; call(G.hash_260, undefined, t44970, uint32_t(2)); }))))))), Value((y_24762 + ((std::sin(a2_24768) * h4_24764) * (0.88 + (0.2 * num(({ const Value t44971[] = {s2_24765, Value(i_24767), Value(2.0)}; call(G.hash_260, undefined, t44971, uint32_t(3)); })))))))})}; invoke(t44968, NM(2), SITE(28662), t44969, uint32_t(1)); }); });
}
} }
{ double i_24769 = 7.0;
for (; (i_24769 >= 0.0); (i_24769 = (i_24769 - 1.0))) {
(void)({ const Value t44973 = l_24766; ({ const Value t44974[] = {listed({Value(((x_24761 - (w_24763 * 0.9)) + (((1.8 * w_24763) * i_24769) / 7.0))), Value((y_24762 - ((truthy(double(i32(i_24769) & i32(1.0))) ? 0.3 : 0.06) * h4_24764)))})}; invoke(t44973, NM(2), SITE(28663), t44974, uint32_t(1)); }); });
} }
(void)({ const Value t44975 = P16_24759; ({ const Value t44976[] = {l_24766, ({ const Value t44977[] = {listed({Value(188.0), Value(150.0), Value(94.0)})}; call(mat5_24760, undefined, t44977, uint32_t(1)); })}; invoke(t44975, NM(280), SITE(28664), t44976, uint32_t(2)); }); });
if (less(get(P16_24759, NM(270), SITE(28665)), Value(4.0), 1)) {
{
(void)({ const Value t44978 = P16_24759; ({ const Value t44979[] = {({ const Value t44980 = listed({Value((-0.6)), Value((-0.2)), Value(0.25), Value(0.6)}); ({ const Value t44981[] = {Value(function(w2769, "", 1, {Value(x_24761), Value(w_24763), Value(y_24762), Value(h4_24764)}, 2))}; invoke(t44980, NM(16), SITE(28666), t44981, uint32_t(1)); }); }), ({ const Value t44982 = K_24758; ({ const Value t44983[] = {G.BLACK9_2445, Value(0.2)}; invoke(t44982, NM(268), SITE(28667), t44983, uint32_t(2)); }); }), Value(0.8)}; invoke(t44978, NM(281), SITE(28668), t44979, uint32_t(3)); }); });
{ double e_24771 = 0.0;
for (; (e_24771 < 5.0); (e_24771 = (e_24771 + 1.0))) {
(void)({ const Value t44985 = P16_24759; ({ const Value t44986[] = {Value(((x_24761 - (w_24763 * 0.66)) + ((e_24771 * w_24763) * 0.33))), Value((y_24762 - (0.06 * h4_24764))), Value(0.07), ({ const Value t44987 = K_24758; ({ const Value t44988[] = {G.BLACK9_2445, Value(0.6)}; invoke(t44987, NM(268), SITE(28669), t44988, uint32_t(2)); }); })}; invoke(t44985, NM(267), SITE(28670), t44986, uint32_t(4)); }); });
} }
}
}
if (less(get(get(K_24758, NM(198), SITE(28671)), NM(298), SITE(28672)), Value(0.3), 1)) {
{ double j_24772 = 0.0;
for (; (j_24772 < 5.0); (j_24772 = (j_24772 + 1.0))) {
{
double t_24773 = ({ double t44992 = ({ Value t44991 = get(K_24758, NM(161), SITE(28673)); (num(t44991) * (0.5 + (0.2 * num(({ const Value t44990[] = {s2_24765, Value(j_24772), Value(7.0)}; call(G.hash_260, undefined, t44990, uint32_t(3)); }))))); }); (t44992 + (j_24772 * 3.0)); });
(void)({ Value t44996 = get(K_24758, NM(167), SITE(28675)); ({ const Value t44995 = ({ const Value t44993 = K_24758; ({ const Value t44994[] = {G.BLACK9_2445, Value(0.7)}; invoke(t44993, NM(268), SITE(28674), t44994, uint32_t(2)); }); }); set(t44996, NM(27), t44995, SITE(28676)); t44995; }); });
(void)({ const Value t44997 = get(K_24758, NM(167), SITE(28677)); invoke(t44997, NM(186), SITE(28678), nullptr, uint32_t(0)); });
(void)({ const Value t44998 = get(K_24758, NM(167), SITE(28679)); ({ const Value t44999[] = {({ const Value t45000 = P16_24759; ({ const Value t45001[] = {Value((x_24761 + (std::cos(t_24773) * ((w_24763 + 0.8) + (j_24772 * 0.3)))))}; invoke(t45000, NM(122), SITE(28680), t45001, uint32_t(1)); }); }), ({ const Value t45002 = P16_24759; ({ const Value t45003[] = {Value(((y_24762 + (0.4 * h4_24764)) + ((std::sin((t_24773 * 1.7)) * h4_24764) * 0.8)))}; invoke(t45002, NM(276), SITE(28681), t45003, uint32_t(1)); }); }), Value(Jmax(0.8, (0.06 * num(get(P16_24759, NM(270), SITE(28682)))))), Value(0.0), Value(G.TAU38_2442)}; invoke(t44998, NM(202), SITE(28683), t44999, uint32_t(5)); }); });
(void)({ const Value t45004 = get(K_24758, NM(167), SITE(28684)); invoke(t45004, NM(188), SITE(28685), nullptr, uint32_t(0)); });
}
} }
}
return undefined;
}
// smoke3 75998
Value f2828(Value S37_25214, double x_25215, double y_25216, double tall2_25217, double al_25218) { Globals& G = *now_; if (missing(tall2_25217)) tall2_25217 = 4.0; if (missing(al_25218)) al_25218 = 0.18; 
const Value t45886 = S37_25214; needObject(t45886); Value K_25219 = get(t45886, NM(1133), SITE(29229)); Value P16_25220 = get(t45886, NM(797), SITE(29230)); Value c2_25221 = get(K_25219, NM(167), SITE(29231)); double w_25222 = ((-num(({ const Value t45887 = get(get(K_25219, NM(158), SITE(29232)), NM(307), SITE(29233)); truthy(t45887) ? t45887 : Value(0.0); }))) * 0.22);
if (less(get(S37_25214, NM(585), SITE(29234)), Value(0.1), 0)) {
return undefined;
}
{ double e_25223 = 0.0;
for (; (e_25223 < 5.0); (e_25223 = (e_25223 + 1.0))) {
{
const Value t45890 = listOf(({ Value t45889 = get(K_25219, NM(161), SITE(29235)); f63(t45889, Value(0.16), Value(e_25223), Value(((x_25215 * 13.0) + 400.0))); })); Value u_25224 = element(t45890, 0.0); Value r_25225 = element(t45890, 1.0);
(void)({ Value t45905 = ({ const Value t45891 = P16_25220; ({ const Value t45892[] = {Value(({ double t45896 = ({ double t45894 = (x_25215 + (((w_25222 * num(u_25224)) * num(u_25224)) * 2.0)); (t45894 + ((0.3 * (num(({ const Value t45893[] = {Value(1.0)}; call(r_25225, undefined, t45893, uint32_t(1)); })) - 0.5)) * num(u_25224))); }); (t45896 + (0.25 * num(({ const Value t45895[] = {Value(e_25223), Value(3.0), Value((num(get(K_25219, NM(161), SITE(29236))) * 0.5))}; call(G.noise_261, undefined, t45895, uint32_t(3)); })))); }))}; invoke(t45891, NM(122), SITE(29237), t45892, uint32_t(1)); }); }); Value t45906 = ({ const Value t45897 = P16_25220; ({ const Value t45898[] = {Value((y_25216 + (num(u_25224) * tall2_25217)))}; invoke(t45897, NM(276), SITE(29238), t45898, uint32_t(1)); }); }); double t45907 = ({ double t45900 = (0.2 + (num(u_25224) * (0.6 + (0.5 * num(({ const Value t45899[] = {Value(2.0)}; call(r_25225, undefined, t45899, uint32_t(1)); })))))); (t45900 * num(get(S37_25214, NM(270), SITE(29239)))); }); Value t45908 = ({ const Value t45901 = K_25219; ({ const Value t45902[] = {get(get(K_25219, NM(198), SITE(29240)), NM(308), SITE(29241)), G.WHITE12_2493, Value((0.4 * num(get(get(K_25219, NM(198), SITE(29242)), NM(298), SITE(29243)))))}; invoke(t45901, NM(269), SITE(29244), t45902, uint32_t(3)); }); }); double t45909 = ({ double t45904 = ({ double t45903 = ((1.3 * al_25218) * num(get(S37_25214, NM(585), SITE(29245)))); (t45903 * Jmin(1.0, (num(u_25224) * 6.0))); }); (t45904 * Jpow((1.0 - num(u_25224)), 1.3)); }); f70(c2_25221, t45905, t45906, t45907, t45908, Value(t45909), Value(e_25223)); });
}
} }
return undefined;
}
// function 76016
Value w2831(const Call& c) { (void)c;   const double X_25241 = num(c.fn->held_()[0]); const Value o_25227 = c.fn->held_()[1]; const Value G17_25235 = c.fn->held_()[2];  Value q2_25254 = c[0]; 
return Value(((equal(get(q2_25254, NM(57), SITE(29303)), TX(222)) && less(get(q2_25254, NM(146), SITE(29304)), Value(70.0), 0)) && ({ double t45965 = std::fabs((X_25241 - num(get(q2_25254, NM(78), SITE(29305))))); less(Value(t45965), ({ Value t45964 = ({ const Value t45963 = get(o_25227, NM(335), SITE(29306)); !t45963.none() ? t45963 : Value(9.0); }); add(t45964, Value((num(G17_25235) / 2.0))); }), 0); })));
}
// function 77121
Value w2875(const Call& c) { (void)c;     Value q2_25531 = c[0]; 
return ({ const Value t46571 = get(q2_25531, NM(1594), SITE(29646)); truthy(t46571) ? t46571 : Value(0.0); });
}
// either3 79513
Value f2956(Value k_26247, Value A3_26244, Value B13_26245) { 
return ({ const Value t48107 = element(A3_26244, k_26247); truthy(t48107) ? t48107 : element(B13_26245, k_26247); });
}
// has 91034
Value w3155(const Call& c) { (void)c;   const Value free4_28139 = c.fn->held_()[0]; Box* S37_28105 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value k_28137 = c.fn->held_()[2]; const Value under14_28112 = c.fn->held_()[3];  Value o_28140 = c[0]; 
return ({ const bool t52518 = !!truthy(({ Value t52512; t52512 = ({ const Value t52513 = free4_28139; if (t52513.none()) goto L52511; ({ const Value t52514[] = {o_28140}; invoke(t52513, NM(58), SITE(32973), t52514, uint32_t(1)); }); }); L52511: t52512; })); t52518 ? Value(t52518) : ({ const bool t52517 = less(element(get(S37_28105->v, NM(150), SITE(32974)), k_28137), Value(0.97), 3); !t52517 ? Value(t52517) : ({ const Value t52515 = element(under14_28112, k_28137); ({ const Value t52516[] = {o_28140}; invoke(t52515, NM(58), SITE(32975), t52516, uint32_t(1)); }); }); }); });
}
// function 91073
Value w3159(const Call& c) { (void)c;     Value a2_28162 = c[0]; Value b_28163 = c[1]; 
return Value(({ Value t52543 = get(b_28163, NM(78), SITE(32994)); (num(t52543) - num(get(a2_28162, NM(78), SITE(32995)))); }));
}
// col 92574
Value f3179(Value q2_28305, Value K_28290) { 
double n3_28306 = (0.5 * num(get(get(K_28290, NM(198), SITE(33106)), NM(230), SITE(33107))));
return ({ const Value t52687 = K_28290; ({ const Value t52688[] = {({ const Value t52689 = K_28290; ({ const Value t52690[] = {({ const Value t52691 = get(K_28290, NM(198), SITE(33108)); ({ const Value t52692[] = {q2_28305}; invoke(t52691, NM(302), SITE(33109), t52692, uint32_t(1)); }); }), ({ const Value t52693 = q2_28305; ({ const Value t52694[] = {Value(function(w3180, "", 1, {}, 2))}; invoke(t52693, NM(16), SITE(33110), t52694, uint32_t(1)); }); }), Value(n3_28306)}; invoke(t52689, NM(269), SITE(33111), t52690, uint32_t(3)); }); })}; invoke(t52687, NM(268), SITE(33112), t52688, uint32_t(1)); }); });
}
Value w3179(const Call& c) { (void)c; const Value K_28290 = c.fn->held_()[0]; return Value(f3179(c[0], K_28290)); }
// who 92592
Value w3181(const Call& c) { (void)c;   const Value K_28290 = c.fn->held_()[0]; const double X_28294 = num(c.fn->held_()[1]); const double z_28295 = num(c.fn->held_()[2]); const Value Q6_28291 = c.fn->held_()[3]; const Value i_28297 = c.fn->held_()[4];  Value k_28308 = c[0]; Value x_28309 = c[1]; Value t52695 = c[2]; if (t52695.undef()) t52695 = Value(object()); Value o_28310 = t52695; Value t52696 = c[3]; if (t52696.undef()) t52696 = Value(0.0); Value up6_28311 = t52696; Value t52697 = c[4]; if (t52697.undef()) t52697 = Value(0.0); Value dz_28312 = t52697; 
Value q2_28313 = ({ Obj* t52698 = object(3); copyInto(t52698, f3217(Value(f3178(k_28308, Q6_28291, i_28297)))); copyInto(t52698, o_28310); t52698->put(NM(50), Value(Jmod(f3178(k_28308, Q6_28291, i_28297), 97.0))); Value{t52698}; });
if ((({ Value t52699 = get(o_28310, NM(87), SITE(33113)); equal(t52699, ({ 0.0; undefined; })); }) && less(get(q2_28313, NM(87), SITE(33114)), Value(0.8), 0))) {
(void)({ const double t52700 = 0.94; set(q2_28313, NM(87), Value(t52700), SITE(33115)); t52700; });
}
(void)({ Value t52702 = add(Value(X_28294), x_28309); double t52703 = (num(add(Value(z_28295), dz_28312)) - 0.15); f3220(K_28290, t52702, Value(t52703), q2_28313, (num(add(add(({ const Value t52701 = get(o_28310, NM(668), SITE(33116)); truthy(t52701) ? t52701 : Value(0.0); }), up6_28311), Value(0.3))) - 0.3)); });
return undefined;
}
// function 92646
Value w3190(const Call& c) { (void)c;     Value v2_28378 = c[0]; 
return Value((num(v2_28378) * 0.7));
}
// curio 96372
Value f3468(Value K_30278, Value B13_30279, Value P16_30280, Value r_30281) { 
double kind3_30282 = std::floor((num(({ const Value t57214[] = {Value(33.0)}; call(r_30281, undefined, t57214, uint32_t(1)); })) * 4.0)); const Value t57215 = K_30278; needObject(t57215); Value c2_30283 = get(t57215, NM(167), SITE(35875)); Value time_30284 = get(t57215, NM(161), SITE(35876)); Value m3_30285 = get(B13_30279, NM(270), SITE(35877)); Value steel_30286 = ({ const Value t57216[] = {listed({Value(176.0), Value(182.0), Value(184.0)})}; call(P16_30280, undefined, t57216, uint32_t(1)); });
if ((kind3_30282 == 0.0)) {
{
double a2_30287 = (0.42 * std::sin((num(time_30284) * 0.62)));
(void)({ const Value t57217 = B13_30279; ({ const Value t57218[] = {listed({listed({listed({Value((-24.4)), Value(0.0)}), listed({Value((-23.6)), Value(5.2)}), listed({Value((-22.8)), Value(0.0)})}), listed({listed({Value((-18.8)), Value(0.0)}), listed({Value((-18.0)), Value(5.2)}), listed({Value((-17.2)), Value(0.0)})}), listed({listed({Value((-23.6)), Value(5.2)}), listed({Value((-18.0)), Value(5.2)})})}), Value(Jmax(1.6, (0.1 * num(m3_30285)))), Value(1.0), steel_30286}; invoke(t57217, NM(281), SITE(35878), t57218, uint32_t(4)); }); });
for (Walk t57219(listed({listed({Value((-22.2)), Value(1.0), listed({Value(206.0), Value(84.0), Value(62.0)})}), listed({Value((-20.8)), Value(0.5), listed({Value(214.0), Value(170.0), Value(72.0)})}), listed({Value((-19.4)), Value((-0.7)), listed({Value(84.0), Value(138.0), Value(160.0)})})})); t57219.next();) { const Value t57220 = listOf(t57219.now()); Value x_30288 = element(t57220, 0.0); Value k_30289 = element(t57220, 1.0); Value q2_30290 = element(t57220, 2.0);
{
Value X_30291 = add(x_30288, Value((4.5 * std::sin((a2_30287 * num(k_30289)))))); double Y_30292 = (5.2 - (4.5 * std::cos((a2_30287 * num(k_30289)))));
(void)({ const Value t57221 = B13_30279; ({ const Value t57222[] = {listed({listed({listed({Value((num(x_30288) - 0.2)), Value(5.2)}), listed({Value((num(X_30291) - 0.2)), Value(Y_30292)})}), listed({listed({add(x_30288, Value(0.2)), Value(5.2)}), listed({add(X_30291, Value(0.2)), Value(Y_30292)})})}), Value(1.0), Value(0.8)}; invoke(t57221, NM(281), SITE(35879), t57222, uint32_t(3)); }); });
(void)({ const Value t57223 = B13_30279; ({ const Value t57224[] = {listed({listed({Value((num(X_30291) - 0.3)), Value((Y_30292 + 0.34))}), listed({Value((num(X_30291) - 0.26)), Value((Y_30292 - 0.06))}), listed({add(X_30291, Value(0.26)), Value((Y_30292 - 0.06))}), listed({add(X_30291, Value(0.3)), Value((Y_30292 + 0.34))}), listed({add(X_30291, Value(0.2)), Value((Y_30292 + 0.06))}), listed({Value((num(X_30291) - 0.2)), Value((Y_30292 + 0.06))})}), ({ const Value t57225[] = {q2_30290}; call(P16_30280, undefined, t57225, uint32_t(1)); })}; invoke(t57223, NM(312), SITE(35880), t57224, uint32_t(2)); }); });
}
}
}
} else {
if ((kind3_30282 == 1.0)) {
{
(void)({ const Value t57226 = B13_30279; ({ const Value t57227[] = {listed({listed({Value((-24.0)), Value(0.0)}), listed({Value((-23.6)), Value(0.5)}), listed({Value((-17.8)), Value(0.5)}), listed({Value((-17.4)), Value(0.0)})}), ({ const Value t57228[] = {listed({Value(112.0), Value(110.0), Value(106.0)})}; call(P16_30280, undefined, t57228, uint32_t(1)); })}; invoke(t57226, NM(312), SITE(35881), t57227, uint32_t(2)); }); });
(void)({ const Value t57229 = B13_30279; ({ const Value t57230[] = {listed({listed({listed({Value((-22.2)), Value(2.0)}), listed({Value((-23.4)), Value(0.5)})}), listed({listed({Value((-19.2)), Value(2.0)}), listed({Value((-18.0)), Value(0.5)})}), listed({listed({Value((-21.2)), Value(1.6)}), listed({Value((-21.6)), Value(0.5)})}), listed({listed({Value((-20.2)), Value(1.6)}), listed({Value((-19.8)), Value(0.5)})})}), Value(Jmax(1.4, (0.07 * num(m3_30285)))), Value(1.0), steel_30286}; invoke(t57229, NM(281), SITE(35882), t57230, uint32_t(4)); }); });
(void)({ const Value t57231 = B13_30279; ({ const Value t57232[] = {listed({listed({Value((-22.4)), Value(1.5)}), listed({Value((-22.4)), Value(2.7)}), listed({Value((-19.0)), Value(2.7)}), listed({Value((-19.0)), Value(1.5)}), listed({Value((-19.5)), Value(1.3)}), listed({Value((-21.9)), Value(1.3)})}), ({ const Value t57233[] = {listed({Value(204.0), Value(158.0), Value(74.0)})}; call(P16_30280, undefined, t57233, uint32_t(1)); })}; invoke(t57231, NM(312), SITE(35883), t57232, uint32_t(2)); }); });
(void)({ const Value t57234 = B13_30279; ({ const Value t57235[] = {listed({listed({listed({Value((-21.6)), Value(1.36)}), listed({Value((-21.8)), Value(2.64)})}), listed({listed({Value((-20.6)), Value(1.34)}), listed({Value((-20.4)), Value(2.66)})}), listed({listed({Value((-19.8)), Value(1.36)}), listed({Value((-19.9)), Value(2.64)})}), listed({listed({Value((-22.3)), Value(2.1)}), listed({Value((-19.1)), Value(2.2)})})}), Value(0.8), Value(0.5)}; invoke(t57234, NM(281), SITE(35884), t57235, uint32_t(3)); }); });
(void)({ const Value t57236 = B13_30279; ({ const Value t57237[] = {listed({listed({Value((-21.2)), Value(1.3)}), listed({Value((-20.2)), Value(1.3)}), listed({Value((-19.9)), Value(0.8)}), listed({Value((-21.5)), Value(0.8)})}), ({ const Value t57238[] = {listed({Value(98.0), Value(100.0), Value(102.0)})}; call(P16_30280, undefined, t57238, uint32_t(1)); })}; invoke(t57236, NM(312), SITE(35885), t57237, uint32_t(2)); }); });
(void)({ const Value t57239 = B13_30279; ({ const Value t57240[] = {listed({listed({listed({Value((-24.6)), Value(0.8)}), listed({Value((-23.0)), Value(0.66)}), listed({Value((-21.0)), Value(0.8)}), listed({Value((-19.0)), Value(0.66)}), listed({Value((-17.0)), Value(0.8)})})}), Value(Jmax(1.0, (0.035 * num(m3_30285)))), Value(0.95), ({ const Value t57241[] = {listed({Value(196.0), Value(98.0), Value(62.0)})}; call(P16_30280, undefined, t57241, uint32_t(1)); })}; invoke(t57239, NM(281), SITE(35886), t57240, uint32_t(4)); }); });
for (Walk t57242(listed({Value((-24.6)), Value((-21.0)), Value((-17.0))})); t57242.next();) { Value x_30293 = t57242.now();
(void)({ const Value t57243 = B13_30279; ({ const Value t57244[] = {Value((num(x_30293) - 0.04)), Value(0.0), Value(0.08), Value(0.86), steel_30286}; invoke(t57243, NM(250), SITE(35887), t57244, uint32_t(5)); }); });
}
(void)({ const Value t57245 = B13_30279; ({ const Value t57246[] = {Value((-22.1)), Value(0.1), Value(2.8), Value(0.3), ({ const Value t57247[] = {listed({Value(54.0), Value(60.0), Value(64.0)})}; call(P16_30280, undefined, t57247, uint32_t(1)); })}; invoke(t57245, NM(250), SITE(35888), t57246, uint32_t(5)); }); });
}
} else {
if ((kind3_30282 == 2.0)) {
{
Value l_30294 = Value(array());
{ Box* q2_30295 = box(Value(0.0));
for (bool t57248 = false;; t57248 = true) { if (t57248) { q2_30295 = box(q2_30295->v); (q2_30295->v = Value((num(q2_30295->v) + 1.0)));
 } if (!less(q2_30295->v, Value(7.0), 0)) break;
(void)({ const Value t57249 = l_30294; ({ const Value t57250[] = {({ const Value t57251 = global(NM(181), SITE(35889)); ({ const Value t57252[] = {made(SHAPE(12), {Value(15.0)}), Value(function(w3469, "", 2, {Value(reinterpret_cast<uint64_t>(q2_30295), 0)}, 2))}; invoke(t57251, NM(139), SITE(35890), t57252, uint32_t(2)); }); })}; invoke(t57249, NM(2), SITE(35891), t57250, uint32_t(1)); }); });
} }
(void)({ const Value t57253 = B13_30279; ({ const Value t57254[] = {l_30294, Value(0.8), Value(0.4)}; invoke(t57253, NM(281), SITE(35892), t57254, uint32_t(3)); }); });
for (Walk t57255(listed({listed({Value((-23.2)), Value(1.1), Value(1.0)}), listed({Value((-20.6)), Value(0.8), Value(1.9)}), listed({Value((-18.6)), Value(1.4), Value(0.7)})})); t57255.next();) { const Value t57256 = listOf(t57255.now()); Value x_30298 = element(t57256, 0.0); Value w_30299 = element(t57256, 1.0); Value h4_30300 = element(t57256, 2.0);
{
(void)({ const Value t57257 = B13_30279; ({ const Value t57258[] = {listed({listed({Value((num(x_30298) - (num(w_30299) * 0.5))), Value(0.0)}), listed({Value((num(x_30298) - (num(w_30299) * 0.46))), Value((num(h4_30300) * 0.55))}), listed({Value((num(x_30298) - (num(w_30299) * 0.1))), h4_30300}), listed({add(x_30298, Value((num(w_30299) * 0.3))), Value((num(h4_30300) * 0.86))}), listed({add(x_30298, Value((num(w_30299) * 0.52))), Value((num(h4_30300) * 0.3))}), listed({add(x_30298, Value((num(w_30299) * 0.5))), Value(0.0)})}), ({ const Value t57259[] = {listed({Value(112.0), Value(110.0), Value(108.0)})}; call(P16_30280, undefined, t57259, uint32_t(1)); })}; invoke(t57257, NM(312), SITE(35893), t57258, uint32_t(2)); }); });
(void)({ const Value t57260 = B13_30279; ({ const Value t57261[] = {listed({listed({listed({Value((num(x_30298) - (num(w_30299) * 0.1))), h4_30300}), listed({add(x_30298, Value((num(w_30299) * 0.04))), Value((num(h4_30300) * 0.5))}), listed({Value((num(x_30298) - (num(w_30299) * 0.06))), Value(0.0)})})}), Value(0.8), Value(0.4)}; invoke(t57260, NM(281), SITE(35894), t57261, uint32_t(3)); }); });
}
}
}
} else {
{
(void)({ const Value t57262 = B13_30279; ({ const Value t57263[] = {listed({listed({Value((-22.6)), Value(0.0)}), listed({Value((-22.4)), Value(0.3)}), listed({Value((-19.0)), Value(0.3)}), listed({Value((-18.8)), Value(0.0)})}), ({ const Value t57264[] = {listed({Value(150.0), Value(148.0), Value(142.0)})}; call(P16_30280, undefined, t57264, uint32_t(1)); })}; invoke(t57262, NM(312), SITE(35895), t57263, uint32_t(2)); }); });
(void)({ const Value t57265 = B13_30279; ({ const Value t57266[] = {listed({listed({Value((-21.4)), Value(0.3)}), listed({Value((-19.2)), Value(3.3)}), listed({Value((-20.7)), Value(0.3)})}), ({ const Value t57267[] = {listed({Value(196.0), Value(198.0), Value(196.0)})}; call(P16_30280, undefined, t57267, uint32_t(1)); })}; invoke(t57265, NM(312), SITE(35896), t57266, uint32_t(2)); }); });
(void)({ const Value t57268 = c2_30283; invoke(t57268, NM(186), SITE(35897), nullptr, uint32_t(0)); });
(void)({ const Value t57269 = c2_30283; ({ const Value t57270[] = {({ const Value t57271 = B13_30279; ({ const Value t57272[] = {Value((-18.9))}; invoke(t57271, NM(122), SITE(35898), t57272, uint32_t(1)); }); }), ({ const Value t57273 = B13_30279; ({ const Value t57274[] = {Value(3.8), Value((-18.9))}; invoke(t57273, NM(276), SITE(35899), t57274, uint32_t(2)); }); }), Value((0.62 * num(m3_30285))), Value(0.0), Value(7.0)}; invoke(t57269, NM(202), SITE(35900), t57270, uint32_t(5)); }); });
(void)({ const Value t57278 = ({ const Value t57275 = K_30278; ({ const Value t57276[] = {({ const Value t57277[] = {listed({Value(74.0), Value(122.0), Value(160.0)})}; call(P16_30280, undefined, t57277, uint32_t(1)); })}; invoke(t57275, NM(268), SITE(35901), t57276, uint32_t(1)); }); }); set(c2_30283, NM(27), t57278, SITE(35902)); t57278; });
(void)({ const Value t57279 = c2_30283; invoke(t57279, NM(188), SITE(35903), nullptr, uint32_t(0)); });
(void)({ const Value t57282 = ({ const Value t57280 = K_30278; ({ const Value t57281[] = {get(K_30278, NM(49), SITE(35904)), Value(0.6)}; invoke(t57280, NM(268), SITE(35905), t57281, uint32_t(2)); }); }); set(c2_30283, NM(185), t57282, SITE(35906)); t57282; });
(void)({ const Value t57283 = c2_30283; invoke(t57283, NM(190), SITE(35907), nullptr, uint32_t(0)); });
(void)({ const Value t57284 = B13_30279; ({ const Value t57285[] = {listed({listed({Value((-19.3)), Value(4.1)}), listed({Value((-18.9)), Value(4.26)}), listed({Value((-18.7)), Value(3.9)}), listed({Value((-19.1)), Value(3.6)})}), ({ const Value t57286[] = {listed({Value(112.0), Value(138.0), Value(96.0)})}; call(P16_30280, undefined, t57286, uint32_t(1)); }), Value(false)}; invoke(t57284, NM(312), SITE(35908), t57285, uint32_t(3)); }); });
(void)({ const Value t57287 = B13_30279; ({ const Value t57288[] = {listed({listed({Value((-18.8)), Value(3.6)}), listed({Value((-18.5)), Value(3.7)}), listed({Value((-18.6)), Value(3.34)})}), ({ const Value t57289[] = {listed({Value(112.0), Value(138.0), Value(96.0)})}; call(P16_30280, undefined, t57289, uint32_t(1)); }), Value(false)}; invoke(t57287, NM(312), SITE(35909), t57288, uint32_t(3)); }); });
}
}
}
}
return undefined;
}
Value w3468(const Call& c) { (void)c;  return Value(f3468(c[0], c[1], c[2], c[3])); }
// function 96465
Value w3471(const Call& c) { Globals& G = *now_; (void)c;   const Value K_30301 = c.fn->held_()[0];  Value v_30313 = c[0]; 
return ({ const Value t57324 = K_30301; ({ const Value t57325[] = {({ const Value t57326 = K_30301; ({ const Value t57327[] = {({ const Value t57328[] = {v_30313}; call(G.hx6_3202, undefined, t57328, uint32_t(1)); }), listed({Value(30.0), Value(24.0), Value(20.0)}), Value(0.25)}; invoke(t57326, NM(269), SITE(35937), t57327, uint32_t(3)); }); })}; invoke(t57324, NM(268), SITE(35938), t57325, uint32_t(1)); }); });
}
// r 96579
Value f3483(double q2_30439, Value sd_30354, Value n3_30327, Box* e_30431, Box* i_30430) { Globals& G = *now_; 
return ({ const Value t57546[] = {sd_30354, add(({ double t57547 = (3030.0 + (num(n3_30327) * 4.0)); add(Value(t57547), e_30431->v); }), Value((q2_30439 * 50.0))), i_30430->v}; call(G.hash_260, undefined, t57546, uint32_t(3)); });
}
// function 98984
Value w3596(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_31310 = c.fn->held_()[0]; const double h4_31312 = num(c.fn->held_()[1]); const double w_31311 = num(c.fn->held_()[2]); const Value s2_31313 = c.fn->held_()[3];  Value K2_31329 = c[0]; Value P17_31330 = c[1]; 
return ({ const Value t59516[] = {K2_31329, P17_31330, add(a2_31310, Value(0.1)), Value((h4_31312 - 0.85)), Value((w_31311 - 0.2)), Value(0.8), ({ const Value t59517[] = {listed({TX(2306), TX(2326), TX(2327), TX(2328), TX(2310), TX(2329)}), s2_31313}; call(G.turnOf_3313, undefined, t59517, uint32_t(2)); }), (less(({ const Value t59518[] = {s2_31313, Value(8.0)}; call(G.hash_260, undefined, t59518, uint32_t(2)); }), Value(0.5), 0) ? listed({Value(184.0), Value(40.0), Value(34.0)}) : listed({Value(236.0), Value(224.0), Value(196.0)})), made(SHAPE(555), {Value(1.0)})}; call(G.plate4_3267, undefined, t59516, uint32_t(9)); });
}
// at15 99655
Value f3672(Value X_31831, Value z_31832, Value h5_31833, Value PX_31804, Value PY_31805, Value world_31806) { 
return listed({({ const Value t60765[] = {X_31831, z_31832}; call(PX_31804, undefined, t60765, uint32_t(2)); }), ({ const Value t60766[] = {add(f3671(X_31831, world_31806), h5_31833), z_31832}; call(PY_31805, undefined, t60766, uint32_t(2)); })});
}
// r 100771
Value f3763(double n3_32538, Value s2_32531) { Globals& G = *now_; 
return ({ const Value t62873[] = {s2_32531, Value(n3_32538), Value(85.0)}; call(G.hash_260, undefined, t62873, uint32_t(3)); });
}
// function 104889
Value w3824(const Call& c) { (void)c;     Value q2_33014 = c[0]; 
return Value((truthy(get(q2_33014, NM(1702), SITE(39257))) ? 1.0 : 0.0));
}
// build3 105329
Value f3886(Value sc_33598, Value L3_33599, Value P16_33600, Value at__33601, Value out10_33602, Value step4_33603) { Globals& G = *now_; 
Value w_33604 = get(sc_33598, NM(4), SITE(39818)); Value S03_33605 = get(out10_33602, NM(78), SITE(39819)); Value S110_33606 = add(S03_33605, get(out10_33602, NM(59), SITE(39820))); Value C6_33607 = construct(global(NM(428), SITE(39821)), nullptr, uint32_t(0)); Value F7_33608 = Value(function(w3887, "F7", 1, {C6_33607, sc_33598, out10_33602}, 2)); Value R5_33609 = Value(function(w3888, "R5", 3, {at__33601}, 2));
for (Walk t64651(({ const Value t64652 = w_33604; ({ const Value t64653[] = {S03_33605, S110_33606, TX(83)}; invoke(t64652, NM(75), SITE(39822), t64653, uint32_t(3)); }); })); t64651.next();) { Value b_33621 = t64651.now();
{
double a0_33622 = Jmax(num(get(b_33621, NM(78), SITE(39823))), num(S03_33605)); double a1_33623 = Jmin(num(get(b_33621, NM(76), SITE(39824))), num(S110_33606));
if (((a1_33623 - a0_33622) < 0.05)) {
continue;
}
Value X_33624 = listed({Value(a0_33622)});
{ Value s2_33627 = Value((std::ceil(((a0_33622 + 0.5) / num(step4_33603))) * num(step4_33603)));
for (; less(s2_33627, Value((a1_33623 - 0.5)), 0); (void)(s2_33627 = add(s2_33627, step4_33603))) {
(void)({ const Value t64655 = X_33624; ({ const Value t64656[] = {s2_33627}; invoke(t64655, NM(2), SITE(39825), t64656, uint32_t(1)); }); });
} }
(void)({ const Value t64657 = X_33624; ({ const Value t64658[] = {Value(a1_33623)}; invoke(t64657, NM(2), SITE(39826), t64658, uint32_t(1)); }); });
double deep4_33625 = (less(get(b_33621, NM(59), SITE(39827)), Value(200.0), 1) ? 2.3 : 1.75);
{ double i_33628 = 0.0;
for (; ({ double t64660 = (i_33628 + 1.0); less(Value(t64660), lengthOf(X_33624, SITE(39828)), 0); }); (i_33628 = (i_33628 + 1.0))) {
{
Value p_33629 = f3887(element(X_33624, i_33628), C6_33607, sc_33598, out10_33602); Value q2_33630 = f3887(element(X_33624, (i_33628 + 1.0)), C6_33607, sc_33598, out10_33602);
for (Walk t64661(listed({Value((-1.0)), Value(1.0)})); t64661.next();) { Value side7_33637 = t64661.now();
{
double s__33639 = (less(side7_33637, Value(0.0), 0) ? 0.92 : 0.84);
(void)({ Value t64663 = f3891(0.02, side7_33637); Value t64664 = f3891(0.02, side7_33637); f3890(t64663, 0.0, t64664, 0.17, ({ const Value t64662[] = {G.CONCRETE2_3544, Value(0.8)}; call(G.dim2_3548, undefined, t64662, uint32_t(2)); }), R5_33609, p_33629, q2_33630, at__33601, L3_33599); });
(void)({ Value t64668 = f3891(0.02, side7_33637); Value t64669 = f3891(0.55, side7_33637); f3890(t64668, 0.17, t64669, 0.17, ({ const Value t64665 = sc_33598; ({ const Value t64666[] = {({ const Value t64667[] = {G.CONCRETE2_3544, Value(1.1)}; call(G.dim2_3548, undefined, t64667, uint32_t(2)); }), Value(0.9)}; invoke(t64665, NM(315), SITE(39829), t64666, uint32_t(2)); }); }), R5_33609, p_33629, q2_33630, at__33601, L3_33599); });
(void)({ Value t64671 = f3891(0.55, side7_33637); Value t64672 = f3891(0.55, side7_33637); f3890(t64671, 0.17, t64672, (-0.5), ({ const Value t64670[] = {G.CONCRETE2_3544, Value(s__33639)}; call(G.dim2_3548, undefined, t64670, uint32_t(2)); }), R5_33609, p_33629, q2_33630, at__33601, L3_33599); });
(void)({ Value t64674 = f3891(0.55, side7_33637); Value t64675 = f3891((-1.1), side7_33637); f3890(t64674, (-0.5), t64675, (-0.72), ({ const Value t64673[] = {G.CONCRETE2_3544, Value(0.42)}; call(G.dim2_3548, undefined, t64673, uint32_t(2)); }), R5_33609, p_33629, q2_33630, at__33601, L3_33599); });
(void)({ Value t64677 = f3891((-1.1), side7_33637); Value t64678 = f3891((-1.1), side7_33637); f3890(t64677, (-0.72), t64678, (-deep4_33625), ({ const Value t64676[] = {G.CONCRETE2_3544, Value((0.68 * s__33639))}; call(G.dim2_3548, undefined, t64676, uint32_t(2)); }), R5_33609, p_33629, q2_33630, at__33601, L3_33599); });

(void)f3893(0.24, 0.82, 0.94, ({ const Value t64679[] = {G.STEEL4_3545, Value(0.86)}; call(G.dim2_3548, undefined, t64679, uint32_t(2)); }), L3_33599, R5_33609, p_33629, q2_33630, side7_33637, at__33601);
(void)f3893(0.24, 0.94, 1.1, G.STEEL4_3545, L3_33599, R5_33609, p_33629, q2_33630, side7_33637, at__33601);
(void)f3893(0.24, 1.1, 1.13, listed({Value(196.0), Value(200.0), Value(202.0)}), L3_33599, R5_33609, p_33629, q2_33630, side7_33637, at__33601);
(void)f3893(0.26, 0.48, 0.56, ({ const Value t64680[] = {G.STEEL4_3545, Value(0.84)}; call(G.dim2_3548, undefined, t64680, uint32_t(2)); }), L3_33599, R5_33609, p_33629, q2_33630, side7_33637, at__33601);
}
}
(void)({ Value t64682 = f3888(p_33629, Value(((-num(get(p_33629, NM(1700), SITE(39830)))) + 1.1)), Value((-deep4_33625)), at__33601); Value t64683 = f3888(p_33629, Value((num(get(p_33629, NM(1716), SITE(39831))) - 1.1)), Value((-deep4_33625)), at__33601); Value t64684 = f3888(q2_33630, Value((num(get(q2_33630, NM(1716), SITE(39832))) - 1.1)), Value((-deep4_33625)), at__33601); Value t64685 = f3888(q2_33630, Value(((-num(get(q2_33630, NM(1700), SITE(39833)))) + 1.1)), Value((-deep4_33625)), at__33601); f3889(t64682, t64683, t64684, t64685, ({ const Value t64681[] = {G.CONCRETE2_3544, Value(0.36)}; call(G.dim2_3548, undefined, t64681, uint32_t(2)); }), L3_33599); });
}
} }
{ double s2_33647 = (std::ceil((a0_33622 / 4.0)) * 4.0);
for (; (s2_33647 < a1_33623); (void)(s2_33647 = (s2_33647 + 4.0))) {
{
Value p_33648 = f3887(Value(s2_33647), C6_33607, sc_33598, out10_33602);
for (Walk t64687(listed({Value((-1.0)), Value(1.0)})); t64687.next();) { Value side7_33649 = t64687.now();
(void)({ const Value t64688 = sc_33598; ({ const Value t64689[] = {L3_33599, p_33648, at__33601, Value((num(side7_33649) * num(add((less(side7_33649, Value(0.0), 0) ? get(p_33648, NM(1700), SITE(39834)) : get(p_33648, NM(1716), SITE(39835))), Value(0.32))))), Value(0.1), Value(0.94), Value(0.1), G.POLE_3546, Value(0.17)}; invoke(t64688, NM(1034), SITE(39836), t64689, uint32_t(9)); }); });
}
}
} }
double n3_33626 = Jmax(1.0, Jround(({ Value t64690 = get(b_33621, NM(59), SITE(39837)); (num(t64690) / G.SPAN4_3549); })));
{ double i_33650 = 1.0;
for (; (i_33650 < n3_33626); (i_33650 = (i_33650 + 1.0))) {
{
Value s2_33651 = ({ Value t64693 = get(b_33621, NM(78), SITE(39838)); add(t64693, Value((({ Value t64692 = get(b_33621, NM(59), SITE(39839)); (num(t64692) * i_33650); }) / n3_33626))); });
if ((less(s2_33651, S03_33605, 0) || less(s2_33651, S110_33606, 3))) {
continue;
}
(void)f3894(sc_33598, L3_33599, F7_33608, R5_33609, b_33621, s2_33651, deep4_33625, out10_33602);
}
} }
for (Walk t64694(listed({listed({get(b_33621, NM(78), SITE(39840)), Value(1.0)}), listed({get(b_33621, NM(76), SITE(39841)), Value((-1.0))})})); t64694.next();) { const Value t64695 = listOf(t64694.now()); Value m3_33652 = element(t64695, 0.0); Value dir_33653 = element(t64695, 1.0);
if ((((less(m3_33652, Value((num(S03_33605) - 2.1)), 3) && less(m3_33652, add(S110_33606, Value(2.1)), 0)) && less(add(m3_33652, Value((num(dir_33653) * 2.0))), S03_33605, 3)) && less(add(m3_33652, Value((num(dir_33653) * 2.0))), S110_33606, 0))) {
{
Value p_33654 = f3887(add(m3_33652, Value((num(dir_33653) * 2.0))), C6_33607, sc_33598, out10_33602); Value g_33655 = f3887(Value((num(m3_33652) - (num(dir_33653) * 0.6))), C6_33607, sc_33598, out10_33602); double l_33656 = ((-num(get(p_33654, NM(1700), SITE(39842)))) - 0.55); Value r_33657 = add(get(p_33654, NM(1716), SITE(39843)), Value(0.55)); double D10_33658 = ((-G.HEAD2_3550) - 1.0);
(void)({ Value t64697 = f3888(p_33654, Value(l_33656), Value(D10_33658), at__33601); Value t64698 = f3888(p_33654, r_33657, Value(D10_33658), at__33601); Value t64699 = f3888(p_33654, r_33657, Value((-0.5)), at__33601); Value t64700 = f3888(p_33654, Value(l_33656), Value((-0.5)), at__33601); f3889(t64697, t64698, t64699, t64700, ({ const Value t64696[] = {G.CONCRETE2_3544, Value(0.72)}; call(G.dim2_3548, undefined, t64696, uint32_t(2)); }), L3_33599); });
for (Walk t64701(listed({listed({Value(l_33656), Value(0.9)}), listed({r_33657, Value(0.8)})})); t64701.next();) { const Value t64702 = listOf(t64701.now()); Value o_33659 = element(t64702, 0.0); Value k_33660 = element(t64702, 1.0);
(void)({ Value t64704 = f3888(g_33655, o_33659, Value(D10_33658), at__33601); Value t64705 = f3888(p_33654, o_33659, Value(D10_33658), at__33601); Value t64706 = f3888(p_33654, o_33659, Value(0.17), at__33601); Value t64707 = f3888(g_33655, o_33659, Value(0.17), at__33601); f3889(t64704, t64705, t64706, t64707, ({ const Value t64703[] = {G.CONCRETE2_3544, k_33660}; call(G.dim2_3548, undefined, t64703, uint32_t(2)); }), L3_33599); });
}
}
}
}
}
}
return undefined;
}
// part 105674
Value f3935(Value e_33976, Value g_33977, bool along3_33978) { Globals& G = *now_; 
if (along3_33978) {
{
double d_33984 = ({ Value t65323 = get(g_33977, NM(78), SITE(40281)); (num(t65323) - num(get(e_33976, NM(78), SITE(40282)))); }); Value own9_33985 = get(get(e_33976, NM(1133), SITE(40283)), NM(317), SITE(40284)); Value his2_33986 = get(get(g_33977, NM(1133), SITE(40285)), NM(317), SITE(40286)); double x_33987 = (truthy(({ const Value t65331 = own9_33985; !truthy(t65331) ? t65331 : Value(({ Value t65330 = get(own9_33985, NM(165), SITE(40296)); !equal(t65330, ({ 0.0; undefined; })); })); })) ? ((d_33984 > 0.0) ? ({ Value t65324 = get(own9_33985, NM(165), SITE(40287)); (num(t65324) - num(get(e_33976, NM(78), SITE(40288)))); }) : ({ Value t65325 = get(e_33976, NM(78), SITE(40289)); (num(t65325) - num(get(own9_33985, NM(210), SITE(40290)))); })) : (truthy(({ const Value t65329 = his2_33986; !truthy(t65329) ? t65329 : Value(({ Value t65328 = get(his2_33986, NM(165), SITE(40295)); !equal(t65328, ({ 0.0; undefined; })); })); })) ? (std::fabs(d_33984) - ((d_33984 > 0.0) ? ({ Value t65326 = get(g_33977, NM(78), SITE(40291)); (num(t65326) - num(get(his2_33986, NM(210), SITE(40292)))); }) : ({ Value t65327 = get(his2_33986, NM(165), SITE(40293)); (num(t65327) - num(get(g_33977, NM(78), SITE(40294)))); }))) : (std::fabs(d_33984) / 2.0)));
return ({ const Value t65332[] = {Value((x_33987 / std::fabs(d_33984))), Value(0.04), Value(0.96)}; call(G.clamp4_256, undefined, t65332, uint32_t(3)); });
}
}
double a2_33979 = ({ Value t65333 = get(e_33976, NM(146), SITE(40297)); Jmin(num(t65333), num(get(g_33977, NM(146), SITE(40298)))); }); double b_33980 = ({ Value t65334 = get(e_33976, NM(146), SITE(40299)); Jmax(num(t65334), num(get(g_33977, NM(146), SITE(40300)))); }); Value n3_33981 = ({ const Value t65335[] = {Value(b_33980)}; call(G.rowOf2_3508, undefined, t65335, uint32_t(1)); }); Value q2_33982 = ((a2_33979 < 57.0) ? Value(57.0) : ({ Value t65336 = G.ROWS_3_3507; element(t65336, add(n3_33981, Value(1.0))); }));
double v_33983 = ((less(q2_33982, Value(a2_33979), 1) && less(q2_33982, Value(b_33980), 0)) ? ((num(q2_33982) - a2_33979) / (b_33980 - a2_33979)) : 0.5);
return ({ const Value t65337[] = {Value((({ Value t65338 = get(e_33976, NM(146), SITE(40301)); less(t65338, get(g_33977, NM(146), SITE(40302)), 0); }) ? v_33983 : (1.0 - v_33983))), Value(0.04), Value(0.96)}; call(G.clamp4_256, undefined, t65337, uint32_t(3)); });
}
// function 105786
Value w3979(const Call& c) { Globals& G = *now_; (void)c;   const Value sc_34005 = c.fn->held_()[0];  Value e_34086 = c[0]; 
return ({ const Value t65548[] = {sc_34005, get(e_34086, NM(1133), SITE(40559))}; call(G.A__3572, undefined, t65548, uint32_t(2)); });
}
// function 105921
Value w4009(const Call& c) { (void)c;     Value l_34270 = c[0]; 
return element(l_34270, (num(lengthOf(l_34270, SITE(40798))) - 2.0));
}
// each4 109766
Value f4139(double d_35374, double e_35375, Value fn_35376, Value a2_35357, Value b_35358) { 
{ Box* i_35377 = box(Value((std::floor((num(a2_35357) / d_35374)) - 1.0)));
for (bool t67623 = false;; t67623 = true) { if (t67623) { i_35377 = box(i_35377->v); (i_35377->v = Value((num(i_35377->v) + 1.0)));
 } if (!less(Value((num(i_35377->v) * d_35374)), b_35358, 0)) break;
(void)({ const Value t67624[] = {i_35377->v, Value((num(i_35377->v) * d_35374)), Value(function(w4140, "", 0, {Value(reinterpret_cast<uint64_t>(i_35377), 0), Value(e_35375)}, 2))}; call(fn_35376, undefined, t67624, uint32_t(3)); });
} }
return undefined;
}
// function 110293
Value w4216(const Call& c) { Globals& G = *now_; (void)c;   const double lit7_35868 = num(c.fn->held_()[0]); const Value light5_35872 = c.fn->held_()[1]; const double tone3_35879 = num(c.fn->held_()[2]); const Value air_35874 = c.fn->held_()[3]; const Value more8_35869 = c.fn->held_()[4];  Value u_35881 = c[0]; Value i_35882 = c[1]; 
return ({ const Value t68254[] = {Value((((num(u_35881) * lit7_35868) * num(light5_35872)) * tone3_35879)), element(G.AIR6_3738, i_35882), Value(Jmin(0.92, num(add(air_35874, more8_35869))))}; call(G.mix3_257, undefined, t68254, uint32_t(3)); });
}
// line9 110444
Value f4233(double s0_36056, Value s1_36057, Value f3_36058, double w_36059, Value c2_36060, bool seen2_36048, Value S03_36043, Value S110_36044, Value flat11_36041) { Globals& G = *now_; if (missing(w_36059)) w_36059 = 0.07; if (missing(c2_36060)) c2_36060 = G.WHITE28_3749; 
if (seen2_36048) {
{ double s2_36061 = Jmax(s0_36056, num(S03_36043));
for (; (s2_36061 < (Jmin(num(s1_36057), num(S110_36044)) - 0.01)); (void)(s2_36061 = (s2_36061 + 5.0))) {
{
double e_36062 = Jmin(Jmin((s2_36061 + 5.0), num(s1_36057)), num(S110_36044)); Value o_36063 = ({ const Value t68525[] = {Value(s2_36061)}; call(f3_36058, undefined, t68525, uint32_t(1)); }); Value q2_36064 = ({ const Value t68526[] = {Value(e_36062)}; call(f3_36058, undefined, t68526, uint32_t(1)); });
if ((equal(o_36063, null) || equal(q2_36064, null))) {
continue;
}
(void)({ const Value t68527[] = {Value(s2_36061), Value(e_36062), Value((num(o_36063) - w_36059)), add(o_36063, Value(w_36059)), c2_36060, Value(0.03), Value(3.0), Value((num(q2_36064) - w_36059)), add(q2_36064, Value(w_36059))}; call(flat11_36041, undefined, t68527, uint32_t(9)); });
}
} }
}
return undefined;
}
// function 112847
Value w4318(const Call& c) { (void)c;     Value y_36608 = c[0]; Value i_36609 = c[1]; Value l_36610 = c[2]; 
return Value((!truthy(i_36609) || ((num(y_36608) - num(element(l_36610, (num(i_36609) - 1.0)))) > 0.12)));
}
// function 112897
Value w4332(const Call& c) { (void)c;     Value v_36695 = c[0]; 
return Value((Jround((num(v_36695) * 20.0)) / 20.0));
}
// slab3 114726
Value f4541(Value X02_37893, Value X12_37894, double o0_37895, Value o1_37896, Value y_37897, Value c2_37898, double k_37899, Value L3_37756, Value out10_37757, Value cache2_37762, Value sc_37755, Value S03_37759) { if (missing(k_37899)) k_37899 = 3.0; 
return ({ const Value t72073 = L3_37756; ({ const Value t72074[] = {f4536(X02_37893, Value(o0_37895), y_37897, out10_37757, cache2_37762, sc_37755, S03_37759), f4536(X02_37893, o1_37896, y_37897, out10_37757, cache2_37762, sc_37755, S03_37759), f4536(X12_37894, o1_37896, y_37897, out10_37757, cache2_37762, sc_37755, S03_37759), f4536(X12_37894, Value(o0_37895), y_37897, out10_37757, cache2_37762, sc_37755, S03_37759), c2_37898, Value(k_37899)}; invoke(t72073, NM(1665), SITE(44869), t72074, uint32_t(6)); }); });
}
// function 115001
Value w4550(const Call& c) { (void)c;   const double f3_38014 = num(c.fn->held_()[0]);  Value v_38015 = c[0]; 
return Value((num(v_38015) * f3_38014));
}
// four3 119622
Value f4867(Value q2_39898, Value k_39899, Value n4_39900, Value uv_39901, double m4_39902, Value out__39382, Value put7_39156, Value shine5_39380, Value V5_39155, Value len2_39116) { if (missing(m4_39902)) m4_39902 = 0.0; 
for (Walk t75110((truthy(({ const Value t75111[] = {element(q2_39898, 0.0), element(q2_39898, 1.0), element(q2_39898, 2.0), n4_39900}; call(out__39382, undefined, t75111, uint32_t(4)); })) ? listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)}) : listed({Value(2.0), Value(1.0), Value(0.0), Value(3.0), Value(2.0), Value(0.0)}))); t75110.next();) { Value i_39903 = t75110.now();
(void)({ Value t75113 = element(q2_39898, i_39903); Value t75114 = (truthy(uv_39901) ? ({ const Value t75112[] = {element(q2_39898, i_39903)}; call(uv_39901, undefined, t75112, uint32_t(1)); }) : (equal(k_39899, Value(5.0)) ? shine5_39380 : listed({Value(0.0), Value(0.0)}))); f4771(t75113, t75114, (equal(k_39899, Value(5.0)) ? Value(0.0) : k_39899), Value(m4_39902), n4_39900, V5_39155, len2_39116); });
}
return undefined;
}
// function 119626
Value w4869(const Call& c) { (void)c;   const Value s2_39906 = c.fn->held_()[0];  const Value t75116 = listOf(c[0]); Value y_39909 = element(t75116, 0.0); Value a2_39910 = element(t75116, 1.0); Value b_39911 = element(t75116, 2.0); Value e_39912 = element(t75116, 3.0); Value f3_39913 = element(t75116, 4.0); 
return listed({listed({Value((num(s2_39906) * num(a2_39910))), y_39909, e_39912}), listed({Value((num(s2_39906) * num(b_39911))), y_39909, e_39912}), listed({Value((num(s2_39906) * num(b_39911))), y_39909, f3_39913}), listed({Value((num(s2_39906) * num(a2_39910))), y_39909, f3_39913})});
}
// real2 158330
Value w5162(const Call& c) { Globals& G = *now_; (void)c;     Value lists_41809 = restArgs(c, 0); 
if (G.REAL2_5039) {
{
for (Walk t79044(({ const Value t79045 = lists_41809; invoke(t79045, NM(577), SITE(48987), nullptr, uint32_t(0)); })); t79044.next();) { Value c2_41810 = t79044.now();
if (truthy(({ Value t79046 = G.NAMES12_5040; element(t79046, get(c2_41810, NM(148), SITE(48988))); }))) {
{
for (Walk t79047(listed({get(c2_41810, NM(504), SITE(48989)), get(c2_41810, NM(1208), SITE(48990))})); t79047.next();) { Value v_41811 = t79047.now();
if (truthy(v_41811)) {
(void)({ const Value t79049 = ({ Value t79048 = G.NAMES12_5040; element(t79048, get(c2_41810, NM(148), SITE(48991))); }); set(v_41811, NM(65), t79049, SITE(48992)); t79049; });
}
}
}
}
}
}
}
return undefined;
}
// week2 159873
Value f5296(Value s2_42287, Box* begin4_42241, Box* ctx_42233, Value D10_42231, Box* CATCH_42236, Box* SPARE_42238, Box* TELL2_42237, Box* FIXED_42239, Box* n3_42232) { 
(void)f5292(s2_42287, CATCH_42236, D10_42231, SPARE_42238, TELL2_42237, FIXED_42239);
Value x_42288 = f5309(s2_42287, n3_42232, D10_42231);
if (truthy(({ const Value t80105 = ({ const bool t80104 = (less(get(x_42288, NM(153), SITE(50121)), Value(8.0), 3) && less(get(x_42288, NM(153), SITE(50122)), Value(18.0), 0)); !t80104 ? Value(t80104) : get(get(x_42288, NM(208), SITE(50123)), NM(75), SITE(50124)); }); !truthy(t80105) ? t80105 : Value(!truthy(get(get(x_42288, NM(208), SITE(50125)), NM(1024), SITE(50126)))); }))) {
{
(void)({ const double t80106 = 1.0; set(get(x_42288, NM(208), SITE(50127)), NM(1024), Value(t80106), SITE(50128)); t80106; });
(void)({ const Value t80107 = D10_42231; ({ const Value t80108[] = {s2_42287, TX(3070)}; invoke(t80107, NM(512), SITE(50129), t80108, uint32_t(2)); }); });
}
}
return undefined;
}
Value w5296(const Call& c) { (void)c; Box* begin4_42241 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* ctx_42233 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value D10_42231 = c.fn->held_()[2]; Box* CATCH_42236 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* SPARE_42238 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* TELL2_42237 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* FIXED_42239 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* n3_42232 = reinterpret_cast<Box*>(c.fn->held_()[7].b); return Value(f5296(c[0], begin4_42241, ctx_42233, D10_42231, CATCH_42236, SPARE_42238, TELL2_42237, FIXED_42239, n3_42232)); }
// out8 160576
Value f5380(Value s2_42550, Value id_42551, Value trip4_42552) { Globals& G = *now_; 
Value j_42553 = (!looseEqual(get(trip4_42552, NM(1997), SITE(50760)), null) ? ({ const Value t80840 = get(s2_42550, NM(444), SITE(50758)); ({ const Value t80841[] = {Value(function(w5381, "", 1, {trip4_42552}, 2))}; invoke(t80840, NM(386), SITE(50759), t80841, uint32_t(1)); }); }) : null); bool theirs_42554 = equal(({ Value t80843; t80843 = ({ const Value t80844 = j_42553; if (t80844.none()) goto L80842; get(t80844, NM(87), SITE(50761)); }); L80842: t80843; }), TX(2613)); Value c2_42555 = (theirs_42554 ? get(j_42553, NM(1075), SITE(50762)) : ({ const Value t80845[] = {s2_42550, id_42551}; call(G.own8_5193, undefined, t80845, uint32_t(2)); })); double far7_42556 = Jmax(0.0, ({ const double t80846 = num(get(trip4_42552, NM(1540), SITE(50763))); truthy(t80846) ? t80846 : 0.0; }));
(void)({ const Value t80847[] = {({ const Value t80850 = c2_42555; !truthy(t80850) ? t80850 : ({ const bool t80849 = theirs_42554; t80849 ? Value(t80849) : ({ const Value t80848[] = {s2_42550, c2_42555}; call(G.ready6_5190, undefined, t80848, uint32_t(2)); }); }); }), TX(3178)}; call(G.need2_5265, undefined, t80847, uint32_t(2)); });
Value did_42557 = ({ const Value t80853 = ({ const Value t80851 = G.ROADDO_5219; ({ const Value t80852[] = {Value(function(w5382, "", 1, {}, 2))}; invoke(t80851, NM(16), SITE(50764), t80852, uint32_t(1)); }); }); ({ const Value t80854[] = {Value(function(w5383, "", 1, {trip4_42552}, 2))}; invoke(t80853, NM(53), SITE(50765), t80854, uint32_t(1)); }); }); Value at15_42558 = ({ const Value t80859 = get(trip4_42552, NM(1488), SITE(50766)); !truthy(t80859) ? t80859 : ({ Value t80856; t80856 = ({ const Value t80858 = ({ Value t80857 = G.LAND2_5223; element(t80857, get(trip4_42552, NM(1488), SITE(50767))); }); if (t80858.none()) goto L80855; get(t80858, NM(1488), SITE(50768)); }); L80855: t80856; }); }); Value land2_42559 = ({ const Value t80860[] = {(truthy(at15_42558) ? get(trip4_42552, NM(1488), SITE(50769)) : get(trip4_42552, NM(79), SITE(50770)))}; call(G.landOf3_5225, undefined, t80860, uint32_t(1)); }); Value price2_42560 = ({ const Value t80861[] = {s2_42550, land2_42559}; call(G.fuelPrice_5226, undefined, t80861, uint32_t(2)); }); bool there2_42561 = (!!truthy(at15_42558) && (far7_42556 >= 6.0)); Value done2_42562 = ({ const Value t80862 = j_42553; !truthy(t80862) ? t80862 : Value(less(Value(far7_42556), get(j_42553, NM(1540), SITE(50771)), 3)); }); bool short2_42563 = (far7_42556 < 2.0); Value feel0_42564 = ({ const Value t80863 = get(c2_42555, NM(2053), SITE(50772)); truthy(t80863) ? t80863 : Value(0.0); }); Value start3_42565 = f5472(s2_42550, c2_42555); double w0_42566 = f5343(c2_42555); Value odo0_42567 = ({ const Value t80864 = get(c2_42555, NM(2014), SITE(50773)); truthy(t80864) ? t80864 : Value(0.0); });
if (!short2_42563) {
{
(void)({ const Value t80865[] = {Value(less(get(s2_42550, NM(2038), SITE(50774)), Value(0.0), 1)), TX(3012)}; call(G.need2_5265, undefined, t80865, uint32_t(2)); });
(void)({ const Value t80866[] = {s2_42550}; call(G.evening_5267, undefined, t80866, uint32_t(1)); });
}
}
double pump_42568 = (Jmax(0.0, ({ const double t80867 = num(get(trip4_42552, NM(2149), SITE(50775))); truthy(t80867) ? t80867 : 0.0; })) * num(price2_42560)); double rate_42569 = (num(({ const Value t80868[] = {(((far7_42556 > 1.0) && less(get(trip4_42552, NM(2150), SITE(50778)), Value(0.0), 1)) ? Value(((num(get(trip4_42552, NM(2150), SITE(50776))) / far7_42556) * 100.0)) : ({ const Value t80869[] = {get(c2_42555, NM(148), SITE(50777))}; call(G.thirst2_5227, undefined, t80869, uint32_t(1)); })), Value((0.8 * num(({ const Value t80870[] = {get(c2_42555, NM(148), SITE(50779))}; call(G.thirst2_5227, undefined, t80870, uint32_t(1)); })))), Value((1.5 * num(({ const Value t80871[] = {get(c2_42555, NM(148), SITE(50780))}; call(G.thirst2_5227, undefined, t80871, uint32_t(1)); }))))}; call(G.clamp31_5074, undefined, t80868, uint32_t(3)); })) / 100.0);
Value way3_42570 = (short2_42563 ? Value(far7_42556) : (there2_42561 ? Value((num(get(at15_42558, NM(1540), SITE(50781))) * 2.0)) : (truthy(done2_42562) ? get(j_42553, NM(2140), SITE(50782)) : ({ const Value t80872[] = {Value(far7_42556)}; call(G.wayOf_5230, undefined, t80872, uint32_t(1)); })))); double rest5_42571 = Jmax(0.0, (num(way3_42570) - far7_42556)); double bill_42572 = 0.0;
if (!truthy(({ const bool t80873 = theirs_42554; !t80873 ? Value(t80873) : done2_42562; }))) {
{
double room8_42586 = Jmax(0.0, (num(get(s2_42550, NM(1968), SITE(50783))) - pump_42568)); double cost_42587 = ((rest5_42571 * rate_42569) * num(price2_42560));
if ((cost_42587 > room8_42586)) {
(void)(rest5_42571 = std::floor((room8_42586 / (rate_42569 * num(price2_42560)))));
}
(void)(way3_42570 = Value((far7_42556 + rest5_42571)));
(void)(bill_42572 = Jround((pump_42568 + ((rest5_42571 * rate_42569) * num(price2_42560)))));
if (truthy(bill_42572)) {
(void)f5339(s2_42550, Value((-bill_42572)), TX(41));
}
}
}
if ((!looseEqual(get(trip4_42552, NM(552), SITE(50784)), null) && !theirs_42554)) {
(void)({ const double t80875 = Jmax(0.0, num(({ const Value t80874[] = {Value(num(get(trip4_42552, NM(552), SITE(50785))))}; call(G.r2_5075, undefined, t80874, uint32_t(1)); }))); set(c2_42555, NM(473), Value(t80875), SITE(50786)); t80875; });
}
double k_42574 = ({ double t80878 = ({ Value t80876 = way3_42570; (num(t80876) / G.EVENINGKM_5228); }); (t80878 * num(({ Value t80877 = G.LEVELWEAR_5129; element(t80877, get(s2_42550, NM(454), SITE(50787))); }))); });
(void)f5385(TX(1458), ({ double t80885 = ({ double t80883 = ({ double t80881 = ((0.16 * k_42574) * num(({ const Value t80879[] = {c2_42555, TX(2838)}; call(G.wearOf_5161, undefined, t80879, uint32_t(2)); }))); (t80881 * num(({ const Value t80880[] = {c2_42555}; call(G.mixWear_5174, undefined, t80880, uint32_t(1)); }))); }); (t80883 * num(({ const Value t80882 = get(c2_42555, NM(2002), SITE(50788)); truthy(t80882) ? t80882 : Value(1.0); }))); }); (t80885 * num(({ const Value t80884[] = {c2_42555}; call(G.spare3_5214, undefined, t80884, uint32_t(1)); }))); }), c2_42555);
(void)f5385(TX(2816), ({ double t80888 = ((0.12 * k_42574) * num(({ const Value t80886[] = {c2_42555, TX(78)}; call(G.wearOf_5161, undefined, t80886, uint32_t(2)); }))); (t80888 * num(({ const Value t80887[] = {c2_42555}; call(G.spare3_5214, undefined, t80887, uint32_t(1)); }))); }), c2_42555);
(void)f5385(TX(2817), (0.2 * k_42574), c2_42555);
if (truthy(get(({ Value t80889 = G.CARS4_5089; element(t80889, get(c2_42555, NM(148), SITE(50789))); }), NM(2000), SITE(50790)))) {
(void)f5385(TX(2815), (0.15 * k_42574), c2_42555);
}
(void)({ const double t80891 = Jmax(0.0, ({ Value t80890 = get(c2_42555, NM(1919), SITE(50791)); (num(t80890) - f5384(TX(1458), get(trip4_42552, NM(1919), SITE(50792)), start3_42565)); })); set(c2_42555, NM(1919), Value(t80891), SITE(50793)); t80891; });
(void)({ const double t80893 = Jmax(0.0, ({ Value t80892 = get(c2_42555, NM(1926), SITE(50794)); (num(t80892) - f5384(TX(2816), get(trip4_42552, NM(1926), SITE(50795)), start3_42565)); })); set(c2_42555, NM(1926), Value(t80893), SITE(50796)); t80893; });
if (truthy(({ const Value t80895 = get(trip4_42552, NM(2003), SITE(50797)); !truthy(t80895) ? t80895 : get(({ Value t80894 = G.CARS4_5089; element(t80894, get(c2_42555, NM(148), SITE(50798))); }), NM(2000), SITE(50799)); }))) {
(void)({ const double t80896 = 0.0; set(c2_42555, NM(2003), Value(t80896), SITE(50800)); t80896; });
}
(void)({ Value t80903 = get(c2_42555, NM(1757), SITE(50809)); ({ const double t80902 = (truthy(get(trip4_42552, NM(2151), SITE(50808))) ? 0.0 : ({ double t80901 = Jmin(num(get(get(c2_42555, NM(1757), SITE(50801)), NM(12), SITE(50802))), 1.0); Jmax(t80901, ({ double t80900 = ({ Value t80899 = get(get(c2_42555, NM(1757), SITE(50803)), NM(12), SITE(50804)); (num(t80899) - (({ Value t80898 = way3_42570; (num(t80898) / num(({ Value t80897 = G.TYREKM_5231; element(t80897, get(get(c2_42555, NM(1757), SITE(50805)), NM(57), SITE(50806))); }))); }) * 100.0)); }); (t80900 - (f5384(TX(3179), get(trip4_42552, NM(1757), SITE(50807)), start3_42565) * 0.5)); })); })); set(t80903, NM(12), Value(t80902), SITE(50810)); t80902; }); });
if (!looseEqual(get(c2_42555, NM(2014), SITE(50811)), null)) {
(void)({ const double t80905 = Jround(num(({ Value t80904 = get(c2_42555, NM(2014), SITE(50812)); add(t80904, way3_42570); }))); set(c2_42555, NM(2014), Value(t80905), SITE(50813)); t80905; });
}
Value fell_42576 = (truthy(({ const Value t80909 = ({ const bool t80908 = !theirs_42554; !t80908 ? Value(t80908) : get(c2_42555, NM(2011), SITE(50815)); }); !truthy(t80909) ? t80909 : Value((((far7_42556 > 0.05) || less(get(c2_42555, NM(1919), SITE(50816)), Value(0.0), 2)) || less(get(c2_42555, NM(1926), SITE(50817)), Value(0.0), 2))); })) ? ({ const Value t80906 = G.W8_5344; ({ const Value t80907[] = {s2_42550, c2_42555, TX(2874)}; invoke(t80906, NM(1986), SITE(50814), t80907, uint32_t(3)); }); }) : TX(2)); Value broke_42577 = (truthy(fell_42576) ? ({ const Value t80912 = get(({ Value t80910 = G.DOOMED_123; element(t80910, get(c2_42555, NM(2011), SITE(50818))); }), NM(1851), SITE(50819)); truthy(t80912) ? t80912 : get(({ Value t80911 = G.DOOMED_123; element(t80911, get(c2_42555, NM(2011), SITE(50820))); }), NM(538), SITE(50821)); }) : (less(get(c2_42555, NM(1919), SITE(50823)), Value(0.0), 2) ? TX(1458) : (less(get(c2_42555, NM(1926), SITE(50822)), Value(0.0), 2) ? TX(2816) : TX(2)))); Value lines5_42578 = Value(array()); double q2_42579 = (1.0 - std::exp(((-far7_42556) / 5.0)));
if (!short2_42563) {
{
(void)({ const Value t80913[] = {c2_42555, Value((((0.16 * q2_42579) * (0.4 + (0.1 * num(lengthOf(did_42557, SITE(50824)))))) * (there2_42561 ? 1.5 : 1.0)))}; call(G.learn_5211, undefined, t80913, uint32_t(2)); });
if (!theirs_42554) {
(void)f5360(s2_42550, c2_42555, ({ double t80914 = (1.5 * num(way3_42570)); (t80914 / G.EVENINGKM_5228); }));
}
}
}
if ((less(get(c2_42555, NM(1540), SITE(50825)), Value(800.0), 0) && !short2_42563)) {
{
double hard_42592 = ({ const double t80915 = num(get(trip4_42552, NM(1347), SITE(50826))); truthy(t80915) ? t80915 : 0.0; });
(void)({ const Value t80916 = c2_42555; const Value t80918 = get(t80916, NM(1540), SITE(50827)); const Value t80919 = add(t80918, Value(({ Value t80921 = way3_42570; (num(t80921) * num(({ const Value t80920[] = {Value((1.0 - (hard_42592 * 1.5)))}; call(G.clamp31_5074, undefined, t80920, uint32_t(1)); }))); }))); set(t80916, NM(1540), t80919, SITE(50828)); t80919; });
if ((hard_42592 > 0.5)) {
{
(void)({ const double t80922 = Jmax(5.0, (num(get(c2_42555, NM(1919), SITE(50829))) - 6.0)); set(c2_42555, NM(1919), Value(t80922), SITE(50830)); t80922; });
(void)({ const Value t80923 = lines5_42578; ({ const Value t80924[] = {TX(3180)}; invoke(t80923, NM(2), SITE(50831), t80924, uint32_t(1)); }); });
}
} else {
if (((hard_42592 < 0.12) && less(lengthOf(did_42557, SITE(50832)), Value(2.0), 1))) {
(void)({ const Value t80926 = add(({ const Value t80925 = get(c2_42555, NM(576), SITE(50833)); truthy(t80925) ? t80925 : Value(0.0); }), Value(1.0)); set(c2_42555, NM(576), t80926, SITE(50834)); t80926; });
}
}
if (less(get(c2_42555, NM(1540), SITE(50835)), Value(800.0), 3)) {
{
(void)({ const double t80927 = 9999.0; set(c2_42555, NM(1540), Value(t80927), SITE(50836)); t80927; });
if (less(get(c2_42555, NM(576), SITE(50837)), Value(1.0), 1)) {
{
(void)({ const double t80929 = Jmin(num(({ const Value t80928 = get(c2_42555, NM(2002), SITE(50838)); truthy(t80928) ? t80928 : Value(1.0); })), 0.9); set(c2_42555, NM(2002), Value(t80929), SITE(50839)); t80929; });
(void)({ const Value t80930 = lines5_42578; ({ const Value t80931[] = {TX(3181)}; invoke(t80930, NM(2), SITE(50840), t80931, uint32_t(1)); }); });
}
} else {
(void)({ const Value t80932 = lines5_42578; ({ const Value t80933[] = {TX(3182)}; invoke(t80932, NM(2), SITE(50841), t80933, uint32_t(1)); }); });
}
(void)({ const double t80934 = 0.0; set(c2_42555, NM(576), Value(t80934), SITE(50842)); t80934; });
}
} else {
(void)({ const Value t80935 = lines5_42578; ({ const Value t80936[] = {glue({Value(Jround((800.0 - num(get(c2_42555, NM(1540), SITE(50843)))))), TX(3183)})}; invoke(t80935, NM(2), SITE(50844), t80936, uint32_t(1)); }); });
}
}
}
Value news_42580 = Value(array());
if ((!theirs_42554 && !short2_42563)) {
for (Walk t80937(get(c2_42555, NM(1994), SITE(50845))); t80937.next();) { Value x_42593 = t80937.now();
{
if (truthy(({ const Value t80939 = get(x_42593, NM(1958), SITE(50846)); truthy(t80939) ? t80939 : Value(!truthy(({ const Value t80938[] = {c2_42555, x_42593}; call(G.plain10_5220, undefined, t80938, uint32_t(2)); }))); }))) {
continue;
}
Value shown3_42594 = ({ const Value t80941 = get(({ Value t80940 = G.FAULTS_5111; element(t80940, get(x_42593, NM(208), SITE(50847))); }), NM(1055), SITE(50848)); ({ const Value t80942[] = {Value(function(w5386, "", 1, {did_42557}, 2))}; invoke(t80941, NM(56), SITE(50849), t80942, uint32_t(1)); }); }); Value was_42595 = get(x_42593, NM(1978), SITE(50850));
if (truthy(shown3_42594)) {
{
(void)({ const bool t80943 = true; set(x_42593, NM(1978), Value(t80943), SITE(50851)); t80943; });
(void)({ const Value t80947 = ({ const Value t80944[] = {({ Value t80946 = ({ const Value t80945 = get(x_42593, NM(153), SITE(50852)); truthy(t80945) ? t80945 : Value(0.0); }); add(t80946, Value((less(get(c2_42555, NM(2053), SITE(50854)), Value(90.0), 3) ? 1.0 : ((0.2 + ((0.6 * num(get(c2_42555, NM(2053), SITE(50853)))) / 100.0)) * Jmin(1.0, (q2_42579 * 1.3)))))); })}; call(G.r2_5075, undefined, t80944, uint32_t(1)); }); set(x_42593, NM(153), t80947, SITE(50855)); t80947; });
if (less(get(x_42593, NM(153), SITE(50856)), Value(1.0), 3)) {
{
(void)({ const bool t80948 = true; set(x_42593, NM(1958), Value(t80948), SITE(50857)); t80948; });
(void)({ const Value t80949 = news_42580; ({ const Value t80950[] = {made(SHAPE(813), {({ const Value t80951[] = {s2_42550, c2_42555, x_42593}; call(G.spell2_5222, undefined, t80951, uint32_t(3)); }), Value(1.0)})}; invoke(t80949, NM(2), SITE(50858), t80950, uint32_t(1)); }); });
}
} else {
if (!truthy(was_42595)) {
(void)({ const Value t80952 = news_42580; ({ const Value t80953[] = {made(SHAPE(814), {get(({ const Value t80954[] = {get(x_42593, NM(208), SITE(50859)), get(c2_42555, NM(148), SITE(50860))}; call(G.faultOf_5121, undefined, t80954, uint32_t(2)); }), NM(167), SITE(50861))})}; invoke(t80952, NM(2), SITE(50862), t80953, uint32_t(1)); }); });
}
}
}
} else {
if (((!truthy(was_42595) && !truthy(get(x_42593, NM(2153), SITE(50863)))) && less(get(c2_42555, NM(2053), SITE(50864)), Value(20.0), 3))) {
{
(void)({ const bool t80955 = true; set(x_42593, NM(2153), Value(t80955), SITE(50865)); t80955; });
(void)({ const Value t80956 = news_42580; ({ const Value t80957[] = {made(SHAPE(814), {get(({ const Value t80958[] = {get(x_42593, NM(208), SITE(50866)), get(c2_42555, NM(148), SITE(50867))}; call(G.faultOf_5121, undefined, t80958, uint32_t(2)); }), NM(2154), SITE(50868))})}; invoke(t80956, NM(2), SITE(50869), t80957, uint32_t(1)); }); });
}
}
}
}
}
}
if (truthy(({ const Value t80963 = ({ const bool t80961 = ((((!theirs_42554 && !truthy(broke_42577)) && less(get(c2_42555, NM(1540), SITE(50870)), Value(800.0), 3)) && less(get(c2_42555, NM(2053), SITE(50871)), Value(20.0), 3)) && (far7_42556 >= 5.0)); !t80961 ? Value(t80961) : ({ const Value t80959 = did_42557; ({ const Value t80960[] = {TX(3184)}; invoke(t80959, NM(311), SITE(50872), t80960, uint32_t(1)); }); }); }); !truthy(t80963) ? t80963 : Value(less(({ const Value t80962 = get(c2_42555, NM(615), SITE(50873)); truthy(t80962) ? t80962 : Value(0.0); }), Value(3.0), 0)); }))) {
{
(void)({ const Value t80965 = add(({ const Value t80964 = get(c2_42555, NM(615), SITE(50874)); truthy(t80964) ? t80964 : Value(0.0); }), Value(1.0)); set(c2_42555, NM(615), t80965, SITE(50875)); t80965; });
(void)({ const Value t80966 = lines5_42578; ({ const Value t80967[] = {glue({TX(3185), ({ const Value t80968[] = {Value(({ Value t80970 = element(get(({ Value t80969 = G.T4_5094; element(t80969, get(c2_42555, NM(148), SITE(50876))); }), NM(1940), SITE(50877)), 2.0); (num(t80970) * G.TRIM2_5213); })), Value(2.0)}; call(G.sec5_5080, undefined, t80968, uint32_t(2)); }), TX(2772), (less(get(c2_42555, NM(615), SITE(50878)), Value(2.0), 1) ? TX(3186) : TX(2888))})}; invoke(t80966, NM(2), SITE(50879), t80967, uint32_t(1)); }); });
}
}
Value deed_42581 = null;
if ((there2_42561 && !truthy(broke_42577))) {
{
(void)({ Value t80973 = get(s2_42550, NM(2008), SITE(50882)); ({ const Value t80972 = made(SHAPE(815), {({ const Value t80971[] = {s2_42550}; call(G.stamp2_5192, undefined, t80971, uint32_t(1)); }), get(trip4_42552, NM(1488), SITE(50880)), get(c2_42555, NM(50), SITE(50881))}); set(t80973, NM(2155), t80972, SITE(50883)); t80972; }); });
(void)(deed_42581 = made(SHAPE(816), {Value(true), glue({TX(3187), get(at15_42558, NM(65), SITE(50884)), TX(3188)})}));
(void)({ const Value t80974[] = {s2_42550, glue({({ const Value t80975[] = {get(c2_42555, NM(148), SITE(50885)), TX(3189), TX(3190)}; call(G.by2_5106, undefined, t80975, uint32_t(3)); }), TX(249), ({ const Value t80976[] = {get(c2_42555, NM(148), SITE(50886))}; call(G.the_5099, undefined, t80976, uint32_t(1)); }), TX(2916), get(at15_42558, NM(65), SITE(50887)), TX(64), get(at15_42558, NM(1540), SITE(50888)), TX(3191), (equal(get(({ Value t80977 = G.CARS4_5089; element(t80977, get(c2_42555, NM(148), SITE(50889))); }), NM(57), SITE(50890)), TX(1572)) ? TX(3192) : TX(1187)), TX(3193)})}; call(G.note_5155, undefined, t80974, uint32_t(2)); });
}
} else {
if (truthy(at15_42558)) {
(void)(deed_42581 = made(SHAPE(816), {Value(false), TX(3194)}));
}
}
if (truthy(j_42553)) {
{
(void)({ const Value t80980 = ({ const Value t80978 = get(s2_42550, NM(444), SITE(50891)); ({ const Value t80979[] = {Value(function(w5387, "", 1, {j_42553}, 2))}; invoke(t80978, NM(53), SITE(50892), t80979, uint32_t(1)); }); }); set(s2_42550, NM(444), t80980, SITE(50893)); t80980; });
if (truthy(({ const Value t80981 = done2_42562; !truthy(t80981) ? t80981 : Value(!truthy(broke_42577)); }))) {
{
double hurt_42598 = f5384(TX(1458), get(trip4_42552, NM(1919), SITE(50894)), start3_42565); double lost2_42599 = ((theirs_42554 && (hurt_42598 > 5.0)) ? Jround(({ Value t80983 = get(c2_42555, NM(2108), SITE(50895)); Jmin(num(t80983), (((hurt_42598 / 100.0) * num(get(({ Value t80982 = G.CARS4_5089; element(t80982, get(c2_42555, NM(148), SITE(50896))); }), NM(1998), SITE(50897)))) * 0.5)); })) : 0.0);
(void)f5339(s2_42550, get(j_42553, NM(1010), SITE(50898)), TX(3195));
(void)({ const Value t80984[] = {s2_42550, Value(0.6)}; call(G.known3_5159, undefined, t80984, uint32_t(2)); });
(void)({ const Value t80986 = add(({ const Value t80985 = get(s2_42550, NM(2156), SITE(50899)); truthy(t80985) ? t80985 : Value(0.0); }), Value(1.0)); set(s2_42550, NM(2156), t80986, SITE(50900)); t80986; });
if (equal(get(s2_42550, NM(2156), SITE(50901)), Value(1.0))) {
(void)({ const Value t80987 = lines5_42578; ({ const Value t80988[] = {TX(3196)}; invoke(t80987, NM(2), SITE(50902), t80988, uint32_t(1)); }); });
}
if (equal(get(s2_42550, NM(2156), SITE(50903)), Value(4.0))) {
(void)({ const Value t80989 = lines5_42578; ({ const Value t80990[] = {TX(3197)}; invoke(t80989, NM(2), SITE(50904), t80990, uint32_t(1)); }); });
}
if ((lost2_42599 > 20.0)) {
{
(void)f5339(s2_42550, Value((-lost2_42599)), TX(3198));
(void)({ const Value t80991 = lines5_42578; ({ const Value t80992[] = {glue({TX(3199), ({ const Value t80993[] = {Value(lost2_42599)}; call(G.money_5078, undefined, t80993, uint32_t(1)); }), TX(2888)})}; invoke(t80991, NM(2), SITE(50905), t80992, uint32_t(1)); }); });
}
}
if (truthy(get(j_42553, NM(1823), SITE(50906)))) {
{
Value m3_42600 = ({ Value t80994 = get(s2_42550, NM(2031), SITE(50907)); element(t80994, get(j_42553, NM(1823), SITE(50908))); });
(void)({ const double t80995 = Jmax(0.0, (num(get(m3_42600, NM(2122), SITE(50909))) - 1.0)); set(m3_42600, NM(2122), Value(t80995), SITE(50910)); t80995; });
if (truthy(({ const Value t80996[] = {s2_42550, Value(0.25)}; call(G.hit_5085, undefined, t80996, uint32_t(2)); }))) {
{
(void)({ const bool t80997 = true; set(m3_42600, NM(2125), Value(t80997), SITE(50911)); t80997; });
(void)({ const Value t80998 = lines5_42578; ({ const Value t80999[] = {glue({get(({ Value t81000 = G.RIVALS_5142; element(t81000, get(j_42553, NM(1823), SITE(50912))); }), NM(153), SITE(50913)), TX(3200)})}; invoke(t80998, NM(2), SITE(50914), t80999, uint32_t(1)); }); });
}
}
}
}
(void)(deed_42581 = made(SHAPE(816), {Value(true), glue({TX(3201), ({ const Value t81001[] = {get(j_42553, NM(1010), SITE(50915))}; call(G.money_5078, undefined, t81001, uint32_t(1)); }), TX(2888)})}));
(void)({ const Value t81002[] = {s2_42550, (theirs_42554 ? ({ const Value t81003[] = {s2_42550, TX(3202), listed({glue({TX(3203), ({ const Value t81004[] = {get(c2_42555, NM(148), SITE(50916))}; call(G.a_5107, undefined, t81004, uint32_t(1)); }), TX(3204), ({ const Value t81005[] = {get(j_42553, NM(1010), SITE(50917))}; call(G.money_5078, undefined, t81005, uint32_t(1)); }), TX(3205)}), glue({get(j_42553, NM(700), SITE(50918)), TX(3206), ({ const Value t81006[] = {get(c2_42555, NM(148), SITE(50919))}; call(G.a_5107, undefined, t81006, uint32_t(1)); }), TX(3207), get(j_42553, NM(2140), SITE(50920)), TX(3208), ({ const Value t81007[] = {get(j_42553, NM(1010), SITE(50921))}; call(G.money_5078, undefined, t81007, uint32_t(1)); }), TX(3209)}), glue({TX(3210), ({ const Value t81008[] = {get(c2_42555, NM(148), SITE(50922))}; call(G.a_5107, undefined, t81008, uint32_t(1)); }), TX(3211), ({ const Value t81009[] = {get(j_42553, NM(1010), SITE(50923))}; call(G.money_5078, undefined, t81009, uint32_t(1)); }), TX(3212)})})}; call(G.say3_5087, undefined, t81003, uint32_t(3)); }) : ({ const Value t81010[] = {s2_42550, TX(3213), listed({glue({TX(3214), get(j_42553, NM(124), SITE(50924)), TX(3207), get(({ Value t81011 = G.RIVALS_5142; element(t81011, get(j_42553, NM(1823), SITE(50925))); }), NM(153), SITE(50926)), TX(2849), ({ const Value t81012[] = {get(j_42553, NM(1010), SITE(50927))}; call(G.money_5078, undefined, t81012, uint32_t(1)); }), TX(3215)}), glue({({ const Value t81013[] = {get(j_42553, NM(124), SITE(50928))}; call(G.cap3_5152, undefined, t81013, uint32_t(1)); }), TX(249), ({ const Value t81016 = ({ Value t81015 = made(SHAPE(817), {TX(3216), TX(3217)}); element(t81015, ({ const Value t81014[] = {get(c2_42555, NM(148), SITE(50929))}; call(G.kindOf7_5102, undefined, t81014, uint32_t(1)); })); }); truthy(t81016) ? t81016 : TX(3218); }), TX(64), get(j_42553, NM(2140), SITE(50930)), TX(3208), ({ const Value t81017[] = {get(j_42553, NM(1010), SITE(50931))}; call(G.money_5078, undefined, t81017, uint32_t(1)); }), TX(3219), get(({ Value t81018 = G.RIVALS_5142; element(t81018, get(j_42553, NM(1823), SITE(50932))); }), NM(153), SITE(50933)), TX(2888)})})}; call(G.say3_5087, undefined, t81010, uint32_t(3)); })), TX(2873)}; call(G.note_5155, undefined, t81002, uint32_t(3)); });
}
} else {
{
(void)({ const Value t81019[] = {s2_42550, Value((-1.5))}; call(G.known3_5159, undefined, t81019, uint32_t(2)); });
(void)({ const double t81021 = Jmax(0.0, (num(({ const Value t81020 = get(s2_42550, NM(2156), SITE(50934)); truthy(t81020) ? t81020 : Value(0.0); })) - 3.0)); set(s2_42550, NM(2156), Value(t81021), SITE(50935)); t81021; });
(void)(deed_42581 = made(SHAPE(816), {Value(false), glue({(theirs_42554 ? TX(3220) : glue({get(({ Value t81022 = G.RIVALS_5142; element(t81022, get(j_42553, NM(1823), SITE(50936))); }), NM(153), SITE(50937)), TX(3221)})), TX(3222)})}));
if (truthy(({ const bool t81023 = theirs_42554; !t81023 ? Value(t81023) : broke_42577; }))) {
{
double b_42601 = Jround(num(get(c2_42555, NM(2108), SITE(50938))));
(void)f5339(s2_42550, Value((-b_42601)), TX(3198));
(void)({ const Value t81024 = lines5_42578; ({ const Value t81025[] = {glue({TX(3022), broke_42577, TX(3223), ({ const Value t81026[] = {Value(b_42601)}; call(G.money_5078, undefined, t81026, uint32_t(1)); }), TX(3224)})}; invoke(t81024, NM(2), SITE(50939), t81025, uint32_t(1)); }); });
}
}
(void)({ const Value t81027[] = {s2_42550, (theirs_42554 ? glue({TX(3225), ({ const Value t81028[] = {get(c2_42555, NM(148), SITE(50940))}; call(G.a_5107, undefined, t81028, uint32_t(1)); }), TX(3226)}) : glue({get(({ Value t81029 = G.RIVALS_5142; element(t81029, get(j_42553, NM(1823), SITE(50941))); }), NM(153), SITE(50942)), TX(3227), get(j_42553, NM(124), SITE(50943)), TX(2888)})), TX(2841)}; call(G.note_5155, undefined, t81027, uint32_t(3)); });
}
}
}
}
if ((!theirs_42554 && !short2_42563)) {
{
Value t_42602 = ({ const Value t81030 = G.W8_5344; ({ const Value t81031[] = {s2_42550, c2_42555}; invoke(t81030, NM(713), SITE(50944), t81031, uint32_t(2)); }); });
if (truthy(t_42602)) {
(void)({ const Value t81032 = lines5_42578; ({ const Value t81033[] = {t_42602}; invoke(t81032, NM(2), SITE(50945), t81033, uint32_t(1)); }); });
}
}
}
if (truthy(({ const Value t81034 = broke_42577; !truthy(t81034) ? t81034 : Value(!theirs_42554); }))) {
{
(void)f5339(s2_42550, Value((-G.TOW2_5138)), TX(3198));
(void)({ const Value t81035 = lines5_42578; ({ const Value t81036[] = {glue({({ const Value t81037 = fell_42576; truthy(t81037) ? t81037 : glue({TX(3022), broke_42577, TX(3228)}); }), TX(3229), ({ const Value t81038[] = {Value(G.TOW2_5138)}; call(G.money_5078, undefined, t81038, uint32_t(1)); }), TX(2888)})}; invoke(t81035, NM(2), SITE(50946), t81036, uint32_t(1)); }); });
if (!truthy(fell_42576)) {
(void)({ const Value t81039[] = {s2_42550, glue({TX(3022), broke_42577, TX(2831), ({ const Value t81040[] = {get(c2_42555, NM(148), SITE(50947))}; call(G.the_5099, undefined, t81040, uint32_t(1)); }), TX(3230), ({ const Value t81041[] = {Value(G.TOW2_5138)}; call(G.money_5078, undefined, t81041, uint32_t(1)); }), TX(3231)}), TX(2841)}; call(G.note_5155, undefined, t81039, uint32_t(3)); });
}
}
}
bool dog3_42582 = less(get(get(s2_42550, NM(2008), SITE(50948)), NM(2157), SITE(50949)), Value(0.0), 1);
if ((((!truthy(j_42553) && !truthy(broke_42577)) && !short2_42563) && !truthy(at15_42558))) {
{
Value named_42603 = ({ const Value t81042 = news_42580; ({ const Value t81043[] = {Value(function(w5388, "", 1, {}, 2))}; invoke(t81042, NM(386), SITE(50950), t81043, uint32_t(1)); }); });
if (truthy(named_42603)) {
(void)({ const Value t81044[] = {s2_42550, glue({({ const Value t81045[] = {get(c2_42555, NM(148), SITE(50951)), TX(3189), TX(3190)}; call(G.by2_5106, undefined, t81045, uint32_t(3)); }), TX(249), Value(Jround(num(way3_42570))), TX(3232), get(named_42603, NM(160), SITE(50952))}), TX(2873)}; call(G.note_5155, undefined, t81044, uint32_t(3)); });
} else {
if (truthy(({ const Value t81046[] = {s2_42550, Value(0.4)}; call(G.hit_5085, undefined, t81046, uint32_t(2)); }))) {
(void)({ const Value t81047[] = {s2_42550, ({ const Value t81048[] = {s2_42550, TX(2874), ({ Arr* t81049 = array(4); t81049->push(glue({TX(3233), ({ const Value t81050[] = {get(c2_42555, NM(148), SITE(50953))}; call(G.the_5099, undefined, t81050, uint32_t(1)); }), TX(3234), Value(Jround(num(way3_42570))), TX(3235)})); t81049->push(glue({Value(Jround(num(way3_42570))), TX(3236)})); t81049->push(glue({TX(3237), ({ const Value t81051[] = {get(c2_42555, NM(148), SITE(50954))}; call(G.The_5100, undefined, t81051, uint32_t(1)); }), TX(3238), ({ const Value t81052[] = {get(c2_42555, NM(148), SITE(50955)), TX(3239), TX(3240)}; call(G.by2_5106, undefined, t81052, uint32_t(3)); }), TX(2888)})); spread(t81049, ((dog3_42582 && !truthy(({ const Value t81053[] = {get(c2_42555, NM(148), SITE(50956))}; call(G.bikey_5103, undefined, t81053, uint32_t(1)); }))) ? listed({TX(3241), TX(3242)}) : Value(array()))); Value{t81049}; })}; call(G.say3_5087, undefined, t81048, uint32_t(3)); })}; call(G.note_5155, undefined, t81047, uint32_t(2)); });
}
}
}
}
if (truthy(({ const bool t81055 = (((!short2_42563 && !truthy(broke_42577)) && !truthy(get(s2_42550, NM(598), SITE(50957)))) && less(get(trip4_42552, NM(2149), SITE(50958)), Value(1.0), 1)); !t81055 ? Value(t81055) : ({ const Value t81054[] = {s2_42550, Value(0.5)}; call(G.hit_5085, undefined, t81054, uint32_t(2)); }); }))) {
(void)f5368(s2_42550, c2_42555);
}
if ((((short2_42563 && !truthy(broke_42577)) && !truthy(bill_42572)) && !truthy(j_42553))) {
return undefined;
}
(void)({ const Value t81073 = made(SHAPE(818), {Value(1.0), get(c2_42555, NM(148), SITE(50959)), (truthy(({ const Value t81057 = j_42553; !truthy(t81057) ? t81057 : Value(!truthy(({ const Value t81056 = done2_42562; !truthy(t81056) ? t81056 : Value(!truthy(broke_42577)); }))); })) ? TX(3243) : (theirs_42554 ? TX(3244) : (there2_42561 ? TX(3245) : TX(3246)))), ({ const Value t81058[] = {get(s2_42550, NM(2127), SITE(50960))}; call(G.added_5156, undefined, t81058, uint32_t(1)); }), ({ const Value t81059[] = {Value(far7_42556)}; call(G.r2_5075, undefined, t81059, uint32_t(1)); }), Value(Jround(num(way3_42570))), (truthy(({ const Value t81061 = j_42553; !truthy(t81061) ? t81061 : Value(!truthy(({ const Value t81060 = done2_42562; !truthy(t81060) ? t81060 : Value(!truthy(broke_42577)); }))); })) ? get(j_42553, NM(2140), SITE(50961)) : Value(0.0)), did_42557, feel0_42564, (theirs_42554 ? null : get(c2_42555, NM(2053), SITE(50962))), news_42580, lines5_42578, deed_42581, ({ const Value t81062 = get(c2_42555, NM(2014), SITE(50963)); truthy(t81062) ? t81062 : Value(0.0); }), Value(Jmax(0.0, Jround((w0_42566 - f5343(c2_42555))))), Value((({ Value t81065 = ({ const Value t81063[] = {c2_42555}; call(G.feelAt_5210, undefined, t81063, uint32_t(1)); }); less(t81065, ({ const Value t81064[] = {made(SHAPE(819), {feel0_42564})}; call(G.feelAt_5210, undefined, t81064, uint32_t(1)); }), 1); }) && !theirs_42554)), Value(0.0), Value(array()), Value(array()), Value(equal(({ Value t81067; t81067 = ({ const Value t81072 = ({ Value t81071 = G.SITS2_5258; element(t81071, ({ Value t81069; t81069 = ({ const Value t81070 = get(s2_42550, NM(598), SITE(50964)); if (t81070.none()) goto L81068; get(t81070, NM(87), SITE(50965)); }); L81068: t81069; })); }); if (t81072.none()) goto L81066; get(t81072, NM(444), SITE(50966)); }); L81066: t81067; }), Value(1.0)))}); set(s2_42550, NM(2074), t81073, SITE(50967)); t81073; });
return undefined;
}
// function 160736
Value w5393(const Call& c) { Globals& G = *now_; (void)c;   const Value i_42620 = c.fn->held_()[0];  Value l_42628 = c[0]; 
return ({ const Value t81134[] = {i_42620, l_42628}; call(G.sellsFor_5247, undefined, t81134, uint32_t(2)); });
}
// situation 160925
Value f5421(Value s2_42708) { Globals& G = *now_; 
Value seen2_42709 = ({ const Value t81383 = get(s2_42708, NM(2008), SITE(51238)); Value t81382 = get(t81383, NM(1160), SITE(51236)); if (!truthy(t81382)) { t81382 = Value(array()); set(t81383, NM(1160), t81382, SITE(51237)); } t81382; }); Value free__42710 = ({ const Value t81386 = ({ const Value t81384 = global(NM(51), SITE(51239)); ({ const Value t81385[] = {G.SITS2_5258}; invoke(t81384, NM(474), SITE(51240), t81385, uint32_t(1)); }); }); ({ const Value t81387[] = {Value(function(w5422, "", 1, {seen2_42709, s2_42708}, 2))}; invoke(t81386, NM(53), SITE(51241), t81387, uint32_t(1)); }); });
if (less(lengthOf(seen2_42709, SITE(51242)), Value(13.0), 1)) {
(void)({ const Value t81388 = seen2_42709; ({ const Value t81389[] = {Value(0.0), Value(8.0)}; invoke(t81388, NM(349), SITE(51243), t81389, uint32_t(2)); }); });
}
Value k_42711 = ({ const Value t81390[] = {s2_42708, free__42710}; call(G.pick4_5083, undefined, t81390, uint32_t(2)); });
if (!truthy(k_42711)) {
return null;
}
(void)({ const Value t81391 = seen2_42709; ({ const Value t81392[] = {k_42711}; invoke(t81391, NM(2), SITE(51244), t81392, uint32_t(1)); }); });
Value q2_42712 = element(G.SITS2_5258, k_42711); Value id_42713 = ({ const Value t81398 = get(q2_42712, NM(50), SITE(51245)); truthy(t81398) ? t81398 : (truthy(get(q2_42712, NM(700), SITE(51249))) ? ({ const Value t81393[] = {s2_42708, ({ const Value t81396 = ({ const Value t81394 = global(NM(51), SITE(51246)); ({ const Value t81395[] = {G.RIVALS_5142}; invoke(t81394, NM(474), SITE(51247), t81395, uint32_t(1)); }); }); ({ const Value t81397[] = {Value(function(w5423, "", 1, {s2_42708}, 2))}; invoke(t81396, NM(53), SITE(51248), t81397, uint32_t(1)); }); })}; call(G.pick4_5083, undefined, t81393, uint32_t(2)); }) : null); }); Value r_42714 = ({ const Value t81399 = element(G.RIVALS_5142, id_42713); truthy(t81399) ? t81399 : s2_42708; });
return made(SHAPE(826), {k_42711, id_42713, ({ const Value t81400 = q2_42712; ({ const Value t81401[] = {r_42714}; invoke(t81400, NM(91), SITE(51250), t81401, uint32_t(1)); }); }), ({ const Value t81402 = q2_42712; ({ const Value t81403[] = {r_42714}; invoke(t81402, NM(39), SITE(51251), t81403, uint32_t(1)); }); }), get(q2_42712, NM(134), SITE(51252)), (equal(Value(kindOf(get(q2_42712, NM(135), SITE(51255)))), TX(143)) ? ({ const Value t81404 = q2_42712; ({ const Value t81405[] = {r_42714}; invoke(t81404, NM(135), SITE(51253), t81405, uint32_t(1)); }); }) : get(q2_42712, NM(135), SITE(51254)))});
}
// function 162948
Value w5571(const Call& c) { Globals& G = *now_; (void)c;     Value i_43204 = c[0]; 
return element(get(element(G.T4_5094, i_43204), NM(1940), SITE(53430)), 2.0);
}
// function 164551
Value w5671(const Call& c) { (void)c;   const Value s2_43583 = c.fn->held_()[0];  Value p2_43599 = c[0]; 
(void)({ const Value t84423 = p2_43599; ({ const Value t84424[] = {Value(0.0), Value(0.0), Value(0.62), Value(0.42), TX(2716), Value(1.0), Value(0.02)}; invoke(t84423, NM(165), SITE(54021), t84424, uint32_t(7)); }); });
(void)({ const Value t84425 = p2_43599; ({ const Value t84426[] = {Value(0.0), Value(0.3), Value(0.62), Value(0.12), TX(3993), Value(1.0), Value(0.02)}; invoke(t84425, NM(165), SITE(54022), t84426, uint32_t(7)); }); });
(void)({ const Value t84427 = p2_43599; ({ const Value t84428[] = {TX(3994), Value(0.31), Value(0.335), Value(0.066), TX(400)}; invoke(t84427, NM(160), SITE(54023), t84428, uint32_t(5)); }); });
(void)({ const Value t84429 = p2_43599; ({ const Value t84430[] = {Value(0.2), Value(0.05), Value(0.22), Value(0.2), TX(2719), Value(1.0), Value(0.01)}; invoke(t84429, NM(165), SITE(54024), t84430, uint32_t(7)); }); });
(void)({ const Value t84431 = p2_43599; ({ const Value t84432[] = {Value(toStr(({ const Value t84433 = get(s2_43583, NM(1900), SITE(54025)); !t84433.none() ? t84433 : Value(7.0); }))), Value(0.31), Value(0.085), Value(0.17), TX(3995)}; invoke(t84431, NM(160), SITE(54026), t84432, uint32_t(5)); }); });
return undefined;
}
// function 164891
Value w5692(const Call& c) { Globals& G = *now_; (void)c;     Value p2_43680 = c[0]; 
(void)({ const Value t84586 = p2_43680; ({ const Value t84587[] = {Value(0.0), Value(0.5), Value(0.5)}; invoke(t84586, NM(346), SITE(54119), t84587, uint32_t(3)); }); });
(void)({ const Value t84588[] = {p2_43680, Value(0.16), Value(0.4)}; call(G.jack_1797, undefined, t84588, uint32_t(3)); });
(void)({ const Value t84589[] = {p2_43680, Value(0.16)}; call(G.wood3_5415, undefined, t84589, uint32_t(2)); });
return undefined;
}
// function 167078
Value w5885(const Call& c) { (void)c;     Value p2_44314 = c[0]; 
(void)({ const Value t86458 = p2_44314; ({ const Value t86459[] = {Value(0.0), Value(0.0), Value(0.2), Value(0.25), TX(4368), Value(1.0), Value(0.006)}; invoke(t86458, NM(165), SITE(55086), t86459, uint32_t(7)); }); });
(void)({ const Value t86460 = p2_44314; ({ const Value t86461[] = {Value(0.1), Value(0.14), Value(0.065), TX(4369), Value(0.0)}; invoke(t86460, NM(150), SITE(55087), t86461, uint32_t(5)); }); });
(void)({ const Value t86462 = p2_44314; ({ const Value t86463[] = {TX(4370), Value(0.1), Value(0.125), Value(0.042), TX(3993)}; invoke(t86462, NM(160), SITE(55088), t86463, uint32_t(5)); }); });
(void)({ const Value t86464 = p2_44314; ({ const Value t86465[] = {TX(4371), Value(0.1), Value(0.02), Value(0.032), TX(4260)}; invoke(t86464, NM(160), SITE(55089), t86465, uint32_t(5)); }); });
return undefined;
}
// function 168133
Value w5936(const Call& c) { (void)c;   const Value X_44462 = c.fn->held_()[0];  Value p_44469 = c[0]; 
return ({ const Value t86897 = p_44469; ({ const Value t86898[] = {X_44462, Value(0.12), Value(function(w5937, "", 1, {}, 2))}; invoke(t86897, NM(463), SITE(55310), t86898, uint32_t(3)); }); });
}
// view 168306
Value w5972(const Call& c) { Globals& G = *now_; (void)c;   const double x02_44557 = num(c.fn->held_()[0]); const double mid5_44559 = num(c.fn->held_()[1]);  Value t_44560 = c[0]; 
return (truthy(({ const Value t87145[] = {t_44560, Value(7.4), Value(10.6)}; call(G.on6_5563, undefined, t87145, uint32_t(3)); })) ? listed({Value((x02_44557 + 0.1)), Value(0.2), Value(6.0)}) : listed({({ const Value t87141[] = {Value((mid5_44559 - 0.45)), Value(mid5_44559), ({ const Value t87142[] = {t_44560, Value(4.0), Value(5.4)}; call(G.S19_5562, undefined, t87142, uint32_t(3)); })}; call(G.mix25_5557, undefined, t87141, uint32_t(3)); }), Value(1.15), ({ const Value t87143[] = {Value(1.12), Value(1.3), ({ const Value t87144[] = {t_44560, Value(4.0), Value(5.4)}; call(G.S19_5562, undefined, t87144, uint32_t(3)); })}; call(G.mix25_5557, undefined, t87143, uint32_t(3)); })}));
}
// function 168478
Value w6033(const Call& c) { Globals& G = *now_; (void)c;   const Value P16_44745 = c.fn->held_()[0]; const double push_44757 = num(c.fn->held_()[1]);  Value p_44763 = c[0]; 
return ({ const Value t87434[] = {p_44763, add(get(P16_44745, NM(372), SITE(55685)), Value(0.72)), Value(6.0), Value((push_44757 * 0.25))}; call(G.tyres_5573, undefined, t87434, uint32_t(4)); });
}
// fx 168482
Value w6037(const Call& c) { (void)c;   const double hit3_44747 = num(c.fn->held_()[0]); const Value t_44755 = c.fn->held_()[1]; const Value G17_44746 = c.fn->held_()[2]; const Value P16_44745 = c.fn->held_()[3];  Value x__44767 = c[0]; Value V5_44768 = c[1]; 
{ double n3_44769 = 0.0;
for (; (n3_44769 < 9.0); (n3_44769 = (n3_44769 + 1.0))) {
{
double s2_44770 = ((n3_44769 / 9.0) * hit3_44747); double u_44771 = ((num(t_44755) - s2_44770) / 1.8);
if (((u_44771 > 0.0) && (u_44771 < 1.0))) {
(void)({ Value t87449 = ({ const Value t87445 = V5_44768; ({ const Value t87446[] = {add(({ Value t87447 = get(G17_44746, NM(167), SITE(55691)); add(t87447, f6029(Value(s2_44770), hit3_44747)); }), Value(0.5))}; invoke(t87445, NM(122), SITE(55692), t87446, uint32_t(1)); }); }); double t87450 = ({ Value t87448 = get(V5_44768, NM(8), SITE(55693)); (num(t87448) - ((0.15 + (u_44771 * 0.7)) * num(get(V5_44768, NM(87), SITE(55694))))); }); double t87451 = ((0.2 + (u_44771 * 0.6)) * num(get(V5_44768, NM(87), SITE(55695)))); Value t87452 = listed({Value(196.0), Value(186.0), Value(164.0)}); f70(x__44767, t87449, Value(t87450), t87451, t87452, Value((0.55 * (1.0 - u_44771))), Value(n3_44769)); });
}
}
} }
if (less(t_44755, Value(hit3_44747), 1)) {
{ double n3_44772 = 0.0;
for (; (n3_44772 < 14.0); (n3_44772 = (n3_44772 + 1.0))) {
{
double u_44773 = ({ double t87454 = ((num(t_44755) - hit3_44747) * 1.4); (t87454 - (n3_44772 * 0.02)); });
if (((u_44773 < 0.0) || (u_44773 > 1.0))) {
continue;
}
(void)({ const Value t87455 = TX(4501); set(x__44767, NM(27), t87455, SITE(55696)); t87455; });
(void)({ const Value t87456 = x__44767; ({ const Value t87457[] = {({ const Value t87458 = V5_44768; ({ const Value t87459[] = {({ Value t87460 = add(get(P16_44745, NM(372), SITE(55697)), Value(0.6)); add(t87460, Value((((Jmod(n3_44772, 7.0) - 3.0) * 0.22) * u_44773))); })}; invoke(t87458, NM(122), SITE(55698), t87459, uint32_t(1)); }); }), Value(({ Value t87462 = get(V5_44768, NM(8), SITE(55699)); (num(t87462) - ({ double t87461 = ((((1.5 * u_44773) - ((1.6 * u_44773) * u_44773)) + 0.1) * (0.6 + (Jmod(n3_44772, 4.0) * 0.3))); (t87461 * num(get(V5_44768, NM(87), SITE(55700)))); })); })), Value(3.0), Value(3.0)}; invoke(t87456, NM(46), SITE(55701), t87457, uint32_t(4)); }); });
}
} }
}
return undefined;
}
// function 168652
Value w6092(const Call& c) { (void)c;   const Value d1_44916 = c.fn->held_()[0]; const Value d0_44915 = c.fn->held_()[1];  Value q2_44922 = c[0]; 
return Value(({ Value t87793 = get(q2_44922, NM(50), SITE(55911)); equal(t87793, ({ Value t87790; t87790 = ({ const Value t87792 = ({ const Value t87791 = d1_44916; truthy(t87791) ? t87791 : d0_44915; }); if (t87792.none()) goto L87789; get(t87792, NM(50), SITE(55912)); }); L87789: t87790; })); }));
}
// function 168994
Value w6150(const Call& c) { Globals& G = *now_; (void)c;   const Value t_45196 = c.fn->held_()[0];  Value p2_45202 = c[0]; 
return ({ const Value t88264[] = {p2_45202, made(SHAPE(901), {Value(less(t_45196, Value(1.4), 1))})}; call(G.pan_1840, undefined, t88264, uint32_t(2)); });
}
// function 171549
Value w6249(const Call& c) { (void)c;     Value q2_45609 = c[0]; 
return element(q2_45609, 1.0);
}
// function 171736
Value w6260(const Call& c) { Globals& G = *now_; (void)c;   const Value x_45675 = c.fn->held_()[0]; const Value what_45673 = c.fn->held_()[1];  Value p_45678 = c[0]; 
return ({ const Value t89090[] = {p_45678, x_45675, Value(1.13), what_45673}; call(G.over21_5724, undefined, t89090, uint32_t(4)); });
}
// head5 176202
Value f6342(Value p_45993, Value f3_45994, Value o_45995) { Globals& G = *now_; 
Value t_45996 = ({ const Value t89663 = get(o_45995, NM(160), SITE(57207)); truthy(t89663) ? t89663 : Value(0.0); }); Value L3_45997 = ({ const Value t89664 = get(f3_45994, NM(49), SITE(57208)); truthy(t89664) ? t89664 : TX(4713); }); Value q2_45998 = get(f3_45994, NM(1176), SITE(57209)); bool shut3_45999 = (equal(get(o_45995, NM(957), SITE(57210)), TX(4714)) || (!equal(get(o_45995, NM(957), SITE(57211)), TX(4612)) && (Jmod(num(add(t_45996, Value((num(get(f3_45994, NM(720), SITE(57212))) * 9.0)))), 4.7) < 0.13))); double talk3_46000 = (truthy(get(o_45995, NM(2359), SITE(57213))) ? (0.5 + ({ double t89667 = (0.5 * num(({ const Value t89665[] = {Value((num(t_45996) * 11.0))}; call(G.sin10_5927, undefined, t89665, uint32_t(1)); }))); (t89667 * num(({ const Value t89666[] = {Value(((num(t_45996) * 3.7) + 1.0))}; call(G.sin10_5927, undefined, t89666, uint32_t(1)); }))); })) : 0.0); double w_46001 = 0.013;
if (equal(get(f3_45994, NM(169), SITE(57214)), TX(4715))) {
{
double v_46008 = ({ double t89672 = (0.03 * num(({ const Value t89668[] = {Value((num(t_45996) * 1.3))}; call(G.sin10_5927, undefined, t89668, uint32_t(1)); }))); (t89672 + ({ double t89671 = (num(({ const Value t89669 = get(o_45995, NM(307), SITE(57215)); truthy(t89669) ? t89669 : Value(0.0); })) * 0.1); (t89671 * (1.0 + (0.4 * num(({ const Value t89670[] = {Value((num(t_45996) * 2.1))}; call(G.sin10_5927, undefined, t89670, uint32_t(1)); }))))); })); });
(void)({ const Value t89673 = p_45993; ({ const Value t89674[] = {listed({listed({Value((-0.36)), Value((-0.02))}), listed({Value(((-0.5) - v_46008)), Value((-0.12))}), listed({Value(((-0.6) - (v_46008 * 2.0))), Value((-0.4))}), listed({Value(((-0.54) - (v_46008 * 2.4))), Value((-0.72))}), listed({Value(((-0.46) - (v_46008 * 2.0))), Value((-0.78))}), listed({Value(((-0.42) - v_46008)), Value((-0.5))}), listed({Value((-0.33)), Value((-0.2))})}), get(f3_45994, NM(200), SITE(57216)), Value(1.0), Value(w_46001)}; invoke(t89673, NM(259), SITE(57217), t89674, uint32_t(4)); }); });
(void)({ const Value t89675 = p_45993; ({ const Value t89676[] = {listed({listed({Value(((-0.45) - (v_46008 * 0.6))), Value((-0.14))}), listed({Value(((-0.52) - (v_46008 * 1.8))), Value((-0.42))}), listed({Value(((-0.5) - (v_46008 * 2.2))), Value((-0.7))})}), get(f3_45994, NM(1210), SITE(57218)), Value(0.022)}; invoke(t89675, NM(210), SITE(57219), t89676, uint32_t(3)); }); });
}
}
if (equal(get(f3_45994, NM(169), SITE(57220)), TX(96))) {
{
(void)({ const Value t89677 = p_45993; ({ const Value t89678[] = {Value((-0.5)), Value(0.12), Value(0.16), get(f3_45994, NM(200), SITE(57221)), Value(1.0), Value(w_46001)}; invoke(t89677, NM(150), SITE(57222), t89678, uint32_t(6)); }); });
(void)({ const Value t89679 = p_45993; ({ const Value t89680[] = {Value((-0.5)), Value(0.12), Value(0.09), Value(0.5), Value(4.0), get(f3_45994, NM(1210), SITE(57223)), Value(0.02)}; invoke(t89679, NM(202), SITE(57224), t89680, uint32_t(7)); }); });
}
}
(void)({ const Value t89681 = p_45993; ({ const Value t89682[] = {(truthy(get(f3_45994, NM(576), SITE(57225))) ? G.SOFT8_5935 : ({ const Value t89683[] = {f3_45994}; call(G.FACE3_5934, undefined, t89683, uint32_t(1)); })), get(f3_45994, NM(99), SITE(57226)), Value(1.0), Value(w_46001)}; invoke(t89681, NM(253), SITE(57227), t89682, uint32_t(4)); }); });
(void)({ const Value t89684 = p_45993; ({ const Value t89685[] = {(truthy(get(f3_45994, NM(576), SITE(57228))) ? TX(4716) : TX(4717)), TX(4718), Value(0.0)}; invoke(t89684, NM(253), SITE(57229), t89685, uint32_t(3)); }); });
(void)({ const Value t89686 = p_45993; ({ const Value t89687[] = {Value(0.2), Value((-0.13)), Value(0.1), Value(0.075), TX(4719), Value(0.0)}; invoke(t89686, NM(252), SITE(57230), t89687, uint32_t(6)); }); });
double wide4_46002 = (equal(get(o_45995, NM(957), SITE(57231)), TX(4612)) ? 0.012 : 0.0); bool down5_46003 = equal(get(o_45995, NM(957), SITE(57232)), TX(2813));
if (shut3_45999) {
(void)({ const Value t89688[] = {p_45993, Value(0.215), Value(0.05), Value(0.265), Value(0.024), Value(0.33), Value(0.045), glue({L3_45997, TX(4720)}), Value(0.016)}; call(G.curve6_5932, undefined, t89688, uint32_t(9)); });
} else {
{
(void)({ const Value t89689 = p_45993; ({ const Value t89690[] = {TX(4721), TX(4722), Value(0.0)}; invoke(t89689, NM(253), SITE(57233), t89690, uint32_t(3)); }); });
(void)({ const Value t89691 = p_45993; ({ const Value t89692[] = {Value((down5_46003 ? 0.292 : 0.3)), Value((down5_46003 ? 0.038 : 0.053)), Value(0.023), TX(4723), Value(0.0)}; invoke(t89691, NM(150), SITE(57234), t89692, uint32_t(5)); }); });
(void)({ const Value t89693[] = {p_45993, Value(0.205), Value(0.048), Value(0.262), Value((((0.1 + wide4_46002) - (0.02 * num(q2_45998))) - (down5_46003 ? 0.03 : 0.0))), Value(0.338), Value(0.058), glue({L3_45997, TX(4720)}), Value(0.017)}; call(G.curve6_5932, undefined, t89693, uint32_t(9)); });
(void)({ const Value t89694[] = {p_45993, Value(0.225), Value(0.034), Value(0.275), Value(0.014), Value(0.325), Value(0.04), glue({L3_45997, TX(4724)}), Value(0.008)}; call(G.curve6_5932, undefined, t89694, uint32_t(9)); });
}
}
if (truthy(get(f3_45994, NM(576), SITE(57235)))) {
{
(void)({ const Value t89695 = p_45993; ({ const Value t89696[] = {listed({listed({Value(0.325), Value(0.06)}), listed({Value(0.362), Value(0.078)})}), glue({L3_45997, TX(4720)}), Value(0.012)}; invoke(t89695, NM(210), SITE(57236), t89696, uint32_t(3)); }); });
(void)({ const Value t89697 = p_45993; ({ const Value t89698[] = {listed({listed({Value(0.3), Value(0.078)}), listed({Value(0.328), Value(0.102)})}), glue({L3_45997, TX(4720)}), Value(0.01)}; invoke(t89697, NM(210), SITE(57237), t89698, uint32_t(3)); }); });
(void)({ const Value t89699[] = {p_45993, Value(0.215), Value(0.085), Value(0.27), Value(0.122), Value(0.33), Value(0.092), glue({L3_45997, TX(4724)}), Value(0.007)}; call(G.curve6_5932, undefined, t89699, uint32_t(9)); });
}
}
double br_46004 = (num(({ const Value t89700 = get(o_45995, NM(2360), SITE(57238)); truthy(t89700) ? t89700 : Value(0.0); })) * 0.03);
(void)({ const Value t89701 = p_45993; ({ const Value t89702[] = {listed({listed({Value(0.185), Value((0.128 - (br_46004 * 0.3)))}), listed({Value(0.26), Value(((truthy(get(f3_45994, NM(576), SITE(57239))) ? 0.172 : 0.162) + br_46004))}), listed({Value(0.35), Value((0.135 + (br_46004 * 1.4)))})}), (truthy(({ const Value t89703 = get(f3_45994, NM(118), SITE(57243)); truthy(t89703) ? t89703 : Value(equal(get(f3_45994, NM(169), SITE(57244)), TX(4728))); })) ? get(f3_45994, NM(200), SITE(57240)) : (less(get(f3_45994, NM(1176), SITE(57242)), Value(0.6), 1) ? TX(4725) : (less(get(f3_45994, NM(1176), SITE(57241)), Value(0.4), 1) ? TX(4726) : TX(4727)))), Value((truthy(get(f3_45994, NM(208), SITE(57245))) ? 0.02 : 0.034))}; invoke(t89701, NM(210), SITE(57246), t89702, uint32_t(3)); }); });
if (truthy(get(f3_45994, NM(576), SITE(57247)))) {
{
(void)({ const Value t89704 = p_45993; ({ const Value t89705[] = {TX(4729), TX(4730), Value(0.0)}; invoke(t89704, NM(253), SITE(57248), t89705, uint32_t(3)); }); });
(void)({ const Value t89706 = p_45993; ({ const Value t89707[] = {TX(4731), TX(4732), Value(0.0)}; invoke(t89706, NM(253), SITE(57249), t89707, uint32_t(3)); }); });
}
}
double m3_46005 = (0.02 * talk3_46000); double sm_46006 = (equal(get(o_45995, NM(961), SITE(57251)), TX(4734)) ? 0.03 : (equal(get(o_45995, NM(961), SITE(57250)), TX(4733)) ? (-0.02) : 0.0)); double X_46007 = (truthy(get(f3_45994, NM(208), SITE(57252))) ? 0.37 : 0.39);
if ((talk3_46000 > 0.15)) {
(void)({ const Value t89708 = p_45993; ({ const Value t89709[] = {listed({listed({Value((X_46007 + 0.02)), Value((-0.25))}), listed({Value((X_46007 - 0.07)), Value(((-0.262) + sm_46006))}), listed({Value((X_46007 + 0.01)), Value(((-0.275) - (m3_46005 * 1.6)))})}), TX(4735), Value(0.0)}; invoke(t89708, NM(259), SITE(57253), t89709, uint32_t(3)); }); });
}
(void)({ const Value t89710[] = {p_45993, Value((X_46007 + 0.012)), Value((-0.262)), Value((X_46007 - 0.05)), Value(((-0.268) - (sm_46006 * 0.4))), Value((X_46007 - 0.1)), Value(((-0.262) + sm_46006)), glue({L3_45997, TX(4736)}), Value(0.013)}; call(G.curve6_5932, undefined, t89710, uint32_t(9)); });
(void)({ const Value t89711[] = {p_45993, Value((X_46007 + 0.035)), Value((-0.166)), Value((X_46007 + 0.0)), Value((-0.15)), Value((X_46007 + 0.012)), Value((-0.12)), glue({L3_45997, TX(4737)}), Value(0.01)}; call(G.curve6_5932, undefined, t89711, uint32_t(9)); });
if (less(q2_45998, Value(0.3), 1)) {
{
double a2_46009 = (Jmin(1.0, num(q2_45998)) * 0.62);
for (Walk t89712(listed({listed({Value(0.075), Value(0.1)}), listed({Value(0.04), Value(0.03)}), listed({Value(0.01), Value((-0.03))})})); t89712.next();) { const Value t89713 = listOf(t89712.now()); Value u_46010 = element(t89713, 0.0); Value v_46011 = element(t89713, 1.0);
(void)({ const Value t89714[] = {p_45993, Value(0.19), Value((0.05 + (num(v_46011) * 0.2))), Value(0.15), add(u_46010, Value(0.01)), Value((0.11 + (0.02 * (1.0 - num(q2_45998))))), add(u_46010, Value((num(v_46011) * 0.4))), glue({L3_45997, Value((a2_46009 * 0.8)), TX(22)}), Value(0.009)}; call(G.curve6_5932, undefined, t89714, uint32_t(9)); });
}
(void)({ const Value t89715[] = {p_45993, Value(0.225), Value(0.01), Value(0.27), Value((-0.03)), Value(0.325), Value((-0.005)), glue({L3_45997, Value((a2_46009 * 0.8)), TX(22)}), Value(0.01)}; call(G.curve6_5932, undefined, t89715, uint32_t(9)); });
(void)({ const Value t89716[] = {p_45993, Value(0.36), Value((-0.12)), Value(0.28), Value((-0.17)), Value(0.285), Value((-0.3)), glue({L3_45997, Value(a2_46009), TX(22)}), Value(0.012)}; call(G.curve6_5932, undefined, t89716, uint32_t(9)); });
if (!truthy(get(f3_45994, NM(118), SITE(57254)))) {
for (Walk t89717(listed({Value(0.24), Value(0.3)})); t89717.next();) { Value v_46012 = t89717.now();
(void)({ const Value t89718[] = {p_45993, Value(0.2), v_46012, Value(0.29), add(v_46012, Value(0.02)), Value(0.36), Value((num(v_46012) - 0.015)), glue({L3_45997, Value((a2_46009 * 0.6)), TX(22)}), Value(0.009)}; call(G.curve6_5932, undefined, t89718, uint32_t(9)); });
}
}
(void)({ const Value t89719[] = {p_45993, Value(0.04), Value((-0.62)), Value(0.1), Value((-0.66)), Value(0.13), Value((-0.74)), glue({L3_45997, Value((a2_46009 * 0.7)), TX(22)}), Value(0.01)}; call(G.curve6_5932, undefined, t89719, uint32_t(9)); });
}
}
if (less(q2_45998, Value(0.65), 1)) {
{
(void)({ const Value t89720[] = {p_45993, Value(0.1), Value((-0.2)), Value(0.14), Value((-0.34)), Value(0.2), Value((-0.4)), glue({L3_45997, TX(4724)}), Value(0.011)}; call(G.curve6_5932, undefined, t89720, uint32_t(9)); });
(void)({ const Value t89721[] = {p_45993, Value(0.28), Value((-0.3)), Value(0.25), Value((-0.38)), Value(0.28), Value((-0.44)), glue({L3_45997, TX(4724)}), Value(0.01)}; call(G.curve6_5932, undefined, t89721, uint32_t(9)); });
for (Walk t89722(listed({listed({Value(0.16), Value((-0.06))}), listed({Value(0.12), Value(0.22)}), listed({Value((-0.02)), Value(0.3)})})); t89722.next();) { const Value t89723 = listOf(t89722.now()); Value u_46013 = element(t89723, 0.0); Value v_46014 = element(t89723, 1.0);
(void)({ const Value t89724 = p_45993; ({ const Value t89725[] = {u_46013, v_46014, Value(0.014), Value(0.01), TX(4738), Value(0.0)}; invoke(t89724, NM(252), SITE(57255), t89725, uint32_t(6)); }); });
}
}
}
if (truthy(get(f3_45994, NM(2361), SITE(57256)))) {
{ double i_46015 = 0.0;
for (; (i_46015 < 26.0); (i_46015 = (i_46015 + 1.0))) {
(void)({ const Value t89727 = p_45993; ({ const Value t89728[] = {Value((0.06 + ((Jmod((i_46015 * 37.0), 29.0) / 29.0) * 0.3))), Value(((-0.46) + ((Jmod((i_46015 * 17.0), 23.0) / 23.0) * 0.17))), Value(0.008), Value(0.008), TX(4739), Value(0.0)}; invoke(t89727, NM(165), SITE(57257), t89728, uint32_t(6)); }); });
} }
}
if (truthy(get(f3_45994, NM(171), SITE(57258)))) {
{
(void)({ const Value t89729 = p_45993; ({ const Value t89730[] = {TX(4740), get(f3_45994, NM(200), SITE(57259)), Value(0.0)}; invoke(t89729, NM(253), SITE(57260), t89730, uint32_t(3)); }); });
(void)({ const Value t89731 = p_45993; ({ const Value t89732[] = {listed({listed({Value(0.39), Value((-0.262))}), listed({Value(0.3), Value((-0.265))})}), TX(4741), Value(0.012)}; invoke(t89731, NM(210), SITE(57261), t89732, uint32_t(3)); }); });
}
}
if (truthy(get(f3_45994, NM(827), SITE(57262)))) {
(void)({ const Value t89733 = p_45993; ({ const Value t89734[] = {TX(4742), get(f3_45994, NM(827), SITE(57263)), TX(4743), Value(0.008)}; invoke(t89733, NM(253), SITE(57264), t89734, uint32_t(4)); }); });
}
if (((!equal(get(f3_45994, NM(169), SITE(57265)), TX(95)) && !equal(get(f3_45994, NM(169), SITE(57266)), TX(4744))) && !equal(get(f3_45994, NM(169), SITE(57267)), TX(2488)))) {
{
(void)({ const Value t89735 = p_45993; ({ const Value t89736[] = {TX(4745), get(f3_45994, NM(99), SITE(57268)), glue({L3_45997, TX(4746)}), Value(0.011)}; invoke(t89735, NM(253), SITE(57269), t89736, uint32_t(4)); }); });
(void)({ const Value t89737[] = {p_45993, Value((-0.03)), Value(0.03), Value((-0.1)), Value(0.02), Value((-0.06)), Value((-0.08)), glue({L3_45997, TX(4747)}), Value(0.01)}; call(G.curve6_5932, undefined, t89737, uint32_t(9)); });
}
}
if (truthy(({ Value t89738 = G.HAIR5_5936; element(t89738, get(f3_45994, NM(169), SITE(57270))); }))) {
{
(void)({ const Value t89739 = p_45993; ({ const Value t89740[] = {({ Value t89741 = G.HAIR5_5936; element(t89741, get(f3_45994, NM(169), SITE(57271))); }), get(f3_45994, NM(200), SITE(57272)), Value(1.0), Value(w_46001)}; invoke(t89739, NM(253), SITE(57273), t89740, uint32_t(4)); }); });
Value g_46016 = get(f3_45994, NM(1210), SITE(57274));
if (truthy(g_46016)) {
for (Walk t89742(listed({listed({Value(0.2), Value(0.39), Value((-0.1)), Value(0.46), Value((-0.38)), Value(0.18)}), listed({Value(0.1), Value(0.3), Value((-0.12)), Value(0.36), Value((-0.34)), Value(0.06)}), listed({Value((-0.1)), Value(0.47), Value((-0.36)), Value(0.38), Value((-0.44)), Value(0.06)})})); t89742.next();) { const Value t89743 = listOf(t89742.now()); Value a2_46017 = element(t89743, 0.0); Value b_46018 = element(t89743, 1.0); Value c2_46019 = element(t89743, 2.0); Value d_46020 = element(t89743, 3.0); Value u_46021 = element(t89743, 4.0); Value v_46022 = element(t89743, 5.0);
(void)({ const Value t89744[] = {p_45993, a2_46017, b_46018, c2_46019, d_46020, u_46021, v_46022, g_46016, Value(0.02)}; call(G.curve6_5932, undefined, t89744, uint32_t(9)); });
}
}
}
}
if (equal(get(f3_45994, NM(169), SITE(57275)), TX(4728))) {
(void)({ const Value t89745 = p_45993; ({ const Value t89746[] = {listed({listed({Value(0.14), Value(0.5)}), listed({Value(0.3), Value(0.36)}), listed({Value(0.37), Value(0.24)})}), TX(4748), Value(0.012)}; invoke(t89745, NM(210), SITE(57276), t89746, uint32_t(3)); }); });
}
if (truthy(get(f3_45994, NM(118), SITE(57277)))) {
{
(void)({ const Value t89747 = p_45993; ({ const Value t89748[] = {TX(4749), get(f3_45994, NM(118), SITE(57278)), Value(1.0), Value(w_46001)}; invoke(t89747, NM(253), SITE(57279), t89748, uint32_t(4)); }); });
(void)({ const Value t89749 = p_45993; ({ const Value t89750[] = {TX(4750), get(f3_45994, NM(118), SITE(57280)), Value(1.0), Value(w_46001)}; invoke(t89749, NM(253), SITE(57281), t89750, uint32_t(4)); }); });
(void)({ const Value t89751[] = {p_45993, Value((-0.44)), Value(0.22), Value(0.0), Value(0.34), Value(0.36), Value(0.3), TX(4751), Value(0.014)}; call(G.curve6_5932, undefined, t89751, uint32_t(9)); });
}
}
if (equal(get(f3_45994, NM(169), SITE(57282)), TX(4744))) {
{
(void)({ const Value t89752 = p_45993; ({ const Value t89753[] = {TX(4752), get(f3_45994, NM(1163), SITE(57283)), Value(1.0), Value(w_46001)}; invoke(t89752, NM(253), SITE(57284), t89753, uint32_t(4)); }); });
(void)({ const Value t89754 = p_45993; ({ const Value t89755[] = {TX(4753), get(f3_45994, NM(230), SITE(57285)), Value(0.0)}; invoke(t89754, NM(253), SITE(57286), t89755, uint32_t(3)); }); });
}
}
if (equal(get(f3_45994, NM(169), SITE(57287)), TX(2488))) {
{
(void)({ const Value t89756 = p_45993; ({ const Value t89757[] = {TX(4754), get(f3_45994, NM(1163), SITE(57288)), Value(1.0), Value(w_46001)}; invoke(t89756, NM(253), SITE(57289), t89757, uint32_t(4)); }); });
(void)({ const Value t89758[] = {p_45993, Value(0.34), Value(0.3), Value(0.14), Value(0.22), Value(0.06), Value((-0.2)), TX(4755), Value(0.024)}; call(G.curve6_5932, undefined, t89758, uint32_t(9)); });
(void)({ const Value t89759 = p_45993; ({ const Value t89760[] = {TX(4756), get(f3_45994, NM(200), SITE(57290)), Value(0.0)}; invoke(t89759, NM(253), SITE(57291), t89760, uint32_t(3)); }); });
}
}
if (truthy(get(f3_45994, NM(576), SITE(57292)))) {
{
(void)({ const Value t89761 = p_45993; ({ const Value t89762[] = {listed({listed({Value((-0.045)), Value((-0.145))}), listed({Value((-0.045)), Value((-0.18))})}), TX(4757), Value(0.008)}; invoke(t89761, NM(210), SITE(57293), t89762, uint32_t(3)); }); });
(void)({ const Value t89763 = p_45993; ({ const Value t89764[] = {Value((-0.045)), Value((-0.195)), Value(0.02), TX(4317), Value(1.0), Value(0.006)}; invoke(t89763, NM(150), SITE(57294), t89764, uint32_t(6)); }); });
}
}
if (truthy(get(f3_45994, NM(1045), SITE(57295)))) {
(void)({ const Value t89765 = p_45993; ({ const Value t89766[] = {Value(0.01), Value((-0.16)), Value(0.028), TX(4755), Value(1.0), Value(0.008)}; invoke(t89765, NM(150), SITE(57296), t89766, uint32_t(6)); }); });
}
if (truthy(get(f3_45994, NM(2362), SITE(57297)))) {
{
(void)({ const Value t89767 = p_45993; ({ const Value t89768[] = {Value(0.275), Value(0.035), Value(0.095), G.lens4_5933, TX(4758), Value(0.016)}; invoke(t89767, NM(150), SITE(57298), t89768, uint32_t(6)); }); });
(void)({ const Value t89769 = p_45993; ({ const Value t89770[] = {listed({listed({Value(0.18), Value(0.045)}), listed({Value((-0.05)), Value(0.06)})}), TX(4758), Value(0.014)}; invoke(t89769, NM(210), SITE(57299), t89770, uint32_t(3)); }); });
(void)({ const Value t89771 = p_45993; ({ const Value t89772[] = {listed({listed({Value(0.365), Value(0.055)}), listed({Value(0.41), Value(0.05)})}), TX(4758), Value(0.014)}; invoke(t89771, NM(210), SITE(57300), t89772, uint32_t(3)); }); });
(void)({ const Value t89773 = p_45993; ({ const Value t89774[] = {listed({listed({Value(0.235), Value(0.01)}), listed({Value(0.27), Value(0.085)})}), TX(4584), Value(0.014)}; invoke(t89773, NM(210), SITE(57301), t89774, uint32_t(3)); }); });
}
}
if (truthy(get(o_45995, NM(525), SITE(57302)))) {
{ double i_46023 = 0.0;
for (; (i_46023 < 4.0); (i_46023 = (i_46023 + 1.0))) {
{
double u_46024 = Jmod(({ double t89776 = (num(t_45996) * 0.5); (t89776 + (i_46023 * 0.27)); }), 1.0);
(void)({ const Value t89777 = p_45993; ({ const Value t89778[] = {Value((0.24 + (0.05 * i_46023))), Value((0.3 - (0.8 * u_46024))), Value(0.008), Value(0.018), TX(4759), Value(0.0)}; invoke(t89777, NM(252), SITE(57303), t89778, uint32_t(6)); }); });
}
} }
}
if (truthy(get(o_45995, NM(2363), SITE(57304)))) {
{
Value u_46025 = ({ const Value t89779[] = {Value(((num(t_45996) - 0.6) / 5.0))}; call(G.clamp8_1776, undefined, t89779, uint32_t(1)); });
(void)({ const Value t89780 = p_45993; ({ const Value t89781[] = {Value((0.27 - (0.01 * num(u_46025)))), Value((0.0 - (0.3 * num(u_46025)))), Value(0.011), Value(0.018), TX(4760), Value(0.0)}; invoke(t89780, NM(252), SITE(57305), t89781, uint32_t(6)); }); });
}
}
return undefined;
}
// hushed 180103
Value f6385() { Globals& G = *now_; 
Value own9_46159 = get(get(G.S36_6058, NM(753), SITE(57734)), NM(133), SITE(57735));
{ Box* n3_46160 = box(Value(1.0));
for (bool t90201 = false;; t90201 = true) { if (t90201) { n3_46160 = box(n3_46160->v); (n3_46160->v = Value((num(n3_46160->v) + 1.0)));
 } if (!less(n3_46160->v, Value(6.0), 0)) break;
(void)({ const Value t90202[] = {Value(function(w6386, "", 0, {own9_46159, Value(reinterpret_cast<uint64_t>(n3_46160), 0)}, 2)), Value((num(n3_46160->v) * 22.0))}; call(global(NM(583), SITE(57736)), undefined, t90202, uint32_t(2)); });
} }
(void)({ const Value t90203[] = {G.sets_7577, Value(140.0)}; call(global(NM(583), SITE(57737)), undefined, t90203, uint32_t(2)); });
return undefined;
}
// getElementById 11
Value w6472(const Call& c) { (void)c;      
return null;
}
// fuel 84
Value w6495(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value l_46472 = c[0]; 
Value v_46473 = get(get(self, NM(730), SITE(59705)), NM(2401), SITE(59706)); double g_46474 = (equal(v_46473, get(G.VOL_11, NM(2511), SITE(59709))) ? 235.215 : ((equal(v_46473, get(G.VOL_11, NM(2503), SITE(59707))) || less(get(self, NM(87), SITE(59708)), Value(1.0), 0)) ? 282.481 : 0.0));
return (!less(l_46472, Value(0.0), 3) ? TX(2) : (truthy(g_46474) ? (less(l_46472, Value((g_46474 / 99.0)), 0) ? TX(5121) : glue({({ const Value t92005 = Value((g_46474 / num(l_46472))); ({ const Value t92006[] = {Value((((g_46474 / num(l_46472)) < 10.0) ? 1.0 : 0.0))}; invoke(t92005, NM(201), SITE(59710), t92006, uint32_t(1)); }); }), TX(5122)})) : glue({({ const Value t92007 = l_46472; ({ const Value t92008[] = {Value((less(l_46472, Value(99.95), 0) ? 1.0 : 0.0))}; invoke(t92007, NM(201), SITE(59711), t92008, uint32_t(1)); }); }), TX(5123)})));
}
// fix 150
Value w6503(const Call& c) { (void)c;     Value v_46496 = c[0]; Value d_46497 = c[1]; 
Value s2_46498 = ({ const Value t92032 = v_46496; ({ const Value t92033[] = {d_46497}; invoke(t92032, NM(201), SITE(59724), t92033, uint32_t(1)); }); });
return (truthy(({ const Value t92036 = regex(TX(5125), ""); ({ const Value t92037[] = {s2_46498}; invoke(t92036, NM(88), SITE(59726), t92037, uint32_t(1)); }); })) ? ({ const Value t92034 = s2_46498; ({ const Value t92035[] = {Value(1.0)}; invoke(t92034, NM(237), SITE(59725), t92035, uint32_t(1)); }); }) : s2_46498);
}
// function 562
Value w6545(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value i_46631 = c[0]; 
return ({ Value t92497; t92497 = ({ const Value t92498 = get(self, NM(2388), SITE(60203)); if (t92498.none()) goto L92496; ({ const Value t92499[] = {element(get(i_46631, NM(167), SITE(60204)), 0.0)}; invoke(t92498, NM(58), SITE(60205), t92499, uint32_t(1)); }); }); L92496: t92497; });
}
// Y 1291
Value w6657(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const double base10_47123 = num(c.fn->held_()[0]); const double H6_47124 = num(c.fn->held_()[1]);  Value v_47138 = c[0]; 
return Value((base10_47123 - (num(({ const Value t93595[] = {Value((num(v_47138) / num(get(self, NM(13), SITE(61190)))))}; call(G.clamp_34, undefined, t93595, uint32_t(1)); })) * H6_47124)));
}
// constructor 1313
Value w6658(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_47141 = c[0]; 
(void)({ const Value t93597 = ({ const Value t93596[] = {el2_47141}; construct(G.Surface_48, t93596, uint32_t(1)); }); set(self, NM(78), t93597, SITE(61191)); t93597; });
return self;
}
// function 2867
Value w6798(const Call& c) { (void)c;   const Value p_48072 = c.fn->held_()[0]; const Value v_48075 = c.fn->held_()[1]; const Value on13_48080 = c.fn->held_()[2];  const Value t95891 = listOf(c[0]); Value x02_48081 = element(t95891, 0.0); Value y_48082 = element(t95891, 1.0); Value c2_48083 = element(t95891, 2.0); Value i_48084 = c[1]; 
Value x_48085 = (truthy(({ const bool t95892 = ((6.0 * num(get(p_48072, NM(87), SITE(62597)))) <= 5.0); !t95892 ? Value(t95892) : i_48084; })) ? Value((num(x02_48081) - 10.0)) : x02_48081);
(void)({ const Value t95893 = p_48072; ({ const Value t95894[] = {x_48085, y_48082, Value(8.6), TX(4608)}; invoke(t95893, NM(267), SITE(62598), t95894, uint32_t(4)); }); });
(void)({ const Value t95895 = p_48072; ({ const Value t95896[] = {x_48085, y_48082, Value(7.0), c2_48083, ({ const Value t95897 = get(v_48075, NM(88), SITE(62599)); truthy(t95897) ? t95897 : element(on13_48080, i_48084); }), TX(5734)}; invoke(t95895, NM(292), SITE(62600), t95896, uint32_t(6)); }); });
return undefined;
}
// live 3049
Value w6813(const Call& c) { (void)c; Value self = c.self;  const Value volt2_47236 = c.fn->held_()[0]; const Value oilT2_47232 = c.fn->held_()[1]; const Value oilP2_47231 = c.fn->held_()[2]; const Value water5_47233 = c.fn->held_()[3]; const Value fuel2_47234 = c.fn->held_()[4]; const Value clk2_47228 = c.fn->held_()[5]; const Value clamp54_47230 = c.fn->held_()[6]; const Value SANS3_47242 = c.fn->held_()[7]; const Value SOFT9_47246 = c.fn->held_()[8]; const Value TOP13_47250 = c.fn->held_()[9]; const Value bodyOf3_47240 = c.fn->held_()[10]; const Value U2_47239 = c.fn->held_()[11];  Value p_48181 = c[0]; Value S37_48182 = c[1]; Value D10_48183 = c[2]; Value v_48184 = c[3]; 
Value t_48185 = get(v_48184, NM(160), SITE(62745)); Value N8_48186 = TX(5775); Value hub2_48187 = TX(582);
(void)({ const Value t96150 = listed({({ const Value t96145[] = {t_48185}; call(volt2_47236, undefined, t96145, uint32_t(1)); }), ({ const Value t96146[] = {t_48185}; call(oilT2_47232, undefined, t96146, uint32_t(1)); }), ({ const Value t96147[] = {t_48185}; call(oilP2_47231, undefined, t96147, uint32_t(1)); }), ({ const Value t96148[] = {t_48185}; call(water5_47233, undefined, t96148, uint32_t(1)); }), ({ const Value t96149[] = {t_48185, D10_48183}; call(fuel2_47234, undefined, t96149, uint32_t(2)); })}); ({ const Value t96151[] = {Value(function(w6814, "", 2, {p_48181, clk2_47228, clamp54_47230, N8_48186, hub2_48187, self}, 2))}; invoke(t96150, NM(21), SITE(62746), t96151, uint32_t(1)); }); });
(void)({ const Value t96157 = listed({listed({TX(5581), ({ const Value t96152 = get(v_48184, NM(81), SITE(62747)); !truthy(t96152) ? t96152 : Value(!truthy(get(t_48185, NM(2393), SITE(62748)))); })}), listed({TX(5581), ({ const Value t96155 = ({ const Value t96153 = get(v_48184, NM(81), SITE(62749)); !truthy(t96153) ? t96153 : get(t_48185, NM(2393), SITE(62750)); }); !truthy(t96155) ? t96155 : Value(less(({ const Value t96154 = get(t_48185, NM(2543), SITE(62751)); truthy(t96154) ? t96154 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(5306), ({ const Value t96156 = get(v_48184, NM(81), SITE(62752)); !truthy(t96156) ? t96156 : Value(!!truthy(get(t_48185, NM(2544), SITE(62753)))); })}), listed({TX(5581), Value(!!truthy(get(t_48185, NM(685), SITE(62754))))})}); ({ const Value t96158[] = {Value(function(w6815, "", 2, {p_48181}, 2))}; invoke(t96157, NM(21), SITE(62755), t96158, uint32_t(1)); }); });
(void)f6681(p_48181, get(v_48184, NM(1048), SITE(62756)), Value((-57.0)), Value(46.0), 10.0, 3.0, undefined, undefined, SOFT9_47246);
(void)({ const Value t96159 = p_48181; ({ const Value t96160[] = {get(v_48184, NM(38), SITE(62757)), Value(57.0), Value(46.0), Value(13.0), ({ const Value t96161 = v_48184; ({ const Value t96162[] = {TX(5768), TX(5706)}; invoke(t96161, NM(274), SITE(62758), t96162, uint32_t(2)); }); }), ({ Obj* t96163 = object(2); copyInto(t96163, SANS3_47242); t96163->put(NM(2435), Value(14.0)); Value{t96163}; })}; invoke(t96159, NM(2584), SITE(62759), t96160, uint32_t(6)); }); });
for (Walk t96164(listed({listed({Value((-57.0)), ({ const Value t96166[] = {Value(((-125.0) + (250.0 * num(f6686(v_48184, f6682(D10_48183, TOP13_47250, bodyOf3_47240), clamp54_47230, U2_47239)))))}; call(clk2_47228, undefined, t96166, uint32_t(1)); })}), listed({Value(57.0), ({ const Value t96167 = p_48181; ({ const Value t96168[] = {S37_48182, get(v_48184, NM(0), SITE(62760))}; invoke(t96167, NM(1428), SITE(62761), t96168, uint32_t(2)); }); })})})); t96164.next();) { const Value t96165 = listOf(t96164.now()); Value X_48197 = element(t96165, 0.0); Value w_48198 = element(t96165, 1.0);
{
(void)({ const Value t96169 = p_48181; ({ const Value t96170[] = {X_48197, Value(14.0), w_48198, TX(5315), Value(48.0), Value(3.0), N8_48186, Value(0.0)}; invoke(t96169, NM(685), SITE(62762), t96170, uint32_t(8)); }); });
(void)({ const Value t96171 = p_48181; ({ const Value t96172[] = {X_48197, Value(14.0), Value(9.4), hub2_48187}; invoke(t96171, NM(267), SITE(62763), t96172, uint32_t(4)); }); });
(void)({ const Value t96173 = p_48181; ({ const Value t96174[] = {X_48197, Value(14.0), Value(9.4), Value(0.9), TX(5766)}; invoke(t96173, NM(48), SITE(62764), t96174, uint32_t(5)); }); });
}
}
return undefined;
}
// live 4883
Value w6966(const Call& c) { Globals& G = *now_; (void)c;     Value p_49086 = c[0]; Value S37_49087 = c[1]; Value D10_49088 = c[2]; Value v_49089 = c[3]; 
(void)({ const Value t97877 = p_49086; ({ const Value t97878[] = {Value(0.0), Value(0.0), ({ const Value t97879 = p_49086; ({ const Value t97880[] = {S37_49087, get(v_49089, NM(0), SITE(63834))}; invoke(t97879, NM(1428), SITE(63835), t97880, uint32_t(2)); }); }), TX(5286), Value(88.0), Value(6.0), TX(5897), Value(16.0)}; invoke(t97877, NM(685), SITE(63836), t97878, uint32_t(8)); }); });
(void)({ const Value t97881 = p_49086; ({ const Value t97882[] = {Value(0.0), Value(0.0), Value(9.0), TX(5898)}; invoke(t97881, NM(267), SITE(63837), t97882, uint32_t(4)); }); });
(void)({ const Value t97883 = p_49086; ({ const Value t97884[] = {get(v_49089, NM(38), SITE(63838)), Value(0.0), Value(40.0), Value(27.0), ({ const Value t97885 = v_49089; ({ const Value t97886[] = {TX(524), TX(5895)}; invoke(t97885, NM(274), SITE(63839), t97886, uint32_t(2)); }); }), G.DIN_159}; invoke(t97883, NM(2584), SITE(63840), t97884, uint32_t(6)); }); });
(void)({ const Value t97887[] = {p_49086, get(v_49089, NM(1048), SITE(63841)), Value(0.0), Value(72.0), Value(24.0), TX(524), Value(54.0)}; call(G.num2_165, undefined, t97887, uint32_t(7)); });
(void)({ const Value t97888 = p_49086; ({ const Value t97889[] = {get(v_49089, NM(2592), SITE(63842)), Value(0.0), Value(90.0), Value(8.0), TX(5896)}; invoke(t97888, NM(39), SITE(63843), t97889, uint32_t(5)); }); });
return undefined;
}
// back 6363
Value w7091(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_49730 = c[0]; Value S37_49731 = c[1]; 
(void)({ const Value t100102 = p_49730; ({ const Value t100103[] = {row({-150.0, 70.0, -138.0, -84.0, -118.0, -99.0, 118.0, -99.0, 138.0, -84.0, 150.0, 70.0, 124.0, 99.0, -124.0, 99.0}), Value(14.0), TX(5504), TX(6034), Value(1.4)}; invoke(t100102, NM(312), SITE(65241), t100103, uint32_t(5)); }); });
(void)({ const Value t100104 = p_49730; ({ const Value t100105[] = {row({-140.0, 66.0, -128.0, -80.0, 128.0, -80.0, 140.0, 66.0, 118.0, 90.0, -118.0, 90.0}), Value(10.0), ({ const Value t100106 = p_49730; ({ const Value t100107[] = {Value(0.0), Value((-80.0)), Value(0.0), Value(90.0), TX(6323), TX(6324)}; invoke(t100106, NM(622), SITE(65242), t100107, uint32_t(6)); }); }), TX(6325)}; invoke(t100104, NM(312), SITE(65243), t100105, uint32_t(4)); }); });
for (Walk t100108(listed({Value((-1.0)), Value(1.0)})); t100108.next();) { Value m3_49734 = t100108.now();
(void)({ const Value t100109 = p_49730; ({ const Value t100110[] = {listed({Value((num(m3_49734) * 128.0)), Value((-80.0)), Value((num(m3_49734) * 104.0)), Value((-62.0)), Value((num(m3_49734) * 112.0)), Value(72.0), Value((num(m3_49734) * 118.0)), Value(90.0), Value((num(m3_49734) * 140.0)), Value(66.0)}), Value(0.0), TX(6326), TX(6327), Value(1.2)}; invoke(t100109, NM(312), SITE(65244), t100110, uint32_t(5)); }); });
}
(void)({ const Value t100111 = p_49730; ({ const Value t100112[] = {listed({Value((-128.0)), Value((-80.0)), Value(128.0), Value((-80.0)), Value(104.0), Value((-62.0)), Value((-104.0)), Value((-62.0))}), Value(0.0), TX(6328), TX(6327), Value(1.2)}; invoke(t100111, NM(312), SITE(65245), t100112, uint32_t(5)); }); });
(void)({ const Value t100113 = p_49730; ({ const Value t100114[] = {listed({Value((-112.0)), Value(72.0), Value(112.0), Value(72.0), Value(118.0), Value(90.0), Value((-118.0)), Value(90.0)}), Value(0.0), TX(6329), TX(6327), Value(1.2)}; invoke(t100113, NM(312), SITE(65246), t100114, uint32_t(5)); }); });
(void)({ const Value t100115[] = {Value(40.0), Value(function(w7092, "", 2, {p_49730, S37_49731, self}, 2))}; call(G.rowOf_167, undefined, t100115, uint32_t(2)); });
double n3_49732 = ({ Value t100116 = get(S37_49731, NM(256), SITE(65247)); (num(t100116) / num(get(S37_49731, NM(2607), SITE(65248)))); }); Value e_49733 = ({ const Value t100117 = p_49730; ({ const Value t100118[] = {S37_49731, Value((192.0 / n3_49732)), Value(8.0)}; invoke(t100117, NM(336), SITE(65249), t100118, uint32_t(3)); }); });
{ Value i_49737 = Value(0.0);
for (; less(i_49737, Value(n3_49732), 2); (void)(i_49737 = add(i_49737, e_49733))) {
{
double f3_49738 = (num(i_49737) / n3_49732);
(void)({ const Value t100120 = p_49730; ({ const Value t100121[] = {Value(({ double t100123 = ({ Value t100122 = i_49737; (num(t100122) * num(get(S37_49731, NM(2607), SITE(65250)))); }); (t100123 / num(get(S37_49731, NM(2587), SITE(65251)))); })), ({ const Value t100124 = self; ({ const Value t100125[] = {Value(f3_49738)}; invoke(t100124, NM(122), SITE(65252), t100125, uint32_t(1)); }); }), Value(((-48.0) + 5.0)), Value(8.0), (({ double t100127 = ({ Value t100126 = i_49737; (num(t100126) * num(get(S37_49731, NM(2607), SITE(65253)))); }); less(Value(t100127), get(S37_49731, NM(24), SITE(65254)), 3); }) ? TX(6330) : TX(6331)), ({ Obj* t100128 = object(2); copyInto(t100128, G.SQUARE_161); t100128->put(NM(160), Value(0.12)); Value{t100128}; })}; invoke(t100120, NM(2584), SITE(65255), t100121, uint32_t(6)); }); });
}
} }
(void)({ const Value t100129 = p_49730; ({ const Value t100130[] = {add(TX(5283), get(S37_49731, NM(2587), SITE(65256))), Value(84.0), Value(21.0), Value(8.0), TX(6332)}; invoke(t100129, NM(118), SITE(65257), t100130, uint32_t(5)); }); });
return undefined;
}
// pos 6475
Value w7109(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value S37_49787 = c[0]; Value r_49788 = c[1]; 
return listed({({ const Value t100278 = self; ({ const Value t100279[] = {({ const Value t100280[] = {Value((num(r_49788) / num(get(S37_49787, NM(256), SITE(65365)))))}; call(G.clamp2_128, undefined, t100280, uint32_t(1)); })}; invoke(t100278, NM(122), SITE(65366), t100279, uint32_t(1)); }); }), Value((-10.0)), Value(0.0), Value((-1.0))});
}
// place 6848
Value w7147(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value row7_49946 = c[0]; 
if (truthy(({ const bool t100766 = !truthy(get(self, NM(34), SITE(65726))); !t100766 ? Value(t100766) : call(G.few_77, undefined, nullptr, uint32_t(0)); }))) {
return ({ const Value t100767 = self; invoke(t100767, NM(102), SITE(65727), nullptr, uint32_t(0)); });
}
const Value t100768 = get(self, NM(78), SITE(65728)); needObject(t100768); Value w_49947 = get(t100768, NM(4), SITE(65729)); double h4_49948 = ({ Value t100770 = get(get(self, NM(78), SITE(65730)), NM(209), SITE(65731)); (num(t100770) - num(({ const Value t100769 = get(self, NM(34), SITE(65732)); truthy(t100769) ? t100769 : Value(0.0); }))); }); Value D10_49949 = get(self, NM(253), SITE(65733)); Value S37_49950 = get(self, NM(769), SITE(65734)); const Value t100772 = listOf((truthy(get(self, NM(34), SITE(65735))) ? listed({Value(0.0), Value(0.0)}) : ({ const Value t100771[] = {w_49947}; call(G.berth_103, undefined, t100771, uint32_t(1)); }))); Value sl_49951 = element(t100772, 0.0); Value sr_49952 = element(t100772, 1.0); Value eight_49953 = (truthy(get(self, NM(34), SITE(65736))) ? Value(0.0) : call(G.eights_100, undefined, nullptr, uint32_t(0))); double tight2_49954 = ((((!truthy(get(self, NM(34), SITE(65737))) && less(get(G.HUD_66, NM(254), SITE(65738)), Value(0.0), 1)) && less(global(NM(9), SITE(65739)), Value(760.0), 2)) && less(global(NM(10), SITE(65740)), Value(520.0), 1)) ? ((2.0 * Jmin(84.0, Jmax(60.0, (num(w_49947) * 0.185)))) + 8.0) : 0.0); double W9_49955 = (({ double t100774 = ((num(w_49947) - num(sl_49951)) - num(sr_49952)); (t100774 - (truthy(eight_49953) ? 0.0 : (truthy(({ const Value t100773 = get(self, NM(34), SITE(65741)); truthy(t100773) ? t100773 : Value(!truthy(call(G.roomy_70, undefined, nullptr, uint32_t(0)))); })) ? (truthy(sl_49951) ? 16.0 : 8.0) : 0.0))); }) - tight2_49954); double small11_49956 = (truthy(({ const Value t100777 = ({ const Value t100776 = sl_49951; !truthy(t100776) ? t100776 : Value(less(w_49947, Value(380.0), 0)); }); !truthy(t100777) ? t100777 : Value((h4_49948 < 220.0)); })) ? (truthy(({ const Value t100775 = get(G.EYE_105, NM(1849), SITE(65743)); !truthy(t100775) ? t100775 : Value(less(get(G.HUD_66, NM(214), SITE(65744)), Value(0.0), 1)); })) ? Jmin(80.0, (num(get(G.HUD_66, NM(214), SITE(65742))) / 2.0)) : 80.0) : 118.0); double T5_49957 = 17.0; double B13_49958 = 16.0; Value ar_49959 = get(D10_49949, NM(2579), SITE(65745)); Value bar3_49960 = ({ const Value t100778 = get(D10_49949, NM(663), SITE(65746)); !t100778.none() ? t100778 : Value((less(ar_49959, Value(1.02), 2) ? 62.0 : (num(ar_49959) * 100.0))); });
double H6_49961 = Jmin((((h4_49948 - T5_49957) - B13_49958) - 2.0), (W9_49955 / num(ar_49959)));
Value edge5_49962 = ({ const Value t100780 = ({ const Value t100779 = get(G.EYE_105, NM(1849), SITE(65747)); !truthy(t100779) ? t100779 : Value(less(get(G.HUD_66, NM(214), SITE(65748)), Value(0.0), 1)); }); !truthy(t100780) ? t100780 : Value(!truthy(get(self, NM(34), SITE(65749)))); });
if (truthy(edge5_49962)) {
(void)(H6_49961 = ({ double t100781 = H6_49961; Jmin(t100781, (num(get(G.HUD_66, NM(214), SITE(65750))) / num(ar_49959))); }));
}
double up6_49964 = 0.0;
if ((((!truthy(row7_49946) && !truthy(get(self, NM(920), SITE(65751)))) && !truthy(({ const Value t100782 = edge5_49962; !truthy(t100782) ? t100782 : Value(less(get(G.HUD_66, NM(214), SITE(65752)), Value(W9_49955), 0)); }))) && ({ double t100783 = H6_49961; (t100783 < (W9_49955 / num(ar_49959))); }))) {
{
double G17_49972 = Jmin(((h4_49948 - B13_49958) - 3.0), (W9_49955 / num(ar_49959)));
if (({ double t100784 = (((num(bar3_49960) * G17_49972) / 200.0) + 48.0); (t100784 < Jmin(((W9_49955 / 2.0) + 2.0), Jmax(((G17_49972 * num(ar_49959)) / 2.0), small11_49956))); })) {
{
(void)(up6_49964 = 1.0);
(void)(H6_49961 = G17_49972);
}
}
}
}
if (((!truthy(get(D10_49949, NM(1821), SITE(65753))) && !truthy(get(D10_49949, NM(2035), SITE(65754)))) && !truthy(get(D10_49949, NM(50), SITE(65755))))) {
{
Value i_49973 = ({ const Value t100785[] = {get(get(self, NM(1075), SITE(65756)), NM(148), SITE(65757))}; call(G.bodyOf_119, undefined, t100785, uint32_t(1)); }); Value P16_49974 = element(G.PAIR_173, i_49973); Value R5_49975 = (truthy(P16_49974) ? element(P16_49974, 2.0) : Value(({ double t100787 = (num(get(S37_49950, NM(165), SITE(65758))) * 1.17); (t100787 * num(({ const Value t100786 = element(G.CLEAN_172, i_49973); truthy(t100786) ? t100786 : Value(1.0); }))); }))); Value least_49976 = ({ Value t100788 = G.LEAST_175; element(t100788, (less(global(NM(10), SITE(65759)), Value(520.0), 2) ? 0.0 : 1.0)); }); double room8_49977 = std::floor(Jmin(Jmin((((h4_49948 - T5_49957) - B13_49958) - 2.0), W9_49955), num((truthy(edge5_49962) ? get(G.HUD_66, NM(214), SITE(65760)) : Value(W9_49955))))); Value both_49978 = (less(global(NM(10), SITE(65761)), Value(520.0), 2) ? Value(120.0) : least_49976); double two8_49979 = (truthy(P16_49974) ? Jmin(room8_49977, std::floor(((W9_49955 - 6.0) / 2.0))) : 0.0); double was_49980 = (({ double t100789 = (2.0 * num(R5_49975)); (t100789 * std::floor(H6_49961)); }) / 200.0); Value small__49981 = add(least_49976, Value((less(least_49976, Value(100.0), 0) ? 4.0 : 0.0)));
if ((less(Value(was_49980), small__49981, 0) || (less(Value(two8_49979), both_49978, 3) && (two8_49979 > (was_49980 * 1.12))))) {
{
double d_49982 = Jmin(210.0, (less(Value(two8_49979), both_49978, 3) ? two8_49979 : room8_49977)); double n3_49983 = (less(Value(two8_49979), both_49978, 3) ? 2.0 : 1.0); double wide4_49984 = ((d_49982 * n3_49983) + ((n3_49983 - 1.0) * 6.0)); double half7_49985 = ({ double t100790 = (truthy(eight_49953) ? 80.0 : ((W9_49955 / 2.0) + 2.0)); Jmin(t100790, (truthy(get(self, NM(920), SITE(65762))) ? small11_49956 : Jmax((wide4_49984 / 2.0), small11_49956))); }); double cx2_49986 = f7148(half7_49985, edge5_49962, sl_49951, w_49947, sr_49952); double top4_49987 = Jmax(0.0, Jround(((((h4_49948 - d_49982) - T5_49957) - B13_49958) / 2.0))); double cy2_49988 = ((top4_49987 + T5_49957) + (d_49982 / 2.0)); Value faces3_49989 = Value(array()); Value q2_49990 = ({ const Value t100791 = P16_49974; truthy(t100791) ? t100791 : listed({get(S37_49950, NM(7), SITE(65763)), get(S37_49950, NM(8), SITE(65764)), R5_49975}); });
{ double f3_49991 = 0.0;
for (; (f3_49991 < n3_49983); (f3_49991 = (f3_49991 + 1.0))) {
{
const Value t100795 = listOf(({ const Value t100793 = q2_49990; ({ const Value t100794[] = {Value((f3_49991 * 3.0))}; invoke(t100793, NM(237), SITE(65765), t100794, uint32_t(1)); }); })); Value a2_49992 = element(t100795, 0.0); Value b_49993 = element(t100795, 1.0); Value r_49994 = element(t100795, 2.0); double k2_49995 = ((d_49982 / 2.0) / num(r_49994)); double m3_49996 = (cx2_49986 + ((n3_49983 < 2.0) ? 0.0 : (((({ bool t100797 = ({ Value t100796 = element(q2_49990, 0.0); less(t100796, element(q2_49990, 3.0), 0); }); (t100797 == (f3_49991 == 0.0)); }) ? (-1.0) : 1.0) * (d_49982 + 6.0)) / 2.0)));
(void)({ const Value t100798 = faces3_49989; ({ const Value t100799[] = {made(SHAPE(1246), {Value((m3_49996 - (num(a2_49992) * k2_49995))), Value((cy2_49988 - (num(b_49993) * k2_49995))), Value(k2_49995), Value(m3_49996), Value(cy2_49988), Value((d_49982 / 2.0))})}; invoke(t100798, NM(2), SITE(65766), t100799, uint32_t(1)); }); });
}
} }
return made(SHAPE(1247), {Value(cx2_49986), Value(cy2_49988), get(element(faces3_49989, 0.0), NM(87), SITE(65767)), faces3_49989, Value(d_49982), Value(half7_49985), Value((truthy(get(self, NM(920), SITE(65768))) ? 0.0 : top4_49987)), Value((truthy(eight_49953) ? h4_49948 : (((top4_49987 + T5_49957) + d_49982) + B13_49958))), Value(W9_49955)});
}
}
}
}
(void)(H6_49961 = std::floor(H6_49961));
double all6_49965 = ({ double t100800 = (H6_49961 + B13_49958); (t100800 + (truthy(up6_49964) ? 1.0 : T5_49957)); }); double top3_49966 = Jmax(0.0, Jround(((h4_49948 - all6_49965) / 2.0))); double k_49967 = (H6_49961 / 200.0); double half6_49968 = ({ double t100801 = (truthy(eight_49953) ? 80.0 : ((W9_49955 / 2.0) + 2.0)); Jmin(t100801, (truthy(get(self, NM(920), SITE(65769))) ? small11_49956 : Jmax(((H6_49961 * num(ar_49959)) / 2.0), small11_49956))); });
double cx_49969 = f7148(half6_49968, edge5_49962, sl_49951, w_49947, sr_49952); double cy_49970 = ({ double t100802 = (top3_49966 + (truthy(up6_49964) ? 1.0 : T5_49957)); (t100802 + (H6_49961 / 2.0)); });
return made(SHAPE(1247), {Value(cx_49969), Value(cy_49970), Value(k_49967), listed({made(SHAPE(1245), {Value(cx_49969), Value(cy_49970), Value(k_49967)})}), Value(H6_49961), Value(half6_49968), Value((truthy(get(self, NM(920), SITE(65770))) ? 0.0 : (truthy(up6_49964) ? Jmax(0.0, top3_49966) : top3_49966))), Value((truthy(eight_49953) ? h4_49948 : (({ double t100803 = (top3_49966 + (truthy(up6_49964) ? 1.0 : T5_49957)); (t100803 + H6_49961); }) + B13_49958))), Value(W9_49955)});
}
// function 7855
Value w7257(const Call& c) { (void)c;     Value c2_50481 = c[0]; 
Value a2_50482 = (truthy(get(c2_50481, NM(84), SITE(66841))) ? Value((num(element(get(c2_50481, NM(84), SITE(66837)), 0.0)) / 2.0)) : (truthy(get(c2_50481, NM(4), SITE(66840))) ? Value((num(get(c2_50481, NM(4), SITE(66838))) / 2.0)) : ({ const Value t101854 = get(c2_50481, NM(165), SITE(66839)); truthy(t101854) ? t101854 : Value(0.0); }))); Value b_50483 = (truthy(get(c2_50481, NM(84), SITE(66854))) ? Value((num(element(get(c2_50481, NM(84), SITE(66842)), 1.0)) / 2.0)) : (truthy(get(c2_50481, NM(4), SITE(66853))) ? Value((num(get(c2_50481, NM(209), SITE(66843))) / 2.0)) : (truthy(({ const Value t101861 = ({ const Value t101856 = get(c2_50481, NM(310), SITE(66845)); !truthy(t101856) ? t101856 : get(c2_50481, NM(134), SITE(66846)); }); !truthy(t101861) ? t101861 : Value(less(({ const Value t101857 = global(NM(14), SITE(66847)); ({ Arr* t101858 = array(1); spread(t101858, ({ const Value t101859 = get(c2_50481, NM(134), SITE(66848)); ({ const Value t101860[] = {get(global(NM(14), SITE(66849)), NM(1726), SITE(66850))}; invoke(t101859, NM(16), SITE(66851), t101860, uint32_t(1)); }); })); const Value t101858r = invoke(t101857, NM(256), SITE(66852), t101858->a, uint32_t(t101858->n)); keep(t101858); t101858r; }); }), Value(90.0), 0)); })) ? Value(0.4) : ({ const Value t101855 = get(c2_50481, NM(165), SITE(66844)); truthy(t101855) ? t101855 : Value(0.0); }))));
return listed({Value((num(get(c2_50481, NM(7), SITE(66855))) - num(a2_50482))), add(get(c2_50481, NM(7), SITE(66856)), a2_50482), Value((num(get(c2_50481, NM(8), SITE(66857))) - num(b_50483))), ({ Value t101863 = get(c2_50481, NM(8), SITE(66858)); add(t101863, (truthy(get(c2_50481, NM(4), SITE(66862))) ? Value((num(get(c2_50481, NM(209), SITE(66859))) / 2.0)) : (truthy(get(c2_50481, NM(84), SITE(66861))) ? b_50483 : ({ const Value t101862 = get(c2_50481, NM(165), SITE(66860)); truthy(t101862) ? t101862 : Value(0.0); })))); })});
}
// paint 7979
Value w7277(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_50560 = c[0]; const Value t102012 = c[1]; needObject(t102012); Value tone3_50561 = get(t102012, NM(318), SITE(67019)); Value t102013 = get(t102012, NM(245), SITE(67020)); if (t102013.undef()) t102013 = Value(0.0); Value glow4_50562 = t102013; Value t102014 = get(t102012, NM(81), SITE(67021)); if (t102014.undef()) t102014 = Value(1.0); Value on13_50563 = t102014; Value kc_50564 = get(t102012, NM(2626), SITE(67022)); Value k_50565 = get(t102012, NM(87), SITE(67023)); Value hid_50566 = get(t102012, NM(1785), SITE(67024)); 
Value p_50567 = get(self, NM(259), SITE(67025));
(void)({ const Value t102015 = x_50560; set(p_50567, NM(7), t102015, SITE(67026)); t102015; });
(void)({ const Value t102016 = k_50565; set(p_50567, NM(87), t102016, SITE(67027)); t102016; });
(void)({ const Value t102017 = kc_50564; set(p_50567, NM(2626), t102017, SITE(67028)); t102017; });
(void)({ const Value t102018 = self; invoke(t102018, NM(1012), SITE(67029), nullptr, uint32_t(0)); });
Value ink2_50569 = Value(function(w7280, "ink2", 3, {tone3_50561, glow4_50562}, 2));
(void)({ const Value t102019 = Value(array()); set(self, NM(1237), t102019, SITE(67030)); t102019; });
for (Walk t102020(get(self, NM(198), SITE(67031))); t102020.next();) { Value c2_50579 = t102020.now();
{
if (truthy(({ Value t102022; t102022 = ({ const Value t102023 = hid_50566; if (t102023.none()) goto L102021; ({ const Value t102024[] = {c2_50579}; call(t102023, undefined, t102024, uint32_t(1)); }); }); L102021: t102022; }))) {
continue;
}
if (truthy(get(c2_50579, NM(723), SITE(67032)))) {
{
(void)({ const Value t102028 = listed({f7280(({ const Value t102025 = get(c2_50579, NM(710), SITE(67033)); truthy(t102025) ? t102025 : TX(534); }), undefined, undefined, tone3_50561, glow4_50562), ({ Value t102027 = ({ const Value t102026 = get(c2_50579, NM(391), SITE(67034)); truthy(t102026) ? t102026 : TX(534); }); f7280(t102027, get(c2_50579, NM(391), SITE(67035)), undefined, tone3_50561, glow4_50562); })}); set(c2_50579, NM(1222), t102028, SITE(67036)); t102028; });
continue;
}
}
const Value t102029 = c2_50579; needObject(t102029); Value X_50580 = get(t102029, NM(7), SITE(67037)); Value Y_50581 = get(t102029, NM(276), SITE(67038)); Value r_50582 = get(t102029, NM(165), SITE(67039)); Value I2_50583 = ({ const Value t102031 = ({ Value t102030 = get(c2_50579, NM(274), SITE(67040)); f7280(t102030, get(c2_50579, NM(153), SITE(67041)), undefined, tone3_50561, glow4_50562); }); set(c2_50579, NM(2583), t102031, SITE(67042)); t102031; }); Value N8_50584 = ({ const Value t102032 = get(c2_50579, NM(153), SITE(67043)); truthy(t102032) ? t102032 : (truthy(get(c2_50579, NM(2632), SITE(67045))) ? null : get(c2_50579, NM(274), SITE(67044))); }); Value F7_50585 = get(c2_50579, NM(2632), SITE(67046));
(void)({ const Value t102036 = listed({({ Value t102034 = get(c2_50579, NM(2633), SITE(67047)); f7280(t102034, (truthy(glow4_50562) ? ({ const Value t102033 = get(c2_50579, NM(2634), SITE(67048)); truthy(t102033) ? t102033 : get(c2_50579, NM(2633), SITE(67049)); }) : null), undefined, tone3_50561, glow4_50562); }), f7280((truthy(({ const Value t102035 = get(c2_50579, NM(2632), SITE(67050)); truthy(t102035) ? t102035 : Value(equal(get(c2_50579, NM(2633), SITE(67051)), TX(5521))); })) ? TX(582) : TX(4204)), undefined, undefined, tone3_50561, glow4_50562), I2_50583}); set(c2_50579, NM(1222), t102036, SITE(67052)); t102036; });
Value face5_50586 = Value(function(w7281, "face5", 2, {x_50560, X_50580, Y_50581, r_50582, ink2_50569, F7_50585, tone3_50561, glow4_50562}, 2));
if (equal(get(c2_50579, NM(87), SITE(67053)), TX(6492))) {
{
if (truthy(get(c2_50579, NM(301), SITE(67054)))) {
(void)({ const Value t102038 = (less(glow4_50562, Value(0.02), 1) ? ({ Value t102037 = element(get(c2_50579, NM(301), SITE(67055)), 0.0); f7280(t102037, element(get(c2_50579, NM(301), SITE(67056)), 1.0), undefined, tone3_50561, glow4_50562); }) : Value(0.0)); set(c2_50579, NM(657), t102038, SITE(67057)); t102038; });
}
if (!equal(get(c2_50579, NM(391), SITE(67058)), Value(0.0))) {
{
(void)({ const Value t102039 = p_50567; ({ const Value t102040[] = {Value((num(X_50580) - (num(get(c2_50579, NM(4), SITE(67059))) / 2.0))), Value((num(Y_50581) - (num(get(c2_50579, NM(209), SITE(67060))) / 2.0))), get(c2_50579, NM(4), SITE(67061)), get(c2_50579, NM(209), SITE(67062)), Value(0.5), (truthy(get(c2_50579, NM(391), SITE(67067))) ? (truthy(on13_50563) ? ({ Value t102042 = get(c2_50579, NM(391), SITE(67063)); f7280(t102042, ({ const Value t102041 = get(c2_50579, NM(2635), SITE(67064)); truthy(t102041) ? t102041 : get(c2_50579, NM(391), SITE(67065)); }), undefined, tone3_50561, glow4_50562); }) : f7280(get(c2_50579, NM(710), SITE(67066)), undefined, undefined, tone3_50561, glow4_50562)) : f7280(TX(5959), undefined, undefined, tone3_50561, glow4_50562))}; invoke(t102039, NM(84), SITE(67068), t102040, uint32_t(6)); }); });
(void)({ Value t102044 = get(p_50567, NM(7), SITE(67069)); ({ const Value t102043 = f7280(TX(6494), undefined, undefined, tone3_50561, glow4_50562); set(t102044, NM(185), t102043, SITE(67070)); t102043; }); });
(void)({ const double t102045 = 0.15; set(get(p_50567, NM(7), SITE(67071)), NM(189), Value(t102045), SITE(67072)); t102045; });
(void)({ const Value t102046 = get(p_50567, NM(7), SITE(67073)); invoke(t102046, NM(190), SITE(67074), nullptr, uint32_t(0)); });
}
}
continue;
}
}
if (equal(get(c2_50579, NM(87), SITE(67075)), TX(6493))) {
{
(void)({ const Value t102047 = self; ({ const Value t102048[] = {p_50567, c2_50579, ink2_50569, on13_50563}; invoke(t102047, NM(2609), SITE(67076), t102048, uint32_t(4)); }); });
continue;
}
}
if (truthy(get(c2_50579, NM(84), SITE(67077)))) {
{
(void)({ const Value t102049 = p_50567; ({ const Value t102050[] = {Value((num(X_50580) - (num(element(get(c2_50579, NM(84), SITE(67078)), 0.0)) / 2.0))), Value((num(Y_50581) - (num(element(get(c2_50579, NM(84), SITE(67079)), 1.0)) / 2.0))), element(get(c2_50579, NM(84), SITE(67080)), 0.0), element(get(c2_50579, NM(84), SITE(67081)), 1.0), Value(0.5), ({ Value t102054 = element(get(c2_50579, NM(167), SITE(67082)), 1.0); f7280(t102054, ({ Value t102052; t102052 = ({ const Value t102053 = F7_50585; if (t102053.none()) goto L102051; element(t102053, 1.0); }); L102051: t102052; }), undefined, tone3_50561, glow4_50562); })}; invoke(t102049, NM(84), SITE(67083), t102050, uint32_t(6)); }); });
(void)({ const Value t102055 = f7280(TX(5664), undefined, undefined, tone3_50561, glow4_50562); set(x_50560, NM(185), t102055, SITE(67084)); t102055; });
(void)({ const double t102056 = 0.15; set(x_50560, NM(189), Value(t102056), SITE(67085)); t102056; });
(void)({ const Value t102057 = x_50560; invoke(t102057, NM(190), SITE(67086), nullptr, uint32_t(0)); });
(void)({ const Value t102058 = x_50560; invoke(t102058, NM(35), SITE(67087), nullptr, uint32_t(0)); });
(void)({ const Value t102059 = p_50567; ({ const Value t102060[] = {listed({Value((num(X_50580) - (num(element(get(c2_50579, NM(84), SITE(67088)), 0.0)) / 2.0))), Value((num(Y_50581) - (num(element(get(c2_50579, NM(84), SITE(67089)), 1.0)) / 2.0))), add(X_50580, Value((num(element(get(c2_50579, NM(84), SITE(67090)), 0.0)) / 2.0))), Value((num(Y_50581) - (num(element(get(c2_50579, NM(84), SITE(67091)), 1.0)) / 2.0))), add(X_50580, Value((num(element(get(c2_50579, NM(84), SITE(67092)), 0.0)) / 2.0))), add(Y_50581, Value((num(element(get(c2_50579, NM(84), SITE(67093)), 1.0)) / 2.0))), Value((num(X_50580) - (num(element(get(c2_50579, NM(84), SITE(67094)), 0.0)) / 2.0))), add(Y_50581, Value((num(element(get(c2_50579, NM(84), SITE(67095)), 1.0)) / 2.0)))})}; invoke(t102059, NM(279), SITE(67096), t102060, uint32_t(1)); }); });
(void)({ const Value t102061 = x_50560; invoke(t102061, NM(322), SITE(67097), nullptr, uint32_t(0)); });
(void)({ const Value t102062 = self; ({ const Value t102063[] = {p_50567, c2_50579, ink2_50569}; invoke(t102062, NM(182), SITE(67098), t102063, uint32_t(3)); }); });
(void)({ const Value t102064 = x_50560; invoke(t102064, NM(40), SITE(67099), nullptr, uint32_t(0)); });
if (((num(kc_50564) * num(element(get(c2_50579, NM(84), SITE(67100)), 1.0))) > 15.0)) {
(void)({ const Value t102065 = self; ({ const Value t102066[] = {p_50567, c2_50579, ink2_50569}; invoke(t102065, NM(508), SITE(67101), t102066, uint32_t(3)); }); });
}
continue;
}
}
if ((!truthy(get(c2_50579, NM(310), SITE(67102))) && !truthy(get(c2_50579, NM(1206), SITE(67103))))) {
{
if (equal(get(c2_50579, NM(233), SITE(67104)), TX(380))) {
{
Value g_50590 = ({ const Value t102067 = x_50560; ({ const Value t102068[] = {Value((num(X_50580) - (num(r_50582) * 0.6))), Value((num(Y_50581) - num(r_50582))), add(X_50580, Value((num(r_50582) * 0.6))), add(Y_50581, r_50582)}; invoke(t102067, NM(300), SITE(67105), t102068, uint32_t(4)); }); });
(void)({ const Value t102069 = listed({listed({Value(0.0), TX(6495)}), listed({Value(0.24), TX(5606)}), listed({Value(0.45), TX(5673)}), listed({Value(0.6), TX(6082)}), listed({Value(0.8), TX(6496)}), listed({Value(1.0), TX(6497)})}); ({ const Value t102070[] = {Value(function(w7282, "", 1, {g_50590, ink2_50569, tone3_50561, glow4_50562}, 2))}; invoke(t102069, NM(21), SITE(67106), t102070, uint32_t(1)); }); });
(void)({ const Value t102071 = p_50567; ({ const Value t102072[] = {X_50580, Y_50581, Value((num(r_50582) * 1.12)), g_50590}; invoke(t102071, NM(267), SITE(67107), t102072, uint32_t(4)); }); });
(void)({ const Value t102073 = p_50567; ({ const Value t102074[] = {X_50580, Y_50581, Value((num(r_50582) * 1.02)), f7280(TX(5293), undefined, undefined, tone3_50561, glow4_50562)}; invoke(t102073, NM(267), SITE(67108), t102074, uint32_t(4)); }); });
}
} else {
if ((equal(get(c2_50579, NM(233), SITE(67109)), TX(2619)) || equal(get(c2_50579, NM(233), SITE(67110)), TX(6498)))) {
{
Value g_50593 = ({ const Value t102075 = x_50560; ({ const Value t102076[] = {X_50580, Value((num(Y_50581) - num(r_50582))), X_50580, add(Y_50581, r_50582)}; invoke(t102075, NM(300), SITE(67111), t102076, uint32_t(4)); }); });
(void)({ const Value t102077 = listed({listed({Value(0.0), TX(6499)}), listed({Value(0.5), TX(5273)}), listed({Value(1.0), TX(6500)})}); ({ const Value t102078[] = {Value(function(w7283, "", 1, {g_50593, ink2_50569, tone3_50561, glow4_50562}, 2))}; invoke(t102077, NM(21), SITE(67112), t102078, uint32_t(1)); }); });
(void)({ const Value t102079 = p_50567; ({ const Value t102080[] = {X_50580, Y_50581, Value((num(r_50582) * (equal(get(c2_50579, NM(233), SITE(67113)), TX(6498)) ? 1.045 : 1.07))), g_50593}; invoke(t102079, NM(267), SITE(67114), t102080, uint32_t(4)); }); });
(void)({ const Value t102081 = p_50567; ({ const Value t102082[] = {X_50580, Y_50581, Value((num(r_50582) * 0.995)), f7280(TX(5276), undefined, undefined, tone3_50561, glow4_50562)}; invoke(t102081, NM(267), SITE(67115), t102082, uint32_t(4)); }); });
}
} else {
if (equal(get(c2_50579, NM(233), SITE(67116)), TX(260))) {
{
(void)({ const Value t102083 = p_50567; ({ const Value t102084[] = {X_50580, Y_50581, Value((num(r_50582) * 1.06)), f7280(TX(5276), undefined, undefined, tone3_50561, glow4_50562)}; invoke(t102083, NM(267), SITE(67117), t102084, uint32_t(4)); }); });
(void)({ const Value t102085 = p_50567; ({ const Value t102086[] = {X_50580, Y_50581, Value((num(r_50582) * 1.045)), Value((num(r_50582) * 0.025)), f7280(TX(5469), undefined, undefined, tone3_50561, glow4_50562)}; invoke(t102085, NM(48), SITE(67118), t102086, uint32_t(5)); }); });
}
} else {
if (equal(get(c2_50579, NM(233), SITE(67119)), TX(6501))) {
{
(void)({ const Value t102087 = p_50567; ({ const Value t102088[] = {X_50580, Y_50581, Value((num(r_50582) * 1.05)), f7280(TX(5276), undefined, undefined, tone3_50561, glow4_50562)}; invoke(t102087, NM(267), SITE(67120), t102088, uint32_t(4)); }); });
(void)({ const Value t102089 = p_50567; ({ const Value t102090[] = {X_50580, Y_50581, Value((num(r_50582) * 1.03)), Value(({ double t102091 = (num(r_50582) * 0.03); Jmax(t102091, (0.8 / num(kc_50564))); })), f7280(TX(6502), undefined, undefined, tone3_50561, glow4_50562)}; invoke(t102089, NM(48), SITE(67121), t102090, uint32_t(5)); }); });
}
}
}
}
}
(void)({ const Value t102092 = p_50567; ({ const Value t102093[] = {X_50580, Y_50581, r_50582, ({ Arr* t102094 = array(1); spread(t102094, get(c2_50579, NM(167), SITE(67122))); const Value t102094r = call(face5_50586, undefined, t102094->a, uint32_t(t102094->n)); keep(t102094); t102094r; })}; invoke(t102092, NM(267), SITE(67123), t102093, uint32_t(4)); }); });
if (equal(get(c2_50579, NM(233), SITE(67124)), TX(857))) {
(void)({ const Value t102095 = p_50567; ({ const Value t102096[] = {X_50580, Y_50581, r_50582, Value(Jmax(0.14, (0.7 / num(kc_50564)))), f7280(TX(6503), undefined, undefined, tone3_50561, glow4_50562)}; invoke(t102095, NM(48), SITE(67125), t102096, uint32_t(5)); }); });
}
if (truthy(get(c2_50579, NM(376), SITE(67126)))) {
{
(void)({ const Value t102097 = x_50560; invoke(t102097, NM(35), SITE(67127), nullptr, uint32_t(0)); });
(void)({ const Value t102098 = x_50560; invoke(t102098, NM(186), SITE(67128), nullptr, uint32_t(0)); });
(void)({ const Value t102099 = x_50560; ({ const Value t102100[] = {X_50580, Y_50581, Value((num(r_50582) * 0.97)), Value(0.0), Value(G.TAU3_179)}; invoke(t102099, NM(202), SITE(67129), t102100, uint32_t(5)); }); });
(void)({ const Value t102101 = x_50560; invoke(t102101, NM(322), SITE(67130), nullptr, uint32_t(0)); });
(void)({ const Value t102102 = p_50567; ({ const Value t102103[] = {Value((num(X_50580) - num(r_50582))), add(Y_50581, Value((num(r_50582) * 0.25))), Value((2.0 * num(r_50582))), r_50582, f7280(get(c2_50579, NM(376), SITE(67131)), undefined, undefined, tone3_50561, glow4_50562)}; invoke(t102102, NM(250), SITE(67132), t102103, uint32_t(5)); }); });
(void)({ const Value t102104 = x_50560; invoke(t102104, NM(40), SITE(67133), nullptr, uint32_t(0)); });
}
}
}
}
if (equal(get(c2_50579, NM(87), SITE(67134)), TX(5186))) {
{
{ double i_50597 = 0.0;
for (; (i_50597 < 12.0); (i_50597 = (i_50597 + 1.0))) {
{
double a2_50598 = (({ double t102106 = i_50597; (t102106 * G.TAU3_179); }) / 12.0); double C6_50599 = std::cos(a2_50598); double s2_50600 = std::sin(a2_50598); double w_50601 = ({ double t102107 = (num(r_50582) * (truthy(Jmod(i_50597, 3.0)) ? 0.035 : 0.06)); Jmax(t102107, (0.7 / num(kc_50564))); });
(void)({ const Value t102108 = p_50567; ({ const Value t102109[] = {I2_50583, Value(w_50601), add(X_50580, Value(((C6_50599 * num(r_50582)) * 0.92))), add(Y_50581, Value(((s2_50600 * num(r_50582)) * 0.92))), add(X_50580, Value(({ double t102110 = (C6_50599 * num(r_50582)); (t102110 * (truthy(Jmod(i_50597, 3.0)) ? 0.8 : 0.72)); }))), add(Y_50581, Value(({ double t102111 = (s2_50600 * num(r_50582)); (t102111 * (truthy(Jmod(i_50597, 3.0)) ? 0.8 : 0.72)); })))}; invoke(t102108, NM(49), SITE(67135), t102109, uint32_t(6)); }); });
}
} }
double h4_50596 = (5.2 / num(kc_50564));
if ((h4_50596 < (num(r_50582) * 0.34))) {
for (Walk t102112(listed({listed({TX(6504), Value((-90.0))}), listed({TX(6505), Value(0.0)}), listed({TX(5259), Value(90.0)}), listed({TX(14), Value(180.0)})})); t102112.next();) { const Value t102113 = listOf(t102112.now()); Value s2_50602 = element(t102113, 0.0); Value a2_50603 = element(t102113, 1.0);
(void)({ const Value t102114 = self; ({ const Value t102115[] = {p_50567, s2_50602, add(X_50580, Value(({ double t102116 = std::cos(((num(a2_50603) * M_PI) / 180.0)); (t102116 * ((num(r_50582) * 0.7) - (h4_50596 * 0.55))); }))), add(Y_50581, Value(({ double t102117 = std::sin(((num(a2_50603) * M_PI) / 180.0)); (t102117 * ((num(r_50582) * 0.7) - (h4_50596 * 0.55))); }))), Value(h4_50596), I2_50583, get(c2_50579, NM(159), SITE(67136))}; invoke(t102114, NM(1810), SITE(67137), t102115, uint32_t(7)); }); });
}
}
(void)({ const Value t102118 = self; ({ const Value t102119[] = {x_50560, c2_50579}; invoke(t102118, NM(485), SITE(67138), t102119, uint32_t(2)); }); });
continue;
}
}
if (equal(get(c2_50579, NM(87), SITE(67139)), TX(998))) {
continue;
}
if (truthy(get(c2_50579, NM(2042), SITE(67140)))) {
(void)({ const Value t102120 = self; ({ const Value t102121[] = {p_50567, c2_50579, ink2_50569, on13_50563}; invoke(t102120, NM(2134), SITE(67141), t102121, uint32_t(4)); }); });
} else {
{
(void)({ const Value t102122 = self; ({ const Value t102123[] = {p_50567, c2_50579, ink2_50569}; invoke(t102122, NM(182), SITE(67142), t102123, uint32_t(3)); }); });
(void)({ const Value t102124 = self; ({ const Value t102125[] = {p_50567, c2_50579, ink2_50569}; invoke(t102124, NM(508), SITE(67143), t102125, uint32_t(3)); }); });
}
}
if (((!truthy(get(c2_50579, NM(310), SITE(67144))) && !truthy(get(c2_50579, NM(1206), SITE(67145)))) && !equal(get(c2_50579, NM(233), SITE(67146)), TX(857)))) {
(void)({ const Value t102126 = self; ({ const Value t102127[] = {x_50560, c2_50579}; invoke(t102126, NM(485), SITE(67147), t102127, uint32_t(2)); }); });
}
}
}
return undefined;
}
// blend2 8917
Value w7397(const Call& c) { Globals& G = *now_; (void)c;     Value a2_51078 = c[0]; Value b_51079 = c[1]; Value t_51080 = c[2]; 
if ((equal(a2_51078, b_51079) || less(t_51080, Value(0.0), 2))) {
return a2_51078;
}
if (less(t_51080, Value(1.0), 3)) {
return b_51079;
}
Value o_51081 = made(SHAPE(1275), {(less(t_51080, Value(0.5), 0) ? get(a2_51078, NM(50), SITE(68318)) : get(b_51079, NM(50), SITE(68319))), get(a2_51078, NM(50), SITE(68320)), get(b_51079, NM(50), SITE(68321)), t_51080});
for (Walk t103435(G.FIELDS_269); t103435.next();) { Value k_51082 = t103435.now();
(void)({ const Value t103437 = ({ const Value t103436[] = {element(a2_51078, k_51082), element(b_51079, k_51082), t_51080}; call(G.mix3_257, undefined, t103436, uint32_t(3)); }); put(o_51081, k_51082, t103437); t103437; });
}
return o_51081;
}
// na 9715
Value w7474(const Call& c) { (void)c;     Value p_51554 = c[0]; 
return ({ const Value t104300 = Value((num(p_51554) * 12.8)); ({ const Value t104301[] = {Value(2.0)}; invoke(t104300, NM(201), SITE(68991), t104301, uint32_t(1)); }); });
}
// make 10293
Value w7517(const Call& c) { Globals& G = *now_; (void)c;     Value r_51659 = c[0]; Value g_51660 = c[1]; Value b_51661 = c[2]; Value n3_51662 = c[3]; 
Value cv_51663 = ({ const Value t104452 = global(NM(5), SITE(69130)); ({ const Value t104453[] = {TX(19)}; invoke(t104452, NM(41), SITE(69131), t104453, uint32_t(1)); }); });
(void)({ const double t104455 = ({ const double t104454 = G.S3_424; set(cv_51663, NM(42), Value(t104454), SITE(69132)); t104454; }); set(cv_51663, NM(29), Value(t104455), SITE(69133)); t104455; });
Value c2_51664 = ({ const Value t104456 = cv_51663; ({ const Value t104457[] = {TX(20)}; invoke(t104456, NM(43), SITE(69134), t104457, uint32_t(1)); }); });
if (!truthy(({ Value t104459; t104459 = ({ const Value t104460 = c2_51664; if (t104460.none()) goto L104458; get(t104460, NM(44), SITE(69135)); }); L104458: t104459; }))) {
return null;
}
double turn6_51665 = (num(n3_51662) * 2.1); double q2_51666 = (1.0 + (0.12 * (num(n3_51662) - 1.0)));
for (Walk t104461(({ const Value t104464 = G.LOBES_425; invoke(t104464, NM(52), SITE(69136), nullptr, uint32_t(0)); })); t104461.next();) { const Value t104462 = listOf(t104461.now()); Value i_51667 = element(t104462, 0.0); const Value t104463 = listOf(element(t104462, 1.0)); Value x_51668 = element(t104463, 0.0); Value y_51669 = element(t104463, 1.0); Value w_51670 = element(t104463, 2.0);
{
double X_51671 = ({ double t104467 = (G.S3_424 / 2.0); (t104467 + ((({ double t104466 = ({ double t104465 = (num(x_51668) * std::cos(turn6_51665)); (t104465 - (num(y_51669) * std::sin(turn6_51665))); }); (t104466 * G.S3_424); }) / 2.0) * q2_51666)); }); double Y_51672 = ({ double t104470 = (G.S3_424 / 2.0); (t104470 + (({ double t104469 = ({ double t104468 = (num(x_51668) * std::sin(turn6_51665)); (t104468 + (num(y_51669) * std::cos(turn6_51665))); }); (t104469 * G.S3_424); }) / 2.0)); }); double R5_51673 = ({ double t104472 = ((num(w_51670) * G.S3_424) / 2.0); (t104472 * (1.0 + (0.1 * (Jmod(({ double t104471 = (num(i_51667) * 7.0); (t104471 + (num(n3_51662) * 3.0)); }), 3.0) - 1.0)))); }); Value t_51674 = ({ const Value t104473 = c2_51664; ({ const Value t104474[] = {Value(X_51671), Value(Y_51672), Value(0.0), Value(X_51671), Value(Y_51672), Value(R5_51673)}; invoke(t104473, NM(44), SITE(69137), t104474, uint32_t(6)); }); });
(void)({ const Value t104475 = t_51674; ({ const Value t104476[] = {Value(0.0), glue({TX(112), r_51659, TX(1), g_51660, TX(1), b_51661, TX(6585)})}; invoke(t104475, NM(45), SITE(69138), t104476, uint32_t(2)); }); });
(void)({ const Value t104477 = t_51674; ({ const Value t104478[] = {Value(0.55), glue({TX(112), r_51659, TX(1), g_51660, TX(1), b_51661, TX(316)})}; invoke(t104477, NM(45), SITE(69139), t104478, uint32_t(2)); }); });
(void)({ const Value t104479 = t_51674; ({ const Value t104480[] = {Value(1.0), glue({TX(112), r_51659, TX(1), g_51660, TX(1), b_51661, TX(1724)})}; invoke(t104479, NM(45), SITE(69140), t104480, uint32_t(2)); }); });
(void)({ const Value t104481 = t_51674; set(c2_51664, NM(27), t104481, SITE(69141)); t104481; });
(void)({ const Value t104482 = c2_51664; ({ const Value t104483[] = {Value(0.0), Value(0.0), Value(G.S3_424), Value(G.S3_424)}; invoke(t104482, NM(46), SITE(69142), t104483, uint32_t(4)); }); });
}
}
return cv_51663;
}
// BOX 10429
Value w7525(const Call& c) { (void)c;     Value a2_51723 = c[0]; Value b_51724 = c[1]; Value d_51725 = c[2]; Value e_51726 = c[3]; 
return listed({listed({a2_51723, b_51724}), listed({a2_51723, e_51726}), listed({d_51725, e_51726}), listed({d_51725, b_51724}), listed({a2_51723, b_51724})});
}
// transform 11792
Value w7576(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value a2_51901 = c[0]; Value b_51902 = c[1]; Value d_51903 = c[2]; Value e_51904 = c[3]; Value x_51905 = c[4]; Value y_51906 = c[5]; 
if (G.held_507) {
(void)call(G.flush_518, undefined, nullptr, uint32_t(0));
}
(void)(G.has_506 = false);
(void)(G.kx_501 = Value((num(G.kx_501) * Jhypot(num(a2_51901), num(b_51902)))));
(void)(G.ky_502 = Value((num(G.ky_502) * Jhypot(num(d_51903), num(e_51904)))));
(void)({ const Value t104775 = get(G.P3_491, NM(1538), SITE(69322)); ({ const Value t104776[] = {self, a2_51901, b_51902, d_51903, e_51904, x_51905, y_51906}; invoke(t104775, NM(242), SITE(69323), t104776, uint32_t(7)); }); });
return undefined;
}
// make 11998
Value w7591(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_51948 = c[0]; Value kind3_51949 = c[1]; Value name_51950 = c[2]; Value i_51951 = c[3]; Value t104839 = c[4]; if (t104839.undef()) t104839 = Value(0.0); Value t_51952 = t104839; 
Value w_51953 = get(self, NM(4), SITE(69384)); Value sd_51954 = get(w_51953, NM(144), SITE(69385)); Value k_51956 = element(G.KIND3_529, kind3_51949); Value RG_51957 = get(get(w_51953, NM(79), SITE(69386)), NM(424), SITE(69387)); Value half6_51958 = ({ const Value t104840[] = {f7592(2.0, sd_51954, i_51951, t_51952), get(k_51956, NM(376), SITE(69388))}; call(G.pick_532, undefined, t104840, uint32_t(2)); }); Value near13_51959 = ({ const Value t104841[] = {f7592(3.0, sd_51954, i_51951, t_51952), get(k_51956, NM(224), SITE(69389))}; call(G.pick_532, undefined, t104841, uint32_t(2)); }); Value b_51960 = made(SHAPE(1286), {s2_51948, kind3_51949, k_51956, half6_51958, near13_51959, (truthy(get(k_51956, NM(367), SITE(69392))) ? add(near13_51959, ({ const Value t104842[] = {f7592(4.0, sd_51954, i_51951, t_51952), get(k_51956, NM(331), SITE(69390))}; call(G.pick_532, undefined, t104842, uint32_t(2)); })) : Value((num(near13_51959) * num(({ const Value t104843[] = {f7592(4.0, sd_51954, i_51951, t_51952), get(k_51956, NM(368), SITE(69391))}; call(G.pick_532, undefined, t104843, uint32_t(2)); }))))), add(Value((num(i_51951) * 7.0)), t_51952), name_51950});
for (Walk t104844(listed({Value((-1.6)), Value((-1.15)), Value((-0.6)), Value(0.0), Value(0.6), Value(1.15), Value(1.6)})); t104844.next();) { Value u_51962 = t104844.now();
{
Value R5_51963 = ({ const Value t104845 = w_51953; ({ const Value t104846[] = {add(s2_51948, Value((num(u_51962) * num(half6_51958))))}; invoke(t104845, NM(432), SITE(69393), t104846, uint32_t(1)); }); });
for (Walk t104847(listed({element(R5_51963, 0.0), element(R5_51963, 1.0)})); t104847.next();) { Value q2_51964 = t104847.now();
if (truthy(({ const bool t104851 = !equal(q2_51964, name_51950); !t104851 ? Value(t104851) : ({ const Value t104850 = ({ const Value t104849 = ({ const Value t104848 = get(element(RG_51957, q2_51964), NM(493), SITE(69394)); truthy(t104848) ? t104848 : get(element(RG_51957, q2_51964), NM(453), SITE(69395)); }); truthy(t104849) ? t104849 : get(element(RG_51957, q2_51964), NM(138), SITE(69396)); }); truthy(t104850) ? t104850 : get(element(RG_51957, q2_51964), NM(166), SITE(69397)); }); }))) {
return null;
}
}
}
}
for (Walk t104852(({ const Value t104853 = w_51953; ({ const Value t104854[] = {Value(((num(s2_51948) - (num(half6_51958) * 1.2)) - 300.0)), add(add(s2_51948, Value((num(half6_51958) * 1.2))), Value(300.0))}; invoke(t104853, NM(75), SITE(69398), t104854, uint32_t(2)); }); })); t104852.next();) { Value o_51965 = t104852.now();
{
Value a2_51966 = get(o_51965, NM(78), SITE(69399)); Value e_51967 = ({ const Value t104855 = get(o_51965, NM(76), SITE(69400)); !t104855.none() ? t104855 : get(o_51965, NM(78), SITE(69401)); });
if (equal(get(o_51965, NM(57), SITE(69402)), TX(222))) {
{
if (((equal(get(o_51965, NM(124), SITE(69403)), TX(231)) && !equal(kind3_51949, TX(2249))) || ((({ Value t104856 = get(o_51965, NM(146), SITE(69404)); less(t104856, Value((num(near13_51959) * 0.62)), 1); }) && ({ Value t104857 = get(o_51965, NM(146), SITE(69405)); less(t104857, Value((num(get(b_51960, NM(368), SITE(69406))) * 1.12)), 0); })) && ({ double t104858 = std::fabs((num(a2_51966) - num(s2_51948))); less(Value(t104858), add(half6_51958, Value(60.0)), 0); })))) {
return null;
}
}
} else {
if (((((((((equal(get(o_51965, NM(57), SITE(69407)), TX(83)) || equal(get(o_51965, NM(57), SITE(69408)), TX(48))) || equal(get(o_51965, NM(57), SITE(69409)), TX(41))) || equal(get(o_51965, NM(57), SITE(69410)), TX(42))) || equal(get(o_51965, NM(57), SITE(69411)), TX(79))) || equal(get(o_51965, NM(57), SITE(69412)), TX(49))) && less(e_51967, Value(((num(s2_51948) - num(half6_51958)) - 60.0)), 1)) && less(a2_51966, add(add(s2_51948, half6_51958), Value(60.0)), 0)) && !(less(near13_51959, Value(2000.0), 1) && !equal(get(o_51965, NM(57), SITE(69413)), TX(79))))) {
return null;
}
}
}
}
{ double q2_51968 = 0.0;
for (; (q2_51968 < 4.0); (q2_51968 = (q2_51968 + 1.0)), (void)({ const Value t104859 = b_51960; const Value t104861 = get(t104859, NM(376), SITE(69414)); const double t104862 = (num(t104861) * 0.7); set(t104859, NM(376), Value(t104862), SITE(69415)); t104862; })) {
if (truthy(({ const Value t104864 = self; ({ const Value t104865[] = {b_51960, ({ const Value t104866[] = {f7592(5.0, sd_51954, i_51951, t_51952), get(k_51956, NM(484), SITE(69416))}; call(G.pick_532, undefined, t104866, uint32_t(2)); })}; invoke(t104864, NM(454), SITE(69417), t104865, uint32_t(2)); }); }))) {
return b_51960;
}
} }
return null;
}
// function 12707
Value w7642(const Call& c) { (void)c;   const Value l_52295 = c.fn->held_()[0]; const Value g_52296 = c.fn->held_()[1]; const Value go4_52292 = c.fn->held_()[2]; const double up6_52294 = num(c.fn->held_()[3]);  Value j_52297 = c[0]; 
Value a2_52298 = element(l_52295, j_52297); Value b_52299 = element(g_52296, j_52297); Value m3_52300 = ({ const Value t105743 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t105744[] = {Value(function(w7643, "", 1, {a2_52298, b_52299, go4_52292}, 2))}; invoke(t105743, NM(16), SITE(70043), t105744, uint32_t(1)); }); }); Value n3_52301 = listed({Value(112.0), Value(100.0), Value(82.0)});
return ({ const Value t105745 = m3_52300; ({ const Value t105746[] = {Value(function(w7644, "", 2, {n3_52301, Value(up6_52294)}, 2))}; invoke(t105745, NM(16), SITE(70044), t105746, uint32_t(1)); }); });
}
// function 12721
Value w7649(const Call& c) { Globals& G = *now_; (void)c;   const Value terrace4_52314 = c.fn->held_()[0];  Value K_52315 = c[0]; Value n3_52316 = c[1]; Value z_52317 = c[2]; Value i0_52318 = c[3]; Value N8_52319 = c[4]; Value x02_52320 = c[5]; Value dx_52321 = c[6]; Value SP_52322 = c[7]; Value Y_52323 = c[8]; 
if (truthy(({ const bool t105766 = equal(z_52317, Value(150.0)); !t105766 ? Value(t105766) : ({ const Value t105765 = get(({ Value t105763 = get(K_52315, NM(405), SITE(70051)); element(t105763, get(K_52315, NM(406), SITE(70052))); }), NM(64), SITE(70053)); truthy(t105765) ? t105765 : get(({ Value t105764 = get(K_52315, NM(405), SITE(70054)); element(t105764, get(K_52315, NM(408), SITE(70055))); }), NM(64), SITE(70056)); }); }))) {
(void)f207(K_52315, i0_52318, N8_52319, x02_52320, dx_52321, SP_52322, Y_52323);
}
if (truthy(({ const bool t105770 = equal(z_52317, Value(95.0)); !t105770 ? Value(t105770) : ({ const Value t105769 = get(({ Value t105767 = get(K_52315, NM(405), SITE(70057)); element(t105767, get(K_52315, NM(406), SITE(70058))); }), NM(64), SITE(70059)); truthy(t105769) ? t105769 : get(({ Value t105768 = get(K_52315, NM(405), SITE(70060)); element(t105768, get(K_52315, NM(408), SITE(70061))); }), NM(64), SITE(70062)); }); }))) {
(void)f216(K_52315, i0_52318, N8_52319, x02_52320, dx_52321, SP_52322, Y_52323);
}
Value R5_52324 = ({ const Value t105771[] = {K_52315}; call(G.river_554, undefined, t105771, uint32_t(1)); });
if (!truthy(R5_52324)) {
return undefined;
}
if (equal(z_52317, Value(53.0))) {
{
double G17_52349 = 44.0; double m3_52350 = ({ Value t105772 = get(K_52315, NM(208), SITE(70063)); (num(t105772) / num(add(Value(54.0), get(K_52315, NM(319), SITE(70064))))); });
{ Box* i_52351 = box(Value(std::floor(((num(get(K_52315, NM(78), SITE(70065))) - 110.0) / G17_52349))));
for (bool t105773 = false;; t105773 = true) { if (t105773) { i_52351 = box(i_52351->v); (i_52351->v = Value((num(i_52351->v) + 1.0)));
 } if (!({ Value t105774 = i_52351->v; less(t105774, Value(std::ceil((num(add(get(K_52315, NM(78), SITE(70066)), Value(200.0))) / G17_52349))), 2); })) break;
{
double X_52352 = (num(add(i_52351->v, Value(0.5))) * G17_52349);
if ((({ Value t105776 = ({ const Value t105775[] = {K_52315, Value((X_52352 + 27.0))}; call(G.PX0_559, undefined, t105775, uint32_t(2)); }); less(t105776, Value((num(get(get(K_52315, NM(84), SITE(70067)), NM(7), SITE(70068))) - 20.0)), 0); }) || ({ Value t105778 = ({ const Value t105777[] = {K_52315, Value((X_52352 - 27.0))}; call(G.PX0_559, undefined, t105777, uint32_t(2)); }); less(t105778, add(get(K_52315, NM(332), SITE(70069)), Value(20.0)), 1); }))) {
continue;
}
if (truthy(({ const Value t105787 = ({ const bool t105784 = (less(({ const Value t105779[] = {get(get(K_52315, NM(157), SITE(70070)), NM(144), SITE(70071)), Value(X_52352)}; call(terrace4_52314, undefined, t105779, uint32_t(2)); }), Value(0.95), 0) || less(({ const Value t105780 = get(K_52315, NM(157), SITE(70072)); ({ const Value t105781[] = {Value(X_52352), Value(function(w7650, "", 1, {}, 2))}; invoke(t105780, NM(334), SITE(70073), t105781, uint32_t(2)); }); }), Value(0.9), 0)); t105784 ? Value(t105784) : ({ const Value t105782 = get(K_52315, NM(224), SITE(70074)); ({ const Value t105783[] = {Value(function(w7651, "", 1, {Value(X_52352)}, 2))}; invoke(t105782, NM(56), SITE(70075), t105783, uint32_t(1)); }); }); }); truthy(t105787) ? t105787 : Value(!truthy(({ const Value t105785 = K_52315; ({ const Value t105786[] = {Value(X_52352), Value(45.0)}; invoke(t105785, NM(337), SITE(70076), t105786, uint32_t(2)); }); }))); }))) {
continue;
}
(void)({ Value t105791 = made(SHAPE(1106), {i_52351->v}); f220(K_52315, t105791, made(SHAPE(1289), {Value(m3_52350), Value(X_52352), Value(54.0), Value(function(w7652, "r", 1, {K_52315, Value(reinterpret_cast<uint64_t>(i_52351), 0)}, 2)), ({ const Value t105788[] = {K_52315, Value(X_52352)}; call(G.ground2_560, undefined, t105788, uint32_t(2)); }), ({ const Value t105789 = K_52315; ({ const Value t105790[] = {get(K_52315, NM(49), SITE(70077)), Value(0.8)}; invoke(t105789, NM(268), SITE(70078), t105790, uint32_t(2)); }); }), Value(function(w7653, "fill", 1, {K_52315}, 2))})); });
}
} }
return undefined;
}
}
const Value t105792 = K_52315; needObject(t105792); Value c2_52325 = get(t105792, NM(167), SITE(70079)); Value L3_52326 = get(t105792, NM(198), SITE(70080)); Value world_52327 = get(t105792, NM(157), SITE(70081)); Value land2_52328 = get(t105792, NM(79), SITE(70082)); Value PX_52329 = get(t105792, NM(328), SITE(70083)); Value PY_52330 = get(t105792, NM(329), SITE(70084)); Value css12_52331 = get(t105792, NM(268), SITE(70085)); Value mixc17_52332 = get(t105792, NM(269), SITE(70086)); Value tone3_52333 = get(t105792, NM(318), SITE(70087)); Value box10_52334 = get(t105792, NM(84), SITE(70088)); Value right_52335 = get(t105792, NM(332), SITE(70089)); Value f3_52336 = get(t105792, NM(208), SITE(70090)); Value dz_52337 = get(t105792, NM(319), SITE(70091)); double doy_52338 = Jmod(num(({ Value t105793 = get(world_52327, NM(382), SITE(70092)); add(t105793, Value((num(get(get(K_52315, NM(159), SITE(70093)), NM(160), SITE(70094))) / 24.0))); })), 365.0);
if (((equal(z_52317, Value(900.0)) || equal(z_52317, Value(1800.0))) || equal(z_52317, Value(480.0)))) {
{
double z2_52357 = (equal(z_52317, Value(1800.0)) ? 900.0 : (equal(z_52317, Value(900.0)) ? 480.0 : 260.0)); double W9_52358 = (equal(z_52317, Value(1800.0)) ? 300.0 : (equal(z_52317, Value(900.0)) ? 150.0 : 90.0)); double a2_52359 = (std::floor(((num(i0_52318) * num(dx_52321)) / W9_52358)) - 1.0); double b_52360 = (std::ceil(((num(add(i0_52318, N8_52319)) * num(dx_52321)) / W9_52358)) + 1.0); double dx2_52362 = ((num(get(K_52315, NM(1508), SITE(70095))) * z2_52357) / num(f3_52336)); Value vine2_52364 = ({ const Value t105794[] = {Value(doy_52338)}; call(G.VINES_558, undefined, t105794, uint32_t(1)); }); double wide4_52365 = (((equal(z_52317, Value(480.0)) && !truthy(get(({ Value t105795 = get(K_52315, NM(405), SITE(70096)); element(t105795, get(K_52315, NM(406), SITE(70097))); }), NM(1903), SITE(70098)))) && !truthy(get(({ Value t105796 = get(K_52315, NM(405), SITE(70099)); element(t105796, get(K_52315, NM(408), SITE(70100))); }), NM(1903), SITE(70101)))) ? 0.4 : 0.9);
{ Box* i_52370 = box(Value(a2_52359));
for (bool t105797 = false;; t105797 = true) { if (t105797) { i_52370 = box(i_52370->v); (i_52370->v = Value((num(i_52370->v) + 1.0)));
 } if (!less(i_52370->v, Value(b_52360), 2)) break;
{
double X_52371 = (num(i_52370->v) * W9_52358);
if ((less(f7656(0.0, world_52327, i_52370, n3_52316), Value(wide4_52365), 1) || !truthy(({ const Value t105798 = world_52327; ({ const Value t105799[] = {Value((X_52371 + (W9_52358 / 2.0))), Value(function(w7657, "", 1, {}, 2))}; invoke(t105798, NM(334), SITE(70102), t105799, uint32_t(2)); }); })))) {
continue;
}
double xb_52373 = (X_52371 + (W9_52358 * (0.82 + (0.18 * num(f7656(1.0, world_52327, i_52370, n3_52316)))))); double top4_52374 = (equal(z_52317, Value(480.0)) ? 0.1 : (0.1 + (0.22 * num(f7656(2.0, world_52327, i_52370, n3_52316))))); double low9_52375 = (equal(z_52317, Value(480.0)) ? 0.6 : 0.97); Value L1_52376 = ({ const Value t105800[] = {Value(X_52371), z_52317}; call(PX_52329, undefined, t105800, uint32_t(2)); }); Value R1_52377 = ({ const Value t105801[] = {Value(xb_52373), z_52317}; call(PX_52329, undefined, t105801, uint32_t(2)); }); Value l2_52378 = ({ const Value t105802[] = {Value(X_52371), Value(z2_52357)}; call(PX_52329, undefined, t105802, uint32_t(2)); }); Value r22_52379 = ({ const Value t105803[] = {Value(xb_52373), Value(z2_52357)}; call(PX_52329, undefined, t105803, uint32_t(2)); });
if ((less(Value(Jmax(num(R1_52377), num(r22_52379))), get(box10_52334, NM(7), SITE(70103)), 0) || less(Value(Jmin(num(L1_52376), num(l2_52378))), right_52335, 1))) {
continue;
}
Value ya_52380 = f7654(X_52371, dx_52321, i0_52318, N8_52319, Y_52323); Value yb_52381 = f7654(xb_52373, dx_52321, i0_52318, N8_52319, Y_52323); Value yc_52382 = f7655(X_52371, PY_52330, land2_52328, n3_52316, f3_52336, dx2_52362, z2_52357); Value yd_52383 = f7655(xb_52373, PY_52330, land2_52328, n3_52316, f3_52336, dx2_52362, z2_52357);
if ((less(yc_52382, add(ya_52380, Value(5.0)), 0) || less(yd_52383, add(yb_52381, Value(5.0)), 0))) {
continue;
}
Value q2_52384 = ({ const Value t105804 = K_52315; ({ const Value t105805[] = {({ const Value t105806 = L3_52326; ({ const Value t105807[] = {({ const Value t105808[] = {Value(double(i32((num(f7656(3.0, world_52327, i_52370, n3_52316)) * 3.0)) | i32(0.0)))}; call(vine2_52364, undefined, t105808, uint32_t(1)); })}; invoke(t105806, NM(302), SITE(70104), t105807, uint32_t(1)); }); })}; invoke(t105804, NM(315), SITE(70105), t105805, uint32_t(1)); }); }); Value col_52385 = ({ const Value t105809[] = {z_52317, q2_52384}; call(tone3_52333, undefined, t105809, uint32_t(2)); });
(void)({ const Value t105810 = c2_52325; invoke(t105810, NM(186), SITE(70106), nullptr, uint32_t(0)); });
for (Walk t105811(listed({listed({Value(0.0), Value(top4_52374)}), listed({Value(0.5), Value((top4_52374 - 0.05))}), listed({Value(1.0), Value((top4_52374 + 0.05))}), listed({Value(1.0), Value(low9_52375)}), listed({Value(0.0), Value(low9_52375)})})); t105811.next();) { const Value t105812 = listOf(t105811.now()); Value u_52393 = element(t105812, 0.0); Value v_52394 = element(t105812, 1.0);
(void)({ const Value t105813 = c2_52325; ({ Arr* t105814 = array(1); spread(t105814, f7658(u_52393, v_52394, L1_52376, R1_52377, l2_52378, r22_52379, ya_52380, yb_52381, yc_52382, yd_52383)); const Value t105814r = invoke(t105813, NM(192), SITE(70107), t105814->a, uint32_t(t105814->n)); keep(t105814); t105814r; }); });
}
(void)({ const Value t105815 = c2_52325; invoke(t105815, NM(191), SITE(70108), nullptr, uint32_t(0)); });
(void)({ const Value t105817 = ({ const Value t105816[] = {col_52385, Value(0.95)}; call(css12_52331, undefined, t105816, uint32_t(2)); }); set(c2_52325, NM(27), t105817, SITE(70109)); t105817; });
(void)({ const Value t105818[] = {Value(function(w7659, "", 0, {c2_52325}, 2))}; call(G.plain_525, undefined, t105818, uint32_t(1)); });
double w_52387 = std::fabs((num(R1_52377) - num(L1_52376))); Value k_52388 = ({ const Value t105819[] = {Value(Jround((w_52387 / 3.4))), Value(5.0), Value(30.0)}; call(G.clamp4_256, undefined, t105819, uint32_t(3)); });
(void)({ const Value t105820 = c2_52325; invoke(t105820, NM(186), SITE(70110), nullptr, uint32_t(0)); });
{ double e_52395 = 1.0;
for (; less(Value(e_52395), k_52388, 0); (e_52395 = (e_52395 + 1.0))) {
{
double u_52396 = (e_52395 / num(k_52388));
(void)({ const Value t105822 = c2_52325; ({ Arr* t105823 = array(1); spread(t105823, f7658(Value(u_52396), Value(top4_52374), L1_52376, R1_52377, l2_52378, r22_52379, ya_52380, yb_52381, yc_52382, yd_52383)); const Value t105823r = invoke(t105822, NM(193), SITE(70111), t105823->a, uint32_t(t105823->n)); keep(t105823); t105823r; }); });
(void)({ const Value t105824 = c2_52325; ({ Arr* t105825 = array(1); spread(t105825, f7658(Value((u_52396 + (0.04 * (num(f7656(4.0, world_52327, i_52370, n3_52316)) - 0.5)))), Value(low9_52375), L1_52376, R1_52377, l2_52378, r22_52379, ya_52380, yb_52381, yc_52382, yd_52383)); const Value t105825r = invoke(t105824, NM(192), SITE(70112), t105825->a, uint32_t(t105825->n)); keep(t105825); t105825r; }); });
}
} }
(void)({ const Value t105828 = ({ const Value t105826[] = {({ const Value t105827[] = {col_52385, get(L3_52326, NM(79), SITE(70113)), Value(0.55)}; call(mixc17_52332, undefined, t105827, uint32_t(3)); }), Value(0.55)}; call(css12_52331, undefined, t105826, uint32_t(2)); }); set(c2_52325, NM(185), t105828, SITE(70114)); t105828; });
(void)({ const double t105829 = 0.8; set(c2_52325, NM(189), Value(t105829), SITE(70115)); t105829; });
(void)({ const Value t105830 = c2_52325; invoke(t105830, NM(190), SITE(70116), nullptr, uint32_t(0)); });
if ((equal(z_52317, Value(900.0)) && less(f7656(5.0, world_52327, i_52370, n3_52316), Value(0.75), 0))) {
{
(void)({ const Value t105831 = c2_52325; invoke(t105831, NM(186), SITE(70117), nullptr, uint32_t(0)); });
for (Walk t105832(listed({Value(0.42), Value(0.7)})); t105832.next();) { Value v_52397 = t105832.now();
{
(void)({ const Value t105833 = c2_52325; ({ Arr* t105834 = array(1); spread(t105834, f7658(Value(0.0), v_52397, L1_52376, R1_52377, l2_52378, r22_52379, ya_52380, yb_52381, yc_52382, yd_52383)); const Value t105834r = invoke(t105833, NM(193), SITE(70118), t105834->a, uint32_t(t105834->n)); keep(t105834); t105834r; }); });
(void)({ const Value t105835 = c2_52325; ({ Arr* t105836 = array(1); spread(t105836, f7658(Value(0.5), add(v_52397, Value((0.03 * num(f7656(6.0, world_52327, i_52370, n3_52316))))), L1_52376, R1_52377, l2_52378, r22_52379, ya_52380, yb_52381, yc_52382, yd_52383)); const Value t105836r = invoke(t105835, NM(192), SITE(70119), t105836->a, uint32_t(t105836->n)); keep(t105836); t105836r; }); });
(void)({ const Value t105837 = c2_52325; ({ Arr* t105838 = array(1); spread(t105838, f7658(Value(1.0), v_52397, L1_52376, R1_52377, l2_52378, r22_52379, ya_52380, yb_52381, yc_52382, yd_52383)); const Value t105838r = invoke(t105837, NM(192), SITE(70120), t105838->a, uint32_t(t105838->n)); keep(t105838); t105838r; }); });
}
}
(void)({ const Value t105843 = ({ const Value t105839[] = {({ const Value t105840[] = {z_52317, ({ const Value t105841 = L3_52326; ({ const Value t105842[] = {listed({Value(136.0), Value(128.0), Value(118.0)})}; invoke(t105841, NM(302), SITE(70121), t105842, uint32_t(1)); }); })}; call(tone3_52333, undefined, t105840, uint32_t(2)); }), Value(0.8)}; call(css12_52331, undefined, t105839, uint32_t(2)); }); set(c2_52325, NM(185), t105843, SITE(70122)); t105843; });
(void)({ const double t105844 = 1.0; set(c2_52325, NM(189), Value(t105844), SITE(70123)); t105844; });
(void)({ const Value t105845 = c2_52325; invoke(t105845, NM(190), SITE(70124), nullptr, uint32_t(0)); });
}
}
}
} }
}
}
if (!equal(z_52317, Value(260.0))) {
return undefined;
}
Value top3_52339 = Value(array()); double step4_52340 = 8.0;
bool any2_52341 = false;
{ double i_52398 = std::floor((num(({ Value t105850 = get(K_52315, NM(78), SITE(70125)); add(t105850, Value((({ double t105849 = ({ double t105848 = (num(get(box10_52334, NM(7), SITE(70126))) - 20.0); (t105848 - num(({ const Value t105847[] = {get(K_52315, NM(78), SITE(70127)), Value(300.0)}; call(PX_52329, undefined, t105847, uint32_t(2)); }))); }); (t105849 * num(add(Value(300.0), dz_52337))); }) / num(f3_52336)))); })) / step4_52340)); Value x_52399 = Value((-9000000000.0));
for (; ({ Value t105851 = x_52399; less(t105851, add(right_52335, Value(20.0)), 2); }); (i_52398 = (i_52398 + 1.0))) {
{
(void)(x_52399 = ({ const Value t105852[] = {Value((i_52398 * step4_52340)), Value(300.0)}; call(PX_52329, undefined, t105852, uint32_t(2)); }));
Value zf_52400 = Value(300.0);
{ double e_52403 = 0.0;
for (; (e_52403 < 2.0); (e_52403 = (e_52403 + 1.0))) {
{
Value X2_52404 = ({ Value t105857 = get(K_52315, NM(78), SITE(70128)); add(t105857, Value((({ double t105856 = ({ Value t105855 = x_52399; (num(t105855) - num(({ const Value t105854[] = {get(K_52315, NM(78), SITE(70129)), Value(30.0)}; call(PX_52329, undefined, t105854, uint32_t(2)); }))); }); (t105856 * num(add(zf_52400, dz_52337))); }) / num(f3_52336)))); });
(void)(zf_52400 = ({ const Value t105858[] = {world_52327, X2_52404}; call(G.far2_562, undefined, t105858, uint32_t(2)); }));
}
} }
Value X_52401 = ({ Value t105862 = get(K_52315, NM(78), SITE(70130)); add(t105862, Value((({ double t105861 = ({ Value t105860 = x_52399; (num(t105860) - num(({ const Value t105859[] = {get(K_52315, NM(78), SITE(70131)), Value(30.0)}; call(PX_52329, undefined, t105859, uint32_t(2)); }))); }); (t105861 * num(add(zf_52400, dz_52337))); }) / num(f3_52336)))); }); Value y_52402 = ({ const Value t105863[] = {get(R5_52324, NM(454), SITE(70132)), zf_52400}; call(PY_52330, undefined, t105863, uint32_t(2)); });
if (less(zf_52400, Value(84.0), 1)) {
(void)(any2_52341 = true);
}
(void)({ const Value t105864 = top3_52339; ({ const Value t105865[] = {listed({x_52399, y_52402, X_52401})}; invoke(t105864, NM(2), SITE(70133), t105865, uint32_t(1)); }); });
}
} }
if (!any2_52341) {
return undefined;
}
Value y12_52342 = ({ const Value t105866[] = {get(R5_52324, NM(454), SITE(70134)), Value(78.0)}; call(PY_52330, undefined, t105866, uint32_t(2)); }); double y02_52343 = num(({ const Value t105867 = global(NM(14), SITE(70135)); ({ Arr* t105868 = array(1); spread(t105868, ({ const Value t105869 = top3_52339; ({ const Value t105870[] = {Value(function(w7660, "", 1, {}, 2))}; invoke(t105869, NM(16), SITE(70136), t105870, uint32_t(1)); }); })); const Value t105868r = invoke(t105867, NM(257), SITE(70137), t105868->a, uint32_t(t105868->n)); keep(t105868); t105868r; }); })); Value g_52344 = ({ const Value t105871 = c2_52325; ({ const Value t105872[] = {Value(0.0), Value(y02_52343), Value(0.0), Value(Jmax(num(y12_52342), (y02_52343 + 4.0)))}; invoke(t105871, NM(300), SITE(70138), t105872, uint32_t(4)); }); }); Value slope2_52345 = ({ const Value t105873[] = {({ const Value t105874[] = {Value(500.0)}; call(tone3_52333, undefined, t105874, uint32_t(1)); }), get(L3_52326, NM(79), SITE(70139)), Value(0.35)}; call(mixc17_52332, undefined, t105873, uint32_t(3)); }); Value sky2_52346 = ({ const Value t105875[] = {get(L3_52326, NM(13), SITE(70140)), get(L3_52326, NM(308), SITE(70141)), Value(0.55)}; call(mixc17_52332, undefined, t105875, uint32_t(3)); }); Value body3_52347 = ({ const Value t105876 = get(R5_52324, NM(323), SITE(70142)); truthy(t105876) ? t105876 : listed({Value(72.0), Value(96.0), Value(88.0)}); }); Value deep4_52348 = ({ const Value t105877[] = {sky2_52346, ({ const Value t105878 = L3_52326; ({ const Value t105879[] = {body3_52347}; invoke(t105878, NM(302), SITE(70143), t105879, uint32_t(1)); }); }), Value((truthy(get(R5_52324, NM(323), SITE(70144))) ? 0.62 : 0.45))}; call(mixc17_52332, undefined, t105877, uint32_t(3)); });
(void)({ const Value t105880 = g_52344; ({ const Value t105881[] = {Value(0.0), ({ const Value t105882[] = {({ const Value t105883[] = {slope2_52345, deep4_52348, Value((truthy(get(R5_52324, NM(323), SITE(70145))) ? 0.6 : 0.25))}; call(mixc17_52332, undefined, t105883, uint32_t(3)); })}; call(css12_52331, undefined, t105882, uint32_t(1)); })}; invoke(t105880, NM(45), SITE(70146), t105881, uint32_t(2)); }); });
(void)({ const Value t105884 = g_52344; ({ const Value t105885[] = {Value(0.3), ({ const Value t105886[] = {({ const Value t105887[] = {slope2_52345, deep4_52348, Value((truthy(get(R5_52324, NM(323), SITE(70147))) ? 0.88 : 0.72))}; call(mixc17_52332, undefined, t105887, uint32_t(3)); })}; call(css12_52331, undefined, t105886, uint32_t(1)); })}; invoke(t105884, NM(45), SITE(70148), t105885, uint32_t(2)); }); });
(void)({ const Value t105888 = g_52344; ({ const Value t105889[] = {Value(0.75), ({ const Value t105890[] = {deep4_52348}; call(css12_52331, undefined, t105890, uint32_t(1)); })}; invoke(t105888, NM(45), SITE(70149), t105889, uint32_t(2)); }); });
(void)({ const Value t105891 = g_52344; ({ const Value t105892[] = {Value(1.0), ({ const Value t105893[] = {({ const Value t105894[] = {deep4_52348, get(L3_52326, NM(79), SITE(70150)), Value(0.3)}; call(mixc17_52332, undefined, t105894, uint32_t(3)); })}; call(css12_52331, undefined, t105893, uint32_t(1)); })}; invoke(t105891, NM(45), SITE(70151), t105892, uint32_t(2)); }); });
(void)({ const Value t105895 = c2_52325; invoke(t105895, NM(186), SITE(70152), nullptr, uint32_t(0)); });
(void)({ const Value t105896 = c2_52325; ({ const Value t105897[] = {element(element(top3_52339, 0.0), 0.0), y12_52342}; invoke(t105896, NM(193), SITE(70153), t105897, uint32_t(2)); }); });
for (Walk t105898(top3_52339); t105898.next();) { const Value t105899 = listOf(t105898.now()); Value x_52406 = element(t105899, 0.0); Value y_52407 = element(t105899, 1.0);
(void)({ const Value t105900 = c2_52325; ({ const Value t105901[] = {x_52406, y_52407}; invoke(t105900, NM(192), SITE(70154), t105901, uint32_t(2)); }); });
}
(void)({ const Value t105902 = c2_52325; ({ const Value t105903[] = {element(({ const Value t105904 = top3_52339; ({ const Value t105905[] = {Value((-1.0))}; invoke(t105904, NM(54), SITE(70155), t105905, uint32_t(1)); }); }), 0.0), y12_52342}; invoke(t105902, NM(192), SITE(70156), t105903, uint32_t(2)); }); });
(void)({ const Value t105906 = c2_52325; invoke(t105906, NM(191), SITE(70157), nullptr, uint32_t(0)); });
(void)({ const Value t105907 = g_52344; set(c2_52325, NM(27), t105907, SITE(70158)); t105907; });
(void)({ const Value t105908 = c2_52325; invoke(t105908, NM(188), SITE(70159), nullptr, uint32_t(0)); });
(void)f192(K_52315, MISSING);
(void)({ const Value t105909 = c2_52325; invoke(t105909, NM(186), SITE(70160), nullptr, uint32_t(0)); });
(void)({ const Value t105910 = top3_52339; ({ const Value t105911[] = {Value(function(w7661, "", 2, {c2_52325}, 2))}; invoke(t105910, NM(21), SITE(70161), t105911, uint32_t(1)); }); });
(void)({ const Value t105914 = ({ const Value t105912[] = {({ const Value t105913[] = {get(K_52315, NM(49), SITE(70162)), slope2_52345, Value(0.3)}; call(mixc17_52332, undefined, t105913, uint32_t(3)); }), Value(0.6)}; call(css12_52331, undefined, t105912, uint32_t(2)); }); set(c2_52325, NM(185), t105914, SITE(70163)); t105914; });
(void)({ const double t105915 = 0.9; set(c2_52325, NM(189), Value(t105915), SITE(70164)); t105915; });
(void)({ const Value t105916 = c2_52325; invoke(t105916, NM(190), SITE(70165), nullptr, uint32_t(0)); });
(void)({ const Value t105917 = c2_52325; invoke(t105917, NM(35), SITE(70166), nullptr, uint32_t(0)); });
(void)({ const Value t105918 = c2_52325; invoke(t105918, NM(186), SITE(70167), nullptr, uint32_t(0)); });
(void)({ const Value t105919 = c2_52325; ({ const Value t105920[] = {element(element(top3_52339, 0.0), 0.0), y12_52342}; invoke(t105919, NM(193), SITE(70168), t105920, uint32_t(2)); }); });
for (Walk t105921(top3_52339); t105921.next();) { const Value t105922 = listOf(t105921.now()); Value x_52411 = element(t105922, 0.0); Value y_52412 = element(t105922, 1.0);
(void)({ const Value t105923 = c2_52325; ({ const Value t105924[] = {x_52411, y_52412}; invoke(t105923, NM(192), SITE(70169), t105924, uint32_t(2)); }); });
}
(void)({ const Value t105925 = c2_52325; ({ const Value t105926[] = {element(({ const Value t105927 = top3_52339; ({ const Value t105928[] = {Value((-1.0))}; invoke(t105927, NM(54), SITE(70170), t105928, uint32_t(1)); }); }), 0.0), y12_52342}; invoke(t105925, NM(192), SITE(70171), t105926, uint32_t(2)); }); });
(void)({ const Value t105929 = c2_52325; invoke(t105929, NM(322), SITE(70172), nullptr, uint32_t(0)); });
(void)({ const Value t105930[] = {K_52315, made(SHAPE(466), {get(R5_52324, NM(454), SITE(70173)), Value(80.0), Value(Jmax(120.0, num(({ const Value t105931 = global(NM(14), SITE(70174)); ({ Arr* t105932 = array(1); spread(t105932, ({ const Value t105933 = top3_52339; ({ const Value t105934[] = {Value(function(w7662, "", 1, {world_52327}, 2))}; invoke(t105933, NM(16), SITE(70175), t105934, uint32_t(1)); }); })); const Value t105932r = invoke(t105931, NM(256), SITE(70176), t105932->a, uint32_t(t105932->n)); keep(t105932); t105932r; }); })))), Value(91.0), body3_52347})}; call(G.waves_6480, undefined, t105930, uint32_t(2)); });
(void)({ const Value t105935 = c2_52325; invoke(t105935, NM(40), SITE(70177), nullptr, uint32_t(0)); });
return undefined;
}
// h 13984
Value w7756(const Call& c) { (void)c;     Value o_52952 = c[0]; 
return Value((3.75 + ((17.4 - num(o_52952)) * 0.085)));
}
// shop 14414
Value w7848(const Call& c) { Globals& G = *now_; (void)c;     Value K_53270 = c[0]; Value i_53271 = c[1]; Value B13_53272 = c[2]; Value T5_53273 = c[3]; 
Value P16_53274 = get(T5_53273, NM(797), SITE(71596));
(void)({ const Value t108239 = B13_53272; ({ const Value t108240[] = {Value((-9.0)), Value(0.0), Value(23.0), Value(3.7), ({ const Value t108241[] = {listed({Value(186.0), Value(178.0), Value(162.0)})}; call(P16_53274, undefined, t108241, uint32_t(1)); })}; invoke(t108239, NM(250), SITE(71597), t108240, uint32_t(5)); }); });
(void)({ const Value t108242 = B13_53272; ({ const Value t108243[] = {Value(1.0), Value(4.0), Value(10.6), Value(3.5), ({ const Value t108244[] = {listed({Value(150.0), Value(112.0), Value(80.0)})}; call(P16_53274, undefined, t108244, uint32_t(1)); })}; invoke(t108242, NM(250), SITE(71598), t108243, uint32_t(5)); }); });
{ double e_53275 = 0.0;
for (; (e_53275 < 5.0); (e_53275 = (e_53275 + 1.0))) {
(void)({ const Value t108246 = B13_53272; ({ const Value t108247[] = {Value((1.7 + (e_53275 * 1.95))), Value(5.5), Value(1.5), Value(1.2), ({ const Value t108248 = K_53270; ({ const Value t108249[] = {({ const Value t108250 = K_53270; ({ const Value t108251[] = {({ const Value t108252[] = {listed({Value(92.0), Value(74.0), Value(60.0)})}; call(P16_53274, undefined, t108252, uint32_t(1)); }), listed({Value(255.0), Value(178.0), Value(96.0)}), Value((0.8 * num(get(get(K_53270, NM(198), SITE(71599)), NM(230), SITE(71600)))))}; invoke(t108250, NM(269), SITE(71601), t108251, uint32_t(3)); }); })}; invoke(t108248, NM(268), SITE(71602), t108249, uint32_t(1)); }); }), Value(false)}; invoke(t108246, NM(250), SITE(71603), t108247, uint32_t(6)); }); });
} }
(void)({ const Value t108253 = B13_53272; ({ const Value t108254[] = {Value(0.7), Value(7.5), Value(11.2), Value(0.5), ({ const Value t108255[] = {listed({Value(84.0), Value(60.0), Value(46.0)})}; call(P16_53274, undefined, t108255, uint32_t(1)); })}; invoke(t108253, NM(250), SITE(71604), t108254, uint32_t(5)); }); });
(void)({ const Value t108256 = B13_53272; ({ const Value t108257[] = {Value((-9.7)), Value(3.2), Value(24.4), Value(2.0), ({ const Value t108258[] = {listed({Value(96.0), Value(68.0), Value(50.0)})}; call(P16_53274, undefined, t108258, uint32_t(1)); })}; invoke(t108256, NM(250), SITE(71605), t108257, uint32_t(5)); }); });
if (less(get(B13_53272, NM(270), SITE(71606)), Value(6.0), 1)) {
(void)({ const Value t108259 = B13_53272; ({ const Value t108260[] = {({ const Value t108261 = global(NM(181), SITE(71607)); ({ const Value t108262[] = {made(SHAPE(12), {Value(24.0)}), Value(function(w7849, "", 2, {}, 2))}; invoke(t108261, NM(139), SITE(71608), t108262, uint32_t(2)); }); }), Value(0.5), Value(0.25)}; invoke(t108259, NM(281), SITE(71609), t108260, uint32_t(3)); }); });
}
(void)({ const Value t108263 = T5_53273; ({ const Value t108264[] = {B13_53272}; invoke(t108263, NM(451), SITE(71610), t108264, uint32_t(1)); }); });
(void)({ const Value t108265[] = {K_53270, B13_53272, T5_53273, TX(154), Value((-4.2)), Value(3.38), Value(0.7), listed({Value(232.0), Value(160.0), Value(74.0)}), listed({Value(255.0), Value(176.0), Value(92.0)})}; call(G.word_686, undefined, t108265, uint32_t(9)); });
for (Walk t108266(listed({Value((-8.8)), Value(8.05)})); t108266.next();) { Value x_53278 = t108266.now();
{
(void)({ const Value t108267 = B13_53272; ({ const Value t108268[] = {Value((num(x_53278) - 0.5)), Value(0.0), Value(1.0), Value(0.7), ({ const Value t108269[] = {listed({Value(150.0), Value(144.0), Value(132.0)})}; call(P16_53274, undefined, t108269, uint32_t(1)); })}; invoke(t108267, NM(250), SITE(71611), t108268, uint32_t(5)); }); });
(void)({ const Value t108270 = B13_53272; ({ const Value t108271[] = {x_53278, Value(0.9), Value(0.42), ({ const Value t108272[] = {listed({Value(92.0), Value(116.0), Value(68.0)})}; call(P16_53274, undefined, t108272, uint32_t(1)); })}; invoke(t108270, NM(267), SITE(71612), t108271, uint32_t(4)); }); });
}
}
return undefined;
}
// loop 14568
Value w7868(const Call& c) { (void)c;     Value K_53352 = c[0]; Value i_53353 = c[1]; Value reach8_53354 = c[2]; Value speed_53355 = c[3]; Value t108482 = c[4]; if (t108482.undef()) t108482 = Value(0.0); Value ph_53356 = t108482; 
double T5_53357 = ((num(reach8_53354) * 2.0) / num(speed_53355)); double u_53358 = Jmod(num(add(Value((num(get(K_53352, NM(161), SITE(71747))) / T5_53357)), ph_53356)), 2.0); double go4_53359 = ((u_53358 < 1.0) ? u_53358 : (2.0 - u_53358));
return made(SHAPE(1285), {Value((((go4_53359 - 0.5) * 2.0) * num(reach8_53354))), Value(((u_53358 < 1.0) ? 1.0 : (-1.0))), Value(((go4_53359 * num(reach8_53354)) * 2.0))});
}
// refuge 14877
Value w7881(const Call& c) { Globals& G = *now_; (void)c;     Value K_53428 = c[0]; Value i_53429 = c[1]; Value T5_53430 = c[2]; 
const Value t108615 = K_53428; needObject(t108615); Value c2_53431 = get(t108615, NM(167), SITE(71859)); const Value t108616 = T5_53430; needObject(t108616); Value m3_53432 = get(t108616, NM(270), SITE(71860)); Value X_53433 = get(t108616, NM(122), SITE(71861)); Value y_53434 = get(t108616, NM(8), SITE(71862)); Value mat5_53435 = get(t108616, NM(275), SITE(71863)); double w_53436 = 17.0;
(void)({ const Value t108617 = get(T5_53430, NM(49), SITE(71864)); set(c2_53431, NM(185), t108617, SITE(71865)); t108617; });
(void)({ const double t108618 = 0.8; set(c2_53431, NM(189), Value(t108618), SITE(71866)); t108618; });

(void)({ Value t108620 = listed({listed({Value((-3.0)), Value((-4.0))}), listed({Value(0.0), Value(0.0)}), listed({Value(w_53436), Value(0.0)}), listed({Value((w_53436 + 4.0)), Value((-4.0))})}); f7882(t108620, ({ const Value t108619[] = {listed({Value(132.0), Value(128.0), Value(120.0)})}; call(mat5_53435, undefined, t108619, uint32_t(1)); }), c2_53431, X_53433, m3_53432, y_53434); });
(void)({ Value t108622 = listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(7.5)}), listed({Value(w_53436), Value(7.5)}), listed({Value(w_53436), Value(0.0)})}); f7882(t108622, ({ const Value t108621[] = {listed({Value(156.0), Value(148.0), Value(136.0)})}; call(mat5_53435, undefined, t108621, uint32_t(1)); }), c2_53431, X_53433, m3_53432, y_53434); });
(void)({ Value t108625 = listed({listed({Value((-1.0)), Value(7.3)}), listed({Value(2.0), Value(11.5)}), listed({Value((w_53436 - 2.0)), Value(11.5)}), listed({Value((w_53436 + 1.0)), Value(7.3)})}); f7882(t108625, (less(get(K_53428, NM(363), SITE(71867)), Value(0.3), 1) ? ({ const Value t108623[] = {listed({Value(222.0), Value(229.0), Value(236.0)})}; call(mat5_53435, undefined, t108623, uint32_t(1)); }) : ({ const Value t108624[] = {listed({Value(96.0), Value(92.0), Value(90.0)})}; call(mat5_53435, undefined, t108624, uint32_t(1)); })), c2_53431, X_53433, m3_53432, y_53434); });
{ double f3_53443 = 0.0;
for (; (f3_53443 < 2.0); (f3_53443 = (f3_53443 + 1.0))) {
{ double e_53444 = 0.0;
for (; (e_53444 < 6.0); (e_53444 = (e_53444 + 1.0))) {
{
(void)({ const Value t108639 = ({ const Value t108628 = K_53428; ({ const Value t108629[] = {({ const Value t108630[] = {K_53428, listed({Value(60.0), Value(70.0), Value(78.0)}), Value((0.9 * num(({ const Value t108631 = get(K_53428, NM(198), SITE(71868)); ({ const Value t108632[] = {({ const Value t108633 = T5_53430; ({ const Value t108634[] = {Value(4.0), Value(({ double t108635 = (e_53444 * 2.0); (t108635 + f3_53443); }))}; invoke(t108633, NM(165), SITE(71869), t108634, uint32_t(2)); }); }), ({ const Value t108636 = T5_53430; ({ const Value t108637[] = {Value(14.0), Value(({ double t108638 = (e_53444 * 2.0); (t108638 + f3_53443); }))}; invoke(t108636, NM(165), SITE(71870), t108637, uint32_t(2)); }); })}; invoke(t108631, NM(304), SITE(71871), t108632, uint32_t(2)); }); }))))}; call(G.lamp_704, undefined, t108630, uint32_t(3)); })}; invoke(t108628, NM(268), SITE(71872), t108629, uint32_t(1)); }); }); set(c2_53431, NM(27), t108639, SITE(71873)); t108639; });
(void)({ const Value t108640 = c2_53431; ({ const Value t108641[] = {add(X_53433, Value(((1.4 + (e_53444 * 2.7)) * num(m3_53432)))), Value((num(y_53434) - ((2.6 + (f3_53443 * 3.2)) * num(m3_53432)))), Value(Jmax(1.0, (1.1 * num(m3_53432)))), Value(Jmax(1.0, (1.3 * num(m3_53432))))}; invoke(t108640, NM(46), SITE(71874), t108641, uint32_t(4)); }); });
if (less(m3_53432, Value(1.0), 1)) {
{
(void)({ const Value t108643 = ({ const Value t108642[] = {listed({Value(176.0), Value(50.0), Value(44.0)})}; call(mat5_53435, undefined, t108642, uint32_t(1)); }); set(c2_53431, NM(27), t108643, SITE(71875)); t108643; });
(void)({ const Value t108644 = c2_53431; ({ const Value t108645[] = {add(X_53433, Value(((0.9 + (e_53444 * 2.7)) * num(m3_53432)))), Value((num(y_53434) - ((2.6 + (f3_53443 * 3.2)) * num(m3_53432)))), Value((0.45 * num(m3_53432))), Value((1.3 * num(m3_53432)))}; invoke(t108644, NM(46), SITE(71876), t108645, uint32_t(4)); }); });
}
}
}
} }
} }
(void)({ const Value t108647 = ({ const Value t108646[] = {listed({Value(92.0), Value(66.0), Value(50.0)})}; call(mat5_53435, undefined, t108646, uint32_t(1)); }); set(c2_53431, NM(27), t108647, SITE(71877)); t108647; });
if (less(m3_53432, Value(0.7), 1)) {
(void)({ const Value t108648 = c2_53431; ({ const Value t108649[] = {add(X_53433, Value((7.9 * num(m3_53432)))), Value((num(y_53434) - (2.3 * num(m3_53432)))), Value((1.3 * num(m3_53432))), Value((2.3 * num(m3_53432)))}; invoke(t108648, NM(46), SITE(71878), t108649, uint32_t(4)); }); });
}
(void)({ Value t108650 = add(X_53433, Value(((w_53436 + 2.5) * num(m3_53432)))); f250(K_53428, t108650, y_53434, Value(Jmax(num(m3_53432), 0.8)), 8.0, get(i_53429, NM(144), SITE(71879))); });
return undefined;
}
// sag 15066
Value f7906(Value p_53579, Value q2_53580, double u2_53581, double d_53582) { Globals& G = *now_; 
return listed({({ const Value t109039[] = {element(p_53579, 0.0), element(q2_53580, 0.0), Value(u2_53581)}; call(G.mix3_257, undefined, t109039, uint32_t(3)); }), Value((num(({ const Value t109040[] = {element(p_53579, 1.0), element(q2_53580, 1.0), Value(u2_53581)}; call(G.mix3_257, undefined, t109040, uint32_t(3)); })) - (((d_53582 * 4.0) * u2_53581) * (1.0 - u2_53581))))});
}
// function 15633
Value w7946(const Call& c) { (void)c;   const Value T5_53829 = c.fn->held_()[0];  Value a2_53831 = c[0]; 
return ({ const Value t109692 = T5_53829; ({ const Value t109693[] = {a2_53831}; invoke(t109692, NM(188), SITE(72621), t109693, uint32_t(1)); }); });
}
// anglers 16252
Value w7980(const Call& c) { Globals& G = *now_; (void)c;     Value K_54129 = c[0]; Value q2_54130 = c[1]; Value T5_54131 = c[2]; 
const Value t110837 = K_54129; needObject(t110837); Value c2_54132 = get(t110837, NM(167), SITE(73506)); Value css12_54133 = get(t110837, NM(268), SITE(73507)); Value L3_54134 = get(t110837, NM(198), SITE(73508)); const Value t110838 = T5_54131; needObject(t110838); Value m3_54135 = get(t110838, NM(270), SITE(73509));
{
const Value t110841 = listOf(({ const Value t110839 = T5_54131; ({ const Value t110840[] = {add(get(q2_54130, NM(78), SITE(73510)), Value(6.0))}; invoke(t110839, NM(54), SITE(73511), t110840, uint32_t(1)); }); })); Value x_54136 = element(t110841, 0.0); Value y_54137 = element(t110841, 1.0);
(void)({ const Value t110842 = c2_54132; invoke(t110842, NM(186), SITE(73512), nullptr, uint32_t(0)); });
(void)({ const Value t110843 = c2_54132; ({ const Value t110844[] = {x_54136, add(y_54137, Value((0.25 * num(m3_54135)))), Value((9.0 * num(m3_54135))), Value((1.15 * num(m3_54135))), Value(0.0), Value(0.0), Value(G.TAU11_695)}; invoke(t110843, NM(187), SITE(73513), t110844, uint32_t(7)); }); });
(void)({ const Value t110850 = ({ const Value t110845[] = {({ const Value t110846 = K_54129; ({ const Value t110847[] = {get(L3_54134, NM(308), SITE(73514)), ({ const Value t110848 = L3_54134; ({ const Value t110849[] = {listed({Value(70.0), Value(104.0), Value(116.0)})}; invoke(t110848, NM(302), SITE(73515), t110849, uint32_t(1)); }); }), Value(0.5)}; invoke(t110846, NM(269), SITE(73516), t110847, uint32_t(3)); }); })}; call(css12_54133, undefined, t110845, uint32_t(1)); }); set(c2_54132, NM(27), t110850, SITE(73517)); t110850; });
(void)({ const Value t110851 = c2_54132; invoke(t110851, NM(188), SITE(73518), nullptr, uint32_t(0)); });
(void)({ const Value t110855 = ({ const Value t110852[] = {({ const Value t110853 = K_54129; ({ const Value t110854[] = {get(L3_54134, NM(308), SITE(73519)), G.WHITE5_696, Value(0.3)}; invoke(t110853, NM(269), SITE(73520), t110854, uint32_t(3)); }); }), Value(0.5)}; call(css12_54133, undefined, t110852, uint32_t(2)); }); set(c2_54132, NM(185), t110855, SITE(73521)); t110855; });
(void)({ const double t110856 = 0.8; set(c2_54132, NM(189), Value(t110856), SITE(73522)); t110856; });
(void)({ const Value t110857 = c2_54132; invoke(t110857, NM(190), SITE(73523), nullptr, uint32_t(0)); });
}
for (Walk t110858(listed({Value(0.0), Value(5.0)})); t110858.next();) { Value e_54138 = t110858.now();
{
const Value t110861 = listOf(({ const Value t110859 = T5_54131; ({ const Value t110860[] = {add(get(q2_54130, NM(78), SITE(73524)), e_54138)}; invoke(t110859, NM(54), SITE(73525), t110860, uint32_t(1)); }); })); Value x_54139 = element(t110861, 0.0); Value y_54140 = element(t110861, 1.0);
(void)({ const Value t110862 = K_54129; ({ const Value t110863[] = {add(get(q2_54130, NM(78), SITE(73526)), e_54138), get(q2_54130, NM(146), SITE(73527)), ({ Obj* t110864 = object(5); copyInto(t110864, ({ const Value t110865 = K_54129; ({ const Value t110866[] = {add(get(q2_54130, NM(148), SITE(73528)), e_54138)}; invoke(t110865, NM(384), SITE(73529), t110866, uint32_t(1)); }); })); t110864->put(NM(151), TX(1214)); t110864->put(NM(722), TX(1392)); t110864->put(NM(113), Value(2.0)); t110864->put(NM(114), TX(6716)); Value{t110864}; })}; invoke(t110862, NM(164), SITE(73530), t110863, uint32_t(3)); }); });
(void)({ const Value t110867 = get(T5_54131, NM(274), SITE(73531)); set(c2_54132, NM(185), t110867, SITE(73532)); t110867; });
(void)({ const double t110868 = 0.8; set(c2_54132, NM(189), Value(t110868), SITE(73533)); t110868; });
(void)({ const Value t110869 = c2_54132; invoke(t110869, NM(186), SITE(73534), nullptr, uint32_t(0)); });
(void)({ const Value t110870 = c2_54132; ({ const Value t110871[] = {add(x_54139, Value((0.4 * num(m3_54135)))), Value((num(y_54140) - (0.8 * num(m3_54135))))}; invoke(t110870, NM(193), SITE(73535), t110871, uint32_t(2)); }); });
(void)({ const Value t110872 = c2_54132; ({ const Value t110873[] = {add(x_54139, Value((2.0 * num(m3_54135)))), Value((num(y_54140) - (2.2 * num(m3_54135)))), add(x_54139, Value((3.4 * num(m3_54135)))), Value((num(y_54140) - (2.0 * num(m3_54135))))}; invoke(t110872, NM(248), SITE(73536), t110873, uint32_t(4)); }); });
(void)({ const Value t110874 = c2_54132; ({ const Value t110875[] = {add(x_54139, Value((3.5 * num(m3_54135)))), y_54140}; invoke(t110874, NM(192), SITE(73537), t110875, uint32_t(2)); }); });
(void)({ const Value t110876 = c2_54132; invoke(t110876, NM(190), SITE(73538), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// top3 17216
double f8027(Value a2_54568) { 
return (52.0 + (10.0 * std::cos((num(a2_54568) / 120.0))));
}
// boathouses 17371
Value w8039(const Call& c) { Globals& G = *now_; (void)c;     Value K_54663 = c[0]; Value i_54664 = c[1]; Value T5_54665 = c[2]; 
Value R5_54666 = ({ const Value t112414[] = {K_54663}; call(G.river2_727, undefined, t112414, uint32_t(1)); });
if (!truthy(R5_54666)) {
return undefined;
}
double n3_54667 = (5.0 + double(i32((num(({ const Value t112415 = T5_54665; ({ const Value t112416[] = {Value(1.0)}; invoke(t112415, NM(165), SITE(74463), t112416, uint32_t(1)); }); })) * 5.0)) | i32(0.0))); Value y_54668 = ({ const Value t112417 = K_54663; ({ const Value t112418[] = {get(R5_54666, NM(454), SITE(74464)), get(i_54664, NM(146), SITE(74465))}; invoke(t112417, NM(329), SITE(74466), t112418, uint32_t(2)); }); });
{ double e_54670 = 0.0;
for (; (e_54670 < n3_54667); (e_54670 = (e_54670 + 1.0))) {
{
Value P17_54671 = ({ Value t112421 = ({ Obj* t112420 = object(2); copyInto(t112420, T5_54665); t112420->put(NM(8), y_54668); Value{t112420}; }); f140(K_54663, t112421, made(SHAPE(971), {Value(((e_54670 - (n3_54667 / 2.0)) * 7.6))})); }); Value s2_54672 = ({ Value t112422 = get(i_54664, NM(144), SITE(74467)); add(t112422, Value(e_54670)); }); Value q2_54673 = ({ Value t112424 = listed({listed({Value(128.0), Value(74.0), Value(54.0)}), listed({Value(86.0), Value(108.0), Value(92.0)}), listed({Value(104.0), Value(84.0), Value(64.0)}), listed({Value(148.0), Value(62.0), Value(50.0)})}); element(t112424, double(i32((num(({ const Value t112423[] = {s2_54672, Value(1.0)}; call(G.hash_260, undefined, t112423, uint32_t(2)); })) * 4.0)) | i32(0.0))); }); bool reed3_54674 = less(({ const Value t112425[] = {s2_54672, Value(2.0)}; call(G.hash_260, undefined, t112425, uint32_t(2)); }), Value(0.6), 0);
(void)({ const Value t112426 = P17_54671; ({ const Value t112427[] = {listed({listed({listed({Value(0.6), Value((-0.4))}), listed({Value(0.6), Value(1.0)})}), listed({listed({Value(5.6), Value((-0.4))}), listed({Value(5.6), Value(1.0)})})}), get(P17_54671, NM(274), SITE(74468)), Value(1.0)}; invoke(t112426, NM(281), SITE(74469), t112427, uint32_t(3)); }); });
(void)({ const Value t112428 = P17_54671; ({ const Value t112429[] = {Value(0.0), Value(0.8), Value(6.2), Value(2.6), Value(2.6), q2_54673, (reed3_54674 ? listed({Value(130.0), Value(116.0), Value(90.0)}) : listed({Value(98.0), Value(96.0), Value(94.0)})), Value(0.5)}; invoke(t112428, NM(288), SITE(74470), t112429, uint32_t(8)); }); });
(void)({ const Value t112430 = P17_54671; ({ const Value t112431[] = {Value(1.5), Value(0.5), Value(3.2), Value(2.5), listed({Value(44.0), Value(42.0), Value(40.0)})}; invoke(t112430, NM(84), SITE(74471), t112431, uint32_t(5)); }); });
(void)({ const Value t112432 = P17_54671; ({ const Value t112433[] = {Value(2.5), Value(3.6), Value(1.2), Value(0.9), listed({Value(206.0), Value(200.0), Value(186.0)}), Value(false)}; invoke(t112432, NM(84), SITE(74472), t112433, uint32_t(6)); }); });
if (less(({ const Value t112434[] = {s2_54672, Value(3.0)}; call(G.hash_260, undefined, t112434, uint32_t(2)); }), Value(0.5), 0)) {
(void)({ const Value t112435 = P17_54671; ({ const Value t112436[] = {Value(3.1), Value(3.4), Value(1.7), G.WARM4_479, Value(0.7), ({ const Value t112437[] = {s2_54672, Value(4.0)}; call(G.hash_260, undefined, t112437, uint32_t(2)); })}; invoke(t112435, NM(292), SITE(74473), t112436, uint32_t(6)); }); });
}
}
} }
Value P16_54669 = f140(K_54663, ({ Obj* t112438 = object(2); copyInto(t112438, T5_54665); t112438->put(NM(8), y_54668); Value{t112438}; }), undefined);
(void)({ const Value t112439 = P16_54669; ({ const Value t112440[] = {Value((((-n3_54667) * 3.8) - 9.0)), Value(0.3), Value(9.0), Value(0.35), listed({Value(140.0), Value(118.0), Value(90.0)})}; invoke(t112439, NM(84), SITE(74474), t112440, uint32_t(5)); }); });
(void)({ const Value t112441 = P16_54669; ({ const Value t112442[] = {({ const Value t112443 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t112444[] = {Value(function(w8040, "", 1, {Value(n3_54667)}, 2))}; invoke(t112443, NM(16), SITE(74475), t112444, uint32_t(1)); }); }), listed({Value(110.0), Value(92.0), Value(72.0)}), Value(1.0)}; invoke(t112441, NM(281), SITE(74476), t112442, uint32_t(3)); }); });
(void)({ const Value t112445[] = {K_54663, P16_54669, Value(((-n3_54667) * 3.8)), Value((n3_54667 * 3.8)), Value(2.0)}; call(G.mirror_490, undefined, t112445, uint32_t(5)); });
return undefined;
}
// dot3 17929
Value f8090(double n3_55034, Value col_55035, double r_55036, double al_55037, Value c2_55002, Value l_55000, Value T5_55001, Value m3_55006, Value css12_55003, Value mixc17_55004, Value K_54999, Value L3_55005) { Globals& G = *now_; 
if ((al_55037 < 0.02)) {
return undefined;
}
(void)({ const Value t113483 = c2_55002; invoke(t113483, NM(186), SITE(75051), nullptr, uint32_t(0)); });
for (Walk t113484(l_55000); t113484.next();) { Value p_55038 = t113484.now();
{ double e_55039 = 0.0;
for (; (e_55039 < n3_55034); (e_55039 = (e_55039 + 1.0))) {
{
double u_55040 = ({ Value t113488 = ({ const Value t113486[] = {Value(({ double t113487 = (num(get(p_55038, NM(148), SITE(75052))) * 31.0); (t113487 + e_55039); })), get(T5_55001, NM(271), SITE(75053)), Value(2.0)}; call(G.hash_260, undefined, t113486, uint32_t(3)); }); (num(t113488) * G.TAU7_477); }); double v_55041 = ((std::sqrt(num(({ const Value t113489[] = {Value(({ double t113490 = (num(get(p_55038, NM(148), SITE(75054))) * 31.0); (t113490 + e_55039); })), get(T5_55001, NM(271), SITE(75055)), Value(3.0)}; call(G.hash_260, undefined, t113489, uint32_t(3)); }))) * 0.85) * num(m3_55006));
Value x_55042 = add(get(p_55038, NM(7), SITE(75056)), Value((std::cos(u_55040) * v_55041))); double y_55043 = (({ Value t113491 = get(p_55038, NM(8), SITE(75057)); (num(t113491) - (1.95 * num(m3_55006))); }) + ((std::sin(u_55040) * v_55041) * 1.2));
if ((r_55036 < 2.2)) {
(void)({ const Value t113492 = c2_55002; ({ const Value t113493[] = {Value((num(x_55042) - (r_55036 / 2.0))), Value((y_55043 - (r_55036 / 2.0))), Value(r_55036), Value(r_55036)}; invoke(t113492, NM(250), SITE(75058), t113493, uint32_t(4)); }); });
} else {
{
(void)({ const Value t113494 = c2_55002; ({ const Value t113495[] = {add(x_55042, Value((r_55036 * 0.55))), Value(y_55043)}; invoke(t113494, NM(193), SITE(75059), t113495, uint32_t(2)); }); });
(void)({ const Value t113496 = c2_55002; ({ const Value t113497[] = {x_55042, Value(y_55043), Value((r_55036 * 0.55)), Value(0.0), Value(G.TAU7_477)}; invoke(t113496, NM(202), SITE(75060), t113497, uint32_t(5)); }); });
}
}
}
} }
}
(void)({ const Value t113504 = ({ const Value t113498[] = {({ const Value t113499[] = {({ const Value t113500 = K_54999; ({ const Value t113501[] = {get(T5_55001, NM(146), SITE(75061)), ({ const Value t113502 = L3_55005; ({ const Value t113503[] = {col_55035}; invoke(t113502, NM(302), SITE(75062), t113503, uint32_t(1)); }); })}; invoke(t113500, NM(318), SITE(75063), t113501, uint32_t(2)); }); }), get(L3_55005, NM(79), SITE(75064)), Value((0.35 * num(get(L3_55005, NM(230), SITE(75065)))))}; call(mixc17_55004, undefined, t113499, uint32_t(3)); }), Value(al_55037)}; call(css12_55003, undefined, t113498, uint32_t(2)); }); set(c2_55002, NM(27), t113504, SITE(75066)); t113504; });
(void)({ const Value t113505 = c2_55002; invoke(t113505, NM(188), SITE(75067), nullptr, uint32_t(0)); });
return undefined;
}
// hayracks 19457
Value w8210(const Call& c) { Globals& G = *now_; (void)c;     Value K_55591 = c[0]; Value q2_55592 = c[1]; Value T5_55593 = c[2]; 
Value P16_55594 = f140(K_55591, T5_55593, undefined);
(void)({ const Value t114681 = P16_55594; ({ const Value t114682[] = {Value((-8.0)), Value(0.0), Value(5.4), Value(2.8), Value(1.7), listed({Value(122.0), Value(92.0), Value(66.0)}), listed({Value(106.0), Value(84.0), Value(68.0)}), Value(0.5)}; invoke(t114681, NM(288), SITE(75867), t114682, uint32_t(8)); }); });
(void)({ const Value t114683 = P16_55594; ({ const Value t114684[] = {({ const Value t114685 = listed({Value(0.7), Value(1.4), Value(2.1)}); ({ const Value t114686[] = {Value(function(w8211, "", 1, {}, 2))}; invoke(t114685, NM(16), SITE(75868), t114686, uint32_t(1)); }); }), get(P16_55594, NM(274), SITE(75869)), Value(0.6)}; invoke(t114683, NM(281), SITE(75870), t114684, uint32_t(3)); }); });
(void)({ const Value t114687 = P16_55594; ({ const Value t114688[] = {Value((-6.3)), Value(0.0), Value(2.0), Value(2.2), listed({Value(96.0), Value(72.0), Value(54.0)})}; invoke(t114687, NM(84), SITE(75871), t114688, uint32_t(5)); }); });
(void)({ const Value t114689 = P16_55594; ({ const Value t114690[] = {listed({listed({listed({Value((-5.3)), Value(0.0)}), listed({Value((-5.3)), Value(2.2)})})}), get(P16_55594, NM(274), SITE(75872)), Value(0.7)}; invoke(t114689, NM(281), SITE(75873), t114690, uint32_t(3)); }); });
if ((less(get(K_55591, NM(363), SITE(75874)), Value(0.5), 1) || less(get(K_55591, NM(310), SITE(75875)), Value(0.7), 1))) {
return undefined;
}
{ double e_55596 = 0.0;
for (; (e_55596 < 5.0); (e_55596 = (e_55596 + 1.0))) {
{
double a2_55597 = (e_55596 * 2.6);
(void)({ const Value t114692 = P16_55594; ({ const Value t114693[] = {listed({listed({Value((a2_55597 - 0.95)), Value(0.25)}), listed({Value((a2_55597 - 0.8)), Value(1.2)}), listed({Value((a2_55597 - 0.1)), Value(2.0)}), listed({Value((a2_55597 + 0.6)), Value(1.3)}), listed({Value((a2_55597 + 0.95)), Value(0.3)})}), ({ Value t114694 = listed({listed({Value(166.0), Value(158.0), Value(92.0)}), listed({Value(150.0), Value(146.0), Value(84.0)})}); element(t114694, double(i32(e_55596) & i32(1.0))); })}; invoke(t114692, NM(280), SITE(75876), t114693, uint32_t(2)); }); });
(void)({ const Value t114695 = P16_55594; ({ const Value t114696[] = {listed({listed({listed({Value(a2_55597), Value(0.0)}), listed({Value(a2_55597), Value(2.3)})})}), listed({Value(120.0), Value(94.0), Value(66.0)}), Value(1.0)}; invoke(t114695, NM(281), SITE(75877), t114696, uint32_t(3)); }); });
}
} }
if (truthy(({ const Value t114699 = ({ const Value t114697[] = {K_55591}; call(G.out_800, undefined, t114697, uint32_t(1)); }); !truthy(t114699) ? t114699 : ({ const Value t114698[] = {K_55591}; call(G.warm3_801, undefined, t114698, uint32_t(1)); }); }))) {
(void)({ const Value t114700[] = {K_55591, q2_55592, Value(12.4), made(SHAPE(1348), {TX(968), TX(1283), Value(2.0), TX(6753)})}; call(G.one2_802, undefined, t114700, uint32_t(4)); });
}
return undefined;
}
// busker 19658
Value w8227(const Call& c) { Globals& G = *now_; (void)c;     Value K_55708 = c[0]; Value q2_55709 = c[1]; Value T5_55710 = c[2]; 
if (!truthy(({ const Value t114996[] = {K_55708}; call(G.out_800, undefined, t114996, uint32_t(1)); }))) {
return undefined;
}
Value P16_55711 = f140(K_55708, T5_55710, undefined); double t_55712 = (num(get(K_55708, NM(161), SITE(76054))) * 5.0);
(void)({ const Value t114997[] = {K_55708, q2_55709, Value(0.0), made(SHAPE(1350), {TX(125), Value(1.0), Value(2.0), TX(6763)})}; call(G.one2_802, undefined, t114997, uint32_t(4)); });
(void)({ const Value t114998 = P16_55711; ({ const Value t114999[] = {Value(0.28), Value(1.02), Value(0.28), Value(0.2), listed({Value(176.0), Value(118.0), Value(62.0)})}; invoke(t114998, NM(283), SITE(76055), t114999, uint32_t(5)); }); });
(void)({ const Value t115000 = P16_55711; ({ const Value t115001[] = {listed({listed({listed({Value(0.35), Value(1.05)}), listed({Value((-0.55)), Value((1.4 + (0.02 * std::sin(t_55712))))})})}), listed({Value(110.0), Value(78.0), Value(52.0)}), Value(1.6)}; invoke(t115000, NM(281), SITE(76056), t115001, uint32_t(3)); }); });
(void)({ const Value t115002 = P16_55711; ({ const Value t115003[] = {Value(1.3), Value(0.06), Value(0.24), Value(0.08), listed({Value(60.0), Value(50.0), Value(44.0)})}; invoke(t115002, NM(283), SITE(76057), t115003, uint32_t(5)); }); });
{ double e_55713 = 0.0;
for (; (e_55713 < 5.0); (e_55713 = (e_55713 + 1.0))) {
(void)({ const Value t115005[] = {K_55708, q2_55709, Value((2.6 + (e_55713 * 0.85))), made(SHAPE(1347), {Value((-1.0)), ((e_55713 == 2.0) ? TX(1308) : TX(88))}), Value((e_55713 + 1.0))}; call(G.one2_802, undefined, t115005, uint32_t(5)); });
} }
(void)({ const Value t115006 = K_55708; ({ const Value t115007[] = {add(get(q2_55709, NM(78), SITE(76058)), Value(2.0)), get(q2_55709, NM(146), SITE(76059)), ({ const Value t115008[] = {K_55708, add(get(q2_55709, NM(148), SITE(76060)), Value(9.0)), made(SHAPE(231), {Value((-1.0))})}; call(G.kids_488, undefined, t115008, uint32_t(3)); })}; invoke(t115006, NM(164), SITE(76061), t115007, uint32_t(3)); }); });
return undefined;
}
// lookout 19716
Value w8233(const Call& c) { Globals& G = *now_; (void)c;     Value K_55747 = c[0]; Value q2_55748 = c[1]; Value T5_55749 = c[2]; 
Value P16_55750 = f140(K_55747, T5_55749, undefined);
(void)({ const Value t115104 = P16_55750; ({ const Value t115105[] = {listed({listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-2.4)), Value(2.6)})}), listed({listed({Value(3.0), Value(0.0)}), listed({Value(2.4), Value(2.6)})}), listed({listed({Value((-3.0)), Value(0.0)}), listed({Value(2.4), Value(2.6)})}), listed({listed({Value(3.0), Value(0.0)}), listed({Value((-2.4)), Value(2.6)})})}), listed({Value(150.0), Value(84.0), Value(58.0)}), Value(1.8)}; invoke(t115104, NM(281), SITE(76134), t115105, uint32_t(3)); }); });
(void)({ const Value t115106 = P16_55750; ({ const Value t115107[] = {Value((-3.4)), Value(2.6), Value(6.8), Value(0.3), listed({Value(160.0), Value(92.0), Value(62.0)})}; invoke(t115106, NM(84), SITE(76135), t115107, uint32_t(5)); }); });
(void)({ const Value t115108 = P16_55750; ({ const Value t115109[] = {({ Arr* t115110 = array(2); t115110->push(listed({listed({Value((-3.4)), Value(3.9)}), listed({Value(3.4), Value(3.9)})})); spread(t115110, ({ const Value t115111 = listed({Value((-3.4)), Value((-1.7)), Value(0.0), Value(1.7), Value(3.4)}); ({ const Value t115112[] = {Value(function(w8234, "", 1, {}, 2))}; invoke(t115111, NM(16), SITE(76136), t115112, uint32_t(1)); }); })); Value{t115110}; }), listed({Value(160.0), Value(92.0), Value(62.0)}), Value(1.1)}; invoke(t115108, NM(281), SITE(76137), t115109, uint32_t(3)); }); });
(void)({ const Value t115113 = P16_55750; ({ const Value t115114[] = {listed({listed({listed({Value(3.4), Value(2.7)}), listed({Value(6.4), Value(0.0)})}), listed({listed({Value(3.4), Value(3.7)}), listed({Value(6.4), Value(1.0)})})}), listed({Value(160.0), Value(92.0), Value(62.0)}), Value(1.2)}; invoke(t115113, NM(281), SITE(76138), t115114, uint32_t(3)); }); });
if (truthy(({ const Value t115115[] = {K_55747}; call(G.out_800, undefined, t115115, uint32_t(1)); }))) {
{ double e_55752 = 0.0;
for (; (e_55752 < 3.0); (e_55752 = (e_55752 + 1.0))) {
{
const Value t115120 = listOf(({ const Value t115117 = T5_55749; ({ const Value t115118[] = {Value(({ double t115119 = (num(get(q2_55748, NM(78), SITE(76139))) - 2.0); (t115119 + (e_55752 * 1.7)); }))}; invoke(t115117, NM(54), SITE(76140), t115118, uint32_t(1)); }); })); Value x_55753 = element(t115120, 0.0); Value y_55754 = element(t115120, 1.0);
(void)({ const Value t115121 = K_55747; ({ const Value t115122[] = {get(P16_55750, NM(167), SITE(76141)), x_55753, Value((num(y_55754) - (2.9 * num(get(T5_55749, NM(270), SITE(76142)))))), get(T5_55749, NM(270), SITE(76143)), ({ Obj* t115123 = object(8); copyInto(t115123, ({ const Value t115124 = K_55747; ({ const Value t115125[] = {({ Value t115126 = get(q2_55748, NM(148), SITE(76144)); add(t115126, Value(e_55752)); })}; invoke(t115124, NM(384), SITE(76145), t115125, uint32_t(1)); }); })); t115123->put(NM(101), ({ const Value t115127 = T5_55749; ({ const Value t115128[] = {({ Value t115129 = listed({listed({Value(176.0), Value(70.0), Value(56.0)}), listed({Value(70.0), Value(104.0), Value(140.0)}), listed({Value(200.0), Value(180.0), Value(130.0)})}); element(t115129, e_55752); })}; invoke(t115127, NM(188), SITE(76146), t115128, uint32_t(1)); }); })); t115123->put(NM(107), ({ const Value t115130 = T5_55749; ({ const Value t115131[] = {listed({Value(50.0), Value(54.0), Value(62.0)})}; invoke(t115130, NM(188), SITE(76147), t115131, uint32_t(1)); }); })); t115123->put(NM(99), ({ const Value t115132 = T5_55749; ({ const Value t115133[] = {listed({Value(186.0), Value(144.0), Value(120.0)})}; invoke(t115132, NM(188), SITE(76148), t115133, uint32_t(1)); }); })); t115123->put(NM(58), ((e_55752 == 1.0) ? TX(967) : ({ 0.0; undefined; }))); t115123->put(NM(152), Value((truthy(double(i32(e_55752) & i32(1.0))) ? 1.0 : (-1.0)))); t115123->put(NM(49), get(T5_55749, NM(274), SITE(76149))); t115123->put(NM(161), get(K_55747, NM(161), SITE(76150))); Value{t115123}; })}; invoke(t115121, NM(1525), SITE(76151), t115122, uint32_t(5)); }); });
}
} }
}
(void)({ const Value t115134 = P16_55750; ({ const Value t115135[] = {Value((-6.4)), Value(0.8), Value(1.6), Value(1.2), listed({Value(58.0), Value(96.0), Value(78.0)})}; invoke(t115134, NM(84), SITE(76152), t115135, uint32_t(5)); }); });
(void)({ const Value t115136 = P16_55750; ({ const Value t115137[] = {listed({listed({listed({Value((-6.0)), Value(0.0)}), listed({Value((-6.0)), Value(0.8)})}), listed({listed({Value((-5.2)), Value(0.0)}), listed({Value((-5.2)), Value(0.8)})})}), get(P16_55750, NM(274), SITE(76153)), Value(1.0)}; invoke(t115136, NM(281), SITE(76154), t115137, uint32_t(3)); }); });
return undefined;
}
// borderstone 19936
Value w8251(const Call& c) { Globals& G = *now_; (void)c;     Value K_55871 = c[0]; Value q2_55872 = c[1]; Value T5_55873 = c[2]; 
Value P16_55874 = f140(K_55871, T5_55873, undefined);
(void)({ const Value t115538 = T5_55873; ({ const Value t115539[] = {get(T5_55873, NM(7), SITE(76414)), get(T5_55873, NM(8), SITE(76415)), Value(0.8)}; invoke(t115538, NM(346), SITE(76416), t115539, uint32_t(3)); }); });
(void)({ const Value t115540 = P16_55874; ({ const Value t115541[] = {Value((-0.7)), Value(0.0), Value(1.4), Value(0.3), listed({Value(132.0), Value(128.0), Value(120.0)})}; invoke(t115540, NM(84), SITE(76417), t115541, uint32_t(5)); }); });
(void)({ const Value t115542 = P16_55874; ({ const Value t115543[] = {listed({listed({Value((-0.45)), Value(0.3)}), listed({Value((-0.42)), Value(2.1)}), listed({Value(0.0), Value(2.6)}), listed({Value(0.42), Value(2.1)}), listed({Value(0.45), Value(0.3)})}), listed({Value(158.0), Value(154.0), Value(146.0)})}; invoke(t115542, NM(280), SITE(76418), t115543, uint32_t(2)); }); });
(void)({ const Value t115544 = P16_55874; ({ const Value t115545[] = {Value((-0.24)), Value(1.1), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(0.48), Value(0.6), Value(1.0), made(SHAPE(1337), {listed({Value(110.0), Value(108.0), Value(104.0)}), Value(0.0)})}; invoke(t115544, NM(289), SITE(76419), t115545, uint32_t(10)); }); });
if (truthy(({ const bool t115549 = less(({ const Value t115546 = T5_55873; ({ const Value t115547[] = {Value(1.0)}; invoke(t115546, NM(165), SITE(76420), t115547, uint32_t(1)); }); }), Value(0.5), 0); !t115549 ? Value(t115549) : ({ const Value t115548[] = {K_55871}; call(G.out_800, undefined, t115548, uint32_t(1)); }); }))) {
(void)({ const Value t115550[] = {K_55871, q2_55872, Value(1.8), made(SHAPE(1363), {Value((-1.0)), TX(1283), Value(2.0), TX(6786)})}; call(G.one2_802, undefined, t115550, uint32_t(4)); });
}
return undefined;
}
// r 20369
Value f8276(Value a2_55950, Value b_55951, Value c2_55952, Box* n3_55953) { Globals& G = *now_; 
return ({ const Value t115659[] = {a2_55950, b_55951, c2_55952, (n3_55953->v = Value((num(n3_55953->v) + 1.0)))}; call(G.hash_260, undefined, t115659, uint32_t(4)); });
}
Value w8276(const Call& c) { (void)c; const Value a2_55950 = c.fn->held_()[0]; const Value b_55951 = c.fn->held_()[1]; const Value c2_55952 = c.fn->held_()[2]; Box* n3_55953 = reinterpret_cast<Box*>(c.fn->held_()[3].b); return Value(f8276(a2_55950, b_55951, c2_55952, n3_55953)); }
// mown 21144
Value w8294(const Call& c) { Globals& G = *now_; (void)c;     Value id_56012 = c[0]; Value c2_56013 = c[1]; Value doy_56014 = c[2]; Value die2_56015 = c[3]; Value die22_56016 = c[4]; 
Value l_56017 = element(G.CUTS_854, id_56012);
if ((!truthy(l_56017) || less(die22_56016, Value(0.75), 1))) {
return c2_56013;
}
Value grass3_56018 = ({ const Value t115741[] = {Value(({ Value t115743 = element(c2_56013, 1.0); (num(t115743) - ({ Value t115742 = element(c2_56013, 0.0); Jmax(num(t115742), num(element(c2_56013, 2.0))); })); })), Value(1.0), Value(9.0)}; call(G.ease_259, undefined, t115741, uint32_t(3)); });
if (!truthy(grass3_56018)) {
return c2_56013;
}
double age2_56019 = 99.0;
for (Walk t115744(l_56017); t115744.next();) { Value d_56021 = t115744.now();
{
double a2_56022 = ({ double t115745 = (num(doy_56014) - num(d_56021)); (t115745 - (28.0 * (num(die2_56015) - 0.5))); });
if ((a2_56022 >= 0.0)) {
(void)(age2_56019 = Jmin(age2_56019, a2_56022));
}
}
}
double k_56020 = ({ double t115747 = (0.82 * num(grass3_56018)); (t115747 * (1.0 - num(({ const Value t115746[] = {Value(age2_56019), Value(5.0), Value(24.0)}; call(G.ease_259, undefined, t115746, uint32_t(3)); })))); });
return ((k_56020 > 0.01) ? listed({Value((num(element(c2_56013, 0.0)) * (1.0 + (0.52 * k_56020)))), Value((num(element(c2_56013, 1.0)) * (1.0 + (0.27 * k_56020)))), Value(({ double t115749 = (num(element(c2_56013, 2.0)) * (1.0 + (0.72 * k_56020))); Jmin(t115749, ({ Value t115748 = element(c2_56013, 2.0); Jmax(num(t115748), ((0.6 * num(element(c2_56013, 1.0))) * (1.0 + (0.27 * k_56020)))); })); }))}) : c2_56013);
}
// split2 23334
Value w8397(const Call& c) { (void)c;     Value t_56443 = c[0]; 
return ({ const Value t116472 = ({ const Value t116470 = ({ const Value t116468 = ({ const Value t116465 = Value(array()); ({ const Value t116466[] = {({ const Value t116467 = t_56443; truthy(t116467) ? t116467 : Value(array()); })}; invoke(t116465, NM(418), SITE(76784), t116466, uint32_t(1)); }); }); ({ const Value t116469[] = {Value(function(w8398, "", 1, {}, 2))}; invoke(t116468, NM(506), SITE(76785), t116469, uint32_t(1)); }); }); ({ const Value t116471[] = {Value(function(w8399, "", 1, {}, 2))}; invoke(t116470, NM(16), SITE(76786), t116471, uint32_t(1)); }); }); ({ const Value t116473[] = {global(NM(536), SITE(76787))}; invoke(t116472, NM(53), SITE(76788), t116473, uint32_t(1)); }); });
}
// at15 26425
Value f8468(double f3_56651, double o_56652, double r_56653, Value t_56636, Value e_56631, double ux_56634, double uy_56635) { 
return f8466(listed({Value((num(add(element(e_56631, 0.0), Value((ux_56634 * f3_56651)))) - (uy_56635 * o_56652))), add(add(element(e_56631, 1.0), Value((uy_56635 * f3_56651))), Value((ux_56634 * o_56652))), Value(r_56653)}));
}
// rnd 29385
Value w8553(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t117517 = get(self, NM(566), SITE(77566)); invoke(t117517, NM(1308), SITE(77567), nullptr, uint32_t(0)); });
}
// taken 29394
Value w8556(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_56901 = c[0]; 
return Value((!!truthy(({ Value t117525; t117525 = ({ const Value t117526 = get(self, NM(2069), SITE(77573)); if (t117526.none()) goto L117524; get(t117526, NM(210), SITE(77574)); }); L117524: t117525; })) && (std::fabs((num(s2_56901) - num(get(get(self, NM(2069), SITE(77575)), NM(78), SITE(77576))))) < 48.0)));
}
// function 29469
Value w8565(const Call& c) { (void)c; const Value self = c.fn->held_()[10];  const Value k0_56942 = c.fn->held_()[0]; const Value e_56941 = c.fn->held_()[1]; const Value S37_56940 = c.fn->held_()[2]; const Value name_56944 = c.fn->held_()[3]; Box* over23_56948 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* free4_56949 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const double cap4_56943 = num(c.fn->held_()[6]); const double wild3_56950 = num(c.fn->held_()[7]); const Value moto2_56947 = c.fn->held_()[8]; const bool law_56945 = truthy(c.fn->held_()[9]);  Value o2_56957 = c[0]; 
(void)({ const Value t117671 = self; ({ const Value t117672[] = {o2_56957, k0_56942, e_56941, S37_56940}; invoke(t117671, NM(1484), SITE(77701), t117672, uint32_t(4)); }); });
(void)({ const Value t117673 = name_56944; set(o2_56957, NM(768), t117673, SITE(77702)); t117673; });
(void)({ const Value t117674 = over23_56948->v; set(o2_56957, NM(516), t117674, SITE(77703)); t117674; });
(void)({ const Value t117675 = free4_56949->v; set(o2_56957, NM(504), t117675, SITE(77704)); t117675; });
(void)({ const double t117676 = cap4_56943; set(o2_56957, NM(118), Value(t117676), SITE(77705)); t117676; });
(void)({ const double t117677 = wild3_56950; set(o2_56957, NM(599), Value(t117677), SITE(77706)); t117677; });
(void)({ const bool t117678 = (!truthy(moto2_56947) && !law_56945); set(o2_56957, NM(2796), Value(t117678), SITE(77707)); t117678; });
return undefined;
}
// slip 29783
Value w8605(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_57127 = c[0]; Value l_57128 = c[1]; Value secs2_57129 = c[2]; Value hurry_57130 = c[3]; 
if (equal(o_57127, get(self, NM(566), SITE(78224)))) {
{
(void)({ const Value t118175 = made(SHAPE(1405), {(less(l_57128, Value(0.0), 0) ? Value(({ double t118174 = G.SELF_1136; Jmax(t118174, num(({ const Value t118172 = get(self, NM(566), SITE(78225)); ({ const Value t118173[] = {o_57127}; invoke(t118172, NM(451), SITE(78226), t118173, uint32_t(1)); }); }))); })) : l_57128), hurry_57130}); set(self, NM(2803), t118175, SITE(78227)); t118175; });
return undefined;
}
}
Value T5_57131 = get(self, NM(566), SITE(78228));
if ((((((less(l_57128, Value(0.0), 0) && less(get(o_57127, NM(152), SITE(78229)), Value(0.0), 1)) && less(get(T5_57131, NM(585), SITE(78230)), Value((-0.3)), 0)) && ({ Value t118176 = get(T5_57131, NM(78), SITE(78231)); less(t118176, Value((num(get(o_57127, NM(78), SITE(78232))) - 14.0)), 1); })) && ({ double t118178 = ({ Value t118177 = get(T5_57131, NM(78), SITE(78233)); (num(t118177) - num(get(o_57127, NM(78), SITE(78234)))); }); (t118178 < (40.0 + (num(get(o_57127, NM(194), SITE(78235))) * 4.0))); })) && (std::fabs(num(get(T5_57131, NM(194), SITE(78236)))) < 9.0))) {
(void)(l_57128 = Value(0.0));
}
if (((less(l_57128, Value(0.0), 0) && less(get(o_57127, NM(2804), SITE(78237)), Value(0.0), 1)) && ({ Value t118179 = get(o_57127, NM(2074), SITE(78238)); less(t118179, l_57128, 0); }))) {
(void)(l_57128 = get(o_57127, NM(2074), SITE(78239)));
}
(void)({ const Value t118180 = l_57128; set(o_57127, NM(2074), t118180, SITE(78240)); t118180; });
(void)({ const double t118182 = Jmax(num(({ const Value t118181 = get(o_57127, NM(2804), SITE(78241)); truthy(t118181) ? t118181 : Value(0.0); })), num(secs2_57129)); set(o_57127, NM(2804), Value(t118182), SITE(78242)); t118182; });
(void)({ const Value t118183 = hurry_57130; set(o_57127, NM(1164), t118183, SITE(78243)); t118183; });
return undefined;
}
// nose 30491
Value w8664(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_57454 = c[0]; Value dz_57455 = c[1]; 
double d_57456 = (std::fabs(num(dz_57455)) / G.LANE_264); double a2_57457 = ({ double t119004 = ({ Value t119002 = ({ const Value t119001[] = {o_57454, Value(2.0)}; call(G.sway_1160, undefined, t119001, uint32_t(2)); }); (num(t119002) * num(get(self, NM(802), SITE(79145)))); }); (t119004 * num(({ const Value t119003 = self; invoke(t119003, NM(2831), SITE(79146), nullptr, uint32_t(0)); }))); }); Value r_57458 = ({ const Value t119005 = self; ({ const Value t119006[] = {o_57454}; invoke(t119005, NM(1629), SITE(79147), t119006, uint32_t(1)); }); }); double k_57459 = 0.98;
if (truthy(({ const Value t119010 = ({ const Value t119007[] = {o_57454}; call(G.two2_864, undefined, t119007, uint32_t(1)); }); !truthy(t119010) ? t119010 : Value(({ Value t119009 = get(o_57454, NM(194), SITE(79148)); less(t119009, ({ const Value t119008[] = {o_57454}; call(G.walk_870, undefined, t119008, uint32_t(1)); }), 3); })); }))) {
return ({ const Value t119011 = self; ({ const Value t119012[] = {o_57454, Value((std::fabs(num(dz_57455)) * 0.97)), dz_57455, Value(a2_57457)}; invoke(t119011, NM(2832), SITE(79149), t119012, uint32_t(4)); }); });
}
return add(({ Value t119016 = ({ const Value t119013 = self; ({ const Value t119014[] = {o_57454, dz_57455, Value(a2_57457)}; invoke(t119013, NM(1102), SITE(79150), t119014, uint32_t(3)); }); }); add(t119016, Value(((d_57456 < (((k_57459 * num(r_57458)) * num(r_57458)) / a2_57457)) ? (2.0 * std::sqrt(((d_57456 * k_57459) / a2_57457))) : ({ double t119015 = (d_57456 / num(r_57458)); (t119015 + ((k_57459 * num(r_57458)) / a2_57457)); })))); }), Value(0.04));
}
// plan 30864
Value w8708(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value T5_57677 = get(self, NM(566), SITE(79578)); Value q2_57678 = get(T5_57677, NM(501), SITE(79579)); Value a2_57679 = get(self, NM(1474), SITE(79580)); Value fast_57680 = get(T5_57677, NM(1093), SITE(79581)); double top3_57681 = ({ double t119483 = (truthy(fast_57680) ? 1.55 : 0.95); Jmin(t119483, (std::fabs(num(get(T5_57677, NM(194), SITE(79582)))) * 0.11)); }); double acc_57682 = (truthy(fast_57680) ? 2.6 : 1.05);
Value x_57683 = get(T5_57677, NM(585), SITE(79583)); Value u_57684 = get(T5_57677, NM(1502), SITE(79584));
{ double i_57685 = 0.0;
for (; ({ double t119485 = i_57685; (t119485 <= G.SEE_1164); }); (i_57685 = (i_57685 + 1.0))) {
{
(void)({ double t119489 = i_57685; ({ const Value t119488 = ({ const Value t119486 = self; ({ const Value t119487[] = {x_57683, q2_57678}; invoke(t119486, NM(8), SITE(79585), t119487, uint32_t(2)); }); }); put(a2_57679, Value(t119489), t119488); t119488; }); });
{ double j_57686 = 0.0;
for (; (j_57686 < 2.0); (j_57686 = (j_57686 + 1.0))) {
{
double d_57687 = ({ Value t119491 = get(self, NM(2812), SITE(79586)); (num(t119491) - num(x_57683)); }); Value w_57688 = ({ const Value t119492[] = {Value((Jsign(d_57687) * Jmin((4.5 * std::fabs(d_57687)), std::sqrt(((1.7 * acc_57682) * std::fabs(d_57687)))))), Value((-top3_57681)), Value(top3_57681)}; call(G.clamp4_256, undefined, t119492, uint32_t(3)); });
double b_57689 = (({ double t119493 = (((std::fabs(num(w_57688)) < std::fabs(num(u_57684))) || ((num(w_57688) * num(u_57684)) < 0.0)) ? Jmax(acc_57682, 2.2) : acc_57682); (t119493 * G.STEP2_1163); }) / 2.0);
(void)(u_57684 = ({ Value t119495 = u_57684; add(t119495, ({ const Value t119494[] = {Value((num(w_57688) - num(u_57684))), Value((-b_57689)), Value(b_57689)}; call(G.clamp4_256, undefined, t119494, uint32_t(3)); })); }));
(void)(x_57683 = ({ Value t119497 = x_57683; add(t119497, Value((({ Value t119496 = u_57684; (num(t119496) * G.STEP2_1163); }) / 2.0))); }));
}
} }
}
} }
return undefined;
}
// when 30878
Value w8709(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_57690 = c[0]; 
Value T5_57691 = get(self, NM(566), SITE(79587)); double d_57692 = ({ Value t119498 = get(o_57690, NM(78), SITE(79588)); (num(t119498) - num(get(T5_57691, NM(78), SITE(79589)))); }); double u_57693 = ({ Value t119500 = get(T5_57691, NM(194), SITE(79590)); (num(t119500) - ({ Value t119499 = get(o_57690, NM(194), SITE(79591)); (num(t119499) * num(get(o_57690, NM(152), SITE(79592)))); })); }); double L3_57694 = (num(({ Value t119501 = get(o_57690, NM(59), SITE(79593)); add(t119501, get(T5_57691, NM(59), SITE(79594))); })) / 2.0);
if ((std::fabs(d_57692) < L3_57694)) {
return listed({Value(0.0), Value(((u_57693 > 0.1) ? ((d_57692 + L3_57694) / u_57693) : 9.0))});
}
if (((d_57692 < 0.0) || (u_57693 < 0.1))) {
return null;
}
return listed({Value(((d_57692 - L3_57694) / u_57693)), Value(((d_57692 + L3_57694) / u_57693))});
}
// add 31690
Value w8777(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_58100 = c[0]; Value dir_58101 = c[1]; Value p_58102 = c[2]; Value lane3_58103 = c[3]; Value art2_58104 = c[4]; Value who3_58105 = c[5]; Value prep_58106 = c[6]; 
const Value t120751 = listOf(({ const Value t120750 = who3_58105; truthy(t120750) ? t120750 : ({ const Value t120748 = self; ({ const Value t120749[] = {p_58102}; invoke(t120748, NM(1066), SITE(80908), t120749, uint32_t(1)); }); }); })); Value k0_58107 = element(t120751, 0.0); Value f3_58108 = element(t120751, 2.0); Value load_58109 = element(t120751, 3.0); Value own9_58110 = ({ const Value t120753 = ({ const bool t120752 = equal(Value(kindOf(k0_58107)), TX(1856)); !t120752 ? Value(t120752) : art2_58104; }); !truthy(t120753) ? t120753 : element(get(art2_58104, NM(1440), SITE(80909)), k0_58107); }); Value k_58111 = (truthy(own9_58110) ? k0_58107 : (equal(Value(kindOf(k0_58107)), TX(1856)) ? element(G.PLAIN3_1183, k0_58107) : k0_58107)); Value rear2_58112 = (equal(k_58111, TX(159)) ? element(({ const Value t120754[] = {({ const Value t120755 = get(get(self, NM(566), SITE(80910)), NM(2867), SITE(80911)); truthy(t120755) ? t120755 : G.TRAILERS_1195; }), ({ const Value t120756 = self; invoke(t120756, NM(1308), SITE(80912), nullptr, uint32_t(0)); })}; call(G.pick2_1068, undefined, t120754, uint32_t(2)); }), 0.0) : (equal(k_58111, TX(657)) ? ({ Value t120758 = listed({TX(2150), TX(6931), TX(2148), TX(6932)}); element(t120758, double(i32((num(({ const Value t120757 = self; invoke(t120757, NM(1308), SITE(80913), nullptr, uint32_t(0)); })) * 4.0)) | i32(0.0))); }) : TX(2))); Value len2_58113 = (truthy(own9_58110) ? lengthOf(own9_58110, SITE(80914)) : get(f705(k_58111, rear2_58112), NM(59), SITE(80915))); bool slow5_58114 = ((equal(k_58111, TX(2065)) || equal(k_58111, TX(1898))) || equal(k_58111, TX(1899))); bool lit7_58115 = less(get(self, NM(230), SITE(80916)), Value(0.3), 1); bool wet7_58116 = (less(get(p_58102, NM(141), SITE(80917)), Value(0.3), 1) || less(get(p_58102, NM(142), SITE(80918)), Value(2.0), 0)); bool moto2_58117 = equal(get(p_58102, NM(444), SITE(80919)), TX(224)); Value q__58118 = ({ const Value t120759 = get(self, NM(4), SITE(80920)); ({ const Value t120760[] = {s2_58100}; invoke(t120759, NM(154), SITE(80921), t120760, uint32_t(1)); }); }); Value N8_58119 = ({ const Value t120761[] = {q__58118, dir_58101}; call(G.lanesOf_276, undefined, t120761, uint32_t(2)); });
if (truthy(({ const Value t120769 = ({ const Value t120766 = ({ const Value t120762 = G.FARM2_1176; ({ const Value t120763[] = {k_58111}; invoke(t120762, NM(58), SITE(80922), t120763, uint32_t(1)); }); }); !truthy(t120766) ? t120766 : ({ const Value t120764 = self; ({ const Value t120765[] = {s2_58100, dir_58101}; invoke(t120764, NM(2868), SITE(80923), t120765, uint32_t(2)); }); }); }); !truthy(t120769) ? t120769 : Value(({ Value t120768 = ({ const Value t120767 = self; invoke(t120767, NM(1308), SITE(80924), nullptr, uint32_t(0)); }); less(t120768, Value(G.TWOS_1182), 1); })); }))) {
return null;
}
if (((slow5_58114 && moto2_58117) || (equal(k_58111, TX(2065)) && (wet7_58116 || (lit7_58115 && less(({ const Value t120770 = self; invoke(t120770, NM(1308), SITE(80925), nullptr, uint32_t(0)); }), Value(0.8), 0)))))) {
return null;
}
Value c2_58120 = get(get(self, NM(566), SITE(80926)), NM(302), SITE(80927)); Value q0_58121 = ({ const Value t120774 = ({ Value t120772; t120772 = ({ const Value t120773 = get(get(self, NM(566), SITE(80928)), NM(1163), SITE(80929)); if (t120773.none()) goto L120771; element(t120773, k_58111); }); L120771: t120772; }); truthy(t120774) ? t120774 : element(G.COAT_1091, k_58111); }); Value paint4_58122 = (truthy(({ const Value t120780 = global(NM(181), SITE(80934)); ({ const Value t120781[] = {q0_58121}; invoke(t120780, NM(1506), SITE(80935), t120781, uint32_t(1)); }); })) ? element(q0_58121, double(i32(({ Value t120776 = ({ const Value t120775 = self; invoke(t120775, NM(1308), SITE(80930), nullptr, uint32_t(0)); }); (num(t120776) * num(lengthOf(q0_58121, SITE(80931)))); })) | i32(0.0))) : ({ const Value t120779 = q0_58121; truthy(t120779) ? t120779 : element(c2_58120, double(i32(({ Value t120778 = ({ const Value t120777 = self; invoke(t120777, NM(1308), SITE(80932), nullptr, uint32_t(0)); }); (num(t120778) * num(lengthOf(c2_58120, SITE(80933)))); })) | i32(0.0))); })); Value o_58123 = made(SHAPE(1430), {k_58111, rear2_58112, Value(!!truthy(own9_58110)), dir_58101, s2_58100, len2_58113, Value((num(f3_58108) * (1.0 + ((slow5_58114 ? 0.1 : 0.13) * (num(({ const Value t120782 = self; invoke(t120782, NM(1308), SITE(80936), nullptr, uint32_t(0)); })) - 0.5))))), Value(0.0), lane3_58103, paint4_58122, (equal(k_58111, TX(657)) ? TX(604) : element(c2_58120, double(i32(({ Value t120784 = ({ const Value t120783 = self; invoke(t120783, NM(1308), SITE(80937), nullptr, uint32_t(0)); }); (num(t120784) * num(lengthOf(c2_58120, SITE(80938)))); })) | i32(0.0)))), (truthy(({ const Value t120789 = ({ const Value t120787 = ({ const Value t120785 = G.CAMP_1090; ({ const Value t120786[] = {k_58111}; invoke(t120785, NM(58), SITE(80939), t120786, uint32_t(1)); }); }); !truthy(t120787) ? t120787 : get(get(self, NM(566), SITE(80940)), NM(640), SITE(80941)); }); !truthy(t120789) ? t120789 : Value(less(({ const Value t120788 = self; invoke(t120788, NM(1308), SITE(80942), nullptr, uint32_t(0)); }), Value(0.45), 0)); })) ? TX(6933) : null), ({ const Value t120790 = G.CAMP_1090; ({ const Value t120791[] = {k_58111}; invoke(t120790, NM(58), SITE(80943), t120791, uint32_t(1)); }); }), Value(0.0), TX(2), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value((num(({ const Value t120792 = self; invoke(t120792, NM(1308), SITE(80944), nullptr, uint32_t(0)); })) * 6.0)), get(self, NM(153), SITE(80945)), Value(0.0), null, Value(false), Value(false), Value(0.0), Value((num(({ const Value t120793 = self; invoke(t120793, NM(1308), SITE(80946), nullptr, uint32_t(0)); })) * 0.3)), Value(9.0), ({ 0.0; undefined; }), q__58118, Value(0.0)});
(void)({ Value t120794 = get(self, NM(566), SITE(80947)); f735(o_58123, k0_58107, t120794, get(self, NM(569), SITE(80948))); });
(void)({ const Value t120796 = ({ const Value t120795 = element(G.VOICE_1094, k0_58107); truthy(t120795) ? t120795 : Value(0.0); }); set(o_58123, NM(1398), t120796, SITE(80949)); t120796; });
if (truthy(prep_58106)) {
(void)({ const Value t120797[] = {o_58123}; call(prep_58106, undefined, t120797, uint32_t(1)); });
} else {
if (truthy(({ const Value t120798 = self; ({ const Value t120799[] = {o_58123}; invoke(t120798, NM(2869), SITE(80950), t120799, uint32_t(1)); }); }))) {
{
{ double n3_58125 = 0.0;
for (; truthy(({ const bool t120803 = ((n3_58125 < 6.0) && !truthy(own9_58110)); !t120803 ? Value(t120803) : ({ const Value t120801 = self; ({ const Value t120802[] = {o_58123}; invoke(t120801, NM(2869), SITE(80951), t120802, uint32_t(1)); }); }); })); (n3_58125 = (n3_58125 + 1.0))) {
(void)({ const Value t120811 = ({ Value t120810 = (truthy(({ const Value t120804 = global(NM(181), SITE(80952)); ({ const Value t120805[] = {q0_58121}; invoke(t120804, NM(1506), SITE(80953), t120805, uint32_t(1)); }); })) ? q0_58121 : c2_58120); element(t120810, double(i32(({ Value t120809 = ({ const Value t120806 = self; invoke(t120806, NM(1308), SITE(80954), nullptr, uint32_t(0)); }); (num(t120809) * num(lengthOf((truthy(({ const Value t120807 = global(NM(181), SITE(80955)); ({ const Value t120808[] = {q0_58121}; invoke(t120807, NM(1506), SITE(80956), t120808, uint32_t(1)); }); })) ? q0_58121 : c2_58120), SITE(80957)))); })) | i32(0.0))); }); set(o_58123, NM(302), t120811, SITE(80958)); t120811; });
} }
if (truthy(({ const Value t120815 = ({ const Value t120812 = own9_58110; truthy(t120812) ? t120812 : Value(less(len2_58113, Value(5.6), 1)); }); !truthy(t120815) ? t120815 : ({ const Value t120813 = self; ({ const Value t120814[] = {o_58123}; invoke(t120813, NM(2869), SITE(80959), t120814, uint32_t(1)); }); }); }))) {
return null;
}
}
}
}
Value L3_58124 = ({ const Value t120821 = load_58109; truthy(t120821) ? t120821 : (equal(Value(kindOf(get(get(self, NM(566), SITE(80965)), NM(1478), SITE(80966)))), TX(143)) ? ({ const Value t120816 = get(self, NM(566), SITE(80960)); ({ const Value t120817[] = {k_58111, get(self, NM(581), SITE(80961))}; invoke(t120816, NM(1478), SITE(80962), t120817, uint32_t(2)); }); }) : ({ Value t120819; t120819 = ({ const Value t120820 = get(get(self, NM(566), SITE(80963)), NM(1478), SITE(80964)); if (t120820.none()) goto L120818; element(t120820, k_58111); }); L120818: t120819; })); });
if (truthy(({ const Value t120824 = L3_58124; !truthy(t120824) ? t120824 : Value(({ Value t120823 = ({ const Value t120822 = self; invoke(t120822, NM(1308), SITE(80967), nullptr, uint32_t(0)); }); less(t120823, element(L3_58124, 1.0), 0); })); }))) {
(void)({ const Value t120827 = element(({ const Value t120825[] = {element(L3_58124, 0.0), ({ const Value t120826 = self; invoke(t120826, NM(1308), SITE(80968), nullptr, uint32_t(0)); })}; call(G.pick2_1068, undefined, t120825, uint32_t(2)); }), 0.0); set(o_58123, NM(742), t120827, SITE(80969)); t120827; });
}
(void)({ const Value t120830 = ({ const Value t120828 = self; ({ const Value t120829[] = {o_58123, s2_58100}; invoke(t120828, NM(2823), SITE(80970), t120829, uint32_t(2)); }); }); set(o_58123, NM(194), t120830, SITE(80971)); t120830; });
for (Walk t120831(({ const Value t120835 = ({ Value t120833; t120833 = ({ const Value t120834 = get(self, NM(73), SITE(80972)); if (t120834.none()) goto L120832; get(t120834, NM(210), SITE(80973)); }); L120832: t120833; }); truthy(t120835) ? t120835 : Value(array()); })); t120831.next();) { Value i_58126 = t120831.now();
{
double x_58127 = ((num(get(i_58126, NM(78), SITE(80974))) - num(s2_58100)) * num(dir_58101));
if (truthy(({ const bool t120842 = ((x_58127 > 0.0) && (x_58127 < ((({ Value t120836 = get(o_58123, NM(194), SITE(80975)); (num(t120836) * num(get(o_58123, NM(194), SITE(80976)))); }) / 4.0) + 25.0))); !t120842 ? Value(t120842) : ({ Value t120838; t120838 = ({ const Value t120841 = ({ const Value t120839 = get(get(self, NM(73), SITE(80977)), NM(504), SITE(80978)); ({ const Value t120840[] = {get(i_58126, NM(78), SITE(80979))}; invoke(t120839, NM(203), SITE(80980), t120840, uint32_t(1)); }); }); if (t120841.none()) goto L120837; get(t120841, NM(24), SITE(80981)); }); L120837: t120838; }); }))) {
return null;
}
}
}
if ((((less(N8_58119, Value(2.0), 1) && !truthy(lane3_58103)) && !truthy(get(o_58123, NM(758), SITE(80982)))) && less(({ const Value t120843 = self; invoke(t120843, NM(1308), SITE(80983), nullptr, uint32_t(0)); }), Value(0.3), 0))) {
(void)({ const Value t120844 = (lane3_58103 = Value(1.0)); set(o_58123, NM(553), t120844, SITE(80984)); t120844; });
}
if (less(lane3_58103, N8_58119, 3)) {
(void)({ const Value t120845 = (lane3_58103 = Value((num(N8_58119) - 1.0))); set(o_58123, NM(553), t120845, SITE(80985)); t120845; });
}
(void)({ const Value t120848 = ({ const Value t120846 = self; ({ const Value t120847[] = {o_58123, lane3_58103, q__58118}; invoke(t120846, NM(481), SITE(80986), t120847, uint32_t(3)); }); }); set(o_58123, NM(54), t120848, SITE(80987)); t120848; });
(void)({ const Value t120849 = get(o_58123, NM(194), SITE(80988)); set(o_58123, NM(2386), t120849, SITE(80989)); t120849; });
if (!truthy(({ const Value t120850 = self; ({ const Value t120851[] = {o_58123}; invoke(t120850, NM(2825), SITE(80990), t120851, uint32_t(1)); }); }))) {
{
if (truthy(({ const bool t120852 = less(N8_58119, Value(2.0), 0); t120852 ? Value(t120852) : lane3_58103; }))) {
return null;
}
(void)({ const double t120853 = 1.0; set(o_58123, NM(553), Value(t120853), SITE(80991)); t120853; });
(void)({ const Value t120856 = ({ const Value t120854 = self; ({ const Value t120855[] = {o_58123, Value(1.0), q__58118}; invoke(t120854, NM(481), SITE(80992), t120855, uint32_t(3)); }); }); set(o_58123, NM(54), t120856, SITE(80993)); t120856; });
if (!truthy(({ const Value t120857 = self; ({ const Value t120858[] = {o_58123}; invoke(t120857, NM(2825), SITE(80994), t120858, uint32_t(1)); }); }))) {
return null;
}
}
}
if (equal(k_58111, TX(1509))) {
{
(void)({ const Value t120863 = ({ const Value t120862 = ({ const Value t120859[] = {o_58123, get(self, NM(210), SITE(80995))}; call(G.again2_876, undefined, t120859, uint32_t(2)); }); truthy(t120862) ? t120862 : ({ const Value t120860[] = {o_58123, ({ const Value t120861 = get(p_58102, NM(138), SITE(80996)); truthy(t120861) ? t120861 : Value(equal(get(p_58102, NM(444), SITE(80997)), TX(79))); })}; call(G.stray_875, undefined, t120860, uint32_t(2)); }); }); set(o_58123, NM(1599), t120863, SITE(80998)); t120863; });
(void)({ const Value t120868 = ({ const Value t120867 = ({ const bool t120865 = equal(get(get(get(self, NM(4), SITE(80999)), NM(79), SITE(81000)), NM(50), SITE(81001)), TX(97)); !t120865 ? Value(t120865) : ({ const Value t120864[] = {o_58123}; call(G.straw2_877, undefined, t120864, uint32_t(1)); }); }); !truthy(t120867) ? t120867 : Value(equal(({ const Value t120866[] = {get(self, NM(4), SITE(81002)), s2_58100}; call(G.peopleAt_357, undefined, t120866, uint32_t(2)); }), TX(1167))); }); set(o_58123, NM(113), t120868, SITE(81003)); t120868; });
}
}
if (truthy(({ const Value t120869 = G.FARM2_1176; ({ const Value t120870[] = {k_58111}; invoke(t120869, NM(58), SITE(81004), t120870, uint32_t(1)); }); }))) {
(void)({ Value t120872 = get(self, NM(1476), SITE(81005)); ({ const Value t120871 = s2_58100; put(t120872, Value((less(dir_58101, Value(0.0), 1) ? 0.0 : 1.0)), t120871); t120871; }); });
}
(void)({ const Value t120873 = get(self, NM(210), SITE(81006)); ({ const Value t120874[] = {o_58123}; invoke(t120873, NM(2), SITE(81007), t120874, uint32_t(1)); }); });
return o_58123;
}
// mix5 33097
Value w8835(const Call& c) { (void)c;     Value a2_58589 = c[0]; Value b_58590 = c[1]; Value u_58591 = c[2]; 
return add(a2_58589, Value(((num(b_58590) - num(a2_58589)) * num(u_58591))));
}
// spray 33254
Value w8915(const Call& c) { Globals& G = *now_; (void)c;     Value t_58699 = c[0]; 
return made(SHAPE(646), {listed({Value(0.42), Value(((-0.3) + (0.04 * num(({ const Value t122733[] = {Value((num(t_58699) * 2.0))}; call(G.sin2_1211, undefined, t122733, uint32_t(1)); })))))}), listed({Value(0.26), Value((-0.36))}), Value(0.04)});
}
// much 37364
Value w9033(const Call& c) { Globals& G = *now_; (void)c;     Value q2_59052 = c[0]; 
return Value(({ Value t123309 = element(q2_59052, 1.0); (num(t123309) * (truthy(({ const Value t123307 = G.LAW_1355; ({ const Value t123308[] = {element(q2_59052, 0.0)}; invoke(t123307, NM(58), SITE(83330), t123308, uint32_t(1)); }); })) ? 0.8 : 1.0)); }));
}
// verge 37614
Value w9081(const Call& c) { Globals& G = *now_; (void)c;     Value d_59264 = c[0]; 
return ({ const Value t123752[] = {d_59264, Value(G.SIDE4_1368)}; call(G.edge_1373, undefined, t123752, uint32_t(2)); });
}
// function 38532
Value w9155(const Call& c) { (void)c;   const Value B13_59518 = c.fn->held_()[0]; const double t_59535 = num(c.fn->held_()[1]); const double w_59534 = num(c.fn->held_()[2]); const Value P16_59520 = c.fn->held_()[3]; const bool swiss_59538 = truthy(c.fn->held_()[4]); const Value red_59536 = c.fn->held_()[5]; const Value WH_59537 = c.fn->held_()[6];  const Value t124639 = listOf(c[0]); Value x_59540 = element(t124639, 0.0); Value q2_59541 = element(t124639, 1.0); Value n3_59542 = c[1]; 
(void)({ const Value t124640 = B13_59518; ({ const Value t124641[] = {listed({listed({listed({x_59540, Value(0.0)}), listed({x_59540, Value(7.4)})})}), Value(Jmax(1.2, (0.09 * num(get(B13_59518, NM(270), SITE(84300)))))), Value(1.0), listed({Value(206.0), Value(206.0), Value(202.0)})}; invoke(t124640, NM(281), SITE(84301), t124641, uint32_t(4)); }); });

if (swiss_59538) {
{
(void)f9157(0.0, 1.35, 5.9, 7.25, red_59536, B13_59518, x_59540, w_59534, P16_59520, t_59535, n3_59542);
(void)f9157(0.27, 1.08, 6.44, 6.71, WH_59537, B13_59518, x_59540, w_59534, P16_59520, t_59535, n3_59542);
(void)f9157(0.54, 0.81, 6.17, 6.98, WH_59537, B13_59518, x_59540, w_59534, P16_59520, t_59535, n3_59542);
return undefined;
}
}
if (!truthy(q2_59541)) {
{
(void)({ const Value t124642 = listed({listed({Value(92.0), Value(140.0), Value(90.0)}), WH_59537, red_59536}); ({ const Value t124643[] = {Value(function(w9158, "", 2, {B13_59518, x_59540, Value(w_59534), P16_59520, Value(t_59535), n3_59542}, 2))}; invoke(t124642, NM(21), SITE(84302), t124643, uint32_t(1)); }); });
return undefined;
}
}
(void)({ const Value t124644 = q2_59541; ({ const Value t124645[] = {Value(function(w9159, "", 2, {q2_59541, B13_59518, x_59540, Value(w_59534), P16_59520, Value(t_59535), n3_59542}, 2))}; invoke(t124644, NM(21), SITE(84303), t124645, uint32_t(1)); }); });
return undefined;
}
// old 38727
Value w9175(const Call& c) { Globals& G = *now_; (void)c;     Value K_59664 = c[0]; Value i_59665 = c[1]; Value B13_59666 = c[2]; Value T5_59667 = c[3]; 
Value P16_59668 = get(T5_59667, NM(797), SITE(84463)); Value plaster_59669 = listed({Value(216.0), Value(203.0), Value(176.0)}); Value dark5_59670 = listed({Value(96.0), Value(76.0), Value(62.0)}); Value tile_59671 = ({ const Value t125019[] = {K_59664, T5_59667, listed({Value(88.0), Value(98.0), Value(108.0)})}; call(G.top_1429, undefined, t125019, uint32_t(3)); });
(void)({ const Value t125020 = B13_59666; ({ const Value t125021[] = {Value(5.2), Value(0.0), Value(5.8), Value(3.3), ({ const Value t125022[] = {listed({Value(176.0), Value(168.0), Value(152.0)})}; call(P16_59668, undefined, t125022, uint32_t(1)); })}; invoke(t125020, NM(250), SITE(84464), t125021, uint32_t(5)); }); });
(void)({ const Value t125023 = B13_59666; ({ const Value t125024[] = {listed({listed({Value(4.9), Value(3.2)}), listed({Value(5.4), Value(4.2)}), listed({Value(10.8), Value(4.2)}), listed({Value(11.5), Value(3.2)})}), tile_59671}; invoke(t125023, NM(312), SITE(84465), t125024, uint32_t(2)); }); });
(void)({ const Value t125025 = B13_59666; ({ const Value t125026[] = {Value(5.8), Value(0.0), Value(4.6), Value(2.7), ({ const Value t125027[] = {listed({Value(84.0), Value(88.0), Value(90.0)})}; call(P16_59668, undefined, t125027, uint32_t(1)); })}; invoke(t125025, NM(250), SITE(84466), t125026, uint32_t(5)); }); });
(void)({ const Value t125028 = B13_59666; ({ const Value t125029[] = {Value(6.1), Value(1.2), Value(0.5), Value(1.3), ({ const Value t125030[] = {listed({Value(172.0), Value(60.0), Value(50.0)})}; call(P16_59668, undefined, t125030, uint32_t(1)); }), Value(false)}; invoke(t125028, NM(250), SITE(84467), t125029, uint32_t(6)); }); });
{ double e_59672 = 0.0;
for (; (e_59672 < 3.0); (e_59672 = (e_59672 + 1.0))) {
(void)({ const Value t125032 = B13_59666; ({ const Value t125033[] = {Value(9.2), Value((0.1 + (e_59672 * 0.3))), Value(0.9), Value(0.28), ({ const Value t125034[] = {listed({Value(42.0), Value(44.0), Value(46.0)})}; call(P16_59668, undefined, t125034, uint32_t(1)); })}; invoke(t125032, NM(250), SITE(84468), t125033, uint32_t(5)); }); });
} }
(void)({ const Value t125035 = B13_59666; ({ const Value t125036[] = {Value((-5.2)), Value(0.0), Value(10.4), Value(6.1), ({ const Value t125037[] = {plaster_59669}; call(P16_59668, undefined, t125037, uint32_t(1)); })}; invoke(t125035, NM(250), SITE(84469), t125036, uint32_t(5)); }); });
(void)({ const Value t125038 = B13_59666; ({ const Value t125039[] = {listed({listed({Value((-6.2)), Value(5.9)}), listed({Value((-4.4)), Value(8.3)}), listed({Value(4.4), Value(8.3)}), listed({Value(6.2), Value(5.9)})}), tile_59671}; invoke(t125038, NM(312), SITE(84470), t125039, uint32_t(2)); }); });
if (less(get(B13_59666, NM(270), SITE(84471)), Value(5.0), 1)) {
(void)({ const Value t125040 = B13_59666; ({ const Value t125041[] = {({ Arr* t125042 = array(4); t125042->push(listed({listed({Value((-5.8)), Value(6.5)}), listed({Value(5.8), Value(6.5)})})); t125042->push(listed({listed({Value((-5.3)), Value(7.1)}), listed({Value(5.3), Value(7.1)})})); t125042->push(listed({listed({Value((-4.8)), Value(7.7)}), listed({Value(4.8), Value(7.7)})})); spread(t125042, ({ const Value t125043[] = {Value(6.0), Value(8.2), Value((-4.2)), Value(4.2), Value(0.6)}; call(G.cols_1428, undefined, t125043, uint32_t(5)); })); Value{t125042}; }), Value(0.6), Value(0.35)}; invoke(t125040, NM(281), SITE(84472), t125041, uint32_t(3)); }); });
}
if (!truthy(get(T5_59667, NM(430), SITE(84473)))) {
(void)({ const Value t125044 = B13_59666; ({ const Value t125045[] = {Value((-4.7)), Value(8.2), Value(9.4), Value(0.3), tile_59671}; invoke(t125044, NM(250), SITE(84474), t125045, uint32_t(5)); }); });
}
(void)({ const Value t125046 = T5_59667; ({ const Value t125047[] = {B13_59666}; invoke(t125046, NM(451), SITE(84475), t125047, uint32_t(1)); }); });
(void)({ const Value t125048 = B13_59666; ({ const Value t125049[] = {Value((-5.2)), Value(2.7), Value(10.4), Value(0.72), ({ const Value t125050[] = {listed({Value(238.0), Value(232.0), Value(214.0)})}; call(P16_59668, undefined, t125050, uint32_t(1)); })}; invoke(t125048, NM(250), SITE(84476), t125049, uint32_t(5)); }); });
(void)({ const Value t125051[] = {K_59664, B13_59666, T5_59667, ({ const Value t125052[] = {i_59665}; call(G.larkOf_672, undefined, t125052, uint32_t(1)); }), Value(0.0), Value(2.84), Value(0.5), listed({Value(58.0), Value(84.0), Value(110.0)})}; call(G.say2_1426, undefined, t125051, uint32_t(8)); });
{ double e_59673 = 0.0;
for (; (e_59673 < 3.0); (e_59673 = (e_59673 + 1.0))) {
{
double x_59674 = ((-4.6) + (e_59673 * 3.2));
(void)({ const Value t125054 = B13_59666; ({ const Value t125055[] = {Value(x_59674), Value(4.05), Value(2.7), Value(1.6), ({ const Value t125056[] = {K_59664, T5_59667, ({ const Value t125057[] = {get(i_59665, NM(144), SITE(84477)), Value(e_59673)}; call(G.hash_260, undefined, t125057, uint32_t(2)); }), listed({Value(214.0), Value(204.0), Value(178.0)})}; call(G.lit4_1425, undefined, t125056, uint32_t(4)); })}; invoke(t125054, NM(250), SITE(84478), t125055, uint32_t(5)); }); });
(void)({ const Value t125058 = B13_59666; ({ const Value t125059[] = {({ Arr* t125060 = array(2); t125060->push(listed({listed({Value((x_59674 + 1.35)), Value(4.05)}), listed({Value((x_59674 + 1.35)), Value(5.65)})})); spread(t125060, (less(get(B13_59666, NM(270), SITE(84479)), Value(6.0), 1) ? listed({listed({listed({Value(x_59674), Value(4.6)}), listed({Value((x_59674 + 2.7)), Value(4.6)})}), listed({listed({Value(x_59674), Value(5.1)}), listed({Value((x_59674 + 2.7)), Value(5.1)})})}) : Value(array()))); Value{t125060}; }), Value(0.9), Value(0.8), dark5_59670}; invoke(t125058, NM(281), SITE(84480), t125059, uint32_t(4)); }); });
}
} }
(void)({ const Value t125061 = B13_59666; ({ const Value t125062[] = {Value((-5.4)), Value(3.45), Value(10.8), Value(0.16), ({ const Value t125063[] = {dark5_59670}; call(P16_59668, undefined, t125063, uint32_t(1)); })}; invoke(t125061, NM(250), SITE(84481), t125062, uint32_t(5)); }); });
(void)({ const Value t125064 = B13_59666; ({ const Value t125065[] = {({ Arr* t125066 = array(2); spread(t125066, ({ const Value t125067[] = {Value(3.6), Value(4.4), Value((-5.2)), Value(5.2), Value(0.32)}; call(G.cols_1428, undefined, t125067, uint32_t(5)); })); t125066->push(listed({listed({Value((-5.4)), Value(4.4)}), listed({Value(5.4), Value(4.4)})})); Value{t125066}; }), Value(Jmax(0.8, (0.05 * num(get(B13_59666, NM(270), SITE(84482)))))), Value(1.0), dark5_59670}; invoke(t125064, NM(281), SITE(84483), t125065, uint32_t(4)); }); });
if ((less(get(get(K_59664, NM(198), SITE(84484)), NM(298), SITE(84485)), Value(0.3), 1) && !truthy(get(K_59664, NM(525), SITE(84486))))) {
for (Walk t125068(listed({listed({Value((-4.2)), listed({Value(236.0), Value(236.0), Value(230.0)})}), listed({Value((-2.5)), listed({Value(196.0), Value(116.0), Value(118.0)})}), listed({Value(1.4), listed({Value(140.0), Value(168.0), Value(190.0)})})})); t125068.next();) { const Value t125069 = listOf(t125068.now()); Value x_59675 = element(t125069, 0.0); Value q2_59676 = element(t125069, 1.0);
{
(void)({ const Value t125070 = B13_59666; ({ const Value t125071[] = {x_59675, Value(3.72), Value(1.35), Value(0.82), ({ const Value t125072[] = {q2_59676}; call(P16_59668, undefined, t125072, uint32_t(1)); })}; invoke(t125070, NM(250), SITE(84487), t125071, uint32_t(5)); }); });
(void)({ const Value t125073 = B13_59666; ({ const Value t125074[] = {listed({listed({listed({add(x_59675, Value(0.45)), Value(3.72)}), listed({add(x_59675, Value(0.45)), Value(4.54)})}), listed({listed({add(x_59675, Value(0.9)), Value(3.72)}), listed({add(x_59675, Value(0.9)), Value(4.54)})})}), Value(0.5), Value(0.3)}; invoke(t125073, NM(281), SITE(84488), t125074, uint32_t(3)); }); });
}
}
}
{ double e_59677 = 0.0;
for (; (e_59677 < 4.0); (e_59677 = (e_59677 + 1.0))) {
{
double x_59678 = ((-7.6) + (e_59677 * 0.58));
(void)({ const Value t125076 = B13_59666; ({ const Value t125077[] = {Value(x_59678), Value(0.0), Value(0.42), Value(0.34), ({ const Value t125078[] = {listed({Value(150.0), Value(92.0), Value(66.0)})}; call(P16_59668, undefined, t125078, uint32_t(1)); })}; invoke(t125076, NM(250), SITE(84489), t125077, uint32_t(5)); }); });
{ double g_59679 = 0.0;
for (; (g_59679 < 3.0); (g_59679 = (g_59679 + 1.0))) {
(void)({ const Value t125080 = B13_59666; ({ const Value t125081[] = {Value(((x_59678 + 0.08) + (g_59679 * 0.13))), Value((0.5 + (0.1 * double(i32(g_59679) & i32(1.0))))), Value(0.13), ({ const Value t125082[] = {(truthy(double(i32(e_59677) & i32(1.0))) ? listed({Value(226.0), Value(188.0), Value(72.0)}) : (truthy(double(i32(g_59679) & i32(1.0))) ? listed({Value(104.0), Value(132.0), Value(78.0)}) : listed({Value(214.0), Value(140.0), Value(160.0)})))}; call(P16_59668, undefined, t125082, uint32_t(1)); })}; invoke(t125080, NM(267), SITE(84490), t125081, uint32_t(4)); }); });
} }
}
} }
if (!truthy(get(T5_59667, NM(430), SITE(84491)))) {
{
(void)({ const Value t125083 = B13_59666; ({ const Value t125084[] = {Value((-10.4)), Value(0.0), Value(1.5), Value(0.1), ({ const Value t125085[] = {dark5_59670}; call(P16_59668, undefined, t125085, uint32_t(1)); }), Value(false)}; invoke(t125083, NM(250), SITE(84492), t125084, uint32_t(6)); }); });
(void)({ const Value t125086 = B13_59666; ({ const Value t125087[] = {Value((-10.6)), Value(0.4), Value(1.9), Value(0.1), ({ const Value t125088[] = {listed({Value(140.0), Value(104.0), Value(74.0)})}; call(P16_59668, undefined, t125088, uint32_t(1)); })}; invoke(t125086, NM(250), SITE(84493), t125087, uint32_t(5)); }); });
(void)({ const Value t125089 = B13_59666; ({ const Value t125090[] = {listed({listed({listed({Value((-10.4)), Value(0.0)}), listed({Value((-10.4)), Value(0.4)})}), listed({listed({Value((-8.9)), Value(0.0)}), listed({Value((-8.9)), Value(0.4)})})}), Value(1.4), Value(1.0), dark5_59670}; invoke(t125089, NM(281), SITE(84494), t125090, uint32_t(4)); }); });
(void)({ const Value t125091 = B13_59666; ({ const Value t125092[] = {Value(12.3), Value(0.24), Value(0.24), ({ const Value t125093[] = {listed({Value(40.0), Value(42.0), Value(44.0)})}; call(P16_59668, undefined, t125093, uint32_t(1)); })}; invoke(t125091, NM(267), SITE(84495), t125092, uint32_t(4)); }); });
(void)({ const Value t125094 = B13_59666; ({ const Value t125095[] = {Value(13.1), Value(0.15), Value(0.15), ({ const Value t125096[] = {listed({Value(40.0), Value(42.0), Value(44.0)})}; call(P16_59668, undefined, t125096, uint32_t(1)); })}; invoke(t125094, NM(267), SITE(84496), t125095, uint32_t(4)); }); });
(void)({ const Value t125097 = B13_59666; ({ const Value t125098[] = {listed({listed({listed({Value(12.3), Value(0.24)}), listed({Value(12.3), Value(0.72)}), listed({Value(12.1), Value(0.78)})}), listed({listed({Value(12.3), Value(0.5)}), listed({Value(13.0), Value(0.34)}), listed({Value(13.1), Value(0.15)})})}), Value(1.8), Value(1.0), listed({Value(196.0), Value(60.0), Value(52.0)})}; invoke(t125097, NM(281), SITE(84497), t125098, uint32_t(4)); }); });
}
}
return undefined;
}
// function 39389
Value w9221(const Call& c) { Globals& G = *now_; (void)c;   const Value x_59860 = c.fn->held_()[0]; const Value len2_59845 = c.fn->held_()[1]; const Value lane3_59844 = c.fn->held_()[2]; const bool rest5_59849 = truthy(c.fn->held_()[3]);  const Value t125665 = listOf(c[0]); Value s2_59861 = element(t125665, 0.0); Value n3_59862 = element(t125665, 1.0); Value t125666 = element(t125665, 2.0); if (t125666.undef()) t125666 = Value(0.0); Value in__59863 = t125666; 
return Value((less(s2_59861, x_59860, 1) ? ({ double t125670 = (num(s2_59861) - num(x_59860)); (t125670 >= (({ double t125669 = (num(add(n3_59862, len2_59845)) / 2.0); (t125669 + ({ double t125668 = G.KEEP3_1369; Jmax(Jmax(t125668, num(add(({ const Value t125667[] = {len2_59845}; call(G.need_1390, undefined, t125667, uint32_t(1)); }), Value(0.15)))), num(in__59863)); })); }) - 0.01)); }) : (({ double t125675 = (num(x_59860) - num(s2_59861)); (t125675 >= ({ double t125674 = (num(add(n3_59862, len2_59845)) / 2.0); (t125674 + ({ Value t125673 = ({ const Value t125671[] = {len2_59845}; call(G.into_1388, undefined, t125671, uint32_t(1)); }); Jmax(num(t125673), num(add(({ const Value t125672[] = {n3_59862}; call(G.need_1390, undefined, t125672, uint32_t(1)); }), Value(0.15)))); })); })); }) && ((!equal(lane3_59844, TX(1456)) || rest5_59849) || less(len2_59845, Value(5.6), 0)))));
}
// function 39402
Value w9231(const Call& c) { (void)c;     Value q2_59888 = c[0]; 
return Value(equal(Value(kindOf(element(q2_59888, 0.0))), TX(130)));
}
// function 42737
Value w9307(const Call& c) { (void)c;   const Value Q6_60168 = c.fn->held_()[0];  Value a2_60176 = c[0]; Value i_60177 = c[1]; 
return ({ const Value t126966 = Value(function(w9308, "", 0, {a2_60176, Q6_60168, i_60177}, 0)); call(t126966, undefined, nullptr, uint32_t(0)); });
}
// function 45162
static Sleeper g9417(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_60478 = c[0]; 
(void)({ const Value t128993 = S37_60478; ({ const Value t128994[] = {TX(1288), get(S37_60478, NM(7), SITE(87489)), add(get(S37_60478, NM(146), SITE(87490)), Value(0.05)), made(SHAPE(238), {TX(7016)})}; invoke(t128993, NM(688), SITE(87491), t128994, uint32_t(4)); }); });
Value a2_60479 = ({ const Value t128995 = S37_60478; ({ const Value t128996[] = {TX(1025), TX(13)}; invoke(t128995, NM(1067), SITE(87492), t128996, uint32_t(2)); }); }); Value b_60480 = ({ const Value t128997 = S37_60478; ({ const Value t128998[] = {TX(1025), TX(13)}; invoke(t128997, NM(1067), SITE(87493), t128998, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t128999 = S37_60478; ({ const Value t129000[] = {({ const Value t129001 = a2_60479; ({ const Value t129002[] = {Value((num(get(S37_60478, NM(7), SITE(87494))) - 0.7)), get(S37_60478, NM(146), SITE(87495))}; invoke(t129001, NM(1065), SITE(87496), t129002, uint32_t(2)); }); }), ({ const Value t129003 = b_60480; ({ const Value t129004[] = {add(get(S37_60478, NM(7), SITE(87497)), Value(0.9)), get(S37_60478, NM(146), SITE(87498))}; invoke(t129003, NM(1065), SITE(87499), t129004, uint32_t(2)); }); })}; invoke(t128999, NM(305), SITE(87500), t129000, uint32_t(2)); }); })});
(void)({ const Value t129006 = ({ const Value t129005 = TX(1563); set(b_60480, NM(492), t129005, SITE(87501)); t129005; }); set(a2_60479, NM(492), t129006, SITE(87502)); t129006; });
(void)({ const double t129007 = (-1.0); set(b_60480, NM(152), Value(t129007), SITE(87503)); t129007; });
(void)(co_await Each{({ const Value t129008 = S37_60478; ({ const Value t129009[] = {({ const Value t129010 = a2_60479; ({ const Value t129011[] = {TX(1563), ({ const Value t129012 = S37_60478; ({ const Value t129013[] = {Value(20.0), Value(45.0)}; invoke(t129012, NM(153), SITE(87504), t129013, uint32_t(2)); }); })}; invoke(t129010, NM(1069), SITE(87505), t129011, uint32_t(2)); }); }), ({ const Value t129014 = b_60480; ({ const Value t129015[] = {TX(1563), Value(20.0)}; invoke(t129014, NM(1069), SITE(87506), t129015, uint32_t(2)); }); })}; invoke(t129008, NM(305), SITE(87507), t129009, uint32_t(2)); }); })});
(void)({ const double t129016 = 0.0; set(a2_60479, NM(492), Value(t129016), SITE(87508)); t129016; });
(void)(co_await Each{({ const Value t129017 = a2_60479; ({ const Value t129018[] = {TX(972), Value(1.4)}; invoke(t129017, NM(1069), SITE(87509), t129018, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t129019 = a2_60479; ({ const Value t129020[] = {TX(817), Value(3.0)}; invoke(t129019, NM(1069), SITE(87510), t129020, uint32_t(2)); }); })});
(void)({ const double t129021 = 0.0; set(b_60480, NM(492), Value(t129021), SITE(87511)); t129021; });
(void)(co_await Each{({ const Value t129022 = S37_60478; ({ const Value t129023[] = {({ const Value t129024 = a2_60479; ({ const Value t129025[] = {Value(1.0)}; invoke(t129024, NM(585), SITE(87512), t129025, uint32_t(1)); }); }), ({ const Value t129026 = b_60480; ({ const Value t129027[] = {Value(1.0)}; invoke(t129026, NM(585), SITE(87513), t129027, uint32_t(1)); }); })}; invoke(t129022, NM(305), SITE(87514), t129023, uint32_t(2)); }); })});
co_return undefined;
}
Value w9417(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9417(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// own4 45749
Value w9424(const Call& c) { (void)c;     Value a2_60503 = c[0]; Value b_60504 = c[1]; 
return Value(({ Value t129107 = get(a2_60503, NM(769), SITE(87570)); equal(t129107, get(b_60504, NM(769), SITE(87571))); }));
}
// poly 47007
Value w9599(const Call& c) { (void)c;   const Value c2_61074 = c.fn->held_()[0]; const Value X_61076 = c.fn->held_()[1]; const Value Y_61077 = c.fn->held_()[2]; const Value line9_61073 = c.fn->held_()[3]; const Value x_61070 = c.fn->held_()[4]; const Value m3_61072 = c.fn->held_()[5]; const Value d_61075 = c.fn->held_()[6]; const Value y_61071 = c.fn->held_()[7];  Value p_61086 = c[0]; Value col_61087 = c[1]; Value t130841 = c[2]; if (t130841.undef()) t130841 = Value(true); Value ink2_61088 = t130841; 
(void)({ const Value t130842 = c2_61074; invoke(t130842, NM(186), SITE(89162), nullptr, uint32_t(0)); });
(void)({ const Value t130843 = p_61086; ({ const Value t130844[] = {Value(function(w9600, "", 2, {c2_61074, X_61076, Y_61077, x_61070, m3_61072, d_61075, y_61071}, 2))}; invoke(t130843, NM(21), SITE(89163), t130844, uint32_t(1)); }); });
(void)({ const Value t130845 = c2_61074; invoke(t130845, NM(191), SITE(89164), nullptr, uint32_t(0)); });
if (truthy(col_61087)) {
{
(void)({ const Value t130846 = col_61087; set(c2_61074, NM(27), t130846, SITE(89165)); t130846; });
(void)({ const Value t130847 = c2_61074; invoke(t130847, NM(188), SITE(89166), nullptr, uint32_t(0)); });
}
}
if (truthy(ink2_61088)) {
{
(void)({ const Value t130848 = line9_61073; set(c2_61074, NM(185), t130848, SITE(89167)); t130848; });
(void)({ const double t130849 = 0.8; set(c2_61074, NM(189), Value(t130849), SITE(89168)); t130849; });
(void)({ const Value t130850 = c2_61074; invoke(t130850, NM(190), SITE(89169), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// tripod 47096
Value w9611(const Call& c) { Globals& G = *now_; (void)c;     Value K_61159 = c[0]; Value a2_61160 = c[1]; Value x_61161 = c[2]; Value y_61162 = c[3]; Value m3_61163 = c[4]; Value t_61164 = c[5]; Value line9_61165 = c[6]; 
Value P16_61166 = ({ const Value t130960[] = {K_61159, a2_61160, x_61161, y_61162, m3_61163, line9_61165}; call(G.pen2_1573, undefined, t130960, uint32_t(6)); });
for (Walk t130961(listed({Value((-0.34)), Value(0.3), Value(0.02)})); t130961.next();) { Value q2_61167 = t130961.now();
(void)({ const Value t130962 = P16_61166; ({ const Value t130963[] = {listed({listed({q2_61167, Value(0.0)}), listed({Value(0.0), Value(1.25)})}), ({ const Value t130964[] = {TX(7054)}; call(t_61164, undefined, t130964, uint32_t(1)); }), Value(0.035)}; invoke(t130962, NM(49), SITE(89221), t130963, uint32_t(3)); }); });
}
(void)({ const Value t130965 = P16_61166; ({ const Value t130966[] = {Value((-0.12)), Value(1.25), Value(0.28), Value(0.2), ({ const Value t130967[] = {TX(7055)}; call(t_61164, undefined, t130967, uint32_t(1)); })}; invoke(t130965, NM(84), SITE(89222), t130966, uint32_t(5)); }); });
(void)({ const Value t130968 = P16_61166; ({ const Value t130969[] = {Value(0.16), Value(1.3), Value(0.08), Value(0.1), ({ const Value t130970[] = {TX(7056)}; call(t_61164, undefined, t130970, uint32_t(1)); })}; invoke(t130968, NM(84), SITE(89223), t130969, uint32_t(5)); }); });
return undefined;
}
// covered 47102
Value w9612(const Call& c) { Globals& G = *now_; (void)c;     Value K_61168 = c[0]; Value a2_61169 = c[1]; Value x_61170 = c[2]; Value y_61171 = c[3]; Value m3_61172 = c[4]; Value t_61173 = c[5]; Value line9_61174 = c[6]; 
Value P16_61175 = ({ const Value t130971[] = {K_61168, a2_61169, x_61170, y_61171, m3_61172, line9_61174}; call(G.pen2_1573, undefined, t130971, uint32_t(6)); }); double u_61176 = (truthy(get(a2_61169, NM(231), SITE(89224))) ? 0.75 : 0.22);
(void)({ const Value t130972 = P16_61175; ({ const Value t130973[] = {Value(0.05), Value(0.3), Value(0.9), Value(0.34), glue({TX(7057), ({ const Value t130974 = Value((u_61176 * 0.3)); ({ const Value t130975[] = {Value(3.0)}; invoke(t130974, NM(201), SITE(89225), t130975, uint32_t(1)); }); }), TX(22)})}; invoke(t130972, NM(283), SITE(89226), t130973, uint32_t(5)); }); });
(void)({ const Value t130976 = P16_61175; ({ const Value t130977[] = {listed({listed({Value((-0.72)), Value(0.0)}), listed({Value((-0.66)), Value(0.34)}), listed({Value((-0.3)), Value(0.52)}), listed({Value(0.1), Value(0.66)}), listed({Value(0.5), Value(0.4)}), listed({Value(0.7), Value(0.26)}), listed({Value(0.74), Value(0.0)})}), ({ const Value t130978[] = {TX(7058)}; call(t_61173, undefined, t130978, uint32_t(1)); })}; invoke(t130976, NM(312), SITE(89227), t130977, uint32_t(2)); }); });
(void)({ const Value t130979 = P16_61175; ({ const Value t130980[] = {listed({listed({Value((-0.5)), Value(0.4)}), listed({Value((-0.42)), Value(0.0)})}), ({ const Value t130981[] = {TX(7059)}; call(t_61173, undefined, t130981, uint32_t(1)); }), Value(0.02)}; invoke(t130979, NM(49), SITE(89228), t130980, uint32_t(3)); }); });
(void)({ const Value t130982 = P16_61175; ({ const Value t130983[] = {listed({listed({Value(0.24), Value(0.56)}), listed({Value(0.2), Value(0.0)})}), ({ const Value t130984[] = {TX(7059)}; call(t_61173, undefined, t130984, uint32_t(1)); }), Value(0.02)}; invoke(t130982, NM(49), SITE(89229), t130983, uint32_t(3)); }); });
(void)({ const Value t130985 = P16_61175; ({ const Value t130986[] = {listed({listed({Value((-0.72)), Value(0.03)}), listed({Value(0.74), Value(0.03)})}), glue({TX(7060), ({ const Value t130987 = Value(u_61176); ({ const Value t130988[] = {Value(2.0)}; invoke(t130987, NM(201), SITE(89230), t130988, uint32_t(1)); }); }), TX(22)}), Value(0.035)}; invoke(t130985, NM(49), SITE(89231), t130986, uint32_t(3)); }); });
return undefined;
}
// see3 48707
Value f9712(double gap3_61871, Value v2_61872, Value L3_61873, Box* t_61869) { 
if (((gap3_61871 < ((-num(L3_61873)) - 0.8)) || less(v2_61872, Value(0.3), 0))) {
return undefined;
}
if ((gap3_61871 < 0.6)) {
{
(void)(t_61869->v = Value(0.0));
return undefined;
}
}
double q2_61874 = (gap3_61871 / num(v2_61872));
if (((((num(v2_61872) * num(v2_61872)) / (2.0 * gap3_61871)) > 6.5) || (q2_61874 < 0.8))) {
(void)(t_61869->v = Value(Jmin(num(t_61869->v), q2_61874)));
}
return undefined;
}
// can 49032
Value w9753(const Call& c) { Globals& G = *now_; (void)c;      
return G.can_1820;
}
// chain 49033
Value w9754(const Call& c) { Globals& G = *now_; (void)c;      
return G.chain_1810;
}
// tone3 49352
Value f9858(Value u_62159, bool fresh4_62077, Value D10_62079) { 
return ((fresh4_62077 || less(u_62159, Value(0.62), 0)) ? add(D10_62079, Value(({ double t133013 = ((1.0 - num(D10_62079)) * 0.7); (t133013 * (num(u_62159) / 0.62)); }))) : Value((less(u_62159, Value(0.8), 0) ? (0.97 + (0.3 * (num(u_62159) - 0.62))) : (1.07 + (0.35 * (num(u_62159) - 0.8))))));
}
// draw 52666
Value w10103(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value K_63693 = c.fn->held_()[0]; const Value y_63698 = c.fn->held_()[1]; const Value x_63699 = c.fn->held_()[2]; const double m3_63700 = num(c.fn->held_()[3]);   
return ({ const Value t136489 = self; ({ const Value t136490[] = {K_63693, y_63698, x_63699, Value(m3_63700)}; invoke(t136489, NM(3007), SITE(92834), t136490, uint32_t(4)); }); });
}
// garden 52670
Value w10104(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_63701 = c[0]; Value y_63702 = c[1]; Value x_63703 = c[2]; Value m3_63704 = c[3]; 
const Value t136491 = K_63701; needObject(t136491); Value c2_63705 = get(t136491, NM(167), SITE(92835)); Value here3_63706 = get(t136491, NM(158), SITE(92836)); Value L3_63707 = get(t136491, NM(198), SITE(92837)); Value time_63708 = get(t136491, NM(161), SITE(92838)); Value q2_63709 = ({ const Value t136494 = get(self, NM(730), SITE(92839)); truthy(t136494) ? t136494 : ({ const Value t136492 = self; ({ const Value t136493[] = {here3_63706}; invoke(t136492, NM(554), SITE(92840), t136493, uint32_t(1)); }); }); }); Value P16_63710 = Value(function(w10105, "P16", 2, {K_63701, y_63702, self}, 2)); Value at15_63711 = Value(function(w10106, "at15", 1, {K_63701, y_63702, self}, 2)); Value h4_63712 = get(y_63702, NM(209), SITE(92841)); Value st4_63713 = get(q2_63709, NM(159), SITE(92842)); bool west_63714 = equal(get(y_63702, NM(259), SITE(92843)), TX(1693)); bool plain11_63715 = (!equal(get(y_63702, NM(259), SITE(92844)), TX(36)) && !west_63714); double blow3_63716 = ({ double t136496 = (less(get(here3_63706, NM(307), SITE(92845)), Value(0.0), 1) ? (-1.0) : 1.0); (t136496 * num(({ const Value t136495[] = {Value((std::fabs(num(get(here3_63706, NM(307), SITE(92846)))) / 14.0))}; call(G.clamp4_256, undefined, t136495, uint32_t(1)); }))); });
(void)({ const Value t136498 = ({ const Value t136497 = TX(109); set(c2_63705, NM(184), t136497, SITE(92847)); t136497; }); set(c2_63705, NM(183), t136498, SITE(92848)); t136498; });
(void)({ const Value t136499 = get(K_63701, NM(274), SITE(92849)); set(c2_63705, NM(185), t136499, SITE(92850)); t136499; });
Value wh_63719 = ({ const Value t136500[] = {get(here3_63706, NM(998), SITE(92851)), Value(0.2), Value(0.5)}; call(G.ease_259, undefined, t136500, uint32_t(3)); }); bool white2_63720 = less(wh_63719, Value(0.02), 1); Value snow2_63721 = ({ const Value t136501[] = {listed({Value(220.0), Value(227.0), Value(234.0)}), wh_63719}; call(P16_63710, undefined, t136501, uint32_t(2)); });
if (!plain11_63715) {
(void)f10107(Value((west_63714 ? (-7.0) : (-5.6))), Value(function(w10109, "", 0, {P16_63710, Value(west_63714), h4_63712, c2_63705, Value(white2_63720), snow2_63721, L3_63707, K_63701}, 2)), undefined, c2_63705, x_63703, m3_63704, at15_63711);
}
(void)f10107(Value(0.0), Value(function(w10110, "", 0, {c2_63705, Value(blow3_63716), wh_63719, q2_63709, L3_63707, h4_63712, time_63708, P16_63710, K_63701, st4_63713, self}, 2)), undefined, c2_63705, x_63703, m3_63704, at15_63711);
if (plain11_63715) {
return undefined;
}
Value fallen_63722 = ({ const Value t136502[] = {st4_63713, Value(0.26), Value(0.4)}; call(G.ease_259, undefined, t136502, uint32_t(3)); }); double side7_63723 = ((blow3_63716 < 0.0) ? 1.0 : (-1.0));
{
for (Walk t136503(listed({Value(5.2), Value(7.4)})); t136503.next();) { Value X_63743 = t136503.now();
(void)({ Value t136505 = Value(function(w10111, "", 0, {st4_63713, h4_63712, X_63743, c2_63705, Value(side7_63723), P16_63710, self}, 2)); f10107(X_63743, t136505, Value(({ double t136504 = (1.0 - num(wh_63719)); (t136504 * f10108(0.55, 0.62, undefined, st4_63713)); })), c2_63705, x_63703, m3_63704, at15_63711); });
}
}
(void)f10107(Value(6.3), Value(function(w10112, "", 0, {P16_63710, c2_63705, Value(side7_63723), fallen_63722, st4_63713, Value(white2_63720), snow2_63721}, 2)), undefined, c2_63705, x_63703, m3_63704, at15_63711);
(void)({ Value t136508 = Value(function(w10113, "", 0, {c2_63705, here3_63706, L3_63707, st4_63713, P16_63710, h4_63712}, 2)); f10107(Value(6.3), t136508, Value(({ double t136507 = ({ double t136506 = (1.0 - num(wh_63719)); (t136506 * f10108(0.26, 0.34, undefined, st4_63713)); }); (t136507 * f10108(0.35, 0.6, get(q2_63709, NM(141), SITE(92852)), st4_63713)); })), c2_63705, x_63703, m3_63704, at15_63711); });
(void)f10107(Value(3.8), Value(function(w10114, "", 0, {Value(west_63714), c2_63705, Value(blow3_63716), time_63708, P16_63710, here3_63706, self}, 2)), undefined, c2_63705, x_63703, m3_63704, at15_63711);
(void)({ Value t136509 = Value(function(w10115, "", 0, {c2_63705, Value(side7_63723), st4_63713, P16_63710, Value(white2_63720), snow2_63721, self}, 2)); f10107(Value((west_63714 ? (-11.2) : (-8.1))), t136509, Value(f10108(0.44, 0.5, undefined, st4_63713)), c2_63705, x_63703, m3_63704, at15_63711); });
if (less(({ const Value t136510[] = {Value(5.0)}; call(h4_63712, undefined, t136510, uint32_t(1)); }), Value(0.45), 0)) {
(void)({ Value t136511 = Value(function(w10116, "", 0, {c2_63705, Value(side7_63723), st4_63713, time_63708, P16_63710, snow2_63721}, 2)); f10107(Value(11.0), t136511, Value(f10108(0.5, 0.56, undefined, st4_63713)), c2_63705, x_63703, m3_63704, at15_63711); });
}
if (less(({ const Value t136512[] = {Value(6.0)}; call(h4_63712, undefined, t136512, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ Value t136514 = Value(function(w10117, "", 0, {c2_63705, P16_63710, h4_63712, self}, 2)); f10107(Value(9.4), t136514, ({ const Value t136513[] = {get(here3_63706, NM(2976), SITE(92853)), Value(1.4), Value(2.4)}; call(G.ease_259, undefined, t136513, uint32_t(3)); }), c2_63705, x_63703, m3_63704, at15_63711); });
}
return undefined;
}
// function 53201
Value w10149(const Call& c) { (void)c;   const Value c2_63890 = c.fn->held_()[0];  Value p_63962 = c[0]; Value i_63963 = c[1]; 
return ({ const Value t137382 = c2_63890; const Value t137383 = element(t137382, (truthy(i_63963) ? TX(134) : TX(135))); ({ const Value t137384[] = {element(p_63962, 0.0), element(p_63962, 1.0)}; call(t137383, t137382, t137384, uint32_t(2)); }); });
}
// blade 53346
Value w10157(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_64002 = c[0]; Value i_64003 = c[1]; 
Value W9_64004 = get(self, NM(927), SITE(93588));
if ((!truthy(get(W9_64004, NM(2988), SITE(93589))) || !truthy(get(self, NM(2343), SITE(93590))))) {
return Value(0.0);
}
double u_64005 = ({ Value t137458 = get(W9_64004, NM(1311), SITE(93591)); (num(t137458) * (1.0 + ({ Value t137457 = get(W9_64004, NM(1829), SITE(93592)); (num(t137457) * num(({ const Value t137454 = W9_64004; ({ const Value t137455[] = {Value(({ double t137456 = (num(X_64002) - num(get(W9_64004, NM(78), SITE(93593)))); (t137456 * num(get(self, NM(922), SITE(93594)))); }))}; invoke(t137454, NM(2988), SITE(93595), t137455, uint32_t(1)); }); }))); }))); }); double l_64006 = (((0.0022 * u_64005) * u_64005) / (1.0 + ((0.0026 * u_64005) * u_64005)));
return Value(((l_64006 < 0.01) ? 0.0 : ({ double t137462 = (l_64006 * num(get(self, NM(2976), SITE(93596)))); (t137462 * (1.0 + (0.4 * std::sin(({ double t137461 = ({ Value t137460 = get(self, NM(161), SITE(93597)); (num(t137460) * (4.4 + (0.8 * num(({ const Value t137459[] = {Value((num(i_64003) * 0.37))}; call(G.frac2_1765, undefined, t137459, uint32_t(1)); }))))); }); (t137461 + (num(i_64003) * 1.7)); }))))); })));
}
// some2 53584
double f10181(Value X_64205, Value world_64161) { Globals& G = *now_; 
return (0.25 + (0.6 * num(({ const Value t137888[] = {get(world_64161, NM(144), SITE(93981)), Value(2116.0), Value(Jround(num(X_64205)))}; call(G.hash_260, undefined, t137888, uint32_t(3)); }))));
}
Value w10181(const Call& c) { (void)c; const Value world_64161 = c.fn->held_()[0]; return Value(f10181(c[0], world_64161)); }
// function 53753
Value w10191(const Call& c) { Globals& G = *now_; (void)c;   const Value PY_64366 = c.fn->held_()[0]; const Value world_64367 = c.fn->held_()[1]; const Value o_64378 = c.fn->held_()[2]; const Value z_64379 = c.fn->held_()[3]; const Value time_64370 = c.fn->held_()[4]; const Value c2_64360 = c.fn->held_()[5]; const Value x_64381 = c.fn->held_()[6]; const double m3_64380 = num(c.fn->held_()[7]); const double big4_64382 = num(c.fn->held_()[8]); const Value cloud2_64376 = c.fn->held_()[9]; const double a2_64383 = num(c.fn->held_()[10]);   
Value y_64384 = ({ const Value t138157[] = {({ const Value t138158 = world_64367; ({ const Value t138159[] = {get(o_64378, NM(78), SITE(94235))}; invoke(t138158, NM(42), SITE(94236), t138159, uint32_t(1)); }); }), z_64379}; call(PY_64366, undefined, t138157, uint32_t(2)); });
{ double j_64385 = 0.0;
for (; (j_64385 < 4.0); (j_64385 = (j_64385 + 1.0))) {
{
Value go4_64386 = ({ double t138164 = ({ double t138162 = (num(time_64370) * 2.0); (t138162 * (0.8 + (0.4 * num(({ const Value t138161[] = {Value(j_64385), Value(91.0)}; call(G.hash_260, undefined, t138161, uint32_t(2)); }))))); }); add(Value(t138164), ({ const Value t138163[] = {Value(j_64385), Value(92.0)}; call(G.hash_260, undefined, t138163, uint32_t(2)); })); }); Value u_64387 = ({ const Value t138165[] = {go4_64386}; call(G.frac2_1765, undefined, t138165, uint32_t(1)); }); Value w_64388 = ({ const Value t138166[] = {Value(j_64385), Value(93.0), Value(std::floor(num(go4_64386)))}; call(G.hash_260, undefined, t138166, uint32_t(3)); });
(void)({ double t138170 = (num(x_64381) - (({ Value t138167 = get(o_64378, NM(152), SITE(94237)); (num(t138167) * (0.6 + ((num(u_64387) * num(get(o_64378, NM(194), SITE(94238)))) * 0.16))); }) * m3_64380)); double t138171 = (num(y_64384) - ((({ double t138168 = (0.15 + (0.2 * num(w_64388))); (t138168 + ((0.4 + (0.6 * num(w_64388))) * num(u_64387))); }) * m3_64380) * big4_64382)); double t138172 = ((({ double t138169 = (0.55 + (0.5 * num(w_64388))); (t138169 + (num(add(Value(1.2), w_64388)) * num(u_64387))); }) * m3_64380) * big4_64382); double t138173 = (((0.5 + (0.8 * num(u_64387))) * m3_64380) * big4_64382); f1857(c2_64360, Value(t138170), Value(t138171), Value(t138172), Value(t138173), cloud2_64376, Value(((0.42 * (1.0 - num(u_64387))) * a2_64383))); });
}
} }
return undefined;
}
// baseOf 56113
Value w10417(const Call& c) { Globals& G = *now_; (void)c;     Value K_65647 = c[0]; Value a2_65648 = c[1]; Value b_65649 = c[2]; 
Value l_65650 = ({ const Value t140708 = ({ const Value t140707[] = {get(K_65647, NM(157), SITE(95972))}; call(G.ageOf_1638, undefined, t140707, uint32_t(1)); }); ({ const Value t140709[] = {a2_65648, b_65649}; invoke(t140708, NM(384), SITE(95973), t140709, uint32_t(2)); }); }); Value q2_65651 = ({ const Value t140710 = l_65650; ({ const Value t140711[] = {Value(function(w10418, "", 2, {}, 2))}; invoke(t140710, NM(475), SITE(95974), t140711, uint32_t(1)); }); });
(void)({ Value t140713 = G.R0_1904; ({ const Value t140712 = get(q2_65651, NM(87), SITE(95975)); set(t140713, NM(87), t140712, SITE(95976)); t140712; }); });
return ({ const Value t140714[] = {K_65647, get(get(q2_65651, NM(87), SITE(95977)), NM(323), SITE(95978))}; call(G.tarCol_1900, undefined, t140714, uint32_t(2)); });
}
// function 58157
Value w10523(const Call& c) { (void)c;   const double top3_66237 = num(c.fn->held_()[0]);  Value q2_66248 = c[0]; 
return listed({Value((num(element(q2_66248, 0.0)) / top3_66237)), Value((num(element(q2_66248, 1.0)) / top3_66237)), Value((num(element(q2_66248, 2.0)) / top3_66237)), Value((num(element(q2_66248, 3.0)) / top3_66237)), element(q2_66248, 4.0)});
}
// function 58202
Value w10532(const Call& c) { Globals& G = *now_; (void)c;     Value s2_66283 = c[0]; 
return ({ const Value t141950[] = {s2_66283, Value((0.29 + (0.09 * num(({ const Value t141951[] = {s2_66283, Value(9.0)}; call(G.hash_260, undefined, t141951, uint32_t(2)); }))))), Value(0.17)}; call(G.crown_2002, undefined, t141950, uint32_t(3)); });
}
// landOf 58214
Value w10535(const Call& c) { Globals& G = *now_; (void)c;     Value w_66294 = c[0]; 
Box* l_66295 = box(({ const Value t141975 = G.lands_2026; ({ const Value t141976[] = {w_66294}; invoke(t141975, NM(203), SITE(96699), t141976, uint32_t(1)); }); }));
if (!truthy(l_66295->v)) {
{
(void)({ const Value t141977 = G.lands_2026; ({ const Value t141978[] = {w_66294, (l_66295->v = ({ const Value t141979[] = {w_66294}; construct(G.Land_2001, t141979, uint32_t(1)); }))}; invoke(t141977, NM(206), SITE(96700), t141978, uint32_t(2)); }); });
(void)({ Value t141982 = l_66295->v; ({ const Value t141981 = ({ const Value t141980[] = {w_66294}; construct(G.Traffic_1192, t141980, uint32_t(1)); }); set(t141982, NM(751), t141981, SITE(96701)); t141981; }); });
(void)({ Value t141988 = l_66295->v; ({ const Value t141987 = ({ Value t141986 = get(l_66295->v, NM(751), SITE(96703)); ({ const Value t141985 = ({ const Value t141984 = ({ const Value t141983[] = {w_66294, l_66295->v}; construct(G.Roadside_1358, t141983, uint32_t(2)); }); set(w_66294, NM(321), t141984, SITE(96702)); t141984; }); set(t141986, NM(321), t141985, SITE(96704)); t141985; }); }); set(t141988, NM(123), t141987, SITE(96705)); t141987; }); });
(void)({ Value t141991 = l_66295->v; ({ const Value t141990 = ({ const Value t141989[] = {w_66294}; construct(G.Guests_1461, t141989, uint32_t(1)); }); set(t141991, NM(1442), t141990, SITE(96706)); t141990; }); });
(void)({ Value t141993 = get(l_66295->v, NM(1442), SITE(96708)); ({ const Value t141992 = get(l_66295->v, NM(751), SITE(96707)); set(t141993, NM(444), t141992, SITE(96709)); t141992; }); });
(void)({ Value t141995 = get(l_66295->v, NM(1442), SITE(96710)); ({ const Value t141994 = Value(function(w10536, "", 2, {Value(reinterpret_cast<uint64_t>(l_66295), 0)}, 2)); set(t141995, NM(942), t141994, SITE(96711)); t141994; }); });
(void)({ Value t141998 = l_66295->v; ({ const Value t141997 = ({ const Value t141996[] = {w_66294, get(l_66295->v, NM(1442), SITE(96712))}; construct(G.Life_1568, t141996, uint32_t(2)); }); set(t141998, NM(1018), t141997, SITE(96713)); t141997; }); });
(void)({ Value t142001 = l_66295->v; ({ const Value t142000 = ({ const Value t141999[] = {w_66294}; construct(G.Air_1578, t141999, uint32_t(1)); }); set(t142001, NM(527), t142000, SITE(96714)); t142000; }); });
(void)({ const Value t142003 = ({ const Value t142002[] = {w_66294}; construct(G.Herds_1607, t142002, uint32_t(1)); }); set(w_66294, NM(1433), t142003, SITE(96715)); t142003; });
(void)({ Value t142005 = get(w_66294, NM(1433), SITE(96716)); ({ const Value t142004 = Value(function(w10537, "", 2, {Value(reinterpret_cast<uint64_t>(l_66295), 0)}, 2)); set(t142005, NM(372), t142004, SITE(96717)); t142004; }); });
(void)({ const Value t142006 = Value(function(w10538, "", 2, {w_66294}, 2)); set(w_66294, NM(2805), t142006, SITE(96718)); t142006; });
(void)({ Value t142008 = l_66295->v; ({ const Value t142007 = Value(array()); set(t142008, NM(1376), t142007, SITE(96719)); t142007; }); });
(void)({ Value t142010 = l_66295->v; ({ const Value t142009 = construct(global(NM(428), SITE(96720)), nullptr, uint32_t(0)); set(t142010, NM(1398), t142009, SITE(96721)); t142009; }); });
(void)({ Value t142012 = l_66295->v; ({ const Value t142011 = construct(G.Lamp_1964, nullptr, uint32_t(0)); set(t142012, NM(292), t142011, SITE(96722)); t142011; }); });
(void)({ Value t142014 = l_66295->v; ({ const Value t142013 = construct(G.Eye_1959, nullptr, uint32_t(0)); set(t142014, NM(957), t142013, SITE(96723)); t142013; }); });
Value a2_66296 = get(w_66294, NM(79), SITE(96724));
(void)({ Value t142017 = l_66295->v; ({ const Value t142016 = ({ Obj* t142015 = object(2); copyInto(t142015, G.LEAF_1998); copyInto(t142015, get(a2_66296, NM(1002), SITE(96725))); Value{t142015}; }); set(t142017, NM(1002), t142016, SITE(96726)); t142016; }); });
if (!truthy(get(a2_66296, NM(999), SITE(96727)))) {
(void)({ const Value t142019 = ({ Obj* t142018 = object(2); copyInto(t142018, G.STEM_2009); copyInto(t142018, get(a2_66296, NM(1046), SITE(96728))); Value{t142018}; }); set(a2_66296, NM(1046), t142019, SITE(96729)); t142019; });
}
(void)({ Value t142022 = l_66295->v; ({ const Value t142021 = ({ Obj* t142020 = object(2); copyInto(t142020, G.GOLD3_1999); copyInto(t142020, get(a2_66296, NM(1045), SITE(96730))); Value{t142020}; }); set(t142022, NM(1045), t142021, SITE(96731)); t142021; }); });
(void)({ Value t142025 = l_66295->v; ({ const Value t142024 = ({ Obj* t142023 = object(2); copyInto(t142023, G.MAT_1996); copyInto(t142023, get(a2_66296, NM(275), SITE(96732))); Value{t142023}; }); set(t142025, NM(275), t142024, SITE(96733)); t142024; }); });
if (truthy(get(a2_66296, NM(3057), SITE(96734)))) {
for (Keys t142026(get(a2_66296, NM(3057), SITE(96735))); t142026.next();) { Value k_66303 = t142026.now();
(void)({ const Value t142028 = G.SHAPES2_2021; const Value t142029 = k_66303; Value t142027 = element(t142028, t142029); if (!truthy(t142027)) { t142027 = ({ const Value t142030[] = {({ const Value t142031 = get(a2_66296, NM(3057), SITE(96736)); const Value t142032 = element(t142031, k_66303); ({ const Value t142033[] = {G.set3_2020, G.hash_260, G.SHAPES2_2021}; call(t142032, t142031, t142033, uint32_t(3)); }); })}; call(G.alike_2017, undefined, t142030, uint32_t(1)); }); put(t142028, t142029, t142027); } t142027; });
}
}
if (truthy(({ Value t142035; t142035 = ({ const Value t142036 = get(a2_66296, NM(1475), SITE(96737)); if (t142036.none()) goto L142034; get(t142036, NM(3057), SITE(96738)); }); L142034: t142035; }))) {
(void)({ const Value t142037[] = {get(get(a2_66296, NM(1475), SITE(96739)), NM(3057), SITE(96740))}; call(G.things3_1200, undefined, t142037, uint32_t(1)); });
}
}
}
return l_66295->v;
}
// function 63241
Value w10572(const Call& c) { (void)c;     Value e_66555 = c[0]; 
return listed({listed({Value((64.0 + (num(e_66555) * 5.0))), Value(1.8)}), listed({Value((64.0 + (num(e_66555) * 5.0))), Value((-1.0))})});
}
// function 63296
Value w10577(const Call& c) { (void)c;   const Value x_66593 = c.fn->held_()[0];  Value q2_66595 = c[0]; 
return Value(equal(element(q2_66595, 0.0), x_66593));
}
// oldfort 63388
Value w10583(const Call& c) { Globals& G = *now_; (void)c;     Value K_66646 = c[0]; Value i_66647 = c[1]; Value T5_66648 = c[2]; 
Value P16_66649 = f140(K_66646, T5_66648, made(SHAPE(1333), {({ const Value t142918 = K_66646; ({ const Value t142919[] = {Value(0.7), get(T5_66648, NM(270), SITE(97244))}; invoke(t142918, NM(34), SITE(97245), t142919, uint32_t(2)); }); }), Value((less(({ const Value t142920 = T5_66648; ({ const Value t142921[] = {Value(1.0)}; invoke(t142920, NM(165), SITE(97246), t142921, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value s2_66650 = listed({Value(150.0), Value(146.0), Value(136.0)});
(void)({ const Value t142922 = P16_66649; ({ const Value t142923[] = {listed({listed({Value((-46.0)), Value((-6.0))}), listed({Value((-44.0)), Value(9.0)}), listed({Value((-30.0)), Value(12.0)}), listed({Value((-22.0)), Value(9.0)}), listed({Value((-14.0)), Value(13.0)}), listed({Value(2.0), Value(12.0)}), listed({Value(8.0), Value(8.0)}), listed({Value(20.0), Value(11.0)}), listed({Value(38.0), Value(9.0)}), listed({Value(44.0), Value(3.0)}), listed({Value(50.0), Value((-6.0))})}), s2_66650}; invoke(t142922, NM(280), SITE(97247), t142923, uint32_t(2)); }); });
if (less(get(K_66646, NM(363), SITE(97248)), Value(0.3), 1)) {
(void)({ const Value t142924[] = {K_66646, P16_66649, listed({listed({Value((-46.0)), Value(4.0)}), listed({Value((-44.0)), Value(9.0)}), listed({Value((-30.0)), Value(12.0)}), listed({Value((-22.0)), Value(9.0)}), listed({Value((-14.0)), Value(13.0)}), listed({Value(2.0), Value(12.0)}), listed({Value(8.0), Value(8.0)}), listed({Value(20.0), Value(11.0)}), listed({Value(38.0), Value(9.0)}), listed({Value(44.0), Value(3.0)})}), Value(function(w10584, "", 1, {T5_66648}, 2))}; call(G.cap_710, undefined, t142924, uint32_t(4)); });
}
(void)({ const Value t142925 = P16_66649; ({ const Value t142926[] = {Value((-38.0)), Value(3.0), Value(9.0), Value(1.0), Value(8.0), Value(0.0), Value(3.0), Value(2.0), get(i_66647, NM(144), SITE(97249)), made(SHAPE(1338), {Value(1.0), Value(0.0), listed({Value(46.0), Value(44.0), Value(42.0)})})}; invoke(t142925, NM(289), SITE(97250), t142926, uint32_t(10)); }); });
for (Walk t142927(listed({Value((-34.0)), Value((-8.0)), Value(26.0)})); t142927.next();) { Value a2_66652 = t142927.now();
(void)({ const Value t142928 = P16_66649; ({ const Value t142929[] = {listed({listed({Value((num(a2_66652) - 4.0)), Value(11.0)}), listed({Value((num(a2_66652) - 3.0)), Value(14.0)}), listed({a2_66652, Value(15.0)}), listed({add(a2_66652, Value(3.0)), Value(14.0)}), listed({add(a2_66652, Value(4.0)), Value(11.0)})}), listed({Value(120.0), Value(88.0), Value(72.0)})}; invoke(t142928, NM(280), SITE(97251), t142929, uint32_t(2)); }); });
}
(void)({ const Value t142930 = P16_66649; ({ const Value t142931[] = {listed({listed({listed({Value((-44.0)), Value(5.0)}), listed({Value((-20.0)), Value(6.0)})}), listed({listed({Value((-10.0)), Value(5.0)}), listed({Value(30.0), Value(6.0)})}), listed({listed({Value(6.0), Value(8.0)}), listed({Value(10.0), Value((-2.0))})})}), get(P16_66649, NM(274), SITE(97252)), Value(0.8)}; invoke(t142930, NM(281), SITE(97253), t142931, uint32_t(3)); }); });
(void)({ const Value t142932 = P16_66649; ({ const Value t142933[] = {listed({listed({listed({Value(12.0), Value(9.0)}), listed({Value(12.0), Value(17.0)})}), listed({listed({Value(10.2), Value(14.8)}), listed({Value(13.8), Value(14.8)})})}), listed({Value(110.0), Value(90.0), Value(72.0)}), Value(1.4)}; invoke(t142932, NM(281), SITE(97254), t142933, uint32_t(3)); }); });
return undefined;
}
// has4 64252
Value w10680(const Call& c) { (void)c;     Value K_67206 = c[0]; Value k_67207 = c[1]; 
return ({ const Value t144403 = element(({ Value t144401 = get(K_67206, NM(405), SITE(98145)); element(t144401, get(K_67206, NM(406), SITE(98146))); }), k_67207); truthy(t144403) ? t144403 : element(({ Value t144402 = get(K_67206, NM(405), SITE(98147)); element(t144402, get(K_67206, NM(408), SITE(98148))); }), k_67207); });
}
// function 64264
Value w10686(const Call& c) { Globals& G = *now_; (void)c;     Value P16_67224 = c[0]; Value p_67225 = c[1]; Value T5_67226 = c[2]; 
if (less(({ const Value t144423 = T5_67226; ({ const Value t144424[] = {Value(1.0)}; invoke(t144423, NM(165), SITE(98169), t144424, uint32_t(1)); }); }), Value(0.55), 0)) {
(void)({ const Value t144425[] = {P16_67224, Value(0.0), Value((-0.2)), Value((7.4 + (3.0 * num(get(p_67225, NM(209), SITE(98170)))))), Value(double(i32(num(({ Value t144426 = get(p_67225, NM(148), SITE(98171)); add(t144426, get(T5_67226, NM(271), SITE(98172))); }))) & i32(15.0)))}; call(G.palm2_2062, undefined, t144425, uint32_t(5)); });
} else {
if (truthy(double(i32(num(get(p_67225, NM(148), SITE(98173)))) & i32(1.0)))) {
(void)({ const Value t144427[] = {P16_67224, Value(0.0), Value((-0.2)), Value((11.0 + (6.0 * num(get(p_67225, NM(209), SITE(98174)))))), get(p_67225, NM(148), SITE(98175))}; call(G.cypress_2061, undefined, t144427, uint32_t(5)); });
} else {
{
double h4_67227 = (2.2 + (0.8 * num(get(p_67225, NM(209), SITE(98176))))); double w_67228 = (1.5 + (0.5 * num(get(p_67225, NM(209), SITE(98177)))));
(void)({ const Value t144428 = P16_67224; ({ const Value t144429[] = {Value(0.0), Value((-0.1)), Value(h4_67227), TX(115), get(p_67225, NM(148), SITE(98178))}; invoke(t144428, NM(296), SITE(98179), t144429, uint32_t(5)); }); });
bool day17_67229 = (less(get(get(P16_67224, NM(1133), SITE(98180)), NM(314), SITE(98181)), Value(0.6), 0) && less(get(get(P16_67224, NM(1133), SITE(98182)), NM(363), SITE(98183)), Value(0.3), 0));
if (day17_67229) {
{ double e_67230 = 0.0;
for (; (e_67230 < 11.0); (e_67230 = (e_67230 + 1.0))) {
{
Value u_67231 = ({ const Value t144431[] = {Value(e_67230), get(p_67225, NM(148), SITE(98184)), get(T5_67226, NM(271), SITE(98185))}; call(G.hash_260, undefined, t144431, uint32_t(3)); }); Value v_67232 = ({ const Value t144432[] = {Value(e_67230), get(p_67225, NM(148), SITE(98186)), add(get(T5_67226, NM(271), SITE(98187)), Value(1.0))}; call(G.hash_260, undefined, t144432, uint32_t(3)); }); double t_67233 = (num(u_67231) * G.TAU7_477);
(void)({ const Value t144433 = P16_67224; ({ const Value t144434[] = {Value((((std::cos(t_67233) * w_67228) * 0.55) * std::sqrt(num(v_67232)))), Value(((h4_67227 * 0.56) + (((std::sin(t_67233) * h4_67227) * 0.3) * std::sqrt(num(v_67232))))), Value((0.17 + (0.07 * num(u_67231)))), ({ Value t144435 = listed({listed({Value(222.0), Value(116.0), Value(142.0)}), listed({Value(238.0), Value(234.0), Value(226.0)})}); element(t144435, double(i32(num(get(T5_67226, NM(271), SITE(98188)))) & i32(1.0))); }), Value(false)}; invoke(t144433, NM(267), SITE(98189), t144434, uint32_t(5)); }); });
}
} }
}
}
}
}
return undefined;
}
// function 64329
Value w10697(const Call& c) { (void)c;     Value R5_67293 = c[0]; 
return Value((truthy(get(R5_67293, NM(1903), SITE(98289))) ? 1.0 : 0.0));
}
// species 65549
Value w10818(const Call& c) { (void)c;     Value r_67767 = c[0]; Value d_67768 = c[1]; Value H6_67769 = c[2]; 
return (less(r_67767, Value(0.55), 0) ? listed({TX(1875), Value(9.0), Value(18.0)}) : (less(r_67767, Value(0.74), 0) ? listed({TX(137), Value(7.0), Value(15.0)}) : (less(r_67767, Value(0.88), 0) ? listed({TX(7535), Value(0.9), Value(2.0)}) : listed({TX(142), Value(0.8), Value(2.6)}))));
}
// add 66005
Value w10881(const Call& c) { Globals& G = *now_; (void)c;     Value name_68029 = c[0]; Value q2_68030 = c[1]; 
for (Walk t145993(listed({TX(264), TX(6896), TX(308), TX(2467), TX(2301), TX(6897), TX(6898)})); t145993.next();) { Value k_68031 = t145993.now();
if (equal(Value(kindOf(element(q2_68030, k_68031))), TX(130))) {
(void)({ const Value t145995 = ({ const Value t145994[] = {element(q2_68030, k_68031)}; call(G.P24_2180, undefined, t145994, uint32_t(1)); }); put(q2_68030, k_68031, t145995); t145995; });
}
}
(void)({ const Value t145997 = G.CARS_1054; const Value t145998 = name_68029; Value t145996 = element(t145997, t145998); if (!truthy(t145996)) { t145996 = q2_68030; put(t145997, t145998, t145996); } t145996; });
return undefined;
}
// day6 69431
Value w11127(const Call& c) { (void)c;     Value K_69192 = c[0]; 
return Value((less(get(get(K_69192, NM(198), SITE(100967)), NM(383), SITE(100968)), Value((-3.0)), 1) && less(get(get(K_69192, NM(158), SITE(100969)), NM(141), SITE(100970)), Value(0.3), 0)));
}
// natbridge 69736
Value w11163(const Call& c) { Globals& G = *now_; (void)c;     Value K_69429 = c[0]; Value i_69430 = c[1]; Value T5_69431 = c[2]; 
Value m3_69432 = get(T5_69431, NM(270), SITE(101276)); Value P16_69433 = ({ const Value t149513[] = {K_69429, T5_69431, made(SHAPE(1333), {({ const Value t149514 = K_69429; ({ const Value t149515[] = {Value(0.8), m3_69432}; invoke(t149514, NM(34), SITE(101277), t149515, uint32_t(2)); }); }), Value((less(({ const Value t149516 = T5_69431; ({ const Value t149517[] = {Value(1.0)}; invoke(t149516, NM(165), SITE(101278), t149517, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2336, undefined, t149513, uint32_t(3)); }); Value c2_69434 = get(K_69429, NM(167), SITE(101279)); Value out10_69435 = listed({listed({Value((-104.0)), Value((-40.0))}), listed({Value((-88.0)), Value(8.0)}), listed({Value((-74.0)), Value(30.0)}), listed({Value((-52.0)), Value(40.0)}), listed({Value((-20.0)), Value(45.0)}), listed({Value(16.0), Value(44.0)}), listed({Value(48.0), Value(47.0)}), listed({Value(72.0), Value(38.0)}), listed({Value(90.0), Value(16.0)}), listed({Value(106.0), Value((-40.0))})}); Value hole5_69436 = listed({listed({Value(34.0), Value((-40.0))}), listed({Value(40.0), Value(6.0)}), listed({Value(33.0), Value(20.0)}), listed({Value(14.0), Value(31.0)}), listed({Value((-8.0)), Value(33.0)}), listed({Value((-26.0)), Value(26.0)}), listed({Value((-36.0)), Value(10.0)}), listed({Value((-38.0)), Value((-40.0))})}); Value g_69437 = ({ const Value t149518[] = {K_69429}; call(G.dusk2_2211, undefined, t149518, uint32_t(1)); });
(void)({ const Value t149519 = c2_69434; invoke(t149519, NM(186), SITE(101280), nullptr, uint32_t(0)); });
(void)({ const Value t149520 = out10_69435; ({ const Value t149521[] = {Value(function(w11164, "", 2, {c2_69434, P16_69433}, 2))}; invoke(t149520, NM(21), SITE(101281), t149521, uint32_t(1)); }); });
(void)({ const Value t149522 = hole5_69436; ({ const Value t149523[] = {Value(function(w11165, "", 1, {c2_69434, P16_69433}, 2))}; invoke(t149522, NM(21), SITE(101282), t149523, uint32_t(1)); }); });
(void)({ const Value t149524 = c2_69434; invoke(t149524, NM(191), SITE(101283), nullptr, uint32_t(0)); });
(void)({ const Value t149529 = ({ const Value t149525 = P16_69433; ({ const Value t149526[] = {({ const Value t149527 = K_69429; ({ const Value t149528[] = {G.RED10_2338, listed({Value(255.0), Value(128.0), Value(72.0)}), Value((0.3 * num(g_69437)))}; invoke(t149527, NM(269), SITE(101284), t149528, uint32_t(3)); }); })}; invoke(t149525, NM(200), SITE(101285), t149526, uint32_t(1)); }); }); set(c2_69434, NM(27), t149529, SITE(101286)); t149529; });
(void)({ const Value t149530 = c2_69434; invoke(t149530, NM(188), SITE(101287), nullptr, uint32_t(0)); });
(void)({ const double t149531 = 0.9; set(c2_69434, NM(189), Value(t149531), SITE(101288)); t149531; });
(void)({ const Value t149532 = c2_69434; invoke(t149532, NM(190), SITE(101289), nullptr, uint32_t(0)); });
(void)({ const Value t149533 = c2_69434; invoke(t149533, NM(35), SITE(101290), nullptr, uint32_t(0)); });
(void)({ const Value t149534 = c2_69434; invoke(t149534, NM(322), SITE(101291), nullptr, uint32_t(0)); });
{ double e_69441 = 0.0;
for (; (e_69441 < 7.0); (e_69441 = (e_69441 + 1.0))) {
{
double b_69442 = ((-4.0) + (e_69441 * 7.4));
(void)({ const Value t149536 = P16_69433; ({ const Value t149537[] = {listed({listed({Value((-106.0)), Value(b_69442)}), listed({Value((-40.0)), Value((b_69442 + 1.5))}), listed({Value(30.0), Value((b_69442 + 0.6))}), listed({Value(108.0), Value((b_69442 + 2.0))}), listed({Value(108.0), Value((b_69442 + 4.2))}), listed({Value(20.0), Value((b_69442 + 3.0))}), listed({Value((-50.0)), Value((b_69442 + 3.6))}), listed({Value((-106.0)), Value((b_69442 + 2.0))})}), ({ const Value t149538 = K_69429; ({ const Value t149539[] = {({ const Value t149540 = get(K_69429, NM(198), SITE(101292)); ({ const Value t149541[] = {(truthy(double(i32(e_69441) & i32(1.0))) ? listed({Value(226.0), Value(170.0), Value(132.0)}) : listed({Value(140.0), Value(70.0), Value(54.0)}))}; invoke(t149540, NM(302), SITE(101293), t149541, uint32_t(1)); }); }), Value((0.34 * (0.3 + (0.7 * num(get(get(K_69429, NM(198), SITE(101294)), NM(298), SITE(101295)))))))}; invoke(t149538, NM(268), SITE(101296), t149539, uint32_t(2)); }); }), Value(false)}; invoke(t149536, NM(280), SITE(101297), t149537, uint32_t(3)); }); });
}
} }
(void)({ const Value t149542 = P16_69433; ({ const Value t149543[] = {listed({listed({Value(34.0), Value((-40.0))}), listed({Value(40.0), Value(6.0)}), listed({Value(33.0), Value(20.0)}), listed({Value(14.0), Value(31.0)}), listed({Value((-8.0)), Value(33.0)}), listed({Value((-26.0)), Value(26.0)}), listed({Value((-20.0)), Value(40.0)}), listed({Value(20.0), Value(38.0)}), listed({Value(56.0), Value(30.0)}), listed({Value(62.0), Value((-40.0))})}), Value(0.26)}; invoke(t149542, NM(285), SITE(101298), t149543, uint32_t(2)); }); });
(void)({ const Value t149544 = c2_69434; invoke(t149544, NM(40), SITE(101299), nullptr, uint32_t(0)); });
(void)({ const Value t149545 = P16_69433; ({ const Value t149546[] = {listed({listed({Value((-150.0)), Value((-46.0))}), listed({Value((-112.0)), Value((-34.0))}), listed({Value((-88.0)), Value((-20.0))}), listed({Value((-66.0)), Value((-17.0))}), listed({Value((-48.0)), Value((-24.0))}), listed({Value((-34.0)), Value((-40.0))}), listed({Value((-30.0)), Value((-46.0))})}), ({ const Value t149547 = K_69429; ({ const Value t149548[] = {listed({Value(182.0), Value(102.0), Value(74.0)}), Value(0.5)}; invoke(t149547, NM(315), SITE(101300), t149548, uint32_t(2)); }); }), Value(false)}; invoke(t149545, NM(280), SITE(101301), t149546, uint32_t(3)); }); });
(void)({ const Value t149549 = P16_69433; ({ const Value t149550[] = {listed({listed({Value(26.0), Value((-46.0))}), listed({Value(38.0), Value((-30.0))}), listed({Value(60.0), Value((-16.0))}), listed({Value(86.0), Value((-18.0))}), listed({Value(112.0), Value((-32.0))}), listed({Value(150.0), Value((-46.0))})}), ({ const Value t149551 = K_69429; ({ const Value t149552[] = {listed({Value(182.0), Value(102.0), Value(74.0)}), Value(0.5)}; invoke(t149551, NM(315), SITE(101302), t149552, uint32_t(2)); }); }), Value(false)}; invoke(t149549, NM(280), SITE(101303), t149550, uint32_t(3)); }); });
{ double e_69443 = 0.0;
for (; (e_69443 < 5.0); (e_69443 = (e_69443 + 1.0))) {
(void)({ const Value t149554 = P16_69433; ({ const Value t149555[] = {Value(({ double t149557 = ((-34.0) + (e_69443 * 17.0)); (t149557 + (5.0 * num(({ const Value t149556[] = {get(i_69430, NM(144), SITE(101304)), Value(e_69443)}; call(G.hash_260, undefined, t149556, uint32_t(2)); })))); })), Value((-7.0)), Value((6.0 + (3.0 * num(({ const Value t149558[] = {get(i_69430, NM(144), SITE(101305)), Value(e_69443), Value(1.0)}; call(G.hash_260, undefined, t149558, uint32_t(3)); }))))), TX(109), Value(e_69443)}; invoke(t149554, NM(296), SITE(101306), t149555, uint32_t(5)); }); });
} }
return undefined;
}
// showgirls 71318
Value w11330(const Call& c) { Globals& G = *now_; (void)c;     Value K_70434 = c[0]; Value q2_70435 = c[1]; Value T5_70436 = c[2]; 
if (less(get(get(K_70434, NM(158), SITE(102984)), NM(141), SITE(102985)), Value(0.3), 1)) {
return undefined;
}
Value P16_70437 = f140(K_70434, T5_70436, undefined); Value c2_70438 = ({ Value t152237 = listed({listed({Value(214.0), Value(60.0), Value(110.0)}), listed({Value(80.0), Value(150.0), Value(190.0)}), listed({Value(236.0), Value(190.0), Value(70.0)})}); element(t152237, Jmod(std::fabs(num(get(q2_70435, NM(148), SITE(102986)))), 3.0)); }); double sw_70439 = (0.1 * std::sin((num(get(K_70434, NM(161), SITE(102987))) * 2.0)));
for (Walk t152238(listed({Value((-1.0)), Value(1.0)})); t152238.next();) { Value a2_70440 = t152238.now();
{
{ double e_70441 = 0.0;
for (; (e_70441 < 7.0); (e_70441 = (e_70441 + 1.0))) {
{
double u_70442 = ((-1.3) + ((e_70441 * 2.6) / 6.0));
(void)({ const Value t152240 = P16_70437; ({ const Value t152241[] = {listed({listed({listed({a2_70440, Value(1.4)}), listed({add(a2_70440, Value((std::sin(u_70442) * 0.62))), Value((1.45 + (std::cos(u_70442) * 0.72)))}), listed({add(a2_70440, Value((std::sin(u_70442) * (0.95 + (sw_70439 * 0.3))))), Value((1.35 + (std::cos(u_70442) * 1.1)))})})}), c2_70438, Value(Jmax(2.0, (0.22 * num(get(T5_70436, NM(270), SITE(102988))))))}; invoke(t152240, NM(281), SITE(102989), t152241, uint32_t(3)); }); });
}
} }
(void)({ const Value t152242 = K_70434; ({ const Value t152243[] = {add(get(q2_70435, NM(78), SITE(102990)), a2_70440), get(q2_70435, NM(146), SITE(102991)), ({ Obj* t152244 = object(5); copyInto(t152244, ({ const Value t152245 = K_70434; ({ const Value t152246[] = {add(get(q2_70435, NM(148), SITE(102992)), a2_70440)}; invoke(t152245, NM(384), SITE(102993), t152246, uint32_t(1)); }); })); t152244->put(NM(101), ({ const Value t152247 = K_70434; ({ const Value t152248[] = {c2_70438}; invoke(t152247, NM(268), SITE(102994), t152248, uint32_t(1)); }); })); t152244->put(NM(107), TX(7979)); t152244->put(NM(151), ((std::sin(num(add(Value((num(get(K_70434, NM(161), SITE(102995))) * 0.6)), a2_70440))) > 0.3) ? TX(1308) : TX(88))); t152244->put(NM(152), Value((-num(a2_70440)))); Value{t152244}; })}; invoke(t152242, NM(164), SITE(102996), t152243, uint32_t(3)); }); });
(void)({ const Value t152249 = P16_70437; ({ const Value t152250[] = {listed({listed({listed({a2_70440, Value(1.86)}), listed({Value((num(a2_70440) - 0.1)), Value(2.4)})}), listed({listed({a2_70440, Value(1.86)}), listed({add(a2_70440, Value(0.12)), Value(2.42)})}), listed({listed({a2_70440, Value(1.86)}), listed({add(a2_70440, Value(0.02)), Value(2.5)})})}), c2_70438, Value(Jmax(1.6, (0.1 * num(get(T5_70436, NM(270), SITE(102997))))))}; invoke(t152249, NM(281), SITE(102998), t152250, uint32_t(3)); }); });
}
}
(void)({ const Value t152251[] = {K_70434, q2_70435, Value(4.0), made(SHAPE(257), {TX(967), Value((-1.0))}), Value(3.0)}; call(G.one4_2362, undefined, t152251, uint32_t(5)); });
(void)({ const Value t152252[] = {K_70434, q2_70435, Value(0.0), made(SHAPE(1347), {Value(1.0), TX(1308)}), Value(4.0)}; call(G.one4_2362, undefined, t152252, uint32_t(5)); });
return undefined;
}
// parade 71406
Value w11338(const Call& c) { Globals& G = *now_; (void)c;     Value K_70477 = c[0]; Value q2_70478 = c[1]; Value T5_70479 = c[2]; 
if (less(get(get(K_70477, NM(158), SITE(103051)), NM(141), SITE(103052)), Value(0.3), 1)) {
return undefined;
}
Value g_70480 = ({ const Value t152340[] = {K_70477, Value(60.0), Value(0.9), Value((num(({ const Value t152341 = T5_70479; ({ const Value t152342[] = {Value(1.0)}; invoke(t152341, NM(165), SITE(103053), t152342, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_486, undefined, t152340, uint32_t(4)); }); Value P16_70481 = f140(K_70477, T5_70479, undefined);
{ double e_70483 = 0.0;
for (; (e_70483 < 8.0); (e_70483 = (e_70483 + 1.0))) {
{
double X2_70484 = ({ Value t152345 = get(g_70480, NM(7), SITE(103054)); (num(t152345) - (({ Value t152344 = get(g_70480, NM(152), SITE(103055)); (num(t152344) * e_70483); }) * 1.7)); });
(void)({ const Value t152346 = K_70477; ({ const Value t152347[] = {add(get(q2_70478, NM(78), SITE(103056)), Value(X2_70484)), get(q2_70478, NM(146), SITE(103057)), ({ Obj* t152348 = object(7); copyInto(t152348, ({ const Value t152349 = K_70477; ({ const Value t152350[] = {({ Value t152351 = get(q2_70478, NM(148), SITE(103058)); add(t152351, Value(e_70483)); })}; invoke(t152349, NM(384), SITE(103059), t152350, uint32_t(1)); }); })); t152348->put(NM(152), get(g_70480, NM(152), SITE(103060))); t152348->put(NM(149), Value(({ double t152352 = (num(get(K_70477, NM(161), SITE(103061))) * 5.0); (t152352 + (double(i32(e_70483) & i32(1.0)) * 0.2)); }))); t152348->put(NM(101), ({ Value t152353 = listed({TX(7985), TX(7986)}); element(t152353, double(i32(e_70483) & i32(1.0))); })); t152348->put(NM(107), TX(2189)); t152348->put(NM(113), Value(1.0)); t152348->put(NM(114), TX(7987)); Value{t152348}; })}; invoke(t152346, NM(164), SITE(103062), t152347, uint32_t(3)); }); });
if ((Jmod(e_70483, 3.0) == 0.0)) {
{
(void)({ const Value t152354 = P16_70481; ({ const Value t152355[] = {listed({listed({listed({Value((X2_70484 + 0.3)), Value(0.9)}), listed({Value((X2_70484 + 0.3)), Value(3.2)})})}), get(P16_70481, NM(274), SITE(103063)), Value(1.0)}; invoke(t152354, NM(281), SITE(103064), t152355, uint32_t(3)); }); });
(void)({ const Value t152356 = P16_70481; ({ const Value t152357[] = {listed({listed({Value((X2_70484 + 0.3)), Value(3.2)}), listed({Value((X2_70484 + 1.5)), Value((3.05 + (0.1 * std::sin(({ double t152358 = (num(get(K_70477, NM(161), SITE(103065))) * 4.0); (t152358 + e_70483); })))))}), listed({Value((X2_70484 + 1.5)), Value(2.3)}), listed({Value((X2_70484 + 0.3)), Value(2.4)})}), ({ Value t152359 = listed({listed({Value(214.0), Value(60.0), Value(50.0)}), listed({Value(236.0), Value(190.0), Value(70.0)}), listed({Value(70.0), Value(120.0), Value(180.0)})}); element(t152359, double(i32((e_70483 / 3.0)) | i32(0.0))); })}; invoke(t152356, NM(280), SITE(103066), t152357, uint32_t(2)); }); });
}
} else {
if ((Jmod(e_70483, 3.0) == 1.0)) {
(void)({ const Value t152360 = P16_70481; ({ const Value t152361[] = {Value(({ double t152362 = (X2_70484 + (0.1 * num(get(g_70480, NM(152), SITE(103067))))); (t152362 - (0.3 * double(less(get(g_70480, NM(152), SITE(103068)), Value(0.0), 0)))); })), Value(0.85), Value(0.6), Value(0.5), listed({Value(230.0), Value(226.0), Value(214.0)})}; invoke(t152360, NM(84), SITE(103069), t152361, uint32_t(5)); }); });
}
}
}
} }
Value X_70482 = ({ Value t152363 = get(g_70480, NM(7), SITE(103070)); add(t152363, Value((num(get(g_70480, NM(152), SITE(103071))) * 3.4))); });
{
double w_70485 = std::sin((num(get(K_70477, NM(161), SITE(103072))) * 3.0)); double a2_70486 = (0.3 * w_70485);
(void)({ const Value t152364 = P16_70481; ({ const Value t152365[] = {listed({listed({Value((num(X_70482) - 0.12)), Value(1.75)}), listed({Value(((num(X_70482) - 0.12) - a2_70486)), Value(0.0)}), listed({Value((num(add(X_70482, Value(0.02))) - a2_70486)), Value(0.0)}), listed({add(X_70482, Value(0.1)), Value(1.75)})}), listed({Value(176.0), Value(70.0), Value(66.0)})}; invoke(t152364, NM(280), SITE(103073), t152365, uint32_t(2)); }); });
(void)({ const Value t152366 = P16_70481; ({ const Value t152367[] = {listed({listed({Value((num(X_70482) - 0.1)), Value(1.75)}), listed({Value(((num(X_70482) - 0.02) + a2_70486)), Value(0.0)}), listed({add(add(X_70482, Value(0.12)), Value(a2_70486)), Value(0.0)}), listed({add(X_70482, Value(0.12)), Value(1.75)})}), listed({Value(196.0), Value(84.0), Value(76.0)})}; invoke(t152366, NM(280), SITE(103074), t152367, uint32_t(2)); }); });
(void)({ const Value t152368[] = {K_70477, get(q2_70478, NM(146), SITE(103075)), ({ const Value t152369 = P16_70481; ({ const Value t152370[] = {X_70482}; invoke(t152369, NM(122), SITE(103076), t152370, uint32_t(1)); }); }), ({ const Value t152371 = P16_70481; ({ const Value t152372[] = {Value(1.02)}; invoke(t152371, NM(276), SITE(103077), t152372, uint32_t(1)); }); }), add(get(q2_70478, NM(148), SITE(103078)), Value(21.0)), made(SHAPE(1738), {({ const Value t152373 = get(g_70480, NM(152), SITE(103079)); truthy(t152373) ? t152373 : Value(1.0); }), TX(1308), TX(7988), TX(7989), made(SHAPE(1739), {listed({listed({Value(0.02), Value(0.5)}), listed({Value((-0.02)), Value(0.5)})}), listed({Value((0.2 + (0.1 * std::sin((num(get(K_70477, NM(161), SITE(103080))) * 5.0))))), Value(0.46)}), listed({Value((-0.1)), Value((-0.4))})})})}; call(G.manAt_2363, undefined, t152368, uint32_t(6)); });
(void)({ const Value t152374 = P16_70481; ({ const Value t152375[] = {Value((num(X_70482) - 0.2)), Value(2.7), Value(0.4), Value(0.05), listed({Value(44.0), Value(44.0), Value(50.0)})}; invoke(t152374, NM(84), SITE(103081), t152375, uint32_t(5)); }); });
(void)({ const Value t152376 = P16_70481; ({ const Value t152377[] = {Value((num(X_70482) - 0.13)), Value(2.75), Value(0.26), Value(0.36), listed({Value(44.0), Value(44.0), Value(50.0)})}; invoke(t152376, NM(84), SITE(103082), t152377, uint32_t(5)); }); });
}
return undefined;
}
// function 72184
Value w11431(const Call& c) { (void)c;   const Value z_70967 = c.fn->held_()[0]; const Value K_70965 = c.fn->held_()[1];  Value X_70974 = c[0]; 
return (less(z_70967, Value(52.0), 0) ? ({ const Value t153607 = get(K_70965, NM(157), SITE(103844)); ({ const Value t153608[] = {X_70974}; invoke(t153607, NM(42), SITE(103845), t153608, uint32_t(1)); }); }) : ({ const Value t153609 = get(K_70965, NM(79), SITE(103846)); ({ const Value t153610[] = {X_70974, z_70967}; invoke(t153609, NM(54), SITE(103847), t153610, uint32_t(2)); }); }));
}
// function 72214
Value w11439(const Call& c) { (void)c;   const Value f3_71018 = c.fn->held_()[0]; const Value n3_71017 = c.fn->held_()[1];  Value __71019 = c[0]; Value e_71020 = c[1]; 
return ({ const Value t153653[] = {Value((num(e_71020) / num(n3_71017)))}; call(f3_71018, undefined, t153653, uint32_t(1)); });
}
// behind3 72956
Value w11487(const Call& c) { (void)c;     Value K_71394 = c[0]; 
(void)f2702(K_71394);
(void)f2722(K_71394);
return undefined;
}
// bend3 74501
Value f11683(Value l_72217) { 
Value o_72218 = listed({element(l_72217, 0.0)});
const Value t156431 = listOf(element(l_72217, 0.0)); Value x_72219 = element(t156431, 0.0); Value y_72220 = element(t156431, 1.0);
for (Walk t156432(({ const Value t156434 = l_72217; ({ const Value t156435[] = {Value(1.0)}; invoke(t156434, NM(237), SITE(105424), t156435, uint32_t(1)); }); })); t156432.next();) { const Value t156433 = listOf(t156432.now()); Value a2_72221 = element(t156433, 0.0); Value b_72222 = element(t156433, 1.0); Value e_72223 = element(t156433, 2.0); Value g_72224 = element(t156433, 3.0);
{
{ double i_72225 = 1.0;
for (; (i_72225 < 7.0); (i_72225 = (i_72225 + 1.0))) {
{
double u_72226 = (i_72225 / 6.0); double w_72227 = (1.0 - u_72226);
(void)({ const Value t156437 = o_72218; ({ const Value t156438[] = {listed({Value(({ double t156440 = ({ double t156439 = ((w_72227 * w_72227) * num(x_72219)); (t156439 + (((2.0 * w_72227) * u_72226) * num(a2_72221))); }); (t156440 + ((u_72226 * u_72226) * num(e_72223))); })), Value(({ double t156442 = ({ double t156441 = ((w_72227 * w_72227) * num(y_72220)); (t156441 + (((2.0 * w_72227) * u_72226) * num(b_72222))); }); (t156442 + ((u_72226 * u_72226) * num(g_72224))); }))})}; invoke(t156437, NM(2), SITE(105425), t156438, uint32_t(1)); }); });
}
} }
(void)({ const Value t156443 = listed({e_72223, g_72224}); const Value t156444 = listOf(t156443); x_72219 = element(t156444, 0.0); y_72220 = element(t156444, 1.0); t156443; });
}
}
return o_72218;
}
// q2 75258
Value f11763(double n3_72701, Value i_72690, Box* e_72693) { Globals& G = *now_; 
return ({ const Value t157924[] = {get(i_72690, NM(144), SITE(106477)), Value((870.0 + n3_72701)), e_72693->v}; call(G.hash_260, undefined, t157924, uint32_t(3)); });
}
// hens 76159
Value w11842(const Call& c) { Globals& G = *now_; (void)c;     Value S37_73014 = c[0]; 
const Value t158809 = S37_73014; needObject(t158809); Value P16_73015 = get(t158809, NM(797), SITE(107015)); Value mat5_73016 = get(t158809, NM(275), SITE(107016)); Value K_73017 = get(t158809, NM(1133), SITE(107017)); Value cane2_73018 = ({ const Value t158810[] = {listed({Value(196.0), Value(160.0), Value(104.0)})}; call(mat5_73016, undefined, t158810, uint32_t(1)); });
(void)({ const Value t158811[] = {S37_73014, Value(0.2), ({ const Value t158812 = S37_73014; ({ const Value t158813[] = {G.CLOTHS_2496, Value(2.0)}; invoke(t158812, NM(1066), SITE(107018), t158813, uint32_t(2)); }); })}; call(G.sunshade_6826, undefined, t158811, uint32_t(3)); });
(void)({ const Value t158814 = S37_73014; ({ const Value t158815[] = {Value(function(w11843, "", 0, {P16_73015, K_73017, S37_73014, cane2_73018, mat5_73016}, 2))}; invoke(t158814, NM(589), SITE(107019), t158815, uint32_t(1)); }); });
(void)({ const Value t158816[] = {S37_73014, Value(0.6)}; call(G.seller_2510, undefined, t158816, uint32_t(2)); });
(void)({ const Value t158817[] = {S37_73014, listed({Value((-2.4))})}; call(G.buyers_2511, undefined, t158817, uint32_t(2)); });
return undefined;
}
// palm 76904
Value w11938(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t159820[] = {Value(8.0), ({ const Value t159821[] = {G.palm4_2548}; call(G.mid3_2561, undefined, t159821, uint32_t(1)); })}; call(G.set7_2540, undefined, t159820, uint32_t(2)); });
}
// buddha 77765
Value w11986(const Call& c) { Globals& G = *now_; (void)c;     Value K_73698 = c[0]; Value i_73699 = c[1]; Value T5_73700 = c[2]; 
const Value t160450 = T5_73700; needObject(t160450); Value r_73701 = get(t160450, NM(165), SITE(107962)); double m3_73702 = (num(get(T5_73700, NM(270), SITE(107963))) * 1.5); Value P16_73703 = ({ const Value t160451[] = {K_73698, get(T5_73700, NM(122), SITE(107964)), add(get(T5_73700, NM(8), SITE(107965)), Value(2.0)), Value(m3_73702), get(T5_73700, NM(49), SITE(107966))}; call(G.pen5_2532, undefined, t160451, uint32_t(5)); }); Value q2_73704 = ({ const Value t160452 = T5_73700; ({ const Value t160453[] = {listed({Value(222.0), Value(220.0), Value(208.0)})}; invoke(t160452, NM(275), SITE(107967), t160453, uint32_t(1)); }); }); const Value t160454 = K_73698; needObject(t160454); Value c2_73705 = get(t160454, NM(167), SITE(107968));
(void)({ const double t160455 = 0.9; set(c2_73705, NM(189), Value(t160455), SITE(107969)); t160455; });
(void)({ const Value t160456 = P16_73703; ({ const Value t160457[] = {Value((-13.0)), Value((-4.0)), Value(26.0), Value(8.0), ({ const Value t160458 = T5_73700; ({ const Value t160459[] = {listed({Value(196.0), Value(190.0), Value(172.0)})}; invoke(t160458, NM(275), SITE(107970), t160459, uint32_t(1)); }); })}; invoke(t160456, NM(84), SITE(107971), t160457, uint32_t(5)); }); });
(void)({ const Value t160460 = P16_73703; ({ const Value t160461[] = {listed({listed({Value((-12.0)), Value(4.0)}), listed({Value((-13.0)), Value(6.4), Value((-9.0)), Value(7.6)}), listed({Value((-6.0)), Value(8.4), Value((-6.2)), Value(11.0)}), listed({Value((-7.4)), Value(16.0), Value((-5.0)), Value(18.4)}), listed({Value((-3.0)), Value(19.4), Value((-2.0)), Value(19.8)}), listed({Value((-3.2)), Value(22.0), Value((-2.4)), Value(24.4)}), listed({Value((-1.6)), Value(26.6), Value(0.0), Value(27.6)}), listed({Value(1.6), Value(26.6), Value(2.4), Value(24.4)}), listed({Value(3.2), Value(22.0), Value(2.0), Value(19.8)}), listed({Value(3.0), Value(19.4), Value(5.0), Value(18.4)}), listed({Value(7.4), Value(16.0), Value(6.2), Value(11.0)}), listed({Value(6.0), Value(8.4), Value(9.0), Value(7.6)}), listed({Value(13.0), Value(6.4), Value(12.0), Value(4.0)})}), q2_73704}; invoke(t160460, NM(518), SITE(107972), t160461, uint32_t(2)); }); });
{
Value curls_73706 = ({ const Value t160462 = T5_73700; ({ const Value t160463[] = {listed({Value(168.0), Value(164.0), Value(150.0)})}; invoke(t160462, NM(275), SITE(107973), t160463, uint32_t(1)); }); }); Value dk_73707 = ({ const Value t160464 = K_73698; ({ const Value t160465[] = {G.BLACK11_2524, Value(0.34)}; invoke(t160464, NM(268), SITE(107974), t160465, uint32_t(2)); }); });
(void)({ const Value t160466 = P16_73703; ({ const Value t160467[] = {listed({listed({Value((-2.75)), Value(23.6)}), listed({Value((-2.5)), Value(26.2), Value((-1.05)), Value(26.9)}), listed({Value((-1.0)), Value(28.4), Value(0.0), Value(28.5)}), listed({Value(1.0), Value(28.4), Value(1.05), Value(26.9)}), listed({Value(2.5), Value(26.2), Value(2.75), Value(23.6)}), listed({Value(1.7), Value(25.2), Value(0.0), Value(25.3)}), listed({Value((-1.7)), Value(25.2), Value((-2.75)), Value(23.6)})}), curls_73706}; invoke(t160466, NM(518), SITE(107975), t160467, uint32_t(2)); }); });
for (Walk t160468(listed({Value((-1.0)), Value(1.0)})); t160468.next();) { Value d_73708 = t160468.now();
{
(void)({ const Value t160469 = P16_73703; ({ const Value t160470[] = {listed({listed({Value((num(d_73708) * 2.6)), Value(23.9)}), listed({Value((num(d_73708) * 3.2)), Value(23.4), Value((num(d_73708) * 2.95)), Value(21.2)}), listed({Value((num(d_73708) * 2.6)), Value(20.6), Value((num(d_73708) * 2.45)), Value(21.6)})}), q2_73704}; invoke(t160469, NM(518), SITE(107976), t160470, uint32_t(2)); }); });
if ((m3_73702 > 1.2)) {
(void)({ const Value t160471 = P16_73703; ({ const Value t160472[] = {listed({listed({Value((num(d_73708) * 0.55)), Value(23.1)}), listed({Value((num(d_73708) * 1.15)), Value(22.7), Value((num(d_73708) * 1.8)), Value(23.2)})}), null, dk_73707}; invoke(t160471, NM(518), SITE(107977), t160472, uint32_t(3)); }); });
}
if ((m3_73702 > 1.2)) {
(void)({ const Value t160473 = P16_73703; ({ const Value t160474[] = {listed({listed({Value((num(d_73708) * 0.4)), Value(23.8)}), listed({Value((num(d_73708) * 1.1)), Value(24.4), Value((num(d_73708) * 1.95)), Value(23.8)})}), null, dk_73707}; invoke(t160473, NM(518), SITE(107978), t160474, uint32_t(3)); }); });
}
}
}
if ((m3_73702 > 1.2)) {
{
(void)({ const Value t160475 = P16_73703; ({ const Value t160476[] = {listed({listed({Value((-0.8)), Value(20.9)}), listed({Value(0.0), Value(20.5), Value(0.8), Value(20.9)})}), null, dk_73707}; invoke(t160475, NM(518), SITE(107979), t160476, uint32_t(3)); }); });
(void)({ const Value t160477 = P16_73703; ({ const Value t160478[] = {listed({listed({listed({Value(0.1), Value(23.4)}), listed({Value(0.3), Value(21.9)}), listed({Value((-0.3)), Value(21.8)})})}), dk_73707, Value(0.8)}; invoke(t160477, NM(281), SITE(107980), t160478, uint32_t(3)); }); });
}
}
}
if ((m3_73702 > 0.7)) {
(void)({ const Value t160479 = P16_73703; ({ const Value t160480[] = {listed({listed({listed({Value((-6.0)), Value(11.0)}), listed({Value((-3.0)), Value(9.0)}), listed({Value(3.0), Value(9.0)}), listed({Value(6.0), Value(11.0)})}), listed({listed({Value((-4.6)), Value(17.6)}), listed({Value(0.0), Value(11.4)}), listed({Value(3.4), Value(9.4)})}), listed({listed({Value((-9.0)), Value(7.4)}), listed({Value(0.0), Value(5.4)}), listed({Value(9.0), Value(7.4)})})}), ({ const Value t160481 = K_73698; ({ const Value t160482[] = {G.BLACK11_2524, Value(0.28)}; invoke(t160481, NM(268), SITE(107981), t160482, uint32_t(2)); }); }), Value(0.8)}; invoke(t160479, NM(281), SITE(107982), t160480, uint32_t(3)); }); });
}
if (less(get(get(K_73698, NM(198), SITE(107983)), NM(230), SITE(107984)), Value(0.01), 1)) {
{
(void)({ const Value t160483[] = {K_73698, ({ const Value t160484 = P16_73703; ({ const Value t160485[] = {Value(0.0)}; invoke(t160484, NM(122), SITE(107985), t160485, uint32_t(1)); }); }), ({ const Value t160486 = P16_73703; ({ const Value t160487[] = {Value(15.0)}; invoke(t160486, NM(276), SITE(107986), t160487, uint32_t(1)); }); }), Value((20.0 * m3_73702)), listed({Value(255.0), Value(236.0), Value(200.0)}), Value((0.3 * num(get(get(K_73698, NM(198), SITE(107987)), NM(230), SITE(107988)))))}; call(G.glow3_2533, undefined, t160483, uint32_t(6)); });
(void)({ const Value t160490 = ({ const Value t160488 = K_73698; ({ const Value t160489[] = {listed({Value(255.0), Value(236.0), Value(200.0)}), Value((0.24 * num(get(get(K_73698, NM(198), SITE(107989)), NM(230), SITE(107990)))))}; invoke(t160488, NM(268), SITE(107991), t160489, uint32_t(2)); }); }); set(c2_73705, NM(27), t160490, SITE(107992)); t160490; });
(void)({ const Value t160491 = c2_73705; ({ const Value t160492[] = {({ const Value t160493 = P16_73703; ({ const Value t160494[] = {Value((-6.0))}; invoke(t160493, NM(122), SITE(107993), t160494, uint32_t(1)); }); }), ({ const Value t160495 = P16_73703; ({ const Value t160496[] = {Value(26.0)}; invoke(t160495, NM(276), SITE(107994), t160496, uint32_t(1)); }); }), Value((12.0 * m3_73702)), Value((22.0 * m3_73702))}; invoke(t160491, NM(46), SITE(107995), t160492, uint32_t(4)); }); });
}
}
(void)({ r_73701; undefined; });
return undefined;
}
// lantern 78790
Value w12061(const Call& c) { Globals& G = *now_; (void)c;     Value K_74457 = c[0]; Value q2_74458 = c[1]; Value T5_74459 = c[2]; 
Value P16_74460 = ({ const Value t162758[] = {K_74457, get(T5_74459, NM(7), SITE(109544)), get(T5_74459, NM(8), SITE(109545)), get(T5_74459, NM(270), SITE(109546)), get(T5_74459, NM(274), SITE(109547))}; call(G.pen5_2532, undefined, t162758, uint32_t(5)); }); Value l_74461 = Value(array()); double k_74462 = double(i32((num(({ const Value t162759 = T5_74459; ({ const Value t162760[] = {Value(1.0)}; invoke(t162759, NM(165), SITE(109548), t162760, uint32_t(1)); }); })) * 7.0)) | i32(0.0));
{ double e_74463 = 0.0;
for (; (e_74463 <= 12.0); (e_74463 = (e_74463 + 1.0))) {
(void)({ const Value t162762 = l_74461; ({ const Value t162763[] = {listed({Value(((-5.0) + ((e_74463 * 10.0) / 12.0))), Value((4.0 - (0.7 * std::sin(((e_74463 / 12.0) * M_PI)))))})}; invoke(t162762, NM(2), SITE(109549), t162763, uint32_t(1)); }); });
} }
(void)({ const Value t162764 = P16_74460; ({ const Value t162765[] = {listed({listed({listed({Value((-5.0)), Value(0.0)}), listed({Value((-5.0)), Value(4.1)})}), listed({listed({Value(5.0), Value(0.0)}), listed({Value(5.0), Value(4.1)})}), l_74461}), get(T5_74459, NM(274), SITE(109550)), Value(0.9)}; invoke(t162764, NM(281), SITE(109551), t162765, uint32_t(3)); }); });
{ double e_74464 = 1.0;
for (; (e_74464 < 12.0); (e_74464 = (e_74464 + 1.0))) {
{
const Value t162767 = listOf(element(l_74461, e_74464)); Value a2_74465 = element(t162767, 0.0); Value b_74466 = element(t162767, 1.0); Value q22_74467 = ({ Value t162769 = G.NEON3_2527; element(t162769, ({ Value t162768 = G.COLS3_2528; element(t162768, Jmod((e_74464 + k_74462), 7.0)); })); }); double y_74468 = ({ double t162771 = (num(b_74466) - 0.38); (t162771 + (0.02 * std::sin(({ double t162770 = (num(get(K_74457, NM(161), SITE(109552))) * 2.0); (t162770 + e_74464); })))); });
(void)({ const Value t162772[] = {K_74457, ({ const Value t162773 = P16_74460; ({ const Value t162774[] = {a2_74465}; invoke(t162773, NM(122), SITE(109553), t162774, uint32_t(1)); }); }), ({ const Value t162775 = P16_74460; ({ const Value t162776[] = {Value(y_74468)}; invoke(t162775, NM(276), SITE(109554), t162776, uint32_t(1)); }); }), Value((1.1 * num(get(T5_74459, NM(270), SITE(109555))))), q22_74467, Value((0.4 * num(get(get(K_74457, NM(198), SITE(109556)), NM(230), SITE(109557)))))}; call(G.glow3_2533, undefined, t162772, uint32_t(6)); });
(void)({ const Value t162777 = get(K_74457, NM(167), SITE(109558)); invoke(t162777, NM(186), SITE(109559), nullptr, uint32_t(0)); });
(void)({ const Value t162778 = get(K_74457, NM(167), SITE(109560)); ({ const Value t162779[] = {({ const Value t162780 = P16_74460; ({ const Value t162781[] = {a2_74465}; invoke(t162780, NM(122), SITE(109561), t162781, uint32_t(1)); }); }), ({ const Value t162782 = P16_74460; ({ const Value t162783[] = {Value(y_74468)}; invoke(t162782, NM(276), SITE(109562), t162783, uint32_t(1)); }); }), Value((0.24 * num(get(T5_74459, NM(270), SITE(109563))))), Value((0.3 * num(get(T5_74459, NM(270), SITE(109564))))), Value(0.0), Value(0.0), Value(G.TAU40_2521)}; invoke(t162778, NM(187), SITE(109565), t162779, uint32_t(7)); }); });
(void)({ Value t162793 = get(K_74457, NM(167), SITE(109573)); ({ const Value t162792 = ({ const Value t162784 = K_74457; ({ const Value t162785[] = {({ const Value t162786 = K_74457; ({ const Value t162787[] = {({ const Value t162788 = get(K_74457, NM(198), SITE(109566)); ({ const Value t162789[] = {q22_74467}; invoke(t162788, NM(302), SITE(109567), t162789, uint32_t(1)); }); }), ({ const Value t162790 = K_74457; ({ const Value t162791[] = {q22_74467, G.WHITE13_2522, Value(0.2)}; invoke(t162790, NM(269), SITE(109568), t162791, uint32_t(3)); }); }), get(get(K_74457, NM(198), SITE(109569)), NM(230), SITE(109570))}; invoke(t162786, NM(269), SITE(109571), t162787, uint32_t(3)); }); }), Value(0.95)}; invoke(t162784, NM(268), SITE(109572), t162785, uint32_t(2)); }); }); set(t162793, NM(27), t162792, SITE(109574)); t162792; }); });
(void)({ const Value t162794 = get(K_74457, NM(167), SITE(109575)); invoke(t162794, NM(188), SITE(109576), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// ash 79255
Value w12093(const Call& c) { Globals& G = *now_; (void)c;     Value X_74588 = c[0]; Value z_74589 = c[1]; Value base10_74590 = c[2]; Value k_74591 = c[3]; Value sd_74592 = c[4]; 
double n3_74593 = ({ double t163119 = (num(({ const Value t163117[] = {sd_74592, k_74591, Value((num(X_74588) / ((num(z_74589) * 0.42) + 230.0)))}; call(G.noise_261, undefined, t163117, uint32_t(3)); })) * 0.6); (t163119 + (num(({ const Value t163118[] = {sd_74592, add(k_74591, Value(40.0)), Value((num(X_74588) / ((num(z_74589) * 0.15) + 70.0)))}; call(G.noise_261, undefined, t163118, uint32_t(3)); })) * 0.3)); }); double off3_74594 = Jmax(0.0, (num(z_74589) - 60.0)); Value farm2_74595 = ({ const Value t163120[] = {({ const Value t163121[] = {sd_74592, Value(611.0), Value((num(X_74588) / 4200.0))}; call(G.noise_261, undefined, t163121, uint32_t(3)); }), Value(0.02), Value(0.3)}; call(G.ease_259, undefined, t163120, uint32_t(3)); }); double r_74596 = (1.05 - Jhypot(num(({ const Value t163122[] = {sd_74592, add(k_74591, Value(100.0)), Value((num(X_74588) / ((num(z_74589) * 0.3) + 500.0)))}; call(G.noise_261, undefined, t163122, uint32_t(3)); })), 0.2));
double h4_74597 = ({ double t163124 = (num(base10_74590) - (less(z_74589, Value(60.0), 0) ? 0.5 : 1.0)); (t163124 + (less(z_74589, Value(60.0), 0) ? 0.0 : ({ double t163123 = (((num(farm2_74595) * Jmin(off3_74594, 1500.0)) * 0.15) * ((0.5 + (r_74596 * r_74596)) + (0.5 * n3_74593))); (t163123 + ((((1.0 - num(farm2_74595)) * Jmin(off3_74594, 600.0)) * 0.006) * (1.0 + (3.0 * n3_74593)))); }))); });
if (less(z_74589, Value(2500.0), 1)) {
{
(void)(h4_74597 = ({ double t163125 = h4_74597; (t163125 + ((((less(z_74589, Value(12000.0), 1) ? 420.0 : 120.0) * r_74596) * r_74596) * (0.5 + (0.5 * n3_74593)))); }));
for (Walk t163126(({ const Value t163128[] = {sd_74592, X_74588}; call(G.cones_2618, undefined, t163128, uint32_t(2)); })); t163126.next();) { const Value t163127 = listOf(t163126.now()); Value cx_74598 = element(t163127, 0.0); Value H6_74599 = element(t163127, 1.0);
(void)(h4_74597 = ({ double t163131 = h4_74597; Jmax(t163131, num(add(base10_74590, ({ const Value t163129[] = {Value(({ double t163130 = (num(X_74588) - num(cx_74598)); Jhypot(t163130, (num(z_74589) - G.PEAK2_2617)); })), H6_74599, Value(n3_74593)}; call(G.coneAt_2619, undefined, t163129, uint32_t(3)); })))); }));
}
}
}
return Value(h4_74597);
}
// longtails 79984
Value w12109(const Call& c) { Globals& G = *now_; (void)c;     Value K_74737 = c[0]; Value i_74738 = c[1]; Value T5_74739 = c[2]; 
const Value t163501 = T5_74739; needObject(t163501); Value r_74740 = get(t163501, NM(165), SITE(109988)); const Value t163502 = K_74737; needObject(t163502); Value c2_74741 = get(t163502, NM(167), SITE(109989)); double n3_74742 = (3.0 + double(i32((num(({ const Value t163503[] = {Value(1.0)}; call(r_74740, undefined, t163503, uint32_t(1)); })) * 3.0)) | i32(0.0)));
{ double j_74743 = 0.0;
for (; (j_74743 < n3_74742); (j_74743 = (j_74743 + 1.0))) {
{
Value z_74744 = ({ Value t163505 = get(i_74738, NM(146), SITE(109990)); add(t163505, Value((Jmod(j_74743, 2.0) * 9.0))); }); double m3_74745 = ({ Value t163506 = get(K_74737, NM(208), SITE(109991)); (num(t163506) / num(add(z_74744, get(K_74737, NM(319), SITE(109992))))); }); Value P16_74746 = ({ const Value t163507[] = {K_74737, ({ const Value t163508 = K_74737; ({ const Value t163509[] = {({ Value t163510 = get(i_74738, NM(78), SITE(109993)); add(t163510, Value(((j_74743 - (n3_74742 / 2.0)) * 12.5))); }), z_74744}; invoke(t163508, NM(328), SITE(109994), t163509, uint32_t(2)); }); }), ({ Value t163514 = ({ const Value t163511 = K_74737; ({ const Value t163512[] = {Value(0.0), z_74744}; invoke(t163511, NM(329), SITE(109995), t163512, uint32_t(2)); }); }); add(t163514, Value((0.5 * std::sin(({ double t163513 = (num(get(K_74737, NM(161), SITE(109996))) * 0.9); (t163513 + (j_74743 * 2.0)); }))))); }), Value(m3_74745), get(T5_74739, NM(49), SITE(109997)), Value((less(({ const Value t163515[] = {Value(9.0)}; call(r_74740, undefined, t163515, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.pen5_2532, undefined, t163507, uint32_t(6)); }); Value q2_74747 = ({ const Value t163516 = T5_74739; ({ const Value t163517[] = {({ Value t163519 = listed({listed({Value(134.0), Value(92.0), Value(62.0)}), listed({Value(116.0), Value(82.0), Value(60.0)}), listed({Value(92.0), Value(122.0), Value(118.0)}), listed({Value(150.0), Value(104.0), Value(70.0)})}); element(t163519, double(i32((num(({ const Value t163518[] = {Value((10.0 + j_74743))}; call(r_74740, undefined, t163518, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; invoke(t163516, NM(275), SITE(109998), t163517, uint32_t(1)); }); });
(void)({ const double t163520 = 0.9; set(c2_74741, NM(189), Value(t163520), SITE(109999)); t163520; });
(void)({ const Value t163521[] = {K_74737, ({ const Value t163522 = P16_74746; ({ const Value t163523[] = {Value(0.0)}; invoke(t163522, NM(122), SITE(110000), t163523, uint32_t(1)); }); }), ({ const Value t163524 = P16_74746; ({ const Value t163525[] = {Value(0.0)}; invoke(t163524, NM(276), SITE(110001), t163525, uint32_t(1)); }); }), Value((9.0 * m3_74745)), Value((0.7 * m3_74745))}; call(G.mirrorOf_2585, undefined, t163521, uint32_t(5)); });
(void)({ const Value t163526 = P16_74746; ({ const Value t163527[] = {listed({listed({Value((-5.4)), Value(1.0)}), listed({Value((-4.6)), Value((-0.05)), Value((-3.0)), Value((-0.1))}), listed({Value(2.6), Value((-0.1))}), listed({Value(5.2), Value(0.3), Value(6.3), Value(3.4)}), listed({Value(5.9), Value(3.4)}), listed({Value(4.8), Value(1.3), Value(2.6), Value(0.95)}), listed({Value((-5.4)), Value(1.0)})}), q2_74747}; invoke(t163526, NM(518), SITE(110002), t163527, uint32_t(2)); }); });
(void)({ const Value t163528 = P16_74746; ({ const Value t163529[] = {listed({listed({listed({Value((-5.2)), Value(0.8)}), listed({Value(2.8), Value(0.75)}), listed({Value(5.0), Value(1.6)})})}), ({ const Value t163530 = T5_74739; ({ const Value t163531[] = {({ Value t163532 = listed({listed({Value(206.0), Value(74.0), Value(60.0)}), listed({Value(70.0), Value(122.0), Value(160.0)}), listed({Value(214.0), Value(176.0), Value(84.0)})}); element(t163532, Jmod(j_74743, 3.0)); })}; invoke(t163530, NM(275), SITE(110003), t163531, uint32_t(1)); }); }), Value(Jmax(1.0, (0.1 * m3_74745)))}; invoke(t163528, NM(281), SITE(110004), t163529, uint32_t(3)); }); });
(void)({ const Value t163533 = P16_74746; ({ const Value t163534[] = {({ const Value t163535 = listed({listed({Value((-3.4)), Value(0.0)}), listed({Value((-1.4)), Value(0.0)}), listed({Value(0.8), Value(0.0)})}); ({ const Value t163536[] = {Value(function(w12110, "", 1, {}, 2))}; invoke(t163535, NM(16), SITE(110005), t163536, uint32_t(1)); }); }), ({ const Value t163537 = T5_74739; ({ const Value t163538[] = {listed({Value(150.0), Value(126.0), Value(94.0)})}; invoke(t163537, NM(275), SITE(110006), t163538, uint32_t(1)); }); }), Value(Jmax(1.0, (0.07 * m3_74745)))}; invoke(t163533, NM(281), SITE(110007), t163534, uint32_t(3)); }); });
(void)({ const Value t163539 = P16_74746; ({ const Value t163540[] = {listed({listed({Value((-3.9)), Value(2.25)}), listed({Value((-1.4)), Value(2.75), Value(1.4), Value(2.25)}), listed({Value(1.4), Value(2.4)}), listed({Value((-1.4)), Value(2.95), Value((-3.9)), Value(2.4)})}), ({ const Value t163541 = T5_74739; ({ const Value t163542[] = {({ Value t163544 = listed({listed({Value(206.0), Value(198.0), Value(176.0)}), listed({Value(84.0), Value(128.0), Value(152.0)}), listed({Value(190.0), Value(96.0), Value(72.0)})}); element(t163544, double(i32((num(({ const Value t163543[] = {Value((20.0 + j_74743))}; call(r_74740, undefined, t163543, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t163541, NM(275), SITE(110008), t163542, uint32_t(1)); }); })}; invoke(t163539, NM(518), SITE(110009), t163540, uint32_t(2)); }); });
(void)({ const Value t163545 = P16_74746; ({ const Value t163546[] = {listed({listed({listed({Value((-4.8)), Value(1.2)}), listed({Value((-9.2)), Value(0.1)})})}), get(T5_74739, NM(49), SITE(110010)), Value(1.1)}; invoke(t163545, NM(281), SITE(110011), t163546, uint32_t(3)); }); });
(void)({ const Value t163547 = P16_74746; ({ const Value t163548[] = {Value((-5.1)), Value(1.0), Value(0.8), Value(0.5), ({ const Value t163549 = T5_74739; ({ const Value t163550[] = {listed({Value(88.0), Value(92.0), Value(96.0)})}; invoke(t163549, NM(275), SITE(110012), t163550, uint32_t(1)); }); })}; invoke(t163547, NM(84), SITE(110013), t163548, uint32_t(5)); }); });
{ double e_74749 = 0.0;
for (; (e_74749 < 3.0); (e_74749 = (e_74749 + 1.0))) {
(void)({ const Value t163552 = P16_74746; ({ const Value t163553[] = {listed({listed({Value((5.8 - (e_74749 * 0.16))), Value((2.9 - (e_74749 * 0.34)))}), listed({Value(5.5), Value((2.3 - (e_74749 * 0.3))), Value((5.3 + (0.12 * std::sin(({ double t163555 = ({ double t163554 = (num(get(K_74737, NM(161), SITE(110014))) * 2.2); (t163554 + e_74749); }); (t163555 + j_74743); }))))), Value((1.7 - (e_74749 * 0.2)))}), listed({Value(5.6), Value((1.8 - (e_74749 * 0.2)))}), listed({Value((6.1 - (e_74749 * 0.16))), Value((2.9 - (e_74749 * 0.34)))})}), ({ const Value t163556 = T5_74739; ({ const Value t163557[] = {({ Value t163558 = listed({listed({Value(204.0), Value(58.0), Value(60.0)}), listed({Value(226.0), Value(186.0), Value(74.0)}), listed({Value(120.0), Value(152.0), Value(102.0)})}); element(t163558, e_74749); })}; invoke(t163556, NM(275), SITE(110015), t163557, uint32_t(1)); }); }), Value(false)}; invoke(t163552, NM(518), SITE(110016), t163553, uint32_t(3)); }); });
} }
if ((less(get(get(K_74737, NM(198), SITE(110017)), NM(230), SITE(110018)), Value(0.01), 1) && (Jmod(j_74743, 2.0) == 0.0))) {
(void)({ const Value t163559[] = {K_74737, P16_74746, listed({listed({Value((-1.2)), Value(2.1)})}), G.WARM15_2605, Value(0.8), Value(1.8)}; call(G.lampRow_2588, undefined, t163559, uint32_t(6)); });
}
}
} }
return undefined;
}
// roll 80997
Value w12202(const Call& c) { Globals& G = *now_; (void)c;     Value sd_75468 = c[0]; Value k_75469 = c[1]; Value X_75470 = c[2]; Value z_75471 = c[3]; 
return Value(({ double t165692 = ({ double t165690 = (num(({ const Value t165688[] = {sd_75468, k_75469, Value((num(X_75470) / ((num(z_75471) * 0.42) + 230.0)))}; call(G.noise_261, undefined, t165688, uint32_t(3)); })) * 0.6); (t165690 + (num(({ const Value t165689[] = {sd_75468, add(k_75469, Value(40.0)), Value((num(X_75470) / ((num(z_75471) * 0.15) + 70.0)))}; call(G.noise_261, undefined, t165689, uint32_t(3)); })) * 0.28)); }); (t165692 + (num(({ const Value t165691[] = {sd_75468, add(k_75469, Value(80.0)), Value((num(X_75470) / ((num(z_75471) * 0.05) + 22.0)))}; call(G.noise_261, undefined, t165691, uint32_t(3)); })) * 0.12)); }));
}
// sand2 82489
Value w12337(const Call& c) { Globals& G = *now_; (void)c;     Value X_76376 = c[0]; Value z_76377 = c[1]; Value base10_76378 = c[2]; Value k_76379 = c[3]; Value sd_76380 = c[4]; 
Value n3_76381 = ({ const Value t168120[] = {sd_76380, k_76379, X_76376, z_76377}; call(G.roll2_2689, undefined, t168120, uint32_t(4)); }); double off3_76382 = Jmax(0.0, (num(z_76377) - 45.0)); Value low9_76383 = add(add(base10_76378, Value(((num(({ const Value t168121[] = {Value(off3_76382), Value(10.0), Value(200.0)}; call(G.ease_259, undefined, t168121, uint32_t(3)); })) * 1.2) * num(n3_76381)))), Value((off3_76382 * 0.003)));
if (less(z_76377, Value(420.0), 0)) {
return low9_76383;
}
double w_76384 = ((num(z_76377) * 0.2) + 260.0); double a2_76385 = (1.0 - std::fabs(num(({ const Value t168122[] = {sd_76380, add(k_76379, Value(100.0)), Value((num(X_76376) / w_76384))}; call(G.noise_261, undefined, t168122, uint32_t(3)); })))); double b_76386 = (1.0 - std::fabs(num(({ const Value t168123[] = {sd_76380, add(k_76379, Value(120.0)), Value((num(X_76376) / (w_76384 * 0.42)))}; call(G.noise_261, undefined, t168123, uint32_t(3)); })))); Value on13_76387 = ({ const Value t168124[] = {({ const Value t168125[] = {sd_76380, add(k_76379, Value(160.0)), Value((num(X_76376) / 5200.0))}; call(G.noise_261, undefined, t168125, uint32_t(3)); }), Value((-0.45)), Value(0.1)}; call(G.ease_259, undefined, t168124, uint32_t(3)); }); double tall2_76388 = (less(z_76377, Value(700.0), 0) ? 26.0 : (less(z_76377, Value(1300.0), 0) ? 70.0 : (less(z_76377, Value(2600.0), 0) ? 130.0 : (less(z_76377, Value(5000.0), 0) ? 200.0 : (less(z_76377, Value(9000.0), 0) ? 250.0 : 290.0)))));
return add(low9_76383, Value(({ double t168126 = ((tall2_76388 * num(on13_76387)) * ((0.1 + (0.66 * Jpow(a2_76385, 2.2))) + (((0.26 * b_76386) * b_76386) * a2_76385))); (t168126 * (less(z_76377, Value(20000.0), 1) ? 0.6 : 1.0)); })));
}
// species 83146
Value w12365(const Call& c) { (void)c;     Value r_76421 = c[0]; 
return (less(r_76421, Value(0.36), 0) ? listed({TX(8156), Value(7.0), Value(13.0)}) : (less(r_76421, Value(0.6), 0) ? listed({TX(8167), Value(12.0), Value(22.0)}) : (less(r_76421, Value(0.72), 0) ? listed({TX(8300), Value(1.0), Value(2.2)}) : (less(r_76421, Value(0.9), 0) ? listed({TX(115), Value(1.0), Value(2.4)}) : listed({TX(8157), Value(1.2), Value(2.4)})))));
}
// species 83490
Value w12377(const Call& c) { (void)c;     Value r_76435 = c[0]; 
return (less(r_76435, Value(0.34), 0) ? listed({TX(2129), Value(3.0), Value(6.0)}) : (less(r_76435, Value(0.48), 0) ? listed({TX(100), Value(5.0), Value(9.0)}) : (less(r_76435, Value(0.62), 0) ? listed({TX(8160), Value(5.0), Value(9.0)}) : (less(r_76435, Value(0.7), 0) ? listed({TX(8274), Value(7.0), Value(12.0)}) : (less(r_76435, Value(0.92), 0) ? listed({TX(275), Value(0.5), Value(1.2)}) : listed({TX(1910), Value(0.8), Value(1.8)}))))));
}
// bread 83886
Value w12407(const Call& c) { Globals& G = *now_; (void)c;     Value S37_76512 = c[0]; 
const Value t168403 = S37_76512; needObject(t168403); Value P16_76513 = get(t168403, NM(797), SITE(112862)); Value mat5_76514 = get(t168403, NM(275), SITE(112863)); Value K_76515 = get(t168403, NM(1133), SITE(112864)); Value q2_76516 = ({ Value t168404 = listed({listed({Value(214.0), Value(164.0), Value(60.0)}), listed({Value(196.0), Value(62.0), Value(54.0)}), listed({Value(62.0), Value(120.0), Value(150.0)})}); element(t168404, Jmod(num(get(S37_76512, NM(148), SITE(112865))), 3.0)); });
(void)({ const Value t168405[] = {S37_76512, Value(0.0), Value(1.7), q2_76516}; call(G.cart_2717, undefined, t168405, uint32_t(4)); });
(void)({ const Value t168406 = P16_76513; ({ const Value t168407[] = {Value((-0.8)), Value(1.12), Value(1.6), Value(0.7), ({ const Value t168408 = K_76515; ({ const Value t168409[] = {({ const Value t168410 = K_76515; ({ const Value t168411[] = {({ const Value t168412 = get(K_76515, NM(198), SITE(112866)); ({ const Value t168413[] = {listed({Value(166.0), Value(184.0), Value(186.0)})}; invoke(t168412, NM(302), SITE(112867), t168413, uint32_t(1)); }); }), G.WARM13_2492, Value(({ double t168414 = (0.75 * num(get(S37_76512, NM(231), SITE(112868)))); (t168414 * num(get(S37_76512, NM(585), SITE(112869)))); }))}; invoke(t168410, NM(269), SITE(112870), t168411, uint32_t(3)); }); }), Value(0.75)}; invoke(t168408, NM(268), SITE(112871), t168409, uint32_t(2)); }); })}; invoke(t168406, NM(84), SITE(112872), t168407, uint32_t(5)); }); });
(void)({ const Value t168415 = P16_76513; ({ const Value t168416[] = {Value((-0.95)), Value(1.82), Value(1.9), Value(0.42), ({ const Value t168417[] = {q2_76516}; call(mat5_76514, undefined, t168417, uint32_t(1)); })}; invoke(t168415, NM(84), SITE(112873), t168416, uint32_t(5)); }); });
(void)({ const Value t168418 = P16_76513; ({ const Value t168419[] = {(truthy(get(S37_76512, NM(3114), SITE(112874))) ? TX(8301) : TX(8302)), Value(0.0), Value(1.91), Value(0.27), ({ const Value t168420 = K_76515; ({ const Value t168421[] = {G.WHITE12_2493, Value(0.95)}; invoke(t168420, NM(268), SITE(112875), t168421, uint32_t(2)); }); })}; invoke(t168418, NM(39), SITE(112876), t168419, uint32_t(5)); }); });
(void)({ const Value t168422 = S37_76512; ({ const Value t168423[] = {Value(function(w12408, "", 0, {P16_76513, mat5_76514, S37_76512}, 2))}; invoke(t168422, NM(589), SITE(112877), t168423, uint32_t(1)); }); });
(void)({ const Value t168424[] = {S37_76512, listed({Value(0.9), Value(1.8)})}; call(G.buyers2_2715, undefined, t168424, uint32_t(2)); });
(void)({ const Value t168425 = S37_76512; ({ const Value t168426[] = {Value(0.0), Value(1.7), Value(2.4)}; invoke(t168425, NM(1586), SITE(112878), t168426, uint32_t(3)); }); });
return undefined;
}
// royal 85286
Value w12534(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t169306[] = {Value(4.0), ({ const Value t169307[] = {G.royal_2785}; call(G.mid3_2561, undefined, t169307, uint32_t(1)); })}; call(G.set7_2540, undefined, t169306, uint32_t(2)); });
}
// q2 85688
Value f12556(Value z_77038, Value x_77039, Value h4_77040, Value K_77024, Value i_77025) { 
return listed({({ const Value t169518 = K_77024; ({ const Value t169519[] = {add(get(i_77025, NM(78), SITE(113458)), x_77039), z_77038}; invoke(t169518, NM(328), SITE(113459), t169519, uint32_t(2)); }); }), ({ const Value t169520 = K_77024; ({ const Value t169521[] = {h4_77040, z_77038}; invoke(t169520, NM(329), SITE(113460), t169521, uint32_t(2)); }); })});
}
// cruiser 85756
Value w12560(const Call& c) { Globals& G = *now_; (void)c;     Value K_77064 = c[0]; Value i_77065 = c[1]; Value T5_77066 = c[2]; 
const Value t169529 = T5_77066; needObject(t169529); Value r_77067 = get(t169529, NM(165), SITE(113465)); const Value t169533 = listOf(({ const Value t169530[] = {({ Value t169532 = get(K_77064, NM(161), SITE(113466)); add(t169532, Value((num(({ const Value t169531[] = {Value(2.0)}; call(r_77067, undefined, t169531, uint32_t(1)); })) * 1200.0))); }), Value(7.0), Value(1400.0), Value(300.0)}; call(G.lap_2330, undefined, t169530, uint32_t(4)); })); Value u_77068 = element(t169533, 0.0); Value off3_77069 = element(t169533, 1.0); Value h4_77070 = element(t169533, 2.0); Value z_77071 = add(get(i_77065, NM(146), SITE(113467)), off3_77069); double m3_77072 = Jmax(({ Value t169534 = get(K_77064, NM(208), SITE(113468)); (num(t169534) / num(add(z_77071, get(K_77064, NM(319), SITE(113469))))); }), 0.05); Value P16_77073 = ({ const Value t169535[] = {K_77064, ({ const Value t169536 = K_77064; ({ const Value t169537[] = {add(get(i_77065, NM(78), SITE(113470)), u_77068), z_77071}; invoke(t169536, NM(328), SITE(113471), t169537, uint32_t(2)); }); }), add(({ const Value t169538 = K_77064; ({ const Value t169539[] = {Value(0.0), z_77071}; invoke(t169538, NM(329), SITE(113472), t169539, uint32_t(2)); }); }), Value(0.5)), Value((m3_77072 * 1.25)), get(T5_77066, NM(49), SITE(113473)), ({ const Value t169540[] = {h4_77070, Value(0.14)}; call(G.broad_2332, undefined, t169540, uint32_t(2)); })}; call(G.pen5_2532, undefined, t169535, uint32_t(6)); }); const Value t169541 = K_77064; needObject(t169541); Value c2_77074 = get(t169541, NM(167), SITE(113474)); Value q2_77075 = ({ const Value t169542 = T5_77066; ({ const Value t169543[] = {listed({Value(236.0), Value(238.0), Value(236.0)})}; invoke(t169542, NM(275), SITE(113475), t169543, uint32_t(1)); }); });
if ((({ double t169549 = ({ Value t169548 = ({ const Value t169544 = P16_77073; ({ const Value t169545[] = {Value(170.0)}; invoke(t169544, NM(122), SITE(113476), t169545, uint32_t(1)); }); }); Jmax(num(t169548), num(({ const Value t169546 = P16_77073; ({ const Value t169547[] = {Value((-170.0))}; invoke(t169546, NM(122), SITE(113477), t169547, uint32_t(1)); }); }))); }); less(Value(t169549), get(get(K_77064, NM(84), SITE(113478)), NM(7), SITE(113479)), 0); }) || ({ double t169555 = ({ Value t169554 = ({ const Value t169550 = P16_77073; ({ const Value t169551[] = {Value(170.0)}; invoke(t169550, NM(122), SITE(113480), t169551, uint32_t(1)); }); }); Jmin(num(t169554), num(({ const Value t169552 = P16_77073; ({ const Value t169553[] = {Value((-170.0))}; invoke(t169552, NM(122), SITE(113481), t169553, uint32_t(1)); }); }))); }); less(Value(t169555), get(K_77064, NM(332), SITE(113482)), 1); }))) {
return undefined;
}
(void)({ const double t169556 = 0.8; set(c2_77074, NM(189), Value(t169556), SITE(113483)); t169556; });
(void)({ const Value t169557 = P16_77073; ({ const Value t169558[] = {listed({listed({Value((-150.0)), Value(0.0)}), listed({Value((-152.0)), Value(14.0)}), listed({Value(120.0), Value(14.0)}), listed({Value(168.0), Value(17.0)}), listed({Value(146.0), Value(0.0)})}), q2_77075}; invoke(t169557, NM(518), SITE(113484), t169558, uint32_t(2)); }); });
(void)({ const Value t169559 = P16_77073; ({ const Value t169560[] = {listed({listed({Value((-146.0)), Value(14.0)}), listed({Value((-140.0)), Value(40.0)}), listed({Value(60.0), Value(40.0)}), listed({Value(84.0), Value(32.0)}), listed({Value(96.0), Value(32.0)}), listed({Value(108.0), Value(22.0)}), listed({Value(124.0), Value(14.0)})}), q2_77075}; invoke(t169559, NM(280), SITE(113485), t169560, uint32_t(2)); }); });
(void)({ const Value t169561 = P16_77073; ({ const Value t169562[] = {Value((-120.0)), Value(40.0), Value(130.0), Value(6.0), q2_77075}; invoke(t169561, NM(84), SITE(113486), t169562, uint32_t(5)); }); });
(void)({ const Value t169563 = P16_77073; ({ const Value t169564[] = {listed({listed({Value((-70.0)), Value(46.0)}), listed({Value((-64.0)), Value(60.0)}), listed({Value((-44.0)), Value(60.0)}), listed({Value((-40.0)), Value(46.0)})}), ({ const Value t169565 = T5_77066; ({ const Value t169566[] = {listed({Value(196.0), Value(74.0), Value(66.0)})}; invoke(t169565, NM(275), SITE(113487), t169566, uint32_t(1)); }); })}; invoke(t169563, NM(280), SITE(113488), t169564, uint32_t(2)); }); });
(void)({ const Value t169567 = P16_77073; ({ const Value t169568[] = {Value(20.0), Value(40.0), Value(14.0), Value(4.0), q2_77075}; invoke(t169567, NM(84), SITE(113489), t169568, uint32_t(5)); }); });
(void)({ const Value t169569 = P16_77073; ({ const Value t169570[] = {({ const Value t169571 = listed({Value(18.0), Value(23.0), Value(28.0), Value(33.0)}); ({ const Value t169572[] = {Value(function(w12561, "", 1, {}, 2))}; invoke(t169571, NM(16), SITE(113490), t169572, uint32_t(1)); }); }), ({ const Value t169573 = K_77064; ({ const Value t169574[] = {get(K_77064, NM(49), SITE(113491)), Value(0.45)}; invoke(t169573, NM(268), SITE(113492), t169574, uint32_t(2)); }); }), Value(0.7)}; invoke(t169569, NM(281), SITE(113493), t169570, uint32_t(3)); }); });
(void)({ const Value t169575 = P16_77073; ({ const Value t169576[] = {Value((-148.0)), Value(3.0), Value(270.0), Value(1.6), ({ const Value t169577 = T5_77066; ({ const Value t169578[] = {listed({Value(58.0), Value(108.0), Value(146.0)})}; invoke(t169577, NM(275), SITE(113494), t169578, uint32_t(1)); }); }), Value(false)}; invoke(t169575, NM(84), SITE(113495), t169576, uint32_t(6)); }); });
if (less(get(get(K_77064, NM(198), SITE(113496)), NM(230), SITE(113497)), Value(0.01), 1)) {
{ double y_77077 = 0.0;
for (; (y_77077 < 6.0); (y_77077 = (y_77077 + 1.0))) {
{ double x_77078 = 0.0;
for (; (x_77078 < 34.0); (x_77078 = (x_77078 + 1.0))) {
{
double on13_77079 = ({ Value t169585 = ({ const Value t169581 = get(K_77064, NM(198), SITE(113498)); ({ const Value t169582[] = {({ const Value t169583[] = {get(i_77065, NM(144), SITE(113499)), Value(x_77078), Value(y_77077)}; call(G.hash_260, undefined, t169583, uint32_t(3)); }), Value(0.05), Value(0.5), Value(0.1)}; invoke(t169581, NM(81), SITE(113500), t169582, uint32_t(4)); }); }); (num(t169585) * (less(({ const Value t169584[] = {Value(x_77078), Value(y_77077), get(i_77065, NM(144), SITE(113501))}; call(G.hash_260, undefined, t169584, uint32_t(3)); }), Value(0.8), 0) ? 1.0 : 0.0)); });
if ((on13_77079 > 0.02)) {
{
(void)({ const Value t169588 = ({ const Value t169586 = K_77064; ({ const Value t169587[] = {G.WARM17_2767, Value((0.9 * on13_77079))}; invoke(t169586, NM(268), SITE(113502), t169587, uint32_t(2)); }); }); set(c2_77074, NM(27), t169588, SITE(113503)); t169588; });
(void)({ const Value t169589 = c2_77074; ({ const Value t169590[] = {({ const Value t169591 = P16_77073; ({ const Value t169592[] = {Value(((-136.0) + (x_77078 * 6.6)))}; invoke(t169591, NM(122), SITE(113504), t169592, uint32_t(1)); }); }), ({ const Value t169593 = P16_77073; ({ const Value t169594[] = {Value((17.0 + (y_77077 * 4.6)))}; invoke(t169593, NM(276), SITE(113505), t169594, uint32_t(1)); }); }), Value(1.1), Value(1.0)}; invoke(t169589, NM(46), SITE(113506), t169590, uint32_t(4)); }); });
}
}
}
} }
} }
}
if (less(get(get(K_77064, NM(198), SITE(113507)), NM(230), SITE(113508)), Value(0.2), 1)) {
(void)({ const Value t169595[] = {K_77064, ({ const Value t169596 = P16_77073; ({ const Value t169597[] = {Value(0.0)}; invoke(t169596, NM(122), SITE(113509), t169597, uint32_t(1)); }); }), ({ const Value t169598 = P16_77073; ({ const Value t169599[] = {Value(24.0)}; invoke(t169598, NM(276), SITE(113510), t169599, uint32_t(1)); }); }), Value((150.0 * m3_77072)), G.WARM17_2767, Value((0.22 * num(get(get(K_77064, NM(198), SITE(113511)), NM(230), SITE(113512)))))}; call(G.glow3_2533, undefined, t169595, uint32_t(6)); });
}
(void)({ const double t169600 = 1.0; set(c2_77074, NM(30), Value(t169600), SITE(113513)); t169600; });
return undefined;
}
// function 85986
Value w12578(const Call& c) { (void)c;     Value __77263 = c[0]; Value e_77264 = c[1]; 
return listed({add(Value((-9.5)), e_77264), Value(3.35)});
}
// function 86356
Value w12610(const Call& c) { (void)c;   const Value time_77491 = c.fn->held_()[0]; const double R5_77499 = num(c.fn->held_()[1]);  Value __77509 = c[0]; Value e_77510 = c[1]; 
double a2_77511 = ({ double t171161 = ((num(e_77510) / 8.0) * M_PI); (t171161 + (num(time_77491) * 0.06)); });
return listed({listed({Value((50.0 - (R5_77499 * std::cos(a2_77511)))), Value((27.0 - (R5_77499 * std::sin(a2_77511))))}), listed({Value((50.0 + (R5_77499 * std::cos(a2_77511)))), Value((27.0 + (R5_77499 * std::sin(a2_77511))))})});
}
// function 86782
Value w12647(const Call& c) { (void)c;   const Value K_77812 = c.fn->held_()[0]; const Value q2_77813 = c.fn->held_()[1];  Value X_77816 = c[0]; 
return ({ const Value t171963 = get(K_77812, NM(79), SITE(114942)); ({ const Value t171964[] = {X_77816, get(q2_77813, NM(146), SITE(114943))}; invoke(t171963, NM(54), SITE(114944), t171964, uint32_t(2)); }); });
}
// evac 86904
Value w12660(const Call& c) { Globals& G = *now_; (void)c;     Value K_77896 = c[0]; Value q2_77897 = c[1]; Value T5_77898 = c[2]; 
Value P16_77899 = ({ const Value t172230[] = {K_77896, T5_77898}; call(G.small6_2778, undefined, t172230, uint32_t(2)); }); const Value t172231 = K_77896; needObject(t172231); Value c2_77900 = get(t172231, NM(167), SITE(115119));
(void)({ const Value t172232 = P16_77899; ({ const Value t172233[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(3.0)})})}), ({ const Value t172234 = T5_77898; ({ const Value t172235[] = {listed({Value(160.0), Value(162.0), Value(160.0)})}; invoke(t172234, NM(188), SITE(115120), t172235, uint32_t(1)); }); }), Value(1.7)}; invoke(t172232, NM(281), SITE(115121), t172233, uint32_t(3)); }); });
(void)({ const Value t172236 = P16_77899; ({ const Value t172237[] = {Value((-0.75)), Value(1.7), Value(1.5), Value(1.6), ({ const Value t172238 = T5_77898; ({ const Value t172239[] = {listed({Value(52.0), Value(92.0), Value(150.0)})}; invoke(t172238, NM(188), SITE(115122), t172239, uint32_t(1)); }); })}; invoke(t172236, NM(84), SITE(115123), t172237, uint32_t(5)); }); });
(void)({ const Value t172240 = c2_77900; invoke(t172240, NM(186), SITE(115124), nullptr, uint32_t(0)); });
(void)({ const Value t172241 = c2_77900; ({ const Value t172242[] = {({ const Value t172243 = P16_77899; ({ const Value t172244[] = {Value(0.0)}; invoke(t172243, NM(122), SITE(115125), t172244, uint32_t(1)); }); }), ({ const Value t172245 = P16_77899; ({ const Value t172246[] = {Value(2.75)}; invoke(t172245, NM(276), SITE(115126), t172246, uint32_t(1)); }); }), Value((0.34 * num(get(P16_77899, NM(270), SITE(115127))))), Value(0.0), Value(G.TAU43_2765)}; invoke(t172241, NM(202), SITE(115128), t172242, uint32_t(5)); }); });
(void)({ const Value t172249 = ({ const Value t172247 = K_77896; ({ const Value t172248[] = {G.WHITE16_2766, Value(0.95)}; invoke(t172247, NM(268), SITE(115129), t172248, uint32_t(2)); }); }); set(c2_77900, NM(185), t172249, SITE(115130)); t172249; });
(void)({ const double t172250 = Jmax(1.0, (0.09 * num(get(P16_77899, NM(270), SITE(115131))))); set(c2_77900, NM(189), Value(t172250), SITE(115132)); t172250; });
(void)({ const Value t172251 = c2_77900; invoke(t172251, NM(190), SITE(115133), nullptr, uint32_t(0)); });
(void)({ const double t172252 = 0.9; set(c2_77900, NM(189), Value(t172252), SITE(115134)); t172252; });
(void)({ const Value t172253 = P16_77899; ({ const Value t172254[] = {TX(8512), Value(0.0), Value(2.1), Value(0.2), ({ const Value t172255 = K_77896; ({ const Value t172256[] = {G.WHITE16_2766, Value(0.95)}; invoke(t172255, NM(268), SITE(115135), t172256, uint32_t(2)); }); })}; invoke(t172253, NM(39), SITE(115136), t172254, uint32_t(5)); }); });
(void)({ const Value t172257 = P16_77899; ({ const Value t172258[] = {TX(8513), Value(0.0), Value(1.84), Value(0.22), ({ const Value t172259 = K_77896; ({ const Value t172260[] = {G.WHITE16_2766, Value(0.95)}; invoke(t172259, NM(268), SITE(115137), t172260, uint32_t(2)); }); })}; invoke(t172257, NM(39), SITE(115138), t172258, uint32_t(5)); }); });
return undefined;
}
// function 88520
Value w12767(const Call& c) { (void)c;     Value __78547 = c[0]; Value e_78548 = c[1]; 
return listed({Value(((-36.0) + (num(e_78548) * 9.0))), Value(3.6)});
}
// function 89104
Value w12823(const Call& c) { (void)c;     Value __78976 = c[0]; Value e_78977 = c[1]; 
return listed({listed({Value(27.0), Value((20.0 + (num(e_78977) * 20.0)))}), listed({Value(69.0), Value((20.0 + (num(e_78977) * 20.0)))})});
}
// stiltcabin 89262
Value w12843(const Call& c) { Globals& G = *now_; (void)c;     Value K_79085 = c[0]; Value i_79086 = c[1]; Value T5_79087 = c[2]; 
Value P16_79088 = ({ const Value t175869[] = {K_79085, T5_79087}; call(G.P04_2841, undefined, t175869, uint32_t(2)); }); const Value t175870 = T5_79087; needObject(t175870); Value mat5_79089 = get(t175870, NM(275), SITE(117170)); Value r_79090 = get(t175870, NM(165), SITE(117171)); Value wd_79091 = ({ const Value t175871[] = {({ Value t175872 = listed({listed({Value(150.0), Value(130.0), Value(106.0)}), listed({Value(122.0), Value(118.0), Value(110.0)}), listed({Value(160.0), Value(112.0), Value(84.0)})}); element(t175872, Jmod(num(get(i_79086, NM(144), SITE(117172))), 3.0)); })}; call(mat5_79089, undefined, t175871, uint32_t(1)); }); Value tin_79092 = ({ const Value t175873[] = {({ Value t175874 = listed({listed({Value(176.0), Value(112.0), Value(88.0)}), listed({Value(170.0), Value(176.0), Value(176.0)}), listed({Value(104.0), Value(128.0), Value(112.0)})}); element(t175874, Jmod(double(i32(num(get(i_79086, NM(144), SITE(117173)))) >> (u32(2.0) & 31)), 3.0)); })}; call(mat5_79089, undefined, t175873, uint32_t(1)); });
(void)({ const double t175875 = 0.9; set(get(K_79085, NM(167), SITE(117174)), NM(189), Value(t175875), SITE(117175)); t175875; });
(void)({ const Value t175876 = P16_79088; ({ const Value t175877[] = {({ const Value t175878 = listed({Value((-7.0)), Value((-3.4)), Value(0.0), Value(3.4), Value(7.0)}); ({ const Value t175879[] = {Value(function(w12844, "", 1, {}, 2))}; invoke(t175878, NM(16), SITE(117176), t175879, uint32_t(1)); }); }), wd_79091, Value(Jmax(1.6, (0.3 * num(get(P16_79088, NM(270), SITE(117177))))))}; invoke(t175876, NM(281), SITE(117178), t175877, uint32_t(3)); }); });
(void)({ const Value t175880 = P16_79088; ({ const Value t175881[] = {Value((-8.4)), Value(2.0), Value(17.0), Value(0.3), wd_79091}; invoke(t175880, NM(84), SITE(117179), t175881, uint32_t(5)); }); });
(void)({ const Value t175882 = P16_79088; ({ const Value t175883[] = {Value((-6.0)), Value(2.3), Value(10.0), Value(3.0), wd_79091}; invoke(t175882, NM(84), SITE(117180), t175883, uint32_t(5)); }); });
if (less(get(P16_79088, NM(270), SITE(117181)), Value(3.0), 1)) {
(void)({ const Value t175884 = P16_79088; ({ const Value t175885[] = {({ const Value t175886[] = {P16_79088, Value((-6.0)), Value(4.0), Value(14.0), Value(2.3), Value(5.3)}; call(G.rows__2881, undefined, t175886, uint32_t(6)); }), ({ const Value t175887[] = {K_79085, Value(0.14)}; call(G.dark2_2843, undefined, t175887, uint32_t(2)); }), Value(0.7)}; invoke(t175884, NM(281), SITE(117182), t175885, uint32_t(3)); }); });
}
(void)({ const Value t175888 = P16_79088; ({ const Value t175889[] = {listed({listed({Value((-7.0)), Value(5.1)}), listed({Value((-3.4)), Value(7.8)}), listed({Value(1.4), Value(7.8)}), listed({Value(8.6), Value(5.0)})}), tin_79092}; invoke(t175888, NM(280), SITE(117183), t175889, uint32_t(2)); }); });
(void)({ const Value t175890 = P16_79088; ({ const Value t175891[] = {listed({listed({listed({Value(8.0), Value(2.3)}), listed({Value(8.0), Value(5.2)})})}), wd_79091, Value(1.5)}; invoke(t175890, NM(281), SITE(117184), t175891, uint32_t(3)); }); });
for (Walk t175892(listed({Value((-4.8)), Value(1.4)})); t175892.next();) { Value x_79094 = t175892.now();
(void)({ const Value t175893 = P16_79088; ({ const Value t175894[] = {x_79094, Value(3.2), Value(1.4), Value(1.2), ({ const Value t175895[] = {K_79085, ({ const Value t175896[] = {add(x_79094, Value(9.0))}; call(r_79090, undefined, t175896, uint32_t(1)); })}; call(G.pane3_2531, undefined, t175895, uint32_t(2)); })}; invoke(t175893, NM(84), SITE(117185), t175894, uint32_t(5)); }); });
}
(void)({ const Value t175897 = P16_79088; ({ const Value t175898[] = {Value((-2.0)), Value(2.3), Value(1.2), Value(2.2), ({ const Value t175899[] = {listed({Value(92.0), Value(76.0), Value(64.0)})}; call(mat5_79089, undefined, t175899, uint32_t(1)); })}; invoke(t175897, NM(84), SITE(117186), t175898, uint32_t(5)); }); });
(void)({ const Value t175900 = P16_79088; ({ const Value t175901[] = {listed({listed({Value(4.3), Value(4.4)}), listed({Value(6.0), Value(2.9), Value(7.9), Value(4.4)})}), null, ({ const Value t175902[] = {listed({Value(222.0), Value(214.0), Value(196.0)})}; call(mat5_79089, undefined, t175902, uint32_t(1)); })}; invoke(t175900, NM(518), SITE(117187), t175901, uint32_t(3)); }); });
(void)({ const Value t175903 = P16_79088; ({ const Value t175904[] = {listed({listed({listed({Value((-8.4)), Value(2.2)}), listed({Value((-15.0)), Value(0.5)})}), listed({listed({Value((-15.0)), Value(0.5)}), listed({Value((-19.0)), Value(0.5)})}), listed({listed({Value((-17.0)), Value((-0.5))}), listed({Value((-17.0)), Value(1.0)})})}), wd_79091, Value(Jmax(1.5, (0.3 * num(get(P16_79088, NM(270), SITE(117188))))))}; invoke(t175903, NM(281), SITE(117189), t175904, uint32_t(3)); }); });
(void)({ const Value t175905[] = {K_79085, P16_79088, Value((-21.0)), Value(5.0), ({ const Value t175906[] = {listed({Value(92.0), Value(116.0), Value(96.0)})}; call(mat5_79089, undefined, t175906, uint32_t(1)); }), made(SHAPE(517), {Value(0.5)})}; call(G.boat2_2764, undefined, t175905, uint32_t(6)); });
(void)({ const Value t175907[] = {K_79085, P16_79088, listed({listed({Value(4.6), Value(4.7)})}), G.WARM18_2834, Value(1.0), Value(4.0)}; call(G.lampRow_2588, undefined, t175907, uint32_t(6)); });
if (less(get(get(K_79085, NM(198), SITE(117190)), NM(230), SITE(117191)), Value(0.02), 1)) {
{
(void)({ Value t175911 = get(K_79085, NM(167), SITE(117195)); ({ const Value t175910 = ({ const Value t175908 = K_79085; ({ const Value t175909[] = {G.WARM18_2834, Value((0.14 * num(get(get(K_79085, NM(198), SITE(117192)), NM(230), SITE(117193)))))}; invoke(t175908, NM(268), SITE(117194), t175909, uint32_t(2)); }); }); set(t175911, NM(27), t175910, SITE(117196)); t175910; }); });
(void)({ const Value t175912 = get(K_79085, NM(167), SITE(117197)); ({ const Value t175913[] = {({ const Value t175914 = P16_79088; ({ const Value t175915[] = {Value(3.6)}; invoke(t175914, NM(122), SITE(117198), t175915, uint32_t(1)); }); }), ({ const Value t175916 = P16_79088; ({ const Value t175917[] = {Value(0.0)}; invoke(t175916, NM(276), SITE(117199), t175917, uint32_t(1)); }); }), Value((2.0 * num(get(P16_79088, NM(270), SITE(117200))))), Value((3.0 * num(get(P16_79088, NM(270), SITE(117201)))))}; invoke(t175912, NM(46), SITE(117202), t175913, uint32_t(4)); }); });
}
}
if (truthy(({ const bool t175920 = less(({ const Value t175918[] = {Value(3.0)}; call(r_79090, undefined, t175918, uint32_t(1)); }), Value(0.7), 0); !t175920 ? Value(t175920) : ({ const Value t175919[] = {K_79085}; call(G.day13_2846, undefined, t175919, uint32_t(1)); }); }))) {
{
(void)({ const Value t175921[] = {K_79085, P16_79088, Value((-15.6)), Value(0.6), ({ const Value t175922[] = {listed({Value(112.0), Value(128.0), Value(96.0)})}; call(mat5_79089, undefined, t175922, uint32_t(1)); }), ({ const Value t175923[] = {listed({Value(176.0), Value(130.0), Value(100.0)})}; call(mat5_79089, undefined, t175923, uint32_t(1)); })}; call(G.body_2851, undefined, t175921, uint32_t(6)); });
(void)({ const Value t175924 = P16_79088; ({ const Value t175925[] = {listed({listed({listed({Value((-15.4)), Value(1.1)}), listed({Value((-13.0)), Value(2.2)}), listed({Value((-12.4)), Value((-0.1))})})}), ({ const Value t175926[] = {listed({Value(176.0), Value(160.0), Value(130.0)})}; call(mat5_79089, undefined, t175926, uint32_t(1)); }), Value(0.9)}; invoke(t175924, NM(281), SITE(117203), t175925, uint32_t(3)); }); });
}
}
for (Walk t175927(listed({listed({Value((-12.0)), Value(17.0)}), listed({Value(12.0), Value(20.0)}), listed({Value(17.0), Value(15.0)})})); t175927.next();) { const Value t175928 = listOf(t175927.now()); Value x_79095 = element(t175928, 0.0); Value h4_79096 = element(t175928, 1.0);
(void)({ double t175930 = double(i32(num(add(get(i_79086, NM(144), SITE(117204)), x_79095))) & i32(1023.0)); f3062(K_79085, P16_79088, x_79095, h4_79096, Value(t175930), ({ const Value t175929[] = {listed({Value(112.0), Value(122.0), Value(86.0)})}; call(mat5_79089, undefined, t175929, uint32_t(1)); }), TX(8572)); });
}
return undefined;
}
// function 90003
Value w12920(const Call& c) { (void)c;     Value e_79498 = c[0]; 
return Value(less(get(get(e_79498, NM(158), SITE(117817)), NM(141), SITE(117818)), Value(0.3), 0));
}
// beach3 90016
Value w12927(const Call& c) { Globals& G = *now_; (void)c;     Value X_79514 = c[0]; Value z_79515 = c[1]; Value base10_79516 = c[2]; Value k_79517 = c[3]; Value sd_79518 = c[4]; 
Value shore6_79519 = add(({ const Value t177023[] = {sd_79518, X_79514}; call(G.SHORE_2537, undefined, t177023, uint32_t(2)); }), Value(6.0)); Value n3_79520 = ({ const Value t177024[] = {sd_79518, k_79517, X_79514, Value(((num(z_79515) * 0.42) + 230.0)), Value(((num(z_79515) * 0.15) + 70.0)), Value(((num(z_79515) * 0.05) + 22.0))}; call(G.N32_2921, undefined, t177024, uint32_t(6)); });
if (less(z_79515, shore6_79519, 0)) {
return ({ Value t177029 = ({ const Value t177025[] = {Value((num(base10_79516) - 0.6)), ({ const Value t177026[] = {Value(Jmax(2.3, (num(base10_79516) - 3.2))), Value(0.9), ({ const Value t177027[] = {z_79515, Value(58.0), shore6_79519}; call(G.ease_259, undefined, t177027, uint32_t(3)); })}; call(G.mix3_257, undefined, t177026, uint32_t(3)); }), ({ const Value t177028[] = {z_79515, Value(40.0), Value(57.0)}; call(G.ease_259, undefined, t177028, uint32_t(3)); })}; call(G.mix3_257, undefined, t177025, uint32_t(3)); }); add(t177029, Value((0.25 * num(n3_79520)))); });
}
return Value(((less(z_79515, Value(1500.0), 1) && less(({ const Value t177030[] = {sd_79518, k_79517, X_79514, z_79515, Value(0.3)}; call(G.key_2922, undefined, t177030, uint32_t(5)); }), Value(0.0), 1)) ? (2.5 + (0.0004 * num(z_79515))) : (-8.0)));
}
// under 91233
Value w13004(const Call& c) { Globals& G = *now_; (void)c;     Value c2_79662 = c[0]; const Value t177183 = c[1]; needObject(t177183); Value put7_79663 = get(t177183, NM(482), SITE(117976)); Value r_79664 = get(t177183, NM(165), SITE(117977)); Value seed2_79665 = get(t177183, NM(144), SITE(117978)); Value name_79666 = get(t177183, NM(65), SITE(117979)); Value fuel2_79667 = get(t177183, NM(473), SITE(117980)); 
double a2_79668 = (900.0 + (200.0 * num(call(r_79664, undefined, nullptr, uint32_t(0))))); double b_79669 = ({ double t177184 = (num(get(c2_79662, NM(198), SITE(117981))) - 900.0); (t177184 - (200.0 * num(call(r_79664, undefined, nullptr, uint32_t(0))))); }); Value n3_79670 = ({ const Value t177185[] = {Value(Jround(((b_79669 - a2_79668) / 3300.0))), Value(2.0), Value(4.0)}; call(G.clamp4_256, undefined, t177185, uint32_t(3)); }); Value rest5_79671 = ({ const Value t177186 = G.KINDS7_2959; ({ const Value t177187[] = {Value(function(w13005, "", 1, {}, 2))}; invoke(t177186, NM(53), SITE(117982), t177187, uint32_t(1)); }); });
{ double i_79680 = (num(lengthOf(rest5_79671, SITE(117983))) - 1.0);
for (; (i_79680 > 0.0); (i_79680 = (i_79680 - 1.0))) {
{
double k_79681 = std::floor(({ Value t177189 = call(r_79664, undefined, nullptr, uint32_t(0)); (num(t177189) * (i_79680 + 1.0)); }));
(void)({ const Value t177190 = listed({element(rest5_79671, k_79681), element(rest5_79671, i_79680)}); const Value t177191 = listOf(t177190); ({ const Value t177192 = element(t177191, 0.0); put(rest5_79671, Value(i_79680), t177192); t177192; }); ({ const Value t177193 = element(t177191, 1.0); put(rest5_79671, Value(k_79681), t177193); t177193; }); t177190; });
}
} }
Value list5_79672 = ({ const Value t177194 = rest5_79671; ({ const Value t177195[] = {Value(0.0), Value((num(n3_79670) - 1.0))}; invoke(t177194, NM(237), SITE(117984), t177195, uint32_t(2)); }); });
(void)({ const Value t177196 = list5_79672; ({ const Value t177197[] = {Value(std::floor((num(call(r_79664, undefined, nullptr, uint32_t(0))) * num(n3_79670)))), Value(0.0), TX(206)}; invoke(t177196, NM(349), SITE(117985), t177197, uint32_t(3)); }); });
double free4_79673 = ({ double t177199 = ((b_79669 - a2_79668) - (2.0 * G.IN2_2956)); (t177199 - ({ double t177198 = (num(n3_79670) - 1.0); (t177198 * G.WALL3_2957); })); }); Value sum5_79674 = ({ const Value t177200 = list5_79672; ({ const Value t177201[] = {Value(function(w13006, "", 2, {}, 2)), Value(0.0)}; invoke(t177200, NM(475), SITE(117986), t177201, uint32_t(2)); }); }); Value halls_79675 = Value(array());
Box* x_79676 = box(Value((a2_79668 + G.IN2_2956)));
(void)({ const Value t177202 = list5_79672; ({ const Value t177203[] = {Value(function(w13007, "", 2, {Value(free4_79673), sum5_79674, halls_79675, c2_79662, Value(reinterpret_cast<uint64_t>(x_79676), 0), seed2_79665}, 2))}; invoke(t177202, NM(21), SITE(117987), t177203, uint32_t(1)); }); });
Value t_79677 = ({ const Value t177204[] = {TX(48), Value(a2_79668), made(SHAPE(1896), {Value((b_79669 - a2_79668)), add(get(c2_79662, NM(137), SITE(117988)), Value(b_79669)), call(name_79666, undefined, nullptr, uint32_t(0)), halls_79675, Value(std::floor((num(call(r_79664, undefined, nullptr, uint32_t(0))) * 3.0)))})}; call(put7_79663, undefined, t177204, uint32_t(3)); });
(void)({ const Value t177205 = t_79677; set(c2_79662, NM(1022), t177205, SITE(117989)); t177205; });
(void)({ const Value t177206 = f3148(t_79677, TX(1862)); set(t_79677, NM(3123), t177206, SITE(117990)); t177206; });
Value h4_79678 = ({ const Value t177207 = halls_79675; ({ const Value t177208[] = {Value(function(w13008, "", 1, {}, 2))}; invoke(t177207, NM(386), SITE(117991), t177208, uint32_t(1)); }); });
(void)({ const Value t177209[] = {Value(({ Value t177211 = ({ const Value t177210[] = {get(h4_79678, NM(134), SITE(117992)), get(h4_79678, NM(135), SITE(117993)), Value((0.36 + (0.28 * num(call(r_79664, undefined, nullptr, uint32_t(0))))))}; call(G.mix3_257, undefined, t177210, uint32_t(3)); }); (num(t177211) - num(get(c2_79662, NM(137), SITE(117994)))); })), TX(1862)}; call(fuel2_79667, undefined, t177209, uint32_t(2)); });
return t_79677;
}
// kept 91498
Value w13044(const Call& c) { Globals& G = *now_; (void)c;      
return listed({get(G.kept5_2992, NM(204), SITE(118216)), G.sum_2993});
}
// function 91577
Value w13051(const Call& c) { (void)c;   const double s2_79886 = num(c.fn->held_()[0]);  Value p_79889 = c[0]; 
return ((s2_79886 < 0.0) ? ({ const Value t177578 = p_79889; ({ const Value t177579[] = {Value(function(w13052, "", 2, {}, 2))}; invoke(t177578, NM(16), SITE(118236), t177579, uint32_t(1)); }); }) : p_79889);
}
// line 92108
Value w13113(const Call& c) { Globals& G = *now_; (void)c;     Value B13_80271 = c[0]; Value w_80272 = c[1]; 
for (Walk t178337(listed({Value((-1.0)), Value(1.0)})); t178337.next();) { Value s2_80273 = t178337.now();
{
(void)({ const Value t178338 = B13_80271; ({ const Value t178339[] = {listed({listed({Value(((num(s2_80273) * num(w_80272)) / 2.0)), Value(0.0)}), listed({Value(((num(s2_80273) * num(w_80272)) / 2.0)), Value(2.1)})}), G.POST2_3021, Value(0.1)}; invoke(t178338, NM(49), SITE(118533), t178339, uint32_t(3)); }); });
(void)({ const Value t178340 = B13_80271; ({ const Value t178341[] = {listed({listed({Value((((num(s2_80273) * num(w_80272)) / 2.0) - 0.4)), Value(2.0)}), listed({Value((((num(s2_80273) * num(w_80272)) / 2.0) + 0.4)), Value(2.0)})}), G.POST2_3021, Value(0.08)}; invoke(t178340, NM(49), SITE(118534), t178341, uint32_t(3)); }); });
}
}
(void)({ const Value t178342 = B13_80271; ({ const Value t178343[] = {listed({listed({Value(((-num(w_80272)) / 2.0)), Value(2.0)}), listed({Value(0.0), Value(1.9)}), listed({Value((num(w_80272) / 2.0)), Value(2.0)})}), listed({Value(220.0), Value(220.0), Value(214.0)}), Value(0.03)}; invoke(t178342, NM(49), SITE(118535), t178343, uint32_t(3)); }); });
return undefined;
}
// boatup 92482
Value w13162(const Call& c) { (void)c;     Value E2_80475 = c[0]; 
(void)({ const Value t178878 = E2_80475; ({ const Value t178879[] = {TX(8706), Value(0.0), Value(0.0), Value(8.0), Value(6.4), Value(double(i32(num(get(E2_80475, NM(148), SITE(118874)))) & i32(3.0)))}; invoke(t178878, NM(482), SITE(118875), t178879, uint32_t(6)); }); });
if (less(get(E2_80475, NM(1070), SITE(118876)), Value(0.3), 1)) {
(void)({ const Value t178880 = E2_80475; ({ const Value t178881[] = {Value(1.0), Value((-1.6)), made(SHAPE(1904), {TX(230), Value(1.0), Value(0.0)}), Value(0.0), Value((-0.7))}; invoke(t178880, NM(700), SITE(118877), t178881, uint32_t(5)); }); });
}
return undefined;
}
// function 93470
Value w13231(const Call& c) { (void)c;   const Value K_80653 = c.fn->held_()[0]; const Value U2_80655 = c.fn->held_()[1];  Value q2_80659 = c[0]; 
return ({ const Value t179216 = K_80653; ({ const Value t179217[] = {({ const Value t179218 = U2_80655; ({ const Value t179219[] = {q2_80659}; invoke(t179218, NM(797), SITE(119126), t179219, uint32_t(1)); }); })}; invoke(t179216, NM(268), SITE(119127), t179217, uint32_t(1)); }); });
}
// function 93903
Value w13233(const Call& c) { Globals& G = *now_; (void)c;     Value B13_80670 = c[0]; Value w_80671 = c[1]; Value h4_80672 = c[2]; Value sd_80673 = c[3]; 
Value c2_80674 = get(B13_80670, NM(167), SITE(119138));
(void)({ const Value t179241 = c2_80674; invoke(t179241, NM(35), SITE(119139), nullptr, uint32_t(0)); });
(void)({ const Value t179242 = c2_80674; ({ const Value t179243[] = {Value(1.0), Value((-1.0))}; invoke(t179242, NM(182), SITE(119140), t179243, uint32_t(2)); }); });
(void)({ const Value t179244 = G.TOWER2_2998; ({ const Value t179245[] = {B13_80670, w_80671, h4_80672, sd_80673}; invoke(t179244, NM(1660), SITE(119141), t179245, uint32_t(4)); }); });
(void)({ const Value t179246 = c2_80674; invoke(t179246, NM(40), SITE(119142), nullptr, uint32_t(0)); });
return undefined;
}
// add5 95911
Value w13336(const Call& c) { Globals& G = *now_; (void)c;     Value name_81138 = c[0]; Value q2_81139 = c[1]; Value can5_81140 = c[2]; 
for (Walk t180460(listed({TX(264), TX(6896), TX(308), TX(2467), TX(2301), TX(6897), TX(6898)})); t180460.next();) { Value k_81141 = t180460.now();
if (equal(Value(kindOf(element(q2_81139, k_81141))), TX(130))) {
(void)({ const Value t180462 = ({ const Value t180461[] = {element(q2_81139, k_81141)}; call(G.P23_2171, undefined, t180461, uint32_t(1)); }); put(q2_81139, k_81141, t180462); t180462; });
}
}
(void)({ const Value t180464 = G.CARS_1054; const Value t180465 = name_81138; Value t180463 = element(t180464, t180465); if (!truthy(t180463)) { t180463 = q2_81139; put(t180464, t180465, t180463); } t180463; });
(void)({ const Value t180467 = G.CAN_1086; const Value t180468 = name_81138; Value t180466 = element(t180467, t180468); if (!truthy(t180466)) { t180466 = can5_81140; put(t180467, t180468, t180466); } t180466; });
return undefined;
}
// shop 96240
Value w13357(const Call& c) { Globals& G = *now_; (void)c;     Value K_81307 = c[0]; Value i_81308 = c[1]; Value B13_81309 = c[2]; Value T5_81310 = c[3]; 
(void)({ const double t181059 = 1.0; set(get(K_81307, NM(167), SITE(120159)), NM(189), Value(t181059), SITE(120160)); t181059; });
Value P16_81311 = ({ const Value t181060[] = {K_81307, ({ const Value t181061 = B13_81309; ({ const Value t181062[] = {Value(0.0)}; invoke(t181061, NM(122), SITE(120161), t181062, uint32_t(1)); }); }), ({ const Value t181063 = B13_81309; ({ const Value t181064[] = {Value(0.0)}; invoke(t181063, NM(276), SITE(120162), t181064, uint32_t(1)); }); }), get(B13_81309, NM(270), SITE(120163)), get(T5_81310, NM(274), SITE(120164))}; call(G.pen5_2532, undefined, t181060, uint32_t(5)); }); Value mat5_81312 = Value(function(w13358, "mat5", 1, {K_81307, T5_81310}, 2));
(void)({ const Value t181065 = Value(function(w13359, "", 1, {T5_81310}, 2)); set(mat5_81312, NM(1666), t181065, SITE(120165)); t181065; });
(void)({ const Value t181066 = G.SHOP_3167; const Value t181067 = element(t181066, ({ const Value t181068[] = {i_81308}; call(G.kindOf6_3160, undefined, t181068, uint32_t(1)); })); ({ const Value t181069[] = {K_81307, i_81308, B13_81309, T5_81310, P16_81311, mat5_81312}; call(t181067, t181066, t181069, uint32_t(6)); }); });
return undefined;
}
// hourOf 97694
Value w13461(const Call& c) { (void)c;     Value K_81855 = c[0]; 
return Value(Jmod((Jmod(num(get(get(K_81855, NM(159), SITE(120946)), NM(160), SITE(120947))), 24.0) + 24.0), 24.0));
}
// sakura 97711
Value w13466(const Call& c) { Globals& G = *now_; (void)c;     Value d_81878 = c[0]; 
return ({ const Value t182358[] = {d_81878, Value(81.0), Value(88.0), Value(96.0), Value(104.0)}; call(G.span4_3253, undefined, t182358, uint32_t(5)); });
}
// chigi 97882
Value w13504(const Call& c) { (void)c;     Value K_82036 = c[0]; Value P16_82037 = c[1]; Value x_82038 = c[2]; Value R5_82039 = c[3]; Value y_82040 = c[4]; Value col_82041 = c[5]; Value t182648 = c[6]; if (t182648.undef()) t182648 = Value(1.0); Value k_82042 = t182648; 
(void)({ const Value t182649 = P16_82037; ({ const Value t182650[] = {({ const Value t182651 = listed({Value((-1.0)), Value(1.0)}); ({ const Value t182652[] = {Value(function(w13505, "", 1, {x_82038, R5_82039, k_82042, y_82040}, 2))}; invoke(t182651, NM(506), SITE(121108), t182652, uint32_t(1)); }); }), col_82041, Value(Jmax(1.0, ({ double t182653 = (0.16 * num(k_82042)); (t182653 * num(get(P16_82037, NM(270), SITE(121109)))); })))}; invoke(t182649, NM(281), SITE(121110), t182650, uint32_t(3)); }); });
double n3_82043 = 5.0;
{ double i_82045 = 0.0;
for (; (i_82045 < n3_82043); (i_82045 = (i_82045 + 1.0))) {
(void)({ const Value t182655 = P16_82037; ({ const Value t182656[] = {Value(({ Value t182657 = add(x_82038, Value((((i_82045 - ((n3_82043 - 1.0) / 2.0)) * num(R5_82039)) * 0.34))); (num(t182657) - (0.3 * num(k_82042))); })), add(y_82040, Value(0.22)), Value((0.6 * num(k_82042))), Value((0.28 * num(k_82042))), col_82041, Value(less(get(P16_82037, NM(270), SITE(121111)), Value(8.0), 1))}; invoke(t182655, NM(84), SITE(121112), t182656, uint32_t(6)); }); });
} }
return undefined;
}
// curtain 97930
Value w13513(const Call& c) { Globals& G = *now_; (void)c;     Value K_82096 = c[0]; Value P16_82097 = c[1]; Value a2_82098 = c[2]; Value y_82099 = c[3]; Value w_82100 = c[4]; Value h4_82101 = c[5]; Value q2_82102 = c[6]; Value t_82103 = c[7]; 
Value f3_82104 = ({ const Value t182758[] = {K_82096}; call(G.near6_2529, undefined, t182758, uint32_t(1)); }); double n3_82105 = Jmax(2.0, Jround((num(w_82100) / 0.5)));
(void)({ const Value t182759 = P16_82097; ({ const Value t182760[] = {listed({listed({listed({Value((num(a2_82098) - 0.1)), y_82099}), listed({add(add(a2_82098, w_82100), Value(0.1)), y_82099})})}), ({ const Value t182761[] = {listed({Value(112.0), Value(88.0), Value(66.0)})}; call(f3_82104, undefined, t182761, uint32_t(1)); }), Value(Jmax(1.0, (0.06 * num(get(P16_82097, NM(270), SITE(121159))))))}; invoke(t182759, NM(281), SITE(121160), t182760, uint32_t(3)); }); });
{ double i_82108 = 0.0;
for (; (i_82108 < n3_82105); (i_82108 = (i_82108 + 1.0))) {
(void)({ const Value t182763 = P16_82097; ({ const Value t182764[] = {listed({listed({add(add(a2_82098, Value(((num(w_82100) * i_82108) / n3_82105))), Value(0.02)), y_82099}), listed({Value((num(add(a2_82098, Value(((num(w_82100) * (i_82108 + 1.0)) / n3_82105)))) - 0.02)), y_82099}), listed({Value(({ double t182765 = (num(add(a2_82098, Value(((num(w_82100) * (i_82108 + 1.0)) / n3_82105)))) - 0.03); (t182765 + f13514(i_82108, K_82096, a2_82098)); })), Value((num(y_82099) - num(h4_82101)))}), listed({({ Value t182766 = add(add(a2_82098, Value(((num(w_82100) * i_82108) / n3_82105))), Value(0.03)); add(t182766, Value(f13514(i_82108, K_82096, a2_82098))); }), Value((num(y_82099) - num(h4_82101)))})}), ({ const Value t182767[] = {q2_82102}; call(f3_82104, undefined, t182767, uint32_t(1)); }), Value(false)}; invoke(t182763, NM(280), SITE(121161), t182764, uint32_t(3)); }); });
} }
if (truthy(({ const Value t182768 = t_82103; !truthy(t182768) ? t182768 : Value(((num(h4_82101) * num(get(P16_82097, NM(270), SITE(121162)))) > 5.0)); }))) {
(void)({ const Value t182769 = P16_82097; ({ const Value t182770[] = {t_82103, add(a2_82098, Value((num(w_82100) / 2.0))), Value((num(y_82099) - (num(h4_82101) * 0.82))), Value(({ double t182773 = (num(h4_82101) * 0.72); Jmin(t182773, ({ double t182772 = (num(w_82100) * 0.9); (t182772 / num(lengthOf(({ Arr* t182771 = array(1); spread(t182771, t_82103); Value{t182771}; }), SITE(121163)))); })); })), ({ const Value t182774 = K_82096; ({ const Value t182775[] = {({ const Value t182776 = get(K_82096, NM(198), SITE(121164)); ({ const Value t182777[] = {listed({Value(240.0), Value(238.0), Value(228.0)})}; invoke(t182776, NM(302), SITE(121165), t182777, uint32_t(1)); }); })}; invoke(t182774, NM(268), SITE(121166), t182775, uint32_t(1)); }); })}; invoke(t182769, NM(39), SITE(121167), t182770, uint32_t(5)); }); });
}
return undefined;
}
// kannon 100996
Value w13649(const Call& c) { Globals& G = *now_; (void)c;     Value K_82895 = c[0]; Value i_82896 = c[1]; Value T5_82897 = c[2]; 
(void)({ const double t184249 = 0.9; set(get(K_82895, NM(167), SITE(121859)), NM(189), Value(t184249), SITE(121860)); t184249; });
Value P16_82898 = ({ const Value t184250[] = {K_82895, get(T5_82897, NM(122), SITE(121861)), add(get(T5_82897, NM(8), SITE(121862)), Value(1.0)), Value((num(get(T5_82897, NM(270), SITE(121863))) * 0.46)), get(T5_82897, NM(49), SITE(121864))}; call(G.pen6_3252, undefined, t184250, uint32_t(5)); }); Value q2_82899 = ({ const Value t184251 = T5_82897; ({ const Value t184252[] = {listed({Value(232.0), Value(232.0), Value(224.0)})}; invoke(t184251, NM(275), SITE(121865), t184252, uint32_t(1)); }); }); Value dk_82900 = ({ const Value t184253 = T5_82897; ({ const Value t184254[] = {listed({Value(196.0), Value(198.0), Value(194.0)})}; invoke(t184253, NM(275), SITE(121866), t184254, uint32_t(1)); }); }); double k_82901 = 0.62;

(void)({ const Value t184255 = P16_82898; ({ const Value t184256[] = {Value(f13650((-14.0), k_82901)), Value(0.0), Value(f13650(28.0, k_82901)), Value(6.0), ({ const Value t184257 = T5_82897; ({ const Value t184258[] = {G.CONC2_3384}; invoke(t184257, NM(275), SITE(121867), t184258, uint32_t(1)); }); })}; invoke(t184255, NM(84), SITE(121868), t184256, uint32_t(5)); }); });
(void)({ const Value t184259 = P16_82898; ({ const Value t184260[] = {listed({listed({Value(f13650((-11.0), k_82901)), Value(6.0)}), listed({Value(f13650((-13.0), k_82901)), Value(34.0), Value(f13650((-10.0), k_82901)), Value(52.0)}), listed({Value(f13650((-12.0), k_82901)), Value(66.0), Value(f13650((-7.0), k_82901)), Value(72.0)}), listed({Value(f13650((-5.0), k_82901)), Value(74.0), Value(f13650((-4.0), k_82901)), Value(76.0)}), listed({Value(f13650((-6.4), k_82901)), Value(82.0), Value(f13650((-4.0), k_82901)), Value(90.0)}), listed({Value(f13650(0.0, k_82901)), Value(97.0), Value(f13650(4.0, k_82901)), Value(90.0)}), listed({Value(f13650(6.4, k_82901)), Value(82.0), Value(f13650(4.0, k_82901)), Value(76.0)}), listed({Value(f13650(5.0, k_82901)), Value(74.0), Value(f13650(7.0, k_82901)), Value(72.0)}), listed({Value(f13650(12.0, k_82901)), Value(66.0), Value(f13650(10.0, k_82901)), Value(52.0)}), listed({Value(f13650(13.0, k_82901)), Value(34.0), Value(f13650(11.0, k_82901)), Value(6.0)})}), q2_82899}; invoke(t184259, NM(518), SITE(121869), t184260, uint32_t(2)); }); });
(void)({ const Value t184261 = P16_82898; ({ const Value t184262[] = {listed({listed({listed({Value(f13650((-7.0), k_82901)), Value(60.0)}), listed({Value(f13650((-3.0), k_82901)), Value(40.0)}), listed({Value(f13650((-4.0), k_82901)), Value(8.0)})}), listed({listed({Value(f13650(7.0, k_82901)), Value(60.0)}), listed({Value(f13650(3.0, k_82901)), Value(40.0)}), listed({Value(f13650(5.0, k_82901)), Value(8.0)})}), listed({listed({Value(f13650((-6.0), k_82901)), Value(66.0)}), listed({Value(0.0), Value(58.0)}), listed({Value(f13650(6.0, k_82901)), Value(66.0)})}), listed({listed({Value(f13650((-3.0), k_82901)), Value(82.0)}), listed({Value(f13650(3.0, k_82901)), Value(82.0)})})}), dk_82900, Value(1.0)}; invoke(t184261, NM(281), SITE(121870), t184262, uint32_t(3)); }); });
(void)({ const Value t184263 = P16_82898; ({ const Value t184264[] = {listed({listed({Value(f13650((-3.6), k_82901)), Value(85.0)}), listed({Value(f13650((-3.4), k_82901)), Value(79.4), Value(0.0), Value(78.6)}), listed({Value(f13650(3.4, k_82901)), Value(79.4), Value(f13650(3.6, k_82901)), Value(85.0)}), listed({Value(f13650(2.6, k_82901)), Value(89.6), Value(0.0), Value(90.0)}), listed({Value(f13650((-2.6), k_82901)), Value(89.6), Value(f13650((-3.6), k_82901)), Value(85.0)})}), ({ const Value t184265 = T5_82897; ({ const Value t184266[] = {listed({Value(244.0), Value(243.0), Value(236.0)})}; invoke(t184265, NM(275), SITE(121871), t184266, uint32_t(1)); }); }), Value(false)}; invoke(t184263, NM(518), SITE(121872), t184264, uint32_t(3)); }); });
if (less(get(P16_82898, NM(270), SITE(121873)), Value(0.5), 1)) {
{
for (Walk t184267(listed({Value((-1.0)), Value(1.0)})); t184267.next();) { Value d_82904 = t184267.now();
(void)({ const Value t184268 = P16_82898; ({ const Value t184269[] = {listed({listed({Value((num(d_82904) * f13650(0.8, k_82901))), Value(85.2)}), listed({Value((num(d_82904) * f13650(1.7, k_82901))), Value(84.7), Value((num(d_82904) * f13650(2.6, k_82901))), Value(85.2)})}), null, dk_82900}; invoke(t184268, NM(518), SITE(121874), t184269, uint32_t(3)); }); });
}
(void)({ const Value t184270 = P16_82898; ({ const Value t184271[] = {listed({listed({Value(f13650((-0.9), k_82901)), Value(81.4)}), listed({Value(0.0), Value(81.0), Value(f13650(0.9, k_82901)), Value(81.4)})}), null, dk_82900}; invoke(t184270, NM(518), SITE(121875), t184271, uint32_t(3)); }); });
(void)({ const Value t184272 = P16_82898; ({ const Value t184273[] = {listed({listed({listed({Value(0.0), Value(85.0)}), listed({Value(f13650(0.3, k_82901)), Value(83.0)}), listed({Value(f13650((-0.3), k_82901)), Value(82.8)})})}), dk_82900, Value(0.8)}; invoke(t184272, NM(281), SITE(121876), t184273, uint32_t(3)); }); });
}
}
(void)({ const Value t184274 = P16_82898; ({ const Value t184275[] = {listed({listed({Value(f13650((-3.2), k_82901)), Value(89.6)}), listed({Value(0.0), Value(94.6), Value(f13650(3.2, k_82901)), Value(89.6)}), listed({Value(0.0), Value(91.0), Value(f13650((-3.2), k_82901)), Value(89.6)})}), dk_82900, Value(false)}; invoke(t184274, NM(518), SITE(121877), t184275, uint32_t(3)); }); });
(void)({ const Value t184276 = P16_82898; ({ const Value t184277[] = {listed({listed({Value(f13650((-3.0), k_82901)), Value(60.0)}), listed({Value(f13650((-1.4), k_82901)), Value(63.6), Value(0.0), Value(64.0)}), listed({Value(f13650(1.4, k_82901)), Value(63.6), Value(f13650(3.0, k_82901)), Value(60.0)}), listed({Value(0.0), Value(58.4), Value(f13650((-3.0), k_82901)), Value(60.0)})}), q2_82899}; invoke(t184276, NM(518), SITE(121878), t184277, uint32_t(2)); }); });
if (less(({ const Value t184278[] = {K_82895}; call(G.eve3_3261, undefined, t184278, uint32_t(1)); }), Value(0.1), 1)) {
(void)({ const Value t184279[] = {K_82895, P16_82898, Value((-9.0)), Value(0.0), Value(18.0), Value(90.0), listed({Value(240.0), Value(236.0), Value(214.0)}), Value(0.5)}; call(G.halo4_3266, undefined, t184279, uint32_t(8)); });
}
return undefined;
}
// stonelantern 102106
Value w13754(const Call& c) { Globals& G = *now_; (void)c;     Value K_83615 = c[0]; Value q2_83616 = c[1]; Value T5_83617 = c[2]; 
Value P16_83618 = ({ const Value t186324[] = {K_83615, T5_83617}; call(G.at8_3407, undefined, t186324, uint32_t(2)); }); double n3_83619 = (1.0 + double(i32((num(({ const Value t186325 = T5_83617; ({ const Value t186326[] = {Value(1.0)}; invoke(t186325, NM(165), SITE(122929), t186326, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
(void)({ const Value t186327 = T5_83617; ({ const Value t186328[] = {get(T5_83617, NM(7), SITE(122930)), get(T5_83617, NM(8), SITE(122931)), Value(0.6)}; invoke(t186327, NM(346), SITE(122932), t186328, uint32_t(3)); }); });
{ double e_83620 = 0.0;
for (; (e_83620 < n3_83619); (e_83620 = (e_83620 + 1.0))) {
(void)({ const Value t186330[] = {K_83615, P16_83618, Value(((e_83620 - ((n3_83619 - 1.0) / 2.0)) * 2.2)), Value((1.7 + (0.5 * num(({ const Value t186331[] = {get(q2_83616, NM(148), SITE(122933)), Value(e_83620)}; call(G.hash_260, undefined, t186331, uint32_t(2)); })))))}; call(G.lantern_3362, undefined, t186330, uint32_t(4)); });
} }
return undefined;
}
// vendrow 102385
Value w13784(const Call& c) { Globals& G = *now_; (void)c;     Value K_83839 = c[0]; Value q2_83840 = c[1]; Value T5_83841 = c[2]; 
Value P16_83842 = ({ const Value t186970[] = {K_83839, T5_83841}; call(G.at8_3407, undefined, t186970, uint32_t(2)); }); double n3_83843 = (3.0 + double(i32((num(({ const Value t186971 = T5_83841; ({ const Value t186972[] = {Value(1.0)}; invoke(t186971, NM(165), SITE(123320), t186972, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
(void)({ const Value t186973 = T5_83841; ({ const Value t186974[] = {get(T5_83841, NM(7), SITE(123321)), get(T5_83841, NM(8), SITE(123322)), Value((n3_83843 * 0.55))}; invoke(t186973, NM(346), SITE(123323), t186974, uint32_t(3)); }); });
{ double e_83844 = 0.0;
for (; (e_83844 < n3_83843); (e_83844 = (e_83844 + 1.0))) {
(void)({ double t186977 = ((e_83844 - (n3_83843 / 2.0)) * 1.08); f3601(K_83839, P16_83842, Value(t186977), ({ Value t186976 = get(q2_83840, NM(148), SITE(123324)); add(t186976, Value((e_83844 * 2.0))); }), MISSING); });
} }
if (less(({ const Value t186978 = T5_83841; ({ const Value t186979[] = {Value(2.0)}; invoke(t186978, NM(165), SITE(123325), t186979, uint32_t(1)); }); }), Value(0.35), 0)) {
(void)({ const Value t186980 = K_83839; ({ const Value t186981[] = {get(q2_83840, NM(78), SITE(123326)), Value((num(get(q2_83840, NM(146), SITE(123327))) - 0.3)), ({ Obj* t186982 = object(3); copyInto(t186982, ({ const Value t186983 = K_83839; ({ const Value t186984[] = {get(q2_83840, NM(148), SITE(123328))}; invoke(t186983, NM(384), SITE(123329), t186984, uint32_t(1)); }); })); t186982->put(NM(151), TX(125)); t186982->put(NM(152), Value(1.0)); Value{t186982}; })}; invoke(t186980, NM(164), SITE(123330), t186981, uint32_t(3)); }); });
}
return undefined;
}
// boars 102817
Value w13832(const Call& c) { Globals& G = *now_; (void)c;     Value K_84153 = c[0]; Value q2_84154 = c[1]; Value T5_84155 = c[2]; 
(void)({ const Value t187954[] = {K_84153, get(q2_84154, NM(78), SITE(123890)), get(q2_84154, NM(146), SITE(123891)), get(q2_84154, NM(148), SITE(123892)), Value(30.0), Value(0.9), Value(object()), Value(function(w13833, "", 3, {K_84153, q2_84154}, 2))}; call(G.goes_3372, undefined, t187954, uint32_t(8)); });
return undefined;
}
// function 103427
Value w13897(const Call& c) { (void)c;     Value i_84451 = c[0]; 
return get(i_84451, NM(78), SITE(124234));
}
// sheetOf 104532
Value w13980(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_84784 = c[0]; Value h4_84785 = c[1]; 
Value m3_84786 = ({ const Value t189163 = self; Value t189162 = get(t189163, NM(2648), SITE(124612)); if (!truthy(t189162)) { t189162 = construct(global(NM(428), SITE(124614)), nullptr, uint32_t(0)); set(t189163, NM(2648), t189162, SITE(124613)); } t189162; }); Value k_84787 = add(Value((num(w_84784) * 10000.0)), h4_84785);
Value c2_84788 = ({ const Value t189164 = m3_84786; ({ const Value t189165[] = {k_84787}; invoke(t189164, NM(203), SITE(124615), t189165, uint32_t(1)); }); });
if (truthy(c2_84788)) {
{
(void)({ const Value t189166 = m3_84786; ({ const Value t189167[] = {k_84787}; invoke(t189166, NM(533), SITE(124616), t189167, uint32_t(1)); }); });
(void)({ const Value t189168 = m3_84786; ({ const Value t189169[] = {k_84787, c2_84788}; invoke(t189168, NM(206), SITE(124617), t189169, uint32_t(2)); }); });
return c2_84788;
}
}
double sum5_84789 = (num(w_84784) * num(h4_84785));
for (Walk t189170(({ const Value t189171 = m3_84786; invoke(t189171, NM(1336), SITE(124618), nullptr, uint32_t(0)); })); t189170.next();) { Value q2_84790 = t189170.now();
(void)(sum5_84789 = ({ double t189173 = sum5_84789; (t189173 + ({ Value t189172 = get(get(q2_84790, NM(1537), SITE(124619)), NM(29), SITE(124620)); (num(t189172) * num(get(get(q2_84790, NM(1537), SITE(124621)), NM(42), SITE(124622)))); })); }));
}
for (Walk t189174(m3_84786); t189174.next();) { const Value t189175 = listOf(t189174.now()); Value n3_84791 = element(t189175, 0.0); Value q2_84792 = element(t189175, 1.0);
{
if ((sum5_84789 < 8000000.0)) {
break;
}
(void)(sum5_84789 = ({ double t189177 = sum5_84789; (t189177 - ({ Value t189176 = get(get(q2_84792, NM(1537), SITE(124623)), NM(29), SITE(124624)); (num(t189176) * num(get(get(q2_84792, NM(1537), SITE(124625)), NM(42), SITE(124626)))); })); }));
(void)({ Value t189180 = get(q2_84792, NM(1537), SITE(124629)); ({ const double t189179 = ({ const double t189178 = 1.0; set(get(q2_84792, NM(1537), SITE(124627)), NM(42), Value(t189178), SITE(124628)); t189178; }); set(t189180, NM(29), Value(t189179), SITE(124630)); t189179; }); });
(void)({ const Value t189181 = m3_84786; ({ const Value t189182[] = {n3_84791}; invoke(t189181, NM(533), SITE(124631), t189182, uint32_t(1)); }); });
}
}
(void)({ const Value t189183 = m3_84786; ({ const Value t189184[] = {k_84787, (c2_84788 = ({ const Value t189185[] = {w_84784, h4_84785}; call(G.sheet_3499, undefined, t189185, uint32_t(2)); }))}; invoke(t189183, NM(206), SITE(124632), t189184, uint32_t(2)); }); });
return c2_84788;
}
// frost 106731
Value f14133(Value q2_85547, Value c2_85540) { 
return ({ const Value t190428 = c2_85540; ({ const Value t190429[] = {q2_85547}; invoke(t190428, NM(315), SITE(125405), t190429, uint32_t(1)); }); });
}
// near10 107030
Value w14168(const Call& c) { Globals& G = *now_; (void)c;     Value w_85818 = c[0]; Value X_85819 = c[1]; 
if (truthy(({ const Value t190629 = get(w_85818, NM(131), SITE(125542)); truthy(t190629) ? t190629 : get(get(w_85818, NM(79), SITE(125543)), NM(999), SITE(125544)); }))) {
return G.NONE5_3648;
}
Value m3_85820 = ({ const Value t190630 = G.M5_3649; ({ const Value t190631[] = {w_85818}; invoke(t190630, NM(203), SITE(125545), t190631, uint32_t(1)); }); });
if (!truthy(m3_85820)) {
(void)({ const Value t190632 = G.M5_3649; ({ const Value t190633[] = {w_85818, (m3_85820 = construct(global(NM(428), SITE(125546)), nullptr, uint32_t(0)))}; invoke(t190632, NM(206), SITE(125547), t190633, uint32_t(2)); }); });
}
double k_85821 = std::floor((num(X_85819) / G.CELL12_3647));
Value l_85822 = ({ const Value t190634 = m3_85820; ({ const Value t190635[] = {Value(k_85821)}; invoke(t190634, NM(203), SITE(125548), t190635, uint32_t(1)); }); });
if (!truthy(l_85822)) {
{
if (less(get(m3_85820, NM(204), SITE(125549)), Value(400.0), 1)) {
(void)({ const Value t190636 = m3_85820; invoke(t190636, NM(205), SITE(125550), nullptr, uint32_t(0)); });
}
(void)({ const Value t190637 = m3_85820; ({ const Value t190638[] = {Value(k_85821), (l_85822 = ({ const Value t190639 = w_85818; ({ const Value t190640[] = {Value((({ double t190641 = (k_85821 * G.CELL12_3647); (t190641 - G.REACH7_3646); }) - 2.0)), Value((({ double t190642 = ((k_85821 + 1.0) * G.CELL12_3647); (t190642 + G.REACH7_3646); }) + 2.0)), TX(48)}; invoke(t190639, NM(75), SITE(125551), t190640, uint32_t(3)); }); }))}; invoke(t190637, NM(206), SITE(125552), t190638, uint32_t(2)); }); });
}
}
return l_85822;
}
// function 108676
Value w14277(const Call& c) { Globals& G = *now_; (void)c;   const Value lime_86490 = c.fn->held_()[0]; const Value K_86486 = c.fn->held_()[1];  Value X_86540 = c[0]; Value i_86541 = c[1]; Value h4_86542 = c[2]; 
double n3_86543 = (less(({ const Value t191977[] = {Value(1.0)}; call(h4_86542, undefined, t191977, uint32_t(1)); }), Value(0.2), 0) ? 3.0 : 4.0); double k_86544 = (0.14 * (num(({ const Value t191978[] = {Value(2.0)}; call(h4_86542, undefined, t191978, uint32_t(1)); })) - 0.5));
{ double e_86545 = 0.0;
for (; (e_86545 < n3_86543); (e_86545 = (e_86545 + 1.0))) {
{
Value c2_86546 = ({ Value t191981 = listed({lime_86490, listed({Value(168.0), Value(62.0), Value(50.0)}), lime_86490, ({ const Value t191980[] = {get(G.C2_3689, NM(908), SITE(126198)), Value(1.3)}; call(G.dim8_3688, undefined, t191980, uint32_t(2)); })}); element(t191981, Jmod(num(add(i_86541, Value(e_86545))), 4.0)); });
(void)({ const Value t191982 = K_86486; ({ const Value t191983[] = {({ Value t191984 = add(X_86540, Value(0.34)); add(t191984, Value((0.03 * double(i32(e_86545) & i32(1.0))))); }), Value((0.4 + k_86544)), Value((e_86545 * 0.22)), Value(((e_86545 * 0.22) + 0.2)), Value(0.33), ({ const Value t191985[] = {c2_86546, Value((0.84 + (0.22 * num(({ const Value t191986[] = {Value(3.0), Value(e_86545)}; call(h4_86542, undefined, t191986, uint32_t(2)); })))))}; call(G.dim8_3688, undefined, t191985, uint32_t(2)); }), Value((e_86545 == (n3_86543 - 1.0)))}; invoke(t191982, NM(902), SITE(126199), t191983, uint32_t(7)); }); });
if (truthy(({ const bool t191987 = (e_86545 == (n3_86543 - 1.0)); !t191987 ? Value(t191987) : get(K_86486, NM(1762), SITE(126200)); }))) {
(void)({ const Value t191988 = K_86486; ({ const Value t191989[] = {({ Value t191990 = add(X_86540, Value(0.34)); add(t191990, Value((0.03 * double(i32(e_86545) & i32(1.0))))); }), Value((0.4 + k_86544)), Value(((e_86545 * 0.22) + 0.2)), Value(((e_86545 * 0.22) + 0.206)), Value(0.17), ({ const Value t191991[] = {get(G.C2_3689, NM(908), SITE(126201)), Value(0.8)}; call(G.dim8_3688, undefined, t191991, uint32_t(2)); }), Value(1.0)}; invoke(t191988, NM(902), SITE(126202), t191989, uint32_t(7)); }); });
}
}
} }
return undefined;
}
// function 111093
Value w14435(const Call& c) { (void)c;   const Value s2_87302 = c.fn->held_()[0];  Value h4_87305 = c[0]; 
return Value((less(s2_87302, add(get(h4_87305, NM(134), SITE(127441)), Value(3.0)), 1) && less(s2_87302, Value((num(get(h4_87305, NM(135), SITE(127442))) - 1.0)), 0)));
}
// function 111361
Value w14494(const Call& c) { (void)c;   const double last4_87603 = num(c.fn->held_()[0]);  Value v_87608 = c[0]; 
return Value(less(v_87608, Value((last4_87603 - 30.0)), 0));
}
// function 111461
Value w14519(const Call& c) { (void)c;     Value f3_87769 = c[0]; 
return add(get(f3_87769, NM(1716), SITE(127843)), Value(0.5));
}
// function 111716
Value w14586(const Call& c) { (void)c;   const Value o_88117 = c.fn->held_()[0]; const double e_88121 = num(c.fn->held_()[1]);  Value f3_88129 = c[0]; 
return add(({ const Value t195283[] = {f3_88129}; call(o_88117, undefined, t195283, uint32_t(1)); }), Value(e_88121));
}
// mid22 112821
Value w14729(const Call& c) { (void)c;     Value l_88801 = c[0]; 
return ({ Value t196255 = ({ const Value t196253 = ({ const Value t196252 = l_88801; invoke(t196252, NM(237), SITE(128984), nullptr, uint32_t(0)); }); ({ const Value t196254[] = {Value(function(w14730, "", 2, {}, 2))}; invoke(t196253, NM(68), SITE(128985), t196254, uint32_t(1)); }); }); element(t196255, double(i32(num(lengthOf(l_88801, SITE(128986)))) >> (u32(1.0) & 31))); });
}
// key2 113344
Value w14737(const Call& c) { (void)c;     Value q2_88826 = c[0]; 
return ({ const Value t196293 = ({ const Value t196291 = listed({get(q2_88826, NM(260), SITE(128998)), get(q2_88826, NM(262), SITE(128999)), get(q2_88826, NM(261), SITE(129000)), get(q2_88826, NM(263), SITE(129001))}); ({ const Value t196292[] = {Value(function(w14738, "", 1, {}, 2))}; invoke(t196291, NM(16), SITE(129002), t196292, uint32_t(1)); }); }); invoke(t196293, NM(17), SITE(129003), nullptr, uint32_t(0)); });
}
// flies 113360
bool f14744(Value s2_88842) { 
while (truthy(s2_88842)) {
{
if (truthy(get(s2_88842, NM(1792), SITE(129051)))) {
return true;
}
(void)(s2_88842 = get(s2_88842, NM(1022), SITE(129052)));
}
}
return false;
}
// BACK 113673
Value w14748(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.BACK2_3915);
}
// blow 113994
Value w14789(const Call& c) { Globals& G = *now_; (void)c;     Value kmh_88899 = c[0]; Value kind3_88900 = c[1]; 
double v_88901 = (num(kmh_88899) / 3.6); Value hard_88902 = ({ const Value t196401[] = {Value((num(kmh_88899) / 130.0)), Value(0.08), Value(1.6)}; call(G.clamp13_3870, undefined, t196401, uint32_t(3)); }); Value fold2_88903 = ({ const Value t196402[] = {Value((((num(kmh_88899) - 8.0) / 48.0) * 0.6)), Value(0.0), ({ const Value t196403 = element(G.MOST13_3886, kind3_88900); !t196403.none() ? t196403 : Value(1.0); })}; call(G.clamp13_3870, undefined, t196402, uint32_t(3)); }); double mean_88904 = ({ double t196405 = G.G12_3869; (t196405 * num(({ const Value t196404[] = {Value((16.0 + ((num(kmh_88899) - 56.0) * 0.075))), Value(8.0), Value(32.0)}; call(G.clamp13_3870, undefined, t196404, uint32_t(3)); }))); }); double all6_88905 = Jmax(num(add(fold2_88903, Value(0.06))), ((v_88901 * v_88901) / (2.0 * mean_88904))); double give_88906 = (all6_88905 - num(fold2_88903)); Value e_88907 = ({ const Value t196406[] = {Value((0.33 - (num(fold2_88903) * 0.9))), Value(0.12), Value(0.33)}; call(G.clamp13_3870, undefined, t196406, uint32_t(3)); });
return made(SHAPE(2058), {Value(0.0), Value(v_88901), kmh_88899, hard_88902, fold2_88903, Value(give_88906), Value(all6_88905), Value(((M_PI * all6_88905) / (2.0 * v_88901))), Value(Jmin(1.6, ({ double t196407 = Jpow((v_88901 * num(e_88907)), 2.0); (t196407 / ((2.0 * 0.55) * G.G12_3869)); }))), e_88907, Value(0.0), Value(0.0), Value(0.0), Value((give_88906 * ((give_88906 > 0.9) ? 0.8 : 0.35))), Value((less(kmh_88899, Value(25.0), 0) ? 0.0 : (less(kmh_88899, Value(70.0), 0) ? 1.0 : 2.0))), Value((0.55 + (0.2 * num(hard_88902))))});
}
// flow 114095
Value w14796(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_88933 = c[0]; Value rate_88934 = c[1]; Value dt_88935 = c[2]; 
Value a2_88936 = get(self, NM(567), SITE(129160));
(void)({ const Value t196467 = a2_88936; const Value t196468 = n3_88933; const Value t196469 = element(t196467, t196468); const Value t196470 = add(t196469, Value((num(rate_88934) * num(dt_88935)))); put(t196467, t196468, t196470); t196470; });
double k_88937 = double(i32(num(element(a2_88936, n3_88933))) | i32(0.0));
(void)({ const Value t196471 = a2_88936; const Value t196472 = n3_88933; const Value t196473 = element(t196471, t196472); const double t196474 = (num(t196473) - k_88937); put(t196471, t196472, Value(t196474)); t196474; });
return Value(Jmin(k_88937, 6.0));
}
// calm 116027
Value w14890(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_89315 = c[0]; Value side7_89316 = c[1]; Value o_89317 = c[2]; Value z_89318 = c[3]; 
return ({ const Value t197515 = self; ({ const Value t197516[] = {p_89315, side7_89316, o_89317, z_89318}; invoke(t197515, NM(1446), SITE(129895), t197516, uint32_t(4)); }); });
}
// dale 116102
Value w14899(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_89397 = c[0]; 
Value M7_89398 = ({ const Value t197646 = self; Value t197645 = get(t197646, NM(3266), SITE(129992)); if (t197645.none()) { t197645 = construct(global(NM(428), SITE(129994)), nullptr, uint32_t(0)); set(t197646, NM(3266), t197645, SITE(129993)); } t197645; });
Value v_89399 = ({ const Value t197647 = M7_89398; ({ const Value t197648[] = {k_89397}; invoke(t197647, NM(203), SITE(129995), t197648, uint32_t(1)); }); });
if (({ Value t197649 = v_89399; equal(t197649, ({ 0.0; undefined; })); })) {
{
if (less(get(M7_89398, NM(204), SITE(129996)), Value(900.0), 1)) {
(void)({ const Value t197650 = M7_89398; invoke(t197650, NM(205), SITE(129997), nullptr, uint32_t(0)); });
}
double a2_89400 = (num(k_89397) * G.PIECE_3969);
(void)({ const Value t197651 = M7_89398; ({ const Value t197652[] = {k_89397, (v_89399 = ({ const bool t197657 = !truthy(get(get(self, NM(4), SITE(129998)), NM(131), SITE(129999))); !t197657 ? Value(t197657) : ({ const Value t197655 = ({ const Value t197653 = get(self, NM(4), SITE(130000)); ({ const Value t197654[] = {Value((a2_89400 - 700.0)), Value(((a2_89400 + G.PIECE_3969) + 700.0)), TX(83)}; invoke(t197653, NM(75), SITE(130001), t197654, uint32_t(3)); }); }); ({ const Value t197656[] = {Value(function(w14900, "", 1, {Value(a2_89400)}, 2))}; invoke(t197655, NM(56), SITE(130002), t197656, uint32_t(1)); }); }); }))}; invoke(t197651, NM(206), SITE(130003), t197652, uint32_t(2)); }); });
}
}
return v_89399;
}
// linesOf 116120
Value w14903(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_89406 = c[0]; 
Value L3_89407 = ({ const Value t197669 = self; Value t197668 = get(t197669, NM(3267), SITE(130011)); if (t197668.none()) { t197668 = construct(global(NM(428), SITE(130013)), nullptr, uint32_t(0)); set(t197669, NM(3267), t197668, SITE(130012)); } t197668; });
Value q2_89408 = ({ const Value t197670 = L3_89407; ({ const Value t197671[] = {k_89406}; invoke(t197670, NM(203), SITE(130014), t197671, uint32_t(1)); }); });
if (truthy(q2_89408)) {
return q2_89408;
}
if (less(get(L3_89407, NM(204), SITE(130015)), Value(160.0), 1)) {
(void)({ const Value t197672 = L3_89407; invoke(t197672, NM(205), SITE(130016), nullptr, uint32_t(0)); });
}
double S03_89409 = (num(k_89406) * G.PIECE_3969); Value l_89410 = Value(array());
{ double i_89414 = 0.0;
for (; (i_89414 <= 10.0); (i_89414 = (i_89414 + 1.0))) {
(void)({ const Value t197674 = l_89410; ({ const Value t197675[] = {Value((S03_89409 + (i_89414 * 10.0)))}; invoke(t197674, NM(2), SITE(130017), t197675, uint32_t(1)); }); });
} }
for (Walk t197676(({ const Value t197677 = self; ({ const Value t197678[] = {Value(S03_89409), Value(G.PIECE_3969), Value(true)}; invoke(t197677, NM(1154), SITE(130018), t197678, uint32_t(3)); }); })); t197676.next();) { Value s2_89415 = t197676.now();
if ((less(s2_89415, Value((S03_89409 + 0.005)), 1) && less(s2_89415, Value(((S03_89409 + G.PIECE_3969) - 0.005)), 0))) {
(void)({ const Value t197679 = l_89410; ({ const Value t197680[] = {s2_89415}; invoke(t197679, NM(2), SITE(130019), t197680, uint32_t(1)); }); });
}
}
(void)({ const Value t197681 = l_89410; ({ const Value t197682[] = {Value(function(w14904, "", 2, {}, 2))}; invoke(t197681, NM(68), SITE(130020), t197682, uint32_t(1)); }); });
{ double i_89418 = (num(lengthOf(l_89410, SITE(130021))) - 2.0);
for (; (i_89418 > 0.0); (i_89418 = (i_89418 - 1.0))) {
if ((({ Value t197684 = element(l_89410, (i_89418 + 1.0)); (num(t197684) - num(element(l_89410, i_89418))); }) < 0.000001)) {
(void)({ const Value t197685 = l_89410; ({ const Value t197686[] = {Value(i_89418), Value(1.0)}; invoke(t197685, NM(349), SITE(130022), t197686, uint32_t(2)); }); });
}
} }
Value out10_89411 = made(SHAPE(2068), {({ const Value t197687 = get(self, NM(4), SITE(130023)); ({ const Value t197688[] = {Value((S03_89409 - 700.0)), Value(((S03_89409 + G.PIECE_3969) + 700.0))}; invoke(t197687, NM(75), SITE(130024), t197688, uint32_t(2)); }); }), Value(0.0), Value(0.0), Value(0.0)});
Value D10_89412 = ({ const Value t197689 = self; ({ const Value t197690[] = {k_89406}; invoke(t197689, NM(3268), SITE(130025), t197690, uint32_t(1)); }); }); double n3_89413 = (num(lengthOf(l_89410, SITE(130026))) - 1.0);
(void)({ const Value t197691 = L3_89407; ({ const Value t197692[] = {k_89406, (q2_89408 = ({ const Value t197693 = l_89410; ({ const Value t197694[] = {Value(function(w14905, "", 2, {out10_89411, D10_89412, k_89406, Value(n3_89413), self}, 2))}; invoke(t197693, NM(16), SITE(130027), t197694, uint32_t(1)); }); }))}; invoke(t197691, NM(206), SITE(130028), t197692, uint32_t(2)); }); });
if (truthy(({ const Value t197695 = self; invoke(t197695, NM(2820), SITE(130029), nullptr, uint32_t(0)); }))) {
{
Value far7_89421 = ({ const Value t197696[] = {D10_89412}; call(G.outer_3979, undefined, t197696, uint32_t(1)); });
Value lo_89422 = element(q2_89408, 0.0);
{ double i_89423 = 1.0;
for (; (i_89423 <= n3_89413); (i_89423 = (i_89423 + 1.0))) {
if (truthy(({ const Value t197698[] = {Value((num(get(({ Value t197699 = q2_89408; element(t197699, i_89423); }), NM(78), SITE(130030))) - S03_89409))}; call(G.onGrid_3980, undefined, t197698, uint32_t(1)); }))) {
{
for (Walk t197700(q2_89408); t197700.next();) { Value e_89424 = t197700.now();
if ((({ Value t197701 = get(e_89424, NM(78), SITE(130031)); less(t197701, get(lo_89422, NM(78), SITE(130032)), 1); }) && ({ Value t197703 = get(e_89424, NM(78), SITE(130033)); less(t197703, get(({ Value t197702 = q2_89408; element(t197702, i_89423); }), NM(78), SITE(130034)), 0); }))) {
{
(void)({ const Value t197704 = lo_89422; set(e_89424, NM(612), t197704, SITE(130035)); t197704; });
(void)({ const Value t197706 = ({ Value t197705 = q2_89408; element(t197705, i_89423); }); set(e_89424, NM(613), t197706, SITE(130036)); t197706; });
(void)({ const double t197711 = ({ double t197710 = ({ Value t197707 = get(e_89424, NM(78), SITE(130037)); (num(t197707) - num(get(lo_89422, NM(78), SITE(130038)))); }); (t197710 / ({ Value t197709 = get(({ Value t197708 = q2_89408; element(t197708, i_89423); }), NM(78), SITE(130039)); (num(t197709) - num(get(lo_89422, NM(78), SITE(130040)))); })); }); set(e_89424, NM(573), Value(t197711), SITE(130041)); t197711; });
(void)({ const Value t197712 = far7_89421; set(e_89424, NM(368), t197712, SITE(130042)); t197712; });
}
}
}
(void)(lo_89422 = ({ Value t197713 = q2_89408; element(t197713, i_89423); }));
}
}
} }
}
}
return q2_89408;
}
// f3 116370
Value w14930(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  const double v_89636 = num(c.fn->held_()[0]); const Value side7_89627 = c.fn->held_()[1]; const Value e_89631 = c.fn->held_()[2]; const Value a2_89634 = c.fn->held_()[3]; const Value b_89635 = c.fn->held_()[4];  Value j_89640 = c[0]; 
return (truthy(v_89636) ? ({ const Value t198107[] = {({ const Value t198108 = self; ({ const Value t198109[] = {j_89640, side7_89627, add(e_89631, a2_89634)}; invoke(t198108, NM(3273), SITE(130361), t198109, uint32_t(3)); }); }), ({ const Value t198110 = self; ({ const Value t198111[] = {j_89640, side7_89627, add(e_89631, b_89635)}; invoke(t198110, NM(3273), SITE(130362), t198111, uint32_t(3)); }); }), Value(v_89636)}; call(G.mix3_257, undefined, t198107, uint32_t(3)); }) : ({ const Value t198112 = self; ({ const Value t198113[] = {j_89640, side7_89627, add(e_89631, a2_89634)}; invoke(t198112, NM(3273), SITE(130363), t198113, uint32_t(3)); }); }));
}
// function 116710
Value w15002(const Call& c) { (void)c;   const Value X2_89969 = c.fn->held_()[0]; const Value r_89970 = c.fn->held_()[1];  Value q2_89974 = c[0]; 
return Value(({ double t198844 = std::fabs((num(X2_89969) - num(get(q2_89974, NM(78), SITE(131064))))); less(Value(t198844), add(Value(60.0), r_89970), 0); }));
}
// function 116795
Value w15020(const Call& c) { (void)c;     Value a2_90034 = c[0]; Value b_90035 = c[1]; 
return Value(({ Value t198958 = element(b_90035, 0.0); (num(t198958) - num(element(a2_90034, 0.0))); }));
}
// q42 116937
Value f15042(Value A3_90172, Value B13_90173, Value C6_90174, Value D10_90175, Value c3_90176, Value d_90164, Value L3_90113) { 
return (less(d_90164, Value(0.0), 1) ? ({ const Value t199304 = L3_90113; ({ const Value t199305[] = {A3_90172, B13_90173, C6_90174, D10_90175, c3_90176, Value(3.0)}; invoke(t199304, NM(1665), SITE(131427), t199305, uint32_t(6)); }); }) : ({ const Value t199306 = L3_90113; ({ const Value t199307[] = {B13_90173, A3_90172, D10_90175, C6_90174, c3_90176, Value(3.0)}; invoke(t199306, NM(1665), SITE(131428), t199307, uint32_t(6)); }); }));
}
// function 117209
Value w15098(const Call& c) { (void)c;   const double X_90500 = num(c.fn->held_()[0]);  Value q3_90523 = c[0]; 
return Value(((X_90500 > (num(get(q3_90523, NM(78), SITE(131859))) - 14.0)) && less(Value(X_90500), add(get(q3_90523, NM(76), SITE(131860)), Value(14.0)), 0)));
}
// function 119780
Value w15281(const Call& c) { Globals& G = *now_; (void)c;   const Value p_91579 = c.fn->held_()[0]; const Value n3_91581 = c.fn->held_()[1]; Box* t_91580 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value q2_91582 = c[0]; Value i_91583 = c[1]; 
Value a2_91584 = element(p_91579, Jmod((num(add(i_91583, n3_91581)) - 1.0), num(n3_91581))); Value b_91585 = element(p_91579, Jmod(num(add(i_91583, Value(1.0))), num(n3_91581)));
(void)(t_91580->v = ({ Value t202237 = t_91580->v; add(t202237, ({ Value t202236 = (truthy(i_91583) ? TX(1990) : TX(278)); add(t202236, (truthy(element(q2_91582, 2.0)) ? glue({f15282(a2_91584, q2_91582), TX(279), ({ const Value t202232[] = {element(q2_91582, 0.0)}; call(G.N4_4041, undefined, t202232, uint32_t(1)); }), TX(1), ({ const Value t202233[] = {element(q2_91582, 1.0)}; call(G.N4_4041, undefined, t202233, uint32_t(1)); }), TX(249), f15282(b_91585, q2_91582), TX(249)}) : glue({({ const Value t202234[] = {element(q2_91582, 0.0)}; call(G.N4_4041, undefined, t202234, uint32_t(1)); }), TX(1), ({ const Value t202235[] = {element(q2_91582, 1.0)}; call(G.N4_4041, undefined, t202235, uint32_t(1)); }), TX(249)}))); })); }));
return undefined;
}
// cut3 119781
Value f15282(Value o_91587, Value q2_91582) { Globals& G = *now_; 
double l_91588 = ({ const double t202241 = ({ double t202240 = ({ Value t202238 = element(o_91587, 0.0); (num(t202238) - num(element(q2_91582, 0.0))); }); Jhypot(t202240, ({ Value t202239 = element(o_91587, 1.0); (num(t202239) - num(element(q2_91582, 1.0))); })); }); truthy(t202241) ? t202241 : 1.0; }); double k_91589 = (Jmin(num(({ const Value t202242 = element(q2_91582, 2.0); truthy(t202242) ? t202242 : Value(0.0); })), (l_91588 / 2.0)) / l_91588);
return glue({({ const Value t202243[] = {({ Value t202245 = element(q2_91582, 0.0); add(t202245, Value((({ Value t202244 = element(o_91587, 0.0); (num(t202244) - num(element(q2_91582, 0.0))); }) * k_91589))); })}; call(G.N4_4041, undefined, t202243, uint32_t(1)); }), TX(1), ({ const Value t202246[] = {({ Value t202248 = element(q2_91582, 1.0); add(t202248, Value((({ Value t202247 = element(o_91587, 1.0); (num(t202247) - num(element(q2_91582, 1.0))); }) * k_91589))); })}; call(G.N4_4041, undefined, t202246, uint32_t(1)); })});
}
// back 120676
Value w15356(const Call& c) { Globals& G = *now_; (void)c;     Value P16_91808 = c[0]; 
for (Walk t203001(listed({listed({Value(70.0), Value(91.0)}), listed({Value(140.0), Value(91.0)}), listed({Value(190.0), Value(86.0)}), listed({Value(230.0), Value(81.0)})})); t203001.next();) { const Value t203002 = listOf(t203001.now()); Value y_91809 = element(t203002, 0.0); Value x_91810 = element(t203002, 1.0);
(void)({ const Value t203003 = P16_91808; ({ const Value t203004[] = {({ const Value t203005[] = {Value((num(x_91810) - 4.0)), y_91809, add(x_91810, Value(3.0)), add(y_91809, Value(6.0)), Value(1.4)}; call(G.bx2_4044, undefined, t203005, uint32_t(5)); }), TX(2598), Value(0.8)}; invoke(t203003, NM(135), SITE(134665), t203004, uint32_t(3)); }); });
}
(void)({ const Value t203006 = P16_91808; ({ const Value t203007[] = {TX(9089), Value(0.9), TX(2593), Value(0.9)}; invoke(t203006, NM(210), SITE(134666), t203007, uint32_t(4)); }); });
(void)({ const Value t203008 = P16_91808; ({ const Value t203009[] = {TX(9090), Value(0.6), TX(2593), Value(0.7)}; invoke(t203008, NM(574), SITE(134667), t203009, uint32_t(4)); }); });
(void)({ const Value t203010[] = {P16_91808, ({ const Value t203011[] = {listed({Value(8.0), Value(156.0), Value(5.0)}), listed({Value(77.0), Value(156.0), Value(5.0)}), listed({Value(72.0), Value(222.0), Value(8.0)}), listed({Value(8.0), Value(224.0), Value(5.0)})}; call(G.pp_4043, undefined, t203011, uint32_t(4)); }), Value(156.0), Value(224.0)}; call(G.pane5_4086, undefined, t203010, uint32_t(4)); });
(void)({ const Value t203012[] = {P16_91808, Value(36.0), Value(57.0), TX(2598), Value(97.0), Value(86.0), Value(0.0)}; call(G.bump2_7278, undefined, t203012, uint32_t(7)); });
(void)({ const Value t203013 = P16_91808; ({ const Value t203014[] = {({ const Value t203015[] = {Value((-44.0)), Value(56.0), Value(44.0), Value(58.4), Value(1.0)}; call(G.bx2_4044, undefined, t203015, uint32_t(5)); }), TX(260)}; invoke(t203013, NM(208), SITE(134668), t203014, uint32_t(2)); }); });
(void)({ const Value t203016[] = {P16_91808, listed({listed({Value(88.0), Value(84.0)}), listed({Value(98.5), Value(84.0)}), listed({Value(97.6), Value(134.0)}), listed({Value(89.6), Value(134.0)})}), TX(9091), Value(true), Value(1.6)}; call(G.lam_7275, undefined, t203016, uint32_t(5)); });
(void)({ const Value t203017 = P16_91808; ({ const Value t203018[] = {({ const Value t203019[] = {Value((-6.0)), Value(106.0), Value(3.0), Value(118.0), Value(2.0)}; call(G.bx2_4044, undefined, t203019, uint32_t(5)); }), TX(2598)}; invoke(t203017, NM(208), SITE(134669), t203018, uint32_t(2)); }); });
(void)({ const Value t203020 = P16_91808; ({ const Value t203021[] = {({ const Value t203022[] = {Value((-59.0)), Value(86.0), Value((-2.0)), Value(104.0), Value(2.0)}; call(G.bx2_4044, undefined, t203022, uint32_t(5)); }), TX(373), Value(0.6)}; invoke(t203020, NM(208), SITE(134670), t203021, uint32_t(3)); }); });
(void)({ const Value t203023[] = {P16_91808, Value(95.0), TX(2614), Value((-30.0))}; call(G.plate5_7279, undefined, t203023, uint32_t(4)); });
(void)({ const Value t203024 = P16_91808; ({ const Value t203025[] = {TX(379), ({ const Value t203026[] = {Value((-10.0)), Value(250.0), Value(10.0), Value(252.6), Value(1.0)}; call(G.bx2_4044, undefined, t203026, uint32_t(5)); })}; invoke(t203024, NM(292), SITE(134671), t203025, uint32_t(2)); }); });
(void)({ const Value t203027[] = {P16_91808, Value((-58.0)), Value(33.0), Value(3.0)}; call(G.pipe2_4059, undefined, t203027, uint32_t(4)); });
return undefined;
}
// lid 120751
Value w15360(const Call& c) { Globals& G = *now_; (void)c;     Value P16_91816 = c[0]; 
(void)({ const Value t203071 = P16_91816; ({ const Value t203072[] = {({ const Value t203073[] = {Value((-115.0)), Value(112.0), Value(115.0), Value(130.0)}; call(G.bx2_4044, undefined, t203073, uint32_t(4)); }), TX(2649), Value(0.9)}; invoke(t203071, NM(208), SITE(134681), t203072, uint32_t(3)); }); });
(void)({ const Value t203074 = P16_91816; ({ const Value t203075[] = {({ const Value t203076[] = {Value((-115.0)), Value(134.0), Value(115.0), Value(137.0)}; call(G.bx2_4044, undefined, t203076, uint32_t(4)); }), TX(2649), Value(0.6)}; invoke(t203074, NM(208), SITE(134682), t203075, uint32_t(3)); }); });
return undefined;
}
// nose 122585
Value w15492(const Call& c) { Globals& G = *now_; (void)c;     Value P16_92122 = c[0]; 
(void)({ const Value t205038 = P16_92122; ({ const Value t205039[] = {({ const Value t205040[] = {Value((-100.0)), Value(72.0), Value(100.0), Value(232.0)}; call(G.bx2_4044, undefined, t205040, uint32_t(4)); }), TX(260), Value(0.3)}; invoke(t205038, NM(208), SITE(135242), t205039, uint32_t(3)); }); });
(void)f4946(P16_92122, made(SHAPE(2137), {Value(90.0), Value(38.0), Value(230.0), TX(9), listed({Value(136.0), Value(80.0), Value(208.0), Value(74.0), Value(9.0), Value((-1.4)), Value(1.4)}), listed({Value(92.0), Value(104.0), Value(40.0), Value(44.0), Value(2.0)}), listed({Value(38.0), Value(66.0), TX(2620)}), Value(function(w15493, "lamps", 1, {}, 0)), Value(0.0)}));
(void)({ const Value t205041[] = {P16_92122, Value(53.0), TX(661), Value(0.0), listed({Value(54.0), Value(96.0), Value(74.0)})}; call(G.plate5_7279, undefined, t205041, uint32_t(5)); });
(void)({ const Value t205042[] = {P16_92122, Value(86.0), Value(278.0), TX(382)}; call(G.tops_4123, undefined, t205042, uint32_t(4)); });
return undefined;
}
// front 125849
Value w15707(const Call& c) { Globals& G = *now_; (void)c;     Value P16_92838 = c[0]; 
(void)({ const Value t209826 = P16_92838; ({ const Value t209827[] = {({ const Value t209828[] = {TX(9871)}; call(G.s_4175, undefined, t209828, uint32_t(1)); }), TX(373)}; invoke(t209826, NM(135), SITE(136880), t209827, uint32_t(2)); }); });
(void)({ const Value t209829 = P16_92838; ({ const Value t209830[] = {({ const Value t209831[] = {TX(9872)}; call(G.m_4176, undefined, t209831, uint32_t(1)); }), TX(373)}; invoke(t209829, NM(208), SITE(136881), t209830, uint32_t(2)); }); });
Value B13_92839 = ({ const Value t209832[] = {G.S72_4186, TX(9873)}; call(G.hull4_4177, undefined, t209832, uint32_t(2)); });
(void)({ const Value t209833 = P16_92838; ({ const Value t209834[] = {Value(75.6), Value(32.0), Value(23.5)}; invoke(t209833, NM(723), SITE(136882), t209834, uint32_t(3)); }); });
(void)({ const Value t209835 = P16_92838; ({ const Value t209836[] = {({ const Value t209837[] = {TX(9874)}; call(G.m_4176, undefined, t209837, uint32_t(1)); }), TX(260)}; invoke(t209835, NM(208), SITE(136883), t209836, uint32_t(2)); }); });
(void)({ const Value t209838 = P16_92838; ({ const Value t209839[] = {B13_92839}; invoke(t209838, NM(208), SITE(136884), t209839, uint32_t(1)); }); });
(void)({ const Value t209840[] = {P16_92838, B13_92839, Value(181.0), Value(127.8), Value(22.0), Value(58.0)}; call(G.round12_4180, undefined, t209840, uint32_t(6)); });
(void)({ const Value t209841 = P16_92838; ({ const Value t209842[] = {({ const Value t209843[] = {TX(9875)}; call(G.m_4176, undefined, t209843, uint32_t(1)); }), TX(260)}; invoke(t209841, NM(208), SITE(136885), t209842, uint32_t(2)); }); });
(void)({ const Value t209844 = P16_92838; ({ const Value t209845[] = {({ const Value t209846[] = {TX(9876)}; call(G.m_4176, undefined, t209846, uint32_t(1)); }), Value(89.0), Value(123.0), listed({listed({Value(0.0), TX(366)}), listed({Value(1.0), listed({Value(66.0), Value(82.0), Value(92.0)})})})}; invoke(t209844, NM(271), SITE(136886), t209845, uint32_t(4)); }); });
(void)({ const Value t209847 = P16_92838; ({ const Value t209848[] = {({ const Value t209849[] = {TX(9877)}; call(G.s_4175, undefined, t209849, uint32_t(1)); }), Value(0.35), TX(2593), Value(0.4)}; invoke(t209847, NM(574), SITE(136887), t209848, uint32_t(4)); }); });
(void)({ const Value t209850 = P16_92838; ({ const Value t209851[] = {({ const Value t209852[] = {TX(9878)}; call(G.s_4175, undefined, t209852, uint32_t(1)); }), Value(0.6), TX(260), Value(0.85)}; invoke(t209850, NM(210), SITE(136888), t209851, uint32_t(4)); }); });
(void)({ const Value t209853 = P16_92838; ({ const Value t209854[] = {({ const Value t209855[] = {TX(9879)}; call(G.s_4175, undefined, t209855, uint32_t(1)); }), Value(0.6), TX(260), Value(0.85)}; invoke(t209853, NM(210), SITE(136889), t209854, uint32_t(4)); }); });
Value K_92840 = ({ const Value t209856[] = {TX(9880)}; call(G.m_4176, undefined, t209856, uint32_t(1)); });
(void)({ const Value t209857 = P16_92838; ({ const Value t209858[] = {K_92840, Value(62.0), Value(91.0), listed({listed({Value(0.0), TX(373), Value(0.14)}), listed({Value(0.35), TX(307), Value(0.04)}), listed({Value(1.0), TX(307), Value(0.46)})})}; invoke(t209857, NM(271), SITE(136890), t209858, uint32_t(4)); }); });
(void)({ const Value t209859 = P16_92838; ({ const Value t209860[] = {({ const Value t209861[] = {TX(9881)}; call(G.s_4175, undefined, t209861, uint32_t(1)); }), Value(67.0), Value(90.0), listed({listed({Value(0.0), TX(373), Value(0.0)}), listed({Value(0.5), TX(373), Value(0.07)}), listed({Value(1.0), TX(373), Value(0.0)})})}; invoke(t209859, NM(1871), SITE(136891), t209860, uint32_t(4)); }); });
(void)({ const Value t209862 = P16_92838; ({ const Value t209863[] = {({ const Value t209864[] = {TX(9882)}; call(G.s_4175, undefined, t209864, uint32_t(1)); }), Value(0.45), TX(2593), Value(0.8)}; invoke(t209862, NM(574), SITE(136892), t209863, uint32_t(4)); }); });
(void)({ const Value t209865 = P16_92838; ({ const Value t209866[] = {TX(9883), Value(0.5), TX(2593), Value(0.85)}; invoke(t209865, NM(210), SITE(136893), t209866, uint32_t(4)); }); });
(void)({ const Value t209867 = P16_92838; ({ const Value t209868[] = {({ const Value t209869[] = {TX(9884)}; call(G.s_4175, undefined, t209869, uint32_t(1)); }), Value(70.0), Value(92.0), listed({listed({Value(0.0), TX(307), Value(0.0)}), listed({Value(0.6), TX(307), Value(0.2)}), listed({Value(1.0), TX(307), Value(0.52)})})}; invoke(t209867, NM(1871), SITE(136894), t209868, uint32_t(4)); }); });
Value L3_92841 = ({ const Value t209870[] = {TX(9885)}; call(G.s_4175, undefined, t209870, uint32_t(1)); });
(void)({ const Value t209871 = P16_92838; ({ const Value t209872[] = {L3_92841, listed({Value(38.0), Value(43.0), Value(47.0)})}; invoke(t209871, NM(135), SITE(136895), t209872, uint32_t(2)); }); });
(void)({ const Value t209873 = P16_92838; ({ const Value t209874[] = {L3_92841, Value(52.0), Value(68.0), listed({listed({Value(0.0), listed({Value(116.0), Value(126.0), Value(133.0)}), Value(0.45)}), listed({Value(0.6), listed({Value(116.0), Value(126.0), Value(133.0)}), Value(0.1)}), listed({Value(1.0), listed({Value(140.0), Value(150.0), Value(157.0)}), Value(0.5)})})}; invoke(t209873, NM(1871), SITE(136896), t209874, uint32_t(4)); }); });
(void)({ const Value t209875 = P16_92838; ({ const Value t209876[] = {L3_92841, Value(0.8), TX(260), Value(0.95)}; invoke(t209875, NM(574), SITE(136897), t209876, uint32_t(4)); }); });
{ double x_92845 = 38.0;
for (; (x_92845 < 64.0); (void)(x_92845 = (x_92845 + 2.2))) {
(void)({ const Value t209878 = P16_92838; ({ const Value t209879[] = {glue({TX(278), Value(x_92845), TX(9886), Value((x_92845 + 0.3)), TX(9887)}), Value(0.3), listed({Value(160.0), Value(168.0), Value(173.0)}), Value(0.5)}; invoke(t209878, NM(574), SITE(136898), t209879, uint32_t(4)); }); });
} }
(void)({ const Value t209880 = P16_92838; ({ const Value t209881[] = {({ const Value t209882[] = {Value(43.0), Value(58.8), Value(7.0)}; call(G.ring4_4178, undefined, t209882, uint32_t(3)); }), listed({Value(92.0), Value(100.0), Value(106.0)})}; invoke(t209880, NM(135), SITE(136899), t209881, uint32_t(2)); }); });
(void)({ const Value t209883 = P16_92838; ({ const Value t209884[] = {({ const Value t209885[] = {Value(43.0), Value(58.8), Value(6.9)}; call(G.ring4_4178, undefined, t209885, uint32_t(3)); }), Value(0.4), TX(380), Value(0.6)}; invoke(t209883, NM(574), SITE(136900), t209884, uint32_t(4)); }); });
(void)({ const Value t209886 = P16_92838; ({ const Value t209887[] = {TX(9024), ({ const Value t209888[] = {Value(43.0), Value(58.8), Value(3.0)}; call(G.ring4_4178, undefined, t209888, uint32_t(3)); }), listed({Value(150.0), Value(158.0), Value(164.0)})}; invoke(t209886, NM(292), SITE(136901), t209887, uint32_t(3)); }); });
{ double x_92846 = 38.0;
for (; (x_92846 < 49.0); (void)(x_92846 = (x_92846 + 1.6))) {
{
double h4_92847 = std::sqrt((46.0 - Jpow((x_92846 - 43.0), 2.0)));
(void)({ const Value t209890 = P16_92838; ({ const Value t209891[] = {glue({TX(278), Value(x_92846), TX(1), Value((58.8 - h4_92847)), TX(9784), Value((58.8 + h4_92847))}), Value(0.2), listed({Value(40.0), Value(45.0), Value(49.0)}), Value(0.5)}; invoke(t209890, NM(574), SITE(136902), t209891, uint32_t(4)); }); });
}
} }
(void)({ const Value t209892 = P16_92838; ({ const Value t209893[] = {({ const Value t209894[] = {Value(56.6), Value(59.0), Value(5.0)}; call(G.ring4_4178, undefined, t209894, uint32_t(3)); }), TX(260)}; invoke(t209892, NM(135), SITE(136903), t209893, uint32_t(2)); }); });
(void)({ const Value t209895 = P16_92838; ({ const Value t209896[] = {TX(230), ({ const Value t209897[] = {Value(56.6), Value(59.0), Value(3.9)}; call(G.ring4_4178, undefined, t209897, uint32_t(3)); }), listed({Value(122.0), Value(132.0), Value(139.0)})}; invoke(t209895, NM(292), SITE(136904), t209896, uint32_t(3)); }); });
(void)({ const Value t209898 = P16_92838; ({ const Value t209899[] = {({ const Value t209900[] = {Value(56.6), Value(59.0), Value(4.7)}; call(G.ring4_4178, undefined, t209900, uint32_t(3)); }), Value(0.5), TX(380), Value(0.7)}; invoke(t209898, NM(574), SITE(136905), t209899, uint32_t(4)); }); });
(void)({ const Value t209901 = P16_92838; ({ const Value t209902[] = {({ const Value t209903[] = {Value(65.4), Value(58.6), Value(3.4)}; call(G.ring4_4178, undefined, t209903, uint32_t(3)); }), listed({Value(70.0), Value(77.0), Value(82.0)})}; invoke(t209901, NM(135), SITE(136906), t209902, uint32_t(2)); }); });
(void)({ const Value t209904 = P16_92838; ({ const Value t209905[] = {({ const Value t209906[] = {Value(65.4), Value(58.6), Value(3.3)}; call(G.ring4_4178, undefined, t209906, uint32_t(3)); }), Value(0.4), TX(380), Value(0.6)}; invoke(t209904, NM(574), SITE(136907), t209905, uint32_t(4)); }); });
(void)({ const Value t209907 = P16_92838; ({ const Value t209908[] = {TX(230), ({ const Value t209909[] = {Value(65.4), Value(58.6), Value(1.8)}; call(G.ring4_4178, undefined, t209909, uint32_t(3)); }), listed({Value(150.0), Value(158.0), Value(164.0)})}; invoke(t209907, NM(292), SITE(136908), t209908, uint32_t(3)); }); });
(void)({ const Value t209910 = P16_92838; ({ const Value t209911[] = {({ const Value t209912[] = {TX(9888)}; call(G.s_4175, undefined, t209912, uint32_t(1)); }), Value(0.4), TX(2593), Value(0.65)}; invoke(t209910, NM(574), SITE(136909), t209911, uint32_t(4)); }); });
(void)({ const Value t209913[] = {P16_92838, B13_92839, Value(40.0), Value(51.0), TX(307), Value(0.42)}; call(G.band5_4181, undefined, t209913, uint32_t(6)); });
Value U2_92842 = ({ const Value t209914[] = {TX(9889)}; call(G.s_4175, undefined, t209914, uint32_t(1)); });
(void)({ const Value t209915 = P16_92838; ({ const Value t209916[] = {U2_92842, TX(260)}; invoke(t209915, NM(135), SITE(136910), t209916, uint32_t(2)); }); });
(void)({ const Value t209917 = P16_92838; ({ const Value t209918[] = {U2_92842, Value(25.0), Value(45.0), listed({listed({Value(0.0), listed({Value(58.0), Value(63.0), Value(67.0)}), Value(0.7)}), listed({Value(0.5), TX(260), Value(0.0)})})}; invoke(t209917, NM(1871), SITE(136911), t209918, uint32_t(4)); }); });
(void)({ const Value t209919 = P16_92838; ({ const Value t209920[] = {U2_92842, Value(0.4), TX(2593), Value(0.7)}; invoke(t209919, NM(574), SITE(136912), t209920, uint32_t(4)); }); });
(void)({ const Value t209921 = P16_92838; ({ const Value t209922[] = {({ const Value t209923[] = {TX(9890)}; call(G.s_4175, undefined, t209923, uint32_t(1)); }), listed({Value(186.0), Value(192.0), Value(196.0)})}; invoke(t209921, NM(135), SITE(136913), t209922, uint32_t(2)); }); });
(void)({ const Value t209924 = P16_92838; ({ const Value t209925[] = {TX(1954), ({ const Value t209926[] = {TX(9891)}; call(G.s_4175, undefined, t209926, uint32_t(1)); })}; invoke(t209924, NM(292), SITE(136914), t209925, uint32_t(2)); }); });
{ double i_92848 = 0.0;
for (; (i_92848 < 5.0); (i_92848 = (i_92848 + 1.0))) {
(void)({ const Value t209928 = P16_92838; ({ const Value t209929[] = {glue({TX(278), Value((62.4 + (i_92848 * 1.5))), TX(9892)}), Value(0.2), TX(260), Value(0.3)}; invoke(t209928, NM(574), SITE(136915), t209929, uint32_t(4)); }); });
} }
(void)({ const Value t209930 = P16_92838; ({ const Value t209931[] = {({ const Value t209932[] = {TX(9890)}; call(G.s_4175, undefined, t209932, uint32_t(1)); }), Value(0.4), TX(260), Value(0.8)}; invoke(t209930, NM(574), SITE(136916), t209931, uint32_t(4)); }); });
Value M7_92843 = ({ const Value t209933[] = {TX(9893)}; call(G.m_4176, undefined, t209933, uint32_t(1)); });
(void)({ const Value t209934 = P16_92838; ({ const Value t209935[] = {M7_92843, TX(260)}; invoke(t209934, NM(208), SITE(136917), t209935, uint32_t(2)); }); });
(void)({ const Value t209936 = P16_92838; ({ const Value t209937[] = {({ const Value t209938[] = {TX(9894)}; call(G.s_4175, undefined, t209938, uint32_t(1)); })}; invoke(t209936, NM(135), SITE(136918), t209937, uint32_t(1)); }); });
(void)({ const Value t209939 = P16_92838; ({ const Value t209940[] = {({ const Value t209941[] = {TX(9894)}; call(G.s_4175, undefined, t209941, uint32_t(1)); }), Value(26.0), Value(38.0), listed({listed({Value(0.0), TX(373), Value(0.45)}), listed({Value(1.0), TX(1867), Value(0.8)})})}; invoke(t209939, NM(1871), SITE(136919), t209940, uint32_t(4)); }); });
(void)({ const Value t209942 = P16_92838; ({ const Value t209943[] = {({ const Value t209944[] = {TX(9895)}; call(G.m_4176, undefined, t209944, uint32_t(1)); }), Value(27.0), Value(37.0), listed({listed({Value(0.0), listed({Value(58.0), Value(63.0), Value(67.0)})}), listed({Value(1.0), listed({Value(24.0), Value(27.0), Value(30.0)})})})}; invoke(t209942, NM(271), SITE(136920), t209943, uint32_t(4)); }); });
{ double y_92849 = 28.2;
for (; (y_92849 < 36.4); (void)(y_92849 = (y_92849 + 1.3))) {
(void)({ const Value t209946 = P16_92838; ({ const Value t209947[] = {glue({TX(9896), Value(y_92849), TX(9897)}), Value(0.25), TX(260), Value(0.7)}; invoke(t209946, NM(210), SITE(136921), t209947, uint32_t(4)); }); });
} }
(void)({ const Value t209948 = P16_92838; ({ const Value t209949[] = {M7_92843, Value(0.4), TX(2593), Value(0.8)}; invoke(t209948, NM(210), SITE(136922), t209949, uint32_t(4)); }); });
(void)({ const Value t209950[] = {P16_92838, B13_92839, Value(19.0), Value(25.0), TX(307), Value(0.34)}; call(G.band5_4181, undefined, t209950, uint32_t(6)); });
(void)({ const Value t209951 = P16_92838; ({ const Value t209952[] = {Value(0.0), Value(40.4), Value(33.0), Value(16.5)}; invoke(t209951, NM(635), SITE(136923), t209952, uint32_t(4)); }); });
Value E2_92844 = ({ const Value t209953[] = {TX(9898)}; call(G.m_4176, undefined, t209953, uint32_t(1)); });
(void)({ const Value t209954 = P16_92838; ({ const Value t209955[] = {E2_92844, listed({Value(28.0), Value(31.0), Value(34.0)})}; invoke(t209954, NM(208), SITE(136924), t209955, uint32_t(2)); }); });
(void)({ const Value t209956 = P16_92838; ({ const Value t209957[] = {E2_92844, Value(14.0), Value(26.0), listed({listed({Value(0.0), TX(260), Value(0.6)}), listed({Value(0.6), TX(260), Value(0.0)}), listed({Value(1.0), listed({Value(88.0), Value(94.0), Value(98.0)}), Value(0.5)})})}; invoke(t209956, NM(271), SITE(136925), t209957, uint32_t(4)); }); });
(void)({ const Value t209958 = P16_92838; ({ const Value t209959[] = {({ const Value t209960[] = {TX(9899)}; call(G.s_4175, undefined, t209960, uint32_t(1)); }), Value(0.35), TX(2593), Value(0.7)}; invoke(t209958, NM(210), SITE(136926), t209959, uint32_t(4)); }); });
return undefined;
}
// function 127037
Value w15769(const Call& c) { (void)c;   const Value L3_93249 = c.fn->held_()[0]; const Value u_93251 = c.fn->held_()[1]; const Value Q6_93250 = c.fn->held_()[2];  const Value t212208 = listOf(c[0]); Value x_93259 = element(t212208, 0.0); Value y_93260 = element(t212208, 1.0); Value r_93261 = element(t212208, 2.0); Value i_93262 = c[1]; 
(void)({ const Value t212209 = L3_93249; ({ const Value t212210[] = {listed({Value((num(x_93259) - (num(element(element(u_93251, i_93262), 1.0)) * num(r_93261)))), add(y_93260, Value((num(element(element(u_93251, i_93262), 0.0)) * num(r_93261))))})}; invoke(t212209, NM(2), SITE(137704), t212210, uint32_t(1)); }); });
(void)({ const Value t212211 = Q6_93250; ({ const Value t212212[] = {listed({add(x_93259, Value((num(element(element(u_93251, i_93262), 1.0)) * num(r_93261)))), Value((num(y_93260) - (num(element(element(u_93251, i_93262), 0.0)) * num(r_93261))))})}; invoke(t212211, NM(1119), SITE(137705), t212212, uint32_t(1)); }); });
return undefined;
}
// dash 130313
Value w15898(const Call& c) { Globals& G = *now_; (void)c;     Value P16_93927 = c[0]; 
(void)({ const Value t218397 = P16_93927; ({ const Value t218398[] = {TX(11493), listed({Value(62.0), Value(64.0), Value(65.0)})}; invoke(t218397, NM(208), SITE(139883), t218398, uint32_t(2)); }); });
(void)({ const Value t218399 = P16_93927; ({ const Value t218400[] = {TX(11494), Value((-28.0)), Value((-15.0)), listed({listed({Value(0.0), TX(260), Value(0.0)}), listed({Value(1.0), listed({Value(122.0), Value(124.0), Value(125.0)}), Value(0.7)})})}; invoke(t218399, NM(271), SITE(139884), t218400, uint32_t(4)); }); });
(void)({ const Value t218401 = P16_93927; ({ const Value t218402[] = {TX(11495), TX(260)}; invoke(t218401, NM(208), SITE(139885), t218402, uint32_t(2)); }); });
(void)({ const Value t218403 = P16_93927; ({ const Value t218404[] = {TX(11496), Value(0.6), listed({Value(104.0), Value(106.0), Value(107.0)}), Value(0.7)}; invoke(t218403, NM(210), SITE(139886), t218404, uint32_t(4)); }); });
(void)({ const Value t218405[] = {P16_93927, Value(31.0), Value((-28.0)), Value(11.0), Value(7.6), Value(4.0)}; call(G.slats2_4280, undefined, t218405, uint32_t(6)); });
Value M7_93928 = TX(11497);
(void)({ const Value t218406 = P16_93927; ({ const Value t218407[] = {M7_93928, listed({Value(84.0), Value(86.0), Value(88.0)})}; invoke(t218406, NM(208), SITE(139887), t218407, uint32_t(2)); }); });
(void)({ const Value t218408 = P16_93927; ({ const Value t218409[] = {M7_93928, Value((-51.0)), Value((-22.0)), listed({listed({Value(0.0), TX(260), Value(0.35)}), listed({Value(1.0), listed({Value(128.0), Value(131.0), Value(133.0)}), Value(0.5)})})}; invoke(t218408, NM(271), SITE(139888), t218409, uint32_t(4)); }); });
(void)({ const Value t218410 = P16_93927; ({ const Value t218411[] = {M7_93928, Value(0.4), TX(260), Value(0.7)}; invoke(t218410, NM(210), SITE(139889), t218411, uint32_t(4)); }); });
(void)({ const Value t218412[] = {P16_93927, Value((-49.4)), Value((-26.4)), Value(11.4), Value(5.6), Value(4.0)}; call(G.slats2_4280, undefined, t218412, uint32_t(6)); });
(void)({ const Value t218413[] = {P16_93927, Value((-36.4)), Value((-26.4)), Value(11.4), Value(5.6), Value(4.0)}; call(G.slats2_4280, undefined, t218413, uint32_t(6)); });
(void)({ const Value t218414 = P16_93927; ({ const Value t218415[] = {({ const Value t218416[] = {Value((-42.9)), Value((-26.4)), Value(1.4), Value(5.4), Value(0.4)}; call(G.box7_4254, undefined, t218416, uint32_t(5)); }), TX(260), Value(0.7)}; invoke(t218414, NM(208), SITE(139890), t218415, uint32_t(3)); }); });
(void)({ const Value t218417 = P16_93927; ({ const Value t218418[] = {({ const Value t218419[] = {Value((-42.0)), Value((-34.4)), Value(22.0), Value(5.6), Value(0.5)}; call(G.box7_4254, undefined, t218419, uint32_t(5)); }), TX(260)}; invoke(t218417, NM(208), SITE(139891), t218418, uint32_t(2)); }); });
(void)({ const Value t218420 = P16_93927; ({ const Value t218421[] = {({ const Value t218422[] = {Value((-42.0)), Value((-33.6)), Value(10.0), Value(2.2), Value(0.3)}; call(G.box7_4254, undefined, t218422, uint32_t(5)); }), listed({Value(82.0), Value(116.0), Value(98.0)})}; invoke(t218420, NM(208), SITE(139892), t218421, uint32_t(2)); }); });
(void)({ const Value t218423 = P16_93927; ({ const Value t218424[] = {({ const Value t218425[] = {Value((-42.0)), Value((-41.4)), Value(22.0), Value(6.4), Value(0.5)}; call(G.box7_4254, undefined, t218425, uint32_t(5)); }), TX(260)}; invoke(t218423, NM(208), SITE(139893), t218424, uint32_t(2)); }); });
(void)({ const Value t218426 = P16_93927; ({ const Value t218427[] = {TX(11498), Value(0.5), TX(2620), Value(0.8)}; invoke(t218426, NM(210), SITE(139894), t218427, uint32_t(4)); }); });
(void)({ const Value t218428 = P16_93927; ({ const Value t218429[] = {({ const Value t218430[] = {Value((-27.4)), Value((-25.6)), Value(1.4)}; call(G.ell_4253, undefined, t218430, uint32_t(3)); }), TX(46)}; invoke(t218428, NM(208), SITE(139895), t218429, uint32_t(2)); }); });
for (Walk t218431(listed({Value((-31.0)), Value((-37.0)), Value((-43.0))})); t218431.next();) { Value y_93929 = t218431.now();
{
(void)({ const Value t218432 = P16_93927; ({ const Value t218433[] = {({ const Value t218434[] = {Value((-27.6)), y_93929, Value(2.2)}; call(G.ell_4253, undefined, t218434, uint32_t(3)); }), TX(260)}; invoke(t218432, NM(208), SITE(139896), t218433, uint32_t(2)); }); });
(void)({ const Value t218435 = P16_93927; ({ const Value t218436[] = {({ const Value t218437[] = {Value((-27.6)), y_93929, Value(2.2)}; call(G.ell_4253, undefined, t218437, uint32_t(3)); }), Value(0.4), TX(2620), Value(0.9)}; invoke(t218435, NM(210), SITE(139897), t218436, uint32_t(4)); }); });
(void)({ const Value t218438 = P16_93927; ({ const Value t218439[] = {glue({TX(11499), y_93929, TX(11500)}), Value(0.5), TX(281), Value(0.9)}; invoke(t218438, NM(210), SITE(139898), t218439, uint32_t(4)); }); });
}
}
(void)({ const Value t218440[] = {P16_93927, Value((-73.0)), Value((-27.6)), Value(9.0), Value(6.0), Value(4.0)}; call(G.slats2_4280, undefined, t218440, uint32_t(6)); });
(void)({ const Value t218441 = P16_93927; ({ const Value t218442[] = {TX(11501), Value(0.5), TX(260), Value(0.6)}; invoke(t218441, NM(210), SITE(139899), t218442, uint32_t(4)); }); });
(void)({ const Value t218443 = P16_93927; ({ const Value t218444[] = {TX(11502), TX(260), Value(0.6)}; invoke(t218443, NM(208), SITE(139900), t218444, uint32_t(3)); }); });
(void)({ const Value t218445[] = {P16_93927, Value((-51.0)), Value(20.0)}; call(G.mirror7_4259, undefined, t218445, uint32_t(3)); });
return undefined;
}
// draw 130488
Value w15904(const Call& c) { Globals& G = *now_; (void)c;     Value P16_93962 = c[0]; 
(void)({ const Value t218707 = P16_93962; ({ const Value t218708[] = {({ const Value t218709[] = {Value(0.0), Value(0.0), Value(19.0)}; call(G.ell_4253, undefined, t218709, uint32_t(3)); }), Value(2.0), listed({Value(30.0), Value(32.0), Value(35.0)}), Value(1.0)}; invoke(t218707, NM(210), SITE(140002), t218708, uint32_t(4)); }); });
(void)({ const Value t218710 = P16_93962; ({ const Value t218711[] = {({ const Value t218712[] = {Value(0.0), Value(0.0), Value(19.5)}; call(G.ell_4253, undefined, t218712, uint32_t(3)); }), Value(0.5), listed({Value(104.0), Value(109.0), Value(116.0)}), Value(0.6)}; invoke(t218710, NM(210), SITE(140003), t218711, uint32_t(4)); }); });
for (Walk t218713(listed({Value(1.0), Value((-1.0))})); t218713.next();) { Value s2_93963 = t218713.now();
{
Value S37_93964 = glue({TX(278), Value((num(s2_93963) * 3.0)), TX(11549), Value((num(s2_93963) * 7.0)), TX(11550), Value((num(s2_93963) * 12.0)), TX(11551), Value((num(s2_93963) * 18.4)), TX(11552), Value((num(s2_93963) * 18.8)), TX(11553), Value((num(s2_93963) * 12.0)), TX(11554), Value((num(s2_93963) * 7.0)), TX(11555), Value((num(s2_93963) * 3.0)), TX(11556)});
(void)({ const Value t218714 = P16_93962; ({ const Value t218715[] = {S37_93964, listed({Value(38.0), Value(40.0), Value(44.0)})}; invoke(t218714, NM(208), SITE(140004), t218715, uint32_t(2)); }); });
(void)({ const Value t218716 = P16_93962; ({ const Value t218717[] = {glue({TX(278), Value((num(s2_93963) * 4.0)), TX(11557), Value((num(s2_93963) * 8.0)), TX(11558), Value((num(s2_93963) * 12.0)), TX(11559), Value((num(s2_93963) * 17.6)), TX(11560)}), Value(0.5), listed({Value(112.0), Value(118.0), Value(126.0)}), Value(0.6)}; invoke(t218716, NM(210), SITE(140005), t218717, uint32_t(4)); }); });
(void)({ const Value t218718 = P16_93962; ({ const Value t218719[] = {S37_93964, Value(0.3), TX(260), Value(0.7)}; invoke(t218718, NM(210), SITE(140006), t218719, uint32_t(4)); }); });
}
}
(void)({ const Value t218720 = P16_93962; ({ const Value t218721[] = {({ const Value t218722[] = {Value(0.0), Value(0.0), Value(5.0)}; call(G.ell_4253, undefined, t218722, uint32_t(3)); }), listed({Value(40.0), Value(42.0), Value(46.0)})}; invoke(t218720, NM(208), SITE(140007), t218721, uint32_t(2)); }); });
(void)({ const Value t218723 = P16_93962; ({ const Value t218724[] = {({ const Value t218725[] = {Value(0.0), Value(0.0), Value(5.0)}; call(G.ell_4253, undefined, t218725, uint32_t(3)); }), Value(0.4), TX(260), Value(0.8)}; invoke(t218723, NM(210), SITE(140008), t218724, uint32_t(4)); }); });
(void)({ const Value t218726 = P16_93962; ({ const Value t218727[] = {({ const Value t218728[] = {Value(0.0), Value(0.0), Value(4.2)}; call(G.ell_4253, undefined, t218728, uint32_t(3)); }), Value(0.5), TX(2636), Value(0.7)}; invoke(t218726, NM(210), SITE(140009), t218727, uint32_t(4)); }); });
(void)({ const Value t218729 = P16_93962; ({ const Value t218730[] = {({ const Value t218731[] = {Value(0.0), Value(0.0), Value(4.0)}; call(G.ell_4253, undefined, t218731, uint32_t(3)); }), Value((-4.0)), Value(4.0), listed({listed({Value(0.0), listed({Value(44.0), Value(47.0), Value(51.0)})}), listed({Value(1.0), listed({Value(78.0), Value(82.0), Value(88.0)})})})}; invoke(t218729, NM(271), SITE(140010), t218730, uint32_t(4)); }); });
return undefined;
}
// front 132339
Value w15990(const Call& c) { Globals& G = *now_; (void)c;     Value P16_94460 = c[0]; 
(void)({ const Value t221918 = P16_94460; ({ const Value t221919[] = {Value(79.0), Value(32.4), Value(25.6)}; invoke(t221918, NM(723), SITE(141259), t221919, uint32_t(3)); }); });
(void)({ const Value t221920 = P16_94460; ({ const Value t221921[] = {TX(12187), TX(260)}; invoke(t221920, NM(208), SITE(141260), t221921, uint32_t(2)); }); });
Value w_94461 = TX(12188);
(void)({ const Value t221922 = P16_94460; ({ const Value t221923[] = {w_94461, TX(404)}; invoke(t221922, NM(135), SITE(141261), t221923, uint32_t(2)); }); });
(void)({ const Value t221924[] = {P16_94460, w_94461, Value(56.0), Value(88.0), listed({listed({Value(0.0), TX(1867), Value(0.5)}), listed({Value(0.4), TX(373), Value(0.1)}), listed({Value(0.8), TX(373), Value(0.2)}), listed({Value(1.0), TX(1867), Value(0.6)})})}; call(G.side4_4291, undefined, t221924, uint32_t(5)); });
(void)({ const Value t221925 = P16_94460; ({ const Value t221926[] = {w_94461, Value(0.45), TX(2593), Value(0.6)}; invoke(t221925, NM(574), SITE(141262), t221926, uint32_t(4)); }); });
Value O2_94462 = ({ const Value t221927[] = {listed({listed({Value(70.0), Value(14.0), Value(1.0)}), listed({Value(90.0), Value(15.4), Value(1.0)}), listed({Value(91.4), Value(24.0)}), listed({Value(92.4), Value(40.0)}), listed({Value(92.2), Value(54.0)}), listed({Value(90.0), Value(66.0)}), listed({Value(85.0), Value(74.0)}), listed({Value(78.6), Value(77.4)}), listed({Value(71.6), Value(78.4), Value(1.0)}), listed({Value(66.0), Value(87.0)}), listed({Value(59.0), Value(99.0)}), listed({Value(53.0), Value(108.6)}), listed({Value(49.0), Value(111.8)}), listed({Value(40.0), Value(113.4)}), listed({Value(14.0), Value(114.8)}), listed({Value(0.0), Value(115.0)})})}; call(G.hull5_4283, undefined, t221927, uint32_t(1)); });
(void)({ const Value t221928[] = {P16_94460, O2_94462, Value(92.5), Value(115.0), made(SHAPE(2148), {Value(0.45), Value(0.25)})}; call(G.shell3_4287, undefined, t221928, uint32_t(5)); });
(void)({ const Value t221929 = P16_94460; ({ const Value t221930[] = {O2_94462, Value(28.0), Value(84.0), listed({listed({Value(0.0), TX(373), Value(0.45)}), listed({Value(0.25), TX(373), Value(0.1)}), listed({Value(0.5), TX(307), Value(0.5)}), listed({Value(0.8), TX(307), Value(0.7)}), listed({Value(1.0), TX(307), Value(0.0)})})}; invoke(t221929, NM(271), SITE(141263), t221930, uint32_t(4)); }); });
(void)({ const Value t221931[] = {P16_94460, ({ const Value t221932[] = {listed({listed({Value(0.0), Value(68.0)}), listed({Value(37.6), Value(68.4)}), listed({Value(58.0), Value(71.4)}), listed({Value(68.6), Value(78.6), Value(1.0)}), listed({Value(61.0), Value(91.4)}), listed({Value(53.0), Value(103.0)}), listed({Value(48.6), Value(107.4)}), listed({Value(42.0), Value(109.0)}), listed({Value(20.0), Value(110.8)}), listed({Value(0.0), Value(111.2)})})}; call(G.hull5_4283, undefined, t221932, uint32_t(1)); }), ({ const Value t221933[] = {listed({listed({Value(0.0), Value(71.0)}), listed({Value(40.0), Value(71.6)}), listed({Value(58.0), Value(74.4)}), listed({Value(65.4), Value(79.8)}), listed({Value(58.8), Value(91.0)}), listed({Value(51.4), Value(101.6)}), listed({Value(47.0), Value(105.6)}), listed({Value(40.0), Value(107.4)}), listed({Value(20.0), Value(109.2)}), listed({Value(0.0), Value(109.6)})})}; call(G.hull5_4283, undefined, t221933, uint32_t(1)); }), Value(71.0), Value(110.0)}; call(G.pane8_4288, undefined, t221931, uint32_t(5)); });
(void)({ const Value t221934 = P16_94460; ({ const Value t221935[] = {({ const Value t221936[] = {listed({listed({Value(0.0), Value(111.4)}), listed({Value(11.4), Value(111.2), Value(1.0)}), listed({Value(11.6), Value(114.6)}), listed({Value(9.0), Value(116.2)}), listed({Value(0.0), Value(116.4)})})}; call(G.hull5_4283, undefined, t221936, uint32_t(1)); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t221934, NM(208), SITE(141264), t221935, uint32_t(2)); }); });
(void)({ const Value t221937 = P16_94460; ({ const Value t221938[] = {({ const Value t221939[] = {listed({listed({Value(0.0), Value(111.2)}), listed({Value(12.0), Value(111.0), Value(1.0)}), listed({Value(12.0), Value(114.2), Value(1.0)}), listed({Value(0.0), Value(114.0)})})}; call(G.hull5_4283, undefined, t221939, uint32_t(1)); }), TX(404)}; invoke(t221937, NM(208), SITE(141265), t221938, uint32_t(2)); }); });
(void)({ const Value t221940 = P16_94460; ({ const Value t221941[] = {({ const Value t221942[] = {listed({listed({Value(0.0), Value(111.2)}), listed({Value(12.0), Value(111.0), Value(1.0)}), listed({Value(12.0), Value(114.2), Value(1.0)}), listed({Value(0.0), Value(114.0)})})}; call(G.hull5_4283, undefined, t221942, uint32_t(1)); }), Value(0.4), TX(2593), Value(0.8)}; invoke(t221940, NM(210), SITE(141266), t221941, uint32_t(4)); }); });
(void)({ const Value t221943 = P16_94460; ({ const Value t221944[] = {TX(12189), TX(260)}; invoke(t221943, NM(208), SITE(141267), t221944, uint32_t(2)); }); });
(void)({ const Value t221945 = P16_94460; ({ const Value t221946[] = {TX(12190), Value(0.4), listed({Value(88.0), Value(94.0), Value(98.0)}), Value(0.7)}; invoke(t221945, NM(210), SITE(141268), t221946, uint32_t(4)); }); });
(void)({ const Value t221947 = P16_94460; ({ const Value t221948[] = {TX(12191), Value(0.45), TX(2593), Value(0.7)}; invoke(t221947, NM(210), SITE(141269), t221948, uint32_t(4)); }); });
(void)({ const Value t221949 = P16_94460; ({ const Value t221950[] = {TX(12192), Value(0.5), TX(373), Value(0.3)}; invoke(t221949, NM(574), SITE(141270), t221950, uint32_t(4)); }); });
Value L3_94463 = TX(12193);
(void)({ const Value t221951 = P16_94460; ({ const Value t221952[] = {L3_94463, listed({Value(46.0), Value(50.0), Value(54.0)})}; invoke(t221951, NM(135), SITE(141271), t221952, uint32_t(2)); }); });
(void)({ const Value t221953 = P16_94460; ({ const Value t221954[] = {L3_94463, Value(47.0), Value(73.0), listed({listed({Value(0.0), TX(260), Value(0.3)}), listed({Value(0.5), listed({Value(84.0), Value(92.0), Value(98.0)}), Value(0.5)}), listed({Value(1.0), listed({Value(150.0), Value(160.0), Value(166.0)}), Value(0.6)})})}; invoke(t221953, NM(1871), SITE(141272), t221954, uint32_t(4)); }); });
(void)({ const Value t221955 = P16_94460; ({ const Value t221956[] = {TX(12194), Value(1.3), TX(260), Value(0.9)}; invoke(t221955, NM(574), SITE(141273), t221956, uint32_t(4)); }); });
(void)({ const Value t221957 = P16_94460; ({ const Value t221958[] = {({ const Value t221959[] = {Value(77.6), Value(61.6), Value(5.6)}; call(G.el_4286, undefined, t221959, uint32_t(3)); }), listed({Value(28.0), Value(31.0), Value(34.0)})}; invoke(t221957, NM(135), SITE(141274), t221958, uint32_t(2)); }); });
(void)({ const Value t221960 = P16_94460; ({ const Value t221961[] = {TX(230), ({ const Value t221962[] = {Value(77.6), Value(61.6), Value(4.4)}; call(G.el_4286, undefined, t221962, uint32_t(3)); }), listed({Value(196.0), Value(206.0), Value(210.0)})}; invoke(t221960, NM(292), SITE(141275), t221961, uint32_t(3)); }); });
(void)({ const Value t221963 = P16_94460; ({ const Value t221964[] = {({ const Value t221965[] = {Value(66.8), Value(59.4), Value(4.5)}; call(G.el_4286, undefined, t221965, uint32_t(3)); }), listed({Value(28.0), Value(31.0), Value(34.0)})}; invoke(t221963, NM(135), SITE(141276), t221964, uint32_t(2)); }); });
(void)({ const Value t221966 = P16_94460; ({ const Value t221967[] = {({ const Value t221968[] = {Value(64.2), Value(56.8), Value(5.2), Value(5.2), Value(1.4)}; call(G.rr_4285, undefined, t221968, uint32_t(5)); }), listed({Value(176.0), Value(184.0), Value(186.0)})}; invoke(t221966, NM(135), SITE(141277), t221967, uint32_t(2)); }); });
for (Walk t221969(listed({Value(65.6), Value(68.0)})); t221969.next();) { Value x_94466 = t221969.now();
for (Walk t221970(listed({Value(58.0), Value(60.8)})); t221970.next();) { Value y_94467 = t221970.now();
(void)({ const Value t221971 = P16_94460; ({ const Value t221972[] = {({ const Value t221973[] = {x_94466, y_94467, Value(0.8)}; call(G.el_4286, undefined, t221973, uint32_t(3)); }), listed({Value(96.0), Value(104.0), Value(108.0)})}; invoke(t221971, NM(135), SITE(141278), t221972, uint32_t(2)); }); });
}
}
if (!truthy(({ const Value t221974[] = {P16_94460, TX(230)}; call(G.on2_4289, undefined, t221974, uint32_t(2)); }))) {
{
(void)({ const Value t221975 = P16_94460; ({ const Value t221976[] = {({ const Value t221977[] = {Value(77.6), Value(61.6), Value(2.4)}; call(G.el_4286, undefined, t221977, uint32_t(3)); }), listed({Value(110.0), Value(120.0), Value(126.0)}), Value(0.8)}; invoke(t221975, NM(135), SITE(141279), t221976, uint32_t(3)); }); });
(void)({ const Value t221978 = P16_94460; ({ const Value t221979[] = {({ const Value t221980[] = {Value(76.6), Value(63.0), Value(1.0)}; call(G.el_4286, undefined, t221980, uint32_t(3)); }), TX(281), Value(0.7)}; invoke(t221978, NM(135), SITE(141280), t221979, uint32_t(3)); }); });
}
}
(void)({ const Value t221981 = P16_94460; ({ const Value t221982[] = {TX(9024), ({ const Value t221983[] = {Value(77.6), Value(61.6), Value(4.9), Value(5.7), Value(120.0), Value(240.0)}; call(G.arc_4300, undefined, t221983, uint32_t(6)); })}; invoke(t221981, NM(292), SITE(141281), t221982, uint32_t(2)); }); });
(void)({ const Value t221984 = P16_94460; ({ const Value t221985[] = {TX(9024), ({ const Value t221986[] = {Value(77.6), Value(61.6), Value(4.9), Value(5.7), Value((-60.0)), Value(60.0)}; call(G.arc_4300, undefined, t221986, uint32_t(6)); })}; invoke(t221984, NM(292), SITE(141282), t221985, uint32_t(2)); }); });
(void)({ const Value t221987 = P16_94460; ({ const Value t221988[] = {TX(1954), ({ const Value t221989[] = {Value(66.8), Value(59.4), Value(4.0), Value(4.8), Value(125.0), Value(235.0)}; call(G.arc_4300, undefined, t221989, uint32_t(6)); }), listed({Value(200.0), Value(196.0), Value(184.0)})}; invoke(t221987, NM(292), SITE(141283), t221988, uint32_t(3)); }); });
(void)({ const Value t221990 = P16_94460; ({ const Value t221991[] = {TX(1954), ({ const Value t221992[] = {Value(66.8), Value(59.4), Value(4.0), Value(4.8), Value((-55.0)), Value(55.0)}; call(G.arc_4300, undefined, t221992, uint32_t(6)); }), listed({Value(200.0), Value(196.0), Value(184.0)})}; invoke(t221990, NM(292), SITE(141284), t221991, uint32_t(3)); }); });
(void)({ const Value t221993 = P16_94460; ({ const Value t221994[] = {TX(12195), TX(281), Value(0.2)}; invoke(t221993, NM(135), SITE(141285), t221994, uint32_t(3)); }); });
(void)({ const Value t221995 = P16_94460; ({ const Value t221996[] = {L3_94463, Value(0.45), TX(260), Value(0.8)}; invoke(t221995, NM(574), SITE(141286), t221996, uint32_t(4)); }); });
(void)({ const Value t221997 = P16_94460; ({ const Value t221998[] = {TX(12196), TX(373), Value(0.7)}; invoke(t221997, NM(135), SITE(141287), t221998, uint32_t(3)); }); });
Value m3_94464 = TX(12197);
(void)({ const Value t221999 = P16_94460; ({ const Value t222000[] = {m3_94464, listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t221999, NM(208), SITE(141288), t222000, uint32_t(2)); }); });
(void)({ const Value t222001 = P16_94460; ({ const Value t222002[] = {m3_94464, Value(14.0), Value(29.6), listed({listed({Value(0.0), TX(260), Value(0.5)}), listed({Value(0.7), TX(260), Value(0.0)}), listed({Value(1.0), TX(260), Value(0.7)})})}; invoke(t222001, NM(271), SITE(141289), t222002, uint32_t(4)); }); });
Value d_94465 = TX(12198);
(void)({ const Value t222003 = P16_94460; ({ const Value t222004[] = {d_94465, TX(260)}; invoke(t222003, NM(135), SITE(141290), t222004, uint32_t(2)); }); });
{ double x_94468 = 46.0;
for (; (x_94468 < 74.0); (void)(x_94468 = (x_94468 + 1.3))) {
(void)({ const Value t222006 = P16_94460; ({ const Value t222007[] = {glue({TX(278), Value(x_94468), TX(12199), Value(x_94468), TX(12200)}), Value(0.28), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.75)}; invoke(t222006, NM(574), SITE(141291), t222007, uint32_t(4)); }); });
} }
(void)({ const Value t222008 = P16_94460; ({ const Value t222009[] = {TX(12201), Value(0.6), listed({Value(92.0), Value(98.0), Value(102.0)}), Value(0.8)}; invoke(t222008, NM(574), SITE(141292), t222009, uint32_t(4)); }); });
(void)({ const Value t222010 = P16_94460; ({ const Value t222011[] = {m3_94464, Value(0.5), TX(2593), Value(0.8)}; invoke(t222010, NM(210), SITE(141293), t222011, uint32_t(4)); }); });
(void)({ const Value t222012 = P16_94460; ({ const Value t222013[] = {TX(12202), TX(373), Value(0.5)}; invoke(t222012, NM(135), SITE(141294), t222013, uint32_t(3)); }); });
(void)({ const Value t222014 = P16_94460; ({ const Value t222015[] = {TX(12203), Value(0.4), TX(2593), Value(0.7)}; invoke(t222014, NM(574), SITE(141295), t222015, uint32_t(4)); }); });
return undefined;
}
// front 135059
Value w16092(const Call& c) { Globals& G = *now_; (void)c;     Value P16_95157 = c[0]; 
(void)({ const Value t226766 = P16_95157; ({ const Value t226767[] = {({ const Value t226768[] = {Value((-66.0)), Value(13.0), Value(132.0), Value(24.0)}; call(G.box6_4205, undefined, t226768, uint32_t(4)); }), TX(260)}; invoke(t226766, NM(208), SITE(143085), t226767, uint32_t(2)); }); });
(void)({ const Value t226769 = P16_95157; ({ const Value t226770[] = {Value(79.6), Value(31.4), Value(24.5)}; invoke(t226769, NM(723), SITE(143086), t226770, uint32_t(3)); }); });
(void)({ const Value t226771[] = {P16_95157, ({ const Value t226772[] = {G.E51f_4353}; call(G.half2_4200, undefined, t226772, uint32_t(1)); }), Value(197.0), Value(12.0), Value(112.4), Value(76.0)}; call(G.paint2_4207, undefined, t226771, uint32_t(6)); });
(void)({ const Value t226773[] = {P16_95157, ({ const Value t226774[] = {TX(13136)}; call(G.half2_4200, undefined, t226774, uint32_t(1)); }), ({ const Value t226775[] = {TX(13137)}; call(G.half2_4200, undefined, t226775, uint32_t(1)); }), Value(81.0), Value(109.0)}; call(G.pane6_4209, undefined, t226773, uint32_t(5)); });
(void)({ const Value t226776 = P16_95157; ({ const Value t226777[] = {({ const Value t226778[] = {TX(13138)}; call(G.run4_4203, undefined, t226778, uint32_t(1)); }), Value(1.1), TX(260), Value(0.95)}; invoke(t226776, NM(210), SITE(143087), t226777, uint32_t(4)); }); });
(void)({ const Value t226779 = P16_95157; ({ const Value t226780[] = {({ const Value t226781[] = {TX(13139)}; call(G.half2_4200, undefined, t226781, uint32_t(1)); }), Value(33.0), Value(80.0), listed({listed({Value(0.0), TX(373), Value(0.12)}), listed({Value(0.3), TX(307), Value(0.12)}), listed({Value(0.75), TX(307), Value(0.34)}), listed({Value(1.0), TX(307), Value(0.16)})})}; invoke(t226779, NM(271), SITE(143088), t226780, uint32_t(4)); }); });
(void)({ const Value t226782 = P16_95157; ({ const Value t226783[] = {({ const Value t226784[] = {TX(13140)}; call(G.run4_4203, undefined, t226784, uint32_t(1)); }), Value(0.5), TX(2593), Value(0.5)}; invoke(t226782, NM(574), SITE(143089), t226783, uint32_t(4)); }); });
(void)({ const Value t226785 = P16_95157; ({ const Value t226786[] = {({ const Value t226787[] = {TX(13141)}; call(G.shut_4202, undefined, t226787, uint32_t(1)); }), Value(38.0), Value(79.0), listed({listed({Value(0.0), TX(373), Value(0.2)}), listed({Value(1.0), TX(373), Value(0.4)})})}; invoke(t226785, NM(1871), SITE(143090), t226786, uint32_t(4)); }); });
(void)({ const Value t226788 = P16_95157; ({ const Value t226789[] = {({ const Value t226790[] = {TX(13142)}; call(G.shut_4202, undefined, t226790, uint32_t(1)); }), Value(50.0), Value(80.0), listed({listed({Value(0.0), TX(307), Value(0.0)}), listed({Value(0.7), TX(307), Value(0.45)}), listed({Value(1.0), TX(307), Value(0.3)})})}; invoke(t226788, NM(1871), SITE(143091), t226789, uint32_t(4)); }); });
{
Value d_95163 = ({ const Value t226791[] = {TX(13143)}; call(G.shut_4202, undefined, t226791, uint32_t(1)); });
(void)({ const Value t226792 = P16_95157; ({ const Value t226793[] = {d_95163, TX(373)}; invoke(t226792, NM(135), SITE(143092), t226793, uint32_t(2)); }); });
(void)({ const Value t226794 = P16_95157; ({ const Value t226795[] = {({ const Value t226796[] = {TX(13144)}; call(G.shut_4202, undefined, t226796, uint32_t(1)); }), TX(260)}; invoke(t226794, NM(135), SITE(143093), t226795, uint32_t(2)); }); });
(void)({ const Value t226797 = P16_95157; ({ const Value t226798[] = {d_95163, Value(0.35), TX(2593), Value(0.7)}; invoke(t226797, NM(574), SITE(143094), t226798, uint32_t(4)); }); });
}
(void)({ const Value t226799 = P16_95157; ({ const Value t226800[] = {({ const Value t226801[] = {TX(13145)}; call(G.shut_4202, undefined, t226801, uint32_t(1)); }), Value(0.5), TX(2593), Value(0.8)}; invoke(t226799, NM(574), SITE(143095), t226800, uint32_t(4)); }); });
(void)({ const Value t226802 = P16_95157; ({ const Value t226803[] = {({ const Value t226804[] = {TX(13145)}; call(G.shut_4202, undefined, t226804, uint32_t(1)); }), Value(49.0), Value(61.0), listed({listed({Value(0.0), TX(307), Value(0.05)}), listed({Value(1.0), TX(307), Value(0.25)})})}; invoke(t226802, NM(1871), SITE(143096), t226803, uint32_t(4)); }); });
Value L3_95158 = ({ const Value t226805[] = {TX(13146)}; call(G.shut_4202, undefined, t226805, uint32_t(1)); });
(void)({ const Value t226806 = P16_95157; ({ const Value t226807[] = {L3_95158, TX(260)}; invoke(t226806, NM(135), SITE(143097), t226807, uint32_t(2)); }); });
Value I2_95159 = ({ const Value t226808[] = {TX(13147)}; call(G.shut_4202, undefined, t226808, uint32_t(1)); });
(void)({ const Value t226809 = P16_95157; ({ const Value t226810[] = {I2_95159, listed({Value(74.0), Value(82.0), Value(86.0)})}; invoke(t226809, NM(135), SITE(143098), t226810, uint32_t(2)); }); });
(void)({ const Value t226811 = P16_95157; ({ const Value t226812[] = {I2_95159, Value(37.0), Value(46.0), listed({listed({Value(0.0), listed({Value(44.0), Value(50.0), Value(54.0)})}), listed({Value(0.6), listed({Value(92.0), Value(101.0), Value(106.0)})}), listed({Value(1.0), listed({Value(60.0), Value(67.0), Value(71.0)})})})}; invoke(t226811, NM(1871), SITE(143099), t226812, uint32_t(4)); }); });
(void)({ const Value t226813 = P16_95157; ({ const Value t226814[] = {({ const Value t226815[] = {Value(66.4), Value(39.0), Value(10.4), Value(5.8), Value(0.8)}; call(G.box6_4205, undefined, t226815, uint32_t(5)); }), listed({Value(30.0), Value(33.0), Value(35.0)})}; invoke(t226813, NM(135), SITE(143100), t226814, uint32_t(2)); }); });
(void)({ const Value t226816 = P16_95157; ({ const Value t226817[] = {TX(230), ({ const Value t226818[] = {Value(67.2), Value(39.6), Value(8.8), Value(4.6), Value(0.6)}; call(G.box6_4205, undefined, t226818, uint32_t(5)); }), listed({Value(198.0), Value(206.0), Value(210.0)})}; invoke(t226816, NM(292), SITE(143101), t226817, uint32_t(3)); }); });
(void)({ const Value t226819 = P16_95157; ({ const Value t226820[] = {TX(1954), ({ const Value t226821[] = {TX(13148)}; call(G.shut_4202, undefined, t226821, uint32_t(1)); }), listed({Value(206.0), Value(108.0), Value(34.0)})}; invoke(t226819, NM(292), SITE(143102), t226820, uint32_t(3)); }); });
(void)({ const Value t226822 = P16_95157; ({ const Value t226823[] = {TX(9024), ({ const Value t226824[] = {Value(67.2), Value(38.4), Value(8.8), Value(0.8), Value(0.3)}; call(G.box6_4205, undefined, t226824, uint32_t(5)); }), listed({Value(180.0), Value(186.0), Value(189.0)})}; invoke(t226822, NM(292), SITE(143103), t226823, uint32_t(3)); }); });
(void)({ const Value t226825 = P16_95157; ({ const Value t226826[] = {I2_95159, Value(37.0), Value(46.0), listed({listed({Value(0.0), TX(281), Value(0.12)}), listed({Value(0.4), TX(281), Value(0.0)}), listed({Value(1.0), TX(281), Value(0.2)})})}; invoke(t226825, NM(1871), SITE(143104), t226826, uint32_t(4)); }); });
(void)({ const Value t226827 = P16_95157; ({ const Value t226828[] = {L3_95158, Value(0.4), TX(2593), Value(0.8)}; invoke(t226827, NM(574), SITE(143105), t226828, uint32_t(4)); }); });
(void)({ const Value t226829 = P16_95157; ({ const Value t226830[] = {({ const Value t226831[] = {TX(13149)}; call(G.arch2_4201, undefined, t226831, uint32_t(1)); }), Value(2.0), TX(260), Value(0.95)}; invoke(t226829, NM(210), SITE(143106), t226830, uint32_t(4)); }); });
(void)({ const Value t226832 = P16_95157; ({ const Value t226833[] = {({ const Value t226834[] = {TX(13150)}; call(G.half2_4200, undefined, t226834, uint32_t(1)); }), Value(18.0), Value(33.0), listed({listed({Value(0.0), TX(373), Value(0.4)}), listed({Value(0.7), TX(373), Value(0.05)}), listed({Value(1.0), TX(307), Value(0.25)})})}; invoke(t226832, NM(271), SITE(143107), t226833, uint32_t(4)); }); });
Value M7_95160 = ({ const Value t226835[] = {TX(13151)}; call(G.half2_4200, undefined, t226835, uint32_t(1)); });
(void)({ const Value t226836 = P16_95157; ({ const Value t226837[] = {M7_95160, listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t226836, NM(208), SITE(143108), t226837, uint32_t(2)); }); });
{ double y_95164 = 21.0; double q2_95165 = 0.0;
for (; (y_95164 < 28.6); (void)(y_95164 = (y_95164 + 1.5)), (q2_95165 = (q2_95165 + 1.0))) {
{ double x_95166 = (0.6 + (Jmod(q2_95165, 2.0) * 1.1));
for (; (x_95166 < 50.0); (void)(x_95166 = (x_95166 + 2.2))) {
(void)({ const Value t226840 = P16_95157; ({ const Value t226841[] = {({ const Value t226842[] = {Value(x_95166), Value(y_95164), Value(0.5), Value(0.35)}; call(G.ov3_4204, undefined, t226842, uint32_t(4)); }), listed({Value(58.0), Value(62.0), Value(65.0)}), Value(0.6)}; invoke(t226840, NM(135), SITE(143109), t226841, uint32_t(3)); }); });
} }
} }
(void)({ const Value t226843 = P16_95157; ({ const Value t226844[] = {M7_95160, Value(0.5), TX(2593), Value(0.8)}; invoke(t226843, NM(210), SITE(143110), t226844, uint32_t(4)); }); });
Value D10_95161 = ({ const Value t226845[] = {TX(13152)}; call(G.shut_4202, undefined, t226845, uint32_t(1)); });
(void)({ const Value t226846 = P16_95157; ({ const Value t226847[] = {D10_95161, listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t226846, NM(135), SITE(143111), t226847, uint32_t(2)); }); });
{ double x_95167 = 72.4;
for (; (x_95167 < 86.0); (void)(x_95167 = (x_95167 + 2.0))) {
(void)({ const Value t226849 = P16_95157; ({ const Value t226850[] = {glue({TX(278), Value(x_95167), TX(13153)}), Value(0.25), listed({Value(60.0), Value(64.0), Value(67.0)}), Value(0.7)}; invoke(t226849, NM(574), SITE(143112), t226850, uint32_t(4)); }); });
} }
(void)({ const Value t226851 = P16_95157; ({ const Value t226852[] = {D10_95161, Value(0.5), TX(2593), Value(0.7)}; invoke(t226851, NM(574), SITE(143113), t226852, uint32_t(4)); }); });
Value lip_95162 = ({ const Value t226853[] = {TX(13154)}; call(G.half2_4200, undefined, t226853, uint32_t(1)); });
(void)({ const Value t226854 = P16_95157; ({ const Value t226855[] = {lip_95162, listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t226854, NM(208), SITE(143114), t226855, uint32_t(2)); }); });
(void)({ const Value t226856 = P16_95157; ({ const Value t226857[] = {lip_95162, Value(11.0), Value(20.0), listed({listed({Value(0.0), TX(260), Value(0.5)}), listed({Value(1.0), listed({Value(84.0), Value(88.0), Value(92.0)}), Value(0.6)})})}; invoke(t226856, NM(271), SITE(143115), t226857, uint32_t(4)); }); });
(void)({ const Value t226858 = P16_95157; ({ const Value t226859[] = {Value(0.0), Value(24.6), Value(36.0), Value(9.0)}; invoke(t226858, NM(635), SITE(143116), t226859, uint32_t(4)); }); });
return undefined;
}
// draw 136348
Value w16162(const Call& c) { Globals& G = *now_; (void)c;     Value P16_95614 = c[0]; Value L3_95615 = c[1]; Value X_95616 = c[2]; 
(void)({ const Value t229198[] = {P16_95614, L3_95615, X_95616, made(SHAPE(2161), {Value(0.8), Value(0.72), Value(8.0), Value(16.0), Value(6.0), Value(0.6), Value(0.36), Value(0.5), Value(3.0), Value(0.07)})}; call(G.plain9_4386, undefined, t229198, uint32_t(4)); });
return undefined;
}
// draw 136612
Value w16198(const Call& c) { Globals& G = *now_; (void)c;     Value P16_95797 = c[0]; Value L3_95798 = c[1]; Value X_95799 = c[2]; 
const Value t229629 = listOf(({ const Value t229628[] = {P16_95797, L3_95798, X_95799, made(SHAPE(2155), {Value(0.92), Value(0.96), Value(4.0), Value(2.0), Value(0.0)})}; call(G.gap2_4374, undefined, t229628, uint32_t(4)); })); Value x_95800 = element(t229629, 0.0); Value y_95801 = element(t229629, 1.0);
(void)({ const Value t229630[] = {P16_95797, ({ const Value t229631[] = {Value(38.0), Value(0.0), Value(48.0), Value((num(y_95801) - 3.0)), Value(0.0)}; call(G.two7_4383, undefined, t229631, uint32_t(5)); }), Value(0.4), Value(1.0)}; call(G.fold_4376, undefined, t229630, uint32_t(4)); });
(void)({ const Value t229632 = P16_95797; ({ const Value t229633[] = {glue({TX(2615), ({ const Value t229634[] = {Value((num(L3_95798) * 0.13))}; call(G.N5_4370, undefined, t229634, uint32_t(1)); }), TX(13520), ({ const Value t229635[] = {Value((num(L3_95798) * 0.13))}; call(G.N5_4370, undefined, t229635, uint32_t(1)); }), TX(12677), ({ const Value t229636[] = {Value((num(y_95801) - 4.0))}; call(G.N5_4370, undefined, t229636, uint32_t(1)); }), TX(2618), ({ const Value t229637[] = {Value((num(y_95801) - 4.0))}; call(G.N5_4370, undefined, t229637, uint32_t(1)); })}), Value(0.7), TX(260), Value(0.7)}; invoke(t229632, NM(574), SITE(143966), t229633, uint32_t(4)); }); });
Value q2_95802 = ({ const Value t229638[] = {Value((num(L3_95798) - 40.0))}; call(X_95799, undefined, t229638, uint32_t(1)); });
(void)({ const Value t229639[] = {P16_95797, Value((num(q2_95802) * 0.52)), Value((num(q2_95802) * 0.9)), Value((num(L3_95798) - 76.0)), Value((num(L3_95798) - 44.0))}; call(G.lid4_4381, undefined, t229639, uint32_t(5)); });
(void)({ x_95800; undefined; });
return undefined;
}
// function 136793
Value w16223(const Call& c) { (void)c;   const double g_95903 = num(c.fn->held_()[0]);  Value t_95904 = c[0]; 
return Value((num(t_95904) / g_95903));
}
// tidy 137395
Value w16318(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t230564 = c[0]; if (t230564.undef()) t230564 = Value(26.0); Value most2_96240 = t230564; 
if (less(get(get(self, NM(1434), SITE(144657)), NM(204), SITE(144658)), most2_96240, 2)) {
return undefined;
}
Value now4_96241 = ({ const Value t230565 = global(NM(580), SITE(144659)); invoke(t230565, NM(581), SITE(144660), nullptr, uint32_t(0)); }); Value l_96242 = ({ const Value t230569 = ({ const Value t230567 = ({ Arr* t230566 = array(1); spread(t230566, get(self, NM(1434), SITE(144661))); Value{t230566}; }); ({ const Value t230568[] = {Value(function(w16319, "", 1, {now4_96241}, 2))}; invoke(t230567, NM(53), SITE(144662), t230568, uint32_t(1)); }); }); ({ const Value t230570[] = {Value(function(w16320, "", 2, {}, 2))}; invoke(t230569, NM(68), SITE(144663), t230570, uint32_t(1)); }); });
while (truthy(({ const bool t230571 = less(get(get(self, NM(1434), SITE(144664)), NM(204), SITE(144665)), most2_96240, 1); !t230571 ? Value(t230571) : lengthOf(l_96242, SITE(144666)); }))) {
{
const Value t230573 = listOf(({ const Value t230572 = l_96242; invoke(t230572, NM(277), SITE(144667), nullptr, uint32_t(0)); })); Value k_96246 = element(t230573, 0.0); Value q2_96247 = element(t230573, 1.0);
for (Walk t230574(get(q2_96247, NM(719), SITE(144668))); t230574.next();) { Value p_96248 = t230574.now();
{
(void)({ const Value t230575 = get(self, NM(344), SITE(144669)); ({ const Value t230576[] = {get(p_96248, NM(1799), SITE(144670))}; invoke(t230575, NM(504), SITE(144671), t230576, uint32_t(1)); }); });
(void)({ const Value t230577 = get(self, NM(344), SITE(144672)); ({ const Value t230578[] = {get(p_96248, NM(1361), SITE(144673))}; invoke(t230577, NM(1073), SITE(144674), t230578, uint32_t(1)); }); });
}
}
(void)({ const Value t230579 = get(self, NM(1434), SITE(144675)); ({ const Value t230580[] = {k_96246}; invoke(t230579, NM(533), SITE(144676), t230580, uint32_t(1)); }); });
}
}
return undefined;
}
// function 137397
Value w16320(const Call& c) { (void)c;     Value a2_96244 = c[0]; Value b_96245 = c[1]; 
return Value(({ Value t230583 = get(element(a2_96244, 1.0), NM(713), SITE(144679)); (num(t230583) - num(get(element(b_96245, 1.0), NM(713), SITE(144680)))); }));
}
// function 139494
Value w16477(const Call& c) { Globals& G = *now_; (void)c;   const Value o_97200 = c.fn->held_()[0]; const Value H6_97173 = c.fn->held_()[1];   
return ({ const Value t233163[] = {({ Obj* t233164 = object(2); copyInto(t233164, o_97200); t233164->put(NM(152), Value(1.0)); Value{t233164}; }), H6_97173}; call(G.stands2_4528, undefined, t233163, uint32_t(2)); });
}
// constructor 140209
Value w16537(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value world_97546 = c[0]; Value opt_97547 = c[1]; 
(void)({ const Value t233829 = ({ const Value t233828[] = {world_97546}; call(G.leftHand_3500, undefined, t233828, uint32_t(1)); }); set(self, NM(12), t233829, SITE(147444)); t233829; });
(void)({ const Value t233836 = ({ const Value t233830 = G.GL2_4478; ({ const Value t233831[] = {Value(!truthy(({ const bool t233835 = equal(get(get(world_97546, NM(79), SITE(147445)), NM(50), SITE(147446)), TX(82)); t233835 ? Value(t233835) : ({ Value t233833; t233833 = ({ const Value t233834 = opt_97547; if (t233834.none()) goto L233832; get(t233834, NM(1347), SITE(147447)); }); L233832: t233833; }); })))}; invoke(t233830, NM(600), SITE(147448), t233831, uint32_t(1)); }); }); set(self, NM(344), t233836, SITE(147449)); t233836; });
(void)({ const Value t233837 = get(get(self, NM(344), SITE(147450)), NM(795), SITE(147451)); set(self, NM(795), t233837, SITE(147452)); t233837; });
(void)({ const Value t233838 = world_97546; set(self, NM(4), t233838, SITE(147453)); t233838; });
(void)({ const Value t233840 = ({ const Value t233839[] = {world_97546}; construct(G.Track_3492, t233839, uint32_t(1)); }); set(self, NM(1474), t233840, SITE(147454)); t233840; });
(void)({ const Value t233842 = ({ const Value t233841[] = {get(self, NM(344), SITE(147455)), world_97546, opt_97547}; construct(G.Mirror_4421, t233841, uint32_t(3)); }); set(self, NM(1733), t233842, SITE(147456)); t233842; });
(void)({ const Value t233846 = ({ Value t233845 = get(self, NM(1733), SITE(147457)); ({ const Value t233844 = ({ const Value t233843[] = {Value(function(w16538, "", 1, {self}, 2))}; construct(G.Sky_4017, t233843, uint32_t(1)); }); set(t233845, NM(352), t233844, SITE(147458)); t233844; }); }); set(self, NM(352), t233846, SITE(147459)); t233846; });
(void)({ Value t233848 = get(self, NM(352), SITE(147462)); ({ const bool t233847 = !!truthy(get(get(self, NM(1733), SITE(147460)), NM(87), SITE(147461))); set(t233848, NM(1364), Value(t233847), SITE(147463)); t233847; }); });
(void)({ const double t233849 = 0.0; set(self, NM(153), Value(t233849), SITE(147464)); t233849; });
(void)({ const double t233850 = 0.0; set(self, NM(1314), Value(t233850), SITE(147465)); t233850; });
(void)({ const Value t233851 = construct(G.Others_4534, nullptr, uint32_t(0)); set(self, NM(1124), t233851, SITE(147466)); t233851; });
(void)({ const Value t233853 = ({ const Value t233852[] = {get(self, NM(344), SITE(147467))}; construct(G.Fall_4538, t233852, uint32_t(1)); }); set(self, NM(1723), t233853, SITE(147468)); t233853; });
(void)({ const Value t233854 = construct(G.Clouds_4539, nullptr, uint32_t(0)); set(self, NM(2956), t233854, SITE(147469)); t233854; });
(void)({ const Value t233856 = ({ const Value t233855[] = {get(self, NM(344), SITE(147470))}; construct(G.Herd_4442, t233855, uint32_t(1)); }); set(self, NM(1487), t233856, SITE(147471)); t233856; });
(void)({ const Value t233858 = ({ const Value t233857[] = {get(self, NM(344), SITE(147472))}; construct(G.Folk_4458, t233857, uint32_t(1)); }); set(self, NM(164), t233858, SITE(147473)); t233858; });
(void)({ const Value t233860 = ((equal(get(get(world_97546, NM(79), SITE(147474)), NM(50), SITE(147475)), TX(82)) && !truthy(get(world_97546, NM(131), SITE(147476)))) ? ({ const Value t233859[] = {self}; construct(G.MoonView_4449, t233859, uint32_t(1)); }) : null); set(self, NM(356), t233860, SITE(147477)); t233860; });
(void)({ const Value t233861 = construct(G.Yard_4465, nullptr, uint32_t(0)); set(self, NM(1457), t233861, SITE(147478)); t233861; });
(void)({ const Value t233862 = construct(G.Alive_3731, nullptr, uint32_t(0)); set(self, NM(2181), t233862, SITE(147479)); t233862; });
(void)({ const Value t233864 = ({ const Value t233863[] = {G.Heap_4003}; construct(G.Trains_3642, t233863, uint32_t(1)); }); set(self, NM(3401), t233864, SITE(147480)); t233864; });
(void)({ const Value t233866 = ({ const Value t233865[] = {get(self, NM(344), SITE(147481))}; construct(G.SunMap_4483, t233865, uint32_t(1)); }); set(self, NM(297), t233866, SITE(147482)); t233866; });
(void)({ const Value t233868 = ({ const Value t233867[] = {Value(48000.0)}; construct(global(NM(544), SITE(147483)), t233867, uint32_t(1)); }); set(self, NM(3419), t233868, SITE(147484)); t233868; });
(void)({ const Value t233870 = ({ const Value t233869[] = {Value(16384.0)}; construct(global(NM(544), SITE(147485)), t233869, uint32_t(1)); }); set(self, NM(3420), t233870, SITE(147486)); t233870; });
(void)({ const Value t233871 = null; set(self, NM(770), t233871, SITE(147487)); t233871; });
(void)({ const Value t233876 = ({ const Value t233874 = ({ const Value t233872 = global(NM(5), SITE(147488)); ({ const Value t233873[] = {TX(19)}; invoke(t233872, NM(41), SITE(147489), t233873, uint32_t(1)); }); }); ({ const Value t233875[] = {TX(20)}; invoke(t233874, NM(43), SITE(147490), t233875, uint32_t(1)); }); }); set(self, NM(3366), t233876, SITE(147491)); t233876; });
(void)({ const double t233877 = 64.0; set(get(get(self, NM(3366), SITE(147492)), NM(1537), SITE(147493)), NM(29), Value(t233877), SITE(147494)); t233877; });
(void)({ const double t233878 = 64.0; set(get(get(self, NM(3366), SITE(147495)), NM(1537), SITE(147496)), NM(42), Value(t233878), SITE(147497)); t233878; });
return self;
}
// bodies 140761
Value w16599(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value near13_97832 = c[0]; Value far7_97833 = c[1]; Value K_97834 = c[2]; Value L3_97835 = c[3]; Value lit7_97836 = c[4]; Value O2_97837 = c[5]; Value seen2_97838 = c[6]; Value roofed3_97839 = c[7]; 
Value gl_97840 = get(self, NM(344), SITE(148460)); Value g_97841 = get(gl_97840, NM(271), SITE(148461)); Value sun_97842 = get(get(K_97834, NM(352), SITE(148462)), NM(297), SITE(148463)); double a2_97844 = Jmax(0.02, std::sin(num(get(sun_97842, NM(355), SITE(148464)))));
(void)({ const Value t234959 = g_97841; ({ const Value t234960[] = {get(g_97841, NM(1738), SITE(148465))}; invoke(t234959, NM(1901), SITE(148466), t234960, uint32_t(1)); }); });
(void)({ const Value t234961 = gl_97840; ({ const Value t234962[] = {TX(1000), made(SHAPE(2238), {Value(0.0), seen2_97838, Value(0.0), listed({Value(({ double t234963 = std::sin(num(get(sun_97842, NM(358), SITE(148467)))); (t234963 * std::cos(num(get(sun_97842, NM(355), SITE(148468))))); })), Value(a2_97844), Value(({ double t234964 = (-std::cos(num(get(sun_97842, NM(358), SITE(148469))))); (t234964 * std::cos(num(get(sun_97842, NM(355), SITE(148470))))); }))}), Value((truthy(roofed3_97839) ? 0.0 : ({ double t234966 = Jmin(1.0, num(get(L3_97835, NM(316), SITE(148471)))); (t234966 * num(({ const Value t234965[] = {Value(std::sin(num(get(sun_97842, NM(355), SITE(148472))))), Value((-0.02)), Value(0.06)}; call(G.ease_259, undefined, t234965, uint32_t(3)); }))); }))), listed({Value(f16600(0.0, L3_97835)), Value(f16600(1.0, L3_97835)), Value(f16600(2.0, L3_97835))}), listed({Value(f16600(3.0, L3_97835)), Value(f16600(4.0, L3_97835)), Value(f16600(5.0, L3_97835))})})}; invoke(t234961, NM(763), SITE(148473), t234962, uint32_t(2)); }); });

{ Value n3_97851 = lengthOf(near13_97832, SITE(148474));
for (; truthy(({ const double t234968 = num(n3_97851); n3_97851 = Value((t234968 - 1.0)); t234968; })); ) {
{
Value q2_97852 = element(near13_97832, n3_97851);
bool on13_97853 = false;
for (Walk t234969(get(q2_97852, NM(472), SITE(148475))); t234969.next();) { Value i_97854 = t234969.now();
if (truthy(({ Value t234971; t234971 = ({ const Value t234972 = i_97854; if (t234972.none()) goto L234970; get(t234972, NM(478), SITE(148476)); }); L234970: t234971; }))) {
{
if (!on13_97853) {
{
(void)({ const Value t234973 = gl_97840; ({ const Value t234974[] = {TX(659), ({ const Value t234975[] = {q2_97852}; call(O2_97837, undefined, t234975, uint32_t(1)); })}; invoke(t234973, NM(206), SITE(148477), t234974, uint32_t(2)); }); });
(void)(on13_97853 = true);
}
}
(void)f16601(i_97854, gl_97840, lit7_97836);
}
}
}
}
} }
Value edge5_97846 = ({ const Value t234976 = near13_97832; ({ const Value t234977[] = {Value(function(w16603, "", 1, {K_97834, seen2_97838}, 2))}; invoke(t234976, NM(53), SITE(148478), t234977, uint32_t(1)); }); });
if (truthy(lengthOf(edge5_97846, SITE(148479)))) {
{
(void)({ const Value t234978 = gl_97840; ({ const Value t234979[] = {TX(13602), Value(1.0)}; invoke(t234978, NM(206), SITE(148480), t234979, uint32_t(2)); }); });

(void)({ const Value t234980 = g_97841; ({ const Value t234981[] = {Value(false), Value(false), Value(false), Value(false)}; invoke(t234980, NM(3450), SITE(148481), t234981, uint32_t(4)); }); });
(void)f16605(edge5_97846, gl_97840, O2_97837, lit7_97836);
(void)({ const Value t234982 = g_97841; ({ const Value t234983[] = {Value(true), Value(true), Value(true), Value(true)}; invoke(t234982, NM(3450), SITE(148482), t234983, uint32_t(4)); }); });
(void)({ const Value t234984 = g_97841; ({ const Value t234985[] = {get(g_97841, NM(1738), SITE(148483))}; invoke(t234984, NM(1739), SITE(148484), t234985, uint32_t(1)); }); });
(void)({ const Value t234986 = g_97841; ({ const Value t234987[] = {get(g_97841, NM(3391), SITE(148485))}; invoke(t234986, NM(3392), SITE(148486), t234987, uint32_t(1)); }); });
(void)f16605(edge5_97846, gl_97840, O2_97837, lit7_97836);
(void)({ const Value t234988 = g_97841; ({ const Value t234989[] = {get(g_97841, NM(1738), SITE(148487))}; invoke(t234988, NM(1901), SITE(148488), t234989, uint32_t(1)); }); });
(void)({ const Value t234990 = gl_97840; ({ const Value t234991[] = {TX(13602), Value(0.0)}; invoke(t234990, NM(206), SITE(148489), t234991, uint32_t(2)); }); });
}
}
(void)({ const Value t234992 = gl_97840; ({ const Value t234993[] = {TX(13603), Value(1000000.0)}; invoke(t234992, NM(206), SITE(148490), t234993, uint32_t(2)); }); });
for (Walk t234994(far7_97833); t234994.next();) { Value q2_97860 = t234994.now();
{
(void)({ const Value t234995 = gl_97840; ({ const Value t234996[] = {TX(659), ({ const Value t234997 = self; ({ const Value t234998[] = {q2_97860, get(self, NM(957), SITE(148491))}; invoke(t234997, NM(3459), SITE(148492), t234998, uint32_t(2)); }); })}; invoke(t234995, NM(206), SITE(148493), t234996, uint32_t(2)); }); });
(void)f16601(q2_97860, gl_97840, lit7_97836);
}
}
(void)({ const Value t234999 = g_97841; ({ const Value t235000[] = {get(g_97841, NM(1738), SITE(148494))}; invoke(t234999, NM(1739), SITE(148495), t235000, uint32_t(1)); }); });
return undefined;
}
// door 141674
Value w16706(const Call& c) { Globals& G = *now_; (void)c;     Value D10_98527 = c[0]; 
(void)({ const Value t236541 = D10_98527; ({ const Value t236542[] = {TX(13640), TX(404)}; invoke(t236541, NM(208), SITE(149575), t236542, uint32_t(2)); }); });
(void)({ const Value t236543 = D10_98527; ({ const Value t236544[] = {({ const Value t236545 = D10_98527; ({ const Value t236546[] = {Value(0.0), Value(7.0)}; invoke(t236545, NM(1208), SITE(149576), t236546, uint32_t(2)); }); }), listed({listed({Value(0.0), TX(260), Value(0.35)}), listed({Value(0.6), TX(260), Value(0.1)}), listed({Value(1.0), TX(281), Value(0.1)})})}; invoke(t236543, NM(271), SITE(149577), t236544, uint32_t(2)); }); });
(void)({ const Value t236547 = D10_98527; ({ const Value t236548[] = {TX(13641), Value(0.55), TX(260), Value(0.9)}; invoke(t236547, NM(210), SITE(149578), t236548, uint32_t(4)); }); });
(void)({ const Value t236549 = D10_98527; ({ const Value t236550[] = {TX(13642), Value(0.4), TX(260), Value(0.7)}; invoke(t236549, NM(48), SITE(149579), t236550, uint32_t(4)); }); });
(void)({ const Value t236551 = D10_98527; ({ const Value t236552[] = {({ const Value t236553 = D10_98527; ({ const Value t236554[] = {Value(10.0), Value(10.0), Value(2.2)}; invoke(t236553, NM(15), SITE(149580), t236554, uint32_t(3)); }); }), TX(380), Value(1.0), Value(1.0)}; invoke(t236551, NM(208), SITE(149581), t236552, uint32_t(4)); }); });
(void)({ const Value t236555 = D10_98527; ({ const Value t236556[] = {TX(13643), Value(1.6), TX(380), Value(1.0), Value(3.0)}; invoke(t236555, NM(210), SITE(149582), t236556, uint32_t(5)); }); });
(void)({ const Value t236557[] = {D10_98527, Value(9.0), Value(20.0), Value(4.6), Value(8.0), TX(380)}; call(G.crank_4591, undefined, t236557, uint32_t(6)); });
(void)({ const Value t236558 = D10_98527; ({ const Value t236559[] = {TX(13644), listed({Value(34.0), Value(36.0), Value(38.0)}), Value(1.0), Value(6.0)}; invoke(t236558, NM(208), SITE(149583), t236559, uint32_t(4)); }); });
(void)({ const Value t236560 = D10_98527; ({ const Value t236561[] = {TX(13645), Value(0.6), listed({Value(116.0), Value(120.0), Value(122.0)}), Value(0.55), Value(6.0)}; invoke(t236560, NM(210), SITE(149584), t236561, uint32_t(5)); }); });
return undefined;
}
// door 142753
Value w16771(const Call& c) { Globals& G = *now_; (void)c;     Value D10_98732 = c[0]; 
(void)({ const Value t237884 = D10_98732; ({ const Value t237885[] = {TX(13611), Value(0.5), TX(260), Value(0.7)}; invoke(t237884, NM(210), SITE(150209), t237885, uint32_t(4)); }); });
{ double k_98734 = (-20.0);
for (; (k_98734 < 80.0); (void)(k_98734 = (k_98734 + 3.0))) {
{
(void)({ const Value t237887 = D10_98732; ({ const Value t237888[] = {listed({listed({Value(k_98734), Value(6.0)}), listed({Value((k_98734 + 24.0)), Value(50.0)})}), Value(0.3), listed({Value(84.0), Value(86.0), Value(80.0)}), Value(0.3)}; invoke(t237887, NM(210), SITE(150210), t237888, uint32_t(4)); }); });
(void)({ const Value t237889 = D10_98732; ({ const Value t237890[] = {listed({listed({Value((k_98734 + 24.0)), Value(6.0)}), listed({Value(k_98734), Value(50.0)})}), Value(0.3), listed({Value(84.0), Value(86.0), Value(80.0)}), Value(0.3)}; invoke(t237889, NM(210), SITE(150211), t237890, uint32_t(4)); }); });
}
} }
Value I2_98733 = TX(13837);
(void)({ const Value t237891 = D10_98732; ({ const Value t237892[] = {I2_98733, listed({Value(24.0), Value(25.0), Value(25.0)})}; invoke(t237891, NM(208), SITE(150212), t237892, uint32_t(2)); }); });
(void)({ const Value t237893 = D10_98732; ({ const Value t237894[] = {I2_98733, Value(0.6), listed({Value(110.0), Value(112.0), Value(106.0)}), Value(0.6)}; invoke(t237893, NM(48), SITE(150213), t237894, uint32_t(4)); }); });
(void)({ const Value t237895 = D10_98732; ({ const Value t237896[] = {TX(13838), Value(0.7), TX(260), Value(1.0), Value(3.0)}; invoke(t237895, NM(210), SITE(150214), t237896, uint32_t(5)); }); });
(void)({ const Value t237897 = D10_98732; ({ const Value t237898[] = {TX(13839), Value(0.3), listed({Value(130.0), Value(134.0), Value(136.0)}), Value(0.7), Value(3.0)}; invoke(t237897, NM(210), SITE(150215), t237898, uint32_t(5)); }); });
(void)({ const Value t237899[] = {D10_98732, Value(8.0), Value(19.0), Value(3.0), Value(9.0), listed({Value(26.0), Value(28.0), Value(30.0)})}; call(G.crank5_4607, undefined, t237899, uint32_t(6)); });
(void)({ const Value t237900 = D10_98732; ({ const Value t237901[] = {TX(13840), Value(0.4), TX(260), Value(0.8)}; invoke(t237900, NM(210), SITE(150216), t237901, uint32_t(4)); }); });
for (Walk t237902(listed({listed({Value(3.0), Value(9.0)}), listed({Value(3.0), Value(44.0)}), listed({Value(30.0), Value(9.0)}), listed({Value(56.0), Value(9.0)})})); t237902.next();) { const Value t237903 = listOf(t237902.now()); Value b_98735 = element(t237903, 0.0); Value h4_98736 = element(t237903, 1.0);
(void)({ const Value t237904 = D10_98732; ({ const Value t237905[] = {({ const Value t237906 = D10_98732; ({ const Value t237907[] = {b_98735, h4_98736, Value(0.8)}; invoke(t237906, NM(15), SITE(150217), t237907, uint32_t(3)); }); }), listed({Value(150.0), Value(154.0), Value(156.0)}), Value(0.8)}; invoke(t237904, NM(208), SITE(150218), t237905, uint32_t(3)); }); });
}
return undefined;
}
// function 143803
Value w16865(const Call& c) { (void)c;     Value q2_99113 = c[0]; 
return Value(({ Value t239031 = get(q2_99113, NM(1176), SITE(151174)); less(t239031, get(q2_99113, NM(1018), SITE(151175)), 0); }));
}
// crossed 144107
Value w16891(const Call& c) { Globals& G = *now_; (void)c;     Value o_99266 = c[0]; Value u_99267 = c[1]; 
(void)({ const Value t239244[] = {o_99266, Value(G.STAND2_4685), Value((-3.0)), Value(8.0), TX(1290), TX(1290)}; call(G.pose2_4701, undefined, t239244, uint32_t(6)); });
(void)({ const Value t239245 = o_99266; const Value t239246 = Value(2.0); const Value t239247 = element(t239245, t239246); const Value t239248 = add(t239247, Value(({ double t239249 = (std::sin((num(u_99267) * 3.0)) * 2.0); (t239249 * G.D6_4662); }))); put(t239245, t239246, t239248); t239248; });
return undefined;
}
// sweep 144211
Value w16908(const Call& c) { Globals& G = *now_; (void)c;     Value o_99312 = c[0]; Value u_99313 = c[1]; 
(void)({ const Value t239361[] = {o_99312, Value((G.STAND2_4685 - 0.05)), Value(20.0), Value(24.0), TX(13874), TX(1269)}; call(G.pose2_4701, undefined, t239361, uint32_t(6)); });
double s2_99314 = std::sin(((num(u_99313) * G.TAU62_4661) * 0.7));
(void)({ const Value t239362 = o_99312; const Value t239363 = Value(9.0); const Value t239364 = element(t239362, t239363); const Value t239365 = add(t239364, Value((0.12 * s2_99314))); put(t239362, t239363, t239365); t239365; });
(void)({ const Value t239366 = o_99312; const Value t239367 = Value(11.0); const Value t239368 = element(t239366, t239367); const Value t239369 = add(t239368, Value((0.1 * s2_99314))); put(t239366, t239367, t239369); t239369; });
(void)({ const double t239370 = 0.18; put(o_99312, Value(3.0), Value(t239370)); t239370; });
(void)({ const double t239371 = (-0.16); put(o_99312, Value(6.0), Value(t239371)); t239371; });
return undefined;
}
// flatDrop 144752
Value w16935(const Call& c) { Globals& G = *now_; (void)c;     Value i_99430 = c[0]; Value at15_99431 = c[1]; 
Value w_99432 = ({ Value t239653 = get(element(G.ART_990, i_99430), NM(592), SITE(151509)); element(t239653, (truthy(at15_99431) ? (num(lengthOf(get(element(G.ART_990, i_99430), NM(592), SITE(151510)), SITE(151511))) - 1.0) : 0.0)); });
return Value(Jmax(0.0, (({ Value t239654 = get(w_99432, NM(165), SITE(151512)); (num(t239654) - num(get(w_99432, NM(233), SITE(151513)))); }) - 0.045)));
}
// settles 144984
Value w16952(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kmh_99503 = c[0]; Value h4_99504 = c[1]; 
return Value((((less(h4_99504, Value(0.35), 1) && (std::sin(((num(kmh_99503) * 1.1) + 1.0)) > (-0.35))) && !truthy(({ const Value t239992 = listed({TX(1572), TX(3972), TX(162)}); ({ const Value t239993[] = {get(self, NM(57), SITE(151890))}; invoke(t239992, NM(311), SITE(151891), t239993, uint32_t(1)); }); }))) ? ((1.65 + (0.65 * std::sin((num(kmh_99503) * 1.7)))) + (0.2 * Jmin(1.0, num(h4_99504)))) : (-1.0)));
}
// clamp20 146588
Value w17053(const Call& c) { (void)c;     Value x_100328 = c[0]; Value t242638 = c[1]; if (t242638.undef()) t242638 = Value(0.0); Value a2_100329 = t242638; Value t242639 = c[2]; if (t242639.undef()) t242639 = Value(1.0); Value b_100330 = t242639; 
return (less(x_100328, a2_100329, 0) ? a2_100329 : (less(x_100328, b_100330, 1) ? b_100330 : x_100328));
}
// step 146756
Value w17071(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_100387 = c[0]; 
if (((!truthy(get(self, NM(133), SITE(154333))) || less(get(self, NM(160), SITE(154334)), Value(0.0), 0)) || !less(dt_100387, Value(0.0), 1))) {
return get(self, NM(259), SITE(154335));
}
Value p_100388 = get(self, NM(259), SITE(154336)); Value C6_100389 = get(self, NM(167), SITE(154337)); Value L3_100390 = get(self, NM(133), SITE(154338)); Value k_100391 = get(self, NM(57), SITE(154339)); Value m3_100392 = get(self, NM(270), SITE(154340)); double n3_100393 = Jmax(1.0, std::ceil((num(dt_100387) / 0.004))); double h4_100394 = (num(dt_100387) / n3_100393);
(void)({ const Value t242848 = self; const Value t242850 = get(t242848, NM(160), SITE(154341)); const Value t242851 = add(t242850, dt_100387); set(t242848, NM(160), t242851, SITE(154342)); t242851; });
Value u_100395 = get(self, NM(160), SITE(154343));
(void)({ const Value t242852 = global(NM(51), SITE(154344)); ({ const Value t242853[] = {p_100388, G.REST2_4747}; invoke(t242852, NM(459), SITE(154345), t242853, uint32_t(2)); }); });
if (equal(k_100391, TX(2723))) {
{
Value c2_100396 = ({ const Value t242854[] = {get(self, NM(644), SITE(154346)), u_100395}; call(G.travel_3889, undefined, t242854, uint32_t(2)); });
(void)({ const Value t242855 = get(c2_100396, NM(272), SITE(154347)); set(L3_100390, NM(272), t242855, SITE(154348)); t242855; });
(void)({ const Value t242857 = ({ Value t242856 = get(c2_100396, NM(272), SITE(154349)); add(t242856, get(C6_100389, NM(731), SITE(154350))); }); set(L3_100390, NM(260), t242857, SITE(154351)); t242857; });
if ((!truthy(get(self, NM(3600), SITE(154352))) && less(u_100395, Value((num(get(c2_100396, NM(566), SITE(154353))) * 0.3)), 1))) {
{
(void)({ const bool t242858 = true; set(self, NM(3600), Value(t242858), SITE(154354)); t242858; });
(void)({ const double t242861 = (truthy(({ const Value t242859 = L3_100390; ({ const Value t242860[] = {c2_100396}; invoke(t242859, NM(1084), SITE(154356), t242860, uint32_t(1)); }); })) ? (less(element(get(self, NM(144), SITE(154355)), 4.0), Value(0.0), 1) ? 1.0 : (-1.0)) : 0.0); set(self, NM(709), Value(t242861), SITE(154357)); t242861; });
}
}
(void)({ const Value t242862 = get(c2_100396, NM(272), SITE(154358)); set(p_100388, NM(399), t242862, SITE(154359)); t242862; });
(void)({ const Value t242863 = get(c2_100396, NM(208), SITE(154360)); set(p_100388, NM(1908), t242863, SITE(154361)); t242863; });
(void)({ const Value t242864 = self; ({ const Value t242865[] = {p_100388, u_100395, get(c2_100396, NM(1347), SITE(154362)), Value((-num(({ const Value t242866[] = {c2_100396, u_100395, get(C6_100389, NM(57), SITE(154363)), Value(({ Value t242867 = get(C6_100389, NM(392), SITE(154364)); (num(t242867) - num(get(C6_100389, NM(731), SITE(154365)))); }))}; call(G.tail_3890, undefined, t242866, uint32_t(4)); })))), Value(0.0), Value(0.0)}; invoke(t242864, NM(796), SITE(154366), t242865, uint32_t(6)); }); });
if ((less(get(c2_100396, NM(1347), SITE(154367)), Value(0.25), 1) && less(u_100395, Value(0.5), 1))) {
{ Value i_100397 = ({ const Value t242869 = L3_100390; ({ const Value t242870[] = {Value(0.0), Value((26.0 * std::exp(((-(num(u_100395) - 0.5)) * 0.25)))), dt_100387}; invoke(t242869, NM(2878), SITE(154368), t242870, uint32_t(3)); }); });
for (; truthy(({ const double t242871 = num(i_100397); i_100397 = Value((t242871 - 1.0)); t242871; })); ) {
(void)({ const Value t242872 = L3_100390; ({ const Value t242873[] = {Value(1.0), Value(({ Value t242875 = ({ Value t242874 = get(c2_100396, NM(272), SITE(154369)); add(t242874, get(C6_100389, NM(1998), SITE(154370))); }); (num(t242875) - (num(get(c2_100396, NM(208), SITE(154371))) * 0.5)); })), Value((num(get(C6_100389, NM(209), SITE(154372))) * 0.55)), Value(0.3), add(Value(1.6), ({ const Value t242876[] = {({ double t242877 = (num(u_100395) * 90.0); add(Value(t242877), i_100397); })}; call(G.rand_4745, undefined, t242876, uint32_t(1)); })), Value(1.8), Value(1.3)}; invoke(t242872, NM(949), SITE(154373), t242873, uint32_t(7)); }); });
} }
}
(void)({ const bool t242878 = less(u_100395, Value(2.1), 1); set(self, NM(516), Value(t242878), SITE(154374)); t242878; });
}
} else {
if (equal(k_100391, TX(13923))) {
{
{ double i_100398 = 0.0;
for (; (i_100398 < n3_100393); (i_100398 = (i_100398 + 1.0))) {
(void)({ const Value t242880 = self; ({ const Value t242881[] = {Value(h4_100394), L3_100390}; invoke(t242880, NM(3604), SITE(154375), t242881, uint32_t(2)); }); });
} }
(void)({ const Value t242882 = get(m3_100392, NM(7), SITE(154376)); set(p_100388, NM(399), t242882, SITE(154377)); t242882; });
(void)({ const Value t242883 = get(m3_100392, NM(562), SITE(154378)); set(p_100388, NM(196), t242883, SITE(154379)); t242883; });
(void)({ const Value t242884 = get(self, NM(805), SITE(154380)); set(p_100388, NM(668), t242884, SITE(154381)); t242884; });
if (truthy(get(self, NM(922), SITE(154382)))) {
{
{ Value i_100399 = ({ const Value t242886 = L3_100390; ({ const Value t242887[] = {Value(1.0), Value((num(({ const Value t242888[] = {Value((num(get(m3_100392, NM(2718), SITE(154383))) / 12.0))}; call(G.clamp20_4739, undefined, t242888, uint32_t(1)); })) * 90.0)), dt_100387}; invoke(t242886, NM(2878), SITE(154384), t242887, uint32_t(3)); }); });
for (; truthy(({ const double t242889 = num(i_100399); i_100399 = Value((t242889 - 1.0)); t242889; })); ) {
(void)({ const Value t242890 = L3_100390; ({ const Value t242891[] = {({ Value t242895 = get(m3_100392, NM(7), SITE(154385)); add(t242895, Value((({ double t242894 = (num(({ const Value t242892[] = {({ double t242893 = (num(u_100395) * 77.0); add(Value(t242893), i_100399); })}; call(G.rand_4745, undefined, t242892, uint32_t(1)); })) - 0.5); (t242894 * num(get(C6_100389, NM(59), SITE(154386)))); }) * 0.6))); }), Value(0.03), Value(({ Value t242897 = get(m3_100392, NM(2718), SITE(154387)); (num(t242897) * (0.4 + (0.5 * num(({ const Value t242896[] = {add(i_100399, u_100395)}; call(G.rand_4745, undefined, t242896, uint32_t(1)); }))))); })), Value((num(({ const Value t242898[] = {({ double t242899 = (num(u_100395) * 31.0); add(Value(t242899), i_100399); })}; call(G.rand_4745, undefined, t242898, uint32_t(1)); })) * 4.0)), Value((0.2 + (0.4 * num(({ const Value t242900[] = {i_100399}; call(G.rand_4745, undefined, t242900, uint32_t(1)); })))))}; invoke(t242890, NM(3243), SITE(154388), t242891, uint32_t(5)); }); });
} }
{ Value i_100400 = ({ const Value t242902 = L3_100390; ({ const Value t242903[] = {Value(2.0), Value((num(({ const Value t242904[] = {Value((num(get(m3_100392, NM(2718), SITE(154389))) / 10.0))}; call(G.clamp20_4739, undefined, t242904, uint32_t(1)); })) * 20.0)), dt_100387}; invoke(t242902, NM(2878), SITE(154390), t242903, uint32_t(3)); }); });
for (; truthy(({ const double t242905 = num(i_100400); i_100400 = Value((t242905 - 1.0)); t242905; })); ) {
(void)({ const Value t242906 = L3_100390; ({ const Value t242907[] = {Value(5.0), get(m3_100392, NM(7), SITE(154391)), Value(0.1), Value((num(get(m3_100392, NM(2718), SITE(154392))) * 0.4)), Value(0.6), Value(1.4), Value(1.0)}; invoke(t242906, NM(949), SITE(154393), t242907, uint32_t(7)); }); });
} }
}
}
(void)({ const Value t242911 = ({ const Value t242910 = ({ const Value t242909 = ({ const Value t242908 = get(self, NM(922), SITE(154394)); !truthy(t242908) ? t242908 : Value(less(get(m3_100392, NM(2718), SITE(154395)), Value(0.2), 0)); }); !truthy(t242909) ? t242909 : Value((std::fabs(num(get(m3_100392, NM(3603), SITE(154396)))) < 0.1)); }); !truthy(t242910) ? t242910 : Value(less(u_100395, Value(1.5), 1)); }); set(self, NM(516), t242911, SITE(154397)); t242911; });
}
} else {
{
if (!truthy(get(self, NM(3601), SITE(154398)))) {
{ double i_100401 = 0.0;
for (; (i_100401 < n3_100393); (i_100401 = (i_100401 + 1.0))) {
(void)({ const Value t242913 = self; ({ const Value t242914[] = {Value(h4_100394), L3_100390, k_100391}; invoke(t242913, NM(1113), SITE(154399), t242914, uint32_t(3)); }); });
} }
}
(void)({ const Value t242915 = global(NM(51), SITE(154400)); ({ const Value t242916[] = {p_100388, made(SHAPE(2289), {(truthy(get(self, NM(3601), SITE(154402))) ? Value(0.0) : get(m3_100392, NM(7), SITE(154401))), get(m3_100392, NM(146), SITE(154403)), get(m3_100392, NM(134), SITE(154404)), get(m3_100392, NM(1908), SITE(154405)), ({ const Value t242917[] = {Value(((-num(get(self, NM(426), SITE(154406)))) * 0.0075)), Value((-0.09)), Value(0.09)}; call(G.clamp20_4739, undefined, t242917, uint32_t(3)); })})}; invoke(t242915, NM(459), SITE(154407), t242916, uint32_t(2)); }); });
(void)({ const Value t242918 = self; ({ const Value t242919[] = {dt_100387, L3_100390, k_100391, u_100395}; invoke(t242918, NM(397), SITE(154408), t242919, uint32_t(4)); }); });
(void)({ const bool t242920 = (less(get(self, NM(1048), SITE(154409)), Value(0.2), 0) && less(u_100395, Value(1.0), 1)); set(self, NM(516), Value(t242920), SITE(154410)); t242920; });
}
}
}
(void)({ const double t242921 = 0.0; set(L3_100390, NM(720), Value(t242921), SITE(154411)); t242921; });
(void)({ const Value t242923 = ({ double t242922 = (num(get(C6_100389, NM(59), SITE(154412))) / 2.0); add(Value(t242922), (equal(k_100391, TX(2723)) ? Value(0.0) : get(m3_100392, NM(7), SITE(154413)))); }); set(L3_100390, NM(720), t242923, SITE(154414)); t242923; });
(void)({ const Value t242925 = ({ Value t242924 = (equal(k_100391, TX(2723)) ? get(L3_100390, NM(272), SITE(154415)) : get(m3_100392, NM(7), SITE(154416))); add(t242924, get(C6_100389, NM(731), SITE(154417))); }); set(L3_100390, NM(260), t242925, SITE(154418)); t242925; });
(void)({ const Value t242926 = L3_100390; ({ const Value t242927[] = {dt_100387}; invoke(t242926, NM(2580), SITE(154419), t242927, uint32_t(1)); }); });
return p_100388;
}
// floor 147435
Value w17119(const Call& c) { (void)c;   const Value foot8_100815 = c.fn->held_()[0]; const Value box10_100813 = c.fn->held_()[1];  Value a2_100822 = c[0]; Value b_100823 = c[1]; 
return Value(((less(b_100823, Value(0.06), 0) || less(a2_100822, Value(0.94), 1)) ? 9.0 : (1.0 - ({ Value t243789 = add(foot8_100815, Value(2.0)); (num(t243789) / num(get(box10_100813, NM(209), SITE(155164)))); }))));
}
// setCar 147615
Value w17145(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_100934 = c[0]; Value car3_100935 = c[1]; Value track3_100936 = c[2]; 
if (truthy(get(self, NM(3629), SITE(155535)))) {
(void)({ const double t244125 = 0.0; set(get(self, NM(3629), SITE(155536)), NM(153), Value(t244125), SITE(155537)); t244125; });
}
(void)({ const Value t244126 = i_100934; set(self, NM(148), t244126, SITE(155538)); t244126; });
(void)({ const Value t244127 = car3_100935; set(self, NM(1075), t244127, SITE(155539)); t244127; });
(void)({ const Value t244128 = track3_100936; set(self, NM(1474), t244128, SITE(155540)); t244128; });
(void)({ const Value t244130 = ({ const Value t244129[] = {i_100934}; call(G.shape10_4765, undefined, t244129, uint32_t(1)); }); set(self, NM(57), t244130, SITE(155541)); t244130; });
(void)({ const double t244131 = 0.0; set(self, NM(2293), Value(t244131), SITE(155542)); t244131; });
(void)({ const Value t244132 = get(self, NM(2069), SITE(155543)); ({ const Value t244133[] = {i_100934, ({ Obj* t244134 = object(2); copyInto(t244134, car3_100935); t244134->put(NM(1474), track3_100936); Value{t244134}; })}; invoke(t244132, NM(2387), SITE(155544), t244133, uint32_t(2)); }); });
return undefined;
}
// function 148078
Value w17174(const Call& c) { Globals& G = *now_; (void)c;   const Value x_101129 = c.fn->held_()[0]; const Value X_101138 = c.fn->held_()[1]; const Value h4_101132 = c.fn->held_()[2];  Value q3_101148 = c[0]; Value i_101149 = c[1]; 
return ({ const Value t245041[] = {x_101129, q3_101148, add(X_101138, Value((num(i_101149) * 62.0))), Value((num(h4_101132) - 9.0)), Value(17.5)}; call(G.figure_97, undefined, t245041, uint32_t(5)); });
}
// th 148349
Value w17188(const Call& c) { (void)c;     Value n3_101246 = c[0]; 
return (!equal(Value(kindOf(n3_101246)), TX(1856)) ? n3_101246 : (less(n3_101246, Value(1000.0), 3) ? ({ const Value t245281 = Value(toStr(n3_101246)); ({ const Value t245282[] = {regex(TX(13974), "g"), TX(13975)}; invoke(t245281, NM(1575), SITE(156710), t245282, uint32_t(2)); }); }) : Value(toStr(n3_101246))));
}
// dyno 148583
Value w17241(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_101314 = c[0]; Value t_101315 = c[1]; 
const Value t245492 = get(self, NM(3637), SITE(156890)); needObject(t245492); Value cars6_101316 = get(t245492, NM(1434), SITE(156891)); Value store5_101317 = get(t245492, NM(1557), SITE(156892)); Value s2_101318 = get(element(cars6_101316, i_101314), NM(1208), SITE(156893)); Value key7_101319 = glue({get(t_101315, NM(1996), SITE(156894)), TX(50), get(t_101315, NM(1925), SITE(156895))});
if ((equal(get(t_101315, NM(1996), SITE(156896)), Value(1.0)) && equal(get(t_101315, NM(1925), SITE(156897)), Value(1.0)))) {
{
if (truthy(get(get(get(get(self, NM(3637), SITE(156898)), NM(3661), SITE(156899)), NM(2398), SITE(156900)), NM(2197), SITE(156901)))) {
(void)({ const Value t245493 = store5_101317; ({ const Value t245494[] = {add(TX(13997), i_101314), null}; invoke(t245493, NM(206), SITE(156902), t245494, uint32_t(2)); }); });
}
(void)({ const Value t245495 = self; invoke(t245495, NM(3662), SITE(156903), nullptr, uint32_t(0)); });
return undefined;
}
}
if (equal(({ Value t245497; t245497 = ({ const Value t245500 = ({ const Value t245498 = store5_101317; ({ const Value t245499[] = {add(TX(13997), i_101314), null}; invoke(t245498, NM(203), SITE(156904), t245499, uint32_t(2)); }); }); if (t245500.none()) goto L245496; get(t245500, NM(220), SITE(156905)); }); L245496: t245497; }), key7_101319)) {
return undefined;
}
if (!truthy(get(self, NM(4), SITE(156906)))) {
{
(void)({ const Value t245503 = ({ const Value t245501[] = {({ const Value t245502[] = {TX(13998), TX(13541)}; construct(global(NM(3355), SITE(156907)), t245502, uint32_t(2)); }), made(SHAPE(2194), {TX(13542)})}; construct(global(NM(3356), SITE(156908)), t245501, uint32_t(2)); }); set(self, NM(4), t245503, SITE(156909)); t245503; });
(void)({ Value t245505 = get(self, NM(4), SITE(156910)); ({ const Value t245504 = Value(function(w17242, "", 1, {store5_101317, cars6_101316, self}, 2)); set(t245505, NM(3357), t245504, SITE(156911)); t245504; }); });
}
}
(void)({ const Value t245506 = key7_101319; set(self, NM(220), t245506, SITE(156912)); t245506; });
(void)({ const Value t245507 = get(self, NM(4), SITE(156913)); ({ const Value t245508[] = {made(SHAPE(2331), {i_101314, key7_101319, t_101315, get(s2_101318, NM(1943), SITE(156914)), get(s2_101318, NM(1924), SITE(156915))})}; invoke(t245507, NM(2657), SITE(156916), t245508, uint32_t(1)); }); });
return undefined;
}
// function 150250
Value w17477(const Call& c) { Globals& G = *now_; (void)c;     Value e_101902 = c[0]; 
return Value((({ double t248081 = ({ Value t248078 = ({ const Value t248074[] = {e_101902, TX(14179), TX(14177)}; call(G.at13_4849, undefined, t248074, uint32_t(3)); }); (num(t248078) * num(({ Value t248077 = ({ Value t248076 = ({ Value t248075 = get(e_101902, NM(3774), SITE(159196)); add(t248075, get(e_101902, NM(3775), SITE(159197))); }); add(t248076, Value((0.15 * num(get(e_101902, NM(298), SITE(159198)))))); }); add(t248077, Value((0.1 * num(get(e_101902, NM(357), SITE(159199)))))); }))); }); (t248081 * num(({ const Value t248079 = e_101902; ({ const Value t248080[] = {Value(40.0), Value(215.0)}; invoke(t248079, NM(427), SITE(159200), t248080, uint32_t(2)); }); }))); }) * 0.6));
}
// function 150274
Value w17500(const Call& c) { Globals& G = *now_; (void)c;     Value e_101925 = c[0]; 
return Value((({ Value t248216 = ({ const Value t248212[] = {e_101925, TX(14184)}; call(G.at13_4849, undefined, t248212, uint32_t(2)); }); (num(t248216) * num(({ Value t248215 = ({ Value t248214 = ({ Value t248213 = get(e_101925, NM(3775), SITE(159258)); add(t248213, Value((0.8 * num(get(e_101925, NM(357), SITE(159259)))))); }); add(t248214, Value((0.5 * num(get(e_101925, NM(3774), SITE(159260)))))); }); add(t248215, Value((0.25 * num(get(e_101925, NM(298), SITE(159261)))))); }))); }) * 0.8));
}
// function 150501
Value w17661(const Call& c) { (void)c;     Value e_102094 = c[0]; 
return Value((({ double t249221 = ({ double t249218 = ({ Value t249215 = ({ const Value t249213 = e_102094; ({ const Value t249214[] = {TX(1951)}; invoke(t249213, NM(54), SITE(159723), t249214, uint32_t(1)); }); }); (num(t249215) * double((less(get(e_102094, NM(209), SITE(159724)), Value(1000.0), 1) && less(get(e_102094, NM(209), SITE(159725)), Value(2100.0), 0)))); }); (t249218 * num(({ const Value t249216 = e_102094; ({ const Value t249217[] = {Value(0.0), Value(5.0)}; invoke(t249216, NM(410), SITE(159726), t249217, uint32_t(2)); }); }))); }); (t249221 * num(add(Value(0.4), ({ const Value t249219 = e_102094; ({ const Value t249220[] = {Value(210.0), Value(310.0)}; invoke(t249219, NM(427), SITE(159727), t249220, uint32_t(2)); }); })))); }) * 0.8));
}
// function 150538
Value w17695(const Call& c) { (void)c;     Value e_102128 = c[0]; 
return Value(({ Value t249478 = ({ const Value t249474 = e_102128; ({ const Value t249475[] = {TX(115), TX(1999), TX(8158), TX(1951), TX(1899)}; invoke(t249474, NM(54), SITE(159866), t249475, uint32_t(5)); }); }); (num(t249478) * ({ double t249477 = ({ double t249476 = (num(get(e_102128, NM(3774), SITE(159867))) * 1.6); (t249476 + (num(get(e_102128, NM(3775), SITE(159868))) * 1.3)); }); (t249477 + (0.2 * num(get(e_102128, NM(298), SITE(159869))))); })); }));
}
// function 150587
Value w17741(const Call& c) { Globals& G = *now_; (void)c;     Value e_102174 = c[0]; 
return Value(({ double t249772 = ({ double t249769 = ({ Value t249767 = ({ const Value t249763 = e_102174; ({ const Value t249764[] = {Value(165.0), Value(245.0), Value(8.0)}; invoke(t249763, NM(427), SITE(160037), t249764, uint32_t(3)); }); }); (num(t249767) * num(({ const Value t249765 = e_102174; ({ const Value t249766[] = {TX(232)}; invoke(t249765, NM(54), SITE(160038), t249766, uint32_t(1)); }); }))); }); (t249769 * num(({ const Value t249768[] = {get(e_102174, NM(307), SITE(160039)), Value(0.8), Value(2.5)}; call(G.up4_4869, undefined, t249768, uint32_t(3)); }))); }); (t249772 * num(({ Value t249771 = ({ Value t249770 = get(e_102174, NM(298), SITE(160040)); add(t249770, get(e_102174, NM(3775), SITE(160041))); }); add(t249771, Value((0.4 * num(get(e_102174, NM(357), SITE(160042)))))); }))); }));
}
// cools 151103
Value w17847(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_102465 = c[0]; Value dt_102466 = c[1]; 
Value t_102467 = get(self, NM(160), SITE(161047));
if (truthy(get(o_102465, NM(2393), SITE(161048)))) {
{
(void)({ const double t250979 = Jmin(1.0, num(({ Value t250978 = ({ const Value t250977 = get(self, NM(97), SITE(161049)); truthy(t250977) ? t250977 : Value(0.0); }); add(t250978, Value((num(dt_102466) / 90.0))); }))); set(self, NM(97), Value(t250979), SITE(161050)); t250979; });
(void)({ const Value t250982 = ({ Value t250981 = add(t_102467, Value(7.0)); add(t250981, Value((6.0 * num(({ const Value t250980 = self; invoke(t250980, NM(1308), SITE(161051), nullptr, uint32_t(0)); }))))); }); set(self, NM(3806), t250982, SITE(161052)); t250982; });
return undefined;
}
}
if (!less(get(self, NM(97), SITE(161053)), Value(0.0), 1)) {
return undefined;
}
(void)({ const double t250984 = Jmax(0.0, ({ Value t250983 = get(self, NM(97), SITE(161054)); (num(t250983) - (num(dt_102466) / 190.0)); })); set(self, NM(97), Value(t250984), SITE(161055)); t250984; });
if (((less(get(self, NM(557), SITE(161056)), Value(2.0), 0) || less(get(self, NM(97), SITE(161057)), Value(0.12), 0)) || less(t_102467, ({ const Value t250985 = get(self, NM(3806), SITE(161058)); !t250985.none() ? t250985 : Value(0.0); }), 0))) {
return undefined;
}
Value k_102468 = ({ Value t250988 = ({ const Value t250986 = self; ({ const Value t250987[] = {TX(14226)}; invoke(t250986, NM(3802), SITE(161059), t250987, uint32_t(1)); }); }); element(t250988, (less(get(self, NM(97), SITE(161060)), Value(0.6), 1) ? 0.0 : 1.0)); });
(void)({ const Value t250992 = ({ Value t250991 = add(t_102467, Value(15.0)); add(t250991, Value(({ double t250990 = (30.0 * (1.0 - num(get(self, NM(97), SITE(161061))))); (t250990 * num(add(Value(1.0), ({ const Value t250989 = self; invoke(t250989, NM(1308), SITE(161062), nullptr, uint32_t(0)); })))); }))); }); set(self, NM(3806), t250992, SITE(161063)); t250992; });
if (truthy(k_102468)) {
{
(void)({ Value t250994; t250994 = ({ const Value t250995 = get(self, NM(150), SITE(161064)); const Value t250996 = get(t250995, NM(3733), SITE(161065)); if (t250996.none()) goto L250993; ({ const Value t250997[] = {k_102468, Value(((-39.0) - (6.0 * (1.0 - num(get(self, NM(97), SITE(161066)))))))}; call(t250996, t250995, t250997, uint32_t(2)); }); }); L250993: t250994; });
(void)({ Value t250999; t250999 = ({ const Value t251000 = self; const Value t251001 = get(t251000, NM(1995), SITE(161067)); if (t251001.none()) goto L250998; ({ const Value t251002[] = {made(SHAPE(2378), {t_102467, k_102468})}; call(t251001, t251000, t251002, uint32_t(1)); }); }); L250998: t250999; });
}
}
return undefined;
}
// start 151810
Value w17922(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_102754 = c[0]; 
bool own9_102755 = equal(get(p_102754, NM(2173), SITE(162114)), TX(256));

if (((!own9_102755 && less(get(p_102754, NM(3720), SITE(162115)), Value(2.0), 0)) && ({ Value t252103 = lengthOf(({ const Value t252101 = get(self, NM(1399), SITE(162116)); ({ const Value t252102[] = {Value(function(w17924, "", 1, {p_102754}, 2))}; invoke(t252101, NM(53), SITE(162117), t252102, uint32_t(1)); }); }), SITE(162118)); less(t252103, Value((truthy(f17923(p_102754)) ? 4.0 : 5.0)), 1); }))) {
return null;
}
Value v_102757 = made(SHAPE(2412), {get(p_102754, NM(87), SITE(162119)), p_102754, get(self, NM(160), SITE(162120)), ({ Value t252106 = get(self, NM(160), SITE(162121)); add(t252106, Value(({ Value t252105 = get(({ Value t252104 = get(self, NM(3688), SITE(162122)); element(t252104, get(p_102754, NM(87), SITE(162123))); }), NM(78), SITE(162124)); (num(t252105) / num(get(p_102754, NM(1629), SITE(162125)))); }))); })});
(void)({ const Value t252107 = get(self, NM(1399), SITE(162126)); ({ const Value t252108[] = {v_102757}; invoke(t252107, NM(2), SITE(162127), t252108, uint32_t(1)); }); });
(void)({ Value t252110; t252110 = ({ const Value t252111 = self; const Value t252112 = get(t252111, NM(1995), SITE(162128)); if (t252112.none()) goto L252109; ({ const Value t252113[] = {made(SHAPE(2413), {get(self, NM(160), SITE(162129)), get(p_102754, NM(87), SITE(162130)), get(p_102754, NM(1052), SITE(162131)), get(p_102754, NM(2173), SITE(162132)), get(p_102754, NM(368), SITE(162133)), get(self, NM(1909), SITE(162134)), get(self, NM(224), SITE(162135)), Value(!!truthy(get(p_102754, NM(54), SITE(162136))))})}; call(t252112, t252111, t252113, uint32_t(1)); }); }); L252109: t252110; });
(void)({ const Value t252114 = self; ({ const Value t252115[] = {v_102757}; invoke(t252114, NM(2196), SITE(162137), t252115, uint32_t(1)); }); });
return v_102757;
}
// function 152818
Value w18044(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value q2_103223 = c.fn->held_()[0]; const Value lim9_103218 = c.fn->held_()[1];  Value a2_103224 = c[0]; const Value t253636 = listOf(c[1]); Value id_103225 = element(t253636, 0.0); Value c2_103226 = element(t253636, 1.0); 
Value p_103227 = ({ Value t253642 = get(self, NM(2833), SITE(163546)); element(t253642, ({ Value t253641 = element(q2_103223, 0.0); add(t253641, ({ const Value t253637 = id_103225; ({ const Value t253638[] = {Value(0.0), ({ const Value t253639 = id_103225; ({ const Value t253640[] = {TX(2888)}; invoke(t253639, NM(586), SITE(163547), t253640, uint32_t(1)); }); })}; invoke(t253637, NM(237), SITE(163548), t253638, uint32_t(2)); }); })); })); }); Value n3_103228 = (truthy(p_103227) ? ({ const Value t253643 = p_103227; ({ const Value t253644[] = {add(add(element(q2_103223, 0.0), TX(147)), id_103225)}; invoke(t253643, NM(388), SITE(163549), t253644, uint32_t(1)); }); }) : Value((-1.0)));
return add(a2_103224, Value((less(({ const Value t253645 = element(c2_103226, 4.0); !t253645.none() ? t253645 : Value(0.2); }), lim9_103218, 1) ? 0.0 : (less(n3_103228, Value(0.0), 0) ? 1.0 : (num(n3_103228) / num(add(lengthOf(p_103227, SITE(163550)), Value(1.0))))))));
}
// function 154921
Value w18284(const Call& c) { (void)c;     Value v_104417 = c[0]; 
return Value((num(v_104417) * 40.0));
}
// seen2 154980
bool f18295(Value a2_104477, Value b_104478, Value box10_104455, Value right_104456, Value K_104453, Value s2_104457, Value k_104452) { 
return (({ Value t257056 = f18292(b_104478, box10_104455, K_104453, s2_104457, k_104452); less(t257056, get(box10_104455, NM(7), SITE(166412)), 1); }) && less(f18292(a2_104477, box10_104455, K_104453, s2_104457, k_104452), right_104456, 0));
}
// word 156397
Value w18416(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_104996 = c[0]; 
(void)({ const Value t258873 = get(t_104996, NM(1909), SITE(168412)); set(self, NM(3935), t258873, SITE(168413)); t258873; });
Value g_104997 = ({ const Value t258874 = self; ({ const Value t258875[] = {Value(function(w18417, "", 1, {}, 2))}; invoke(t258874, NM(1493), SITE(168414), t258875, uint32_t(1)); }); });
return (truthy(({ Value t258880; t258880 = ({ const Value t258881 = g_104997; if (t258881.none()) goto L258879; get(t258881, NM(491), SITE(168416)); }); L258879: t258880; })) ? g_104997 : ({ const Value t258878 = ({ const Value t258876 = self; ({ const Value t258877[] = {t_104996}; invoke(t258876, NM(3936), SITE(168415), t258877, uint32_t(1)); }); }); truthy(t258878) ? t258878 : g_104997; }));
}
// function 157324
Value w18519(const Call& c) { (void)c;      
return TX(71);
}
// then 159006
Value w18678(const Call& c) { (void)c;     Value x_105921 = c[0]; Value k_105922 = c[1]; 
return (equal(k_105922, TX(170)) ? listed({listed({TX(345), TX(4030)}), listed({TX(345), TX(366)}), listed({TX(2), TX(14778)}), listed({TX(3251), TX(14779), TX(14780)}), listed({TX(2), TX(14781)}), listed({TX(3251), TX(14782), TX(6511)})}) : listed({listed({TX(345), TX(14783)}), listed({TX(3251), TX(14784), TX(6511)}), listed({TX(2), TX(14785)}), listed({TX(3251), TX(14786), TX(6511)})}));
}
// act 159007
Value w18679(const Call& c) { (void)c;     Value x_105923 = c[0]; Value k_105924 = c[1]; 
(void)({ const double t261353 = 1.0; set(get(x_105923, NM(208), SITE(170971)), NM(1623), Value(t261353), SITE(170972)); t261353; });
if (equal(k_105924, TX(170))) {
(void)({ const double t261354 = 1.0; set(get(x_105923, NM(208), SITE(170973)), NM(2080), Value(t261354), SITE(170974)); t261354; });
}
return undefined;
}
// none 159064
Value w18697(const Call& c) { (void)c;     Value x_105941 = c[0]; 
(void)({ const double t261362 = 1.0; set(get(x_105941, NM(208), SITE(171000)), NM(454), Value(t261362), SITE(171001)); t261362; });
return TX(14862);
}
// lines 159260
Value w18758(const Call& c) { (void)c;      
return listed({listed({TX(2545), TX(14660), TX(212)}), listed({TX(2), TX(15096)}), listed({TX(2545), TX(15097), TX(6511)})});
}
// only 159632
Value w18861(const Call& c) { (void)c;     Value x_106106 = c[0]; 
return get(get(x_106106, NM(208), SITE(171243)), NM(2085), SITE(171244));
}
// lines 159637
Value w18864(const Call& c) { (void)c;      
return listed({listed({TX(2973), TX(15534), TX(14633)}), listed({TX(2), TX(15535), TX(15536)}), listed({TX(2973), TX(15537), TX(14633)}), listed({TX(345), TX(15538)}), listed({TX(2863), TX(15539), TX(14836)}), listed({TX(2973), TX(15540), TX(14633)}), listed({TX(2), TX(15541)}), listed({TX(2863), TX(15542), TX(15543)}), listed({TX(2973), TX(15544), TX(14633)})});
}
// lines 159656
Value w18873(const Call& c) { Globals& G = *now_; (void)c;     Value x_106108 = c[0]; 
return listed({listed({TX(2), TX(15560)}), listed({TX(2544), TX(15561), TX(14635)}), listed({TX(14604), TX(15562), TX(14725)}), listed({TX(3059), TX(15563), TX(14629)}), listed({TX(2), (truthy(({ const Value t261495[] = {x_106108}; call(G.comes_5057, undefined, t261495, uint32_t(1)); })) ? TX(15564) : TX(15565))}), listed({TX(2972), TX(15566), TX(2472)}), listed({TX(2), (truthy(get(get(x_106108, NM(208), SITE(171245)), NM(768), SITE(171246))) ? TX(15567) : TX(15568))})});
}
// function 160331
Value w18991(const Call& c) { Globals& G = *now_; (void)c;   const Value dist_106307 = c.fn->held_()[0]; const Value ground5_106308 = c.fn->held_()[1]; const Value car3_106306 = c.fn->held_()[2];  Value l_106309 = c[0]; 
return Value((((equal(get(l_106309, NM(253), SITE(171463)), dist_106307) && !truthy(get(l_106309, NM(153), SITE(171464)))) && equal(({ const Value t261780 = get(l_106309, NM(271), SITE(171465)); truthy(t261780) ? t261780 : TX(2); }), ground5_106308)) && ({ Value t261782 = get(l_106309, NM(78), SITE(171466)); equal(t261782, ({ const Value t261781[] = {car3_106306}; call(G.setting_5175, undefined, t261781, uint32_t(1)); })); })));
}
// shownPace 160795
Value w19076(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106452 = c[0]; Value i_106453 = c[1]; Value dist_106454 = c[2]; 
Value t_106455 = element(get(s2_106452, NM(360), SITE(171677)), i_106453);
return (truthy(t_106455) ? Value(({ double t262076 = (num(t_106455) * num(element(get(element(G.T4_5094, i_106453), NM(1940), SITE(171678)), dist_106454))); (t262076 / num(element(get(element(G.T4_5094, i_106453), NM(1940), SITE(171679)), 2.0))); })) : null);
}
// show 160831
Value w19080(const Call& c) { (void)c;     Value s2_106462 = c[0]; Value t262080 = c[1]; if (t262080.undef()) t262080 = Value(4.0); Value n3_106463 = t262080; 
return made(SHAPE(2551), {TX(3257), n3_106463, glue({TX(15615), n3_106463, TX(15616)}), Value(true)});
}
// text 160912
Value w19138(const Call& c) { (void)c;      
return TX(15654);
}
// function 160918
Value w19163(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_106524 = c.fn->held_()[0];  Value c2_106525 = c[0]; 
return ({ const bool t262200 = ({ Value t262198 = get(c2_106525, NM(50), SITE(171782)); equal(t262198, ({ Value t262195; t262195 = ({ const Value t262197 = ({ const Value t262196 = get(s2_106524, NM(598), SITE(171783)); if (t262196.none()) goto L262194; get(t262196, NM(271), SITE(171784)); }); if (t262197.none()) goto L262194; get(t262197, NM(1075), SITE(171785)); }); L262194: t262195; })); }); !t262200 ? Value(t262200) : ({ const Value t262199[] = {s2_106524, c2_106525}; call(G.fit2_5257, undefined, t262199, uint32_t(2)); }); });
}
// function 161573
Value w19245(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_106736 = c.fn->held_()[0];  Value c3_106755 = c[0]; 
return ({ const Value t263220 = ({ const Value t263219 = ({ const Value t263218[] = {s2_106736, c3_106755}; call(G.fit2_5257, undefined, t263218, uint32_t(2)); }); !truthy(t263219) ? t263219 : Value(less(get(get(c3_106755, NM(1757), SITE(172517)), NM(12), SITE(172518)), Value(35.0), 1)); }); !truthy(t263220) ? t263220 : Value(less(get(c3_106755, NM(2001), SITE(172519)), Value(30.0), 1)); });
}
// fits 161831
Value w19269(const Call& c) { (void)c;     Value i_106820 = c[0]; 
return Value(!truthy(({ const Value t263399 = listed({Value(15.0), Value(18.0), Value(22.0)}); ({ const Value t263400[] = {i_106820}; invoke(t263399, NM(311), SITE(172688), t263400, uint32_t(1)); }); })));
}
// function 163046
Value w19381(const Call& c) { Globals& G = *now_; (void)c;     Value q2_107063 = c[0]; 
return ({ const Value t264197[] = {q2_107063}; call(G.sec5_5080, undefined, t264197, uint32_t(1)); });
}
// function 163097
Value w19425(const Call& c) { (void)c;   const Value s2_107121 = c.fn->held_()[0]; const Value c2_107124 = c.fn->held_()[1]; const Value j_107143 = c.fn->held_()[2];  Value h4_107145 = c[0]; 
return made(SHAPE(2613), {h4_107145, f5424(s2_107121, c2_107124, j_107143, h4_107145)});
}
// blip 163563
Value w19562(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value on13_107451 = c[0]; 
if (truthy(({ Value t265643; t265643 = ({ const Value t265644 = get(get(get(self, NM(3637), SITE(175129)), NM(769), SITE(175130)), NM(1849), SITE(175131)); if (t265644.none()) goto L265642; get(t265644, NM(2045), SITE(175132)); }); L265642: t265643; }))) {
(void)({ const Value t265645 = get(get(self, NM(3637), SITE(175133)), NM(2269), SITE(175134)); ({ const Value t265646[] = {TX(4829), made(SHAPE(1102), {Value((truthy(on13_107451) ? 0.55 : 0.0)), Value(0.0), Value(0.0)})}; invoke(t265645, NM(2389), SITE(175135), t265646, uint32_t(2)); }); });
}
return undefined;
}
// function 164167
Value w19607(const Call& c) { (void)c;     Value c2_107513 = c[0]; 
(void)({ const Value t265779 = c2_107513; ({ const Value t265780[] = {TX(3881), Value(function(w19608, "", 1, {c2_107513}, 2))}; invoke(t265779, NM(2288), SITE(175269), t265780, uint32_t(2)); }); });
return undefined;
}
// sheet10 164328
Value f19634(Value a2_107596, Value b_107597, Value c2_107598, Value d_107599, Value main_107600, Value u_107601, Value paper2_107588, Value p_107594) { 
if (!truthy(paper2_107588)) {
{
(void)({ const Value t266057 = p_107594; ({ const Value t266058[] = {a2_107596, b_107597, Value((num(c2_107598) - num(a2_107596))), Value((num(d_107599) - num(b_107597))), TX(16455), Value(0.0)}; invoke(t266057, NM(165), SITE(175576), t266058, uint32_t(6)); }); });
{ Value y_107602 = add(b_107597, Value(0.09));
for (; less(y_107602, d_107599, 0); (void)(y_107602 = add(y_107602, Value(0.13)))) {
(void)({ const Value t266060 = p_107594; ({ const Value t266061[] = {listed({listed({a2_107596, y_107602}), listed({c2_107598, add(y_107602, Value(0.015))})}), TX(16459), Value(0.006)}; invoke(t266060, NM(210), SITE(175577), t266061, uint32_t(3)); }); });
} }
return undefined;
}
}
(void)({ const Value t266062 = p_107594; ({ const Value t266063[] = {a2_107596, b_107597, Value((num(c2_107598) - num(a2_107596))), Value((num(d_107599) - num(b_107597))), (truthy(double(i32(num(u_107601)) & i32(1.0))) ? TX(16460) : TX(16454)), Value(0.0)}; invoke(t266062, NM(165), SITE(175578), t266063, uint32_t(6)); }); });
{ double y_107603 = (num(d_107599) - 0.05);
for (; less(Value(y_107603), b_107597, 1); (void)(y_107603 = (y_107603 - 0.034))) {
{ Value q2_107604 = add(a2_107596, Value(0.03));
for (; less(q2_107604, c2_107598, 0); (void)(q2_107604 = add(q2_107604, Value(0.15)))) {
if ((((!truthy(main_107600) || ({ double t266066 = y_107603; (t266066 < (num(element(main_107600, 1.0)) - 0.02)); })) || ({ double t266067 = y_107603; less(Value(t266067), add(element(main_107600, 1.0), Value(0.2)), 1); })) || (std::fabs(({ Value t266068 = add(q2_107604, Value(0.06)); (num(t266068) - num(element(main_107600, 0.0))); })) > 0.36))) {
(void)({ const Value t266069 = p_107594; ({ const Value t266070[] = {listed({listed({q2_107604, Value(y_107603)}), listed({add(q2_107604, Value(0.12)), Value(y_107603)})}), TX(16461), Value(0.009)}; invoke(t266069, NM(210), SITE(175579), t266070, uint32_t(3)); }); });
}
} }
} }
{ Value q2_107605 = add(a2_107596, Value(0.5));
for (; less(q2_107605, c2_107598, 0); (void)(q2_107605 = add(q2_107605, Value(0.5)))) {
(void)({ const Value t266072 = p_107594; ({ const Value t266073[] = {listed({listed({q2_107605, b_107597}), listed({add(q2_107605, Value(0.02)), d_107599})}), TX(16462), Value(0.008)}; invoke(t266072, NM(210), SITE(175580), t266073, uint32_t(3)); }); });
} }
if (truthy(main_107600)) {
{
(void)({ const Value t266074 = p_107594; ({ const Value t266075[] = {Value((num(element(main_107600, 0.0)) - 0.34)), Value((num(element(main_107600, 1.0)) - 0.015)), Value(0.68), Value(0.2), TX(16454), Value(0.0)}; invoke(t266074, NM(165), SITE(175581), t266075, uint32_t(6)); }); });
(void)({ const Value t266076 = p_107594; ({ const Value t266077[] = {TX(16463), element(main_107600, 0.0), add(element(main_107600, 1.0), Value(0.092)), Value(0.086), TX(7269)}; invoke(t266076, NM(160), SITE(175582), t266077, uint32_t(5)); }); });
(void)({ const Value t266078 = p_107594; ({ const Value t266079[] = {TX(16464), element(main_107600, 0.0), add(element(main_107600, 1.0), Value(0.012)), Value(0.086), TX(7269)}; invoke(t266078, NM(160), SITE(175583), t266079, uint32_t(5)); }); });
}
}
return undefined;
}
// answer 164805
Value w19708(const Call& c) { Globals& G = *now_; (void)c;      
return G.answer_5473;
}
// function 165601
Value w19804(const Call& c) { Globals& G = *now_; (void)c;     Value p2_107988 = c[0]; 
return ({ const Value t267011[] = {p2_107988, made(SHAPE(921), {TX(4157)})}; call(G.mug_1819, undefined, t267011, uint32_t(2)); });
}
// function 165629
Value w19812(const Call& c) { (void)c;     Value c2_108009 = c[0]; 
return ({ const Value t267038 = get(c2_108009, NM(259), SITE(176304)); ({ const Value t267039[] = {({ const Value t267040 = c2_108009; ({ const Value t267041[] = {get(get(c2_108009, NM(797), SITE(176305)), NM(2278), SITE(176306))}; invoke(t267040, NM(122), SITE(176307), t267041, uint32_t(1)); }); }), ({ Value t267042 = get(get(c2_108009, NM(565), SITE(176308)), NM(8), SITE(176309)); add(t267042, Value((0.47 * num(get(get(c2_108009, NM(565), SITE(176310)), NM(87), SITE(176311)))))); }), Value(function(w19813, "", 1, {c2_108009}, 2))}; invoke(t267038, NM(54), SITE(176312), t267039, uint32_t(3)); }); });
}
// HALF 166045
Value w19922(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.HALF6_5496);
}
// S18 166580
Value w19977(const Call& c) { Globals& G = *now_; (void)c;     Value t_108337 = c[0]; Value a2_108338 = c[1]; Value b_108339 = c[2]; 
return ({ const Value t267858[] = {Value(({ double t267859 = (num(t_108337) - num(a2_108338)); (t267859 / (num(b_108339) - num(a2_108338))); }))}; call(G.ease16_5511, undefined, t267858, uint32_t(1)); });
}
// at 167390
Value w20065(const Call& c) { (void)c;   const Value a2_108549 = c.fn->held_()[0];  Value t_108551 = c[0]; 
Value q2_108552 = ({ const Value t268520 = a2_108549; ({ const Value t268521[] = {t_108551}; invoke(t268520, NM(54), SITE(177448), t268521, uint32_t(1)); }); });
return ({ Obj* t268522 = object(2); copyInto(t268522, q2_108552); t268522->put(NM(657), ({ Arr* t268523 = array(1); spread(t268523, ({ const Value t268524 = get(q2_108552, NM(657), SITE(177449)); truthy(t268524) ? t268524 : Value(array()); })); Value{t268523}; })); Value{t268522}; });
}
// at 167446
Value w20076(const Call& c) { Globals& G = *now_; (void)c;   const Value w_108584 = c.fn->held_()[0]; const Value t0_108586 = c.fn->held_()[1];  Value t_108587 = c[0]; 
return made(SHAPE(2681), {({ const Value t268630 = w_108584; ({ const Value t268631[] = {t_108587}; invoke(t268630, NM(54), SITE(177516), t268631, uint32_t(1)); }); }), made(SHAPE(2682), {Value(less(t_108587, add(t0_108586, Value(0.4)), 3))}), made(SHAPE(2683), {Value((less(t_108587, add(t0_108586, Value(2.4)), 0) ? 1.0 : 0.0)), Value((less(t_108587, add(t0_108586, Value(0.4)), 0) ? ({ double t268633 = ((-0.24) * num(({ const Value t268632[] = {Value((num(t_108587) / num(t0_108586)))}; call(G.clamp39_5509, undefined, t268632, uint32_t(1)); }))); (t268633 + (0.012 * std::sin((num(t_108587) * 50.0)))); }) : ((-0.24) * (1.0 - num(({ const Value t268634[] = {t_108587, add(t0_108586, Value(0.4)), add(t0_108586, Value(2.0))}; call(G.S18_5514, undefined, t268634, uint32_t(3)); }))))))})});
}
// function 167990
Value w20173(const Call& c) { (void)c;     Value c2_108838 = c[0]; 
{ double n3_108839 = 0.0;
for (; (n3_108839 < 4.0); (n3_108839 = (n3_108839 + 1.0))) {
{
double a2_108840 = (num(({ Value t269406 = get(get(c2_108838, NM(797), SITE(177992)), NM(12), SITE(177993)); add(t269406, Value(({ double t269405 = ({ double t269403 = (num(get(c2_108838, NM(160), SITE(177994))) * 0.12); (t269403 + (n3_108839 * 2.3)); }); Jmod(t269405, (({ Value t269404 = get(get(c2_108838, NM(797), SITE(177995)), NM(332), SITE(177996)); (num(t269404) - num(get(get(c2_108838, NM(797), SITE(177997)), NM(12), SITE(177998)))); }) + 2.0)); }))); })) - 1.0);
(void)({ const Value t269407 = get(c2_108838, NM(259), SITE(177999)); ({ const Value t269408[] = {({ const Value t269409 = c2_108838; ({ const Value t269410[] = {Value(a2_108840)}; invoke(t269409, NM(122), SITE(178000), t269410, uint32_t(1)); }); }), Value(({ Value t269411 = get(get(c2_108838, NM(565), SITE(178001)), NM(8), SITE(178002)); (num(t269411) - (0.25 * num(get(get(c2_108838, NM(565), SITE(178003)), NM(87), SITE(178004))))); })), Value(function(w20174, "", 1, {}, 2))}; invoke(t269407, NM(54), SITE(178005), t269408, uint32_t(3)); }); });
}
} }
return undefined;
}
// X 168364
Value w20237(const Call& c) { (void)c;   const Value V5_108995 = c.fn->held_()[0]; const Value dx_108999 = c.fn->held_()[1];  Value m3_109002 = c[0]; 
return ({ const Value t269762 = V5_108995; ({ const Value t269763[] = {add(m3_109002, dx_108999)}; invoke(t269762, NM(122), SITE(178185), t269763, uint32_t(1)); }); });
}
// function 169952
Value w20412(const Call& c) { (void)c;      
return Value(1.0);
}
// take 170108
static Sleeper g20428(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value d_109487 = c[0]; Value file2_109488 = c[1]; Value k_109489 = c[2]; 
Value raw_109490 = (co_await Wait{({ const Value t270805 = ({ const Value t270803[] = {({ const Value t270804[] = {file2_109488, get(self, NM(127), SITE(179027))}; construct(global(NM(3355), SITE(179028)), t270804, uint32_t(2)); })}; call(global(NM(1247), SITE(179026)), undefined, t270803, uint32_t(1)); }); ({ const Value t270806[] = {Value(function(w20429, "", 1, {file2_109488}, 2))}; invoke(t270805, NM(1258), SITE(179029), t270806, uint32_t(1)); }); })}); Value rate_109491 = ({ const Value t270807 = get(d_109487, NM(1629), SITE(179030)); truthy(t270807) ? t270807 : Value(24000.0); });
(void)({ Value t270809 = get(self, NM(4083), SITE(179031)); ({ const Value t270808 = made(SHAPE(2729), {raw_109490, rate_109491, Value(0.0)}); put(t270809, k_109489, t270808); t270808; }); });
co_return undefined;
}
Value w20428(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g20428(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// choose 170120
Value w20431(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_109495 = c[0]; Value as_109496 = c[1]; 
if (truthy(({ const Value t270823 = ({ const Value t270820 = ({ const Value t270817 = as_109496; !truthy(t270817) ? t270817 : element(G.AS_5663, as_109496); }); !truthy(t270820) ? t270820 : ({ const Value t270818 = regex(TX(16951), ""); ({ const Value t270819[] = {id_109495}; invoke(t270818, NM(88), SITE(179038), t270819, uint32_t(1)); }); }); }); !truthy(t270823) ? t270823 : ({ const Value t270821 = self; ({ const Value t270822[] = {add(id_109495, element(G.AS_5663, as_109496))}; invoke(t270821, NM(58), SITE(179039), t270822, uint32_t(1)); }); }); }))) {
return add(id_109495, element(G.AS_5663, as_109496));
}
if (truthy(({ const Value t270828 = ({ const Value t270824 = regex(TX(16951), ""); ({ const Value t270825[] = {id_109495}; invoke(t270824, NM(88), SITE(179040), t270825, uint32_t(1)); }); }); truthy(t270828) ? t270828 : Value(!truthy(({ const Value t270826 = self; ({ const Value t270827[] = {add(id_109495, TX(16952))}; invoke(t270826, NM(58), SITE(179041), t270827, uint32_t(1)); }); }))); }))) {
return id_109495;
}
Value l_109497 = ({ const Value t270829 = listed({id_109495, add(id_109495, TX(16952))}); ({ const Value t270830[] = {Value(function(w20432, "", 1, {id_109495, self}, 2))}; invoke(t270829, NM(53), SITE(179042), t270830, uint32_t(1)); }); });
return ({ Value t270834 = get(self, NM(1314), SITE(179045)); ({ const Value t270833 = element(l_109497, double(i32(({ Value t270832 = ({ const Value t270831 = self; invoke(t270831, NM(1308), SITE(179043), nullptr, uint32_t(0)); }); (num(t270832) * num(lengthOf(l_109497, SITE(179044)))); })) | i32(0.0))); put(t270834, id_109495, t270833); t270833; }); });
}
// view 170800
Value w20505(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return listed({add(get(get(self, NM(479), SITE(179856)), NM(481), SITE(179857)), Value(0.5)), Value(1.45), Value(2.0)});
}
// constructor 172124
Value w20736(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value app_110356 = c[0]; Value el2_110357 = c[1]; Value snd_110358 = c[2]; 
(void)({ const Value t273517 = app_110356; set(self, NM(3637), t273517, SITE(181605)); t273517; });
(void)({ const Value t273518 = el2_110357; set(self, NM(355), t273518, SITE(181606)); t273518; });
(void)({ const Value t273519 = snd_110358; set(self, NM(1051), t273519, SITE(181607)); t273519; });
Value b_110359 = ({ const Value t273522 = ({ const Value t273520 = global(NM(5), SITE(181608)); ({ const Value t273521[] = {TX(17079)}; invoke(t273520, NM(41), SITE(181609), t273521, uint32_t(1)); }); }); set(self, NM(84), t273522, SITE(181610)); t273522; });
(void)({ const Value t273523 = TX(17080); set(b_110359, NM(2418), t273523, SITE(181611)); t273523; });
(void)({ const Value t273524 = TX(17081); set(b_110359, NM(92), t273524, SITE(181612)); t273524; });
(void)({ const Value t273527 = ({ const Value t273525 = b_110359; ({ const Value t273526[] = {TX(2486)}; invoke(t273525, NM(2439), SITE(181613), t273526, uint32_t(1)); }); }); set(self, NM(2168), t273527, SITE(181614)); t273527; });
(void)({ const Value t273531 = ({ const Value t273528[] = {({ const Value t273529 = b_110359; ({ const Value t273530[] = {TX(19)}; invoke(t273529, NM(2439), SITE(181615), t273530, uint32_t(1)); }); }), made(SHAPE(2776), {Value(function(w20737, "now", 0, {self}, 2)), Value(function(w20738, "sound", 0, {snd_110358}, 2)), Value(function(w20739, "hold", 0, {snd_110358}, 2)), Value(function(w20740, "tick", 1, {snd_110358}, 2))})}; construct(G.Film_5751, t273528, uint32_t(2)); }); set(self, NM(543), t273531, SITE(181616)); t273531; });
(void)({ Value t273533 = get(self, NM(543), SITE(181617)); ({ const Value t273532 = Value(function(w20741, "", 1, {app_110356, self}, 2)); set(t273533, NM(2622), t273532, SITE(181618)); t273532; }); });
(void)({ const Value t273534 = b_110359; ({ const Value t273535[] = {TX(4489), Value(function(w20742, "", 1, {self}, 2))}; invoke(t273534, NM(2424), SITE(181619), t273535, uint32_t(2)); }); });
return self;
}
// base 172330
Value w20779(const Call& c) { Globals& G = *now_; (void)c;     Value p_110475 = c[0]; Value b_110476 = c[1]; 
Value R5_110477 = ({ const Value t273828[] = {Value(23.0)}; call(G.rng7_5763, undefined, t273828, uint32_t(1)); });
(void)({ const Value t273829[] = {p_110475, b_110476}; call(G.sky_5774, undefined, t273829, uint32_t(2)); });
for (Walk t273830(listed({listed({Value((-9.6)), Value(3.6), Value(2.7), TX(17102), Value(1.5)}), listed({Value((-5.4)), Value(3.4), Value(2.3), TX(17103), Value(1.7)}), listed({Value(2.2), Value(4.0), Value(2.6), TX(17104), Value(1.8)}), listed({Value(7.2), Value(3.2), Value(2.4), TX(17105), Value(1.6)})})); t273830.next();) { const Value t273831 = listOf(t273830.now()); Value a2_110478 = element(t273831, 0.0); Value w_110479 = element(t273831, 1.0); Value h4_110480 = element(t273831, 2.0); Value c2_110481 = element(t273831, 3.0); Value r_110482 = element(t273831, 4.0);
{
(void)({ const Value t273832 = p_110475; ({ const Value t273833[] = {a2_110478, Value(0.0), w_110479, h4_110480, c2_110481, Value(0.0)}; invoke(t273832, NM(165), SITE(181822), t273833, uint32_t(6)); }); });
(void)({ const Value t273834 = p_110475; ({ const Value t273835[] = {listed({listed({Value((num(a2_110478) - 0.25)), Value((num(h4_110480) - 0.05))}), listed({add(a2_110478, Value((num(w_110479) * 0.5))), add(h4_110480, r_110482)}), listed({add(add(a2_110478, w_110479), Value(0.25)), Value((num(h4_110480) - 0.05))})}), TX(17106), Value(0.0)}; invoke(t273834, NM(259), SITE(181823), t273835, uint32_t(3)); }); });
(void)({ const Value t273836 = p_110475; ({ const Value t273837[] = {add(a2_110478, Value((num(w_110479) * 0.68))), add(h4_110480, Value((num(r_110482) * 0.35))), Value(0.34), Value((num(r_110482) * 0.75)), TX(17107), Value(0.0)}; invoke(t273836, NM(165), SITE(181824), t273837, uint32_t(6)); }); });
for (Walk t273838(listed({listed({Value(0.16), Value(0.95)}), listed({Value(0.62), Value(0.95)})})); t273838.next();) { const Value t273839 = listOf(t273838.now()); Value u_110483 = element(t273839, 0.0); Value y_110484 = element(t273839, 1.0);
(void)({ const Value t273840 = p_110475; ({ const Value t273841[] = {add(a2_110478, Value((num(w_110479) * num(u_110483)))), Value((num(h4_110480) * 0.32)), Value(0.62), Value((num(y_110484) * 0.8)), TX(17108), Value(0.0)}; invoke(t273840, NM(165), SITE(181825), t273841, uint32_t(6)); }); });
}
}
}
(void)({ const Value t273842 = p_110475; ({ const Value t273843[] = {element(b_110476, 0.0), Value(0.0), Value(({ Value t273844 = element(b_110476, 1.0); (num(t273844) - num(element(b_110476, 0.0))); })), Value(1.0), TX(17109), Value(0.0)}; invoke(t273842, NM(165), SITE(181826), t273843, uint32_t(6)); }); });
{ Value a2_110485 = element(b_110476, 0.0);
for (; ({ Value t273846 = a2_110485; less(t273846, element(b_110476, 1.0), 0); }); (void)(a2_110485 = add(a2_110485, Value(0.2)))) {
{
(void)({ const Value t273847 = p_110475; ({ const Value t273848[] = {a2_110485, Value(({ double t273849 = (1.0 + (0.07 * std::sin((num(a2_110485) * 3.0)))); (t273849 + (0.06 * num(call(R5_110477, undefined, nullptr, uint32_t(0))))); })), Value(0.2), ({ Value t273850 = listed({TX(17109), TX(17110), TX(17111)}); element(t273850, double(i32((num(call(R5_110477, undefined, nullptr, uint32_t(0))) * 3.0)) | i32(0.0))); }), Value(0.0)}; invoke(t273847, NM(150), SITE(181827), t273848, uint32_t(5)); }); });
}
} }
{ double i_110486 = 0.0;
for (; ({ double t273853 = i_110486; (t273853 < (({ Value t273852 = element(b_110476, 1.0); (num(t273852) - num(element(b_110476, 0.0))); }) * 14.0)); }); (i_110486 = (i_110486 + 1.0))) {
(void)({ const Value t273854 = p_110475; ({ const Value t273855[] = {({ const Value t273856[] = {element(b_110476, 0.0), element(b_110476, 1.0), call(R5_110477, undefined, nullptr, uint32_t(0))}; call(G.mix34_5760, undefined, t273856, uint32_t(3)); }), Value((0.1 + (num(call(R5_110477, undefined, nullptr, uint32_t(0))) * 0.95))), Value((0.05 + (0.05 * num(call(R5_110477, undefined, nullptr, uint32_t(0)))))), (less(call(R5_110477, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? TX(17112) : TX(17113)), Value(0.0)}; invoke(t273854, NM(150), SITE(181828), t273855, uint32_t(5)); }); });
} }
(void)({ const Value t273857[] = {p_110475, b_110476, Value(0.12), TX(17114), TX(17115), R5_110477, Value(16.0)}; call(G.wet6_5775, undefined, t273857, uint32_t(7)); });
(void)({ const Value t273858[] = {p_110475, listed({listed({Value((-1.4)), Value((-0.7)), Value(0.8)}), listed({Value(2.6), Value((-1.2)), Value(1.1)}), listed({Value((-5.2)), Value((-0.9)), Value(1.0)})})}; call(G.pools4_5776, undefined, t273858, uint32_t(2)); });
(void)({ const Value t273859[] = {p_110475, Value((-1.55)), Value(0.0), Value(6.2), R5_110477}; call(G.tree5_5777, undefined, t273859, uint32_t(5)); });
if (less(element(b_110476, 0.0), Value((-7.0)), 0)) {
(void)({ const Value t273860[] = {p_110475, Value((-7.9)), Value(0.0), Value(5.0), R5_110477}; call(G.tree5_5777, undefined, t273860, uint32_t(5)); });
}
(void)({ const Value t273861 = p_110475; ({ const Value t273862[] = {listed({listed({Value(1.55), Value(0.0)}), listed({Value(1.55), Value(4.1)})}), TX(1740), Value(0.09)}; invoke(t273861, NM(290), SITE(181829), t273862, uint32_t(3)); }); });
(void)({ const Value t273863 = p_110475; ({ const Value t273864[] = {listed({listed({Value(1.55), Value(4.1)}), listed({Value(1.5), Value(4.25)}), listed({Value(1.0), Value(4.32)})}), TX(1740), Value(0.06)}; invoke(t273863, NM(290), SITE(181830), t273864, uint32_t(3)); }); });
(void)({ const Value t273865 = p_110475; ({ const Value t273866[] = {TX(17116), TX(17117)}; invoke(t273865, NM(253), SITE(181831), t273866, uint32_t(2)); }); });
for (Walk t273867(listed({Value(0.55), Value(1.05)})); t273867.next();) { Value y_110487 = t273867.now();
(void)({ const Value t273868 = p_110475; ({ const Value t273869[] = {listed({listed({element(b_110476, 0.0), Value((num(y_110487) - 0.15))}), listed({element(b_110476, 1.0), Value((num(y_110487) - 0.15))})}), TX(17118), Value(0.05)}; invoke(t273868, NM(210), SITE(181832), t273869, uint32_t(3)); }); });
}
{ double a2_110488 = std::ceil(num(element(b_110476, 0.0)));
for (; ({ double t273871 = a2_110488; less(Value(t273871), element(b_110476, 1.0), 0); }); (void)(a2_110488 = (a2_110488 + 1.5))) {
(void)({ const Value t273872 = p_110475; ({ const Value t273873[] = {Value(a2_110488), Value((-0.1)), Value(0.1), Value(1.15), TX(17118), Value(1.0)}; invoke(t273872, NM(165), SITE(181833), t273873, uint32_t(6)); }); });
} }
return undefined;
}
// function 172656
Value w20816(const Call& c) { Globals& G = *now_; (void)c;   const Value l_110684 = c.fn->held_()[0]; const Value c2_110683 = c.fn->held_()[1];  Value a2_110690 = c[0]; Value n3_110691 = c[1]; 
return add(a2_110690, (truthy(n3_110691) ? Value(({ double t274293 = ({ Value t274291 = get(element(l_110684, n3_110691), NM(270), SITE(182030)); (num(t274291) - num(get(element(l_110684, (num(n3_110691) - 1.0)), NM(270), SITE(182031)))); }); (t274293 * num(({ const Value t274292[] = {get(c2_110683, NM(160), SITE(182032)), Value((num(element(G.LOTS3_5796, n3_110691)) - 0.75)), add(element(G.LOTS3_5796, n3_110691), Value(0.35))}; call(G.st_5762, undefined, t274292, uint32_t(3)); }))); })) : get(element(l_110684, 0.0), NM(270), SITE(182033))));
}
// function 173010
Value w20866(const Call& c) { (void)c;     Value u_110874 = c[0]; 
return listed({Value((0.032 - (num(u_110874) * 0.07))), Value(((-0.008) + (0.003 * std::sin((num(u_110874) * 5.0)))))});
}
// step 173202
Value w20888(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_110908 = c[0]; 
if ((!looseEqual(get(self, NM(1353), SITE(182628)), null) && ({ Value t275097 = ({ const Value t275093 = self; const Value t275095 = get(t275093, NM(1353), SITE(182629)); const Value t275096 = add(t275095, dt_110908); set(t275093, NM(1353), t275096, SITE(182630)); t275096; }); less(t275097, Value(G.SIGNED_5826), 1); }))) {
return ({ const Value t275098 = self; ({ const Value t275099[] = {TX(3099)}; invoke(t275098, NM(2881), SITE(182631), t275099, uint32_t(1)); }); });
}
(void)({ const Value t275100 = self; const Value t275102 = get(t275100, NM(566), SITE(182632)); const Value t275103 = add(t275102, dt_110908); set(t275100, NM(566), t275103, SITE(182633)); t275103; });
Value id_110909 = get(self, NM(81), SITE(182634)); Value was_110910 = get(self, NM(160), SITE(182635));
if (truthy(id_110909)) {
{
Value t_110914 = add(get(self, NM(160), SITE(182636)), dt_110908);
if (equal(id_110909, TX(3100))) {
{
(void)({ const Value t275104 = self; invoke(t275104, NM(1919), SITE(182637), nullptr, uint32_t(0)); });
Value live3_110916 = ({ const Value t275106 = get(self, NM(1998), SITE(182638)); !truthy(t275106) ? t275106 : ({ const Value t275105 = get(get(self, NM(3637), SITE(182639)), NM(1077), SITE(182640)); invoke(t275105, NM(2181), SITE(182641), nullptr, uint32_t(0)); }); });
if (truthy(get(self, NM(367), SITE(182642)))) {
(void)({ const Value t275107 = self; const Value t275109 = get(t275107, NM(2216), SITE(182643)); const Value t275110 = add(t275109, dt_110908); set(t275107, NM(2216), t275110, SITE(182644)); t275110; });
} else {
if (truthy((truthy(live3_110916) ? ({ const Value t275111 = get(get(self, NM(3637), SITE(182645)), NM(1077), SITE(182646)); invoke(t275111, NM(1490), SITE(182647), nullptr, uint32_t(0)); }) : Value(({ Value t275112 = t_110914; less(t275112, Value((G.START4_5786 + 0.45)), 1); }))))) {
{
(void)({ const bool t275113 = true; set(self, NM(367), Value(t275113), SITE(182648)); t275113; });
(void)({ const double t275114 = 0.0; set(self, NM(2216), Value(t275114), SITE(182649)); t275114; });
(void)({ const double t275116 = ({ Value t275115 = t_110914; Jmax(num(t275115), G.START4_5786); }); set(self, NM(4120), Value(t275116), SITE(182650)); t275116; });
(void)({ const Value t275118 = (t_110914 = Value(({ Value t275117 = t_110914; Jmax(num(t275117), G.START4_5786); }))); set(self, NM(160), t275118, SITE(182651)); t275118; });
}
} else {
if (truthy(({ const Value t275121 = ({ const Value t275120 = live3_110916; !truthy(t275120) ? t275120 : Value(({ Value t275119 = t_110914; less(t275119, Value((G.START4_5786 + 0.42)), 1); })); }); !truthy(t275121) ? t275121 : Value(less(get(self, NM(82), SITE(182652)), Value(3.0), 0)); }))) {
{
(void)({ const Value t275122 = self; const Value t275124 = get(t275122, NM(82), SITE(182653)); const Value t275125 = add(t275124, dt_110908); set(t275122, NM(82), t275125, SITE(182654)); t275125; });
(void)(t_110914 = Value((G.START4_5786 + 0.42)));
}
}
}
}
}
}
(void)({ const Value t275126 = t_110914; set(self, NM(160), t275126, SITE(182655)); t275126; });
Value snd_110915 = get(get(self, NM(3637), SITE(182656)), NM(1051), SITE(182657));
while ((({ Value t275127 = get(self, NM(3733), SITE(182658)); less(t275127, lengthOf(element(G.CUES_5829, id_110909), SITE(182659)), 0); }) && ({ Value t275130 = element(({ Value t275128 = element(G.CUES_5829, id_110909); element(t275128, get(self, NM(3733), SITE(182660))); }), 0.0); less(t275130, ({ Value t275129 = t_110914; add(t275129, Value(G.AHEAD2_5675)); }), 2); }))) {
{
const Value t275136 = listOf(({ Value t275135 = element(G.CUES_5829, id_110909); element(t275135, ({ const Value t275131 = self; const double t275133 = num(get(t275131, NM(3733), SITE(182661))); const double t275134 = (t275133 + 1.0); set(t275131, NM(3733), Value(t275134), SITE(182662)); t275133; })); })); Value at15_110917 = element(t275136, 0.0); Value k_110918 = element(t275136, 1.0); Value dB_110919 = element(t275136, 2.0); Value side7_110920 = element(t275136, 3.0); Value behind6_110921 = element(t275136, 4.0);
if (truthy(snd_110915)) {
{
(void)({ const Value t275137 = (truthy(behind6_110921) ? TX(2935) : TX(4170)); set(snd_110915, NM(451), t275137, SITE(182663)); t275137; });
(void)({ const Value t275138 = snd_110915; ({ const Value t275139[] = {k_110918, dB_110919, side7_110920, Value(function(w20889, "", 0, {at15_110917, self}, 2)), null, made(SHAPE(2790), {behind6_110921})}; invoke(t275138, NM(1040), SITE(182664), t275139, uint32_t(6)); }); });
}
}
}
}
if (({ bool t275141 = less(was_110910, element(G.END_5824, id_110909), 0); !(t275141 == ({ Value t275140 = t_110914; less(t275140, element(G.END_5824, id_110909), 0); })); })) {
(void)({ const Value t275142 = self; invoke(t275142, NM(2034), SITE(182665), nullptr, uint32_t(0)); });
}
}
}
for (Walk t275143(listed({TX(3100), TX(3098), TX(3099)})); t275143.next();) { Value k_110922 = t275143.now();
{
Value a2_110923 = ({ const Value t275144 = element(get(self, NM(3703), SITE(182666)), k_110922); truthy(t275144) ? t275144 : Value(0.0); }); double to2_110924 = (equal(k_110922, id_110909) ? 1.0 : 0.0);
(void)({ Value t275147 = get(self, NM(3703), SITE(182667)); ({ const Value t275146 = ((std::fabs((to2_110924 - num(a2_110923))) < 0.004) ? Value(to2_110924) : add(a2_110923, Value(({ double t275145 = (to2_110924 - num(a2_110923)); (t275145 * (1.0 - std::exp(((-num(dt_110908)) * 7.0)))); })))); put(t275147, k_110922, t275146); t275146; }); });
}
}
Value c2_110911 = get(self, NM(1383), SITE(182668)); Value g_110912 = ({ const Value t275148 = self; invoke(t275148, NM(568), SITE(182669), nullptr, uint32_t(0)); }); double q2_110913 = (1.0 - std::exp(((-num(dt_110908)) * 3.4)));
for (Keys t275149(g_110912); t275149.next();) { Value k_110925 = t275149.now();
(void)({ const Value t275153 = ((std::fabs(({ Value t275152 = element(g_110912, k_110925); (num(t275152) - num(element(c2_110911, k_110925))); })) < 0.0008) ? element(g_110912, k_110925) : ({ Value t275151 = element(c2_110911, k_110925); add(t275151, Value((({ Value t275150 = element(g_110912, k_110925); (num(t275150) - num(element(c2_110911, k_110925))); }) * q2_110913))); })); put(c2_110911, k_110925, t275153); t275153; });
}
(void)({ Value t275156 = get(self, NM(713), SITE(182672)); ({ const double t275155 = Jmin(1.0, num(({ Value t275154 = get(get(self, NM(713), SITE(182670)), NM(753), SITE(182671)); add(t275154, Value((num(dt_110908) / 0.45))); }))); set(t275156, NM(753), Value(t275155), SITE(182673)); t275155; }); });
(void)({ const Value t275157 = self; invoke(t275157, NM(4126), SITE(182674), nullptr, uint32_t(0)); });
return undefined;
}
// function 173829
Value w20958(const Call& c) { Globals& G = *now_; (void)c;   const double w_111291 = num(c.fn->held_()[0]); const double h4_111292 = num(c.fn->held_()[1]); const double mouth2_111295 = num(c.fn->held_()[2]);  Value p2_111325 = c[0]; 
(void)({ const Value t276132 = p2_111325; ({ const Value t276133[] = {listed({listed({Value(((-w_111291) / 2.0)), Value((h4_111292 / 2.0))}), listed({Value((w_111291 / 2.0)), Value((h4_111292 / 2.0))}), listed({Value(((w_111291 / 2.0) - 0.012)), Value((((h4_111292 / 2.0) - 0.02) + (0.055 * mouth2_111295)))}), listed({Value((((-w_111291) / 2.0) + 0.012)), Value((((h4_111292 / 2.0) - 0.02) + (0.055 * mouth2_111295)))})}), ((mouth2_111295 > 0.4) ? TX(17370) : TX(17371)), Value(1.0), Value(0.0011)}; invoke(t276132, NM(259), SITE(183542), t276133, uint32_t(4)); }); });
(void)({ const Value t276134 = p2_111325; ({ const Value t276135[] = {listed({listed({Value((((-w_111291) / 2.0) + 0.01)), Value((((-h4_111292) / 2.0) + 0.02))}), listed({Value((((-w_111291) / 2.0) + 0.034)), Value((((-h4_111292) / 2.0) + 0.004))})}), TX(17372), Value(0.0012)}; invoke(t276134, NM(210), SITE(183543), t276135, uint32_t(3)); }); });
(void)({ const Value t276136 = p2_111325; ({ const Value t276137[] = {listed({listed({Value(((w_111291 / 2.0) - 0.03)), Value(((h4_111292 / 2.0) - 0.03))}), listed({Value(((w_111291 / 2.0) - 0.008)), Value(((h4_111292 / 2.0) - 0.05))})}), TX(17373), Value(0.0012)}; invoke(t276136, NM(210), SITE(183544), t276137, uint32_t(3)); }); });
(void)({ const Value t276138 = p2_111325; ({ const Value t276139[] = {listed({listed({Value((((-w_111291) / 2.0) + 0.004)), Value((-0.012))}), listed({Value(((w_111291 / 2.0) - 0.004)), Value((-0.016))})}), TX(17374), Value(0.003)}; invoke(t276138, NM(210), SITE(183545), t276139, uint32_t(3)); }); });
(void)({ const Value t276140 = p2_111325; ({ const Value t276141[] = {Value(0.05), Value((-0.034)), Value(0.013), Value(0.011), Value(0.0), TX(17375), Value(0.0016)}; invoke(t276140, NM(252), SITE(183546), t276141, uint32_t(7)); }); });
(void)({ const Value t276142[] = {p2_111325, TX(4170), Value((-0.052)), Value((-0.026)), Value(0.0165), TX(17376), Value(0.0021)}; call(G.hand3_5835, undefined, t276142, uint32_t(7)); });
return undefined;
}
// function 173928
Value w20982(const Call& c) { (void)c;     Value q2_111412 = c[0]; 
return Value(!equal(element(q2_111412, 0.0), TX(2862)));
}
// function 174370
Value w21040(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  Box* i_111595 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p2_111596 = c[0]; 
return ({ const Value t276830 = self; ({ const Value t276831[] = {p2_111596, i_111595->v}; invoke(t276830, NM(970), SITE(184063), t276831, uint32_t(2)); }); });
}
// till 174899
Value w21107(const Call& c) { (void)c;     Value p_111944 = c[0]; Value a2_111945 = c[1]; 
return ({ const Value t277575 = p_111944; ({ const Value t277576[] = {a2_111945, Value(0.99), Value(function(w21108, "", 1, {}, 2))}; invoke(t277575, NM(463), SITE(184478), t277576, uint32_t(3)); }); });
}
// function 175420
Value w21185(const Call& c) { (void)c;   const Value c2_112177 = c.fn->held_()[0];  Value x_112180 = c[0]; Value k_112181 = c[1]; 
return ({ const Value t278217 = x_112180; ({ const Value t278218[] = {c2_112177, Value(((-num(get(c2_112177, NM(29), SITE(184761)))) / 2.0)), Value(({ double t278219 = (-num(get(c2_112177, NM(42), SITE(184762)))); (t278219 + (0.06 * num(k_112181))); }))}; invoke(t278217, NM(47), SITE(184763), t278218, uint32_t(3)); }); });
}
// function 175595
Value w21214(const Call& c) { (void)c;     Value p2_112255 = c[0]; 
(void)({ const Value t278398 = p2_112255; ({ const Value t278399[] = {TX(17638), TX(7197), Value(0.0)}; invoke(t278398, NM(253), SITE(184820), t278399, uint32_t(3)); }); });
{ double i_112256 = 0.0;
for (; (i_112256 < 7.0); (i_112256 = (i_112256 + 1.0))) {
(void)({ const Value t278401 = p2_112255; ({ const Value t278402[] = {listed({listed({Value(((-0.13) + (i_112256 * 0.043))), Value((-0.02))}), listed({Value(((-0.12) + (i_112256 * 0.043))), Value(0.028)})}), TX(17637), Value(0.009)}; invoke(t278401, NM(210), SITE(184821), t278402, uint32_t(3)); }); });
} }
return undefined;
}
// kid 175661
Value w21227(const Call& c) { (void)c;     Value q2_112283 = c[0]; 
return made(SHAPE(2835), {Value(8.6), Value(9.0), listed({TX(6727), Value(5.4), Value(18.7)}), listed({Value(196.0), Value(188.0), Value(204.0)}), listed({listed({Value(3.1), Value(1.3), Value(3.2), Value(2.2), listed({Value(255.0), Value(222.0), Value(160.0)}), Value(0.75)})}), listed({listed({Value(1.3), TX(1333), Value((-7.0)), Value(0.5)}), listed({Value(1.45), TX(4016), Value((-8.0)), Value(0.5)}), listed({Value(3.0), TX(1333), Value((-6.0)), Value(0.5)}), listed({Value(3.15), TX(4016), Value((-8.0)), Value(0.5)}), listed({Value(4.7), TX(1333), Value((-7.0)), Value(0.5)}), listed({Value(4.85), TX(4016), Value((-9.0)), Value(0.5)}), listed({Value(0.0), TX(4502), Value((-13.0)), Value(0.8), Value(0.4)}), listed({Value(7.2), TX(6996), Value((-18.0)), Value(0.9), Value(0.95)})}), Value(function(w21228, "live", 2, {}, 2)), Value(function(w21235, "over", 1, {}, 2))});
}
// back 175882
Value w21266(const Call& c) { Globals& G = *now_; (void)c;     Value p_112379 = c[0]; Value w_112380 = c[1]; Value h4_112381 = c[2]; 
(void)({ const Value t278817[] = {p_112379, Value((-0.1)), add(w_112380, Value(0.2)), h4_112381, TX(17708)}; call(G.block6_5909, undefined, t278817, uint32_t(5)); });
(void)({ const Value t278818 = p_112379; ({ const Value t278819[] = {Value(1.45), Value(0.02), Value(1.9), Value(2.1), ({ const Value t278820 = p_112379; ({ const Value t278821[] = {Value(0.0), Value(0.0), Value(0.0), Value(2.1), listed({Value(0.0), TX(17709)}), listed({Value(0.45), TX(17710)}), listed({Value(1.0), TX(1833)})}; invoke(t278820, NM(271), SITE(184958), t278821, uint32_t(7)); }); }), G.INK21_5887}; invoke(t278818, NM(165), SITE(184959), t278819, uint32_t(6)); }); });
(void)({ const Value t278822 = p_112379; ({ const Value t278823[] = {listed({listed({Value(1.45), Value(0.5)}), listed({Value(1.9), Value(0.82)}), listed({Value(2.3), Value(0.5)}), listed({Value(2.75), Value(0.9)}), listed({Value(3.35), Value(0.5)}), listed({Value(3.35), Value(0.3)}), listed({Value(1.45), Value(0.3)})}), TX(17711), Value(0.0)}; invoke(t278822, NM(259), SITE(184960), t278823, uint32_t(3)); }); });
(void)({ const Value t278824 = p_112379; ({ const Value t278825[] = {Value(1.45), Value(0.02), Value(1.9), Value(0.32), TX(17712), Value(0.0)}; invoke(t278824, NM(165), SITE(184961), t278825, uint32_t(6)); }); });
(void)({ const Value t278826 = p_112379; ({ const Value t278827[] = {Value(1.36), Value(0.0), Value(0.1), Value(2.2), TX(4212)}; invoke(t278826, NM(165), SITE(184962), t278827, uint32_t(5)); }); });
(void)({ const Value t278828 = p_112379; ({ const Value t278829[] = {Value(3.35), Value(0.0), Value(0.1), Value(2.2), TX(4212)}; invoke(t278828, NM(165), SITE(184963), t278829, uint32_t(5)); }); });
(void)({ const Value t278830[] = {p_112379, Value(0.2), Value(1.16), Value(2.05), TX(4699), Value(0.23), Value(0.02)}; call(G.planks3_5918, undefined, t278830, uint32_t(7)); });
(void)({ const Value t278831 = p_112379; ({ const Value t278832[] = {listed({listed({Value(0.3), Value(0.15)}), listed({Value(1.26), Value(1.9)})}), TX(17713), Value(0.1)}; invoke(t278831, NM(210), SITE(184964), t278832, uint32_t(3)); }); });
(void)({ const Value t278833[] = {p_112379, w_112380, TX(17650), Value(0.08)}; call(G.tarmac2_5908, undefined, t278833, uint32_t(4)); });
(void)({ const Value t278834 = p_112379; ({ const Value t278835[] = {Value(4.0), Value(1.08), Value(function(w21267, "", 1, {}, 2))}; invoke(t278834, NM(463), SITE(184965), t278835, uint32_t(3)); }); });
return undefined;
}
// function 176882
Value w21402(const Call& c) { Globals& G = *now_; (void)c;     Value p2_112843 = c[0]; 
(void)({ const Value t279899 = p2_112843; ({ const Value t279900[] = {Value(0.0), Value(0.0), Value(0.05), Value(0.0145), TX(17833), G.INK22_5942, Value(0.003), Value(0.001)}; invoke(t279899, NM(165), SITE(185549), t279900, uint32_t(8)); }); });
(void)({ const Value t279901 = p2_112843; ({ const Value t279902[] = {Value(0.008), Value(0.0), Value(0.018), Value(0.0145), TX(4561), Value(0.0)}; invoke(t279901, NM(165), SITE(185550), t279902, uint32_t(6)); }); });
return undefined;
}
// tape 176935
Value w21412(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t279989[] = {Value(1.7), Value(0.1), Value(function(w21413, "", 4, {}, 2)), made(SHAPE(2860), {listed({Value(64.0), Value(72.0), Value(96.0)}), listed({listed({Value(1.0), Value(0.5), Value(0.9), Value(0.62), listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.95)}), listed({Value(1.0), Value(0.5), Value(0.5), Value(0.4), listed({Value(255.0), Value(244.0), Value(214.0)}), Value(0.4)})}), listed({listed({Value(0.6), TX(4489), Value((-8.0)), Value(0.5)}), listed({Value(2.4), TX(17900), Value((-18.0)), Value(0.8), Value(0.9)})})})}; call(G.FLAT3_5985, undefined, t279989, uint32_t(4)); });
}
// back 177115
Value w21446(const Call& c) { Globals& G = *now_; (void)c;     Value p_112934 = c[0]; Value w_112935 = c[1]; Value h4_112936 = c[2]; 
(void)({ const Value t280245[] = {p_112934, w_112935, h4_112936, made(SHAPE(2872), {listed({TX(17952), TX(17953)}), Value(1.0), Value(0.8), Value(0.26)})}; call(G.strip3_5979, undefined, t280245, uint32_t(4)); });
(void)({ const Value t280246[] = {p_112934, Value((-0.1)), Value(5.4), Value(0.0), made(SHAPE(1081), {Value(1.0)})}; call(G.rail2_5955, undefined, t280246, uint32_t(5)); });
(void)({ const Value t280247[] = {p_112934, w_112935, Value(0.02), TX(17954), TX(17955), Value(90.0)}; call(G.grass2_5950, undefined, t280247, uint32_t(6)); });
return undefined;
}
// function 177377
Value w21492(const Call& c) { (void)c;     Value p2_113045 = c[0]; 
(void)({ const Value t280612 = p2_113045; ({ const Value t280613[] = {Value(0.0), Value(0.0), Value(0.22), Value(0.015), TX(17099)}; invoke(t280612, NM(165), SITE(185837), t280613, uint32_t(5)); }); });
(void)({ const Value t280614 = p2_113045; ({ const Value t280615[] = {Value(0.05), Value(0.015), Value(0.22), Value(0.012), TX(17099)}; invoke(t280614, NM(165), SITE(185838), t280615, uint32_t(5)); }); });
return undefined;
}
// function 177988
Value w21597(const Call& c) { Globals& G = *now_; (void)c;     Value p3_113368 = c[0]; 
(void)({ const Value t281457 = p3_113368; ({ const Value t281458[] = {Value(0.0), Value(0.0), Value(0.15), Value(0.035), TX(17413), G.INK22_5942, Value(0.003)}; invoke(t281457, NM(252), SITE(186226), t281458, uint32_t(7)); }); });
(void)({ const Value t281459 = p3_113368; ({ const Value t281460[] = {TX(18163), TX(17413), G.INK22_5942, Value(0.003)}; invoke(t281459, NM(253), SITE(186227), t281460, uint32_t(4)); }); });
(void)({ const Value t281461 = p3_113368; ({ const Value t281462[] = {Value((-0.084)), Value(0.008), Value(0.168), Value(0.024), TX(3806), Value(0.0)}; invoke(t281461, NM(165), SITE(186228), t281462, uint32_t(6)); }); });
return undefined;
}
// function 178360
Value w21676(const Call& c) { Globals& G = *now_; (void)c;     Value p_113613 = c[0]; Value w_113614 = c[1]; Value h4_113615 = c[2]; 
(void)({ const Value t282055[] = {p_113613, w_113614, h4_113615, TX(17993), TX(18247)}; call(G.night10_5906, undefined, t282055, uint32_t(5)); });
for (Walk t282056(listed({listed({Value(0.1), Value(0.7), Value(0.06)}), listed({Value(0.62), Value(0.8), Value(0.04)}), listed({Value(0.58), Value(0.3), Value(0.07)})})); t282056.next();) { const Value t282057 = listOf(t282056.now()); Value a2_113616 = element(t282057, 0.0); Value b_113617 = element(t282057, 1.0); Value r_113618 = element(t282057, 2.0);
(void)({ const Value t282058 = p_113613; ({ const Value t282059[] = {a2_113616, Value((num(h4_113615) * num(b_113617))), r_113618, TX(18248), Value(0.0)}; invoke(t282058, NM(150), SITE(186515), t282059, uint32_t(5)); }); });
}
return undefined;
}
// function 179758
Value w21997(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value q2_114333 = c.fn->held_()[0];  const Value t284638 = listOf(c[0]); Value w_114343 = element(t284638, 0.0); Value t_114344 = element(t284638, 1.0); 
return ({ const Value t284639 = get(self, NM(194), SITE(189018)); ({ const Value t284640[] = {({ const Value t284641[] = {get(q2_114333, NM(50), SITE(189019)), w_114343, t_114344}; call(G.lineId_5070, undefined, t284641, uint32_t(3)); })}; invoke(t284639, NM(58), SITE(189020), t284640, uint32_t(1)); }); });
}
// function 181610
Value w22236(const Call& c) { (void)c;     Value b_114625 = c[0]; 
return ({ const Value t285949 = b_114625; ({ const Value t285950[] = {Value(function(w22237, "", 1, {}, 2))}; invoke(t285949, NM(506), SITE(190255), t285950, uint32_t(1)); }); });
}
// function 181864
Value w22353(const Call& c) { Globals& G = *now_; (void)c;     Value k_114794 = c[0]; 
return Value(({ Value t286655 = element(get(G.S36_6058, NM(589), SITE(190867)), k_114794); equal(t286655, element(G.SPEED2_299, k_114794)); }));
}
// turn 182417
Value w22428(const Call& c) { Globals& G = *now_; (void)c;     Value v_114865 = c[0]; 
return ({ const Value t287074 = G.host3_6039; ({ const Value t287075[] = {TX(1492), made(SHAPE(67), {v_114865})}; invoke(t287074, NM(2389), SITE(191229), t287075, uint32_t(2)); }); });
}
void endOf44() {}
extern const Place PLACES44[] = {{(const void*)f14, "roadshape.js:48 h4"},
{(const void*)f107, "mould.js:20 onThings"},
{(const void*)f121, "mould.js:32 note2"},
{(const void*)w163, "germanykit.js:29 lamp"},
{(const void*)f196, "waterface.js:33 off3"},
{(const void*)w198, "waterface.js:36 function"},
{(const void*)f222, "germanyview.js:120 y"},
{(const void*)w397, "road.js:23 function"},
{(const void*)w555, "carpipes.js:25 function"},
{(const void*)f564, "carart.js:1178 trace"},
{(const void*)f656, "carart.js:1408 body3"},
{(const void*)f676, "carart.js:1440 dots3"},
{(const void*)w710, "roadcars.js:75 function"},
{(const void*)f746, "roadsolid.js:26 inside4"},
{(const void*)w790, "figure.js:175 function"},
{(const void*)w868, "figure.js:213 flute"},
{(const void*)f903, "fauna.js:159 st5"},
{(const void*)w949, "wildkin.js:17 ring"},
{(const void*)f1003, "stationroom.js:11 side7"},
{(const void*)w1032, "stationroom.js:98 function"},
{(const void*)w1132, "restplace.js:52 function"},
{(const void*)w1202, "stationlocal.js:72 function"},
{(const void*)w1412, "stationwild.js:33 function"},
{(const void*)w1486, "stationwild.js:62 function"},
{(const void*)g1548, "stationrest.js:63 function"}, {(const void*)w1548, "stationrest.js:63 function"},
{(const void*)w1616, "stationmoonrest.js:38 function"},
{(const void*)w1626, "stationmoonrest.js:41 function"},
{(const void*)g1633, "stationplays.js:23 sniff"}, {(const void*)w1633, "stationplays.js:23 sniff"},
{(const void*)w1711, "stationmoon.js:33 function"},
{(const void*)f1724, "stationway.js:18 solids"},
{(const void*)f1728, "stationway.js:27 round5"},
{(const void*)f1935, "roadpaint.js:16 near13"}, {(const void*)w1935, "roadpaint.js:16 near13"},
{(const void*)w1966, "roadpaint.js:50 function"},
{(const void*)f2036, "roadpaint.js:108 lights"},
{(const void*)f2220, "roadview.js:527 done2"}, {(const void*)w2220, "roadview.js:527 done2"},
{(const void*)w2288, "roadview.js:684 function"},
{(const void*)f2344, "roadview.js:785 puff3"},
{(const void*)w2393, "roadview.js:215 time"},
{(const void*)w2401, "roadview.js:217 function"},
{(const void*)w2481, "roadview.js:845 function"},
{(const void*)w2505, "roadview.js:886 function"},
{(const void*)w2537, "alpsland.js:81 function"},
{(const void*)f2557, "nevadaview.js:93 buttes"},
{(const void*)f2580, "nevadaview.js:131 free4"},
{(const void*)f2597, "nevadaview.js:318 sash"},
{(const void*)f2684, "nevadaland.js:173 suburbFronts"},
{(const void*)w2715, "nevadacity.js:132 function"},
{(const void*)w2720, "nevadacity.js:141 function"},
{(const void*)f2768, "africalittles.js:104 weaver"},
{(const void*)f2828, "stalls.js:46 smoke3"},
{(const void*)w2831, "stalls.js:53 function"},
{(const void*)w2875, "asiaview.js:124 function"},
{(const void*)f2956, "asiaplaces.js:78 either3"},
{(const void*)w3155, "moonlock.js:42 has"},
{(const void*)w3159, "moonlock.js:48 function"},
{(const void*)f3179, "moontown.js:139 col"}, {(const void*)w3179, "moontown.js:139 col"},
{(const void*)w3181, "moontown.js:141 who"},
{(const void*)w3190, "moontown.js:149 function"},
{(const void*)f3468, "moonrest.js:37 curio"}, {(const void*)w3468, "moonrest.js:37 curio"},
{(const void*)w3471, "dreamview.js:18 function"},
{(const void*)f3483, "dreamview.js:42 r"},
{(const void*)w3596, "japantokyo.js:97 function"},
{(const void*)f3672, "japantokyo.js:217 at15"},
{(const void*)f3763, "japanplaces.js:9 r"},
{(const void*)w3824, "coarse.js:57 function"},
{(const void*)f3886, "bridges.js:11 build3"},
{(const void*)f3935, "earth.js:57 part"},
{(const void*)w3979, "earth.js:86 function"},
{(const void*)w4009, "earth.js:131 function"},
{(const void*)f4139, "sites.js:312 each4"},
{(const void*)w4216, "canyon.js:28 function"},
{(const void*)f4233, "stop.js:18 line9"},
{(const void*)w4318, "form3.js:146 function"},
{(const void*)w4332, "form3.js:158 function"},
{(const void*)f4541, "meet.js:18 slab3"},
{(const void*)w4550, "meet.js:82 function"},
{(const void*)f4867, "solid.js:131 four3"},
{(const void*)w4869, "solid.js:132 function"},
{(const void*)w5162, "realnames.js:20 real2"},
{(const void*)f5296, "story.js:564 week2"}, {(const void*)w5296, "story.js:564 week2"},
{(const void*)f5380, "career.js:367 out8"},
{(const void*)w5393, "career.js:413 function"},
{(const void*)f5421, "career.js:505 situation"},
{(const void*)w5571, "career.js:942 function"},
{(const void*)w5671, "shopmarta.js:20 function"},
{(const void*)w5692, "shopunder.js:28 function"},
{(const void*)w5885, "shophome.js:66 function"},
{(const void*)w5936, "shopshed.js:130 function"},
{(const void*)w5972, "shopshed.js:184 view"},
{(const void*)w6033, "shopshed.js:254 function"},
{(const void*)w6037, "shopshed.js:254 fx"},
{(const void*)w6092, "shopshed.js:301 function"},
{(const void*)w6150, "shopacts.js:56 function"},
{(const void*)w6249, "shopdeal.js:27 function"},
{(const void*)w6260, "shopdeal.js:84 function"},
{(const void*)f6342, "storynear.js:37 head5"},
{(const void*)f6385, "main.js:97 hushed"},
{(const void*)w6472, "shim.js:2 getElementById"},
{(const void*)w6495, "units.js:24 fuel"},
{(const void*)w6503, "draw.js:7 fix"},
{(const void*)w6545, "draw.js:128 function"},
{(const void*)w6657, "draw.js:334 Y"},
{(const void*)w6658, "draw.js:343 constructor"},
{(const void*)w6798, "dials2.js:303 function"},
{(const void*)w6813, "dials2.js:339 live"},
{(const void*)w6966, "dials.js:162 live"},
{(const void*)w7091, "dials.js:418 back"},
{(const void*)w7109, "dials.js:433 pos"},
{(const void*)w7147, "dials.js:509 place"},
{(const void*)w7257, "clocks.js:213 function"},
{(const void*)w7277, "clocks.js:243 paint"},
{(const void*)w7397, "roadshape.js:16 blend2"},
{(const void*)w7474, "peoples.js:19 na"},
{(const void*)w7517, "puff.js:3 make"},
{(const void*)w7525, "sightnames.js:50 BOX"},
{(const void*)w7576, "form.js:44 transform"},
{(const void*)w7591, "water.js:51 make"},
{(const void*)w7642, "germanyview.js:86 function"},
{(const void*)w7649, "germanyview.js:88 function"},
{(const void*)w7756, "slabs.js:14 h"},
{(const void*)w7848, "germanystation.js:76 shop"},
{(const void*)w7868, "alpsview.js:8 loop"},
{(const void*)w7881, "alpsview.js:41 refuge"},
{(const void*)f7906, "alpsview.js:70 sag"},
{(const void*)w7946, "alpsview.js:137 function"},
{(const void*)w7980, "alpsview.js:171 anglers"},
{(const void*)f8027, "germanysights.js:97 top3"},
{(const void*)w8039, "germanysights.js:112 boathouses"},
{(const void*)f8090, "germanyland.js:30 dot3"},
{(const void*)w8210, "germanylittles.js:54 hayracks"},
{(const void*)w8227, "germanylittles.js:85 busker"},
{(const void*)w8233, "germanylittles.js:94 lookout"},
{(const void*)w8251, "germanylittles.js:120 borderstone"},
{(const void*)f8276, "road.js:7 r"}, {(const void*)w8276, "road.js:7 r"},
{(const void*)w8294, "meadow.js:29 mown"},
{(const void*)w8397, "carpipes.js:18 split2"},
{(const void*)f8468, "carart.js:1344 at15"},
{(const void*)w8553, "roadfast.js:11 rnd"},
{(const void*)w8556, "roadfast.js:14 taken"},
{(const void*)w8565, "roadfast.js:31 function"},
{(const void*)w8605, "roadclose.js:14 slip"},
{(const void*)w8664, "roadroom.js:18 nose"},
{(const void*)w8708, "roadhand.js:37 plan"},
{(const void*)w8709, "roadhand.js:39 when"},
{(const void*)w8777, "traffic.js:38 add"},
{(const void*)w8835, "figure.js:5 mix5"},
{(const void*)w8915, "figure.js:88 spray"},
{(const void*)w9033, "roadside.js:25 much"},
{(const void*)w9081, "roadyard.js:14 verge"},
{(const void*)w9155, "stationkinds.js:57 function"},
{(const void*)w9175, "stationkinds.js:116 old"},
{(const void*)w9221, "roadstop.js:130 function"},
{(const void*)w9231, "roadstop.js:137 function"},
{(const void*)w9307, "stationrest.js:30 function"},
{(const void*)g9417, "stationplays.js:130 function"}, {(const void*)w9417, "stationplays.js:130 function"},
{(const void*)w9424, "stationway.js:34 own4"},
{(const void*)w9599, "stationlife.js:247 poly"},
{(const void*)w9611, "stationlife.js:256 tripod"},
{(const void*)w9612, "stationlife.js:257 covered"},
{(const void*)f9712, "roadherd.js:40 see3"},
{(const void*)w9753, "shopthings.js:1 can"},
{(const void*)w9754, "shopthings.js:1 chain"},
{(const void*)f9858, "roadage.js:103 tone3"},
{(const void*)w10103, "wild.js:80 draw"},
{(const void*)w10104, "wild.js:82 garden"},
{(const void*)w10149, "wild.js:152 function"},
{(const void*)w10157, "weatherview.js:39 blade"},
{(const void*)f10181, "weatherview.js:89 some2"}, {(const void*)w10181, "weatherview.js:89 some2"},
{(const void*)w10191, "weatherview.js:116 function"},
{(const void*)w10417, "roadpaint.js:14 baseOf"},
{(const void*)w10523, "roadview.js:149 function"},
{(const void*)w10532, "roadview.js:157 function"},
{(const void*)w10535, "roadview.js:164 landOf"},
{(const void*)w10572, "alpssights.js:42 function"},
{(const void*)w10577, "alpssights.js:46 function"},
{(const void*)w10583, "alpssights.js:59 oldfort"},
{(const void*)w10680, "alpsland.js:22 has4"},
{(const void*)w10686, "alpsland.js:24 function"},
{(const void*)w10697, "alpsland.js:34 function"},
{(const void*)w10818, "alps.js:49 species"},
{(const void*)w10881, "nevadaview.js:64 add"},
{(const void*)w11127, "nevadasights.js:6 day6"},
{(const void*)w11163, "nevadasights.js:47 natbridge"},
{(const void*)w11330, "nevadalittles.js:78 showgirls"},
{(const void*)w11338, "nevadalittles.js:89 parade"},
{(const void*)w11431, "nevadacity.js:8 function"},
{(const void*)w11439, "nevadacity.js:14 function"},
{(const void*)w11487, "nevadacity.js:145 behind3"},
{(const void*)f11683, "africalittles.js:94 bend3"},
{(const void*)f11763, "africaview.js:71 q2"},
{(const void*)w11842, "africamarket.js:23 hens"},
{(const void*)w11938, "asiaview.js:61 palm"},
{(const void*)w11986, "asiaview.js:240 buddha"},
{(const void*)w12061, "asiaview.js:374 lantern"},
{(const void*)w12093, "asiaplaces.js:25 ash"},
{(const void*)w12109, "asiaplaces.js:164 longtails"},
{(const void*)w12202, "africaplaces.js:17 roll"},
{(const void*)w12337, "africa.js:29 sand2"},
{(const void*)w12365, "africa.js:114 species"},
{(const void*)w12377, "africa.js:155 species"},
{(const void*)w12407, "asiabazaar.js:25 bread"},
{(const void*)w12534, "floridaview.js:31 royal"},
{(const void*)f12556, "floridaview.js:138 q2"},
{(const void*)w12560, "floridaview.js:145 cruiser"},
{(const void*)w12578, "floridaview.js:167 function"},
{(const void*)w12610, "floridaview.js:205 function"},
{(const void*)w12647, "floridaview.js:248 function"},
{(const void*)w12660, "floridaview.js:262 evac"},
{(const void*)w12767, "floridaplaces.js:174 function"},
{(const void*)w12823, "floridaplaces.js:229 function"},
{(const void*)w12843, "floridaplaces.js:245 stiltcabin"},
{(const void*)w12920, "floridacity.js:60 function"},
{(const void*)w12927, "florida.js:11 beach3"},
{(const void*)w13004, "moonplace.js:10 under"},
{(const void*)w13044, "moonstamp.js:33 kept"},
{(const void*)w13051, "moonstamp.js:54 function"},
{(const void*)w13113, "moontown.js:53 line"},
{(const void*)w13162, "moontown.js:110 boatup"},
{(const void*)w13231, "mooncity.js:134 function"},
{(const void*)w13233, "mooncity.js:183 function"},
{(const void*)w13336, "mooncars.js:4 add5"},
{(const void*)w13357, "moonstation.js:71 shop"},
{(const void*)w13461, "japankit.js:7 hourOf"},
{(const void*)w13466, "japankit.js:15 sakura"},
{(const void*)w13504, "japankit.js:71 chigi"},
{(const void*)w13513, "japankit.js:85 curtain"},
{(const void*)w13649, "japanplaces.js:35 kannon"},
{(const void*)w13754, "japanlittles.js:58 stonelantern"},
{(const void*)w13784, "japanlittles.js:85 vendrow"},
{(const void*)w13832, "japanlittles.js:133 boars"},
{(const void*)w13897, "japan.js:18 function"},
{(const void*)w13980, "stamps.js:41 sheetOf"},
{(const void*)f14133, "rails.js:28 frost"},
{(const void*)w14168, "portal.js:7 near10"},
{(const void*)w14277, "sites.js:141 function"},
{(const void*)w14435, "moon.js:26 function"},
{(const void*)w14494, "moon.js:89 function"},
{(const void*)w14519, "moon.js:112 function"},
{(const void*)w14586, "moon.js:155 function"},
{(const void*)w14729, "form3.js:106 mid22"},
{(const void*)w14737, "houses.js:4 key2"},
{(const void*)f14744, "houses.js:8 flies"},
{(const void*)w14748, "meet.js:1 BACK"},
{(const void*)w14789, "loose.js:26 blow"},
{(const void*)w14796, "loose.js:43 flow"},
{(const void*)w14890, "scene.js:83 calm"},
{(const void*)w14899, "scene.js:105 dale"},
{(const void*)w14903, "scene.js:109 linesOf"},
{(const void*)w14930, "scene.js:162 f3"},
{(const void*)w15002, "scene.js:220 function"},
{(const void*)w15020, "scene.js:236 function"},
{(const void*)f15042, "scene.js:265 q42"},
{(const void*)w15098, "scene.js:320 function"},
{(const void*)w15281, "traffic.js:9 function"},
{(const void*)f15282, "traffic.js:9 cut3"},
{(const void*)w15356, "traffic.js:176 back"},
{(const void*)w15360, "traffic.js:184 lid"},
{(const void*)w15492, "traffic.js:425 nose"},
{(const void*)w15707, "eight.js:406 front"},
{(const void*)w15769, "young.js:32 function"},
{(const void*)w15898, "street.js:357 dash"},
{(const void*)w15904, "street.js:422 draw"},
{(const void*)w15990, "icons.js:615 front"},
{(const void*)w16092, "cars2.js:288 front"},
{(const void*)w16162, "hoods.js:47 draw"},
{(const void*)w16198, "hoods.js:95 draw"},
{(const void*)w16223, "out.js:6 function"},
{(const void*)w16318, "mirror.js:21 tidy"},
{(const void*)w16320, "mirror.js:21 function"},
{(const void*)w16477, "others.js:44 function"},
{(const void*)w16537, "view.js:7 constructor"},
{(const void*)w16599, "view.js:90 bodies"},
{(const void*)w16706, "young.js:47 door"},
{(const void*)w16771, "cars2.js:21 door"},
{(const void*)w16865, "heat.js:12 function"},
{(const void*)w16891, "scene.js:133 crossed"},
{(const void*)w16908, "scene.js:150 sweep"},
{(const void*)w16935, "scene.js:261 flatDrop"},
{(const void*)w16952, "scene.js:331 settles"},
{(const void*)w17053, "crash.js:9 clamp20"},
{(const void*)w17071, "crash.js:44 step"},
{(const void*)w17119, "ride.js:36 floor"},
{(const void*)w17145, "strip.js:14 setCar"},
{(const void*)w17174, "strip.js:86 function"},
{(const void*)w17188, "carbook.js:13 th"},
{(const void*)w17241, "garage.js:23 dyno"},
{(const void*)w17477, "surroundlife.js:75 function"},
{(const void*)w17500, "surroundlife.js:99 function"},
{(const void*)w17661, "surround.js:58 function"},
{(const void*)w17695, "surround.js:94 function"},
{(const void*)w17741, "surround.js:142 function"},
{(const void*)w17847, "surround.js:271 cools"},
{(const void*)w17922, "station.js:144 start"},
{(const void*)w18044, "announcer.js:69 function"},
{(const void*)w18284, "venue.js:157 function"},
{(const void*)f18295, "venue.js:164 seen2"},
{(const void*)w18416, "tour.js:138 word"},
{(const void*)w18519, "hello.js:29 function"},
{(const void*)w18678, "story.js:120 then"},
{(const void*)w18679, "story.js:122 act"},
{(const void*)w18697, "story.js:151 none"},
{(const void*)w18758, "story.js:265 lines"},
{(const void*)w18861, "story.js:435 only"},
{(const void*)w18864, "story.js:436 lines"},
{(const void*)w18873, "story.js:446 lines"},
{(const void*)w18991, "career.js:238 function"},
{(const void*)w19076, "career.js:432 shownPace"},
{(const void*)w19080, "career.js:459 show"},
{(const void*)w19138, "career.js:497 text"},
{(const void*)w19163, "career.js:503 function"},
{(const void*)w19245, "career.js:605 function"},
{(const void*)w19269, "career.js:638 fits"},
{(const void*)w19381, "career.js:993 function"},
{(const void*)w19425, "career.js:1016 function"},
{(const void*)w19562, "careerrun.js:116 blip"},
{(const void*)w19607, "shoprudy.js:71 function"},
{(const void*)f19634, "shopcar.js:28 sheet10"},
{(const void*)w19708, "shopollie.js:1 answer"},
{(const void*)w19804, "shopollie.js:107 function"},
{(const void*)w19812, "shopollie.js:110 function"},
{(const void*)w19922, "shopdrive.js:1 HALF"},
{(const void*)w19977, "shophome.js:5 S18"},
{(const void*)w20065, "shophome.js:123 at"},
{(const void*)w20076, "shophome.js:132 at"},
{(const void*)w20173, "shopshed.js:85 function"},
{(const void*)w20237, "shopshed.js:204 X"},
{(const void*)w20412, "shoplife.js:57 function"},
{(const void*)g20428, "shopvoice.js:45 take"}, {(const void*)w20428, "shopvoice.js:45 take"},
{(const void*)w20431, "shopvoice.js:53 choose"},
{(const void*)w20505, "shop.js:33 view"},
{(const void*)w20736, "shopfilm.js:35 constructor"},
{(const void*)w20779, "firstplaces.js:30 base"},
{(const void*)w20816, "firstplaces.js:106 function"},
{(const void*)w20866, "firstevening.js:29 function"},
{(const void*)w20888, "firstevening.js:66 step"},
{(const void*)w20958, "firstevening.js:179 function"},
{(const void*)w20982, "tin.js:16 function"},
{(const void*)w21040, "tin.js:115 function"},
{(const void*)w21107, "weekcard.js:52 till"},
{(const void*)w21185, "weekcard.js:123 function"},
{(const void*)w21214, "weekcard.js:143 function"},
{(const void*)w21227, "weekcard.js:149 kid"},
{(const void*)w21266, "weekcard.js:178 back"},
{(const void*)w21402, "storyart.js:90 function"},
{(const void*)w21412, "storyart.js:94 tape"},
{(const void*)w21446, "storyart.js:110 back"},
{(const void*)w21492, "storyart.js:131 function"},
{(const void*)w21597, "storyart.js:188 function"},
{(const void*)w21676, "storyart.js:214 function"},
{(const void*)w21997, "storyvoice.js:25 function"},
{(const void*)w22236, "main.js:374 function"},
{(const void*)w22353, "main.js:452 function"},
{(const void*)w22428, "main.js:529 turn"},
{(const void*)endOf44, nullptr}};
extern const size_t PLACED44 = sizeof PLACES44 / sizeof(Place);
