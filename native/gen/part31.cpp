#include "game.hpp"
// turn4 8004
double f71(Value o_6954, Value a2_6955, Value b_6956) { 
return ({ double t645 = ({ double t641 = ({ Value t639 = element(a2_6955, 0.0); (num(t639) - num(element(o_6954, 0.0))); }); (t641 * ({ Value t640 = element(b_6956, 1.0); (num(t640) - num(element(o_6954, 1.0))); })); }); (t645 - ({ double t644 = ({ Value t642 = element(a2_6955, 1.0); (num(t642) - num(element(o_6954, 1.0))); }); (t644 * ({ Value t643 = element(b_6956, 0.0); (num(t643) - num(element(o_6954, 0.0))); })); })); });
}
// function 10013
Value w170(const Call& c) { (void)c;     Value R3_7887 = c[0]; 
return Value((truthy(get(R3_7887, NM(17), SITE(1499))) ? 1.0 : 0.0));
}
// narrow 10607
Value f190(Value P14_8033, double a2_8034, double w_8035, double h4_8036, Value q2_8037, double i_8038, Value m3_8039) { 
double R3_8040 = Jmin((w_8035 * 0.85), 8.0);
(void)({ const Value t2530 = P14_8033; ({ const Value t2531[] = {Value(a2_8034), Value((-2.0)), Value(w_8035), Value((h4_8036 + 2.0)), q2_8037}; invoke(t2530, NM(212), SITE(1666), t2531, uint32_t(5)); }); });
double k_8042 = double(i32((num(f191(1.0, i_8038)) * 3.0)) | i32(0.0));
if ((k_8042 == 0.0)) {
(void)({ const Value t2532 = P14_8033; ({ const Value t2533[] = {Value(a2_8034), Value((h4_8036 - 0.1)), Value(w_8035), Value(0.1), Value(R3_8040), q2_8037, listed({Value(106.0), Value(78.0), Value(70.0)}), Value(0.25)}; invoke(t2532, NM(221), SITE(1667), t2533, uint32_t(8)); }); });
} else {
if ((k_8042 == 1.0)) {
{
(void)({ const Value t2534 = P14_8033; ({ const Value t2535[] = {listed({listed({Value(a2_8034), Value(h4_8036)}), listed({Value(a2_8034), Value((h4_8036 + (R3_8040 * 0.3)))}), listed({Value((a2_8034 + (w_8035 * 0.16))), Value((h4_8036 + (R3_8040 * 0.3)))}), listed({Value((a2_8034 + (w_8035 * 0.16))), Value((h4_8036 + (R3_8040 * 0.66)))}), listed({Value((a2_8034 + (w_8035 * 0.34))), Value((h4_8036 + (R3_8040 * 0.66)))}), listed({Value((a2_8034 + (w_8035 * 0.34))), Value((h4_8036 + R3_8040))}), listed({Value((a2_8034 + (w_8035 * 0.66))), Value((h4_8036 + R3_8040))}), listed({Value((a2_8034 + (w_8035 * 0.66))), Value((h4_8036 + (R3_8040 * 0.66)))}), listed({Value((a2_8034 + (w_8035 * 0.84))), Value((h4_8036 + (R3_8040 * 0.66)))}), listed({Value((a2_8034 + (w_8035 * 0.84))), Value((h4_8036 + (R3_8040 * 0.3)))}), listed({Value((a2_8034 + w_8035)), Value((h4_8036 + (R3_8040 * 0.3)))}), listed({Value((a2_8034 + w_8035)), Value(h4_8036)})}), q2_8037}; invoke(t2534, NM(211), SITE(1668), t2535, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t2536 = P14_8033; ({ const Value t2537[] = {listed({listed({Value((a2_8034 - 0.2)), Value((h4_8036 - 0.1))}), listed({Value((a2_8034 + (w_8035 * 0.12))), Value((h4_8036 + (R3_8040 * 0.9)))}), listed({Value((a2_8034 + (w_8035 * 0.88))), Value((h4_8036 + (R3_8040 * 0.9)))}), listed({Value(((a2_8034 + w_8035) + 0.2)), Value((h4_8036 - 0.1))})}), ({ const Value t2538 = P14_8033; ({ const Value t2539[] = {listed({Value(98.0), Value(84.0), Value(82.0)})}; invoke(t2538, NM(217), SITE(1669), t2539, uint32_t(1)); }); })}; invoke(t2536, NM(211), SITE(1670), t2537, uint32_t(2)); }); });
if (less(m3_8039, Value(1.2), 1)) {
{ double e_8047 = 0.0; double l_8048 = ((w_8035 > 9.5) ? 3.0 : 2.0);
for (; (e_8047 < l_8048); (e_8047 = (e_8047 + 1.0))) {
{
double u_8049 = ((a2_8034 + ((w_8035 * (e_8047 + 1.0)) / (l_8048 + 1.0))) - 0.85);
(void)({ const Value t2541 = P14_8033; ({ const Value t2542[] = {Value(u_8049), Value((h4_8036 + 1.0)), Value(1.7), Value(2.1), q2_8037}; invoke(t2541, NM(212), SITE(1671), t2542, uint32_t(5)); }); });
(void)({ const Value t2543 = P14_8033; ({ const Value t2544[] = {listed({listed({Value((u_8049 - 0.2)), Value((h4_8036 + 3.1))}), listed({Value((u_8049 + 0.2)), Value((h4_8036 + 3.7))}), listed({Value((u_8049 + 1.5)), Value((h4_8036 + 3.7))}), listed({Value((u_8049 + 1.9)), Value((h4_8036 + 3.1))})}), ({ const Value t2545 = P14_8033; ({ const Value t2546[] = {listed({Value(98.0), Value(84.0), Value(82.0)})}; invoke(t2545, NM(217), SITE(1672), t2546, uint32_t(1)); }); })}; invoke(t2543, NM(211), SITE(1673), t2544, uint32_t(2)); }); });
(void)({ const Value t2547 = P14_8033; ({ const Value t2548[] = {Value((u_8049 + 0.4)), Value((h4_8036 + 1.35)), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(0.9), Value(1.4), Value(((i_8038 * 5.0) + e_8047)), (less(m3_8039, Value(3.0), 1) ? made(SHAPE(27), {listed({Value(238.0), Value(234.0), Value(222.0)})}) : Value(object()))}; invoke(t2547, NM(222), SITE(1674), t2548, uint32_t(10)); }); });
}
} }
}
}
}
}
if (((k_8042 < 2.0) && less(m3_8039, Value(1.2), 1))) {
{
(void)({ const Value t2549 = P14_8033; ({ const Value t2550[] = {Value(((a2_8034 + (w_8035 / 2.0)) - 0.5)), Value((h4_8036 + (R3_8040 * 0.3))), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(1.5), Value(((i_8038 * 5.0) + 9.0)), (less(m3_8039, Value(3.0), 1) ? made(SHAPE(27), {listed({Value(238.0), Value(234.0), Value(222.0)})}) : Value(object()))}; invoke(t2549, NM(222), SITE(1675), t2550, uint32_t(10)); }); });
if ((w_8035 > 7.5)) {
(void)({ const Value t2551 = P14_8033; ({ const Value t2552[] = {Value(((a2_8034 + (w_8035 * 0.27)) - 0.4)), Value((h4_8036 + 0.55)), Value(2.0), Value(1.0), Value((w_8035 * 0.46)), Value(0.0), Value(0.8), Value(1.2), Value(((i_8038 * 5.0) + 11.0)), (less(m3_8039, Value(3.0), 1) ? made(SHAPE(27), {listed({Value(238.0), Value(234.0), Value(222.0)})}) : Value(object()))}; invoke(t2551, NM(222), SITE(1676), t2552, uint32_t(10)); }); });
}
}
}
double fl_8043 = Jmax(3.0, Jround(((h4_8036 - 3.4) / 3.0))); double n3_8044 = Jmax(2.0, Jround((w_8035 / 2.6))); double up6_8045 = ((h4_8036 - 4.4) / (fl_8043 - 1.0));
(void)({ const Value t2553 = P14_8033; ({ const Value t2554[] = {Value((a2_8034 + (w_8035 * 0.14))), Value(4.5), Value(n3_8044), Value((fl_8043 - 1.0)), Value((((w_8035 * 0.74) / (n3_8044 - 0.28)) * 0.98)), Value(up6_8045), Value((((w_8035 * 0.74) / n3_8044) * 0.52)), Value(1.7), Value(((i_8038 * 7.0) + 3.0)), (less(m3_8039, Value(3.0), 1) ? made(SHAPE(27), {listed({Value(238.0), Value(234.0), Value(222.0)})}) : Value(object()))}; invoke(t2553, NM(222), SITE(1677), t2554, uint32_t(10)); }); });
return undefined;
}
// across2 17325
Value f374(Value s2_9152, Box* find2_8698, Box* here3_8697, Box* journeys9_8668, Box* JOURNEYS_8662, Box* seed2_8658, Box* N8_8676, Box* chapters_8670, Box* build8_8694, Box* land_8660, Box* REG_8661) { Globals& G = *now_; 
Value c2_9153 = f368(s2_9152, here3_8697, journeys9_8668, JOURNEYS_8662, seed2_8658, N8_8676, chapters_8670, build8_8694); double x_9154 = (num(s2_9152) - num(get(c2_9153, NM(78), SITE(3118)))); Value l_9155 = get(c2_9153, NM(447), SITE(3119)); Value a2_9156 = ((x_9154 < 120.0) ? f373(f339(c2_9153, journeys9_8668, JOURNEYS_8662, seed2_8658), land_8660, REG_8661, seed2_8658) : null); Value b_9157 = (((num(get(c2_9153, NM(65), SITE(3120))) - num(s2_9152)) < 120.0) ? f373(f338(c2_9153, journeys9_8668, JOURNEYS_8662, seed2_8658), land_8660, REG_8661, seed2_8658) : null);
if (truthy(({ const Value t4881 = a2_9156; !truthy(t4881) ? t4881 : Value(!equal(a2_9156, get(element(l_9155, 0.0), NM(1), SITE(3121)))); }))) {
{
Value h4_9161 = ({ const Value t4882[] = {a2_9156, get(element(l_9155, 0.0), NM(1), SITE(3122))}; call(G.taper_57, undefined, t4882, uint32_t(2)); });
if (less(Value(x_9154), h4_9161, 0)) {
return ({ const Value t4883[] = {element(G.SHAPES_36, a2_9156), ({ Value t4884 = G.SHAPES_36; element(t4884, get(element(l_9155, 0.0), NM(1), SITE(3123))); }), Value((0.5 + (0.5 * num(({ const Value t4885[] = {Value((x_9154 / num(h4_9161)))}; call(G.S_27, undefined, t4885, uint32_t(1)); })))))}; call(G.blend_38, undefined, t4883, uint32_t(3)); });
}
}
}
if (truthy(({ const Value t4888 = b_9157; !truthy(t4888) ? t4888 : Value(!equal(b_9157, get(({ const Value t4886 = l_9155; ({ const Value t4887[] = {Value((-1.0))}; invoke(t4886, NM(6), SITE(3124), t4887, uint32_t(1)); }); }), NM(1), SITE(3125)))); }))) {
{
Value h4_9162 = ({ const Value t4889[] = {b_9157, get(({ const Value t4890 = l_9155; ({ const Value t4891[] = {Value((-1.0))}; invoke(t4890, NM(6), SITE(3126), t4891, uint32_t(1)); }); }), NM(1), SITE(3127))}; call(G.taper_57, undefined, t4889, uint32_t(2)); }); double d_9163 = (num(get(c2_9153, NM(65), SITE(3128))) - num(s2_9152));
if (less(Value(d_9163), h4_9162, 0)) {
return ({ const Value t4892[] = {({ Value t4895 = G.SHAPES_36; element(t4895, get(({ const Value t4893 = l_9155; ({ const Value t4894[] = {Value((-1.0))}; invoke(t4893, NM(6), SITE(3129), t4894, uint32_t(1)); }); }), NM(1), SITE(3130))); }), element(G.SHAPES_36, b_9157), Value((0.5 - (0.5 * num(({ const Value t4896[] = {Value((d_9163 / num(h4_9162)))}; call(G.S_27, undefined, t4896, uint32_t(1)); })))))}; call(G.blend_38, undefined, t4892, uint32_t(3)); });
}
}
}
if (equal(lengthOf(l_9155, SITE(3131)), Value(1.0))) {
return ({ Value t4897 = G.SHAPES_36; element(t4897, get(element(l_9155, 0.0), NM(1), SITE(3132))); });
}
double i_9158 = (num(lengthOf(l_9155, SITE(3133))) - 1.0);
while (((i_9158 > 0.0) && less(get(element(l_9155, i_9158), NM(0), SITE(3134)), Value(x_9154), 1))) {
(i_9158 = (i_9158 - 1.0));
}
Value now3_9159 = element(l_9155, i_9158); Value q2_9160 = element(l_9155, (i_9158 + 1.0));
if (truthy(i_9158)) {
{
Value h4_9164 = ({ const Value t4898[] = {get(element(l_9155, (i_9158 - 1.0)), NM(1), SITE(3135)), get(now3_9159, NM(1), SITE(3136))}; call(G.taper_57, undefined, t4898, uint32_t(2)); });
if (less(Value((x_9154 - num(get(now3_9159, NM(0), SITE(3137))))), h4_9164, 0)) {
return ({ const Value t4899[] = {({ Value t4900 = G.SHAPES_36; element(t4900, get(element(l_9155, (i_9158 - 1.0)), NM(1), SITE(3138))); }), ({ Value t4901 = G.SHAPES_36; element(t4901, get(now3_9159, NM(1), SITE(3139))); }), Value((0.5 + (0.5 * num(({ const Value t4902[] = {Value(((x_9154 - num(get(now3_9159, NM(0), SITE(3140)))) / num(h4_9164)))}; call(G.S_27, undefined, t4902, uint32_t(1)); })))))}; call(G.blend_38, undefined, t4899, uint32_t(3)); });
}
}
}
if (truthy(q2_9160)) {
{
Value h4_9165 = ({ const Value t4903[] = {get(now3_9159, NM(1), SITE(3141)), get(q2_9160, NM(1), SITE(3142))}; call(G.taper_57, undefined, t4903, uint32_t(2)); });
if (less(Value((num(get(q2_9160, NM(0), SITE(3143))) - x_9154)), h4_9165, 0)) {
return ({ const Value t4904[] = {({ Value t4905 = G.SHAPES_36; element(t4905, get(now3_9159, NM(1), SITE(3144))); }), ({ Value t4906 = G.SHAPES_36; element(t4906, get(q2_9160, NM(1), SITE(3145))); }), Value((0.5 - (0.5 * num(({ const Value t4907[] = {Value(((num(get(q2_9160, NM(0), SITE(3146))) - x_9154) / num(h4_9165)))}; call(G.S_27, undefined, t4907, uint32_t(1)); })))))}; call(G.blend_38, undefined, t4904, uint32_t(3)); });
}
}
}
return ({ Value t4908 = G.SHAPES_36; element(t4908, get(now3_9159, NM(1), SITE(3147))); });
}
Value w374(const Call& c) { (void)c; Box* find2_8698 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* here3_8697 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* journeys9_8668 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* JOURNEYS_8662 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* seed2_8658 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* N8_8676 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* chapters_8670 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* build8_8694 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* land_8660 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* REG_8661 = reinterpret_cast<Box*>(c.fn->held_()[9].b); return Value(f374(c[0], find2_8698, here3_8697, journeys9_8668, JOURNEYS_8662, seed2_8658, N8_8676, chapters_8670, build8_8694, land_8660, REG_8661)); }
// lower2 17871
Value f430(double e_9483, Value far6_9484, Value R3_9464, Value leg3_9469, Value sk_9467, Value foot7_9470, double turn4_9466, Value c2_9458, bool big3_9471, Value ink_9461, double w_9462) { Globals& G = *now_; 
Value f3_9485 = f429(e_9483, R3_9464, turn4_9466); const Value t5484 = listOf(({ const Value t5483[] = {get(R3_9464, NM(523), SITE(3547)), listed({Value((num(element(f3_9485, 0.0)) - 0.03)), add(element(f3_9485, 1.0), Value(0.07))}), Value(0.44), Value(0.44), Value(1.0)}; call(G.limb_583, undefined, t5483, uint32_t(5)); })); Value a2_9486 = element(t5484, 0.0); Value k_9487 = element(t5484, 1.0); Value b_9488 = element(t5484, 2.0);
(void)f428(listed({a2_9486, k_9487}), 0.13, leg3_9469, c2_9458, big3_9471, ink_9461, w_9462);
(void)({ Value t5485 = listed({k_9487, b_9488}); f428(t5485, 0.1, (truthy(get(R3_9464, NM(248), SITE(3548))) ? sk_9467 : leg3_9469), c2_9458, big3_9471, ink_9461, w_9462); });
(void)f428(listed({listed({Value((num(element(b_9488, 0.0)) - 0.03)), Value((num(element(b_9488, 1.0)) - 0.03))}), listed({add(element(b_9488, 0.0), Value(0.14)), Value((num(element(b_9488, 1.0)) - 0.04))})}), 0.07, foot7_9470, c2_9458, big3_9471, ink_9461, w_9462);
(void)({ far6_9484; undefined; });
return undefined;
}
// alone 22513
Value f496(Value f4_10124, Box* few_10071, Value got_10072, Value c2_10045, bool big3_10058, double w_10052, Value line8_10055) { 
(void)f490(got_10072, c2_10045, big3_10058, w_10052, line8_10055);
bool k2_10125 = truthy(few_10071->v);
(void)(few_10071->v = Value(false));
(void)call(f4_10124, undefined, nullptr, uint32_t(0));
(void)(few_10071->v = Value(k2_10125));
return undefined;
}
// mic 23077
Value w576(const Call& c) { (void)c;   const Value x_10205 = c.fn->held_()[0]; const Value y_10206 = c.fn->held_()[1]; const Value tint4_10197 = c.fn->held_()[2]; const Value disc_10201 = c.fn->held_()[3]; const Value line8_10198 = c.fn->held_()[4]; const Value c2_10194 = c.fn->held_()[5]; const Value w_10195 = c.fn->held_()[6];   
(void)({ Value t7564 = listed({listed({x_10205, Value((num(y_10206) - 0.06))}), listed({add(x_10205, Value(0.02)), add(y_10206, Value(0.05))})}); f516(t7564, 0.03, ({ const Value t7563[] = {TX(65)}; call(tint4_10197, undefined, t7563, uint32_t(1)); }), line8_10198, c2_10194, w_10195); });
(void)({ const Value t7565[] = {add(x_10205, Value(0.02)), add(y_10206, Value(0.08)), Value(0.035), ({ const Value t7566[] = {TX(71)}; call(tint4_10197, undefined, t7566, uint32_t(1)); })}; call(disc_10201, undefined, t7565, uint32_t(4)); });
return undefined;
}
// function 23991
Value w642(const Call& c) { Globals& G = *now_; (void)c;   const Value base9_10302 = c.fn->held_()[0]; Box* c2_10279 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value q2_10285 = c.fn->held_()[2]; const bool fine_10294 = truthy(c.fn->held_()[3]); const Value suit2_10299 = c.fn->held_()[4]; const Value pat_10303 = c.fn->held_()[5]; const Value other2_10304 = c.fn->held_()[6]; const Value id_10291 = c.fn->held_()[7]; const Value o_10284 = c.fn->held_()[8]; const double drop3_10326 = num(c.fn->held_()[9]); const bool close3_10296 = truthy(c.fn->held_()[10]); const double m3_10288 = num(c.fn->held_()[11]);   
(void)({ const Value t8693 = base9_10302; set(c2_10279->v, NM(49), t8693, SITE(5627)); t8693; });
(void)({ const Value t8694 = c2_10279->v; ({ const Value t8695[] = {get(q2_10285, NM(777), SITE(5628))}; invoke(t8694, NM(143), SITE(5629), t8695, uint32_t(1)); }); });
if (truthy(get(q2_10285, NM(16), SITE(5630)))) {
{
(void)f634(q2_10285, c2_10279);
(void)({ const Value t8696 = c2_10279->v; invoke(t8696, NM(143), SITE(5631), nullptr, uint32_t(0)); });
}
}
if ((fine_10294 && !truthy(suit2_10299))) {
{
Value l_10550 = element(G.PAT_770, pat_10303);
if (truthy(({ const Value t8698 = ({ const Value t8697 = l_10550; truthy(t8697) ? t8697 : get(q2_10285, NM(778), SITE(5632)); }); truthy(t8698) ? t8698 : get(q2_10285, NM(779), SITE(5633)); }))) {
{
(void)({ const Value t8699 = c2_10279->v; invoke(t8699, NM(54), SITE(5634), nullptr, uint32_t(0)); });
(void)({ const Value t8700 = c2_10279->v; ({ const Value t8701[] = {get(q2_10285, NM(777), SITE(5635))}; invoke(t8700, NM(262), SITE(5636), t8701, uint32_t(1)); }); });
if (truthy(l_10550)) {
{
(void)({ Value t8704 = c2_10279->v; ({ const Value t8703 = ((equal(pat_10303, TX(484)) || equal(pat_10303, TX(485))) ? ({ const Value t8702[] = {base9_10302, other2_10304, Value(0.8)}; call(G.blend2_742, undefined, t8702, uint32_t(3)); }) : other2_10304); set(t8704, NM(49), t8703, SITE(5637)); t8703; }); });
if (truthy(get(q2_10285, NM(735), SITE(5638)))) {
(void)({ Value t8708 = c2_10279->v; ({ const Value t8707 = ({ const Value t8705[] = {({ const Value t8706[] = {base9_10302, TX(486), Value(0.3)}; call(G.blend2_742, undefined, t8706, uint32_t(3)); }), other2_10304, Value(0.12)}; call(G.blend2_742, undefined, t8705, uint32_t(3)); }); set(t8708, NM(49), t8707, SITE(5639)); t8707; }); });
}
(void)({ const Value t8709 = c2_10279->v; ({ const Value t8710[] = {element(l_10550, ({ const Value t8711[] = {Value(({ Value t8713 = ({ const Value t8712[] = {id_10291, Value(43.0)}; call(G.hash_29, undefined, t8712, uint32_t(2)); }); (num(t8713) * num(lengthOf(l_10550, SITE(5640)))); }))}; call(G.floor_736, undefined, t8711, uint32_t(1)); }))}; invoke(t8709, NM(143), SITE(5641), t8710, uint32_t(1)); }); });
}
}
if (truthy(get(q2_10285, NM(779), SITE(5642)))) {
{
(void)({ const Value t8714 = TX(487); set(c2_10279->v, NM(49), t8714, SITE(5643)); t8714; });
(void)({ const Value t8715 = c2_10279->v; ({ const Value t8716[] = {element(get(G.PAT_770, NM(779), SITE(5644)), 0.0)}; invoke(t8715, NM(143), SITE(5645), t8716, uint32_t(1)); }); });
}
}
if (truthy(get(q2_10285, NM(778), SITE(5646)))) {
{
(void)({ const Value t8717 = c2_10279->v; invoke(t8717, NM(141), SITE(5647), nullptr, uint32_t(0)); });
(void)({ const Value t8718 = c2_10279->v; ({ const Value t8719[] = {Value((-0.64)), Value(0.84), Value(0.1), Value(0.15), Value(0.2), Value(0.0), Value(G.TAU15_727)}; invoke(t8718, NM(142), SITE(5648), t8719, uint32_t(7)); }); });
(void)({ Value t8724 = c2_10279->v; ({ const Value t8723 = (truthy(get(o_10284, NM(263), SITE(5652))) ? ({ const Value t8720 = o_10284; ({ const Value t8721[] = {get(q2_10285, NM(778), SITE(5649))}; invoke(t8720, NM(263), SITE(5650), t8721, uint32_t(1)); }); }) : ({ const Value t8722[] = {base9_10302, get(q2_10285, NM(778), SITE(5651)), Value(0.8)}; call(G.blend2_742, undefined, t8722, uint32_t(3)); })); set(t8724, NM(49), t8723, SITE(5653)); t8723; }); });
(void)({ const Value t8725 = c2_10279->v; invoke(t8725, NM(143), SITE(5654), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t8726 = c2_10279->v; invoke(t8726, NM(61), SITE(5655), nullptr, uint32_t(0)); });
}
}
}
}
if (fine_10294) {
{
Value G15_10551 = ({ const Value t8727 = c2_10279->v; ({ const Value t8728[] = {Value(0.0), Value((1.05 - drop3_10326)), Value(0.0), Value(0.12)}; invoke(t8727, NM(233), SITE(5656), t8728, uint32_t(4)); }); });
(void)({ const Value t8729 = G15_10551; ({ const Value t8730[] = {Value(0.0), TX(488)}; invoke(t8729, NM(234), SITE(5657), t8730, uint32_t(2)); }); });
(void)({ const Value t8731 = G15_10551; ({ const Value t8732[] = {Value(0.3), TX(489)}; invoke(t8731, NM(234), SITE(5658), t8732, uint32_t(2)); }); });
(void)({ const Value t8733 = G15_10551; ({ const Value t8734[] = {Value(0.42), TX(451)}; invoke(t8733, NM(234), SITE(5659), t8734, uint32_t(2)); }); });
(void)({ const Value t8735 = G15_10551; ({ const Value t8736[] = {Value(1.0), TX(490)}; invoke(t8735, NM(234), SITE(5660), t8736, uint32_t(2)); }); });
(void)({ const Value t8737 = G15_10551; set(c2_10279->v, NM(49), t8737, SITE(5661)); t8737; });
(void)({ const Value t8738 = c2_10279->v; ({ const Value t8739[] = {get(q2_10285, NM(777), SITE(5662))}; invoke(t8738, NM(143), SITE(5663), t8739, uint32_t(1)); }); });
}
}
if (close3_10296) {
{
(void)({ const Value t8740 = TX(491); set(c2_10279->v, NM(140), t8740, SITE(5664)); t8740; });
(void)({ Value t8743 = c2_10279->v; ({ const Value t8742 = ({ const Value t8741[] = {Value(0.011), Value((0.7 / m3_10288))}; call(G.max3_731, undefined, t8741, uint32_t(2)); }); set(t8743, NM(144), t8742, SITE(5665)); t8742; }); });
(void)({ const Value t8744 = c2_10279->v; invoke(t8744, NM(141), SITE(5666), nullptr, uint32_t(0)); });
(void)({ const Value t8745 = c2_10279->v; ({ const Value t8746[] = {add(element(get(q2_10285, NM(523), SITE(5667)), 0.0), Value(0.2)), Value((num(element(get(q2_10285, NM(523), SITE(5668)), 1.0)) - 0.14))}; invoke(t8745, NM(148), SITE(5669), t8746, uint32_t(2)); }); });
(void)({ const Value t8747 = c2_10279->v; ({ const Value t8748[] = {add(element(get(q2_10285, NM(523), SITE(5670)), 0.0), Value(0.2)), add(element(get(q2_10285, NM(523), SITE(5671)), 1.0), Value(0.06)), add(element(get(q2_10285, NM(523), SITE(5672)), 0.0), Value(0.08)), add(element(get(q2_10285, NM(523), SITE(5673)), 1.0), Value(0.12))}; invoke(t8747, NM(329), SITE(5674), t8748, uint32_t(4)); }); });
(void)({ const Value t8749 = c2_10279->v; ({ const Value t8750[] = {Value((num(element(get(q2_10285, NM(744), SITE(5675)), 0.0)) - 0.13)), add(element(get(q2_10285, NM(744), SITE(5676)), 1.0), Value(0.06))}; invoke(t8749, NM(148), SITE(5677), t8750, uint32_t(2)); }); });
(void)({ const Value t8751 = c2_10279->v; ({ const Value t8752[] = {Value((num(element(get(q2_10285, NM(744), SITE(5678)), 0.0)) - 0.1)), add(element(get(q2_10285, NM(744), SITE(5679)), 1.0), Value(0.24)), add(element(get(q2_10285, NM(744), SITE(5680)), 0.0), Value(0.02)), add(element(get(q2_10285, NM(744), SITE(5681)), 1.0), Value(0.34))}; invoke(t8751, NM(329), SITE(5682), t8752, uint32_t(4)); }); });
if (!truthy(get(q2_10285, NM(755), SITE(5683)))) {
{
(void)({ const Value t8753 = c2_10279->v; ({ const Value t8754[] = {Value((num(element(get(q2_10285, NM(744), SITE(5684)), 0.0)) - 0.16)), Value((num(element(get(q2_10285, NM(744), SITE(5685)), 1.0)) - 0.06))}; invoke(t8753, NM(148), SITE(5686), t8754, uint32_t(2)); }); });
(void)({ const Value t8755 = c2_10279->v; ({ const Value t8756[] = {Value(0.0), Value((num(element(get(q2_10285, NM(744), SITE(5687)), 1.0)) - 0.06)), add(element(get(q2_10285, NM(523), SITE(5688)), 0.0), Value(0.26)), add(element(get(q2_10285, NM(744), SITE(5689)), 1.0), Value(0.04))}; invoke(t8755, NM(329), SITE(5690), t8756, uint32_t(4)); }); });
}
}
(void)({ const Value t8757 = c2_10279->v; invoke(t8757, NM(145), SITE(5691), nullptr, uint32_t(0)); });
if (truthy(get(q2_10285, NM(755), SITE(5692)))) {
{
(void)({ const Value t8758 = c2_10279->v; invoke(t8758, NM(141), SITE(5693), nullptr, uint32_t(0)); });
{ double i_10552 = 0.0;
for (; (i_10552 < 26.0); (i_10552 = (i_10552 + 1.0))) {
{
double X_10553 = ((-0.56) + (1.08 * num(({ const Value t8760[] = {Value(9.0), Value(i_10552)}; call(G.hash_29, undefined, t8760, uint32_t(2)); })))); double Y_10554 = (0.5 + (0.5 * num(({ const Value t8761[] = {Value(11.0), Value(i_10552)}; call(G.hash_29, undefined, t8761, uint32_t(2)); })))); double r_10555 = 0.034;
(void)({ const Value t8762 = c2_10279->v; ({ const Value t8763[] = {Value((X_10553 - r_10555)), Value(Y_10554)}; invoke(t8762, NM(148), SITE(5694), t8763, uint32_t(2)); }); });
(void)({ const Value t8764 = c2_10279->v; ({ const Value t8765[] = {Value(X_10553), Value((Y_10554 - (r_10555 * 1.3))), Value((X_10553 + r_10555)), Value(Y_10554)}; invoke(t8764, NM(329), SITE(5695), t8765, uint32_t(4)); }); });
}
} }
(void)({ const Value t8766 = c2_10279->v; invoke(t8766, NM(145), SITE(5696), nullptr, uint32_t(0)); });
}
}
if (truthy(get(q2_10285, NM(780), SITE(5697)))) {
{
(void)({ const Value t8767 = c2_10279->v; invoke(t8767, NM(141), SITE(5698), nullptr, uint32_t(0)); });
{ double i_10556 = 0.0;
for (; (i_10556 < 16.0); (i_10556 = (i_10556 + 1.0))) {
{
double X_10557 = ((-0.75) + (i_10556 * 0.085));
(void)({ const Value t8769 = c2_10279->v; ({ const Value t8770[] = {Value(X_10557), Value((1.0 + (0.02 * num(({ const Value t8771[] = {Value(i_10556), Value(3.0)}; call(G.hash_29, undefined, t8771, uint32_t(2)); })))))}; invoke(t8769, NM(148), SITE(5699), t8770, uint32_t(2)); }); });
(void)({ const Value t8772 = c2_10279->v; ({ const Value t8773[] = {Value((X_10557 - 0.05)), Value((1.06 + ({ double t8775 = (less(get(q2_10285, NM(780), SITE(5700)), Value(1.0), 1) ? 0.07 : 0.0); (t8775 * num(({ const Value t8774[] = {Value(i_10556), Value(4.0)}; call(G.hash_29, undefined, t8774, uint32_t(2)); }))); })))}; invoke(t8772, NM(147), SITE(5701), t8773, uint32_t(2)); }); });
}
} }
(void)({ const Value t8776 = c2_10279->v; invoke(t8776, NM(145), SITE(5702), nullptr, uint32_t(0)); });
}
}
}
}
return undefined;
}
// monkey 25240
Value f670(Value c2_10849_p, Value x_10850, Value y_10851, Value m0_10852, Value o_10853, Value q2_10854, double walks_10855) { Globals& G = *now_; Box* c2_10849 = box(c2_10849_p); 
Value K_10856 = f662(c2_10849->v, x_10850, y_10851, m0_10852, o_10853); const Value t10138 = K_10856; needObject(t10138); Value id_10857 = get(t10138, NM(1), SITE(6526)); Value T4_10858 = get(t10138, NM(809), SITE(6527)); Value base9_10859 = get(t10138, NM(67), SITE(6528)); Value far6_10860 = get(t10138, NM(312), SITE(6529)); Value near13_10861 = get(t10138, NM(183), SITE(6530)); Value fine_10862 = get(t10138, NM(811), SITE(6531)); Value close3_10863 = get(t10138, NM(812), SITE(6532)); Value al_10864 = get(t10138, NM(242), SITE(6533)); Value eat_10865 = get(t10138, NM(738), SITE(6534)); Value red_10866 = ({ const Value t10139 = K_10856; ({ const Value t10140[] = {get(q2_10854, NM(115), SITE(6535))}; invoke(t10139, NM(237), SITE(6536), t10140, uint32_t(1)); }); }); Value skin3_10867 = (truthy(get(q2_10854, NM(758), SITE(6537))) ? red_10866 : ({ const Value t10141[] = {red_10866, base9_10859, Value(0.12)}; call(G.blend2_742, undefined, t10141, uint32_t(3)); })); Value hand5_10868 = (truthy(get(q2_10854, NM(758), SITE(6538))) ? ({ const Value t10142[] = {({ const Value t10143[] = {base9_10859, TX(560), Value(0.45)}; call(G.blend2_742, undefined, t10143, uint32_t(3)); }), red_10866, Value(0.3)}; call(G.blend2_742, undefined, t10142, uint32_t(3)); }) : ({ const Value t10144[] = {red_10866, TX(561), Value(0.35)}; call(G.blend2_742, undefined, t10144, uint32_t(3)); })); Value B12_10869 = get(q2_10854, NM(816), SITE(6539));
(void)({ const Value t10145[] = {q2_10854}; call(G.ready_799, undefined, t10145, uint32_t(1)); });
Value look7_10870 = (truthy(({ const Value t10148 = get(K_10856, NM(737), SITE(6541)); truthy(t10148) ? t10148 : Value((less(eat_10865, Value(0.2), 1) && !truthy(get(o_10853, NM(70), SITE(6542))))); })) ? Value(0.0) : ({ const Value t10147 = get(o_10853, NM(70), SITE(6540)); !t10147.none() ? t10147 : ({ const Value t10146[] = {T4_10858, id_10857, Value(8.3), Value(0.5), Value(0.2), Value(0.66), Value(0.035), Value(1.0)}; call(G.spell_767, undefined, t10146, uint32_t(8)); }); })); Value itch_10871 = (truthy(({ const Value t10150 = get(K_10856, NM(737), SITE(6543)); truthy(t10150) ? t10150 : eat_10865; })) ? Value(0.0) : ({ const Value t10149[] = {T4_10858, id_10857, Value(19.0), Value(0.5), Value(0.35), Value(0.6), Value(0.02), Value(2.0)}; call(G.spell_767, undefined, t10149, uint32_t(8)); }));
double ph_10872 = (truthy(walks_10855) ? ({ Value t10152 = ({ const Value t10151 = get(o_10853, NM(93), SITE(6544)); truthy(t10151) ? t10151 : Value(0.0); }); (num(t10152) / G.TAU16_779); }) : 0.0); Value going2_10873 = ({ const double t10154 = walks_10855; !truthy(t10154) ? Value(t10154) : Value(({ Value t10153 = get(o_10853, NM(93), SITE(6545)); !equal(t10153, ({ 0.0; undefined; })); })); }); double bob_10874 = (truthy(going2_10873) ? (0.009 * num(({ const Value t10155[] = {Value(((ph_10872 * G.TAU16_779) * 2.0))}; call(G.sin4_780, undefined, t10155, uint32_t(1)); }))) : 0.0); Value legs_10875 = Value(array()); Value arms_10876 = Value(array()); Value paws_10877 = Value(array());
Box* N8_10878 = box(undefined); Value turn4_10879 = undefined;
if (truthy(walks_10855)) {
{
Value e_10889 = eat_10865;
(void)(N8_10878->v = listed({({ const Value t10156[] = {Value(0.258), Value(0.3), e_10889}; call(G.mix_26, undefined, t10156, uint32_t(3)); }), add(({ const Value t10157[] = {Value(0.4), Value(0.235), e_10889}; call(G.mix_26, undefined, t10157, uint32_t(3)); }), Value((bob_10874 * 0.6)))}));
(void)(turn4_10879 = Value(((-0.1) - (0.75 * num(e_10889)))));
for (Walk t10158(listed({Value(1.0), Value(0.0)})); t10158.next();) { Value f3_10890 = t10158.now();
{

Value h4_10892 = f671((truthy(f3_10890) ? 0.5 : 0.0), 0.125, 0.055, going2_10873, f3_10890, ph_10872); Value a2_10893 = f671((truthy(f3_10890) ? 0.75 : 0.25), 0.125, 0.05, going2_10873, f3_10890, ph_10872); Value H6_10894 = listed({Value(((-0.215) + (truthy(f3_10890) ? 0.025 : 0.0))), Value((0.355 + bob_10874))}); Value A4_10895 = listed({Value((0.195 + (truthy(f3_10890) ? 0.025 : 0.0))), Value(((0.37 + bob_10874) - (num(e_10889) * 0.05)))}); Value F6_10896 = listed({Value((num(({ Value t10159 = element(H6_10894, 0.0); add(t10159, element(h4_10892, 0.0)); })) - 0.01)), add(Value(0.042), element(h4_10892, 1.0))}); Value W8_10897 = listed({add(({ Value t10160 = element(A4_10895, 0.0); add(t10160, element(a2_10893, 0.0)); }), Value(0.005)), add(Value(0.034), element(a2_10893, 1.0))}); Value kn_10898 = ({ const Value t10161[] = {element(H6_10894, 0.0), element(H6_10894, 1.0), element(F6_10896, 0.0), element(F6_10896, 1.0), Value(0.172), Value(0.168), Value(1.0)}; call(G.bend_760, undefined, t10161, uint32_t(7)); }); Value el2_10899 = ({ const Value t10162[] = {element(A4_10895, 0.0), element(A4_10895, 1.0), element(W8_10897, 0.0), element(W8_10897, 1.0), Value(0.172), Value(0.17), Value((-1.0))}; call(G.bend_760, undefined, t10162, uint32_t(7)); }); double lift6_10900 = (num(element(h4_10892, 1.0)) * 1.6); double l2_10901 = (num(element(a2_10893, 1.0)) * 1.4);
(void)({ const Value t10167 = listed({listed({listed({H6_10894, listed({({ const Value t10163[] = {element(H6_10894, 0.0), element(kn_10898, 0.0), Value(0.55)}; call(G.mix_26, undefined, t10163, uint32_t(3)); }), ({ const Value t10164[] = {element(H6_10894, 1.0), element(kn_10898, 1.0), Value(0.55)}; call(G.mix_26, undefined, t10164, uint32_t(3)); })}), kn_10898, listed({({ const Value t10165[] = {element(kn_10898, 0.0), element(F6_10896, 0.0), Value(0.45)}; call(G.mix_26, undefined, t10165, uint32_t(3)); }), ({ const Value t10166[] = {element(kn_10898, 1.0), element(F6_10896, 1.0), Value(0.45)}; call(G.mix_26, undefined, t10166, uint32_t(3)); })}), F6_10896}), listed({Value((0.076 * num(B12_10869))), Value((0.062 * num(B12_10869))), Value((0.044 * num(B12_10869))), Value((0.032 * num(B12_10869))), Value((0.019 * num(B12_10869)))})})}); put(legs_10875, f3_10890, t10167); t10167; });
(void)({ const Value t10172 = listed({listed({listed({listed({Value((num(element(A4_10895, 0.0)) - 0.01)), add(element(A4_10895, 1.0), Value(0.02))}), listed({({ const Value t10168[] = {element(A4_10895, 0.0), element(el2_10899, 0.0), Value(0.5)}; call(G.mix_26, undefined, t10168, uint32_t(3)); }), ({ const Value t10169[] = {element(A4_10895, 1.0), element(el2_10899, 1.0), Value(0.5)}; call(G.mix_26, undefined, t10169, uint32_t(3)); })}), el2_10899, listed({({ const Value t10170[] = {element(el2_10899, 0.0), element(W8_10897, 0.0), Value(0.5)}; call(G.mix_26, undefined, t10170, uint32_t(3)); }), ({ const Value t10171[] = {element(el2_10899, 1.0), element(W8_10897, 1.0), Value(0.5)}; call(G.mix_26, undefined, t10171, uint32_t(3)); })}), W8_10897}), listed({Value((0.06 * num(B12_10869))), Value((0.046 * num(B12_10869))), Value((0.036 * num(B12_10869))), Value((0.029 * num(B12_10869))), Value((0.017 * num(B12_10869)))})})}); put(arms_10876, f3_10890, t10172); t10172; });
(void)({ const Value t10176 = listed({listed({listed({Value((num(element(F6_10896, 0.0)) - 0.024)), Value((num(element(F6_10896, 1.0)) - 0.024))}), listed({add(element(F6_10896, 0.0), Value(0.02)), Value(((num(element(F6_10896, 1.0)) - 0.024) - (lift6_10900 * 0.2)))}), listed({add(element(F6_10896, 0.0), Value(0.072)), ({ const Value t10173[] = {Value(0.011), Value(((num(element(F6_10896, 1.0)) - 0.031) - lift6_10900))}; call(G.max4_782, undefined, t10173, uint32_t(2)); })})}), listed({listed({Value((num(element(W8_10897, 0.0)) - 0.008)), Value((num(element(W8_10897, 1.0)) - 0.012))}), listed({add(element(W8_10897, 0.0), Value(0.024)), ({ const Value t10174[] = {Value(0.012), Value((num(element(W8_10897, 1.0)) - 0.02))}; call(G.max4_782, undefined, t10174, uint32_t(2)); })}), listed({add(element(W8_10897, 0.0), Value(0.056)), ({ const Value t10175[] = {Value(0.01), Value(((num(element(W8_10897, 1.0)) - 0.025) - l2_10901))}; call(G.max4_782, undefined, t10175, uint32_t(2)); })})})}); put(paws_10877, f3_10890, t10176); t10176; });
}
}
}
} else {
{
(void)(N8_10878->v = listed({Value(0.03), Value((0.438 + (truthy(near13_10861) ? (0.004 * num(({ const Value t10177[] = {add(Value((num(T4_10858) * 1.7)), id_10857)}; call(G.sin4_780, undefined, t10177, uint32_t(1)); }))) : 0.0)))}));
(void)(turn4_10879 = Value(((-0.12) * num(eat_10865))));
double s2_10909 = (truthy(eat_10865) ? (num(eat_10865) * num(({ const Value t10178[] = {({ const Value t10179[] = {add(Value((num(T4_10858) * 1.25)), id_10857)}; call(G.sin4_780, undefined, t10179, uint32_t(1)); }), Value((-0.35)), Value(0.1)}; call(G.ease_28, undefined, t10178, uint32_t(3)); }))) : 0.0);
for (Walk t10180(listed({Value(1.0), Value(0.0)})); t10180.next();) { Value f3_10910 = t10180.now();
{
double d_10911 = (truthy(f3_10910) ? 0.045 : 0.0); Value H6_10912 = listed({Value(((-0.09) + d_10911)), Value(0.105)}); Value kn_10913 = listed({Value((0.13 + d_10911)), Value((0.262 + (truthy(f3_10910) ? 0.012 : 0.0)))}); Value F6_10914 = listed({Value((0.088 + d_10911)), Value(0.045)}); Value A4_10915 = listed({Value((0.022 + (d_10911 * 0.6))), Value(0.375)});
Value W8_10916 = listed({Value((0.165 + d_10911)), Value((0.292 + (truthy(f3_10910) ? 0.012 : 0.0)))}); Value tip2_10917 = listed({Value((0.206 + d_10911)), Value(0.246)});
if (!truthy(f3_10910)) {
{
Value to_10919 = (truthy(eat_10865) ? listed({Value(0.115), Value(0.435)}) : listed({Value(0.0), Value(0.5)})); Value k_10920 = (truthy(eat_10865) ? Value(s2_10909) : itch_10871);
(void)(W8_10916 = listed({({ const Value t10181[] = {element(W8_10916, 0.0), element(to_10919, 0.0), k_10920}; call(G.mix_26, undefined, t10181, uint32_t(3)); }), ({ Value t10184 = ({ const Value t10182[] = {element(W8_10916, 1.0), element(to_10919, 1.0), k_10920}; call(G.mix_26, undefined, t10182, uint32_t(3)); }); add(t10184, Value((truthy(itch_10871) ? ((0.014 * num(({ const Value t10183[] = {Value((num(T4_10858) * 34.0))}; call(G.sin4_780, undefined, t10183, uint32_t(1)); }))) * num(itch_10871)) : 0.0))); })}));
(void)(tip2_10917 = listed({({ const Value t10185[] = {element(tip2_10917, 0.0), ({ Value t10186 = element(to_10919, 0.0); add(t10186, Value((truthy(eat_10865) ? 0.042 : 0.012))); }), k_10920}; call(G.mix_26, undefined, t10185, uint32_t(3)); }), ({ Value t10190 = ({ const Value t10187[] = {element(tip2_10917, 1.0), ({ Value t10188 = element(to_10919, 1.0); add(t10188, Value((truthy(eat_10865) ? 0.016 : 0.04))); }), k_10920}; call(G.mix_26, undefined, t10187, uint32_t(3)); }); add(t10190, Value((truthy(itch_10871) ? ((0.018 * num(({ const Value t10189[] = {Value((num(T4_10858) * 34.0))}; call(G.sin4_780, undefined, t10189, uint32_t(1)); }))) * num(itch_10871)) : 0.0))); })}));
}
}
Value el2_10918 = ({ const Value t10191[] = {element(A4_10915, 0.0), element(A4_10915, 1.0), element(W8_10916, 0.0), element(W8_10916, 1.0), Value(0.15), Value(0.145), Value((-1.0))}; call(G.bend_760, undefined, t10191, uint32_t(7)); });
(void)({ const Value t10196 = listed({listed({listed({H6_10912, listed({({ const Value t10192[] = {element(H6_10912, 0.0), element(kn_10913, 0.0), Value(0.55)}; call(G.mix_26, undefined, t10192, uint32_t(3)); }), ({ const Value t10193[] = {element(H6_10912, 1.0), element(kn_10913, 1.0), Value(0.62)}; call(G.mix_26, undefined, t10193, uint32_t(3)); })}), kn_10913}), listed({Value((0.085 * num(B12_10869))), Value((0.07 * num(B12_10869))), Value((0.044 * num(B12_10869)))})}), listed({listed({listed({Value((num(element(kn_10913, 0.0)) - 0.02)), add(element(kn_10913, 1.0), Value(0.008))}), listed({add(element(kn_10913, 0.0), Value(0.004)), Value((num(element(kn_10913, 1.0)) - 0.03))}), listed({add(({ const Value t10194[] = {element(kn_10913, 0.0), element(F6_10914, 0.0), Value(0.5)}; call(G.mix_26, undefined, t10194, uint32_t(3)); }), Value(0.006)), ({ const Value t10195[] = {element(kn_10913, 1.0), element(F6_10914, 1.0), Value(0.5)}; call(G.mix_26, undefined, t10195, uint32_t(3)); })}), F6_10914}), listed({Value((0.03 * num(B12_10869))), Value((0.042 * num(B12_10869))), Value((0.034 * num(B12_10869))), Value((0.02 * num(B12_10869)))})})}); put(legs_10875, f3_10910, t10196); t10196; });
(void)({ const Value t10201 = listed({listed({listed({A4_10915, listed({({ const Value t10197[] = {element(A4_10915, 0.0), element(el2_10918, 0.0), Value(0.5)}; call(G.mix_26, undefined, t10197, uint32_t(3)); }), ({ const Value t10198[] = {element(A4_10915, 1.0), element(el2_10918, 1.0), Value(0.5)}; call(G.mix_26, undefined, t10198, uint32_t(3)); })}), el2_10918, listed({({ const Value t10199[] = {element(el2_10918, 0.0), element(W8_10916, 0.0), Value(0.5)}; call(G.mix_26, undefined, t10199, uint32_t(3)); }), ({ const Value t10200[] = {element(el2_10918, 1.0), element(W8_10916, 1.0), Value(0.5)}; call(G.mix_26, undefined, t10200, uint32_t(3)); })}), W8_10916}), listed({Value((0.054 * num(B12_10869))), Value((0.046 * num(B12_10869))), Value((0.038 * num(B12_10869))), Value((0.031 * num(B12_10869))), Value((0.017 * num(B12_10869)))})})}); put(arms_10876, f3_10910, t10201); t10201; });
(void)({ const Value t10204 = listed({listed({listed({Value((num(element(F6_10914, 0.0)) - 0.026)), Value(0.02)}), listed({add(element(F6_10914, 0.0), Value(0.035)), Value(0.021)}), listed({add(element(F6_10914, 0.0), Value(0.1)), Value(0.013)})}), listed({W8_10916, listed({({ const Value t10202[] = {element(W8_10916, 0.0), element(tip2_10917, 0.0), Value(0.5)}; call(G.mix_26, undefined, t10202, uint32_t(3)); }), add(({ const Value t10203[] = {element(W8_10916, 1.0), element(tip2_10917, 1.0), Value(0.5)}; call(G.mix_26, undefined, t10203, uint32_t(3)); }), Value(0.006))}), tip2_10917})}); put(paws_10877, f3_10910, t10204); t10204; });
}
}
}
}

if (truthy(({ const Value t10205 = fine_10862; truthy(t10205) ? t10205 : get(q2_10854, NM(514), SITE(6546)); }))) {
{
(void)({ const Value t10206 = c2_10849->v; invoke(t10206, NM(141), SITE(6547), nullptr, uint32_t(0)); });
double s2_10925 = (0.05 * num(({ const Value t10207[] = {add(Value((num(({ const Value t10208 = get(o_10853, NM(731), SITE(6548)); truthy(t10208) ? t10208 : T4_10858; })) * 1.1)), id_10857)}; call(G.sin4_780, undefined, t10207, uint32_t(1)); })));
if (!truthy(get(q2_10854, NM(514), SITE(6549)))) {
{
if (truthy(walks_10855)) {
(void)({ Value t10209 = c2_10849->v; Value t10210 = listed({listed({Value((-0.29)), Value(0.43)}), listed({Value((-0.335)), Value(0.462)}), listed({Value((-0.372)), Value((0.458 + (s2_10925 * 0.3)))})}); f609(t10209, t10210, listed({Value(0.03), Value(0.03), Value(0.014)})); });
} else {
(void)({ Value t10211 = c2_10849->v; Value t10212 = listed({listed({Value((-0.21)), Value(0.05)}), listed({Value((-0.262)), Value(0.06)}), listed({Value((-0.292)), Value(0.09)})}); f609(t10211, t10212, listed({Value(0.026), Value(0.028), Value(0.014)})); });
}
}
} else {
if (truthy(walks_10855)) {
(void)({ Value t10213 = c2_10849->v; Value t10214 = listed({listed({Value((-0.28)), Value(0.42)}), listed({Value((-0.38)), Value(0.455)}), listed({Value((-0.475)), Value(0.56)}), listed({Value(((-0.5) + s2_10925)), Value(0.69)}), listed({Value(((-0.44) + (s2_10925 * 1.6))), Value(0.765)})}); f609(t10213, t10214, listed({Value(0.026), Value(0.02), Value(0.016), Value(0.014), Value(0.008)})); });
} else {
(void)({ Value t10215 = c2_10849->v; Value t10216 = listed({listed({Value((-0.19)), Value(0.035)}), listed({Value((-0.32)), Value(0.02)}), listed({Value((-0.44)), Value(0.024)}), listed({Value((-0.54)), Value((0.062 + (s2_10925 * 0.4)))}), listed({Value((-0.565)), Value((0.13 + s2_10925))})}); f609(t10215, t10216, listed({Value(0.024), Value(0.018), Value(0.015), Value(0.013), Value(0.008)})); });
}
}
(void)({ const Value t10217 = K_10856; invoke(t10217, NM(313), SITE(6550), nullptr, uint32_t(0)); });
(void)({ const Value t10218 = K_10856; ({ const Value t10219[] = {(truthy(get(q2_10854, NM(758), SITE(6551))) ? base9_10859 : ({ const Value t10220[] = {base9_10859, TX(445), Value(0.12)}; call(G.blend2_742, undefined, t10220, uint32_t(3)); }))}; invoke(t10218, NM(143), SITE(6552), t10219, uint32_t(1)); }); });
}
}
(void)({ const Value t10221 = c2_10849->v; invoke(t10221, NM(141), SITE(6553), nullptr, uint32_t(0)); });
(void)f672(element(legs_10875, 1.0), c2_10849);
(void)f672(element(arms_10876, 1.0), c2_10849);
(void)({ const Value t10222 = K_10856; invoke(t10222, NM(313), SITE(6554), nullptr, uint32_t(0)); });
(void)({ const Value t10223 = K_10856; ({ const Value t10224[] = {far6_10860}; invoke(t10223, NM(143), SITE(6555), t10224, uint32_t(1)); }); });
if (truthy(fine_10862)) {
(void)f673(1.0, c2_10849, paws_10877, K_10856, hand5_10868);
}

Value body3_10883 = (truthy(walks_10855) ? get(q2_10854, NM(747), SITE(6556)) : get(q2_10854, NM(575), SITE(6557)));
if (truthy(fine_10862)) {
{
(void)({ Value t10226 = c2_10849->v; ({ const double t10225 = (num(al_10864) * num(get(K_10856, NM(172), SITE(6558)))); set(t10226, NM(163), Value(t10225), SITE(6559)); t10225; }); });
(void)({ Value t10228 = c2_10849->v; ({ const Value t10227 = get(K_10856, NM(204), SITE(6560)); set(t10228, NM(140), t10227, SITE(6561)); t10227; }); });
(void)({ Value t10230 = c2_10849->v; ({ const double t10229 = (num(get(K_10856, NM(810), SITE(6562))) * 2.0); set(t10230, NM(144), Value(t10229), SITE(6563)); t10229; }); });
if (truthy(bob_10874)) {
(void)({ const Value t10231 = c2_10849->v; ({ const Value t10232[] = {Value(0.0), Value(bob_10874)}; invoke(t10231, NM(165), SITE(6564), t10232, uint32_t(2)); }); });
}
(void)({ const Value t10233 = c2_10849->v; ({ const Value t10234[] = {body3_10883}; invoke(t10233, NM(145), SITE(6565), t10234, uint32_t(1)); }); });
if (truthy(bob_10874)) {
(void)({ const Value t10235 = c2_10849->v; ({ const Value t10236[] = {Value(0.0), Value((-bob_10874))}; invoke(t10235, NM(165), SITE(6566), t10236, uint32_t(2)); }); });
}
(void)({ const Value t10237 = al_10864; set(c2_10849->v, NM(163), t10237, SITE(6567)); t10237; });
(void)({ const Value t10238 = c2_10849->v; invoke(t10238, NM(141), SITE(6568), nullptr, uint32_t(0)); });
(void)f672(element(legs_10875, 0.0), c2_10849);
if (truthy(walks_10855)) {
(void)f672(element(arms_10876, 0.0), c2_10849);
}
(void)({ const Value t10239 = K_10856; invoke(t10239, NM(313), SITE(6569), nullptr, uint32_t(0)); });
(void)f674(c2_10849, walks_10855, bob_10874, eat_10865, N8_10878, B12_10869);
(void)({ const Value t10240 = K_10856; invoke(t10240, NM(313), SITE(6570), nullptr, uint32_t(0)); });
}
}
Box* A3_10884 = box(al_10864);

if (truthy(bob_10874)) {
(void)({ const Value t10241 = c2_10849->v; ({ const Value t10242[] = {Value(0.0), Value(bob_10874)}; invoke(t10241, NM(165), SITE(6571), t10242, uint32_t(2)); }); });
}
(void)({ Value t10243 = add(TX(562), Value(walks_10855)); Value t10244 = listed({Value((-0.4)), Value((-0.02)), Value(0.34), Value(0.56)}); f675(t10243, t10244, Value(function(w677, "", 0, {base9_10859, Value(reinterpret_cast<uint64_t>(c2_10849), 0), body3_10883, fine_10862, Value(walks_10855)}, 2)), c2_10849, q2_10854, base9_10859, fine_10862, near13_10861, close3_10863, al_10864, A3_10884, K_10856); });
if (truthy(bob_10874)) {
(void)({ const Value t10245 = c2_10849->v; ({ const Value t10246[] = {Value(0.0), Value((-bob_10874))}; invoke(t10245, NM(165), SITE(6572), t10246, uint32_t(2)); }); });
}
if (truthy(({ const Value t10248 = ({ const Value t10247 = get(q2_10854, NM(758), SITE(6573)); !truthy(t10247) ? t10247 : fine_10862; }); !truthy(t10248) ? t10248 : Value(walks_10855); }))) {
{
(void)({ const Value t10249 = c2_10849->v; invoke(t10249, NM(141), SITE(6574), nullptr, uint32_t(0)); });
(void)({ const Value t10250 = c2_10849->v; ({ const Value t10251[] = {Value((-0.318)), Value((0.372 + bob_10874)), Value(0.017), Value(0.03), Value(0.25), Value(0.0), Value(G.TAU16_779)}; invoke(t10250, NM(142), SITE(6575), t10251, uint32_t(7)); }); });
(void)({ const Value t10252 = K_10856; ({ const Value t10253[] = {({ const Value t10254[] = {red_10866, base9_10859, Value(0.25)}; call(G.blend2_742, undefined, t10254, uint32_t(3)); })}; invoke(t10252, NM(143), SITE(6576), t10253, uint32_t(1)); }); });
}
}
(void)({ const Value t10255 = c2_10849->v; invoke(t10255, NM(141), SITE(6577), nullptr, uint32_t(0)); });
(void)f672(element(legs_10875, 0.0), c2_10849);
if (truthy(walks_10855)) {
(void)f672(element(arms_10876, 0.0), c2_10849);
}
(void)({ const Value t10256 = K_10856; ({ const Value t10257[] = {base9_10859}; invoke(t10256, NM(143), SITE(6578), t10257, uint32_t(1)); }); });
if (truthy(fine_10862)) {
(void)({ const Value t10258 = K_10856; ({ const Value t10259[] = {Value((truthy(walks_10855) ? 0.42 : 0.34)), Value(0.3)}; invoke(t10258, NM(815), SITE(6579), t10259, uint32_t(2)); }); });
}
if (truthy(close3_10863)) {
{
(void)({ const Value t10260 = c2_10849->v; invoke(t10260, NM(141), SITE(6580), nullptr, uint32_t(0)); });
if (truthy(walks_10855)) {
{
(void)({ const Value t10261 = c2_10849->v; ({ const Value t10262[] = {Value((-0.13)), Value((0.3 + bob_10874))}; invoke(t10261, NM(148), SITE(6581), t10262, uint32_t(2)); }); });
(void)({ const Value t10263 = c2_10849->v; ({ const Value t10264[] = {Value((-0.115)), Value((0.38 + bob_10874)), Value((-0.17)), Value((0.42 + bob_10874))}; invoke(t10263, NM(329), SITE(6582), t10264, uint32_t(4)); }); });
(void)({ const Value t10265 = c2_10849->v; ({ const Value t10266[] = {Value(0.125), Value((0.3 + bob_10874))}; invoke(t10265, NM(148), SITE(6583), t10266, uint32_t(2)); }); });
(void)({ const Value t10267 = c2_10849->v; ({ const Value t10268[] = {Value(0.115), Value((0.38 + bob_10874)), Value(0.16), Value((0.43 + bob_10874))}; invoke(t10267, NM(329), SITE(6584), t10268, uint32_t(4)); }); });
}
} else {
{
(void)({ const Value t10269 = c2_10849->v; ({ const Value t10270[] = {Value((-0.165)), Value(0.17)}; invoke(t10269, NM(148), SITE(6585), t10270, uint32_t(2)); }); });
(void)({ const Value t10271 = c2_10849->v; ({ const Value t10272[] = {Value((-0.09)), Value(0.235), Value(0.06), Value(0.262)}; invoke(t10271, NM(329), SITE(6586), t10272, uint32_t(4)); }); });
(void)({ const Value t10273 = c2_10849->v; ({ const Value t10274[] = {Value(0.02), Value(0.1)}; invoke(t10273, NM(148), SITE(6587), t10274, uint32_t(2)); }); });
(void)({ const Value t10275 = c2_10849->v; ({ const Value t10276[] = {Value(0.045), Value(0.15), Value(0.092), Value(0.18)}; invoke(t10275, NM(329), SITE(6588), t10276, uint32_t(4)); }); });
}
}
(void)({ const Value t10277 = K_10856; ({ const Value t10278[] = {TX(563), Value(0.006)}; invoke(t10277, NM(279), SITE(6589), t10278, uint32_t(2)); }); });
}
}
(void)f674(c2_10849, walks_10855, bob_10874, eat_10865, N8_10878, B12_10869);
(void)({ const Value t10279 = K_10856; ({ const Value t10280[] = {base9_10859}; invoke(t10279, NM(143), SITE(6590), t10280, uint32_t(1)); }); });
if (truthy(fine_10862)) {
(void)f673(0.0, c2_10849, paws_10877, K_10856, hand5_10868);
}
bool front6_10886 = less(look7_10870, Value(0.5), 1); double sq_10887 = (less(look7_10870, Value(0.0), 1) ? (front6_10886 ? (0.55 + ((0.45 * (num(look7_10870) - 0.5)) * 2.0)) : (1.0 - (num(look7_10870) * 0.8))) : 1.0); double hs_10888 = ({ double t10281 = (truthy(get(K_10856, NM(813), SITE(6591))) ? 1.24 : 1.0); (t10281 * (truthy(get(q2_10854, NM(758), SITE(6592))) ? 1.06 : 1.04)); });
(void)({ const Value t10282 = c2_10849->v; invoke(t10282, NM(54), SITE(6593), nullptr, uint32_t(0)); });
(void)({ const Value t10283 = c2_10849->v; ({ const Value t10284[] = {element(N8_10878->v, 0.0), element(N8_10878->v, 1.0)}; invoke(t10283, NM(165), SITE(6594), t10284, uint32_t(2)); }); });
if (front6_10886) {
(void)({ const Value t10285 = c2_10849->v; ({ const Value t10286[] = {Value(0.022), Value(0.0)}; invoke(t10285, NM(165), SITE(6595), t10286, uint32_t(2)); }); });
} else {
(void)({ const Value t10287 = c2_10849->v; ({ const Value t10288[] = {turn4_10879}; invoke(t10287, NM(531), SITE(6596), t10288, uint32_t(1)); }); });
}
(void)({ const Value t10289 = c2_10849->v; ({ const Value t10290[] = {Value((hs_10888 * sq_10887)), Value(hs_10888)}; invoke(t10289, NM(137), SITE(6597), t10290, uint32_t(2)); }); });
if (front6_10886) {
(void)f679(c2_10849->v, K_10856, q2_10854, skin3_10867, base9_10859);
} else {
{
(void)({ Value t10292 = ({ Value t10291 = add(TX(511), skin3_10867); add(t10291, get(K_10856, NM(204), SITE(6598))); }); Value t10293 = listed({Value((-0.14)), Value((-0.1)), Value(0.17), Value(0.22)}); f675(t10292, t10293, Value(function(w678, "", 0, {q2_10854, Value(reinterpret_cast<uint64_t>(A3_10884), 0), K_10856, Value(reinterpret_cast<uint64_t>(c2_10849), 0), fine_10862, base9_10859, m0_10852, skin3_10867, near13_10861}, 2)), c2_10849, q2_10854, base9_10859, fine_10862, near13_10861, close3_10863, al_10864, A3_10884, K_10856); });
(void)({ const Value t10294 = K_10856; ({ const Value t10295[] = {Value(0.074), Value(0.1), Value(0.0098), TX(564)}; invoke(t10294, NM(783), SITE(6599), t10295, uint32_t(4)); }); });
if (truthy(near13_10861)) {
{
(void)({ const Value t10296 = c2_10849->v; invoke(t10296, NM(141), SITE(6600), nullptr, uint32_t(0)); });
(void)({ const Value t10297 = c2_10849->v; ({ const Value t10298[] = {Value(0.121), Value(0.056)}; invoke(t10297, NM(148), SITE(6601), t10298, uint32_t(2)); }); });
(void)({ const Value t10299 = c2_10849->v; ({ const Value t10300[] = {Value(0.114), Value(0.05)}; invoke(t10299, NM(147), SITE(6602), t10300, uint32_t(2)); }); });
(void)({ const Value t10301 = K_10856; ({ const Value t10302[] = {TX(565), Value(0.006)}; invoke(t10301, NM(279), SITE(6603), t10302, uint32_t(2)); }); });
double op_10935 = (truthy(eat_10865) ? (0.006 * num(add(Value(1.0), ({ const Value t10303[] = {Value((num(T4_10858) * 9.0))}; call(G.sin4_780, undefined, t10303, uint32_t(1)); })))) : 0.0);
(void)({ const Value t10304 = c2_10849->v; invoke(t10304, NM(141), SITE(6604), nullptr, uint32_t(0)); });
(void)({ const Value t10305 = c2_10849->v; ({ const Value t10306[] = {Value((truthy(get(q2_10854, NM(758), SITE(6605))) ? 0.127 : 0.135)), Value(0.026)}; invoke(t10305, NM(148), SITE(6606), t10306, uint32_t(2)); }); });
(void)({ const Value t10307 = c2_10849->v; ({ const Value t10308[] = {Value(0.108), Value((0.013 - op_10935)), Value(0.088), Value(0.023)}; invoke(t10307, NM(329), SITE(6607), t10308, uint32_t(4)); }); });
(void)({ const Value t10309 = K_10856; ({ const Value t10310[] = {TX(566), Value(0.0055)}; invoke(t10309, NM(279), SITE(6608), t10310, uint32_t(2)); }); });
(void)({ const Value t10311 = c2_10849->v; invoke(t10311, NM(141), SITE(6609), nullptr, uint32_t(0)); });
(void)({ const Value t10312 = c2_10849->v; ({ const Value t10313[] = {Value(0.087), Value(0.088)}; invoke(t10312, NM(148), SITE(6610), t10313, uint32_t(2)); }); });
(void)({ const Value t10314 = c2_10849->v; ({ const Value t10315[] = {Value(0.08), Value(0.076), Value(0.067), Value(0.077)}; invoke(t10314, NM(329), SITE(6611), t10315, uint32_t(4)); }); });
(void)({ const Value t10316 = K_10856; ({ const Value t10317[] = {TX(567), Value(0.005)}; invoke(t10316, NM(279), SITE(6612), t10317, uint32_t(2)); }); });
}
}
}
}
(void)({ const Value t10318 = c2_10849->v; invoke(t10318, NM(61), SITE(6613), nullptr, uint32_t(0)); });
if (!truthy(walks_10855)) {
{
(void)({ const Value t10319 = c2_10849->v; invoke(t10319, NM(141), SITE(6614), nullptr, uint32_t(0)); });
(void)f672(element(arms_10876, 0.0), c2_10849);
(void)({ const Value t10320 = K_10856; invoke(t10320, NM(313), SITE(6615), nullptr, uint32_t(0)); });
(void)({ const Value t10321 = K_10856; ({ const Value t10322[] = {base9_10859}; invoke(t10321, NM(143), SITE(6616), t10322, uint32_t(1)); }); });
(void)({ const Value t10323 = K_10856; ({ const Value t10324[] = {Value(0.4), Value(0.22)}; invoke(t10323, NM(815), SITE(6617), t10324, uint32_t(2)); }); });
if (truthy(fine_10862)) {
{
(void)({ const Value t10325 = c2_10849->v; invoke(t10325, NM(141), SITE(6618), nullptr, uint32_t(0)); });
(void)({ Value t10326 = c2_10849->v; Value t10327 = element(element(paws_10877, 0.0), 1.0); f609(t10326, t10327, listed({Value(0.016), Value(0.018), Value(0.009)})); });
(void)({ const Value t10328 = K_10856; ({ const Value t10329[] = {hand5_10868}; invoke(t10328, NM(143), SITE(6619), t10329, uint32_t(1)); }); });
if (truthy(({ const bool t10330 = less(eat_10865, Value(0.3), 1); !t10330 ? Value(t10330) : near13_10861; }))) {
{
Value t_10936 = element(element(element(paws_10877, 0.0), 1.0), 2.0);
(void)({ const Value t10331 = c2_10849->v; invoke(t10331, NM(141), SITE(6620), nullptr, uint32_t(0)); });
(void)({ const Value t10332 = c2_10849->v; ({ const Value t10333[] = {add(element(t_10936, 0.0), Value(0.004)), add(element(t_10936, 1.0), Value(0.004)), Value(0.017), Value(0.0), Value(G.TAU16_779)}; invoke(t10332, NM(158), SITE(6621), t10333, uint32_t(5)); }); });
(void)({ const Value t10334 = K_10856; ({ const Value t10335[] = {({ const Value t10336 = K_10856; ({ const Value t10337[] = {TX(568)}; invoke(t10336, NM(237), SITE(6622), t10337, uint32_t(1)); }); })}; invoke(t10334, NM(143), SITE(6623), t10335, uint32_t(1)); }); });
}
}
}
}
}
}
if (truthy(close3_10863)) {
for (Walk t10338(({ const Value t10339 = element(paws_10877, 0.0); ({ const Value t10340[] = {Value(0.0), Value((truthy(walks_10855) ? 2.0 : 1.0))}; invoke(t10339, NM(197), SITE(6624), t10340, uint32_t(2)); }); })); t10338.next();) { Value p_10937 = t10338.now();
{
(void)({ const Value t10341 = c2_10849->v; invoke(t10341, NM(141), SITE(6625), nullptr, uint32_t(0)); });
for (Walk t10342(listed({Value(0.0), Value(0.014)})); t10342.next();) { Value e_10938 = t10342.now();
{
(void)({ const Value t10343 = c2_10849->v; ({ const Value t10344[] = {Value(((num(element(element(p_10937, 2.0), 0.0)) - num(e_10938)) - 0.022)), add(element(element(p_10937, 2.0), 1.0), Value(0.009))}; invoke(t10343, NM(148), SITE(6626), t10344, uint32_t(2)); }); });
(void)({ const Value t10345 = c2_10849->v; ({ const Value t10346[] = {Value(((num(element(element(p_10937, 2.0), 0.0)) - num(e_10938)) - 0.006)), Value((num(element(element(p_10937, 2.0), 1.0)) - 0.004))}; invoke(t10345, NM(147), SITE(6627), t10346, uint32_t(2)); }); });
}
}
(void)({ const Value t10347 = K_10856; ({ const Value t10348[] = {TX(569), Value(0.004)}; invoke(t10347, NM(279), SITE(6628), t10348, uint32_t(2)); }); });
}
}
}
(void)({ const Value t10349 = c2_10849->v; invoke(t10349, NM(61), SITE(6629), nullptr, uint32_t(0)); });
return undefined;
}
// function 27120
Value w736(const Call& c) { (void)c;   const Value r_11384 = c.fn->held_()[0]; Box* e_11438 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value v_11439 = c[0]; 
return Value((num(v_11439) * (0.78 + (0.34 * num(({ const Value t12117[] = {Value(70.0), e_11438->v}; call(r_11384, undefined, t12117, uint32_t(2)); }))))));
}
// function 27135
Value w741(const Call& c) { Globals& G = *now_; (void)c;   const double light4_11451 = num(c.fn->held_()[0]);  Value v_11455 = c[0]; 
return ({ const Value t12136[] = {Value(255.0), Value((num(v_11455) * light4_11451))}; call(G.min6_902, undefined, t12136, uint32_t(2)); });
}
// function 27380
Value w759(const Call& c) { (void)c;   const Value far6_11559 = c.fn->held_()[0]; const Value i_11542 = c.fn->held_()[1];  Value X_11580 = c[0]; 
return Value((num(f755(X_11580, i_11542)) - 0.2));
}
// function 29030
Value w917(const Call& c) { (void)c;   const Value S37_12184 = c.fn->held_()[0];  Value a2_12186 = c[0]; Value i_12187 = c[1]; 
return ({ const Value t14271 = a2_12186; ({ const Value t14272[] = {add(Value((num(get(S37_12184, NM(0), SITE(9065))) - 1.0)), i_12187), get(S37_12184, NM(88), SITE(9066))}; invoke(t14271, NM(898), SITE(9067), t14272, uint32_t(2)); }); });
}
// function 29465
static Sleeper g992(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value d_12339 = c.fn->held_()[0]; const Value S37_12333 = c.fn->held_()[1];  
(void)({ const double t15204 = 1.0; set(d_12339, NM(738), Value(t15204), SITE(9720)); t15204; });
(void)(co_await Each{({ const Value t15205 = S37_12333; ({ const Value t15206[] = {({ const Value t15207 = S37_12333; ({ const Value t15208[] = {Value(3.0), Value(5.0)}; invoke(t15207, NM(97), SITE(9721), t15208, uint32_t(2)); }); })}; invoke(t15205, NM(835), SITE(9722), t15206, uint32_t(1)); }); })});
(void)({ const double t15209 = 0.0; set(d_12339, NM(738), Value(t15209), SITE(9723)); t15209; });
co_return undefined;
}
Value w992(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g992(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 29698
static Sleeper g1027(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12413 = c[0]; 
Value a2_12414 = ({ const Value t15718 = S37_12413; ({ const Value t15719[] = {TX(902), TX(35)}; invoke(t15718, NM(900), SITE(10073), t15719, uint32_t(2)); }); }); Value b_12415 = ({ const Value t15720 = S37_12413; ({ const Value t15721[] = {TX(902), TX(32)}; invoke(t15720, NM(900), SITE(10074), t15721, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t15722 = S37_12413; ({ const Value t15723[] = {({ const Value t15724 = a2_12414; ({ const Value t15725[] = {Value((num(get(S37_12413, NM(0), SITE(10075))) - 0.75)), get(S37_12413, NM(88), SITE(10076))}; invoke(t15724, NM(898), SITE(10077), t15725, uint32_t(2)); }); }), ({ const Value t15726 = b_12415; ({ const Value t15727[] = {add(get(S37_12413, NM(0), SITE(10078)), Value(0.75)), get(S37_12413, NM(88), SITE(10079))}; invoke(t15726, NM(898), SITE(10080), t15727, uint32_t(2)); }); })}; invoke(t15722, NM(240), SITE(10081), t15723, uint32_t(2)); }); })});
(void)({ const double t15728 = 1.0; set(a2_12414, NM(96), Value(t15728), SITE(10082)); t15728; });
(void)({ const double t15729 = (-1.0); set(b_12415, NM(96), Value(t15729), SITE(10083)); t15729; });
{ double i_12416 = 0.0;
for (; (i_12416 < 2.0); (i_12416 = (i_12416 + 1.0))) {
(void)(co_await Each{({ const Value t15731 = S37_12413; ({ const Value t15732[] = {({ const Value t15733 = a2_12414; ({ const Value t15734[] = {TX(898), Value(3.4)}; invoke(t15733, NM(902), SITE(10084), t15734, uint32_t(2)); }); }), ({ const Value t15735 = b_12415; ({ const Value t15736[] = {TX(898), Value(3.4)}; invoke(t15735, NM(902), SITE(10085), t15736, uint32_t(2)); }); })}; invoke(t15731, NM(240), SITE(10086), t15732, uint32_t(2)); }); })});
} }
(void)(co_await Each{({ const Value t15737 = a2_12414; ({ const Value t15738[] = {TX(909), Value(1.6), made(SHAPE(98), {TX(683)})}; invoke(t15737, NM(902), SITE(10087), t15738, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t15739[] = {S37_12413, a2_12414, b_12415, ({ const Value t15740 = S37_12413; ({ const Value t15741[] = {Value(8.0), Value(14.0)}; invoke(t15740, NM(97), SITE(10088), t15741, uint32_t(2)); }); })}; call(G.chat_5579, undefined, t15739, uint32_t(4)); })});
(void)(co_await Each{({ const Value t15742 = S37_12413; ({ const Value t15743[] = {({ const Value t15744 = a2_12414; ({ const Value t15745[] = {TX(898), Value(3.4)}; invoke(t15744, NM(902), SITE(10089), t15745, uint32_t(2)); }); }), ({ const Value t15746 = b_12415; ({ const Value t15747[] = {TX(898), Value(3.4)}; invoke(t15746, NM(902), SITE(10090), t15747, uint32_t(2)); }); })}; invoke(t15742, NM(240), SITE(10091), t15743, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15748 = S37_12413; ({ const Value t15749[] = {({ const Value t15750 = a2_12414; ({ const Value t15751[] = {Value((-1.0))}; invoke(t15750, NM(904), SITE(10092), t15751, uint32_t(1)); }); }), ({ const Value t15752 = b_12415; ({ const Value t15753[] = {Value(1.0)}; invoke(t15752, NM(904), SITE(10093), t15753, uint32_t(1)); }); })}; invoke(t15748, NM(240), SITE(10094), t15749, uint32_t(2)); }); })});
co_return undefined;
}
Value w1027(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1027(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31759
Value w1274(const Call& c) { (void)c;   const Value S37_12996 = c.fn->held_()[0];  Value a2_13004 = c[0]; Value i_13005 = c[1]; 
return ({ const Value t20075 = Value(function(w1275, "", 0, {a2_13004, S37_12996, i_13005}, 0)); call(t20075, undefined, nullptr, uint32_t(0)); });
}
// function 38898
Value w1514(const Call& c) { (void)c;     Value a2_14280 = c[0]; Value b_14281 = c[1]; 
return add(a2_14280, b_14281);
}
// function 41854
Value w1581(const Call& c) { (void)c;   const Value k_14733 = c.fn->held_()[0];  Value f3_14734 = c[0]; 
return Value(equal(get(f3_14734, NM(9), SITE(16625)), k_14733));
}
// coatOf2 42014
Value f1602(Value q2_14853, Value whole2_14854, Value P14_14766, Value d_14756, Value ctx_14749, Value base9_14777, Value tone3_14767, Value p_14757, Value lv_14762, Value o_14754, double px3_14759, Value a2_14755, Value i_14750, Value lit6_14784, Value topL_14780, Value footL_14781, Value lum2_14770, Value rgb8_14787, Value sun_14771) { Globals& G = *now_; 
if (truthy(({ const Value t25752 = whole2_14854; !truthy(t25752) ? t25752 : ({ const Value t25751 = get(P14_14766, NM(1022), SITE(16970)); truthy(t25751) ? t25751 : get(P14_14766, NM(38), SITE(16971)); }); }))) {
{
double l_14863 = (num(element(get(d_14756, NM(483), SITE(16972)), 0.0)) - 4.0); double w_14864 = ((num(element(get(d_14756, NM(483), SITE(16973)), 1.0)) - l_14863) + 4.0); Value h4_14865 = add(({ const Value t25753 = get(d_14756, NM(981), SITE(16974)); truthy(t25753) ? t25753 : get(d_14756, NM(407), SITE(16975)); }), Value(4.0));
(void)({ const Value t25754 = ctx_14749; invoke(t25754, NM(54), SITE(16976), nullptr, uint32_t(0)); });
(void)({ const Value t25755 = ctx_14749; ({ const Value t25756[] = {q2_14853}; invoke(t25755, NM(262), SITE(16977), t25756, uint32_t(1)); }); });
(void)({ const Value t25757 = base9_14777; set(ctx_14749, NM(163), t25757, SITE(16978)); t25757; });
if (truthy(get(P14_14766, NM(1022), SITE(16979)))) {
{
(void)({ const Value t25758 = ctx_14749; invoke(t25758, NM(54), SITE(16980), nullptr, uint32_t(0)); });
(void)({ const Value t25759 = ctx_14749; ({ const Value t25760[] = {Value(l_14863), h4_14865}; invoke(t25759, NM(165), SITE(16981), t25760, uint32_t(2)); }); });
(void)({ const Value t25761 = ctx_14749; ({ const Value t25762[] = {Value(1.0), Value((-1.0))}; invoke(t25761, NM(137), SITE(16982), t25762, uint32_t(2)); }); });
(void)({ const Value t25763 = ctx_14749; ({ const Value t25764[] = {f1504(P14_14766, w_14864, h4_14865), Value(0.0), Value(0.0), Value(w_14864), h4_14865}; invoke(t25763, NM(164), SITE(16983), t25764, uint32_t(5)); }); });
(void)({ const Value t25765 = ctx_14749; invoke(t25765, NM(61), SITE(16984), nullptr, uint32_t(0)); });
double f4_14866 = (num(({ const Value t25766[] = {({ const Value t25767[] = {TX(534)}; call(tone3_14767, undefined, t25767, uint32_t(1)); })}; call(G.lumOf_1178, undefined, t25766, uint32_t(1)); })) / 0.502);
if ((f4_14866 < 0.99)) {
{
(void)({ const Value t25768 = glue({TX(1483), Value((1.0 - f4_14866)), TX(76)}); set(ctx_14749, NM(49), t25768, SITE(16985)); t25768; });
(void)({ const Value t25769 = ctx_14749; ({ const Value t25770[] = {Value(l_14863), Value(0.0), Value(w_14864), h4_14865}; invoke(t25769, NM(243), SITE(16986), t25770, uint32_t(4)); }); });
}
}
}
} else {
{
(void)({ const Value t25772 = ({ const Value t25771[] = {get(P14_14766, NM(38), SITE(16987))}; call(tone3_14767, undefined, t25771, uint32_t(1)); }); set(ctx_14749, NM(49), t25772, SITE(16988)); t25772; });
Value Y2_14867 = ({ const Value t25773 = get(d_14756, NM(1013), SITE(16989)); truthy(t25773) ? t25773 : Value((num(get(d_14756, NM(407), SITE(16990))) * 0.56)); });
(void)({ const Value t25774 = ctx_14749; invoke(t25774, NM(141), SITE(16991), nullptr, uint32_t(0)); });
if (truthy(get(p_14757, NM(45), SITE(16992)))) {
(void)({ const Value t25775 = ctx_14749; ({ const Value t25776[] = {get(p_14757, NM(45), SITE(16993))}; invoke(t25775, NM(143), SITE(16994), t25776, uint32_t(1)); }); });
} else {
if (truthy(get(P14_14766, NM(1071), SITE(16995)))) {
{
(void)({ const Value t25777 = ctx_14749; ({ const Value t25778[] = {Value(l_14863), Value((num(Y2_14867) * 0.2))}; invoke(t25777, NM(148), SITE(16996), t25778, uint32_t(2)); }); });
(void)({ const Value t25779 = ctx_14749; ({ const Value t25780[] = {Value((l_14863 + (w_14864 * 0.42))), Value((num(Y2_14867) * 0.2))}; invoke(t25779, NM(147), SITE(16997), t25780, uint32_t(2)); }); });
(void)({ const Value t25781 = ctx_14749; ({ const Value t25782[] = {Value((l_14863 + (w_14864 * 0.62))), h4_14865}; invoke(t25781, NM(147), SITE(16998), t25782, uint32_t(2)); }); });
(void)({ const Value t25783 = ctx_14749; ({ const Value t25784[] = {Value(l_14863), h4_14865}; invoke(t25783, NM(147), SITE(16999), t25784, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t25785 = ctx_14749; ({ const Value t25786[] = {Value(l_14863), Y2_14867, Value(w_14864), h4_14865}; invoke(t25785, NM(235), SITE(17000), t25786, uint32_t(4)); }); });
for (Walk t25787(({ const Value t25789 = get(d_14756, NM(542), SITE(17001)); truthy(t25789) ? t25789 : Value(array()); })); t25787.next();) { const Value t25788 = listOf(t25787.now()); Value a3_14868 = element(t25788, 0.0); Value b2_14869 = element(t25788, 1.0); Value y2_14870 = element(t25788, 2.0);
(void)({ const Value t25790 = ctx_14749; ({ const Value t25791[] = {a3_14868, y2_14870, Value((num(b2_14869) - num(a3_14868))), Value((num(Y2_14867) - num(y2_14870)))}; invoke(t25790, NM(235), SITE(17002), t25791, uint32_t(4)); }); });
}
}
}
}
(void)({ const Value t25792 = ctx_14749; invoke(t25792, NM(143), SITE(17003), nullptr, uint32_t(0)); });
(void)({ Value t25794; t25794 = ({ const Value t25795 = get(P14_14766, NM(415), SITE(17004)); if (t25795.none()) goto L25793; ({ const Value t25796[] = {Value(function(w1603, "", 2, {p_14757, tone3_14767, ctx_14749}, 2))}; invoke(t25795, NM(12), SITE(17005), t25796, uint32_t(1)); }); }); L25793: t25794; });
}
}
(void)({ const Value t25797 = ctx_14749; invoke(t25797, NM(61), SITE(17006), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t25799 = ({ const Value t25798 = whole2_14854; !truthy(t25798) ? t25798 : get(P14_14766, NM(1090), SITE(17007)); }); !truthy(t25799) ? t25799 : get(p_14757, NM(1090), SITE(17008)); }))) {
{
(void)({ const Value t25800 = ctx_14749; invoke(t25800, NM(54), SITE(17009), nullptr, uint32_t(0)); });
(void)({ const Value t25801 = ctx_14749; ({ const Value t25802[] = {q2_14853}; invoke(t25801, NM(262), SITE(17010), t25802, uint32_t(1)); }); });
(void)({ const Value t25803 = base9_14777; set(ctx_14749, NM(163), t25803, SITE(17011)); t25803; });
(void)({ const Value t25805 = ({ const Value t25804[] = {get(P14_14766, NM(1090), SITE(17012))}; call(tone3_14767, undefined, t25804, uint32_t(1)); }); set(ctx_14749, NM(49), t25805, SITE(17013)); t25805; });
(void)({ const Value t25806 = ctx_14749; ({ const Value t25807[] = {get(p_14757, NM(1090), SITE(17014))}; invoke(t25806, NM(143), SITE(17015), t25807, uint32_t(1)); }); });
(void)({ const Value t25808 = ctx_14749; invoke(t25808, NM(61), SITE(17016), nullptr, uint32_t(0)); });
}
}
Value m3_14855 = (truthy(({ const Value t25822 = ({ const bool t25821 = (!truthy(whole2_14854) || !truthy(lv_14762)); t25821 ? Value(t25821) : get(o_14754, NM(87), SITE(17034)); }); truthy(t25822) ? t25822 : Value((px3_14759 <= 56.0)); })) ? null : (truthy(({ const Value t25820 = get(o_14754, NM(1015), SITE(17032)); !truthy(t25820) ? t25820 : get(d_14756, NM(241), SITE(17033)); })) ? ({ double t25810 = Jmin(3.0, (1500.0 / num(get(d_14756, NM(11), SITE(17017))))); Value t25811 = ({ const Value t25809 = get(d_14756, NM(1091), SITE(17018)); truthy(t25809) ? t25809 : Value(((less(get(d_14756, NM(11), SITE(17019)), Value(800.0), 1) && !truthy(get(d_14756, NM(746), SITE(17020)))) ? 3.0 : 1.0)); }); f1502(q2_14853, d_14756, t25810, t25811, (truthy(get(d_14756, NM(746), SITE(17022))) ? 0.8 : (truthy(get(d_14756, NM(1091), SITE(17021))) ? 0.72 : 1.0))); }) : ({ const Value t25819 = ({ const Value t25812 = get(o_14754, NM(1015), SITE(17023)); truthy(t25812) ? t25812 : Value((!truthy(get(d_14756, NM(241), SITE(17024))) && !truthy(get(a2_14755, NM(350), SITE(17025))))); }); !truthy(t25819) ? t25819 : ({ Value t25816 = ({ const Value t25813[] = {i_14750}; call(G.lowOf_1174, undefined, t25813, uint32_t(1)); }); double t25817 = (truthy(get(o_14754, NM(1015), SITE(17028))) ? 3.0 : (((px3_14759 * num(({ const Value t25814 = get(global(NM(1092), SITE(17026)), NM(1093), SITE(17027)); truthy(t25814) ? t25814 : Value(1.0); }))) > 560.0) ? 1.8 : 1.2)); Value t25818 = ({ const Value t25815 = get(o_14754, NM(1015), SITE(17029)); truthy(t25815) ? t25815 : get(o_14754, NM(1094), SITE(17030)); }); f1490(i_14750, d_14756, p_14757, t25816, t25817, t25818, get(o_14754, NM(1015), SITE(17031))); }); }))); double f3_14856 = (truthy(m3_14855) ? (Jmin(1.0, ((px3_14759 - 56.0) / 16.0)) * num(get(m3_14855, NM(81), SITE(17035)))) : 0.0);
if ((f3_14856 < 1.0)) {
(void)f1600(q2_14853, (1.0 - f3_14856), ctx_14749, topL_14780, footL_14781, P14_14766, o_14754, rgb8_14787, lum2_14770, base9_14777);
}
if ((f3_14856 > 0.0)) {
(void)f1601(m3_14855, f3_14856, ctx_14749, base9_14777, o_14754, P14_14766, sun_14771, lum2_14770);
}
if (truthy(({ const Value t25823 = whole2_14854; !truthy(t25823) ? t25823 : element(lit6_14784, 1.0); }))) {
{
const Value t25824 = listOf(element(lit6_14784, 1.0)); Value lx2_14873 = element(t25824, 0.0); Value ly2_14874 = element(t25824, 1.0); Value a__14875 = element(t25824, 2.0); Value c2_14876 = element(t25824, 4.0); Value X02_14877 = element(get(d_14756, NM(483), SITE(17036)), 0.0); Value X12_14878 = element(get(d_14756, NM(483), SITE(17037)), 1.0); double x__14879 = (num(add(X02_14877, X12_14878)) / 2.0); double y__14880 = (num(add(topL_14780, footL_14781)) / 2.0); double h__14881 = ({ double t25825 = ((std::fabs(num(lx2_14873)) * (num(X12_14878) - num(X02_14877))) / 2.0); (t25825 + ((std::fabs(num(ly2_14874)) * (num(topL_14780) - num(footL_14781))) / 2.0)); }); Value g2_14882 = ({ const Value t25826 = ctx_14749; ({ const Value t25827[] = {Value((x__14879 + (num(lx2_14873) * h__14881))), Value((y__14880 + (num(ly2_14874) * h__14881))), Value((x__14879 - (num(lx2_14873) * h__14881))), Value((y__14880 - (num(ly2_14874) * h__14881)))}; invoke(t25826, NM(233), SITE(17038), t25827, uint32_t(4)); }); }); Value n3_14883 = ({ const Value t25830 = ({ const Value t25828 = c2_14876; ({ const Value t25829[] = {regex(TX(1434), "gi")}; invoke(t25828, NM(1026), SITE(17039), t25829, uint32_t(1)); }); }); ({ const Value t25831[] = {Value(function(w1604, "", 1, {}, 2))}; invoke(t25830, NM(41), SITE(17040), t25831, uint32_t(1)); }); });
for (Walk t25832(listed({listed({Value(0.0), Value(0.34)}), listed({Value(0.2), Value(0.22)}), listed({Value(0.45), Value(0.09)}), listed({Value(0.75), Value(0.0)})})); t25832.next();) { const Value t25833 = listOf(t25832.now()); Value t_14885 = element(t25833, 0.0); Value v2_14886 = element(t25833, 1.0);
(void)({ const Value t25834 = g2_14882; ({ const Value t25835[] = {t_14885, glue({TX(75), n3_14883, TX(25), Value(({ double t25836 = (num(v2_14886) * num(a__14875)); (t25836 * (0.35 + (0.65 * num(lum2_14770)))); })), TX(76)})}; invoke(t25834, NM(234), SITE(17041), t25835, uint32_t(2)); }); });
}
(void)({ const Value t25837 = base9_14777; set(ctx_14749, NM(163), t25837, SITE(17042)); t25837; });
(void)({ const Value t25838 = g2_14882; set(ctx_14749, NM(49), t25838, SITE(17043)); t25838; });
(void)({ const Value t25839 = ctx_14749; ({ const Value t25840[] = {q2_14853}; invoke(t25839, NM(143), SITE(17044), t25840, uint32_t(1)); }); });
}
}
if (((!truthy(whole2_14854) || !truthy(lv_14762)) || (f3_14856 >= 1.0))) {
return undefined;
}
(void)({ const Value t25841 = ctx_14749; invoke(t25841, NM(54), SITE(17045), nullptr, uint32_t(0)); });
(void)({ const Value t25842 = ctx_14749; ({ const Value t25843[] = {q2_14853}; invoke(t25842, NM(262), SITE(17046), t25843, uint32_t(1)); }); });
double N8_14857 = (equal(lv_14762, Value(2.0)) ? 12.0 : 3.0); Value g_14858 = ({ const Value t25844 = ctx_14749; ({ const Value t25845[] = {Value(0.0), topL_14780, Value(0.0), Value((truthy(get(d_14756, NM(241), SITE(17048))) ? (num(topL_14780) - ((num(topL_14780) - num(footL_14781)) * 0.5)) : (num(get(d_14756, NM(407), SITE(17047))) * 0.54)))}; invoke(t25844, NM(233), SITE(17049), t25845, uint32_t(4)); }); }); double v_14859 = (({ double t25847 = ({ double t25846 = (truthy(get(P14_14766, NM(1088), SITE(17051))) ? 0.16 : (truthy(get(o_14754, NM(1015), SITE(17050))) ? 0.46 : 0.26)); (t25846 * (less(lum2_14770, Value(0.2), 0) ? 0.7 : 1.0)); }); (t25847 * (truthy(get(d_14756, NM(241), SITE(17052))) ? 0.5 : 1.0)); }) / N8_14857);
(void)({ const Value t25848 = g_14858; ({ const Value t25849[] = {Value(0.0), glue({TX(75), rgb8_14787, TX(25), Value(v_14859), TX(76)})}; invoke(t25848, NM(234), SITE(17053), t25849, uint32_t(2)); }); });
(void)({ const Value t25850 = g_14858; ({ const Value t25851[] = {Value(0.6), glue({TX(75), rgb8_14787, TX(25), Value((v_14859 * 0.7)), TX(76)})}; invoke(t25850, NM(234), SITE(17054), t25851, uint32_t(2)); }); });
(void)({ const Value t25852 = g_14858; ({ const Value t25853[] = {Value(1.0), TX(1484)}; invoke(t25852, NM(234), SITE(17055), t25853, uint32_t(2)); }); });
(void)({ const Value t25854 = g_14858; set(ctx_14749, NM(140), t25854, SITE(17056)); t25854; });
(void)({ const double t25855 = (num(base9_14777) * (1.0 - f3_14856)); set(ctx_14749, NM(163), Value(t25855), SITE(17057)); t25855; });
{ double e_14887 = 1.0;
for (; (e_14887 <= N8_14857); (e_14887 = (e_14887 + 1.0))) {
{
(void)({ const double t25858 = (({ double t25857 = (truthy(get(d_14756, NM(241), SITE(17058))) ? 7.0 : 18.0); (t25857 * e_14887); }) / N8_14857); set(ctx_14749, NM(144), Value(t25858), SITE(17059)); t25858; });
(void)({ const Value t25859 = ctx_14749; ({ const Value t25860[] = {q2_14853}; invoke(t25859, NM(145), SITE(17060), t25860, uint32_t(1)); }); });
}
} }
if (truthy(get(d_14756, NM(241), SITE(17061)))) {
{
(void)({ const Value t25861 = ctx_14749; invoke(t25861, NM(61), SITE(17062), nullptr, uint32_t(0)); });
return undefined;
}
}
Value Y_14860 = ({ const Value t25862[] = {i_14750}; call(G.lowOf_1174, undefined, t25862, uint32_t(1)); }); double M7_14861 = (equal(lv_14762, Value(2.0)) ? 8.0 : 3.0); Value b_14862 = ({ const Value t25863 = ctx_14749; ({ const Value t25864[] = {Value(0.0), add(Y_14860, Value(((num(get(d_14756, NM(407), SITE(17063))) - num(Y_14860)) * 0.5))), Value(0.0), Y_14860}; invoke(t25863, NM(233), SITE(17064), t25864, uint32_t(4)); }); });
(void)({ const Value t25865 = b_14862; ({ const Value t25866[] = {Value(0.0), TX(1485)}; invoke(t25865, NM(234), SITE(17065), t25866, uint32_t(2)); }); });
(void)({ const Value t25867 = b_14862; ({ const Value t25868[] = {Value(0.6), glue({TX(245), Value((0.5 / M7_14861)), TX(76)})}; invoke(t25867, NM(234), SITE(17066), t25868, uint32_t(2)); }); });
(void)({ const Value t25869 = b_14862; ({ const Value t25870[] = {Value(1.0), glue({TX(245), Value((0.9 / M7_14861)), TX(76)})}; invoke(t25869, NM(234), SITE(17067), t25870, uint32_t(2)); }); });
(void)({ const Value t25871 = b_14862; set(ctx_14749, NM(140), t25871, SITE(17068)); t25871; });
{ double e_14888 = 1.0;
for (; (e_14888 <= M7_14861); (e_14888 = (e_14888 + 1.0))) {
{
(void)({ const double t25873 = ((15.0 * e_14888) / M7_14861); set(ctx_14749, NM(144), Value(t25873), SITE(17069)); t25873; });
(void)({ const Value t25874 = ctx_14749; ({ const Value t25875[] = {q2_14853}; invoke(t25874, NM(145), SITE(17070), t25875, uint32_t(1)); }); });
}
} }
(void)({ const Value t25876 = ctx_14749; invoke(t25876, NM(61), SITE(17071), nullptr, uint32_t(0)); });
return undefined;
}
// fromReport 46080
Value f1699(Value d_16084) { Globals& G = *now_; 
Value c2_16085 = ({ Value t28508; t28508 = ({ const Value t28509 = d_16084; if (t28509.none()) goto L28507; get(t28509, NM(1201), SITE(18627)); }); L28507: t28508; });
if (((!truthy(c2_16085) || !truthy(({ const Value t28510 = global(NM(1024), SITE(18628)); ({ const Value t28511[] = {get(c2_16085, NM(1202), SITE(18629))}; invoke(t28510, NM(1203), SITE(18630), t28511, uint32_t(1)); }); }))) || !truthy(({ const Value t28512 = global(NM(1024), SITE(18631)); ({ const Value t28513[] = {get(c2_16085, NM(1204), SITE(18632))}; invoke(t28512, NM(1203), SITE(18633), t28513, uint32_t(1)); }); })))) {
return null;
}
Value k_16086 = get(c2_16085, NM(1204), SITE(18634)); double i_16088 = (num(f1700(get(c2_16085, NM(1205), SITE(18635)))) * 4.0);
Value least_16089 = ({ const Value t28514 = element(made(SHAPE(321), {Value(0.12), Value(0.18), Value(0.25), Value(0.15), Value(0.22), Value(0.3), Value(0.5), Value(0.72), Value(0.3), Value(0.6), Value(0.3), Value(0.5), Value(0.75), Value(0.2), Value(0.35), Value(0.55), Value(0.85), Value(0.4), Value(0.7), Value(0.7), Value(0.7), Value(0.8)}), k_16086); truthy(t28514) ? t28514 : Value(0.0); }); Value rain2_16090 = ({ const Value t28515[] = {Value(Jmax(num(least_16089), ((i_16088 > 0.1) ? Jpow((i_16088 / 60.0), (1.0 / 2.6)) : 0.0)))}; call(G.clamp_25, undefined, t28515, uint32_t(1)); }); Value w_16091 = f1700(get(c2_16085, NM(1228), SITE(18636))); Value see3_16092 = (truthy(({ const Value t28516 = global(NM(1024), SITE(18638)); ({ const Value t28517[] = {get(c2_16085, NM(1229), SITE(18639))}; invoke(t28516, NM(1203), SITE(18640), t28517, uint32_t(1)); }); })) ? get(c2_16085, NM(1229), SITE(18637)) : Value(20000.0));
Value fog_16093 = (((equal(k_16086, Value(45.0)) || equal(k_16086, Value(48.0))) || less(see3_16092, Value(1000.0), 0)) ? ({ const Value t28518[] = {Value(Jpow((std::log((30000.0 / Jmax(62.0, num(see3_16092)))) / std::log((30000.0 / 62.0))), (1.0 / 0.55)))}; call(G.clamp_25, undefined, t28518, uint32_t(1)); }) : Value(((less(see3_16092, Value(5000.0), 0) && less(rain2_16090, Value(0.1), 0)) ? 0.06 : 0.0)));
double cc_16094 = (num(f1700(get(c2_16085, NM(1230), SITE(18641)))) / 100.0); double lo_16095 = (truthy(({ const Value t28519 = global(NM(1024), SITE(18643)); ({ const Value t28520[] = {get(c2_16085, NM(1231), SITE(18644))}; invoke(t28519, NM(1203), SITE(18645), t28520, uint32_t(1)); }); })) ? (num(get(c2_16085, NM(1231), SITE(18642))) / 100.0) : cc_16094); double mi_16096 = (num(f1700(get(c2_16085, NM(1232), SITE(18646)))) / 100.0); double hi_16097 = (num(f1700(get(c2_16085, NM(1233), SITE(18647)))) / 100.0); double open10_16098 = (1.0 - Jmax(lo_16095, (0.8 * mi_16096)));
return made(SHAPE(322), {Value(lo_16095), Value(mi_16096), Value(hi_16097), ({ const Value t28521[] = {Value(((1.1 * open10_16098) + 0.1))}; call(G.clamp_25, undefined, t28521, uint32_t(1)); }), ({ const Value t28522[] = {Value(((1.15 * open10_16098) + 0.08))}; call(G.clamp_25, undefined, t28522, uint32_t(1)); }), Value(cc_16094), rain2_16090, Value(((equal(k_16086, Value(96.0)) || equal(k_16086, Value(99.0))) ? 0.6 : 0.0)), fog_16093, w_16091, ({ const Value t28523[] = {Value(((num(f1700(get(c2_16085, NM(1240), SITE(18648)))) - num(w_16091)) / 10.0))}; call(G.clamp_25, undefined, t28523, uint32_t(1)); }), Value(({ Value t28524 = f1700(get(c2_16085, NM(1241), SITE(18649))); (num(t28524) * G.RAD5_1282); })), Value((less(k_16086, Value(95.0), 3) ? 0.7 : 0.0)), Value(0.0), get(c2_16085, NM(1202), SITE(18650)), f1700(get(d_16084, NM(1238), SITE(18651))), (less(see3_16092, Value(1000.0), 0) ? Value(0.1) : ({ const Value t28525[] = {Value((std::log((42000.0 / Jmin(42000.0, num(see3_16092)))) / 2.6))}; call(G.clamp_25, undefined, t28525, uint32_t(1)); })), k_16086});
}
// marks 50094
Value f1820(Value K_16875, Value R3_16876) { Globals& G = *now_; 
const Value t30061 = K_16875; needObject(t30061); Value c2_16877 = get(t30061, NM(110), SITE(19525)); Value PX_16878 = get(t30061, NM(268), SITE(19526)); Value PY_16879 = get(t30061, NM(269), SITE(19527)); Value world_16880 = get(t30061, NM(101), SITE(19528)); Value css11_16881 = get(t30061, NM(198), SITE(19529)); Value mixc14_16882 = get(t30061, NM(199), SITE(19530)); Value L2_16883 = get(t30061, NM(154), SITE(19531)); Value WHITE30_16884 = get(t30061, NM(1004), SITE(19532)); Value BLACK22_16885 = get(t30061, NM(1005), SITE(19533)); Value smear_16886 = get(t30061, NM(349), SITE(19534)); Value ground4_16887 = get(t30061, NM(342), SITE(19535)); Value v_16888 = get(t30061, NM(150), SITE(19536)); const Value t30062 = R3_16876; needObject(t30062); Value Q_16889 = get(t30062, NM(1135), SITE(19537)); Value M7_16890 = get(t30062, NM(1283), SITE(19538)); Value X02_16891 = get(t30062, NM(99), SITE(19539)); Value X12_16892 = get(t30062, NM(100), SITE(19540)); Value dX_16893 = get(t30062, NM(1280), SITE(19541)); Value P14_16894 = get(t30062, NM(614), SITE(19542)); Value H6_16895 = get(world_16880, NM(344), SITE(19543)); Value S37_16896 = ({ const Value t30063[] = {get(world_16880, NM(63), SITE(19544))}; call(G.marksOf_50, undefined, t30063, uint32_t(1)); }); Value land_16897 = get(world_16880, NM(63), SITE(19545)); bool uniform_16898 = (({ Value t30064 = element(Q_16889, 0.0); equal(t30064, element(Q_16889, M7_16890)); }) && ({ Value t30065 = element(Q_16889, 0.0); equal(t30065, element(Q_16889, double(i32(num(M7_16890)) >> (u32(1.0) & 31)))); })); Value white2_16900 = ({ const Value t30066[] = {get(L2_16883, NM(204), SITE(19546)), WHITE30_16884, Value(({ double t30067 = (0.45 + (0.3 * num(get(L2_16883, NM(231), SITE(19547))))); (t30067 - (0.27 * num(get(L2_16883, NM(189), SITE(19548))))); }))}; call(mixc14_16882, undefined, t30066, uint32_t(3)); }); Value at14_16902 = Value(function(w1823, "at14", 1, {Q_16889, X02_16891, dX_16893, M7_16890}, 2));
Value bare6_16903 = get(R3_16876, NM(13), SITE(19549));
Value A_2_16904 = ({ const Value t30068[] = {world_16880}; call(G.ageOf_1206, undefined, t30068, uint32_t(1)); }); Value parts3_16905 = ({ const Value t30069 = A_2_16904; ({ const Value t30070[] = {X02_16891, X12_16892}; invoke(t30069, NM(330), SITE(19550), t30070, uint32_t(2)); }); });

Value kindOf6_16909 = Value(function(w1828, "kindOf6", 1, {}, 2)); Value kinds4_16910 = ({ Arr* t30071 = array(1); spread(t30071, ({ const Value t30072[] = {({ const Value t30073 = listed({element(Q_16889, 0.0), element(Q_16889, double(i32(num(M7_16890)) >> (u32(2.0) & 31))), element(Q_16889, double(i32(num(M7_16890)) >> (u32(1.0) & 31))), element(Q_16889, double(i32((num(M7_16890) * 3.0)) >> (u32(2.0) & 31))), element(Q_16889, M7_16890)}); ({ const Value t30074[] = {kindOf6_16909}; invoke(t30073, NM(41), SITE(19551), t30074, uint32_t(1)); }); })}; construct(global(NM(433), SITE(19552)), t30072, uint32_t(1)); })); Value{t30071}; });


(void)({ Value t30075 = Value(function(w1834, "", 1, {Q_16889}, 2)); Value t30076 = get(S37_16896, NM(172), SITE(19553)); double t30077 = (0.6 * num(get(element(Q_16889, double(i32(num(M7_16890)) >> (u32(1.0) & 31))), NM(172), SITE(19554)))); f1826(t30075, t30076, t30077, 1.0, Value(function(w1835, "", 1, {}, 2)), 2.0, parts3_16905, c2_16877, M7_16890, bare6_16903, Q_16889, PX_16878, PY_16879, H6_16895, X02_16891, dX_16893, css11_16881, smear_16886, A_2_16904, mixc14_16882, WHITE30_16884, L2_16883, white2_16900); });
(void)({ Value t30078 = Value(function(w1836, "", 1, {Q_16889}, 2)); Value t30079 = get(S37_16896, NM(172), SITE(19555)); double t30080 = (0.95 * num(get(element(Q_16889, double(i32(num(M7_16890)) >> (u32(1.0) & 31))), NM(172), SITE(19556)))); f1826(t30078, t30079, t30080, 1.6, Value(function(w1837, "", 1, {}, 2)), 0.0, parts3_16905, c2_16877, M7_16890, bare6_16903, Q_16889, PX_16878, PY_16879, H6_16895, X02_16891, dX_16893, css11_16881, smear_16886, A_2_16904, mixc14_16882, WHITE30_16884, L2_16883, white2_16900); });
if (truthy(({ const bool t30081 = !truthy(f1831(Value(function(w1838, "", 1, {}, 2)), uniform_16898, Q_16889, M7_16890)); t30081 ? Value(t30081) : f1831(Value(function(w1839, "", 1, {}, 2)), uniform_16898, Q_16889, M7_16890); }))) {
(void)f1869(K_16875, R3_16876);
}
{ Box* l_16987 = box(Value(1.0));
for (bool t30082 = false;; t30082 = true) { if (t30082) { l_16987 = box(l_16987->v); (l_16987->v = Value((num(l_16987->v) + 1.0)));
 } if (!({ Value t30083 = l_16987->v; less(t30083, Value(f1833(TX(1734), M7_16890, Q_16889)), 0); })) break;
(void)({ Value t30084 = Value(function(w1840, "", 0, {Value(reinterpret_cast<uint64_t>(l_16987), 0)}, 2)); Value t30085 = Value(function(w1841, "", 1, {Value(reinterpret_cast<uint64_t>(l_16987), 0)}, 2)); f1830(t30084, TX(1557), 0.9, t30085, num(add(Value(2.0), l_16987->v)), kinds4_16910, parts3_16905, S37_16896, smear_16886, v_16888, c2_16877, at14_16902, X02_16891, dX_16893, M7_16890, bare6_16903, kindOf6_16909, PX_16878, PY_16879, H6_16895, css11_16881, A_2_16904, Q_16889, mixc14_16882, WHITE30_16884, L2_16883, white2_16900); });
} }
{ Box* l_16989 = box(Value(1.0));
for (bool t30086 = false;; t30086 = true) { if (t30086) { l_16989 = box(l_16989->v); (l_16989->v = Value((num(l_16989->v) + 1.0)));
 } if (!({ Value t30087 = l_16989->v; less(t30087, Value(f1833(TX(1383), M7_16890, Q_16889)), 0); })) break;
(void)({ Value t30088 = Value(function(w1842, "", 1, {Value(reinterpret_cast<uint64_t>(l_16989), 0)}, 2)); Value t30089 = Value(function(w1843, "", 1, {Value(reinterpret_cast<uint64_t>(l_16989), 0)}, 2)); f1830(t30088, TX(1557), 0.8, t30089, num(add(Value(4.0), l_16989->v)), kinds4_16910, parts3_16905, S37_16896, smear_16886, v_16888, c2_16877, at14_16902, X02_16891, dX_16893, M7_16890, bare6_16903, kindOf6_16909, PX_16878, PY_16879, H6_16895, css11_16881, A_2_16904, Q_16889, mixc14_16882, WHITE30_16884, L2_16883, white2_16900); });
} }
Value mid6_16915 = Value(function(w1844, "mid6", 1, {}, 2)); Value blind_16916 = get(R3_16876, NM(382), SITE(19557));
if (truthy(f1831(Value(function(w1846, "", 1, {}, 2)), uniform_16898, Q_16889, M7_16890))) {
{
Value two6_16995 = get(S37_16896, NM(1284), SITE(19558));
for (Walk t30090(({ const Value t30091[] = {(uniform_16898 ? listed({f1829(element(Q_16889, 0.0), S37_16896)}) : listed({get(S37_16896, NM(528), SITE(19559)), ({ const Value t30092 = get(S37_16896, NM(1285), SITE(19560)); truthy(t30092) ? t30092 : get(S37_16896, NM(528), SITE(19561)); })}))}; construct(global(NM(433), SITE(19562)), t30091, uint32_t(1)); })); t30090.next();) { Value K0_16996 = t30090.now();
{
Value k_16997 = (equal(K0_16996, get(S37_16896, NM(528), SITE(19565))) ? ({ const Value t30093 = get(S37_16896, NM(958), SITE(19563)); truthy(t30093) ? t30093 : get(S37_16896, NM(528), SITE(19564)); }) : K0_16996);
(void)f1830(mid6_16915, K0_16996, 0.92, Value(function(w1848, "", 2, {blind_16916, K0_16996, S37_16896}, 2)), MISSING, kinds4_16910, parts3_16905, S37_16896, smear_16886, v_16888, c2_16877, at14_16902, X02_16891, dX_16893, M7_16890, bare6_16903, kindOf6_16909, PX_16878, PY_16879, H6_16895, css11_16881, A_2_16904, Q_16889, mixc14_16882, WHITE30_16884, L2_16883, white2_16900);
for (Walk t30094((truthy(two6_16995) ? listed({Value((-1.0)), Value(1.0)}) : listed({Value(0.0)}))); t30094.next();) { Value e_17002 = t30094.now();
(void)({ Value t30095 = Value(function(w1849, "", 1, {mid6_16915, Q_16889, e_17002}, 2)); double t30096 = (truthy(two6_16995) ? 0.95 : 1.5); f1826(t30095, k_16997, 0.9, t30096, Value(function(w1850, "", 2, {blind_16916, K0_16996, S37_16896}, 2)), MISSING, parts3_16905, c2_16877, M7_16890, bare6_16903, Q_16889, PX_16878, PY_16879, H6_16895, X02_16891, dX_16893, css11_16881, smear_16886, A_2_16904, mixc14_16882, WHITE30_16884, L2_16883, white2_16900); });
}
for (Walk t30097(listed({Value((-1.0)), Value(1.0)})); t30097.next();) { Value e_17006 = t30097.now();
(void)({ Value t30098 = Value(function(w1851, "", 1, {mid6_16915, Q_16889, e_17006}, 2)); Value t30099 = (equal(K0_16996, TX(21)) ? TX(21) : k_16997); f1826(t30098, t30099, 0.85, 1.1, Value(function(w1852, "", 1, {K0_16996, S37_16896}, 2)), MISSING, parts3_16905, c2_16877, M7_16890, bare6_16903, Q_16889, PX_16878, PY_16879, H6_16895, X02_16891, dX_16893, css11_16881, smear_16886, A_2_16904, mixc14_16882, WHITE30_16884, L2_16883, white2_16900); });
}
}
}
if (!uniform_16898) {
{
(void)({ const Value t30100 = c2_16877; invoke(t30100, NM(141), SITE(19566), nullptr, uint32_t(0)); });
{ double j_17009 = std::floor((num(X02_16891) / 5.0));
for (; less(Value((j_17009 * 5.0)), X12_16892, 0); (j_17009 = (j_17009 + 1.0))) {
{
double X_17010 = (j_17009 * 5.0); Value i_17011 = ({ const Value t30102[] = {Value(Jround(((X_17010 - num(X02_16891)) / num(dX_16893)))), Value(0.0), M7_16890}; call(G.clamp10_1448, undefined, t30102, uint32_t(3)); }); Value q2_17012 = element(Q_16889, i_17011);
if (truthy(({ const bool t30103 = ((!less(get(q2_17012, NM(30), SITE(19567)), Value(0.02), 1) || less(get(q2_17012, NM(485), SITE(19568)), Value(0.1), 1)) || !f1845(q2_17012)); t30103 ? Value(t30103) : element(bare6_16903, i_17011); }))) {
continue;
}
double z_17013 = f1844(q2_17012);
(void)({ const Value t30104 = c2_16877; ({ const Value t30105[] = {({ const Value t30106[] = {Value(X_17010), Value((z_17013 - 0.3))}; call(PX_16878, undefined, t30106, uint32_t(2)); }), ({ const Value t30107[] = {({ const Value t30108[] = {Value(X_17010)}; call(H6_16895, undefined, t30108, uint32_t(1)); }), Value((z_17013 - 0.3))}; call(PY_16879, undefined, t30107, uint32_t(2)); })}; invoke(t30104, NM(148), SITE(19569), t30105, uint32_t(2)); }); });
(void)({ const Value t30109 = c2_16877; ({ const Value t30110[] = {({ const Value t30111[] = {Value((X_17010 + 2.4)), Value((z_17013 + 0.5))}; call(PX_16878, undefined, t30111, uint32_t(2)); }), ({ const Value t30112[] = {({ const Value t30113[] = {Value(X_17010)}; call(H6_16895, undefined, t30113, uint32_t(1)); }), Value((z_17013 + 0.5))}; call(PY_16879, undefined, t30112, uint32_t(2)); })}; invoke(t30109, NM(147), SITE(19570), t30110, uint32_t(2)); }); });
}
} }
(void)({ const Value t30115 = ({ const Value t30114[] = {f1822(get(S37_16896, NM(528), SITE(19571)), mixc14_16882, WHITE30_16884, L2_16883, white2_16900), Value((0.6 / (1.0 + (num(smear_16886) * 0.8))))}; call(css11_16881, undefined, t30114, uint32_t(2)); }); set(c2_16877, NM(140), t30115, SITE(19572)); t30115; });
(void)({ const double t30116 = 1.2; set(c2_16877, NM(144), Value(t30116), SITE(19573)); t30116; });
(void)({ const Value t30117 = c2_16877; invoke(t30117, NM(145), SITE(19574), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(f1831(Value(function(w1853, "", 1, {}, 2)), uniform_16898, Q_16889, M7_16890))) {
{
Value k_17017 = (equal(get(S37_16896, NM(528), SITE(19576)), TX(21)) ? TX(21) : get(S37_16896, NM(172), SITE(19575)));
(void)({ Value t30118 = Value(function(w1856, "", 1, {Q_16889}, 2)); f1826(t30118, k_17017, 0.75, 1.2, Value(function(w1857, "", 1, {}, 2)), MISSING, parts3_16905, c2_16877, M7_16890, bare6_16903, Q_16889, PX_16878, PY_16879, H6_16895, X02_16891, dX_16893, css11_16881, smear_16886, A_2_16904, mixc14_16882, WHITE30_16884, L2_16883, white2_16900); });
(void)({ Value t30119 = Value(function(w1858, "", 1, {Q_16889}, 2)); f1826(t30119, k_17017, 0.4, 0.9, Value(function(w1859, "", 1, {}, 2)), MISSING, parts3_16905, c2_16877, M7_16890, bare6_16903, Q_16889, PX_16878, PY_16879, H6_16895, X02_16891, dX_16893, css11_16881, smear_16886, A_2_16904, mixc14_16882, WHITE30_16884, L2_16883, white2_16900); });

Value grass2_17019 = Value(function(w1863, "grass2", 1, {}, 2)); Value wall4_17020 = Value(function(w1864, "wall4", 1, {}, 2));
(void)({ Value t30120 = Value(function(w1865, "", 1, {}, 2)); f1860(grass2_17019, t30120, Value(function(w1866, "", 1, {}, 2)), 0.0, 0.0, c2_16877, Q_16889, PX_16878, X02_16891, dX_16893, PY_16879, P14_16894, M7_16890); });
(void)({ const Value t30123 = ({ const Value t30121[] = {(truthy(get(R3_16876, NM(106), SITE(19578))) ? ({ const Value t30122[] = {get(R3_16876, NM(1286), SITE(19577)), BLACK22_16885, Value(0.35)}; call(mixc14_16882, undefined, t30122, uint32_t(3)); }) : ground4_16887)}; call(css11_16881, undefined, t30121, uint32_t(1)); }); set(c2_16877, NM(49), t30123, SITE(19579)); t30123; });
(void)({ const Value t30124 = c2_16877; invoke(t30124, NM(143), SITE(19580), nullptr, uint32_t(0)); });
Value zw_17021 = Value(function(w1867, "zw", 1, {}, 2));
if (truthy(f1831(wall4_17020, uniform_16898, Q_16889, M7_16890))) {
{
(void)f1860(wall4_17020, zw_17021, zw_17021, 0.0, 0.85, c2_16877, Q_16889, PX_16878, X02_16891, dX_16893, PY_16879, P14_16894, M7_16890);
(void)({ const Value t30129 = ({ const Value t30125[] = {({ const Value t30126[] = {({ const Value t30127 = L2_16883; ({ const Value t30128[] = {listed({Value(158.0), Value(156.0), Value(150.0)})}; invoke(t30127, NM(237), SITE(19581), t30128, uint32_t(1)); }); }), get(L2_16883, NM(63), SITE(19582)), Value(0.22)}; call(mixc14_16882, undefined, t30126, uint32_t(3)); })}; call(css11_16881, undefined, t30125, uint32_t(1)); }); set(c2_16877, NM(49), t30129, SITE(19583)); t30129; });
(void)({ const Value t30130 = c2_16877; invoke(t30130, NM(143), SITE(19584), nullptr, uint32_t(0)); });
(void)f1860(wall4_17020, zw_17021, zw_17021, 0.78, 0.87, c2_16877, Q_16889, PX_16878, X02_16891, dX_16893, PY_16879, P14_16894, M7_16890);
(void)({ const Value t30135 = ({ const Value t30131[] = {({ const Value t30132[] = {({ const Value t30133 = L2_16883; ({ const Value t30134[] = {listed({Value(196.0), Value(194.0), Value(186.0)})}; invoke(t30133, NM(237), SITE(19585), t30134, uint32_t(1)); }); }), get(L2_16883, NM(63), SITE(19586)), Value(0.15)}; call(mixc14_16882, undefined, t30132, uint32_t(3)); })}; call(css11_16881, undefined, t30131, uint32_t(1)); }); set(c2_16877, NM(49), t30135, SITE(19587)); t30135; });
(void)({ const Value t30136 = c2_16877; invoke(t30136, NM(143), SITE(19588), nullptr, uint32_t(0)); });
Value fade_17046 = ({ const Value t30137[] = {Value((1.0 - (num(smear_16886) / 2.4)))}; call(G.clamp10_1448, undefined, t30137, uint32_t(1)); });
if (less(fade_17046, Value(0.05), 1)) {
{
(void)({ const Value t30138 = c2_16877; invoke(t30138, NM(141), SITE(19589), nullptr, uint32_t(0)); });
{ double X_17047 = (std::ceil((num(X02_16891) / 6.0)) * 6.0);
for (; less(Value(X_17047), X12_16892, 0); (void)(X_17047 = (X_17047 + 6.0))) {
{
Value q2_17048 = f1823(Value(X_17047), Q_16889, X02_16891, dX_16893, M7_16890);
if (!f1864(q2_17048)) {
continue;
}
double z_17049 = f1867(q2_17048);
(void)({ const Value t30140 = c2_16877; ({ const Value t30141[] = {({ const Value t30142[] = {Value(X_17047), Value(z_17049)}; call(PX_16878, undefined, t30142, uint32_t(2)); }), ({ const Value t30143[] = {({ const Value t30144[] = {Value(X_17047)}; call(H6_16895, undefined, t30144, uint32_t(1)); }), Value(z_17049)}; call(PY_16879, undefined, t30143, uint32_t(2)); })}; invoke(t30140, NM(148), SITE(19590), t30141, uint32_t(2)); }); });
(void)({ const Value t30145 = c2_16877; ({ const Value t30146[] = {({ const Value t30147[] = {Value(X_17047), Value(z_17049)}; call(PX_16878, undefined, t30147, uint32_t(2)); }), ({ const Value t30148[] = {add(({ const Value t30149[] = {Value(X_17047)}; call(H6_16895, undefined, t30149, uint32_t(1)); }), Value(0.8)), Value(z_17049)}; call(PY_16879, undefined, t30148, uint32_t(2)); })}; invoke(t30145, NM(147), SITE(19591), t30146, uint32_t(2)); }); });
}
} }
(void)({ const Value t30151 = ({ const Value t30150[] = {BLACK22_16885, Value((0.3 * num(fade_17046)))}; call(css11_16881, undefined, t30150, uint32_t(2)); }); set(c2_16877, NM(140), t30151, SITE(19592)); t30151; });
(void)({ const double t30152 = 0.9; set(c2_16877, NM(144), Value(t30152), SITE(19593)); t30152; });
(void)({ const Value t30153 = c2_16877; invoke(t30153, NM(145), SITE(19594), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(f1831(grass2_17019, uniform_16898, Q_16889, M7_16890))) {
{
if (uniform_16898) {
(void)({ const Value t30154 = R3_16876; ({ const Value t30155[] = {X02_16891, X12_16892, Value(f1867(element(Q_16889, 0.0))), Value(0.78), Value(1.0)}; invoke(t30154, NM(485), SITE(19595), t30155, uint32_t(5)); }); });
} else {
{
Box* a2_17050 = box(null);

{ double i_17054 = 0.0;
for (; less(Value(i_17054), M7_16890, 2); (i_17054 = (i_17054 + 1.0))) {
{
Value X_17055 = add(X02_16891, Value((i_17054 * num(dX_16893))));
if (f1863(element(Q_16889, i_17054))) {
(void)({ Value t30157 = a2_17050->v; if (t30157.none()) { t30157 = X_17055; a2_17050->v = t30157; } t30157; });
} else {
(void)f1868(X_17055, a2_17050, R3_16876, zw_17021, at14_16902, Q_16889, X02_16891, dX_16893, M7_16890);
}
}
} }
(void)f1868(X12_16892, a2_17050, R3_16876, zw_17021, at14_16902, Q_16889, X02_16891, dX_16893, M7_16890);
}
}
}
}
}
}
(void)f1873(K_16875, R3_16876, f1822(TX(1557), mixc14_16882, WHITE30_16884, L2_16883, white2_16900), at14_16902);
(void)f1875(K_16875, R3_16876, white2_16900);
(void)({ land_16897; undefined; });
return undefined;
}
// function 50199
Value w1856(const Call& c) { (void)c;   const Value Q_16889 = c.fn->held_()[0];  Value i_17024 = c[0]; 
return Value(f1854(element(Q_16889, i_17024)));
}
// function 50568
Value w1884(const Call& c) { (void)c;     Value x_17300 = c[0]; 
return x_17300;
}
// deg 52206
double f1926(Value Y2_17978, Box* yh_17747, Box* f3_17735) { Globals& G = *now_; 
return ({ double t32922 = std::atan(((num(yh_17747->v) - num(Y2_17978)) / num(f3_17735->v))); (t32922 / G.RAD7_1533); });
}
Value w1926(const Call& c) { (void)c; Box* yh_17747 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* f3_17735 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f1926(c[0], yh_17747, f3_17735)); }
// function 53407
Value w1997(const Call& c) { (void)c;   const Value l_18551 = c.fn->held_()[0];  Value a2_18577 = c[0]; Value __18578 = c[1]; Value i_18579 = c[2]; 
return ((Jmod(num(i_18579), 5.0) == 3.0) ? Value(Jmax(num(a2_18577), num(element(l_18551, i_18579)))) : a2_18577);
}
// h5 54243
Value f2043(double n3_18967, Value world_17716, Value i_18960) { Globals& G = *now_; 
return ({ const Value t35596[] = {get(world_17716, NM(86), SITE(22830)), Value((975.0 + n3_18967)), i_18960}; call(G.hash_29, undefined, t35596, uint32_t(3)); });
}
// function 55261
Value w2123(const Call& c) { (void)c;   Box* o_19473 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value z_19474 = c.fn->held_()[1]; const Value H6_19475 = c.fn->held_()[2]; const Value beam2_19476 = c.fn->held_()[3]; Box* f3_17735 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* dz_17727 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value world_17716 = c.fn->held_()[6]; Box* tone3_17811 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* L2_17771 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* airy2_17809 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* pale2_17806 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* time_17729 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* c2_17714 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* PX_17750 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* PY_17751 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* mo_17721 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* need3_17779 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* carX_17745 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* s2_17737 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* yh_17747 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* H0_17744 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* facing_17758 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* sunX_17756 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* w_17719 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* near13_17854 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* keep4_17822 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* big3_17815 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* turn4_17731 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* view10_17752 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* along3_17920 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* inTunnel_17828 = reinterpret_cast<Box*>(c.fn->held_()[30].b); const Value box10_17715 = c.fn->held_()[31]; Box* right_17749 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* land_17732 = reinterpret_cast<Box*>(c.fn->held_()[33].b); const Value st4_17717 = c.fn->held_()[34]; Box* v_17724 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* vel_17723 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* k_17734 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* bot_17748 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* X02_17846 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* X12_17847 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* line8_17807 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* white2_17765 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* here3_17742 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* here__17769 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* sky2_17753 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* lamps3_17784 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* lampK_17781 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* glare_17786 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* thick_17788 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* win3_17791 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* hour_17787 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* dew_17814 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* doy_17760 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* sunEl_17754 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* bare6_17762 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* autumn2_17761 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* snow2_17763 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* ra_17766 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* rb_17767 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* rt_17768 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* RG_17728 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* now3_17793 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* own8_17722 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* len_17733 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* water5_17827 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* seaNow_17836 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* FARS2_17841 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* motor_17842 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* across2_17881 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* frost_17801 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* dry6_17802 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* ground4_17804 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* rock3_17805 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* smear_17812 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* ride4_17957 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* veh_17959 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* folk3_17913 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* lives_17909 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* herd_17917 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* animal_17915 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* stroll2_17914 = reinterpret_cast<Box*>(c.fn->held_()[81].b); Box* looks_17912 = reinterpret_cast<Box*>(c.fn->held_()[82].b); Box* dust2_17918 = reinterpret_cast<Box*>(c.fn->held_()[83].b); Box* blinkOn_17919 = reinterpret_cast<Box*>(c.fn->held_()[84].b); Box* headlamp_17961 = reinterpret_cast<Box*>(c.fn->held_()[85].b); Box* clearOf_17861 = reinterpret_cast<Box*>(c.fn->held_()[86].b); Box* kit__17818 = reinterpret_cast<Box*>(c.fn->held_()[87].b);   
return f2124(o_19473->v, z_19474, H6_19475, beam2_19476, f3_17735, dz_17727, world_17716, tone3_17811, L2_17771, airy2_17809, pale2_17806, time_17729, c2_17714, PX_17750, PY_17751, mo_17721, need3_17779, carX_17745, s2_17737, yh_17747, H0_17744, facing_17758, sunX_17756, w_17719, near13_17854, keep4_17822, big3_17815, turn4_17731, view10_17752, along3_17920, inTunnel_17828, box10_17715, right_17749, land_17732, st4_17717, v_17724, vel_17723, k_17734, bot_17748, X02_17846, X12_17847, line8_17807, white2_17765, here3_17742, here__17769, sky2_17753, lamps3_17784, lampK_17781, glare_17786, thick_17788, win3_17791, hour_17787, dew_17814, doy_17760, sunEl_17754, bare6_17762, autumn2_17761, snow2_17763, ra_17766, rb_17767, rt_17768, RG_17728, now3_17793, own8_17722, len_17733, water5_17827, seaNow_17836, FARS2_17841, motor_17842, across2_17881, frost_17801, dry6_17802, ground4_17804, rock3_17805, smear_17812, ride4_17957, veh_17959, folk3_17913, lives_17909, herd_17917, animal_17915, stroll2_17914, looks_17912, dust2_17918, blinkOn_17919, headlamp_17961, clearOf_17861, kit__17818);
}
// tone 55296
Value w2132(const Call& c) { Globals& G = *now_; (void)c;   const double kin4_19482 = num(c.fn->held_()[0]); Box* tone3_17811 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value z_19478 = c.fn->held_()[2]; Box* L2_17771 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value o_19477 = c.fn->held_()[4]; Box* ground4_17804 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* airy2_17809 = reinterpret_cast<Box*>(c.fn->held_()[6].b); const Value st4_17717 = c.fn->held_()[7]; Box* here3_17742 = reinterpret_cast<Box*>(c.fn->held_()[8].b);  Value h5_19514 = c[0]; 
return ({ const Value t37139[] = {f2125(h5_19514, kin4_19482, tone3_17811, z_19478, L2_17771, o_19477, ground4_17804, airy2_17809, st4_17717, here3_17742)}; call(G.css_1467, undefined, t37139, uint32_t(1)); });
}
// function 54470
Value w2237(const Call& c) { (void)c;   Box* c2_17714 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* X02_17846 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double dX_17845 = num(c.fn->held_()[2]); const Value A3_17851 = c.fn->held_()[3]; Box* seaNow_17836 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value world_17716 = c.fn->held_()[5]; Box* PX_17750 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* PY_17751 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value P14_17849 = c.fn->held_()[8]; const Value V3_17850 = c.fn->held_()[9]; Box* carX_17745 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* s2_17737 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* f3_17735 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* dz_17727 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* yh_17747 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* H0_17744 = reinterpret_cast<Box*>(c.fn->held_()[15].b);  Value i_20056 = c[0]; Value k2_20057 = c[1]; 
return ({ const Value t38060 = c2_17714->v; const Value t38061 = element(t38060, (truthy(k2_20057) ? TX(89) : TX(90))); ({ Arr* t38062 = array(1); spread(t38062, f2235(i_20056, X02_17846, dX_17845, A3_17851, seaNow_17836, world_17716, PX_17750, PY_17751, P14_17849, V3_17850, carX_17745, s2_17737, f3_17735, dz_17727, yh_17747, H0_17744)); const Value t38062r = call(t38061, t38060, t38062->a, uint32_t(t38062->n)); keep(t38062); t38062r; }); });
}
// outline3 59007
Value f2329(Value c2_20536, Value Q_20549, Value o_20535, Value y_20532) { 
(void)({ const Value t39122 = c2_20536; invoke(t39122, NM(141), SITE(25092), nullptr, uint32_t(0)); });
(void)({ const Value t39123 = Q_20549; ({ const Value t39124[] = {Value(function(w2330, "", 2, {c2_20536}, 2))}; invoke(t39123, NM(12), SITE(25093), t39124, uint32_t(1)); }); });
(void)({ const Value t39125 = c2_20536; ({ const Value t39126[] = {({ Value t39130 = element(({ const Value t39127 = Q_20549; ({ const Value t39128[] = {Value((-1.0))}; invoke(t39127, NM(6), SITE(25094), t39128, uint32_t(1)); }); }), 0.0); add(t39130, ({ const Value t39129 = get(o_20535, NM(1098), SITE(25095)); truthy(t39129) ? t39129 : Value(0.0); })); }), ({ Value t39132 = add(y_20532, Value(5.0)); add(t39132, ({ const Value t39131 = get(o_20535, NM(1098), SITE(25096)); truthy(t39131) ? t39131 : Value(0.0); })); })}; invoke(t39125, NM(147), SITE(25097), t39126, uint32_t(2)); }); });
(void)({ const Value t39133 = c2_20536; ({ const Value t39134[] = {Value(({ Value t39136 = element(element(Q_20549, 0.0), 0.0); (num(t39136) - num(({ const Value t39135 = get(o_20535, NM(1098), SITE(25098)); truthy(t39135) ? t39135 : Value(0.0); }))); })), ({ Value t39138 = add(y_20532, Value(5.0)); add(t39138, ({ const Value t39137 = get(o_20535, NM(1098), SITE(25099)); truthy(t39137) ? t39137 : Value(0.0); })); })}; invoke(t39133, NM(147), SITE(25100), t39134, uint32_t(2)); }); });
(void)({ const Value t39139 = c2_20536; invoke(t39139, NM(146), SITE(25101), nullptr, uint32_t(0)); });
return undefined;
}
// function 59270
Value w2349(const Call& c) { (void)c;   const Value x_20749 = c.fn->held_()[0]; const double w_20750 = num(c.fn->held_()[1]); Box* y_20754 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double tilt2_20753 = num(c.fn->held_()[3]);  const Value t39406 = listOf(c[0]); Value a2_20757 = element(t39406, 0.0); Value b_20758 = element(t39406, 1.0); 
return listed({add(x_20749, Value((num(a2_20757) * w_20750))), add(({ Value t39407 = y_20754->v; add(t39407, Value((num(a2_20757) * tilt2_20753))); }), b_20758)});
}
// function 61284
Value w2443(const Call& c) { (void)c;     Value __21410 = c[0]; Value e_21411 = c[1]; 
return listed({listed({Value((num(e_21411) * 1.05)), Value(3.1)}), listed({Value((num(e_21411) * 1.05)), Value(4.0)})});
}
// function 66893
Value w2531(const Call& c) { (void)c;   const Value cl_22013 = c.fn->held_()[0];  Value e_22020 = c[0]; 
return ({ const Value t42142[] = {({ const Value t42143 = cl_22013; ({ const Value t42144[] = {e_22020, add(e_22020, Value(2.0))}; invoke(t42143, NM(197), SITE(26907), t42144, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1087), SITE(26906)), undefined, t42142, uint32_t(2)); });
}
// bicycle 66908
Value f2532(Value K_22021, double X_22022, Value z_22023, double dir_22024, double roll4_22025, Value load_22026, Value i_22027) { Globals& G = *now_; 
(void)({ const Value t42145 = K_22021; ({ const Value t42146[] = {made(SHAPE(430), {TX(1953), Value(X_22022), Value(dir_22024), Value(4.0), Value(1.8), ({ Value t42147 = listed({TX(1783), TX(1954), TX(1955)}); element(t42147, Jmod(num(i_22027), 3.0)); }), Value(roll4_22025), Value(1.0), Value(true)}), z_22023, get(get(K_22021, NM(101), SITE(26908)), NM(344), SITE(26909))}; invoke(t42145, NM(1454), SITE(26910), t42146, uint32_t(3)); }); });
Value P14_22028 = ({ const Value t42148[] = {K_22021, Value(X_22022), z_22023, get(K_22021, NM(205), SITE(26911)), Value(dir_22024)}; call(G.spot_1992, undefined, t42148, uint32_t(5)); }); Value o_22029 = ({ const Value t42149 = K_22021; ({ const Value t42150[] = {Value(((num(i_22027) * 7.0) + 3.0))}; invoke(t42149, NM(330), SITE(26912), t42150, uint32_t(1)); }); }); Value tint4_22030 = Value(function(w2533, "tint4", 1, {K_22021}, 2));
(void)({ Value t42153 = ({ Obj* t42151 = object(2); copyInto(t42151, o_22029); t42151->put(NM(114), TX(1951)); Value{t42151}; }); f2511(P14_22028, roll4_22025, t42153, tint4_22030, ({ const Value t42152 = load_22026; !truthy(t42152) ? t42152 : Value(function(w2534, "", 1, {K_22021, load_22026}, 2)); })); });
return undefined;
}
// function 67490
Value w2542(const Call& c) { Globals& G = *now_; (void)c;   const Value K_22058 = c.fn->held_()[0]; const Value P14_22063 = c.fn->held_()[1]; const Value X_22059 = c.fn->held_()[2]; const Value z_22060 = c.fn->held_()[3]; const Value i_22061 = c.fn->held_()[4];   
(void)f2525(K_22058, P14_22063, 4.4, 0.9);
(void)({ const Value t42251[] = {K_22058, ({ const Value t42252 = P14_22063; ({ const Value t42253[] = {Value((-3.0))}; invoke(t42252, NM(90), SITE(26972), t42253, uint32_t(1)); }); }), ({ const Value t42254 = P14_22063; ({ const Value t42255[] = {Value(1.7)}; invoke(t42254, NM(207), SITE(26973), t42255, uint32_t(1)); }); }), Value((3.0 * num(get(P14_22063, NM(200), SITE(26974))))), G.WARM9_1987, Value((0.35 * num(get(get(K_22058, NM(154), SITE(26975)), NM(189), SITE(26976)))))}; call(G.glow_1731, undefined, t42251, uint32_t(6)); });
(void)({ const Value t42256 = K_22058; ({ const Value t42257[] = {add(X_22059, Value(5.7)), z_22060, ({ Obj* t42258 = object(4); copyInto(t42258, ({ const Value t42259 = K_22058; ({ const Value t42260[] = {i_22061}; invoke(t42259, NM(330), SITE(26977), t42260, uint32_t(1)); }); })); t42258->put(NM(95), TX(856)); t42258->put(NM(517), TX(1960)); t42258->put(NM(96), Value((-1.0))); Value{t42258}; })}; invoke(t42256, NM(107), SITE(26978), t42257, uint32_t(3)); }); });
(void)({ const Value t42261 = K_22058; ({ const Value t42262[] = {add(X_22059, Value(3.0)), z_22060, ({ Obj* t42263 = object(4); copyInto(t42263, ({ const Value t42264 = K_22058; ({ const Value t42265[] = {add(i_22061, Value(1.0))}; invoke(t42264, NM(330), SITE(26979), t42265, uint32_t(1)); }); })); t42263->put(NM(95), TX(856)); t42263->put(NM(517), TX(1960)); t42263->put(NM(96), Value(1.0)); Value{t42263}; })}; invoke(t42261, NM(107), SITE(26980), t42262, uint32_t(3)); }); });
(void)({ const Value t42266[] = {K_22058, P14_22063, Value(4.4), Value(1.0), Value(7.0), Value(0.12)}; call(G.smoke2_1994, undefined, t42266, uint32_t(6)); });
return undefined;
}
// function 68304
Value w2550(const Call& c) { (void)c;   const double W8_22084 = num(c.fn->held_()[0]);  Value __22105 = c[0]; Value e_22106 = c[1]; 
return listed({listed({Value(((W8_22084 * num(e_22106)) / 12.0)), Value(3.3)}), listed({Value(((W8_22084 * num(e_22106)) / 12.0)), Value(4.2)})});
}
// lo 69759
Value f2619(double X_22666, Value PY_22650, Value land_22648, Value n3_22635, Value K_22634, double dx2_22656, Value z2_22653) { 
return ({ const Value t43478[] = {({ Value t43482 = get(({ Value t43479 = get(land_22648, NM(586), SITE(27763)); element(t43479, add(n3_22635, Value(1.0))); }), NM(167), SITE(27764)); element(t43482, ({ const Value t43480 = land_22648; ({ const Value t43481[] = {add(n3_22635, Value(1.0)), get(K_22634, NM(166), SITE(27765)), Value(Jround((X_22666 / dx2_22656)))}; invoke(t43480, NM(1363), SITE(27766), t43481, uint32_t(3)); }); })); }), z2_22653}; call(PY_22650, undefined, t43478, uint32_t(2)); });
}
// function 71838
Value w2693(const Call& c) { (void)c;   const double w_23282 = num(c.fn->held_()[0]);  Value y_23293 = c[0]; 
return listed({listed({Value(0.3), y_23293}), listed({Value((w_23282 - 0.3)), y_23293})});
}
// function 72125
Value w2697(const Call& c) { (void)c;     Value q2_23346 = c[0]; 
return ({ const Value t44961 = get(q2_23346, NM(1543), SITE(28638)); truthy(t44961) ? t44961 : Value(0.0); });
}
// function 72701
Value w2749(const Call& c) { Globals& G = *now_; (void)c;   const Value x_23832 = c.fn->held_()[0]; const Value y_23833 = c.fn->held_()[1]; const double m3_23820 = num(c.fn->held_()[2]); const Value ink_23825 = c.fn->held_()[3];  Value K2_23838 = c[0]; 
return ({ const Value t45992[] = {K2_23838, x_23832, y_23833, Value(m3_23820), ink_23825}; call(G.pen5_2078, undefined, t45992, uint32_t(5)); });
}
// herder 74949
Value f2793(Value K_24200, Value X_24201, Value z_24202, Value i_24203, double dir_24204, Value walk4_24205) { Globals& G = *now_; if (missing(dir_24204)) dir_24204 = 1.0; 
double s2_24206 = (equal(walk4_24205, ({ 0.0; undefined; })) ? 0.0 : (std::sin(num(walk4_24205)) * 0.06)); Value q2_24207 = ({ Value t46753 = listed({listed({Value(186.0), Value(52.0), Value(44.0)}), listed({Value(160.0), Value(44.0), Value(62.0)}), listed({Value(66.0), Value(74.0), Value(140.0)})}); element(t46753, Jmod(double(i32(num(i_24203)) & i32(255.0)), 3.0)); });
(void)({ const Value t46754 = K_24200; ({ const Value t46755[] = {X_24201, z_24202, ({ Obj* t46756 = object(5); copyInto(t46756, ({ const Value t46757 = K_24200; ({ const Value t46758[] = {i_24203}; invoke(t46757, NM(330), SITE(29575), t46758, uint32_t(1)); }); })); t46756->put(NM(113), TX(2025)); t46756->put(NM(96), Value(dir_24204)); t46756->put(NM(93), walk4_24205); t46756->put(NM(117), Value(1.04)); Value{t46756}; })}; invoke(t46754, NM(107), SITE(29576), t46755, uint32_t(3)); }); });
Value P14_24208 = ({ const Value t46759[] = {K_24200, X_24201, z_24202, Value(dir_24204), listed({listed({Value(((-0.24) - s2_24206)), Value(0.5)}), listed({Value((-0.2)), Value(1.46)}), listed({Value(0.1), Value(1.54)}), listed({Value(0.24), Value(1.3)}), listed({Value((0.26 + s2_24206)), Value(0.56)})}), q2_24207}; call(G.cloth_2211, undefined, t46759, uint32_t(6)); });
if (less(get(P14_24208, NM(200), SITE(29577)), Value(5.0), 1)) {
(void)({ const Value t46760 = P14_24208; ({ const Value t46761[] = {listed({listed({listed({Value((-0.2)), Value(0.8)}), listed({Value(0.24), Value(0.86)})}), listed({listed({Value((-0.2)), Value(1.1)}), listed({Value(0.24), Value(1.14)})}), listed({listed({Value(0.0), Value(0.54)}), listed({Value(0.0), Value(1.5)})})}), ({ const Value t46762 = K_24200; ({ const Value t46763[] = {listed({Value(44.0), Value(34.0), Value(44.0)}), Value(0.4)}; invoke(t46762, NM(198), SITE(29578), t46763, uint32_t(2)); }); }), Value(0.7)}; invoke(t46760, NM(213), SITE(29579), t46761, uint32_t(3)); }); });
}
(void)({ const Value t46764 = P14_24208; ({ const Value t46765[] = {listed({listed({listed({Value(0.42), Value(0.0)}), listed({Value(0.36), Value(1.7)})})}), ({ const Value t46766 = K_24200; ({ const Value t46767[] = {({ const Value t46768 = K_24200; ({ const Value t46769[] = {({ const Value t46770 = get(K_24200, NM(154), SITE(29580)); ({ const Value t46771[] = {listed({Value(112.0), Value(84.0), Value(62.0)})}; invoke(t46770, NM(237), SITE(29581), t46771, uint32_t(1)); }); }), get(get(K_24200, NM(154), SITE(29582)), NM(63), SITE(29583)), Value(0.2)}; invoke(t46768, NM(199), SITE(29584), t46769, uint32_t(3)); }); })}; invoke(t46766, NM(198), SITE(29585), t46767, uint32_t(1)); }); }), Value(Jmax(1.0, (0.06 * num(get(P14_24208, NM(200), SITE(29586))))))}; invoke(t46764, NM(213), SITE(29587), t46765, uint32_t(3)); }); });
return undefined;
}
// ok2 80508
bool f2863(double X_24913, Value K_24891) { Globals& G = *now_; 
return less(({ const Value t48125[] = {K_24891, Value(X_24913), TX(2045)}; call(G.share4_2409, undefined, t48125, uint32_t(3)); }), Value(0.6), 1);
}
// rooster 80860
Value f2889(Value P14_25176, Value mat5_25177, Value a2_25178, double h4_25179, Value i_25180) { Globals& G = *now_; 
double k_25181 = (h4_25179 / 1.9); Value q2_25182 = ({ Value t48826 = G.LOUD_2413; element(t48826, Jmod(double(i32(num(i_25180)) & i32(1023.0)), 8.0)); });
(void)({ const Value t48827 = P14_25176; ({ const Value t48828[] = {Value((num(a2_25178) - (0.4 * k_25181))), Value(0.0), Value((0.8 * k_25181)), Value((0.25 * k_25181)), ({ const Value t48829[] = {G.CREAM3_2378}; call(mat5_25177, undefined, t48829, uint32_t(1)); })}; invoke(t48827, NM(212), SITE(30700), t48828, uint32_t(5)); }); });
(void)({ const Value t48830 = P14_25176; ({ const Value t48831[] = {listed({listed({f2890((-0.1), 0.25, a2_25178, k_25181), f2890((-0.05), 0.7, a2_25178, k_25181)}), listed({f2890(0.12, 0.25, a2_25178, k_25181), f2890(0.05, 0.7, a2_25178, k_25181)})}), ({ const Value t48832[] = {listed({Value(222.0), Value(170.0), Value(70.0)})}; call(mat5_25177, undefined, t48832, uint32_t(1)); }), Value(1.6)}; invoke(t48830, NM(213), SITE(30701), t48831, uint32_t(3)); }); });
(void)({ const Value t48833 = P14_25176; ({ const Value t48834[] = {listed({f2890(0.3, 1.25, a2_25178, k_25181), f2890(0.1, 0.6, a2_25178, k_25181), ({ Arr* t48835 = array(2); spread(t48835, f2890((-0.4), 0.55, a2_25178, k_25181)); spread(t48835, f2890((-0.45), 1.0, a2_25178, k_25181)); Value{t48835}; }), ({ Arr* t48836 = array(2); spread(t48836, f2890((-0.9), 1.1, a2_25178, k_25181)); spread(t48836, f2890((-0.8), 1.7, a2_25178, k_25181)); Value{t48836}; }), ({ Arr* t48837 = array(2); spread(t48837, f2890((-0.4), 1.5, a2_25178, k_25181)); spread(t48837, f2890((-0.3), 1.15, a2_25178, k_25181)); Value{t48837}; }), ({ Arr* t48838 = array(2); spread(t48838, f2890(0.0, 1.1, a2_25178, k_25181)); spread(t48838, f2890(0.1, 1.65, a2_25178, k_25181)); Value{t48838}; }), f2890(0.4, 1.7, a2_25178, k_25181)}), ({ const Value t48839[] = {q2_25182}; call(mat5_25177, undefined, t48839, uint32_t(1)); })}; invoke(t48833, NM(461), SITE(30702), t48834, uint32_t(2)); }); });
(void)({ const Value t48840 = P14_25176; ({ const Value t48841[] = {add(a2_25178, Value((0.24 * k_25181))), Value((1.68 * k_25181)), Value((0.17 * k_25181)), ({ const Value t48842[] = {q2_25182}; call(mat5_25177, undefined, t48842, uint32_t(1)); })}; invoke(t48840, NM(215), SITE(30703), t48841, uint32_t(4)); }); });
(void)({ const Value t48843 = P14_25176; ({ const Value t48844[] = {listed({f2890(0.12, 1.82, a2_25178, k_25181), f2890(0.16, 2.0, a2_25178, k_25181), f2890(0.24, 1.86, a2_25178, k_25181), f2890(0.32, 2.0, a2_25178, k_25181), f2890(0.38, 1.8, a2_25178, k_25181)}), ({ const Value t48845[] = {listed({Value(206.0), Value(62.0), Value(54.0)})}; call(mat5_25177, undefined, t48845, uint32_t(1)); })}; invoke(t48843, NM(211), SITE(30704), t48844, uint32_t(2)); }); });
(void)({ const Value t48846 = P14_25176; ({ const Value t48847[] = {listed({f2890(0.38, 1.72, a2_25178, k_25181), f2890(0.56, 1.64, a2_25178, k_25181), f2890(0.38, 1.6, a2_25178, k_25181)}), ({ const Value t48848[] = {listed({Value(236.0), Value(190.0), Value(80.0)})}; call(mat5_25177, undefined, t48848, uint32_t(1)); })}; invoke(t48846, NM(211), SITE(30705), t48847, uint32_t(2)); }); });
return undefined;
}
// function 86217
Value w3043(const Call& c) { (void)c;   const Value U2_26177 = c.fn->held_()[0]; const Value out8_26179 = c.fn->held_()[1]; const Value K_26175 = c.fn->held_()[2]; const Value Q_26176 = c.fn->held_()[3];  Value i_26183 = c[0]; Value r_26184 = c[1]; 
double X_26185 = (num(add(i_26183, Value(0.5))) * 34.0);
if (truthy(({ const Value t51221 = U2_26177; ({ const Value t51222[] = {Value(X_26185), Value(58.0), Value(14.0)}; invoke(t51221, NM(1106), SITE(32264), t51222, uint32_t(3)); }); }))) {
(void)({ const Value t51223 = out8_26179; ({ const Value t51224[] = {listed({Value(57.6), Value(function(w3044, "", 0, {K_26175, Q_26176, U2_26177, Value(X_26185), r_26184}, 2))})}; invoke(t51223, NM(5), SITE(32265), t51224, uint32_t(1)); }); });
}
return undefined;
}
// P14 86405
Value f3063(Value q2_26339, Value mixc14_26320, Value L2_26318) { 
return ({ const Value t51709[] = {({ const Value t51710 = L2_26318; ({ const Value t51711[] = {q2_26339}; invoke(t51710, NM(237), SITE(32516), t51711, uint32_t(1)); }); }), get(L2_26318, NM(63), SITE(32517)), Value(0.12)}; call(mixc14_26320, undefined, t51709, uint32_t(3)); });
}
// one7 87081
double f3124(double e_26801, double n3_26802, Value Q_26789) { Globals& G = *now_; 
return double(i32((num(({ const Value t52795[] = {get(Q_26789, NM(86), SITE(33223)), Value(7801.0), Value(e_26801)}; call(G.hash_29, undefined, t52795, uint32_t(3)); })) * n3_26802)) | i32(0.0));
}
// due 87200
Value f3152(Value seed2_26879, Value kind3_26880, Value time_26881) { Globals& G = *now_; 
Value q2_26882 = element(G.SKY2_2627, kind3_26880); Value k_26883 = element(G.NO_2628, kind3_26880); double n3_26884 = std::floor((num(time_26881) / num(get(q2_26882, NM(1603), SITE(33314))))); Value r_26885 = Value(function(w3153, "r", 1, {seed2_26879, k_26883, Value(n3_26884)}, 2));
if (({ Value t52923 = f3153(Value(0.0), seed2_26879, k_26883, n3_26884); less(t52923, get(q2_26882, NM(14), SITE(33315)), 1); })) {
return null;
}
Value last3_26886 = ({ Arr* t52924 = array(2); spread(t52924, get(q2_26882, NM(1252), SITE(33316))); t52924->push(f3153(Value(1.0), seed2_26879, k_26883, n3_26884)); const Value t52924r = call(G.mix_26, undefined, t52924->a, uint32_t(t52924->n)); keep(t52924); t52924r; }); double t_26887 = ({ double t52926 = ((num(time_26881) - (n3_26884 * num(get(q2_26882, NM(1603), SITE(33317))))) - 4.0); (t52926 - ({ Value t52925 = f3153(Value(2.0), seed2_26879, k_26883, n3_26884); (num(t52925) * ((num(get(q2_26882, NM(1603), SITE(33318))) - num(last3_26886)) - 8.0)); })); });
return (((t_26887 < 0.0) || less(Value(t_26887), last3_26886, 1)) ? null : made(SHAPE(493), {Value(n3_26884), Value(t_26887), last3_26886, Value((t_26887 / num(last3_26886))), r_26885}));
}
// lightOn 87240
Value f3157(Value E2_26913, double az_26914, double el2_26915, Value body3_26916) { Globals& G = *now_; 
Value s2_26917 = ({ const Value t52970 = body3_26916; truthy(t52970) ? t52970 : get(get(E2_26913, NM(295), SITE(33364)), NM(230), SITE(33365)); }); double da_26918 = (num(get(s2_26917, NM(301), SITE(33366))) - az_26914); double x_26919 = (std::cos(num(get(s2_26917, NM(298), SITE(33367)))) * std::sin(da_26918)); double z_26920 = (std::cos(num(get(s2_26917, NM(298), SITE(33368)))) * std::cos(da_26918)); double y_26921 = std::sin(num(get(s2_26917, NM(298), SITE(33369)))); double up6_26922 = ((y_26921 * std::cos(el2_26915)) - (z_26920 * std::sin(el2_26915))); double to_26923 = ((y_26921 * std::sin(el2_26915)) + (z_26920 * std::cos(el2_26915)));
return listed({Value(({ double t52971 = (Jround(((std::atan2((-up6_26922), x_26919) / G.TAU47_2621) * 40.0)) / 40.0); (t52971 * G.TAU47_2621); })), Value((Jround((num(({ const Value t52972[] = {Value(((1.0 - to_26923) / 2.0)), Value(0.03), Value(0.97)}; call(G.clamp_25, undefined, t52972, uint32_t(3)); })) * 24.0)) / 24.0))});
}
// guests 87456
Value f3168(Value E2_27050, double view10_27051, Value turn4_27052, double big3_27053) { Globals& G = *now_; 
const Value t53189 = E2_27050; needObject(t53189); Value w_27054 = get(t53189, NM(101), SITE(33505)); Value c2_27055 = get(t53189, NM(110), SITE(33506)); Value L2_27056 = get(t53189, NM(154), SITE(33507)); Value box10_27057 = get(t53189, NM(212), SITE(33508)); Value right_27058 = get(t53189, NM(272), SITE(33509)); Value yh_27059 = get(t53189, NM(587), SITE(33510)); Value f3_27060 = get(t53189, NM(166), SITE(33511)); Value time_27061 = get(t53189, NM(105), SITE(33512)); Value seed2_27062 = get(w_27054, NM(86), SITE(33513)); double wide4_27063 = (truthy(get(get(E2_27050, NM(103), SITE(33516)), NM(40), SITE(33517))) ? Jmin(1.0, (((num(right_27058) - num(get(box10_27057, NM(0), SITE(33514)))) / 2.0) / num(f3_27060))) : std::atan((((num(right_27058) - num(get(box10_27057, NM(0), SITE(33515)))) / 2.0) / num(f3_27060)))); double bright2_27064 = (0.75 + (0.25 * num(get(L2_27056, NM(300), SITE(33518)))));
{
Value e_27065 = f3152(seed2_27062, TX(186), time_27061);
if (truthy(e_27065)) {
{
Value v0_27066 = ({ const Value t53190[] = {w_27054, TX(186), get(e_27065, NM(97), SITE(33519)), Value(view10_27051)}; call(G.start_2639, undefined, t53190, uint32_t(4)); }); double d_27067 = (less(({ const Value t53191 = e_27065; ({ const Value t53192[] = {Value(4.0)}; invoke(t53191, NM(108), SITE(33520), t53192, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value p_27068 = ({ const Value t53193[] = {add(v0_27066, Value(((d_27067 * ((1.3 * wide4_27063) + 0.3)) * ((2.0 * num(get(e_27065, NM(832), SITE(33521)))) - 1.0)))), Value(({ double t53196 = (0.3 + (0.14 * num(({ const Value t53194 = e_27065; ({ const Value t53195[] = {Value(5.0)}; invoke(t53194, NM(108), SITE(33522), t53195, uint32_t(1)); }); })))); (t53196 - (0.1 * Jpow(((2.0 * num(get(e_27065, NM(832), SITE(33523)))) - 1.0), 2.0))); }))}; call(turn4_27052, undefined, t53193, uint32_t(2)); });
if (truthy(p_27068)) {
{
(void)({ const Value t53197[] = {c2_27055, element(p_27068, 0.0), element(p_27068, 1.0), Value(1.5), listed({Value(255.0), Value(250.0), Value(236.0)}), Value(bright2_27064)}; call(G.dot_2641, undefined, t53197, uint32_t(6)); });
(void)({ const Value t53199 = ({ const Value t53198[] = {listed({Value(190.0), Value(206.0), Value(230.0)}), Value((0.7 * bright2_27064))}; call(G.css_1467, undefined, t53198, uint32_t(2)); }); set(c2_27055, NM(49), t53199, SITE(33524)); t53199; });
(void)({ const Value t53200 = c2_27055; ({ const Value t53201[] = {Value((num(element(p_27068, 0.0)) - 4.5)), Value((num(element(p_27068, 1.0)) - 0.5)), Value(3.0), Value(1.0)}; invoke(t53200, NM(243), SITE(33525), t53201, uint32_t(4)); }); });
(void)({ const Value t53202 = c2_27055; ({ const Value t53203[] = {add(element(p_27068, 0.0), Value(1.5)), Value((num(element(p_27068, 1.0)) - 0.5)), Value(3.0), Value(1.0)}; invoke(t53202, NM(243), SITE(33526), t53203, uint32_t(4)); }); });
if ((Jmod(num(time_27061), 2.4) < 0.16)) {
(void)({ const Value t53204[] = {c2_27055, element(p_27068, 0.0), element(p_27068, 1.0), Value(9.0), listed({Value(255.0), Value(110.0), Value(90.0)}), Value(0.8)}; call(G.lamp6_2640, undefined, t53204, uint32_t(6)); });
}
}
}
}
}
}
{
Value e_27069 = f3152(seed2_27062, TX(2146), time_27061);
if (truthy(e_27069)) {
{
Value v0_27070 = ({ const Value t53205[] = {w_27054, TX(2146), get(e_27069, NM(97), SITE(33527)), Value(view10_27051)}; call(G.start_2639, undefined, t53205, uint32_t(4)); }); Value t_27071 = get(e_27069, NM(104), SITE(33528)); double h4_27072 = ((1.9 * num(t_27071)) * num(t_27071)); double d_27073 = (less(({ const Value t53206 = e_27069; ({ const Value t53207[] = {Value(4.0)}; invoke(t53206, NM(108), SITE(33529), t53207, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double X_27074 = ((d_27073 * num(({ const Value t53208[] = {t_27071, Value(18.0), Value(95.0)}; call(G.ease_28, undefined, t53208, uint32_t(3)); }))) * 7600.0); double D9_27075 = 17000.0; Value p_27076 = ({ const Value t53209[] = {add(add(v0_27070, Value((((num(({ const Value t53210 = e_27069; ({ const Value t53211[] = {Value(5.0)}; invoke(t53210, NM(108), SITE(33530), t53211, uint32_t(1)); }); })) - 0.5) * wide4_27063) * 0.9))), Value(std::atan((X_27074 / D9_27075)))), Value(std::atan((h4_27072 / D9_27075)))}; call(turn4_27052, undefined, t53209, uint32_t(2)); });
if (truthy(({ const Value t53213 = p_27076; !truthy(t53213) ? t53213 : Value(({ Value t53212 = element(p_27076, 1.0); less(t53212, Value((num(get(box10_27057, NM(33), SITE(33531))) - 40.0)), 1); })); }))) {
{
const Value t53214 = listOf(p_27076); Value x_27077 = element(t53214, 0.0); Value y_27078 = element(t53214, 1.0); double a2_27079 = Jmin(1.0, (num(t_27071) / 2.0)); double lean5_27080 = ((d_27073 * num(({ const Value t53215[] = {t_27071, Value(14.0), Value(80.0)}; call(G.ease_28, undefined, t53215, uint32_t(3)); }))) * 1.05);
(void)({ const Value t53216 = c2_27055; invoke(t53216, NM(54), SITE(33532), nullptr, uint32_t(0)); });
(void)({ const Value t53217 = c2_27055; ({ const Value t53218[] = {x_27077, y_27078}; invoke(t53217, NM(165), SITE(33533), t53218, uint32_t(2)); }); });
(void)({ const Value t53219 = c2_27055; ({ const Value t53220[] = {Value(((-lean5_27080) * (-1.0)))}; invoke(t53219, NM(531), SITE(33534), t53220, uint32_t(1)); }); });
Value g_27081 = ({ const Value t53221 = c2_27055; ({ const Value t53222[] = {Value(0.0), Value(0.0), Value(0.0), Value(((20.0 + (0.5 * num(t_27071))) * big3_27053))}; invoke(t53221, NM(233), SITE(33535), t53222, uint32_t(4)); }); }); double W8_27082 = ((3.0 + (0.22 * num(t_27071))) * big3_27053); double l_27083 = ((20.0 + (0.5 * num(t_27071))) * big3_27053);
(void)({ const Value t53223 = g_27081; ({ const Value t53224[] = {Value(0.0), ({ const Value t53225[] = {listed({Value(210.0), Value(226.0), Value(255.0)}), Value((0.5 * a2_27079))}; call(G.css_1467, undefined, t53225, uint32_t(2)); })}; invoke(t53223, NM(234), SITE(33536), t53224, uint32_t(2)); }); });
(void)({ const Value t53226 = g_27081; ({ const Value t53227[] = {Value(1.0), ({ const Value t53228[] = {listed({Value(150.0), Value(180.0), Value(240.0)}), Value(0.0)}; call(G.css_1467, undefined, t53228, uint32_t(2)); })}; invoke(t53226, NM(234), SITE(33537), t53227, uint32_t(2)); }); });
(void)({ const Value t53229 = g_27081; set(c2_27055, NM(49), t53229, SITE(33538)); t53229; });
(void)({ const Value t53230 = c2_27055; invoke(t53230, NM(141), SITE(33539), nullptr, uint32_t(0)); });
(void)({ const Value t53231 = c2_27055; ({ const Value t53232[] = {Value((-1.0)), Value(0.0)}; invoke(t53231, NM(148), SITE(33540), t53232, uint32_t(2)); }); });
(void)({ const Value t53233 = c2_27055; ({ const Value t53234[] = {Value(((-W8_27082) * 0.8)), Value((l_27083 * 0.3)), Value((-W8_27082)), Value(l_27083)}; invoke(t53233, NM(329), SITE(33541), t53234, uint32_t(4)); }); });
(void)({ const Value t53235 = c2_27055; ({ const Value t53236[] = {Value(W8_27082), Value(l_27083)}; invoke(t53235, NM(147), SITE(33542), t53236, uint32_t(2)); }); });
(void)({ const Value t53237 = c2_27055; ({ const Value t53238[] = {Value((W8_27082 * 0.8)), Value((l_27083 * 0.3)), Value(1.0), Value(0.0)}; invoke(t53237, NM(329), SITE(33543), t53238, uint32_t(4)); }); });
(void)({ const Value t53239 = c2_27055; invoke(t53239, NM(143), SITE(33544), nullptr, uint32_t(0)); });
(void)({ const Value t53240 = c2_27055; invoke(t53240, NM(61), SITE(33545), nullptr, uint32_t(0)); });
(void)({ const Value t53241[] = {c2_27055, x_27077, y_27078, Value((12.0 * big3_27053)), listed({Value(226.0), Value(236.0), Value(255.0)}), Value((0.9 * a2_27079))}; call(G.lamp6_2640, undefined, t53241, uint32_t(6)); });
(void)({ const Value t53242[] = {c2_27055, x_27077, y_27078, Value(1.6), listed({Value(255.0), Value(255.0), Value(255.0)}), Value(a2_27079)}; call(G.dot_2641, undefined, t53242, uint32_t(6)); });
if (less(t_27071, Value(26.0), 0)) {
(void)({ const Value t53243[] = {c2_27055, element(p_27076, 0.0), Value((num(yh_27059) - 2.0)), Value((60.0 * big3_27053)), listed({Value(220.0), Value(224.0), Value(236.0)}), Value((0.3 * (1.0 - (num(t_27071) / 26.0))))}; call(G.lamp6_2640, undefined, t53243, uint32_t(6)); });
}
}
}
}
}
}
{
Value e_27084 = f3152(seed2_27062, TX(1073), time_27061);
if (truthy(e_27084)) {
{
Value v0_27085 = ({ const Value t53244[] = {w_27054, TX(1073), get(e_27084, NM(97), SITE(33546)), Value(view10_27051)}; call(G.start_2639, undefined, t53244, uint32_t(4)); }); Value way2_27086 = ({ Value t53248 = G.WAYS_2629; element(t53248, std::floor(({ Value t53247 = ({ const Value t53245 = e_27084; ({ const Value t53246[] = {Value(3.0)}; invoke(t53245, NM(108), SITE(33547), t53246, uint32_t(1)); }); }); (num(t53247) * num(lengthOf(G.WAYS_2629, SITE(33548)))); }))); }); double d_27087 = (less(({ const Value t53249 = e_27084; ({ const Value t53250[] = {Value(4.0)}; invoke(t53249, NM(108), SITE(33549), t53250, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double el2_27088 = (0.2 + (0.16 * num(({ const Value t53251 = e_27084; ({ const Value t53252[] = {Value(5.0)}; invoke(t53251, NM(108), SITE(33550), t53252, uint32_t(1)); }); })))); Value u_27089 = get(e_27084, NM(832), SITE(33551));
if (equal(way2_27086, TX(1345))) {
{
Value p_27093 = ({ double t53254 = ((d_27087 * (wide4_27063 + 0.06)) * ((2.0 * num(u_27089)) - 1.0)); f3169(Value(t53254), ({ double t53253 = (el2_27088 + (0.02 * std::sin((num(u_27089) * 9.0)))); (t53253 + (0.012 * std::sin((num(time_27061) * 0.7)))); }), turn4_27052, v0_27085); }); double a2_27094 = (bright2_27064 * (0.62 + (0.38 * std::sin(({ double t53255 = (num(time_27061) * 0.9); (t53255 + (2.0 * std::sin((num(time_27061) * 0.23)))); })))));
if (truthy(p_27093)) {
{
(void)({ const Value t53256[] = {c2_27055, element(p_27093, 0.0), element(p_27093, 1.0), Value((15.0 * big3_27053)), listed({Value(255.0), Value(206.0), Value(150.0)}), Value((0.75 * a2_27094))}; call(G.lamp6_2640, undefined, t53256, uint32_t(6)); });
(void)({ const Value t53257[] = {c2_27055, element(p_27093, 0.0), element(p_27093, 1.0), Value(1.9), listed({Value(255.0), Value(244.0), Value(220.0)}), Value(a2_27094)}; call(G.dot_2641, undefined, t53257, uint32_t(6)); });
}
}
}
} else {
if (equal(way2_27086, TX(2147))) {
for (Walk t53258(listed({Value(0.0), Value(1.0)})); t53258.next();) { Value k_27095 = t53258.now();
{
double q2_27096 = ({ double t53259 = (num(time_27061) * 0.5); (t53259 + (num(k_27095) * M_PI)); }); Value p_27097 = ({ double t53260 = (((d_27087 * (wide4_27063 + 0.06)) * ((2.0 * num(u_27089)) - 1.0)) + (0.022 * std::cos(q2_27096))); f3169(Value(t53260), ((el2_27088 + (0.012 * std::sin(q2_27096))) + (0.03 * num(u_27089))), turn4_27052, v0_27085); });
if (truthy(p_27097)) {
{
(void)({ const Value t53261[] = {c2_27055, element(p_27097, 0.0), element(p_27097, 1.0), Value((11.0 * big3_27053)), (truthy(k_27095) ? listed({Value(160.0), Value(220.0), Value(255.0)}) : listed({Value(190.0), Value(255.0), Value(220.0)})), Value((0.7 * bright2_27064))}; call(G.lamp6_2640, undefined, t53261, uint32_t(6)); });
(void)({ const Value t53262[] = {c2_27055, element(p_27097, 0.0), element(p_27097, 1.0), Value(1.5), listed({Value(240.0), Value(250.0), Value(255.0)}), Value(bright2_27064)}; call(G.dot_2641, undefined, t53262, uint32_t(6)); });
}
}
}
}
} else {
if (equal(way2_27086, TX(2148))) {
{
Value m3_27098 = f3169(Value(((d_27087 * (wide4_27063 + 0.2)) * ((2.0 * num(u_27089)) - 1.0))), (el2_27088 + 0.06), turn4_27052, v0_27085); double R3_27099 = (21.0 * big3_27053);
if (truthy(m3_27098)) {
{
double q2_27100 = ((-0.12) * d_27087); Value l_27101 = ({ const Value t53263 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t53264[] = {Value(function(w3170, "", 1, {Value(q2_27100), Value(d_27087), m3_27098, Value(R3_27099)}, 2))}; invoke(t53263, NM(41), SITE(33552), t53264, uint32_t(1)); }); });
(void)({ const Value t53265 = c2_27055; invoke(t53265, NM(141), SITE(33553), nullptr, uint32_t(0)); });
(void)({ const Value t53266 = l_27101; ({ const Value t53267[] = {Value(function(w3171, "", 2, {c2_27055}, 2))}; invoke(t53266, NM(12), SITE(33554), t53267, uint32_t(1)); }); });
(void)({ const Value t53268 = c2_27055; invoke(t53268, NM(146), SITE(33555), nullptr, uint32_t(0)); });
(void)({ const Value t53269 = TX(2149); set(c2_27055, NM(49), t53269, SITE(33556)); t53269; });
(void)({ const Value t53270 = c2_27055; invoke(t53270, NM(143), SITE(33557), nullptr, uint32_t(0)); });
(void)({ const Value t53272 = ({ const Value t53271[] = {listed({Value(120.0), Value(130.0), Value(146.0)}), Value(0.22)}; call(G.css_1467, undefined, t53271, uint32_t(2)); }); set(c2_27055, NM(140), t53272, SITE(33558)); t53272; });
(void)({ const double t53273 = 0.8; set(c2_27055, NM(144), Value(t53273), SITE(33559)); t53273; });
(void)({ const Value t53274 = c2_27055; invoke(t53274, NM(145), SITE(33560), nullptr, uint32_t(0)); });
for (Walk t53275(l_27101); t53275.next();) { Value p_27106 = t53275.now();
{
(void)({ const Value t53276[] = {c2_27055, element(p_27106, 0.0), element(p_27106, 1.0), Value((8.0 * big3_27053)), listed({Value(255.0), Value(238.0), Value(214.0)}), Value((0.6 * bright2_27064))}; call(G.lamp6_2640, undefined, t53276, uint32_t(6)); });
(void)({ const Value t53277[] = {c2_27055, element(p_27106, 0.0), element(p_27106, 1.0), Value(1.7), listed({Value(255.0), Value(248.0), Value(232.0)}), Value((0.9 * bright2_27064))}; call(G.dot_2641, undefined, t53277, uint32_t(6)); });
}
}
(void)({ const Value t53278[] = {c2_27055, element(m3_27098, 0.0), element(m3_27098, 1.0), Value((10.0 * big3_27053)), listed({Value(255.0), Value(90.0), Value(76.0)}), Value((0.34 + (0.24 * std::sin((num(time_27061) * 1.1)))))}; call(G.lamp6_2640, undefined, t53278, uint32_t(6)); });
}
}
}
} else {
{
Value t_27107 = get(e_27084, NM(104), SITE(33561)); Value T4_27108 = get(e_27084, NM(1252), SITE(33562)); double off3_27109 = ({ double t53281 = (M_PI - num(v0_27085)); (t53281 - ({ double t53280 = G.TAU47_2621; (t53280 * Jround(({ double t53279 = (M_PI - num(v0_27085)); (t53279 / G.TAU47_2621); }))); })); }); double stay_27110 = ((((((off3_27109 * 0.3) - 0.1) > 0.0) ? (-1.0) : 1.0) * (0.32 + (0.34 * num(({ const Value t53282 = e_27084; ({ const Value t53283[] = {Value(6.0)}; invoke(t53282, NM(108), SITE(33563), t53283, uint32_t(1)); }); }))))) * wide4_27063); double go4_27111 = (num(T4_27108) - 1.1); double k_27112 = (less(t_27107, Value(9.0), 0) ? (1.0 - Jpow((1.0 - (num(t_27107) / 9.0)), 3.0)) : 1.0); double q2_27113 = (less(t_27107, Value(go4_27111), 1) ? Jpow(((num(t_27107) - go4_27111) / 1.1), 2.4) : 0.0); Value p_27114 = ({ Value t53285 = add(({ const Value t53284[] = {Value(((-d_27087) * (wide4_27063 + 0.1))), Value(stay_27110), Value(k_27112)}; call(G.mix_26, undefined, t53284, uint32_t(3)); }), Value((((d_27087 * q2_27113) * 2.2) * wide4_27063))); f3169(t53285, (((el2_27088 + ((0.012 * std::sin((num(time_27061) * 0.6))) * (1.0 - q2_27113))) + (0.14 * (1.0 - k_27112))) + (0.5 * q2_27113)), turn4_27052, v0_27085); });
if (truthy(p_27114)) {
{
double r_27115 = (11.0 * big3_27053); const Value t53286 = listOf(p_27114); Value x_27116 = element(t53286, 0.0); Value y_27117 = element(t53286, 1.0);
if ((q2_27113 > 0.0)) {
{
(void)({ const Value t53288 = ({ const Value t53287[] = {listed({Value(190.0), Value(236.0), Value(255.0)}), Value(0.5)}; call(G.css_1467, undefined, t53287, uint32_t(2)); }); set(c2_27055, NM(140), t53288, SITE(33564)); t53288; });
(void)({ const double t53289 = 2.0; set(c2_27055, NM(144), Value(t53289), SITE(33565)); t53289; });
(void)({ const Value t53290 = c2_27055; invoke(t53290, NM(141), SITE(33566), nullptr, uint32_t(0)); });
(void)({ const Value t53291 = c2_27055; ({ const Value t53292[] = {x_27116, y_27117}; invoke(t53291, NM(148), SITE(33567), t53292, uint32_t(2)); }); });
(void)({ const Value t53293 = c2_27055; ({ const Value t53294[] = {Value((num(x_27116) - (((d_27087 * 90.0) * big3_27053) * Jmin(1.0, (q2_27113 * 6.0))))), add(y_27117, Value(((22.0 * big3_27053) * Jmin(1.0, (q2_27113 * 6.0)))))}; invoke(t53293, NM(147), SITE(33568), t53294, uint32_t(2)); }); });
(void)({ const Value t53295 = c2_27055; invoke(t53295, NM(145), SITE(33569), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t53296[] = {c2_27055, x_27116, add(y_27117, Value(2.0)), Value((r_27115 * 2.4)), listed({Value(170.0), Value(226.0), Value(255.0)}), Value((0.34 + (0.14 * std::sin((num(time_27061) * 1.7)))))}; call(G.lamp6_2640, undefined, t53296, uint32_t(6)); });
(void)({ const Value t53297 = c2_27055; invoke(t53297, NM(54), SITE(33570), nullptr, uint32_t(0)); });
(void)({ const Value t53298 = c2_27055; ({ const Value t53299[] = {x_27116, y_27117}; invoke(t53298, NM(165), SITE(33571), t53299, uint32_t(2)); }); });
(void)({ const Value t53300 = c2_27055; ({ const Value t53301[] = {Value(((-0.06) * d_27087))}; invoke(t53300, NM(531), SITE(33572), t53301, uint32_t(1)); }); });
(void)({ const Value t53302 = c2_27055; invoke(t53302, NM(141), SITE(33573), nullptr, uint32_t(0)); });
(void)({ const Value t53303 = c2_27055; ({ const Value t53304[] = {Value((-r_27115)), Value(0.0)}; invoke(t53303, NM(148), SITE(33574), t53304, uint32_t(2)); }); });
(void)({ const Value t53305 = c2_27055; ({ const Value t53306[] = {Value(((-r_27115) * 0.4)), Value(((-r_27115) * 0.34)), Value(0.0), Value(((-r_27115) * 0.36))}; invoke(t53305, NM(329), SITE(33575), t53306, uint32_t(4)); }); });
(void)({ const Value t53307 = c2_27055; ({ const Value t53308[] = {Value((r_27115 * 0.4)), Value(((-r_27115) * 0.34)), Value(r_27115), Value(0.0)}; invoke(t53307, NM(329), SITE(33576), t53308, uint32_t(4)); }); });
(void)({ const Value t53309 = c2_27055; ({ const Value t53310[] = {Value((r_27115 * 0.4)), Value((r_27115 * 0.2)), Value(0.0), Value((r_27115 * 0.21))}; invoke(t53309, NM(329), SITE(33577), t53310, uint32_t(4)); }); });
(void)({ const Value t53311 = c2_27055; ({ const Value t53312[] = {Value(((-r_27115) * 0.4)), Value((r_27115 * 0.2)), Value((-r_27115)), Value(0.0)}; invoke(t53311, NM(329), SITE(33578), t53312, uint32_t(4)); }); });
(void)({ const Value t53315 = ({ const Value t53313[] = {({ const Value t53314[] = {listed({Value(64.0), Value(72.0), Value(84.0)}), listed({Value(186.0), Value(194.0), Value(200.0)}), Value((0.75 * num(get(L2_27056, NM(231), SITE(33579)))))}; call(G.mixc_1468, undefined, t53314, uint32_t(3)); })}; call(G.css_1467, undefined, t53313, uint32_t(1)); }); set(c2_27055, NM(49), t53315, SITE(33580)); t53315; });
(void)({ const Value t53316 = c2_27055; invoke(t53316, NM(143), SITE(33581), nullptr, uint32_t(0)); });
(void)({ const Value t53318 = ({ const Value t53317[] = {listed({Value(206.0), Value(220.0), Value(230.0)}), Value(0.8)}; call(G.css_1467, undefined, t53317, uint32_t(2)); }); set(c2_27055, NM(140), t53318, SITE(33582)); t53318; });
(void)({ const double t53319 = 0.8; set(c2_27055, NM(144), Value(t53319), SITE(33583)); t53319; });
(void)({ const Value t53320 = c2_27055; invoke(t53320, NM(145), SITE(33584), nullptr, uint32_t(0)); });
{ double i_27118 = 0.0;
for (; (i_27118 < 5.0); (i_27118 = (i_27118 + 1.0))) {
{
double a2_27119 = (0.35 + (0.65 * Jmax(0.0, std::sin(({ double t53322 = (num(time_27061) * 2.2); (t53322 - (i_27118 * 1.1)); })))));
(void)({ const Value t53324 = ({ const Value t53323[] = {listed({Value(210.0), Value(246.0), Value(255.0)}), Value(a2_27119)}; call(G.css_1467, undefined, t53323, uint32_t(2)); }); set(c2_27055, NM(49), t53324, SITE(33585)); t53324; });
(void)({ const Value t53325 = c2_27055; ({ const Value t53326[] = {Value(((((i_27118 - 2.0) * r_27115) * 0.34) - 0.7)), Value((r_27115 * 0.06)), Value(1.4), Value(1.4)}; invoke(t53325, NM(243), SITE(33586), t53326, uint32_t(4)); }); });
}
} }
(void)({ const Value t53327 = c2_27055; invoke(t53327, NM(61), SITE(33587), nullptr, uint32_t(0)); });
}
}
}
}
}
}
}
}
}
return undefined;
}
// r 87588
Value f3173(double q3_27148, Value w_27121, Value e_27128, Box* i_27140) { Globals& G = *now_; 
return ({ const Value t53365[] = {get(w_27121, NM(86), SITE(33616)), Value((7995.0 + q3_27148)), ({ double t53366 = (num(get(e_27128, NM(97), SITE(33617))) * 64.0); add(Value(t53366), i_27140->v); })}; call(G.hash_29, undefined, t53365, uint32_t(3)); });
}
// el2 89395
Value f3244(Value l2_27716, double k_27717, Value c2_27627) { Globals& G = *now_; 
(void)({ const Value t54742 = c2_27627; invoke(t54742, NM(141), SITE(34397), nullptr, uint32_t(0)); });
{ double i_27718 = 0.0;
for (; ({ double t54744 = i_27718; less(Value(t54744), lengthOf(l2_27716, SITE(34398)), 0); }); (void)(i_27718 = (i_27718 + 3.0))) {
{
(void)({ const Value t54745 = c2_27627; ({ const Value t54746[] = {({ Value t54747 = element(l2_27716, i_27718); add(t54747, element(l2_27716, (i_27718 + 2.0))); }), element(l2_27716, (i_27718 + 1.0))}; invoke(t54745, NM(148), SITE(34399), t54746, uint32_t(2)); }); });
(void)({ const Value t54748 = c2_27627; ({ const Value t54749[] = {element(l2_27716, i_27718), element(l2_27716, (i_27718 + 1.0)), element(l2_27716, (i_27718 + 2.0)), Value(Jmax(0.5, (num(element(l2_27716, (i_27718 + 2.0))) * k_27717))), Value(0.0), Value(0.0), Value(G.TAU51_2724)}; invoke(t54748, NM(142), SITE(34400), t54749, uint32_t(7)); }); });
}
} }
(void)({ const Value t54750 = c2_27627; invoke(t54750, NM(143), SITE(34401), nullptr, uint32_t(0)); });
return undefined;
}
// function 91199
Value w3313(const Call& c) { (void)c;   const Value B12_28198 = c.fn->held_()[0]; const Value z_28168 = c.fn->held_()[1];  Value q2_28220 = c[0]; 
return listed({get(q2_28220, NM(64), SITE(35099)), Value(({ double t55849 = ((num(({ const Value t55848 = ({ Value t55846; t55846 = element(({ const Value t55847 = element(B12_28198, get(q2_28220, NM(149), SITE(35100))); if (t55847.none()) goto L55845; get(t55847, NM(160), SITE(35101)); }), 0.0); L55845: t55846; }); truthy(t55848) ? t55848 : Value(30.0); })) / 2.0) + 8.0); (t55849 + (num(z_28168) * 0.06)); }))});
}
// r 91503
Value f3333(Value e_28398, Value sd_28347, Value z_28366, Box* i_28370) { Globals& G = *now_; 
return ({ const Value t56057[] = {sd_28347, add(add(Value(4300.0), z_28366), e_28398), i_28370->v}; call(G.hash_29, undefined, t56057, uint32_t(3)); });
}
Value w3333(const Call& c) { (void)c; const Value sd_28347 = c.fn->held_()[0]; const Value z_28366 = c.fn->held_()[1]; Box* i_28370 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f3333(c[0], sd_28347, z_28366, i_28370)); }
// function 91732
Value w3350(const Call& c) { (void)c;   const Value a2_28566 = c.fn->held_()[0]; const double w_28567 = num(c.fn->held_()[1]);  Value __28581 = c[0]; Value e_28582 = c[1]; 
return listed({listed({a2_28566, Value((0.3 + (num(e_28582) * 0.34)))}), listed({add(a2_28566, Value(w_28567)), Value((0.3 + (num(e_28582) * 0.34)))})});
}
// office_ 91907
Value f3373(Value K_28712, Value P14_28713, Value a2_28714, Value w_28715, Value s2_28716, Value X_28717, Value fl_28718, Value Z6_28719) { Globals& G = *now_; if (missing(Z6_28719)) Z6_28719 = Value(G.FZ_2854); 
const Value t56893 = K_28712; needObject(t56893); Value L2_28720 = get(t56893, NM(154), SITE(35656)); Value f3_28721 = ({ const Value t56894[] = {K_28712}; call(G.near6_2075, undefined, t56894, uint32_t(1)); }); double h4_28723 = 3.5; double g_28724 = 5.0; double top2_28725 = (g_28724 + (num(fl_28718) * h4_28723)); bool glass3_28726 = less(f3374(1.0, s2_28716), Value(0.5), 0); Value ti_28727 = (glass3_28726 ? listed({Value(110.0), Value(136.0), Value(152.0)}) : ({ Value t56895 = listed({listed({Value(186.0), Value(178.0), Value(164.0)}), listed({Value(200.0), Value(200.0), Value(196.0)}), listed({Value(150.0), Value(140.0), Value(130.0)}), listed({Value(168.0), Value(172.0), Value(174.0)})}); element(t56895, double(i32((num(f3374(2.0, s2_28716)) * 4.0)) | i32(0.0))); })); Value body3_28728 = (glass3_28726 ? ({ const Value t56896 = K_28712; ({ const Value t56897[] = {({ const Value t56898 = K_28712; ({ const Value t56899[] = {({ const Value t56900 = K_28712; ({ const Value t56901[] = {({ const Value t56902 = L2_28720; ({ const Value t56903[] = {ti_28727}; invoke(t56902, NM(237), SITE(35657), t56903, uint32_t(1)); }); }), get(L2_28720, NM(246), SITE(35658)), Value((0.4 * num(get(L2_28720, NM(231), SITE(35659)))))}; invoke(t56900, NM(199), SITE(35660), t56901, uint32_t(3)); }); }), get(L2_28720, NM(63), SITE(35661)), Value(0.14)}; invoke(t56898, NM(199), SITE(35662), t56899, uint32_t(3)); }); })}; invoke(t56896, NM(198), SITE(35663), t56897, uint32_t(1)); }); }) : ({ const Value t56904[] = {ti_28727}; call(f3_28721, undefined, t56904, uint32_t(1)); }));
(void)({ const Value t56905[] = {K_28712, P14_28713, X_28717, a2_28714, w_28715, Value(top2_28725), Z6_28719, Value(16.0), ({ const Value t56906[] = {({ const Value t56907 = ti_28727; ({ const Value t56908[] = {Value(function(w3375, "", 1, {}, 2))}; invoke(t56907, NM(41), SITE(35664), t56908, uint32_t(1)); }); })}; call(f3_28721, undefined, t56906, uint32_t(1)); })}; call(G.flank2_2862, undefined, t56905, uint32_t(9)); });
(void)({ const Value t56909 = P14_28713; ({ const Value t56910[] = {a2_28714, Value(0.0), w_28715, Value(top2_28725), body3_28728}; invoke(t56909, NM(212), SITE(35665), t56910, uint32_t(5)); }); });
if (glass3_28726) {
{
(void)({ const Value t56911[] = {K_28712, P14_28713, a2_28714, Value(g_28724), w_28715, Value((num(fl_28718) * h4_28723)), Value(Jround((num(w_28715) / 1.6))), fl_28718, s2_28716, made(SHAPE(529), {Value(0.92), Value(0.8), listed({Value(96.0), Value(122.0), Value(138.0)}), Value(0.42), Value(0.42)})}; call(G.panes4_2808, undefined, t56911, uint32_t(10)); });
}
} else {
if (less(f3374(3.0, s2_28716), Value(0.5), 0)) {
(void)({ const Value t56912[] = {K_28712, P14_28713, add(a2_28714, Value(0.6)), Value(g_28724), Value((num(w_28715) - 1.2)), Value((num(fl_28718) * h4_28723)), Value(Jround((num(w_28715) / 2.4))), fl_28718, s2_28716, made(SHAPE(527), {Value(0.74), Value(0.56), Value(0.42)})}; call(G.panes4_2808, undefined, t56912, uint32_t(10)); });
} else {
(void)({ const Value t56913[] = {K_28712, P14_28713, add(a2_28714, Value(0.3)), Value(g_28724), Value((num(w_28715) - 0.6)), Value((num(fl_28718) * h4_28723)), Value(Jround((num(w_28715) / 1.8))), fl_28718, s2_28716, made(SHAPE(527), {Value(1.0), Value(0.52), Value(0.42)})}; call(G.panes4_2808, undefined, t56913, uint32_t(10)); });
}
}
(void)({ const Value t56914 = P14_28713; ({ const Value t56915[] = {a2_28714, Value(0.0), w_28715, Value(g_28724), ({ const Value t56916[] = {(glass3_28726 ? listed({Value(150.0), Value(156.0), Value(158.0)}) : ({ const Value t56917 = ti_28727; ({ const Value t56918[] = {Value(function(w3376, "", 1, {}, 2))}; invoke(t56917, NM(41), SITE(35666), t56918, uint32_t(1)); }); }))}; call(f3_28721, undefined, t56916, uint32_t(1)); })}; invoke(t56914, NM(212), SITE(35667), t56915, uint32_t(5)); }); });
(void)({ const Value t56919 = P14_28713; ({ const Value t56920[] = {add(a2_28714, Value(1.0)), Value(0.2), Value((num(w_28715) - 2.0)), Value((g_28724 - 1.2)), ({ const Value t56921 = K_28712; ({ const Value t56922[] = {({ const Value t56923 = K_28712; ({ const Value t56924[] = {({ const Value t56925 = K_28712; ({ const Value t56926[] = {({ const Value t56927 = L2_28720; ({ const Value t56928[] = {listed({Value(104.0), Value(120.0), Value(128.0)})}; invoke(t56927, NM(237), SITE(35668), t56928, uint32_t(1)); }); }), get(L2_28720, NM(246), SITE(35669)), Value(0.2)}; invoke(t56925, NM(199), SITE(35670), t56926, uint32_t(3)); }); }), listed({Value(255.0), Value(236.0), Value(206.0)}), Value(((0.72 * num(({ const Value t56929[] = {K_28712}; call(G.eve3_2801, undefined, t56929, uint32_t(1)); }))) + 0.08))}; invoke(t56923, NM(199), SITE(35671), t56924, uint32_t(3)); }); })}; invoke(t56921, NM(198), SITE(35672), t56922, uint32_t(1)); }); })}; invoke(t56919, NM(212), SITE(35673), t56920, uint32_t(5)); }); });
if (less(get(P14_28713, NM(200), SITE(35674)), Value(4.0), 1)) {
(void)({ const Value t56930 = P14_28713; ({ const Value t56931[] = {({ const Value t56932 = global(NM(136), SITE(35675)); ({ const Value t56933[] = {made(SHAPE(10), {Value(Jround((num(w_28715) / 3.0)))}), Value(function(w3377, "", 2, {a2_28714, w_28715, Value(g_28724)}, 2))}; invoke(t56932, NM(80), SITE(35676), t56933, uint32_t(2)); }); }), ({ const Value t56934[] = {listed({Value(100.0), Value(104.0), Value(106.0)})}; call(f3_28721, undefined, t56934, uint32_t(1)); }), Value(1.0)}; invoke(t56930, NM(213), SITE(35677), t56931, uint32_t(3)); }); });
}
(void)({ Value t56936 = add(a2_28714, Value(1.0)); double t56937 = (num(w_28715) - 2.0); f229(K_28712, P14_28713, t56936, 0.2, t56937, (g_28724 - 1.2), s2_28716, ({ const Value t56935[] = {K_28712}; call(G.eve3_2801, undefined, t56935, uint32_t(1)); })); });
(void)({ const Value t56938 = P14_28713; ({ const Value t56939[] = {add(a2_28714, Value((num(w_28715) * 0.4))), Value(2.7), Value((num(w_28715) * 0.2)), Value(0.3), ({ const Value t56940[] = {listed({Value(90.0), Value(92.0), Value(94.0)})}; call(f3_28721, undefined, t56940, uint32_t(1)); })}; invoke(t56938, NM(212), SITE(35678), t56939, uint32_t(5)); }); });
(void)({ const Value t56941 = P14_28713; ({ const Value t56942[] = {({ const Value t56943[] = {get(G.WORD_2798, NM(1622), SITE(35679)), s2_28716}; call(G.turnOf_2853, undefined, t56943, uint32_t(2)); }), add(a2_28714, Value((num(w_28715) / 2.0))), Value((g_28724 - 0.82)), Value(0.6), ({ const Value t56944 = K_28712; ({ const Value t56945[] = {({ const Value t56946 = K_28712; ({ const Value t56947[] = {({ const Value t56948 = L2_28720; ({ const Value t56949[] = {listed({Value(60.0), Value(64.0), Value(70.0)})}; invoke(t56948, NM(237), SITE(35680), t56949, uint32_t(1)); }); }), listed({Value(255.0), Value(240.0), Value(210.0)}), Value((0.7 * num(({ const Value t56950[] = {K_28712}; call(G.eve3_2801, undefined, t56950, uint32_t(1)); }))))}; invoke(t56946, NM(199), SITE(35681), t56947, uint32_t(3)); }); })}; invoke(t56944, NM(198), SITE(35682), t56945, uint32_t(1)); }); }), TX(34)}; invoke(t56941, NM(60), SITE(35683), t56942, uint32_t(6)); }); });
(void)({ const Value t56951 = P14_28713; ({ const Value t56952[] = {Value((num(a2_28714) - 0.1)), Value(top2_28725), add(w_28715, Value(0.2)), Value(0.8), ({ const Value t56953[] = {(glass3_28726 ? listed({Value(160.0), Value(168.0), Value(172.0)}) : ({ const Value t56954 = ti_28727; ({ const Value t56955[] = {Value(function(w3378, "", 1, {}, 2))}; invoke(t56954, NM(41), SITE(35684), t56955, uint32_t(1)); }); }))}; call(f3_28721, undefined, t56953, uint32_t(1)); })}; invoke(t56951, NM(212), SITE(35685), t56952, uint32_t(5)); }); });
if (less(f3374(6.0, s2_28716), Value(0.5), 0)) {
(void)({ const Value t56956 = P14_28713; ({ const Value t56957[] = {add(a2_28714, Value((num(w_28715) * 0.25))), Value((top2_28725 + 0.8)), Value((num(w_28715) * 0.5)), Value(2.6), ({ const Value t56958[] = {listed({Value(164.0), Value(168.0), Value(168.0)})}; call(f3_28721, undefined, t56958, uint32_t(1)); })}; invoke(t56956, NM(212), SITE(35686), t56957, uint32_t(5)); }); });
}
return undefined;
}
Value w3373(const Call& c) { (void)c;  return Value(f3373(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7])); }
// function 92407
Value w3426(const Call& c) { (void)c;   const double p_29074 = num(c.fn->held_()[0]); const Value q2_29075 = c.fn->held_()[1];  Value e_29076 = c[0]; 
return Value(((equal(get(e_29076, NM(9), SITE(36116)), TX(17)) || equal(get(e_29076, NM(9), SITE(36117)), TX(18))) ? (std::fabs((p_29074 - num(get(e_29076, NM(64), SITE(36110))))) < 110.0) : (((!equal(get(e_29076, NM(9), SITE(36111)), TX(165)) && !equal(get(e_29076, NM(9), SITE(36112)), TX(40))) && less(q2_29075, Value((num(get(e_29076, NM(64), SITE(36113))) - 6.0)), 1)) && less(Value(p_29074), add(({ const Value t57900 = get(e_29076, NM(65), SITE(36114)); !t57900.none() ? t57900 : get(e_29076, NM(64), SITE(36115)); }), Value(6.0)), 0))));
}
// r 92755
Value f3465(double n3_29309, double s2_29300) { Globals& G = *now_; 
return ({ const Value t58446[] = {Value(s2_29300), Value(n3_29309), Value(65.0)}; call(G.hash_29, undefined, t58446, uint32_t(3)); });
}
// commuter 93311
Value f3501(Value K_29638, Value P14_29639, double x_29640, double dir_29641, bool head5_29642, bool tail3_29643, Value k_29644) { Globals& G = *now_; 
Value f3_29645 = ({ const Value t59430[] = {K_29638}; call(G.near6_2075, undefined, t59430, uint32_t(1)); }); Value q2_29646 = ({ Value t59431 = G.LINE2_2918; element(t59431, double(i32(num(k_29644)) & i32(3.0))); }); const Value t59432 = K_29638; needObject(t59432); Value L2_29647 = get(t59432, NM(154), SITE(36822)); double a2_29648 = (x_29640 - 9.9);
if ((({ Value t59435 = ({ const Value t59433 = P14_29639; ({ const Value t59434[] = {Value((a2_29648 + 20.0))}; invoke(t59433, NM(90), SITE(36823), t59434, uint32_t(1)); }); }); less(t59435, Value((num(get(get(K_29638, NM(212), SITE(36824)), NM(0), SITE(36825))) - 5.0)), 0); }) || ({ Value t59438 = ({ const Value t59436 = P14_29639; ({ const Value t59437[] = {Value(a2_29648)}; invoke(t59436, NM(90), SITE(36826), t59437, uint32_t(1)); }); }); less(t59438, add(get(K_29638, NM(272), SITE(36827)), Value(5.0)), 1); }))) {
return undefined;
}
(void)({ const Value t59439 = P14_29639; ({ const Value t59440[] = {Value(a2_29648), Value(1.0), Value(19.8), Value(2.75), ({ const Value t59441[] = {listed({Value(204.0), Value(208.0), Value(210.0)})}; call(f3_29645, undefined, t59441, uint32_t(1)); })}; invoke(t59439, NM(212), SITE(36828), t59440, uint32_t(5)); }); });
(void)({ const Value t59442 = P14_29639; ({ const Value t59443[] = {Value(a2_29648), Value(3.3), Value(19.8), Value(0.3), ({ const Value t59444[] = {q2_29646}; call(f3_29645, undefined, t59444, uint32_t(1)); }), Value(false)}; invoke(t59442, NM(212), SITE(36829), t59443, uint32_t(6)); }); });
(void)({ const Value t59445 = P14_29639; ({ const Value t59446[] = {Value(a2_29648), Value(1.5), Value(19.8), Value(0.22), ({ const Value t59447[] = {q2_29646}; call(f3_29645, undefined, t59447, uint32_t(1)); }), Value(false)}; invoke(t59445, NM(212), SITE(36830), t59446, uint32_t(6)); }); });
Value l_29649 = ({ const Value t59448 = K_29638; ({ const Value t59449[] = {({ const Value t59450 = K_29638; ({ const Value t59451[] = {({ const Value t59452 = K_29638; ({ const Value t59453[] = {({ const Value t59454 = L2_29647; ({ const Value t59455[] = {listed({Value(74.0), Value(86.0), Value(96.0)})}; invoke(t59454, NM(237), SITE(36831), t59455, uint32_t(1)); }); }), get(L2_29647, NM(246), SITE(36832)), Value(0.25)}; invoke(t59452, NM(199), SITE(36833), t59453, uint32_t(3)); }); }), listed({Value(255.0), Value(248.0), Value(224.0)}), Value((0.85 * num(({ const Value t59456[] = {K_29638}; call(G.eve3_2801, undefined, t59456, uint32_t(1)); }))))}; invoke(t59450, NM(199), SITE(36834), t59451, uint32_t(3)); }); })}; invoke(t59448, NM(198), SITE(36835), t59449, uint32_t(1)); }); });
{ double e_29650 = 0.0;
for (; (e_29650 < 4.0); (e_29650 = (e_29650 + 1.0))) {
{
(void)({ const Value t59458 = P14_29639; ({ const Value t59459[] = {Value(((a2_29648 + 1.0) + (e_29650 * 4.9))), Value(1.95), Value(1.3), Value(1.6), ({ const Value t59460[] = {listed({Value(184.0), Value(190.0), Value(194.0)})}; call(f3_29645, undefined, t59460, uint32_t(1)); })}; invoke(t59458, NM(212), SITE(36836), t59459, uint32_t(5)); }); });
(void)({ const Value t59461 = P14_29639; ({ const Value t59462[] = {Value(((a2_29648 + 1.15) + (e_29650 * 4.9))), Value(2.4), Value(1.0), Value(0.85), l_29649, Value(false)}; invoke(t59461, NM(212), SITE(36837), t59462, uint32_t(6)); }); });
(void)({ const Value t59463 = P14_29639; ({ const Value t59464[] = {Value(((a2_29648 + 2.7) + (e_29650 * 4.9))), Value(2.4), Value(2.8), Value(0.85), l_29649, Value(false)}; invoke(t59463, NM(212), SITE(36838), t59464, uint32_t(6)); }); });
}
} }
if ((head5_29642 || tail3_29643)) {
{
double e_29651 = ((((head5_29642 ? 1.0 : (-1.0)) * dir_29641) > 0.0) ? (a2_29648 + 18.9) : (a2_29648 - 0.05));
(void)({ const Value t59465 = P14_29639; ({ const Value t59466[] = {Value(e_29651), Value(2.2), Value(0.95), Value(1.2), ({ const Value t59467[] = {listed({Value(40.0), Value(44.0), Value(50.0)})}; call(f3_29645, undefined, t59467, uint32_t(1)); })}; invoke(t59465, NM(212), SITE(36839), t59466, uint32_t(5)); }); });
if ((less(({ const Value t59468[] = {K_29638}; call(G.eve3_2801, undefined, t59468, uint32_t(1)); }), Value(0.05), 1) || head5_29642)) {
(void)({ const Value t59469[] = {K_29638, ({ const Value t59470 = P14_29639; ({ const Value t59471[] = {Value(((((head5_29642 ? 1.0 : (-1.0)) * dir_29641) > 0.0) ? (a2_29648 + 19.9) : a2_29648))}; invoke(t59470, NM(90), SITE(36840), t59471, uint32_t(1)); }); }), ({ const Value t59472 = P14_29639; ({ const Value t59473[] = {Value(1.6)}; invoke(t59472, NM(207), SITE(36841), t59473, uint32_t(1)); }); }), Value((2.4 * num(get(P14_29639, NM(200), SITE(36842))))), (head5_29642 ? listed({Value(255.0), Value(246.0), Value(220.0)}) : G.RED13_2785), Value((0.3 + (0.5 * num(({ const Value t59474[] = {K_29638}; call(G.eve3_2801, undefined, t59474, uint32_t(1)); })))))}; call(G.glow2_2079, undefined, t59469, uint32_t(6)); });
}
}
}
(void)({ const Value t59475 = P14_29639; ({ const Value t59476[] = {Value((a2_29648 + 2.0)), Value(0.45), Value(3.4), Value(0.55), ({ const Value t59477[] = {listed({Value(52.0), Value(54.0), Value(58.0)})}; call(f3_29645, undefined, t59477, uint32_t(1)); })}; invoke(t59475, NM(212), SITE(36843), t59476, uint32_t(5)); }); });
(void)({ const Value t59478 = P14_29639; ({ const Value t59479[] = {Value((a2_29648 + 14.4)), Value(0.45), Value(3.4), Value(0.55), ({ const Value t59480[] = {listed({Value(52.0), Value(54.0), Value(58.0)})}; call(f3_29645, undefined, t59480, uint32_t(1)); })}; invoke(t59478, NM(212), SITE(36844), t59479, uint32_t(5)); }); });
(void)({ const Value t59481 = P14_29639; ({ const Value t59482[] = {listed({listed({listed({Value((a2_29648 + 9.0)), Value(3.75)}), listed({Value((a2_29648 + 9.8)), Value(4.7)}), listed({Value((a2_29648 + 10.6)), Value(3.75)})})}), ({ const Value t59483[] = {listed({Value(80.0), Value(82.0), Value(86.0)})}; call(f3_29645, undefined, t59483, uint32_t(1)); }), Value(1.0)}; invoke(t59481, NM(213), SITE(36845), t59482, uint32_t(3)); }); });
return undefined;
}
// function 94545
Value w3530(const Call& c) { Globals& G = *now_; (void)c;   const Value K_29859 = c.fn->held_()[0];  Value X_29873 = c[0]; 
return ({ const Value t60205[] = {K_29859, X_29873}; call(G.deckAt2_2937, undefined, t60205, uint32_t(2)); });
}
// ringP 98447
Value f3644(double i_30700, Value k_30701, Value A3_30643, double am_30650, double half5_30649) { 
const Value t61549 = listOf(element(A3_30643, i_30700)); Value x_30702 = element(t61549, 0.0); Value y_30703 = element(t61549, 1.0); double dx_30704 = (num(x_30702) - am_30650); double dy_30705 = Jmax(0.0, (num(y_30703) - 2.75)); double n3_30706 = ({ const double t61550 = Jhypot((dx_30704 / half5_30649), (dy_30705 / 2.95)); truthy(t61550) ? t61550 : 1.0; }); double nx_30707 = ((dx_30704 / half5_30649) / n3_30706); double ny_30708 = ((dy_30705 / 2.95) / n3_30706); double g_30709 = ({ const double t61551 = Jhypot(nx_30707, ny_30708); truthy(t61551) ? t61551 : 1.0; });
return listed({add(x_30702, Value(((nx_30707 / g_30709) * num(k_30701)))), add(y_30703, Value(((ny_30708 / g_30709) * num(k_30701))))});
}
// limb6 98712
Value f3686(Value p_31025, double w_31026, Value col_31027, Value L2_31005) { 
return ({ const Value t61932 = L2_31005; ({ const Value t61933[] = {listed({Value(0.0), p_31025, Value(w_31026), col_31027})}; invoke(t61932, NM(5), SITE(38119), t61933, uint32_t(1)); }); });
}
// blob3 98712
Value f3687(double x_31028, double y_31029, double rx_31030, double ry_31031, Value col_31032, Value L2_31005) { 
return ({ const Value t61934 = L2_31005; ({ const Value t61935[] = {listed({Value(1.0), listed({Value(x_31028), Value(y_31029), Value(rx_31030), Value(ry_31031)}), Value(0.0), col_31032})}; invoke(t61934, NM(5), SITE(38120), t61935, uint32_t(1)); }); });
}
// function 99830
Value w3717(const Call& c) { (void)c;   const Value L2_31141 = c.fn->held_()[0]; const Value out8_31140 = c.fn->held_()[1];  Value i_31211 = c[0]; Value X_31212 = c[1]; Value h4_31213 = c[2]; 
if (less(({ const Value t62244[] = {Value(0.0)}; call(h4_31213, undefined, t62244, uint32_t(1)); }), Value(0.6), 0)) {
(void)({ Value t62249 = add(L2_31141, Value((9.0 * num(({ const Value t62245[] = {Value(1.0)}; call(h4_31213, undefined, t62245, uint32_t(1)); }))))); double t62250 = (1.5 + (3.0 * num(({ const Value t62246[] = {Value(2.0)}; call(h4_31213, undefined, t62246, uint32_t(1)); })))); double t62251 = (0.3 + (0.6 * num(({ const Value t62247[] = {Value(3.0)}; call(h4_31213, undefined, t62247, uint32_t(1)); })))); f3705(X_31212, t62249, t62250, t62251, (less(({ const Value t62248[] = {Value(4.0)}; call(h4_31213, undefined, t62248, uint32_t(1)); }), Value(0.5), 0) ? listed({Value(0.84), Value(0.82), Value(0.8)}) : listed({Value(1.14), Value(1.12), Value(1.1)})), MISSING, out8_31140); });
}
{ double k_31214 = 0.0;
for (; (k_31214 < 2.0); (k_31214 = (k_31214 + 1.0))) {
if (less(({ const Value t62253[] = {Value(5.0), Value(k_31214)}; call(h4_31213, undefined, t62253, uint32_t(2)); }), Value(0.5), 0)) {
(void)({ Value t62256 = add(X_31212, Value((5.0 * num(({ const Value t62254[] = {Value(6.0), Value(k_31214)}; call(h4_31213, undefined, t62254, uint32_t(2)); }))))); Value t62257 = add(L2_31141, Value((9.6 * num(({ const Value t62255[] = {Value(7.0), Value(k_31214)}; call(h4_31213, undefined, t62255, uint32_t(2)); }))))); f3705(t62256, t62257, 0.16, 0.12, listed({Value(0.68), Value(0.68), Value(0.7)}), MISSING, out8_31140); });
}
} }
return undefined;
}
// function 102486
Value w3878(const Call& c) { (void)c;     Value q2_32132 = c[0]; 
return Value(!truthy(get(q2_32132, NM(1196), SITE(39776))));
}
// ring5 102849
Value f3925(double more7_32454, double y_32455, double n3_32442, double cx_32443, Value at14_32439, Value f3_32438, double cb_32444) { 
return ({ const Value t64456 = global(NM(136), SITE(40094)); ({ const Value t64457[] = {made(SHAPE(10), {Value(n3_32442)}), Value(function(w3926, "", 2, {Value(n3_32442), Value(more7_32454), Value(cx_32443), at14_32439, f3_32438, Value(y_32455), Value(cb_32444)}, 2))}; invoke(t64456, NM(80), SITE(40095), t64457, uint32_t(2)); }); });
}
// across 103500
Value w3952(const Call& c) { Globals& G = *now_; (void)c;      
return G.STRIP2_3296;
}
// Y 103918
double f4006(Value h4_32997, double u_32990) { Globals& G = *now_; 
return ({ double t65473 = (G.H4_3323 - 4.0); (t65473 - (num(h4_32997) * u_32990)); });
}
// function 106586
Value w4137(const Call& c) { (void)c;   const double k_33746 = num(c.fn->held_()[0]);  Value v_33747 = c[0]; 
return Value((num(v_33747) * k_33746));
}
// draw 106587
Value w4138(const Call& c) { (void)c;   const Value o_33722 = c.fn->held_()[0]; const Value p_33728 = c.fn->held_()[1]; const Value K_33723 = c.fn->held_()[2];  Value c2_33748 = c[0]; Value k_33749 = c[1]; 
return ({ Value t66381 = ({ Obj* t66379 = object(21); copyInto(t66379, get(o_33722, NM(94), SITE(41272))); t66379->put(NM(117), get(o_33722, NM(9), SITE(41273))); t66379->put(NM(530), get(o_33722, NM(530), SITE(41274))); t66379->put(NM(64), Value(0.0)); t66379->put(NM(96), Value(1.0)); t66379->put(NM(256), Value(function(w4139, "tone", 1, {}, 2))); t66379->put(NM(204), f4136(p_33728, 0.5)); t66379->put(NM(533), TX(1541)); t66379->put(NM(173), f4136(p_33728, 0.3)); t66379->put(NM(143), p_33728); t66379->put(NM(535), ({ const Value t66380 = get(o_33722, NM(1737), SITE(41275)); truthy(t66380) ? t66380 : p_33728; })); t66379->put(NM(189), TX(2424)); t66379->put(NM(236), TX(2425)); t66379->put(NM(30), Value(1.1)); t66379->put(NM(214), Value(false)); t66379->put(NM(515), Value(false)); t66379->put(NM(548), Value(false)); t66379->put(NM(546), Value(false)); t66379->put(NM(510), Value(0.0)); t66379->put(NM(105), Value(0.0)); t66379->put(NM(300), Value(0.0)); Value{t66379}; }); Value t66382 = Value(function(w4140, "", 1, {K_33723, k_33749}, 2)); Value t66383 = Value(function(w4141, "", 1, {k_33749}, 2)); double t66384 = (100.0 * num(k_33749)); f442(c2_33748, t66381, t66382, t66383, t66384, Value(function(w4142, "", 0, {}, 2))); });
}
// function 106917
Value w4195(const Call& c) { Globals& G = *now_; (void)c;   const Value back0_34048 = c.fn->held_()[0]; const Value len_33829 = c.fn->held_()[1]; const Value E2_33818 = c.fn->held_()[2]; const double M7_34046 = num(c.fn->held_()[3]); const Value W8_34040 = c.fn->held_()[4]; const Value TOP13_34047 = c.fn->held_()[5]; const Value O2_34039 = c.fn->held_()[6]; Box* topH_33862 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value base9_34041 = c.fn->held_()[8]; const Value roof4_34042 = c.fn->held_()[9]; const Value bay4_34043 = c.fn->held_()[10];  Value u_34092 = c[0]; 
Value z_34093 = add(back0_34048, Value((num(u_34092) * (num(len_33829) - num(back0_34048))))); const Value t67293 = listOf(f4194(z_34093, O2_34039, len_33829, topH_33862, base9_34041, roof4_34042, E2_33818, bay4_34043)); Value t_34094 = element(t67293, 0.0); Value b_34095 = element(t67293, 1.0); Value pl_34096 = ({ const Value t67294[] = {get(E2_33818, NM(424), SITE(41769)), Value((num(z_34093) / num(len_33829)))}; call(G.line4_3406, undefined, t67294, uint32_t(2)); }); double d_34097 = Jmin(3.2, ((num(t_34094) - num(b_34095)) * 0.25)); Value l_34098 = Value(array());
{ double k_34100 = 0.0;
for (; (k_34100 <= M7_34046); (k_34100 = (k_34100 + 1.0))) {
{
Value y_34101 = add(b_34095, Value((({ double t67296 = ((num(t_34094) - d_34097) - num(b_34095)); (t67296 * k_34100); }) / M7_34046)));
(void)({ const Value t67297 = l_34098; ({ const Value t67298[] = {listed({f4193((num(f4190(y_34101, E2_33818)) * num(pl_34096)), y_34101, z_34093, E2_33818), y_34101, z_34093})}; invoke(t67297, NM(5), SITE(41770), t67298, uint32_t(1)); }); });
}
} }
Value we_34099 = element(element(l_34098, M7_34046), 0.0);
for (Walk t67299(TOP13_34047); t67299.next();) { Value q2_34102 = t67299.now();
(void)({ const Value t67300 = l_34098; ({ const Value t67301[] = {listed({Value((num(we_34099) * num(q2_34102))), Value((num(t_34094) - (d_34097 * Jpow(num(q2_34102), 5.0)))), z_34093})}; invoke(t67300, NM(5), SITE(41771), t67301, uint32_t(1)); }); });
}
return l_34098;
}
// function 107419
Value w4308(const Call& c) { (void)c;     Value p_34652 = c[0]; 
return element(p_34652, 1.0);
}
// tail2 109544
Value f4334(Value P14_34752, double top2_34753, Value o_34754) { Globals& G = *now_; if (missing(o_34754)) o_34754 = Value(object()); 
Value fr_34755 = ({ const Value t68181[] = {Value((-num(({ const Value t68182 = get(o_34754, NM(30), SITE(42148)); !t68182.none() ? t68182 : Value(124.0); })))), Value((top2_34753 - 16.0)), ({ const Value t68183 = get(o_34754, NM(30), SITE(42149)); !t68183.none() ? t68183 : Value(124.0); }), Value(top2_34753), Value(2.0)}; call(G.bx_3413, undefined, t68181, uint32_t(5)); }); double y_34756 = (top2_34753 - 34.0);
(void)({ const Value t68184 = P14_34752; ({ const Value t68185[] = {({ const Value t68186[] = {Value(80.0), Value(22.0), Value(122.0), Value((top2_34753 - 16.0)), Value(1.0)}; call(G.bx_3413, undefined, t68186, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t68184, NM(76), SITE(42150), t68185, uint32_t(2)); }); });
(void)({ const Value t68187 = P14_34752; ({ const Value t68188[] = {({ const Value t68189[] = {Value(80.0), Value(22.0), Value(122.0), Value((top2_34753 - 16.0)), Value(1.0)}; call(G.bx_3413, undefined, t68189, uint32_t(5)); }), Value(0.5), TX(1414), Value(0.8)}; invoke(t68187, NM(1753), SITE(42151), t68188, uint32_t(4)); }); });
(void)({ const Value t68190 = P14_34752; ({ const Value t68191[] = {({ const Value t68192[] = {Value(52.0), Value(46.0), Value(60.0), Value((top2_34753 - 14.0))}; call(G.bx_3413, undefined, t68192, uint32_t(4)); }), TX(2434)}; invoke(t68190, NM(76), SITE(42152), t68191, uint32_t(2)); }); });
(void)({ const Value t68193 = P14_34752; ({ const Value t68194[] = {fr_34755, TX(2434)}; invoke(t68193, NM(166), SITE(42153), t68194, uint32_t(2)); }); });
(void)({ const Value t68195 = P14_34752; ({ const Value t68196[] = {fr_34755, Value((top2_34753 - 16.0)), Value(top2_34753), listed({listed({Value(0.0), TX(1414), Value(0.4)}), listed({Value(0.7), TX(1557), Value(0.05)}), listed({Value(1.0), TX(1557), Value(0.22)})})}; invoke(t68195, NM(201), SITE(42154), t68196, uint32_t(4)); }); });
(void)({ const Value t68197 = P14_34752; ({ const Value t68198[] = {({ const Value t68199[] = {Value((-114.0)), Value(42.0), Value(114.0), Value(55.0), Value(2.0)}; call(G.bx_3413, undefined, t68199, uint32_t(5)); }), TX(2448)}; invoke(t68197, NM(166), SITE(42155), t68198, uint32_t(2)); }); });
(void)({ const Value t68200 = P14_34752; ({ const Value t68201[] = {({ const Value t68202[] = {Value((-114.0)), Value(42.0), Value(114.0), Value(55.0), Value(2.0)}; call(G.bx_3413, undefined, t68202, uint32_t(5)); }), Value(42.0), Value(55.0), listed({listed({Value(0.0), TX(1414), Value(0.5)}), listed({Value(0.6), TX(1414), Value(0.0)}), listed({Value(1.0), TX(1557), Value(0.25)})})}; invoke(t68200, NM(201), SITE(42156), t68201, uint32_t(4)); }); });
if (!equal(get(o_34754, NM(1139), SITE(42157)), Value(0.0))) {
{ double x_34757 = 4.0;
for (; (x_34757 < 110.0); (void)(x_34757 = (x_34757 + 26.0))) {
(void)({ const Value t68204 = P14_34752; ({ const Value t68205[] = {({ const Value t68206[] = {listed({Value(x_34757), Value(43.0)}), listed({Value((x_34757 + 12.0)), Value(43.0)}), listed({Value((x_34757 + 18.0)), Value(54.0)}), listed({Value((x_34757 + 6.0)), Value(54.0)})}; call(G.pp_3412, undefined, t68206, uint32_t(4)); }), listed({Value(150.0), Value(32.0), Value(28.0)}), Value(0.8)}; invoke(t68204, NM(76), SITE(42158), t68205, uint32_t(3)); }); });
} }
}
(void)({ const Value t68207 = P14_34752; ({ const Value t68208[] = {({ const Value t68209[] = {Value(76.0), Value((y_34756 - 1.0)), Value(123.0), Value((y_34756 + 15.0)), Value(2.0)}; call(G.bx_3413, undefined, t68209, uint32_t(5)); }), TX(2434)}; invoke(t68207, NM(76), SITE(42159), t68208, uint32_t(2)); }); });
(void)({ const Value t68210[] = {P14_34752, listed({listed({Value(79.0), Value((y_34756 + 1.0))}), listed({Value(121.0), Value((y_34756 + 1.0))}), listed({Value(121.0), Value((y_34756 + 13.0))}), listed({Value(79.0), Value((y_34756 + 13.0))})}), TX(2449), Value(false), Value(1.0), TX(2434)}; call(G.lam_6156, undefined, t68210, uint32_t(6)); });
(void)({ const Value t68211 = P14_34752; ({ const Value t68212[] = {({ const Value t68213[] = {listed({Value(108.0), Value((y_34756 - 9.0)), Value(1.0)}), listed({Value(120.0), Value((y_34756 - 9.0)), Value(1.0)}), listed({Value(114.0), Value((y_34756 - 1.0)), Value(1.0)})}; call(G.pp_3412, undefined, t68213, uint32_t(3)); }), TX(22)}; invoke(t68211, NM(76), SITE(42160), t68212, uint32_t(2)); }); });
(void)({ const Value t68214[] = {P14_34752, Value((y_34756 + 7.0)), ({ const Value t68215 = get(o_34754, NM(547), SITE(42161)); truthy(t68215) ? t68215 : TX(1812); }), ({ const Value t68216 = get(o_34754, NM(1767), SITE(42162)); !t68216.none() ? t68216 : Value((-44.0)); })}; call(G.plate4_6160, undefined, t68214, uint32_t(4)); });
(void)({ const Value t68217 = P14_34752; ({ const Value t68218[] = {({ const Value t68219[] = {Value(18.0), Value(y_34756), Value(46.0), Value((y_34756 + 14.0)), Value(1.0)}; call(G.bx_3413, undefined, t68219, uint32_t(5)); }), TX(1414), Value(0.5)}; invoke(t68217, NM(166), SITE(42163), t68218, uint32_t(3)); }); });
return undefined;
}
// rack 109835
Value f4344(Value P14_34799, double back4_34800) { Globals& G = *now_; 
(void)({ const Value t68316[] = {P14_34799, ({ const Value t68317[] = {Value((-125.0)), Value(100.0), Value(125.0), Value(400.0)}; call(G.bx_3413, undefined, t68317, uint32_t(4)); }), Value(function(w4345, "", 0, {P14_34799}, 2))}; call(G.inside9_3420, undefined, t68316, uint32_t(3)); });
Value B12_34801 = (truthy(back4_34800) ? listed({listed({Value(138.0), Value(42.0), Value(38.0)}), listed({Value(58.0), Value(88.0), Value(132.0)})}) : listed({listed({Value(176.0), Value(182.0), Value(184.0)}), listed({Value(184.0), Value(138.0), Value(52.0)})}));
(void)f4336(P14_34799, (truthy(back4_34800) ? TX(2239) : TX(2041)), 0.0, 112.0, 1.0, element(B12_34801, 0.0), !truthy(back4_34800));
(void)({ const Value t68318[] = {P14_34799, Value(262.0), Value(122.0), TX(1436)}; call(G.deck3_3497, undefined, t68318, uint32_t(4)); });
(void)f4336(P14_34799, (truthy(back4_34800) ? TX(1943) : TX(2239)), 0.0, 270.0, 0.84, element(B12_34801, 1.0), !truthy(back4_34800));
(void)({ const Value t68319[] = {P14_34799, Value(104.0), Value(124.0), TX(1436)}; call(G.deck3_3497, undefined, t68319, uint32_t(4)); });
for (Walk t68320(listed({listed({Value(106.0), Value(396.0)})})); t68320.next();) { const Value t68321 = listOf(t68320.now()); Value y02_34802 = element(t68321, 0.0); Value y12_34803 = element(t68321, 1.0);
{
Value p_34804 = ({ const Value t68322[] = {Value(112.0), y02_34802, Value(125.0), y12_34803, Value(2.0)}; call(G.bx_3413, undefined, t68322, uint32_t(5)); });
(void)({ const Value t68323 = P14_34799; ({ const Value t68324[] = {p_34804, TX(1436)}; invoke(t68323, NM(76), SITE(42203), t68324, uint32_t(2)); }); });
(void)({ const Value t68325 = P14_34799; ({ const Value t68326[] = {p_34804, y02_34802, y12_34803, listed({listed({Value(0.0), TX(1414), Value(0.4)}), listed({Value(0.5), TX(1414), Value(0.05)}), listed({Value(1.0), TX(1557), Value(0.14)})})}; invoke(t68325, NM(1754), SITE(42204), t68326, uint32_t(4)); }); });
(void)({ const Value t68327 = P14_34799; ({ const Value t68328[] = {p_34804, Value(0.6), TX(2429), Value(0.7)}; invoke(t68327, NM(1753), SITE(42205), t68328, uint32_t(4)); }); });
{ double y_34805 = 128.0;
for (; (y_34805 < 390.0); (void)(y_34805 = (y_34805 + 18.0))) {
(void)({ const Value t68330 = P14_34799; ({ const Value t68331[] = {({ const Value t68332[] = {Value(118.4), Value(y_34805), Value(3.2)}; call(G.ov_3414, undefined, t68332, uint32_t(3)); }), TX(1414), Value(0.8)}; invoke(t68330, NM(76), SITE(42206), t68331, uint32_t(3)); }); });
} }
}
}
(void)({ const Value t68333 = P14_34799; ({ const Value t68334[] = {TX(2456), Value(4.0), TX(2447), Value(1.0)}; invoke(t68333, NM(1753), SITE(42207), t68334, uint32_t(4)); }); });
if (truthy(back4_34800)) {
for (Walk t68335(listed({Value(58.0)})); t68335.next();) { Value x_34806 = t68335.now();
{
Value r_34807 = ({ const Value t68336[] = {Value((num(x_34806) - 20.0)), Value(92.0), add(x_34806, Value(20.0)), Value(118.0), Value(1.0)}; call(G.bx_3413, undefined, t68336, uint32_t(5)); });
(void)({ const Value t68337 = P14_34799; ({ const Value t68338[] = {r_34807, TX(2448)}; invoke(t68337, NM(76), SITE(42208), t68338, uint32_t(2)); }); });
{ double q2_34808 = (-14.0);
for (; (q2_34808 < 18.0); (void)(q2_34808 = (q2_34808 + 8.0))) {
(void)({ const Value t68340 = P14_34799; ({ const Value t68341[] = {glue({TX(1625), add(x_34806, Value(q2_34808)), TX(2457), add(x_34806, Value(q2_34808)), TX(2458)}), Value(2.0), TX(1414), Value(0.7)}; invoke(t68340, NM(1753), SITE(42209), t68341, uint32_t(4)); }); });
} }
}
}
}
return undefined;
}
// rolled 131234
Value f4434(double x_35351, double t_35352) { Globals& G = *now_; 
double q2_35353 = ((t_35352 > 0.0) ? G.HEEL_4003 : G.BALL_4007); double C1_35354 = std::cos(t_35352); double S110_35355 = std::sin(t_35352);
(void)({ Value t69404 = G._f_4017; ({ const double t69403 = (((x_35351 + q2_35353) - (q2_35353 * C1_35354)) - (G.AN_3998 * S110_35355)); put(t69404, Value(0.0), Value(t69403)); t69403; }); });
(void)({ Value t69406 = G._f_4017; ({ const double t69405 = ((G.AN_3998 * C1_35354) - (q2_35353 * S110_35355)); put(t69406, Value(1.0), Value(t69405)); t69405; }); });
(void)({ const double t69407 = t_35352; put(G._f_4017, Value(2.0), Value(t69407)); t69407; });
return undefined;
}
// function 134340
Value w4454(const Call& c) { (void)c;   const Value x_35505 = c.fn->held_()[0]; const Value P14_35520 = c.fn->held_()[1];  Value p_35541 = c[0]; Value n3_35542 = c[1]; 
return ({ const Value t69850 = x_35505; const Value t69851 = element(t69850, (truthy(n3_35542) ? TX(89) : TX(90))); ({ Arr* t69852 = array(1); spread(t69852, ({ Arr* t69853 = array(1); spread(t69853, p_35541); const Value t69853r = call(P14_35520, undefined, t69853->a, uint32_t(t69853->n)); keep(t69853); t69853r; })); const Value t69852r = call(t69851, t69850, t69852->a, uint32_t(t69852->n)); keep(t69852); t69852r; }); });
}
// function 134349
Value w4455(const Call& c) { (void)c;   const Value x_35505 = c.fn->held_()[0]; const Value P14_35520 = c.fn->held_()[1];  const Value t69854 = listOf(c[0]); Value X_35544 = element(t69854, 0.0); Value Y_35545 = element(t69854, 1.0); Value n3_35546 = c[1]; 
return ({ const Value t69855 = x_35505; const Value t69856 = element(t69855, (truthy(n3_35546) ? TX(89) : TX(90))); ({ Arr* t69857 = array(1); spread(t69857, ({ const Value t69858[] = {X_35544, Value((num(Y_35545) - 0.5))}; call(P14_35520, undefined, t69858, uint32_t(2)); })); const Value t69857r = call(t69856, t69855, t69857->a, uint32_t(t69857->n)); keep(t69857); t69857r; }); });
}
// did 143396
Value f4529(Value s2_36026, Value c2_36027, Value step4_36028, Value bad_36029, Value who4_36030, Box* FAULTS2_35932, Box* cap3_35960, Box* the2_35954, Box* canHave2_35970, Box* bodily_35990, Box* known4_35940, Box* stamp3_35942, Box* sponsorOffers2_35972, Box* OWNED2_35989) { Globals& G = *now_; 
Value b_36031 = get(c2_36027, NM(428), SITE(43517)); Value kit5_36032 = ({ Value t70607 = G.KITS_163; element(t70607, get(b_36031, NM(117), SITE(43518))); }); Value x_36033 = ({ const Value t70608 = get(kit5_36032, NM(602), SITE(43519)); ({ const Value t70609[] = {Value(function(w4530, "", 1, {step4_36028}, 2))}; invoke(t70608, NM(332), SITE(43520), t70609, uint32_t(1)); }); });
if (equal(step4_36028, TX(652))) {
{
Value e2_36039 = get(b_36031, NM(1842), SITE(43521)); Value done2_36040 = ({ const Value t70610 = get(b_36031, NM(838), SITE(43522)); ({ const Value t70611[] = {Value(function(w4531, "", 1, {}, 2))}; invoke(t70610, NM(4), SITE(43523), t70611, uint32_t(1)); }); }); bool all6_36041 = !truthy(f4578(c2_36027)); Value kept15_36042 = get(b_36031, NM(619), SITE(43524));
if (all6_36041) {
(void)({ const Value t70612 = global(NM(2), SITE(43525)); ({ const Value t70613[] = {e2_36039, made(SHAPE(663), {Value(Jround(num(get(c2_36027, NM(1817), SITE(43526))))), Value(Jround(num(get(c2_36027, NM(1847), SITE(43527))))), get(c2_36027, NM(1479), SITE(43528)), ({ const Value t70614 = get(c2_36027, NM(1838), SITE(43529)); ({ const Value t70615[] = {Value(function(w4532, "", 1, {Value(reinterpret_cast<uint64_t>(FAULTS2_35932), 0)}, 2))}; invoke(t70614, NM(4), SITE(43530), t70615, uint32_t(1)); }); }), Value(Jround(num(get(c2_36027, NM(1845), SITE(43531))))), Value(Jround(num(get(c2_36027, NM(1837), SITE(43532))))), get(c2_36027, NM(382), SITE(43533)), get(c2_36027, NM(1846), SITE(43534))})}; invoke(t70612, NM(406), SITE(43535), t70613, uint32_t(2)); }); });
}
(void)({ const Value t70616 = made(SHAPE(664), {done2_36040, Value(all6_36041), kept15_36042}); set(e2_36039, NM(1077), t70616, SITE(43536)); t70616; });
(void)f4525(c2_36027, ({ const Value t70620 = ({ const Value t70617 = kept15_36042; !truthy(t70617) ? t70617 : Value(!truthy(f4583(b_36031))); }); truthy(t70620) ? t70620 : Value(!truthy(({ const Value t70618 = get(b_36031, NM(838), SITE(43537)); ({ const Value t70619[] = {TX(242)}; invoke(t70618, NM(249), SITE(43538), t70619, uint32_t(1)); }); }))); }), FAULTS2_35932, OWNED2_35989, bodily_35990);
(void)f4575(s2_36026, TX(2583), e2_36039);
return glue({({ const Value t70621[] = {get(kit5_36032, NM(1181), SITE(43539))}; call(cap3_35960->v, undefined, t70621, uint32_t(1)); }), TX(2584), ({ const Value t70622[] = {get(kit5_36032, NM(122), SITE(43540))}; call(cap3_35960->v, undefined, t70622, uint32_t(1)); }), TX(2585)});
}
}
(void)({ const Value t70623 = get(b_36031, NM(838), SITE(43541)); ({ const Value t70624[] = {step4_36028}; invoke(t70623, NM(5), SITE(43542), t70624, uint32_t(1)); }); });
if (truthy(({ const Value t70629 = ({ const Value t70628 = ({ const Value t70625 = bad_36029; !truthy(t70625) ? t70625 : get(x_36033, NM(1537), SITE(43543)); }); !truthy(t70628) ? t70628 : Value(!truthy(({ const Value t70626 = get(b_36031, NM(1537), SITE(43544)); ({ const Value t70627[] = {get(x_36033, NM(1537), SITE(43545))}; invoke(t70626, NM(249), SITE(43546), t70627, uint32_t(1)); }); }))); }); !truthy(t70629) ? t70629 : Value(less(lengthOf(get(b_36031, NM(1537), SITE(43547)), SITE(43548)), Value(2.0), 0)); }))) {
(void)({ const Value t70630 = get(b_36031, NM(1537), SITE(43549)); ({ const Value t70631[] = {get(x_36033, NM(1537), SITE(43550))}; invoke(t70630, NM(5), SITE(43551), t70631, uint32_t(1)); }); });
}
(void)({ const Value t70632 = made(SHAPE(665), {TX(2586), Value(0.0), Value(0.0)}); set(c2_36027, NM(1841), t70632, SITE(43552)); t70632; });
if (equal(step4_36028, TX(2587))) {
return glue({({ const Value t70633[] = {get(kit5_36032, NM(1181), SITE(43553))}; call(cap3_35960->v, undefined, t70633, uint32_t(1)); }), TX(2588), ({ const Value t70634[] = {get(c2_36027, NM(92), SITE(43554))}; call(the2_35954->v, undefined, t70634, uint32_t(1)); }), TX(2589)});
}
if (truthy(f4578(c2_36027))) {
return glue({(truthy(({ const Value t70635 = get(b_36031, NM(619), SITE(43558)); !truthy(t70635) ? t70635 : get(x_36033, NM(619), SITE(43559)); })) ? get(get(x_36033, NM(619), SITE(43555)), NM(18), SITE(43556)) : get(x_36033, NM(18), SITE(43557))), TX(2590), get(f4578(c2_36027), NM(18), SITE(43560)), TX(2591)});
}
Value e_36034 = get(b_36031, NM(1842), SITE(43561)); Value place8_36035 = ({ Value t70636 = get(b_36031, NM(117), SITE(43562)); f4582(t70636, get(b_36031, NM(619), SITE(43563))); }); Value o_36036 = get(c2_36027, NM(365), SITE(43564));
(void)({ const Value t70637 = place8_36035; set(c2_36027, NM(92), t70637, SITE(43565)); t70637; });
(void)({ const Value t70638 = null; set(c2_36027, NM(1841), t70638, SITE(43566)); t70638; });
(void)({ const Value t70639 = global(NM(2), SITE(43567)); ({ const Value t70640[] = {c2_36027, made(SHAPE(666), {get(e_36034, NM(1843), SITE(43568)), get(e_36034, NM(1844), SITE(43569)), ({ const Value t70641 = get(e_36034, NM(1845), SITE(43570)); !t70641.none() ? t70641 : Value(97.0); }), get(e_36034, NM(1479), SITE(43571)), null, Value(0.0), Value(1.0), Value(array()), ({ const Value t70642 = get(e_36034, NM(1846), SITE(43572)); truthy(t70642) ? t70642 : Value(1.0); }), Value(0.0)})}; invoke(t70639, NM(406), SITE(43573), t70640, uint32_t(2)); }); });
if (truthy(({ const bool t70643 = !truthy(get(b_36031, NM(619), SITE(43574))); t70643 ? Value(t70643) : f4583(b_36031); }))) {
(void)({ const Value t70645 = ({ const Value t70644 = get(e_36034, NM(1837), SITE(43575)); !t70644.none() ? t70644 : Value((truthy(get(b_36031, NM(619), SITE(43576))) ? 80.0 : 95.0)); }); set(c2_36027, NM(1837), t70645, SITE(43577)); t70645; });
}
if (truthy(get(e_36034, NM(382), SITE(43578)))) {
(void)({ const double t70646 = 1.0; set(c2_36027, NM(382), Value(t70646), SITE(43579)); t70646; });
} else {
(void)eraseName(c2_36027, NM(382));
}
(void)eraseName(c2_36027, NM(162));
(void)eraseName(get(c2_36027, NM(511), SITE(43580)), NM(1840));
(void)eraseName(c2_36027, NM(1849));
(void)eraseName(c2_36027, NM(1850));
(void)({ const Value t70654 = ({ Arr* t70647 = array(3); spread(t70647, ({ const Value t70648 = get(c2_36027, NM(1838), SITE(43581)); ({ const Value t70649[] = {Value(function(w4534, "", 1, {Value(reinterpret_cast<uint64_t>(bodily_35990), 0), b_36031, Value(reinterpret_cast<uint64_t>(FAULTS2_35932), 0)}, 2))}; invoke(t70648, NM(4), SITE(43582), t70649, uint32_t(1)); }); })); spread(t70647, get(e_36034, NM(1838), SITE(43583))); spread(t70647, ({ const Value t70652 = ({ const Value t70650 = get(b_36031, NM(1537), SITE(43584)); ({ const Value t70651[] = {Value(function(w4535, "", 1, {c2_36027, Value(reinterpret_cast<uint64_t>(FAULTS2_35932), 0), b_36031, Value(reinterpret_cast<uint64_t>(canHave2_35970), 0), place8_36035}, 2))}; invoke(t70650, NM(4), SITE(43585), t70651, uint32_t(1)); }); }); ({ const Value t70653[] = {Value(function(w4537, "", 1, {}, 2))}; invoke(t70652, NM(41), SITE(43586), t70653, uint32_t(1)); }); })); Value{t70647}; }); set(c2_36027, NM(1838), t70654, SITE(43587)); t70654; });
if (truthy(({ const Value t70655 = get(b_36031, NM(1537), SITE(43588)); ({ const Value t70656[] = {TX(2592)}; invoke(t70655, NM(249), SITE(43589), t70656, uint32_t(1)); }); }))) {
(void)({ const double t70657 = Jmin(num(get(c2_36027, NM(1845), SITE(43590))), 34.0); set(c2_36027, NM(1845), Value(t70657), SITE(43591)); t70657; });
}
if (!truthy(({ Value t70658 = f4580(s2_36026); element(t70658, add(TX(2593), get(b_36031, NM(117), SITE(43592)))); }))) {
{
(void)f4576(s2_36026, add(TX(2593), get(b_36031, NM(117), SITE(43593))), MISSING);
(void)({ const Value t70659[] = {s2_36026, get(kit5_36032, NM(1851), SITE(43594))}; call(known4_35940->v, undefined, t70659, uint32_t(2)); });
(void)({ Value t70662 = get(s2_36026, NM(1852), SITE(43595)); ({ const Value t70661 = ({ const Value t70660[] = {s2_36026}; call(stamp3_35942->v, undefined, t70660, uint32_t(1)); }); set(t70662, NM(1106), t70661, SITE(43596)); t70661; }); });
if ((!truthy(lengthOf(get(s2_36026, NM(1853), SITE(43597)), SITE(43598))) && less(lengthOf(get(s2_36026, NM(1854), SITE(43599)), SITE(43600)), Value(2.0), 0))) {
(void)({ const Value t70664 = ({ const Value t70663[] = {s2_36026}; call(sponsorOffers2_35972->v, undefined, t70663, uint32_t(1)); }); set(s2_36026, NM(1853), t70664, SITE(43601)); t70664; });
}
}
}
return get(kit5_36032, NM(838), SITE(43602));
}
Value w4529(const Call& c) { (void)c; Box* FAULTS2_35932 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* cap3_35960 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* the2_35954 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* canHave2_35970 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* bodily_35990 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* known4_35940 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* stamp3_35942 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* sponsorOffers2_35972 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* OWNED2_35989 = reinterpret_cast<Box*>(c.fn->held_()[8].b); return Value(f4529(c[0], c[1], c[2], c[3], c[4], FAULTS2_35932, cap3_35960, the2_35954, canHave2_35970, bodily_35990, known4_35940, stamp3_35942, sponsorOffers2_35972, OWNED2_35989)); }
// week2 143699
Value f4545(Value s2_36074, Box* stamp3_35942, Box* die2_35948, Box* own8_35943, Box* fell_35998, Box* note2_35935, Box* cap3_35960, Box* RIVALS2_35934, Box* he2_35958, Box* his2_35959, Box* a2_35956) { Globals& G = *now_; 
Value now3_36075 = ({ const Value t70770[] = {s2_36074}; call(stamp3_35942->v, undefined, t70770, uint32_t(1)); }); Value f3_36076 = get(s2_36074, NM(1852), SITE(43718)); Value d_36077 = get(f3_36076, NM(1855), SITE(43719));
if (truthy(d_36077)) {
{
Value D9_36081 = ({ Value t70771 = G.DOOMED_164; element(t70771, get(d_36077, NM(117), SITE(43720))); }); Value c2_36082 = ({ const Value t70772[] = {s2_36074, get(d_36077, NM(1), SITE(43721))}; call(own8_35943->v, undefined, t70772, uint32_t(2)); });
if (truthy(({ const Value t70777 = ({ const Value t70776 = ({ Value t70774; t70774 = ({ const Value t70775 = c2_36082; if (t70775.none()) goto L70773; get(t70775, NM(1855), SITE(43722)); }); L70773: t70774; }); !truthy(t70776) ? t70776 : Value(equal(get(d_36077, NM(1471), SITE(43723)), TX(652))); }); !truthy(t70777) ? t70777 : Value((less(get(c2_36082, NM(1817), SITE(43724)), Value(0.0), 2) || less(get(c2_36082, NM(1837), SITE(43725)), Value(0.0), 2))); }))) {
(void)f4538(s2_36074, c2_36082, TX(2631), stamp3_35942, note2_35935);
}
if ((!truthy(c2_36082) && !equal(get(d_36077, NM(1471), SITE(43726)), TX(2627)))) {
{
if ((equal(get(d_36077, NM(1471), SITE(43727)), TX(652)) || equal(get(d_36077, NM(1471), SITE(43728)), TX(2597)))) {
(void)f4539(s2_36074, get(d_36077, NM(117), SITE(43729)));
} else {
(void)({ const Value t70778 = null; set(f3_36076, NM(1855), t70778, SITE(43730)); t70778; });
}
}
} else {
if (equal(get(d_36077, NM(1471), SITE(43731)), TX(2597))) {
(void)({ const Value t70779 = made(SHAPE(673), {TX(2626), get(d_36077, NM(117), SITE(43732)), get(D9_36081, NM(1867), SITE(43733)), get(D9_36081, NM(1868), SITE(43734)), listed({TX(2632), TX(2633)}), listed({TX(2634), TX(2635)})}); set(s2_36074, NM(746), t70779, SITE(43735)); t70779; });
} else {
if (truthy(({ const bool t70780 = ((equal(get(d_36077, NM(1471), SITE(43736)), TX(2636)) && less(get(d_36077, NM(6), SITE(43737)), now3_36075, 2)) && !truthy(get(s2_36074, NM(746), SITE(43738)))); !t70780 ? Value(t70780) : f4632(s2_36074, own8_35943, stamp3_35942); }))) {
(void)({ const Value t70781 = made(SHAPE(673), {TX(2611), get(d_36077, NM(117), SITE(43739)), (equal(get(D9_36081, NM(1484), SITE(43740)), TX(2639)) ? TX(2637) : TX(2638)), get(D9_36081, NM(1869), SITE(43741)), listed({TX(2640), get(D9_36081, NM(1870), SITE(43742))}), listed({TX(2641), TX(2642)})}); set(s2_36074, NM(746), t70781, SITE(43743)); t70781; });
} else {
if ((equal(get(d_36077, NM(1471), SITE(43744)), TX(2627)) && less(get(d_36077, NM(6), SITE(43745)), now3_36075, 2))) {
{
Value l_36083 = ({ const Value t70784 = ({ const Value t70782 = global(NM(2), SITE(43746)); ({ const Value t70783[] = {get(s2_36074, NM(1871), SITE(43747))}; invoke(t70782, NM(1277), SITE(43748), t70783, uint32_t(1)); }); }); invoke(t70784, NM(618), SITE(43749), nullptr, uint32_t(0)); }); Value n3_36084 = ({ const Value t70789 = ({ Value t70786; t70786 = ({ const Value t70788 = element(l_36083, std::floor(({ Value t70787 = f4546(Value(5.0), die2_35948, s2_36074, now3_36075); (num(t70787) * num(lengthOf(l_36083, SITE(43750)))); }))); if (t70788.none()) goto L70785; get(t70788, NM(97), SITE(43751)); }); L70785: t70786; }); truthy(t70789) ? t70789 : TX(2643); });
(void)({ const Value t70790[] = {s2_36074, glue({TX(2644), n3_36084, TX(2606), ({ const Value t70791[] = {get(D9_36081, NM(122), SITE(43752))}; call(cap3_35960->v, undefined, t70791, uint32_t(1)); }), TX(190), get(D9_36081, NM(1872), SITE(43753)), TX(2645)})}; call(note2_35935->v, undefined, t70790, uint32_t(2)); });
(void)f4539(s2_36074, get(d_36077, NM(117), SITE(43754)));
}
}
}
}
}
}
}
Value t_36079 = ({ Value t70793; t70793 = ({ const Value t70794 = get(f3_36076, NM(1862), SITE(43755)); if (t70794.none()) goto L70792; ({ const Value t70795[] = {Value(function(w4547, "", 1, {now3_36075}, 2))}; invoke(t70794, NM(332), SITE(43756), t70795, uint32_t(1)); }); }); L70792: t70793; });
if (truthy(t_36079)) {
{
(void)({ const Value t70796[] = {s2_36074, ({ Value t70802 = get(({ Value t70797 = G.DOOMED_164; element(t70797, get(t_36079, NM(117), SITE(43757))); }), NM(1873), SITE(43758)); element(t70802, ({ const Value t70798 = t_36079; const double t70800 = num(get(t70798, NM(97), SITE(43759))); const double t70801 = (t70800 + 1.0); set(t70798, NM(97), Value(t70801), SITE(43760)); t70800; })); })}; call(note2_35935->v, undefined, t70796, uint32_t(2)); });
(void)({ const Value t70804 = ({ Value t70803 = add(now3_36075, Value(5.0)); add(t70803, Value(std::floor((num(f4546(Value(6.0), die2_35948, s2_36074, now3_36075)) * 6.0)))); }); set(t_36079, NM(6), t70804, SITE(43761)); t70804; });
}
}
if ((!truthy(get(s2_36074, NM(746), SITE(43762))) && less(now3_36075, Value(3.0), 1))) {
for (Keys t70805(G.KITS_163); t70805.next();) { Value k_36086 = t70805.now();
{
if (truthy(({ const Value t70812 = ({ const Value t70810 = element(f4580(s2_36074), k_36086); truthy(t70810) ? t70810 : Value(less(({ const Value t70809 = ({ Value t70807; t70807 = ({ const Value t70808 = get(f3_36076, NM(1864), SITE(43763)); if (t70808.none()) goto L70806; element(t70808, k_36086); }); L70806: t70807; }); truthy(t70809) ? t70809 : Value(0.0); }), now3_36075, 1)); }); truthy(t70812) ? t70812 : Value(({ Value t70811 = get(s2_36074, NM(18), SITE(43764)); less(t70811, Value((12.0 * num(get(element(G.KITS_163, k_36086), NM(1874), SITE(43765))))), 0); })); }))) {
continue;
}
Value mine5_36087 = ({ const Value t70813 = get(s2_36074, NM(1375), SITE(43766)); ({ const Value t70814[] = {Value(function(w4548, "", 1, {k_36086}, 2))}; invoke(t70813, NM(8), SITE(43767), t70814, uint32_t(1)); }); });
if (({ Value t70817 = f4546(get(element(G.KITS_163, k_36086), NM(32), SITE(43768)), die2_35948, s2_36074, now3_36075); less(t70817, Value((truthy(mine5_36087) ? 0.4 : (0.25 / num(lengthOf(({ const Value t70815 = global(NM(2), SITE(43769)); ({ const Value t70816[] = {G.KITS_163}; invoke(t70815, NM(421), SITE(43770), t70816, uint32_t(1)); }); }), SITE(43771)))))), 1); })) {
continue;
}
Value r_36088 = ({ const Value t70820 = ({ const Value t70818 = global(NM(2), SITE(43772)); ({ const Value t70819[] = {RIVALS2_35934->v}; invoke(t70818, NM(421), SITE(43773), t70819, uint32_t(1)); }); }); ({ const Value t70821[] = {Value(function(w4549, "", 1, {s2_36074}, 2))}; invoke(t70820, NM(4), SITE(43774), t70821, uint32_t(1)); }); }); Value ways2_36089 = ({ Arr* t70822 = array(4); t70822->push(TX(2382)); spread(t70822, (less(get(get(s2_36074, NM(1875), SITE(43775)), NM(1876), SITE(43776)), Value(0.0), 0) ? listed({TX(1126)}) : Value(array()))); spread(t70822, (truthy(lengthOf(get(s2_36074, NM(1375), SITE(43777)), SITE(43778))) ? listed({TX(197)}) : Value(array()))); spread(t70822, (truthy(lengthOf(r_36088, SITE(43779))) ? listed({TX(2646)}) : Value(array()))); Value{t70822}; }); Value w_36090 = element(ways2_36089, std::floor(({ Value t70823 = f4546(Value(9.0), die2_35948, s2_36074, now3_36075); (num(t70823) * num(lengthOf(ways2_36089, SITE(43780)))); }))); Value R3_36091 = element(RIVALS2_35934->v, element(r_36088, std::floor(({ Value t70824 = f4546(Value(11.0), die2_35948, s2_36074, now3_36075); (num(t70824) * num(lengthOf(r_36088, SITE(43781)))); })))); const Value t70825 = listOf(element(get(element(G.KITS_163, k_36086), NM(1821), SITE(43782)), w_36090)); Value title_36093 = element(t70825, 0.0); Value text2_36094 = element(t70825, 1.0);
(void)({ const Value t70827 = made(SHAPE(675), {TX(2607), k_36086, f4550(title_36093, R3_36091, he2_35958, his2_35959), f4550(text2_36094, R3_36091, he2_35958, his2_35959), listed({TX(2647), (truthy(mine5_36087) ? TX(2648) : glue({TX(2649), ({ const Value t70826[] = {get(element(G.KITS_163, k_36086), NM(32), SITE(43783))}; call(a2_35956->v, undefined, t70826, uint32_t(1)); }), TX(2645)}))}), listed({TX(2650), TX(2651)})}); set(s2_36074, NM(746), t70827, SITE(43784)); t70827; });
break;
}
}
}
return undefined;
}
Value w4545(const Call& c) { (void)c; Box* stamp3_35942 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* die2_35948 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* own8_35943 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* fell_35998 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* note2_35935 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* cap3_35960 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* RIVALS2_35934 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* he2_35958 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* his2_35959 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* a2_35956 = reinterpret_cast<Box*>(c.fn->held_()[9].b); return Value(f4545(c[0], stamp3_35942, die2_35948, own8_35943, fell_35998, note2_35935, cap3_35960, RIVALS2_35934, he2_35958, his2_35959, a2_35956)); }
// start3 143432
Value f4597(Value s2_36216, Value c2_36217, Value e_36218, Box* bodily_35990, Box* OWNED2_35989, Box* FAULTS2_35932) { 
(void)f4595(c2_36217, bodily_35990, OWNED2_35989, FAULTS2_35932);
(void)({ const Value t71147 = ({ const Value t71145 = get(s2_36216, NM(1861), SITE(44133)); ({ const Value t71146[] = {Value(function(w4598, "", 1, {c2_36217}, 2))}; invoke(t71145, NM(4), SITE(44134), t71146, uint32_t(1)); }); }); set(s2_36216, NM(1861), t71147, SITE(44135)); t71147; });
(void)({ const Value t71151 = made(SHAPE(694), {get(e_36218, NM(117), SITE(44136)), e_36218, Value(array()), Value(!!truthy(({ Value t71149; t71149 = ({ const Value t71150 = get(e_36218, NM(1077), SITE(44137)); if (t71150.none()) goto L71148; get(t71150, NM(619), SITE(44138)); }); L71148: t71149; }))), Value(array())}); set(c2_36217, NM(428), t71151, SITE(44139)); t71151; });
return undefined;
}
// function 144304
Value w4682(const Call& c) { Globals& G = *now_; (void)c;   const Value car3_36480 = c.fn->held_()[0];  Value f4_36484 = c[0]; 
return ({ const Value t71953 = ({ const Value t71951 = ({ const Value t71948 = element(G.BEGINS_4366, f4_36484); !truthy(t71948) ? t71948 : Value(!truthy(({ const Value t71947[] = {car3_36480, f4_36484}; call(G.has6_4405, undefined, t71947, uint32_t(2)); }))); }); !truthy(t71951) ? t71951 : Value(({ Value t71950 = element(car3_36480, ({ Value t71949 = G.FIELD4_4367; element(t71949, get(element(G.FAULTS_4360, f4_36484), NM(1736), SITE(44787))); })); less(t71950, element(G.BEGINS_4366, f4_36484), 0); })); }); !truthy(t71953) ? t71953 : Value(less(element(car3_36480, ({ Value t71952 = G.FIELD4_4367; element(t71952, get(element(G.FAULTS_4360, f4_36484), NM(1736), SITE(44788))); })), Value(0.0), 1)); });
}
// function 146604
Value w4865(const Call& c) { (void)c;     Value g_37093 = c[0]; 
return Value(equal(get(g_37093, NM(1865), SITE(47265)), TX(2695)));
}
// function 147629
Value w4940(const Call& c) { (void)c;     Value p2_37354 = c[0]; 
return ({ const Value t75065 = p2_37354; ({ const Value t75066[] = {Value(0.115), Value(0.014), Value(function(w4941, "", 1, {}, 2))}; invoke(t75065, NM(410), SITE(47650), t75066, uint32_t(3)); }); });
}
// function 148564
Value w5012(const Call& c) { (void)c;   const bool old3_37637 = truthy(c.fn->held_()[0]); const Value i1_37623 = c.fn->held_()[1]; const Value i2_37624 = c.fn->held_()[2];  Value p2_37646 = c[0]; 
return f1717(p2_37646, (old3_37637 ? i1_37623 : i2_37624), made(SHAPE(792), {Value(0.0)}));
}
// function 148882
Value w5027(const Call& c) { (void)c;   const Value f3_37719 = c.fn->held_()[0]; const double rot_37720 = num(c.fn->held_()[1]); const double sc_37721 = num(c.fn->held_()[2]);  Value p2_37722 = c[0]; 
return ({ const Value t75818 = p2_37722; ({ const Value t75819[] = {Value(0.0), Value(0.0), f3_37719, Value(rot_37720), Value(sc_37721)}; invoke(t75818, NM(410), SITE(48129), t75819, uint32_t(5)); }); });
}
// function 149368
Value w5071(const Call& c) { Globals& G = *now_; (void)c;     Value p3_37844 = c[0]; 
return ({ const Value t76164[] = {p3_37844, Value(0.14), TX(3822)}; call(G.spanner_1369, undefined, t76164, uint32_t(3)); });
}
// function 149967
Value w5133(const Call& c) { (void)c;   const Value dim10_37963 = c.fn->held_()[0]; const Value D9_37961 = c.fn->held_()[1]; const Value s2_37952 = c.fn->held_()[2];  Value p2_38072 = c[0]; 
(void)({ const Value t76874 = p2_38072; ({ const Value t76875[] = {Value(0.28), Value(0.34), Value(0.5)}; invoke(t76874, NM(289), SITE(48652), t76875, uint32_t(3)); }); });
(void)({ const Value t76876 = p2_38072; ({ const Value t76877[] = {listed({listed({Value(0.06), Value(0.06)}), listed({Value(0.5), Value(0.06)}), listed({Value(0.55), Value(0.96)}), listed({Value(0.01), Value(0.96)})}), ({ const Value t76878[] = {TX(3913)}; call(dim10_37963, undefined, t76878, uint32_t(1)); })}; invoke(t76876, NM(584), SITE(48653), t76877, uint32_t(2)); }); });
(void)({ const Value t76879 = p2_38072; ({ const Value t76880[] = {listed({listed({Value((-0.02)), Value(0.96)}), listed({Value(0.58), Value(0.96)}), listed({Value(0.52), Value(1.06)}), listed({Value(0.08), Value(1.06)})}), ({ const Value t76881[] = {TX(3914)}; call(dim10_37963, undefined, t76881, uint32_t(1)); })}; invoke(t76879, NM(584), SITE(48654), t76880, uint32_t(2)); }); });
(void)({ const Value t76882 = p2_38072; ({ const Value t76883[] = {Value(0.1), Value(0.08), Value(0.08), TX(1692)}; invoke(t76882, NM(94), SITE(48655), t76883, uint32_t(4)); }); });
(void)({ const Value t76884 = p2_38072; ({ const Value t76885[] = {get(D9_37961, NM(1167), SITE(48656)), Value(0.28), Value(0.5), Value(0.2), ({ const Value t76886[] = {TX(3903)}; call(dim10_37963, undefined, t76886, uint32_t(1)); })}; invoke(t76884, NM(104), SITE(48657), t76885, uint32_t(5)); }); });
(void)({ const Value t76887 = p2_38072; ({ const Value t76888[] = {(truthy(get(s2_37952, NM(2115), SITE(48658))) ? TX(3915) : TX(3916)), Value(0.28), Value(0.38), Value(0.06), ({ const Value t76889[] = {TX(3903)}; call(dim10_37963, undefined, t76889, uint32_t(1)); })}; invoke(t76887, NM(104), SITE(48659), t76888, uint32_t(5)); }); });
return undefined;
}
// function 150669
Value w5181(const Call& c) { (void)c;     Value p3_38204 = c[0]; 
(void)({ const Value t77370 = p3_38204; ({ const Value t77371[] = {TX(4025), TX(3789)}; invoke(t77370, NM(766), SITE(48926), t77371, uint32_t(2)); }); });
(void)({ const Value t77372 = p3_38204; ({ const Value t77373[] = {Value(0.34), Value(0.02), Value(0.1), Value(0.1), TX(4026), Value(1.0), Value(0.02)}; invoke(t77372, NM(108), SITE(48927), t77373, uint32_t(7)); }); });
return undefined;
}
// function 151207
Value w5217(const Call& c) { (void)c;     Value p3_38299 = c[0]; 
return ({ const Value t77632 = p3_38299; ({ const Value t77633[] = {listed({listed({Value((-0.011)), Value(0.0)}), listed({Value(0.011), Value(0.0)})}), TX(4097), Value(0.005)}; invoke(t77632, NM(168), SITE(49077), t77633, uint32_t(3)); }); });
}
// function 151264
Value w5224(const Call& c) { Globals& G = *now_; (void)c;   const Value Q_38329 = c.fn->held_()[0]; const Value i_38336 = c.fn->held_()[1]; const Value j_38337 = c.fn->held_()[2];  Value q2_38339 = c[0]; Value k_38340 = c[1]; 
return (truthy(k_38340) ? ({ Value t77712 = ({ const Value t77711[] = {element(element(Q_38329, i_38336), 1.0), element(element(Q_38329, j_38337), 1.0), Value(0.3)}; call(G.mix25_4768, undefined, t77711, uint32_t(3)); }); add(t77712, Value((truthy(i_38336) ? 0.02 : 0.01))); }) : q2_38339);
}
// function 151750
Value w5239(const Call& c) { (void)c;     Value p2_38368 = c[0]; 
(void)({ const Value t77836 = p2_38368; ({ const Value t77837[] = {TX(4114), TX(4105)}; invoke(t77836, NM(766), SITE(49163), t77837, uint32_t(2)); }); });
return undefined;
}
// function 151767
Value w5244(const Call& c) { (void)c;   const Value X_38371 = c.fn->held_()[0]; const double y02_38372 = num(c.fn->held_()[1]);  Value p_38380 = c[0]; 
return ({ const Value t77898 = p_38380; ({ const Value t77899[] = {X_38371, Value(y02_38372), Value(function(w5245, "", 1, {}, 2))}; invoke(t77898, NM(410), SITE(49187), t77899, uint32_t(3)); }); });
}
// view 152058
Value w5321(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_38610 = c.fn->held_()[0]; const Value end_38617 = c.fn->held_()[1]; const Value G15_38611 = c.fn->held_()[2];  Value t_38620 = c[0]; 
return listed({({ const Value t78279[] = {Value((num(get(P14_38610, NM(110), SITE(49453))) - 1.7)), Value((num(add(end_38617, get(G15_38611, NM(512), SITE(49454)))) / 2.0)), ({ const Value t78280[] = {t_38620, Value(3.4), Value(5.4)}; call(G.S19_4773, undefined, t78280, uint32_t(3)); })}; call(G.mix25_4768, undefined, t78279, uint32_t(3)); }), Value(1.2), Value(1.0)});
}
// function 152124
Value w5347(const Call& c) { (void)c;     Value p3_38693 = c[0]; 
return ({ const Value t78423 = p3_38693; ({ const Value t78424[] = {Value(0.0), Value(0.28), Value(function(w5348, "", 1, {}, 2))}; invoke(t78423, NM(410), SITE(49573), t78424, uint32_t(3)); }); });
}
// function 152124
Value w5348(const Call& c) { (void)c;     Value p4_38694 = c[0]; 
return f1719(p4_38694, undefined);
}
// function 153592
Value w5525(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_39365 = c.fn->held_()[0]; const Value told4_39367 = c.fn->held_()[1]; const Value q2_39364 = c.fn->held_()[2];  Value k_39374 = c[0]; 
return ({ const bool t79689 = ((num(n3_39365) - num(({ const Value t79684 = element(told4_39367, k_39374); !t79684.none() ? t79684 : Value((-99.0)); }))) > 5.0); !t79689 ? Value(t79689) : ({ const bool t79688 = !truthy(element(element(G.STORIES3_4862, k_39374), 2.0)); t79688 ? Value(t79688) : ({ const Value t79685 = element(G.STORIES3_4862, k_39374); const Value t79686 = element(t79685, Value(2.0)); ({ const Value t79687[] = {q2_39364}; call(t79686, t79685, t79687, uint32_t(1)); }); }); }); });
}
// function 155819
Value w5630(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_39825 = c.fn->held_()[0]; const Value s2_39826 = c.fn->held_()[1]; const Value n3_39827 = c.fn->held_()[2]; const Value show3_39828 = c.fn->held_()[3];   
return ({ Value t80455 = G.coatOf_4413; Value t80456 = G.CLASSES_4370; f5624(a2_39825, s2_39826, n3_39827, t80455, t80456, show3_39828, G.homeOf_4734); });
}
// setLevel 161590
Value f5687(Value n3_40032, Value all6_40033) { Globals& G = *now_; 
if (truthy(get(G.S36_5175, NM(2191), SITE(51714)))) {
return undefined;
}
Value l_40034 = element(G.LEVELS3_3784, n3_40032); Value keep4_40035 = (truthy(all6_40033) ? Value(object()) : ({ const Value t81155 = global(NM(2), SITE(51715)); ({ const Value t81156[] = {({ const Value t81157 = get(l_40034, NM(450), SITE(51716)); ({ const Value t81158[] = {Value(function(w5688, "", 1, {}, 2))}; invoke(t81157, NM(41), SITE(51717), t81158, uint32_t(1)); }); })}; invoke(t81155, NM(1065), SITE(51718), t81156, uint32_t(1)); }); }));
(void)({ const Value t81159 = n3_40032; set(G.S36_5175, NM(401), t81159, SITE(51719)); t81159; });
(void)({ Value t81162 = G.S36_5175; ({ const Value t81161 = ({ Obj* t81160 = object(2); copyInto(t81160, get(l_40034, NM(162), SITE(51720))); copyInto(t81160, keep4_40035); Value{t81160}; }); set(t81162, NM(2217), t81161, SITE(51721)); t81161; }); });
(void)({ const double t81163 = 0.0; set(G.S36_5175, NM(2261), Value(t81163), SITE(51722)); t81163; });
(void)({ const Value t81164 = G.store4_4106; ({ const Value t81165[] = {TX(4464), Value(0.0)}; invoke(t81164, NM(162), SITE(51723), t81165, uint32_t(2)); }); });
(void)f5684(undefined);
return undefined;
}
Value w5687(const Call& c) { (void)c;  return Value(f5687(c[0], c[1])); }
// shell 59
Value w5740(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ Value t82201; t82201 = ({ const Value t82203 = ({ const Value t82202 = get(global(NM(1092), SITE(52912)), NM(2328), SITE(52913)); if (t82202.none()) goto L82200; get(t82202, NM(2329), SITE(52914)); }); if (t82203.none()) goto L82200; get(t82203, NM(1839), SITE(52915)); }); L82200: t82201; });
}
// lively 617
Value w5821(const Call& c) { Globals& G = *now_; (void)c;     Value k_40377 = c[0]; 
return Value((equal(element(G.set_72, k_40377), Value(2.0)) || (equal(element(G.set_72, k_40377), Value(1.0)) && !truthy(call(G.calmer_73, undefined, nullptr, uint32_t(0))))));
}
// whirlOf 912
Value w5843(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_40555 = c[0]; Value r_40556 = c[1]; 
return (truthy(get(self, NM(1436), SITE(53784))) ? ({ const Value t83216[] = {Value(({ double t83220 = (std::fabs(num(v_40555)) / num(({ const Value t83217 = r_40556; truthy(t83217) ? t83217 : Value(0.33); }))); (t83220 * num(({ const Value t83218[] = {({ const Value t83219 = get(self, NM(937), SITE(53783)); truthy(t83219) ? t83219 : Value((1.0 / 60.0)); }), Value((1.0 / 60.0)), Value((1.0 / 30.0))}; call(G.clamp_25, undefined, t83218, uint32_t(3)); }))); })), Value(0.24), Value(0.72)}; call(G.ease_28, undefined, t83216, uint32_t(3)); }) : Value(0.0));
}
// edges 1052
Value w5852(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_40696 = c[0]; 
Value e_40697 = get(self, NM(172), SITE(53968));
if (less(e_40697, Value(0.02), 0)) {
return undefined;
}
const Value t83456 = K_40696; needObject(t83456); Value c2_40698 = get(t83456, NM(110), SITE(53969)); Value f3_40699 = get(t83456, NM(166), SITE(53970)); Value dz_40700 = get(t83456, NM(257), SITE(53971)); Value PX_40701 = get(t83456, NM(268), SITE(53972)); Value world_40702 = get(t83456, NM(101), SITE(53973)); Value s2_40703 = get(t83456, NM(64), SITE(53974)); Value L2_40704 = get(t83456, NM(154), SITE(53975)); Value css11_40705 = get(t83456, NM(198), SITE(53976)); Value mixc14_40706 = get(t83456, NM(199), SITE(53977)); Value bot_40707 = get(t83456, NM(266), SITE(53978)); Value box10_40708 = get(t83456, NM(212), SITE(53979)); Value right_40709 = get(t83456, NM(272), SITE(53980)); Value yh_40710 = get(t83456, NM(587), SITE(53981)); double w_40711 = (num(right_40709) - num(get(box10_40708, NM(0), SITE(53982)))); double B12_40712 = Jmin(110.0, (w_40711 * 0.2)); Value leaf4_40713 = (truthy(get(get(K_40696, NM(102), SITE(53991)), NM(432), SITE(53992))) ? listed({Value(60.0), Value(60.0), Value(58.0)}) : ({ const Value t83457[] = {({ const Value t83458 = L2_40704; ({ const Value t83459[] = {({ const Value t83460 = K_40696; ({ const Value t83461[] = {({ const Value t83465 = ({ const Value t83462 = K_40696; ({ const Value t83463[] = {get(({ Value t83464 = get(K_40696, NM(351), SITE(53983)); element(t83464, get(get(K_40696, NM(102), SITE(53984)), NM(355), SITE(53985))); }), NM(1389), SITE(53986))}; invoke(t83462, NM(919), SITE(53987), t83463, uint32_t(1)); }); }); truthy(t83465) ? t83465 : listed({Value(116.0), Value(132.0), Value(74.0)}); })}; invoke(t83460, NM(326), SITE(53988), t83461, uint32_t(1)); }); })}; invoke(t83458, NM(237), SITE(53989), t83459, uint32_t(1)); }); }), get(L2_40704, NM(63), SITE(53990)), Value(0.2)}; call(mixc14_40706, undefined, t83457, uint32_t(3)); })); double sm_40714 = (std::fabs(num(get(K_40696, NM(150), SITE(53993)))) * 0.06);
for (Walk t83466(listed({Value(0.0), Value(1.0)})); t83466.next();) { Value sd_40715 = t83466.now();
{
Value x02_40716 = (truthy(sd_40715) ? right_40709 : get(box10_40708, NM(0), SITE(53994))); Value x12_40717 = (truthy(sd_40715) ? Value((num(right_40709) - B12_40712)) : add(get(box10_40708, NM(0), SITE(53995)), Value(B12_40712)));
for (Walk t83467(listed({Value(0.0), Value(1.0)})); t83467.next();) { Value pass2_40718 = t83467.now();
{
Value g_40719 = ({ const Value t83468 = c2_40698; ({ const Value t83469[] = {x02_40716, Value(0.0), x12_40717, Value(0.0)}; invoke(t83468, NM(233), SITE(53996), t83469, uint32_t(4)); }); }); Value col_40720 = (truthy(pass2_40718) ? ({ const Value t83470[] = {leaf4_40713, G.WHITE_66, Value(((0.22 * num(get(L2_40704, NM(231), SITE(53997)))) + 0.06))}; call(mixc14_40706, undefined, t83470, uint32_t(3)); }) : ({ const Value t83471[] = {leaf4_40713, G.BLACK_65, Value(0.6)}; call(mixc14_40706, undefined, t83471, uint32_t(3)); }));
(void)({ const Value t83472 = g_40719; ({ const Value t83473[] = {Value(0.0), ({ const Value t83474[] = {col_40720, Value((0.34 * num(e_40697)))}; call(css11_40705, undefined, t83474, uint32_t(2)); })}; invoke(t83472, NM(234), SITE(53998), t83473, uint32_t(2)); }); });
(void)({ const Value t83475 = g_40719; ({ const Value t83476[] = {Value(1.0), ({ const Value t83477[] = {col_40720, Value(0.0)}; call(css11_40705, undefined, t83477, uint32_t(2)); })}; invoke(t83475, NM(234), SITE(53999), t83476, uint32_t(2)); }); });
(void)({ const Value t83478 = g_40719; set(c2_40698, NM(140), t83478, SITE(54000)); t83478; });
(void)({ const double t83479 = (truthy(pass2_40718) ? 1.2 : 2.0); set(c2_40698, NM(144), Value(t83479), SITE(54001)); t83479; });
(void)({ const Value t83480 = c2_40698; invoke(t83480, NM(141), SITE(54002), nullptr, uint32_t(0)); });
{ Value n3_40721 = pass2_40718;
for (; less(n3_40721, Value(22.0), 0); (void)(n3_40721 = add(n3_40721, Value(2.0)))) {
{
Value y_40722 = ({ const Value t83482[] = {add(yh_40710, Value(10.0)), bot_40707, Value(({ double t83484 = (num(add(n3_40721, Value(0.5))) / 22.0); (t83484 + (0.02 * num(({ const Value t83483[] = {Value(5.0), n3_40721}; call(G.hash_29, undefined, t83483, uint32_t(2)); })))); }))}; call(G.mix_26, undefined, t83482, uint32_t(3)); }); double z_40723 = Jmax(9.0, (({ double t83485 = (4.6 * num(f3_40699)); (t83485 / (num(y_40722) - num(yh_40710))); }) - num(dz_40700))); double m3_40724 = (num(f3_40699) / num(add(Value(z_40723), dz_40700))); double gap3_40725 = (7.0 + (sm_40714 * 1.6)); double i0_40726 = (std::floor((num(add(s2_40703, Value((truthy(sd_40715) ? ((num(x12_40717) - num(({ const Value t83486[] = {s2_40703, Value(z_40723)}; call(PX_40701, undefined, t83486, uint32_t(2)); }))) / m3_40724) : ((num(x02_40716) - num(({ const Value t83487[] = {s2_40703, Value(z_40723)}; call(PX_40701, undefined, t83487, uint32_t(2)); }))) / m3_40724))))) / gap3_40725)) - 1.0);
{ double i_40727 = i0_40726;
for (; (i_40727 <= ((i0_40726 + std::ceil(((B12_40712 / m3_40724) / gap3_40725))) + 2.0)); (i_40727 = (i_40727 + 1.0))) {
{
Value r_40728 = ({ const Value t83489[] = {get(world_40702, NM(86), SITE(54003)), add(Value(1560.0), n3_40721), Value(i_40727)}; call(G.hash_29, undefined, t83489, uint32_t(3)); });
if (less(r_40728, Value(0.7), 1)) {
continue;
}
double X_40729 = (({ double t83490 = i_40727; (t83490 + (num(r_40728) / 0.7)); }) * gap3_40725); Value a2_40730 = ({ const Value t83491[] = {Value(X_40729), Value(z_40723)}; call(PX_40701, undefined, t83491, uint32_t(2)); }); Value b_40731 = add(a2_40730, Value(((1.5 + (sm_40714 * (0.5 + (0.7 * num(({ const Value t83492[] = {get(world_40702, NM(86), SITE(54004)), Value((1561.0 + (30.0 * num(n3_40721)))), Value(i_40727)}; call(G.hash_29, undefined, t83492, uint32_t(3)); })))))) * m3_40724))); double d_40732 = ({ Value t83497 = ({ const Value t83493 = world_40702; ({ const Value t83494[] = {Value(X_40729)}; invoke(t83493, NM(344), SITE(54005), t83494, uint32_t(1)); }); }); (num(t83497) - num(({ const Value t83495 = world_40702; ({ const Value t83496[] = {s2_40703}; invoke(t83495, NM(344), SITE(54006), t83496, uint32_t(1)); }); }))); }); double yy_40733 = (num(y_40722) - (d_40732 * m3_40724));
if (less(Value(yy_40733), add(yh_40710, Value(6.0)), 0)) {
continue;
}
(void)({ const Value t83498 = c2_40698; ({ const Value t83499[] = {({ const Value t83500[] = {a2_40730, Value(Jmin(num(x02_40716), num(x12_40717))), Value(Jmax(num(x02_40716), num(x12_40717)))}; call(G.clamp_25, undefined, t83500, uint32_t(3)); }), Value(yy_40733)}; invoke(t83498, NM(148), SITE(54007), t83499, uint32_t(2)); }); });
(void)({ const Value t83501 = c2_40698; ({ const Value t83502[] = {({ const Value t83503[] = {b_40731, Value(Jmin(num(x02_40716), num(x12_40717))), Value(Jmax(num(x02_40716), num(x12_40717)))}; call(G.clamp_25, undefined, t83503, uint32_t(3)); }), Value(yy_40733)}; invoke(t83501, NM(147), SITE(54008), t83502, uint32_t(2)); }); });
}
} }
}
} }
(void)({ const Value t83504 = c2_40698; invoke(t83504, NM(145), SITE(54009), nullptr, uint32_t(0)); });
}
}
}
}
return undefined;
}
// live 3000
Value w6054(const Call& c) { (void)c;   const Value num22_41251 = c.fn->held_()[0]; const Value U2_41253 = c.fn->held_()[1]; const Value DIN3_41254 = c.fn->held_()[2]; const Value fuel2_41248 = c.fn->held_()[3]; const Value water5_41247 = c.fn->held_()[4]; const Value clamp51_41244 = c.fn->held_()[5]; const Value clk2_41242 = c.fn->held_()[6];  Value p_41764 = c[0]; Value S37_41765 = c[1]; Value D9_41766 = c[2]; Value v_41767 = c[3]; 
Value t_41768 = get(v_41767, NM(104), SITE(55918)); bool hot3_41769 = ({ Value t86067 = get(v_41767, NM(28), SITE(55919)); less(t86067, get(S37_41765, NM(1079), SITE(55920)), 1); }); Value W8_41770 = TX(5160);
if (truthy(({ const Value t86068 = get(v_41767, NM(81), SITE(55921)); !truthy(t86068) ? t86068 : Value(less(get(v_41767, NM(28), SITE(55922)), Value(30.0), 1)); }))) {
(void)({ const Value t86069 = p_41764; ({ const Value t86070[] = {Value(38.0), Value(0.0), Value(84.0), Value(7.0), (hot3_41769 ? TX(5161) : TX(4233)), ({ const Value t86071 = p_41764; ({ const Value t86072[] = {S37_41765, Value(0.0)}; invoke(t86071, NM(1369), SITE(55923), t86072, uint32_t(2)); }); }), ({ const Value t86073 = p_41764; ({ const Value t86074[] = {S37_41765, Value(({ Value t86075 = get(v_41767, NM(28), SITE(55924)); Jmin(num(t86075), num(get(S37_41765, NM(260), SITE(55925)))); }))}; invoke(t86073, NM(1369), SITE(55926), t86074, uint32_t(2)); }); })}; invoke(t86069, NM(313), SITE(55927), t86070, uint32_t(7)); }); });
}
{
Value w_41771 = ({ const Value t86076 = p_41764; ({ const Value t86077[] = {S37_41765, Value(({ Value t86078 = get(v_41767, NM(28), SITE(55928)); Jmin(num(t86078), num(get(S37_41765, NM(260), SITE(55929)))); }))}; invoke(t86076, NM(1369), SITE(55930), t86077, uint32_t(2)); }); }); double c2_41772 = std::cos(num(w_41771)); double s2_41773 = std::sin(num(w_41771));
if (truthy(get(v_41767, NM(81), SITE(55931)))) {
(void)({ const Value t86079 = p_41764; ({ const Value t86080[] = {TX(5161), Value(3.2), Value((38.0 + (c2_41772 * 58.0))), Value((s2_41773 * 58.0)), Value((38.0 + (c2_41772 * 89.0))), Value((s2_41773 * 89.0))}; invoke(t86079, NM(204), SITE(55932), t86080, uint32_t(6)); }); });
}
}
if (truthy(get(v_41767, NM(81), SITE(55933)))) {
{
(void)({ const Value t86081[] = {p_41764, get(v_41767, NM(879), SITE(55934)), Value(38.0), Value((-8.0)), Value(34.0), W8_41770, Value(82.0)}; call(num22_41251, undefined, t86081, uint32_t(7)); });
(void)({ const Value t86082 = p_41764; ({ const Value t86083[] = {get(U2_41253, NM(97), SITE(55935)), Value(38.0), Value(18.0), Value(8.6), TX(5157), made(SHAPE(102), {Value(5.0)})}; invoke(t86082, NM(570), SITE(55936), t86083, uint32_t(6)); }); });
(void)({ const Value t86084 = p_41764; ({ const Value t86085[] = {get(v_41767, NM(57), SITE(55937)), Value(38.0), Value(38.0), Value(17.0), ({ const Value t86086 = v_41767; ({ const Value t86087[] = {TX(4847), TX(3642)}; invoke(t86086, NM(205), SITE(55938), t86087, uint32_t(2)); }); }), ({ Obj* t86088 = object(2); copyInto(t86088, DIN3_41254); t86088->put(NM(2435), Value(24.0)); Value{t86088}; })}; invoke(t86084, NM(2464), SITE(55939), t86085, uint32_t(6)); }); });
(void)({ const Value t86091 = listed({listed({Value(4.0), ({ const Value t86089[] = {t_41768, D9_41766}; call(fuel2_41248, undefined, t86089, uint32_t(2)); }), Value(0.1), Value((-1.0))}), listed({Value(72.0), ({ const Value t86090[] = {t_41768}; call(water5_41247, undefined, t86090, uint32_t(1)); }), Value(0.9), Value(1.0)})}); ({ const Value t86092[] = {Value(function(w6055, "", 1, {p_41764, clamp51_41244, W8_41770}, 2))}; invoke(t86091, NM(12), SITE(55940), t86092, uint32_t(1)); }); });
}
}
{
Value w_41778 = ({ const Value t86093[] = {Value(((-125.0) + ((250.0 * num(add(({ const Value t86094[] = {({ const Value t86095 = get(t_41768, NM(1840), SITE(55941)); !t86095.none() ? t86095 : Value(0.0); }), Value((-1.0)), Value(2.0)}; call(clamp51_41244, undefined, t86094, uint32_t(3)); }), Value(1.0)))) / 3.0)))}; call(clk2_41242, undefined, t86093, uint32_t(1)); });
(void)({ const Value t86096 = p_41764; ({ const Value t86097[] = {Value((-100.0)), Value((-8.0)), w_41778, TX(4837), Value(27.0), Value(3.0), TX(5162), Value(6.0)}; invoke(t86096, NM(527), SITE(55942), t86097, uint32_t(8)); }); });
(void)({ const Value t86098 = p_41764; ({ const Value t86099[] = {Value((-100.0)), Value((-8.0)), Value(5.4), TX(1520)}; invoke(t86098, NM(215), SITE(55943), t86099, uint32_t(4)); }); });
(void)({ const Value t86100 = p_41764; ({ const Value t86101[] = {Value((-100.0)), Value((-8.0)), Value(5.4), Value(0.8), TX(4956)}; invoke(t86100, NM(313), SITE(55944), t86101, uint32_t(5)); }); });
}
return undefined;
}
// back 3031
Value w6057(const Call& c) { (void)c; Value self = c.self;  const Value figured_41270 = c.fn->held_()[0]; const Value U2_41253 = c.fn->held_()[1]; const Value clk2_41242 = c.fn->held_()[2];  Value p_41779 = c[0]; Value S37_41780 = c[1]; Value D9_41781 = c[2]; 
Value W8_41782 = TX(5163); Value G15_41783 = TX(5164); Value st4_41784 = made(SHAPE(1042), {Value(0.56), Value(0.13), Value(0.9)});
(void)({ const Value t86106 = p_41779; ({ const Value t86107[] = {row({-186.0, 84.0, -182.0, -24.0, -140.0, -58.0, -84.0, -66.0, -50.0, -96.0, 50.0, -96.0, 84.0, -66.0, 140.0, -58.0, 182.0, -24.0, 186.0, 84.0, 172.0, 96.0, -172.0, 96.0}), row({12.0, 34.0, 40.0, 30.0, 34.0, 34.0, 34.0, 34.0, 30.0, 40.0, 34.0, 12.0, 10.0, 10.0}), ({ const Value t86108 = p_41779; ({ const Value t86109[] = {Value(0.0), Value((-96.0)), Value(0.0), Value(96.0), TX(5165), TX(5166), TX(1692)}; invoke(t86108, NM(1043), SITE(55946), t86109, uint32_t(7)); }); }), TX(4844), Value(1.4)}; invoke(t86106, NM(250), SITE(55947), t86107, uint32_t(5)); }); });
(void)({ const Value t86110 = p_41779; ({ const Value t86111[] = {row({-174.0, 78.0, -170.0, -20.0, -134.0, -50.0, -80.0, -58.0, -46.0, -88.0, 46.0, -88.0, 80.0, -58.0, 134.0, -50.0, 170.0, -20.0, 174.0, 78.0, 164.0, 87.0, -164.0, 87.0}), row({9.0, 28.0, 34.0, 26.0, 30.0, 30.0, 30.0, 30.0, 26.0, 34.0, 28.0, 9.0, 8.0, 8.0}), TX(4822), TX(4818), Value(1.2)}; invoke(t86110, NM(250), SITE(55948), t86111, uint32_t(5)); }); });
for (Walk t86112(listed({get(self, NM(154), SITE(55949)), get(self, NM(69), SITE(55950)), listed({Value(0.0), Value((-8.0)), Value(69.0)})})); t86112.next();) { const Value t86113 = listOf(t86112.now()); Value x_41791 = element(t86113, 0.0); Value y_41792 = element(t86113, 1.0); Value r4_41793 = element(t86113, 2.0);
{
(void)({ const Value t86114 = p_41779; ({ const Value t86115[] = {x_41791, y_41792, add(r4_41793, Value(4.0)), TX(4818)}; invoke(t86114, NM(215), SITE(55951), t86115, uint32_t(4)); }); });
(void)({ const Value t86116 = p_41779; ({ const Value t86117[] = {x_41791, y_41792, add(r4_41793, Value(3.0)), Value(1.6), TX(5167)}; invoke(t86116, NM(313), SITE(55952), t86117, uint32_t(5)); }); });
(void)({ const Value t86118 = p_41779; ({ const Value t86119[] = {x_41791, y_41792, add(r4_41793, Value(1.0)), TX(238), TX(4923)}; invoke(t86118, NM(661), SITE(55953), t86119, uint32_t(5)); }); });
}
}
(void)({ const Value t86120 = p_41779; ({ const Value t86121[] = {S37_41780, Value(65.0), made(SHAPE(1067), {listed({Value(10.0), Value(5.0), Value(0.0)}), listed({Value(2.5), Value(1.2), Value(0.0)}), listed({W8_41782, G15_41783, W8_41782}), TX(5168)})}; invoke(t86120, NM(2465), SITE(55954), t86121, uint32_t(3)); }); });
(void)({ const Value t86122 = p_41779; ({ const Value t86123[] = {S37_41780, get(S37_41780, NM(1079), SITE(55955)), get(S37_41780, NM(260), SITE(55956)), Value(65.5), Value(4.0), TX(5169)}; invoke(t86122, NM(881), SITE(55957), t86123, uint32_t(6)); }); });
(void)({ const Value t86124 = p_41779; ({ const Value t86125[] = {S37_41780, Value(47.0), Value(13.0), W8_41782, made(SHAPE(1068), {st4_41784, TX(5170)})}; invoke(t86124, NM(2466), SITE(55958), t86125, uint32_t(5)); }); });
(void)({ const Value t86126 = p_41779; ({ const Value t86127[] = {add(TX(5081), get(S37_41780, NM(2467), SITE(55959))), Value(0.0), Value(14.0), Value(7.0), G15_41783, made(SHAPE(1071), {Value(46.0)})}; invoke(t86126, NM(570), SITE(55960), t86127, uint32_t(6)); }); });
const Value t86128 = listOf(get(self, NM(69), SITE(55961))); Value a2_41785 = element(t86128, 0.0); Value b_41786 = element(t86128, 1.0); Value r_41787 = element(t86128, 2.0);
(void)({ const Value t86129[] = {p_41779, a2_41785, b_41786, r_41787, Value(400.0), made(SHAPE(1093), {Value((-132.0)), Value(132.0), Value(100.0), Value(9.0), st4_41784, listed({Value(0.14), Value(0.08)}), listed({Value(2.2), Value(1.1)}), Value(0.69), Value(0.3)})}; call(figured_41270, undefined, t86129, uint32_t(6)); });
(void)({ const Value t86130 = p_41779; ({ const Value t86131[] = {get(U2_41253, NM(97), SITE(55962)), a2_41785, Value((num(b_41786) - 13.0)), Value(6.6), G15_41783}; invoke(t86130, NM(570), SITE(55963), t86131, uint32_t(5)); }); });
const Value t86132 = listOf(get(self, NM(154), SITE(55964))); Value l_41788 = element(t86132, 0.0); Value m3_41789 = element(t86132, 1.0); Value q2_41790 = element(t86132, 2.0);
(void)({ const Value t86133 = listed({listed({TX(4795), TX(922), TX(1875), Value((-148.0)), Value(76.0)}), listed({TX(4791), TX(1877), TX(1605), Value((-38.0)), Value(76.0)}), listed({TX(3581), TX(33), TX(4804), Value(72.0), Value(76.0)})}); ({ const Value t86134[] = {Value(function(w6058, "", 2, {clk2_41242, p_41779, W8_41782, l_41788, q2_41790, m3_41789, G15_41783}, 2))}; invoke(t86133, NM(12), SITE(55965), t86134, uint32_t(1)); }); });
for (Walk t86135(listed({Value((-1.0)), Value(1.0)})); t86135.next();) { Value s2_41806 = t86135.now();
{ double i_41807 = 0.0;
for (; (i_41807 < 3.0); (i_41807 = (i_41807 + 1.0))) {
{
double x_41808 = (num(s2_41806) * 178.0); double y_41809 = (14.0 + (i_41807 * 19.0));
(void)({ const Value t86137 = p_41779; ({ const Value t86138[] = {Value(x_41808), Value(y_41809), Value(4.6), TX(5171)}; invoke(t86137, NM(215), SITE(55966), t86138, uint32_t(4)); }); });
(void)({ const Value t86139 = p_41779; ({ const Value t86140[] = {Value(x_41808), Value(y_41809), Value(3.0), TX(5167)}; invoke(t86139, NM(215), SITE(55967), t86140, uint32_t(4)); }); });
(void)({ const Value t86141 = p_41779; ({ const Value t86142[] = {TX(5172), Value(2.6), Value(x_41808), Value(y_41809), Value((x_41808 + (num(s2_41806) * 3.0))), Value((y_41809 - 7.0))}; invoke(t86141, NM(204), SITE(55968), t86142, uint32_t(6)); }); });
}
} }
}
return undefined;
}
// function 3380
Value w6086(const Call& c) { (void)c;   const Value p_42000 = c.fn->held_()[0];  const Value t86664 = listOf(c[0]); Value c2_42020 = element(t86664, 0.0); Value on13_42021 = element(t86664, 1.0); Value i_42022 = c[1]; 
return ({ const Value t86665 = p_42000; ({ const Value t86666[] = {Value(((-20.0) + (num(i_42022) * 11.0))), Value(64.0), Value(8.0), Value(6.0), Value(1.0), (truthy(on13_42021) ? c2_42020 : TX(4839))}; invoke(t86665, NM(212), SITE(56262), t86666, uint32_t(6)); }); });
}
// function 3435
Value w6091(const Call& c) { (void)c;   const Value p_42050 = c.fn->held_()[0]; const Value v_42053 = c.fn->held_()[1]; const Value on13_42058 = c.fn->held_()[2];  const Value t86770 = listOf(c[0]); Value x_42059 = element(t86770, 0.0); Value y_42060 = element(t86770, 1.0); Value c2_42061 = element(t86770, 2.0); Value i_42062 = c[1]; 
(void)({ const Value t86771 = p_42050; ({ const Value t86772[] = {x_42059, y_42060, Value(8.6), TX(4274)}; invoke(t86771, NM(215), SITE(56324), t86772, uint32_t(4)); }); });
(void)({ const Value t86773 = p_42050; ({ const Value t86774[] = {x_42059, y_42060, Value(7.0), c2_42061, ({ const Value t86775 = get(v_42053, NM(196), SITE(56325)); truthy(t86775) ? t86775 : element(on13_42058, i_42062); }), TX(5283)}; invoke(t86773, NM(225), SITE(56326), t86774, uint32_t(6)); }); });
return undefined;
}
// tape2 3461
Value f6094(Value s2_42068, double x_42069, double y_42070, double w_42071, Value p_42063) { 
(void)({ const Value t86832 = p_42063; ({ const Value t86833[] = {Value((x_42069 - (w_42071 / 2.0))), Value((y_42070 - 6.0)), Value(w_42071), Value(12.0), Value(1.0), TX(5298), TX(4915), Value(0.5)}; invoke(t86832, NM(212), SITE(56356), t86833, uint32_t(8)); }); });
(void)({ const Value t86834 = p_42063; ({ const Value t86835[] = {s2_42068, Value(x_42069), Value(y_42070), Value(8.4), TX(5282), made(SHAPE(1099), {TX(5276), Value(700.0), Value((w_42071 - 4.0)), Value(4.5)})}; invoke(t86834, NM(570), SITE(56357), t86835, uint32_t(6)); }); });
return undefined;
}
// live 3903
Value w6135(const Call& c) { (void)c; Value self = c.self;  const Value water5_41247 = c.fn->held_()[0]; const Value fuel2_41248 = c.fn->held_()[1]; const Value clk2_41242 = c.fn->held_()[2]; const Value clamp51_41244 = c.fn->held_()[3]; const Value SANS3_41255 = c.fn->held_()[4]; const Value U2_41253 = c.fn->held_()[5];  Value p_42352 = c[0]; Value S37_42353 = c[1]; Value D9_42354 = c[2]; Value v_42355 = c[3]; 
Value t_42356 = get(v_42355, NM(104), SITE(56711)); Value N8_42357 = TX(5380); Value hub2_42358 = TX(3866);
(void)({ const Value t87468 = listed({({ const Value t87466[] = {t_42356}; call(water5_41247, undefined, t87466, uint32_t(1)); }), ({ const Value t87467[] = {t_42356, D9_42354}; call(fuel2_41248, undefined, t87467, uint32_t(2)); })}); ({ const Value t87469[] = {Value(function(w6136, "", 2, {p_42352, clk2_41242, clamp51_41244, N8_42357, hub2_42358, self}, 2))}; invoke(t87468, NM(12), SITE(56712), t87469, uint32_t(1)); }); });
(void)({ const Value t87475 = listed({listed({TX(5132), ({ const Value t87470 = get(v_42355, NM(81), SITE(56713)); !truthy(t87470) ? t87470 : Value(!truthy(get(t_42356, NM(2211), SITE(56714)))); })}), listed({TX(5132), ({ const Value t87473 = ({ const Value t87471 = get(v_42355, NM(81), SITE(56715)); !truthy(t87471) ? t87471 : get(t_42356, NM(2211), SITE(56716)); }); !truthy(t87473) ? t87473 : Value(less(({ const Value t87472 = get(t_42356, NM(2453), SITE(56717)); truthy(t87472) ? t87472 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(4858), ({ const Value t87474 = get(v_42355, NM(81), SITE(56718)); !truthy(t87474) ? t87474 : Value(!!truthy(get(t_42356, NM(2478), SITE(56719)))); })}), listed({TX(5132), Value(!!truthy(get(t_42356, NM(527), SITE(56720))))})}); ({ const Value t87476[] = {Value(function(w6137, "", 2, {p_42352}, 2))}; invoke(t87475, NM(12), SITE(56721), t87476, uint32_t(1)); }); });
(void)({ const Value t87477 = p_42352; ({ const Value t87478[] = {get(v_42355, NM(57), SITE(56722)), Value(56.0), Value(37.0), Value(10.0), (truthy(get(v_42355, NM(81), SITE(56723))) ? TX(5179) : TX(5381)), ({ Obj* t87479 = object(2); copyInto(t87479, SANS3_41255); t87479->put(NM(2435), Value(12.0)); Value{t87479}; })}; invoke(t87477, NM(2464), SITE(56724), t87478, uint32_t(6)); }); });
(void)({ const Value t87480 = p_42352; ({ const Value t87481[] = {get(v_42355, NM(879), SITE(56725)), Value((-56.0)), Value(37.0), Value(10.0), (truthy(get(v_42355, NM(81), SITE(56726))) ? TX(5179) : TX(5381)), ({ Obj* t87482 = object(2); copyInto(t87482, SANS3_41255); t87482->put(NM(2435), Value(34.0)); Value{t87482}; })}; invoke(t87480, NM(2464), SITE(56727), t87481, uint32_t(6)); }); });
for (Walk t87483(listed({listed({Value((-56.0)), ({ const Value t87485[] = {Value(((-126.0) + (252.0 * num(f5984(v_42355, f5980(D9_42354), clamp51_41244, U2_41253)))))}; call(clk2_41242, undefined, t87485, uint32_t(1)); })}), listed({Value(56.0), ({ const Value t87486 = p_42352; ({ const Value t87487[] = {S37_42353, get(v_42355, NM(28), SITE(56728))}; invoke(t87486, NM(1369), SITE(56729), t87487, uint32_t(2)); }); })})})); t87483.next();) { const Value t87484 = listOf(t87483.now()); Value X_42366 = element(t87484, 0.0); Value w_42367 = element(t87484, 1.0);
{
(void)({ const Value t87488 = p_42352; ({ const Value t87489[] = {X_42366, Value((-6.0)), w_42367, TX(4866), Value(50.0), Value(3.2), N8_42357, Value(0.0)}; invoke(t87488, NM(527), SITE(56730), t87489, uint32_t(8)); }); });
(void)({ const Value t87490 = p_42352; ({ const Value t87491[] = {X_42366, Value((-6.0)), Value(7.0), hub2_42358}; invoke(t87490, NM(215), SITE(56731), t87491, uint32_t(4)); }); });
}
}
return undefined;
}
// function 7918
Value w6436(const Call& c) { (void)c;   const Value n3_43958 = c.fn->held_()[0];  Value _2_43959 = c[0]; Value j_43960 = c[1]; 
return Value((less(n3_43958, Value(2.0), 0) ? 0.0 : ((1.05 * std::asin((((2.0 * num(add(j_43960, Value(0.5)))) / num(n3_43958)) - 1.0))) / (M_PI / 2.0))));
}
// translate 8926
Value w6476(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value x_44109 = c[0]; Value y_44110 = c[1]; 
if (G.held2_303) {
(void)call(G.flush_314, undefined, nullptr, uint32_t(0));
}
(void)(G.has_302 = false);
(void)({ const Value t91929 = get(G.P_287, NM(165), SITE(59738)); ({ const Value t91930[] = {self, x_44109, y_44110}; invoke(t91929, NM(280), SITE(59739), t91930, uint32_t(3)); }); });
return undefined;
}
// draw 10184
Value w6579(const Call& c) { Globals& G = *now_; (void)c;     Value P14_44709 = c[0]; Value r_44710 = c[1]; Value s2_44711 = c[2]; 
(void)({ const Value t93273 = P14_44709; ({ const Value t93274[] = {Value(3.0), Value((-2.0)), Value(12.0), Value(27.0), ({ const Value t93275 = G.TUFF_361; ({ const Value t93276[] = {Value(function(w6580, "", 1, {}, 2))}; invoke(t93275, NM(41), SITE(60718), t93276, uint32_t(1)); }); })}; invoke(t93273, NM(212), SITE(60719), t93274, uint32_t(5)); }); });
(void)({ const Value t93277 = P14_44709; ({ const Value t93278[] = {Value(12.0), Value((-2.0)), Value(32.0), Value(21.0), G.TUFF_361}; invoke(t93277, NM(212), SITE(60720), t93278, uint32_t(5)); }); });
(void)({ const Value t93279 = P14_44709; ({ const Value t93280[] = {listed({listed({Value(12.0), Value(18.6)}), listed({Value(13.0), Value(26.4)}), listed({Value(43.0), Value(26.4)}), listed({Value(45.0), Value(18.6)})}), ({ const Value t93281 = P14_44709; ({ const Value t93282[] = {G.LEAD_366}; invoke(t93281, NM(217), SITE(60721), t93282, uint32_t(1)); }); })}; invoke(t93279, NM(211), SITE(60722), t93280, uint32_t(2)); }); });
(void)({ const Value t93283[] = {P14_44709, Value(17.0), Value(13.0), Value(6.0), Value(4.4), Value(1.5), Value(3.4), s2_44711}; call(G.win_372, undefined, t93283, uint32_t(8)); });
(void)({ const Value t93284[] = {P14_44709, Value(42.0), Value(12.0), Value(14.0), G.TUFF_361, G.LEAD_366, add(s2_44711, Value(1.0))}; call(G.apse_375, undefined, t93284, uint32_t(7)); });
(void)({ const Value t93285 = P14_44709; ({ const Value t93286[] = {Value(16.0), Value((-2.0)), Value(27.0), Value(10.4), G.TUFF_361}; invoke(t93285, NM(212), SITE(60723), t93286, uint32_t(5)); }); });
(void)({ const Value t93287 = P14_44709; ({ const Value t93288[] = {listed({listed({Value(15.6), Value(8.0)}), listed({Value(16.0), Value(12.4)}), listed({Value(43.0), Value(12.4)}), listed({Value(43.6), Value(8.0)})}), ({ const Value t93289 = P14_44709; ({ const Value t93290[] = {G.LEAD_366}; invoke(t93289, NM(217), SITE(60724), t93290, uint32_t(1)); }); })}; invoke(t93287, NM(211), SITE(60725), t93288, uint32_t(2)); }); });
(void)({ const Value t93291[] = {P14_44709, Value(18.6), Value(3.0), Value(5.0), Value(5.0), Value(1.5), Value(3.0), add(s2_44711, Value(2.0))}; call(G.win_372, undefined, t93291, uint32_t(8)); });
for (Walk t93292(listed({Value(0.0), Value(9.0)})); t93292.next();) { Value a2_44713 = t93292.now();
{
(void)({ const Value t93293 = P14_44709; ({ const Value t93294[] = {a2_44713, Value((-2.0)), Value(8.4), Value(41.0), G.TUFF_361}; invoke(t93293, NM(212), SITE(60726), t93294, uint32_t(5)); }); });
for (Walk t93295(listed({Value(10.0), Value(20.0), Value(30.0)})); t93295.next();) { Value b_44714 = t93295.now();
(void)({ const Value t93296 = P14_44709; ({ const Value t93297[] = {listed({listed({listed({a2_44713, b_44714}), listed({add(a2_44713, Value(8.4)), b_44714})})}), listed({Value(214.0), Value(196.0), Value(168.0)}), Value(Jmax(1.0, (0.3 * num(get(P14_44709, NM(200), SITE(60727))))))}; invoke(t93296, NM(213), SITE(60728), t93297, uint32_t(3)); }); });
}
(void)({ const Value t93298 = P14_44709; ({ const Value t93299[] = {add(a2_44713, Value(1.6)), Value(13.0), Value(2.0), Value(3.0), Value(3.2), Value(9.0), Value(1.7), Value(4.0), add(s2_44711, a2_44713), made(SHAPE(420), {Value(1.0), Value(0.2)})}; invoke(t93298, NM(222), SITE(60729), t93299, uint32_t(10)); }); });
(void)({ const Value t93300 = P14_44709; ({ const Value t93301[] = {listed({listed({Value((num(a2_44713) - 0.2)), Value(38.8)}), listed({add(a2_44713, Value(2.1)), Value(45.0)}), listed({add(a2_44713, Value(4.2)), Value(53.0)}), listed({add(a2_44713, Value(6.3)), Value(45.0)}), listed({add(a2_44713, Value(8.6)), Value(38.8)})}), ({ const Value t93302 = P14_44709; ({ const Value t93303[] = {G.LEAD_366}; invoke(t93302, NM(217), SITE(60730), t93303, uint32_t(1)); }); })}; invoke(t93300, NM(211), SITE(60731), t93301, uint32_t(2)); }); });
(void)({ const Value t93304[] = {P14_44709, add(a2_44713, Value(4.2)), Value(53.0)}; call(G.cross_373, undefined, t93304, uint32_t(3)); });
}
}
return undefined;
}
// draw 10364
Value w6590(const Call& c) { Globals& G = *now_; (void)c;     Value P14_44766 = c[0]; Value r_44767 = c[1]; Value s2_44768 = c[2]; 
Value q2_44769 = (less(({ const Value t93546[] = {Value(1.0)}; call(r_44767, undefined, t93546, uint32_t(1)); }), Value(0.5), 0) ? G.WHITEWASH_365 : G.SAND_362);
(void)({ const Value t93547 = P14_44766; ({ const Value t93548[] = {Value(1.0), Value((-2.0)), Value(21.0), Value(11.0), q2_44769}; invoke(t93547, NM(212), SITE(60827), t93548, uint32_t(5)); }); });
(void)({ const Value t93549 = P14_44766; ({ const Value t93550[] = {listed({listed({Value(0.4), Value(8.7)}), listed({Value(1.6), Value(18.6)}), listed({Value(20.4), Value(18.6)}), listed({Value(22.6), Value(8.7)})}), ({ const Value t93551 = P14_44766; ({ const Value t93552[] = {G.TILE2_369}; invoke(t93551, NM(217), SITE(60828), t93552, uint32_t(1)); }); })}; invoke(t93549, NM(211), SITE(60829), t93550, uint32_t(2)); }); });
(void)({ const Value t93553[] = {P14_44766, ({ const Value t93554 = global(NM(136), SITE(60830)); ({ const Value t93555[] = {made(SHAPE(10), {Value(4.0)}), Value(function(w6591, "", 2, {}, 2))}; invoke(t93554, NM(80), SITE(60831), t93555, uint32_t(2)); }); }), G.DARK_378}; call(G.gothic_377, undefined, t93553, uint32_t(3)); });
(void)({ const Value t93556[] = {P14_44766, Value(3.7), Value(2.4), Value(4.0), Value(4.8), Value(1.6), Value(4.0), s2_44768, Value(0.3)}; call(G.win_372, undefined, t93556, uint32_t(9)); });
(void)({ const Value t93557 = P14_44766; ({ const Value t93558[] = {listed({listed({Value(21.2), Value(7.6)}), listed({Value(21.2), Value((-2.0))}), listed({Value(25.0), Value((-2.0))}), listed({Value(25.0), Value(4.6)}), listed({Value(23.0), Value(6.6)})}), q2_44769}; invoke(t93557, NM(211), SITE(60832), t93558, uint32_t(2)); }); });
(void)({ const Value t93559 = P14_44766; ({ const Value t93560[] = {listed({listed({Value(20.8), Value(7.4)}), listed({Value(22.8), Value(7.2)}), listed({Value(25.4), Value(4.6)}), listed({Value(25.4), Value(4.2)}), listed({Value(21.0), Value(7.0)})}), ({ const Value t93561 = P14_44766; ({ const Value t93562[] = {G.TILE2_369}; invoke(t93561, NM(217), SITE(60833), t93562, uint32_t(1)); }); })}; invoke(t93559, NM(211), SITE(60834), t93560, uint32_t(2)); }); });
(void)({ const Value t93563 = P14_44766; ({ const Value t93564[] = {Value(22.4), Value((-2.0)), Value(1.5), Value(2.6), listed({Value(92.0), Value(66.0), Value(48.0)})}; invoke(t93563, NM(212), SITE(60835), t93564, uint32_t(5)); }); });
(void)({ const Value t93565 = P14_44766; ({ const Value t93566[] = {Value(3.4), Value(17.0), Value(2.8), Value(5.0), listed({Value(96.0), Value(100.0), Value(106.0)})}; invoke(t93565, NM(212), SITE(60836), t93566, uint32_t(5)); }); });
(void)({ const Value t93567[] = {P14_44766, Value(3.4), Value(21.8), Value(2.8), Value(7.6), G.SLATE2_368, Value(0.3)}; call(G.tri_371, undefined, t93567, uint32_t(7)); });
(void)({ const Value t93568[] = {P14_44766, Value(4.8), Value(29.2), Value(1.8)}; call(G.cross_373, undefined, t93568, uint32_t(4)); });
return undefined;
}
// function 11634
Value w6700(const Call& c) { (void)c;   const Value c2_45390 = c.fn->held_()[0];  Value p_45408 = c[0]; 
return ({ const Value t95140 = c2_45390; ({ const Value t95141[] = {({ Value t95142 = element(p_45408, 0.0); add(t95142, Value((num(element(p_45408, 2.0)) / 2.0))); }), element(p_45408, 1.0)}; invoke(t95140, NM(147), SITE(61912), t95141, uint32_t(2)); }); });
}
// soil 11682
double f6704(Value a2_45457, Value K_45431, Value i_45432, double w_45442) { 
return ({ Value t95322 = ({ const Value t95317 = get(K_45431, NM(63), SITE(62032)); ({ const Value t95318[] = {({ Value t95319 = get(i_45432, NM(64), SITE(62033)); add(t95319, Value((num(a2_45457) * w_45442))); }), get(i_45432, NM(88), SITE(62034))}; invoke(t95317, NM(6), SITE(62035), t95318, uint32_t(2)); }); }); (num(t95322) - num(({ const Value t95320 = get(K_45431, NM(63), SITE(62036)); ({ const Value t95321[] = {get(i_45432, NM(64), SITE(62037)), get(i_45432, NM(88), SITE(62038))}; invoke(t95320, NM(6), SITE(62039), t95321, uint32_t(2)); }); }))); });
}
// wake2 13109
Value w6775(const Call& c) { Globals& G = *now_; (void)c;     Value K_45976 = c[0]; Value P14_45977 = c[1]; Value a2_45978 = c[2]; Value len_45979 = c[3]; Value t97001 = c[4]; if (t97001.undef()) t97001 = Value(0.9); Value w_45980 = t97001; 
(void)({ const Value t97002 = P14_45977; ({ const Value t97003[] = {listed({listed({listed({a2_45978, Value(0.1)}), listed({Value((num(a2_45978) - num(len_45979))), Value((-0.2))})}), listed({listed({Value((num(a2_45978) - (num(len_45979) * 0.1))), Value((-0.35))}), listed({Value((num(a2_45978) - (num(len_45979) * 0.8))), Value((-0.6))})})}), ({ const Value t97004 = K_45976; ({ const Value t97005[] = {({ const Value t97006 = K_45976; ({ const Value t97007[] = {get(get(K_45976, NM(154), SITE(63320)), NM(204), SITE(63321)), G.WHITE2_274, Value((0.5 * num(get(get(K_45976, NM(154), SITE(63322)), NM(231), SITE(63323)))))}; invoke(t97006, NM(199), SITE(63324), t97007, uint32_t(3)); }); }), Value(0.4)}; invoke(t97004, NM(198), SITE(63325), t97005, uint32_t(2)); }); }), w_45980}; invoke(t97002, NM(213), SITE(63326), t97003, uint32_t(3)); }); });
return undefined;
}
// pier 13977
Value w6828(const Call& c) { Globals& G = *now_; (void)c;     Value K_46493 = c[0]; Value i_46494 = c[1]; Value T4_46495 = c[2]; 
Value y_46496 = ({ const Value t98561 = K_46493; ({ const Value t98562[] = {Value(0.0), get(i_46494, NM(88), SITE(64244))}; invoke(t98561, NM(269), SITE(64245), t98562, uint32_t(2)); }); }); Value P14_46497 = ({ Value t98566 = ({ Obj* t98563 = object(2); copyInto(t98563, T4_46495); t98563->put(NM(33), y_46496); Value{t98563}; }); f92(K_46493, t98566, made(SHAPE(177), {Value((less(({ const Value t98564 = T4_46495; ({ const Value t98565[] = {Value(1.0)}; invoke(t98564, NM(108), SITE(64246), t98565, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); }); double D9_46498 = 4.4; Value w_46499 = listed({Value(228.0), Value(226.0), Value(218.0)}); Value l_46500 = Value(array());
{ double a2_46501 = (-130.0);
for (; (a2_46501 <= 130.0); (void)(a2_46501 = (a2_46501 + 9.0))) {
(void)({ const Value t98568 = l_46500; ({ const Value t98569[] = {listed({listed({Value(a2_46501), Value((-0.4))}), listed({Value(a2_46501), Value(D9_46498)})})}; invoke(t98568, NM(5), SITE(64247), t98569, uint32_t(1)); }); });
} }
(void)({ const Value t98570 = P14_46497; ({ const Value t98571[] = {l_46500, listed({Value(132.0), Value(118.0), Value(100.0)}), Value(Jmax(1.0, (0.5 * num(get(T4_46495, NM(200), SITE(64248))))))}; invoke(t98570, NM(213), SITE(64249), t98571, uint32_t(3)); }); });
(void)({ const Value t98572 = P14_46497; ({ const Value t98573[] = {Value((-132.0)), Value(D9_46498), Value(264.0), Value(0.7), listed({Value(176.0), Value(160.0), Value(132.0)})}; invoke(t98572, NM(212), SITE(64250), t98573, uint32_t(5)); }); });
(void)({ const Value t98574 = P14_46497; ({ const Value t98575[] = {listed({listed({listed({Value((-132.0)), Value((D9_46498 + 1.7))}), listed({Value(132.0), Value((D9_46498 + 1.7))})})}), w_46499, Value(0.9)}; invoke(t98574, NM(213), SITE(64251), t98575, uint32_t(3)); }); });
(void)({ const Value t98576 = P14_46497; ({ const Value t98577[] = {Value((-24.0)), Value((D9_46498 + 0.7)), Value(48.0), Value(5.6), w_46499}; invoke(t98576, NM(212), SITE(64252), t98577, uint32_t(5)); }); });
(void)({ const Value t98578 = P14_46497; ({ const Value t98579[] = {listed({listed({Value((-26.0)), Value((D9_46498 + 6.1))}), listed({Value((-20.0)), Value((D9_46498 + 9.6))}), listed({Value(20.0), Value((D9_46498 + 9.6))}), listed({Value(26.0), Value((D9_46498 + 6.1))})}), ({ const Value t98580 = P14_46497; ({ const Value t98581[] = {listed({Value(140.0), Value(76.0), Value(60.0)})}; invoke(t98580, NM(217), SITE(64253), t98581, uint32_t(1)); }); })}; invoke(t98578, NM(211), SITE(64254), t98579, uint32_t(2)); }); });
(void)({ const Value t98582 = P14_46497; ({ const Value t98583[] = {Value((-22.0)), Value((D9_46498 + 1.8)), Value(12.0), Value(1.0), Value(3.8), Value(0.0), Value(2.6), Value(2.6), get(i_46494, NM(86), SITE(64255)), made(SHAPE(423), {Value(1.0)})}; invoke(t98582, NM(222), SITE(64256), t98583, uint32_t(10)); }); });
for (Walk t98584(listed({Value((-21.0)), Value(13.0)})); t98584.next();) { Value a2_46502 = t98584.now();
{
(void)({ const Value t98585 = P14_46497; ({ const Value t98586[] = {a2_46502, Value((D9_46498 + 0.7)), Value(8.0), Value(10.0), w_46499}; invoke(t98585, NM(212), SITE(64257), t98586, uint32_t(5)); }); });
(void)({ const Value t98587 = P14_46497; ({ const Value t98588[] = {listed({listed({Value((num(a2_46502) - 1.0)), Value((D9_46498 + 10.6))}), listed({add(a2_46502, Value(1.0)), Value((D9_46498 + 14.0))}), listed({add(a2_46502, Value(4.0)), Value((D9_46498 + 18.0))}), listed({add(a2_46502, Value(7.0)), Value((D9_46498 + 14.0))}), listed({add(a2_46502, Value(9.0)), Value((D9_46498 + 10.6))})}), ({ const Value t98589 = P14_46497; ({ const Value t98590[] = {listed({Value(140.0), Value(76.0), Value(60.0)})}; invoke(t98589, NM(217), SITE(64258), t98590, uint32_t(1)); }); })}; invoke(t98587, NM(211), SITE(64259), t98588, uint32_t(2)); }); });
(void)({ const Value t98591 = P14_46497; ({ const Value t98592[] = {add(a2_46502, Value(2.0)), Value((D9_46498 + 6.6)), Value(2.0), Value(1.0), Value(2.6), Value(0.0), Value(1.4), Value(2.0), add(get(i_46494, NM(86), SITE(64260)), a2_46502), made(SHAPE(423), {Value(1.0)})}; invoke(t98591, NM(222), SITE(64261), t98592, uint32_t(10)); }); });
}
}
{ double e_46503 = 0.0;
for (; (e_46503 < 14.0); (e_46503 = (e_46503 + 1.0))) {
(void)({ const Value t98594 = P14_46497; ({ const Value t98595[] = {Value(((-128.0) + (e_46503 * 19.6))), Value((D9_46498 + 4.0)), Value(1.7), listed({Value(255.0), Value(232.0), Value(186.0)}), Value(0.95), Value((0.2 + (0.02 * e_46503)))}; invoke(t98594, NM(225), SITE(64262), t98595, uint32_t(6)); }); });
} }
{ double e_46504 = 0.0;
for (; (e_46504 < 14.0); (e_46504 = (e_46504 + 1.0))) {
if ((less(get(get(K_46493, NM(154), SITE(64263)), NM(328), SITE(64264)), Value((-5.0)), 1) && less(get(get(K_46493, NM(102), SITE(64265)), NM(83), SITE(64266)), Value(0.2), 0))) {
(void)({ const Value t98597 = P14_46497; ({ const Value t98598[] = {Value(({ double t98600 = ((-120.0) + (e_46504 * 18.0)); (t98600 + (7.0 * std::sin(({ double t98599 = (num(get(K_46493, NM(105), SITE(64267))) * 0.07); (t98599 + (e_46504 * 2.3)); })))); })), Value((D9_46498 + 0.7)), Value(0.6), Value(1.7), ({ Value t98601 = listed({listed({Value(168.0), Value(74.0), Value(52.0)}), listed({Value(70.0), Value(104.0), Value(138.0)}), listed({Value(196.0), Value(178.0), Value(120.0)}), listed({Value(92.0), Value(122.0), Value(86.0)})}); element(t98601, Jmod(e_46504, 4.0)); }), Value(false)}; invoke(t98597, NM(212), SITE(64268), t98598, uint32_t(6)); }); });
}
} }
(void)({ const Value t98602[] = {K_46493, P14_46497, Value((-132.0)), Value(132.0), Value(1.0)}; call(G.mirror_286, undefined, t98602, uint32_t(5)); });
return undefined;
}
// sandstone 14349
Value w6857(const Call& c) { Globals& G = *now_; (void)c;     Value sd_46701 = c[0]; Value X_46702 = c[1]; 
return Value((205.0 + (40.0 * num(({ const Value t99311[] = {sd_46701, Value(1424.0), Value((num(X_46702) / 1800.0))}; call(G.noise_30, undefined, t99311, uint32_t(3)); })))));
}
// has 14718
Value w6906(const Call& c) { (void)c;     Value R3_47014 = c[0]; 
return get(R3_47014, NM(2515), SITE(65081));
}
// storknest 16005
Value w6994(const Call& c) { Globals& G = *now_; (void)c;     Value K_47402 = c[0]; Value q2_47403 = c[1]; Value T4_47404 = c[2]; 
Value P14_47405 = f92(K_47402, T4_47404, undefined); Value doy_47406 = ({ const Value t100767[] = {K_47402}; call(G.doyOf_283, undefined, t100767, uint32_t(1)); }); bool here3_47407 = (less(doy_47406, Value(84.0), 1) && less(doy_47406, Value(238.0), 0));
(void)({ const Value t100768 = P14_47405; ({ const Value t100769[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(8.6)})})}), listed({Value(140.0), Value(118.0), Value(92.0)}), Value(Jmax(1.6, (0.24 * num(get(T4_47404, NM(200), SITE(65602))))))}; invoke(t100768, NM(213), SITE(65603), t100769, uint32_t(3)); }); });
(void)({ const Value t100770 = P14_47405; ({ const Value t100771[] = {listed({listed({Value((-0.95)), Value(8.6)}), listed({Value((-0.8)), Value(9.4)}), listed({Value(0.8), Value(9.4)}), listed({Value(0.95), Value(8.6)})}), listed({Value(112.0), Value(90.0), Value(66.0)})}; invoke(t100770, NM(211), SITE(65604), t100771, uint32_t(2)); }); });
(void)({ const Value t100772 = P14_47405; ({ const Value t100773[] = {({ const Value t100774 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t100775[] = {Value(function(w6995, "", 1, {}, 2))}; invoke(t100774, NM(41), SITE(65605), t100775, uint32_t(1)); }); }), get(P14_47405, NM(205), SITE(65606)), Value(0.7)}; invoke(t100772, NM(213), SITE(65607), t100773, uint32_t(3)); }); });
if (!here3_47407) {
return undefined;
}
for (Walk t100776(listed({listed({Value((-0.2)), Value(1.0)}), listed({Value(0.42), Value((-1.0))})})); t100776.next();) { const Value t100777 = listOf(t100776.now()); Value a2_47409 = element(t100777, 0.0); Value d_47410 = element(t100777, 1.0);
{
(void)({ const Value t100778 = P14_47405; ({ const Value t100779[] = {listed({listed({listed({a2_47409, Value(9.4)}), listed({a2_47409, Value(10.0)})})}), listed({Value(196.0), Value(70.0), Value(50.0)}), Value(1.2)}; invoke(t100778, NM(213), SITE(65608), t100779, uint32_t(3)); }); });
(void)({ const Value t100780 = P14_47405; ({ const Value t100781[] = {a2_47409, Value(10.2), Value(0.42), Value(0.2), listed({Value(232.0), Value(230.0), Value(224.0)})}; invoke(t100780, NM(216), SITE(65609), t100781, uint32_t(5)); }); });
(void)({ const Value t100782 = P14_47405; ({ const Value t100783[] = {listed({listed({Value((num(a2_47409) - (0.42 * num(d_47410)))), Value(10.2)}), listed({Value((num(a2_47409) - (0.72 * num(d_47410)))), Value(10.0)}), listed({Value((num(a2_47409) - (0.2 * num(d_47410)))), Value(10.02)})}), listed({Value(40.0), Value(42.0), Value(44.0)}), Value(false)}; invoke(t100782, NM(211), SITE(65610), t100783, uint32_t(3)); }); });
(void)({ const Value t100784 = P14_47405; ({ const Value t100785[] = {listed({listed({listed({add(a2_47409, Value((0.3 * num(d_47410)))), Value(10.3)}), listed({add(a2_47409, Value((0.36 * num(d_47410)))), Value(10.75)})})}), listed({Value(230.0), Value(228.0), Value(222.0)}), Value(2.0)}; invoke(t100784, NM(213), SITE(65611), t100785, uint32_t(3)); }); });
(void)({ const Value t100786 = P14_47405; ({ const Value t100787[] = {listed({listed({listed({add(a2_47409, Value((0.38 * num(d_47410)))), Value(10.78)}), listed({add(a2_47409, Value((0.85 * num(d_47410)))), Value(10.66)})})}), listed({Value(204.0), Value(74.0), Value(48.0)}), Value(1.4)}; invoke(t100786, NM(213), SITE(65612), t100787, uint32_t(3)); }); });
}
}
return undefined;
}
// busker 16138
Value w7004(const Call& c) { Globals& G = *now_; (void)c;     Value K_47473 = c[0]; Value q2_47474 = c[1]; Value T4_47475 = c[2]; 
if (!truthy(({ const Value t100967[] = {K_47473}; call(G.out_521, undefined, t100967, uint32_t(1)); }))) {
return undefined;
}
Value P14_47476 = f92(K_47473, T4_47475, undefined); double t_47477 = (num(get(K_47473, NM(105), SITE(65731))) * 5.0);
(void)({ const Value t100968[] = {K_47473, q2_47474, Value(0.0), made(SHAPE(1211), {TX(647), Value(1.0), Value(2.0), TX(6148)})}; call(G.one2_523, undefined, t100968, uint32_t(4)); });
(void)({ const Value t100969 = P14_47476; ({ const Value t100970[] = {Value(0.28), Value(1.02), Value(0.28), Value(0.2), listed({Value(176.0), Value(118.0), Value(62.0)})}; invoke(t100969, NM(216), SITE(65732), t100970, uint32_t(5)); }); });
(void)({ const Value t100971 = P14_47476; ({ const Value t100972[] = {listed({listed({listed({Value(0.35), Value(1.05)}), listed({Value((-0.55)), Value((1.4 + (0.02 * std::sin(t_47477))))})})}), listed({Value(110.0), Value(78.0), Value(52.0)}), Value(1.6)}; invoke(t100971, NM(213), SITE(65733), t100972, uint32_t(3)); }); });
(void)({ const Value t100973 = P14_47476; ({ const Value t100974[] = {Value(1.3), Value(0.06), Value(0.24), Value(0.08), listed({Value(60.0), Value(50.0), Value(44.0)})}; invoke(t100973, NM(216), SITE(65734), t100974, uint32_t(5)); }); });
{ double e_47478 = 0.0;
for (; (e_47478 < 5.0); (e_47478 = (e_47478 + 1.0))) {
(void)({ const Value t100976[] = {K_47473, q2_47474, Value((2.6 + (e_47478 * 0.85))), made(SHAPE(1208), {Value((-1.0)), ((e_47478 == 2.0) ? TX(949) : TX(51))}), Value((e_47478 + 1.0))}; call(G.one2_523, undefined, t100976, uint32_t(5)); });
} }
(void)({ const Value t100977 = K_47473; ({ const Value t100978[] = {add(get(q2_47474, NM(64), SITE(65735)), Value(2.0)), get(q2_47474, NM(88), SITE(65736)), ({ const Value t100979[] = {K_47473, add(get(q2_47474, NM(92), SITE(65737)), Value(9.0)), made(SHAPE(177), {Value((-1.0))})}; call(G.kids_284, undefined, t100979, uint32_t(3)); })}; invoke(t100977, NM(107), SITE(65738), t100978, uint32_t(3)); }); });
return undefined;
}
// send 19169
Value w7149(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_48000 = c[0]; Value s2_48001 = c[1]; Value v_48002 = c[2]; Value here3_48003 = c[3]; Value st4_48004 = c[4]; 
Value T4_48005 = get(self, NM(809), SITE(66768)); Value Q_48006 = get(T4_48005, NM(809), SITE(66769)); Value q2_48007 = element(Q_48006, k_48000); Value S37_48008 = (equal(k_48000, TX(301)) ? ({ Obj* t102348 = object(2); copyInto(t102348, get(Q_48006, NM(2569), SITE(66770))); copyInto(t102348, q2_48007); Value{t102348}; }) : q2_48007); Value e_48009 = ({ const Value t102349 = self; ({ const Value t102350[] = {S37_48008}; invoke(t102349, NM(910), SITE(66771), t102350, uint32_t(1)); }); }); Value k0_48010 = element(e_48009, 0.0); double cap3_48011 = ((num(element(element(G.CAN_632, k0_48010), 1.0)) / 3.6) * 0.97); Value name_48012 = element(G.KIND5_645, k_48000); bool law_48013 = !equal(name_48012, TX(6194)); double lim9_48014 = (num(get(here3_48003, NM(448), SITE(66772))) / 3.6); Value moto2_48015 = get(T4_48005, NM(1053), SITE(66773));
Box* over21_48016 = box((law_48013 ? ({ const Value t102351[] = {Value((1.0 + (0.08 * num(({ const Value t102352 = self; invoke(t102352, NM(1250), SITE(66774), nullptr, uint32_t(0)); }))))), Value(0.9), element(get(Q_48006, NM(459), SITE(66775)), 2.0)}; call(G.clamp_25, undefined, t102351, uint32_t(3)); }) : ({ const Value t102353 = self; ({ Arr* t102354 = array(1); spread(t102354, get(S37_48008, NM(459), SITE(66776))); const Value t102354r = invoke(t102353, NM(410), SITE(66777), t102354->a, uint32_t(t102354->n)); keep(t102354); t102354r; }); }))); Box* free4_48017 = box(Value(Jmin(cap3_48011, (num(({ const Value t102355 = self; ({ Arr* t102356 = array(1); spread(t102356, get(S37_48008, NM(2570), SITE(66778))); const Value t102356r = invoke(t102355, NM(410), SITE(66779), t102356->a, uint32_t(t102356->n)); keep(t102356); t102356r; }); })) / 3.6))));
if (equal(name_48012, TX(6195))) {
(void)(free4_48017->v = Value(Jmin(cap3_48011, ({ Value t102359 = free4_48017->v; Jmax(num(t102359), (cap3_48011 * num(({ const Value t102357 = self; ({ const Value t102358[] = {Value(0.8), Value(0.985)}; invoke(t102357, NM(410), SITE(66780), t102358, uint32_t(2)); }); })))); }))));
}
double wild3_48018 = (law_48013 ? 1.12 : 1.5);
double W8_48020 = f7150(moto2_48015, free4_48017, T4_48005, here3_48003, wild3_48018, lim9_48014, over21_48016, cap3_48011);
bool ours3_48021 = less(({ const Value t102360 = self; invoke(t102360, NM(1250), SITE(66781), nullptr, uint32_t(0)); }), Value(0.72), 0);
if ((ours3_48021 && (std::fabs((W8_48020 - num(v_48002))) < 3.5))) {
{
if (!truthy(lim9_48014)) {
(void)(free4_48017->v = Value(Jmin(cap3_48011, num(add(v_48002, Value(6.0))))));
} else {
if (law_48013) {
(void)(over21_48016->v = Value(({ Value t102361 = element(get(Q_48006, NM(459), SITE(66782)), 2.0); Jmin(num(t102361), (num(add(v_48002, Value(3.0))) / lim9_48014)); })));
} else {
(void)(over21_48016->v = Value(({ Value t102362 = add(element(get(S37_48008, NM(459), SITE(66783)), 1.0), Value(0.1)); Jmin(num(t102362), (num(add(v_48002, Value(5.0))) / lim9_48014)); })));
}
}
(void)(W8_48020 = f7150(moto2_48015, free4_48017, T4_48005, here3_48003, wild3_48018, lim9_48014, over21_48016, cap3_48011));
}
}
Value ahead2_48022 = add(add(get(T4_48005, NM(312), SITE(66784)), Value(2.0)), Value((std::fabs(num(v_48002)) * 2.5))); Value at14_48023 = (!ours3_48021 ? add(add(s2_48001, ahead2_48022), Value(40.0)) : (({ double t102364 = W8_48020; less(Value(t102364), add(v_48002, Value(1.2)), 1); }) ? Value((num(s2_48001) - num(({ const Value t102363[] = {Value(((W8_48020 - num(v_48002)) * 9.0)), add(Value(180.0), v_48002), Value(700.0)}; call(G.clamp_25, undefined, t102363, uint32_t(3)); })))) : add(s2_48001, ahead2_48022)));
if ((less(at14_48023, s2_48001, 0) && ((num(v_48002) - W8_48020) > (-1.2)))) {
return Value(false);
}
Value o_48024 = ({ const Value t102365 = T4_48005; ({ const Value t102366[] = {at14_48023, Value((ours3_48021 ? 1.0 : (-1.0))), ({ const Value t102367 = get(T4_48005, NM(30), SITE(66785)); ({ const Value t102368[] = {at14_48023, Value(0.0)}; invoke(t102367, NM(6), SITE(66786), t102368, uint32_t(2)); }); }), Value(0.0), get(st4_48004, NM(1377), SITE(66787)), listed({k0_48010, Value(1.0), Value(1.0)}), Value(function(w7151, "", 1, {k0_48010, e_48009, S37_48008, name_48012, Value(reinterpret_cast<uint64_t>(over21_48016), 0), Value(reinterpret_cast<uint64_t>(free4_48017), 0), Value(cap3_48011), Value(wild3_48018), moto2_48015, Value(law_48013), self}, 2))}; invoke(t102365, NM(437), SITE(66788), t102366, uint32_t(7)); }); });
if (!truthy(o_48024)) {
return Value(false);
}
if ((std::fabs((num(get(o_48024, NM(64), SITE(66789))) - num(s2_48001))) < 100.0)) {
{
(void)({ const Value t102369 = get(T4_48005, NM(168), SITE(66790)); invoke(t102369, NM(188), SITE(66791), nullptr, uint32_t(0)); });
return Value(false);
}
}
({ const Value t102370 = get(self, NM(2180), SITE(66792)); const Value t102371 = name_48012; const Value t102372 = element(t102370, t102371); const double t102373 = (num(t102372) + 1.0); put(t102370, t102371, Value(t102373)); t102373; });
return Value(true);
}
// run 19304
Value w7159(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_48082 = c[0]; Value s2_48083 = c[1]; Value v_48084 = c[2]; 
Value T4_48085 = get(self, NM(809), SITE(66993)); Value c2_48086 = get(self, NM(2559), SITE(66994));
(void)({ const Value t102563 = c2_48086; const Value t102565 = get(t102563, NM(104), SITE(66995)); const Value t102566 = add(t102565, dt_48082); set(t102563, NM(104), t102566, SITE(66996)); t102566; });
(void)({ const Value t102569 = ({ const Value t102567 = get(c2_48086, NM(168), SITE(66997)); ({ const Value t102568[] = {Value(function(w7160, "", 1, {T4_48085}, 2))}; invoke(t102567, NM(4), SITE(66998), t102568, uint32_t(1)); }); }); set(c2_48086, NM(168), t102569, SITE(66999)); t102569; });
Value cops_48087 = ({ const Value t102570 = get(c2_48086, NM(168), SITE(67000)); ({ const Value t102571[] = {Value(function(w7161, "", 1, {}, 2))}; invoke(t102570, NM(4), SITE(67001), t102571, uint32_t(1)); }); }); Value last3_48088 = ({ Value t102572 = get(c2_48086, NM(168), SITE(67002)); element(t102572, (num(lengthOf(get(c2_48086, NM(168), SITE(67003)), SITE(67004))) - 1.0)); });
if (!truthy(lengthOf(cops_48087, SITE(67005)))) {
{
(void)({ const Value t102573 = null; set(self, NM(2559), t102573, SITE(67006)); t102573; });
return undefined;
}
}
for (Walk t102574(get(T4_48085, NM(168), SITE(67007))); t102574.next();) { Value o_48092 = t102574.now();
if (((({ Value t102575 = get(o_48092, NM(96), SITE(67008)); equal(t102575, get(c2_48086, NM(96), SITE(67009))); }) && !truthy(get(o_48092, NM(504), SITE(67010)))) && !truthy(get(o_48092, NM(502), SITE(67011))))) {
for (Walk t102576(get(c2_48086, NM(168), SITE(67012))); t102576.next();) { Value q2_48093 = t102576.now();
{
double x_48094 = ({ double t102578 = ({ Value t102577 = get(o_48092, NM(64), SITE(67013)); (num(t102577) - num(get(q2_48093, NM(64), SITE(67014)))); }); (t102578 * num(get(c2_48086, NM(96), SITE(67015)))); });
if (((x_48094 > (-14.0)) && (x_48094 < (num(get(q2_48093, NM(150), SITE(67016))) * 5.5)))) {
{
(void)({ const double t102580 = Jmax(num(({ const Value t102579 = get(o_48092, NM(2545), SITE(67017)); truthy(t102579) ? t102579 : Value(0.0); })), 0.8); set(o_48092, NM(2545), Value(t102580), SITE(67018)); t102580; });
break;
}
}
}
}
}
}

if (less(get(c2_48086, NM(96), SITE(67019)), Value(0.0), 0)) {
(void)f7162(get(c2_48086, NM(2101), SITE(67020)), c2_48086);
}
if (less(get(c2_48086, NM(96), SITE(67021)), Value(0.0), 1)) {
{
Value tail3_48100 = ({ const Value t102581 = cops_48087; ({ const Value t102582[] = {Value(function(w7163, "", 1, {s2_48083}, 2))}; invoke(t102581, NM(332), SITE(67022), t102582, uint32_t(1)); }); });
(void)({ const Value t102583 = (truthy(tail3_48100) ? add(get(c2_48086, NM(1367), SITE(67023)), dt_48082) : Value(0.0)); set(c2_48086, NM(1367), t102583, SITE(67024)); t102583; });
if ((!truthy(get(c2_48086, NM(833), SITE(67025))) && (({ Value t102584 = add(v_48084, Value(7.0)); less(t102584, get(c2_48086, NM(38), SITE(67026)), 1); }) || ({ Value t102586 = get(c2_48086, NM(1367), SITE(67027)); less(t102586, Value((truthy(({ const Value t102585 = tail3_48100; !truthy(t102585) ? t102585 : Value(((num(get(tail3_48100, NM(150), SITE(67028))) - num(v_48084)) > 5.0)); })) ? 14.0 : 7.0)), 1); })))) {
(void)({ const bool t102587 = true; set(c2_48086, NM(833), Value(t102587), SITE(67029)); t102587; });
}
if (truthy(get(c2_48086, NM(833), SITE(67030)))) {
for (Walk t102588(get(c2_48086, NM(168), SITE(67031))); t102588.next();) { Value o_48102 = t102588.now();
{
if (({ Value t102590 = get(o_48102, NM(64), SITE(67032)); less(t102590, Value(({ double t102589 = (num(s2_48083) - 9.0); (t102589 - (Jpow(Jmax(0.0, (num(get(o_48102, NM(150), SITE(67033))) - num(v_48084))), 2.0) / 5.0)); })), 0); })) {
(void)({ const double t102591 = 1.0; set(o_48102, NM(908), Value(t102591), SITE(67034)); t102591; });
} else {
if (({ Value t102592 = get(o_48102, NM(64), SITE(67035)); less(t102592, Value((num(s2_48083) - 5.0)), 1); })) {
(void)({ const double t102593 = 0.0; set(o_48102, NM(908), Value(t102593), SITE(67036)); t102593; });
}
}
}
}
}
if (!truthy(get(c2_48086, NM(833), SITE(67037)))) {
{
Value V3_48103 = ({ const Value t102594[] = {Value(({ Value t102595 = get(c2_48086, NM(2101), SITE(67038)); Jmax(num(t102595), num(add(v_48084, Value(13.0)))); })), Value(25.0), get(c2_48086, NM(38), SITE(67039))}; call(G.clamp_25, undefined, t102594, uint32_t(3)); });
for (Walk t102596(get(c2_48086, NM(168), SITE(67040))); t102596.next();) { Value o_48104 = t102596.now();
if ((({ Value t102597 = get(o_48104, NM(64), SITE(67041)); less(t102597, add(s2_48083, Value(60.0)), 0); }) && !truthy(get(o_48104, NM(552), SITE(67042))))) {
(void)({ const Value t102599 = ({ const Value t102598 = V3_48103; set(o_48104, NM(570), t102598, SITE(67043)); t102598; }); set(o_48104, NM(450), t102599, SITE(67044)); t102599; });
}
}
(void)f7162(V3_48103, c2_48086);
}
}
if (truthy(({ const Value t102601 = get(c2_48086, NM(833), SITE(67045)); !truthy(t102601) ? t102601 : Value(({ Value t102600 = get(last3_48088, NM(64), SITE(67046)); less(t102600, Value((num(s2_48083) - 420.0)), 0); })); }))) {
{
for (Walk t102602(get(c2_48086, NM(168), SITE(67047))); t102602.next();) { Value o_48105 = t102602.now();
if (truthy(get(o_48105, NM(908), SITE(67048)))) {
(void)({ const double t102603 = 0.0; set(o_48105, NM(312), Value(t102603), SITE(67049)); t102603; });
}
}
}
}
if (truthy(({ const Value t102609 = ({ const Value t102604 = get(c2_48086, NM(168), SITE(67050)); ({ const Value t102605[] = {Value(function(w7164, "", 1, {s2_48083}, 2))}; invoke(t102604, NM(276), SITE(67051), t102605, uint32_t(1)); }); }); truthy(t102609) ? t102609 : ({ const bool t102608 = less(get(c2_48086, NM(104), SITE(67052)), Value(240.0), 1); !t102608 ? Value(t102608) : ({ const Value t102606 = get(c2_48086, NM(168), SITE(67053)); ({ const Value t102607[] = {Value(function(w7165, "", 1, {s2_48083}, 2))}; invoke(t102606, NM(276), SITE(67054), t102607, uint32_t(1)); }); }); }); }))) {
{
if (({ Value t102611 = ({ const Value t102610 = self; invoke(t102610, NM(1250), SITE(67055), nullptr, uint32_t(0)); }); less(t102611, get(get(get(T4_48085, NM(809), SITE(67056)), NM(2559), SITE(67057)), NM(65), SITE(67058)), 0); })) {
(void)({ const Value t102612 = self; ({ const Value t102613[] = {s2_48083, v_48084, c2_48086}; invoke(t102612, NM(424), SITE(67059), t102613, uint32_t(3)); }); });
}
for (Walk t102614(get(c2_48086, NM(168), SITE(67060))); t102614.next();) { Value o_48108 = t102614.now();
{
Value i_48109 = ({ const Value t102615 = get(T4_48085, NM(168), SITE(67061)); ({ const Value t102616[] = {o_48108}; invoke(t102615, NM(334), SITE(67062), t102616, uint32_t(1)); }); });
if ((less(i_48109, Value(0.0), 3) && ({ Value t102617 = get(o_48108, NM(64), SITE(67063)); less(t102617, add(s2_48083, Value(200.0)), 1); }))) {
(void)({ const Value t102618 = get(T4_48085, NM(168), SITE(67064)); ({ const Value t102619[] = {i_48109, Value(1.0)}; invoke(t102618, NM(292), SITE(67065), t102619, uint32_t(2)); }); });
}
}
}
(void)({ const Value t102620 = null; set(self, NM(2559), t102620, SITE(67066)); t102620; });
return undefined;
}
}
}
} else {
if (truthy(({ const Value t102621 = get(c2_48086, NM(168), SITE(67067)); ({ const Value t102622[] = {Value(function(w7166, "", 1, {s2_48083}, 2))}; invoke(t102621, NM(276), SITE(67068), t102622, uint32_t(1)); }); }))) {
{
for (Walk t102623(get(c2_48086, NM(168), SITE(67069))); t102623.next();) { Value o_48111 = t102623.now();
{
Value i_48112 = ({ const Value t102624 = get(T4_48085, NM(168), SITE(67070)); ({ const Value t102625[] = {o_48111}; invoke(t102624, NM(334), SITE(67071), t102625, uint32_t(1)); }); });
if (less(i_48112, Value(0.0), 3)) {
(void)({ const Value t102626 = get(T4_48085, NM(168), SITE(67072)); ({ const Value t102627[] = {i_48112, Value(1.0)}; invoke(t102626, NM(292), SITE(67073), t102627, uint32_t(2)); }); });
}
}
}
(void)({ const Value t102628 = null; set(self, NM(2559), t102628, SITE(67074)); t102628; });
}
}
}
return undefined;
}
// drum 22324
Value w7415(const Call& c) { Globals& G = *now_; (void)c;     Value t_49426 = c[0]; 
return made(SHAPE(1289), {Value(0.47), Value(0.1), listed({Value(0.34), Value(((-0.24) + (0.08 * num(({ const Value t106337[] = {Value(0.0), ({ const Value t106338[] = {Value((num(t_49426) * 13.0))}; call(G.sin2_708, undefined, t106338, uint32_t(1)); })}; call(G.max2_711, undefined, t106337, uint32_t(2)); })))))}), listed({Value(0.3), Value(((-0.24) + (0.08 * num(({ const Value t106339[] = {Value(0.0), ({ const Value t106340[] = {Value(((num(t_49426) * 13.0) + 2.4))}; call(G.sin2_708, undefined, t106340, uint32_t(1)); })}; call(G.max2_711, undefined, t106339, uint32_t(2)); })))))}), listed({listed({Value(0.5), Value(0.0)}), listed({Value(0.44), Value(0.0)})}), Value((0.1 * num(({ const Value t106341[] = {Value((num(t_49426) * 6.5))}; call(G.sin2_708, undefined, t106341, uint32_t(1)); }))))});
}
// cuffed 22340
Value w7425(const Call& c) { Globals& G = *now_; (void)c;     Value t_49438 = c[0]; 
return made(SHAPE(1302), {listed({Value((-0.17)), Value((-0.4))}), listed({Value((-0.16)), Value((-0.42))}), Value(1.0), Value(0.1), Value((0.35 + (0.04 * num(({ const Value t106359[] = {t_49438}; call(G.sin2_708, undefined, t106359, uint32_t(1)); })))))});
}
// slap 22393
Value w7463(const Call& c) { Globals& G = *now_; (void)c;     Value t_49476 = c[0]; 
Value u_49477 = ({ const Value t106414[] = {t_49476, Value(1.9), Value(0.05), Value(0.1)}; call(G.tog_719, undefined, t106414, uint32_t(4)); });
return made(SHAPE(1282), {({ const Value t106415[] = {listed({Value(0.24), Value((-0.2))}), listed({Value((-0.02)), Value(0.06)}), u_49477}; call(G.mid2_720, undefined, t106415, uint32_t(3)); }), ({ const Value t106416[] = {G.E_722, listed({Value(0.1), Value((-0.3))}), Value((1.0 - num(u_49477)))}; call(G.mid2_720, undefined, t106416, uint32_t(3)); }), Value((0.1 * num(u_49477)))});
}
// verge 26543
Value w7593(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_49987 = c[0]; Value side7_49988 = c[1]; 
return ({ const Value t107325[] = {({ const Value t107327 = self; Value t107326 = get(t107327, NM(2101), SITE(71638)); if (!truthy(t107326)) { t107326 = construct(global(NM(375), SITE(71640)), nullptr, uint32_t(0)); set(t107327, NM(2101), t107326, SITE(71639)); } t107326; }), Value(({ double t107328 = (std::floor((num(s2_49987) / 10.0)) * 2.0); (t107328 + (less(side7_49988, Value(0.0), 1) ? 1.0 : 0.0)); })), Value(function(w7594, "", 0, {s2_49987, side7_49988, self}, 2))}; call(G.keep_852, undefined, t107325, uint32_t(3)); });
}
// into 26665
Value w7607(const Call& c) { Globals& G = *now_; (void)c;     Value len_50015 = c[0]; Value t107388 = c[1]; if (t107388.undef()) t107388 = Value(3.0); Value shift_50016 = t107388; 
Value k_50017 = add(add(Value(Jround((num(len_50015) * 5.0))), TX(190)), shift_50016);
Value n3_50018 = ({ const Value t107389 = G.into__882; ({ const Value t107390[] = {k_50017}; invoke(t107389, NM(159), SITE(71672), t107390, uint32_t(1)); }); });
if (({ Value t107391 = n3_50018; equal(t107391, ({ 0.0; undefined; })); })) {
{
(void)(n3_50018 = Value(99.0));
double w_50019 = (less(len_50015, Value(5.4), 0) ? 1.8 : (less(len_50015, Value(6.6), 0) ? 2.1 : 2.5)); Value T4_50020 = listed({made(SHAPE(1328), {({ const Value t107392[] = {Value(0.0), get(G.STOP_553, NM(833), SITE(71673)), Value(4.6), Value(1.9)}; call(G.box3_874, undefined, t107392, uint32_t(4)); })})});
{ double s2_50021 = (-4.0);
for (; (s2_50021 < 14.0); (void)(s2_50021 = (s2_50021 + 0.25))) {
{
Value rec_50022 = Value(array()); Value q2_50023 = ({ Value t107394 = made(SHAPE(1329), {Value(s2_50021), add(get(G.STOP_553, NM(833), SITE(71674)), shift_50016), Value(0.0), len_50015, Value(0.0), Value(w_50019)}); Value t107395 = get(G.STOP_553, NM(833), SITE(71675)); f714(t107394, t107395, Value(0.0), T4_50020, Value(40.0), 0.0, ({ 0.0; undefined; }), rec_50022, undefined); });
if (({ Value t107396 = get(q2_50023, NM(838), SITE(71676)); !equal(t107396, ({ 0.0; undefined; })); })) {
{
(void)(n3_50018 = Value(({ double t107397 = (num(get(rec_50022, NM(65), SITE(71677))) - 2.3); (t107397 - (num(len_50015) / 2.0)); })));
break;
}
}
}
} }
(void)({ const Value t107398 = G.into__882; ({ const Value t107399[] = {k_50017, n3_50018}; invoke(t107398, NM(162), SITE(71678), t107399, uint32_t(2)); }); });
}
}
return n3_50018;
}
// function 26855
Value w7638(const Call& c) { Globals& G = *now_; (void)c;   const Value D9_50104 = c.fn->held_()[0];  Value a2_50107 = c[0]; 
return Value(((((((!truthy(get(a2_50107, NM(908), SITE(71847))) && !truthy(get(a2_50107, NM(931), SITE(71848)))) && !truthy(get(a2_50107, NM(916), SITE(71849)))) && less(({ const Value t107584[] = {Value((num(get(a2_50107, NM(0), SITE(71850))) - num(D9_50104)))}; call(G.abs5_904, undefined, t107584, uint32_t(1)); }), Value(1.0), 0)) && less(get(a2_50107, NM(88), SITE(71851)), Value(23.5), 1)) && less(get(a2_50107, NM(88), SITE(71852)), Value(26.3), 0)) && (({ Value t107585 = get(a2_50107, NM(93), SITE(71853)); !equal(t107585, ({ 0.0; undefined; })); }) || (less(get(a2_50107, NM(88), SITE(71854)), Value(24.6), 1) && less(get(a2_50107, NM(88), SITE(71855)), Value(25.5), 0)))));
}
// function 28042
Value w7727(const Call& c) { (void)c;   const Value K_50441 = c.fn->held_()[0]; const Value g_50443 = c.fn->held_()[1]; const Value z_50444 = c.fn->held_()[2];   
return ({ const Value t108971 = K_50441; ({ const Value t108972[] = {g_50443, z_50444}; invoke(t108971, NM(1453), SITE(73130), t108972, uint32_t(2)); }); });
}
// function 33056
static Sleeper g7838(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_50777 = c[0]; 
Value a2_50778 = ({ const Value t110782 = S37_50777; ({ const Value t110783[] = {TX(674)}; invoke(t110782, NM(900), SITE(74444), t110783, uint32_t(1)); }); }); Value n3_50779 = ({ const Value t110784 = S37_50777; ({ const Value t110785[] = {Value(1.0), Value(2.0), Value(3.0), Value(5.0)}; invoke(t110784, NM(899), SITE(74445), t110785, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t110786 = a2_50778; ({ const Value t110787[] = {get(S37_50777, NM(0), SITE(74446)), get(S37_50777, NM(88), SITE(74447))}; invoke(t110786, NM(898), SITE(74448), t110787, uint32_t(2)); }); })});
{ double i_50780 = 0.0;
for (; less(Value(i_50780), n3_50779, 0); (i_50780 = (i_50780 + 1.0))) {
{
(void)({ const Value t110789 = S37_50777; ({ const Value t110790[] = {TX(1006), Value((-14.0)), a2_50778, Value(1.0)}; invoke(t110789, NM(882), SITE(74449), t110790, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t110791 = a2_50778; ({ const Value t110792[] = {TX(1006), Value(2.0)}; invoke(t110791, NM(902), SITE(74450), t110792, uint32_t(2)); }); })});
}
} }
if (less(n3_50779, Value(3.0), 1)) {
(void)(co_await Each{({ const Value t110793 = a2_50778; ({ const Value t110794[] = {TX(916), Value(1.6)}; invoke(t110793, NM(902), SITE(74451), t110794, uint32_t(2)); }); })});
}
(void)(co_await Each{({ const Value t110795 = a2_50778; ({ const Value t110796[] = {TX(682), Value(1.4), made(SHAPE(101), {TX(771), TX(70)})}; invoke(t110795, NM(902), SITE(74452), t110796, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t110797 = a2_50778; invoke(t110797, NM(904), SITE(74453), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w7838(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7838(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// deepIn 34129
Value w7899(const Call& c) { Globals& G = *now_; (void)c;     Value L2_50954 = c[0]; Value x_50955 = c[1]; Value z_50956 = c[2]; Value w_50957 = c[3]; Value d_50958 = c[4]; 
return ({ const Value t111857 = ({ const Value t111854 = ({ const Value t111851 = get(L2_50954, NM(825), SITE(75189)); !truthy(t111851) ? t111851 : Value(!equal(get(get(L2_50954, NM(909), SITE(75190)), NM(9), SITE(75191)), TX(18))); }); !truthy(t111854) ? t111854 : Value(({ Value t111853 = ({ const Value t111852[] = {Value((num(x_50955) - num(get(get(L2_50954, NM(825), SITE(75192)), NM(0), SITE(75193)))))}; call(G.abs6_1003, undefined, t111852, uint32_t(1)); }); less(t111853, add(Value((num(get(get(L2_50954, NM(825), SITE(75194)), NM(11), SITE(75195))) / 2.0)), w_50957), 0); })); }); !truthy(t111857) ? t111857 : Value(({ Value t111856 = ({ const Value t111855[] = {Value((num(z_50956) - num(get(get(L2_50954, NM(825), SITE(75196)), NM(88), SITE(75197)))))}; call(G.abs6_1003, undefined, t111855, uint32_t(1)); }); less(t111856, add(Value(0.8), d_50958), 0); })); });
}
// car 34668
static Sleeper g7948(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value t112453 = c[0]; if (t112453.undef()) t112453 = Value(object()); Value o_51140 = t112453; 
Value g_51141 = ({ const Value t112454 = get(get(self, NM(852), SITE(75704)), NM(1382), SITE(75705)); ({ const Value t112455[] = {({ Obj* t112456 = object(3); t112456->put(NM(479), Value(true)); t112456->put(NM(498), TX(1098)); copyInto(t112456, o_51140); Value{t112456}; })}; invoke(t112454, NM(2652), SITE(75706), t112455, uint32_t(1)); }); });
if (!truthy(g_51141)) {
co_return null;
}
(void)({ const Value t112457 = get(self, NM(1375), SITE(75707)); ({ const Value t112458[] = {g_51141}; invoke(t112457, NM(5), SITE(75708), t112458, uint32_t(1)); }); });
(void)({ const Value t112459 = self; set(g_51141, NM(2141), t112459, SITE(75709)); t112459; });
(void)(co_await Each{({ const Value t112460 = self; ({ const Value t112461[] = {Value(function(w7949, "", 0, {g_51141}, 2)), Value(75.0)}; invoke(t112460, NM(915), SITE(75710), t112461, uint32_t(2)); }); })});
if (less(get(g_51141, NM(104), SITE(75711)), Value(0.0), 0)) {
{
(void)({ const bool t112462 = false; set(g_51141, NM(479), Value(t112462), SITE(75712)); t112462; });
co_return null;
}
}
(void)(co_await Each{({ const Value t112463 = self; ({ const Value t112464[] = {Value(0.8)}; invoke(t112463, NM(835), SITE(75713), t112464, uint32_t(1)); }); })});
co_return ({ const Value t112465 = self; ({ const Value t112466[] = {g_51141}; invoke(t112465, NM(2672), SITE(75714), t112466, uint32_t(1)); }); });
}
Value w7948(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7948(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// spud 43217
Value w8315(const Call& c) { Globals& G = *now_; (void)c;      
return G.spud_1409;
}
// torquecase 43279
Value w8372(const Call& c) { Globals& G = *now_; (void)c;      
return G.torquecase_1390;
}
// function 43388
Value w8400(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value n3_52821 = c.fn->held_()[0]; const Value side7_52820 = c.fn->held_()[1];   
double x_52823 = ({ double t116154 = (num(n3_52821) * G.STEP5_1182); (t116154 + (G.STEP5_1182 / 2.0)); }); Value w_52824 = get(self, NM(30), SITE(78416)); double q2_52825 = (less(side7_52820, Value(0.0), 0) ? 370.0 : 0.0); Value i_52826 = ({ const Value t116155 = self; ({ const Value t116156[] = {Value((x_52823 + q2_52825))}; invoke(t116155, NM(2392), SITE(78417), t116156, uint32_t(1)); }); }); Value h4_52827 = Value(function(w8401, "h4", 1, {side7_52820, i_52826, self}, 2)); Value N8_52828 = ({ const Value t116157 = self; ({ const Value t116158[] = {Value(x_52823)}; invoke(t116157, NM(1344), SITE(78418), t116158, uint32_t(1)); }); }); Value over21_52829 = ({ const Value t116159 = get(N8_52828, NM(1733), SITE(78419)); ({ const Value t116160[] = {Value(function(w8402, "", 1, {Value(x_52823)}, 2))}; invoke(t116159, NM(332), SITE(78420), t116160, uint32_t(1)); }); }); Value bri_52830 = ({ const bool t116163 = !truthy(over21_52829); !t116163 ? Value(t116163) : ({ const Value t116161 = get(N8_52828, NM(2684), SITE(78421)); ({ const Value t116162[] = {Value(function(w8403, "", 1, {Value(x_52823)}, 2))}; invoke(t116161, NM(332), SITE(78422), t116162, uint32_t(1)); }); }); }); Value t0_52831 = ({ const Value t116164 = w_52824; ({ const Value t116165[] = {Value(x_52823)}; invoke(t116164, NM(20), SITE(78423), t116165, uint32_t(1)); }); }); Value made4_52832 = (truthy(over21_52829) ? TX(6) : t0_52831);
Value kind3_52833 = undefined;
Value key7_52834 = ({ Value t116170 = add(add((truthy(over21_52829) ? add(TX(6455), ({ const Value t116166[] = {get(over21_52829, NM(64), SITE(78424))}; call(G.round5_1186, undefined, t116166, uint32_t(1)); })) : (truthy(bri_52830) ? add(TX(562), ({ const Value t116167[] = {get(bri_52830, NM(64), SITE(78425))}; call(G.round5_1186, undefined, t116167, uint32_t(1)); })) : i_52826)), made4_52832), side7_52820); add(t116170, ((equal(made4_52832, TX(5)) || equal(made4_52832, TX(187))) ? get(({ const Value t116168 = w_52824; ({ const Value t116169[] = {Value(x_52823)}; invoke(t116168, NM(385), SITE(78426), t116169, uint32_t(1)); }); }), NM(18), SITE(78427)) : TX(26))); }); Value was_52835 = get(self, NM(1252), SITE(78428));
if (equal(({ Value t116172; t116172 = ({ const Value t116173 = was_52835; if (t116173.none()) goto L116171; get(t116173, NM(179), SITE(78429)); }); L116171: t116172; }), key7_52834)) {
return was_52835;
}
if (truthy(over21_52829)) {
(void)(kind3_52833 = TX(2098));
} else {
if ((equal(made4_52832, TX(5)) || equal(made4_52832, TX(187)))) {
(void)(kind3_52833 = made4_52832);
} else {
if (truthy(bri_52830)) {
(void)(kind3_52833 = TX(1583));
} else {
if (equal(made4_52832, TX(9))) {
(void)(kind3_52833 = TX(9));
} else {
if (equal(made4_52832, TX(7))) {
(void)(kind3_52833 = TX(1733));
} else {
{
Value u_52843 = ({ const Value t116174[] = {Value(2.0)}; call(h4_52827, undefined, t116174, uint32_t(1)); });
(void)(kind3_52833 = TX(1411));
for (Walk t116175(({ const Value t116177 = global(NM(2), SITE(78430)); ({ const Value t116178[] = {({ const Value t116179 = element(G.LEAN_1195, made4_52832); truthy(t116179) ? t116179 : get(get(self, NM(968), SITE(78431)), NM(562), SITE(78432)); })}; invoke(t116177, NM(3), SITE(78433), t116178, uint32_t(1)); }); })); t116175.next();) { const Value t116176 = listOf(t116175.now()); Value a2_52844 = element(t116176, 0.0); Value p_52845 = element(t116176, 1.0);
if (less((u_52843 = Value((num(u_52843) - num(p_52845)))), Value(0.0), 0)) {
{
(void)(kind3_52833 = a2_52844);
break;
}
}
}
}
}
}
}
}
}
Value H6_52836 = ({ Value t116180 = G.HOW3_1194; element(t116180, kind3_52833); }); Value C4_52837 = ({ const Value t116182 = ({ Value t116181 = G.CONC_1192; element(t116181, get(self, NM(1), SITE(78434))); }); truthy(t116182) ? t116182 : get(G.CONC_1192, NM(516), SITE(78435)); }); Value tone3_52838 = ((equal(kind3_52833, TX(5)) || equal(kind3_52833, TX(187))) ? ({ const Value t116183[] = {({ const Value t116184[] = {get(w_52824, NM(63), SITE(78436)), ({ const Value t116185 = w_52824; ({ const Value t116186[] = {Value(x_52823)}; invoke(t116185, NM(385), SITE(78437), t116186, uint32_t(1)); }); })}; call(G.soilOf_59, undefined, t116184, uint32_t(2)); }), Value((0.93 + (0.12 * num(({ const Value t116187[] = {Value(3.0)}; call(h4_52827, undefined, t116187, uint32_t(1)); })))))}; call(G.times_1197, undefined, t116183, uint32_t(2)); }) : ((equal(kind3_52833, TX(9)) || equal(kind3_52833, TX(1733))) ? ({ const Value t116188[] = {C4_52837, ({ const Value t116189[] = {Value(3.0)}; call(h4_52827, undefined, t116189, uint32_t(1)); })}; call(G.pick3_1196, undefined, t116188, uint32_t(2)); }) : ({ const Value t116190[] = {({ const Value t116195 = ({ Value t116194 = get(self, NM(809), SITE(78438)); element(t116194, ({ const Value t116193 = ({ Value t116192 = made(SHAPE(1417), {TX(6456), TX(6456), TX(1411), (less(({ const Value t116191[] = {Value(9.0)}; call(h4_52827, undefined, t116191, uint32_t(1)); }), Value(0.4), 0) ? TX(4567) : TX(1411))}); element(t116192, kind3_52833); }); truthy(t116193) ? t116193 : kind3_52833; })); }); truthy(t116195) ? t116195 : get(get(self, NM(809), SITE(78439)), NM(444), SITE(78440)); }), ({ const Value t116196[] = {Value(3.0)}; call(h4_52827, undefined, t116196, uint32_t(1)); })}; call(G.pick3_1196, undefined, t116190, uint32_t(2)); }))); double k0_52839 = (equal(kind3_52833, TX(2098)) ? 0.9 : (0.97 + (0.06 * num(({ const Value t116197[] = {Value(4.0)}; call(h4_52827, undefined, t116197, uint32_t(1)); })))));
return ({ const Value t116205 = made(SHAPE(1418), {key7_52834, i_52826, made4_52832, kind3_52833, ({ const Value t116198[] = {tone3_52838, Value(k0_52839)}; call(G.times_1197, undefined, t116198, uint32_t(2)); }), ({ const Value t116199[] = {({ Value t116201 = get(H6_52836, NM(237), SITE(78441)); add(t116201, Value(((num(({ const Value t116200[] = {Value(5.0)}; call(h4_52827, undefined, t116200, uint32_t(1)); })) - 0.5) * 0.22))); }), Value(0.0), Value(1.0)}; call(G.clamp_25, undefined, t116199, uint32_t(3)); }), Value(({ Value t116203 = get(H6_52836, NM(518), SITE(78442)); (num(t116203) * (0.8 + (0.4 * num(({ const Value t116202[] = {Value(6.0)}; call(h4_52827, undefined, t116202, uint32_t(1)); }))))); })), get(H6_52836, NM(1569), SITE(78443)), Value((truthy(get(get(self, NM(968), SITE(78444)), NM(175), SITE(78445))) ? (0.5 + (0.5 * num(({ const Value t116204[] = {Value(7.0)}; call(h4_52827, undefined, t116204, uint32_t(1)); })))) : 0.0))}); set(self, NM(1252), t116205, SITE(78446)); t116205; });
}
// function 43579
Value w8443(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[11];  const double S03_52913 = num(c.fn->held_()[0]); const Value on13_52936 = c.fn->held_()[1]; const Value w_52911 = c.fn->held_()[2]; const Value far6_52923 = c.fn->held_()[3]; const Value near13_52922 = c.fn->held_()[4]; const Value j_52909 = c.fn->held_()[5]; const Value line8_52920 = c.fn->held_()[6]; const double wide4_53003 = num(c.fn->held_()[7]); const Value free4_52921 = c.fn->held_()[8]; const Value N8_52914 = c.fn->held_()[9]; const Value out8_52910 = c.fn->held_()[10];  Value h4_53046 = c[0]; 
double X_53047 = (S03_52913 + ({ Value t116596 = ({ const Value t116595[] = {Value(0.0)}; call(h4_53046, undefined, t116595, uint32_t(1)); }); (num(t116596) * G.CELL7_1181); }));
if (!truthy(({ double t116597 = (X_53047 - 3.0); f8435(Value(t116597), Value((X_53047 + 3.0)), free4_52921, N8_52914); }))) {
return undefined;
}
Value Q_53048 = ({ const Value t116598 = w_52911; ({ const Value t116599[] = {Value(X_53047)}; invoke(t116598, NM(98), SITE(78624), t116599, uint32_t(1)); }); }); double e_53049 = (less(get(Q_53048, NM(485), SITE(78626)), Value(0.5), 1) ? ({ double t116600 = G.LANE_32; (t116600 * (num(get(Q_53048, NM(97), SITE(78625))) - 0.5)); }) : f8427(Value(X_53047), w_52911)); Value p_53050 = Value(array());
double o_53051 = (less(({ const Value t116601[] = {Value(1.0)}; call(h4_53046, undefined, t116601, uint32_t(1)); }), Value(0.7), 0) ? (f8426(Value(X_53047), w_52911) + 0.05) : (G.LANE_32 * 0.5));
double end_53052 = (less(({ const Value t116605[] = {Value(2.0)}; call(h4_53046, undefined, t116605, uint32_t(1)); }), Value(0.5), 0) ? (e_53049 - 0.05) : ({ double t116604 = o_53051; (t116604 + ({ double t116603 = (e_53049 - o_53051); (t116603 * (0.35 + (0.5 * num(({ const Value t116602[] = {Value(3.0)}; call(h4_53046, undefined, t116602, uint32_t(1)); }))))); })); }));
{ double k_53053 = 0.0;
for (; ((k_53053 < 14.0) && (o_53051 < end_53052)); (k_53053 = (k_53053 + 1.0))) {
{
(void)({ const Value t116607 = p_53050; ({ const Value t116608[] = {listed({Value(X_53047), ({ const Value t116609[] = {Value(o_53051), Value((f8427(Value(X_53047), w_52911) - 0.05))}; call(G.min9_1187, undefined, t116609, uint32_t(2)); })})}; invoke(t116607, NM(5), SITE(78627), t116608, uint32_t(1)); }); });
(void)(X_53047 = ({ double t116615 = X_53047; (t116615 + ((num(({ const Value t116610 = self; ({ const Value t116611[] = {Value(200.0), Value(({ double t116612 = (num(j_52909) * 16.0); (t116612 + k_53053); })), ({ const Value t116613[] = {Value((num(({ const Value t116614[] = {Value(4.0)}; call(h4_53046, undefined, t116614, uint32_t(1)); })) * 999.0))}; call(G.floor4_1185, undefined, t116613, uint32_t(1)); })}; invoke(t116610, NM(167), SITE(78628), t116611, uint32_t(3)); }); })) - 0.46) * 0.5)); }));
(void)(o_53051 = ({ double t116621 = o_53051; (t116621 + (0.45 + (0.6 * num(({ const Value t116616 = self; ({ const Value t116617[] = {Value(201.0), Value(({ double t116618 = (num(j_52909) * 16.0); (t116618 + k_53053); })), ({ const Value t116619[] = {Value((num(({ const Value t116620[] = {Value(4.0)}; call(h4_53046, undefined, t116620, uint32_t(1)); })) * 999.0))}; call(G.floor4_1185, undefined, t116619, uint32_t(1)); })}; invoke(t116616, NM(167), SITE(78629), t116617, uint32_t(3)); }); }))))); }));
}
} }
(void)({ const Value t116622 = p_53050; ({ const Value t116623[] = {listed({Value(X_53047), ({ const Value t116624[] = {Value(o_53051), Value(end_53052), Value((f8427(Value(X_53047), w_52911) - 0.05))}; call(G.min9_1187, undefined, t116624, uint32_t(3)); })})}; invoke(t116622, NM(5), SITE(78630), t116623, uint32_t(1)); }); });
(void)({ double t116626 = (wide4_53003 * (0.8 + (0.5 * num(({ const Value t116625[] = {Value(5.0)}; call(h4_53046, undefined, t116625, uint32_t(1)); }))))); f8424(p_53050, Value(t116626), Value(0.46), made(SHAPE(1423), {Value(1.0)}), out8_52910); });
return undefined;
}
// function 43694
Value w8461(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value S03_53147 = c.fn->held_()[0]; const Value near13_53152 = c.fn->held_()[1]; const Value far6_53153 = c.fn->held_()[2]; const Value dirt2_53154 = c.fn->held_()[3]; const Value area5_53150 = c.fn->held_()[4]; const Value j_53146 = c.fn->held_()[5];  Value h4_53168 = c[0]; Value i_53169 = c[1]; 
Value X_53170 = add(S03_53147, Value(({ Value t116813 = ({ const Value t116812[] = {Value(0.0)}; call(h4_53168, undefined, t116812, uint32_t(1)); }); (num(t116813) * G.CELL7_1181); }))); Value o_53171 = ({ Value t116817 = listed({add(({ const Value t116814[] = {X_53170}; call(near13_53152, undefined, t116814, uint32_t(1)); }), Value(0.6)), Value(1.85), Value((num(({ const Value t116815[] = {X_53170}; call(far6_53153, undefined, t116815, uint32_t(1)); })) - 0.6))}); element(t116817, double(i32((num(({ const Value t116816[] = {Value(1.0)}; call(h4_53168, undefined, t116816, uint32_t(1)); })) * 3.0)) | i32(0.0))); });
if (truthy(({ const Value t116818[] = {X_53170}; call(dirt2_53154, undefined, t116818, uint32_t(1)); }))) {
{ double e_53172 = 0.0;
for (; (e_53172 < 3.0); (e_53172 = (e_53172 + 1.0))) {
(void)({ const Value t116820[] = {({ const Value t116821 = self; ({ const Value t116822[] = {add(X_53170, Value(({ double t116824 = (e_53172 - 1.0); (t116824 * (0.5 + (1.2 * num(({ const Value t116823[] = {Value(2.0)}; call(h4_53168, undefined, t116823, uint32_t(1)); }))))); }))), add(o_53171, Value(((num(({ const Value t116825 = self; ({ const Value t116826[] = {Value(210.0), add(Value((num(j_53146) * 8.0)), i_53169), Value(e_53172)}; invoke(t116825, NM(167), SITE(78669), t116826, uint32_t(3)); }); })) - 0.5) * 0.7))), Value((0.07 + (0.09 * num(({ const Value t116827 = self; ({ const Value t116828[] = {Value(211.0), add(Value((num(j_53146) * 8.0)), i_53169), Value(e_53172)}; invoke(t116827, NM(167), SITE(78670), t116828, uint32_t(3)); }); }))))), Value(1.2), Value(({ double t116830 = ({ double t116829 = (num(j_53146) * 64.0); (t116829 + (num(i_53169) * 4.0)); }); (t116830 + e_53172); }))}; invoke(t116821, NM(1743), SITE(78671), t116822, uint32_t(5)); }); }), Value((truthy(double(i32(e_53172) & i32(1.0))) ? 1.16 : 0.74)), made(SHAPE(190), {Value(0.3)})}; call(area5_53150, undefined, t116820, uint32_t(3)); });
} }
}
return undefined;
}
// function 44327
Value w8526(const Call& c) { Globals& G = *now_; (void)c;   const double ca_53698 = num(c.fn->held_()[0]); const double sa_53699 = num(c.fn->held_()[1]); const Value s0_53700 = c.fn->held_()[2]; const Value s1_53701 = c.fn->held_()[3]; const Value ph_53695 = c.fn->held_()[4];  Value U2_53702 = c[0]; Value Z6_53703 = c[1]; Value lod_53704 = c[2]; 
double x_53705 = ({ double t117538 = (num(U2_53702) * ca_53698); (t117538 + (num(Z6_53703) * sa_53699)); }); double y_53706 = ({ double t117539 = ((-num(U2_53702)) * sa_53699); (t117539 + (num(Z6_53703) * ca_53698)); }); Value m3_53707 = ({ const Value t117540[] = {add(Value((x_53705 * 0.07)), s0_53700), ({ Value t117541 = add(Value((y_53706 * 0.16)), s1_53701); add(t117541, Value((num(ph_53695) * 0.004))); })}; call(G.fb_1219, undefined, t117540, uint32_t(2)); }); Value n3_53708 = ({ const Value t117542[] = {add(Value((x_53705 * 0.22)), s1_53701), Value(((y_53706 * 0.55) + (0.2 * num(m3_53707))))}; call(G.fb_1219, undefined, t117542, uint32_t(2)); }); Value f3_53709 = ({ const Value t117543[] = {Value((x_53705 * 0.8)), add(Value((y_53706 * 2.2)), s0_53700)}; call(G.fb_1219, undefined, t117543, uint32_t(2)); });
(void)(G.A_1221 = ({ const Value t117544[] = {Value(({ double t117545 = (0.8 + (0.38 * num(m3_53707))); (t117545 + ((0.22 * num(n3_53708)) * num(lod_53704))); }))}; call(G.clamp_25, undefined, t117544, uint32_t(1)); }));
(void)(G.H2_1222 = Value(0.0));
(void)(G.O_1223 = ({ const Value t117546[] = {Value(({ double t117548 = ({ double t117547 = (0.4 + (0.6 * num(m3_53707))); (t117547 + ((0.42 * num(n3_53708)) * num(lod_53704))); }); (t117548 + ((0.12 * num(f3_53709)) * num(lod_53704))); }))}; call(G.clamp_25, undefined, t117546, uint32_t(1)); }));
return undefined;
}
// function 46727
Value w8661(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value c2_54373 = c.fn->held_()[0]; const Value P14_54378 = c.fn->held_()[1]; const Value h4_54380 = c.fn->held_()[2];   
return ({ const Value t119882 = self; ({ const Value t119883[] = {c2_54373, P14_54378, ({ const Value t119884[] = {Value(7.0)}; call(h4_54380, undefined, t119884, uint32_t(1)); }), Value(0.0)}; invoke(t119882, NM(2100), SITE(80710), t119883, uint32_t(4)); }); });
}
// extras 48861
Value w8867(const Call& c) { (void)c;      
return undefined;
}
// function 49027
Value w8878(const Call& c) { (void)c;   const Value s2_55902 = c.fn->held_()[0];  Value p2_55904 = c[0]; 
return f1734(p2_55904, s2_55902);
}
// function 49201
Value w8914(const Call& c) { Globals& G = *now_; (void)c;     Value p3_56024 = c[0]; 
(void)({ const Value t123310 = p3_56024; ({ const Value t123311[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(1.1)})}), TX(1618), Value(0.04)}; invoke(t123310, NM(168), SITE(83273), t123311, uint32_t(3)); }); });
(void)({ const Value t123312 = p3_56024; ({ const Value t123313[] = {Value((-0.62)), Value(0.62), Value(1.24), Value(0.5), TX(3911), G.INK4_1400, Value(0.01)}; invoke(t123312, NM(108), SITE(83274), t123313, uint32_t(7)); }); });
(void)({ const Value t123314 = p3_56024; ({ const Value t123315[] = {TX(6740), Value(0.0), Value(0.9), Value(0.17), TX(1610)}; invoke(t123314, NM(104), SITE(83275), t123315, uint32_t(5)); }); });
(void)({ const Value t123316 = p3_56024; ({ const Value t123317[] = {TX(6741), Value(0.0), Value(0.7), Value(0.12), TX(1618)}; invoke(t123316, NM(104), SITE(83276), t123317, uint32_t(5)); }); });
return undefined;
}
// clamp9 49700
Value w8931(const Call& c) { (void)c;     Value x_56057 = c[0]; Value t123380 = c[1]; if (t123380.undef()) t123380 = Value(0.0); Value a2_56058 = t123380; Value t123381 = c[2]; if (t123381.undef()) t123381 = Value(1.0); Value b_56059 = t123381; 
return (less(x_56057, a2_56058, 0) ? a2_56058 : (less(x_56057, b_56059, 1) ? b_56059 : x_56057));
}
// driver2 50862
Value w8980(const Call& c) { Globals& G = *now_; (void)c;     Value L2_56352 = c[0]; Value r_56353 = c[1]; Value t123873 = c[2]; if (t123873.undef()) t123873 = Value(0.0); Value need3_56354 = t123873; 
return Value(({ Value t123876 = ({ const Value t123874[] = {get(L2_56352, NM(328), SITE(83614)), Value((num(r_56353) * num(r_56353))), Value(3.6), Value((-2.6))}; call(G.lampAt_1503, undefined, t123874, uint32_t(4)); }); Jmax(num(t123876), num(({ const Value t123875[] = {need3_56354}; call(G.clamp_25, undefined, t123875, uint32_t(1)); }))); }));
}
// speck 50960
Value w8986(const Call& c) { Globals& G = *now_; (void)c;     Value c2_56372 = c[0]; 
Value p_56373 = ({ const Value t123909 = G.specks_1513; ({ const Value t123910[] = {c2_56372}; invoke(t123909, NM(159), SITE(83631), t123910, uint32_t(1)); }); });
if (({ Value t123911 = p_56373; equal(t123911, ({ 0.0; undefined; })); })) {
{
const Value t123912 = f1665(Value(128.0), Value(128.0), undefined, undefined); needObject(t123912); Value can5_56374 = get(t123912, NM(653), SITE(83632)); Value g_56375 = get(t123912, NM(201), SITE(83633)); Value d_56376 = ({ Value t123914; t123914 = ({ const Value t123915 = g_56375; const Value t123916 = get(t123915, NM(606), SITE(83634)); if (t123916.none()) goto L123913; ({ const Value t123917[] = {Value(128.0), Value(128.0)}; call(t123916, t123915, t123917, uint32_t(2)); }); }); L123913: t123914; });
if (truthy(d_56376)) {
{
{ double i_56377 = 0.0;
for (; (i_56377 < 16384.0); (i_56377 = (i_56377 + 1.0))) {
{
double v_56378 = ({ double t123922 = (num(({ Value t123919 = G.GRAIN_31; element(t123919, double(i32((i_56377 * 5.0)) & i32(8191.0))); })) * 128.0); (t123922 + (num(({ Value t123921 = G.GRAIN_31; element(t123921, double(i32(({ double t123920 = (i_56377 * 3.0); (t123920 + (double(i32(i_56377) >> (u32(7.0) & 31)) * 37.0)); })) & i32(8191.0))); })) * 127.0)); }); double o_56379 = (i_56377 * 4.0);
(void)({ const double t123923 = v_56378; put(get(d_56376, NM(607), SITE(83635)), Value(o_56379), Value(t123923)); t123923; });
(void)({ const double t123924 = v_56378; put(get(d_56376, NM(607), SITE(83636)), Value((o_56379 + 1.0)), Value(t123924)); t123924; });
(void)({ const double t123925 = v_56378; put(get(d_56376, NM(607), SITE(83637)), Value((o_56379 + 2.0)), Value(t123925)); t123925; });
(void)({ const double t123926 = 255.0; put(get(d_56376, NM(607), SITE(83638)), Value((o_56379 + 3.0)), Value(t123926)); t123926; });
}
} }
(void)({ const Value t123927 = g_56375; ({ const Value t123928[] = {d_56376, Value(0.0), Value(0.0)}; invoke(t123927, NM(608), SITE(83639), t123928, uint32_t(3)); }); });
}
}
(void)(p_56373 = ({ const Value t123935 = ({ const Value t123934 = d_56376; !truthy(t123934) ? t123934 : ({ Value t123930; t123930 = ({ const Value t123931 = c2_56372; const Value t123932 = get(t123931, NM(2777), SITE(83640)); if (t123932.none()) goto L123929; ({ const Value t123933[] = {can5_56374, TX(6746)}; call(t123932, t123931, t123933, uint32_t(2)); }); }); L123929: t123930; }); }); truthy(t123935) ? t123935 : null; }));
(void)({ const Value t123936 = G.specks_1513; ({ const Value t123937[] = {c2_56372, p_56373}; invoke(t123936, NM(162), SITE(83641), t123937, uint32_t(2)); }); });
}
}
return p_56373;
}
// solid 51417
Value w9012(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_56470 = c[0]; 
Value w_56471 = get(self, NM(30), SITE(83868)); Value c2_56472 = ({ const Value t124188 = w_56471; ({ const Value t124189[] = {X_56470}; invoke(t124188, NM(66), SITE(83869), t124189, uint32_t(1)); }); }); double mid6_56473 = (num(({ Value t124190 = get(c2_56472, NM(78), SITE(83870)); add(t124190, get(c2_56472, NM(65), SITE(83871))); })) / 2.0); Value a2_56474 = get(({ const Value t124191 = w_56471; ({ const Value t124192[] = {Value((num(get(c2_56472, NM(78), SITE(83872))) - 1.0))}; invoke(t124191, NM(66), SITE(83873), t124192, uint32_t(1)); }); }), NM(68), SITE(83874)); Value b_56475 = get(({ const Value t124193 = w_56471; ({ const Value t124194[] = {add(get(c2_56472, NM(65), SITE(83875)), Value(1.0))}; invoke(t124193, NM(66), SITE(83876), t124194, uint32_t(1)); }); }), NM(68), SITE(83877));
return listed({a2_56474, b_56475, ({ const Value t124195[] = {X_56470, Value((mid6_56473 - 3000.0)), Value((mid6_56473 + 3000.0))}; call(G.ease_28, undefined, t124195, uint32_t(3)); })});
}
// palm 56025
Value w9078(const Call& c) { Globals& G = *now_; (void)c;     Value P14_56866 = c[0]; Value a2_56867 = c[1]; Value b_56868 = c[2]; Value h4_56869 = c[3]; Value t124961 = c[4]; if (t124961.undef()) t124961 = Value(0.0); Value n3_56870 = t124961; 
double lean5_56871 = ((num(({ const Value t124962[] = {n3_56870, Value(71.0)}; call(G.hash_29, undefined, t124962, uint32_t(2)); })) - 0.5) * 0.5); Value X_56872 = add(a2_56867, Value(lean5_56871)); Value Y_56873 = add(b_56868, h4_56869); bool near13_56874 = less(get(P14_56866, NM(200), SITE(84341)), Value(3.0), 1); Value bark2_56875 = listed({Value(124.0), Value(102.0), Value(78.0)});
(void)({ const Value t124963 = P14_56866; ({ const Value t124964[] = {listed({listed({Value((num(a2_56867) - 0.27)), b_56868}), listed({Value((num(add(a2_56867, Value((lean5_56871 * 0.5)))) - 0.19)), add(b_56868, Value((num(h4_56869) * 0.5)))}), listed({Value((num(X_56872) - 0.17)), Y_56873}), listed({add(X_56872, Value(0.17)), Y_56873}), listed({add(add(a2_56867, Value((lean5_56871 * 0.5))), Value(0.19)), add(b_56868, Value((num(h4_56869) * 0.5)))}), listed({add(a2_56867, Value(0.27)), b_56868})}), bark2_56875, Value(near13_56874)}; invoke(t124963, NM(211), SITE(84342), t124964, uint32_t(3)); }); });
if (less(get(P14_56866, NM(200), SITE(84343)), Value(9.0), 1)) {
(void)({ const Value t124965 = P14_56866; ({ const Value t124966[] = {({ const Value t124967 = global(NM(136), SITE(84344)); ({ const Value t124968[] = {made(SHAPE(10), {Value(double(i32((num(h4_56869) * 2.2)) | i32(0.0)))}), Value(function(w9079, "", 2, {h4_56869, a2_56867, Value(lean5_56871), b_56868}, 2))}; invoke(t124967, NM(80), SITE(84345), t124968, uint32_t(2)); }); }), ({ const Value t124969 = get(P14_56866, NM(968), SITE(84346)); ({ const Value t124970[] = {G.BLACK2_276, Value(0.28)}; invoke(t124969, NM(198), SITE(84347), t124970, uint32_t(2)); }); }), Value(0.8)}; invoke(t124965, NM(213), SITE(84348), t124966, uint32_t(3)); }); });
}

{ double e_56893 = 0.0;
for (; (e_56893 < 8.0); (e_56893 = (e_56893 + 1.0))) {
(void)({ double t124975 = ((-0.2) + ((1.4 * ({ double t124973 = e_56893; (t124973 + (0.5 * num(({ const Value t124972[] = {n3_56870, Value(e_56893), Value(3.0)}; call(G.hash_29, undefined, t124972, uint32_t(3)); })))); })) / 7.5)); double t124976 = (1.7 + (0.35 * num(({ const Value t124974[] = {n3_56870, Value(e_56893)}; call(G.hash_29, undefined, t124974, uint32_t(2)); })))); f9080(t124975, t124976, listed({Value(58.0), Value(84.0), Value(50.0)}), X_56872, Y_56873, P14_56866); });
} }
(void)({ const Value t124977 = P14_56866; ({ const Value t124978[] = {listed({listed({Value((num(X_56872) - 0.18)), Value((num(Y_56873) - 1.05))}), listed({Value((num(X_56872) - 0.42)), Value((num(Y_56873) - 0.3))}), listed({Value((num(X_56872) - 0.3)), add(Y_56873, Value(0.12))}), listed({add(X_56872, Value(0.3)), add(Y_56873, Value(0.12))}), listed({add(X_56872, Value(0.42)), Value((num(Y_56873) - 0.3))}), listed({add(X_56872, Value(0.18)), Value((num(Y_56873) - 1.05))})}), listed({Value(134.0), Value(108.0), Value(76.0)}), Value(near13_56874)}; invoke(t124977, NM(211), SITE(84349), t124978, uint32_t(3)); }); });
{ double e_56894 = 0.0;
for (; (e_56894 < 9.0); (e_56894 = (e_56894 + 1.0))) {
(void)({ double t124983 = ((-0.12) + ((1.24 * ({ double t124981 = e_56894; (t124981 + (0.5 * num(({ const Value t124980[] = {n3_56870, Value(e_56894), Value(4.0)}; call(G.hash_29, undefined, t124980, uint32_t(3)); })))); })) / 8.5)); double t124984 = (1.9 + (0.4 * num(({ const Value t124982[] = {n3_56870, Value(e_56894), Value(1.0)}; call(G.hash_29, undefined, t124982, uint32_t(3)); })))); f9080(t124983, t124984, listed({Value(78.0), Value(108.0), Value(62.0)}), X_56872, Y_56873, P14_56866); });
} }
return undefined;
}
// lungolago 57966
Value w9284(const Call& c) { Globals& G = *now_; (void)c;     Value K_57977 = c[0]; Value q2_57978 = c[1]; Value T4_57979 = c[2]; 
Value P14_57980 = ({ const Value t127659[] = {K_57977, T4_57979}; call(G.Pk_1702, undefined, t127659, uint32_t(2)); });
(void)({ const Value t127660 = P14_57980; ({ const Value t127661[] = {Value((-14.0)), Value(0.0), Value(28.0), Value(0.55), listed({Value(178.0), Value(170.0), Value(154.0)})}; invoke(t127660, NM(212), SITE(86008), t127661, uint32_t(5)); }); });
for (Walk t127662(listed({listed({Value((-11.0)), Value(8.4)}), listed({Value((-3.0)), Value(9.6)}), listed({Value(5.0), Value(8.0)}), listed({Value(12.0), Value(9.0)})})); t127662.next();) { const Value t127663 = listOf(t127662.now()); Value a2_57981 = element(t127663, 0.0); Value h4_57982 = element(t127663, 1.0);
(void)({ const Value t127664[] = {P14_57980, a2_57981, Value(0.4), h4_57982, Value(double(i32(num(add(get(q2_57978, NM(92), SITE(86009)), a2_57981))) & i32(15.0)))}; call(G.palm_1613, undefined, t127664, uint32_t(5)); });
}
for (Walk t127665(listed({Value((-7.0)), Value(1.0), Value(8.6)})); t127665.next();) { Value a2_57983 = t127665.now();
{
(void)({ const Value t127666 = P14_57980; ({ const Value t127667[] = {Value((num(a2_57983) - 0.5)), Value(0.55), Value(1.0), Value(0.5), listed({Value(150.0), Value(92.0), Value(70.0)})}; invoke(t127666, NM(212), SITE(86010), t127667, uint32_t(5)); }); });
(void)({ const Value t127668 = P14_57980; ({ const Value t127669[] = {a2_57983, Value(0.95), Value(1.35), TX(79), Value(double(i32(num(add(a2_57983, Value(9.0)))) | i32(0.0)))}; invoke(t127668, NM(229), SITE(86011), t127669, uint32_t(5)); }); });
if (less(get(K_57977, NM(248), SITE(86012)), Value(0.5), 0)) {
{ double e_57984 = 0.0;
for (; (e_57984 < 7.0); (e_57984 = (e_57984 + 1.0))) {
{
Value v_57985 = ({ const Value t127671[] = {Value(e_57984), add(a2_57983, Value(9.0)), Value(1.0)}; call(G.hash_29, undefined, t127671, uint32_t(3)); });
(void)({ const Value t127672 = P14_57980; ({ const Value t127673[] = {Value(({ double t127676 = (num(a2_57983) - (0.5 * (1.1 - num(v_57985)))); (t127676 + ({ Value t127675 = ({ const Value t127674[] = {Value(e_57984), add(a2_57983, Value(9.0))}; call(G.hash_29, undefined, t127674, uint32_t(2)); }); (num(t127675) * (1.1 - num(v_57985))); })); })), Value((1.25 + (0.8 * num(v_57985)))), Value(0.1), listed({Value(216.0), Value(104.0), Value(130.0)}), Value(false)}; invoke(t127672, NM(215), SITE(86013), t127673, uint32_t(5)); }); });
}
} }
}
}
}
if (truthy(({ const Value t127677[] = {K_57977}; call(G.out4_1694, undefined, t127677, uint32_t(1)); }))) {
{
(void)({ const Value t127678[] = {K_57977, q2_57978, Value((-8.4)), made(SHAPE(1504), {TX(856), Value(1.0), TX(613)})}; call(G.one3_1697, undefined, t127678, uint32_t(4)); });
(void)({ const Value t127679[] = {K_57977, q2_57978, Value((-7.7)), made(SHAPE(3), {TX(856), Value((-1.0))}), Value(1.0)}; call(G.one3_1697, undefined, t127679, uint32_t(5)); });
(void)({ const Value t127680 = K_57977; ({ const Value t127681[] = {({ Obj* t127682 = object(2); copyInto(t127682, q2_57978); t127682->put(NM(64), add(get(q2_57978, NM(64), SITE(86014)), Value(3.0))); Value{t127682}; }), Value(10.0), Value(0.9), ({ const Value t127683 = K_57977; ({ const Value t127684[] = {add(get(q2_57978, NM(92), SITE(86015)), Value(5.0))}; invoke(t127683, NM(330), SITE(86016), t127684, uint32_t(1)); }); }), (less(({ const Value t127685 = T4_57979; ({ const Value t127686[] = {Value(3.0)}; invoke(t127685, NM(108), SITE(86017), t127686, uint32_t(1)); }); }), Value(0.4), 0) ? TX(502) : Value(0.0)), (less(({ const Value t127689 = T4_57979; ({ const Value t127690[] = {Value(4.0)}; invoke(t127689, NM(108), SITE(86020), t127690, uint32_t(1)); }); }), Value(0.7), 0) ? ({ const Value t127687 = K_57977; ({ const Value t127688[] = {add(get(q2_57978, NM(92), SITE(86018)), Value(6.0))}; invoke(t127687, NM(330), SITE(86019), t127688, uint32_t(1)); }); }) : Value(0.0))}; invoke(t127680, NM(1456), SITE(86021), t127681, uint32_t(6)); }); });
}
}
return undefined;
}
// many 58845
Value w9371(const Call& c) { (void)c;     Value l_58356 = c[0]; 
return ({ const Value t128530 = global(NM(2), SITE(86539)); ({ const Value t128531[] = {listed({listed({Value(0.0), Value(0.0)})}), made(SHAPE(481), {l_58356})}; invoke(t128530, NM(406), SITE(86540), t128531, uint32_t(2)); }); });
}
// range2 60543
Value w9519(const Call& c) { (void)c;     Value near__59199 = c[0]; Value far__59200 = c[1]; Value w_59201 = c[2]; 
return Value(function(w9520, "", 5, {near__59199, far__59200, w_59201}, 2));
}
// function 62695
Value w9682(const Call& c) { (void)c;     const Value t132223 = listOf(c[0]); Value a2_59880 = element(t132223, 0.0); Value b_59881 = element(t132223, 1.0); 
return listed({a2_59880, Value((num(b_59881) - 0.8))});
}
// manAt 63858
Value w9791(const Call& c) { (void)c;     Value K_60559 = c[0]; Value z_60560 = c[1]; Value x_60561 = c[2]; Value y_60562 = c[3]; Value seed2_60563 = c[4]; Value o_60564 = c[5]; 
Value l_60565 = ({ Obj* t134237 = object(2); copyInto(t134237, ({ const Value t134238 = K_60559; ({ const Value t134239[] = {seed2_60563}; invoke(t134238, NM(330), SITE(90001), t134239, uint32_t(1)); }); })); copyInto(t134237, o_60564); Value{t134237}; });
(void)({ Value t134247 = get(K_60559, NM(110), SITE(90002)); double t134248 = ({ Value t134240 = get(K_60559, NM(166), SITE(90003)); (num(t134240) / num(add(z_60560, get(K_60559, NM(257), SITE(90004))))); }); f486(t134247, x_60561, y_60562, Value(t134248), ({ Obj* t134241 = object(6); copyInto(t134241, l_60565); t134241->put(NM(105), get(K_60559, NM(105), SITE(90005))); t134241->put(NM(115), ({ const Value t134242 = get(l_60565, NM(115), SITE(90006)); truthy(t134242) ? t134242 : TX(297); })); t134241->put(NM(129), get(o_60564, NM(129), SITE(90007))); t134241->put(NM(263), Value(function(w9792, "tint", 1, {K_60559, z_60560}, 2))); t134241->put(NM(204), ({ const Value t134243 = K_60559; ({ const Value t134244[] = {get(K_60559, NM(204), SITE(90008)), Value((0.7 * (1.0 - num(({ const Value t134245 = K_60559; ({ const Value t134246[] = {z_60560}; invoke(t134245, NM(264), SITE(90009), t134246, uint32_t(1)); }); })))))}; invoke(t134243, NM(198), SITE(90010), t134244, uint32_t(2)); }); })); Value{t134241}; })); });
return undefined;
}
// lamp4 66618
Value w10080(const Call& c) { Globals& G = *now_; (void)c;     Value K_62086 = c[0]; Value t137712 = c[1]; if (t137712.undef()) t137712 = Value(0.0); Value s2_62087 = t137712; 
return ({ const Value t137713 = get(K_62086, NM(154), SITE(92049)); ({ const Value t137714[] = {({ const Value t137715[] = {s2_62087, Value(772.0)}; call(G.hash_29, undefined, t137715, uint32_t(2)); }), Value(0.8), Value((-2.6)), Value(1.2)}; invoke(t137713, NM(81), SITE(92050), t137714, uint32_t(4)); }); });
}
// each 67198
Value w10166(const Call& c) { Globals& G = *now_; (void)c;     Value j_62478 = c[0]; Value r_62479 = c[1]; 
return made(SHAPE(1646), {Value((less(({ const Value t138466[] = {Value(12.0)}; call(r_62479, undefined, t138466, uint32_t(1)); }), Value(0.7), 0) ? (1.0 + double(i32((num(({ const Value t138465[] = {Value(13.0)}; call(r_62479, undefined, t138465, uint32_t(1)); })) * 3.0)) | i32(0.0))) : 0.0)), ({ 0.0; undefined; }), ({ Value t138469 = G.COATS3_2014; element(t138469, double(i32(({ Value t138468 = ({ const Value t138467[] = {Value(14.0)}; call(r_62479, undefined, t138467, uint32_t(1)); }); (num(t138468) * num(lengthOf(G.COATS3_2014, SITE(92500)))); })) | i32(0.0))); })});
}
// room 68631
Value w10286(const Call& c) { Globals& G = *now_; (void)c;     Value i_63188 = c[0]; 
return ({ const Value t140740 = ({ Value t140739 = made(SHAPE(1663), {made(SHAPE(1664), {Value((-7.8)), Value(8.8), Value(2.9), listed({listed({Value((-7.4)), Value(0.6), Value(5.9), Value(2.15), Value(3.0)}), listed({Value(2.0), Value(0.6), Value(6.4), Value(2.15), Value(3.0)})}), listed({Value((-0.4)), Value(1.6), Value(2.4), TX(81)}), listed({Value(206.0), Value(222.0), Value(200.0)}), listed({Value(150.0), Value(118.0), Value(96.0)}), listed({Value(74.0), Value(104.0), Value(108.0)})}), made(SHAPE(1518), {Value((-7.8)), Value(7.4), Value(2.6), listed({listed({Value((-7.2)), Value(0.7), Value(5.0), Value(1.8), Value(2.0)}), listed({Value(1.2), Value(0.7), Value(5.8), Value(1.8), Value(2.0)})}), listed({Value((-1.4)), Value(1.6), Value(2.3), TX(81)}), listed({Value(214.0), Value(176.0), Value(130.0)}), listed({Value(120.0), Value(82.0), Value(62.0)}), listed({Value(116.0), Value(86.0), Value(64.0)}), listed({Value(116.0), Value(86.0), Value(64.0)})})}); element(t140739, ({ const Value t140738[] = {i_63188}; call(G.look2_2033, undefined, t140738, uint32_t(1)); })); }); truthy(t140740) ? t140740 : made(SHAPE(1664), {Value((-6.8)), Value(7.8), Value(2.7), listed({listed({Value((-6.4)), Value(0.65), Value(5.4), Value(1.7), Value(2.0)}), listed({Value(2.0), Value(0.65), Value(5.4), Value(1.7), Value(2.0)})}), listed({Value((-0.3)), Value(1.6), Value(2.3), TX(81)}), listed({Value(224.0), Value(214.0), Value(190.0)}), listed({Value(142.0), Value(110.0), Value(84.0)}), listed({Value(92.0), Value(114.0), Value(92.0)})}); });
}
// up6 68758
Value f10306(Value X_63279, Value z_63280, Value go4_63281, Value c2_63269, Value K_63263, Value i_63264) { 
(void)({ const Value t141029 = c2_63269; invoke(t141029, NM(54), SITE(94231), nullptr, uint32_t(0)); });
(void)({ const Value t141030 = c2_63269; ({ const Value t141031[] = {Value(0.0), Value(f10305(X_63279, z_63280, K_63263, i_63264))}; invoke(t141030, NM(165), SITE(94232), t141031, uint32_t(2)); }); });
(void)call(go4_63281, undefined, nullptr, uint32_t(0));
(void)({ const Value t141032 = c2_63269; invoke(t141032, NM(61), SITE(94233), nullptr, uint32_t(0)); });
return undefined;
}
// function 68971
Value w10341(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_63368 = c.fn->held_()[0]; const Value P14_63369 = c.fn->held_()[1]; const Value mat5_63370 = c.fn->held_()[2];   
{ double e_63371 = 0.0;
for (; (e_63371 < 6.0); (e_63371 = (e_63371 + 1.0))) {
(void)({ double t141242 = ((-1.7) + (e_63371 * 0.68)); Value t141243 = ({ Value t141241 = G.GRAIN2_2052; element(t141241, Jmod(double(i32(num(({ double t141240 = e_63371; add(Value(t141240), get(S37_63368, NM(92), SITE(94341))); }))) & i32(7.0)), 5.0)); }); f2591(S37_63368, t141242, t141243, 0.62, (0.5 + (0.14 * double(i32(e_63371) & i32(1.0))))); });
} }
(void)({ const Value t141244 = P14_63369; ({ const Value t141245[] = {Value((-0.2)), Value(0.74), Value(0.2), Value(0.2), ({ const Value t141246[] = {listed({Value(176.0), Value(180.0), Value(178.0)})}; call(mat5_63370, undefined, t141246, uint32_t(1)); })}; invoke(t141244, NM(212), SITE(94342), t141245, uint32_t(5)); }); });
return undefined;
}
// frond 69582
Value w10425(const Call& c) { Globals& G = *now_; (void)c;     Value x_63685 = c[0]; Value y_63686 = c[1]; Value a2_63687 = c[2]; Value len_63688 = c[3]; Value drop3_63689 = c[4]; Value w_63690 = c[5]; Value t142068 = c[6]; if (t142068.undef()) t142068 = Value(4.0); Value cut3_63691 = t142068; 
Value up6_63692 = Value(array()); Value lo_63693 = Value(array()); double n3_63694 = (truthy(G.FINE_2090) ? 7.0 : 3.0);
{ double i_63695 = 0.0;
for (; (i_63695 <= n3_63694); (i_63695 = (i_63695 + 1.0))) {
{
double u_63696 = (i_63695 / n3_63694); Value px3_63697 = add(x_63685, Value(((std::cos(num(a2_63687)) * num(len_63688)) * u_63696))); double py2_63698 = ({ Value t142070 = add(y_63686, Value(((std::sin(num(a2_63687)) * num(len_63688)) * u_63696))); (num(t142070) - ((num(drop3_63689) * u_63696) * u_63696)); }); double k_63699 = (num(w_63690) * std::sin((M_PI * Jmin(1.0, (0.12 + (u_63696 * 0.95))))));
(void)({ const Value t142071 = up6_63692; ({ const Value t142072[] = {listed({px3_63697, Value((py2_63698 + (k_63699 * 0.35)))})}; invoke(t142071, NM(5), SITE(94841), t142072, uint32_t(1)); }); });
(void)({ const Value t142073 = lo_63693; ({ const Value t142074[] = {listed({px3_63697, Value((py2_63698 - (k_63699 * (truthy(({ const Value t142075 = cut3_63691; !truthy(t142075) ? t142075 : Value(Jmod(i_63695, 2.0)); })) ? 0.35 : 1.0))))})}; invoke(t142073, NM(5), SITE(94842), t142074, uint32_t(1)); }); });
}
} }
return ({ Arr* t142076 = array(2); spread(t142076, up6_63692); spread(t142076, ({ const Value t142077 = lo_63693; invoke(t142077, NM(187), SITE(94843), nullptr, uint32_t(0)); })); Value{t142076}; });
}
// tw 70653
Value f10477(double a2_64037, double w_64038, double h4_64039, double u_64040, Value r_64029, Value P14_64031, Value st4_64032, Value K_64026, Value T4_64028) { Globals& G = *now_; 
Value l_64041 = listed({listed({Value((a2_64037 - w_64038)), Value(0.0)})}); double n3_64042 = 6.0;
{ double e_64044 = 0.0;
for (; (e_64044 <= n3_64042); (e_64044 = (e_64044 + 1.0))) {
{
double v_64045 = (e_64044 / n3_64042); double x_64046 = ((w_64038 * Jpow((1.0 - v_64045), 0.55)) * (1.0 - (0.06 * num(({ const Value t142974[] = {Value((u_64040 + e_64044))}; call(r_64029, undefined, t142974, uint32_t(1)); })))));
(void)({ const Value t142975 = l_64041; ({ const Value t142976[] = {listed({Value(((a2_64037 - x_64046) - 0.25)), Value(((h4_64039 * (0.3 + (0.7 * v_64045))) - 0.5))}), listed({Value((a2_64037 - x_64046)), Value((h4_64039 * (0.3 + (0.7 * v_64045))))})}; invoke(t142975, NM(5), SITE(95374), t142976, uint32_t(2)); }); });
}
} }
{ double e_64047 = n3_64042;
for (; (e_64047 >= 0.0); (e_64047 = (e_64047 - 1.0))) {
{
double v_64048 = (e_64047 / n3_64042); double x_64049 = ((w_64038 * Jpow((1.0 - v_64048), 0.55)) * (1.0 - (0.06 * num(({ const Value t142978[] = {Value(((u_64040 + 9.0) + e_64047))}; call(r_64029, undefined, t142978, uint32_t(1)); })))));
(void)({ const Value t142979 = l_64041; ({ const Value t142980[] = {listed({Value((a2_64037 + x_64049)), Value((h4_64039 * (0.3 + (0.7 * v_64048))))}), listed({Value(((a2_64037 + x_64049) + 0.25)), Value(((h4_64039 * (0.3 + (0.7 * v_64048))) - 0.5))})}; invoke(t142979, NM(5), SITE(95375), t142980, uint32_t(2)); }); });
}
} }
(void)({ const Value t142981 = l_64041; ({ const Value t142982[] = {listed({Value((a2_64037 + w_64038)), Value(0.0)})}; invoke(t142981, NM(5), SITE(95376), t142982, uint32_t(1)); }); });
(void)({ const Value t142983 = P14_64031; ({ const Value t142984[] = {l_64041, st4_64032}; invoke(t142983, NM(211), SITE(95377), t142984, uint32_t(2)); }); });
Value b_64043 = Value(array());
{ double e_64050 = 1.0;
for (; (e_64050 < 9.0); (e_64050 = (e_64050 + 1.0))) {
(void)({ const Value t142986 = b_64043; ({ const Value t142987[] = {listed({listed({Value((a2_64037 - ((w_64038 * 0.9) * Jpow((1.0 - (Jmax(0.0, ((e_64050 / 9.0) - 0.3)) / 0.7)), 0.55)))), Value(((h4_64039 * e_64050) / 9.0))}), listed({Value((a2_64037 + ((w_64038 * 0.9) * Jpow((1.0 - (Jmax(0.0, ((e_64050 / 9.0) - 0.3)) / 0.7)), 0.55)))), Value(((h4_64039 * e_64050) / 9.0))})})}; invoke(t142986, NM(5), SITE(95378), t142987, uint32_t(1)); }); });
} }
(void)({ const Value t142988 = P14_64031; ({ const Value t142989[] = {b_64043, ({ const Value t142990 = K_64026; ({ const Value t142991[] = {G.BLACK11_2070, Value(0.2)}; invoke(t142990, NM(198), SITE(95379), t142991, uint32_t(2)); }); }), Value(0.7)}; invoke(t142988, NM(213), SITE(95380), t142989, uint32_t(3)); }); });
if (((h4_64039 > 11.0) && less(get(T4_64028, NM(200), SITE(95381)), Value(1.6), 1))) {
{
(void)({ const Value t142992 = P14_64031; ({ const Value t142993[] = {listed({listed({Value((a2_64037 - 1.5)), Value((h4_64039 * 0.62))}), listed({Value((a2_64037 - 1.0)), Value((h4_64039 * 0.56)), Value((a2_64037 - 0.5)), Value((h4_64039 * 0.6))})}), null, ({ const Value t142994 = K_64026; ({ const Value t142995[] = {G.BLACK11_2070, Value(0.5)}; invoke(t142994, NM(198), SITE(95382), t142995, uint32_t(2)); }); })}; invoke(t142992, NM(461), SITE(95383), t142993, uint32_t(3)); }); });
(void)({ const Value t142996 = P14_64031; ({ const Value t142997[] = {listed({listed({Value((a2_64037 + 0.5)), Value((h4_64039 * 0.6))}), listed({Value((a2_64037 + 1.0)), Value((h4_64039 * 0.56)), Value((a2_64037 + 1.5)), Value((h4_64039 * 0.62))})}), null, ({ const Value t142998 = K_64026; ({ const Value t142999[] = {G.BLACK11_2070, Value(0.5)}; invoke(t142998, NM(198), SITE(95384), t142999, uint32_t(2)); }); })}; invoke(t142996, NM(461), SITE(95385), t142997, uint32_t(3)); }); });
(void)({ const Value t143000 = P14_64031; ({ const Value t143001[] = {listed({listed({Value((a2_64037 - 1.1)), Value((h4_64039 * 0.45))}), listed({Value(a2_64037), Value((h4_64039 * 0.41)), Value((a2_64037 + 1.1)), Value((h4_64039 * 0.45))})}), null, ({ const Value t143002 = K_64026; ({ const Value t143003[] = {G.BLACK11_2070, Value(0.5)}; invoke(t143002, NM(198), SITE(95386), t143003, uint32_t(2)); }); })}; invoke(t143000, NM(461), SITE(95387), t143001, uint32_t(3)); }); });
(void)({ const Value t143004 = P14_64031; ({ const Value t143005[] = {listed({listed({listed({Value((a2_64037 - 0.1)), Value((h4_64039 * 0.58))}), listed({Value((a2_64037 - 0.35)), Value((h4_64039 * 0.5))}), listed({Value((a2_64037 + 0.3)), Value((h4_64039 * 0.5))})})}), ({ const Value t143006 = K_64026; ({ const Value t143007[] = {G.BLACK11_2070, Value(0.4)}; invoke(t143006, NM(198), SITE(95388), t143007, uint32_t(2)); }); }), Value(0.8)}; invoke(t143004, NM(213), SITE(95389), t143005, uint32_t(3)); }); });
}
}
return undefined;
}
// shrinerock 70930
Value w10493(const Call& c) { Globals& G = *now_; (void)c;     Value K_64232 = c[0]; Value i_64233 = c[1]; Value T4_64234 = c[2]; 
Value P14_64235 = ({ const Value t143596[] = {K_64232, get(T4_64234, NM(90), SITE(95771)), add(get(T4_64234, NM(33), SITE(95772)), Value(2.0)), get(T4_64234, NM(200), SITE(95773)), get(T4_64234, NM(204), SITE(95774))}; call(G.pen5_2078, undefined, t143596, uint32_t(5)); }); const Value t143597 = T4_64234; needObject(t143597); Value r_64236 = get(t143597, NM(108), SITE(95775)); const Value t143598 = K_64232; needObject(t143598); Value c2_64237 = get(t143598, NM(110), SITE(95776));
(void)({ const double t143599 = 0.9; set(c2_64237, NM(144), Value(t143599), SITE(95777)); t143599; });
(void)({ const Value t143600 = P14_64235; ({ const Value t143601[] = {listed({listed({Value((-9.0)), Value((-2.0))}), listed({Value((-8.0)), Value(2.6)}), listed({Value((-5.6)), Value(3.4)}), listed({Value((-4.0)), Value(5.0)}), listed({Value((-1.0)), Value(5.4)}), listed({Value(2.0), Value(4.6)}), listed({Value(4.6), Value(4.8)}), listed({Value(7.0), Value(3.0)}), listed({Value(9.0), Value((-2.0))})}), ({ const Value t143602 = T4_64234; ({ const Value t143603[] = {listed({Value(140.0), Value(130.0), Value(112.0)})}; invoke(t143602, NM(206), SITE(95778), t143603, uint32_t(1)); }); })}; invoke(t143600, NM(211), SITE(95779), t143601, uint32_t(2)); }); });
(void)({ const Value t143604 = P14_64235; ({ const Value t143605[] = {listed({listed({listed({Value((-6.0)), Value(0.0)}), listed({Value((-4.6)), Value(3.0)}), listed({Value((-3.0)), Value(4.0)})}), listed({listed({Value(1.0), Value(0.0)}), listed({Value(1.6), Value(3.0)}), listed({Value(3.0), Value(4.0)})}), listed({listed({Value(5.0), Value(0.0)}), listed({Value(5.6), Value(2.6)})})}), ({ const Value t143606 = K_64232; ({ const Value t143607[] = {G.BLACK11_2070, Value(0.3)}; invoke(t143606, NM(198), SITE(95780), t143607, uint32_t(2)); }); }), Value(0.9)}; invoke(t143604, NM(213), SITE(95781), t143605, uint32_t(3)); }); });
Value Q_64238 = ({ const Value t143608[] = {K_64232, ({ const Value t143609 = P14_64235; ({ const Value t143610[] = {Value((-1.0))}; invoke(t143609, NM(90), SITE(95782), t143610, uint32_t(1)); }); }), ({ const Value t143611 = P14_64235; ({ const Value t143612[] = {Value(5.2)}; invoke(t143611, NM(207), SITE(95783), t143612, uint32_t(1)); }); }), get(T4_64234, NM(200), SITE(95784)), get(T4_64234, NM(204), SITE(95785))}; call(G.pen5_2078, undefined, t143608, uint32_t(5)); });
(void)({ const Value t143613 = Q_64238; ({ const Value t143614[] = {Value((-2.0)), Value(0.0), Value(4.0), Value(2.2), ({ const Value t143615 = T4_64234; ({ const Value t143616[] = {listed({Value(198.0), Value(84.0), Value(62.0)})}; invoke(t143615, NM(206), SITE(95786), t143616, uint32_t(1)); }); })}; invoke(t143613, NM(212), SITE(95787), t143614, uint32_t(5)); }); });
(void)({ const Value t143617 = Q_64238; ({ const Value t143618[] = {Value((-0.5)), Value(0.0), Value(1.0), Value(1.7), ({ const Value t143619[] = {K_64232, Value(0.05), G.KEROSENE_2115}; call(G.pane3_2077, undefined, t143619, uint32_t(3)); })}; invoke(t143617, NM(212), SITE(95788), t143618, uint32_t(5)); }); });
(void)({ const Value t143620 = Q_64238; ({ const Value t143621[] = {listed({listed({Value((-3.4)), Value(2.7)}), listed({Value((-2.4)), Value(2.1), Value((-1.6)), Value(3.9)}), listed({Value(1.6), Value(3.9)}), listed({Value(2.4), Value(2.1), Value(3.4), Value(2.7)}), listed({Value(2.4), Value(1.9)}), listed({Value((-2.4)), Value(1.9)})}), ({ const Value t143622 = T4_64234; ({ const Value t143623[] = {listed({Value(198.0), Value(144.0), Value(62.0)})}; invoke(t143622, NM(206), SITE(95789), t143623, uint32_t(1)); }); })}; invoke(t143620, NM(461), SITE(95790), t143621, uint32_t(2)); }); });
(void)({ const Value t143624[] = {K_64232, Q_64238, listed({listed({Value((-2.9)), Value(1.6)}), listed({Value(2.9), Value(1.6)})}), get(G.NEON3_2073, NM(1079), SITE(95791)), Value(1.0), Value(1.6)}; call(G.lampRow_2128, undefined, t143624, uint32_t(6)); });
(void)({ const Value t143625 = Q_64238; ({ const Value t143626[] = {listed({listed({listed({Value((-2.9)), Value(1.8)}), listed({Value((-2.9)), Value(2.5)})}), listed({listed({Value(2.9), Value(1.8)}), listed({Value(2.9), Value(2.5)})})}), get(T4_64234, NM(204), SITE(95792)), Value(0.8)}; invoke(t143625, NM(213), SITE(95793), t143626, uint32_t(3)); }); });
for (Walk t143627(listed({Value((-2.9)), Value(2.9)})); t143627.next();) { Value d_64239 = t143627.now();
(void)({ const Value t143628 = Q_64238; ({ const Value t143629[] = {d_64239, Value(1.6), Value(0.24), ({ const Value t143630 = T4_64234; ({ const Value t143631[] = {listed({Value(196.0), Value(58.0), Value(48.0)})}; invoke(t143630, NM(206), SITE(95794), t143631, uint32_t(1)); }); })}; invoke(t143628, NM(215), SITE(95795), t143629, uint32_t(4)); }); });
}
{ double e_64240 = 0.0;
for (; (e_64240 < 4.0); (e_64240 = (e_64240 + 1.0))) {
{
Value u_64241 = ({ Value t143633 = get(K_64232, NM(105), SITE(95796)); f47(t143633, 0.16, e_64240, Value(4.0), undefined); });
(void)({ Value t143642 = ({ const Value t143634 = Q_64238; ({ const Value t143635[] = {Value((0.6 + (std::sin(({ double t143636 = (num(u_64241) * 7.0); (t143636 + e_64240); })) * 0.4)))}; invoke(t143634, NM(90), SITE(95797), t143635, uint32_t(1)); }); }); Value t143643 = ({ const Value t143637 = Q_64238; ({ const Value t143638[] = {Value((0.8 + (num(u_64241) * 5.0)))}; invoke(t143637, NM(207), SITE(95798), t143638, uint32_t(1)); }); }); double t143644 = ({ double t143639 = (0.12 + (num(u_64241) * 0.6)); (t143639 * num(get(T4_64234, NM(200), SITE(95799)))); }); Value t143645 = ({ const Value t143640 = K_64232; ({ const Value t143641[] = {get(get(K_64232, NM(154), SITE(95800)), NM(246), SITE(95801)), G.WHITE12_2068, Value(0.3)}; invoke(t143640, NM(199), SITE(95802), t143641, uint32_t(3)); }); }); double t143646 = (0.38 * (1.0 - num(u_64241))); f55(c2_64237, t143642, t143643, t143644, t143645, Value(t143646), Value(e_64240)); });
}
} }
(void)({ const Value t143647 = P14_64235; ({ const Value t143648[] = {({ const Value t143649[] = {get(i_64233, NM(86), SITE(95803)), Value((-6.4)), Value(4.2), Value(2.6), Value(1.6), Value(13.0), Value(0.3)}; call(G.blob2_2092, undefined, t143649, uint32_t(7)); }), ({ const Value t143650 = T4_64234; ({ const Value t143651[] = {listed({Value(83.0), Value(100.0), Value(63.0)})}; invoke(t143650, NM(206), SITE(95804), t143651, uint32_t(1)); }); })}; invoke(t143647, NM(211), SITE(95805), t143648, uint32_t(2)); }); });
(void)({ const Value t143652 = P14_64235; ({ const Value t143653[] = {({ const Value t143654[] = {add(get(i_64233, NM(86), SITE(95806)), Value(1.0)), Value(5.4), Value(5.4), Value(2.2), Value(1.4), Value(13.0), Value(0.3)}; call(G.blob2_2092, undefined, t143654, uint32_t(7)); }), ({ const Value t143655 = T4_64234; ({ const Value t143656[] = {listed({Value(93.0), Value(110.0), Value(69.0)})}; invoke(t143655, NM(206), SITE(95807), t143656, uint32_t(1)); }); })}; invoke(t143652, NM(211), SITE(95808), t143653, uint32_t(2)); }); });
(void)({ r_64236; undefined; });
return undefined;
}
// fishdry 71582
Value w10545(const Call& c) { Globals& G = *now_; (void)c;     Value K_64726 = c[0]; Value q2_64727 = c[1]; Value T4_64728 = c[2]; 
Value P14_64729 = ({ const Value t145040[] = {K_64726, get(T4_64728, NM(0), SITE(96784)), get(T4_64728, NM(33), SITE(96785)), get(T4_64728, NM(200), SITE(96786)), get(T4_64728, NM(205), SITE(96787))}; call(G.pen5_2078, undefined, t145040, uint32_t(5)); }); Value f3_64730 = get(T4_64728, NM(143), SITE(96788));
(void)({ const double t145041 = 0.9; set(get(K_64726, NM(110), SITE(96789)), NM(144), Value(t145041), SITE(96790)); t145041; });
{ double j_64731 = 0.0;
for (; (j_64731 < 3.0); (j_64731 = (j_64731 + 1.0))) {
{
double a2_64732 = ((-4.0) + (j_64731 * 2.8)); Value l_64733 = Value(array());
(void)({ const Value t145043 = P14_64729; ({ const Value t145044[] = {listed({listed({Value(a2_64732), Value(0.7)}), listed({Value((a2_64732 + 0.3)), Value(1.05)}), listed({Value((a2_64732 + 2.5)), Value(1.05)}), listed({Value((a2_64732 + 2.3)), Value(0.7)})}), ({ const Value t145045[] = {listed({Value(176.0), Value(146.0), Value(104.0)})}; call(f3_64730, undefined, t145045, uint32_t(1)); })}; invoke(t145043, NM(211), SITE(96791), t145044, uint32_t(2)); }); });
(void)({ const Value t145046 = P14_64729; ({ const Value t145047[] = {listed({listed({listed({Value((a2_64732 + 0.1)), Value(0.0)}), listed({Value((a2_64732 + 0.1)), Value(0.7)})}), listed({listed({Value((a2_64732 + 2.2)), Value(0.0)}), listed({Value((a2_64732 + 2.2)), Value(0.7)})})})}; invoke(t145046, NM(213), SITE(96792), t145047, uint32_t(1)); }); });
{ double e_64734 = 0.0;
for (; (e_64734 < 8.0); (e_64734 = (e_64734 + 1.0))) {
(void)({ const Value t145049 = l_64733; ({ const Value t145050[] = {listed({listed({Value(((a2_64732 + 0.3) + (e_64734 * 0.26))), Value(0.78)}), listed({Value(((a2_64732 + 0.42) + (e_64734 * 0.26))), Value(0.96)})})}; invoke(t145049, NM(5), SITE(96793), t145050, uint32_t(1)); }); });
} }
(void)({ const Value t145051 = P14_64729; ({ const Value t145052[] = {l_64733, ({ const Value t145053[] = {listed({Value(212.0), Value(208.0), Value(196.0)})}; call(f3_64730, undefined, t145053, uint32_t(1)); }), Value(Jmax(1.0, (0.08 * num(get(T4_64728, NM(200), SITE(96794))))))}; invoke(t145051, NM(213), SITE(96795), t145052, uint32_t(3)); }); });
}
} }
(void)({ const Value t145054[] = {K_64726, add(get(q2_64727, NM(64), SITE(96796)), Value(5.0)), get(q2_64727, NM(88), SITE(96797)), get(q2_64727, NM(92), SITE(96798)), made(SHAPE(3), {TX(615), Value((-1.0))})}; call(G.farmer_2121, undefined, t145054, uint32_t(5)); });
return undefined;
}
// caverock 72785
Value w10594(const Call& c) { Globals& G = *now_; (void)c;     Value K_65011 = c[0]; Value i_65012 = c[1]; Value T4_65013 = c[2]; 
const Value t145788 = T4_65013; needObject(t145788); Value r_65014 = get(t145788, NM(108), SITE(97256)); Value P14_65015 = ({ const Value t145789[] = {K_65011, T4_65013, Value((less(({ const Value t145790[] = {Value(1.0)}; call(r_65014, undefined, t145790, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(2.0)}; call(G.P0_2148, undefined, t145789, uint32_t(4)); }); const Value t145791 = K_65011; needObject(t145791); Value c2_65016 = get(t145791, NM(110), SITE(97257)); double W8_65017 = (17.0 + (5.0 * num(({ const Value t145792[] = {Value(2.0)}; call(r_65014, undefined, t145792, uint32_t(1)); })))); double H6_65018 = (20.0 + (9.0 * num(({ const Value t145793[] = {Value(3.0)}; call(r_65014, undefined, t145793, uint32_t(1)); })))); Value st4_65019 = ({ const Value t145794 = T4_65013; ({ const Value t145795[] = {listed({Value(176.0), Value(168.0), Value(148.0)})}; invoke(t145794, NM(206), SITE(97258), t145795, uint32_t(1)); }); }); Value dk_65020 = ({ const Value t145796 = T4_65013; ({ const Value t145797[] = {listed({Value(112.0), Value(108.0), Value(94.0)})}; invoke(t145796, NM(206), SITE(97259), t145797, uint32_t(1)); }); }); Value leaf4_65021 = ({ const Value t145798 = T4_65013; ({ const Value t145799[] = {listed({Value(83.0), Value(100.0), Value(63.0)})}; invoke(t145798, NM(206), SITE(97260), t145799, uint32_t(1)); }); }); Value leaf22_65022 = ({ const Value t145800 = T4_65013; ({ const Value t145801[] = {listed({Value(100.0), Value(118.0), Value(74.0)})}; invoke(t145800, NM(206), SITE(97261), t145801, uint32_t(1)); }); }); Value l_65023 = listed({listed({Value(((-W8_65017) - 2.0)), Value((-1.0))})});
{ double e_65027 = 0.0;
for (; (e_65027 <= 14.0); (e_65027 = (e_65027 + 1.0))) {
{
double u_65028 = (((e_65027 / 14.0) * 2.0) - 1.0); double h4_65029 = ((H6_65018 * Jpow(Jmax(0.0, (1.0 - Jpow(std::fabs(u_65028), 3.4))), 0.6)) * (1.0 + (0.14 * (num(({ const Value t145803[] = {Value((20.0 + e_65027))}; call(r_65014, undefined, t145803, uint32_t(1)); })) - 0.5))));
(void)({ const Value t145804 = l_65023; ({ const Value t145805[] = {listed({Value((u_65028 * W8_65017)), Value(Jmax(0.4, h4_65029))})}; invoke(t145804, NM(5), SITE(97262), t145805, uint32_t(1)); }); });
}
} }
(void)({ const Value t145806 = l_65023; ({ const Value t145807[] = {listed({Value((W8_65017 + 2.0)), Value((-1.0))})}; invoke(t145806, NM(5), SITE(97263), t145807, uint32_t(1)); }); });
(void)({ const Value t145808 = P14_65015; ({ const Value t145809[] = {l_65023, st4_65019}; invoke(t145808, NM(211), SITE(97264), t145809, uint32_t(2)); }); });
{ double e_65030 = 0.0;
for (; (e_65030 < 7.0); (e_65030 = (e_65030 + 1.0))) {
{
double a2_65031 = (((num(({ const Value t145811[] = {Value((40.0 + e_65030))}; call(r_65014, undefined, t145811, uint32_t(1)); })) - 0.5) * 1.6) * W8_65017); double b_65032 = (H6_65018 * (0.35 + (0.5 * num(({ const Value t145812[] = {Value((50.0 + e_65030))}; call(r_65014, undefined, t145812, uint32_t(1)); })))));
(void)({ const Value t145813 = P14_65015; ({ const Value t145814[] = {listed({listed({Value(a2_65031), Value(b_65032)}), listed({Value((a2_65031 + 1.4)), Value((b_65032 + 1.0))}), listed({Value((a2_65031 + 2.0)), Value((b_65032 - 3.0))}), listed({Value((a2_65031 + 1.2)), Value((b_65032 - 6.4))}), listed({Value((a2_65031 + 0.3)), Value((b_65032 - 4.0))})}), dk_65020, Value(false)}; invoke(t145813, NM(211), SITE(97265), t145814, uint32_t(3)); }); });
}
} }
(void)({ const Value t145815 = P14_65015; ({ const Value t145816[] = {({ const Value t145817 = global(NM(136), SITE(97266)); ({ const Value t145818[] = {made(SHAPE(10), {Value(12.0)}), Value(function(w10595, "", 2, {r_65014, Value(W8_65017), Value(H6_65018)}, 2))}; invoke(t145817, NM(80), SITE(97267), t145818, uint32_t(2)); }); }), ({ const Value t145819[] = {K_65011, Value(0.32)}; call(G.shade5_2149, undefined, t145819, uint32_t(2)); }), Value(0.9)}; invoke(t145815, NM(213), SITE(97268), t145816, uint32_t(3)); }); });
{ double e_65037 = 0.0;
for (; (e_65037 < 11.0); (e_65037 = (e_65037 + 1.0))) {
{
double u_65038 = (((e_65037 / 10.0) * 2.0) - 1.0); double h4_65039 = (H6_65018 * Jpow(Jmax(0.0, (1.0 - Jpow(std::fabs(u_65038), 3.4))), 0.6));
(void)({ const Value t145821 = P14_65015; ({ const Value t145822[] = {({ const Value t145823[] = {({ Value t145824 = get(i_65012, NM(86), SITE(97269)); add(t145824, Value(e_65037)); }), Value((u_65038 * W8_65017)), Value(Jmax(1.4, (h4_65039 + 0.5))), Value((2.4 + (1.8 * num(({ const Value t145825[] = {Value((100.0 + e_65037))}; call(r_65014, undefined, t145825, uint32_t(1)); }))))), Value((1.4 + (1.1 * num(({ const Value t145826[] = {Value((112.0 + e_65037))}; call(r_65014, undefined, t145826, uint32_t(1)); }))))), Value(13.0), Value(0.3)}; call(G.blob2_2092, undefined, t145823, uint32_t(7)); }), (truthy(double(i32(e_65037) & i32(1.0))) ? leaf4_65021 : leaf22_65022)}; invoke(t145821, NM(211), SITE(97270), t145822, uint32_t(2)); }); });
}
} }
double cy_65024 = 5.4;
(void)({ const Value t145827 = P14_65015; ({ const Value t145828[] = {listed({listed({Value((-4.4)), Value(cy_65024)}), listed({Value((-5.0)), Value((cy_65024 + 4.6)), Value((-1.6)), Value((cy_65024 + 6.0))}), listed({Value(1.4), Value((cy_65024 + 6.8)), Value(3.6), Value((cy_65024 + 4.0))}), listed({Value(4.6), Value((cy_65024 + 2.0)), Value(3.8), Value(cy_65024)})}), ({ const Value t145829 = K_65011; ({ const Value t145830[] = {({ const Value t145831 = K_65011; ({ const Value t145832[] = {G.BLACK12_2146, get(get(K_65011, NM(154), SITE(97271)), NM(63), SITE(97272)), Value(0.4)}; invoke(t145831, NM(199), SITE(97273), t145832, uint32_t(3)); }); }), Value(0.92)}; invoke(t145829, NM(198), SITE(97274), t145830, uint32_t(2)); }); })}; invoke(t145827, NM(461), SITE(97275), t145828, uint32_t(2)); }); });
{ double e_65040 = 0.0;
for (; (e_65040 < 5.0); (e_65040 = (e_65040 + 1.0))) {
(void)({ const Value t145834 = P14_65015; ({ const Value t145835[] = {listed({listed({Value(((-3.0) + (e_65040 * 1.4))), Value(((cy_65024 + 5.6) - (0.3 * std::fabs((e_65040 - 2.0)))))}), listed({Value(((-2.7) + (e_65040 * 1.4))), add(Value((cy_65024 + 3.8)), ({ const Value t145836[] = {Value((130.0 + e_65040))}; call(r_65014, undefined, t145836, uint32_t(1)); }))}), listed({Value(((-2.4) + (e_65040 * 1.4))), Value(((cy_65024 + 5.6) - (0.3 * std::fabs((e_65040 - 2.0)))))})}), st4_65019, Value(false)}; invoke(t145834, NM(211), SITE(97276), t145835, uint32_t(3)); }); });
} }
Value gold_65025 = ({ const Value t145837 = T4_65013; ({ const Value t145838[] = {listed({Value(226.0), Value(182.0), Value(84.0)})}; invoke(t145837, NM(206), SITE(97277), t145838, uint32_t(1)); }); });
(void)({ const Value t145839 = P14_65015; ({ const Value t145840[] = {listed({listed({Value((-1.4)), Value(cy_65024)}), listed({Value((-1.5)), Value((cy_65024 + 0.6)), Value((-0.6)), Value((cy_65024 + 0.7))}), listed({Value((-0.8)), Value((cy_65024 + 1.7)), Value((-0.3)), Value((cy_65024 + 1.9))}), listed({Value((-0.4)), Value((cy_65024 + 2.5)), Value(0.0), Value((cy_65024 + 2.8))}), listed({Value(0.4), Value((cy_65024 + 2.5)), Value(0.3), Value((cy_65024 + 1.9))}), listed({Value(0.8), Value((cy_65024 + 1.7)), Value(0.6), Value((cy_65024 + 0.7))}), listed({Value(1.5), Value((cy_65024 + 0.6)), Value(1.4), Value(cy_65024)})}), gold_65025}; invoke(t145839, NM(461), SITE(97278), t145840, uint32_t(2)); }); });
if (less(get(get(K_65011, NM(154), SITE(97279)), NM(189), SITE(97280)), Value(0.01), 1)) {
{
(void)({ const Value t145841[] = {K_65011, ({ const Value t145842 = P14_65015; ({ const Value t145843[] = {Value(0.0)}; invoke(t145842, NM(90), SITE(97281), t145843, uint32_t(1)); }); }), ({ const Value t145844 = P14_65015; ({ const Value t145845[] = {Value((cy_65024 + 1.6))}; invoke(t145844, NM(207), SITE(97282), t145845, uint32_t(1)); }); }), Value((5.0 * num(get(T4_65013, NM(200), SITE(97283))))), listed({Value(255.0), Value(196.0), Value(110.0)}), Value((0.6 * num(get(get(K_65011, NM(154), SITE(97284)), NM(189), SITE(97285)))))}; call(G.glow2_2079, undefined, t145841, uint32_t(6)); });
(void)({ const Value t145846[] = {K_65011, P14_65015, listed({listed({Value((-3.0)), Value((cy_65024 + 0.5))}), listed({Value(3.0), Value((cy_65024 + 0.5))})}), G.WARM12_2145, Value(1.0), Value(1.2)}; call(G.lampRow_2128, undefined, t145846, uint32_t(6)); });
}
}
(void)({ const Value t145847 = P14_65015; ({ const Value t145848[] = {listed({listed({Value(3.6), Value((cy_65024 + 0.1))}), listed({Value((-4.6)), Value((cy_65024 + 0.1))}), listed({Value((-12.6)), Value((-1.0))}), listed({Value((-9.4)), Value((-1.0))})}), ({ const Value t145849 = T4_65013; ({ const Value t145850[] = {listed({Value(206.0), Value(200.0), Value(182.0)})}; invoke(t145849, NM(206), SITE(97286), t145850, uint32_t(1)); }); })}; invoke(t145847, NM(211), SITE(97287), t145848, uint32_t(2)); }); });
(void)({ const Value t145851 = P14_65015; ({ const Value t145852[] = {({ Arr* t145853 = array(2); t145853->push(listed({listed({Value((-4.6)), Value((cy_65024 + 1.0))}), listed({Value((-12.4)), Value(0.2)})})); spread(t145853, ({ const Value t145854 = global(NM(136), SITE(97288)); ({ const Value t145855[] = {made(SHAPE(10), {Value(7.0)}), Value(function(w10596, "", 2, {Value(cy_65024)}, 2))}; invoke(t145854, NM(80), SITE(97289), t145855, uint32_t(2)); }); })); Value{t145853}; }), ({ const Value t145856 = T4_65013; ({ const Value t145857[] = {listed({Value(196.0), Value(84.0), Value(62.0)})}; invoke(t145856, NM(206), SITE(97290), t145857, uint32_t(1)); }); }), Value(Jmax(1.0, (0.1 * num(get(T4_65013, NM(200), SITE(97291))))))}; invoke(t145851, NM(213), SITE(97292), t145852, uint32_t(3)); }); });
Value f3_65026 = Value(array());
{ double e_65043 = 0.0;
for (; (e_65043 <= 8.0); (e_65043 = (e_65043 + 1.0))) {
(void)({ const Value t145859 = f3_65026; ({ const Value t145860[] = {listed({Value((4.0 + (e_65043 * 1.1))), Value(({ double t145861 = ((cy_65024 + 4.0) - (e_65043 * 0.55)); (t145861 - (0.7 * std::sin(((e_65043 / 8.0) * M_PI)))); }))})}; invoke(t145859, NM(5), SITE(97293), t145860, uint32_t(1)); }); });
} }
(void)({ const Value t145862 = P14_65015; ({ const Value t145863[] = {listed({f3_65026}), get(T4_65013, NM(204), SITE(97294)), Value(0.7)}; invoke(t145862, NM(213), SITE(97295), t145863, uint32_t(3)); }); });
(void)({ const Value t145864 = f3_65026; ({ const Value t145865[] = {Value(function(w10597, "", 2, {P14_65015, K_65011, T4_65013}, 2))}; invoke(t145864, NM(12), SITE(97296), t145865, uint32_t(1)); }); });
if ((less(get(T4_65013, NM(200), SITE(97297)), Value(3.0), 1) && less(get(get(K_65011, NM(154), SITE(97298)), NM(189), SITE(97299)), Value(0.7), 0))) {
{
(void)({ const Value t145866 = K_65011; ({ const Value t145867[] = {Value(({ Value t145868 = get(i_65012, NM(64), SITE(97300)); (num(t145868) - (num(get(P14_65015, NM(96), SITE(97301))) * 13.5)); })), Value((num(get(i_65012, NM(88), SITE(97302))) - 1.6)), ({ Obj* t145869 = object(3); copyInto(t145869, ({ const Value t145870 = K_65011; ({ const Value t145871[] = {get(i_65012, NM(86), SITE(97303))}; invoke(t145870, NM(330), SITE(97304), t145871, uint32_t(1)); }); })); t145869->put(NM(96), get(P14_65015, NM(96), SITE(97305))); t145869->put(NM(10), TX(614)); Value{t145869}; })}; invoke(t145866, NM(107), SITE(97306), t145867, uint32_t(3)); }); });
(void)({ const Value t145872 = K_65011; ({ const Value t145873[] = {Value(({ Value t145874 = get(i_65012, NM(64), SITE(97307)); (num(t145874) - (num(get(P14_65015, NM(96), SITE(97308))) * 14.6)); })), Value((num(get(i_65012, NM(88), SITE(97309))) - 1.6)), ({ Obj* t145875 = object(3); copyInto(t145875, ({ const Value t145876 = K_65011; ({ const Value t145877[] = {add(get(i_65012, NM(86), SITE(97310)), Value(3.0))}; invoke(t145876, NM(330), SITE(97311), t145877, uint32_t(1)); }); })); t145875->put(NM(96), get(P14_65015, NM(96), SITE(97312))); t145875->put(NM(117), Value(0.64)); Value{t145875}; })}; invoke(t145872, NM(107), SITE(97313), t145873, uint32_t(3)); }); });
}
}
(void)({ c2_65016; undefined; });
return undefined;
}
// P02 73818
Value w10680(const Call& c) { Globals& G = *now_; (void)c;     Value K_65755 = c[0]; Value T4_65756 = c[1]; Value t148041 = c[2]; if (t148041.undef()) t148041 = Value(1.0); Value dir_65757 = t148041; Value t148042 = c[3]; if (t148042.undef()) t148042 = Value(1.0); Value up6_65758 = t148042; 
(void)({ const double t148043 = 0.9; set(get(K_65755, NM(110), SITE(98623)), NM(144), Value(t148043), SITE(98624)); t148043; });
return ({ const Value t148044[] = {K_65755, get(T4_65756, NM(90), SITE(98625)), add(get(T4_65756, NM(33), SITE(98626)), up6_65758), get(T4_65756, NM(200), SITE(98627)), get(T4_65756, NM(204), SITE(98628)), dir_65757}; call(G.pen5_2078, undefined, t148044, uint32_t(6)); });
}
// plain4 75237
Value w10815(const Call& c) { (void)c;     Value t150398 = c[0]; if (t150398.undef()) t150398 = Value(object()); const Value t150399 = t150398; needObject(t150399); Value t150400 = get(t150399, NM(429), SITE(100024)); if (t150400.undef()) t150400 = Value(260.0); Value low9_66602 = t150400; Value t150401 = get(t150399, NM(2852), SITE(100025)); if (t150401.undef()) t150401 = Value(1.4); Value bumps_66603 = t150401; Value t150402 = get(t150399, NM(626), SITE(100026)); if (t150402.undef()) t150402 = Value(0.002); Value lift6_66604 = t150402; 
return Value(function(w10816, "", 5, {bumps_66603, lift6_66604, low9_66602}, 2));
}
// to 76485
Value f10870(Value n3_66749, Value dry6_66750, double u_66751, Value l_66747, Value g_66746) { Globals& G = *now_; if (missing(u_66751)) u_66751 = 1.0; 
if (truthy(element(l_66747, n3_66749))) {
(void)({ const Value t150536 = ({ const Value t150535[] = {element(l_66747, n3_66749), dry6_66750, Value(((1.0 - num(g_66746)) * u_66751))}; call(G.rgb3_2221, undefined, t150535, uint32_t(3)); }); put(l_66747, n3_66749, t150536); t150536; });
}
return undefined;
}
// cane 76659
Value w10890(const Call& c) { Globals& G = *now_; (void)c;     Value S37_66807 = c[0]; 
const Value t150740 = S37_66807; needObject(t150740); Value P14_66808 = get(t150740, NM(614), SITE(100162)); Value mat5_66809 = get(t150740, NM(206), SITE(100163)); Value K_66810 = get(t150740, NM(968), SITE(100164));
(void)({ const Value t150741[] = {S37_66807, Value(0.0), Value(1.7), listed({Value(84.0), Value(146.0), Value(96.0)})}; call(G.cart_2257, undefined, t150741, uint32_t(4)); });
(void)({ const Value t150742 = P14_66808; ({ const Value t150743[] = {Value((-0.6)), Value(1.12), Value(0.7), Value(0.8), ({ const Value t150744[] = {listed({Value(178.0), Value(184.0), Value(184.0)})}; call(mat5_66809, undefined, t150744, uint32_t(1)); })}; invoke(t150742, NM(212), SITE(100165), t150743, uint32_t(5)); }); });
(void)({ const Value t150745 = P14_66808; ({ const Value t150746[] = {Value((-0.25)), Value(1.55), Value(0.36), ({ const Value t150747[] = {listed({Value(140.0), Value(146.0), Value(148.0)})}; call(mat5_66809, undefined, t150747, uint32_t(1)); })}; invoke(t150745, NM(215), SITE(100166), t150746, uint32_t(4)); }); });
(void)({ const Value t150748 = P14_66808; ({ const Value t150749[] = {({ const Value t150750 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t150751[] = {Value(function(w10891, "", 1, {K_66810, S37_66807}, 2))}; invoke(t150750, NM(41), SITE(100167), t150751, uint32_t(1)); }); }), get(S37_66807, NM(205), SITE(100168)), Value(1.0)}; invoke(t150748, NM(213), SITE(100169), t150749, uint32_t(3)); }); });
(void)({ const Value t150752 = S37_66807; ({ const Value t150753[] = {Value(function(w10892, "", 0, {P14_66808, S37_66807, mat5_66809}, 2))}; invoke(t150752, NM(1015), SITE(100170), t150753, uint32_t(1)); }); });
(void)({ const Value t150754[] = {S37_66807, Value(0.1), ({ const Value t150755 = S37_66807; ({ const Value t150756[] = {G.CLOTHS_2041, Value(2.0)}; invoke(t150755, NM(899), SITE(100171), t150756, uint32_t(2)); }); }), made(SHAPE(209), {Value(2.6)})}; call(G.sunshade_5763, undefined, t150754, uint32_t(4)); });
(void)({ const Value t150757[] = {S37_66807, listed({Value(0.5)})}; call(G.buyers2_2255, undefined, t150757, uint32_t(2)); });
return undefined;
}
// flowers 76719
Value w10900(const Call& c) { Globals& G = *now_; (void)c;     Value S37_66832 = c[0]; 
const Value t150840 = S37_66832; needObject(t150840); Value P14_66833 = get(t150840, NM(614), SITE(100219)); Value mat5_66834 = get(t150840, NM(206), SITE(100220)); Value r_66835 = get(t150840, NM(108), SITE(100221));
(void)({ const Value t150841 = S37_66832; ({ const Value t150842[] = {Value(function(w10901, "", 0, {S37_66832, P14_66833, mat5_66834, r_66835}, 2))}; invoke(t150841, NM(1015), SITE(100222), t150842, uint32_t(1)); }); });
(void)({ const Value t150843[] = {S37_66832, Value(0.4)}; call(G.seller2_2254, undefined, t150843, uint32_t(2)); });
(void)({ const Value t150844[] = {S37_66832, listed({Value((-2.4)), Value(2.2)})}; call(G.buyers2_2255, undefined, t150844, uint32_t(2)); });
if (less(({ const Value t150845[] = {Value(2.0)}; call(r_66835, undefined, t150845, uint32_t(1)); }), Value(0.6), 0)) {
(void)({ const Value t150846[] = {S37_66832, Value((-0.6)), ({ const Value t150847 = S37_66832; ({ const Value t150848[] = {G.CLOTHS_2041, Value(3.0)}; invoke(t150847, NM(899), SITE(100223), t150848, uint32_t(2)); }); }), made(SHAPE(209), {Value(2.5)})}; call(G.sunshade_5763, undefined, t150846, uint32_t(4)); });
}
return undefined;
}
// function 76878
Value w10926(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_66905 = c.fn->held_()[0]; const Value i_66911 = c.fn->held_()[1];  Value n3_66914 = c[0]; 
return (equal(n3_66914, Value(1.0)) ? Value((0.25 + (0.75 * num(({ const Value t151033[] = {sd_66905, Value(2101.0), i_66911}; call(G.hash_29, undefined, t151033, uint32_t(3)); }))))) : (equal(n3_66914, Value(7.0)) ? Value(0.9) : ({ const Value t151034[] = {sd_66905, add(Value(2100.0), n3_66914), i_66911}; call(G.hash_29, undefined, t151034, uint32_t(3)); })));
}
// boatforsale 79668
Value w11139(const Call& c) { Globals& G = *now_; (void)c;     Value K_68185 = c[0]; Value q2_68186 = c[1]; Value T4_68187 = c[2]; 
Value P14_68188 = ({ const Value t154548[] = {K_68185, T4_68187}; call(G.small5_2316, undefined, t154548, uint32_t(2)); }); Value f3_68189 = get(T4_68187, NM(143), SITE(102421));
Value steel_68190 = ({ const Value t154549[] = {listed({Value(120.0), Value(120.0), Value(118.0)})}; call(f3_68189, undefined, t154549, uint32_t(1)); });
(void)({ const Value t154550 = P14_68188; ({ const Value t154551[] = {Value((-2.7)), Value(0.42), Value(5.6), Value(0.12), steel_68190}; invoke(t154550, NM(212), SITE(102422), t154551, uint32_t(5)); }); });
(void)({ const Value t154552 = P14_68188; ({ const Value t154553[] = {listed({listed({listed({Value(2.9), Value(0.48)}), listed({Value(4.1), Value(0.42)})}), listed({listed({Value(3.8), Value(0.42)}), listed({Value(3.8), Value(0.02)})}), listed({listed({Value(3.66), Value(0.02)}), listed({Value(3.94), Value(0.02)})}), listed({listed({Value(2.7), Value(0.5)}), listed({Value(3.0), Value(1.1)})}), listed({listed({Value((-2.0)), Value(0.54)}), listed({Value((-2.0)), Value(0.72)})}), listed({listed({Value((-0.2)), Value(0.54)}), listed({Value((-0.2)), Value(0.72)})}), listed({listed({Value(1.4), Value(0.54)}), listed({Value(1.4), Value(0.74)})})}), steel_68190, Value(Jmax(1.4, (0.07 * num(get(P14_68188, NM(200), SITE(102423))))))}; invoke(t154552, NM(213), SITE(102424), t154553, uint32_t(3)); }); });
(void)({ const Value t154554[] = {K_68185, ({ const Value t154555[] = {K_68185, ({ const Value t154556 = P14_68188; ({ const Value t154557[] = {Value(0.0)}; invoke(t154556, NM(90), SITE(102425), t154557, uint32_t(1)); }); }), ({ const Value t154558 = P14_68188; ({ const Value t154559[] = {Value(0.62)}; invoke(t154558, NM(207), SITE(102426), t154559, uint32_t(1)); }); }), get(P14_68188, NM(200), SITE(102427)), get(P14_68188, NM(205), SITE(102428))}; call(G.pen5_2078, undefined, t154555, uint32_t(5)); }), Value(0.0), Value(6.4), ({ const Value t154560[] = {listed({Value(232.0), Value(230.0), Value(222.0)})}; call(f3_68189, undefined, t154560, uint32_t(1)); }), made(SHAPE(485), {Value(0.9)})}; call(G.boat2_2302, undefined, t154554, uint32_t(6)); });
(void)({ const Value t154561 = P14_68188; ({ const Value t154562[] = {Value((-0.8)), Value(0.34), Value(0.34), ({ const Value t154563[] = {listed({Value(44.0), Value(46.0), Value(48.0)})}; call(f3_68189, undefined, t154563, uint32_t(1)); })}; invoke(t154561, NM(215), SITE(102429), t154562, uint32_t(4)); }); });
(void)({ const Value t154564 = P14_68188; ({ const Value t154565[] = {Value((-0.8)), Value(0.34), Value(0.17), ({ const Value t154566[] = {listed({Value(168.0), Value(170.0), Value(170.0)})}; call(f3_68189, undefined, t154566, uint32_t(1)); })}; invoke(t154564, NM(215), SITE(102430), t154565, uint32_t(4)); }); });
(void)({ const Value t154567 = P14_68188; ({ const Value t154568[] = {listed({listed({Value((-1.26)), Value(0.5)}), listed({Value((-1.1)), Value(0.76)}), listed({Value((-0.5)), Value(0.76)}), listed({Value((-0.34)), Value(0.5)}), listed({Value((-0.42)), Value(0.5)}), listed({Value((-0.56)), Value(0.7)}), listed({Value((-1.04)), Value(0.7)}), listed({Value((-1.18)), Value(0.5)})}), steel_68190}; invoke(t154567, NM(211), SITE(102431), t154568, uint32_t(2)); }); });
(void)({ const Value t154569 = P14_68188; ({ const Value t154570[] = {listed({listed({Value((-0.8)), Value(1.5)}), listed({Value((-0.5)), Value(2.6)}), listed({Value(1.0), Value(2.6)}), listed({Value(1.6), Value(1.6)})}), ({ const Value t154571[] = {listed({Value(210.0), Value(214.0), Value(212.0)})}; call(f3_68189, undefined, t154571, uint32_t(1)); })}; invoke(t154569, NM(211), SITE(102432), t154570, uint32_t(2)); }); });
(void)({ const Value t154572 = P14_68188; ({ const Value t154573[] = {Value((-2.6)), Value(1.0), Value(2.0), Value(0.6), ({ const Value t154574[] = {listed({Value(236.0), Value(214.0), Value(96.0)})}; call(f3_68189, undefined, t154574, uint32_t(1)); })}; invoke(t154572, NM(212), SITE(102433), t154573, uint32_t(5)); }); });
(void)({ const Value t154575 = P14_68188; ({ const Value t154576[] = {TX(7825), Value((-1.6)), Value(1.14), Value(0.4), ({ const Value t154577 = K_68185; ({ const Value t154578[] = {listed({Value(150.0), Value(40.0), Value(36.0)})}; invoke(t154577, NM(198), SITE(102434), t154578, uint32_t(1)); }); })}; invoke(t154575, NM(60), SITE(102435), t154576, uint32_t(5)); }); });
return undefined;
}
// grid 80331
Value w11196(const Call& c) { Globals& G = *now_; (void)c;     Value K_68479 = c[0]; Value P14_68480 = c[1]; Value a2_68481 = c[2]; Value y_68482 = c[3]; Value w_68483 = c[4]; Value h4_68484 = c[5]; Value n3_68485 = c[6]; Value fl_68486 = c[7]; Value col_68487 = c[8]; Value s2_68488 = c[9]; Value t155437 = c[10]; if (t155437.undef()) t155437 = Value(0.68); Value u_68489 = t155437; Value t155438 = c[11]; if (t155438.undef()) t155438 = Value(0.56); Value v_68490 = t155438; 
Value g_68491 = Value(object()); const Value t155439 = K_68479; needObject(t155439); Value L2_68492 = get(t155439, NM(154), SITE(103046)); Value c2_68493 = get(t155439, NM(110), SITE(103047));
{ double e_68494 = 0.0;
for (; less(Value(e_68494), fl_68486, 0); (e_68494 = (e_68494 + 1.0))) {
{ double k_68495 = 0.0;
for (; less(Value(k_68495), n3_68485, 0); (k_68495 = (k_68495 + 1.0))) {
(void)({ const Value t155446 = ({ const Value t155443 = g_68491; const Value t155444 = Value(std::floor((num(({ const Value t155445[] = {s2_68488, Value(e_68494), Value(k_68495)}; call(G.hash_29, undefined, t155445, uint32_t(3)); })) * 6.0))); Value t155442 = element(t155443, t155444); if (!truthy(t155442)) { t155442 = Value(array()); put(t155443, t155444, t155442); } t155442; }); ({ const Value t155447[] = {listed({add(a2_68481, Value(((({ double t155448 = k_68495; (t155448 + ((1.0 - num(u_68489)) / 2.0)); }) * num(w_68483)) / num(n3_68485)))), add(y_68482, Value((((e_68494 + 0.24) * num(h4_68484)) / num(fl_68486))))})}; invoke(t155446, NM(5), SITE(103048), t155447, uint32_t(1)); }); });
} }
} }
for (Keys t155449(g_68491); t155449.next();) { Value key7_68496 = t155449.now();
{
(void)({ const Value t155450 = c2_68493; invoke(t155450, NM(141), SITE(103049), nullptr, uint32_t(0)); });
for (Walk t155451(element(g_68491, key7_68496)); t155451.next();) { const Value t155452 = listOf(t155451.now()); Value x_68497 = element(t155452, 0.0); Value b_68498 = element(t155452, 1.0);
(void)({ const Value t155453 = c2_68493; ({ const Value t155454[] = {({ const Value t155455 = P14_68480; ({ const Value t155456[] = {x_68497}; invoke(t155455, NM(90), SITE(103050), t155456, uint32_t(1)); }); }), ({ const Value t155457 = P14_68480; ({ const Value t155458[] = {add(b_68498, Value(((num(h4_68484) / num(fl_68486)) * num(v_68490))))}; invoke(t155457, NM(207), SITE(103051), t155458, uint32_t(1)); }); }), Value(({ double t155459 = ((num(w_68483) / num(n3_68485)) * num(u_68489)); (t155459 * num(get(P14_68480, NM(200), SITE(103052)))); })), Value(({ double t155460 = ((num(h4_68484) / num(fl_68486)) * num(v_68490)); (t155460 * num(get(P14_68480, NM(200), SITE(103053)))); }))}; invoke(t155453, NM(235), SITE(103054), t155454, uint32_t(4)); }); });
}
(void)({ const Value t155471 = ({ const Value t155461 = K_68479; ({ const Value t155462[] = {({ const Value t155463 = K_68479; ({ const Value t155464[] = {({ const Value t155465 = K_68479; ({ const Value t155466[] = {({ const Value t155467 = L2_68492; ({ const Value t155468[] = {col_68487}; invoke(t155467, NM(237), SITE(103055), t155468, uint32_t(1)); }); }), get(L2_68492, NM(246), SITE(103056)), Value((0.16 + (0.05 * num(key7_68496))))}; invoke(t155465, NM(199), SITE(103057), t155466, uint32_t(3)); }); }), ((Jmod(num(key7_68496), 3.0) == 2.0) ? listed({Value(206.0), Value(226.0), Value(255.0)}) : G.WARM15_2372), Value((0.9 * num(({ const Value t155469 = L2_68492; ({ const Value t155470[] = {Value(((num(key7_68496) + 0.5) / 6.0)), Value((0.37 + (0.1 * num(key7_68496))))}; invoke(t155469, NM(239), SITE(103058), t155470, uint32_t(2)); }); }))))}; invoke(t155463, NM(199), SITE(103059), t155464, uint32_t(3)); }); })}; invoke(t155461, NM(198), SITE(103060), t155462, uint32_t(1)); }); }); set(c2_68493, NM(49), t155471, SITE(103061)); t155471; });
(void)({ const Value t155472 = c2_68493; invoke(t155472, NM(143), SITE(103062), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 80424
Value w11214(const Call& c) { (void)c;   const Value k_68592 = c.fn->held_()[0];  Value q2_68593 = c[0]; 
return Value((truthy(element(q2_68593, k_68592)) ? 1.0 : 0.0));
}
// f3 81372
Value f11255(Value q2_68894, Value mat5_68887) { 
return ({ const Value t156600[] = {q2_68894}; call(mat5_68887, undefined, t156600, uint32_t(1)); });
}
// function 82535
Value w11375(const Call& c) { Globals& G = *now_; (void)c;   const Value X_69702 = c.fn->held_()[0]; const Value w_69703 = c.fn->held_()[1];  Value q2_69704 = c[0]; 
return ({ const Value t159120 = ({ const bool t159117 = equal(get(q2_69704, NM(9), SITE(104984)), TX(165)); !t159117 ? Value(t159117) : ({ Value t159116 = G.ROOM8_2439; element(t159116, get(q2_69704, NM(149), SITE(104985))); }); }); !truthy(t159120) ? t159120 : Value(({ double t159119 = std::fabs((num(X_69702) - num(get(q2_69704, NM(64), SITE(104986))))); less(Value(t159119), add(({ Value t159118 = G.ROOM8_2439; element(t159118, get(q2_69704, NM(149), SITE(104987))); }), w_69703), 0); })); });
}
// function 83507
Value w11454(const Call& c) { (void)c;     Value e_69888 = c[0]; 
return Value(less(get(get(e_69888, NM(102), SITE(105208)), NM(83), SITE(105209)), Value(0.3), 0));
}
// old 84858
Value w11586(const Call& c) { (void)c;     Value r_70554 = c[0]; 
return Value((9.6 + (5.4 * num(r_70554))));
}
// beds 85039
Value w11617(const Call& c) { (void)c;     Value E2_70666 = c[0]; 
for (Walk t160939(listed({listed({Value((-2.0)), Value(0.9)}), listed({Value(2.0), Value(0.9)}), listed({Value(0.0), Value((-0.3))})})); t160939.next();) { const Value t160940 = listOf(t160939.now()); Value e_70667 = element(t160940, 0.0); Value dz_70668 = element(t160940, 1.0);
(void)({ const Value t160941 = E2_70666; ({ const Value t160942[] = {TX(8000), e_70667, dz_70668, Value(3.6), Value(1.6), Value(double(i32(num(add(add(Value((num(get(E2_70666, NM(92), SITE(105969))) * 3.0)), e_70667), Value(9.0)))) & i32(3.0)))}; invoke(t160941, NM(427), SITE(105970), t160942, uint32_t(6)); }); });
}
if (less(get(E2_70666, NM(903), SITE(105971)), Value(0.3), 1)) {
{
(void)({ const Value t160943 = E2_70666; ({ const Value t160944[] = {Value(1.0), Value((-1.2)), made(SHAPE(1745), {(truthy(double(i32(num(get(E2_70666, NM(92), SITE(105972)))) & i32(1.0))) ? TX(779) : TX(6277)), Value(2.0), TX(740), Value(1.0), Value(0.0)}), Value(0.3)}; invoke(t160943, NM(889), SITE(105973), t160944, uint32_t(4)); }); });
if (less(({ const Value t160945 = E2_70666; ({ const Value t160946[] = {Value(3.0)}; invoke(t160945, NM(108), SITE(105974), t160946, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t160947 = E2_70666; ({ const Value t160948[] = {Value(2.0), Value(3.6), made(SHAPE(1746), {TX(752), Value((-1.0)), Value(0.0)}), Value(0.3)}; invoke(t160947, NM(889), SITE(105975), t160948, uint32_t(4)); }); });
}
}
}
return undefined;
}
// lawn 85146
Value w11630(const Call& c) { (void)c;     Value E2_70711 = c[0]; 
if (less(get(E2_70711, NM(903), SITE(106090)), Value(0.25), 0)) {
return undefined;
}
Value p_70712 = listed({TX(619), TX(915), TX(1206), TX(619), TX(8009)});
{ double k_70713 = 0.0;
for (; (k_70713 < 4.0); (k_70713 = (k_70713 + 1.0))) {
if (less(({ const Value t161103 = E2_70711; ({ const Value t161104[] = {Value((5.0 + k_70713))}; invoke(t161103, NM(108), SITE(106091), t161104, uint32_t(1)); }); }), Value(0.8), 0)) {
(void)({ const Value t161105 = E2_70711; ({ const Value t161106[] = {Value((1.0 + k_70713)), Value(((-2.4) + (k_70713 * 1.5))), made(SHAPE(1755), {element(p_70712, Jmod((({ double t161107 = k_70713; (t161107 + Jmod(num(get(E2_70711, NM(92), SITE(106092))), 5.0)); }) + 5.0), 5.0)), Value((truthy(double(i32(k_70713) & i32(1.0))) ? (-1.0) : 1.0)), Value(0.0), Value(1.0)})}; invoke(t161105, NM(889), SITE(106093), t161106, uint32_t(3)); }); });
}
} }
return undefined;
}
// ground 87119
Value w11720(const Call& c) { Globals& G = *now_; (void)c;   const Value w_70979 = c.fn->held_()[0]; const Value s2_70985 = c.fn->held_()[1]; const Value q2_70980 = c.fn->held_()[2]; const Value sum5_70984 = c.fn->held_()[3];  Value X_70991 = c[0]; 
return Value((num(({ const Value t161643 = w_70979; ({ const Value t161644[] = {({ const Value t161645[] = {Value(f11719(X_70991, sum5_70984)), get(q2_70980, NM(75), SITE(106502)), get(q2_70980, NM(76), SITE(106503))}; call(G.clamp_25, undefined, t161645, uint32_t(3)); })}; invoke(t161643, NM(344), SITE(106504), t161644, uint32_t(1)); }); })) - 0.3));
}
// function 87607
Value w11740(const Call& c) { Globals& G = *now_; (void)c;   const Value tint4_71030 = c.fn->held_()[0];  Value v_71032 = c[0]; Value i_71033 = c[1]; 
return Value((num(v_71032) * num(({ const Value t161698[] = {Value(1.0), Value((num(element(tint4_71030, i_71033)) / 255.0)), Value(0.55)}; call(G.mix_26, undefined, t161698, uint32_t(3)); }))));
}
// mural 87762
Value w11758(const Call& c) { Globals& G = *now_; (void)c;     Value B12_71115 = c[0]; Value w_71116 = c[1]; Value h4_71117 = c[2]; Value sd_71118 = c[3]; 
(void)({ const Value t161930[] = {B12_71115, listed({Value(206.0), Value(190.0), Value(164.0)}), listed({Value(150.0), Value(112.0), Value(78.0)})}; call(G.base5_2658, undefined, t161930, uint32_t(3)); });
{ Box* i_71119 = box(Value(0.0));
for (bool t161931 = false;; t161931 = true) { if (t161931) { i_71119 = box(i_71119->v); (i_71119->v = Value((num(i_71119->v) + 1.0)));
 } if (!less(i_71119->v, Value(5.0), 0)) break;
{
double x_71120 = ((-5.1) + (num(i_71119->v) * 2.1)); double y_71121 = (1.9 + (0.3 * num(({ const Value t161932[] = {sd_71118, i_71119->v}; call(G.hash_29, undefined, t161932, uint32_t(2)); }))));
(void)({ const Value t161933 = B12_71115; ({ const Value t161934[] = {Value((x_71120 - 0.06)), Value((y_71121 - 0.06)), Value(1.86), Value(1.5), listed({Value(250.0), Value(248.0), Value(238.0)}), Value(0.4)}; invoke(t161933, NM(212), SITE(106643), t161934, uint32_t(6)); }); });
(void)({ const Value t161935 = B12_71115; ({ const Value t161936[] = {Value(x_71120), Value(y_71121), Value(1.74), Value(1.38), ({ Value t161937 = listed({listed({Value(24.0), Value(30.0), Value(52.0)}), listed({Value(150.0), Value(200.0), Value(226.0)}), listed({Value(246.0), Value(226.0), Value(160.0)}), listed({Value(30.0), Value(34.0), Value(60.0)}), listed({Value(170.0), Value(214.0), Value(160.0)})}); element(t161937, Jmod(num(add(sd_71118, i_71119->v)), 5.0)); }), Value(0.0)}; invoke(t161935, NM(212), SITE(106644), t161936, uint32_t(6)); }); });
double t_71123 = Jmod(num(add(sd_71118, i_71119->v)), 5.0); Value bright2_71124 = ({ Value t161938 = listed({listed({Value(236.0), Value(90.0), Value(70.0)}), listed({Value(250.0), Value(200.0), Value(60.0)}), listed({Value(80.0), Value(170.0), Value(220.0)}), listed({Value(120.0), Value(200.0), Value(110.0)}), listed({Value(240.0), Value(140.0), Value(190.0)})}); element(t161938, std::floor((5.0 * num(f11759(1.0, sd_71118, i_71119))))); });
if (((t_71123 == 0.0) || (t_71123 == 3.0))) {
{
(void)({ const Value t161939 = B12_71115; ({ const Value t161940[] = {Value((x_71120 + 1.3)), Value((y_71121 + 1.0)), Value(0.2), listed({Value(96.0), Value(160.0), Value(220.0)})}; invoke(t161939, NM(215), SITE(106645), t161940, uint32_t(4)); }); });
(void)({ const Value t161941 = B12_71115; ({ const Value t161942[] = {listed({listed({Value(x_71120), Value(y_71121)}), listed({Value(x_71120), Value((y_71121 + 0.3))}), listed({Value((x_71120 + 1.74)), Value((y_71121 + 0.24))}), listed({Value((x_71120 + 1.74)), Value(y_71121)})}), listed({Value(196.0), Value(196.0), Value(190.0)}), Value(0.0)}; invoke(t161941, NM(211), SITE(106646), t161942, uint32_t(3)); }); });
(void)({ const Value t161943 = B12_71115; ({ const Value t161944[] = {listed({listed({Value((x_71120 + 0.4)), Value((y_71121 + 0.3))}), listed({Value((x_71120 + 0.4)), Value((y_71121 + 0.8))}), listed({Value((x_71120 + 0.55)), Value((y_71121 + 1.1))}), listed({Value((x_71120 + 0.7)), Value((y_71121 + 0.8))}), listed({Value((x_71120 + 0.7)), Value((y_71121 + 0.3))})}), bright2_71124, Value(0.0)}; invoke(t161943, NM(211), SITE(106647), t161944, uint32_t(3)); }); });
}
} else {
if ((t_71123 == 1.0)) {
{
(void)({ const Value t161945 = B12_71115; ({ const Value t161946[] = {listed({listed({Value(x_71120), Value(y_71121)}), listed({Value(x_71120), Value((y_71121 + 0.3))}), listed({Value((x_71120 + 1.74)), Value((y_71121 + 0.3))}), listed({Value((x_71120 + 1.74)), Value(y_71121)})}), listed({Value(110.0), Value(170.0), Value(90.0)}), Value(0.0)}; invoke(t161945, NM(211), SITE(106648), t161946, uint32_t(3)); }); });
(void)({ const Value t161947 = B12_71115; ({ const Value t161948[] = {Value((x_71120 + 0.3)), Value((y_71121 + 0.3)), Value(0.6), Value(0.4), bright2_71124, Value(0.0)}; invoke(t161947, NM(212), SITE(106649), t161948, uint32_t(6)); }); });
(void)({ const Value t161949 = B12_71115; ({ const Value t161950[] = {listed({listed({Value((x_71120 + 0.2)), Value((y_71121 + 0.7))}), listed({Value((x_71120 + 0.6)), Value((y_71121 + 1.05))}), listed({Value((x_71120 + 1.0)), Value((y_71121 + 0.7))})}), listed({Value(180.0), Value(70.0), Value(60.0)}), Value(0.0)}; invoke(t161949, NM(211), SITE(106650), t161950, uint32_t(3)); }); });
(void)({ const Value t161951 = B12_71115; ({ const Value t161952[] = {Value((x_71120 + 1.4)), Value((y_71121 + 1.1)), Value(0.16), listed({Value(250.0), Value(210.0), Value(70.0)})}; invoke(t161951, NM(215), SITE(106651), t161952, uint32_t(4)); }); });
}
} else {
if ((t_71123 == 2.0)) {
{
(void)({ const Value t161953 = B12_71115; ({ const Value t161954[] = {Value((x_71120 + 0.3)), Value((y_71121 + 0.3)), Value(1.1), Value(0.3), bright2_71124, Value(0.0)}; invoke(t161953, NM(212), SITE(106652), t161954, uint32_t(6)); }); });
(void)({ const Value t161955 = B12_71115; ({ const Value t161956[] = {Value((x_71120 + 0.55)), Value((y_71121 + 0.26)), Value(0.15), listed({Value(40.0), Value(40.0), Value(44.0)})}; invoke(t161955, NM(215), SITE(106653), t161956, uint32_t(4)); }); });
(void)({ const Value t161957 = B12_71115; ({ const Value t161958[] = {Value((x_71120 + 1.15)), Value((y_71121 + 0.26)), Value(0.15), listed({Value(40.0), Value(40.0), Value(44.0)})}; invoke(t161957, NM(215), SITE(106654), t161958, uint32_t(4)); }); });
(void)({ const Value t161959 = B12_71115; ({ const Value t161960[] = {Value((x_71120 + 0.6)), Value((y_71121 + 0.6)), Value(0.5), Value(0.24), listed({Value(200.0), Value(230.0), Value(240.0)}), Value(0.0)}; invoke(t161959, NM(212), SITE(106655), t161960, uint32_t(6)); }); });
}
} else {
{
for (Walk t161961(listed({listed({Value(0.4), Value(0.5)}), listed({Value(0.8), Value(0.36)}), listed({Value(1.2), Value(0.56)})})); t161961.next();) { const Value t161962 = listOf(t161961.now()); Value e_71126 = element(t161962, 0.0); Value k_71127 = element(t161962, 1.0);
{
(void)({ const Value t161963 = B12_71115; ({ const Value t161964[] = {listed({listed({add(Value(x_71120), e_71126), Value((y_71121 + 0.1))}), listed({add(Value(x_71120), e_71126), add(Value((y_71121 + 0.1)), k_71127)})}), bright2_71124, Value(0.1)}; invoke(t161963, NM(204), SITE(106656), t161964, uint32_t(3)); }); });
(void)({ const Value t161965 = B12_71115; ({ const Value t161966[] = {add(Value(x_71120), e_71126), add(Value((y_71121 + 0.2)), k_71127), Value(0.13), listed({Value(240.0), Value(200.0), Value(170.0)})}; invoke(t161965, NM(215), SITE(106657), t161966, uint32_t(4)); }); });
}
}
}
}
}
}
}
} }
(void)({ const Value t161967 = B12_71115; ({ const Value t161968[] = {add(add(TX(8039), Value((1.0 + Jmod(num(sd_71118), 4.0)))), TX(1098)), Value(0.0), Value(3.75), Value(0.5), listed({Value(110.0), Value(74.0), Value(48.0)})}; invoke(t161967, NM(60), SITE(106658), t161968, uint32_t(5)); }); });
(void)({ const Value t161969 = B12_71115; ({ const Value t161970[] = {Value((-5.6)), Value(5.1), Value(11.2), Value(0.7), add(sd_71118, Value(1.0)), Value(0.8)}; invoke(t161969, NM(25), SITE(106659), t161970, uint32_t(6)); }); });
(void)({ const Value t161971 = B12_71115; ({ const Value t161972[] = {Value((-2.0)), Value(0.5), Value(4.0), Value(0.12), listed({Value(120.0), Value(84.0), Value(56.0)})}; invoke(t161971, NM(212), SITE(106660), t161972, uint32_t(5)); }); });
for (Walk t161973(listed({Value((-1.8)), Value(1.7)})); t161973.next();) { Value x_71128 = t161973.now();
(void)({ const Value t161974 = B12_71115; ({ const Value t161975[] = {x_71128, Value(0.0), Value(0.1), Value(0.5), listed({Value(120.0), Value(84.0), Value(56.0)})}; invoke(t161974, NM(212), SITE(106661), t161975, uint32_t(5)); }); });
}
(void)({ const Value t161976[] = {B12_71115, listed({Value(168.0), Value(136.0), Value(100.0)})}; call(G.ribs_2657, undefined, t161976, uint32_t(2)); });
return undefined;
}
// css 88248
Value w11776(const Call& c) { (void)c;     Value q2_71195 = c[0]; Value t162103 = c[1]; if (t162103.undef()) t162103 = Value(1.0); Value a2_71196 = t162103; 
return glue({TX(75), Value(double(i32(num(element(q2_71195, 0.0))) | i32(0.0))), TX(25), Value(double(i32(num(element(q2_71195, 1.0))) | i32(0.0))), TX(25), Value(double(i32(num(element(q2_71195, 2.0))) | i32(0.0))), TX(25), a2_71196, TX(76)});
}
// maple 90517
Value w11952(const Call& c) { Globals& G = *now_; (void)c;     Value d_72181 = c[0]; 
return ({ const Value t164735[] = {d_72181, Value(308.0), Value(332.0), Value(344.0), Value(354.0)}; call(G.span4_2793, undefined, t164735, uint32_t(5)); });
}
// rgb4 90534
Value w11964(const Call& c) { (void)c;     Value a2_72196 = c[0]; Value b_72197 = c[1]; Value t_72198 = c[2]; 
return ({ const Value t164745 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t164746[] = {Value(function(w11965, "", 1, {a2_72196, b_72197, t_72198}, 2))}; invoke(t164745, NM(41), SITE(108281), t164746, uint32_t(1)); }); });
}
// panes4 90626
Value w11978(const Call& c) { Globals& G = *now_; (void)c;     Value K_72269 = c[0]; Value P14_72270 = c[1]; Value a2_72271 = c[2]; Value b_72272 = c[3]; Value w_72273 = c[4]; Value h4_72274 = c[5]; Value cols_72275 = c[6]; Value rows3_72276 = c[7]; Value seed2_72277 = c[8]; Value t164897 = c[9]; if (t164897.undef()) t164897 = Value(object()); Value o_72278 = t164897; 
const Value t164898 = K_72269; needObject(t164898); Value c2_72279 = get(t164898, NM(110), SITE(108369)); Value L2_72280 = get(t164898, NM(154), SITE(108370)); Value q2_72281 = Value(object()); double ww_72282 = (num(w_72273) / num(cols_72275)); double hh_72283 = (num(h4_72274) / num(rows3_72276)); double W8_72284 = ({ double t164900 = (ww_72282 * num(({ const Value t164899 = get(o_72278, NM(30), SITE(108371)); truthy(t164899) ? t164899 : Value(0.66); }))); (t164900 * num(get(P14_72270, NM(200), SITE(108372)))); }); double H6_72285 = ({ double t164902 = (hh_72283 * num(({ const Value t164901 = get(o_72278, NM(167), SITE(108373)); truthy(t164901) ? t164901 : Value(0.52); }))); (t164902 * num(get(P14_72270, NM(200), SITE(108374)))); });
if (((W8_72284 < 0.6) || (H6_72285 < 0.5))) {
return undefined;
}
{ double e_72288 = 0.0;
for (; less(Value(e_72288), rows3_72276, 0); (e_72288 = (e_72288 + 1.0))) {
{ double k_72289 = 0.0;
for (; less(Value(k_72289), cols_72275, 0); (k_72289 = (k_72289 + 1.0))) {
{
Value v_72290 = ({ const Value t164905[] = {seed2_72277, Value(((e_72288 * 31.0) + 7.0)), Value(k_72289)}; call(G.hash_29, undefined, t164905, uint32_t(3)); }); double g_72291 = std::floor((num(v_72290) * 6.0));
(void)({ const Value t164909 = ({ const Value t164907 = q2_72281; const Value t164908 = Value(g_72291); Value t164906 = element(t164907, t164908); if (!truthy(t164906)) { t164906 = Value(array()); put(t164907, t164908, t164906); } t164906; }); ({ const Value t164910[] = {Value((num(({ const Value t164911 = P14_72270; ({ const Value t164912[] = {add(a2_72271, Value((ww_72282 * (k_72289 + 0.5))))}; invoke(t164911, NM(90), SITE(108375), t164912, uint32_t(1)); }); })) - (W8_72284 / 2.0))), ({ const Value t164913 = P14_72270; ({ const Value t164914[] = {add(b_72272, Value((hh_72283 * ({ double t164916 = (e_72288 + 0.5); (t164916 + (num(({ const Value t164915 = get(o_72278, NM(167), SITE(108376)); truthy(t164915) ? t164915 : Value(0.52); })) / 2.0)); }))))}; invoke(t164913, NM(207), SITE(108377), t164914, uint32_t(1)); }); })}; invoke(t164909, NM(5), SITE(108378), t164910, uint32_t(2)); }); });
}
} }
} }
Value dark4_72286 = ({ const Value t164917 = get(o_72278, NM(189), SITE(108379)); truthy(t164917) ? t164917 : listed({Value(70.0), Value(84.0), Value(98.0)}); }); Value late_72287 = ({ const Value t164918 = get(o_72278, NM(1624), SITE(108380)); !t164918.none() ? t164918 : Value(0.5); });
for (Keys t164919(q2_72281); t164919.next();) { Value g_72292 = t164919.now();
{
Value on13_72293 = ({ const Value t164920[] = {K_72269, Value(((num(g_72292) + 0.5) / 6.0)), Value((0.1 + (num(late_72287) * (0.2 + (0.13 * num(g_72292))))))}; call(G.windows2_2802, undefined, t164920, uint32_t(3)); });
(void)({ const Value t164921 = c2_72279; invoke(t164921, NM(141), SITE(108381), nullptr, uint32_t(0)); });
{ double i_72294 = 0.0;
for (; ({ double t164923 = i_72294; less(Value(t164923), lengthOf(element(q2_72281, g_72292), SITE(108382)), 0); }); (void)(i_72294 = (i_72294 + 2.0))) {
(void)({ const Value t164924 = c2_72279; ({ const Value t164925[] = {({ Value t164926 = element(q2_72281, g_72292); element(t164926, i_72294); }), ({ Value t164927 = element(q2_72281, g_72292); element(t164927, (i_72294 + 1.0)); }), Value(W8_72284), Value(H6_72285)}; invoke(t164924, NM(235), SITE(108383), t164925, uint32_t(4)); }); });
} }
(void)({ const Value t164938 = ({ const Value t164928 = K_72269; ({ const Value t164929[] = {({ const Value t164930 = K_72269; ({ const Value t164931[] = {({ const Value t164932 = K_72269; ({ const Value t164933[] = {({ const Value t164934 = L2_72280; ({ const Value t164935[] = {dark4_72286}; invoke(t164934, NM(237), SITE(108384), t164935, uint32_t(1)); }); }), get(L2_72280, NM(246), SITE(108385)), ({ Value t164937 = ({ const Value t164936 = get(o_72278, NM(295), SITE(108386)); !t164936.none() ? t164936 : Value(0.2); }); add(t164937, Value((0.06 * num(g_72292)))); })}; invoke(t164932, NM(199), SITE(108387), t164933, uint32_t(3)); }); }), ((Jmod(num(g_72292), 3.0) == 1.0) ? G.COOL4_2783 : (looseEqual(g_72292, Value(5.0)) ? listed({Value(255.0), Value(222.0), Value(170.0)}) : G.WARM21_2782)), Value((0.92 * num(on13_72293)))}; invoke(t164930, NM(199), SITE(108388), t164931, uint32_t(3)); }); })}; invoke(t164928, NM(198), SITE(108389), t164929, uint32_t(1)); }); }); set(c2_72279, NM(49), t164938, SITE(108390)); t164938; });
(void)({ const Value t164939[] = {Value(function(w11979, "", 0, {c2_72279}, 2))}; call(G.plain_321, undefined, t164939, uint32_t(1)); });
}
}
return undefined;
}
// steam 91320
Value w12026(const Call& c) { Globals& G = *now_; (void)c;     Value K_72588 = c[0]; Value P14_72589 = c[1]; Value a2_72590 = c[2]; Value b_72591 = c[3]; Value w_72592 = c[4]; Value h4_72593 = c[5]; Value t165479 = c[6]; if (t165479.undef()) t165479 = Value(1.0); Value k_72594 = t165479; Value t165480 = c[7]; if (t165480.undef()) t165480 = Value(0.0); Value seed2_72595 = t165480; Value t165481 = c[8]; if (t165481.undef()) t165481 = null; Value q2_72596 = t165481; 
const Value t165482 = K_72588; needObject(t165482); Value c2_72597 = get(t165482, NM(110), SITE(108607)); double n3_72598 = 8.0; Value wind_72599 = ({ const Value t165483[] = {Value((num(({ const Value t165488 = ({ const Value t165487 = ({ Value t165485; t165485 = ({ const Value t165486 = get(get(K_72588, NM(102), SITE(108608)), NM(245), SITE(108609)); if (t165486.none()) goto L165484; get(t165486, NM(879), SITE(108610)); }); L165484: t165485; }); !t165487.none() ? t165487 : get(get(K_72588, NM(102), SITE(108611)), NM(245), SITE(108612)); }); !t165488.none() ? t165488 : Value(2.0); })) * 0.12)), Value(0.0), Value(1.4)}; call(G.clamp_25, undefined, t165483, uint32_t(3)); }); Value col_72600 = ({ const Value t165491 = q2_72596; truthy(t165491) ? t165491 : ({ const Value t165489 = K_72588; ({ const Value t165490[] = {get(get(K_72588, NM(154), SITE(108613)), NM(246), SITE(108614)), G.WHITE23_2781, Value((0.25 + (0.5 * num(get(get(K_72588, NM(154), SITE(108615)), NM(231), SITE(108616))))))}; invoke(t165489, NM(199), SITE(108617), t165490, uint32_t(3)); }); }); });
if (((num(w_72592) * num(get(P14_72589, NM(200), SITE(108618)))) < 0.8)) {
return undefined;
}
{ double e_72601 = 0.0;
for (; (e_72601 < n3_72598); (e_72601 = (e_72601 + 1.0))) {
{
Value u_72602 = ({ Value t165493 = get(K_72588, NM(105), SITE(108619)); double t165494 = e_72601; f47(t165493, 0.09, t165494, Value(n3_72598), Value((num(seed2_72595) * 0.37))); }); double al_72603 = ({ double t165497 = ({ double t165495 = (0.34 * num(k_72594)); (t165495 * Jpow((1.0 - num(u_72602)), 1.4)); }); (t165497 * num(({ const Value t165496[] = {u_72602, Value(0.0), Value(0.16)}; call(G.ease_28, undefined, t165496, uint32_t(3)); }))); });
if ((al_72603 < 0.01)) {
continue;
}
double r_72604 = ({ double t165498 = (num(w_72592) * (0.5 + (1.5 * num(u_72602)))); (t165498 * num(get(P14_72589, NM(200), SITE(108620)))); }); Value x_72605 = ({ const Value t165499 = P14_72589; ({ const Value t165500[] = {({ Value t165505 = ({ Value t165502 = add(a2_72590, Value((((num(({ const Value t165501[] = {seed2_72595, Value(e_72601)}; call(G.hash_29, undefined, t165501, uint32_t(2)); })) - 0.5) * num(w_72592)) * 0.5))); add(t165502, Value((((num(u_72602) * num(u_72602)) * num(h4_72593)) * num(wind_72599)))); }); add(t165505, Value(({ double t165504 = (0.3 * num(w_72592)); (t165504 * std::sin(({ double t165503 = (num(u_72602) * 5.0); (t165503 + e_72601); }))); }))); })}; invoke(t165499, NM(90), SITE(108621), t165500, uint32_t(1)); }); }); Value y_72606 = ({ const Value t165506 = P14_72589; ({ const Value t165507[] = {add(b_72591, Value((num(u_72602) * num(h4_72593))))}; invoke(t165506, NM(207), SITE(108622), t165507, uint32_t(1)); }); }); Value g_72607 = ({ const Value t165508 = c2_72597; ({ const Value t165509[] = {x_72605, y_72606, Value(0.0), x_72605, y_72606, Value(r_72604)}; invoke(t165508, NM(244), SITE(108623), t165509, uint32_t(6)); }); });
(void)({ const Value t165510 = g_72607; ({ const Value t165511[] = {Value(0.0), ({ const Value t165512 = K_72588; ({ const Value t165513[] = {col_72600, Value(al_72603)}; invoke(t165512, NM(198), SITE(108624), t165513, uint32_t(2)); }); })}; invoke(t165510, NM(234), SITE(108625), t165511, uint32_t(2)); }); });
(void)({ const Value t165514 = g_72607; ({ const Value t165515[] = {Value(0.5), ({ const Value t165516 = K_72588; ({ const Value t165517[] = {col_72600, Value((al_72603 * 0.55))}; invoke(t165516, NM(198), SITE(108626), t165517, uint32_t(2)); }); })}; invoke(t165514, NM(234), SITE(108627), t165515, uint32_t(2)); }); });
(void)({ const Value t165518 = g_72607; ({ const Value t165519[] = {Value(1.0), ({ const Value t165520 = K_72588; ({ const Value t165521[] = {col_72600, Value(0.0)}; invoke(t165520, NM(198), SITE(108628), t165521, uint32_t(2)); }); })}; invoke(t165518, NM(234), SITE(108629), t165519, uint32_t(2)); }); });
(void)({ const Value t165522 = g_72607; set(c2_72597, NM(49), t165522, SITE(108630)); t165522; });
(void)({ const Value t165523 = c2_72597; ({ const Value t165524[] = {Value((num(x_72605) - r_72604)), Value((num(y_72606) - r_72604)), Value((2.0 * r_72604)), Value((2.0 * r_72604))}; invoke(t165523, NM(243), SITE(108631), t165524, uint32_t(4)); }); });
}
} }
return undefined;
}
// fl 92010
Value f12058(double q2_72778, double n3_72776) { Globals& G = *now_; 
return made(SHAPE(1806), {Value((5.0 + double(i32((num(({ const Value t165729[] = {Value(n3_72776), Value(q2_72778)}; call(G.hash_29, undefined, t165729, uint32_t(2)); })) * 8.0)) | i32(0.0))))});
}
// kannon 93751
Value w12123(const Call& c) { Globals& G = *now_; (void)c;     Value K_73172 = c[0]; Value i_73173 = c[1]; Value T4_73174 = c[2]; 
(void)({ const double t166584 = 0.9; set(get(K_73172, NM(110), SITE(109159)), NM(144), Value(t166584), SITE(109160)); t166584; });
Value P14_73175 = ({ const Value t166585[] = {K_73172, get(T4_73174, NM(90), SITE(109161)), add(get(T4_73174, NM(33), SITE(109162)), Value(1.0)), Value((num(get(T4_73174, NM(200), SITE(109163))) * 0.46)), get(T4_73174, NM(204), SITE(109164))}; call(G.pen6_2792, undefined, t166585, uint32_t(5)); }); Value q2_73176 = ({ const Value t166586 = T4_73174; ({ const Value t166587[] = {listed({Value(232.0), Value(232.0), Value(224.0)})}; invoke(t166586, NM(206), SITE(109165), t166587, uint32_t(1)); }); }); Value dk_73177 = ({ const Value t166588 = T4_73174; ({ const Value t166589[] = {listed({Value(196.0), Value(198.0), Value(194.0)})}; invoke(t166588, NM(206), SITE(109166), t166589, uint32_t(1)); }); }); double k_73178 = 0.62;

(void)({ const Value t166590 = P14_73175; ({ const Value t166591[] = {Value(f12124((-14.0), k_73178)), Value(0.0), Value(f12124(28.0, k_73178)), Value(6.0), ({ const Value t166592 = T4_73174; ({ const Value t166593[] = {G.CONC2_2922}; invoke(t166592, NM(206), SITE(109167), t166593, uint32_t(1)); }); })}; invoke(t166590, NM(212), SITE(109168), t166591, uint32_t(5)); }); });
(void)({ const Value t166594 = P14_73175; ({ const Value t166595[] = {listed({listed({Value(f12124((-11.0), k_73178)), Value(6.0)}), listed({Value(f12124((-13.0), k_73178)), Value(34.0), Value(f12124((-10.0), k_73178)), Value(52.0)}), listed({Value(f12124((-12.0), k_73178)), Value(66.0), Value(f12124((-7.0), k_73178)), Value(72.0)}), listed({Value(f12124((-5.0), k_73178)), Value(74.0), Value(f12124((-4.0), k_73178)), Value(76.0)}), listed({Value(f12124((-6.4), k_73178)), Value(82.0), Value(f12124((-4.0), k_73178)), Value(90.0)}), listed({Value(f12124(0.0, k_73178)), Value(97.0), Value(f12124(4.0, k_73178)), Value(90.0)}), listed({Value(f12124(6.4, k_73178)), Value(82.0), Value(f12124(4.0, k_73178)), Value(76.0)}), listed({Value(f12124(5.0, k_73178)), Value(74.0), Value(f12124(7.0, k_73178)), Value(72.0)}), listed({Value(f12124(12.0, k_73178)), Value(66.0), Value(f12124(10.0, k_73178)), Value(52.0)}), listed({Value(f12124(13.0, k_73178)), Value(34.0), Value(f12124(11.0, k_73178)), Value(6.0)})}), q2_73176}; invoke(t166594, NM(461), SITE(109169), t166595, uint32_t(2)); }); });
(void)({ const Value t166596 = P14_73175; ({ const Value t166597[] = {listed({listed({listed({Value(f12124((-7.0), k_73178)), Value(60.0)}), listed({Value(f12124((-3.0), k_73178)), Value(40.0)}), listed({Value(f12124((-4.0), k_73178)), Value(8.0)})}), listed({listed({Value(f12124(7.0, k_73178)), Value(60.0)}), listed({Value(f12124(3.0, k_73178)), Value(40.0)}), listed({Value(f12124(5.0, k_73178)), Value(8.0)})}), listed({listed({Value(f12124((-6.0), k_73178)), Value(66.0)}), listed({Value(0.0), Value(58.0)}), listed({Value(f12124(6.0, k_73178)), Value(66.0)})}), listed({listed({Value(f12124((-3.0), k_73178)), Value(82.0)}), listed({Value(f12124(3.0, k_73178)), Value(82.0)})})}), dk_73177, Value(1.0)}; invoke(t166596, NM(213), SITE(109170), t166597, uint32_t(3)); }); });
(void)({ const Value t166598 = P14_73175; ({ const Value t166599[] = {listed({listed({Value(f12124((-3.6), k_73178)), Value(85.0)}), listed({Value(f12124((-3.4), k_73178)), Value(79.4), Value(0.0), Value(78.6)}), listed({Value(f12124(3.4, k_73178)), Value(79.4), Value(f12124(3.6, k_73178)), Value(85.0)}), listed({Value(f12124(2.6, k_73178)), Value(89.6), Value(0.0), Value(90.0)}), listed({Value(f12124((-2.6), k_73178)), Value(89.6), Value(f12124((-3.6), k_73178)), Value(85.0)})}), ({ const Value t166600 = T4_73174; ({ const Value t166601[] = {listed({Value(244.0), Value(243.0), Value(236.0)})}; invoke(t166600, NM(206), SITE(109171), t166601, uint32_t(1)); }); }), Value(false)}; invoke(t166598, NM(461), SITE(109172), t166599, uint32_t(3)); }); });
if (less(get(P14_73175, NM(200), SITE(109173)), Value(0.5), 1)) {
{
for (Walk t166602(listed({Value((-1.0)), Value(1.0)})); t166602.next();) { Value d_73181 = t166602.now();
(void)({ const Value t166603 = P14_73175; ({ const Value t166604[] = {listed({listed({Value((num(d_73181) * f12124(0.8, k_73178))), Value(85.2)}), listed({Value((num(d_73181) * f12124(1.7, k_73178))), Value(84.7), Value((num(d_73181) * f12124(2.6, k_73178))), Value(85.2)})}), null, dk_73177}; invoke(t166603, NM(461), SITE(109174), t166604, uint32_t(3)); }); });
}
(void)({ const Value t166605 = P14_73175; ({ const Value t166606[] = {listed({listed({Value(f12124((-0.9), k_73178)), Value(81.4)}), listed({Value(0.0), Value(81.0), Value(f12124(0.9, k_73178)), Value(81.4)})}), null, dk_73177}; invoke(t166605, NM(461), SITE(109175), t166606, uint32_t(3)); }); });
(void)({ const Value t166607 = P14_73175; ({ const Value t166608[] = {listed({listed({listed({Value(0.0), Value(85.0)}), listed({Value(f12124(0.3, k_73178)), Value(83.0)}), listed({Value(f12124((-0.3), k_73178)), Value(82.8)})})}), dk_73177, Value(0.8)}; invoke(t166607, NM(213), SITE(109176), t166608, uint32_t(3)); }); });
}
}
(void)({ const Value t166609 = P14_73175; ({ const Value t166610[] = {listed({listed({Value(f12124((-3.2), k_73178)), Value(89.6)}), listed({Value(0.0), Value(94.6), Value(f12124(3.2, k_73178)), Value(89.6)}), listed({Value(0.0), Value(91.0), Value(f12124((-3.2), k_73178)), Value(89.6)})}), dk_73177, Value(false)}; invoke(t166609, NM(461), SITE(109177), t166610, uint32_t(3)); }); });
(void)({ const Value t166611 = P14_73175; ({ const Value t166612[] = {listed({listed({Value(f12124((-3.0), k_73178)), Value(60.0)}), listed({Value(f12124((-1.4), k_73178)), Value(63.6), Value(0.0), Value(64.0)}), listed({Value(f12124(1.4, k_73178)), Value(63.6), Value(f12124(3.0, k_73178)), Value(60.0)}), listed({Value(0.0), Value(58.4), Value(f12124((-3.0), k_73178)), Value(60.0)})}), q2_73176}; invoke(t166611, NM(461), SITE(109178), t166612, uint32_t(2)); }); });
if (less(({ const Value t166613[] = {K_73172}; call(G.eve3_2801, undefined, t166613, uint32_t(1)); }), Value(0.1), 1)) {
(void)({ const Value t166614[] = {K_73172, P14_73175, Value((-9.0)), Value(0.0), Value(18.0), Value(90.0), listed({Value(240.0), Value(236.0), Value(214.0)}), Value(0.5)}; call(G.halo4_2806, undefined, t166614, uint32_t(8)); });
}
return undefined;
}
// y 93872
double f12138(double u_73274, Value K_73264) { 
return ((14.0 - (5.0 * std::sin((u_73274 * M_PI)))) + (0.2 * std::sin(((num(get(K_73264, NM(105), SITE(109313))) * 0.9) + (u_73274 * 6.0)))));
}
// trawlers 94129
Value w12157(const Call& c) { Globals& G = *now_; (void)c;     Value K_73450 = c[0]; Value i_73451 = c[1]; Value T4_73452 = c[2]; 
{ double e_73453 = 0.0;
for (; (e_73453 < 3.0); (e_73453 = (e_73453 + 1.0))) {
{
const Value t167440 = listOf(({ const Value t167435[] = {({ Value t167439 = ({ Value t167436 = get(K_73450, NM(105), SITE(109607)); add(t167436, Value((260.0 * e_73453))); }); add(t167439, Value((300.0 * num(({ const Value t167437 = T4_73452; ({ const Value t167438[] = {Value(e_73453)}; invoke(t167437, NM(108), SITE(109608), t167438, uint32_t(1)); }); }))))); }), Value((3.0 + e_73453)), Value(600.0), Value(60.0)}; call(G.lap_1874, undefined, t167435, uint32_t(4)); })); Value u_73454 = element(t167440, 0.0); Value off3_73455 = element(t167440, 1.0); Value h4_73456 = element(t167440, 2.0); Value z_73457 = add(({ Value t167441 = get(i_73451, NM(88), SITE(109609)); add(t167441, Value((60.0 * e_73453))); }), off3_73455); Value P14_73458 = ({ const Value t167442[] = {K_73450, ({ const Value t167443 = K_73450; ({ const Value t167444[] = {add(get(i_73451, NM(64), SITE(109610)), u_73454), z_73457}; invoke(t167443, NM(268), SITE(109611), t167444, uint32_t(2)); }); }), Value(({ Value t167449 = ({ const Value t167445 = K_73450; ({ const Value t167446[] = {Value(0.0), z_73457}; invoke(t167445, NM(269), SITE(109612), t167446, uint32_t(2)); }); }); (num(t167449) - ({ double t167448 = (0.3 * std::sin(({ double t167447 = (num(get(K_73450, NM(105), SITE(109613))) * 0.7); (t167447 + e_73453); }))); (t167448 * num(get(T4_73452, NM(200), SITE(109614)))); })); })), Value((({ Value t167450 = get(K_73450, NM(166), SITE(109615)); (num(t167450) / num(add(z_73457, get(K_73450, NM(257), SITE(109616))))); }) * 1.5)), get(T4_73452, NM(204), SITE(109617)), ({ const Value t167451[] = {h4_73456, Value(0.3)}; call(G.broad_1875, undefined, t167451, uint32_t(2)); })}; call(G.pen6_2792, undefined, t167442, uint32_t(6)); });
(void)({ const Value t167452[] = {K_73450, P14_73458, ({ double t167453 = e_73453; add(Value(t167453), get(i_73451, NM(86), SITE(109618))); }), get(T4_73452, NM(206), SITE(109619))}; call(G.boat3_2926, undefined, t167452, uint32_t(4)); });
}
} }
return undefined;
}
// function 94242
Value w12169(const Call& c) { (void)c;     Value __73531 = c[0]; Value e_73532 = c[1]; 
return listed({listed({Value(((-20.0) + (num(e_73532) * 4.0))), Value(13.6)}), listed({Value(((-20.0) + (num(e_73532) * 4.0))), Value(14.8)})});
}
// function 95099
Value w12253(const Call& c) { Globals& G = *now_; (void)c;   const Value K_74076 = c.fn->held_()[0]; const Value q2_74077 = c.fn->held_()[1]; const Value T4_74078 = c.fn->held_()[2];  Value X_74079 = c[0]; Value j_74080 = c[1]; Value dir_74081 = c[2]; Value u_74082 = c[3]; 
(void)({ Value t169215 = get(q2_74077, NM(88), SITE(110564)); Value t169216 = add(get(q2_74077, NM(92), SITE(110565)), j_74080); f3539(K_74076, X_74079, t169215, t169216, made(SHAPE(1823), {listed({Value(236.0), Value(234.0), Value(226.0)}), listed({Value(170.0), Value(160.0), Value(140.0)}), Value(1.0), dir_74081, add(({ const Value t169214[] = {u_74082}; call(G.step3_2950, undefined, t169214, uint32_t(1)); }), j_74080), made(SHAPE(98), {TX(924)})})); });
Value P14_74083 = ({ const Value t169217[] = {K_74076, ({ const Value t169218 = K_74076; ({ const Value t169219[] = {X_74079, get(q2_74077, NM(88), SITE(110566))}; invoke(t169218, NM(268), SITE(110567), t169219, uint32_t(2)); }); }), ({ const Value t169220 = K_74076; ({ const Value t169221[] = {({ const Value t169222 = get(K_74076, NM(101), SITE(110568)); ({ const Value t169223[] = {X_74079}; invoke(t169222, NM(344), SITE(110569), t169223, uint32_t(1)); }); }), get(q2_74077, NM(88), SITE(110570))}; invoke(t169220, NM(269), SITE(110571), t169221, uint32_t(2)); }); }), get(T4_74078, NM(200), SITE(110572)), get(T4_74078, NM(205), SITE(110573)), dir_74081}; call(G.pen6_2792, undefined, t169217, uint32_t(6)); });
(void)({ const Value t169224 = P14_74083; ({ const Value t169225[] = {listed({listed({Value((-0.34)), Value(1.64)}), listed({Value(0.0), Value(1.96)}), listed({Value(0.36), Value(1.64)})}), ({ const Value t169227 = ({ const Value t169226[] = {K_74076}; call(G.near6_2075, undefined, t169226, uint32_t(1)); }); ({ const Value t169228[] = {listed({Value(214.0), Value(188.0), Value(126.0)})}; call(t169227, undefined, t169228, uint32_t(1)); }); })}; invoke(t169224, NM(211), SITE(110574), t169225, uint32_t(2)); }); });
(void)({ const Value t169229 = P14_74083; ({ const Value t169230[] = {Value((-0.05)), Value(1.02), Value(0.16), Value(0.26), ({ const Value t169232 = ({ const Value t169231[] = {K_74076}; call(G.near6_2075, undefined, t169231, uint32_t(1)); }); ({ const Value t169233[] = {listed({Value(150.0), Value(90.0), Value(60.0)})}; call(t169232, undefined, t169233, uint32_t(1)); }); }), Value(false)}; invoke(t169229, NM(212), SITE(110575), t169230, uint32_t(6)); }); });
return undefined;
}
// bearsign 95594
Value w12310(const Call& c) { Globals& G = *now_; (void)c;     Value K_74450 = c[0]; Value q2_74451 = c[1]; Value T4_74452 = c[2]; 
Value P14_74453 = ({ const Value t170328[] = {K_74450, T4_74452}; call(G.at7_2945, undefined, t170328, uint32_t(2)); }); Value f3_74454 = ({ const Value t170329[] = {K_74450}; call(G.near6_2075, undefined, t170329, uint32_t(1)); });
(void)({ const Value t170330[] = {K_74450, P14_74453, Value(0.0), Value(2.5)}; call(G.mast3_2954, undefined, t170330, uint32_t(4)); });
(void)({ const Value t170331 = P14_74453; ({ const Value t170332[] = {Value((-0.65)), Value(1.2), Value(1.3), Value(1.4), ({ const Value t170333[] = {listed({Value(240.0), Value(200.0), Value(50.0)})}; call(f3_74454, undefined, t170333, uint32_t(1)); })}; invoke(t170331, NM(212), SITE(111207), t170332, uint32_t(5)); }); });
(void)({ const Value t170334 = P14_74453; ({ const Value t170335[] = {listed({listed({Value((-0.42)), Value(1.74)}), listed({Value((-0.4)), Value(2.2), Value(0.0), Value(2.24)}), listed({Value(0.4), Value(2.2), Value(0.42), Value(1.74)}), listed({Value(0.2), Value(1.6), Value(0.0), Value(1.62)}), listed({Value((-0.2)), Value(1.6), Value((-0.42)), Value(1.74)})}), ({ const Value t170336[] = {listed({Value(30.0), Value(28.0), Value(28.0)})}; call(f3_74454, undefined, t170336, uint32_t(1)); })}; invoke(t170334, NM(461), SITE(111208), t170335, uint32_t(2)); }); });
(void)({ const Value t170337 = P14_74453; ({ const Value t170338[] = {Value((-0.28)), Value(2.2), Value(0.1), ({ const Value t170339[] = {listed({Value(30.0), Value(28.0), Value(28.0)})}; call(f3_74454, undefined, t170339, uint32_t(1)); }), Value(false)}; invoke(t170337, NM(215), SITE(111209), t170338, uint32_t(5)); }); });
(void)({ const Value t170340 = P14_74453; ({ const Value t170341[] = {Value(0.28), Value(2.2), Value(0.1), ({ const Value t170342[] = {listed({Value(30.0), Value(28.0), Value(28.0)})}; call(f3_74454, undefined, t170342, uint32_t(1)); }), Value(false)}; invoke(t170340, NM(215), SITE(111210), t170341, uint32_t(5)); }); });
(void)({ const Value t170343 = P14_74453; ({ const Value t170344[] = {TX(8216), Value(0.0), Value(1.3), Value(0.22), ({ const Value t170345[] = {listed({Value(190.0), Value(40.0), Value(36.0)})}; call(f3_74454, undefined, t170345, uint32_t(1)); })}; invoke(t170343, NM(60), SITE(111211), t170344, uint32_t(5)); }); });
return undefined;
}
// sheetOf 97353
Value w12443(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_74988 = c[0]; Value h4_74989 = c[1]; 
Value m3_74990 = ({ const Value t171402 = self; Value t171401 = get(t171402, NM(2326), SITE(111852)); if (!truthy(t171401)) { t171401 = construct(global(NM(375), SITE(111854)), nullptr, uint32_t(0)); set(t171402, NM(2326), t171401, SITE(111853)); } t171401; }); Value k_74991 = add(Value((num(w_74988) * 10000.0)), h4_74989);
Value c2_74992 = ({ const Value t171403 = m3_74990; ({ const Value t171404[] = {k_74991}; invoke(t171403, NM(159), SITE(111855), t171404, uint32_t(1)); }); });
if (truthy(c2_74992)) {
{
(void)({ const Value t171405 = m3_74990; ({ const Value t171406[] = {k_74991}; invoke(t171405, NM(476), SITE(111856), t171406, uint32_t(1)); }); });
(void)({ const Value t171407 = m3_74990; ({ const Value t171408[] = {k_74991, c2_74992}; invoke(t171407, NM(162), SITE(111857), t171408, uint32_t(2)); }); });
return c2_74992;
}
}
double sum5_74993 = (num(w_74988) * num(h4_74989));
for (Walk t171409(({ const Value t171410 = m3_74990; invoke(t171410, NM(1277), SITE(111858), nullptr, uint32_t(0)); })); t171409.next();) { Value q2_74994 = t171409.now();
(void)(sum5_74993 = ({ double t171412 = sum5_74993; (t171412 + ({ Value t171411 = get(get(q2_74994, NM(1476), SITE(111859)), NM(51), SITE(111860)); (num(t171411) * num(get(get(q2_74994, NM(1476), SITE(111861)), NM(344), SITE(111862)))); })); }));
}
for (Walk t171413(m3_74990); t171413.next();) { const Value t171414 = listOf(t171413.now()); Value n3_74995 = element(t171414, 0.0); Value q2_74996 = element(t171414, 1.0);
{
if ((sum5_74993 < 8000000.0)) {
break;
}
(void)(sum5_74993 = ({ double t171416 = sum5_74993; (t171416 - ({ Value t171415 = get(get(q2_74996, NM(1476), SITE(111863)), NM(51), SITE(111864)); (num(t171415) * num(get(get(q2_74996, NM(1476), SITE(111865)), NM(344), SITE(111866)))); })); }));
(void)({ Value t171419 = get(q2_74996, NM(1476), SITE(111869)); ({ const double t171418 = ({ const double t171417 = 1.0; set(get(q2_74996, NM(1476), SITE(111867)), NM(344), Value(t171417), SITE(111868)); t171417; }); set(t171419, NM(51), Value(t171418), SITE(111870)); t171418; }); });
(void)({ const Value t171420 = m3_74990; ({ const Value t171421[] = {n3_74995}; invoke(t171420, NM(476), SITE(111871), t171421, uint32_t(1)); }); });
}
}
(void)({ const Value t171422 = m3_74990; ({ const Value t171423[] = {k_74991, (c2_74992 = ({ const Value t171424[] = {w_74988, h4_74989}; call(G.sheet_3038, undefined, t171424, uint32_t(2)); }))}; invoke(t171422, NM(162), SITE(111872), t171423, uint32_t(2)); }); });
return c2_74992;
}
// up 99216
Value w12578(const Call& c) { (void)c;      
return TX(8239);
}
// function 100789
Value w12723(const Call& c) { (void)c;     Value f3_76416 = c[0]; 
return add(get(f3_76416, NM(1650), SITE(113677)), Value(0.8));
}
// y 100853
Value f12741(Value r_76512, double u_76513) { Globals& G = *now_; 
return ({ const Value t174414[] = {Value((-4.0)), r_76512, Value(u_76513)}; call(G.mix_26, undefined, t174414, uint32_t(3)); });
}
// ground 101140
Value w12805(const Call& c) { (void)c;   const Value g_76911 = c.fn->held_()[0];   
return Value((num(g_76911) - 0.3));
}
// F6 101668
Value f12924(Value s2_77460, Value sc_77447, Value out8_77448) { 
return ({ const Value t175651 = sc_77447; ({ const Value t175652[] = {s2_77460, out8_77448}; invoke(t175651, NM(156), SITE(114740), t175652, uint32_t(2)); }); });
}
// mix8 103164
Value w13006(const Call& c) { (void)c;     Value a2_77716 = c[0]; Value b_77717 = c[1]; Value f3_77718 = c[2]; 
return add(a2_77716, Value(((num(b_77717) - num(a2_77716)) * num(f3_77718))));
}
// function 104171
Value w13049(const Call& c) { (void)c;   const double mid6_77895 = num(c.fn->held_()[0]);  Value K_77898 = c[0]; 
return f3344(K_77898, mid6_77895, 1700.0);
}
// a2 104495
double f13075(Value q2_77979, Value l_77976, Value X_77973, Value H6_77977) { 
return ({ Value t176688 = ({ const Value t176685 = l_77976; ({ const Value t176686[] = {X_77973, q2_77979}; invoke(t176685, NM(6), SITE(115459), t176686, uint32_t(2)); }); }); Jmin(num(t176688), num(({ Value t176687 = add(H6_77977, Value(5.0)); add(t176687, Value(((num(q2_77979) - 45.0) * 1.05))); }))); });
}
// function 104617
Value w13096(const Call& c) { (void)c;     Value q2_78106 = c[0]; 
return ({ const Value t176879 = get(q2_78106, NM(878), SITE(115609)); truthy(t176879) ? t176879 : Value(0.0); });
}
// W8 104787
Value f13137(Value e_78281, Value a2_78274, Value b_78275) { 
return listed({Value(({ double t177371 = Jmod(num(get(a2_78274, NM(64), SITE(116111))), 4000.0); (t177371 + (equal(e_78281, b_78275) ? ({ Value t177370 = get(b_78275, NM(64), SITE(116112)); (num(t177370) - num(get(a2_78274, NM(64), SITE(116113)))); }) : 0.0)); })), Value((equal(e_78281, b_78275) ? (0.5 * num(get(b_78275, NM(745), SITE(116114)))) : (0.5 * num(get(a2_78274, NM(745), SITE(116115))))))});
}
// at14 105513
Value w13276(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  const double n3_79020 = num(c.fn->held_()[0]); const Value i_79017 = c.fn->held_()[1]; const Value c2_79019 = c.fn->held_()[2]; const Value out8_79018 = c.fn->held_()[3]; const bool wet6_79022 = truthy(c.fn->held_()[4]);  Value e_79027 = c[0]; 
double u_79028 = (num(e_79027) / n3_79020); double X_79029 = ({ Value t178775 = get(i_79017, NM(90), SITE(117581)); (num(t178775) - ({ Value t178774 = get(i_79017, NM(91), SITE(117582)); (num(t178774) * num(({ const Value t178773[] = {get(c2_79019, NM(304), SITE(117583)), get(c2_79019, NM(610), SITE(117584)), Value(u_79028)}; call(G.mix_26, undefined, t178773, uint32_t(3)); }))); })); }); Value p_79030 = ({ const Value t178776 = self; ({ const Value t178777[] = {Value(X_79029), out8_79018}; invoke(t178776, NM(156), SITE(117585), t178777, uint32_t(2)); }); }); Value edge5_79031 = (less(get(i_79017, NM(91), SITE(117588)), Value(0.0), 0) ? get(p_79030, NM(1646), SITE(117586)) : get(p_79030, NM(1647), SITE(117587))); double lat2_79032 = ({ Value t178779 = get(i_79017, NM(91), SITE(117589)); (num(t178779) * ({ double t178778 = std::fabs(num(get(i_79017, NM(373), SITE(117590)))); Jmax(t178778, num(add(edge5_79031, Value(12.0)))); })); }); Value o_79033 = ({ const Value t178780[] = {p_79030, Value(lat2_79032)}; call(G.bow2_3027, undefined, t178780, uint32_t(2)); }); Value h4_79034 = (wet6_79022 ? Value(1000000000.0) : ({ const Value t178781 = self; ({ const Value t178782[] = {({ Obj* t178783 = object(2); copyInto(t178783, p_79030); t178783->put(NM(64), Value(X_79029)); Value{t178783}; }), get(i_79017, NM(91), SITE(117591)), Value(std::fabs(lat2_79032)), ({ const Value t178784 = self; ({ const Value t178785[] = {p_79030, Value(lat2_79032)}; invoke(t178784, NM(2920), SITE(117592), t178785, uint32_t(2)); }); })}; invoke(t178781, NM(737), SITE(117593), t178782, uint32_t(4)); }); }));
return made(SHAPE(1912), {({ Value t178786 = get(p_79030, NM(0), SITE(117594)); add(t178786, Value((num(get(p_79030, NM(110), SITE(117595))) * num(o_79033)))); }), ({ Value t178787 = get(p_79030, NM(88), SITE(117596)); add(t178787, Value((num(get(p_79030, NM(97), SITE(117597))) * num(o_79033)))); }), Value(u_79028), Value(Jmax((-40.0), Jmin(0.0, ({ double t178789 = ({ double t178788 = (num(h4_79034) - 0.6); (t178788 - num(get(i_79017, NM(173), SITE(117598)))); }); (t178789 - num(get(c2_79019, NM(611), SITE(117599)))); }))))});
}
// function 105722
Value w13313(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value k_79338 = c[0]; 
return ({ const Value t179207 = self; ({ const Value t179208[] = {k_79338, Value(G.DEEP3_3354), Value(40.0), G.WIDED_3362, Value(false)}; invoke(t179207, NM(3010), SITE(117970), t179208, uint32_t(5)); }); });
}
// footAt 105727
Value w13315(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_79340 = c[0]; Value o_79341 = c[1]; 
Value p_79342 = ({ Obj* t179211 = object(2); t179211->put(NM(64), s2_79340); copyInto(t179211, ({ const Value t179212 = get(self, NM(104), SITE(117972)); ({ const Value t179213[] = {s2_79340, Value(object())}; invoke(t179212, NM(961), SITE(117973), t179213, uint32_t(2)); }); })); Value{t179211}; }); double z_79343 = (30.0 - num(({ const Value t179214[] = {p_79342, o_79341}; call(G.bow2_3027, undefined, t179214, uint32_t(2)); })));
double low9_79344 = 1000000000.0;
for (Walk t179215(listed({Value((-60.0)), Value(0.0), Value(60.0)})); t179215.next();) { Value e_79345 = t179215.now();
(void)(low9_79344 = ({ double t179219 = low9_79344; Jmin(t179219, num(({ const Value t179216 = self; ({ const Value t179217[] = {({ Obj* t179218 = object(2); copyInto(t179218, p_79342); t179218->put(NM(64), add(s2_79340, e_79345)); Value{t179218}; }), Value((-1.0)), Value((-num(o_79341))), Value(z_79343)}; invoke(t179216, NM(737), SITE(117974), t179217, uint32_t(4)); }); }))); }));
}
return Value(low9_79344);
}
// constructor 105817
Value w13322(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_79368 = c[0]; Value world_79369 = c[1]; 
(void)({ const Value t179360 = gl_79368; set(self, NM(286), t179360, SITE(118140)); t179360; });
(void)({ const Value t179361 = world_79369; set(self, NM(30), t179361, SITE(118141)); t179361; });
(void)({ const Value t179366 = ({ const Value t179364 = ({ const Value t179362 = global(NM(31), SITE(118142)); ({ const Value t179363[] = {TX(310)}; invoke(t179362, NM(604), SITE(118143), t179363, uint32_t(1)); }); }); ({ const Value t179365[] = {TX(311), made(SHAPE(285), {Value(true)})}; invoke(t179364, NM(605), SITE(118144), t179365, uint32_t(2)); }); }); set(self, NM(110), t179366, SITE(118145)); t179366; });
(void)({ const Value t179367 = Value(array()); set(self, NM(117), t179367, SITE(118146)); t179367; });
(void)({ const double t179368 = 0.0; set(self, NM(2490), Value(t179368), SITE(118147)); t179368; });
return self;
}
// hi 106125
double f13341(Value e_79495) { 
return ({ Value t179871 = get(e_79495, NM(587), SITE(118718)); (num(t179871) / num(get(e_79495, NM(186), SITE(118719)))); });
}
// function 106197
Value w13352(const Call& c) { Globals& G = *now_; (void)c;   const Value b_79532 = c.fn->held_()[0]; const Value t_79533 = c.fn->held_()[1];  Value q2_79534 = c[0]; Value i_79535 = c[1]; 
return ({ const Value t179905[] = {q2_79534, element(b_79532, i_79535), t_79533}; call(G.mix9_3394, undefined, t179905, uint32_t(3)); });
}
// box 106276
Value w13370(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_79597 = c[0]; 
Value q2_79598 = ({ const Value t180039 = G.boxes2_3391; ({ const Value t180040[] = {d_79597}; invoke(t180039, NM(159), SITE(118830), t180040, uint32_t(1)); }); });
if (({ Value t180041 = q2_79598; !equal(t180041, ({ 0.0; undefined; })); })) {
return q2_79598;
}
double W8_79599 = 170.0; double H6_79600 = 220.0; Value k_79601 = ({ const Value t180047 = ({ Value t180042 = G.probe2_3390; if (!truthy(t180042)) { t180042 = ({ const Value t180043 = Value(function(w13371, "", 1, {Value(W8_79599), Value(H6_79600)}, 2)); ({ const Value t180044[] = {({ const Value t180045 = global(NM(31), SITE(118831)); ({ const Value t180046[] = {TX(310)}; invoke(t180045, NM(604), SITE(118832), t180046, uint32_t(1)); }); })}; call(t180043, undefined, t180044, uint32_t(1)); }); }); G.probe2_3390 = t180042; } t180042; }); set(self, NM(715), t180047, SITE(118833)); t180047; });
(void)({ const Value t180048 = k_79601; ({ const Value t180049[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t180048, NM(1020), SITE(118834), t180049, uint32_t(6)); }); });
(void)({ const Value t180050 = k_79601; ({ const Value t180051[] = {Value(0.0), Value(0.0), Value(W8_79599), Value(H6_79600)}; invoke(t180050, NM(1723), SITE(118835), t180051, uint32_t(4)); }); });
(void)({ const Value t180052 = k_79601; ({ const Value t180053[] = {Value(0.5), Value(0.0), Value(0.0), Value(0.5), Value((W8_79599 / 2.0)), Value(0.0)}; invoke(t180052, NM(1020), SITE(118836), t180053, uint32_t(6)); }); });
(void)({ const Value t180054 = TX(1347); set(k_79601, NM(49), t180054, SITE(118837)); t180054; });
(void)({ const Value t180055 = k_79601; ({ const Value t180056[] = {element(({ const Value t180057[] = {d_79597}; call(G.path3_3392, undefined, t180057, uint32_t(1)); }), 0.0)}; invoke(t180055, NM(143), SITE(118838), t180056, uint32_t(1)); }); });
Value e_79602 = get(({ const Value t180058 = k_79601; ({ const Value t180059[] = {Value(0.0), Value(0.0), Value(W8_79599), Value(H6_79600)}; invoke(t180058, NM(1021), SITE(118839), t180059, uint32_t(4)); }); }), NM(607), SITE(118840));
double x02_79603 = W8_79599; double x12_79604 = (-1.0); double y02_79605 = H6_79600; double y12_79606 = (-1.0);
{ double y_79608 = 0.0;
for (; (y_79608 < H6_79600); (y_79608 = (y_79608 + 1.0))) {
{ double x_79609 = 0.0;
for (; (x_79609 < W8_79599); (x_79609 = (x_79609 + 1.0))) {
if (less(element(e_79602, ((({ double t180062 = (y_79608 * W8_79599); (t180062 + x_79609); }) * 4.0) + 3.0)), Value(60.0), 1)) {
{
if (({ double t180063 = x_79609; (t180063 < x02_79603); })) {
(void)(x02_79603 = x_79609);
}
if (({ double t180064 = x_79609; (t180064 > x12_79604); })) {
(void)(x12_79604 = x_79609);
}
if (({ double t180065 = y_79608; (t180065 < y02_79605); })) {
(void)(y02_79605 = y_79608);
}
if (({ double t180066 = y_79608; (t180066 > y12_79606); })) {
(void)(y12_79606 = y_79608);
}
}
}
} }
} }
(void)(q2_79598 = ((x12_79604 < 0.0) ? null : listed({Value(((x02_79603 - (W8_79599 / 2.0)) * 2.0)), Value((y02_79605 * 2.0)), Value((((x12_79604 + 1.0) - (W8_79599 / 2.0)) * 2.0)), Value(((y12_79606 + 1.0) * 2.0))})));
(void)({ const Value t180067 = G.boxes2_3391; ({ const Value t180068[] = {d_79597, q2_79598}; invoke(t180067, NM(162), SITE(118841), t180068, uint32_t(2)); }); });
return q2_79598;
}
// e 106312
Value f13375(Value a2_79630, Value q2_79631, Value x_79623, Value y_79624) { 
return glue({TX(1625), Value((num(x_79623) - num(a2_79630))), TX(25), y_79624, TX(8308), a2_79630, TX(25), q2_79631, TX(2510), Value((2.0 * num(a2_79630))), TX(8309), a2_79630, TX(25), q2_79631, TX(2510), Value(((-2.0) * num(a2_79630))), TX(8310)});
}
// function 107339
Value w13396(const Call& c) { Globals& G = *now_; (void)c;   const Value p_79692 = c.fn->held_()[0]; const Value n3_79694 = c.fn->held_()[1]; Box* t_79693 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value q2_79695 = c[0]; Value i_79696 = c[1]; 
Value a2_79697 = element(p_79692, Jmod((num(add(i_79696, n3_79694)) - 1.0), num(n3_79694))); Value b_79698 = element(p_79692, Jmod(num(add(i_79696, Value(1.0))), num(n3_79694)));
(void)(t_79693->v = ({ Value t180171 = t_79693->v; add(t180171, ({ Value t180170 = (truthy(i_79696) ? TX(1878) : TX(1625)); add(t180170, (truthy(element(q2_79695, 2.0)) ? glue({f13397(a2_79697, q2_79695), TX(8303), ({ const Value t180166[] = {element(q2_79695, 0.0)}; call(G.N4_3410, undefined, t180166, uint32_t(1)); }), TX(25), ({ const Value t180167[] = {element(q2_79695, 1.0)}; call(G.N4_3410, undefined, t180167, uint32_t(1)); }), TX(190), f13397(b_79698, q2_79695), TX(190)}) : glue({({ const Value t180168[] = {element(q2_79695, 0.0)}; call(G.N4_3410, undefined, t180168, uint32_t(1)); }), TX(25), ({ const Value t180169[] = {element(q2_79695, 1.0)}; call(G.N4_3410, undefined, t180169, uint32_t(1)); }), TX(190)}))); })); }));
return undefined;
}
// function 108995
Value w13523(const Call& c) { (void)c;   const Value P14_80043 = c.fn->held_()[0]; const Value s2_80044 = c.fn->held_()[1];   
return ({ double t181859 = ((-num(s2_80044)) * 38.0); Value t181860 = listed({Value(104.0), Value(96.0), Value(68.0)}); Value t181861 = listed({Value(104.0), Value(70.0), Value(50.0)}); f4323(P14_80043, Value(t181859), Value(172.0), 1.0, t181860, t181861, ({ 0.0; undefined; }), Value(true)); });
}
// first 110208
Value w13615(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80243 = c[0]; Value back4_80244 = c[1]; 
if (truthy(back4_80244)) {
{
(void)({ const Value t183022 = P14_80243; ({ const Value t183023[] = {({ const Value t183024[] = {Value((-122.0)), Value(88.0), Value(122.0), Value(276.0), Value(6.0)}; call(G.bx_3413, undefined, t183024, uint32_t(5)); }), TX(2479)}; invoke(t183022, NM(166), SITE(119694), t183023, uint32_t(2)); }); });
(void)({ const Value t183025 = P14_80243; ({ const Value t183026[] = {({ const Value t183027[] = {Value((-122.0)), Value(88.0), Value(122.0), Value(276.0), Value(6.0)}; call(G.bx_3413, undefined, t183027, uint32_t(5)); }), Value(88.0), Value(276.0), listed({listed({Value(0.0), TX(1414), Value(0.6)}), listed({Value(1.0), TX(1414), Value(0.3)})})}; invoke(t183025, NM(201), SITE(119695), t183026, uint32_t(4)); }); });
}
}
(void)({ const Value t183028[] = {P14_80243, Value(92.0), Value(118.0)}; call(G.deck3_3497, undefined, t183028, uint32_t(3)); });
(void)({ const Value t183029 = P14_80243; ({ const Value t183030[] = {({ const Value t183031[] = {Value(104.0), Value(90.0), Value(122.0), Value(118.0), Value(3.0)}; call(G.bx_3413, undefined, t183031, uint32_t(5)); }), TX(2479)}; invoke(t183029, NM(76), SITE(119696), t183030, uint32_t(2)); }); });
return undefined;
}
// function 110981
Value w13676(const Call& c) { (void)c;   const Value draw4_80393 = c.fn->held_()[0];  Value P14_80394 = c[0]; 
Value o_80395 = get(P14_80394, NM(94), SITE(119970));
(void)({ const Value t183889 = ({ Obj* t183888 = object(2); copyInto(t183888, o_80395); t183888->put(NM(519), Value(true)); Value{t183888}; }); set(P14_80394, NM(94), t183889, SITE(119971)); t183889; });
(void)({ const Value t183890[] = {P14_80394}; call(draw4_80393, undefined, t183890, uint32_t(1)); });
(void)({ const Value t183891 = o_80395; set(P14_80394, NM(94), t183891, SITE(119972)); t183891; });
return undefined;
}
// function 112372
Value w13790(const Call& c) { (void)c;     Value v_80679 = c[0]; 
return ({ Obj* t185548 = object(2); copyInto(t185548, v_80679); t185548->put(NM(0), Value((-num(get(v_80679, NM(0), SITE(120509)))))); Value{t185548}; });
}
// function 114634
Value w13890(const Call& c) { (void)c;   const Value a2_81354 = c.fn->held_()[0]; const Value n3_81361 = c.fn->held_()[1];  Value p_81367 = c[0]; Value i_81368 = c[1]; 
Value q2_81369 = element(a2_81354, Jmax(0.0, (num(i_81368) - 1.0))); Value v_81370 = element(a2_81354, ({ double t190210 = (num(n3_81361) - 1.0); Jmin(t190210, num(add(i_81368, Value(1.0)))); })); double l_81371 = ({ const double t190214 = ({ double t190213 = ({ Value t190211 = element(v_81370, 0.0); (num(t190211) - num(element(q2_81369, 0.0))); }); Jhypot(t190213, ({ Value t190212 = element(v_81370, 1.0); (num(t190212) - num(element(q2_81369, 1.0))); })); }); truthy(t190214) ? t190214 : 1.0; });
return listed({Value((({ Value t190215 = element(v_81370, 0.0); (num(t190215) - num(element(q2_81369, 0.0))); }) / l_81371)), Value((({ Value t190216 = element(v_81370, 1.0); (num(t190216) - num(element(q2_81369, 1.0))); }) / l_81371))});
}
// rear 116308
Value w13951(const Call& c) { Globals& G = *now_; (void)c;     Value P14_81675 = c[0]; 
(void)({ const Value t193694 = P14_81675; ({ const Value t193695[] = {TX(10224), Value(0.9), TX(1413), Value(1.0)}; invoke(t193694, NM(1753), SITE(123276), t193695, uint32_t(4)); }); });
(void)({ const Value t193696 = P14_81675; ({ const Value t193697[] = {({ const Value t193698[] = {Value(37.0), Value(119.6), Value(6.2), Value(4.2)}; call(G.ov2_3571, undefined, t193698, uint32_t(4)); }), TX(2447)}; invoke(t193696, NM(76), SITE(123277), t193697, uint32_t(2)); }); });
(void)({ const Value t193699 = P14_81675; ({ const Value t193700[] = {({ const Value t193701[] = {Value(37.0), Value(119.6), Value(5.4), Value(3.5)}; call(G.ov2_3571, undefined, t193701, uint32_t(4)); }), Value(116.0), Value(123.0), listed({listed({Value(0.0), listed({Value(60.0), Value(68.0), Value(74.0)})}), listed({Value(1.0), listed({Value(128.0), Value(144.0), Value(154.0)})})})}; invoke(t193699, NM(1754), SITE(123278), t193700, uint32_t(4)); }); });
(void)({ const Value t193702[] = {P14_81675, ({ const Value t193703[] = {TX(10225)}; call(G.run4_3570, undefined, t193703, uint32_t(1)); }), Value(2.5), TX(1413)}; call(G.tube6_3593, undefined, t193702, uint32_t(4)); });
(void)({ const Value t193704[] = {P14_81675, TX(10226), Value(3.8), TX(1414), Value(0.1)}; call(G.tube6_3593, undefined, t193704, uint32_t(5)); });
(void)({ const Value t193705 = P14_81675; ({ const Value t193706[] = {({ const Value t193707[] = {TX(10227)}; call(G.half2_3567, undefined, t193707, uint32_t(1)); }), listed({Value(22.0), Value(25.0), Value(27.0)})}; invoke(t193705, NM(166), SITE(123279), t193706, uint32_t(2)); }); });
(void)({ const Value t193708 = P14_81675; ({ const Value t193709[] = {({ const Value t193710[] = {TX(10228)}; call(G.shut_3569, undefined, t193710, uint32_t(1)); }), Value(48.0), Value(70.0), listed({listed({Value(0.0), listed({Value(80.0), Value(86.0), Value(90.0)})}), listed({Value(1.0), TX(1413)})})}; invoke(t193708, NM(1754), SITE(123280), t193709, uint32_t(4)); }); });
(void)({ const Value t193711 = P14_81675; ({ const Value t193712[] = {({ const Value t193713[] = {Value(16.0), Value(24.4), Value(19.0), Value(2.6), Value(0.8)}; call(G.box6_3572, undefined, t193713, uint32_t(5)); }), TX(1414)}; invoke(t193711, NM(76), SITE(123281), t193712, uint32_t(2)); }); });
(void)({ const Value t193714 = P14_81675; ({ const Value t193715[] = {TX(10229), Value(0.4), TX(1413), Value(0.6)}; invoke(t193714, NM(1753), SITE(123282), t193715, uint32_t(4)); }); });
(void)({ const Value t193716[] = {P14_81675, listed({listed({Value(42.0), Value(103.0), Value(4.4)}), listed({Value(44.0), Value(102.4), Value(4.0)})}), G.GLOVE_3587}; call(G.limb4_3585, undefined, t193716, uint32_t(3)); });
(void)({ const Value t193717[] = {P14_81675, listed({listed({Value(21.0), Value(121.0), Value(6.6)}), listed({Value(34.0), Value(109.0), Value(5.6)}), listed({Value(42.0), Value(104.0), Value(4.0)})})}; call(G.limb4_3585, undefined, t193717, uint32_t(2)); });
(void)({ const Value t193718[] = {P14_81675, listed({listed({Value(12.0), Value(82.0), Value(10.4)}), listed({Value(25.0), Value(76.0), Value(8.8)}), listed({Value(30.0), Value(64.0), Value(7.0)}), listed({Value(28.0), Value(44.0), Value(5.6)}), listed({Value(27.0), Value(34.0), Value(4.8)})})}; call(G.limb4_3585, undefined, t193718, uint32_t(2)); });
(void)({ const Value t193719[] = {P14_81675, listed({listed({Value(27.0), Value(33.0), Value(4.8)}), listed({Value(27.4), Value(30.0), Value(4.8)})}), G.GLOVE_3587}; call(G.limb4_3585, undefined, t193719, uint32_t(3)); });
(void)({ const Value t193720[] = {P14_81675, ({ const Value t193721[] = {TX(10230)}; call(G.half2_3567, undefined, t193721, uint32_t(1)); }), Value(70.0), Value(132.0)}; call(G.back3_3586, undefined, t193720, uint32_t(4)); });
(void)({ const Value t193722[] = {P14_81675, Value(143.0)}; call(G.hat2_3588, undefined, t193722, uint32_t(2)); });
(void)({ const Value t193723 = P14_81675; ({ const Value t193724[] = {({ const Value t193725[] = {TX(10231)}; call(G.half2_3567, undefined, t193725, uint32_t(1)); }), TX(10232)}; invoke(t193723, NM(166), SITE(123283), t193724, uint32_t(2)); }); });
(void)({ const Value t193726 = P14_81675; ({ const Value t193727[] = {({ const Value t193728[] = {TX(10231)}; call(G.half2_3567, undefined, t193728, uint32_t(1)); }), Value(64.0), Value(77.0), listed({listed({Value(0.0), TX(1414), Value(0.6)}), listed({Value(1.0), TX(1557), Value(0.12)})})}; invoke(t193726, NM(201), SITE(123284), t193727, uint32_t(4)); }); });
(void)({ const Value t193729 = P14_81675; ({ const Value t193730[] = {({ const Value t193731[] = {TX(10233)}; call(G.shut_3569, undefined, t193731, uint32_t(1)); }), TX(1414)}; invoke(t193729, NM(76), SITE(123285), t193730, uint32_t(2)); }); });
(void)({ const Value t193732 = P14_81675; ({ const Value t193733[] = {({ const Value t193734[] = {Value(12.8), Value(32.2), Value(2.2)}; call(G.ov2_3571, undefined, t193734, uint32_t(3)); }), TX(1413)}; invoke(t193732, NM(76), SITE(123286), t193733, uint32_t(2)); }); });
for (Walk t193735(listed({listed({Value(20.4), Value(18.3)}), listed({Value(18.4), Value(29.6)})})); t193735.next();) { const Value t193736 = listOf(t193735.now()); Value x_81677 = element(t193736, 0.0); Value y_81678 = element(t193736, 1.0);
{
(void)({ const Value t193737 = P14_81675; ({ const Value t193738[] = {({ const Value t193739[] = {x_81677, y_81678, Value(5.0)}; call(G.ov2_3571, undefined, t193739, uint32_t(3)); }), TX(1413)}; invoke(t193737, NM(166), SITE(123287), t193738, uint32_t(2)); }); });
(void)({ const Value t193740 = P14_81675; ({ const Value t193741[] = {({ const Value t193742[] = {x_81677, y_81678, Value(5.0)}; call(G.ov2_3571, undefined, t193742, uint32_t(3)); }), Value((num(y_81678) - 5.0)), add(y_81678, Value(5.0)), listed({listed({Value(0.0), listed({Value(58.0), Value(64.0), Value(68.0)}), Value(0.85)}), listed({Value(0.55), TX(1413), Value(0.0)}), listed({Value(1.0), TX(1557), Value(0.5)})})}; invoke(t193740, NM(201), SITE(123288), t193741, uint32_t(4)); }); });
(void)({ const Value t193743 = P14_81675; ({ const Value t193744[] = {({ const Value t193745[] = {x_81677, y_81678, Value(5.0)}; call(G.ov2_3571, undefined, t193745, uint32_t(3)); }), Value(0.35), TX(1414), Value(0.6)}; invoke(t193743, NM(168), SITE(123289), t193744, uint32_t(4)); }); });
(void)({ const Value t193746 = P14_81675; ({ const Value t193747[] = {({ const Value t193748[] = {x_81677, Value((num(y_81678) - 0.3)), Value(3.6)}; call(G.ov2_3571, undefined, t193748, uint32_t(3)); }), TX(1414)}; invoke(t193746, NM(166), SITE(123290), t193747, uint32_t(2)); }); });
(void)({ const Value t193749 = P14_81675; ({ const Value t193750[] = {({ const Value t193751[] = {x_81677, Value((num(y_81678) - 0.3)), Value(3.6)}; call(G.ov2_3571, undefined, t193751, uint32_t(3)); }), Value(0.4), TX(2447), Value(0.8)}; invoke(t193749, NM(168), SITE(123291), t193750, uint32_t(4)); }); });
}
}
(void)({ const Value t193752[] = {P14_81675, Value(32.2), Value(15.4)}; call(G.tread_3592, undefined, t193752, uint32_t(3)); });
(void)({ const Value t193753 = P14_81675; ({ const Value t193754[] = {TX(10234), Value(0.9), listed({Value(214.0), Value(214.0), Value(208.0)}), Value(0.75)}; invoke(t193753, NM(1753), SITE(123292), t193754, uint32_t(4)); }); });
Value g_81676 = ({ const Value t193755[] = {TX(10235)}; call(G.half2_3567, undefined, t193755, uint32_t(1)); });
(void)({ const Value t193756 = P14_81675; ({ const Value t193757[] = {g_81676}; invoke(t193756, NM(166), SITE(123293), t193757, uint32_t(1)); }); });
(void)({ const Value t193758 = P14_81675; ({ const Value t193759[] = {g_81676, Value(33.0), Value(74.0), listed({listed({Value(0.0), TX(1748), Value(0.8)}), listed({Value(0.4), TX(1748), Value(0.15)}), listed({Value(0.8), TX(1345), Value(0.12)}), listed({Value(1.0), TX(1345), Value(0.8)})})}; invoke(t193758, NM(201), SITE(123294), t193759, uint32_t(4)); }); });
(void)({ const Value t193760 = P14_81675; ({ const Value t193761[] = {g_81676, Value((-11.4)), Value(11.4), listed({listed({Value(0.0), TX(1748), Value(0.8)}), listed({Value(0.25), TX(1748), Value(0.0)}), listed({Value(0.4), TX(1345), Value(0.35)}), listed({Value(0.55), TX(1748), Value(0.0)}), listed({Value(0.75), TX(1748), Value(0.0)}), listed({Value(1.0), TX(1748), Value(0.8)})})}; invoke(t193760, NM(1752), SITE(123295), t193761, uint32_t(4)); }); });
(void)({ const Value t193762 = P14_81675; ({ const Value t193763[] = {g_81676, Value(0.45), TX(2429), Value(0.8)}; invoke(t193762, NM(168), SITE(123296), t193763, uint32_t(4)); }); });
(void)({ const Value t193764 = P14_81675; ({ const Value t193765[] = {({ const Value t193766[] = {TX(10236)}; call(G.half2_3567, undefined, t193766, uint32_t(1)); }), TX(1413)}; invoke(t193764, NM(166), SITE(123297), t193765, uint32_t(2)); }); });
(void)({ const Value t193767 = P14_81675; ({ const Value t193768[] = {({ const Value t193769[] = {TX(10237)}; call(G.arch2_3568, undefined, t193769, uint32_t(1)); }), Value(0.3), TX(1414), Value(0.5)}; invoke(t193767, NM(168), SITE(123298), t193768, uint32_t(4)); }); });
(void)({ const Value t193770 = P14_81675; ({ const Value t193771[] = {({ const Value t193772[] = {TX(10238)}; call(G.shut_3569, undefined, t193772, uint32_t(1)); }), TX(1413)}; invoke(t193770, NM(76), SITE(123299), t193771, uint32_t(2)); }); });
(void)({ const Value t193773 = P14_81675; ({ const Value t193774[] = {TX(10239), Value(0.3), TX(1414), Value(0.6)}; invoke(t193773, NM(1753), SITE(123300), t193774, uint32_t(4)); }); });
(void)({ const Value t193775 = P14_81675; ({ const Value t193776[] = {({ const Value t193777[] = {TX(10240)}; call(G.half2_3567, undefined, t193777, uint32_t(1)); }), TX(10232)}; invoke(t193775, NM(166), SITE(123301), t193776, uint32_t(2)); }); });
(void)({ const Value t193778 = P14_81675; ({ const Value t193779[] = {({ const Value t193780[] = {TX(10240)}; call(G.half2_3567, undefined, t193780, uint32_t(1)); }), Value(73.0), Value(85.0), listed({listed({Value(0.0), TX(1414), Value(0.6)}), listed({Value(0.6), TX(1414), Value(0.1)}), listed({Value(1.0), TX(1557), Value(0.2)})})}; invoke(t193778, NM(201), SITE(123302), t193779, uint32_t(4)); }); });
(void)({ const Value t193781 = P14_81675; ({ const Value t193782[] = {({ const Value t193783[] = {TX(10240)}; call(G.half2_3567, undefined, t193783, uint32_t(1)); }), Value(0.4), TX(1414), Value(0.6)}; invoke(t193781, NM(168), SITE(123303), t193782, uint32_t(4)); }); });
(void)({ const Value t193784[] = {P14_81675, ({ const Value t193785[] = {TX(10241)}; call(G.run4_3570, undefined, t193785, uint32_t(1)); }), Value(1.2), TX(1413)}; call(G.tube6_3593, undefined, t193784, uint32_t(4)); });
(void)({ const Value t193786 = P14_81675; ({ const Value t193787[] = {({ const Value t193788[] = {TX(10242)}; call(G.run4_3570, undefined, t193788, uint32_t(1)); }), Value(1.6), TX(1413), Value(1.0)}; invoke(t193786, NM(1753), SITE(123304), t193787, uint32_t(4)); }); });
(void)({ const Value t193789 = P14_81675; ({ const Value t193790[] = {({ const Value t193791[] = {Value(19.0), Value(49.2), Value(4.4)}; call(G.ov2_3571, undefined, t193791, uint32_t(3)); }), TX(1413)}; invoke(t193789, NM(76), SITE(123305), t193790, uint32_t(2)); }); });
(void)({ const Value t193792 = P14_81675; ({ const Value t193793[] = {({ const Value t193794[] = {Value(19.0), Value(49.2), Value(4.4)}; call(G.ov2_3571, undefined, t193794, uint32_t(3)); }), Value(44.0), Value(54.0), listed({listed({Value(0.0), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(0.8)}), listed({Value(1.0), TX(1557), Value(0.3)})})}; invoke(t193792, NM(1754), SITE(123306), t193793, uint32_t(4)); }); });
(void)({ const Value t193795 = P14_81675; ({ const Value t193796[] = {TX(1838), ({ const Value t193797[] = {Value(19.0), Value(49.2), Value(3.4)}; call(G.ov2_3571, undefined, t193797, uint32_t(3)); }), listed({Value(196.0), Value(108.0), Value(36.0)})}; invoke(t193795, NM(225), SITE(123307), t193796, uint32_t(3)); }); });
(void)({ const Value t193798 = P14_81675; ({ const Value t193799[] = {({ const Value t193800[] = {TX(10243)}; call(G.half2_3567, undefined, t193800, uint32_t(1)); }), Value(50.0), Value(65.0), listed({listed({Value(0.0), listed({Value(92.0), Value(98.0), Value(102.0)})}), listed({Value(1.0), TX(1413)})})}; invoke(t193798, NM(201), SITE(123308), t193799, uint32_t(4)); }); });
(void)({ const Value t193801 = P14_81675; ({ const Value t193802[] = {TX(23), ({ const Value t193803[] = {TX(10244)}; call(G.shut_3569, undefined, t193803, uint32_t(1)); }), listed({Value(146.0), Value(22.0), Value(22.0)})}; invoke(t193801, NM(225), SITE(123309), t193802, uint32_t(3)); }); });
(void)({ const Value t193804 = P14_81675; ({ const Value t193805[] = {TX(10245), Value(0.3), listed({Value(90.0), Value(10.0), Value(12.0)}), Value(0.5)}; invoke(t193804, NM(168), SITE(123310), t193805, uint32_t(4)); }); });
(void)({ const Value t193806 = P14_81675; ({ const Value t193807[] = {Value(0.0), Value(42.6), Value(18.0), Value(10.4)}; invoke(t193806, NM(547), SITE(123311), t193807, uint32_t(4)); }); });
return undefined;
}
// rear 116471
Value w13957(const Call& c) { Globals& G = *now_; (void)c;     Value P14_81701 = c[0]; 
Value c2_81702 = ({ const Value t194016[] = {P14_81701}; call(G.under4_3595, undefined, t194016, uint32_t(1)); });
(void)({ const Value t194017 = P14_81701; ({ const Value t194018[] = {TX(10277), Value(1.8), TX(1414), Value(1.0)}; invoke(t194017, NM(1753), SITE(123377), t194018, uint32_t(4)); }); });
(void)({ const Value t194019 = P14_81701; ({ const Value t194020[] = {({ const Value t194021[] = {TX(10278)}; call(G.shut_3569, undefined, t194021, uint32_t(1)); }), TX(1414)}; invoke(t194019, NM(76), SITE(123378), t194020, uint32_t(2)); }); });
(void)({ const Value t194022 = P14_81701; ({ const Value t194023[] = {({ const Value t194024[] = {TX(10279)}; call(G.shut_3569, undefined, t194024, uint32_t(1)); }), Value(103.0), Value(110.0), listed({listed({Value(0.0), listed({Value(70.0), Value(80.0), Value(86.0)})}), listed({Value(1.0), listed({Value(126.0), Value(142.0), Value(152.0)})})})}; invoke(t194022, NM(1754), SITE(123379), t194023, uint32_t(4)); }); });
(void)({ const Value t194025[] = {P14_81701, TX(10280), Value(3.2), TX(1414), Value(0.1)}; call(G.tube6_3593, undefined, t194025, uint32_t(5)); });
Value l_81703 = ({ const Value t194026[] = {TX(10281)}; call(G.half2_3567, undefined, t194026, uint32_t(1)); });
(void)({ const Value t194027 = P14_81701; ({ const Value t194028[] = {l_81703, c2_81702}; invoke(t194027, NM(166), SITE(123380), t194028, uint32_t(2)); }); });
(void)({ const Value t194029 = P14_81701; ({ const Value t194030[] = {l_81703, Value(14.0), Value(84.0), listed({listed({Value(0.0), TX(1414), Value(0.75)}), listed({Value(0.5), TX(1414), Value(0.4)}), listed({Value(1.0), TX(1414), Value(0.1)})})}; invoke(t194029, NM(201), SITE(123381), t194030, uint32_t(4)); }); });
Value u_81704 = ({ const Value t194031[] = {TX(10282)}; call(G.half2_3567, undefined, t194031, uint32_t(1)); });
(void)({ const Value t194032 = P14_81701; ({ const Value t194033[] = {u_81704}; invoke(t194032, NM(166), SITE(123382), t194033, uint32_t(1)); }); });
(void)({ const Value t194034 = P14_81701; ({ const Value t194035[] = {u_81704, Value(79.0), Value(112.0), listed({listed({Value(0.0), TX(1748), Value(0.7)}), listed({Value(1.0), TX(1748), Value(0.0)})})}; invoke(t194034, NM(201), SITE(123383), t194035, uint32_t(4)); }); });
(void)({ const Value t194036 = P14_81701; ({ const Value t194037[] = {({ const Value t194038[] = {TX(10283)}; call(G.half2_3567, undefined, t194038, uint32_t(1)); }), TX(1414), Value(0.9)}; invoke(t194036, NM(166), SITE(123384), t194037, uint32_t(3)); }); });
(void)({ const Value t194039[] = {P14_81701, listed({listed({Value(31.0), Value(88.0), Value(4.0)}), listed({Value(34.0), Value(87.6), Value(3.8)})}), G.GLOVE_3587}; call(G.limb4_3585, undefined, t194039, uint32_t(3)); });
(void)({ const Value t194040[] = {P14_81701, listed({listed({Value(19.0), Value(112.0), Value(6.8)}), listed({Value(30.0), Value(98.0), Value(5.4)}), listed({Value(31.4), Value(89.0), Value(4.0)})})}; call(G.limb4_3585, undefined, t194040, uint32_t(2)); });
(void)({ const Value t194041[] = {P14_81701, listed({listed({Value(10.0), Value(94.0), Value(10.0)}), listed({Value(22.0), Value(86.6), Value(8.8)}), listed({Value(25.0), Value(76.0), Value(7.0)}), listed({Value(22.0), Value(60.0), Value(5.8)}), listed({Value(20.0), Value(50.0), Value(4.6)})})}; call(G.limb4_3585, undefined, t194041, uint32_t(2)); });
(void)({ const Value t194042[] = {P14_81701, listed({listed({Value(19.8), Value(50.0), Value(4.4)}), listed({Value(20.0), Value(42.4), Value(4.6)})}), G.GLOVE_3587}; call(G.limb4_3585, undefined, t194042, uint32_t(3)); });
(void)({ const Value t194043[] = {P14_81701, Value(122.4)}; call(G.hat2_3588, undefined, t194043, uint32_t(2)); });
(void)({ const Value t194044[] = {P14_81701, ({ const Value t194045[] = {TX(10284)}; call(G.half2_3567, undefined, t194045, uint32_t(1)); }), Value(86.0), Value(127.0)}; call(G.back3_3586, undefined, t194044, uint32_t(4)); });
(void)({ const Value t194046 = P14_81701; ({ const Value t194047[] = {({ const Value t194048[] = {TX(10285)}; call(G.half2_3567, undefined, t194048, uint32_t(1)); }), TX(1414)}; invoke(t194046, NM(166), SITE(123385), t194047, uint32_t(2)); }); });
(void)({ const Value t194049 = P14_81701; ({ const Value t194050[] = {({ const Value t194051[] = {TX(10286)}; call(G.shut_3569, undefined, t194051, uint32_t(1)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t194049, NM(76), SITE(123386), t194050, uint32_t(2)); }); });
(void)({ const Value t194052 = P14_81701; ({ const Value t194053[] = {({ const Value t194054[] = {TX(10286)}; call(G.shut_3569, undefined, t194054, uint32_t(1)); }), Value(0.4), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(0.6)}; invoke(t194052, NM(1753), SITE(123387), t194053, uint32_t(4)); }); });
(void)({ const Value t194055 = P14_81701; ({ const Value t194056[] = {({ const Value t194057[] = {Value(14.6), Value(32.0), Value(2.2)}; call(G.ov2_3571, undefined, t194057, uint32_t(3)); }), TX(2447)}; invoke(t194055, NM(76), SITE(123388), t194056, uint32_t(2)); }); });
(void)({ const Value t194058 = P14_81701; ({ const Value t194059[] = {({ const Value t194060[] = {Value((-12.4)), Value(22.0), Value(1.8), Value(20.0), Value(0.8)}; call(G.box6_3572, undefined, t194060, uint32_t(5)); }), listed({Value(150.0), Value(122.0), Value(60.0)})}; invoke(t194058, NM(166), SITE(123389), t194059, uint32_t(2)); }); });
Value e_81705 = ({ const Value t194061[] = {TX(10287)}; call(G.shut_3569, undefined, t194061, uint32_t(1)); });
(void)({ const Value t194062 = P14_81701; ({ const Value t194063[] = {e_81705, listed({Value(142.0), Value(142.0), Value(140.0)})}; invoke(t194062, NM(166), SITE(123390), t194063, uint32_t(2)); }); });
(void)({ const Value t194064 = P14_81701; ({ const Value t194065[] = {e_81705, Value(43.0), Value(64.0), listed({listed({Value(0.0), TX(1414), Value(0.55)}), listed({Value(0.6), TX(1414), Value(0.05)}), listed({Value(1.0), TX(1557), Value(0.3)})})}; invoke(t194064, NM(201), SITE(123391), t194065, uint32_t(4)); }); });
(void)({ const Value t194066 = P14_81701; ({ const Value t194067[] = {e_81705, Value(0.4), TX(1414), Value(0.7)}; invoke(t194066, NM(168), SITE(123392), t194067, uint32_t(4)); }); });
(void)({ const Value t194068 = P14_81701; ({ const Value t194069[] = {({ const Value t194070[] = {TX(10288)}; call(G.shut_3569, undefined, t194070, uint32_t(1)); }), listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t194068, NM(166), SITE(123393), t194069, uint32_t(2)); }); });
(void)({ const Value t194071 = P14_81701; ({ const Value t194072[] = {({ const Value t194073[] = {Value(19.6), Value(53.0), Value(4.2)}; call(G.ov2_3571, undefined, t194073, uint32_t(3)); }), TX(2447)}; invoke(t194071, NM(166), SITE(123394), t194072, uint32_t(2)); }); });
(void)({ const Value t194074 = P14_81701; ({ const Value t194075[] = {({ const Value t194076[] = {Value(19.6), Value(53.0), Value(3.5)}; call(G.ov2_3571, undefined, t194076, uint32_t(3)); }), TX(1414)}; invoke(t194074, NM(166), SITE(123395), t194075, uint32_t(2)); }); });
(void)({ const Value t194077[] = {P14_81701, Value(32.0), Value(19.0)}; call(G.tread_3592, undefined, t194077, uint32_t(3)); });
(void)({ const Value t194078 = P14_81701; ({ const Value t194079[] = {({ const Value t194080[] = {TX(10289)}; call(G.half2_3567, undefined, t194080, uint32_t(1)); }), TX(1414)}; invoke(t194078, NM(166), SITE(123396), t194079, uint32_t(2)); }); });
(void)({ const Value t194081 = P14_81701; ({ const Value t194082[] = {TX(10290), Value(1.3), TX(1414), Value(1.0)}; invoke(t194081, NM(1753), SITE(123397), t194082, uint32_t(4)); }); });
(void)({ const Value t194083 = P14_81701; ({ const Value t194084[] = {({ const Value t194085[] = {Value(14.6), Value(82.0), Value(3.4), Value(2.1)}; call(G.ov2_3571, undefined, t194085, uint32_t(4)); }), TX(1414)}; invoke(t194083, NM(76), SITE(123398), t194084, uint32_t(2)); }); });
(void)({ const Value t194086 = P14_81701; ({ const Value t194087[] = {TX(1838), ({ const Value t194088[] = {Value(14.8), Value(82.0), Value(2.8), Value(1.6)}; call(G.ov2_3571, undefined, t194088, uint32_t(4)); }), listed({Value(196.0), Value(108.0), Value(36.0)})}; invoke(t194086, NM(225), SITE(123399), t194087, uint32_t(3)); }); });
(void)({ const Value t194089 = P14_81701; ({ const Value t194090[] = {Value(0.0), Value(69.6), Value(20.0), Value(14.0)}; invoke(t194089, NM(547), SITE(123400), t194090, uint32_t(4)); }); });
(void)({ const Value t194091 = P14_81701; ({ const Value t194092[] = {({ const Value t194093[] = {TX(10291)}; call(G.half2_3567, undefined, t194093, uint32_t(1)); }), TX(10232)}; invoke(t194091, NM(166), SITE(123401), t194092, uint32_t(2)); }); });
Value t_81706 = ({ const Value t194094[] = {TX(10292)}; call(G.half2_3567, undefined, t194094, uint32_t(1)); });
(void)({ const Value t194095 = P14_81701; ({ const Value t194096[] = {t_81706}; invoke(t194095, NM(166), SITE(123402), t194096, uint32_t(1)); }); });
(void)({ const Value t194097 = P14_81701; ({ const Value t194098[] = {t_81706, Value(89.0), Value(103.4), listed({listed({Value(0.0), TX(1748), Value(0.8)}), listed({Value(0.5), TX(1748), Value(0.1)}), listed({Value(1.0), TX(1345), Value(0.8)})})}; invoke(t194097, NM(201), SITE(123403), t194098, uint32_t(4)); }); });
(void)({ const Value t194099 = P14_81701; ({ const Value t194100[] = {t_81706, Value(0.4), TX(2429), Value(0.7)}; invoke(t194099, NM(168), SITE(123404), t194100, uint32_t(4)); }); });
(void)({ const Value t194101 = P14_81701; ({ const Value t194102[] = {({ const Value t194103[] = {TX(10293)}; call(G.half2_3567, undefined, t194103, uint32_t(1)); }), TX(1414)}; invoke(t194101, NM(166), SITE(123405), t194102, uint32_t(2)); }); });
(void)({ const Value t194104 = P14_81701; ({ const Value t194105[] = {TX(23), ({ const Value t194106[] = {TX(10294)}; call(G.shut_3569, undefined, t194106, uint32_t(1)); }), listed({Value(150.0), Value(20.0), Value(22.0)})}; invoke(t194104, NM(225), SITE(123406), t194105, uint32_t(3)); }); });
(void)({ const Value t194107 = P14_81701; ({ const Value t194108[] = {({ const Value t194109[] = {TX(10295)}; call(G.arch2_3568, undefined, t194109, uint32_t(1)); }), Value(0.3), TX(2429), Value(0.5)}; invoke(t194107, NM(168), SITE(123407), t194108, uint32_t(4)); }); });
return undefined;
}
// front 118357
Value w14035(const Call& c) { Globals& G = *now_; (void)c;     Value P14_82129 = c[0]; 
Value D9_82130 = ({ const Value t197220[] = {G.F23_3645}; call(G.sym_3618, undefined, t197220, uint32_t(1)); }); Value T4_82131 = (truthy(get(get(P14_82129, NM(94), SITE(124616)), NM(1037), SITE(124617))) ? TX(2479) : TX(1436));
(void)({ const Value t197221 = P14_82129; ({ const Value t197222[] = {Value(80.0), Value(32.0), Value(30.0)}; invoke(t197221, NM(518), SITE(124618), t197222, uint32_t(3)); }); });
Value W8_82133 = TX(10961);
(void)({ const Value t197223 = P14_82129; ({ const Value t197224[] = {W8_82133, TX(1436)}; invoke(t197223, NM(166), SITE(124619), t197224, uint32_t(2)); }); });
(void)({ const Value t197225 = P14_82129; ({ const Value t197226[] = {W8_82133, Value(72.0), Value(86.8), listed({listed({Value(0.0), TX(1406), Value(0.6)}), listed({Value(0.6), TX(1406), Value(0.2)}), listed({Value(1.0), TX(1345), Value(0.3)})})}; invoke(t197225, NM(201), SITE(124620), t197226, uint32_t(4)); }); });
(void)({ const Value t197227 = P14_82129; ({ const Value t197228[] = {W8_82133, Value(0.4), TX(2429), Value(0.7)}; invoke(t197227, NM(168), SITE(124621), t197228, uint32_t(4)); }); });
(void)({ const Value t197229 = P14_82129; ({ const Value t197230[] = {D9_82130, T4_82131}; invoke(t197229, NM(166), SITE(124622), t197230, uint32_t(2)); }); });
(void)f14036(D9_82130, 5.0, 100.6, listed({listed({Value(0.0), Value(0.3)}), listed({Value(0.3), Value(0.06)}), listed({Value(0.6), Value(0.0)}), listed({Value(0.8), Value((-0.05))}), listed({Value(1.0), Value((-0.2))})}), undefined, P14_82129);
(void)({ const Value t197231 = P14_82129; ({ const Value t197232[] = {TX(10962), TX(1436)}; invoke(t197231, NM(76), SITE(124623), t197232, uint32_t(2)); }); });
(void)({ const Value t197233 = P14_82129; ({ const Value t197234[] = {TX(10962), TX(1406), Value(0.35)}; invoke(t197233, NM(76), SITE(124624), t197234, uint32_t(3)); }); });
Value S37_82134 = TX(10963);
(void)({ const Value t197235 = P14_82129; ({ const Value t197236[] = {TX(10964), listed({Value(24.0), Value(31.0), Value(36.0)})}; invoke(t197235, NM(76), SITE(124625), t197236, uint32_t(2)); }); });
(void)({ const Value t197237[] = {P14_82129, S37_82134, TX(10965), Value(60.0), Value(92.0), listed({listed({Value((-20.0)), Value(74.0), Value(20.0), Value(14.0)})})}; call(G.pane6_3625, undefined, t197237, uint32_t(6)); });
Value V3_82135 = TX(10966);
(void)({ const Value t197238 = P14_82129; ({ const Value t197239[] = {V3_82135, TX(1436)}; invoke(t197238, NM(166), SITE(124626), t197239, uint32_t(2)); }); });
(void)({ const Value t197240 = P14_82129; ({ const Value t197241[] = {V3_82135, Value(89.0), Value(98.0), listed({listed({Value(0.0), TX(1406), Value(0.2)}), listed({Value(1.0), TX(1345), Value(0.3)})})}; invoke(t197240, NM(201), SITE(124627), t197241, uint32_t(4)); }); });
(void)({ const Value t197242 = P14_82129; ({ const Value t197243[] = {TX(10967), Value(0.8), TX(1414), Value(1.0)}; invoke(t197242, NM(168), SITE(124628), t197243, uint32_t(4)); }); });
(void)({ const Value t197244 = P14_82129; ({ const Value t197245[] = {TX(10968), Value(0.8), TX(1414), Value(0.9)}; invoke(t197244, NM(1753), SITE(124629), t197245, uint32_t(4)); }); });
for (Walk t197246(listed({Value(16.0), Value(34.0)})); t197246.next();) { Value x_82147 = t197246.now();
(void)({ const Value t197247 = P14_82129; ({ const Value t197248[] = {({ const Value t197249[] = {x_82147, Value((less(x_82147, Value(20.0), 1) ? 63.0 : 60.0)), Value(1.4), Value(2.0), Value(0.3)}; call(G.box7_3621, undefined, t197249, uint32_t(5)); }), TX(2466), Value(0.8)}; invoke(t197247, NM(76), SITE(124630), t197248, uint32_t(3)); }); });
}
Value N8_82136 = TX(10969);
(void)({ const Value t197250 = P14_82129; ({ const Value t197251[] = {N8_82136, TX(1436)}; invoke(t197250, NM(166), SITE(124631), t197251, uint32_t(2)); }); });
(void)({ const Value t197252 = P14_82129; ({ const Value t197253[] = {N8_82136, Value(19.0), Value(70.0), listed({listed({Value(0.0), TX(1406), Value(0.1)}), listed({Value(0.4), TX(1406), Value(0.0)}), listed({Value(0.8), TX(1345), Value(0.15)}), listed({Value(1.0), TX(1345), Value(0.5)})})}; invoke(t197252, NM(201), SITE(124632), t197253, uint32_t(4)); }); });
(void)({ const Value t197254 = P14_82129; ({ const Value t197255[] = {TX(10970), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t197254, NM(166), SITE(124633), t197255, uint32_t(2)); }); });
for (Walk t197256(listed({listed({Value(18.0), Value(19.0), Value(55.0), Value(47.0), Value(8.0)}), listed({Value(55.0), Value(47.0), Value(86.0), Value(67.6), Value(6.0)})})); t197256.next();) { const Value t197257 = listOf(t197256.now()); Value x_82148 = element(t197257, 0.0); Value y_82149 = element(t197257, 1.0); Value u_82150 = element(t197257, 2.0); Value v_82151 = element(t197257, 3.0); Value n3_82152 = element(t197257, 4.0);
{ double i_82153 = 0.0;
for (; less(Value(i_82153), n3_82152, 0); (i_82153 = (i_82153 + 1.0))) {
{
double q2_82154 = (i_82153 / num(n3_82152)); double z_82155 = ((i_82153 + 0.62) / num(n3_82152));
(void)({ const Value t197259 = P14_82129; ({ const Value t197260[] = {glue({TX(1625), add(x_82148, Value(((num(u_82150) - num(x_82148)) * q2_82154))), TX(25), add(y_82149, Value(((num(v_82151) - num(y_82149)) * q2_82154))), TX(2426), add(x_82148, Value(((num(u_82150) - num(x_82148)) * z_82155))), TX(25), add(y_82149, Value(((num(v_82151) - num(y_82149)) * z_82155)))}), Value(1.3), listed({Value(226.0), Value(224.0), Value(216.0)}), Value(0.95)}; invoke(t197259, NM(1753), SITE(124634), t197260, uint32_t(4)); }); });
}
} }
}
(void)({ const Value t197261 = P14_82129; ({ const Value t197262[] = {TX(10971), Value(0.5), TX(1414), Value(0.35)}; invoke(t197261, NM(1753), SITE(124635), t197262, uint32_t(4)); }); });
(void)f14036(TX(10972), 48.0, 68.0, listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.5), Value(0.16)}), listed({Value(1.0), Value(0.0)})}), Value(1.0), P14_82129);
(void)({ const Value t197263 = P14_82129; ({ const Value t197264[] = {TX(10973), TX(1414), Value(0.85)}; invoke(t197263, NM(76), SITE(124636), t197264, uint32_t(3)); }); });
Value L2_82137 = TX(10974);
(void)({ const Value t197265 = P14_82129; ({ const Value t197266[] = {L2_82137, TX(1414)}; invoke(t197265, NM(76), SITE(124637), t197266, uint32_t(2)); }); });
(void)({ const Value t197267 = P14_82129; ({ const Value t197268[] = {TX(10975), listed({Value(40.0), Value(47.0), Value(52.0)})}; invoke(t197267, NM(76), SITE(124638), t197268, uint32_t(2)); }); });
(void)({ const Value t197269 = P14_82129; ({ const Value t197270[] = {TX(10975), Value(22.0), Value(47.0), listed({listed({Value(0.0), TX(1557), Value(0.14)}), listed({Value(0.6), TX(1557), Value(0.0)}), listed({Value(1.0), TX(1557), Value(0.06)})})}; invoke(t197269, NM(1754), SITE(124639), t197270, uint32_t(4)); }); });
for (Walk t197271(listed({Value(73.0), Value(88.4)})); t197271.next();) { Value x_82156 = t197271.now();
{
(void)({ const Value t197272 = P14_82129; ({ const Value t197273[] = {({ const Value t197274[] = {x_82156, Value(36.0), Value(7.2), Value(7.0)}; call(G.ell_3620, undefined, t197274, uint32_t(4)); }), TX(2448)}; invoke(t197272, NM(76), SITE(124640), t197273, uint32_t(2)); }); });
(void)({ const Value t197275 = P14_82129; ({ const Value t197276[] = {TX(173), ({ const Value t197277[] = {x_82156, Value(36.0), Value(6.4), Value(6.2)}; call(G.ell_3620, undefined, t197277, uint32_t(4)); }), listed({Value(212.0), Value(216.0), Value(208.0)})}; invoke(t197275, NM(225), SITE(124641), t197276, uint32_t(3)); }); });
(void)({ const Value t197278 = P14_82129; ({ const Value t197279[] = {glue({TX(1625), Value((num(x_82156) - 3.0)), TX(25), Value(31.2), TX(10976), x_82156, TX(10977), add(x_82156, Value(3.0)), TX(10978)}), Value(0.25), TX(2448), Value(0.6)}; invoke(t197278, NM(1753), SITE(124642), t197279, uint32_t(4)); }); });
}
}
(void)({ const Value t197280 = P14_82129; ({ const Value t197281[] = {TX(1838), ({ const Value t197282[] = {Value(80.6), Value(43.8), Value(1.9), Value(1.7)}; call(G.ell_3620, undefined, t197282, uint32_t(4)); })}; invoke(t197280, NM(225), SITE(124643), t197281, uint32_t(2)); }); });
(void)({ const Value t197283 = P14_82129; ({ const Value t197284[] = {L2_82137, Value(0.4), TX(1414), Value(0.8)}; invoke(t197283, NM(1753), SITE(124644), t197284, uint32_t(4)); }); });
for (Walk t197285(listed({listed({Value(62.6), Value(44.8)}), listed({Value(68.6), Value(23.6)}), listed({Value(96.0), Value(24.6)})})); t197285.next();) { const Value t197286 = listOf(t197285.now()); Value x_82157 = element(t197286, 0.0); Value y_82158 = element(t197286, 1.0);
(void)({ const Value t197287 = P14_82129; ({ const Value t197288[] = {({ const Value t197289[] = {x_82157, y_82158, Value(0.7)}; call(G.ell_3620, undefined, t197289, uint32_t(3)); }), TX(2466)}; invoke(t197287, NM(76), SITE(124645), t197288, uint32_t(2)); }); });
}
Value M7_82138 = TX(10979);
(void)({ const Value t197290 = P14_82129; ({ const Value t197291[] = {M7_82138, listed({Value(15.0), Value(17.0), Value(19.0)})}; invoke(t197290, NM(166), SITE(124646), t197291, uint32_t(2)); }); });
(void)({ const Value t197292 = P14_82129; ({ const Value t197293[] = {M7_82138, Value(0.4), TX(1414), Value(0.8)}; invoke(t197292, NM(168), SITE(124647), t197293, uint32_t(4)); }); });
(void)({ const Value t197294 = P14_82129; ({ const Value t197295[] = {TX(10980), TX(1414)}; invoke(t197294, NM(76), SITE(124648), t197295, uint32_t(2)); }); });
for (Walk t197296(listed({Value(11.6), Value(14.0)})); t197296.next();) { Value y_82159 = t197296.now();
(void)({ const Value t197297 = P14_82129; ({ const Value t197298[] = {glue({TX(10981), y_82159, TX(10982), add(y_82159, Value(0.3))}), Value(0.3), TX(2448), Value(0.5)}; invoke(t197297, NM(1753), SITE(124649), t197298, uint32_t(4)); }); });
}
(void)({ const Value t197299 = P14_82129; ({ const Value t197300[] = {TX(10983), TX(1414)}; invoke(t197299, NM(166), SITE(124650), t197300, uint32_t(2)); }); });
(void)({ const Value t197301 = P14_82129; ({ const Value t197302[] = {TX(10984), Value(0.4), TX(2448), Value(0.6)}; invoke(t197301, NM(168), SITE(124651), t197302, uint32_t(4)); }); });
(void)({ const Value t197303 = P14_82129; ({ const Value t197304[] = {TX(10985), TX(1436)}; invoke(t197303, NM(76), SITE(124652), t197304, uint32_t(2)); }); });
(void)({ const Value t197305 = P14_82129; ({ const Value t197306[] = {TX(10986), TX(1406), Value(0.5)}; invoke(t197305, NM(76), SITE(124653), t197306, uint32_t(3)); }); });
Value G15_82139 = TX(10987);
(void)({ const Value t197307 = P14_82129; ({ const Value t197308[] = {G15_82139, TX(1436)}; invoke(t197307, NM(76), SITE(124654), t197308, uint32_t(2)); }); });
(void)({ const Value t197309 = P14_82129; ({ const Value t197310[] = {G15_82139, Value(84.0), Value(92.2), listed({listed({Value(0.0), TX(1406), Value(0.6)}), listed({Value(0.5), TX(1406), Value(0.1)}), listed({Value(1.0), TX(1345), Value(0.7)})})}; invoke(t197309, NM(1754), SITE(124655), t197310, uint32_t(4)); }); });
(void)({ const Value t197311 = P14_82129; ({ const Value t197312[] = {G15_82139, Value(0.35), TX(2429), Value(0.6)}; invoke(t197311, NM(1753), SITE(124656), t197312, uint32_t(4)); }); });
return undefined;
}
// bonnet 119312
Value w14088(const Call& c) { (void)c;     Value P14_82412 = c[0]; 
Value d_82413 = TX(11285);
(void)({ const Value t198954 = P14_82412; ({ const Value t198955[] = {d_82413, Value((-31.0)), Value((-17.0)), listed({listed({Value(0.0), TX(1406)}), listed({Value(0.7), TX(1436)}), listed({Value(1.0), TX(1345)})})}; invoke(t198954, NM(201), SITE(125274), t198955, uint32_t(4)); }); });
(void)({ const Value t198956 = P14_82412; ({ const Value t198957[] = {TX(11286), Value(0.8), TX(1414), Value(0.9)}; invoke(t198956, NM(168), SITE(125275), t198957, uint32_t(4)); }); });
(void)({ const Value t198958 = P14_82412; ({ const Value t198959[] = {TX(11287), Value(0.8), TX(1414), Value(0.9)}; invoke(t198958, NM(168), SITE(125276), t198959, uint32_t(4)); }); });
return undefined;
}
// function 122260
Value w14190(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_83190 = c.fn->held_()[0];   
(void)({ const Value t204157[] = {P14_83190, G.T55r_3707, Value(162.5), Value(40.0), Value(133.5), Value(92.0)}; call(G.paint2_3574, undefined, t204157, uint32_t(6)); });
(void)({ const Value t204158[] = {P14_83190, ({ const Value t204159[] = {TX(12310)}; call(G.half2_3567, undefined, t204159, uint32_t(1)); }), ({ const Value t204160[] = {TX(12311)}; call(G.half2_3567, undefined, t204160, uint32_t(1)); }), Value(93.0), Value(124.0)}; call(G.pane5_3576, undefined, t204158, uint32_t(5)); });
(void)({ const Value t204161 = P14_83190; ({ const Value t204162[] = {({ const Value t204163[] = {TX(12312)}; call(G.half2_3567, undefined, t204163, uint32_t(1)); }), listed({Value(16.0), Value(18.0), Value(20.0)}), Value(0.75)}; invoke(t204161, NM(166), SITE(127276), t204162, uint32_t(3)); }); });
for (Walk t204164(listed({Value((-30.0)), Value(30.0)})); t204164.next();) { Value x_83192 = t204164.now();
(void)({ const Value t204165 = P14_83190; ({ const Value t204166[] = {({ const Value t204167[] = {glue({Value((num(x_83192) - 10.0)), TX(12313), Value((num(x_83192) - 8.6)), TX(12314), Value((num(x_83192) - 5.0)), TX(12315), add(x_83192, Value(5.0)), TX(12315), add(x_83192, Value(8.6)), TX(12314), add(x_83192, Value(10.0)), TX(12316)})}; call(G.shut_3569, undefined, t204167, uint32_t(1)); }), listed({Value(14.0), Value(17.0), Value(19.0)}), Value(0.6)}; invoke(t204165, NM(76), SITE(127277), t204166, uint32_t(3)); }); });
}
for (Walk t204168(listed({Value(99.0), Value(105.0), Value(111.0), Value(117.0)})); t204168.next();) { Value y_83193 = t204168.now();
(void)({ const Value t204169 = P14_83190; ({ const Value t204170[] = {({ const Value t204171[] = {glue({TX(8913), add(y_83193, Value(0.4)), TX(190), Value((56.0 - ((num(y_83193) - 95.0) * 0.44))), TX(25), y_83193})}; call(G.arch2_3568, undefined, t204171, uint32_t(1)); }), Value(0.2), TX(2448), Value(0.3)}; invoke(t204169, NM(168), SITE(127278), t204170, uint32_t(4)); }); });
}
(void)({ const Value t204172 = P14_83190; ({ const Value t204173[] = {({ const Value t204174[] = {TX(12317)}; call(G.half2_3567, undefined, t204174, uint32_t(1)); }), Value(0.45), TX(2429), Value(0.6)}; invoke(t204172, NM(168), SITE(127279), t204173, uint32_t(4)); }); });
(void)({ const Value t204175 = P14_83190; ({ const Value t204176[] = {({ const Value t204177[] = {TX(12318)}; call(G.run4_3570, undefined, t204177, uint32_t(1)); }), Value(1.1), TX(1414), Value(0.95)}; invoke(t204175, NM(168), SITE(127280), t204176, uint32_t(4)); }); });
(void)({ const Value t204178 = P14_83190; ({ const Value t204179[] = {({ const Value t204180[] = {Value(4.0), Value(92.4), Value(1.6), Value(1.2)}; call(G.ov2_3571, undefined, t204180, uint32_t(4)); }), TX(1414)}; invoke(t204178, NM(166), SITE(127281), t204179, uint32_t(2)); }); });
(void)({ const Value t204181 = P14_83190; ({ const Value t204182[] = {({ const Value t204183[] = {TX(12319)}; call(G.half2_3567, undefined, t204183, uint32_t(1)); }), Value(84.0), Value(93.0), listed({listed({Value(0.0), TX(1345), Value(0.0)}), listed({Value(0.5), TX(1345), Value(0.26)}), listed({Value(1.0), TX(1345), Value(0.55)})})}; invoke(t204181, NM(201), SITE(127282), t204182, uint32_t(4)); }); });
(void)({ const Value t204184 = P14_83190; ({ const Value t204185[] = {({ const Value t204186[] = {TX(12320)}; call(G.half2_3567, undefined, t204186, uint32_t(1)); }), Value(79.0), Value(86.0), listed({listed({Value(0.0), TX(1406), Value(0.26)}), listed({Value(1.0), TX(1406), Value(0.0)})})}; invoke(t204184, NM(201), SITE(127283), t204185, uint32_t(4)); }); });
(void)({ const Value t204187 = P14_83190; ({ const Value t204188[] = {({ const Value t204189[] = {Value(0.0), Value(86.8), Value(1.3)}; call(G.ov2_3571, undefined, t204189, uint32_t(3)); }), TX(1414), Value(0.8)}; invoke(t204187, NM(166), SITE(127284), t204188, uint32_t(3)); }); });
(void)({ const Value t204190 = P14_83190; ({ const Value t204191[] = {({ const Value t204192[] = {TX(12321)}; call(G.run4_3570, undefined, t204192, uint32_t(1)); }), Value(0.4), TX(2429), Value(0.55)}; invoke(t204190, NM(1753), SITE(127285), t204191, uint32_t(4)); }); });
return undefined;
}
// rear 122622
Value w14206(const Call& c) { Globals& G = *now_; (void)c;     Value P14_83252 = c[0]; 
(void)({ const Value t204836 = P14_83252; ({ const Value t204837[] = {({ const Value t204838[] = {Value((-66.0)), Value(17.0), Value(132.0), Value(24.0)}; call(G.box6_3572, undefined, t204838, uint32_t(4)); }), TX(1414)}; invoke(t204836, NM(166), SITE(127507), t204837, uint32_t(2)); }); });
(void)({ const Value t204839 = P14_83252; ({ const Value t204840[] = {Value(80.0), Value(33.3), Value(33.0)}; invoke(t204839, NM(518), SITE(127508), t204840, uint32_t(3)); }); });
(void)({ const Value t204841[] = {P14_83252, ({ const Value t204842[] = {G.E51r_3713}; call(G.half2_3567, undefined, t204842, uint32_t(1)); }), Value(197.0), Value(24.0), Value(112.4), Value(84.0)}; call(G.paint2_3574, undefined, t204841, uint32_t(6)); });
Value T4_83253 = ({ const Value t204843[] = {TX(12452)}; call(G.half2_3567, undefined, t204843, uint32_t(1)); });
(void)({ const Value t204844 = P14_83252; ({ const Value t204845[] = {T4_83253, listed({Value(38.0), Value(44.0), Value(48.0)})}; invoke(t204844, NM(166), SITE(127509), t204845, uint32_t(2)); }); });
(void)({ const Value t204846 = P14_83252; ({ const Value t204847[] = {T4_83253, Value(86.0), Value(111.0), listed({listed({Value(0.0), listed({Value(96.0), Value(106.0), Value(113.0)})}), listed({Value(0.35), listed({Value(126.0), Value(138.0), Value(146.0)})}), listed({Value(0.7), listed({Value(150.0), Value(162.0), Value(169.0)})}), listed({Value(1.0), listed({Value(188.0), Value(198.0), Value(203.0)})})})}; invoke(t204846, NM(201), SITE(127510), t204847, uint32_t(4)); }); });
(void)({ const Value t204848 = P14_83252; ({ const Value t204849[] = {({ const Value t204850[] = {TX(12453)}; call(G.half2_3567, undefined, t204850, uint32_t(1)); }), listed({Value(52.0), Value(58.0), Value(62.0)}), Value(0.35)}; invoke(t204848, NM(166), SITE(127511), t204849, uint32_t(3)); }); });
(void)({ const Value t204851 = P14_83252; ({ const Value t204852[] = {T4_83253, Value(0.7), TX(1414), Value(0.75)}; invoke(t204851, NM(168), SITE(127512), t204852, uint32_t(4)); }); });
for (Walk t204853(listed({listed({Value(90.6), Value(42.0), Value(5.6)}), listed({Value(94.6), Value(41.0), Value(5.4)}), listed({Value(98.4), Value(39.6), Value(5.2)}), listed({Value(102.0), Value(37.6), Value(5.0)}), listed({Value(105.4), Value(34.6), Value(5.0)})})); t204853.next();) { const Value t204854 = listOf(t204853.now()); Value y_83255 = element(t204854, 0.0); Value a2_83256 = element(t204854, 1.0); Value b_83257 = element(t204854, 2.0);
{
Value d_83258 = ({ const Value t204855[] = {glue({b_83257, TX(25), Value((num(y_83255) - 1.1)), TX(8692), a2_83256, TX(25), Value((num(y_83255) - 1.1)), TX(8692), Value((num(a2_83256) - 1.4)), TX(25), add(y_83255, Value(1.0)), TX(8692), b_83257, TX(25), add(y_83255, Value(1.0)), TX(1386)})}; call(G.shut_3569, undefined, t204855, uint32_t(1)); });
(void)({ const Value t204856 = P14_83252; ({ const Value t204857[] = {d_83258, listed({Value(16.0), Value(18.0), Value(20.0)})}; invoke(t204856, NM(76), SITE(127513), t204857, uint32_t(2)); }); });
(void)({ const Value t204858 = P14_83252; ({ const Value t204859[] = {d_83258, Value(0.3), TX(1557), Value(0.4)}; invoke(t204858, NM(1753), SITE(127514), t204859, uint32_t(4)); }); });
}
}
(void)({ const Value t204860 = P14_83252; ({ const Value t204861[] = {({ const Value t204862[] = {TX(12454)}; call(G.half2_3567, undefined, t204862, uint32_t(1)); }), Value(84.0), Value(88.6), listed({listed({Value(0.0), TX(1406), Value(0.3)}), listed({Value(0.4), TX(1345), Value(0.1)}), listed({Value(1.0), TX(1345), Value(0.45)})})}; invoke(t204860, NM(201), SITE(127515), t204861, uint32_t(4)); }); });
for (Walk t204863(listed({Value(85.2), Value(86.1)})); t204863.next();) { Value y_83259 = t204863.now();
(void)({ const Value t204864 = P14_83252; ({ const Value t204865[] = {glue({TX(12366), y_83259, TX(12455)}), Value(0.45), TX(1414), Value(0.75)}; invoke(t204864, NM(1753), SITE(127516), t204865, uint32_t(4)); }); });
}
Value M7_83254 = ({ const Value t204866[] = {TX(12456)}; call(G.half2_3567, undefined, t204866, uint32_t(1)); });
(void)({ const Value t204867 = P14_83252; ({ const Value t204868[] = {M7_83254, listed({Value(13.0), Value(14.0), Value(15.0)})}; invoke(t204867, NM(166), SITE(127517), t204868, uint32_t(2)); }); });
(void)({ const Value t204869 = P14_83252; ({ const Value t204870[] = {({ const Value t204871[] = {Value((-46.0)), Value(70.0), Value(20.0), Value(7.4), Value(1.0)}; call(G.box6_3572, undefined, t204871, uint32_t(5)); }), listed({Value(92.0), Value(96.0), Value(98.0)}), Value(0.35)}; invoke(t204869, NM(166), SITE(127518), t204870, uint32_t(3)); }); });
(void)({ const Value t204872 = P14_83252; ({ const Value t204873[] = {({ const Value t204874[] = {Value(20.0), Value(70.0), Value(26.0), Value(7.4), Value(1.0)}; call(G.box6_3572, undefined, t204874, uint32_t(5)); }), listed({Value(92.0), Value(96.0), Value(98.0)}), Value(0.35)}; invoke(t204872, NM(166), SITE(127519), t204873, uint32_t(3)); }); });
(void)({ const Value t204875 = P14_83252; ({ const Value t204876[] = {({ const Value t204877[] = {Value((-34.0)), Value(54.0), Value(68.0), Value(5.0), Value(1.0)}; call(G.box6_3572, undefined, t204877, uint32_t(5)); }), listed({Value(66.0), Value(70.0), Value(72.0)}), Value(0.4)}; invoke(t204875, NM(166), SITE(127520), t204876, uint32_t(3)); }); });
{ double y_83260 = 54.0; double q2_83261 = 0.0;
for (; (y_83260 < 78.0); (void)(y_83260 = (y_83260 + 1.5)), (q2_83261 = (q2_83261 + 1.0))) {
{ double x_83262 = (1.0 + (Jmod(q2_83261, 2.0) * 1.1));
for (; (x_83262 < 86.0); (void)(x_83262 = (x_83262 + 2.2))) {
(void)({ const Value t204880 = P14_83252; ({ const Value t204881[] = {({ const Value t204882[] = {Value(x_83262), Value(y_83260), Value(0.55), Value(0.4)}; call(G.ov2_3571, undefined, t204882, uint32_t(4)); }), listed({Value(58.0), Value(62.0), Value(65.0)}), Value(0.55)}; invoke(t204880, NM(76), SITE(127521), t204881, uint32_t(3)); }); });
} }
} }
(void)({ const Value t204883 = P14_83252; ({ const Value t204884[] = {M7_83254, Value(0.7), TX(2429), Value(0.8)}; invoke(t204883, NM(168), SITE(127522), t204884, uint32_t(4)); }); });
for (Walk t204885(listed({Value(58.8), Value(77.2)})); t204885.next();) { Value x_83263 = t204885.now();
{
(void)({ const Value t204886 = P14_83252; ({ const Value t204887[] = {({ const Value t204888[] = {x_83263, Value(65.6), Value(9.3)}; call(G.ov2_3571, undefined, t204888, uint32_t(3)); }), listed({Value(10.0), Value(11.0), Value(12.0)})}; invoke(t204886, NM(76), SITE(127523), t204887, uint32_t(2)); }); });
(void)({ const Value t204889 = P14_83252; ({ const Value t204890[] = {({ const Value t204891[] = {x_83263, Value(65.6), Value(9.0)}; call(G.ov2_3571, undefined, t204891, uint32_t(3)); }), Value(0.5), listed({Value(84.0), Value(88.0), Value(91.0)}), Value(0.6)}; invoke(t204889, NM(1753), SITE(127524), t204890, uint32_t(4)); }); });
}
}
(void)({ const Value t204892 = P14_83252; ({ const Value t204893[] = {TX(1838), ({ const Value t204894[] = {Value(77.2), Value(65.6), Value(7.7)}; call(G.ov2_3571, undefined, t204894, uint32_t(3)); }), listed({Value(206.0), Value(104.0), Value(24.0)})}; invoke(t204892, NM(225), SITE(127525), t204893, uint32_t(3)); }); });
(void)({ const Value t204895 = P14_83252; ({ const Value t204896[] = {({ const Value t204897[] = {Value(77.2), Value(65.6), Value(5.6)}; call(G.ov2_3571, undefined, t204897, uint32_t(3)); }), Value(0.3), TX(1414), Value(0.25)}; invoke(t204895, NM(1753), SITE(127526), t204896, uint32_t(4)); }); });
(void)({ const Value t204898 = P14_83252; ({ const Value t204899[] = {TX(2459), ({ const Value t204900[] = {Value(77.2), Value(65.6), Value(3.4)}; call(G.ov2_3571, undefined, t204900, uint32_t(3)); }), listed({Value(206.0), Value(210.0), Value(208.0)})}; invoke(t204898, NM(225), SITE(127527), t204899, uint32_t(3)); }); });
(void)({ const Value t204901 = P14_83252; ({ const Value t204902[] = {TX(23), ({ const Value t204903[] = {Value(58.8), Value(65.6), Value(7.7)}; call(G.ov2_3571, undefined, t204903, uint32_t(3)); }), listed({Value(168.0), Value(24.0), Value(22.0)})}; invoke(t204901, NM(225), SITE(127528), t204902, uint32_t(3)); }); });
(void)({ const Value t204904 = P14_83252; ({ const Value t204905[] = {({ const Value t204906[] = {Value(58.8), Value(65.6), Value(5.6)}; call(G.ov2_3571, undefined, t204906, uint32_t(3)); }), Value(0.3), TX(1414), Value(0.25)}; invoke(t204904, NM(1753), SITE(127529), t204905, uint32_t(4)); }); });
(void)({ const Value t204907 = P14_83252; ({ const Value t204908[] = {({ const Value t204909[] = {Value(58.8), Value(65.6), Value(3.2)}; call(G.ov2_3571, undefined, t204909, uint32_t(3)); }), listed({Value(120.0), Value(14.0), Value(16.0)}), Value(0.7)}; invoke(t204907, NM(76), SITE(127530), t204908, uint32_t(3)); }); });
for (Walk t204910(listed({Value(58.8), Value(77.2)})); t204910.next();) { Value x_83264 = t204910.now();
(void)({ const Value t204911 = P14_83252; ({ const Value t204912[] = {({ const Value t204913[] = {x_83264, Value(65.6), Value(7.7)}; call(G.ov2_3571, undefined, t204913, uint32_t(3)); }), Value(58.0), Value(73.4), listed({listed({Value(0.0), TX(1414), Value(0.3)}), listed({Value(0.5), TX(1414), Value(0.0)}), listed({Value(0.8), TX(1557), Value(0.2)}), listed({Value(1.0), TX(1557), Value(0.1)})})}; invoke(t204911, NM(1754), SITE(127531), t204912, uint32_t(4)); }); });
}
(void)({ const Value t204914 = P14_83252; ({ const Value t204915[] = {Value(0.0), Value(65.4), Value(52.0), Value(11.0)}; invoke(t204914, NM(547), SITE(127532), t204915, uint32_t(4)); }); });
(void)({ const Value t204916 = P14_83252; ({ const Value t204917[] = {({ const Value t204918[] = {TX(12457)}; call(G.half2_3567, undefined, t204918, uint32_t(1)); }), Value(48.0), Value(52.4), listed({listed({Value(0.0), TX(1406), Value(0.2)}), listed({Value(1.0), TX(1345), Value(0.3)})})}; invoke(t204916, NM(201), SITE(127533), t204917, uint32_t(4)); }); });
(void)({ const Value t204919 = P14_83252; ({ const Value t204920[] = {({ const Value t204921[] = {TX(12458)}; call(G.half2_3567, undefined, t204921, uint32_t(1)); }), TX(1414)}; invoke(t204919, NM(166), SITE(127534), t204920, uint32_t(2)); }); });
(void)({ const Value t204922 = P14_83252; ({ const Value t204923[] = {({ const Value t204924[] = {Value(91.4), Value(47.0), Value(2.6), Value(12.0), Value(0.5)}; call(G.box6_3572, undefined, t204924, uint32_t(5)); }), TX(1414), Value(0.95)}; invoke(t204922, NM(76), SITE(127535), t204923, uint32_t(3)); }); });
(void)({ const Value t204925 = P14_83252; ({ const Value t204926[] = {({ const Value t204927[] = {Value(92.7), Value(53.6), Value(0.8)}; call(G.ov2_3571, undefined, t204927, uint32_t(3)); }), listed({Value(150.0), Value(154.0), Value(156.0)})}; invoke(t204925, NM(76), SITE(127536), t204926, uint32_t(2)); }); });
(void)({ const Value t204928 = P14_83252; ({ const Value t204929[] = {({ const Value t204930[] = {TX(12459)}; call(G.half2_3567, undefined, t204930, uint32_t(1)); }), Value(36.0), Value(45.8), listed({listed({Value(0.0), TX(1345), Value(0.0)}), listed({Value(1.0), TX(1345), Value(0.3)})})}; invoke(t204928, NM(201), SITE(127537), t204929, uint32_t(4)); }); });
(void)({ const Value t204931 = P14_83252; ({ const Value t204932[] = {({ const Value t204933[] = {Value(67.0), Value(31.2), Value(16.0), Value(7.4), Value(0.5)}; call(G.box6_3572, undefined, t204933, uint32_t(5)); }), TX(1414)}; invoke(t204931, NM(76), SITE(127538), t204932, uint32_t(2)); }); });
(void)({ const Value t204934 = P14_83252; ({ const Value t204935[] = {({ const Value t204936[] = {Value(68.0), Value(32.2), Value(14.0), Value(5.4), Value(0.4)}; call(G.box6_3572, undefined, t204936, uint32_t(5)); }), listed({Value(150.0), Value(22.0), Value(24.0)})}; invoke(t204934, NM(76), SITE(127539), t204935, uint32_t(2)); }); });
(void)({ const Value t204937 = P14_83252; ({ const Value t204938[] = {({ const Value t204939[] = {Value(68.0), Value(32.2), Value(14.0), Value(5.4), Value(0.4)}; call(G.box6_3572, undefined, t204939, uint32_t(5)); }), Value(32.0), Value(37.6), listed({listed({Value(0.0), TX(1414), Value(0.3)}), listed({Value(1.0), TX(1557), Value(0.25)})})}; invoke(t204937, NM(1754), SITE(127540), t204938, uint32_t(4)); }); });
(void)({ const Value t204940 = P14_83252; ({ const Value t204941[] = {({ const Value t204942[] = {TX(12460)}; call(G.half2_3567, undefined, t204942, uint32_t(1)); }), TX(1414)}; invoke(t204940, NM(166), SITE(127541), t204941, uint32_t(2)); }); });
(void)({ const Value t204943 = P14_83252; ({ const Value t204944[] = {({ const Value t204945[] = {TX(12461)}; call(G.shut_3569, undefined, t204945, uint32_t(1)); }), Value(24.0), Value(32.4), listed({listed({Value(0.0), TX(1748), Value(0.4)}), listed({Value(1.0), TX(1748), Value(0.8)})})}; invoke(t204943, NM(1754), SITE(127542), t204944, uint32_t(4)); }); });
(void)({ const Value t204946 = P14_83252; ({ const Value t204947[] = {({ const Value t204948[] = {Value((-16.0)), Value(25.4), Value(32.0), Value(11.4), Value(5.4)}; call(G.box6_3572, undefined, t204948, uint32_t(5)); }), listed({Value(15.0), Value(16.0), Value(17.0)})}; invoke(t204946, NM(166), SITE(127543), t204947, uint32_t(2)); }); });
(void)({ const Value t204949 = P14_83252; ({ const Value t204950[] = {({ const Value t204951[] = {Value((-16.0)), Value(25.4), Value(32.0), Value(11.4), Value(5.4)}; call(G.box6_3572, undefined, t204951, uint32_t(5)); }), Value(0.5), TX(2429), Value(0.8)}; invoke(t204949, NM(168), SITE(127544), t204950, uint32_t(4)); }); });
(void)({ const Value t204952 = P14_83252; ({ const Value t204953[] = {Value(9.4), Value(31.1), Value(5.4), Value(3.3)}; invoke(t204952, NM(720), SITE(127545), t204953, uint32_t(4)); }); });
(void)({ const Value t204954 = P14_83252; ({ const Value t204955[] = {Value(0.0), Value(31.1), Value(3.1), Value(3.1), Value(false)}; invoke(t204954, NM(720), SITE(127546), t204955, uint32_t(5)); }); });
return undefined;
}
// draw 124064
Value w14287(const Call& c) { Globals& G = *now_; (void)c;     Value P14_83786 = c[0]; Value L2_83787 = c[1]; Value X_83788 = c[2]; 
const Value t207596 = listOf(({ const Value t207595[] = {P14_83786, L2_83787, X_83788, made(SHAPE(1962), {Value(0.8), Value(0.8), Value(7.0), Value(5.0), Value(4.0)})}; call(G.gap2_3732, undefined, t207595, uint32_t(4)); })); Value x_83789 = element(t207596, 0.0); Value y_83790 = element(t207596, 1.0);
(void)({ const Value t207597[] = {P14_83786, ({ const Value t207598[] = {Value((num(x_83789) * 0.44)), Value((num(L2_83787) * 0.2)), Value((num(x_83789) * 0.52)), Value((num(y_83790) - 4.0))}; call(G.two5_3740, undefined, t207598, uint32_t(4)); }), Value(0.2), Value(1.4)}; call(G.fold_3734, undefined, t207597, uint32_t(4)); });
(void)({ const Value t207599[] = {P14_83786, ({ const Value t207600[] = {Value((num(x_83789) * 0.47)), Value((num(L2_83787) * 0.2)), Value((num(x_83789) * 0.55)), Value((num(y_83790) - 4.0))}; call(G.two5_3740, undefined, t207600, uint32_t(4)); }), Value(1.8), Value(0.18)}; call(G.dim8_3731, undefined, t207599, uint32_t(4)); });
Value q2_83791 = listed({Value((num(x_83789) * 0.22)), Value((num(L2_83787) * 0.09)), Value((num(x_83789) * 0.6)), Value((num(L2_83787) * 0.26))});
(void)({ const Value t207601[] = {P14_83786, Value((num(x_83789) * 0.6)), Value((num(x_83789) * 0.6)), Value((num(L2_83787) * 0.09)), Value((num(L2_83787) * 0.26)), Value((-2.2)), Value(3.0), made(SHAPE(1967), {Value(4.0), Value(4.0)})}; call(G.swell_3729, undefined, t207601, uint32_t(8)); });
(void)({ const Value t207602[] = {P14_83786, Value((num(x_83789) * 0.22)), Value((num(x_83789) * 0.22)), Value((num(L2_83787) * 0.09)), Value((num(L2_83787) * 0.26)), Value(2.2), Value(3.0), made(SHAPE(1967), {Value(4.0), Value(4.0)})}; call(G.swell_3729, undefined, t207602, uint32_t(8)); });
(void)({ const Value t207603[] = {P14_83786, Value((num(x_83789) * 0.48)), Value((num(x_83789) * 0.56)), Value((num(L2_83787) * 0.2)), Value((num(y_83790) - 2.0)), Value(1.8), Value(10.0), made(SHAPE(1972), {Value(30.0)})}; call(G.swell_3729, undefined, t207603, uint32_t(8)); });
if (!truthy(get(get(P14_83786, NM(94), SITE(128378)), NM(361), SITE(128379)))) {
(void)({ const Value t207604 = P14_83786; ({ const Value t207605[] = {({ Arr* t207606 = array(2); spread(t207606, q2_83791); t207606->push(Value(3.0)); const Value t207606r = call(G.box8_3737, undefined, t207606->a, uint32_t(t207606->n)); keep(t207606); t207606r; }), TX(1414), Value(0.3)}; invoke(t207604, NM(76), SITE(128380), t207605, uint32_t(3)); }); });
}
(void)({ const Value t207607 = P14_83786; ({ const Value t207608[] = {({ Arr* t207609 = array(2); spread(t207609, q2_83791); t207609->push(Value(3.0)); const Value t207609r = call(G.box8_3737, undefined, t207609->a, uint32_t(t207609->n)); keep(t207609); t207609r; }), Value(0.5), TX(1414), Value(0.7)}; invoke(t207607, NM(1753), SITE(128381), t207608, uint32_t(4)); }); });
(void)({ const Value t207610[] = {P14_83786, Value((num(x_83789) * 0.41)), Value((num(L2_83787) * 0.12)), Value((num(L2_83787) * 0.22)), Value((num(x_83789) * 0.13)), Value(4.0)}; call(G.slits_3736, undefined, t207610, uint32_t(6)); });
return undefined;
}
// full 125140
Value w14431(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_84366 = c[0]; Value t208989 = c[1]; if (t208989.undef()) t208989 = Value(1500.0); Value far6_84367 = t208989; 
double b_84368 = (less(far6_84367, Value(100.0), 0) ? 12.0 : 30.0);
{ double k_84369 = std::floor(((num(s2_84366) - b_84368) / 100.0));
for (; ({ double t208991 = k_84369; (t208991 < std::floor((num(add(s2_84366, far6_84367)) / 100.0))); }); (k_84369 = (k_84369 + 1.0))) {
if (!truthy(({ const Value t208992 = get(self, NM(183), SITE(129273)); ({ const Value t208993[] = {Value(k_84369)}; invoke(t208992, NM(10), SITE(129274), t208993, uint32_t(1)); }); }))) {
return Value(false);
}
} }
{ double k_84370 = std::floor(((num(s2_84366) - b_84368) / 200.0));
for (; ({ double t208995 = k_84370; (t208995 < std::floor((num(add(s2_84366, far6_84367)) / 200.0))); }); (k_84370 = (k_84370 + 1.0))) {
if (!truthy(({ const Value t208996 = get(self, NM(596), SITE(129275)); ({ const Value t208997[] = {Value(k_84370)}; invoke(t208996, NM(10), SITE(129276), t208997, uint32_t(1)); }); }))) {
return Value(false);
}
} }
return Value(!!truthy(({ Value t208999; t208999 = element(({ const Value t209000 = get(self, NM(295), SITE(129277)); if (t209000.none()) goto L208998; get(t209000, NM(117), SITE(129278)); }), 0.0); L208998: t208999; })));
}
// waits 125529
Value w14481(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_84610 = c[0]; Value ms_84611 = c[1]; 
if (less(ms_84611, Value(40.0), 0)) {
(void)({ const bool t209467 = false; set(self, NM(1978), Value(t209467), SITE(129671)); t209467; });
}
if (truthy(({ const bool t209468 = less(ms_84611, Value(3000.0), 1); t209468 ? Value(t209468) : get(self, NM(1978), SITE(129672)); }))) {
return Value(false);
}
Value t_84612 = get(({ const Value t209469 = get(self, NM(30), SITE(129673)); ({ const Value t209470[] = {s2_84610}; invoke(t209469, NM(66), SITE(129674), t209470, uint32_t(1)); }); }), NM(1271), SITE(129675));
if ((!truthy(({ const Value t209471[] = {get(self, NM(30), SITE(129676)), s2_84610}; call(G.domeAt_2502, undefined, t209471, uint32_t(2)); })) && !truthy(({ Value t209473; t209473 = ({ const Value t209475 = ({ const Value t209474 = t_84612; if (t209474.none()) goto L209472; get(t209474, NM(1315), SITE(129677)); }); ({ const Value t209476[] = {Value(function(w14482, "", 1, {s2_84610}, 2))}; invoke(t209475, NM(8), SITE(129678), t209476, uint32_t(1)); }); }); L209472: t209473; })))) {
return Value(false);
}
for (Walk t209477(({ const Value t209478 = get(get(get(self, NM(1369), SITE(129679)), NM(1740), SITE(129680)), NM(183), SITE(129681)); invoke(t209478, NM(1277), SITE(129682), nullptr, uint32_t(0)); })); t209477.next();) { Value q2_84614 = t209477.now();
if (truthy(({ const bool t209482 = (less(add(get(q2_84614, NM(64), SITE(129683)), Value(100.0)), s2_84610, 1) && ({ Value t209479 = get(q2_84614, NM(64), SITE(129684)); less(t209479, add(s2_84610, Value(300.0)), 0); })); !t209482 ? Value(t209482) : ({ const Value t209480 = get(q2_84614, NM(419), SITE(129685)); ({ const Value t209481[] = {Value(function(w14483, "", 1, {}, 2))}; invoke(t209480, NM(8), SITE(129686), t209481, uint32_t(1)); }); }); }))) {
{
(void)({ const bool t209483 = true; set(self, NM(1978), Value(t209483), SITE(129687)); t209483; });
return Value(false);
}
}
}
return Value(true);
}
// unit2 126796
Value w14581(const Call& c) { (void)c;     Value c2_85360 = c[0]; 
return listed({Value((num(element(c2_85360, 0.0)) / 255.0)), Value((num(element(c2_85360, 1.0)) / 255.0)), Value((num(element(c2_85360, 2.0)) / 255.0))});
}
// wire 126928
Value w14599(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value st4_85449 = c[0]; 
Value o_85450 = Value(object());
for (Keys t211627(st4_85449); t211627.next();) { Value k_85454 = t211627.now();
{
Value v_85455 = element(st4_85449, k_85454);
if (((equal(Value(kindOf(v_85455)), TX(1736)) || equal(Value(kindOf(v_85455)), TX(88))) || equal(Value(kindOf(v_85455)), TX(12928)))) {
(void)({ const Value t211628 = v_85455; put(o_85450, k_85454, t211628); t211628; });
}
}
}
Value W8_85451 = get(get(self, NM(30), SITE(131480)), NM(389), SITE(131481)); Value H6_85452 = get(get(self, NM(968), SITE(131482)), NM(102), SITE(131483)); Value here3_85453 = Value(object());
for (Walk t211629(G.AIR6_3859); t211629.next();) { Value k_85456 = t211629.now();
if (({ Value t211630 = element(H6_85452, k_85456); !equal(t211630, ({ 0.0; undefined; })); })) {
(void)({ const Value t211631 = element(H6_85452, k_85456); put(here3_85453, k_85456, t211631); t211631; });
}
}
if (truthy(get(st4_85449, NM(389), SITE(131484)))) {
(void)({ const Value t211632 = get(st4_85449, NM(389), SITE(131485)); set(o_85450, NM(389), t211632, SITE(131486)); t211632; });
}
if (truthy(get(st4_85449, NM(2702), SITE(131487)))) {
(void)({ const Value t211633 = get(st4_85449, NM(2702), SITE(131488)); set(o_85450, NM(2702), t211633, SITE(131489)); t211633; });
}
(void)({ const Value t211634 = here3_85453; set(o_85450, NM(102), t211634, SITE(131490)); t211634; });
(void)({ const Value t211639 = (truthy(W8_85451) ? made(SHAPE(2016), {({ const Value t211635 = get(W8_85451, NM(9), SITE(131491)); truthy(t211635) ? t211635 : TX(26); }), ({ const Value t211636 = get(W8_85451, NM(919), SITE(131492)); truthy(t211636) ? t211636 : TX(26); }), ({ const Value t211637 = get(W8_85451, NM(832), SITE(131493)); !t211637.none() ? t211637 : Value(1.0); }), ({ Obj* t211638 = object(1); copyInto(t211638, get(W8_85451, NM(2703), SITE(131494))); Value{t211638}; })}) : made(SHAPE(2016), {TX(26), TX(26), Value(1.0), Value(object())})); set(o_85450, NM(295), t211639, SITE(131495)); t211639; });
return o_85450;
}
// function 127294
Value w14633(const Call& c) { Globals& G = *now_; (void)c;   const Value i_85629 = c.fn->held_()[0];  Value v_85630 = c[0]; Value k_85631 = c[1]; 
return ({ const Value t212425[] = {Value((num(v_85630) / Jmax(0.04, num(element(get(i_85629, NM(190), SITE(132266)), k_85631))))), Value(0.4), Value(2.5)}; call(G.clamp_25, undefined, t212425, uint32_t(3)); });
}
// function 127517
Value w14654(const Call& c) { (void)c;     Value a2_85783 = c[0]; Value b_85784 = c[1]; 
return Value(({ Value t212838 = get(get(element(b_85784, 1.0), NM(94), SITE(132676)), NM(3174), SITE(132677)); (num(t212838) - num(get(get(element(a2_85783, 1.0), NM(94), SITE(132678)), NM(3174), SITE(132679)))); }));
}
// norm2 128088
Value w14712(const Call& c) { Globals& G = *now_; (void)c;     Value i_86052 = c[0]; 
Value P14_86053 = element(G.PANELS_3893, i_86052);
if (!truthy(P14_86053)) {
return Value(array());
}
const Value t213268 = P14_86053; needObject(t213268); Value list4_86054 = get(t213268, NM(73), SITE(133015)); Value look7_86055 = restOf(t213268, {NM(73)});
return ({ const Value t213269 = list4_86054; ({ const Value t213270[] = {Value(function(w14713, "", 1, {look7_86055}, 2))}; invoke(t213269, NM(41), SITE(133016), t213270, uint32_t(1)); }); });
}
// function 128427
Value w14757(const Call& c) { (void)c;   const Value v_86308 = c.fn->held_()[0];  Value q2_86311 = c[0]; 
return Value(equal(element(q2_86311, 0.0), v_86308));
}
// function 128429
Value w14758(const Call& c) { Globals& G = *now_; (void)c;     const Value t213828 = listOf(c[0]); Value v_86312 = element(t213828, 0.0); 
return listed({v_86312, Value(toStr(Value((Jround((num(({ const Value t213829 = G.U_107; ({ const Value t213830[] = {TX(4702), v_86312}; invoke(t213829, NM(274), SITE(133543), t213830, uint32_t(2)); }); })) / 10.0)) * 10.0))))});
}
// crank 128852
Value w14823(const Call& c) { (void)c;     Value D9_86665 = c[0]; Value b_86666 = c[1]; Value h4_86667 = c[2]; Value x_86668 = c[3]; Value y_86669 = c[4]; Value t214559 = c[5]; if (t214559.undef()) t214559 = TX(2466); Value col_86670 = t214559; 
(void)({ const Value t214560 = D9_86665; ({ const Value t214561[] = {({ const Value t214562 = D9_86665; ({ const Value t214563[] = {b_86666, h4_86667, Value(2.4)}; invoke(t214562, NM(40), SITE(134086), t214563, uint32_t(3)); }); }), TX(2434), Value(1.0), Value(1.0)}; invoke(t214560, NM(166), SITE(134087), t214561, uint32_t(4)); }); });
(void)({ const Value t214564 = D9_86665; ({ const Value t214565[] = {({ const Value t214566 = D9_86665; ({ const Value t214567[] = {b_86666, h4_86667, Value(2.4)}; invoke(t214566, NM(40), SITE(134088), t214567, uint32_t(3)); }); }), Value(0.3), TX(2448), Value(0.8), Value(1.0)}; invoke(t214564, NM(313), SITE(134089), t214565, uint32_t(5)); }); });
(void)({ const Value t214568 = D9_86665; ({ const Value t214569[] = {listed({listed({b_86666, h4_86667}), listed({add(b_86666, x_86668), add(h4_86667, y_86669)})}), Value(1.7), col_86670, Value(1.0), Value(3.0)}; invoke(t214568, NM(168), SITE(134090), t214569, uint32_t(5)); }); });
(void)({ const Value t214570 = D9_86665; ({ const Value t214571[] = {listed({listed({Value((num(b_86666) - 0.3)), h4_86667}), listed({Value((num(add(b_86666, x_86668)) - 0.3)), add(h4_86667, y_86669)})}), Value(0.3), TX(1557), Value(0.3), Value(3.0)}; invoke(t214570, NM(168), SITE(134091), t214571, uint32_t(5)); }); });
(void)({ const Value t214572 = D9_86665; ({ const Value t214573[] = {({ const Value t214574 = D9_86665; ({ const Value t214575[] = {add(b_86666, x_86668), add(h4_86667, y_86669), Value(2.0)}; invoke(t214574, NM(40), SITE(134092), t214575, uint32_t(3)); }); }), TX(1414), Value(1.0), Value(6.0)}; invoke(t214572, NM(166), SITE(134093), t214573, uint32_t(4)); }); });
(void)({ const Value t214576 = D9_86665; ({ const Value t214577[] = {({ const Value t214578 = D9_86665; ({ const Value t214579[] = {add(b_86666, x_86668), add(h4_86667, y_86669), Value(2.0)}; invoke(t214578, NM(40), SITE(134094), t214579, uint32_t(3)); }); }), Value(0.3), TX(2448), Value(0.7), Value(6.0)}; invoke(t214576, NM(313), SITE(134095), t214577, uint32_t(5)); }); });
return undefined;
}
// door 129406
Value w14853(const Call& c) { (void)c;     Value D9_86758 = c[0]; 
(void)({ const Value t215217 = D9_86758; ({ const Value t215218[] = {TX(13122), Value(0.4), TX(1414), Value(0.7)}; invoke(t215217, NM(168), SITE(134393), t215218, uint32_t(4)); }); });
(void)({ const Value t215219 = D9_86758; ({ const Value t215220[] = {TX(13123), listed({Value(44.0), Value(47.0), Value(50.0)})}; invoke(t215219, NM(166), SITE(134394), t215220, uint32_t(2)); }); });
(void)({ const Value t215221 = D9_86758; ({ const Value t215222[] = {TX(13123), listed({listed({Value(0.0), TX(1557), Value(0.08)}), listed({Value(0.5), TX(1557), Value(0.0)}), listed({Value(1.0), TX(1414), Value(0.3)})})}; invoke(t215221, NM(201), SITE(134395), t215222, uint32_t(2)); }); });
(void)({ const Value t215223 = D9_86758; ({ const Value t215224[] = {TX(13123), Value(0.4), TX(1414), Value(0.75)}; invoke(t215223, NM(313), SITE(134396), t215224, uint32_t(4)); }); });
(void)({ const Value t215225 = D9_86758; ({ const Value t215226[] = {TX(13124), listed({Value(30.0), Value(32.0), Value(34.0)}), Value(1.0), Value(1.5)}; invoke(t215225, NM(166), SITE(134397), t215226, uint32_t(4)); }); });
(void)({ const Value t215227 = D9_86758; ({ const Value t215228[] = {TX(13125), listed({Value(184.0), Value(191.0), Value(195.0)}), Value(1.0), Value(1.5)}; invoke(t215227, NM(166), SITE(134398), t215228, uint32_t(4)); }); });
(void)({ const Value t215229 = D9_86758; ({ const Value t215230[] = {TX(13126), Value(3.0), listed({Value(17.0), Value(19.0), Value(20.0)}), Value(1.0), Value(4.0)}; invoke(t215229, NM(168), SITE(134399), t215230, uint32_t(5)); }); });
(void)({ const Value t215231 = D9_86758; ({ const Value t215232[] = {TX(13127), Value(0.5), listed({Value(140.0), Value(147.0), Value(152.0)}), Value(0.7), Value(4.0)}; invoke(t215231, NM(168), SITE(134400), t215232, uint32_t(5)); }); });
(void)({ const Value t215233 = D9_86758; ({ const Value t215234[] = {({ const Value t215235 = D9_86758; ({ const Value t215236[] = {Value(15.0), Value(24.6), Value(5.4)}; invoke(t215235, NM(40), SITE(134401), t215236, uint32_t(3)); }); }), listed({Value(28.0), Value(30.0), Value(32.0)})}; invoke(t215233, NM(166), SITE(134402), t215234, uint32_t(2)); }); });
for (Walk t215237(listed({Value(2.0), Value(3.6)})); t215237.next();) { Value r_86759 = t215237.now();
(void)({ const Value t215238 = D9_86758; ({ const Value t215239[] = {({ const Value t215240 = D9_86758; ({ const Value t215241[] = {Value(15.0), Value(24.6), r_86759}; invoke(t215240, NM(40), SITE(134403), t215241, uint32_t(3)); }); }), Value(0.3), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.6)}; invoke(t215238, NM(313), SITE(134404), t215239, uint32_t(4)); }); });
}
(void)({ const Value t215242 = D9_86758; ({ const Value t215243[] = {TX(13128), listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t215242, NM(166), SITE(134405), t215243, uint32_t(2)); }); });
(void)({ const Value t215244 = D9_86758; ({ const Value t215245[] = {TX(13128), Value(0.35), TX(1414), Value(0.8)}; invoke(t215244, NM(313), SITE(134406), t215245, uint32_t(4)); }); });
return undefined;
}
// after 129527
Value w14859(const Call& c) { (void)c;     Value D9_86770 = c[0]; Value P14_86771 = c[1]; Value far6_86772 = c[2]; 
if (truthy(get(D9_86770, NM(248), SITE(134466)))) {
return undefined;
}
double m3_86773 = (truthy(far6_86772) ? 28.0 : 0.0); Value F6_86774 = ({ const Value t215366 = D9_86770; ({ const Value t215367[] = {({ const Value t215368 = listed({listed({Value(50.0), Value(48.0), Value(true)}), listed({Value(45.0), Value(24.0)}), listed({Value(42.0), Value(6.0)}), listed({Value(42.0), Value((-8.0))}), listed({Value(46.0), Value((-16.0)), Value(true)}), listed({Value(52.0), Value((-20.0)), Value(true)}), listed({Value(60.0), Value((-20.4)), Value(true)}), listed({Value(60.0), Value((-17.0)), Value(true)}), listed({Value(57.0), Value((-9.0))}), listed({Value(57.0), Value(6.0)}), listed({Value(60.0), Value(20.0)}), listed({Value(69.0), Value(48.0), Value(true)})}); ({ const Value t215369[] = {Value(function(w14860, "", 1, {Value(m3_86773)}, 2))}; invoke(t215368, NM(41), SITE(134467), t215369, uint32_t(1)); }); })}; invoke(t215366, NM(584), SITE(134468), t215367, uint32_t(1)); }); });
(void)({ const Value t215370 = P14_86771; ({ const Value t215371[] = {F6_86774, listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t215370, NM(166), SITE(134469), t215371, uint32_t(2)); }); });
(void)({ const Value t215372 = P14_86771; ({ const Value t215373[] = {F6_86774, Value((num(get(D9_86770, NM(64), SITE(134470))) * (42.0 + m3_86773))), Value((num(get(D9_86770, NM(64), SITE(134471))) * (62.0 + m3_86773))), listed({listed({Value(0.0), TX(1414), Value(0.3)}), listed({Value(0.5), TX(1414), Value(0.0)}), listed({Value(1.0), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.2)})})}; invoke(t215372, NM(1752), SITE(134472), t215373, uint32_t(4)); }); });
(void)({ const Value t215374 = P14_86771; ({ const Value t215375[] = {({ const Value t215376 = D9_86770; ({ const Value t215377[] = {listed({listed({Value((50.0 + m3_86773)), Value(46.0)}), listed({Value((45.0 + m3_86773)), Value(24.0)}), listed({Value((42.0 + m3_86773)), Value(6.0)}), listed({Value((42.0 + m3_86773)), Value((-8.0))}), listed({Value((46.0 + m3_86773)), Value((-16.0))})}), Value(false)}; invoke(t215376, NM(584), SITE(134473), t215377, uint32_t(2)); }); }), Value(0.5), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.8)}; invoke(t215374, NM(168), SITE(134474), t215375, uint32_t(4)); }); });
for (Walk t215378(listed({listed({Value(46.8), Value(24.0)}), listed({Value(44.6), Value(14.0)}), listed({Value(43.8), Value(4.0)}), listed({Value(44.0), Value((-6.0))})})); t215378.next();) { const Value t215379 = listOf(t215378.now()); Value x_86779 = element(t215379, 0.0); Value y_86780 = element(t215379, 1.0);
(void)({ const Value t215380 = P14_86771; ({ const Value t215381[] = {({ const Value t215382 = D9_86770; ({ const Value t215383[] = {({ const Value t215386 = ({ const Value t215384 = D9_86770; ({ const Value t215385[] = {Value(0.0), Value(0.0), Value(0.7)}; invoke(t215384, NM(40), SITE(134475), t215385, uint32_t(3)); }); }); ({ const Value t215387[] = {Value(function(w14861, "", 1, {x_86779, Value(m3_86773), y_86780}, 2))}; invoke(t215386, NM(41), SITE(134476), t215387, uint32_t(1)); }); })}; invoke(t215382, NM(584), SITE(134477), t215383, uint32_t(1)); }); }), TX(2466)}; invoke(t215380, NM(166), SITE(134478), t215381, uint32_t(2)); }); });
}
if (truthy(far6_86772)) {
return undefined;
}

(void)f14862(listed({listed({Value(72.0), Value(48.0)}), listed({Value(63.0), Value(14.0)}), listed({Value(60.6), Value((-14.0))}), listed({Value(61.0), Value((-64.0))})}), 3.4, P14_86771, D9_86770);
(void)f14862(listed({({ const Value t215388 = D9_86770; ({ const Value t215389[] = {Value(12.0), Value(13.0), Value(8.0)}; invoke(t215388, NM(6), SITE(134479), t215389, uint32_t(3)); }); }), ({ const Value t215390 = D9_86770; ({ const Value t215391[] = {Value(56.0), Value(24.0), Value(8.0)}; invoke(t215390, NM(6), SITE(134480), t215391, uint32_t(3)); }); })}), 3.4, P14_86771, D9_86770);
(void)f14862(listed({({ const Value t215392 = D9_86770; ({ const Value t215393[] = {Value(12.0), Value(30.0), Value(8.0)}; invoke(t215392, NM(6), SITE(134481), t215393, uint32_t(3)); }); }), ({ const Value t215394 = D9_86770; ({ const Value t215395[] = {Value(50.0), Value(18.0), Value(8.0)}; invoke(t215394, NM(6), SITE(134482), t215395, uint32_t(3)); }); })}), 3.2, P14_86771, D9_86770);
return undefined;
}
// function 132384
Value w15087(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value s2_87719 = c[0]; 
return ({ const Value t218471 = self; ({ const Value t218472[] = {s2_87719}; invoke(t218471, NM(3279), SITE(136534), t218472, uint32_t(1)); }); });
}
// behind 132785
Value w15107(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_87890 = c[0]; Value v_87891 = c[1]; 
if ((!truthy(get(self, NM(401), SITE(137252))) || !truthy(get(self, NM(2975), SITE(137253))))) {
return undefined;
}
Value y_87892 = get(v_87891, NM(33), SITE(137254)); Value X_87893 = get(v_87891, NM(90), SITE(137255)); Value M7_87894 = get(self, NM(1283), SITE(137256));
(void)({ const Value t219256 = x_87890; invoke(t219256, NM(54), SITE(137257), nullptr, uint32_t(0)); });
(void)({ const Value t219257 = TX(656); set(x_87890, NM(139), t219257, SITE(137258)); t219257; });
(void)({ const Value t219258 = TX(72); set(x_87890, NM(138), t219258, SITE(137259)); t219258; });
{ double i_87895 = 0.0;
for (; ({ double t219260 = i_87895; (t219260 < (G.NM3_3279 * 4.0)); }); (void)(i_87895 = (i_87895 + 4.0))) {
if (truthy(element(M7_87894, (i_87895 + 3.0)))) {
{
Value a2_87896 = ({ const Value t219261[] = {element(M7_87894, i_87895)}; call(X_87893, undefined, t219261, uint32_t(1)); }); Value b_87897 = ({ const Value t219262[] = {element(M7_87894, (i_87895 + 1.0))}; call(X_87893, undefined, t219262, uint32_t(1)); });
if ((less(b_87897, Value(0.0), 0) || less(a2_87896, get(v_87891, NM(30), SITE(137260)), 1))) {
continue;
}
bool oil3_87898 = equal(element(M7_87894, (i_87895 + 3.0)), Value(2.0));
(void)({ const Value t219263 = element(M7_87894, (i_87895 + 2.0)); set(x_87890, NM(163), t219263, SITE(137261)); t219263; });
(void)({ const Value t219268 = (truthy(get(self, NM(256), SITE(137263))) ? ({ const Value t219264 = self; ({ const Value t219265[] = {({ Value t219266 = G.MARKR_4057; element(t219266, (num(element(M7_87894, (i_87895 + 3.0))) - 1.0)); })}; invoke(t219264, NM(256), SITE(137262), t219265, uint32_t(1)); }); }) : ({ Value t219267 = G.MARK2_4056; element(t219267, (num(element(M7_87894, (i_87895 + 3.0))) - 1.0)); })); set(x_87890, NM(49), t219268, SITE(137264)); t219268; });
(void)({ const Value t219269 = x_87890; ({ const Value t219270[] = {a2_87896, add(y_87892, Value((oil3_87898 ? 1.0 : 0.0))), Value(Jmax(1.0, (num(b_87897) - num(a2_87896)))), Value((oil3_87898 ? 1.5 : 2.0))}; invoke(t219269, NM(243), SITE(137265), t219270, uint32_t(4)); }); });
}
}
} }
(void)({ const double t219271 = 1.0; set(x_87890, NM(163), Value(t219271), SITE(137266)); t219271; });
if (truthy(get(self, NM(65), SITE(137267)))) {
{
Value p_87899 = ({ const Value t219272[] = {get(self, NM(65), SITE(137268))}; call(X_87893, undefined, t219272, uint32_t(1)); });
if ((less(p_87899, add(get(v_87891, NM(30), SITE(137269)), Value(20.0)), 0) && less(p_87899, Value((-400.0)), 1))) {
(void)({ const Value t219273 = self; ({ const Value t219274[] = {x_87890, v_87891, p_87899}; invoke(t219273, NM(317), SITE(137270), t219274, uint32_t(3)); }); });
}
if ((less(get(self, NM(512), SITE(137271)), Value(25.0), 0) && less(get(get(self, NM(919), SITE(137272)), NM(1717), SITE(137273)), Value(3.0), 0))) {
(void)({ const Value t219275 = self; ({ const Value t219276[] = {x_87890, v_87891}; invoke(t219275, NM(214), SITE(137274), t219276, uint32_t(2)); }); });
}
}
}
(void)({ const Value t219277 = self; ({ const Value t219278[] = {x_87890, v_87891}; invoke(t219277, NM(3201), SITE(137275), t219278, uint32_t(2)); }); });
(void)({ const Value t219279 = self; ({ const Value t219280[] = {x_87890, v_87891}; invoke(t219279, NM(1658), SITE(137276), t219280, uint32_t(2)); }); });
(void)({ const Value t219281 = self; ({ const Value t219282[] = {x_87890, v_87891, Value(0.0)}; invoke(t219281, NM(2775), SITE(137277), t219282, uint32_t(3)); }); });
{ double i_87900 = 0.0;
for (; ({ double t219284 = i_87900; less(Value(t219284), lengthOf(get(self, NM(111), SITE(137278)), SITE(137279)), 0); }); (i_87900 = (i_87900 + 1.0))) {
if (!truthy(get(({ Value t219285 = get(self, NM(111), SITE(137280)); element(t219285, i_87900); }), NM(2443), SITE(137281)))) {
(void)({ const Value t219286 = self; ({ const Value t219287[] = {x_87890, v_87891, ({ Value t219288 = get(self, NM(111), SITE(137282)); element(t219288, i_87900); })}; invoke(t219286, NM(831), SITE(137283), t219287, uint32_t(3)); }); });
}
} }
(void)({ const Value t219289 = x_87890; invoke(t219289, NM(61), SITE(137284), nullptr, uint32_t(0)); });
return undefined;
}
// body3 133280
Value f15128(Value x_88136, Value l_88150, Value r_88151) { 
(void)({ const Value t219970 = x_88136; invoke(t219970, NM(141), SITE(137941), nullptr, uint32_t(0)); });
for (Walk t219971(l_88150); t219971.next();) { Value p_88158 = t219971.now();
(void)({ const Value t219972 = x_88136; ({ const Value t219973[] = {element(p_88158, 0.0), element(p_88158, 1.0)}; invoke(t219972, NM(147), SITE(137942), t219973, uint32_t(2)); }); });
}
{ Value i_88159 = lengthOf(r_88151, SITE(137943));
for (; truthy(({ const double t219975 = num(i_88159); i_88159 = Value((t219975 - 1.0)); t219975; })); ) {
(void)({ const Value t219976 = x_88136; ({ const Value t219977[] = {element(element(r_88151, i_88159), 0.0), element(element(r_88151, i_88159), 1.0)}; invoke(t219976, NM(147), SITE(137944), t219977, uint32_t(2)); }); });
} }
(void)({ const Value t219978 = x_88136; invoke(t219978, NM(146), SITE(137945), nullptr, uint32_t(0)); });
return undefined;
}
// flames 133706
Value w15155(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_88353 = c[0]; Value v_88354 = c[1]; 
(void)({ Value t220517 = ({ const Value t220510 = v_88354; ({ const Value t220511[] = {({ Value t220512 = get(self, NM(304), SITE(138373)); add(t220512, get(get(self, NM(110), SITE(138374)), NM(1842), SITE(138375))); })}; invoke(t220510, NM(90), SITE(138376), t220511, uint32_t(1)); }); }); double t220518 = ({ Value t220515 = get(v_88354, NM(33), SITE(138377)); (num(t220515) - ({ double t220514 = ({ double t220513 = (truthy(get(self, NM(2039), SITE(138380))) ? (0.55 - (0.3 * num(get(get(self, NM(2039), SITE(138378)), NM(2721), SITE(138379))))) : 0.62); (t220513 * num(get(get(self, NM(2975), SITE(138381)), NM(407), SITE(138382)))); }); (t220514 * num(get(v_88354, NM(117), SITE(138383)))); })); }); Value t220519 = get(v_88354, NM(117), SITE(138384)); Value t220520 = get(self, NM(1187), SITE(138385)); Value t220521 = get(self, NM(105), SITE(138386)); double t220522 = (num(get(self, NM(245), SITE(138387))) * 0.35); f3944(x_88353, t220517, t220518, t220519, t220520, t220521, t220522, 1.0, ({ const Value t220516 = get(self, NM(150), SITE(138388)); truthy(t220516) ? t220516 : Value(0.0); })); });
return undefined;
}
// blaze 134286
Value w15196(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_88784 = c[0]; Value q2_88785 = c[1]; Value time_88786 = c[2]; Value in__88787 = c[3]; 
Value f3_88788 = get(self, NM(1187), SITE(139266));
if (less(f3_88788, Value(0.02), 0)) {
return undefined;
}
double m3_88789 = 70.0; double W8_88790 = 256.0; double H6_88791 = 256.0;
(void)({ const Value t221506 = self; ({ const Value t221507[] = {A3_88784, TX(4775), Value(W8_88790), Value(H6_88791), Value(m3_88789), Value(function(w15197, "", 1, {Value(W8_88790), Value(H6_88791), Value(m3_88789), f3_88788, time_88786, self}, 2)), ({ const Value t221508 = self; ({ const Value t221509[] = {A3_88784, q2_88785, ({ const Value t221510 = self; invoke(t221510, NM(1817), SITE(139267), nullptr, uint32_t(0)); }), get(get(self, NM(584), SITE(139268)), NM(91), SITE(139269)), Value((({ Value t221515 = get(get(self, NM(110), SITE(139270)), NM(167), SITE(139271)); (num(t221515) * (0.52 - (0.2 * num(({ const Value t221514 = ({ Value t221512; t221512 = ({ const Value t221513 = get(get(self, NM(489), SITE(139272)), NM(2039), SITE(139273)); if (t221513.none()) goto L221511; get(t221513, NM(2721), SITE(139274)); }); L221511: t221512; }); truthy(t221514) ? t221514 : Value(0.0); }))))); }) - (4.0 / m3_88789)))}; invoke(t221508, NM(6), SITE(139275), t221509, uint32_t(5)); }); }), null, ({ const Value t221516 = in__88787; truthy(t221516) ? t221516 : Value(true); })}; invoke(t221506, NM(1690), SITE(139276), t221507, uint32_t(9)); }); });
return undefined;
}
// X 134838
double f15261(Value m3_89046, double eye3_89034, double k_89033) { 
return ((num(m3_89046) - eye3_89034) * k_89033);
}
Value w15261(const Call& c) { (void)c; const double eye3_89034 = num(c.fn->held_()[0]); const double k_89033 = num(c.fn->held_()[1]); return Value(f15261(c[0], eye3_89034, k_89033)); }
// all4 135174
Value w15293(const Call& c) { Globals& G = *now_; (void)c;      
Value d_89171 = ({ const Value t222715[] = {G.G14_4096, null}; call(G.read4_4098, undefined, t222715, uint32_t(2)); });
return (truthy(({ const Value t222719 = d_89171; !truthy(t222719) ? t222719 : ({ Value t222717; t222717 = ({ const Value t222718 = get(d_89171, NM(73), SITE(140564)); if (t222718.none()) goto L222716; lengthOf(t222718, SITE(140565)); }); L222716: t222717; }); })) ? d_89171 : made(SHAPE(2120), {Value(0.0), Value(1.0), listed({made(SHAPE(2121), {Value(0.0), TX(13372), Value(0.0)})})}));
}
// maybe 136430
Value w15422(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_89500 = c[0]; Value pri_89501 = c[1]; Value g_89502 = c[2]; Value o_89503 = c[3]; 
if (({ Value t224147 = ({ const Value t224144 = self; invoke(t224144, NM(1250), SITE(141991), nullptr, uint32_t(0)); }); less(t224147, Value((1.0 - ({ double t224146 = (1.0 - num(({ const Value t224145[] = {p_89500, Value(0.0), Value(0.98)}; call(G.lim2_4138, undefined, t224145, uint32_t(3)); }))); Jpow(t224146, (2.0 * num(get(self, NM(3386), SITE(141992))))); }))), 0); })) {
return ({ const Value t224148 = self; ({ const Value t224149[] = {pri_89501, g_89502, o_89503}; invoke(t224148, NM(869), SITE(141993), t224149, uint32_t(3)); }); });
}
return undefined;
}
// function 136495
Value w15438(const Call& c) { (void)c;   const Value c2_89553 = c.fn->held_()[0];  Value x_89558 = c[0]; 
return Value(!equal(x_89558, get(c2_89553, NM(1), SITE(142115))));
}
// beds 136782
Value w15480(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value S37_89683 = get(self, NM(3387), SITE(142619));
if (!truthy(({ const Value t224778 = self; invoke(t224778, NM(102), SITE(142620), nullptr, uint32_t(0)); }))) {
return made(SHAPE(2150), {Value(0.0), Value(0.0), Value(0.0), Value(0.0)});
}
double many4_89684 = ({ Value t224780 = ({ const Value t224779[] = {Value(((-21.0) + (2.5 * num(S37_89683))))}; call(G.db_4139, undefined, t224779, uint32_t(1)); }); (num(t224780) * (0.45 + (0.55 * Jmin(1.0, (num(get(self, NM(3386), SITE(142621))) * 1.6))))); }); Value idle5_89685 = ({ const Value t224781[] = {Value((1.25 - (({ Value t224784 = get(self, NM(104), SITE(142622)); (num(t224784) - ({ Value t224783 = ({ const Value t224782 = get(self, NM(3403), SITE(142623)); truthy(t224782) ? t224782 : Value(0.0); }); Jmax(num(t224783), num(get(get(self, NM(919), SITE(142624)), NM(3399), SITE(142625)))); })); }) / 160.0))), Value(0.45)}; call(G.lim2_4138, undefined, t224781, uint32_t(2)); });
return made(SHAPE(2150), {Value((({ double t224786 = ({ double t224785 = (many4_89684 * (0.45 + (0.75 * num(get(self, NM(3390), SITE(142626)))))); (t224785 * (1.0 - (0.86 * num(get(self, NM(3391), SITE(142627)))))); }); (t224786 * (1.0 - (0.95 * num(get(self, NM(2035), SITE(142628)))))); }) * num(idle5_89685))), Value(({ double t224787 = ((many4_89684 * 0.5) * num(get(self, NM(3391), SITE(142629)))); (t224787 * (truthy(get(self, NM(2035), SITE(142630))) ? 0.0 : 1.0)); })), Value(({ double t224791 = ({ double t224790 = ((many4_89684 * 0.8) * num(({ const Value t224788[] = {Value(((num(get(self, NM(3392), SITE(142631))) - 2.0) / 3.0))}; call(G.lim2_4138, undefined, t224788, uint32_t(1)); }))); (t224790 * num(({ const Value t224789[] = {Value((num(get(self, NM(2035), SITE(142632))) * 1.5))}; call(G.lim2_4138, undefined, t224789, uint32_t(1)); }))); }); (t224791 * (truthy(get(self, NM(2035), SITE(142633))) ? 1.0 : 0.0)); })), Value(({ double t224798 = (less(S37_89683, Value(1.0), 1) ? ({ double t224796 = ({ double t224795 = ({ double t224794 = Jpow(num(({ const Value t224792[] = {Value(((num(get(self, NM(3390), SITE(142634))) - 0.32) * 1.6))}; call(G.lim2_4138, undefined, t224792, uint32_t(1)); })), 1.3); (t224794 * (truthy(({ const Value t224793 = get(self, NM(2035), SITE(142635)); truthy(t224793) ? t224793 : get(self, NM(3391), SITE(142636)); })) ? 0.0 : 1.0)); }); (t224795 * (0.4 + (0.6 * num(get(self, NM(1022), SITE(142637)))))); }); (t224796 * (less(S37_89683, Value(2.0), 1) ? 1.0 : 0.5)); }) : 0.0); (t224798 * num(({ const Value t224797[] = {Value((-3.0))}; call(G.db_4139, undefined, t224797, uint32_t(1)); }))); }))});
}
// function 136895
Value w15519(const Call& c) { Globals& G = *now_; (void)c;     Value e_89752 = c[0]; 
return Value(({ double t225171 = (({ double t225170 = ({ Value t225167 = ({ Value t225165 = ({ const Value t225162 = e_89752; ({ const Value t225163[] = {TX(1743)}; invoke(t225162, NM(6), SITE(142867), t225163, uint32_t(1)); }); }); add(t225165, Value((0.5 * num(({ const Value t225164[] = {e_89752, TX(6108), TX(13552), TX(13548)}; call(G.at11_4146, undefined, t225164, uint32_t(4)); }))))); }); (num(t225167) * num(({ Value t225166 = get(e_89752, NM(300), SITE(142868)); add(t225166, Value((0.7 * num(get(e_89752, NM(3473), SITE(142869)))))); }))); }); (t225170 * num(add(Value(0.15), ({ const Value t225168 = e_89752; ({ const Value t225169[] = {Value(335.0), Value(100.0)}; invoke(t225168, NM(374), SITE(142870), t225169, uint32_t(2)); }); })))); }) * 0.8); (t225171 * double(less(get(e_89752, NM(167), SITE(142871)), Value(1700.0), 0))); }));
}
// function 136971
Value w15589(const Call& c) { (void)c;     Value e_89822 = c[0]; 
return Value((({ Value t225636 = ({ const Value t225633 = e_89822; ({ const Value t225634[] = {TX(7673), TX(175), TX(3111), TX(1835)}; invoke(t225633, NM(6), SITE(143098), t225634, uint32_t(4)); }); }); (num(t225636) * num(({ Value t225635 = get(e_89822, NM(300), SITE(143099)); add(t225635, Value((0.3 * num(get(e_89822, NM(3473), SITE(143100)))))); }))); }) * 0.8));
}
// function 137006
Value w15621(const Call& c) { Globals& G = *now_; (void)c;     Value e_89854 = c[0]; 
return Value((({ Value t225876 = ({ Value t225874 = ({ const Value t225862[] = {e_89854, TX(13580)}; call(G.at11_4146, undefined, t225862, uint32_t(2)); }); add(t225874, ({ const Value t225873 = ({ const Value t225870 = ({ const Value t225867 = ({ const Value t225863 = e_89854; ({ const Value t225864[] = {TX(13593), Value(600.0)}; invoke(t225863, NM(2087), SITE(143201), t225864, uint32_t(2)); }); }); truthy(t225867) ? t225867 : ({ const Value t225865 = e_89854; ({ const Value t225866[] = {TX(13594), Value(600.0)}; invoke(t225865, NM(2087), SITE(143202), t225866, uint32_t(2)); }); }); }); truthy(t225870) ? t225870 : ({ const Value t225868 = e_89854; ({ const Value t225869[] = {TX(7670), Value(600.0)}; invoke(t225868, NM(2087), SITE(143203), t225869, uint32_t(2)); }); }); }); truthy(t225873) ? t225873 : ({ const Value t225871 = e_89854; ({ const Value t225872[] = {TX(7666), Value(500.0)}; invoke(t225871, NM(2087), SITE(143204), t225872, uint32_t(2)); }); }); })); }); (num(t225876) * num(({ const Value t225875[] = {e_89854, Value(1.0), Value(2.6)}; call(G.airy_4151, undefined, t225875, uint32_t(3)); }))); }) * 0.9));
}
// function 137012
Value w15626(const Call& c) { Globals& G = *now_; (void)c;     Value e_89859 = c[0]; 
return Value((({ Value t225918 = ({ Value t225916 = ({ const Value t225910[] = {e_89859, TX(144), TX(105), TX(106), TX(154), TX(15), TX(13560), TX(1890), TX(13566), TX(2039), TX(13574), TX(13582), TX(1895), TX(308), TX(2069), TX(13595)}; call(G.at11_4146, undefined, t225910, uint32_t(16)); }); add(t225916, ({ const Value t225915 = ({ const Value t225911 = e_89859; ({ const Value t225912[] = {TX(13596), Value(1600.0)}; invoke(t225911, NM(2087), SITE(143222), t225912, uint32_t(2)); }); }); truthy(t225915) ? t225915 : ({ const Value t225913 = e_89859; ({ const Value t225914[] = {TX(7110), Value(1200.0)}; invoke(t225913, NM(2087), SITE(143223), t225914, uint32_t(2)); }); }); })); }); (num(t225918) * num(({ const Value t225917[] = {e_89859}; call(G.work_4149, undefined, t225917, uint32_t(1)); }))); }) * 0.7));
}
// function 137033
Value w15647(const Call& c) { Globals& G = *now_; (void)c;     Value e_89880 = c[0]; 
return Value((({ Value t226113 = ({ const Value t226110[] = {e_89880, TX(13578), TX(7724), TX(1887), TX(13580), TX(7096)}; call(G.at11_4146, undefined, t226110, uint32_t(6)); }); (num(t226113) * num(({ Value t226112 = ({ Value t226111 = get(e_89880, NM(231), SITE(143302)); add(t226111, get(e_89880, NM(3473), SITE(143303))); }); add(t226112, Value((0.5 * num(get(e_89880, NM(3472), SITE(143304)))))); }))); }) * 0.7));
}
// big2 137056
Value w15667(const Call& c) { Globals& G = *now_; (void)c;     Value e_89900 = c[0]; 
return ({ const Value t226218[] = {e_89900, TX(144), TX(105), TX(106), TX(6114), TX(154), TX(15), TX(13560), TX(1890), TX(1906), TX(13574), TX(13582), TX(13566), TX(13568), TX(2039), TX(42), TX(1895), TX(308), TX(13595), TX(13587), TX(2069), TX(1890)}; call(G.at11_4146, undefined, t226218, uint32_t(22)); });
}
// function 137061
Value w15675(const Call& c) { Globals& G = *now_; (void)c;     Value e_89908 = c[0]; 
return Value(({ double t226291 = ({ double t226288 = ({ Value t226286 = ({ const Value t226283[] = {e_89908, TX(1856), TX(6797)}; call(G.at11_4146, undefined, t226283, uint32_t(3)); }); (num(t226286) * num(({ const Value t226284 = e_89908; ({ const Value t226285[] = {Value(168.0), Value(242.0), Value(7.0)}; invoke(t226284, NM(374), SITE(143394), t226285, uint32_t(3)); }); }))); }); (t226288 * num(({ const Value t226287[] = {get(e_89908, NM(84), SITE(143395)), Value(23.0), Value(27.0)}; call(G.up3_4144, undefined, t226287, uint32_t(3)); }))); }); (t226291 * num(({ const Value t226289 = e_89908; ({ const Value t226290[] = {Value(16.0), Value(28.0)}; invoke(t226289, NM(357), SITE(143396), t226290, uint32_t(2)); }); }))); }));
}
// function 137093
Value w15696(const Call& c) { Globals& G = *now_; (void)c;     Value e_89932 = c[0]; 
return Value(({ Value t226356 = get(e_89932, NM(826), SITE(143432)); (num(t226356) * num(({ const Value t226354 = ({ const Value t226353[] = {Value(14.5), Value(21.5)}; call(G.run6_4163, undefined, t226353, uint32_t(2)); }); ({ const Value t226355[] = {e_89932}; call(t226354, undefined, t226355, uint32_t(1)); }); }))); }));
}
// function 137192
Value w15746(const Call& c) { (void)c;     Value e_89987 = c[0]; 
return Value(({ double t226642 = ({ double t226641 = ({ Value t226638 = ({ const Value t226634 = e_89987; ({ const Value t226635[] = {TX(1835), TX(1781)}; invoke(t226634, NM(6), SITE(143564), t226635, uint32_t(2)); }); }); (num(t226638) * num(({ const Value t226636 = e_89987; ({ const Value t226637[] = {Value(4.0), Value(9.0)}; invoke(t226636, NM(357), SITE(143565), t226637, uint32_t(2)); }); }))); }); (t226641 * num(({ const Value t226639 = e_89987; ({ const Value t226640[] = {Value(275.0), Value(95.0), Value(25.0)}; invoke(t226639, NM(374), SITE(143566), t226640, uint32_t(3)); }); }))); }); (t226642 * (truthy(get(e_89987, NM(3475), SITE(143567))) ? 0.0 : 0.55)); }));
}
// function 138980
Value w16047(const Call& c) { (void)c;   Box* r_90836 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value x_90871 = c[0]; Value n3_90872 = c[1]; 
double y_90873 = 0.0;
{ double i_90874 = 0.0;
for (; less(Value(i_90874), n3_90872, 0); (i_90874 = (i_90874 + 1.0))) {
(void)({ double t230206 = i_90874; ({ const double t230205 = (y_90873 = ({ double t230204 = y_90873; (t230204 + (0.32 * ({ double t230203 = f16042(r_90836); (t230203 - y_90873); }))); })); put(x_90871, Value(t230206), Value(t230205)); t230205; }); });
} }
return undefined;
}
// function 139447
Value w16111(const Call& c) { (void)c;     Value w_91090 = c[0]; 
return ({ const Value t230867 = regex(TX(13675), ""); ({ const Value t230868[] = {w_91090}; invoke(t230867, NM(196), SITE(147255), t230868, uint32_t(1)); }); });
}
// function 139500
Value w16131(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k_91134 = c[0]; 
return ({ const Value t230976 = self; ({ const Value t230977[] = {k_91134}; invoke(t230976, NM(10), SITE(147354), t230977, uint32_t(1)); }); });
}
// setCar 139619
Value w16144(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_91166 = c[0]; Value car3_91167 = c[1]; 
if (!equal(i_91166, get(self, NM(92), SITE(147396)))) {
{
(void)({ const Value t231034 = Value(array()); set(self, NM(2088), t231034, SITE(147397)); t231034; });
(void)({ const Value t231035 = Value(array()); set(self, NM(1252), t231035, SITE(147398)); t231035; });
(void)({ const double t231036 = 0.0; set(self, NM(288), Value(t231036), SITE(147399)); t231036; });
(void)({ const Value t231037 = get(self, NM(737), SITE(147400)); invoke(t231037, NM(161), SITE(147401), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t231038 = i_91166; set(self, NM(92), t231038, SITE(147402)); t231038; });
(void)({ const Value t231039 = car3_91167; set(self, NM(910), t231039, SITE(147403)); t231039; });
(void)({ const Value t231047 = ({ const Value t231046 = ({ Value t231041; t231041 = ({ const Value t231042 = car3_91167; if (t231042.none()) goto L231040; get(t231042, NM(2200), SITE(147404)); }); L231040: t231041; }); truthy(t231046) ? t231046 : ({ Value t231044; t231044 = ({ const Value t231045 = car3_91167; if (t231045.none()) goto L231043; get(t231045, NM(1849), SITE(147405)); }); L231043: t231044; }); }); set(self, NM(2000), t231047, SITE(147406)); t231047; });
(void)({ const Value t231048 = get(self, NM(2141), SITE(147407)); ({ const Value t231049[] = {i_91166, ({ Obj* t231050 = object(2); copyInto(t231050, car3_91167); t231050->put(NM(1415), null); Value{t231050}; })}; invoke(t231048, NM(2203), SITE(147408), t231049, uint32_t(2)); }); });
if (truthy(get(self, NM(64), SITE(147409)))) {
(void)({ const bool t231051 = true; set(get(self, NM(64), SITE(147410)), NM(2260), Value(t231051), SITE(147411)); t231051; });
}
Value d_91168 = get(self, NM(2000), SITE(147412));
if (truthy(d_91168)) {
{
(void)({ const Value t231054 = ({ const Value t231052 = get(d_91168, NM(29), SITE(147413)); ({ const Value t231053[] = {Value(function(w16145, "", 2, {d_91168}, 2))}; invoke(t231052, NM(41), SITE(147414), t231053, uint32_t(1)); }); }); set(self, NM(1779), t231054, SITE(147415)); t231054; });
(void)({ const Value t231059 = listed({Value((num(({ const Value t231055 = global(NM(39), SITE(147416)); ({ Arr* t231056 = array(1); spread(t231056, get(self, NM(1779), SITE(147417))); const Value t231056r = invoke(t231055, NM(260), SITE(147418), t231056->a, uint32_t(t231056->n)); keep(t231056); t231056r; }); })) * 1.12)), Value((num(({ const Value t231057 = global(NM(39), SITE(147419)); ({ Arr* t231058 = array(1); spread(t231058, get(d_91168, NM(29), SITE(147420))); const Value t231058r = invoke(t231057, NM(260), SITE(147421), t231058->a, uint32_t(t231058->n)); keep(t231058); t231058r; }); })) * 1.12))}); set(self, NM(38), t231059, SITE(147422)); t231059; });
}
}
return undefined;
}
// straps 140316
Value w16190(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_91459 = c[0]; 
const Value t231974 = get(self, NM(150), SITE(148215)); needObject(t231974); Value k_91460 = get(t231974, NM(117), SITE(148216)); Value X_91461 = get(t231974, NM(90), SITE(148217)); Value g_91462 = get(get(self, NM(150), SITE(148218)), NM(33), SITE(148219)); Value A3_91463 = ({ Value t231975 = G.ART_1167; element(t231975, get(self, NM(92), SITE(148220))); }); Value kind3_91464 = get(get(self, NM(2141), SITE(148221)), NM(9), SITE(148222)); Value ax2_91465 = get(A3_91463, NM(557), SITE(148223)); Value first3_91466 = element(ax2_91465, 0.0); Value end_91467 = ({ const Value t231976 = ax2_91465; ({ const Value t231977[] = {Value((-1.0))}; invoke(t231976, NM(6), SITE(148224), t231977, uint32_t(1)); }); }); double hold4_91468 = Jmin(0.3, (num(get(first3_91466, NM(108), SITE(148225))) * 0.95)); Value o_91469 = get(get(self, NM(2141), SITE(148226)), NM(304), SITE(148227)); Value u_91470 = get(self, NM(6), SITE(148228));
Value one7_91471 = Value(function(w16191, "one7", 4, {u_91470, X_91461, o_91469, g_91462, k_91460, x_91459, self}, 2));
if (equal(kind3_91464, TX(8280))) {
{
(void)({ const Value t231978[] = {add(get(A3_91463, NM(514), SITE(148229)), Value(0.75)), Value(0.5), Value((num(get(A3_91463, NM(514), SITE(148230))) - 0.3))}; call(one7_91471, undefined, t231978, uint32_t(3)); });
return undefined;
}
}
(void)({ const Value t231979 = TX(656); set(x_91459, NM(139), t231979, SITE(148231)); t231979; });
if (equal(kind3_91464, TX(1216))) {
{
(void)({ const Value t231980[] = {Value((num(get(end_91467, NM(0), SITE(148232))) - 0.22)), Value((num(get(A3_91463, NM(344), SITE(148233))) * 0.74)), add(get(end_91467, NM(0), SITE(148234)), Value(0.62))}; call(one7_91471, undefined, t231980, uint32_t(3)); });
(void)({ const Value t231981[] = {Value((-0.12)), Value((num(get(A3_91463, NM(344), SITE(148235))) * 0.5)), Value((num(get(A3_91463, NM(514), SITE(148236))) - 0.45))}; call(one7_91471, undefined, t231981, uint32_t(3)); });
return undefined;
}
}
(void)({ const Value t231982[] = {Value(0.05), Value(hold4_91468), Value((num(get(A3_91463, NM(514), SITE(148237))) - 0.72)), Value(true)}; call(one7_91471, undefined, t231982, uint32_t(4)); });
(void)({ const Value t231983[] = {Value((-0.1)), Value(hold4_91468), Value((num(get(A3_91463, NM(514), SITE(148238))) - 0.52))}; call(one7_91471, undefined, t231983, uint32_t(3)); });
(void)({ const Value t231984[] = {Value((num(get(end_91467, NM(0), SITE(148239))) - 0.05)), Value(hold4_91468), add(get(A3_91463, NM(512), SITE(148240)), Value(0.5)), Value(true)}; call(one7_91471, undefined, t231984, uint32_t(4)); });
(void)({ const Value t231985[] = {add(get(end_91467, NM(0), SITE(148241)), Value(0.1)), Value(hold4_91468), add(get(A3_91463, NM(512), SITE(148242)), Value(0.32))}; call(one7_91471, undefined, t231985, uint32_t(3)); });
return undefined;
}
// watch 141977
Value w16344(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_92303 = c[0]; 
(void)({ const double t234249 = ({ const double t234248 = ({ const double t234247 = ({ const double t234246 = 0.0; set(self, NM(1078), Value(t234246), SITE(150364)); t234246; }); set(self, NM(3596), Value(t234247), SITE(150365)); t234247; }); set(self, NM(70), Value(t234248), SITE(150366)); t234248; }); set(self, NM(812), Value(t234249), SITE(150367)); t234249; });
Box* at14_92304 = box(null); Box* tap_92305 = box(Value(0.0));
(void)({ const Value t234250 = TX(196); set(get(el2_92303, NM(46), SITE(150368)), NM(3597), t234250, SITE(150369)); t234250; });
Value end_92306 = Value(function(w16345, "end", 1, {Value(reinterpret_cast<uint64_t>(at14_92304), 0), Value(reinterpret_cast<uint64_t>(tap_92305), 0), self}, 2));
Box* go4_92307 = box(null);
(void)({ const Value t234251 = el2_92303; ({ const Value t234252[] = {TX(4448), Value(function(w16346, "", 1, {Value(reinterpret_cast<uint64_t>(go4_92307), 0), Value(reinterpret_cast<uint64_t>(at14_92304), 0), el2_92303, self}, 2))}; invoke(t234251, NM(2247), SITE(150370), t234252, uint32_t(2)); }); });
(void)({ const Value t234253 = el2_92303; ({ const Value t234254[] = {TX(4449), Value(function(w16347, "", 1, {Value(reinterpret_cast<uint64_t>(go4_92307), 0), Value(reinterpret_cast<uint64_t>(at14_92304), 0), self}, 2))}; invoke(t234253, NM(2247), SITE(150371), t234254, uint32_t(2)); }); });
(void)({ const Value t234255 = el2_92303; ({ const Value t234256[] = {TX(4450), end_92306}; invoke(t234255, NM(2247), SITE(150372), t234256, uint32_t(2)); }); });
(void)({ const Value t234257 = el2_92303; ({ const Value t234258[] = {TX(4451), end_92306}; invoke(t234257, NM(2247), SITE(150373), t234258, uint32_t(2)); }); });
return undefined;
}
// code 142981
Value w16460(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value side7_92720 = c.fn->held_()[0]; const Value p_92718 = c.fn->held_()[1];  Value c2_92727 = c[0]; 
return ({ const Value t235711 = ({ const Value t235710[] = {c2_92727}; call(G.codes_4305, undefined, t235710, uint32_t(1)); }); ({ const Value t235712[] = {Value(function(w16461, "", 1, {side7_92720, p_92718, self}, 2))}; invoke(t235711, NM(8), SITE(152014), t235712, uint32_t(1)); }); });
}
// between5 143832
Value w16504(const Call& c) { (void)c;     Value s2_92835 = c[0]; Value a2_92836 = c[1]; Value b_92837 = c[2]; 
return add(a2_92836, Value(({ double t235974 = (num(b_92837) - num(a2_92836)); (t235974 * f4648(s2_92835)); })));
}
// carName 143925
Value w16509(const Call& c) { Globals& G = *now_; (void)c;     Value i_92863 = c[0]; 
return ({ const Value t235990 = ({ Value t235988; t235988 = ({ const Value t235989 = element(G.T3_4349, i_92863); if (t235989.none()) goto L235987; get(t235989, NM(18), SITE(152240)); }); L235987: t235988; }); truthy(t235990) ? t235990 : add(TX(13882), i_92863); });
}
// ours2 143930
Value w16512(const Call& c) { Globals& G = *now_; (void)c;     Value i_92865 = c[0]; Value lent2_92866 = c[1]; 
return ({ const Value t235994 = ({ const bool t235992 = !truthy(lent2_92866); !t235992 ? Value(t235992) : ({ const Value t235991[] = {i_92865}; call(G.given_4351, undefined, t235991, uint32_t(1)); }); }); truthy(t235994) ? t235994 : ({ const Value t235993[] = {i_92865}; call(G.carName_4350, undefined, t235993, uint32_t(1)); }); });
}
// function 144297
Value w16604(const Call& c) { (void)c;   const Value s2_93029 = c.fn->held_()[0]; const Value car3_93030 = c.fn->held_()[1]; const Value x_93031 = c.fn->held_()[2];  Value h4_93034 = c[0]; 
return f4737(s2_93029, car3_93030, get(x_93031, NM(166), SITE(152469)), h4_93034);
}
// title 144674
Value w16636(const Call& c) { (void)c;     Value r_93090 = c[0]; 
return glue({get(r_93090, NM(97), SITE(152557)), TX(13918)});
}
// price 145590
Value w16801(const Call& c) { (void)c;      
return Value(750.0);
}
// loanSizes 145601
Value w16815(const Call& c) { (void)c;     Value s2_93427 = c[0]; 
return ({ const Value t237690 = listed({Value(1000.0), Value(2500.0), Value(5000.0)}); ({ const Value t237691[] = {Value(function(w16816, "", 1, {s2_93427}, 2))}; invoke(t237690, NM(4), SITE(153525), t237691, uint32_t(1)); }); });
}
// shortly 146589
Value w16855(const Call& c) { Globals& G = *now_; (void)c;     Value q2_93513 = c[0]; Value s2_93514 = c[1]; 
return (equal(get(q2_93513, NM(9), SITE(153705)), TX(518)) ? glue({TX(14185), ({ const Value t237852[] = {({ const Value t237853[] = {s2_93514, element(get(q2_93513, NM(1918), SITE(153687)), 0.0)}; call(G.pays_4544, undefined, t237853, uint32_t(2)); })}; call(G.money_4333, undefined, t237852, uint32_t(1)); }), TX(14186)}) : (equal(get(q2_93513, NM(9), SITE(153704)), TX(2949)) ? glue({TX(14187), ({ const Value t237854[] = {({ const Value t237855[] = {s2_93514, element(get(q2_93513, NM(1918), SITE(153688)), 0.0)}; call(G.pays_4544, undefined, t237855, uint32_t(2)); })}; call(G.money_4333, undefined, t237854, uint32_t(1)); }), TX(14186)}) : (equal(get(q2_93513, NM(179), SITE(153703)), TX(3011)) ? glue({TX(14188), ({ const Value t237856[] = {({ const Value t237857[] = {s2_93514, element(get(q2_93513, NM(1918), SITE(153689)), 0.0)}; call(G.pays_4544, undefined, t237857, uint32_t(2)); })}; call(G.money_4333, undefined, t237856, uint32_t(1)); }), TX(14186)}) : (equal(get(q2_93513, NM(9), SITE(153702)), TX(2820)) ? glue({TX(14189), ({ const Value t237858[] = {({ const Value t237859[] = {s2_93514, element(get(q2_93513, NM(1918), SITE(153690)), 0.0)}; call(G.pays_4544, undefined, t237859, uint32_t(2)); })}; call(G.money_4333, undefined, t237858, uint32_t(1)); }), TX(14186)}) : (equal(get(q2_93513, NM(9), SITE(153701)), TX(3036)) ? glue({Value(Jpow(2.0, num(get(q2_93513, NM(942), SITE(153691))))), TX(14190), ({ const Value t237860[] = {({ const Value t237861[] = {s2_93514, element(get(q2_93513, NM(1918), SITE(153692)), 0.0)}; call(G.pays_4544, undefined, t237861, uint32_t(2)); })}; call(G.money_4333, undefined, t237860, uint32_t(1)); }), TX(14186)}) : (truthy(get(q2_93513, NM(201), SITE(153700))) ? (truthy(get(get(q2_93513, NM(201), SITE(153695)), NM(786), SITE(153696))) ? TX(14191) : glue({({ const Value t237862[] = {get(get(q2_93513, NM(201), SITE(153693)), NM(1969), SITE(153694))}; call(G.money_4333, undefined, t237862, uint32_t(1)); }), TX(14192)})) : (equal(get(q2_93513, NM(9), SITE(153699)), TX(3012)) ? (equal(get(q2_93513, NM(179), SITE(153697)), TX(3057)) ? TX(14193) : TX(14194)) : get(q2_93513, NM(60), SITE(153698)))))))));
}
// function 146751
Value w16925(const Call& c) { Globals& G = *now_; (void)c;     Value c3_93663 = c[0]; 
return ({ const Value t238521[] = {c3_93663}; call(G.winterCar_4538, undefined, t238521, uint32_t(1)); });
}
// LIVE 147834
Value w17113(const Call& c) { Globals& G = *now_; (void)c;      
return G.LIVE6_4600;
}
// reach5 148449
Value w17224(const Call& c) { Globals& G = *now_; (void)c;     Value m3_94284 = c[0]; Value X_94285 = c[1]; Value Y_94286 = c[2]; Value both_94287 = c[3]; 
Value d_94288 = ({ const Value t240387 = get(m3_94284, NM(96), SITE(156510)); truthy(t240387) ? t240387 : Value(1.0); }); Value q2_94289 = listed({Value((num(Y_94286) - G.LIE_4622)), ({ const Value t240388[] = {Value(((num(d_94288) * (num(get(m3_94284, NM(0), SITE(156511))) - num(X_94285))) - 0.52)), Value((-0.42)), Value(0.42)}; call(G.clamp34_4618, undefined, t240388, uint32_t(3)); })});
double n3_94290 = num(({ const Value t240389 = global(NM(39), SITE(156512)); ({ Arr* t240390 = array(1); spread(t240390, q2_94289); const Value t240390r = invoke(t240389, NM(1688), SITE(156513), t240390->a, uint32_t(t240390->n)); keep(t240390); t240390r; }); })); double f3_94291 = ((n3_94290 > 0.53) ? (0.53 / n3_94290) : 1.0);
(void)({ const Value t240392 = ({ Obj* t240391 = object(3); copyInto(t240391, get(m3_94284, NM(614), SITE(156514))); t240391->put(NM(69), listed({Value((num(element(q2_94289, 0.0)) * f3_94291)), Value((num(element(q2_94289, 1.0)) * f3_94291))})); copyInto(t240391, (truthy(both_94287) ? made(SHAPE(804), {listed({Value((num(element(q2_94289, 0.0)) * f3_94291)), Value(((num(element(q2_94289, 1.0)) * f3_94291) - 0.16))})}) : Value(0.0))); Value{t240391}; }); set(m3_94284, NM(614), t240392, SITE(156515)); t240392; });
return m3_94284;
}
// function 150343
Value w17494(const Call& c) { (void)c;   const Value p_94895 = c.fn->held_()[0];  Value y_94897 = c[0]; Value z_94898 = c[1]; Value n3_94899 = c[2]; 
(void)({ const Value t242018 = p_94895; ({ const Value t242019[] = {Value(0.03), y_94897, Value(0.62), Value((num(z_94898) - 0.02)), TX(3923), TX(1487), Value(0.006)}; invoke(t242018, NM(108), SITE(157687), t242019, uint32_t(7)); }); });
(void)({ const Value t242020 = p_94895; ({ const Value t242021[] = {Value(0.06), Value((num(add(y_94897, z_94898)) - 0.05)), Value(0.56), Value(0.014), TX(1643), Value(0.0)}; invoke(t242020, NM(108), SITE(157688), t242021, uint32_t(6)); }); });
(void)({ const Value t242022 = p_94895; ({ const Value t242023[] = {({ Value t242024 = listed({TX(14908), TX(14909), TX(14910), TX(14911), TX(14912)}); element(t242024, (4.0 - num(n3_94899))); }), Value(0.34), add(y_94897, Value(0.02)), Value(0.034), TX(14913)}; invoke(t242022, NM(104), SITE(157689), t242023, uint32_t(5)); }); });
return add(y_94897, z_94898);
}
// function 151111
Value w17587(const Call& c) { (void)c;     Value q2_95132 = c[0]; 
return Value(less(({ Value t242723 = ({ const Value t242717 = ({ Value t242715; t242715 = ({ const Value t242716 = get(q2_95132, NM(426), SITE(158195)); if (t242716.none()) goto L242714; get(t242716, NM(1937), SITE(158196)); }); L242714: t242715; }); truthy(t242717) ? t242717 : Value(0.0); }); add(t242723, ({ const Value t242722 = ({ Value t242719; t242719 = ({ const Value t242721 = ({ const Value t242720 = get(q2_95132, NM(426), SITE(158197)); if (t242720.none()) goto L242718; get(t242720, NM(1344), SITE(158198)); }); if (t242721.none()) goto L242718; lengthOf(t242721, SITE(158199)); }); L242718: t242719; }); truthy(t242722) ? t242722 : Value(0.0); })); }), Value(0.0), 1));
}
// function 151701
Value w17691(const Call& c) { (void)c;   const Value who4_95418 = c.fn->held_()[0];  Value l_95426 = c[0]; Value n3_95427 = c[1]; 
return listed({Value((1.6 + (num(n3_95427) * 3.4))), who4_95418, l_95426});
}
// fumes2 151994
Value w17731(const Call& c) { (void)c;     Value x_95507 = c[0]; Value V3_95508 = c[1]; Value G15_95509 = c[2]; Value t_95510 = c[3]; Value a2_95511 = c[4]; Value t243722 = c[5]; if (t243722.undef()) t243722 = Value(0.0); Value dx_95512 = t243722; 
{ double q2_95513 = 0.0;
for (; (q2_95513 < 9.0); (q2_95513 = (q2_95513 + 1.0))) {
{
Value f3_95514 = f47(t_95510, 0.42, q2_95513, Value(9.0), undefined);
(void)({ Value t243732 = ({ const Value t243724 = V3_95508; ({ const Value t243725[] = {Value(({ Value t243727 = ({ Value t243726 = add(Value((num(get(G15_95509, NM(512), SITE(158773))) - 0.1)), dx_95512); add(t243726, Value((0.14 * std::sin((q2_95513 * 5.0))))); }); (num(t243727) - (num(f3_95514) * 0.3)); }))}; invoke(t243724, NM(90), SITE(158774), t243725, uint32_t(1)); }); }); double t243733 = ({ Value t243730 = get(V3_95508, NM(33), SITE(158775)); (num(t243730) - ({ double t243729 = ({ double t243728 = (0.5 + (Jmod(q2_95513, 4.0) * 0.24)); (t243728 + (num(f3_95514) * 0.9)); }); (t243729 * num(get(V3_95508, NM(117), SITE(158776)))); })); }); double t243734 = ({ double t243731 = (0.07 + (num(f3_95514) * 0.3)); (t243731 * num(get(V3_95508, NM(117), SITE(158777)))); }); Value t243735 = (truthy(double(i32(q2_95513) & i32(1.0))) ? listed({Value(214.0), Value(218.0), Value(224.0)}) : listed({Value(176.0), Value(186.0), Value(204.0)})); double t243736 = (num(a2_95511) * (1.0 - num(f3_95514))); f55(x_95507, t243732, Value(t243733), t243734, t243735, Value(t243736), Value(q2_95513)); });
}
} }
return undefined;
}
// function 153212
Value w17786(const Call& c) { Globals& G = *now_; (void)c;   const Value t_95652 = c.fn->held_()[0]; const bool run9_95655 = truthy(c.fn->held_()[1]);  Value p2_95658 = c[0]; 
(void)({ const Value t243908 = p2_95658; ({ const Value t243909[] = {Value(0.0), Value(0.06), Value(0.4)}; invoke(t243908, NM(289), SITE(158900), t243909, uint32_t(3)); }); });
(void)({ const Value t243910[] = {p2_95658, made(SHAPE(2458), {t_95652, Value(run9_95655), Value(less(t_95652, Value(6.9), 1))})}; call(G.mouse_1387, undefined, t243910, uint32_t(2)); });
return undefined;
}
// function 153522
Value w17876(const Call& c) { Globals& G = *now_; (void)c;     Value c2_95920 = c[0]; 
Value w_95921 = ({ const Value t244594[] = {TX(2732), get(get(c2_95920, NM(614), SITE(159455)), NM(426), SITE(159456))}; construct(G.Way2_4614, t244594, uint32_t(2)); });
(void)({ const Value t244601 = ({ const Value t244599 = ({ const Value t244597 = ({ const Value t244595 = w_95921; ({ const Value t244596[] = {Value((-1.0))}; invoke(t244595, NM(625), SITE(159457), t244596, uint32_t(1)); }); }); ({ const Value t244598[] = {TX(725), Value(5.4), made(SHAPE(98), {TX(49)})}; invoke(t244597, NM(902), SITE(159458), t244598, uint32_t(3)); }); }); ({ const Value t244600[] = {TX(910), Value(2.0), made(SHAPE(101), {TX(4060), TX(409)})}; invoke(t244599, NM(902), SITE(159459), t244600, uint32_t(3)); }); }); invoke(t244601, NM(65), SITE(159460), nullptr, uint32_t(0)); });
return made(SHAPE(2415), {get(w_95921, NM(104), SITE(159461)), listed({listed({Value(1.4), TX(2732), TX(15160)})}), Value(array()), Value(function(w17877, "at", 1, {w_95921}, 2))});
}
// function 153571
Value w17906(const Call& c) { Globals& G = *now_; (void)c;     Value r_95960 = c[0]; 
return listed({r_95960, ({ const Value t244661 = get(element(G.OWN9_4812, r_95960), NM(3764), SITE(159517)); truthy(t244661) ? t244661 : Value(array()); })});
}
// db4 153896
Value w17937(const Call& c) { (void)c;     Value v_96054 = c[0]; 
return Value(Jpow(10.0, (num(v_96054) / 20.0)));
}
// view 154527
Value w18016(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value r_96268 = get(self, NM(311), SITE(160651));
return (equal(Value(kindOf(get(r_96268, NM(296), SITE(160655)))), TX(98)) ? ({ const Value t245842 = r_96268; ({ const Value t245843[] = {get(r_96268, NM(832), SITE(160652))}; invoke(t245842, NM(296), SITE(160653), t245843, uint32_t(1)); }); }) : get(r_96268, NM(296), SITE(160654)));
}
// make6 154816
Value w18069(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value w_96438 = c.fn->held_()[0]; const Value d_96440 = c.fn->held_()[1]; const Value h4_96439 = c.fn->held_()[2]; const Value s2_96444 = c.fn->held_()[3];  Value z2_96449 = c[0]; Value ox2_96450 = c[1]; Value oy2_96451 = c[2]; 
Value c2_96452 = ((!equal(Value(kindOf(globalOr(NM(2321)))), TX(24)) && !truthy(get(self, NM(2507), SITE(161308)))) ? ({ const Value t246498[] = {Value(Jround((num(w_96438) * num(d_96440)))), Value(Jround((num(h4_96439) * num(d_96440))))}; construct(global(NM(2321), SITE(161303)), t246498, uint32_t(2)); }) : ({ const Value t246499 = global(NM(2), SITE(161304)); ({ const Value t246500[] = {({ const Value t246501 = global(NM(31), SITE(161305)); ({ const Value t246502[] = {TX(310)}; invoke(t246501, NM(604), SITE(161306), t246502, uint32_t(1)); }); }), made(SHAPE(601), {Value(Jround((num(w_96438) * num(d_96440)))), Value(Jround((num(h4_96439) * num(d_96440))))})}; invoke(t246499, NM(406), SITE(161307), t246500, uint32_t(2)); }); })); Value b_96453 = ({ const Value t246503 = c2_96452; ({ const Value t246504[] = {TX(311)}; invoke(t246503, NM(605), SITE(161309), t246504, uint32_t(1)); }); });
(void)({ const Value t246505 = b_96453; ({ const Value t246506[] = {Value((num(d_96440) * num(z2_96449))), Value(0.0), Value(0.0), Value((num(d_96440) * num(z2_96449))), Value((num(d_96440) * num(ox2_96450))), Value((num(d_96440) * num(oy2_96451)))}; invoke(t246505, NM(1020), SITE(161310), t246506, uint32_t(6)); }); });
if (truthy(get(s2_96444, NM(2066), SITE(161311)))) {
(void)({ const Value t246507[] = {b_96453}; call(G.readable_4907, undefined, t246507, uint32_t(1)); });
}
Value was_96454 = get(G.Pen2_1335, NM(88), SITE(161312));
(void)({ const Value t246508 = z2_96449; set(G.Pen2_1335, NM(88), t246508, SITE(161313)); t246508; });
if (truthy(({ Value t246509 = G.PLACE4_4814; element(t246509, get(self, NM(398), SITE(161314))); }))) {
(void)({ const Value t246511 = ({ Value t246510 = G.PLACE4_4814; element(t246510, get(self, NM(398), SITE(161315))); }); ({ const Value t246512[] = {b_96453, get(self, NM(2101), SITE(161316)), get(self, NM(424), SITE(161317)), s2_96444, self}; invoke(t246511, NM(502), SITE(161318), t246512, uint32_t(5)); }); });
} else {
if (equal(get(self, NM(398), SITE(161319)), TX(2730))) {
(void)({ Value t246513 = get(self, NM(2101), SITE(161320)); f4902(b_96453, t246513, get(self, NM(424), SITE(161321)), s2_96444); });
} else {
(void)({ Value t246514 = get(self, NM(2101), SITE(161322)); Value t246515 = get(self, NM(424), SITE(161323)); f4966(b_96453, t246514, t246515, s2_96444, get(self, NM(1563), SITE(161324))); });
}
}
(void)({ const Value t246516 = was_96454; set(G.Pen2_1335, NM(88), t246516, SITE(161325)); t246516; });
return c2_96452;
}
// idler 154842
Value w18070(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_96455 = c[0]; 
Value m3_96456 = ({ Value t246518 = get(self, NM(398), SITE(161326)); double t246519 = Jmax(0.0, ({ Value t246517 = get(self, NM(104), SITE(161327)); (num(t246517) - num(get(self, NM(3397), SITE(161328)))); })); f5527(t246518, t246519, get(self, NM(424), SITE(161329)), s2_96455); }); double j_96457 = (({ Value t246521 = get(s2_96455, NM(2607), SITE(161332)); equal(t246521, ({ 0.0; undefined; })); }) ? 9.0 : ({ Value t246520 = get(self, NM(104), SITE(161330)); (num(t246520) - num(get(s2_96455, NM(2607), SITE(161331)))); }));
return (((j_96457 < 0.9) && equal(get(self, NM(398), SITE(161333)), TX(2730))) ? ({ Obj* t246522 = object(4); copyInto(t246522, m3_96456); t246522->put(NM(10), null); t246522->put(NM(95), TX(916)); t246522->put(NM(614), made(SHAPE(241), {Value((0.16 * std::sin((num(({ const Value t246523[] = {Value((j_96457 / 0.45))}; call(G.clamp42_4896, undefined, t246523, uint32_t(1)); })) * M_PI))))})); Value{t246522}; }) : m3_96456);
}
// put 154985
Value w18106(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_96542 = c[0]; Value id_96543 = c[1]; Value again3_96544 = c[2]; 
Value c2_96545 = ({ const Value t246753 = get(s2_96542, NM(1375), SITE(161546)); ({ const Value t246754[] = {Value(function(w18107, "", 1, {id_96543}, 2))}; invoke(t246753, NM(332), SITE(161547), t246754, uint32_t(1)); }); }); Value now3_96546 = ({ double t246756 = ({ double t246755 = (num(get(s2_96542, NM(374), SITE(161548))) - 1.0); (t246755 * G.WEEKS_4327); }); add(Value(t246756), get(s2_96542, NM(1826), SITE(161549))); });
if (truthy(({ const bool t246760 = !truthy(c2_96545); t246760 ? Value(t246760) : ({ const Value t246759 = ({ const Value t246758 = ({ const Value t246757 = get(c2_96545, NM(2076), SITE(161550)); !truthy(t246757) ? t246757 : Value(!truthy(get(c2_96545, NM(1432), SITE(161551)))); }); !truthy(t246758) ? t246758 : Value(!truthy(get(c2_96545, NM(1479), SITE(161552)))); }); !truthy(t246759) ? t246759 : Value(less(get(c2_96545, NM(904), SITE(161553)), now3_96546, 1)); }); }))) {
return Value(false);
}
Value at14_96547 = ((less(get(c2_96545, NM(904), SITE(161555)), now3_96546, 1) && ({ Value t246764 = ({ Value t246762; t246762 = ({ const Value t246763 = get(c2_96545, NM(6), SITE(161556)); if (t246763.none()) goto L246761; element(t246763, 1.0); }); L246761: t246762; }); equal(t246764, get(c2_96545, NM(904), SITE(161557))); })) ? element(get(c2_96545, NM(6), SITE(161554)), 0.0) : TX(2732));
if (truthy(({ const bool t246766 = less(get(c2_96545, NM(904), SITE(161558)), now3_96546, 1); !t246766 ? Value(t246766) : ({ const Value t246765 = get(c2_96545, NM(1855), SITE(161559)); truthy(t246765) ? t246765 : Value(!truthy(element(G.ROOM12_4902, at14_96547))); }); }))) {
return Value(false);
}
(void)({ const Value t246767 = (less(get(c2_96545, NM(904), SITE(161560)), now3_96546, 1) ? at14_96547 : null); set(self, NM(957), t246767, SITE(161561)); t246767; });
Value m3_96548 = get(get(self, NM(337), SITE(161562)), NM(2376), SITE(161563)); Value part_96549 = (equal(({ Value t246776; t246776 = ({ const Value t246777 = get(c2_96545, NM(1841), SITE(161570)); if (t246777.none()) goto L246775; get(t246777, NM(149), SITE(161571)); }); L246775: t246776; }), TX(2586)) ? TX(2595) : ({ const Value t246774 = get(c2_96545, NM(1841), SITE(161564)); !truthy(t246774) ? t246774 : ({ Value t246769; t246769 = ({ const Value t246773 = ({ const Value t246772 = ({ Value t246770 = G.JOBS_4487; element(t246770, get(get(c2_96545, NM(1841), SITE(161565)), NM(149), SITE(161566))); }); truthy(t246772) ? t246772 : ({ Value t246771 = G.FAULTS_4360; element(t246771, get(get(c2_96545, NM(1841), SITE(161567)), NM(149), SITE(161568))); }); }); if (t246773.none()) goto L246768; get(t246773, NM(1736), SITE(161569)); }); L246768: t246769; }); }));
if ((!truthy(again3_96544) && !truthy(get(get(self, NM(337), SITE(161572)), NM(311), SITE(161573))))) {
(void)({ const Value t246778 = null; set(get(self, NM(337), SITE(161574)), NM(179), t246778, SITE(161575)); t246778; });
}
(void)({ Value t246785 = get(self, NM(337), SITE(161578)); ({ const Value t246784 = ({ const Value t246783 = ({ Value t246780; t246780 = ({ const Value t246781 = get(self, NM(3339), SITE(161576)); const Value t246782 = get(t246781, NM(2262), SITE(161577)); if (t246782.none()) goto L246779; call(t246782, t246781, nullptr, uint32_t(0)); }); L246779: t246780; }); !t246783.none() ? t246783 : Value(2.0); }); set(t246785, NM(2262), t246784, SITE(161579)); t246784; }); });
(void)({ Value t246787; t246787 = ({ const Value t246788 = get(self, NM(3339), SITE(161580)); const Value t246789 = get(t246788, NM(1341), SITE(161581)); if (t246789.none()) goto L246786; ({ const Value t246790[] = {({ const Value t246791 = get(self, NM(957), SITE(161582)); truthy(t246791) ? t246791 : get(self, NM(398), SITE(161583)); })}; call(t246789, t246788, t246790, uint32_t(1)); }); }); L246786: t246787; });
(void)({ const Value t246792 = get(self, NM(337), SITE(161584)); ({ const Value t246793[] = {made(SHAPE(2515), {({ const Value t246794 = get(self, NM(957), SITE(161585)); truthy(t246794) ? t246794 : get(self, NM(398), SITE(161586)); }), get(c2_96545, NM(1), SITE(161587)), get(c2_96545, NM(92), SITE(161588)), ({ const Value t246795[] = {c2_96545}; call(G.coatOf_4413, undefined, t246795, uint32_t(1)); }), ({ const Value t246802 = ({ const Value t246796 = get(get(self, NM(3339), SITE(161589)), NM(1375), SITE(161590)); ({ const Value t246797[] = {Value(function(w18108, "", 1, {c2_96545}, 2))}; invoke(t246796, NM(332), SITE(161591), t246797, uint32_t(1)); }); }); truthy(t246802) ? t246802 : ({ Value t246799; t246799 = ({ const Value t246800 = get(get(self, NM(3339), SITE(161592)), NM(3802), SITE(161593)); if (t246800.none()) goto L246798; ({ const Value t246801[] = {Value(function(w18109, "", 1, {c2_96545}, 2))}; invoke(t246800, NM(332), SITE(161594), t246801, uint32_t(1)); }); }); L246798: t246799; }); }), get(s2_96542, NM(1826), SITE(161595)), now3_96546, Value(!!truthy(get(self, NM(957), SITE(161596)))), part_96549, ({ const Value t246803[] = {s2_96542}; call(G.homeOf_4734, undefined, t246803, uint32_t(1)); }), (truthy(get(c2_96545, NM(2076), SITE(161598))) ? null : ({ const Value t246804[] = {get(c2_96545, NM(92), SITE(161597))}; call(G.bodyOf_160, undefined, t246804, uint32_t(1)); })), ({ const Value t246805[] = {get(c2_96545, NM(92), SITE(161599))}; call(G.doomOf_166, undefined, t246805, uint32_t(1)); }), Value((less(get(c2_96545, NM(1837), SITE(161600)), Value(0.0), 2) || less(get(c2_96545, NM(1817), SITE(161601)), Value(0.0), 2))), get(m3_96548, NM(436), SITE(161602)), get(m3_96548, NM(1252), SITE(161603))})}; invoke(t246792, NM(900), SITE(161604), t246793, uint32_t(1)); }); });
(void)({ const bool t246806 = true; set(self, NM(1254), Value(t246806), SITE(161605)); t246806; });
(void)({ const Value t246807 = self; invoke(t246807, NM(1880), SITE(161606), nullptr, uint32_t(0)); });
return Value(true);
}
// back 155221
Value w18149(const Call& c) { (void)c;     Value p_96661 = c[0]; Value P14_96662 = c[1]; 
{ Box* n3_96663 = box(Value(0.0));
for (bool t247087 = false;; t247087 = true) { if (t247087) { n3_96663 = box(n3_96663->v); (n3_96663->v = Value((num(n3_96663->v) + 1.0)));
 } if (!less(n3_96663->v, Value(4.0), 0)) break;
(void)({ const Value t247088 = p_96661; ({ const Value t247089[] = {Value((num(get(P14_96662, NM(272), SITE(161882))) - 0.5)), Value((0.02 + (num(n3_96663->v) * 0.075))), Value(function(w18150, "", 1, {Value(reinterpret_cast<uint64_t>(n3_96663), 0)}, 2))}; invoke(t247088, NM(410), SITE(161883), t247089, uint32_t(3)); }); });
} }
return undefined;
}
// function 155755
Value w18235(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value q2_96859 = c[0]; 
return ({ const Value t247539 = G.Film_4959; ({ const Value t247540[] = {q2_96859, ({ const Value t247541 = self; ({ const Value t247542[] = {q2_96859}; invoke(t247541, NM(910), SITE(162222), t247542, uint32_t(1)); }); })}; invoke(t247539, NM(2724), SITE(162223), t247540, uint32_t(2)); }); });
}
// kept14 155845
Value w18248(const Call& c) { Globals& G = *now_; (void)c;     Value store5_96876 = c[0]; Value s2_96877 = c[1]; Value l_96878 = c[2]; 
return ({ const Value t247648 = ({ Value t247647 = ({ const Value t247644 = store5_96876; ({ const Value t247645[] = {TX(4367), Value(object())}; invoke(t247644, NM(159), SITE(162323), t247645, uint32_t(2)); }); }); element(t247647, ({ const Value t247646[] = {s2_96877, l_96878}; call(G.line7_4964, undefined, t247646, uint32_t(2)); })); }); truthy(t247648) ? t247648 : Value(array()); });
}
// wet5 155877
Value w18261(const Call& c) { Globals& G = *now_; (void)c;     Value p_96922 = c[0]; Value b_96923 = c[1]; Value top2_96924 = c[2]; Value c0_96925 = c[3]; Value c1_96926 = c[4]; Value R3_96927 = c[5]; Value t247685 = c[6]; if (t247685.undef()) t247685 = Value(9.0); Value n3_96928 = t247685; 
(void)({ const Value t247686 = p_96922; ({ const Value t247687[] = {element(b_96923, 0.0), Value(G.DEEP5_4975), Value(({ Value t247688 = element(b_96923, 1.0); (num(t247688) - num(element(b_96923, 0.0))); })), Value((num(top2_96924) - G.DEEP5_4975)), ({ const Value t247689 = p_96922; ({ const Value t247690[] = {Value(0.0), top2_96924, Value(0.0), Value(G.DEEP5_4975), listed({Value(0.0), c0_96925}), listed({Value(1.0), c1_96926})}; invoke(t247689, NM(201), SITE(162341), t247690, uint32_t(6)); }); }), Value(0.0)}; invoke(t247686, NM(108), SITE(162342), t247687, uint32_t(6)); }); });
{ double i_96929 = 0.0;
for (; ({ double t247693 = i_96929; (t247693 < (({ Value t247692 = element(b_96923, 1.0); (num(t247692) - num(element(b_96923, 0.0))); }) * num(n3_96928))); }); (i_96929 = (i_96929 + 1.0))) {
{
double y_96930 = (num(top2_96924) - ({ Value t247694 = call(R3_96927, undefined, nullptr, uint32_t(0)); (num(t247694) * (num(top2_96924) - G.DEEP5_4975)); })); double s2_96931 = (0.5 + ((num(top2_96924) - y_96930) * 0.5));
(void)({ const Value t247695 = p_96922; ({ const Value t247696[] = {({ const Value t247697[] = {element(b_96923, 0.0), element(b_96923, 1.0), call(R3_96927, undefined, nullptr, uint32_t(0))}; call(G.mix34_4969, undefined, t247697, uint32_t(3)); }), Value(y_96930), Value(((0.03 + (0.05 * num(call(R3_96927, undefined, nullptr, uint32_t(0))))) * s2_96931)), Value((0.012 * s2_96931)), (less(call(R3_96927, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? TX(15303) : TX(15304)), Value(0.0)}; invoke(t247695, NM(599), SITE(162343), t247696, uint32_t(6)); }); });
}
} }
return undefined;
}
// topAt 155974
Value w18274(const Call& c) { Globals& G = *now_; (void)c;     Value a2_96983 = c[0]; 
double i_96984 = 0.0;
while ((({ double t247815 = i_96984; (t247815 < (num(lengthOf(G.TOP10_4989, SITE(162394))) - 2.0)); }) && less(element(({ Value t247816 = G.TOP10_4989; element(t247816, (i_96984 + 1.0)); }), 0.0), a2_96983, 0))) {
(i_96984 = (i_96984 + 1.0));
}
const Value t247819 = listOf(listed({({ Value t247817 = G.TOP10_4989; element(t247817, i_96984); }), ({ Value t247818 = G.TOP10_4989; element(t247818, (i_96984 + 1.0)); })})); Value p_96985 = element(t247819, 0.0); Value q2_96986 = element(t247819, 1.0);
return ({ const Value t247820[] = {element(p_96985, 1.0), element(q2_96986, 1.0), ({ const Value t247821[] = {Value(({ double t247823 = (num(a2_96983) - num(element(p_96985, 0.0))); (t247823 / ({ Value t247822 = element(q2_96986, 0.0); (num(t247822) - num(element(p_96985, 0.0))); })); }))}; call(G.clamp46_4968, undefined, t247821, uint32_t(1)); })}; call(G.mix34_4969, undefined, t247820, uint32_t(3)); });
}
// place6 156241
Value w18301(const Call& c) { (void)c;     Value d_97161 = c[0]; 
Box* a2_97162 = box(Value(0.0));
return ({ const Value t248181 = ({ const Value t248179 = get(d_97161, NM(1691), SITE(162554)); ({ const Value t248180[] = {Value(0.0), Value(5.0)}; invoke(t248179, NM(197), SITE(162555), t248180, uint32_t(2)); }); }); ({ const Value t248182[] = {Value(function(w18302, "", 1, {Value(reinterpret_cast<uint64_t>(a2_97162), 0)}, 2))}; invoke(t248181, NM(41), SITE(162556), t248182, uint32_t(1)); }); });
}
// box 156252
Value w18305(const Call& c) { Globals& G = *now_; (void)c;     Value v_97169 = c[0]; Value d_97170 = c[1]; 
Value l_97171 = ({ const Value t248196 = G.lot3_5008; ({ const Value t248197[] = {made(SHAPE(2212), {d_97170})}; invoke(t248196, NM(779), SITE(162570), t248197, uint32_t(1)); }); }); Value e_97172 = ({ const Value t248198 = G.lot3_5008; ({ const Value t248199[] = {l_97171}; invoke(t248198, NM(65), SITE(162571), t248199, uint32_t(1)); }); }); double m3_97173 = (num(e_97172) / 2.0);
return listed({Value(({ double t248201 = ((m3_97173 - (num(v_97169) / 2.0)) - 0.4); Jmin(Jmin((-2.4), t248201), (({ Value t248200 = get(element(l_97171, 0.0), NM(200), SITE(162572)); (num(t248200) - (num(v_97169) / 2.0)); }) - 0.4)); })), Value(({ Value t248205 = add(e_97172, Value(2.4)); double t248206 = ((m3_97173 + (num(v_97169) / 2.0)) + 0.4); Jmax(Jmax(num(t248205), t248206), num(add(({ Value t248204 = get(({ const Value t248202 = l_97171; ({ const Value t248203[] = {Value((-1.0))}; invoke(t248202, NM(6), SITE(162573), t248203, uint32_t(1)); }); }), NM(200), SITE(162574)); add(t248204, Value((num(v_97169) / 2.0))); }), Value(0.4)))); }))});
}
// function 156596
Value w18353(const Call& c) { Globals& G = *now_; (void)c;   Box* was_97351 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* left_97353 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value p_97345 = c.fn->held_()[2]; const Value len_97352 = c.fn->held_()[3]; Box* tip2_97354 = reinterpret_cast<Box*>(c.fn->held_()[4].b);  Value q2_97357 = c[0]; Value i_97358 = c[1]; 
if (!truthy(q2_97357)) {
{
(void)(was_97351->v = null);
return undefined;
}
}
if (truthy(({ const bool t248748 = less(left_97353->v, Value(0.0), 2); !t248748 ? Value(t248748) : i_97358; }))) {
return undefined;
}
if (!truthy(was_97351->v)) {
(void)({ const Value t248749 = get(p_97345, NM(0), SITE(162918)); ({ Arr* t248750 = array(1); spread(t248750, q2_97357); const Value t248750r = invoke(t248749, NM(148), SITE(162919), t248750->a, uint32_t(t248750->n)); keep(t248750); t248750r; }); });
} else {
{
double v_97359 = Jmin(1.0, ({ Value t248752 = left_97353->v; (num(t248752) / num(({ const Value t248751 = element(len_97352, i_97358); truthy(t248751) ? t248751 : Value(1e-9); }))); })); Value e_97360 = listed({({ const Value t248753[] = {element(was_97351->v, 0.0), element(q2_97357, 0.0), Value(v_97359)}; call(G.mix35_5025, undefined, t248753, uint32_t(3)); }), ({ const Value t248754[] = {element(was_97351->v, 1.0), element(q2_97357, 1.0), Value(v_97359)}; call(G.mix35_5025, undefined, t248754, uint32_t(3)); })});
(void)({ const Value t248755 = get(p_97345, NM(0), SITE(162920)); ({ Arr* t248756 = array(1); spread(t248756, e_97360); const Value t248756r = invoke(t248755, NM(147), SITE(162921), t248756->a, uint32_t(t248756->n)); keep(t248756); t248756r; }); });
(void)(left_97353->v = Value(({ Value t248757 = left_97353->v; (num(t248757) - num(element(len_97352, i_97358))); })));
(void)(tip2_97354->v = e_97360);
}
}
(void)(was_97351->v = q2_97357);
return undefined;
}
// function 157914
Value w18524(const Call& c) { (void)c; const Value self = c.fn->held_()[6];  const double W8_98063 = num(c.fn->held_()[0]); const double H6_98064 = num(c.fn->held_()[1]); const double r_98065 = num(c.fn->held_()[2]); const Value q2_98055 = c.fn->held_()[3]; const Value tip2_98062 = c.fn->held_()[4]; const Value arm3_98056 = c.fn->held_()[5];  Value p3_98069 = c[0]; 
(void)({ const Value t250672 = p3_98069; ({ const Value t250673[] = {Value(W8_98063), Value(0.0), Value(function(w18525, "", 1, {Value(W8_98063), Value(H6_98064), Value(r_98065), q2_98055, tip2_98062, arm3_98056, self}, 2)), Value((((-num(tip2_98062)) * M_PI) / 2.0))}; invoke(t250672, NM(410), SITE(164528), t250673, uint32_t(4)); }); });
return undefined;
}
// live 158821
Value w18647(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_98573 = c.fn->held_()[0];  Value p_98577 = c[0]; Value t_98578 = c[1]; 
double x_98579 = Jmax(3.0, (6.9 - (num(({ const Value t251894[] = {get(q2_98573, NM(825), SITE(165169))}; call(G.long2_5107, undefined, t251894, uint32_t(1)); })) / 2.0))); double u_98580 = ((num(t_98578) - 2.6) / 2.4);
if (((u_98580 > 0.0) && (u_98580 < 1.0))) {
(void)({ const Value t251895 = p_98577; ({ const Value t251896[] = {Value(11.0), ({ const Value t251897[] = {Value(5.0), Value(14.0), Value((u_98580 * u_98580))}; call(G.mix38_5097, undefined, t251897, uint32_t(3)); }), Value(0.22), Value(0.94), made(SHAPE(1477), {Value(1.0), Value(1.0), Value((num(t_98578) * 20.0))})}; invoke(t251895, NM(910), SITE(165170), t251896, uint32_t(5)); }); });
}
(void)({ const Value t251898[] = {p_98577, get(q2_98573, NM(825), SITE(165171)), Value(((3.9 + (num(({ const Value t251899[] = {get(q2_98573, NM(825), SITE(165172))}; call(G.long2_5107, undefined, t251899, uint32_t(1)); })) / 2.0)) - 0.2)), Value(1.0)}; call(G.auto_5109, undefined, t251898, uint32_t(4)); });
(void)({ const Value t251900 = p_98577; ({ const Value t251901[] = {listed({listed({Value(3.1), Value(0.9)}), listed({Value(3.3), Value(0.5)}), listed({Value(3.6), Value(0.52)}), listed({Value(3.86), Value(0.86)})}), TX(4839), Value(0.03)}; invoke(t251900, NM(223), SITE(165173), t251901, uint32_t(3)); }); });
(void)({ const Value t251902[] = {p_98577, Value(3.45), TX(2726), made(SHAPE(2580), {t_98578, TX(647), made(SHAPE(2581), {Value((0.14 * num(({ const Value t251903[] = {Value((num(t_98578) * 0.8))}; call(G.sin9_5100, undefined, t251903, uint32_t(1)); })))), listed({Value(0.4), Value((-0.52))})})})}; call(G.man2_5105, undefined, t251902, uint32_t(4)); });
return undefined;
}
// back 159326
Value w18732(const Call& c) { Globals& G = *now_; (void)c;     Value p_98793 = c[0]; Value w_98794 = c[1]; Value h4_98795 = c[2]; 
(void)({ const Value t252510[] = {p_98793, Value((-0.1)), add(w_98794, Value(0.2)), h4_98795, TX(15894), TX(15895), Value(0.11), Value(0.34)}; call(G.block5_5117, undefined, t252510, uint32_t(8)); });
(void)({ const Value t252511 = p_98793; ({ const Value t252512[] = {Value((-0.1)), Value(0.0), add(w_98794, Value(0.2)), Value(0.42), TX(15068), Value(0.0)}; invoke(t252511, NM(108), SITE(165408), t252512, uint32_t(6)); }); });
for (Walk t252513(listed({Value(2.3), Value(4.6), Value(6.9)})); t252513.next();) { Value a2_98796 = t252513.now();
{
(void)({ const Value t252514 = p_98793; ({ const Value t252515[] = {Value((num(a2_98796) - 0.06)), Value(1.22), Value(1.72), Value(1.5), TX(3862)}; invoke(t252514, NM(108), SITE(165409), t252515, uint32_t(5)); }); });
{ double i_98797 = 0.0;
for (; (i_98797 < 3.0); (i_98797 = (i_98797 + 1.0))) {
(void)({ const Value t252517 = p_98793; ({ const Value t252518[] = {add(a2_98796, Value((i_98797 * 0.55))), Value(1.3), Value(0.48), Value(1.5), ({ const Value t252519 = p_98793; ({ const Value t252520[] = {Value(0.0), Value(1.3), Value(0.0), Value(2.6), listed({Value(0.0), TX(15896)}), listed({Value(1.0), TX(1706)})}; invoke(t252519, NM(201), SITE(165410), t252520, uint32_t(6)); }); }), G.INK21_5095}; invoke(t252517, NM(108), SITE(165411), t252518, uint32_t(6)); }); });
} }
{ Box* i_98798 = box(Value(0.0));
for (bool t252521 = false;; t252521 = true) { if (t252521) { i_98798 = box(i_98798->v); (i_98798->v = Value((num(i_98798->v) + 1.0)));
 } if (!less(i_98798->v, Value(4.0), 0)) break;
(void)({ const Value t252522 = p_98793; ({ const Value t252523[] = {({ Value t252524 = add(a2_98796, Value(0.14)); add(t252524, Value((num(i_98798->v) * 0.42))); }), Value(1.36), Value(function(w18733, "", 1, {Value(reinterpret_cast<uint64_t>(i_98798), 0), a2_98796}, 2))}; invoke(t252522, NM(410), SITE(165412), t252523, uint32_t(3)); }); });
} }
}
}
(void)({ const Value t252525 = p_98793; ({ const Value t252526[] = {Value(0.35), Value(0.3), Value(1.15), Value(2.1), TX(15897), G.INK21_5095}; invoke(t252525, NM(108), SITE(165413), t252526, uint32_t(6)); }); });
(void)({ const Value t252527 = p_98793; ({ const Value t252528[] = {Value(0.45), Value(1.2), Value(0.42), Value(0.9), TX(15898), G.INK21_5095}; invoke(t252527, NM(108), SITE(165414), t252528, uint32_t(6)); }); });
(void)({ const Value t252529 = p_98793; ({ const Value t252530[] = {Value(0.98), Value(1.2), Value(0.42), Value(0.9), TX(15898), G.INK21_5095}; invoke(t252529, NM(108), SITE(165415), t252530, uint32_t(6)); }); });
(void)({ const Value t252531 = p_98793; ({ const Value t252532[] = {listed({listed({Value(0.925), Value(0.3)}), listed({Value(0.925), Value(2.4)})}), G.INK21_5095, Value(0.02)}; invoke(t252531, NM(168), SITE(165416), t252532, uint32_t(3)); }); });
(void)({ const Value t252533[] = {p_98793, w_98794, TX(15899), Value(0.3)}; call(G.tarmac2_5116, undefined, t252533, uint32_t(4)); });
(void)({ const Value t252534 = p_98793; ({ const Value t252535[] = {Value(5.6), Value((-0.4)), Value(0.9), Value(0.5), Value(2.6), TX(15900), Value(0.04)}; invoke(t252534, NM(158), SITE(165417), t252535, uint32_t(7)); }); });
return undefined;
}
// back 159441
Value w18752(const Call& c) { Globals& G = *now_; (void)c;     Value p_98851 = c[0]; Value w_98852 = c[1]; Value h4_98853 = c[2]; 
(void)({ const Value t252684[] = {p_98851, Value((-0.1)), add(w_98852, Value(0.2)), h4_98853, TX(15927)}; call(G.block5_5117, undefined, t252684, uint32_t(5)); });
(void)({ const Value t252685 = p_98851; ({ const Value t252686[] = {Value(1.45), Value(0.02), Value(1.9), Value(2.1), ({ const Value t252687 = p_98851; ({ const Value t252688[] = {Value(0.0), Value(0.0), Value(0.0), Value(2.1), listed({Value(0.0), TX(15928)}), listed({Value(0.45), TX(15929)}), listed({Value(1.0), TX(1712)})}; invoke(t252687, NM(201), SITE(165462), t252688, uint32_t(7)); }); }), G.INK21_5095}; invoke(t252685, NM(108), SITE(165463), t252686, uint32_t(6)); }); });
(void)({ const Value t252689 = p_98851; ({ const Value t252690[] = {listed({listed({Value(1.45), Value(0.5)}), listed({Value(1.9), Value(0.82)}), listed({Value(2.3), Value(0.5)}), listed({Value(2.75), Value(0.9)}), listed({Value(3.35), Value(0.5)}), listed({Value(3.35), Value(0.3)}), listed({Value(1.45), Value(0.3)})}), TX(15930), Value(0.0)}; invoke(t252689, NM(584), SITE(165464), t252690, uint32_t(3)); }); });
(void)({ const Value t252691 = p_98851; ({ const Value t252692[] = {Value(1.45), Value(0.02), Value(1.9), Value(0.32), TX(15931), Value(0.0)}; invoke(t252691, NM(108), SITE(165465), t252692, uint32_t(6)); }); });
(void)({ const Value t252693 = p_98851; ({ const Value t252694[] = {Value(1.36), Value(0.0), Value(0.1), Value(2.2), TX(3874)}; invoke(t252693, NM(108), SITE(165466), t252694, uint32_t(5)); }); });
(void)({ const Value t252695 = p_98851; ({ const Value t252696[] = {Value(3.35), Value(0.0), Value(0.1), Value(2.2), TX(3874)}; invoke(t252695, NM(108), SITE(165467), t252696, uint32_t(5)); }); });
(void)({ const Value t252697[] = {p_98851, Value(0.2), Value(1.16), Value(2.05), TX(4364), Value(0.23), Value(0.02)}; call(G.planks3_5124, undefined, t252697, uint32_t(7)); });
(void)({ const Value t252698 = p_98851; ({ const Value t252699[] = {listed({listed({Value(0.3), Value(0.15)}), listed({Value(1.26), Value(1.9)})}), TX(15932), Value(0.1)}; invoke(t252698, NM(168), SITE(165468), t252699, uint32_t(3)); }); });
(void)({ const Value t252700[] = {p_98851, w_98852, TX(15867), Value(0.08)}; call(G.tarmac2_5116, undefined, t252700, uint32_t(4)); });
(void)({ const Value t252701 = p_98851; ({ const Value t252702[] = {Value(4.0), Value(1.08), Value(function(w18753, "", 1, {}, 2))}; invoke(t252701, NM(410), SITE(165469), t252702, uint32_t(3)); }); });
return undefined;
}
// function 160148
Value w18876(const Call& c) { (void)c;     Value q2_99113 = c[0]; 
return element(q2_99113, 1.0);
}
// function 161281
Value w19066(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.keyT_5254 = Value(0.0));
(void)({ const Value t254969[] = {Value(false)}; call(G.power_5260, undefined, t254969, uint32_t(1)); });
return undefined;
}
// function 161724
Value w19185(const Call& c) { Globals& G = *now_; (void)c;     const Value t255565 = listOf(c[0]); Value w2_99567 = element(t255565, 0.0); Value x_99568 = element(t255565, 1.0); Value d_99569 = element(t255565, 2.0); 
return listed({w2_99567, element(({ const Value t255566[] = {glue({TX(1423), x_99568, d_99569})}; call(G.doing_5322, undefined, t255566, uint32_t(1)); }), 0.0)});
}
// function 162073
Value w19250(const Call& c) { (void)c;     Value e_99640 = c[0]; 
if (truthy(get(get(get(e_99640, NM(3357), SITE(168598)), NM(2256), SITE(168599)), NM(898), SITE(168600)))) {
(void)f5697(get(get(get(e_99640, NM(3357), SITE(168601)), NM(2256), SITE(168602)), NM(898), SITE(168603)));
}
return undefined;
}
// spec 162153
Value w19254(const Call& c) { Globals& G = *now_; (void)c;      
return get(G.S36_5175, NM(910), SITE(168609));
}
// function 162294
Value w19294(const Call& c) { Globals& G = *now_; (void)c;     Value e_99673 = c[0]; 
Value k_99674 = get(e_99673, NM(1239), SITE(168717));
if ((!truthy(({ const Value t256105 = G.held5_5356; ({ const Value t256106[] = {k_99674}; invoke(t256105, NM(476), SITE(168718), t256106, uint32_t(1)); }); })) || !truthy(get(G.S36_5175, NM(2230), SITE(168719))))) {
return undefined;
}
if ((equal(k_99674, TX(16721)) || equal(k_99674, TX(16717)))) {
(void)({ const Value t256107[] = {Value(0.0)}; call(G.setGas_5222, undefined, t256107, uint32_t(1)); });
}
if ((equal(k_99674, TX(16722)) || equal(k_99674, TX(16718)))) {
(void)({ const Value t256108[] = {Value(0.0)}; call(G.setBrake_5223, undefined, t256108, uint32_t(1)); });
}
if ((equal(k_99674, TX(16723)) || equal(k_99674, TX(16720)))) {
(void)call(G.upUp_5229, undefined, nullptr, uint32_t(0));
}
if (equal(k_99674, TX(16739))) {
(void)({ const Value t256109[] = {Value(false)}; call(G.crank6_5267, undefined, t256109, uint32_t(1)); });
}
if (equal(k_99674, TX(16727))) {
(void)call(G.handUp_5239, undefined, nullptr, uint32_t(0));
}
if (equal(k_99674, TX(16728))) {
(void)({ const Value t256110[] = {Value(false)}; call(G.horn2_5244, undefined, t256110, uint32_t(1)); });
}
if (equal(k_99674, TX(16729))) {
(void)f5703();
}
if (equal(k_99674, TX(16730))) {
(void)call(G.lampUp_5248, undefined, nullptr, uint32_t(0));
}
if (equal(k_99674, TX(16652))) {
(void)call(G.aUp_5263, undefined, nullptr, uint32_t(0));
}
if (equal(k_99674, TX(16725))) {
{
(void)({ const double t256111 = 0.0; set(G.S36_5175, NM(1845), Value(t256111), SITE(168720)); t256111; });
(void)call(G.pedals_5216, undefined, nullptr, uint32_t(0));
}
}
return undefined;
}
// inMenu 162322
Value w19297(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t256120 = ({ const Value t256119 = ({ const bool t256118 = !truthy(get(G.S36_5175, NM(2230), SITE(168724))); t256118 ? Value(t256118) : call(G.away2_5347, undefined, nullptr, uint32_t(0)); }); truthy(t256119) ? t256119 : Value(!!truthy(G.sheet8_5305)); }); truthy(t256120) ? t256120 : call(G.open8_5357, undefined, nullptr, uint32_t(0)); });
}
// again2 162353
Value w19309(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(({ const Value t256175 = get(G.body2_5149, NM(43), SITE(168758)); ({ const Value t256176[] = {TX(4569)}; invoke(t256175, NM(2240), SITE(168759), t256176, uint32_t(1)); }); }))) {
(void)({ const Value t256178 = ({ const Value t256177[] = {TX(4549)}; call(G.__5148, undefined, t256177, uint32_t(1)); }); invoke(t256178, NM(3827), SITE(168760), nullptr, uint32_t(0)); });
} else {
if (equal(get(G.S36_5175, NM(1000), SITE(168761)), TX(15))) {
(void)f5675();
}
}
return undefined;
}
void endOf31() {}
extern const Place PLACES31[] = {{(const void*)f71, "shadows.js:40 turn4"},
{(const void*)w170, "germanyview.js:113 function"},
{(const void*)f190, "germanydom.js:35 narrow"},
{(const void*)f374, "road.js:173 across2"}, {(const void*)w374, "road.js:173 across2"},
{(const void*)f430, "roadfine.js:66 lower2"},
{(const void*)f496, "figure.js:151 alone"},
{(const void*)w576, "figure.js:197 mic"},
{(const void*)w642, "fauna.js:199 function"},
{(const void*)f670, "wildkin.js:31 monkey"},
{(const void*)w736, "stationroom.js:81 function"},
{(const void*)w741, "stationroom.js:83 function"},
{(const void*)w759, "roadstop.js:20 function"},
{(const void*)w917, "stationlocal.js:91 function"},
{(const void*)g992, "stationlocal.js:131 function"}, {(const void*)w992, "stationlocal.js:131 function"},
{(const void*)g1027, "stationlocal.js:158 function"}, {(const void*)w1027, "stationlocal.js:158 function"},
{(const void*)w1274, "stationrest.js:74 function"},
{(const void*)w1514, "carpipes.js:25 function"},
{(const void*)w1581, "carart.js:1300 function"},
{(const void*)f1602, "carart.js:1351 coatOf2"},
{(const void*)f1699, "weather.js:168 fromReport"},
{(const void*)f1820, "roadpaint.js:56 marks"},
{(const void*)w1856, "roadpaint.js:81 function"},
{(const void*)w1884, "light.js:56 function"},
{(const void*)f1926, "roadview.js:210 deg"}, {(const void*)w1926, "roadview.js:210 deg"},
{(const void*)w1997, "roadview.js:412 function"},
{(const void*)f2043, "roadview.js:492 h5"},
{(const void*)w2123, "roadview.js:657 function"},
{(const void*)w2132, "roadview.js:662 tone"},
{(const void*)w2237, "roadview.js:535 function"},
{(const void*)f2329, "nevadaview.js:77 outline3"},
{(const void*)w2349, "nevadaview.js:125 function"},
{(const void*)w2443, "nevadaland.js:159 function"},
{(const void*)w2531, "africalittles.js:16 function"},
{(const void*)f2532, "africalittles.js:20 bicycle"},
{(const void*)w2542, "africalittles.js:107 function"},
{(const void*)w2550, "africaview.js:91 function"},
{(const void*)f2619, "asiaview.js:81 lo"},
{(const void*)w2693, "asiaview.js:402 function"},
{(const void*)w2697, "asiaplaces.js:33 function"},
{(const void*)w2749, "asiaplaces.js:139 function"},
{(const void*)f2793, "africaplaces.js:192 herder"},
{(const void*)f2863, "floridaplaces.js:62 ok2"},
{(const void*)f2889, "floridaplaces.js:122 rooster"},
{(const void*)w3043, "mooncity.js:129 function"},
{(const void*)f3063, "mooncity.js:147 P14"},
{(const void*)f3124, "mooncity.js:231 one7"},
{(const void*)f3152, "moonsky.js:24 due"},
{(const void*)f3157, "moonsky.js:35 lightOn"},
{(const void*)f3168, "moonsky.js:71 guests"},
{(const void*)f3173, "moonsky.js:87 r"},
{(const void*)f3244, "dreamview.js:41 el2"},
{(const void*)w3313, "japankit.js:168 function"},
{(const void*)f3333, "japantokyo.js:50 r"}, {(const void*)w3333, "japantokyo.js:50 r"},
{(const void*)w3350, "japantokyo.js:94 function"},
{(const void*)f3373, "japantokyo.js:137 office_"}, {(const void*)w3373, "japantokyo.js:137 office_"},
{(const void*)w3426, "japantokyo.js:213 function"},
{(const void*)f3465, "japantowns.js:35 r"},
{(const void*)f3501, "japansights.js:75 commuter"},
{(const void*)w3530, "japanroad.js:16 function"},
{(const void*)f3644, "portal.js:43 ringP"},
{(const void*)f3686, "fans.js:11 limb6"},
{(const void*)f3687, "fans.js:11 blob3"},
{(const void*)w3717, "sites.js:163 function"},
{(const void*)w3878, "form3.js:157 function"},
{(const void*)f3925, "houses.js:38 ring5"},
{(const void*)w3952, "meet.js:10 across"},
{(const void*)f4006, "lines.js:7 Y"},
{(const void*)w4137, "solid.js:10 function"},
{(const void*)w4138, "solid.js:11 draw"},
{(const void*)w4195, "solid.js:59 function"},
{(const void*)w4308, "traffic.js:28 function"},
{(const void*)f4334, "traffic.js:336 tail2"},
{(const void*)f4344, "traffic.js:380 rack"},
{(const void*)f4434, "scene.js:111 rolled"},
{(const void*)w4454, "crash.js:132 function"},
{(const void*)w4455, "crash.js:132 function"},
{(const void*)f4529, "builder.js:27 did"}, {(const void*)w4529, "builder.js:27 did"},
{(const void*)f4545, "builder.js:81 week2"}, {(const void*)w4545, "builder.js:81 week2"},
{(const void*)f4597, "builder.js:34 start3"},
{(const void*)w4682, "career.js:307 function"},
{(const void*)w4865, "career.js:865 function"},
{(const void*)w4940, "shoprudy.js:40 function"},
{(const void*)w5012, "shopunder.js:47 function"},
{(const void*)w5027, "shopollie.js:62 function"},
{(const void*)w5071, "shopollie.js:129 function"},
{(const void*)w5133, "shopdrive.js:48 function"},
{(const void*)w5181, "shophome.js:64 function"},
{(const void*)w5217, "shopshed.js:17 function"},
{(const void*)w5224, "shopshed.js:31 function"},
{(const void*)w5239, "shopshed.js:130 function"},
{(const void*)w5244, "shopshed.js:138 function"},
{(const void*)w5321, "shopshed.js:238 view"},
{(const void*)w5347, "shopshed.js:263 function"},
{(const void*)w5348, "shopshed.js:263 function"},
{(const void*)w5525, "shoplife.js:72 function"},
{(const void*)w5630, "shopfilm.js:52 function"},
{(const void*)f5687, "main.js:279 setLevel"}, {(const void*)w5687, "main.js:279 setLevel"},
{(const void*)w5740, "report.js:12 shell"},
{(const void*)w5821, "motion.js:19 lively"},
{(const void*)w5843, "motion.js:102 whirlOf"},
{(const void*)w5852, "motion.js:132 edges"},
{(const void*)w6054, "dials2.js:199 live"},
{(const void*)w6057, "dials2.js:205 back"},
{(const void*)w6086, "dials2.js:283 function"},
{(const void*)w6091, "dials2.js:296 function"},
{(const void*)f6094, "dials2.js:303 tape2"},
{(const void*)w6135, "dials2.js:393 live"},
{(const void*)w6436, "shadows.js:10 function"},
{(const void*)w6476, "form.js:43 translate"},
{(const void*)w6579, "germanchurches.js:17 draw"},
{(const void*)w6590, "germanchurches.js:40 draw"},
{(const void*)w6700, "alpsview.js:73 function"},
{(const void*)f6704, "alpsview.js:78 soil"},
{(const void*)w6775, "germanysights.js:10 wake2"},
{(const void*)w6828, "germanysights.js:121 pier"},
{(const void*)w6857, "germanyland.js:6 sandstone"},
{(const void*)w6906, "germanyland.js:69 has"},
{(const void*)w6994, "germanylittles.js:67 storknest"},
{(const void*)w7004, "germanylittles.js:85 busker"},
{(const void*)w7149, "roadfast.js:27 send"},
{(const void*)w7159, "roadfast.js:54 run"},
{(const void*)w7415, "figure.js:64 drum"},
{(const void*)w7425, "figure.js:74 cuffed"},
{(const void*)w7463, "figure.js:112 slap"},
{(const void*)w7593, "roadside.js:95 verge"},
{(const void*)w7607, "roadyard.js:48 into"},
{(const void*)w7638, "stationroom.js:24 function"},
{(const void*)w7727, "roadstop.js:183 function"},
{(const void*)g7838, "stationplays.js:94 function"}, {(const void*)w7838, "stationplays.js:94 function"},
{(const void*)w7899, "stationway.js:47 deepIn"},
{(const void*)g7948, "stationlife.js:104 car"}, {(const void*)w7948, "stationlife.js:104 car"},
{(const void*)w8315, "shopwrecks.js:1 spud"},
{(const void*)w8372, "shopthings.js:1 torquecase"},
{(const void*)w8400, "roadage.js:58 function"},
{(const void*)w8443, "roadage.js:116 function"},
{(const void*)w8461, "roadage.js:142 function"},
{(const void*)w8526, "cloudpaint.js:167 function"},
{(const void*)w8661, "wild.js:96 function"},
{(const void*)w8867, "shopwrecks.js:4 extras"},
{(const void*)w8878, "shopwrecks.js:62 function"},
{(const void*)w8914, "shopwrecks.js:110 function"},
{(const void*)w8931, "roaddust.js:6 clamp9"},
{(const void*)w8980, "light.js:146 driver2"},
{(const void*)w8986, "light.js:177 speck"},
{(const void*)w9012, "roadview.js:49 solid"},
{(const void*)w9078, "alpssights.js:12 palm"},
{(const void*)w9284, "alpslittles.js:29 lungolago"},
{(const void*)w9371, "nevadaview.js:24 many"},
{(const void*)w9519, "nevadaland.js:8 range2"},
{(const void*)w9682, "nevadasights.js:51 function"},
{(const void*)w9791, "nevadalittles.js:14 manAt"},
{(const void*)w10080, "africahouses.js:6 lamp4"},
{(const void*)w10166, "africalittles.js:68 each"},
{(const void*)w10286, "africaview.js:152 room"},
{(const void*)f10306, "stalls.js:17 up6"},
{(const void*)w10341, "africamarket.js:15 function"},
{(const void*)w10425, "asiaview.js:40 frond"},
{(const void*)f10477, "asiaview.js:237 tw"},
{(const void*)w10493, "asiaview.js:281 shrinerock"},
{(const void*)w10545, "asiaview.js:360 fishdry"},
{(const void*)w10594, "asiaplaces.js:157 caverock"},
{(const void*)w10680, "africaplaces.js:7 P02"},
{(const void*)w10815, "africa.js:14 plain4"},
{(const void*)f10870, "africa.js:193 to"},
{(const void*)w10890, "asiabazaar.js:23 cane"},
{(const void*)w10900, "asiabazaar.js:30 flowers"},
{(const void*)w10926, "asiabazaar.js:58 function"},
{(const void*)w11139, "floridaview.js:257 boatforsale"},
{(const void*)w11196, "floridaplaces.js:16 grid"},
{(const void*)w11214, "floridaplaces.js:45 function"},
{(const void*)f11255, "floridaplaces.js:181 f3"},
{(const void*)w11375, "floridacity.js:9 function"},
{(const void*)w11454, "florida.js:99 function"},
{(const void*)w11586, "moontown.js:45 old"},
{(const void*)w11617, "moontown.js:78 beds"},
{(const void*)w11630, "moontown.js:94 lawn"},
{(const void*)w11720, "mooncity.js:241 ground"},
{(const void*)w11740, "moonlockview.js:9 function"},
{(const void*)w11758, "moonlockview.js:28 mural"},
{(const void*)w11776, "moonlockview.js:118 css"},
{(const void*)w11952, "japankit.js:16 maple"},
{(const void*)w11964, "japankit.js:20 rgb4"},
{(const void*)w11978, "japankit.js:53 panes4"},
{(const void*)w12026, "japankit.js:184 steam"},
{(const void*)f12058, "japantokyo.js:152 fl"},
{(const void*)w12123, "japanplaces.js:34 kannon"},
{(const void*)f12138, "japanplaces.js:42 y"},
{(const void*)w12157, "japanplaces.js:65 trawlers"},
{(const void*)w12169, "japanplaces.js:75 function"},
{(const void*)w12253, "japanlittles.js:80 function"},
{(const void*)w12310, "japanlittles.js:136 bearsign"},
{(const void*)w12443, "stamps.js:39 sheetOf"},
{(const void*)w12578, "sites.js:81 up"},
{(const void*)w12723, "moon.js:67 function"},
{(const void*)f12741, "moon.js:82 y"},
{(const void*)w12805, "moon.js:138 ground"},
{(const void*)f12924, "moon.js:226 F6"},
{(const void*)w13006, "loose.js:4 mix8"},
{(const void*)w13049, "skyline.js:10 function"},
{(const void*)f13075, "scene.js:37 a2"},
{(const void*)w13096, "scene.js:71 function"},
{(const void*)f13137, "scene.js:92 W8"},
{(const void*)w13276, "scene.js:232 at14"},
{(const void*)w13313, "scene.js:281 function"},
{(const void*)w13315, "scene.js:284 footAt"},
{(const void*)w13322, "sky.js:9 constructor"},
{(const void*)f13341, "sky.js:65 hi"},
{(const void*)w13352, "pen.js:13 function"},
{(const void*)w13370, "pen.js:33 box"},
{(const void*)f13375, "pen.js:36 e"},
{(const void*)w13396, "traffic.js:8 function"},
{(const void*)w13523, "traffic.js:269 function"},
{(const void*)w13615, "traffic.js:429 first"},
{(const void*)w13676, "traffic.js:528 function"},
{(const void*)w13790, "eight.js:13 function"},
{(const void*)w13890, "young.js:32 function"},
{(const void*)w13951, "young.js:605 rear"},
{(const void*)w13957, "young.js:650 rear"},
{(const void*)w14035, "street.js:504 front"},
{(const void*)w14088, "icons.js:359 bonnet"},
{(const void*)w14190, "cars2.js:150 function"},
{(const void*)w14206, "cars2.js:271 rear"},
{(const void*)w14287, "hoods.js:70 draw"},
{(const void*)w14431, "mirror.js:43 full"},
{(const void*)w14481, "moonview.js:51 waits"},
{(const void*)w14581, "view.js:5 unit2"},
{(const void*)w14599, "view.js:24 wire"},
{(const void*)w14633, "view.js:82 function"},
{(const void*)w14654, "view.js:120 function"},
{(const void*)w14712, "clocks.js:206 norm2"},
{(const void*)w14757, "clocks.js:286 function"},
{(const void*)w14758, "clocks.js:287 function"},
{(const void*)w14823, "young.js:3 crank"},
{(const void*)w14853, "eight.js:30 door"},
{(const void*)w14859, "eight.js:74 after"},
{(const void*)w15087, "scene.js:396 function"},
{(const void*)w15107, "scene.js:512 behind"},
{(const void*)f15128, "scene.js:592 body3"},
{(const void*)w15155, "scene.js:663 flames"},
{(const void*)w15196, "crash.js:120 blaze"},
{(const void*)f15261, "strip.js:41 X"}, {(const void*)w15261, "strip.js:41 X"},
{(const void*)w15293, "profile.js:3 all4"},
{(const void*)w15422, "crowd.js:210 maybe"},
{(const void*)w15438, "crowd.js:232 function"},
{(const void*)w15480, "crowd.js:293 beds"},
{(const void*)w15519, "surroundlife.js:39 function"},
{(const void*)w15589, "surroundlife.js:113 function"},
{(const void*)w15621, "surroundlife.js:147 function"},
{(const void*)w15626, "surroundlife.js:153 function"},
{(const void*)w15647, "surroundlife.js:174 function"},
{(const void*)w15667, "surroundlife.js:197 big2"},
{(const void*)w15675, "surroundlife.js:200 function"},
{(const void*)w15696, "surroundlife.js:210 function"},
{(const void*)w15746, "surround.js:67 function"},
{(const void*)w16047, "station.js:227 function"},
{(const void*)w16111, "announcer.js:62 function"},
{(const void*)w16131, "announcer.js:80 function"},
{(const void*)w16144, "stage.js:24 setCar"},
{(const void*)w16190, "stage.js:130 straps"},
{(const void*)w16344, "tour.js:42 watch"},
{(const void*)w16460, "pad.js:43 code"},
{(const void*)w16504, "career.js:20 between5"},
{(const void*)w16509, "career.js:76 carName"},
{(const void*)w16512, "career.js:78 ours2"},
{(const void*)w16604, "career.js:303 function"},
{(const void*)w16636, "career.js:450 title"},
{(const void*)w16801, "career.js:600 price"},
{(const void*)w16815, "career.js:608 loanSizes"},
{(const void*)w16855, "career.js:857 shortly"},
{(const void*)w16925, "career.js:934 function"},
{(const void*)w17113, "shopmarta.js:1 LIVE"},
{(const void*)w17224, "shopunder.js:7 reach5"},
{(const void*)w17494, "shophome.js:31 function"},
{(const void*)w17587, "shophome.js:137 function"},
{(const void*)w17691, "shopshed.js:109 function"},
{(const void*)w17731, "shopshed.js:211 fumes2"},
{(const void*)w17786, "shoplife.js:20 function"},
{(const void*)w17876, "shoplife.js:47 function"},
{(const void*)w17906, "shoplife.js:61 function"},
{(const void*)w17937, "shopsound.js:5 db4"},
{(const void*)w18016, "shop.js:54 view"},
{(const void*)w18069, "shop.js:102 make6"},
{(const void*)w18070, "shop.js:105 idler"},
{(const void*)w18106, "shopview.js:24 put"},
{(const void*)w18149, "shopdeal.js:42 back"},
{(const void*)w18235, "shopfilm.js:41 function"},
{(const void*)w18248, "shopfilm.js:60 kept14"},
{(const void*)w18261, "firstplaces.js:16 wet5"},
{(const void*)w18274, "firstplaces.js:43 topAt"},
{(const void*)w18301, "firstplaces.js:101 place6"},
{(const void*)w18305, "firstplaces.js:104 box"},
{(const void*)w18353, "firstevening.js:28 function"},
{(const void*)w18524, "tin.js:108 function"},
{(const void*)w18647, "weekcard.js:102 live"},
{(const void*)w18732, "weekcard.js:157 back"},
{(const void*)w18752, "weekcard.js:171 back"},
{(const void*)w18876, "careerview.js:144 function"},
{(const void*)w19066, "main.js:235 function"},
{(const void*)w19185, "main.js:333 function"},
{(const void*)w19250, "main.js:391 function"},
{(const void*)w19254, "main.js:406 spec"},
{(const void*)w19294, "main.js:428 function"},
{(const void*)w19297, "main.js:431 inMenu"},
{(const void*)w19309, "main.js:439 again2"},
{(const void*)endOf31, nullptr}};
extern const size_t PLACED31 = sizeof PLACES31 / sizeof(Place);
