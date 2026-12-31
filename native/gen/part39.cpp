#include "game.hpp"
// ground 631
Value f7(Value x_7669, double l_7670, double t_7671, Value r_7672, Value b_7673, double a2_7674) { Globals& G = *now_; if (missing(a2_7674)) a2_7674 = 0.6; 
double R5_7675 = 14.0; double q2_7676 = 2.0; double s2_7677 = (((R5_7675 * 2.0) * q2_7676) + 2.0);
if ((((num(r_7672) - l_7670) < (2.0 * R5_7675)) || ((num(b_7673) - t_7671) < (2.0 * R5_7675)))) {
return undefined;
}
if (!truthy(G.pad_61)) {
{
(void)(G.pad_61 = ({ const Value t82 = global(NM(5), SITE(69)); ({ const Value t83[] = {TX(19)}; invoke(t82, NM(41), SITE(70), t83, uint32_t(1)); }); }));
(void)({ Value t86 = G.pad_61; ({ const double t85 = ({ const double t84 = s2_7677; set(G.pad_61, NM(42), Value(t84), SITE(71)); t84; }); set(t86, NM(29), Value(t85), SITE(72)); t85; }); });
Value c2_7680 = ({ const Value t87 = G.pad_61; ({ const Value t88[] = {TX(20)}; invoke(t87, NM(43), SITE(73), t88, uint32_t(1)); }); }); double m3_7681 = (R5_7675 * q2_7676);
for (Walk t89(listed({listed({Value(0.0), Value(0.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(0.0), Value(1.0)}), listed({Value(1.0), Value(1.0)})})); t89.next();) { const Value t90 = listOf(t89.now()); Value X2_7682 = element(t90, 0.0); Value Y2_7683 = element(t90, 1.0);
{
Value g_7684 = ({ const Value t91 = c2_7680; ({ const Value t92[] = {Value((m3_7681 + (num(X2_7682) * 2.0))), Value((m3_7681 + (num(Y2_7683) * 2.0))), Value(0.0), Value((m3_7681 + (num(X2_7682) * 2.0))), Value((m3_7681 + (num(Y2_7683) * 2.0))), Value(m3_7681)}; invoke(t91, NM(44), SITE(74), t92, uint32_t(6)); }); });
for (Walk t93(listed({listed({Value(0.0), Value(1.0)}), listed({Value(0.25), Value(0.93)}), listed({Value(0.5), Value(0.62)}), listed({Value(0.75), Value(0.2)}), listed({Value(1.0), Value(0.0)})})); t93.next();) { const Value t94 = listOf(t93.now()); Value f3_7685 = element(t94, 0.0); Value v_7686 = element(t94, 1.0);
(void)({ const Value t95 = g_7684; ({ const Value t96[] = {f3_7685, glue({TX(21), v_7686, TX(22)})}; invoke(t95, NM(45), SITE(75), t96, uint32_t(2)); }); });
}
(void)({ const Value t97 = g_7684; set(c2_7680, NM(27), t97, SITE(76)); t97; });
(void)({ const Value t98 = c2_7680; ({ const Value t99[] = {Value((num(X2_7682) * (m3_7681 + 1.0))), Value((num(Y2_7683) * (m3_7681 + 1.0))), Value((m3_7681 + 1.0)), Value((m3_7681 + 1.0))}; invoke(t98, NM(46), SITE(77), t99, uint32_t(4)); }); });
}
}
}
}
Value X_7678 = listed({listed({Value(0.0), Value((R5_7675 * q2_7676)), Value(l_7670), Value(R5_7675)}), listed({Value((R5_7675 * q2_7676)), Value(2.0), Value((l_7670 + R5_7675)), Value(((num(r_7672) - l_7670) - (2.0 * R5_7675)))}), listed({Value(((R5_7675 * q2_7676) + 2.0)), Value((R5_7675 * q2_7676)), Value((num(r_7672) - R5_7675)), Value(R5_7675)})}); Value Y_7679 = listed({listed({Value(0.0), Value((R5_7675 * q2_7676)), Value(t_7671), Value(R5_7675)}), listed({Value((R5_7675 * q2_7676)), Value(2.0), Value((t_7671 + R5_7675)), Value(((num(b_7673) - t_7671) - (2.0 * R5_7675)))}), listed({Value(((R5_7675 * q2_7676) + 2.0)), Value((R5_7675 * q2_7676)), Value((num(b_7673) - R5_7675)), Value(R5_7675)})});
(void)({ const Value t100 = x_7669; invoke(t100, NM(35), SITE(78), nullptr, uint32_t(0)); });
(void)({ const Value t101 = x_7669; const Value t103 = get(t101, NM(30), SITE(79)); const double t104 = (num(t103) * a2_7674); set(t101, NM(30), Value(t104), SITE(80)); t104; });
for (Walk t105(Y_7679); t105.next();) { const Value t106 = listOf(t105.now()); Value sy_7687 = element(t106, 0.0); Value sh3_7688 = element(t106, 1.0); Value dy_7689 = element(t106, 2.0); Value dh_7690 = element(t106, 3.0);
for (Walk t107(X_7678); t107.next();) { const Value t108 = listOf(t107.now()); Value sx_7691 = element(t108, 0.0); Value sw_7692 = element(t108, 1.0); Value dx_7693 = element(t108, 2.0); Value dw_7694 = element(t108, 3.0);
(void)({ const Value t109 = x_7669; ({ const Value t110[] = {G.pad_61, sx_7691, sy_7687, sw_7692, sh3_7688, dx_7693, dy_7689, dw_7694, dh_7690}; invoke(t109, NM(47), SITE(81), t110, uint32_t(9)); }); });
}
}
(void)({ const Value t111 = x_7669; invoke(t111, NM(40), SITE(82), nullptr, uint32_t(0)); });
return undefined;
}
// u 10503
double f74(Value x_8136, double a3_8137, double b_8138) { 
double t_8139 = Jmax(0.0, Jmin(1.0, ((num(x_8136) - a3_8137) / (b_8138 - a3_8137))));
return ((t_8139 * t_8139) * (3.0 - (2.0 * t_8139)));
}
// strip5 16342
Value f274(double z1_9768, double h1_9769, double z2_9770, double h22_9771, Value col_9772, Value line9_9773, Value c2_9749, double n3_9761, Value XS_9760, Value PX_9754, Value PY_9755, Value css12_9750, Value K_9746, Value world_9753) { if (missing(line9_9773)) line9_9773 = Value(true); 
(void)({ const Value t3813 = c2_9749; invoke(t3813, NM(186), SITE(2502), nullptr, uint32_t(0)); });
{ double i_9774 = 0.0;
for (; (i_9774 <= n3_9761); (i_9774 = (i_9774 + 1.0))) {
{
Value X_9775 = element(XS_9760, i_9774);
(void)({ const Value t3815 = c2_9749; ({ const Value t3816[] = {({ const Value t3817[] = {X_9775, Value(z1_9768)}; call(PX_9754, undefined, t3817, uint32_t(2)); }), ({ const Value t3818[] = {add(f273(X_9775, world_9753), Value(h1_9769)), Value(z1_9768)}; call(PY_9755, undefined, t3818, uint32_t(2)); })}; invoke(t3815, NM(192), SITE(2503), t3816, uint32_t(2)); }); });
}
} }
{ double i_9776 = n3_9761;
for (; (i_9776 >= 0.0); (i_9776 = (i_9776 - 1.0))) {
{
Value X_9777 = element(XS_9760, i_9776);
(void)({ const Value t3820 = c2_9749; ({ const Value t3821[] = {({ const Value t3822[] = {X_9777, Value(z2_9770)}; call(PX_9754, undefined, t3822, uint32_t(2)); }), ({ const Value t3823[] = {add(f273(X_9777, world_9753), Value(h22_9771)), Value(z2_9770)}; call(PY_9755, undefined, t3823, uint32_t(2)); })}; invoke(t3820, NM(192), SITE(2504), t3821, uint32_t(2)); }); });
}
} }
(void)({ const Value t3824 = c2_9749; invoke(t3824, NM(191), SITE(2505), nullptr, uint32_t(0)); });
(void)({ const Value t3826 = ({ const Value t3825[] = {col_9772}; call(css12_9750, undefined, t3825, uint32_t(1)); }); set(c2_9749, NM(27), t3826, SITE(2506)); t3826; });
(void)({ const Value t3827 = c2_9749; invoke(t3827, NM(188), SITE(2507), nullptr, uint32_t(0)); });
if (truthy(line9_9773)) {
{
(void)({ const Value t3828 = get(K_9746, NM(274), SITE(2508)); set(c2_9749, NM(185), t3828, SITE(2509)); t3828; });
(void)({ const double t3829 = 0.9; set(c2_9749, NM(189), Value(t3829), SITE(2510)); t3829; });
(void)({ const Value t3830 = c2_9749; invoke(t3830, NM(190), SITE(2511), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// prev 20425
Value f408(Value c2_10599, Box* journeys9_10150, Box* JOURNEYS_10144, Box* seed2_10140) { 
return (truthy(get(c2_10599, NM(148), SITE(3464))) ? ({ Value t5395 = f400(get(c2_10599, NM(387), SITE(3460)), journeys9_10150, JOURNEYS_10144, seed2_10140); element(t5395, (num(get(c2_10599, NM(148), SITE(3461))) - 1.0)); }) : ({ const Value t5396 = f400(Value((num(get(c2_10599, NM(387), SITE(3462))) - 1.0)), journeys9_10150, JOURNEYS_10144, seed2_10140); ({ const Value t5397[] = {Value((-1.0))}; invoke(t5396, NM(54), SITE(3463), t5397, uint32_t(1)); }); }));
}
// function 20951
Value w459(const Call& c) { (void)c;     Value R5_10752 = c[0]; 
return ({ const Value t5628 = get(R5_10752, NM(542), SITE(3654)); !t5628.none() ? t5628 : Value((truthy(get(R5_10752, NM(514), SITE(3655))) ? 9.0 : 0.0)); });
}
// function 25936
Value w577(const Call& c) { Globals& G = *now_; (void)c;     Value t_11765 = c[0]; 
const Value t7254 = listOf(({ const Value t7253[] = {t_11765}; call(G.num3_970, undefined, t7253, uint32_t(1)); })); Value at15_11766 = element(t7254, 0.0); Value wi_11767 = element(t7254, 1.0); Value wo2_11768 = element(t7254, 2.0); Value t7255 = element(t7254, 3.0); if (t7255.undef()) t7255 = Value(0.0); Value lean5_11769 = t7255; Value t7256 = element(t7254, 4.0); if (t7256.undef()) t7256 = Value(0.0); Value lin2_11770 = t7256; Value t7257 = element(t7254, 5.0); if (t7257.undef()) t7257 = Value(0.0); Value rk_11771 = t7257; Value t7258 = element(t7254, 6.0); if (t7258.undef()) t7258 = Value(0.0); Value mid5_11772 = t7258; Value t7259 = element(t7254, 7.0); if (t7259.undef()) t7259 = Value(0.0); Value wk_11773 = t7259;
return made(SHAPE(95), {at15_11766, wi_11767, wo2_11768, lean5_11769, lin2_11770, rk_11771, mid5_11772, wk_11773});
}
// arc 26017
Value w593(const Call& c) { (void)c;   const Value o_11855 = c.fn->held_()[0]; const double t_11849 = num(c.fn->held_()[1]); const double c2_11850 = num(c.fn->held_()[2]); const double d_11851 = num(c.fn->held_()[3]);  Value x_11867 = c[0]; Value y_11868 = c[1]; Value r_11869 = c[2]; Value a2_11870 = c[3]; Value b_11871 = c[4]; Value cc_11872 = c[5]; 
return ({ const Value t7437 = o_11855; ({ Arr* t7438 = array(5); spread(t7438, f588(x_11867, y_11868, c2_11850, d_11851)); t7438->push(Value((num(r_11869) / 100.0))); t7438->push(add(a2_11870, Value(t_11849))); t7438->push(add(b_11871, Value(t_11849))); t7438->push(cc_11872); const Value t7438r = invoke(t7437, NM(202), SITE(4700), t7438->a, uint32_t(t7438->n)); keep(t7438); t7438r; }); });
}
// shine2 28278
Value f713(Value c2_12650, Value x_12651, Value y_12652, double r_12653, Value rgb11_12654) { 
Value g_12655 = ({ const Value t9804 = c2_12650; ({ const Value t9805[] = {x_12651, y_12652, Value(0.0), x_12651, y_12652, Value(r_12653)}; invoke(t9804, NM(44), SITE(6465), t9805, uint32_t(6)); }); });
for (Walk t9806(listed({listed({Value(0.0), Value(0.95)}), listed({Value(0.18), Value(0.7)}), listed({Value(0.42), Value(0.2)}), listed({Value(1.0), Value(0.0)})})); t9806.next();) { const Value t9807 = listOf(t9806.now()); Value q2_12656 = element(t9807, 0.0); Value a2_12657 = element(t9807, 1.0);
(void)({ const Value t9808 = g_12655; ({ const Value t9809[] = {q2_12656, glue({TX(112), rgb11_12654, TX(1), a2_12657, TX(22)})}; invoke(t9808, NM(45), SITE(6466), t9809, uint32_t(2)); }); });
}
(void)({ const Value t9810 = g_12655; set(c2_12650, NM(27), t9810, SITE(6467)); t9810; });
(void)({ const Value t9811 = c2_12650; ({ const Value t9812[] = {Value((num(x_12651) - r_12653)), Value((num(y_12652) - r_12653)), Value((2.0 * r_12653)), Value((2.0 * r_12653))}; invoke(t9811, NM(46), SITE(6468), t9812, uint32_t(4)); }); });
return undefined;
}
// postsIn 29287
Value f738(Value w_12892, double k_12893) { Globals& G = *now_; 
Value m3_12894 = ({ const Value t10468 = w_12892; Value t10467 = get(t10468, NM(766), SITE(7065)); if (!truthy(t10467)) { t10467 = construct(global(NM(428), SITE(7067)), nullptr, uint32_t(0)); set(t10468, NM(766), t10467, SITE(7066)); } t10467; });
Value l_12895 = ({ const Value t10469 = m3_12894; ({ const Value t10470[] = {Value(k_12893)}; invoke(t10469, NM(203), SITE(7068), t10470, uint32_t(1)); }); });
if (truthy(l_12895)) {
return l_12895;
}
if (less(get(m3_12894, NM(204), SITE(7069)), Value(900.0), 1)) {
(void)({ const Value t10471 = m3_12894; invoke(t10471, NM(205), SITE(7070), nullptr, uint32_t(0)); });
}
(void)(l_12895 = Value(array()));
{ Value a2_12896 = Value(0.0);
for (; less(a2_12896, Value(100.0), 0); ) {
{
Value X_12897 = add(Value((k_12893 * 100.0)), a2_12896); Value kind3_12898 = ({ const Value t10473[] = {w_12892, add(X_12897, Value(5.0))}; call(G.postKind_1112, undefined, t10473, uint32_t(2)); }); Value e_12899 = (equal(kind3_12898, TX(255)) ? Value(0.0) : f737(w_12892, add(X_12897, Value(5.0)), kind3_12898));
if (!truthy(e_12899)) {
{
(void)(a2_12896 = add(a2_12896, Value(10.0)));
continue;
}
}
Value at15_12900 = add(X_12897, Value((Jmin(num(e_12899), 50.0) / 2.0)));
(void)(a2_12896 = add(a2_12896, e_12899));
if ((less(at15_12900, Value(((k_12893 * 100.0) + 100.0)), 3) || ((equal(kind3_12898, TX(116)) && !truthy(get(({ Value t10476 = get(get(w_12892, NM(79), SITE(7071)), NM(424), SITE(7072)); element(t10476, element(({ const Value t10474 = w_12892; ({ const Value t10475[] = {at15_12900}; invoke(t10474, NM(432), SITE(7073), t10475, uint32_t(1)); }); }), 0.0)); }), NM(449), SITE(7074)))) && less(({ const Value t10477[] = {get(w_12892, NM(144), SITE(7075)), Value(623.0), Value((num(at15_12900) / 260.0))}; call(G.noise_261, undefined, t10477, uint32_t(3)); }), Value(0.12), 0)))) {
continue;
}
if (equal(kind3_12898, TX(662))) {
(void)({ const Value t10478 = l_12895; ({ const Value t10479[] = {made(SHAPE(111), {at15_12900, kind3_12898, Value((less(get(({ const Value t10480 = w_12892; ({ const Value t10481[] = {at15_12900, Value(12.0)}; invoke(t10480, NM(54), SITE(7076), t10481, uint32_t(2)); }); }), NM(518), SITE(7077)), Value(0.0), 1) ? (-1.0) : 1.0)), Value(true)})}; invoke(t10478, NM(2), SITE(7078), t10479, uint32_t(1)); }); });
} else {
(void)({ const Value t10482 = l_12895; ({ const Value t10483[] = {made(SHAPE(111), {at15_12900, kind3_12898, Value(0.0), Value(false)})}; invoke(t10482, NM(2), SITE(7079), t10483, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t10484 = m3_12894; ({ const Value t10485[] = {Value(k_12893), l_12895}; invoke(t10484, NM(206), SITE(7080), t10485, uint32_t(2)); }); });
return l_12895;
}
// thing 33844
Value f795(Value K_13354, Value name_13355, Value R5_13356, bool far7_13357, Value L3_13358) { 
const Value t11727 = K_13354; needObject(t11727); Value c2_13359 = get(t11727, NM(167), SITE(8025)); Value w_13360 = get(t11727, NM(4), SITE(8026)); Value t_13361 = get(t11727, NM(160), SITE(8027)); Value tint4_13362 = get(t11727, NM(323), SITE(8028)); Value line9_13363 = get(t11727, NM(49), SITE(8029)); Value bone2_13364 = get(t11727, NM(806), SITE(8030)); Value area5_13365 = get(t11727, NM(280), SITE(8031)); Value disc_13366 = get(t11727, NM(267), SITE(8032)); Value S37_13367 = get(t11727, NM(769), SITE(8033)); Value o_13368 = get(t11727, NM(150), SITE(8034)); Value time_13369 = get(t11727, NM(161), SITE(8035)); const Value t11728 = listOf(R5_13356); Value x_13370 = element(t11728, 0.0); Value y_13371 = element(t11728, 1.0); Value it_13372 = ({ const Value t11729[] = {({ const Value t11730 = get(o_13368, NM(177), SITE(8036)); truthy(t11730) ? t11730 : TX(688); })}; call(tint4_13362, undefined, t11729, uint32_t(1)); });

Value T5_13376 = element(({ Obj* t11731 = object(92); t11731->put(NM(829), Value(function(w800, "lid", 0, {x_13370, y_13371, c2_13359, tint4_13362, o_13368, w_13360, line9_13363, area5_13365}, 2))); t11731->put(NM(830), Value(function(w802, "carton", 0, {x_13370, y_13371, it_13372, tint4_13362, area5_13365, S37_13367, c2_13359, w_13360, line9_13363}, 2))); t11731->put(NM(831), Value(function(w803, "pouch", 0, {area5_13365, x_13370, y_13371, it_13372, S37_13367, tint4_13362, c2_13359, w_13360, line9_13363}, 2))); t11731->put(NM(832), Value(function(w804, "foil", 0, {area5_13365, x_13370, y_13371, tint4_13362, it_13372, S37_13367, c2_13359, w_13360, line9_13363}, 2))); t11731->put(NM(833), Value(function(w805, "cup", 0, {x_13370, y_13371, tint4_13362, o_13368, area5_13365}, 2))); t11731->put(NM(834), Value(function(w806, "can", 0, {x_13370, y_13371, it_13372, area5_13365}, 2))); t11731->put(NM(835), Value(function(w807, "bottle", 0, {x_13370, y_13371, tint4_13362, o_13368, t_13361, c2_13359, w_13360, time_13369, S37_13367, area5_13365}, 2))); t11731->put(NM(836), Value(function(w808, "beer", 0, {x_13370, y_13371, tint4_13362, area5_13365}, 2))); t11731->put(NM(116), Value(function(w809, "cone", 0, {area5_13365, x_13370, y_13371, tint4_13362, disc_13366, o_13368}, 2))); t11731->put(NM(837), Value(function(w810, "bread", 0, {x_13370, y_13371, tint4_13362, area5_13365}, 2))); t11731->put(NM(838), Value(function(w811, "pretzel", 0, {tint4_13362, c2_13359, x_13370, y_13371}, 2))); t11731->put(NM(839), Value(function(w812, "banana", 0, {tint4_13362, c2_13359, x_13370, y_13371}, 2))); t11731->put(NM(840), Value(function(w813, "melon", 0, {area5_13365, x_13370, y_13371, tint4_13362}, 2))); t11731->put(NM(841), Value(function(w814, "bowl", 0, {area5_13365, x_13370, y_13371, tint4_13362}, 2))); t11731->put(NM(842), Value(function(w815, "corn", 0, {x_13370, y_13371, tint4_13362, area5_13365}, 2))); t11731->put(NM(843), Value(function(w816, "cig", 0, {x_13370, y_13371, tint4_13362, c2_13359, time_13369, disc_13366, line9_13363, w_13360}, 2))); t11731->put(NM(844), Value(function(w817, "phone", 0, {x_13370, y_13371, tint4_13362, area5_13365}, 2))); t11731->put(NM(845), Value(function(w818, "camera", 0, {x_13370, y_13371, tint4_13362, area5_13365}, 2))); t11731->put(NM(846), Value(function(w819, "binoc", 0, {x_13370, y_13371, tint4_13362, area5_13365}, 2))); t11731->put(NM(173), Value(function(w820, "bag", 0, {x_13370, y_13371, tint4_13362, o_13368, area5_13365, line9_13363, c2_13359, w_13360}, 2))); t11731->put(NM(847), Value(function(w821, "case", 0, {x_13370, y_13371, tint4_13362, o_13368, area5_13365, line9_13363, c2_13359, w_13360}, 2))); t11731->put(NM(848), Value(function(w822, "gascan", 0, {x_13370, y_13371, tint4_13362, area5_13365, line9_13363, c2_13359, w_13360}, 2))); t11731->put(NM(849), Value(function(w823, "bucket", 0, {area5_13365, x_13370, y_13371, tint4_13362, o_13368, line9_13363, c2_13359, w_13360}, 2))); t11731->put(NM(850), Value(function(w824, "ext", 0, {x_13370, y_13371, area5_13365, line9_13363, c2_13359, w_13360}, 2))); t11731->put(NM(851), Value(function(w825, "broom", 0, {x_13370, y_13371, tint4_13362, area5_13365, line9_13363, c2_13359, w_13360}, 2))); t11731->put(NM(852), Value(function(w826, "shovel", 0, {x_13370, y_13371, tint4_13362, area5_13365, line9_13363, c2_13359, w_13360}, 2))); t11731->put(NM(853), Value(function(w827, "rake", 0, {x_13370, y_13371, tint4_13362, line9_13363, c2_13359, w_13360}, 2))); t11731->put(NM(854), Value(function(w828, "squeegee", 0, {x_13370, y_13371, tint4_13362, line9_13363, c2_13359, w_13360}, 2))); t11731->put(NM(855), Value(function(w829, "rag", 0, {area5_13365, x_13370, y_13371, tint4_13362, o_13368}, 2))); t11731->put(NM(856), Value(function(w830, "hose", 0, {x_13370, y_13371, tint4_13362, c2_13359, w_13360, time_13369, line9_13363}, 2))); t11731->put(NM(857), Value(function(w831, "nozzle", 0, {x_13370, y_13371, tint4_13362, line9_13363, c2_13359, w_13360}, 2))); t11731->put(NM(176), Value(function(w832, "umbrella", 0, {x_13370, y_13371, S37_13367, tint4_13362, line9_13363, c2_13359, w_13360}, 2))); t11731->put(NM(16), Value(function(w833, "map", 0, {area5_13365, x_13370, y_13371, tint4_13362}, 2))); t11731->put(NM(858), Value(function(w834, "paper", 0, {x_13370, y_13371, tint4_13362, area5_13365}, 2))); t11731->put(NM(859), Value(function(w835, "book", 0, {x_13370, y_13371, it_13372, area5_13365}, 2))); t11731->put(NM(860), Value(function(w836, "pistol", 0, {x_13370, y_13371, tint4_13362, line9_13363, c2_13359, w_13360}, 2))); t11731->put(NM(861), Value(function(w837, "loot", 0, {disc_13366, x_13370, y_13371, tint4_13362, line9_13363, c2_13359, w_13360}, 2))); t11731->put(NM(862), Value(function(w838, "cash", 0, {x_13370, y_13371, tint4_13362, area5_13365}, 2))); t11731->put(NM(863), Value(function(w839, "sticks", 0, {L3_13358, x_13370, y_13371, tint4_13362, line9_13363, c2_13359, w_13360}, 2))); t11731->put(NM(864), Value(function(w840, "skis", 0, {S37_13367, tint4_13362, line9_13363, c2_13359, w_13360}, 2))); t11731->put(NM(865), Value(function(w841, "stick", 0, {x_13370, y_13371, tint4_13362, line9_13363, c2_13359, w_13360}, 2))); t11731->put(NM(866), Value(function(w842, "cane", 0, {x_13370, y_13371, tint4_13362, line9_13363, c2_13359, w_13360}, 2))); t11731->put(NM(867), Value(function(w843, "ball", 0, {disc_13366, x_13370, y_13371, tint4_13362, o_13368}, 2))); t11731->put(NM(868), Value(function(w844, "bigball", 0, {disc_13366, x_13370, y_13371, it_13372}, 2))); t11731->put(NM(869), Value(function(w845, "club", 0, {K_13354, x_13370, y_13371, tint4_13362, line9_13363, c2_13359, w_13360}, 2))); t11731->put(NM(870), Value(function(w846, "balloon", 0, {time_13369, x_13370, y_13371, c2_13359, it_13372, tint4_13362, line9_13363, w_13360}, 2))); t11731->put(NM(871), Value(function(w847, "flowers", 0, {x_13370, y_13371, tint4_13362, disc_13366, line9_13363, c2_13359, w_13360}, 2))); t11731->put(NM(872), Value(function(w848, "fish", 0, {c2_13359, x_13370, y_13371, tint4_13362, area5_13365}, 2))); t11731->put(NM(873), Value(function(w849, "rod", 0, {x_13370, y_13371, tint4_13362, line9_13363, c2_13359, w_13360}, 2))); t11731->put(NM(874), Value(function(w850, "handfan", 0, {area5_13365, x_13370, y_13371, it_13372}, 2))); t11731->put(NM(875), Value(function(w851, "hammer", 0, {x_13370, y_13371, tint4_13362, line9_13363, c2_13359, w_13360}, 2))); t11731->put(NM(876), Value(function(w852, "wrench", 0, {x_13370, y_13371, tint4_13362, line9_13363, c2_13359, w_13360}, 2))); t11731->put(NM(877), Value(function(w853, "ratchet", 0, {x_13370, y_13371, tint4_13362, disc_13366, line9_13363, c2_13359, w_13360}, 2))); t11731->put(NM(878), Value(function(w854, "grinder", 0, {bone2_13364, x_13370, y_13371, tint4_13362, disc_13366, line9_13363, c2_13359, w_13360}, 2))); t11731->put(NM(879), Value(function(w855, "torch", 0, {x_13370, y_13371, tint4_13362, c2_13359, area5_13365, line9_13363, w_13360}, 2))); t11731->put(NM(880), Value(function(w856, "jack", 0, {x_13370, y_13371, tint4_13362, line9_13363, c2_13359, w_13360}, 2))); t11731->put(NM(881), Value(function(w857, "knife", 0, {x_13370, y_13371, tint4_13362, line9_13363, c2_13359, w_13360}, 2))); t11731->put(NM(882), Value(function(w858, "cuffs", 0, {disc_13366, x_13370, y_13371, tint4_13362}, 2))); t11731->put(NM(883), Value(function(w859, "ticket", 0, {x_13370, y_13371, tint4_13362, area5_13365}, 2))); t11731->put(NM(884), Value(function(w860, "mic", 0, {x_13370, y_13371, tint4_13362, disc_13366, line9_13363, c2_13359, w_13360}, 2))); t11731->put(NM(113), Value(function(w861, "hat", 0, {area5_13365, x_13370, y_13371, tint4_13362, o_13368}, 2))); t11731->put(NM(885), Value(function(w862, "tray", 0, {x_13370, y_13371, tint4_13362, area5_13365}, 2))); t11731->put(NM(886), Value(function(w863, "basket", 0, {area5_13365, x_13370, y_13371, tint4_13362, disc_13366}, 2))); t11731->put(NM(887), Value(function(w864, "guitar", 0, {S37_13367, L3_13358, tint4_13362, disc_13366, o_13368, line9_13363, c2_13359, w_13360}, 2))); t11731->put(NM(888), Value(function(w865, "accordion", 0, {S37_13367, L3_13358, tint4_13362, area5_13365}, 2))); t11731->put(NM(889), Value(function(w866, "fiddle", 0, {S37_13367, L3_13358, tint4_13362, disc_13366, x_13370, y_13371, line9_13363, c2_13359, w_13360}, 2))); t11731->put(NM(890), Value(function(w867, "trumpet", 0, {S37_13367, tint4_13362, area5_13365, line9_13363, c2_13359, w_13360}, 2))); t11731->put(NM(891), Value(function(w868, "flute", 0, {S37_13367, tint4_13362, line9_13363, c2_13359, w_13360}, 2))); t11731->put(NM(892), Value(function(w869, "harp", 0, {S37_13367, tint4_13362, area5_13365}, 2))); t11731->put(NM(893), Value(function(w870, "gun", 0, {x_13370, y_13371, tint4_13362, it_13372, line9_13363, c2_13359, w_13360, area5_13365}, 2))); t11731->put(NM(894), Value(function(w871, "spraygun", 0, {x_13370, y_13371, tint4_13362, area5_13365, it_13372, line9_13363, c2_13359, w_13360}, 2))); t11731->put(NM(895), Value(function(w872, "stinger", 0, {x_13370, y_13371, tint4_13362, line9_13363, c2_13359, w_13360}, 2))); t11731->put(NM(85), Value(function(w873, "bar", 0, {x_13370, y_13371, tint4_13362, line9_13363, c2_13359, w_13360}, 2))); t11731->put(NM(896), Value(function(w874, "probe", 0, {x_13370, y_13371, tint4_13362, disc_13366, it_13372, line9_13363, c2_13359, w_13360}, 2))); t11731->put(NM(897), Value(function(w875, "pad", 0, {x_13370, y_13371, tint4_13362, area5_13365}, 2))); t11731->put(NM(898), Value(function(w876, "plug", 0, {x_13370, y_13371, tint4_13362, line9_13363, c2_13359, w_13360}, 2))); t11731->put(NM(899), Value(function(w877, "pan", 0, {tint4_13362, area5_13365, line9_13363, c2_13359, w_13360}, 2))); t11731->put(NM(900), Value(function(w878, "gongs", 0, {tint4_13362, disc_13366, line9_13363, c2_13359, w_13360, area5_13365}, 2))); t11731->put(NM(901), Value(function(w879, "pipe", 0, {x_13370, y_13371, tint4_13362, line9_13363, c2_13359, w_13360}, 2))); t11731->put(NM(892), Value(function(w880, "harp", 0, {x_13370, y_13371, tint4_13362, area5_13365}, 2))); t11731->put(NM(902), Value(function(w881, "drum", 0, {area5_13365, tint4_13362}, 2))); t11731->put(NM(84), Value(function(w882, "box", 0, {S37_13367, y_13371, tint4_13362, o_13368, area5_13365}, 2))); t11731->put(NM(903), Value(function(w883, "crate", 0, {S37_13367, y_13371, tint4_13362, disc_13366, o_13368, area5_13365}, 2))); t11731->put(NM(904), Value(function(w884, "baby", 0, {bone2_13364, x_13370, y_13371, tint4_13362, o_13368, disc_13366}, 2))); t11731->put(NM(905), Value(function(w885, "case2", 0, {S37_13367, y_13371, tint4_13362, area5_13365}, 2))); t11731->put(NM(906), Value(function(w886, "sack", 0, {c2_13359, S37_13367, tint4_13362, w_13360, line9_13363}, 2))); t11731->put(NM(864), Value(function(w887, "skis", 0, {x_13370, y_13371, it_13372, tint4_13362, line9_13363, c2_13359, w_13360}, 2))); t11731->put(NM(907), Value(function(w888, "surf", 0, {c2_13359, x_13370, y_13371, it_13372, line9_13363, w_13360}, 2))); t11731->put(NM(908), Value(function(w889, "tyre", 0, {disc_13366, x_13370, y_13371, tint4_13362}, 2))); t11731->put(NM(909), Value(function(w890, "headload", 0, {area5_13365, S37_13367, tint4_13362, disc_13366}, 2))); t11731->put(NM(910), Value(function(w891, "jerry", 0, {S37_13367, tint4_13362, area5_13365}, 2))); t11731->put(NM(911), Value(function(w892, "balls", 0, {time_13369, disc_13366, S37_13367, tint4_13362}, 2))); Value{t11731}; }), name_13355);
(void)({ Value t11733; t11733 = ({ const Value t11734 = T5_13376; if (t11734.none()) goto L11732; call(t11734, undefined, nullptr, uint32_t(0)); }); L11732: t11733; });
return undefined;
}
// can 33901
Value w806(const Call& c) { (void)c;   const Value x_13370 = c.fn->held_()[0]; const Value y_13371 = c.fn->held_()[1]; const Value it_13372 = c.fn->held_()[2]; const Value area5_13365 = c.fn->held_()[3];   
return ({ double t11796 = (num(x_13370) - 0.03); f796(Value(t11796), Value((num(y_13371) - 0.03)), 0.066, 0.13, it_13372, undefined, area5_13365); });
}
// sticks 34028
Value w839(const Call& c) { (void)c;   const Value L3_13358 = c.fn->held_()[0]; const Value x_13370 = c.fn->held_()[1]; const Value y_13371 = c.fn->held_()[2]; const Value tint4_13362 = c.fn->held_()[3]; const Value line9_13363 = c.fn->held_()[4]; const Value c2_13359 = c.fn->held_()[5]; const Value w_13360 = c.fn->held_()[6];   
const Value t11947 = listOf(L3_13358); Value a2_13409 = element(t11947, 0.0); Value b_13410 = element(t11947, 1.0);
(void)({ Value t11949 = listed({listed({Value((num(x_13370) - 0.02)), add(y_13371, Value(0.06))}), listed({add(x_13370, Value(0.1)), Value(0.02)})}); f797(t11949, 0.024, ({ const Value t11948[] = {TX(728)}; call(tint4_13362, undefined, t11948, uint32_t(1)); }), line9_13363, c2_13359, w_13360); });
(void)({ Value t11951 = listed({listed({Value((num(a2_13409) - 0.02)), add(b_13410, Value(0.06))}), listed({add(a2_13409, Value(0.08)), Value(0.02)})}); f797(t11951, 0.024, ({ const Value t11950[] = {TX(728)}; call(tint4_13362, undefined, t11950, uint32_t(1)); }), line9_13363, c2_13359, w_13360); });
return undefined;
}
// harp 34145
Value w869(const Call& c) { (void)c;   const Value S37_13367 = c.fn->held_()[0]; const Value tint4_13362 = c.fn->held_()[1]; const Value area5_13365 = c.fn->held_()[2];   
return ({ Value t12089 = add(element(S37_13367, 0.0), Value(0.12)); Value t12090 = add(element(S37_13367, 1.0), Value(0.13)); f796(t12089, t12090, 0.06, 0.045, ({ const Value t12088[] = {TX(733)}; call(tint4_13362, undefined, t12088, uint32_t(1)); }), undefined, area5_13365); });
}
// function 35013
Value w924(const Call& c) { (void)c;   Box* c2_13451 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value f3_13719 = c.fn->held_()[1];  Value g2_13720 = c[0]; 
Value k2_13721 = c2_13451->v;
(void)(c2_13451->v = g2_13720);
(void)call(f3_13719, undefined, nullptr, uint32_t(0));
(void)(c2_13451->v = k2_13721);
return undefined;
}
// layout 37844
Value f1002(Value R5_14496, Value seed2_14497) { Globals& G = *now_; if (missing(seed2_14497)) seed2_14497 = Value(1.0); 
if (truthy(get(R5_14496, NM(479), SITE(10491)))) {
return get(R5_14496, NM(479), SITE(10492));
}
const Value t16055 = listOf(get(R5_14496, NM(1008), SITE(10493))); Value dx_14498 = element(t16055, 0.0); Value dw_14499 = element(t16055, 1.0); Value D10_14500 = add(dx_14498, Value((num(dw_14499) / 2.0))); Value L3_14502 = f1003((-1.0), R5_14496, D10_14500); Value Q6_14503 = f1003(1.0, R5_14496, D10_14500); bool big4_14504 = less(({ const Value t16056[] = {L3_14502, Q6_14503}; call(G.max6_1408, undefined, t16056, uint32_t(2)); }), Value(8.5), 1); Value s2_14505 = ({ const Value t16058 = get(R5_14496, NM(123), SITE(10494)); truthy(t16058) ? t16058 : Value((big4_14504 ? (less(L3_14502, Q6_14503, 1) ? (-1.0) : 1.0) : (less(({ const Value t16057[] = {seed2_14497, Value(5.0)}; call(G.hash2_1417, undefined, t16057, uint32_t(2)); }), Value(0.5), 0) ? (-1.0) : 1.0))); }); double o_14506 = (-num(s2_14505)); Value own9_14507 = (less(s2_14505, Value(0.0), 0) ? L3_14502 : Q6_14503); Value other2_14508 = (less(s2_14505, Value(0.0), 0) ? Q6_14503 : L3_14502);
Value p_14509 = made(SHAPE(129), {D10_14500, s2_14505, add(D10_14500, Value((num(s2_14505) * num(({ const Value t16059[] = {Value((num(own9_14507) - 1.7)), Value((big4_14504 ? 3.3 : 2.9))}; call(G.min6_1407, undefined, t16059, uint32_t(2)); })))))});
(void)({ const double t16061 = ({ Value t16060 = get(p_14509, NM(571), SITE(10495)); (num(t16060) - (num(s2_14505) * 0.95)); }); set(p_14509, NM(1010), Value(t16061), SITE(10496)); t16061; });
(void)({ const Value t16063 = ({ Value t16062 = get(p_14509, NM(571), SITE(10497)); add(t16062, Value((num(s2_14505) * 0.92))); }); set(p_14509, NM(1011), t16063, SITE(10498)); t16063; });
Value G17_14510 = (big4_14504 ? listed({({ Value t16064 = get(p_14509, NM(571), SITE(10499)); add(t16064, Value((num(s2_14505) * 2.6))); }), ({ Value t16068 = get(p_14509, NM(571), SITE(10500)); add(t16068, Value((num(s2_14505) * num(({ const Value t16065[] = {Value(({ double t16067 = (num(own9_14507) - 1.2); (t16067 - num(({ const Value t16066[] = {Value((num(get(p_14509, NM(571), SITE(10501))) - num(D10_14500)))}; call(G.abs5_1409, undefined, t16066, uint32_t(1)); }))); })), Value(7.0)}; call(G.min6_1407, undefined, t16065, uint32_t(2)); }))))); })}) : (less(other2_14508, Value(5.0), 1) ? listed({add(D10_14500, Value((o_14506 * 1.5))), add(D10_14500, Value((o_14506 * (num(other2_14508) - 2.2))))}) : null));
(void)({ const Value t16074 = (truthy(({ const Value t16073 = G17_14510; !truthy(t16073) ? t16073 : Value(less(({ const Value t16071[] = {Value(({ Value t16072 = element(G17_14510, 1.0); (num(t16072) - num(element(G17_14510, 0.0))); }))}; call(G.abs5_1409, undefined, t16071, uint32_t(1)); }), Value(1.0), 1)); })) ? listed({({ Arr* t16069 = array(1); spread(t16069, G17_14510); const Value t16069r = call(G.min6_1407, undefined, t16069->a, uint32_t(t16069->n)); keep(t16069); t16069r; }), ({ Arr* t16070 = array(1); spread(t16070, G17_14510); const Value t16070r = call(G.max6_1408, undefined, t16070->a, uint32_t(t16070->n)); keep(t16070); t16070r; })}) : null); set(p_14509, NM(457), t16074, SITE(10502)); t16074; });
(void)({ const Value t16075 = (less(other2_14508, Value(2.6), 1) ? add(D10_14500, Value((o_14506 * (num(other2_14508) - 1.15)))) : null); set(p_14509, NM(566), t16075, SITE(10503)); t16075; });
(void)({ const Value t16076 = Value(array()); set(p_14509, NM(1012), t16076, SITE(10504)); t16076; });
Value x_14511 = add(get(R5_14496, NM(134), SITE(10505)), Value(0.15)); double n3_14512 = 0.0;

while (({ Value t16077 = x_14511; less(t16077, Value((num(get(R5_14496, NM(135), SITE(10506))) - 0.8)), 0); })) {
{
Value w_14522 = ({ const Value t16078[] = {Value(({ double t16079 = (num(get(R5_14496, NM(135), SITE(10507))) - 0.1); (t16079 - num(x_14511)); })), Value((1.25 + (0.3 * num(({ const Value t16080[] = {seed2_14497, Value(11.0), Value(n3_14512)}; call(G.hash2_1417, undefined, t16080, uint32_t(3)); })))))}; call(G.min6_1407, undefined, t16078, uint32_t(2)); }); Value m3_14523 = ({ Value t16081 = x_14511; add(t16081, Value((num(w_14522) / 2.0))); }); Value k_14524 = (f1004(m3_14523, 1.1, p_14509) ? TX(981) : (less(({ const Value t16084[] = {seed2_14497, Value(12.0), Value(n3_14512)}; call(G.hash2_1417, undefined, t16084, uint32_t(3)); }), Value(0.26), 0) ? TX(267) : (less(({ const Value t16083[] = {seed2_14497, Value(13.0), Value(n3_14512)}; call(G.hash2_1417, undefined, t16083, uint32_t(3)); }), Value(0.16), 0) ? TX(982) : (less(({ const Value t16082[] = {seed2_14497, Value(14.0), Value(n3_14512)}; call(G.hash2_1417, undefined, t16082, uint32_t(3)); }), Value(0.14), 0) ? TX(983) : TX(200)))));
(void)({ const Value t16085 = get(p_14509, NM(1012), SITE(10508)); ({ const Value t16086[] = {made(SHAPE(130), {x_14511, w_14522, k_14524, Value(n3_14512)})}; invoke(t16085, NM(2), SITE(10509), t16086, uint32_t(1)); }); });
(void)(x_14511 = ({ Value t16087 = x_14511; add(t16087, add(w_14522, Value(0.04))); }));
(n3_14512 = (n3_14512 + 1.0));
}
}
Value free4_14514 = ({ const Value t16088 = get(p_14509, NM(1012), SITE(10510)); ({ const Value t16089[] = {Value(function(w1005, "", 1, {}, 2))}; invoke(t16088, NM(53), SITE(10511), t16089, uint32_t(1)); }); }); Value far7_14515 = ({ const Value t16090 = free4_14514; ({ const Value t16091[] = {Value(function(w1006, "", 2, {D10_14500}, 2)), null}; invoke(t16090, NM(475), SITE(10512), t16091, uint32_t(2)); }); });
if (truthy(({ const Value t16092 = far7_14515; !truthy(t16092) ? t16092 : Value(less(lengthOf(free4_14514, SITE(10513)), Value(3.0), 1)); }))) {
(void)({ const Value t16093 = TX(984); set(far7_14515, NM(87), t16093, SITE(10514)); t16093; });
}
{
double one9_14528 = 0.0;
for (Walk t16094(get(p_14509, NM(1012), SITE(10515))); t16094.next();) { Value u_14529 = t16094.now();
if (truthy(({ const bool t16096 = equal(get(u_14529, NM(87), SITE(10516)), TX(982)); !t16096 ? Value(t16096) : Value(({ const double t16095 = one9_14528; one9_14528 = (t16095 + 1.0); t16095; })); }))) {
(void)({ const Value t16097 = TX(200); set(u_14529, NM(87), t16097, SITE(10517)); t16097; });
}
}
}
for (Walk t16098(listed({TX(267), TX(982)})); t16098.next();) { Value k_14530 = t16098.now();
if ((less(lengthOf(free4_14514, SITE(10518)), Value(4.0), 1) && !truthy(({ const Value t16099 = free4_14514; ({ const Value t16100[] = {Value(function(w1007, "", 1, {k_14530}, 2))}; invoke(t16099, NM(56), SITE(10519), t16100, uint32_t(1)); }); })))) {
{
Value u_14532 = ({ const Value t16101 = free4_14514; ({ const Value t16102[] = {Value(function(w1008, "", 1, {}, 2))}; invoke(t16101, NM(386), SITE(10520), t16102, uint32_t(1)); }); });
if (truthy(u_14532)) {
(void)({ const Value t16103 = k_14530; set(u_14532, NM(87), t16103, SITE(10521)); t16103; });
}
}
}
}
(void)({ const Value t16105 = (truthy(far7_14515) ? ({ Value t16104 = get(far7_14515, NM(7), SITE(10522)); add(t16104, Value((num(get(far7_14515, NM(4), SITE(10523))) / 2.0))); }) : get(p_14509, NM(1011), SITE(10524))); set(p_14509, NM(119), t16105, SITE(10525)); t16105; });
return ({ const Value t16106 = p_14509; set(R5_14496, NM(479), t16106, SITE(10526)); t16106; });
}
// function 40482
Value w1186(const Call& c) { (void)c;     Value a2_15437 = c[0]; 
return Value(({ const double t18676 = (-1.0); set(a2_15437, NM(152), Value(t18676), SITE(12092)); t18676; }));
}
// function 41129
Value w1305(const Call& c) { (void)c;   const Value S37_15664 = c.fn->held_()[0];  Value a2_15670 = c[0]; Value i_15671 = c[1]; 
return ({ const Value t20071 = a2_15670; ({ const Value t20072[] = {Value(({ Value t20073 = add(get(S37_15664, NM(7), SITE(13064)), Value(1.2)); (num(t20073) - (num(i_15671) * 0.8)); })), get(S37_15664, NM(146), SITE(13065))}; invoke(t20071, NM(1065), SITE(13066), t20072, uint32_t(2)); }); });
}
// takeAway 41459
static Sleeper g1356(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_15781 = c[0]; Value c2_15782 = c[1]; Value l_15783 = c[2]; Value v_15784 = c[3]; 
(void)(co_await Each{({ const Value t20751 = S37_15781; ({ Arr* t20752 = array(2); spread(t20752, ({ const Value t20753 = l_15783; ({ const Value t20754[] = {Value(function(w1357, "", 2, {S37_15781, v_15784}, 2))}; invoke(t20753, NM(16), SITE(13509), t20754, uint32_t(1)); }); })); t20752->push(({ const Value t20755 = Value(function(w1359, "", 0, {c2_15782, v_15784}, 0)); call(t20755, undefined, nullptr, uint32_t(0)); })); const Value t20752r = invoke(t20751, NM(305), SITE(13510), t20752->a, uint32_t(t20752->n)); keep(t20752); t20752r; }); })});
(void)({ const Value t20756 = S37_15781; ({ const Value t20757[] = {TX(1414), Value((-12.0)), v_15784}; invoke(t20756, NM(1051), SITE(13511), t20757, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t20758 = c2_15782; ({ const Value t20759[] = {TX(1077), Value(3.5), made(SHAPE(140), {TX(86)})}; invoke(t20758, NM(1069), SITE(13512), t20759, uint32_t(3)); }); })});
(void)({ const Value t20760 = S37_15781; ({ const Value t20761[] = {TX(1415), Value((-18.0)), c2_15782}; invoke(t20760, NM(1051), SITE(13513), t20761, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t20762 = v_15784; ({ const Value t20763[] = {c2_15782, Value(0.2)}; invoke(t20762, NM(1076), SITE(13514), t20763, uint32_t(2)); }); })});
(void)({ const Value t20764 = v_15784; invoke(t20764, NM(1077), SITE(13515), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t20765 = S37_15781; ({ const Value t20766[] = {Value(1.4)}; invoke(t20765, NM(1004), SITE(13516), t20766, uint32_t(1)); }); })});
if (!truthy(get(v_15784, NM(73), SITE(13517)))) {
(void)({ const Value t20768 = ({ const Value t20767[] = {S37_15781, TX(1410), v_15784, made(SHAPE(262), {Value(1.5)})}; call(G.ride3_1498, undefined, t20767, uint32_t(4)); }); set(v_15784, NM(73), t20768, SITE(13518)); t20768; });
}
(void)({ const Value t20769 = S37_15781; ({ const Value t20770[] = {TX(1079), Value((-12.0)), v_15784}; invoke(t20769, NM(1051), SITE(13519), t20770, uint32_t(3)); }); });
(void)({ const Value t20771 = v_15784; invoke(t20771, NM(1078), SITE(13520), nullptr, uint32_t(0)); });
co_return undefined;
}
Value w1356(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1356(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 41637
static Sleeper g1384(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_15839 = c[0]; 
Value a2_15840 = ({ const Value t21229 = S37_15839; ({ const Value t21230[] = {({ Obj* t21231 = object(8); copyInto(t21231, ({ const Value t21232 = S37_15839; ({ const Value t21233[] = {TX(1013)}; invoke(t21232, NM(700), SITE(13801), t21233, uint32_t(1)); }); })); t21231->put(NM(807), TX(1321)); t21231->put(NM(101), TX(1472)); t21231->put(NM(107), TX(1472)); t21231->put(NM(815), TX(669)); t21231->put(NM(110), Value(0.0)); t21231->put(NM(103), Value(0.0)); t21231->put(NM(113), Value(0.0)); Value{t21231}; }), TX(268)}; invoke(t21229, NM(1067), SITE(13802), t21230, uint32_t(2)); }); });
(void)({ const Value t21234 = TX(966); set(a2_15840, NM(58), t21234, SITE(13803)); t21234; });
(void)(co_await Each{({ const Value t21235 = a2_15840; ({ const Value t21236[] = {get(S37_15839, NM(7), SITE(13804)), get(S37_15839, NM(146), SITE(13805))}; invoke(t21235, NM(1065), SITE(13806), t21236, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21237 = a2_15840; ({ const Value t21238[] = {TX(1015), Value(6.0), made(SHAPE(140), {TX(966)})}; invoke(t21237, NM(1069), SITE(13807), t21238, uint32_t(3)); }); })});
(void)({ const Value t21239 = ({ 0.0; undefined; }); set(a2_15840, NM(58), t21239, SITE(13808)); t21239; });
Value k_15841 = ({ const Value t21240 = S37_15839; ({ const Value t21241[] = {TX(1293), TX(9)}; invoke(t21240, NM(1067), SITE(13809), t21241, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t21242 = k_15841; ({ const Value t21243[] = {add(get(S37_15839, NM(7), SITE(13810)), Value(1.0)), get(S37_15839, NM(146), SITE(13811)), made(SHAPE(240), {Value(true)})}; invoke(t21242, NM(1065), SITE(13812), t21243, uint32_t(3)); }); })});
(void)({ const double t21244 = 1.0; set(a2_15840, NM(152), Value(t21244), SITE(13813)); t21244; });
(void)(co_await Each{({ const Value t21245 = S37_15839; ({ const Value t21246[] = {({ const Value t21247 = k_15841; ({ const Value t21248[] = {TX(1276), Value(1.6), made(SHAPE(231), {Value((-1.0))})}; invoke(t21247, NM(1069), SITE(13814), t21248, uint32_t(3)); }); }), ({ const Value t21249 = a2_15840; ({ const Value t21250[] = {TX(1103), Value(2.6)}; invoke(t21249, NM(1069), SITE(13815), t21250, uint32_t(2)); }); })}; invoke(t21245, NM(305), SITE(13816), t21246, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21251 = S37_15839; ({ const Value t21252[] = {({ const Value t21253 = a2_15840; ({ const Value t21254[] = {TX(378), Value(3.0)}; invoke(t21253, NM(1069), SITE(13817), t21254, uint32_t(2)); }); }), ({ const Value t21255 = k_15841; ({ const Value t21256[] = {TX(378), Value(3.0)}; invoke(t21255, NM(1069), SITE(13818), t21256, uint32_t(2)); }); })}; invoke(t21251, NM(305), SITE(13819), t21252, uint32_t(2)); }); })});
(void)({ const Value t21257 = S37_15839; ({ const Value t21258[] = {TX(1307), Value((-16.0)), k_15841}; invoke(t21257, NM(1051), SITE(13820), t21258, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t21259 = S37_15839; ({ const Value t21260[] = {({ const Value t21261 = k_15841; ({ const Value t21262[] = {Value(1.0), made(SHAPE(240), {Value(true)})}; invoke(t21261, NM(585), SITE(13821), t21262, uint32_t(2)); }); }), ({ const Value t21263 = a2_15840; ({ const Value t21264[] = {Value((-1.0)), made(SHAPE(240), {Value(true)})}; invoke(t21263, NM(585), SITE(13822), t21264, uint32_t(2)); }); })}; invoke(t21259, NM(305), SITE(13823), t21260, uint32_t(2)); }); })});
co_return undefined;
}
Value w1384(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1384(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 41871
Value w1408(const Call& c) { (void)c;   const Value S37_15899 = c.fn->held_()[0];  Value r_15908 = c[0]; 
return Value(({ const double t21758 = (truthy(({ const Value t21756 = S37_15899; ({ const Value t21757[] = {Value(0.8)}; invoke(t21756, NM(259), SITE(14175), t21757, uint32_t(1)); }); })) ? 1.0 : 0.0); set(r_15908, NM(919), Value(t21758), SITE(14176)); t21758; }));
}
// function 42809
Value w1509(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_16129 = c.fn->held_()[0]; const Value k_16132 = c.fn->held_()[1]; const Value T5_16131 = c.fn->held_()[2];  Value i_16134 = c[0]; 
return ({ const Value t23572 = S37_16129; ({ const Value t23573[] = {k_16132, null, made(SHAPE(233), {({ Value t23574 = add(get(T5_16131, NM(7), SITE(15412)), Value(2.4)); add(t23574, Value((num(i_16134) * 0.5))); }), Value(({ double t23575 = (G.TZ_1466 - 0.5); (t23575 + (num(i_16134) * 0.12)); })), Value((equal(k_16132, TX(1346)) ? 0.8 : 0.85))})}; invoke(t23572, NM(1068), SITE(15413), t23573, uint32_t(3)); }); });
}
// function 42952
Value w1528(const Call& c) { (void)c;     Value a2_16184 = c[0]; Value i_16185 = c[1]; 
return Value(({ const double t23866 = (truthy(i_16185) ? (-1.0) : 1.0); set(a2_16184, NM(152), Value(t23866), SITE(15596)); t23866; }));
}
// function 43104
Value w1550(const Call& c) { (void)c;   const Value S37_16239 = c.fn->held_()[0];  Value a2_16245 = c[0]; Value i_16246 = c[1]; 
return ({ const Value t24258 = S37_16239; ({ const Value t24259[] = {TX(1572), get(a2_16245, NM(7), SITE(15840)), Value((num(get(S37_16239, NM(146), SITE(15841))) - 0.04)), made(SHAPE(304), {(truthy(i_16246) ? TX(1171) : TX(1289)), ({ const Value t24260 = S37_16239; ({ const Value t24261[] = {Value(0.6)}; invoke(t24260, NM(259), SITE(15842), t24261, uint32_t(1)); }); })})}; invoke(t24258, NM(688), SITE(15843), t24259, uint32_t(4)); }); });
}
// function 43178
static Sleeper g1560(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_16269 = c[0]; 
Value a2_16270 = ({ const Value t24389 = S37_16269; ({ const Value t24390[] = {({ const Value t24391 = S37_16269; ({ const Value t24392[] = {TX(40), TX(1012), TX(1236)}; invoke(t24391, NM(1066), SITE(15933), t24392, uint32_t(3)); }); }), ({ const Value t24393 = S37_16269; ({ const Value t24394[] = {TX(13), TX(9)}; invoke(t24393, NM(1066), SITE(15934), t24394, uint32_t(2)); }); })}; invoke(t24389, NM(1067), SITE(15935), t24390, uint32_t(2)); }); });
(void)({ const Value t24395 = ({ 0.0; undefined; }); set(a2_16270, NM(58), t24395, SITE(15936)); t24395; });
(void)({ const Value t24396 = TX(1574); set(a2_16270, NM(814), t24396, SITE(15937)); t24396; });
(void)(co_await Each{({ const Value t24397 = a2_16270; ({ const Value t24398[] = {get(S37_16269, NM(7), SITE(15938)), get(S37_16269, NM(146), SITE(15939))}; invoke(t24397, NM(1065), SITE(15940), t24398, uint32_t(2)); }); })});
Value e_16271 = ({ const Value t24399 = S37_16269; ({ const Value t24400[] = {TX(1575), add(get(S37_16269, NM(7), SITE(15941)), Value(0.75)), Value((num(get(S37_16269, NM(146), SITE(15942))) - 0.04)), made(SHAPE(305), {TX(2)})}; invoke(t24399, NM(688), SITE(15943), t24400, uint32_t(4)); }); }); Value s2_16272 = ({ const Value t24401 = S37_16269; ({ const Value t24402[] = {TX(1392), get(S37_16269, NM(7), SITE(15944)), add(get(S37_16269, NM(146), SITE(15945)), Value(0.03))}; invoke(t24401, NM(688), SITE(15946), t24402, uint32_t(3)); }); });
(void)({ const double t24403 = 1.0; set(a2_16270, NM(152), Value(t24403), SITE(15947)); t24403; });
(void)({ const Value t24404 = TX(1214); set(a2_16270, NM(492), t24404, SITE(15948)); t24404; });
Value o_16273 = (truthy(({ const Value t24407 = S37_16269; ({ const Value t24408[] = {Value(0.6)}; invoke(t24407, NM(259), SITE(15950), t24408, uint32_t(1)); }); })) ? ({ const Value t24405 = S37_16269; ({ const Value t24406[] = {TX(1025), TX(13)}; invoke(t24405, NM(1067), SITE(15949), t24406, uint32_t(2)); }); }) : null);
if (truthy(o_16273)) {
(void)({ const Value t24409 = S37_16269; ({ const Value t24410[] = {({ const Value t24411 = Value(function(w1561, "", 0, {S37_16269, o_16273}, 0)); call(t24411, undefined, nullptr, uint32_t(0)); })}; invoke(t24409, NM(348), SITE(15951), t24410, uint32_t(1)); }); });
}
{ double i_16274 = 0.0;
for (; (i_16274 < 6.0); (i_16274 = (i_16274 + 1.0))) {
{
(void)(co_await Each{({ const Value t24413 = a2_16270; ({ const Value t24414[] = {TX(1359), ({ const Value t24415 = S37_16269; ({ const Value t24416[] = {Value(5.0), Value(8.0)}; invoke(t24415, NM(153), SITE(15952), t24416, uint32_t(2)); }); }), made(SHAPE(140), {TX(1283)})}; invoke(t24413, NM(1069), SITE(15953), t24414, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t24417 = a2_16270; ({ const Value t24418[] = {TX(1214), ({ const Value t24419 = S37_16269; ({ const Value t24420[] = {Value(2.0), Value(4.0)}; invoke(t24419, NM(153), SITE(15954), t24420, uint32_t(2)); }); })}; invoke(t24417, NM(1069), SITE(15955), t24418, uint32_t(2)); }); })});
}
} }
(void)({ const double t24421 = 0.0; set(a2_16270, NM(492), Value(t24421), SITE(15956)); t24421; });
(void)(co_await Each{({ const Value t24422 = a2_16270; ({ const Value t24423[] = {TX(1103), Value(3.0)}; invoke(t24422, NM(1069), SITE(15957), t24423, uint32_t(2)); }); })});
(void)({ const bool t24425 = ({ const bool t24424 = true; set(s2_16272, NM(1073), Value(t24424), SITE(15958)); t24424; }); set(e_16271, NM(1073), Value(t24425), SITE(15959)); t24425; });
(void)(co_await Each{({ const Value t24426 = a2_16270; invoke(t24426, NM(585), SITE(15960), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w1560(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1560(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// A3 45234
Value f1652(Value id_16607, double r_16608, Value o_16609, Value f3_16610, Value P16_16598, Value MO_16599) { 
return ({ const Value t26486[] = {id_16607, Value(r_16608), ({ Obj* t26487 = object(5); t26487->put(NM(1049), MO_16599); t26487->put(NM(356), Value(1.0)); t26487->put(NM(527), Value(1.0)); t26487->put(NM(525), Value(true)); copyInto(t26487, o_16609); Value{t26487}; }), f3_16610}; call(P16_16598, undefined, t26486, uint32_t(4)); });
}
// function 45562
Value w1708(const Call& c) { (void)c;   const Value S37_16744 = c.fn->held_()[0];  Value a2_16748 = c[0]; Value i_16749 = c[1]; 
return ({ const Value t27336 = a2_16748; ({ const Value t27337[] = {Value(({ double t27338 = (num(get(S37_16744, NM(7), SITE(17859))) - 2.0); (t27338 + (num(i_16749) * 1.1)); })), get(S37_16744, NM(146), SITE(17860))}; invoke(t27336, NM(1065), SITE(17861), t27337, uint32_t(2)); }); });
}
// above 50438
Value f1808(Value K_17613, double on13_17614, Value rain2_17615) { Globals& G = *now_; 
if ((on13_17614 < 0.02)) {
return undefined;
}
const Value t29157 = K_17613; needObject(t29157); Value c2_17616 = get(t29157, NM(167), SITE(19148)); Value css12_17617 = get(t29157, NM(268), SITE(19149)); Value mixc17_17618 = get(t29157, NM(269), SITE(19150)); Value L3_17619 = get(t29157, NM(198), SITE(19151)); Value box10_17620 = get(t29157, NM(84), SITE(19152)); Value right_17621 = get(t29157, NM(332), SITE(19153)); Value yh_17622 = get(t29157, NM(779), SITE(19154)); Value el2_17623 = get(L3_17619, NM(355), SITE(19155)); Value P16_17624 = ({ const Value t29158[] = {K_17613}; call(G.place2_1685, undefined, t29158, uint32_t(1)); }); Value up6_17625 = ({ const Value t29159[] = {el2_17623, Value((-5.0)), Value(6.0)}; call(G.ease_259, undefined, t29159, uint32_t(3)); }); double low9_17626 = ({ Value t29162 = ({ const Value t29160[] = {el2_17623, Value((-5.0)), Value(0.0)}; call(G.ease_259, undefined, t29160, uint32_t(3)); }); (num(t29162) * (1.0 - num(({ const Value t29161[] = {el2_17623, Value(7.0), Value(17.0)}; call(G.ease_259, undefined, t29161, uint32_t(3)); })))); }); double w_17627 = (num(right_17621) - num(get(box10_17620, NM(7), SITE(19156)))); double dim15_17628 = (1.0 - (0.55 * num(rain2_17615)));
Value base10_17629 = ({ const Value t29163[] = {({ const Value t29164 = L3_17619; ({ const Value t29165[] = {Value(0.0), Value(22.0)}; invoke(t29164, NM(352), SITE(19157), t29165, uint32_t(2)); }); }), listed({Value(226.0), Value(231.0), Value(234.0)}), Value((((0.62 * num(up6_17625)) * dim15_17628) * (1.0 - (0.5 * low9_17626))))}; call(mixc17_17618, undefined, t29163, uint32_t(3)); }); Value hor_17630 = ({ const Value t29166[] = {({ const Value t29167[] = {({ const Value t29168 = L3_17619; ({ const Value t29169[] = {Value(0.0), Value(3.0)}; invoke(t29168, NM(352), SITE(19158), t29169, uint32_t(2)); }); }), base10_17629, Value(0.4)}; call(mixc17_17618, undefined, t29167, uint32_t(3)); }), get(L3_17619, NM(267), SITE(19159)), Value(((0.16 * low9_17626) * dim15_17628))}; call(mixc17_17618, undefined, t29166, uint32_t(3)); }); Value g_17631 = ({ const Value t29170 = c2_17616; ({ const Value t29171[] = {Value(0.0), get(box10_17620, NM(8), SITE(19160)), Value(0.0), yh_17622}; invoke(t29170, NM(300), SITE(19161), t29171, uint32_t(4)); }); });
(void)({ const Value t29172 = g_17631; ({ const Value t29173[] = {Value(0.0), ({ const Value t29174[] = {base10_17629, Value((0.92 * on13_17614))}; call(css12_17617, undefined, t29174, uint32_t(2)); })}; invoke(t29172, NM(45), SITE(19162), t29173, uint32_t(2)); }); });
(void)({ const Value t29175 = g_17631; ({ const Value t29176[] = {Value(0.62), ({ const Value t29177[] = {base10_17629, Value((0.88 * on13_17614))}; call(css12_17617, undefined, t29177, uint32_t(2)); })}; invoke(t29175, NM(45), SITE(19163), t29176, uint32_t(2)); }); });
(void)({ const Value t29178 = g_17631; ({ const Value t29179[] = {Value(1.0), ({ const Value t29180[] = {hor_17630, Value((0.3 * on13_17614))}; call(css12_17617, undefined, t29180, uint32_t(2)); })}; invoke(t29178, NM(45), SITE(19164), t29179, uint32_t(2)); }); });
(void)({ const Value t29181 = g_17631; set(c2_17616, NM(27), t29181, SITE(19165)); t29181; });
(void)({ const Value t29182 = c2_17616; ({ const Value t29183[] = {get(box10_17620, NM(7), SITE(19166)), get(box10_17620, NM(8), SITE(19167)), Value(w_17627), Value((num(yh_17622) - num(get(box10_17620, NM(8), SITE(19168)))))}; invoke(t29182, NM(46), SITE(19169), t29183, uint32_t(4)); }); });
double k_17632 = ({ double t29185 = ((on13_17614 * dim15_17628) * num(get(P16_17624, NM(224), SITE(19170)))); (t29185 * num(({ const Value t29184[] = {el2_17623, Value((-4.0)), Value(2.0)}; call(G.ease_259, undefined, t29184, uint32_t(3)); }))); });
if ((k_17632 > 0.02)) {
{
double R5_17633 = (Jmax(w_17627, (num(yh_17622) - num(get(box10_17620, NM(8), SITE(19171))))) * 0.8); Value r_17634 = ({ const Value t29186 = c2_17616; ({ const Value t29187[] = {get(P16_17624, NM(122), SITE(19172)), get(P16_17624, NM(276), SITE(19173)), Value(0.0), get(P16_17624, NM(122), SITE(19174)), get(P16_17624, NM(276), SITE(19175)), Value(R5_17633)}; invoke(t29186, NM(44), SITE(19176), t29187, uint32_t(6)); }); }); Value q2_17635 = ({ const Value t29188[] = {get(L3_17619, NM(267), SITE(19177)), G.WHITE8_1675, Value((0.35 + (0.35 * num(({ const Value t29189[] = {el2_17623, Value(6.0), Value(25.0)}; call(G.ease_259, undefined, t29189, uint32_t(3)); })))))}; call(mixc17_17618, undefined, t29188, uint32_t(3)); });
for (Walk t29190(listed({listed({Value(0.0), Value(0.95)}), listed({Value(0.12), Value(0.72)}), listed({Value(0.3), Value(0.4)}), listed({Value(0.6), Value(0.13)}), listed({Value(1.0), Value(0.0)})})); t29190.next();) { const Value t29191 = listOf(t29190.now()); Value u_17636 = element(t29191, 0.0); Value a2_17637 = element(t29191, 1.0);
(void)({ const Value t29192 = r_17634; ({ const Value t29193[] = {u_17636, ({ const Value t29194[] = {q2_17635, Value((num(a2_17637) * k_17632))}; call(css12_17617, undefined, t29194, uint32_t(2)); })}; invoke(t29192, NM(45), SITE(19178), t29193, uint32_t(2)); }); });
}
(void)({ const Value t29195 = r_17634; set(c2_17616, NM(27), t29195, SITE(19179)); t29195; });
(void)({ const Value t29196 = c2_17616; ({ const Value t29197[] = {get(box10_17620, NM(7), SITE(19180)), get(box10_17620, NM(8), SITE(19181)), Value(w_17627), Value((num(yh_17622) - num(get(box10_17620, NM(8), SITE(19182)))))}; invoke(t29196, NM(46), SITE(19183), t29197, uint32_t(4)); }); });
}
}
return undefined;
}
// recipe 50699
Value f1812(Value o_17811, Value q2_17812, Value out10_17813) { Globals& G = *now_; if (missing(out10_17813)) out10_17813 = Value(object()); 
const Value t29543 = q2_17812; needObject(t29543); Value land2_17814 = get(t29543, NM(79), SITE(19350)); Value seed2_17815 = get(t29543, NM(144), SITE(19351)); Value s2_17816 = get(t29543, NM(78), SITE(19352)); Value t_17817 = get(t29543, NM(160), SITE(19353)); Value t29544 = get(t29543, NM(298), SITE(19354)); if (t29544.undef()) t29544 = Value(200.0); Value day17_17818 = t29544; Value t29545 = get(t29543, NM(426), SITE(19355)); if (t29545.undef()) t29545 = Value(0.87); Value lat2_17819 = t29545; Value t29546 = get(t29543, NM(355), SITE(19356)); if (t29546.undef()) t29546 = Value(30.0); Value el2_17820 = t29546; Value c2_17821 = ({ const Value t29547[] = {({ const Value t29548 = get(o_17811, NM(213), SITE(19357)); !t29548.none() ? t29548 : Value(0.0); })}; call(G.clamp4_256, undefined, t29547, uint32_t(1)); }); Value R5_17822 = ({ const Value t29549 = get(q2_17812, NM(409), SITE(19358)); truthy(t29549) ? t29549 : Value(object()); }); Value sere_17824 = f1813(TX(1696), R5_17822); double h4_17825 = Jmod((Jmod(num(t_17817), 24.0) + 24.0), 24.0); double doy_17826 = ({ double t29552 = ({ double t29551 = ({ Value t29550 = add(day17_17818, Value((num(t_17817) / 24.0))); Jmod(num(t29550), G.YEAR2_1689); }); (t29551 + G.YEAR2_1689); }); Jmod(t29552, G.YEAR2_1689); }); bool south_17827 = less(lat2_17819, Value(0.0), 0); Value T5_17828 = add(Value((num(day17_17818) * 24.0)), t_17817); Value temp_17829 = ({ const Value t29553 = get(o_17811, NM(142), SITE(19359)); !t29553.none() ? t29553 : Value(15.0); }); Value rain2_17830 = ({ const Value t29554[] = {({ const Value t29556 = ({ const Value t29555 = get(o_17811, NM(127), SITE(19360)); !t29555.none() ? t29555 : get(o_17811, NM(141), SITE(19361)); }); !t29556.none() ? t29556 : Value(0.0); })}; call(G.clamp4_256, undefined, t29554, uint32_t(1)); }); Value fit4_17831 = ({ const Value t29557 = element(G.FIT_1693, land2_17814); truthy(t29557) ? t29557 : get(G.FIT_1693, NM(721), SITE(19362)); });
double summer3_17832 = (0.5 - (0.5 * std::cos(({ double t29558 = ((doy_17826 - (south_17827 ? 202.0 : 20.0)) / G.YEAR2_1689); (t29558 * G.TAU26_1687); })))); Value warm16_17833 = ({ const Value t29559[] = {temp_17829, Value(5.0), Value(21.0)}; call(G.ease_259, undefined, t29559, uint32_t(3)); }); double grow3_17834 = ({ double t29561 = (num(({ const Value t29560[] = {Value(h4_17825)}; call(G.day__1695, undefined, t29560, uint32_t(1)); })) * num(warm16_17833)); (t29561 * (1.0 - (0.2 * num(sere_17824)))); }); double late3_17835 = ({ double t29566 = ({ Value t29564 = ({ const Value t29562[] = {Value(h4_17825), Value(11.8), Value(15.0)}; call(G.ease_259, undefined, t29562, uint32_t(3)); }); (num(t29564) * (1.0 - num(({ const Value t29563[] = {Value(h4_17825), Value(20.5), Value(23.6)}; call(G.ease_259, undefined, t29563, uint32_t(3)); })))); }); (t29566 * num(({ const Value t29565[] = {temp_17829, Value(12.0), Value(24.0)}; call(G.ease_259, undefined, t29565, uint32_t(3)); }))); }); Value sea_17836 = f1813(TX(251), R5_17822); double low__17837 = (equal(land2_17814, TX(43)) ? 0.7 : (equal(land2_17814, TX(35)) ? (0.7 - (0.45 * num(sere_17824))) : 0.0)); Value crag2_17838 = ({ const Value t29567[] = {Value(low__17837), Value(0.7), f1813(TX(1697), R5_17822)}; call(G.mix3_257, undefined, t29567, uint32_t(3)); }); Value hills5_17839 = ({ const Value t29568[] = {crag2_17838, Value(1.0), f1813(TX(225), R5_17822)}; call(G.mix3_257, undefined, t29568, uint32_t(3)); }); Value wind_17840 = ({ const Value t29569[] = {Value((num(({ const Value t29570 = get(o_17811, NM(350), SITE(19363)); !t29570.none() ? t29570 : Value(3.0); })) / 12.0))}; call(G.clamp4_256, undefined, t29569, uint32_t(1)); }); double frost_17841 = (1.0 - num(({ const Value t29571[] = {temp_17829, Value((-3.0)), Value(8.0)}; call(G.ease_259, undefined, t29571, uint32_t(3)); })));
Value own9_17842 = made(SHAPE(340), {Value(1.05), Value(1.0), Value(0.85), Value(0.8), Value(0.7), Value(0.9), Value(0.75), Value(1.0), Value((0.12 + (1.5 * grow3_17834))), Value(((0.22 + (1.5 * grow3_17834)) + (0.5 * num(sea_17836)))), Value((0.2 + (1.2 * grow3_17834))), Value((0.05 + ((1.3 * grow3_17834) * (0.4 + (0.6 * summer3_17832))))), Value((0.15 + ((0.8 * num(warm16_17833)) * (0.4 + (0.6 * summer3_17832))))), Value(((1.9 * late3_17835) * (((equal(land2_17814, TX(34)) || equal(land2_17814, TX(80))) || equal(land2_17814, TX(97))) ? (0.25 + (0.75 * summer3_17832)) : (summer3_17832 * summer3_17832)))), Value((1.1 - (0.3 * grow3_17834))), Value(1.0), Value((((1.1 - (0.4 * grow3_17834)) + (0.5 * num(sea_17836))) + (0.3 * frost_17841))), Value((({ double t29572 = (1.05 + (0.4 * num(sea_17836))); (t29572 + (0.3 * num(wind_17840))); }) - (0.25 * grow3_17834))), Value(({ double t29578 = (0.55 + (0.7 * ({ double t29577 = ({ Value t29575 = ({ const Value t29573[] = {Value(h4_17825), Value(4.0), Value(5.5)}; call(G.ease_259, undefined, t29573, uint32_t(3)); }); (num(t29575) * (1.0 - num(({ const Value t29574[] = {Value(h4_17825), Value(8.0), Value(10.0)}; call(G.ease_259, undefined, t29574, uint32_t(3)); })))); }); Jmax(t29577, num(({ const Value t29576[] = {Value(h4_17825), Value(16.0), Value(18.5)}; call(G.ease_259, undefined, t29576, uint32_t(3)); }))); }))); (t29578 + (0.3 * num(sea_17836))); })), Value(((0.3 + (0.75 * grow3_17834)) + (0.25 * num(wind_17840)))), Value((0.1 + ((((0.9 * late3_17835) + (0.3 * num(wind_17840))) * (0.35 + (0.65 * summer3_17832))) * num(warm16_17833)))), Value((0.7 + (0.6 * frost_17841))), Value(({ double t29579 = (0.25 + (0.9 * num(hills5_17839))); (t29579 * (0.55 + (0.8 * num(wind_17840)))); })), Value((0.4 + (0.4 * num(wind_17840)))), Value((((({ double t29582 = (1.5 * num(({ const Value t29580[] = {Value(h4_17825), Value(4.5), Value(7.0)}; call(G.ease_259, undefined, t29580, uint32_t(3)); }))); (t29582 * (1.0 - num(({ const Value t29581[] = {Value(h4_17825), Value(11.0), Value(14.5)}; call(G.ease_259, undefined, t29581, uint32_t(3)); })))); }) * summer3_17832) * num(warm16_17833)) + 0.12)), Value((((0.1 + ({ double t29585 = (1.25 * num(({ const Value t29583[] = {Value(h4_17825), Value(15.5), Value(18.5)}; call(G.ease_259, undefined, t29583, uint32_t(3)); }))); (t29585 * (1.0 - num(({ const Value t29584[] = {Value(h4_17825), Value(21.5), Value(23.5)}; call(G.ease_259, undefined, t29584, uint32_t(3)); })))); })) * summer3_17832) * num(warm16_17833)))});
(void)({ const Value t29586 = own9_17842; const Value t29588 = get(t29586, NM(1210), SITE(19364)); const double t29589 = (num(t29588) * (1.0 - (0.6 * num(sere_17824)))); set(t29586, NM(1210), Value(t29589), SITE(19365)); t29589; });
(void)({ const Value t29590 = own9_17842; const Value t29592 = get(t29590, NM(1115), SITE(19366)); const double t29593 = (num(t29592) * (1.0 - (0.5 * num(sere_17824)))); set(t29590, NM(1115), Value(t29593), SITE(19367)); t29593; });
if (equal(land2_17814, TX(80))) {
{
(void)({ const Value t29594 = own9_17842; const Value t29596 = get(t29594, NM(1210), SITE(19368)); const double t29597 = (num(t29596) * (1.0 + (3.0 * num(sea_17836)))); set(t29594, NM(1210), Value(t29597), SITE(19369)); t29597; });
(void)({ const Value t29598 = own9_17842; const Value t29600 = get(t29598, NM(1115), SITE(19370)); const double t29601 = (num(t29600) * (1.0 + (1.5 * num(sea_17836)))); set(t29598, NM(1115), Value(t29601), SITE(19371)); t29601; });
(void)({ const Value t29602 = own9_17842; const Value t29604 = get(t29602, NM(1204), SITE(19372)); const double t29605 = (num(t29604) * (1.0 - (0.9 * num(sea_17836)))); set(t29602, NM(1204), Value(t29605), SITE(19373)); t29605; });
(void)({ const Value t29606 = own9_17842; const Value t29608 = get(t29606, NM(1202), SITE(19374)); const double t29609 = (num(t29608) * (1.0 - (0.85 * num(sea_17836)))); set(t29606, NM(1202), Value(t29609), SITE(19375)); t29609; });
}
}
Value w_17843 = ({ const Value t29611 = out10_17813; Value t29610 = get(t29611, NM(4), SITE(19376)); if (!truthy(t29610)) { t29610 = Value(object()); set(t29611, NM(4), t29610, SITE(19377)); } t29610; });
double sum5_17844 = 0.0;
{ double i_17857 = 0.0;
for (; ({ double t29613 = i_17857; less(Value(t29613), lengthOf(G.NAMES4_1691, SITE(19378)), 0); }); (i_17857 = (i_17857 + 1.0))) {
{
Value k_17858 = ({ Value t29614 = G.NAMES4_1691; element(t29614, i_17857); }); double n3_17859 = ({ double t29619 = (0.68 * num(({ const Value t29615[] = {seed2_17815, Value((3000.0 + i_17857)), Value(({ double t29616 = (num(s2_17816) / G.WAY_1697); (t29616 + (num(T5_17828) * G.HOURS_1698)); }))}; call(G.noise_261, undefined, t29615, uint32_t(3)); }))); (t29619 + (0.42 * num(({ const Value t29617[] = {seed2_17815, Value((3040.0 + i_17857)), Value(({ double t29618 = (num(s2_17816) / (G.WAY_1697 * 0.43)); (t29618 - ((num(T5_17828) * G.HOURS_1698) * 1.3)); }))}; call(G.noise_261, undefined, t29617, uint32_t(3)); })))); }); double v_17860 = ({ double t29624 = (({ double t29623 = ({ Value t29621 = ({ const Value t29620 = element(fit4_17831, k_17858); !t29620.none() ? t29620 : Value(1.0); }); (num(t29621) * num(element(own9_17842, k_17858))); }); (t29623 * num(add(Value(0.004), ({ const Value t29622[] = {c2_17821, get(element(G.SKIES_1690, k_17858), NM(167), SITE(19379))}; call(G.bell2_1694, undefined, t29622, uint32_t(2)); })))); }) * std::exp((1.75 * n3_17859))); Jpow(t29624, G.SHARP2_1696); });
(void)({ const double t29625 = v_17860; put(w_17843, k_17858, Value(t29625)); t29625; });
(void)(sum5_17844 = (sum5_17844 + v_17860));
}
} }
Value a2_17845 = ({ const Value t29627 = out10_17813; Value t29626 = get(t29627, NM(134), SITE(19380)); if (!truthy(t29626)) { t29626 = Value(object()); set(t29627, NM(134), t29626, SITE(19381)); } t29626; });
for (Walk t29628(G.OF2_1692); t29628.next();) { Value k_17861 = t29628.now();
(void)({ const double t29629 = 0.0; put(a2_17845, k_17861, Value(t29629)); t29629; });
}
Value top3_17846 = TX(1698); double most2_17847 = 0.0;
for (Walk t29630(G.NAMES4_1691); t29630.next();) { Value k_17862 = t29630.now();
{
double v_17863 = ({ const Value t29631 = w_17843; const Value t29632 = k_17862; const Value t29633 = element(t29631, t29632); const double t29634 = (num(t29633) / sum5_17844); put(t29631, t29632, Value(t29634)); t29634; });
if ((v_17863 > most2_17847)) {
{
(void)(most2_17847 = v_17863);
(void)(top3_17846 = k_17862);
}
}
Value e_17864 = element(G.SKIES_1690, k_17862);
for (Keys t29635(e_17864); t29635.next();) { Value m3_17865 = t29635.now();
if (!equal(m3_17865, TX(266))) {
(void)({ const Value t29636 = a2_17845; const Value t29637 = m3_17865; const Value t29638 = element(t29636, t29637); const Value t29639 = add(t29638, Value((v_17863 * num(element(e_17864, m3_17865))))); put(t29636, t29637, t29639); t29639; });
}
}
}
}
Value wet7_17848 = ({ const Value t29640[] = {rain2_17830, Value(0.02), Value(0.3)}; call(G.ease_259, undefined, t29640, uint32_t(3)); }); double dry6_17849 = (1.0 - num(wet7_17848));
for (Walk t29641(G.OF2_1692); t29641.next();) { Value k_17866 = t29641.now();
(void)({ const Value t29642 = a2_17845; const Value t29643 = k_17866; const Value t29644 = element(t29642, t29643); const double t29645 = (num(t29644) * num((((equal(k_17866, TX(1009)) || equal(k_17866, TX(1700))) || equal(k_17866, TX(1701))) ? Value(1.0) : ((equal(k_17866, TX(1699)) || equal(k_17866, TX(1694))) ? ({ const Value t29646[] = {Value(1.0), Value(0.35), wet7_17848}; call(G.mix3_257, undefined, t29646, uint32_t(3)); }) : Value((dry6_17849 * num(({ const Value t29647[] = {Value(1.0), Value(0.6), wet7_17848}; call(G.mix3_257, undefined, t29647, uint32_t(3)); })))))))); put(t29642, t29643, Value(t29645)); t29645; });
}
(void)({ const double t29649 = ({ Value t29648 = get(a2_17845, NM(159), SITE(19382)); Jmax(num(t29648), (0.9 * num(wet7_17848))); }); set(a2_17845, NM(159), Value(t29649), SITE(19383)); t29649; });
(void)({ const double t29652 = ({ double t29651 = ({ Value t29650 = get(a2_17845, NM(1185), SITE(19384)); (num(t29650) * (1.0 - (0.3 * num(wet7_17848)))); }); Jmax(t29651, (0.55 * num(wet7_17848))); }); set(a2_17845, NM(1185), Value(t29652), SITE(19385)); t29652; });
(void)({ const double t29656 = ({ Value t29655 = get(a2_17845, NM(1186), SITE(19386)); Jmax(num(t29655), ({ double t29654 = (0.7 * num(wet7_17848)); (t29654 * (1.0 - num(({ const Value t29653[] = {rain2_17830, Value(0.5), Value(1.0)}; call(G.ease_259, undefined, t29653, uint32_t(3)); })))); })); }); set(a2_17845, NM(1186), Value(t29656), SITE(19387)); t29656; });
if (less(get(o_17811, NM(1204), SITE(19388)), Value(0.02), 1)) {
(void)({ const double t29661 = ({ Value t29660 = get(a2_17845, NM(1214), SITE(19389)); Jmax(num(t29660), ({ double t29659 = (0.8 * num(({ const Value t29657[] = {get(o_17811, NM(1204), SITE(19390))}; call(G.clamp4_256, undefined, t29657, uint32_t(1)); }))); (t29659 * (1.0 - num(({ const Value t29658[] = {c2_17821, Value(0.8), Value(1.0)}; call(G.ease_259, undefined, t29658, uint32_t(3)); })))); })); }); set(a2_17845, NM(1214), Value(t29661), SITE(19391)); t29661; });
}
(void)({ const double t29675 = ({ double t29674 = ({ Value t29669 = get(a2_17845, NM(1215), SITE(19392)); double t29670 = (0.95 * num(({ const Value t29662[] = {rain2_17830, Value(0.08), Value(0.45)}; call(G.ease_259, undefined, t29662, uint32_t(3)); }))); double t29671 = (0.8 * num(({ const Value t29663[] = {({ const Value t29664 = get(o_17811, NM(1204), SITE(19393)); !t29664.none() ? t29664 : Value(0.0); }), Value(0.05), Value(0.4)}; call(G.ease_259, undefined, t29663, uint32_t(3)); }))); Jmax(Jmax(Jmax(num(t29669), t29670), t29671), ({ double t29668 = (0.7 * num(({ const Value t29665[] = {({ const Value t29666 = get(o_17811, NM(350), SITE(19394)); !t29666.none() ? t29666 : Value(0.0); }), Value(11.0), Value(17.0)}; call(G.ease_259, undefined, t29665, uint32_t(3)); }))); (t29668 * num(({ const Value t29667[] = {c2_17821, Value(0.4), Value(0.8)}; call(G.ease_259, undefined, t29667, uint32_t(3)); }))); })); }); (t29674 * (1.0 - num(({ const Value t29672[] = {({ const Value t29673 = get(o_17811, NM(216), SITE(19395)); !t29673.none() ? t29673 : Value(0.0); }), Value(0.05), Value(0.3)}; call(G.ease_259, undefined, t29672, uint32_t(3)); })))); }); set(a2_17845, NM(1215), Value(t29675), SITE(19396)); t29675; });
Value heap5_17850 = ({ const Value t29676[] = {Value(0.35), Value(1.0), Value(({ double t29678 = (0.6 * num(sea_17836)); Jmax(Jmax(grow3_17834, t29678), (0.55 * num(({ const Value t29677[] = {c2_17821, Value(0.5), Value(0.9)}; call(G.ease_259, undefined, t29677, uint32_t(3)); })))); }))}; call(G.mix3_257, undefined, t29676, uint32_t(3)); });
(void)({ const Value t29679 = a2_17845; const Value t29681 = get(t29679, NM(1216), SITE(19397)); const double t29682 = (num(t29681) * num(heap5_17850)); set(t29679, NM(1216), Value(t29682), SITE(19398)); t29682; });
(void)({ const Value t29683 = a2_17845; const Value t29685 = get(t29683, NM(1217), SITE(19399)); const double t29686 = (num(t29685) * num(heap5_17850)); set(t29683, NM(1217), Value(t29686), SITE(19400)); t29686; });
(void)({ const Value t29687 = a2_17845; const Value t29689 = get(t29687, NM(1218), SITE(19401)); const double t29690 = (num(t29689) * ({ Value t29692 = ({ const Value t29691[] = {el2_17820, Value((-4.0)), Value(2.0)}; call(G.ease_259, undefined, t29691, uint32_t(3)); }); (num(t29692) * ((equal(land2_17814, TX(80)) || equal(land2_17814, TX(97))) ? 0.4 : 1.0)); })); set(t29687, NM(1218), Value(t29690), SITE(19402)); t29690; });
double calm2_17851 = (1.0 - num(({ const Value t29693[] = {({ const Value t29695 = ({ const Value t29694 = get(o_17811, NM(918), SITE(19403)); !t29694.none() ? t29694 : get(o_17811, NM(350), SITE(19404)); }); !t29695.none() ? t29695 : Value(3.0); }), Value(3.0), Value(7.0)}; call(G.ease_259, undefined, t29693, uint32_t(3)); }))); double dawn_17852 = ({ Value t29698 = ({ const Value t29696[] = {Value(h4_17825), Value(2.5), Value(5.5)}; call(G.ease_259, undefined, t29696, uint32_t(3)); }); (num(t29698) * (1.0 - num(({ const Value t29697[] = {Value(h4_17825), Value((8.4 + (2.0 * frost_17841))), Value((10.4 + (2.2 * frost_17841)))}; call(G.ease_259, undefined, t29697, uint32_t(3)); })))); }); double eve6_17853 = ({ double t29701 = (num(({ const Value t29699[] = {Value(h4_17825), Value(20.0), Value(22.5)}; call(G.ease_259, undefined, t29699, uint32_t(3)); })) * 0.4); (t29701 + ((h4_17825 < 3.0) ? (0.4 * (1.0 - num(({ const Value t29700[] = {Value(h4_17825), Value(0.0), Value(3.0)}; call(G.ease_259, undefined, t29700, uint32_t(3)); })))) : 0.0)); }); Value chance_17854 = ({ const Value t29702[] = {({ Value t29706 = ({ const Value t29703[] = {seed2_17815, Value(3090.0), Value(({ double t29704 = (num(s2_17816) / 26000.0); (t29704 + (num(T5_17828) * 0.11)); }))}; call(G.noise_261, undefined, t29703, uint32_t(3)); }); add(t29706, Value((0.25 * (1.0 - num(({ const Value t29705[] = {temp_17829, Value(4.0), Value(16.0)}; call(G.ease_259, undefined, t29705, uint32_t(3)); })))))); }), Value((-0.35)), Value(0.35)}; call(G.ease_259, undefined, t29702, uint32_t(3)); }); Value damp_17855 = ({ const Value t29707[] = {Value((equal(land2_17814, TX(35)) ? 0.45 : 1.0)), Value(0.06), sere_17824}; call(G.mix3_257, undefined, t29707, uint32_t(3)); });
(void)({ const Value t29729 = ({ const Value t29708[] = {Value(({ double t29728 = ({ double t29724 = ({ double t29711 = (((num(({ const Value t29709[] = {Value((dawn_17852 + eve6_17853))}; call(G.clamp4_256, undefined, t29709, uint32_t(1)); })) * calm2_17851) * num(chance_17854)) * num(damp_17855)); (t29711 * (1.0 - num(({ const Value t29710[] = {c2_17821, Value(0.4), Value(0.9)}; call(G.ease_259, undefined, t29710, uint32_t(3)); })))); }); double t29725 = (({ double t29718 = (({ double t29715 = (0.8 * num(({ const Value t29712[] = {({ const Value t29713 = get(o_17811, NM(525), SITE(19405)); !t29713.none() ? t29713 : Value(0.0); }), Value(0.3), Value(0.8)}; call(G.ease_259, undefined, t29712, uint32_t(3)); }))); (t29715 * (1.0 - num(({ const Value t29714[] = {rain2_17830, Value(0.02), Value(0.2)}; call(G.ease_259, undefined, t29714, uint32_t(3)); })))); }) * calm2_17851); (t29718 * num(({ const Value t29716[] = {({ const Value t29717[] = {seed2_17815, Value(3091.0), Value((num(s2_17816) / 15000.0))}; call(G.noise_261, undefined, t29717, uint32_t(3)); }), Value((-0.1)), Value(0.4)}; call(G.ease_259, undefined, t29716, uint32_t(3)); }))); }) * num(damp_17855)); Jmax(Jmax(t29724, t29725), ({ double t29723 = (0.75 * num(({ const Value t29719[] = {({ const Value t29720 = get(o_17811, NM(1219), SITE(19406)); !t29720.none() ? t29720 : Value(0.0); }), Value(0.03), Value(0.3)}; call(G.ease_259, undefined, t29719, uint32_t(3)); }))); (t29723 * (1.0 - num(({ const Value t29721[] = {({ const Value t29722 = get(o_17811, NM(1219), SITE(19407)); !t29722.none() ? t29722 : Value(0.0); }), Value(0.4), Value(0.7)}; call(G.ease_259, undefined, t29721, uint32_t(3)); })))); })); }); (t29728 * (1.0 - num(({ const Value t29726[] = {({ const Value t29727 = get(o_17811, NM(1220), SITE(19408)); !t29727.none() ? t29727 : Value(0.0); }), Value(0.0), Value(0.3)}; call(G.ease_259, undefined, t29726, uint32_t(3)); })))); }))}; call(G.clamp4_256, undefined, t29708, uint32_t(1)); }); set(out10_17813, NM(1187), t29729, SITE(19409)); t29729; });
(void)({ const Value t29741 = ({ const Value t29730[] = {Value(({ double t29740 = ({ double t29736 = ({ double t29734 = ({ double t29732 = ((equal(land2_17814, TX(43)) ? 1.0 : (0.5 * num(({ const Value t29731[] = {Value((num(hills5_17839) * 4.0))}; call(G.clamp4_256, undefined, t29731, uint32_t(1)); })))) * calm2_17851); (t29732 * (1.0 - num(wet7_17848))); }); (t29734 * (1.0 - num(({ const Value t29733[] = {c2_17821, Value(0.55), Value(0.95)}; call(G.ease_259, undefined, t29733, uint32_t(3)); })))); }); (t29736 * num(({ const Value t29735[] = {Value(dawn_17852), Value((1.0 - (0.45 * grow3_17834))), Value(frost_17841)}; call(G.mix3_257, undefined, t29735, uint32_t(3)); }))); }); (t29740 * num(({ const Value t29737[] = {add(({ const Value t29738[] = {seed2_17815, Value(3092.0), Value(({ double t29739 = (num(s2_17816) / 40000.0); (t29739 + (num(T5_17828) * 0.05)); }))}; call(G.noise_261, undefined, t29738, uint32_t(3)); }), Value((0.5 * frost_17841))), Value((-0.05)), Value(0.45)}; call(G.ease_259, undefined, t29737, uint32_t(3)); }))); }))}; call(G.clamp4_256, undefined, t29730, uint32_t(1)); }); set(out10_17813, NM(338), t29741, SITE(19410)); t29741; });
{
double ln_17867 = (std::fabs(num(lat2_17819)) / G.RAD4_1688); double week2_17868 = (south_17827 ? std::fabs((Jmod(((doy_17826 - 355.0) + 547.0), G.YEAR2_1689) - 182.0)) : std::fabs((doy_17826 - 178.0)));
(void)({ Value t29755 = get(out10_17813, NM(134), SITE(19411)); ({ const double t29754 = ({ double t29753 = ({ double t29750 = ({ double t29748 = ({ double t29746 = ({ Value t29744 = ({ const Value t29742[] = {Value(ln_17867), Value(44.0), Value(49.0)}; call(G.ease_259, undefined, t29742, uint32_t(3)); }); (num(t29744) * (1.0 - num(({ const Value t29743[] = {Value(week2_17868), Value(28.0), Value(46.0)}; call(G.ease_259, undefined, t29743, uint32_t(3)); })))); }); (t29746 * num(({ const Value t29745[] = {Value((-num(el2_17820))), Value(5.5), Value(8.0)}; call(G.ease_259, undefined, t29745, uint32_t(3)); }))); }); (t29748 * (1.0 - num(({ const Value t29747[] = {Value((-num(el2_17820))), Value(14.0), Value(17.0)}; call(G.ease_259, undefined, t29747, uint32_t(3)); })))); }); (t29750 * (1.0 - num(({ const Value t29749[] = {c2_17821, Value(0.3), Value(0.7)}; call(G.ease_259, undefined, t29749, uint32_t(3)); })))); }); (t29753 * num(({ const Value t29751[] = {({ const Value t29752[] = {seed2_17815, Value(3093.0), Value(((std::floor(((num(T5_17828) / 24.0) + 0.5)) * 1.37) + 0.5))}; call(G.noise_261, undefined, t29752, uint32_t(3)); }), Value(0.1), Value(0.35)}; call(G.ease_259, undefined, t29751, uint32_t(3)); }))); }); set(t29755, NM(1221), Value(t29754), SITE(19412)); t29754; }); });
}
(void)({ const double t29761 = ({ Value t29760 = ({ const Value t29756[] = {get(a2_17845, NM(1222), SITE(19413)), Value(0.35), Value(0.7)}; call(G.ease_259, undefined, t29756, uint32_t(3)); }); (num(t29760) * num(({ const Value t29757[] = {({ const Value t29758[] = {seed2_17815, Value(3094.0), Value(({ double t29759 = (num(s2_17816) / 30000.0); (t29759 + (num(T5_17828) * 0.3)); }))}; call(G.noise_261, undefined, t29758, uint32_t(3)); }), Value((-0.1)), Value(0.25)}; call(G.ease_259, undefined, t29757, uint32_t(3)); }))); }); set(out10_17813, NM(1223), Value(t29761), SITE(19414)); t29761; });
(void)({ const Value t29762 = top3_17846; set(out10_17813, NM(13), t29762, SITE(19415)); t29762; });
(void)({ const double t29763 = most2_17847; set(out10_17813, NM(3), Value(t29763), SITE(19416)); t29763; });
(void)({ const Value t29764 = c2_17821; set(out10_17813, NM(998), t29764, SITE(19417)); t29764; });
return out10_17813;
}
// function 55548
Value w1902(const Call& c) { (void)c;   const double X_18546 = num(c.fn->held_()[0]);  const Value t31174 = listOf(c[0]); Value d_18553 = element(t31174, 0.0); Value v_18554 = element(t31174, 1.0); 
return listed({add(Value(X_18546), d_18553), v_18554});
}
// put7 56121
Value f1939(Value x_18873, Value o_18874, Value PY_18847, Value H6_18855) { Globals& G = *now_; 
return ({ const Value t31692[] = {({ const Value t31693[] = {x_18873}; call(H6_18855, undefined, t31693, uint32_t(1)); }), add(Value(G.OURS_265), o_18874)}; call(PY_18847, undefined, t31692, uint32_t(2)); });
}
// rimmed 57571
Value f2078(Value K_19908, Value ink2_19909, Value a2_19910) { Globals& G = *now_; 
const Value t33367 = K_19908; needObject(t33367); Value c2_19911 = get(t33367, NM(167), SITE(21510)); Value L3_19912 = get(t33367, NM(198), SITE(21511)); Value css12_19913 = get(t33367, NM(268), SITE(21512)); Value mixc17_19914 = get(t33367, NM(269), SITE(21513)); Value box10_19915 = get(t33367, NM(84), SITE(21514)); Value right_19916 = get(t33367, NM(332), SITE(21515));
if (less(get(L3_19912, NM(233), SITE(21516)), Value(0.02), 0)) {
return ({ const Value t33368[] = {ink2_19909, a2_19910}; call(css12_19913, undefined, t33368, uint32_t(2)); });
}
Value g_19917 = ({ const Value t33369 = c2_19911; ({ const Value t33370[] = {get(box10_19915, NM(7), SITE(21517)), Value(0.0), right_19916, Value(0.0)}; invoke(t33369, NM(300), SITE(21518), t33370, uint32_t(4)); }); }); Value S37_19918 = get(L3_19912, NM(123), SITE(21519));
{ double i_19919 = 0.0;
for (; (i_19919 <= 2.0); (i_19919 = (i_19919 + 1.0))) {
(void)({ const Value t33372 = g_19917; ({ const Value t33373[] = {Value((i_19919 / 2.0)), ({ const Value t33374[] = {({ const Value t33375[] = {ink2_19909, get(L3_19912, NM(267), SITE(21520)), Value(({ Value t33378 = get(L3_19912, NM(233), SITE(21521)); (num(t33378) * num(({ const Value t33376[] = {Value((0.35 + ({ double t33377 = (0.45 * num(S37_19918)); (t33377 * (i_19919 - 1.0)); })))}; call(G.clamp4_256, undefined, t33376, uint32_t(1)); }))); }))}; call(mixc17_19914, undefined, t33375, uint32_t(3)); }), a2_19910}; call(css12_19913, undefined, t33374, uint32_t(2)); })}; invoke(t33372, NM(45), SITE(21522), t33373, uint32_t(2)); }); });
} }
return g_19917;
}
// at15 58737
Value f2095(double i_20314, double N8_20312, Value band7_20311) { Globals& G = *now_; 
double u_20315 = ((i_20314 / N8_20312) * 5.0); double k2_20316 = Jmin(4.0, double(i32(u_20315) | i32(0.0))); Value p_20317 = element(band7_20311, k2_20316); Value n3_20318 = element(band7_20311, (k2_20316 + 1.0));
return listed({({ Value t35044 = element(p_20317, 0.0); add(t35044, Value((({ Value t35043 = element(n3_20318, 0.0); (num(t35043) - num(element(p_20317, 0.0))); }) * (u_20315 - k2_20316)))); }), ({ const Value t35045[] = {({ const Value t35046[] = {element(p_20317, 1.0)}; call(G.hex3_1914, undefined, t35046, uint32_t(1)); }), ({ const Value t35047[] = {element(n3_20318, 1.0)}; call(G.hex3_1914, undefined, t35047, uint32_t(1)); }), Value((u_20315 - k2_20316))}; call(G.mixc2_1916, undefined, t35045, uint32_t(3)); }), Value(Jpow(std::sin(((M_PI * (i_20314 + 0.5)) / (N8_20312 + 1.0))), 0.6))});
}
// eachTree 60171
Value f2191(Value l_21077, Value draw4_21078, Value line10_21079, Box* c2_19935) { Globals& G = *now_; 

{ double i_21083 = 0.0;
for (; ({ double t36788 = i_21083; less(Value(t36788), lengthOf(l_21077, SITE(23627)), 0); }); (void)(i_21083 = (i_21083 + 5.0))) {
if (less(element(l_21077, (i_21083 + 3.0)), Value(34.0), 1)) {
{
(void)({ const Value t36789 = c2_19935->v; invoke(t36789, NM(186), SITE(23628), nullptr, uint32_t(0)); });
(void)({ const Value t36790[] = {Value(i_21083)}; call(draw4_21078, undefined, t36790, uint32_t(1)); });
(void)({ const Value t36791 = c2_19935->v; invoke(t36791, NM(188), SITE(23629), nullptr, uint32_t(0)); });
}
}
} }
(void)f2192(34.0, c2_19935, l_21077, draw4_21078);
(void)({ const Value t36792[] = {Value(function(w2193, "", 0, {Value(reinterpret_cast<uint64_t>(c2_19935), 0)}, 2))}; call(G.plain_525, undefined, t36792, uint32_t(1)); });
if (truthy(line10_21079)) {
(void)f2192(1000000000.0, c2_19935, l_21077, draw4_21078);
}
return undefined;
}
// all6 60172
Value f2192(double most2_21081, Box* c2_19935, Value l_21077, Value draw4_21078) { 
(void)({ const Value t36793 = c2_19935->v; invoke(t36793, NM(186), SITE(23630), nullptr, uint32_t(0)); });
{ double i_21082 = 0.0;
for (; ({ double t36795 = i_21082; less(Value(t36795), lengthOf(l_21077, SITE(23631)), 0); }); (void)(i_21082 = (i_21082 + 5.0))) {
if (less(element(l_21077, (i_21082 + 3.0)), Value(most2_21081), 2)) {
(void)({ const Value t36796[] = {Value(i_21082)}; call(draw4_21078, undefined, t36796, uint32_t(1)); });
}
} }
return undefined;
}
// sag 60721
Value f2224(Value A4_21349, Value B14_21350, double d_21351, double u_21352, double m3_21220) { 
double q2_21353 = (1.0 - u_21352); double e_21354 = ((num(({ Value t37677 = element(A4_21349, 1.0); add(t37677, element(B14_21350, 1.0)); })) / 2.0) + (d_21351 * m3_21220));
return listed({({ Value t37679 = element(A4_21349, 0.0); add(t37679, Value((({ Value t37678 = element(B14_21350, 0.0); (num(t37678) - num(element(A4_21349, 0.0))); }) * u_21352))); }), Value(({ double t37680 = (((q2_21353 * q2_21353) * num(element(A4_21349, 1.0))) + (((2.0 * q2_21353) * u_21352) * e_21354)); (t37680 + ((u_21352 * u_21352) * num(element(B14_21350, 1.0)))); }))});
}
// function 61195
Value w2263(const Call& c) { (void)c;   Box* c2_19935 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p_21640 = c[0]; Value i_21641 = c[1]; 
return ({ const Value t38480 = c2_19935->v; const Value t38481 = element(t38480, (truthy(i_21641) ? TX(134) : TX(135))); ({ const Value t38482[] = {element(p_21640, 0.0), Value(({ Value t38483 = element(p_21640, 1.0); (num(t38483) - num(element(p_21640, 2.0))); }))}; call(t38481, t38480, t38482, uint32_t(2)); }); });
}
// function 62055
Value w2322(const Call& c) { (void)c;     Value a2_22019 = c[0]; Value q2_22020 = c[1]; 
return Value(Jmax(num(a2_22019), num(element(q2_22020, 1.0))));
}
// coastOf 58447
Value f2405(double X_22459, Box* s2_19958, Box* coasts_20049) { 
if (less(Value(X_22459), s2_19958->v, 1)) {
{
{ Value i_22460 = lengthOf(get(coasts_20049->v, NM(210), SITE(25745)), SITE(25746));
for (; truthy(({ const double t40426 = num(i_22460); i_22460 = Value((t40426 - 1.0)); t40426; })); ) {
if (less(({ Value t40427 = get(coasts_20049->v, NM(210), SITE(25747)); element(t40427, i_22460); }), Value(X_22459), 0)) {
return (less(({ Value t40429 = get(coasts_20049->v, NM(210), SITE(25749)); element(t40429, i_22460); }), s2_19958->v, 1) ? ({ Value t40428 = get(coasts_20049->v, NM(210), SITE(25748)); element(t40428, i_22460); }) : null);
}
} }
}
} else {
for (Walk t40430(get(coasts_20049->v, NM(210), SITE(25750))); t40430.next();) { Value q2_22461 = t40430.now();
if (less(q2_22461, Value(X_22459), 1)) {
return (less(q2_22461, s2_19958->v, 0) ? q2_22461 : null);
}
}
}
return null;
}
// function 63953
Value w2518(const Call& c) { (void)c;   const Value R5_23023 = c.fn->held_()[0]; Box* u_23043 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value c2_23020 = c.fn->held_()[2]; const Value K_23017 = c.fn->held_()[3];  Value z_23044 = c[0]; Value n3_23045 = c[1]; 
Value X_23046 = ({ Value t41398 = ({ const Value t41393 = R5_23023; ({ const Value t41394[] = {z_23044}; invoke(t41393, NM(122), SITE(26470), t41394, uint32_t(1)); }); }); add(t41398, Value((({ Value t41397 = u_23043->v; (num(t41397) * num(({ const Value t41395 = R5_23023; ({ const Value t41396[] = {z_23044}; invoke(t41395, NM(4), SITE(26471), t41396, uint32_t(1)); }); }))); }) / 8.0))); });
(void)({ const Value t41399 = c2_23020; const Value t41400 = element(t41399, (truthy(n3_23045) ? TX(134) : TX(135))); ({ const Value t41401[] = {({ const Value t41402 = K_23017; ({ const Value t41403[] = {X_23046, z_23044}; invoke(t41402, NM(328), SITE(26472), t41403, uint32_t(2)); }); }), ({ const Value t41404 = K_23017; ({ const Value t41405[] = {({ const Value t41406 = get(K_23017, NM(79), SITE(26473)); ({ const Value t41407[] = {X_23046, z_23044}; invoke(t41406, NM(54), SITE(26474), t41407, uint32_t(2)); }); }), z_23044}; invoke(t41404, NM(329), SITE(26475), t41405, uint32_t(2)); }); })}; call(t41400, t41399, t41401, uint32_t(2)); }); });
return undefined;
}
// function 66283
Value w2575(const Call& c) { (void)c;   const Value x_23432 = c.fn->held_()[0]; const double w_23433 = num(c.fn->held_()[1]); Box* y_23437 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double tilt2_23436 = num(c.fn->held_()[3]);  const Value t42103 = listOf(c[0]); Value a2_23440 = element(t42103, 0.0); Value b_23441 = element(t42103, 1.0); 
return listed({add(x_23432, Value((num(a2_23440) * w_23433))), add(({ Value t42104 = y_23437->v; add(t42104, Value((num(a2_23440) * tilt2_23436))); }), b_23441)});
}
// googie 66348
Value f2587(Value K_23489, Value P16_23490, double a2_23491, Value o_23492) { Globals& G = *now_; 
const Value t42197 = K_23489; needObject(t42197); Value c2_23493 = get(t42197, NM(167), SITE(27011)); Value L3_23494 = get(t42197, NM(198), SITE(27012)); Value mat5_23495 = ({ const Value t42198[] = {K_23489}; call(G.near5_2182, undefined, t42198, uint32_t(1)); }); Value n3_23496 = ({ Value t42199 = G.COLS2_2214; element(t42199, Jmod(num(get(o_23492, NM(144), SITE(27013))), 6.0)); }); Value n22_23497 = ({ Value t42200 = G.COLS2_2214; element(t42200, Jmod(num(add(get(o_23492, NM(144), SITE(27014)), Value(3.0))), 6.0)); }); Value on13_23498 = ({ const Value t42201[] = {K_23489, get(o_23492, NM(144), SITE(27015))}; call(G.flick_2188, undefined, t42201, uint32_t(2)); }); Value H6_23499 = ({ const Value t42202 = get(o_23492, NM(209), SITE(27016)); truthy(t42202) ? t42202 : Value(13.0); }); Value panel_23500 = ({ const Value t42203[] = {({ Value t42204 = listed({listed({Value(52.0), Value(116.0), Value(118.0)}), listed({Value(168.0), Value(62.0), Value(50.0)}), listed({Value(44.0), Value(76.0), Value(116.0)}), listed({Value(196.0), Value(138.0), Value(58.0)})}); element(t42204, double(i32(num(get(o_23492, NM(144), SITE(27017)))) & i32(3.0))); })}; call(mat5_23495, undefined, t42203, uint32_t(1)); }); Value cream_23501 = ({ const Value t42205[] = {listed({Value(226.0), Value(214.0), Value(184.0)})}; call(mat5_23495, undefined, t42205, uint32_t(1)); });
(void)({ const Value t42206 = P16_23490; ({ const Value t42207[] = {Value((a2_23491 - 1.3)), Value(0.0), Value(0.34), Value((num(H6_23499) - 1.0)), ({ const Value t42208[] = {listed({Value(150.0), Value(144.0), Value(134.0)})}; call(mat5_23495, undefined, t42208, uint32_t(1)); })}; invoke(t42206, NM(84), SITE(27018), t42207, uint32_t(5)); }); });
(void)({ const Value t42209 = P16_23490; ({ const Value t42210[] = {Value((a2_23491 + 1.0)), Value(0.0), Value(0.34), add(H6_23499, Value(0.6)), ({ const Value t42211[] = {listed({Value(150.0), Value(144.0), Value(134.0)})}; call(mat5_23495, undefined, t42211, uint32_t(1)); })}; invoke(t42209, NM(84), SITE(27019), t42210, uint32_t(5)); }); });
(void)({ const Value t42212[] = {K_23489, ({ const Value t42213 = P16_23490; ({ const Value t42214[] = {Value(a2_23491)}; invoke(t42213, NM(122), SITE(27020), t42214, uint32_t(1)); }); }), ({ const Value t42215 = P16_23490; ({ const Value t42216[] = {Value((num(H6_23499) - 2.6))}; invoke(t42215, NM(276), SITE(27021), t42216, uint32_t(1)); }); }), Value((11.0 * num(get(P16_23490, NM(270), SITE(27022))))), element(G.NEON2_2181, n3_23496), Value(((0.34 * num(get(L3_23494, NM(230), SITE(27023)))) * num(on13_23498)))}; call(G.glow2_2185, undefined, t42212, uint32_t(6)); });
(void)({ const Value t42217 = P16_23490; ({ const Value t42218[] = {listed({listed({Value((a2_23491 - 5.2)), Value((num(H6_23499) - 1.5))}), listed({Value((a2_23491 - 4.4)), Value((num(H6_23499) - 0.1))}), listed({Value((a2_23491 + 4.6)), add(H6_23499, Value(1.1))}), listed({Value((a2_23491 + 5.6)), Value((num(H6_23499) - 0.2))}), listed({Value((a2_23491 + 4.9)), Value((num(H6_23499) - 1.5))}), listed({Value((a2_23491 - 1.0)), Value((num(H6_23499) - 2.9))})}), panel_23500}; invoke(t42217, NM(280), SITE(27024), t42218, uint32_t(2)); }); });
(void)({ const Value t42219[] = {K_23489, P16_23490, get(o_23492, NM(65), SITE(27025)), Value((a2_23491 + 0.1)), Value((num(H6_23499) - 1.15)), Value((1.35 * Jmin(1.0, (9.0 / num(lengthOf(get(o_23492, NM(65), SITE(27026)), SITE(27027))))))), get(G.NEON2_2181, NM(363), SITE(27028)), on13_23498}; call(G.neonText_2187, undefined, t42219, uint32_t(8)); });
(void)({ const Value t42220 = P16_23490; ({ const Value t42221[] = {Value((a2_23491 - 3.6)), Value((num(H6_23499) - 5.4)), Value(7.2), Value(2.3), cream_23501}; invoke(t42220, NM(84), SITE(27029), t42221, uint32_t(5)); }); });
(void)({ const Value t42222[] = {K_23489, P16_23490, ({ const Value t42223 = get(o_23492, NM(1554), SITE(27030)); truthy(t42223) ? t42223 : TX(1982); }), Value(a2_23491), Value((num(H6_23499) - 4.95)), Value(1.7), element(G.NEON2_2181, n3_23496), on13_23498}; call(G.neonText_2187, undefined, t42222, uint32_t(8)); });
(void)({ const Value t42224 = P16_23490; ({ const Value t42225[] = {Value((a2_23491 - 2.6)), Value((num(H6_23499) - 7.0)), Value(5.2), Value(1.2), ({ const Value t42226[] = {listed({Value(60.0), Value(58.0), Value(62.0)})}; call(mat5_23495, undefined, t42226, uint32_t(1)); })}; invoke(t42224, NM(84), SITE(27031), t42225, uint32_t(5)); }); });
(void)({ const Value t42227[] = {K_23489, P16_23490, ({ const Value t42229 = get(o_23492, NM(1555), SITE(27032)); truthy(t42229) ? t42229 : ({ Value t42228 = listed({TX(1983), TX(1984), TX(1985), TX(1986)}); element(t42228, Jmod(num(get(o_23492, NM(144), SITE(27033))), 4.0)); }); }), Value(a2_23491), Value((num(H6_23499) - 6.7)), Value(0.8), element(G.NEON2_2181, n22_23497)}; call(G.neonText_2187, undefined, t42227, uint32_t(7)); });
Value A3_23502 = listed({listed({Value((a2_23491 + 5.6)), Value((num(H6_23499) - 1.2))}), listed({Value((a2_23491 + 6.6)), Value((num(H6_23499) - 3.6))}), listed({Value((a2_23491 + 5.2)), Value((num(H6_23499) - 6.6))}), listed({Value((a2_23491 + 1.4)), Value((num(H6_23499) - 8.6))}), listed({Value((a2_23491 - 3.0)), Value((num(H6_23499) - 9.4))})});
(void)({ const Value t42230[] = {K_23489, P16_23490, listed({A3_23502}), get(G.NEON2_2181, NM(1045), SITE(27034)), Value(1.5)}; call(G.tube3_2186, undefined, t42230, uint32_t(5)); });
(void)({ const Value t42231[] = {K_23489, P16_23490, listed({listed({listed({Value((a2_23491 - 1.6)), Value((num(H6_23499) - 8.4))}), listed({Value((a2_23491 - 3.2)), Value((num(H6_23499) - 9.4))}), listed({Value((a2_23491 - 1.8)), Value((num(H6_23499) - 10.4))})})}), get(G.NEON2_2181, NM(1045), SITE(27035)), Value(1.5)}; call(G.tube3_2186, undefined, t42231, uint32_t(5)); });
if ((less(get(L3_23494, NM(230), SITE(27036)), Value(0.01), 1) && less(get(P16_23490, NM(270), SITE(27037)), Value(3.0), 1))) {
{ double e_23505 = 0.0;
for (; (e_23505 < 12.0); (e_23505 = (e_23505 + 1.0))) {
{
double u_23506 = ((e_23505 / 11.0) * 3.999); double q2_23507 = double(i32(u_23506) | i32(0.0)); Value x_23508 = ({ const Value t42233[] = {element(element(A3_23502, q2_23507), 0.0), element(element(A3_23502, (q2_23507 + 1.0)), 0.0), Value((u_23506 - q2_23507))}; call(G.mix3_257, undefined, t42233, uint32_t(3)); }); Value y_23509 = ({ const Value t42234[] = {element(element(A3_23502, q2_23507), 1.0), element(element(A3_23502, (q2_23507 + 1.0)), 1.0), Value((u_23506 - q2_23507))}; call(G.mix3_257, undefined, t42234, uint32_t(3)); });
if ((Jmod(({ double t42235 = e_23505; (t42235 + std::floor((num(get(K_23489, NM(161), SITE(27038))) * 7.0))); }), 3.0) == 0.0)) {
{
(void)({ const Value t42238 = ({ const Value t42236 = K_23489; ({ const Value t42237[] = {listed({Value(255.0), Value(244.0), Value(214.0)}), get(L3_23494, NM(230), SITE(27039))}; invoke(t42236, NM(268), SITE(27040), t42237, uint32_t(2)); }); }); set(c2_23493, NM(27), t42238, SITE(27041)); t42238; });
(void)({ const Value t42239 = c2_23493; ({ const Value t42240[] = {Value((num(({ const Value t42241 = P16_23490; ({ const Value t42242[] = {x_23508}; invoke(t42241, NM(122), SITE(27042), t42242, uint32_t(1)); }); })) - 1.1)), Value((num(({ const Value t42243 = P16_23490; ({ const Value t42244[] = {y_23509}; invoke(t42243, NM(276), SITE(27043), t42244, uint32_t(1)); }); })) - 1.1)), Value(2.2), Value(2.2)}; invoke(t42239, NM(46), SITE(27044), t42240, uint32_t(4)); }); });
}
}
}
} }
}
Value S37_23503 = Value(array()); double S210_23504 = 1.5;
{ double e_23510 = 0.0;
for (; (e_23510 < 8.0); (e_23510 = (e_23510 + 1.0))) {
{
double t_23511 = (({ double t42246 = (e_23510 / 8.0); (t42246 * G.TAU35_2176); }) + 0.2); double r_23512 = (truthy(double(i32(e_23510) & i32(1.0))) ? 0.8 : S210_23504);
(void)({ const Value t42247 = S37_23503; ({ const Value t42248[] = {listed({listed({Value((a2_23491 + 1.2)), add(H6_23499, Value(2.4))}), listed({Value(((a2_23491 + 1.2) + (std::cos(t_23511) * r_23512))), add(add(H6_23499, Value(2.4)), Value((std::sin(t_23511) * r_23512)))})})}; invoke(t42247, NM(2), SITE(27045), t42248, uint32_t(1)); }); });
}
} }
(void)({ const Value t42249[] = {K_23489, P16_23490, S37_23503, get(G.NEON2_2181, NM(1045), SITE(27046)), Value(1.2), Value((0.5 + (0.5 * ((std::sin(num(({ double t42250 = (num(get(K_23489, NM(161), SITE(27047))) * 2.2); add(Value(t42250), get(o_23492, NM(144), SITE(27048))); }))) > (-0.4)) ? 1.0 : 0.3))))}; call(G.tube3_2186, undefined, t42249, uint32_t(6)); });
return undefined;
}
// function 72829
Value w2709(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_24367 = c.fn->held_()[0]; const double w_24362 = num(c.fn->held_()[1]); const double a2_24361 = num(c.fn->held_()[2]);  Value K2_24370 = c[0]; Value P17_24371 = c[1]; 
const Value t44075 = K2_24370; needObject(t44075); Value c2_24372 = get(t44075, NM(167), SITE(28105)); Value L5_24373 = get(t44075, NM(198), SITE(28106)); double w92_24374 = (0.9 * num(get(P17_24371, NM(270), SITE(28107)))); double h9_24375 = (1.7 * num(get(P17_24371, NM(270), SITE(28108))));
{ double j_24376 = 0.0;
for (; (j_24376 < 7.0); (j_24376 = (j_24376 + 1.0))) {
{
(void)({ const Value t44077 = c2_24372; invoke(t44077, NM(186), SITE(28109), nullptr, uint32_t(0)); });
{ double e_24377 = Jmod((({ double t44079 = j_24376; (t44079 - Jmod(num(s2_24367), 7.0)); }) + 7.0), 7.0);
for (; (e_24377 < (w_24362 / 1.7)); (void)(e_24377 = (e_24377 + 7.0))) {
(void)({ const Value t44080 = c2_24372; ({ const Value t44081[] = {({ const Value t44082 = P17_24371; ({ const Value t44083[] = {Value(((a2_24361 + 0.5) + (e_24377 * 1.7)))}; invoke(t44082, NM(122), SITE(28110), t44083, uint32_t(1)); }); }), ({ const Value t44084 = P17_24371; ({ const Value t44085[] = {Value(2.0)}; invoke(t44084, NM(276), SITE(28111), t44085, uint32_t(1)); }); }), Value(w92_24374), Value(h9_24375)}; invoke(t44080, NM(250), SITE(28112), t44081, uint32_t(4)); }); });
} }
(void)({ const Value t44093 = ({ const Value t44086 = K2_24370; ({ const Value t44087[] = {({ const Value t44088 = K2_24370; ({ const Value t44089[] = {({ const Value t44090 = L5_24373; ({ const Value t44091[] = {listed({Value(60.0), Value(56.0), Value(66.0)})}; invoke(t44090, NM(302), SITE(28113), t44091, uint32_t(1)); }); }), ({ const Value t44092[] = {K2_24370, Value(j_24376), Value(9.0)}; call(G.hue2_2270, undefined, t44092, uint32_t(3)); }), Value((0.3 + (0.6 * num(get(L5_24373, NM(230), SITE(28114))))))}; invoke(t44088, NM(269), SITE(28115), t44089, uint32_t(3)); }); })}; invoke(t44086, NM(268), SITE(28116), t44087, uint32_t(1)); }); }); set(c2_24372, NM(27), t44093, SITE(28117)); t44093; });
(void)({ const Value t44094 = c2_24372; invoke(t44094, NM(188), SITE(28118), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// bank7 75448
Value f2792(Value X_24890, Value sd_24878, Value world_24876) { Globals& G = *now_; 
double bend3_24891 = (34.0 * num(({ const Value t45333[] = {sd_24878, Value(615.0), Value((num(X_24890) / 1500.0))}; call(G.noise_261, undefined, t45333, uint32_t(3)); }))); Value on13_24892 = ({ const Value t45334[] = {({ const Value t45335 = world_24876; ({ const Value t45336[] = {X_24890, Value(function(w2793, "", 1, {}, 2))}; invoke(t45335, NM(334), SITE(28877), t45336, uint32_t(2)); }); }), Value(0.86), Value(1.0)}; call(G.ease_259, undefined, t45334, uint32_t(3)); }); double a2_24893 = (84.0 + (bend3_24891 * 0.4));
return listed({Value(a2_24893), ({ const Value t45337[] = {Value(a2_24893), Value((330.0 + (bend3_24891 * 2.4))), on13_24892}; call(G.mix3_257, undefined, t45337, uint32_t(3)); })});
}
// word4 76428
Value f2835(Value t_25276, double x_25277, double y_25278, double h4_25279, Value on13_25280, double ww_25281, Value P16_25257, Value K_25256, Value L3_25264) { Globals& G = *now_; 
return ({ const Value t46096 = P16_25257; ({ const Value t46097[] = {t_25276, Value(x_25277), Value(y_25278), ({ const Value t46098[] = {t_25276, Value(ww_25281), Value(h4_25279)}; call(G.fitOf_371, undefined, t46098, uint32_t(3)); }), ({ const Value t46099 = K_25256; ({ const Value t46100[] = {(f2834(on13_25280) ? ({ const Value t46101 = K_25256; ({ const Value t46102[] = {G.WHITE12_2493, G.WARM13_2492, Value((0.2 * num(get(L3_25264, NM(230), SITE(29352)))))}; invoke(t46101, NM(269), SITE(29353), t46102, uint32_t(3)); }); }) : listed({Value(48.0), Value(38.0), Value(40.0)})), Value(0.92)}; invoke(t46099, NM(268), SITE(29354), t46100, uint32_t(2)); }); })}; invoke(t46096, NM(39), SITE(29355), t46097, uint32_t(5)); }); });
}
// h4 76947
Value f2855(double q2_25392, Value sd_25361, Box* i_25374, Value n3_25342) { Globals& G = *now_; 
return ({ const Value t46291[] = {sd_25361, Value((1400.0 + q2_25392)), i_25374->v, n3_25342}; call(G.hash_260, undefined, t46291, uint32_t(4)); });
}
// mist2 77343
Value f2896(Value K_25683, Value n3_25684, Value z_25685, Value i0_25686, Value N8_25687, Value x02_25688, Value dx_25689, Value SP_25690, Value Y_25691, bool high4_25692) { Globals& G = *now_; 
const Value t46892 = K_25683; needObject(t46892); Value c2_25693 = get(t46892, NM(167), SITE(29839)); Value L3_25694 = get(t46892, NM(198), SITE(29840)); Value css12_25695 = get(t46892, NM(268), SITE(29841)); Value mixc17_25696 = get(t46892, NM(269), SITE(29842)); Value here3_25697 = get(t46892, NM(158), SITE(29843)); double t_25698 = Jmod((Jmod(num(get(get(K_25683, NM(159), SITE(29844)), NM(160), SITE(29845))), 24.0) + 24.0), 24.0); double dawn_25699 = ({ Value t46895 = ({ const Value t46893[] = {Value(t_25698), Value(3.5), Value(5.6)}; call(G.ease_259, undefined, t46893, uint32_t(3)); }); (num(t46895) * (1.0 - num(({ const Value t46894[] = {Value(t_25698), Value(7.4), Value(10.0)}; call(G.ease_259, undefined, t46894, uint32_t(3)); })))); }); Value sd_25700 = get(get(K_25683, NM(157), SITE(29846)), NM(144), SITE(29847)); double G17_25701 = (num(z_25685) * (high4_25692 ? 0.75 : 0.55)); double T5_25702 = (num(get(K_25683, NM(161), SITE(29848))) * (high4_25692 ? 3.0 : 0.8)); Value col_25703 = ({ const Value t46896[] = {({ const Value t46897[] = {get(L3_25694, NM(308), SITE(29849)), ({ const Value t46898[] = {get(L3_25694, NM(49), SITE(29850)), G.WHITE13_2522, Value((0.8 * num(get(L3_25694, NM(298), SITE(29851)))))}; call(mixc17_25696, undefined, t46898, uint32_t(3)); }), Value((0.28 + (0.22 * num(get(L3_25694, NM(298), SITE(29852))))))}; call(mixc17_25696, undefined, t46897, uint32_t(3)); }), Value(1.0)}; call(css12_25695, undefined, t46896, uint32_t(2)); });
(void)({ const Value t46899 = col_25703; set(c2_25693, NM(27), t46899, SITE(29853)); t46899; });
(void)({ const Value t46900 = c2_25693; invoke(t46900, NM(35), SITE(29854), nullptr, uint32_t(0)); });
{ Box* i_25704 = box(Value((std::floor((((num(i0_25686) * num(dx_25689)) - T5_25702) / G17_25701)) - 1.0)));
for (bool t46901 = false;; t46901 = true) { if (t46901) { i_25704 = box(i_25704->v); (i_25704->v = Value((num(i_25704->v) + 1.0)));
 } if (!({ Value t46902 = i_25704->v; less(t46902, Value((std::ceil((((num(add(i0_25686, N8_25687)) * num(dx_25689)) - T5_25702) / G17_25701)) + 1.0)), 2); })) break;
{
double X_25706 = ((num(({ Value t46903 = i_25704->v; add(t46903, f2897(1.0, sd_25700, n3_25684, i_25704)); })) * G17_25701) + T5_25702); double a2_25707 = ({ double t46910 = ({ double t46909 = ({ Value t46907 = ({ const Value t46904 = get(K_25683, NM(157), SITE(29855)); ({ const Value t46905[] = {Value(X_25706), Value(function(w2898, "", 1, {}, 2))}; invoke(t46904, NM(334), SITE(29856), t46905, uint32_t(2)); }); }); (num(t46907) * ({ double t46906 = (((high4_25692 ? 0.3 : 0.08) + (0.62 * dawn_25699)) + (0.34 * num(get(here3_25697, NM(525), SITE(29857))))); (t46906 + (0.24 * num(get(here3_25697, NM(213), SITE(29858))))); })); }); (t46909 * ({ double t46908 = (0.4 + (0.6 * num(get(L3_25694, NM(298), SITE(29859))))); (t46908 + (0.2 * num(get(L3_25694, NM(356), SITE(29860))))); })); }); (t46910 - (num(f2897(0.0, sd_25700, n3_25684, i_25704)) * 0.55)); });
if ((a2_25707 < 0.04)) {
continue;
}
Value x_25708 = ({ const Value t46911 = K_25683; ({ const Value t46912[] = {Value(X_25706), z_25685}; invoke(t46911, NM(328), SITE(29861), t46912, uint32_t(2)); }); }); Value j_25709 = ({ const Value t46913[] = {Value(Jround(((num(x_25708) - num(x02_25688)) / num(SP_25690)))), Value(0.0), Value((num(N8_25687) - 1.0))}; call(G.clamp4_256, undefined, t46913, uint32_t(3)); }); double foot8_25710 = ({ Value t46918 = get(K_25683, NM(326), SITE(29862)); Jmin(num(t46918), num(({ const Value t46914 = K_25683; ({ const Value t46915[] = {Value((num(({ const Value t46916 = get(K_25683, NM(157), SITE(29863)); ({ const Value t46917[] = {Value(X_25706)}; invoke(t46916, NM(42), SITE(29864), t46917, uint32_t(1)); }); })) - 1.0)), z_25685}; invoke(t46914, NM(329), SITE(29865), t46915, uint32_t(2)); }); }))); }); Value y_25711 = (high4_25692 ? ({ const Value t46919[] = {element(Y_25691, j_25709), Value(foot8_25710), Value((0.12 + (0.4 * num(f2897(2.0, sd_25700, n3_25684, i_25704)))))}; call(G.mix3_257, undefined, t46919, uint32_t(3)); }) : ({ const Value t46920[] = {Value(foot8_25710), element(Y_25691, j_25709), Value((0.12 + (0.2 * num(f2897(2.0, sd_25700, n3_25684, i_25704)))))}; call(G.mix3_257, undefined, t46920, uint32_t(3)); })); double w_25712 = ((46.0 + (90.0 * num(f2897(3.0, sd_25700, n3_25684, i_25704)))) * (high4_25692 ? 0.8 : 1.0)); double h4_25713 = ((high4_25692 ? 5.0 : 3.0) + (5.0 * num(f2897(4.0, sd_25700, n3_25684, i_25704))));
if (((less(x_25708, Value((num(get(get(K_25683, NM(84), SITE(29866)), NM(7), SITE(29867))) - w_25712)), 0) || less(x_25708, add(get(K_25683, NM(332), SITE(29868)), Value(w_25712)), 1)) || (high4_25692 && ((foot8_25710 - num(element(Y_25691, j_25709))) < 16.0)))) {
continue;
}
double A3_25714 = Jmin(0.5, a2_25707);
for (Walk t46921(listed({Value(1.0), Value(0.72), Value(0.46)})); t46921.next();) { Value q2_25717 = t46921.now();
{
(void)({ const double t46922 = (A3_25714 * 0.42); set(c2_25693, NM(30), Value(t46922), SITE(29869)); t46922; });
(void)({ const Value t46923 = c2_25693; invoke(t46923, NM(186), SITE(29870), nullptr, uint32_t(0)); });
(void)({ const Value t46924 = c2_25693; ({ const Value t46925[] = {Value((num(x_25708) - (w_25712 * num(q2_25717)))), y_25711}; invoke(t46924, NM(193), SITE(29871), t46925, uint32_t(2)); }); });
(void)({ const Value t46926 = c2_25693; ({ const Value t46927[] = {Value((num(x_25708) - ((w_25712 * 0.5) * num(q2_25717)))), Value((num(y_25711) - ({ double t46928 = (h4_25713 * num(q2_25717)); (t46928 * (1.1 + (0.5 * num(f2897(5.0, sd_25700, n3_25684, i_25704))))); }))), add(x_25708, Value(((w_25712 * 0.1) * num(q2_25717)))), Value((num(y_25711) - ({ double t46929 = (h4_25713 * num(q2_25717)); (t46929 * (0.7 + (0.7 * num(f2897(6.0, sd_25700, n3_25684, i_25704))))); }))), add(x_25708, Value((w_25712 * num(q2_25717)))), add(y_25711, Value((h4_25713 * 0.15)))}; invoke(t46926, NM(249), SITE(29872), t46927, uint32_t(6)); }); });
(void)({ const Value t46930 = c2_25693; ({ const Value t46931[] = {add(x_25708, Value(((w_25712 * 0.4) * num(q2_25717)))), add(y_25711, Value(((h4_25713 * 0.7) * num(q2_25717)))), Value((num(x_25708) - ((w_25712 * 0.5) * num(q2_25717)))), add(y_25711, Value(((h4_25713 * 0.6) * num(q2_25717)))), Value((num(x_25708) - (w_25712 * num(q2_25717)))), y_25711}; invoke(t46930, NM(249), SITE(29873), t46931, uint32_t(6)); }); });
(void)({ const Value t46932 = c2_25693; invoke(t46932, NM(188), SITE(29874), nullptr, uint32_t(0)); });
}
}
}
} }
(void)({ const Value t46933 = c2_25693; invoke(t46933, NM(40), SITE(29875), nullptr, uint32_t(0)); });
return undefined;
}
// function 79508
Value w2954(const Call& c) { (void)c;      
return null;
}
// over12 81223
Value f3002(Value K_26690, Value n3_26691, Value z_26692, Value i0_26693, Value N8_26694, Value x02_26695, Value dx_26696, Value SP_26697, Value Y_26698) { Globals& G = *now_; 
(void)({ const Value t49028 = G.view4_2490; ({ const Value t49029[] = {K_26690, n3_26691, z_26692, i0_26693, N8_26694, x02_26695, dx_26696, SP_26697, Y_26698}; invoke(t49028, NM(516), SITE(31030), t49029, uint32_t(9)); }); });
(void)f2846(K_26690, z_26692, i0_26693, N8_26694, dx_26696, G.backhouse_2677);
Value A3_26699 = ({ Value t49030 = get(K_26690, NM(405), SITE(31031)); element(t49030, get(K_26690, NM(406), SITE(31032))); }); Value B13_26700 = ({ Value t49031 = get(K_26690, NM(405), SITE(31033)); element(t49031, get(K_26690, NM(408), SITE(31034))); });
if (truthy(({ const bool t49032 = less(z_26692, Value(7000.0), 3); !t49032 ? Value(t49032) : f3003(TX(2113), A3_26699, B13_26700); }))) {
(void)f2991(K_26690, n3_26691, z_26692, i0_26693, N8_26694, x02_26695, dx_26696, SP_26697, Y_26698);
}
if (truthy(({ const bool t49033 = equal(z_26692, Value(1800.0)); !t49033 ? Value(t49033) : f3003(TX(2114), A3_26699, B13_26700); }))) {
(void)f2987(K_26690);
}
if (truthy(({ const bool t49034 = less(z_26692, Value(260.0), 2); !t49034 ? Value(t49034) : f3003(TX(2115), A3_26699, B13_26700); }))) {
(void)f2998(K_26690, z_26692, i0_26693, N8_26694, x02_26695, dx_26696, SP_26697, Y_26698);
}
if (truthy(({ const bool t49035 = (equal(z_26692, Value(95.0)) || equal(z_26692, Value(68.0))); !t49035 ? Value(t49035) : f3003(TX(2116), A3_26699, B13_26700); }))) {
(void)f2899(K_26690, z_26692, i0_26693, N8_26694, x02_26695, dx_26696, SP_26697, Y_26698, undefined);
}
if (truthy(({ const bool t49036 = (((equal(z_26692, Value(1800.0)) || equal(z_26692, Value(900.0))) || equal(z_26692, Value(480.0))) || equal(z_26692, Value(260.0))); !t49036 ? Value(t49036) : f3003(TX(1884), A3_26699, B13_26700); }))) {
(void)({ const Value t49037[] = {K_26690, z_26692, i0_26693, N8_26694, x02_26695, dx_26696, SP_26697, Y_26698}; call(G.skyline3_6855, undefined, t49037, uint32_t(8)); });
}
return undefined;
}
Value w3002(const Call& c) { (void)c;  return Value(f3002(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8])); }
// r 87206
Value f3077(Value n3_27402, Value world_27374, Box* i_27398) { Globals& G = *now_; 
return ({ const Value t50493[] = {get(world_27374, NM(144), SITE(31894)), add(Value(2300.0), n3_27402), i_27398->v}; call(G.hash_260, undefined, t50493, uint32_t(3)); });
}
Value w3077(const Call& c) { (void)c; const Value world_27374 = c.fn->held_()[0]; Box* i_27398 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f3077(c[0], world_27374, i_27398)); }
// airLevel 91001
Value f3149(Value w_28081, Value s2_28082, Value still12_28083) { Globals& G = *now_; 
Value q2_28084 = ({ const Value t52165[] = {w_28081, s2_28082}; call(G.lockAt_2946, undefined, t52165, uint32_t(2)); });
if (!truthy(q2_28084)) {
return Value((truthy(still12_28083) ? (truthy(({ const Value t52166[] = {w_28081, s2_28082}; call(still12_28083, undefined, t52166, uint32_t(2)); })) ? 1.0 : 0.0) : 1.0));
}
Value S37_28085 = ({ const Value t52167[] = {w_28081, q2_28084}; call(G.lockState_2954, undefined, t52167, uint32_t(2)); }); const Value t52169 = listOf(({ const Value t52168[] = {q2_28084}; call(G.ends3_2949, undefined, t52168, uint32_t(1)); })); Value lo_28086 = element(t52169, 0.0); Value hi_28087 = element(t52169, 1.0); Value i_28089 = ({ const Value t52170[] = {q2_28084, s2_28082}; call(G.roomAt_2950, undefined, t52170, uint32_t(2)); });
Value p_28090 = f3150(i_28089, lo_28086, q2_28084, hi_28087, S37_28085);
{ double k_28092 = 0.0;
for (; ({ double t52172 = k_28092; less(Value(t52172), lengthOf(get(q2_28084, NM(1624), SITE(32697)), SITE(32698)), 0); }); (k_28092 = (k_28092 + 1.0))) {
{
double d_28093 = (num(s2_28082) - num(({ Value t52173 = get(q2_28084, NM(1624), SITE(32699)); element(t52173, k_28092); })));
if (((std::fabs(d_28093) < 5.0) && less(({ Value t52174 = get(S37_28085, NM(150), SITE(32700)); element(t52174, k_28092); }), Value(0.0), 1))) {
(void)(p_28090 = ({ const Value t52175[] = {p_28090, ({ const Value t52176[] = {f3150(Value((k_28092 - 1.0)), lo_28086, q2_28084, hi_28087, S37_28085), f3150(Value(k_28092), lo_28086, q2_28084, hi_28087, S37_28085), ({ const Value t52177[] = {Value((0.5 + (d_28093 / 10.0)))}; call(G.clamp4_256, undefined, t52177, uint32_t(1)); })}; call(G.mix3_257, undefined, t52176, uint32_t(3)); }), ({ Value t52178 = get(S37_28085, NM(150), SITE(32701)); element(t52178, k_28092); })}; call(G.mix3_257, undefined, t52175, uint32_t(3)); }));
}
}
} }
return p_28090;
}
// person3 92996
Value f3220(Value K_28622, Value X_28623, Value z_28624, Value o_28625, double up__28626) { Globals& G = *now_; if (missing(up__28626)) up__28626 = 0.0; 
if (truthy(get(K_28622, NM(1634), SITE(33562)))) {
return undefined;
}
Value x_28627 = ({ const Value t53366 = K_28622; ({ const Value t53367[] = {X_28623, z_28624}; invoke(t53366, NM(328), SITE(33563), t53367, uint32_t(2)); }); });
if ((less(x_28627, Value((num(get(get(K_28622, NM(84), SITE(33564)), NM(7), SITE(33565))) - 20.0)), 0) || less(x_28627, add(get(K_28622, NM(332), SITE(33566)), Value(20.0)), 1))) {
return undefined;
}
double m3_28628 = ({ Value t53368 = get(K_28622, NM(208), SITE(33567)); (num(t53368) / num(add(z_28624, get(K_28622, NM(319), SITE(33568))))); }); Value y_28629 = ({ const Value t53369 = K_28622; ({ const Value t53370[] = {add(({ const Value t53371 = get(K_28622, NM(157), SITE(33569)); ({ const Value t53372[] = {X_28623}; invoke(t53371, NM(42), SITE(33570), t53372, uint32_t(1)); }); }), Value(up__28626)), z_28624}; invoke(t53369, NM(329), SITE(33571), t53370, uint32_t(2)); }); }); Value n3_28630 = ({ const Value t53373 = get(o_28625, NM(614), SITE(33572)); !t53373.none() ? t53373 : Value((0.74 * num(get(get(K_28622, NM(198), SITE(33573)), NM(230), SITE(33574))))); }); Value t_28631 = Value(function(w3221, "t", 1, {K_28622, n3_28630}, 2));
if ((less(get(get(K_28622, NM(198), SITE(33575)), NM(297), SITE(33576)), Value(0.05), 1) && !truthy(up__28626))) {
{
(void)({ Value t53377 = get(K_28622, NM(167), SITE(33580)); ({ const Value t53376 = ({ const Value t53374 = K_28622; ({ const Value t53375[] = {G.BLACK16_3036, Value((0.34 * num(get(get(K_28622, NM(198), SITE(33577)), NM(297), SITE(33578)))))}; invoke(t53374, NM(268), SITE(33579), t53375, uint32_t(2)); }); }); set(t53377, NM(27), t53376, SITE(33581)); t53376; }); });
(void)({ const Value t53378 = get(K_28622, NM(167), SITE(33582)); invoke(t53378, NM(186), SITE(33583), nullptr, uint32_t(0)); });
(void)({ const Value t53379 = get(K_28622, NM(167), SITE(33584)); ({ const Value t53380[] = {x_28627, y_28629, Value((0.4 * m3_28628)), Value(1.1), Value(0.0), Value(0.0), Value(G.TAU48_3034)}; invoke(t53379, NM(187), SITE(33585), t53380, uint32_t(7)); }); });
(void)({ const Value t53381 = get(K_28622, NM(167), SITE(33586)); invoke(t53381, NM(188), SITE(33587), nullptr, uint32_t(0)); });
}
}
(void)({ Value t53391 = get(K_28622, NM(167), SITE(33588)); f764(t53391, x_28627, y_28629, Value(m3_28628), ({ Obj* t53382 = object(5); copyInto(t53382, o_28625); t53382->put(NM(323), t_28631); t53382->put(NM(49), ({ const Value t53383 = K_28622; ({ const Value t53384[] = {({ const Value t53385 = K_28622; ({ const Value t53386[] = {listed({Value(30.0), Value(32.0), Value(36.0)}), listed({Value(70.0), Value(66.0), Value(62.0)}), get(get(K_28622, NM(198), SITE(33589)), NM(230), SITE(33590))}; invoke(t53385, NM(269), SITE(33591), t53386, uint32_t(3)); }); }), Value(0.62)}; invoke(t53383, NM(268), SITE(33592), t53384, uint32_t(2)); }); })); t53382->put(NM(161), ({ Value t53388 = get(K_28622, NM(161), SITE(33593)); add(t53388, ({ const Value t53387 = get(o_28625, NM(50), SITE(33594)); truthy(t53387) ? t53387 : Value(0.0); })); })); t53382->put(NM(160), ({ Value t53390 = get(K_28622, NM(161), SITE(33595)); add(t53390, ({ const Value t53389 = get(o_28625, NM(50), SITE(33596)); truthy(t53389) ? t53389 : Value(0.0); })); })); Value{t53382}; })); });
return undefined;
}
// cave 94010
Value f3335(Value K_29296, Value t_29297) { Globals& G = *now_; 
const Value t55133 = K_29296; needObject(t55133); Value c2_29298 = get(t55133, NM(167), SITE(34572)); Value PX_29299 = get(t55133, NM(328), SITE(34573)); Value PY_29300 = get(t55133, NM(329), SITE(34574)); Value world_29301 = get(t55133, NM(157), SITE(34575)); Value box10_29302 = get(t55133, NM(84), SITE(34576)); Value right_29303 = get(t55133, NM(332), SITE(34577)); Value bot_29304 = get(t55133, NM(326), SITE(34578)); Value X02_29305 = get(t55133, NM(155), SITE(34579)); Value X12_29306 = get(t55133, NM(156), SITE(34580)); double TZ2_29307 = 29.0;
(void)f3341(K_29296, t_29297);
for (Walk t55134(get(t_29297, NM(77), SITE(34581))); t55134.next();) { Value h4_29308 = t55134.now();
{
if ((({ Value t55135 = get(h4_29308, NM(135), SITE(34582)); less(t55135, Value((num(X02_29305) - 40.0)), 0); }) || ({ Value t55136 = get(h4_29308, NM(134), SITE(34583)); less(t55136, add(X12_29306, Value(40.0)), 1); }))) {
{
if (((({ Value t55137 = get(h4_29308, NM(134), SITE(34584)); (num(t55137) - num(get(K_29296, NM(78), SITE(34585)))); }) > 0.0) && (({ Value t55138 = get(h4_29308, NM(134), SITE(34586)); (num(t55138) - num(get(K_29296, NM(78), SITE(34587)))); }) < 900.0))) {
(void)(void)(({ const Value t55139[] = {world_29301, h4_29308}; call(G.hallPlace_3045, undefined, t55139, uint32_t(2)); })), f3340();
}
continue;
}
}
Value Q6_29309 = ({ const Value t55140[] = {world_29301, h4_29308}; call(G.hallPlace_3045, undefined, t55140, uint32_t(2)); });
Value l_29311 = Value(array());
(void)f3337(get(h4_29308, NM(134), SITE(34588)), 1.0, 0.0, l_29311, h4_29308, world_29301);
Value n3_29313 = lengthOf(l_29311, SITE(34589));
(void)f3337(get(h4_29308, NM(135), SITE(34590)), (-1.0), 1.0, l_29311, h4_29308, world_29301);
Value p_29314 = ({ const Value t55147 = ({ Arr* t55141 = array(2); spread(t55141, ({ const Value t55142 = l_29311; ({ const Value t55143[] = {Value(0.0), n3_29313}; invoke(t55142, NM(237), SITE(34591), t55143, uint32_t(2)); }); })); spread(t55141, ({ const Value t55146 = ({ const Value t55144 = l_29311; ({ const Value t55145[] = {n3_29313}; invoke(t55144, NM(237), SITE(34592), t55145, uint32_t(1)); }); }); invoke(t55146, NM(228), SITE(34593), nullptr, uint32_t(0)); })); Value{t55141}; }); ({ const Value t55148[] = {Value(function(w3338, "", 1, {PX_29299, Value(TZ2_29307), PY_29300}, 2))}; invoke(t55147, NM(16), SITE(34594), t55148, uint32_t(1)); }); });
(void)({ const Value t55149 = c2_29298; invoke(t55149, NM(35), SITE(34595), nullptr, uint32_t(0)); });
(void)({ const Value t55150 = c2_29298; invoke(t55150, NM(186), SITE(34596), nullptr, uint32_t(0)); });
(void)({ const Value t55151 = p_29314; ({ const Value t55152[] = {Value(function(w3339, "", 2, {c2_29298}, 2))}; invoke(t55151, NM(21), SITE(34597), t55152, uint32_t(1)); }); });
(void)({ const Value t55153 = c2_29298; invoke(t55153, NM(191), SITE(34598), nullptr, uint32_t(0)); });
(void)({ const Value t55154 = c2_29298; invoke(t55154, NM(322), SITE(34599), nullptr, uint32_t(0)); });
(void)f3301(K_29296, Q6_29309);
(void)({ const Value t55155 = c2_29298; invoke(t55155, NM(40), SITE(34600), nullptr, uint32_t(0)); });
for (Walk t55156(listed({listed({Value(1.0), n3_29313}), listed({n3_29313, Value((num(lengthOf(p_29314, SITE(34601))) - 1.0))})})); t55156.next();) { const Value t55157 = listOf(t55156.now()); Value a2_29325 = element(t55157, 0.0); Value b_29326 = element(t55157, 1.0);
{
(void)({ const Value t55158 = c2_29298; invoke(t55158, NM(186), SITE(34602), nullptr, uint32_t(0)); });
{ Value i_29327 = a2_29325;
for (; less(i_29327, b_29326, 0); (i_29327 = Value((num(i_29327) + 1.0)))) {
(void)({ const Value t55160 = c2_29298; ({ const Value t55161[] = {element(element(p_29314, i_29327), 0.0), element(element(p_29314, i_29327), 1.0)}; invoke(t55160, NM(192), SITE(34603), t55161, uint32_t(2)); }); });
} }
(void)({ const Value t55168 = ({ const Value t55162 = K_29296; ({ const Value t55163[] = {({ const Value t55164 = K_29296; ({ const Value t55165[] = {({ const Value t55166 = get(K_29296, NM(198), SITE(34604)); ({ const Value t55167[] = {listed({Value(150.0), Value(146.0), Value(140.0)})}; invoke(t55166, NM(302), SITE(34605), t55167, uint32_t(1)); }); }), get(get(K_29296, NM(198), SITE(34606)), NM(79), SITE(34607)), Value(0.1)}; invoke(t55164, NM(269), SITE(34608), t55165, uint32_t(3)); }); }), Value(0.9)}; invoke(t55162, NM(268), SITE(34609), t55163, uint32_t(2)); }); }); set(c2_29298, NM(185), t55168, SITE(34610)); t55168; });
(void)({ const double t55169 = 2.4; set(c2_29298, NM(189), Value(t55169), SITE(34611)); t55169; });
(void)({ const Value t55170 = c2_29298; invoke(t55170, NM(190), SITE(34612), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ box10_29302; undefined; });
(void)({ right_29303; undefined; });
(void)({ bot_29304; undefined; });
return undefined;
}
Value w3335(const Call& c) { (void)c;  return Value(f3335(c[0], c[1])); }
// at15 94721
Value f3410(Value az_29813, double h4_29814, Value turn6_29774, Value v0_29807) { 
return ({ const Value t56168[] = {add(v0_29807, az_29813), Value(h4_29814)}; call(turn6_29774, undefined, t56168, uint32_t(2)); });
}
// trail 96649
Value f3490(Value K_30477, Value o_30478, Value x_30479, Value y_30480, Value m3_30481) { Globals& G = *now_; 
double v_30482 = std::fabs(num(({ const Value t57609 = get(o_30478, NM(194), SITE(36139)); truthy(t57609) ? t57609 : Value(0.0); })));
if (truthy(({ const Value t57611 = ({ const bool t57610 = (v_30482 < 4.0); t57610 ? Value(t57610) : get(o_30478, NM(710), SITE(36140)); }); truthy(t57611) ? t57611 : get(K_30477, NM(162), SITE(36141)); }))) {
return undefined;
}
Value X_30483 = get(o_30478, NM(78), SITE(36142)); Value roof5_30484 = ({ const Value t57612[] = {get(K_30477, NM(157), SITE(36143)), X_30483}; call(G.roofOver_2966, undefined, t57612, uint32_t(2)); });
if (truthy(({ const Value t57622 = ({ const Value t57619 = ({ const Value t57615 = roof5_30484; truthy(t57615) ? t57615 : ({ const Value t57613 = G.FLOATS_3149; ({ const Value t57614[] = {get(o_30478, NM(87), SITE(36144))}; invoke(t57613, NM(58), SITE(36145), t57614, uint32_t(1)); }); }); }); truthy(t57619) ? t57619 : get(({ Value t57618 = get(K_30477, NM(405), SITE(36146)); element(t57618, get(({ const Value t57616 = get(K_30477, NM(157), SITE(36147)); ({ const Value t57617[] = {X_30483}; invoke(t57616, NM(126), SITE(36148), t57617, uint32_t(1)); }); }), NM(128), SITE(36149))); }), NM(138), SITE(36150)); }); truthy(t57622) ? t57622 : ({ const Value t57620 = get(K_30477, NM(224), SITE(36151)); ({ const Value t57621[] = {Value(function(w3491, "", 1, {X_30483}, 2))}; invoke(t57620, NM(56), SITE(36152), t57621, uint32_t(1)); }); }); }))) {
return undefined;
}
const Value t57623 = K_30477; needObject(t57623); Value c2_30485 = get(t57623, NM(167), SITE(36153)); Value L3_30486 = get(t57623, NM(198), SITE(36154)); Value css12_30487 = get(t57623, NM(268), SITE(36155)); Value mixc17_30488 = get(t57623, NM(269), SITE(36156)); Value time_30489 = get(t57623, NM(161), SITE(36157)); Value len2_30490 = ({ const Value t57624 = get(o_30478, NM(59), SITE(36158)); truthy(t57624) ? t57624 : Value(4.5); }); Value d_30491 = ({ const Value t57625 = get(o_30478, NM(152), SITE(36159)); truthy(t57625) ? t57625 : Value(1.0); }); double much2_30492 = ({ Value t57628 = ({ const Value t57626[] = {Value((v_30482 / 32.0))}; call(G.clamp4_256, undefined, t57626, uint32_t(1)); }); (num(t57628) * (0.55 + (0.45 * num(({ const Value t57627[] = {get(get(K_30477, NM(157), SITE(36160)), NM(144), SITE(36161)), Value(3600.0), Value((num(X_30483) / 90.0))}; call(G.noise_261, undefined, t57627, uint32_t(3)); }))))); }); Value col_30493 = listed({Value(188.0), Value(187.0), Value(182.0)});
double dir_30494 = (Jsign(num(({ const Value t57629 = get(o_30478, NM(194), SITE(36162)); truthy(t57629) ? t57629 : Value(1.0); }))) * num(d_30491)); Value H6_30495 = get(get(K_30477, NM(157), SITE(36163)), NM(42), SITE(36164)); bool own9_30496 = !!truthy(get(o_30478, NM(133), SITE(36165))); Value l_30497 = ({ const Value t57630[] = {get(K_30477, NM(157), SITE(36166)), (own9_30496 ? TX(303) : ({ const Value t57631 = get(o_30478, NM(50), SITE(36167)); !t57631.none() ? t57631 : Value(5.0); })), Value((num(X_30483) - ((dir_30494 * num(len2_30490)) * 0.36))), Value((dir_30494 * v_30482)), time_30489, made(SHAPE(543), {Value((own9_30496 ? 90.0 : 36.0)), Value((own9_30496 ? 40.0 : 22.0)), Value(function(w3492, "much", 1, {Value(v_30482), K_30477}, 2)), Value(function(w3493, "r", 2, {o_30478}, 2))})}; call(G.fly2_6915, undefined, t57630, uint32_t(6)); }); Value y02_30498 = ({ const Value t57632[] = {X_30483}; call(H6_30495, undefined, t57632, uint32_t(1)); });
(void)({ const Value t57633 = c2_30485; invoke(t57633, NM(186), SITE(36168), nullptr, uint32_t(0)); });
for (Walk t57634(l_30497); t57634.next();) { Value g_30503 = t57634.now();
{
const Value t57636 = listOf(({ const Value t57635[] = {g_30503, time_30489}; call(G.place3_2936, undefined, t57635, uint32_t(2)); })); Value gx_30504 = element(t57636, 0.0); Value gh_30505 = element(t57636, 1.0); double e_30506 = Jmax(0.8, ((0.035 + (0.05 * num(get(g_30503, NM(252), SITE(36169))))) * num(m3_30481)));
(void)({ const Value t57637 = c2_30485; ({ const Value t57638[] = {Value((num(add(x_30479, Value(((num(gx_30504) - num(X_30483)) * num(m3_30481))))) - (e_30506 / 2.0))), Value(((num(y_30480) - ((num(add(({ const Value t57639[] = {gx_30504}; call(H6_30495, undefined, t57639, uint32_t(1)); }), gh_30505)) - num(y02_30498)) * num(m3_30481))) - (e_30506 / 2.0))), Value((e_30506 * 1.3)), Value(e_30506)}; invoke(t57637, NM(250), SITE(36170), t57638, uint32_t(4)); }); });
}
}
(void)({ const Value t57644 = ({ const Value t57640[] = {({ const Value t57641[] = {({ const Value t57642 = L3_30486; ({ const Value t57643[] = {col_30493}; invoke(t57642, NM(302), SITE(36171), t57643, uint32_t(1)); }); }), G.WHITE23_3185, Value(0.1)}; call(mixc17_30488, undefined, t57641, uint32_t(3)); }), Value(0.8)}; call(css12_30487, undefined, t57640, uint32_t(2)); }); set(c2_30485, NM(27), t57644, SITE(36172)); t57644; });
(void)({ const Value t57645 = c2_30485; invoke(t57645, NM(188), SITE(36173), nullptr, uint32_t(0)); });
return undefined;
}
Value w3490(const Call& c) { (void)c;  return Value(f3490(c[0], c[1], c[2], c[3], c[4])); }
// function 98418
Value w3545(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_30895 = c.fn->held_()[0];  Value e_30896 = c[0]; 
return listed({listed({Value(0.3), Value(7.0)}), listed({Value((0.3 + (0.5 * std::cos(num(add(a2_30895, Value(((num(e_30896) * G.TAU53_3240) / 3.0)))))))), Value((7.0 + (0.6 * std::sin(num(add(a2_30895, Value(((num(e_30896) * G.TAU53_3240) / 3.0))))))))})});
}
// function 99712
Value w3679(const Call& c) { (void)c;   const Value PX_31867 = c.fn->held_()[0]; const Value K_31863 = c.fn->held_()[1];  const Value t60867 = listOf(c[0]); Value X_31877 = element(t60867, 0.0); 
Value x_31878 = ({ const Value t60868[] = {X_31877, Value(40.0)}; call(PX_31867, undefined, t60868, uint32_t(2)); });
return Value((less(x_31878, Value((num(get(get(K_31863, NM(84), SITE(37889)), NM(7), SITE(37890))) - 60.0)), 1) && less(x_31878, add(get(K_31863, NM(332), SITE(37891)), Value(60.0)), 0)));
}
// posthouse 99972
Value f3706(Value K_32022, Value P16_32023, double a2_32024, double w_32025, double s2_32026, Value X_32027) { Globals& G = *now_; 
Value f3_32028 = ({ const Value t61187[] = {K_32022}; call(G.near6_2529, undefined, t61187, uint32_t(1)); }); Value wood4_32030 = ({ const Value t61188[] = {({ Value t61189 = listed({listed({Value(88.0), Value(68.0), Value(54.0)}), listed({Value(72.0), Value(58.0), Value(50.0)}), listed({Value(106.0), Value(80.0), Value(60.0)})}); element(t61189, double(i32((num(f3707(1.0, s2_32026)) * 3.0)) | i32(0.0))); })}; call(f3_32028, undefined, t61188, uint32_t(1)); }); Value t_32031 = ({ const Value t61190[] = {K_32022}; call(G.hourOf_3250, undefined, t61190, uint32_t(1)); }); bool open11_32032 = (less(t_32031, Value(7.5), 1) && less(t_32031, Value(20.0), 0)); double y12_32033 = 2.75; double y2_32034 = 5.3;
(void)({ const Value t61191 = P16_32023; ({ const Value t61192[] = {Value((a2_32024 + 0.3)), Value(0.0), Value((w_32025 - 0.6)), Value(y12_32033), ({ const Value t61193[] = {listed({Value(120.0), Value(94.0), Value(72.0)})}; call(f3_32028, undefined, t61193, uint32_t(1)); })}; invoke(t61191, NM(84), SITE(38075), t61192, uint32_t(5)); }); });
(void)({ const Value t61194[] = {K_32022, P16_32023, Value((a2_32024 + 0.5)), Value(0.3), Value((w_32025 * 0.4)), Value(2.05), wood4_32030, Value(s2_32026)}; call(G.lattice2_3361, undefined, t61194, uint32_t(8)); });
if ((open11_32032 && less(f3707(2.0, s2_32026), Value(0.7), 0))) {
{
(void)({ const Value t61195 = P16_32023; ({ const Value t61196[] = {Value((a2_32024 + (w_32025 * 0.5))), Value(0.1), Value((w_32025 * 0.4)), Value(2.2), ({ const Value t61197 = K_32022; ({ const Value t61198[] = {({ const Value t61199 = K_32022; ({ const Value t61200[] = {({ const Value t61201 = get(K_32022, NM(198), SITE(38076)); ({ const Value t61202[] = {listed({Value(72.0), Value(56.0), Value(46.0)})}; invoke(t61201, NM(302), SITE(38077), t61202, uint32_t(1)); }); }), G.WARM24_3242, Value(((0.8 * num(({ const Value t61203[] = {K_32022}; call(G.eve3_3261, undefined, t61203, uint32_t(1)); }))) + 0.1))}; invoke(t61199, NM(269), SITE(38078), t61200, uint32_t(3)); }); })}; invoke(t61197, NM(268), SITE(38079), t61198, uint32_t(1)); }); })}; invoke(t61195, NM(84), SITE(38080), t61196, uint32_t(5)); }); });
{ double e_32037 = 0.0;
for (; (e_32037 < 4.0); (e_32037 = (e_32037 + 1.0))) {
(void)({ const Value t61205 = P16_32023; ({ const Value t61206[] = {Value(((a2_32024 + (w_32025 * 0.52)) + ((e_32037 * w_32025) * 0.09))), Value(0.1), Value((w_32025 * 0.075)), Value((0.7 + (0.2 * num(({ const Value t61207[] = {Value(s2_32026), Value(e_32037)}; call(G.hash_260, undefined, t61207, uint32_t(2)); }))))), ({ const Value t61208[] = {({ Value t61209 = listed({listed({Value(190.0), Value(150.0), Value(100.0)}), listed({Value(150.0), Value(60.0), Value(50.0)}), listed({Value(90.0), Value(110.0), Value(90.0)}), listed({Value(214.0), Value(200.0), Value(170.0)})}); element(t61209, e_32037); })}; call(f3_32028, undefined, t61208, uint32_t(1)); }), Value(false)}; invoke(t61205, NM(84), SITE(38081), t61206, uint32_t(6)); }); });
} }
(void)({ const Value t61210[] = {K_32022, P16_32023, Value((a2_32024 + (w_32025 * 0.5))), Value(2.4), Value((w_32025 * 0.4)), Value(0.7), ({ Value t61211 = listed({listed({Value(40.0), Value(60.0), Value(104.0)}), listed({Value(126.0), Value(54.0), Value(44.0)}), listed({Value(70.0), Value(60.0), Value(54.0)})}); element(t61211, double(i32((num(f3707(3.0, s2_32026)) * 3.0)) | i32(0.0))); }), ({ const Value t61212[] = {listed({TX(2307), TX(2365), TX(2364), TX(2366), TX(2367), TX(2368)}), Value(s2_32026)}; call(G.turnOf_3313, undefined, t61212, uint32_t(2)); })}; call(G.noren_3275, undefined, t61210, uint32_t(8)); });
}
} else {
(void)({ const Value t61213[] = {K_32022, P16_32023, Value((a2_32024 + (w_32025 * 0.5))), Value(0.3), Value((w_32025 * 0.4)), Value(2.05), Value(5.0), Value(s2_32026), wood4_32030}; call(G.shoji_3360, undefined, t61213, uint32_t(9)); });
}
(void)({ const Value t61214 = P16_32023; ({ const Value t61215[] = {Value((a2_32024 - 0.1)), Value(y12_32033), Value((w_32025 + 0.2)), Value((y2_32034 - y12_32033)), ({ const Value t61216[] = {listed({Value(110.0), Value(86.0), Value(66.0)})}; call(f3_32028, undefined, t61216, uint32_t(1)); })}; invoke(t61214, NM(84), SITE(38082), t61215, uint32_t(5)); }); });
(void)({ const Value t61217 = P16_32023; ({ const Value t61218[] = {Value((a2_32024 - 0.2)), Value((y12_32033 - 0.1)), Value((w_32025 + 0.4)), Value(0.24), wood4_32030}; invoke(t61217, NM(84), SITE(38083), t61218, uint32_t(5)); }); });
(void)({ const Value t61219[] = {K_32022, P16_32023, Value((a2_32024 + 0.2)), Value((y12_32033 + 0.5)), Value((w_32025 - 0.4)), Value(1.35), wood4_32030, Value((s2_32026 + 3.0)), Value(0.22)}; call(G.lattice2_3361, undefined, t61219, uint32_t(9)); });
(void)({ const Value t61220 = P16_32023; ({ const Value t61221[] = {listed({listed({listed({Value((a2_32024 - 0.15)), Value((y12_32033 + 0.55))}), listed({Value(((a2_32024 + w_32025) + 0.15)), Value((y12_32033 + 0.55))})})}), wood4_32030, Value(1.6)}; invoke(t61220, NM(281), SITE(38084), t61221, uint32_t(3)); }); });
Value top3_32035 = ({ const Value t61222[] = {({ const Value t61223 = K_32022; ({ const Value t61224[] = {listed({Value(116.0), Value(104.0), Value(92.0)}), listed({Value(88.0), Value(94.0), Value(98.0)}), Value((less(f3707(5.0, s2_32026), Value(0.5), 0) ? 0.0 : 1.0))}; invoke(t61223, NM(269), SITE(38085), t61224, uint32_t(3)); }); })}; call(f3_32028, undefined, t61222, uint32_t(1)); });
(void)({ const Value t61225[] = {K_32022, P16_32023, Value((a2_32024 + (w_32025 / 2.0))), Value(w_32025), Value(y2_32034), Value(1.8), top3_32035, made(SHAPE(576), {TX(208), Value(0.7), Value(0.5), Value(false)})}; call(G.roof2_3270, undefined, t61225, uint32_t(8)); });
if ((less(f3707(5.0, s2_32026), Value(0.5), 0) && less(get(P16_32023, NM(270), SITE(38086)), Value(4.0), 1))) {
{ double e_32038 = 0.0;
for (; (e_32038 < 10.0); (e_32038 = (e_32038 + 1.0))) {
(void)({ const Value t61227 = P16_32023; ({ const Value t61228[] = {({ const Value t61229[] = {Value((s2_32026 + e_32038)), Value((a2_32024 + (w_32025 * (0.06 + (0.098 * e_32038))))), Value(((y2_32034 + 0.45) + (0.62 * double(i32(e_32038) & i32(1.0))))), Value(0.17), Value(0.12), Value(7.0), Value(0.3)}; call(G.blob2_2546, undefined, t61229, uint32_t(7)); }), ({ const Value t61230[] = {listed({Value(152.0), Value(148.0), Value(140.0)})}; call(f3_32028, undefined, t61230, uint32_t(1)); }), Value(false)}; invoke(t61227, NM(280), SITE(38087), t61228, uint32_t(3)); }); });
} }
}
if (less(f3707(6.0, s2_32026), Value(0.8), 0)) {
{
(void)({ const Value t61231 = P16_32023; ({ const Value t61232[] = {Value((a2_32024 + (w_32025 * 0.46))), Value(1.4), Value(0.28), Value(0.95), ({ const Value t61233 = K_32022; ({ const Value t61234[] = {({ const Value t61235 = K_32022; ({ const Value t61236[] = {({ const Value t61237 = get(K_32022, NM(198), SITE(38088)); ({ const Value t61238[] = {listed({Value(236.0), Value(230.0), Value(210.0)})}; invoke(t61237, NM(302), SITE(38089), t61238, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(140.0)}), ({ const Value t61239[] = {K_32022}; call(G.eve3_3261, undefined, t61239, uint32_t(1)); })}; invoke(t61235, NM(269), SITE(38090), t61236, uint32_t(3)); }); })}; invoke(t61233, NM(268), SITE(38091), t61234, uint32_t(1)); }); })}; invoke(t61231, NM(84), SITE(38092), t61232, uint32_t(5)); }); });
(void)({ const Value t61240[] = {K_32022, P16_32023, ({ const Value t61241[] = {listed({TX(2369), TX(2365), TX(2370)}), f3707(7.0, s2_32026)}; call(G.pickOf3_3316, undefined, t61241, uint32_t(2)); }), Value(((a2_32024 + (w_32025 * 0.46)) + 0.14)), Value(2.28), Value(0.22), ({ const Value t61242 = K_32022; ({ const Value t61243[] = {listed({Value(40.0), Value(34.0), Value(30.0)})}; invoke(t61242, NM(268), SITE(38093), t61243, uint32_t(1)); }); })}; call(G.down2_3260, undefined, t61240, uint32_t(7)); });
if (less(({ const Value t61244[] = {K_32022}; call(G.eve3_3261, undefined, t61244, uint32_t(1)); }), Value(0.04), 1)) {
(void)({ const Value t61245[] = {K_32022, ({ const Value t61246 = P16_32023; ({ const Value t61247[] = {Value((a2_32024 + (w_32025 * 0.48)))}; invoke(t61246, NM(122), SITE(38094), t61247, uint32_t(1)); }); }), ({ const Value t61248 = P16_32023; ({ const Value t61249[] = {Value(1.9)}; invoke(t61248, NM(276), SITE(38095), t61249, uint32_t(1)); }); }), Value((2.4 * num(get(P16_32023, NM(270), SITE(38096))))), G.WARM24_3242, Value((0.45 * num(({ const Value t61250[] = {K_32022}; call(G.eve3_3261, undefined, t61250, uint32_t(1)); }))))}; call(G.glow3_2533, undefined, t61245, uint32_t(6)); });
}
}
}
if (less(f3707(8.0, s2_32026), Value(0.3), 0)) {
{
(void)({ const Value t61251 = P16_32023; ({ const Value t61252[] = {Value((a2_32024 + (w_32025 * 0.1))), Value(0.0), Value(1.3), Value(0.4), ({ const Value t61253[] = {listed({Value(150.0), Value(146.0), Value(136.0)})}; call(f3_32028, undefined, t61253, uint32_t(1)); })}; invoke(t61251, NM(84), SITE(38097), t61252, uint32_t(5)); }); });
{ double e_32039 = 0.0;
for (; (e_32039 < 4.0); (e_32039 = (e_32039 + 1.0))) {
(void)({ const Value t61255 = P16_32023; ({ const Value t61256[] = {({ const Value t61257[] = {Value(((s2_32026 * 3.0) + e_32039)), Value((((a2_32024 + (w_32025 * 0.1)) + 0.2) + (e_32039 * 0.3))), Value(0.62), Value(0.24), Value(0.26), Value(8.0), Value(0.3)}; call(G.blob2_2546, undefined, t61257, uint32_t(7)); }), ({ const Value t61258[] = {(truthy(double(i32(e_32039) & i32(1.0))) ? listed({Value(105.0), Value(123.0), Value(79.0)}) : listed({Value(206.0), Value(130.0), Value(160.0)}))}; call(f3_32028, undefined, t61258, uint32_t(1)); }), Value(false)}; invoke(t61255, NM(280), SITE(38098), t61256, uint32_t(3)); }); });
} }
}
}
return undefined;
}
// things16 105243
Value f3864(Value sc_33442, Value S03_33443, Value S110_33444) { 
double a2_33445 = (num(S03_33443) - 8.0); Value b_33446 = add(S110_33444, Value(8.0)); Value ch2_33447 = ({ const Value t64424 = get(sc_33442, NM(4), SITE(39663)); ({ const Value t64425[] = {add(S03_33443, Value(50.0))}; invoke(t64424, NM(126), SITE(39664), t64425, uint32_t(1)); }); }); Value m3_33448 = ({ Value t64426 = get(ch2_33447, NM(137), SITE(39665)); add(t64426, get(ch2_33447, NM(76), SITE(39666))); }); Value z_33449 = listed({Value(36.0), Value(47.5)});
return ({ const Value t64436 = ({ Arr* t64427 = array(2); spread(t64427, ({ const Value t64430 = ({ const Value t64428 = get(sc_33442, NM(159), SITE(39667)); ({ const Value t64429[] = {Value(a2_33445), b_33446}; invoke(t64428, NM(1715), SITE(39668), t64429, uint32_t(2)); }); }); ({ const Value t64431[] = {Value(function(w3865, "", 1, {z_33449}, 2))}; invoke(t64430, NM(16), SITE(39669), t64431, uint32_t(1)); }); })); spread(t64427, ({ const Value t64434 = ({ const Value t64432 = get(sc_33442, NM(159), SITE(39670)); ({ const Value t64433[] = {Value((num(m3_33448) - num(b_33446))), Value((num(m3_33448) - a2_33445))}; invoke(t64432, NM(1715), SITE(39671), t64433, uint32_t(2)); }); }); ({ const Value t64435[] = {Value(function(w3866, "", 1, {m3_33448, z_33449}, 2))}; invoke(t64434, NM(16), SITE(39672), t64435, uint32_t(1)); }); })); Value{t64427}; }); ({ const Value t64437[] = {Value(function(w3867, "", 1, {}, 2))}; invoke(t64436, NM(53), SITE(39673), t64437, uint32_t(1)); }); });
}
// function 105778
Value w3969(const Call& c) { Globals& G = *now_; (void)c;   const Value sc_34005 = c.fn->held_()[0];  Value e_34076 = c[0]; 
return ({ const Value t65531[] = {sc_34005, get(e_34076, NM(1133), SITE(40534))}; call(G.G__3574, undefined, t65531, uint32_t(2)); });
}
// function 105815
Value w3995(const Call& c) { (void)c;     Value e_34139 = c[0]; 
return ({ const Value t65611 = get(e_34139, NM(624), SITE(40658)); truthy(t65611) ? t65611 : Value(equal(get(e_34139, NM(525), SITE(40659)), null)); });
}
// tri2 105896
Value f4008(Value A3_34253, Value B13_34254, Value C7_34255, Value L3_34145, Value S37_34183, Value o_34151, double bx3_34179, double bz_34180, Value Q6_34154, double dx_34174, double dz_34175) { Globals& G = *now_; 
Value f3_34256 = (less(({ Value t65793 = ({ Value t65792 = get(A3_34253, NM(215), SITE(40786)); add(t65792, get(B13_34254, NM(215), SITE(40787))); }); add(t65793, get(C7_34255, NM(215), SITE(40788))); }), Value(1.0), 1) ? ({ const Value t65787[] = {Value(1.0), ({ Value t65788 = get(A3_34253, NM(259), SITE(40780)); Value t65789 = get(B13_34254, NM(259), SITE(40781)); f4007(t65788, t65789, get(C7_34255, NM(259), SITE(40782)), bx3_34179, bz_34180, Q6_34154, dx_34174, dz_34175); }), Value(0.4)}; call(G.mix3_257, undefined, t65787, uint32_t(3)); }) : ({ Value t65790 = get(A3_34253, NM(259), SITE(40783)); Value t65791 = get(B13_34254, NM(259), SITE(40784)); f4007(t65790, t65791, get(C7_34255, NM(259), SITE(40785)), bx3_34179, bz_34180, Q6_34154, dx_34174, dz_34175); }));
for (Walk t65794(listed({A3_34253, B13_34254, C7_34255})); t65794.next();) { Value g_34257 = t65794.now();
(void)({ const Value t65795 = L3_34145; ({ const Value t65796[] = {get(g_34257, NM(259), SITE(40789)), ({ const Value t65797[] = {get(g_34257, NM(167), SITE(40790)), f3_34256}; call(G.dim3_3555, undefined, t65797, uint32_t(2)); }), S37_34183, ({ const Value t65798 = o_34151; ({ const Value t65799[] = {made(SHAPE(457), {get(g_34257, NM(122), SITE(40791))})}; invoke(t65798, NM(7), SITE(40792), t65799, uint32_t(1)); }); }), (equal(S37_34183, Value(21.0)) ? get(g_34257, NM(743), SITE(40793)) : get(g_34257, NM(8), SITE(40794))), ({ const Value t65800[] = {get(g_34257, NM(1728), SITE(40795)), ({ const Value t65801[] = {Value(1.0), f3_34256, Value(0.5)}; call(G.mix3_257, undefined, t65801, uint32_t(3)); })}; call(G.dim3_3555, undefined, t65800, uint32_t(2)); }), get(g_34257, NM(78), SITE(40796))}; invoke(t65795, NM(482), SITE(40797), t65796, uint32_t(7)); }); });
}
return undefined;
}
// skin2 109765
Value f4137(Value site_35356, Value a2_35357, Value b_35358, Value finish2_35359) { Globals& G = *now_; if (missing(finish2_35359)) finish2_35359 = Value((-999.0)); 
Value out10_35360 = Value(array()); const Value t67544 = listOf(G.EDGE2_3711); Value L3_35361 = element(t67544, 0.0); Value R5_35362 = element(t67544, 1.0); Value q2_35363 = get(site_35356, NM(520), SITE(41694));
if (((equal(q2_35363, TX(33)) || equal(q2_35363, TX(2496))) || equal(q2_35363, TX(2497)))) {
{
double d_35385 = (equal(q2_35363, TX(2497)) ? 10.0 : 5.0);
(void)f4139(d_35385, 0.0, Value(function(w4143, "", 3, {q2_35363, L3_35361, R5_35362, out10_35360, Value(d_35385)}, 2)), a2_35357, b_35358);
(void)f4142(Value((-1.85)), MISSING, MISSING, out10_35360, a2_35357, b_35358);
}
}
if ((equal(q2_35363, TX(40)) || equal(q2_35363, TX(2498)))) {
{
(void)f4139(9.0, 1.0, Value(function(w4144, "", 3, {q2_35363, L3_35361, out10_35360}, 2)), a2_35357, b_35358);
if (equal(q2_35363, TX(40))) {
(void)f4139(17.0, 2.0, Value(function(w4145, "", 3, {out10_35360, L3_35361, R5_35362}, 2)), a2_35357, b_35358);
} else {
(void)f4139(46.0, 3.0, Value(function(w4146, "", 3, {out10_35360}, 2)), a2_35357, b_35358);
}
}
}
if (equal(q2_35363, TX(805))) {
{
Value lime_35410 = listed({Value(212.0), Value(206.0), Value(188.0)}); Value EARTH2_35411 = listed({Value(150.0), Value(122.0), Value(88.0)});

(void)f4139(58.0, 8.0, Value(function(w4154, "", 3, {L3_35361, R5_35362, out10_35360}, 2)), a2_35357, b_35358);
(void)f4139(8.0, 9.0, Value(function(w4155, "", 3, {L3_35361, out10_35360}, 2)), a2_35357, b_35358);
(void)f4139(6.0, 10.0, Value(function(w4157, "", 3, {L3_35361, out10_35360}, 2)), a2_35357, b_35358);

for (Walk t67545(listed({listed({Value(19.5), Value(5.4), Value((-1.45)), Value(3.1)}), listed({Value(92.0), Value(6.4), Value((-6.2)), Value(3.4)}), listed({Value(205.0), Value(4.6), Value((-1.2)), Value(2.8)}), listed({Value(318.0), Value(6.0), Value((-5.4)), Value(3.0)})})); t67545.next();) { const Value t67546 = listOf(t67545.now()); Value X_35480 = element(t67546, 0.0); Value l_35481 = element(t67546, 1.0); Value o_35482 = element(t67546, 2.0); Value w_35483 = element(t67546, 3.0);
if ((({ Value t67547 = add(X_35480, l_35481); less(t67547, Value((num(a2_35357) - 8.0)), 1); }) && less(X_35480, add(b_35358, Value(1.0)), 0))) {
(void)f4158(X_35480, l_35481, o_35482, w_35483, out10_35360);
}
}
(void)f4139(17.0, 11.0, Value(function(w4159, "", 3, {L3_35361, out10_35360}, 2)), a2_35357, b_35358);
if (truthy(({ const Value t67548 = get(site_35356, NM(1764), SITE(41695)); !t67548.none() ? t67548 : Value(1.0); }))) {
{
if (((131.0 >= (num(a2_35357) - 1.0)) && less(Value(131.0), b_35358, 0))) {
{
(void)({ const Value t67549 = out10_35360; ({ const Value t67550[] = {made(SHAPE(613), {listed({listed({Value(128.6), L3_35361}), listed({Value(134.0), L3_35361}), listed({Value(134.6), R5_35362}), listed({Value(129.2), R5_35362})}), listed({Value(0.7), Value(0.69), Value(0.67)}), Value(1.0)})}; invoke(t67549, NM(2), SITE(41696), t67550, uint32_t(1)); }); });
(void)({ const Value t67551 = out10_35360; ({ const Value t67552[] = {made(SHAPE(613), {listed({listed({Value(130.0), L3_35361}), listed({Value(132.4), L3_35361}), listed({Value(132.8), R5_35362}), listed({Value(130.5), R5_35362})}), listed({Value(0.86), Value(0.85), Value(0.83)}), Value(1.0)})}; invoke(t67551, NM(2), SITE(41697), t67552, uint32_t(1)); }); });
}
}
if (((66.0 >= (num(a2_35357) - 1.0)) && less(Value(66.0), b_35358, 0))) {
{
double k_35494 = 0.07; Value c2_35495 = listed({Value(82.0), Value(78.0), Value(73.0)});
for (Walk t67553(listed({listed({Value(65.4), Value(65.75), Value(0.004), Value(k_35494), Value(1.12)}), listed({Value(65.75), Value(66.25), Value(k_35494), Value(k_35494), Value(1.0)}), listed({Value(66.25), Value(66.6), Value(k_35494), Value(0.004), Value(0.74)})})); t67553.next();) { const Value t67554 = listOf(t67553.now()); Value x02_35496 = element(t67554, 0.0); Value x12_35497 = element(t67554, 1.0); Value y02_35498 = element(t67554, 2.0); Value y12_35499 = element(t67554, 3.0); Value g_35500 = element(t67554, 4.0);
(void)({ Value t67556 = listed({listed({x02_35496, L3_35361}), listed({x12_35497, L3_35361}), listed({x12_35497, R5_35362}), listed({x02_35496, R5_35362})}); Value t67557 = ({ const Value t67555[] = {c2_35495, g_35500}; call(G.dim8_3688, undefined, t67555, uint32_t(2)); }); f4148(t67556, t67557, 6.0, listed({y02_35498, y12_35499, y12_35499, y02_35498}), out10_35360); });
}
{ double i_35501 = 0.0;
for (; (i_35501 < 8.0); (i_35501 = (i_35501 + 1.0))) {
if (!(i_35501 == 3.0)) {
{
Value o_35502 = ({ Value t67561 = ({ Value t67559 = add(L3_35361, Value(0.5)); add(t67559, Value((i_35501 * 1.24))); }); add(t67561, Value((0.1 * num(({ const Value t67560[] = {Value(i_35501), Value(651.0)}; call(G.hash_260, undefined, t67560, uint32_t(2)); }))))); }); double w_35503 = (0.4 + (0.16 * num(({ const Value t67562[] = {Value(i_35501), Value(652.0)}; call(G.hash_260, undefined, t67562, uint32_t(2)); }))));
(void)({ Value t67564 = listed({listed({Value(65.45), o_35502}), listed({Value(65.75), add(o_35502, Value(0.05))}), listed({Value(65.75), add(o_35502, Value(w_35503))}), listed({Value(65.45), Value((num(add(o_35502, Value(w_35503))) - 0.06))})}); Value t67565 = ({ const Value t67563[] = {lime_35410, Value(0.8)}; call(G.dim8_3688, undefined, t67563, uint32_t(2)); }); f4148(t67564, t67565, 7.0, listed({Value(0.02), Value((k_35494 + 0.006)), Value((k_35494 + 0.006)), Value(0.02)}), out10_35360); });
(void)({ Value t67567 = listed({listed({Value(65.75), add(o_35502, Value(0.05))}), listed({Value(66.2), add(o_35502, Value(0.1))}), listed({Value(66.2), add(add(o_35502, Value(w_35503)), Value(0.04))}), listed({Value(65.75), add(o_35502, Value(w_35503))})}); Value t67568 = ({ const Value t67566[] = {lime_35410, Value(0.76)}; call(G.dim8_3688, undefined, t67566, uint32_t(2)); }); f4148(t67567, t67568, 7.0, listed({Value((k_35494 + 0.006)), Value((k_35494 + 0.006)), Value((k_35494 + 0.006)), Value((k_35494 + 0.006))}), out10_35360); });
}
}
} }
}
}
}
}
(void)f4139(1.6, 12.0, Value(function(w4160, "", 3, {L3_35361, R5_35362, EARTH2_35411, out10_35360}, 2)), a2_35357, b_35358);
(void)f4139(12.0, 13.0, Value(function(w4162, "", 3, {L3_35361, R5_35362, out10_35360}, 2)), a2_35357, b_35358);
if (less(a2_35357, Value(24.0), 0)) {
{
for (Walk t67569(listed({listed({Value((-0.8)), Value(0.4), Value(9.0), Value(0.5)}), listed({Value(0.76), Value(0.5), Value(6.5), Value(0.56)}), listed({Value((-4.5)), Value(0.3), Value(7.5), Value(0.54)}), listed({Value((-2.95)), Value(0.6), Value(11.0), Value(0.6)}), listed({Value(0.7), Value(9.0), Value(6.0), Value(0.72)})})); t67569.next();) { const Value t67570 = listOf(t67569.now()); Value o_35528 = element(t67570, 0.0); Value x_35529 = element(t67570, 1.0); Value l_35530 = element(t67570, 2.0); Value v_35531 = element(t67570, 3.0);
if ((less(x_35529, a2_35357, 3) && less(x_35529, b_35358, 0))) {
(void)({ const Value t67571 = out10_35360; ({ const Value t67572[] = {made(SHAPE(614), {listed({listed({x_35529, o_35528}), listed({add(x_35529, Value((num(l_35530) * 0.5))), add(o_35528, Value(0.05))}), listed({add(x_35529, l_35530), ({ Value t67573 = add(o_35528, Value(0.02)); add(t67573, Value((0.12 * (num(v_35531) - 0.5)))); })})}), Value(0.19), listed({v_35531, v_35531, v_35531}), Value(2.0)})}; invoke(t67571, NM(2), SITE(41698), t67572, uint32_t(1)); }); });
}
}
}
}
if ((less(a2_35357, Value(1.0), 0) && less(b_35358, Value((-1.0)), 1))) {
{ double i_35532 = 0.0;
for (; (i_35532 < 8.0); (i_35532 = (i_35532 + 1.0))) {
{
Value o0_35533 = ({ Value t67575 = add(L3_35361, Value(0.5)); add(t67575, Value((i_35532 * 1.2))); }); double w_35535 = (0.1 + (0.05 * num(({ const Value t67576[] = {Value(i_35532), Value(659.0)}; call(G.hash_260, undefined, t67576, uint32_t(2)); }))));
(void)({ Value t67578 = listed({listed({Value((f4163(i_35532) - w_35535)), o0_35533}), listed({Value((f4163(i_35532) + w_35535)), o0_35533}), listed({Value((f4163((i_35532 + 1.0)) + w_35535)), add(o0_35533, Value(1.16))}), listed({Value((f4163((i_35532 + 1.0)) - w_35535)), add(o0_35533, Value(1.16))})}); f4148(t67578, ({ const Value t67577[] = {lime_35410, Value((truthy(double(i32(i_35532) & i32(1.0))) ? 0.93 : 1.0))}; call(G.dim8_3688, undefined, t67577, uint32_t(2)); }), 7.0, undefined, out10_35360); });
if ((i_35532 < 5.0)) {
(void)({ Value t67580 = listed({listed({Value((f4163(i_35532) - 0.62)), add(o0_35533, Value(0.1))}), listed({Value((f4163(i_35532) - 0.52)), add(o0_35533, Value(0.1))}), listed({Value((f4163((i_35532 + 1.0)) - 0.5)), add(o0_35533, Value(1.2))}), listed({Value((f4163((i_35532 + 1.0)) - 0.6)), add(o0_35533, Value(1.2))})}); f4148(t67580, ({ const Value t67579[] = {lime_35410, Value(0.8)}; call(G.dim8_3688, undefined, t67579, uint32_t(2)); }), 7.0, undefined, out10_35360); });
}
}
} }
}
{

(void)f4139(1.5, 14.0, Value(function(w4166, "", 3, {lime_35410, out10_35360}, 2)), a2_35357, b_35358);
if ((less(Value(86.0), a2_35357, 3) && less(Value(86.0), b_35358, 0))) {
for (Walk t67581(listed({listed({Value(86.2), Value((-2.75)), Value(0.26)}), listed({Value(86.9), Value((-2.5)), Value(0.11)}), listed({Value(87.3), Value((-2.9)), Value(0.08)}), listed({Value(85.6), Value((-3.1)), Value(0.07)})})); t67581.next();) { const Value t67582 = listOf(t67581.now()); Value x_35546 = element(t67582, 0.0); Value o_35547 = element(t67582, 1.0); Value r_35548 = element(t67582, 2.0);
(void)f4148(listed({listed({Value((num(x_35546) - num(r_35548))), Value((num(o_35547) - (num(r_35548) * 0.5)))}), listed({add(x_35546, Value((num(r_35548) * 0.4))), Value((num(o_35547) - num(r_35548)))}), listed({add(x_35546, r_35548), add(o_35547, Value((num(r_35548) * 0.6)))}), listed({Value((num(x_35546) - (num(r_35548) * 0.5))), add(o_35547, r_35548)})}), lime_35410, 7.0, undefined, out10_35360);
}
}
}
if ((less(finish2_35359, a2_35357, 3) && less(finish2_35359, b_35358, 0))) {
{
{ Box* i_35549 = box(Value(0.0));
for (bool t67583 = false;; t67583 = true) { if (t67583) { i_35549 = box(i_35549->v); (i_35549->v = Value((num(i_35549->v) + 1.0)));
 } if (!less(i_35549->v, Value(11.0), 0)) break;
for (Walk t67584(listed({Value(0.0), Value(1.0)})); t67584.next();) { Value j_35550 = t67584.now();
if (truthy(double(i32(num(add(i_35549->v, j_35550))) & i32(1.0)))) {
{
double w_35551 = (((num(R5_35362) - num(L3_35361)) - 0.8) / 11.0); Value o_35552 = ({ Value t67585 = add(L3_35361, Value(0.4)); add(t67585, Value((num(i_35549->v) * w_35551))); }); Value g_35553 = Value(function(w4168, "g", 0, {Value(reinterpret_cast<uint64_t>(i_35549), 0), j_35550}, 2)); Value x_35554 = add(finish2_35359, Value((num(j_35550) * 0.74)));
(void)({ Value t67599 = listed({listed({add(x_35554, ({ const Value t67586[] = {Value(0.0)}; call(g_35553, undefined, t67586, uint32_t(1)); })), add(o_35552, ({ const Value t67587[] = {Value(1.0)}; call(g_35553, undefined, t67587, uint32_t(1)); }))}), listed({({ Value t67589 = add(x_35554, Value(0.72)); add(t67589, ({ const Value t67588[] = {Value(2.0)}; call(g_35553, undefined, t67588, uint32_t(1)); })); }), add(o_35552, ({ const Value t67590[] = {Value(3.0)}; call(g_35553, undefined, t67590, uint32_t(1)); }))}), listed({({ Value t67592 = add(x_35554, Value(0.74)); add(t67592, ({ const Value t67591[] = {Value(4.0)}; call(g_35553, undefined, t67591, uint32_t(1)); })); }), ({ Value t67594 = add(o_35552, Value(w_35551)); add(t67594, ({ const Value t67593[] = {Value(5.0)}; call(g_35553, undefined, t67593, uint32_t(1)); })); })}), listed({add(x_35554, ({ const Value t67595[] = {Value(6.0)}; call(g_35553, undefined, t67595, uint32_t(1)); })), ({ Value t67597 = add(o_35552, Value(w_35551)); add(t67597, ({ const Value t67596[] = {Value(7.0)}; call(g_35553, undefined, t67596, uint32_t(1)); })); })})}); f4148(t67599, ({ const Value t67598[] = {lime_35410, Value((truthy(double(i32(num(i_35549->v)) & i32(2.0))) ? 0.95 : 1.02))}; call(G.dim8_3688, undefined, t67598, uint32_t(2)); }), 7.0, undefined, out10_35360); });
}
}
}
} }
}
}
(void)({ const Value t67600 = out10_35360; ({ const Value t67601[] = {Value(function(w4169, "", 2, {}, 2))}; invoke(t67600, NM(68), SITE(41699), t67601, uint32_t(1)); }); });
}
}
if (equal(q2_35363, TX(2499))) {
{
(void)f4139(8.0, 11.0, Value(function(w4170, "", 3, {L3_35361, R5_35362, out10_35360}, 2)), a2_35357, b_35358);
(void)f4142(Value((-1.85)), 0.78, 0.03, out10_35360, a2_35357, b_35358);
for (Walk t67602(listed({Value((-0.78)), Value(0.78), Value((-4.48)), Value((-2.92))})); t67602.next();) { Value o_35566 = t67602.now();
(void)f4142(o_35566, 0.93, 0.34, out10_35360, a2_35357, b_35358);
}
(void)f4139(11.0, 12.0, Value(function(w4171, "", 3, {L3_35361, R5_35362, out10_35360}, 2)), a2_35357, b_35358);
(void)f4139(24.0, 13.0, Value(function(w4172, "", 2, {out10_35360}, 2)), a2_35357, b_35358);
if (((48.0 >= (num(a2_35357) - 1.0)) && less(Value(48.0), b_35358, 0))) {
{
(void)({ const Value t67603 = out10_35360; ({ const Value t67604[] = {made(SHAPE(615), {listed({listed({Value(47.84), L3_35361}), listed({Value(48.16), L3_35361}), listed({Value(48.16), R5_35362}), listed({Value(47.84), R5_35362})}), listed({Value(122.0), Value(127.0), Value(130.0)})})}; invoke(t67603, NM(2), SITE(41700), t67604, uint32_t(1)); }); });
(void)f4141(Value(48.0), 0.4, 0.05, out10_35360, L3_35361, R5_35362);
{ double i_35584 = 0.0;
for (; (i_35584 < 17.0); (i_35584 = (i_35584 + 1.0))) {
for (Walk t67606(listed({Value(47.88), Value(48.07)})); t67606.next();) { Value x_35585 = t67606.now();
(void)({ const Value t67607 = out10_35360; ({ const Value t67608[] = {made(SHAPE(615), {listed({listed({x_35585, ({ Value t67609 = add(L3_35361, Value(0.3)); add(t67609, Value((i_35584 * 0.6))); })}), listed({add(x_35585, Value(0.06)), ({ Value t67610 = add(L3_35361, Value(0.3)); add(t67610, Value((i_35584 * 0.6))); })}), listed({add(x_35585, Value(0.06)), ({ Value t67611 = add(L3_35361, Value(0.42)); add(t67611, Value((i_35584 * 0.6))); })}), listed({x_35585, ({ Value t67612 = add(L3_35361, Value(0.42)); add(t67612, Value((i_35584 * 0.6))); })})}), listed({Value(58.0), Value(60.0), Value(62.0)})})}; invoke(t67607, NM(2), SITE(41701), t67608, uint32_t(1)); }); });
}
} }
}
}

if ((less(a2_35357, Value(1.0), 0) && less(b_35358, Value((-1.0)), 1))) {
(void)f4173((-0.09), 0.18, 1.0, L3_35361, R5_35362, out10_35360);
}
if ((((100.584 >= (num(a2_35357) - 1.0)) && less(Value(100.584), b_35358, 0)) && equal(get(site_35356, NM(1377), SITE(41702)), Value(5.0)))) {
(void)f4173(100.584, 0.26, 2.0, L3_35361, R5_35362, out10_35360);
}
if (((30.0 >= (num(a2_35357) - 6.0)) && less(Value(30.0), b_35358, 0))) {
{
(void)f4138(Value(27.6), Value(1.7), 3.4, 1.3, listed({Value(0.74), Value(0.76), Value(0.78)}), MISSING, out10_35360);
(void)f4138(Value(28.4), Value(2.0), 1.8, 0.7, listed({Value(0.62), Value(0.65), Value(0.68)}), MISSING, out10_35360);
}
}
}
}
if (equal(q2_35363, TX(1848))) {
{
(void)f4139(13.0, 4.0, Value(function(w4174, "", 3, {L3_35361, R5_35362, out10_35360}, 2)), a2_35357, b_35358);
(void)f4139(31.0, 5.0, Value(function(w4175, "", 3, {out10_35360, L3_35361, R5_35362}, 2)), a2_35357, b_35358);
}
}
if (equal(q2_35363, TX(2500))) {
{
for (Walk t67613(listed({Value((-0.78)), Value(0.78), Value((-4.48)), Value((-2.92))})); t67613.next();) { Value o_35606 = t67613.now();
(void)f4142(o_35606, 0.93, 0.5, out10_35360, a2_35357, b_35358);
}
(void)f4139(4.0, 6.0, Value(function(w4176, "", 3, {L3_35361, R5_35362, out10_35360}, 2)), a2_35357, b_35358);
}
}
if (equal(q2_35363, TX(1849))) {
{
for (Walk t67614(listed({Value((-0.78)), Value(0.78), Value((-4.48)), Value((-2.92))})); t67614.next();) { Value o_35614 = t67614.now();
(void)f4142(o_35614, 1.1, 0.45, out10_35360, a2_35357, b_35358);
}
(void)f4139(6.0, 7.0, Value(function(w4177, "", 3, {L3_35361, out10_35360}, 2)), a2_35357, b_35358);
}
}
if ((equal(get(site_35356, NM(67), SITE(41703)), Value(1.0)) && less(a2_35357, Value(30.0), 0))) {
for (Walk t67615(listed({Value((-0.8)), Value(0.8), Value((-4.5)), Value((-2.9))})); t67615.next();) { Value o_35619 = t67615.now();
{ double i_35620 = 0.0;
for (; (i_35620 < 5.0); (i_35620 = (i_35620 + 1.0))) {
{
Value X_35621 = ({ double t67618 = ((-3.0) + (i_35620 * 4.2)); add(Value(t67618), ({ const Value t67617[] = {Value(i_35620), Value(660.0), Value((num(o_35619) * 10.0))}; call(G.hash_260, undefined, t67617, uint32_t(3)); })); }); double v_35622 = (equal(q2_35363, TX(2500)) ? 0.8 : 0.78);
if ((less(add(X_35621, Value(5.0)), a2_35357, 1) && less(X_35621, b_35358, 0))) {
(void)({ const Value t67619 = out10_35360; ({ const Value t67620[] = {made(SHAPE(616), {listed({listed({X_35621, Value((num(o_35619) - 0.16))}), listed({add(X_35621, Value(4.5)), Value((num(o_35619) - 0.12))}), listed({add(X_35621, Value(4.5)), add(o_35619, Value(0.12))}), listed({X_35621, add(o_35619, Value(0.16))})}), listed({Value((v_35622 + (i_35620 * 0.04))), Value((v_35622 + (i_35620 * 0.04))), Value((v_35622 + (i_35620 * 0.035)))})})}; invoke(t67619, NM(2), SITE(41704), t67620, uint32_t(1)); }); });
}
}
} }
}
}
return out10_35360;
}
// cut3 110099
Value f4198(Value s2_35714, Value p_35702) { Globals& G = *now_; 
Value lo_35715 = Value(1000000000.0); Value hi_35716 = Value((-1000000000.0));
{ double i_35717 = 0.0;
for (; ({ double t68071 = i_35717; less(Value(t68071), lengthOf(p_35702, SITE(41848)), 0); }); (i_35717 = (i_35717 + 1.0))) {
{
Value q2_35718 = element(p_35702, i_35717); Value r_35719 = element(p_35702, ({ double t68072 = (i_35717 + 1.0); Jmod(t68072, num(lengthOf(p_35702, SITE(41849)))); })); double d_35720 = ({ Value t68073 = element(r_35719, 0.0); (num(t68073) - num(element(q2_35718, 0.0))); });
if ((std::fabs(d_35720) < 0.000001)) {
{
if ((std::fabs((num(element(q2_35718, 0.0)) - num(s2_35714))) < 0.002)) {
{
(void)(lo_35715 = ({ const Value t68074[] = {lo_35715, element(q2_35718, 1.0), element(r_35719, 1.0)}; call(G.min10_3715, undefined, t68074, uint32_t(3)); }));
(void)(hi_35716 = ({ const Value t68075[] = {hi_35716, element(q2_35718, 1.0), element(r_35719, 1.0)}; call(G.max10_3716, undefined, t68075, uint32_t(3)); }));
}
}
continue;
}
}
double u_35721 = ((num(s2_35714) - num(element(q2_35718, 0.0))) / d_35720);
if (((u_35721 < (-0.000001)) || (u_35721 > (1.0 + 0.000001)))) {
continue;
}
Value o_35722 = ({ Value t68077 = element(q2_35718, 1.0); add(t68077, Value((({ Value t68076 = element(r_35719, 1.0); (num(t68076) - num(element(q2_35718, 1.0))); }) * u_35721))); });
(void)(lo_35715 = ({ const Value t68078[] = {lo_35715, o_35722}; call(G.min10_3715, undefined, t68078, uint32_t(2)); }));
(void)(hi_35716 = ({ const Value t68079[] = {hi_35716, o_35722}; call(G.max10_3716, undefined, t68079, uint32_t(2)); }));
}
} }
return (({ Value t68080 = hi_35716; less(t68080, lo_35715, 3); }) ? listed({lo_35715, hi_35716}) : null);
}
// P16 110513
Value f4241(Value e_36163, double x_36164, double o_36165, double y_36166, Value a2_36111, Value m3_36115) { 
return ({ const Value t68680[] = {add(add(m3_36115, element(e_36163, 0.0)), Value(x_36164)), add(element(e_36163, 1.0), Value(o_36165)), add(element(e_36163, 2.0), Value(y_36166))}; call(a2_36111, undefined, t68680, uint32_t(3)); });
}
// house6 110614
Value f4246(Value sc_36212, Value L3_36213, Value i_36214, Value at15_36215, Value out10_36216) { Globals& G = *now_; 
Value w_36217 = get(sc_36212, NM(4), SITE(42152)); Value m3_36218 = get(i_36214, NM(78), SITE(42153)); Value look7_36219 = ({ const Value t68683 = get(get(w_36217, NM(79), SITE(42154)), NM(556), SITE(42155)); truthy(t68683) ? t68683 : Value(object()); }); Value seed2_36220 = ({ const Value t68684 = get(i_36214, NM(144), SITE(42156)); truthy(t68684) ? t68684 : Value(1.0); });
if (!equal(get(i_36214, NM(57), SITE(42157)), TX(41))) {
{
(void)f4236(({ const Value t68685[] = {sc_36212, L3_36213, at15_36215, out10_36216}; call(G.tools_3764, undefined, t68685, uint32_t(4)); }), L3_36213, sc_36212, i_36214, out10_36216);
return undefined;
}
}
const Value t68687 = ({ const Value t68686[] = {sc_36212, L3_36213, at15_36215, out10_36216}; call(G.tools_3764, undefined, t68686, uint32_t(4)); }); needObject(t68687); Value a2_36222 = get(t68687, NM(134), SITE(42158)); Value flat11_36223 = get(t68687, NM(577), SITE(42159)); Value box10_36224 = get(t68687, NM(84), SITE(42160));
Value acc_36225 = ({ const Value t68688[] = {w_36217, i_36214, ({ const Value t68689 = get(look7_36219, NM(1027), SITE(42161)); truthy(t68689) ? t68689 : G.ACCENT2_3763; })}; call(G.accentOf_670, undefined, t68688, uint32_t(3)); }); const Value t68695 = listOf((truthy(({ const Value t68694[] = {w_36217, i_36214}; call(G.inIndia_669, undefined, t68694, uint32_t(2)); })) ? listed({TX(212), element(G.INDIA_668, 1.0), element(G.INDIA_668, 0.0), element(G.INDIA_668, 2.0), element(get(G.ROOFS5_3761, NM(1352), SITE(42162)), 4.0)}) : ((equal(get(get(w_36217, NM(79), SITE(42167)), NM(50), SITE(42168)), TX(36)) && equal(({ const Value t68693[] = {TX(36), i_36214}; call(G.kindOf_660, undefined, t68693, uint32_t(2)); }), TX(2501))) ? listed({TX(212), listed({Value(110.0), Value(82.0), Value(62.0)}), listed({Value(222.0), Value(122.0), Value(40.0)}), null, listed({Value(150.0), Value(140.0), Value(124.0)})}) : ((equal(get(get(w_36217, NM(79), SITE(42165)), NM(50), SITE(42166)), TX(36)) && equal(({ const Value t68692[] = {TX(36), i_36214}; call(G.kindOf_660, undefined, t68692, uint32_t(2)); }), TX(116))) ? listed({TX(212), listed({Value(122.0), Value(92.0), Value(68.0)}), listed({Value(107.0), Value(78.0), Value(55.0)}), null, listed({Value(150.0), Value(132.0), Value(110.0)})}) : ({ const Value t68691 = ({ Value t68690 = G.ROOFS5_3761; element(t68690, get(get(w_36217, NM(79), SITE(42163)), NM(50), SITE(42164))); }); truthy(t68691) ? t68691 : G.FLAT2_3762; }))))); Value shape11_36226 = element(t68695, 0.0); Value roof5_36227 = element(t68695, 1.0); Value band0_36228 = element(t68695, 2.0); Value band22_36229 = element(t68695, 3.0); Value post2_36230 = element(t68695, 4.0); Value band7_36231 = (truthy(({ const Value t68697 = band0_36228; !truthy(t68697) ? t68697 : Value(less(({ const Value t68696[] = {seed2_36220, Value(3.0)}; call(G.hash_260, undefined, t68696, uint32_t(2)); }), Value(0.5), 0)); })) ? band0_36228 : acc_36225); Value body3_36232 = ({ const Value t68701 = ({ Value t68699; t68699 = ({ const Value t68700 = get(look7_36219, NM(1030), SITE(42169)); if (t68700.none()) goto L68698; element(t68700, 0.0); }); L68698: t68699; }); truthy(t68701) ? t68701 : listed({Value(176.0), Value(180.0), Value(182.0)}); }); Value stripe_36233 = ({ const Value t68707 = ({ const Value t68706 = ({ const Value t68702[] = {w_36217, i_36214}; call(G.capColour_671, undefined, t68702, uint32_t(2)); }); truthy(t68706) ? t68706 : ({ Value t68704; t68704 = ({ const Value t68705 = get(look7_36219, NM(1030), SITE(42170)); if (t68705.none()) goto L68703; element(t68705, 1.0); }); L68703: t68704; }); }); truthy(t68707) ? t68707 : acc_36225; }); double P16_36234 = G.PUMP_3757; Value bare6_36235 = ({ const Value t68708 = get(look7_36219, NM(310), SITE(42171)); truthy(t68708) ? t68708 : Value(equal(shape11_36226, TX(452))); });
(void)({ const Value t68709[] = {Value((num(m3_36218) - 16.4)), add(m3_36218, Value(16.4)), Value((P16_36234 - 0.62)), Value((P16_36234 + 0.62)), Value(0.0), Value(0.15), G.KERB4_3750}; call(box10_36224, undefined, t68709, uint32_t(7)); });
for (Walk t68710(listed({Value((-16.0)), Value(16.0)})); t68710.next();) { Value e_36242 = t68710.now();
{
(void)({ const Value t68711[] = {Value((num(add(m3_36218, e_36242)) - 0.07)), add(add(m3_36218, e_36242), Value(0.07)), Value((P16_36234 - 0.07)), Value((P16_36234 + 0.07)), Value(0.15), Value(1.0), listed({Value(222.0), Value(178.0), Value(40.0)})}; call(box10_36224, undefined, t68711, uint32_t(7)); });
}
}
Value kind3_36236 = ({ const Value t68712[] = {get(get(w_36217, NM(79), SITE(42172)), NM(50), SITE(42173)), i_36214}; call(G.kindOf_660, undefined, t68712, uint32_t(2)); }); Value T03_36237 = ({ const Value t68713[] = {sc_36212, L3_36213, at15_36215, out10_36216}; call(G.tools_3764, undefined, t68713, uint32_t(4)); });
if (truthy(({ const Value t68714 = element(G.OLDPUMP_626, kind3_36236); truthy(t68714) ? t68714 : Value(equal(kind3_36236, TX(998))); }))) {
{ double q2_36243 = 0.0;
for (; ({ double t68716 = q2_36243; less(Value(t68716), get(G.STOP_832, NM(1025), SITE(42174)), 0); }); (q2_36243 = (q2_36243 + 1.0))) {
(void)({ Value t68718 = ({ const Value t68717[] = {i_36214, Value(q2_36243)}; call(G.dockAt_838, undefined, t68717, uint32_t(2)); }); f4019(T03_36237, L3_36213, kind3_36236, t68718, q2_36243); });
} }
} else {
if (truthy(({ const bool t68719 = !equal(shape11_36226, TX(452)); t68719 ? Value(t68719) : element(G.SLABS_625, kind3_36236); }))) {
{ double q2_36244 = 0.0;
for (; ({ double t68721 = q2_36244; less(Value(t68721), get(G.STOP_832, NM(1025), SITE(42175)), 0); }); (q2_36244 = (q2_36244 + 1.0))) {
{
Value s2_36245 = ({ const Value t68722[] = {i_36214, Value(q2_36244)}; call(G.dockAt_838, undefined, t68722, uint32_t(2)); });
(void)({ const Value t68723[] = {Value((num(s2_36245) - 0.45)), add(s2_36245, Value(0.45)), Value((P16_36234 - 0.27)), Value((P16_36234 + 0.27)), Value(0.15), Value(1.7), body3_36232}; call(box10_36224, undefined, t68723, uint32_t(7)); });
(void)({ const Value t68724[] = {Value((num(s2_36245) - 0.47)), add(s2_36245, Value(0.47)), Value((P16_36234 - 0.29)), Value((P16_36234 + 0.29)), Value(1.62), Value(1.92), stripe_36233}; call(box10_36224, undefined, t68724, uint32_t(7)); });
for (Walk t68725(listed({Value((-1.0)), Value(1.0)})); t68725.next();) { Value e_36246 = t68725.now();
{

(void)({ double t68726 = (num(s2_36245) - 0.3); Value t68727 = add(s2_36245, Value(0.3)); f4248(t68726, t68727, 1.12, 1.52, listed({Value(44.0), Value(58.0), Value(62.0)}), 3.0, MISSING, P16_36234, e_36246, L3_36213, a2_36222); });
double up6_36248 = (P16_36234 + (num(e_36246) * 0.3)); double off3_36249 = (P16_36234 + (num(e_36246) * 0.32));
(void)({ double t68728 = (num(s2_36245) - 0.24); Value t68729 = add(s2_36245, Value(0.24)); f4248(t68728, t68729, 1.33, 1.46, listed({Value(120.0), Value(150.0), Value(138.0)}), 2.0, up6_36248, P16_36234, e_36246, L3_36213, a2_36222); });
(void)({ double t68730 = (num(s2_36245) - 0.24); Value t68731 = add(s2_36245, Value(0.02)); f4248(t68730, t68731, 1.18, 1.27, listed({Value(120.0), Value(150.0), Value(138.0)}), 2.0, up6_36248, P16_36234, e_36246, L3_36213, a2_36222); });
for (Walk t68732(listed({Value(0.09), Value(0.16), Value(0.23)})); t68732.next();) { Value h4_36257 = t68732.now();
(void)({ double t68733 = (num(add(s2_36245, h4_36257)) - 0.02); Value t68734 = add(add(s2_36245, h4_36257), Value(0.02)); f4248(t68733, t68734, 1.2, 1.25, listed({Value(214.0), Value(214.0), Value(206.0)}), 3.0, up6_36248, P16_36234, e_36246, L3_36213, a2_36222); });
}
for (Walk t68735(listed({listed({Value((-0.17)), Value((-0.37)), listed({Value(38.0), Value(42.0), Value(44.0)})}), listed({Value(0.17), Value(0.37), listed({Value(44.0), Value(96.0), Value(62.0)})})})); t68735.next();) { const Value t68736 = listOf(t68735.now()); Value h4_36258 = element(t68736, 0.0); Value x_36259 = element(t68736, 1.0); Value c2_36260 = element(t68736, 2.0);
{
(void)({ double t68737 = (num(add(s2_36245, h4_36258)) - 0.075); Value t68738 = add(add(s2_36245, h4_36258), Value(0.075)); f4248(t68737, t68738, 0.68, 1.02, listed({Value(58.0), Value(62.0), Value(64.0)}), 3.0, MISSING, P16_36234, e_36246, L3_36213, a2_36222); });
(void)({ double t68739 = (num(add(s2_36245, h4_36258)) - 0.035); f4248(t68739, add(add(s2_36245, h4_36258), Value(0.035)), 0.72, 1.06, c2_36260, 3.0, up6_36248, P16_36234, e_36246, L3_36213, a2_36222); });
Value H6_36261 = listed({listed({x_36259, Value(1.62)}), listed({x_36259, Value(0.62)}), listed({Value((num(x_36259) * 0.9)), Value(0.44)}), listed({Value((num(add(x_36259, h4_36258)) / 2.0)), Value(0.36)}), listed({Value((num(h4_36258) * 1.02)), Value(0.46)}), listed({h4_36258, Value(0.72)})});
{ double n3_36262 = 1.0;
for (; ({ double t68741 = n3_36262; less(Value(t68741), lengthOf(H6_36261, SITE(42176)), 0); }); (n3_36262 = (n3_36262 + 1.0))) {
{
const Value t68742 = listOf(element(H6_36261, (n3_36262 - 1.0))); Value x02_36263 = element(t68742, 0.0); Value y02_36264 = element(t68742, 1.0); const Value t68743 = listOf(element(H6_36261, n3_36262)); Value x12_36265 = element(t68743, 0.0); Value y12_36266 = element(t68743, 1.0); double l_36267 = ({ double t68744 = (num(x12_36265) - num(x02_36263)); Jhypot(t68744, (num(y12_36266) - num(y02_36264))); }); double nx_36268 = (((num(y12_36266) - num(y02_36264)) / l_36267) * 0.017); double ny_36269 = (((-(num(x12_36265) - num(x02_36263))) / l_36267) * 0.017); Value q3_36270 = listed({({ const Value t68745[] = {add(add(s2_36245, x02_36263), Value(nx_36268)), Value(off3_36249), add(y02_36264, Value(ny_36269))}; call(a2_36222, undefined, t68745, uint32_t(3)); }), ({ const Value t68746[] = {Value((num(add(s2_36245, x02_36263)) - nx_36268)), Value(off3_36249), Value((num(y02_36264) - ny_36269))}; call(a2_36222, undefined, t68746, uint32_t(3)); }), ({ const Value t68747[] = {Value((num(add(s2_36245, x12_36265)) - nx_36268)), Value(off3_36249), Value((num(y12_36266) - ny_36269))}; call(a2_36222, undefined, t68747, uint32_t(3)); }), ({ const Value t68748[] = {add(add(s2_36245, x12_36265), Value(nx_36268)), Value(off3_36249), add(y12_36266, Value(ny_36269))}; call(a2_36222, undefined, t68748, uint32_t(3)); })});
(void)({ const Value t68749 = L3_36213; ({ Arr* t68750 = array(3); spread(t68750, (less(e_36246, Value(0.0), 0) ? ({ const Value t68751 = q3_36270; invoke(t68751, NM(228), SITE(42177), nullptr, uint32_t(0)); }) : q3_36270)); t68750->push(listed({Value(26.0), Value(28.0), Value(30.0)})); t68750->push(Value(3.0)); const Value t68750r = invoke(t68749, NM(1665), SITE(42178), t68750->a, uint32_t(t68750->n)); keep(t68750); t68750r; }); });
}
} }
}
}
}
}
}
} }
} else {
{ double q2_36271 = 0.0;
for (; ({ double t68753 = q2_36271; less(Value(t68753), get(G.STOP_832, NM(1025), SITE(42179)), 0); }); (q2_36271 = (q2_36271 + 1.0))) {
{
Value s2_36272 = ({ const Value t68754[] = {i_36214, Value(q2_36271)}; call(G.dockAt_838, undefined, t68754, uint32_t(2)); });
for (Walk t68755(listed({listed({Value((-0.3)), Value(2.2), listed({Value(150.0), Value(44.0), Value(40.0)})}), listed({Value(0.0), Value(2.4), listed({Value(196.0), Value(150.0), Value(40.0)})}), listed({Value(0.3), Value(2.28), listed({Value(44.0), Value(96.0), Value(62.0)})})})); t68755.next();) { const Value t68756 = listOf(t68755.now()); Value e_36273 = element(t68756, 0.0); Value h4_36274 = element(t68756, 1.0); Value c2_36275 = element(t68756, 2.0);
{
(void)({ const Value t68757[] = {Value((num(add(s2_36272, e_36273)) - 0.013)), add(add(s2_36272, e_36273), Value(0.013)), Value((P16_36234 - 0.013)), Value((P16_36234 + 0.013)), add(h4_36274, Value(0.2)), Value(4.95), listed({Value(30.0), Value(32.0), Value(34.0)})}; call(box10_36224, undefined, t68757, uint32_t(7)); });
(void)({ const Value t68758[] = {Value((num(add(s2_36272, e_36273)) - 0.035)), add(add(s2_36272, e_36273), Value(0.035)), Value((P16_36234 - 0.035)), Value((P16_36234 + 0.035)), h4_36274, add(h4_36274, Value(0.24)), c2_36275}; call(box10_36224, undefined, t68758, uint32_t(7)); });
}
}
(void)({ const Value t68759[] = {Value((num(s2_36272) - 1.1)), add(s2_36272, Value(1.1)), Value((P16_36234 - 0.25)), Value((P16_36234 + 0.25)), Value(4.9), Value(5.4), stripe_36233, Value(17.0)}; call(box10_36224, undefined, t68759, uint32_t(8)); });
for (Walk t68760(({ Value t68762 = G.DIGIT_3766; element(t68762, q2_36271); })); t68760.next();) { const Value t68761 = listOf(t68760.now()); Value x02_36276 = element(t68761, 0.0); Value y02_36277 = element(t68761, 1.0); Value x12_36278 = element(t68761, 2.0); Value y12_36279 = element(t68761, 3.0);
(void)({ const Value t68763 = L3_36213; ({ const Value t68764[] = {({ const Value t68765[] = {Value((num(s2_36272) - 1.11)), Value((P16_36234 - num(x12_36278))), y02_36277}; call(a2_36222, undefined, t68765, uint32_t(3)); }), ({ const Value t68766[] = {Value((num(s2_36272) - 1.11)), Value((P16_36234 - num(x02_36276))), y02_36277}; call(a2_36222, undefined, t68766, uint32_t(3)); }), ({ const Value t68767[] = {Value((num(s2_36272) - 1.11)), Value((P16_36234 - num(x02_36276))), y12_36279}; call(a2_36222, undefined, t68767, uint32_t(3)); }), ({ const Value t68768[] = {Value((num(s2_36272) - 1.11)), Value((P16_36234 - num(x12_36278))), y12_36279}; call(a2_36222, undefined, t68768, uint32_t(3)); }), listed({Value(240.0), Value(242.0), Value(238.0)}), Value(17.0)}; invoke(t68763, NM(1665), SITE(42180), t68764, uint32_t(6)); }); });
}
}
} }
}
}
if (!f4023(({ const Value t68769[] = {sc_36212, L3_36213, at15_36215, out10_36216}; call(G.tools_3764, undefined, t68769, uint32_t(4)); }), sc_36212, L3_36213, i_36214, out10_36216, acc_36225)) {
{
const Value t68770 = G.PLAIN4_3602; needObject(t68770); Value o0_36280 = get(t68770, NM(1020), SITE(42181)); Value o1_36281 = get(t68770, NM(1021), SITE(42182)); Value x_36282 = get(t68770, NM(7), SITE(42183)); Value top3_36283 = (equal(shape11_36226, TX(452)) ? get(G.PLAIN4_3602, NM(460), SITE(42184)) : get(G.PLAIN4_3602, NM(13), SITE(42185)));
if (truthy(bare6_36235)) {
for (Walk t68771(listed({Value((-12.0)), Value(12.0)})); t68771.next();) { Value s2_36284 = t68771.now();
(void)({ const Value t68772[] = {Value((num(add(m3_36218, s2_36284)) - 0.2)), add(add(m3_36218, s2_36284), Value(0.2)), Value((num(o1_36281) - 0.9)), Value((num(o1_36281) - 0.5)), Value(0.0), top3_36283, post2_36230}; call(box10_36224, undefined, t68772, uint32_t(7)); });
}
} else {
for (Walk t68773(listed({Value((-13.0)), Value(0.0), Value(13.0)})); t68773.next();) { Value s2_36285 = t68773.now();
(void)({ const Value t68774[] = {Value((num(add(m3_36218, Value((num(s2_36285) * 0.99)))) - 0.15)), add(add(m3_36218, Value((num(s2_36285) * 0.99))), Value(0.15)), Value((P16_36234 - 0.15)), Value((P16_36234 + 0.15)), Value(0.15), top3_36283, post2_36230}; call(box10_36224, undefined, t68774, uint32_t(7)); });
}
}
if (equal(shape11_36226, TX(208))) {
{
Value c2_36286 = f4247(roof5_36227, sc_36212); double mid5_36287 = (num(add(o0_36280, o1_36281)) / 2.0); Value r_36288 = add(top3_36283, Value(2.4));
(void)({ const Value t68775 = L3_36213; ({ const Value t68776[] = {({ const Value t68777[] = {Value((num(m3_36218) - num(x_36282))), Value((num(o0_36280) - 0.5)), Value((num(top3_36283) - 0.1))}; call(a2_36222, undefined, t68777, uint32_t(3)); }), ({ const Value t68778[] = {Value((num(m3_36218) - num(x_36282))), Value(mid5_36287), r_36288}; call(a2_36222, undefined, t68778, uint32_t(3)); }), ({ const Value t68779[] = {add(m3_36218, x_36282), Value(mid5_36287), r_36288}; call(a2_36222, undefined, t68779, uint32_t(3)); }), ({ const Value t68780[] = {add(m3_36218, x_36282), Value((num(o0_36280) - 0.5)), Value((num(top3_36283) - 0.1))}; call(a2_36222, undefined, t68780, uint32_t(3)); }), c2_36286, Value(3.0)}; invoke(t68775, NM(1665), SITE(42186), t68776, uint32_t(6)); }); });
(void)({ const Value t68781 = L3_36213; ({ const Value t68782[] = {({ const Value t68783[] = {Value((num(m3_36218) - num(x_36282))), Value(mid5_36287), r_36288}; call(a2_36222, undefined, t68783, uint32_t(3)); }), ({ const Value t68784[] = {Value((num(m3_36218) - num(x_36282))), add(o1_36281, Value(0.5)), Value((num(top3_36283) - 0.1))}; call(a2_36222, undefined, t68784, uint32_t(3)); }), ({ const Value t68785[] = {add(m3_36218, x_36282), add(o1_36281, Value(0.5)), Value((num(top3_36283) - 0.1))}; call(a2_36222, undefined, t68785, uint32_t(3)); }), ({ const Value t68786[] = {add(m3_36218, x_36282), Value(mid5_36287), r_36288}; call(a2_36222, undefined, t68786, uint32_t(3)); }), listed({Value((num(element(c2_36286, 0.0)) * 0.8)), Value((num(element(c2_36286, 1.0)) * 0.8)), Value((num(element(c2_36286, 2.0)) * 0.8))}), Value(3.0)}; invoke(t68781, NM(1665), SITE(42187), t68782, uint32_t(6)); }); });
for (Walk t68787(listed({Value(((-num(x_36282)) + 0.3)), Value((num(x_36282) - 0.3))})); t68787.next();) { Value e_36289 = t68787.now();
(void)({ const Value t68788 = L3_36213; ({ const Value t68789[] = {({ const Value t68790[] = {add(m3_36218, e_36289), o0_36280, top3_36283}; call(a2_36222, undefined, t68790, uint32_t(3)); }), ({ const Value t68791[] = {add(m3_36218, e_36289), o1_36281, top3_36283}; call(a2_36222, undefined, t68791, uint32_t(3)); }), ({ const Value t68792[] = {add(m3_36218, e_36289), Value(mid5_36287), Value((num(r_36288) - 0.2))}; call(a2_36222, undefined, t68792, uint32_t(3)); }), ({ const Value t68793[] = {add(m3_36218, e_36289), Value(mid5_36287), Value((num(r_36288) - 0.2))}; call(a2_36222, undefined, t68793, uint32_t(3)); }), band7_36231, Value(3.0)}; invoke(t68788, NM(1665), SITE(42188), t68789, uint32_t(6)); }); });
}
(void)({ const Value t68794[] = {Value((num(m3_36218) - num(x_36282))), Value(((num(m3_36218) - num(x_36282)) + 0.25)), o0_36280, o1_36281, Value((num(top3_36283) - 0.3)), top3_36283, post2_36230}; call(box10_36224, undefined, t68794, uint32_t(7)); });
}
} else {
if (equal(shape11_36226, TX(2502))) {
{
Value c2_36291 = f4247(roof5_36227, sc_36212); Value q2_36292 = listed({Value((num(element(roof5_36227, 0.0)) * 0.8)), Value((num(element(roof5_36227, 1.0)) * 0.8)), Value((num(element(roof5_36227, 2.0)) * 0.8))});
(void)({ const Value t68795 = L3_36213; ({ const Value t68796[] = {({ const Value t68797[] = {Value((num(m3_36218) - num(x_36282))), o0_36280, add(f4249(o0_36280, top3_36283, o0_36280), Value(0.3))}; call(a2_36222, undefined, t68797, uint32_t(3)); }), ({ const Value t68798[] = {Value((num(m3_36218) - num(x_36282))), o1_36281, add(f4249(o1_36281, top3_36283, o0_36280), Value(0.3))}; call(a2_36222, undefined, t68798, uint32_t(3)); }), ({ const Value t68799[] = {add(m3_36218, x_36282), o1_36281, add(f4249(o1_36281, top3_36283, o0_36280), Value(0.3))}; call(a2_36222, undefined, t68799, uint32_t(3)); }), ({ const Value t68800[] = {add(m3_36218, x_36282), o0_36280, add(f4249(o0_36280, top3_36283, o0_36280), Value(0.3))}; call(a2_36222, undefined, t68800, uint32_t(3)); }), c2_36291, Value(3.0)}; invoke(t68795, NM(1665), SITE(42189), t68796, uint32_t(6)); }); });
(void)({ const Value t68801[] = {T03_36237, L3_36213, m3_36218, listed({listed({x_36282, o0_36280}), listed({x_36282, o1_36281}), listed({Value((-num(x_36282))), o1_36281}), listed({Value((-num(x_36282))), o0_36280})}), Value(function(w4250, "", 2, {top3_36283, o0_36280}, 2)), q2_36292, listed({Value((-num(x_36282))), x_36282, o0_36280, o1_36281}), Value(10.0)}; call(G.soffit_3592, undefined, t68801, uint32_t(8)); });
(void)({ const Value t68802 = L3_36213; ({ const Value t68803[] = {({ const Value t68804[] = {Value((num(m3_36218) - num(x_36282))), o0_36280, f4249(o0_36280, top3_36283, o0_36280)}; call(a2_36222, undefined, t68804, uint32_t(3)); }), ({ const Value t68805[] = {Value((num(m3_36218) - num(x_36282))), o1_36281, f4249(o1_36281, top3_36283, o0_36280)}; call(a2_36222, undefined, t68805, uint32_t(3)); }), ({ const Value t68806[] = {Value((num(m3_36218) - num(x_36282))), o1_36281, add(f4249(o1_36281, top3_36283, o0_36280), Value(0.42))}; call(a2_36222, undefined, t68806, uint32_t(3)); }), ({ const Value t68807[] = {Value((num(m3_36218) - num(x_36282))), o0_36280, add(f4249(o0_36280, top3_36283, o0_36280), Value(0.42))}; call(a2_36222, undefined, t68807, uint32_t(3)); }), band7_36231, Value(3.0)}; invoke(t68802, NM(1665), SITE(42190), t68803, uint32_t(6)); }); });
(void)({ const Value t68808 = L3_36213; ({ const Value t68809[] = {({ const Value t68810[] = {add(m3_36218, x_36282), o0_36280, f4249(o0_36280, top3_36283, o0_36280)}; call(a2_36222, undefined, t68810, uint32_t(3)); }), ({ const Value t68811[] = {Value((num(m3_36218) - num(x_36282))), o0_36280, f4249(o0_36280, top3_36283, o0_36280)}; call(a2_36222, undefined, t68811, uint32_t(3)); }), ({ const Value t68812[] = {Value((num(m3_36218) - num(x_36282))), o0_36280, add(f4249(o0_36280, top3_36283, o0_36280), Value(0.42))}; call(a2_36222, undefined, t68812, uint32_t(3)); }), ({ const Value t68813[] = {add(m3_36218, x_36282), o0_36280, add(f4249(o0_36280, top3_36283, o0_36280), Value(0.42))}; call(a2_36222, undefined, t68813, uint32_t(3)); }), listed({Value((num(element(band7_36231, 0.0)) * 0.8)), Value((num(element(band7_36231, 1.0)) * 0.8)), Value((num(element(band7_36231, 2.0)) * 0.8))}), Value(3.0)}; invoke(t68808, NM(1665), SITE(42191), t68809, uint32_t(6)); }); });
(void)({ const Value t68814 = L3_36213; ({ const Value t68815[] = {({ const Value t68816[] = {add(m3_36218, x_36282), o0_36280, f4249(o0_36280, top3_36283, o0_36280)}; call(a2_36222, undefined, t68816, uint32_t(3)); }), ({ const Value t68817[] = {add(m3_36218, x_36282), o1_36281, f4249(o1_36281, top3_36283, o0_36280)}; call(a2_36222, undefined, t68817, uint32_t(3)); }), ({ const Value t68818[] = {add(m3_36218, x_36282), o1_36281, add(f4249(o1_36281, top3_36283, o0_36280), Value(0.42))}; call(a2_36222, undefined, t68818, uint32_t(3)); }), ({ const Value t68819[] = {add(m3_36218, x_36282), o0_36280, add(f4249(o0_36280, top3_36283, o0_36280), Value(0.42))}; call(a2_36222, undefined, t68819, uint32_t(3)); }), band7_36231, Value(3.0)}; invoke(t68814, NM(1665), SITE(42192), t68815, uint32_t(6)); }); });
(void)({ const Value t68820 = L3_36213; ({ const Value t68821[] = {({ const Value t68822[] = {Value((num(m3_36218) - num(x_36282))), o1_36281, f4249(o1_36281, top3_36283, o0_36280)}; call(a2_36222, undefined, t68822, uint32_t(3)); }), ({ const Value t68823[] = {add(m3_36218, x_36282), o1_36281, f4249(o1_36281, top3_36283, o0_36280)}; call(a2_36222, undefined, t68823, uint32_t(3)); }), ({ const Value t68824[] = {add(m3_36218, x_36282), o1_36281, add(f4249(o1_36281, top3_36283, o0_36280), Value(0.42))}; call(a2_36222, undefined, t68824, uint32_t(3)); }), ({ const Value t68825[] = {Value((num(m3_36218) - num(x_36282))), o1_36281, add(f4249(o1_36281, top3_36283, o0_36280), Value(0.42))}; call(a2_36222, undefined, t68825, uint32_t(3)); }), listed({Value((num(element(band7_36231, 0.0)) * 0.8)), Value((num(element(band7_36231, 1.0)) * 0.8)), Value((num(element(band7_36231, 2.0)) * 0.8))}), Value(3.0)}; invoke(t68820, NM(1665), SITE(42193), t68821, uint32_t(6)); }); });
}
} else {
{
(void)({ const Value t68826[] = {Value((num(m3_36218) - num(x_36282))), add(m3_36218, x_36282), o0_36280, o1_36281, top3_36283, add(top3_36283, Value(0.75)), roof5_36227}; call(box10_36224, undefined, t68826, uint32_t(7)); });
if (less(get(sc_36212, NM(363), SITE(42194)), Value(0.2), 1)) {
(void)({ const Value t68827[] = {Value((num(m3_36218) - num(x_36282))), add(m3_36218, x_36282), o0_36280, o1_36281, f4247(roof5_36227, sc_36212), add(top3_36283, Value(0.76))}; call(flat11_36223, undefined, t68827, uint32_t(6)); });
}
Value T5_36296 = ({ const Value t68828[] = {sc_36212, L3_36213, at15_36215, out10_36216}; call(G.tools_3764, undefined, t68828, uint32_t(4)); });
(void)({ const Value t68829[] = {T5_36296, L3_36213, Value(((num(m3_36218) - num(x_36282)) - 0.03)), add(add(m3_36218, x_36282), Value(0.03)), Value((num(o0_36280) - 0.03)), add(o1_36281, Value(0.03)), add(top3_36283, Value((truthy(band22_36229) ? 0.38 : 0.2))), add(top3_36283, Value((truthy(band22_36229) ? 0.62 : 0.52))), band7_36231}; call(G.ring3_3594, undefined, t68829, uint32_t(9)); });
if (truthy(band22_36229)) {
(void)({ const Value t68830[] = {T5_36296, L3_36213, Value(((num(m3_36218) - num(x_36282)) - 0.03)), add(add(m3_36218, x_36282), Value(0.03)), Value((num(o0_36280) - 0.03)), add(o1_36281, Value(0.03)), add(top3_36283, Value(0.12)), add(top3_36283, Value(0.3)), band22_36229}; call(G.ring3_3594, undefined, t68830, uint32_t(9)); });
}
}
}
}
if (!equal(shape11_36226, TX(2502))) {
(void)({ const Value t68831[] = {T03_36237, L3_36213, m3_36218, listed({listed({x_36282, o0_36280}), listed({x_36282, o1_36281}), listed({Value((-num(x_36282))), o1_36281}), listed({Value((-num(x_36282))), o0_36280})}), Value(function(w4251, "", 0, {top3_36283}, 2)), (equal(shape11_36226, TX(208)) ? listed({Value(146.0), Value(110.0), Value(76.0)}) : listed({Value(184.0), Value(186.0), Value(183.0)})), listed({Value((-num(x_36282))), x_36282, o0_36280, o1_36281}), Value(10.0)}; call(G.soffit_3592, undefined, t68831, uint32_t(8)); });
}
for (Walk t68832(listed({Value((-10.0)), Value(0.0), Value(10.0)})); t68832.next();) { Value s2_36297 = t68832.now();
for (Walk t68833(listed({Value(9.4), Value(14.6)})); t68833.next();) { Value o_36298 = t68833.now();
{
{
double h4_36299 = (num((equal(shape11_36226, TX(2502)) ? add(top3_36283, Value(((num(o_36298) - num(o0_36280)) * 0.055))) : top3_36283)) - 0.02);
(void)({ const Value t68834[] = {L3_36213, listed({({ const Value t68835[] = {add(add(m3_36218, s2_36297), Value(0.8)), Value((num(o_36298) - 0.3)), Value(h4_36299)}; call(a2_36222, undefined, t68835, uint32_t(3)); }), ({ const Value t68836[] = {add(add(m3_36218, s2_36297), Value(0.8)), add(o_36298, Value(0.3)), Value(h4_36299)}; call(a2_36222, undefined, t68836, uint32_t(3)); }), ({ const Value t68837[] = {Value((num(add(m3_36218, s2_36297)) - 0.8)), add(o_36298, Value(0.3)), Value(h4_36299)}; call(a2_36222, undefined, t68837, uint32_t(3)); }), ({ const Value t68838[] = {Value((num(add(m3_36218, s2_36297)) - 0.8)), Value((num(o_36298) - 0.3)), Value(h4_36299)}; call(a2_36222, undefined, t68838, uint32_t(3)); })})}; call(G.pane4_3593, undefined, t68834, uint32_t(2)); });
}
(void)({ const Value t68839 = get(out10_36216, NM(293), SITE(42195)); ({ const Value t68840[] = {({ Obj* t68841 = object(7); t68841->put(NM(259), ({ const Value t68842[] = {add(m3_36218, s2_36297), o_36298, Value((num(top3_36283) - 0.1))}; call(a2_36222, undefined, t68842, uint32_t(3)); })); t68841->put(NM(165), Value(2.8)); t68841->put(NM(167), listed({Value(1.0), Value(0.95), Value(0.84)})); t68841->put(NM(134), Value(0.5)); t68841->put(NM(220), Value(7.0)); t68841->put(NM(1729), ({ const Value t68843[] = {add(m3_36218, s2_36297), o_36298, Value(0.06)}; call(a2_36222, undefined, t68843, uint32_t(3)); })); copyInto(t68841, (equal(get(get(w_36217, NM(79), SITE(42196)), NM(50), SITE(42197)), TX(82)) ? made(SHAPE(629), {Value(1.0)}) : Value(object()))); Value{t68841}; })}; invoke(t68839, NM(2), SITE(42198), t68840, uint32_t(1)); }); });
}
}
}
}
}
if (truthy(({ const Value t68844[] = {w_36217, i_36214}; call(G.hasWord_3606, undefined, t68844, uint32_t(2)); }))) {
(void)({ const Value t68845 = get(out10_36216, NM(472), SITE(42199)); ({ const Value t68846[] = {made(SHAPE(630), {TX(2503), i_36214, Value((num(m3_36218) - 8.0)), Value(1.0)})}; invoke(t68845, NM(2), SITE(42200), t68846, uint32_t(1)); }); });
}
Value R5_36238 = ({ const Value t68847[] = {w_36217, i_36214}; call(G.roomOf_1448, undefined, t68847, uint32_t(2)); }); double b0_36239 = (num((truthy(R5_36238) ? get(R5_36238, NM(134), SITE(42201)) : Value((-6.0)))) - 3.1); Value b1_36240 = add((truthy(R5_36238) ? get(R5_36238, NM(135), SITE(42202)) : Value(7.0)), Value(3.1));
(void)({ const Value t68848[] = {Value((num(m3_36218) - num(b1_36240))), Value((num(m3_36218) - b0_36239)), ({ const Value t68849[] = {i_36214, m3_36218}; call(G.tar4_3760, undefined, t68849, uint32_t(2)); }), Value((G.SHOP2_3758 + 0.1)), G.WALK2_3751, Value(0.14), Value(5.0)}; call(flat11_36223, undefined, t68848, uint32_t(7)); });
{
double e_36300 = (G.SHOP2_3758 + 0.1); Value k_36301 = listed({Value((num(element(G.WALK2_3751, 0.0)) * 0.8)), Value((num(element(G.WALK2_3751, 1.0)) * 0.8)), Value((num(element(G.WALK2_3751, 2.0)) * 0.8))});
(void)({ const Value t68850 = L3_36213; ({ const Value t68851[] = {({ const Value t68852[] = {Value((num(m3_36218) - num(b1_36240))), Value(e_36300), Value((-0.1))}; call(a2_36222, undefined, t68852, uint32_t(3)); }), ({ const Value t68853[] = {Value((num(m3_36218) - b0_36239)), Value(e_36300), Value((-0.1))}; call(a2_36222, undefined, t68853, uint32_t(3)); }), ({ const Value t68854[] = {Value((num(m3_36218) - b0_36239)), Value(e_36300), Value(0.14)}; call(a2_36222, undefined, t68854, uint32_t(3)); }), ({ const Value t68855[] = {Value((num(m3_36218) - num(b1_36240))), Value(e_36300), Value(0.14)}; call(a2_36222, undefined, t68855, uint32_t(3)); }), k_36301, Value(3.0)}; invoke(t68850, NM(1665), SITE(42203), t68851, uint32_t(6)); }); });
for (Walk t68856(listed({Value((num(m3_36218) - num(b1_36240))), Value((num(m3_36218) - b0_36239))})); t68856.next();) { Value q2_36302 = t68856.now();
(void)({ const Value t68857 = L3_36213; ({ const Value t68858[] = {({ const Value t68859[] = {q2_36302, ({ const Value t68860[] = {i_36214, m3_36218}; call(G.tar4_3760, undefined, t68860, uint32_t(2)); }), Value((-0.1))}; call(a2_36222, undefined, t68859, uint32_t(3)); }), ({ const Value t68861[] = {q2_36302, Value(e_36300), Value((-0.1))}; call(a2_36222, undefined, t68861, uint32_t(3)); }), ({ const Value t68862[] = {q2_36302, Value(e_36300), Value(0.14)}; call(a2_36222, undefined, t68862, uint32_t(3)); }), ({ const Value t68863[] = {q2_36302, ({ const Value t68864[] = {i_36214, m3_36218}; call(G.tar4_3760, undefined, t68864, uint32_t(2)); }), Value(0.14)}; call(a2_36222, undefined, t68863, uint32_t(3)); }), k_36301, Value(3.0)}; invoke(t68857, NM(1665), SITE(42204), t68858, uint32_t(6)); }); });
}
}
(void)({ const Value t68865 = get(out10_36216, NM(472), SITE(42205)); ({ const Value t68866[] = {made(SHAPE(631), {TX(1484), ({ const Value t68867 = G.BARE3_3755; ({ const Value t68868[] = {kind3_36236}; invoke(t68867, NM(58), SITE(42206), t68868, uint32_t(1)); }); }), i_36214, m3_36218, m3_36218, listed({Value(b0_36239), b1_36240, Value(0.14)}), Value(1.0)}), made(SHAPE(630), {TX(2504), i_36214, Value((num(m3_36218) - 74.0)), Value(1.0)})}; invoke(t68865, NM(2), SITE(42207), t68866, uint32_t(2)); }); });
(void)({ const Value t68871 = ({ const Value t68870 = out10_36216; Value t68869 = get(t68870, NM(1549), SITE(42208)); if (!truthy(t68869)) { t68869 = Value(array()); set(t68870, NM(1549), t68869, SITE(42209)); } t68869; }); ({ const Value t68872[] = {made(SHAPE(632), {({ const Value t68873[] = {m3_36218, Value((G.SHOP2_3758 - 0.4)), Value(1.8)}; call(a2_36222, undefined, t68873, uint32_t(3)); })})}; invoke(t68871, NM(2), SITE(42210), t68872, uint32_t(1)); }); });
if (equal(get(get(w_36217, NM(79), SITE(42211)), NM(50), SITE(42212)), TX(164))) {
(void)({ const Value t68874[] = {({ const Value t68875[] = {sc_36212, L3_36213, at15_36215, out10_36216}; call(G.tools_3764, undefined, t68875, uint32_t(4)); }), L3_36213, i_36214, G.tar4_3760, listed({Value(b0_36239), (equal(kind3_36236, TX(2083)) ? Value(13.4) : (equal(kind3_36236, TX(40)) ? Value(11.8) : b1_36240))})}; call(G.wall2_7172, undefined, t68874, uint32_t(5)); });
}
return undefined;
}
// function 112440
Value w4268(const Call& c) { (void)c;     Value s2_36393 = c[0]; 
return get(s2_36393, NM(1022), SITE(42714));
}
// function 112570
Value w4278(const Call& c) { Globals& G = *now_; (void)c;   const Value x_36452 = c.fn->held_()[0]; const double d_36453 = num(c.fn->held_()[1]);  Value q2_36454 = c[0]; 
return (less(({ const Value t69428[] = {Value((num(element(q2_36454, 0.0)) - num(x_36452)))}; call(G.abs10_3806, undefined, t69428, uint32_t(1)); }), Value(0.03), 0) ? listed({add(element(q2_36454, 0.0), Value(d_36453)), element(q2_36454, 1.0)}) : q2_36454);
}
// roof5 112835
Value w4311(const Call& c) { Globals& G = *now_; (void)c;   const Value c0_36543 = c.fn->held_()[0]; const Value c1_36544 = c.fn->held_()[1]; const Value s2_36559 = c.fn->held_()[2]; Box* D10_36572 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* B13_36571 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* col_36570 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value tone3_36540 = c.fn->held_()[6]; Box* over23_36577 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value cut3_36542 = c.fn->held_()[8]; const Value card4_36538 = c.fn->held_()[9]; Box* ex_36566 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* eb_36567 = reinterpret_cast<Box*>(c.fn->held_()[11].b); const Value U2_36549 = c.fn->held_()[12]; const Value V5_36541 = c.fn->held_()[13]; Box* at15_36565 = reinterpret_cast<Box*>(c.fn->held_()[14].b); const Value f3_36537 = c.fn->held_()[15];  Value r4_36580 = c[0]; Value wall5_36581 = c[1]; 
if (equal(get(r4_36580, NM(57), SITE(43280)), TX(1954))) {
return undefined;
}
Value rp_36582 = (({ Value t69805 = get(r4_36580, NM(657), SITE(43283)); !equal(t69805, ({ 0.0; undefined; })); }) ? get(r4_36580, NM(259), SITE(43281)) : f4306(get(r4_36580, NM(259), SITE(43282)), cut3_36542, c0_36543, c1_36544));
if (!truthy(rp_36582)) {
return undefined;
}
double X02_36583 = Jmax(num(get(r4_36580, NM(260), SITE(43284))), num(c0_36543)); double X12_36584 = Jmin(num(get(r4_36580, NM(261), SITE(43285))), num(c1_36544)); bool hill2_36585 = ({ Value t69806 = get(r4_36580, NM(657), SITE(43286)); !equal(t69806, ({ 0.0; undefined; })); }); Value o_36586 = (hill2_36585 ? Value(0.0) : ({ const Value t69807[] = {Value((({ Value t69808 = get(r4_36580, NM(4), SITE(43287)); (num(t69808) - num(get(s2_36559, NM(4), SITE(43288)))); }) / 2.0)), Value(0.2), Value(1.4)}; call(G.clamp4_256, undefined, t69807, uint32_t(3)); })); Value rise_36587 = get(r4_36580, NM(209), SITE(43289)); Value back5_36588 = ({ const Value t69810 = get(r4_36580, NM(657), SITE(43290)); !t69810.none() ? t69810 : Value(({ Value t69809 = add(Value((num(D10_36572->v) / 2.0)), o_36586); Jmin(num(t69809), ((1.2 * num(get(r4_36580, NM(209), SITE(43291)))) + 0.3)); })); }); Value rear2_36589 = (hill2_36585 ? back5_36588 : Value((num(add(D10_36572->v, Value((2.0 * num(o_36586))))) - num(back5_36588)))); Value bf_36590 = Value(function(w4312, "bf", 1, {Value(reinterpret_cast<uint64_t>(B13_36571), 0), o_36586, r4_36580, rise_36587, back5_36588}, 2)); Value bb_36591 = Value(function(w4313, "bb", 1, {Value(reinterpret_cast<uint64_t>(B13_36571), 0), Value(reinterpret_cast<uint64_t>(D10_36572), 0), o_36586, r4_36580, rise_36587, rear2_36589}, 2)); double g_36592 = Jhypot(num(rise_36587), num(back5_36588)); Value rc2_36593 = (hill2_36585 ? col_36570->v : ({ const Value t69815 = f4342(r4_36580, card4_36538, tone3_36540); truthy(t69815) ? t69815 : ({ const Value t69811 = tone3_36540; ({ const Value t69812[] = {Value((num(({ Value t69813 = get(r4_36580, NM(260), SITE(43292)); add(t69813, get(r4_36580, NM(261), SITE(43293))); })) / 2.0)), ({ Value t69814 = get(r4_36580, NM(262), SITE(43294)); add(t69814, Value((0.3 * num(get(r4_36580, NM(209), SITE(43295)))))); })}; invoke(t69811, NM(1066), SITE(43296), t69812, uint32_t(2)); }); }); })); Value C6_36594 = ({ const Value t69816 = get(tone3_36540, NM(278), SITE(43297)); truthy(t69816) ? t69816 : rc2_36593; }); Value uv_36595 = Value(function(w4314, "uv", 2, {r4_36580, Value(g_36592), rise_36587}, 2));
(void)({ const double t69817 = 0.0; set(over23_36577->v, NM(55), Value(t69817), SITE(43298)); t69817; });
(void)({ const double t69818 = 0.0; set(over23_36577->v, NM(1007), Value(t69818), SITE(43299)); t69818; });
(void)({ Value t69822 = ({ double t69819 = (num(back5_36588) / g_36592); f4340(Value(0.0), t69819, ((-num(rise_36587)) / g_36592), ex_36566, eb_36567); }); f4345(rp_36582, bf_36590, t69822, (hill2_36585 ? ({ const Value t69820 = get(s2_36559, NM(167), SITE(43300)); truthy(t69820) ? t69820 : rc2_36593; }) : ({ const Value t69821 = get(r4_36580, NM(167), SITE(43301)); truthy(t69821) ? t69821 : rc2_36593; })), U2_36549, over23_36577, s2_36559, f3_36537, V5_36541, at15_36565); });
for (Walk t69823(({ const Value t69824[] = {rp_36582}; call(G.pieces2_3826, undefined, t69824, uint32_t(1)); })); t69823.next();) { Value q2_36603 = t69823.now();
(void)({ Value t69828 = ({ const Value t69825 = q2_36603; ({ const Value t69826[] = {Value(function(w4315, "", 1, {bb_36591, Value(reinterpret_cast<uint64_t>(B13_36571), 0), Value(reinterpret_cast<uint64_t>(D10_36572), 0), o_36586, r4_36580, rise_36587, rear2_36589}, 2))}; invoke(t69825, NM(16), SITE(43302), t69826, uint32_t(1)); }); }); double t69829 = G.ROOF6_3835; f4343(t69828, t69829, C6_36594, ({ double t69827 = (num(back5_36588) / g_36592); f4340(Value(0.0), t69827, (num(rise_36587) / g_36592), ex_36566, eb_36567); }), uv_36595, undefined, V5_36541, at15_36565); });
}
Value tp_36596 = ({ const Value t69830[] = {get(r4_36580, NM(259), SITE(43303)), Value((num(get(r4_36580, NM(263), SITE(43304))) - 0.02))}; call(G.span5_3808, undefined, t69830, uint32_t(2)); });
if (truthy(({ const bool t69831 = (hill2_36585 && less(back5_36588, Value(((num(D10_36572->v) / 2.0) - 0.1)), 0)); !t69831 ? Value(t69831) : tp_36596; }))) {
(void)({ Value t69834 = listed({listed({element(tp_36596, 0.0), get(r4_36580, NM(263), SITE(43305)), add(B13_36571->v, back5_36588)}), listed({element(tp_36596, 1.0), get(r4_36580, NM(263), SITE(43306)), add(B13_36571->v, back5_36588)}), listed({element(tp_36596, 1.0), get(r4_36580, NM(263), SITE(43307)), Value((num(add(B13_36571->v, D10_36572->v)) - num(back5_36588)))}), listed({element(tp_36596, 0.0), get(r4_36580, NM(263), SITE(43308)), Value((num(add(B13_36571->v, D10_36572->v)) - num(back5_36588)))})}); double t69835 = G.PLAIN5_3836; Value t69836 = ({ const Value t69833 = get(tone3_36540, NM(278), SITE(43309)); truthy(t69833) ? t69833 : ({ const Value t69832[] = {col_36570->v, Value(1.05)}; call(G.dark3_3839, undefined, t69832, uint32_t(2)); }); }); f4343(t69834, t69835, t69836, listed({Value(0.0), Value(1.0), Value(0.0)}), undefined, undefined, V5_36541, at15_36565); });
}
if (!hill2_36585) {
(void)({ Value t69838 = listed({listed({Value(X02_36583), get(r4_36580, NM(262), SITE(43310)), Value((num(B13_36571->v) - num(o_36586)))}), listed({Value(X12_36584), get(r4_36580, NM(262), SITE(43311)), Value((num(B13_36571->v) - num(o_36586)))}), listed({Value(X12_36584), get(r4_36580, NM(262), SITE(43312)), add(add(B13_36571->v, D10_36572->v), o_36586)}), listed({Value(X02_36583), get(r4_36580, NM(262), SITE(43313)), add(add(B13_36571->v, D10_36572->v), o_36586)})}); double t69839 = G.PLAIN5_3836; Value t69840 = ({ const Value t69837[] = {col_36570->v, Value(0.42)}; call(G.dark3_3839, undefined, t69837, uint32_t(2)); }); f4343(t69838, t69839, t69840, f4340(Value(0.0), (-1.0), 0.0, ex_36566, eb_36567), undefined, undefined, V5_36541, at15_36565); });
}
Value ys_36597 = ({ const Value t69847 = ({ const Value t69845 = ({ Arr* t69841 = array(1); spread(t69841, ({ const Value t69842[] = {({ const Value t69843 = get(r4_36580, NM(259), SITE(43314)); ({ const Value t69844[] = {Value(function(w4316, "", 1, {}, 2))}; invoke(t69843, NM(16), SITE(43315), t69844, uint32_t(1)); }); })}; construct(global(NM(488), SITE(43316)), t69842, uint32_t(1)); })); Value{t69841}; }); ({ const Value t69846[] = {Value(function(w4317, "", 2, {}, 2))}; invoke(t69845, NM(68), SITE(43317), t69846, uint32_t(1)); }); }); ({ const Value t69848[] = {Value(function(w4318, "", 3, {}, 2))}; invoke(t69847, NM(53), SITE(43318), t69848, uint32_t(1)); }); });
if (less(lengthOf(ys_36597, SITE(43319)), Value(2.0), 0)) {
return undefined;
}
Value lv_36598 = ({ const Value t69849 = ys_36597; ({ const Value t69850[] = {Value(function(w4319, "", 2, {r4_36580, ys_36597}, 2))}; invoke(t69849, NM(16), SITE(43320), t69850, uint32_t(1)); }); });
for (Walk t69851(listed({listed({Value(0.0), Value((-1.0))}), listed({Value(1.0), Value(1.0)})})); t69851.next();) { const Value t69852 = listOf(t69851.now()); Value i_36613 = element(t69852, 0.0); Value sx_36614 = element(t69852, 1.0);
{
if ((truthy(i_36613) ? less(get(r4_36580, NM(261), SITE(43321)), c1_36544, 1) : less(get(r4_36580, NM(260), SITE(43322)), c0_36543, 0))) {
continue;
}
Value hip_36615 = ({ const bool t69854 = hill2_36585; t69854 ? Value(t69854) : ({ const Value t69853[] = {r4_36580, i_36613}; call(G.hips_3840, undefined, t69853, uint32_t(2)); }); });
{ double k_36616 = 0.0;
for (; ({ double t69856 = (k_36616 + 1.0); less(Value(t69856), lengthOf(lv_36598, SITE(43323)), 0); }); (k_36616 = (k_36616 + 1.0))) {
{
const Value t69857 = listOf(element(lv_36598, k_36616)); Value ya_36617 = element(t69857, 0.0); Value a2_36618 = element(t69857, 1.0); const Value t69858 = listOf(element(lv_36598, (k_36616 + 1.0))); Value yb_36619 = element(t69858, 0.0); Value b_36620 = element(t69858, 1.0); Value q2_36621 = listed({listed({element(a2_36618, i_36613), ya_36617, Value(f4312(ya_36617, B13_36571, o_36586, r4_36580, rise_36587, back5_36588))}), listed({element(a2_36618, i_36613), ya_36617, Value(f4313(ya_36617, B13_36571, D10_36572, o_36586, r4_36580, rise_36587, rear2_36589))}), listed({element(b_36620, i_36613), yb_36619, Value(f4313(yb_36619, B13_36571, D10_36572, o_36586, r4_36580, rise_36587, rear2_36589))}), listed({element(b_36620, i_36613), yb_36619, Value(f4312(yb_36619, B13_36571, o_36586, r4_36580, rise_36587, back5_36588))})});
if (truthy(hip_36615)) {
{
double h4_36622 = (num(yb_36619) - num(ya_36617)); double d_36623 = (num(sx_36614) * ({ Value t69859 = element(a2_36618, i_36613); (num(t69859) - num(element(b_36620, i_36613))); })); double e_36624 = ({ const double t69860 = Jhypot(h4_36622, d_36623); truthy(t69860) ? t69860 : 1.0; });
(void)({ double t69861 = G.ROOF6_3835; Value t69862 = f4340(Value(((num(sx_36614) * h4_36622) / e_36624)), (d_36623 / e_36624), 0.0, ex_36566, eb_36567); f4343(q2_36621, t69861, C6_36594, t69862, Value(function(w4320, "", 3, {r4_36580, Value(g_36592), rise_36587}, 2)), undefined, V5_36541, at15_36565); });
}
} else {
for (Walk t69863(listed({bf_36590, bb_36591})); t69863.next();) { Value t_36628 = t69863.now();
(void)({ Value t69869 = listed({listed({element(a2_36618, i_36613), Value((num(ya_36617) - 0.24)), ({ const Value t69864[] = {ya_36617}; call(t_36628, undefined, t69864, uint32_t(1)); })}), listed({element(a2_36618, i_36613), ya_36617, ({ const Value t69865[] = {ya_36617}; call(t_36628, undefined, t69865, uint32_t(1)); })}), listed({element(b_36620, i_36613), yb_36619, ({ const Value t69866[] = {yb_36619}; call(t_36628, undefined, t69866, uint32_t(1)); })}), listed({element(b_36620, i_36613), Value((num(yb_36619) - 0.24)), ({ const Value t69867[] = {yb_36619}; call(t_36628, undefined, t69867, uint32_t(1)); })})}); double t69870 = G.PLAIN5_3836; Value t69871 = ({ const Value t69868[] = {rc2_36593, Value(0.78)}; call(G.dark3_3839, undefined, t69868, uint32_t(2)); }); f4343(t69869, t69870, t69871, f4340(sx_36614, 0.0, 0.0, ex_36566, eb_36567), undefined, undefined, V5_36541, at15_36565); });
}
}
}
} }
if (!truthy(hip_36615)) {
{
Value x_36629 = element(({ const Value t69873 = ({ const Value t69872[] = {get(s2_36559, NM(259), SITE(43324)), Value((num(get(s2_36559, NM(263), SITE(43325))) - 0.06))}; call(G.span5_3808, undefined, t69872, uint32_t(2)); }); truthy(t69873) ? t69873 : listed({get(s2_36559, NM(260), SITE(43326)), get(s2_36559, NM(261), SITE(43327))}); }), i_36613); double e_36630 = ({ Value t69874 = get(r4_36580, NM(262), SITE(43328)); Jmin(num(t69874), num(get(s2_36559, NM(263), SITE(43329)))); });
(void)({ const Value t69875[] = {listed({listed({x_36629, Value(e_36630), B13_36571->v}), listed({x_36629, Value(e_36630), add(B13_36571->v, D10_36572->v)}), listed({x_36629, Value((num(get(r4_36580, NM(263), SITE(43330))) - 0.12)), add(add(Value((num(B13_36571->v) - num(o_36586))), back5_36588), Value(0.01))}), listed({x_36629, Value((num(get(r4_36580, NM(263), SITE(43331))) - 0.12)), Value((num(add(Value((num(B13_36571->v) - num(o_36586))), back5_36588)) - 0.01))})}), x_36629, sx_36614}; call(wall5_36581, undefined, t69875, uint32_t(3)); });
}
}
}
}
return undefined;
}
// function 113426
Value w4417(const Call& c) { (void)c;     Value s2_37192 = c[0]; 
return ({ Value t70635 = get(s2_37192, NM(135), SITE(43930)); add(t70635, get(s2_37192, NM(1009), SITE(43931))); });
}
// level2 114679
Value f4504(Value X_37742, Value m3_37735) { Globals& G = *now_; 
return ({ const Value t71622[] = {Value((less(X_37742, get(m3_37735, NM(78), SITE(44720)), 0) ? ((num(get(m3_37735, NM(78), SITE(44717))) - 500.0) - num(X_37742)) : (({ double t71623 = (num(X_37742) - num(get(m3_37735, NM(78), SITE(44718)))); (t71623 - num(get(m3_37735, NM(76), SITE(44719)))); }) - 700.0))), Value(0.0), Value(1600.0)}; call(G.ease_259, undefined, t71622, uint32_t(3)); });
}
// function 114882
Value w4545(const Call& c) { Globals& G = *now_; (void)c;   const Value out10_37757 = c.fn->held_()[0]; const Value cache2_37762 = c.fn->held_()[1]; const Value sc_37755 = c.fn->held_()[2]; const Value S03_37759 = c.fn->held_()[3];  Value v_37948 = c[0]; 
return ({ Value t72081 = element(v_37948, 0.0); double t72082 = ({ double t72080 = (G.EL2_3910 - 0.15); (t72080 - num(element(v_37948, 2.0))); }); f4536(t72081, Value(t72082), element(v_37948, 1.0), out10_37757, cache2_37762, sc_37755, S03_37759); });
}
// Q6 115230
Value f4577(Value x_38209, Value y_38210, Value c2_38197, Value X_38199, double r_38195) { 
return listed({({ Value t72555 = element(c2_38197, 0.0); add(t72555, Value(((num(element(X_38199, 0.0)) * num(x_38209)) * r_38195))); }), ({ Value t72556 = element(c2_38197, 1.0); add(t72556, Value(((num(y_38210) * r_38195) * 0.92))); }), ({ Value t72557 = element(c2_38197, 2.0); add(t72557, Value(((num(element(X_38199, 2.0)) * num(x_38209)) * r_38195))); })});
}
// function 118622
Value w4673(const Call& c) { (void)c;     Value q2_38765 = c[0]; 
return Value(less(q2_38765, Value(0.0), 2));
}
// fine 118904
Value w4728(const Call& c) { Globals& G = *now_; (void)c;   const double k_39046 = num(c.fn->held_()[0]); const double W9_39047 = num(c.fn->held_()[1]); const double H6_39048 = num(c.fn->held_()[2]); const Value top3_39051 = c.fn->held_()[3]; const Value d_39049 = c.fn->held_()[4];  Value x_39072 = c[0]; 
Value v_39073 = ({ const Value t73633[] = {Value(((num(x_39072) * k_39046) + 4.0)), Value(4.0), Value((W9_39047 - 6.0))}; call(G.clamp4_256, undefined, t73633, uint32_t(3)); }); double i_39074 = std::floor(num(v_39073));
return ({ const Value t73634[] = {f4729(i_39074, H6_39048, top3_39051, k_39046, d_39049, W9_39047), f4729((i_39074 + 1.0), H6_39048, top3_39051, k_39046, d_39049, W9_39047), Value((num(v_39073) - i_39074))}; call(G.mix3_257, undefined, t73634, uint32_t(3)); });
}
// wide 119389
Value w4826(const Call& c) { (void)c;   const Value X__39373 = c.fn->held_()[0]; const Value skin3_39374 = c.fn->held_()[1]; const Value W9_39349 = c.fn->held_()[2]; const Value E2_39104 = c.fn->held_()[3]; const Value len2_39116 = c.fn->held_()[4];  Value y_39569 = c[0]; 
return f4801(y_39569, ({ const Value t74967 = skin3_39374; ({ const Value t74968[] = {y_39569}; invoke(t74967, NM(731), SITE(46611), t74968, uint32_t(1)); }); }), W9_39349, E2_39104, len2_39116);
}
// free 119747
Value w4899(const Call& c) { (void)c;   const Value gl_39102 = c.fn->held_()[0]; const Value tex2_39157 = c.fn->held_()[1];   
(void)({ const Value t75177 = gl_39102; ({ const Value t75178[] = {tex2_39157}; invoke(t75177, NM(1073), SITE(46701), t75178, uint32_t(1)); }); });
return undefined;
}
// glass2 119839
Value f4902(Value P16_40082, Value d_40083, Value y02_40084, Value y12_40085, Value f3_40086) { Globals& G = *now_; if (missing(f3_40086)) f3_40086 = Value(1.6); 
(void)({ const Value t75190 = P16_40082; ({ const Value t75191[] = {d_40083, Value((2.0 * num(f3_40086))), TX(260), Value(1.0)}; invoke(t75190, NM(210), SITE(46709), t75191, uint32_t(4)); }); });
(void)({ const Value t75192 = P16_40082; ({ const Value t75193[] = {d_40083, y02_40084, y12_40085, listed({listed({Value(0.0), listed({Value(27.0), Value(34.0), Value(39.0)})}), listed({Value(0.55), listed({Value(38.0), Value(48.0), Value(55.0)})}), listed({Value(1.0), G.SKY3_4054})})}; invoke(t75192, NM(271), SITE(46710), t75193, uint32_t(4)); }); });
return undefined;
}
// lug 123343
Value f4954(Value P16_40336, double x_40337, double r_40338, double w_40339, Value small11_40340) { Globals& G = *now_; 
(void)({ const Value t76060 = P16_40336; ({ const Value t76061[] = {Value(x_40337), Value(r_40338), Value(w_40339)}; invoke(t76060, NM(723), SITE(47088), t76061, uint32_t(3)); }); });
Value d_40341 = ({ const Value t76062[] = {Value((x_40337 - (w_40339 / 2.0))), Value(0.0), Value((x_40337 + (w_40339 / 2.0))), Value((2.0 * r_40338)), Value((w_40339 * 0.22))}; call(G.bx2_4044, undefined, t76062, uint32_t(5)); });
(void)({ const Value t76063 = P16_40336; ({ const Value t76064[] = {d_40341, TX(2638)}; invoke(t76063, NM(135), SITE(47089), t76064, uint32_t(2)); }); });
double n3_40342 = (truthy(small11_40340) ? 9.0 : 11.0);
{ double i_40343 = 0.0;
for (; (i_40343 < n3_40342); (i_40343 = (i_40343 + 1.0))) {
{
Value y_40344 = ({ const Value t76066[] = {Value(4.0), Value(((2.0 * r_40338) - 8.0)), Value((i_40343 / (n3_40342 - 1.0)))}; call(G.I_4042, undefined, t76066, uint32_t(3)); }); double k_40345 = (std::cos((((num(y_40344) / r_40338) - 1.0) * 1.2)) * 8.0);
(void)({ const Value t76067 = P16_40336; ({ const Value t76068[] = {glue({TX(278), Value(((x_40337 - (w_40339 / 2.0)) + 1.0)), TX(1), ({ const Value t76069[] = {Value((num(y_40344) - (k_40345 * 0.2)))}; call(G.N4_4041, undefined, t76069, uint32_t(1)); }), TX(259), Value((x_40337 - 1.0)), TX(1), ({ const Value t76070[] = {add(y_40344, Value(k_40345))}; call(G.N4_4041, undefined, t76070, uint32_t(1)); })}), Value(3.6), listed({Value(44.0), Value(48.0), Value(51.0)}), Value(1.0)}; invoke(t76067, NM(574), SITE(47090), t76068, uint32_t(4)); }); });
(void)({ const Value t76071 = P16_40336; ({ const Value t76072[] = {glue({TX(278), Value(((x_40337 + (w_40339 / 2.0)) - 1.0)), TX(1), ({ const Value t76073[] = {Value(((num(y_40344) - (k_40345 * 0.2)) + 3.0))}; call(G.N4_4041, undefined, t76073, uint32_t(1)); }), TX(259), Value((x_40337 + 1.0)), TX(1), ({ const Value t76074[] = {add(add(y_40344, Value(k_40345)), Value(3.0))}; call(G.N4_4041, undefined, t76074, uint32_t(1)); })}), Value(3.6), listed({Value(44.0), Value(48.0), Value(51.0)}), Value(1.0)}; invoke(t76071, NM(574), SITE(47091), t76072, uint32_t(4)); }); });
}
} }
(void)({ const Value t76075 = P16_40336; ({ const Value t76076[] = {d_40341, Value(0.0), Value((2.0 * r_40338)), listed({listed({Value(0.0), TX(260), Value(0.5)}), listed({Value(0.4), TX(260), Value(0.0)}), listed({Value(1.0), TX(260), Value(0.1)})})}; invoke(t76075, NM(1871), SITE(47092), t76076, uint32_t(4)); }); });
return undefined;
}
// at15 137006
Value w4973(const Call& c) { (void)c;   const Value x_40464 = c.fn->held_()[0]; const Value d_40465 = c.fn->held_()[1];  Value a2_40469 = c[0]; Value b_40470 = c[1]; Value t76419 = c[2]; if (t76419.undef()) t76419 = Value(1.0); Value k_40471 = t76419; 
return listed({Value((num(add(x_40464, Value(((num(d_40465) * ({ double t76420 = (num(a2_40469) * 0.87); (t76420 + (num(b_40470) * 0.5)); })) * 0.76)))) * num(k_40471))), Value((((-7.4) + (({ double t76421 = (num(b_40470) * 0.87); (t76421 - (num(a2_40469) * 0.5)); }) * 0.76)) * num(k_40471)))});
}
// tone3 147188
Value f5076(double v_41359, Value light5_41345, Value c2_41353) { 
return ({ const Value t78145 = light5_41345; ({ const Value t78146[] = {({ const Value t78147 = c2_41353; ({ const Value t78148[] = {Value(function(w5077, "", 1, {Value(v_41359)}, 2))}; invoke(t78147, NM(16), SITE(48437), t78148, uint32_t(1)); }); })}; invoke(t78145, NM(302), SITE(48438), t78146, uint32_t(1)); }); });
}
// moment 157276
Value f5159(Value t_41780) { Globals& G = *now_; 
(void)(t_41780 = Value(({ Value t78994 = t_41780; Jmod(num(t78994), G.ROUND_5010); })));
return made(SHAPE(729), {Value((24.0 * num(({ double t79001 = ({ double t78999 = ({ Value t78997 = ({ const Value t78995[] = {Value(0.7), Value(1.25), t_41780}; call(G.ease12_5008, undefined, t78995, uint32_t(3)); }); (num(t78997) - num(({ const Value t78996[] = {Value(2.0), Value(2.5), t_41780}; call(G.ease12_5008, undefined, t78996, uint32_t(3)); }))); }); (t78999 - num(({ const Value t78998[] = {Value(4.2), Value(4.75), t_41780}; call(G.ease12_5008, undefined, t78998, uint32_t(3)); }))); }); add(Value(t79001), ({ const Value t79000[] = {Value(5.5), Value(6.0), t_41780}; call(G.ease12_5008, undefined, t79000, uint32_t(3)); })); })))), Value(({ Value t79004 = add(Value(1.0), ({ const Value t79002[] = {Value(1.05), Value(1.95), t_41780}; call(G.ease12_5008, undefined, t79002, uint32_t(3)); })); (num(t79004) - num(({ const Value t79003[] = {Value(4.55), Value(5.45), t_41780}; call(G.ease12_5008, undefined, t79003, uint32_t(3)); }))); }))});
}
// builder 158352
Value f5163(Value K_41812) { Globals& G = *now_; 
Box* HANDS2_41814 = box();
Box* FAULTS2_41815 = box();
Box* GEAR2_41816 = box();
Box* RIVALS2_41817 = box();
Box* note2_41818 = box();
Box* pay2_41819 = box();
Box* cash3_41820 = box();
Box* known5_41823 = box();
Box* stamp3_41825 = box();
Box* own9_41826 = box();
Box* ready7_41827 = box();
Box* between6_41829 = box();
Box* pick6_41830 = box();
Box* die2_41831 = box();
Box* ch2_41832 = box();
Box* go4_41833 = box();
Box* cond2_41834 = box();
Box* carName2_41835 = box();
Box* ours3_41836 = box();
Box* the2_41837 = box();
Box* a2_41839 = box();
Box* makeCar2_41840 = box();
Box* he2_41841 = box();
Box* his2_41842 = box();
Box* cap4_41843 = box();
Box* low9_41844 = box();
Box* money2_41845 = box();
Box* round53_41846 = box();
Box* clamp54_41847 = box();
Box* sec7_41848 = box();
Box* par_41849 = box();
Box* needs2_41850 = box();
Box* worth3_41852 = box();
Box* canHave2_41853 = box();
Box* show4_41854 = box();
Box* sponsorOffers2_41855 = box();
Box* OWNED2_41872 = box();
Box* bodily_41873 = box();
Box* fell_41881 = box();
Value did_41876 = Value(function(w5168, "did", 5, {Value(reinterpret_cast<uint64_t>(FAULTS2_41815), 0), Value(reinterpret_cast<uint64_t>(cap4_41843), 0), Value(reinterpret_cast<uint64_t>(the2_41837), 0), Value(reinterpret_cast<uint64_t>(canHave2_41853), 0), Value(reinterpret_cast<uint64_t>(bodily_41873), 0), Value(reinterpret_cast<uint64_t>(known5_41823), 0), Value(reinterpret_cast<uint64_t>(stamp3_41825), 0), Value(reinterpret_cast<uint64_t>(sponsorOffers2_41855), 0), Value(reinterpret_cast<uint64_t>(OWNED2_41872), 0)}, 0));
fell_41881->v = Value(function(w5177, "fell", 3, {Value(reinterpret_cast<uint64_t>(stamp3_41825), 0), Value(reinterpret_cast<uint64_t>(note2_41818), 0)}, 0));
Value answer3_41886 = Value(function(w5182, "answer3", 3, {Value(reinterpret_cast<uint64_t>(stamp3_41825), 0), Value(reinterpret_cast<uint64_t>(note2_41818), 0), Value(reinterpret_cast<uint64_t>(a2_41839), 0), Value(reinterpret_cast<uint64_t>(own9_41826), 0), Value(reinterpret_cast<uint64_t>(cash3_41820), 0), Value(reinterpret_cast<uint64_t>(pay2_41819), 0), Value(reinterpret_cast<uint64_t>(worth3_41852), 0), Value(reinterpret_cast<uint64_t>(bodily_41873), 0), Value(reinterpret_cast<uint64_t>(show4_41854), 0), Value(reinterpret_cast<uint64_t>(money2_41845), 0), Value(reinterpret_cast<uint64_t>(between6_41829), 0), Value(reinterpret_cast<uint64_t>(known5_41823), 0), Value(reinterpret_cast<uint64_t>(OWNED2_41872), 0), Value(reinterpret_cast<uint64_t>(makeCar2_41840), 0), Value(reinterpret_cast<uint64_t>(pick6_41830), 0), Value(reinterpret_cast<uint64_t>(carName2_41835), 0), Value(reinterpret_cast<uint64_t>(low9_41844), 0), Value(reinterpret_cast<uint64_t>(FAULTS2_41815), 0)}, 0));
Value week2_41887 = Value(function(w5184, "week2", 1, {Value(reinterpret_cast<uint64_t>(stamp3_41825), 0), Value(reinterpret_cast<uint64_t>(die2_41831), 0), Value(reinterpret_cast<uint64_t>(own9_41826), 0), Value(reinterpret_cast<uint64_t>(fell_41881), 0), Value(reinterpret_cast<uint64_t>(note2_41818), 0), Value(reinterpret_cast<uint64_t>(cap4_41843), 0), Value(reinterpret_cast<uint64_t>(RIVALS2_41817), 0), Value(reinterpret_cast<uint64_t>(he2_41841), 0), Value(reinterpret_cast<uint64_t>(his2_41842), 0), Value(reinterpret_cast<uint64_t>(a2_41839), 0)}, 0));
Value door4_41893 = Value(function(w5190, "door4", 2, {Value(reinterpret_cast<uint64_t>(cap4_41843), 0), Value(reinterpret_cast<uint64_t>(stamp3_41825), 0), Value(reinterpret_cast<uint64_t>(die2_41831), 0)}, 0));
Value page4_41894 = Value(function(w5195, "page4", 2, {Value(reinterpret_cast<uint64_t>(own9_41826), 0), K_41812, Value(reinterpret_cast<uint64_t>(ours3_41836), 0), Value(reinterpret_cast<uint64_t>(cap4_41843), 0), Value(reinterpret_cast<uint64_t>(sec7_41848), 0), Value(reinterpret_cast<uint64_t>(par_41849), 0), Value(reinterpret_cast<uint64_t>(ch2_41832), 0), Value(reinterpret_cast<uint64_t>(go4_41833), 0), Value(reinterpret_cast<uint64_t>(money2_41845), 0), Value(reinterpret_cast<uint64_t>(stamp3_41825), 0), Value(reinterpret_cast<uint64_t>(low9_41844), 0), Value(reinterpret_cast<uint64_t>(HANDS2_41814), 0), Value(reinterpret_cast<uint64_t>(ready7_41827), 0), Value(reinterpret_cast<uint64_t>(cond2_41834), 0), Value(reinterpret_cast<uint64_t>(round53_41846), 0), Value(reinterpret_cast<uint64_t>(clamp54_41847), 0), Value(reinterpret_cast<uint64_t>(needs2_41850), 0), Value(reinterpret_cast<uint64_t>(GEAR2_41816), 0), Value(reinterpret_cast<uint64_t>(die2_41831), 0)}, 0));
Value wonder_41898 = Value(function(w5211, "wonder", 2, {Value(reinterpret_cast<uint64_t>(stamp3_41825), 0), Value(reinterpret_cast<uint64_t>(ours3_41836), 0), K_41812, Value(reinterpret_cast<uint64_t>(ch2_41832), 0)}, 0));
const Value t79050 = K_41812; needObject(t79050); Value CARS5_41813 = get(t79050, NM(1952), SITE(48993)); HANDS2_41814->v = get(t79050, NM(1953), SITE(48994)); FAULTS2_41815->v = get(t79050, NM(1954), SITE(48995)); GEAR2_41816->v = get(t79050, NM(1955), SITE(48996)); RIVALS2_41817->v = get(t79050, NM(1956), SITE(48997)); note2_41818->v = get(t79050, NM(512), SITE(48998)); pay2_41819->v = get(t79050, NM(1010), SITE(48999)); cash3_41820->v = get(t79050, NM(862), SITE(49000)); Value evening2_41821 = get(t79050, NM(1957), SITE(49001)); Value need3_41822 = get(t79050, NM(1246), SITE(49002)); known5_41823->v = get(t79050, NM(1958), SITE(49003)); Value learn3_41824 = get(t79050, NM(1959), SITE(49004)); stamp3_41825->v = get(t79050, NM(1382), SITE(49005)); own9_41826->v = get(t79050, NM(133), SITE(49006)); ready7_41827->v = get(t79050, NM(1960), SITE(49007)); Value hit3_41828 = get(t79050, NM(1005), SITE(49008)); between6_41829->v = get(t79050, NM(1417), SITE(49009)); pick6_41830->v = get(t79050, NM(1066), SITE(49010)); die2_41831->v = get(t79050, NM(1961), SITE(49011)); ch2_41832->v = get(t79050, NM(1193), SITE(49012)); go4_41833->v = get(t79050, NM(1065), SITE(49013)); cond2_41834->v = get(t79050, NM(1962), SITE(49014)); carName2_41835->v = get(t79050, NM(1963), SITE(49015)); ours3_41836->v = get(t79050, NM(143), SITE(49016)); the2_41837->v = get(t79050, NM(1964), SITE(49017)); Value The2_41838 = get(t79050, NM(1965), SITE(49018)); a2_41839->v = get(t79050, NM(134), SITE(49019)); makeCar2_41840->v = get(t79050, NM(1966), SITE(49020)); he2_41841->v = get(t79050, NM(931), SITE(49021)); his2_41842->v = get(t79050, NM(1967), SITE(49022)); cap4_41843->v = get(t79050, NM(118), SITE(49023)); low9_41844->v = get(t79050, NM(484), SITE(49024)); money2_41845->v = get(t79050, NM(1968), SITE(49025)); round53_41846->v = get(t79050, NM(1969), SITE(49026)); clamp54_41847->v = get(t79050, NM(1521), SITE(49027)); sec7_41848->v = get(t79050, NM(1856), SITE(49028)); par_41849->v = get(t79050, NM(1940), SITE(49029)); needs2_41850->v = get(t79050, NM(1970), SITE(49030)); Value free4_41851 = get(t79050, NM(504), SITE(49031)); worth3_41852->v = get(t79050, NM(1971), SITE(49032)); canHave2_41853->v = get(t79050, NM(1972), SITE(49033)); show4_41854->v = get(t79050, NM(589), SITE(49034)); sponsorOffers2_41855->v = get(t79050, NM(1973), SITE(49035));





OWNED2_41872->v = listed({TX(2814), TX(1458), TX(2815), TX(2816), TX(2817), TX(663), TX(2463), TX(2649), TX(2818), TX(2469), TX(2819), TX(66), TX(2820), TX(2821), TX(2822), TX(2823), TX(2824), TX(2825)}); bodily_41873->v = Value(function(w5233, "bodily", 1, {Value(reinterpret_cast<uint64_t>(FAULTS2_41815), 0)}, 2));



Value A3_41879 = made(SHAPE(731), {Value(function(w5239, "rumour", 2, {free4_41851, Value(reinterpret_cast<uint64_t>(own9_41826), 0), need3_41822, evening2_41821, Value(reinterpret_cast<uint64_t>(note2_41818), 0), Value(reinterpret_cast<uint64_t>(the2_41837), 0)}, 0)), Value(function(w5241, "engine", 4, {free4_41851, Value(reinterpret_cast<uint64_t>(own9_41826), 0), need3_41822, Value(reinterpret_cast<uint64_t>(ready7_41827), 0), evening2_41821, Value(reinterpret_cast<uint64_t>(FAULTS2_41815), 0), Value(reinterpret_cast<uint64_t>(show4_41854), 0), Value(reinterpret_cast<uint64_t>(note2_41818), 0), Value(reinterpret_cast<uint64_t>(the2_41837), 0), Value(reinterpret_cast<uint64_t>(cash3_41820), 0), Value(reinterpret_cast<uint64_t>(pay2_41819), 0), Value(reinterpret_cast<uint64_t>(between6_41829), 0), Value(reinterpret_cast<uint64_t>(canHave2_41853), 0), hit3_41828, Value(reinterpret_cast<uint64_t>(pick6_41830), 0), Value(reinterpret_cast<uint64_t>(cap4_41843), 0), Value(reinterpret_cast<uint64_t>(money2_41845), 0), Value(reinterpret_cast<uint64_t>(stamp3_41825), 0)}, 0)), Value(function(w5246, "begin", 3, {free4_41851, Value(reinterpret_cast<uint64_t>(own9_41826), 0), need3_41822, Value(reinterpret_cast<uint64_t>(ready7_41827), 0), Value(reinterpret_cast<uint64_t>(cash3_41820), 0), Value(reinterpret_cast<uint64_t>(pay2_41819), 0), K_41812, Value(reinterpret_cast<uint64_t>(stamp3_41825), 0), Value(reinterpret_cast<uint64_t>(bodily_41873), 0), Value(reinterpret_cast<uint64_t>(OWNED2_41872), 0), Value(reinterpret_cast<uint64_t>(FAULTS2_41815), 0)}, 0)), Value(function(w5252, "step", 4, {free4_41851, Value(reinterpret_cast<uint64_t>(own9_41826), 0), need3_41822, Value(reinterpret_cast<uint64_t>(stamp3_41825), 0), Value(reinterpret_cast<uint64_t>(cash3_41820), 0), Value(reinterpret_cast<uint64_t>(pay2_41819), 0), K_41812, Value(reinterpret_cast<uint64_t>(note2_41818), 0), The2_41838, hit3_41828, did_41876, Value(reinterpret_cast<uint64_t>(HANDS2_41814), 0), Value(reinterpret_cast<uint64_t>(show4_41854), 0), Value(reinterpret_cast<uint64_t>(clamp54_41847), 0), Value(reinterpret_cast<uint64_t>(round53_41846), 0), Value(reinterpret_cast<uint64_t>(FAULTS2_41815), 0), Value(reinterpret_cast<uint64_t>(cap4_41843), 0), Value(reinterpret_cast<uint64_t>(the2_41837), 0), Value(reinterpret_cast<uint64_t>(canHave2_41853), 0), Value(reinterpret_cast<uint64_t>(bodily_41873), 0), Value(reinterpret_cast<uint64_t>(known5_41823), 0), Value(reinterpret_cast<uint64_t>(sponsorOffers2_41855), 0), Value(reinterpret_cast<uint64_t>(OWNED2_41872), 0)}, 0)), Value(function(w5253, "rest", 2, {free4_41851, Value(reinterpret_cast<uint64_t>(own9_41826), 0), need3_41822, Value(reinterpret_cast<uint64_t>(stamp3_41825), 0), Value(reinterpret_cast<uint64_t>(cash3_41820), 0), Value(reinterpret_cast<uint64_t>(pay2_41819), 0), did_41876, hit3_41828, Value(reinterpret_cast<uint64_t>(HANDS2_41814), 0), Value(reinterpret_cast<uint64_t>(show4_41854), 0), Value(reinterpret_cast<uint64_t>(note2_41818), 0), Value(reinterpret_cast<uint64_t>(carName2_41835), 0), Value(reinterpret_cast<uint64_t>(money2_41845), 0), Value(reinterpret_cast<uint64_t>(round53_41846), 0), Value(reinterpret_cast<uint64_t>(FAULTS2_41815), 0), Value(reinterpret_cast<uint64_t>(cap4_41843), 0), Value(reinterpret_cast<uint64_t>(the2_41837), 0), Value(reinterpret_cast<uint64_t>(canHave2_41853), 0), Value(reinterpret_cast<uint64_t>(bodily_41873), 0), Value(reinterpret_cast<uint64_t>(known5_41823), 0), Value(reinterpret_cast<uint64_t>(sponsorOffers2_41855), 0), Value(reinterpret_cast<uint64_t>(OWNED2_41872), 0)}, 0)), Value(function(w5256, "unswap", 2, {free4_41851, Value(reinterpret_cast<uint64_t>(own9_41826), 0), need3_41822, Value(reinterpret_cast<uint64_t>(stamp3_41825), 0), Value(reinterpret_cast<uint64_t>(cash3_41820), 0), Value(reinterpret_cast<uint64_t>(pay2_41819), 0), K_41812}, 0)), Value(function(w5258, "sellengine", 2, {free4_41851, need3_41822, Value(reinterpret_cast<uint64_t>(pay2_41819), 0), Value(reinterpret_cast<uint64_t>(note2_41818), 0), Value(reinterpret_cast<uint64_t>(money2_41845), 0), Value(reinterpret_cast<uint64_t>(round53_41846), 0)}, 0)), Value(function(w5261, "dream", 3, {free4_41851, Value(reinterpret_cast<uint64_t>(own9_41826), 0), need3_41822, Value(reinterpret_cast<uint64_t>(stamp3_41825), 0), Value(reinterpret_cast<uint64_t>(between6_41829), 0), Value(reinterpret_cast<uint64_t>(note2_41818), 0), Value(reinterpret_cast<uint64_t>(die2_41831), 0)}, 0)), Value(function(w5262, "idle", 2, {free4_41851, Value(reinterpret_cast<uint64_t>(own9_41826), 0), need3_41822, Value(reinterpret_cast<uint64_t>(ready7_41827), 0), Value(reinterpret_cast<uint64_t>(fell_41881), 0), Value(reinterpret_cast<uint64_t>(stamp3_41825), 0), Value(reinterpret_cast<uint64_t>(note2_41818), 0)}, 0))});

Value SITS3_41884 = made(SHAPE(732), {made(SHAPE(733), {Value(2.0), Value(function(w5267, "ok", 0, {}, 2))}), made(SHAPE(733), {Value(2.0), Value(function(w5268, "ok", 1, {Value(reinterpret_cast<uint64_t>(own9_41826), 0), Value(reinterpret_cast<uint64_t>(stamp3_41825), 0)}, 2))}), made(SHAPE(733), {Value(2.0), Value(function(w5269, "ok", 1, {Value(reinterpret_cast<uint64_t>(own9_41826), 0), Value(reinterpret_cast<uint64_t>(stamp3_41825), 0)}, 2))}), made(SHAPE(733), {Value(2.0), Value(function(w5270, "ok", 0, {}, 2))})});

Value late3_41888 = Value(function(w5272, "late3", 1, {answer3_41886, Value(reinterpret_cast<uint64_t>(stamp3_41825), 0), Value(reinterpret_cast<uint64_t>(note2_41818), 0), Value(reinterpret_cast<uint64_t>(a2_41839), 0), Value(reinterpret_cast<uint64_t>(own9_41826), 0), Value(reinterpret_cast<uint64_t>(cash3_41820), 0), Value(reinterpret_cast<uint64_t>(pay2_41819), 0), Value(reinterpret_cast<uint64_t>(worth3_41852), 0), Value(reinterpret_cast<uint64_t>(bodily_41873), 0), Value(reinterpret_cast<uint64_t>(show4_41854), 0), Value(reinterpret_cast<uint64_t>(money2_41845), 0), Value(reinterpret_cast<uint64_t>(between6_41829), 0), Value(reinterpret_cast<uint64_t>(known5_41823), 0), Value(reinterpret_cast<uint64_t>(OWNED2_41872), 0), Value(reinterpret_cast<uint64_t>(makeCar2_41840), 0), Value(reinterpret_cast<uint64_t>(pick6_41830), 0), Value(reinterpret_cast<uint64_t>(carName2_41835), 0), Value(reinterpret_cast<uint64_t>(low9_41844), 0), Value(reinterpret_cast<uint64_t>(FAULTS2_41815), 0)}, 2));
Value seen2_41889 = Value(function(w5273, "seen2", 2, {Value(reinterpret_cast<uint64_t>(cond2_41834), 0)}, 2));


Value shelfGroup_41899 = Value(function(w5279, "shelfGroup", 1, {Value(reinterpret_cast<uint64_t>(cap4_41843), 0), Value(reinterpret_cast<uint64_t>(ch2_41832), 0), Value(reinterpret_cast<uint64_t>(cond2_41834), 0), Value(reinterpret_cast<uint64_t>(round53_41846), 0)}, 2));
return made(SHAPE(734), {A3_41879, SITS3_41884, week2_41887, late3_41888, answer3_41886, did_41876, fell_41881->v, seen2_41889, door4_41893, page4_41894, wonder_41898, shelfGroup_41899, Value(function(w5284, "price", 1, {}, 2)), Value(function(w5285, "stepOf", 1, {}, 2)), G.kitOf_124, G.doomOf_125, G.bodyOf_119, G.engineOf_120});
}
// open11 158358
bool f5220(Value s2_42069, Value k_42070) { Globals& G = *now_; 
return (!truthy(get(element(G.KITS_122, k_42070), NM(1680), SITE(49625))) || ({ Value t79558 = get(s2_42069, NM(65), SITE(49626)); less(t79558, Value((12.0 * num(get(element(G.KITS_122, k_42070), NM(2028), SITE(49627))))), 3); }));
}
// hear2 159881
Value f5297(Value s2_42289, Box* ctx_42233, Box* n3_42232, Value D10_42231) { Globals& G = *now_; 
Value st4_42290 = get(s2_42289, NM(2064), SITE(50130));
if (!truthy(st4_42290)) {
return undefined;
}
Value x_42291 = f5309(s2_42289, n3_42232, D10_42231);
(void)({ const Value t80109 = TX(2); set(st4_42290, NM(1111), t80109, SITE(50131)); t80109; });
if (less(({ const Value t80110[] = {({ const Value t80111 = get(s2_42289, NM(144), SITE(50132)); truthy(t80111) ? t80111 : Value(1.0); }), get(x_42291, NM(1382), SITE(50133)), get(s2_42289, NM(2038), SITE(50134)), Value(77.0)}; call(G.hash_260, undefined, t80110, uint32_t(4)); }), Value(0.62), 1)) {
return undefined;
}
Value l_42292 = ({ const Value t80112 = G.TALK2_5065; ({ const Value t80113[] = {Value(function(w5298, "", 1, {st4_42290, x_42291}, 2))}; invoke(t80112, NM(53), SITE(50135), t80113, uint32_t(1)); }); });
if (!truthy(lengthOf(l_42292, SITE(50136)))) {
{
if (less(get(x_42291, NM(153), SITE(50137)), Value(40.0), 1)) {
(void)({ const Value t80114 = Value(array()); set(st4_42290, NM(1978), t80114, SITE(50138)); t80114; });
}
return undefined;
}
}
Value near13_42293 = ({ const Value t80115 = l_42292; ({ const Value t80116[] = {Value(function(w5299, "", 1, {}, 2))}; invoke(t80115, NM(53), SITE(50139), t80116, uint32_t(1)); }); }); Value from3_42294 = (truthy(({ const Value t80119 = lengthOf(near13_42293, SITE(50140)); !truthy(t80119) ? t80119 : Value(less(({ const Value t80117[] = {({ const Value t80118 = get(s2_42289, NM(144), SITE(50141)); truthy(t80118) ? t80118 : Value(1.0); }), get(x_42291, NM(1382), SITE(50142)), get(s2_42289, NM(2038), SITE(50143)), Value(78.0)}; call(G.hash_260, undefined, t80117, uint32_t(4)); }), Value(0.7), 0)); })) ? near13_42293 : l_42292); Value t_42295 = element(from3_42294, std::floor(({ Value t80122 = ({ const Value t80120[] = {({ const Value t80121 = get(s2_42289, NM(144), SITE(50144)); truthy(t80121) ? t80121 : Value(1.0); }), get(x_42291, NM(1382), SITE(50145)), get(s2_42289, NM(2038), SITE(50146)), Value(79.0)}; call(G.hash_260, undefined, t80120, uint32_t(4)); }); (num(t80122) * num(lengthOf(from3_42294, SITE(50147)))); })));
(void)({ const Value t80123 = element(t_42295, 0.0); set(st4_42290, NM(1111), t80123, SITE(50148)); t80123; });
(void)({ const Value t80124 = get(st4_42290, NM(1978), SITE(50149)); ({ const Value t80125[] = {element(t_42295, 0.0)}; invoke(t80124, NM(2), SITE(50150), t80125, uint32_t(1)); }); });
return undefined;
}
Value w5297(const Call& c) { (void)c; Box* ctx_42233 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* n3_42232 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value D10_42231 = c.fn->held_()[2]; return Value(f5297(c[0], ctx_42233, n3_42232, D10_42231)); }
// function 160429
Value w5359(const Call& c) { (void)c;   const Value got_42508 = c.fn->held_()[0];  Value id_42509 = c[0]; 
return Value(({ const double t80691 = 16.0; put(got_42508, id_42509, Value(t80691)); t80691; }));
}
// leftovers 160882
Value f5420(Value s2_42703) { 
Value jobs_42704 = Value(array());
Value n3_42705 = get(s2_42703, NM(2038), SITE(51228));
for (Walk t81376(get(s2_42703, NM(1434), SITE(51229))); t81376.next();) { Value c2_42706 = t81376.now();
if (truthy(get(c2_42706, NM(1997), SITE(51230)))) {
{ double k_42707 = 0.0;
for (; (({ double t81378 = k_42707; less(Value(t81378), get(get(c2_42706, NM(1997), SITE(51231)), NM(12), SITE(51232)), 0); }) && less(n3_42705, Value(0.0), 1)); (k_42707 = (k_42707 + 1.0)), (n3_42705 = Value((num(n3_42705) - 1.0)))) {
(void)({ const Value t81379 = jobs_42704; ({ const Value t81380[] = {get(c2_42706, NM(50), SITE(51233))}; invoke(t81379, NM(2), SITE(51234), t81380, uint32_t(1)); }); });
} }
}
}
return made(SHAPE(825), {jobs_42704, Value(({ Value t81381 = n3_42705; Jmin(num(t81381), (3.0 - num(get(s2_42703, NM(2104), SITE(51235))))); }))});
}
// page 163594
Value f5578(Value p_43220, Value m3_43221, Value o_43222) { Globals& G = *now_; if (missing(o_43222)) o_43222 = Value(object()); 
const Value t83582 = listOf(element(G.PAGES2_5358, m3_43221)); Value i_43223 = element(t83582, 0.0); Value coat3_43224 = element(t83582, 1.0); Value words2_43225 = element(t83582, 2.0); Value A3_43226 = element(G.ART_990, i_43223); double S37_43227 = ({ double t83583 = (0.33 / num(lengthOf(A3_43226, SITE(53486)))); Jmin(t83583, (0.17 / num(get(A3_43226, NM(42), SITE(53487))))); }); double W9_43228 = 0.374; double H6_43229 = 0.285; double x02_43230 = 0.023; double y02_43231 = 0.3;
(void)({ const Value t83584 = p_43220; ({ const Value t83585[] = {Value(0.0), Value(0.0), Value(0.42), Value(0.62), TX(3765)}; invoke(t83584, NM(165), SITE(53488), t83585, uint32_t(5)); }); });
{ double n4_43235 = 0.0;
for (; (n4_43235 < 9.0); (n4_43235 = (n4_43235 + 1.0))) {
(void)({ const Value t83587 = p_43220; ({ const Value t83588[] = {Value((0.05 + (n4_43235 * 0.04))), Value(0.607), Value(0.006), TX(1740), Value(0.0)}; invoke(t83587, NM(150), SITE(53489), t83588, uint32_t(5)); }); });
} }
(void)({ const Value t83589 = p_43220; ({ const Value t83590[] = {Value(0.21), Value(0.632), Value(0.009), TX(1800)}; invoke(t83589, NM(150), SITE(53490), t83590, uint32_t(4)); }); });
(void)({ const Value t83591 = p_43220; ({ const Value t83592[] = {Value(x02_43230), Value(y02_43231), Value(W9_43228), Value(H6_43229), Value(function(w5579, "", 1, {A3_43226, Value(x02_43230), Value(W9_43228), Value(S37_43227), Value(y02_43231), Value(H6_43229), i_43223, coat3_43224, m3_43221}, 2))}; invoke(t83591, NM(322), SITE(53491), t83592, uint32_t(5)); }); });
(void)({ const Value t83593 = p_43220; ({ const Value t83594[] = {Value(x02_43230), Value(y02_43231), Value(W9_43228), Value(H6_43229), Value(0.0), TX(3766), Value(0.0), Value(0.003)}; invoke(t83593, NM(165), SITE(53492), t83594, uint32_t(8)); }); });
(void)({ const Value t83595 = p_43220; ({ const Value t83596[] = {add(TX(3767), ({ const Value t83597 = element(G.MONTHS_5357, m3_43221); invoke(t83597, NM(1603), SITE(53493), nullptr, uint32_t(0)); })), Value(0.21), Value(0.25), Value(0.046), TX(3768)}; invoke(t83595, NM(160), SITE(53494), t83596, uint32_t(5)); }); });
(void)({ const Value t83598 = p_43220; ({ const Value t83599[] = {words2_43225, Value(0.21), Value(0.222), Value(0.0235), TX(3769), TX(11), Value(500.0)}; invoke(t83598, NM(160), SITE(53495), t83599, uint32_t(7)); }); });
Value n3_43232 = element(G.DAYS_5359, m3_43221); double first3_43233 = Jmod(num(add(({ const Value t83602 = ({ const Value t83600[] = {({ const Value t83601 = get(o_43222, NM(427), SITE(53496)); truthy(t83601) ? t83601 : Value(2026.0); }), m3_43221, Value(1.0)}; construct(global(NM(545), SITE(53497)), t83600, uint32_t(3)); }); invoke(t83602, NM(2245), SITE(53498), nullptr, uint32_t(0)); }), Value(6.0))), 7.0); Value t_43234 = ({ const Value t83603 = get(o_43222, NM(298), SITE(53499)); truthy(t83603) ? t83603 : Value(12.0); });
{ double d_43289 = 1.0;
for (; less(Value(d_43289), n3_43232, 2); (d_43289 = (d_43289 + 1.0))) {
{
double q2_43290 = ((d_43289 + first3_43233) - 1.0); double a2_43291 = (0.057 + (Jmod(q2_43290, 7.0) * 0.051)); double b_43292 = (0.178 - (double(i32((q2_43290 / 7.0)) | i32(0.0)) * 0.029));
(void)({ const Value t83605 = p_43220; ({ const Value t83606[] = {Value(toStr(Value(d_43289))), Value(a2_43291), Value(b_43292), Value(0.022), ((Jmod(q2_43290, 7.0) == 6.0) ? TX(3770) : TX(3771)), TX(11), Value(600.0)}; invoke(t83605, NM(160), SITE(53500), t83606, uint32_t(7)); }); });
if (less(Value(d_43289), t_43234, 0)) {
(void)({ const Value t83607 = p_43220; ({ const Value t83608[] = {listed({listed({Value((a2_43291 - 0.012)), Value((b_43292 - 0.001))}), listed({Value((a2_43291 + 0.012)), Value((b_43292 + 0.016))})}), TX(3772), Value(0.0025)}; invoke(t83607, NM(210), SITE(53501), t83608, uint32_t(3)); }); });
}
}
} }
return undefined;
}
// function 166368
Value w5836(const Call& c) { Globals& G = *now_; (void)c;   const double L3_44070 = num(c.fn->held_()[0]); const Value X_44058 = c.fn->held_()[1]; const Value P16_44055 = c.fn->held_()[2]; const Value k_44057 = c.fn->held_()[3]; const Value dim15_44067 = c.fn->held_()[4]; const Value D10_44065 = c.fn->held_()[5]; const bool sn_44071 = truthy(c.fn->held_()[6]); const Value d_44066 = c.fn->held_()[7];  Value p2_44179 = c[0]; 
double e_44180 = Jmax(0.4, ((L3_44070 - (num(({ const Value t85975[] = {get(P16_44055, NM(2174), SITE(54816))}; call(X_44058, undefined, t85975, uint32_t(1)); })) / num(k_44057))) + 0.3));
(void)({ const Value t85976 = p2_44179; ({ const Value t85977[] = {Value(0.0), Value(0.0), Value(e_44180), Value(2.3), ({ const Value t85978[] = {({ const Value t85979[] = {({ const Value t85980[] = {get(D10_44065, NM(372), SITE(54817))}; call(G.hex12_5499, undefined, t85980, uint32_t(1)); }), listed({Value(120.0), Value(116.0), Value(108.0)}), Value(0.5)}; call(G.mixc16_5497, undefined, t85979, uint32_t(3)); })}; call(dim15_44067, undefined, t85978, uint32_t(1)); })}; invoke(t85976, NM(165), SITE(54818), t85977, uint32_t(5)); }); });
{ double y_44181 = 0.2;
for (; (y_44181 < 2.2); (void)(y_44181 = (y_44181 + 0.2))) {
(void)({ const Value t85982 = p2_44179; ({ const Value t85983[] = {listed({listed({Value(0.0), Value(y_44181)}), listed({Value(e_44180), Value(y_44181)})}), TX(4261), Value(0.008)}; invoke(t85982, NM(210), SITE(54819), t85983, uint32_t(3)); }); });
} }
(void)({ const Value t85984 = p2_44179; ({ const Value t85985[] = {Value((-0.12)), Value(2.28), Value((e_44180 + 0.2)), Value(0.13), ({ const Value t85986[] = {(sn_44071 ? TX(4155) : TX(4262))}; call(dim15_44067, undefined, t85986, uint32_t(1)); })}; invoke(t85984, NM(165), SITE(54820), t85985, uint32_t(5)); }); });
(void)({ const Value t85987 = p2_44179; ({ const Value t85988[] = {Value((-0.05)), Value(0.0), Value(0.06), Value(2.1), ({ const Value t85989[] = {get(D10_44065, NM(1008), SITE(54821))}; call(dim15_44067, undefined, t85989, uint32_t(1)); })}; invoke(t85987, NM(165), SITE(54822), t85988, uint32_t(5)); }); });
if ((e_44180 > 0.75)) {
{
(void)({ const Value t85990 = p2_44179; ({ const Value t85991[] = {Value(0.42), Value(1.2), Value(0.5), Value(0.5), ({ const Value t85992[] = {get(D10_44065, NM(615), SITE(54823))}; call(dim15_44067, undefined, t85992, uint32_t(1)); })}; invoke(t85990, NM(165), SITE(54824), t85991, uint32_t(5)); }); });
(void)({ const Value t85993 = p2_44179; ({ const Value t85994[] = {Value(0.47), Value(1.25), Value(0.4), Value(0.4), (less(d_44066, Value(0.4), 0) ? TX(4263) : ({ const Value t85995[] = {listed({Value(70.0), Value(84.0), Value(92.0)})}; call(dim15_44067, undefined, t85995, uint32_t(1)); }))}; invoke(t85993, NM(165), SITE(54825), t85994, uint32_t(5)); }); });
}
}
return undefined;
}
// function 167062
Value w5882(const Call& c) { Globals& G = *now_; (void)c;   const Value L3_44310 = c.fn->held_()[0];  Value p3_44311 = c[0]; 
return ({ const Value t86441[] = {p3_44311, L3_44310}; call(G.spanner_1817, undefined, t86441, uint32_t(2)); });
}
// seizes 168304
Value f5971(Value c2_44551, Value d_44552) { 
const Value t87140 = c2_44551; needObject(t87140); Value P16_44553 = get(t87140, NM(797), SITE(55456)); Value G17_44554 = get(t87140, NM(457), SITE(55457)); Value X_44555 = add(get(G17_44554, NM(720), SITE(55458)), Value(0.42)); double dead2_44556 = 5.4; double x02_44557 = (num(get(G17_44554, NM(1998), SITE(55459))) - 0.52); double len2_44558 = 14.0; double mid5_44559 = (num(add(add(get(G17_44554, NM(669), SITE(55460)), X_44555), Value(1.05))) / 2.0);
return made(SHAPE(938), {Value(len2_44558), listed({Value(7.4), Value(10.6)}), listed({Value(0.7)}), Value(dead2_44556), Value(function(w5972, "view", 1, {Value(x02_44557), Value(mid5_44559)}, 2)), listed({listed({Value(1.5), TX(2882), TX(4478)}), listed({Value(11.2), TX(2882), TX(4479)})}), listed({listed({Value(dead2_44556), TX(361), Value(5.0), Value(0.6)}), listed({Value(11.0), TX(4480), Value(0.0), Value(0.5), Value(len2_44558)})}), Value(function(w5973, "at", 1, {Value(dead2_44556), X_44555, G17_44554, d_44552, Value(x02_44557)}, 0))});
}
Value w5971(const Call& c) { (void)c;  return Value(f5971(c[0], c[1])); }
// fx 168400
Value w6003(const Call& c) { Globals& G = *now_; (void)c;   const Value t_44652 = c.fn->held_()[0]; const double dies_44645 = num(c.fn->held_()[1]); const Value G17_44643 = c.fn->held_()[2]; const Value d_44641 = c.fn->held_()[3]; const double len2_44646 = num(c.fn->held_()[4]);  Value x_44664 = c[0]; Value V5_44665 = c[1]; 
if ((less(t_44652, Value(0.7), 1) && less(t_44652, Value((dies_44645 + 1.5)), 0))) {
(void)({ const Value t87278[] = {x_44664, V5_44665, G17_44643, get(d_44641, NM(148), SITE(55558)), t_44652, Value(5.0), listed({Value(196.0), Value(198.0), Value(200.0)}), Value((0.35 * (1.0 - num(({ const Value t87279[] = {t_44652, Value(dies_44645), Value((dies_44645 + 1.5))}; call(G.S19_5562, undefined, t87279, uint32_t(3)); })))))}; call(G.hazy_5578, undefined, t87278, uint32_t(8)); });
}
if (less(t_44652, Value(2.6), 1)) {
(void)({ const Value t87280[] = {x_44664, V5_44665, G17_44643, t_44652, Value(({ double t87283 = (0.55 * num(({ const Value t87281[] = {t_44652, Value(2.6), Value(5.0)}; call(G.S19_5562, undefined, t87281, uint32_t(3)); }))); (t87283 * (1.0 - (0.8 * num(({ const Value t87282[] = {t_44652, Value((dies_44645 + 2.0)), Value(len2_44646)}; call(G.S19_5562, undefined, t87282, uint32_t(3)); }))))); }))}; call(G.fumes2_5595, undefined, t87280, uint32_t(5)); });
}
return undefined;
}
// x 168409
double f6006(Value t_44676) { Globals& G = *now_; 
return ((-9.0) * ({ double t87289 = (1.0 - (num(({ const Value t87287[] = {Value(Jmin(1.0, (num(t_44676) / 4.0)))}; call(G.ease17_5559, undefined, t87287, uint32_t(1)); })) * 0.2)); (t87289 - (0.8 * (1.0 - Jpow((1.0 - num(({ const Value t87288[] = {Value((num(t_44676) / 4.0))}; call(G.clamp40_5558, undefined, t87288, uint32_t(1)); }))), 2.0)))); }));
}
// passes 168678
Value f6094(Value G17_44924, double a2_44925, double b_44926, double c2_44927, double d_44928) { 
Value x02_44929 = get(G17_44924, NM(669), SITE(55915)); Value x12_44930 = get(G17_44924, NM(720), SITE(55916)); double go4_44931 = Jmin((num(get(G17_44924, NM(59), SITE(55917))) * 0.74), (2.35 * (b_44926 - a2_44925))); double top3_44932 = Jmin(({ Value t87798 = get(G17_44924, NM(460), SITE(55918)); (num(t87798) - (truthy(get(G17_44924, NM(102), SITE(55919))) ? 0.3 : 0.2)); }), 1.72); double low9_44933 = Jmax(num(add(get(G17_44924, NM(717), SITE(55920)), Value(0.16))), 0.5); double m3_44934 = ((top3_44932 + low9_44933) / 2.0); Value tall2_44935 = (less(get(G17_44924, NM(460), SITE(55922)), Value(2.1), 1) ? Value(2.0) : add(get(G17_44924, NM(460), SITE(55921)), Value(0.3))); Value from3_44936 = add(x02_44929, Value((equal(get(G17_44924, NM(57), SITE(55925)), TX(1632)) ? (num(get(G17_44924, NM(59), SITE(55923))) * 0.29) : ((num(get(G17_44924, NM(59), SITE(55924))) - go4_44931) * 0.1)))); double back5_44937 = (num(x12_44930) - (go4_44931 * 0.98));
return made(SHAPE(983), {Value(top3_44932), Value(low9_44933), Value(function(w6095, "at", 1, {Value(b_44926), Value(a2_44925), from3_44936, Value(go4_44931), Value(top3_44932), G17_44924, x02_44929, x12_44930, tall2_44935, Value(m3_44934), Value(c2_44927), Value(d_44928), Value(back5_44937), Value(low9_44933)}, 0))});
}
// view 169226
Value w6207(const Call& c) { (void)c;   const Value X_45410 = c.fn->held_()[0]; const double s2_45413 = num(c.fn->held_()[1]); const double up6_45408 = num(c.fn->held_()[2]); const Value G17_45406 = c.fn->held_()[3];  Value t_45417 = c[0]; 
return (less(t_45417, Value(8.7), 0) ? listed({add(X_45410, Value((s2_45413 * 0.35))), Value((truthy(up6_45408) ? 1.35 : (-0.05))), Value(1.5)}) : listed({get(G17_45406, NM(167), SITE(56399)), Value(1.2), Value(1.08)}));
}
// function 171809
Value w6282(const Call& c) { (void)c;   const Value c2_45752 = c.fn->held_()[0];  Value q2_45753 = c[0]; 
return Value(({ Value t89265 = get(q2_45753, NM(50), SITE(56897)); equal(t89265, get(c2_45752, NM(50), SITE(56898))); }));
}
// function 180123
Value w6389(const Call& c) { Globals& G = *now_; (void)c;   const Value t0_46162 = c.fn->held_()[0]; Box* ran3_46163 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* key7_46164 = reinterpret_cast<Box*>(c.fn->held_()[2].b);   
double at15_46165 = (num(({ const Value t90221 = global(NM(580), SITE(57751)); invoke(t90221, NM(581), SITE(57752), nullptr, uint32_t(0)); })) - num(t0_46162)); Value t_46166 = get(G.host3_6039, NM(581), SITE(57753));
if (!equal(get(G.S36_6058, NM(353), SITE(57754)), TX(241))) {
return f6387(undefined);
}
if (truthy(ran3_46163->v)) {
{
double q2_46167 = ({ Value t90223 = ({ const Value t90222 = global(NM(580), SITE(57755)); invoke(t90222, NM(581), SITE(57756), nullptr, uint32_t(0)); }); (num(t90223) - num(ran3_46163->v)); });
(void)({ const Value t90224 = G.host3_6039; ({ const Value t90225[] = {TX(4829), made(SHAPE(1102), {Value((((q2_46167 > 1100.0) && (q2_46167 < 1700.0)) ? 0.55 : 0.0)), Value(0.0), Value(0.0)})}; invoke(t90224, NM(2389), SITE(57757), t90225, uint32_t(2)); }); });
if ((q2_46167 > 4200.0)) {
(void)f6387(Value(true));
}
return undefined;
}
}
if (((at15_46165 > 400.0) && !truthy(key7_46164->v))) {
{
(void)(key7_46164->v = Value(true));
(void)({ const Value t90226 = G.host3_6039; ({ const Value t90227[] = {TX(1492), made(SHAPE(67), {Value(true)})}; invoke(t90226, NM(2389), SITE(57758), t90227, uint32_t(2)); }); });
}
}
if (((at15_46165 > 700.0) && less(get(t_46166, NM(2393), SITE(57759)), Value(0.0), 1))) {
{
(void)(ran3_46163->v = ({ const Value t90228 = global(NM(580), SITE(57760)); invoke(t90228, NM(581), SITE(57761), nullptr, uint32_t(0)); }));
(void)({ const Value t90229 = G.host3_6039; ({ const Value t90230[] = {TX(1492), made(SHAPE(67), {Value(false)})}; invoke(t90229, NM(2389), SITE(57762), t90230, uint32_t(2)); }); });
}
} else {
if (((at15_46165 > 9000.0) || ((at15_46165 > 700.0) && less(get(t_46166, NM(1919), SITE(57763)), Value(0.0), 2)))) {
(void)f6387(Value(true));
}
}
return undefined;
}
// peaks 441
Value w6522(const Call& c) { (void)c;     Value d_46552 = c[0]; 
return ({ const Value t92348 = listed({Value(0.0), Value(1.0)}); ({ const Value t92349[] = {Value(function(w6523, "", 1, {d_46552}, 2))}; invoke(t92348, NM(16), SITE(60081), t92349, uint32_t(1)); }); });
}
// keys 689
Value w6556(const Call& c) { (void)c;      
return Value((truthy(({ const Value t92595 = get(get(global(NM(5), SITE(60313)), NM(6), SITE(60314)), NM(18), SITE(60315)); ({ const Value t92596[] = {TX(4835)}; invoke(t92595, NM(2416), SITE(60316), t92596, uint32_t(1)); }); })) ? 0.0 : 38.0));
}
// setCar 1206
Value w6645(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value car3_47075 = c[0]; 
(void)({ const Value t93433 = car3_47075; set(self, NM(1075), t93433, SITE(61057)); t93433; });
(void)({ const Value t93441 = listed({listed({TX(5212), TX(5215), Value((num(get(car3_47075, NM(1924), SITE(61058))) * 1.1)), get(G.C_30, NM(576), SITE(61059)), Value(0.0), Value(1.0), TX(5173)}), listed({TX(5213), TX(5216), get(car3_47075, NM(2383), SITE(61060)), get(G.C_30, NM(1048), SITE(61061)), Value(0.0), get(G.U_21, NM(87), SITE(61062)), get(G.U_21, NM(153), SITE(61063))}), listed({TX(5214), TX(5037), Value(1.0), get(G.C_30, NM(1945), SITE(61064)), Value(0.0), Value(100.0), TX(4895)}), listed({TX(4977), TX(5217), Value(1.0), get(G.C_30, NM(670), SITE(61065)), Value(0.0), Value(100.0), TX(4895)}), (equal(get(car3_47075, NM(2101), SITE(61081)), TX(1220)) ? (truthy(get(car3_47075, NM(1483), SITE(61072))) ? listed({TX(5131), TX(2761), get(car3_47075, NM(2380), SITE(61066)), get(G.C_30, NM(1996), SITE(61067)), Value(0.0), element(get(get(G.U_21, NM(730), SITE(61068)), NM(2505), SITE(61069)), 0.0), ({ const Value t93434 = G.U_21; ({ const Value t93435[] = {TX(2762)}; invoke(t93434, NM(65), SITE(61070), t93435, uint32_t(1)); }); })}) : listed({TX(308), TX(5218), Value(1.6), get(G.C_30, NM(1996), SITE(61071)), Value((-1.6)), Value(1.0), TX(308)})) : listed({TX(4987), TX(5147), Value((num(get(car3_47075, NM(1996), SITE(61073))) * 1.8)), get(G.C_30, NM(1996), SITE(61074)), Value(0.0), element(get(get(G.U_21, NM(730), SITE(61075)), NM(1996), SITE(61076)), 0.0), ({ const Value t93436 = G.U_21; ({ const Value t93437[] = {TX(4987)}; invoke(t93436, NM(65), SITE(61077), t93437, uint32_t(1)); }); }), ({ const Value t93438 = element(get(get(G.U_21, NM(730), SITE(61078)), NM(1996), SITE(61079)), 2.0); truthy(t93438) ? t93438 : Value(0.0); }), ({ const Value t93439 = G.U_21; ({ const Value t93440[] = {TX(4987), Value(2.0)}; invoke(t93439, NM(2509), SITE(61080), t93440, uint32_t(2)); }); })}))}); set(self, NM(433), t93441, SITE(61082)); t93441; });
(void)({ const Value t93442 = self; invoke(t93442, NM(205), SITE(61083), nullptr, uint32_t(0)); });
(void)({ const bool t93443 = true; set(get(self, NM(78), SITE(61084)), NM(2432), Value(t93443), SITE(61085)); t93443; });
return undefined;
}
// X 1404
double f6677(double v_47219, double vmax_47212, Value w_47206) { 
return ((v_47219 / vmax_47212) * num(w_47206));
}
// Y 1404
double f6678(Value r_47220, Value h4_47207, double foot8_47209, Value red_47210) { 
return ({ double t93742 = (num(h4_47207) - foot8_47209); (t93742 - ({ double t93741 = (num(r_47220) / (num(red_47210) * 1.08)); (t93741 * ((num(h4_47207) - foot8_47209) - 6.0)); })); });
}
// back 2454
Value w6764(const Call& c) { (void)c; Value self = c.self;  const Value figured_47258 = c.fn->held_()[0]; const Value U2_47239 = c.fn->held_()[1]; const Value clk2_47228 = c.fn->held_()[2];  Value p_47800 = c[0]; Value S37_47801 = c[1]; Value D10_47802 = c[2]; 
Value W9_47803 = TX(5612); Value G17_47804 = TX(5613); Value st4_47805 = made(SHAPE(1139), {Value(0.56), Value(0.13), Value(0.9)});
(void)({ const Value t95219 = p_47800; ({ const Value t95220[] = {row({-186.0, 84.0, -182.0, -24.0, -140.0, -58.0, -84.0, -66.0, -50.0, -96.0, 50.0, -96.0, 84.0, -66.0, 140.0, -58.0, 182.0, -24.0, 186.0, 84.0, 172.0, 96.0, -172.0, 96.0}), row({12.0, 34.0, 40.0, 30.0, 34.0, 34.0, 34.0, 34.0, 30.0, 40.0, 34.0, 12.0, 10.0, 10.0}), ({ const Value t95221 = p_47800; ({ const Value t95222[] = {Value(0.0), Value((-96.0)), Value(0.0), Value(96.0), TX(5614), TX(5615), TX(1813)}; invoke(t95221, NM(622), SITE(62208), t95222, uint32_t(7)); }); }), TX(5293), Value(1.4)}; invoke(t95219, NM(312), SITE(62209), t95220, uint32_t(5)); }); });
(void)({ const Value t95223 = p_47800; ({ const Value t95224[] = {row({-174.0, 78.0, -170.0, -20.0, -134.0, -50.0, -80.0, -58.0, -46.0, -88.0, 46.0, -88.0, 80.0, -58.0, 134.0, -50.0, 170.0, -20.0, 174.0, 78.0, 164.0, 87.0, -164.0, 87.0}), row({9.0, 28.0, 34.0, 26.0, 30.0, 30.0, 30.0, 30.0, 26.0, 34.0, 28.0, 9.0, 8.0, 8.0}), TX(5271), TX(5266), Value(1.2)}; invoke(t95223, NM(312), SITE(62210), t95224, uint32_t(5)); }); });
for (Walk t95225(listed({get(self, NM(198), SITE(62211)), get(self, NM(129), SITE(62212)), listed({Value(0.0), Value((-8.0)), Value(69.0)})})); t95225.next();) { const Value t95226 = listOf(t95225.now()); Value x_47812 = element(t95226, 0.0); Value y_47813 = element(t95226, 1.0); Value r4_47814 = element(t95226, 2.0);
{
(void)({ const Value t95227 = p_47800; ({ const Value t95228[] = {x_47812, y_47813, add(r4_47814, Value(4.0)), TX(5266)}; invoke(t95227, NM(267), SITE(62213), t95228, uint32_t(4)); }); });
(void)({ const Value t95229 = p_47800; ({ const Value t95230[] = {x_47812, y_47813, add(r4_47814, Value(3.0)), Value(1.6), TX(5616)}; invoke(t95229, NM(48), SITE(62214), t95230, uint32_t(5)); }); });
(void)({ const Value t95231 = p_47800; ({ const Value t95232[] = {x_47812, y_47813, add(r4_47814, Value(1.0)), TX(582), TX(5371)}; invoke(t95231, NM(841), SITE(62215), t95232, uint32_t(5)); }); });
}
}
(void)({ const Value t95233 = p_47800; ({ const Value t95234[] = {S37_47801, Value(65.0), made(SHAPE(1165), {listed({Value(10.0), Value(5.0), Value(0.0)}), listed({Value(2.5), Value(1.2), Value(0.0)}), listed({W9_47803, G17_47804, W9_47803}), TX(5617)})}; invoke(t95233, NM(2585), SITE(62216), t95234, uint32_t(3)); }); });
(void)({ const Value t95235 = p_47800; ({ const Value t95236[] = {S37_47801, get(S37_47801, NM(24), SITE(62217)), get(S37_47801, NM(256), SITE(62218)), Value(65.5), Value(4.0), TX(5618)}; invoke(t95235, NM(1050), SITE(62219), t95236, uint32_t(6)); }); });
(void)({ const Value t95237 = p_47800; ({ const Value t95238[] = {S37_47801, Value(47.0), Value(13.0), W9_47803, made(SHAPE(1166), {st4_47805, TX(5619)})}; invoke(t95237, NM(2586), SITE(62220), t95238, uint32_t(5)); }); });
(void)({ const Value t95239 = p_47800; ({ const Value t95240[] = {add(TX(5529), get(S37_47801, NM(2587), SITE(62221))), Value(0.0), Value(14.0), Value(7.0), G17_47804, made(SHAPE(1169), {Value(46.0)})}; invoke(t95239, NM(118), SITE(62222), t95240, uint32_t(6)); }); });
const Value t95241 = listOf(get(self, NM(129), SITE(62223))); Value a2_47806 = element(t95241, 0.0); Value b_47807 = element(t95241, 1.0); Value r_47808 = element(t95241, 2.0);
(void)({ const Value t95242[] = {p_47800, a2_47806, b_47807, r_47808, Value(400.0), made(SHAPE(1191), {Value((-132.0)), Value(132.0), Value(100.0), Value(9.0), st4_47805, listed({Value(0.14), Value(0.08)}), listed({Value(2.2), Value(1.1)}), Value(0.69), Value(0.3)})}; call(figured_47258, undefined, t95242, uint32_t(6)); });
(void)({ const Value t95243 = p_47800; ({ const Value t95244[] = {get(U2_47239, NM(153), SITE(62224)), a2_47806, Value((num(b_47807) - 13.0)), Value(6.6), G17_47804}; invoke(t95243, NM(118), SITE(62225), t95244, uint32_t(5)); }); });
const Value t95245 = listOf(get(self, NM(198), SITE(62226))); Value l_47809 = element(t95245, 0.0); Value m3_47810 = element(t95245, 1.0); Value q2_47811 = element(t95245, 2.0);
(void)({ const Value t95246 = listed({listed({TX(5243), TX(1281), TX(1987), Value((-148.0)), Value(76.0)}), listed({TX(5239), TX(1989), TX(1727), Value((-38.0)), Value(76.0)}), listed({TX(3921), TX(10), TX(5252), Value(72.0), Value(76.0)})}); ({ const Value t95247[] = {Value(function(w6765, "", 2, {clk2_47228, p_47800, W9_47803, l_47809, q2_47811, m3_47810, G17_47804}, 2))}; invoke(t95246, NM(21), SITE(62227), t95247, uint32_t(1)); }); });
for (Walk t95248(listed({Value((-1.0)), Value(1.0)})); t95248.next();) { Value s2_47827 = t95248.now();
{ double i_47828 = 0.0;
for (; (i_47828 < 3.0); (i_47828 = (i_47828 + 1.0))) {
{
double x_47829 = (num(s2_47827) * 178.0); double y_47830 = (14.0 + (i_47828 * 19.0));
(void)({ const Value t95250 = p_47800; ({ const Value t95251[] = {Value(x_47829), Value(y_47830), Value(4.6), TX(5620)}; invoke(t95250, NM(267), SITE(62228), t95251, uint32_t(4)); }); });
(void)({ const Value t95252 = p_47800; ({ const Value t95253[] = {Value(x_47829), Value(y_47830), Value(3.0), TX(5616)}; invoke(t95252, NM(267), SITE(62229), t95253, uint32_t(4)); }); });
(void)({ const Value t95254 = p_47800; ({ const Value t95255[] = {TX(5621), Value(2.6), Value(x_47829), Value(y_47830), Value((x_47829 + (num(s2_47827) * 3.0))), Value((y_47830 - 7.0))}; invoke(t95254, NM(49), SITE(62230), t95255, uint32_t(6)); }); });
}
} }
}
return undefined;
}
// function 3051
Value w6814(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value p_48181 = c.fn->held_()[0]; const Value clk2_47228 = c.fn->held_()[1]; const Value clamp54_47230 = c.fn->held_()[2]; const Value N8_48186 = c.fn->held_()[3]; const Value hub2_48187 = c.fn->held_()[4];  Value f3_48188 = c[0]; Value i_48189 = c[1]; 
const Value t96175 = listOf(element(get(self, NM(1194), SITE(62765)), i_48189)); Value X_48190 = element(t96175, 0.0); Value y_48191 = element(t96175, 1.0); Value r_48192 = element(t96175, 5.0); double q2_48193 = (num(r_48192) / 26.0);
(void)({ const Value t96176 = p_48181; ({ const Value t96177[] = {X_48190, y_48191, ({ const Value t96178[] = {Value(((-120.0) + (240.0 * num(({ const Value t96179[] = {f3_48188, Value((-0.02)), Value(1.02)}; call(clamp54_47230, undefined, t96179, uint32_t(3)); })))))}; call(clk2_47228, undefined, t96178, uint32_t(1)); }), TX(5315), Value((21.0 * q2_48193)), Value(2.2), N8_48186, Value(0.0), made(SHAPE(1178), {Value(1.0)})}; invoke(t96176, NM(685), SITE(62766), t96177, uint32_t(9)); }); });
(void)({ const Value t96180 = p_48181; ({ const Value t96181[] = {X_48190, y_48191, Value((5.0 * q2_48193)), hub2_48187}; invoke(t96180, NM(267), SITE(62767), t96181, uint32_t(4)); }); });
(void)({ const Value t96182 = p_48181; ({ const Value t96183[] = {X_48190, y_48191, Value((5.0 * q2_48193)), Value(0.7), TX(5766)}; invoke(t96182, NM(48), SITE(62768), t96183, uint32_t(5)); }); });
return undefined;
}
// function 3344
Value w6844(const Call& c) { (void)c;   const Value p_48375 = c.fn->held_()[0];  const Value t96624 = listOf(c[0]); Value c2_48386 = element(t96624, 0.0); Value on13_48387 = element(t96624, 1.0); Value i_48388 = c[1]; 
return ({ const Value t96627 = on13_48387; !truthy(t96627) ? t96627 : ({ const Value t96625 = p_48375; ({ const Value t96626[] = {Value(((-54.0) + (num(i_48388) * 28.0))), Value(70.0), Value(22.0), Value(7.0), Value(1.4), c2_48386}; invoke(t96625, NM(84), SITE(63010), t96626, uint32_t(6)); }); }); });
}
// bowl 4555
Value w6913(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value px3_48829 = c[0]; Value py2_48830 = c[1]; Value r_48831 = c[2]; Value c0_48832 = c[3]; Value c1_48833 = c[4]; 
Value g_48834 = ({ const Value t97405 = get(self, NM(7), SITE(63510)); ({ const Value t97406[] = {px3_48829, Value((num(py2_48830) - (num(r_48831) * 0.3))), Value((num(r_48831) * 0.1)), px3_48829, py2_48830, r_48831}; invoke(t97405, NM(44), SITE(63511), t97406, uint32_t(6)); }); });
(void)({ const Value t97407 = g_48834; ({ const Value t97408[] = {Value(0.0), c0_48832}; invoke(t97407, NM(45), SITE(63512), t97408, uint32_t(2)); }); });
(void)({ const Value t97409 = g_48834; ({ const Value t97410[] = {Value(1.0), c1_48833}; invoke(t97409, NM(45), SITE(63513), t97410, uint32_t(2)); }); });
(void)({ const Value t97411 = self; ({ const Value t97412[] = {px3_48829, py2_48830, r_48831, g_48834}; invoke(t97411, NM(267), SITE(63514), t97412, uint32_t(4)); }); });
return undefined;
}
// function 4755
Value w6933(const Call& c) { (void)c;   const Value m3_48982 = c.fn->held_()[0];  Value i_48987 = c[0]; 
return ({ const Value t97718[] = {element(m3_48982, i_48987), Value(16.0)}; call(global(NM(691), SITE(63722)), undefined, t97718, uint32_t(2)); });
}
// back 5053
Value w6982(const Call& c) { Globals& G = *now_; (void)c;     Value p_49156 = c[0]; Value S37_49157 = c[1]; 
for (Walk t98143(listed({Value((-1.0)), Value(1.0)})); t98143.next();) { Value m3_49158 = t98143.now();
{
(void)({ const Value t98144 = p_49156; ({ const Value t98145[] = {listed({Value((num(m3_49158) * 40.0)), Value((-52.0)), Value((num(m3_49158) * 134.0)), Value((-58.0)), Value((num(m3_49158) * 144.0)), Value((-46.0)), Value((num(m3_49158) * 138.0)), Value(64.0), Value((num(m3_49158) * 126.0)), Value(74.0), Value((num(m3_49158) * 40.0)), Value(80.0)}), Value(7.0), TX(5835), TX(5958), Value(1.2)}; invoke(t98144, NM(312), SITE(63998), t98145, uint32_t(5)); }); });
(void)({ const Value t98146 = p_49156; ({ const Value t98147[] = {listed({Value((num(m3_49158) * 48.0)), Value((-45.0)), Value((num(m3_49158) * 130.0)), Value((-51.0)), Value((num(m3_49158) * 137.0)), Value((-42.0)), Value((num(m3_49158) * 131.0)), Value(60.0), Value((num(m3_49158) * 121.0)), Value(67.0), Value((num(m3_49158) * 48.0)), Value(72.0)}), Value(5.0), ({ const Value t98148 = p_49156; ({ const Value t98149[] = {Value(0.0), Value((-50.0)), Value(0.0), Value(70.0), TX(5959), TX(5960)}; invoke(t98148, NM(622), SITE(63999), t98149, uint32_t(6)); }); })}; invoke(t98146, NM(312), SITE(64000), t98147, uint32_t(3)); }); });
}
}
(void)({ const Value t98150 = p_49156; ({ const Value t98151[] = {Value(0.0), Value(0.0), Value(100.0), ({ const Value t98152 = p_49156; ({ const Value t98153[] = {Value(0.0), Value((-100.0)), Value(0.0), Value(100.0), TX(5404), TX(5288), TX(5401)}; invoke(t98152, NM(622), SITE(64001), t98153, uint32_t(7)); }); })}; invoke(t98150, NM(267), SITE(64002), t98151, uint32_t(4)); }); });
(void)({ const Value t98154 = p_49156; ({ const Value t98155[] = {Value(0.0), Value(0.0), Value(96.5), TX(4629)}; invoke(t98154, NM(267), SITE(64003), t98155, uint32_t(4)); }); });
(void)({ const Value t98156 = p_49156; ({ const Value t98157[] = {Value(0.0), Value(0.0), Value(87.0), TX(5961), TX(5962)}; invoke(t98156, NM(841), SITE(64004), t98157, uint32_t(5)); }); });
(void)({ const Value t98158 = p_49156; ({ const Value t98159[] = {S37_49157, get(S37_49157, NM(24), SITE(64005)), get(S37_49157, NM(256), SITE(64006)), Value(83.0), Value(8.0), TX(5963)}; invoke(t98158, NM(1050), SITE(64007), t98159, uint32_t(6)); }); });
(void)({ const Value t98160 = p_49156; ({ const Value t98161[] = {S37_49157, Value(86.0), made(SHAPE(1165), {listed({Value(12.0), Value(8.0), Value(5.0)}), listed({Value(2.6), Value(1.6), Value(1.0)}), listed({TX(309), TX(309), TX(5964)}), TX(5965)})}; invoke(t98160, NM(2585), SITE(64008), t98161, uint32_t(3)); }); });
(void)({ const Value t98162 = p_49156; ({ const Value t98163[] = {S37_49157, Value(64.0), Value(12.0), TX(400), made(SHAPE(1166), {G.WIDE_160, TX(5965)})}; invoke(t98162, NM(2586), SITE(64009), t98163, uint32_t(5)); }); });
(void)({ const Value t98164 = p_49156; ({ const Value t98165[] = {Value(0.0), Value(0.0), Value(45.0), Value(1.6), TX(400), ({ const Value t98166[] = {Value(190.0)}; call(G.clk_129, undefined, t98166, uint32_t(1)); }), ({ const Value t98167[] = {Value(440.0)}; call(G.clk_129, undefined, t98167, uint32_t(1)); })}; invoke(t98164, NM(48), SITE(64010), t98165, uint32_t(7)); }); });
(void)({ const Value t98168 = p_49156; ({ const Value t98169[] = {TX(5281), Value(28.0), Value((-14.0)), Value(8.0), TX(400), made(SHAPE(1208), {TX(5727), Value(700.0)})}; invoke(t98168, NM(118), SITE(64011), t98169, uint32_t(6)); }); });
(void)({ const Value t98170 = p_49156; ({ const Value t98171[] = {add(TX(5283), get(S37_49157, NM(2587), SITE(64012))), Value(29.0), Value((-4.5)), Value(7.0), TX(400), made(SHAPE(1209), {TX(5727), Value(700.0), Value(27.0)})}; invoke(t98170, NM(118), SITE(64013), t98171, uint32_t(6)); }); });
if (!truthy(get(p_49156, NM(2183), SITE(64014)))) {
(void)({ const Value t98172 = p_49156; ({ const Value t98173[] = {row({13.0, 15.0, 54.0, 15.0, 54.0, 38.0, 38.0, 54.0, 13.0, 54.0}), Value(3.0), TX(5966), TX(400), Value(1.2)}; invoke(t98172, NM(312), SITE(64015), t98173, uint32_t(5)); }); });
}
(void)({ const Value t98174 = p_49156; ({ const Value t98175[] = {TX(3921), Value((-120.0)), Value((-30.0)), Value(7.6), TX(5967)}; invoke(t98174, NM(118), SITE(64016), t98175, uint32_t(5)); }); });
(void)({ const Value t98176 = p_49156; ({ const Value t98177[] = {TX(5243), Value((-118.0)), Value(14.0), Value(7.6), TX(5967)}; invoke(t98176, NM(118), SITE(64017), t98177, uint32_t(5)); }); });
return undefined;
}
// live 6478
Value w7110(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_49789 = c[0]; Value S37_49790 = c[1]; Value D10_49791 = c[2]; Value v_49792 = c[3]; 
Value e_49793 = ({ const Value t100281 = self; ({ const Value t100282[] = {({ const Value t100283[] = {Value(({ Value t100284 = get(v_49792, NM(0), SITE(65367)); (num(t100284) / num(get(S37_49790, NM(256), SITE(65368)))); }))}; call(G.clamp2_128, undefined, t100283, uint32_t(1)); })}; invoke(t100281, NM(122), SITE(65369), t100282, uint32_t(1)); }); });
(void)({ const Value t100285 = p_49789; ({ const Value t100286[] = {Value((-139.0)), Value((-7.0)), add(e_49793, Value(139.0)), Value(20.0), ({ const Value t100287 = p_49789; ({ const Value t100288[] = {Value(0.0), Value((-7.0)), Value(0.0), Value(13.0), TX(6362), TX(5932), TX(6363)}; invoke(t100287, NM(622), SITE(65370), t100288, uint32_t(7)); }); })}; invoke(t100285, NM(250), SITE(65371), t100286, uint32_t(5)); }); });
(void)({ const Value t100289 = p_49789; ({ const Value t100290[] = {TX(6364), Value(1.4), e_49793, Value((-7.0)), e_49793, Value(13.0)}; invoke(t100289, NM(49), SITE(65372), t100290, uint32_t(6)); }); });
(void)({ const Value t100291 = p_49789; ({ const Value t100292[] = {get(v_49792, NM(38), SITE(65373)), Value((-33.0)), Value(41.0), Value(17.0), ({ const Value t100293 = v_49792; ({ const Value t100294[] = {TX(6358), TX(6365)}; invoke(t100293, NM(274), SITE(65374), t100294, uint32_t(2)); }); }), ({ Obj* t100295 = object(2); copyInto(t100295, G.SANS_158); t100295->put(NM(2435), Value(20.0)); Value{t100295}; })}; invoke(t100291, NM(2584), SITE(65375), t100292, uint32_t(6)); }); });
(void)({ const Value t100296 = p_49789; ({ const Value t100297[] = {get(v_49792, NM(1048), SITE(65376)), Value(15.5), Value(41.0), Value(17.0), TX(6358), ({ Obj* t100298 = object(2); copyInto(t100298, G.SANS_158); t100298->put(NM(2435), Value(52.0)); Value{t100298}; })}; invoke(t100296, NM(2584), SITE(65377), t100297, uint32_t(6)); }); });
(void)({ const Value t100299 = p_49789; ({ const Value t100300[] = {get(v_49792, NM(2592), SITE(65378)), Value(64.0), Value(47.0), Value(9.0), TX(6360), made(SHAPE(1169), {Value(34.0)})}; invoke(t100299, NM(39), SITE(65379), t100300, uint32_t(6)); }); });
return undefined;
}
// X 6569
Value w7117(const Call& c) { (void)c;     Value f3_49827 = c[0]; 
return Value(((-140.0) + (280.0 * num(f3_49827))));
}
// bed3 7272
Value w7180(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value x_50190 = c.fn->held_()[0]; const Value cx_50202 = c.fn->held_()[1]; const Value y_50204 = c.fn->held_()[2];  Value r_50215 = c[0]; Value h4_50216 = c[1]; 
if ((!truthy(get(self, NM(920), SITE(66476))) && !truthy(get(self, NM(310), SITE(66477))))) {
return undefined;
}
(void)({ const Value t101408 = TX(6447); set(x_50190, NM(27), t101408, SITE(66478)); t101408; });
(void)({ const Value t101409 = x_50190; invoke(t101409, NM(186), SITE(66479), nullptr, uint32_t(0)); });
if (truthy(get(x_50190, NM(1546), SITE(66480)))) { (void)({ const Value t101410 = x_50190; ({ const Value t101411[] = {Value((num(cx_50202) - num(r_50215))), Value((num(y_50204) - num(h4_50216))), Value((num(r_50215) * 2.0)), Value((num(h4_50216) * 2.0)), h4_50216}; invoke(t101410, NM(1546), SITE(66481), t101411, uint32_t(5)); }); });
 } else { (void)({ const Value t101412 = x_50190; ({ const Value t101413[] = {Value((num(cx_50202) - num(r_50215))), Value((num(y_50204) - num(h4_50216))), Value((num(r_50215) * 2.0)), Value((num(h4_50216) * 2.0))}; invoke(t101412, NM(250), SITE(66482), t101413, uint32_t(4)); }); });
 }
(void)({ const Value t101414 = x_50190; invoke(t101414, NM(188), SITE(66483), nullptr, uint32_t(0)); });
return undefined;
}
// H6 7552
Value f7223(double i_50368) { Globals& G = *now_; 
return ((i_50368 < 12.0) ? ({ const Value t101646[] = {Value(1.1), Value(3.2), Value((i_50368 / 12.0))}; call(G.mix2_181, undefined, t101646, uint32_t(3)); }) : Value(3.2));
}
// reach 7842
Value w7243(const Call& c) { Globals& G = *now_; (void)c;     Value i_50455 = c[0]; 
Value l_50456 = ({ const Value t101805 = ({ const Value t101804[] = {i_50455}; call(G.norm_217, undefined, t101804, uint32_t(1)); }); ({ const Value t101806[] = {Value(function(w7244, "", 1, {}, 2))}; invoke(t101805, NM(53), SITE(66786), t101806, uint32_t(1)); }); });
return (truthy(lengthOf(l_50456, SITE(66793))) ? listed({({ const Value t101807 = global(NM(14), SITE(66787)); ({ Arr* t101808 = array(1); spread(t101808, ({ const Value t101809 = l_50456; ({ const Value t101810[] = {Value(function(w7246, "", 1, {}, 2))}; invoke(t101809, NM(16), SITE(66788), t101810, uint32_t(1)); }); })); const Value t101808r = invoke(t101807, NM(257), SITE(66789), t101808->a, uint32_t(t101808->n)); keep(t101808); t101808r; }); }), ({ const Value t101811 = global(NM(14), SITE(66790)); ({ Arr* t101812 = array(1); spread(t101812, ({ const Value t101813 = l_50456; ({ const Value t101814[] = {Value(function(w7247, "", 1, {}, 2))}; invoke(t101813, NM(16), SITE(66791), t101814, uint32_t(1)); }); })); const Value t101812r = invoke(t101811, NM(256), SITE(66792), t101812->a, uint32_t(t101812->n)); keep(t101812); t101812r; }); })}) : null);
}
// function 7952
Value w7272(const Call& c) { (void)c;     Value c2_50549 = c[0]; 
return Value(equal(get(c2_50549, NM(87), SITE(66998)), TX(5213)));
}
// base 8924
Value w7398(const Call& c) { Globals& G = *now_; (void)c;     Value q2_51083 = c[0]; 
return ({ double t103440 = ({ double t103439 = G.OURS_265; (t103439 + ({ double t103438 = G.LANE_264; (t103438 * num(get(q2_51083, NM(153), SITE(68322)))); })); }); add(Value(t103440), get(q2_51083, NM(1348), SITE(68323))); });
}
// far2 12905
Value w7663(const Call& c) { Globals& G = *now_; (void)c;     Value w_52414 = c[0]; Value X_52415 = c[1]; 
const Value t105965 = listOf(({ const Value t105963 = w_52414; ({ const Value t105964[] = {X_52415}; invoke(t105963, NM(432), SITE(70198), t105964, uint32_t(1)); }); })); Value a2_52416 = element(t105965, 0.0); Value b_52417 = element(t105965, 1.0); Value t_52418 = element(t105965, 2.0); double A3_52419 = (truthy(get(element(get(get(w_52414, NM(79), SITE(70199)), NM(424), SITE(70200)), a2_52416), NM(453), SITE(70201))) ? (1.0 - num(t_52418)) : 0.0); Value B13_52420 = (truthy(get(element(get(get(w_52414, NM(79), SITE(70202)), NM(424), SITE(70203)), b_52417), NM(453), SITE(70204))) ? t_52418 : Value(0.0));
Value o_52421 = (truthy(get(element(get(get(w_52414, NM(79), SITE(70209)), NM(424), SITE(70210)), a2_52416), NM(453), SITE(70211))) ? element(get(get(w_52414, NM(79), SITE(70205)), NM(424), SITE(70206)), a2_52416) : element(get(get(w_52414, NM(79), SITE(70207)), NM(424), SITE(70208)), b_52417));
return ({ const Value t105966[] = {Value(60.0), (truthy(get(o_52421, NM(371), SITE(70215))) ? ({ const Value t105967 = o_52421; ({ const Value t105968[] = {get(w_52414, NM(144), SITE(70212)), X_52415}; invoke(t105967, NM(371), SITE(70213), t105968, uint32_t(2)); }); }) : Value((270.0 + (120.0 * num(({ const Value t105969[] = {get(w_52414, NM(144), SITE(70214)), Value(1420.0), Value((num(X_52415) / 2600.0))}; call(G.noise_261, undefined, t105969, uint32_t(3)); })))))), ({ const Value t105970[] = {add(Value(A3_52419), B13_52420), Value(0.72), Value(0.96)}; call(G.ease_259, undefined, t105970, uint32_t(3)); })}; call(G.mix3_257, undefined, t105966, uint32_t(3)); });
}
// second2 14044
Value w7766(const Call& c) { (void)c;     Value i_52973 = c[0]; Value l_52974 = c[1]; 
return ({ const Value t107411 = ({ const bool t107407 = (Jmod(num(({ const Value t107406 = get(i_52973, NM(511), SITE(71106)); !t107406.none() ? t107406 : ({ const Value t107405 = get(i_52973, NM(144), SITE(71107)); truthy(t107405) ? t107405 : Value(0.0); }); })), 2.0) == 0.0); t107407 ? Value(t107407) : get(i_52973, NM(491), SITE(71108)); }); !truthy(t107411) ? t107411 : element(({ const Value t107410 = ({ const Value t107408 = l_52974; ({ const Value t107409[] = {Value(function(w7767, "", 1, {i_52973}, 2))}; invoke(t107408, NM(386), SITE(71109), t107409, uint32_t(1)); }); }); truthy(t107410) ? t107410 : listed({TX(2)}); }), 0.0); });
}
// asia 14048
Value w7770(const Call& c) { Globals& G = *now_; (void)c;     Value i_52978 = c[0]; 
return (equal(get(i_52978, NM(130), SITE(71117)), TX(158)) ? TX(2) : ({ const Value t107423 = ({ const Value t107422[] = {i_52978, listed({listed({TX(2206), G.TUBE_652}), listed({TX(998), G.WOODS_653})})}; call(G.second2_658, undefined, t107422, uint32_t(2)); }); truthy(t107423) ? t107423 : TX(2); }));
}
// function 14438
Value w7852(const Call& c) { (void)c;     Value __53286 = c[0]; Value e_53287 = c[1]; 
return listed({listed({Value(((-9.0) + (num(e_53287) * 0.5))), Value(2.9)}), listed({Value(((-9.0) + (num(e_53287) * 0.5))), Value(3.95)})});
}
// lorrymast 14455
Value w7854(const Call& c) { (void)c;     Value K_53294 = c[0]; Value i_53295 = c[1]; Value T5_53296 = c[2]; 
if (!truthy(get(K_53294, NM(557), SITE(71656)))) {
{
const Value t108333 = K_53294; needObject(t108333); Value c2_53303 = get(t108333, NM(167), SITE(71657)); double a2_53304 = (num(get(i_53295, NM(78), SITE(71658))) - 25.0); Value b_53305 = add(get(i_53295, NM(78), SITE(71659)), Value(42.0)); Value l_53306 = ({ const Value t108334 = global(NM(181), SITE(71660)); ({ const Value t108335[] = {made(SHAPE(12), {Value(17.0)}), Value(function(w7855, "", 2, {Value(a2_53304), b_53305}, 2))}; invoke(t108334, NM(139), SITE(71661), t108335, uint32_t(2)); }); });
(void)({ const Value t108336 = c2_53303; invoke(t108336, NM(186), SITE(71662), nullptr, uint32_t(0)); });
(void)({ const Value t108337 = l_53306; ({ const Value t108338[] = {Value(function(w7857, "", 2, {c2_53303, K_53294}, 2))}; invoke(t108337, NM(21), SITE(71663), t108338, uint32_t(1)); }); });
for (Walk t108339(({ const Value t108340 = l_53306; invoke(t108340, NM(228), SITE(71664), nullptr, uint32_t(0)); })); t108339.next();) { Value X_53315 = t108339.now();
(void)({ const Value t108341 = c2_53303; ({ Arr* t108342 = array(1); spread(t108342, f7856(X_53315, 68.2, 0.0, K_53294)); const Value t108342r = invoke(t108341, NM(192), SITE(71665), t108342->a, uint32_t(t108342->n)); keep(t108342); t108342r; }); });
}
(void)({ const Value t108343 = c2_53303; invoke(t108343, NM(191), SITE(71666), nullptr, uint32_t(0)); });
(void)({ const Value t108348 = ({ const Value t108344 = K_53294; ({ const Value t108345[] = {({ const Value t108346 = get(K_53294, NM(198), SITE(71667)); ({ const Value t108347[] = {listed({Value(104.0), Value(106.0), Value(108.0)})}; invoke(t108346, NM(302), SITE(71668), t108347, uint32_t(1)); }); })}; invoke(t108344, NM(268), SITE(71669), t108345, uint32_t(1)); }); }); set(c2_53303, NM(27), t108348, SITE(71670)); t108348; });
(void)({ const Value t108349 = c2_53303; invoke(t108349, NM(188), SITE(71671), nullptr, uint32_t(0)); });
}
}
Value P16_53297 = f140(K_53294, T5_53296, undefined); const Value t108350 = K_53294; needObject(t108350); Value L3_53298 = get(t108350, NM(198), SITE(71672)); Value loud_53299 = (truthy(double(i32(num(get(i_53295, NM(144), SITE(71673)))) & i32(1.0))) ? listed({Value(63.0), Value(143.0), Value(138.0)}) : listed({Value(168.0), Value(68.0), Value(106.0)}));
(void)({ const Value t108351 = P16_53297; ({ const Value t108352[] = {Value((-21.0)), Value((-2.0)), Value(13.0), Value(12.0), listed({Value(206.0), Value(200.0), Value(188.0)})}; invoke(t108351, NM(84), SITE(71674), t108352, uint32_t(5)); }); });
(void)({ const Value t108353 = P16_53297; ({ const Value t108354[] = {Value((-21.2)), Value(10.0), Value(13.4), Value(0.35), listed({Value(92.0), Value(98.0), Value(102.0)})}; invoke(t108353, NM(84), SITE(71675), t108354, uint32_t(5)); }); });
(void)({ const Value t108355 = P16_53297; ({ const Value t108356[] = {Value((-21.0)), Value(8.6), Value(13.0), Value(0.75), loud_53299, Value(false)}; invoke(t108355, NM(84), SITE(71676), t108356, uint32_t(6)); }); });
for (Walk t108357(listed({Value(3.35), Value(6.35)})); t108357.next();) { Value y_53317 = t108357.now();
(void)({ const Value t108358 = P16_53297; ({ const Value t108359[] = {Value((-21.0)), y_53317, Value(13.0), Value(0.4), loud_53299, Value(false)}; invoke(t108358, NM(84), SITE(71677), t108359, uint32_t(6)); }); });
}
for (Walk t108360(listed({Value((-18.6)), Value((-10.4))})); t108360.next();) { Value x_53318 = t108360.now();
(void)({ const Value t108361 = P16_53297; ({ const Value t108362[] = {x_53318, Value(10.35), Value(0.16), Value(0.8), listed({Value(92.0), Value(98.0), Value(102.0)}), Value(false)}; invoke(t108361, NM(84), SITE(71678), t108362, uint32_t(6)); }); });
}
(void)({ const Value t108363 = P16_53297; ({ const Value t108364[] = {TX(6664), Value((-14.5)), Value(11.0), Value(2.3), ({ const Value t108365 = loud_53299; ({ const Value t108366[] = {Value(function(w7859, "", 1, {L3_53298}, 2))}; invoke(t108365, NM(16), SITE(71679), t108366, uint32_t(1)); }); })}; invoke(t108363, NM(39), SITE(71680), t108364, uint32_t(5)); }); });
(void)({ const Value t108367 = P16_53297; ({ const Value t108368[] = {Value((-15.6)), Value(0.0), Value(2.2), Value(2.4), listed({Value(70.0), Value(84.0), Value(92.0)})}; invoke(t108367, NM(84), SITE(71681), t108368, uint32_t(5)); }); });
(void)({ const Value t108369 = P16_53297; ({ const Value t108370[] = {Value((-16.4)), Value(2.6), Value(3.8), Value(0.25), loud_53299, Value(false)}; invoke(t108369, NM(84), SITE(71682), t108370, uint32_t(6)); }); });
{ double y_53320 = 0.0;
for (; (y_53320 < 3.0); (y_53320 = (y_53320 + 1.0))) {
{
(void)({ const Value t108372 = P16_53297; ({ const Value t108373[] = {Value((-20.0)), Value((1.3 + (y_53320 * 3.0))), Value(6.0), Value(1.0), Value(2.0), Value(0.0), Value(1.1), Value(1.4), ({ Value t108374 = get(i_53295, NM(144), SITE(71683)); add(t108374, Value(y_53320)); })}; invoke(t108372, NM(289), SITE(71684), t108373, uint32_t(9)); }); });
if (less(get(P16_53297, NM(270), SITE(71685)), Value(3.0), 1)) {
{ double e_53321 = 0.0;
for (; (e_53321 < 6.0); (e_53321 = (e_53321 + 1.0))) {
{
double c2_53322 = Jmod(num(({ double t108377 = ({ double t108376 = (e_53321 * 5.0); (t108376 + (y_53320 * 3.0)); }); add(Value(t108377), get(i_53295, NM(144), SITE(71686))); })), 4.0);
if (truthy(({ const double t108378 = c2_53322; !truthy(t108378) ? Value(t108378) : Value(!((!truthy(y_53320) && (e_53321 > 1.0)) && (e_53321 < 5.0))); }))) {
(void)({ const Value t108379 = P16_53297; ({ const Value t108380[] = {Value((((-20.0) + (2.0 * e_53321)) + ((c2_53322 == 2.0) ? 0.7 : 0.0))), Value((1.3 + (y_53320 * 3.0))), Value(((c2_53322 == 3.0) ? 1.1 : 0.4)), Value(((c2_53322 == 3.0) ? 0.5 : 1.4)), f7858((truthy(double(i32(c2_53322) & i32(1.0))) ? listed({Value(226.0), Value(206.0), Value(160.0)}) : listed({Value(204.0), Value(130.0), Value(96.0)})), K_53294, L3_53298), Value(false)}; invoke(t108379, NM(84), SITE(71687), t108380, uint32_t(6)); }); });
}
}
} }
}
}
} }
for (Walk t108381(listed({Value((-2.3)), Value((-0.2)), Value(1.9)})); t108381.next();) { Value x_53323 = t108381.now();
(void)({ const Value t108382 = P16_53297; ({ const Value t108383[] = {x_53323, Value((-2.0)), Value(0.42), Value(24.5), listed({Value(168.0), Value(172.0), Value(172.0)})}; invoke(t108382, NM(84), SITE(71688), t108383, uint32_t(5)); }); });
}

(void)f7860(30.2, 4.8, loud_53299, P16_53297, K_53294, L3_53298);
(void)f7860(26.6, 3.4, listed({Value(238.0), Value(238.0), Value(230.0)}), P16_53297, K_53294, L3_53298);
(void)f7860(23.4, 3.0, listed({Value(236.0), Value(196.0), Value(70.0)}), P16_53297, K_53294, L3_53298);
(void)f7860(20.4, 2.8, listed({Value(58.0), Value(92.0), Value(140.0)}), P16_53297, K_53294, L3_53298);
(void)({ const Value t108384 = P16_53297; ({ const Value t108385[] = {TX(152), Value(0.0), Value(31.9), Value(1.75), listed({Value(255.0), Value(252.0), Value(240.0)})}; invoke(t108384, NM(39), SITE(71689), t108385, uint32_t(5)); }); });
(void)({ const Value t108386 = P16_53297; ({ const Value t108387[] = {TX(6665), Value(0.0), Value(27.4), Value(2.0), listed({Value(54.0), Value(58.0), Value(62.0)})}; invoke(t108386, NM(39), SITE(71690), t108387, uint32_t(5)); }); });
(void)({ const Value t108388 = P16_53297; ({ const Value t108389[] = {Value(0.0), Value(35.4), Value(2.0), listed({Value(226.0), Value(60.0), Value(50.0)}), Value(0.9), Value(0.2)}; invoke(t108388, NM(292), SITE(71691), t108389, uint32_t(6)); }); });
Value w_53302 = f7858(listed({Value(54.0), Value(50.0), Value(40.0)}), K_53294, L3_53298);
(void)({ const Value t108390 = P16_53297; ({ const Value t108391[] = {Value((-2.5)), Value(24.0), Value(0.22), Value(1.8), w_53302, Value(false)}; invoke(t108390, NM(84), SITE(71692), t108391, uint32_t(6)); }); });
for (Walk t108392(listed({Value((-2.8)), Value((-2.5)), Value((-2.2))})); t108392.next();) { Value x_53327 = t108392.now();
(void)({ const Value t108393 = P16_53297; ({ const Value t108394[] = {x_53327, Value(24.9), Value(0.16), Value(0.9), w_53302, Value(false)}; invoke(t108393, NM(84), SITE(71693), t108394, uint32_t(6)); }); });
}
(void)({ const Value t108395 = P16_53297; ({ const Value t108396[] = {Value((-1.4)), Value(24.0), Value(0.24), Value(1.8), w_53302, Value(false)}; invoke(t108395, NM(84), SITE(71694), t108396, uint32_t(6)); }); });
(void)({ const Value t108397 = P16_53297; ({ const Value t108398[] = {Value((-1.28)), Value(25.3), Value(0.3), w_53302, Value(false)}; invoke(t108397, NM(267), SITE(71695), t108398, uint32_t(5)); }); });
(void)({ const Value t108399 = P16_53297; ({ const Value t108400[] = {Value(0.6), Value(24.3), Value(2.0), Value(0.5), w_53302, Value(false)}; invoke(t108399, NM(84), SITE(71696), t108400, uint32_t(6)); }); });
(void)({ const Value t108401 = P16_53297; ({ const Value t108402[] = {Value(0.6), Value(24.3), Value(0.18), Value(1.2), w_53302, Value(false)}; invoke(t108401, NM(84), SITE(71697), t108402, uint32_t(6)); }); });
(void)({ const Value t108403 = P16_53297; ({ const Value t108404[] = {Value(1.15), Value(25.05), Value(0.24), w_53302, Value(false)}; invoke(t108403, NM(267), SITE(71698), t108404, uint32_t(5)); }); });
(void)({ const Value t108405 = P16_53297; ({ const Value t108406[] = {TX(2287), Value(0.0), Value(21.0), Value(1.7), listed({Value(248.0), Value(248.0), Value(240.0)})}; invoke(t108405, NM(39), SITE(71699), t108406, uint32_t(5)); }); });
return undefined;
}
// rim4 15156
Value f7922(Value q2_53672, double d_53673, double n3_53659, Value c2_53647, Value X_53651, double w_53655, Value m3_53650, Value y_53652) { 
{ double e_53674 = 0.0;
for (; (e_53674 <= n3_53659); (e_53674 = (e_53674 + 1.0))) {
{
double u_53675 = (((((d_53673 > 0.0) ? e_53674 : (n3_53659 - e_53674)) / n3_53659) * 2.0) - 1.0);
(void)({ const Value t109311 = c2_53647; ({ const Value t109312[] = {add(X_53651, Value(((u_53675 * w_53655) * num(m3_53650)))), Value((num(y_53652) - (num(({ const Value t109313[] = {Value(u_53675)}; call(q2_53672, undefined, t109313, uint32_t(1)); })) * num(m3_53650))))}; invoke(t109311, NM(192), SITE(72330), t109312, uint32_t(2)); }); });
}
} }
return undefined;
}
// hopbarn 17007
Value w8015(const Call& c) { Globals& G = *now_; (void)c;     Value K_54447 = c[0]; Value i_54448 = c[1]; Value T5_54449 = c[2]; 
Value P16_54450 = f140(K_54447, T5_54449, made(SHAPE(1329), {Value(1.0), Value((less(({ const Value t111712 = T5_54449; ({ const Value t111713[] = {Value(1.0)}; invoke(t111712, NM(165), SITE(74048), t111713, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}));
(void)({ const Value t111714 = P16_54450; ({ const Value t111715[] = {Value(0.0), Value((-0.3)), Value(20.0), Value(7.6), Value(6.4), listed({Value(212.0), Value(204.0), Value(186.0)}), G.TILE_483, Value(0.0)}; invoke(t111714, NM(105), SITE(74049), t111715, uint32_t(8)); }); });
(void)({ const Value t111716 = P16_54450; ({ const Value t111717[] = {Value(7.2), Value(12.0), Value(5.6), Value(5.2), listed({Value(112.0), Value(84.0), Value(62.0)})}; invoke(t111716, NM(84), SITE(74050), t111717, uint32_t(5)); }); });
(void)({ const Value t111718 = P16_54450; ({ const Value t111719[] = {({ const Value t111720 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t111721[] = {Value(function(w8016, "", 1, {}, 2))}; invoke(t111720, NM(16), SITE(74051), t111721, uint32_t(1)); }); }), get(P16_54450, NM(274), SITE(74052)), Value(0.6)}; invoke(t111718, NM(281), SITE(74053), t111719, uint32_t(3)); }); });
(void)({ const Value t111722 = P16_54450; ({ const Value t111723[] = {listed({listed({Value(6.4), Value(17.0)}), listed({Value(10.0), Value(20.4)}), listed({Value(13.6), Value(17.0)})}), ({ const Value t111724 = P16_54450; ({ const Value t111725[] = {G.TILE_483}; invoke(t111724, NM(284), SITE(74054), t111725, uint32_t(1)); }); })}; invoke(t111722, NM(280), SITE(74055), t111723, uint32_t(2)); }); });
(void)({ const Value t111726 = P16_54450; ({ const Value t111727[] = {Value(2.0), Value(0.0), Value(4.4), Value(4.6), listed({Value(100.0), Value(74.0), Value(56.0)})}; invoke(t111726, NM(84), SITE(74056), t111727, uint32_t(5)); }); });
(void)({ const Value t111728 = P16_54450; ({ const Value t111729[] = {Value(8.4), Value(1.0), Value(4.0), Value(2.0), Value(2.9), Value(3.4), Value(1.1), Value(1.5), get(i_54448, NM(144), SITE(74057))}; invoke(t111728, NM(289), SITE(74058), t111729, uint32_t(9)); }); });
(void)({ const Value t111730 = P16_54450; ({ const Value t111731[] = {Value(24.0), Value((-0.3)), Value(11.0), Value(6.0), Value(4.4), listed({Value(224.0), Value(214.0), Value(190.0)}), G.TILE_483}; invoke(t111730, NM(288), SITE(74059), t111731, uint32_t(7)); }); });
(void)({ const Value t111732 = P16_54450; ({ const Value t111733[] = {Value(25.6), Value(1.0), Value(3.0), Value(2.0), Value(3.0), Value(2.9), Value(1.1), Value(1.4), add(get(i_54448, NM(144), SITE(74060)), Value(2.0))}; invoke(t111732, NM(289), SITE(74061), t111733, uint32_t(9)); }); });
if ((less(get(get(K_54447, NM(198), SITE(74062)), NM(298), SITE(74063)), Value(0.1), 1) && less(get(K_54447, NM(363), SITE(74064)), Value(0.3), 0))) {
(void)({ const Value t111734 = P16_54450; ({ const Value t111735[] = {Value(25.0), Value(3.4), Value(9.6), Value(0.4), listed({Value(190.0), Value(62.0), Value(62.0)}), Value(false)}; invoke(t111734, NM(84), SITE(74065), t111735, uint32_t(6)); }); });
}
(void)({ const Value t111736 = P16_54450; ({ const Value t111737[] = {Value((-6.4)), Value(0.0), Value(4.4), Value(12.0), listed({Value(170.0), Value(176.0), Value(178.0)})}; invoke(t111736, NM(290), SITE(74066), t111737, uint32_t(5)); }); });
(void)({ const Value t111738 = P16_54450; ({ const Value t111739[] = {Value((-4.2)), Value(12.0), Value(2.2), Value(1.0), listed({Value(180.0), Value(186.0), Value(188.0)})}; invoke(t111738, NM(283), SITE(74067), t111739, uint32_t(5)); }); });
return undefined;
}
// ruin 17514
Value w8047(const Call& c) { (void)c;     Value K_54741 = c[0]; Value i_54742 = c[1]; Value T5_54743 = c[2]; 
double g_54744 = (num(({ const Value t112669 = K_54741; ({ const Value t112670[] = {Value(0.5), get(T5_54743, NM(270), SITE(74606))}; invoke(t112669, NM(34), SITE(74607), t112670, uint32_t(2)); }); })) * 1.2); Value P16_54745 = f140(K_54741, T5_54743, made(SHAPE(1333), {Value(g_54744), Value((less(({ const Value t112671 = T5_54743; ({ const Value t112672[] = {Value(1.0)}; invoke(t112671, NM(165), SITE(74608), t112672, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value s2_54746 = listed({Value(156.0), Value(142.0), Value(124.0)});
(void)({ const Value t112673 = P16_54745; ({ const Value t112674[] = {listed({listed({Value((-44.0)), Value((-8.0))}), listed({Value((-30.0)), Value(5.0)}), listed({Value(26.0), Value(6.0)}), listed({Value(44.0), Value((-9.0))})}), get(T5_54743, NM(1330), SITE(74609))}; invoke(t112673, NM(280), SITE(74610), t112674, uint32_t(2)); }); });
(void)({ const Value t112675 = P16_54745; ({ const Value t112676[] = {listed({listed({Value((-28.0)), Value(4.0)}), listed({Value((-28.0)), Value(15.0)}), listed({Value((-24.0)), Value(15.0)}), listed({Value((-23.0)), Value(11.0)}), listed({Value((-17.0)), Value(12.0)}), listed({Value((-16.0)), Value(18.0)}), listed({Value((-12.0)), Value(18.0)}), listed({Value((-11.0)), Value(9.0)}), listed({Value(2.0), Value(9.0)}), listed({Value(3.0), Value(5.0)})}), s2_54746}; invoke(t112675, NM(280), SITE(74611), t112676, uint32_t(2)); }); });
(void)({ const Value t112677 = P16_54745; ({ const Value t112678[] = {listed({listed({Value(2.0), Value(5.0)}), listed({Value(2.0), Value(30.0)}), listed({Value(4.4), Value(30.0)}), listed({Value(5.0), Value(27.0)}), listed({Value(7.0), Value(28.0)}), listed({Value(8.0), Value(31.0)}), listed({Value(11.0), Value(30.4)}), listed({Value(11.4), Value(24.0)}), listed({Value(13.0), Value(22.0)}), listed({Value(13.0), Value(5.0)})}), s2_54746}; invoke(t112677, NM(280), SITE(74612), t112678, uint32_t(2)); }); });
(void)({ const Value t112679 = P16_54745; ({ const Value t112680[] = {listed({listed({Value(13.0), Value(5.0)}), listed({Value(13.0), Value(14.0)}), listed({Value(19.0), Value(13.0)}), listed({Value(20.0), Value(16.0)}), listed({Value(24.0), Value(16.0)}), listed({Value(25.0), Value(5.0)})}), s2_54746}; invoke(t112679, NM(280), SITE(74613), t112680, uint32_t(2)); }); });
(void)({ const Value t112681 = P16_54745; ({ const Value t112682[] = {Value((-15.0)), Value(13.0), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.6), Value(2.6), Value(1.0), made(SHAPE(1337), {listed({Value(150.0), Value(170.0), Value(184.0)}), Value(0.0)})}; invoke(t112681, NM(289), SITE(74614), t112682, uint32_t(10)); }); });
(void)({ const Value t112683 = P16_54745; ({ const Value t112684[] = {Value((-8.0)), Value(5.4), Value(3.0), Value(1.0), Value(3.2), Value(0.0), Value(1.4), Value(2.0), Value(2.0), made(SHAPE(1337), {listed({Value(96.0), Value(104.0), Value(108.0)}), Value(0.0)})}; invoke(t112683, NM(289), SITE(74615), t112684, uint32_t(10)); }); });
(void)({ const Value t112685 = P16_54745; ({ const Value t112686[] = {Value(6.0), Value(17.0), Value(1.0), Value(2.0), Value(0.0), Value(5.0), Value(1.0), Value(2.0), Value(3.0), made(SHAPE(1337), {listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.0)})}; invoke(t112685, NM(289), SITE(74616), t112686, uint32_t(10)); }); });
(void)({ const Value t112687 = P16_54745; ({ const Value t112688[] = {listed({listed({Value(8.0), Value(31.0)}), listed({Value(11.0), Value(30.4)}), listed({Value(13.0), Value(22.0)}), listed({Value(13.0), Value(5.0)}), listed({Value(9.0), Value(5.0)})}), Value(0.16)}; invoke(t112687, NM(285), SITE(74617), t112688, uint32_t(2)); }); });
(void)({ const Value t112689 = P16_54745; ({ const Value t112690[] = {Value((-34.0)), Value((-1.0)), Value(9.0), TX(109), Value(2.0)}; invoke(t112689, NM(296), SITE(74618), t112690, uint32_t(5)); }); });
(void)({ const Value t112691 = P16_54745; ({ const Value t112692[] = {Value(30.0), Value(0.0), Value(8.0), TX(109), Value(4.0)}; invoke(t112691, NM(296), SITE(74619), t112692, uint32_t(5)); }); });
(void)({ const Value t112693 = P16_54745; ({ const Value t112694[] = {listed({listed({listed({Value(4.0), Value(30.0)}), listed({Value(4.0), Value(38.0)})})}), get(P16_54745, NM(274), SITE(74620)), Value(0.8)}; invoke(t112693, NM(281), SITE(74621), t112694, uint32_t(3)); }); });
double t_54747 = (num(get(K_54741, NM(161), SITE(74622))) * 3.0);
(void)({ const Value t112695 = P16_54745; ({ const Value t112696[] = {listed({listed({Value(4.0), Value(38.0)}), listed({Value(7.4), Value((37.6 + (0.3 * std::sin(t_54747))))}), listed({Value(7.4), Value((35.6 + (0.3 * std::sin(t_54747))))}), listed({Value(4.0), Value(36.0)})}), listed({Value(184.0), Value(60.0), Value(50.0)})}; invoke(t112695, NM(280), SITE(74623), t112696, uint32_t(2)); }); });
(void)({ const Value t112697 = P16_54745; ({ const Value t112698[] = {listed({listed({Value((-28.0)), Value(4.0)}), listed({Value((-28.0)), Value(15.0)}), listed({Value(2.0), Value(10.0)}), listed({Value(2.0), Value(30.0)}), listed({Value(13.0), Value(30.0)}), listed({Value(13.0), Value(4.0)})}), Value(0.45), Value(0.1)}; invoke(t112697, NM(287), SITE(74624), t112698, uint32_t(3)); }); });
return undefined;
}
// regionAt 17643
Value w8055(const Call& c) { (void)c;     Value K_54802 = c[0]; Value i_54803 = c[1]; 
return get(({ const Value t112891 = get(K_54802, NM(157), SITE(74754)); ({ const Value t112892[] = {get(i_54803, NM(78), SITE(74755)), Value(12.0)}; invoke(t112891, NM(54), SITE(74756), t112892, uint32_t(2)); }); }), NM(409), SITE(74757));
}
// without 23233
Value w8395(const Call& c) { Globals& G = *now_; (void)c;     Value t_56439 = c[0]; Value S37_56440 = c[1]; 
return (truthy(S37_56440) ? ({ const Value t116461 = ({ const Value t116460[] = {t_56439}; call(G.split_952, undefined, t116460, uint32_t(1)); }); ({ const Value t116462[] = {Value(function(w8396, "", 2, {S37_56440}, 2))}; invoke(t116461, NM(53), SITE(76782), t116462, uint32_t(1)); }); }) : t_56439);
}
// moveTo 26160
Value w8411(const Call& c) { (void)c;   Box* ox_56494 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* oy_56495 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value p_56490 = c.fn->held_()[2]; const Value B13_56492 = c.fn->held_()[3]; const Value P16_56493 = c.fn->held_()[4];  Value x_56511 = c[0]; Value y_56512 = c[1]; 
(void)({ Value t116601 = add(x_56511, ox_56494->v); f8410(t116601, add(y_56512, oy_56495->v), B13_56492, P16_56493); });
(void)({ const Value t116602 = p_56490; ({ const Value t116603[] = {add(x_56511, ox_56494->v), add(y_56512, oy_56495->v)}; invoke(t116602, NM(193), SITE(76845), t116603, uint32_t(2)); }); });
return undefined;
}
// function 26335
Value w8424(const Call& c) { Globals& G = *now_; (void)c;     Value d_56547 = c[0]; Value i_56548 = c[1]; 
return made(SHAPE(1377), {i_56548, Value((num(get(d_56547, NM(59), SITE(76868))) / 100.0)), Value((num(get(d_56547, NM(460), SITE(76869))) / 100.0)), Value((num(get(d_56547, NM(705), SITE(76870))) / 100.0)), Value((num(element(get(d_56547, NM(538), SITE(76871)), 0.0)) / 100.0)), Value((num(element(get(d_56547, NM(538), SITE(76872)), 1.0)) / 100.0)), ({ const Value t116660 = get(d_56547, NM(592), SITE(76873)); ({ const Value t116661[] = {Value(function(w8425, "", 1, {}, 2))}; invoke(t116660, NM(16), SITE(76874), t116661, uint32_t(1)); }); }), ({ const Value t116662 = get(d_56547, NM(607), SITE(76875)); ({ const Value t116663[] = {Value(function(w8426, "", 1, {}, 2))}; invoke(t116662, NM(16), SITE(76876), t116663, uint32_t(1)); }); }), made(SHAPE(93), {Value((num(element(get(d_56547, NM(292), SITE(76877)), 0.0)) / 100.0)), Value((num(element(get(d_56547, NM(292), SITE(76878)), 1.0)) / 100.0))}), made(SHAPE(93), {Value((num(element(get(d_56547, NM(731), SITE(76879)), 0.0)) / 100.0)), Value((num(element(get(d_56547, NM(731), SITE(76880)), 1.0)) / 100.0))}), made(SHAPE(93), {Value((num(element(get(d_56547, NM(1839), SITE(76881)), 0.0)) / 100.0)), Value((num(element(get(d_56547, NM(1839), SITE(76882)), 1.0)) / 100.0))}), (truthy(get(d_56547, NM(688), SITE(76887))) ? made(SHAPE(1378), {Value((num(element(get(d_56547, NM(688), SITE(76883)), 0.0)) / 100.0)), Value((num(element(get(d_56547, NM(688), SITE(76884)), 1.0)) / 100.0)), Value((num(element(get(d_56547, NM(688), SITE(76885)), 2.0)) / 100.0)), element(get(d_56547, NM(688), SITE(76886)), 3.0)}) : null), ({ const Value t116664 = get(d_56547, NM(598), SITE(76888)); truthy(t116664) ? t116664 : Value(0.0); }), Value((truthy(get(d_56547, NM(598), SITE(76895))) ? (({ double t116668 = ({ Value t116665 = element(get(d_56547, NM(538), SITE(76889)), 1.0); (num(t116665) * std::cos(num(get(d_56547, NM(598), SITE(76890))))); }); (t116668 - ({ double t116667 = ({ Value t116666 = element(get(d_56547, NM(688), SITE(76891)), 1.0); (num(t116666) - num(element(element(get(d_56547, NM(592), SITE(76892)), 0.0), 1.0))); }); (t116667 * std::sin(num(get(d_56547, NM(598), SITE(76893))))); })); }) / 100.0) : (num(element(get(d_56547, NM(538), SITE(76894)), 1.0)) / 100.0))), Value((num(({ const Value t116669 = global(NM(14), SITE(76896)); ({ Arr* t116670 = array(2); t116670->push(element(get(d_56547, NM(538), SITE(76897)), 0.0)); spread(t116670, (truthy(get(d_56547, NM(598), SITE(76901))) ? ({ const Value t116674 = ({ Arr* t116671 = array(1); spread(t116671, ({ const Value t116672 = get(d_56547, NM(585), SITE(76898)); ({ const Value t116673[] = {regex(TX(4637), "g")}; invoke(t116672, NM(2344), SITE(76899), t116673, uint32_t(1)); }); })); Value{t116671}; }); ({ const Value t116675[] = {Value(function(w8427, "", 1, {d_56547}, 2))}; invoke(t116674, NM(16), SITE(76900), t116675, uint32_t(1)); }); }) : Value(array()))); const Value t116670r = invoke(t116669, NM(257), SITE(76902), t116670->a, uint32_t(t116670->n)); keep(t116670); t116670r; }); })) / 100.0)), Value(!!truthy(get(d_56547, NM(603), SITE(76903)))), (truthy(get(d_56547, NM(603), SITE(76905))) ? ({ const Value t116676 = get(d_56547, NM(113), SITE(76904)); truthy(t116676) ? t116676 : G.HELM_983; }) : null), Value(!!truthy(get(d_56547, NM(604), SITE(76906)))), Value(!!truthy(({ Value t116678; t116678 = ({ const Value t116679 = get(d_56547, NM(603), SITE(76907)); if (t116679.none()) goto L116677; element(t116679, 3.0); }); L116677: t116678; }))), Value(!!truthy(get(d_56547, NM(661), SITE(76908)))), (truthy(get(d_56547, NM(661), SITE(76909))) ? listed({Value(((num(element(element(G.SEAT_969, i_56548), 0.0)) - 9.0) / 100.0)), Value((num(add(element(element(G.SEAT_969, i_56548), 1.0), Value(68.0))) / 100.0))}) : null), Value((({ Value t116680 = get(d_56547, NM(460), SITE(76910)); Jmax(num(t116680), num((truthy(get(d_56547, NM(603), SITE(76912))) ? add(element(get(d_56547, NM(603), SITE(76911)), 1.0), Value(15.0)) : Value(0.0)))); }) / 100.0)), (truthy(get(d_56547, NM(603), SITE(76915))) ? listed({Value((num(element(get(d_56547, NM(603), SITE(76913)), 0.0)) / 100.0)), Value((num(element(get(d_56547, NM(603), SITE(76914)), 1.0)) / 100.0))}) : null), get(d_56547, NM(301), SITE(76916)), made(SHAPE(93), {Value((num(element(element(G.SEAT_969, i_56548), 0.0)) / 100.0)), Value((num(element(element(G.SEAT_969, i_56548), 1.0)) / 100.0))}), (looseEqual(element(element(G.SEAT_969, i_56548), 2.0), null) ? null : made(SHAPE(1379), {Value((num(element(element(G.SEAT_969, i_56548), 2.0)) / 100.0)), Value((num(element(element(G.SEAT_969, i_56548), 3.0)) / 100.0))}))});
}
// do 28981
Value w8531(const Call& c) { (void)c;     Value q2_56847 = c[0]; 
(void)({ const double t117419 = 0.7; set(q2_56847, NM(231), Value(t117419), SITE(77447)); t117419; });
return undefined;
}
// function 29613
Value w8577(const Call& c) { (void)c;   const Value s2_57015 = c.fn->held_()[0];  Value o_57033 = c[0]; 
return Value((less(get(o_57033, NM(78), SITE(78001)), s2_57015, 0) && ({ Value t117937 = get(o_57033, NM(78), SITE(78002)); less(t117937, Value((num(s2_57015) - 130.0)), 1); })));
}
// constructor 30118
Value w8633(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value T5_57305 = c[0]; 
(void)({ const Value t118631 = T5_57305; set(self, NM(566), t118631, SITE(78754)); t118631; });
(void)({ const Value t118632 = construct(global(NM(428), SITE(78755)), nullptr, uint32_t(0)); set(self, NM(504), t118632, SITE(78756)); t118632; });
(void)({ const Value t118633 = Value(array()); set(self, NM(210), t118633, SITE(78757)); t118633; });
Value w_57306 = get(T5_57305, NM(4), SITE(78758));
(void)({ const Value t118634 = Value(function(w8634, "", 1, {w_57306, T5_57305}, 2)); set(w_57306, NM(1690), t118634, SITE(78759)); t118634; });
return self;
}
// partsOf 30268
Value w8642(const Call& c) { Globals& G = *now_; (void)c;     Value o_57345 = c[0]; 
if (truthy(get(o_57345, NM(1436), SITE(78887)))) {
return null;
}
Value id_57346 = ({ Value t118765 = get(o_57345, NM(87), SITE(78888)); add(t118765, ({ const Value t118764 = get(o_57345, NM(731), SITE(78889)); truthy(t118764) ? t118764 : TX(2); })); });
Value p_57347 = ({ const Value t118766 = G.kinds3_1143; ({ const Value t118767[] = {id_57346}; invoke(t118766, NM(203), SITE(78890), t118767, uint32_t(1)); }); });
if (!truthy(p_57347)) {
(void)({ const Value t118768 = G.kinds3_1143; ({ const Value t118769[] = {id_57346, (p_57347 = ({ const Value t118771 = get(({ Value t118770 = get(o_57345, NM(87), SITE(78891)); f705(t118770, get(o_57345, NM(731), SITE(78892))); }), NM(719), SITE(78893)); ({ const Value t118772[] = {Value(function(w8643, "", 3, {}, 2))}; invoke(t118771, NM(16), SITE(78894), t118772, uint32_t(1)); }); }))}; invoke(t118768, NM(206), SITE(78895), t118769, uint32_t(2)); }); });
}
return p_57347;
}
// alone 30680
Value w8687(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_57613 = c[0]; Value f3_57614 = c[1]; 
Value was_57615 = get(self, NM(327), SITE(79368));
(void)({ const Value t119280 = (less(get(q2_57613, NM(152), SITE(79369)), Value(0.0), 1) ? q2_57613 : was_57615); set(self, NM(327), t119280, SITE(79370)); t119280; });
Value r_57616 = call(f3_57614, undefined, nullptr, uint32_t(0));
(void)({ const Value t119281 = was_57615; set(self, NM(327), t119281, SITE(79371)); t119281; });
return r_57616;
}
// function 32658
Value w8825(const Call& c) { (void)c;   const Value o_58479 = c.fn->held_()[0]; const Value s2_58481 = c.fn->held_()[1]; const Value me_58492 = c.fn->held_()[2];  Value x_58525 = c[0]; 
return Value(((((!equal(x_58525, o_58479) && less(get(x_58525, NM(152), SITE(82893)), Value(0.0), 1)) && !truthy(get(x_58525, NM(557), SITE(82894)))) && ({ Value t122398 = get(x_58525, NM(78), SITE(82895)); less(t122398, get(o_58479, NM(78), SITE(82896)), 1); })) && ({ double t122400 = ({ Value t122399 = get(x_58525, NM(78), SITE(82897)); (num(t122399) - (num(get(x_58525, NM(59), SITE(82898))) / 2.0)); }); less(Value(t122400), add(s2_58481, me_58492), 0); })));
}
// stretch 33149
Value w8859(const Call& c) { Globals& G = *now_; (void)c;     Value t_58631 = c[0]; 
double a2_58632 = ({ Value t122617 = ({ const Value t122615[] = {t_58631, Value(0.1), Value(0.9)}; call(G.ease3_1221, undefined, t122615, uint32_t(3)); }); (num(t122617) * (1.0 - num(({ const Value t122616[] = {t_58631, Value(2.6), Value(3.4)}; call(G.ease3_1221, undefined, t122616, uint32_t(3)); })))); });
return made(SHAPE(1447), {Value(((-0.12) * a2_58632)), ({ const Value t122618[] = {G.D4_1224, listed({Value(0.1), Value(0.54)}), Value(a2_58632)}; call(G.mid2_1223, undefined, t122618, uint32_t(3)); }), ({ const Value t122619[] = {G.E_1225, listed({Value((-0.08)), Value(0.54)}), Value(a2_58632)}; call(G.mid2_1223, undefined, t122619, uint32_t(3)); }), Value(((-0.25) * a2_58632)), Value((0.03 * a2_58632))});
}
// clap 33225
Value w8895(const Call& c) { Globals& G = *now_; (void)c;     Value t_58680 = c[0]; 
Value u_58681 = ({ const Value t122707[] = {({ const Value t122708[] = {Value((num(t_58680) * 8.0))}; call(G.sin2_1211, undefined, t122708, uint32_t(1)); })}; call(G.abs_1213, undefined, t122707, uint32_t(1)); });
return made(SHAPE(1445), {listed({Value(0.32), Value(((-0.12) + (0.07 * num(u_58681))))}), listed({Value(0.3), Value(((-0.14) - (0.07 * num(u_58681))))}), Value((0.04 * num(({ const Value t122709[] = {Value((num(t_58680) * 4.0))}; call(G.sin2_1211, undefined, t122709, uint32_t(1)); }))))});
}
// shove 33245
Value w8906(const Call& c) { (void)c;     Value t_58694 = c[0]; 
return made(SHAPE(1467), {listed({Value(0.52), Value((-0.1))}), listed({Value(0.5), Value((-0.14))}), Value(0.45), Value(0.84), listed({listed({Value((-0.1)), Value(0.0)}), listed({Value((-0.42)), Value(0.0)})})});
}
// catch 33272
Value w8930(const Call& c) { Globals& G = *now_; (void)c;     Value t_58713 = c[0]; 
return made(SHAPE(1472), {listed({Value(0.36), Value((0.02 + (0.04 * num(({ const Value t122751[] = {Value((num(t_58713) * 3.0))}; call(G.sin2_1211, undefined, t122751, uint32_t(1)); })))))}), listed({Value(0.34), Value((-0.06))}), Value(0.86), Value(0.06)});
}
// back 33330
Value w8963(const Call& c) { (void)c;     Value t_58755 = c[0]; 
return made(SHAPE(1485), {Value((-0.12)), Value(0.88), listed({Value(0.26), Value((-0.06))}), listed({Value(0.24), Value((-0.12))}), listed({listed({Value(0.12), Value(0.0)}), listed({Value((-0.22)), Value(0.0)})}), Value((-0.04))});
}
// macaqueWalk 36925
Value w9010(const Call& c) { (void)c;      
return Value(0.4);
}
// out2 37277
Value w9025(const Call& c) { Globals& G = *now_; (void)c;     Value v_59034 = c[0]; 
return Value((255.0 * num(({ const Value t123293[] = {Value((less(v_59034, Value(0.0031308), 2) ? (12.92 * num(v_59034)) : ((1.055 * Jpow(num(v_59034), (1.0 / 2.4))) - 0.055)))}; call(G.clamp4_256, undefined, t123293, uint32_t(1)); }))));
}
// verge 37573
Value w9071(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_59239 = c[0]; Value side7_59240 = c[1]; 
return ({ const Value t123688[] = {({ const Value t123690 = self; Value t123689 = get(t123690, NM(565), SITE(83608)); if (!truthy(t123689)) { t123689 = construct(global(NM(428), SITE(83610)), nullptr, uint32_t(0)); set(t123690, NM(565), t123689, SITE(83609)); } t123689; }), Value(({ double t123691 = (std::floor((num(s2_59239) / 10.0)) * 2.0); (t123691 + (less(side7_59240, Value(0.0), 1) ? 1.0 : 0.0)); })), Value(function(w9072, "", 0, {s2_59239, side7_59240, self}, 2))}; call(G.keep_1357, undefined, t123688, uint32_t(3)); });
}
// come 39364
Value w9213(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value lane3_59828 = ((equal(get(get(self, NM(148), SITE(84791)), NM(57), SITE(84792)), TX(42)) || less(({ const Value t125564 = self; invoke(t125564, NM(165), SITE(84793), nullptr, uint32_t(0)); }), Value(0.62), 0)) ? TX(1456) : TX(6945)); Value land2_59829 = get(get(get(self, NM(4), SITE(84794)), NM(79), SITE(84795)), NM(751), SITE(84796)); Value g_59830 = ({ const Value t125565 = self; ({ const Value t125566[] = {made(SHAPE(292), {lane3_59828, element(({ const Value t125567[] = {({ const Value t125576 = ({ const Value t125575 = ({ const Value t125574 = ({ const Value t125573 = ({ Value t125569; t125569 = ({ const Value t125570 = get(get(self, NM(4), SITE(84797)), NM(79), SITE(84798)); const Value t125571 = get(t125570, NM(390), SITE(84799)); if (t125571.none()) goto L125568; ({ const Value t125572[] = {get(self, NM(4), SITE(84800)), get(get(self, NM(148), SITE(84801)), NM(78), SITE(84802))}; call(t125571, t125570, t125572, uint32_t(2)); }); }); L125568: t125569; }); !truthy(t125573) ? t125573 : get(land2_59829, NM(1772), SITE(84803)); }); truthy(t125574) ? t125574 : get(land2_59829, NM(1442), SITE(84804)); }); truthy(t125575) ? t125575 : G.KINDS5_1456; }); ({ const Value t125577[] = {Value(function(w9214, "", 1, {}, 2))}; invoke(t125576, NM(53), SITE(84805), t125577, uint32_t(1)); }); }), ({ const Value t125578 = self; invoke(t125578, NM(165), SITE(84806), nullptr, uint32_t(0)); })}; call(G.pick2_1068, undefined, t125567, uint32_t(2)); }), 0.0)})}; invoke(t125565, NM(2908), SITE(84807), t125566, uint32_t(1)); }); });
if (truthy(g_59830)) {
(void)({ const bool t125580 = ({ const bool t125579 = true; set(g_59830, NM(535), Value(t125579), SITE(84808)); t125579; }); set(g_59830, NM(1316), Value(t125580), SITE(84809)); t125580; });
}
return g_59830;
}
// wheel2 43846
Value w9324(const Call& c) { (void)c;     Value S37_60211 = c[0]; Value a2_60212 = c[1]; Value b_60213 = c[2]; 
Value q2_60214 = made(SHAPE(555), {Value(true)});
(void)({ const double t127028 = 1.0; set(b_60213, NM(1115), Value(t127028), SITE(86100)); t127028; });
(void)({ const Value t127029 = S37_60211; ({ const Value t127030[] = {({ const Value t127031 = Value(function(w9325, "", 0, {q2_60214, a2_60212, b_60213}, 0)); call(t127031, undefined, nullptr, uint32_t(0)); })}; invoke(t127029, NM(348), SITE(86101), t127030, uint32_t(1)); }); });
return q2_60214;
}
// function 44821
Value w9377(const Call& c) { (void)c;     Value a2_60373 = c[0]; 
return Value(({ const double t128323 = 1.0; set(a2_60373, NM(152), Value(t128323), SITE(87018)); t128323; }));
}
// also 46314
Value w9472(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gen_60698 = c[0]; 
Value q2_60699 = made(SHAPE(1532), {gen_60698, Value(false)});
(void)({ const Value t129704 = get(self, NM(1534), SITE(88080)); ({ const Value t129705[] = {q2_60699}; invoke(t129704, NM(2), SITE(88081), t129705, uint32_t(1)); }); });
if (truthy(get(({ const Value t129706 = get(q2_60699, NM(1086), SITE(88082)); invoke(t129706, NM(531), SITE(88083), nullptr, uint32_t(0)); }), NM(1007), SITE(88084)))) {
(void)({ const bool t129707 = true; set(q2_60699, NM(1007), Value(t129707), SITE(88085)); t129707; });
}
return q2_60699;
}
// function 46396
Value w9494(const Call& c) { (void)c;     Value q2_60727 = c[0]; 
return Value(!truthy(get(q2_60727, NM(1007), SITE(88207))));
}
// all 46627
Value w9515(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value l_60820 = Value(array());
for (Walk t130201(get(self, NM(2932), SITE(88577))); t130201.next();) { Value S37_60821 = t130201.now();
(void)({ const Value t130202 = l_60820; ({ Arr* t130203 = array(1); spread(t130203, get(S37_60821, NM(210), SITE(88578))); const Value t130203r = invoke(t130202, NM(2), SITE(88579), t130203->a, uint32_t(t130203->n)); keep(t130203); t130203r; }); });
}
if (truthy(get(self, NM(2935), SITE(88580)))) {
(void)({ const Value t130204 = l_60820; ({ Arr* t130205 = array(1); spread(t130205, get(get(self, NM(2935), SITE(88581)), NM(210), SITE(88582))); const Value t130205r = invoke(t130204, NM(2), SITE(88583), t130205->a, uint32_t(t130205->n)); keep(t130205); t130205r; }); });
}
return l_60820;
}
// field 49000
Value w9726(const Call& c) { Globals& G = *now_; (void)c;      
return G.field_1864;
}
// silencer 49067
Value w9788(const Call& c) { Globals& G = *now_; (void)c;      
return G.silencer_1807;
}
// torquecase 49072
Value w9793(const Call& c) { Globals& G = *now_; (void)c;      
return G.torquecase_1838;
}
// wallfan 49075
Value w9796(const Call& c) { Globals& G = *now_; (void)c;      
return G.wallfan_1825;
}
// function 49397
Value w9868(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[10];  const double S03_62056 = num(c.fn->held_()[0]); const Value far7_62066 = c.fn->held_()[1]; const Value near13_62065 = c.fn->held_()[2]; const Value someLane_62070 = c.fn->held_()[3]; const Value on13_62082 = c.fn->held_()[4]; const Value j_62052 = c.fn->held_()[5]; const Value pit3_62071 = c.fn->held_()[6]; const Value w_62054 = c.fn->held_()[7]; const Value free4_62064 = c.fn->held_()[8]; const Value N8_62057 = c.fn->held_()[9];  Value h4_62214 = c[0]; 
double X_62215 = (S03_62056 + ({ Value t133109 = ({ const Value t133108[] = {Value(0.0)}; call(h4_62214, undefined, t133108, uint32_t(1)); }); (num(t133109) * G.CELL7_1613); })); bool side7_62216 = less(({ const Value t133110[] = {Value(1.0)}; call(h4_62214, undefined, t133110, uint32_t(1)); }), Value(0.36), 0); double o_62217 = (side7_62216 ? (less(({ const Value t133111[] = {Value(2.0)}; call(h4_62214, undefined, t133111, uint32_t(1)); }), Value(0.5), 0) ? (f9846(Value(X_62215), w_62054) - 0.75) : (f9845(Value(X_62215), w_62054) + 0.62)) : ({ double t133117 = f9852(Value(X_62215), ({ const Value t133112[] = {Value(2.0)}; call(h4_62214, undefined, t133112, uint32_t(1)); }), w_62054); (t133117 + ({ double t133116 = ({ double t133114 = (less(({ const Value t133113[] = {Value(3.0)}; call(h4_62214, undefined, t133113, uint32_t(1)); }), Value(0.5), 0) ? (-1.0) : 1.0); (t133114 * G.TRACK_289); }); (t133116 * (0.92 + (0.16 * num(({ const Value t133115[] = {Value(4.0)}; call(h4_62214, undefined, t133115, uint32_t(1)); }))))); })); })); Value n3_62218 = add(Value(1.0), ({ const Value t133118[] = {Value((3.3 * Jpow(num(({ const Value t133119[] = {Value(5.0)}; call(h4_62214, undefined, t133119, uint32_t(1)); })), 1.3)))}; call(G.floor4_1618, undefined, t133118, uint32_t(1)); }));
if (!truthy(f9859(Value((X_62215 - 4.0)), Value((X_62215 + 9.0)), free4_62064, N8_62057))) {
return undefined;
}
double at15_62219 = X_62215;
{ Box* e_62220 = box(Value(0.0));
for (bool t133120 = false;; t133120 = true) { if (t133120) { e_62220 = box(e_62220->v); (e_62220->v = Value((num(e_62220->v) + 1.0)));
 } if (!less(e_62220->v, n3_62218, 0)) break;
{
Value g_62221 = Value(function(w9869, "g", 1, {j_62052, Value(reinterpret_cast<uint64_t>(e_62220), 0), h4_62214, self}, 2)); double r_62222 = ((truthy(e_62220->v) ? (0.15 + (0.17 * num(({ const Value t133121[] = {Value(0.0)}; call(g_62221, undefined, t133121, uint32_t(1)); })))) : (0.25 + (0.19 * num(({ const Value t133122[] = {Value(0.0)}; call(g_62221, undefined, t133122, uint32_t(1)); }))))) * (side7_62216 ? 1.15 : 1.0)); double long4_62223 = (1.05 + (0.75 * num(({ const Value t133123[] = {Value(1.0)}; call(g_62221, undefined, t133123, uint32_t(1)); }))));
if (truthy(e_62220->v)) {
(void)(at15_62219 = ({ double t133125 = at15_62219; (t133125 + ((0.55 + (r_62222 * long4_62223)) + (1.0 * num(({ const Value t133124[] = {Value(2.0)}; call(g_62221, undefined, t133124, uint32_t(1)); }))))); }));
}
(void)({ const Value t133126[] = {Value(0.0), Value(at15_62219), Value((o_62217 + (truthy(e_62220->v) ? ((num(({ const Value t133127[] = {Value(3.0)}; call(g_62221, undefined, t133127, uint32_t(1)); })) - 0.5) * 0.55) : 0.0))), f9856(g_62221, r_62222, long4_62223), made(SHAPE(1580), {Value(((0.04 + (0.11 * r_62222)) + (0.02 * num(({ const Value t133128[] = {Value(4.0)}; call(g_62221, undefined, t133128, uint32_t(1)); }))))), ({ const Value t133129[] = {Value(((r_62222 - 0.24) * 3.2))}; call(G.clamp4_256, undefined, t133129, uint32_t(1)); }), ({ double t133130 = ((num(j_62052) * 16.0) + 8.0); add(Value(t133130), e_62220->v); })})}; call(pit3_62071, undefined, t133126, uint32_t(5)); });
(void)(at15_62219 = (at15_62219 + (r_62222 * long4_62223)));
}
} }
return undefined;
}
// DOM8 50835
Value w9990(const Call& c) { (void)c;      
return Value((!equal(Value(kindOf(globalOr(NM(5)))), TX(0)) && equal(Value(kindOf(get(global(NM(5), SITE(90895)), NM(41), SITE(90896)))), TX(143))));
}
// function 50876
Value w9995(const Call& c) { (void)c;   const Value k_63131 = c.fn->held_()[0];  Value q2_63132 = c[0]; 
return Value((truthy(element(q2_63132, k_63131)) ? 1.0 : 0.0));
}
// step 51895
Value w10041(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_63381 = c[0]; Value t135408 = c[1]; if (t135408.undef()) t135408 = Value(object()); const Value t135409 = t135408; needObject(t135409); Value t135410 = get(t135409, NM(78), SITE(91956)); if (t135410.undef()) t135410 = Value(0.0); Value s2_63382 = t135410; Value t135411 = get(t135409, NM(194), SITE(91957)); if (t135411.undef()) t135411 = Value(0.0); Value v_63383 = t135411; Value t135412 = get(t135409, NM(160), SITE(91958)); if (t135412.undef()) t135412 = Value(12.0); Value t_63384 = t135412; Value t135413 = get(t135409, NM(1629), SITE(91959)); if (t135413.undef()) t135413 = Value(1.0); Value rate_63385 = t135413; Value t135414 = get(t135409, NM(123), SITE(91960)); if (t135414.undef()) t135414 = Value(0.0); Value side7_63386 = t135414; 
if (truthy(get(self, NM(310), SITE(91961)))) {
{
(void)({ const Value t135417 = ({ const Value t135415 = get(self, NM(157), SITE(91962)); ({ const Value t135416[] = {s2_63382, t_63384}; invoke(t135415, NM(54), SITE(91963), t135416, uint32_t(2)); }); }); set(self, NM(1314), t135417, SITE(91964)); t135417; });
return get(self, NM(1314), SITE(91965));
}
}
(void)(dt_63381 = ({ const Value t135418[] = {dt_63381, Value(0.0), Value(0.5)}; call(G.clamp4_256, undefined, t135418, uint32_t(3)); }));
{
double e_63392 = (truthy(get(self, NM(1316), SITE(91966))) ? 1.0 : (1.0 - std::exp(((-num(dt_63381)) / 0.9)))); Value k_63393 = get(self, NM(57), SITE(91967));
for (Keys t135419(get(self, NM(2957), SITE(91968))); t135419.next();) { Value q2_63394 = t135419.now();
(void)({ const Value t135420 = get(self, NM(2957), SITE(91969)); const Value t135421 = q2_63394; const Value t135422 = element(t135420, t135421); const Value t135423 = add(t135422, Value((({ Value t135424 = element(get(self, NM(133), SITE(91970)), q2_63394); (num(t135424) - num(element(get(self, NM(2957), SITE(91971)), q2_63394))); }) * e_63392))); put(t135420, t135421, t135423); t135423; });
}
if (truthy(k_63393)) {
(void)({ const Value t135425 = get(self, NM(2966), SITE(91972)); const Value t135426 = Value(0.0); const Value t135427 = element(t135425, t135426); const Value t135428 = add(t135427, Value(({ double t135430 = ({ Value t135429 = element(get(element(G.SKIES_1690, k_63393), NM(167), SITE(91973)), 0.0); (num(t135429) - num(element(get(self, NM(2966), SITE(91974)), 0.0))); }); (t135430 * (less(element(get(self, NM(2966), SITE(91975)), 1.0), Value(0.001), 0) ? 1.0 : e_63392)); }))); put(t135425, t135426, t135428); t135428; });
}
(void)({ const Value t135431 = get(self, NM(2966), SITE(91976)); const Value t135432 = Value(1.0); const Value t135433 = element(t135431, t135432); const Value t135434 = add(t135433, Value((({ double t135435 = (truthy(k_63393) ? 1.0 : 0.0); (t135435 - num(element(get(self, NM(2966), SITE(91977)), 1.0))); }) * e_63392))); put(t135431, t135432, t135434); t135434; });
}
(void)({ const Value t135436 = self; const Value t135438 = get(t135436, NM(161), SITE(91978)); const Value t135439 = add(t135438, dt_63381); set(t135436, NM(161), t135439, SITE(91979)); t135439; });
(void)({ const Value t135440 = self; const Value t135442 = get(t135440, NM(1176), SITE(91980)); const Value t135443 = add(t135442, dt_63381); set(t135440, NM(1176), t135443, SITE(91981)); t135443; });
double way3_63387 = (num(s2_63382) - num(get(self, NM(78), SITE(91982))));
(void)({ const Value t135444 = s2_63382; set(self, NM(78), t135444, SITE(91983)); t135444; });
(void)({ const Value t135445 = t_63384; set(self, NM(160), t135445, SITE(91984)); t135445; });
(void)({ const Value t135446 = v_63383; set(self, NM(194), t135446, SITE(91985)); t135446; });
if (less(get(self, NM(573), SITE(91986)), Value(1.0), 0)) {
(void)({ const double t135449 = Jmin(1.0, num(({ Value t135448 = get(self, NM(573), SITE(91987)); add(t135448, Value(({ Value t135447 = dt_63381; (num(t135447) / num(get(self, NM(195), SITE(91988)))); }))); }))); set(self, NM(573), Value(t135449), SITE(91989)); t135449; });
}
(void)({ const double t135451 = Jmax(0.0, ({ Value t135450 = get(self, NM(1093), SITE(91990)); (num(t135450) - num(dt_63381)); })); set(self, NM(1093), Value(t135451), SITE(91991)); t135451; });
(void)({ const Value t135452 = self; ({ const Value t135453[] = {dt_63381, Value(way3_63387)}; invoke(t135452, NM(2989), SITE(91992), t135453, uint32_t(2)); }); });
Value o_63388 = ({ const Value t135454 = get(self, NM(157), SITE(91993)); ({ const Value t135455[] = {s2_63382, t_63384}; invoke(t135454, NM(54), SITE(91994), t135455, uint32_t(2)); }); });
Value R5_63389 = ({ const Value t135459 = ({ Value t135457; t135457 = ({ const Value t135458 = get(get(self, NM(79), SITE(91995)), NM(424), SITE(91996)); if (t135458.none()) goto L135456; element(t135458, get(o_63388, NM(409), SITE(91997))); }); L135456: t135457; }); truthy(t135459) ? t135459 : Value(object()); });
(void)({ const double t135460 = (truthy(get(R5_63389, NM(514), SITE(91998))) ? 1.0 : 0.0); set(self, NM(514), Value(t135460), SITE(91999)); t135460; });
(void)({ const Value t135462 = (equal(get(self, NM(581), SITE(92003)), TX(3308)) ? get(o_63388, NM(142), SITE(92000)) : ({ const Value t135461 = get(self, NM(2514), SITE(92001)); !t135461.none() ? t135461 : get(o_63388, NM(142), SITE(92002)); })); set(self, NM(2514), t135462, SITE(92004)); t135462; });
(void)({ const Value t135464 = ({ const Value t135463 = get(o_63388, NM(1666), SITE(92005)); !t135463.none() ? t135463 : get(o_63388, NM(142), SITE(92006)); }); set(self, NM(542), t135464, SITE(92007)); t135464; });
if (({ Value t135465 = get(self, NM(2964), SITE(92008)); equal(t135465, Value(G.RANDOM_1717)); })) {
{
if (truthy(get(self, NM(2972), SITE(92009)))) {
{
(void)({ const Value t135466 = self; ({ const Value t135467[] = {(equal(get(self, NM(2972), SITE(92011)), Value(1.0)) ? Value(0.0) : get(self, NM(2972), SITE(92010)))}; invoke(t135466, NM(1227), SITE(92012), t135467, uint32_t(1)); }); });
(void)(o_63388 = ({ const Value t135468 = get(self, NM(157), SITE(92013)); ({ const Value t135469[] = {s2_63382, t_63384}; invoke(t135468, NM(54), SITE(92014), t135469, uint32_t(2)); }); }));
}
} else {
(void)({ const Value t135470 = self; ({ const Value t135471[] = {dt_63381, rate_63385}; invoke(t135470, NM(1743), SITE(92015), t135471, uint32_t(2)); }); });
}
}
}
(void)({ const Value t135472 = self; ({ const Value t135473[] = {dt_63381, o_63388}; invoke(t135472, NM(2990), SITE(92016), t135473, uint32_t(2)); }); });
if (truthy(get(self, NM(1316), SITE(92017)))) {
{
(void)({ const bool t135474 = false; set(self, NM(1316), Value(t135474), SITE(92018)); t135474; });
for (Keys t135475(get(self, NM(397), SITE(92019))); t135475.next();) { Value k_63395 = t135475.now();
(void)({ const double t135476 = 0.0; put(get(self, NM(397), SITE(92020)), k_63395, Value(t135476)); t135476; });
}
{ double i_63396 = 0.0;
for (; (i_63396 < 160.0); (i_63396 = (i_63396 + 1.0))) {
(void)({ const Value t135478 = self; ({ const Value t135479[] = {Value(3.0), o_63388, Value(12.0)}; invoke(t135478, NM(2991), SITE(92021), t135479, uint32_t(3)); }); });
} }
(void)(o_63388 = ({ const Value t135480 = get(self, NM(157), SITE(92022)); ({ const Value t135481[] = {s2_63382, t_63384}; invoke(t135480, NM(54), SITE(92023), t135481, uint32_t(2)); }); }));
}
} else {
(void)({ const Value t135482 = self; ({ const Value t135483[] = {Value(({ Value t135484 = dt_63381; (num(t135484) * (less(get(self, NM(1093), SITE(92024)), Value(0.0), 1) ? 5.0 : 1.0)); })), o_63388, rate_63385}; invoke(t135482, NM(2991), SITE(92025), t135483, uint32_t(3)); }); });
}
{
Value F7_63397 = get(self, NM(1428), SITE(92026));
(void)({ const double t135485 = Jmax(0.2, num(get(F7_63397, NM(307), SITE(92027)))); set(self, NM(1311), Value(t135485), SITE(92028)); t135485; });
(void)({ const double t135486 = (0.62 * (0.22 + (0.4 * num(get(F7_63397, NM(1295), SITE(92029)))))); set(self, NM(1829), Value(t135486), SITE(92030)); t135486; });
(void)({ const double t135487 = Jmax(4.0, num(get(F7_63397, NM(307), SITE(92031)))); set(self, NM(367), Value(t135487), SITE(92032)); t135487; });
(void)({ const double t135489 = ({ Value t135488 = get(o_63388, NM(152), SITE(92033)); (num(t135488) - num(get(o_63388, NM(443), SITE(92034)))); }); set(self, NM(139), Value(t135489), SITE(92035)); t135489; });
}
(void)({ const Value t135490 = o_63388; set(self, NM(1314), t135490, SITE(92036)); t135490; });
double a2_63390 = ({ Value t135491 = get(o_63388, NM(141), SITE(92037)); (num(t135491) * (1.0 - num(get(o_63388, NM(1039), SITE(92038))))); }); double b_63391 = ({ Value t135492 = get(o_63388, NM(141), SITE(92039)); (num(t135492) * num(get(o_63388, NM(1039), SITE(92040)))); });
(void)({ const Value t135493 = get(o_63388, NM(211), SITE(92041)); set(self, NM(1026), t135493, SITE(92042)); t135493; });
(void)({ const Value t135501 = ({ const Value t135494[] = {Value((1.0 - ({ double t135500 = ({ double t135499 = ({ double t135497 = ({ double t135495 = (((1.0 - (0.17 * Jpow(a2_63390, 1.2))) * (1.0 - (0.3 * b_63391))) * (1.0 - (0.26 * num(get(o_63388, NM(1310), SITE(92043)))))); (t135495 * (1.0 - (0.2 * num(get(o_63388, NM(2961), SITE(92044)))))); }); (t135497 * (1.0 - (0.3 * num(({ const Value t135496[] = {get(o_63388, NM(1220), SITE(92045)), Value(0.35), Value(1.0)}; call(G.ease_259, undefined, t135496, uint32_t(3)); }))))); }); (t135499 * (1.0 - (0.45 * (1.0 - num(({ const Value t135498[] = {get(o_63388, NM(211), SITE(92046)), Value(60.0), Value(420.0)}; call(G.ease_259, undefined, t135498, uint32_t(3)); })))))); }); (t135500 * (1.0 - (0.1 * num(get(o_63388, NM(1294), SITE(92047)))))); }))), Value(0.0), Value(0.8)}; call(G.clamp4_256, undefined, t135494, uint32_t(3)); }); set(self, NM(517), t135501, SITE(92048)); t135501; });
(void)({ const Value t135502 = self; const Value t135504 = get(t135502, NM(2830), SITE(92049)); const Value t135505 = add(t135504, Value(({ double t135508 = ({ Value t135507 = ({ const Value t135506[] = {Value((num(get(o_63388, NM(123), SITE(92050))) / 22.0)), Value((-1.3)), Value(1.3)}; call(G.clamp4_256, undefined, t135506, uint32_t(3)); }); (num(t135507) - num(get(self, NM(2830), SITE(92051)))); }); (t135508 * (1.0 - std::exp(((-num(dt_63381)) * 2.2)))); }))); set(t135502, NM(2830), t135505, SITE(92052)); t135505; });
(void)({ const Value t135511 = ({ const Value t135509 = self; ({ const Value t135510[] = {s2_63382, side7_63386}; invoke(t135509, NM(1022), SITE(92053), t135510, uint32_t(2)); }); }); set(self, NM(2992), t135511, SITE(92054)); t135511; });
return o_63388;
}
// trampoline 52526
Value w10093(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_63646 = c[0]; Value e_63647 = c[1]; Value c2_63648 = c[2]; Value P16_63649 = c[3]; Value t_63650 = c[4]; 
(void)({ const Value t136268 = c2_63648; ({ const Value t136269[] = {Value(0.0), Value(1.8)}; invoke(t136268, NM(207), SITE(92666), t136269, uint32_t(2)); }); });
double a2_63651 = ({ double t136270 = ((-num(t_63650)) * 1.9); (t136270 * Jsign(num(get(e_63647, NM(3000), SITE(92667))))); }); double sq_63652 = (0.42 + (0.2 * std::sin(num(({ double t136271 = (num(t_63650) * 0.8); add(Value(t136271), get(e_63647, NM(50), SITE(92668))); })))));
(void)({ const Value t136272 = c2_63648; ({ const Value t136273[] = {Value(1.0), Value(1.0)}; invoke(t136272, NM(182), SITE(92669), t136273, uint32_t(2)); }); });
(void)({ const Value t136274 = c2_63648; ({ const Value t136275[] = {Value((0.15 * std::sin(num(t_63650))))}; invoke(t136274, NM(654), SITE(92670), t136275, uint32_t(1)); }); });
(void)({ const Value t136276 = c2_63648; invoke(t136276, NM(35), SITE(92671), nullptr, uint32_t(0)); });
(void)({ const Value t136277 = c2_63648; ({ const Value t136278[] = {Value(sq_63652), Value(1.0)}; invoke(t136277, NM(182), SITE(92672), t136278, uint32_t(2)); }); });
(void)({ const Value t136279 = c2_63648; invoke(t136279, NM(186), SITE(92673), nullptr, uint32_t(0)); });
(void)({ const Value t136280 = c2_63648; ({ const Value t136281[] = {Value(0.0), Value(0.0), Value(1.8), Value(0.0), Value(G.TAU27_1758)}; invoke(t136280, NM(202), SITE(92674), t136281, uint32_t(5)); }); });
(void)({ const Value t136283 = ({ const Value t136282[] = {listed({Value(40.0), Value(46.0), Value(50.0)})}; call(P16_63649, undefined, t136282, uint32_t(1)); }); set(c2_63648, NM(27), t136283, SITE(92675)); t136283; });
(void)({ const Value t136284 = c2_63648; const Value t136286 = get(t136284, NM(30), SITE(92676)); const double t136287 = (num(t136286) * 0.75); set(t136284, NM(30), Value(t136287), SITE(92677)); t136287; });
(void)({ const Value t136288 = c2_63648; invoke(t136288, NM(188), SITE(92678), nullptr, uint32_t(0)); });
(void)({ const Value t136289 = c2_63648; const Value t136291 = get(t136289, NM(30), SITE(92679)); const double t136292 = (num(t136291) / 0.75); set(t136289, NM(30), Value(t136292), SITE(92680)); t136292; });
(void)({ const Value t136294 = ({ const Value t136293[] = {listed({Value(64.0), Value(108.0), Value(160.0)})}; call(P16_63649, undefined, t136293, uint32_t(1)); }); set(c2_63648, NM(185), t136294, SITE(92681)); t136294; });
(void)({ const double t136295 = 0.24; set(c2_63648, NM(189), Value(t136295), SITE(92682)); t136295; });
(void)({ const Value t136296 = c2_63648; invoke(t136296, NM(186), SITE(92683), nullptr, uint32_t(0)); });
(void)({ const Value t136297 = c2_63648; ({ const Value t136298[] = {Value(0.0), Value(0.0), Value(1.68), Value(0.0), Value(G.TAU27_1758)}; invoke(t136297, NM(202), SITE(92684), t136298, uint32_t(5)); }); });
(void)({ const Value t136299 = c2_63648; invoke(t136299, NM(190), SITE(92685), nullptr, uint32_t(0)); });
(void)({ const Value t136300 = c2_63648; invoke(t136300, NM(40), SITE(92686), nullptr, uint32_t(0)); });
(void)({ const Value t136301 = get(K_63646, NM(274), SITE(92687)); set(c2_63648, NM(185), t136301, SITE(92688)); t136301; });
(void)({ const double t136302 = 0.06; set(c2_63648, NM(189), Value(t136302), SITE(92689)); t136302; });
(void)({ const Value t136303 = c2_63648; invoke(t136303, NM(186), SITE(92690), nullptr, uint32_t(0)); });
{ double i_63653 = 0.0;
for (; (i_63653 < 4.0); (i_63653 = (i_63653 + 1.0))) {
{
double b_63654 = (a2_63651 + (({ double t136305 = i_63653; (t136305 * G.TAU27_1758); }) / 4.0)); double X_63655 = ((std::cos(b_63654) * 1.75) * sq_63652); double Y_63656 = (std::sin(b_63654) * 1.75);
(void)({ const Value t136306 = c2_63648; ({ const Value t136307[] = {Value(X_63655), Value(Y_63656)}; invoke(t136306, NM(193), SITE(92691), t136307, uint32_t(2)); }); });
(void)({ const Value t136308 = c2_63648; ({ const Value t136309[] = {Value((X_63655 + 0.75)), Value((Y_63656 * 0.96))}; invoke(t136308, NM(192), SITE(92692), t136309, uint32_t(2)); }); });
}
} }
(void)({ const Value t136310 = c2_63648; invoke(t136310, NM(190), SITE(92693), nullptr, uint32_t(0)); });
return undefined;
}
// gnome 52602
Value w10097(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_63673 = c[0]; Value e_63674 = c[1]; Value c2_63675 = c[2]; Value P16_63676 = c[3]; Value t_63677 = c[4]; 
(void)({ const Value t136382 = c2_63675; ({ const Value t136383[] = {Value((0.16 * std::sin((num(t_63677) * 1.6))))}; invoke(t136382, NM(654), SITE(92735), t136383, uint32_t(1)); }); });
(void)({ const Value t136384 = self; ({ const Value t136385[] = {c2_63675, P16_63676, Value(0.0), Value(1.25)}; invoke(t136384, NM(3006), SITE(92736), t136385, uint32_t(4)); }); });
return undefined;
}
// pieces 53744
Value w10190(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_64358 = c[0]; Value A3_64359 = c[1]; 
const Value t138125 = K_64358; needObject(t138125); Value c2_64360 = get(t138125, NM(167), SITE(94175)); Value css12_64361 = get(t138125, NM(268), SITE(94176)); Value mixc17_64362 = get(t138125, NM(269), SITE(94177)); Value L3_64363 = get(t138125, NM(198), SITE(94178)); Value here3_64364 = get(t138125, NM(158), SITE(94179)); Value PX_64365 = get(t138125, NM(328), SITE(94180)); Value PY_64366 = get(t138125, NM(329), SITE(94181)); Value world_64367 = get(t138125, NM(157), SITE(94182)); Value f3_64368 = get(t138125, NM(208), SITE(94183)); Value dz_64369 = get(t138125, NM(319), SITE(94184)); Value time_64370 = get(t138125, NM(161), SITE(94185)); Value LAMP9_64371 = get(t138125, NM(1370), SITE(94186)); Value RED20_64372 = get(t138125, NM(1372), SITE(94187)); Value WHITE34_64373 = get(t138125, NM(1165), SITE(94188)); Value out10_64374 = Value(array()); Value W9_64375 = get(self, NM(927), SITE(94189));
(void)({ const Value t138126 = A3_64359; set(self, NM(1428), t138126, SITE(94190)); t138126; });
if (((less(get(here3_64364, NM(525), SITE(94191)), Value(0.3), 1) && less(get(here3_64364, NM(1310), SITE(94192)), Value(0.5), 0)) || less(get(here3_64364, NM(1310), SITE(94193)), Value(0.3), 1))) {
{
Value cloud2_64376 = ({ const Value t138127[] = {get(L3_64363, NM(308), SITE(94194)), WHITE34_64373, Value((0.3 * num(get(L3_64363, NM(298), SITE(94195)))))}; call(mixc17_64362, undefined, t138127, uint32_t(3)); }); Value wetish_64377 = (less(get(here3_64364, NM(1310), SITE(94197)), Value(0.3), 1) ? Value(0.7) : ({ const Value t138128[] = {get(here3_64364, NM(525), SITE(94196)), Value(0.3), Value(0.9)}; call(G.ease_259, undefined, t138128, uint32_t(3)); }));
for (Walk t138129(get(A3_64359, NM(1124), SITE(94198))); t138129.next();) { Value o_64378 = t138129.now();
{
if (less(get(o_64378, NM(194), SITE(94199)), Value(8.0), 0)) {
continue;
}
Value z_64379 = ({ const Value t138130 = A3_64359; ({ const Value t138131[] = {o_64378}; invoke(t138130, NM(1443), SITE(94200), t138131, uint32_t(1)); }); }); double m3_64380 = (num(f3_64368) / num(add(z_64379, dz_64369))); Value x_64381 = ({ const Value t138132[] = {Value(({ Value t138134 = get(o_64378, NM(78), SITE(94201)); (num(t138134) - (({ Value t138133 = get(o_64378, NM(152), SITE(94202)); (num(t138133) * num(get(o_64378, NM(59), SITE(94203)))); }) * 0.4)); })), z_64379}; call(PX_64365, undefined, t138132, uint32_t(2)); }); double big4_64382 = (less(get(o_64378, NM(59), SITE(94204)), Value(9.0), 1) ? 1.9 : 1.0); double a2_64383 = (num(({ const Value t138135[] = {Value((num(get(o_64378, NM(194), SITE(94205))) / 30.0))}; call(G.clamp4_256, undefined, t138135, uint32_t(1)); })) * num(wetish_64377));
if ((less(x_64381, Value((num(get(get(K_64358, NM(84), SITE(94206)), NM(7), SITE(94207))) - 90.0)), 0) || less(x_64381, add(get(K_64358, NM(332), SITE(94208)), Value(90.0)), 1))) {
continue;
}
(void)({ const Value t138136 = out10_64374; ({ const Value t138137[] = {listed({Value((num(z_64379) - 0.01)), Value(function(w10191, "", 0, {PY_64366, world_64367, o_64378, z_64379, time_64370, c2_64360, x_64381, Value(m3_64380), Value(big4_64382), cloud2_64376, Value(a2_64383)}, 2))})}; invoke(t138136, NM(2), SITE(94209), t138137, uint32_t(1)); }); });
}
}
}
}
if (((less(get(here3_64364, NM(525), SITE(94210)), Value(0.25), 1) && less(get(L3_64363, NM(230), SITE(94211)), Value(0.02), 1)) && less(get(here3_64364, NM(1310), SITE(94212)), Value(0.4), 0))) {
for (Walk t138138(get(A3_64359, NM(1124), SITE(94213))); t138138.next();) { Value o_64389 = t138138.now();
{
Value z_64390 = ({ const Value t138139 = A3_64359; ({ const Value t138140[] = {o_64389}; invoke(t138139, NM(1443), SITE(94214), t138140, uint32_t(1)); }); }); double m3_64391 = (num(f3_64368) / num(add(z_64390, dz_64369))); Value x_64392 = ({ const Value t138141[] = {get(o_64389, NM(78), SITE(94215)), z_64390}; call(PX_64365, undefined, t138141, uint32_t(2)); });
if (truthy(({ const bool t138142 = (less(x_64392, Value((num(get(get(K_64358, NM(84), SITE(94216)), NM(7), SITE(94217))) - 40.0)), 0) || less(x_64392, add(get(K_64358, NM(332), SITE(94218)), Value(40.0)), 1)); t138142 ? Value(t138142) : get(o_64389, NM(710), SITE(94219)); }))) {
continue;
}
(void)({ const Value t138143 = out10_64374; ({ const Value t138144[] = {listed({Value((num(z_64390) - 0.02)), Value(function(w10192, "", 0, {K_64358, x_64392, o_64389, Value(m3_64391), PY_64366, world_64367, z_64390, self}, 2))})}; invoke(t138143, NM(2), SITE(94220), t138144, uint32_t(1)); }); });
}
}
}
(void)({ const Value t138145 = out10_64374; ({ Arr* t138146 = array(1); spread(t138146, ({ const Value t138147 = get(self, NM(599), SITE(94221)); ({ const Value t138148[] = {K_64358, A3_64359}; invoke(t138147, NM(1401), SITE(94222), t138148, uint32_t(2)); }); })); const Value t138146r = invoke(t138145, NM(2), SITE(94223), t138146->a, uint32_t(t138146->n)); keep(t138146); t138146r; }); });
if (less(get(get(get(self, NM(927), SITE(94224)), NM(397), SITE(94225)), NM(287), SITE(94226)), Value(3.0), 1)) {
for (Walk t138149(({ const Value t138150 = get(self, NM(1895), SITE(94227)); truthy(t138150) ? t138150 : Value(array()); })); t138149.next();) { Value q2_64393 = t138149.now();
(void)({ const Value t138151 = out10_64374; ({ const Value t138152[] = {listed({Value(33.4), Value(function(w10193, "", 0, {K_64358, q2_64393, self}, 2))})}; invoke(t138151, NM(2), SITE(94228), t138152, uint32_t(1)); }); });
}
}
for (Walk t138153(({ const Value t138154 = get(self, NM(1895), SITE(94229)); truthy(t138154) ? t138154 : Value(array()); })); t138153.next();) { Value q2_64394 = t138153.now();
{
double X_64395 = (num(get(q2_64394, NM(139), SITE(94230))) - 45.0);
if (less(get(get(get(self, NM(927), SITE(94231)), NM(397), SITE(94232)), NM(287), SITE(94233)), Value(3.0), 1)) {
(void)({ const Value t138155 = out10_64374; ({ const Value t138156[] = {listed({Value(26.6), Value(function(w10194, "", 0, {K_64358, Value(X_64395), self}, 2))})}; invoke(t138155, NM(2), SITE(94234), t138156, uint32_t(1)); }); });
}
}
}
return out10_64374;
}
// seen 53863
Value w10199(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value own9_64482 = c[0]; 
return add(own9_64482, ({ const Value t138334 = get(self, NM(1072), SITE(94376)); truthy(t138334) ? t138334 : Value(0.0); }));
}
// gearbox 54581
Value w10256(const Call& c) { Globals& G = *now_; (void)c;     Value p_65028 = c[0]; Value t139204 = c[1]; if (t139204.undef()) t139204 = Value(object()); Value s2_65029 = t139204; 
if (truthy(get(s2_65029, NM(154), SITE(95035)))) {
{
(void)({ const Value t139205 = p_65028; ({ const Value t139206[] = {TX(7174), ({ const Value t139207 = p_65028; ({ const Value t139208[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.36), listed({Value(0.0), TX(7175)}), listed({Value(1.0), TX(1736)})}; invoke(t139207, NM(271), SITE(95036), t139208, uint32_t(6)); }); })}; invoke(t139205, NM(253), SITE(95037), t139206, uint32_t(2)); }); });
(void)({ const Value t139209 = p_65028; ({ const Value t139210[] = {Value((-0.1)), Value(0.14), Value(0.085), TX(1729)}; invoke(t139209, NM(150), SITE(95038), t139210, uint32_t(4)); }); });
(void)({ const Value t139211 = p_65028; ({ const Value t139212[] = {Value((-0.1)), Value(0.14), Value(0.035), TX(1733)}; invoke(t139211, NM(150), SITE(95039), t139212, uint32_t(4)); }); });
(void)({ const Value t139213 = p_65028; ({ const Value t139214[] = {Value((-0.02)), Value(0.33), Value(0.07), Value(0.05), TX(1740)}; invoke(t139213, NM(165), SITE(95040), t139214, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t139215 = p_65028; ({ const Value t139216[] = {TX(7176), ({ const Value t139217 = p_65028; ({ const Value t139218[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.38), listed({Value(0.0), TX(7175)}), listed({Value(1.0), TX(1736)})}; invoke(t139217, NM(271), SITE(95041), t139218, uint32_t(6)); }); })}; invoke(t139215, NM(253), SITE(95042), t139216, uint32_t(2)); }); });
(void)({ const Value t139219 = p_65028; ({ const Value t139220[] = {Value((-0.4)), Value(0.15), Value(0.07), Value(0.06), G.STEEL3_1784}; invoke(t139219, NM(165), SITE(95043), t139220, uint32_t(5)); }); });
for (Walk t139221(listed({Value((-0.18)), Value((-0.06)), Value(0.06)})); t139221.next();) { Value a2_65030 = t139221.now();
(void)({ const Value t139222 = p_65028; ({ const Value t139223[] = {listed({listed({a2_65030, Value(0.09)}), listed({a2_65030, Value(0.28)})}), TX(7177), Value(0.01)}; invoke(t139222, NM(210), SITE(95044), t139223, uint32_t(3)); }); });
}
(void)({ const Value t139224 = p_65028; ({ const Value t139225[] = {Value((-0.13)), Value(0.28), Value(0.09), Value(0.035), TX(1740)}; invoke(t139224, NM(165), SITE(95045), t139225, uint32_t(5)); }); });
(void)({ const Value t139226 = p_65028; ({ const Value t139227[] = {listed({listed({Value((-0.09)), Value(0.3)}), listed({Value((-0.12)), Value(0.43)})}), G.STEEL3_1784, Value(0.016)}; invoke(t139226, NM(290), SITE(95046), t139227, uint32_t(3)); }); });
(void)({ const Value t139228 = p_65028; ({ const Value t139229[] = {Value((-0.12)), Value(0.44), Value(0.02), G.BLACK5_1789}; invoke(t139228, NM(150), SITE(95047), t139229, uint32_t(4)); }); });
}
}
if (truthy(get(s2_65029, NM(404), SITE(95048)))) {
{
double X_65031 = (truthy(get(s2_65029, NM(154), SITE(95049))) ? 0.2 : 0.3);
(void)({ const Value t139230 = p_65028; ({ const Value t139231[] = {Value(X_65031), Value(0.16), Value(0.045), Value(0.035), G.STEEL3_1784}; invoke(t139230, NM(165), SITE(95050), t139231, uint32_t(5)); }); });
}
}
return undefined;
}
// leaf 55061
Value w10331(const Call& c) { (void)c;     Value p_65253 = c[0]; Value h4_65254 = c[1]; 
(void)({ const Value t139976 = p_65253; ({ const Value t139977[] = {glue({TX(1818), Value((num(h4_65254) * 0.1)), TX(249), Value((num(h4_65254) * 0.5)), TX(249), Value(((-num(h4_65254)) * 0.08)), TX(249), h4_65254}), Value(0.0), TX(7318), Value(0.012)}; invoke(t139976, NM(253), SITE(95450), t139977, uint32_t(4)); }); });
for (Walk t139978(listed({listed({Value(0.45), Value(1.0)}), listed({Value(0.62), Value((-1.0))}), listed({Value(0.85), Value(1.0)}), listed({Value(1.0), Value((-1.0))})})); t139978.next();) { const Value t139979 = listOf(t139978.now()); Value y_65255 = element(t139979, 0.0); Value d_65256 = element(t139979, 1.0);
(void)({ const Value t139980 = p_65253; ({ const Value t139981[] = {glue({TX(4142), Value((num(h4_65254) * num(y_65255))), TX(7319), Value(((num(d_65256) * num(h4_65254)) * 0.16)), TX(249), Value((num(h4_65254) * 0.16)), TX(249), Value(((num(d_65256) * num(h4_65254)) * 0.34)), TX(249), Value((num(h4_65254) * 0.04)), TX(7319), Value((((-num(d_65256)) * num(h4_65254)) * 0.14)), TX(249), Value(((-num(h4_65254)) * 0.16)), TX(249), Value((((-num(d_65256)) * num(h4_65254)) * 0.34)), TX(249), Value(((-num(h4_65254)) * 0.04)), TX(3780)}), TX(4436), TX(7320), Value(0.005)}; invoke(t139980, NM(253), SITE(95451), t139981, uint32_t(4)); }); });
}
return undefined;
}
// function 55869
Value w10386(const Call& c) { (void)c;   Box* seed2_65412 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
(void)(seed2_65412->v = Value(({ Value t140302 = seed2_65412->v; double(i32(num(t140302)) ^ i32(double(int32_t(u32(num(seed2_65412->v)) << (u32(13.0) & 31))))); })));
(void)(seed2_65412->v = Value(({ Value t140303 = seed2_65412->v; double(i32(num(t140303)) ^ i32(double(u32(num(seed2_65412->v)) >> (u32(17.0) & 31)))); })));
(void)(seed2_65412->v = Value(({ Value t140304 = seed2_65412->v; double(i32(num(t140304)) ^ i32(double(int32_t(u32(num(seed2_65412->v)) << (u32(5.0) & 31))))); })));
return Value((double(u32(num(seed2_65412->v)) >> (u32(0.0) & 31)) / 4294967296.0));
}
// drop 57368
Value w10467(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_65825 = c[0]; Value e_65826 = c[1]; 
(void)({ const Value t141050 = get(self, NM(270), SITE(96119)); ({ const Value t141051[] = {k_65825}; invoke(t141050, NM(533), SITE(96120), t141051, uint32_t(1)); }); });
(void)({ const Value t141052 = self; const Value t141054 = get(t141052, NM(3037), SITE(96121)); const double t141055 = (num(t141054) - (({ Value t141056 = get(e_65826, NM(927), SITE(96122)); (num(t141056) * num(get(e_65826, NM(227), SITE(96123)))); }) * 4.0)); set(t141052, NM(3037), Value(t141055), SITE(96124)); t141055; });
(void)({ Value t141059 = get(e_65826, NM(355), SITE(96127)); ({ const double t141058 = ({ const double t141057 = 0.0; set(get(e_65826, NM(355), SITE(96125)), NM(42), Value(t141057), SITE(96126)); t141057; }); set(t141059, NM(29), Value(t141058), SITE(96128)); t141058; }); });
return undefined;
}
// M7 57749
Value f10479(double k_65936, double sg_65929, Value e_65934) { 
return add(add(Value((1730.0 + sg_65929)), e_65934), Value(k_65936));
}
// function 63416
Value w10588(const Call& c) { Globals& G = *now_; (void)c;   const Value d_66669 = c.fn->held_()[0]; const Value i_66654 = c.fn->held_()[1]; const double deep4_66674 = num(c.fn->held_()[2]); const double h4_66663 = num(c.fn->held_()[3]);  const Value t143080 = listOf(c[0]); Value x_66686 = element(t143080, 0.0); Value y_66687 = element(t143080, 1.0); Value e_66688 = c[1]; 
return listed({add(x_66686, Value(({ double t143082 = (num(d_66669) * 4.0); (t143082 * (num(({ const Value t143081[] = {get(i_66654, NM(144), SITE(97332)), e_66688, add(d_66669, Value(11.0))}; call(G.hash_260, undefined, t143081, uint32_t(3)); })) - 0.5)); }))), Value(Jmax((num(y_66687) - ((deep4_66674 * (0.25 + (0.9 * num(({ const Value t143083[] = {get(i_66654, NM(144), SITE(97333)), e_66688, add(d_66669, Value(12.0))}; call(G.hash_260, undefined, t143083, uint32_t(3)); }))))) * (0.3 + ((0.7 * Jmax(0.0, num(y_66687))) / h4_66663)))), Jmin(num(y_66687), (-20.0))))});
}
// function 63574
Value w10597(const Call& c) { (void)c;     Value __66784 = c[0]; Value e_66785 = c[1]; 
return listed({Value(((-134.0) + (num(e_66785) * 1.55))), Value((61.0 + double(i32(double(i32(num(e_66785)) >> (u32(1.0) & 31))) & i32(1.0))))});
}
// heartsOf2 64494
Value w10715(const Call& c) { Globals& G = *now_; (void)c;     Value world_67378 = c[0]; Value t_67379 = c[1]; 
if (({ Value t144733 = get(t_67379, NM(2741), SITE(98371)); equal(t144733, ({ 0.0; undefined; })); })) {
(void)({ const Value t144735 = ({ const Value t144734[] = {world_67378, t_67379}; call(G.middle_2126, undefined, t144734, uint32_t(2)); }); set(t_67379, NM(2741), t144735, SITE(98372)); t144735; });
}
return (truthy(get(t_67379, NM(2741), SITE(98374))) ? listed({get(t_67379, NM(2741), SITE(98373))}) : Value(array()));
}
// function 64814
Value w10744(const Call& c) { (void)c;     Value e_67433 = c[0]; 
return Value(less(get(get(e_67433, NM(158), SITE(98448)), NM(42), SITE(98449)), Value(1700.0), 0));
}
// cheesefire 65071
Value w10774(const Call& c) { Globals& G = *now_; (void)c;     Value K_67577 = c[0]; Value q2_67578 = c[1]; Value T5_67579 = c[2]; 
Value P16_67580 = f140(K_67577, T5_67579, undefined);
(void)({ const Value t145101 = P16_67580; ({ const Value t145102[] = {listed({listed({listed({Value((-1.8)), Value(0.0)}), listed({Value((-1.8)), Value(2.4)}), listed({Value(0.0), Value(2.4)}), listed({Value(0.0), Value(1.6)})})}), listed({Value(110.0), Value(86.0), Value(64.0)}), Value(1.6)}; invoke(t145101, NM(281), SITE(98623), t145102, uint32_t(3)); }); });
(void)({ const Value t145103 = P16_67580; ({ const Value t145104[] = {listed({listed({Value((-0.8)), Value(1.5)}), listed({Value((-0.9)), Value(0.9)}), listed({Value((-0.5)), Value(0.45)}), listed({Value(0.5), Value(0.45)}), listed({Value(0.9), Value(0.9)}), listed({Value(0.8), Value(1.5)})}), listed({Value(196.0), Value(120.0), Value(74.0)})}; invoke(t145103, NM(280), SITE(98624), t145104, uint32_t(2)); }); });
(void)({ const Value t145105 = P16_67580; ({ const Value t145106[] = {Value((-0.5)), Value(0.0), Value(1.0), Value(0.3), listed({Value(96.0), Value(70.0), Value(52.0)})}; invoke(t145105, NM(84), SITE(98625), t145106, uint32_t(5)); }); });
(void)({ const Value t145107 = P16_67580; ({ const Value t145108[] = {Value(0.0), Value(0.3), Value(2.2), listed({Value(255.0), Value(150.0), Value(70.0)}), Value(0.3), Value(0.2)}; invoke(t145107, NM(294), SITE(98626), t145108, uint32_t(6)); }); });
for (Walk t145109(listed({listed({Value(0.42), Value(0.5), listed({Value(232.0), Value(112.0), Value(44.0)})}), listed({Value(0.24), Value(0.34), listed({Value(255.0), Value(196.0), Value(96.0)})})})); t145109.next();) { const Value t145110 = listOf(t145109.now()); Value w_67581 = element(t145110, 0.0); Value h4_67582 = element(t145110, 1.0); Value q3_67583 = element(t145110, 2.0);
{
double f3_67584 = (0.08 * std::sin(({ double t145111 = (num(get(K_67577, NM(161), SITE(98627))) * 9.0); (t145111 + (num(w_67581) * 20.0)); })));
(void)({ const Value t145112 = P16_67580; ({ const Value t145113[] = {listed({listed({Value((-num(w_67581))), Value(0.06)}), listed({Value(((-num(w_67581)) * 0.8)), Value((num(h4_67582) * 0.55))}), listed({Value(((-num(w_67581)) * 0.35)), Value((num(h4_67582) * 0.4))}), listed({Value(f3_67584), h4_67582}), listed({Value((num(w_67581) * 0.4)), Value((num(h4_67582) * 0.45))}), listed({Value((num(w_67581) * 0.85)), Value(((num(h4_67582) * 0.7) + f3_67584))}), listed({w_67581, Value(0.06)})}), ({ const Value t145114 = K_67577; ({ const Value t145115[] = {q3_67583, Value(0.9)}; invoke(t145114, NM(268), SITE(98628), t145115, uint32_t(2)); }); }), Value(false)}; invoke(t145112, NM(280), SITE(98629), t145113, uint32_t(3)); }); });
}
}
(void)({ const Value t145116 = P16_67580; ({ const Value t145117[] = {Value(0.0), Value(1.7), Value(0.12), Value(0.9), Value(5.0), Value(0.35), Value(7.0)}; invoke(t145116, NM(295), SITE(98630), t145117, uint32_t(7)); }); });
(void)({ const Value t145118 = P16_67580; ({ const Value t145119[] = {Value(2.0), Value(0.7), Value(2.6), Value(0.12), listed({Value(150.0), Value(116.0), Value(80.0)})}; invoke(t145118, NM(84), SITE(98631), t145119, uint32_t(5)); }); });
(void)({ const Value t145120 = P16_67580; ({ const Value t145121[] = {listed({listed({listed({Value(2.2), Value(0.0)}), listed({Value(2.2), Value(0.7)})}), listed({listed({Value(4.4), Value(0.0)}), listed({Value(4.4), Value(0.7)})})}), get(P16_67580, NM(274), SITE(98632)), Value(1.0)}; invoke(t145120, NM(281), SITE(98633), t145121, uint32_t(3)); }); });
{ double e_67585 = 0.0;
for (; (e_67585 < 3.0); (e_67585 = (e_67585 + 1.0))) {
{ double u_67586 = 0.0;
for (; (u_67586 < 2.0); (u_67586 = (u_67586 + 1.0))) {
(void)({ const Value t145124 = P16_67580; ({ const Value t145125[] = {Value((2.1 + (e_67585 * 0.82))), Value((0.84 + (u_67586 * 0.24))), Value(0.72), Value(0.2), listed({Value(216.0), Value(178.0), Value(96.0)})}; invoke(t145124, NM(84), SITE(98634), t145125, uint32_t(5)); }); });
} }
} }
if (truthy(({ const Value t145126[] = {K_67577}; call(G.out4_2148, undefined, t145126, uint32_t(1)); }))) {
{
(void)({ const Value t145127[] = {K_67577, q2_67578, Value(1.3), made(SHAPE(1664), {TX(968), Value((-1.0)), TX(1283)})}; call(G.one3_2151, undefined, t145127, uint32_t(4)); });
(void)({ const Value t145128[] = {K_67577, q2_67578, Value(5.4), made(SHAPE(235), {Value((-1.0)), TX(99)}), Value(1.0)}; call(G.one3_2151, undefined, t145128, uint32_t(5)); });
(void)({ const Value t145129 = K_67577; ({ const Value t145130[] = {add(get(q2_67578, NM(78), SITE(98635)), Value(6.3)), get(q2_67578, NM(146), SITE(98636)), ({ const Value t145131[] = {K_67577, get(q2_67578, NM(148), SITE(98637))}; call(G.kids_488, undefined, t145131, uint32_t(2)); })}; invoke(t145129, NM(164), SITE(98638), t145130, uint32_t(3)); }); });
}
}
return undefined;
}
// yucca 65919
Value w10864(const Call& c) { Globals& G = *now_; (void)c;     Value s2_67975 = c[0]; 
Value m3_67976 = Value(array());
{ double i_67977 = 0.0;
for (; (i_67977 < 13.0); (i_67977 = (i_67977 + 1.0))) {
{
double a2_67978 = ((-1.35) + ((2.7 * i_67977) / 12.0)); double L3_67979 = (0.5 + (0.16 * num(({ const Value t145908[] = {s2_67975, Value(i_67977)}; call(G.hash_260, undefined, t145908, uint32_t(2)); }))));
(void)({ const Value t145909 = m3_67976; ({ const Value t145910[] = {listed({listed({Value((-0.02)), Value(0.06)}), listed({Value((std::sin(a2_67978) * L3_67979)), Value((0.06 + (std::cos(a2_67978) * L3_67979)))}), listed({Value(0.02), Value(0.06)})})}; invoke(t145909, NM(2), SITE(99099), t145910, uint32_t(1)); }); });
}
} }
if (less(({ const Value t145911[] = {s2_67975, Value(40.0)}; call(G.hash_260, undefined, t145911, uint32_t(2)); }), Value(0.5), 0)) {
{
(void)({ const Value t145912 = m3_67976; ({ const Value t145913[] = {({ const Value t145914[] = {Value(0.0), Value(0.3), Value(0.02), Value(0.9), Value(0.012), Value(0.008)}; call(G.stick_2192, undefined, t145914, uint32_t(6)); })}; invoke(t145912, NM(2), SITE(99100), t145913, uint32_t(1)); }); });
(void)({ const Value t145915 = m3_67976; ({ const Value t145916[] = {listed({listed({Value((-0.05)), Value(0.66)}), listed({Value(0.0), Value(1.0)}), listed({Value(0.07), Value(0.68)}), listed({Value(0.02), Value(0.6)})})}; invoke(t145915, NM(2), SITE(99101), t145916, uint32_t(1)); }); });
}
}
return ({ const Value t145917[] = {m3_67976}; call(G.many_2190, undefined, t145917, uint32_t(1)); });
}
// nosedown 67248
Value w10976(const Call& c) { Globals& G = *now_; (void)c;     Value K_68638 = c[0]; Value q2_68639 = c[1]; Value T5_68640 = c[2]; 
Value cols3_68641 = listed({listed({Value(176.0), Value(70.0), Value(56.0)}), listed({Value(78.0), Value(128.0), Value(142.0)}), listed({Value(206.0), Value(164.0), Value(76.0)}), listed({Value(116.0), Value(136.0), Value(88.0)}), listed({Value(170.0), Value(104.0), Value(130.0)}), listed({Value(196.0), Value(188.0), Value(172.0)}), listed({Value(86.0), Value(88.0), Value(120.0)})});
{ double j_68642 = 0.0;
for (; (j_68642 < 7.0); (j_68642 = (j_68642 + 1.0))) {
{
const Value t148063 = listOf(({ const Value t148060 = T5_68640; ({ const Value t148061[] = {({ Value t148062 = get(q2_68639, NM(78), SITE(100475)); add(t148062, Value(((j_68642 - 3.0) * 3.1))); })}; invoke(t148060, NM(54), SITE(100476), t148061, uint32_t(1)); }); })); Value x_68643 = element(t148063, 0.0); Value y_68644 = element(t148063, 1.0); Value P16_68645 = ({ const Value t148064[] = {K_68638, x_68643, y_68644, get(T5_68640, NM(270), SITE(100477)), get(T5_68640, NM(274), SITE(100478))}; call(G.pen4_2184, undefined, t148064, uint32_t(5)); });
(void)({ const Value t148065 = T5_68640; ({ const Value t148066[] = {x_68643, y_68644, Value(0.9)}; invoke(t148065, NM(346), SITE(100479), t148066, uint32_t(3)); }); });
Value l_68646 = ({ const Value t148067 = listed({listed({Value((-0.15)), Value(0.0)}), listed({Value((-0.55)), Value(0.8)}), listed({Value((-0.62)), Value(1.7)}), listed({Value((-1.0)), Value(2.05)}), listed({Value((-1.02)), Value(3.0)}), listed({Value((-0.6)), Value(3.4)}), listed({Value((-0.45)), Value(4.5)}), listed({Value((-0.1)), Value(4.6)}), listed({Value(0.5), Value(4.4)}), listed({Value(0.6), Value(0.0)})}); ({ const Value t148068[] = {Value(function(w10977, "", 1, {}, 2))}; invoke(t148067, NM(16), SITE(100480), t148068, uint32_t(1)); }); });
(void)({ const Value t148069 = P16_68645; ({ const Value t148070[] = {l_68646, ({ const Value t148071 = T5_68640; ({ const Value t148072[] = {element(cols3_68641, Jmod(num(({ double t148073 = j_68642; add(Value(t148073), get(q2_68639, NM(148), SITE(100481))); })), 7.0))}; invoke(t148071, NM(188), SITE(100482), t148072, uint32_t(1)); }); })}; invoke(t148069, NM(280), SITE(100483), t148070, uint32_t(2)); }); });
(void)({ const Value t148074 = P16_68645; ({ const Value t148075[] = {({ const Value t148076 = listed({listed({Value((-0.55)), Value(1.85)}), listed({Value((-0.86)), Value(2.15)}), listed({Value((-0.88)), Value(2.9)}), listed({Value((-0.5)), Value(3.2)})}); ({ const Value t148077[] = {Value(function(w10978, "", 1, {}, 2))}; invoke(t148076, NM(16), SITE(100484), t148077, uint32_t(1)); }); }), ({ const Value t148078 = T5_68640; ({ const Value t148079[] = {listed({Value(44.0), Value(48.0), Value(52.0)})}; invoke(t148078, NM(188), SITE(100485), t148079, uint32_t(1)); }); })}; invoke(t148074, NM(280), SITE(100486), t148075, uint32_t(2)); }); });
for (Walk t148080(listed({Value(1.0), Value(3.7)})); t148080.next();) { Value b_68651 = t148080.now();
{
(void)({ const Value t148081 = P16_68645; ({ const Value t148082[] = {Value((0.55 + (num(b_68651) * 0.2))), b_68651, Value(0.36), ({ const Value t148083 = T5_68640; ({ const Value t148084[] = {listed({Value(32.0), Value(32.0), Value(34.0)})}; invoke(t148083, NM(188), SITE(100487), t148084, uint32_t(1)); }); }), Value(true)}; invoke(t148081, NM(267), SITE(100488), t148082, uint32_t(5)); }); });
(void)({ const Value t148085 = P16_68645; ({ const Value t148086[] = {Value((0.55 + (num(b_68651) * 0.2))), b_68651, Value(0.17), ({ const Value t148087 = T5_68640; ({ const Value t148088[] = {listed({Value(150.0), Value(150.0), Value(146.0)})}; invoke(t148087, NM(188), SITE(100489), t148088, uint32_t(1)); }); })}; invoke(t148085, NM(267), SITE(100490), t148086, uint32_t(4)); }); });
}
}
if (truthy(double(i32(j_68642) & i32(1.0)))) {
(void)({ const Value t148089 = P16_68645; ({ const Value t148090[] = {listed({listed({listed({Value((-0.2)), Value(1.2)}), listed({Value(0.6), Value(1.9)}), listed({Value(0.5), Value(3.0)})}), listed({listed({Value(0.2), Value(2.2)}), listed({Value(0.9), Value(3.6)})})}), ({ const Value t148091 = T5_68640; ({ const Value t148092[] = {listed({Value(232.0), Value(214.0), Value(120.0)})}; invoke(t148091, NM(188), SITE(100491), t148092, uint32_t(1)); }); }), Value(1.5)}; invoke(t148089, NM(281), SITE(100492), t148090, uint32_t(3)); }); });
}
}
} }
return undefined;
}
// function 68470
Value w11082(const Call& c) { (void)c;   const Value k_69069 = c.fn->held_()[0];  Value q2_69070 = c[0]; 
return ({ const Value t148831 = k_69069; ({ const Value t148832[] = {element(q2_69070, 0.0)}; invoke(t148831, NM(311), SITE(100928), t148832, uint32_t(1)); }); });
}
// function 70995
Value w11292(const Call& c) { (void)c;     Value v_70223 = c[0]; 
return Value((num(v_70223) * 0.5));
}
// balloons 71290
Value w11327(const Call& c) { Globals& G = *now_; (void)c;     Value K_70411 = c[0]; Value q2_70412 = c[1]; Value T5_70413 = c[2]; 
Value h0_70414 = get(K_70411, NM(140), SITE(102963)); double calm2_70415 = ({ double t152204 = ({ Value t152200 = ({ const Value t152198[] = {h0_70414, Value(5.0), Value(5.6)}; call(G.ease_259, undefined, t152198, uint32_t(3)); }); (num(t152200) * (1.0 - num(({ const Value t152199[] = {h0_70414, Value(10.0), Value(11.0)}; call(G.ease_259, undefined, t152199, uint32_t(3)); })))); }); (t152204 + ({ Value t152203 = ({ const Value t152201[] = {h0_70414, Value(16.4), Value(17.2)}; call(G.ease_259, undefined, t152201, uint32_t(3)); }); (num(t152203) * (1.0 - num(({ const Value t152202[] = {h0_70414, Value(20.0), Value(20.8)}; call(G.ease_259, undefined, t152202, uint32_t(3)); })))); })); });
if ((calm2_70415 < 0.03)) {
return undefined;
}
(void)({ const Value t152205 = get(K_70411, NM(167), SITE(102964)); const Value t152207 = get(t152205, NM(30), SITE(102965)); const double t152208 = (num(t152207) * calm2_70415); set(t152205, NM(30), Value(t152208), SITE(102966)); t152208; });
Value P16_70416 = f140(K_70411, T5_70413, undefined); Value t_70417 = get(K_70411, NM(161), SITE(102967));
{ Box* e_70418 = box(Value(0.0));
for (bool t152209 = false;; t152209 = true) { if (t152209) { e_70418 = box(e_70418->v); (e_70418->v = Value((num(e_70418->v) + 1.0)));
 } if (!less(e_70418->v, Value(6.0), 0)) break;
{
double a2_70420 = ({ double t152211 = ((-110.0) + (220.0 * num(f11328(1.0, q2_70412, e_70418)))); (t152211 + (9.0 * std::sin(num(({ double t152210 = (num(t_70417) * 0.03); add(Value(t152210), e_70418->v); }))))); }); double b_70421 = ({ double t152213 = (22.0 + (70.0 * num(f11328(2.0, q2_70412, e_70418)))); (t152213 + (3.0 * std::sin(({ double t152212 = (num(t_70417) * 0.08); (t152212 + (num(e_70418->v) * 2.0)); })))); }); double r_70422 = (7.6 + (2.0 * num(f11328(3.0, q2_70412, e_70418)))); Value c1_70423 = ({ Value t152214 = listed({listed({Value(206.0), Value(60.0), Value(50.0)}), listed({Value(236.0), Value(180.0), Value(60.0)}), listed({Value(70.0), Value(120.0), Value(170.0)}), listed({Value(120.0), Value(80.0), Value(150.0)}), listed({Value(80.0), Value(150.0), Value(110.0)}), listed({Value(230.0), Value(120.0), Value(60.0)})}); element(t152214, e_70418->v); }); Value c2_70424 = ({ Value t152215 = listed({listed({Value(240.0), Value(220.0), Value(180.0)}), listed({Value(196.0), Value(60.0), Value(50.0)}), listed({Value(240.0), Value(200.0), Value(80.0)})}); element(t152215, Jmod(num(e_70418->v), 3.0)); });
Value L3_70425 = Value(array());
{ double k_70428 = 0.0;
for (; (k_70428 <= 14.0); (k_70428 = (k_70428 + 1.0))) {
{
double u_70429 = ((-0.62) + (((M_PI + 1.24) * k_70428) / 14.0));
(void)({ const Value t152217 = L3_70425; ({ const Value t152218[] = {listed({Value((a2_70420 + (r_70422 * std::cos(u_70429)))), Value((b_70421 + ((r_70422 * 1.04) * std::sin(u_70429))))})}; invoke(t152217, NM(2), SITE(102968), t152218, uint32_t(1)); }); });
}
} }
(void)({ const Value t152219 = L3_70425; ({ const Value t152220[] = {listed({Value((a2_70420 - (r_70422 * 0.16))), Value((b_70421 - (r_70422 * 1.28)))}), listed({Value((a2_70420 + (r_70422 * 0.16))), Value((b_70421 - (r_70422 * 1.28)))})}; invoke(t152219, NM(2), SITE(102969), t152220, uint32_t(2)); }); });
(void)({ const Value t152221 = P16_70416; ({ const Value t152222[] = {L3_70425, c1_70423}; invoke(t152221, NM(280), SITE(102970), t152222, uint32_t(2)); }); });
(void)({ const Value t152223 = P16_70416; ({ const Value t152224[] = {listed({listed({Value((a2_70420 - (r_70422 * 0.36))), Value((b_70421 + (r_70422 * 0.96)))}), listed({Value((a2_70420 + (r_70422 * 0.36))), Value((b_70421 + (r_70422 * 0.96)))}), listed({Value((a2_70420 + (r_70422 * 0.44))), Value(b_70421)}), listed({Value((a2_70420 + (r_70422 * 0.08))), Value((b_70421 - (r_70422 * 1.26)))}), listed({Value((a2_70420 - (r_70422 * 0.08))), Value((b_70421 - (r_70422 * 1.26)))}), listed({Value((a2_70420 - (r_70422 * 0.44))), Value(b_70421)})}), c2_70424, Value(false)}; invoke(t152223, NM(280), SITE(102971), t152224, uint32_t(3)); }); });
(void)({ const Value t152225 = P16_70416; ({ const Value t152226[] = {listed({listed({Value((a2_70420 + (r_70422 * 0.4))), Value((b_70421 + (r_70422 * 0.9)))}), listed({Value((a2_70420 + r_70422)), Value(b_70421)}), listed({Value((a2_70420 + (r_70422 * 0.7))), Value((b_70421 - (r_70422 * 0.6)))}), listed({Value((a2_70420 + (r_70422 * 0.16))), Value((b_70421 - (r_70422 * 1.28)))}), listed({Value((a2_70420 + (r_70422 * 0.7))), Value(b_70421)})}), Value(0.16)}; invoke(t152225, NM(285), SITE(102972), t152226, uint32_t(2)); }); });
(void)({ const Value t152227 = P16_70416; ({ const Value t152228[] = {listed({listed({listed({Value((a2_70420 - 0.8)), Value((b_70421 - (r_70422 * 1.26)))}), listed({Value((a2_70420 - 0.6)), Value((b_70421 - (r_70422 * 1.7)))})}), listed({listed({Value((a2_70420 + 0.8)), Value((b_70421 - (r_70422 * 1.26)))}), listed({Value((a2_70420 + 0.6)), Value((b_70421 - (r_70422 * 1.7)))})})}), get(P16_70416, NM(274), SITE(102973)), Value(0.7)}; invoke(t152227, NM(281), SITE(102974), t152228, uint32_t(3)); }); });
(void)({ const Value t152229 = P16_70416; ({ const Value t152230[] = {Value((a2_70420 - 0.8)), Value(((b_70421 - (r_70422 * 1.7)) - 1.1)), Value(1.6), Value(1.1), listed({Value(146.0), Value(104.0), Value(70.0)})}; invoke(t152229, NM(84), SITE(102975), t152230, uint32_t(5)); }); });
double on13_70426 = (Jmax(0.0, (std::sin(({ double t152231 = (num(t_70417) * 0.5); (t152231 + (num(e_70418->v) * 2.1)); })) - 0.7)) * 3.0);
if ((on13_70426 > 0.02)) {
(void)({ const Value t152232 = P16_70416; ({ const Value t152233[] = {Value(a2_70420), Value((b_70421 - (r_70422 * 1.1))), Value((r_70422 * 1.2)), listed({Value(255.0), Value(176.0), Value(90.0)}), Value(((0.5 * on13_70426) * (0.4 + (0.6 * num(get(get(K_70411, NM(198), SITE(102976)), NM(230), SITE(102977)))))))}; invoke(t152232, NM(294), SITE(102978), t152233, uint32_t(5)); }); });
}
}
} }
return undefined;
}
// function 71732
Value w11375(const Call& c) { (void)c;   const Value P16_70676 = c.fn->held_()[0]; const double h4_70677 = num(c.fn->held_()[1]); const Value T5_70673 = c.fn->held_()[2]; const double up6_70678 = num(c.fn->held_()[3]);   
(void)({ const Value t152863 = P16_70676; ({ const Value t152864[] = {listed({listed({listed({Value((-0.12)), Value((0.07 + h4_70677))}), listed({Value((-0.2)), Value((0.15 + h4_70677))}), listed({Value((-0.19)), Value((0.27 + h4_70677))})})}), listed({Value(132.0), Value(88.0), Value(56.0)}), Value(Jmax(1.4, (0.06 * num(get(T5_70673, NM(270), SITE(103361))))))}; invoke(t152863, NM(281), SITE(103362), t152864, uint32_t(3)); }); });
(void)({ const Value t152865 = P16_70676; ({ const Value t152866[] = {listed({listed({Value((-0.14)), Value((0.01 + h4_70677))}), listed({Value((-0.15)), Value((0.09 + h4_70677))}), listed({Value((-0.06)), Value((0.15 + h4_70677))}), listed({Value(0.05), Value(((0.15 + h4_70677) + up6_70678))}), listed({Value(0.1), Value((0.1 + h4_70677))}), listed({Value(0.09), Value((0.01 + h4_70677))})}), listed({Value(172.0), Value(116.0), Value(70.0)})}; invoke(t152865, NM(280), SITE(103363), t152866, uint32_t(2)); }); });
(void)({ const Value t152867 = P16_70676; ({ const Value t152868[] = {listed({listed({Value(0.03), Value(((0.12 + h4_70677) + up6_70678))}), listed({Value(0.05), Value(((0.2 + h4_70677) + up6_70678))}), listed({Value(0.11), Value(((0.2 + h4_70677) + up6_70678))}), listed({Value(0.18), Value(((0.13 + h4_70677) + up6_70678))}), listed({Value(0.1), Value(((0.09 + h4_70677) + up6_70678))})}), listed({Value(172.0), Value(116.0), Value(70.0)})}; invoke(t152867, NM(280), SITE(103364), t152868, uint32_t(2)); }); });
(void)({ const Value t152869 = P16_70676; ({ const Value t152870[] = {listed({listed({listed({Value((-0.11)), Value((0.1 + h4_70677))}), listed({Value(0.04), Value(((0.13 + h4_70677) + up6_70678))})})}), listed({Value(226.0), Value(206.0), Value(170.0)}), Value(0.9)}; invoke(t152869, NM(281), SITE(103365), t152870, uint32_t(3)); }); });
return undefined;
}
// weatherballoon 71791
Value w11382(const Call& c) { Globals& G = *now_; (void)c;     Value K_70703 = c[0]; Value q2_70704 = c[1]; Value T5_70705 = c[2]; 
Value P16_70706 = f140(K_70703, T5_70705, undefined); double u_70707 = Jmod((num(get(K_70703, NM(161), SITE(103402))) * 0.03), 1.0); double b_70708 = (3.0 + (60.0 * Jpow(num(({ const Value t152939[] = {Value(u_70707), Value(0.25), Value(1.0)}; call(G.ease_259, undefined, t152939, uint32_t(3)); })), 1.4))); double a2_70709 = (16.0 * num(({ const Value t152940[] = {Value(u_70707), Value(0.25), Value(1.0)}; call(G.ease_259, undefined, t152940, uint32_t(3)); }))); double r_70710 = 1.1;
if ((u_70707 < 0.97)) {
{
(void)({ const Value t152941 = P16_70706; ({ const Value t152942[] = {Value(a2_70709), Value((b_70708 + r_70710)), Value(r_70710), listed({Value(236.0), Value(234.0), Value(226.0)})}; invoke(t152941, NM(267), SITE(103403), t152942, uint32_t(4)); }); });
(void)({ const Value t152943 = P16_70706; ({ const Value t152944[] = {listed({listed({listed({Value(a2_70709), Value(b_70708)}), listed({Value((a2_70709 - 0.2)), Value((b_70708 - 2.2))})})}), get(P16_70706, NM(274), SITE(103404)), Value(0.7)}; invoke(t152943, NM(281), SITE(103405), t152944, uint32_t(3)); }); });
(void)({ const Value t152945 = P16_70706; ({ const Value t152946[] = {Value((a2_70709 - 0.4)), Value((b_70708 - 2.6)), Value(0.4), Value(0.4), listed({Value(230.0), Value(230.0), Value(226.0)})}; invoke(t152945, NM(84), SITE(103406), t152946, uint32_t(5)); }); });
}
}
(void)({ const Value t152947[] = {K_70703, q2_70704, Value((-5.0)), TX(1631), Value(5.4), TX(7935)}; call(G.lying2_2367, undefined, t152947, uint32_t(6)); });
(void)({ const Value t152948[] = {K_70703, q2_70704, Value((-1.4)), made(SHAPE(1347), {Value(1.0), ((u_70707 < 0.25) ? TX(1308) : TX(88))})}; call(G.one4_2362, undefined, t152948, uint32_t(4)); });
(void)({ const Value t152949[] = {K_70703, q2_70704, Value(1.4), made(SHAPE(1347), {Value((-1.0)), TX(86)}), Value(1.0)}; call(G.one4_2362, undefined, t152949, uint32_t(5)); });
return undefined;
}
// protea 73684
Value w11543(const Call& c) { Globals& G = *now_; (void)c;     Value s2_71671 = c[0]; 
Value L3_71672 = Value(array()); Value W9_71673 = Value(array());
{ double i_71674 = 0.0;
for (; (i_71674 < 6.0); (i_71674 = (i_71674 + 1.0))) {
{
double a2_71675 = ((-1.0) + ((2.0 * i_71674) / 5.0)); double x_71676 = (std::sin(a2_71675) * 0.5); double y_71677 = (0.4 + ((std::cos(a2_71675) * 0.34) * (0.8 + (0.4 * num(({ const Value t155102[] = {s2_71671, Value(i_71674)}; call(G.hash_260, undefined, t155102, uint32_t(2)); }))))));
(void)({ const Value t155103 = L3_71672; ({ const Value t155104[] = {({ const Value t155105[] = {Value(({ double t155106 = (num(s2_71671) * 5.0); (t155106 + i_71674); })), Value(x_71676), Value(y_71677), Value(0.2), Value(0.2), Value(11.0), Value(0.24)}; call(G.lobe_2414, undefined, t155105, uint32_t(7)); })}; invoke(t155103, NM(2), SITE(104640), t155104, uint32_t(1)); }); });
if (less(({ const Value t155107[] = {s2_71671, Value(i_71674), Value(7.0)}; call(G.hash_260, undefined, t155107, uint32_t(3)); }), Value(0.6), 0)) {
(void)({ const Value t155108 = W9_71673; ({ const Value t155109[] = {listed({listed({Value((x_71676 - 0.05)), Value((y_71677 + 0.14))}), listed({Value((x_71676 - 0.07)), Value((y_71677 + 0.25))}), listed({Value(x_71676), Value((y_71677 + 0.3))}), listed({Value((x_71676 + 0.07)), Value((y_71677 + 0.25))}), listed({Value((x_71676 + 0.05)), Value((y_71677 + 0.14))})})}; invoke(t155108, NM(2), SITE(104641), t155109, uint32_t(1)); }); });
}
}
} }
return ({ const Value t155110[] = {L3_71672, W9_71673}; call(G.many2_2412, undefined, t155110, uint32_t(2)); });
}
// function 74690
Value w11702(const Call& c) { (void)c;     Value a2_72343 = c[0]; Value b_72344 = c[1]; 
return Value(({ Value t156683 = element(b_72344, 1.0); (num(t156683) - num(element(a2_72343, 1.0))); }));
}
// function 75009
Value w11744(const Call& c) { Globals& G = *now_; (void)c;   const Value i_72548 = c.fn->held_()[0]; const Value K_72547 = c.fn->held_()[1]; const Value y_72550 = c.fn->held_()[2]; const Value T5_72549 = c.fn->held_()[3]; const Value P16_72551 = c.fn->held_()[4];   
{ double j_72554 = 0.0;
for (; (j_72554 < 4.0); (j_72554 = (j_72554 + 1.0))) {
{
Value X_72555 = ({ Value t157418 = get(i_72548, NM(78), SITE(106121)); add(t157418, ({ Value t157417 = listed({Value((-10.0)), Value((-4.6)), Value(1.6), Value(9.0)}); element(t157417, j_72554); })); }); Value k_72556 = ((j_72554 == 1.0) ? TX(1500) : TX(1499));
(void)({ const Value t157419 = K_72547; ({ const Value t157420[] = {k_72556, X_72555, get(i_72548, NM(146), SITE(106122)), made(SHAPE(1820), {Value((truthy(double(i32(j_72554) & i32(1.0))) ? (-1.0) : 1.0)), add(y_72550, Value(({ double t157421 = (equal(k_72556, TX(1499)) ? 0.7 : 0.3); (t157421 * num(get(T5_72549, NM(270), SITE(106123)))); }))), ({ Value t157422 = get(K_72547, NM(161), SITE(106124)); add(t157422, Value(j_72554)); }), Value(((j_72554 == 3.0) ? 0.8 : 0.0)), Value(0.5)})}; invoke(t157419, NM(1090), SITE(106125), t157420, uint32_t(4)); }); });
(void)({ const Value t157423[] = {K_72547, ({ const Value t157424 = K_72547; ({ const Value t157425[] = {X_72555, get(i_72548, NM(146), SITE(106126))}; invoke(t157424, NM(328), SITE(106127), t157425, uint32_t(2)); }); }), add(y_72550, Value(2.0)), Value((3.0 * num(get(T5_72549, NM(270), SITE(106128))))), Value(2.0)}; call(G.ripple_2482, undefined, t157423, uint32_t(5)); });
}
} }
double s2_72553 = Jmod((num(get(K_72547, NM(161), SITE(106129))) * 0.3), 3.0);
if ((s2_72553 < 1.0)) {
{
(void)({ Value t157429 = get(K_72547, NM(167), SITE(106131)); ({ const Value t157428 = ({ const Value t157426 = K_72547; ({ const Value t157427[] = {G.WHITE11_2443, Value((0.5 * (1.0 - s2_72553)))}; invoke(t157426, NM(268), SITE(106130), t157427, uint32_t(2)); }); }); set(t157429, NM(27), t157428, SITE(106132)); t157428; }); });
{ double e_72557 = 0.0;
for (; (e_72557 < 12.0); (e_72557 = (e_72557 + 1.0))) {
{
(void)({ const Value t157431 = get(K_72547, NM(167), SITE(106133)); invoke(t157431, NM(186), SITE(106134), nullptr, uint32_t(0)); });
(void)({ const Value t157432 = get(K_72547, NM(167), SITE(106135)); ({ const Value t157433[] = {({ const Value t157434 = P16_72551; ({ const Value t157435[] = {Value(((-7.5) + ((1.0 + (5.0 * num(({ const Value t157436[] = {get(i_72548, NM(144), SITE(106136)), Value((40.0 + e_72557))}; call(G.hash_260, undefined, t157436, uint32_t(2)); })))) * s2_72553)))}; invoke(t157434, NM(122), SITE(106137), t157435, uint32_t(1)); }); }), ({ const Value t157437 = P16_72551; ({ const Value t157438[] = {Value((((0.9 + (5.0 * s2_72553)) - ((4.6 * s2_72553) * s2_72553)) + (0.9 * num(({ const Value t157439[] = {get(i_72548, NM(144), SITE(106138)), Value((60.0 + e_72557))}; call(G.hash_260, undefined, t157439, uint32_t(2)); })))))}; invoke(t157437, NM(276), SITE(106139), t157438, uint32_t(1)); }); }), Value(((0.1 * num(get(T5_72549, NM(270), SITE(106140)))) + 0.4)), Value(0.0), Value(G.TAU38_2442)}; invoke(t157432, NM(202), SITE(106141), t157433, uint32_t(5)); }); });
(void)({ const Value t157440 = get(K_72547, NM(167), SITE(106142)); invoke(t157440, NM(188), SITE(106143), nullptr, uint32_t(0)); });
}
} }
}
}
(void)({ Value t157450 = get(K_72547, NM(167), SITE(106153)); ({ const Value t157449 = ({ const Value t157441 = K_72547; ({ const Value t157442[] = {({ const Value t157443 = K_72547; ({ const Value t157444[] = {({ const Value t157445 = K_72547; ({ const Value t157446[] = {get(get(K_72547, NM(198), SITE(106144)), NM(13), SITE(106145)), get(get(K_72547, NM(198), SITE(106146)), NM(308), SITE(106147)), Value(0.6)}; invoke(t157445, NM(269), SITE(106148), t157446, uint32_t(3)); }); }), ({ const Value t157447 = get(K_72547, NM(198), SITE(106149)); ({ const Value t157448[] = {listed({Value(104.0), Value(102.0), Value(76.0)})}; invoke(t157447, NM(302), SITE(106150), t157448, uint32_t(1)); }); }), Value(0.5)}; invoke(t157443, NM(269), SITE(106151), t157444, uint32_t(3)); }); })}; invoke(t157441, NM(268), SITE(106152), t157442, uint32_t(1)); }); }); set(t157450, NM(27), t157449, SITE(106154)); t157449; }); });
(void)({ const Value t157451 = get(K_72547, NM(167), SITE(106155)); invoke(t157451, NM(186), SITE(106156), nullptr, uint32_t(0)); });
(void)({ const Value t157452 = get(K_72547, NM(167), SITE(106157)); ({ const Value t157453[] = {({ const Value t157454 = P16_72551; ({ const Value t157455[] = {Value(0.0)}; invoke(t157454, NM(122), SITE(106158), t157455, uint32_t(1)); }); }), add(y_72550, Value((0.5 * num(get(T5_72549, NM(270), SITE(106159)))))), Value((17.0 * num(get(T5_72549, NM(270), SITE(106160))))), Value((0.75 * num(get(T5_72549, NM(270), SITE(106161))))), Value(0.0), Value(0.0), Value(G.TAU38_2442)}; invoke(t157452, NM(187), SITE(106162), t157453, uint32_t(7)); }); });
(void)({ const Value t157456 = get(K_72547, NM(167), SITE(106163)); invoke(t157456, NM(188), SITE(106164), nullptr, uint32_t(0)); });
return undefined;
}
// plastic 76118
Value w11836(const Call& c) { Globals& G = *now_; (void)c;     Value S37_72987 = c[0]; 
const Value t158755 = S37_72987; needObject(t158755); Value P16_72988 = get(t158755, NM(797), SITE(106984)); Value mat5_72989 = get(t158755, NM(275), SITE(106985)); Value r_72990 = get(t158755, NM(165), SITE(106986));
(void)({ const Value t158756 = S37_72987; ({ const Value t158757[] = {Value(function(w11837, "", 0, {r_72990, S37_72987, P16_72988, mat5_72989}, 2))}; invoke(t158756, NM(589), SITE(106987), t158757, uint32_t(1)); }); });
(void)({ const Value t158758 = P16_72988; ({ const Value t158759[] = {listed({listed({listed({Value((-2.2)), Value(0.0)}), listed({Value((-2.2)), Value(1.95)})}), listed({listed({Value(2.6), Value(0.0)}), listed({Value(2.6), Value(2.05)})})}), get(S37_72987, NM(788), SITE(106988)), get(S37_72987, NM(683), SITE(106989))}; invoke(t158758, NM(281), SITE(106990), t158759, uint32_t(3)); }); });
(void)({ const Value t158760[] = {S37_72987, Value(0.2)}; call(G.seller_2510, undefined, t158760, uint32_t(2)); });
(void)({ const Value t158761[] = {S37_72987, listed({Value(1.2)})}; call(G.buyers_2511, undefined, t158761, uint32_t(2)); });
return undefined;
}
// disc 76608
Value w11901(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_73180 = c.fn->held_()[0]; const Value X_73181 = c.fn->held_()[1]; const Value Y_73182 = c.fn->held_()[2]; const Value m3_73177 = c.fn->held_()[3]; const Value ink2_73178 = c.fn->held_()[4]; const Value x_73175 = c.fn->held_()[5]; const Value dir_73179 = c.fn->held_()[6]; const Value y_73176 = c.fn->held_()[7];  Value a2_73206 = c[0]; Value b_73207 = c[1]; Value r_73208 = c[2]; Value f3_73209 = c[3]; Value s2_73210 = c[4]; 
(void)({ const Value t159420 = c2_73180; invoke(t159420, NM(186), SITE(107392), nullptr, uint32_t(0)); });
(void)({ const Value t159421 = c2_73180; ({ const Value t159422[] = {f11895(a2_73206, x_73175, m3_73177, dir_73179), Value(f11896(b_73207, y_73176, m3_73177)), Value(std::fabs((num(r_73208) * num(m3_73177)))), Value(0.0), Value(G.TAU40_2521)}; invoke(t159421, NM(202), SITE(107393), t159422, uint32_t(5)); }); });
if (truthy(f3_73209)) {
{
(void)({ const Value t159423 = f3_73209; set(c2_73180, NM(27), t159423, SITE(107394)); t159423; });
(void)({ const Value t159424 = c2_73180; invoke(t159424, NM(188), SITE(107395), nullptr, uint32_t(0)); });
}
}
if (truthy(s2_73210)) {
{
(void)({ const Value t159425 = ink2_73178; set(c2_73180, NM(185), t159425, SITE(107396)); t159425; });
(void)({ const Value t159426 = c2_73180; invoke(t159426, NM(190), SITE(107397), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 79992
Value w12110(const Call& c) { (void)c;     const Value t163560 = listOf(c[0]); Value a2_74748 = element(t163560, 0.0); 
return listed({listed({a2_74748, Value(0.9)}), listed({a2_74748, Value(2.3)})});
}
// palmmill 80381
Value w12148(const Call& c) { Globals& G = *now_; (void)c;     Value K_75037 = c[0]; Value i_75038 = c[1]; Value T5_75039 = c[2]; 
Value P16_75040 = ({ const Value t164466[] = {K_75037, T5_75039, Value((less(({ const Value t164467 = T5_75039; ({ const Value t164468[] = {Value(1.0)}; invoke(t164467, NM(165), SITE(110541), t164468, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.P0_2608, undefined, t164466, uint32_t(3)); }); const Value t164469 = K_75037; needObject(t164469); Value c2_75041 = get(t164469, NM(167), SITE(110542)); Value L3_75042 = get(t164469, NM(198), SITE(110543)); Value time_75043 = get(t164469, NM(161), SITE(110544)); const Value t164470 = T5_75039; needObject(t164470); Value r_75044 = get(t164470, NM(165), SITE(110545)); Value tin_75045 = ({ const Value t164471 = T5_75039; ({ const Value t164472[] = {listed({Value(166.0), Value(172.0), Value(170.0)})}; invoke(t164471, NM(275), SITE(110546), t164472, uint32_t(1)); }); }); Value blue2_75046 = ({ const Value t164473 = T5_75039; ({ const Value t164474[] = {listed({Value(92.0), Value(126.0), Value(150.0)})}; invoke(t164473, NM(275), SITE(110547), t164474, uint32_t(1)); }); });
(void)({ const Value t164475 = P16_75040; ({ const Value t164476[] = {Value((-26.0)), Value(0.0), Value(24.0), Value(11.0), tin_75045}; invoke(t164475, NM(84), SITE(110548), t164476, uint32_t(5)); }); });
(void)({ const Value t164477 = P16_75040; ({ const Value t164478[] = {listed({listed({Value((-27.0)), Value(10.8)}), listed({Value((-14.0)), Value(15.4)}), listed({Value((-1.0)), Value(10.8)})}), blue2_75046}; invoke(t164477, NM(280), SITE(110549), t164478, uint32_t(2)); }); });
(void)({ const Value t164479 = P16_75040; ({ const Value t164480[] = {({ const Value t164481 = global(NM(181), SITE(110550)); ({ const Value t164482[] = {made(SHAPE(12), {Value(11.0)}), Value(function(w12149, "", 2, {}, 2))}; invoke(t164481, NM(139), SITE(110551), t164482, uint32_t(2)); }); }), ({ const Value t164483[] = {K_75037, Value(0.13)}; call(G.shade5_2609, undefined, t164483, uint32_t(2)); }), Value(0.6)}; invoke(t164479, NM(281), SITE(110552), t164480, uint32_t(3)); }); });
(void)({ const Value t164484 = P16_75040; ({ const Value t164485[] = {Value((-22.0)), Value(0.0), Value(7.0), Value(6.0), ({ const Value t164486[] = {K_75037, Value(0.55)}; call(G.shade5_2609, undefined, t164486, uint32_t(2)); })}; invoke(t164484, NM(84), SITE(110553), t164485, uint32_t(5)); }); });
(void)({ const Value t164487 = P16_75040; ({ const Value t164488[] = {Value((-1.0)), Value(0.0), Value(14.0), Value(8.0), tin_75045}; invoke(t164487, NM(84), SITE(110554), t164488, uint32_t(5)); }); });
(void)({ const Value t164489 = P16_75040; ({ const Value t164490[] = {listed({listed({Value((-1.0)), Value(8.0)}), listed({Value((-1.0)), Value(10.4)}), listed({Value(13.0), Value(8.0)})}), blue2_75046}; invoke(t164489, NM(280), SITE(110555), t164490, uint32_t(2)); }); });
{ double e_75049 = 0.0;
for (; (e_75049 < 3.0); (e_75049 = (e_75049 + 1.0))) {
{
double a2_75050 = (17.0 + (e_75049 * 7.0));
(void)({ const Value t164492 = P16_75040; ({ const Value t164493[] = {Value(a2_75050), Value(0.0), Value(5.8), Value(8.4), ({ const Value t164494 = T5_75039; ({ const Value t164495[] = {listed({Value(204.0), Value(208.0), Value(206.0)})}; invoke(t164494, NM(275), SITE(110556), t164495, uint32_t(1)); }); })}; invoke(t164492, NM(84), SITE(110557), t164493, uint32_t(5)); }); });
(void)({ const Value t164496 = P16_75040; ({ const Value t164497[] = {listed({listed({Value(a2_75050), Value(8.4)}), listed({Value((a2_75050 + 0.4)), Value(9.7), Value((a2_75050 + 2.9)), Value(9.8)}), listed({Value((a2_75050 + 5.4)), Value(9.7), Value((a2_75050 + 5.8)), Value(8.4)})}), ({ const Value t164498 = T5_75039; ({ const Value t164499[] = {listed({Value(204.0), Value(208.0), Value(206.0)})}; invoke(t164498, NM(275), SITE(110558), t164499, uint32_t(1)); }); })}; invoke(t164496, NM(518), SITE(110559), t164497, uint32_t(2)); }); });
(void)({ const Value t164500 = P16_75040; ({ const Value t164501[] = {listed({listed({listed({Value((a2_75050 + 1.0)), Value(0.0)}), listed({Value((a2_75050 + 1.0)), Value(8.4)})}), listed({listed({Value((a2_75050 + 1.6)), Value(0.0)}), listed({Value((a2_75050 + 1.6)), Value(8.4)})})}), ({ const Value t164502[] = {K_75037, Value(0.25)}; call(G.shade5_2609, undefined, t164502, uint32_t(2)); }), Value(0.7)}; invoke(t164500, NM(281), SITE(110560), t164501, uint32_t(3)); }); });
}
} }
for (Walk t164503(listed({listed({Value(2.0), Value(24.0)}), listed({Value(7.0), Value(19.0)})})); t164503.next();) { const Value t164504 = listOf(t164503.now()); Value a2_75051 = element(t164504, 0.0); Value h4_75052 = element(t164504, 1.0);
{
(void)({ const Value t164505 = P16_75040; ({ const Value t164506[] = {a2_75051, Value(8.0), Value(1.4), Value((num(h4_75052) - 8.0)), ({ const Value t164507 = T5_75039; ({ const Value t164508[] = {listed({Value(150.0), Value(146.0), Value(140.0)})}; invoke(t164507, NM(275), SITE(110561), t164508, uint32_t(1)); }); })}; invoke(t164505, NM(84), SITE(110562), t164506, uint32_t(5)); }); });
{ double e_75053 = 0.0;
for (; (e_75053 < 8.0); (e_75053 = (e_75053 + 1.0))) {
{
Value u_75054 = f62(time_75043, 0.07, e_75053, Value(8.0), a2_75051);
(void)({ Value t164519 = ({ const Value t164510 = P16_75040; ({ const Value t164511[] = {({ Value t164512 = add(a2_75051, Value(0.7)); add(t164512, Value(((16.0 * num(u_75054)) * num(u_75054)))); })}; invoke(t164510, NM(122), SITE(110563), t164511, uint32_t(1)); }); }); Value t164520 = ({ const Value t164513 = P16_75040; ({ const Value t164514[] = {({ Value t164515 = add(h4_75052, Value(0.6)); add(t164515, Value((13.0 * num(u_75054)))); })}; invoke(t164513, NM(276), SITE(110564), t164514, uint32_t(1)); }); }); double t164521 = ({ double t164516 = (1.0 + (4.4 * num(u_75054))); (t164516 * num(get(T5_75039, NM(270), SITE(110565)))); }); Value t164522 = ({ const Value t164517 = K_75037; ({ const Value t164518[] = {get(L3_75042, NM(308), SITE(110566)), (less(a2_75051, Value(5.0), 0) ? listed({Value(120.0), Value(116.0), Value(112.0)}) : G.WHITE14_2604), Value(0.4)}; invoke(t164517, NM(269), SITE(110567), t164518, uint32_t(3)); }); }); double t164523 = (0.5 * (1.0 - num(u_75054))); f70(c2_75041, t164519, t164520, t164521, t164522, Value(t164523), Value(e_75053)); });
}
} }
}
}
(void)({ const Value t164524 = P16_75040; ({ const Value t164525[] = {listed({listed({Value((-43.0)), Value(0.0)}), listed({Value((-40.0)), Value(1.6)}), listed({Value((-37.0)), Value(2.9)}), listed({Value((-34.0)), Value(3.5)}), listed({Value((-31.0)), Value(2.6)}), listed({Value((-28.6)), Value(1.2)}), listed({Value((-27.6)), Value(0.0)})}), ({ const Value t164526 = T5_75039; ({ const Value t164527[] = {listed({Value(150.0), Value(66.0), Value(44.0)})}; invoke(t164526, NM(275), SITE(110568), t164527, uint32_t(1)); }); }), Value(false)}; invoke(t164524, NM(280), SITE(110569), t164525, uint32_t(3)); }); });
{ double e_75055 = 0.0;
for (; (e_75055 < 26.0); (e_75055 = (e_75055 + 1.0))) {
(void)({ const Value t164529 = P16_75040; ({ const Value t164530[] = {Value(((-42.0) + (e_75055 * 0.55))), Value(({ double t164533 = (0.4 + ({ double t164531 = (Jmod(e_75055, 3.0) * 1.05); (t164531 * std::sin((((e_75055 + 0.5) / 26.0) * M_PI))); })); (t164533 + (0.3 * num(({ const Value t164532[] = {Value((20.0 + e_75055))}; call(r_75044, undefined, t164532, uint32_t(1)); })))); })), Value(0.55), ({ const Value t164534 = T5_75039; ({ const Value t164535[] = {({ Value t164536 = listed({listed({Value(176.0), Value(82.0), Value(48.0)}), listed({Value(128.0), Value(52.0), Value(42.0)}), listed({Value(204.0), Value(112.0), Value(56.0)})}); element(t164536, Jmod(e_75055, 3.0)); })}; invoke(t164534, NM(275), SITE(110570), t164535, uint32_t(1)); }); }), Value(less(get(T5_75039, NM(270), SITE(110571)), Value(3.0), 1))}; invoke(t164529, NM(267), SITE(110572), t164530, uint32_t(5)); }); });
} }
(void)({ const Value t164537 = K_75037; ({ const Value t164538[] = {made(SHAPE(1837), {TX(2095), get(i_75038, NM(144), SITE(110573)), ({ Value t164539 = get(i_75038, NM(78), SITE(110574)); add(t164539, Value((num(get(P16_75040, NM(152), SITE(110575))) * (-50.0)))); }), get(P16_75040, NM(152), SITE(110576)), Value(0.0), Value(8.3), TX(8218), TX(8219), Value(0.0), Value(1.0), Value(true)}), Value((num(get(i_75038, NM(146), SITE(110577))) - 2.0)), Value(function(w12150, "", 1, {K_75037, i_75038}, 2))}; invoke(t164537, NM(1515), SITE(110578), t164538, uint32_t(3)); }); });
if (less(get(L3_75042, NM(230), SITE(110579)), Value(0.01), 1)) {
(void)({ const Value t164540[] = {K_75037, P16_75040, listed({listed({Value((-24.0)), Value(9.0)}), listed({Value((-4.0)), Value(9.0)}), listed({Value(12.0), Value(7.4)}), listed({Value(30.0), Value(8.0)})}), listed({Value(236.0), Value(238.0), Value(224.0)}), Value(1.0), Value(4.4)}; call(G.lampRow_2588, undefined, t164540, uint32_t(6)); });
}
return undefined;
}
// function 80549
Value w12161(const Call& c) { (void)c;     const Value t164902 = listOf(c[0]); Value x_75170 = element(t164902, 0.0); Value b_75171 = element(t164902, 1.0); 
return listed({x_75170, Value(Jmax((-0.2), num(b_75171)))});
}
// oxcart 80730
Value w12173(const Call& c) { Globals& G = *now_; (void)c;     Value K_75291 = c[0]; Value q2_75292 = c[1]; Value T5_75293 = c[2]; 
double dir_75294 = (less(({ const Value t165209 = T5_75293; ({ const Value t165210[] = {Value(1.0)}; invoke(t165209, NM(165), SITE(110988), t165210, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double u_75295 = (Jmod((Jmod(({ double t165213 = (num(get(K_75291, NM(161), SITE(110989))) * 1.0); (t165213 + (num(({ const Value t165211 = T5_75293; ({ const Value t165212[] = {Value(2.0)}; invoke(t165211, NM(165), SITE(110990), t165212, uint32_t(1)); }); })) * 70.0)); }), 72.0) + 72.0), 72.0) - 36.0); Value X_75296 = add(get(q2_75292, NM(78), SITE(110991)), Value((dir_75294 * u_75295))); const Value t165215 = listOf(({ const Value t165214[] = {K_75291, X_75296, get(q2_75292, NM(146), SITE(110992))}; call(G.foot4_2579, undefined, t165214, uint32_t(3)); })); Value x_75297 = element(t165215, 0.0); Value y_75298 = element(t165215, 1.0); Value m3_75299 = element(t165215, 2.0); Value P16_75300 = ({ const Value t165216[] = {K_75291, x_75297, y_75298, m3_75299, get(T5_75293, NM(274), SITE(110993)), Value(dir_75294)}; call(G.pen5_2532, undefined, t165216, uint32_t(6)); }); Value f3_75301 = get(T5_75293, NM(188), SITE(110994)); Value a2_75302 = get(get(K_75291, NM(167), SITE(110995)), NM(30), SITE(110996)); bool hay_75303 = less(({ const Value t165217 = T5_75293; ({ const Value t165218[] = {Value(3.0)}; invoke(t165217, NM(165), SITE(110997), t165218, uint32_t(1)); }); }), Value(0.55), 0); const Value t165219 = K_75291; needObject(t165219); Value c2_75304 = get(t165219, NM(167), SITE(110998));
(void)({ const double t165221 = (num(a2_75302) * num(({ const Value t165220[] = {Value(std::fabs(u_75295)), Value(36.0), Value(31.0)}; call(G.ease_259, undefined, t165220, uint32_t(3)); }))); set(c2_75304, NM(30), Value(t165221), SITE(110999)); t165221; });
for (Walk t165222(listed({Value(1.0), Value(0.0)})); t165222.next();) { Value e_75306 = t165222.now();
(void)({ const Value t165223 = K_75291; ({ const Value t165224[] = {TX(8267), add(X_75296, Value((dir_75294 * (2.7 + (num(e_75306) * 0.25))))), ({ Value t165225 = get(q2_75292, NM(146), SITE(111000)); add(t165225, Value((num(e_75306) * 0.9))); }), made(SHAPE(1844), {Value(dir_75294), add(Value((u_75295 * 1.5)), e_75306), (truthy(e_75306) ? TX(7621) : TX(8268)), add(Value((num(get(K_75291, NM(161), SITE(111001))) * 1.2)), e_75306), TX(8269)})}; invoke(t165223, NM(1090), SITE(111002), t165224, uint32_t(4)); }); });
}
(void)({ const Value t165226 = P16_75300; ({ const Value t165227[] = {listed({listed({listed({Value((-1.4)), Value(0.95)}), listed({Value(3.2), Value(1.12)})})}), ({ const Value t165228[] = {listed({Value(128.0), Value(98.0), Value(70.0)})}; call(f3_75301, undefined, t165228, uint32_t(1)); }), Value(Jmax(1.3, (0.1 * num(m3_75299))))}; invoke(t165226, NM(281), SITE(111003), t165227, uint32_t(3)); }); });
(void)({ const Value t165229 = P16_75300; ({ const Value t165230[] = {Value((-1.9)), Value(0.86), Value(2.9), Value(0.16), ({ const Value t165231[] = {listed({Value(136.0), Value(102.0), Value(72.0)})}; call(f3_75301, undefined, t165231, uint32_t(1)); })}; invoke(t165229, NM(84), SITE(111004), t165230, uint32_t(5)); }); });
if (hay_75303) {
(void)({ const Value t165232 = P16_75300; ({ const Value t165233[] = {listed({listed({Value((-2.1)), Value(1.0)}), listed({Value((-2.4)), Value(2.4), Value((-0.8)), Value(2.6)}), listed({Value(0.7), Value(2.5), Value(0.8), Value(1.0)})}), ({ const Value t165234[] = {listed({Value(206.0), Value(176.0), Value(98.0)})}; call(f3_75301, undefined, t165234, uint32_t(1)); })}; invoke(t165232, NM(518), SITE(111005), t165233, uint32_t(2)); }); });
} else {
{
(void)({ const Value t165235 = P16_75300; ({ const Value t165236[] = {listed({listed({listed({Value((-1.8)), Value(1.0)}), listed({Value((-1.8)), Value(1.6)}), listed({Value(0.8), Value(1.6)})}), listed({listed({Value((-0.9)), Value(1.0)}), listed({Value((-0.9)), Value(1.6)})}), listed({listed({Value(0.0), Value(1.0)}), listed({Value(0.0), Value(1.6)})})}), ({ const Value t165237[] = {listed({Value(136.0), Value(102.0), Value(72.0)})}; call(f3_75301, undefined, t165237, uint32_t(1)); }), Value(1.2)}; invoke(t165235, NM(281), SITE(111006), t165236, uint32_t(3)); }); });
{ double e_75307 = 0.0;
for (; (e_75307 < 2.0); (e_75307 = (e_75307 + 1.0))) {
{
(void)({ const Value t165239 = P16_75300; ({ const Value t165240[] = {listed({listed({Value(((-1.6) + (e_75307 * 0.8))), Value(1.0)}), listed({Value(((-1.54) + (e_75307 * 0.8))), Value(1.72)}), listed({Value(((-1.2) + (e_75307 * 0.8))), Value(1.72)}), listed({Value(((-1.14) + (e_75307 * 0.8))), Value(1.0)})}), ({ const Value t165241[] = {({ Value t165242 = listed({listed({Value(176.0), Value(80.0), Value(96.0)}), listed({Value(90.0), Value(128.0), Value(150.0)})}); element(t165242, e_75307); })}; call(f3_75301, undefined, t165241, uint32_t(1)); })}; invoke(t165239, NM(280), SITE(111007), t165240, uint32_t(2)); }); });
(void)({ const Value t165243 = P16_75300; ({ const Value t165244[] = {Value(((-1.37) + (e_75307 * 0.8))), Value(1.9), Value(0.13), ({ const Value t165245[] = {listed({Value(160.0), Value(118.0), Value(88.0)})}; call(f3_75301, undefined, t165245, uint32_t(1)); })}; invoke(t165243, NM(267), SITE(111008), t165244, uint32_t(4)); }); });
}
} }
}
}
(void)({ const Value t165246 = P16_75300; ({ const Value t165247[] = {listed({listed({Value(0.9), Value(1.0)}), listed({Value(0.94), Value(1.62)}), listed({Value(1.24), Value(1.62)}), listed({Value(1.3), Value(1.0)})}), ({ const Value t165248[] = {listed({Value(206.0), Value(200.0), Value(184.0)})}; call(f3_75301, undefined, t165248, uint32_t(1)); })}; invoke(t165246, NM(280), SITE(111009), t165247, uint32_t(2)); }); });
(void)({ const Value t165249 = P16_75300; ({ const Value t165250[] = {Value(1.1), Value(1.8), Value(0.13), ({ const Value t165251[] = {listed({Value(150.0), Value(110.0), Value(82.0)})}; call(f3_75301, undefined, t165251, uint32_t(1)); })}; invoke(t165249, NM(267), SITE(111010), t165250, uint32_t(4)); }); });
(void)({ const Value t165252[] = {K_75291, ({ const Value t165253 = P16_75300; ({ const Value t165254[] = {Value(1.1)}; invoke(t165253, NM(122), SITE(111011), t165254, uint32_t(1)); }); }), y_75298, m3_75299, Value(1.94), Value(0.25)}; call(G.cone4_2577, undefined, t165252, uint32_t(6)); });
double R5_75305 = 0.74;
(void)({ const Value t165255 = P16_75300; ({ const Value t165256[] = {Value((-0.5)), Value(R5_75305), Value(R5_75305), null, Value(true)}; invoke(t165255, NM(267), SITE(111012), t165256, uint32_t(5)); }); });
(void)({ const Value t165257 = P16_75300; ({ const Value t165258[] = {Value((-0.5)), Value(R5_75305), Value((R5_75305 - 0.1)), null, Value(true)}; invoke(t165257, NM(267), SITE(111013), t165258, uint32_t(5)); }); });
(void)({ const Value t165259 = P16_75300; ({ const Value t165260[] = {Value((-0.5)), Value(R5_75305), Value(0.13), ({ const Value t165261[] = {listed({Value(112.0), Value(84.0), Value(62.0)})}; call(f3_75301, undefined, t165261, uint32_t(1)); })}; invoke(t165259, NM(267), SITE(111014), t165260, uint32_t(4)); }); });
(void)({ const Value t165262 = P16_75300; ({ const Value t165263[] = {({ const Value t165264 = global(NM(181), SITE(111015)); ({ const Value t165265[] = {made(SHAPE(12), {Value(6.0)}), Value(function(w12174, "", 2, {Value(u_75295), Value(R5_75305)}, 2))}; invoke(t165264, NM(139), SITE(111016), t165265, uint32_t(2)); }); }), ({ const Value t165266[] = {listed({Value(128.0), Value(98.0), Value(70.0)})}; call(f3_75301, undefined, t165266, uint32_t(1)); }), Value(Jmax(1.0, (0.06 * num(m3_75299))))}; invoke(t165262, NM(281), SITE(111017), t165263, uint32_t(3)); }); });
(void)({ const Value t165267 = a2_75302; set(c2_75304, NM(30), t165267, SITE(111018)); t165267; });
return undefined;
}
// function 81872
Value w12257(const Call& c) { (void)c;     Value __75873 = c[0]; Value e_75874 = c[1]; 
return listed({Value(((-20.5) + (num(e_75874) * 6.6))), Value(2.2)});
}
// function 82059
Value w12276(const Call& c) { (void)c;     Value a2_76006 = c[0]; 
return listed({a2_76006, Value(4.0)});
}
// folk3 82063
Value f12278(Value X_76017, Value z_76018, Value q2_76019, Value c2_76012, Value P16_76010, Value K_76007) { 
(void)({ const Value t167313 = c2_76012; invoke(t167313, NM(35), SITE(112207), nullptr, uint32_t(0)); });
(void)({ const Value t167314 = c2_76012; ({ const Value t167315[] = {Value(0.0), Value(({ double t167322 = (num(({ const Value t167316 = P16_76010; ({ const Value t167317[] = {Value(0.0)}; invoke(t167316, NM(276), SITE(112208), t167317, uint32_t(1)); }); })) - 1.0); (t167322 - num(({ const Value t167318 = K_76007; ({ const Value t167319[] = {({ const Value t167320 = get(K_76007, NM(79), SITE(112209)); ({ const Value t167321[] = {X_76017, z_76018}; invoke(t167320, NM(54), SITE(112210), t167321, uint32_t(2)); }); }), z_76018}; invoke(t167318, NM(329), SITE(112211), t167319, uint32_t(2)); }); }))); }))}; invoke(t167314, NM(207), SITE(112212), t167315, uint32_t(2)); }); });
(void)({ const Value t167323 = K_76007; ({ const Value t167324[] = {X_76017, z_76018, q2_76019}; invoke(t167323, NM(164), SITE(112213), t167324, uint32_t(3)); }); });
(void)({ const Value t167325 = c2_76012; invoke(t167325, NM(40), SITE(112214), nullptr, uint32_t(0)); });
return undefined;
}
// function 82330
Value w12307(const Call& c) { Globals& G = *now_; (void)c;   const double n3_76196 = num(c.fn->held_()[0]); const Value K_76190 = c.fn->held_()[1]; const Value q2_76191 = c.fn->held_()[2]; const double dir_76193 = num(c.fn->held_()[3]); const Value u_76194 = c.fn->held_()[4]; const Value T5_76192 = c.fn->held_()[5];   
{ double j_76202 = 0.0;
for (; (j_76202 < n3_76196); (j_76202 = (j_76202 + 1.0))) {
(void)({ const Value t167789 = K_76190; ({ const Value t167790[] = {TX(1504), ({ Value t167791 = get(q2_76191, NM(78), SITE(112536)); add(t167791, Value((dir_76193 * (num(u_76194) - (j_76202 * 3.0))))); }), ({ Value t167792 = get(q2_76191, NM(146), SITE(112537)); add(t167792, Value((Jmod(j_76202, 2.0) * 1.1))); }), made(SHAPE(1865), {Value(dir_76193), Value(({ double t167793 = (num(u_76194) * 1.6); (t167793 + j_76202); })), ({ Value t167794 = get(K_76190, NM(161), SITE(112538)); add(t167794, Value(j_76202)); }), ({ Value t167796 = listed({TX(8268), TX(7954), TX(8292)}); element(t167796, Jmod(double(i32(num(({ double t167795 = j_76202; add(Value(t167795), get(q2_76191, NM(148), SITE(112539))); }))) & i32(255.0)), 3.0)); }), TX(8269)})}; invoke(t167789, NM(1090), SITE(112540), t167790, uint32_t(4)); }); });
} }
double X_76197 = (({ Value t167797 = get(q2_76191, NM(78), SITE(112541)); (num(t167797) - (dir_76193 * ((n3_76196 * 3.0) - num(u_76194)))); }) - (dir_76193 * 0.4));
(void)({ const Value t167798 = K_76190; ({ const Value t167799[] = {Value(X_76197), Value((num(get(q2_76191, NM(146), SITE(112542))) - 0.3)), ({ Obj* t167800 = object(4); copyInto(t167800, ({ const Value t167801 = K_76190; ({ const Value t167802[] = {get(q2_76191, NM(148), SITE(112543))}; invoke(t167801, NM(384), SITE(112544), t167802, uint32_t(1)); }); })); t167800->put(NM(152), Value(dir_76193)); t167800->put(NM(149), Value((num(u_76194) * 4.2))); t167800->put(NM(58), TX(1283)); Value{t167800}; })}; invoke(t167798, NM(164), SITE(112545), t167799, uint32_t(3)); }); });
const Value t167804 = listOf(({ const Value t167803[] = {K_76190, Value(X_76197), Value((num(get(q2_76191, NM(146), SITE(112546))) - 0.3))}; call(G.foot4_2579, undefined, t167803, uint32_t(3)); })); Value x_76198 = element(t167804, 0.0); Value y_76199 = element(t167804, 1.0); Value m3_76200 = element(t167804, 2.0); Value P16_76201 = ({ const Value t167805[] = {K_76190, x_76198, y_76199, m3_76200, get(T5_76192, NM(274), SITE(112547)), Value(dir_76193)}; call(G.pen5_2532, undefined, t167805, uint32_t(6)); });
(void)({ const Value t167806 = P16_76201; ({ const Value t167807[] = {listed({listed({Value((-0.38)), Value(1.64)}), listed({Value(0.0), Value(2.02)}), listed({Value(0.38), Value(1.64)})}), ({ const Value t167808 = T5_76192; ({ const Value t167809[] = {listed({Value(196.0), Value(164.0), Value(104.0)})}; invoke(t167808, NM(188), SITE(112548), t167809, uint32_t(1)); }); })}; invoke(t167806, NM(280), SITE(112549), t167807, uint32_t(2)); }); });
return undefined;
}
// function 82398
Value w12314(const Call& c) { Globals& G = *now_; (void)c;   const Value K_76248 = c.fn->held_()[0]; const Value q2_76249 = c.fn->held_()[1]; const double dir_76251 = num(c.fn->held_()[2]); const Value u_76252 = c.fn->held_()[3]; const Value T5_76250 = c.fn->held_()[4]; const Value f3_76254 = c.fn->held_()[5];   
(void)({ Value t167947 = ({ Value t167946 = get(q2_76249, NM(78), SITE(112652)); add(t167946, Value((dir_76251 * num(add(u_76252, Value(2.2)))))); }); Value t167948 = get(q2_76249, NM(146), SITE(112653)); Value t167949 = get(q2_76249, NM(148), SITE(112654)); f3034(K_76248, t167947, t167948, t167949, Value(dir_76251), Value((num(u_76252) * 4.0))); });
{ double j_76255 = 0.0;
for (; (j_76255 < 2.0); (j_76255 = (j_76255 + 1.0))) {
{
Value X_76256 = ({ Value t167951 = get(q2_76249, NM(78), SITE(112655)); add(t167951, Value((dir_76251 * (num(u_76252) - (j_76255 * 2.8))))); }); const Value t167953 = listOf(({ const Value t167952[] = {K_76248, X_76256, get(q2_76249, NM(146), SITE(112656))}; call(G.foot4_2579, undefined, t167952, uint32_t(3)); })); Value x_76257 = element(t167953, 0.0); Value y_76258 = element(t167953, 1.0); Value m3_76259 = element(t167953, 2.0); Value P16_76260 = ({ const Value t167954[] = {K_76248, x_76257, y_76258, m3_76259, get(T5_76250, NM(274), SITE(112657)), Value(dir_76251)}; call(G.pen5_2532, undefined, t167954, uint32_t(6)); });
(void)({ const Value t167955 = K_76248; ({ const Value t167956[] = {TX(8136), X_76256, get(q2_76249, NM(146), SITE(112658)), made(SHAPE(1867), {Value(dir_76251), Value(({ double t167957 = (num(u_76252) * 1.8); (t167957 + j_76255); })), ({ Value t167958 = get(K_76248, NM(161), SITE(112659)); add(t167958, Value(j_76255)); }), (truthy(j_76255) ? TX(8276) : TX(8275)), Value(1.14)})}; invoke(t167955, NM(1090), SITE(112660), t167956, uint32_t(4)); }); });
(void)({ const Value t167959 = P16_76260; ({ const Value t167960[] = {listed({listed({Value((-0.6)), Value(0.7)}), listed({Value((-0.8)), Value(1.5), Value((-0.3)), Value(1.7)}), listed({Value(0.3), Value(1.7), Value(0.5), Value(1.4)}), listed({Value(0.5), Value(0.8), Value(0.4), Value(0.7)})}), ({ const Value t167961[] = {listed({Value(226.0), Value(218.0), Value(198.0)})}; call(f3_76254, undefined, t167961, uint32_t(1)); })}; invoke(t167959, NM(518), SITE(112661), t167960, uint32_t(2)); }); });
(void)({ const Value t167962 = P16_76260; ({ const Value t167963[] = {listed({listed({listed({Value((-0.66)), Value(1.1)}), listed({Value(0.5), Value(1.1)})})}), get(T5_76250, NM(274), SITE(112662)), Value(0.7)}; invoke(t167962, NM(281), SITE(112663), t167963, uint32_t(3)); }); });
}
} }
return undefined;
}
// backhouse 82424
Value w12316(const Call& c) { Globals& G = *now_; (void)c;     Value K_76274 = c[0]; Value P16_76275 = c[1]; Value mat5_76276 = c[2]; Value look7_76277 = c[3]; Value i_76278 = c[4]; Value r_76279 = c[5]; 
if (equal(look7_76277, TX(2080))) {
{
(void)({ Value t168007 = ({ const Value t167998[] = {K_76274, ({ const Value t167999 = P16_76275; ({ const Value t168000[] = {Value(4.0)}; invoke(t167999, NM(122), SITE(112686), t168000, uint32_t(1)); }); }), ({ const Value t168001 = P16_76275; ({ const Value t168002[] = {Value(0.0)}; invoke(t168001, NM(276), SITE(112687), t168002, uint32_t(1)); }); }), get(P16_76275, NM(270), SITE(112688)), get(P16_76275, NM(274), SITE(112689))}; call(G.pen5_2532, undefined, t167998, uint32_t(5)); }); double t168008 = (6.0 + (4.0 * num(({ const Value t168003[] = {Value(5.0)}; call(r_76279, undefined, t168003, uint32_t(1)); })))); double t168009 = (3.0 + (2.4 * num(({ const Value t168004[] = {Value(6.0)}; call(r_76279, undefined, t168004, uint32_t(1)); })))); Value t168010 = ({ Value t168006 = G.MUD_2663; element(t168006, double(i32((num(({ const Value t168005[] = {Value(20.0)}; call(r_76279, undefined, t168005, uint32_t(1)); })) * 4.0)) | i32(0.0))); }); f3005(K_76274, t168007, mat5_76276, r_76279, Value(t168008), Value(t168009), t168010, less(get(P16_76275, NM(270), SITE(112690)), Value(3.0), 1)); });
return undefined;
}
}
(void)({ const Value t168011[] = {K_76274, P16_76275, mat5_76276, i_76278, made(SHAPE(1868), {Value(0.0), Value((6.0 + (4.0 * num(({ const Value t168012[] = {Value(5.0)}; call(r_76279, undefined, t168012, uint32_t(1)); }))))), Value((2.6 + (0.5 * num(({ const Value t168013[] = {Value(6.0)}; call(r_76279, undefined, t168013, uint32_t(1)); }))))), get(get(K_76274, NM(198), SITE(112691)), NM(230), SITE(112692)), Value(false)})}; call(G.tinhouse_6805, undefined, t168011, uint32_t(5)); });
return undefined;
}
// grill 83850
Value w12401(const Call& c) { Globals& G = *now_; (void)c;     Value S37_76499 = c[0]; 
const Value t168338 = S37_76499; needObject(t168338); Value P16_76500 = get(t168338, NM(797), SITE(112822)); Value mat5_76501 = get(t168338, NM(275), SITE(112823)); Value K_76502 = get(t168338, NM(1133), SITE(112824));
(void)({ const Value t168339[] = {S37_76499, Value(0.2), ({ const Value t168340 = S37_76499; ({ const Value t168341[] = {listed({listed({Value(206.0), Value(62.0), Value(54.0)}), listed({Value(226.0), Value(180.0), Value(70.0)}), listed({Value(62.0), Value(120.0), Value(90.0)})}), Value(2.0)}; invoke(t168340, NM(1066), SITE(112825), t168341, uint32_t(2)); }); }), made(SHAPE(1827), {G.WHITE12_2493})}; call(G.sunshade_6826, undefined, t168339, uint32_t(4)); });
(void)({ const Value t168342[] = {S37_76499, Value(0.0), Value(2.0), listed({Value(176.0), Value(62.0), Value(50.0)})}; call(G.cart_2717, undefined, t168342, uint32_t(4)); });
(void)({ const Value t168343 = P16_76500; ({ const Value t168344[] = {Value((-0.85)), Value(1.12), Value(1.7), Value(0.16), ({ const Value t168345[] = {listed({Value(60.0), Value(58.0), Value(60.0)})}; call(mat5_76501, undefined, t168345, uint32_t(1)); })}; invoke(t168343, NM(84), SITE(112826), t168344, uint32_t(5)); }); });
(void)({ const Value t168346 = S37_76499; ({ const Value t168347[] = {Value(function(w12402, "", 0, {P16_76500, K_76502, S37_76499, mat5_76501}, 2))}; invoke(t168346, NM(589), SITE(112827), t168347, uint32_t(1)); }); });
(void)f2828(S37_76499, 0.0, 1.4, 5.0, 0.26);
if (less(get(S37_76499, NM(231), SITE(112828)), Value(0.03), 1)) {
(void)({ const Value t168348[] = {K_76502, ({ const Value t168349 = P16_76500; ({ const Value t168350[] = {Value(0.0)}; invoke(t168349, NM(122), SITE(112829), t168350, uint32_t(1)); }); }), ({ const Value t168351 = P16_76500; ({ const Value t168352[] = {Value(1.3)}; invoke(t168351, NM(276), SITE(112830), t168352, uint32_t(1)); }); }), Value((3.4 * num(get(S37_76499, NM(270), SITE(112831))))), listed({Value(255.0), Value(150.0), Value(74.0)}), Value(({ double t168353 = (0.3 * num(get(S37_76499, NM(231), SITE(112832)))); (t168353 * num(get(S37_76499, NM(585), SITE(112833)))); }))}; call(G.glow3_2533, undefined, t168348, uint32_t(6)); });
}
(void)({ const Value t168354[] = {S37_76499, listed({Value((-1.0)), Value(2.6)})}; call(G.buyers2_2715, undefined, t168354, uint32_t(2)); });
(void)({ const Value t168355 = S37_76499; ({ const Value t168356[] = {Value(0.2), Value(2.0)}; invoke(t168355, NM(1586), SITE(112834), t168356, uint32_t(2)); }); });
return undefined;
}
// either 85331
Value w12547(const Call& c) { (void)c;     Value K_76984 = c[0]; Value k_76985 = c[1]; 
return ({ const Value t169340 = element(({ Value t169338 = get(K_76984, NM(405), SITE(113354)); element(t169338, get(K_76984, NM(406), SITE(113355))); }), k_76985); truthy(t169340) ? t169340 : element(({ Value t169339 = get(K_76984, NM(405), SITE(113356)); element(t169339, get(K_76984, NM(408), SITE(113357))); }), k_76985); });
}
// spiraltower 86182
Value w12596(const Call& c) { Globals& G = *now_; (void)c;     Value K_77386 = c[0]; Value i_77387 = c[1]; Value T5_77388 = c[2]; 
Value P16_77389 = ({ const Value t170627[] = {K_77386, i_77387, T5_77388}; call(G.begin_2777, undefined, t170627, uint32_t(3)); }); Value q2_77390 = ({ const Value t170628 = T5_77388; ({ const Value t170629[] = {listed({Value(206.0), Value(200.0), Value(188.0)})}; invoke(t170628, NM(275), SITE(114103), t170629, uint32_t(1)); }); });
(void)({ const Value t170630 = P16_77389; ({ const Value t170631[] = {listed({listed({listed({Value((-22.0)), Value(0.0)}), listed({Value((-6.0)), Value(9.0)}), listed({Value(10.0), Value(13.0)}), listed({Value(2.0), Value(17.0)}), listed({Value((-3.0)), Value(18.6)})})}), q2_77390, Value(Jmax(1.6, (0.9 * num(get(P16_77389, NM(270), SITE(114104))))))}; invoke(t170630, NM(281), SITE(114105), t170631, uint32_t(3)); }); });
(void)({ const Value t170632 = P16_77389; ({ const Value t170633[] = {listed({listed({listed({Value((-14.0)), Value(0.0)}), listed({Value((-14.0)), Value(4.4)})}), listed({listed({Value((-6.0)), Value(0.0)}), listed({Value((-6.0)), Value(9.0)})}), listed({listed({Value(3.0), Value(0.0)}), listed({Value(3.0), Value(11.2)})}), listed({listed({Value(10.0), Value(0.0)}), listed({Value(10.0), Value(13.0)})})}), q2_77390, Value(Jmax(1.1, (0.7 * num(get(P16_77389, NM(270), SITE(114106))))))}; invoke(t170632, NM(281), SITE(114107), t170633, uint32_t(3)); }); });
(void)({ const Value t170634 = P16_77389; ({ const Value t170635[] = {Value((-1.6)), Value(0.0), Value(3.2), Value(19.0), q2_77390}; invoke(t170634, NM(84), SITE(114108), t170635, uint32_t(5)); }); });
(void)({ const Value t170636 = P16_77389; ({ const Value t170637[] = {Value((-6.0)), Value(18.6), Value(12.0), Value(1.2), q2_77390}; invoke(t170636, NM(84), SITE(114109), t170637, uint32_t(5)); }); });
(void)({ const Value t170638 = P16_77389; ({ const Value t170639[] = {Value((-5.4)), Value(21.8), Value(10.8), Value(0.8), q2_77390}; invoke(t170638, NM(84), SITE(114110), t170639, uint32_t(5)); }); });
(void)({ const Value t170640 = P16_77389; ({ const Value t170641[] = {({ const Value t170642 = listed({Value((-5.0)), Value((-2.5)), Value(0.0), Value(2.5), Value(5.0)}); ({ const Value t170643[] = {Value(function(w12597, "", 1, {}, 2))}; invoke(t170642, NM(16), SITE(114111), t170643, uint32_t(1)); }); })}; invoke(t170640, NM(281), SITE(114112), t170641, uint32_t(1)); }); });
return undefined;
}
// gullflock 86669
Value w12633(const Call& c) { Globals& G = *now_; (void)c;     Value K_77706 = c[0]; Value q2_77707 = c[1]; Value T5_77708 = c[2]; 
double n3_77709 = (9.0 + double(i32((num(({ const Value t171702 = T5_77708; ({ const Value t171703[] = {Value(1.0)}; invoke(t171702, NM(165), SITE(114748), t171703, uint32_t(1)); }); })) * 8.0)) | i32(0.0))); double close3_77710 = ((((std::fabs(({ Value t171704 = get(K_77706, NM(78), SITE(114749)); (num(t171704) - num(get(q2_77707, NM(78), SITE(114750)))); })) < 26.0) && less(get(K_77706, NM(194), SITE(114751)), Value(14.0), 1)) && less(get(q2_77707, NM(146), SITE(114752)), Value(74.0), 0)) ? 1.0 : 0.0);
(void)({ close3_77710; undefined; });
{ double j_77711 = 0.0;
for (; (j_77711 < n3_77709); (j_77711 = (j_77711 + 1.0))) {
{
Value X_77712 = ({ Value t171711 = ({ Value t171708 = get(q2_77707, NM(78), SITE(114753)); add(t171708, Value(((num(({ const Value t171706 = T5_77708; ({ const Value t171707[] = {Value((3.0 + j_77711))}; invoke(t171706, NM(165), SITE(114754), t171707, uint32_t(1)); }); })) - 0.5) * 16.0))); }); add(t171711, Value(((std::sin(({ double t171710 = (num(get(K_77706, NM(161), SITE(114756))) * 0.5); (t171710 + (j_77711 * 3.0)); })) > 0.7) ? (0.3 * std::sin(({ double t171709 = (num(get(K_77706, NM(161), SITE(114755))) * 3.0); (t171709 + j_77711); }))) : 0.0))); }); double z_77713 = ({ Value t171714 = get(q2_77707, NM(146), SITE(114757)); (num(t171714) - (4.0 * num(({ const Value t171712 = T5_77708; ({ const Value t171713[] = {Value((30.0 + j_77711))}; invoke(t171712, NM(165), SITE(114758), t171713, uint32_t(1)); }); })))); }); const Value t171716 = listOf(({ const Value t171715[] = {K_77706, X_77712, Value(z_77713)}; call(G.foot4_2579, undefined, t171715, uint32_t(3)); })); Value x_77714 = element(t171716, 0.0); Value y_77715 = element(t171716, 1.0); Value m3_77716 = element(t171716, 2.0); Value P16_77717 = ({ const Value t171717[] = {K_77706, x_77714, y_77715, m3_77716, get(T5_77708, NM(274), SITE(114759)), Value((less(({ const Value t171718 = T5_77708; ({ const Value t171719[] = {Value((50.0 + j_77711))}; invoke(t171718, NM(165), SITE(114760), t171719, uint32_t(1)); }); }), Value(0.7), 0) ? 1.0 : (-1.0)))}; call(G.pen5_2532, undefined, t171717, uint32_t(6)); });
(void)({ const Value t171720 = P16_77717; ({ const Value t171721[] = {listed({listed({Value((-0.26)), Value(0.2)}), listed({Value(0.0), Value(0.08), Value(0.16), Value(0.16)}), listed({Value(0.24), Value(0.3), Value(0.14), Value(0.34)}), listed({Value(0.04), Value(0.36), Value(0.02), Value(0.28)}), listed({Value((-0.1)), Value(0.28), Value((-0.26)), Value(0.2)})}), ({ const Value t171722 = T5_77708; ({ const Value t171723[] = {listed({Value(238.0), Value(238.0), Value(232.0)})}; invoke(t171722, NM(188), SITE(114761), t171723, uint32_t(1)); }); }), Value(less(m3_77716, Value(7.0), 1))}; invoke(t171720, NM(518), SITE(114762), t171721, uint32_t(3)); }); });
(void)({ const Value t171724 = P16_77717; ({ const Value t171725[] = {listed({listed({listed({Value((-0.28)), Value(0.22)}), listed({Value(0.0), Value(0.26)})})}), ({ const Value t171726 = T5_77708; ({ const Value t171727[] = {listed({Value(130.0), Value(138.0), Value(144.0)})}; invoke(t171726, NM(188), SITE(114763), t171727, uint32_t(1)); }); }), Value(Jmax(1.0, (0.07 * num(m3_77716))))}; invoke(t171724, NM(281), SITE(114764), t171725, uint32_t(3)); }); });
}
} }
return undefined;
}
// gatorswim 86922
Value w12662(const Call& c) { Globals& G = *now_; (void)c;     Value K_77906 = c[0]; Value q2_77907 = c[1]; Value T5_77908 = c[2]; 
Value lev_77909 = ({ const Value t172273[] = {K_77906, get(q2_77907, NM(78), SITE(115145))}; call(G.lev__2817, undefined, t172273, uint32_t(2)); }); Value z_77910 = get(q2_77907, NM(146), SITE(115146)); double m3_77911 = ({ Value t172274 = get(K_77906, NM(208), SITE(115147)); (num(t172274) / num(add(z_77910, get(K_77906, NM(319), SITE(115148))))); }); const Value t172279 = listOf(({ const Value t172275[] = {({ Value t172278 = get(K_77906, NM(161), SITE(115149)); add(t172278, Value((num(({ const Value t172276 = T5_77908; ({ const Value t172277[] = {Value(2.0)}; invoke(t172276, NM(165), SITE(115150), t172277, uint32_t(1)); }); })) * 80.0))); }), Value(0.5), Value(20.0)}; call(G.turn_2810, undefined, t172275, uint32_t(3)); })); Value at15_77912 = element(t172279, 0.0); Value dir_77913 = element(t172279, 1.0); Value P16_77914 = ({ const Value t172280[] = {K_77906, ({ const Value t172281 = K_77906; ({ const Value t172282[] = {add(get(q2_77907, NM(78), SITE(115151)), at15_77912), z_77910}; invoke(t172281, NM(328), SITE(115152), t172282, uint32_t(2)); }); }), ({ const Value t172283 = K_77906; ({ const Value t172284[] = {lev_77909, z_77910}; invoke(t172283, NM(329), SITE(115153), t172284, uint32_t(2)); }); }), Value(m3_77911), get(T5_77908, NM(274), SITE(115154)), dir_77913}; call(G.pen5_2532, undefined, t172280, uint32_t(6)); });
(void)({ const Value t172285 = P16_77914; ({ const Value t172286[] = {listed({listed({Value(1.5), Value(0.0)}), listed({Value(1.4), Value(0.1)}), listed({Value(0.9), Value(0.1)}), listed({Value(0.8), Value(0.2)}), listed({Value(0.66), Value(0.2)}), listed({Value(0.6), Value(0.06)}), listed({Value((-0.2)), Value(0.12)}), listed({Value((-1.4)), Value(0.04)}), listed({Value((-1.4)), Value(0.0)})}), ({ const Value t172287 = T5_77908; ({ const Value t172288[] = {listed({Value(62.0), Value(68.0), Value(56.0)})}; invoke(t172287, NM(188), SITE(115155), t172288, uint32_t(1)); }); })}; invoke(t172285, NM(280), SITE(115156), t172286, uint32_t(2)); }); });
(void)({ const Value t172289 = P16_77914; ({ const Value t172290[] = {listed({listed({listed({Value(1.6), Value(0.0)}), listed({Value((-1.0)), Value((-0.3))}), listed({Value((-5.0)), Value((-0.5))})}), listed({listed({Value(1.6), Value(0.0)}), listed({Value((-1.0)), Value(0.1)}), listed({Value((-6.0)), Value(0.16)})})}), ({ const Value t172291 = K_77906; ({ const Value t172292[] = {({ const Value t172293 = K_77906; ({ const Value t172294[] = {get(get(K_77906, NM(198), SITE(115157)), NM(308), SITE(115158)), G.WHITE16_2766, Value(0.3)}; invoke(t172293, NM(269), SITE(115159), t172294, uint32_t(3)); }); }), Value(0.5)}; invoke(t172291, NM(268), SITE(115160), t172292, uint32_t(2)); }); }), Value(0.8)}; invoke(t172289, NM(281), SITE(115161), t172290, uint32_t(3)); }); });
return undefined;
}
// dark2 87516
Value w12707(const Call& c) { Globals& G = *now_; (void)c;     Value K_78155 = c[0]; Value a2_78156 = c[1]; 
return ({ const Value t173016 = K_78155; ({ const Value t173017[] = {G.BLACK15_2835, a2_78156}; invoke(t173016, NM(268), SITE(115678), t173017, uint32_t(2)); }); });
}
// function 90226
Value w12943(const Call& c) { (void)c;     Value e_79556 = c[0]; 
return Value(less(get(e_79556, NM(230), SITE(117841)), Value(0.3), 1));
}
// species 90545
Value w12961(const Call& c) { (void)c;     Value r_79574 = c[0]; 
return (less(r_79574, Value(0.4), 0) ? listed({TX(8606), Value(6.0), Value(13.0)}) : (less(r_79574, Value(0.62), 0) ? listed({TX(2142), Value(3.4), Value(6.0)}) : (less(r_79574, Value(0.84), 0) ? listed({TX(2151), Value(5.0), Value(9.0)}) : listed({TX(8602), Value(1.0), Value(2.0)}))));
}
// slab 91575
Value w13049(const Call& c) { Globals& G = *now_; (void)c;     Value B13_79879 = c[0]; Value w_79880 = c[1]; Value h4_79881 = c[2]; Value sd_79882 = c[3]; 
Value st4_79884 = ({ Value t177547 = G.STONE3_2988; element(t177547, Jmod(num(sd_79882), 5.0)); }); double a2_79885 = ((-num(w_79880)) / 2.0); double s2_79886 = (less(f13050(1.0, sd_79882), Value(0.5), 0) ? 1.0 : (-1.0));
(void)({ const Value t177548 = B13_79879; ({ const Value t177549[] = {({ const Value t177550 = listed({listed({Value(a2_79885), Value(0.0)}), listed({Value(a2_79885), Value((num(h4_79881) - (num(w_79880) * 0.3)))}), listed({Value(a2_79885), h4_79881, Value((a2_79885 + (num(w_79880) * 0.34))), h4_79881}), listed({Value((num(w_79880) / 2.0)), h4_79881}), listed({Value((num(w_79880) / 2.0)), Value(0.0)})}); ({ const Value t177551[] = {Value(function(w13051, "", 1, {Value(s2_79886)}, 2))}; invoke(t177550, NM(16), SITE(118223), t177551, uint32_t(1)); }); }), st4_79884}; invoke(t177548, NM(280), SITE(118224), t177549, uint32_t(2)); }); });
(void)({ const Value t177552 = B13_79879; ({ const Value t177553[] = {Value((a2_79885 + 1.2)), Value(((num(w_79880) / 2.0) - 1.2)), Value(5.0), Value((num(h4_79881) - (num(w_79880) * 0.34))), Value(3.1), Value(3.7), Value(0.66), Value(0.5), sd_79882}; invoke(t177552, NM(1645), SITE(118225), t177553, uint32_t(9)); }); });
double x_79887 = ({ double t177554 = (s2_79886 * num(w_79880)); (t177554 * (0.16 + (0.1 * num(f13050(2.0, sd_79882))))); });
(void)({ const Value t177555 = B13_79879; ({ const Value t177556[] = {Value((x_79887 - 1.3)), Value(0.0), Value(2.6), Value((num(h4_79881) - 2.0)), ({ const Value t177557 = B13_79879; ({ const Value t177558[] = {G.COOL2_2982, Value(0.75), Value(0.2)}; invoke(t177557, NM(81), SITE(118226), t177558, uint32_t(3)); }); }), Value(0.0)}; invoke(t177555, NM(84), SITE(118227), t177556, uint32_t(6)); }); });
(void)({ const Value t177559 = B13_79879; ({ const Value t177560[] = {listed({listed({Value(x_79887), Value(2.0)}), listed({Value(x_79887), Value((num(h4_79881) - 3.0))})}), ({ const Value t177561 = B13_79879; ({ const Value t177562[] = {G.COOL2_2982, Value(0.9), Value(0.5)}; invoke(t177561, NM(81), SITE(118228), t177562, uint32_t(3)); }); }), Value(0.5)}; invoke(t177559, NM(49), SITE(118229), t177560, uint32_t(3)); }); });
{ double y_79892 = (24.0 + (10.0 * num(f13050(3.0, sd_79882))));
for (; ({ double t177565 = y_79892; (t177565 < (num(h4_79881) - 18.0)); }); (void)(y_79892 = ({ double t177563 = y_79892; (t177563 + (36.0 + (12.0 * num(f13050(double(i32(y_79892) | i32(0.0)), sd_79882))))); }))) {
{
(void)({ const Value t177566 = B13_79879; ({ const Value t177567[] = {Value(a2_79885), Value(y_79892), w_79880, Value(5.4), listed({Value(46.0), Value(54.0), Value(56.0)}), Value(0.0)}; invoke(t177566, NM(84), SITE(118230), t177567, uint32_t(6)); }); });
(void)({ const Value t177568 = B13_79879; ({ const Value t177569[] = {Value(a2_79885), Value(y_79892), w_79880, Value(0.7), st4_79884, Value(0.0)}; invoke(t177568, NM(84), SITE(118231), t177569, uint32_t(6)); }); });
(void)({ const Value t177570 = B13_79879; ({ const Value t177571[] = {Value((a2_79885 + 0.5)), Value((y_79892 + 0.6)), Value((num(w_79880) - 1.0)), Value(3.2), add(sd_79882, Value(double(i32(y_79892) | i32(0.0))))}; invoke(t177570, NM(72), SITE(118232), t177571, uint32_t(5)); }); });
if (truthy(get(B13_79879, NM(153), SITE(118233)))) {
(void)({ const Value t177572 = B13_79879; ({ const Value t177573[] = {Value(0.0), Value((y_79892 + 3.0)), Value((num(w_79880) * 0.7)), G.WARM20_2981, Value(0.3)}; invoke(t177572, NM(245), SITE(118234), t177573, uint32_t(5)); }); });
}
}
} }
(void)({ const Value t177574[] = {B13_79879, Value((num(w_79880) * 0.6)), h4_79881, sd_79882}; call(G.roofing_2997, undefined, t177574, uint32_t(4)); });
(void)({ const Value t177575 = B13_79879; ({ const Value t177576[] = {Value(a2_79885), Value(0.0), w_79880, Value((num(h4_79881) * 0.97)), Value(0.22)}; invoke(t177575, NM(15), SITE(118235), t177576, uint32_t(5)); }); });
return undefined;
}
// choose 92722
Value w13200(const Call& c) { (void)c;     Value l_80573 = c[0]; Value r_80574 = c[1]; 
double q2_80575 = (num(r_80574) * num(({ const Value t179054 = l_80573; ({ const Value t179055[] = {Value(function(w13201, "", 2, {}, 2)), Value(0.0)}; invoke(t179054, NM(475), SITE(119006), t179055, uint32_t(2)); }); })));
for (Walk t179056(l_80573); t179056.next();) { Value e_80578 = t179056.now();
if (((q2_80575 = ({ double t179057 = q2_80575; (t179057 - num(element(e_80578, 1.0))); })) < 0.0)) {
return element(e_80578, 0.0);
}
}
return element(element(l_80573, 0.0), 0.0);
}
// ground 94339
Value w13246(const Call& c) { Globals& G = *now_; (void)c;   const Value w_80678 = c.fn->held_()[0]; const Value s2_80684 = c.fn->held_()[1]; const Value q2_80679 = c.fn->held_()[2]; const Value sum5_80683 = c.fn->held_()[3];  Value X_80698 = c[0]; 
return Value((num(({ const Value t179276 = w_80678; ({ const Value t179277[] = {({ const Value t179278[] = {Value(f13239(X_80698, sum5_80683)), get(q2_80679, NM(78), SITE(119179)), get(q2_80679, NM(76), SITE(119180))}; call(G.clamp4_256, undefined, t179278, uint32_t(3)); })}; invoke(t179276, NM(42), SITE(119181), t179277, uint32_t(1)); }); })) - 0.35));
}
// get 94342
Value w13249(const Call& c) { Globals& G = *now_; (void)c;     Value t_80701 = c[0]; Value k_80702 = c[1]; 
return (equal(k_80702, get(global(NM(2376), SITE(119186)), NM(3126), SITE(119187))) ? Value(function(w13250, "", 0, {}, 2)) : G.NOTHING_3081);
}
// round8 94474
Value w13254(const Call& c) { Globals& G = *now_; (void)c;     Value c2_80704 = c[0]; Value r_80705 = c[1]; 
(void)({ const Value t179285 = c2_80704; invoke(t179285, NM(186), SITE(119188), nullptr, uint32_t(0)); });
(void)({ const Value t179286 = c2_80704; ({ const Value t179287[] = {Value(0.0), Value(0.0), r_80705, Value(0.0), Value(G.TAU49_3083)}; invoke(t179286, NM(202), SITE(119189), t179287, uint32_t(5)); }); });
return undefined;
}
// dot 94623
Value w13257(const Call& c) { Globals& G = *now_; (void)c;     Value c2_80719 = c[0]; Value x_80720 = c[1]; Value y_80721 = c[2]; Value r_80722 = c[3]; Value col_80723 = c[4]; Value a2_80724 = c[5]; 
(void)({ const Value t179309 = ({ const Value t179308[] = {col_80723, a2_80724}; call(G.css2_1915, undefined, t179308, uint32_t(2)); }); set(c2_80719, NM(27), t179309, SITE(119200)); t179309; });
(void)({ const Value t179310 = c2_80719; invoke(t179310, NM(186), SITE(119201), nullptr, uint32_t(0)); });
(void)({ const Value t179311 = c2_80719; ({ const Value t179312[] = {x_80720, y_80721, r_80722, Value(0.0), Value(G.TAU49_3083)}; invoke(t179311, NM(202), SITE(119202), t179312, uint32_t(5)); }); });
(void)({ const Value t179313 = c2_80719; invoke(t179313, NM(188), SITE(119203), nullptr, uint32_t(0)); });
return undefined;
}
// css 95469
Value w13296(const Call& c) { (void)c;     Value q2_80894 = c[0]; Value t179728 = c[1]; if (t179728.undef()) t179728 = Value(1.0); Value a2_80895 = t179728; 
return glue({TX(112), Value(double(i32(num(element(q2_80894, 0.0))) | i32(0.0))), TX(1), Value(double(i32(num(element(q2_80894, 1.0))) | i32(0.0))), TX(1), Value(double(i32(num(element(q2_80894, 2.0))) | i32(0.0))), TX(1), a2_80895, TX(22)});
}
// deepdish 96830
Value w13395(const Call& c) { Globals& G = *now_; (void)c;     Value K_81445 = c[0]; Value i_81446 = c[1]; Value T5_81447 = c[2]; 
Value P16_81448 = ({ const Value t181294[] = {K_81445, i_81446, T5_81447}; call(G.begin2_3195, undefined, t181294, uint32_t(3)); }); Value mat5_81449 = ({ const Value t181295[] = {K_81445, T5_81447}; call(G.matOf_3212, undefined, t181295, uint32_t(2)); }); double R5_81450 = 95.0; const Value t181296 = K_81445; needObject(t181296); Value c2_81451 = get(t181296, NM(167), SITE(120327)); Value L3_81452 = get(t181296, NM(198), SITE(120328));
(void)({ const Value t181297 = c2_81451; invoke(t181297, NM(186), SITE(120329), nullptr, uint32_t(0)); });
(void)({ const Value t181298 = c2_81451; ({ const Value t181299[] = {({ const Value t181300 = P16_81448; ({ const Value t181301[] = {Value(0.0)}; invoke(t181300, NM(122), SITE(120330), t181301, uint32_t(1)); }); }), ({ const Value t181302 = P16_81448; ({ const Value t181303[] = {Value(6.0)}; invoke(t181302, NM(276), SITE(120331), t181303, uint32_t(1)); }); }), Value(((R5_81450 * 1.12) * num(get(P16_81448, NM(270), SITE(120332))))), Value((14.0 * num(get(P16_81448, NM(270), SITE(120333))))), Value(0.0), Value(0.0), Value(G.TAU52_3183)}; invoke(t181298, NM(187), SITE(120334), t181299, uint32_t(7)); }); });
(void)({ const Value t181305 = ({ const Value t181304[] = {listed({Value(176.0), Value(174.0), Value(168.0)})}; call(mat5_81449, undefined, t181304, uint32_t(1)); }); set(c2_81451, NM(27), t181305, SITE(120335)); t181305; });
(void)({ const Value t181306 = c2_81451; invoke(t181306, NM(188), SITE(120336), nullptr, uint32_t(0)); });
(void)({ const Value t181307 = c2_81451; invoke(t181307, NM(190), SITE(120337), nullptr, uint32_t(0)); });
(void)({ const Value t181308 = c2_81451; invoke(t181308, NM(186), SITE(120338), nullptr, uint32_t(0)); });
(void)({ const Value t181309 = c2_81451; ({ const Value t181310[] = {({ const Value t181311 = P16_81448; ({ const Value t181312[] = {Value(0.0)}; invoke(t181311, NM(122), SITE(120339), t181312, uint32_t(1)); }); }), ({ const Value t181313 = P16_81448; ({ const Value t181314[] = {Value(7.0)}; invoke(t181313, NM(276), SITE(120340), t181314, uint32_t(1)); }); }), Value((R5_81450 * num(get(P16_81448, NM(270), SITE(120341))))), Value((10.5 * num(get(P16_81448, NM(270), SITE(120342))))), Value(0.0), Value(0.0), Value(G.TAU52_3183)}; invoke(t181309, NM(187), SITE(120343), t181310, uint32_t(7)); }); });
(void)({ const Value t181316 = ({ const Value t181315[] = {listed({Value(126.0), Value(130.0), Value(138.0)})}; call(mat5_81449, undefined, t181315, uint32_t(1)); }); set(c2_81451, NM(27), t181316, SITE(120344)); t181316; });
(void)({ const Value t181317 = c2_81451; invoke(t181317, NM(188), SITE(120345), nullptr, uint32_t(0)); });
(void)({ const Value t181318 = c2_81451; invoke(t181318, NM(190), SITE(120346), nullptr, uint32_t(0)); });
(void)({ const Value t181319 = c2_81451; invoke(t181319, NM(35), SITE(120347), nullptr, uint32_t(0)); });
(void)({ const Value t181320 = c2_81451; invoke(t181320, NM(322), SITE(120348), nullptr, uint32_t(0)); });
(void)({ const Value t181321 = c2_81451; const Value t181323 = get(t181321, NM(30), SITE(120349)); const double t181324 = (num(t181323) * 0.5); set(t181321, NM(30), Value(t181324), SITE(120350)); t181324; });
{ double e_81453 = 1.0;
for (; (e_81453 < 6.0); (e_81453 = (e_81453 + 1.0))) {
{
(void)({ const Value t181326 = c2_81451; invoke(t181326, NM(186), SITE(120351), nullptr, uint32_t(0)); });
(void)({ const Value t181327 = c2_81451; ({ const Value t181328[] = {({ const Value t181329 = P16_81448; ({ const Value t181330[] = {Value(0.0)}; invoke(t181329, NM(122), SITE(120352), t181330, uint32_t(1)); }); }), ({ const Value t181331 = P16_81448; ({ const Value t181332[] = {Value((7.0 - (e_81453 * 1.1)))}; invoke(t181331, NM(276), SITE(120353), t181332, uint32_t(1)); }); }), Value(({ double t181333 = (R5_81450 * num(get(P16_81448, NM(270), SITE(120354)))); (t181333 * (1.0 - (e_81453 * 0.17))); })), Value(({ double t181334 = (10.5 * num(get(P16_81448, NM(270), SITE(120355)))); (t181334 * (1.0 - (e_81453 * 0.17))); })), Value(0.0), Value(0.0), Value(G.TAU52_3183)}; invoke(t181327, NM(187), SITE(120356), t181328, uint32_t(7)); }); });
(void)({ const Value t181335 = c2_81451; invoke(t181335, NM(190), SITE(120357), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t181336 = P16_81448; ({ const Value t181337[] = {({ const Value t181338 = listed({Value((-1.0)), Value((-0.6)), Value((-0.2)), Value(0.2), Value(0.6), Value(1.0)}); ({ const Value t181339[] = {Value(function(w13396, "", 1, {Value(R5_81450)}, 2))}; invoke(t181338, NM(16), SITE(120358), t181339, uint32_t(1)); }); }), null, Value(0.6)}; invoke(t181336, NM(281), SITE(120359), t181337, uint32_t(3)); }); });
(void)({ const Value t181340 = c2_81451; invoke(t181340, NM(40), SITE(120360), nullptr, uint32_t(0)); });
for (Walk t181341(listed({Value(((-R5_81450) * 1.1)), Value((R5_81450 * 1.1)), Value(14.0)})); t181341.next();) { Value x_81455 = t181341.now();
(void)({ const Value t181342 = P16_81448; ({ const Value t181343[] = {f3502(P16_81448, x_81455, 3.0, 1.2, Value((equal(x_81455, Value(14.0)) ? 52.0 : 46.0)), 5.0), null, Value(0.9)}; invoke(t181342, NM(281), SITE(120361), t181343, uint32_t(3)); }); });
}
(void)({ const Value t181344 = P16_81448; ({ const Value t181345[] = {listed({listed({listed({Value(((-R5_81450) * 1.1)), Value(46.0)}), listed({Value((-3.0)), Value(34.0)}), listed({Value(14.0), Value(52.0)})}), listed({listed({Value((R5_81450 * 1.1)), Value(46.0)}), listed({Value(3.0), Value(34.0)})})}), null, Value(0.8)}; invoke(t181344, NM(281), SITE(120362), t181345, uint32_t(3)); }); });
(void)({ const Value t181346 = P16_81448; ({ const Value t181347[] = {listed({listed({Value((-6.0)), Value(34.0)}), listed({Value(6.0), Value(34.0)}), listed({Value(3.0), Value(30.0)}), listed({Value((-3.0)), Value(30.0)})}), ({ const Value t181348[] = {listed({Value(206.0), Value(206.0), Value(200.0)})}; call(mat5_81449, undefined, t181348, uint32_t(1)); })}; invoke(t181346, NM(280), SITE(120363), t181347, uint32_t(2)); }); });
for (Walk t181349(listed({Value(((-R5_81450) * 1.1)), Value(14.0), Value((R5_81450 * 1.1))})); t181349.next();) { Value x_81456 = t181349.now();
(void)({ const Value t181350[] = {K_81445, P16_81448, x_81456, Value((equal(x_81456, Value(14.0)) ? 53.0 : 47.0)), ({ 0.0; undefined; }), Value(3.0), x_81456}; call(G.blinker_3213, undefined, t181350, uint32_t(7)); });
}
(void)({ L3_81452; undefined; });
return undefined;
}
// observatory 96993
Value w13408(const Call& c) { Globals& G = *now_; (void)c;     Value K_81550 = c[0]; Value i_81551 = c[1]; Value T5_81552 = c[2]; 
Value P16_81553 = ({ const Value t181648[] = {K_81550, i_81551, T5_81552}; call(G.begin2_3195, undefined, t181648, uint32_t(3)); }); Value mat5_81554 = ({ const Value t181649[] = {K_81550, T5_81552}; call(G.matOf_3212, undefined, t181649, uint32_t(2)); }); const Value t181650 = K_81550; needObject(t181650); Value L3_81555 = get(t181650, NM(198), SITE(120531)); Value c2_81556 = get(t181650, NM(167), SITE(120532)); double a2_81557 = (0.75 + (0.15 * std::sin(num(({ double t181651 = (num(get(K_81550, NM(161), SITE(120533))) * 0.02); add(Value(t181651), get(i_81551, NM(144), SITE(120534))); })))));
(void)({ const Value t181652 = P16_81553; ({ const Value t181653[] = {Value((-15.0)), Value(0.0), Value(30.0), Value(9.0), ({ const Value t181654[] = {listed({Value(196.0), Value(196.0), Value(190.0)})}; call(mat5_81554, undefined, t181654, uint32_t(1)); })}; invoke(t181652, NM(84), SITE(120535), t181653, uint32_t(5)); }); });
(void)({ const Value t181655 = P16_81553; ({ const Value t181656[] = {listed({listed({Value((-12.0)), Value(9.0)}), listed({Value((-12.0)), Value(13.0)}), listed({Value((-12.0)), Value(24.0), Value(0.0), Value(24.0)}), listed({Value(12.0), Value(24.0), Value(12.0), Value(13.0)}), listed({Value(12.0), Value(9.0)})}), ({ const Value t181657[] = {listed({Value(222.0), Value(222.0), Value(216.0)})}; call(mat5_81554, undefined, t181657, uint32_t(1)); })}; invoke(t181655, NM(518), SITE(120536), t181656, uint32_t(2)); }); });
(void)({ const Value t181658 = P16_81553; ({ const Value t181659[] = {listed({listed({Value(1.5), Value(9.6)}), listed({Value(2.4), Value(23.0)}), listed({Value(7.0), Value(21.4)}), listed({Value(7.4), Value(9.6)})}), ({ const Value t181660[] = {listed({Value(42.0), Value(46.0), Value(54.0)})}; call(mat5_81554, undefined, t181660, uint32_t(1)); })}; invoke(t181658, NM(280), SITE(120537), t181659, uint32_t(2)); }); });
double u_81558 = std::cos(a2_81557); double v_81559 = std::sin(a2_81557);
(void)({ const Value t181661 = P16_81553; ({ const Value t181662[] = {listed({f13409((-2.0), (-1.4), u_81558, v_81559), f13409(13.0, (-1.4), u_81558, v_81559), f13409(13.0, 1.4, u_81558, v_81559), f13409((-2.0), 1.4, u_81558, v_81559)}), ({ const Value t181663[] = {listed({Value(176.0), Value(182.0), Value(190.0)})}; call(mat5_81554, undefined, t181663, uint32_t(1)); })}; invoke(t181661, NM(280), SITE(120538), t181662, uint32_t(2)); }); });
(void)({ const Value t181664 = P16_81553; ({ const Value t181665[] = {Value(16.0), Value(0.0), Value(16.0), Value(5.0), ({ const Value t181666[] = {listed({Value(182.0), Value(182.0), Value(176.0)})}; call(mat5_81554, undefined, t181666, uint32_t(1)); })}; invoke(t181664, NM(84), SITE(120539), t181665, uint32_t(5)); }); });
{ double e_81563 = 0.0;
for (; (e_81563 < 5.0); (e_81563 = (e_81563 + 1.0))) {
{
(void)({ const Value t181670 = ({ const Value t181668[] = {K_81550, ({ const Value t181669[] = {get(i_81551, NM(144), SITE(120540)), Value(e_81563)}; call(G.hash_260, undefined, t181669, uint32_t(2)); }), listed({Value(255.0), Value(120.0), Value(90.0)})}; call(G.pane3_2531, undefined, t181668, uint32_t(3)); }); set(c2_81556, NM(27), t181670, SITE(120541)); t181670; });
(void)({ const Value t181671 = c2_81556; ({ const Value t181672[] = {({ const Value t181673 = P16_81553; ({ const Value t181674[] = {Value(((-13.0) + (e_81563 * 5.4)))}; invoke(t181673, NM(122), SITE(120542), t181674, uint32_t(1)); }); }), ({ const Value t181675 = P16_81553; ({ const Value t181676[] = {Value(6.4)}; invoke(t181675, NM(276), SITE(120543), t181676, uint32_t(1)); }); }), Value((2.0 * num(get(P16_81553, NM(270), SITE(120544))))), Value((2.0 * num(get(P16_81553, NM(270), SITE(120545)))))}; invoke(t181671, NM(46), SITE(120546), t181672, uint32_t(4)); }); });
}
} }
(void)({ const Value t181677 = P16_81553; ({ const Value t181678[] = {listed({listed({listed({Value((-11.6)), Value(14.0)}), listed({Value(11.6), Value(14.0)})}), listed({listed({Value((-9.6)), Value(19.0)}), listed({Value(1.8), Value(19.0)})})}), null, Value(0.7)}; invoke(t181677, NM(281), SITE(120547), t181678, uint32_t(3)); }); });
(void)({ Value t181681 = ({ const Value t181679[] = {listed({Value(210.0), Value(210.0), Value(204.0)})}; call(mat5_81554, undefined, t181679, uint32_t(1)); }); f3500(K_81550, P16_81553, 40.0, Value(9.0), Value(5.0), Value(1.1), t181681, ({ const Value t181680[] = {listed({Value(140.0), Value(142.0), Value(144.0)})}; call(mat5_81554, undefined, t181680, uint32_t(1)); })); });
(void)({ L3_81555; undefined; });
return undefined;
}
// rocketgarden 97057
Value w13416(const Call& c) { Globals& G = *now_; (void)c;     Value K_81615 = c[0]; Value i_81616 = c[1]; Value T5_81617 = c[2]; 
Value P16_81618 = ({ const Value t181778[] = {K_81615, i_81616, T5_81617}; call(G.begin2_3195, undefined, t181778, uint32_t(3)); }); Value mat5_81619 = ({ const Value t181779[] = {K_81615, T5_81617}; call(G.matOf_3212, undefined, t181779, uint32_t(2)); });
(void)({ const Value t181780 = P16_81618; ({ const Value t181781[] = {Value((-62.0)), Value(0.0), Value(124.0), Value(1.6), ({ const Value t181782[] = {listed({Value(164.0), Value(112.0), Value(84.0)})}; call(mat5_81619, undefined, t181782, uint32_t(1)); })}; invoke(t181780, NM(84), SITE(120591), t181781, uint32_t(5)); }); });
for (Walk t181783(listed({listed({Value((-44.0)), Value(46.0), listed({Value(206.0), Value(208.0), Value(206.0)}), listed({Value(176.0), Value(84.0), Value(62.0)})}), listed({Value((-16.0)), Value(60.0), listed({Value(222.0), Value(220.0), Value(212.0)}), listed({Value(72.0), Value(104.0), Value(128.0)})}), listed({Value(18.0), Value(38.0), listed({Value(212.0), Value(186.0), Value(140.0)}), listed({Value(120.0), Value(74.0), Value(60.0)})}), listed({Value(42.0), Value(52.0), listed({Value(196.0), Value(200.0), Value(204.0)}), listed({Value(176.0), Value(84.0), Value(62.0)})})})); t181783.next();) { const Value t181784 = listOf(t181783.now()); Value x_81620 = element(t181784, 0.0); Value h4_81621 = element(t181784, 1.0); Value b_81622 = element(t181784, 2.0); Value f3_81623 = element(t181784, 3.0);
{
(void)f3504(K_81615, P16_81618, x_81620, h4_81621, mat5_81619, made(SHAPE(1955), {b_81622, f3_81623}));
(void)({ const Value t181785[] = {K_81615, P16_81618, x_81620, add(h4_81621, Value(1.0)), ({ 0.0; undefined; }), Value(3.0), x_81620}; call(G.blinker_3213, undefined, t181785, uint32_t(7)); });
}
}
(void)({ const Value t181786 = P16_81618; ({ const Value t181787[] = {f3502(P16_81618, Value(2.0), 2.2, 1.6, Value(54.0), 9.0), null, Value(0.8)}; invoke(t181786, NM(281), SITE(120592), t181787, uint32_t(3)); }); });
(void)({ const Value t181788 = P16_81618; ({ const Value t181789[] = {listed({listed({listed({Value(2.0), Value(40.0)}), listed({Value((-10.0)), Value(40.0)})}), listed({listed({Value(2.0), Value(28.0)}), listed({Value((-10.0)), Value(28.0)})})}), null, Value(1.2)}; invoke(t181788, NM(281), SITE(120593), t181789, uint32_t(3)); }); });
if (less(get(get(K_81615, NM(198), SITE(120594)), NM(230), SITE(120595)), Value(0.02), 1)) {
for (Walk t181790(listed({Value((-30.0)), Value(30.0)})); t181790.next();) { Value x_81624 = t181790.now();
(void)({ const Value t181791[] = {K_81615, ({ const Value t181792 = P16_81618; ({ const Value t181793[] = {x_81624}; invoke(t181792, NM(122), SITE(120596), t181793, uint32_t(1)); }); }), ({ const Value t181794 = P16_81618; ({ const Value t181795[] = {Value(6.0)}; invoke(t181794, NM(276), SITE(120597), t181795, uint32_t(1)); }); }), Value((34.0 * num(get(P16_81618, NM(270), SITE(120598))))), G.WARM23_3184, Value((0.4 * num(get(get(K_81615, NM(198), SITE(120599)), NM(230), SITE(120600)))))}; call(G.glow3_2533, undefined, t181791, uint32_t(6)); });
}
}
return undefined;
}
// treeOf 98079
Value w13536(const Call& c) { Globals& G = *now_; (void)c;     Value k_82238 = c[0]; Value s2_82239 = c[1]; 
return ({ const Value t182958 = ({ Value t182956 = ({ const Value t182955 = ({ const Value t182953 = ({ Value t182948; t182948 = ({ const Value t182949 = G.POOL3_3295; if (t182949.none()) goto L182947; element(t182949, k_82238); }); L182947: t182948; }); truthy(t182953) ? t182953 : ({ Value t182951; t182951 = ({ const Value t182952 = element(G.HELD2_3294, k_82238); if (t182952.none()) goto L182950; element(t182952, 0.0); }); L182950: t182951; }); }); truthy(t182955) ? t182955 : ({ const Value t182954[] = {Value(1.0), G.sugi_3277}; call(G.set7_2540, undefined, t182954, uint32_t(2)); }); }); element(t182956, Jmod(num(s2_82239), 6.0)); }); truthy(t182958) ? t182958 : element(({ const Value t182957[] = {Value(1.0), G.sugi_3277}; call(G.set7_2540, undefined, t182957, uint32_t(2)); }), 0.0); });
}
// add10 98115
Value f13541(Value e_82271, Value c2_82263, Value at15_82266) { 
(void)({ const Value t183049 = e_82271; ({ const Value t183050[] = {Value(function(w13542, "", 2, {c2_82263, at15_82266}, 2))}; invoke(t183049, NM(21), SITE(121247), t183050, uint32_t(1)); }); });
(void)({ const Value t183051 = c2_82263; invoke(t183051, NM(191), SITE(121248), nullptr, uint32_t(0)); });
return undefined;
}
// function 98158
Value w13547(const Call& c) { (void)c;   const Value mid5_82293 = c.fn->held_()[0];  Value a3_82299 = c[0]; Value b_82300 = c[1]; 
return Value(({ double t183109 = std::fabs((num(get(a3_82299, NM(78), SITE(121283))) - num(mid5_82293))); (t183109 - std::fabs((num(get(b_82300, NM(78), SITE(121284))) - num(mid5_82293)))); }));
}
// pole 100124
Value w13625(const Call& c) { Globals& G = *now_; (void)c;     Value K_82691 = c[0]; Value P16_82692 = c[1]; Value a2_82693 = c[2]; Value h4_82694 = c[3]; Value w_82695 = c[4]; Value hh_82696 = c[5]; Value t_82697 = c[6]; Value q2_82698 = c[7]; Value t183675 = c[8]; if (t183675.undef()) t183675 = Value(object()); Value o_82699 = t183675; 
Value f3_82700 = ({ const Value t183676[] = {K_82691}; call(G.near6_2529, undefined, t183676, uint32_t(1)); });
(void)({ const Value t183677 = P16_82692; ({ const Value t183678[] = {listed({listed({listed({a2_82693, Value(0.0)}), listed({a2_82693, h4_82694})})}), ({ const Value t183679[] = {listed({Value(176.0), Value(178.0), Value(178.0)})}; call(f3_82700, undefined, t183679, uint32_t(1)); }), Value(Jmax(1.6, (0.26 * num(get(P16_82692, NM(270), SITE(121556))))))}; invoke(t183677, NM(281), SITE(121557), t183678, uint32_t(3)); }); });
(void)({ const Value t183680[] = {K_82691, P16_82692, Value((num(a2_82693) - (num(w_82695) / 2.0))), h4_82694, w_82695, hh_82696, t_82697, q2_82698, o_82699}; call(G.plate4_3267, undefined, t183680, uint32_t(9)); });
return undefined;
}
// function 101414
Value w13686(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_83196 = c.fn->held_()[0]; const double R5_83197 = num(c.fn->held_()[1]);  Value __83198 = c[0]; Value e_83199 = c[1]; 
return listed({listed({Value(2.8), Value(2.5)}), listed({Value((2.8 + ((std::cos(num(add(a2_83196, Value(((num(e_83199) * G.TAU53_3240) / 10.0))))) * R5_83197) * 1.08))), Value((2.5 - ((std::sin(num(add(a2_83196, Value(((num(e_83199) * G.TAU53_3240) / 10.0))))) * R5_83197) * 1.08)))})});
}
// function 102190
Value w13765(const Call& c) { (void)c;     Value p_83688 = c[0]; 
return (equal(lengthOf(p_83688, SITE(123066)), Value(4.0)) ? p_83688 : p_83688);
}
// fieldshrine 102262
Value w13771(const Call& c) { Globals& G = *now_; (void)c;     Value K_83736 = c[0]; Value q2_83737 = c[1]; Value T5_83738 = c[2]; 
Value P16_83739 = ({ const Value t186703[] = {K_83736, T5_83738}; call(G.at8_3407, undefined, t186703, uint32_t(2)); }); Value f3_83740 = ({ const Value t186704[] = {K_83736}; call(G.near6_2529, undefined, t186704, uint32_t(1)); });
(void)({ const Value t186705[] = {K_83736, P16_83739, Value((-1.6)), Value(8.0), TX(2350), ({ const Value t186706[] = {get(q2_83737, NM(148), SITE(123155)), Value(6.0)}; call(G.mod2_3315, undefined, t186706, uint32_t(2)); })}; call(G.grow2_3302, undefined, t186705, uint32_t(6)); });
(void)({ const Value t186707[] = {K_83736, P16_83739, Value(2.4), Value(6.0), TX(8753), ({ const Value t186708[] = {add(get(q2_83737, NM(148), SITE(123156)), Value(1.0)), Value(6.0)}; call(G.mod2_3315, undefined, t186708, uint32_t(2)); })}; call(G.grow2_3302, undefined, t186707, uint32_t(6)); });
(void)({ const Value t186709[] = {K_83736, P16_83739, Value((-0.6)), Value(2.4), G.VERM_3246, Value(object())}; call(G.torii_3272, undefined, t186709, uint32_t(6)); });
(void)({ const Value t186710 = P16_83739; ({ const Value t186711[] = {Value(0.8), Value(0.0), Value(1.3), Value(0.5), ({ const Value t186712[] = {listed({Value(156.0), Value(152.0), Value(142.0)})}; call(f3_83740, undefined, t186712, uint32_t(1)); })}; invoke(t186710, NM(84), SITE(123157), t186711, uint32_t(5)); }); });
(void)({ const Value t186713 = P16_83739; ({ const Value t186714[] = {Value(0.95), Value(0.5), Value(1.0), Value(0.8), ({ const Value t186715[] = {listed({Value(170.0), Value(136.0), Value(100.0)})}; call(f3_83740, undefined, t186715, uint32_t(1)); })}; invoke(t186713, NM(84), SITE(123158), t186714, uint32_t(5)); }); });
(void)({ const Value t186716 = P16_83739; ({ const Value t186717[] = {listed({listed({Value(0.6), Value(1.25)}), listed({Value(1.45), Value(1.9)}), listed({Value(2.3), Value(1.25)})}), ({ const Value t186718[] = {listed({Value(110.0), Value(90.0), Value(74.0)})}; call(f3_83740, undefined, t186718, uint32_t(1)); })}; invoke(t186716, NM(280), SITE(123159), t186717, uint32_t(2)); }); });
return undefined;
}
// one9 102335
Value f13777(Value X_83795, Value d_83796, Value u_83797, Value K_83790, Value q2_83791, bool still12_83793, Value T5_83792) { Globals& G = *now_; 
(void)({ Value t186857 = get(q2_83791, NM(146), SITE(123253)); Value t186858 = get(q2_83791, NM(148), SITE(123254)); f3783(K_83790, X_83795, t186857, t186858, made(SHAPE(1981), {listed({Value(44.0), Value(44.0), Value(52.0)}), listed({Value(150.0), Value(110.0), Value(60.0)}), Value(1.0), d_83796, (still12_83793 ? ({ 0.0; undefined; }) : ({ const Value t186856[] = {u_83797}; call(G.step3_3412, undefined, t186856, uint32_t(1)); })), made(SHAPE(205), {Value(2.0), TX(8853), TX(1283)})})); });
Value P16_83798 = ({ const Value t186859[] = {K_83790, ({ const Value t186860 = K_83790; ({ const Value t186861[] = {X_83795, get(q2_83791, NM(146), SITE(123255))}; invoke(t186860, NM(328), SITE(123256), t186861, uint32_t(2)); }); }), ({ const Value t186862 = K_83790; ({ const Value t186863[] = {({ const Value t186864 = get(K_83790, NM(157), SITE(123257)); ({ const Value t186865[] = {X_83795}; invoke(t186864, NM(42), SITE(123258), t186865, uint32_t(1)); }); }), get(q2_83791, NM(146), SITE(123259))}; invoke(t186862, NM(329), SITE(123260), t186863, uint32_t(2)); }); }), get(T5_83792, NM(270), SITE(123261)), get(T5_83792, NM(274), SITE(123262)), d_83796}; call(G.pen6_3252, undefined, t186859, uint32_t(6)); });
(void)({ const Value t186866 = P16_83798; ({ const Value t186867[] = {listed({listed({Value((-0.38)), Value(1.62)}), listed({Value(0.0), Value(1.96)}), listed({Value(0.4), Value(1.62)})}), ({ const Value t186869 = ({ const Value t186868[] = {K_83790}; call(G.near6_2529, undefined, t186868, uint32_t(1)); }); ({ const Value t186870[] = {listed({Value(206.0), Value(176.0), Value(112.0)})}; call(t186869, undefined, t186870, uint32_t(1)); }); })}; invoke(t186866, NM(280), SITE(123263), t186867, uint32_t(2)); }); });
if (still12_83793) {
(void)({ const Value t186871 = P16_83798; ({ const Value t186872[] = {Value(0.34), Value(1.12), Value(0.1), ({ const Value t186874 = ({ const Value t186873[] = {K_83790}; call(G.near6_2529, undefined, t186873, uint32_t(1)); }); ({ const Value t186875[] = {listed({Value(60.0), Value(40.0), Value(34.0)})}; call(t186874, undefined, t186875, uint32_t(1)); }); }), Value(false)}; invoke(t186871, NM(267), SITE(123264), t186872, uint32_t(5)); }); });
}
return undefined;
}
Value w13777(const Call& c) { (void)c; const Value K_83790 = c.fn->held_()[0]; const Value q2_83791 = c.fn->held_()[1]; const bool still12_83793 = truthy(c.fn->held_()[2]); const Value T5_83792 = c.fn->held_()[3]; return Value(f13777(c[0], c[1], c[2], K_83790, q2_83791, still12_83793, T5_83792)); }
// r 103118
Value f13862(Value n3_84330, Value i_84320) { Globals& G = *now_; 
return ({ const Value t188419[] = {get(i_84320, NM(144), SITE(124139)), n3_84330}; call(G.hash_260, undefined, t188419, uint32_t(2)); });
}
// function 104657
Value w13996(const Call& c) { (void)c;   const Value faces3_84844 = c.fn->held_()[0];  Value g_84859 = c[0]; Value i_84860 = c[1]; 
(void)({ const Value t189316 = g_84859; put(faces3_84844, i_84860, t189316); t189316; });
return undefined;
}
// farm 105985
Value w14056(const Call& c) { Globals& G = *now_; (void)c;     Value T5_85090 = c[0]; Value sc_85091 = c[1]; Value L3_85092 = c[2]; Value i_85093 = c[3]; 
const Value t189611 = T5_85090; needObject(t189611); Value a2_85094 = get(t189611, NM(134), SITE(124942)); Value box10_85095 = get(t189611, NM(84), SITE(124943)); Value m3_85096 = get(i_85093, NM(78), SITE(124944)); double M7_85097 = 12.7; double o_85098 = 5.7; double x_85099 = 15.5; double y_85100 = 4.62; double r_85101 = 6.2; double X_85102 = 12.4; Value tin_85103 = listed({Value(150.0), Value(82.0), Value(62.0)}); double N8_85104 = 14.0;
for (Walk t189612(listed({Value((-1.0)), Value(1.0)})); t189612.next();) { Value e_85105 = t189612.now();
{
{ double n3_85106 = 0.0;
for (; (n3_85106 < N8_85104); (n3_85106 = (n3_85106 + 1.0))) {
{
double u_85107 = (((n3_85106 / N8_85104) * 2.0) - 1.0); double v_85108 = ((((n3_85106 + 1.0) / N8_85104) * 2.0) - 1.0);
(void)({ const Value t189614 = L3_85092; ({ const Value t189615[] = {({ const Value t189616[] = {add(m3_85096, Value((u_85107 * x_85099))), Value((M7_85097 + (num(e_85105) * o_85098))), Value((y_85100 + 0.3))}; call(a2_85094, undefined, t189616, uint32_t(3)); }), ({ const Value t189617[] = {add(m3_85096, Value((v_85108 * x_85099))), Value((M7_85097 + (num(e_85105) * o_85098))), Value((y_85100 + 0.3))}; call(a2_85094, undefined, t189617, uint32_t(3)); }), ({ const Value t189618[] = {add(m3_85096, Value((v_85108 * X_85102))), Value(M7_85097), Value(r_85101)}; call(a2_85094, undefined, t189618, uint32_t(3)); }), ({ const Value t189619[] = {add(m3_85096, Value((u_85107 * X_85102))), Value(M7_85097), Value(r_85101)}; call(a2_85094, undefined, t189619, uint32_t(3)); }), ({ const Value t189620 = sc_85091; ({ const Value t189621[] = {({ const Value t189622[] = {tin_85103, Value(({ double t189623 = (truthy(double(i32(n3_85106) & i32(1.0))) ? 1.04 : 0.93); (t189623 * (less(e_85105, Value(0.0), 0) ? 1.0 : 0.84)); }))}; call(G.dim4_3587, undefined, t189622, uint32_t(2)); })}; invoke(t189620, NM(315), SITE(124945), t189621, uint32_t(1)); }); }), Value(3.0)}; invoke(t189614, NM(1665), SITE(124946), t189615, uint32_t(6)); }); });
}
} }
{ double n3_85109 = 0.0;
for (; (n3_85109 < 4.0); (n3_85109 = (n3_85109 + 1.0))) {
{
double u_85110 = ((n3_85109 / 2.0) - 1.0); double v_85111 = (((n3_85109 + 1.0) / 2.0) - 1.0);
(void)({ const Value t189625 = L3_85092; ({ const Value t189626[] = {({ const Value t189627[] = {add(m3_85096, Value((num(e_85105) * x_85099))), Value((M7_85097 + (u_85110 * o_85098))), Value((y_85100 + 0.3))}; call(a2_85094, undefined, t189627, uint32_t(3)); }), ({ const Value t189628[] = {add(m3_85096, Value((num(e_85105) * x_85099))), Value((M7_85097 + (v_85111 * o_85098))), Value((y_85100 + 0.3))}; call(a2_85094, undefined, t189628, uint32_t(3)); }), ({ const Value t189629[] = {add(m3_85096, Value((num(e_85105) * X_85102))), Value(M7_85097), Value(r_85101)}; call(a2_85094, undefined, t189629, uint32_t(3)); }), ({ const Value t189630[] = {add(m3_85096, Value((num(e_85105) * X_85102))), Value(M7_85097), Value(r_85101)}; call(a2_85094, undefined, t189630, uint32_t(3)); }), ({ const Value t189631 = sc_85091; ({ const Value t189632[] = {({ const Value t189633[] = {tin_85103, Value((truthy(double(i32(n3_85109) & i32(1.0))) ? 0.96 : 0.86))}; call(G.dim4_3587, undefined, t189633, uint32_t(2)); })}; invoke(t189631, NM(315), SITE(124947), t189632, uint32_t(1)); }); }), Value(3.0)}; invoke(t189625, NM(1665), SITE(124948), t189626, uint32_t(6)); }); });
}
} }
}
}
(void)({ const Value t189634[] = {Value((num(m3_85096) - x_85099)), add(m3_85096, Value(x_85099)), Value((M7_85097 - o_85098)), Value((M7_85097 + o_85098)), Value(y_85100), Value((y_85100 + 0.3)), listed({Value(226.0), Value(220.0), Value(202.0)})}; call(box10_85095, undefined, t189634, uint32_t(7)); });
for (Walk t189635(listed({Value((-9.9)), Value((-3.3)), Value(3.3), Value(9.9)})); t189635.next();) { Value s2_85112 = t189635.now();
(void)({ const Value t189636[] = {Value((num(add(m3_85096, s2_85112)) - 0.1)), add(add(m3_85096, s2_85112), Value(0.1)), Value((G.P14_3586 - 0.1)), Value((G.P14_3586 + 0.1)), Value(0.15), Value(y_85100), listed({Value(214.0), Value(206.0), Value(186.0)})}; call(box10_85095, undefined, t189636, uint32_t(7)); });
}
return Value(y_85100);
}
// end 106731
double f14134(Value X_85548, Value l_85541) { 
return ({ Value t190430 = get(l_85541, NM(376), SITE(125406)); (num(t190430) - std::fabs((num(X_85548) - num(get(l_85541, NM(78), SITE(125407)))))); });
}
// r 107861
Value w14185(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_85859 = restArgs(c, 0); 
return ({ Arr* t190690 = array(4); t190690->push(Value(({ double t190691 = (num(get(self, NM(153), SITE(125597))) * 2.0); (t190691 + (less(get(self, NM(78), SITE(125598)), Value(0.0), 1) ? 1.0 : 0.0)); }))); t190690->push(Value(611.0)); spread(t190690, e_85859); t190690->push(Value(({ const Value t190692 = self; const double t190694 = num(get(t190692, NM(148), SITE(125599))); const double t190695 = (t190694 + 1.0); set(t190692, NM(148), Value(t190695), SITE(125600)); t190694; }))); const Value t190690r = call(G.hash_260, undefined, t190690->a, uint32_t(t190690->n)); keep(t190690); t190690r; });
}
// nose 108005
Value w14206(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_85997 = c[0]; Value d_85998 = c[1]; Value c2_85999 = c[2]; Value t190894 = c[3]; if (t190894.undef()) t190894 = Value(0.0); Value h4_86000 = t190894; 
(void)({ const Value t190895 = self; ({ const Value t190896[] = {add(X_85997, Value(1.2)), d_85998}; invoke(t190895, NM(54), SITE(125705), t190896, uint32_t(2)); }); });
double w_86001 = 1.76; Value x_86002 = add(X_85997, Value(0.35)); Value D10_86003 = add(d_85998, Value(4.2)); double T5_86004 = (less(h4_86000, Value(0.4), 0) ? 1.62 : 1.4); bool on13_86005 = less(h4_86000, Value(0.5), 0);
(void)({ const Value t190897 = self; ({ const Value t190898[] = {x_86002, add(x_86002, Value(w_86001)), d_85998, D10_86003, Value(0.28), Value(0.82), c2_85999}; invoke(t190897, NM(84), SITE(125706), t190898, uint32_t(7)); }); });
(void)({ const Value t190899 = self; ({ const Value t190900[] = {listed({listed({add(x_86002, Value(0.1)), Value(0.82), add(d_85998, Value((on13_86005 ? 0.5 : 1.1)))}), listed({Value((num(add(x_86002, Value(w_86001))) - 0.1)), Value(0.82), add(d_85998, Value((on13_86005 ? 0.5 : 1.1)))}), listed({Value((num(add(x_86002, Value(w_86001))) - 0.24)), Value(T5_86004), add(d_85998, Value((on13_86005 ? 0.95 : 1.9)))}), listed({add(x_86002, Value(0.24)), Value(T5_86004), add(d_85998, Value((on13_86005 ? 0.95 : 1.9)))})}), get(G.C2_3689, NM(301), SITE(125707))}; invoke(t190899, NM(804), SITE(125708), t190900, uint32_t(2)); }); });
(void)({ const Value t190901 = self; ({ const Value t190902[] = {add(x_86002, Value(0.24)), Value((num(add(x_86002, Value(w_86001))) - 0.24)), add(d_85998, Value((on13_86005 ? 0.95 : 1.9))), Value((num(D10_86003) - 1.0)), Value(T5_86004), Value(T5_86004), ({ const Value t190903[] = {c2_85999, Value(1.05)}; call(G.dim8_3688, undefined, t190903, uint32_t(2)); })}; invoke(t190901, NM(450), SITE(125709), t190902, uint32_t(7)); }); });
for (Walk t190904(listed({listed({add(x_86002, Value(0.1)), Value(0.7)}), listed({Value((num(add(x_86002, Value(w_86001))) - 0.1)), Value(0.78)})})); t190904.next();) { const Value t190905 = listOf(t190904.now()); Value q2_86006 = element(t190905, 0.0); Value f3_86007 = element(t190905, 1.0);
(void)({ const Value t190906 = self; ({ const Value t190907[] = {listed({listed({q2_86006, Value(0.82), add(d_85998, Value(0.6))}), listed({q2_86006, Value(0.82), Value((num(D10_86003) - 0.4))}), listed({add(q2_86006, Value((less(f3_86007, Value(0.75), 0) ? 0.14 : (-0.14)))), Value(T5_86004), Value((num(D10_86003) - 1.0))}), listed({add(q2_86006, Value((less(f3_86007, Value(0.75), 0) ? 0.14 : (-0.14)))), Value(T5_86004), add(d_85998, Value(1.4))})}), ({ const Value t190908[] = {get(G.C2_3689, NM(301), SITE(125710)), f3_86007}; call(G.dim8_3688, undefined, t190908, uint32_t(2)); })}; invoke(t190906, NM(804), SITE(125711), t190907, uint32_t(2)); }); });
}
for (Walk t190909(listed({Value(0.08), Value((w_86001 - 0.42))})); t190909.next();) { Value q2_86008 = t190909.now();
(void)({ const Value t190910 = self; ({ const Value t190911[] = {add(x_86002, q2_86008), add(add(x_86002, q2_86008), Value(0.34)), Value(0.52), Value(0.66), Value((num(d_85998) - 0.015)), (on13_86005 ? listed({Value(136.0), Value(40.0), Value(34.0)}) : listed({Value(186.0), Value(190.0), Value(184.0)}))}; invoke(t190910, NM(372), SITE(125712), t190911, uint32_t(6)); }); });
}
(void)({ const Value t190912 = self; ({ const Value t190913[] = {Value((num(add(x_86002, Value((w_86001 / 2.0)))) - 0.26)), add(add(x_86002, Value((w_86001 / 2.0))), Value(0.26)), Value(0.42), Value(0.54), Value((num(d_85998) - 0.015)), listed({Value(206.0), Value(204.0), Value(190.0)})}; invoke(t190912, NM(372), SITE(125713), t190913, uint32_t(6)); }); });
for (Walk t190914(listed({Value(0.06), Value((w_86001 - 0.28))})); t190914.next();) { Value q2_86009 = t190914.now();
(void)({ const Value t190915 = self; ({ const Value t190916[] = {add(x_86002, q2_86009), add(add(x_86002, q2_86009), Value(0.22)), Value(0.0), Value(0.3), add(d_85998, Value(0.1)), get(G.C2_3689, NM(908), SITE(125714))}; invoke(t190915, NM(372), SITE(125715), t190916, uint32_t(6)); }); });
}
(void)({ const Value t190917 = self; ({ const Value t190918[] = {Value((num(x_86002) - 0.01)), add(d_85998, Value(0.5)), add(d_85998, Value(1.1)), Value(0.0), Value(0.6), get(G.C2_3689, NM(908), SITE(125716))}; invoke(t190917, NM(123), SITE(125717), t190918, uint32_t(6)); }); });
(void)({ const Value t190919 = self; ({ const Value t190920[] = {Value((num(x_86002) - 0.01)), Value((num(D10_86003) - 1.2)), Value((num(D10_86003) - 0.6)), Value(0.0), Value(0.6), get(G.C2_3689, NM(908), SITE(125718))}; invoke(t190919, NM(123), SITE(125719), t190920, uint32_t(6)); }); });
(void)({ const Value t190921 = self; ({ const Value t190922[] = {add(add(x_86002, Value(w_86001)), Value(0.01)), add(d_85998, Value(0.5)), add(d_85998, Value(1.1)), Value(0.0), Value(0.6), get(G.C2_3689, NM(908), SITE(125720))}; invoke(t190921, NM(123), SITE(125721), t190922, uint32_t(6)); }); });
(void)({ const Value t190923 = self; ({ const Value t190924[] = {add(add(x_86002, Value(w_86001)), Value(0.01)), Value((num(D10_86003) - 1.2)), Value((num(D10_86003) - 0.6)), Value(0.0), Value(0.6), get(G.C2_3689, NM(908), SITE(125722))}; invoke(t190923, NM(123), SITE(125723), t190924, uint32_t(6)); }); });
return undefined;
}
// hut8 109362
double f14334(Value a2_86852, double d_86853, double i_86854, Value o_86855, Value h4_86791, Value K_86777, Value WALLS_86786, Value n3_86781, bool L3_86782, Value PAINTS2_86787, Value near13_86779) { if (missing(o_86855)) o_86855 = Value(object()); 
double w_86856 = (5.4 + (2.4 * num(({ const Value t193154[] = {Value(i_86854), Value(1.0)}; call(h4_86791, undefined, t193154, uint32_t(2)); })))); double y_86857 = (2.75 + (0.5 * num(({ const Value t193155[] = {Value(i_86854), Value(2.0)}; call(h4_86791, undefined, t193155, uint32_t(2)); }))));
(void)({ const Value t193156 = K_86777; ({ const Value t193157[] = {a2_86852, Value(d_86853), Value(w_86856), Value(y_86857), element(WALLS_86786, Jmod(((((num(n3_86781) * 2.0) + i_86854) + (L3_86782 ? 0.0 : 3.0)) + 12.0), 6.0)), element(PAINTS2_86787, Jmod(num(add(add(n3_86781, Value((i_86854 * 2.0))), Value(10.0))), 5.0)), o_86855}; invoke(t193156, NM(1456), SITE(126772), t193157, uint32_t(7)); }); });
if (truthy(({ const Value t193158 = get(o_86855, NM(164), SITE(126773)); !truthy(t193158) ? t193158 : Value(less(near13_86779, Value(0.2), 1)); }))) {
(void)f14333(a2_86852, w_86856, d_86853, (y_86857 + 0.1), get(o_86855, NM(164), SITE(126774)), h4_86791, near13_86779, K_86777);
}
return w_86856;
}
// function 110804
Value w14394(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value kind3_87085 = c.fn->held_()[0];  Value c2_87087 = c[0]; Value p_87088 = c[1]; 
Value n3_87089 = element(listed({Value(26.0), Value(17.0), Value(12.0)}), kind3_87085); Value g_87090 = ({ const Value t193659 = self; ({ const Value t193660[] = {c2_87087}; invoke(t193659, NM(346), SITE(127110), t193660, uint32_t(1)); }); });
{ double i_87091 = 0.0;
for (; less(Value(i_87091), n3_87089, 0); (i_87091 = (i_87091 + 1.0))) {
{
double u_87092 = (num(({ const Value t193662[] = {p_87088, Value(i_87091), add(Value(3.0), kind3_87085)}; call(G.hash_260, undefined, t193662, uint32_t(3)); })) - 0.5); double x_87093 = (u_87092 * num(element(listed({Value(1.15), Value(0.9), Value(0.7)}), kind3_87085))); double h4_87094 = ((0.45 + (0.55 * num(({ const Value t193663[] = {p_87088, Value(i_87091), Value(5.0)}; call(G.hash_260, undefined, t193663, uint32_t(3)); })))) * (1.0 - (0.5 * std::fabs(u_87092)))); double lean5_87095 = ({ double t193666 = (u_87092 * (0.5 + (0.5 * num(({ const Value t193664[] = {p_87088, Value(i_87091), Value(7.0)}; call(G.hash_260, undefined, t193664, uint32_t(3)); }))))); (t193666 + ((num(({ const Value t193665[] = {p_87088, Value(i_87091), Value(8.0)}; call(G.hash_260, undefined, t193665, uint32_t(3)); })) - 0.5) * 0.24)); }); Value w_87096 = element(listed({Value(0.022), Value(0.015), Value(0.034)}), kind3_87085); double y02_87097 = ((0.15 * num(({ const Value t193667[] = {p_87088, Value(i_87091), Value(9.0)}; call(G.hash_260, undefined, t193667, uint32_t(3)); }))) * (1.0 - (1.3 * std::fabs(u_87092))));
(void)({ const Value t193668 = c2_87087; invoke(t193668, NM(186), SITE(127111), nullptr, uint32_t(0)); });
(void)({ const Value t193669 = c2_87087; ({ const Value t193670[] = {Value((x_87093 - (num(w_87096) * 0.6))), Value(y02_87097)}; invoke(t193669, NM(193), SITE(127112), t193670, uint32_t(2)); }); });
(void)({ const Value t193671 = c2_87087; ({ const Value t193672[] = {Value(((x_87093 - (num(w_87096) * 0.8)) + (lean5_87095 * 0.2))), Value((h4_87094 * 0.6)), Value((x_87093 + lean5_87095)), Value(h4_87094)}; invoke(t193671, NM(248), SITE(127113), t193672, uint32_t(4)); }); });
(void)({ const Value t193673 = c2_87087; ({ const Value t193674[] = {Value(((x_87093 + (num(w_87096) * 0.8)) + (lean5_87095 * 0.3))), Value((h4_87094 * 0.55)), Value((x_87093 + (num(w_87096) * 0.6))), Value(y02_87097)}; invoke(t193673, NM(248), SITE(127114), t193674, uint32_t(4)); }); });
(void)({ const Value t193675 = c2_87087; invoke(t193675, NM(191), SITE(127115), nullptr, uint32_t(0)); });
(void)({ const Value t193676 = (truthy(Jmod(i_87091, 3.0)) ? g_87090 : TX(8966)); set(c2_87087, NM(27), t193676, SITE(127116)); t193676; });
(void)({ const Value t193677 = c2_87087; invoke(t193677, NM(188), SITE(127117), nullptr, uint32_t(0)); });
if ((equal(kind3_87085, Value(1.0)) && (Jmod(i_87091, 3.0) == 0.0))) {
{
(void)({ const Value t193678 = c2_87087; invoke(t193678, NM(186), SITE(127118), nullptr, uint32_t(0)); });
(void)({ const Value t193679 = c2_87087; ({ const Value t193680[] = {Value((x_87093 + lean5_87095)), Value((h4_87094 * 0.97)), Value(0.016), Value(0.06), Value((-lean5_87095)), Value(0.0), Value(7.0)}; invoke(t193679, NM(187), SITE(127119), t193680, uint32_t(7)); }); });
(void)({ const Value t193681 = TX(309); set(c2_87087, NM(27), t193681, SITE(127120)); t193681; });
(void)({ const Value t193682 = c2_87087; invoke(t193682, NM(188), SITE(127121), nullptr, uint32_t(0)); });
}
}
}
} }
return undefined;
}
// function 111091
Value w14434(const Call& c) { (void)c;   const Value s2_87302 = c.fn->held_()[0];  Value q2_87304 = c[0]; 
return Value((less(s2_87302, Value((num(get(q2_87304, NM(134), SITE(127439))) - 2.0)), 1) && less(s2_87302, add(get(q2_87304, NM(135), SITE(127440)), Value(2.0)), 0)));
}
// function 111282
Value w14474(const Call& c) { (void)c;   const Value fine_87487 = c.fn->held_()[0];  Value f3_87517 = c[0]; 
return f14471(f3_87517, listed({Value(66.0), Value(66.0), Value(66.0)}), fine_87487);
}
// function 111285
Value w14481(const Call& c) { (void)c;     Value f3_87524 = c[0]; 
return add(get(f3_87524, NM(1716), SITE(127685)), Value(0.8));
}
// function 111557
Value w14537(const Call& c) { (void)c;     Value q3_87896 = c[0]; 
return listed({Value((num(get(q3_87896, NM(134), SITE(127925))) - 0.3)), get(q3_87896, NM(134), SITE(127926)), get(q3_87896, NM(135), SITE(127927)), add(get(q3_87896, NM(135), SITE(127928)), Value(0.3))});
}
// mine5 111575
bool f14547(Value X_87924, Value S03_87866, Value S110_87867) { 
return (less(X_87924, S03_87866, 3) && less(X_87924, S110_87867, 0));
}
// ccw 112688
Value w14715(const Call& c) { Globals& G = *now_; (void)c;     Value p_88739 = c[0]; 
return (less(({ const Value t196131[] = {p_88739}; call(G.area4_3807, undefined, t196131, uint32_t(1)); }), Value(0.0), 0) ? ({ const Value t196130 = ({ const Value t196129 = p_88739; invoke(t196129, NM(237), SITE(128895), nullptr, uint32_t(0)); }); invoke(t196130, NM(228), SITE(128896), nullptr, uint32_t(0)); }) : p_88739);
}
// function 115512
Value w14838(const Call& c) { (void)c;   const Value X_89123 = c.fn->held_()[0];  Value K_89124 = c[0]; 
return f3590(K_89124, X_89123, 880.0);
}
// function 116132
Value w14905(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value out10_89411 = c.fn->held_()[0]; const Value D10_89412 = c.fn->held_()[1]; const Value k_89406 = c.fn->held_()[2]; const double n3_89413 = num(c.fn->held_()[3]);  Value s2_89419 = c[0]; Value i_89420 = c[1]; 
return made(SHAPE(2069), {s2_89419, out10_89411, null, listed({Value(array()), Value(array())}), listed({Value(array()), Value(array())}), listed({Value(array()), Value(array())}), listed({Value(array()), Value(array())}), listed({Value(array()), Value(array())}), listed({Value(array()), Value(array())}), D10_89412, (equal(D10_89412, G.DALED_3986) ? ({ const Value t197714 = self; ({ const Value t197715[] = {s2_89419, k_89406}; invoke(t197714, NM(1908), SITE(130043), t197715, uint32_t(2)); }); }) : Value(0.0)), Value((equal(D10_89412, G.DALED_3986) && ((!truthy(i_89420) && !truthy(({ const Value t197716 = self; ({ const Value t197717[] = {Value((num(k_89406) - 1.0))}; invoke(t197716, NM(1720), SITE(130044), t197717, uint32_t(1)); }); }))) || (equal(i_89420, Value(n3_89413)) && !truthy(({ const Value t197718 = self; ({ const Value t197719[] = {add(k_89406, Value(1.0))}; invoke(t197718, NM(1720), SITE(130045), t197719, uint32_t(1)); }); }))))))});
}
// function 116395
Value w14935(const Call& c) { (void)c;   const double k_89668 = num(c.fn->held_()[0]);  Value v_89677 = c[0]; 
return Value((num(v_89677) * k_89668));
}
// function 116698
Value w14997(const Call& c) { (void)c;   const Value at15_89722 = c.fn->held_()[0]; const Value oy_89700 = c.fn->held_()[1];  Value p_89963 = c[0]; Value o_89964 = c[1]; Value h4_89965 = c[2]; Value along3_89966 = c[3]; 
Value q2_89967 = f14952(p_89963, o_89964, h4_89965, oy_89700);
return listed({({ Value t198834 = element(q2_89967, 0.0); add(t198834, Value((num(get(p_89963, NM(153), SITE(131052))) * num(along3_89966)))); }), element(q2_89967, 1.0), Value(({ Value t198835 = element(q2_89967, 2.0); (num(t198835) - (num(get(p_89963, NM(167), SITE(131053))) * num(along3_89966))); }))});
}
// function 119770
Value w15276(const Call& c) { (void)c;   const double cr_91564 = num(c.fn->held_()[0]); const Value y02_91568 = c.fn->held_()[1]; const double sr_91565 = num(c.fn->held_()[2]);  Value v_91571 = c[0]; Value i_91572 = c[1]; 
return Value(({ double t202226 = (num(v_91571) * cr_91564); (t202226 + (num(element(y02_91568, i_91572)) * sr_91565)); }));
}
// over 120189
Value w15316(const Call& c) { Globals& G = *now_; (void)c;     Value P16_91709 = c[0]; 
(void)({ const Value t202555 = P16_91709; ({ const Value t202556[] = {({ const Value t202557[] = {Value(56.5), Value(166.0), Value(60.5), Value(172.0), Value(1.2)}; call(G.bx2_4044, undefined, t202557, uint32_t(5)); }), TX(2598)}; invoke(t202555, NM(135), SITE(134522), t202556, uint32_t(2)); }); });
return undefined;
}
// nose 121535
Value w15414(const Call& c) { Globals& G = *now_; (void)c;     Value P16_91949 = c[0]; 
Value v_91950 = listed({Value(150.0), Value(116.0), Value(290.0), Value(108.0), Value(12.0), Value(0.0), Value(2.0)});
(void)f4931(P16_91949, v_91950, made(SHAPE(702), {Value(0.0), Value(2.6)}));
(void)({ const Value t204057 = P16_91949; ({ const Value t204058[] = {TX(9152), Value(3.0), TX(260), Value(1.0)}; invoke(t204057, NM(210), SITE(134957), t204058, uint32_t(4)); }); });
(void)({ const Value t204059[] = {P16_91949, Value(154.0), Value(108.0)}; call(G.wipe2_4061, undefined, t204059, uint32_t(3)); });
(void)({ const Value t204060 = P16_91949; ({ const Value t204061[] = {({ const Value t204062[] = {Value((-52.0)), Value(298.0), Value(52.0), Value(318.0), Value(3.0)}; call(G.bx2_4044, undefined, t204062, uint32_t(5)); }), listed({Value(16.0), Value(18.0), Value(20.0)})}; invoke(t204060, NM(208), SITE(134958), t204061, uint32_t(2)); }); });
(void)({ const Value t204063 = P16_91949; ({ const Value t204064[] = {({ const Value t204065[] = {Value((-52.0)), Value(298.0), Value(52.0), Value(318.0), Value(3.0)}; call(G.bx2_4044, undefined, t204065, uint32_t(5)); }), Value(0.8), TX(2620), Value(0.6)}; invoke(t204063, NM(210), SITE(134959), t204064, uint32_t(4)); }); });
Value d_91951 = ({ const Value t204066[] = {Value((-54.0)), Value(82.0), Value(54.0), Value(106.0), Value(3.0)}; call(G.bx2_4044, undefined, t204066, uint32_t(5)); });
(void)({ const Value t204067[] = {P16_91949, d_91951, Value(82.0), Value(106.0)}; call(G.hole2_4069, undefined, t204067, uint32_t(4)); });
(void)({ const Value t204068[] = {P16_91949, Value(83.0), Value(105.0), Value(4.0), Value(52.0), Value(52.0), TX(2636), Value(0.6), Value(1.4)}; call(G.slats_4068, undefined, t204068, uint32_t(9)); });
for (Walk t204069(listed({Value(72.0), Value(94.0)})); t204069.next();) { Value x_91952 = t204069.now();
(void)({ const Value t204070 = P16_91949; ({ const Value t204071[] = {TX(230), ({ const Value t204072[] = {Value((num(x_91952) - 9.0)), Value(84.0), add(x_91952, Value(9.0)), Value(102.0), Value(2.0)}; call(G.bx2_4044, undefined, t204072, uint32_t(5)); }), listed({Value(170.0), Value(182.0), Value(188.0)})}; invoke(t204070, NM(292), SITE(134960), t204071, uint32_t(3)); }); });
(void)({ const Value t204073 = P16_91949; ({ const Value t204074[] = {({ const Value t204075[] = {Value((num(x_91952) - 9.0)), Value(84.0), add(x_91952, Value(9.0)), Value(102.0), Value(2.0)}; call(G.bx2_4044, undefined, t204075, uint32_t(5)); }), Value(1.4), TX(2598), Value(1.0)}; invoke(t204073, NM(574), SITE(134961), t204074, uint32_t(4)); }); });
}
(void)({ const Value t204076 = P16_91949; ({ const Value t204077[] = {TX(1954), ({ const Value t204078[] = {Value(106.0), Value(84.0), Value(118.0), Value(102.0), Value(2.0)}; call(G.bx2_4044, undefined, t204078, uint32_t(5)); })}; invoke(t204076, NM(292), SITE(134962), t204077, uint32_t(2)); }); });
(void)({ const Value t204079[] = {P16_91949, Value(54.0), Value(78.0), TX(2598), Value(126.0), Value(116.0), Value(1.0)}; call(G.bump2_7278, undefined, t204079, uint32_t(7)); });
(void)({ const Value t204080[] = {P16_91949, Value(66.0), TX(2614)}; call(G.plate5_7279, undefined, t204080, uint32_t(3)); });
(void)({ const Value t204081 = P16_91949; ({ const Value t204082[] = {({ const Value t204083[] = {Value(100.0), Value(318.0), Value(108.0), Value(322.0), Value(1.0)}; call(G.bx2_4044, undefined, t204083, uint32_t(5)); }), TX(382)}; invoke(t204081, NM(135), SITE(134963), t204082, uint32_t(2)); }); });
return undefined;
}
// back 121675
Value w15429(const Call& c) { Globals& G = *now_; (void)c;     Value P16_91971 = c[0]; 
(void)({ const Value t204234[] = {P16_91971, ({ const Value t204235[] = {G.TROL_4113}; call(G.shell2_4049, undefined, t204235, uint32_t(1)); }), Value(function(w15430, "", 0, {P16_91971}, 2))}; call(G.inside9_4051, undefined, t204234, uint32_t(3)); });
for (Walk t204236(listed({Value((-74.0)), Value(0.0), Value(74.0)})); t204236.next();) { Value x_91972 = t204236.now();
(void)({ const Value t204237[] = {P16_91971, ({ const Value t204238[] = {Value((num(x_91972) - 32.0)), Value(146.0), add(x_91972, Value(32.0)), Value(248.0), Value(10.0)}; call(G.bx2_4044, undefined, t204238, uint32_t(5)); }), Value(146.0), Value(248.0), Value(2.6)}; call(G.one6_4087, undefined, t204237, uint32_t(5)); });
}
for (Walk t204239(listed({Value((-74.0)), Value(0.0), Value(74.0)})); t204239.next();) { Value x_91973 = t204239.now();
(void)({ const Value t204240 = P16_91971; ({ const Value t204241[] = {({ const Value t204242[] = {Value((num(x_91973) - 34.6)), Value(143.4), add(x_91973, Value(34.6)), Value(250.6), Value(11.0)}; call(G.bx2_4044, undefined, t204242, uint32_t(5)); }), Value(1.6), TX(2649), Value(0.8)}; invoke(t204240, NM(210), SITE(135007), t204241, uint32_t(4)); }); });
}
for (Walk t204243(listed({Value((-95.0)), Value((-57.0)), Value((-19.0)), Value(19.0), Value(57.0), Value(95.0)})); t204243.next();) { Value x_91974 = t204243.now();
(void)({ const Value t204244 = P16_91971; ({ const Value t204245[] = {({ const Value t204246[] = {Value((num(x_91974) - 16.0)), Value(52.0), add(x_91974, Value(16.0)), Value(90.0), Value(2.0)}; call(G.bx2_4044, undefined, t204246, uint32_t(5)); }), Value(0.9), TX(2649), Value(0.6)}; invoke(t204244, NM(210), SITE(135008), t204245, uint32_t(4)); }); });
}
(void)f4912(P16_91971, TX(47), Value(100.0), 122.0, 6.4, TX(380), undefined);
(void)f4912(P16_91971, TX(1954), Value(84.0), 122.0, 5.0, TX(380), undefined);
(void)({ const Value t204247 = P16_91971; ({ const Value t204248[] = {TX(2612), ({ const Value t204249[] = {Value(70.0), Value(122.0), Value(4.0)}; call(G.ov2_4045, undefined, t204249, uint32_t(3)); })}; invoke(t204247, NM(292), SITE(135009), t204248, uint32_t(2)); }); });
(void)({ const Value t204250 = P16_91971; ({ const Value t204251[] = {Value(0.0), Value(122.0), Value(30.5), Value(15.0)}; invoke(t204250, NM(635), SITE(135010), t204251, uint32_t(4)); }); });
(void)({ const Value t204252 = P16_91971; ({ const Value t204253[] = {({ const Value t204254[] = {Value((-114.0)), Value(40.0), Value(114.0), Value(50.0), Value(2.0)}; call(G.bx2_4044, undefined, t204254, uint32_t(5)); }), TX(2598)}; invoke(t204252, NM(208), SITE(135011), t204253, uint32_t(2)); }); });
(void)({ const Value t204255 = P16_91971; ({ const Value t204256[] = {TX(379), ({ const Value t204257[] = {Value((-14.0)), Value(254.0), Value(14.0), Value(257.0), Value(1.0)}; call(G.bx2_4044, undefined, t204257, uint32_t(5)); })}; invoke(t204255, NM(292), SITE(135012), t204256, uint32_t(2)); }); });
return undefined;
}
// first 122456
Value w15483(const Call& c) { Globals& G = *now_; (void)c;     Value P16_92089 = c[0]; Value back5_92090 = c[1]; 
if (truthy(back5_92090)) {
{
Value c2_92091 = ({ const Value t204867[] = {Value((-119.0)), Value(120.0), Value(119.0), Value(296.0), Value(10.0)}; call(G.bx2_4044, undefined, t204867, uint32_t(5)); });
(void)({ const Value t204868 = P16_92089; ({ const Value t204869[] = {c2_92091, TX(2649)}; invoke(t204868, NM(208), SITE(135186), t204869, uint32_t(2)); }); });
(void)({ const Value t204870 = P16_92089; ({ const Value t204871[] = {c2_92091, Value(240.0), Value(296.0), listed({listed({Value(0.0), TX(260), Value(0.3)}), listed({Value(1.0), TX(281), Value(0.1)})})}; invoke(t204870, NM(271), SITE(135187), t204871, uint32_t(4)); }); });
(void)({ const Value t204872[] = {P16_92089, ({ const Value t204873[] = {Value((-60.0)), Value(254.0), Value(60.0), Value(282.0), Value(4.0)}; call(G.bx2_4044, undefined, t204873, uint32_t(5)); }), Value(254.0), Value(282.0), Value(2.0)}; call(G.one6_4087, undefined, t204872, uint32_t(5)); });
Value b_92092 = ({ const Value t204874[] = {Value((-146.0)), Value(14.0), Value(146.0), Value(100.0), Value(6.0)}; call(G.bx2_4044, undefined, t204874, uint32_t(5)); });
(void)({ const Value t204875 = P16_92089; ({ const Value t204876[] = {b_92092, listed({Value(190.0), Value(110.0), Value(30.0)})}; invoke(t204875, NM(208), SITE(135188), t204876, uint32_t(2)); }); });
(void)({ const Value t204877 = P16_92089; ({ const Value t204878[] = {b_92092, Value(14.0), Value(100.0), listed({listed({Value(0.0), TX(260), Value(0.6)}), listed({Value(1.0), TX(260), Value(0.3)})})}; invoke(t204877, NM(271), SITE(135189), t204878, uint32_t(4)); }); });
}
}
for (Walk t204879(listed({Value(60.0)})); t204879.next();) { Value x_92093 = t204879.now();
{
(void)({ const Value t204880 = P16_92089; ({ const Value t204881[] = {({ const Value t204882[] = {Value((num(x_92093) - 7.0)), Value(296.0), add(x_92093, Value(7.0)), Value(302.0), Value(1.0)}; call(G.bx2_4044, undefined, t204882, uint32_t(5)); }), TX(2598)}; invoke(t204880, NM(135), SITE(135190), t204881, uint32_t(2)); }); });
(void)({ const Value t204883 = P16_92089; ({ const Value t204884[] = {({ const Value t204885[] = {Value((num(x_92093) - 6.0)), Value(301.0), add(x_92093, Value(6.0)), Value(318.0), Value(5.0)}; call(G.bx2_4044, undefined, t204885, uint32_t(5)); }), TX(382)}; invoke(t204883, NM(135), SITE(135191), t204884, uint32_t(2)); }); });
(void)({ const Value t204886 = P16_92089; ({ const Value t204887[] = {({ const Value t204888[] = {Value((num(x_92093) - 6.0)), Value(301.0), add(x_92093, Value(6.0)), Value(318.0), Value(5.0)}; call(G.bx2_4044, undefined, t204888, uint32_t(5)); }), Value(301.0), Value(318.0), listed({listed({Value(0.0), TX(260), Value(0.3)}), listed({Value(1.0), TX(281), Value(0.25)})})}; invoke(t204886, NM(1871), SITE(135192), t204887, uint32_t(4)); }); });
}
}
if (!truthy(back5_92090)) {
(void)({ const Value t204889 = P16_92089; ({ const Value t204890[] = {({ const Value t204891[] = {Value((-122.0)), Value(106.0), Value(122.0), Value(250.0)}; call(G.bx2_4044, undefined, t204891, uint32_t(4)); }), TX(404)}; invoke(t204889, NM(208), SITE(135193), t204890, uint32_t(2)); }); });
}
return undefined;
}
// clad2 123433
Value w15562(const Call& c) { Globals& G = *now_; (void)c;     Value P16_92315 = c[0]; 
Value w_92316 = get(get(P16_92315, NM(150), SITE(135551)), NM(163), SITE(135552));
return (truthy(w_92316) ? made(SHAPE(2144), {({ const Value t205995[] = {get(w_92316, NM(99), SITE(135553))}; call(G.rgb8_4152, undefined, t205995, uint32_t(1)); }), ({ const Value t205996[] = {get(w_92316, NM(725), SITE(135554))}; call(G.rgb8_4152, undefined, t205996, uint32_t(1)); }), ({ const Value t205997[] = {get(w_92316, NM(683), SITE(135555))}; call(G.rgb8_4152, undefined, t205997, uint32_t(1)); }), ({ const Value t205998[] = {get(w_92316, NM(728), SITE(135556))}; call(G.rgb8_4152, undefined, t205998, uint32_t(1)); })}) : made(SHAPE(2144), {listed({Value(146.0), Value(102.0), Value(74.0)}), TX(2649), G.JEANS_4147, listed({Value(190.0), Value(60.0), Value(48.0)})}));
}
// function 124788
Value w15670(const Call& c) { (void)c;     const Value t207589 = listOf(c[0]); Value x_92573 = element(t207589, 0.0); Value y_92574 = element(t207589, 1.0); 
return glue({x_92573, TX(1), y_92574});
}
// dash 124935
Value w15678(const Call& c) { Globals& G = *now_; (void)c;     Value P16_92620 = c[0]; 
(void)({ const Value t207875 = P16_92620; ({ const Value t207876[] = {({ const Value t207877[] = {TX(9437)}; call(G.s_4175, undefined, t207877, uint32_t(1)); }), TX(2598)}; invoke(t207875, NM(208), SITE(136214), t207876, uint32_t(2)); }); });
(void)({ const Value t207878 = P16_92620; ({ const Value t207879[] = {({ const Value t207880[] = {TX(9438)}; call(G.s_4175, undefined, t207880, uint32_t(1)); }), Value((-30.0)), Value((-17.0)), listed({listed({Value(0.0), listed({Value(58.0), Value(62.0), Value(66.0)}), Value(0.0)}), listed({Value(1.0), listed({Value(74.0), Value(79.0), Value(84.0)}), Value(0.95)})})}; invoke(t207878, NM(271), SITE(136215), t207879, uint32_t(4)); }); });
(void)({ const Value t207881 = P16_92620; ({ const Value t207882[] = {({ const Value t207883[] = {TX(9439)}; call(G.s_4175, undefined, t207883, uint32_t(1)); }), listed({Value(52.0), Value(54.0), Value(56.0)})}; invoke(t207881, NM(208), SITE(136216), t207882, uint32_t(2)); }); });
(void)({ const Value t207884 = P16_92620; ({ const Value t207885[] = {({ const Value t207886[] = {TX(9439)}; call(G.s_4175, undefined, t207886, uint32_t(1)); }), Value((-31.0)), Value((-22.6)), listed({listed({Value(0.0), TX(260), Value(0.5)}), listed({Value(1.0), listed({Value(96.0), Value(100.0), Value(104.0)}), Value(0.25)})})}; invoke(t207884, NM(271), SITE(136217), t207885, uint32_t(4)); }); });
(void)({ const Value t207887 = P16_92620; ({ const Value t207888[] = {({ const Value t207889[] = {TX(9440)}; call(G.s_4175, undefined, t207889, uint32_t(1)); }), Value(0.3), TX(260), Value(0.8)}; invoke(t207887, NM(210), SITE(136218), t207888, uint32_t(4)); }); });
(void)({ const Value t207890 = P16_92620; ({ const Value t207891[] = {({ const Value t207892[] = {TX(9441)}; call(G.s_4175, undefined, t207892, uint32_t(1)); }), TX(2636)}; invoke(t207890, NM(208), SITE(136219), t207891, uint32_t(2)); }); });
for (Walk t207893(listed({Value(28.6), Value(51.8)})); t207893.next();) { Value a2_92622 = t207893.now();
{
(void)({ const Value t207894 = P16_92620; ({ const Value t207895[] = {({ const Value t207896[] = {glue({a2_92622, TX(9442), add(a2_92622, Value(21.8)), TX(9442), add(a2_92622, Value(21.2)), TX(9443), add(a2_92622, Value(1.0)), TX(9444)})}; call(G.s_4175, undefined, t207896, uint32_t(1)); }), TX(260)}; invoke(t207894, NM(208), SITE(136220), t207895, uint32_t(2)); }); });
{ double y_92623 = (-34.2);
for (; (y_92623 > (-41.0)); (void)(y_92623 = (y_92623 - 2.0))) {
(void)({ const Value t207898 = P16_92620; ({ const Value t207899[] = {glue({TX(278), add(a2_92622, Value(0.8)), TX(1), Value(y_92623), TX(259), add(a2_92622, Value(21.0)), TX(1), Value(y_92623)}), Value(0.4), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.9)}; invoke(t207898, NM(210), SITE(136221), t207899, uint32_t(4)); }); });
} }
}
}
(void)({ const Value t207900 = P16_92620; ({ const Value t207901[] = {({ const Value t207902[] = {TX(9445)}; call(G.s_4175, undefined, t207902, uint32_t(1)); }), TX(260)}; invoke(t207900, NM(208), SITE(136222), t207901, uint32_t(2)); }); });
(void)({ const Value t207903 = P16_92620; ({ const Value t207904[] = {({ const Value t207905[] = {Value(51.0), Value((-50.4)), Value(20.0), Value(5.0), Value(0.4)}; call(G.box5_4179, undefined, t207905, uint32_t(5)); }), listed({Value(18.0), Value(60.0), Value(66.0)})}; invoke(t207903, NM(208), SITE(136223), t207904, uint32_t(2)); }); });
(void)({ const Value t207906 = P16_92620; ({ const Value t207907[] = {({ const Value t207908[] = {TX(9446)}; call(G.s_4175, undefined, t207908, uint32_t(1)); }), listed({Value(120.0), Value(126.0), Value(130.0)})}; invoke(t207906, NM(208), SITE(136224), t207907, uint32_t(2)); }); });
(void)({ const Value t207909 = P16_92620; ({ const Value t207910[] = {({ const Value t207911[] = {Value((-37.0)), Value((-34.0)), Value(7.0)}; call(G.ring4_4178, undefined, t207911, uint32_t(3)); }), TX(2636)}; invoke(t207909, NM(208), SITE(136225), t207910, uint32_t(2)); }); });
(void)({ const Value t207912 = P16_92620; ({ const Value t207913[] = {({ const Value t207914[] = {Value((-37.0)), Value((-34.0)), Value(6.0)}; call(G.ring4_4178, undefined, t207914, uint32_t(3)); }), TX(260)}; invoke(t207912, NM(208), SITE(136226), t207913, uint32_t(2)); }); });
for (Walk t207915(listed({Value((-31.0)), Value((-34.0)), Value((-37.0))})); t207915.next();) { Value y_92624 = t207915.now();
(void)({ const Value t207916 = P16_92620; ({ const Value t207917[] = {glue({TX(278), Value(((-37.0) - std::sqrt((33.0 - Jpow(num(add(y_92624, Value(34.0))), 2.0))))), TX(1), y_92624, TX(9447), Value(((-37.0) + std::sqrt((33.0 - Jpow(num(add(y_92624, Value(34.0))), 2.0)))))}), Value(0.5), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.9)}; invoke(t207916, NM(210), SITE(136227), t207917, uint32_t(4)); }); });
}
Value F7_92621 = ({ const Value t207918[] = {TX(9448)}; call(G.m_4176, undefined, t207918, uint32_t(1)); });
(void)({ const Value t207919 = P16_92620; ({ const Value t207920[] = {F7_92621, TX(2598)}; invoke(t207919, NM(208), SITE(136228), t207920, uint32_t(2)); }); });
(void)({ const Value t207921 = P16_92620; ({ const Value t207922[] = {F7_92621, Value((-38.0)), Value((-14.0)), listed({listed({Value(0.0), listed({Value(96.0), Value(102.0), Value(106.0)})}), listed({Value(0.5), listed({Value(140.0), Value(146.0), Value(150.0)})}), listed({Value(1.0), listed({Value(196.0), Value(201.0), Value(204.0)})})})}; invoke(t207921, NM(271), SITE(136229), t207922, uint32_t(4)); }); });
(void)({ const Value t207923 = P16_92620; ({ const Value t207924[] = {F7_92621, Value(0.4), TX(260), Value(0.6)}; invoke(t207923, NM(210), SITE(136230), t207924, uint32_t(4)); }); });
(void)({ const Value t207925 = P16_92620; ({ const Value t207926[] = {({ const Value t207927[] = {TX(9449)}; call(G.s_4175, undefined, t207927, uint32_t(1)); }), TX(260)}; invoke(t207925, NM(135), SITE(136231), t207926, uint32_t(2)); }); });
(void)({ const Value t207928 = P16_92620; ({ const Value t207929[] = {({ const Value t207930[] = {TX(9450)}; call(G.s_4175, undefined, t207930, uint32_t(1)); }), listed({Value(26.0), Value(34.0), Value(38.0)})}; invoke(t207928, NM(208), SITE(136232), t207929, uint32_t(2)); }); });
(void)({ const Value t207931 = P16_92620; ({ const Value t207932[] = {({ const Value t207933[] = {TX(9451)}; call(G.s_4175, undefined, t207933, uint32_t(1)); }), TX(260)}; invoke(t207931, NM(208), SITE(136233), t207932, uint32_t(2)); }); });
(void)({ const Value t207934 = P16_92620; ({ const Value t207935[] = {({ const Value t207936[] = {TX(9452)}; call(G.s_4175, undefined, t207936, uint32_t(1)); }), TX(260)}; invoke(t207934, NM(208), SITE(136234), t207935, uint32_t(2)); }); });
(void)({ const Value t207937 = P16_92620; ({ const Value t207938[] = {({ const Value t207939[] = {TX(9453)}; call(G.s_4175, undefined, t207939, uint32_t(1)); }), listed({Value(52.0), Value(64.0), Value(72.0)})}; invoke(t207937, NM(208), SITE(136235), t207938, uint32_t(2)); }); });
return undefined;
}
// rear 126196
Value w15717(const Call& c) { Globals& G = *now_; (void)c;     Value P16_92913 = c[0]; 
Value B13_92914 = ({ const Value t210542[] = {G.S52_4188, TX(9990)}; call(G.hull4_4177, undefined, t210542, uint32_t(2)); });
(void)({ const Value t210543 = P16_92913; ({ const Value t210544[] = {({ const Value t210545[] = {Value(41.0), Value(64.4), Value(11.0), Value(5.0), Value(1.2)}; call(G.box5_4179, undefined, t210545, uint32_t(5)); }), TX(373)}; invoke(t210543, NM(135), SITE(137132), t210544, uint32_t(2)); }); });
(void)({ const Value t210546 = P16_92913; ({ const Value t210547[] = {({ const Value t210548[] = {Value(0.0), Value(71.6), Value(13.0)}; call(G.ring4_4178, undefined, t210548, uint32_t(3)); }), listed({Value(58.0), Value(65.0), Value(72.0)})}; invoke(t210546, NM(208), SITE(137133), t210547, uint32_t(2)); }); });
(void)({ const Value t210549 = P16_92913; ({ const Value t210550[] = {B13_92914}; invoke(t210549, NM(208), SITE(137134), t210550, uint32_t(1)); }); });
(void)({ const Value t210551[] = {P16_92913, B13_92914, Value(141.0), Value(96.4), Value(14.0), Value(50.0)}; call(G.round12_4180, undefined, t210551, uint32_t(6)); });
(void)({ const Value t210552 = P16_92913; ({ const Value t210553[] = {({ const Value t210554[] = {TX(9991)}; call(G.s_4175, undefined, t210554, uint32_t(1)); }), Value(44.0), Value(66.0), listed({listed({Value(0.0), TX(307), Value(0.0)}), listed({Value(0.6), TX(307), Value(0.12)}), listed({Value(1.0), TX(307), Value(0.4)})})}; invoke(t210552, NM(1871), SITE(137135), t210553, uint32_t(4)); }); });
(void)({ const Value t210555 = P16_92913; ({ const Value t210556[] = {({ const Value t210557[] = {TX(9992)}; call(G.s_4175, undefined, t210557, uint32_t(1)); }), Value(12.0), Value(62.0), listed({listed({Value(0.0), TX(1867), Value(0.75)}), listed({Value(0.5), TX(1867), Value(0.5)}), listed({Value(1.0), TX(1867), Value(0.04)})})}; invoke(t210555, NM(1871), SITE(137136), t210556, uint32_t(4)); }); });
(void)({ const Value t210558 = P16_92913; ({ const Value t210559[] = {({ const Value t210560[] = {TX(9993)}; call(G.m_4176, undefined, t210560, uint32_t(1)); }), Value(60.0), Value(96.0), listed({listed({Value(0.0), TX(373), Value(0.15)}), listed({Value(0.6), TX(307), Value(0.1)}), listed({Value(1.0), TX(307), Value(0.4)})})}; invoke(t210558, NM(271), SITE(137137), t210559, uint32_t(4)); }); });
(void)({ const Value t210561 = P16_92913; ({ const Value t210562[] = {({ const Value t210563[] = {TX(9994)}; call(G.s_4175, undefined, t210563, uint32_t(1)); }), Value(0.35), TX(2593), Value(0.5)}; invoke(t210561, NM(574), SITE(137138), t210562, uint32_t(4)); }); });
(void)({ const Value t210564 = P16_92913; ({ const Value t210565[] = {({ const Value t210566[] = {TX(9995)}; call(G.s_4175, undefined, t210566, uint32_t(1)); })}; invoke(t210564, NM(135), SITE(137139), t210565, uint32_t(1)); }); });
(void)({ const Value t210567 = P16_92913; ({ const Value t210568[] = {({ const Value t210569[] = {TX(9995)}; call(G.s_4175, undefined, t210569, uint32_t(1)); }), Value(61.0), Value(65.0), listed({listed({Value(0.0), TX(373), Value(0.5)}), listed({Value(1.0), TX(307), Value(0.35)})})}; invoke(t210567, NM(1871), SITE(137140), t210568, uint32_t(4)); }); });
(void)({ const Value t210570 = P16_92913; ({ const Value t210571[] = {({ const Value t210572[] = {TX(9995)}; call(G.s_4175, undefined, t210572, uint32_t(1)); }), Value(0.3), TX(2593), Value(0.6)}; invoke(t210570, NM(574), SITE(137141), t210571, uint32_t(4)); }); });
(void)({ const Value t210573 = P16_92913; ({ const Value t210574[] = {({ const Value t210575[] = {TX(9996)}; call(G.s_4175, undefined, t210575, uint32_t(1)); })}; invoke(t210573, NM(135), SITE(137142), t210574, uint32_t(1)); }); });
(void)({ const Value t210576 = P16_92913; ({ const Value t210577[] = {({ const Value t210578[] = {TX(9996)}; call(G.s_4175, undefined, t210578, uint32_t(1)); }), Value(0.3), TX(2593), Value(0.5)}; invoke(t210576, NM(574), SITE(137143), t210577, uint32_t(4)); }); });
(void)({ const Value t210579 = P16_92913; ({ const Value t210580[] = {TX(9997), Value(0.8), TX(373), Value(1.0)}; invoke(t210579, NM(574), SITE(137144), t210580, uint32_t(4)); }); });
(void)({ const Value t210581 = P16_92913; ({ const Value t210582[] = {Value(30.0), Value(54.0), Value(4.0), Value(3.2)}; invoke(t210581, NM(901), SITE(137145), t210582, uint32_t(4)); }); });
(void)({ const Value t210583 = P16_92913; ({ const Value t210584[] = {({ const Value t210585[] = {TX(9998)}; call(G.m_4176, undefined, t210585, uint32_t(1)); }), listed({Value(24.0), Value(27.0), Value(29.0)})}; invoke(t210583, NM(208), SITE(137146), t210584, uint32_t(2)); }); });
(void)({ const Value t210586 = P16_92913; ({ const Value t210587[] = {({ const Value t210588[] = {TX(9998)}; call(G.m_4176, undefined, t210588, uint32_t(1)); }), Value(20.0), Value(57.0), listed({listed({Value(0.0), TX(260), Value(0.7)}), listed({Value(0.7), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.15)}), listed({Value(1.0), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.4)})})}; invoke(t210586, NM(271), SITE(137147), t210587, uint32_t(4)); }); });
for (Walk t210589(listed({listed({Value(10.0), Value(47.0), Value(56.0), Value(43.0), Value(1.7)}), listed({Value(12.0), Value(40.0), Value(56.0), Value(42.0), Value(1.4)}), listed({Value(13.0), Value(27.0), Value(56.0), Value(23.0), Value(1.9)}), listed({Value(14.0), Value(34.0), Value(56.0), Value(24.0), Value(1.4)}), listed({Value(9.0), Value(51.0), Value(54.0), Value(28.0), Value(1.6)}), listed({Value(14.0), Value(33.0), Value(56.0), Value(33.0), Value(2.6)})})); t210589.next();) { const Value t210590 = listOf(t210589.now()); Value a2_92918 = element(t210590, 0.0); Value b_92919 = element(t210590, 1.0); Value c2_92920 = element(t210590, 2.0); Value d_92921 = element(t210590, 3.0); Value w_92922 = element(t210590, 4.0);
{
(void)({ const Value t210591 = P16_92913; ({ const Value t210592[] = {glue({TX(278), a2_92918, TX(1), b_92919, TX(259), c2_92920, TX(1), d_92921}), w_92922, listed({Value(26.0), Value(29.0), Value(32.0)}), Value(1.0)}; invoke(t210591, NM(574), SITE(137148), t210592, uint32_t(4)); }); });
(void)({ const Value t210593 = P16_92913; ({ const Value t210594[] = {glue({TX(278), a2_92918, TX(1), add(b_92919, Value((num(w_92922) * 0.25))), TX(259), c2_92920, TX(1), add(d_92921, Value((num(w_92922) * 0.25)))}), Value((num(w_92922) * 0.25)), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.6)}; invoke(t210593, NM(574), SITE(137149), t210594, uint32_t(4)); }); });
}
}
(void)({ const Value t210595 = P16_92913; ({ const Value t210596[] = {({ const Value t210597[] = {TX(9999)}; call(G.m_4176, undefined, t210597, uint32_t(1)); }), listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t210595, NM(208), SITE(137150), t210596, uint32_t(2)); }); });
(void)({ const Value t210598 = P16_92913; ({ const Value t210599[] = {({ const Value t210600[] = {TX(10000)}; call(G.m_4176, undefined, t210600, uint32_t(1)); }), TX(260)}; invoke(t210598, NM(208), SITE(137151), t210599, uint32_t(2)); }); });
(void)({ const Value t210601 = P16_92913; ({ const Value t210602[] = {({ const Value t210603[] = {TX(10001)}; call(G.s_4175, undefined, t210603, uint32_t(1)); }), TX(260)}; invoke(t210601, NM(135), SITE(137152), t210602, uint32_t(2)); }); });
for (Walk t210604(listed({listed({Value(5.0), Value(34.0)}), listed({Value(26.0), Value(24.0)}), listed({Value(37.0), Value(22.4)})})); t210604.next();) { const Value t210605 = listOf(t210604.now()); Value x_92923 = element(t210605, 0.0); Value y_92924 = element(t210605, 1.0);
{
(void)({ const Value t210606 = P16_92913; ({ const Value t210607[] = {glue({TX(278), x_92923, TX(1), Value((less(x_92923, Value(10.0), 0) ? 6.0 : 13.0)), TX(259), x_92923, TX(1), y_92924}), Value(0.9), listed({Value(44.0), Value(48.0), Value(52.0)}), Value(1.0)}; invoke(t210606, NM(574), SITE(137153), t210607, uint32_t(4)); }); });
}
}
(void)({ const Value t210608 = P16_92913; ({ const Value t210609[] = {({ const Value t210610[] = {TX(10002)}; call(G.s_4175, undefined, t210610, uint32_t(1)); }), Value(0.5), listed({Value(88.0), Value(94.0), Value(98.0)}), Value(0.7)}; invoke(t210608, NM(210), SITE(137154), t210609, uint32_t(4)); }); });
(void)({ const Value t210611 = P16_92913; ({ const Value t210612[] = {({ const Value t210613[] = {TX(10003)}; call(G.m_4176, undefined, t210613, uint32_t(1)); }), listed({Value(38.0), Value(41.0), Value(44.0)})}; invoke(t210611, NM(208), SITE(137155), t210612, uint32_t(2)); }); });
(void)({ const Value t210614 = P16_92913; ({ const Value t210615[] = {Value(71.5), Value(33.0), Value(38.0)}; invoke(t210614, NM(723), SITE(137156), t210615, uint32_t(3)); }); });
(void)({ const Value t210616 = P16_92913; ({ const Value t210617[] = {({ const Value t210618[] = {Value(71.5), Value(33.0), Value(38.0), Value(66.0), Value(5.0)}; call(G.box5_4179, undefined, t210618, uint32_t(5)); }), Value(0.0), Value(66.0), listed({listed({Value(0.0), TX(260), Value(0.55)}), listed({Value(0.6), TX(260), Value(0.0)}), listed({Value(0.85), listed({Value(76.0), Value(81.0), Value(85.0)}), Value(0.3)}), listed({Value(1.0), listed({Value(98.0), Value(104.0), Value(109.0)}), Value(0.45)})})}; invoke(t210616, NM(1871), SITE(137157), t210617, uint32_t(4)); }); });
(void)({ const Value t210619 = P16_92913; ({ const Value t210620[] = {({ const Value t210621[] = {TX(10004)}; call(G.m_4176, undefined, t210621, uint32_t(1)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t210619, NM(208), SITE(137158), t210620, uint32_t(2)); }); });
(void)({ const Value t210622 = P16_92913; ({ const Value t210623[] = {({ const Value t210624[] = {TX(10004)}; call(G.m_4176, undefined, t210624, uint32_t(1)); }), Value(46.0), Value(50.4), listed({listed({Value(0.0), TX(260), Value(0.6)}), listed({Value(1.0), listed({Value(96.0), Value(102.0), Value(107.0)}), Value(0.55)})})}; invoke(t210622, NM(271), SITE(137159), t210623, uint32_t(4)); }); });
Value E2_92915 = ({ const Value t210625[] = {TX(10005)}; call(G.s_4175, undefined, t210625, uint32_t(1)); }); Value F7_92916 = ({ const Value t210626[] = {TX(10006)}; call(G.m_4176, undefined, t210626, uint32_t(1)); }); Value G17_92917 = ({ const Value t210627[] = {TX(10007)}; call(G.m_4176, undefined, t210627, uint32_t(1)); });
if (!truthy(get(get(P16_92913, NM(150), SITE(137160)), NM(1123), SITE(137161)))) {
{
(void)({ const Value t210628 = P16_92913; ({ const Value t210629[] = {G17_92917, TX(281)}; invoke(t210628, NM(208), SITE(137162), t210629, uint32_t(2)); }); });
(void)({ const Value t210630 = P16_92913; ({ const Value t210631[] = {G17_92917, Value(71.6), Value(77.6), listed({listed({Value(0.0), TX(260), Value(0.55)}), listed({Value(1.0), TX(260), Value(0.22)})})}; invoke(t210630, NM(271), SITE(137163), t210631, uint32_t(4)); }); });
(void)({ const Value t210632 = P16_92913; ({ const Value t210633[] = {({ const Value t210634[] = {TX(10008)}; call(G.m_4176, undefined, t210634, uint32_t(1)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t210632, NM(208), SITE(137164), t210633, uint32_t(2)); }); });
(void)({ const Value t210635 = P16_92913; ({ const Value t210636[] = {F7_92916, TX(281)}; invoke(t210635, NM(208), SITE(137165), t210636, uint32_t(2)); }); });
(void)({ const Value t210637 = P16_92913; ({ const Value t210638[] = {F7_92916, Value(78.6), Value(84.8), listed({listed({Value(0.0), TX(260), Value(0.28)}), listed({Value(1.0), TX(260), Value(0.02)})})}; invoke(t210637, NM(271), SITE(137166), t210638, uint32_t(4)); }); });
(void)({ const Value t210639 = P16_92913; ({ const Value t210640[] = {TX(10009), Value(0.4), TX(2593), Value(0.6)}; invoke(t210639, NM(210), SITE(137167), t210640, uint32_t(4)); }); });
(void)({ const Value t210641 = P16_92913; ({ const Value t210642[] = {E2_92915}; invoke(t210641, NM(135), SITE(137168), t210642, uint32_t(1)); }); });
(void)({ const Value t210643 = P16_92913; ({ const Value t210644[] = {E2_92915, Value(35.0), Value(85.0), listed({listed({Value(0.0), TX(1867), Value(0.5)}), listed({Value(1.0), TX(307), Value(0.3)})})}; invoke(t210643, NM(1871), SITE(137169), t210644, uint32_t(4)); }); });
(void)({ const Value t210645 = P16_92913; ({ const Value t210646[] = {E2_92915, Value(0.3), TX(2593), Value(0.7)}; invoke(t210645, NM(574), SITE(137170), t210646, uint32_t(4)); }); });
}
}
(void)({ const Value t210647 = P16_92913; ({ const Value t210648[] = {({ const Value t210649[] = {Value(0.0), Value(48.6), Value(12.0), Value(7.4), Value(0.8)}; call(G.box5_4179, undefined, t210649, uint32_t(5)); }), TX(260)}; invoke(t210647, NM(208), SITE(137171), t210648, uint32_t(2)); }); });
(void)({ const Value t210650 = P16_92913; ({ const Value t210651[] = {TX(379), ({ const Value t210652[] = {Value(0.0), Value(48.8), Value(9.6), Value(5.0), Value(0.5)}; call(G.box5_4179, undefined, t210652, uint32_t(5)); }), listed({Value(128.0), Value(40.0), Value(40.0)})}; invoke(t210650, NM(292), SITE(137172), t210651, uint32_t(3)); }); });
{ double y_92925 = 47.2;
for (; (y_92925 < 51.0); (void)(y_92925 = (y_92925 + 1.1))) {
{ double x_92926 = (-4.0);
for (; (x_92926 < 4.2); (void)(x_92926 = (x_92926 + 1.1))) {
(void)({ const Value t210655 = P16_92913; ({ const Value t210656[] = {({ const Value t210657[] = {Value(x_92926), Value(y_92925), Value(0.32)}; call(G.ring4_4178, undefined, t210657, uint32_t(3)); }), listed({Value(206.0), Value(120.0), Value(116.0)}), Value(0.7)}; invoke(t210655, NM(208), SITE(137173), t210656, uint32_t(3)); }); });
} }
} }
(void)({ const Value t210658 = P16_92913; ({ const Value t210659[] = {({ const Value t210660[] = {Value(0.0), Value(41.6), Value(6.0), Value(5.0), Value(0.6)}; call(G.box5_4179, undefined, t210660, uint32_t(5)); }), listed({Value(38.0), Value(41.0), Value(44.0)})}; invoke(t210658, NM(208), SITE(137174), t210659, uint32_t(2)); }); });
return undefined;
}
// R 126936
Value w15738(const Call& c) { (void)c;     Value n3_93113 = c[0]; 
return Value((Jround((num(n3_93113) * 100.0)) / 100.0));
}
// dash 128630
Value w15825(const Call& c) { Globals& G = *now_; (void)c;     Value P16_93545 = c[0]; 
(void)({ const Value t215546 = P16_93545; ({ const Value t215547[] = {({ const Value t215548[] = {TX(10900)}; call(G.shut_4202, undefined, t215548, uint32_t(1)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t215546, NM(208), SITE(138822), t215547, uint32_t(2)); }); });
(void)({ const Value t215549 = P16_93545; ({ const Value t215550[] = {TX(10901), Value(0.4), TX(2620), Value(0.5)}; invoke(t215549, NM(210), SITE(138823), t215550, uint32_t(4)); }); });
(void)({ const Value t215551 = P16_93545; ({ const Value t215552[] = {({ const Value t215553[] = {TX(10902)}; call(G.shut_4202, undefined, t215553, uint32_t(1)); }), Value((-60.0)), Value((-13.0)), listed({listed({Value(0.0), listed({Value(40.0), Value(42.0), Value(43.0)})}), listed({Value(0.7), listed({Value(58.0), Value(61.0), Value(63.0)})}), listed({Value(0.92), listed({Value(84.0), Value(88.0), Value(90.0)})}), listed({Value(1.0), listed({Value(116.0), Value(120.0), Value(122.0)})})})}; invoke(t215551, NM(271), SITE(138824), t215552, uint32_t(4)); }); });

(void)f15826(({ const Value t215554[] = {TX(10903)}; call(G.shut_4202, undefined, t215554, uint32_t(1)); }), (-46.0), (-16.0), P16_93545);
(void)f15826(({ const Value t215555[] = {TX(10904)}; call(G.shut_4202, undefined, t215555, uint32_t(1)); }), (-60.0), (-23.0), P16_93545);
for (Walk t215556(listed({listed({TX(10905), Value(0.0)}), listed({TX(10906), Value(0.0)}), listed({TX(10907), Value(0.0)}), listed({TX(10908), Value(0.0)}), listed({TX(10909), Value(0.0)})})); t215556.next();) { const Value t215557 = listOf(t215556.now()); Value d_93551 = element(t215557, 0.0); Value y_93552 = element(t215557, 1.0);
(void)({ const Value t215558 = P16_93545; ({ const Value t215559[] = {d_93551, Value(0.3), listed({Value(58.0), Value(30.0), Value(16.0)}), Value(0.5)}; invoke(t215558, NM(210), SITE(138825), t215559, uint32_t(4)); }); });
}

(void)f15827(Value((-8.4)), (-27.2), 11.2, Value(90.0), P16_93545);
(void)f15827(Value(12.6), (-27.2), 10.2, Value(200.0), P16_93545);
(void)f15827(Value((-25.8)), (-22.8), 4.4, Value(130.0), P16_93545);
(void)f15827(Value((-25.8)), (-32.6), 4.4, Value(60.0), P16_93545);
(void)f15827(Value(27.0), (-22.8), 3.8, Value(110.0), P16_93545);
(void)f15827(Value(27.0), (-31.6), 3.8, Value(70.0), P16_93545);
for (Walk t215560(listed({Value(42.4), Value(52.0), Value(61.6)})); t215560.next();) { Value x_93557 = t215560.now();
(void)f15827(x_93557, (-31.0), 4.4, undefined, P16_93545);
}
{ double x_93558 = 40.0;
for (; (x_93558 < 68.0); (void)(x_93558 = (x_93558 + 4.0))) {
{
(void)({ const Value t215562 = P16_93545; ({ const Value t215563[] = {glue({TX(278), Value(x_93558), TX(10910)}), Value(1.2), TX(380), Value(1.0)}; invoke(t215562, NM(210), SITE(138826), t215563, uint32_t(4)); }); });
(void)({ const Value t215564 = P16_93545; ({ const Value t215565[] = {({ const Value t215566[] = {Value(x_93558), Value((-46.4)), Value(1.0)}; call(G.ov3_4204, undefined, t215566, uint32_t(3)); }), TX(380)}; invoke(t215564, NM(208), SITE(138827), t215565, uint32_t(2)); }); });
}
} }
(void)({ const Value t215567 = P16_93545; ({ const Value t215568[] = {({ const Value t215569[] = {Value(47.0), Value((-55.0)), Value(2.6)}; call(G.ov3_4204, undefined, t215569, uint32_t(3)); }), listed({Value(150.0), Value(32.0), Value(26.0)})}; invoke(t215567, NM(208), SITE(138828), t215568, uint32_t(2)); }); });
(void)({ const Value t215570 = P16_93545; ({ const Value t215571[] = {({ const Value t215572[] = {Value(59.0), Value((-55.0)), Value(2.6)}; call(G.ov3_4204, undefined, t215572, uint32_t(3)); }), listed({Value(196.0), Value(160.0), Value(40.0)})}; invoke(t215570, NM(208), SITE(138829), t215571, uint32_t(2)); }); });
(void)({ const Value t215573[] = {P16_93545, Value((-52.0)), Value((-34.0)), Value(12.0), Value(7.0), Value(3.0), Value(2.0)}; call(G.vent3_4213, undefined, t215573, uint32_t(7)); });
(void)({ const Value t215574[] = {P16_93545, Value(73.6), Value((-34.6)), Value(8.0), Value(5.6), Value(3.0), Value(2.0)}; call(G.vent3_4213, undefined, t215574, uint32_t(7)); });
return undefined;
}
// front 129444
Value w15866(const Call& c) { Globals& G = *now_; (void)c;     Value P16_93765 = c[0]; 
Value D10_93766 = ({ const Value t216961[] = {G.F9_4262}; call(G.sym_4251, undefined, t216961, uint32_t(1)); });
(void)({ const Value t216962 = P16_93765; ({ const Value t216963[] = {Value(73.6), Value(30.8), Value(20.5)}; invoke(t216962, NM(723), SITE(139296), t216963, uint32_t(3)); }); });
(void)({ const Value t216964 = P16_93765; ({ const Value t216965[] = {D10_93766}; invoke(t216964, NM(208), SITE(139297), t216965, uint32_t(1)); }); });
(void)({ const Value t216966[] = {P16_93765, D10_93766, Value(84.7), Value(16.0), Value(142.5)}; call(G.round13_4255, undefined, t216966, uint32_t(5)); });
(void)({ const Value t216967[] = {P16_93765, TX(11147), TX(11148), Value(92.0), Value(135.0)}; call(G.pane7_4258, undefined, t216967, uint32_t(5)); });
(void)({ const Value t216968 = P16_93765; ({ const Value t216969[] = {TX(11149), Value(0.9), TX(260), Value(1.0)}; invoke(t216968, NM(210), SITE(139298), t216969, uint32_t(4)); }); });
(void)({ const Value t216970 = P16_93765; ({ const Value t216971[] = {TX(11150), Value(0.9), TX(260), Value(1.0)}; invoke(t216970, NM(210), SITE(139299), t216971, uint32_t(4)); }); });
Value N8_93767 = TX(11151);
(void)({ const Value t216972 = P16_93765; ({ const Value t216973[] = {N8_93767, Value(65.0), Value(95.0), listed({listed({Value(0.0), TX(307), Value(0.75)}), listed({Value(0.4), TX(307), Value(0.3)}), listed({Value(1.0), TX(373), Value(0.18)})})}; invoke(t216972, NM(271), SITE(139300), t216973, uint32_t(4)); }); });
(void)({ const Value t216974 = P16_93765; ({ const Value t216975[] = {TX(11152), Value(0.5), TX(2593), Value(0.8)}; invoke(t216974, NM(574), SITE(139301), t216975, uint32_t(4)); }); });
(void)({ const Value t216976 = P16_93765; ({ const Value t216977[] = {TX(11153), Value(2.4), TX(373), Value(0.13)}; invoke(t216976, NM(574), SITE(139302), t216977, uint32_t(4)); }); });
(void)({ const Value t216978 = P16_93765; ({ const Value t216979[] = {({ const Value t216980[] = {Value(26.0), Value(88.0), Value(0.9)}; call(G.ell_4253, undefined, t216980, uint32_t(3)); }), TX(2593)}; invoke(t216978, NM(135), SITE(139303), t216979, uint32_t(2)); }); });
Value L3_93768 = TX(11154);
(void)({ const Value t216981 = P16_93765; ({ const Value t216982[] = {L3_93768, TX(260)}; invoke(t216981, NM(135), SITE(139304), t216982, uint32_t(2)); }); });
(void)({ const Value t216983 = P16_93765; ({ const Value t216984[] = {TX(11155), listed({Value(150.0), Value(160.0), Value(166.0)})}; invoke(t216983, NM(135), SITE(139305), t216984, uint32_t(2)); }); });
(void)({ const Value t216985 = P16_93765; ({ const Value t216986[] = {TX(9024), TX(11156), listed({Value(166.0), Value(176.0), Value(182.0)})}; invoke(t216985, NM(292), SITE(139306), t216986, uint32_t(3)); }); });
(void)({ const Value t216987 = P16_93765; ({ const Value t216988[] = {({ const Value t216989[] = {Value(57.4), Value(64.4), Value(6.6)}; call(G.ell_4253, undefined, t216989, uint32_t(3)); }), listed({Value(72.0), Value(80.0), Value(86.0)})}; invoke(t216987, NM(135), SITE(139307), t216988, uint32_t(2)); }); });
(void)({ const Value t216990 = P16_93765; ({ const Value t216991[] = {TX(230), ({ const Value t216992[] = {Value(57.4), Value(64.4), Value(5.6)}; call(G.ell_4253, undefined, t216992, uint32_t(3)); }), listed({Value(186.0), Value(196.0), Value(201.0)})}; invoke(t216990, NM(292), SITE(139308), t216991, uint32_t(3)); }); });
(void)({ const Value t216993 = P16_93765; ({ const Value t216994[] = {TX(1954), TX(11157), listed({Value(200.0), Value(196.0), Value(182.0)})}; invoke(t216993, NM(292), SITE(139309), t216994, uint32_t(3)); }); });
(void)({ const Value t216995 = P16_93765; ({ const Value t216996[] = {({ const Value t216997[] = {Value(63.6), Value(73.6), Value(2.2)}; call(G.ell_4253, undefined, t216997, uint32_t(3)); }), TX(1698), Value(0.9)}; invoke(t216995, NM(135), SITE(139310), t216996, uint32_t(3)); }); });
for (Walk t216998(listed({Value(69.0), Value(71.0), Value(73.0)})); t216998.next();) { Value x_93771 = t216998.now();
(void)({ const Value t216999 = P16_93765; ({ const Value t217000[] = {glue({TX(278), x_93771, TX(11158), add(x_93771, Value(1.6)), TX(11159)}), Value(0.35), TX(2620), Value(0.5)}; invoke(t216999, NM(574), SITE(139311), t217000, uint32_t(4)); }); });
}
(void)({ const Value t217001 = P16_93765; ({ const Value t217002[] = {L3_93768, Value(0.5), TX(2593), Value(0.8)}; invoke(t217001, NM(574), SITE(139312), t217002, uint32_t(4)); }); });
Value G17_93769 = TX(11160);
(void)({ const Value t217003 = P16_93765; ({ const Value t217004[] = {G17_93769, TX(260)}; invoke(t217003, NM(208), SITE(139313), t217004, uint32_t(2)); }); });
{ double i_93772 = (-7.0);
for (; (i_93772 < 8.0); (i_93772 = (i_93772 + 1.0))) {
{
double x_93773 = (i_93772 * 4.0);
(void)({ const Value t217006 = P16_93765; ({ const Value t217007[] = {glue({TX(278), Value((x_93773 - 3.0)), TX(1), Value((63.6 - (std::fabs(i_93772) * 0.1))), TX(259), Value((x_93773 + 3.0)), TX(1), Value((54.4 + (std::fabs(i_93772) * 0.55)))}), Value(0.4), TX(2620), Value(0.55)}; invoke(t217006, NM(210), SITE(139314), t217007, uint32_t(4)); }); });
(void)({ const Value t217008 = P16_93765; ({ const Value t217009[] = {glue({TX(278), Value((x_93773 + 3.0)), TX(1), Value((63.6 - (std::fabs(i_93772) * 0.1))), TX(259), Value((x_93773 - 3.0)), TX(1), Value((54.4 + (std::fabs(i_93772) * 0.55)))}), Value(0.4), TX(2620), Value(0.55)}; invoke(t217008, NM(210), SITE(139315), t217009, uint32_t(4)); }); });
}
} }
(void)({ const Value t217010 = P16_93765; ({ const Value t217011[] = {G17_93769, Value(0.6), TX(2593), Value(0.8)}; invoke(t217010, NM(210), SITE(139316), t217011, uint32_t(4)); }); });
(void)({ const Value t217012 = P16_93765; ({ const Value t217013[] = {TX(11161), Value(38.0), Value(50.0), listed({listed({Value(0.0), TX(373), Value(0.1)}), listed({Value(1.0), TX(373), Value(0.4)})})}; invoke(t217012, NM(1871), SITE(139317), t217013, uint32_t(4)); }); });
(void)({ const Value t217014 = P16_93765; ({ const Value t217015[] = {TX(11162), Value(0.4), TX(2593), Value(0.5)}; invoke(t217014, NM(210), SITE(139318), t217015, uint32_t(4)); }); });
Value M7_93770 = TX(11163);
(void)({ const Value t217016 = P16_93765; ({ const Value t217017[] = {M7_93770, TX(260)}; invoke(t217016, NM(208), SITE(139319), t217017, uint32_t(2)); }); });
(void)({ const Value t217018[] = {P16_93765, Value(29.0), Value(35.0), Value(3.0), Value(32.0)}; call(G.bars4_4260, undefined, t217018, uint32_t(5)); });
(void)({ const Value t217019 = P16_93765; ({ const Value t217020[] = {({ const Value t217021[] = {Value(38.4), Value(33.2), Value(5.0)}; call(G.ell_4253, undefined, t217021, uint32_t(3)); }), TX(2598)}; invoke(t217019, NM(135), SITE(139320), t217020, uint32_t(2)); }); });
(void)({ const Value t217022 = P16_93765; ({ const Value t217023[] = {TX(9024), ({ const Value t217024[] = {Value(38.4), Value(33.2), Value(3.9)}; call(G.ell_4253, undefined, t217024, uint32_t(3)); })}; invoke(t217022, NM(292), SITE(139321), t217023, uint32_t(2)); }); });
(void)({ const Value t217025 = P16_93765; ({ const Value t217026[] = {M7_93770, Value(0.5), TX(2593), Value(0.7)}; invoke(t217025, NM(210), SITE(139322), t217026, uint32_t(4)); }); });
(void)({ const Value t217027 = P16_93765; ({ const Value t217028[] = {Value(0.0), Value(41.6), Value(33.0), Value(16.4)}; invoke(t217027, NM(635), SITE(139323), t217028, uint32_t(4)); }); });
(void)({ const Value t217029 = P16_93765; ({ const Value t217030[] = {TX(11164), Value(0.45), TX(2593), Value(0.6)}; invoke(t217029, NM(574), SITE(139324), t217030, uint32_t(4)); }); });
(void)({ const Value t217031 = P16_93765; ({ const Value t217032[] = {TX(11165), TX(260)}; invoke(t217031, NM(208), SITE(139325), t217032, uint32_t(2)); }); });
(void)({ const Value t217033 = P16_93765; ({ const Value t217034[] = {TX(11166), Value(0.4), TX(2593), Value(0.4)}; invoke(t217033, NM(574), SITE(139326), t217034, uint32_t(4)); }); });
(void)({ const Value t217035 = P16_93765; ({ const Value t217036[] = {TX(11167), Value(0.4), TX(2593), Value(0.6)}; invoke(t217035, NM(574), SITE(139327), t217036, uint32_t(4)); }); });
return undefined;
}
// front 130723
Value w15913(const Call& c) { Globals& G = *now_; (void)c;     Value P16_94012 = c[0]; 
Value D10_94013 = ({ const Value t219110[] = {G.F23_4278}; call(G.sym_4251, undefined, t219110, uint32_t(1)); }); Value T5_94014 = (truthy(get(get(P16_94012, NM(150), SITE(140175)), NM(615), SITE(140176))) ? TX(2649) : TX(404));
(void)({ const Value t219111 = P16_94012; ({ const Value t219112[] = {Value(80.0), Value(32.0), Value(30.0)}; invoke(t219111, NM(723), SITE(140177), t219112, uint32_t(3)); }); });
Value W9_94016 = TX(11651);
(void)({ const Value t219113 = P16_94012; ({ const Value t219114[] = {W9_94016, TX(404)}; invoke(t219113, NM(208), SITE(140178), t219114, uint32_t(2)); }); });
(void)({ const Value t219115 = P16_94012; ({ const Value t219116[] = {W9_94016, Value(72.0), Value(86.8), listed({listed({Value(0.0), TX(373), Value(0.6)}), listed({Value(0.6), TX(373), Value(0.2)}), listed({Value(1.0), TX(307), Value(0.3)})})}; invoke(t219115, NM(271), SITE(140179), t219116, uint32_t(4)); }); });
(void)({ const Value t219117 = P16_94012; ({ const Value t219118[] = {W9_94016, Value(0.4), TX(2593), Value(0.7)}; invoke(t219117, NM(210), SITE(140180), t219118, uint32_t(4)); }); });
(void)({ const Value t219119 = P16_94012; ({ const Value t219120[] = {D10_94013, T5_94014}; invoke(t219119, NM(208), SITE(140181), t219120, uint32_t(2)); }); });
(void)f15914(D10_94013, 5.0, 100.6, listed({listed({Value(0.0), Value(0.3)}), listed({Value(0.3), Value(0.06)}), listed({Value(0.6), Value(0.0)}), listed({Value(0.8), Value((-0.05))}), listed({Value(1.0), Value((-0.2))})}), undefined, P16_94012);
(void)({ const Value t219121 = P16_94012; ({ const Value t219122[] = {TX(11652), TX(404)}; invoke(t219121, NM(135), SITE(140182), t219122, uint32_t(2)); }); });
(void)({ const Value t219123 = P16_94012; ({ const Value t219124[] = {TX(11652), TX(373), Value(0.35)}; invoke(t219123, NM(135), SITE(140183), t219124, uint32_t(3)); }); });
Value S37_94017 = TX(11653);
(void)({ const Value t219125 = P16_94012; ({ const Value t219126[] = {TX(11654), listed({Value(24.0), Value(31.0), Value(36.0)})}; invoke(t219125, NM(135), SITE(140184), t219126, uint32_t(2)); }); });
(void)({ const Value t219127[] = {P16_94012, S37_94017, TX(11655), Value(60.0), Value(92.0)}; call(G.pane7_4258, undefined, t219127, uint32_t(5)); });
Value V5_94018 = TX(11656);
(void)({ const Value t219128 = P16_94012; ({ const Value t219129[] = {V5_94018, TX(404)}; invoke(t219128, NM(208), SITE(140185), t219129, uint32_t(2)); }); });
(void)({ const Value t219130 = P16_94012; ({ const Value t219131[] = {V5_94018, Value(89.0), Value(98.0), listed({listed({Value(0.0), TX(373), Value(0.2)}), listed({Value(1.0), TX(307), Value(0.3)})})}; invoke(t219130, NM(271), SITE(140186), t219131, uint32_t(4)); }); });
(void)({ const Value t219132 = P16_94012; ({ const Value t219133[] = {TX(11657), Value(0.8), TX(260), Value(1.0)}; invoke(t219132, NM(210), SITE(140187), t219133, uint32_t(4)); }); });
(void)({ const Value t219134 = P16_94012; ({ const Value t219135[] = {TX(11658), Value(0.8), TX(260), Value(0.9)}; invoke(t219134, NM(574), SITE(140188), t219135, uint32_t(4)); }); });
for (Walk t219136(listed({Value(16.0), Value(34.0)})); t219136.next();) { Value x_94030 = t219136.now();
(void)({ const Value t219137 = P16_94012; ({ const Value t219138[] = {({ const Value t219139[] = {x_94030, Value((less(x_94030, Value(20.0), 1) ? 63.0 : 60.0)), Value(1.4), Value(2.0), Value(0.3)}; call(G.box7_4254, undefined, t219139, uint32_t(5)); }), TX(2636), Value(0.8)}; invoke(t219137, NM(135), SITE(140189), t219138, uint32_t(3)); }); });
}
Value N8_94019 = TX(11659);
(void)({ const Value t219140 = P16_94012; ({ const Value t219141[] = {N8_94019, TX(404)}; invoke(t219140, NM(208), SITE(140190), t219141, uint32_t(2)); }); });
(void)({ const Value t219142 = P16_94012; ({ const Value t219143[] = {N8_94019, Value(19.0), Value(70.0), listed({listed({Value(0.0), TX(373), Value(0.1)}), listed({Value(0.4), TX(373), Value(0.0)}), listed({Value(0.8), TX(307), Value(0.15)}), listed({Value(1.0), TX(307), Value(0.5)})})}; invoke(t219142, NM(271), SITE(140191), t219143, uint32_t(4)); }); });
(void)({ const Value t219144 = P16_94012; ({ const Value t219145[] = {TX(11660), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t219144, NM(208), SITE(140192), t219145, uint32_t(2)); }); });
for (Walk t219146(listed({listed({Value(18.0), Value(19.0), Value(55.0), Value(47.0), Value(8.0)}), listed({Value(55.0), Value(47.0), Value(86.0), Value(67.6), Value(6.0)})})); t219146.next();) { const Value t219147 = listOf(t219146.now()); Value x_94031 = element(t219147, 0.0); Value y_94032 = element(t219147, 1.0); Value u_94033 = element(t219147, 2.0); Value v_94034 = element(t219147, 3.0); Value n3_94035 = element(t219147, 4.0);
{ double i_94036 = 0.0;
for (; less(Value(i_94036), n3_94035, 0); (i_94036 = (i_94036 + 1.0))) {
{
double q2_94037 = (i_94036 / num(n3_94035)); double z_94038 = ((i_94036 + 0.62) / num(n3_94035));
(void)({ const Value t219149 = P16_94012; ({ const Value t219150[] = {glue({TX(278), add(x_94031, Value(((num(u_94033) - num(x_94031)) * q2_94037))), TX(1), add(y_94032, Value(((num(v_94034) - num(y_94032)) * q2_94037))), TX(259), add(x_94031, Value(((num(u_94033) - num(x_94031)) * z_94038))), TX(1), add(y_94032, Value(((num(v_94034) - num(y_94032)) * z_94038)))}), Value(1.3), listed({Value(226.0), Value(224.0), Value(216.0)}), Value(0.95)}; invoke(t219149, NM(574), SITE(140193), t219150, uint32_t(4)); }); });
}
} }
}
(void)({ const Value t219151 = P16_94012; ({ const Value t219152[] = {TX(11661), Value(0.5), TX(260), Value(0.35)}; invoke(t219151, NM(574), SITE(140194), t219152, uint32_t(4)); }); });
(void)f15914(TX(11662), 48.0, 68.0, listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.5), Value(0.16)}), listed({Value(1.0), Value(0.0)})}), Value(1.0), P16_94012);
(void)({ const Value t219153 = P16_94012; ({ const Value t219154[] = {TX(11663), TX(260), Value(0.85)}; invoke(t219153, NM(135), SITE(140195), t219154, uint32_t(3)); }); });
Value L3_94020 = TX(11664);
(void)({ const Value t219155 = P16_94012; ({ const Value t219156[] = {L3_94020, TX(260)}; invoke(t219155, NM(135), SITE(140196), t219156, uint32_t(2)); }); });
(void)({ const Value t219157 = P16_94012; ({ const Value t219158[] = {TX(11665), listed({Value(40.0), Value(47.0), Value(52.0)})}; invoke(t219157, NM(135), SITE(140197), t219158, uint32_t(2)); }); });
(void)({ const Value t219159 = P16_94012; ({ const Value t219160[] = {TX(11665), Value(22.0), Value(47.0), listed({listed({Value(0.0), TX(281), Value(0.14)}), listed({Value(0.6), TX(281), Value(0.0)}), listed({Value(1.0), TX(281), Value(0.06)})})}; invoke(t219159, NM(1871), SITE(140198), t219160, uint32_t(4)); }); });
for (Walk t219161(listed({Value(73.0), Value(88.4)})); t219161.next();) { Value x_94039 = t219161.now();
{
(void)({ const Value t219162 = P16_94012; ({ const Value t219163[] = {({ const Value t219164[] = {x_94039, Value(36.0), Value(7.2), Value(7.0)}; call(G.ell_4253, undefined, t219164, uint32_t(4)); }), TX(2620)}; invoke(t219162, NM(135), SITE(140199), t219163, uint32_t(2)); }); });
(void)({ const Value t219165 = P16_94012; ({ const Value t219166[] = {TX(230), ({ const Value t219167[] = {x_94039, Value(36.0), Value(6.4), Value(6.2)}; call(G.ell_4253, undefined, t219167, uint32_t(4)); }), listed({Value(212.0), Value(216.0), Value(208.0)})}; invoke(t219165, NM(292), SITE(140200), t219166, uint32_t(3)); }); });
(void)({ const Value t219168 = P16_94012; ({ const Value t219169[] = {glue({TX(278), Value((num(x_94039) - 3.0)), TX(1), Value(31.2), TX(11666), x_94039, TX(11667), add(x_94039, Value(3.0)), TX(11668)}), Value(0.25), TX(2620), Value(0.6)}; invoke(t219168, NM(574), SITE(140201), t219169, uint32_t(4)); }); });
}
}
(void)({ const Value t219170 = P16_94012; ({ const Value t219171[] = {TX(1954), ({ const Value t219172[] = {Value(80.6), Value(43.8), Value(1.9), Value(1.7)}; call(G.ell_4253, undefined, t219172, uint32_t(4)); })}; invoke(t219170, NM(292), SITE(140202), t219171, uint32_t(2)); }); });
(void)({ const Value t219173 = P16_94012; ({ const Value t219174[] = {L3_94020, Value(0.4), TX(260), Value(0.8)}; invoke(t219173, NM(574), SITE(140203), t219174, uint32_t(4)); }); });
for (Walk t219175(listed({listed({Value(62.6), Value(44.8)}), listed({Value(68.6), Value(23.6)}), listed({Value(96.0), Value(24.6)})})); t219175.next();) { const Value t219176 = listOf(t219175.now()); Value x_94040 = element(t219176, 0.0); Value y_94041 = element(t219176, 1.0);
(void)({ const Value t219177 = P16_94012; ({ const Value t219178[] = {({ const Value t219179[] = {x_94040, y_94041, Value(0.7)}; call(G.ell_4253, undefined, t219179, uint32_t(3)); }), TX(2636)}; invoke(t219177, NM(135), SITE(140204), t219178, uint32_t(2)); }); });
}
Value M7_94021 = TX(11669);
(void)({ const Value t219180 = P16_94012; ({ const Value t219181[] = {M7_94021, listed({Value(15.0), Value(17.0), Value(19.0)})}; invoke(t219180, NM(208), SITE(140205), t219181, uint32_t(2)); }); });
(void)({ const Value t219182 = P16_94012; ({ const Value t219183[] = {M7_94021, Value(0.4), TX(260), Value(0.8)}; invoke(t219182, NM(210), SITE(140206), t219183, uint32_t(4)); }); });
(void)({ const Value t219184 = P16_94012; ({ const Value t219185[] = {TX(11670), TX(260)}; invoke(t219184, NM(135), SITE(140207), t219185, uint32_t(2)); }); });
for (Walk t219186(listed({Value(11.6), Value(14.0)})); t219186.next();) { Value y_94042 = t219186.now();
(void)({ const Value t219187 = P16_94012; ({ const Value t219188[] = {glue({TX(11671), y_94042, TX(11672), add(y_94042, Value(0.3))}), Value(0.3), TX(2620), Value(0.5)}; invoke(t219187, NM(574), SITE(140208), t219188, uint32_t(4)); }); });
}
(void)({ const Value t219189 = P16_94012; ({ const Value t219190[] = {TX(11673), TX(260)}; invoke(t219189, NM(208), SITE(140209), t219190, uint32_t(2)); }); });
(void)({ const Value t219191 = P16_94012; ({ const Value t219192[] = {TX(11674), Value(0.4), TX(2620), Value(0.6)}; invoke(t219191, NM(210), SITE(140210), t219192, uint32_t(4)); }); });
(void)({ const Value t219193 = P16_94012; ({ const Value t219194[] = {TX(11675), TX(404)}; invoke(t219193, NM(135), SITE(140211), t219194, uint32_t(2)); }); });
(void)({ const Value t219195 = P16_94012; ({ const Value t219196[] = {TX(11676), TX(373), Value(0.5)}; invoke(t219195, NM(135), SITE(140212), t219196, uint32_t(3)); }); });
Value G17_94022 = TX(11677);
(void)({ const Value t219197 = P16_94012; ({ const Value t219198[] = {G17_94022, TX(404)}; invoke(t219197, NM(135), SITE(140213), t219198, uint32_t(2)); }); });
(void)({ const Value t219199 = P16_94012; ({ const Value t219200[] = {G17_94022, Value(84.0), Value(92.2), listed({listed({Value(0.0), TX(373), Value(0.6)}), listed({Value(0.5), TX(373), Value(0.1)}), listed({Value(1.0), TX(307), Value(0.7)})})}; invoke(t219199, NM(1871), SITE(140214), t219200, uint32_t(4)); }); });
(void)({ const Value t219201 = P16_94012; ({ const Value t219202[] = {G17_94022, Value(0.35), TX(2593), Value(0.6)}; invoke(t219201, NM(574), SITE(140215), t219202, uint32_t(4)); }); });
return undefined;
}
// on2 130891
Value w15930(const Call& c) { (void)c;     Value P16_94115 = c[0]; Value kind3_94116 = c[1]; 
return Value((equal(get(get(P16_94115, NM(150), SITE(140285)), NM(231), SITE(140286)), TX(9025)) || less(({ const Value t219397 = ({ Value t219395; t219395 = ({ const Value t219396 = get(get(P16_94115, NM(150), SITE(140287)), NM(231), SITE(140288)); if (t219396.none()) goto L219394; element(t219396, kind3_94116); }); L219394: t219395; }); truthy(t219397) ? t219397 : Value(0.0); }), Value(0.3), 1)));
}
// dash 131848
Value w15973(const Call& c) { Globals& G = *now_; (void)c;     Value P16_94338 = c[0]; 
(void)({ const Value t221107[] = {P16_94338, TX(12030), Value((-28.0)), Value((-15.4)), listed({Value(30.0), Value(32.0), Value(34.0)}), listed({Value(88.0), Value(92.0), Value(96.0)})}; call(G.lid3_4297, undefined, t221107, uint32_t(6)); });
Value p_94339 = TX(12031);
(void)({ const Value t221108 = P16_94338; ({ const Value t221109[] = {p_94339, listed({Value(170.0), Value(172.0), Value(170.0)})}; invoke(t221108, NM(208), SITE(140939), t221109, uint32_t(2)); }); });
(void)({ const Value t221110 = P16_94338; ({ const Value t221111[] = {p_94339, Value((-48.0)), Value((-18.0)), listed({listed({Value(0.0), listed({Value(96.0), Value(98.0), Value(98.0)}), Value(0.8)}), listed({Value(0.6), listed({Value(170.0), Value(172.0), Value(170.0)}), Value(0.0)}), listed({Value(1.0), listed({Value(70.0), Value(72.0), Value(73.0)}), Value(0.75)})})}; invoke(t221110, NM(271), SITE(140940), t221111, uint32_t(4)); }); });
(void)({ const Value t221112 = P16_94338; ({ const Value t221113[] = {p_94339, Value(0.7), TX(260), Value(0.9)}; invoke(t221112, NM(210), SITE(140941), t221113, uint32_t(4)); }); });
(void)({ const Value t221114 = P16_94338; ({ const Value t221115[] = {({ const Value t221116[] = {Value(16.4), Value((-36.6)), Value(1.3)}; call(G.el_4286, undefined, t221116, uint32_t(3)); }), TX(260)}; invoke(t221114, NM(208), SITE(140942), t221115, uint32_t(2)); }); });
{ double i_94340 = 0.0;
for (; (i_94340 < 4.0); (i_94340 = (i_94340 + 1.0))) {
{
(void)({ const Value t221118 = P16_94338; ({ const Value t221119[] = {({ const Value t221120[] = {Value((18.6 + (i_94340 * 4.3))), Value((-43.6)), Value(3.6), Value(4.6), Value(0.4)}; call(G.rr_4285, undefined, t221120, uint32_t(5)); }), TX(260)}; invoke(t221118, NM(208), SITE(140943), t221119, uint32_t(2)); }); });
(void)({ const Value t221121 = P16_94338; ({ const Value t221122[] = {({ const Value t221123[] = {Value((19.2 + (i_94340 * 4.3))), Value((-41.2)), Value(2.4), Value(1.8), Value(0.2)}; call(G.rr_4285, undefined, t221123, uint32_t(5)); }), listed({Value(64.0), Value(68.0), Value(71.0)})}; invoke(t221121, NM(208), SITE(140944), t221122, uint32_t(2)); }); });
}
} }
(void)({ const Value t221124 = P16_94338; ({ const Value t221125[] = {TX(12032), Value(0.5), TX(260), Value(0.8)}; invoke(t221124, NM(210), SITE(140945), t221125, uint32_t(4)); }); });
(void)({ const Value t221126 = P16_94338; ({ const Value t221127[] = {TX(12033), Value(0.5), TX(260), Value(0.8)}; invoke(t221126, NM(210), SITE(140946), t221127, uint32_t(4)); }); });
(void)({ const Value t221128 = P16_94338; ({ const Value t221129[] = {TX(12034), Value((-31.0)), Value((-24.0)), listed({listed({Value(0.0), TX(260), Value(0.35)}), listed({Value(1.0), TX(260), Value(0.0)})})}; invoke(t221128, NM(271), SITE(140947), t221129, uint32_t(4)); }); });
(void)({ const Value t221130[] = {P16_94338, Value(20.0), Value(17.0), Value(20.0), Value(5.6)}; call(G.mirror8_4298, undefined, t221130, uint32_t(5)); });
return undefined;
}
// rear 132255
Value w15987(const Call& c) { Globals& G = *now_; (void)c;     Value P16_94424 = c[0]; 
(void)({ const Value t221759 = P16_94424; ({ const Value t221760[] = {Value(78.0), Value(34.3), Value(27.0)}; invoke(t221759, NM(723), SITE(141198), t221760, uint32_t(3)); }); });
(void)({ const Value t221761 = P16_94424; ({ const Value t221762[] = {TX(12165), TX(260)}; invoke(t221761, NM(208), SITE(141199), t221762, uint32_t(2)); }); });
(void)({ const Value t221763[] = {P16_94424, ({ const Value t221764[] = {G.S33_4309}; call(G.hull5_4283, undefined, t221764, uint32_t(1)); }), Value(92.5), Value(116.4), made(SHAPE(2125), {Value(0.5)})}; call(G.shell3_4287, undefined, t221763, uint32_t(5)); });
(void)({ const Value t221765[] = {P16_94424, TX(12166), Value(46.0), Value(62.0), listed({listed({Value(0.0), TX(373), Value(0.1)}), listed({Value(0.5), TX(307), Value(0.4)}), listed({Value(1.0), TX(1867), Value(0.5)})})}; call(G.side4_4291, undefined, t221765, uint32_t(5)); });
Value g_94425 = TX(12167);
(void)({ const Value t221766 = P16_94424; ({ const Value t221767[] = {g_94425, TX(260)}; invoke(t221766, NM(135), SITE(141200), t221767, uint32_t(2)); }); });
(void)({ const Value t221768 = P16_94424; ({ const Value t221769[] = {g_94425, Value(93.0), Value(110.4), listed({listed({Value(0.0), listed({Value(26.0), Value(33.0), Value(38.0)})}), listed({Value(0.5), listed({Value(46.0), Value(58.0), Value(66.0)})}), listed({Value(1.0), listed({Value(92.0), Value(106.0), Value(114.0)})})})}; invoke(t221768, NM(1871), SITE(141201), t221769, uint32_t(4)); }); });
(void)({ const Value t221770 = P16_94424; ({ const Value t221771[] = {g_94425, Value(0.8), TX(260), Value(1.0)}; invoke(t221770, NM(574), SITE(141202), t221771, uint32_t(4)); }); });
(void)({ const Value t221772 = P16_94424; ({ const Value t221773[] = {TX(12168), listed({Value(20.0), Value(23.0), Value(25.0)})}; invoke(t221772, NM(135), SITE(141203), t221773, uint32_t(2)); }); });
{ double x_94433 = 17.0;
for (; (x_94433 < 36.0); (void)(x_94433 = (x_94433 + 1.7))) {
(void)({ const Value t221775 = P16_94424; ({ const Value t221776[] = {glue({TX(278), Value(x_94433), TX(12169), Value((x_94433 - 0.3)), TX(12170)}), Value(0.4), listed({Value(74.0), Value(80.0), Value(84.0)}), Value(0.7)}; invoke(t221775, NM(574), SITE(141204), t221776, uint32_t(4)); }); });
} }
Value d_94426 = TX(12171);
(void)({ const Value t221777 = P16_94424; ({ const Value t221778[] = {d_94426, listed({Value(36.0), Value(39.0), Value(42.0)})}; invoke(t221777, NM(208), SITE(141205), t221778, uint32_t(2)); }); });
(void)({ const Value t221779 = P16_94424; ({ const Value t221780[] = {d_94426, Value((-16.0)), Value(16.0), listed({listed({Value(0.0), TX(260), Value(0.75)}), listed({Value(0.22), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.5)}), listed({Value(0.4), listed({Value(150.0), Value(158.0), Value(163.0)}), Value(0.55)}), listed({Value(0.56), listed({Value(80.0), Value(86.0), Value(90.0)}), Value(0.4)}), listed({Value(0.8), TX(260), Value(0.3)}), listed({Value(1.0), TX(260), Value(0.8)})})}; invoke(t221779, NM(1870), SITE(141206), t221780, uint32_t(4)); }); });
(void)({ const Value t221781 = P16_94424; ({ const Value t221782[] = {d_94426, Value(92.0), Value(116.4), listed({listed({Value(0.0), TX(260), Value(0.55)}), listed({Value(0.4), TX(260), Value(0.15)}), listed({Value(1.0), TX(281), Value(0.12)})})}; invoke(t221781, NM(271), SITE(141207), t221782, uint32_t(4)); }); });
(void)({ const Value t221783 = P16_94424; ({ const Value t221784[] = {d_94426, Value(0.45), TX(260), Value(0.9)}; invoke(t221783, NM(210), SITE(141208), t221784, uint32_t(4)); }); });
(void)({ const Value t221785 = P16_94424; ({ const Value t221786[] = {TX(12172), Value(0.8), TX(260), Value(1.0)}; invoke(t221785, NM(210), SITE(141209), t221786, uint32_t(4)); }); });
(void)({ const Value t221787 = P16_94424; ({ const Value t221788[] = {TX(12173), Value(0.8), TX(260), Value(1.0)}; invoke(t221787, NM(210), SITE(141210), t221788, uint32_t(4)); }); });
Value t_94427 = ({ const Value t221789[] = {listed({listed({Value(0.0), Value(21.0), Value(1.0)}), listed({Value(62.0), Value(21.0), Value(1.0)}), listed({Value(63.0), Value(27.0), Value(1.0)}), listed({Value(80.0), Value(28.0)}), listed({Value(88.8), Value(37.0), Value(1.0)}), listed({Value(84.0), Value(46.0)}), listed({Value(79.6), Value(54.0)}), listed({Value(79.4), Value(64.0)}), listed({Value(80.0), Value(76.0)}), listed({Value(79.0), Value(86.0)}), listed({Value(75.0), Value(91.2)}), listed({Value(69.0), Value(92.6)}), listed({Value(62.4), Value(91.2)}), listed({Value(57.4), Value(88.6), Value(1.0)}), listed({Value(22.0), Value(89.8), Value(1.0)}), listed({Value(0.0), Value(89.8)})})}; call(G.hull5_4283, undefined, t221789, uint32_t(1)); });
(void)({ const Value t221790 = P16_94424; ({ const Value t221791[] = {t_94427, listed({Value(27.0), Value(29.0), Value(32.0)})}; invoke(t221790, NM(208), SITE(141211), t221791, uint32_t(2)); }); });
(void)({ const Value t221792 = P16_94424; ({ const Value t221793[] = {t_94427, Value(21.0), Value(92.0), listed({listed({Value(0.0), TX(260), Value(0.5)}), listed({Value(0.4), TX(260), Value(0.1)}), listed({Value(0.9), TX(260), Value(0.0)}), listed({Value(1.0), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.5)})})}; invoke(t221792, NM(271), SITE(141212), t221793, uint32_t(4)); }); });
(void)({ const Value t221794 = P16_94424; ({ const Value t221795[] = {t_94427, Value(0.5), TX(260), Value(0.9)}; invoke(t221794, NM(210), SITE(141213), t221795, uint32_t(4)); }); });
Value m3_94428 = TX(12174);
(void)({ const Value t221796 = P16_94424; ({ const Value t221797[] = {m3_94428, TX(260)}; invoke(t221796, NM(135), SITE(141214), t221797, uint32_t(2)); }); });

(void)({ const Value t221798 = P16_94424; ({ const Value t221799[] = {TX(12175), listed({Value(104.0), Value(106.0), Value(106.0)}), Value(0.8)}; invoke(t221798, NM(135), SITE(141215), t221799, uint32_t(3)); }); });
(void)({ const Value t221800 = P16_94424; ({ const Value t221801[] = {TX(12176), Value(0.8), listed({Value(44.0), Value(46.0), Value(47.0)}), Value(0.8)}; invoke(t221800, NM(574), SITE(141216), t221801, uint32_t(4)); }); });
(void)f15988(0.26, 25.0, 74.6, 67.0, 84.6, 3.9, 2.4, listed({Value(92.0), Value(98.0), Value(102.0)}), 0.75, P16_94424);
(void)f15988(0.26, 31.0, 66.0, 62.2, 66.4, 3.9, 2.4, listed({Value(92.0), Value(98.0), Value(102.0)}), 0.65, P16_94424);
(void)({ const Value t221802 = P16_94424; ({ const Value t221803[] = {TX(12177), Value(1.3), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(1.0)}; invoke(t221802, NM(574), SITE(141217), t221803, uint32_t(4)); }); });
(void)({ const Value t221804 = P16_94424; ({ const Value t221805[] = {TX(12178), Value(0.5), listed({Value(138.0), Value(145.0), Value(150.0)}), Value(0.8)}; invoke(t221804, NM(574), SITE(141218), t221805, uint32_t(4)); }); });
(void)({ const Value t221806 = P16_94424; ({ const Value t221807[] = {({ const Value t221808[] = {Value(30.6), Value(79.0), Value(4.8)}; call(G.el_4286, undefined, t221808, uint32_t(3)); }), listed({Value(30.0), Value(32.0), Value(34.0)})}; invoke(t221806, NM(135), SITE(141219), t221807, uint32_t(2)); }); });
(void)({ const Value t221809 = P16_94424; ({ const Value t221810[] = {({ const Value t221811[] = {Value(30.6), Value(79.0), Value(4.4)}; call(G.el_4286, undefined, t221811, uint32_t(3)); }), listed({Value(188.0), Value(180.0), Value(160.0)})}; invoke(t221809, NM(135), SITE(141220), t221810, uint32_t(2)); }); });
(void)({ const Value t221812 = P16_94424; ({ const Value t221813[] = {({ const Value t221814[] = {Value(30.6), Value(79.0), Value(3.7)}; call(G.el_4286, undefined, t221814, uint32_t(3)); }), TX(260)}; invoke(t221812, NM(135), SITE(141221), t221813, uint32_t(2)); }); });
(void)({ const Value t221815 = P16_94424; ({ const Value t221816[] = {TX(12179), listed({Value(90.0), Value(84.0), Value(72.0)}), Value(0.7)}; invoke(t221815, NM(135), SITE(141222), t221816, uint32_t(3)); }); });
(void)({ const Value t221817 = P16_94424; ({ const Value t221818[] = {({ const Value t221819[] = {Value(69.4), Value(83.0), Value(8.6)}; call(G.el_4286, undefined, t221819, uint32_t(3)); }), TX(260)}; invoke(t221817, NM(135), SITE(141223), t221818, uint32_t(2)); }); });
(void)({ const Value t221820 = P16_94424; ({ const Value t221821[] = {({ const Value t221822[] = {Value(69.4), Value(83.0), Value(5.8), Value(7.8), Value(0.0), Value(359.9)}; call(G.arc_4300, undefined, t221822, uint32_t(6)); }), listed({Value(56.0), Value(30.0), Value(32.0)})}; invoke(t221820, NM(135), SITE(141224), t221821, uint32_t(2)); }); });
for (Walk t221823(listed({listed({Value(48.0), Value(132.0)}), listed({Value(142.0), Value(264.0)}), listed({Value(276.0), Value(398.0)})})); t221823.next();) { const Value t221824 = listOf(t221823.now()); Value a2_94451 = element(t221824, 0.0); Value b_94452 = element(t221824, 1.0);
(void)({ const Value t221825 = P16_94424; ({ const Value t221826[] = {TX(47), ({ const Value t221827[] = {Value(69.4), Value(83.0), Value(6.2), Value(7.5), a2_94451, b_94452}; call(G.arc_4300, undefined, t221827, uint32_t(6)); }), listed({Value(146.0), Value(26.0), Value(28.0)})}; invoke(t221825, NM(292), SITE(141225), t221826, uint32_t(3)); }); });
}
(void)({ const Value t221828 = P16_94424; ({ const Value t221829[] = {TX(1954), ({ const Value t221830[] = {Value(69.4), Value(83.0), Value(4.7), Value(5.6), Value(0.0), Value(359.9)}; call(G.arc_4300, undefined, t221830, uint32_t(6)); }), listed({Value(92.0), Value(82.0), Value(72.0)})}; invoke(t221828, NM(292), SITE(141226), t221829, uint32_t(3)); }); });
(void)({ const Value t221831 = P16_94424; ({ const Value t221832[] = {TX(2612), ({ const Value t221833[] = {Value(69.4), Value(83.0), Value(4.3)}; call(G.el_4286, undefined, t221833, uint32_t(3)); }), listed({Value(84.0), Value(92.0), Value(97.0)})}; invoke(t221831, NM(292), SITE(141227), t221832, uint32_t(3)); }); });
(void)({ const Value t221834 = P16_94424; ({ const Value t221835[] = {({ const Value t221836[] = {Value(69.4), Value(83.0), Value(2.4)}; call(G.el_4286, undefined, t221836, uint32_t(3)); }), listed({Value(40.0), Value(45.0), Value(49.0)}), Value(0.7)}; invoke(t221834, NM(135), SITE(141228), t221835, uint32_t(3)); }); });
(void)({ const Value t221837 = P16_94424; ({ const Value t221838[] = {TX(12180), TX(281), Value(0.3)}; invoke(t221837, NM(135), SITE(141229), t221838, uint32_t(3)); }); });
(void)({ const Value t221839 = P16_94424; ({ const Value t221840[] = {({ const Value t221841[] = {Value(0.0), Value(79.4), Value(18.4)}; call(G.el_4286, undefined, t221841, uint32_t(3)); }), TX(260)}; invoke(t221839, NM(208), SITE(141230), t221840, uint32_t(2)); }); });
(void)({ const Value t221842 = P16_94424; ({ const Value t221843[] = {({ const Value t221844[] = {Value(0.0), Value(79.4), Value(17.9)}; call(G.el_4286, undefined, t221844, uint32_t(3)); }), listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t221842, NM(208), SITE(141231), t221843, uint32_t(2)); }); });
(void)({ const Value t221845 = P16_94424; ({ const Value t221846[] = {({ const Value t221847[] = {Value(0.0), Value(79.4), Value(17.9)}; call(G.el_4286, undefined, t221847, uint32_t(3)); }), Value(61.5), Value(97.3), listed({listed({Value(0.0), listed({Value(122.0), Value(130.0), Value(135.0)}), Value(0.8)}), listed({Value(0.25), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(0.4)}), listed({Value(0.6), TX(260), Value(0.3)}), listed({Value(1.0), TX(260), Value(0.6)})})}; invoke(t221845, NM(271), SITE(141232), t221846, uint32_t(4)); }); });
(void)({ const Value t221848 = P16_94424; ({ const Value t221849[] = {({ const Value t221850[] = {Value(0.0), Value(79.4), Value(15.7)}; call(G.el_4286, undefined, t221850, uint32_t(3)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t221848, NM(208), SITE(141233), t221849, uint32_t(2)); }); });
for (Walk t221851(listed({Value(6.4), Value(9.6), Value(12.8)})); t221851.next();) { Value r_94453 = t221851.now();
(void)({ const Value t221852 = P16_94424; ({ const Value t221853[] = {({ const Value t221854[] = {Value(0.0), Value(79.4), r_94453}; call(G.el_4286, undefined, t221854, uint32_t(3)); }), Value(0.8), listed({Value(34.0), Value(37.0), Value(40.0)}), Value(1.0)}; invoke(t221852, NM(210), SITE(141234), t221853, uint32_t(4)); }); });
}
{ double i_94454 = 0.0;
for (; (i_94454 < 8.0); (i_94454 = (i_94454 + 1.0))) {
{
double a2_94455 = ((((i_94454 * 45.0) + 14.0) * M_PI) / 180.0); double x_94456 = std::cos(a2_94455); double y_94457 = std::sin(a2_94455); double n3_94458 = 0.42;
(void)({ const Value t221856 = P16_94424; ({ const Value t221857[] = {glue({TX(278), Value(((2.0 * x_94456) - (n3_94458 * y_94457))), TX(1), Value(((79.4 + (2.0 * y_94457)) + (n3_94458 * x_94456))), TX(259), Value(((15.6 * x_94456) - (0.2 * y_94457))), TX(1), Value(((79.4 + (15.6 * y_94457)) + (0.2 * x_94456))), TX(259), Value(((15.6 * x_94456) + (0.2 * y_94457))), TX(1), Value(((79.4 + (15.6 * y_94457)) - (0.2 * x_94456))), TX(259), Value(((2.0 * x_94456) + (n3_94458 * y_94457))), TX(1), Value(((79.4 + (2.0 * y_94457)) - (n3_94458 * x_94456))), TX(280)}), listed({Value(78.0), Value(84.0), Value(89.0)})}; invoke(t221856, NM(208), SITE(141235), t221857, uint32_t(2)); }); });
}
} }
(void)({ const Value t221858 = P16_94424; ({ const Value t221859[] = {({ const Value t221860[] = {Value(0.0), Value(79.4), Value(15.7)}; call(G.el_4286, undefined, t221860, uint32_t(3)); }), Value(0.5), TX(260), Value(0.9)}; invoke(t221858, NM(210), SITE(141236), t221859, uint32_t(4)); }); });
(void)({ const Value t221861 = P16_94424; ({ const Value t221862[] = {({ const Value t221863[] = {Value(0.0), Value(79.4), Value(2.8)}; call(G.el_4286, undefined, t221863, uint32_t(3)); }), listed({Value(52.0), Value(56.0), Value(60.0)})}; invoke(t221861, NM(208), SITE(141237), t221862, uint32_t(2)); }); });
(void)({ const Value t221864 = P16_94424; ({ const Value t221865[] = {({ const Value t221866[] = {Value((-0.6)), Value(80.3), Value(1.2)}; call(G.el_4286, undefined, t221866, uint32_t(3)); }), listed({Value(170.0), Value(176.0), Value(180.0)}), Value(0.8)}; invoke(t221864, NM(208), SITE(141238), t221865, uint32_t(3)); }); });
(void)({ const Value t221867 = P16_94424; ({ const Value t221868[] = {({ const Value t221869[] = {Value((-0.7)), Value(95.8), Value(1.4), Value(4.0), Value(0.4)}; call(G.rr_4285, undefined, t221869, uint32_t(5)); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t221867, NM(208), SITE(141239), t221868, uint32_t(2)); }); });
Value c2_94430 = TX(12181);
(void)({ const Value t221870 = P16_94424; ({ const Value t221871[] = {c2_94430, listed({Value(30.0), Value(32.0), Value(34.0)})}; invoke(t221870, NM(208), SITE(141240), t221871, uint32_t(2)); }); });
(void)f15988(0.55, 1.4, 20.6, 35.6, 58.6, 2.9, 1.9, listed({Value(150.0), Value(152.0), Value(150.0)}), 0.75, P16_94424);
(void)({ const Value t221872 = P16_94424; ({ const Value t221873[] = {c2_94430, Value(0.6), TX(260), Value(0.9)}; invoke(t221872, NM(210), SITE(141241), t221873, uint32_t(4)); }); });
(void)({ const Value t221874 = P16_94424; ({ const Value t221875[] = {Value(0.0), Value(46.8), Value(28.0), Value(20.0)}; invoke(t221874, NM(635), SITE(141242), t221875, uint32_t(4)); }); });
Value u_94431 = TX(12182);
(void)({ const Value t221876 = P16_94424; ({ const Value t221877[] = {u_94431, TX(260)}; invoke(t221876, NM(135), SITE(141243), t221877, uint32_t(2)); }); });
(void)({ const Value t221878 = P16_94424; ({ const Value t221879[] = {TX(12183), Value(0.6), listed({Value(74.0), Value(80.0), Value(84.0)}), Value(0.8)}; invoke(t221878, NM(574), SITE(141244), t221879, uint32_t(4)); }); });
(void)f15988(0.22, 27.0, 57.0, 53.0, 56.0, 3.4, 2.1, listed({Value(78.0), Value(84.0), Value(88.0)}), 0.8, P16_94424);
(void)({ const Value t221880 = P16_94424; ({ const Value t221881[] = {TX(12184), listed({Value(98.0), Value(102.0), Value(104.0)})}; invoke(t221880, NM(135), SITE(141245), t221881, uint32_t(2)); }); });
(void)({ const Value t221882 = P16_94424; ({ const Value t221883[] = {TX(12184), Value(0.3), TX(260), Value(0.8)}; invoke(t221882, NM(574), SITE(141246), t221883, uint32_t(4)); }); });
Value f3_94432 = TX(12185);
(void)({ const Value t221884 = P16_94424; ({ const Value t221885[] = {f3_94432, listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t221884, NM(208), SITE(141247), t221885, uint32_t(2)); }); });
(void)({ const Value t221886 = P16_94424; ({ const Value t221887[] = {f3_94432, Value(21.0), Value(33.6), listed({listed({Value(0.0), TX(260), Value(0.6)}), listed({Value(1.0), listed({Value(74.0), Value(80.0), Value(84.0)}), Value(0.7)})})}; invoke(t221886, NM(271), SITE(141248), t221887, uint32_t(4)); }); });
(void)({ const Value t221888 = P16_94424; ({ const Value t221889[] = {({ const Value t221890[] = {Value((-3.0)), Value(29.6), Value(6.0), Value(1.1), Value(0.4)}; call(G.rr_4285, undefined, t221890, uint32_t(5)); }), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.6)}; invoke(t221888, NM(208), SITE(141249), t221889, uint32_t(3)); }); });
(void)({ const Value t221891 = P16_94424; ({ const Value t221892[] = {({ const Value t221893[] = {Value(65.6), Value(52.0), Value(3.5)}; call(G.el_4286, undefined, t221893, uint32_t(3)); }), TX(260)}; invoke(t221891, NM(135), SITE(141250), t221892, uint32_t(2)); }); });
(void)({ const Value t221894 = P16_94424; ({ const Value t221895[] = {({ const Value t221896[] = {Value(65.6), Value(52.0), Value(2.9)}; call(G.el_4286, undefined, t221896, uint32_t(3)); }), TX(46)}; invoke(t221894, NM(135), SITE(141251), t221895, uint32_t(2)); }); });
(void)({ const Value t221897 = P16_94424; ({ const Value t221898[] = {({ const Value t221899[] = {Value(65.6), Value(52.0), Value(2.9)}; call(G.el_4286, undefined, t221899, uint32_t(3)); }), Value(49.0), Value(55.0), listed({listed({Value(0.0), TX(260), Value(0.25)}), listed({Value(1.0), TX(281), Value(0.22)})})}; invoke(t221897, NM(1871), SITE(141252), t221898, uint32_t(4)); }); });
for (Walk t221900(listed({Value(44.0), Value(46.0), Value(48.0), Value(57.6), Value(59.4)})); t221900.next();) { Value y_94459 = t221900.now();
(void)({ const Value t221901 = P16_94424; ({ const Value t221902[] = {glue({TX(9312), y_94459, TX(259), Value((less(y_94459, Value(50.0), 0) ? (82.6 - ((num(y_94459) - 44.0) * 0.5)) : 78.4)), TX(1), y_94459}), Value(0.35), TX(260), Value(0.8)}; invoke(t221901, NM(574), SITE(141253), t221902, uint32_t(4)); }); });
}
(void)({ const Value t221903[] = {P16_94424, TX(12186), Value(79.0), Value(92.5), listed({listed({Value(0.0), TX(373), Value(0.3)}), listed({Value(0.35), TX(307), Value(0.7)}), listed({Value(0.7), TX(307), Value(0.2)}), listed({Value(1.0), TX(1867), Value(0.35)})})}; call(G.side4_4291, undefined, t221903, uint32_t(5)); });
return undefined;
}
// form 132633
Value w16004(const Call& c) { (void)c;     Value x_94523 = c[0]; Value y_94524 = c[1]; Value w_94525 = c[2]; Value h4_94526 = c[3]; 
double c2_94527 = (Jmin(num(w_94525), num(h4_94526)) * 0.24);
return glue({TX(278), Value(((num(x_94523) - (num(w_94525) / 2.0)) + c2_94527)), TX(1), Value((num(y_94524) - (num(h4_94526) / 2.0))), TX(2594), Value((num(w_94525) - (2.0 * c2_94527))), TX(2639), Value(c2_94527), TX(1), Value(c2_94527), TX(2595), Value((num(h4_94526) - (2.0 * c2_94527))), TX(2639), Value((-c2_94527)), TX(1), Value(c2_94527), TX(2594), Value(((2.0 * c2_94527) - num(w_94525))), TX(2639), Value((-c2_94527)), TX(1), Value((-c2_94527)), TX(2595), Value(((2.0 * c2_94527) - num(h4_94526))), TX(280)});
}
// F7 132757
Value f16014(double d_94600) { Globals& G = *now_; 
return ({ const Value t222595[] = {glue({TX(2615), Value((67.4 - d_94600)), TX(12305), Value((67.4 - d_94600)), TX(12306), Value((67.2 - d_94600)), TX(12307), Value((65.4 - d_94600)), TX(12308), Value((65.2 - d_94600)), TX(12309), Value((65.4 - d_94600)), TX(2616), Value((86.0 + d_94600)), TX(1), Value((65.6 - d_94600)), TX(249), Value((88.6 + d_94600)), TX(12310), Value((89.0 + d_94600)), TX(9087), Value((89.2 + d_94600)), TX(12311), Value((89.0 + d_94600)), TX(1), Value((82.6 + d_94600)), TX(249), Value((87.4 + d_94600)), TX(1), Value((83.6 + d_94600)), TX(12312), Value((83.7 + d_94600)), TX(11361), Value((84.3 + d_94600)), TX(9208), Value((84.4 + d_94600)), TX(2644), Value((84.4 + d_94600))})}; call(G.sym_4251, undefined, t222595, uint32_t(1)); });
}
// p 133360
Value f16035(Value r_94761, double t_94762, double c2_94757, double s2_94758) { 
return glue({({ const Value t223678 = Value(((num(r_94761) * c2_94757) - (t_94762 * s2_94758))); ({ const Value t223679[] = {Value(2.0)}; invoke(t223678, NM(201), SITE(141948), t223679, uint32_t(1)); }); }), TX(1), ({ const Value t223680 = Value(((num(r_94761) * s2_94758) + (t_94762 * c2_94757))); ({ const Value t223681[] = {Value(2.0)}; invoke(t223680, NM(201), SITE(141949), t223681, uint32_t(1)); }); })});
}
// D10 136426
Value f16173(double m3_95670, double w_95671, Value L3_95665) { Globals& G = *now_; 
return glue({TX(278), ({ const Value t229348[] = {Value((m3_95670 - w_95671))}; call(G.N5_4370, undefined, t229348, uint32_t(1)); }), TX(1), ({ const Value t229349[] = {Value((num(L3_95665) - 31.0))}; call(G.N5_4370, undefined, t229349, uint32_t(1)); }), TX(259), ({ const Value t229350[] = {Value((m3_95670 + w_95671))}; call(G.N5_4370, undefined, t229350, uint32_t(1)); }), TX(1), ({ const Value t229351[] = {Value((num(L3_95665) - 31.0))}; call(G.N5_4370, undefined, t229351, uint32_t(1)); }), TX(279), ({ const Value t229352[] = {Value((m3_95670 + w_95671))}; call(G.N5_4370, undefined, t229352, uint32_t(1)); }), TX(1), ({ const Value t229353[] = {Value((num(L3_95665) - 20.0))}; call(G.N5_4370, undefined, t229353, uint32_t(1)); }), TX(249), ({ const Value t229354[] = {Value(m3_95670)}; call(G.N5_4370, undefined, t229354, uint32_t(1)); }), TX(1), ({ const Value t229355[] = {Value((num(L3_95665) - 19.0))}; call(G.N5_4370, undefined, t229355, uint32_t(1)); }), TX(279), ({ const Value t229356[] = {Value((m3_95670 - w_95671))}; call(G.N5_4370, undefined, t229356, uint32_t(1)); }), TX(1), ({ const Value t229357[] = {Value((num(L3_95665) - 20.0))}; call(G.N5_4370, undefined, t229357, uint32_t(1)); }), TX(249), ({ const Value t229358[] = {Value((m3_95670 - w_95671))}; call(G.N5_4370, undefined, t229358, uint32_t(1)); }), TX(1), ({ const Value t229359[] = {Value((num(L3_95665) - 31.0))}; call(G.N5_4370, undefined, t229359, uint32_t(1)); }), TX(280)});
}
// COLOUR 136780
Value w16215(const Call& c) { Globals& G = *now_; (void)c;     Value i_95886 = c[0]; Value v_95887 = c[1]; 
Value p_95888 = ({ const Value t229816 = ({ const Value t229815[] = {i_95886, v_95887}; call(G.paintOf_938, undefined, t229815, uint32_t(2)); }); truthy(t229816) ? t229816 : Value(object()); });
return listed({({ const Value t229817[] = {(truthy(({ const Value t229818 = regex(TX(13523), ""); ({ const Value t229819[] = {({ const Value t229820 = get(p_95888, NM(167), SITE(143997)); truthy(t229820) ? t229820 : TX(2); })}; invoke(t229818, NM(88), SITE(143998), t229819, uint32_t(1)); }); })) ? get(p_95888, NM(167), SITE(143996)) : TX(13522))}; call(G.hex7_4390, undefined, t229817, uint32_t(1)); }), (truthy(get(p_95888, NM(13), SITE(144002))) ? ({ const Value t229821[] = {get(p_95888, NM(13), SITE(143999))}; call(G.hex7_4390, undefined, t229821, uint32_t(1)); }) : (truthy(get(p_95888, NM(534), SITE(144001))) ? ({ const Value t229822[] = {get(p_95888, NM(534), SITE(144000))}; call(G.hex7_4390, undefined, t229822, uint32_t(1)); }) : null))});
}
// function 136787
Value w16217(const Call& c) { (void)c;   const Value b_95890 = c.fn->held_()[0]; const Value k_95891 = c.fn->held_()[1];  Value v_95892 = c[0]; Value i_95893 = c[1]; 
return add(v_95892, Value((num(element(b_95890, i_95893)) * num(k_95891))));
}
// lean3 137311
Value w16309(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ Value t230469; t230469 = ({ const Value t230470 = G.spare2_4414; if (t230470.none()) goto L230468; invoke(t230470, NM(3358), SITE(144545), nullptr, uint32_t(0)); }); L230468: t230469; });
(void)({ Value t230472; t230472 = ({ const Value t230473 = G.spare22_4415; if (t230473.none()) goto L230471; invoke(t230473, NM(3358), SITE(144546), nullptr, uint32_t(0)); }); L230471: t230472; });
(void)(G.spare2_4414 = (G.spare22_4415 = null));
return undefined;
}
// function 139453
Value w16474(const Call& c) { Globals& G = *now_; (void)c;   const Value o_97180 = c.fn->held_()[0]; const Value H6_97173 = c.fn->held_()[1];   
return ({ const Value t233121[] = {o_97180, H6_97173}; call(G.stands2_4528, undefined, t233121, uint32_t(2)); });
}
// look 140330
Value w16557(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value st4_97644 = c[0]; Value cock_97645 = c[1]; Value hood_97646 = c[2]; Value back5_97647 = c[3]; Value off3_97648 = c[4]; Value up6_97649 = c[5]; 
Value W9_97650 = get(st4_97644, NM(1481), SITE(147582));
if (!truthy(W9_97650)) {
return null;
}
Value e_97651 = (truthy(({ const Value t234057 = cock_97645; truthy(t234057) ? t234057 : hood_97646; })) ? listed({off3_97648, up6_97649, Value((-num(back5_97647)))}) : listed({Value(0.0), up6_97649, Value((-num(back5_97647)))})); Value q2_97652 = Value(object());
Value J4_97653 = ({ const Value t234058 = W9_97650; ({ const Value t234059[] = {(truthy(cock_97645) ? TX(13588) : (truthy(hood_97646) ? TX(2485) : TX(655))), e_97651, q2_97652}; invoke(t234058, NM(130), SITE(147583), t234059, uint32_t(3)); }); });
if (!truthy(J4_97653)) {
return null;
}
if (truthy(({ const Value t234060 = cock_97645; !truthy(t234060) ? t234060 : Value(equal(get(get(W9_97650, NM(167), SITE(147584)), NM(57), SITE(147585)), TX(1572))); }))) {
(void)(J4_97653 = ({ const Value t234061 = W9_97650; ({ const Value t234062[] = {J4_97653, e_97651, Value(({ Value t234063 = get(get(W9_97650, NM(543), SITE(147586)), NM(260), SITE(147587)); (num(t234063) - num(get(get(W9_97650, NM(167), SITE(147588)), NM(731), SITE(147589)))); }))}; invoke(t234061, NM(3424), SITE(147590), t234062, uint32_t(3)); }); }));
}
Value a2_97654 = get(({ const Value t234064 = get(self, NM(1474), SITE(147591)); ({ const Value t234065[] = {get(st4_97644, NM(78), SITE(147592)), Value(object())}; invoke(t234064, NM(54), SITE(147593), t234065, uint32_t(2)); }); }), NM(134), SITE(147594)); double c2_97655 = std::cos(num(a2_97654)); double s2_97656 = std::sin(num(a2_97654)); Value E2_97657 = get(self, NM(957), SITE(147595));
(void)({ const Value t234066 = E2_97657; const Value t234067 = Value(0.0); const Value t234068 = element(t234066, t234067); const Value t234069 = add(t234068, Value(({ double t234070 = (c2_97655 * num(get(J4_97653, NM(165), SITE(147596)))); (t234070 + (s2_97656 * num(get(J4_97653, NM(208), SITE(147597))))); }))); put(t234066, t234067, t234069); t234069; });
(void)({ const Value t234071 = E2_97657; const Value t234072 = Value(1.0); const Value t234073 = element(t234071, t234072); const Value t234074 = add(t234073, get(J4_97653, NM(573), SITE(147598))); put(t234071, t234072, t234074); t234074; });
(void)({ const Value t234075 = E2_97657; const Value t234076 = Value(2.0); const Value t234077 = element(t234075, t234076); const Value t234078 = add(t234077, Value(({ double t234079 = (s2_97656 * num(get(J4_97653, NM(165), SITE(147599)))); (t234079 - (c2_97655 * num(get(J4_97653, NM(208), SITE(147600))))); }))); put(t234075, t234076, t234078); t234078; });
return J4_97653;
}
// function 140587
Value w16575(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value s2_97681 = c.fn->held_()[0]; const Value back5_97693 = c.fn->held_()[1]; const Value here3_97714 = c.fn->held_()[2]; const Value open__97715 = c.fn->held_()[3]; const Value L3_97713 = c.fn->held_()[4];   
return ({ double t234869 = ((num(s2_97681) - num(back5_97693)) - 6.0); f5014(self, s2_97681, t234869, (truthy(get(here3_97714, NM(487), SITE(148388))) ? 0.0 : ({ Value t234868 = ({ const Value t234866 = get(open__97715, NM(141), SITE(148386)); truthy(t234866) ? t234866 : Value(0.0); }); (num(t234868) * (1.0 - num(({ const Value t234867 = get(open__97715, NM(1039), SITE(148387)); truthy(t234867) ? t234867 : Value(0.0); })))); })), L3_97713); });
}
// function 140684
Value w16592(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value st4_97677 = c.fn->held_()[0]; const Value lit7_97721 = c.fn->held_()[1];   
return f4035(self, st4_97677, lit7_97721);
}
// l 141311
Value w16661(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_98298 = c[0]; Value t235957 = c[1]; if (t235957.undef()) t235957 = Value(0.4); Value w_98299 = t235957; Value t235958 = c[2]; if (t235958.undef()) t235958 = TX(260); Value col_98300 = t235958; Value t235959 = c[3]; if (t235959.undef()) t235959 = Value(0.8); Value a2_98301 = t235959; Value t235960 = c[4]; if (t235960.undef()) t235960 = Value(0.0); Value o_98302 = t235960; 
(void)({ const Value t235961 = get(self, NM(797), SITE(149255)); ({ const Value t235962[] = {({ const Value t235963 = self; ({ const Value t235964[] = {t_98298, Value(false), o_98302}; invoke(t235963, NM(253), SITE(149256), t235964, uint32_t(3)); }); }), w_98299, col_98300, a2_98301}; invoke(t235961, NM(210), SITE(149257), t235962, uint32_t(4)); }); });
return undefined;
}
// function 142384
Value w16753(const Call& c) { (void)c;     const Value t237460 = listOf(c[0]); Value u_98675 = element(t237460, 0.0); Value v_98676 = element(t237460, 1.0); 
return listed({u_98675, Value((num(v_98676) - 0.9))});
}
// lights 143060
Value w16802(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_98821 = c[0]; Value L3_98822 = c[1]; Value a2_98823 = restArgs(c, 2); 
(void)({ const Value t238212 = a2_98823; set(self, NM(85), t238212, SITE(150397)); t238212; });
return undefined;
}
// turn5 144718
Value w16926(const Call& c) { (void)c;     Value to2_99397 = c[0]; Value t239623 = c[1]; if (t239623.undef()) t239623 = Value(0.45); Value d_99398 = t239623; 
return made(SHAPE(2261), {TX(1954), to2_99397, d_99398});
}
// act 144719
Value w16927(const Call& c) { (void)c;     Value n3_99399 = c[0]; Value d_99400 = c[1]; 
return made(SHAPE(2262), {TX(13876), n3_99399, d_99400});
}
// over_ 146865
Value w17074(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value h4_100475 = c[0]; Value L3_100476 = c[1]; 
Value m3_100477 = get(self, NM(270), SITE(154527)); Value C6_100478 = get(self, NM(167), SITE(154528)); double x12_100479 = (num(get(C6_100478, NM(59), SITE(154529))) / 2.0); double hc_100480 = (num(get(C6_100478, NM(209), SITE(154530))) * 0.42); double R22_100481 = (({ double t243090 = Jpow(num(get(C6_100478, NM(59), SITE(154531))), 2.0); (t243090 + Jpow(num(get(C6_100478, NM(209), SITE(154532))), 2.0)); }) / 12.0); Value box10_100482 = listed({listed({Value((-x12_100479)), Value(0.25)}), listed({get(C6_100478, NM(731), SITE(154533)), Value(0.0)}), listed({get(C6_100478, NM(392), SITE(154534)), Value(0.0)}), listed({Value(x12_100479), Value(0.3)}), listed({Value(((-x12_100479) * 0.72)), Value((num(get(C6_100478, NM(209), SITE(154535))) * 0.72))}), listed({Value(((-x12_100479) * 0.25)), get(C6_100478, NM(209), SITE(154536))}), listed({Value((x12_100479 * 0.2)), get(C6_100478, NM(209), SITE(154537))}), listed({Value((x12_100479 * 0.8)), Value((num(get(C6_100478, NM(209), SITE(154538))) * 0.62))})}); double S37_100483 = std::sin(num(get(m3_100477, NM(562), SITE(154539)))); double K_100484 = std::cos(num(get(m3_100477, NM(562), SITE(154540))));
double low9_100485 = 1000000000.0; double at15_100486 = 0.0;
for (Walk t243091(box10_100482); t243091.next();) { const Value t243092 = listOf(t243091.now()); Value a2_100490 = element(t243092, 0.0); Value b_100491 = element(t243092, 1.0);
{
double y_100492 = ({ double t243093 = (num(a2_100490) * S37_100483); (t243093 + (num(b_100491) * K_100484)); });
if ((y_100492 < low9_100485)) {
{
(void)(low9_100485 = y_100492);
(void)(at15_100486 = ({ double t243094 = (num(a2_100490) * K_100484); (t243094 - (num(b_100491) * S37_100483)); }));
}
}
}
}
double cx_100487 = ((-hc_100480) * S37_100483); double d_100488 = (cx_100487 - at15_100486); Value was_100489 = get(self, NM(215), SITE(154541));
(void)({ const double t243095 = (-low9_100485); set(self, NM(805), Value(t243095), SITE(154542)); t243095; });
(void)({ const Value t243096 = m3_100477; const Value t243098 = get(t243096, NM(3603), SITE(154543)); const Value t243099 = add(t243098, Value(((((-G.G15_4744) * d_100488) / ((R22_100481 + (d_100488 * d_100488)) + ((hc_100480 * hc_100480) * 0.5))) * num(h4_100475)))); set(t243096, NM(3603), t243099, SITE(154544)); t243099; });
if ((!truthy(get(self, NM(922), SITE(154545))) && less(get(m3_100477, NM(562), SITE(154546)), Value(1.35), 0))) {
(void)({ const Value t243100 = m3_100477; const Value t243102 = get(t243100, NM(3603), SITE(154547)); const Value t243103 = add(t243102, Value((6.5 * num(h4_100475)))); set(t243100, NM(3603), t243103, SITE(154548)); t243103; });
}
if ((!equal(was_100489, ({ 0.0; undefined; })) && (std::fabs((at15_100486 - num(was_100489))) > 0.5))) {
{
(void)({ const Value t243104 = m3_100477; const Value t243106 = get(t243104, NM(3603), SITE(154549)); const double t243107 = (num(t243106) * 0.52); set(t243104, NM(3603), Value(t243107), SITE(154550)); t243107; });
if (less(get(m3_100477, NM(562), SITE(154551)), Value(1.2), 1)) {
{
(void)({ const double t243108 = 1.0; set(self, NM(922), Value(t243108), SITE(154552)); t243108; });
{ double i_100493 = 0.0;
for (; (i_100493 < 6.0); (i_100493 = (i_100493 + 1.0))) {
(void)({ const Value t243110 = L3_100476; ({ const Value t243111[] = {Value(5.0), ({ Value t243112 = get(m3_100477, NM(7), SITE(154553)); add(t243112, Value(at15_100486)); }), Value(0.05), Value((num(get(m3_100477, NM(2718), SITE(154554))) * 0.5)), Value(0.6), Value(1.4), Value(1.2)}; invoke(t243110, NM(949), SITE(154555), t243111, uint32_t(7)); }); });
} }
{ double i_100494 = 0.0;
for (; (i_100494 < 5.0); (i_100494 = (i_100494 + 1.0))) {
(void)({ const Value t243114 = L3_100476; ({ const Value t243115[] = {((i_100494 < 3.0) ? get(G.BIT_3881, NM(3236), SITE(154556)) : get(G.BIT_3881, NM(301), SITE(154557))), ({ Value t243116 = get(m3_100477, NM(7), SITE(154558)); add(t243116, Value(at15_100486)); }), Value(0.3), Value(({ Value t243118 = get(m3_100477, NM(2718), SITE(154559)); (num(t243118) * (0.4 + (0.5 * num(({ const Value t243117[] = {Value(i_100494)}; call(G.rand_4745, undefined, t243117, uint32_t(1)); }))))); })), Value((1.5 + (2.0 * num(({ const Value t243119[] = {Value((i_100494 + 3.0))}; call(G.rand_4745, undefined, t243119, uint32_t(1)); }))))), Value((0.06 + (0.1 * num(({ const Value t243120[] = {Value(i_100494)}; call(G.rand_4745, undefined, t243120, uint32_t(1)); }))))), Value(0.04)}; invoke(t243114, NM(3239), SITE(154560), t243115, uint32_t(7)); }); });
} }
}
}
}
}
(void)({ const double t243121 = at15_100486; set(self, NM(215), Value(t243121), SITE(154561)); t243121; });
(void)({ const Value t243122 = m3_100477; const Value t243124 = get(t243122, NM(562), SITE(154562)); const Value t243125 = add(t243124, Value((num(get(m3_100477, NM(3603), SITE(154563))) * num(h4_100475)))); set(t243122, NM(562), t243125, SITE(154564)); t243125; });
(void)({ const Value t243126 = m3_100477; const Value t243128 = get(t243126, NM(3603), SITE(154565)); const double t243129 = (num(t243128) * (1.0 - (0.6 * num(h4_100475)))); set(t243126, NM(3603), Value(t243129), SITE(154566)); t243129; });
(void)({ const double t243132 = Jmax(0.0, ({ Value t243131 = get(m3_100477, NM(2718), SITE(154567)); (num(t243131) - (({ double t243130 = (truthy(get(self, NM(922), SITE(154568))) ? 0.42 : 0.05); (t243130 * G.G15_4744); }) * num(h4_100475))); })); set(m3_100477, NM(2718), Value(t243132), SITE(154569)); t243132; });
(void)({ const Value t243133 = m3_100477; const Value t243135 = get(t243133, NM(7), SITE(154570)); const Value t243136 = add(t243135, Value((num(get(m3_100477, NM(2718), SITE(154571))) * num(h4_100475)))); set(t243133, NM(7), t243136, SITE(154572)); t243136; });
return undefined;
}
// constructor 147327
Value w17104(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value tour2_100788 = c[0]; 
(void)({ const Value t243672 = tour2_100788; set(self, NM(160), t243672, SITE(155022)); t243672; });
(void)({ const Value t243673 = null; set(self, NM(1428), t243673, SITE(155023)); t243673; });
(void)({ const double t243674 = 0.0; set(self, NM(87), Value(t243674), SITE(155024)); t243674; });
(void)({ const Value t243676 = ({ const Value t243675[] = {Value(2.0), Value(1.2)}; construct(G.Pace_38, t243675, uint32_t(2)); }); set(self, NM(517), t243676, SITE(155025)); t243676; });
(void)({ const double t243677 = 0.0; set(self, NM(1314), Value(t243677), SITE(155026)); t243677; });
(void)({ const double t243678 = 0.0; set(self, NM(1597), Value(t243678), SITE(155027)); t243678; });
(void)({ const Value t243679 = construct(G.Cab_4632, nullptr, uint32_t(0)); set(self, NM(1491), t243679, SITE(155028)); t243679; });
(void)({ const Value t243680 = construct(G.Glass2_4644, nullptr, uint32_t(0)); set(self, NM(301), t243680, SITE(155029)); t243680; });
(void)({ const double t243681 = 0.0; set(self, NM(413), Value(t243681), SITE(155030)); t243681; });
return self;
}
// waits 147358
Value w17108(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(self, NM(2212), SITE(155046)))) {
return made(SHAPE(2294), {get(self, NM(2212), SITE(155047))});
}
if ((!truthy(({ const Value t243695 = self; invoke(t243695, NM(1448), SITE(155048), nullptr, uint32_t(0)); })) && less(get(self, NM(87), SITE(155049)), Value(0.0), 2))) {
return null;
}
Value A3_100790 = get(self, NM(1428), SITE(155050));
if (truthy(get(self, NM(2155), SITE(155051)))) {
return made(SHAPE(555), {Value(1.0)});
}
if (!truthy(({ const Value t243696 = self; invoke(t243696, NM(1448), SITE(155052), nullptr, uint32_t(0)); }))) {
return null;
}
return made(SHAPE(2196), {({ const Value t243697[] = {A3_100790, ({ const Value t243698 = get(self, NM(3616), SITE(155053)); truthy(t243698) ? t243698 : Value(0.0); }), get(self, NM(220), SITE(155054))}; call(G.parts2_250, undefined, t243697, uint32_t(3)); })});
}
// dot3 148146
Value f17183(Value m3_101194, Value y_101195, Value c2_101196, Value big4_101197, Value x_101170, double P16_101179, Value FIN_101174, Value end_101173, double W9_101180) { 
double p_101198 = f17180(m3_101194, P16_101179, FIN_101174, end_101173, W9_101180);
(void)({ const Value t245173 = c2_101196; set(x_101170, NM(27), t245173, SITE(156608)); t245173; });
(void)({ const Value t245174 = x_101170; ({ const Value t245175[] = {Value(f17180(Value(0.0), P16_101179, FIN_101174, end_101173, W9_101180)), Value((num(y_101195) - (truthy(big4_101197) ? 0.5 : 0.0))), Value((p_101198 - f17180(Value(0.0), P16_101179, FIN_101174, end_101173, W9_101180))), Value((truthy(big4_101197) ? 3.0 : 2.0))}; invoke(t245174, NM(46), SITE(156609), t245175, uint32_t(4)); }); });
double q2_101199 = (truthy(big4_101197) ? 1.35 : 1.1);
(void)({ const Value t245176 = x_101170; invoke(t245176, NM(186), SITE(156610), nullptr, uint32_t(0)); });
(void)({ const Value t245177 = x_101170; ({ const Value t245178[] = {Value((p_101198 + (6.0 * q2_101199))), add(y_101195, Value(0.7))}; invoke(t245177, NM(193), SITE(156611), t245178, uint32_t(2)); }); });
(void)({ const Value t245179 = x_101170; ({ const Value t245180[] = {Value((p_101198 - (5.0 * q2_101199))), Value((num(add(y_101195, Value(0.7))) - (4.5 * q2_101199)))}; invoke(t245179, NM(192), SITE(156612), t245180, uint32_t(2)); }); });
(void)({ const Value t245181 = x_101170; ({ const Value t245182[] = {Value((p_101198 - (5.0 * q2_101199))), add(add(y_101195, Value(0.7)), Value((4.5 * q2_101199)))}; invoke(t245181, NM(192), SITE(156613), t245182, uint32_t(2)); }); });
(void)({ const Value t245183 = x_101170; invoke(t245183, NM(188), SITE(156614), nullptr, uint32_t(0)); });
return undefined;
}
// naming 148799
Value w17274(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value c2_101409 = ({ Value t245839 = get(get(self, NM(3637), SITE(157254)), NM(1434), SITE(157255)); element(t245839, get(self, NM(148), SITE(157256))); }); Value s2_101410 = get(c2_101409, NM(1208), SITE(157257)); Value el2_101411 = ({ const Value t245840 = get(self, NM(84), SITE(157258)); ({ const Value t245841[] = {TX(14103)}; invoke(t245840, NM(2439), SITE(157259), t245841, uint32_t(1)); }); });
(void)({ const Value t245845 = glue({TX(14104), Value(G.LONG9_4800), TX(14105), ({ const Value t245842[] = {get(s2_101410, NM(65), SITE(157260))}; call(G.h_4805, undefined, t245842, uint32_t(1)); }), TX(14106), ({ const Value t245843[] = {({ const Value t245844[] = {get(c2_101409, NM(148), SITE(157261))}; call(G.own7_4803, undefined, t245844, uint32_t(1)); })}; call(G.h_4805, undefined, t245843, uint32_t(1)); }), TX(4879)}); set(el2_101411, NM(92), t245845, SITE(157262)); t245845; });
Value f3_101412 = get(el2_101411, NM(3656), SITE(157263));
Box* over23_101413 = box(Value(false));
(void)({ const Value t245846 = f3_101412; invoke(t245846, NM(3522), SITE(157264), nullptr, uint32_t(0)); });
(void)({ const Value t245847 = f3_101412; invoke(t245847, NM(3679), SITE(157265), nullptr, uint32_t(0)); });
Value done2_101414 = Value(function(w17275, "done2", 1, {Value(reinterpret_cast<uint64_t>(over23_101413), 0), c2_101409, f3_101412, self}, 2));
(void)({ const Value t245848 = Value(function(w17276, "", 1, {done2_101414}, 2)); set(f3_101412, NM(3680), t245848, SITE(157266)); t245848; });
(void)({ const Value t245849 = Value(function(w17277, "", 0, {done2_101414}, 2)); set(f3_101412, NM(3681), t245849, SITE(157267)); t245849; });
return undefined;
}
// young2 149830
Value w17366(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const bool shock_101689 = truthy(c.fn->held_()[0]);  Value v2_101694 = c[0]; 
return Value((!shock_101689 && (({ Value t247088 = get(self, NM(160), SITE(158461)); (num(t247088) - num(get(v2_101694, NM(139), SITE(158462)))); }) < 1.6)));
}
// function 150205
Value w17435(const Call& c) { Globals& G = *now_; (void)c;     Value e_101860 = c[0]; 
return Value((({ double t247757 = ({ Value t247754 = ({ const Value t247752[] = {e_101860, TX(14167), TX(14164)}; call(G.at13_4849, undefined, t247752, uint32_t(3)); }); (num(t247754) * num(({ Value t247753 = get(e_101860, NM(3775), SITE(159040)); add(t247753, get(e_101860, NM(357), SITE(159041))); }))); }); (t247757 * num(({ const Value t247755 = e_101860; ({ const Value t247756[] = {Value(130.0), Value(214.0), Value(8.0)}; invoke(t247755, NM(427), SITE(159042), t247756, uint32_t(3)); }); }))); }) * 1.2));
}
// function 150225
Value w17454(const Call& c) { Globals& G = *now_; (void)c;     Value e_101879 = c[0]; 
return Value((({ double t247909 = ({ Value t247906 = ({ const Value t247903[] = {e_101879, TX(2004), TX(6965)}; call(G.at13_4849, undefined, t247903, uint32_t(3)); }); (num(t247906) * num(({ Value t247905 = ({ Value t247904 = get(e_101879, NM(3775), SITE(159111)); add(t247904, get(e_101879, NM(3774), SITE(159112))); }); add(t247905, Value((0.8 * num(get(e_101879, NM(357), SITE(159113)))))); }))); }); (t247909 * num(({ const Value t247907 = e_101879; ({ const Value t247908[] = {Value(244.0), Value(288.0), Value(7.0)}; invoke(t247907, NM(427), SITE(159114), t247908, uint32_t(3)); }); }))); }) * 1.5));
}
// function 150298
Value w17522(const Call& c) { Globals& G = *now_; (void)c;     Value e_101947 = c[0]; 
return Value((({ Value t248346 = ({ Value t248344 = ({ const Value t248341 = e_101947; ({ const Value t248342[] = {TX(8402)}; invoke(t248341, NM(54), SITE(159328), t248342, uint32_t(1)); }); }); add(t248344, ({ const Value t248343[] = {e_101947, TX(8352)}; call(G.at13_4849, undefined, t248343, uint32_t(2)); })); }); (num(t248346) * num(({ Value t248345 = get(e_101947, NM(298), SITE(159329)); add(t248345, Value((0.5 * num(get(e_101947, NM(3775), SITE(159330)))))); }))); }) * 0.35));
}
// function 150387
Value w17606(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_102030 = c.fn->held_()[0]; const Value b_102031 = c.fn->held_()[1]; const Value t_102032 = c.fn->held_()[2];  Value e_102033 = c[0]; 
return Value(({ double t248990 = ({ Value t248988 = ({ const Value t248986[] = {e_102033, a2_102030, b_102031, Value(0.4)}; call(G.hours_4850, undefined, t248986, uint32_t(4)); }); (num(t248988) * num(({ const Value t248987[] = {get(e_102033, NM(142), SITE(159622)), t_102032, add(t_102032, Value(5.0))}; call(G.up3_4847, undefined, t248987, uint32_t(3)); }))); }); (t248990 * (1.0 - num(({ const Value t248989[] = {Value((num(get(e_102033, NM(141), SITE(159623))) * 4.0))}; call(G.lim3_4846, undefined, t248989, uint32_t(1)); })))); }));
}
// function 150492
Value w17652(const Call& c) { (void)c;     Value e_102085 = c[0]; 
return Value((({ double t249162 = ({ Value t249160 = ({ const Value t249156 = e_102085; ({ const Value t249157[] = {Value(285.0), Value(325.0), Value(8.0)}; invoke(t249156, NM(427), SITE(159693), t249157, uint32_t(3)); }); }); (num(t249160) * num(({ const Value t249158 = e_102085; ({ const Value t249159[] = {TX(257), TX(14167), TX(1899)}; invoke(t249158, NM(54), SITE(159694), t249159, uint32_t(3)); }); }))); }); (t249162 * num(({ Value t249161 = get(e_102085, NM(298), SITE(159695)); add(t249161, get(e_102085, NM(3775), SITE(159696))); }))); }) * 0.7));
}
// function 150591
Value w17744(const Call& c) { (void)c;     Value e_102177 = c[0]; 
return Value((({ Value t249787 = ({ const Value t249783 = e_102177; ({ const Value t249784[] = {TX(14175), TX(79), TX(251)}; invoke(t249783, NM(54), SITE(160047), t249784, uint32_t(3)); }); }); (num(t249787) * num(({ const Value t249785 = e_102177; ({ const Value t249786[] = {Value((-1.0)), Value(3.0)}; invoke(t249785, NM(410), SITE(160048), t249786, uint32_t(2)); }); }))); }) * 1.1));
}
// function 150594
Value w17747(const Call& c) { (void)c;     Value e_102180 = c[0]; 
return Value((({ double t249809 = ({ Value t249806 = ({ const Value t249802 = e_102180; ({ const Value t249803[] = {TX(14175), TX(2139)}; invoke(t249802, NM(54), SITE(160055), t249803, uint32_t(2)); }); }); (num(t249806) * num(({ const Value t249804 = e_102180; ({ const Value t249805[] = {Value((-2.0)), Value(3.0)}; invoke(t249804, NM(410), SITE(160056), t249805, uint32_t(2)); }); }))); }); (t249809 * num(add(Value(0.3), ({ const Value t249807 = e_102180; ({ const Value t249808[] = {Value(35.0), Value(200.0)}; invoke(t249807, NM(427), SITE(160057), t249808, uint32_t(2)); }); })))); }) * 1.4));
}
// function 150608
Value w17768(const Call& c) { (void)c;     Value e_102201 = c[0]; 
return Value(({ double t249976 = ({ Value t249973 = ({ const Value t249969 = e_102201; ({ const Value t249970[] = {Value(2.0), Value(10.0)}; invoke(t249969, NM(410), SITE(160144), t249970, uint32_t(2)); }); }); (num(t249973) * num(({ const Value t249971 = e_102201; ({ const Value t249972[] = {TX(8402)}; invoke(t249971, NM(54), SITE(160145), t249972, uint32_t(1)); }); }))); }); (t249976 * num(({ const Value t249974 = e_102201; ({ const Value t249975[] = {Value(38.0)}; invoke(t249974, NM(71), SITE(160146), t249975, uint32_t(1)); }); }))); }));
}
// function 151853
Value w17930(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value id_102766 = c.fn->held_()[0];  Value x_102769 = c[0]; 
if (!truthy(x_102769)) {
(void)({ const Value t252177 = get(self, NM(3037), SITE(162198)); ({ const Value t252178[] = {id_102766}; invoke(t252177, NM(533), SITE(162199), t252178, uint32_t(1)); }); });
}
return x_102769;
}
// side7 152567
Value f17999(Value n4_103092, Value p_103093, Value c2_103077) { 
if (!truthy(get(c2_103077, NM(3764), SITE(163232)))) {
return n4_103092;
}
Value s2_103094 = ({ const Value t253231 = c2_103077; invoke(t253231, NM(3764), SITE(163233), nullptr, uint32_t(0)); });
(void)({ const Value t253232 = p_103093; set(get(s2_103094, NM(899), SITE(163234)), NM(532), t253232, SITE(163235)); t253232; });
(void)({ const Value t253233 = n4_103092; ({ const Value t253234[] = {s2_103094}; invoke(t253233, NM(3746), SITE(163236), t253234, uint32_t(1)); }); });
return s2_103094;
}
// go4 153212
Value f18127(Value to2_103453, double v_103454) { if (missing(v_103454)) v_103454 = 1.25; 
return made(SHAPE(2437), {to2_103453, Value(v_103454)});
}
// function 153288
Value w18131(const Call& c) { (void)c;     Value a2_103468 = c[0]; 
return listed({a2_103468, get(a2_103468, NM(7), SITE(164232))});
}
// heading 154402
Value w18210(const Call& c) { (void)c;   const Value a2_103938 = c.fn->held_()[0];   
return a2_103938;
}
// function 157335
Value w18524(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value b_105509 = c.fn->held_()[0];   
return ({ const Value t260301 = self; ({ const Value t260302[] = {Value(num(get(get(b_105509, NM(86), SITE(169982)), NM(78), SITE(169983))))}; invoke(t260301, NM(2455), SITE(169984), t260302, uint32_t(1)); }); });
}
// function 158228
Value w18616(const Call& c) { (void)c;      
return undefined;
}
// lines 159190
Value w18734(const Call& c) { Globals& G = *now_; (void)c;     Value x_105975 = c[0]; 
return ({ Arr* t261386 = array(7); t261386->push(listed({TX(2545), TX(14660), TX(212)})); t261386->push(listed({TX(2), glue({TX(15038), ({ const Value t261387[] = {G.FOOT3_5050}; call(G.cap2_5052, undefined, t261387, uint32_t(1)); }), TX(2888)})})); t261386->push(listed({TX(2), TX(15039)})); t261386->push(listed({TX(2545), TX(14962), TX(14780)})); t261386->push(listed({TX(2545), TX(15040), TX(14780)})); spread(t261386, (equal(get(get(x_105975, NM(253), SITE(171036)), NM(1507), SITE(171037)), TX(14670)) ? listed({listed({TX(2545), TX(15041), TX(6511)})}) : listed({listed({TX(2545), TX(15042), TX(6511)})}))); t261386->push(listed({TX(2545), TX(15043), TX(6511)})); Value{t261386}; });
}
// none 159205
Value w18739(const Call& c) { (void)c;      
return TX(15057);
}
// tease 159375
Value w18796(const Call& c) { (void)c;      
return TX(15243);
}
// act 159394
Value w18800(const Call& c) { (void)c;     Value x_106033 = c[0]; Value k_106034 = c[1]; Value D10_106035 = c[2]; 
(void)({ const Value t261427 = TX(3050); set(get(get(x_106033, NM(78), SITE(171085)), NM(2064), SITE(171086)), NM(76), t261427, SITE(171087)); t261427; });
(void)({ const double t261428 = 1.0; set(get(x_106033, NM(208), SITE(171088)), NM(292), Value(t261428), SITE(171089)); t261428; });
(void)({ const Value t261429 = D10_106035; ({ const Value t261430[] = {get(x_106033, NM(78), SITE(171090))}; invoke(t261429, NM(2580), SITE(171091), t261430, uint32_t(1)); }); });
if (equal(k_106034, TX(257))) {
{
(void)({ const double t261431 = 0.0; set(get(x_106033, NM(208), SITE(171092)), NM(1808), Value(t261431), SITE(171093)); t261431; });
(void)({ const double t261432 = 1.0; set(get(x_106033, NM(208), SITE(171094)), NM(3994), Value(t261432), SITE(171095)); t261432; });
(void)({ const Value t261433 = D10_106035; ({ const Value t261434[] = {get(x_106033, NM(78), SITE(171096)), TX(14651)}; invoke(t261433, NM(3995), SITE(171097), t261434, uint32_t(2)); }); });
}
}
return undefined;
}
// die 160276
Value w18973(const Call& c) { (void)c;     Value a2_106267 = c[0]; Value b_106268 = c[1]; Value c2_106269 = c[2]; 
double h4_106270 = double(i32(({ double t261701 = ({ double t261700 = (num(a2_106267) * 374761393.0); (t261700 + (num(b_106268) * 668265263.0)); }); (t261701 + (num(c2_106269) * 2147483647.0)); })) | i32(0.0));
(void)(h4_106270 = Jimul(({ double t261702 = h4_106270; double(i32(t261702) ^ i32(double(u32(h4_106270) >> (u32(13.0) & 31)))); }), 1274126177.0));
return Value((double(u32(({ double t261703 = h4_106270; double(i32(t261703) ^ i32(double(u32(h4_106270) >> (u32(16.0) & 31)))); })) >> (u32(0.0) & 31)) / 4294967296.0));
}
// function 160347
Value w18997(const Call& c) { Globals& G = *now_; (void)c;   const Value car3_106323 = c.fn->held_()[0];  Value d_106327 = c[0]; 
return Value(less(lengthOf(({ const Value t261818[] = {car3_106323, d_106327}; call(G.lastRuns_5185, undefined, t261818, uint32_t(2)); }), SITE(171488)), Value(1.0), 1));
}
// no 161735
Value w19256(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106788 = c[0]; Value k_106789 = c[1]; 
(void)({ const Value t263296[] = {s2_106788}; call(G.free2_5266, undefined, t263296, uint32_t(1)); });
Value g_106790 = ({ Value t263297 = get(s2_106788, NM(2016), SITE(172587)); element(t263297, num(k_106789)); });
(void)({ const Value t263298[] = {g_106790, TX(15845)}; call(G.need2_5265, undefined, t263298, uint32_t(2)); });
(void)({ const Value t263299 = get(s2_106788, NM(2016), SITE(172588)); ({ const Value t263300[] = {Value(num(k_106789)), Value(1.0)}; invoke(t263299, NM(349), SITE(172589), t263300, uint32_t(2)); }); });
if (less(get(({ Value t263301 = get(s2_106788, NM(2031), SITE(172590)); element(t263301, get(g_106790, NM(1823), SITE(172591))); }), NM(2122), SITE(172592)), Value(2.0), 1)) {
(void)({ const Value t263302 = ({ Value t263306 = get(s2_106788, NM(2031), SITE(172593)); element(t263306, get(g_106790, NM(1823), SITE(172594))); }); const Value t263304 = get(t263302, NM(2122), SITE(172595)); const Value t263305 = add(t263304, Value(1.0)); set(t263302, NM(2122), t263305, SITE(172596)); t263305; });
}
return undefined;
}
// finalNote 161839
Value w19278(const Call& c) { Globals& G = *now_; (void)c;     Value c2_106835 = c[0]; Value f3_106836 = c[1]; Value who3_106837 = c[2]; 
Value k_106838 = ({ Value t263423 = G.CARS4_5089; element(t263423, get(c2_106835, NM(148), SITE(172701))); }); Value best2_106839 = (less(get(k_106838, NM(793), SITE(172703)), Value(0.02), 1) ? get(k_106838, NM(2004), SITE(172702)) : Value(1.0));
if (truthy(get(c2_106835, NM(2005), SITE(172704)))) {
return (!equal(best2_106839, f3_106836) ? TX(15888) : (equal(f3_106836, Value(1.0)) ? TX(15889) : glue({TX(15890), ({ const Value t263424[] = {get(k_106838, NM(793), SITE(172705))}; call(G.sec5_5080, undefined, t263424, uint32_t(1)); }), TX(3334)})));
}
return (equal(who3_106837, TX(2967)) ? element(made(SHAPE(2561), {TX(15891), TX(15892), TX(15893)}), f3_106836) : element(made(SHAPE(2561), {glue({TX(15894), ({ const Value t263425[] = {get(c2_106835, NM(148), SITE(172706)), (equal(({ const Value t263426[] = {get(c2_106835, NM(148), SITE(172707))}; call(G.bodyOf_119, undefined, t263426, uint32_t(1)); }), Value(12.0)) ? TX(15895) : TX(15896)), TX(15897)}; call(G.by2_5106, undefined, t263425, uint32_t(3)); }), TX(15898)}), TX(15899), TX(15900)}), f3_106836));
}
// weekText 161849
Value w19282(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106844 = c[0]; 
return ({ const Value t263437 = ({ const Value t263436[] = {s2_106844}; call(G.weekSum_5277, undefined, t263436, uint32_t(1)); }); ({ const Value t263438[] = {Value(function(w19283, "", 1, {s2_106844}, 2))}; invoke(t263437, NM(16), SITE(172724), t263438, uint32_t(1)); }); });
}
// tripFuel 161995
Value w19304(const Call& c) { Globals& G = *now_; (void)c;     Value q2_106883 = c[0]; Value car3_106884 = c[1]; 
return (!equal(get(q2_106883, NM(298), SITE(172795)), TX(3047)) ? Value(0.0) : ({ const Value t263524 = ({ Value t263523 = made(SHAPE(2565), {Value(40.0), Value(35.0), Value(5.0)}); element(t263523, get(({ Value t263522 = G.CARS4_5089; element(t263522, get(car3_106884, NM(148), SITE(172793))); }), NM(57), SITE(172794))); }); truthy(t263524) ? t263524 : Value(10.0); }));
}
// pays 162896
Value w19334(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106950 = c[0]; Value v_106951 = c[1]; 
return Value(Jround((num(v_106951) * num(({ Value t263651 = G.LEVELPAY_5128; element(t263651, get(s2_106950, NM(454), SITE(172911))); })))));
}
// function 162996
Value w19365(const Call& c) { (void)c;     Value c2_107013 = c[0]; 
return ({ const Value t263865 = get(c2_107013, NM(1997), SITE(173169)); !truthy(t263865) ? t263865 : Value(less(get(get(c2_107013, NM(1997), SITE(173170)), NM(12), SITE(173171)), Value(0.0), 1)); });
}
// function 162998
Value w19373(const Call& c) { (void)c;     Value x_107022 = c[0]; 
return element(x_107022, 1.0);
}
// function 163045
Value w19379(const Call& c) { Globals& G = *now_; (void)c;   const Value l_107048 = c.fn->held_()[0];  Value q2_107059 = c[0]; 
return Value(Jpow((num(q2_107059) - ({ Value t264189 = ({ const Value t264188[] = {l_107048}; call(G.sum3_5077, undefined, t264188, uint32_t(1)); }); (num(t264189) / num(lengthOf(l_107048, SITE(173523)))); })), 2.0));
}
// line 163052
Value w19382(const Call& c) { Globals& G = *now_; (void)c;     Value s2_107064 = c[0]; 
Value r_107065 = f5481(s2_107064);
return made(SHAPE(2596), {TX(857), (truthy(get(r_107065, NM(2063), SITE(173526))) ? glue({get(get(r_107065, NM(2063), SITE(173524)), NM(65), SITE(173525))}) : TX(16121)), (truthy(get(r_107065, NM(2134), SITE(173540))) ? glue({TX(16122), ({ const Value t264198[] = {get(r_107065, NM(2134), SITE(173527))}; call(G.sec5_5080, undefined, t264198, uint32_t(1)); }), TX(16123), ({ const Value t264199[] = {get(get(r_107065, NM(2063), SITE(173528)), NM(2134), SITE(173529))}; call(G.sec5_5080, undefined, t264199, uint32_t(1)); }), TX(2849), (({ Value t264202 = get(get(r_107065, NM(1004), SITE(173536)), NM(2139), SITE(173537)); less(t264202, get(get(r_107065, NM(1004), SITE(173538)), NM(2063), SITE(173539)), 1); }) ? glue({TX(16124), ({ const Value t264200[] = {get(get(r_107065, NM(1004), SITE(173530)), NM(2139), SITE(173531))}; call(G.sec5_5080, undefined, t264200, uint32_t(1)); }), TX(16125)}) : (truthy(get(get(r_107065, NM(1004), SITE(173534)), NM(2063), SITE(173535))) ? glue({TX(16126), ({ const Value t264201[] = {get(get(r_107065, NM(1004), SITE(173532)), NM(2063), SITE(173533))}; call(G.sec5_5080, undefined, t264201, uint32_t(1)); }), TX(16091)}) : TX(16127)))}) : TX(2)), Value(array()), Value(array()), r_107065});
}
// function 163148
Value w19460(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_107201 = c.fn->held_()[0];  Value k_107204 = c[0]; 
return ({ const Value t264847 = ({ const Value t264844[] = {k_107204}; call(G.forNew_5171, undefined, t264844, uint32_t(1)); }); !truthy(t264847) ? t264847 : Value(({ Value t264846 = get(element(G.CARS4_5089, k_107204), NM(2028), SITE(174131)); less(t264846, ({ const Value t264845[] = {s2_107201}; call(G.tier_5248, undefined, t264845, uint32_t(1)); }), 2); })); });
}
// asks 163320
Value w19526(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t265261 = get(self, NM(3637), SITE(174606)); needObject(t265261); Value S37_107330 = get(t265261, NM(769), SITE(174607)); Value r_107331 = get(S37_107330, NM(1849), SITE(174608));
if (truthy(({ const Value t265270 = ({ const Value t265269 = ({ const bool t265265 = !truthy(({ Value t265263; t265263 = ({ const Value t265264 = r_107331; if (t265264.none()) goto L265262; get(t265264, NM(444), SITE(174609)); }); L265262: t265263; })); t265265 ? Value(t265265) : get(r_107331, NM(2045), SITE(174610)); }); truthy(t265269) ? t265269 : Value(!truthy(({ Value t265267; t265267 = ({ const Value t265268 = get(r_107331, NM(1654), SITE(174611)); if (t265268.none()) goto L265266; get(t265268, NM(1540), SITE(174612)); }); L265266: t265267; }))); }); truthy(t265270) ? t265270 : get(r_107331, NM(2155), SITE(174613)); }))) {
return TX(2);
}
Value km_107332 = ({ const Value t265271 = self; ({ const Value t265272[] = {r_107331}; invoke(t265271, NM(368), SITE(174614), t265272, uint32_t(1)); }); }); double left_107333 = (num(get(get(r_107331, NM(1654), SITE(174615)), NM(1540), SITE(174616))) - num(km_107332));
if ((less(km_107332, Value(0.3), 2) || (left_107333 <= 0.0))) {
return TX(2);
}
Value l_107334 = (truthy(get(get(r_107331, NM(1654), SITE(174619)), NM(79), SITE(174620))) ? listed({TX(16395)}) : listed({glue({TX(16396), get(get(r_107331, NM(1654), SITE(174617)), NM(1010), SITE(174618)), TX(16397)})}));
if (less(km_107332, Value(2.0), 3)) {
(void)({ const Value t265273 = l_107334; ({ const Value t265274[] = {TX(16398)}; invoke(t265273, NM(2), SITE(174621), t265274, uint32_t(1)); }); });
}
return glue({TX(4858), ({ const Value t265275 = G.U_21; ({ const Value t265276[] = {TX(2874), Value(left_107333), Value(1.0)}; invoke(t265275, NM(78), SITE(174622), t265276, uint32_t(3)); }); }), TX(16399), ({ const Value t265277 = l_107334; ({ const Value t265278[] = {TX(249)}; invoke(t265277, NM(17), SITE(174623), t265278, uint32_t(1)); }); }), TX(16400)});
}
// function 163553
Value w19560(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value host4_107447 = c.fn->held_()[0]; const Value S37_107446 = c.fn->held_()[1]; const Value car3_107443 = c.fn->held_()[2]; const Value broke_107444 = c.fn->held_()[3];   
Value t2_107450 = get(host4_107447, NM(581), SITE(175119));
if ((({ Value t265635 = get(S37_107446, NM(2392), SITE(175120)); equal(t265635, get(car3_107443, NM(148), SITE(175121))); }) && (less(get(t2_107450, NM(1919), SITE(175122)), Value(0.0), 2) || less(get(t2_107450, NM(1926), SITE(175123)), Value(0.0), 2)))) {
{
(void)({ const Value t265636[] = {get(self, NM(220), SITE(175125))}; call(global(NM(2406), SITE(175124)), undefined, t265636, uint32_t(1)); });
(void)({ const Value t265637[] = {Value(function(w19561, "", 0, {S37_107446, broke_107444}, 2)), Value(2600.0)}; call(global(NM(583), SITE(175126)), undefined, t265637, uint32_t(2)); });
}
}
return undefined;
}
// function 164145
Value w19598(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_107498 = c.fn->held_()[0];  Value p2_107500 = c[0]; 
return ({ const Value t265752[] = {p2_107500, made(SHAPE(2646), {Value((num(get(c2_107498, NM(160), SITE(175242))) * 13.0)), get(c2_107498, NM(160), SITE(175243))})}; call(G.wallfan_1825, undefined, t265752, uint32_t(2)); });
}
// inside 164407
Value w19641(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_107633 = c[0]; Value v_107634 = c[1]; Value k_107635 = c[2]; Value s2_107636 = c[3]; 
Value d_107637 = get(({ Value t266113 = G.ART_990; element(t266113, get(self, NM(148), SITE(175605))); }), NM(301), SITE(175606)); Value a2_107638 = ({ Value t266114 = G.ART_990; element(t266114, get(self, NM(148), SITE(175607))); });
if (!truthy(d_107637)) {
return undefined;
}
(void)({ const Value t266115 = x_107633; invoke(t266115, NM(35), SITE(175608), nullptr, uint32_t(0)); });
(void)({ const Value t266116 = x_107633; ({ const Value t266117[] = {({ const Value t266118 = v_107634; ({ const Value t266119[] = {get(get(self, NM(1186), SITE(175609)), NM(260), SITE(175610))}; invoke(t266118, NM(122), SITE(175611), t266119, uint32_t(1)); }); }), get(v_107634, NM(8), SITE(175612))}; invoke(t266116, NM(207), SITE(175613), t266117, uint32_t(2)); }); });
(void)({ const Value t266120 = x_107633; ({ const Value t266121[] = {Value((num(k_107635) / 100.0)), Value(((-num(k_107635)) / 100.0))}; invoke(t266120, NM(182), SITE(175614), t266121, uint32_t(2)); }); });
Value q2_107639 = ({ const Value t266122[] = {({ Value t266124; t266124 = ({ const Value t266126 = ({ const Value t266125[] = {get(self, NM(148), SITE(175615))}; call(G.panes2_992, undefined, t266125, uint32_t(1)); }); if (t266126.none()) goto L266123; get(t266126, NM(279), SITE(175616)); }); L266123: t266124; })}; construct(global(NM(402), SITE(175617)), t266122, uint32_t(1)); }); Value lf_107640 = get(get(self, NM(1186), SITE(175618)), NM(1002), SITE(175619));
if (truthy(({ const Value t266131 = ({ const Value t266130 = get(s2_107636, NM(1008), SITE(175620)); !truthy(t266130) ? t266130 : ({ Value t266128; t266128 = ({ const Value t266129 = lf_107640; if (t266129.none()) goto L266127; get(t266129, NM(210), SITE(175621)); }); L266127: t266128; }); }); !truthy(t266131) ? t266131 : get(lf_107640, NM(165), SITE(175622)); }))) {
(void)({ const Value t266132 = q2_107639; ({ const Value t266133[] = {({ const Value t266134[] = {add(add(TX(278), ({ const Value t266140 = ({ const Value t266138 = ({ Arr* t266135 = array(2); spread(t266135, get(lf_107640, NM(210), SITE(175623))); spread(t266135, ({ const Value t266137 = ({ Arr* t266136 = array(1); spread(t266136, get(lf_107640, NM(165), SITE(175624))); Value{t266136}; }); invoke(t266137, NM(228), SITE(175625), nullptr, uint32_t(0)); })); Value{t266135}; }); ({ const Value t266139[] = {Value(function(w19642, "", 1, {}, 2))}; invoke(t266138, NM(16), SITE(175626), t266139, uint32_t(1)); }); }); ({ const Value t266141[] = {TX(1990)}; invoke(t266140, NM(17), SITE(175627), t266141, uint32_t(1)); }); })), TX(3780))}; construct(global(NM(402), SITE(175628)), t266134, uint32_t(1)); })}; invoke(t266132, NM(2749), SITE(175629), t266133, uint32_t(1)); }); });
}
(void)({ const Value t266142 = x_107633; invoke(t266142, NM(35), SITE(175630), nullptr, uint32_t(0)); });
(void)({ const Value t266143 = x_107633; ({ const Value t266144[] = {q2_107639}; invoke(t266143, NM(322), SITE(175631), t266144, uint32_t(1)); }); });
double sx_107641 = ({ double t266152 = ((num(get(get(a2_107638, NM(722), SITE(175632)), NM(7), SITE(175633))) * 100.0) - 42.0); Jmax(t266152, (truthy(({ Value t266150; t266150 = ({ const Value t266151 = lf_107640; if (t266151.none()) goto L266149; get(t266151, NM(210), SITE(175638)); }); L266149: t266150; })) ? ((num(({ const Value t266145 = global(NM(14), SITE(175634)); ({ Arr* t266146 = array(1); spread(t266146, ({ const Value t266147 = get(lf_107640, NM(210), SITE(175635)); ({ const Value t266148[] = {Value(function(w19644, "", 1, {}, 2))}; invoke(t266147, NM(16), SITE(175636), t266148, uint32_t(1)); }); })); const Value t266146r = invoke(t266145, NM(257), SITE(175637), t266146->a, uint32_t(t266146->n)); keep(t266146); t266146r; }); })) * 100.0) + 8.0) : (-1000000000.0))); }); double hi_107642 = (num(get(a2_107638, NM(42), SITE(175639))) * 100.0); Value g_107643 = ({ const Value t266153 = get(s2_107636, NM(245), SITE(175640)); truthy(t266153) ? t266153 : Value(0.0); }); Value dk_107644 = (less(g_107643, Value(0.3), 1) ? TX(473) : null);
if (less(g_107643, Value(0.01), 1)) {
{
(void)({ const Value t266154 = glue({TX(16468), Value((0.55 * num(g_107643))), TX(22)}); set(x_107633, NM(27), t266154, SITE(175641)); t266154; });
(void)({ const Value t266155 = x_107633; ({ const Value t266156[] = {Value((sx_107641 - 200.0)), Value(0.0), Value(420.0), Value((hi_107642 + 20.0))}; invoke(t266155, NM(46), SITE(175642), t266156, uint32_t(4)); }); });
Value G17_107648 = ({ const Value t266157 = x_107633; ({ const Value t266158[] = {Value((sx_107641 + 6.0)), Value((hi_107642 * 0.66)), Value(0.0), Value((sx_107641 + 6.0)), Value((hi_107642 * 0.66)), Value(95.0)}; invoke(t266157, NM(44), SITE(175643), t266158, uint32_t(6)); }); });
(void)({ const Value t266159 = G17_107648; ({ const Value t266160[] = {Value(0.0), glue({TX(485), g_107643, TX(22)})}; invoke(t266159, NM(45), SITE(175644), t266160, uint32_t(2)); }); });
(void)({ const Value t266161 = G17_107648; ({ const Value t266162[] = {Value(0.25), glue({TX(16469), Value((0.8 * num(g_107643))), TX(22)})}; invoke(t266161, NM(45), SITE(175645), t266162, uint32_t(2)); }); });
(void)({ const Value t266163 = G17_107648; ({ const Value t266164[] = {Value(1.0), TX(16470)}; invoke(t266163, NM(45), SITE(175646), t266164, uint32_t(2)); }); });
(void)({ const Value t266165 = G17_107648; set(x_107633, NM(27), t266165, SITE(175647)); t266165; });
(void)({ const Value t266166 = x_107633; ({ const Value t266167[] = {Value((sx_107641 - 120.0)), Value(0.0), Value(260.0), Value((hi_107642 + 20.0))}; invoke(t266166, NM(46), SITE(175648), t266167, uint32_t(4)); }); });
}
}
if (truthy(get(s2_107636, NM(85), SITE(175649)))) {
{
(void)({ const Value t266168 = TX(109); set(x_107633, NM(184), t266168, SITE(175650)); t266168; });

Value u_107650 = (equal(get(s2_107636, NM(85), SITE(175652)), Value(true)) ? Value(1.0) : get(s2_107636, NM(85), SITE(175651)));
(void)({ Value t266170 = listed({listed({Value(sx_107641), Value(30.0)}), listed({Value((sx_107641 + 3.0)), Value((hi_107642 - 11.0))})}); f19645(t266170, ({ const Value t266169[] = {Value((num(u_107650) * 2.0))}; call(G.clamp33_5378, undefined, t266169, uint32_t(1)); }), dk_107644, x_107633); });
(void)({ Value t266172 = listed({listed({Value((sx_107641 + 2.0)), Value((hi_107642 - 14.0))}), listed({Value((sx_107641 - 62.0)), Value((hi_107642 * 0.5))})}); f19645(t266172, ({ const Value t266171[] = {Value(((num(u_107650) * 2.0) - 1.0))}; call(G.clamp33_5378, undefined, t266171, uint32_t(1)); }), dk_107644, x_107633); });
if (truthy(get(s2_107636, NM(2130), SITE(175653)))) {
{
(void)({ Value t266174 = listed({listed({Value((sx_107641 + 3.0)), Value((hi_107642 - 11.0))}), listed({Value((sx_107641 + 78.0)), Value((hi_107642 - 13.0))})}); f19645(t266174, ({ const Value t266173[] = {Value(((num(u_107650) * 2.0) - 0.6))}; call(G.clamp33_5378, undefined, t266173, uint32_t(1)); }), dk_107644, x_107633); });
(void)({ Value t266176 = listed({listed({Value((sx_107641 + 78.0)), Value((hi_107642 - 13.0))}), listed({Value((sx_107641 + 128.0)), Value((hi_107642 * 0.62))})}); f19645(t266176, ({ const Value t266175[] = {Value(((num(u_107650) * 2.0) - 1.0))}; call(G.clamp33_5378, undefined, t266175, uint32_t(1)); }), dk_107644, x_107633); });
}
}
}
}
(void)({ const Value t266177 = x_107633; invoke(t266177, NM(40), SITE(175654), nullptr, uint32_t(0)); });
(void)({ const Value t266178 = x_107633; invoke(t266178, NM(40), SITE(175655), nullptr, uint32_t(0)); });
return undefined;
}
// constructor 164747
Value w19687(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value who3_107757 = c[0]; Value x_107758 = c[1]; Value t266383 = c[2]; if (t266383.undef()) t266383 = Value(object()); Value o_107759 = t266383; 
(void)({ const Value t266384 = who3_107757; set(self, NM(700), t266384, SITE(175868)); t266384; });
(void)({ const Value t266385 = x_107758; set(self, NM(7), t266385, SITE(175869)); t266385; });
(void)({ const Value t266387 = ({ const Value t266386 = get(o_107759, NM(54), SITE(175870)); truthy(t266386) ? t266386 : Value(0.0); }); set(self, NM(160), t266387, SITE(175871)); t266387; });
(void)({ const Value t266388 = o_107759; set(self, NM(150), t266388, SITE(175872)); t266388; });
(void)({ const Value t266390 = (truthy(({ const bool t266389 = less(get(self, NM(160), SITE(175873)), Value(0.0), 1); !t266389 ? Value(t266389) : get(o_107759, NM(1096), SITE(175874)); })) ? listed({listed({Value(0.0), x_107758, TX(88), made(SHAPE(947), {Value(1.0)})})}) : Value(array())); set(self, NM(87), t266390, SITE(175875)); t266390; });
if ((less(get(self, NM(160), SITE(175876)), Value(0.0), 1) && !truthy(get(o_107759, NM(1096), SITE(175877))))) {
(void)({ const Value t266391 = get(self, NM(87), SITE(175878)); ({ const Value t266392[] = {listed({Value(0.0), x_107758, TX(88)})}; invoke(t266391, NM(2), SITE(175879), t266392, uint32_t(1)); }); });
}
return self;
}
// under10 165134
Value w19759(const Call& c) { Globals& G = *now_; (void)c;     Value p_107861 = c[0]; Value t266668 = c[1]; if (t266668.undef()) t266668 = Value(object()); Value s2_107862 = t266668; 
(void)({ const Value t266669 = p_107861; ({ const Value t266670[] = {Value(0.37), Value(0.44), Value(0.5)}; invoke(t266669, NM(346), SITE(176042), t266670, uint32_t(3)); }); });
(void)({ const Value t266671 = p_107861; ({ const Value t266672[] = {Value(0.06), Value(0.1), Value(0.62), Value(0.04), TX(7197)}; invoke(t266671, NM(165), SITE(176043), t266672, uint32_t(5)); }); });
for (Walk t266673(listed({Value(0.12), Value(0.62)})); t266673.next();) { Value a2_107864 = t266673.now();
(void)({ const Value t266674 = p_107861; ({ const Value t266675[] = {a2_107864, Value(0.05), Value(0.05), G.IRON_5439}; invoke(t266674, NM(150), SITE(176044), t266675, uint32_t(4)); }); });
}
Value c2_107863 = ({ const Value t266676 = get(s2_107862, NM(167), SITE(176045)); truthy(t266676) ? t266676 : TX(16525); });
(void)({ const Value t266677 = p_107861; ({ const Value t266678[] = {TX(16526), ({ const Value t266679 = p_107861; ({ const Value t266680[] = {Value(0.0), Value(0.0), Value(0.5), Value(0.8), listed({Value(0.0), TX(16527)}), listed({Value(1.0), c2_107863})}; invoke(t266679, NM(271), SITE(176046), t266680, uint32_t(6)); }); })}; invoke(t266677, NM(253), SITE(176047), t266678, uint32_t(2)); }); });
(void)({ const Value t266681[] = {p_107861, listed({TX(16528), TX(16529), TX(16530)})}; call(G.folds_5448, undefined, t266681, uint32_t(2)); });
if (truthy(get(s2_107862, NM(1877), SITE(176048)))) {
(void)({ const Value t266682 = p_107861; ({ const Value t266683[] = {Value(0.4), Value(0.4), Value(function(w19760, "", 1, {s2_107862}, 2)), Value((-0.05))}; invoke(t266682, NM(463), SITE(176049), t266683, uint32_t(4)); }); });
}
return undefined;
}
// function 165491
Value w19781(const Call& c) { Globals& G = *now_; (void)c;   const Value up6_107932 = c.fn->held_()[0]; const Value G17_107931 = c.fn->held_()[1];  Value p2_107940 = c[0]; 
(void)({ const Value t266887 = p2_107940; ({ const Value t266888[] = {Value(0.0), Value(0.2), Value(0.5)}; invoke(t266887, NM(346), SITE(176160), t266888, uint32_t(3)); }); });
(void)({ const Value t266889[] = {p2_107940, add(up6_107932, get(G17_107931, NM(717), SITE(176161)))}; call(G.stand2_1796, undefined, t266889, uint32_t(2)); });
return undefined;
}
// function 165496
Value w19783(const Call& c) { Globals& G = *now_; (void)c;   const Value b_107942 = c.fn->held_()[0]; const Value u_107943 = c.fn->held_()[1];  Value q2_107944 = c[0]; Value i_107945 = c[1]; 
return Value(double(i32(num(({ const Value t266892[] = {q2_107944, element(b_107942, i_107945), u_107943}; call(G.mix22_5421, undefined, t266892, uint32_t(3)); }))) | i32(0.0)));
}
// function 165802
Value w19835(const Call& c) { Globals& G = *now_; (void)c;   const Value y_108096 = c.fn->held_()[0]; const Value H6_108098 = c.fn->held_()[1]; const Value i_108095 = c.fn->held_()[2]; const Value G17_108094 = c.fn->held_()[3]; const Value x_108097 = c.fn->held_()[4]; const Value t_108099 = c.fn->held_()[5]; const Value pull2_108100 = c.fn->held_()[6]; const Value d_108102 = c.fn->held_()[7]; const Value s2_108101 = c.fn->held_()[8];  Value p_108103 = c[0]; 
Value h4_108104 = add(add(y_108096, H6_108098), Value(0.3)); const Value t267220 = listOf(({ const Value t267218[] = {({ const Value t267219 = i_108095; !t267219.none() ? t267219 : get(G17_108094, NM(148), SITE(176470)); })}; call(G.engineSize_1803, undefined, t267218, uint32_t(1)); })); Value W9_108105 = element(t267220, 0.0);
(void)({ const Value t267221 = p_108103; ({ const Value t267222[] = {x_108097, Value(G.BEAM2_5433), Value(function(w19836, "", 1, {i_108095, h4_108104, t_108099, pull2_108100, d_108102}, 2))}; invoke(t267221, NM(463), SITE(176471), t267222, uint32_t(3)); }); });
if (equal(i_108095, ({ 0.0; undefined; }))) {
return undefined;
}
for (Walk t267223(listed({Value((-1.0)), Value(1.0)})); t267223.next();) { Value q2_108107 = t267223.now();
(void)({ const Value t267224[] = {p_108103, listed({x_108097, Value((num(h4_108104) - 0.02))}), listed({add(x_108097, Value(((num(q2_108107) * num(W9_108105)) * 0.28))), Value((num(add(y_108096, H6_108098)) - 0.02))})}; call(G.chain_1810, undefined, t267224, uint32_t(3)); });
}
(void)({ const Value t267225 = p_108103; ({ const Value t267226[] = {x_108097, y_108096, Value(function(w19837, "", 1, {i_108095, s2_108101}, 2)), ({ const Value t267227 = get(s2_108101, NM(2292), SITE(176472)); truthy(t267227) ? t267227 : Value(0.0); })}; invoke(t267225, NM(463), SITE(176473), t267226, uint32_t(4)); }); });
return undefined;
}
// function 167219
Value w20039(const Call& c) { (void)c;     Value c2_108492 = c[0]; 
double u_108493 = Jmod((num(get(c2_108492, NM(160), SITE(177282))) * 0.7), 1.0); Value q2_108494 = get(get(get(c2_108492, NM(797), SITE(177283)), NM(54), SITE(177284)), NM(4069), SITE(177285));
(void)({ const Value t268360 = get(c2_108492, NM(259), SITE(177286)); ({ const Value t268361[] = {({ const Value t268362 = c2_108492; ({ const Value t268363[] = {add(get(q2_108494, NM(7), SITE(177287)), Value(0.32))}; invoke(t268362, NM(122), SITE(177288), t268363, uint32_t(1)); }); }), Value(({ Value t268365 = get(get(c2_108492, NM(565), SITE(177289)), NM(127), SITE(177290)); (num(t268365) - ({ double t268364 = (num(get(q2_108494, NM(8), SITE(177291))) - 0.32); (t268364 * num(get(get(c2_108492, NM(565), SITE(177292)), NM(87), SITE(177293)))); })); })), Value(function(w20040, "", 1, {c2_108492, Value(u_108493)}, 2))}; invoke(t268360, NM(54), SITE(177294), t268361, uint32_t(3)); }); });
(void)({ const Value t268366 = get(c2_108492, NM(259), SITE(177295)); ({ const Value t268367[] = {({ const Value t268368 = c2_108492; ({ const Value t268369[] = {add(get(q2_108494, NM(7), SITE(177296)), Value(0.33))}; invoke(t268368, NM(122), SITE(177297), t268369, uint32_t(1)); }); }), Value(({ Value t268370 = get(get(c2_108492, NM(565), SITE(177298)), NM(127), SITE(177299)); (num(t268370) - (0.85 * num(get(get(c2_108492, NM(565), SITE(177300)), NM(87), SITE(177301))))); })), Value(function(w20041, "", 1, {Value(u_108493)}, 2))}; invoke(t268366, NM(54), SITE(177302), t268367, uint32_t(3)); }); });
return undefined;
}
// function 167238
Value w20046(const Call& c) { (void)c;   const Value c2_108503 = c.fn->held_()[0];  Value p_108504 = c[0]; 
(void)({ const Value t268395 = p_108504; ({ const Value t268396[] = {Value(0.0), Value(0.0), Value(0.16), Value(0.085), TX(552), Value(1.0), Value(0.012)}; invoke(t268395, NM(165), SITE(177317), t268396, uint32_t(7)); }); });
if (truthy(get(get(c2_108503, NM(78), SITE(177318)), NM(4071), SITE(177319)))) {
{
Value d_108505 = ({ const Value t268397 = get(get(c2_108503, NM(78), SITE(177320)), NM(2301), SITE(177321)); truthy(t268397) ? t268397 : construct(global(NM(545), SITE(177322)), nullptr, uint32_t(0)); });
(void)({ const Value t268398 = p_108504; ({ const Value t268399[] = {glue({({ const Value t268400 = d_108505; invoke(t268400, NM(1306), SITE(177323), nullptr, uint32_t(0)); }), TX(147), ({ const Value t268402 = Value(toStr(({ const Value t268401 = d_108505; invoke(t268401, NM(1307), SITE(177324), nullptr, uint32_t(0)); }))); ({ const Value t268403[] = {Value(2.0), TX(10)}; invoke(t268402, NM(1132), SITE(177325), t268403, uint32_t(2)); }); })}), Value(0.08), Value(0.022), Value(0.05), TX(16754)}; invoke(t268398, NM(160), SITE(177326), t268399, uint32_t(5)); }); });
}
} else {
if ((Jmod(num(get(c2_108503, NM(160), SITE(177327))), 1.2) < 0.7)) {
(void)({ const Value t268404 = p_108504; ({ const Value t268405[] = {TX(16755), Value(0.08), Value(0.022), Value(0.05), TX(16754)}; invoke(t268404, NM(160), SITE(177328), t268405, uint32_t(5)); }); });
}
}
return undefined;
}
// play 168093
Value w20205(const Call& c) { (void)c;   const Value d_108932 = c.fn->held_()[0];  Value c2_108933 = c[0]; 
return f5958(c2_108933, d_108932);
}
// lying4 168178
Value w20217(const Call& c) { Globals& G = *now_; (void)c;     Value d_108945 = c[0]; 
return (equal(get(d_108945, NM(87), SITE(178126)), TX(1632)) ? made(SHAPE(2693), {Value(G.CHIN_5583), Value(true)}) : (equal(get(d_108945, NM(87), SITE(178125)), TX(4475)) ? made(SHAPE(2694), {Value(G.UP_5586)}) : ({ const Value t269654[] = {d_108945}; call(G.low7_5584, undefined, t269654, uint32_t(1)); })));
}
// function 168276
Value w20231(const Call& c) { Globals& G = *now_; (void)c;     Value p3_108980 = c[0]; 
(void)({ const Value t269726 = p3_108980; ({ const Value t269727[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.15), Value(0.0)})}), TX(1741), Value(0.016)}; invoke(t269726, NM(210), SITE(178170), t269727, uint32_t(3)); }); });
(void)({ const Value t269728 = p3_108980; ({ const Value t269729[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.15), Value(0.0)})}), TX(1764), Value(0.009)}; invoke(t269728, NM(210), SITE(178171), t269729, uint32_t(3)); }); });
(void)({ const Value t269730 = p3_108980; ({ const Value t269731[] = {Value(0.143), Value((-0.006)), Value(0.012), Value(0.012), TX(1764), Value(0.0)}; invoke(t269730, NM(165), SITE(178172), t269731, uint32_t(6)); }); });
(void)({ const Value t269732 = p3_108980; ({ const Value t269733[] = {Value((-0.1)), Value((-0.018)), Value(0.105), Value(0.036), TX(16780), G.INK14_5561, Value(0.012)}; invoke(t269732, NM(165), SITE(178173), t269733, uint32_t(7)); }); });
(void)({ const Value t269734 = p3_108980; ({ const Value t269735[] = {TX(17), Value((-0.05)), Value((-0.009)), Value(0.022), TX(6011)}; invoke(t269734, NM(160), SITE(178174), t269735, uint32_t(5)); }); });
return undefined;
}
// baked 168384
Value w20239(const Call& c) { (void)c;     Value p_109011 = c[0]; Value x_109012 = c[1]; Value y_109013 = c[2]; Value t_109014 = c[3]; 
return ({ const Value t269779 = p_109011; ({ const Value t269780[] = {x_109012, y_109013, Value(function(w20240, "", 1, {t_109014}, 2))}; invoke(t269779, NM(463), SITE(178191), t269780, uint32_t(3)); }); });
}
// function 169701
Value w20324(const Call& c) { Globals& G = *now_; (void)c;   const Value G17_109222 = c.fn->held_()[0]; const double x_109234 = num(c.fn->held_()[1]); const Value a2_109224 = c.fn->held_()[2]; const Value r_109223 = c.fn->held_()[3]; const Value c2_109220 = c.fn->held_()[4];  Value p2_109238 = c[0]; 
return ({ const Value t270158[] = {p2_109238, get(G17_109222, NM(148), SITE(178484)), get(G17_109222, NM(723), SITE(178485)), Value(((-(x_109234 - num(a2_109224))) / num(r_109223))), get(c2_109220, NM(1163), SITE(178486))}; call(G.wheel4_1791, undefined, t270158, uint32_t(5)); });
}
// constructor 170049
Value w20421(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t270715 = c[0]; if (t270715.undef()) t270715 = ({ const Value t270716[] = {TX(14281), TX(13541)}; construct(global(NM(3355), SITE(178933)), t270716, uint32_t(2)); }); Value base10_109471 = t270715; Value t270717 = c[1]; if (t270717.undef()) t270717 = get(global(NM(14), SITE(178934)), NM(1309), SITE(178935)); Value rnd5_109472 = t270717; Value t270718 = c[2]; if (t270718.undef()) t270718 = TX(16949); Value file2_109473 = t270718; 
(void)({ const Value t270719 = base10_109471; set(self, NM(127), t270719, SITE(178936)); t270719; });
(void)({ const Value t270720 = file2_109473; set(self, NM(3865), t270720, SITE(178937)); t270720; });
(void)({ const Value t270721 = rnd5_109472; set(self, NM(1308), t270721, SITE(178938)); t270721; });
(void)({ const double t270722 = 1.0; set(self, NM(454), Value(t270722), SITE(178939)); t270722; });
(void)({ const double t270723 = 1.0; set(self, NM(2400), Value(t270723), SITE(178940)); t270723; });
(void)({ const Value t270724 = Value(array()); set(self, NM(4083), t270724, SITE(178941)); t270724; });
(void)({ const Value t270725 = Value(object()); set(self, NM(1070), t270725, SITE(178942)); t270725; });
(void)({ const Value t270726 = construct(global(NM(428), SITE(178943)), nullptr, uint32_t(0)); set(self, NM(81), t270726, SITE(178944)); t270726; });
(void)({ const Value t270727 = Value(object()); set(self, NM(1314), t270727, SITE(178945)); t270727; });
(void)({ const Value t270728 = Value(object()); set(self, NM(1625), t270728, SITE(178946)); t270728; });
(void)({ const double t270729 = 0.0; set(self, NM(1597), Value(t270729), SITE(178947)); t270729; });
return self;
}
// function 170514
Value w20477(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value n4_109647 = c[0]; 
return ({ const Value t271286 = get(self, NM(4087), SITE(179424)); ({ const Value t271287[] = {n4_109647}; invoke(t271286, NM(58), SITE(179425), t271287, uint32_t(1)); }); });
}
// cues 170880
Value w20514(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value dt_109748 = c.fn->held_()[0]; const Value h4_109749 = c.fn->held_()[1];  Value o_109753 = c[0]; Value now4_109754 = c[1]; Value from3_109755 = c[2]; Value to2_109756 = c[3]; 
(void)({ const Value t271851 = o_109753; Value t271850 = get(t271851, NM(2164), SITE(180028)); if (!truthy(t271850)) { t271850 = construct(global(NM(488), SITE(180030)), nullptr, uint32_t(0)); set(t271851, NM(2164), t271850, SITE(180029)); } t271850; });
for (Walk t271852(get(o_109753, NM(2266), SITE(180031))); t271852.next();) { Value q2_109757 = t271852.now();
{
if (truthy(({ const Value t271857 = ({ const Value t271853 = get(o_109753, NM(2164), SITE(180032)); ({ const Value t271854[] = {q2_109757}; invoke(t271853, NM(58), SITE(180033), t271854, uint32_t(1)); }); }); truthy(t271857) ? t271857 : Value(({ double t271856 = ({ Value t271855 = element(q2_109757, 0.0); (num(t271855) - num(call(now4_109754, undefined, nullptr, uint32_t(0)))); }); less(Value(t271856), add(Value(G.AHEAD2_5675), dt_109748), 1); })); }))) {
continue;
}
(void)({ const Value t271858 = get(o_109753, NM(2164), SITE(180034)); ({ const Value t271859[] = {q2_109757}; invoke(t271858, NM(246), SITE(180035), t271859, uint32_t(1)); }); });
if ((less(element(q2_109757, 0.0), to2_109756, 3) || (({ Value t271860 = element(q2_109757, 0.0); less(t271860, Value((num(from3_109755) - 0.02)), 0); }) && !({ Value t271861 = element(q2_109757, 4.0); less(t271861, add(call(now4_109754, undefined, nullptr, uint32_t(0)), Value(0.1)), 1); })))) {
continue;
}
(void)({ Value t271863; t271863 = ({ const Value t271864 = h4_109749; const Value t271865 = get(t271864, NM(2196), SITE(180036)); if (t271865.none()) goto L271862; ({ const Value t271866[] = {element(q2_109757, 1.0), ({ const Value t271867 = element(q2_109757, 2.0); truthy(t271867) ? t271867 : Value(0.0); }), ({ const Value t271868 = self; ({ const Value t271869[] = {element(q2_109757, 3.0)}; invoke(t271868, NM(2091), SITE(180037), t271869, uint32_t(1)); }); }), Value(function(w20515, "", 0, {q2_109757, now4_109754}, 2)), (({ Value t271870 = element(q2_109757, 4.0); equal(t271870, ({ 0.0; undefined; })); }) ? null : Value(function(w20516, "", 0, {q2_109757, now4_109754}, 2))), made(SHAPE(2744), {o_109753})}; call(t271865, t271864, t271866, uint32_t(6)); }); }); L271862: t271863; });
}
}
return undefined;
}
// function 170992
Value w20542(const Call& c) { (void)c;      
return Value(0.02);
}
// function 171089
Value w20556(const Call& c) { (void)c;   const Value P16_109839 = c.fn->held_()[0];  Value p2_109880 = c[0]; 
return f5655(p2_109880, P16_109839, undefined);
}
// function 171238
Value w20578(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value p_109962 = c[0]; 
return ({ const Value t272599 = p_109962; ({ const Value t272600[] = {get(get(self, NM(2192), SITE(180784)), NM(2034), SITE(180785)), Value(0.0), Value(0.0), Value(0.085), TX(16988)}; invoke(t272599, NM(160), SITE(180786), t272600, uint32_t(5)); }); });
}
// into 171386
Value w20617(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value room8_110049 = c[0]; 
(void)({ const Value t272859 = room8_110049; set(get(get(self, NM(393), SITE(181034)), NM(2696), SITE(181035)), NM(451), t272859, SITE(181036)); t272859; });
(void)({ const Value t272860 = get(self, NM(393), SITE(181037)); invoke(t272860, NM(35), SITE(181038), nullptr, uint32_t(0)); });
(void)({ Value t272862; t272862 = ({ const Value t272866 = ({ const Value t272863 = get(get(self, NM(84), SITE(181039)), NM(4116), SITE(181040)); if (t272863.none()) goto L272861; const Value t272864 = get(t272863, NM(2443), SITE(181041)); if (t272864.none()) goto L272861; ({ const Value t272865[] = {TX(17003)}; call(t272864, t272863, t272865, uint32_t(1)); }); }); ({ const Value t272867[] = {Value(function(w20618, "", 1, {room8_110049}, 2))}; invoke(t272866, NM(21), SITE(181042), t272867, uint32_t(1)); }); }); L272861: t272862; });
return undefined;
}
// function 171398
Value w20622(const Call& c) { (void)c;   const Value next3_110055 = c.fn->held_()[0];  Value c3_110066 = c[0]; 
return Value((!truthy(get(c3_110066, NM(2032), SITE(181090))) && !truthy(({ const Value t272914 = get(next3_110055, NM(1434), SITE(181091)); ({ const Value t272915[] = {Value(function(w20623, "", 1, {c3_110066}, 2))}; invoke(t272914, NM(56), SITE(181092), t272915, uint32_t(1)); }); }))));
}
// function 171990
Value w20713(const Call& c) { Globals& G = *now_; (void)c;     Value p3_110298 = c[0]; 
return ({ const Value t273390 = p3_110298; ({ const Value t273391[] = {Value((-0.05)), Value(0.0), Value(0.42), Value(0.12), TX(4225), G.INK16_5731, Value(0.06)}; invoke(t273390, NM(165), SITE(181476), t273391, uint32_t(7)); }); });
}
// function 172228
Value w20755(const Call& c) { (void)c;   const Value id_110380 = c.fn->held_()[0];  Value l2_110382 = c[0]; 
return Value(({ Value t273712 = get(l2_110382, NM(50), SITE(181764)); equal(t273712, Value(num(id_110380))); }));
}
// box 172460
Value w20789(const Call& c) { (void)c;     Value v_110553 = c[0]; 
return listed({Value(((0.62 - (num(v_110553) / 2.0)) - 0.4)), Value(((0.62 + (num(v_110553) / 2.0)) + 0.4))});
}
// function 172908
Value w20849(const Call& c) { Globals& G = *now_; (void)c;   const Value r_110823 = c.fn->held_()[0]; const double a2_110821 = num(c.fn->held_()[1]); const Value c2_110818 = c.fn->held_()[2]; const Value w_110819 = c.fn->held_()[3];  Value x_110827 = c[0]; Value k_110828 = c[1]; 
(void)({ const Value t274736 = x_110827; ({ const Value t274737[] = {Value(0.0), Value(((-num(r_110823)) * num(k_110828)))}; invoke(t274736, NM(207), SITE(182306), t274737, uint32_t(2)); }); });
(void)({ const Value t274738 = x_110827; ({ const Value t274739[] = {Value((-a2_110821))}; invoke(t274738, NM(654), SITE(182307), t274739, uint32_t(1)); }); });
(void)({ const Value t274740 = x_110827; ({ const Value t274741[] = {Value(0.0), Value((num(r_110823) * num(k_110828)))}; invoke(t274740, NM(207), SITE(182308), t274741, uint32_t(2)); }); });
Value q2_110829 = ({ const Value t274742[] = {x_110827, k_110828}; construct(G.Pen2_1783, t274742, uint32_t(2)); });
(void)({ const Value t274743 = x_110827; ({ const Value t274744[] = {k_110828, Value((-num(k_110828)))}; invoke(t274743, NM(182), SITE(182309), t274744, uint32_t(2)); }); });
(void)({ const Value t274745 = q2_110829; ({ const Value t274746[] = {get(get(get(c2_110818, NM(253), SITE(182310)), NM(2040), SITE(182311)), NM(148), SITE(182312)), Value(0.0), Value(0.0), Value(1.0), made(SHAPE(1631), {get(get(get(c2_110818, NM(253), SITE(182313)), NM(2040), SITE(182314)), NM(1163), SITE(182315)), Value(2.0), Value(((-({ Value t274747 = (truthy(get(w_110819, NM(504), SITE(182318))) ? get(w_110819, NM(156), SITE(182316)) : get(w_110819, NM(122), SITE(182317))); (num(t274747) - num(get(w_110819, NM(155), SITE(182319)))); })) / num(r_110823)))})}; invoke(t274745, NM(1075), SITE(182320), t274746, uint32_t(5)); }); });
return undefined;
}
// tap 173075
Value w20875(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_110894 = c[0]; 
if (!truthy(element(get(self, NM(4112), SITE(182449)), id_110894))) {
return undefined;
}
if (!looseEqual(get(self, NM(1353), SITE(182450)), null)) {
return undefined;
}
if (equal(get(self, NM(81), SITE(182451)), id_110894)) {
{
if ((equal(id_110894, TX(3099)) && !truthy(get(self, NM(557), SITE(182452))))) {
{
(void)({ const double t274927 = 0.0; set(self, NM(1353), Value(t274927), SITE(182453)); t274927; });
(void)({ Value t274929; t274929 = ({ const Value t274930 = get(get(self, NM(3637), SITE(182454)), NM(1051), SITE(182455)); if (t274930.none()) goto L274928; invoke(t274930, NM(4088), SITE(182456), nullptr, uint32_t(0)); }); L274928: t274929; });
(void)({ const double t274931 = 99.0; set(self, NM(3733), Value(t274931), SITE(182457)); t274931; });
(void)({ Value t274933; t274933 = ({ const Value t274934 = get(get(self, NM(3637), SITE(182458)), NM(1051), SITE(182459)); if (t274934.none()) goto L274932; ({ const Value t274935[] = {TX(4601), Value((-7.0)), Value(0.8), Value(function(w20876, "", 0, {}, 2)), null, Value(object())}; invoke(t274934, NM(1040), SITE(182460), t274935, uint32_t(6)); }); }); L274932: t274933; });
return undefined;
}
}
(void)({ const Value t274936 = self; ({ const Value t274937[] = {id_110894}; invoke(t274936, NM(2881), SITE(182461), t274937, uint32_t(1)); }); });
return undefined;
}
}
(void)({ const Value t274938 = self; ({ const Value t274939[] = {id_110894}; invoke(t274938, NM(1501), SITE(182462), t274939, uint32_t(1)); }); });
return undefined;
}
// box10 173374
Value f20906(Value a2_111020, Value b_111021, Value c3_111022, Value d_111023, Value col_111024, Value x_111002) { Globals& G = *now_; 
(void)({ const Value t275406 = col_111024; set(x_111002, NM(27), t275406, SITE(182969)); t275406; });
(void)({ const Value t275407 = x_111002; ({ const Value t275408[] = {a2_111020, b_111021, c3_111022, d_111023}; invoke(t275407, NM(46), SITE(182970), t275408, uint32_t(4)); }); });
(void)({ const Value t275409 = G.INK18_5814; set(x_111002, NM(185), t275409, SITE(182971)); t275409; });
(void)({ const double t275410 = 1.0; set(x_111002, NM(189), Value(t275410), SITE(182972)); t275410; });
(void)({ const Value t275411 = x_111002; ({ const Value t275412[] = {a2_111020, b_111021, c3_111022, d_111023}; invoke(t275411, NM(394), SITE(182973), t275412, uint32_t(4)); }); });
return undefined;
}
// function 173549
Value w20913(const Call& c) { (void)c;   const Value q2_111074 = c.fn->held_()[0]; const Value c2_111077 = c.fn->held_()[1];  Value p2_111099 = c[0]; 
return ({ const Value t275673 = q2_111074; ({ const Value t275674[] = {p2_111099, c2_111077}; invoke(t275673, NM(516), SITE(183234), t275674, uint32_t(2)); }); });
}
// draw 174687
Value w21077(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(127), SITE(184323)))) {
(void)({ const Value t277260 = self; invoke(t277260, NM(4128), SITE(184324), nullptr, uint32_t(0)); });
}
const Value t277261 = self; needObject(t277261); Value x_111790 = get(t277261, NM(7), SITE(184325)); Value k_111791 = get(t277261, NM(87), SITE(184326)); Value P16_111792 = get(t277261, NM(797), SITE(184327)); Value t_111793 = get(t277261, NM(160), SITE(184328)); Value p_111794 = ({ const Value t277262[] = {x_111790, k_111791}; construct(G.Pen7_5863, t277262, uint32_t(2)); }); Value live3_111795 = get(self, NM(1070), SITE(184329)); Value arm3_111796 = (truthy(live3_111795) ? ({ const Value t277263 = self; invoke(t277263, NM(686), SITE(184330), nullptr, uint32_t(0)); }) : null);
(void)({ const bool t277264 = true; set(p_111794, NM(983), Value(t277264), SITE(184331)); t277264; });
(void)({ const Value t277265 = x_111790; ({ const Value t277266[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t277265, NM(572), SITE(184332), t277266, uint32_t(6)); }); });
(void)({ const Value t277267 = TX(128); set(x_111790, NM(243), t277267, SITE(184333)); t277267; });
(void)({ const Value t277268 = self; ({ const Value t277269[] = {x_111790}; invoke(t277268, NM(1320), SITE(184334), t277269, uint32_t(1)); }); });
(void)({ const Value t277270 = x_111790; ({ const Value t277271[] = {get(self, NM(127), SITE(184335)), Value(0.0), Value(0.0)}; invoke(t277270, NM(47), SITE(184336), t277271, uint32_t(3)); }); });
(void)({ const Value t277272 = p_111794; ({ const Value t277273[] = {Value(0.0), get(self, NM(262), SITE(184337)), Value(function(w21078, "", 1, {P16_111792, live3_111795, t_111793, arm3_111796, self}, 2))}; invoke(t277272, NM(54), SITE(184338), t277273, uint32_t(3)); }); });
(void)({ const Value t277274 = TX(1965); set(x_111790, NM(243), t277274, SITE(184339)); t277274; });
(void)({ const Value t277275 = x_111790; ({ const Value t277276[] = {get(self, NM(247), SITE(184340)), Value(0.0), Value(0.0)}; invoke(t277275, NM(47), SITE(184341), t277276, uint32_t(3)); }); });
(void)({ const Value t277277 = TX(128); set(x_111790, NM(243), t277277, SITE(184342)); t277277; });
return undefined;
}
// live 174993
Value w21119(const Call& c) { Globals& G = *now_; (void)c;   const double T5_111998 = num(c.fn->held_()[0]); const double C6_112000 = num(c.fn->held_()[1]); const Value q2_111996 = c.fn->held_()[2]; const bool big4_111997 = truthy(c.fn->held_()[3]); const double V5_111999 = num(c.fn->held_()[4]);  Value p_112007 = c[0]; Value t_112008 = c[1]; 
for (Walk t277726(listed({listed({Value(1.6), Value(1.0), Value(10.0), Value(0.36)}), listed({Value(5.9), Value((-1.0)), Value(9.0), Value(0.4)})})); t277726.next();) { const Value t277727 = listOf(t277726.now()); Value a2_112010 = element(t277727, 0.0); Value b_112011 = element(t277727, 1.0); Value i_112012 = element(t277727, 2.0); Value y_112013 = element(t277727, 3.0);
{
double u_112014 = ((num(t_112008) - num(a2_112010)) / 1.5);
if (((u_112014 > 0.0) && (u_112014 < 1.0))) {
(void)({ const Value t277728 = p_112007; ({ const Value t277729[] = {i_112012, (less(b_112011, Value(0.0), 1) ? ({ const Value t277730[] = {Value((-3.0)), Value(14.0), Value(u_112014)}; call(G.mix38_5889, undefined, t277730, uint32_t(3)); }) : ({ const Value t277731[] = {Value(14.0), Value((-3.0)), Value(u_112014)}; call(G.mix38_5889, undefined, t277731, uint32_t(3)); })), y_112013, Value(0.9), made(SHAPE(2803), {Value(1.0), b_112011, Value(1.0), Value((num(t_112008) * 40.0)), Value(1.0)})}; invoke(t277728, NM(1075), SITE(184543), t277729, uint32_t(5)); }); });
}
}
}
(void)({ const Value t277732 = p_112007; ({ const Value t277733[] = {Value(T5_111998), Value(2.4), Value(0.5), Value(0.07)}; invoke(t277732, NM(346), SITE(184544), t277733, uint32_t(4)); }); });
double lean5_112009 = 0.03;
(void)({ const Value t277734 = p_112007; ({ const Value t277735[] = {Value((T5_111998 + 0.3)), Value(0.3), Value(function(w21120, "", 1, {Value(C6_112000), q2_111996}, 2)), Value((-lean5_112009))}; invoke(t277734, NM(463), SITE(184545), t277735, uint32_t(4)); }); });
(void)({ const Value t277736 = p_112007; ({ const Value t277737[] = {Value((T5_111998 + 0.1)), Value(0.0), Value(function(w21121, "", 1, {}, 2))}; invoke(t277736, NM(463), SITE(184546), t277737, uint32_t(3)); }); });
if (big4_111997) {
(void)({ const Value t277738[] = {p_112007, get(q2_111996, NM(2774), SITE(184547)), Value((V5_111999 + (num(({ const Value t277739[] = {get(q2_111996, NM(2774), SITE(184548))}; call(G.long3_5899, undefined, t277739, uint32_t(1)); })) / 2.0))), Value(1.0)}; call(G.auto_5901, undefined, t277738, uint32_t(4)); });
} else {
{
(void)({ const Value t277740 = p_112007; ({ const Value t277741[] = {Value((V5_111999 + 2.4)), Value(2.6), Value(0.5), Value(0.07)}; invoke(t277740, NM(346), SITE(184549), t277741, uint32_t(4)); }); });
(void)({ const Value t277742 = p_112007; ({ const Value t277743[] = {glue({TX(278), Value(V5_111999), TX(17560), Value((V5_111999 + 5.0)), TX(17561), Value((V5_111999 + 0.12)), TX(479), Value(V5_111999), TX(17562), Value(V5_111999), TX(17563)}), ({ const Value t277744 = p_112007; ({ const Value t277745[] = {Value(0.0), Value(0.4), Value(0.0), Value(2.2), listed({Value(0.0), TX(17564)}), listed({Value(0.6), TX(16817)}), listed({Value(1.0), TX(17524)})}; invoke(t277744, NM(271), SITE(184550), t277745, uint32_t(7)); }); })}; invoke(t277742, NM(253), SITE(184551), t277743, uint32_t(2)); }); });
(void)({ const Value t277746 = p_112007; ({ const Value t277747[] = {Value(V5_111999), Value(0.34), Value(5.0), Value(0.14), TX(5681)}; invoke(t277746, NM(165), SITE(184552), t277747, uint32_t(5)); }); });
(void)({ const Value t277748 = p_112007; ({ const Value t277749[] = {Value((V5_111999 + 0.3)), Value(1.35), Value(1.1), Value(0.5), TX(17565), G.INK21_5887, Value(0.04)}; invoke(t277748, NM(165), SITE(184553), t277749, uint32_t(7)); }); });
(void)({ const Value t277750 = p_112007; ({ const Value t277751[] = {listed({listed({Value((V5_111999 + 1.7)), Value(0.5)}), listed({Value((V5_111999 + 1.7)), Value(2.1)})}), TX(4195), Value(0.015)}; invoke(t277750, NM(210), SITE(184554), t277751, uint32_t(3)); }); });
(void)({ const Value t277752 = p_112007; ({ const Value t277753[] = {Value((V5_111999 - 0.02)), Value(0.72), Value(0.1), Value(0.42), TX(3907)}; invoke(t277752, NM(165), SITE(184555), t277753, uint32_t(5)); }); });
(void)({ const Value t277754 = p_112007; ({ const Value t277755[] = {Value((V5_111999 - 0.02)), Value(1.14), Value(0.1), Value(0.14), TX(17566)}; invoke(t277754, NM(165), SITE(184556), t277755, uint32_t(5)); }); });
(void)({ const Value t277756 = p_112007; ({ const Value t277757[] = {Value((V5_111999 + 1.25)), Value(0.33), Value(0.33), TX(5268)}; invoke(t277756, NM(150), SITE(184557), t277757, uint32_t(4)); }); });
(void)({ const Value t277758 = p_112007; ({ const Value t277759[] = {Value((V5_111999 + 1.25)), Value(0.33), Value(0.18), TX(1800)}; invoke(t277758, NM(150), SITE(184558), t277759, uint32_t(4)); }); });
}
}
(void)({ const Value t277760[] = {p_112007, Value((big4_111997 ? 2.75 : 6.35)), get(q2_111996, NM(50), SITE(184559)), ({ Obj* t277761 = object(5); t277761->put(NM(160), t_112008); t277761->put(NM(151), ((less(t_112008, Value(4.1), 1) && less(t_112008, Value(6.2), 0)) ? TX(1049) : TX(1077))); t277761->put(NM(58), TX(86)); t277761->put(NM(152), Value((-1.0))); copyInto(t277761, ((less(t_112008, Value(4.1), 1) && less(t_112008, Value(6.2), 0)) ? made(SHAPE(2804), {TX(1077), made(SHAPE(2805), {Value(({ double t277764 = (0.3 * num(({ const Value t277762[] = {t_112008, Value(4.1), Value(4.6)}; call(G.st3_5844, undefined, t277762, uint32_t(3)); }))); (t277764 * (1.0 - num(({ const Value t277763[] = {t_112008, Value(5.7), Value(6.2)}; call(G.st3_5844, undefined, t277763, uint32_t(3)); })))); })), Value(({ double t277767 = (0.12 * num(({ const Value t277765[] = {t_112008, Value(4.1), Value(4.6)}; call(G.st3_5844, undefined, t277765, uint32_t(3)); }))); (t277767 * (1.0 - num(({ const Value t277766[] = {t_112008, Value(5.7), Value(6.2)}; call(G.st3_5844, undefined, t277766, uint32_t(3)); })))); }))})}) : Value(0.0))); Value{t277761}; })}; call(G.man2_5897, undefined, t277760, uint32_t(4)); });
(void)({ const Value t277768[] = {p_112007, t_112008, Value(11.0), Value(26.0)}; call(G.splash_5903, undefined, t277768, uint32_t(4)); });
(void)({ const Value t277769[] = {p_112007, t_112008, Value(11.0), Value(2.8), Value(90.0), get(q2_111996, NM(144), SITE(184560))}; call(G.rain_5902, undefined, t277769, uint32_t(6)); });
return undefined;
}
// function 175091
Value w21129(const Call& c) { Globals& G = *now_; (void)c;   const bool dead2_112040 = truthy(c.fn->held_()[0]); const double hit3_112042 = num(c.fn->held_()[1]); const Value on13_112041 = c.fn->held_()[2];  Value p2_112043 = c[0]; 
(void)({ const Value t277852 = p2_112043; ({ const Value t277853[] = {Value(0.0), Value(0.72), Value(1.5), Value(0.05), TX(17580)}; invoke(t277852, NM(165), SITE(184586), t277853, uint32_t(5)); }); });
for (Walk t277854(listed({Value(0.1), Value(1.36)})); t277854.next();) { Value a2_112044 = t277854.now();
(void)({ const Value t277855 = p2_112043; ({ const Value t277856[] = {a2_112044, Value(0.0), Value(0.05), Value(0.72), TX(1740)}; invoke(t277855, NM(165), SITE(184587), t277856, uint32_t(5)); }); });
}
(void)({ const Value t277857 = p2_112043; ({ const Value t277858[] = {Value(0.5), Value(0.77), Value(function(w21130, "", 1, {Value(dead2_112040), Value(hit3_112042), on13_112041}, 2))}; invoke(t277857, NM(463), SITE(184588), t277858, uint32_t(3)); }); });
(void)({ const Value t277859 = p2_112043; ({ const Value t277860[] = {Value(0.14), Value(0.77), Value(0.32), Value(0.025), TX(6226), G.INK21_5887, Value(0.006)}; invoke(t277859, NM(165), SITE(184589), t277860, uint32_t(7)); }); });
(void)({ const Value t277861 = p2_112043; ({ const Value t277862[] = {Value(1.28), Value(0.77), Value(function(w21132, "", 1, {}, 2))}; invoke(t277861, NM(463), SITE(184590), t277862, uint32_t(3)); }); });
return undefined;
}
// back 177455
Value w21503(const Call& c) { Globals& G = *now_; (void)c;     Value p_113071 = c[0]; Value w_113072 = c[1]; Value h4_113073 = c[2]; 
(void)({ const Value t280708[] = {p_113071, w_113072, h4_113073, made(SHAPE(1086), {listed({TX(4810), TX(4811)}), listed({TX(4812), TX(4813)}), TX(4814), TX(4815), Value(0.7), Value(0.2), TX(4816)})}; call(G.strip3_5979, undefined, t280708, uint32_t(4)); });
(void)({ const Value t280709 = p_113071; ({ const Value t280710[] = {Value((-0.1)), Value(0.36), add(w_113072, Value(0.2)), Value(0.16), TX(4817), Value(0.0)}; invoke(t280709, NM(165), SITE(185880), t280710, uint32_t(6)); }); });
(void)({ const Value t280711 = p_113071; ({ const Value t280712[] = {Value((-0.1)), Value((-0.2)), add(w_113072, Value(0.2)), Value(0.07), TX(18037), Value(0.0)}; invoke(t280711, NM(165), SITE(185881), t280712, uint32_t(6)); }); });
(void)({ const Value t280713[] = {p_113071, TX(18038), Value(2.0), Value((-0.43)), Value(0.15), TX(18037)}; call(G.hand5_5986, undefined, t280713, uint32_t(6)); });
return undefined;
}
// function 177901
Value w21583(const Call& c) { Globals& G = *now_; (void)c;     Value p2_113310 = c[0]; 
(void)({ const Value t281284 = p2_113310; ({ const Value t281285[] = {Value((-0.15)), Value((-0.125)), Value(0.3), Value(0.25), TX(18132), G.INK22_5942, Value(0.002), Value(0.0015)}; invoke(t281284, NM(165), SITE(186150), t281285, uint32_t(8)); }); });
(void)({ const Value t281286 = p2_113310; ({ const Value t281287[] = {TX(18133), Value(0.0), Value(0.092), Value(0.02), TX(3907)}; invoke(t281286, NM(160), SITE(186151), t281287, uint32_t(5)); }); });
(void)({ const Value t281288 = p2_113310; ({ const Value t281289[] = {TX(4237), Value(0.0), Value(0.068), Value(0.014), TX(17410)}; invoke(t281288, NM(160), SITE(186152), t281289, uint32_t(5)); }); });
(void)({ const Value t281290 = p2_113310; ({ const Value t281291[] = {TX(17938), Value(0.0), Value(0.015), Value(0.056), TX(5448)}; invoke(t281290, NM(160), SITE(186153), t281291, uint32_t(5)); }); });
(void)({ const Value t281292 = p2_113310; ({ const Value t281293[] = {listed({listed({Value((-0.125)), Value((-0.036))}), listed({Value((-0.015)), Value((-0.036))})}), TX(1740), Value(0.0012)}; invoke(t281292, NM(210), SITE(186154), t281293, uint32_t(3)); }); });
(void)({ const Value t281294 = p2_113310; ({ const Value t281295[] = {listed({listed({Value(0.015), Value((-0.036))}), listed({Value(0.125), Value((-0.036))})}), TX(1740), Value(0.0012)}; invoke(t281294, NM(210), SITE(186155), t281295, uint32_t(3)); }); });
(void)({ const Value t281296 = p2_113310; ({ const Value t281297[] = {TX(18134), Value((-0.07)), Value((-0.054)), Value(0.011), TX(1740), TX(11), Value(500.0)}; invoke(t281296, NM(160), SITE(186156), t281297, uint32_t(7)); }); });
(void)({ const Value t281298 = p2_113310; ({ const Value t281299[] = {TX(18134), Value(0.07), Value((-0.054)), Value(0.011), TX(1740), TX(11), Value(500.0)}; invoke(t281298, NM(160), SITE(186157), t281299, uint32_t(7)); }); });
(void)({ const Value t281300[] = {p2_113310, TX(18135), Value((-0.122)), Value((-0.03)), Value(0.022), TX(17874), Value(0.05)}; call(G.hand5_5986, undefined, t281300, uint32_t(7)); });
(void)({ const Value t281301[] = {p2_113310, TX(17893), Value((-0.13)), Value((-0.105)), Value(0.015), TX(17410)}; call(G.hand5_5986, undefined, t281301, uint32_t(6)); });
return undefined;
}
// function 178703
Value w21744(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value E2_113812 = c.fn->held_()[0]; const Value W9_113815 = c.fn->held_()[1]; const double h4_113819 = num(c.fn->held_()[2]);  Value p2_113822 = c[0]; 
return ({ const Value t282570 = E2_113812; ({ const Value t282571[] = {p2_113822, W9_113815, Value(h4_113819), self}; invoke(t282570, NM(657), SITE(186846), t282571, uint32_t(4)); }); });
}
// card 178827
Value w21757(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_113864 = c[0]; 
Value h4_113865 = get(self, NM(209), SITE(187005));
if (truthy(get(t_113864, NM(2027), SITE(187006)))) {
return glue({TX(18305), get(t_113864, NM(50), SITE(187007)), TX(18306), ({ const Value t282727[] = {get(t_113864, NM(91), SITE(187008))}; call(h4_113865, undefined, t282727, uint32_t(1)); }), TX(18307)});
}
return glue({TX(18308), get(t_113864, NM(50), SITE(187009)), TX(18306), ({ const Value t282728[] = {get(t_113864, NM(91), SITE(187010))}; call(h4_113865, undefined, t282728, uint32_t(1)); }), TX(14508), ({ const Value t282729[] = {get(t_113864, NM(2089), SITE(187011))}; call(h4_113865, undefined, t282729, uint32_t(1)); }), TX(18309), get(t_113864, NM(50), SITE(187012)), TX(18310)});
}
// line 178868
Value w21764(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_113876 = c[0]; 
(void)({ const Value t282795 = ({ const Value t282793 = get(self, NM(2168), SITE(187084)); ({ const Value t282794[] = {TX(18315)}; invoke(t282793, NM(2443), SITE(187085), t282794, uint32_t(1)); }); }); ({ const Value t282796[] = {Value(function(w21765, "", 1, {}, 2))}; invoke(t282795, NM(21), SITE(187086), t282796, uint32_t(1)); }); });
Value p_113877 = ({ const Value t282797 = global(NM(5), SITE(187087)); ({ const Value t282798[] = {TX(2486)}; invoke(t282797, NM(41), SITE(187088), t282798, uint32_t(1)); }); });
(void)({ const Value t282800 = glue({TX(5038), (truthy(element(q2_113876, 0.0)) ? (({ Value t282799 = element(q2_113876, 0.0); equal(t282799, get(self, NM(1238), SITE(187089))); }) ? TX(18316) : TX(2)) : (equal(element(q2_113876, 3.0), TX(15720)) ? TX(18317) : TX(18318)))}); set(p_113877, NM(2418), t282800, SITE(187090)); t282800; });
(void)({ const Value t282808 = glue({(truthy(({ const Value t282805 = element(q2_113876, 0.0); !truthy(t282805) ? t282805 : Value(({ Value t282804 = element(q2_113876, 0.0); !equal(t282804, get(self, NM(1238), SITE(187092))); })); })) ? glue({TX(56), ({ const Value t282801 = self; ({ const Value t282802[] = {({ const Value t282803[] = {element(q2_113876, 0.0)}; call(G.NAME3_6009, undefined, t282803, uint32_t(1)); })}; invoke(t282801, NM(209), SITE(187091), t282802, uint32_t(1)); }); }), TX(57)}) : TX(2)), ({ const Value t282806 = self; ({ const Value t282807[] = {element(q2_113876, 1.0)}; invoke(t282806, NM(209), SITE(187093), t282807, uint32_t(1)); }); })}); set(p_113877, NM(92), t282808, SITE(187094)); t282808; });
(void)({ const Value t282809 = get(self, NM(2168), SITE(187095)); ({ const Value t282810[] = {p_113877}; invoke(t282809, NM(2417), SITE(187096), t282810, uint32_t(1)); }); });
(void)({ const Value t282811 = element(q2_113876, 0.0); set(self, NM(1238), t282811, SITE(187097)); t282811; });
if (!truthy(get(self, NM(768), SITE(187098)))) {
(void)({ Value t282813; t282813 = ({ const Value t282814 = get(get(self, NM(3637), SITE(187099)), NM(2237), SITE(187100)); if (t282814.none()) goto L282812; ({ const Value t282815[] = {get(self, NM(50), SITE(187101)), element(q2_113876, 0.0), element(q2_113876, 1.0), get(self, NM(206), SITE(187102))}; invoke(t282814, NM(1111), SITE(187103), t282815, uint32_t(4)); }); }); L282812: t282813; });
}
(void)({ const Value t282816 = get(self, NM(1436), SITE(187104)); ({ const Value t282817[] = {element(q2_113876, 0.0), Value((1.0 + (num(lengthOf(element(q2_113876, 1.0), SITE(187105))) * 0.055)))}; invoke(t282816, NM(1111), SITE(187106), t282817, uint32_t(2)); }); });
if (truthy(({ const bool t282818 = !truthy(element(q2_113876, 0.0)); !t282818 ? Value(t282818) : element(q2_113876, 2.0); }))) {
(void)({ const Value t282819 = get(self, NM(1436), SITE(187107)); ({ const Value t282820[] = {element(q2_113876, 2.0)}; invoke(t282819, NM(1746), SITE(187108), t282820, uint32_t(1)); }); });
}
(void)({ Value t282822 = get(self, NM(2168), SITE(187111)); ({ const Value t282821 = get(get(self, NM(2168), SITE(187109)), NM(4145), SITE(187110)); set(t282822, NM(2440), t282821, SITE(187112)); t282821; }); });
return undefined;
}
// function 179331
Value w21836(const Call& c) { (void)c;   const Value c2_113976 = c.fn->held_()[0];  Value x_113982 = c[0]; 
return Value(({ Value t283418 = get(x_113982, NM(50), SITE(187754)); equal(t283418, get(c2_113976, NM(444), SITE(187755))); }));
}
// function 179642
Value w21953(const Call& c) { Globals& G = *now_; (void)c;     const Value t284301 = listOf(c[0]); Value a2_114259 = element(t284301, 0.0); Value b_114260 = element(t284301, 1.0); 
return glue({TX(18574), (equal(a2_114259, TX(16170)) ? TX(976) : TX(2)), TX(18575), ({ const Value t284302[] = {a2_114259}; call(G.h3_6018, undefined, t284302, uint32_t(1)); }), TX(18576), ({ const Value t284303[] = {b_114260}; call(G.h3_6018, undefined, t284303, uint32_t(1)); }), TX(2791)});
}
// function 179650
Value w21963(const Call& c) { Globals& G = *now_; (void)c;     Value r_114270 = c[0]; 
return glue({TX(18574), (truthy(element(r_114270, 3.0)) ? TX(976) : TX(2)), TX(18588), element(r_114270, 0.0), TX(2790), ({ const Value t284353[] = {element(r_114270, 1.0)}; call(G.h3_6018, undefined, t284353, uint32_t(1)); }), TX(2790), element(r_114270, 2.0), TX(2791)});
}
// function 180168
Value w22045(const Call& c) { Globals& G = *now_; (void)c;   const Value g_114398 = c.fn->held_()[0]; const Value k_114399 = c.fn->held_()[1];  Value __114400 = c[0]; Value n3_114401 = c[1]; 
return ({ const Value t284837[] = {g_114398, Value((num(n3_114401) * num(k_114399)))}; call(G.along2_4822, undefined, t284837, uint32_t(2)); });
}
// function 180999
Value w22116(const Call& c) { Globals& G = *now_; (void)c;     Value m3_114509 = c[0]; 
(void)(G.panels_6178 = get(m3_114509, NM(4174), SITE(189828)));
return undefined;
}
// function 181227
Value w22164(const Call& c) { Globals& G = *now_; (void)c;     Value b_114534 = c[0]; Value i_114535 = c[1]; 
return ({ const Value t285666[] = {b_114534, Value(function(w22165, "", 0, {i_114535}, 2)), Value(function(w22166, "", 0, {}, 2))}; call(G.press2_6121, undefined, t285666, uint32_t(3)); });
}
// function 181689
Value w22277(const Call& c) { (void)c;   const Value k_114701 = c.fn->held_()[0];  Value q2_114702 = c[0]; 
return Value(equal(element(q2_114702, 0.0), k_114701));
}
// function 181736
Value w22308(const Call& c) { (void)c;     const Value t286437 = listOf(c[0]); Value n3_114745 = element(t286437, 0.0); Value i_114746 = element(t286437, 1.0); 
return glue({TX(2789), n3_114745, TX(2790), ({ const Value t286444 = ({ const Value t286442 = ({ const Value t286440 = ({ const Value t286438 = listed({listed({TX(13), i_114746, TX(324)}), listed({TX(9), i_114746, TX(4876)}), listed({TX(378), add(i_114746, Value(1.0)), TX(324)}), listed({TX(2813), add(i_114746, Value(1.0)), TX(4876)})}); ({ const Value t286439[] = {Value(function(w22309, "", 1, {}, 2))}; invoke(t286438, NM(16), SITE(190700), t286439, uint32_t(1)); }); }); ({ const Value t286441[] = {Value(function(w22310, "", 1, {}, 2))}; invoke(t286440, NM(53), SITE(190701), t286441, uint32_t(1)); }); }); ({ const Value t286443[] = {Value(function(w22311, "", 1, {}, 2))}; invoke(t286442, NM(16), SITE(190702), t286443, uint32_t(1)); }); }); ({ const Value t286445[] = {TX(2)}; invoke(t286444, NM(17), SITE(190703), t286445, uint32_t(1)); }); }), TX(2791)});
}
// function 181893
Value w22361(const Call& c) { (void)c;   const Value second4_114800 = c.fn->held_()[0];  Value e_114801 = c[0]; 
if (!truthy(get(e_114801, NM(2523), SITE(190907)))) {
(void)({ const Value t286713 = second4_114800; ({ const Value t286714[] = {get(e_114801, NM(2427), SITE(190908)), listed({({ Value t286716; t286716 = ({ const Value t286717 = get(e_114801, NM(3659), SITE(190909)); const Value t286718 = get(t286717, NM(3660), SITE(190910)); if (t286718.none()) goto L286715; ({ const Value t286719[] = {TX(19171)}; call(t286718, t286717, t286719, uint32_t(1)); }); }); L286715: t286716; }), get(e_114801, NM(2422), SITE(190911)), get(e_114801, NM(2423), SITE(190912))})}; invoke(t286713, NM(206), SITE(190913), t286714, uint32_t(2)); }); });
}
return undefined;
}
// function 181901
Value w22363(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_114803 = c.fn->held_()[0];   
if (truthy(({ const bool t286731 = !G.clicked_6345; !t286731 ? Value(t286731) : get(element(q2_114803, 0.0), NM(1935), SITE(190921)); }))) {
(void)({ const Value t286732 = element(q2_114803, 0.0); invoke(t286732, NM(4149), SITE(190922), nullptr, uint32_t(0)); });
}
return undefined;
}
// function 182183
Value w22383(const Call& c) { Globals& G = *now_; (void)c;     Value e_114835 = c[0]; 
if (equal(get(get(e_114835, NM(3659), SITE(191128)), NM(50), SITE(191129)), TX(19196))) {
{
(void)({ const Value t286982 = G.drivers_4799; ({ const Value t286983[] = {get(get(e_114835, NM(3659), SITE(191130)), NM(532), SITE(191131))}; invoke(t286982, NM(4191), SITE(191132), t286983, uint32_t(1)); }); });
(void)f6422();
(void)f6420(G.sheet9_6262, Value(true));
}
}
return undefined;
}
// tour 182405
Value w22414(const Call& c) { Globals& G = *now_; (void)c;      
return G.tour_6350;
}
void endOf39() {}
extern const Place PLACES39[] = {{(const void*)f7, "draw.js:158 ground"},
{(const void*)f74, "shadows.js:6 u"},
{(const void*)f274, "alpsview.js:184 strip5"},
{(const void*)f408, "road.js:32 prev"},
{(const void*)w459, "road.js:201 function"},
{(const void*)w577, "carart.js:1218 function"},
{(const void*)w593, "carart.js:1236 arc"},
{(const void*)f713, "roadcars.js:89 shine2"},
{(const void*)f738, "roadkit.js:43 postsIn"},
{(const void*)f795, "figure.js:199 thing"},
{(const void*)w806, "figure.js:206 can"},
{(const void*)w839, "figure.js:211 sticks"},
{(const void*)w869, "figure.js:213 harp"},
{(const void*)w924, "fauna.js:196 function"},
{(const void*)f1002, "stationroom.js:10 layout"},
{(const void*)w1186, "stationlocal.js:65 function"},
{(const void*)w1305, "stationlocal.js:139 function"},
{(const void*)g1356, "stationwild.js:12 takeAway"}, {(const void*)w1356, "stationwild.js:12 takeAway"},
{(const void*)g1384, "stationwild.js:23 function"}, {(const void*)w1384, "stationwild.js:23 function"},
{(const void*)w1408, "stationwild.js:33 function"},
{(const void*)w1509, "stationrest.js:45 function"},
{(const void*)w1528, "stationrest.js:54 function"},
{(const void*)w1550, "stationrest.js:63 function"},
{(const void*)g1560, "stationrest.js:66 function"}, {(const void*)w1560, "stationrest.js:66 function"},
{(const void*)f1652, "stationmoon.js:11 A3"},
{(const void*)w1708, "stationmoon.js:33 function"},
{(const void*)f1808, "skylight.js:9 above"},
{(const void*)f1812, "clouds.js:53 recipe"},
{(const void*)w1902, "roadcut.js:30 function"},
{(const void*)f1939, "roadpaint.js:17 put7"},
{(const void*)f2078, "lightview.js:38 rimmed"},
{(const void*)f2095, "roadview.js:270 at15"},
{(const void*)f2191, "roadview.js:500 eachTree"},
{(const void*)f2192, "roadview.js:500 all6"},
{(const void*)f2224, "roadview.js:545 sag"},
{(const void*)w2263, "roadview.js:616 function"},
{(const void*)w2322, "roadview.js:744 function"},
{(const void*)f2405, "roadview.js:223 coastOf"},
{(const void*)w2518, "alpsvillage.js:37 function"},
{(const void*)w2575, "nevadaview.js:126 function"},
{(const void*)f2587, "nevadaview.js:142 googie"},
{(const void*)w2709, "nevadacity.js:126 function"},
{(const void*)f2792, "africaview.js:107 bank7"},
{(const void*)f2835, "africamarket.js:63 word4"},
{(const void*)f2855, "asiaview.js:91 h4"},
{(const void*)f2896, "asiaview.js:153 mist2"},
{(const void*)w2954, "asiaplaces.js:74 function"},
{(const void*)f3002, "africaplaces.js:61 over12"}, {(const void*)w3002, "africaplaces.js:61 over12"},
{(const void*)f3077, "floridaview.js:317 r"}, {(const void*)w3077, "floridaview.js:317 r"},
{(const void*)f3149, "moonlock.js:32 airLevel"},
{(const void*)f3220, "mooncity.js:63 person3"},
{(const void*)f3335, "mooncity.js:191 cave"}, {(const void*)w3335, "mooncity.js:191 cave"},
{(const void*)f3410, "moonsky.js:77 at15"},
{(const void*)f3490, "dreamview.js:56 trail"}, {(const void*)w3490, "dreamview.js:56 trail"},
{(const void*)w3545, "japankit.js:160 function"},
{(const void*)w3679, "japantokyo.js:226 function"},
{(const void*)f3706, "japantowns.js:31 posthouse"},
{(const void*)f3864, "gorge.js:62 things16"},
{(const void*)w3969, "earth.js:84 function"},
{(const void*)w3995, "earth.js:99 function"},
{(const void*)f4008, "earth.js:128 tri2"},
{(const void*)f4137, "sites.js:311 skin2"},
{(const void*)f4198, "mend.js:21 cut3"},
{(const void*)f4241, "stop.js:37 P16"},
{(const void*)f4246, "stop.js:60 house6"},
{(const void*)w4268, "form3.js:39 function"},
{(const void*)w4278, "form3.js:68 function"},
{(const void*)w4311, "form3.js:143 roof5"},
{(const void*)w4417, "houses.js:16 function"},
{(const void*)f4504, "meet.js:8 level2"},
{(const void*)w4545, "meet.js:56 function"},
{(const void*)f4577, "meet.js:127 Q6"},
{(const void*)w4673, "skin.js:15 function"},
{(const void*)w4728, "solid.js:20 fine"},
{(const void*)w4826, "solid.js:80 wide"},
{(const void*)w4899, "solid.js:153 free"},
{(const void*)f4902, "traffic.js:21 glass2"},
{(const void*)f4954, "traffic.js:519 lug"},
{(const void*)w4973, "out.js:79 at15"},
{(const void*)f5076, "crash.js:129 tone3"},
{(const void*)f5159, "hello.js:9 moment"},
{(const void*)f5163, "builder.js:12 builder"},
{(const void*)f5220, "builder.js:14 open11"},
{(const void*)f5297, "story.js:566 hear2"}, {(const void*)w5297, "story.js:566 hear2"},
{(const void*)w5359, "career.js:290 function"},
{(const void*)f5420, "career.js:480 leftovers"},
{(const void*)f5578, "shopcal.js:7 page"},
{(const void*)w5836, "shopdrive.js:51 function"},
{(const void*)w5882, "shophome.js:64 function"},
{(const void*)f5971, "shopshed.js:182 seizes"}, {(const void*)w5971, "shopshed.js:182 seizes"},
{(const void*)w6003, "shopshed.js:219 fx"},
{(const void*)f6006, "shopshed.js:223 x"},
{(const void*)f6094, "shoppaint.js:10 passes"},
{(const void*)w6207, "shopacts.js:158 view"},
{(const void*)w6282, "shopdeal.js:115 function"},
{(const void*)w6389, "main.js:101 function"},
{(const void*)w6522, "draw.js:87 peaks"},
{(const void*)w6556, "draw.js:175 keys"},
{(const void*)w6645, "draw.js:309 setCar"},
{(const void*)f6677, "draw.js:370 X"},
{(const void*)f6678, "draw.js:370 Y"},
{(const void*)w6764, "dials2.js:212 back"},
{(const void*)w6814, "dials2.js:340 function"},
{(const void*)w6844, "dials2.js:401 function"},
{(const void*)w6913, "dials.js:88 bowl"},
{(const void*)w6933, "dials.js:128 function"},
{(const void*)w6982, "dials.js:196 back"},
{(const void*)w7110, "dials.js:434 live"},
{(const void*)w7117, "dials.js:445 X"},
{(const void*)w7180, "dials.js:605 bed3"},
{(const void*)f7223, "clocks.js:95 H6"},
{(const void*)w7243, "clocks.js:209 reach"},
{(const void*)w7272, "clocks.js:234 function"},
{(const void*)w7398, "roadshape.js:17 base"},
{(const void*)w7663, "germanyview.js:116 far2"},
{(const void*)w7766, "pumproofs.js:23 second2"},
{(const void*)w7770, "pumproofs.js:24 asia"},
{(const void*)w7852, "germanystation.js:83 function"},
{(const void*)w7854, "germanystation.js:95 lorrymast"},
{(const void*)f7922, "alpsview.js:85 rim4"},
{(const void*)w8015, "germanysights.js:77 hopbarn"},
{(const void*)w8047, "germanysights.js:128 ruin"},
{(const void*)w8055, "germanysights.js:141 regionAt"},
{(const void*)w8395, "carvents.js:42 without"},
{(const void*)w8411, "carart.js:1268 moveTo"},
{(const void*)w8424, "carart.js:1308 function"},
{(const void*)w8531, "roadhorn.js:62 do"},
{(const void*)w8577, "roadfast.js:60 function"},
{(const void*)w8633, "roadclose.js:91 constructor"},
{(const void*)w8642, "roadsolid.js:17 partsOf"},
{(const void*)w8687, "roadroom.js:65 alone"},
{(const void*)w8825, "traffic.js:230 function"},
{(const void*)w8859, "figure.js:31 stretch"},
{(const void*)w8895, "figure.js:68 clap"},
{(const void*)w8906, "figure.js:79 shove"},
{(const void*)w8930, "figure.js:103 catch"},
{(const void*)w8963, "figure.js:137 back"},
{(const void*)w9010, "wildkin.js:139 macaqueWalk"},
{(const void*)w9025, "nature.js:6 out2"},
{(const void*)w9071, "roadside.js:95 verge"},
{(const void*)w9213, "roadstop.js:123 come"},
{(const void*)w9324, "stationplays.js:20 wheel2"},
{(const void*)w9377, "stationplays.js:107 function"},
{(const void*)w9472, "stationlife.js:101 also"},
{(const void*)w9494, "stationlife.js:112 function"},
{(const void*)w9515, "stationlife.js:148 all"},
{(const void*)w9726, "shopwrecks.js:1 field"},
{(const void*)w9788, "shopthings.js:1 silencer"},
{(const void*)w9793, "shopthings.js:1 torquecase"},
{(const void*)w9796, "shopthings.js:1 wallfan"},
{(const void*)w9868, "roadage.js:118 function"},
{(const void*)w9990, "clouds.js:113 DOM8"},
{(const void*)w9995, "clouds.js:119 function"},
{(const void*)w10041, "weather.js:147 step"},
{(const void*)w10093, "wild.js:68 trampoline"},
{(const void*)w10097, "wild.js:72 gnome"},
{(const void*)w10190, "weatherview.js:113 pieces"},
{(const void*)w10199, "weatherview.js:136 seen"},
{(const void*)w10256, "shopthings.js:81 gearbox"},
{(const void*)w10331, "shopwrecks.js:10 leaf"},
{(const void*)w10386, "roaddust.js:6 function"},
{(const void*)w10467, "stills.js:21 drop"},
{(const void*)f10479, "roadview.js:61 M7"},
{(const void*)w10588, "alpssights.js:65 function"},
{(const void*)w10597, "alpssights.js:82 function"},
{(const void*)w10715, "alpsland.js:75 heartsOf2"},
{(const void*)w10744, "alpsregions.js:41 function"},
{(const void*)w10774, "alpslittles.js:43 cheesefire"},
{(const void*)w10864, "nevadaview.js:35 yucca"},
{(const void*)w10976, "nevadaview.js:296 nosedown"},
{(const void*)w11082, "nevadaregions.js:8 function"},
{(const void*)w11292, "nevadalittles.js:22 function"},
{(const void*)w11327, "nevadalittles.js:74 balloons"},
{(const void*)w11375, "nevadalittles.js:129 function"},
{(const void*)w11382, "nevadalittles.js:137 weatherballoon"},
{(const void*)w11543, "africaplants.js:30 protea"},
{(const void*)w11702, "africaview.js:18 function"},
{(const void*)w11744, "africaview.js:55 function"},
{(const void*)w11836, "africamarket.js:19 plastic"},
{(const void*)w11901, "asiaview.js:16 disc"},
{(const void*)w12110, "asiaplaces.js:164 function"},
{(const void*)w12148, "asiaplaces.js:201 palmmill"},
{(const void*)w12161, "asiaplaces.js:214 function"},
{(const void*)w12173, "asiaplaces.js:235 oxcart"},
{(const void*)w12257, "africaplaces.js:162 function"},
{(const void*)w12276, "africaplaces.js:182 function"},
{(const void*)f12278, "africaplaces.js:184 folk3"},
{(const void*)w12307, "africaplaces.js:223 function"},
{(const void*)w12314, "africaplaces.js:233 function"},
{(const void*)w12316, "africaplaces.js:237 backhouse"},
{(const void*)w12401, "asiabazaar.js:21 grill"},
{(const void*)w12547, "floridaview.js:63 either"},
{(const void*)w12596, "floridaview.js:189 spiraltower"},
{(const void*)w12633, "floridaview.js:235 gullflock"},
{(const void*)w12662, "floridaview.js:265 gatorswim"},
{(const void*)w12707, "floridaplaces.js:7 dark2"},
{(const void*)w12943, "florida.js:46 function"},
{(const void*)w12961, "florida.js:80 species"},
{(const void*)w13049, "moonstamp.js:54 slab"},
{(const void*)w13200, "mooncity.js:24 choose"},
{(const void*)w13246, "mooncity.js:242 ground"},
{(const void*)w13249, "mooncity.js:244 get"},
{(const void*)w13254, "moonsky.js:38 round8"},
{(const void*)w13257, "moonsky.js:62 dot"},
{(const void*)w13296, "moonlockview.js:118 css"},
{(const void*)w13395, "dreamview.js:107 deepdish"},
{(const void*)w13408, "dreamview.js:119 observatory"},
{(const void*)w13416, "dreamview.js:126 rocketgarden"},
{(const void*)w13536, "japankit.js:106 treeOf"},
{(const void*)f13541, "japankit.js:116 add10"},
{(const void*)w13547, "japankit.js:121 function"},
{(const void*)w13625, "japansights.js:14 pole"},
{(const void*)w13686, "japanplaces.js:69 function"},
{(const void*)w13765, "japanlittles.js:65 function"},
{(const void*)w13771, "japanlittles.js:72 fieldshrine"},
{(const void*)f13777, "japanlittles.js:79 one9"}, {(const void*)w13777, "japanlittles.js:79 one9"},
{(const void*)f13862, "japancars.js:37 r"},
{(const void*)w13996, "stamps.js:57 function"},
{(const void*)w14056, "roofs.js:24 farm"},
{(const void*)f14134, "rails.js:28 end"},
{(const void*)w14185, "sites.js:20 r"},
{(const void*)w14206, "sites.js:47 nose"},
{(const void*)f14334, "sites.js:234 hut8"},
{(const void*)w14394, "close.js:14 function"},
{(const void*)w14434, "moon.js:26 function"},
{(const void*)w14474, "moon.js:74 function"},
{(const void*)w14481, "moon.js:74 function"},
{(const void*)w14537, "moon.js:127 function"},
{(const void*)f14547, "moon.js:130 mine5"},
{(const void*)w14715, "form3.js:88 ccw"},
{(const void*)w14838, "skyline.js:10 function"},
{(const void*)w14905, "scene.js:111 function"},
{(const void*)w14935, "scene.js:171 function"},
{(const void*)w14997, "scene.js:215 function"},
{(const void*)w15276, "solid.js:158 function"},
{(const void*)w15316, "traffic.js:92 over"},
{(const void*)w15414, "traffic.js:279 nose"},
{(const void*)w15429, "traffic.js:293 back"},
{(const void*)w15483, "traffic.js:413 first"},
{(const void*)w15562, "traffic.js:540 clad2"},
{(const void*)w15670, "eight.js:15 function"},
{(const void*)w15678, "eight.js:80 dash"},
{(const void*)w15717, "eight.js:517 rear"},
{(const void*)w15738, "young.js:5 R"},
{(const void*)w15825, "young.js:585 dash"},
{(const void*)w15866, "street.js:73 front"},
{(const void*)w15913, "street.js:504 front"},
{(const void*)w15930, "icons.js:13 on2"},
{(const void*)w15973, "icons.js:432 dash"},
{(const void*)w15987, "icons.js:587 rear"},
{(const void*)w16004, "tells.js:6 form"},
{(const void*)f16014, "cars3.js:54 F7"},
{(const void*)f16035, "cars3.js:216 p"},
{(const void*)f16173, "hoods.js:64 D10"},
{(const void*)w16215, "ends.js:5 COLOUR"},
{(const void*)w16217, "out.js:6 function"},
{(const void*)w16309, "mirror.js:8 lean3"},
{(const void*)w16474, "others.js:41 function"},
{(const void*)w16557, "view.js:29 look"},
{(const void*)w16575, "view.js:65 function"},
{(const void*)w16592, "view.js:78 function"},
{(const void*)w16661, "room.js:28 l"},
{(const void*)w16753, "icons.js:40 function"},
{(const void*)w16802, "cab.js:26 lights"},
{(const void*)w16926, "scene.js:250 turn5"},
{(const void*)w16927, "scene.js:250 act"},
{(const void*)w17074, "crash.js:63 over_"},
{(const void*)w17104, "ride.js:9 constructor"},
{(const void*)w17108, "ride.js:16 waits"},
{(const void*)f17183, "strip.js:100 dot3"},
{(const void*)w17274, "garage.js:69 naming"},
{(const void*)w17366, "crowd.js:241 young2"},
{(const void*)w17435, "surroundlife.js:31 function"},
{(const void*)w17454, "surroundlife.js:51 function"},
{(const void*)w17522, "surroundlife.js:122 function"},
{(const void*)w17606, "surroundlife.js:206 function"},
{(const void*)w17652, "surround.js:49 function"},
{(const void*)w17744, "surround.js:146 function"},
{(const void*)w17747, "surround.js:149 function"},
{(const void*)w17768, "surround.js:164 function"},
{(const void*)w17930, "station.js:153 function"},
{(const void*)f17999, "radio.js:53 side7"},
{(const void*)f18127, "stage.js:45 go4"},
{(const void*)w18131, "stage.js:60 function"},
{(const void*)w18210, "venue.js:54 heading"},
{(const void*)w18524, "hello.js:31 function"},
{(const void*)w18616, "rumble.js:41 function"},
{(const void*)w18734, "story.js:229 lines"},
{(const void*)w18739, "story.js:237 none"},
{(const void*)w18796, "story.js:326 tease"},
{(const void*)w18800, "story.js:334 act"},
{(const void*)w18973, "career.js:209 die"},
{(const void*)w18997, "career.js:243 function"},
{(const void*)w19256, "career.js:624 no"},
{(const void*)w19278, "career.js:643 finalNote"},
{(const void*)w19282, "career.js:647 weekText"},
{(const void*)w19304, "career.js:704 tripFuel"},
{(const void*)w19334, "career.js:912 pays"},
{(const void*)w19365, "career.js:967 function"},
{(const void*)w19373, "career.js:969 function"},
{(const void*)w19379, "career.js:993 function"},
{(const void*)w19382, "career.js:996 line"},
{(const void*)w19460, "career.js:1039 function"},
{(const void*)w19526, "careerrun.js:48 asks"},
{(const void*)w19560, "careerrun.js:114 function"},
{(const void*)w19598, "shoprudy.js:67 function"},
{(const void*)w19641, "shopcar.js:39 inside"},
{(const void*)w19687, "shopway.js:21 constructor"},
{(const void*)w19759, "shopollie.js:39 under10"},
{(const void*)w19781, "shopollie.js:85 function"},
{(const void*)w19783, "shopollie.js:87 function"},
{(const void*)w19835, "shopollie.js:148 function"},
{(const void*)w20039, "shophome.js:94 function"},
{(const void*)w20046, "shophome.js:96 function"},
{(const void*)w20205, "shopshed.js:113 play"},
{(const void*)w20217, "shopshed.js:150 lying4"},
{(const void*)w20231, "shopshed.js:177 function"},
{(const void*)w20239, "shopshed.js:213 baked"},
{(const void*)w20324, "shoplife.js:28 function"},
{(const void*)w20421, "shopvoice.js:32 constructor"},
{(const void*)w20477, "shopsound.js:46 function"},
{(const void*)w20514, "shop.js:47 cues"},
{(const void*)w20542, "shop.js:64 function"},
{(const void*)w20556, "shop.js:86 function"},
{(const void*)w20578, "shop.js:106 function"},
{(const void*)w20617, "shopview.js:30 into"},
{(const void*)w20622, "shopview.js:34 function"},
{(const void*)w20713, "shopbig.js:57 function"},
{(const void*)w20755, "shopfilm.js:55 function"},
{(const void*)w20789, "firstplaces.js:61 box"},
{(const void*)w20849, "firstplaces.js:158 function"},
{(const void*)w20875, "firstevening.js:45 tap"},
{(const void*)f20906, "firstevening.js:105 box10"},
{(const void*)w20913, "firstevening.js:131 function"},
{(const void*)w21077, "lastweek.js:80 draw"},
{(const void*)w21119, "weekcard.js:66 live"},
{(const void*)w21129, "weekcard.js:84 function"},
{(const void*)w21503, "storyart.js:136 back"},
{(const void*)w21583, "storyart.js:183 function"},
{(const void*)w21744, "storyart.js:263 function"},
{(const void*)w21757, "storyview.js:35 card"},
{(const void*)w21764, "storyview.js:45 line"},
{(const void*)w21836, "careerview.js:119 function"},
{(const void*)w21953, "careerview.js:251 function"},
{(const void*)w21963, "careerview.js:253 function"},
{(const void*)w22045, "main.js:111 function"},
{(const void*)w22116, "main.js:272 function"},
{(const void*)w22164, "main.js:301 function"},
{(const void*)w22277, "main.js:403 function"},
{(const void*)w22308, "main.js:426 function"},
{(const void*)w22361, "main.js:461 function"},
{(const void*)w22363, "main.js:461 function"},
{(const void*)w22383, "main.js:493 function"},
{(const void*)w22414, "main.js:528 tour"},
{(const void*)endOf39, nullptr}};
extern const size_t PLACED39 = sizeof PLACES39 / sizeof(Place);
