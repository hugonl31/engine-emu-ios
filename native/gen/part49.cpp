#include "game.hpp"
// function 9991
Value w90(const Call& c) { Globals& G = *now_; (void)c;   const Value x_7616 = c.fn->held_()[0]; const Value y_7617 = c.fn->held_()[1];  Value l_7618 = c[0]; 
return ({ const Value t922[] = {l_7618, x_7616, y_7617}; call(G.inside2_372, undefined, t922, uint32_t(3)); });
}
// onto 11127
Value f170(Value x_8262, Value f3_8263) { Globals& G = *now_; 
if (!truthy(G.c_406)) {
return call(f3_8263, undefined, nullptr, uint32_t(0));
}
if (truthy(({ const bool t1852 = equal(get(G.c_406, NM(312), SITE(1202)), Value(true)); !t1852 ? Value(t1852) : get(x_8262, NM(312), SITE(1203)); }))) {
{
Value was2_8267 = G.c_406;
(void)(G.c_406 = x_8262);
(void)({ const Value t1853 = global(NM(316), SITE(1204)); ({ const Value t1854[] = {x_8262}; invoke(t1853, NM(317), SITE(1205), t1854, uint32_t(1)); }); });
{ Finally fin_1855([&] {
(void)({ const Value t1856 = global(NM(316), SITE(1206)); ({ const Value t1857[] = {x_8262}; invoke(t1856, NM(75), SITE(1207), t1857, uint32_t(1)); }); });
(void)(G.c_406 = was2_8267);
});
{
return call(f3_8263, undefined, nullptr, uint32_t(0));
}
}
}
}
(void)call(G.flush_431, undefined, nullptr, uint32_t(0));
(void)(G.has_419 = false);
Value was_8264 = G.c_406; Value q2_8265 = listed({G.x0_407, G.y0_408, G.x1_409, G.y1_410, G.kx_414, G.ky_415}); Value l_8266 = ({ const Value t1858 = G.stack_416; ({ const Value t1859[] = {Value(0.0)}; invoke(t1858, NM(318), SITE(1208), t1859, uint32_t(1)); }); });
for (Walk t1860(G.NAMES_405); t1860.next();) { Value k_8268 = t1860.now();
(void)({ const Value t1861 = element(G.OWN2_436, k_8268); put(x_8262, k_8268, t1861); t1861; });
}
(void)(G.c_406 = x_8262);
(void)(G.x0_407 = (G.y0_408 = Value(1000000000.0)));
(void)(G.x1_409 = (G.y1_410 = Value((-1000000000.0))));
(void)(G.kx_414 = (G.ky_415 = Value(1.0)));
{ Finally fin_1862([&] {
(void)call(G.flush_431, undefined, nullptr, uint32_t(0));
(void)(G.has_419 = false);
for (Walk t1863(G.NAMES_405); t1863.next();) { Value k_8269 = t1863.now();
(void)eraseAt(x_8262, k_8269);
}
(void)(G.c_406 = was_8264);
(void)({ const Value t1864 = q2_8265; const Value t1865 = listOf(t1864); G.x0_407 = element(t1865, 0.0); G.y0_408 = element(t1865, 1.0); G.x1_409 = element(t1865, 2.0); G.y1_410 = element(t1865, 3.0); G.kx_414 = element(t1865, 4.0); G.ky_415 = element(t1865, 5.0); t1864; });
(void)({ const double t1866 = 0.0; set(G.stack_416, NM(54), Value(t1866), SITE(1209)); t1866; });
(void)({ const Value t1867 = G.stack_416; ({ Arr* t1868 = array(1); spread(t1868, l_8266); const Value t1868r = invoke(t1867, NM(2), SITE(1210), t1868->a, uint32_t(t1868->n)); keep(t1868); t1868r; }); });
});
{
return call(f3_8263, undefined, nullptr, uint32_t(0));
}
}
}
// function 12047
Value w195(const Call& c) { (void)c;     Value R3_8582 = c[0]; 
return Value((truthy(get(R3_8582, NM(63), SITE(1618))) ? 1.0 : 0.0));
}
// has9 12101
bool f203(double i_8629, Value N8_8614, Value land_8620, Value i0_8613, Value dx_8616, Value world_8621) { 
return ((less(Value(i_8629), N8_8614, 0) && less(({ const Value t2507 = land_8620; ({ const Value t2508[] = {Value((num(add(i0_8613, Value(i_8629))) * num(dx_8616)))}; invoke(t2507, NM(63), SITE(1642), t2508, uint32_t(1)); }); }), Value(0.5), 0)) && less(({ const Value t2509 = world_8621; ({ const Value t2510[] = {Value((num(add(i0_8613, Value(i_8629))) * num(dx_8616))), Value(function(w204, "", 1, {}, 2))}; invoke(t2509, NM(302), SITE(1643), t2510, uint32_t(2)); }); }), Value(0.85), 1));
}
// r 13243
Value f232(double n3_8876, Value o_8845) { Globals& G = *now_; 
return ({ const Value t3077[] = {get(o_8845, NM(106), SITE(1960)), Value(n3_8876)}; call(G.hash_224, undefined, t3077, uint32_t(2)); });
}
// Y 13361
double f240(double b_8927, Value y_8904, Value m3_8905) { 
return (num(y_8904) - (b_8927 * num(m3_8905)));
}
// function 16988
Value w285(const Call& c) { (void)c;   const Value w_9258 = c.fn->held_()[0];  const Value t4148 = listOf(c[0]); Value a2_9293 = element(t4148, 0.0); Value b_9294 = element(t4148, 1.0); 
return listed({Value((num(w_9258) - num(a2_9293))), b_9294});
}
// next3 19020
Value f375(Value c2_9839, Box* journeys9_9430, Box* JOURNEYS_9424, Box* seed2_9420) { 
return (({ Value t5054 = add(get(c2_9839, NM(110), SITE(3187)), Value(1.0)); less(t5054, lengthOf(f368(get(c2_9839, NM(356), SITE(3188)), journeys9_9430, JOURNEYS_9424, seed2_9420), SITE(3189)), 0); }) ? ({ Value t5053 = f368(get(c2_9839, NM(356), SITE(3184)), journeys9_9430, JOURNEYS_9424, seed2_9420); element(t5053, add(get(c2_9839, NM(110), SITE(3185)), Value(1.0))); }) : element(f368(add(get(c2_9839, NM(356), SITE(3186)), Value(1.0)), journeys9_9430, JOURNEYS_9424, seed2_9420), 0.0));
}
// list5 19595
Value f435(Value a2_10014, Value b_10015, Value kind4_10016, Box* land_9422, Box* find2_9460, Box* here3_9459, Box* journeys9_9430, Box* JOURNEYS_9424, Box* seed2_9420, Box* N8_9438, Box* chapters_9432, Box* build9_9456) { Globals& G = *now_; 
Value out10_10017 = Value(array());
(void)({ double t5298 = Jmax((num(a2_10014) - 3000.0), (-1000000000000.0)); Value t5299 = (truthy(get(land_9422->v, NM(93), SITE(3400))) ? add(b_10015, element(G.PAVED_304, 0.0)) : b_10015); f434(t5298, t5299, Value(function(w436, "", 1, {b_10015, a2_10014, kind4_10016, out10_10017}, 2)), find2_9460, here3_9459, journeys9_9430, JOURNEYS_9424, seed2_9420, N8_9438, chapters_9432, build9_9456); });
return ({ const Value t5300 = out10_10017; ({ const Value t5301[] = {Value(function(w437, "", 2, {}, 2))}; invoke(t5300, NM(67), SITE(3401), t5301, uint32_t(1)); }); });
}
Value w435(const Call& c) { (void)c; Box* land_9422 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* find2_9460 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* here3_9459 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* journeys9_9430 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* JOURNEYS_9424 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* seed2_9420 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* N8_9438 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* chapters_9432 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* build9_9456 = reinterpret_cast<Box*>(c.fn->held_()[8].b); return Value(f435(c[0], c[1], c[2], land_9422, find2_9460, here3_9459, journeys9_9430, JOURNEYS_9424, seed2_9420, N8_9438, chapters_9432, build9_9456)); }
// rider 19989
Value f464(Value c2_10221, Value o_10222, Value T4_10223, Value ink_10224, double w_10225, double m3_10226) { Globals& G = *now_; 
Value R3_10227 = ({ Value t5711 = G.RIDER_707; element(t5711, get(o_10222, NM(135), SITE(3661))); });
if (truthy(({ const bool t5712 = !truthy(R3_10227); t5712 ? Value(t5712) : get(o_10222, NM(540), SITE(3662)); }))) {
return undefined;
}
Value W8_10228 = ({ const Value t5713 = get(o_10222, NM(543), SITE(3663)); truthy(t5713) ? t5713 : Value(object()); }); double id_10229 = double(i32(num(get(o_10222, NM(49), SITE(3664)))) | i32(0.0)); double turn5_10230 = ((-num(({ const Value t5714 = get(o_10222, NM(544), SITE(3665)); truthy(t5714) ? t5714 : Value(0.0); }))) * 1.1); Value sk_10231 = ({ const Value t5715[] = {({ const Value t5720 = get(W8_10228, NM(133), SITE(3666)); truthy(t5720) ? t5720 : ({ Value t5719 = G.SKIN3_691; element(t5719, ({ const Value t5716[] = {({ const Value t5718 = ({ Value t5717 = G.LOOK2_698; element(t5717, get(o_10222, NM(91), SITE(3667))); }); truthy(t5718) ? t5718 : get(G.LOOK2_698, NM(536), SITE(3668)); }), Value(id_10229), Value(1.0)}; call(G.of_690, undefined, t5716, uint32_t(3)); })); }); })}; call(T4_10223, undefined, t5715, uint32_t(1)); }); Value jac_10232 = ({ const Value t5721[] = {(truthy(get(W8_10228, NM(545), SITE(3671))) ? get(W8_10228, NM(545), SITE(3669)) : (truthy(get(R3_10227, NM(276), SITE(3670))) ? ({ const Value t5722[] = {listed({TX(238), TX(239), TX(240), TX(241), TX(242), TX(243)}), Value(id_10229), Value(2.0)}; call(G.of_690, undefined, t5722, uint32_t(3)); }) : ({ const Value t5723[] = {G.JACKET_694, Value(id_10229), Value(2.0)}; call(G.of_690, undefined, t5723, uint32_t(3)); })))}; call(T4_10223, undefined, t5721, uint32_t(1)); }); Value leg3_10233 = ({ const Value t5724[] = {(truthy(get(W8_10228, NM(546), SITE(3674))) ? get(W8_10228, NM(546), SITE(3672)) : (truthy(get(R3_10227, NM(276), SITE(3673))) ? TX(244) : ({ const Value t5725[] = {G.LEGS2_696, Value(id_10229), Value(3.0)}; call(G.of_690, undefined, t5725, uint32_t(3)); })))}; call(T4_10223, undefined, t5724, uint32_t(1)); }); Value foot8_10234 = ({ const Value t5726[] = {TX(245)}; call(T4_10223, undefined, t5726, uint32_t(1)); }); bool big3_10235 = (m3_10226 > 8.0);



if (truthy(get(R3_10227, NM(547), SITE(3675)))) {
{
(void)f467(M_PI, Value(true), R3_10227, leg3_10233, sk_10231, foot8_10234, turn5_10230, c2_10221, big3_10235, ink_10224, w_10225);
(void)f468(0.03, R3_10227, jac_10232, sk_10231, T4_10223, c2_10221, big3_10235, ink_10224, w_10225);
}
}
(void)f465(listed({get(R3_10227, NM(548), SITE(3676)), listed({Value((num(element(get(R3_10227, NM(549), SITE(3677)), 0.0)) - 0.02)), Value((num(element(get(R3_10227, NM(549), SITE(3678)), 1.0)) - 0.06))})}), 0.23, jac_10232, c2_10221, big3_10235, ink_10224, w_10225);
if (truthy(get(R3_10227, NM(547), SITE(3679)))) {
{
const Value t5727 = listOf(listed({f466(0.0, R3_10227, turn5_10230), f466(M_PI, R3_10227, turn5_10230)})); Value a2_10257 = element(t5727, 0.0); Value b_10258 = element(t5727, 1.0);
(void)({ const Value t5729 = ({ const Value t5728[] = {TX(246)}; call(T4_10223, undefined, t5728, uint32_t(1)); }); set(c2_10221, NM(158), t5729, SITE(3680)); t5729; });
(void)({ const Value t5731 = ({ const Value t5730[] = {Value(0.03), Value(w_10225)}; call(G.max_685, undefined, t5730, uint32_t(2)); }); set(c2_10221, NM(162), t5731, SITE(3681)); t5731; });
(void)({ const Value t5732[] = {c2_10221, listed({a2_10257, b_10258})}; call(G.line2_697, undefined, t5732, uint32_t(2)); });
(void)({ const Value t5733 = c2_10221; invoke(t5733, NM(163), SITE(3682), nullptr, uint32_t(0)); });
}
}
(void)f467(0.0, undefined, R3_10227, leg3_10233, sk_10231, foot8_10234, turn5_10230, c2_10221, big3_10235, ink_10224, w_10225);
double lean5_10240 = ({ Value t5734 = element(get(R3_10227, NM(549), SITE(3683)), 0.0); (num(t5734) - num(element(get(R3_10227, NM(548), SITE(3684)), 0.0))); }); Value hx7_10241 = add(add(element(get(R3_10227, NM(549), SITE(3685)), 0.0), Value(0.05)), Value((lean5_10240 * 0.22))); Value hy2_10242 = add(element(get(R3_10227, NM(549), SITE(3686)), 1.0), Value(0.16));
(void)({ Value t5735 = listed({listed({element(get(R3_10227, NM(549), SITE(3687)), 0.0), Value((num(element(get(R3_10227, NM(549), SITE(3688)), 1.0)) - 0.02))}), listed({hx7_10241, Value((num(hy2_10242) - 0.06))})}); f465(t5735, 0.09, (less(get(R3_10227, NM(550), SITE(3689)), Value(1.0), 1) ? jac_10232 : sk_10231), c2_10221, big3_10235, ink_10224, w_10225); });
(void)({ const double t5736 = w_10225; set(c2_10221, NM(162), Value(t5736), SITE(3690)); t5736; });
(void)({ const Value t5737 = ink_10224; set(c2_10221, NM(158), t5737, SITE(3691)); t5737; });
if (less(get(R3_10227, NM(550), SITE(3692)), Value(1.0), 1)) {
{
(void)({ const Value t5741 = ({ const Value t5738[] = {({ const Value t5740 = get(W8_10228, NM(550), SITE(3693)); truthy(t5740) ? t5740 : ({ const Value t5739[] = {G.HELM_695, Value(id_10229), Value(4.0)}; call(G.of_690, undefined, t5739, uint32_t(3)); }); })}; call(T4_10223, undefined, t5738, uint32_t(1)); }); set(c2_10221, NM(25), t5741, SITE(3694)); t5741; });
(void)({ const Value t5742 = c2_10221; invoke(t5742, NM(159), SITE(3695), nullptr, uint32_t(0)); });
(void)({ const Value t5743 = c2_10221; ({ const Value t5744[] = {add(hx7_10241, Value(0.01)), add(hy2_10242, Value(0.02)), Value(0.145), Value(0.138), Value((-0.1)), Value(0.0), Value(G.TAU12_683)}; invoke(t5743, NM(160), SITE(3696), t5744, uint32_t(7)); }); });
(void)({ const Value t5745 = c2_10221; invoke(t5745, NM(161), SITE(3697), nullptr, uint32_t(0)); });
if (big3_10235) {
(void)({ const Value t5746 = c2_10221; invoke(t5746, NM(163), SITE(3698), nullptr, uint32_t(0)); });
}
(void)({ const Value t5748 = ({ const Value t5747[] = {TX(247)}; call(T4_10223, undefined, t5747, uint32_t(1)); }); set(c2_10221, NM(25), t5748, SITE(3699)); t5748; });
(void)({ const Value t5749 = c2_10221; invoke(t5749, NM(159), SITE(3700), nullptr, uint32_t(0)); });
(void)({ const Value t5750 = c2_10221; ({ const Value t5751[] = {add(hx7_10241, Value(0.03)), add(hy2_10242, Value(0.07))}; invoke(t5750, NM(166), SITE(3701), t5751, uint32_t(2)); }); });
(void)({ const Value t5752 = c2_10221; ({ const Value t5753[] = {add(hx7_10241, Value(0.15)), add(hy2_10242, Value(0.06))}; invoke(t5752, NM(165), SITE(3702), t5753, uint32_t(2)); }); });
(void)({ const Value t5754 = c2_10221; ({ const Value t5755[] = {add(hx7_10241, Value(0.17)), hy2_10242, add(hx7_10241, Value(0.14)), Value((num(hy2_10242) - 0.035))}; invoke(t5754, NM(212), SITE(3703), t5755, uint32_t(4)); }); });
(void)({ const Value t5756 = c2_10221; ({ const Value t5757[] = {add(hx7_10241, Value(0.05)), Value((num(hy2_10242) - 0.02))}; invoke(t5756, NM(165), SITE(3704), t5757, uint32_t(2)); }); });
(void)({ const Value t5758 = c2_10221; invoke(t5758, NM(161), SITE(3705), nullptr, uint32_t(0)); });
}
} else {
{
(void)({ const Value t5759 = sk_10231; set(c2_10221, NM(25), t5759, SITE(3706)); t5759; });
(void)({ const Value t5760 = c2_10221; invoke(t5760, NM(159), SITE(3707), nullptr, uint32_t(0)); });
(void)({ const Value t5761 = c2_10221; ({ const Value t5762[] = {add(hx7_10241, Value(0.01)), hy2_10242, Value(0.1), Value(0.12), Value((-0.1)), Value(0.0), Value(G.TAU12_683)}; invoke(t5761, NM(160), SITE(3708), t5762, uint32_t(7)); }); });
(void)({ const Value t5763 = c2_10221; invoke(t5763, NM(161), SITE(3709), nullptr, uint32_t(0)); });
if (big3_10235) {
(void)({ const Value t5764 = c2_10221; invoke(t5764, NM(163), SITE(3710), nullptr, uint32_t(0)); });
}
Value hat3_10259 = ({ const Value t5766 = get(R3_10227, NM(550), SITE(3711)); truthy(t5766) ? t5766 : Value(less(({ const Value t5765[] = {Value(id_10229), Value(58.0)}; call(G.hash_224, undefined, t5765, uint32_t(2)); }), Value(0.5), 0)); });
(void)({ const Value t5771 = ({ const Value t5767[] = {(truthy(hat3_10259) ? ({ const Value t5769 = get(W8_10228, NM(550), SITE(3712)); truthy(t5769) ? t5769 : ({ const Value t5768[] = {G.HELM_695, Value(id_10229), Value(4.0)}; call(G.of_690, undefined, t5768, uint32_t(3)); }); }) : ({ const Value t5770[] = {G.HAIR2_692, Value(id_10229), Value(3.0)}; call(G.of_690, undefined, t5770, uint32_t(3)); }))}; call(T4_10223, undefined, t5767, uint32_t(1)); }); set(c2_10221, NM(25), t5771, SITE(3713)); t5771; });
(void)({ const Value t5772 = c2_10221; invoke(t5772, NM(159), SITE(3714), nullptr, uint32_t(0)); });
if (truthy(hat3_10259)) {
{
(void)({ const Value t5773 = c2_10221; ({ const Value t5774[] = {Value((num(hx7_10241) - 0.015)), add(hy2_10242, Value(0.045)), Value(0.14), Value(0.095), Value((-0.12)), Value(0.0), Value(M_PI)}; invoke(t5773, NM(160), SITE(3715), t5774, uint32_t(7)); }); });
(void)({ const Value t5775 = c2_10221; invoke(t5775, NM(164), SITE(3716), nullptr, uint32_t(0)); });
}
} else {
(void)({ const Value t5776 = c2_10221; ({ const Value t5777[] = {Value((num(hx7_10241) - 0.01)), add(hy2_10242, Value(0.02)), Value(0.115), Value(0.35), Value((M_PI * 1.2))}; invoke(t5776, NM(175), SITE(3717), t5777, uint32_t(5)); }); });
}
(void)({ const Value t5778 = c2_10221; invoke(t5778, NM(161), SITE(3718), nullptr, uint32_t(0)); });
if (truthy(({ const bool t5779 = big3_10235; !t5779 ? Value(t5779) : hat3_10259; }))) {
(void)({ const Value t5780 = c2_10221; invoke(t5780, NM(163), SITE(3719), nullptr, uint32_t(0)); });
}
}
}
(void)f468(0.0, R3_10227, jac_10232, sk_10231, T4_10223, c2_10221, big3_10235, ink_10224, w_10225);
if (less(get(o_10222, NM(551), SITE(3720)), Value(0.0), 1)) {
{
Value a2_10260 = listed({element(get(R3_10227, NM(549), SITE(3721)), 0.0), Value((num(element(get(R3_10227, NM(549), SITE(3722)), 1.0)) - 0.05))});
(void)f465(listed({a2_10260, listed({add(element(a2_10260, 0.0), Value(0.2)), add(element(a2_10260, 1.0), Value(0.16))}), listed({({ Value t5783 = add(element(a2_10260, 0.0), Value(0.26)); add(t5783, Value((0.05 * num(({ const Value t5781[] = {Value((num(({ const Value t5782 = get(o_10222, NM(123), SITE(3723)); truthy(t5782) ? t5782 : Value(0.0); })) * 9.0))}; call(G.sin_688, undefined, t5781, uint32_t(1)); }))))); }), add(element(a2_10260, 1.0), Value(0.44))})}), 0.085, jac_10232, c2_10221, big3_10235, ink_10224, w_10225);
}
}
return undefined;
}
// shine 20277
Value f478(Value c2_10313, Value x_10314, Value y_10315, double r_10316, Value rgb10_10317) { 
Value g_10318 = ({ const Value t5865 = c2_10313; ({ const Value t5866[] = {x_10314, y_10315, Value(0.0), x_10314, y_10315, Value(r_10316)}; invoke(t5865, NM(42), SITE(3775), t5866, uint32_t(6)); }); });
for (Walk t5867(listed({listed({Value(0.0), Value(0.95)}), listed({Value(0.18), Value(0.7)}), listed({Value(0.42), Value(0.2)}), listed({Value(1.0), Value(0.0)})})); t5867.next();) { const Value t5868 = listOf(t5867.now()); Value q2_10319 = element(t5868, 0.0); Value a2_10320 = element(t5868, 1.0);
(void)({ const Value t5869 = g_10318; ({ const Value t5870[] = {q2_10319, glue({TX(85), rgb10_10317, TX(1), a2_10320, TX(21)})}; invoke(t5869, NM(43), SITE(3776), t5870, uint32_t(2)); }); });
}
(void)({ const Value t5871 = g_10318; set(c2_10313, NM(25), t5871, SITE(3777)); t5871; });
(void)({ const Value t5872 = c2_10313; ({ const Value t5873[] = {Value((num(x_10314) - r_10316)), Value((num(y_10315) - r_10316)), Value((2.0 * r_10316)), Value((2.0 * r_10316))}; invoke(t5872, NM(44), SITE(3778), t5873, uint32_t(4)); }); });
return undefined;
}
// melon 25655
Value w572(const Call& c) { (void)c;   const Value area5_10980 = c.fn->held_()[0]; const Value x_10985 = c.fn->held_()[1]; const Value y_10986 = c.fn->held_()[2]; const Value tint4_10977 = c.fn->held_()[3];   
return ({ const Value t7841[] = {listed({listed({Value((num(x_10985) - 0.1)), add(y_10986, Value(0.06))}), listed({add(x_10985, Value(0.14)), add(y_10986, Value(0.06))}), listed({add(x_10985, Value(0.02)), Value((num(y_10986) - 0.06))})}), ({ const Value t7842[] = {TX(355)}; call(tint4_10977, undefined, t7842, uint32_t(1)); })}; call(area5_10980, undefined, t7841, uint32_t(2)); });
}
// ear 26342
Value f660(Value e_11207, bool far7_11208, Value sg_11209, Value base11_11210, Value hcol_11092, double flick22_11102, double flick3_11101, Value face4_11140, Value ha_11134, bool step4_11080, double ph_11106, Value eat_11105, Box* c2_11066, bool near13_11082, Value al_11104, Value line8_11085, double lw_11084, double hs_11131) { Globals& G = *now_; if (missing(sg_11209)) sg_11209 = Value(1.0); if (missing(base11_11210)) base11_11210 = hcol_11092; 
const Value t8697 = listOf(e_11207); Value X_11211 = element(t8697, 0.0); Value Y_11212 = element(t8697, 1.0); Value l_11213 = element(t8697, 2.0); Value w_11214 = element(t8697, 3.0); Value a2_11215 = element(t8697, 4.0); Value t_11216 = element(t8697, 5.0);
(void)(a2_11215 = ({ Value t8702 = a2_11215; add(t8702, Value(({ double t8701 = ({ double t8700 = (((far7_11208 ? (-0.22) : 0.0) + ((far7_11208 ? flick22_11102 : flick3_11101) * 0.5)) - (((!equal(t_11216, TX(468)) && !equal(t_11216, TX(469))) && !truthy(face4_11140)) ? (num(ha_11134) * 0.8) : 0.0)); (t8700 + ((equal(t_11216, TX(468)) && !truthy(face4_11140)) ? ({ double t8699 = (-num(ha_11134)); (t8699 + (step4_11080 ? (0.22 * num(({ const Value t8698[] = {Value(((ph_11106 * G.TAU16_865) * 2.0))}; call(G.sin3_866, undefined, t8698, uint32_t(1)); }))) : 0.0)); }) : 0.0)); }); (t8701 + (truthy(eat_11105) ? 0.0 : 0.0)); }))); }));
double dx_11217 = (num(({ const Value t8703[] = {a2_11215}; call(G.cos3_867, undefined, t8703, uint32_t(1)); })) * num(sg_11209)); Value dy_11218 = ({ const Value t8704[] = {a2_11215}; call(G.sin3_866, undefined, t8704, uint32_t(1)); }); double nx_11219 = ((-num(dy_11218)) * num(w_11214)); double ny_11220 = (dx_11217 * num(w_11214));
(void)(X_11211 = ({ Value t8705 = X_11211; add(t8705, Value(((far7_11208 && !truthy(face4_11140)) ? 0.035 : 0.0))); }));
(void)({ const Value t8706 = c2_11066->v; invoke(t8706, NM(159), SITE(5639), nullptr, uint32_t(0)); });
if (equal(t_11216, TX(469))) {
{
(void)({ const Value t8707 = c2_11066->v; ({ const Value t8708[] = {({ Value t8709 = X_11211; add(t8709, Value(((dx_11217 * num(l_11213)) * 0.5))); }), add(Y_11212, Value(((num(dy_11218) * num(l_11213)) * 0.5))), w_11214, Value((num(l_11213) * 0.62)), Value((std::atan2(num(dy_11218), dx_11217) - (num(G.PI4_875) / 2.0))), Value(0.0), Value(G.TAU16_865)}; invoke(t8707, NM(160), SITE(5640), t8708, uint32_t(7)); }); });
}
} else {
if (equal(t_11216, TX(82))) {
(void)({ const Value t8710 = c2_11066->v; ({ const Value t8711[] = {({ Value t8712 = X_11211; add(t8712, Value(((dx_11217 * num(l_11213)) * 0.35))); }), add(Y_11212, Value(((num(dy_11218) * num(l_11213)) * 0.35))), Value((num(l_11213) * 0.62)), Value(0.0), Value(G.TAU16_865)}; invoke(t8710, NM(175), SITE(5641), t8711, uint32_t(5)); }); });
} else {
{
(void)({ const Value t8713 = c2_11066->v; ({ const Value t8714[] = {Value((num(X_11211) - (nx_11219 * 0.7))), Value((num(Y_11212) - (ny_11220 * 0.7)))}; invoke(t8713, NM(166), SITE(5642), t8714, uint32_t(2)); }); });
(void)({ const Value t8715 = c2_11066->v; ({ const Value t8716[] = {Value(({ Value t8718 = ({ Value t8717 = X_11211; add(t8717, Value(((dx_11217 * num(l_11213)) * 0.5))); }); (num(t8718) - (nx_11219 * (equal(t_11216, TX(470)) ? 0.9 : 1.25))); })), Value(({ Value t8719 = add(Y_11212, Value(((num(dy_11218) * num(l_11213)) * 0.5))); (num(t8719) - (ny_11220 * (equal(t_11216, TX(470)) ? 0.9 : 1.25))); })), ({ Value t8720 = X_11211; add(t8720, Value((dx_11217 * num(l_11213)))); }), add(Y_11212, Value((num(dy_11218) * num(l_11213))))}; invoke(t8715, NM(212), SITE(5643), t8716, uint32_t(4)); }); });
(void)({ const Value t8721 = c2_11066->v; ({ const Value t8722[] = {({ Value t8724 = ({ Value t8723 = X_11211; add(t8723, Value(((dx_11217 * num(l_11213)) * 0.5))); }); add(t8724, Value((nx_11219 * (equal(t_11216, TX(470)) ? 0.9 : 1.25)))); }), ({ Value t8725 = add(Y_11212, Value(((num(dy_11218) * num(l_11213)) * 0.5))); add(t8725, Value((ny_11220 * (equal(t_11216, TX(470)) ? 0.9 : 1.25)))); }), add(X_11211, Value((nx_11219 * 0.7))), add(Y_11212, Value((ny_11220 * 0.7)))}; invoke(t8721, NM(212), SITE(5644), t8722, uint32_t(4)); }); });
(void)({ const Value t8726 = c2_11066->v; invoke(t8726, NM(164), SITE(5645), nullptr, uint32_t(0)); });
}
}
}
(void)({ Value t8729 = c2_11066->v; ({ const Value t8728 = (far7_11208 ? ({ const Value t8727[] = {base11_11210, TX(471), Value(0.28)}; call(G.blend3_880, undefined, t8727, uint32_t(3)); }) : base11_11210); set(t8729, NM(25), t8728, SITE(5646)); t8728; }); });
(void)({ const Value t8730 = c2_11066->v; invoke(t8730, NM(161), SITE(5647), nullptr, uint32_t(0)); });
if (near13_11082) {
{
(void)({ Value t8732 = c2_11066->v; ({ const double t8731 = (num(al_11104) * 0.5); set(t8732, NM(45), Value(t8731), SITE(5648)); t8731; }); });
(void)({ const Value t8733 = line8_11085; set(c2_11066->v, NM(158), t8733, SITE(5649)); t8733; });
(void)({ const double t8734 = (lw_11084 / hs_11131); set(c2_11066->v, NM(162), Value(t8734), SITE(5650)); t8734; });
(void)({ const Value t8735 = c2_11066->v; invoke(t8735, NM(163), SITE(5651), nullptr, uint32_t(0)); });
(void)({ const Value t8736 = al_11104; set(c2_11066->v, NM(45), t8736, SITE(5652)); t8736; });
}
}
if (((near13_11082 && !far7_11208) && (equal(t_11216, TX(90)) || equal(t_11216, TX(470))))) {
{
(void)({ const Value t8737 = c2_11066->v; invoke(t8737, NM(159), SITE(5653), nullptr, uint32_t(0)); });
(void)({ const Value t8738 = c2_11066->v; ({ const Value t8739[] = {({ Value t8740 = X_11211; add(t8740, Value(((dx_11217 * num(l_11213)) * 0.18))); }), add(Y_11212, Value(((num(dy_11218) * num(l_11213)) * 0.18)))}; invoke(t8738, NM(166), SITE(5654), t8739, uint32_t(2)); }); });
(void)({ const Value t8741 = c2_11066->v; ({ const Value t8742[] = {add(({ Value t8743 = X_11211; add(t8743, Value(((dx_11217 * num(l_11213)) * 0.5))); }), Value((nx_11219 * 0.55))), add(add(Y_11212, Value(((num(dy_11218) * num(l_11213)) * 0.5))), Value((ny_11220 * 0.55))), ({ Value t8744 = X_11211; add(t8744, Value(((dx_11217 * num(l_11213)) * 0.84))); }), add(Y_11212, Value(((num(dy_11218) * num(l_11213)) * 0.84)))}; invoke(t8741, NM(212), SITE(5655), t8742, uint32_t(4)); }); });
(void)({ const Value t8745 = c2_11066->v; ({ const Value t8746[] = {Value((num(({ Value t8747 = X_11211; add(t8747, Value(((dx_11217 * num(l_11213)) * 0.5))); })) - (nx_11219 * 0.4))), Value((num(add(Y_11212, Value(((num(dy_11218) * num(l_11213)) * 0.5)))) - (ny_11220 * 0.4))), ({ Value t8748 = X_11211; add(t8748, Value(((dx_11217 * num(l_11213)) * 0.18))); }), add(Y_11212, Value(((num(dy_11218) * num(l_11213)) * 0.18)))}; invoke(t8745, NM(212), SITE(5656), t8746, uint32_t(4)); }); });
(void)({ Value t8751 = c2_11066->v; ({ const Value t8750 = ({ const Value t8749[] = {base11_11210, TX(472), Value(0.45)}; call(G.blend3_880, undefined, t8749, uint32_t(3)); }); set(t8751, NM(25), t8750, SITE(5657)); t8750; }); });
(void)({ const Value t8752 = c2_11066->v; invoke(t8752, NM(161), SITE(5658), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// limbs2 26721
Value f681(Box* c2_11066, Value nearLegs_11149, Value leg3_11125, Value lc_11156) { 
(void)({ const Value t9143 = c2_11066->v; invoke(t9143, NM(159), SITE(5928), nullptr, uint32_t(0)); });
(void)({ const Value t9144 = nearLegs_11149; ({ const Value t9145[] = {leg3_11125}; invoke(t9144, NM(21), SITE(5929), t9145, uint32_t(1)); }); });
(void)({ const Value t9146 = lc_11156; set(c2_11066->v, NM(25), t9146, SITE(5930)); t9146; });
(void)({ const Value t9147 = c2_11066->v; invoke(t9147, NM(161), SITE(5931), nullptr, uint32_t(0)); });
return undefined;
}
// ring 27912
Value w708(const Call& c) { (void)c;   const bool fine_11618 = truthy(c.fn->held_()[0]); const Value al_11615 = c.fn->held_()[1]; const double edge5_11619 = num(c.fn->held_()[2]); Box* c2_11605 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value o_11609 = c.fn->held_()[4]; const double lw_11616 = num(c.fn->held_()[5]);   
if (!fine_11618) {
return undefined;
}
(void)({ Value t10544 = c2_11605->v; ({ const double t10543 = (num(al_11615) * edge5_11619); set(t10544, NM(45), Value(t10543), SITE(6801)); t10543; }); });
(void)({ Value t10547 = c2_11605->v; ({ const Value t10546 = ({ const Value t10545 = get(o_11609, NM(48), SITE(6802)); truthy(t10545) ? t10545 : TX(565); }); set(t10547, NM(158), t10546, SITE(6803)); t10546; }); });
(void)({ const double t10548 = (lw_11616 * 2.0); set(c2_11605->v, NM(162), Value(t10548), SITE(6804)); t10548; });
(void)({ const Value t10549 = c2_11605->v; invoke(t10549, NM(163), SITE(6805), nullptr, uint32_t(0)); });
(void)({ const Value t10550 = al_11615; set(c2_11605->v, NM(45), t10550, SITE(6806)); t10550; });
return undefined;
}
// beast 28746
Value f737(Value c2_11887, Value name_11888, Value x_11889, Value y_11890, Value m3_11891_p, Value o_11892) { Globals& G = *now_; Box* m3_11891 = box(m3_11891_p); if (missing(o_11892)) o_11892 = Value(object()); 
if (truthy(element(G.SITS_913, name_11888))) {
return ({ Value t11460 = ({ const Value t11458 = get(o_11892, NM(841), SITE(7270)); truthy(t11458) ? t11458 : element(G.SITS_913, name_11888); }); Value t11461 = m3_11891->v; f653(c2_11887, t11460, x_11889, y_11890, t11461, ({ Obj* t11459 = object(2); copyInto(t11459, o_11892); t11459->put(NM(769), Value(1.0)); Value{t11459}; })); });
}
if (truthy(element(G.KIN_897, name_11888))) {
return f653(c2_11887, name_11888, x_11889, y_11890, m3_11891->v, o_11892);
}
if (truthy(element(G.FOWL_915, name_11888))) {
return f692(c2_11887, name_11888, x_11889, y_11890, m3_11891->v, o_11892);
}
if (truthy(({ const Value t11462 = element(G.WILD_946, name_11888); !truthy(t11462) ? t11462 : Value(!truthy(get(o_11892, NM(641), SITE(7271)))); }))) {
return ({ const Value t11463 = G.WILD_946; const Value t11464 = element(t11463, name_11888); ({ const Value t11465[] = {c2_11887, x_11889, y_11890, m3_11891->v, o_11892}; call(t11464, t11463, t11465, uint32_t(5)); }); });
}
Value q2_11893 = ({ const Value t11466[] = {element(G.BEASTS_950, name_11888)}; call(G.ready2_951, undefined, t11466, uint32_t(1)); });
if (!truthy(q2_11893)) {
return undefined;
}
(void)(m3_11891->v = Value(({ Value t11468 = m3_11891->v; (num(t11468) * num(({ const Value t11467 = get(o_11892, NM(135), SITE(7272)); truthy(t11467) ? t11467 : Value(1.0); }))); })));
double w_11894 = ({ Value t11470 = ({ const Value t11469 = get(o_11892, NM(4), SITE(7273)); truthy(t11469) ? t11469 : Value(0.8); }); (num(t11470) / num(m3_11891->v)); }); bool step4_11895 = ({ Value t11471 = get(o_11892, NM(111), SITE(7274)); !equal(t11471, ({ 0.0; undefined; })); }); bool big3_11896 = (less(m3_11891->v, Value(5.0), 1) && !truthy(get(o_11892, NM(107), SITE(7275))));
(void)({ const Value t11472 = c2_11887; invoke(t11472, NM(31), SITE(7276), nullptr, uint32_t(0)); });
(void)({ const Value t11473 = c2_11887; ({ const Value t11474[] = {x_11889, y_11890}; invoke(t11473, NM(180), SITE(7277), t11474, uint32_t(2)); }); });
if (truthy(get(o_11892, NM(169), SITE(7278)))) {
(void)({ const Value t11475 = c2_11887; ({ const Value t11476[] = {Value((-num(get(o_11892, NM(169), SITE(7279)))))}; invoke(t11475, NM(556), SITE(7280), t11476, uint32_t(1)); }); });
}
(void)({ const Value t11477 = c2_11887; ({ const Value t11478[] = {Value(({ Value t11480 = ({ const Value t11479 = get(o_11892, NM(114), SITE(7281)); truthy(t11479) ? t11479 : Value(1.0); }); (num(t11480) * num(m3_11891->v)); })), Value((-num(m3_11891->v)))}; invoke(t11477, NM(155), SITE(7282), t11478, uint32_t(2)); }); });
(void)({ const Value t11482 = ({ const Value t11481 = TX(82); set(c2_11887, NM(157), t11481, SITE(7283)); t11481; }); set(c2_11887, NM(156), t11482, SITE(7284)); t11482; });
Value al_11897 = get(c2_11887, NM(45), SITE(7285));
if (truthy(({ const Value t11483 = get(o_11892, NM(764), SITE(7286)); !truthy(t11483) ? t11483 : get(q2_11893, NM(131), SITE(7287)); }))) {
(void)({ const Value t11484 = c2_11887; ({ const Value t11485[] = {Value(0.0), Value(((-num(({ const Value t11486 = global(NM(14), SITE(7288)); ({ Arr* t11487 = array(1); spread(t11487, ({ const Value t11488 = get(q2_11893, NM(131), SITE(7289)); ({ const Value t11489[] = {Value(function(w738, "", 1, {}, 2))}; invoke(t11488, NM(16), SITE(7290), t11489, uint32_t(1)); }); })); const Value t11487r = invoke(t11486, NM(287), SITE(7291), t11487->a, uint32_t(t11487->n)); keep(t11487); t11487r; }); }))) * 0.82))}; invoke(t11484, NM(180), SITE(7292), t11485, uint32_t(2)); }); });
}

if (truthy(get(q2_11893, NM(131), SITE(7293)))) {
{ double i_11913 = 0.0;
for (; ({ double t11491 = i_11913; less(Value(t11491), lengthOf(get(q2_11893, NM(131), SITE(7294)), SITE(7295)), 0); }); (void)(i_11913 = (i_11913 + 2.0))) {
(void)f739(i_11913, true, q2_11893, o_11892, c2_11887, m3_11891, step4_11895, big3_11896);
} }
}
if (truthy(get(o_11892, NM(762), SITE(7296)))) {
{
(void)({ const Value t11492 = c2_11887; invoke(t11492, NM(31), SITE(7297), nullptr, uint32_t(0)); });
(void)({ const Value t11493 = c2_11887; ({ const Value t11494[] = {Value(0.2), Value((num(get(q2_11893, NM(428), SITE(7298))) * 0.55))}; invoke(t11493, NM(180), SITE(7299), t11494, uint32_t(2)); }); });
(void)({ const Value t11495 = c2_11887; ({ const Value t11496[] = {Value((0.36 * num(get(o_11892, NM(762), SITE(7300)))))}; invoke(t11495, NM(556), SITE(7301), t11496, uint32_t(1)); }); });
(void)({ const Value t11497 = c2_11887; ({ const Value t11498[] = {Value((-0.2)), Value(((-num(get(q2_11893, NM(428), SITE(7302)))) * 0.55))}; invoke(t11497, NM(180), SITE(7303), t11498, uint32_t(2)); }); });
}
}
if (truthy(get(q2_11893, NM(122), SITE(7304)))) {
{
const Value t11499 = listOf(get(q2_11893, NM(122), SITE(7305))); Value X_11914 = element(t11499, 0.0); Value Y_11915 = element(t11499, 1.0); Value dx_11916 = element(t11499, 2.0); Value dy_11917 = element(t11499, 3.0); Value T4_11918 = element(t11499, 4.0); double s2_11919 = ({ double t11501 = ((std::sin((num(({ const Value t11500 = get(o_11892, NM(754), SITE(7306)); truthy(t11500) ? t11500 : Value(0.0); })) * 1.7)) * 0.12) * std::fabs(num(dy_11917))); (t11501 + (truthy(get(o_11892, NM(754), SITE(7307))) ? 0.02 : 0.0)); });
(void)({ const Value t11502 = c2_11887; invoke(t11502, NM(159), SITE(7308), nullptr, uint32_t(0)); });
(void)({ const Value t11503 = c2_11887; ({ const Value t11504[] = {X_11914, Y_11915}; invoke(t11503, NM(166), SITE(7309), t11504, uint32_t(2)); }); });
(void)({ const Value t11505 = c2_11887; ({ const Value t11506[] = {add(X_11914, Value((num(dx_11916) * 1.2))), add(Y_11915, Value((num(dy_11917) * 0.4))), add(add(X_11914, dx_11916), Value(s2_11919)), add(Y_11915, dy_11917)}; invoke(t11505, NM(212), SITE(7310), t11506, uint32_t(4)); }); });
(void)({ const Value t11507 = get(o_11892, NM(161), SITE(7311)); set(c2_11887, NM(158), t11507, SITE(7312)); t11507; });
(void)({ const double t11508 = Jmax(num(T4_11918), (0.9 / num(m3_11891->v))); set(c2_11887, NM(162), Value(t11508), SITE(7313)); t11508; });
(void)({ const Value t11509 = c2_11887; invoke(t11509, NM(163), SITE(7314), nullptr, uint32_t(0)); });
}
}
if (truthy(get(o_11892, NM(762), SITE(7315)))) {
(void)({ const Value t11510 = c2_11887; invoke(t11510, NM(38), SITE(7316), nullptr, uint32_t(0)); });
}
if (truthy(get(q2_11893, NM(131), SITE(7317)))) {
{ double i_11920 = 1.0;
for (; ({ double t11512 = i_11920; less(Value(t11512), lengthOf(get(q2_11893, NM(131), SITE(7318)), SITE(7319)), 0); }); (void)(i_11920 = (i_11920 + 2.0))) {
(void)f739(i_11920, false, q2_11893, o_11892, c2_11887, m3_11891, step4_11895, big3_11896);
} }
}
if (truthy(get(o_11892, NM(762), SITE(7320)))) {
{
(void)({ const Value t11513 = c2_11887; invoke(t11513, NM(31), SITE(7321), nullptr, uint32_t(0)); });
(void)({ const Value t11514 = c2_11887; ({ const Value t11515[] = {Value(0.2), Value((num(get(q2_11893, NM(428), SITE(7322))) * 0.55))}; invoke(t11514, NM(180), SITE(7323), t11515, uint32_t(2)); }); });
(void)({ const Value t11516 = c2_11887; ({ const Value t11517[] = {Value((0.36 * num(get(o_11892, NM(762), SITE(7324)))))}; invoke(t11516, NM(556), SITE(7325), t11517, uint32_t(1)); }); });
(void)({ const Value t11518 = c2_11887; ({ const Value t11519[] = {Value((-0.2)), Value(((-num(get(q2_11893, NM(428), SITE(7326)))) * 0.55))}; invoke(t11518, NM(180), SITE(7327), t11519, uint32_t(2)); }); });
}
}
double dip2_11899 = ({ Value t11522 = ({ const Value t11520 = get(o_11892, NM(761), SITE(7328)); truthy(t11520) ? t11520 : Value(0.0); }); (num(t11522) * num(({ const Value t11521 = get(q2_11893, NM(842), SITE(7329)); truthy(t11521) ? t11521 : Value(0.0); }))); }); double long5_11900 = (1.0 + ({ Value t11525 = ({ const Value t11523 = get(o_11892, NM(761), SITE(7330)); truthy(t11523) ? t11523 : Value(0.0); }); (num(t11525) * num(({ const Value t11524 = get(q2_11893, NM(151), SITE(7331)); truthy(t11524) ? t11524 : Value(0.0); }))); })); double turn5_11901 = ({ double t11529 = ({ double t11528 = (-num(({ const Value t11526 = get(o_11892, NM(761), SITE(7332)); truthy(t11526) ? t11526 : Value(0.0); }))); (t11528 * num(({ const Value t11527 = get(q2_11893, NM(761), SITE(7333)); truthy(t11527) ? t11527 : Value(0.0); }))); }); (t11529 + (step4_11895 ? (std::sin((num(get(o_11892, NM(111), SITE(7334))) * 2.0)) * 0.03) : 0.0)); });
(void)({ const Value t11530 = get(o_11892, NM(161), SITE(7335)); set(c2_11887, NM(25), t11530, SITE(7336)); t11530; });
(void)({ const Value t11531 = get(o_11892, NM(48), SITE(7337)); set(c2_11887, NM(158), t11531, SITE(7338)); t11531; });
(void)({ const double t11532 = (w_11894 * 2.0); set(c2_11887, NM(162), Value(t11532), SITE(7339)); t11532; });
if (big3_11896) {
{
(void)({ const double t11533 = (num(al_11897) * 0.7); set(c2_11887, NM(45), Value(t11533), SITE(7340)); t11533; });
(void)({ const Value t11534 = c2_11887; ({ const Value t11535[] = {get(q2_11893, NM(96), SITE(7341))}; invoke(t11534, NM(163), SITE(7342), t11535, uint32_t(1)); }); });
if (truthy(get(q2_11893, NM(182), SITE(7343)))) {
{
(void)({ const Value t11536 = c2_11887; invoke(t11536, NM(31), SITE(7344), nullptr, uint32_t(0)); });
(void)({ const Value t11537 = c2_11887; ({ const Value t11538[] = {element(get(q2_11893, NM(221), SITE(7345)), 0.0), Value((num(element(get(q2_11893, NM(221), SITE(7346)), 1.0)) - dip2_11899))}; invoke(t11537, NM(180), SITE(7347), t11538, uint32_t(2)); }); });
(void)({ const Value t11539 = c2_11887; ({ const Value t11540[] = {Value(1.0), Value(long5_11900)}; invoke(t11539, NM(155), SITE(7348), t11540, uint32_t(2)); }); });
(void)({ const Value t11541 = c2_11887; ({ const Value t11542[] = {Value(turn5_11901)}; invoke(t11541, NM(556), SITE(7349), t11542, uint32_t(1)); }); });
(void)({ const Value t11543 = c2_11887; ({ const Value t11544[] = {get(q2_11893, NM(182), SITE(7350))}; invoke(t11543, NM(163), SITE(7351), t11544, uint32_t(1)); }); });
(void)({ const Value t11545 = c2_11887; invoke(t11545, NM(38), SITE(7352), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t11546 = al_11897; set(c2_11887, NM(45), t11546, SITE(7353)); t11546; });
}
}
(void)({ const Value t11547 = c2_11887; ({ const Value t11548[] = {get(q2_11893, NM(96), SITE(7354))}; invoke(t11547, NM(161), SITE(7355), t11548, uint32_t(1)); }); });
if (less(m3_11891->v, Value(16.0), 1)) {
{
(void)({ const Value t11550 = ({ const Value t11549[] = {c2_11887, q2_11893}; call(G.veil_959, undefined, t11549, uint32_t(2)); }); set(c2_11887, NM(25), t11550, SITE(7356)); t11550; });
(void)({ const Value t11551 = c2_11887; ({ const Value t11552[] = {get(q2_11893, NM(96), SITE(7357))}; invoke(t11551, NM(161), SITE(7358), t11552, uint32_t(1)); }); });
}
}
Value see3_11902 = ({ const bool t11554 = (({ Value t11553 = m3_11891->v; (num(t11553) * num(get(q2_11893, NM(428), SITE(7359)))); }) > 9.0); !t11554 ? Value(t11554) : element(G.EYES_955, name_11888); });
if (truthy(({ const Value t11555 = see3_11902; !truthy(t11555) ? t11555 : Value(!truthy(get(q2_11893, NM(182), SITE(7360)))); }))) {
(void)({ const Value t11556[] = {c2_11887, see3_11902, m3_11891->v, o_11892}; call(G.eye_960, undefined, t11556, uint32_t(4)); });
}
if (truthy(get(o_11892, NM(641), SITE(7361)))) {
{
Value e_11921 = get(q2_11893, NM(428), SITE(7362)); bool sits_11922 = !truthy(get(q2_11893, NM(131), SITE(7363))); Value Y_11923 = ({ const Value t11557 = get(q2_11893, NM(533), SITE(7364)); truthy(t11557) ? t11557 : Value((0.8 * num(e_11921))); });
(void)({ const Value t11558 = c2_11887; invoke(t11558, NM(159), SITE(7365), nullptr, uint32_t(0)); });
if (sits_11922) {
{
(void)({ const Value t11559 = c2_11887; ({ const Value t11560[] = {Value(((-0.3) * num(e_11921))), Value((0.5 * num(e_11921)))}; invoke(t11559, NM(166), SITE(7366), t11560, uint32_t(2)); }); });
(void)({ const Value t11561 = c2_11887; ({ const Value t11562[] = {Value(((-0.12) * num(e_11921))), Value((0.74 * num(e_11921)))}; invoke(t11561, NM(165), SITE(7367), t11562, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t11563 = c2_11887; ({ const Value t11564[] = {Value(((-0.28) * num(e_11921))), add(Y_11923, Value(0.01))}; invoke(t11563, NM(166), SITE(7368), t11564, uint32_t(2)); }); });
(void)({ const Value t11565 = c2_11887; ({ const Value t11566[] = {Value((0.06 * num(e_11921))), add(Y_11923, Value(0.015))}; invoke(t11565, NM(165), SITE(7369), t11566, uint32_t(2)); }); });
}
}
(void)({ const Value t11567 = get(get(o_11892, NM(641), SITE(7370)), NM(147), SITE(7371)); set(c2_11887, NM(158), t11567, SITE(7372)); t11567; });
(void)({ const double t11569 = ({ double t11568 = ((0.075 * num(e_11921)) + 0.015); Jmax(t11568, (1.2 / num(m3_11891->v))); }); set(c2_11887, NM(162), Value(t11569), SITE(7373)); t11569; });
(void)({ const Value t11570 = c2_11887; invoke(t11570, NM(163), SITE(7374), nullptr, uint32_t(0)); });
if (truthy(({ const Value t11572 = ({ const Value t11571 = get(get(o_11892, NM(641), SITE(7375)), NM(580), SITE(7376)); !truthy(t11571) ? t11571 : Value(big3_11896); }); !truthy(t11572) ? t11572 : Value(!sits_11922); }))) {
{
(void)({ const Value t11573 = c2_11887; invoke(t11573, NM(159), SITE(7377), nullptr, uint32_t(0)); });
(void)({ const Value t11574 = c2_11887; ({ const Value t11575[] = {Value(((-0.4) * num(e_11921))), Value((0.6 * num(e_11921)))}; invoke(t11574, NM(166), SITE(7378), t11575, uint32_t(2)); }); });
(void)({ const Value t11576 = c2_11887; ({ const Value t11577[] = {Value((0.36 * num(e_11921))), Value((0.57 * num(e_11921)))}; invoke(t11576, NM(165), SITE(7379), t11577, uint32_t(2)); }); });
(void)({ const Value t11578 = get(get(o_11892, NM(641), SITE(7380)), NM(580), SITE(7381)); set(c2_11887, NM(158), t11578, SITE(7382)); t11578; });
(void)({ const double t11580 = ({ double t11579 = (0.03 * num(e_11921)); Jmax(t11579, (0.8 / num(m3_11891->v))); }); set(c2_11887, NM(162), Value(t11580), SITE(7383)); t11580; });
(void)({ const Value t11581 = c2_11887; invoke(t11581, NM(163), SITE(7384), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t11582 = TX(82); set(c2_11887, NM(157), t11582, SITE(7385)); t11582; });
}
}
if (truthy(({ const Value t11584 = ({ const Value t11583 = get(q2_11893, NM(235), SITE(7386)); !truthy(t11583) ? t11583 : get(o_11892, NM(757), SITE(7387)); }); !truthy(t11584) ? t11584 : Value(!truthy(get(o_11892, NM(641), SITE(7388)))); }))) {
{
(void)({ const Value t11585 = get(o_11892, NM(757), SITE(7389)); set(c2_11887, NM(25), t11585, SITE(7390)); t11585; });
(void)({ const Value t11586 = c2_11887; ({ const Value t11587[] = {get(q2_11893, NM(235), SITE(7391))}; invoke(t11586, NM(161), SITE(7392), t11587, uint32_t(1)); }); });
}
}
(void)({ const double t11588 = w_11894; set(c2_11887, NM(162), Value(t11588), SITE(7393)); t11588; });
if (truthy(({ const Value t11589 = get(q2_11893, NM(843), SITE(7394)); !truthy(t11589) ? t11589 : Value(big3_11896); }))) {
(void)({ const Value t11590 = c2_11887; ({ const Value t11591[] = {get(q2_11893, NM(843), SITE(7395))}; invoke(t11590, NM(163), SITE(7396), t11591, uint32_t(1)); }); });
}
if (truthy(get(q2_11893, NM(795), SITE(7397)))) {
for (Walk t11592(get(q2_11893, NM(795), SITE(7398))); t11592.next();) { const Value t11593 = listOf(t11592.now()); Value X_11924 = element(t11593, 0.0); Value Y_11925 = element(t11593, 1.0); Value R3_11926 = element(t11593, 2.0);
{
if (truthy(({ const Value t11594 = get(o_11892, NM(764), SITE(7399)); !truthy(t11594) ? t11594 : Value(less(Y_11925, Value((num(get(q2_11893, NM(428), SITE(7400))) * 0.3)), 0)); }))) {
continue;
}
(void)({ const Value t11595 = c2_11887; invoke(t11595, NM(159), SITE(7401), nullptr, uint32_t(0)); });
(void)({ const Value t11596 = c2_11887; ({ const Value t11597[] = {X_11924, Y_11925, R3_11926, Value(0.0), Value(G.TAU18_947)}; invoke(t11596, NM(175), SITE(7402), t11597, uint32_t(5)); }); });
(void)({ const Value t11598 = get(o_11892, NM(161), SITE(7403)); set(c2_11887, NM(25), t11598, SITE(7404)); t11598; });
(void)({ const Value t11599 = c2_11887; invoke(t11599, NM(161), SITE(7405), nullptr, uint32_t(0)); });
if (big3_11896) {
(void)({ const Value t11600 = c2_11887; invoke(t11600, NM(163), SITE(7406), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(get(q2_11893, NM(182), SITE(7407)))) {
{
(void)({ const Value t11601 = c2_11887; invoke(t11601, NM(31), SITE(7408), nullptr, uint32_t(0)); });
(void)({ const Value t11602 = c2_11887; ({ const Value t11603[] = {element(get(q2_11893, NM(221), SITE(7409)), 0.0), Value((num(element(get(q2_11893, NM(221), SITE(7410)), 1.0)) - dip2_11899))}; invoke(t11602, NM(180), SITE(7411), t11603, uint32_t(2)); }); });
(void)({ const Value t11604 = c2_11887; ({ const Value t11605[] = {Value(1.0), Value(long5_11900)}; invoke(t11604, NM(155), SITE(7412), t11605, uint32_t(2)); }); });
(void)({ const Value t11606 = c2_11887; ({ const Value t11607[] = {Value(turn5_11901)}; invoke(t11606, NM(556), SITE(7413), t11607, uint32_t(1)); }); });
(void)({ const Value t11610 = ({ const Value t11609 = get(o_11892, NM(541), SITE(7414)); truthy(t11609) ? t11609 : (truthy(get(q2_11893, NM(203), SITE(7418))) ? ({ const Value t11608 = get(o_11892, NM(757), SITE(7415)); truthy(t11608) ? t11608 : get(o_11892, NM(161), SITE(7416)); }) : get(o_11892, NM(161), SITE(7417))); }); set(c2_11887, NM(25), t11610, SITE(7419)); t11610; });
(void)({ const Value t11611 = c2_11887; ({ const Value t11612[] = {get(q2_11893, NM(182), SITE(7420))}; invoke(t11611, NM(161), SITE(7421), t11612, uint32_t(1)); }); });
if (truthy(({ const bool t11613 = big3_11896; !t11613 ? Value(t11613) : element(G.FACE2_958, name_11888); }))) {
{
const Value t11614 = listOf(element(G.FACE2_958, name_11888)); Value f3_11927 = element(t11614, 0.0); Value X_11928 = element(t11614, 1.0); Value Y_11929 = element(t11614, 2.0); Value R3_11930 = element(t11614, 3.0);
(void)({ const Value t11615 = TX(616); set(c2_11887, NM(25), t11615, SITE(7422)); t11615; });
(void)({ const Value t11616 = c2_11887; ({ const Value t11617[] = {({ const Value t11619 = f3_11927; Value t11618 = get(t11619, NM(221), SITE(7423)); if (!truthy(t11618)) { t11618 = ({ const Value t11620[] = {get(f3_11927, NM(217), SITE(7425))}; call(G.P7_949, undefined, t11620, uint32_t(1)); }); set(t11619, NM(221), t11618, SITE(7424)); } t11618; })}; invoke(t11616, NM(161), SITE(7426), t11617, uint32_t(1)); }); });
(void)({ const Value t11621 = c2_11887; invoke(t11621, NM(159), SITE(7427), nullptr, uint32_t(0)); });
(void)({ const Value t11622 = c2_11887; ({ const Value t11623[] = {X_11928, Y_11929, R3_11930, Value(0.0), Value(G.TAU18_947)}; invoke(t11622, NM(175), SITE(7428), t11623, uint32_t(5)); }); });
(void)({ const Value t11624 = TX(617); set(c2_11887, NM(25), t11624, SITE(7429)); t11624; });
(void)({ const Value t11625 = c2_11887; invoke(t11625, NM(161), SITE(7430), nullptr, uint32_t(0)); });
}
}
if (truthy(get(q2_11893, NM(787), SITE(7431)))) {
{
(void)({ const double t11626 = Jmax(0.075, (1.5 / num(m3_11891->v))); set(c2_11887, NM(162), Value(t11626), SITE(7432)); t11626; });
(void)({ const Value t11628 = ({ const Value t11627 = get(o_11892, NM(787), SITE(7433)); truthy(t11627) ? t11627 : get(o_11892, NM(48), SITE(7434)); }); set(c2_11887, NM(158), t11628, SITE(7435)); t11628; });
(void)({ const Value t11629 = c2_11887; ({ const Value t11630[] = {get(q2_11893, NM(787), SITE(7436))}; invoke(t11629, NM(163), SITE(7437), t11630, uint32_t(1)); }); });
}
}
if (truthy(see3_11902)) {
(void)({ const Value t11631[] = {c2_11887, see3_11902, m3_11891->v, o_11892}; call(G.eye_960, undefined, t11631, uint32_t(4)); });
}
if (truthy(get(q2_11893, NM(768), SITE(7438)))) {
{
(void)({ const double t11632 = Jmax(w_11894, 0.03); set(c2_11887, NM(162), Value(t11632), SITE(7439)); t11632; });
(void)({ const Value t11634 = ({ const Value t11633 = get(o_11892, NM(787), SITE(7440)); truthy(t11633) ? t11633 : get(o_11892, NM(48), SITE(7441)); }); set(c2_11887, NM(158), t11634, SITE(7442)); t11634; });
(void)({ const Value t11635 = c2_11887; ({ const Value t11636[] = {get(q2_11893, NM(768), SITE(7443))}; invoke(t11635, NM(163), SITE(7444), t11636, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t11637 = get(q2_11893, NM(785), SITE(7445)); !truthy(t11637) ? t11637 : get(o_11892, NM(785), SITE(7446)); }))) {
{
(void)({ const Value t11638 = get(o_11892, NM(785), SITE(7447)); set(c2_11887, NM(25), t11638, SITE(7448)); t11638; });
(void)({ const Value t11639 = c2_11887; invoke(t11639, NM(159), SITE(7449), nullptr, uint32_t(0)); });
(void)({ const Value t11640 = c2_11887; ({ const Value t11641[] = {element(get(q2_11893, NM(785), SITE(7450)), 0.0), element(get(q2_11893, NM(785), SITE(7451)), 1.0), Value(Jmax(0.075, (0.9 / num(m3_11891->v)))), Value(0.0), Value(G.TAU18_947)}; invoke(t11640, NM(175), SITE(7452), t11641, uint32_t(5)); }); });
(void)({ const Value t11642 = c2_11887; invoke(t11642, NM(161), SITE(7453), nullptr, uint32_t(0)); });
}
}
if (truthy(get(o_11892, NM(641), SITE(7454)))) {
{
const Value t11647 = listOf(({ const Value t11644 = q2_11893; Value t11643 = get(t11644, NM(844), SITE(7455)); if (!truthy(t11643)) { t11643 = ({ const Value t11645[] = {({ const Value t11646 = get(q2_11893, NM(845), SITE(7457)); truthy(t11646) ? t11646 : TX(2); })}; call(G.dome_952, undefined, t11645, uint32_t(1)); }); set(t11644, NM(844), t11643, SITE(7456)); } t11643; })); Value X_11931 = element(t11647, 0.0); Value Y_11932 = element(t11647, 1.0); Value R3_11933 = element(t11647, 2.0);
(void)({ const Value t11648 = c2_11887; invoke(t11648, NM(159), SITE(7458), nullptr, uint32_t(0)); });
(void)({ const Value t11649 = c2_11887; ({ const Value t11650[] = {X_11931, Y_11932, R3_11933, Value(0.0), Value(G.TAU18_947)}; invoke(t11649, NM(175), SITE(7459), t11650, uint32_t(5)); }); });
(void)({ const Value t11651 = TX(520); set(c2_11887, NM(25), t11651, SITE(7460)); t11651; });
(void)({ const Value t11652 = c2_11887; invoke(t11652, NM(161), SITE(7461), nullptr, uint32_t(0)); });
(void)({ const Value t11653 = TX(323); set(c2_11887, NM(158), t11653, SITE(7462)); t11653; });
(void)({ const double t11654 = Jmax(0.011, (0.8 / num(m3_11891->v))); set(c2_11887, NM(162), Value(t11654), SITE(7463)); t11654; });
(void)({ const Value t11655 = c2_11887; invoke(t11655, NM(163), SITE(7464), nullptr, uint32_t(0)); });
if (big3_11896) {
{
(void)({ const Value t11656 = c2_11887; invoke(t11656, NM(159), SITE(7465), nullptr, uint32_t(0)); });
(void)({ const Value t11657 = c2_11887; ({ const Value t11658[] = {X_11931, Y_11932, Value((num(R3_11933) * 0.8)), Value(1.75), Value(2.65)}; invoke(t11657, NM(175), SITE(7466), t11658, uint32_t(5)); }); });
(void)({ const Value t11659 = TX(324); set(c2_11887, NM(158), t11659, SITE(7467)); t11659; });
(void)({ const double t11660 = Jmax(0.014, (0.9 / num(m3_11891->v))); set(c2_11887, NM(162), Value(t11660), SITE(7468)); t11660; });
(void)({ const Value t11661 = c2_11887; invoke(t11661, NM(163), SITE(7469), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t11662 = c2_11887; invoke(t11662, NM(38), SITE(7470), nullptr, uint32_t(0)); });
}
}
if (truthy(get(o_11892, NM(762), SITE(7471)))) {
(void)({ const Value t11663 = c2_11887; invoke(t11663, NM(38), SITE(7472), nullptr, uint32_t(0)); });
}
(void)({ const Value t11664 = c2_11887; invoke(t11664, NM(38), SITE(7473), nullptr, uint32_t(0)); });
return undefined;
}
Value w737(const Call& c) { (void)c;  return Value(f737(c[0], c[1], c[2], c[3], c[4], c[5])); }
// house 31107
Value f883(Value K_12771, Value B12_12772, Value look7_12773, Value P14_12774, Value warm15_12775, Value i_12776) { Globals& G = *now_; 
const Value t13542 = K_12771; needObject(t13542); Value c2_12777 = get(t13542, NM(128), SITE(8708)); const Value t13543 = G.WC_1083; needObject(t13543); Value a2_12778 = get(t13543, NM(95), SITE(8709)); Value b_12779 = get(t13543, NM(96), SITE(8710)); double w_12780 = (num(b_12779) - num(a2_12778)); Value m3_12781 = get(B12_12772, NM(235), SITE(8711));
(void)({ const Value t13544 = B12_12772; ({ const Value t13545[] = {a2_12778, Value(0.0), Value(w_12780), Value(2.7), ({ const Value t13546[] = {get(look7_12773, NM(341), SITE(8712))}; call(P14_12774, undefined, t13546, uint32_t(1)); })}; invoke(t13544, NM(214), SITE(8713), t13545, uint32_t(5)); }); });
if (!equal(get(look7_12773, NM(56), SITE(8714)), TX(162))) {
(void)({ const Value t13547 = B12_12772; ({ const Value t13548[] = {a2_12778, Value(0.0), Value(w_12780), Value(0.5), ({ const Value t13549[] = {({ const Value t13550 = get(look7_12773, NM(341), SITE(8715)); ({ const Value t13551[] = {Value(function(w884, "", 1, {}, 2))}; invoke(t13550, NM(16), SITE(8716), t13551, uint32_t(1)); }); })}; call(P14_12774, undefined, t13549, uint32_t(1)); }), Value(false)}; invoke(t13547, NM(214), SITE(8717), t13548, uint32_t(6)); }); });
}
if (truthy(get(look7_12773, NM(891), SITE(8718)))) {
(void)({ const Value t13552 = B12_12772; ({ const Value t13553[] = {({ const Value t13554 = listed({Value(0.9), Value(1.3), Value(1.7), Value(2.1), Value(2.5)}); ({ const Value t13555[] = {Value(function(w885, "", 1, {a2_12778, b_12779}, 2))}; invoke(t13554, NM(16), SITE(8719), t13555, uint32_t(1)); }); }), Value(0.7), Value(0.3)}; invoke(t13552, NM(246), SITE(8720), t13553, uint32_t(3)); }); });
}
for (Walk t13556(listed({listed({Value((num(get(G.WC_1083, NM(861), SITE(8721))) - 0.5)), Value(0.0)}), listed({add(get(G.WC_1083, NM(861), SITE(8722)), Value(1.6)), Value(1.0)})})); t13556.next();) { const Value t13557 = listOf(t13556.now()); Value x_12784 = element(t13557, 0.0); Value who4_12785 = element(t13557, 1.0);
{
(void)({ const Value t13558 = B12_12772; ({ const Value t13559[] = {x_12784, Value(0.0), Value(1.0), Value(2.1), ({ const Value t13560[] = {(truthy(who4_12785) ? listed({Value(122.0), Value(84.0), Value(80.0)}) : listed({Value(78.0), Value(98.0), Value(116.0)}))}; call(P14_12774, undefined, t13560, uint32_t(1)); })}; invoke(t13558, NM(214), SITE(8723), t13559, uint32_t(5)); }); });
(void)({ const Value t13561 = B12_12772; ({ const Value t13562[] = {add(x_12784, Value(0.5)), Value(1.72), Value(0.07), ({ const Value t13563 = K_12771; ({ const Value t13564[] = {listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.9)}; invoke(t13563, NM(233), SITE(8724), t13564, uint32_t(2)); }); })}; invoke(t13561, NM(231), SITE(8725), t13562, uint32_t(4)); }); });
(void)({ const Value t13565 = B12_12772; ({ const Value t13566[] = {(truthy(who4_12785) ? listed({listed({add(x_12784, Value(0.5)), Value(1.64)}), listed({add(x_12784, Value(0.34)), Value(1.3)}), listed({add(x_12784, Value(0.66)), Value(1.3)})}) : listed({listed({add(x_12784, Value(0.38)), Value(1.62)}), listed({add(x_12784, Value(0.62)), Value(1.62)}), listed({add(x_12784, Value(0.57)), Value(1.3)}), listed({add(x_12784, Value(0.43)), Value(1.3)})})), listed({Value(226.0), Value(230.0), Value(232.0)}), Value(false)}; invoke(t13565, NM(278), SITE(8726), t13566, uint32_t(3)); }); });
(void)({ const Value t13567 = B12_12772; ({ const Value t13568[] = {add(x_12784, Value(0.86)), Value(1.0), Value(0.035), ({ const Value t13569 = K_12771; ({ const Value t13570[] = {listed({Value(210.0), Value(206.0), Value(190.0)}), Value(0.9)}; invoke(t13569, NM(233), SITE(8727), t13570, uint32_t(2)); }); })}; invoke(t13567, NM(231), SITE(8728), t13568, uint32_t(4)); }); });
}
}
for (Walk t13571(listed({add(a2_12778, Value(0.3)), Value((num(b_12779) - 1.0))})); t13571.next();) { Value x_12786 = t13571.now();
{
(void)({ const Value t13572 = B12_12772; ({ const Value t13573[] = {x_12786, Value(1.85), Value(0.7), Value(0.42), call(warm15_12775, undefined, nullptr, uint32_t(0))}; invoke(t13572, NM(214), SITE(8729), t13573, uint32_t(5)); }); });
(void)({ const Value t13574 = B12_12772; ({ const Value t13575[] = {listed({listed({listed({add(x_12786, Value(0.35)), Value(1.85)}), listed({add(x_12786, Value(0.35)), Value(2.27)})})})}; invoke(t13574, NM(246), SITE(8730), t13575, uint32_t(1)); }); });
}
}
(void)({ const Value t13576[] = {B12_12772, look7_12773, P14_12774, a2_12778, b_12779, Value(2.7), Value(1.15)}; call(G.lid_1097, undefined, t13576, uint32_t(7)); });
(void)({ const Value t13577 = B12_12772; ({ const Value t13578[] = {Value((num(add(a2_12778, Value((w_12780 / 2.0)))) - 1.05)), Value(2.26), Value(2.1), Value(0.4), ({ const Value t13579 = K_12771; ({ const Value t13580[] = {({ const Value t13581[] = {listed({Value(48.0), Value(60.0), Value(72.0)})}; call(P14_12774, undefined, t13581, uint32_t(1)); })}; invoke(t13579, NM(233), SITE(8731), t13580, uint32_t(1)); }); })}; invoke(t13577, NM(214), SITE(8732), t13578, uint32_t(5)); }); });
(void)({ const Value t13582 = B12_12772; ({ const Value t13583[] = {({ const Value t13589 = ({ Value t13585; t13585 = ({ const Value t13586 = get(get(get(K_12771, NM(119), SITE(8733)), NM(78), SITE(8734)), NM(869), SITE(8735)); if (t13586.none()) goto L13584; element(t13586, get(({ const Value t13587 = get(K_12771, NM(119), SITE(8736)); ({ const Value t13588[] = {get(i_12776, NM(77), SITE(8737))}; invoke(t13587, NM(87), SITE(8738), t13588, uint32_t(1)); }); }), NM(89), SITE(8739))); }); L13584: t13585; }); truthy(t13589) ? t13589 : get(look7_12773, NM(379), SITE(8740)); }), add(a2_12778, Value((w_12780 / 2.0))), Value(2.35), Value(0.27), ({ const Value t13590 = K_12771; ({ const Value t13591[] = {listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.95)}; invoke(t13590, NM(233), SITE(8741), t13591, uint32_t(2)); }); }), Value(700.0), TX(11)}; invoke(t13582, NM(37), SITE(8742), t13583, uint32_t(7)); }); });
(void)({ const Value t13592 = B12_12772; ({ const Value t13593[] = {add(b_12779, Value(0.1)), Value(0.0), Value(0.5), Value(0.72), ({ const Value t13594[] = {listed({Value(150.0), Value(156.0), Value(158.0)})}; call(P14_12774, undefined, t13594, uint32_t(1)); })}; invoke(t13592, NM(214), SITE(8743), t13593, uint32_t(5)); }); });
(void)({ const Value t13595 = B12_12772; ({ const Value t13596[] = {listed({listed({listed({add(b_12779, Value(0.35)), Value(0.72)}), listed({add(b_12779, Value(0.35)), Value(0.94)}), listed({add(b_12779, Value(0.16)), Value(0.94)})})}), Value(Jmax(1.0, (0.05 * num(m3_12781)))), Value(1.0), listed({Value(170.0), Value(176.0), Value(178.0)})}; invoke(t13595, NM(246), SITE(8744), t13596, uint32_t(4)); }); });
if (less(get(get(K_12771, NM(171), SITE(8745)), NM(203), SITE(8746)), Value(0.01), 1)) {
{
Value X_12787 = ({ const Value t13597 = B12_12772; ({ const Value t13598[] = {add(get(G.WC_1083, NM(861), SITE(8747)), Value(0.8))}; invoke(t13597, NM(83), SITE(8748), t13598, uint32_t(1)); }); }); Value Y_12788 = ({ const Value t13599 = B12_12772; ({ const Value t13600[] = {Value(2.3), get(G.WC_1083, NM(861), SITE(8749))}; invoke(t13599, NM(241), SITE(8750), t13600, uint32_t(2)); }); }); Value g_12789 = ({ const Value t13601 = c2_12777; ({ const Value t13602[] = {X_12787, Y_12788, Value(0.0), X_12787, Y_12788, Value((3.4 * num(m3_12781)))}; invoke(t13601, NM(42), SITE(8751), t13602, uint32_t(6)); }); });
(void)({ const Value t13603 = g_12789; ({ const Value t13604[] = {Value(0.0), ({ const Value t13605 = K_12771; ({ const Value t13606[] = {listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.34 * num(get(get(K_12771, NM(171), SITE(8752)), NM(203), SITE(8753)))))}; invoke(t13605, NM(233), SITE(8754), t13606, uint32_t(2)); }); })}; invoke(t13603, NM(43), SITE(8755), t13604, uint32_t(2)); }); });
(void)({ const Value t13607 = g_12789; ({ const Value t13608[] = {Value(1.0), ({ const Value t13609 = K_12771; ({ const Value t13610[] = {listed({Value(255.0), Value(214.0), Value(150.0)}), Value(0.0)}; invoke(t13609, NM(233), SITE(8756), t13610, uint32_t(2)); }); })}; invoke(t13607, NM(43), SITE(8757), t13608, uint32_t(2)); }); });
(void)({ const Value t13611 = g_12789; set(c2_12777, NM(25), t13611, SITE(8758)); t13611; });
(void)({ const Value t13612 = c2_12777; ({ const Value t13613[] = {Value((num(X_12787) - (3.4 * num(m3_12781)))), Value((num(Y_12788) - (3.4 * num(m3_12781)))), Value((6.8 * num(m3_12781))), Value((6.8 * num(m3_12781)))}; invoke(t13612, NM(44), SITE(8759), t13613, uint32_t(4)); }); });
}
}
return undefined;
}
Value w883(const Call& c) { (void)c;  return Value(f883(c[0], c[1], c[2], c[3], c[4], c[5])); }
// function 31573
Value w917(const Call& c) { (void)c;   const Value l_12900 = c.fn->held_()[0];  Value a2_12903 = c[0]; Value i_12904 = c[1]; 
return Value(({ const double t14288 = (less(i_12904, Value((num(lengthOf(l_12900, SITE(9076))) / 2.0)), 0) ? 1.0 : (-1.0)); set(a2_12903, NM(114), Value(t14288), SITE(9077)); t14288; }));
}
// function 32227
static Sleeper g1035(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13141 = c[0]; 
Value o_13142 = ({ const Value t15649 = S37_13141; ({ const Value t15650[] = {({ Obj* t15651 = object(3); copyInto(t15651, ({ const Value t15652 = S37_13141; ({ const Value t15653[] = {TX(39)}; invoke(t15652, NM(909), SITE(10021), t15653, uint32_t(1)); }); })); t15651->put(NM(143), Value(6.0)); t15651->put(NM(144), TX(71)); Value{t15651}; }), TX(12)}; invoke(t15649, NM(920), SITE(10022), t15650, uint32_t(2)); }); });
(void)({ const Value t15654 = TX(934); set(o_13142, NM(57), t15654, SITE(10023)); t15654; });
Value l_13143 = Value(array());
{ double i_13144 = 0.0;
for (; (i_13144 < 9.0); (i_13144 = (i_13144 + 1.0))) {
(void)({ const Value t15656 = l_13143; ({ const Value t15657[] = {({ const Value t15658 = S37_13141; ({ const Value t15659[] = {TX(1030), null, made(SHAPE(208), {({ Value t15660 = add(get(o_13142, NM(7), SITE(10024)), Value(1.0)); add(t15660, Value((i_13144 * 0.42))); }), ({ double t15663 = (num(get(S37_13141, NM(108), SITE(10025))) - 0.1); add(Value(t15663), ({ const Value t15661 = S37_13141; ({ const Value t15662[] = {Value((-0.2)), Value(0.2)}; invoke(t15661, NM(115), SITE(10026), t15662, uint32_t(2)); }); })); }), TX(80), ({ const Value t15664 = S37_13141; ({ const Value t15665[] = {Value(0.9), Value(1.1)}; invoke(t15664, NM(115), SITE(10027), t15665, uint32_t(2)); }); })})}; invoke(t15658, NM(921), SITE(10028), t15659, uint32_t(3)); }); })}; invoke(t15656, NM(2), SITE(10029), t15657, uint32_t(1)); }); });
} }
(void)({ const Value t15666 = S37_13141; ({ const Value t15667[] = {TX(1031), Value((-18.0)), element(l_13143, 5.0)}; invoke(t15666, NM(902), SITE(10030), t15667, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t15668 = S37_13141; ({ Arr* t15669 = array(2); t15669->push(({ const Value t15670 = o_13142; ({ const Value t15671[] = {Value((num(get(S37_13141, NM(7), SITE(10031))) - 3.0)), get(S37_13141, NM(108), SITE(10032)), made(SHAPE(181), {Value(0.8)})}; invoke(t15670, NM(918), SITE(10033), t15671, uint32_t(3)); }); })); spread(t15669, ({ const Value t15672 = l_13143; ({ const Value t15673[] = {Value(function(w1036, "", 2, {S37_13141}, 2))}; invoke(t15672, NM(16), SITE(10034), t15673, uint32_t(1)); }); })); const Value t15669r = invoke(t15668, NM(270), SITE(10035), t15669->a, uint32_t(t15669->n)); keep(t15669); t15669r; }); })});
(void)(co_await Each{({ const Value t15674 = S37_13141; ({ Arr* t15675 = array(2); t15675->push(({ const Value t15676 = o_13142; ({ const Value t15677[] = {TX(735), Value(5.0), made(SHAPE(104), {({ 0.0; undefined; })})}; invoke(t15676, NM(922), SITE(10036), t15677, uint32_t(3)); }); })); spread(t15675, ({ const Value t15678 = l_13143; ({ const Value t15679[] = {Value(function(w1037, "", 1, {S37_13141}, 2))}; invoke(t15678, NM(16), SITE(10037), t15679, uint32_t(1)); }); })); const Value t15675r = invoke(t15674, NM(270), SITE(10038), t15675->a, uint32_t(t15675->n)); keep(t15675); t15675r; }); })});
(void)(co_await Each{({ const Value t15680 = S37_13141; ({ Arr* t15681 = array(2); spread(t15681, ({ const Value t15682 = l_13143; ({ const Value t15683[] = {Value(function(w1039, "", 1, {S37_13141}, 2))}; invoke(t15682, NM(16), SITE(10039), t15683, uint32_t(1)); }); })); t15681->push(({ const Value t15684 = o_13142; ({ const Value t15685[] = {Value(1.0), made(SHAPE(181), {Value(0.9)})}; invoke(t15684, NM(924), SITE(10040), t15685, uint32_t(2)); }); })); const Value t15681r = invoke(t15680, NM(270), SITE(10041), t15681->a, uint32_t(t15681->n)); keep(t15681); t15681r; }); })});
co_return undefined;
}
Value w1035(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1035(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32384
static Sleeper g1065(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value a2_13198 = c.fn->held_()[0]; const Value v_13195 = c.fn->held_()[1]; Box* i_13197 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value S37_13194 = c.fn->held_()[3];  
(void)(co_await Each{({ const Value t16037 = a2_13198; ({ const Value t16038[] = {Value(({ double t16039 = (num(get(v_13195, NM(7), SITE(10287))) - 2.6); (t16039 + (num(i_13197->v) * 1.05)); })), Value((num(get(v_13195, NM(84), SITE(10288))) - 0.1))}; invoke(t16037, NM(918), SITE(10289), t16038, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16040 = a2_13198; ({ const Value t16041[] = {({ const Value t16042 = S37_13194; ({ const Value t16043[] = {TX(730), TX(1054), TX(59), TX(58)}; invoke(t16042, NM(919), SITE(10290), t16043, uint32_t(4)); }); }), ({ const Value t16044 = S37_13194; ({ const Value t16045[] = {Value(6.0), Value(10.0)}; invoke(t16044, NM(115), SITE(10291), t16045, uint32_t(2)); }); }), made(SHAPE(104), {({ 0.0; undefined; })})}; invoke(t16040, NM(922), SITE(10292), t16041, uint32_t(3)); }); })});
if ((Jmod(num(i_13197->v), 3.0) == 1.0)) {
(void)(co_await Each{({ const Value t16046 = a2_13198; ({ const Value t16047[] = {({ const Value t16048 = S37_13194; ({ const Value t16049[] = {Value(6.0), Value(10.0)}; invoke(t16048, NM(115), SITE(10293), t16049, uint32_t(2)); }); })}; invoke(t16046, NM(360), SITE(10294), t16047, uint32_t(1)); }); })});
}
(void)(co_await Each{({ const Value t16050[] = {S37_13194, a2_13198, ({ const Value t16051 = S37_13194; ({ const Value t16052[] = {Value(4.0), Value(9.0)}; invoke(t16051, NM(115), SITE(10295), t16052, uint32_t(2)); }); })}; call(G.idle_6072, undefined, t16050, uint32_t(3)); })});
co_return undefined;
}
Value w1065(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1065(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32467
static Sleeper g1073(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13221 = c[0]; 
Value a2_13222 = ({ const Value t16204 = S37_13221; ({ const Value t16205[] = {TX(912), TX(12)}; invoke(t16204, NM(920), SITE(10398), t16205, uint32_t(2)); }); }); Value b_13223 = ({ const Value t16206 = S37_13221; ({ const Value t16207[] = {TX(912), TX(9)}; invoke(t16206, NM(920), SITE(10399), t16207, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t16208 = S37_13221; ({ const Value t16209[] = {({ const Value t16210 = a2_13222; ({ const Value t16211[] = {Value((num(get(S37_13221, NM(7), SITE(10400))) - 0.75)), get(S37_13221, NM(108), SITE(10401))}; invoke(t16210, NM(918), SITE(10402), t16211, uint32_t(2)); }); }), ({ const Value t16212 = b_13223; ({ const Value t16213[] = {add(get(S37_13221, NM(7), SITE(10403)), Value(0.75)), get(S37_13221, NM(108), SITE(10404))}; invoke(t16212, NM(918), SITE(10405), t16213, uint32_t(2)); }); })}; invoke(t16208, NM(270), SITE(10406), t16209, uint32_t(2)); }); })});
(void)({ const double t16214 = 1.0; set(a2_13222, NM(114), Value(t16214), SITE(10407)); t16214; });
(void)({ const double t16215 = (-1.0); set(b_13223, NM(114), Value(t16215), SITE(10408)); t16215; });
{ double i_13224 = 0.0;
for (; (i_13224 < 2.0); (i_13224 = (i_13224 + 1.0))) {
(void)(co_await Each{({ const Value t16217 = S37_13221; ({ const Value t16218[] = {({ const Value t16219 = a2_13222; ({ const Value t16220[] = {TX(908), Value(3.4)}; invoke(t16219, NM(922), SITE(10409), t16220, uint32_t(2)); }); }), ({ const Value t16221 = b_13223; ({ const Value t16222[] = {TX(908), Value(3.4)}; invoke(t16221, NM(922), SITE(10410), t16222, uint32_t(2)); }); })}; invoke(t16217, NM(270), SITE(10411), t16218, uint32_t(2)); }); })});
} }
(void)(co_await Each{({ const Value t16223 = a2_13222; ({ const Value t16224[] = {TX(919), Value(1.6), made(SHAPE(104), {TX(693)})}; invoke(t16223, NM(922), SITE(10412), t16224, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t16225[] = {S37_13221, a2_13222, b_13223, ({ const Value t16226 = S37_13221; ({ const Value t16227[] = {Value(8.0), Value(14.0)}; invoke(t16226, NM(115), SITE(10413), t16227, uint32_t(2)); }); })}; call(G.chat_6073, undefined, t16225, uint32_t(4)); })});
(void)(co_await Each{({ const Value t16228 = S37_13221; ({ const Value t16229[] = {({ const Value t16230 = a2_13222; ({ const Value t16231[] = {TX(908), Value(3.4)}; invoke(t16230, NM(922), SITE(10414), t16231, uint32_t(2)); }); }), ({ const Value t16232 = b_13223; ({ const Value t16233[] = {TX(908), Value(3.4)}; invoke(t16232, NM(922), SITE(10415), t16233, uint32_t(2)); }); })}; invoke(t16228, NM(270), SITE(10416), t16229, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16234 = S37_13221; ({ const Value t16235[] = {({ const Value t16236 = a2_13222; ({ const Value t16237[] = {Value((-1.0))}; invoke(t16236, NM(924), SITE(10417), t16237, uint32_t(1)); }); }), ({ const Value t16238 = b_13223; ({ const Value t16239[] = {Value(1.0)}; invoke(t16238, NM(924), SITE(10418), t16239, uint32_t(1)); }); })}; invoke(t16234, NM(270), SITE(10419), t16235, uint32_t(2)); }); })});
co_return undefined;
}
Value w1073(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1073(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// panic 32594
static Sleeper g1094(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13266 = c[0]; Value t16459 = c[1]; if (t16459.undef()) t16459 = Value(2.0); Value n3_13267 = t16459; 
{ Box* i_13268 = box(Value(0.0));
for (bool t16460 = false;; t16460 = true) { if (t16460) { i_13268 = box(i_13268->v); (i_13268->v = Value((num(i_13268->v) + 1.0)));
 } if (!less(i_13268->v, n3_13267, 0)) break;
(void)({ const Value t16461 = S37_13266; ({ const Value t16462[] = {({ const Value t16463 = Value(function(w1095, "", 0, {S37_13266, Value(reinterpret_cast<uint64_t>(i_13268), 0)}, 0)); call(t16463, undefined, nullptr, uint32_t(0)); })}; invoke(t16461, NM(317), SITE(10552), t16462, uint32_t(1)); }); });
} }
co_return undefined;
}
Value w1094(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1094(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33081
Value w1163(const Call& c) { (void)c;   const Value n3_13409 = c.fn->held_()[0]; const Value l_13410 = c.fn->held_()[1];  Value a2_13426 = c[0]; 
(void)({ const double t17725 = 0.0; set(a2_13426, NM(458), Value(t17725), SITE(11397)); t17725; });
(void)({ const Value t17726 = ((equal(n3_13409, Value(1.0)) || !equal(a2_13426, element(l_13410, 0.0))) ? TX(1142) : TX(1138)); set(a2_13426, NM(57), t17726, SITE(11398)); t17726; });
return undefined;
}
// function 33157
Value w1172(const Call& c) { (void)c;     Value a2_13439 = c[0]; 
return ({ const Value t17756 = a2_13439; ({ const Value t17757[] = {Value((-1.0)), made(SHAPE(191), {Value(true)})}; invoke(t17756, NM(924), SITE(11425), t17757, uint32_t(2)); }); });
}
// function 33468
static Sleeper g1190(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13495 = c[0]; 
Value l_13496 = Value(array());
{ double i_13500 = 0.0;
for (; (i_13500 < 5.0); (i_13500 = (i_13500 + 1.0))) {
(void)({ const Value t18400 = l_13496; ({ const Value t18401[] = {({ const Value t18402 = S37_13495; ({ const Value t18403[] = {TX(1149), null, made(SHAPE(185), {Value(({ double t18404 = (num(element(get(S37_13495, NM(322), SITE(11864)), 0.0)) - 1.0); (t18404 - (i_13500 * 1.3)); })), Value(({ double t18405 = (num(get(S37_13495, NM(108), SITE(11865))) - 0.3); (t18405 + (i_13500 * 0.12)); })), ({ const Value t18406 = S37_13495; ({ const Value t18407[] = {Value(0.75), Value(1.1)}; invoke(t18406, NM(115), SITE(11866), t18407, uint32_t(2)); }); })})}; invoke(t18402, NM(921), SITE(11867), t18403, uint32_t(3)); }); })}; invoke(t18400, NM(2), SITE(11868), t18401, uint32_t(1)); }); });
} }
(void)({ const Value t18408 = S37_13495; ({ const Value t18409[] = {TX(1149), Value((-8.0)), element(l_13496, 0.0)}; invoke(t18408, NM(902), SITE(11869), t18409, uint32_t(3)); }); });
Value a2_13497 = ({ const Value t18410 = S37_13495; ({ const Value t18411[] = {TX(684), TX(9)}; invoke(t18410, NM(920), SITE(11870), t18411, uint32_t(2)); }); });
(void)({ const Value t18412 = TX(51); set(a2_13497, NM(57), t18412, SITE(11871)); t18412; });
(void)({ const Value t18414 = ({ const Value t18413 = TX(919); set(a2_13497, NM(113), t18413, SITE(11872)); t18413; }); set(a2_13497, NM(458), t18414, SITE(11873)); t18414; });
(void)({ const Value t18415 = S37_13495; ({ const Value t18416[] = {({ const Value t18417 = a2_13497; ({ const Value t18418[] = {add(get(S37_13495, NM(7), SITE(11874)), Value(2.0)), get(S37_13495, NM(108), SITE(11875)), made(SHAPE(204), {Value(true)})}; invoke(t18417, NM(918), SITE(11876), t18418, uint32_t(3)); }); })}; invoke(t18415, NM(317), SITE(11877), t18416, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t18419 = S37_13495; ({ Arr* t18420 = array(1); spread(t18420, ({ const Value t18421 = l_13496; ({ const Value t18422[] = {Value(function(w1191, "", 2, {S37_13495}, 2))}; invoke(t18421, NM(16), SITE(11878), t18422, uint32_t(1)); }); })); const Value t18420r = invoke(t18419, NM(270), SITE(11879), t18420->a, uint32_t(t18420->n)); keep(t18420); t18420r; }); })});
(void)({ const Value t18423 = S37_13495; ({ const Value t18424[] = {TX(986), Value((-10.0)), a2_13497}; invoke(t18423, NM(902), SITE(11880), t18424, uint32_t(3)); }); });
Value f3_13498 = ({ const Value t18425 = S37_13495; ({ const Value t18426[] = {TX(928), Value((num(get(a2_13497, NM(7), SITE(11881))) - 0.3)), Value((num(get(S37_13495, NM(108), SITE(11882))) - 0.1))}; invoke(t18425, NM(927), SITE(11883), t18426, uint32_t(3)); }); });
(void)({ const Value t18427 = ({ 0.0; undefined; }); set(a2_13497, NM(57), t18427, SITE(11884)); t18427; });
(void)({ const double t18428 = 0.0; set(a2_13497, NM(458), Value(t18428), SITE(11885)); t18428; });
(void)({ const Value t18429 = S37_13495; ({ const Value t18430[] = {({ const Value t18431 = a2_13497; ({ const Value t18432[] = {Value(1.0), made(SHAPE(191), {Value(true)})}; invoke(t18431, NM(924), SITE(11886), t18432, uint32_t(2)); }); })}; invoke(t18429, NM(317), SITE(11887), t18430, uint32_t(1)); }); });
{ double r_13503 = 0.0;
for (; (r_13503 < 4.0); (r_13503 = (r_13503 + 1.0))) {
{
(void)(co_await Each{({ const Value t18434 = S37_13495; ({ Arr* t18435 = array(1); spread(t18435, ({ const Value t18436 = l_13496; ({ const Value t18437[] = {Value(function(w1192, "", 1, {f3_13498, S37_13495}, 2))}; invoke(t18436, NM(16), SITE(11888), t18437, uint32_t(1)); }); })); const Value t18435r = invoke(t18434, NM(270), SITE(11889), t18435->a, uint32_t(t18435->n)); keep(t18435); t18435r; }); })});
if (truthy(({ const Value t18438 = S37_13495; ({ const Value t18439[] = {Value(0.6)}; invoke(t18438, NM(221), SITE(11890), t18439, uint32_t(1)); }); }))) {
(void)({ const Value t18440 = S37_13495; ({ const Value t18441[] = {TX(1149), Value((-10.0)), ({ const Value t18442 = S37_13495; ({ const Value t18443[] = {l_13496}; invoke(t18442, NM(919), SITE(11891), t18443, uint32_t(1)); }); })}; invoke(t18440, NM(902), SITE(11892), t18441, uint32_t(3)); }); });
}
}
} }
if (truthy(({ const Value t18446 = get(S37_13495, NM(846), SITE(11893)); !truthy(t18446) ? t18446 : ({ const Value t18444 = S37_13495; ({ const Value t18445[] = {Value(0.7)}; invoke(t18444, NM(221), SITE(11894), t18445, uint32_t(1)); }); }); }))) {
{
Value b_13505 = element(l_13496, 0.0);
(void)({ const Value t18447 = TX(1149); set(b_13505, NM(946), t18447, SITE(11895)); t18447; });
(void)(co_await Each{({ const Value t18448 = b_13505; ({ const Value t18449[] = {Value((num(get(get(S37_13495, NM(846), SITE(11896)), NM(7), SITE(11897))) - 1.0)), get(G.Z_1125, NM(197), SITE(11898)), made(SHAPE(181), {Value(2.0)})}; invoke(t18448, NM(918), SITE(11899), t18449, uint32_t(3)); }); })});
(void)({ const Value t18450 = TX(1150); set(b_13505, NM(946), t18450, SITE(11900)); t18450; });
(void)({ const double t18451 = (num(get(get(S37_13495, NM(846), SITE(11901)), NM(108), SITE(11902))) - 0.05); set(b_13505, NM(108), Value(t18451), SITE(11903)); t18451; });
(void)({ const double t18452 = (num(get(get(S37_13495, NM(846), SITE(11904)), NM(7), SITE(11905))) - 0.2); set(b_13505, NM(7), Value(t18452), SITE(11906)); t18452; });
(void)({ const double t18453 = 1.2; set(b_13505, NM(635), Value(t18453), SITE(11907)); t18453; });
(void)(co_await Each{({ const Value t18454 = S37_13495; ({ const Value t18455[] = {Value(function(w1194, "", 0, {S37_13495}, 2)), Value(16.0)}; invoke(t18454, NM(935), SITE(11908), t18455, uint32_t(2)); }); })});
(void)({ const Value t18456 = S37_13495; ({ const Value t18457[] = {TX(1149), Value((-6.0)), b_13505}; invoke(t18456, NM(902), SITE(11909), t18457, uint32_t(3)); }); });
(void)({ const double t18458 = 0.0; set(b_13505, NM(635), Value(t18458), SITE(11910)); t18458; });
(void)({ const Value t18459 = get(G.Z_1125, NM(197), SITE(11911)); set(b_13505, NM(108), t18459, SITE(11912)); t18459; });
}
}
(void)({ const bool t18460 = true; set(f3_13498, NM(928), Value(t18460), SITE(11913)); t18460; });
Value m3_13499 = ({ const Value t18461 = S37_13495; ({ const Value t18462[] = {TX(907), TX(9)}; invoke(t18461, NM(920), SITE(11914), t18462, uint32_t(2)); }); });
(void)({ const Value t18463 = TX(626); set(m3_13499, NM(57), t18463, SITE(11915)); t18463; });
(void)(co_await Each{({ const Value t18464 = m3_13499; ({ const Value t18465[] = {add(get(S37_13495, NM(7), SITE(11916)), Value(2.6)), get(S37_13495, NM(108), SITE(11917)), made(SHAPE(191), {Value(true)})}; invoke(t18464, NM(918), SITE(11918), t18465, uint32_t(3)); }); })});
(void)({ const Value t18466 = S37_13495; ({ const Value t18467[] = {TX(1053), Value((-8.0)), m3_13499}; invoke(t18466, NM(902), SITE(11919), t18467, uint32_t(3)); }); });
(void)({ const Value t18468 = l_13496; ({ const Value t18469[] = {Value(function(w1195, "", 1, {}, 2))}; invoke(t18468, NM(21), SITE(11920), t18469, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t18470 = S37_13495; ({ Arr* t18471 = array(2); t18471->push(({ const Value t18472 = m3_13499; ({ const Value t18473[] = {TX(627), Value(3.0), made(SHAPE(183), {Value((-1.0))})}; invoke(t18472, NM(922), SITE(11921), t18473, uint32_t(3)); }); })); spread(t18471, ({ const Value t18474 = l_13496; ({ const Value t18475[] = {Value(function(w1196, "", 1, {S37_13495}, 2))}; invoke(t18474, NM(16), SITE(11922), t18475, uint32_t(1)); }); })); const Value t18471r = invoke(t18470, NM(270), SITE(11923), t18471->a, uint32_t(t18471->n)); keep(t18471); t18471r; }); })});
(void)(co_await Each{({ const Value t18476 = m3_13499; ({ const Value t18477[] = {TX(762), Value(3.0)}; invoke(t18476, NM(922), SITE(11924), t18477, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18478 = m3_13499; ({ const Value t18479[] = {Value(1.0)}; invoke(t18478, NM(924), SITE(11925), t18479, uint32_t(1)); }); })});
co_return undefined;
}
Value w1190(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1190(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33847
Value w1245(const Call& c) { (void)c;   const Value S37_13588 = c.fn->held_()[0]; const Value t0_13603 = c.fn->held_()[1]; const Value secs_13601 = c.fn->held_()[2];   
return ({ const Value t19207 = get(S37_13588, NM(533), SITE(12459)); truthy(t19207) ? t19207 : Value(less(Value((num(get(S37_13588, NM(122), SITE(12460))) - num(t0_13603))), secs_13601, 1)); });
}
// function 33964
static Sleeper g1252(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value k_13620 = c.fn->held_()[0]; const Value q2_13623 = c.fn->held_()[1]; const Value i_13624 = c.fn->held_()[2]; const Value S37_13617 = c.fn->held_()[3]; const Value T4_13619 = c.fn->held_()[4];  
bool flies_13625 = (equal(k_13620, TX(997)) || equal(k_13620, TX(563))); Value X_13626 = get(q2_13623, NM(7), SITE(12493));
if (flies_13625) {
{
(void)({ const Value t19328 = add(add(X_13626, Value(11.0)), i_13624); set(q2_13623, NM(7), t19328, SITE(12494)); t19328; });
(void)({ const double t19329 = 5.0; set(q2_13623, NM(635), Value(t19329), SITE(12495)); t19329; });
(void)({ const double t19330 = (-1.0); set(q2_13623, NM(114), Value(t19330), SITE(12496)); t19330; });
(void)(co_await Each{({ const Value t19331 = q2_13623; ({ const Value t19332[] = {X_13626, Value(0.0), made(SHAPE(255), {Value(true)})}; invoke(t19331, NM(940), SITE(12497), t19332, uint32_t(3)); }); })});
}
} else {
{
(void)({ const Value t19334 = ({ Value t19333 = add(element(get(S37_13617, NM(322), SITE(12498)), 1.0), Value(1.0)); add(t19333, Value((num(i_13624) * 0.7))); }); set(q2_13623, NM(7), t19334, SITE(12499)); t19334; });
(void)(co_await Each{({ const Value t19335 = q2_13623; ({ const Value t19336[] = {X_13626, get(q2_13623, NM(108), SITE(12500)), made(SHAPE(181), {Value(1.0)})}; invoke(t19335, NM(918), SITE(12501), t19336, uint32_t(3)); }); })});
}
}
{ double n3_13627 = 0.0;
for (; (n3_13627 < 5.0); (n3_13627 = (n3_13627 + 1.0))) {
{
(void)(co_await Each{({ const Value t19338 = q2_13623; ({ const Value t19339[] = {({ Value t19342 = add(get(T4_13619, NM(7), SITE(12502)), Value(1.4)); add(t19342, ({ const Value t19340 = S37_13617; ({ const Value t19341[] = {Value(0.0), Value(1.4)}; invoke(t19340, NM(115), SITE(12503), t19341, uint32_t(2)); }); })); }), Value(({ double t19343 = (G.TZ_1082 - 0.5); (t19343 + (num(i_13624) * 0.14)); })), made(SHAPE(181), {Value(0.6)})}; invoke(t19338, NM(918), SITE(12504), t19339, uint32_t(3)); }); })});
(void)({ const double t19344 = 1.0; set(q2_13623, NM(761), Value(t19344), SITE(12505)); t19344; });
(void)(co_await Each{({ const Value t19345 = S37_13617; ({ const Value t19346[] = {({ const Value t19347 = S37_13617; ({ const Value t19348[] = {Value(1.0), Value(2.5)}; invoke(t19347, NM(115), SITE(12506), t19348, uint32_t(2)); }); })}; invoke(t19345, NM(856), SITE(12507), t19346, uint32_t(1)); }); })});
(void)({ const double t19349 = 0.0; set(q2_13623, NM(761), Value(t19349), SITE(12508)); t19349; });
}
} }
if (flies_13625) {
{
(void)(co_await Each{({ const Value t19350 = q2_13623; ({ const Value t19351[] = {add(get(q2_13623, NM(7), SITE(12509)), Value(13.0)), Value(7.0), made(SHAPE(256), {Value(false)})}; invoke(t19350, NM(940), SITE(12510), t19351, uint32_t(3)); }); })});
(void)({ const bool t19352 = true; set(q2_13623, NM(928), Value(t19352), SITE(12511)); t19352; });
}
} else {
(void)(co_await Each{({ const Value t19353 = q2_13623; ({ const Value t19354[] = {Value(1.0), made(SHAPE(181), {Value(1.6)})}; invoke(t19353, NM(924), SITE(12512), t19354, uint32_t(2)); }); })});
}
co_return undefined;
}
Value w1252(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1252(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 44597
Value w1612(const Call& c) { (void)c;   const Value p_15473 = c.fn->held_()[0]; const double H6_15476 = num(c.fn->held_()[1]); const Value q2_15471 = c.fn->held_()[2];  const Value t25754 = listOf(c[0]); Value x_15489 = element(t25754, 0.0); Value y_15490 = element(t25754, 1.0); Value r_15491 = element(t25754, 2.0); Value i_15492 = c[1]; 
return ({ const Value t25755 = p_15473; ({ const Value t25756[] = {add(x_15489, Value((num(r_15491) * std::cos((f1611(i_15492, q2_15471) + H6_15476))))), add(y_15490, Value((num(r_15491) * std::sin((f1611(i_15492, q2_15471) + H6_15476)))))}; invoke(t25755, NM(165), SITE(16849), t25756, uint32_t(2)); }); });
}
// function 44629
Value w1615(const Call& c) { (void)c;   const Value ax2_15500 = c.fn->held_()[0];  Value q2_15510 = c[0]; 
return ({ Obj* t25825 = object(2); copyInto(t25825, q2_15510); t25825->put(NM(221), f1614(get(q2_15510, NM(244), SITE(16907)), ax2_15500)); Value{t25825}; });
}
// function 44667
Value w1627(const Call& c) { (void)c;   const Value k_15541 = c.fn->held_()[0];  Value f3_15542 = c[0]; 
return Value(equal(get(f3_15542, NM(56), SITE(16957)), k_15541));
}
// through 45497
Value f1672(Value sp_15836, double r_15837, Value blur3_15838, double turn5_15839, Value ctx_15557, Value tone3_15575, double u_15583, Value base10_15585, Value lv_15570, double fin2_15572, Value P14_15574) { Globals& G = *now_; 
Value m3_15840 = get(sp_15836, NM(1071), SITE(17913)); Value line8_15844 = TX(1528); bool fine_15845 = ((r_15837 * u_15583) > G.NEAR2_1283);

if (truthy(blur3_15838)) {
{
(void)({ const Value t27036 = ctx_15557; invoke(t27036, NM(159), SITE(17914), nullptr, uint32_t(0)); });
(void)({ const Value t27037 = ctx_15557; ({ const Value t27038[] = {Value(0.0), Value(0.0), Value((r_15837 - num(get(m3_15840, NM(206), SITE(17915))))), Value(0.0), Value(G.TAU22_1284)}; invoke(t27037, NM(175), SITE(17916), t27038, uint32_t(5)); }); });
(void)({ const Value t27040 = ({ const Value t27039[] = {(truthy(get(m3_15840, NM(1072), SITE(17917))) ? TX(1547) : f1684(P14_15574))}; call(tone3_15575, undefined, t27039, uint32_t(1)); }); set(ctx_15557, NM(25), t27040, SITE(17918)); t27040; });
(void)({ const double t27041 = ((num(base10_15585) * (truthy(get(m3_15840, NM(1072), SITE(17919))) ? 0.16 : 0.42)) * num(blur3_15838)); set(ctx_15557, NM(45), Value(t27041), SITE(17920)); t27041; });
(void)({ const Value t27042 = ctx_15557; invoke(t27042, NM(161), SITE(17921), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t27043 = get(m3_15840, NM(231), SITE(17922)); !truthy(t27043) ? t27043 : Value(!truthy(element(get(m3_15840, NM(231), SITE(17923)), 2.0))); }))) {
(void)f1677(m3_15840, fine_15845, base10_15585, ctx_15557, line8_15844, lv_15570, tone3_15575, fin2_15572, blur3_15838, turn5_15839, u_15583);
}
if (truthy(get(m3_15840, NM(1072), SITE(17924)))) {
{
(void)({ const Value t27044 = ctx_15557; invoke(t27044, NM(31), SITE(17925), nullptr, uint32_t(0)); });
(void)({ const Value t27045 = ctx_15557; ({ const Value t27046[] = {Value(r_15837), Value(r_15837)}; invoke(t27045, NM(155), SITE(17926), t27046, uint32_t(2)); }); });
(void)({ const Value t27048 = ({ const Value t27047[] = {TX(1548)}; call(tone3_15575, undefined, t27047, uint32_t(1)); }); set(ctx_15557, NM(158), t27048, SITE(17927)); t27048; });
(void)({ const double t27050 = ({ double t27049 = (num(base10_15585) * (fine_15845 ? 0.95 : 0.7)); (t27049 * (1.0 - (num(blur3_15838) * 0.9))); }); set(ctx_15557, NM(45), Value(t27050), SITE(17928)); t27050; });
if (equal(lv_15570, Value(2.0))) {
{
(void)({ const Value t27052 = ({ const Value t27051[] = {TX(1549)}; call(tone3_15575, undefined, t27051, uint32_t(1)); }); set(ctx_15557, NM(158), t27052, SITE(17929)); t27052; });
(void)({ const double t27053 = (Jmax(0.62, (1.1 / u_15583)) / r_15837); set(ctx_15557, NM(162), Value(t27053), SITE(17930)); t27053; });
(void)({ const Value t27054 = ctx_15557; ({ const Value t27055[] = {element(sp_15836, 0.0)}; invoke(t27054, NM(163), SITE(17931), t27055, uint32_t(1)); }); });
(void)({ const Value t27057 = ({ const Value t27056[] = {TX(1548)}; call(tone3_15575, undefined, t27056, uint32_t(1)); }); set(ctx_15557, NM(158), t27057, SITE(17932)); t27057; });
}
}
(void)({ const double t27058 = (Jmax(0.3, (0.55 / u_15583)) / r_15837); set(ctx_15557, NM(162), Value(t27058), SITE(17933)); t27058; });
(void)({ const Value t27059 = ctx_15557; ({ const Value t27060[] = {element(sp_15836, (fine_15845 ? 0.0 : 1.0))}; invoke(t27059, NM(163), SITE(17934), t27060, uint32_t(1)); }); });
(void)({ const Value t27061 = ctx_15557; invoke(t27061, NM(38), SITE(17935), nullptr, uint32_t(0)); });
}
} else {
{
(void)({ const Value t27062 = ctx_15557; invoke(t27062, NM(31), SITE(17936), nullptr, uint32_t(0)); });
(void)({ const Value t27063 = ctx_15557; ({ const Value t27064[] = {Value(r_15837), Value(r_15837)}; invoke(t27063, NM(155), SITE(17937), t27064, uint32_t(2)); }); });
(void)({ const Value t27067 = f1675(listed({({ const Value t27065[] = {f1684(P14_15574), TX(265), Value(0.3)}; call(G.mix5_1316, undefined, t27065, uint32_t(3)); }), f1684(P14_15574), ({ const Value t27066[] = {f1684(P14_15574), TX(1492), Value(0.35)}; call(G.mix5_1316, undefined, t27066, uint32_t(3)); })}), Value(1.0), ctx_15557, tone3_15575); set(ctx_15557, NM(25), t27067, SITE(17938)); t27067; });
(void)({ const double t27068 = (num(base10_15585) * (1.0 - (num(blur3_15838) * 0.85))); set(ctx_15557, NM(45), Value(t27068), SITE(17939)); t27068; });
(void)({ const Value t27069 = ctx_15557; ({ const Value t27070[] = {get(m3_15840, NM(573), SITE(17940)), TX(207)}; invoke(t27069, NM(161), SITE(17941), t27070, uint32_t(2)); }); });
(void)({ const Value t27073 = (less(({ const Value t27072[] = {f1684(P14_15574)}; call(G.lumOf_1328, undefined, t27072, uint32_t(1)); }), Value(0.2), 0) ? ({ const Value t27071[] = {TX(1550)}; call(tone3_15575, undefined, t27071, uint32_t(1)); }) : line8_15844); set(ctx_15557, NM(158), t27073, SITE(17942)); t27073; });
(void)({ const double t27074 = ((equal(lv_15570, Value(2.0)) ? 0.8 : 0.6) / (u_15583 * r_15837)); set(ctx_15557, NM(162), Value(t27074), SITE(17943)); t27074; });
(void)({ const double t27076 = ({ double t27075 = (num(base10_15585) * 0.8); (t27075 * (1.0 - num(blur3_15838))); }); set(ctx_15557, NM(45), Value(t27076), SITE(17944)); t27076; });
(void)({ const Value t27077 = ctx_15557; ({ const Value t27078[] = {get(m3_15840, NM(573), SITE(17945))}; invoke(t27077, NM(163), SITE(17946), t27078, uint32_t(1)); }); });
(void)({ const Value t27079 = ctx_15557; invoke(t27079, NM(38), SITE(17947), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t27080 = get(m3_15840, NM(231), SITE(17948)); !truthy(t27080) ? t27080 : element(get(m3_15840, NM(231), SITE(17949)), 2.0); }))) {
(void)f1677(m3_15840, fine_15845, base10_15585, ctx_15557, line8_15844, lv_15570, tone3_15575, fin2_15572, blur3_15838, turn5_15839, u_15583);
}
(void)f1673(Value(function(w1679, "", 0, {m3_15840, Value(r_15837), base10_15585, ctx_15557, lv_15570, tone3_15575, line8_15844, Value(fine_15845), P14_15574, Value(u_15583)}, 2)), ctx_15557, turn5_15839);
return undefined;
}
// ring6 45503
Value f1674(Value a3_15848, Value b_15849, Value ctx_15557) { Globals& G = *now_; 
(void)({ const Value t27085 = ctx_15557; invoke(t27085, NM(159), SITE(17953), nullptr, uint32_t(0)); });
(void)({ const Value t27086 = ctx_15557; ({ const Value t27087[] = {Value(0.0), Value(0.0), a3_15848, Value(0.0), Value(G.TAU22_1284)}; invoke(t27086, NM(175), SITE(17954), t27087, uint32_t(5)); }); });
(void)({ const Value t27088 = ctx_15557; ({ const Value t27089[] = {b_15849, Value(0.0)}; invoke(t27088, NM(166), SITE(17955), t27089, uint32_t(2)); }); });
(void)({ const Value t27090 = ctx_15557; ({ const Value t27091[] = {Value(0.0), Value(0.0), b_15849, Value(0.0), Value(G.TAU22_1284)}; invoke(t27090, NM(175), SITE(17956), t27091, uint32_t(5)); }); });
return undefined;
}
// clean 47414
Value f1715(Value w_16318, Value h4_16319, Value was_16320, Value wasg_16321) { Globals& G = *now_; 
Value t_16322 = call(G.now2_1397, undefined, nullptr, uint32_t(0));
if (truthy(was_16320)) {
(void)f1714(was_16320, wasg_16321);
}
double at14_16323 = (-1.0);
{ double i_16326 = 0.0;
for (; ({ double t27990 = i_16326; less(Value(t27990), lengthOf(G.old_1395, SITE(18323)), 0); }); (i_16326 = (i_16326 + 1.0))) {
{
Value q2_16327 = ({ Value t27991 = G.old_1395; element(t27991, i_16326); });
if (({ double t27992 = (num(t_16322) - num(get(q2_16327, NM(53), SITE(18324)))); (t27992 < G.REST_1392); })) {
break;
}
if ((((at14_16323 < 0.0) && equal(get(get(q2_16327, NM(675), SITE(18325)), NM(27), SITE(18326)), w_16318)) && equal(get(get(q2_16327, NM(675), SITE(18327)), NM(40), SITE(18328)), h4_16319))) {
(void)(at14_16323 = i_16326);
}
}
} }
Value hit2_16324 = ((at14_16323 >= 0.0) ? element(({ const Value t27993 = G.old_1395; ({ const Value t27994[] = {Value(at14_16323), Value(1.0)}; invoke(t27993, NM(318), SITE(18329), t27994, uint32_t(2)); }); }), 0.0) : null);
while (truthy(({ const Value t27998 = lengthOf(G.old_1395, SITE(18330)); !truthy(t27998) ? t27998 : Value((({ double t27995 = (num(t_16322) - num(get(element(G.old_1395, 0.0), NM(53), SITE(18331)))); (t27995 > G.LONG3_1393); }) || (({ Value t27996 = G.held2_1396; less(t27996, Value(G.MOST5_1394), 1); }) && ({ double t27997 = (num(t_16322) - num(get(element(G.old_1395, 0.0), NM(53), SITE(18332)))); (t27997 > G.REST_1392); })))); }))) {
(void)({ const Value t27999[] = {({ const Value t28000 = G.old_1395; invoke(t28000, NM(242), SITE(18333), nullptr, uint32_t(0)); })}; call(G.wipe_1399, undefined, t27999, uint32_t(1)); });
}
if (truthy(hit2_16324)) {
{
(void)(G.held2_1396 = Value(({ Value t28002 = G.held2_1396; (num(t28002) - num(({ const Value t28001[] = {hit2_16324}; call(G.size_1398, undefined, t28001, uint32_t(1)); }))); })));
return hit2_16324;
}
}
Value can5_16325 = ({ const Value t28003 = global(NM(5), SITE(18334)); ({ const Value t28004[] = {TX(18)}; invoke(t28003, NM(39), SITE(18335), t28004, uint32_t(1)); }); });
(void)({ const Value t28005 = w_16318; set(can5_16325, NM(27), t28005, SITE(18336)); t28005; });
(void)({ const Value t28006 = h4_16319; set(can5_16325, NM(40), t28006, SITE(18337)); t28006; });
return made(SHAPE(313), {can5_16325, ({ const Value t28007 = can5_16325; ({ const Value t28008[] = {TX(19)}; invoke(t28007, NM(41), SITE(18338), t28008, uint32_t(1)); }); })});
}
// h4 48254
Value f1731(double q2_16679, Value H6_16623, Value near13_16641, Box* i_16673, Value N8_16667) { Globals& G = *now_; 
return ({ const Value t28778[] = {get(H6_16623, NM(106), SITE(18781)), Value(((3200.0 + (num(get(near13_16641, NM(1186), SITE(18782))) * 16.0)) + q2_16679)), ({ Value t28779 = i_16673->v; add(t28779, Value((num(get(N8_16667, NM(115), SITE(18783))) * 7919.0))); })}; call(G.hash_224, undefined, t28778, uint32_t(3)); });
}
// halo 48356
Value f1738(Value K_16763, double a2_16764) { Globals& G = *now_; 
const Value t28851 = K_16763; needObject(t28851); Value c2_16765 = get(t28851, NM(128), SITE(18838)); Value css12_16766 = get(t28851, NM(233), SITE(18839)); Value L3_16767 = get(t28851, NM(171), SITE(18840)); Value yh_16768 = get(t28851, NM(612), SITE(18841)); Value f3_16769 = get(t28851, NM(181), SITE(18842)); Value sunX_16770 = get(t28851, NM(620), SITE(18843)); Value sunEl_16771 = get(t28851, NM(323), SITE(18844)); Value sky2_16772 = get(t28851, NM(321), SITE(18845)); Value w_16773 = get(t28851, NM(4), SITE(18846)); Value box10_16774 = get(t28851, NM(82), SITE(18847)); double on13_16775 = ({ double t28856 = ({ double t28854 = (a2_16764 * num(({ const Value t28852[] = {sunEl_16771, Value(2.0), Value(9.0)}; call(G.ease_223, undefined, t28852, uint32_t(3)); }))); (t28854 * (1.0 - num(({ const Value t28853[] = {sunEl_16771, Value(50.0), Value(62.0)}; call(G.ease_223, undefined, t28853, uint32_t(3)); })))); }); (t28856 * (1.0 - (0.4 * num(({ const Value t28855[] = {get(get(K_16763, NM(120), SITE(18848)), NM(186), SITE(18849)), Value(0.5), Value(1.0)}; call(G.ease_223, undefined, t28855, uint32_t(3)); }))))); });
if ((on13_16775 < 0.02)) {
return undefined;
}
double Y_16776 = (num(yh_16768) - (num(f3_16769) * std::tan(Jmin(1.2, num(get(get(sky2_16772, NM(262), SITE(18850)), NM(324), SITE(18851))))))); double R3_16777 = ({ double t28857 = (num(f3_16769) * std::tan((22.0 * G.RAD4_1413))); (t28857 * (1.0 + (0.1 * Jmin(1.0, num(get(get(sky2_16772, NM(262), SITE(18852)), NM(324), SITE(18853))))))); });
if (((({ Value t28858 = add(sunX_16770, Value((R3_16777 * 1.2))); less(t28858, get(box10_16774, NM(7), SITE(18854)), 0); }) || ({ double t28859 = (num(sunX_16770) - (R3_16777 * 1.2)); less(Value(t28859), add(get(box10_16774, NM(7), SITE(18855)), w_16773), 1); })) || less(Value((Y_16776 + (R3_16777 * 1.2))), get(box10_16774, NM(8), SITE(18856)), 0))) {
return undefined;
}
Value g_16778 = ({ const Value t28860 = c2_16765; ({ const Value t28861[] = {sunX_16770, Value(Y_16776), Value((R3_16777 * 0.62)), sunX_16770, Value(Y_16776), Value((R3_16777 * 1.3))}; invoke(t28860, NM(42), SITE(18857), t28861, uint32_t(6)); }); }); Value q2_16779 = ({ const Value t28862 = K_16763; ({ const Value t28863[] = {({ const Value t28864 = L3_16767; ({ const Value t28865[] = {Value(0.0), Value(25.0)}; invoke(t28864, NM(321), SITE(18858), t28865, uint32_t(2)); }); }), listed({Value(240.0), Value(238.0), Value(230.0)}), Value(0.62)}; invoke(t28862, NM(234), SITE(18859), t28863, uint32_t(3)); }); });
for (Walk t28866(listed({listed({Value(0.0), listed({Value(96.0), Value(112.0), Value(130.0)}), Value(0.0)}), listed({Value(0.45), listed({Value(96.0), Value(112.0), Value(130.0)}), Value(0.09)}), listed({Value(0.53), listed({Value(96.0), Value(112.0), Value(130.0)}), Value(0.07)}), listed({Value(0.565), ({ const Value t28868 = K_16763; ({ const Value t28869[] = {q2_16779, listed({Value(226.0), Value(160.0), Value(130.0)}), Value(0.45)}; invoke(t28868, NM(234), SITE(18860), t28869, uint32_t(3)); }); }), Value(0.2)}), listed({Value(0.61), q2_16779, Value(0.24)}), listed({Value(0.68), q2_16779, Value(0.11)}), listed({Value(1.0), q2_16779, Value(0.0)})})); t28866.next();) { const Value t28867 = listOf(t28866.now()); Value u_16780 = element(t28867, 0.0); Value col_16781 = element(t28867, 1.0); Value v_16782 = element(t28867, 2.0);
(void)({ const Value t28870 = g_16778; ({ const Value t28871[] = {u_16780, ({ const Value t28872[] = {col_16781, Value((num(v_16782) * on13_16775))}; call(css12_16766, undefined, t28872, uint32_t(2)); })}; invoke(t28870, NM(43), SITE(18861), t28871, uint32_t(2)); }); });
}
(void)({ const Value t28873 = g_16778; set(c2_16765, NM(25), t28873, SITE(18862)); t28873; });
(void)({ const Value t28874 = c2_16765; invoke(t28874, NM(159), SITE(18863), nullptr, uint32_t(0)); });
(void)({ const Value t28875 = c2_16765; ({ const Value t28876[] = {sunX_16770, Value(Y_16776), Value((R3_16777 * 1.3)), Value(0.0), Value(G.TAU25_1412)}; invoke(t28875, NM(175), SITE(18864), t28876, uint32_t(5)); }); });
(void)({ const Value t28877 = c2_16765; ({ const Value t28878[] = {sunX_16770, Value(Y_16776), Value((R3_16777 * 0.62)), Value(G.TAU25_1412), Value(0.0), Value(true)}; invoke(t28877, NM(175), SITE(18865), t28878, uint32_t(6)); }); });
(void)({ const Value t28879 = c2_16765; invoke(t28879, NM(161), SITE(18866), nullptr, uint32_t(0)); });
return undefined;
}
// on13 53314
bool f1920(Value i_17902, Value R3_17895) { 
return (less(get(element(get(R3_17895, NM(1154), SITE(20070)), i_17902), NM(187), SITE(20071)), Value(0.5), 2) && less(get(element(get(R3_17895, NM(1154), SITE(20072)), i_17902), NM(1307), SITE(20073)), Value(0.4), 1));
}
Value w1920(const Call& c) { (void)c; const Value R3_17895 = c.fn->held_()[0]; return Value(f1920(c[0], R3_17895)); }
// grey_ 53859
Value f1946(Value v_18271) { Globals& G = *now_; 
(void)(v_18271 = ({ const Value t31657[] = {v_18271, Value(0.0), Value(255.0)}; call(G.clamp4_220, undefined, t31657, uint32_t(3)); }));
return element(({ const Value t31658[] = {listed({v_18271, v_18271, v_18271})}; call(G.lab_1636, undefined, t31658, uint32_t(1)); }), 0.0);
}
// halo2 54265
Value f1964(Value K_18483, Value x_18484, double y_18485, double r_18486, Value col_18487, double a2_18488) { 
(void)(a2_18488 = ({ double t31951 = a2_18488; (t31951 * num(get(K_18483, NM(1000), SITE(20538)))); }));
if (((a2_18488 < 0.012) || (r_18486 < 2.0))) {
return undefined;
}
const Value t31952 = K_18483; needObject(t31952); Value c2_18489 = get(t31952, NM(128), SITE(20539)); Value css12_18490 = get(t31952, NM(233), SITE(20540)); Value g_18491 = ({ const Value t31953 = c2_18489; ({ const Value t31954[] = {x_18484, Value(y_18485), Value(0.0), x_18484, Value(y_18485), Value(r_18486)}; invoke(t31953, NM(42), SITE(20541), t31954, uint32_t(6)); }); });
(void)({ const Value t31955 = g_18491; ({ const Value t31956[] = {Value(0.0), ({ const Value t31957[] = {col_18487, Value(a2_18488)}; call(css12_18490, undefined, t31957, uint32_t(2)); })}; invoke(t31955, NM(43), SITE(20542), t31956, uint32_t(2)); }); });
(void)({ const Value t31958 = g_18491; ({ const Value t31959[] = {Value(0.16), ({ const Value t31960[] = {col_18487, Value((a2_18488 * 0.52))}; call(css12_18490, undefined, t31960, uint32_t(2)); })}; invoke(t31958, NM(43), SITE(20543), t31959, uint32_t(2)); }); });
(void)({ const Value t31961 = g_18491; ({ const Value t31962[] = {Value(0.45), ({ const Value t31963[] = {col_18487, Value((a2_18488 * 0.16))}; call(css12_18490, undefined, t31963, uint32_t(2)); })}; invoke(t31961, NM(43), SITE(20544), t31962, uint32_t(2)); }); });
(void)({ const Value t31964 = g_18491; ({ const Value t31965[] = {Value(1.0), ({ const Value t31966[] = {col_18487, Value(0.0)}; call(css12_18490, undefined, t31966, uint32_t(2)); })}; invoke(t31964, NM(43), SITE(20545), t31965, uint32_t(2)); }); });
(void)({ const Value t31967 = g_18491; set(c2_18489, NM(25), t31967, SITE(20546)); t31967; });
(void)({ const Value t31968 = c2_18489; ({ const Value t31969[] = {Value((num(x_18484) - r_18486)), Value((y_18485 - r_18486)), Value((r_18486 * 2.0)), Value((r_18486 * 2.0))}; invoke(t31968, NM(44), SITE(20547), t31969, uint32_t(4)); }); });
return undefined;
}
// function 56733
Value w2073(const Call& c) { Globals& G = *now_; (void)c;   const double m3_19562 = num(c.fn->held_()[0]); const Value lit6_19572 = c.fn->held_()[1]; Box* c2_18567 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* X_19563 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* y_19564 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* L3_18624 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value r_19565 = c.fn->held_()[6]; Box* win3_18646 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const double haze2_19566 = num(c.fn->held_()[8]); const Value i_19561 = c.fn->held_()[9];  const Value t35826 = listOf(c[0]); Value a2_19603 = element(t35826, 0.0); Value b_19604 = element(t35826, 1.0); Value j_19605 = c[1]; 
Value q2_19606 = ({ const Value t35827[] = {Value((m3_19562 * 2.2)), Value(1.1), Value(2.4)}; call(G.clamp4_220, undefined, t35827, uint32_t(3)); });
(void)({ Value t35829 = c2_18567->v; ({ const Value t35828 = f2069(Value(0.9), j_19605, L3_18624, r_19565, win3_18646, haze2_19566, i_19561); set(t35829, NM(25), t35828, SITE(23006)); t35828; }); });
(void)({ const Value t35830 = c2_18567->v; ({ const Value t35831[] = {({ Value t35832 = X_19563->v; add(t35832, Value((num(a2_19603) * m3_19562))); }), Value(({ Value t35833 = y_19564->v; (num(t35833) - (num(b_19604) * m3_19562)); })), q2_19606, q2_19606}; invoke(t35830, NM(44), SITE(23007), t35831, uint32_t(4)); }); });
return undefined;
}
// put6 57239
Value f2092(Value n3_19789, Value x2_19790, Value y2_19791, Value col_19792, Value o_19793, Box* c2_18567, double m3_19770, Value ink_19773, Value fill_19774, Box* tone3_18666, Value z_19767, Box* L3_18624, Box* ground5_18659, Box* airy2_18664, Value st4_18570, Box* here3_18595) { if (missing(o_19793)) o_19793 = Value(object()); 
return ({ Value t36233 = c2_18567->v; f507(t36233, n3_19789, x2_19790, y2_19791, Value(m3_19770), ({ Obj* t36232 = object(4); t36232->put(NM(48), ink_19773); t36232->put(NM(161), f2090(col_19792, undefined, tone3_18666, z_19767, L3_18624, ground5_18659, airy2_18664, st4_18570, here3_18595)); t36232->put(NM(4), Value(1.0)); copyInto(t36232, o_19793); Value{t36232}; })); });
}
Value w2092(const Call& c) { (void)c; Box* c2_18567 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double m3_19770 = num(c.fn->held_()[1]); const Value ink_19773 = c.fn->held_()[2]; const Value fill_19774 = c.fn->held_()[3]; Box* tone3_18666 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value z_19767 = c.fn->held_()[5]; Box* L3_18624 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* ground5_18659 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* airy2_18664 = reinterpret_cast<Box*>(c.fn->held_()[8].b); const Value st4_18570 = c.fn->held_()[9]; Box* here3_18595 = reinterpret_cast<Box*>(c.fn->held_()[10].b); return Value(f2092(c[0], c[1], c[2], c[3], c[4], c2_18567, m3_19770, ink_19773, fill_19774, tone3_18666, z_19767, L3_18624, ground5_18659, airy2_18664, st4_18570, here3_18595)); }
// function 55508
Value w2263(const Call& c) { (void)c;   Box* X12_18702 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* X02_18701 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value i_20873 = c[0]; 
return Value(((equal(get(i_20873, NM(56), SITE(24713)), TX(47)) && less(Value((num(get(i_20873, NM(77), SITE(24714))) - 260.0)), X12_18702->v, 0)) && less(add(get(i_20873, NM(75), SITE(24715)), Value(260.0)), X02_18701->v, 1)));
}
// over7 62481
Value f2411(Value K_21700, Value n3_21701, Value z_21702, Value i0_21703, Value N8_21704, Value x02_21705, Value dx_21706, Value SP_21707, Value Y_21708) { Globals& G = *now_; 
Value A3_21709 = ({ Value t40146 = get(K_21700, NM(372), SITE(25711)); element(t40146, get(K_21700, NM(373), SITE(25712))); }); Value B12_21710 = ({ Value t40147 = get(K_21700, NM(372), SITE(25713)); element(t40147, get(K_21700, NM(375), SITE(25714))); }); const Value t40148 = K_21700; needObject(t40148); Value c2_21711 = get(t40148, NM(128), SITE(25715)); Value css12_21712 = get(t40148, NM(233), SITE(25716)); Value mixc16_21713 = get(t40148, NM(234), SITE(25717)); Value L3_21714 = get(t40148, NM(171), SITE(25718));
Value steep2_21715 = (less(z_21702, Value(3000.0), 1) ? Value(1.0) : (truthy(({ const bool t40152 = less(z_21702, Value(90.0), 1); !t40152 ? Value(t40152) : ({ const Value t40151 = get(A3_21709, NM(1378), SITE(25722)); truthy(t40151) ? t40151 : get(B12_21710, NM(1378), SITE(25723)); }); })) ? ({ const Value t40149 = get(K_21700, NM(119), SITE(25719)); ({ const Value t40150[] = {get(K_21700, NM(77), SITE(25720)), Value(function(w2412, "", 1, {}, 2))}; invoke(t40149, NM(302), SITE(25721), t40150, uint32_t(2)); }); }) : Value(0.0)));
if (less(z_21702, Value(800.0), 1)) {
(void)f2413(Value(function(w2414, "", 0, {K_21700, n3_21701, z_21702, i0_21703, N8_21704, x02_21705, SP_21707, Y_21708}, 2)), steep2_21715, c2_21711);
}
if (truthy(({ const Value t40154 = element(G.ROW3_1917, z_21702); !truthy(t40154) ? t40154 : ({ const Value t40153 = get(A3_21709, NM(1514), SITE(25724)); truthy(t40153) ? t40153 : get(B12_21710, NM(1514), SITE(25725)); }); }))) {
(void)f2405(K_21700, n3_21701, z_21702, i0_21703, N8_21704, x02_21705, dx_21706, SP_21707, Y_21708);
}
if (truthy(({ const bool t40156 = equal(z_21702, Value(1800.0)); !t40156 ? Value(t40156) : ({ const Value t40155 = get(A3_21709, NM(338), SITE(25726)); truthy(t40155) ? t40155 : get(B12_21710, NM(338), SITE(25727)); }); }))) {
{
(void)({ const Value t40157 = c2_21711; invoke(t40157, NM(159), SITE(25728), nullptr, uint32_t(0)); });
bool any2_21720 = false;
double G16_21721 = 9000.0; Value sd_21722 = get(get(K_21700, NM(119), SITE(25729)), NM(106), SITE(25730));
{ double i_21723 = (std::floor(((num(i0_21703) * num(dx_21706)) / G16_21721)) - 1.0);
for (; ({ double t40159 = i_21723; (t40159 <= std::ceil(((num(add(i0_21703, N8_21704)) * num(dx_21706)) / G16_21721))); }); (i_21723 = (i_21723 + 1.0))) {
{
double X_21724 = ((i_21723 + 0.5) * G16_21721);
if ((less(({ const Value t40160[] = {sd_21722, Value(1801.0), Value(i_21723)}; call(G.hash_224, undefined, t40160, uint32_t(3)); }), Value(0.42), 1) || less(({ const Value t40161 = get(K_21700, NM(119), SITE(25731)); ({ const Value t40162[] = {Value(X_21724), Value(function(w2415, "", 1, {}, 2))}; invoke(t40161, NM(302), SITE(25732), t40162, uint32_t(2)); }); }), Value(0.5), 0))) {
continue;
}
double w_21725 = (2600.0 + (1800.0 * num(({ const Value t40163[] = {sd_21722, Value(1802.0), Value(i_21723)}; call(G.hash_224, undefined, t40163, uint32_t(3)); })))); Value xa_21726 = ({ const Value t40164 = K_21700; ({ const Value t40165[] = {Value((X_21724 - (w_21725 / 2.0))), z_21702}; invoke(t40164, NM(296), SITE(25733), t40165, uint32_t(2)); }); }); Value xb_21727 = ({ const Value t40166 = K_21700; ({ const Value t40167[] = {Value((X_21724 + (w_21725 / 2.0))), z_21702}; invoke(t40166, NM(296), SITE(25734), t40167, uint32_t(2)); }); });
if ((less(xb_21727, get(get(K_21700, NM(82), SITE(25735)), NM(7), SITE(25736)), 0) || less(xa_21726, get(K_21700, NM(300), SITE(25737)), 1))) {
continue;
}

{ double e_21731 = 0.0;
for (; (e_21731 <= 16.0); (e_21731 = (e_21731 + 1.0))) {
{
Value x_21732 = ({ const Value t40169[] = {xa_21726, xb_21727, Value((e_21731 / 16.0))}; call(G.mix3_221, undefined, t40169, uint32_t(3)); });
(void)({ const Value t40170 = c2_21711; const Value t40171 = element(t40170, (truthy(e_21731) ? TX(102) : TX(103))); ({ const Value t40172[] = {x_21732, Value((({ Value t40173 = f2416(x_21732, Y_21708, x02_21705, SP_21707, N8_21704); Jmax(num(t40173), num(add(get(K_21700, NM(612), SITE(25738)), Value(1.0)))); }) + 1.2))}; call(t40171, t40170, t40172, uint32_t(2)); }); });
}
} }
(void)({ const Value t40174 = c2_21711; ({ const Value t40175[] = {Value((num(xb_21727) - 14.0)), add(get(K_21700, NM(612), SITE(25739)), Value(9.0))}; invoke(t40174, NM(165), SITE(25740), t40175, uint32_t(2)); }); });
(void)({ const Value t40176 = c2_21711; ({ const Value t40177[] = {add(xa_21726, Value(22.0)), add(get(K_21700, NM(612), SITE(25741)), Value(9.0))}; invoke(t40176, NM(165), SITE(25742), t40177, uint32_t(2)); }); });
(void)({ const Value t40178 = c2_21711; invoke(t40178, NM(164), SITE(25743), nullptr, uint32_t(0)); });
(void)(any2_21720 = true);
}
} }
if (any2_21720) {
{
(void)({ const Value t40184 = ({ const Value t40179[] = {({ const Value t40180[] = {get(L3_21714, NM(78), SITE(25744)), ({ const Value t40181 = L3_21714; ({ const Value t40182[] = {listed({Value(255.0), Value(250.0), Value(238.0)})}; invoke(t40181, NM(267), SITE(25745), t40182, uint32_t(1)); }); }), Value(({ double t40183 = (0.3 + (0.12 * num(get(L3_21714, NM(325), SITE(25746))))); (t40183 + (0.62 * num(get(L3_21714, NM(263), SITE(25747))))); }))}; call(mixc16_21713, undefined, t40180, uint32_t(3)); }), Value(0.82)}; call(css12_21712, undefined, t40179, uint32_t(2)); }); set(c2_21711, NM(25), t40184, SITE(25748)); t40184; });
(void)({ const Value t40185 = c2_21711; invoke(t40185, NM(161), SITE(25749), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(({ const bool t40187 = equal(z_21702, Value(260.0)); !t40187 ? Value(t40187) : ({ const Value t40186 = get(A3_21709, NM(1067), SITE(25750)); truthy(t40186) ? t40186 : get(B12_21710, NM(1067), SITE(25751)); }); }))) {
{
double m3_21733 = ({ Value t40188 = get(K_21700, NM(181), SITE(25752)); (num(t40188) / num(add(z_21702, get(K_21700, NM(285), SITE(25753))))); });
(void)({ const Value t40189 = c2_21711; invoke(t40189, NM(159), SITE(25754), nullptr, uint32_t(0)); });
Box* pen__21735 = box(Value(false));

(void)f2419((-0.6), pen__21735, N8_21704, i0_21703, dx_21706, c2_21711, x02_21705, SP_21707, Y_21708, m3_21733, K_21700);
(void)({ const Value t40195 = ({ const Value t40190[] = {({ const Value t40191 = K_21700; ({ const Value t40192[] = {z_21702, ({ const Value t40193 = L3_21714; ({ const Value t40194[] = {listed({Value(172.0), Value(158.0), Value(142.0)})}; invoke(t40193, NM(267), SITE(25755), t40194, uint32_t(1)); }); })}; invoke(t40191, NM(284), SITE(25756), t40192, uint32_t(2)); }); }), Value(0.9)}; call(css12_21712, undefined, t40190, uint32_t(2)); }); set(c2_21711, NM(158), t40195, SITE(25757)); t40195; });
(void)({ const double t40196 = Jmax(1.6, (1.7 * m3_21733)); set(c2_21711, NM(162), Value(t40196), SITE(25758)); t40196; });
(void)({ const Value t40197 = c2_21711; invoke(t40197, NM(163), SITE(25759), nullptr, uint32_t(0)); });
(void)({ const Value t40198 = c2_21711; invoke(t40198, NM(159), SITE(25760), nullptr, uint32_t(0)); });
(void)f2419(0.45, pen__21735, N8_21704, i0_21703, dx_21706, c2_21711, x02_21705, SP_21707, Y_21708, m3_21733, K_21700);
(void)({ const Value t40201 = ({ const Value t40199[] = {({ const Value t40200[] = {get(K_21700, NM(48), SITE(25761)), get(L3_21714, NM(274), SITE(25762)), Value(0.3)}; call(mixc16_21713, undefined, t40200, uint32_t(3)); }), Value(0.7)}; call(css12_21712, undefined, t40199, uint32_t(2)); }); set(c2_21711, NM(158), t40201, SITE(25763)); t40201; });
(void)({ const double t40202 = 0.8; set(c2_21711, NM(162), Value(t40202), SITE(25764)); t40202; });
(void)({ const Value t40203 = c2_21711; invoke(t40203, NM(163), SITE(25765), nullptr, uint32_t(0)); });
(void)({ const Value t40204 = c2_21711; invoke(t40204, NM(159), SITE(25766), nullptr, uint32_t(0)); });
{ double i_21741 = std::floor(((num(i0_21703) * num(dx_21706)) / 48.0));
for (; ({ double t40206 = i_21741; (t40206 < ((num(add(i0_21703, N8_21704)) * num(dx_21706)) / 48.0)); }); (i_21741 = (i_21741 + 1.0))) {
{
double X_21742 = (i_21741 * 48.0);
if (!f2417(X_21742, K_21700)) {
continue;
}
Value x_21743 = ({ const Value t40207 = K_21700; ({ const Value t40208[] = {Value(X_21742), z_21702}; invoke(t40207, NM(296), SITE(25767), t40208, uint32_t(2)); }); }); Value y_21744 = element(Y_21708, ({ const Value t40209[] = {Value(Jround(((num(x_21743) - num(x02_21705)) / num(SP_21707)))), Value(0.0), Value((num(N8_21704) - 1.0))}; call(G.clamp4_220, undefined, t40209, uint32_t(3)); }));
(void)({ const Value t40210 = c2_21711; ({ const Value t40211[] = {x_21743, y_21744}; invoke(t40210, NM(166), SITE(25768), t40211, uint32_t(2)); }); });
(void)({ const Value t40212 = c2_21711; ({ const Value t40213[] = {x_21743, Value((num(y_21744) - (6.4 * m3_21733)))}; invoke(t40212, NM(165), SITE(25769), t40213, uint32_t(2)); }); });
(void)({ const Value t40214 = c2_21711; ({ const Value t40215[] = {Value((num(x_21743) - (1.2 * m3_21733))), Value((num(y_21744) - (5.9 * m3_21733)))}; invoke(t40214, NM(166), SITE(25770), t40215, uint32_t(2)); }); });
(void)({ const Value t40216 = c2_21711; ({ const Value t40217[] = {add(x_21743, Value((1.2 * m3_21733))), Value((num(y_21744) - (5.9 * m3_21733)))}; invoke(t40216, NM(165), SITE(25771), t40217, uint32_t(2)); }); });
}
} }
(void)({ const Value t40220 = ({ const Value t40218[] = {({ const Value t40219[] = {get(K_21700, NM(48), SITE(25772)), get(L3_21714, NM(274), SITE(25773)), Value(0.35)}; call(mixc16_21713, undefined, t40219, uint32_t(3)); }), Value(0.55)}; call(css12_21712, undefined, t40218, uint32_t(2)); }); set(c2_21711, NM(158), t40220, SITE(25774)); t40220; });
(void)({ const double t40221 = 0.8; set(c2_21711, NM(162), Value(t40221), SITE(25775)); t40221; });
(void)({ const Value t40222 = c2_21711; invoke(t40222, NM(163), SITE(25776), nullptr, uint32_t(0)); });
}
}
if (((less(z_21702, Value(900.0), 0) && less(z_21702, Value(90.0), 1)) && less(get(L3_21714, NM(263), SITE(25777)), Value(0.05), 1))) {
(void)f2413(Value(function(w2420, "", 0, {K_21700, n3_21701, z_21702, i0_21703, N8_21704, x02_21705, dx_21706, SP_21707, Y_21708}, 2)), steep2_21715, c2_21711);
}
if (truthy(({ const Value t40229 = ({ const Value t40228 = ({ const Value t40226 = ({ const Value t40225 = ({ const Value t40224 = ({ const bool t40223 = equal(z_21702, Value(68.0)); !t40223 ? Value(t40223) : get(A3_21709, NM(478), SITE(25778)); }); !truthy(t40224) ? t40224 : Value(!truthy(get(A3_21709, NM(99), SITE(25779)))); }); !truthy(t40225) ? t40225 : Value(!truthy(get(A3_21709, NM(417), SITE(25780)))); }); !truthy(t40226) ? t40226 : Value(!truthy(get(A3_21709, NM(421), SITE(25781)))); }); !truthy(t40228) ? t40228 : Value(!truthy(get(({ Value t40227 = get(K_21700, NM(372), SITE(25782)); element(t40227, get(K_21700, NM(375), SITE(25783))); }), NM(421), SITE(25784)))); }); !truthy(t40229) ? t40229 : Value(!truthy(get(K_21700, NM(414), SITE(25785)))); }))) {
(void)f2426(K_21700, Y_21708, i0_21703, N8_21704, x02_21705, dx_21706, SP_21707);
}
return undefined;
}
Value w2411(const Call& c) { (void)c;  return Value(f2411(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8])); }
// function 62588
Value w2432(const Call& c) { (void)c;   const Value c2_21792 = c.fn->held_()[0]; const double d_21810 = num(c.fn->held_()[1]);  Value p_21811 = c[0]; Value i_21812 = c[1]; 
return ({ const Value t40360 = c2_21792; const Value t40361 = element(t40360, (truthy(i_21812) ? TX(102) : TX(103))); ({ const Value t40362[] = {element(p_21811, 0.0), Value((num(element(p_21811, 1.0)) - d_21810))}; call(t40361, t40360, t40362, uint32_t(2)); }); });
}
// at14 64019
Value f2462(Value q2_22031, Value K_22005, Box* x_22025, Value PX_22008) { 
return ({ Value t40896 = get(K_22005, NM(77), SITE(26150)); add(t40896, Value(({ double t40895 = ({ double t40894 = ({ Value t40893 = x_22025->v; (num(t40893) - num(({ const Value t40892[] = {get(K_22005, NM(77), SITE(26151)), Value(30.0)}; call(PX_22008, undefined, t40892, uint32_t(2)); }))); }); (t40894 * num(add(q2_22031, get(K_22005, NM(285), SITE(26152))))); }); (t40895 / num(get(K_22005, NM(181), SITE(26153)))); }))); });
}
// function 64641
Value w2530(const Call& c) { (void)c;     Value v_22487 = c[0]; 
return Value((num(v_22487) * 0.8));
}
// sack2 72215
Value f2675(Value S37_23558, double x_23559, Value col_23560, double w_23561, double h4_23562) { if (missing(w_23561)) w_23561 = 0.62; if (missing(h4_23562)) h4_23562 = 0.62; 
const Value t44072 = S37_23558; needObject(t44072); Value P14_23563 = get(t44072, NM(633), SITE(28117)); Value mat5_23564 = get(t44072, NM(240), SITE(28118));
(void)({ const Value t44073 = P14_23563; ({ const Value t44074[] = {listed({listed({Value((x_23559 - (w_23561 * 0.42))), Value(0.0)}), listed({Value((x_23559 - (w_23561 / 2.0))), Value((h4_23562 * 0.5))}), listed({Value((x_23559 - (w_23561 * 0.46))), Value(h4_23562)}), listed({Value((x_23559 + (w_23561 * 0.46))), Value(h4_23562)}), listed({Value((x_23559 + (w_23561 / 2.0))), Value((h4_23562 * 0.5))}), listed({Value((x_23559 + (w_23561 * 0.42))), Value(0.0)})}), ({ const Value t44075[] = {listed({Value(214.0), Value(202.0), Value(172.0)})}; call(mat5_23564, undefined, t44075, uint32_t(1)); })}; invoke(t44073, NM(245), SITE(28119), t44074, uint32_t(2)); }); });
(void)({ const Value t44076 = P14_23563; ({ const Value t44077[] = {listed({listed({Value((x_23559 - (w_23561 * 0.5))), Value((h4_23562 - 0.03))}), listed({Value((x_23559 - (w_23561 * 0.46))), Value((h4_23562 + 0.09))}), listed({Value((x_23559 + (w_23561 * 0.46))), Value((h4_23562 + 0.09))}), listed({Value((x_23559 + (w_23561 * 0.5))), Value((h4_23562 - 0.03))})}), ({ const Value t44078[] = {listed({Value(228.0), Value(218.0), Value(192.0)})}; call(mat5_23564, undefined, t44078, uint32_t(1)); })}; invoke(t44076, NM(245), SITE(28120), t44077, uint32_t(2)); }); });
(void)f2672(S37_23558, x_23559, (h4_23562 + 0.07), (w_23561 * 0.84), 0.2, col_23560, 3.0, MISSING);
return undefined;
}
// terraces 73283
Value f2721(Value K_23858, Value n3_23859, Value z_23860, Value i0_23861, Value N8_23862, Value x02_23863, Value dx_23864, Value SP_23865, Value Y_23866) { Globals& G = *now_; 
const Value t44667 = K_23858; needObject(t44667); Value c2_23867 = get(t44667, NM(128), SITE(28492)); Value L3_23868 = get(t44667, NM(171), SITE(28493)); Value css12_23869 = get(t44667, NM(233), SITE(28494)); Value mixc16_23870 = get(t44667, NM(234), SITE(28495)); Value world_23871 = get(t44667, NM(119), SITE(28496)); Value land_23872 = get(t44667, NM(78), SITE(28497)); Value PY_23873 = get(t44667, NM(297), SITE(28498)); Value tone3_23874 = get(t44667, NM(284), SITE(28499)); Value z2_23875 = ({ Value t44668 = G.ROWS4_2232; element(t44668, add(n3_23859, Value(1.0))); }); double dx2_23876 = ({ double t44669 = (num(get(K_23858, NM(1468), SITE(28500))) * num(z2_23875)); (t44669 / num(get(K_23858, NM(181), SITE(28501)))); }); bool tea2_23877 = less(({ Value t44674 = ({ const Value t44671 = get(({ Value t44670 = get(K_23858, NM(372), SITE(28502)); element(t44670, get(K_23858, NM(373), SITE(28503))); }), NM(1554), SITE(28504)); truthy(t44671) ? t44671 : Value(0.0); }); add(t44674, ({ const Value t44673 = get(({ Value t44672 = get(K_23858, NM(372), SITE(28505)); element(t44672, get(K_23858, NM(375), SITE(28506))); }), NM(1554), SITE(28507)); truthy(t44673) ? t44673 : Value(0.0); })); }), Value(0.0), 1); double h0_23878 = (num(element(G.RISE_2272, z_23860)) * (tea2_23877 ? 0.62 : 1.0)); Value sd_23879 = get(world_23871, NM(106), SITE(28508)); Value d0_23880 = ({ const Value t44675[] = {K_23858}; call(G.dayOf_2236, undefined, t44675, uint32_t(1)); }); Value G16_23881 = construct(global(NM(396), SITE(28509)), nullptr, uint32_t(0));
Value H1_23883 = Value(array()); Value H22_23884 = Value(array()); Value ok2_23885 = Value(array());
bool here3_23886 = false;
{ double i_23895 = 0.0;
for (; less(Value(i_23895), N8_23862, 0); (i_23895 = (i_23895 + 1.0))) {
{
double X_23896 = (num(add(i0_23861, Value(i_23895))) * num(dx_23864)); Value x_23897 = add(x02_23863, Value((i_23895 * num(SP_23865)))); Value X2_23898 = ({ Value t44681 = get(K_23858, NM(77), SITE(28510)); add(t44681, Value(({ double t44680 = ({ double t44679 = (num(x_23897) - num(({ const Value t44677 = K_23858; ({ const Value t44678[] = {get(K_23858, NM(77), SITE(28511)), z2_23875}; invoke(t44677, NM(296), SITE(28512), t44678, uint32_t(2)); }); }))); (t44679 * num(add(z2_23875, get(K_23858, NM(285), SITE(28513))))); }); (t44680 / num(get(K_23858, NM(181), SITE(28514)))); }))); });
(void)({ double t44686 = i_23895; ({ const Value t44685 = ({ Value t44684 = get(element(get(land_23872, NM(611), SITE(28515)), n3_23859), NM(182), SITE(28516)); element(t44684, ({ const Value t44682 = land_23872; ({ const Value t44683[] = {n3_23859, get(K_23858, NM(181), SITE(28517)), add(i0_23861, Value(i_23895))}; invoke(t44682, NM(1380), SITE(28518), t44683, uint32_t(3)); }); })); }); put(H1_23883, Value(t44686), t44685); t44685; }); });
(void)({ double t44690 = i_23895; ({ const Value t44689 = ({ const Value t44687 = land_23872; ({ const Value t44688[] = {add(n3_23859, Value(1.0)), get(K_23858, NM(181), SITE(28519)), Value((num(X2_23898) / dx2_23876))}; invoke(t44687, NM(1377), SITE(28520), t44688, uint32_t(3)); }); }); put(H22_23884, Value(t44690), t44689); t44689; }); });
if ((!truthy(i_23895) || (Jmod(num(add(i0_23861, Value(i_23895))), 6.0) == 0.0))) {
(void)(here3_23886 = less(({ const Value t44691 = world_23871; ({ const Value t44692[] = {Value(((std::floor((num(add(i0_23861, Value(i_23895))) / 6.0)) * 6.0) * num(dx_23864))), Value(function(w2724, "", 1, {}, 2))}; invoke(t44691, NM(302), SITE(28521), t44692, uint32_t(2)); }); }), Value(0.6), 1));
}
(void)({ double t44697 = i_23895; ({ const Value t44696 = ((here3_23886 && ({ Value t44695 = element(H1_23883, i_23895); less(t44695, add(element(H22_23884, i_23895), Value(1.0)), 1); })) ? add(({ const Value t44693[] = {sd_23879, Value(1950.0), Value(({ double t44694 = (X_23896 / num(add(Value(700.0), z_23860))); (t44694 + (num(n3_23859) * 1.7)); }))}; call(G.noise_225, undefined, t44693, uint32_t(3)); }), Value((tea2_23877 ? 0.62 : 0.34))) : Value((-1.0))); put(ok2_23885, Value(t44697), t44696); t44696; }); });
}
} }
double top2_23887 = (-1000000000.0); double low9_23888 = 1000000000.0;
{ double i_23900 = 0.0;
for (; less(Value(i_23900), N8_23862, 0); (i_23900 = (i_23900 + 1.0))) {
if (less(element(ok2_23885, i_23900), Value(0.0), 1)) {
{
(void)(top2_23887 = ({ double t44699 = top2_23887; Jmax(t44699, num(element(H1_23883, i_23900))); }));
(void)(low9_23888 = ({ double t44700 = low9_23888; Jmin(t44700, num(element(H22_23884, i_23900))); }));
}
}
} }
if (({ double t44701 = top2_23887; (t44701 < low9_23888); })) {
return undefined;
}
double j0_23889 = std::ceil((low9_23888 / h0_23878)); double j1_23890 = Jmin(std::floor((top2_23887 / h0_23878)), (j0_23889 + 90.0));
{ Box* j_23904 = box(Value(j0_23889));
for (bool t44702 = false;; t44702 = true) { if (t44702) { j_23904 = box(j_23904->v); (j_23904->v = Value((num(j_23904->v) + 1.0)));
 } if (!less(j_23904->v, Value(j1_23890), 2)) break;
{
Box* run9_23905 = box(Value(array())); double gap3_23906 = 0.0; Value full_23907 = Value(1.0); double was_23908 = 0.0;
double thin2_23909 = (truthy(Jmod(num(j_23904->v), 3.0)) ? (2.0 + (2.6 * num(({ const Value t44703[] = {sd_23879, Value(1957.0), j_23904->v}; call(G.hash_224, undefined, t44703, uint32_t(3)); })))) : (1.5 + (0.8 * num(({ const Value t44704[] = {sd_23879, Value(1957.0), j_23904->v}; call(G.hash_224, undefined, t44704, uint32_t(3)); })))));
{ double i_23914 = 0.0;
for (; less(Value(i_23914), N8_23862, 0); (i_23914 = (i_23914 + 1.0))) {
{
if (((less(element(ok2_23885, i_23914), Value(0.0), 0) || ({ double t44706 = (num(add(j_23904->v, Value(1.0))) * h0_23878); less(Value(t44706), element(H22_23884, i_23914), 0); })) || ({ double t44707 = ((num(j_23904->v) - 1.0) * h0_23878); less(Value(t44707), element(H1_23883, i_23914), 1); }))) {
{
if (truthy(lengthOf(run9_23905->v, SITE(28522)))) {
(void)f2726(run9_23905, i0_23861, dx_23864, sd_23879, j_23904, z_23860, d0_23880, tea2_23877, world_23871, G16_23881);
}
continue;
}
}
double wob_23915 = (0.8 * num(({ const Value t44708[] = {sd_23879, Value(1951.0), Value(({ double t44709 = ((num(add(i0_23861, Value(i_23914))) * num(SP_23865)) / 70.0); (t44709 + (num(j_23904->v) * 0.35)); }))}; call(G.noise_225, undefined, t44708, uint32_t(3)); }))); double v_23916 = (({ Value t44714 = element(ok2_23885, i_23914); less(t44714, Value(({ double t44713 = (0.3 * num(({ const Value t44710[] = {sd_23879, Value(1955.0), j_23904->v}; call(G.hash_224, undefined, t44710, uint32_t(3)); }))); (t44713 + (0.1 * num(({ const Value t44711[] = {sd_23879, Value(1956.0), ({ double t44712 = (num(add(i0_23861, Value(i_23914))) / 9.0); add(Value(t44712), j_23904->v); })}; call(G.noise_225, undefined, t44711, uint32_t(3)); })))); })), 1); }) ? (num(add(j_23904->v, Value((wob_23915 * 0.55)))) * h0_23878) : NAN);
if (!(less(Value(v_23916), element(H22_23884, i_23914), 1) && less(Value(v_23916), element(H1_23883, i_23914), 0))) {
{
(void)f2726(run9_23905, i0_23861, dx_23864, sd_23879, j_23904, z_23860, d0_23880, tea2_23877, world_23871, G16_23881);
continue;
}
}
double u_23917 = ({ double t44716 = (v_23916 - num(element(H22_23884, i_23914))); (t44716 / ({ Value t44715 = element(H1_23883, i_23914); (num(t44715) - num(element(H22_23884, i_23914))); })); }); Value y2_23918 = ({ const Value t44717[] = {element(H22_23884, i_23914), z2_23875}; call(PY_23873, undefined, t44717, uint32_t(2)); });
if (less(y2_23918, add(element(Y_23866, i_23914), Value(2.0)), 0)) {
{
(void)f2726(run9_23905, i0_23861, dx_23864, sd_23879, j_23904, z_23860, d0_23880, tea2_23877, world_23871, G16_23881);
continue;
}
}
(void)(gap3_23906 = ({ double t44719 = ((num(y2_23918) - num(element(Y_23866, i_23914))) * h0_23878); (t44719 / ({ Value t44718 = element(H1_23883, i_23914); (num(t44718) - num(element(H22_23884, i_23914))); })); }));
if ((gap3_23906 < thin2_23909)) {
{
(void)f2726(run9_23905, i0_23861, dx_23864, sd_23879, j_23904, z_23860, d0_23880, tea2_23877, world_23871, G16_23881);
continue;
}
}
(void)(gap3_23906 = Jmin(gap3_23906, 11.0));
(void)(full_23907 = ({ const Value t44720[] = {Value(({ double t44722 = ((gap3_23906 - thin2_23909) / 1.4); double t44723 = ((v_23916 - num(element(H22_23884, i_23914))) / (0.3 * h0_23878)); double t44724 = (((num(y2_23918) - num(element(Y_23866, i_23914))) - 2.0) / 2.0); Jmin(Jmin(Jmin(t44722, t44723), t44724), (({ Value t44721 = element(H1_23883, i_23914); (num(t44721) - num(element(H22_23884, i_23914))); }) - 1.0)); }))}; call(G.clamp4_220, undefined, t44720, uint32_t(1)); }));
{
double cell3_23919 = std::floor(({ double t44725 = (num(add(i0_23861, Value(i_23914))) * num(dx_23864)); (t44725 / ((num(z_23860) * 0.8) + 90.0)); }));
if (truthy(({ const Value t44726 = lengthOf(run9_23905->v, SITE(28523)); !truthy(t44726) ? t44726 : Value(!(cell3_23919 == was_23908)); }))) {
{
(void)({ const Value t44727 = run9_23905->v; ({ const Value t44728[] = {listed({add(x02_23863, Value((i_23914 * num(SP_23865)))), ({ const Value t44729[] = {y2_23918, element(Y_23866, i_23914), Value(u_23917)}; call(G.mix3_221, undefined, t44729, uint32_t(3)); }), Value(i_23914), Value(gap3_23906), full_23907})}; invoke(t44727, NM(2), SITE(28524), t44728, uint32_t(1)); }); });
(void)f2726(run9_23905, i0_23861, dx_23864, sd_23879, j_23904, z_23860, d0_23880, tea2_23877, world_23871, G16_23881);
}
}
(void)(was_23908 = cell3_23919);
}
(void)({ const Value t44730 = run9_23905->v; ({ const Value t44731[] = {listed({add(x02_23863, Value((i_23914 * num(SP_23865)))), ({ const Value t44732[] = {y2_23918, element(Y_23866, i_23914), Value(u_23917)}; call(G.mix3_221, undefined, t44732, uint32_t(3)); }), Value(i_23914), Value(gap3_23906), full_23907})}; invoke(t44730, NM(2), SITE(28525), t44731, uint32_t(1)); }); });
if (({ Value t44734 = ({ const Value t44733[] = {sd_23879, Value(1954.0), add(i0_23861, Value(i_23914)), j_23904->v}; call(G.hash_224, undefined, t44733, uint32_t(4)); }); less(t44734, Value((num(SP_23865) * 0.0022)), 0); })) {
(void)f2726(run9_23905, i0_23861, dx_23864, sd_23879, j_23904, z_23860, d0_23880, tea2_23877, world_23871, G16_23881);
}
}
} }
(void)f2726(run9_23905, i0_23861, dx_23864, sd_23879, j_23904, z_23860, d0_23880, tea2_23877, world_23871, G16_23881);
}
} }

for (Walk t44735(G16_23881); t44735.next();) { const Value t44736 = listOf(t44735.now()); Value k_23927 = element(t44736, 0.0); Value l_23928 = element(t44736, 1.0);
{
(void)f2727(l_23928, 0.0, 0.5, c2_23867);
bool bushy_23929 = (equal(k_23927, TX(1985)) || equal(k_23927, TX(1164)));
(void)({ const Value t44742 = ({ const Value t44737[] = {({ const Value t44738[] = {z_23860, ({ const Value t44739[] = {({ const Value t44740 = L3_23868; ({ const Value t44741[] = {(bushy_23929 ? listed({Value(61.0), Value(75.0), Value(46.0)}) : listed({Value(92.0), Value(88.0), Value(58.0)}))}; invoke(t44740, NM(267), SITE(28526), t44741, uint32_t(1)); }); }), get(L3_23868, NM(78), SITE(28527)), Value(0.25)}; call(mixc16_23870, undefined, t44739, uint32_t(3)); })}; call(tone3_23874, undefined, t44738, uint32_t(2)); }), Value(0.85)}; call(css12_23869, undefined, t44737, uint32_t(2)); }); set(c2_23867, NM(25), t44742, SITE(28528)); t44742; });
(void)({ const Value t44743 = c2_23867; invoke(t44743, NM(161), SITE(28529), nullptr, uint32_t(0)); });
(void)f2727(l_23928, (bushy_23929 ? 0.62 : 0.42), (bushy_23929 ? (-0.12) : 0.06), c2_23867);
(void)({ const Value t44749 = ((equal(k_23927, TX(57)) || equal(k_23927, TX(36))) ? ({ const Value t44744[] = {K_23858}; call(G.sheen_2267, undefined, t44744, uint32_t(1)); }) : ({ const Value t44745[] = {({ const Value t44746[] = {z_23860, ({ const Value t44747 = L3_23868; ({ const Value t44748[] = {(equal(k_23927, TX(1985)) ? listed({Value(107.0), Value(129.0), Value(76.0)}) : (equal(k_23927, TX(1164)) ? listed({Value(134.0), Value(159.0), Value(94.0)}) : (equal(k_23927, TX(43)) ? listed({Value(133.0), Value(156.0), Value(92.0)}) : (equal(k_23927, TX(1983)) ? listed({Value(204.0), Value(170.0), Value(78.0)}) : listed({Value(145.0), Value(144.0), Value(98.0)})))))}; invoke(t44747, NM(267), SITE(28530), t44748, uint32_t(1)); }); })}; call(tone3_23874, undefined, t44746, uint32_t(2)); })}; call(css12_23869, undefined, t44745, uint32_t(1)); })); set(c2_23867, NM(25), t44749, SITE(28531)); t44749; });
(void)({ const Value t44750 = c2_23867; invoke(t44750, NM(161), SITE(28532), nullptr, uint32_t(0)); });
if (equal(k_23927, TX(36))) {
{
(void)({ const Value t44755 = ({ const Value t44751[] = {({ const Value t44752[] = {z_23860, ({ const Value t44753 = L3_23868; ({ const Value t44754[] = {listed({Value(126.0), Value(149.0), Value(88.0)})}; invoke(t44753, NM(267), SITE(28533), t44754, uint32_t(1)); }); })}; call(tone3_23874, undefined, t44752, uint32_t(2)); }), Value(0.4)}; call(css12_23869, undefined, t44751, uint32_t(2)); }); set(c2_23867, NM(25), t44755, SITE(28534)); t44755; });
(void)({ const Value t44756 = c2_23867; invoke(t44756, NM(161), SITE(28535), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t44757 = c2_23867; invoke(t44757, NM(159), SITE(28536), nullptr, uint32_t(0)); });
for (Walk t44758(({ const Value t44759 = G16_23881; invoke(t44759, NM(1296), SITE(28537), nullptr, uint32_t(0)); })); t44758.next();) { Value l_23930 = t44758.now();
for (Walk t44760(l_23930); t44760.next();) { Value q2_23931 = t44760.now();
(void)({ const Value t44761 = q2_23931; ({ const Value t44762[] = {Value(function(w2729, "", 2, {c2_23867}, 2))}; invoke(t44761, NM(21), SITE(28538), t44762, uint32_t(1)); }); });
}
}
(void)({ const Value t44767 = ({ const Value t44763[] = {({ const Value t44764[] = {get(K_23858, NM(48), SITE(28539)), get(L3_23868, NM(274), SITE(28540)), Value((num(({ const Value t44765 = K_23858; ({ const Value t44766[] = {z_23860}; invoke(t44765, NM(292), SITE(28541), t44766, uint32_t(1)); }); })) * 0.8))}; call(mixc16_23870, undefined, t44764, uint32_t(3)); }), Value(0.3)}; call(css12_23869, undefined, t44763, uint32_t(2)); }); set(c2_23867, NM(158), t44767, SITE(28542)); t44767; });
(void)({ const double t44768 = 0.7; set(c2_23867, NM(162), Value(t44768), SITE(28543)); t44768; });
(void)({ const Value t44769 = c2_23867; invoke(t44769, NM(163), SITE(28544), nullptr, uint32_t(0)); });
return undefined;
}
// function 73447
Value w2740(const Call& c) { (void)c;     Value q2_24019 = c[0]; 
return element(q2_24019, 1.0);
}
// ranks 75564
Value f2791(Value K_24504, Value z_24505, Value i0_24506, Value N8_24507, Value x02_24508, Value dx_24509, Value SP_24510, Value Y_24511) { Globals& G = *now_; 
const Value t46090 = K_24504; needObject(t46090); Value c2_24512 = get(t46090, NM(128), SITE(29319)); Value L3_24513 = get(t46090, NM(171), SITE(29320)); Value css12_24514 = get(t46090, NM(233), SITE(29321)); Value mixc16_24515 = get(t46090, NM(234), SITE(29322)); Value tone3_24516 = get(t46090, NM(284), SITE(29323)); Value world_24517 = get(t46090, NM(119), SITE(29324)); Value PX_24518 = get(t46090, NM(296), SITE(29325)); Value PY_24519 = get(t46090, NM(297), SITE(29326)); Value sd_24520 = get(world_24517, NM(106), SITE(29327)); Value sets2_24521 = element(made(SHAPE(445), {listed({Value(140.0), Value(128.0), Value(117.0), Value(107.0)}), listed({Value(97.0), Value(88.6), Value(81.0)}), listed({Value(74.0), Value(67.6), Value(61.8)})}), z_24505);

for (Walk t46091(sets2_24521); t46091.next();) { Value zz_24532 = t46091.now();
{
double m3_24533 = ({ Value t46092 = get(K_24504, NM(181), SITE(29328)); (num(t46092) / num(add(zz_24532, get(K_24504, NM(285), SITE(29329))))); }); double G16_24534 = 6.6; double a2_24535 = (std::floor((num(({ Value t46095 = get(K_24504, NM(77), SITE(29330)); add(t46095, Value((({ Value t46094 = get(get(K_24504, NM(82), SITE(29331)), NM(7), SITE(29332)); (num(t46094) - num(({ const Value t46093[] = {get(K_24504, NM(77), SITE(29333)), zz_24532}; call(PX_24518, undefined, t46093, uint32_t(2)); }))); }) / m3_24533))); })) / G16_24534)) - 1.0); double b_24536 = (std::ceil((num(({ Value t46098 = get(K_24504, NM(77), SITE(29334)); add(t46098, Value((({ Value t46097 = get(K_24504, NM(300), SITE(29335)); (num(t46097) - num(({ const Value t46096[] = {get(K_24504, NM(77), SITE(29336)), zz_24532}; call(PX_24518, undefined, t46096, uint32_t(2)); }))); }) / m3_24533))); })) / G16_24534)) + 1.0); Value crowns2_24537 = Value(array()); Value palms2_24538 = Value(array()); Value bark2_24539 = Value(array()); Value cups2_24540 = Value(array());
{ double i_24545 = a2_24535;
for (; (i_24545 <= b_24536); (i_24545 = (i_24545 + 1.0))) {
{
double X_24546 = ({ double t46100 = (i_24545 * G16_24534); (t46100 + Jmod((num(zz_24532) * 1.7), G16_24534)); });
if (!truthy(f2794(X_24546, world_24517, sd_24520, K_24504, z_24505))) {
continue;
}
Value x_24547 = ({ const Value t46101[] = {Value(X_24546), zz_24532}; call(PX_24518, undefined, t46101, uint32_t(2)); }); Value y_24548 = (equal(zz_24532, z_24505) ? f2792(X_24546, dx_24509, i0_24506, N8_24507, Y_24511) : ({ Value t46109 = f2792(X_24546, dx_24509, i0_24506, N8_24507, Y_24511); add(t46109, Value(({ Value t46108 = ({ const Value t46102[] = {({ const Value t46103 = get(K_24504, NM(119), SITE(29337)); ({ const Value t46104[] = {Value(X_24546)}; invoke(t46103, NM(40), SITE(29338), t46104, uint32_t(1)); }); }), zz_24532}; call(PY_24519, undefined, t46102, uint32_t(2)); }); (num(t46108) - num(({ const Value t46105[] = {({ const Value t46106 = get(K_24504, NM(119), SITE(29339)); ({ const Value t46107[] = {Value(X_24546)}; invoke(t46106, NM(40), SITE(29340), t46107, uint32_t(1)); }); }), z_24505}; call(PY_24519, undefined, t46105, uint32_t(2)); }))); }))); })); double k_24549 = f2793(X_24546, sd_24520); double t_24550 = (0.92 + (0.16 * num(({ const Value t46110[] = {sd_24520, Value(2322.0), Value(i_24545), Value(double(i32(num(zz_24532)) | i32(0.0)))}; call(G.hash_224, undefined, t46110, uint32_t(4)); }))));
(void)({ const Value t46111 = ((k_24549 == 1.0) ? crowns2_24537 : palms2_24538); ({ const Value t46112[] = {listed({x_24547, y_24548, Value(t_24550), Value(i_24545)})}; invoke(t46111, NM(2), SITE(29341), t46112, uint32_t(1)); }); });
if ((k_24549 == 1.0)) {
{
(void)({ const Value t46113 = bark2_24539; ({ const Value t46114[] = {listed({x_24547, y_24548, Value(t_24550)})}; invoke(t46113, NM(2), SITE(29342), t46114, uint32_t(1)); }); });
if (less(({ const Value t46115[] = {sd_24520, Value(2323.0), Value(i_24545)}; call(G.hash_224, undefined, t46115, uint32_t(3)); }), Value(0.8), 0)) {
(void)({ const Value t46116 = cups2_24540; ({ const Value t46117[] = {listed({x_24547, y_24548})}; invoke(t46116, NM(2), SITE(29343), t46117, uint32_t(1)); }); });
}
}
}
}
} }
double deep4_24541 = ({ double t46118 = (equal(z_24505, Value(150.0)) ? 0.5 : (equal(z_24505, Value(95.0)) ? 0.3 : 0.12)); (t46118 + (0.3 * (1.0 - num(get(L3_24513, NM(263), SITE(29344)))))); }); Value leaf4_24542 = ({ const Value t46119[] = {({ const Value t46120[] = {({ const Value t46121[] = {z_24505, ({ const Value t46122 = L3_24513; ({ const Value t46123[] = {listed({Value(83.0), Value(100.0), Value(61.0)})}; invoke(t46122, NM(267), SITE(29345), t46123, uint32_t(1)); }); })}; call(tone3_24516, undefined, t46121, uint32_t(2)); }), get(L3_24513, NM(78), SITE(29346)), Value(deep4_24541)}; call(mixc16_24515, undefined, t46120, uint32_t(3)); })}; call(css12_24514, undefined, t46119, uint32_t(1)); }); Value stem2_24543 = ({ const Value t46124[] = {({ const Value t46125[] = {({ const Value t46126[] = {z_24505, ({ const Value t46127 = L3_24513; ({ const Value t46128[] = {listed({Value(156.0), Value(146.0), Value(126.0)})}; invoke(t46127, NM(267), SITE(29347), t46128, uint32_t(1)); }); })}; call(tone3_24516, undefined, t46126, uint32_t(2)); }), get(L3_24513, NM(78), SITE(29348)), Value(deep4_24541)}; call(mixc16_24515, undefined, t46125, uint32_t(3)); })}; call(css12_24514, undefined, t46124, uint32_t(1)); }); Value frondy_24544 = ({ const Value t46129[] = {({ const Value t46130[] = {({ const Value t46131[] = {z_24505, ({ const Value t46132 = L3_24513; ({ const Value t46133[] = {listed({Value(95.0), Value(114.0), Value(69.0)})}; invoke(t46132, NM(267), SITE(29349), t46133, uint32_t(1)); }); })}; call(tone3_24516, undefined, t46131, uint32_t(2)); }), get(L3_24513, NM(78), SITE(29350)), Value(deep4_24541)}; call(mixc16_24515, undefined, t46130, uint32_t(3)); })}; call(css12_24514, undefined, t46129, uint32_t(1)); });
if (truthy(lengthOf(crowns2_24537, SITE(29351)))) {
{
(void)({ const Value t46134 = c2_24512; invoke(t46134, NM(159), SITE(29352), nullptr, uint32_t(0)); });
for (Walk t46135(bark2_24539); t46135.next();) { const Value t46136 = listOf(t46135.now()); Value x_24551 = element(t46136, 0.0); Value y_24552 = element(t46136, 1.0); Value t_24553 = element(t46136, 2.0);
{
(void)({ const Value t46137 = c2_24512; ({ const Value t46138[] = {Value((num(x_24551) - (0.17 * m3_24533))), add(y_24552, Value(1.0))}; invoke(t46137, NM(166), SITE(29353), t46138, uint32_t(2)); }); });
(void)({ const Value t46139 = c2_24512; ({ const Value t46140[] = {Value((num(x_24551) - (0.1 * m3_24533))), Value((num(y_24552) - ((9.0 * m3_24533) * num(t_24553))))}; invoke(t46139, NM(165), SITE(29354), t46140, uint32_t(2)); }); });
(void)({ const Value t46141 = c2_24512; ({ const Value t46142[] = {add(x_24551, Value((0.1 * m3_24533))), Value((num(y_24552) - ((9.0 * m3_24533) * num(t_24553))))}; invoke(t46141, NM(165), SITE(29355), t46142, uint32_t(2)); }); });
(void)({ const Value t46143 = c2_24512; ({ const Value t46144[] = {add(x_24551, Value((0.19 * m3_24533))), add(y_24552, Value(1.0))}; invoke(t46143, NM(165), SITE(29356), t46144, uint32_t(2)); }); });
(void)({ const Value t46145 = c2_24512; ({ const Value t46146[] = {x_24551, Value((num(y_24552) - (6.4 * m3_24533)))}; invoke(t46145, NM(166), SITE(29357), t46146, uint32_t(2)); }); });
(void)({ const Value t46147 = c2_24512; ({ const Value t46148[] = {Value((num(x_24551) - (1.7 * m3_24533))), Value((num(y_24552) - (9.6 * m3_24533)))}; invoke(t46147, NM(165), SITE(29358), t46148, uint32_t(2)); }); });
(void)({ const Value t46149 = c2_24512; ({ const Value t46150[] = {Value((num(x_24551) - (1.5 * m3_24533))), Value((num(y_24552) - (9.7 * m3_24533)))}; invoke(t46149, NM(165), SITE(29359), t46150, uint32_t(2)); }); });
(void)({ const Value t46151 = c2_24512; ({ const Value t46152[] = {add(x_24551, Value((0.1 * m3_24533))), Value((num(y_24552) - (6.8 * m3_24533)))}; invoke(t46151, NM(165), SITE(29360), t46152, uint32_t(2)); }); });
(void)({ const Value t46153 = c2_24512; ({ const Value t46154[] = {x_24551, Value((num(y_24552) - (6.9 * m3_24533)))}; invoke(t46153, NM(166), SITE(29361), t46154, uint32_t(2)); }); });
(void)({ const Value t46155 = c2_24512; ({ const Value t46156[] = {add(x_24551, Value((1.6 * m3_24533))), Value((num(y_24552) - (10.0 * m3_24533)))}; invoke(t46155, NM(165), SITE(29362), t46156, uint32_t(2)); }); });
(void)({ const Value t46157 = c2_24512; ({ const Value t46158[] = {add(x_24551, Value((1.8 * m3_24533))), Value((num(y_24552) - (9.9 * m3_24533)))}; invoke(t46157, NM(165), SITE(29363), t46158, uint32_t(2)); }); });
(void)({ const Value t46159 = c2_24512; ({ const Value t46160[] = {add(x_24551, Value((0.1 * m3_24533))), Value((num(y_24552) - (6.3 * m3_24533)))}; invoke(t46159, NM(165), SITE(29364), t46160, uint32_t(2)); }); });
}
}
(void)({ const Value t46161 = stem2_24543; set(c2_24512, NM(25), t46161, SITE(29365)); t46161; });
(void)({ const Value t46162 = c2_24512; invoke(t46162, NM(161), SITE(29366), nullptr, uint32_t(0)); });
(void)({ const Value t46163 = c2_24512; invoke(t46163, NM(159), SITE(29367), nullptr, uint32_t(0)); });
for (Walk t46164(crowns2_24537); t46164.next();) { const Value t46165 = listOf(t46164.now()); Value x_24554 = element(t46165, 0.0); Value y_24555 = element(t46165, 1.0); Value t_24556 = element(t46165, 2.0); Value i_24557 = element(t46165, 3.0);
{ double e_24558 = 0.0;
for (; (e_24558 < 5.0); (e_24558 = (e_24558 + 1.0))) {
{
Value px3_24559 = ({ Value t46168 = add(x_24554, Value((((e_24558 - 2.0) * 1.7) * m3_24533))); add(t46168, Value(((0.8 * m3_24533) * (num(({ const Value t46167[] = {sd_24520, i_24557, Value(e_24558)}; call(G.hash_224, undefined, t46167, uint32_t(3)); })) - 0.5)))); }); double py2_24560 = (num(y_24555) - ((({ double t46170 = (10.6 + (1.5 * (1.0 - (std::fabs((e_24558 - 2.0)) / 2.0)))); (t46170 + (0.8 * num(({ const Value t46169[] = {sd_24520, i_24557, Value(e_24558), Value(3.0)}; call(G.hash_224, undefined, t46169, uint32_t(4)); })))); }) * m3_24533) * num(t_24556))); double w_24561 = ((1.7 + (0.5 * num(({ const Value t46171[] = {sd_24520, i_24557, Value(e_24558), Value(5.0)}; call(G.hash_224, undefined, t46171, uint32_t(4)); })))) * m3_24533);
(void)({ const Value t46172 = c2_24512; ({ const Value t46173[] = {add(px3_24559, Value(w_24561)), Value(py2_24560)}; invoke(t46172, NM(166), SITE(29368), t46173, uint32_t(2)); }); });
(void)({ const Value t46174 = c2_24512; ({ const Value t46175[] = {px3_24559, Value(py2_24560), Value(w_24561), Value((1.45 * m3_24533)), Value(0.0), Value(0.0), Value(G.TAU40_2304)}; invoke(t46174, NM(160), SITE(29369), t46175, uint32_t(7)); }); });
}
} }
}
(void)({ const Value t46176 = leaf4_24542; set(c2_24512, NM(25), t46176, SITE(29370)); t46176; });
(void)({ const Value t46177 = c2_24512; invoke(t46177, NM(161), SITE(29371), nullptr, uint32_t(0)); });
if (less(z_24505, Value(150.0), 0)) {
{
(void)({ const Value t46178 = c2_24512; invoke(t46178, NM(159), SITE(29372), nullptr, uint32_t(0)); });
for (Walk t46179(crowns2_24537); t46179.next();) { const Value t46180 = listOf(t46179.now()); Value x_24562 = element(t46180, 0.0); Value y_24563 = element(t46180, 1.0); Value t_24564 = element(t46180, 2.0); Value i_24565 = element(t46180, 3.0);
{ double e_24566 = 0.0;
for (; (e_24566 < 5.0); (e_24566 = (e_24566 + 1.0))) {
{
Value px3_24567 = ({ Value t46183 = add(x_24562, Value((((e_24566 - 2.0) * 1.7) * m3_24533))); add(t46183, Value(((0.8 * m3_24533) * (num(({ const Value t46182[] = {sd_24520, i_24565, Value(e_24566)}; call(G.hash_224, undefined, t46182, uint32_t(3)); })) - 0.5)))); }); double py2_24568 = (num(y_24563) - ((({ double t46185 = (10.6 + (1.5 * (1.0 - (std::fabs((e_24566 - 2.0)) / 2.0)))); (t46185 + (0.8 * num(({ const Value t46184[] = {sd_24520, i_24565, Value(e_24566), Value(3.0)}; call(G.hash_224, undefined, t46184, uint32_t(4)); })))); }) * m3_24533) * num(t_24564))); double w_24569 = ((1.7 + (0.5 * num(({ const Value t46186[] = {sd_24520, i_24565, Value(e_24566), Value(5.0)}; call(G.hash_224, undefined, t46186, uint32_t(4)); })))) * m3_24533);
(void)({ const Value t46187 = c2_24512; ({ const Value t46188[] = {Value((num(px3_24567) - (w_24569 * 0.7))), Value((py2_24568 - (1.03 * m3_24533)))}; invoke(t46187, NM(166), SITE(29373), t46188, uint32_t(2)); }); });
(void)({ const Value t46189 = c2_24512; ({ const Value t46190[] = {px3_24567, Value(py2_24568), Value(w_24569), Value((1.45 * m3_24533)), Value(0.0), Value((M_PI * 1.25)), Value((M_PI * 1.75))}; invoke(t46189, NM(160), SITE(29374), t46190, uint32_t(7)); }); });
}
} }
}
(void)({ const Value t46192 = ({ const Value t46191[] = {get(K_24504, NM(48), SITE(29375)), Value(0.3)}; call(css12_24514, undefined, t46191, uint32_t(2)); }); set(c2_24512, NM(158), t46192, SITE(29376)); t46192; });
(void)({ const double t46193 = 0.7; set(c2_24512, NM(162), Value(t46193), SITE(29377)); t46193; });
(void)({ const Value t46194 = c2_24512; invoke(t46194, NM(163), SITE(29378), nullptr, uint32_t(0)); });
}
}
if (equal(z_24505, Value(68.0))) {
{
(void)({ const Value t46195 = c2_24512; invoke(t46195, NM(159), SITE(29379), nullptr, uint32_t(0)); });
for (Walk t46196(cups2_24540); t46196.next();) { const Value t46197 = listOf(t46196.now()); Value x_24570 = element(t46197, 0.0); Value y_24571 = element(t46197, 1.0);
(void)({ const Value t46198 = c2_24512; ({ const Value t46199[] = {add(x_24570, Value((0.1 * m3_24533))), Value((num(y_24571) - (1.35 * m3_24533))), Value((0.26 * m3_24533)), Value((0.2 * m3_24533))}; invoke(t46198, NM(214), SITE(29380), t46199, uint32_t(4)); }); });
}
(void)({ const Value t46203 = ({ const Value t46200[] = {({ const Value t46201 = L3_24513; ({ const Value t46202[] = {listed({Value(214.0), Value(208.0), Value(192.0)})}; invoke(t46201, NM(267), SITE(29381), t46202, uint32_t(1)); }); }), Value(0.9)}; call(css12_24514, undefined, t46200, uint32_t(2)); }); set(c2_24512, NM(25), t46203, SITE(29382)); t46203; });
(void)({ const Value t46204 = c2_24512; invoke(t46204, NM(161), SITE(29383), nullptr, uint32_t(0)); });
(void)({ const Value t46205 = c2_24512; invoke(t46205, NM(159), SITE(29384), nullptr, uint32_t(0)); });
for (Walk t46206(cups2_24540); t46206.next();) { const Value t46207 = listOf(t46206.now()); Value x_24572 = element(t46207, 0.0); Value y_24573 = element(t46207, 1.0);
{
(void)({ const Value t46208 = c2_24512; ({ const Value t46209[] = {Value((num(x_24572) - (0.14 * m3_24533))), Value((num(y_24573) - (1.9 * m3_24533)))}; invoke(t46208, NM(166), SITE(29385), t46209, uint32_t(2)); }); });
(void)({ const Value t46210 = c2_24512; ({ const Value t46211[] = {add(x_24572, Value((0.14 * m3_24533))), Value((num(y_24573) - (1.4 * m3_24533)))}; invoke(t46210, NM(165), SITE(29386), t46211, uint32_t(2)); }); });
}
}
(void)({ const Value t46215 = ({ const Value t46212[] = {({ const Value t46213 = L3_24513; ({ const Value t46214[] = {listed({Value(232.0), Value(224.0), Value(204.0)})}; invoke(t46213, NM(267), SITE(29387), t46214, uint32_t(1)); }); }), Value(0.8)}; call(css12_24514, undefined, t46212, uint32_t(2)); }); set(c2_24512, NM(158), t46215, SITE(29388)); t46215; });
(void)({ const double t46216 = 0.9; set(c2_24512, NM(162), Value(t46216), SITE(29389)); t46216; });
(void)({ const Value t46217 = c2_24512; invoke(t46217, NM(163), SITE(29390), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(lengthOf(palms2_24538, SITE(29391)))) {
{
Value SH3_24574 = get(get(K_24504, NM(275), SITE(29392)), NM(1567), SITE(29393));
for (Walk t46218(palms2_24538); t46218.next();) { const Value t46219 = listOf(t46218.now()); Value x_24575 = element(t46219, 0.0); Value y_24576 = element(t46219, 1.0); Value t_24577 = element(t46219, 2.0); Value i_24578 = element(t46219, 3.0);
if (truthy(({ const double t46220 = Jmod(num(i_24578), 9.0); !truthy(t46220) ? Value(t46220) : Value((Jmod(num(add(i_24578, Value(double(i32(num(zz_24532)) | i32(0.0))))), 2.0) == 0.0)); }))) {
{
Value g_24579 = element(SH3_24574, Jmod((Jmod(num(i_24578), 6.0) + 6.0), 6.0)); Value q2_24580 = (truthy(({ const bool t46221 = less(z_24505, Value(68.0), 1); !t46221 ? Value(t46221) : get(g_24579, NM(553), SITE(29395)); })) ? get(g_24579, NM(553), SITE(29394)) : g_24579); double H6_24581 = ((10.4 * m3_24533) * num(t_24577));
(void)({ const Value t46222 = c2_24512; invoke(t46222, NM(159), SITE(29396), nullptr, uint32_t(0)); });
(void)({ const Value t46223 = K_24504; ({ const Value t46224[] = {c2_24512, q2_24580, x_24575, add(y_24576, Value(1.0)), Value(H6_24581)}; invoke(t46223, NM(278), SITE(29397), t46224, uint32_t(5)); }); });
(void)({ const Value t46225 = frondy_24544; set(c2_24512, NM(25), t46225, SITE(29398)); t46225; });
(void)({ const Value t46226 = c2_24512; invoke(t46226, NM(161), SITE(29399), nullptr, uint32_t(0)); });
(void)({ const Value t46228 = ({ const Value t46227[] = {get(K_24504, NM(48), SITE(29400)), Value((equal(z_24505, Value(68.0)) ? 0.34 : 0.16))}; call(css12_24514, undefined, t46227, uint32_t(2)); }); set(c2_24512, NM(158), t46228, SITE(29401)); t46228; });
(void)({ const double t46229 = 0.6; set(c2_24512, NM(162), Value(t46229), SITE(29402)); t46229; });
(void)({ const Value t46230 = c2_24512; invoke(t46230, NM(163), SITE(29403), nullptr, uint32_t(0)); });
if (truthy(get(g_24579, NM(209), SITE(29404)))) {
{
(void)({ const Value t46231 = c2_24512; invoke(t46231, NM(159), SITE(29405), nullptr, uint32_t(0)); });
(void)({ const Value t46232 = K_24504; ({ const Value t46233[] = {c2_24512, get(g_24579, NM(209), SITE(29406)), x_24575, add(y_24576, Value(1.0)), Value(H6_24581)}; invoke(t46232, NM(278), SITE(29407), t46233, uint32_t(5)); }); });
(void)({ const Value t46239 = ({ const Value t46234[] = {({ const Value t46235[] = {({ const Value t46236[] = {z_24505, ({ const Value t46237 = L3_24513; ({ const Value t46238[] = {listed({Value(128.0), Value(114.0), Value(92.0)})}; invoke(t46237, NM(267), SITE(29408), t46238, uint32_t(1)); }); })}; call(tone3_24516, undefined, t46236, uint32_t(2)); }), get(L3_24513, NM(78), SITE(29409)), Value((deep4_24541 * 0.6))}; call(mixc16_24515, undefined, t46235, uint32_t(3)); })}; call(css12_24514, undefined, t46234, uint32_t(1)); }); set(c2_24512, NM(25), t46239, SITE(29410)); t46239; });
if (equal(z_24505, Value(68.0))) {
(void)({ const Value t46240 = c2_24512; invoke(t46240, NM(161), SITE(29411), nullptr, uint32_t(0)); });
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
return undefined;
}
// r 77630
Value f2870(Value n3_25277, Value world_25254, Box* i_25271) { Globals& G = *now_; 
return ({ const Value t47754[] = {get(world_25254, NM(106), SITE(30172)), add(Value(2550.0), n3_25277), i_25271->v}; call(G.hash_224, undefined, t47754, uint32_t(3)); });
}
Value w2870(const Call& c) { (void)c; const Value world_25254 = c.fn->held_()[0]; Box* i_25271 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f2870(c[0], world_25254, i_25271)); }
// done2 81671
Value f2900(Box* l_25531, Value c2_25512, Value PX_25516, double z1_25524, Value PY_25517, double z0_25525, Value css12_25513, Value mixc16_25514, Value water5_25532, Value L3_25515, Value K_25511, Value world_25518) { 
if (less(lengthOf(l_25531->v, SITE(30505)), Value(2.0), 0)) {
{
(void)(l_25531->v = Value(array()));
return undefined;
}
}
(void)({ const Value t48289 = c2_25512; invoke(t48289, NM(159), SITE(30506), nullptr, uint32_t(0)); });
(void)({ const Value t48290 = l_25531->v; ({ const Value t48291[] = {Value(function(w2901, "", 2, {c2_25512, PX_25516, Value(z1_25524), PY_25517, K_25511, world_25518}, 2))}; invoke(t48290, NM(21), SITE(30507), t48291, uint32_t(1)); }); });
for (Walk t48292(({ const Value t48294 = ({ const Value t48293 = l_25531->v; invoke(t48293, NM(211), SITE(30508), nullptr, uint32_t(0)); }); invoke(t48294, NM(201), SITE(30509), nullptr, uint32_t(0)); })); t48292.next();) { Value X_25540 = t48292.now();
(void)({ const Value t48295 = c2_25512; ({ const Value t48296[] = {({ const Value t48297[] = {X_25540, Value(z0_25525)}; call(PX_25516, undefined, t48297, uint32_t(2)); }), add(({ const Value t48298[] = {f2898(X_25540, K_25511, world_25518), Value(z0_25525)}; call(PY_25517, undefined, t48298, uint32_t(2)); }), Value(1.0))}; invoke(t48295, NM(165), SITE(30510), t48296, uint32_t(2)); }); });
}
(void)({ const Value t48299 = c2_25512; invoke(t48299, NM(164), SITE(30511), nullptr, uint32_t(0)); });
Value y02_25536 = ({ const Value t48300[] = {f2898(element(l_25531->v, 0.0), K_25511, world_25518), Value(z1_25524)}; call(PY_25517, undefined, t48300, uint32_t(2)); }); Value g_25537 = ({ const Value t48301 = c2_25512; ({ const Value t48302[] = {Value(0.0), y02_25536, Value(0.0), ({ const Value t48303[] = {f2898(element(l_25531->v, 0.0), K_25511, world_25518), Value(z0_25525)}; call(PY_25517, undefined, t48303, uint32_t(2)); })}; invoke(t48301, NM(265), SITE(30512), t48302, uint32_t(4)); }); });
(void)({ const Value t48304 = g_25537; ({ const Value t48305[] = {Value(0.0), ({ const Value t48306[] = {({ const Value t48307[] = {water5_25532, get(L3_25515, NM(78), SITE(30513)), Value(0.62)}; call(mixc16_25514, undefined, t48307, uint32_t(3)); })}; call(css12_25513, undefined, t48306, uint32_t(1)); })}; invoke(t48304, NM(43), SITE(30514), t48305, uint32_t(2)); }); });
(void)({ const Value t48308 = g_25537; ({ const Value t48309[] = {Value(0.35), ({ const Value t48310[] = {({ const Value t48311[] = {water5_25532, get(L3_25515, NM(78), SITE(30515)), Value(0.3)}; call(mixc16_25514, undefined, t48311, uint32_t(3)); })}; call(css12_25513, undefined, t48310, uint32_t(1)); })}; invoke(t48308, NM(43), SITE(30516), t48309, uint32_t(2)); }); });
(void)({ const Value t48312 = g_25537; ({ const Value t48313[] = {Value(1.0), ({ const Value t48314[] = {({ const Value t48315[] = {water5_25532, get(L3_25515, NM(78), SITE(30517)), Value(0.42)}; call(mixc16_25514, undefined, t48315, uint32_t(3)); })}; call(css12_25513, undefined, t48314, uint32_t(1)); })}; invoke(t48312, NM(43), SITE(30518), t48313, uint32_t(2)); }); });
(void)({ const Value t48316 = g_25537; set(c2_25512, NM(25), t48316, SITE(30519)); t48316; });
(void)({ const Value t48317 = c2_25512; invoke(t48317, NM(161), SITE(30520), nullptr, uint32_t(0)); });
(void)({ const Value t48319 = ({ const Value t48318[] = {get(K_25511, NM(48), SITE(30521)), Value(0.45)}; call(css12_25513, undefined, t48318, uint32_t(2)); }); set(c2_25512, NM(158), t48319, SITE(30522)); t48319; });
(void)({ const double t48320 = 0.8; set(c2_25512, NM(162), Value(t48320), SITE(30523)); t48320; });
(void)({ const Value t48321 = c2_25512; invoke(t48321, NM(163), SITE(30524), nullptr, uint32_t(0)); });
(void)(l_25531->v = Value(array()));
return undefined;
}
// function 83498
Value w2938(const Call& c) { (void)c;   const double a2_25884 = num(c.fn->held_()[0]); const double w_25885 = num(c.fn->held_()[1]);  Value __25895 = c[0]; Value e_25896 = c[1]; 
return listed({listed({Value(a2_25884), Value((1.2 + (num(e_25896) * 0.6)))}), listed({Value((a2_25884 + w_25885)), Value((1.2 + (num(e_25896) * 0.6)))})});
}
// at14 84274
Value f2979(Value X_26310, Value PY_26291, Value world_26297, double z_26298) { 
return add(({ const Value t49987[] = {({ const Value t49988 = world_26297; ({ const Value t49989[] = {X_26310}; invoke(t49988, NM(40), SITE(31376), t49989, uint32_t(1)); }); }), Value(z_26298)}; call(PY_26291, undefined, t49987, uint32_t(2)); }), Value(1.0));
}
// band5 84284
Value f2980(double h0_26314, double h1_26315, Value q2_26316, Value st4_26317, Value c2_26308, Value go4_26307, Value PX_26290, double z_26298, double m3_26299, Value K_26288, Value PY_26291, Value world_26297) { 
(void)({ const Value t49990 = c2_26308; invoke(t49990, NM(159), SITE(31377), nullptr, uint32_t(0)); });
(void)({ const Value t49991 = go4_26307; ({ const Value t49992[] = {Value(function(w2981, "", 2, {c2_26308, PX_26290, Value(z_26298), Value(h1_26315), Value(m3_26299), PY_26291, world_26297}, 2))}; invoke(t49991, NM(21), SITE(31378), t49992, uint32_t(1)); }); });
for (Walk t49993(({ const Value t49995 = ({ const Value t49994 = go4_26307; invoke(t49994, NM(211), SITE(31379), nullptr, uint32_t(0)); }); invoke(t49995, NM(201), SITE(31380), nullptr, uint32_t(0)); })); t49993.next();) { Value X_26320 = t49993.now();
(void)({ const Value t49996 = c2_26308; ({ const Value t49997[] = {({ const Value t49998[] = {X_26320, Value(z_26298)}; call(PX_26290, undefined, t49998, uint32_t(2)); }), Value((num(f2979(X_26320, PY_26291, world_26297, z_26298)) - (h0_26314 * m3_26299)))}; invoke(t49996, NM(165), SITE(31381), t49997, uint32_t(2)); }); });
}
(void)({ const Value t49999 = c2_26308; invoke(t49999, NM(164), SITE(31382), nullptr, uint32_t(0)); });
(void)({ const Value t50000 = q2_26316; set(c2_26308, NM(25), t50000, SITE(31383)); t50000; });
(void)({ const Value t50001 = c2_26308; invoke(t50001, NM(161), SITE(31384), nullptr, uint32_t(0)); });
if (truthy(st4_26317)) {
{
(void)({ const Value t50004 = ({ const Value t50002 = K_26288; ({ const Value t50003[] = {get(K_26288, NM(48), SITE(31385)), Value(0.7)}; invoke(t50002, NM(233), SITE(31386), t50003, uint32_t(2)); }); }); set(c2_26308, NM(158), t50004, SITE(31387)); t50004; });
(void)({ const Value t50005 = c2_26308; invoke(t50005, NM(163), SITE(31388), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 87265
Value w3007(const Call& c) { (void)c;     Value a2_26553 = c[0]; Value b_26554 = c[1]; 
return Value(({ Value t50801 = get(b_26554, NM(77), SITE(31929)); (num(t50801) - num(get(a2_26553, NM(77), SITE(31930)))); }));
}
// make6 87702
Value f3023(double n3_26656, double W8_26653, double H6_26654, Value q2_26650, Value lo_26646, Value paint4_26649) { Globals& G = *now_; 
Value el2_26657 = ({ const Value t50878 = global(NM(5), SITE(31987)); ({ const Value t50879[] = {TX(18)}; invoke(t50878, NM(39), SITE(31988), t50879, uint32_t(1)); }); });
(void)({ const double t50880 = W8_26653; set(el2_26657, NM(27), Value(t50880), SITE(31989)); t50880; });
(void)({ const double t50881 = H6_26654; set(el2_26657, NM(40), Value(t50881), SITE(31990)); t50881; });
Value c2_26658 = ({ const Value t50882 = el2_26657; ({ const Value t50883[] = {TX(19)}; invoke(t50882, NM(41), SITE(31991), t50883, uint32_t(1)); }); });
if (!truthy(c2_26658)) {
return null;
}
(void)({ const Value t50884 = c2_26658; ({ const Value t50885[] = {q2_26650, Value(0.0), Value(0.0), Value((-num(q2_26650))), Value((W8_26653 / 2.0)), Value(((H6_26654 - 1.0) + (num(lo_26646) * num(q2_26650))))}; invoke(t50884, NM(1039), SITE(31992), t50885, uint32_t(6)); }); });
(void)({ const Value t50886[] = {({ const Value t50887[] = {c2_26658, Value(n3_26656), Value(({ double t50888 = (1.0 / num(q2_26650)); (t50888 * num(call(G.dpr_2694, undefined, nullptr, uint32_t(0)))); }))}; construct(G.Brush_2690, t50887, uint32_t(3)); })}; call(paint4_26649, undefined, t50886, uint32_t(1)); });
return el2_26657;
}
// r 89218
Value f3075(Value n3_27066, Value Q2_27045, double key7_27050, Box* i_27057) { Globals& G = *now_; 
return ({ const Value t51719[] = {add(get(Q2_27045, NM(106), SITE(32586)), Value(key7_27050)), add(Value(7320.0), n3_27066), i_27057->v}; call(G.hash_224, undefined, t51719, uint32_t(3)); });
}
Value w3075(const Call& c) { (void)c; const Value Q2_27045 = c.fn->held_()[0]; const double key7_27050 = num(c.fn->held_()[1]); Box* i_27057 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f3075(c[0], Q2_27045, key7_27050, i_27057)); }
// function 89262
Value w3078(const Call& c) { (void)c;     Value v_27092 = c[0]; 
return Value((num(v_27092) * 0.55));
}
// function 89385
Value w3090(const Call& c) { Globals& G = *now_; (void)c;   const double h4_27145 = num(c.fn->held_()[0]); const double sd_27146 = num(c.fn->held_()[1]); const bool rock3_27113 = truthy(c.fn->held_()[2]); const Value i_27142 = c.fn->held_()[3]; const Value Q2_27105 = c.fn->held_()[4];  Value B12_27150 = c[0]; 
return f3076(B12_27150, 14.4, h4_27145, sd_27146, rock3_27113, add(i_27142, Value(std::floor((num(({ const Value t52044[] = {get(Q2_27105, NM(106), SITE(32769)), Value(7450.0)}; call(G.hash_224, undefined, t52044, uint32_t(2)); })) * 22.0)))));
}
// function 96632
Value w3586(const Call& c) { (void)c;   const double a2_30672 = num(c.fn->held_()[0]); const double w_30667 = num(c.fn->held_()[1]);  Value __30676 = c[0]; Value k_30677 = c[1]; 
return listed({listed({Value((a2_30672 + 0.2)), Value((0.4 + (num(k_30677) * 0.4)))}), listed({Value(((a2_30672 + w_30667) - 0.2)), Value((0.4 + (num(k_30677) * 0.4)))})});
}
// X 97014
double f3619(double u_30963, double a2_30946, Value L__30954, Value w_30950) { Globals& G = *now_; 
return ((a2_30946 + 0.15) + ({ double t61226 = (num(L__30954) * u_30963); (t61226 * num(({ const Value t61225[] = {Value(0.42), Value(1.0), w_30950}; call(G.mix3_221, undefined, t61225, uint32_t(3)); }))); }));
}
// x 105340
double f3908(double q2_33270) { 
return ((-16.0) + (q2_33270 * 2.35));
}
// e 107922
double f4053(Value z_34079, Value card3_34042, double k_34048, double q2_34054) { 
return Jround((((num(z_34079) - num(get(card3_34042, NM(222), SITE(41086)))) * k_34048) / q2_34054));
}
// yard 108222
Value f4093(Value sc_34330, Value i_34331, Value out10_34332, Value mid5_34333, Value off3_34334, double sg_34335, Value doors4_34336, Value walk5_34337) { Globals& G = *now_; 
Value f3_34338 = get(i_34331, NM(381), SITE(41316)); Value cols_34339 = construct(global(NM(396), SITE(41317)), nullptr, uint32_t(0)); Value at14_34341 = Value(function(w4095, "at14", 2, {off3_34334, cols_34339, sc_34330, mid5_34333, Value(sg_34335), out10_34332}, 2));
(void)f4064(f3_34338);
Value lots_34343 = construct(global(NM(396), SITE(41318)), nullptr, uint32_t(0));
for (Walk t66774(get(f3_34338, NM(183), SITE(41319))); t66774.next();) { Value s2_34355 = t66774.now();
if (!truthy(get(s2_34355, NM(1290), SITE(41320)))) {
{
Value e_34356 = ({ const Value t66775 = lots_34343; ({ const Value t66776[] = {get(s2_34355, NM(1729), SITE(41321))}; invoke(t66775, NM(176), SITE(41322), t66776, uint32_t(1)); }); });
if (!truthy(e_34356)) {
(void)({ const Value t66777 = lots_34343; ({ const Value t66778[] = {get(s2_34355, NM(1729), SITE(41323)), (e_34356 = listed({Value(1000000000.0), Value((-1000000000.0)), Value(1000000000.0), Value(0.0)}))}; invoke(t66777, NM(179), SITE(41324), t66778, uint32_t(2)); }); });
}
(void)({ Value t66781 = e_34356; ({ const double t66780 = ({ Value t66779 = element(e_34356, 0.0); Jmin(num(t66779), num(get(s2_34355, NM(222), SITE(41325)))); }); put(t66781, Value(0.0), Value(t66780)); t66780; }); });
(void)({ Value t66784 = e_34356; ({ const double t66783 = ({ Value t66782 = element(e_34356, 1.0); Jmax(num(t66782), num(get(s2_34355, NM(223), SITE(41326)))); }); put(t66784, Value(1.0), Value(t66783)); t66783; }); });
for (Walk t66785(listed({Value(0.0), Value(0.5), Value(1.0)})); t66785.next();) { Value u_34357 = t66785.now();
for (Walk t66786(listed({Value(0.0), Value(0.5), Value(1.0)})); t66786.next();) { Value v_34358 = t66786.now();
{
Value x_34359 = ({ const Value t66787[] = {get(s2_34355, NM(222), SITE(41327)), get(s2_34355, NM(223), SITE(41328)), u_34357}; call(G.mix3_221, undefined, t66787, uint32_t(3)); }); Value b_34360 = ({ Value t66788 = get(s2_34355, NM(96), SITE(41329)); add(t66788, Value((num(get(s2_34355, NM(862), SITE(41330))) * num(v_34358)))); }); Value p_34361 = f4094(x_34359, cols_34339, sc_34330, mid5_34333, sg_34335, out10_34332);
(void)({ Value t66794 = e_34356; ({ const double t66793 = ({ Value t66791 = element(e_34356, 2.0); Value t66792 = f4096(x_34359, b_34360, walk5_34337, sc_34330, off3_34334, mid5_34333, sg_34335, cols_34339, out10_34332); Jmin(Jmin(num(t66791), num(t66792)), num(({ const Value t66789 = sc_34330; ({ const Value t66790[] = {p_34361, Value(1.0), add(off3_34334, b_34360), Value((num(mid5_34333) - (sg_34335 * num(x_34359))))}; invoke(t66789, NM(1166), SITE(41331), t66790, uint32_t(4)); }); }))); }); put(t66794, Value(2.0), Value(t66793)); t66793; }); });
}
}
}
}
}
}
for (Walk t66795(({ const Value t66796 = lots_34343; invoke(t66796, NM(1296), SITE(41332), nullptr, uint32_t(0)); })); t66795.next();) { Value e_34362 = t66795.now();
{
Value d_34363 = ({ const Value t66797 = doors4_34336; ({ const Value t66798[] = {Value(function(w4097, "", 1, {e_34362}, 2))}; invoke(t66797, NM(355), SITE(41333), t66798, uint32_t(1)); }); });
(void)({ const Value t66801 = f4096(({ const Value t66800 = d_34363; !t66800.none() ? t66800 : Value((num(({ Value t66799 = element(e_34362, 0.0); add(t66799, element(e_34362, 1.0)); })) / 2.0)); }), Value(0.0), walk5_34337, sc_34330, off3_34334, mid5_34333, sg_34335, cols_34339, out10_34332); put(e_34362, Value(3.0), t66801); t66801; });
}
}
Value p0_34344 = f4094(Value(0.0), cols_34339, sc_34330, mid5_34333, sg_34335, out10_34332);
return made(SHAPE(606), {off3_34334, listed({get(p0_34344, NM(128), SITE(41334)), get(p0_34344, NM(115), SITE(41335))}), listed({Value(0.0), Value(0.0)}), listed({Value(((-sg_34335) * num(get(p0_34344, NM(115), SITE(41336))))), Value((sg_34335 * num(get(p0_34344, NM(128), SITE(41337)))))}), listed({get(p0_34344, NM(128), SITE(41338)), get(p0_34344, NM(115), SITE(41339))}), Value(function(w4098, "body", 1, {lots_34343, out10_34332, at14_34341, Value(sg_34335), walk5_34337, sc_34330, off3_34334, mid5_34333, cols_34339}, 2)), at14_34341, Value(function(w4100, "sheet", 3, {at14_34341, f3_34338, lots_34343, out10_34332, off3_34334, cols_34339, sc_34330, mid5_34333, Value(sg_34335), walk5_34337}, 2))});
}
// kiosk 108976
Value w4135(const Call& c) { Globals& G = *now_; (void)c;     Value K_34612 = c[0]; const Value t67320 = c[1]; needObject(t67320); Value X_34613 = get(t67320, NM(83), SITE(41714)); Value d_34614 = get(t67320, NM(217), SITE(41715)); 
(void)({ const Value t67321 = K_34612; ({ const Value t67322[] = {add(X_34613, Value(1.7)), d_34614}; invoke(t67321, NM(53), SITE(41716), t67322, uint32_t(2)); }); });
double W8_34615 = 3.4; Value D9_34616 = add(d_34614, Value(2.0)); double y_34617 = 2.35;
(void)({ const Value t67323 = K_34612; ({ const Value t67324[] = {X_34613, add(X_34613, Value(W8_34615)), Value(0.0), Value(y_34617), D9_34616, ({ const Value t67325[] = {get(G.C3_3485, NM(621), SITE(41717)), Value(0.55)}; call(G.dim8_3484, undefined, t67325, uint32_t(2)); })}; invoke(t67323, NM(341), SITE(41718), t67324, uint32_t(6)); }); });
(void)({ const Value t67326 = K_34612; ({ const Value t67327[] = {X_34613, add(d_34614, Value(0.1)), D9_34616, Value(0.0), Value(y_34617), ({ const Value t67328[] = {get(G.C3_3485, NM(71), SITE(41719)), Value(0.8)}; call(G.dim8_3484, undefined, t67328, uint32_t(2)); })}; invoke(t67326, NM(84), SITE(41720), t67327, uint32_t(6)); }); });
(void)({ const Value t67329 = K_34612; ({ const Value t67330[] = {add(X_34613, Value(W8_34615)), add(d_34614, Value(0.1)), D9_34616, Value(0.0), Value(y_34617), ({ const Value t67331[] = {get(G.C3_3485, NM(71), SITE(41721)), Value(0.72)}; call(G.dim8_3484, undefined, t67331, uint32_t(2)); })}; invoke(t67329, NM(84), SITE(41722), t67330, uint32_t(6)); }); });
(void)({ const Value t67332 = K_34612; ({ const Value t67333[] = {X_34613, add(X_34613, Value(W8_34615)), d_34614, add(d_34614, Value(0.6)), Value(0.0), Value(1.0), get(G.C3_3485, NM(71), SITE(41723))}; invoke(t67332, NM(82), SITE(41724), t67333, uint32_t(7)); }); });
{ double i_34618 = 1.0;
for (; (i_34618 < 9.0); (i_34618 = (i_34618 + 1.0))) {
(void)({ const Value t67335 = K_34612; ({ const Value t67336[] = {Value((num(add(X_34613, Value(((i_34618 * W8_34615) / 9.0)))) - 0.012)), add(add(X_34613, Value(((i_34618 * W8_34615) / 9.0))), Value(0.012)), Value(0.0), Value(0.96), Value((num(d_34614) - 0.012)), ({ const Value t67337[] = {get(G.C3_3485, NM(71), SITE(41725)), Value(0.72)}; call(G.dim8_3484, undefined, t67337, uint32_t(2)); })}; invoke(t67335, NM(341), SITE(41726), t67336, uint32_t(6)); }); });
} }
(void)({ const Value t67338 = K_34612; ({ const Value t67339[] = {Value((num(X_34613) - 0.08)), add(add(X_34613, Value(W8_34615)), Value(0.08)), Value((num(d_34614) - 0.1)), add(d_34614, Value(0.66)), Value(1.0), Value(1.06), get(G.C3_3485, NM(621), SITE(41727))}; invoke(t67338, NM(82), SITE(41728), t67339, uint32_t(7)); }); });
for (Walk t67340(listed({Value(1.38), Value(1.78)})); t67340.next();) { Value h4_34619 = t67340.now();
{
(void)({ const Value t67341 = K_34612; ({ const Value t67342[] = {add(X_34613, Value(0.1)), Value((num(add(X_34613, Value(W8_34615))) - 0.1)), Value((num(h4_34619) - 0.04)), h4_34619, Value((num(D9_34616) - 0.3)), ({ const Value t67343[] = {get(G.C3_3485, NM(621), SITE(41729)), Value(0.8)}; call(G.dim8_3484, undefined, t67343, uint32_t(2)); })}; invoke(t67341, NM(341), SITE(41730), t67342, uint32_t(6)); }); });
{ double i_34620 = 0.0;
for (; (i_34620 < 15.0); (i_34620 = (i_34620 + 1.0))) {
if ((std::fabs((i_34620 - 9.0)) > 1.5)) {
{
(void)({ const Value t67345 = K_34612; ({ const Value t67346[] = {({ Value t67347 = add(X_34613, Value(0.2)); add(t67347, Value((i_34620 * 0.21))); }), ({ Value t67348 = add(X_34613, Value(0.33)); add(t67348, Value((i_34620 * 0.21))); }), h4_34619, add(h4_34619, Value(0.17)), Value((num(D9_34616) - 0.31)), get(G.C3_3485, NM(1741), SITE(41731))}; invoke(t67345, NM(341), SITE(41732), t67346, uint32_t(6)); }); });
(void)({ const Value t67349 = K_34612; ({ const Value t67350[] = {({ Value t67351 = add(X_34613, Value(0.2)); add(t67351, Value((i_34620 * 0.21))); }), ({ Value t67352 = add(X_34613, Value(0.33)); add(t67352, Value((i_34620 * 0.21))); }), add(h4_34619, Value(0.15)), add(h4_34619, Value(0.18)), Value((num(D9_34616) - 0.32)), get(G.C3_3485, NM(670), SITE(41733))}; invoke(t67349, NM(341), SITE(41734), t67350, uint32_t(6)); }); });
}
}
} }
}
}
for (Walk t67353(listed({Value(0.0), Value(1.0), Value(2.0)})); t67353.next();) { Value i_34621 = t67353.now();
(void)({ const Value t67354 = K_34612; ({ const Value t67355[] = {({ Value t67356 = add(X_34613, Value(0.3)); add(t67356, Value((num(i_34621) * 0.2))); }), ({ Value t67357 = add(X_34613, Value(0.43)); add(t67357, Value((num(i_34621) * 0.2))); }), Value(1.06), Value(1.23), add(d_34614, Value(0.1)), get(G.C3_3485, NM(1741), SITE(41735))}; invoke(t67354, NM(341), SITE(41736), t67355, uint32_t(6)); }); });
}
{
Value x_34622 = add(X_34613, Value(2.24)); Value e_34623 = add(d_34614, Value(1.05));
(void)f4136((-0.2), 0.2, 0.95, 1.5, get(G.C3_3485, NM(1742), SITE(41737)), MISSING, K_34612, x_34622, e_34623);
(void)f4136((-0.05), 0.05, 1.48, 1.6, ({ const Value t67358[] = {get(G.C3_3485, NM(133), SITE(41738)), Value(1.2)}; call(G.dim8_3484, undefined, t67358, uint32_t(2)); }), MISSING, K_34612, x_34622, e_34623);
(void)({ const Value t67359 = K_34612; ({ const Value t67360[] = {x_34622, Value(1.68), Value(0.12), Value((num(e_34623) - 0.01)), listed({Value(196.0), Value(150.0), Value(120.0)})}; invoke(t67359, NM(231), SITE(41739), t67360, uint32_t(5)); }); });
(void)f4136((-0.13), 0.13, 1.72, 1.82, get(G.C3_3485, NM(596), SITE(41740)), 0.02, K_34612, x_34622, e_34623);
(void)f4136((-0.24), (-0.02), 1.71, 1.745, ({ const Value t67361[] = {get(G.C3_3485, NM(596), SITE(41741)), Value(0.8)}; call(G.dim8_3484, undefined, t67361, uint32_t(2)); }), 0.03, K_34612, x_34622, e_34623);
(void)f4136((-0.2), (-0.13), 1.1, 1.42, ({ const Value t67362[] = {get(G.C3_3485, NM(1742), SITE(41742)), Value(0.8)}; call(G.dim8_3484, undefined, t67362, uint32_t(2)); }), 0.02, K_34612, x_34622, e_34623);
}
{ double i_34631 = 0.0;
for (; (i_34631 < 10.0); (i_34631 = (i_34631 + 1.0))) {
{
double a2_34632 = ({ double t67364 = (num(X_34613) - 0.15); (t67364 + ((i_34631 * (W8_34615 + 0.3)) / 10.0)); }); double b_34633 = (a2_34632 + ((W8_34615 + 0.3) / 10.0)); Value c2_34634 = (truthy(double(i32(i_34631) & i32(1.0))) ? get(G.C3_3485, NM(1684), SITE(41743)) : get(G.C3_3485, NM(1097), SITE(41744)));
(void)({ const Value t67365 = K_34612; ({ const Value t67366[] = {Value(a2_34632), Value(b_34633), Value((num(d_34614) - 0.75)), add(d_34614, Value(0.5)), Value(2.2), Value(2.62), c2_34634}; invoke(t67365, NM(418), SITE(41745), t67366, uint32_t(7)); }); });
(void)({ const Value t67367 = K_34612; ({ const Value t67368[] = {Value(a2_34632), Value(b_34633), Value(2.04), Value(2.2), Value((num(d_34614) - 0.75)), ({ const Value t67369[] = {c2_34634, Value(0.92)}; call(G.dim8_3484, undefined, t67369, uint32_t(2)); })}; invoke(t67367, NM(341), SITE(41746), t67368, uint32_t(6)); }); });
}
} }
(void)({ const Value t67370 = K_34612; ({ const Value t67371[] = {add(X_34613, Value(0.55)), Value((num(add(X_34613, Value(W8_34615))) - 0.55)), Value(2.62), Value(3.1), add(d_34614, Value(0.1)), get(G.C3_3485, NM(1684), SITE(41747))}; invoke(t67370, NM(341), SITE(41748), t67371, uint32_t(6)); }); });
(void)({ const Value t67372 = K_34612; ({ const Value t67373[] = {TX(2455), add(X_34613, Value((W8_34615 / 2.0))), Value(2.72), add(d_34614, Value(0.08)), Value(0.28), get(G.C3_3485, NM(1097), SITE(41749))}; invoke(t67372, NM(1743), SITE(41750), t67373, uint32_t(6)); }); });
(void)({ const Value t67374 = K_34612; ({ const Value t67375[] = {add(X_34613, Value(0.55)), add(d_34614, Value(0.1)), add(d_34614, Value(0.2)), Value(2.62), Value(3.1), ({ const Value t67376[] = {get(G.C3_3485, NM(1684), SITE(41751)), Value(0.8)}; call(G.dim8_3484, undefined, t67376, uint32_t(2)); })}; invoke(t67374, NM(84), SITE(41752), t67375, uint32_t(6)); }); });
(void)({ const Value t67377 = K_34612; ({ const Value t67378[] = {Value((num(add(X_34613, Value(W8_34615))) - 0.55)), add(d_34614, Value(0.1)), add(d_34614, Value(0.2)), Value(2.62), Value(3.1), ({ const Value t67379[] = {get(G.C3_3485, NM(1684), SITE(41753)), Value(0.8)}; call(G.dim8_3484, undefined, t67379, uint32_t(2)); })}; invoke(t67377, NM(84), SITE(41754), t67378, uint32_t(6)); }); });
(void)({ const Value t67380 = K_34612; ({ const Value t67381[] = {add(X_34613, Value(0.22)), add(X_34613, Value(1.6)), Value(0.42), Value(0.86), Value((num(d_34614) - 0.02)), get(G.C3_3485, NM(700), SITE(41755))}; invoke(t67380, NM(341), SITE(41756), t67381, uint32_t(6)); }); });
(void)({ const Value t67382 = K_34612; ({ const Value t67383[] = {TX(2456), add(X_34613, Value(0.91)), Value(0.57), Value((num(d_34614) - 0.03)), Value(0.15), listed({Value(60.0), Value(84.0), Value(104.0)})}; invoke(t67382, NM(1743), SITE(41757), t67383, uint32_t(6)); }); });
(void)({ const Value t67384 = K_34612; ({ const Value t67385[] = {add(X_34613, Value(2.0)), add(X_34613, Value(3.0)), Value(0.42), Value(0.86), Value((num(d_34614) - 0.02)), get(G.C3_3485, NM(700), SITE(41758))}; invoke(t67384, NM(341), SITE(41759), t67385, uint32_t(6)); }); });
(void)({ const Value t67386 = K_34612; ({ const Value t67387[] = {TX(2457), add(X_34613, Value(2.5)), Value(0.57), Value((num(d_34614) - 0.03)), Value(0.15), get(G.C3_3485, NM(1097), SITE(41760))}; invoke(t67386, NM(1743), SITE(41761), t67387, uint32_t(6)); }); });
(void)({ const Value t67388 = get(K_34612, NM(258), SITE(41762)); ({ const Value t67389[] = {made(SHAPE(611), {add(X_34613, Value((W8_34615 / 2.0))), add(d_34614, Value(0.4)), Value(2.2), Value(2.6), listed({Value(1.0), Value(0.87), Value(0.64)}), Value(0.4), Value(1.0)})}; invoke(t67388, NM(2), SITE(41763), t67389, uint32_t(1)); }); });
return undefined;
}
// function 109478
Value w4175(const Call& c) { (void)c;   const Value f3_34810 = c.fn->held_()[0];  Value i_34815 = c[0]; 
return Value(((num(element(get(f3_34810, NM(128), SITE(42072)), i_34815)) * 0.42) + 46.0));
}
// paint4 109745
Value f4212(Value c2_35106, Value L3_35099) { 
return ({ const Value t68361 = (truthy(L3_35099) ? ({ const Value t68359 = L3_35099; ({ const Value t68360[] = {c2_35106}; invoke(t68359, NM(267), SITE(42310), t68360, uint32_t(1)); }); }) : c2_35106); ({ const Value t68362[] = {Value(function(w4213, "", 1, {}, 2))}; invoke(t68361, NM(16), SITE(42311), t68362, uint32_t(1)); }); });
}
// front 112725
Value w4318(const Call& c) { (void)c;   const Value front6_35722 = c.fn->held_()[0]; const Value base10_35711 = c.fn->held_()[1]; const double N8_35715 = num(c.fn->held_()[2]);  Value y_35744 = c[0]; 
return f4311(front6_35722, y_35744, base10_35711, N8_35715);
}
// wideH 113178
double f4405(Value y_36202, double zH_36123, Value E2_36091, Value w_36101, Value len2_36103, Value Ol_36111) { Globals& G = *now_; 
Value z_36203 = add(Value(zH_36123), y_36202); Value t_36204 = f4404(z_36203, Ol_36111, len2_36103); Value s2_36205 = get(E2_36091, NM(1790), SITE(43671));
Value q2_36206 = Value(0.0);
{ double i_36207 = 1.0;
for (; ({ double t70573 = i_36207; less(Value(t70573), lengthOf(s2_36205, SITE(43672)), 0); }); (i_36207 = (i_36207 + 1.0))) {
if (({ double t70574 = (num(t_36204) - 3.0); less(Value(t70574), element(element(s2_36205, i_36207), 1.0), 2); })) {
{
(void)(q2_36206 = ({ const Value t70575[] = {element(element(s2_36205, (i_36207 - 1.0)), 0.0), element(element(s2_36205, i_36207), 0.0), ({ const Value t70576[] = {Value(({ double t70579 = ({ double t70577 = (num(t_36204) - 3.0); (t70577 - num(element(element(s2_36205, (i_36207 - 1.0)), 1.0))); }); (t70579 / Jmax(0.01, ({ Value t70578 = element(element(s2_36205, i_36207), 1.0); (num(t70578) - num(element(element(s2_36205, (i_36207 - 1.0)), 1.0))); }))); }))}; call(G.clamp4_220, undefined, t70576, uint32_t(1)); })}; call(G.mix3_221, undefined, t70575, uint32_t(3)); }));
break;
}
}
} }
return ({ Value t70582 = ({ const Value t70580 = q2_36206; truthy(t70580) ? t70580 : Value((num(w_36101) / 2.0)); }); (num(t70582) * num(({ const Value t70581[] = {get(E2_36091, NM(445), SITE(43673)), Value((num(z_36203) / num(len2_36103)))}; call(G.line4_3618, undefined, t70581, uint32_t(2)); }))); });
}
Value w4405(const Call& c) { (void)c; const double zH_36123 = num(c.fn->held_()[0]); const Value E2_36091 = c.fn->held_()[1]; const Value w_36101 = c.fn->held_()[2]; const Value len2_36103 = c.fn->held_()[3]; const Value Ol_36111 = c.fn->held_()[4]; return Value(f4405(c[0], zH_36123, E2_36091, w_36101, len2_36103, Ol_36111)); }
// prof 113328
Value f4430(Value z_36393, Value O2_36333, Value len2_36103, Box* topH_36137, Value base10_36337, Value E2_36091, Box* hem_36342, Value roof4_36338, Value bay4_36339) { Globals& G = *now_; 
const Value t70661 = listOf(({ const Value t70658 = O2_36333; ({ const Value t70659[] = {({ const Value t70660[] = {z_36393, Value(1.0), Value((num(len2_36103) - 1.0))}; call(G.clamp4_220, undefined, t70660, uint32_t(3)); })}; invoke(t70658, NM(53), SITE(43716), t70659, uint32_t(1)); }); })); Value t_36394 = element(t70661, 0.0); Value b_36395 = element(t70661, 1.0);
(void)(t_36394 = ({ const Value t70666 = ({ Value t70663; t70663 = ({ const Value t70664 = topH_36137->v; if (t70664.none()) goto L70662; ({ const Value t70665[] = {z_36393}; call(t70664, undefined, t70665, uint32_t(1)); }); }); L70662: t70663; }); !t70666.none() ? t70666 : t_36394; }));
(void)(b_36395 = Value(Jmax(num(base10_36337), ({ Value t70667 = b_36395; Jmin(num(t70667), (num(t_36394) - 6.0)); }))));
if (truthy(({ const Value t70670 = get(E2_36091, NM(652), SITE(43717)); !truthy(t70670) ? t70670 : Value(less(z_36393, element(({ const Value t70668 = get(E2_36091, NM(652), SITE(43718)); ({ const Value t70669[] = {Value((-1.0))}; invoke(t70668, NM(53), SITE(43719), t70669, uint32_t(1)); }); }), 0.0), 0)); }))) {
(void)(b_36395 = Value(({ double t70672 = (num(t_36394) - 6.0); Jmin(t70672, num(({ const Value t70671[] = {get(E2_36091, NM(652), SITE(43720)), z_36393}; call(G.line4_3618, undefined, t70671, uint32_t(2)); }))); })));
} else {
if (truthy(({ const Value t70673 = hem_36342->v; !truthy(t70673) ? t70673 : Value(less(z_36393, add(element(hem_36342->v, 0.0), Value(26.0)), 0)); }))) {
(void)(b_36395 = ({ const Value t70674[] = {Value(({ Value t70675 = b_36395; Jmin(num(t70675), num(element(hem_36342->v, 1.0))); })), b_36395, ({ const Value t70676[] = {Value(((num(z_36393) - num(element(hem_36342->v, 0.0))) / 26.0))}; call(G.clamp4_220, undefined, t70676, uint32_t(1)); })}; call(G.mix3_221, undefined, t70674, uint32_t(3)); }));
}
}
(void)(t_36394 = Value(Jmin(({ Value t70677 = t_36394; Jmax(num(t70677), num(add(b_36395, Value(5.0)))); }), num(roof4_36338))));
if (truthy(({ const Value t70680 = get(E2_36091, NM(1145), SITE(43721)); !truthy(t70680) ? t70680 : Value(less(z_36393, element(({ const Value t70678 = get(E2_36091, NM(1145), SITE(43722)); ({ const Value t70679[] = {Value((-1.0))}; invoke(t70678, NM(53), SITE(43723), t70679, uint32_t(1)); }); }), 0.0), 0)); }))) {
(void)(t_36394 = Value(({ Value t70683 = t_36394; Jmin(num(t70683), ({ Value t70682 = add(b_36395, Value(5.0)); Jmax(num(t70682), num(({ const Value t70681[] = {get(E2_36091, NM(1145), SITE(43724)), z_36393}; call(G.line4_3618, undefined, t70681, uint32_t(2)); }))); })); })));
}
if (truthy(({ const Value t70685 = ({ const Value t70684 = get(E2_36091, NM(188), SITE(43725)); !truthy(t70684) ? t70684 : Value(less(z_36393, element(get(E2_36091, NM(188), SITE(43726)), 0.0), 1)); }); !truthy(t70685) ? t70685 : Value(less(z_36393, element(get(E2_36091, NM(188), SITE(43727)), 1.0), 0)); }))) {
(void)(t_36394 = Value(({ Value t70686 = t_36394; Jmax(num(t70686), num(element(get(E2_36091, NM(188), SITE(43728)), 2.0))); })));
}
if (truthy(({ const Value t70688 = ({ const Value t70687 = bay4_36339; !truthy(t70687) ? t70687 : Value(less(z_36393, element(bay4_36339, 0.0), 1)); }); !truthy(t70688) ? t70688 : Value(less(z_36393, element(bay4_36339, 1.0), 0)); }))) {
(void)(t_36394 = Value(({ Value t70689 = t_36394; Jmin(num(t70689), num(get(get(E2_36091, NM(1793), SITE(43729)), NM(13), SITE(43730)))); })));
}
return listed({t_36394, b_36395});
}
// sheetOf2 113443
Value f4460(Value q2_36508, Value sx_36509, double i_36510, double j_36511, Box* trim_36093, Value E2_36091, Value kind3_36360, double M7_36343, Value skin3_36359, Value own8_36098, double zH_36123, Value bay4_36339, Value Hd_36121, Value uH_36128, Value put6_36142, Value V3_36141, Value len2_36103, double kS_36105, double S37_36097, double sideY_36106, double TT_36099, double tw_36107, double kE_36109, double th2_36108) { 
if (truthy(({ const Value t70876 = ({ const Value t70863 = ({ const Value t70862 = trim_36093->v; !truthy(t70862) ? t70862 : get(E2_36091, NM(821), SITE(43801)); }); !truthy(t70863) ? t70863 : Value(!truthy(element(kind3_36360, i_36510))); }); !truthy(t70876) ? t70876 : Value(((j_36511 >= M7_36343) ? ({ Value t70866 = element(get(element(q2_36508, 0.0), NM(221), SITE(43802)), 2.0); less(t70866, element(({ const Value t70864 = get(E2_36091, NM(821), SITE(43803)); ({ const Value t70865[] = {Value((-1.0))}; invoke(t70864, NM(53), SITE(43804), t70865, uint32_t(1)); }); }), 0.0), 0); }) : ((({ Value t70869 = element(get(element(q2_36508, 2.0), NM(221), SITE(43805)), 2.0); less(t70869, Value((num(element(({ const Value t70867 = get(E2_36091, NM(821), SITE(43806)); ({ const Value t70868[] = {Value((-1.0))}; invoke(t70867, NM(53), SITE(43807), t70868, uint32_t(1)); }); }), 0.0)) - 20.0)), 0); }) && ({ Value t70872 = element(get(element(q2_36508, 0.0), NM(221), SITE(43808)), 1.0); less(t70872, Value((num(({ const Value t70871 = ({ const Value t70870 = get(E2_36091, NM(497), SITE(43809)); truthy(t70870) ? t70870 : get(E2_36091, NM(655), SITE(43810)); }); truthy(t70871) ? t70871 : Value(90.0); })) - 3.0)), 1); })) && ({ Value t70875 = element(get(element(q2_36508, 3.0), NM(221), SITE(43811)), 1.0); less(t70875, Value((num(({ const Value t70874 = ({ const Value t70873 = get(E2_36091, NM(497), SITE(43812)); truthy(t70873) ? t70873 : get(E2_36091, NM(655), SITE(43813)); }); truthy(t70874) ? t70874 : Value(90.0); })) - 3.0)), 1); })))); }))) {
{
const Value t70877 = listOf(f4319(q2_36508, Value(function(w4461, "", 1, {E2_36091}, 2)))); Value a3_36514 = element(t70877, 0.0); Value r4_36515 = element(t70877, 1.0);
(void)f4453(a3_36514, Value(0.0), sx_36509, Value(2.0), E2_36091, trim_36093, bay4_36339, Hd_36121, zH_36123, uH_36128, put6_36142, V3_36141, len2_36103, kS_36105, S37_36097, sideY_36106, TT_36099, tw_36107, kE_36109, th2_36108);
return f4453(r4_36515, Value(0.0), sx_36509, Value(1.0), E2_36091, trim_36093, bay4_36339, Hd_36121, zH_36123, uH_36128, put6_36142, V3_36141, len2_36103, kS_36105, S37_36097, sideY_36106, TT_36099, tw_36107, kE_36109, th2_36108);
}
}
if ((j_36511 >= M7_36343)) {
return f4453(q2_36508, element(kind3_36360, i_36510), sx_36509, undefined, E2_36091, trim_36093, bay4_36339, Hd_36121, zH_36123, uH_36128, put6_36142, V3_36141, len2_36103, kS_36105, S37_36097, sideY_36106, TT_36099, tw_36107, kE_36109, th2_36108);
}
const Value t70878 = listOf(f4319(q2_36508, Value(function(w4462, "", 1, {skin3_36359}, 2)))); Value a2_36512 = element(t70878, 0.0); Value r_36513 = element(t70878, 1.0);
(void)f4453(a2_36512, Value(1.0), sx_36509, undefined, E2_36091, trim_36093, bay4_36339, Hd_36121, zH_36123, uH_36128, put6_36142, V3_36141, len2_36103, kS_36105, S37_36097, sideY_36106, TT_36099, tw_36107, kE_36109, th2_36108);
if (!truthy(r_36513)) {
return undefined;
}
(void)({ const Value t70879 = ({ Value t70881 = r_36513; f4319(t70881, Value(function(w4463, "", 1, {skin3_36359}, 2))); }); const Value t70880 = listOf(t70879); a2_36512 = element(t70880, 0.0); r_36513 = element(t70880, 1.0); t70879; });
(void)f4453(a2_36512, Value(2.0), sx_36509, undefined, E2_36091, trim_36093, bay4_36339, Hd_36121, zH_36123, uH_36128, put6_36142, V3_36141, len2_36103, kS_36105, S37_36097, sideY_36106, TT_36099, tw_36107, kE_36109, th2_36108);
if (!truthy(r_36513)) {
return undefined;
}
if (truthy(({ const Value t70884 = ({ const Value t70883 = ({ const Value t70882 = own8_36098; !truthy(t70882) ? t70882 : get(get(E2_36091, NM(1279), SITE(43814)), NM(1802), SITE(43815)); }); !truthy(t70883) ? t70883 : Value((j_36511 >= (M7_36343 - num(get(get(E2_36091, NM(1279), SITE(43816)), NM(1802), SITE(43817)))))); }); !truthy(t70884) ? t70884 : Value(less(element(get(element(r_36513, 0.0), NM(221), SITE(43818)), 2.0), Value(zH_36123), 1)); }))) {
return f4453(r_36513, Value(0.0), sx_36509, undefined, E2_36091, trim_36093, bay4_36339, Hd_36121, zH_36123, uH_36128, put6_36142, V3_36141, len2_36103, kS_36105, S37_36097, sideY_36106, TT_36099, tw_36107, kE_36109, th2_36108);
}
(void)({ const Value t70885 = ({ Value t70887 = r_36513; f4319(t70887, Value(function(w4464, "", 1, {skin3_36359}, 2))); }); const Value t70886 = listOf(t70885); a2_36512 = element(t70886, 0.0); r_36513 = element(t70886, 1.0); t70885; });
(void)({ Value t70888 = a2_36512; f4453(t70888, element(kind3_36360, i_36510), sx_36509, undefined, E2_36091, trim_36093, bay4_36339, Hd_36121, zH_36123, uH_36128, put6_36142, V3_36141, len2_36103, kS_36105, S37_36097, sideY_36106, TT_36099, tw_36107, kE_36109, th2_36108); });
(void)f4453(r_36513, Value(3.0), sx_36509, undefined, E2_36091, trim_36093, bay4_36339, Hd_36121, zH_36123, uH_36128, put6_36142, V3_36141, len2_36103, kS_36105, S37_36097, sideY_36106, TT_36099, tw_36107, kE_36109, th2_36108);
return undefined;
}
// function 113445
Value w4461(const Call& c) { Globals& G = *now_; (void)c;   const Value E2_36091 = c.fn->held_()[0];  Value p_36516 = c[0]; 
return Value(({ double t70890 = std::fabs(num(element(p_36516, 0.0))); (t70890 - num(({ const Value t70889[] = {get(E2_36091, NM(821), SITE(43819)), element(p_36516, 2.0)}; call(G.line4_3618, undefined, t70889, uint32_t(2)); }))); }));
}
// P14 113744
Value f4522(double t_36924, double f3_36925, Value zz_36926, double X_36915, double N8_36914, Value r_36909, Value y_36908, Value ry_36910) { 
return listed({Value((X_36915 + ((std::cos((((t_36924 / N8_36914) * 2.0) * M_PI)) * num(r_36909)) * f3_36925))), add(y_36908, Value(((std::sin((((t_36924 / N8_36914) * 2.0) * M_PI)) * num(ry_36910)) * f3_36925))), zz_36926});
}
// who2 113941
Value f4552(Value P14_37072, Value x_37073, Value y_37074, Value s2_37075, double a2_37076) { Globals& G = *now_; if (missing(s2_37075)) s2_37075 = Value(1.0); if (missing(a2_37076)) a2_37076 = 0.5; 
if (truthy(get(get(P14_37072, NM(112), SITE(43936)), NM(540), SITE(43937)))) {
return undefined;
}
(void)({ const Value t71157 = P14_37072; ({ const Value t71158[] = {glue({TX(1643), ({ const Value t71159[] = {Value((num(x_37073) - (21.0 * num(s2_37075))))}; call(G.N4_3622, undefined, t71159, uint32_t(1)); }), TX(1), ({ const Value t71160[] = {Value((num(y_37074) - (33.0 * num(s2_37075))))}; call(G.N4_3622, undefined, t71160, uint32_t(1)); }), TX(2526), ({ const Value t71161[] = {Value((num(x_37073) - (21.0 * num(s2_37075))))}; call(G.N4_3622, undefined, t71161, uint32_t(1)); }), TX(1), ({ const Value t71162[] = {Value((num(y_37074) - (17.0 * num(s2_37075))))}; call(G.N4_3622, undefined, t71162, uint32_t(1)); }), TX(197), ({ const Value t71163[] = {Value((num(x_37073) - (10.0 * num(s2_37075))))}; call(G.N4_3622, undefined, t71163, uint32_t(1)); }), TX(1), ({ const Value t71164[] = {Value((num(y_37074) - (15.0 * num(s2_37075))))}; call(G.N4_3622, undefined, t71164, uint32_t(1)); }), TX(197), x_37073, TX(1), ({ const Value t71165[] = {Value((num(y_37074) - (14.0 * num(s2_37075))))}; call(G.N4_3622, undefined, t71165, uint32_t(1)); }), TX(2526), ({ const Value t71166[] = {add(x_37073, Value((10.0 * num(s2_37075))))}; call(G.N4_3622, undefined, t71166, uint32_t(1)); }), TX(1), ({ const Value t71167[] = {Value((num(y_37074) - (15.0 * num(s2_37075))))}; call(G.N4_3622, undefined, t71167, uint32_t(1)); }), TX(197), ({ const Value t71168[] = {add(x_37073, Value((21.0 * num(s2_37075))))}; call(G.N4_3622, undefined, t71168, uint32_t(1)); }), TX(1), ({ const Value t71169[] = {Value((num(y_37074) - (17.0 * num(s2_37075))))}; call(G.N4_3622, undefined, t71169, uint32_t(1)); }), TX(197), ({ const Value t71170[] = {add(x_37073, Value((21.0 * num(s2_37075))))}; call(G.N4_3622, undefined, t71170, uint32_t(1)); }), TX(1), ({ const Value t71171[] = {Value((num(y_37074) - (33.0 * num(s2_37075))))}; call(G.N4_3622, undefined, t71171, uint32_t(1)); }), TX(2503)}), listed({Value(16.0), Value(20.0), Value(23.0)}), Value(a2_37076)}; invoke(t71157, NM(181), SITE(43938), t71158, uint32_t(3)); }); });
(void)({ const Value t71172 = P14_37072; ({ const Value t71173[] = {({ const Value t71174[] = {x_37073, y_37074, Value((8.6 * num(s2_37075))), Value((11.0 * num(s2_37075)))}; call(G.ov_3626, undefined, t71174, uint32_t(4)); }), listed({Value(16.0), Value(20.0), Value(23.0)}), Value(a2_37076)}; invoke(t71172, NM(181), SITE(43939), t71173, uint32_t(3)); }); });
return undefined;
}
// put6 132116
Value f4651(double X2_37576, double z2_37577, Value o_37578, Value side7_37556, Value w_37539, Value out10_37544, double id_37572, double dir_37568) { Globals& G = *now_; 
double near13_37579 = (less(side7_37556, Value(0.0), 0) ? (z2_37577 - 30.0) : (((30.0 - num(({ const Value t72564[] = {({ const Value t72565 = w_37539; ({ const Value t72566[] = {Value(X2_37576)}; invoke(t72565, NM(116), SITE(44588), t72566, uint32_t(1)); }); })}; call(G.nearOf_237, undefined, t72564, uint32_t(1)); }))) + z2_37577) - 35.6));
(void)({ const Value t72567 = out10_37544; ({ const Value t72568[] = {({ Obj* t72569 = object(7); t72569->put(NM(83), Value(X2_37576)); t72569->put(NM(84), side7_37556); t72569->put(NM(108), Value(z2_37577)); t72569->put(NM(112), Value((num(side7_37556) * near13_37579))); t72569->put(NM(110), Value(id_37572)); t72569->put(NM(114), Value(dir_37568)); copyInto(t72569, o_37578); Value{t72569}; })}; invoke(t72567, NM(2), SITE(44589), t72568, uint32_t(1)); }); });
return undefined;
}
// outline2 135087
Value f4680(Value form2_37767, Value w_37768, Value h4_37769, Value turn5_37770) { Globals& G = *now_; 
Value f3_37771 = element(G.FORM3_4126, form2_37767); Value q2_37772 = Value(array()); double cs2_37773 = std::cos(num(turn5_37770)); double sn_37774 = std::sin(num(turn5_37770));
{ double i_37775 = 0.0;
for (; (i_37775 < 56.0); (i_37775 = (i_37775 + 1.0))) {
{
double a2_37776 = (((i_37775 / 56.0) * 2.0) * M_PI); double x_37777 = std::cos(a2_37776); double y_37778 = std::sin(a2_37776); Value n3_37779 = element(f3_37771, ((y_37778 >= 0.0) ? ((x_37777 >= 0.0) ? 0.0 : 1.0) : ((x_37777 < 0.0) ? 2.0 : 3.0))); double r_37780 = Jpow((Jpow(std::fabs(x_37777), num(n3_37779)) + Jpow(std::fabs(y_37778), num(n3_37779))), ((-1.0) / num(n3_37779))); double X_37781 = (((x_37777 * r_37780) * num(w_37768)) / 2.0); double Y_37782 = ((({ double t73026 = ((y_37778 * r_37780) * ({ double t73025 = (1.0 - num(element(f3_37771, 4.0))); (t73025 + ((num(element(f3_37771, 4.0)) * x_37777) * r_37780)); })); (t73026 + ((num(element(f3_37771, 5.0)) * x_37777) * r_37780)); }) * num(h4_37769)) / 2.0);
(void)({ const Value t73027 = q2_37772; ({ const Value t73028[] = {listed({Value(((X_37781 * cs2_37773) - (Y_37782 * sn_37774))), Value(((X_37781 * sn_37774) + (Y_37782 * cs2_37773)))})}; invoke(t73027, NM(2), SITE(44953), t73028, uint32_t(1)); }); });
}
} }
return q2_37772;
}
// function 141876
Value w4745(const Call& c) { (void)c;     Value a2_38262 = c[0]; Value b_38263 = c[1]; 
return Value(({ Value t74035 = get(b_38263, NM(1841), SITE(45569)); (num(t74035) - num(get(a2_38262, NM(1841), SITE(45570)))); }));
}
// function 141881
Value w4750(const Call& c) { (void)c;     Value g2_38272 = c[0]; 
return lengthOf(get(g2_38272, NM(1391), SITE(45575)), SITE(45576));
}
// function 151394
Value w4845(const Call& c) { (void)c;   Box* ch2_38575 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* ours3_38579 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value c2_38756 = c.fn->held_()[2]; const Value k_38757 = c.fn->held_()[3]; const Value q2_38759 = c.fn->held_()[4]; const Value s2_38755 = c.fn->held_()[5]; const Value off3_38761 = c.fn->held_()[6];  Value d_38768 = c[0]; 
return ({ const Value t74989[] = {glue({TX(2859), ({ const Value t74990[] = {get(d_38768, NM(110), SITE(46408))}; call(ours3_38579->v, undefined, t74990, uint32_t(1)); })}), listed({TX(1110), get(c2_38756, NM(49), SITE(46409)), k_38757, add(TX(2860), get(d_38768, NM(49), SITE(46410)))}), made(SHAPE(714), {Value(1.0), ({ const Value t74994 = ({ Value t74992; t74992 = ({ const Value t74993 = get(get(q2_38759, NM(100), SITE(46411)), NM(94), SITE(46412)); if (t74993.none()) goto L74991; get(t74993, NM(476), SITE(46413)); }); L74991: t74992; }); truthy(t74994) ? t74994 : TX(2); }), (!truthy(get(get(q2_38759, NM(100), SITE(46415)), NM(94), SITE(46416))) ? TX(2861) : (less(lengthOf(f4852(s2_38755), SITE(46414)), Value(1.0), 1) ? TX(2858) : off3_38761))})}; call(ch2_38575->v, undefined, t74989, uint32_t(3)); });
}
// function 151231
Value w4906(const Call& c) { (void)c;     Value n3_38932 = c[0]; Value x_38933 = c[1]; 
return add(n3_38932, get(x_38933, NM(1957), SITE(46846)));
}
// needs 152986
Value f4985(Value s2_39190, Value car3_39191, Value et_39192, Value trap_39193, Value mine5_39194) { Globals& G = *now_; if (missing(mine5_39194)) mine5_39194 = Value(true); 
Value c2_39195 = ({ Value t76100 = G.CARS4_4610; element(t76100, get(car3_39191, NM(110), SITE(47453))); }); bool bike2_39196 = equal(get(c2_39195, NM(56), SITE(47454)), TX(1226)); Value y_39197 = get(c2_39195, NM(395), SITE(47455)); Value out10_39198 = Value(array());
if (bike2_39196) {
(void)f4986(TX(3029), s2_39190, out10_39198);
}
if (less(et_39192, Value(14.0), 0)) {
(void)f4986(TX(2620), s2_39190, out10_39198);
}
if ((less(et_39192, Value(10.0), 0) || less(trap_39193, Value(217.3), 1))) {
(void)f4986(TX(3030), s2_39190, out10_39198);
}
if (((bike2_39196 || equal(get(c2_39195, NM(56), SITE(47456)), TX(1159))) || equal(get(c2_39195, NM(56), SITE(47457)), TX(1285)))) {
return out10_39198;
}
bool spared_39201 = (((less(y_39197, Value(2014.0), 3) && less(et_39192, Value(9.0), 3)) && less(trap_39193, Value(240.0), 2)) || ((less(y_39197, Value(2008.0), 3) && less(et_39192, Value(10.0), 3)) && less(trap_39193, Value(217.3), 2)));
if ((equal(get(get(car3_39191, NM(1695), SITE(47458)), NM(56), SITE(47459)), TX(3031)) && less(et_39192, Value(14.0), 0))) {
(void)f4987(TX(3032), mine5_39194, car3_39191, out10_39198);
}
if (!spared_39201) {
{
if (less(et_39192, Value(12.0), 0)) {
(void)f4987(TX(3033), mine5_39194, car3_39191, out10_39198);
}
if ((less(et_39192, Value(10.0), 0) || less(trap_39193, Value(217.3), 1))) {
(void)f4987(TX(3034), mine5_39194, car3_39191, out10_39198);
} else {
if ((less(et_39192, Value(11.5), 0) && !truthy(get(get(car3_39191, NM(2047), SITE(47460)), NM(2049), SITE(47461))))) {
(void)f4987(TX(3035), mine5_39194, car3_39191, out10_39198);
}
}
}
}
if (less(trap_39193, Value(240.0), 1)) {
(void)f4987(TX(3036), mine5_39194, car3_39191, out10_39198);
}
return out10_39198;
}
Value w4985(const Call& c) { (void)c;  return Value(f4985(c[0], c[1], c[2], c[3], c[4])); }
// function 153393
Value w5046(const Call& c) { Globals& G = *now_; (void)c;     Value i_39392 = c[0]; 
return made(SHAPE(778), {i_39392, ({ const Value t76768[] = {Value(((num(get(element(G.CARS4_4610, i_39392), NM(2015), SITE(48024))) * 0.0075) + 45.0))}; call(G.round52_4600, undefined, t76768, uint32_t(1)); }), ({ const Value t76769[] = {Value(Jmax(150.0, (num(get(element(G.CARS4_4610, i_39392), NM(2015), SITE(48025))) * 0.12)))}; call(G.round52_4600, undefined, t76769, uint32_t(1)); })});
}
// function 154690
Value w5099(const Call& c) { (void)c;   const Value q2_39558 = c.fn->held_()[0];  Value i_39585 = c[0]; 
return Value((!equal(get(q2_39558, NM(2092), SITE(48667)), TX(3321)) || !equal(i_39585, Value(19.0))));
}
// floor9 156221
Value f5221(Value c2_39990, double h4_39991, Value p2_39979, double x02_39973, double y02_39974, double W8_39971) { if (missing(h4_39991)) h4_39991 = 0.062; 
return ({ const Value t79281 = p2_39979; ({ const Value t79282[] = {Value(x02_39973), Value(y02_39974), Value(W8_39971), Value(h4_39991), c2_39990, Value(0.0)}; invoke(t79281, NM(126), SITE(50500), t79282, uint32_t(6)); }); });
}
// sh3 159573
Value f5494(Value p2_41012) { 
(void)({ const Value t81808 = p2_41012; ({ const Value t81809[] = {Value(0.0), Value(0.0), Value(1.7), Value(0.03), TX(4238)}; invoke(t81808, NM(126), SITE(51916), t81809, uint32_t(5)); }); });
for (Walk t81810(listed({Value(0.12), Value(1.52)})); t81810.next();) { Value a2_41013 = t81810.now();
{
(void)({ const Value t81811 = p2_41012; ({ const Value t81812[] = {listed({listed({a2_41013, Value(0.0)}), listed({a2_41013, Value((-0.14))})}), TX(1636), Value(0.016)}; invoke(t81811, NM(183), SITE(51917), t81812, uint32_t(3)); }); });
(void)({ const Value t81813 = p2_41012; ({ const Value t81814[] = {listed({listed({a2_41013, Value((-0.13))}), listed({add(a2_41013, Value(0.1)), Value(0.0)})}), TX(1636), Value(0.01)}; invoke(t81813, NM(183), SITE(51918), t81814, uint32_t(3)); }); });
}
}
return undefined;
}
Value w5494(const Call& c) { (void)c;  return Value(f5494(c[0])); }
// function 160208
Value w5556(const Call& c) { Globals& G = *now_; (void)c;     Value i_41145 = c[0]; 
return listed({Value((std::cos(((num(i_41145) * num(G.TAU74_5081)) / 6.0)) * 0.007)), Value((std::sin(((num(i_41145) * num(G.TAU74_5081)) / 6.0)) * 0.007))});
}
// function 160994
Value w5634(const Call& c) { Globals& G = *now_; (void)c;   const bool v_41372 = truthy(c.fn->held_()[0]); const Value G16_41371 = c.fn->held_()[1]; const Value t_41377 = c.fn->held_()[2];  Value p_41382 = c[0]; 
if (v_41372) {
(void)({ const Value t82772[] = {p_41382, Value((num(get(G16_41371, NM(1915), SITE(52459))) - 0.52)), ({ const Value t82773[] = {t_41377, Value(0.3), Value(4.0)}; call(G.S19_5083, undefined, t82773, uint32_t(3)); }), t_41377}; call(G.glitter_5114, undefined, t82772, uint32_t(4)); });
}
return undefined;
}
// function 161468
Value w5757(const Call& c) { (void)c;   const Value wx_41795 = c.fn->held_()[0]; const Value h4_41792 = c.fn->held_()[1]; const Value y_41800 = c.fn->held_()[2]; const Value k_41799 = c.fn->held_()[3]; const double l_41802 = num(c.fn->held_()[4]); const double W8_41804 = num(c.fn->held_()[5]); const double r_41803 = num(c.fn->held_()[6]); const Value t_41797 = c.fn->held_()[7];  Value p2_41814 = c[0]; 
(void)({ const Value t83553 = p2_41814; ({ const Value t83554[] = {wx_41795, Value(1.12), Value(0.8), Value(0.82), null, Value(1.0), Value(0.0), Value(0.012)}; invoke(t83553, NM(126), SITE(53004), t83554, uint32_t(8)); }); });
double deep4_41815 = (((num(h4_41792) - num(y_41800)) / num(k_41799)) + 0.1);
(void)({ const Value t83555 = p2_41814; ({ const Value t83556[] = {Value(l_41802), Value((-deep4_41815)), Value(W8_41804), Value(deep4_41815), TX(4493), Value(0.0)}; invoke(t83555, NM(126), SITE(53005), t83556, uint32_t(6)); }); });
(void)({ const Value t83557 = p2_41814; ({ const Value t83558[] = {Value(l_41802), Value((-0.42)), Value(W8_41804), Value(0.13), ({ const Value t83559 = p2_41814; ({ const Value t83560[] = {Value(0.0), Value((-0.42)), Value(0.0), Value((-0.29)), listed({Value(0.0), TX(3828)}), listed({Value(1.0), TX(4494)})}; invoke(t83559, NM(236), SITE(53006), t83560, uint32_t(6)); }); }), Value(1.0)}; invoke(t83557, NM(126), SITE(53007), t83558, uint32_t(6)); }); });
{ double a2_41817 = (std::floor((l_41802 / 0.09)) * 0.09);
for (; (a2_41817 < r_41803); (void)(a2_41817 = (a2_41817 + 0.09))) {
(void)({ const Value t83562 = p2_41814; ({ const Value t83563[] = {listed({listed({Value(a2_41817), Value((-0.41))}), listed({Value((a2_41817 + 0.045)), Value((-0.3))})}), TX(4495), Value(0.008)}; invoke(t83562, NM(183), SITE(53008), t83563, uint32_t(3)); }); });
} }
(void)({ const Value t83564 = p2_41814; ({ const Value t83565[] = {Value(l_41802), Value((-0.1)), Value(W8_41804), Value(0.1), TX(1636), Value(1.0)}; invoke(t83564, NM(126), SITE(53009), t83565, uint32_t(6)); }); });
{ double a2_41818 = (std::floor((l_41802 / 0.075)) * 0.075);
for (; (a2_41818 < r_41803); (void)(a2_41818 = (a2_41818 + 0.075))) {
(void)({ const Value t83567 = p2_41814; ({ const Value t83568[] = {Value((a2_41818 + 0.012)), Value((-0.085)), Value(0.048), Value(0.07), TX(4493), Value(0.0)}; invoke(t83567, NM(126), SITE(53010), t83568, uint32_t(6)); }); });
} }
(void)({ const Value t83569 = p2_41814; ({ const Value t83570[] = {listed({listed({Value(l_41802), Value(0.0)}), listed({Value(r_41803), Value(0.0)})}), TX(1661), Value(0.014)}; invoke(t83569, NM(183), SITE(53011), t83570, uint32_t(3)); }); });
{ double a2_41819 = ((std::floor((l_41802 / 1.5)) * 1.5) + 0.4);
for (; (a2_41819 < r_41803); (void)(a2_41819 = (a2_41819 + 1.5))) {
(void)({ const Value t83572 = p2_41814; ({ const Value t83573[] = {Value(a2_41819), Value((-0.29)), Value(0.07), Value(0.19), TX(22), Value(1.0)}; invoke(t83572, NM(126), SITE(53012), t83573, uint32_t(6)); }); });
} }
double f3_41816 = Jmod((num(t_41797) * 0.9), 1.0);
{ double a2_41820 = (std::floor((l_41802 / 0.8)) * 0.8); double n3_41821 = 0.0;
for (; (a2_41820 < r_41803); (void)(a2_41820 = (a2_41820 + 0.8)), (n3_41821 = (n3_41821 + 1.0))) {
{
double u_41822 = Jmod((f3_41816 + (n3_41821 * 0.37)), 1.0);
(void)({ const Value t83575 = p2_41814; ({ const Value t83576[] = {listed({listed({Value((a2_41820 + 0.3)), Value(((-0.14) - (u_41822 * 0.1)))}), listed({Value((a2_41820 + 0.3)), Value(((-0.2) - (u_41822 * 0.1)))})}), glue({TX(4496), Value((0.28 * std::sin((u_41822 * M_PI)))), TX(21)}), Value(0.01)}; invoke(t83575, NM(183), SITE(53013), t83576, uint32_t(3)); }); });
}
} }
return undefined;
}
// at 161553
Value w5772(const Call& c) { Globals& G = *now_; (void)c;   const Value hx7_41882 = c.fn->held_()[0]; const double fl_41887 = num(c.fn->held_()[1]); const Value hy2_41883 = c.fn->held_()[2]; const double R3_41884 = num(c.fn->held_()[3]); const Value c2_41877 = c.fn->held_()[4]; const Value mx_41885 = c.fn->held_()[5]; const Value pose3_41886 = c.fn->held_()[6]; const Value up6_41881 = c.fn->held_()[7]; const Value n3_41879 = c.fn->held_()[8]; const Value w_41880 = c.fn->held_()[9]; const Value G16_41878 = c.fn->held_()[10];  Value t_41888 = c[0]; 
double cal_41889 = ({ Value t83679 = ({ const Value t83677[] = {t_41888, Value(0.7), Value(1.25)}; call(G.S21_5141, undefined, t83677, uint32_t(3)); }); (num(t83679) * (1.0 - num(({ const Value t83678[] = {t_41888, Value(2.9), Value(3.3)}; call(G.S21_5141, undefined, t83678, uint32_t(3)); })))); }); Value old3_41890 = ({ const Value t83680[] = {t_41888, Value(1.4), Value(1.95)}; call(G.S21_5141, undefined, t83680, uint32_t(3)); }); Value put6_41891 = ({ const Value t83681[] = {t_41888, Value(2.1), Value(2.7)}; call(G.S21_5141, undefined, t83681, uint32_t(3)); }); Value ox_41892 = ({ const Value t83682[] = {hx7_41882, Value(fl_41887), old3_41890}; call(G.mix27_5137, undefined, t83682, uint32_t(3)); }); Value oy_41893 = ({ const Value t83683[] = {hy2_41883, Value((0.03 + R3_41884)), Value(Jpow(num(({ const Value t83684[] = {Value(((num(t_41888) - 1.4) / 0.53))}; call(G.clamp40_5138, undefined, t83684, uint32_t(1)); })), 2.0))}; call(G.mix27_5137, undefined, t83683, uint32_t(3)); }); Value m3_41894 = ({ Value t83685 = get(c2_41877, NM(909), SITE(53070)); Value t83686 = listed({listed({Value(0.0), mx_41885, pose3_41886, made(SHAPE(104), {TX(3932)})}), listed({Value(0.7), mx_41885, TX(3934)}), listed({Value(3.35), mx_41885, pose3_41886, made(SHAPE(104), {(equal(get(c2_41877, NM(909), SITE(53071)), TX(2886)) ? TX(3035) : TX(3932))})}), listed({Value(4.4), mx_41885, TX(3934)})}); f5320(t_41888, t83685, t83686, made(SHAPE(183), {Value((-1.0))})); });
if (truthy(({ const bool t83688 = less(t_41888, Value(0.7), 0); t83688 ? Value(t83688) : ({ const Value t83687[] = {t_41888, Value(3.35), Value(4.4)}; call(G.on8_5142, undefined, t83687, uint32_t(3)); }); }))) {
(void)({ Value t83691 = add(hx7_41882, Value(0.1)); f5321(m3_41894, t83691, ({ Value t83690 = add(hy2_41883, Value(0.1)); add(t83690, Value((0.04 * num(({ const Value t83689[] = {(equal(get(c2_41877, NM(909), SITE(53072)), TX(2886)) ? Value(Jmin(num(t_41888), 4.05)) : t_41888), Value((less(t_41888, Value(0.7), 0) ? 0.02 : 3.36))}; call(G.swing2_4918, undefined, t83689, uint32_t(2)); }))))); }), undefined); });
} else {
if (less(t_41888, Value(1.3), 0)) {
(void)({ double t83692 = (num(hx7_41882) - 0.02); f5321(m3_41894, Value(t83692), add(add(hy2_41883, Value(0.12)), Value((cal_41889 * 0.1))), undefined); });
} else {
if (less(t_41888, Value(2.05), 0)) {
(void)({ double t83694 = ({ Value t83693 = add(ox_41892, Value((R3_41884 * 0.8))); Jmax(num(t83693), (num(mx_41885) - 0.72)); }); f5321(m3_41894, Value(t83694), Value(Jmax(num(oy_41893), 0.4)), made(SHAPE(856), {Value(1.0)})); });
} else {
if (less(t_41888, Value(2.75), 0)) {
(void)({ Value t83697 = ({ const Value t83695[] = {Value((num(mx_41885) - 0.3)), add(hx7_41882, Value((R3_41884 * 0.8))), put6_41891}; call(G.mix27_5137, undefined, t83695, uint32_t(3)); }); Value t83698 = ({ const Value t83696[] = {Value(0.55), hy2_41883, put6_41891}; call(G.mix27_5137, undefined, t83696, uint32_t(3)); }); f5321(m3_41894, t83697, t83698, made(SHAPE(856), {Value(1.0)})); });
} else {
(void)({ Value t83699 = add(hx7_41882, Value(R3_41884)); f5321(m3_41894, t83699, add(hy2_41883, Value(0.05)), undefined); });
}
}
}
}
return made(SHAPE(962), {made(SHAPE(963), {up6_41881, listed({n3_41879}), ({ Obj* t83700 = object(1); { const Name k_ = nameOf(n3_41879); t83700->put(k_, made(SHAPE(964), {Value(cal_41889), Value(((less(t_41888, Value(1.4), 0) || less(t_41888, Value(2.68), 1)) ? 1.0 : 0.0)), Value(less(t_41888, Value(2.0), 1))})); } Value{t83700}; })}), up6_41881, up6_41881, listed({m3_41894}), Value(array()), listed({Value(function(w5773, "", 1, {t_41888, old3_41890, Value(fl_41887), Value(R3_41884), ox_41892, oy_41893, mx_41885, hx7_41882, put6_41891, hy2_41883, w_41880, G16_41878, n3_41879, c2_41877}, 2))})});
}
// function 161623
Value w5792(const Call& c) { (void)c;   const Value G16_41933 = c.fn->held_()[0];  Value p3_41947 = c[0]; 
return ({ Value t83800 = get(G16_41933, NM(110), SITE(53119)); f1767(p3_41947, t83800, made(SHAPE(835), {Value(0.0)})); });
}
// at 164364
Value w5903(const Call& c) { Globals& G = *now_; (void)c;   const double walk5_42431 = num(c.fn->held_()[0]); const Value a2_42427 = c.fn->held_()[1]; const Value w_42432 = c.fn->held_()[2]; const Value q2_42426 = c.fn->held_()[3]; const Value c2_42422 = c.fn->held_()[4]; const Value G16_42425 = c.fn->held_()[5]; const Value d_42423 = c.fn->held_()[6]; const double t1_42429 = num(c.fn->held_()[7]); const double t2_42430 = num(c.fn->held_()[8]); const Value go4_42433 = c.fn->held_()[9]; const double bank7_42428 = num(c.fn->held_()[10]); const Value P14_42424 = c.fn->held_()[11]; const Value foot8_42435 = c.fn->held_()[12];  Value t_42438 = c[0]; 
Value y_42439 = (less(t_42438, Value(walk5_42431), 0) ? made(SHAPE(921), {TX(2880), add(a2_42427, Value(0.1)), Value(1.0), TX(61), t_42438}) : ({ const Value t84641 = w_42432; ({ const Value t84642[] = {t_42438}; invoke(t84641, NM(53), SITE(53687), t84642, uint32_t(1)); }); })); Value s2_42440 = made(SHAPE(921), {get(q2_42426, NM(909), SITE(53688)), add(a2_42427, Value(1.05)), Value((-1.0)), TX(61), t_42438}); Value o_42441 = ({ const Value t84643[] = {q2_42426, c2_42422, t_42438, Value(99.0)}; call(G.props_5236, undefined, t84643, uint32_t(4)); }); Value z_42442 = ({ const Value t84644[] = {G16_42425, get(d_42423, NM(235), SITE(53689)), t_42438}; call(G.see2_5241, undefined, t84644, uint32_t(3)); });
if (truthy(({ const Value t84645 = y_42439; !truthy(t84645) ? t84645 : Value(less(t_42438, Value(walk5_42431), 3)); }))) {
(void)({ const double t84646 = 1.0; set(y_42439, NM(108), Value(t84646), SITE(53690)); t84646; });
}
Value it_42443 = Value(array());
if (less(t_42438, Value(walk5_42431), 0)) {
{
(void)({ const Value t84647 = it_42443; ({ const Value t84648[] = {f5899(y_42439, s2_42440, t_42438, Value(t1_42429), TX(3012)), f5899(s2_42440, y_42439, t_42438, Value(t2_42430), TX(4574))}; invoke(t84647, NM(2), SITE(53691), t84648, uint32_t(2)); }); });
if (truthy(({ const Value t84649[] = {t_42438, Value((t1_42429 + 1.6)), Value((t2_42430 - 0.6))}; call(G.on10_5228, undefined, t84649, uint32_t(3)); }))) {
{
(void)({ const Value t84650 = TX(61); set(s2_42440, NM(113), t84650, SITE(53692)); t84650; });
(void)({ const Value t84651 = TX(3012); set(s2_42440, NM(57), t84651, SITE(53693)); t84651; });
(void)({ const Value t84652 = made(SHAPE(85), {listed({Value((0.3 + (0.03 * std::sin((num(t_42438) * 14.0))))), Value((-0.12))}), listed({Value(0.26), Value((-0.16))})}); set(s2_42440, NM(633), t84652, SITE(53694)); t84652; });
}
}
}
} else {
(void)({ const Value t84653 = (less(t_42438, add(go4_42433, Value(1.0)), 0) ? TX(816) : TX(959)); set(s2_42440, NM(113), t84653, SITE(53695)); t84653; });
}
if (truthy(({ const double t84654 = bank7_42428; !truthy(t84654) ? Value(t84654) : Value(less(t_42438, Value((t1_42429 - 0.4)), 0)); }))) {
{
(void)({ const Value t84655 = TX(920); set(y_42439, NM(113), t84655, SITE(53696)); t84655; });
(void)({ const Value t84656 = TX(693); set(y_42439, NM(57), t84656, SITE(53697)); t84656; });
}
}
Value g_42444 = f5902(t_42438, G16_42425, go4_42433); Value clerk_42445 = (truthy(bank7_42428) ? ({ Value t84657 = listed({listed({Value(0.0), add(a2_42427, Value(0.62)), TX(61), made(SHAPE(883), {made(SHAPE(85), {listed({Value(0.4), Value((-0.06))}), listed({Value(0.34), Value((-0.12))})})})}), listed({Value(2.4), add(a2_42427, Value(0.62)), TX(61), made(SHAPE(104), {TX(693)})}), listed({Value(4.2), add(get(P14_42424, NM(300), SITE(53698)), Value(0.6)), TX(61)})}); f5320(t_42438, TX(4570), t84657, made(SHAPE(872), {Value((-1.0)), Value(1.0)})); }) : null);
return made(SHAPE(1003), {made(SHAPE(1009), {g_42444, Value((num(g_42444) / num(get(get(G16_42425, NM(359), SITE(53699)), NM(126), SITE(53700))))), Value((num(g_42444) / num(get(get(G16_42425, NM(359), SITE(53701)), NM(126), SITE(53702))))), Value(0.0), Value((less(t_42438, go4_42433, 1) && !truthy(foot8_42435))), Value(((less(t_42438, get(w_42432, NM(122), SITE(53703)), 1) && !truthy(foot8_42435)) ? 1.0 : 0.0))}), ({ Arr* t84658 = array(5); spread(t84658, get(o_42441, NM(2189), SITE(53704))); spread(t84658, (truthy(({ const Value t84660 = foot8_42435; !truthy(t84660) ? t84660 : Value(less(t_42438, get(w_42432, NM(122), SITE(53705)), 1)); })) ? listed({({ const Value t84659[] = {TX(2880), G16_42425, t_42438, g_42444}; call(G.leads_5244, undefined, t84659, uint32_t(4)); })}) : Value(array()))); spread(t84658, (truthy(({ const Value t84661 = clerk_42445; !truthy(t84661) ? t84661 : Value(less(t_42438, Value(4.2), 0)); })) ? listed({clerk_42445}) : Value(array()))); t84658->push(s2_42440); spread(t84658, (truthy(y_42439) ? listed({y_42439}) : Value(array()))); Value{t84658}; }), get(o_42441, NM(533), SITE(53706)), get(z_42442, NM(450), SITE(53707)), ({ Arr* t84662 = array(3); t84662->push(Value(function(w5904, "", 1, {g_42444, G16_42425, d_42423, t_42438}, 2))); spread(t84662, get(o_42441, NM(359), SITE(53708))); spread(t84662, ({ const Value t84663 = it_42443; ({ const Value t84664[] = {global(NM(501), SITE(53709))}; invoke(t84663, NM(52), SITE(53710), t84664, uint32_t(1)); }); })); Value{t84662}; })});
}
// function 164648
Value w5967(const Call& c) { (void)c;   const Value e_42656 = c.fn->held_()[0];  Value c2_42665 = c[0]; 
return Value(({ Value t85042 = get(c2_42665, NM(49), SITE(54016)); equal(t85042, Value(num(get(e_42656, NM(2097), SITE(54017))))); }));
}
// add10 166570
Value f5979(Value m3_42717, Value k_42718, Value P14_42694, Box* t_42710) { 
(void)({ const Value t85147 = get(P14_42694, NM(520), SITE(54092)); ({ const Value t85148[] = {listed({t_42710->v, m3_42717})}; invoke(t85147, NM(2), SITE(54093), t85148, uint32_t(1)); }); });
(void)({ const Value t85149 = get(P14_42694, NM(2115), SITE(54094)); ({ const Value t85150[] = {listed({t_42710->v, k_42718, Value((equal(k_42718, TX(951)) ? 0.0 : (equal(k_42718, TX(673)) ? (-5.0) : 4.0))), Value((equal(k_42718, TX(673)) ? 0.5 : 0.75))})}; invoke(t85149, NM(2), SITE(54095), t85150, uint32_t(1)); }); });
return undefined;
}
// howFar 172481
Value f6009() { Globals& G = *now_; 
if (!truthy(get(G.S36_5579, NM(1783), SITE(54358)))) {
(void)({ Value t85522 = G.S36_5579; ({ const Value t85521 = ((equal(get(G.S36_5579, NM(1019), SITE(54361)), TX(38)) && !looseEqual(({ Value t85519; t85519 = ({ const Value t85520 = G.place8_5582; if (t85520.none()) goto L85518; get(t85520, NM(295), SITE(54362)); }); L85518: t85519; }), null)) ? get(G.place8_5582, NM(295), SITE(54359)) : get(G.S36_5579, NM(337), SITE(54360))); set(t85522, NM(1337), t85521, SITE(54363)); t85521; }); });
}
return undefined;
}
// fuel 83
Value w6125(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value l_43196 = c[0]; 
Value v_43197 = get(get(self, NM(554), SITE(56521)), NM(2330), SITE(56522)); double g_43198 = (equal(v_43197, get(G.VOL_11, NM(2440), SITE(56525))) ? 235.215 : ((equal(v_43197, get(G.VOL_11, NM(2432), SITE(56523))) || less(get(self, NM(135), SITE(56524)), Value(1.0), 0)) ? 282.481 : 0.0));
return (!less(l_43196, Value(0.0), 3) ? TX(2) : (truthy(g_43198) ? (less(l_43196, Value((g_43198 / 99.0)), 0) ? TX(5032) : glue({({ const Value t87416 = Value((g_43198 / num(l_43196))); ({ const Value t87417[] = {Value((((g_43198 / num(l_43196)) < 10.0) ? 1.0 : 0.0))}; invoke(t87416, NM(174), SITE(56526), t87417, uint32_t(1)); }); }), TX(5033)})) : glue({({ const Value t87418 = l_43196; ({ const Value t87419[] = {Value((less(l_43196, Value(99.95), 0) ? 1.0 : 0.0))}; invoke(t87418, NM(174), SITE(56527), t87419, uint32_t(1)); }); }), TX(5034)})));
}
// at14 705
Value f6202(Value i_43431, Value row7_43425, Value cw_43426, Value h4_43423, double ch2_43427, double L3_43424, Value w_43422, double y02_43428) { 
return (truthy(row7_43425) ? listed({Value((num(i_43431) * num(add(cw_43426, Value(14.0))))), Value((num(h4_43423) - ch2_43427))}) : listed({Value((less(i_43431, Value(L3_43424), 0) ? 0.0 : (num(w_43422) - num(cw_43426)))), Value((y02_43428 + (num((less(i_43431, Value(L3_43424), 0) ? i_43431 : Value((num(i_43431) - L3_43424)))) * ch2_43427)))}));
}
// function 975
Value w6239(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const double H6_43612 = num(c.fn->held_()[0]); const Value b_43619 = c.fn->held_()[1]; const Value w_43609 = c.fn->held_()[2]; const Value X_43613 = c.fn->held_()[3]; const Value hi_43614 = c.fn->held_()[4]; const Value best2_43615 = c.fn->held_()[5];  Value n3_43623 = c[0]; Value k_43624 = c[1]; 
double y02_43625 = (H6_43612 * num(add(k_43624, Value(1.0)))); Value Y_43626 = Value(function(w6240, "Y", 1, {Value(y02_43625), k_43624, Value(H6_43612), self}, 2));
(void)({ const Value t88505 = get(G.C_30, NM(48), SITE(57563)); set(b_43619, NM(25), t88505, SITE(57564)); t88505; });
(void)({ const Value t88506 = b_43619; ({ const Value t88507[] = {Value(0.0), Value(y02_43625), w_43609, Value(1.0)}; invoke(t88506, NM(44), SITE(57565), t88507, uint32_t(4)); }); });


if (truthy(get(self, NM(2311), SITE(57566)))) {
(void)({ Value t88508 = get(self, NM(2477), SITE(57567)); Value t88509 = f6243(get(self, NM(2477), SITE(57568)), k_43624); f6241(t88508, t88509, TX(5119), 1.2, listed({Value(3.0), Value(3.0)}), b_43619, X_43613, Y_43626); });
}
Value ys_43629 = f6243(hi_43614, k_43624);
(void)({ Value t88510 = (truthy(k_43624) ? get(G.C_30, NM(899), SITE(57569)) : get(G.C_30, NM(1508), SITE(57570))); f6241(hi_43614, ys_43629, t88510, 2.0, Value(array()), b_43619, X_43613, Y_43626); });
(void)({ const Value t88511[] = {b_43619, n3_43623, Value(0.0), Value(((H6_43612 * num(k_43624)) + 14.0)), Value(12.5)}; call(G.label_52, undefined, t88511, uint32_t(5)); });
(void)({ const Value t88512[] = {b_43619, glue({({ const Value t88513 = G.U_21; ({ const Value t88514[] = {(truthy(k_43624) ? TX(2672) : TX(2669)), element(element(best2_43615, k_43624), 1.0)}; invoke(t88513, NM(77), SITE(57571), t88514, uint32_t(2)); }); }), TX(2706), element(element(best2_43615, k_43624), 0.0)}), Value(44.0), Value(((H6_43612 * num(k_43624)) + 14.0)), Value(13.0), get(G.C_30, NM(37), SITE(57572)), TX(12), Value(600.0)}; call(G.label_52, undefined, t88512, uint32_t(8)); });
return undefined;
}
// live 1992
Value w6329(const Call& c) { (void)c; Value self = c.self;  const Value fuel2_43690 = c.fn->held_()[0]; const Value water5_43689 = c.fn->held_()[1]; const Value clk2_43684 = c.fn->held_()[2]; const Value clamp52_43686 = c.fn->held_()[3]; const Value SANS3_43698 = c.fn->held_()[4]; const Value SOFT8_43702 = c.fn->held_()[5]; const Value TOP13_43706 = c.fn->held_()[6]; const Value bodyOf3_43696 = c.fn->held_()[7]; const Value U2_43695 = c.fn->held_()[8];  Value p_44206 = c[0]; Value S37_44207 = c[1]; Value D9_44208 = c[2]; Value v_44209 = c[3]; 
Value t_44210 = get(v_44209, NM(122), SITE(58410)); Value N8_44211 = TX(5483); Value hub2_44212 = TX(1710);
(void)({ const Value t89912 = listed({({ const Value t89910[] = {t_44210, D9_44208}; call(fuel2_43690, undefined, t89910, uint32_t(2)); }), ({ const Value t89911[] = {t_44210}; call(water5_43689, undefined, t89911, uint32_t(1)); })}); ({ const Value t89913[] = {Value(function(w6330, "", 2, {p_44206, clk2_43684, clamp52_43686, N8_44211, hub2_44212, self}, 2))}; invoke(t89912, NM(21), SITE(58411), t89913, uint32_t(1)); }); });
(void)({ const Value t89919 = listed({listed({TX(5473), ({ const Value t89914 = get(v_44209, NM(101), SITE(58412)); !truthy(t89914) ? t89914 : Value(!truthy(get(t_44210, NM(2321), SITE(58413)))); })}), listed({TX(5473), ({ const Value t89917 = ({ const Value t89915 = get(v_44209, NM(101), SITE(58414)); !truthy(t89915) ? t89915 : get(t_44210, NM(2321), SITE(58415)); }); !truthy(t89917) ? t89917 : Value(less(({ const Value t89916 = get(t_44210, NM(2480), SITE(58416)); truthy(t89916) ? t89916 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(5198), ({ const Value t89918 = get(v_44209, NM(101), SITE(58417)); !truthy(t89918) ? t89918 : Value(!!truthy(get(t_44210, NM(2521), SITE(58418)))); })}), listed({TX(5473), Value(!!truthy(get(t_44210, NM(552), SITE(58419))))})}); ({ const Value t89920[] = {Value(function(w6331, "", 2, {p_44206}, 2))}; invoke(t89919, NM(21), SITE(58420), t89920, uint32_t(1)); }); });
(void)f6254(p_44206, get(v_44209, NM(899), SITE(58421)), Value((-26.0)), Value(38.0), 12.0, 3.0, undefined, undefined, SOFT8_43702);
(void)({ const Value t89921 = p_44206; ({ const Value t89922[] = {get(v_44209, NM(35), SITE(58422)), Value(104.0), Value(12.0), Value(12.0), ({ const Value t89923 = v_44209; ({ const Value t89924[] = {TX(5476), TX(5484)}; invoke(t89923, NM(239), SITE(58423), t89924, uint32_t(2)); }); }), ({ Obj* t89925 = object(2); copyInto(t89925, SANS3_43698); t89925->put(NM(2462), Value(14.0)); Value{t89925}; })}; invoke(t89921, NM(2507), SITE(58424), t89922, uint32_t(6)); }); });
for (Walk t89926(listed({listed({Value((-26.0)), Value(0.0), Value(53.0), ({ const Value t89928[] = {Value(((-128.0) + (256.0 * num(f6259(v_44209, f6255(D9_44208, TOP13_43706, bodyOf3_43696), clamp52_43686, U2_43695)))))}; call(clk2_43684, undefined, t89928, uint32_t(1)); })}), listed({Value(104.0), Value((-8.0)), Value(49.0), ({ const Value t89929 = p_44206; ({ const Value t89930[] = {S37_44207, get(v_44209, NM(0), SITE(58425))}; invoke(t89929, NM(1385), SITE(58426), t89930, uint32_t(2)); }); })})})); t89926.next();) { const Value t89927 = listOf(t89926.now()); Value X_44220 = element(t89927, 0.0); Value y_44221 = element(t89927, 1.0); Value L3_44222 = element(t89927, 2.0); Value w_44223 = element(t89927, 3.0);
{
(void)({ const Value t89931 = p_44206; ({ const Value t89932[] = {X_44220, y_44221, w_44223, TX(5207), L3_44222, Value(3.0), N8_44211, Value(0.0)}; invoke(t89931, NM(552), SITE(58427), t89932, uint32_t(8)); }); });
(void)({ const Value t89933 = p_44206; ({ const Value t89934[] = {X_44220, y_44221, Value(9.0), hub2_44212}; invoke(t89933, NM(231), SITE(58428), t89934, uint32_t(4)); }); });
(void)({ const Value t89935 = p_44206; ({ const Value t89936[] = {X_44220, y_44221, Value(9.0), Value(0.9), TX(5485)}; invoke(t89935, NM(47), SITE(58429), t89936, uint32_t(5)); }); });
}
}
return undefined;
}
// back 3100
Value w6430(const Call& c) { (void)c; Value self = c.self;  const Value clk2_43684 = c.fn->held_()[0]; const Value figured_43714 = c.fn->held_()[1]; const Value U2_43695 = c.fn->held_()[2];  Value p_44928 = c[0]; Value S37_44929 = c[1]; Value D9_44930 = c[2]; 
Value W8_44931 = TX(5741); Value st4_44932 = made(SHAPE(1085), {Value(0.98), Value(0.13), Value(0.45)});
(void)({ const Value t91627 = p_44928; ({ const Value t91628[] = {row({-174.0, 70.0, -170.0, 4.0, -136.0, -58.0, -70.0, -78.0, 70.0, -78.0, 136.0, -58.0, 170.0, 4.0, 174.0, 70.0, 160.0, 86.0, -160.0, 86.0}), row({12.0, 40.0, 50.0, 60.0, 60.0, 50.0, 40.0, 12.0, 12.0, 12.0}), ({ const Value t91629 = p_44928; ({ const Value t91630[] = {Value(0.0), Value((-78.0)), Value(0.0), Value(86.0), TX(5545), TX(5742), TX(245)}; invoke(t91629, NM(1062), SITE(59399), t91630, uint32_t(7)); }); }), TX(5185), Value(1.4)}; invoke(t91627, NM(278), SITE(59400), t91628, uint32_t(5)); }); });
(void)({ const Value t91631 = p_44928; ({ const Value t91632[] = {row({-166.0, 66.0, -161.0, 6.0, -130.0, -50.0, -68.0, -69.0, 68.0, -69.0, 130.0, -50.0, 161.0, 6.0, 166.0, 66.0, 154.0, 76.0, -154.0, 76.0}), row({10.0, 36.0, 46.0, 56.0, 56.0, 46.0, 36.0, 10.0, 9.0, 9.0}), TX(5413), TX(5158), Value(1.2)}; invoke(t91631, NM(278), SITE(59401), t91632, uint32_t(5)); }); });
Value top2_44933 = f6258(Value(240.0), U2_43695); double every_44934 = (less(top2_44933, Value(180.0), 1) ? 40.0 : 20.0);
{ double k_44935 = 0.0;
for (; ({ double t91634 = k_44935; (t91634 <= (num(top2_44933) / 2.0)); }); (k_44935 = (k_44935 + 1.0))) {
if (truthy(Jmod(k_44935, 5.0))) {
{
Value a2_44936 = ({ const Value t91635[] = {Value(((-110.0) + ((440.0 * k_44935) / num(top2_44933))))}; call(clk2_43684, undefined, t91635, uint32_t(1)); }); double c2_44937 = std::cos(num(a2_44936)); double s2_44938 = std::sin(num(a2_44936));
(void)({ const Value t91636 = p_44928; ({ const Value t91637[] = {TX(5743), Value(0.7), Value(((-62.0) + (c2_44937 * 57.0))), Value((14.0 + (s2_44938 * 57.0))), Value(((-62.0) + (c2_44937 * 53.0))), Value((14.0 + (s2_44938 * 53.0)))}; invoke(t91636, NM(48), SITE(59402), t91637, uint32_t(6)); }); });
}
}
} }
(void)({ const Value t91638[] = {p_44928, Value((-62.0)), Value(14.0), Value(57.0), Value(240.0), made(SHAPE(1148), {Value((-110.0)), Value(110.0), Value(6.4), st4_44932, Value(every_44934), listed({Value(0.15), Value(0.09)}), listed({Value(2.2), Value(1.6)}), Value(0.7), Value(0.36)})}; call(figured_43714, undefined, t91638, uint32_t(6)); });
(void)({ const Value t91639 = p_44928; ({ const Value t91640[] = {get(U2_43695, NM(115), SITE(59403)), Value((-62.0)), Value((-7.0)), Value(6.4), W8_44931}; invoke(t91639, NM(596), SITE(59404), t91640, uint32_t(5)); }); });
{ double r_44939 = 0.0;
for (; ({ double t91642 = r_44939; less(Value(t91642), get(S37_44929, NM(288), SITE(59405)), 2); }); (void)(r_44939 = (r_44939 + 100.0))) {
if (truthy(Jmod(r_44939, 500.0))) {
{
Value a2_44940 = ({ const Value t91643 = p_44928; ({ const Value t91644[] = {S37_44929, Value(r_44939)}; invoke(t91643, NM(1385), SITE(59406), t91644, uint32_t(2)); }); }); double c2_44941 = std::cos(num(a2_44940)); double s2_44942 = std::sin(num(a2_44940));
(void)({ const Value t91645 = p_44928; ({ const Value t91646[] = {TX(5743), Value(0.7), Value((62.0 + (c2_44941 * 57.0))), Value((14.0 + (s2_44942 * 57.0))), Value((62.0 + (c2_44941 * 53.0))), Value((14.0 + (s2_44942 * 53.0)))}; invoke(t91645, NM(48), SITE(59407), t91646, uint32_t(6)); }); });
}
}
} }
(void)({ const Value t91647 = p_44928; ({ const Value t91648[] = {S37_44929, Value(57.0), made(SHAPE(1114), {listed({Value(8.5), Value(5.2), Value(0.0)}), listed({Value(2.2), Value(1.6), Value(0.0)}), listed({W8_44931, W8_44931, W8_44931})})}; invoke(t91647, NM(2508), SITE(59408), t91648, uint32_t(3)); }); });
(void)({ const Value t91649 = p_44928; ({ const Value t91650[] = {S37_44929, get(S37_44929, NM(1097), SITE(59409)), get(S37_44929, NM(288), SITE(59410)), Value(47.6), Value(2.2), TX(5744)}; invoke(t91649, NM(901), SITE(59411), t91650, uint32_t(6)); }); });
(void)({ const Value t91651 = p_44928; ({ const Value t91652[] = {S37_44929, Value(40.0), Value(8.4), W8_44931, made(SHAPE(1125), {st4_44932})}; invoke(t91651, NM(2509), SITE(59412), t91652, uint32_t(5)); }); });
(void)({ const Value t91653 = p_44928; ({ const Value t91654[] = {add(add(TX(5175), get(S37_44929, NM(2510), SITE(59413))), TX(2674)), Value(62.0), Value((-7.0)), Value(6.0), W8_44931, made(SHAPE(1115), {Value(46.0)})}; invoke(t91653, NM(596), SITE(59414), t91654, uint32_t(6)); }); });
(void)({ const Value t91655 = get(self, NM(1154), SITE(59415)); ({ const Value t91656[] = {Value(function(w6431, "", 2, {clk2_43684, p_44928, W8_44931, st4_44932}, 2))}; invoke(t91655, NM(21), SITE(59416), t91656, uint32_t(1)); }); });
return undefined;
}
// pump 3824
Value w6447(const Call& c) { (void)c;     Value p_45005 = c[0]; Value x_45006 = c[1]; Value y_45007 = c[2]; Value h4_45008 = c[3]; Value c2_45009 = c[4]; Value w_45010 = c[5]; 
double q2_45011 = (num(h4_45008) / 2.0);
(void)({ const Value t91814 = p_45005; ({ const Value t91815[] = {c2_45009, w_45010, Value((num(x_45006) - (q2_45011 * 0.62))), add(y_45007, Value(q2_45011)), add(x_45006, Value((q2_45011 * 0.3))), add(y_45007, Value(q2_45011))}; invoke(t91814, NM(48), SITE(59508), t91815, uint32_t(6)); }); });
(void)({ const Value t91816 = get(p_45005, NM(7), SITE(59509)); ({ const Value t91817[] = {Value((num(x_45006) - (q2_45011 * 0.5))), Value((num(y_45007) - q2_45011)), Value((q2_45011 * 0.68)), Value((q2_45011 * 2.0))}; invoke(t91816, NM(361), SITE(59510), t91817, uint32_t(4)); }); });
(void)({ const Value t91818 = p_45005; ({ const Value t91819[] = {c2_45009, w_45010, Value((num(x_45006) - (q2_45011 * 0.5))), Value((num(y_45007) - (q2_45011 * 0.2))), add(x_45006, Value((q2_45011 * 0.18))), Value((num(y_45007) - (q2_45011 * 0.2)))}; invoke(t91818, NM(48), SITE(59511), t91819, uint32_t(6)); }); });
(void)({ const Value t91820 = p_45005; ({ const Value t91821[] = {c2_45009, w_45010, add(x_45006, Value((q2_45011 * 0.18))), Value((num(y_45007) - (q2_45011 * 0.1))), add(x_45006, Value((q2_45011 * 0.5))), y_45007, add(x_45006, Value((q2_45011 * 0.5))), add(y_45007, Value((q2_45011 * 0.6))), add(x_45006, Value((q2_45011 * 0.82))), add(y_45007, Value((q2_45011 * 0.6))), add(x_45006, Value((q2_45011 * 0.82))), Value((num(y_45007) - (q2_45011 * 0.45))), add(x_45006, Value((q2_45011 * 0.45))), Value((num(y_45007) - (q2_45011 * 0.85)))}; invoke(t91820, NM(48), SITE(59512), t91821, uint32_t(14)); }); });
return undefined;
}
// star 4023
Value w6466(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Pen_45057 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Box* s2_45170 = box(c[0]); Value px3_45171 = c[1]; Value py2_45172 = c[2]; Value h4_45173 = c[3]; Value on13_45174 = c[4]; Value ghost2_45175 = c[5]; Value t92068 = c[6]; if (t92068.undef()) t92068 = Value(object()); Value o_45176 = t92068; 
if (truthy(({ const Value t92070 = get(self, NM(94), SITE(59675)); !truthy(t92070) ? t92070 : ({ const Value t92069[] = {on13_45174}; call(G.bright_110, undefined, t92069, uint32_t(1)); }); }))) {
(void)({ const Value t92071 = get(self, NM(94), SITE(59676)); ({ const Value t92072[] = {Value(function(w6467, "", 0, {Value(reinterpret_cast<uint64_t>(s2_45170), 0), px3_45171, py2_45172, h4_45173, on13_45174, o_45176, self}, 2))}; invoke(t92071, NM(2), SITE(59677), t92072, uint32_t(1)); }); });
}
Value x_45177 = get(self, NM(7), SITE(59678)); Value n3_45178 = ({ const Value t92073 = get(o_45176, NM(1610), SITE(59679)); truthy(t92073) ? t92073 : Value(0.0); });
(void)(s2_45170->v = Value(toStr(s2_45170->v)));
if (truthy(n3_45178)) {
(void)(s2_45170->v = ({ const Value t92074 = s2_45170->v; ({ const Value t92075[] = {n3_45178, TX(197)}; invoke(t92074, NM(987), SITE(59680), t92075, uint32_t(2)); }); }));
}
double w_45179 = (num(h4_45173) * 0.58); double g_45180 = (num(h4_45173) * 0.24); double th2_45181 = (num(h4_45173) * 0.095); double W8_45182 = ((num(lengthOf(s2_45170->v, SITE(59681))) * (w_45179 + g_45180)) - g_45180); double sl_45183 = 0.12;
(void)({ const Value t92076 = x_45177; invoke(t92076, NM(31), SITE(59682), nullptr, uint32_t(0)); });
(void)({ const Value t92077 = x_45177; ({ const Value t92078[] = {px3_45171, py2_45172}; invoke(t92077, NM(180), SITE(59683), t92078, uint32_t(2)); }); });
if (truthy(get(o_45176, NM(2462), SITE(59684)))) {
(void)({ const Value t92079 = x_45177; ({ const Value t92080[] = {Value(Jmin(1.0, ({ Value t92081 = get(o_45176, NM(2462), SITE(59685)); (num(t92081) / (W8_45182 + (num(h4_45173) * sl_45183))); }))), Value(1.0)}; invoke(t92079, NM(155), SITE(59686), t92080, uint32_t(2)); }); });
}
(void)({ const Value t92082 = x_45177; ({ const Value t92083[] = {Value(1.0), Value(0.0), Value((-sl_45183)), Value(1.0), Value(0.0), Value(0.0)}; invoke(t92082, NM(1498), SITE(59687), t92083, uint32_t(6)); }); });
(void)({ const double t92084 = th2_45181; set(x_45177, NM(162), Value(t92084), SITE(59688)); t92084; });
(void)({ const Value t92085 = TX(666); set(x_45177, NM(157), t92085, SITE(59689)); t92085; });
for (Walk t92086(listed({Value(0.0), Value(1.0)})); t92086.next();) { Value lit6_45184 = t92086.now();
{
Value col_45185 = (truthy(lit6_45184) ? on13_45174 : ghost2_45175);
if (!truthy(col_45185)) {
continue;
}
(void)({ const Value t92087 = col_45185; set(x_45177, NM(158), t92087, SITE(59690)); t92087; });
(void)({ const Value t92088 = x_45177; invoke(t92088, NM(159), SITE(59691), nullptr, uint32_t(0)); });
double p_45186 = ((-W8_45182) / 2.0);
for (Walk t92089(s2_45170->v); t92089.next();) { Value ch2_45187 = t92089.now();
{
double l_45188 = (p_45186 + (th2_45181 / 2.0)); double r_45189 = ((p_45186 + w_45179) - (th2_45181 / 2.0)); double m3_45190 = ((l_45188 + r_45189) / 2.0); double t_45191 = (((-num(h4_45173)) / 2.0) + (th2_45181 / 2.0)); double b_45192 = ((num(h4_45173) / 2.0) - (th2_45181 / 2.0)); double e_45193 = (th2_45181 * 0.7);
(void)f6469(TX(1433), (l_45188 + e_45193), t_45191, (r_45189 - e_45193), t_45191, lit6_45184, x_45177, ch2_45187);
(void)f6469(TX(572), r_45189, (t_45191 + e_45193), r_45189, (-e_45193), lit6_45184, x_45177, ch2_45187);
(void)f6469(TX(1597), r_45189, e_45193, r_45189, (b_45192 - e_45193), lit6_45184, x_45177, ch2_45187);
(void)f6469(TX(5765), (l_45188 + e_45193), b_45192, (r_45189 - e_45193), b_45192, lit6_45184, x_45177, ch2_45187);
(void)f6469(TX(5766), l_45188, e_45193, l_45188, (b_45192 - e_45193), lit6_45184, x_45177, ch2_45187);
(void)f6469(TX(1346), l_45188, (t_45191 + e_45193), l_45188, (-e_45193), lit6_45184, x_45177, ch2_45187);
(void)f6469(TX(1356), (l_45188 + e_45193), 0.0, (m3_45190 - (e_45193 * 0.5)), 0.0, lit6_45184, x_45177, ch2_45187);
(void)f6469(TX(1356), (m3_45190 + (e_45193 * 0.5)), 0.0, (r_45189 - e_45193), 0.0, lit6_45184, x_45177, ch2_45187);
(void)f6469(TX(2489), (l_45188 + e_45193), (t_45191 + (e_45193 * 1.4)), (m3_45190 - (e_45193 * 0.6)), (-e_45193), lit6_45184, x_45177, ch2_45187);
(void)f6469(TX(5767), (m3_45190 + (e_45193 * 0.6)), e_45193, (r_45189 - e_45193), (b_45192 - (e_45193 * 1.4)), lit6_45184, x_45177, ch2_45187);
(void)f6469(TX(1391), (r_45189 - e_45193), (t_45191 + (e_45193 * 1.4)), (m3_45190 + (e_45193 * 0.6)), (-e_45193), lit6_45184, x_45177, ch2_45187);
(void)f6469(TX(1391), (m3_45190 - (e_45193 * 0.6)), e_45193, (l_45188 + e_45193), (b_45192 - (e_45193 * 1.4)), lit6_45184, x_45177, ch2_45187);
(void)f6469(TX(1391), m3_45190, (t_45191 + e_45193), m3_45190, (-e_45193), lit6_45184, x_45177, ch2_45187);
(void)f6469(TX(1391), m3_45190, e_45193, m3_45190, (b_45192 - e_45193), lit6_45184, x_45177, ch2_45187);
(void)(p_45186 = (p_45186 + (w_45179 + g_45180)));
}
}
(void)({ const Value t92090 = x_45177; invoke(t92090, NM(163), SITE(59692), nullptr, uint32_t(0)); });
}
}
(void)({ Value t92092; t92092 = ({ const Value t92093 = _Pen_45057->v; const Value t92094 = get(t92093, NM(476), SITE(59693)); if (t92094.none()) goto L92091; ({ const Value t92095[] = {x_45177, ({ const Value t92096 = s2_45170->v; invoke(t92096, NM(1056), SITE(59694), nullptr, uint32_t(0)); }), Value(((W8_45182 / 2.0) - ((num(lengthOf(({ const Value t92097 = s2_45170->v; invoke(t92097, NM(1056), SITE(59695), nullptr, uint32_t(0)); }), SITE(59696))) * (w_45179 + g_45180)) - g_45180))), Value(((-num(h4_45173)) / 2.0)), Value(((num(lengthOf(({ const Value t92098 = s2_45170->v; invoke(t92098, NM(1056), SITE(59697), nullptr, uint32_t(0)); }), SITE(59698))) * (w_45179 + g_45180)) - g_45180)), h4_45173}; call(t92094, t92093, t92095, uint32_t(6)); }); }); L92091: t92092; });
(void)({ const Value t92099 = x_45177; invoke(t92099, NM(38), SITE(59699), nullptr, uint32_t(0)); });
return undefined;
}
// bowl 4186
Value w6486(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value px3_45285 = c[0]; Value py2_45286 = c[1]; Value r_45287 = c[2]; Value c0_45288 = c[3]; Value c1_45289 = c[4]; 
Value g_45290 = ({ const Value t92243 = get(self, NM(7), SITE(59802)); ({ const Value t92244[] = {px3_45285, Value((num(py2_45286) - (num(r_45287) * 0.3))), Value((num(r_45287) * 0.1)), px3_45285, py2_45286, r_45287}; invoke(t92243, NM(42), SITE(59803), t92244, uint32_t(6)); }); });
(void)({ const Value t92245 = g_45290; ({ const Value t92246[] = {Value(0.0), c0_45288}; invoke(t92245, NM(43), SITE(59804), t92246, uint32_t(2)); }); });
(void)({ const Value t92247 = g_45290; ({ const Value t92248[] = {Value(1.0), c1_45289}; invoke(t92247, NM(43), SITE(59805), t92248, uint32_t(2)); }); });
(void)({ const Value t92249 = self; ({ const Value t92250[] = {px3_45285, py2_45286, r_45287, g_45290}; invoke(t92249, NM(231), SITE(59806), t92250, uint32_t(4)); }); });
return undefined;
}
// function 5811
Value w6642(const Call& c) { Globals& G = *now_; (void)c;   const Value p_46096 = c.fn->held_()[0];  Value f3_46101 = c[0]; Value i_46102 = c[1]; 
Value a2_46103 = ({ const Value t94694[] = {Value(((-76.0) + (num(i_46102) * 38.0)))}; call(G.clk_97, undefined, t94694, uint32_t(1)); });
(void)({ const Value t94695 = p_46096; ({ const Value t94696[] = {Value((std::cos(num(a2_46103)) * 68.0)), Value((4.0 + (std::sin(num(a2_46103)) * 68.0))), Value(11.6), Value((-120.0)), Value(120.0), f3_46101, TX(5203), Value(0.12)}; invoke(t94695, NM(2513), SITE(61356), t94696, uint32_t(8)); }); });
return undefined;
}
// function 6529
Value w6724(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value b_46475 = c.fn->held_()[0]; const Value quiet4_46448 = c.fn->held_()[1]; const Value D9_46440 = c.fn->held_()[2]; const Value S37_46441 = c.fn->held_()[3];  Value k_46476 = c[0]; 
Value p_46477 = ({ const Value t95840[] = {b_46475, k_46476}; construct(G.Pen_107, t95840, uint32_t(2)); });
(void)({ const Value t95841 = get(self, NM(939), SITE(62267)); set(p_46477, NM(295), t95841, SITE(62268)); t95841; });
(void)({ const Value t95842 = quiet4_46448; set(p_46477, NM(2102), t95842, SITE(62269)); t95842; });
(void)({ const Value t95843 = get(D9_46440, NM(533), SITE(62270)); ({ const Value t95844[] = {D9_46440, p_46477, S37_46441, self}; invoke(t95843, NM(226), SITE(62271), t95844, uint32_t(4)); }); });
return undefined;
}
// half5 7404
Value f6811(Value c2_46857) { 
return (truthy(get(c2_46857, NM(4), SITE(62918))) ? Value((num(get(c2_46857, NM(4), SITE(62916))) / 2.0)) : ({ const Value t96532 = get(c2_46857, NM(126), SITE(62917)); truthy(t96532) ? t96532 : Value(0.0); }));
}
// constructor 7461
Value w6832(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value own8_46917 = c[0]; 
(void)({ const Value t96624 = own8_46917; set(self, NM(94), t96624, SITE(63039)); t96624; });
(void)({ const Value t96626 = ({ const Value t96625[] = {null, Value(1.0)}; construct(G.Glass_175, t96625, uint32_t(2)); }); set(self, NM(221), t96626, SITE(63040)); t96626; });
(void)({ const double t96627 = 0.0; set(self, NM(80), Value(t96627), SITE(63041)); t96627; });
(void)({ const Value t96628 = made(SHAPE(1199), {Value(0.0), Value(0.0)}); set(self, NM(167), t96628, SITE(63042)); t96628; });
return self;
}
// function 7795
Value w6872(const Call& c) { (void)c;   const Value v_47159 = c.fn->held_()[0];  Value q2_47162 = c[0]; 
return Value(equal(element(q2_47162, 0.0), v_47159));
}
// open11 8986
Value w7005(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value K_47722 = c.fn->held_()[0];  Value X_47759 = c[0]; 
return ({ const Value t98804 = self; ({ const Value t98805[] = {K_47722, X_47759}; invoke(t98804, NM(371), SITE(64995), t98805, uint32_t(2)); }); });
}
// edges 9055
Value w7008(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_47812 = c[0]; 
Value e_47813 = get(self, NM(187), SITE(65009));
if (less(e_47813, Value(0.02), 0)) {
return undefined;
}
const Value t98839 = K_47812; needObject(t98839); Value c2_47814 = get(t98839, NM(128), SITE(65010)); Value f3_47815 = get(t98839, NM(181), SITE(65011)); Value dz_47816 = get(t98839, NM(285), SITE(65012)); Value PX_47817 = get(t98839, NM(296), SITE(65013)); Value world_47818 = get(t98839, NM(119), SITE(65014)); Value s2_47819 = get(t98839, NM(77), SITE(65015)); Value L3_47820 = get(t98839, NM(171), SITE(65016)); Value css12_47821 = get(t98839, NM(233), SITE(65017)); Value mixc16_47822 = get(t98839, NM(234), SITE(65018)); Value bot_47823 = get(t98839, NM(294), SITE(65019)); Value box10_47824 = get(t98839, NM(82), SITE(65020)); Value right_47825 = get(t98839, NM(300), SITE(65021)); Value yh_47826 = get(t98839, NM(612), SITE(65022)); double w_47827 = (num(right_47825) - num(get(box10_47824, NM(7), SITE(65023)))); double B12_47828 = Jmin(110.0, (w_47827 * 0.2)); Value leaf4_47829 = (truthy(get(get(K_47812, NM(120), SITE(65032)), NM(453), SITE(65033))) ? listed({Value(60.0), Value(60.0), Value(58.0)}) : ({ const Value t98840[] = {({ const Value t98841 = L3_47820; ({ const Value t98842[] = {({ const Value t98843 = K_47812; ({ const Value t98844[] = {({ const Value t98848 = ({ const Value t98845 = K_47812; ({ const Value t98846[] = {get(({ Value t98847 = get(K_47812, NM(372), SITE(65024)); element(t98847, get(get(K_47812, NM(120), SITE(65025)), NM(376), SITE(65026))); }), NM(1406), SITE(65027))}; invoke(t98845, NM(939), SITE(65028), t98846, uint32_t(1)); }); }); truthy(t98848) ? t98848 : listed({Value(116.0), Value(132.0), Value(74.0)}); })}; invoke(t98843, NM(350), SITE(65029), t98844, uint32_t(1)); }); })}; invoke(t98841, NM(267), SITE(65030), t98842, uint32_t(1)); }); }), get(L3_47820, NM(78), SITE(65031)), Value(0.2)}; call(mixc16_47822, undefined, t98840, uint32_t(3)); })); double sm_47830 = (std::fabs(num(get(K_47812, NM(167), SITE(65034)))) * 0.06);
for (Walk t98849(listed({Value(0.0), Value(1.0)})); t98849.next();) { Value sd_47831 = t98849.now();
{
Value x02_47832 = (truthy(sd_47831) ? right_47825 : get(box10_47824, NM(7), SITE(65035))); Value x12_47833 = (truthy(sd_47831) ? Value((num(right_47825) - B12_47828)) : add(get(box10_47824, NM(7), SITE(65036)), Value(B12_47828)));
for (Walk t98850(listed({Value(0.0), Value(1.0)})); t98850.next();) { Value pass2_47834 = t98850.now();
{
Value g_47835 = ({ const Value t98851 = c2_47814; ({ const Value t98852[] = {x02_47832, Value(0.0), x12_47833, Value(0.0)}; invoke(t98851, NM(265), SITE(65037), t98852, uint32_t(4)); }); }); Value col_47836 = (truthy(pass2_47834) ? ({ const Value t98853[] = {leaf4_47829, G.WHITE_261, Value(((0.22 * num(get(L3_47820, NM(263), SITE(65038)))) + 0.06))}; call(mixc16_47822, undefined, t98853, uint32_t(3)); }) : ({ const Value t98854[] = {leaf4_47829, G.BLACK_260, Value(0.6)}; call(mixc16_47822, undefined, t98854, uint32_t(3)); }));
(void)({ const Value t98855 = g_47835; ({ const Value t98856[] = {Value(0.0), ({ const Value t98857[] = {col_47836, Value((0.34 * num(e_47813)))}; call(css12_47821, undefined, t98857, uint32_t(2)); })}; invoke(t98855, NM(43), SITE(65039), t98856, uint32_t(2)); }); });
(void)({ const Value t98858 = g_47835; ({ const Value t98859[] = {Value(1.0), ({ const Value t98860[] = {col_47836, Value(0.0)}; call(css12_47821, undefined, t98860, uint32_t(2)); })}; invoke(t98858, NM(43), SITE(65040), t98859, uint32_t(2)); }); });
(void)({ const Value t98861 = g_47835; set(c2_47814, NM(158), t98861, SITE(65041)); t98861; });
(void)({ const double t98862 = (truthy(pass2_47834) ? 1.2 : 2.0); set(c2_47814, NM(162), Value(t98862), SITE(65042)); t98862; });
(void)({ const Value t98863 = c2_47814; invoke(t98863, NM(159), SITE(65043), nullptr, uint32_t(0)); });
{ Value n3_47837 = pass2_47834;
for (; less(n3_47837, Value(22.0), 0); (void)(n3_47837 = add(n3_47837, Value(2.0)))) {
{
Value y_47838 = ({ const Value t98865[] = {add(yh_47826, Value(10.0)), bot_47823, Value(({ double t98867 = (num(add(n3_47837, Value(0.5))) / 22.0); (t98867 + (0.02 * num(({ const Value t98866[] = {Value(5.0), n3_47837}; call(G.hash_224, undefined, t98866, uint32_t(2)); })))); }))}; call(G.mix3_221, undefined, t98865, uint32_t(3)); }); double z_47839 = Jmax(9.0, (({ double t98868 = (4.6 * num(f3_47815)); (t98868 / (num(y_47838) - num(yh_47826))); }) - num(dz_47816))); double m3_47840 = (num(f3_47815) / num(add(Value(z_47839), dz_47816))); double gap3_47841 = (7.0 + (sm_47830 * 1.6)); double i0_47842 = (std::floor((num(add(s2_47819, Value((truthy(sd_47831) ? ((num(x12_47833) - num(({ const Value t98869[] = {s2_47819, Value(z_47839)}; call(PX_47817, undefined, t98869, uint32_t(2)); }))) / m3_47840) : ((num(x02_47832) - num(({ const Value t98870[] = {s2_47819, Value(z_47839)}; call(PX_47817, undefined, t98870, uint32_t(2)); }))) / m3_47840))))) / gap3_47841)) - 1.0);
{ double i_47843 = i0_47842;
for (; (i_47843 <= ((i0_47842 + std::ceil(((B12_47828 / m3_47840) / gap3_47841))) + 2.0)); (i_47843 = (i_47843 + 1.0))) {
{
Value r_47844 = ({ const Value t98872[] = {get(world_47818, NM(106), SITE(65044)), add(Value(1560.0), n3_47837), Value(i_47843)}; call(G.hash_224, undefined, t98872, uint32_t(3)); });
if (less(r_47844, Value(0.7), 1)) {
continue;
}
double X_47845 = (({ double t98873 = i_47843; (t98873 + (num(r_47844) / 0.7)); }) * gap3_47841); Value a2_47846 = ({ const Value t98874[] = {Value(X_47845), Value(z_47839)}; call(PX_47817, undefined, t98874, uint32_t(2)); }); Value b_47847 = add(a2_47846, Value(((1.5 + (sm_47830 * (0.5 + (0.7 * num(({ const Value t98875[] = {get(world_47818, NM(106), SITE(65045)), Value((1561.0 + (30.0 * num(n3_47837)))), Value(i_47843)}; call(G.hash_224, undefined, t98875, uint32_t(3)); })))))) * m3_47840))); double d_47848 = ({ Value t98880 = ({ const Value t98876 = world_47818; ({ const Value t98877[] = {Value(X_47845)}; invoke(t98876, NM(40), SITE(65046), t98877, uint32_t(1)); }); }); (num(t98880) - num(({ const Value t98878 = world_47818; ({ const Value t98879[] = {s2_47819}; invoke(t98878, NM(40), SITE(65047), t98879, uint32_t(1)); }); }))); }); double yy_47849 = (num(y_47838) - (d_47848 * m3_47840));
if (less(Value(yy_47849), add(yh_47826, Value(6.0)), 0)) {
continue;
}
(void)({ const Value t98881 = c2_47814; ({ const Value t98882[] = {({ const Value t98883[] = {a2_47846, Value(Jmin(num(x02_47832), num(x12_47833))), Value(Jmax(num(x02_47832), num(x12_47833)))}; call(G.clamp4_220, undefined, t98883, uint32_t(3)); }), Value(yy_47849)}; invoke(t98881, NM(166), SITE(65048), t98882, uint32_t(2)); }); });
(void)({ const Value t98884 = c2_47814; ({ const Value t98885[] = {({ const Value t98886[] = {b_47847, Value(Jmin(num(x02_47832), num(x12_47833))), Value(Jmax(num(x02_47832), num(x12_47833)))}; call(G.clamp4_220, undefined, t98886, uint32_t(3)); }), Value(yy_47849)}; invoke(t98884, NM(165), SITE(65049), t98885, uint32_t(2)); }); });
}
} }
}
} }
(void)({ const Value t98887 = c2_47814; invoke(t98887, NM(163), SITE(65050), nullptr, uint32_t(0)); });
}
}
}
}
return undefined;
}
// placeNear 9297
Value w7030(const Call& c) { Globals& G = *now_; (void)c;     Value w_47937 = c[0]; Value a2_47938 = c[1]; Value b_47939 = c[2]; 
return ({ const Value t99000 = ({ const Value t98998 = w_47937; ({ const Value t98999[] = {Value((num(a2_47938) - G.APART_321)), add(b_47939, Value(G.APART_321))}; invoke(t98998, NM(74), SITE(65172), t98999, uint32_t(2)); }); }); ({ const Value t99001[] = {Value(function(w7031, "", 1, {a2_47938, b_47939}, 2))}; invoke(t99000, NM(55), SITE(65173), t99001, uint32_t(1)); }); });
}
// river 11914
Value w7165(const Call& c) { (void)c;     Value K_48571 = c[0]; 
return ({ const Value t100313 = get(({ Value t100311 = get(K_48571, NM(372), SITE(66105)); element(t100311, get(K_48571, NM(373), SITE(66106))); }), NM(421), SITE(66107)); truthy(t100313) ? t100313 : get(({ Value t100312 = get(K_48571, NM(372), SITE(66108)); element(t100312, get(K_48571, NM(375), SITE(66109))); }), NM(421), SITE(66110)); });
}
// lit3 12618
Value w7234(const Call& c) { (void)c;     Value K_48936 = c[0]; Value T4_48937 = c[1]; 
const Value t101183 = K_48936; needObject(t101183); Value c2_48938 = get(t101183, NM(128), SITE(66612)); Value L3_48939 = get(t101183, NM(171), SITE(66613)); Value css12_48940 = get(t101183, NM(233), SITE(66614)); Value mixc16_48941 = get(t101183, NM(234), SITE(66615)); Value v_48942 = ({ const Value t101184 = L3_48939; ({ const Value t101185[] = {Value(0.18)}; invoke(t101184, NM(264), SITE(66616), t101185, uint32_t(1)); }); }); Value base10_48943 = get(T4_48937, NM(240), SITE(66617));
if (less(v_48942, Value(0.02), 0)) {
return T4_48937;
}
Value made4_48944 = construct(global(NM(396), SITE(66618)), nullptr, uint32_t(0)); Value mat5_48945 = Value(function(w7235, "mat5", 2, {base10_48943, made4_48944, mixc16_48941, K_48936, T4_48937, L3_48939, css12_48940, v_48942, c2_48938}, 2));
(void)({ const Value t101186 = get(base10_48943, NM(262), SITE(66619)); set(mat5_48945, NM(262), t101186, SITE(66620)); t101186; });
return ({ Obj* t101187 = object(2); copyInto(t101187, T4_48937); t101187->put(NM(240), mat5_48945); Value{t101187}; });
}
// function 13484
Value w7296(const Call& c) { (void)c;     Value p_49314 = c[0]; Value q2_49315 = c[1]; 
return Value(({ Value t102058 = element(q2_49315, 1.0); (num(t102058) - num(element(p_49314, 1.0))); }));
}
// farm 13495
Value w7298(const Call& c) { Globals& G = *now_; (void)c;     Value K_49324 = c[0]; Value i_49325 = c[1]; Value T4_49326 = c[2]; 
const Value t102070 = T4_49326; needObject(t102070); Value m3_49327 = get(t102070, NM(235), SITE(67206)); Value r_49328 = get(t102070, NM(126), SITE(67207));
(void)({ Value t102072 = get(T4_49326, NM(83), SITE(67208)); Value t102073 = add(get(T4_49326, NM(8), SITE(67209)), Value(1.0)); f231(K_49324, t102072, t102073, m3_49327, made(SHAPE(1250), {Value((14.0 + (4.0 * num(({ const Value t102071[] = {Value(1.0)}; call(r_49328, undefined, t102071, uint32_t(1)); }))))), Value(2.0), get(i_49325, NM(106), SITE(67210)), Value(true), get(T4_49326, NM(240), SITE(67211)), get(T4_49326, NM(48), SITE(67212))})); });
(void)({ const Value t102074[] = {K_49324, ({ Value t102075 = get(T4_49326, NM(83), SITE(67213)); add(t102075, Value((24.0 * num(m3_49327)))); }), add(get(T4_49326, NM(8), SITE(67214)), Value(1.0)), Value((num(m3_49327) * 1.5)), add(get(i_49325, NM(106), SITE(67215)), Value(1.0)), get(T4_49326, NM(240), SITE(67216))}; call(G.hut_549, undefined, t102074, uint32_t(6)); });
if (less(({ const Value t102076[] = {Value(2.0)}; call(r_49328, undefined, t102076, uint32_t(1)); }), Value(0.6), 0)) {
{
const Value t102077 = K_49324; needObject(t102077); Value c2_49329 = get(t102077, NM(128), SITE(67217));
(void)({ const Value t102080 = ({ const Value t102078 = T4_49326; ({ const Value t102079[] = {listed({Value(168.0), Value(166.0), Value(156.0)})}; invoke(t102078, NM(240), SITE(67218), t102079, uint32_t(1)); }); }); set(c2_49329, NM(25), t102080, SITE(67219)); t102080; });
(void)({ const Value t102081 = get(T4_49326, NM(48), SITE(67220)); set(c2_49329, NM(158), t102081, SITE(67221)); t102081; });
(void)({ const Value t102082 = c2_49329; invoke(t102082, NM(159), SITE(67222), nullptr, uint32_t(0)); });
(void)({ const Value t102083 = c2_49329; ({ const Value t102084[] = {Value(({ Value t102085 = get(T4_49326, NM(83), SITE(67223)); (num(t102085) - (6.0 * num(m3_49327))); })), Value(({ Value t102086 = get(T4_49326, NM(8), SITE(67224)); (num(t102086) - (9.0 * num(m3_49327))); })), Value((3.6 * num(m3_49327))), Value((9.4 * num(m3_49327)))}; invoke(t102083, NM(214), SITE(67225), t102084, uint32_t(4)); }); });
(void)({ const Value t102087 = c2_49329; ({ const Value t102088[] = {Value(({ Value t102089 = get(T4_49326, NM(83), SITE(67226)); (num(t102089) - (4.2 * num(m3_49327))); })), Value(({ Value t102090 = get(T4_49326, NM(8), SITE(67227)); (num(t102090) - (9.0 * num(m3_49327))); })), Value((1.8 * num(m3_49327))), Value(M_PI), Value(0.0)}; invoke(t102087, NM(175), SITE(67228), t102088, uint32_t(5)); }); });
(void)({ const Value t102091 = c2_49329; invoke(t102091, NM(161), SITE(67229), nullptr, uint32_t(0)); });
(void)({ const Value t102092 = c2_49329; invoke(t102092, NM(163), SITE(67230), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// q2 13520
Value f7301(Value l_49344, Value f3_49345, Value c2_49337, Value X_49339, Value m3_49338, Value y_49340) { 
(void)({ const Value t102153 = c2_49337; invoke(t102153, NM(159), SITE(67280), nullptr, uint32_t(0)); });
(void)({ const Value t102154 = l_49344; ({ const Value t102155[] = {Value(function(w7302, "", 2, {c2_49337, X_49339, m3_49338, y_49340}, 2))}; invoke(t102154, NM(21), SITE(67281), t102155, uint32_t(1)); }); });
(void)({ const Value t102156 = c2_49337; invoke(t102156, NM(164), SITE(67282), nullptr, uint32_t(0)); });
(void)({ const Value t102157 = f3_49345; set(c2_49337, NM(25), t102157, SITE(67283)); t102157; });
(void)({ const Value t102158 = c2_49337; invoke(t102158, NM(161), SITE(67284), nullptr, uint32_t(0)); });
(void)({ const Value t102159 = c2_49337; invoke(t102159, NM(163), SITE(67285), nullptr, uint32_t(0)); });
return undefined;
}
// cyc 17770
Value w7590(const Call& c) { (void)c;     Value K_51283 = c[0]; Value q2_51284 = c[1]; Value X_51285 = c[2]; Value dir_51286 = c[3]; Value way3_51287 = c[4]; Value i_51288 = c[5]; Value t107676 = c[6]; if (t107676.undef()) t107676 = Value(object()); Value o_51289 = t107676; 
return ({ const Value t107677 = K_51283; ({ const Value t107678[] = {({ Obj* t107679 = object(9); t107679->put(NM(135), TX(1969)); t107679->put(NM(77), X_51285); t107679->put(NM(114), dir_51286); t107679->put(NM(167), Value(4.0)); t107679->put(NM(58), Value(1.8)); t107679->put(NM(267), ({ Value t107680 = listed({TX(6586), TX(6587), TX(6588), TX(6589)}); element(t107680, double(i32(num(i_51288)) & i32(3.0))); })); t107679->put(NM(544), Value((num(way3_51287) * 3.0))); t107679->put(NM(854), Value(less(get(get(K_51283, NM(171), SITE(70963)), NM(352), SITE(70964)), Value(1.0), 1))); copyInto(t107679, o_51289); Value{t107679}; }), get(q2_51284, NM(108), SITE(70965)), Value(function(w7591, "", 1, {K_51283, q2_51284}, 2))}; invoke(t107677, NM(1475), SITE(70966), t107678, uint32_t(3)); }); });
}
// roadworks 18469
Value w7652(const Call& c) { (void)c;     Value K_51714 = c[0]; Value q2_51715 = c[1]; Value T4_51716 = c[2]; 
Value P14_51717 = f126(K_51714, T4_51716, undefined);
{ double e_51718 = 0.0;
for (; (e_51718 < 7.0); (e_51718 = (e_51718 + 1.0))) {
{
double a2_51719 = ((-8.0) + (e_51718 * 2.6));
(void)({ const Value t108877 = P14_51717; ({ const Value t108878[] = {listed({listed({Value((a2_51719 - 0.24)), Value(0.0)}), listed({Value((a2_51719 - 0.06)), Value(0.7)}), listed({Value((a2_51719 + 0.06)), Value(0.7)}), listed({Value((a2_51719 + 0.24)), Value(0.0)})}), listed({Value(216.0), Value(92.0), Value(44.0)})}; invoke(t108877, NM(245), SITE(71714), t108878, uint32_t(2)); }); });
(void)({ const Value t108879 = P14_51717; ({ const Value t108880[] = {Value((a2_51719 - 0.14)), Value(0.3), Value(0.28), Value(0.14), listed({Value(236.0), Value(234.0), Value(226.0)}), Value(false)}; invoke(t108879, NM(82), SITE(71715), t108880, uint32_t(6)); }); });
}
} }
(void)({ const Value t108881 = P14_51717; ({ const Value t108882[] = {listed({listed({Value(3.3), Value(0.75)}), listed({Value(3.3), Value(1.75)}), listed({Value(4.3), Value(1.75)}), listed({Value(4.4), Value(1.25)}), listed({Value(5.2), Value(1.25)}), listed({Value(5.2), Value(1.85)}), listed({Value(7.1), Value(1.75)}), listed({Value(7.1), Value(0.75)})}), listed({Value(222.0), Value(180.0), Value(60.0)})}; invoke(t108881, NM(245), SITE(71716), t108882, uint32_t(2)); }); });
(void)({ const Value t108883 = P14_51717; ({ const Value t108884[] = {Value(4.4), Value(1.25), Value(0.5), Value(0.45), listed({Value(60.0), Value(60.0), Value(62.0)})}; invoke(t108883, NM(82), SITE(71717), t108884, uint32_t(5)); }); });
(void)({ const Value t108885 = P14_51717; ({ const Value t108886[] = {Value(3.4), Value(0.7), Value(0.7), listed({Value(112.0), Value(116.0), Value(118.0)})}; invoke(t108885, NM(231), SITE(71718), t108886, uint32_t(4)); }); });
(void)({ const Value t108887 = P14_51717; ({ const Value t108888[] = {Value(7.0), Value(0.7), Value(0.7), listed({Value(112.0), Value(116.0), Value(118.0)})}; invoke(t108887, NM(231), SITE(71719), t108888, uint32_t(4)); }); });
(void)({ const Value t108889 = P14_51717; ({ const Value t108890[] = {listed({listed({listed({Value(4.4), Value(1.7)}), listed({Value(4.4), Value(2.9)})}), listed({listed({Value(6.2), Value(1.7)}), listed({Value(6.2), Value(2.9)})}), listed({listed({Value(4.1), Value(2.9)}), listed({Value(6.5), Value(2.9)})})}), get(P14_51717, NM(239), SITE(71720)), Value(1.4)}; invoke(t108889, NM(246), SITE(71721), t108890, uint32_t(3)); }); });
if (less(get(get(K_51714, NM(171), SITE(71722)), NM(352), SITE(71723)), Value((-3.0)), 1)) {
{ double e_51720 = 0.0;
for (; (e_51720 < 3.0); (e_51720 = (e_51720 + 1.0))) {
(void)({ const Value t108892 = K_51714; ({ const Value t108893[] = {Value(({ double t108894 = (num(get(q2_51715, NM(77), SITE(71724))) - 6.0); (t108894 + (e_51720 * 3.1)); })), get(q2_51715, NM(108), SITE(71725)), ({ Obj* t108895 = object(8); copyInto(t108895, ({ const Value t108896 = K_51714; ({ const Value t108897[] = {({ Value t108898 = get(q2_51715, NM(110), SITE(71726)); add(t108898, Value(e_51720)); })}; invoke(t108896, NM(353), SITE(71727), t108897, uint32_t(1)); }); })); t108895->put(NM(130), TX(6628)); t108895->put(NM(131), TX(6628)); t108895->put(NM(143), Value(4.0)); t108895->put(NM(144), TX(6629)); t108895->put(NM(113), ({ Value t108899 = listed({TX(625), TX(61), TX(625)}); element(t108899, e_51720); })); t108895->put(NM(57), ({ Value t108900 = listed({TX(626), TX(623), TX(934)}); element(t108900, e_51720); })); t108895->put(NM(114), Value((truthy(double(i32(e_51720) & i32(1.0))) ? (-1.0) : 1.0))); Value{t108895}; })}; invoke(t108892, NM(125), SITE(71728), t108893, uint32_t(3)); }); });
} }
}
if ((std::sin((num(get(K_51714, NM(123), SITE(71729))) * 6.0)) > 0.0)) {
(void)({ const Value t108901 = P14_51717; ({ const Value t108902[] = {Value((-8.0)), Value(0.9), Value(3.0), listed({Value(255.0), Value(180.0), Value(50.0)}), Value(1.0), Value(0.7)}; invoke(t108901, NM(257), SITE(71730), t108902, uint32_t(6)); }); });
}
return undefined;
}
// birch 18600
Value w7667(const Call& c) { (void)c;     Value set7_51783 = c[0]; Value h4_51784 = c[1]; 
return ({ const Value t109059[] = {Value(6.0), Value(function(w7668, "", 1, {h4_51784}, 2))}; call(set7_51783, undefined, t109059, uint32_t(2)); });
}
// rgba 20557
Value w7728(const Call& c) { (void)c;     Value c2_51947 = c[0]; Value a2_51948 = c[1]; 
return glue({TX(85), element(c2_51947, 0.0), TX(1), element(c2_51947, 1.0), TX(1), element(c2_51947, 2.0), TX(1), ({ const Value t109310 = Value(Jmax(0.0, Jmin(1.0, num(a2_51948)))); ({ const Value t109311[] = {Value(3.0)}; invoke(t109310, NM(174), SITE(71924), t109311, uint32_t(1)); }); }), TX(21)});
}
// function 21276
Value w7776(const Call& c) { (void)c;   const Value s2_52079 = c.fn->held_()[0];  Value o_52092 = c[0]; 
return ({ const Value t109759 = ({ const Value t109757 = ({ const Value t109756 = ({ const Value t109755 = ({ const Value t109754 = get(o_52092, NM(2720), SITE(72406)); !truthy(t109754) ? t109754 : Value(less(get(o_52092, NM(114), SITE(72407)), Value(0.0), 1)); }); !truthy(t109755) ? t109755 : Value(!truthy(get(o_52092, NM(523), SITE(72408)))); }); !truthy(t109756) ? t109756 : Value(((num(get(o_52092, NM(77), SITE(72409))) - num(s2_52079)) < 260.0)); }); !truthy(t109757) ? t109757 : Value(((num(get(o_52092, NM(77), SITE(72410))) - num(s2_52079)) > (-650.0))); }); !truthy(t109759) ? t109759 : Value((({ Value t109758 = get(o_52092, NM(77), SITE(72411)); less(t109758, add(s2_52079, Value(30.0)), 0); }) || less(get(o_52092, NM(53), SITE(72412)), Value(0.1), 1))); });
}
// good 21279
Value w7777(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_52093 = c[0]; Value v_52094 = c[1]; Value here3_52095 = c[2]; Value k_52096 = c[3]; 
if (truthy(({ const Value t109763 = ({ const Value t109762 = ({ const Value t109761 = ({ const Value t109760 = get(here3_52095, NM(99), SITE(72413)); truthy(t109760) ? t109760 : get(here3_52095, NM(453), SITE(72414)); }); truthy(t109761) ? t109761 : Value(equal(get(here3_52095, NM(412), SITE(72415)), TX(52))); }); truthy(t109762) ? t109762 : Value(((!equal(k_52096, TX(307)) && !equal(k_52096, TX(309))) && equal(get(here3_52095, NM(412), SITE(72416)), TX(175)))); }); truthy(t109763) ? t109763 : Value(((equal(k_52096, TX(307)) || equal(k_52096, TX(309))) && !truthy(get(get(self, NM(830), SITE(72417)), NM(1071), SITE(72418))))); }))) {
return Value(false);
}
for (Walk t109764(listed({Value((-300.0)), Value(500.0), Value(1000.0), Value(1600.0)})); t109764.next();) { Value a2_52097 = t109764.now();
{
Value c2_52098 = ({ const Value t109765 = get(get(self, NM(830), SITE(72419)), NM(80), SITE(72420)); ({ const Value t109766[] = {add(s2_52093, a2_52097)}; invoke(t109765, NM(53), SITE(72421), t109766, uint32_t(1)); }); });
if (truthy(({ const Value t109769 = ({ const Value t109767 = get(c2_52098, NM(99), SITE(72422)); truthy(t109767) ? t109767 : Value((equal(get(c2_52098, NM(412), SITE(72423)), TX(175)) && equal(k_52096, TX(311)))); }); truthy(t109769) ? t109769 : ({ const Value t109768 = get(c2_52098, NM(453), SITE(72424)); !truthy(t109768) ? t109768 : Value(equal(k_52096, TX(311))); }); }))) {
return Value(false);
}
}
}
return Value(true);
}
// other 21776
Value w7831(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_52379 = c[0]; 
return ({ const Value t110524 = get(get(self, NM(830), SITE(73242)), NM(183), SITE(73243)); ({ const Value t110525[] = {Value(function(w7832, "", 1, {s2_52379}, 2))}; invoke(t110524, NM(55), SITE(73244), t110525, uint32_t(1)); }); });
}
// nose 22340
Value w7882(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_52630 = c[0]; Value dz_52631 = c[1]; 
double d_52632 = (std::fabs(num(dz_52631)) / G.LANE_227); double a2_52633 = ({ double t111180 = ({ Value t111178 = ({ const Value t111177[] = {o_52630, Value(2.0)}; call(G.sway_803, undefined, t111177, uint32_t(2)); }); (num(t111178) * num(get(self, NM(642), SITE(73929)))); }); (t111180 * num(({ const Value t111179 = self; invoke(t111179, NM(2756), SITE(73930), nullptr, uint32_t(0)); }))); }); Value r_52634 = ({ const Value t111181 = self; ({ const Value t111182[] = {o_52630}; invoke(t111181, NM(1589), SITE(73931), t111182, uint32_t(1)); }); }); double k_52635 = 0.98;
return add(({ Value t111186 = ({ const Value t111183 = self; ({ const Value t111184[] = {o_52630, dz_52631, Value(a2_52633)}; invoke(t111183, NM(958), SITE(73932), t111184, uint32_t(3)); }); }); add(t111186, Value(((d_52632 < (((k_52635 * num(r_52634)) * num(r_52634)) / a2_52633)) ? (2.0 * std::sqrt(((d_52632 * k_52635) / a2_52633))) : ({ double t111185 = (d_52632 / num(r_52634)); (t111185 + ((k_52635 * num(r_52634)) / a2_52633)); })))); }), Value(0.04));
}
// when 22720
Value w7926(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_52861 = c[0]; 
Value T4_52862 = get(self, NM(830), SITE(74365)); double d_52863 = ({ Value t111657 = get(o_52861, NM(77), SITE(74366)); (num(t111657) - num(get(T4_52862, NM(77), SITE(74367)))); }); double u_52864 = ({ Value t111659 = get(T4_52862, NM(167), SITE(74368)); (num(t111659) - ({ Value t111658 = get(o_52861, NM(167), SITE(74369)); (num(t111658) * num(get(o_52861, NM(114), SITE(74370)))); })); }); double L3_52865 = (num(({ Value t111660 = get(o_52861, NM(58), SITE(74371)); add(t111660, get(T4_52862, NM(58), SITE(74372))); })) / 2.0);
if ((std::fabs(d_52863) < L3_52865)) {
return listed({Value(0.0), Value(((u_52864 > 0.1) ? ((d_52863 + L3_52865) / u_52864) : 9.0))});
}
if (((d_52863 < 0.0) || (u_52864 < 0.1))) {
return null;
}
return listed({Value(((d_52863 - L3_52865) / u_52864)), Value(((d_52863 + L3_52865) / u_52864))});
}
// ok2 22794
bool f7932(Value c3_52919, double top2_52909, Value no_52908, Value me_52891) { 
if ((less(c3_52919, Value((-0.1)), 0) || less(c3_52919, Value(top2_52909), 1))) {
return false;
}
{ double i_52920 = 0.0;
for (; ({ double t111867 = i_52920; less(Value(t111867), lengthOf(no_52908, SITE(74579)), 0); }); (void)(i_52920 = (i_52920 + 3.0))) {
{
if ((less(c3_52919, add(element(no_52908, i_52920), Value(0.000001)), 1) && less(c3_52919, Value((num(element(no_52908, (i_52920 + 1.0))) - 0.000001)), 0))) {
return false;
}
if ((((less(me_52891, add(element(no_52908, i_52920), Value(0.05)), 2) && less(c3_52919, Value((num(element(no_52908, (i_52920 + 1.0))) - 0.000001)), 3)) && ({ Value t111868 = element(no_52908, (i_52920 + 2.0)); less(t111868, Value((((num(element(no_52908, (i_52920 + 1.0))) - num(me_52891)) / 1.6) + 0.15)), 0); })) || ((less(me_52891, Value((num(element(no_52908, (i_52920 + 1.0))) - 0.05)), 3) && less(c3_52919, add(element(no_52908, i_52920), Value(0.000001)), 2)) && ({ Value t111869 = element(no_52908, (i_52920 + 2.0)); less(t111869, Value((((num(me_52891) - num(element(no_52908, i_52920))) / 1.6) + 0.15)), 0); })))) {
return false;
}
}
} }
return true;
}
// night 23634
Value w8000(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t113112 = c[0]; if (t113112.undef()) t113112 = Value(21.0); Value t_53327 = t113112; 
double h4_53328 = Jmod(num(add(t_53327, Value(24.0))), 24.0);
return ((h4_53328 > 12.0) ? ((h4_53328 < 21.0) ? Value(0.7) : ({ const Value t113113[] = {Value(0.7), Value(0.5), ({ const Value t113114[] = {Value(((h4_53328 - 21.0) / 3.0)), Value(0.0), Value(1.0)}; call(G.clamp4_220, undefined, t113114, uint32_t(3)); })}; call(G.mix3_221, undefined, t113113, uint32_t(3)); })) : ((h4_53328 < 1.0) ? ({ const Value t113115[] = {Value(0.5), Value(0.45), Value(h4_53328)}; call(G.mix3_221, undefined, t113115, uint32_t(3)); }) : ((h4_53328 < 4.0) ? Value(0.45) : ({ const Value t113116[] = {Value(0.45), Value(0.75), ({ const Value t113117[] = {Value(((h4_53328 - 4.0) / 2.0)), Value(0.0), Value(1.0)}; call(G.clamp4_220, undefined, t113117, uint32_t(3)); })}; call(G.mix3_221, undefined, t113116, uint32_t(3)); }))));
}
// function 23748
Value w8007(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value o_53380 = c[0]; 
return Value((((((less(get(o_53380, NM(114), SITE(76148)), Value(0.0), 1) && !truthy(get(o_53380, NM(523), SITE(76149)))) && less(get(o_53380, NM(53), SITE(76150)), Value(0.6), 0)) && ({ Value t113319 = get(o_53380, NM(77), SITE(76151)); less(t113319, get(self, NM(77), SITE(76152)), 1); })) && ({ Value t113320 = get(self, NM(167), SITE(76153)); less(t113320, add(get(o_53380, NM(167), SITE(76154)), Value(0.5)), 1); })) && (({ double t113323 = ({ Value t113321 = get(o_53380, NM(77), SITE(76155)); (num(t113321) - num(get(self, NM(77), SITE(76156)))); }); (t113323 / ({ Value t113322 = get(self, NM(167), SITE(76157)); (num(t113322) - num(get(o_53380, NM(167), SITE(76158)))); })); }) < 9.0)));
}
// siteat 24880
Value w8065(const Call& c) { Globals& G = *now_; (void)c;     Value t_53738 = c[0]; 
Value u_53739 = ({ const Value t114560[] = {t_53738, Value(3.6), Value(0.5)}; call(G.tog_855, undefined, t114560, uint32_t(3)); });
return made(SHAPE(1374), {Value(0.47), Value(0.06), ({ const Value t114561[] = {listed({Value(0.34), Value((-0.26))}), listed({Value(0.15), Value(0.1)}), u_53739}; call(G.mid2_856, undefined, t114561, uint32_t(3)); }), listed({Value(0.3), Value((-0.28))}), listed({listed({Value(0.46), Value(0.0)}), listed({Value(0.38), Value(0.0)})}), Value(0.12)});
}
// sip 24889
Value w8067(const Call& c) { Globals& G = *now_; (void)c;     Value t_53742 = c[0]; 
Value u_53743 = ({ const Value t114564[] = {t_53742, Value(5.0), Value(2.0)}; call(G.tog_855, undefined, t114564, uint32_t(3)); });
return made(SHAPE(1367), {({ const Value t114565[] = {listed({Value(0.28), Value((-0.3))}), listed({Value(0.3), Value((-0.1))}), u_53743}; call(G.mid2_856, undefined, t114565, uint32_t(3)); }), ({ const Value t114566[] = {G.E_858, listed({Value(0.24), Value((-0.2))}), u_53743}; call(G.mid2_856, undefined, t114566, uint32_t(3)); }), Value((0.16 * num(u_53743)))});
}
// board 25024
Value w8148(const Call& c) { (void)c;     Value t_53836 = c[0]; 
return made(SHAPE(608), {listed({Value(0.05), Value((-0.3))}), listed({Value(0.1), Value(0.1)}), Value((-0.05))});
}
// seedOf 26152
Value w8180(const Call& c) { Globals& G = *now_; (void)c;     Value o_53950 = c[0]; 
return Value((truthy(({ const Value t114923 = ({ const Value t114921 = global(NM(1043), SITE(77728)); ({ const Value t114922[] = {Value(num(get(o_53950, NM(49), SITE(77729))))}; invoke(t114921, NM(1222), SITE(77730), t114922, uint32_t(1)); }); }); !truthy(t114923) ? t114923 : Value(!equal(get(o_53950, NM(49), SITE(77731)), null)); })) ? Jmod(num(({ const Value t114912[] = {({ const Value t114913[] = {get(o_53950, NM(49), SITE(77724))}; call(G.abs2_870, undefined, t114913, uint32_t(1)); })}; call(G.floor_874, undefined, t114912, uint32_t(1)); })), 99991.0) : Jmod(num(({ const Value t114914[] = {({ double t114920 = (num(({ const Value t114915 = get(o_53950, NM(135), SITE(77725)); truthy(t114915) ? t114915 : Value(1.0); })) * 7919.0); add(Value(t114920), ({ const Value t114918 = ({ const Value t114916[] = {({ const Value t114917 = get(o_53950, NM(161), SITE(77726)); truthy(t114917) ? t114917 : TX(269); })}; call(G.rgb3_878, undefined, t114916, uint32_t(1)); }); ({ const Value t114919[] = {Value(function(w8181, "", 2, {}, 2)), Value(0.0)}; invoke(t114918, NM(498), SITE(77727), t114919, uint32_t(2)); }); })); })}; call(G.floor_874, undefined, t114914, uint32_t(1)); })), 9973.0)));
}
// furry 27866
Value w8193(const Call& c) { Globals& G = *now_; (void)c;     Value l_54012 = c[0]; Value i_54013 = c[1]; Value j_54014 = c[2]; Value len2_54015 = c[3]; Value gap3_54016 = c[4]; 
Value s2_54017 = Value(array());
{ double n3_54018 = 0.0;
for (; ({ double t115000 = n3_54018; less(Value(t115000), lengthOf(l_54012, SITE(77762)), 0); }); (n3_54018 = (n3_54018 + 1.0))) {
{
Value a2_54019 = element(l_54012, n3_54018); Value b_54020 = element(l_54012, ({ double t115001 = (n3_54018 + 1.0); Jmod(t115001, num(lengthOf(l_54012, SITE(77763)))); }));
if ((less(Value(n3_54018), i_54013, 0) || less(Value(n3_54018), j_54014, 3))) {
{
(void)({ const Value t115002 = s2_54017; ({ const Value t115003[] = {glue({TX(1894), element(a2_54019, 0.0), TX(197), element(a2_54019, 1.0)})}; invoke(t115002, NM(2), SITE(77764), t115003, uint32_t(1)); }); });
continue;
}
}
double d_54021 = ({ double t115006 = ({ Value t115004 = element(b_54020, 0.0); (num(t115004) - num(element(a2_54019, 0.0))); }); Jhypot(t115006, ({ Value t115005 = element(b_54020, 1.0); (num(t115005) - num(element(a2_54019, 1.0))); })); }); Value k_54022 = ({ const Value t115007[] = {Value(1.0), Value(Jround((d_54021 / num(gap3_54016))))}; call(G.max4_920, undefined, t115007, uint32_t(2)); }); double u_54023 = (({ Value t115008 = element(b_54020, 0.0); (num(t115008) - num(element(a2_54019, 0.0))); }) / d_54021); double v_54024 = (({ Value t115009 = element(b_54020, 1.0); (num(t115009) - num(element(a2_54019, 1.0))); }) / d_54021);
{ double e_54025 = 0.0;
for (; less(Value(e_54025), k_54022, 0); (e_54025 = (e_54025 + 1.0))) {
{
Value x_54026 = ({ const Value t115011[] = {element(a2_54019, 0.0), element(b_54020, 0.0), Value((e_54025 / num(k_54022)))}; call(G.mix3_221, undefined, t115011, uint32_t(3)); }); Value y_54027 = ({ const Value t115012[] = {element(a2_54019, 1.0), element(b_54020, 1.0), Value((e_54025 / num(k_54022)))}; call(G.mix3_221, undefined, t115012, uint32_t(3)); }); double h4_54028 = (num(len2_54015) * (0.7 + (0.6 * num(({ const Value t115013[] = {Value(n3_54018), Value(e_54025), Value(5.0)}; call(G.hash_224, undefined, t115013, uint32_t(3)); }))))); double r_54029 = (d_54021 / num(k_54022));
(void)({ const Value t115014 = s2_54017; ({ const Value t115015[] = {glue({TX(1894), ({ const Value t115016 = x_54026; ({ const Value t115017[] = {Value(4.0)}; invoke(t115016, NM(174), SITE(77765), t115017, uint32_t(1)); }); }), TX(197), ({ const Value t115018 = y_54027; ({ const Value t115019[] = {Value(4.0)}; invoke(t115018, NM(174), SITE(77766), t115019, uint32_t(1)); }); }), TX(1525), ({ const Value t115020 = Value((num(add(x_54026, Value(((u_54023 * r_54029) * 0.5)))) - ((v_54024 * h4_54028) * 0.6))); ({ const Value t115021[] = {Value(4.0)}; invoke(t115020, NM(174), SITE(77767), t115021, uint32_t(1)); }); }), TX(197), ({ const Value t115022 = add(add(y_54027, Value(((v_54024 * r_54029) * 0.5))), Value(((u_54023 * h4_54028) * 0.6))); ({ const Value t115023[] = {Value(4.0)}; invoke(t115022, NM(174), SITE(77768), t115023, uint32_t(1)); }); }), TX(197), ({ const Value t115024 = Value((num(add(x_54026, Value(((u_54023 * r_54029) * 1.15)))) - (v_54024 * h4_54028))); ({ const Value t115025[] = {Value(4.0)}; invoke(t115024, NM(174), SITE(77769), t115025, uint32_t(1)); }); }), TX(197), ({ const Value t115026 = add(add(y_54027, Value(((v_54024 * r_54029) * 1.15))), Value((u_54023 * h4_54028))); ({ const Value t115027[] = {Value(4.0)}; invoke(t115026, NM(174), SITE(77770), t115027, uint32_t(1)); }); })})}; invoke(t115014, NM(2), SITE(77771), t115015, uint32_t(1)); }); });
}
} }
}
} }
return add(add(TX(1643), ({ const Value t115030 = ({ const Value t115028 = s2_54017; ({ const Value t115029[] = {TX(2)}; invoke(t115028, NM(17), SITE(77772), t115029, uint32_t(1)); }); }); ({ const Value t115031[] = {Value(1.0)}; invoke(t115030, NM(211), SITE(77773), t115031, uint32_t(1)); }); })), TX(3696));
}
// macaque 28637
Value w8204(const Call& c) { Globals& G = *now_; (void)c;     Value c2_54070 = c[0]; Value x_54071 = c[1]; Value y_54072 = c[2]; Value m3_54073 = c[3]; Value o_54074 = c[4]; 
return f713(c2_54070, x_54071, y_54072, m3_54073, o_54074, get(G.KINDS3_936, NM(2812), SITE(77813)), 0.0);
}
// kerb 29197
Value w8251(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_54259 = c[0]; Value side7_54260 = c[1]; 
Value w_54261 = get(self, NM(4), SITE(78028)); Value c2_54262 = ({ const Value t115426 = w_54261; ({ const Value t115427[] = {X_54259}; invoke(t115426, NM(87), SITE(78029), t115427, uint32_t(1)); }); });
if (truthy(({ const Value t115431 = ({ const Value t115430 = ({ const Value t115429 = ({ const Value t115428 = get(w_54261, NM(92), SITE(78030)); truthy(t115428) ? t115428 : get(self, NM(325), SITE(78031)); }); truthy(t115429) ? t115429 : Value(!truthy(get(get(c2_54262, NM(90), SITE(78032)), NM(99), SITE(78033)))); }); truthy(t115430) ? t115430 : Value(((num(X_54259) - num(get(c2_54262, NM(98), SITE(78034)))) < 420.0)); }); truthy(t115431) ? t115431 : Value(((num(get(c2_54262, NM(75), SITE(78035))) - num(X_54259)) < 420.0)); }))) {
return Value(false);
}
Value q2_54263 = ({ const Value t115432 = w_54261; ({ const Value t115433[] = {X_54259}; invoke(t115432, NM(116), SITE(78036), t115433, uint32_t(1)); }); });
if (less(get(q2_54263, NM(505), SITE(78037)), Value(0.02), 1)) {
return Value(false);
}
for (Walk t115434(({ const Value t115435 = w_54261; ({ const Value t115436[] = {Value((num(X_54259) - 300.0)), add(X_54259, Value(300.0))}; invoke(t115435, NM(74), SITE(78038), t115436, uint32_t(2)); }); })); t115434.next();) { Value i_54264 = t115434.now();
if (((((equal(get(i_54264, NM(56), SITE(78039)), TX(196)) && (std::fabs((num(get(i_54264, NM(77), SITE(78040))) - num(X_54259))) < 55.0)) || ((equal(get(i_54264, NM(56), SITE(78041)), TX(40)) || equal(get(i_54264, NM(56), SITE(78042)), TX(41))) && ({ double t115437 = std::fabs((num(get(i_54264, NM(77), SITE(78043))) - num(X_54259))); less(Value(t115437), add(get(G.STOP_672, NM(100), SITE(78044)), Value(45.0)), 0); }))) || (((equal(get(i_54264, NM(56), SITE(78045)), TX(56)) || equal(get(i_54264, NM(56), SITE(78046)), TX(47))) && less(X_54259, Value((num(get(i_54264, NM(77), SITE(78047))) - 40.0)), 1)) && less(X_54259, add(get(i_54264, NM(75), SITE(78048)), Value(40.0)), 0))) || (((equal(get(i_54264, NM(56), SITE(78049)), TX(172)) && less(get(i_54264, NM(108), SITE(78050)), Value(62.0), 0)) && less(side7_54260, Value(0.0), 0)) && (std::fabs((num(get(i_54264, NM(77), SITE(78051))) - num(X_54259))) < 30.0)))) {
return Value(false);
}
}
return Value(true);
}
// busy3 29750
Value w8334(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return Value((less(lengthOf(get(self, NM(554), SITE(78633)), SITE(78634)), Value(0.0), 1) || less(get(self, NM(2818), SITE(78635)), Value(0.0), 1)));
}
// reach3 31011
Value w8413(const Call& c) { Globals& G = *now_; (void)c;     Value S37_54820 = c[0]; Value name_54821 = c[1]; 
Value w_54822 = ({ const Value t117302 = G.WIDE4_1095; ({ const Value t117303[] = {element(S37_54820, name_54821)}; invoke(t117302, NM(176), SITE(79696), t117303, uint32_t(1)); }); });
if (({ Value t117304 = w_54822; equal(t117304, ({ 0.0; undefined; })); })) {
{
(void)(w_54822 = Value(0.6));
for (Walk t117305(listed({element(S37_54820, name_54821), element(S37_54820, add(name_54821, TX(104)))})); t117305.next();) { Value l_54823 = t117305.now();
for (Walk t117306(({ const Value t117307 = l_54823; truthy(t117307) ? t117307 : Value(array()); })); t117306.next();) { Value g_54824 = t117306.now();
for (Walk t117308((truthy(get(g_54824, NM(208), SITE(79698))) ? get(g_54824, NM(208), SITE(79697)) : listed({g_54824}))); t117308.next();) { Value q2_54825 = t117308.now();
for (Walk t117309(q2_54825); t117309.next();) { Value p_54826 = t117309.now();
(void)(w_54822 = Value(({ Value t117310 = w_54822; double t117311 = (std::fabs(num(element(p_54826, 0.0))) + 0.02); Jmax(Jmax(num(t117310), t117311), (less(lengthOf(p_54826, SITE(79699)), Value(2.0), 1) ? (std::fabs(num(element(p_54826, 2.0))) + 0.02) : 0.0)); })));
}
}
}
}
(void)({ const Value t117312 = G.WIDE4_1095; ({ const Value t117313[] = {element(S37_54820, name_54821), w_54822}; invoke(t117312, NM(179), SITE(79700), t117313, uint32_t(2)); }); });
}
}
return w_54822;
}
// roll4 35640
static Sleeper g8503(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; const Value a2_55097 = c.fn->held_()[0]; const Value b_55098 = c.fn->held_()[1]; const Value S37_55095 = c.fn->held_()[2]; Value x_55100 = c[0]; Value end_55101 = c[1]; 
(void)({ const Value t118740 = TX(1858); set(a2_55097, NM(458), t118740, SITE(80745)); t118740; });
(void)({ const Value t118741 = TX(1858); set(a2_55097, NM(113), t118741, SITE(80746)); t118741; });
double dir_55102 = (less(x_55100, get(a2_55097, NM(7), SITE(80747)), 0) ? (-1.0) : 1.0);
(void)({ const double t118743 = ({ const double t118742 = dir_55102; set(b_55098, NM(114), Value(t118742), SITE(80748)); t118742; }); set(a2_55097, NM(114), Value(t118743), SITE(80749)); t118743; });
while ((((num(x_55100) - num(get(a2_55097, NM(7), SITE(80750)))) * dir_55102) > 0.0)) {
{
Value dt_55103 = (co_await Rest{undefined});
if (truthy(({ const Value t118744 = get(S37_55095, NM(873), SITE(80751)); ({ const Value t118745[] = {add(get(a2_55097, NM(7), SITE(80752)), Value((dir_55102 * 1.2))), get(a2_55097, NM(108), SITE(80753)), get(a2_55097, NM(7), SITE(80754)), get(a2_55097, NM(108), SITE(80755))}; invoke(t118744, NM(941), SITE(80756), t118745, uint32_t(4)); }); }))) {
continue;
}
(void)({ const Value t118746 = a2_55097; const Value t118748 = get(t118746, NM(7), SITE(80757)); const Value t118749 = add(t118748, Value(((dir_55102 * 3.4) * num(dt_55103)))); set(t118746, NM(7), t118749, SITE(80758)); t118749; });
(void)({ const Value t118750 = add(get(a2_55097, NM(7), SITE(80759)), Value((dir_55102 * 0.1))); set(b_55098, NM(7), t118750, SITE(80760)); t118750; });
}
}
co_return undefined;
}
Value w8503(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8503(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// when 35892
Value w8522(const Call& c) { (void)c;     Value N8_55150 = c[0]; Value P14_55151 = c[1]; 
return Value(true);
}
// function 37601
Value w8653(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value guests2_55560 = c.fn->held_()[0];  Value a2_55564 = c[0]; Value z_55565 = c[1]; Value dt_55566 = c[2]; Value now4_55567 = c[3]; Value t121024 = c[4]; if (t121024.undef()) t121024 = z_55565; Value car3_55568 = t121024; 
if (truthy(({ const Value t121025 = get(a2_55564, NM(957), SITE(82483)); !truthy(t121025) ? t121025 : Value(!truthy(get(a2_55564, NM(470), SITE(82484)))); }))) {
(void)({ const Value t121026 = guests2_55560; ({ const Value t121027[] = {get(a2_55564, NM(957), SITE(82485)), z_55565, dt_55566, now4_55567, car3_55568}; invoke(t121026, NM(2232), SITE(82486), t121027, uint32_t(5)); }); });
}
double sg_55569 = ({ const double t121029 = Jsign((less(({ const Value t121028[] = {Value((num(car3_55568) - num(z_55565)))}; call(G.abs7_1162, undefined, t121028, uint32_t(1)); }), Value(0.4), 1) ? (num(get(a2_55564, NM(108), SITE(82487))) - num(car3_55568)) : (num(get(a2_55564, NM(108), SITE(82488))) - num(z_55565)))); truthy(t121029) ? t121029 : 1.0; }); Value to_55570 = ({ Value t121030 = get(a2_55564, NM(108), SITE(82489)); add(t121030, Value(((sg_55569 * 0.8) * num(dt_55566)))); });
if (truthy(({ const bool t121034 = (less(to_55570, Value(24.6), 1) || less(to_55570, Value(7.6), 0)); t121034 ? Value(t121034) : ({ const bool t121033 = !truthy(now4_55567); !t121033 ? Value(t121033) : ({ const Value t121031 = self; ({ const Value t121032[] = {get(a2_55564, NM(7), SITE(82490)), to_55570}; invoke(t121031, NM(981), SITE(82491), t121032, uint32_t(2)); }); }); }); }))) {
return undefined;
}
(void)({ const Value t121035 = to_55570; set(a2_55564, NM(108), t121035, SITE(82492)); t121035; });
(void)({ const double t121036 = 0.7; set(a2_55564, NM(2700), Value(t121036), SITE(82493)); t121036; });
(void)({ Value t121038; t121038 = ({ const Value t121039 = a2_55564; const Value t121040 = get(t121039, NM(1721), SITE(82494)); if (t121040.none()) goto L121037; ({ const Value t121041[] = {Value((0.8 * num(dt_55566))), Value(0.8)}; call(t121040, t121039, t121041, uint32_t(2)); }); }); L121037: t121038; });
return undefined;
}
// bag 38289
Value w8777(const Call& c) { Globals& G = *now_; (void)c;     Value K_56091 = c[0]; Value a2_56092 = c[1]; Value x_56093 = c[2]; Value y_56094 = c[3]; Value m3_56095 = c[4]; Value t_56096 = c[5]; Value line8_56097 = c[6]; 
return ({ const Value t122152 = ({ const Value t122151[] = {K_56091, a2_56092, x_56093, y_56094, m3_56095, line8_56097}; call(G.pen2_1184, undefined, t122151, uint32_t(6)); }); ({ const Value t122153[] = {Value((-0.16)), Value(0.0), Value(0.32), Value(0.3), ({ const Value t122154[] = {({ const Value t122155 = get(a2_56092, NM(149), SITE(83421)); truthy(t122155) ? t122155 : TX(362); })}; call(t_56096, undefined, t122154, uint32_t(1)); })}; invoke(t122152, NM(82), SITE(83422), t122153, uint32_t(5)); }); });
}
// dust 38449
Value w8803(const Call& c) { Globals& G = *now_; (void)c;     Value K_56301 = c[0]; Value a2_56302 = c[1]; Value x_56303 = c[2]; Value y_56304 = c[3]; Value m3_56305 = c[4]; Value t_56306 = c[5]; 
Value P14_56307 = ({ const Value t122459[] = {K_56301, a2_56302, x_56303, y_56304, m3_56305}; call(G.pen2_1184, undefined, t122459, uint32_t(5)); }); double al_56308 = (1.0 - num(({ const Value t122460[] = {Value(({ Value t122462 = get(a2_56302, NM(122), SITE(83572)); (num(t122462) / num(({ const Value t122461 = get(a2_56302, NM(479), SITE(83573)); truthy(t122461) ? t122461 : Value(1.6); }))); }))}; call(G.clamp6_1166, undefined, t122460, uint32_t(1)); })));
(void)({ const Value t122463 = get(K_56301, NM(128), SITE(83574)); invoke(t122463, NM(31), SITE(83575), nullptr, uint32_t(0)); });
{ double i_56309 = 0.0;
for (; (i_56309 < 7.0); (i_56309 = (i_56309 + 1.0))) {
{
(void)({ const double t122465 = (0.34 * al_56308); set(get(K_56301, NM(128), SITE(83576)), NM(45), Value(t122465), SITE(83577)); t122465; });
(void)({ const Value t122466 = P14_56307; ({ const Value t122467[] = {Value(({ double t122470 = ({ double t122468 = ((i_56309 - 3.0) * 0.22); (t122468 * (1.0 + (num(get(a2_56302, NM(122), SITE(83578))) * 0.5))); }); (t122470 + (0.06 * std::sin(({ double t122469 = (num(get(K_56301, NM(123), SITE(83579))) * 20.0); (t122469 + i_56309); })))); })), Value(({ double t122471 = (0.16 + (0.12 * Jmod(i_56309, 3.0))); (t122471 + (num(get(a2_56302, NM(122), SITE(83580))) * 0.1)); })), Value((0.16 + (0.12 * num(get(a2_56302, NM(122), SITE(83581)))))), ({ const Value t122472[] = {TX(6817)}; call(t_56306, undefined, t122472, uint32_t(1)); }), Value(false)}; invoke(t122466, NM(231), SITE(83582), t122467, uint32_t(5)); }); });
}
} }
(void)({ const Value t122473 = get(K_56301, NM(128), SITE(83583)); invoke(t122473, NM(38), SITE(83584), nullptr, uint32_t(0)); });
return undefined;
}
// P9 38984
Value w8837(const Call& c) { Globals& G = *now_; (void)c;     Value t_56519 = c[0]; 
return (truthy(({ const Value t123212 = t_56519; !truthy(t123212) ? t123212 : Value(G.DOM6_1195); })) ? ({ const Value t123211[] = {t_56519}; construct(global(NM(369), SITE(84143)), t123211, uint32_t(1)); }) : t_56519);
}
// see3 39812
Value f8862(double gap3_56664, Value v2_56665, Value L3_56666, Box* t_56662) { 
if (((gap3_56664 < ((-num(L3_56666)) - 0.8)) || less(v2_56665, Value(0.3), 0))) {
return undefined;
}
if ((gap3_56664 < 0.6)) {
{
(void)(t_56662->v = Value(0.0));
return undefined;
}
}
double q2_56667 = (gap3_56664 / num(v2_56665));
if (((((num(v2_56665) * num(v2_56665)) / (2.0 * gap3_56664)) > 6.5) || (q2_56667 < 0.8))) {
(void)(t_56662->v = Value(Jmin(num(t_56662->v), q2_56667)));
}
return undefined;
}
// star 46115
Value w9025(const Call& c) { Globals& G = *now_; (void)c;      
return G.star_6151;
}
// mug 46163
Value w9068(const Call& c) { Globals& G = *now_; (void)c;      
return G.mug_1529;
}
// function 46225
Value w9091(const Call& c) { (void)c;     Value q2_57233 = c[0]; 
return ({ const Value t124605 = get(q2_57233, NM(1558), SITE(85044)); truthy(t124605) ? t124605 : Value(0.0); });
}
// gearbox 51418
Value w9522(const Call& c) { Globals& G = *now_; (void)c;     Value p_60166 = c[0]; Value t130925 = c[1]; if (t130925.undef()) t130925 = Value(object()); Value s2_60167 = t130925; 
if (truthy(get(s2_60167, NM(116), SITE(89489)))) {
{
(void)({ const Value t130926 = p_60166; ({ const Value t130927[] = {TX(6994), ({ const Value t130928 = p_60166; ({ const Value t130929[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.36), listed({Value(0.0), TX(6995)}), listed({Value(1.0), TX(1632)})}; invoke(t130928, NM(236), SITE(89490), t130929, uint32_t(6)); }); })}; invoke(t130926, NM(217), SITE(89491), t130927, uint32_t(2)); }); });
(void)({ const Value t130930 = p_60166; ({ const Value t130931[] = {Value((-0.1)), Value(0.14), Value(0.085), TX(1625)}; invoke(t130930, NM(112), SITE(89492), t130931, uint32_t(4)); }); });
(void)({ const Value t130932 = p_60166; ({ const Value t130933[] = {Value((-0.1)), Value(0.14), Value(0.035), TX(1629)}; invoke(t130932, NM(112), SITE(89493), t130933, uint32_t(4)); }); });
(void)({ const Value t130934 = p_60166; ({ const Value t130935[] = {Value((-0.02)), Value(0.33), Value(0.07), Value(0.05), TX(1636)}; invoke(t130934, NM(126), SITE(89494), t130935, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t130936 = p_60166; ({ const Value t130937[] = {TX(6996), ({ const Value t130938 = p_60166; ({ const Value t130939[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.38), listed({Value(0.0), TX(6995)}), listed({Value(1.0), TX(1632)})}; invoke(t130938, NM(236), SITE(89495), t130939, uint32_t(6)); }); })}; invoke(t130936, NM(217), SITE(89496), t130937, uint32_t(2)); }); });
(void)({ const Value t130940 = p_60166; ({ const Value t130941[] = {Value((-0.4)), Value(0.15), Value(0.07), Value(0.06), G.STEEL3_1494}; invoke(t130940, NM(126), SITE(89497), t130941, uint32_t(5)); }); });
for (Walk t130942(listed({Value((-0.18)), Value((-0.06)), Value(0.06)})); t130942.next();) { Value a2_60168 = t130942.now();
(void)({ const Value t130943 = p_60166; ({ const Value t130944[] = {listed({listed({a2_60168, Value(0.09)}), listed({a2_60168, Value(0.28)})}), TX(6997), Value(0.01)}; invoke(t130943, NM(183), SITE(89498), t130944, uint32_t(3)); }); });
}
(void)({ const Value t130945 = p_60166; ({ const Value t130946[] = {Value((-0.13)), Value(0.28), Value(0.09), Value(0.035), TX(1636)}; invoke(t130945, NM(126), SITE(89499), t130946, uint32_t(5)); }); });
(void)({ const Value t130947 = p_60166; ({ const Value t130948[] = {listed({listed({Value((-0.09)), Value(0.3)}), listed({Value((-0.12)), Value(0.43)})}), G.STEEL3_1494, Value(0.016)}; invoke(t130947, NM(255), SITE(89500), t130948, uint32_t(3)); }); });
(void)({ const Value t130949 = p_60166; ({ const Value t130950[] = {Value((-0.12)), Value(0.44), Value(0.02), G.BLACK5_1499}; invoke(t130949, NM(112), SITE(89501), t130950, uint32_t(4)); }); });
}
}
if (truthy(get(s2_60167, NM(371), SITE(89502)))) {
{
double X_60169 = (truthy(get(s2_60167, NM(116), SITE(89503))) ? 0.2 : 0.3);
(void)({ const Value t130951 = p_60166; ({ const Value t130952[] = {Value(X_60169), Value(0.16), Value(0.045), Value(0.035), G.STEEL3_1494}; invoke(t130951, NM(126), SITE(89504), t130952, uint32_t(5)); }); });
}
}
return undefined;
}
// function 51600
Value w9544(const Call& c) { (void)c;     Value p2_60241 = c[0]; 
return ({ const Value t131231 = p2_60241; ({ const Value t131232[] = {Value(0.0), Value(0.0), Value(0.33), Value(0.02), TX(7033), TX(7034)}; invoke(t131231, NM(126), SITE(89648), t131232, uint32_t(6)); }); });
}
// function 52079
Value w9614(const Call& c) { Globals& G = *now_; (void)c;   const Value G16_60439 = c.fn->held_()[0]; const Value j_60441 = c.fn->held_()[1]; const Value o_60442 = c.fn->held_()[2];  Value p2_60443 = c[0]; 
(void)({ const Value t131784 = p2_60443; ({ const Value t131785[] = {Value((num(get(G16_60439, NM(534), SITE(89951))) - 0.2)), add(Value((0.38 - num(get(G16_60439, NM(126), SITE(89952))))), j_60441), Value(function(w9615, "", 1, {o_60442}, 2))}; invoke(t131784, NM(431), SITE(89953), t131785, uint32_t(3)); }); });
(void)({ const Value t131786 = p2_60443; ({ const Value t131787[] = {listed({listed({add(get(G16_60439, NM(534), SITE(89954)), Value(0.02)), Value((1.18 - num(get(G16_60439, NM(126), SITE(89955)))))}), listed({Value((num(get(G16_60439, NM(534), SITE(89956))) - 0.5)), Value((1.52 - num(get(G16_60439, NM(126), SITE(89957)))))})}), G.INK4_1558, Value(0.05)}; invoke(t131786, NM(183), SITE(89958), t131787, uint32_t(3)); }); });
(void)({ const Value t131788 = p2_60443; ({ const Value t131789[] = {listed({listed({add(get(G16_60439, NM(534), SITE(89959)), Value(0.02)), Value((1.18 - num(get(G16_60439, NM(126), SITE(89960)))))}), listed({Value((num(get(G16_60439, NM(534), SITE(89961))) - 0.5)), Value((1.52 - num(get(G16_60439, NM(126), SITE(89962)))))})}), ({ const Value t131790 = get(o_60442, NM(1021), SITE(89963)); truthy(t131790) ? t131790 : TX(4239); }), Value(0.034)}; invoke(t131788, NM(183), SITE(89964), t131789, uint32_t(3)); }); });
return undefined;
}
// function 52111
Value w9624(const Call& c) { Globals& G = *now_; (void)c;   const bool late3_60464 = truthy(c.fn->held_()[0]);  Value p3_60475 = c[0]; 
(void)({ const Value t131855 = p3_60475; ({ const Value t131856[] = {listed({listed({Value((-1.15)), Value(0.0)}), listed({Value((-1.15)), Value(1.15)})}), TX(1636), Value(0.03)}; invoke(t131855, NM(183), SITE(90006), t131856, uint32_t(3)); }); });
(void)({ const Value t131857 = p3_60475; ({ const Value t131858[] = {listed({listed({Value(1.15), Value(0.0)}), listed({Value(1.15), Value(1.15)})}), TX(1636), Value(0.03)}; invoke(t131857, NM(183), SITE(90007), t131858, uint32_t(3)); }); });
(void)({ const Value t131859 = p3_60475; ({ const Value t131860[] = {Value((-1.2)), Value(0.75), Value(2.4), Value(0.44), f9621(TX(7197), TX(7198), late3_60464), G.INK4_1558, Value(0.01)}; invoke(t131859, NM(126), SITE(90008), t131860, uint32_t(7)); }); });
(void)({ const Value t131861 = p3_60475; ({ const Value t131862[] = {TX(7199), Value(0.0), Value(0.89), Value(0.25), TX(7200)}; invoke(t131861, NM(122), SITE(90009), t131862, uint32_t(5)); }); });
return undefined;
}
// function 54845
Value w9782(const Call& c) { Globals& G = *now_; (void)c;     Value s2_61292 = c[0]; 
return ({ const Value t133415[] = {s2_61292, Value(0.5)}; call(G.branches_1723, undefined, t133415, uint32_t(2)); });
}
// over5 60137
Value w9878(const Call& c) { (void)c;     Value first3_61968 = c[0]; 
return Value(function(w9879, "", 9, {first3_61968}, 2));
}
// function 60612
Value w9947(const Call& c) { (void)c;     Value R3_62302 = c[0]; 
return Value((truthy(get(R3_62302, NM(1823), SITE(92613))) ? 1.0 : 0.0));
}
// species 60908
Value w9983(const Call& c) { Globals& G = *now_; (void)c;     Value r_62427 = c[0]; Value d_62428 = c[1]; Value H6_62429 = c[2]; 
return (less(r_62427, Value(0.5), 0) ? listed({TX(82), Value(8.0), Value(16.0)}) : (less(r_62427, Value(0.74), 0) ? (less(H6_62429, add(get(G.LEVEL3_1813, NM(1512), SITE(92762)), Value(110.0)), 1) ? listed({TX(105), Value(12.0), Value(22.0)}) : listed({TX(7354), Value(11.0), Value(19.0)})) : (less(r_62427, Value(0.84), 0) ? (less(H6_62429, add(get(G.LEVEL3_1813, NM(1512), SITE(92763)), Value(110.0)), 1) ? listed({TX(82), Value(7.0), Value(13.0)}) : listed({TX(106), Value(10.0), Value(16.0)})) : listed({TX(88), Value(1.2), Value(3.0)}))));
}
// day3 61614
Value w10053(const Call& c) { (void)c;     Value e_62743 = c[0]; 
return Value(less(get(e_62743, NM(203), SITE(93177)), Value(0.6), 0));
}
// pane2 62050
Value w10089(const Call& c) { Globals& G = *now_; (void)c;     Value K_62844 = c[0]; Value h4_62845 = c[1]; 
return ({ const Value t137151 = K_62844; ({ const Value t137152[] = {({ const Value t137153 = K_62844; ({ const Value t137154[] = {({ const Value t137155 = K_62844; ({ const Value t137156[] = {({ const Value t137157 = get(K_62844, NM(171), SITE(93309)); ({ const Value t137158[] = {listed({Value(56.0), Value(66.0), Value(74.0)})}; invoke(t137157, NM(267), SITE(93310), t137158, uint32_t(1)); }); }), get(get(K_62844, NM(171), SITE(93311)), NM(78), SITE(93312)), Value(0.3)}; invoke(t137155, NM(234), SITE(93313), t137156, uint32_t(3)); }); }), G.WARM9_1883, Value((0.92 * num(({ const Value t137159 = get(K_62844, NM(171), SITE(93314)); ({ const Value t137160[] = {h4_62845, Value(Jmod((num(h4_62845) * 7.31), 1.0))}; invoke(t137159, NM(269), SITE(93315), t137160, uint32_t(2)); }); }))))}; invoke(t137153, NM(234), SITE(93316), t137154, uint32_t(3)); }); })}; invoke(t137151, NM(233), SITE(93317), t137152, uint32_t(1)); }); });
}
// cowboy 63246
Value w10180(const Call& c) { Globals& G = *now_; (void)c;     Value K_63397 = c[0]; Value s2_63398 = c[1]; 
return ({ Obj* t138811 = object(3); copyInto(t138811, ({ const Value t138812 = K_63397; ({ const Value t138813[] = {s2_63398}; invoke(t138812, NM(353), SITE(94302), t138813, uint32_t(1)); }); })); t138811->put(NM(143), Value(2.0)); t138811->put(NM(144), ({ Value t138814 = G.HATS2_1927; element(t138814, Jmod(num(s2_63398), 4.0)); })); Value{t138811}; });
}
// longhorns 63317
Value w10193(const Call& c) { (void)c;     Value K_63462 = c[0]; Value q2_63463 = c[1]; Value T4_63464 = c[2]; 
(void)({ const Value t138992 = K_63462; ({ const Value t138993[] = {q2_63463, TX(1155), made(SHAPE(1233), {Value(double(i32((3.0 + (num(({ const Value t138994 = T4_63464; ({ const Value t138995[] = {Value(1.0)}; invoke(t138994, NM(126), SITE(94440), t138995, uint32_t(1)); }); })) * 6.0))) | i32(0.0))), Value(20.0), listed({listed({TX(7456), TX(7457)}), listed({TX(7458), TX(7459)}), listed({TX(7460), TX(7461)}), listed({TX(7462), TX(7463)})})})}; invoke(t138992, NM(1446), SITE(94441), t138993, uint32_t(3)); }); });
return undefined;
}
// placed3 64707
Value w10315(const Call& c) { (void)c;     Value things20_64034 = c[0]; 
return ({ const Value t140160 = global(NM(50), SITE(95154)); ({ const Value t140161[] = {({ const Value t140164 = ({ const Value t140162 = global(NM(50), SITE(95155)); ({ const Value t140163[] = {things20_64034}; invoke(t140162, NM(51), SITE(95156), t140163, uint32_t(1)); }); }); ({ const Value t140165[] = {Value(function(w10316, "", 1, {}, 2))}; invoke(t140164, NM(16), SITE(95157), t140165, uint32_t(1)); }); })}; invoke(t140160, NM(1082), SITE(95158), t140161, uint32_t(1)); }); });
}
// function 66628
Value w10465(const Call& c) { (void)c;   const Value b_64782 = c.fn->held_()[0];  Value __64783 = c[0]; Value e_64784 = c[1]; 
return listed({listed({Value(((-16.0) + (num(e_64784) * 3.0))), Value((equal(b_64782, Value(4.1)) ? 1.5 : 4.1))}), listed({Value(((-16.0) + (num(e_64784) * 3.0))), add(b_64782, Value(0.9))})});
}
// manAt 67194
Value w10526(const Call& c) { (void)c;     Value K_65138 = c[0]; Value z_65139 = c[1]; Value x_65140 = c[2]; Value y_65141 = c[3]; Value seed2_65142 = c[4]; Value o_65143 = c[5]; 
Value l_65144 = ({ Obj* t143036 = object(2); copyInto(t143036, ({ const Value t143037 = K_65138; ({ const Value t143038[] = {seed2_65142}; invoke(t143037, NM(353), SITE(96877), t143038, uint32_t(1)); }); })); copyInto(t143036, o_65143); Value{t143036}; });
(void)({ Value t143046 = get(K_65138, NM(128), SITE(96878)); double t143047 = ({ Value t143039 = get(K_65138, NM(181), SITE(96879)); (num(t143039) / num(add(z_65139, get(K_65138, NM(285), SITE(96880))))); }); f523(t143046, x_65140, y_65141, Value(t143047), ({ Obj* t143040 = object(6); copyInto(t143040, l_65144); t143040->put(NM(123), get(K_65138, NM(123), SITE(96881))); t143040->put(NM(133), ({ const Value t143041 = get(l_65144, NM(133), SITE(96882)); truthy(t143041) ? t143041 : TX(303); })); t143040->put(NM(147), get(o_65143, NM(147), SITE(96883))); t143040->put(NM(291), Value(function(w10527, "tint", 1, {K_65138, z_65139}, 2))); t143040->put(NM(48), ({ const Value t143042 = K_65138; ({ const Value t143043[] = {get(K_65138, NM(48), SITE(96884)), Value((0.7 * (1.0 - num(({ const Value t143044 = K_65138; ({ const Value t143045[] = {z_65139}; invoke(t143044, NM(292), SITE(96885), t143045, uint32_t(1)); }); })))))}; invoke(t143042, NM(233), SITE(96886), t143043, uint32_t(2)); }); })); Value{t143040}; })); });
return undefined;
}
// streamliner 67296
Value w10546(const Call& c) { Globals& G = *now_; (void)c;     Value K_65255 = c[0]; Value q2_65256 = c[1]; Value T4_65257 = c[2]; 
Value P14_65258 = f126(K_65255, T4_65257, undefined); Value c2_65259 = ({ Value t143248 = listed({listed({Value(206.0), Value(60.0), Value(44.0)}), listed({Value(226.0), Value(180.0), Value(60.0)}), listed({Value(70.0), Value(120.0), Value(160.0)})}); element(t143248, Jmod(std::fabs(num(get(q2_65256, NM(110), SITE(97031)))), 3.0)); });
(void)({ const Value t143249 = T4_65257; ({ const Value t143250[] = {get(T4_65257, NM(7), SITE(97032)), get(T4_65257, NM(8), SITE(97033)), Value(4.0)}; invoke(t143249, NM(315), SITE(97034), t143250, uint32_t(3)); }); });
(void)({ const Value t143251 = P14_65258; ({ const Value t143252[] = {listed({listed({Value((-4.6)), Value(0.3)}), listed({Value((-4.8)), Value(0.75)}), listed({Value((-3.0)), Value(1.02)}), listed({Value((-0.8)), Value(1.3)}), listed({Value(0.4), Value(1.25)}), listed({Value(4.8), Value(0.42)}), listed({Value(4.8), Value(0.26)})}), c2_65259}; invoke(t143251, NM(245), SITE(97035), t143252, uint32_t(2)); }); });
(void)({ const Value t143253 = P14_65258; ({ const Value t143254[] = {listed({listed({Value((-1.0)), Value(1.2)}), listed({Value((-0.7)), Value(1.42)}), listed({Value(0.1), Value(1.4)}), listed({Value(0.6), Value(1.14)})}), listed({Value(76.0), Value(92.0), Value(102.0)})}; invoke(t143253, NM(245), SITE(97036), t143254, uint32_t(2)); }); });
(void)({ const Value t143255 = P14_65258; ({ const Value t143256[] = {listed({listed({Value((-4.6)), Value(0.8)}), listed({Value((-5.1)), Value(2.0)}), listed({Value((-4.1)), Value(2.0)}), listed({Value((-3.4)), Value(1.0)})}), listed({Value(230.0), Value(226.0), Value(216.0)})}; invoke(t143255, NM(245), SITE(97037), t143256, uint32_t(2)); }); });
(void)({ const Value t143257 = P14_65258; ({ const Value t143258[] = {Value(toStr(Value((17.0 + Jmod(std::fabs(num(get(q2_65256, NM(110), SITE(97038)))), 80.0))))), Value((-1.8)), Value(0.6), Value(0.5), listed({Value(240.0), Value(236.0), Value(224.0)})}; invoke(t143257, NM(37), SITE(97039), t143258, uint32_t(5)); }); });
for (Walk t143259(listed({Value((-3.2)), Value(2.6)})); t143259.next();) { Value a2_65260 = t143259.now();
(void)({ const Value t143260 = P14_65258; ({ const Value t143261[] = {a2_65260, Value(0.3), Value(0.3), listed({Value(44.0), Value(44.0), Value(46.0)})}; invoke(t143260, NM(231), SITE(97040), t143261, uint32_t(4)); }); });
}
if (!truthy(({ const Value t143262[] = {K_65255}; call(G.out5_2062, undefined, t143262, uint32_t(1)); }))) {
return undefined;
}
(void)({ const Value t143263[] = {K_65255, q2_65256, Value((-6.0)), made(SHAPE(4), {TX(625), Value(1.0)})}; call(G.one4_2065, undefined, t143263, uint32_t(4)); });
(void)({ const Value t143264[] = {K_65255, q2_65256, Value(1.6), made(SHAPE(1641), {TX(625), Value((-1.0)), Value(1.0)}), Value(1.0)}; call(G.one4_2065, undefined, t143264, uint32_t(5)); });
(void)({ const Value t143265[] = {K_65255, q2_65256, Value(6.6), made(SHAPE(1655), {Value((-1.0)), TX(623), TX(6804)}), Value(2.0)}; call(G.one4_2065, undefined, t143265, uint32_t(5)); });
return undefined;
}
// lobe 69726
Value w10757(const Call& c) { Globals& G = *now_; (void)c;     Value s2_66434 = c[0]; Value x_66435 = c[1]; Value y_66436 = c[2]; Value rx_66437 = c[3]; Value ry_66438 = c[4]; Value t146210 = c[5]; if (t146210.undef()) t146210 = Value(14.0); Value n3_66439 = t146210; Value t146211 = c[6]; if (t146211.undef()) t146211 = Value(0.16); Value rough_66440 = t146211; 
Value l_66441 = Value(array());
{ double e_66442 = 0.0;
for (; less(Value(e_66442), n3_66439, 0); (e_66442 = (e_66442 + 1.0))) {
{
double a2_66443 = ({ double t146213 = (e_66442 / num(n3_66439)); (t146213 * G.TAU36_2113); }); double k_66444 = ({ double t146217 = (1.0 - num(rough_66440)); (t146217 + ({ double t146216 = ({ double t146215 = (2.0 * num(rough_66440)); (t146215 * num(({ const Value t146214[] = {s2_66434, Value(e_66442), n3_66439}; call(G.hash_224, undefined, t146214, uint32_t(3)); }))); }); (t146216 * (truthy(double(i32(e_66442) & i32(1.0))) ? 0.7 : 1.0)); })); });
(void)({ const Value t146218 = l_66441; ({ const Value t146219[] = {listed({add(x_66435, Value(((std::cos(a2_66443) * num(rx_66437)) * k_66444))), Value(Jmax(0.01, num(add(y_66436, Value(((std::sin(a2_66443) * num(ry_66438)) * k_66444))))))})}; invoke(t146218, NM(2), SITE(98868), t146219, uint32_t(1)); }); });
}
} }
return l_66441;
}
// protea 69933
Value w10813(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t146506[] = {Value(5.0), G.protea_2137}; call(G.set5_2114, undefined, t146506, uint32_t(2)); });
}
// elephants 70285
Value w10844(const Call& c) { Globals& G = *now_; (void)c;     Value K_66817 = c[0]; Value q2_66818 = c[1]; Value T4_66819 = c[2]; 
Value n3_66820 = ({ const Value t146712[] = {T4_66819, Value(1.0), Value(3.0), Value(6.0)}; call(G.some_2159, undefined, t146712, uint32_t(4)); }); Value l_66821 = ({ const Value t146713 = global(NM(154), SITE(99030)); ({ const Value t146714[] = {made(SHAPE(11), {n3_66820}), Value(function(w10845, "", 2, {}, 2))}; invoke(t146713, NM(100), SITE(99031), t146714, uint32_t(2)); }); });
if (less(({ const Value t146715 = T4_66819; ({ const Value t146716[] = {Value(3.0)}; invoke(t146715, NM(126), SITE(99032), t146716, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)f2609(K_66817, q2_66818, T4_66819, l_66821, n3_66820, 6.2, 1.2, 130.0, made(SHAPE(1713), {Value(function(w10846, "each", 1, {K_66817, l_66821, T4_66819}, 2))}));
} else {
(void)({ double t146717 = (6.0 * num(n3_66820)); f2607(K_66817, q2_66818, T4_66819, l_66821, n3_66820, t146717, made(SHAPE(1714), {Value(1.6), Value(0.0), Value(function(w10847, "each", 1, {K_66817}, 2))})); });
}
if (less(({ const Value t146718 = T4_66819; ({ const Value t146719[] = {Value(5.0)}; invoke(t146718, NM(126), SITE(99033), t146719, uint32_t(1)); }); }), Value(0.4), 0)) {
{ double j_66826 = 0.0;
for (; (j_66826 < 3.0); (j_66826 = (j_66826 + 1.0))) {
(void)({ const Value t146721 = K_66817; ({ const Value t146722[] = {TX(871), Value(({ double t146723 = (num(get(q2_66818, NM(77), SITE(99034))) - 8.0); (t146723 + (j_66826 * 1.4)); })), Value((num(get(q2_66818, NM(108), SITE(99035))) - 2.0)), made(SHAPE(1715), {Value(1.0), Value(0.7)})}; invoke(t146721, NM(946), SITE(99036), t146722, uint32_t(4)); }); });
} }
}
return undefined;
}
// each 70356
Value w10864(const Call& c) { (void)c;   const Value K_66890 = c.fn->held_()[0];  Value j_66893 = c[0]; 
return made(SHAPE(1727), {Value(((std::sin(({ double t146852 = (num(get(K_66890, NM(123), SITE(99114))) * 1.4); (t146852 + (num(j_66893) * 2.1)); })) > 0.3) ? 0.8 : 0.0))});
}
// function 70389
Value w10876(const Call& c) { (void)c;   const Value T4_66924 = c.fn->held_()[0];  Value o_66927 = c[0]; 
return ({ const Value t146900 = T4_66924; ({ const Value t146901[] = {o_66927}; invoke(t146900, NM(161), SITE(99148), t146901, uint32_t(1)); }); });
}
// flatWater 70890
Value w10942(const Call& c) { Globals& G = *now_; (void)c;     Value K_67286 = c[0]; Value i_67287 = c[1]; Value a2_67288 = c[2]; Value b_67289 = c[3]; Value z0_67290 = c[4]; Value z1_67291 = c[5]; Value y_67292 = c[6]; Value t147969 = c[7]; if (t147969.undef()) t147969 = Value(0.92); Value al_67293 = t147969; 
const Value t147970 = K_67286; needObject(t147970); Value c2_67294 = get(t147970, NM(128), SITE(99826)); Value L3_67295 = get(t147970, NM(171), SITE(99827)); Value PX_67296 = get(t147970, NM(296), SITE(99828)); Value PY_67297 = get(t147970, NM(297), SITE(99829)); Value h4_67298 = ({ const Value t147973 = y_67292; !t147973.none() ? t147973 : ({ const Value t147971 = get(K_67286, NM(78), SITE(99830)); ({ const Value t147972[] = {get(i_67287, NM(77), SITE(99831)), get(i_67287, NM(108), SITE(99832))}; invoke(t147971, NM(53), SITE(99833), t147972, uint32_t(2)); }); }); });
(void)({ const Value t147974 = c2_67294; invoke(t147974, NM(159), SITE(99834), nullptr, uint32_t(0)); });
{ double e_67299 = 0.0;
for (; (e_67299 <= 14.0); (e_67299 = (e_67299 + 1.0))) {
(void)({ const Value t147976 = c2_67294; ({ const Value t147977[] = {({ const Value t147978[] = {({ Value t147980 = get(i_67287, NM(77), SITE(99835)); add(t147980, ({ const Value t147979[] = {a2_67288, b_67289, Value((e_67299 / 14.0))}; call(G.mix3_221, undefined, t147979, uint32_t(3)); })); }), ({ const Value t147981[] = {Value((num(add(z0_67290, z1_67291)) / 2.0)), z1_67291, Value(std::sin(((e_67299 / 14.0) * M_PI)))}; call(G.mix3_221, undefined, t147981, uint32_t(3)); })}; call(PX_67296, undefined, t147978, uint32_t(2)); }), ({ const Value t147982[] = {h4_67298, ({ const Value t147983[] = {Value((num(add(z0_67290, z1_67291)) / 2.0)), z1_67291, Value(std::sin(((e_67299 / 14.0) * M_PI)))}; call(G.mix3_221, undefined, t147983, uint32_t(3)); })}; call(PY_67297, undefined, t147982, uint32_t(2)); })}; invoke(t147976, NM(165), SITE(99836), t147977, uint32_t(2)); }); });
} }
{ double e_67300 = 14.0;
for (; (e_67300 >= 0.0); (e_67300 = (e_67300 - 1.0))) {
{
Value z_67301 = ({ const Value t147985[] = {Value((num(add(z0_67290, z1_67291)) / 2.0)), z0_67290, Value(std::sin(((e_67300 / 14.0) * M_PI)))}; call(G.mix3_221, undefined, t147985, uint32_t(3)); });
(void)({ const Value t147986 = c2_67294; ({ const Value t147987[] = {({ const Value t147988[] = {({ Value t147990 = get(i_67287, NM(77), SITE(99837)); add(t147990, ({ const Value t147989[] = {a2_67288, b_67289, Value((e_67300 / 14.0))}; call(G.mix3_221, undefined, t147989, uint32_t(3)); })); }), z_67301}; call(PX_67296, undefined, t147988, uint32_t(2)); }), ({ const Value t147991[] = {h4_67298, z_67301}; call(PY_67297, undefined, t147991, uint32_t(2)); })}; invoke(t147986, NM(165), SITE(99838), t147987, uint32_t(2)); }); });
}
} }
(void)({ const Value t147992 = c2_67294; invoke(t147992, NM(164), SITE(99839), nullptr, uint32_t(0)); });
(void)({ const Value t147997 = ({ const Value t147993 = K_67286; ({ const Value t147994[] = {({ const Value t147995 = K_67286; ({ const Value t147996[] = {get(L3_67295, NM(274), SITE(99840)), get(L3_67295, NM(13), SITE(99841)), Value(0.42)}; invoke(t147995, NM(234), SITE(99842), t147996, uint32_t(3)); }); }), al_67293}; invoke(t147993, NM(233), SITE(99843), t147994, uint32_t(2)); }); }); set(c2_67294, NM(25), t147997, SITE(99844)); t147997; });
(void)({ const Value t147998 = c2_67294; invoke(t147998, NM(161), SITE(99845), nullptr, uint32_t(0)); });
return undefined;
}
// function 72302
Value w11071(const Call& c) { (void)c;   const Value P14_67933 = c.fn->held_()[0]; const Value S37_67932 = c.fn->held_()[1]; const Value mat5_67934 = c.fn->held_()[2];   

{ double e_67941 = 0.0;
for (; (e_67941 < 4.0); (e_67941 = (e_67941 + 1.0))) {
(void)({ double t149994 = ((-1.2) + (e_67941 * 0.8)); f11072(t149994, 1.2, 0.95, ((e_67941 == 1.0) ? listed({Value(226.0), Value(190.0), Value(72.0)}) : listed({Value(124.0), Value(152.0), Value(72.0)})), P14_67933, S37_67932, mat5_67934); });
} }
{ double e_67942 = 0.0;
for (; (e_67942 < 5.0); (e_67942 = (e_67942 + 1.0))) {
(void)({ double t149996 = ((-1.7) + (e_67942 * 0.82)); f11072(t149996, 0.3, 1.05, listed({Value((116.0 + (14.0 * double(i32(e_67942) & i32(1.0))))), Value(148.0), Value(70.0)}), P14_67933, S37_67932, mat5_67934); });
} }
return undefined;
}
// function 73872
Value w11203(const Call& c) { (void)c;   Box* w_68522 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* y_68521 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double h4_68525 = num(c.fn->held_()[2]);  Value a2_68526 = c[0]; 
return listed({listed({Value((num(a2_68526) * num(w_68522->v))), y_68521->v}), listed({Value((num(a2_68526) * num(w_68522->v))), add(y_68521->v, Value(h4_68525))})});
}
// stilts 73912
Value w11205(const Call& c) { Globals& G = *now_; (void)c;     Value K_68545 = c[0]; Value i_68546 = c[1]; Value T4_68547 = c[2]; 
const Value t151490 = T4_68547; needObject(t151490); Value r_68548 = get(t151490, NM(126), SITE(102064)); Value P14_68549 = ({ const Value t151491[] = {K_68545, get(T4_68547, NM(83), SITE(102065)), add(get(T4_68547, NM(8), SITE(102066)), Value(1.0)), get(T4_68547, NM(235), SITE(102067)), get(T4_68547, NM(48), SITE(102068))}; call(G.pen5_2238, undefined, t151491, uint32_t(5)); }); double n3_68550 = (2.0 + double(i32((num(({ const Value t151492[] = {Value(1.0)}; call(r_68548, undefined, t151492, uint32_t(1)); })) * 2.6)) | i32(0.0)));
(void)({ const double t151493 = 0.9; set(get(K_68545, NM(128), SITE(102069)), NM(162), Value(t151493), SITE(102070)); t151493; });
double a2_68551 = ((-n3_68550) * 6.0);
(void)({ const Value t151494[] = {K_68545, P14_68549, Value((a2_68551 - 4.0)), Value((9.0 + (3.0 * num(({ const Value t151495[] = {Value(3.0)}; call(r_68548, undefined, t151495, uint32_t(1)); }))))), Value((3.0 + double(i32(num(get(i_68546, NM(106), SITE(102071)))) & i32(3.0)))), ({ const Value t151496 = T4_68547; ({ const Value t151497[] = {listed({Value(94.0), Value(112.0), Value(69.0)})}; invoke(t151496, NM(240), SITE(102072), t151497, uint32_t(1)); }); })}; call(G.plant4_2283, undefined, t151494, uint32_t(6)); });
{ double j_68554 = 0.0;
for (; (j_68554 < n3_68550); (j_68554 = (j_68554 + 1.0))) {
{
double w_68555 = (6.0 + (2.4 * num(({ const Value t151499[] = {Value((10.0 + j_68554))}; call(r_68548, undefined, t151499, uint32_t(1)); }))));
(void)({ double t151501 = a2_68551; double t151502 = (1.8 + (0.7 * num(({ const Value t151500[] = {Value((14.0 + j_68554))}; call(r_68548, undefined, t151500, uint32_t(1)); })))); double t151503 = (30.0 + (j_68554 * 20.0)); f2765(K_68545, P14_68549, t151501, w_68555, t151502, r_68548, t151503, get(T4_68547, NM(240), SITE(102073)), undefined); });
if ((j_68554 == 1.0)) {
(void)({ const Value t151504[] = {K_68545, P14_68549, Value(((a2_68551 + w_68555) + 1.6)), Value((8.0 + (4.0 * num(({ const Value t151505[] = {Value(4.0)}; call(r_68548, undefined, t151505, uint32_t(1)); }))))), Value((5.0 + double(i32(num(get(i_68546, NM(106), SITE(102074)))) & i32(1.0)))), ({ const Value t151506 = T4_68547; ({ const Value t151507[] = {listed({Value(90.0), Value(108.0), Value(67.0)})}; invoke(t151506, NM(240), SITE(102075), t151507, uint32_t(1)); }); })}; call(G.plant4_2283, undefined, t151504, uint32_t(6)); });
}
(void)(a2_68551 = ({ double t151509 = a2_68551; (t151509 + ((w_68555 + 3.0) + (3.0 * num(({ const Value t151508[] = {Value((18.0 + j_68554))}; call(r_68548, undefined, t151508, uint32_t(1)); }))))); }));
}
} }
if (less(get(T4_68547, NM(235), SITE(102076)), Value(2.4), 1)) {
{
{ double e_68556 = 0.0;
for (; (e_68556 < 3.0); (e_68556 = (e_68556 + 1.0))) {
(void)({ const Value t151511 = P14_68549; ({ const Value t151512[] = {listed({listed({Value(((((-n3_68550) * 6.0) + 1.0) + (e_68556 * 0.9))), Value(0.0)}), listed({Value(((((-n3_68550) * 6.0) + 0.5) + (e_68556 * 0.9))), Value(0.5), Value(((((-n3_68550) * 6.0) + 1.1) + (e_68556 * 0.9))), Value(0.9)}), listed({Value(((((-n3_68550) * 6.0) + 1.5) + (e_68556 * 0.9))), Value(0.9)}), listed({Value(((((-n3_68550) * 6.0) + 2.0) + (e_68556 * 0.9))), Value(0.5), Value(((((-n3_68550) * 6.0) + 1.5) + (e_68556 * 0.9))), Value(0.0)})}), ({ const Value t151513 = T4_68547; ({ const Value t151514[] = {listed({Value(140.0), Value(92.0), Value(66.0)})}; invoke(t151513, NM(240), SITE(102077), t151514, uint32_t(1)); }); })}; invoke(t151511, NM(481), SITE(102078), t151512, uint32_t(2)); }); });
} }
(void)({ const Value t151515[] = {K_68545, P14_68549, Value(a2_68551), Value((a2_68551 + 5.0)), Value(1.9), get(i_68546, NM(106), SITE(102079)), get(T4_68547, NM(240), SITE(102080))}; call(G.washing_2284, undefined, t151515, uint32_t(7)); });
if (less(get(get(K_68545, NM(120), SITE(102081)), NM(103), SITE(102082)), Value(0.4), 0)) {
(void)({ const Value t151516[] = {K_68545, Value(((num(get(i_68546, NM(77), SITE(102083))) - (n3_68550 * 6.0)) - 1.5)), Value((num(get(i_68546, NM(108), SITE(102084))) - 1.0)), Value(Jmod(num(get(i_68546, NM(106), SITE(102085))), 91.0)), made(SHAPE(4), {TX(625), Value(1.0)})}; call(G.farmer_2282, undefined, t151516, uint32_t(5)); });
}
}
}
if (less(get(get(K_68545, NM(171), SITE(102086)), NM(203), SITE(102087)), Value(0.01), 1)) {
(void)({ const Value t151517[] = {K_68545, P14_68549, listed({listed({Value((((-n3_68550) * 6.0) + 2.0)), Value(2.4)}), listed({Value((a2_68551 - 6.0)), Value(2.6)})}), G.KEROSENE_2275, Value(1.0), Value(2.4)}; call(G.lampRow_2289, undefined, t151517, uint32_t(6)); });
}
const Value t151518 = K_68545; needObject(t151518); Value c2_68552 = get(t151518, NM(128), SITE(102088)); Value time_68553 = get(t151518, NM(123), SITE(102089));
if (less(({ const Value t151519[] = {Value(6.0)}; call(r_68548, undefined, t151519, uint32_t(1)); }), Value(0.6), 0)) {
{ double e_68557 = 0.0;
for (; (e_68557 < 5.0); (e_68557 = (e_68557 + 1.0))) {
{
Value u_68558 = f58(time_68553, 0.07, e_68557, Value(5.0), undefined);
(void)({ const Value t151525 = ({ const Value t151521 = K_68545; ({ const Value t151522[] = {({ const Value t151523 = K_68545; ({ const Value t151524[] = {get(get(K_68545, NM(171), SITE(102090)), NM(274), SITE(102091)), get(get(K_68545, NM(171), SITE(102092)), NM(48), SITE(102093)), Value(0.3)}; invoke(t151523, NM(234), SITE(102094), t151524, uint32_t(3)); }); }), Value((0.2 * (1.0 - num(u_68558))))}; invoke(t151521, NM(233), SITE(102095), t151522, uint32_t(2)); }); }); set(c2_68552, NM(25), t151525, SITE(102096)); t151525; });
(void)({ const Value t151526 = c2_68552; invoke(t151526, NM(159), SITE(102097), nullptr, uint32_t(0)); });
(void)({ const Value t151527 = c2_68552; ({ const Value t151528[] = {({ const Value t151529 = P14_68549; ({ const Value t151530[] = {Value(((((-n3_68550) * 6.0) + 5.0) + (num(u_68558) * 5.0)))}; invoke(t151529, NM(83), SITE(102098), t151530, uint32_t(1)); }); }), ({ const Value t151531 = P14_68549; ({ const Value t151532[] = {Value((5.6 + (num(u_68558) * 7.0)))}; invoke(t151531, NM(241), SITE(102099), t151532, uint32_t(1)); }); }), Value(({ double t151533 = (0.4 + (num(u_68558) * 1.7)); (t151533 * num(get(T4_68547, NM(235), SITE(102100)))); })), Value(0.0), Value(G.TAU39_2227)}; invoke(t151527, NM(175), SITE(102101), t151528, uint32_t(5)); }); });
(void)({ const Value t151534 = c2_68552; invoke(t151534, NM(161), SITE(102102), nullptr, uint32_t(0)); });
}
} }
}
return undefined;
}
// function 74101
Value w11216(const Call& c) { (void)c;   Box* j_68670 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_68673 = c[0]; 
return Value(function(w11217, "", 2, {q2_68673, Value(reinterpret_cast<uint64_t>(j_68670), 0)}, 2));
}
// fleet 74247
Value w11227(const Call& c) { Globals& G = *now_; (void)c;     Value K_68787 = c[0]; Value i_68788 = c[1]; Value T4_68789 = c[2]; 
const Value t152295 = T4_68789; needObject(t152295); Value r_68790 = get(t152295, NM(126), SITE(102591)); const Value t152296 = K_68787; needObject(t152296); Value c2_68791 = get(t152296, NM(128), SITE(102592)); Value css12_68792 = get(t152296, NM(233), SITE(102593)); Value L3_68793 = get(t152296, NM(171), SITE(102594)); double n3_68794 = 5.0;
{ double j_68795 = 0.0;
for (; (j_68795 < n3_68794); (j_68795 = (j_68795 + 1.0))) {
{
Value z_68796 = ({ Value t152298 = get(i_68788, NM(108), SITE(102595)); add(t152298, Value((truthy(double(i32(j_68795) & i32(1.0))) ? (-22.0) : 8.0))); }); double m3_68797 = ({ Value t152299 = get(K_68787, NM(181), SITE(102596)); (num(t152299) / num(add(z_68796, get(K_68787, NM(285), SITE(102597))))); }); Value P14_68798 = ({ const Value t152300[] = {K_68787, ({ const Value t152301 = K_68787; ({ const Value t152302[] = {({ Value t152305 = ({ Value t152303 = get(i_68788, NM(77), SITE(102598)); add(t152303, Value(((j_68795 - (n3_68794 / 2.0)) * 21.0))); }); add(t152305, Value((6.0 * num(({ const Value t152304[] = {Value(j_68795)}; call(r_68790, undefined, t152304, uint32_t(1)); }))))); }), z_68796}; invoke(t152301, NM(296), SITE(102599), t152302, uint32_t(2)); }); }), ({ Value t152309 = ({ const Value t152306 = K_68787; ({ const Value t152307[] = {Value(0.0), z_68796}; invoke(t152306, NM(297), SITE(102600), t152307, uint32_t(2)); }); }); add(t152309, Value((std::sin(({ double t152308 = (num(get(K_68787, NM(123), SITE(102601))) * 0.8); (t152308 + (j_68795 * 2.0)); })) * 0.5))); }), Value(m3_68797), get(T4_68789, NM(48), SITE(102602)), Value((less(({ const Value t152310[] = {Value((10.0 + j_68795))}; call(r_68790, undefined, t152310, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.pen5_2238, undefined, t152300, uint32_t(6)); });
(void)({ const double t152311 = 0.9; set(c2_68791, NM(162), Value(t152311), SITE(102603)); t152311; });
(void)({ const Value t152312[] = {K_68787, ({ const Value t152313 = P14_68798; ({ const Value t152314[] = {Value(0.0)}; invoke(t152313, NM(83), SITE(102604), t152314, uint32_t(1)); }); }), ({ const Value t152315 = P14_68798; ({ const Value t152316[] = {Value(0.0)}; invoke(t152315, NM(241), SITE(102605), t152316, uint32_t(1)); }); }), Value((13.0 * m3_68797)), Value((0.8 * m3_68797))}; call(G.mirrorOf_2286, undefined, t152312, uint32_t(5)); });
(void)({ const Value t152317 = P14_68798; ({ const Value t152318[] = {listed({listed({Value((-7.4)), Value(2.4)}), listed({Value((-6.8)), Value(0.0), Value((-5.0)), Value((-0.1))}), listed({Value(4.6), Value((-0.1))}), listed({Value(6.6), Value(0.4), Value(8.4), Value(3.2)}), listed({Value(5.4), Value(1.9)}), listed({Value((-5.0)), Value(1.7)})}), ({ const Value t152319 = T4_68789; ({ const Value t152320[] = {({ Value t152322 = listed({listed({Value(60.0), Value(112.0), Value(150.0)}), listed({Value(64.0), Value(128.0), Value(120.0)}), listed({Value(52.0), Value(92.0), Value(138.0)})}); element(t152322, double(i32((num(({ const Value t152321[] = {Value((20.0 + j_68795))}; call(r_68790, undefined, t152321, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t152319, NM(240), SITE(102606), t152320, uint32_t(1)); }); })}; invoke(t152317, NM(481), SITE(102607), t152318, uint32_t(2)); }); });
(void)({ const Value t152323 = P14_68798; ({ const Value t152324[] = {listed({listed({listed({Value((-7.2)), Value(1.9)}), listed({Value((-5.0)), Value(1.3)}), listed({Value(5.0), Value(1.4)}), listed({Value(7.8), Value(2.6)})})}), ({ const Value t152325 = T4_68789; ({ const Value t152326[] = {listed({Value(192.0), Value(70.0), Value(54.0)})}; invoke(t152325, NM(240), SITE(102608), t152326, uint32_t(1)); }); }), Value(Jmax(1.1, (0.24 * m3_68797)))}; invoke(t152323, NM(246), SITE(102609), t152324, uint32_t(3)); }); });
(void)({ const Value t152327 = P14_68798; ({ const Value t152328[] = {Value((-4.8)), Value(1.7), Value(3.6), Value(2.4), ({ const Value t152329 = T4_68789; ({ const Value t152330[] = {listed({Value(196.0), Value(176.0), Value(120.0)})}; invoke(t152329, NM(240), SITE(102610), t152330, uint32_t(1)); }); })}; invoke(t152327, NM(82), SITE(102611), t152328, uint32_t(5)); }); });
(void)({ const Value t152331 = P14_68798; ({ const Value t152332[] = {Value((-5.2)), Value(4.0), Value(4.4), Value(0.25), ({ const Value t152333 = T4_68789; ({ const Value t152334[] = {listed({Value(150.0), Value(80.0), Value(60.0)})}; invoke(t152333, NM(240), SITE(102612), t152334, uint32_t(1)); }); })}; invoke(t152331, NM(82), SITE(102613), t152332, uint32_t(5)); }); });
(void)({ const Value t152335 = P14_68798; ({ const Value t152336[] = {Value((-4.3)), Value(2.7), Value(1.0), Value(0.8), ({ const Value t152337[] = {K_68787, Value(0.1), G.KEROSENE_2275}; call(G.pane3_2237, undefined, t152337, uint32_t(3)); })}; invoke(t152335, NM(82), SITE(102614), t152336, uint32_t(5)); }); });
(void)({ const Value t152338 = P14_68798; ({ const Value t152339[] = {Value((-2.9)), Value(2.7), Value(1.0), Value(0.8), ({ const Value t152340[] = {K_68787, Value(0.1), G.KEROSENE_2275}; call(G.pane3_2237, undefined, t152340, uint32_t(3)); })}; invoke(t152338, NM(82), SITE(102615), t152339, uint32_t(5)); }); });
(void)({ const Value t152341 = P14_68798; ({ const Value t152342[] = {listed({listed({listed({Value(1.0), Value(1.6)}), listed({Value(1.0), Value(8.4)})}), listed({listed({Value(1.0), Value(7.6)}), listed({Value(7.6), Value(3.0)})}), listed({listed({Value(1.0), Value(7.6)}), listed({Value((-5.0)), Value(4.2)})}), listed({listed({Value(1.0), Value(3.0)}), listed({Value(5.4), Value(6.0)})})}), null, Value(0.8)}; invoke(t152341, NM(246), SITE(102616), t152342, uint32_t(3)); }); });
(void)({ const Value t152343 = P14_68798; ({ const Value t152344[] = {listed({listed({Value(1.0), Value(8.4)}), listed({Value(1.0), Value(7.4)}), listed({Value((2.4 + (0.2 * std::sin(({ double t152345 = (num(get(K_68787, NM(123), SITE(102617))) * 3.0); (t152345 + j_68795); }))))), Value(7.7)}), listed({Value(2.4), Value(8.3)})}), ({ const Value t152346 = T4_68789; ({ const Value t152347[] = {listed({Value(200.0), Value(52.0), Value(44.0)})}; invoke(t152346, NM(240), SITE(102618), t152347, uint32_t(1)); }); }), Value(false)}; invoke(t152343, NM(245), SITE(102619), t152344, uint32_t(3)); }); });
(void)({ const Value t152348 = P14_68798; ({ const Value t152349[] = {Value(6.6), Value(1.9), Value(0.26), ({ const Value t152350 = T4_68789; ({ const Value t152351[] = {listed({Value(226.0), Value(220.0), Value(200.0)})}; invoke(t152350, NM(240), SITE(102620), t152351, uint32_t(1)); }); })}; invoke(t152348, NM(231), SITE(102621), t152349, uint32_t(4)); }); });
(void)({ const Value t152352 = P14_68798; ({ const Value t152353[] = {Value(6.7), Value(1.9), Value(0.12), ({ const Value t152354 = T4_68789; ({ const Value t152355[] = {listed({Value(24.0), Value(24.0), Value(26.0)})}; invoke(t152354, NM(240), SITE(102622), t152355, uint32_t(1)); }); }), Value(false)}; invoke(t152352, NM(231), SITE(102623), t152353, uint32_t(5)); }); });
if (less(get(L3_68793, NM(203), SITE(102624)), Value(0.01), 1)) {
(void)({ const Value t152356[] = {K_68787, P14_68798, listed({listed({Value((-3.0)), Value(4.5)}), listed({Value(1.0), Value(6.4)})}), (truthy(Jmod(j_68795, 2.0)) ? G.WARM12_2229 : get(G.NEON3_2233, NM(71), SITE(102625))), Value(1.0), Value(2.4)}; call(G.lampRow_2289, undefined, t152356, uint32_t(6)); });
}
}
} }
{ double j_68799 = 0.0;
for (; (j_68799 < 3.0); (j_68799 = (j_68799 + 1.0))) {
{
double z_68800 = (num(get(i_68788, NM(108), SITE(102626))) - 45.0); Value P14_68801 = ({ const Value t152358[] = {K_68787, ({ const Value t152359 = K_68787; ({ const Value t152360[] = {Value(({ double t152363 = ({ double t152361 = (num(get(i_68788, NM(77), SITE(102627))) - 14.0); (t152361 + (j_68799 * 14.0)); }); (t152363 + (6.0 * std::sin(({ double t152362 = (num(get(K_68787, NM(123), SITE(102628))) * 0.05); (t152362 + j_68799); })))); })), Value(z_68800)}; invoke(t152359, NM(296), SITE(102629), t152360, uint32_t(2)); }); }), ({ const Value t152364 = K_68787; ({ const Value t152365[] = {Value(0.0), Value(z_68800)}; invoke(t152364, NM(297), SITE(102630), t152365, uint32_t(2)); }); }), Value(({ Value t152366 = get(K_68787, NM(181), SITE(102631)); (num(t152366) / num(add(Value(z_68800), get(K_68787, NM(285), SITE(102632))))); })), get(T4_68789, NM(48), SITE(102633))}; call(G.pen5_2238, undefined, t152358, uint32_t(5)); });
(void)({ const Value t152367 = P14_68801; ({ const Value t152368[] = {listed({listed({Value((-1.0)), Value(0.8)}), listed({Value((-1.0)), Value((-0.1)), Value(0.0), Value((-0.1))}), listed({Value(1.0), Value((-0.1)), Value(1.0), Value(0.8)})}), ({ const Value t152369 = T4_68789; ({ const Value t152370[] = {listed({Value(172.0), Value(136.0), Value(92.0)})}; invoke(t152369, NM(240), SITE(102634), t152370, uint32_t(1)); }); })}; invoke(t152367, NM(481), SITE(102635), t152368, uint32_t(2)); }); });
}
} }
(void)({ css12_68792; undefined; });
return undefined;
}
// function 74347
Value w11232(const Call& c) { (void)c;     Value a2_68855 = c[0]; 
return listed({listed({a2_68855, Value(14.9)}), listed({a2_68855, Value(15.6)})});
}
// lantern 75004
Value w11286(const Call& c) { Globals& G = *now_; (void)c;     Value K_69349 = c[0]; Value q2_69350 = c[1]; Value T4_69351 = c[2]; 
Value P14_69352 = ({ const Value t153938[] = {K_69349, get(T4_69351, NM(7), SITE(103740)), get(T4_69351, NM(8), SITE(103741)), get(T4_69351, NM(235), SITE(103742)), get(T4_69351, NM(239), SITE(103743))}; call(G.pen5_2238, undefined, t153938, uint32_t(5)); }); Value l_69353 = Value(array()); double k_69354 = double(i32((num(({ const Value t153939 = T4_69351; ({ const Value t153940[] = {Value(1.0)}; invoke(t153939, NM(126), SITE(103744), t153940, uint32_t(1)); }); })) * 7.0)) | i32(0.0));
{ double e_69355 = 0.0;
for (; (e_69355 <= 12.0); (e_69355 = (e_69355 + 1.0))) {
(void)({ const Value t153942 = l_69353; ({ const Value t153943[] = {listed({Value(((-5.0) + ((e_69355 * 10.0) / 12.0))), Value((4.0 - (0.7 * std::sin(((e_69355 / 12.0) * M_PI)))))})}; invoke(t153942, NM(2), SITE(103745), t153943, uint32_t(1)); }); });
} }
(void)({ const Value t153944 = P14_69352; ({ const Value t153945[] = {listed({listed({listed({Value((-5.0)), Value(0.0)}), listed({Value((-5.0)), Value(4.1)})}), listed({listed({Value(5.0), Value(0.0)}), listed({Value(5.0), Value(4.1)})}), l_69353}), get(T4_69351, NM(239), SITE(103746)), Value(0.9)}; invoke(t153944, NM(246), SITE(103747), t153945, uint32_t(3)); }); });
{ double e_69356 = 1.0;
for (; (e_69356 < 12.0); (e_69356 = (e_69356 + 1.0))) {
{
const Value t153947 = listOf(element(l_69353, e_69356)); Value a2_69357 = element(t153947, 0.0); Value b_69358 = element(t153947, 1.0); Value q22_69359 = ({ Value t153949 = G.NEON3_2233; element(t153949, ({ Value t153948 = G.COLS3_2234; element(t153948, Jmod((e_69356 + k_69354), 7.0)); })); }); double y_69360 = ({ double t153951 = (num(b_69358) - 0.38); (t153951 + (0.02 * std::sin(({ double t153950 = (num(get(K_69349, NM(123), SITE(103748))) * 2.0); (t153950 + e_69356); })))); });
(void)({ const Value t153952[] = {K_69349, ({ const Value t153953 = P14_69352; ({ const Value t153954[] = {a2_69357}; invoke(t153953, NM(83), SITE(103749), t153954, uint32_t(1)); }); }), ({ const Value t153955 = P14_69352; ({ const Value t153956[] = {Value(y_69360)}; invoke(t153955, NM(241), SITE(103750), t153956, uint32_t(1)); }); }), Value((1.1 * num(get(T4_69351, NM(235), SITE(103751))))), q22_69359, Value((0.4 * num(get(get(K_69349, NM(171), SITE(103752)), NM(203), SITE(103753)))))}; call(G.glow2_2239, undefined, t153952, uint32_t(6)); });
(void)({ const Value t153957 = get(K_69349, NM(128), SITE(103754)); invoke(t153957, NM(159), SITE(103755), nullptr, uint32_t(0)); });
(void)({ const Value t153958 = get(K_69349, NM(128), SITE(103756)); ({ const Value t153959[] = {({ const Value t153960 = P14_69352; ({ const Value t153961[] = {a2_69357}; invoke(t153960, NM(83), SITE(103757), t153961, uint32_t(1)); }); }), ({ const Value t153962 = P14_69352; ({ const Value t153963[] = {Value(y_69360)}; invoke(t153962, NM(241), SITE(103758), t153963, uint32_t(1)); }); }), Value((0.24 * num(get(T4_69351, NM(235), SITE(103759))))), Value((0.3 * num(get(T4_69351, NM(235), SITE(103760))))), Value(0.0), Value(0.0), Value(G.TAU39_2227)}; invoke(t153958, NM(160), SITE(103761), t153959, uint32_t(7)); }); });
(void)({ Value t153973 = get(K_69349, NM(128), SITE(103769)); ({ const Value t153972 = ({ const Value t153964 = K_69349; ({ const Value t153965[] = {({ const Value t153966 = K_69349; ({ const Value t153967[] = {({ const Value t153968 = get(K_69349, NM(171), SITE(103762)); ({ const Value t153969[] = {q22_69359}; invoke(t153968, NM(267), SITE(103763), t153969, uint32_t(1)); }); }), ({ const Value t153970 = K_69349; ({ const Value t153971[] = {q22_69359, G.WHITE12_2228, Value(0.2)}; invoke(t153970, NM(234), SITE(103764), t153971, uint32_t(3)); }); }), get(get(K_69349, NM(171), SITE(103765)), NM(203), SITE(103766))}; invoke(t153966, NM(234), SITE(103767), t153967, uint32_t(3)); }); }), Value(0.95)}; invoke(t153964, NM(233), SITE(103768), t153965, uint32_t(2)); }); }); set(t153973, NM(25), t153972, SITE(103770)); t153972; }); });
(void)({ const Value t153974 = get(K_69349, NM(128), SITE(103771)); invoke(t153974, NM(161), SITE(103772), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// hillvilla 76390
Value w11353(const Call& c) { Globals& G = *now_; (void)c;     Value K_69780 = c[0]; Value i_69781 = c[1]; Value T4_69782 = c[2]; 
const Value t155215 = T4_69782; needObject(t155215); Value r_69783 = get(t155215, NM(126), SITE(104481)); double k_69784 = double(i32((num(({ const Value t155216[] = {Value(1.0)}; call(r_69783, undefined, t155216, uint32_t(1)); })) * 3.0)) | i32(0.0)); Value P14_69785 = ({ const Value t155217[] = {K_69780, T4_69782, Value((less(({ const Value t155218[] = {Value(2.0)}; call(r_69783, undefined, t155218, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(1.0)}; call(G.P0_2309, undefined, t155217, uint32_t(4)); }); const Value t155219 = K_69780; needObject(t155219); Value c2_69786 = get(t155219, NM(128), SITE(104482)); Value wall4_69787 = ({ const Value t155220 = T4_69782; ({ const Value t155221[] = {element(listed({listed({Value(230.0), Value(224.0), Value(206.0)}), listed({Value(222.0), Value(196.0), Value(150.0)}), listed({Value(206.0), Value(200.0), Value(188.0)})}), k_69784)}; invoke(t155220, NM(240), SITE(104483), t155221, uint32_t(1)); }); }); Value beam2_69788 = ({ const Value t155222 = T4_69782; ({ const Value t155223[] = {listed({Value(82.0), Value(62.0), Value(52.0)})}; invoke(t155222, NM(240), SITE(104484), t155223, uint32_t(1)); }); }); Value roof4_69789 = ({ const Value t155224 = T4_69782; ({ const Value t155225[] = {({ Value t155227 = listed({listed({Value(156.0), Value(82.0), Value(64.0)}), listed({Value(112.0), Value(88.0), Value(78.0)}), listed({Value(140.0), Value(74.0), Value(60.0)})}); element(t155227, double(i32((num(({ const Value t155226[] = {Value(3.0)}; call(r_69783, undefined, t155226, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t155224, NM(240), SITE(104485), t155225, uint32_t(1)); }); }); Value stone2_69790 = ({ const Value t155228 = T4_69782; ({ const Value t155229[] = {listed({Value(150.0), Value(142.0), Value(130.0)})}; invoke(t155228, NM(240), SITE(104486), t155229, uint32_t(1)); }); });
(void)({ const Value t155230 = P14_69785; ({ const Value t155231[] = {Value((-17.0)), Value(0.0), Value(34.0), Value(0.7), stone2_69790}; invoke(t155230, NM(82), SITE(104487), t155231, uint32_t(5)); }); });

(void)({ const Value t155232 = P14_69785; ({ const Value t155233[] = {Value((-11.0)), Value(0.7), Value(22.0), Value(3.6), ((k_69784 == 2.0) ? stone2_69790 : wall4_69787)}; invoke(t155232, NM(82), SITE(104488), t155233, uint32_t(5)); }); });
(void)({ const Value t155234 = P14_69785; ({ const Value t155235[] = {listed({listed({Value((-12.0)), Value(4.2)}), listed({Value((-9.4)), Value(8.6)}), listed({Value(9.4), Value(8.6)}), listed({Value(12.0), Value(4.2)})}), roof4_69789}; invoke(t155234, NM(245), SITE(104489), t155235, uint32_t(2)); }); });
{ double e_69796 = 0.0;
for (; (e_69796 < 7.0); (e_69796 = (e_69796 + 1.0))) {
if (!(e_69796 == 3.0)) {
(void)({ const Value t155237 = P14_69785; ({ const Value t155238[] = {Value(((-10.0) + (e_69796 * 3.0))), Value(1.6), Value(1.5), Value(1.6), ({ const Value t155239[] = {K_69780, ({ const Value t155240[] = {Value((10.0 + e_69796))}; call(r_69783, undefined, t155240, uint32_t(1)); })}; call(G.pane3_2237, undefined, t155239, uint32_t(2)); })}; invoke(t155237, NM(82), SITE(104490), t155238, uint32_t(5)); }); });
}
} }
(void)({ const Value t155241 = P14_69785; ({ const Value t155242[] = {Value((-0.9)), Value(0.7), Value(1.8), Value(2.5), beam2_69788}; invoke(t155241, NM(82), SITE(104491), t155242, uint32_t(5)); }); });
for (Walk t155243(listed({Value((-7.0)), Value(8.0)})); t155243.next();) { Value a2_69797 = t155243.now();
{
(void)({ const Value t155244 = P14_69785; ({ const Value t155245[] = {a2_69797, Value(7.6), Value(1.2), Value(3.0), stone2_69790}; invoke(t155244, NM(82), SITE(104492), t155245, uint32_t(5)); }); });
{ double e_69798 = 0.0;
for (; (e_69798 < 4.0); (e_69798 = (e_69798 + 1.0))) {
{
Value u_69799 = ({ Value t155247 = get(K_69780, NM(123), SITE(104493)); f58(t155247, 0.09, e_69798, Value(4.0), undefined); });
if (({ bool t155249 = less(a2_69797, Value(0.0), 1); (t155249 == less(({ const Value t155248[] = {Value(5.0)}; call(r_69783, undefined, t155248, uint32_t(1)); }), Value(0.5), 0)); })) {
(void)({ Value t155258 = ({ const Value t155250 = P14_69785; ({ const Value t155251[] = {({ Value t155252 = add(a2_69797, Value(0.6)); add(t155252, Value(((4.0 * num(u_69799)) * num(u_69799)))); })}; invoke(t155250, NM(83), SITE(104494), t155251, uint32_t(1)); }); }); Value t155259 = ({ const Value t155253 = P14_69785; ({ const Value t155254[] = {Value((10.9 + (5.0 * num(u_69799))))}; invoke(t155253, NM(241), SITE(104495), t155254, uint32_t(1)); }); }); double t155260 = ({ double t155255 = (0.35 + (1.4 * num(u_69799))); (t155255 * num(get(T4_69782, NM(235), SITE(104496)))); }); Value t155261 = ({ const Value t155256 = K_69780; ({ const Value t155257[] = {get(get(K_69780, NM(171), SITE(104497)), NM(274), SITE(104498)), G.WHITE13_2305, Value(0.3)}; invoke(t155256, NM(234), SITE(104499), t155257, uint32_t(3)); }); }); double t155262 = (0.34 * (1.0 - num(u_69799))); f66(c2_69786, t155258, t155259, t155260, t155261, Value(t155262), Value(e_69798)); });
}
}
} }
}
}
(void)f11354(((-6.4) + (1.5 * num(({ const Value t155263[] = {Value(6.0)}; call(r_69783, undefined, t155263, uint32_t(1)); })))), 3.0, ((k_69784 == 1.0) ? 0.7 : 3.4), 3.4, P14_69785, wall4_69787, k_69784, beam2_69788, T4_69782, roof4_69789, K_69780, r_69783);
if (!(k_69784 == 1.0)) {
(void)f11354((6.0 - (2.0 * num(({ const Value t155264[] = {Value(7.0)}; call(r_69783, undefined, t155264, uint32_t(1)); })))), 2.4, 3.6, 2.8, P14_69785, wall4_69787, k_69784, beam2_69788, T4_69782, roof4_69789, K_69780, r_69783);
} else {
{
(void)({ const Value t155265 = P14_69785; ({ const Value t155266[] = {Value((-3.0)), Value(3.5), Value(13.0), Value(0.3), beam2_69788}; invoke(t155265, NM(82), SITE(104500), t155266, uint32_t(5)); }); });
(void)({ const Value t155267 = P14_69785; ({ const Value t155268[] = {({ const Value t155269 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t155270[] = {Value(function(w11355, "", 1, {}, 2))}; invoke(t155269, NM(16), SITE(104501), t155270, uint32_t(1)); }); }), beam2_69788, Value(Jmax(1.0, (0.2 * num(get(T4_69782, NM(235), SITE(104502))))))}; invoke(t155267, NM(246), SITE(104503), t155268, uint32_t(3)); }); });
}
}
{ double e_69801 = 0.0;
for (; (e_69801 < 8.0); (e_69801 = (e_69801 + 1.0))) {
(void)({ const Value t155272 = P14_69785; ({ const Value t155273[] = {({ const Value t155274[] = {({ Value t155275 = get(i_69781, NM(106), SITE(104504)); add(t155275, Value(e_69801)); }), Value(((-15.5) + (e_69801 * 4.4))), Value(0.9), Value(1.4), Value(0.9), Value(11.0), Value(0.35)}; call(G.blob2_2252, undefined, t155274, uint32_t(7)); }), ({ const Value t155276 = T4_69782; ({ const Value t155277[] = {({ Value t155278 = listed({listed({Value(106.0), Value(132.0), Value(180.0)}), listed({Value(106.0), Value(124.0), Value(79.0)}), listed({Value(176.0), Value(130.0), Value(176.0)}), listed({Value(102.0), Value(120.0), Value(76.0)})}); element(t155278, Jmod(e_69801, 4.0)); })}; invoke(t155276, NM(240), SITE(104505), t155277, uint32_t(1)); }); }), Value(false)}; invoke(t155272, NM(245), SITE(104506), t155273, uint32_t(3)); }); });
} }
if (less(get(get(K_69780, NM(171), SITE(104507)), NM(203), SITE(104508)), Value(0.01), 1)) {
(void)({ const Value t155279[] = {K_69780, P14_69785, listed({listed({Value((-1.6)), Value(3.2)}), listed({Value(1.6), Value(3.2)})}), G.WARM13_2306, Value(1.0), Value(2.4)}; call(G.lampRow_2289, undefined, t155279, uint32_t(6)); });
}
return undefined;
}
// monkeybridge 76745
Value w11384(const Call& c) { Globals& G = *now_; (void)c;     Value K_70046 = c[0]; Value i_70047 = c[1]; Value T4_70048 = c[2]; 
const Value t156035 = T4_70048; needObject(t156035); Value r_70049 = get(t156035, NM(126), SITE(104956)); Value y_70050 = add(({ const Value t156036 = K_70046; ({ const Value t156037[] = {Value(3.0), get(i_70047, NM(108), SITE(104957))}; invoke(t156036, NM(297), SITE(104958), t156037, uint32_t(2)); }); }), Value(1.0)); Value P14_70051 = ({ const Value t156038[] = {K_70046, get(T4_70048, NM(83), SITE(104959)), y_70050, get(T4_70048, NM(235), SITE(104960)), get(T4_70048, NM(48), SITE(104961))}; call(G.pen5_2238, undefined, t156038, uint32_t(5)); }); const Value t156039 = K_70046; needObject(t156039); Value c2_70052 = get(t156039, NM(128), SITE(104962));
(void)({ const double t156040 = 0.9; set(c2_70052, NM(162), Value(t156040), SITE(104963)); t156040; });

for (Walk t156041(listed({Value((-30.0)), Value((-25.0)), Value((-20.0)), Value((-15.5)), Value(15.5), Value(20.0), Value(25.5), Value(31.0)})); t156041.next();) { Value a2_70063 = t156041.now();
(void)f11385(add(a2_70063, Value((2.0 * num(({ const Value t156042[] = {Value(double(i32(std::fabs(num(a2_70063))) | i32(0.0)))}; call(r_70049, undefined, t156042, uint32_t(1)); }))))), i_70047, P14_70051, T4_70048);
}
for (Walk t156043(listed({Value((-12.4)), Value(12.2)})); t156043.next();) { Value a2_70064 = t156043.now();
(void)f11385(a2_70064, i_70047, P14_70051, T4_70048);
}
Value wood4_70054 = ({ const Value t156044 = T4_70048; ({ const Value t156045[] = {listed({Value(164.0), Value(136.0), Value(94.0)})}; invoke(t156044, NM(240), SITE(104964), t156045, uint32_t(1)); }); }); Value l_70055 = Value(array());
{ double e_70065 = 0.0;
for (; (e_70065 <= 10.0); (e_70065 = (e_70065 + 1.0))) {
(void)({ const Value t156047 = l_70055; ({ const Value t156048[] = {listed({Value(((-11.0) + (e_70065 * 2.2))), Value((1.4 + (2.0 * std::sin(((e_70065 / 10.0) * M_PI)))))})}; invoke(t156047, NM(2), SITE(104965), t156048, uint32_t(1)); }); });
} }
(void)({ const Value t156049 = P14_70051; ({ const Value t156050[] = {listed({l_70055}), wood4_70054, Value(Jmax(1.3, (0.22 * num(get(T4_70048, NM(235), SITE(104966))))))}; invoke(t156049, NM(246), SITE(104967), t156050, uint32_t(3)); }); });
(void)({ const Value t156051 = P14_70051; ({ const Value t156052[] = {({ Arr* t156053 = array(2); t156053->push(({ const Value t156054 = l_70055; ({ const Value t156055[] = {Value(function(w11387, "", 1, {}, 2))}; invoke(t156054, NM(16), SITE(104968), t156055, uint32_t(1)); }); })); spread(t156053, ({ const Value t156056 = listed({Value(2.0), Value(4.0), Value(6.0), Value(8.0)}); ({ const Value t156057[] = {Value(function(w11388, "", 1, {l_70055}, 2))}; invoke(t156056, NM(472), SITE(104969), t156057, uint32_t(1)); }); })); Value{t156053}; }), wood4_70054, Value(Jmax(1.0, (0.1 * num(get(T4_70048, NM(235), SITE(104970))))))}; invoke(t156051, NM(246), SITE(104971), t156052, uint32_t(3)); }); });
if ((less(get(get(K_70046, NM(171), SITE(104972)), NM(203), SITE(104973)), Value(0.75), 0) && less(get(T4_70048, NM(235), SITE(104974)), Value(1.6), 1))) {
{
double u_70069 = (0.5 + (0.42 * std::sin((num(get(K_70046, NM(123), SITE(104975))) * 0.12)))); double a2_70070 = ((-11.0) + (22.0 * u_70069)); double b_70071 = (1.4 + (2.0 * std::sin((u_70069 * M_PI)))); Value Q2_70072 = ({ const Value t156058[] = {K_70046, ({ const Value t156059 = P14_70051; ({ const Value t156060[] = {Value(a2_70070)}; invoke(t156059, NM(83), SITE(104976), t156060, uint32_t(1)); }); }), ({ const Value t156061 = P14_70051; ({ const Value t156062[] = {Value(b_70071)}; invoke(t156061, NM(241), SITE(104977), t156062, uint32_t(1)); }); }), get(T4_70048, NM(235), SITE(104978)), get(T4_70048, NM(48), SITE(104979)), Value(((std::cos((num(get(K_70046, NM(123), SITE(104980))) * 0.12)) > 0.0) ? 1.0 : (-1.0)))}; call(G.pen5_2238, undefined, t156058, uint32_t(6)); }); double s2_70073 = (std::sin((num(get(K_70046, NM(123), SITE(104981))) * 3.0)) * 0.2);
(void)({ const Value t156063 = Q2_70072; ({ const Value t156064[] = {listed({listed({listed({Value(0.0), Value(0.85)}), listed({Value(s2_70073), Value(0.0)})}), listed({listed({Value(0.0), Value(0.85)}), listed({Value((-s2_70073)), Value(0.0)})})}), ({ const Value t156065 = T4_70048; ({ const Value t156066[] = {listed({Value(54.0), Value(58.0), Value(66.0)})}; invoke(t156065, NM(240), SITE(104982), t156066, uint32_t(1)); }); }), Value(Jmax(1.2, (0.14 * num(get(T4_70048, NM(235), SITE(104983))))))}; invoke(t156063, NM(246), SITE(104984), t156064, uint32_t(3)); }); });
(void)({ const Value t156067 = Q2_70072; ({ const Value t156068[] = {listed({listed({Value((-0.18)), Value(0.8)}), listed({Value((-0.16)), Value(1.4)}), listed({Value(0.16), Value(1.4)}), listed({Value(0.18), Value(0.8)})}), ({ const Value t156069 = T4_70048; ({ const Value t156070[] = {listed({Value(150.0), Value(84.0), Value(96.0)})}; invoke(t156069, NM(240), SITE(104985), t156070, uint32_t(1)); }); })}; invoke(t156067, NM(245), SITE(104986), t156068, uint32_t(2)); }); });
(void)({ const Value t156071[] = {K_70046, ({ const Value t156072 = Q2_70072; ({ const Value t156073[] = {Value(0.0)}; invoke(t156072, NM(83), SITE(104987), t156073, uint32_t(1)); }); }), ({ const Value t156074 = Q2_70072; ({ const Value t156075[] = {Value(0.0)}; invoke(t156074, NM(241), SITE(104988), t156075, uint32_t(1)); }); }), get(T4_70048, NM(235), SITE(104989)), Value(1.66), Value(0.27), get(i_70047, NM(108), SITE(104990))}; call(G.cone4_2279, undefined, t156071, uint32_t(7)); });
}
}
(void)({ const Value t156076[] = {K_70046, P14_70051, Value((2.0 + (3.0 * std::sin((num(get(K_70046, NM(123), SITE(104991))) * 0.06))))), Value(5.0), ({ const Value t156077 = T4_70048; ({ const Value t156078[] = {listed({Value(110.0), Value(82.0), Value(62.0)})}; invoke(t156077, NM(240), SITE(104992), t156078, uint32_t(1)); }); })}; call(G.boat_2285, undefined, t156076, uint32_t(5)); });
if (less(get(get(K_70046, NM(171), SITE(104993)), NM(203), SITE(104994)), Value(0.01), 1)) {
(void)({ const Value t156079[] = {K_70046, P14_70051, listed({listed({Value((-1.0)), Value(1.0)})}), G.KEROSENE_2275, Value(0.8), Value(2.4)}; call(G.lampRow_2289, undefined, t156079, uint32_t(6)); });
}
return undefined;
}
// P02 77178
Value w11416(const Call& c) { Globals& G = *now_; (void)c;     Value K_70336 = c[0]; Value T4_70337 = c[1]; Value t156841 = c[2]; if (t156841.undef()) t156841 = Value(1.0); Value dir_70338 = t156841; Value t156842 = c[3]; if (t156842.undef()) t156842 = Value(1.0); Value up6_70339 = t156842; 
(void)({ const double t156843 = 0.9; set(get(K_70336, NM(128), SITE(105504)), NM(162), Value(t156843), SITE(105505)); t156843; });
return ({ const Value t156844[] = {K_70336, get(T4_70337, NM(83), SITE(105506)), add(get(T4_70337, NM(8), SITE(105507)), up6_70339), get(T4_70337, NM(235), SITE(105508)), get(T4_70337, NM(48), SITE(105509)), dir_70338}; call(G.pen5_2238, undefined, t156844, uint32_t(6)); });
}
// wonderhouse 78241
Value w11496(const Call& c) { Globals& G = *now_; (void)c;     Value K_70880 = c[0]; Value i_70881 = c[1]; Value T4_70882 = c[2]; 
Value P14_70883 = ({ const Value t158373[] = {K_70880, i_70881, T4_70882}; call(G.PT2_2348, undefined, t158373, uint32_t(3)); }); Value w_70884 = ({ const Value t158374 = T4_70882; ({ const Value t158375[] = {listed({Value(234.0), Value(232.0), Value(222.0)})}; invoke(t158374, NM(240), SITE(106345), t158375, uint32_t(1)); }); }); Value g_70885 = ({ const Value t158376 = T4_70882; ({ const Value t158377[] = {listed({Value(120.0), Value(142.0), Value(134.0)})}; invoke(t158376, NM(240), SITE(106346), t158377, uint32_t(1)); }); }); const Value t158378 = T4_70882; needObject(t158378); Value r_70886 = get(t158378, NM(126), SITE(106347));
(void)({ const Value t158379 = P14_70883; ({ const Value t158380[] = {Value((-15.0)), Value(0.0), Value(30.0), Value(15.0), ({ const Value t158381 = T4_70882; ({ const Value t158382[] = {listed({Value(222.0), Value(216.0), Value(200.0)})}; invoke(t158381, NM(240), SITE(106348), t158382, uint32_t(1)); }); })}; invoke(t158379, NM(82), SITE(106349), t158380, uint32_t(5)); }); });
{ Box* f3_70888 = box(Value(0.0));
for (bool t158383 = false;; t158383 = true) { if (t158383) { f3_70888 = box(f3_70888->v); (f3_70888->v = Value((num(f3_70888->v) + 1.0)));
 } if (!less(f3_70888->v, Value(3.0), 0)) break;
{
(void)({ const Value t158384[] = {K_70880, P14_70883, Value((-14.6)), Value(29.2), Value(((num(f3_70888->v) * 5.0) + 1.2)), Value(9.0), Value(2.4), r_70886, Value((10.0 + (num(f3_70888->v) * 9.0))), ({ const Value t158385 = T4_70882; ({ const Value t158386[] = {listed({Value(92.0), Value(72.0), Value(56.0)})}; invoke(t158385, NM(240), SITE(106350), t158386, uint32_t(1)); }); }), Value(equal(f3_70888->v, Value(0.0)))}; call(G.wins_2366, undefined, t158384, uint32_t(11)); });
(void)({ const Value t158387 = P14_70883; ({ const Value t158388[] = {Value((-17.4)), Value(((num(f3_70888->v) * 5.0) + 4.6)), Value(34.8), Value(0.4), w_70884}; invoke(t158387, NM(82), SITE(106351), t158388, uint32_t(5)); }); });
if (truthy(f3_70888->v)) {
(void)({ const Value t158389 = P14_70883; ({ const Value t158390[] = {({ Arr* t158391 = array(2); t158391->push(listed({listed({Value((-17.2)), Value(((num(f3_70888->v) * 5.0) + 1.0))}), listed({Value(17.2), Value(((num(f3_70888->v) * 5.0) + 1.0))})})); spread(t158391, ({ const Value t158392 = global(NM(154), SITE(106352)); ({ const Value t158393[] = {made(SHAPE(11), {Value(30.0)}), Value(function(w11497, "", 2, {Value(reinterpret_cast<uint64_t>(f3_70888), 0)}, 2))}; invoke(t158392, NM(100), SITE(106353), t158393, uint32_t(2)); }); })); Value{t158391}; }), w_70884, Value(0.8)}; invoke(t158389, NM(246), SITE(106354), t158390, uint32_t(3)); }); });
}
}
} }
(void)({ const Value t158394 = P14_70883; ({ const Value t158395[] = {({ const Value t158396 = global(NM(154), SITE(106355)); ({ const Value t158397[] = {made(SHAPE(11), {Value(11.0)}), Value(function(w11498, "", 2, {}, 2))}; invoke(t158396, NM(100), SITE(106356), t158397, uint32_t(2)); }); }), w_70884, Value(Jmax(1.3, (0.3 * num(get(T4_70882, NM(235), SITE(106357))))))}; invoke(t158394, NM(246), SITE(106358), t158395, uint32_t(3)); }); });
(void)({ const Value t158398 = P14_70883; ({ const Value t158399[] = {listed({listed({Value((-18.0)), Value(15.0)}), listed({Value((-15.0)), Value(18.0)}), listed({Value(15.0), Value(18.0)}), listed({Value(18.0), Value(15.0)})}), ({ const Value t158400 = T4_70882; ({ const Value t158401[] = {listed({Value(156.0), Value(90.0), Value(70.0)})}; invoke(t158400, NM(240), SITE(106359), t158401, uint32_t(1)); }); })}; invoke(t158398, NM(245), SITE(106360), t158399, uint32_t(2)); }); });
(void)({ const Value t158402 = P14_70883; ({ const Value t158403[] = {Value((-2.6)), Value(15.0), Value(5.2), Value(9.0), w_70884}; invoke(t158402, NM(82), SITE(106361), t158403, uint32_t(5)); }); });
(void)({ const Value t158404 = P14_70883; ({ const Value t158405[] = {Value((-2.9)), Value(20.0), Value(5.8), Value(0.4), g_70885}; invoke(t158404, NM(82), SITE(106362), t158405, uint32_t(5)); }); });
(void)({ const Value t158406 = P14_70883; ({ const Value t158407[] = {Value(0.0), Value(21.8), Value(1.2), ({ const Value t158408 = T4_70882; ({ const Value t158409[] = {listed({Value(246.0), Value(242.0), Value(230.0)})}; invoke(t158408, NM(240), SITE(106363), t158409, uint32_t(1)); }); })}; invoke(t158406, NM(231), SITE(106364), t158407, uint32_t(4)); }); });
double h4_70887 = Jmod(num(get(get(K_70880, NM(121), SITE(106365)), NM(122), SITE(106366))), 12.0);
(void)({ const Value t158410 = P14_70883; ({ const Value t158411[] = {listed({listed({listed({Value(0.0), Value(21.8)}), listed({Value((std::sin(((h4_70887 / 6.0) * M_PI)) * 0.6)), Value((21.8 + (std::cos(((h4_70887 / 6.0) * M_PI)) * 0.6)))})}), listed({listed({Value(0.0), Value(21.8)}), listed({Value((std::sin((Jmod(h4_70887, 1.0) * G.TAU41_2341)) * 0.9)), Value((21.8 + (std::cos((Jmod(h4_70887, 1.0) * G.TAU41_2341)) * 0.9)))})})}), get(T4_70882, NM(48), SITE(106367)), Value(1.0)}; invoke(t158410, NM(246), SITE(106368), t158411, uint32_t(3)); }); });
(void)({ const Value t158412 = P14_70883; ({ const Value t158413[] = {listed({listed({Value((-3.0)), Value(24.0)}), listed({Value(0.0), Value(27.0)}), listed({Value(3.0), Value(24.0)})}), g_70885}; invoke(t158412, NM(245), SITE(106369), t158413, uint32_t(2)); }); });
if (less(get(get(K_70880, NM(171), SITE(106370)), NM(203), SITE(106371)), Value(0.01), 1)) {
(void)({ const Value t158414[] = {K_70880, P14_70883, ({ const Value t158415 = listed({Value((-12.0)), Value((-5.0)), Value(5.0), Value(12.0)}); ({ const Value t158416[] = {Value(function(w11499, "", 1, {}, 2))}; invoke(t158415, NM(16), SITE(106372), t158416, uint32_t(1)); }); }), G.WARM14_2343, Value(1.0), Value(3.4)}; call(G.lampRow_2289, undefined, t158414, uint32_t(6)); });
}
return undefined;
}
// species 79241
Value w11585(const Call& c) { (void)c;     Value r_71305 = c[0]; 
return (less(r_71305, Value(0.74), 0) ? listed({TX(1742), Value(0.4), Value(0.9)}) : (less(r_71305, Value(0.84), 0) ? listed({TX(1972), Value(4.0), Value(8.0)}) : (less(r_71305, Value(0.92), 0) ? listed({TX(8012), Value(3.0), Value(6.0)}) : listed({TX(110), Value(0.5), Value(1.8)}))));
}
// flowers 80126
Value w11637(const Call& c) { Globals& G = *now_; (void)c;     Value S37_71417 = c[0]; 
const Value t159656 = S37_71417; needObject(t159656); Value P14_71418 = get(t159656, NM(633), SITE(107108)); Value mat5_71419 = get(t159656, NM(240), SITE(107109)); Value r_71420 = get(t159656, NM(126), SITE(107110));
(void)({ const Value t159657 = S37_71417; ({ const Value t159658[] = {Value(function(w11638, "", 0, {S37_71417, P14_71418, mat5_71419, r_71420}, 2))}; invoke(t159657, NM(1034), SITE(107111), t159658, uint32_t(1)); }); });
(void)({ const Value t159659[] = {S37_71417, Value(0.4)}; call(G.seller2_2415, undefined, t159659, uint32_t(2)); });
(void)({ const Value t159660[] = {S37_71417, listed({Value((-2.4)), Value(2.2)})}; call(G.buyers2_2416, undefined, t159660, uint32_t(2)); });
if (less(({ const Value t159661[] = {Value(2.0)}; call(r_71420, undefined, t159661, uint32_t(1)); }), Value(0.6), 0)) {
(void)({ const Value t159662[] = {S37_71417, Value((-0.6)), ({ const Value t159663 = S37_71417; ({ const Value t159664[] = {G.CLOTHS_2201, Value(3.0)}; invoke(t159663, NM(919), SITE(107112), t159664, uint32_t(2)); }); }), made(SHAPE(215), {Value(2.5)})}; call(G.sunshade_6258, undefined, t159662, uint32_t(4)); });
}
return undefined;
}
// function 80148
Value w11641(const Call& c) { (void)c;   const double x_71432 = num(c.fn->held_()[0]);  Value __71433 = c[0]; Value k_71434 = c[1]; 
return listed({listed({Value(((x_71432 - 0.5) + (num(k_71434) * 0.2))), Value(0.0)}), listed({Value(((x_71432 - 0.28) + (num(k_71434) * 0.11))), Value(0.7)})});
}
// function 80171
Value w11645(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_71439 = c.fn->held_()[0];   
return ({ const Value t159748[] = {S37_71439, Value(2.6), Value(1.0), made(SHAPE(4), {TX(59), Value((-1.0))})}; call(G.sit_2414, undefined, t159748, uint32_t(4)); });
}
// park 81328
Value w11735(const Call& c) { (void)c;     Value K_71743 = c[0]; Value o_71744 = c[1]; Value z_71745 = c[2]; Value H6_71746 = c[3]; 
return ({ const Value t160305 = K_71743; ({ const Value t160306[] = {({ Obj* t160307 = object(2); copyInto(t160307, o_71744); t160307->put(NM(1393), Value(equal(Value(kindOf(get(o_71744, NM(135), SITE(107486)))), TX(1754)))); Value{t160307}; }), z_71745, H6_71746}; invoke(t160305, NM(1475), SITE(107487), t160306, uint32_t(3)); }); });
}
// share3 81526
Value w11765(const Call& c) { (void)c;     Value K_71870 = c[0]; Value X_71871 = c[1]; Value k_71872 = c[2]; 
return ({ const Value t160520 = get(K_71870, NM(119), SITE(107565)); ({ const Value t160521[] = {X_71871, Value(function(w11766, "", 1, {k_71872}, 2))}; invoke(t160520, NM(302), SITE(107566), t160521, uint32_t(2)); }); });
}
// function 82251
Value w11802(const Call& c) { (void)c;     Value x_72197 = c[0]; 
return listed({listed({x_72197, Value(2.3)}), listed({add(x_72197, Value(0.3)), Value(3.4)}), listed({x_72197, Value(4.3)})});
}
// function 82383
Value w11814(const Call& c) { (void)c;     Value x_72275 = c[0]; 
return listed({listed({x_72275, Value(19.6)}), listed({x_72275, Value(22.0)})});
}
// megayacht 84393
Value w11957(const Call& c) { Globals& G = *now_; (void)c;     Value K_73215 = c[0]; Value i_73216 = c[1]; Value T4_73217 = c[2]; 
Value P14_73218 = ({ const Value t164501[] = {K_73215, i_73216, T4_73217}; call(G.float_2478, undefined, t164501, uint32_t(3)); }); const Value t164502 = T4_73217; needObject(t164502); Value mat5_73219 = get(t164502, NM(240), SITE(110017)); Value r_73220 = get(t164502, NM(126), SITE(110018)); Value q2_73221 = ({ const Value t164503[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(mat5_73219, undefined, t164503, uint32_t(1)); }); Value g_73222 = ({ const Value t164504 = K_73215; ({ const Value t164505[] = {({ const Value t164506 = K_73215; ({ const Value t164507[] = {({ const Value t164508 = get(K_73215, NM(171), SITE(110019)); ({ const Value t164509[] = {listed({Value(44.0), Value(56.0), Value(66.0)})}; invoke(t164508, NM(267), SITE(110020), t164509, uint32_t(1)); }); }), G.WARM16_2533, Value((0.8 * num(({ const Value t164510 = get(K_73215, NM(171), SITE(110021)); ({ const Value t164511[] = {Value(0.4), Value(0.5)}; invoke(t164510, NM(269), SITE(110022), t164511, uint32_t(2)); }); }))))}; invoke(t164506, NM(234), SITE(110023), t164507, uint32_t(3)); }); })}; invoke(t164504, NM(233), SITE(110024), t164505, uint32_t(1)); }); }); Value hull6_73223 = ((Jmod(num(get(i_73216, NM(106), SITE(110025))), 3.0) == 1.0) ? ({ const Value t164512[] = {listed({Value(48.0), Value(66.0), Value(96.0)})}; call(mat5_73219, undefined, t164512, uint32_t(1)); }) : q2_73221); double k_73224 = (less(({ const Value t164513[] = {Value(1.0)}; call(r_73220, undefined, t164513, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : 1.16);
Value Q2_73225 = ({ const Value t164514[] = {K_73215, ({ const Value t164515 = P14_73218; ({ const Value t164516[] = {Value(0.0)}; invoke(t164515, NM(83), SITE(110026), t164516, uint32_t(1)); }); }), ({ const Value t164517 = P14_73218; ({ const Value t164518[] = {Value(0.0)}; invoke(t164517, NM(241), SITE(110027), t164518, uint32_t(1)); }); }), Value((num(get(P14_73218, NM(235), SITE(110028))) * k_73224)), get(P14_73218, NM(239), SITE(110029)), Value((less(({ const Value t164519[] = {Value(2.0)}; call(r_73220, undefined, t164519, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.pen5_2238, undefined, t164514, uint32_t(6)); });
if (less(get(get(K_73215, NM(171), SITE(110030)), NM(203), SITE(110031)), Value(0.02), 1)) {
(void)({ const Value t164520[] = {K_73215, ({ const Value t164521 = Q2_73225; ({ const Value t164522[] = {Value(0.0)}; invoke(t164521, NM(83), SITE(110032), t164522, uint32_t(1)); }); }), ({ const Value t164523 = Q2_73225; ({ const Value t164524[] = {Value(0.0)}; invoke(t164523, NM(241), SITE(110033), t164524, uint32_t(1)); }); }), Value((26.0 * num(get(Q2_73225, NM(235), SITE(110034))))), listed({Value(70.0), Value(190.0), Value(230.0)}), Value((0.5 * num(get(get(K_73215, NM(171), SITE(110035)), NM(203), SITE(110036)))))}; call(G.glow2_2239, undefined, t164520, uint32_t(6)); });
}
(void)({ const Value t164525 = Q2_73225; ({ const Value t164526[] = {listed({listed({Value((-29.0)), Value(0.0)}), listed({Value((-31.0)), Value(1.2)}), listed({Value((-30.0)), Value(4.2)}), listed({Value(6.0), Value(4.6)}), listed({Value(22.0), Value(5.0), Value(32.0), Value(7.0)}), listed({Value(28.0), Value(3.0), Value(25.0), Value(0.0)})}), hull6_73223}; invoke(t164525, NM(481), SITE(110037), t164526, uint32_t(2)); }); });
(void)({ const Value t164527 = Q2_73225; ({ const Value t164528[] = {Value((-29.0)), Value(4.2), Value(40.0), Value(0.5), q2_73221}; invoke(t164527, NM(82), SITE(110038), t164528, uint32_t(5)); }); });
(void)({ const Value t164529 = Q2_73225; ({ const Value t164530[] = {listed({listed({Value((-22.0)), Value(4.6)}), listed({Value((-22.0)), Value(7.2)}), listed({Value(13.0), Value(7.2)}), listed({Value(18.0), Value(4.9)})}), q2_73221}; invoke(t164529, NM(245), SITE(110039), t164530, uint32_t(2)); }); });
(void)({ const Value t164531 = Q2_73225; ({ const Value t164532[] = {listed({listed({Value((-20.0)), Value(7.2)}), listed({Value((-20.0)), Value(9.8)}), listed({Value(7.0), Value(9.8)}), listed({Value(11.0), Value(7.2)})}), q2_73221}; invoke(t164531, NM(245), SITE(110040), t164532, uint32_t(2)); }); });
(void)({ const Value t164533 = Q2_73225; ({ const Value t164534[] = {listed({listed({Value((-14.0)), Value(9.8)}), listed({Value((-14.0)), Value(12.0)}), listed({Value(2.0), Value(12.0)}), listed({Value(5.0), Value(9.8)})}), q2_73221}; invoke(t164533, NM(245), SITE(110041), t164534, uint32_t(2)); }); });
for (Walk t164535(listed({listed({Value((-21.0)), Value(5.3), Value(33.0)}), listed({Value((-19.0)), Value(7.9), Value(25.0)}), listed({Value((-13.0)), Value(10.4), Value(14.0)})})); t164535.next();) { const Value t164536 = listOf(t164535.now()); Value a2_73226 = element(t164536, 0.0); Value b_73227 = element(t164536, 1.0); Value w_73228 = element(t164536, 2.0);
(void)({ const Value t164537 = Q2_73225; ({ const Value t164538[] = {listed({listed({a2_73226, b_73227}), listed({a2_73226, add(b_73227, Value(1.2))}), listed({Value((num(add(a2_73226, w_73228)) - 1.0)), add(b_73227, Value(1.2))}), listed({add(add(a2_73226, w_73228), Value(1.0)), b_73227})}), g_73222, Value(false)}; invoke(t164537, NM(245), SITE(110042), t164538, uint32_t(3)); }); });
}
(void)({ const Value t164539 = Q2_73225; ({ const Value t164540[] = {listed({listed({Value((-8.0)), Value(12.0)}), listed({Value((-7.0)), Value(14.8)}), listed({Value((-3.0)), Value(14.8)}), listed({Value((-3.6)), Value(12.0)})}), q2_73221}; invoke(t164539, NM(245), SITE(110043), t164540, uint32_t(2)); }); });
(void)({ const Value t164541 = Q2_73225; ({ const Value t164542[] = {listed({listed({listed({Value((-5.0)), Value(14.8)}), listed({Value((-5.0)), Value(18.0)})}), listed({listed({Value((-6.4)), Value(16.4)}), listed({Value((-3.6)), Value(16.4)})})}), ({ const Value t164543[] = {listed({Value(206.0), Value(208.0), Value(206.0)})}; call(mat5_73219, undefined, t164543, uint32_t(1)); }), Value(1.2)}; invoke(t164541, NM(246), SITE(110044), t164542, uint32_t(3)); }); });
(void)({ const Value t164544 = Q2_73225; ({ const Value t164545[] = {Value((-5.0)), Value(15.4), Value(0.7), q2_73221}; invoke(t164544, NM(231), SITE(110045), t164545, uint32_t(4)); }); });
(void)({ const Value t164546 = Q2_73225; ({ const Value t164547[] = {({ Arr* t164548 = array(3); t164548->push(listed({listed({Value((-30.0)), Value(5.6)}), listed({Value((-22.0)), Value(5.6)})})); spread(t164548, ({ const Value t164549[] = {Q2_73225, Value((-30.0)), Value((-22.0)), Value(6.0), Value(4.6), Value(5.6)}; call(G.rows__2580, undefined, t164549, uint32_t(6)); })); t164548->push(listed({listed({Value(14.0), Value(6.6)}), listed({Value(30.0), Value(7.9)})})); Value{t164548}; }), ({ const Value t164550[] = {listed({Value(200.0), Value(202.0), Value(200.0)})}; call(mat5_73219, undefined, t164550, uint32_t(1)); }), Value(0.9)}; invoke(t164546, NM(246), SITE(110046), t164547, uint32_t(3)); }); });
{ double e_73229 = 0.0;
for (; (e_73229 < 3.0); (e_73229 = (e_73229 + 1.0))) {
(void)({ const Value t164552[] = {K_73215, Q2_73225, Value(((-28.0) + (e_73229 * 2.4))), Value(4.7), ({ const Value t164553[] = {({ Value t164555 = G.SHADE_2472; element(t164555, Jmod(num(({ double t164554 = e_73229; add(Value(t164554), get(i_73216, NM(106), SITE(110047))); })), 6.0)); })}; call(mat5_73219, undefined, t164553, uint32_t(1)); }), ({ const Value t164556[] = {listed({Value(188.0), Value(146.0), Value(116.0)})}; call(mat5_73219, undefined, t164556, uint32_t(1)); }), Value(double(i32(e_73229) & i32(1.0)))}; call(G.body_2550, undefined, t164552, uint32_t(7)); });
} }
(void)({ const Value t164557[] = {K_73215, Q2_73225, listed({listed({Value((-29.0)), Value(5.8)}), listed({Value((-20.0)), Value(10.0)}), listed({Value(6.0), Value(10.0)}), listed({Value(28.0), Value(8.0)}), listed({Value((-5.0)), Value(18.0)})}), G.WARM16_2533}; call(G.lampRow_2289, undefined, t164557, uint32_t(4)); });
return undefined;
}
// function 86086
Value w12127(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_74332 = c.fn->held_()[0]; const Value K_74331 = c.fn->held_()[1]; const double z_74333 = num(c.fn->held_()[2]);  Value i_74336 = c[0]; Value X_74337 = c[1]; Value m3_74338 = c[2]; 
double b_74339 = std::floor(({ Value t168022 = add(X_74337, Value(9.0)); (num(t168022) / G.BLOCK_2595); })); Value kind3_74340 = ({ const Value t168023[] = {sd_74332, Value(b_74339)}; call(G.kindOf4_2597, undefined, t168023, uint32_t(2)); });
if (truthy(({ const Value t168032 = ({ const bool t168030 = (!truthy(({ const Value t168024[] = {K_74331, add(X_74337, Value(9.0))}; call(G.isCity_2599, undefined, t168024, uint32_t(2)); })) || !truthy(({ const Value t168025[] = {K_74331, add(X_74337, Value(9.0))}; call(G.inTown_2598, undefined, t168025, uint32_t(2)); }))); t168030 ? Value(t168030) : ({ const Value t168029 = ({ const bool t168027 = equal(kind3_74340, TX(8376)); !t168027 ? Value(t168027) : ({ const Value t168026[] = {K_74331, Value(((b_74339 * G.BLOCK_2595) + 72.0)), Value(40.0)}; call(G.free_2601, undefined, t168026, uint32_t(3)); }); }); !truthy(t168029) ? t168029 : ({ const Value t168028[] = {K_74331, Value(((b_74339 * G.BLOCK_2595) + 72.0)), Value(150.0)}; call(G.inTown_2598, undefined, t168028, uint32_t(3)); }); }); }); truthy(t168032) ? t168032 : Value(!truthy(({ const Value t168031[] = {K_74331, add(X_74337, Value(9.0)), Value(10.0)}; call(G.free_2601, undefined, t168031, uint32_t(3)); }))); }))) {
return undefined;
}
if (equal(kind3_74340, TX(94))) {
{
if ((Jmod(Jmod((Jmod(num(i_74336), 8.0) + 8.0), 8.0), 3.0) == 0.0)) {
(void)f2990(K_74331, i_74336, X_74337, m3_74338);
}
return undefined;
}
}
(void)({ const double t168033 = 0.9; set(get(K_74331, NM(128), SITE(111935)), NM(162), Value(t168033), SITE(111936)); t168033; });
(void)({ Value t168044 = ({ const Value t168034[] = {K_74331, ({ const Value t168035 = K_74331; ({ const Value t168036[] = {X_74337, Value(z_74333)}; invoke(t168035, NM(296), SITE(111937), t168036, uint32_t(2)); }); }), add(({ const Value t168037 = K_74331; ({ const Value t168038[] = {({ const Value t168039 = get(K_74331, NM(119), SITE(111938)); ({ const Value t168040[] = {add(X_74337, Value(9.0))}; invoke(t168039, NM(40), SITE(111939), t168040, uint32_t(1)); }); }), Value(z_74333)}; invoke(t168037, NM(297), SITE(111940), t168038, uint32_t(2)); }); }), Value(2.0)), m3_74338, ({ const Value t168041 = K_74331; ({ const Value t168042[] = {get(K_74331, NM(48), SITE(111941)), Value(0.7)}; invoke(t168041, NM(233), SITE(111942), t168042, uint32_t(2)); }); })}; call(G.pen5_2238, undefined, t168034, uint32_t(5)); }); Value t168045 = Value(function(w12128, "", 1, {sd_74332, i_74336}, 2)); f2931(K_74331, t168044, t168045, ({ const Value t168043[] = {K_74331}; call(G.near6_2235, undefined, t168043, uint32_t(1)); }), i_74336, Value(18.0), X_74337); });
(void)({ const Value t168046[] = {K_74331, i_74336, X_74337, m3_74338}; call(G.terrace3_2607, undefined, t168046, uint32_t(4)); });
return undefined;
}
// crystal 87976
Value w12291(const Call& c) { Globals& G = *now_; (void)c;     Value B12_74924 = c[0]; Value w_74925 = c[1]; Value h4_74926 = c[2]; Value sd_74927 = c[3]; 
Value col_74928 = ({ Value t169020 = listed({listed({Value(150.0), Value(226.0), Value(236.0)}), listed({Value(186.0), Value(166.0), Value(250.0)}), listed({Value(250.0), Value(196.0), Value(130.0)}), listed({Value(150.0), Value(240.0), Value(196.0)})}); element(t169020, Jmod(num(sd_74927), 4.0)); }); double n3_74929 = (5.0 + Jmod(num(sd_74927), 4.0));
if (truthy(get(B12_74924, NM(115), SITE(112547)))) {
(void)({ const Value t169021 = B12_74924; ({ const Value t169022[] = {Value(0.0), Value((num(h4_74926) * 0.25)), Value((num(w_74925) * 0.75)), col_74928, Value(0.4)}; invoke(t169021, NM(314), SITE(112548), t169022, uint32_t(5)); }); });
}
{ Box* i_74930 = box(Value(0.0));
for (bool t169023 = false;; t169023 = true) { if (t169023) { i_74930 = box(i_74930->v); (i_74930->v = Value((num(i_74930->v) + 1.0)));
 } if (!less(i_74930->v, Value(n3_74929), 0)) break;
{
double a2_74932 = ((num(f12292(1.0, sd_74927, i_74930)) - 0.5) * 1.5); double H6_74933 = ((num(h4_74926) * (0.4 + (0.6 * num(f12292(2.0, sd_74927, i_74930))))) * (1.0 - (0.3 * std::fabs(a2_74932)))); double W8_74934 = (H6_74933 * (0.07 + (0.05 * num(f12292(3.0, sd_74927, i_74930))))); double x_74935 = (((num(f12292(4.0, sd_74927, i_74930)) - 0.5) * num(w_74925)) * 0.5); Value t_74936 = listed({Value((x_74935 + (std::sin(a2_74932) * H6_74933))), Value((std::cos(a2_74932) * H6_74933))}); Value u_74937 = listed({Value(((std::cos(a2_74932) * W8_74934) / 2.0)), Value((((-std::sin(a2_74932)) * W8_74934) / 2.0))}); Value up6_74938 = listed({Value(((std::sin(a2_74932) * W8_74934) * 0.9)), Value(((std::cos(a2_74932) * W8_74934) * 0.9))});
Value p_74939 = listed({listed({Value((x_74935 - num(element(u_74937, 0.0)))), Value((-0.6))}), listed({Value(({ Value t169024 = element(t_74936, 0.0); (num(t169024) - num(element(u_74937, 0.0))); })), Value(({ Value t169025 = element(t_74936, 1.0); (num(t169025) - num(element(u_74937, 1.0))); }))}), listed({({ Value t169026 = element(t_74936, 0.0); add(t169026, element(up6_74938, 0.0)); }), ({ Value t169027 = element(t_74936, 1.0); add(t169027, element(up6_74938, 1.0)); })}), listed({({ Value t169028 = element(t_74936, 0.0); add(t169028, element(u_74937, 0.0)); }), ({ Value t169029 = element(t_74936, 1.0); add(t169029, element(u_74937, 1.0)); })}), listed({add(Value(x_74935), element(u_74937, 0.0)), Value((-0.6))})}); Value g_74940 = ({ const Value t169030 = get(B12_74924, NM(128), SITE(112549)); ({ const Value t169031[] = {Value(x_74935), Value(0.0), element(t_74936, 0.0), element(t_74936, 1.0)}; invoke(t169030, NM(265), SITE(112550), t169031, uint32_t(4)); }); });
Value c0_74941 = (truthy(get(B12_74924, NM(115), SITE(112551))) ? ({ const Value t169032[] = {col_74928, listed({Value(255.0), Value(255.0), Value(255.0)}), Value(0.3)}; call(G.mixc3_2679, undefined, t169032, uint32_t(3)); }) : ({ const Value t169033[] = {col_74928, listed({Value(240.0), Value(246.0), Value(248.0)}), Value(0.5)}; call(G.mixc3_2679, undefined, t169033, uint32_t(3)); })); Value c1_74942 = (truthy(get(B12_74924, NM(115), SITE(112552))) ? ({ const Value t169034[] = {col_74928, listed({Value(20.0), Value(26.0), Value(40.0)}), Value(0.62)}; call(G.mixc3_2679, undefined, t169034, uint32_t(3)); }) : ({ const Value t169035[] = {col_74928, listed({Value(150.0), Value(170.0), Value(180.0)}), Value(0.4)}; call(G.mixc3_2679, undefined, t169035, uint32_t(3)); }));
(void)({ const Value t169036 = g_74940; ({ const Value t169037[] = {Value(0.0), ({ const Value t169038[] = {c0_74941, Value(0.95)}; call(G.css3_2678, undefined, t169038, uint32_t(2)); })}; invoke(t169036, NM(43), SITE(112553), t169037, uint32_t(2)); }); });
(void)({ const Value t169039 = g_74940; ({ const Value t169040[] = {Value(0.5), ({ const Value t169041[] = {({ const Value t169042[] = {c0_74941, c1_74942, Value(0.6)}; call(G.mixc3_2679, undefined, t169042, uint32_t(3)); }), Value(0.92)}; call(G.css3_2678, undefined, t169041, uint32_t(2)); })}; invoke(t169039, NM(43), SITE(112554), t169040, uint32_t(2)); }); });
(void)({ const Value t169043 = g_74940; ({ const Value t169044[] = {Value(1.0), ({ const Value t169045[] = {({ const Value t169046[] = {c1_74942, c0_74941, Value(0.35)}; call(G.mixc3_2679, undefined, t169046, uint32_t(3)); }), Value(0.95)}; call(G.css3_2678, undefined, t169045, uint32_t(2)); })}; invoke(t169043, NM(43), SITE(112555), t169044, uint32_t(2)); }); });
(void)({ const Value t169047 = B12_74924; ({ const Value t169048[] = {p_74939, g_74940, Value(0.0)}; invoke(t169047, NM(245), SITE(112556), t169048, uint32_t(3)); }); });
(void)({ const Value t169049 = B12_74924; ({ const Value t169050[] = {listed({listed({Value(x_74935), Value((-0.6))}), listed({element(t_74936, 0.0), element(t_74936, 1.0)}), listed({({ Value t169051 = element(t_74936, 0.0); add(t169051, element(up6_74938, 0.0)); }), ({ Value t169052 = element(t_74936, 1.0); add(t169052, element(up6_74938, 1.0)); })}), listed({({ Value t169053 = element(t_74936, 0.0); add(t169053, element(u_74937, 0.0)); }), ({ Value t169054 = element(t_74936, 1.0); add(t169054, element(u_74937, 1.0)); })}), listed({add(Value(x_74935), element(u_74937, 0.0)), Value((-0.6))})}), ({ const Value t169055[] = {(truthy(get(B12_74924, NM(115), SITE(112557))) ? listed({Value(10.0), Value(16.0), Value(30.0)}) : listed({Value(90.0), Value(120.0), Value(140.0)})), Value(0.3)}; call(G.css3_2678, undefined, t169055, uint32_t(2)); }), Value(0.0)}; invoke(t169049, NM(245), SITE(112558), t169050, uint32_t(3)); }); });
(void)({ const Value t169056 = B12_74924; ({ const Value t169057[] = {listed({element(p_74939, 0.0), element(p_74939, 1.0), element(p_74939, 2.0), element(p_74939, 3.0), element(p_74939, 4.0)}), ({ const Value t169058[] = {({ const Value t169059[] = {col_74928, listed({Value(255.0), Value(255.0), Value(255.0)}), Value(0.7)}; call(G.mixc3_2679, undefined, t169059, uint32_t(3)); }), Value(0.75)}; call(G.css3_2678, undefined, t169058, uint32_t(2)); })}; invoke(t169056, NM(48), SITE(112559), t169057, uint32_t(2)); }); });
(void)({ const Value t169060 = B12_74924; ({ const Value t169061[] = {listed({listed({Value(x_74935), Value(0.0)}), listed({element(t_74936, 0.0), element(t_74936, 1.0)}), element(p_74939, 2.0)}), ({ const Value t169062[] = {({ const Value t169063[] = {col_74928, listed({Value(255.0), Value(255.0), Value(255.0)}), Value(0.7)}; call(G.mixc3_2679, undefined, t169063, uint32_t(3)); }), Value(0.5)}; call(G.css3_2678, undefined, t169062, uint32_t(2)); })}; invoke(t169060, NM(48), SITE(112560), t169061, uint32_t(2)); }); });
}
} }
return undefined;
}
// old 88266
Value w12322(const Call& c) { (void)c;     Value r_75136 = c[0]; 
return Value((9.6 + (5.4 * num(r_75136))));
}
// lampDay 88869
Value w12396(const Call& c) { Globals& G = *now_; (void)c;     Value h4_75404 = c[0]; 
return Value(({ Value t170173 = ({ const Value t170171[] = {h4_75404, Value(5.4), Value(7.4)}; call(G.ease_223, undefined, t170171, uint32_t(3)); }); (num(t170173) * (1.0 - num(({ const Value t170172[] = {h4_75404, Value(19.6), Value(21.6)}; call(G.ease_223, undefined, t170172, uint32_t(3)); })))); }));
}
// wall4 88899
Value f12403(double q2_75439, Value h4_75437) { 
return Value(function(w12404, "", 1, {Value(q2_75439), h4_75437}, 2));
}
// half5 88903
double f12411(Value z_75450, Value d_75448) { 
return std::sqrt(Jmax(0.0, ({ double t170218 = ({ Value t170217 = get(d_75448, NM(90), SITE(113199)); (num(t170217) * num(get(d_75448, NM(90), SITE(113200)))); }); (t170218 - Jpow((num(z_75450) - num(get(d_75448, NM(1621), SITE(113201)))), 2.0)); })));
}
// PLANTER 89303
Value w12425(const Call& c) { Globals& G = *now_; (void)c;     Value B12_75482 = c[0]; Value w_75483 = c[1]; Value h4_75484 = c[2]; Value sd_75485 = c[3]; 
(void)({ const Value t170266 = B12_75482; ({ const Value t170267[] = {Value(((-num(w_75483)) / 2.0)), Value(0.0), w_75483, Value(0.5), element(G.STONE3_2687, 2.0)}; invoke(t170266, NM(82), SITE(113241), t170267, uint32_t(5)); }); });
(void)({ const Value t170268 = B12_75482; ({ const Value t170269[] = {Value(((-num(w_75483)) / 2.0)), Value(0.5), w_75483, h4_75484, sd_75485, Value(1.1)}; invoke(t170268, NM(71), SITE(113242), t170269, uint32_t(6)); }); });
Value c2_75486 = get(B12_75482, NM(128), SITE(113243));
(void)({ const Value t170270 = c2_75486; invoke(t170270, NM(159), SITE(113244), nullptr, uint32_t(0)); });
{ double i_75487 = 0.0;
for (; ({ double t170272 = i_75487; (t170272 < (num(w_75483) * 4.0)); }); (i_75487 = (i_75487 + 1.0))) {
{
double x_75488 = ({ double t170274 = ((-num(w_75483)) / 2.0); (t170274 + (num(w_75483) * num(({ const Value t170273[] = {sd_75485, Value(i_75487)}; call(G.hash_224, undefined, t170273, uint32_t(2)); })))); }); double y_75489 = (0.6 + (num(h4_75484) * num(({ const Value t170275[] = {sd_75485, Value(i_75487), Value(2.0)}; call(G.hash_224, undefined, t170275, uint32_t(3)); }))));
(void)({ const Value t170276 = c2_75486; ({ const Value t170277[] = {Value((x_75488 + 0.09)), Value(y_75489)}; invoke(t170276, NM(166), SITE(113245), t170277, uint32_t(2)); }); });
(void)({ const Value t170278 = c2_75486; ({ const Value t170279[] = {Value(x_75488), Value(y_75489), Value(0.09), Value(0.0), Value(G.TAU47_2733)}; invoke(t170278, NM(175), SITE(113246), t170279, uint32_t(5)); }); });
}
} }
(void)({ const Value t170283 = ({ const Value t170280 = B12_75482; ({ const Value t170281[] = {({ Value t170282 = listed({listed({Value(232.0), Value(120.0), Value(110.0)}), listed({Value(240.0), Value(196.0), Value(90.0)}), listed({Value(226.0), Value(226.0), Value(236.0)}), listed({Value(186.0), Value(140.0), Value(220.0)})}); element(t170282, double(i32(num(sd_75485)) & i32(3.0))); })}; invoke(t170280, NM(554), SITE(113247), t170281, uint32_t(1)); }); }); set(c2_75486, NM(25), t170283, SITE(113248)); t170283; });
(void)({ const Value t170284 = c2_75486; invoke(t170284, NM(161), SITE(113249), nullptr, uint32_t(0)); });
return undefined;
}
// more 89579
Value w12433(const Call& c) { (void)c;     Value K_75513 = c[0]; Value Q2_75514 = c[1]; Value U2_75515 = c[2]; 
return f3125(K_75513, Q2_75514, 52.0, U2_75515);
}
// function 90521
Value w12453(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_75562 = c.fn->held_()[0]; const Value w_75561 = c.fn->held_()[1]; const Value side7_75563 = c.fn->held_()[2];   
bool hall5_75564 = ({ Value t170428 = get(q2_75562, NM(95), SITE(113357)); !equal(t170428, ({ 0.0; undefined; })); }); Value L3_75565 = (hall5_75564 ? ({ const Value t170429[] = {w_75561, q2_75562}; call(G.hallPlace_2744, undefined, t170429, uint32_t(2)); }) : ({ const Value t170430[] = {w_75561, q2_75562}; call(G.domePlace_2745, undefined, t170430, uint32_t(2)); }));
if (less(side7_75563, Value(0.0), 0)) {
return ({ const Value t170431 = global(NM(50), SITE(113358)); ({ const Value t170432[] = {({ const Value t170433 = global(NM(50), SITE(113359)); ({ const Value t170434[] = {L3_75565}; invoke(t170433, NM(1487), SITE(113360), t170434, uint32_t(1)); }); }), made(SHAPE(1873), {Value(function(w12454, "s", 1, {}, 2)), side7_75563, (hall5_75564 ? get(q2_75562, NM(127), SITE(113361)) : ({ Value t170435 = get(q2_75562, NM(1621), SITE(113362)); add(t170435, get(q2_75562, NM(90), SITE(113363))); }))})}; invoke(t170431, NM(427), SITE(113364), t170432, uint32_t(2)); }); });
}
Value sum5_75566 = (hall5_75564 ? ({ Value t170436 = get(q2_75562, NM(95), SITE(113365)); add(t170436, get(q2_75562, NM(96), SITE(113366))); }) : Value((2.0 * num(get(q2_75562, NM(1058), SITE(113367)))))); Value s2_75567 = Value(function(w12455, "s2", 1, {sum5_75566}, 2)); Value seed2_75568 = add(get(L3_75565, NM(106), SITE(113368)), Value(7.0));
if (hall5_75564) {
{
Value h4_75572 = ({ Obj* t170437 = object(2); copyInto(t170437, q2_75562); t170437->put(NM(106), seed2_75568); Value{t170437}; });
return ({ Obj* t170438 = object(11); copyInto(t170438, ({ const Value t170439[] = {w_75561, q2_75562}; call(G.hallPlace_2744, undefined, t170439, uint32_t(2)); })); t170438->put(NM(182), h4_75572); t170438->put(NM(49), add(TX(1891), seed2_75568)); t170438->put(NM(106), seed2_75568); t170438->put(NM(1600), get(L3_75565, NM(106), SITE(113369))); t170438->put(NM(84), side7_75563); t170438->put(NM(77), s2_75567); t170438->put(NM(337), get(q2_75562, NM(127), SITE(113370))); t170438->put(NM(364), Value(function(w12456, "ground", 1, {w_75561, s2_75567, q2_75562, sum5_75566}, 2))); t170438->put(NM(249), Value(function(w12457, "roof", 2, {h4_75572, w_75561}, 2))); t170438->put(NM(1597), Value(function(w12458, "may", 2, {h4_75572, w_75561}, 2))); Value{t170438}; });
}
}

return made(SHAPE(1874), {q2_75562, add(TX(1524), seed2_75568), seed2_75568, get(L3_75565, NM(106), SITE(113371)), TX(1410), side7_75563, s2_75567, ({ double t170440 = (60.0 - num(get(q2_75562, NM(1621), SITE(113372)))); add(Value(t170440), get(q2_75562, NM(90), SITE(113373))); }), Value(function(w12460, "a", 1, {q2_75562}, 2)), Value(function(w12461, "b", 1, {q2_75562}, 2)), Value(function(w12462, "ground", 1, {w_75561, s2_75567, q2_75562, sum5_75566}, 2)), Value(function(w12463, "may", 2, {q2_75562}, 2))});
}
// role 91021
Value w12478(const Call& c) { (void)c;     Value q2_75617 = c[0]; Value i_75618 = c[1]; 
return (less(get(q2_75617, NM(84), SITE(113416)), Value(0.0), 1) ? i_75618 : Value((less(get(q2_75617, NM(84), SITE(113415)), Value(0.0), 0) ? ((num(get(q2_75617, NM(1585), SITE(113414))) - 1.0) - num(i_75618)) : 4.0)));
}
// nanohana 93945
Value w12685(const Call& c) { Globals& G = *now_; (void)c;     Value d_76761 = c[0]; 
return ({ const Value t173535[] = {d_76761, Value(62.0), Value(76.0), Value(98.0), Value(108.0)}; call(G.span4_2954, undefined, t173535, uint32_t(5)); });
}
// eve3 94000
Value w12705(const Call& c) { Globals& G = *now_; (void)c;     Value K_76799 = c[0]; 
return ({ const Value t173587 = K_76799; Value t173586 = get(t173587, NM(3056), SITE(115182)); if (t173586.none()) { t173586 = Value(({ Value t173589 = get(get(K_76799, NM(171), SITE(115184)), NM(203), SITE(115185)); Jmax(num(t173589), (0.9 * num(({ const Value t173588[] = {Value((-num(get(get(get(K_76799, NM(321), SITE(115186)), NM(262), SITE(115187)), NM(324), SITE(115188))))), Value((-0.13)), Value(0.03)}; call(G.ease_223, undefined, t173588, uint32_t(3)); })))); })); set(t173587, NM(3056), t173586, SITE(115183)); } t173586; });
}
// rope 94132
Value w12723(const Call& c) { Globals& G = *now_; (void)c;     Value K_76942 = c[0]; Value P14_76943 = c[1]; Value a2_76944 = c[2]; Value b_76945 = c[3]; Value y_76946 = c[4]; Value sag_76947 = c[5]; Value t173868 = c[6]; if (t173868.undef()) t173868 = y_76946; Value y2_76948 = t173868; 
Value f3_76949 = ({ const Value t173869[] = {K_76942}; call(G.near6_2235, undefined, t173869, uint32_t(1)); });
(void)({ const Value t173870 = P14_76943; ({ const Value t173871[] = {listed({listed({a2_76944, y_76946}), listed({Value((num(add(a2_76944, b_76945)) / 2.0)), Value(({ double t173872 = (num(add(y_76946, y2_76948)) / 2.0); (t173872 - (num(sag_76947) * 2.0)); })), b_76945, y2_76948})}), null, ({ const Value t173873[] = {listed({Value(206.0), Value(186.0), Value(136.0)})}; call(f3_76949, undefined, t173873, uint32_t(1)); })}; invoke(t173870, NM(481), SITE(115337), t173871, uint32_t(3)); }); });
Value l_76950 = Value(array());
{ double i_76951 = 1.0;
for (; (i_76951 < 4.0); (i_76951 = (i_76951 + 1.0))) {
{
double u_76952 = (i_76951 / 4.0); Value x_76953 = ({ const Value t173875[] = {a2_76944, b_76945, Value(u_76952)}; call(G.mix3_221, undefined, t173875, uint32_t(3)); }); double t_76954 = ({ Value t173877 = ({ const Value t173876[] = {y_76946, y2_76948, Value(u_76952)}; call(G.mix3_221, undefined, t173876, uint32_t(3)); }); (num(t173877) - (((num(sag_76947) * 4.0) * u_76952) * (1.0 - u_76952))); }); double k_76955 = Jmin(0.5, ((num(b_76945) - num(a2_76944)) * 0.07));
(void)({ const Value t173878 = l_76950; ({ const Value t173879[] = {listed({listed({x_76953, Value(t_76954)}), listed({add(x_76953, Value((k_76955 * 0.4))), Value((t_76954 - (k_76955 * 0.5)))}), listed({Value((num(x_76953) - (k_76955 * 0.1))), Value((t_76954 - (k_76955 * 0.6)))}), listed({add(x_76953, Value((k_76955 * 0.4))), Value((t_76954 - (k_76955 * 1.2)))})})}; invoke(t173878, NM(2), SITE(115338), t173879, uint32_t(1)); }); });
}
} }
(void)({ const Value t173880 = P14_76943; ({ const Value t173881[] = {l_76950, ({ const Value t173882[] = {listed({Value(244.0), Value(242.0), Value(234.0)})}; call(f3_76949, undefined, t173882, uint32_t(1)); }), Value(Jmax(1.0, (0.06 * num(get(P14_76943, NM(235), SITE(115339))))))}; invoke(t173880, NM(246), SITE(115340), t173881, uint32_t(3)); }); });
return undefined;
}
// function 94294
Value w12748(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_77098 = c.fn->held_()[0]; const Value b_77099 = c.fn->held_()[1]; const Value k_77097 = c.fn->held_()[2];  Value set__77100 = c[0]; Value h4_77101 = c[1]; Value all6_77102 = c[2]; 
(void)(G.POOL3_2996 = all6_77102);
(void)({ Value t174105 = G.HELD_2995; ({ const Value t174104 = listed({({ const Value t174101[] = {Value(6.0), ({ const Value t174102[] = {a2_77098}; call(G.mid3_2263, undefined, t174102, uint32_t(1)); })}; call(set__77100, undefined, t174101, uint32_t(2)); }), ({ const Value t174103[] = {Value(6.0), b_77099}; call(set__77100, undefined, t174103, uint32_t(2)); })}); put(t174105, k_77097, t174104); t174104; }); });
return element(element(G.HELD_2995, k_77097), 0.0);
}
// dam 97233
Value w12864(const Call& c) { Globals& G = *now_; (void)c;     Value K_77770 = c[0]; Value i_77771 = c[1]; Value T4_77772 = c[2]; 
(void)({ const double t175439 = 0.9; set(get(K_77770, NM(128), SITE(116081)), NM(162), Value(t175439), SITE(116082)); t175439; });
Value P14_77773 = ({ const Value t175440[] = {K_77770, get(T4_77772, NM(83), SITE(116083)), add(get(T4_77772, NM(8), SITE(116084)), Value(1.0)), Value((num(get(T4_77772, NM(235), SITE(116085))) * 0.42)), get(T4_77772, NM(48), SITE(116086))}; call(G.pen6_2953, undefined, t175440, uint32_t(5)); }); Value q2_77774 = get(T4_77772, NM(240), SITE(116087));
(void)({ const Value t175441 = P14_77773; ({ const Value t175442[] = {listed({listed({Value((-120.0)), Value(70.0)}), listed({Value((-96.0)), Value(0.0)}), listed({Value(96.0), Value(0.0)}), listed({Value(120.0), Value(70.0)})}), ({ const Value t175443[] = {listed({Value(188.0), Value(186.0), Value(178.0)})}; call(q2_77774, undefined, t175443, uint32_t(1)); })}; invoke(t175441, NM(245), SITE(116088), t175442, uint32_t(2)); }); });
(void)({ const Value t175444 = P14_77773; ({ const Value t175445[] = {({ const Value t175446 = global(NM(154), SITE(116089)); ({ const Value t175447[] = {made(SHAPE(11), {Value(13.0)}), Value(function(w12865, "", 2, {}, 2))}; invoke(t175446, NM(100), SITE(116090), t175447, uint32_t(2)); }); }), ({ const Value t175448[] = {listed({Value(164.0), Value(162.0), Value(154.0)})}; call(q2_77774, undefined, t175448, uint32_t(1)); }), Value(0.8)}; invoke(t175444, NM(246), SITE(116091), t175445, uint32_t(3)); }); });
(void)({ const Value t175449 = P14_77773; ({ const Value t175450[] = {Value((-122.0)), Value(69.0), Value(244.0), Value(4.0), ({ const Value t175451[] = {listed({Value(204.0), Value(202.0), Value(194.0)})}; call(q2_77774, undefined, t175451, uint32_t(1)); })}; invoke(t175449, NM(82), SITE(116092), t175450, uint32_t(5)); }); });
for (Walk t175452(listed({Value((-20.0)), Value(0.0), Value(20.0)})); t175452.next();) { Value a2_77777 = t175452.now();
{
(void)({ const Value t175453 = P14_77773; ({ const Value t175454[] = {Value((num(a2_77777) - 6.0)), Value(60.0), Value(12.0), Value(11.0), ({ const Value t175455[] = {listed({Value(110.0), Value(120.0), Value(126.0)})}; call(q2_77774, undefined, t175455, uint32_t(1)); })}; invoke(t175453, NM(82), SITE(116093), t175454, uint32_t(5)); }); });
(void)({ const Value t175456 = P14_77773; ({ const Value t175457[] = {listed({listed({Value((num(a2_77777) - 5.0)), Value(60.0)}), listed({add(a2_77777, Value(5.0)), Value(60.0)}), listed({add(a2_77777, Value(7.0)), Value(0.0)}), listed({Value((num(a2_77777) - 7.0)), Value(0.0)})}), ({ const Value t175458 = K_77770; ({ const Value t175459[] = {({ const Value t175460 = K_77770; ({ const Value t175461[] = {get(i_77771, NM(108), SITE(116094)), ({ const Value t175462 = get(K_77770, NM(171), SITE(116095)); ({ const Value t175463[] = {listed({Value(214.0), Value(224.0), Value(228.0)})}; invoke(t175462, NM(267), SITE(116096), t175463, uint32_t(1)); }); })}; invoke(t175460, NM(284), SITE(116097), t175461, uint32_t(2)); }); }), Value(0.8)}; invoke(t175458, NM(233), SITE(116098), t175459, uint32_t(2)); }); }), Value(false)}; invoke(t175456, NM(245), SITE(116099), t175457, uint32_t(3)); }); });
}
}
{ double e_77778 = 0.0;
for (; (e_77778 < 3.0); (e_77778 = (e_77778 + 1.0))) {
(void)({ const Value t175465 = P14_77773; ({ const Value t175466[] = {Value(((-23.0) + (e_77778 * 20.0))), Value(71.0), Value(6.0), Value(8.0), ({ const Value t175467[] = {listed({Value(206.0), Value(90.0), Value(66.0)})}; call(q2_77774, undefined, t175467, uint32_t(1)); })}; invoke(t175465, NM(82), SITE(116100), t175466, uint32_t(5)); }); });
} }
(void)({ const Value t175468[] = {K_77770, P14_77773, Value(0.0), Value(0.0), Value(14.0), Value(16.0), Value(0.8), get(i_77771, NM(106), SITE(116101))}; call(G.steam_3011, undefined, t175468, uint32_t(8)); });
if (less(({ const Value t175469[] = {K_77770}; call(G.eve3_2962, undefined, t175469, uint32_t(1)); }), Value(0.2), 1)) {
{ double e_77779 = 0.0;
for (; (e_77779 < 9.0); (e_77779 = (e_77779 + 1.0))) {
(void)({ const Value t175471 = T4_77772; ({ const Value t175472[] = {({ const Value t175473 = P14_77773; ({ const Value t175474[] = {Value(((-110.0) + (e_77779 * 27.0)))}; invoke(t175473, NM(83), SITE(116102), t175474, uint32_t(1)); }); }), ({ const Value t175475 = P14_77773; ({ const Value t175476[] = {Value(75.0)}; invoke(t175475, NM(241), SITE(116103), t175476, uint32_t(1)); }); }), Value(1.4)}; invoke(t175471, NM(204), SITE(116104), t175472, uint32_t(3)); }); });
} }
}
return undefined;
}
// function 97468
Value w12886(const Call& c) { (void)c;   const Value d_77954 = c.fn->held_()[0];  Value q2_77958 = c[0]; 
return Value((less(d_77954, element(q2_77958, 0.0), 3) && less(d_77954, element(q2_77958, 1.0), 0)));
}
// brewery 97601
Value w12897(const Call& c) { Globals& G = *now_; (void)c;     Value K_78047 = c[0]; Value i_78048 = c[1]; Value T4_78049 = c[2]; 
Value P14_78050 = ({ const Value t176278[] = {K_78047, T4_78049}; call(G.at6_3069, undefined, t176278, uint32_t(2)); }); Value f3_78051 = ({ const Value t176279[] = {K_78047}; call(G.near6_2235, undefined, t176279, uint32_t(1)); }); Value s2_78052 = get(i_78048, NM(106), SITE(116523));
(void)({ const Value t176280[] = {K_78047, P14_78050, Value((-14.0)), Value(9.0), s2_78052}; call(G.storehouse_3068, undefined, t176280, uint32_t(5)); });
(void)({ const Value t176281[] = {K_78047, P14_78050, Value(6.0), Value(9.0), add(s2_78052, Value(1.0))}; call(G.storehouse_3068, undefined, t176281, uint32_t(5)); });
(void)({ const Value t176282 = P14_78050; ({ const Value t176283[] = {Value((-5.0)), Value(0.0), Value(11.0), Value(4.4), ({ const Value t176284[] = {G.PLASTER3_3059}; call(f3_78051, undefined, t176284, uint32_t(1)); })}; invoke(t176282, NM(82), SITE(116524), t176283, uint32_t(5)); }); });
(void)({ const Value t176285[] = {K_78047, P14_78050, Value((-4.6)), Value(0.5), Value(4.0), Value(2.0), ({ const Value t176286[] = {element(G.WOOD4_3058, 1.0)}; call(f3_78051, undefined, t176286, uint32_t(1)); }), s2_78052}; call(G.lattice2_3062, undefined, t176285, uint32_t(8)); });
(void)({ const Value t176287 = P14_78050; ({ const Value t176288[] = {Value(0.6), Value(0.0), Value(2.6), Value(2.5), ({ const Value t176289 = K_78047; ({ const Value t176290[] = {({ const Value t176291 = K_78047; ({ const Value t176292[] = {({ const Value t176293 = get(K_78047, NM(171), SITE(116525)); ({ const Value t176294[] = {listed({Value(84.0), Value(66.0), Value(52.0)})}; invoke(t176293, NM(267), SITE(116526), t176294, uint32_t(1)); }); }), G.WARM22_2943, Value((0.8 * num(({ const Value t176295[] = {K_78047}; call(G.eve3_2962, undefined, t176295, uint32_t(1)); }))))}; invoke(t176291, NM(234), SITE(116527), t176292, uint32_t(3)); }); })}; invoke(t176289, NM(233), SITE(116528), t176290, uint32_t(1)); }); })}; invoke(t176287, NM(82), SITE(116529), t176288, uint32_t(5)); }); });
(void)({ const Value t176296[] = {K_78047, P14_78050, Value(0.4), Value(2.7), Value(3.0), Value(0.9), listed({Value(44.0), Value(62.0), Value(110.0)}), TX(2241)}; call(G.noren_2976, undefined, t176296, uint32_t(8)); });
(void)({ const Value t176297[] = {K_78047, P14_78050, Value(0.5), Value(11.0), Value(4.3), Value(2.6), ({ const Value t176298[] = {element(G.TILE5_3057, 0.0)}; call(f3_78051, undefined, t176298, uint32_t(1)); }), made(SHAPE(537), {TX(158), Value(0.8), Value(0.6)})}; call(G.roof2_2971, undefined, t176297, uint32_t(8)); });
(void)({ const Value t176299 = P14_78050; ({ const Value t176300[] = {Value(4.4), Value(3.4), Value(0.55), ({ const Value t176301[] = {listed({Value(112.0), Value(96.0), Value(58.0)})}; call(f3_78051, undefined, t176301, uint32_t(1)); })}; invoke(t176299, NM(231), SITE(116530), t176300, uint32_t(4)); }); });
(void)({ const Value t176302 = P14_78050; ({ const Value t176303[] = {listed({listed({listed({Value(4.4), Value(3.9)}), listed({Value(4.4), Value(4.5)})})}), ({ const Value t176304[] = {listed({Value(90.0), Value(78.0), Value(60.0)})}; call(f3_78051, undefined, t176304, uint32_t(1)); }), Value(1.0)}; invoke(t176302, NM(246), SITE(116531), t176303, uint32_t(3)); }); });
(void)({ const Value t176305 = P14_78050; ({ const Value t176306[] = {Value(17.0), Value(0.0), Value(1.8), Value(17.0), ({ const Value t176307[] = {listed({Value(168.0), Value(94.0), Value(70.0)})}; call(f3_78051, undefined, t176307, uint32_t(1)); })}; invoke(t176305, NM(82), SITE(116532), t176306, uint32_t(5)); }); });
(void)({ const Value t176308[] = {K_78047, P14_78050, ({ Value t176310 = listed({TX(8598), TX(8599), TX(8600)}); element(t176310, ({ const Value t176309[] = {s2_78052, Value(3.0)}; call(G.mod2_3016, undefined, t176309, uint32_t(2)); })); }), Value(17.9), Value(15.4), Value(1.5), ({ const Value t176311[] = {listed({Value(238.0), Value(234.0), Value(224.0)})}; call(f3_78051, undefined, t176311, uint32_t(1)); })}; call(G.down2_2961, undefined, t176308, uint32_t(7)); });
if (less(({ const Value t176312 = T4_78049; ({ const Value t176313[] = {Value(2.0)}; invoke(t176312, NM(126), SITE(116533), t176313, uint32_t(1)); }); }), Value(0.7), 0)) {
(void)({ const Value t176314[] = {K_78047, P14_78050, Value(17.9), Value(17.0), Value(1.0), Value(9.0), Value(0.5), s2_78052}; call(G.steam_3011, undefined, t176314, uint32_t(8)); });
}
{ double e_78053 = 0.0;
for (; (e_78053 < 4.0); (e_78053 = (e_78053 + 1.0))) {
{ double y_78054 = 0.0;
for (; ({ double t176317 = y_78054; (t176317 < (3.0 - ((e_78053 > 1.0) ? 1.0 : 0.0))); }); (y_78054 = (y_78054 + 1.0))) {
{
(void)({ const Value t176318 = P14_78050; ({ const Value t176319[] = {Value((((-4.4) + (e_78053 * 1.1)) + 7.4)), Value((y_78054 * 0.8)), Value(1.0), Value(0.78), ({ const Value t176320[] = {listed({Value(196.0), Value(164.0), Value(116.0)})}; call(f3_78051, undefined, t176320, uint32_t(1)); })}; invoke(t176318, NM(82), SITE(116534), t176319, uint32_t(5)); }); });
(void)({ const Value t176321 = P14_78050; ({ const Value t176322[] = {listed({listed({listed({Value((3.0 + (e_78053 * 1.1))), Value(((y_78054 * 0.8) + 0.4))}), listed({Value((4.0 + (e_78053 * 1.1))), Value(((y_78054 * 0.8) + 0.4))})})}), ({ const Value t176323[] = {listed({Value(120.0), Value(90.0), Value(60.0)})}; call(f3_78051, undefined, t176323, uint32_t(1)); }), Value(1.0)}; invoke(t176321, NM(246), SITE(116535), t176322, uint32_t(3)); }); });
}
} }
} }
return undefined;
}
// fireflies 98502
Value w12986(const Call& c) { Globals& G = *now_; (void)c;     Value K_78616 = c[0]; Value q2_78617 = c[1]; Value T4_78618 = c[2]; 
const Value t177897 = K_78616; needObject(t177897); Value c2_78619 = get(t177897, NM(128), SITE(117377)); Value L3_78620 = get(t177897, NM(171), SITE(117378)); Value time_78621 = get(t177897, NM(123), SITE(117379));
if (less(get(get(K_78616, NM(120), SITE(117380)), NM(103), SITE(117381)), Value(0.3), 1)) {
return undefined;
}
{ double j_78622 = 0.0;
for (; (j_78622 < 22.0); (j_78622 = (j_78622 + 1.0))) {
{
double p_78623 = Jpow(Jmax(0.0, std::sin(({ double t177900 = (num(time_78621) * (1.5 + (0.2 * Jmod(j_78622, 3.0)))); (t177900 + (4.0 * num(({ const Value t177899[] = {get(q2_78617, NM(110), SITE(117382)), Value(j_78622)}; call(G.hash_224, undefined, t177899, uint32_t(2)); })))); }))), 3.0);
if ((p_78623 < 0.05)) {
continue;
}
Value x_78624 = ({ Value t177905 = get(T4_78618, NM(7), SITE(117383)); add(t177905, Value(({ double t177904 = ({ double t177903 = ((num(({ const Value t177901[] = {get(q2_78617, NM(110), SITE(117384)), Value(j_78622), Value(1.0)}; call(G.hash_224, undefined, t177901, uint32_t(3)); })) - 0.5) * 26.0); (t177903 + (1.4 * std::sin(({ double t177902 = (num(time_78621) * 0.3); (t177902 + j_78622); })))); }); (t177904 * num(get(T4_78618, NM(235), SITE(117385)))); }))); }); double y_78625 = ({ Value t177910 = get(T4_78618, NM(8), SITE(117386)); (num(t177910) - ({ double t177909 = ({ double t177908 = (0.4 + (2.2 * num(({ const Value t177906[] = {get(q2_78617, NM(110), SITE(117387)), Value(j_78622), Value(2.0)}; call(G.hash_224, undefined, t177906, uint32_t(3)); })))); (t177908 + (0.4 * std::sin(({ double t177907 = (num(time_78621) * 0.5); (t177907 + (j_78622 * 2.0)); })))); }); (t177909 * num(get(T4_78618, NM(235), SITE(117388)))); })); });
(void)({ const Value t177911[] = {K_78616, x_78624, Value(y_78625), Value(6.0), listed({Value(200.0), Value(255.0), Value(120.0)}), Value(((0.5 * p_78623) * num(({ const Value t177912[] = {K_78616}; call(G.eve3_2962, undefined, t177912, uint32_t(1)); }))))}; call(G.glow2_2239, undefined, t177911, uint32_t(6)); });
(void)({ const Value t177916 = ({ const Value t177913 = K_78616; ({ const Value t177914[] = {listed({Value(226.0), Value(255.0), Value(150.0)}), Value((p_78623 * num(({ const Value t177915[] = {K_78616}; call(G.eve3_2962, undefined, t177915, uint32_t(1)); }))))}; invoke(t177913, NM(233), SITE(117389), t177914, uint32_t(2)); }); }); set(c2_78619, NM(25), t177916, SITE(117390)); t177916; });
(void)({ const Value t177917 = c2_78619; ({ const Value t177918[] = {Value((num(x_78624) - 0.8)), Value((y_78625 - 0.8)), Value(1.6), Value(1.6)}; invoke(t177917, NM(44), SITE(117391), t177918, uint32_t(4)); }); });
}
} }
return undefined;
}
// tanukis 98571
Value w12993(const Call& c) { Globals& G = *now_; (void)c;     Value K_78672 = c[0]; Value q2_78673 = c[1]; Value T4_78674 = c[2]; 
double n3_78675 = (1.0 + double(i32((num(({ const Value t178058 = T4_78674; ({ const Value t178059[] = {Value(1.0)}; invoke(t178058, NM(126), SITE(117479), t178059, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
(void)({ const Value t178060[] = {K_78672, get(q2_78673, NM(77), SITE(117480)), get(q2_78673, NM(108), SITE(117481)), get(q2_78673, NM(110), SITE(117482)), Value(24.0), Value(0.8), Value(object()), Value(function(w12994, "", 3, {Value(n3_78675), K_78672, q2_78673}, 2))}; call(G.goes_3073, undefined, t178060, uint32_t(8)); });
if (less(({ const Value t178061[] = {K_78672}; call(G.eve3_2962, undefined, t178061, uint32_t(1)); }), Value(0.5), 1)) {
{
Value P14_78680 = ({ const Value t178062[] = {K_78672, T4_78674}; call(G.at7_3108, undefined, t178062, uint32_t(2)); });
(void)({ const Value t178063 = P14_78680; ({ const Value t178064[] = {listed({listed({listed({Value(2.0), Value(0.0)}), listed({Value(2.1), Value(0.22)})})}), ({ const Value t178066 = ({ const Value t178065[] = {K_78672}; call(G.near6_2235, undefined, t178065, uint32_t(1)); }); ({ const Value t178067[] = {listed({Value(92.0), Value(118.0), Value(62.0)})}; call(t178066, undefined, t178067, uint32_t(1)); }); }), Value(1.0)}; invoke(t178063, NM(246), SITE(117483), t178064, uint32_t(3)); }); });
}
}
return undefined;
}
// function 98809
Value w13021(const Call& c) { (void)c;   const Value K_78849 = c.fn->held_()[0]; const Value q2_78850 = c.fn->held_()[1];  Value X_78852 = c[0]; Value d_78853 = c[1]; Value u_78854 = c[2]; 
return ({ const Value t178619 = K_78849; ({ const Value t178620[] = {X_78852, get(q2_78850, NM(108), SITE(117813)), ({ Obj* t178621 = object(6); copyInto(t178621, ({ const Value t178622 = K_78849; ({ const Value t178623[] = {get(q2_78850, NM(110), SITE(117814))}; invoke(t178622, NM(353), SITE(117815), t178623, uint32_t(1)); }); })); t178621->put(NM(336), Value(1.0)); t178621->put(NM(131), TX(7371)); t178621->put(NM(130), ({ Value t178624 = listed({TX(8673), TX(8674), TX(8675)}); element(t178624, double(i32(Jmod(num(get(q2_78850, NM(110), SITE(117816))), 3.0)) | i32(0.0))); })); t178621->put(NM(114), d_78853); t178621->put(NM(111), Value(((num(u_78854) / 1.1) * M_PI))); Value{t178621}; })}; invoke(t178619, NM(125), SITE(117817), t178620, uint32_t(3)); }); });
}
// rickshaw 98812
Value w13022(const Call& c) { Globals& G = *now_; (void)c;     Value K_78855 = c[0]; Value q2_78856 = c[1]; Value T4_78857 = c[2]; 
Value one8_78858 = Value(function(w13023, "one8", 3, {K_78855, q2_78856, T4_78857}, 2));
(void)({ const Value t178625[] = {K_78855, get(q2_78856, NM(77), SITE(117818)), get(q2_78856, NM(108), SITE(117819)), get(q2_78856, NM(110), SITE(117820)), Value(60.0), Value(1.9), Value(object()), one8_78858}; call(G.goes_3073, undefined, t178625, uint32_t(8)); });
return undefined;
}
// greensign 98973
Value w13038(const Call& c) { Globals& G = *now_; (void)c;     Value K_78971 = c[0]; Value q2_78972 = c[1]; Value T4_78973 = c[2]; 
Value P14_78974 = ({ const Value t178965[] = {K_78971, T4_78973}; call(G.at7_3108, undefined, t178965, uint32_t(2)); }); Value f3_78975 = ({ const Value t178966[] = {K_78971}; call(G.near6_2235, undefined, t178966, uint32_t(1)); }); Value W8_78976 = ({ const Value t178967[] = {listed({Value(242.0), Value(244.0), Value(242.0)})}; call(f3_78975, undefined, t178967, uint32_t(1)); }); Value k_78977 = ({ const Value t178968[] = {get(q2_78972, NM(110), SITE(118023)), Value(3.0)}; call(G.mod2_3016, undefined, t178968, uint32_t(2)); }); const Value t178971 = listOf(({ Value t178970 = G.ROUTES_3122; element(t178970, ({ const Value t178969[] = {get(q2_78972, NM(110), SITE(118024)), Value(8.0)}; call(G.mod2_3016, undefined, t178969, uint32_t(2)); })); })); Value near1_78978 = element(t178971, 0.0); Value far1_78979 = element(t178971, 1.0); Value gap3_78980 = element(t178971, 2.0); double w_78981 = 4.6;
(void)({ const Value t178972 = P14_78974; ({ const Value t178973[] = {listed({listed({listed({Value((-1.7)), Value(0.0)}), listed({Value((-1.7)), Value(5.4)})}), listed({listed({Value(1.7), Value(0.0)}), listed({Value(1.7), Value(5.4)})})}), ({ const Value t178974[] = {listed({Value(176.0), Value(180.0), Value(180.0)})}; call(f3_78975, undefined, t178974, uint32_t(1)); }), Value(Jmax(1.6, (0.14 * num(get(P14_78974, NM(235), SITE(118025))))))}; invoke(t178972, NM(246), SITE(118026), t178973, uint32_t(3)); }); });
(void)({ const Value t178975 = P14_78974; ({ const Value t178976[] = {Value(((-w_78981) / 2.0)), Value(2.7), Value(w_78981), Value(2.7), W8_78976}; invoke(t178975, NM(82), SITE(118027), t178976, uint32_t(5)); }); });
(void)({ const Value t178977 = P14_78974; ({ const Value t178978[] = {Value((((-w_78981) / 2.0) + 0.07)), Value(2.77), Value((w_78981 - 0.14)), Value(2.56), ({ const Value t178979 = K_78971; ({ const Value t178980[] = {({ const Value t178981 = K_78971; ({ const Value t178982[] = {({ const Value t178983 = get(K_78971, NM(171), SITE(118028)); ({ const Value t178984[] = {listed({Value(16.0), Value(112.0), Value(72.0)})}; invoke(t178983, NM(267), SITE(118029), t178984, uint32_t(1)); }); }), listed({Value(30.0), Value(150.0), Value(96.0)}), Value((0.5 * num(({ const Value t178985[] = {K_78971}; call(G.eve3_2962, undefined, t178985, uint32_t(1)); }))))}; invoke(t178981, NM(234), SITE(118030), t178982, uint32_t(3)); }); })}; invoke(t178979, NM(233), SITE(118031), t178980, uint32_t(1)); }); }), Value(false)}; invoke(t178977, NM(82), SITE(118032), t178978, uint32_t(6)); }); });
if (equal(k_78977, Value(2.0))) {
{
(void)({ const Value t178986 = P14_78974; ({ const Value t178987[] = {TX(8681), Value(0.0), Value(4.6), Value(0.46), W8_78976}; invoke(t178986, NM(37), SITE(118033), t178987, uint32_t(5)); }); });
(void)({ const Value t178988 = P14_78974; ({ const Value t178989[] = {TX(8682), Value(0.0), Value(3.9), Value(0.5), W8_78976}; invoke(t178988, NM(37), SITE(118034), t178989, uint32_t(5)); }); });
(void)({ const Value t178990 = listed({listed({TX(1440), Value(0.0)}), listed({TX(8683), Value(1.0)}), listed({TX(8684), Value(2.0)})}); ({ const Value t178991[] = {Value(function(w13039, "", 1, {P14_78974, W8_78976, f3_78975}, 2))}; invoke(t178990, NM(21), SITE(118035), t178991, uint32_t(1)); }); });
}
} else {
{ double e_78984 = 0.0;
for (; (e_78984 < 2.0); (e_78984 = (e_78984 + 1.0))) {
{
const Value t178994 = listOf(({ Value t178993 = G.PLACES4_3121; element(t178993, (truthy(e_78984) ? far1_78979 : near1_78978)); })); Value jp_78985 = element(t178994, 0.0); Value en_78986 = element(t178994, 1.0); double y_78987 = (4.36 - (e_78984 * 1.24));
(void)({ const Value t178995 = P14_78974; ({ const Value t178996[] = {jp_78985, Value((-2.0)), Value(y_78987), Value(0.66), W8_78976, TX(12)}; invoke(t178995, NM(37), SITE(118036), t178996, uint32_t(6)); }); });
(void)({ const Value t178997 = P14_78974; ({ const Value t178998[] = {en_78986, Value((-2.0)), Value((y_78987 - 0.34)), Value(0.26), W8_78976, TX(12)}; invoke(t178997, NM(37), SITE(118037), t178998, uint32_t(6)); }); });
(void)({ const Value t178999 = P14_78974; ({ const Value t179000[] = {add(Value(({ double t179002 = (8.0 + double(i32((num(({ const Value t179001[] = {get(q2_78972, NM(110), SITE(118038)), Value(8.0)}; call(G.hash_224, undefined, t179001, uint32_t(2)); })) * 40.0)) | i32(0.0))); (t179002 + (e_78984 * num(gap3_78980))); })), TX(2729)), Value(2.05), Value(y_78987), Value(0.54), W8_78976, TX(9)}; invoke(t178999, NM(37), SITE(118039), t179000, uint32_t(6)); }); });
}
} }
}
return undefined;
}
// snowpoles 99131
Value w13059(const Call& c) { Globals& G = *now_; (void)c;     Value K_79098 = c[0]; Value q2_79099 = c[1]; Value T4_79100 = c[2]; 
Value P14_79101 = ({ const Value t179303[] = {K_79098, T4_79100}; call(G.at7_3108, undefined, t179303, uint32_t(2)); }); Value f3_79102 = ({ const Value t179304[] = {K_79098}; call(G.near6_2235, undefined, t179304, uint32_t(1)); });
for (Walk t179305(listed({Value((-9.0)), Value(0.0), Value(9.0)})); t179305.next();) { Value a2_79103 = t179305.now();
{
(void)({ const Value t179306 = P14_79101; ({ const Value t179307[] = {listed({listed({listed({a2_79103, Value(0.0)}), listed({a2_79103, Value(4.6)})}), listed({listed({a2_79103, Value(4.5)}), listed({add(a2_79103, Value(0.7)), Value(4.5)})})}), ({ const Value t179308[] = {listed({Value(226.0), Value(90.0), Value(44.0)})}; call(f3_79102, undefined, t179308, uint32_t(1)); }), Value(Jmax(1.3, (0.09 * num(get(P14_79101, NM(235), SITE(118188))))))}; invoke(t179306, NM(246), SITE(118189), t179307, uint32_t(3)); }); });
for (Walk t179309(listed({Value(0.8), Value(2.0), Value(3.2)})); t179309.next();) { Value y_79104 = t179309.now();
(void)({ const Value t179310 = P14_79101; ({ const Value t179311[] = {Value((num(a2_79103) - 0.06)), y_79104, Value(0.12), Value(0.6), ({ const Value t179312[] = {listed({Value(244.0), Value(244.0), Value(240.0)})}; call(f3_79102, undefined, t179312, uint32_t(1)); }), Value(false)}; invoke(t179310, NM(82), SITE(118190), t179311, uint32_t(6)); }); });
}
(void)({ const Value t179313 = P14_79101; ({ const Value t179314[] = {listed({listed({add(a2_79103, Value(0.42)), Value(4.5)}), listed({add(a2_79103, Value(1.0)), Value(4.5)}), listed({add(a2_79103, Value(0.71)), Value(3.9)})}), ({ const Value t179315[] = {listed({Value(226.0), Value(60.0), Value(44.0)})}; call(f3_79102, undefined, t179315, uint32_t(1)); })}; invoke(t179313, NM(245), SITE(118191), t179314, uint32_t(2)); }); });
}
}
return undefined;
}
// species 99887
Value w13125(const Call& c) { (void)c;     Value r_79378 = c[0]; 
return (less(r_79378, Value(0.74), 0) ? listed({TX(2330), Value(15.0), Value(29.0)}) : (less(r_79378, Value(0.86), 0) ? listed({TX(8544), Value(8.0), Value(14.0)}) : (less(r_79378, Value(0.94), 0) ? listed({TX(2293), Value(5.0), Value(9.0)}) : listed({TX(8545), Value(9.0), Value(14.0)}))));
}
// sheetOf 100677
Value w13185(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_79610 = c[0]; Value h4_79611 = c[1]; 
Value m3_79612 = ({ const Value t180228 = self; Value t180227 = get(t180228, NM(2576), SITE(118760)); if (!truthy(t180227)) { t180227 = construct(global(NM(396), SITE(118762)), nullptr, uint32_t(0)); set(t180228, NM(2576), t180227, SITE(118761)); } t180227; }); Value k_79613 = add(Value((num(w_79610) * 10000.0)), h4_79611);
Value c2_79614 = ({ const Value t180229 = m3_79612; ({ const Value t180230[] = {k_79613}; invoke(t180229, NM(176), SITE(118763), t180230, uint32_t(1)); }); });
if (truthy(c2_79614)) {
{
(void)({ const Value t180231 = m3_79612; ({ const Value t180232[] = {k_79613}; invoke(t180231, NM(496), SITE(118764), t180232, uint32_t(1)); }); });
(void)({ const Value t180233 = m3_79612; ({ const Value t180234[] = {k_79613, c2_79614}; invoke(t180233, NM(179), SITE(118765), t180234, uint32_t(2)); }); });
return c2_79614;
}
}
double sum5_79615 = (num(w_79610) * num(h4_79611));
for (Walk t180235(({ const Value t180236 = m3_79612; invoke(t180236, NM(1296), SITE(118766), nullptr, uint32_t(0)); })); t180235.next();) { Value q2_79616 = t180235.now();
(void)(sum5_79615 = ({ double t180238 = sum5_79615; (t180238 + ({ Value t180237 = get(get(q2_79616, NM(1497), SITE(118767)), NM(27), SITE(118768)); (num(t180237) * num(get(get(q2_79616, NM(1497), SITE(118769)), NM(40), SITE(118770)))); })); }));
}
for (Walk t180239(m3_79612); t180239.next();) { const Value t180240 = listOf(t180239.now()); Value n3_79617 = element(t180240, 0.0); Value q2_79618 = element(t180240, 1.0);
{
if ((sum5_79615 < 8000000.0)) {
break;
}
(void)(sum5_79615 = ({ double t180242 = sum5_79615; (t180242 - ({ Value t180241 = get(get(q2_79618, NM(1497), SITE(118771)), NM(27), SITE(118772)); (num(t180241) * num(get(get(q2_79618, NM(1497), SITE(118773)), NM(40), SITE(118774)))); })); }));
(void)({ Value t180245 = get(q2_79618, NM(1497), SITE(118777)); ({ const double t180244 = ({ const double t180243 = 1.0; set(get(q2_79618, NM(1497), SITE(118775)), NM(40), Value(t180243), SITE(118776)); t180243; }); set(t180245, NM(27), Value(t180244), SITE(118778)); t180244; }); });
(void)({ const Value t180246 = m3_79612; ({ const Value t180247[] = {n3_79617}; invoke(t180246, NM(496), SITE(118779), t180247, uint32_t(1)); }); });
}
}
(void)({ const Value t180248 = m3_79612; ({ const Value t180249[] = {k_79613, (c2_79614 = ({ const Value t180250[] = {w_79610, h4_79611}; call(G.sheet_3195, undefined, t180250, uint32_t(2)); }))}; invoke(t180248, NM(179), SITE(118780), t180249, uint32_t(2)); }); });
return c2_79614;
}
// mix33 101535
Value w13241(const Call& c) { (void)c;     Value a2_79884 = c[0]; Value b_79885 = c[1]; Value t_79886 = c[2]; 
return ({ const Value t180679 = a2_79884; ({ const Value t180680[] = {Value(function(w13242, "", 2, {b_79885, t_79886}, 2))}; invoke(t180679, NM(16), SITE(119098), t180680, uint32_t(1)); }); });
}
// rail 103526
Value w13365(const Call& c) { Globals& G = *now_; (void)c;     Value K_80728 = c[0]; Value a2_80729 = c[1]; Value b_80730 = c[2]; 
{ double X_80731 = (std::ceil((num(a2_80729) / 4.0)) * 4.0);
for (; less(Value(X_80731), b_80730, 0); (void)(X_80731 = (X_80731 + 4.0))) {
(void)({ const Value t182127 = K_80728; ({ const Value t182128[] = {Value(X_80731), Value(0.16), Value(0.0), Value(0.8), Value(0.12), ({ const Value t182129[] = {get(G.C2_3305, NM(1698), SITE(119843)), Value(0.8)}; call(G.dim6_3304, undefined, t182129, uint32_t(2)); })}; invoke(t182127, NM(460), SITE(119844), t182128, uint32_t(6)); }); });
} }
(void)({ const Value t182130 = K_80728; ({ const Value t182131[] = {a2_80729, b_80730, Value(0.46), Value(0.62), Value(0.04), ({ const Value t182132[] = {get(G.C2_3305, NM(1698), SITE(119845)), Value(1.04)}; call(G.dim6_3304, undefined, t182132, uint32_t(2)); })}; invoke(t182130, NM(341), SITE(119846), t182131, uint32_t(6)); }); });
(void)({ const Value t182133 = K_80728; ({ const Value t182134[] = {a2_80729, b_80730, Value(0.62), Value(0.66), Value(0.06), ({ const Value t182135[] = {get(G.C2_3305, NM(1698), SITE(119847)), Value(0.72)}; call(G.dim6_3304, undefined, t182135, uint32_t(2)); })}; invoke(t182133, NM(341), SITE(119848), t182134, uint32_t(6)); }); });
(void)({ const Value t182136 = K_80728; ({ const Value t182137[] = {a2_80729, b_80730, Value(0.66), Value(0.82), Value(0.04), ({ const Value t182138[] = {get(G.C2_3305, NM(1698), SITE(119849)), Value(1.12)}; call(G.dim6_3304, undefined, t182138, uint32_t(2)); })}; invoke(t182136, NM(341), SITE(119850), t182137, uint32_t(6)); }); });
return undefined;
}
// function 103587
Value w13378(const Call& c) { Globals& G = *now_; (void)c;   const Value lime_80754 = c.fn->held_()[0]; const Value K_80750 = c.fn->held_()[1];  Value X_80804 = c[0]; Value i_80805 = c[1]; Value h4_80806 = c[2]; 
double n3_80807 = (less(({ const Value t182225[] = {Value(1.0)}; call(h4_80806, undefined, t182225, uint32_t(1)); }), Value(0.2), 0) ? 3.0 : 4.0); double k_80808 = (0.14 * (num(({ const Value t182226[] = {Value(2.0)}; call(h4_80806, undefined, t182226, uint32_t(1)); })) - 0.5));
{ double e_80809 = 0.0;
for (; (e_80809 < n3_80807); (e_80809 = (e_80809 + 1.0))) {
{
Value c2_80810 = ({ Value t182229 = listed({lime_80754, listed({Value(168.0), Value(62.0), Value(50.0)}), lime_80754, ({ const Value t182228[] = {get(G.C2_3305, NM(750), SITE(119889)), Value(1.3)}; call(G.dim6_3304, undefined, t182228, uint32_t(2)); })}); element(t182229, Jmod(num(add(i_80805, Value(e_80809))), 4.0)); });
(void)({ const Value t182230 = K_80750; ({ const Value t182231[] = {({ Value t182232 = add(X_80804, Value(0.34)); add(t182232, Value((0.03 * double(i32(e_80809) & i32(1.0))))); }), Value((0.4 + k_80808)), Value((e_80809 * 0.22)), Value(((e_80809 * 0.22) + 0.2)), Value(0.33), ({ const Value t182233[] = {c2_80810, Value((0.84 + (0.22 * num(({ const Value t182234[] = {Value(3.0), Value(e_80809)}; call(h4_80806, undefined, t182234, uint32_t(2)); })))))}; call(G.dim6_3304, undefined, t182233, uint32_t(2)); }), Value((e_80809 == (n3_80807 - 1.0)))}; invoke(t182230, NM(744), SITE(119890), t182231, uint32_t(7)); }); });
if (truthy(({ const bool t182235 = (e_80809 == (n3_80807 - 1.0)); !t182235 ? Value(t182235) : get(K_80750, NM(1700), SITE(119891)); }))) {
(void)({ const Value t182236 = K_80750; ({ const Value t182237[] = {({ Value t182238 = add(X_80804, Value(0.34)); add(t182238, Value((0.03 * double(i32(e_80809) & i32(1.0))))); }), Value((0.4 + k_80808)), Value(((e_80809 * 0.22) + 0.2)), Value(((e_80809 * 0.22) + 0.206)), Value(0.17), ({ const Value t182239[] = {get(G.C2_3305, NM(750), SITE(119892)), Value(0.8)}; call(G.dim6_3304, undefined, t182239, uint32_t(2)); }), Value(1.0)}; invoke(t182236, NM(744), SITE(119893), t182237, uint32_t(7)); }); });
}
}
} }
return undefined;
}
// hall 106069
Value w13583(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Moon_81523 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value k_81824 = c[0]; Value t_81825 = c[1]; Value h4_81826 = c[2]; Value a2_81827 = c[3]; Value b_81828 = c[4]; 
const Value t184698 = k_81824; needObject(t184698); Value sc_81829 = get(t184698, NM(1146), SITE(121373)); Value L3_81830 = get(t184698, NM(171), SITE(121374)); Value F6_81831 = get(t184698, NM(283), SITE(121375)); Value pt_81832 = get(t184698, NM(3137), SITE(121376)); Value band5_81833 = get(t184698, NM(568), SITE(121377)); Value across2_81834 = get(t184698, NM(116), SITE(121378)); Value line8_81835 = get(t184698, NM(48), SITE(121379)); Value fine_81836 = get(t184698, NM(832), SITE(121380)); Value out10_81837 = get(t184698, NM(924), SITE(121381)); Value W8_81838 = get(t184698, NM(770), SITE(121382)); Value w_81839 = get(self, NM(4), SITE(121383)); Value base10_81840 = ({ Value t184699 = G.STONE5_3385; element(t184699, get(h4_81826, NM(56), SITE(121384))); }); Value ends4_81841 = Value(array());
for (Walk t184700((truthy(fine_81836) ? row({1.0, 2.5, 5.0, 8.0, 12.0, 16.0, 20.0, 25.0, 30.0, 35.0, 40.0, 50.0, 60.0, 80.0}) : listed({Value(2.5), Value(8.0), Value(16.0), Value(30.0), Value(50.0), Value(80.0), Value(120.0)}))); t184700.next();) { Value e_81847 = t184700.now();
(void)({ const Value t184701 = ends4_81841; ({ const Value t184702[] = {add(get(h4_81826, NM(95), SITE(121385)), e_81847), Value((num(get(h4_81826, NM(96), SITE(121386))) - num(e_81847)))}; invoke(t184701, NM(2), SITE(121387), t184702, uint32_t(2)); }); });
}
Value l_81842 = ({ const Value t184703[] = {a2_81827, b_81828, Value((truthy(fine_81836) ? 10.0 : 40.0)), ends4_81841}; call(line8_81835, undefined, t184703, uint32_t(4)); }); double last4_81843 = (num(get(h4_81826, NM(127), SITE(121388))) - 30.0); Value lats_81844 = ({ const Value t184706 = ({ const Value t184704 = G.LATS_3391; ({ const Value t184705[] = {Value(function(w13584, "", 1, {Value(last4_81843)}, 2))}; invoke(t184704, NM(52), SITE(121389), t184705, uint32_t(1)); }); }); ({ const Value t184707[] = {Value(last4_81843)}; invoke(t184706, NM(386), SITE(121390), t184707, uint32_t(1)); }); }); Value stops2_81845 = ({ const Value t184708 = get(out10_81837, NM(74), SITE(121391)); ({ const Value t184709[] = {Value(function(w13585, "", 1, {}, 2))}; invoke(t184708, NM(52), SITE(121392), t184709, uint32_t(1)); }); }); Value stopNear_81846 = Value(function(w13586, "stopNear", 1, {stops2_81845}, 2));
for (Walk t184710(listed({Value((-1.0)), Value(1.0)})); t184710.next();) { Value side7_81852 = t184710.now();
{
Value R3_81853 = ({ const Value t184711 = l_81842; ({ const Value t184712[] = {Value(function(w13588, "", 1, {lats_81844, h4_81826, F6_81831, side7_81852, self}, 2))}; invoke(t184711, NM(16), SITE(121393), t184712, uint32_t(1)); }); }); Value C5_81854 = ({ const Value t184713 = l_81842; ({ const Value t184714[] = {Value(function(w13590, "", 2, {lats_81844, R3_81853, l_81842, h4_81826, side7_81852, base10_81840}, 2))}; invoke(t184713, NM(16), SITE(121394), t184714, uint32_t(1)); }); });
{ double i_81867 = 0.0;
for (; ({ double t184716 = (i_81867 + 1.0); less(Value(t184716), lengthOf(l_81842, SITE(121395)), 0); }); (i_81867 = (i_81867 + 1.0))) {
{
Value f3_81868 = ({ const Value t184717[] = {element(l_81842, i_81867)}; call(F6_81831, undefined, t184717, uint32_t(1)); }); Value g_81869 = ({ const Value t184718[] = {element(l_81842, (i_81867 + 1.0))}; call(F6_81831, undefined, t184718, uint32_t(1)); });
{ double j_81873 = 0.0;
for (; ({ double t184720 = (j_81873 + 1.0); less(Value(t184720), lengthOf(lats_81844, SITE(121396)), 0); }); (j_81873 = (j_81873 + 1.0))) {
{
double o2_81874 = (num(side7_81852) * num(element(lats_81844, j_81873))); double q2_81875 = (num(side7_81852) * num(element(lats_81844, (j_81873 + 1.0))));
if ((((less(({ Value t184721 = element(R3_81853, i_81867); element(t184721, j_81873); }), Value((-1.0)), 0) && less(({ Value t184722 = element(R3_81853, (i_81867 + 1.0)); element(t184722, j_81873); }), Value((-1.0)), 0)) && less(({ Value t184723 = element(R3_81853, i_81867); element(t184723, (j_81873 + 1.0)); }), Value((-1.0)), 0)) && less(({ Value t184724 = element(R3_81853, (i_81867 + 1.0)); element(t184724, (j_81873 + 1.0)); }), Value((-1.0)), 0))) {
continue;
}
Value A3_81876 = ({ const Value t184725[] = {f3_81868, Value(o2_81874), ({ Value t184726 = element(R3_81853, i_81867); element(t184726, j_81873); })}; call(pt_81832, undefined, t184725, uint32_t(3)); }); Value B12_81877 = ({ const Value t184727[] = {g_81869, Value(o2_81874), ({ Value t184728 = element(R3_81853, (i_81867 + 1.0)); element(t184728, j_81873); })}; call(pt_81832, undefined, t184727, uint32_t(3)); }); Value D9_81878 = ({ const Value t184729[] = {g_81869, Value(q2_81875), ({ Value t184730 = element(R3_81853, (i_81867 + 1.0)); element(t184730, (j_81873 + 1.0)); })}; call(pt_81832, undefined, t184729, uint32_t(3)); }); Value E2_81879 = ({ const Value t184731[] = {f3_81868, Value(q2_81875), ({ Value t184732 = element(R3_81853, i_81867); element(t184732, (j_81873 + 1.0)); })}; call(pt_81832, undefined, t184731, uint32_t(3)); }); Value wa_81881 = f13592(f3_81868, o2_81874, ({ Value t184733 = element(R3_81853, i_81867); element(t184733, j_81873); }), W8_81838); Value wb_81882 = f13592(g_81869, o2_81874, ({ Value t184734 = element(R3_81853, (i_81867 + 1.0)); element(t184734, j_81873); }), W8_81838); Value wc2_81883 = f13592(g_81869, q2_81875, ({ Value t184735 = element(R3_81853, (i_81867 + 1.0)); element(t184735, (j_81873 + 1.0)); }), W8_81838); Value wd_81884 = f13592(f3_81868, q2_81875, ({ Value t184736 = element(R3_81853, i_81867); element(t184736, (j_81873 + 1.0)); }), W8_81838);
(void)({ const Value t184737 = L3_81830; ({ Arr* t184738 = array(4); t184738->push(A3_81876); t184738->push(({ Value t184739 = element(C5_81854, i_81867); element(t184739, j_81873); })); t184738->push(Value(16.0)); spread(t184738, wa_81881); const Value t184738r = invoke(t184737, NM(448), SITE(121397), t184738->a, uint32_t(t184738->n)); keep(t184738); t184738r; }); });
(void)({ const Value t184740 = L3_81830; ({ Arr* t184741 = array(4); t184741->push(B12_81877); t184741->push(({ Value t184742 = element(C5_81854, (i_81867 + 1.0)); element(t184742, j_81873); })); t184741->push(Value(16.0)); spread(t184741, wb_81882); const Value t184741r = invoke(t184740, NM(448), SITE(121398), t184741->a, uint32_t(t184741->n)); keep(t184741); t184741r; }); });
(void)({ const Value t184743 = L3_81830; ({ Arr* t184744 = array(4); t184744->push(D9_81878); t184744->push(({ Value t184745 = element(C5_81854, (i_81867 + 1.0)); element(t184745, (j_81873 + 1.0)); })); t184744->push(Value(16.0)); spread(t184744, wc2_81883); const Value t184744r = invoke(t184743, NM(448), SITE(121399), t184744->a, uint32_t(t184744->n)); keep(t184744); t184744r; }); });
(void)({ const Value t184746 = L3_81830; ({ Arr* t184747 = array(4); t184747->push(A3_81876); t184747->push(({ Value t184748 = element(C5_81854, i_81867); element(t184748, j_81873); })); t184747->push(Value(16.0)); spread(t184747, wa_81881); const Value t184747r = invoke(t184746, NM(448), SITE(121400), t184747->a, uint32_t(t184747->n)); keep(t184747); t184747r; }); });
(void)({ const Value t184749 = L3_81830; ({ Arr* t184750 = array(4); t184750->push(D9_81878); t184750->push(({ Value t184751 = element(C5_81854, (i_81867 + 1.0)); element(t184751, (j_81873 + 1.0)); })); t184750->push(Value(16.0)); spread(t184750, wc2_81883); const Value t184750r = invoke(t184749, NM(448), SITE(121401), t184750->a, uint32_t(t184750->n)); keep(t184750); t184750r; }); });
(void)({ const Value t184752 = L3_81830; ({ Arr* t184753 = array(4); t184753->push(E2_81879); t184753->push(({ Value t184754 = element(C5_81854, i_81867); element(t184754, (j_81873 + 1.0)); })); t184753->push(Value(16.0)); spread(t184753, wd_81884); const Value t184753r = invoke(t184752, NM(448), SITE(121402), t184753->a, uint32_t(t184753->n)); keep(t184753); t184753r; }); });
}
} }
double o_81870 = (num(side7_81852) * last4_81843); Value r0_81871 = ({ const Value t184755 = element(R3_81853, i_81867); ({ const Value t184756[] = {Value((-1.0))}; invoke(t184755, NM(53), SITE(121403), t184756, uint32_t(1)); }); }); Value r12_81872 = ({ const Value t184757 = element(R3_81853, (i_81867 + 1.0)); ({ const Value t184758[] = {Value((-1.0))}; invoke(t184757, NM(53), SITE(121404), t184758, uint32_t(1)); }); });
if ((less(r0_81871, Value(0.0), 1) || less(r12_81872, Value(0.0), 1))) {
{ double e_81889 = 0.0;
for (; (e_81889 < 3.0); (e_81889 = (e_81889 + 1.0))) {
{
double u0_81890 = (e_81889 / 3.0); double u1_81891 = ((e_81889 + 1.0) / 3.0); Value q2_81893 = ({ const Value t184760[] = {base10_81840, Value((0.62 + (0.12 * e_81889)))}; call(G.dim7_3381, undefined, t184760, uint32_t(2)); });
(void)({ const Value t184761 = L3_81830; ({ const Value t184762[] = {({ const Value t184763[] = {f3_81868, Value(o_81870), f13593(r0_81871, u0_81890)}; call(pt_81832, undefined, t184763, uint32_t(3)); }), ({ const Value t184764[] = {g_81869, Value(o_81870), f13593(r12_81872, u0_81890)}; call(pt_81832, undefined, t184764, uint32_t(3)); }), ({ const Value t184765[] = {g_81869, Value(o_81870), f13593(r12_81872, u1_81891)}; call(pt_81832, undefined, t184765, uint32_t(3)); }), ({ const Value t184766[] = {f3_81868, Value(o_81870), f13593(r0_81871, u1_81891)}; call(pt_81832, undefined, t184766, uint32_t(3)); }), q2_81893, Value(16.0), ({ const Value t184767[] = {f3_81868, f13593(r0_81871, u0_81890)}; call(W8_81838, undefined, t184767, uint32_t(2)); }), ({ const Value t184768[] = {g_81869, f13593(r12_81872, u0_81890)}; call(W8_81838, undefined, t184768, uint32_t(2)); }), ({ const Value t184769[] = {g_81869, f13593(r12_81872, u1_81891)}; call(W8_81838, undefined, t184769, uint32_t(2)); }), ({ const Value t184770[] = {f3_81868, f13593(r0_81871, u1_81891)}; call(W8_81838, undefined, t184770, uint32_t(2)); })}; invoke(t184761, NM(1625), SITE(121405), t184762, uint32_t(10)); }); });
}
} }
}
}
} }
}
}
for (Walk t184771(listed({get(h4_81826, NM(95), SITE(121406)), get(h4_81826, NM(96), SITE(121407))})); t184771.next();) { Value s2_81896 = t184771.now();
if ((less(s2_81896, get(k_81824, NM(3138), SITE(121408)), 3) && less(s2_81896, get(k_81824, NM(3139), SITE(121409)), 0))) {
{
Value f3_81897 = ({ const Value t184772[] = {s2_81896}; call(F6_81831, undefined, t184772, uint32_t(1)); }); Value P14_81898 = ({ const Value t184773 = _Moon_81523->v; ({ const Value t184774[] = {f3_81897}; invoke(t184773, NM(3141), SITE(121410), t184774, uint32_t(1)); }); }); Value O2_81899 = ({ const Value t184780 = ({ Arr* t184775 = array(18); t184775->push(Value((-80.0))); t184775->push(Value((-60.0))); t184775->push(Value((-45.0))); t184775->push(Value((-34.0))); t184775->push(Value((-26.0))); t184775->push(Value((-19.0))); t184775->push(Value((-14.0))); t184775->push(Value((-10.5))); spread(t184775, ({ const Value t184778 = ({ const Value t184776 = P14_81898; ({ const Value t184777[] = {Value(1.0)}; invoke(t184776, NM(211), SITE(121411), t184777, uint32_t(1)); }); }); ({ const Value t184779[] = {Value(function(w13594, "", 1, {}, 2))}; invoke(t184778, NM(16), SITE(121412), t184779, uint32_t(1)); }); })); t184775->push(Value(6.5)); t184775->push(Value(10.5)); t184775->push(Value(14.0)); t184775->push(Value(19.0)); t184775->push(Value(26.0)); t184775->push(Value(34.0)); t184775->push(Value(45.0)); t184775->push(Value(60.0)); t184775->push(Value(80.0)); Value{t184775}; }); ({ const Value t184781[] = {Value(function(w13595, "", 2, {}, 2))}; invoke(t184780, NM(67), SITE(121413), t184781, uint32_t(1)); }); });
{ double i_81909 = 0.0;
for (; ({ double t184783 = (i_81909 + 1.0); less(Value(t184783), lengthOf(O2_81899, SITE(121414)), 0); }); (i_81909 = (i_81909 + 1.0))) {
{
Value p_81910 = element(O2_81899, i_81909); Value q2_81911 = element(O2_81899, (i_81909 + 1.0));
if (((num(q2_81911) - num(p_81910)) < 0.005)) {
continue;
}
double m3_81912 = (num(add(p_81910, q2_81911)) / 2.0); bool inn_81913 = (less(Value(m3_81912), element(element(P14_81898, 0.0), 0.0), 1) && less(Value(m3_81912), element(({ const Value t184784 = P14_81898; ({ const Value t184785[] = {Value((-1.0))}; invoke(t184784, NM(53), SITE(121415), t184785, uint32_t(1)); }); }), 0.0), 0)); Value y02_81914 = (inn_81913 ? f13596(add(p_81910, Value(0.001)), P14_81898) : Value((-0.4))); Value y12_81915 = (inn_81913 ? f13596(Value((num(q2_81911) - 0.001)), P14_81898) : Value((-0.4)));
double T03_81916 = Jmax(num(y02_81914), num(add(({ const Value t184786 = self; ({ const Value t184787[] = {h4_81826, f3_81897, p_81910}; invoke(t184786, NM(249), SITE(121416), t184787, uint32_t(3)); }); }), Value(0.5)))); double T1_81917 = Jmax(num(y12_81915), num(add(({ const Value t184788 = self; ({ const Value t184789[] = {h4_81826, f3_81897, q2_81911}; invoke(t184788, NM(249), SITE(121417), t184789, uint32_t(3)); }); }), Value(0.5)))); double into2_81918 = (equal(s2_81896, get(h4_81826, NM(95), SITE(121418))) ? 1.0 : (-1.0)); double N8_81920 = ((({ double t184790 = (T03_81916 - num(y02_81914)); Jmax(t184790, (T1_81917 - num(y12_81915))); }) > 6.0) ? (truthy(fine_81836) ? 6.0 : 2.0) : 1.0);
{ double e_81928 = 0.0;
for (; (e_81928 < N8_81920); (e_81928 = (e_81928 + 1.0))) {
{
Value A3_81929 = f13597(p_81910, y02_81914, T03_81916, (e_81928 / N8_81920), h4_81826, into2_81918, F6_81831, s2_81896, pt_81832); Value B12_81930 = f13597(q2_81911, y12_81915, T1_81917, (e_81928 / N8_81920), h4_81826, into2_81918, F6_81831, s2_81896, pt_81832); Value C5_81931 = f13597(q2_81911, y12_81915, T1_81917, ((e_81928 + 1.0) / N8_81920), h4_81826, into2_81918, F6_81831, s2_81896, pt_81832); Value D9_81932 = f13597(p_81910, y02_81914, T03_81916, ((e_81928 + 1.0) / N8_81920), h4_81826, into2_81918, F6_81831, s2_81896, pt_81832); Value sh3_81933 = ({ const Value t184792[] = {Value(({ double t184800 = (0.74 + ((0.05 * ({ double t184796 = ({ double t184795 = ({ Value t184794 = ({ Value t184793 = element(B12_81930, 2.0); add(t184793, element(C5_81931, 2.0)); }); (num(t184794) - num(element(A3_81929, 2.0))); }); (t184795 - num(element(D9_81932, 2.0))); }); (t184796 / Jmax(1.5, (num(q2_81911) - num(p_81910)))); })) * 2.0)); (t184800 + ((0.1 * ({ double t184799 = ({ Value t184798 = ({ Value t184797 = element(A3_81929, 2.0); add(t184797, element(B12_81930, 2.0)); }); (num(t184798) - num(element(C5_81931, 2.0))); }); (t184799 - num(element(D9_81932, 2.0))); })) / 2.0)); })), Value(0.5), Value(1.05)}; call(G.clamp4_220, undefined, t184792, uint32_t(3)); });
(void)({ const Value t184801 = L3_81830; ({ const Value t184802[] = {element(A3_81929, 0.0), element(B12_81930, 0.0), element(C5_81931, 0.0), element(D9_81932, 0.0), ({ const Value t184803[] = {base10_81840, sh3_81933}; call(G.dim7_3381, undefined, t184803, uint32_t(2)); }), Value(16.0), element(A3_81929, 1.0), element(B12_81930, 1.0), element(C5_81931, 1.0), element(D9_81932, 1.0)}; invoke(t184801, NM(1625), SITE(121419), t184802, uint32_t(10)); }); });
}
} }
}
} }
double d_81901 = (equal(s2_81896, get(h4_81826, NM(95), SITE(121420))) ? 0.6 : (-0.6)); Value g_81902 = ({ const Value t184804[] = {add(s2_81896, Value(d_81901))}; call(F6_81831, undefined, t184804, uint32_t(1)); });
{ double i_81937 = 0.0;
for (; ({ double t184806 = (i_81937 + 1.0); less(Value(t184806), lengthOf(P14_81898, SITE(121421)), 0); }); (i_81937 = (i_81937 + 1.0))) {
{
(void)({ const Value t184807 = L3_81830; ({ const Value t184808[] = {({ Arr* t184809 = array(2); t184809->push(g_81902); spread(t184809, element(P14_81898, i_81937)); const Value t184809r = call(pt_81832, undefined, t184809->a, uint32_t(t184809->n)); keep(t184809); t184809r; }), ({ Arr* t184810 = array(2); t184810->push(g_81902); spread(t184810, element(P14_81898, (i_81937 + 1.0))); const Value t184810r = call(pt_81832, undefined, t184810->a, uint32_t(t184810->n)); keep(t184810); t184810r; }), ({ Arr* t184811 = array(2); t184811->push(g_81902); spread(t184811, ({ Value t184812 = element(P14_81898, (i_81937 + 1.0)); f13598(t184812, (i_81937 + 1.0), P14_81898); })); const Value t184811r = call(pt_81832, undefined, t184811->a, uint32_t(t184811->n)); keep(t184811); t184811r; }), ({ Arr* t184813 = array(2); t184813->push(g_81902); spread(t184813, ({ Value t184814 = element(P14_81898, i_81937); f13598(t184814, i_81937, P14_81898); })); const Value t184813r = call(pt_81832, undefined, t184813->a, uint32_t(t184813->n)); keep(t184813); t184813r; }), listed({Value(118.0), Value(114.0), Value(106.0)}), Value(16.0)}; invoke(t184807, NM(1625), SITE(121422), t184808, uint32_t(6)); }); });
(void)({ const Value t184815 = L3_81830; ({ const Value t184816[] = {({ Arr* t184817 = array(2); t184817->push(g_81902); spread(t184817, element(P14_81898, i_81937)); const Value t184817r = call(pt_81832, undefined, t184817->a, uint32_t(t184817->n)); keep(t184817); t184817r; }), ({ Arr* t184818 = array(2); t184818->push(g_81902); spread(t184818, element(P14_81898, (i_81937 + 1.0))); const Value t184818r = call(pt_81832, undefined, t184818->a, uint32_t(t184818->n)); keep(t184818); t184818r; }), ({ Arr* t184819 = array(2); t184819->push(f3_81897); spread(t184819, element(P14_81898, (i_81937 + 1.0))); const Value t184819r = call(pt_81832, undefined, t184819->a, uint32_t(t184819->n)); keep(t184819); t184819r; }), ({ Arr* t184820 = array(2); t184820->push(f3_81897); spread(t184820, element(P14_81898, i_81937)); const Value t184820r = call(pt_81832, undefined, t184820->a, uint32_t(t184820->n)); keep(t184820); t184820r; }), listed({Value(70.0), Value(68.0), Value(64.0)}), Value(16.0)}; invoke(t184815, NM(1625), SITE(121423), t184816, uint32_t(6)); }); });
(void)({ const Value t184821 = L3_81830; ({ const Value t184822[] = {({ Arr* t184823 = array(2); t184823->push(g_81902); spread(t184823, ({ Value t184824 = element(P14_81898, i_81937); f13598(t184824, i_81937, P14_81898); })); const Value t184823r = call(pt_81832, undefined, t184823->a, uint32_t(t184823->n)); keep(t184823); t184823r; }), ({ Arr* t184825 = array(2); t184825->push(g_81902); spread(t184825, ({ Value t184826 = element(P14_81898, (i_81937 + 1.0)); f13598(t184826, (i_81937 + 1.0), P14_81898); })); const Value t184825r = call(pt_81832, undefined, t184825->a, uint32_t(t184825->n)); keep(t184825); t184825r; }), ({ Arr* t184827 = array(2); t184827->push(f3_81897); spread(t184827, ({ Value t184828 = element(P14_81898, (i_81937 + 1.0)); f13598(t184828, (i_81937 + 1.0), P14_81898); })); const Value t184827r = call(pt_81832, undefined, t184827->a, uint32_t(t184827->n)); keep(t184827); t184827r; }), ({ Arr* t184829 = array(2); t184829->push(f3_81897); spread(t184829, ({ Value t184830 = element(P14_81898, i_81937); f13598(t184830, i_81937, P14_81898); })); const Value t184829r = call(pt_81832, undefined, t184829->a, uint32_t(t184829->n)); keep(t184829); t184829r; }), listed({Value(92.0), Value(88.0), Value(82.0)}), Value(16.0)}; invoke(t184821, NM(1625), SITE(121424), t184822, uint32_t(6)); }); });
}
} }
}
}
}
(void)({ const Value t184831 = self; ({ const Value t184832[] = {k_81824, l_81842, ({ const Value t184833[] = {made(SHAPE(1634), {w_81839}), ({ const Value t184834[] = {w_81839, h4_81826, Value((-1.0))}; call(G.place32_2779, undefined, t184834, uint32_t(3)); })}; call(G.lookAt_2781, undefined, t184833, uint32_t(2)); }), ({ Value t184835 = G.FLOOR_3389; element(t184835, get(h4_81826, NM(56), SITE(121425))); }), get(h4_81826, NM(127), SITE(121426)), Value(8.0), stopNear_81846}; invoke(t184831, NM(364), SITE(121427), t184832, uint32_t(7)); }); });
(void)({ const Value t184836 = self; ({ const Value t184837[] = {k_81824, h4_81826, a2_81827, b_81828, Value(8.0), stopNear_81846}; invoke(t184836, NM(3142), SITE(121428), t184837, uint32_t(6)); }); });
for (Walk t184838(listed({Value((-1.0)), Value(1.0)})); t184838.next();) { Value side7_81938 = t184838.now();
for (Walk t184839(({ Value t184841 = G.LAMPS4_3390; element(t184841, get(h4_81826, NM(56), SITE(121429))); })); t184839.next();) { const Value t184840 = listOf(t184839.now()); Value z_81939 = element(t184840, 0.0); Value cell3_81940 = element(t184840, 1.0); Value part_81941 = element(t184840, 2.0);
{
Value Q2_81942 = ({ const Value t184842[] = {w_81839, h4_81826, side7_81938}; call(G.place32_2779, undefined, t184842, uint32_t(3)); });
{ double i_81943 = (std::floor((num(a2_81827) / num(cell3_81940))) - 1.0);
for (; less(Value((i_81943 * num(cell3_81940))), b_81828, 0); (i_81943 = (i_81943 + 1.0))) {
{
double s0_81944 = ({ double t184844 = (i_81943 * num(cell3_81940)); (t184844 + Jmod((num(z_81939) * 7.0), num(cell3_81940))); }); double s1_81945 = (s0_81944 + (num(cell3_81940) * num(part_81941)));
if (((less(Value(s0_81944), a2_81827, 0) || less(Value(s0_81944), b_81828, 3)) || less(Value(s1_81945), get(h4_81826, NM(96), SITE(121430)), 1))) {
continue;
}
Value f3_81946 = ({ const Value t184845[] = {Value(s0_81944)}; call(F6_81831, undefined, t184845, uint32_t(1)); }); Value g_81947 = ({ const Value t184846[] = {Value(s1_81945)}; call(F6_81831, undefined, t184846, uint32_t(1)); }); Value m3_81948 = ({ const Value t184847[] = {Value(((s0_81944 + s1_81945) / 2.0))}; call(F6_81831, undefined, t184847, uint32_t(1)); }); Value o_81949 = Value(function(w13599, "o", 1, {side7_81938, z_81939, self}, 2)); double R3_81950 = (({ Value t184857 = ({ const Value t184848 = self; ({ const Value t184849[] = {h4_81826, f3_81946, ({ const Value t184850[] = {f3_81946}; call(o_81949, undefined, t184850, uint32_t(1)); })}; invoke(t184848, NM(249), SITE(121431), t184849, uint32_t(3)); }); }); Value t184858 = ({ const Value t184851 = self; ({ const Value t184852[] = {h4_81826, g_81947, ({ const Value t184853[] = {g_81947}; call(o_81949, undefined, t184853, uint32_t(1)); })}; invoke(t184851, NM(249), SITE(121432), t184852, uint32_t(3)); }); }); Jmin(Jmin(num(t184857), num(t184858)), num(({ const Value t184854 = self; ({ const Value t184855[] = {h4_81826, m3_81948, ({ const Value t184856[] = {m3_81948}; call(o_81949, undefined, t184856, uint32_t(1)); })}; invoke(t184854, NM(249), SITE(121433), t184855, uint32_t(3)); }); }))); }) - 5.0);
if ((R3_81950 < 24.0)) {
continue;
}
(void)({ Q2_81942; undefined; });
double wd_81951 = (1.5 + (num(z_81939) * 0.004)); double dn_81952 = 0.5; Value A3_81954 = f13600(f3_81946, pt_81832, o_81949, R3_81950); Value B12_81955 = f13600(g_81947, pt_81832, o_81949, R3_81950);
(void)({ const Value t184859 = L3_81830; ({ const Value t184860[] = {({ const Value t184861[] = {Value((-wd_81951)), Value(0.0)}; call(A3_81954, undefined, t184861, uint32_t(2)); }), ({ const Value t184862[] = {Value(wd_81951), Value(0.0)}; call(A3_81954, undefined, t184862, uint32_t(2)); }), ({ const Value t184863[] = {Value(wd_81951), Value(0.0)}; call(B12_81955, undefined, t184863, uint32_t(2)); }), ({ const Value t184864[] = {Value((-wd_81951)), Value(0.0)}; call(B12_81955, undefined, t184864, uint32_t(2)); }), listed({Value(255.0), Value(255.0), Value(255.0)}), Value(17.0)}; invoke(t184859, NM(1625), SITE(121434), t184860, uint32_t(6)); }); });
(void)({ const Value t184865 = L3_81830; ({ const Value t184866[] = {({ const Value t184867[] = {Value((-wd_81951)), Value(0.0)}; call(A3_81954, undefined, t184867, uint32_t(2)); }), ({ const Value t184868[] = {Value(wd_81951), Value(0.0)}; call(A3_81954, undefined, t184868, uint32_t(2)); }), ({ const Value t184869[] = {Value(wd_81951), Value(dn_81952)}; call(A3_81954, undefined, t184869, uint32_t(2)); }), ({ const Value t184870[] = {Value((-wd_81951)), Value(dn_81952)}; call(A3_81954, undefined, t184870, uint32_t(2)); }), listed({Value(240.0), Value(240.0), Value(240.0)}), Value(17.0)}; invoke(t184865, NM(1625), SITE(121435), t184866, uint32_t(6)); }); });
for (Walk t184871(listed({Value((-1.0)), Value(1.0)})); t184871.next();) { Value e_81963 = t184871.now();
(void)({ const Value t184872 = L3_81830; ({ const Value t184873[] = {({ const Value t184874[] = {Value((num(e_81963) * wd_81951)), Value(0.0)}; call(A3_81954, undefined, t184874, uint32_t(2)); }), ({ const Value t184875[] = {Value((num(e_81963) * wd_81951)), Value(0.0)}; call(B12_81955, undefined, t184875, uint32_t(2)); }), ({ const Value t184876[] = {Value((num(e_81963) * wd_81951)), Value(dn_81952)}; call(B12_81955, undefined, t184876, uint32_t(2)); }), ({ const Value t184877[] = {Value((num(e_81963) * wd_81951)), Value(dn_81952)}; call(A3_81954, undefined, t184877, uint32_t(2)); }), listed({Value(235.0), Value(235.0), Value(235.0)}), Value(17.0)}; invoke(t184872, NM(1625), SITE(121436), t184873, uint32_t(6)); }); });
}
(void)({ const Value t184878 = L3_81830; ({ const Value t184879[] = {({ const Value t184880[] = {Value(((-wd_81951) - 0.5)), Value(dn_81952)}; call(A3_81954, undefined, t184880, uint32_t(2)); }), ({ const Value t184881[] = {Value((wd_81951 + 0.5)), Value(dn_81952)}; call(A3_81954, undefined, t184881, uint32_t(2)); }), ({ const Value t184882[] = {Value((wd_81951 + 0.5)), Value(dn_81952)}; call(B12_81955, undefined, t184882, uint32_t(2)); }), ({ const Value t184883[] = {Value(((-wd_81951) - 0.5)), Value(dn_81952)}; call(B12_81955, undefined, t184883, uint32_t(2)); }), listed({Value(70.0), Value(72.0), Value(78.0)}), Value(18.0)}; invoke(t184878, NM(1625), SITE(121437), t184879, uint32_t(6)); }); });
for (Walk t184884(listed({listed({f3_81946, Value(0.0)}), listed({g_81947, Value(0.0)})})); t184884.next();) { const Value t184885 = listOf(t184884.now()); Value q2_81964 = element(t184885, 0.0); Value e_81965 = element(t184885, 1.0);
(void)({ const Value t184886 = L3_81830; ({ const Value t184887[] = {({ const Value t184888[] = {q2_81964, Value((num(({ const Value t184889[] = {q2_81964}; call(o_81949, undefined, t184889, uint32_t(1)); })) - 0.15)), Value(R3_81950)}; call(pt_81832, undefined, t184888, uint32_t(3)); }), ({ const Value t184890[] = {q2_81964, add(({ const Value t184891[] = {q2_81964}; call(o_81949, undefined, t184891, uint32_t(1)); }), Value(0.15)), Value(R3_81950)}; call(pt_81832, undefined, t184890, uint32_t(3)); }), ({ const Value t184892[] = {q2_81964, add(({ const Value t184893[] = {q2_81964}; call(o_81949, undefined, t184893, uint32_t(1)); }), Value(0.15)), Value((R3_81950 + 12.0))}; call(pt_81832, undefined, t184892, uint32_t(3)); }), ({ const Value t184894[] = {q2_81964, Value((num(({ const Value t184895[] = {q2_81964}; call(o_81949, undefined, t184895, uint32_t(1)); })) - 0.15)), Value((R3_81950 + 12.0))}; call(pt_81832, undefined, t184894, uint32_t(3)); }), listed({Value(70.0), Value(72.0), Value(78.0)}), Value(18.0)}; invoke(t184886, NM(1625), SITE(121438), t184887, uint32_t(6)); }); });
}
double D9_81956 = (26.0 + (num(z_81939) * 0.06)); Value col_81957 = listed({Value(255.0), Value(246.0), Value(228.0)}); double X_81958 = (D9_81956 * 0.24);
(void)({ const Value t184896 = self; ({ const Value t184897[] = {({ const Value t184898[] = {Value(0.0), Value(0.0)}; call(A3_81954, undefined, t184898, uint32_t(2)); }), ({ const Value t184899[] = {Value(0.0), Value(0.0)}; call(B12_81955, undefined, t184899, uint32_t(2)); }), ({ const Value t184900 = f13600(g_81947, pt_81832, o_81949, R3_81950); ({ const Value t184901[] = {Value(0.0), Value((-D9_81956))}; call(t184900, undefined, t184901, uint32_t(2)); }); }), ({ const Value t184902 = f13600(f3_81946, pt_81832, o_81949, R3_81950); ({ const Value t184903[] = {Value(0.0), Value((-D9_81956))}; call(t184902, undefined, t184903, uint32_t(2)); }); }), col_81957, Value(0.17), Value(0.17), Value(0.0), Value(0.0)}; invoke(t184896, NM(836), SITE(121439), t184897, uint32_t(9)); }); });
for (Walk t184904(listed({A3_81954, B12_81955})); t184904.next();) { Value q2_81966 = t184904.now();
(void)({ const Value t184905 = self; ({ const Value t184906[] = {({ const Value t184907[] = {Value((-wd_81951)), Value(0.0)}; call(q2_81966, undefined, t184907, uint32_t(2)); }), ({ const Value t184908[] = {Value(wd_81951), Value(0.0)}; call(q2_81966, undefined, t184908, uint32_t(2)); }), ({ const Value t184909[] = {Value((wd_81951 + X_81958)), Value((-D9_81956))}; call(q2_81966, undefined, t184909, uint32_t(2)); }), ({ const Value t184910[] = {Value(((-wd_81951) - X_81958)), Value((-D9_81956))}; call(q2_81966, undefined, t184910, uint32_t(2)); }), col_81957, Value(0.15), Value(0.15), Value(0.0), Value(0.0)}; invoke(t184905, NM(836), SITE(121440), t184906, uint32_t(9)); }); });
}
if (truthy(fine_81836)) {
(void)({ const Value t184911 = get(out10_81837, NM(258), SITE(121441)); ({ const Value t184912[] = {made(SHAPE(576), {({ const Value t184913 = f13600(m3_81948, pt_81832, o_81949, R3_81950); ({ const Value t184914[] = {Value(0.0), Value((-1.0))}; call(t184913, undefined, t184914, uint32_t(2)); }); }), Value((13.0 + (num(z_81939) * 0.03))), listed({Value(1.0), Value(0.97), Value(0.9)}), Value(0.2), Value(1.0)})}; invoke(t184911, NM(2), SITE(121442), t184912, uint32_t(1)); }); });
}
}
} }
}
}
}
(void)({ const Value t184915 = self; ({ const Value t184916[] = {k_81824, h4_81826, l_81842, a2_81827, b_81828, Value(11.0)}; invoke(t184915, NM(94), SITE(121443), t184916, uint32_t(6)); }); });
return undefined;
}
// F6 106882
Value w13768(const Call& c) { Globals& G = *now_; (void)c;   const Value side7_82775 = c.fn->held_()[0]; const Value V3_82762 = c.fn->held_()[1]; const Value x_82780 = c.fn->held_()[2]; const Value f3_82776 = c.fn->held_()[3]; const double y_82782 = num(c.fn->held_()[4]); const Value z_82781 = c.fn->held_()[5]; const Value b0_82786 = c.fn->held_()[6]; const Value t_82788 = c.fn->held_()[7]; const Value d_82773 = c.fn->held_()[8]; const Value e_82772 = c.fn->held_()[9]; const Value N8_82763 = c.fn->held_()[10]; const Value NH2_82764 = c.fn->held_()[11];  Value m3_82798 = c[0]; Value dp_82799 = c[1]; Value h4_82800 = c[2]; Value tex2_82801 = c[3]; Value sh3_82802 = c[4]; 
Value w_82803 = (less(side7_82775, Value(0.0), 0) ? m3_82798 : Value((-num(m3_82798))));
(void)({ const Value t186138 = V3_82762; ({ const Value t186139[] = {({ Value t186140 = add(x_82780, Value((num(get(f3_82776, NM(115), SITE(122388))) * num(w_82803)))); add(t186140, Value(((num(get(f3_82776, NM(128), SITE(122389))) * num(side7_82775)) * num(dp_82799)))); }), add(Value(y_82782), h4_82800), Value(({ double t186141 = (num(z_82781) - (num(get(f3_82776, NM(128), SITE(122390))) * num(w_82803))); (t186141 + ((num(get(f3_82776, NM(115), SITE(122391))) * num(side7_82775)) * num(dp_82799))); })), Value(f13766(tex2_82801, d_82773, e_82772, N8_82763)), Value(f13767(({ const Value t186142[] = {h4_82800, b0_82786, t_82788}; call(G.clamp4_220, undefined, t186142, uint32_t(3)); }), d_82773, NH2_82764)), Value(0.0), sh3_82802}; invoke(t186138, NM(2), SITE(122392), t186139, uint32_t(7)); }); });
return undefined;
}
// chute 108346
Value w13845(const Call& c) { Globals& G = *now_; (void)c;      
return G.chute_6645;
}
// hang 109949
Value w13907(const Call& c) { (void)c;     Value sc_83299 = c[0]; Value out10_83300 = c[1]; Value V3_83301 = c[2]; 
if (truthy(lengthOf(V3_83301, SITE(123101)))) {
(void)({ const Value t187169 = get(out10_83300, NM(440), SITE(123102)); ({ const Value t187170[] = {made(SHAPE(1998), {TX(512), get(out10_83300, NM(77), SITE(123103)), Value(true), Value(true), ({ const Value t187171 = get(sc_83299, NM(312), SITE(123104)); ({ const Value t187172[] = {TX(2420), ({ const Value t187173[] = {V3_83301}; construct(global(NM(510), SITE(123105)), t187173, uint32_t(1)); })}; invoke(t187171, NM(1732), SITE(123106), t187172, uint32_t(2)); }); }), made(SHAPE(1981), {f4239(sc_83299), listed({Value((-1.0)), Value(0.0), Value(0.0)}), Value(function(w13908, "free", 0, {}, 0))})})}; invoke(t187169, NM(2), SITE(123107), t187170, uint32_t(1)); }); });
}
return undefined;
}
// constructor 110401
Value w13937(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_83384 = c[0]; Value world_83385 = c[1]; Value track3_83386 = c[2]; Value stamps_83387 = c[3]; Value s2_83388 = c[4]; 
(void)({ const Value t187295 = gl_83384; set(self, NM(312), t187295, SITE(123212)); t187295; });
(void)({ const Value t187296 = world_83385; set(self, NM(4), t187296, SITE(123213)); t187296; });
(void)({ const Value t187297 = track3_83386; set(self, NM(122), t187297, SITE(123214)); t187297; });
(void)({ const Value t187298 = stamps_83387; set(self, NM(121), t187298, SITE(123215)); t187298; });
(void)({ const Value t187299 = stamps_83387; ({ const Value t187300[] = {s2_83388, Value(function(w13938, "", 1, {stamps_83387}, 2))}; invoke(t187299, NM(1775), SITE(123216), t187300, uint32_t(2)); }); });
(void)({ const Value t187302 = ({ const Value t187301 = get(stamps_83387, NM(78), SITE(123217)); set(self, NM(3095), t187301, SITE(123218)); t187301; }); set(self, NM(78), t187302, SITE(123219)); t187302; });
(void)({ const Value t187303 = get(get(self, NM(78), SITE(123220)), NM(84), SITE(123221)); set(self, NM(84), t187303, SITE(123222)); t187303; });
(void)({ const Value t187304 = get(world_83385, NM(351), SITE(123223)); set(self, NM(333), t187304, SITE(123224)); t187304; });
(void)({ const double t187305 = 9000000000.0; set(self, NM(596), Value(t187305), SITE(123225)); t187305; });
(void)({ const Value t187306 = construct(global(NM(396), SITE(123226)), nullptr, uint32_t(0)); set(self, NM(197), t187306, SITE(123227)); t187306; });
(void)({ const Value t187307 = construct(global(NM(396), SITE(123228)), nullptr, uint32_t(0)); set(self, NM(299), t187307, SITE(123229)); t187307; });
(void)({ const Value t187308 = construct(global(NM(396), SITE(123230)), nullptr, uint32_t(0)); set(self, NM(621), t187308, SITE(123231)); t187308; });
(void)({ const Value t187309 = Value(array()); set(self, NM(1754), t187309, SITE(123232)); t187309; });
(void)({ const double t187310 = 0.0; set(self, NM(332), Value(t187310), SITE(123233)); t187310; });
(void)({ const double t187311 = 0.0; set(self, NM(66), Value(t187311), SITE(123234)); t187311; });
(void)({ const Value t187312 = construct(global(NM(396), SITE(123235)), nullptr, uint32_t(0)); set(self, NM(455), t187312, SITE(123236)); t187312; });
(void)({ const Value t187315 = (truthy(({ const Value t187314 = get(world_83385, NM(92), SITE(123237)); truthy(t187314) ? t187314 : Value(equal(get(get(world_83385, NM(78), SITE(123238)), NM(49), SITE(123239)), TX(55))); })) ? null : ({ const Value t187313[] = {self}; construct(G.Rails_3240, t187313, uint32_t(1)); })); set(self, NM(1067), t187315, SITE(123240)); t187315; });
(void)({ const Value t187319 = ({ const Value t187317 = stamps_83387; Value t187316 = get(t187317, NM(833), SITE(123241)); if (!truthy(t187316)) { t187316 = ({ const Value t187318[] = {gl_83384, stamps_83387}; construct(G.Close2_3377, t187318, uint32_t(2)); }); set(t187317, NM(833), t187316, SITE(123242)); } t187316; }); set(self, NM(833), t187319, SITE(123243)); t187319; });
(void)({ const Value t187323 = ((equal(get(get(world_83385, NM(78), SITE(123246)), NM(49), SITE(123247)), TX(55)) && !truthy(get(world_83385, NM(92), SITE(123248)))) ? ({ const Value t187321 = stamps_83387; Value t187320 = get(t187321, NM(325), SITE(123244)); if (!truthy(t187320)) { t187320 = ({ const Value t187322[] = {gl_83384, world_83385, stamps_83387}; construct(G.Moon_3398, t187322, uint32_t(3)); }); set(t187321, NM(325), t187320, SITE(123245)); } t187320; }) : null); set(self, NM(325), t187323, SITE(123249)); t187323; });
if (truthy(get(world_83385, NM(92), SITE(123250)))) {
{
Value who4_83390 = ({ const Value t187327 = ({ Value t187325; t187325 = ({ const Value t187326 = get(world_83385, NM(1745), SITE(123251)); if (t187326.none()) goto L187324; get(t187326, NM(125), SITE(123252)); }); L187324: t187325; }); truthy(t187327) ? t187327 : null; });
if (truthy(({ const Value t187328 = get(stamps_83387, NM(3169), SITE(123253)); !truthy(t187328) ? t187328 : Value(!equal(get(stamps_83387, NM(3170), SITE(123254)), who4_83390)); }))) {
{
(void)({ const Value t187329 = gl_83384; ({ const Value t187330[] = {get(stamps_83387, NM(3169), SITE(123255))}; invoke(t187329, NM(928), SITE(123256), t187330, uint32_t(1)); }); });
(void)({ const Value t187331 = null; set(stamps_83387, NM(3169), t187331, SITE(123257)); t187331; });
}
}
(void)({ const Value t187332 = who4_83390; set(stamps_83387, NM(3170), t187332, SITE(123258)); t187332; });
(void)({ const Value t187336 = ({ const Value t187334 = stamps_83387; Value t187333 = get(t187334, NM(3169), SITE(123259)); if (!truthy(t187333)) { t187333 = ({ const Value t187335 = Value(function(w13939, "", 0, {who4_83390, gl_83384}, 2)); call(t187335, undefined, nullptr, uint32_t(0)); }); set(t187334, NM(3169), t187333, SITE(123260)); } t187333; }); set(self, NM(3169), t187336, SITE(123261)); t187336; });
}
}
return self;
}
// round8 112699
Value w14291(const Call& c) { Globals& G = *now_; (void)c;     Value g_85359 = c[0]; Value y_85360 = c[1]; 
double d_85361 = ({ double t191535 = (num(element(get(g_85359, NM(8), SITE(127430)), 0.0)) - num(y_85360)); Jmax(t191535, (num(y_85360) - num(element(get(g_85359, NM(8), SITE(127431)), 1.0)))); });
return ((d_85361 <= 0.0) ? Value(1.0) : ({ const Value t191536[] = {Value((d_85361 / 11.0))}; call(G.soft8_3612, undefined, t191536, uint32_t(1)); }));
}
// lid 115417
Value w14424(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85733 = c[0]; 
(void)({ const Value t193102 = P14_85733; ({ const Value t193103[] = {({ const Value t193104[] = {Value((-101.0)), Value(74.0), Value(101.0), Value(100.0)}; call(G.bx_3625, undefined, t193104, uint32_t(4)); }), TX(2562)}; invoke(t193102, NM(181), SITE(127882), t193103, uint32_t(2)); }); });
(void)({ const Value t193105 = P14_85733; ({ const Value t193106[] = {({ const Value t193107[] = {Value((-101.0)), Value(240.0), Value(101.0), Value(246.0)}; call(G.bx_3625, undefined, t193107, uint32_t(4)); }), TX(2562), Value(0.8)}; invoke(t193105, NM(181), SITE(127883), t193106, uint32_t(3)); }); });
return undefined;
}
// face 115421
Value w14425(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85734 = c[0]; 
(void)({ const Value t193108 = P14_85734; ({ const Value t193109[] = {({ const Value t193110[] = {Value((-101.0)), Value(74.0), Value(101.0), Value(100.0)}; call(G.bx_3625, undefined, t193110, uint32_t(4)); }), TX(2562)}; invoke(t193108, NM(181), SITE(127884), t193109, uint32_t(2)); }); });
return undefined;
}
// back 115530
Value w14433(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85759 = c[0]; 
(void)({ const Value t193232 = P14_85759; ({ const Value t193233[] = {({ const Value t193234[] = {Value((-72.0)), Value(66.0), Value(72.0), Value(130.0), Value(3.0)}; call(G.bx_3625, undefined, t193234, uint32_t(5)); }), Value(0.8), TX(2505), Value(0.8)}; invoke(t193232, NM(183), SITE(127924), t193233, uint32_t(4)); }); });
(void)({ const Value t193235 = P14_85759; ({ const Value t193236[] = {({ const Value t193237[] = {Value(58.0), Value(70.0), Value(68.0), Value(75.0), Value(1.0)}; call(G.bx_3625, undefined, t193237, uint32_t(5)); }), TX(2510)}; invoke(t193235, NM(96), SITE(127925), t193236, uint32_t(2)); }); });
(void)({ const Value t193238[] = {P14_85759, Value(20.0), Value(104.0), Value(36.0), TX(2532)}; call(G.spare_3671, undefined, t193238, uint32_t(5)); });
(void)({ const Value t193239[] = {P14_85759, listed({listed({Value(76.0), Value(84.0)}), listed({Value(86.0), Value(84.0)}), listed({Value(86.0), Value(114.0)}), listed({Value(76.0), Value(114.0)})}), TX(8931), Value(true), Value(1.2), TX(2510)}; call(G.lam_6667, undefined, t193239, uint32_t(6)); });
(void)({ const Value t193240 = P14_85759; ({ const Value t193241[] = {({ const Value t193242[] = {Value((-84.0)), Value(50.0), Value(84.0), Value(62.0), Value(2.0)}; call(G.bx_3625, undefined, t193242, uint32_t(5)); }), TX(2510)}; invoke(t193240, NM(181), SITE(127926), t193241, uint32_t(2)); }); });
(void)({ const Value t193243[] = {P14_85759, Value(92.0), TX(1830), Value((-46.0))}; call(G.plate4_6671, undefined, t193243, uint32_t(4)); });
(void)({ const Value t193244 = P14_85759; ({ const Value t193245[] = {({ const Value t193246[] = {Value((-14.0)), Value(40.0), Value((-2.0)), Value(52.0), Value(1.0)}; call(G.bx_3625, undefined, t193246, uint32_t(5)); }), TX(2531), Value(0.8)}; invoke(t193244, NM(181), SITE(127927), t193245, uint32_t(3)); }); });
(void)({ const Value t193247 = P14_85759; ({ const Value t193248[] = {TX(8940), Value(2.6), TX(2510), Value(1.0)}; invoke(t193247, NM(183), SITE(127928), t193248, uint32_t(4)); }); });
(void)({ const Value t193249[] = {P14_85759, Value(56.0), Value(48.0), Value(3.0)}; call(G.pipe2_3640, undefined, t193249, uint32_t(4)); });
return undefined;
}
// function 118037
Value w14617(const Call& c) { (void)c;     Value __86235 = c[0]; Value i_86236 = c[1]; 
return Value(double(i32(num(i_86236)) & i32(1.0)));
}
// g 118470
Value f14653(Value P14_86306, Value e_86308, Value back5_86307) { Globals& G = *now_; 
(void)({ const Value t196519 = P14_86306; ({ const Value t196520[] = {e_86308, (truthy(back5_86307) ? listed({Value(150.0), Value(108.0), Value(46.0)}) : listed({Value(198.0), Value(150.0), Value(66.0)}))}; invoke(t196519, NM(181), SITE(128953), t196520, uint32_t(2)); }); });
(void)({ const Value t196521 = P14_86306; ({ const Value t196522[] = {e_86308, Value(183.0), Value(245.0), (truthy(back5_86307) ? listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(1.0), TX(1575), Value(0.1)})}) : listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(0.6), TX(1575), Value(0.1)}), listed({Value(1.0), TX(1575), Value(0.4)})}))}; invoke(t196521, NM(236), SITE(128954), t196522, uint32_t(4)); }); });
for (Walk t196523(listed({Value(0.7), Value(0.4)})); t196523.next();) { Value q2_86310 = t196523.now();
(void)({ const Value t196524 = P14_86306; ({ const Value t196525[] = {({ const Value t196526[] = {Value((-50.0)), Value(214.0), Value((33.0 * num(q2_86310))), Value((31.0 * num(q2_86310)))}; call(G.ov_3626, undefined, t196526, uint32_t(4)); }), Value(0.4), TX(1424), Value(0.4)}; invoke(t196524, NM(183), SITE(128955), t196525, uint32_t(4)); }); });
}
{ double i_86311 = 0.0;
for (; (i_86311 < 6.0); (i_86311 = (i_86311 + 1.0))) {
(void)({ const Value t196528 = P14_86306; ({ const Value t196529[] = {glue({TX(9133), ({ const Value t196530[] = {Value(((-50.0) + (33.0 * std::cos((i_86311 * 1.047)))))}; call(G.N4_3622, undefined, t196530, uint32_t(1)); }), TX(1), ({ const Value t196531[] = {Value((214.0 + (31.0 * std::sin((i_86311 * 1.047)))))}; call(G.N4_3622, undefined, t196531, uint32_t(1)); })}), Value(0.4), TX(1424), Value(0.4)}; invoke(t196528, NM(183), SITE(128956), t196529, uint32_t(4)); }); });
} }
(void)({ const Value t196532 = P14_86306; ({ const Value t196533[] = {e_86308, Value(0.8), TX(1424), Value(0.7)}; invoke(t196532, NM(183), SITE(128957), t196533, uint32_t(4)); }); });
return undefined;
}
// dash 120718
Value w14761(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86844 = c[0]; 
Value TW_86845 = listed({Value(226.0), Value(229.0), Value(230.0)});
(void)({ const Value t200678 = P14_86844; ({ const Value t200679[] = {({ const Value t200680[] = {TX(9924)}; call(G.s_3754, undefined, t200680, uint32_t(1)); }), listed({Value(92.0), Value(96.0), Value(99.0)})}; invoke(t200678, NM(181), SITE(130377), t200679, uint32_t(2)); }); });
(void)({ const Value t200681 = P14_86844; ({ const Value t200682[] = {({ const Value t200683[] = {TX(9924)}; call(G.s_3754, undefined, t200683, uint32_t(1)); }), Value((-62.0)), Value((-16.0)), listed({listed({Value(0.0), listed({Value(30.0), Value(33.0), Value(35.0)}), Value(1.0)}), listed({Value(0.6), listed({Value(70.0), Value(74.0), Value(77.0)}), Value(0.8)}), listed({Value(1.0), listed({Value(150.0), Value(155.0), Value(158.0)}), Value(0.6)})})}; invoke(t200681, NM(236), SITE(130378), t200682, uint32_t(4)); }); });
(void)({ const Value t200684 = P14_86844; ({ const Value t200685[] = {({ const Value t200686[] = {TX(9925)}; call(G.s_3754, undefined, t200686, uint32_t(1)); }), listed({Value(28.0), Value(30.0), Value(32.0)})}; invoke(t200684, NM(181), SITE(130379), t200685, uint32_t(2)); }); });
(void)({ const Value t200687 = P14_86844; ({ const Value t200688[] = {({ const Value t200689[] = {TX(9925)}; call(G.s_3754, undefined, t200689, uint32_t(1)); }), Value((-17.4)), Value((-12.6)), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(1.0), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.5)})})}; invoke(t200687, NM(236), SITE(130380), t200688, uint32_t(4)); }); });
for (Walk t200690(listed({Value((-22.0)), Value((-6.0)), Value(10.0), Value(26.0), Value(42.0), Value(58.0), Value(74.0)})); t200690.next();) { Value x_86852 = t200690.now();
(void)({ const Value t200691 = P14_86844; ({ const Value t200692[] = {glue({TX(1643), x_86852, TX(9926), add(x_86852, Value(12.0)), TX(9927)}), Value(0.7), TX(1424), Value(0.9)}; invoke(t200691, NM(183), SITE(130381), t200692, uint32_t(4)); }); });
}
(void)({ const Value t200693 = P14_86844; ({ const Value t200694[] = {({ const Value t200695[] = {TX(9928)}; call(G.s_3754, undefined, t200695, uint32_t(1)); }), Value(0.7), TX(1424), Value(1.0)}; invoke(t200693, NM(183), SITE(130382), t200694, uint32_t(4)); }); });
(void)({ const Value t200696 = P14_86844; ({ const Value t200697[] = {({ const Value t200698[] = {TX(9929)}; call(G.s_3754, undefined, t200698, uint32_t(1)); }), Value(0.7), TX(1424), Value(1.0)}; invoke(t200696, NM(183), SITE(130383), t200697, uint32_t(4)); }); });
Value K_86847 = ({ const Value t200699[] = {TX(9930)}; call(G.s_3754, undefined, t200699, uint32_t(1)); });
(void)({ const Value t200700 = P14_86844; ({ const Value t200701[] = {K_86847, listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t200700, NM(181), SITE(130384), t200701, uint32_t(2)); }); });
(void)({ const Value t200702 = P14_86844; ({ const Value t200703[] = {K_86847, Value((-45.0)), Value((-18.0)), listed({listed({Value(0.0), TX(1424), Value(0.45)}), listed({Value(1.0), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.35)})})}; invoke(t200702, NM(236), SITE(130385), t200703, uint32_t(4)); }); });
(void)({ const Value t200704 = P14_86844; ({ const Value t200705[] = {K_86847, Value(0.4), TX(1424), Value(0.8)}; invoke(t200704, NM(183), SITE(130386), t200705, uint32_t(4)); }); });
(void)({ const Value t200706 = P14_86844; ({ const Value t200707[] = {TX(9931), Value(0.3), listed({Value(90.0), Value(96.0), Value(100.0)}), Value(0.5)}; invoke(t200706, NM(183), SITE(130387), t200707, uint32_t(4)); }); });
(void)({ const Value t200708 = P14_86844; ({ const Value t200709[] = {({ const Value t200710[] = {Value((-10.6)), Value((-29.6)), Value(1.1)}; call(G.ring3_3757, undefined, t200710, uint32_t(3)); }), TX(1426), Value(0.85)}; invoke(t200708, NM(181), SITE(130388), t200709, uint32_t(3)); }); });
(void)({ const Value t200711 = P14_86844; ({ const Value t200712[] = {({ const Value t200713[] = {Value(28.0), Value((-22.4)), Value(2.5)}; call(G.ring3_3757, undefined, t200713, uint32_t(3)); }), TX(1424)}; invoke(t200711, NM(181), SITE(130389), t200712, uint32_t(2)); }); });
(void)({ const Value t200714 = P14_86844; ({ const Value t200715[] = {({ const Value t200716[] = {Value(28.0), Value((-22.4)), Value(2.1)}; call(G.ring3_3757, undefined, t200716, uint32_t(3)); }), listed({Value(196.0), Value(62.0), Value(44.0)})}; invoke(t200714, NM(181), SITE(130390), t200715, uint32_t(2)); }); });
(void)({ const Value t200717 = P14_86844; ({ const Value t200718[] = {({ const Value t200719[] = {Value(27.4), Value((-21.7)), Value(0.8)}; call(G.ring3_3757, undefined, t200719, uint32_t(3)); }), TX(1575), Value(0.3)}; invoke(t200717, NM(181), SITE(130391), t200718, uint32_t(3)); }); });
for (Walk t200720(listed({Value((-27.6)), Value((-30.4))})); t200720.next();) { Value y_86853 = t200720.now();
{
(void)({ const Value t200721 = P14_86844; ({ const Value t200722[] = {({ const Value t200723[] = {Value(28.6), y_86853, Value(1.0)}; call(G.ring3_3757, undefined, t200723, uint32_t(3)); }), TX(2549)}; invoke(t200721, NM(181), SITE(130392), t200722, uint32_t(2)); }); });
(void)({ const Value t200724 = P14_86844; ({ const Value t200725[] = {glue({TX(9932), y_86853, TX(9933), add(y_86853, Value(0.5))}), Value(0.7), listed({Value(220.0), Value(224.0), Value(226.0)}), Value(1.0)}; invoke(t200724, NM(183), SITE(130393), t200725, uint32_t(4)); }); });
}
}
(void)({ const Value t200726 = P14_86844; ({ const Value t200727[] = {({ const Value t200728[] = {Value(23.4), Value((-36.4)), Value(13.0), Value(5.4), Value(0.4)}; call(G.box5_3758, undefined, t200728, uint32_t(5)); }), TX(1424)}; invoke(t200726, NM(181), SITE(130394), t200727, uint32_t(2)); }); });
{ double y_86854 = (-38.2);
for (; (y_86854 < (-34.0)); (void)(y_86854 = (y_86854 + 1.2))) {
(void)({ const Value t200730 = P14_86844; ({ const Value t200731[] = {glue({TX(9934), Value(y_86854), TX(9935), Value(y_86854)}), Value(0.4), listed({Value(58.0), Value(63.0), Value(67.0)}), Value(0.9)}; invoke(t200730, NM(183), SITE(130395), t200731, uint32_t(4)); }); });
} }
Value Q2_86848 = ({ const Value t200732[] = {TX(9936)}; call(G.s_3754, undefined, t200732, uint32_t(1)); });
(void)({ const Value t200733 = P14_86844; ({ const Value t200734[] = {Q2_86848, listed({Value(38.0), Value(41.0), Value(44.0)})}; invoke(t200733, NM(181), SITE(130396), t200734, uint32_t(2)); }); });
(void)({ const Value t200735 = P14_86844; ({ const Value t200736[] = {Q2_86848, Value(0.35), TX(1424), Value(0.8)}; invoke(t200735, NM(183), SITE(130397), t200736, uint32_t(4)); }); });
for (Walk t200737(listed({Value((-20.8)), Value((-24.4))})); t200737.next();) { Value y_86855 = t200737.now();
{ double x_86856 = 41.0;
for (; (x_86856 < 57.0); (void)(x_86856 = (x_86856 + 3.0))) {
{
(void)({ const Value t200739 = P14_86844; ({ const Value t200740[] = {({ const Value t200741[] = {Value(x_86856), y_86855, Value(1.0)}; call(G.ring3_3757, undefined, t200741, uint32_t(3)); }), TX(1424)}; invoke(t200739, NM(181), SITE(130398), t200740, uint32_t(2)); }); });
(void)({ const Value t200742 = P14_86844; ({ const Value t200743[] = {({ const Value t200744[] = {Value(x_86856), y_86855, Value(0.5)}; call(G.ring3_3757, undefined, t200744, uint32_t(3)); }), listed({Value(96.0), Value(102.0), Value(107.0)})}; invoke(t200742, NM(181), SITE(130399), t200743, uint32_t(2)); }); });
}
} }
}
for (Walk t200745(listed({Value((-29.4)), Value((-34.2))})); t200745.next();) { Value y_86857 = t200745.now();
{ double x_86858 = 41.6;
for (; (x_86858 < 56.0); (void)(x_86858 = (x_86858 + 4.4))) {
{
(void)({ const Value t200747 = P14_86844; ({ const Value t200748[] = {({ const Value t200749[] = {Value(x_86858), y_86857, Value(3.6), Value(3.6), Value(0.3)}; call(G.box5_3758, undefined, t200749, uint32_t(5)); }), TX(1424)}; invoke(t200747, NM(181), SITE(130400), t200748, uint32_t(2)); }); });
(void)({ const Value t200750 = P14_86844; ({ const Value t200751[] = {({ const Value t200752[] = {Value(x_86858), y_86857, Value(3.6), Value(3.6), Value(0.3)}; call(G.box5_3758, undefined, t200752, uint32_t(5)); }), Value(0.25), listed({Value(96.0), Value(102.0), Value(107.0)}), Value(0.6)}; invoke(t200750, NM(183), SITE(130401), t200751, uint32_t(4)); }); });
}
} }
}
{ double x_86859 = 41.0;
for (; (x_86859 < 57.0); (void)(x_86859 = (x_86859 + 3.0))) {
{
(void)({ const Value t200754 = P14_86844; ({ const Value t200755[] = {({ const Value t200756[] = {Value(x_86859), Value((-39.4)), Value(1.0)}; call(G.ring3_3757, undefined, t200756, uint32_t(3)); }), TX(1424)}; invoke(t200754, NM(181), SITE(130402), t200755, uint32_t(2)); }); });
(void)({ const Value t200757 = P14_86844; ({ const Value t200758[] = {({ const Value t200759[] = {Value(x_86859), Value((-39.4)), Value(0.5)}; call(G.ring3_3757, undefined, t200759, uint32_t(3)); }), listed({Value(96.0), Value(102.0), Value(107.0)})}; invoke(t200757, NM(181), SITE(130403), t200758, uint32_t(2)); }); });
}
} }
for (Walk t200760(listed({listed({Value(42.6), listed({Value(30.0), Value(33.0), Value(36.0)})}), listed({Value(47.0), listed({Value(206.0), Value(210.0), Value(212.0)})}), listed({Value(51.4), listed({Value(190.0), Value(40.0), Value(34.0)})})})); t200760.next();) { const Value t200761 = listOf(t200760.now()); Value x_86860 = element(t200761, 0.0); Value c2_86861 = element(t200761, 1.0);
{
(void)({ const Value t200762 = P14_86844; ({ const Value t200763[] = {({ const Value t200764[] = {x_86860, Value((-45.0)), Value(3.0), Value(4.6), Value(0.4)}; call(G.box5_3758, undefined, t200764, uint32_t(5)); }), TX(1424)}; invoke(t200762, NM(181), SITE(130404), t200763, uint32_t(2)); }); });
(void)({ const Value t200765 = P14_86844; ({ const Value t200766[] = {({ const Value t200767[] = {x_86860, Value((-44.6)), Value(2.0), Value(3.2), Value(0.3)}; call(G.box5_3758, undefined, t200767, uint32_t(5)); }), c2_86861}; invoke(t200765, NM(181), SITE(130405), t200766, uint32_t(2)); }); });
}
}
Value Z6_86849 = ({ const Value t200768[] = {TX(9937)}; call(G.s_3754, undefined, t200768, uint32_t(1)); });
(void)({ const Value t200769 = P14_86844; ({ const Value t200770[] = {Z6_86849, listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t200769, NM(181), SITE(130406), t200770, uint32_t(2)); }); });
(void)({ const Value t200771 = P14_86844; ({ const Value t200772[] = {Z6_86849, Value(0.35), TX(1424), Value(0.8)}; invoke(t200771, NM(183), SITE(130407), t200772, uint32_t(4)); }); });
(void)({ const Value t200773 = P14_86844; ({ const Value t200774[] = {({ const Value t200775[] = {TX(9938)}; call(G.s_3754, undefined, t200775, uint32_t(1)); }), TX(1424)}; invoke(t200773, NM(181), SITE(130408), t200774, uint32_t(2)); }); });
{ double y_86862 = (-36.0);
for (; (y_86862 < (-31.6)); (void)(y_86862 = (y_86862 + 1.1))) {
(void)({ const Value t200777 = P14_86844; ({ const Value t200778[] = {glue({TX(9939), Value(y_86862), TX(9940), Value(y_86862)}), Value(0.4), listed({Value(58.0), Value(63.0), Value(67.0)}), Value(0.9)}; invoke(t200777, NM(183), SITE(130409), t200778, uint32_t(4)); }); });
} }
(void)f14762(TX(9941), 3.2, P14_86844);
(void)({ const Value t200779 = P14_86844; ({ const Value t200780[] = {({ const Value t200781[] = {TX(9942)}; call(G.s_3754, undefined, t200781, uint32_t(1)); }), TW_86845}; invoke(t200779, NM(181), SITE(130410), t200780, uint32_t(2)); }); });
(void)({ const Value t200782 = P14_86844; ({ const Value t200783[] = {({ const Value t200784[] = {TX(9942)}; call(G.s_3754, undefined, t200784, uint32_t(1)); }), Value((-30.0)), Value((-20.0)), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(1.0), TX(1424), Value(0.02)})})}; invoke(t200782, NM(236), SITE(130411), t200783, uint32_t(4)); }); });
(void)({ const Value t200785 = P14_86844; ({ const Value t200786[] = {({ const Value t200787[] = {Value((-41.6)), Value((-26.0)), Value(3.8)}; call(G.ring3_3757, undefined, t200787, uint32_t(3)); }), TX(1424)}; invoke(t200785, NM(181), SITE(130412), t200786, uint32_t(2)); }); });
(void)({ const Value t200788 = P14_86844; ({ const Value t200789[] = {({ const Value t200790[] = {Value((-41.6)), Value((-26.0)), Value(2.8)}; call(G.ring3_3757, undefined, t200790, uint32_t(3)); }), Value(0.4), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.8)}; invoke(t200788, NM(183), SITE(130413), t200789, uint32_t(4)); }); });
(void)({ const Value t200791 = P14_86844; ({ const Value t200792[] = {({ const Value t200793[] = {Value((-42.4)), Value((-25.0)), Value(0.9)}; call(G.ring3_3757, undefined, t200793, uint32_t(3)); }), TX(1575), Value(0.25)}; invoke(t200791, NM(181), SITE(130414), t200792, uint32_t(3)); }); });
(void)({ const Value t200794 = P14_86844; ({ const Value t200795[] = {({ const Value t200796[] = {TX(9330)}; call(G.s_3754, undefined, t200796, uint32_t(1)); }), TX(1424)}; invoke(t200794, NM(181), SITE(130415), t200795, uint32_t(2)); }); });
(void)({ const Value t200797 = P14_86844; ({ const Value t200798[] = {({ const Value t200799[] = {TX(9943)}; call(G.s_3754, undefined, t200799, uint32_t(1)); }), TX(1424)}; invoke(t200797, NM(181), SITE(130416), t200798, uint32_t(2)); }); });
(void)({ const Value t200800 = P14_86844; ({ const Value t200801[] = {({ const Value t200802[] = {TX(9944)}; call(G.s_3754, undefined, t200802, uint32_t(1)); }), listed({Value(52.0), Value(64.0), Value(72.0)})}; invoke(t200800, NM(181), SITE(130417), t200801, uint32_t(2)); }); });
return undefined;
}
// hat2 121202
Value w14806(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87094 = c[0]; Value y_87095 = c[1]; Value front6_87096 = c[2]; Value peak3_87097 = c[3]; 
if (truthy(get(get(P14_87094, NM(112), SITE(130694)), NM(540), SITE(130695)))) {
return undefined;
}
Value c2_87098 = listed({Value(169.0), Value(178.0), Value(184.0)}); Value d_87099 = ({ const Value t201638[] = {glue({TX(9426), Value((num(y_87095) - 13.4)), TX(10057), Value((num(y_87095) - 13.0)), TX(10058), Value((num(y_87095) - 10.0)), TX(10059), Value((num(y_87095) - 3.0)), TX(10060), add(y_87095, Value(4.0)), TX(2560), add(y_87095, Value(11.0)), TX(10061), add(y_87095, Value(14.0)), TX(2557), add(y_87095, Value(14.8))})}; call(G.half2_3779, undefined, t201638, uint32_t(1)); });
(void)({ const Value t201639 = P14_87094; ({ const Value t201640[] = {d_87099, c2_87098}; invoke(t201639, NM(181), SITE(130696), t201640, uint32_t(2)); }); });
(void)({ const Value t201641 = P14_87094; ({ const Value t201642[] = {d_87099, Value((num(y_87095) - 13.0)), add(y_87095, Value(15.0)), listed({listed({Value(0.0), listed({Value(40.0), Value(44.0), Value(48.0)}), Value(0.75)}), listed({Value(0.4), listed({Value(60.0), Value(66.0), Value(70.0)}), Value(0.3)}), listed({Value(0.7), TX(1575), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.4)})})}; invoke(t201641, NM(236), SITE(130697), t201642, uint32_t(4)); }); });
(void)({ const Value t201643 = P14_87094; ({ const Value t201644[] = {d_87099, Value((-12.4)), Value(12.4), listed({listed({Value(0.0), listed({Value(40.0), Value(44.0), Value(48.0)}), Value(0.6)}), listed({Value(0.25), listed({Value(40.0), Value(44.0), Value(48.0)}), Value(0.0)}), listed({Value(0.75), listed({Value(40.0), Value(44.0), Value(48.0)}), Value(0.0)}), listed({Value(1.0), listed({Value(40.0), Value(44.0), Value(48.0)}), Value(0.6)})})}; invoke(t201643, NM(1803), SITE(130698), t201644, uint32_t(4)); }); });
(void)({ const Value t201645 = P14_87094; ({ const Value t201646[] = {d_87099, Value(0.4), TX(1424), Value(0.6)}; invoke(t201645, NM(183), SITE(130699), t201646, uint32_t(4)); }); });
if (!truthy(front6_87096)) {
{
(void)({ const Value t201647 = P14_87094; ({ const Value t201648[] = {({ const Value t201649[] = {glue({TX(9426), Value((num(y_87095) - 13.6)), TX(10057), Value((num(y_87095) - 13.2)), TX(10058), Value((num(y_87095) - 10.2)), TX(10062), Value((num(y_87095) - 10.6)), TX(2557), Value((num(y_87095) - 11.6))})}; call(G.half2_3779, undefined, t201649, uint32_t(1)); }), TX(1424), Value(0.85)}; invoke(t201647, NM(181), SITE(130700), t201648, uint32_t(3)); }); });
return undefined;
}
}
Value v_87100 = ({ const Value t201650[] = {glue({TX(9426), Value((num(y_87095) - 5.4)), TX(10063), Value((num(y_87095) - 5.0)), TX(10064), Value((num(y_87095) - 3.0)), TX(10065), add(y_87095, Value(1.0)), TX(10064), add(y_87095, Value(5.4)), TX(10063), add(y_87095, Value(7.0)), TX(2557), add(y_87095, Value(7.4))})}; call(G.half2_3779, undefined, t201650, uint32_t(1)); });
(void)({ const Value t201651 = P14_87094; ({ const Value t201652[] = {v_87100, listed({Value(14.0), Value(18.0), Value(21.0)})}; invoke(t201651, NM(181), SITE(130701), t201652, uint32_t(2)); }); });
(void)({ const Value t201653 = P14_87094; ({ const Value t201654[] = {v_87100, Value((num(y_87095) - 5.0)), add(y_87095, Value(7.4)), listed({listed({Value(0.0), TX(1424), Value(0.0)}), listed({Value(0.6), listed({Value(80.0), Value(96.0), Value(106.0)}), Value(0.12)}), listed({Value(1.0), listed({Value(120.0), Value(140.0), Value(152.0)}), Value(0.5)})})}; invoke(t201653, NM(236), SITE(130702), t201654, uint32_t(4)); }); });
(void)({ const Value t201655 = P14_87094; ({ const Value t201656[] = {v_87100, Value(0.5), TX(1424), Value(0.7)}; invoke(t201655, NM(183), SITE(130703), t201656, uint32_t(4)); }); });
(void)({ const Value t201657 = P14_87094; ({ const Value t201658[] = {({ const Value t201659[] = {glue({TX(9426), Value((num(y_87095) - 10.4)), TX(10066), Value((num(y_87095) - 10.2)), TX(10067), Value((num(y_87095) - 8.8)), TX(2557), Value((num(y_87095) - 8.6))})}; call(G.half2_3779, undefined, t201659, uint32_t(1)); }), TX(1424), Value(0.7)}; invoke(t201657, NM(181), SITE(130704), t201658, uint32_t(3)); }); });
if (truthy(peak3_87097)) {
{
Value q2_87101 = ({ const Value t201660[] = {glue({TX(9426), add(y_87095, Value(5.4)), TX(10068), add(y_87095, Value(4.4)), TX(10069), add(y_87095, Value(5.6)), TX(10070), add(y_87095, Value(9.0)), TX(10071), add(y_87095, Value(12.0)), TX(2557), add(y_87095, Value(13.0))})}; call(G.half2_3779, undefined, t201660, uint32_t(1)); });
(void)({ const Value t201661 = P14_87094; ({ const Value t201662[] = {q2_87101, c2_87098}; invoke(t201661, NM(181), SITE(130705), t201662, uint32_t(2)); }); });
(void)({ const Value t201663 = P14_87094; ({ const Value t201664[] = {q2_87101, add(y_87095, Value(4.0)), add(y_87095, Value(13.0)), listed({listed({Value(0.0), listed({Value(40.0), Value(44.0), Value(48.0)}), Value(0.8)}), listed({Value(0.35), listed({Value(60.0), Value(66.0), Value(70.0)}), Value(0.15)}), listed({Value(1.0), TX(1575), Value(0.3)})})}; invoke(t201663, NM(236), SITE(130706), t201664, uint32_t(4)); }); });
(void)({ const Value t201665 = P14_87094; ({ const Value t201666[] = {q2_87101, Value(0.4), TX(1424), Value(0.6)}; invoke(t201665, NM(183), SITE(130707), t201666, uint32_t(4)); }); });
}
}
return undefined;
}
// rear 124218
Value w14920(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87699 = c[0]; 
Value D9_87700 = ({ const Value t207430[] = {G.B24_3848}; call(G.sym_3830, undefined, t207430, uint32_t(1)); });
(void)({ const Value t207431 = P14_87699; ({ const Value t207432[] = {Value(74.0), Value(32.4), Value(18.8)}; invoke(t207431, NM(539), SITE(132704), t207432, uint32_t(3)); }); });
(void)({ const Value t207433[] = {P14_87699, Value(124.0), Value(14.0), Value(35.0)}; call(G.under7_3836, undefined, t207433, uint32_t(4)); });
(void)({ const Value t207434 = P14_87699; ({ const Value t207435[] = {({ const Value t207436[] = {Value(38.0), Value(29.0), Value(7.0), Value(6.0), Value(1.0)}; call(G.box7_3833, undefined, t207436, uint32_t(5)); }), TX(1424)}; invoke(t207434, NM(96), SITE(132705), t207435, uint32_t(2)); }); });
(void)({ const Value t207437 = P14_87699; ({ const Value t207438[] = {({ const Value t207439[] = {Value(38.0), Value(28.6), Value(3.4)}; call(G.ell_3832, undefined, t207439, uint32_t(3)); }), TX(1423)}; invoke(t207437, NM(96), SITE(132706), t207438, uint32_t(2)); }); });
(void)({ const Value t207440 = P14_87699; ({ const Value t207441[] = {({ const Value t207442[] = {Value(38.0), Value(28.6), Value(2.6)}; call(G.ell_3832, undefined, t207442, uint32_t(3)); }), TX(1424)}; invoke(t207440, NM(96), SITE(132707), t207441, uint32_t(2)); }); });
(void)({ const Value t207443 = P14_87699; ({ const Value t207444[] = {({ const Value t207445[] = {Value(38.0), Value(28.6), Value(3.4)}; call(G.ell_3832, undefined, t207445, uint32_t(3)); }), Value(0.3), TX(2505), Value(0.7)}; invoke(t207443, NM(1804), SITE(132708), t207444, uint32_t(4)); }); });
(void)({ const Value t207446 = P14_87699; ({ const Value t207447[] = {D9_87700}; invoke(t207446, NM(181), SITE(132709), t207447, uint32_t(1)); }); });
(void)({ const Value t207448[] = {P14_87699, D9_87700, Value(90.0), Value(33.0), Value(131.4)}; call(G.round11_3834, undefined, t207448, uint32_t(5)); });
Value W8_87701 = TX(11210);
(void)({ const Value t207449[] = {P14_87699, W8_87701, TX(11211), Value(102.0), Value(126.0), listed({listed({Value(32.0), Value(107.0), Value(24.0), Value(9.0)})})}; call(G.pane6_3837, undefined, t207449, uint32_t(6)); });
(void)({ const Value t207450 = P14_87699; ({ const Value t207451[] = {W8_87701, Value(1.0), TX(2549), Value(0.95)}; invoke(t207450, NM(183), SITE(132710), t207451, uint32_t(4)); }); });
(void)({ const Value t207452 = P14_87699; ({ const Value t207453[] = {W8_87701, Value(0.3), TX(2505), Value(0.4)}; invoke(t207452, NM(183), SITE(132711), t207453, uint32_t(4)); }); });
(void)({ const Value t207454 = P14_87699; ({ const Value t207455[] = {TX(11212), Value(0.5), TX(1416), Value(0.5)}; invoke(t207454, NM(1804), SITE(132712), t207455, uint32_t(4)); }); });
(void)({ const Value t207456 = P14_87699; ({ const Value t207457[] = {TX(11213), Value(95.0), Value(128.0), listed({listed({Value(0.0), TX(1416), Value(0.35)}), listed({Value(1.0), TX(1355), Value(0.25)})})}; invoke(t207456, NM(1805), SITE(132713), t207457, uint32_t(4)); }); });
Value L3_87702 = TX(11214);
(void)({ const Value t207458 = P14_87699; ({ const Value t207459[] = {L3_87702, Value(85.0), Value(100.0), listed({listed({Value(0.0), TX(1355), Value(0.5)}), listed({Value(0.35), TX(1355), Value(0.3)}), listed({Value(1.0), TX(1416), Value(0.15)})})}; invoke(t207458, NM(236), SITE(132714), t207459, uint32_t(4)); }); });
(void)({ const Value t207460 = P14_87699; ({ const Value t207461[] = {TX(11215), Value(0.5), TX(2505), Value(0.85)}; invoke(t207460, NM(1804), SITE(132715), t207461, uint32_t(4)); }); });
(void)({ const Value t207462 = P14_87699; ({ const Value t207463[] = {TX(11216), Value(0.5), TX(1416), Value(0.3)}; invoke(t207462, NM(1804), SITE(132716), t207463, uint32_t(4)); }); });
Value T4_87703 = ({ const Value t207464[] = {TX(11217)}; call(G.sym_3830, undefined, t207464, uint32_t(1)); });
(void)({ const Value t207465 = P14_87699; ({ const Value t207466[] = {T4_87703, TX(1416), Value(0.5)}; invoke(t207465, NM(181), SITE(132717), t207466, uint32_t(3)); }); });
(void)({ const Value t207467 = P14_87699; ({ const Value t207468[] = {T4_87703, Value(59.0), Value(89.0), listed({listed({Value(0.0), TX(1416), Value(0.1)}), listed({Value(0.3), TX(1416), Value(0.1)}), listed({Value(0.42), TX(1355), Value(0.3)}), listed({Value(0.47), TX(1416), Value(0.5)}), listed({Value(0.75), TX(1416), Value(0.25)}), listed({Value(1.0), TX(1424), Value(0.6)})})}; invoke(t207467, NM(236), SITE(132718), t207468, uint32_t(4)); }); });
(void)({ const Value t207469 = P14_87699; ({ const Value t207470[] = {TX(11218), Value(62.0), Value(80.0), listed({listed({Value(0.0), TX(1424), Value(0.2)}), listed({Value(1.0), TX(1424), Value(0.4)})})}; invoke(t207469, NM(1805), SITE(132719), t207470, uint32_t(4)); }); });
(void)({ const Value t207471 = P14_87699; ({ const Value t207472[] = {TX(11219), Value(1.5), TX(1423), Value(1.0)}; invoke(t207471, NM(1804), SITE(132720), t207472, uint32_t(4)); }); });
(void)({ const Value t207473 = P14_87699; ({ const Value t207474[] = {TX(11220), Value(0.3), TX(2505), Value(0.5)}; invoke(t207473, NM(1804), SITE(132721), t207474, uint32_t(4)); }); });
for (Walk t207475(listed({Value(53.2), Value(62.4), Value(71.6)})); t207475.next();) { Value x_87705 = t207475.now();
{

(void)({ const Value t207476 = P14_87699; ({ const Value t207477[] = {f14921(0.5, x_87705), TX(1423)}; invoke(t207476, NM(96), SITE(132722), t207477, uint32_t(2)); }); });
(void)({ const Value t207478 = P14_87699; ({ const Value t207479[] = {f14921(0.6, x_87705), Value(0.3), TX(2505), Value(0.7)}; invoke(t207478, NM(1804), SITE(132723), t207479, uint32_t(4)); }); });
(void)({ const Value t207480 = P14_87699; ({ const Value t207481[] = {f14921((-0.7), x_87705), TX(1424)}; invoke(t207480, NM(96), SITE(132724), t207481, uint32_t(2)); }); });
(void)({ const Value t207482 = P14_87699; ({ const Value t207483[] = {TX(46), f14921((-1.0), x_87705), listed({Value(146.0), Value(22.0), Value(26.0)})}; invoke(t207482, NM(257), SITE(132725), t207483, uint32_t(3)); }); });
(void)({ const Value t207484 = P14_87699; ({ const Value t207485[] = {glue({TX(1643), add(x_87705, Value(1.0)), TX(11221), add(x_87705, Value(6.2)), TX(11222)}), Value(0.3), TX(8813), Value(0.7)}; invoke(t207484, NM(1804), SITE(132726), t207485, uint32_t(4)); }); });
}
}
(void)({ const Value t207486 = P14_87699; ({ const Value t207487[] = {({ const Value t207488[] = {Value(0.0), Value(80.4), Value(3.0)}; call(G.ell_3832, undefined, t207488, uint32_t(3)); }), TX(1424), Value(0.6)}; invoke(t207486, NM(181), SITE(132727), t207487, uint32_t(3)); }); });
(void)({ const Value t207489 = P14_87699; ({ const Value t207490[] = {({ const Value t207491[] = {Value(0.0), Value(80.4), Value(1.8)}; call(G.ell_3832, undefined, t207491, uint32_t(3)); }), TX(2549)}; invoke(t207489, NM(181), SITE(132728), t207490, uint32_t(2)); }); });
(void)({ const Value t207492 = P14_87699; ({ const Value t207493[] = {({ const Value t207494[] = {Value(0.0), Value(80.4), Value(0.8)}; call(G.ell_3832, undefined, t207494, uint32_t(3)); }), TX(1424), Value(0.6)}; invoke(t207492, NM(181), SITE(132729), t207493, uint32_t(3)); }); });
(void)({ const Value t207495 = P14_87699; ({ const Value t207496[] = {({ const Value t207497[] = {Value(0.0), Value(70.6), Value(8.2), Value(7.8)}; call(G.ell_3832, undefined, t207497, uint32_t(4)); }), TX(1424), Value(0.55)}; invoke(t207495, NM(181), SITE(132730), t207496, uint32_t(3)); }); });
(void)({ const Value t207498 = P14_87699; ({ const Value t207499[] = {({ const Value t207500[] = {Value(0.0), Value(70.8), Value(6.6)}; call(G.ell_3832, undefined, t207500, uint32_t(3)); }), TX(1423)}; invoke(t207498, NM(181), SITE(132731), t207499, uint32_t(2)); }); });
(void)({ const Value t207501 = P14_87699; ({ const Value t207502[] = {({ const Value t207503[] = {Value(0.0), Value(70.8), Value(6.6)}; call(G.ell_3832, undefined, t207503, uint32_t(3)); }), Value(0.4), TX(2505), Value(0.7)}; invoke(t207501, NM(183), SITE(132732), t207502, uint32_t(4)); }); });
(void)({ const Value t207504 = P14_87699; ({ const Value t207505[] = {({ const Value t207506[] = {Value(0.0), Value(70.8), Value(5.2)}; call(G.ell_3832, undefined, t207506, uint32_t(3)); }), TX(2532)}; invoke(t207504, NM(181), SITE(132733), t207505, uint32_t(2)); }); });
(void)({ const Value t207507 = P14_87699; ({ const Value t207508[] = {({ const Value t207509[] = {Value(0.0), Value(70.8), Value(5.0)}; call(G.ell_3832, undefined, t207509, uint32_t(3)); }), Value(0.5), TX(2549), Value(0.9)}; invoke(t207507, NM(183), SITE(132734), t207508, uint32_t(4)); }); });
(void)({ const Value t207510 = P14_87699; ({ const Value t207511[] = {({ const Value t207512[] = {Value(0.0), Value(70.8), Value(3.4)}; call(G.ell_3832, undefined, t207512, uint32_t(3)); }), TX(2510)}; invoke(t207510, NM(181), SITE(132735), t207511, uint32_t(2)); }); });
(void)({ const Value t207513 = P14_87699; ({ const Value t207514[] = {({ const Value t207515[] = {Value(0.0), Value(70.8), Value(3.4)}; call(G.ell_3832, undefined, t207515, uint32_t(3)); }), Value(0.5), TX(2549), Value(0.8)}; invoke(t207513, NM(183), SITE(132736), t207514, uint32_t(4)); }); });
(void)({ const Value t207516 = P14_87699; ({ const Value t207517[] = {({ const Value t207518[] = {TX(11223)}; call(G.sym_3830, undefined, t207518, uint32_t(1)); }), TX(1416), Value(0.35)}; invoke(t207516, NM(181), SITE(132737), t207517, uint32_t(3)); }); });
(void)({ const Value t207519 = P14_87699; ({ const Value t207520[] = {({ const Value t207521[] = {TX(11223)}; call(G.sym_3830, undefined, t207521, uint32_t(1)); }), Value(33.0), Value(50.0), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(0.7), TX(1424), Value(0.1)}), listed({Value(1.0), TX(1424), Value(0.7)})})}; invoke(t207519, NM(236), SITE(132738), t207520, uint32_t(4)); }); });
(void)({ const Value t207522 = P14_87699; ({ const Value t207523[] = {TX(11224), TX(2510)}; invoke(t207522, NM(96), SITE(132739), t207523, uint32_t(2)); }); });
(void)({ const Value t207524 = P14_87699; ({ const Value t207525[] = {TX(11225), Value(0.5), TX(2532), Value(0.7)}; invoke(t207524, NM(1804), SITE(132740), t207525, uint32_t(4)); }); });
(void)({ const Value t207526 = P14_87699; ({ const Value t207527[] = {({ const Value t207528[] = {Value(0.0), Value(41.4), Value(32.0), Value(16.4), Value(0.8)}; call(G.box7_3833, undefined, t207528, uint32_t(5)); }), TX(1424)}; invoke(t207526, NM(181), SITE(132741), t207527, uint32_t(2)); }); });
(void)({ const Value t207529 = P14_87699; ({ const Value t207530[] = {Value(0.0), Value(41.4), Value(30.0), Value(14.6)}; invoke(t207529, NM(573), SITE(132742), t207530, uint32_t(4)); }); });
(void)({ const Value t207531 = P14_87699; ({ const Value t207532[] = {({ const Value t207533[] = {Value(61.0), Value(41.4), Value(4.9)}; call(G.ell_3832, undefined, t207533, uint32_t(3)); }), TX(1423)}; invoke(t207531, NM(96), SITE(132743), t207532, uint32_t(2)); }); });
(void)({ const Value t207534 = P14_87699; ({ const Value t207535[] = {({ const Value t207536[] = {Value(61.0), Value(41.4), Value(4.9)}; call(G.ell_3832, undefined, t207536, uint32_t(3)); }), Value(0.3), TX(2505), Value(0.6)}; invoke(t207534, NM(1804), SITE(132744), t207535, uint32_t(4)); }); });
(void)({ const Value t207537 = P14_87699; ({ const Value t207538[] = {TX(2524), ({ const Value t207539[] = {Value(61.0), Value(41.4), Value(3.8)}; call(G.ell_3832, undefined, t207539, uint32_t(3)); }), listed({Value(206.0), Value(208.0), Value(202.0)})}; invoke(t207537, NM(257), SITE(132745), t207538, uint32_t(3)); }); });
Value M7_87704 = ({ const Value t207540[] = {TX(11226)}; call(G.sym_3830, undefined, t207540, uint32_t(1)); });
(void)({ const Value t207541 = P14_87699; ({ const Value t207542[] = {M7_87704, TX(1423)}; invoke(t207541, NM(181), SITE(132746), t207542, uint32_t(2)); }); });
(void)({ const Value t207543 = P14_87699; ({ const Value t207544[] = {M7_87704, Value(47.0), Value(66.0), listed({listed({Value(0.0), TX(2505), Value(0.75)}), listed({Value(0.16), TX(2532), Value(0.7)}), listed({Value(0.3), TX(1575), Value(0.5)}), listed({Value(0.42), TX(2505), Value(0.5)}), listed({Value(0.5), TX(1575), Value(0.7)}), listed({Value(1.0), TX(1575), Value(0.2)})})}; invoke(t207543, NM(236), SITE(132747), t207544, uint32_t(4)); }); });
(void)({ const Value t207545 = P14_87699; ({ const Value t207546[] = {M7_87704, Value(0.4), TX(2505), Value(0.8)}; invoke(t207545, NM(183), SITE(132748), t207546, uint32_t(4)); }); });
(void)({ const Value t207547 = P14_87699; ({ const Value t207548[] = {({ const Value t207549[] = {Value(57.0), Value(52.0), Value(0.9)}; call(G.ell_3832, undefined, t207549, uint32_t(3)); }), TX(2532)}; invoke(t207547, NM(96), SITE(132749), t207548, uint32_t(2)); }); });
return undefined;
}
// function 124649
Value w14937(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_87787 = c.fn->held_()[0];  const Value t208220 = listOf(c[0]); Value c2_87789 = element(t208220, 0.0); Value x_87790 = element(t208220, 1.0); Value i_87791 = c[1]; 
(void)({ const Value t208221 = P14_87787; ({ const Value t208222[] = {glue({TX(1643), x_87790, TX(11368)}), Value(0.5), TX(2532), Value(0.7)}; invoke(t208221, NM(183), SITE(133015), t208222, uint32_t(4)); }); });
(void)({ const Value t208223 = P14_87787; ({ const Value t208224[] = {({ const Value t208225[] = {x_87790, Value(((-22.2) - (Jmod(num(i_87791), 2.0) * 0.6))), Value(1.2), Value(1.8), Value(0.3)}; call(G.box7_3833, undefined, t208225, uint32_t(5)); }), c2_87789}; invoke(t208223, NM(181), SITE(133016), t208224, uint32_t(2)); }); });
return undefined;
}
// front 127632
Value w15071(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88617 = c[0]; 
Value D9_88618 = ({ const Value t213328[] = {G.F39_3905}; call(G.sym_3830, undefined, t213328, uint32_t(1)); });
(void)({ const Value t213329 = P14_88617; ({ const Value t213330[] = {Value(74.4), Value(32.0), Value(22.5)}; invoke(t213329, NM(539), SITE(135018), t213330, uint32_t(3)); }); });
(void)({ const Value t213331 = P14_88617; ({ const Value t213332[] = {TX(12387), TX(1416)}; invoke(t213331, NM(96), SITE(135019), t213332, uint32_t(2)); }); });
(void)({ const Value t213333 = P14_88617; ({ const Value t213334[] = {TX(12385), TX(1416)}; invoke(t213333, NM(181), SITE(135020), t213334, uint32_t(2)); }); });
(void)({ const Value t213335[] = {P14_88617, Value(118.0), Value(13.0), Value(22.0)}; call(G.under7_3836, undefined, t213335, uint32_t(4)); });
(void)({ const Value t213336 = P14_88617; ({ const Value t213337[] = {D9_88618}; invoke(t213336, NM(181), SITE(135021), t213337, uint32_t(1)); }); });
(void)({ const Value t213338[] = {P14_88617, D9_88618, Value(88.5), Value(19.0), Value(141.5)}; call(G.round11_3834, undefined, t213338, uint32_t(5)); });
Value W8_88619 = TX(12388);
(void)({ const Value t213339[] = {P14_88617, W8_88619, TX(12389), Value(93.0), Value(132.0), listed({listed({Value(35.0), Value(110.0), Value(21.0), Value(16.0)})})}; call(G.pane6_3837, undefined, t213339, uint32_t(6)); });
(void)({ const Value t213340 = P14_88617; ({ const Value t213341[] = {({ const Value t213342[] = {Value(0.0), Value(121.4), Value(25.0), Value(6.0), Value(2.0)}; call(G.box7_3833, undefined, t213342, uint32_t(5)); }), TX(1424), Value(0.8)}; invoke(t213340, NM(181), SITE(135022), t213341, uint32_t(3)); }); });
(void)({ const Value t213343 = P14_88617; ({ const Value t213344[] = {TX(12390), Value(0.9), TX(1424), Value(1.0)}; invoke(t213343, NM(183), SITE(135023), t213344, uint32_t(4)); }); });
(void)({ const Value t213345 = P14_88617; ({ const Value t213346[] = {({ const Value t213347[] = {Value((-58.0)), Value(92.6), Value(1.3)}; call(G.ell_3832, undefined, t213347, uint32_t(3)); }), TX(1424)}; invoke(t213345, NM(181), SITE(135024), t213346, uint32_t(2)); }); });
(void)({ const Value t213348 = P14_88617; ({ const Value t213349[] = {({ const Value t213350[] = {Value(6.0), Value(92.8), Value(1.3)}; call(G.ell_3832, undefined, t213350, uint32_t(3)); }), TX(1424)}; invoke(t213348, NM(181), SITE(135025), t213349, uint32_t(2)); }); });
Value N8_88620 = TX(12391);
(void)({ const Value t213351 = P14_88617; ({ const Value t213352[] = {N8_88620, Value(68.0), Value(92.0), listed({listed({Value(0.0), TX(1355), Value(0.55)}), listed({Value(0.5), TX(1355), Value(0.24)}), listed({Value(1.0), TX(1416), Value(0.12)})})}; invoke(t213351, NM(236), SITE(135026), t213352, uint32_t(4)); }); });
(void)({ const Value t213353 = P14_88617; ({ const Value t213354[] = {TX(12392), Value(0.5), TX(2505), Value(0.8)}; invoke(t213353, NM(1804), SITE(135027), t213354, uint32_t(4)); }); });
(void)({ const Value t213355 = P14_88617; ({ const Value t213356[] = {TX(12393), Value(68.0), Value(91.0), listed({listed({Value(0.0), TX(1416), Value(0.34)}), listed({Value(0.7), TX(1416), Value(0.16)}), listed({Value(1.0), TX(1416), Value(0.02)})})}; invoke(t213355, NM(1805), SITE(135028), t213356, uint32_t(4)); }); });
(void)({ const Value t213357 = P14_88617; ({ const Value t213358[] = {TX(12394), Value(0.45), TX(1355), Value(0.6)}; invoke(t213357, NM(1804), SITE(135029), t213358, uint32_t(4)); }); });
Value V3_88621 = TX(12395);
(void)({ const Value t213359 = P14_88617; ({ const Value t213360[] = {V3_88621, listed({Value(18.0), Value(20.0), Value(21.0)})}; invoke(t213359, NM(96), SITE(135030), t213360, uint32_t(2)); }); });
{ double x_88626 = 5.0;
for (; (x_88626 < 30.0); (void)(x_88626 = (x_88626 + 1.5))) {
(void)({ const Value t213362 = P14_88617; ({ const Value t213363[] = {glue({TX(1643), Value(x_88626), TX(12396), Value((x_88626 + 0.4)), TX(12397)}), Value(0.25), listed({Value(80.0), Value(86.0), Value(90.0)}), Value(0.5)}; invoke(t213362, NM(1804), SITE(135031), t213363, uint32_t(4)); }); });
} }
(void)({ const Value t213364 = P14_88617; ({ const Value t213365[] = {V3_88621, Value(0.45), TX(2505), Value(0.8)}; invoke(t213364, NM(1804), SITE(135032), t213365, uint32_t(4)); }); });
(void)({ const Value t213366 = P14_88617; ({ const Value t213367[] = {TX(12398), Value(80.0), Value(87.0), listed({listed({Value(0.0), TX(1416), Value(0.7)}), listed({Value(1.0), TX(1416), Value(0.3)})})}; invoke(t213366, NM(1805), SITE(135033), t213367, uint32_t(4)); }); });
(void)({ const Value t213368 = P14_88617; ({ const Value t213369[] = {TX(12399), Value(0.5), TX(1416), Value(0.4)}; invoke(t213368, NM(183), SITE(135034), t213369, uint32_t(4)); }); });
(void)({ const Value t213370 = P14_88617; ({ const Value t213371[] = {TX(12400), TX(1424), Value(0.85)}; invoke(t213370, NM(181), SITE(135035), t213371, uint32_t(3)); }); });
(void)({ const Value t213372 = P14_88617; ({ const Value t213373[] = {TX(12400), Value(0.4), TX(2505), Value(0.6)}; invoke(t213372, NM(183), SITE(135036), t213373, uint32_t(4)); }); });
(void)({ const Value t213374 = P14_88617; ({ const Value t213375[] = {TX(12401), Value(0.55), TX(2505), Value(0.85)}; invoke(t213374, NM(183), SITE(135037), t213375, uint32_t(4)); }); });
Value G16_88622 = TX(12402);
(void)({ const Value t213376 = P14_88617; ({ const Value t213377[] = {TX(12403), Value(53.0), Value(67.0), listed({listed({Value(0.0), TX(1355), Value(0.3)}), listed({Value(1.0), TX(1416), Value(0.1)})})}; invoke(t213376, NM(236), SITE(135038), t213377, uint32_t(4)); }); });
(void)({ const Value t213378 = P14_88617; ({ const Value t213379[] = {G16_88622, TX(1424)}; invoke(t213378, NM(181), SITE(135039), t213379, uint32_t(2)); }); });
(void)({ const Value t213380[] = {P14_88617, Value(0.0), Value(25.0), Value(55.6), Value(66.0), Value(2.6)}; call(G.mesh2_3906, undefined, t213380, uint32_t(6)); });
(void)({ const Value t213381 = P14_88617; ({ const Value t213382[] = {G16_88622, Value(0.5), TX(2505), Value(0.8)}; invoke(t213381, NM(183), SITE(135040), t213382, uint32_t(4)); }); });
(void)({ const Value t213383 = P14_88617; ({ const Value t213384[] = {TX(12404), Value(0.45), TX(2505), Value(0.7)}; invoke(t213383, NM(1804), SITE(135041), t213384, uint32_t(4)); }); });
Value L3_88623 = TX(12405);
(void)({ const Value t213385 = P14_88617; ({ const Value t213386[] = {L3_88623, listed({Value(38.0), Value(43.0), Value(46.0)})}; invoke(t213385, NM(96), SITE(135042), t213386, uint32_t(2)); }); });
(void)({ const Value t213387 = P14_88617; ({ const Value t213388[] = {TX(12406), listed({Value(150.0), Value(160.0), Value(166.0)})}; invoke(t213387, NM(96), SITE(135043), t213388, uint32_t(2)); }); });
(void)({ const Value t213389 = P14_88617; ({ const Value t213390[] = {TX(12407), listed({Value(176.0), Value(186.0), Value(191.0)})}; invoke(t213389, NM(96), SITE(135044), t213390, uint32_t(2)); }); });
(void)({ const Value t213391 = P14_88617; ({ const Value t213392[] = {TX(180), ({ const Value t213393[] = {Value(48.6), Value(61.6), Value(3.6)}; call(G.ell_3832, undefined, t213393, uint32_t(3)); })}; invoke(t213391, NM(257), SITE(135045), t213392, uint32_t(2)); }); });
(void)({ const Value t213394 = P14_88617; ({ const Value t213395[] = {TX(8815), ({ const Value t213396[] = {Value(38.2), Value(61.4), Value(3.0), Value(7.0), Value(0.6)}; call(G.box7_3833, undefined, t213396, uint32_t(5)); })}; invoke(t213394, NM(257), SITE(135046), t213395, uint32_t(2)); }); });
{ double x_88627 = 42.0;
for (; (x_88627 < 57.0); (void)(x_88627 = (x_88627 + 1.4))) {
(void)({ const Value t213398 = P14_88617; ({ const Value t213399[] = {glue({TX(1643), Value(x_88627), TX(12408), Value(x_88627), TX(12246)}), Value(0.18), TX(2532), Value(0.5)}; invoke(t213398, NM(1804), SITE(135047), t213399, uint32_t(4)); }); });
} }
(void)({ const Value t213400 = P14_88617; ({ const Value t213401[] = {TX(1857), TX(12409), listed({Value(196.0), Value(178.0), Value(148.0)})}; invoke(t213400, NM(257), SITE(135048), t213401, uint32_t(3)); }); });
(void)({ const Value t213402 = P14_88617; ({ const Value t213403[] = {TX(12410), Value(0.5), TX(1424), Value(0.85)}; invoke(t213402, NM(1804), SITE(135049), t213403, uint32_t(4)); }); });
(void)({ const Value t213404 = P14_88617; ({ const Value t213405[] = {L3_88623, Value(56.0), Value(67.4), listed({listed({Value(0.0), TX(1424), Value(0.2)}), listed({Value(0.5), TX(1424), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.3)})})}; invoke(t213404, NM(1805), SITE(135050), t213405, uint32_t(4)); }); });
(void)({ const Value t213406 = P14_88617; ({ const Value t213407[] = {L3_88623, Value(0.5), TX(2505), Value(0.85)}; invoke(t213406, NM(1804), SITE(135051), t213407, uint32_t(4)); }); });
(void)({ const Value t213408 = P14_88617; ({ const Value t213409[] = {TX(12411), Value(49.0), Value(55.0), listed({listed({Value(0.0), TX(1355), Value(0.2)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t213408, NM(236), SITE(135052), t213409, uint32_t(4)); }); });
(void)({ const Value t213410 = P14_88617; ({ const Value t213411[] = {TX(12412), Value(0.45), TX(2505), Value(0.7)}; invoke(t213410, NM(1804), SITE(135053), t213411, uint32_t(4)); }); });
(void)({ const Value t213412 = P14_88617; ({ const Value t213413[] = {TX(12413), Value(28.0), Value(51.0), listed({listed({Value(0.0), TX(1416), Value(0.3)}), listed({Value(0.6), TX(1416), Value(0.08)}), listed({Value(1.0), TX(1416), Value(0.0)})})}; invoke(t213412, NM(1805), SITE(135054), t213413, uint32_t(4)); }); });
(void)({ const Value t213414 = P14_88617; ({ const Value t213415[] = {TX(12414), Value(0.4), TX(2505), Value(0.5)}; invoke(t213414, NM(1804), SITE(135055), t213415, uint32_t(4)); }); });
Value O2_88624 = TX(12415);
(void)({ const Value t213416 = P14_88617; ({ const Value t213417[] = {O2_88624, TX(1424)}; invoke(t213416, NM(96), SITE(135056), t213417, uint32_t(2)); }); });
(void)({ const Value t213418[] = {P14_88617, Value(45.4), Value(57.4), Value(29.6), Value(46.0), Value(2.8)}; call(G.mesh2_3906, undefined, t213418, uint32_t(6)); });
(void)({ const Value t213419 = P14_88617; ({ const Value t213420[] = {O2_88624, Value(0.45), TX(2505), Value(0.8)}; invoke(t213419, NM(1804), SITE(135057), t213420, uint32_t(4)); }); });
(void)({ const Value t213421 = P14_88617; ({ const Value t213422[] = {({ const Value t213423[] = {Value(67.0), Value(38.8), Value(10.8)}; call(G.ell_3832, undefined, t213423, uint32_t(3)); }), TX(1416)}; invoke(t213421, NM(96), SITE(135058), t213422, uint32_t(2)); }); });
(void)({ const Value t213424 = P14_88617; ({ const Value t213425[] = {({ const Value t213426[] = {Value(67.0), Value(38.8), Value(10.8)}; call(G.ell_3832, undefined, t213426, uint32_t(3)); }), Value(0.4), TX(2505), Value(0.7)}; invoke(t213424, NM(1804), SITE(135059), t213425, uint32_t(4)); }); });
(void)({ const Value t213427 = P14_88617; ({ const Value t213428[] = {({ const Value t213429[] = {Value(67.0), Value(38.8), Value(9.0)}; call(G.ell_3832, undefined, t213429, uint32_t(3)); }), TX(1424)}; invoke(t213427, NM(96), SITE(135060), t213428, uint32_t(2)); }); });
(void)({ const Value t213430 = P14_88617; ({ const Value t213431[] = {({ const Value t213432[] = {Value(67.0), Value(38.8), Value(7.8)}; call(G.ell_3832, undefined, t213432, uint32_t(3)); }), TX(1423)}; invoke(t213430, NM(96), SITE(135061), t213431, uint32_t(2)); }); });
(void)({ const Value t213433 = P14_88617; ({ const Value t213434[] = {({ const Value t213435[] = {Value(67.0), Value(38.8), Value(7.0)}; call(G.ell_3832, undefined, t213435, uint32_t(3)); }), listed({Value(160.0), Value(170.0), Value(176.0)})}; invoke(t213433, NM(96), SITE(135062), t213434, uint32_t(2)); }); });
(void)({ const Value t213436 = P14_88617; ({ const Value t213437[] = {({ const Value t213438[] = {Value(67.0), Value(38.8), Value(7.0)}; call(G.ell_3832, undefined, t213438, uint32_t(3)); }), Value(31.0), Value(46.0), listed({listed({Value(0.0), TX(1575), Value(0.3)}), listed({Value(0.5), TX(1424), Value(0.04)}), listed({Value(1.0), TX(1424), Value(0.3)})})}; invoke(t213436, NM(1805), SITE(135063), t213437, uint32_t(4)); }); });
(void)({ const Value t213439 = P14_88617; ({ const Value t213440[] = {TX(12416), Value(0.25), TX(2532), Value(0.6)}; invoke(t213439, NM(1804), SITE(135064), t213440, uint32_t(4)); }); });
(void)({ const Value t213441 = P14_88617; ({ const Value t213442[] = {({ const Value t213443[] = {Value(67.0), Value(38.8), Value(3.0)}; call(G.ell_3832, undefined, t213443, uint32_t(3)); }), Value(0.25), TX(2532), Value(0.6)}; invoke(t213441, NM(1804), SITE(135065), t213442, uint32_t(4)); }); });
Value M7_88625 = TX(12417);
(void)({ const Value t213444 = P14_88617; ({ const Value t213445[] = {M7_88625, TX(1424)}; invoke(t213444, NM(181), SITE(135066), t213445, uint32_t(2)); }); });
(void)({ const Value t213446 = P14_88617; ({ const Value t213447[] = {({ const Value t213448[] = {Value(0.0), Value(37.4), Value(58.0), Value(15.0), Value(1.0)}; call(G.box7_3833, undefined, t213448, uint32_t(5)); }), Value(30.0), Value(45.0), listed({listed({Value(0.0), listed({Value(64.0), Value(68.0), Value(71.0)}), Value(0.6)}), listed({Value(0.5), listed({Value(92.0), Value(97.0), Value(100.0)}), Value(0.75)}), listed({Value(1.0), listed({Value(60.0), Value(64.0), Value(67.0)}), Value(0.5)})})}; invoke(t213446, NM(236), SITE(135067), t213447, uint32_t(4)); }); });
{ double y_88628 = 31.0;
for (; (y_88628 < 45.0); (void)(y_88628 = (y_88628 + 1.2))) {
(void)({ const Value t213450 = P14_88617; ({ const Value t213451[] = {glue({TX(12418), Value(y_88628), TX(12419), Value(y_88628)}), Value(0.4), TX(1424), Value(0.7)}; invoke(t213450, NM(183), SITE(135068), t213451, uint32_t(4)); }); });
} }
(void)({ const Value t213452[] = {P14_88617, Value(0.0), Value(33.0), Value(28.0), Value(46.4), Value(3.4), listed({Value(16.0), Value(18.0), Value(19.0)}), Value(0.8)}; call(G.mesh2_3906, undefined, t213452, uint32_t(8)); });
(void)({ const Value t213453 = P14_88617; ({ const Value t213454[] = {M7_88625, Value(0.5), TX(2505), Value(0.8)}; invoke(t213453, NM(183), SITE(135069), t213454, uint32_t(4)); }); });
(void)({ const Value t213455 = P14_88617; ({ const Value t213456[] = {TX(12420), Value(28.0), Value(48.0), listed({listed({Value(0.0), TX(1416), Value(0.2)}), listed({Value(1.0), TX(1355), Value(0.2)})})}; invoke(t213455, NM(1805), SITE(135070), t213456, uint32_t(4)); }); });
(void)({ const Value t213457 = P14_88617; ({ const Value t213458[] = {TX(12421), Value(0.35), TX(2505), Value(0.5)}; invoke(t213457, NM(1804), SITE(135071), t213458, uint32_t(4)); }); });
(void)({ const Value t213459 = P14_88617; ({ const Value t213460[] = {TX(12422), Value(0.55), TX(2505), Value(0.75)}; invoke(t213459, NM(183), SITE(135072), t213460, uint32_t(4)); }); });
(void)({ const Value t213461 = P14_88617; ({ const Value t213462[] = {TX(12423), Value(18.0), Value(26.0), listed({listed({Value(0.0), TX(1766), Value(0.5)}), listed({Value(0.5), TX(1416), Value(0.0)}), listed({Value(1.0), TX(1355), Value(0.3)})})}; invoke(t213461, NM(236), SITE(135073), t213462, uint32_t(4)); }); });
(void)({ const Value t213463 = P14_88617; ({ const Value t213464[] = {TX(12424), TX(1424)}; invoke(t213463, NM(96), SITE(135074), t213464, uint32_t(2)); }); });
(void)({ const Value t213465 = P14_88617; ({ const Value t213466[] = {TX(12425), Value(0.5), TX(1416), Value(0.9)}; invoke(t213465, NM(1804), SITE(135075), t213466, uint32_t(4)); }); });
for (Walk t213467(listed({Value(32.0), Value(36.6), Value(41.2), Value(45.8)})); t213467.next();) { Value y_88629 = t213467.now();
(void)({ const Value t213468 = P14_88617; ({ const Value t213469[] = {glue({TX(12426), y_88629, TX(12427), add(y_88629, Value(0.3)), TX(12427), add(y_88629, Value(2.2)), TX(12428), add(y_88629, Value(1.8)), TX(2503)}), TX(1424), Value(0.85)}; invoke(t213468, NM(96), SITE(135076), t213469, uint32_t(3)); }); });
}
(void)({ const Value t213470 = P14_88617; ({ const Value t213471[] = {({ const Value t213472[] = {Value(39.6), Value(37.6), Value(34.6), Value(18.0), Value(0.8)}; call(G.box7_3833, undefined, t213472, uint32_t(5)); }), TX(1424)}; invoke(t213470, NM(181), SITE(135077), t213471, uint32_t(2)); }); });
(void)({ const Value t213473 = P14_88617; ({ const Value t213474[] = {Value(39.6), Value(37.6), Value(33.0), Value(16.5)}; invoke(t213473, NM(573), SITE(135078), t213474, uint32_t(4)); }); });
(void)({ const Value t213475 = P14_88617; ({ const Value t213476[] = {({ const Value t213477[] = {Value(80.6), Value(79.6), Value(1.3), Value(1.0)}; call(G.ell_3832, undefined, t213477, uint32_t(4)); }), listed({Value(222.0), Value(130.0), Value(50.0)})}; invoke(t213475, NM(96), SITE(135079), t213476, uint32_t(2)); }); });
return undefined;
}
// draw 129370
Value w15129(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89026 = c[0]; 
(void)({ const Value t216596[] = {P14_89026, Value(1.4), Value(24.6)}; call(G.stalks_3793, undefined, t216596, uint32_t(3)); });
Value c2_89027 = listed({Value(40.0), Value(43.0), Value(47.0)});
for (Walk t216597(listed({Value((-1.0)), Value(1.0)})); t216597.next();) { Value k_89028 = t216597.now();
(void)({ const Value t216598[] = {P14_89026, listed({listed({Value((num(k_89028) * 4.0)), Value(0.4)}), listed({Value((num(k_89028) * 16.6)), Value(3.0)})}), Value(7.4), Value(4.6), c2_89027}; call(G.spoke2_3791, undefined, t216598, uint32_t(5)); });
}
(void)({ const Value t216599[] = {P14_89026, listed({listed({Value(0.0), Value((-3.0))}), listed({Value(0.0), Value((-16.6))})}), Value(6.4), Value(4.2), c2_89027}; call(G.spoke2_3791, undefined, t216599, uint32_t(5)); });
(void)({ const Value t216600[] = {P14_89026, Value(18.2), Value(3.0), listed({Value(34.0), Value(37.0), Value(40.0)})}; call(G.rim2_3790, undefined, t216600, uint32_t(4)); });
(void)({ const Value t216601 = P14_89026; ({ const Value t216602[] = {({ const Value t216603[] = {Value(0.0), Value(0.4), Value(6.6)}; call(G.ov2_3783, undefined, t216603, uint32_t(3)); }), Value((-6.4)), Value(7.0), listed({listed({Value(0.0), listed({Value(28.0), Value(30.0), Value(33.0)})}), listed({Value(1.0), listed({Value(74.0), Value(78.0), Value(83.0)})})})}; invoke(t216601, NM(236), SITE(136201), t216602, uint32_t(4)); }); });
(void)({ const Value t216604 = P14_89026; ({ const Value t216605[] = {({ const Value t216606[] = {Value(0.0), Value(0.4), Value(6.6)}; call(G.ov2_3783, undefined, t216606, uint32_t(3)); }), Value(0.35), TX(1424), Value(0.7)}; invoke(t216604, NM(183), SITE(136202), t216605, uint32_t(4)); }); });
{ double k_89029 = 0.0;
for (; (k_89029 < 6.0); (k_89029 = (k_89029 + 1.0))) {
(void)({ const Value t216608 = P14_89026; ({ const Value t216609[] = {({ const Value t216610[] = {Value((5.2 * std::cos((k_89029 * 1.047)))), Value((0.4 + (5.2 * std::sin((k_89029 * 1.047))))), Value(0.5)}; call(G.ov2_3783, undefined, t216610, uint32_t(3)); }), listed({Value(120.0), Value(126.0), Value(130.0)})}; invoke(t216608, NM(181), SITE(136203), t216609, uint32_t(2)); }); });
} }
(void)({ const Value t216611 = P14_89026; ({ const Value t216612[] = {({ const Value t216613[] = {Value(0.0), Value(0.4), Value(3.6)}; call(G.ov2_3783, undefined, t216613, uint32_t(3)); }), TX(1424)}; invoke(t216611, NM(181), SITE(136204), t216612, uint32_t(2)); }); });
(void)({ const Value t216614 = P14_89026; ({ const Value t216615[] = {({ const Value t216616[] = {Value(0.0), Value(0.4), Value(2.9)}; call(G.ov2_3783, undefined, t216616, uint32_t(3)); }), listed({Value(216.0), Value(178.0), Value(28.0)})}; invoke(t216614, NM(181), SITE(136205), t216615, uint32_t(2)); }); });
(void)({ const Value t216617 = P14_89026; ({ const Value t216618[] = {({ const Value t216619[] = {Value(0.0), Value(0.4), Value(2.9)}; call(G.ov2_3783, undefined, t216619, uint32_t(3)); }), Value((-2.4)), Value(3.4), listed({listed({Value(0.0), TX(1424), Value(0.25)}), listed({Value(1.0), TX(1575), Value(0.25)})})}; invoke(t216617, NM(236), SITE(136206), t216618, uint32_t(4)); }); });
return undefined;
}
// T44 129777
Value w15146(const Call& c) { (void)c;     Value P14_89125 = c[0]; 
return ({ const Value t217399 = get(get(P14_89125, NM(112), SITE(136468)), NM(568), SITE(136469)); truthy(t217399) ? t217399 : (truthy(get(get(P14_89125, NM(112), SITE(136470)), NM(1056), SITE(136471))) ? TX(2562) : listed({Value(232.0), Value(196.0), Value(28.0)})); });
}
// D9 130639
Value f15207(double m3_89512, double w_89513, Value L3_89507) { Globals& G = *now_; 
return glue({TX(1643), ({ const Value t218981[] = {Value((m3_89512 - w_89513))}; call(G.N5_3949, undefined, t218981, uint32_t(1)); }), TX(1), ({ const Value t218982[] = {Value((num(L3_89507) - 31.0))}; call(G.N5_3949, undefined, t218982, uint32_t(1)); }), TX(2502), ({ const Value t218983[] = {Value((m3_89512 + w_89513))}; call(G.N5_3949, undefined, t218983, uint32_t(1)); }), TX(1), ({ const Value t218984[] = {Value((num(L3_89507) - 31.0))}; call(G.N5_3949, undefined, t218984, uint32_t(1)); }), TX(8817), ({ const Value t218985[] = {Value((m3_89512 + w_89513))}; call(G.N5_3949, undefined, t218985, uint32_t(1)); }), TX(1), ({ const Value t218986[] = {Value((num(L3_89507) - 20.0))}; call(G.N5_3949, undefined, t218986, uint32_t(1)); }), TX(197), ({ const Value t218987[] = {Value(m3_89512)}; call(G.N5_3949, undefined, t218987, uint32_t(1)); }), TX(1), ({ const Value t218988[] = {Value((num(L3_89507) - 19.0))}; call(G.N5_3949, undefined, t218988, uint32_t(1)); }), TX(8817), ({ const Value t218989[] = {Value((m3_89512 - w_89513))}; call(G.N5_3949, undefined, t218989, uint32_t(1)); }), TX(1), ({ const Value t218990[] = {Value((num(L3_89507) - 20.0))}; call(G.N5_3949, undefined, t218990, uint32_t(1)); }), TX(197), ({ const Value t218991[] = {Value((m3_89512 - w_89513))}; call(G.N5_3949, undefined, t218991, uint32_t(1)); }), TX(1), ({ const Value t218992[] = {Value((num(L3_89507) - 31.0))}; call(G.N5_3949, undefined, t218992, uint32_t(1)); }), TX(2503)});
}
// draw 130882
Value w15240(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89689 = c[0]; Value L3_89690 = c[1]; Value X_89691 = c[2]; 
(void)({ const Value t219392[] = {P14_89689, L3_89690, X_89691, made(SHAPE(2101), {Value(0.86), Value(0.84), Value(7.0), Value(7.0), Value(3.0), Value(0.82), Value(0.56), Value(0.26), Value(14.0)})}; call(G.plain9_3965, undefined, t219392, uint32_t(4)); });
return undefined;
}
// function 131459
Value w15332(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  Box* e_90043 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value map_90039 = c.fn->held_()[1]; const Value k_90040 = c.fn->held_()[2];  Value i_90046 = c[0]; Value n3_90047 = c[1]; 
Value mine5_90048 = ({ const Value t220031 = ({ const Value t220030 = get(i_90046, NM(444), SITE(137521)); truthy(t220030) ? t220030 : get(i_90046, NM(235), SITE(137522)); }); truthy(t220031) ? t220031 : Value(0.0); });
if (truthy(({ const Value t220034 = get(i_90046, NM(860), SITE(137523)); !truthy(t220034) ? t220034 : Value(!equal(({ const Value t220032 = get(e_90043->v, NM(440), SITE(137524)); ({ const Value t220033[] = {n3_90047}; invoke(t220032, NM(176), SITE(137525), t220033, uint32_t(1)); }); }), mine5_90048)); }))) {
{
(void)({ const Value t220035 = get(e_90043->v, NM(440), SITE(137526)); ({ const Value t220036[] = {n3_90047, mine5_90048}; invoke(t220035, NM(179), SITE(137527), t220036, uint32_t(2)); }); });
(void)({ const Value t220037 = self; ({ const Value t220038[] = {TX(13389), get(self, NM(2616), SITE(137528)), map_90039, k_90040, n3_90047, (truthy(({ const Value t220045 = get(i_90046, NM(235), SITE(137543)); truthy(t220045) ? t220045 : get(i_90046, NM(444), SITE(137544)); })) ? made(SHAPE(2123), {f15329(get(i_90046, NM(235), SITE(137529))), f15329(get(i_90046, NM(1035), SITE(137530))), f15329(({ Value t220040; t220040 = ({ const Value t220041 = get(i_90046, NM(1728), SITE(137531)); if (t220041.none()) goto L220039; get(t220041, NM(122), SITE(137532)); }); L220039: t220040; })), f15329(get(i_90046, NM(444), SITE(137533))), f15329(get(i_90046, NM(253), SITE(137534))), get(i_90046, NM(3203), SITE(137535)), get(i_90046, NM(83), SITE(137536)), ({ Value t220043; t220043 = ({ const Value t220044 = get(i_90046, NM(1728), SITE(137537)); if (t220044.none()) goto L220042; get(t220044, NM(204), SITE(137538)); }); L220042: t220043; }), get(i_90046, NM(1668), SITE(137539))}) : (truthy(get(i_90046, NM(790), SITE(137542))) ? made(SHAPE(2124), {get(i_90046, NM(790), SITE(137540)), get(i_90046, NM(83), SITE(137541))}) : null))}; invoke(t220037, NM(967), SITE(137545), t220038, uint32_t(6)); }); });
}
}
return undefined;
}
// function 131607
Value w15351(const Call& c) { (void)c;     Value a2_90082 = c[0]; Value b_90083 = c[1]; 
return Value(({ Value t220182 = get(element(a2_90082, 1.0), NM(1125), SITE(137699)); (num(t220182) - num(get(element(b_90083, 1.0), NM(1125), SITE(137700)))); }));
}
// function 133225
Value w15492(const Call& c) { Globals& G = *now_; (void)c;   const Value o_90965 = c.fn->held_()[0]; const Value H6_90958 = c.fn->held_()[1];   
return ({ const Value t222542[] = {o_90965, H6_90958}; call(G.stands2_4067, undefined, t222542, uint32_t(2)); });
}
// function 133291
Value w15503(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value st4_91026 = c.fn->held_()[0]; const Value o_91021 = c.fn->held_()[1]; const Value t_91012 = c.fn->held_()[2]; const Value s2_91009 = c.fn->held_()[3]; const Value v_91015 = c.fn->held_()[4];  Value p_91027 = c[0]; Value n3_91028 = c[1]; 
Value q2_91029 = ({ const Value t222639 = element(st4_91026, n3_91028); truthy(t222639) ? t222639 : element(st4_91026, 0.0); }); Value X_91030 = ({ Value t222641 = get(q2_91029, NM(83), SITE(139834)); add(t222641, Value((truthy(get(o_91021, NM(1393), SITE(139837))) ? 0.0 : ({ Value t222640 = get(o_91021, NM(114), SITE(139835)); (num(t222640) * num(get(p_91027, NM(553), SITE(139836)))); })))); }); Value at14_91031 = ({ const Value t222642 = t_91012; ({ const Value t222643[] = {X_91030, Value(object())}; invoke(t222642, NM(53), SITE(139838), t222643, uint32_t(2)); }); });
(void)({ const Value t222644 = get(self, NM(183), SITE(139839)); ({ const Value t222645[] = {made(SHAPE(2151), {o_91021, p_91027, n3_91028, Value((num(X_91030) - num(s2_91009))), ({ Value t222647 = get(at14_91031, NM(7), SITE(139840)); add(t222647, Value(({ double t222646 = std::cos(num(get(at14_91031, NM(95), SITE(139841)))); (t222646 * num(get(v_91015, NM(394), SITE(139842)))); }))); }), ({ Value t222649 = get(q2_91029, NM(182), SITE(139843)); add(t222649, Value(({ double t222648 = (num(X_91030) - num(get(q2_91029, NM(83), SITE(139844)))); (t222648 * std::tan(num(get(q2_91029, NM(95), SITE(139845))))); }))); }), ({ Value t222651 = get(at14_91031, NM(108), SITE(139846)); add(t222651, Value(({ double t222650 = std::sin(num(get(at14_91031, NM(95), SITE(139847)))); (t222650 * num(get(v_91015, NM(394), SITE(139848)))); }))); }), ({ Value t222652 = get(at14_91031, NM(95), SITE(139849)); add(t222652, Value((less(get(o_91021, NM(114), SITE(139850)), Value(0.0), 1) ? 0.0 : M_PI))); }), Value(({ Value t222653 = get(q2_91029, NM(95), SITE(139851)); (num(t222653) * num(get(o_91021, NM(114), SITE(139852)))); })), Value(0.0)})}; invoke(t222644, NM(2), SITE(139853), t222645, uint32_t(1)); }); });
return undefined;
}
// settle 134093
Value w15575(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t223506 = c[0]; if (t223506.undef()) t223506 = Value(9000.0); Value ms_91445 = t223506; 
Value t_91446 = ({ const Value t223507 = global(NM(1028), SITE(140494)); invoke(t223507, NM(939), SITE(140495), nullptr, uint32_t(0)); }); Value M7_91447 = get(self, NM(1667), SITE(140496));
do {
{
(void)({ const Value t223508 = M7_91447; ({ const Value t223509[] = {Value(1000000000.0), Value(200.0)}; invoke(t223508, NM(397), SITE(140497), t223509, uint32_t(2)); }); });
}
} while (truthy(({ const Value t223512 = ({ const Value t223510 = get(M7_91447, NM(1614), SITE(140498)); truthy(t223510) ? t223510 : lengthOf(get(M7_91447, NM(554), SITE(140499)), SITE(140500)); }); !truthy(t223512) ? t223512 : Value(less(Value((num(({ const Value t223511 = global(NM(1028), SITE(140501)); invoke(t223511, NM(939), SITE(140502), nullptr, uint32_t(0)); })) - num(t_91446))), ms_91445, 0)); })));
return undefined;
}
// gap 134982
Value w15677(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t225236 = c[0]; if (t225236.undef()) t225236 = Value(0.5); Value deep4_92047 = t225236; Value t225237 = c[1]; if (t225237.undef()) t225237 = Value(0.9); Value w_92048 = t225237; 
Value e_92049 = ({ const Value t225238[] = {get(self, NM(764), SITE(142011))}; call(G.list3_4123, undefined, t225238, uint32_t(1)); }); Value n3_92050 = lengthOf(e_92049, SITE(142012)); Value q2_92051 = ({ Arr* t225239 = array(2); spread(t225239, e_92049); spread(t225239, ({ const Value t225242 = ({ const Value t225241 = ({ Arr* t225240 = array(1); spread(t225240, e_92049); Value{t225240}; }); invoke(t225241, NM(201), SITE(142013), nullptr, uint32_t(0)); }); ({ const Value t225243[] = {Value(function(w15678, "", 1, {}, 2))}; invoke(t225242, NM(16), SITE(142014), t225243, uint32_t(1)); }); })); Value{t225239}; });
(void)({ const Value t225244 = get(self, NM(633), SITE(142015)); ({ const Value t225245[] = {({ const Value t225246 = self; ({ const Value t225247[] = {q2_92051}; invoke(t225246, NM(221), SITE(142016), t225247, uint32_t(1)); }); }), Value(({ Value t225248 = get(self, NM(77), SITE(142017)); (num(t225248) * (num(element(element(e_92049, 0.0), 0.0)) - 5.0)); })), Value(({ Value t225249 = get(self, NM(77), SITE(142018)); (num(t225249) * num(add(element(element(e_92049, 0.0), 0.0), Value(0.6)))); })), listed({listed({Value(0.0), TX(1424), Value(0.0)}), listed({Value(1.0), TX(1424), deep4_92047})})}; invoke(t225244, NM(1803), SITE(142019), t225245, uint32_t(4)); }); });
(void)({ const Value t225250 = get(self, NM(633), SITE(142020)); ({ const Value t225251[] = {({ const Value t225252 = self; ({ const Value t225253[] = {e_92049, Value(false)}; invoke(t225252, NM(221), SITE(142021), t225253, uint32_t(2)); }); }), w_92048, TX(1424), Value(0.95)}; invoke(t225250, NM(183), SITE(142022), t225251, uint32_t(4)); }); });
(void)({ const Value t225254 = get(self, NM(633), SITE(142023)); ({ const Value t225255[] = {({ const Value t225256 = self; ({ const Value t225257[] = {({ const Value t225258 = e_92049; ({ const Value t225259[] = {Value(function(w15679, "", 1, {w_92048}, 2))}; invoke(t225258, NM(16), SITE(142024), t225259, uint32_t(1)); }); }), Value(false)}; invoke(t225256, NM(221), SITE(142025), t225257, uint32_t(2)); }); }), Value(0.3), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.28)}; invoke(t225254, NM(183), SITE(142026), t225255, uint32_t(4)); }); });
(void)({ n3_92050; undefined; });
return undefined;
}
// function 136641
Value w15796(const Call& c) { (void)c;      
return undefined;
}
// function 137087
Value w15845(const Call& c) { (void)c;   const Value lamp8_92729 = c.fn->held_()[0]; const Value q2_92722 = c.fn->held_()[1];  Value v_92733 = c[0]; Value i_92734 = c[1]; 
return Value(Jmax(num(v_92733), ({ double t228111 = ({ Value t228110 = element(lamp8_92729, i_92734); (num(t228110) * num(({ const Value t228109 = get(q2_92722, NM(203), SITE(143818)); truthy(t228109) ? t228109 : Value(0.0); }))); }); (t228111 + (num(v_92733) * 0.4)); })));
}
// reset 138429
Value w15950(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t228927 = self; invoke(t228927, NM(178), SITE(144321), nullptr, uint32_t(0)); });
(void)({ const double t228928 = 0.0; set(get(self, NM(129), SITE(144322)), NM(54), Value(t228928), SITE(144323)); t228928; });
(void)({ const Value t228937 = ({ const Value t228936 = ({ const Value t228935 = ({ const Value t228934 = ({ const Value t228933 = ({ const Value t228932 = ({ const Value t228931 = ({ const Value t228930 = ({ const Value t228929 = null; set(self, NM(698), t228929, SITE(144324)); t228929; }); set(self, NM(1658), t228930, SITE(144325)); t228930; }); set(self, NM(2094), t228931, SITE(144326)); t228931; }); set(self, NM(2857), t228932, SITE(144327)); t228932; }); set(self, NM(2070), t228933, SITE(144328)); t228933; }); set(self, NM(82), t228934, SITE(144329)); t228934; }); set(self, NM(2020), t228935, SITE(144330)); t228935; }); set(self, NM(1772), t228936, SITE(144331)); t228936; }); set(self, NM(1981), t228937, SITE(144332)); t228937; });
(void)({ const double t228938 = (-1.0); set(self, NM(3422), Value(t228938), SITE(144333)); t228938; });
(void)({ const double t228958 = ({ const double t228957 = ({ const double t228956 = ({ const double t228955 = ({ const double t228954 = ({ const double t228953 = ({ const double t228952 = ({ const double t228951 = ({ const double t228950 = ({ const double t228949 = ({ const double t228948 = ({ const double t228947 = ({ const double t228946 = ({ const double t228945 = ({ const double t228944 = ({ const double t228943 = ({ const double t228942 = ({ const double t228941 = ({ const double t228940 = ({ const double t228939 = 0.0; set(self, NM(479), Value(t228939), SITE(144334)); t228939; }); set(self, NM(3423), Value(t228940), SITE(144335)); t228940; }); set(self, NM(3424), Value(t228941), SITE(144336)); t228941; }); set(self, NM(3425), Value(t228942), SITE(144337)); t228942; }); set(self, NM(911), Value(t228943), SITE(144338)); t228943; }); set(self, NM(237), Value(t228944), SITE(144339)); t228944; }); set(self, NM(3426), Value(t228945), SITE(144340)); t228945; }); set(self, NM(1279), Value(t228946), SITE(144341)); t228946; }); set(self, NM(3427), Value(t228947), SITE(144342)); t228947; }); set(self, NM(3428), Value(t228948), SITE(144343)); t228948; }); set(self, NM(3429), Value(t228949), SITE(144344)); t228949; }); set(self, NM(3430), Value(t228950), SITE(144345)); t228950; }); set(self, NM(202), Value(t228951), SITE(144346)); t228951; }); set(self, NM(3431), Value(t228952), SITE(144347)); t228952; }); set(self, NM(1206), Value(t228953), SITE(144348)); t228953; }); set(self, NM(2240), Value(t228954), SITE(144349)); t228954; }); set(self, NM(3432), Value(t228955), SITE(144350)); t228955; }); set(self, NM(1318), Value(t228956), SITE(144351)); t228956; }); set(self, NM(3433), Value(t228957), SITE(144352)); t228957; }); set(self, NM(2195), Value(t228958), SITE(144353)); t228958; });
(void)({ const double t228960 = ({ const double t228959 = (-1.0); set(self, NM(1122), Value(t228959), SITE(144354)); t228959; }); set(self, NM(35), Value(t228960), SITE(144355)); t228960; });
(void)({ const double t228961 = 0.0; set(self, NM(945), Value(t228961), SITE(144356)); t228961; });
(void)({ const bool t228962 = false; set(self, NM(1407), Value(t228962), SITE(144357)); t228962; });
(void)({ const bool t228967 = ({ const bool t228966 = ({ const bool t228965 = ({ const bool t228964 = ({ const bool t228963 = false; set(self, NM(371), Value(t228963), SITE(144358)); t228963; }); set(self, NM(2007), Value(t228964), SITE(144359)); t228964; }); set(self, NM(2006), Value(t228965), SITE(144360)); t228965; }); set(self, NM(2341), Value(t228966), SITE(144361)); t228966; }); set(self, NM(350), Value(t228967), SITE(144362)); t228967; });
(void)({ const bool t228968 = true; set(self, NM(3434), Value(t228968), SITE(144363)); t228968; });
(void)({ const double t228969 = 99.0; set(self, NM(3435), Value(t228969), SITE(144364)); t228969; });
(void)({ const double t228974 = ({ const double t228973 = ({ const double t228972 = ({ const double t228971 = ({ const double t228970 = (-1.0); set(self, NM(3436), Value(t228970), SITE(144365)); t228970; }); set(self, NM(1810), Value(t228971), SITE(144366)); t228971; }); set(self, NM(3437), Value(t228972), SITE(144367)); t228972; }); set(self, NM(3438), Value(t228973), SITE(144368)); t228973; }); set(self, NM(3439), Value(t228974), SITE(144369)); t228974; });
Value p_93133 = get(self, NM(2409), SITE(144370));
(void)({ const double t228984 = ({ const double t228983 = ({ const double t228982 = ({ const double t228981 = ({ const double t228980 = ({ const double t228979 = ({ const double t228978 = ({ const double t228977 = ({ const double t228976 = ({ const double t228975 = 0.0; set(p_93133, NM(819), Value(t228975), SITE(144371)); t228975; }); set(p_93133, NM(2216), Value(t228976), SITE(144372)); t228976; }); set(p_93133, NM(3417), Value(t228977), SITE(144373)); t228977; }); set(p_93133, NM(3440), Value(t228978), SITE(144374)); t228978; }); set(p_93133, NM(1087), Value(t228979), SITE(144375)); t228979; }); set(p_93133, NM(645), Value(t228980), SITE(144376)); t228980; }); set(p_93133, NM(3441), Value(t228981), SITE(144377)); t228981; }); set(p_93133, NM(3416), Value(t228982), SITE(144378)); t228982; }); set(p_93133, NM(3442), Value(t228983), SITE(144379)); t228983; }); set(p_93133, NM(169), Value(t228984), SITE(144380)); t228984; });
(void)({ const bool t228985 = true; set(p_93133, NM(1102), Value(t228985), SITE(144381)); t228985; });
return undefined;
}
// mood 141289
Value w16166(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_94634 = c[0]; Value dt_94635 = c[1]; 
double u_94636 = Jmin(1.0, ({ Value t233421 = ({ const Value t233416 = get(t_94634, NM(1754), SITE(148360)); truthy(t233416) ? t233416 : Value(0.0); }); (num(t233421) / num(({ const Value t233420 = ({ Value t233418; t233418 = ({ const Value t233419 = get(self, NM(1432), SITE(148361)); if (t233419.none()) goto L233417; get(t233419, NM(1703), SITE(148362)); }); L233417: t233418; }); truthy(t233420) ? t233420 : Value(402.0); }))); })); double to_94637 = ((less(get(t_94634, NM(1755), SITE(148365)), Value(4.0), 3) || equal(get(t_94634, NM(1755), SITE(148366)), Value(3.0))) ? 0.95 : (equal(get(t_94634, NM(1755), SITE(148364)), Value(2.0)) ? (0.45 + (0.4 * u_94636)) : (equal(get(t_94634, NM(1755), SITE(148363)), Value(1.0)) ? 0.3 : 0.16)));
(void)({ const Value t233428 = ({ Value t233427 = ({ const Value t233422 = get(self, NM(1104), SITE(148367)); !t233422.none() ? t233422 : Value(0.16); }); add(t233427, Value(({ double t233426 = (to_94637 - num(({ const Value t233423 = get(self, NM(1104), SITE(148368)); !t233423.none() ? t233423 : Value(0.16); }))); (t233426 * (1.0 - std::exp(({ double t233425 = (-num(dt_94635)); (t233425 * (less(Value(to_94637), ({ const Value t233424 = get(self, NM(1104), SITE(148369)); !t233424.none() ? t233424 : Value(0.0); }), 1) ? 2.2 : 0.35)); })))); }))); }); set(self, NM(1104), t233428, SITE(148370)); t233428; });
return get(self, NM(1104), SITE(148371));
}
// side7 141616
Value f16180(Value n3_94786) { 
return ({ Value t234129; t234129 = ({ const Value t234132 = ({ const Value t234130 = global(NM(5), SITE(149073)); ({ const Value t234131[] = {n3_94786}; invoke(t234130, NM(2370), SITE(149074), t234131, uint32_t(1)); }); }); if (t234132.none()) goto L234128; invoke(t234132, NM(11), SITE(149075), nullptr, uint32_t(0)); }); L234128: t234129; });
}
// function 141919
Value w16223(const Call& c) { Globals& G = *now_; (void)c;     Value p_94899 = c[0]; 
return Value(({ Value t234375 = get(p_94899, NM(49), SITE(149272)); equal(t234375, get(G.D7_4335, NM(939), SITE(149273))); }));
}
// car 142203
Value w16258(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t234606 = get(self, NM(3526), SITE(149507)); ({ const Value t234607[] = {get(self, NM(110), SITE(149508)), TX(38)}; invoke(t234606, NM(3555), SITE(149509), t234607, uint32_t(2)); }); });
}
// function 142247
Value w16270(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t234780 = self; invoke(t234780, NM(3563), SITE(149687), nullptr, uint32_t(0)); });
}
// done2 142307
Value w16277(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  Box* over21_95029 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value c2_95025 = c.fn->held_()[1]; const Value f3_95028 = c.fn->held_()[2];  Value keep4_95031 = c[0]; 
if (truthy(over21_95029->v)) {
return undefined;
}
(void)(over21_95029->v = Value(true));
if (truthy(keep4_95031)) {
(void)f4754(c2_95025, get(f3_95028, NM(495), SITE(149773)));
}
(void)({ const Value t234862 = f3_95028; invoke(t234862, NM(1282), SITE(149774), nullptr, uint32_t(0)); });
(void)({ const Value t234863 = self; ({ const Value t234864[] = {get(self, NM(110), SITE(149775))}; invoke(t234863, NM(371), SITE(149776), t234864, uint32_t(1)); }); });
(void)({ Value t234866; t234866 = ({ const Value t234867 = get(self, NM(3526), SITE(149777)); const Value t234868 = get(t234867, NM(2071), SITE(149778)); if (t234868.none()) goto L234865; call(t234868, t234867, nullptr, uint32_t(0)); }); L234865: t234866; });
return undefined;
}
// function 143301
Value w16361(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value want_95273 = c.fn->held_()[0]; const Value has9_95279 = c.fn->held_()[1];  Value c3_95285 = c[0]; 
return Value(({ double t235977 = std::exp(({ double t235974 = ((-std::fabs((num(get(c3_95285, NM(177), SITE(150810))) - num(want_95273)))) * 1.5); (t235974 - (Jpow(({ Value t235973 = get(c3_95285, NM(1041), SITE(150811)); (num(t235973) - (num(get(self, NM(1041), SITE(150812))) * 0.9)); }), 2.0) * 3.0)); })); (t235977 * (truthy(({ const Value t235975 = has9_95279; ({ const Value t235976[] = {get(c3_95285, NM(49), SITE(150813))}; invoke(t235975, NM(57), SITE(150814), t235976, uint32_t(1)); }); })) ? 6.0 : 1.0)); }));
}
// function 143511
Value w16398(const Call& c) { (void)c;     Value o_95398 = c[0]; 
return get(o_95398, NM(208), SITE(151256));
}
// function 143745
Value w16480(const Call& c) { (void)c;     Value e_95518 = c[0]; 
return Value((({ Value t237092 = ({ const Value t237088 = e_95518; ({ const Value t237089[] = {TX(199)}; invoke(t237088, NM(53), SITE(151698), t237089, uint32_t(1)); }); }); (num(t237092) * num(({ const Value t237090 = e_95518; ({ const Value t237091[] = {Value((-1.0)), Value(4.0)}; invoke(t237090, NM(377), SITE(151699), t237091, uint32_t(2)); }); }))); }) * 0.9));
}
// function 143904
Value w16621(const Call& c) { Globals& G = *now_; (void)c;     Value e_95662 = c[0]; 
return Value(({ Value t238017 = get(e_95662, NM(847), SITE(152132)); (num(t238017) * num(({ const Value t238015 = ({ const Value t238014[] = {Value(14.5), Value(21.5)}; call(G.run6_4405, undefined, t238014, uint32_t(2)); }); ({ const Value t238016[] = {e_95662}; call(t238015, undefined, t238016, uint32_t(1)); }); }))); }));
}
// function 144060
Value w16724(const Call& c) { (void)c;     Value e_95770 = c[0]; 
return Value((({ Value t238632 = ({ const Value t238628 = e_95770; ({ const Value t238629[] = {TX(182), TX(52), TX(3334), TX(199)}; invoke(t238628, NM(53), SITE(152457), t238629, uint32_t(4)); }); }); (num(t238632) * ({ double t238631 = ({ double t238630 = (0.9 * num(get(e_95770, NM(263), SITE(152458)))); (t238630 + (0.7 * num(get(e_95770, NM(3664), SITE(152459))))); }); (t238631 + (0.25 * num(get(e_95770, NM(326), SITE(152460))))); })); }) * 0.8));
}
// function 144100
Value w16767(const Call& c) { (void)c;     Value e_95813 = c[0]; 
return Value(({ double t238965 = ({ Value t238962 = ({ Value t238959 = get(e_95813, NM(326), SITE(152634)); add(t238959, Value((0.6 * num(get(e_95813, NM(3664), SITE(152635)))))); }); (num(t238962) * num(({ const Value t238960 = e_95813; ({ const Value t238961[] = {TX(1903)}; invoke(t238960, NM(53), SITE(152636), t238961, uint32_t(1)); }); }))); }); (t238965 * num(add(Value(0.4), ({ const Value t238963 = e_95813; ({ const Value t238964[] = {Value(290.0), Value(110.0), Value(25.0)}; invoke(t238963, NM(395), SITE(152637), t238964, uint32_t(3)); }); })))); }));
}
// function 144102
Value w16774(const Call& c) { Globals& G = *now_; (void)c;     Value e_95820 = c[0]; 
return Value(({ double t239006 = ({ double t239003 = ({ double t239002 = ({ double t238999 = ({ Value t238996 = ({ const Value t238993 = e_95820; ({ const Value t238994[] = {Value(198.0), Value(258.0), Value(8.0)}; invoke(t238993, NM(395), SITE(152655), t238994, uint32_t(3)); }); }); (num(t238996) * num(({ const Value t238995[] = {get(e_95820, NM(104), SITE(152656)), Value(23.0), Value(28.0)}; call(G.up4_4408, undefined, t238995, uint32_t(3)); }))); }); (t238999 * num(({ const Value t238997 = e_95820; ({ const Value t238998[] = {Value(2.0), Value(12.0)}; invoke(t238997, NM(377), SITE(152657), t238998, uint32_t(2)); }); }))); }); (t239002 * num(({ const Value t239000 = e_95820; ({ const Value t239001[] = {TX(1854), TX(182), TX(52)}; invoke(t239000, NM(53), SITE(152658), t239001, uint32_t(3)); }); }))); }); (t239003 * (equal(get(e_95820, NM(376), SITE(152659)), TX(14040)) ? 0.3 : 1.0)); }); (t239006 * num(({ const Value t239004 = e_95820; ({ const Value t239005[] = {Value(41.0)}; invoke(t239004, NM(70), SITE(152660), t239005, uint32_t(1)); }); }))); }));
}
// dogs 144478
Value w16830(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value wait_96003 = c[0]; Value chance_96004 = c[1]; Value t239774 = c[2]; if (t239774.undef()) t239774 = Value(1.0); Value most_96005 = t239774; 
if (truthy(({ const Value t239776 = get(get(self, NM(216), SITE(153358)), NM(453), SITE(153359)); truthy(t239776) ? t239776 : Value(less(({ const Value t239775 = self; invoke(t239775, NM(1269), SITE(153360), nullptr, uint32_t(0)); }), chance_96004, 1)); }))) {
return undefined;
}
Value v_96006 = ({ const Value t239777 = listed({TX(513), TX(14065), TX(14066), TX(14067)}); ({ const Value t239778[] = {Value(function(w16831, "", 1, {self}, 2))}; invoke(t239777, NM(355), SITE(153361), t239778, uint32_t(1)); }); });
if (((!truthy(v_96006) || !truthy(lengthOf(({ const Value t239779 = self; ({ const Value t239780[] = {v_96006}; invoke(t239779, NM(2808), SITE(153362), t239780, uint32_t(1)); }); }), SITE(153363)))) || !truthy(({ const Value t239785 = ({ const Value t239781 = self; ({ const Value t239782[] = {Value(1500.0)}; invoke(t239781, NM(447), SITE(153364), t239782, uint32_t(1)); }); }); truthy(t239785) ? t239785 : ({ const Value t239783 = get(self, NM(790), SITE(153365)); ({ const Value t239784[] = {Value(function(w16832, "", 1, {v_96006}, 2))}; invoke(t239783, NM(55), SITE(153366), t239784, uint32_t(1)); }); }); })))) {
return undefined;
}
Value L3_96007 = ({ const Value t239786 = get(self, NM(790), SITE(153367)); ({ const Value t239787[] = {Value(function(w16833, "", 1, {v_96006}, 2))}; invoke(t239786, NM(52), SITE(153368), t239787, uint32_t(1)); }); });
if (!truthy(lengthOf(L3_96007, SITE(153369)))) {
(void)(L3_96007 = listed({({ const Value t239788 = self; ({ const Value t239789[] = {v_96006}; invoke(t239788, NM(17), SITE(153370), t239789, uint32_t(1)); }); })}));
}
for (Walk t239790(({ const Value t239791 = L3_96007; ({ const Value t239792[] = {Value(0.0), most_96005}; invoke(t239791, NM(211), SITE(153371), t239792, uint32_t(2)); }); })); t239790.next();) { Value r_96011 = t239790.now();
{
(void)({ const double t239794 = (2.0 + double(i32((3.0 * num(({ const Value t239793 = self; invoke(t239793, NM(1269), SITE(153372), nullptr, uint32_t(0)); })))) | i32(0.0))); set(r_96011, NM(115), Value(t239794), SITE(153373)); t239794; });
(void)({ const Value t239797 = ({ Value t239796 = get(self, NM(122), SITE(153374)); add(t239796, Value((num(wait_96003) * (0.7 + (0.8 * num(({ const Value t239795 = self; invoke(t239795, NM(1269), SITE(153375), nullptr, uint32_t(0)); }))))))); }); set(r_96011, NM(494), t239797, SITE(153376)); t239797; });
}
}
(void)({ const Value t239798 = null; put(get(self, NM(3671), SITE(153377)), v_96006, t239798); t239798; });
return undefined;
}
// build 146047
Value w16997(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_96691 = c[0]; 
(void)({ const Value t242184 = c2_96691; set(self, NM(1991), t242184, SITE(155685)); t242184; });

(void)({ const Value t242185 = f16998(Value(1.0), c2_96691); set(self, NM(431), t242185, SITE(155686)); t242185; });
(void)({ const double t242186 = 1.0; set(get(self, NM(431), SITE(155687)), NM(3756), Value(t242186), SITE(155688)); t242186; });
(void)({ const Value t242187 = TX(14120); set(get(self, NM(431), SITE(155689)), NM(3757), t242187, SITE(155690)); t242187; });
Value w_96695 = ({ const Value t242188 = c2_96691; invoke(t242188, NM(3734), SITE(155691), nullptr, uint32_t(0)); }); Value l_96696 = ({ const Value t242189[] = {Value(513.0)}; construct(global(NM(510), SITE(155692)), t242189, uint32_t(1)); });
{ double i_96709 = 0.0;
for (; (i_96709 < 513.0); (i_96709 = (i_96709 + 1.0))) {
{
double x_96710 = ((i_96709 / 256.0) - 1.0);
(void)({ const double t242191 = (std::tanh((1.5 * (x_96710 + ((0.1 * x_96710) * x_96710)))) / 1.5); put(l_96696, Value(i_96709), Value(t242191)); t242191; });
}
} }
(void)({ const Value t242192 = l_96696; set(w_96695, NM(481), t242192, SITE(155693)); t242192; });
Value n3_96697 = get(self, NM(431), SITE(155694));
for (Walk t242193(listed({f16999(TX(13997), Value(260.0), MISSING, MISSING, c2_96691), f16999(TX(13997), Value(220.0), MISSING, MISSING, c2_96691), w_96695, f16999(TX(14116), Value(1500.0), 0.8, 4.0, c2_96691), f16999(TX(13996), Value(4600.0), MISSING, MISSING, c2_96691), f16999(TX(13996), Value(5600.0), MISSING, MISSING, c2_96691)})); t242193.next();) { Value f3_96711 = t242193.now();
{
(void)({ const Value t242194 = n3_96697; ({ const Value t242195[] = {f3_96711}; invoke(t242194, NM(3635), SITE(155695), t242195, uint32_t(1)); }); });
(void)(n3_96697 = f3_96711);
}
}
(void)({ const Value t242196 = f16998(Value(0.0), c2_96691); set(self, NM(924), t242196, SITE(155696)); t242196; });
Value lev_96698 = f16998(({ const Value t242197[] = {Value(G.LEVEL8_4438)}; call(G.db3_4441, undefined, t242197, uint32_t(1)); }), c2_96691);
(void)({ const Value t242199 = f16999(TX(13996), element(({ Value t242198 = G.PLACE3_4439; element(t242198, get(self, NM(726), SITE(155697))); }), 1.0), MISSING, MISSING, c2_96691); set(self, NM(341), t242199, SITE(155698)); t242199; });
(void)({ const Value t242200 = lev_96698; ({ const Value t242201[] = {get(self, NM(341), SITE(155699))}; invoke(t242200, NM(3635), SITE(155700), t242201, uint32_t(1)); }); });
(void)({ const Value t242202 = get(self, NM(341), SITE(155701)); ({ const Value t242203[] = {get(self, NM(924), SITE(155702))}; invoke(t242202, NM(3635), SITE(155703), t242203, uint32_t(1)); }); });
(void)({ const Value t242204 = get(self, NM(924), SITE(155704)); ({ const Value t242205[] = {get(c2_96691, NM(3633), SITE(155705))}; invoke(t242204, NM(3635), SITE(155706), t242205, uint32_t(1)); }); });
(void)({ const Value t242206 = f17000(n3_96697, Value((-0.45)), c2_96691); ({ const Value t242207[] = {lev_96698}; invoke(t242206, NM(3635), SITE(155707), t242207, uint32_t(1)); }); });
for (Walk t242208(listed({listed({Value(0.011), Value(0.5), Value(0.5)}), listed({Value(0.019), Value(0.42), Value((-0.7))}), listed({Value(0.031), Value(0.36), Value(0.8)}), listed({Value(0.047), Value(0.28), Value((-0.3))}), listed({Value(0.071), Value(0.2), Value(0.4)}), listed({Value(0.103), Value(0.13), Value((-0.6))})})); t242208.next();) { const Value t242209 = listOf(t242208.now()); Value s2_96712 = element(t242209, 0.0); Value g_96713 = element(t242209, 1.0); Value p_96714 = element(t242209, 2.0);
{
Value d_96715 = ({ const Value t242210 = c2_96691; ({ const Value t242211[] = {Value(0.2)}; invoke(t242210, NM(3640), SITE(155708), t242211, uint32_t(1)); }); }); Value f3_96716 = f16999(TX(13996), Value(2800.0), MISSING, MISSING, c2_96691); Value e_96717 = f16998(g_96713, c2_96691);
(void)({ const Value t242212 = s2_96712; set(get(d_96715, NM(3641), SITE(155709)), NM(495), t242212, SITE(155710)); t242212; });
(void)({ const Value t242213 = n3_96697; ({ const Value t242214[] = {d_96715}; invoke(t242213, NM(3635), SITE(155711), t242214, uint32_t(1)); }); });
(void)({ const Value t242215 = d_96715; ({ const Value t242216[] = {f3_96716}; invoke(t242215, NM(3635), SITE(155712), t242216, uint32_t(1)); }); });
(void)({ const Value t242217 = f3_96716; ({ const Value t242218[] = {e_96717}; invoke(t242217, NM(3635), SITE(155713), t242218, uint32_t(1)); }); });
(void)({ const Value t242219 = f17000(e_96717, p_96714, c2_96691); ({ const Value t242220[] = {lev_96698}; invoke(t242219, NM(3635), SITE(155714), t242220, uint32_t(1)); }); });
}
}
(void)({ const Value t242221 = self; ({ const Value t242222[] = {Value(0.01)}; invoke(t242221, NM(363), SITE(155715), t242222, uint32_t(1)); }); });
return undefined;
}
// function 146137
Value w17003(const Call& c) { (void)c;   const Value w_96724 = c.fn->held_()[0];  Value n3_96725 = c[0]; 
return glue({element(w_96724, 1.0), TX(115), element(w_96724, 2.0), TX(2801), n3_96725});
}
// function 146440
Value w17090(const Call& c) { (void)c;     Value c2_96950 = c[0]; 
return (equal(Value(kindOf(c2_96950)), TX(1754)) ? c2_96950 : get(c2_96950, NM(49), SITE(156253)));
}
// function 146464
Value w17096(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value o_96963 = c.fn->held_()[0]; const Value day17_96965 = c.fn->held_()[1]; const Value H6_96964 = c.fn->held_()[2];  Value k2_96969 = c[0]; 
return ({ const Value t243000 = ({ const Value t242998 = ({ Value t242996 = get(get(self, NM(167), SITE(156301)), NM(127), SITE(156302)); element(t242996, add(TX(14134), k2_96969)); }); !truthy(t242998) ? t242998 : ({ Value t242997 = element(get(self, NM(167), SITE(156303)), o_96963); element(t242997, add(TX(14134), k2_96969)); }); }); !truthy(t243000) ? t243000 : Value(!({ double t242999 = (num(day17_96965) - num(element(H6_96964, add(TX(14134), k2_96969)))); (t242999 < G.AGAIN2_4459); })); });
}
// step 146634
Value w17124(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_97035 = c[0]; Value dt_97036 = c[1]; 
Value v_97037 = (equal(get(get(self, NM(1988), SITE(156435)), NM(56), SITE(156436)), TX(8795)) ? Value(0.0) : ({ const Value t243150 = get(t_97035, NM(1402), SITE(156434)); !t243150.none() ? t243150 : Value(0.0); })); double spin_97038 = (equal(get(get(self, NM(1988), SITE(156438)), NM(56), SITE(156439)), TX(8795)) ? 0.0 : Jmax(0.0, ((num(({ const Value t243151 = get(t_97035, NM(2550), SITE(156437)); truthy(t243151) ? t243151 : Value(0.0); })) / 3.6) - std::fabs(num(v_97037)))));
(void)({ const Value t243152 = self; const Value t243154 = get(t243152, NM(123), SITE(156440)); const Value t243155 = add(t243154, dt_97036); set(t243152, NM(123), t243155, SITE(156441)); t243155; });
(void)({ const Value t243156 = self; const Value t243158 = get(t243156, NM(80), SITE(156442)); const Value t243159 = add(t243158, Value((num(v_97037) * num(dt_97036)))); set(t243156, NM(80), t243159, SITE(156443)); t243159; });
(void)({ const double t243160 = std::fabs(num(v_97037)); set(self, NM(899), Value(t243160), SITE(156444)); t243160; });
(void)({ const Value t243161 = self; const Value t243163 = get(t243161, NM(490), SITE(156445)); const Value t243164 = add(t243163, Value(({ double t243167 = ({ Value t243166 = ({ const Value t243165[] = {Value((num(get(self, NM(899), SITE(156446))) / 30.0))}; call(G.clamp22_4463, undefined, t243165, uint32_t(1)); }); (num(t243166) - num(get(self, NM(490), SITE(156447)))); }); (t243167 * Jmin(1.0, (num(dt_97036) * 0.9))); }))); set(t243161, NM(490), t243164, SITE(156448)); t243164; });
(void)({ const Value t243168 = self; const Value t243170 = get(t243168, NM(2155), SITE(156449)); const Value t243171 = add(t243170, Value((({ double t243172 = (2.0 + (34.0 * num(get(self, NM(490), SITE(156450))))); (t243172 * (less(get(self, NM(490), SITE(156451)), Value(0.02), 1) ? 1.0 : 0.0)); }) * num(dt_97036)))); set(t243168, NM(2155), t243171, SITE(156452)); t243171; });
{
Value b_97045 = ({ const Value t243173[] = {Value((num(get(self, NM(490), SITE(156453))) * 1.5))}; call(G.clamp22_4463, undefined, t243173, uint32_t(1)); });
(void)({ const Value t243176 = ({ Value t243175 = ({ const Value t243174 = get(self, NM(928), SITE(156454)); truthy(t243174) ? t243174 : Value(0.0); }); add(t243175, Value(((9.0 * num(b_97045)) * num(dt_97036)))); }); set(self, NM(928), t243176, SITE(156455)); t243176; });
(void)({ const Value t243179 = ({ Value t243178 = ({ const Value t243177 = get(self, NM(3763), SITE(156456)); truthy(t243177) ? t243177 : Value(0.0); }); add(t243178, Value(((7.0 + (15.0 * num(b_97045))) * num(dt_97036)))); }); set(self, NM(3763), t243179, SITE(156457)); t243179; });
}
Value push_97039 = ({ const Value t243180[] = {Value((Jmax(0.0, num(({ const Value t243181 = get(t_97035, NM(2), SITE(156458)); truthy(t243181) ? t243181 : Value(0.0); }))) / 0.5))}; call(G.clamp22_4463, undefined, t243180, uint32_t(1)); });
(void)({ const Value t243182 = self; const Value t243184 = get(t243182, NM(570), SITE(156459)); const Value t243185 = add(t243184, Value(({ double t243186 = (num(push_97039) - num(get(self, NM(570), SITE(156460)))); (t243186 * Jmin(1.0, (num(dt_97036) * 6.0))); }))); set(t243182, NM(570), t243185, SITE(156461)); t243185; });
(void)({ const Value t243187 = self; const Value t243189 = get(t243187, NM(314), SITE(156462)); const Value t243190 = add(t243189, Value(({ double t243195 = ({ Value t243194 = ({ const Value t243191[] = {Value((({ Value t243193 = ({ const Value t243192 = get(t_97035, NM(1841), SITE(156463)); truthy(t243192) ? t243192 : Value(0.0); }); (num(t243193) * (less(get(self, NM(899), SITE(156464)), Value(3.0), 1) ? 1.0 : 0.0)); }) / 260.0))}; call(G.clamp22_4463, undefined, t243191, uint32_t(1)); }); (num(t243194) - num(get(self, NM(314), SITE(156465)))); }); (t243195 * Jmin(1.0, (num(dt_97036) / (less(get(t_97035, NM(1841), SITE(156466)), Value(40.0), 1) ? 9.0 : 5.0)))); }))); set(t243187, NM(314), t243190, SITE(156467)); t243190; });
Value want_97040 = (equal(get(get(self, NM(1988), SITE(156469)), NM(56), SITE(156470)), TX(8795)) ? Value(0.0) : ({ const Value t243196[] = {Value((num(({ const Value t243197 = get(t_97035, NM(2), SITE(156468)); truthy(t243197) ? t243197 : Value(0.0); })) * 0.085)), Value((-0.075)), Value(0.075)}; call(G.clamp22_4463, undefined, t243196, uint32_t(3)); })); double n3_97041 = Jmax(1.0, std::ceil((num(dt_97036) / 0.004))); double e_97042 = (num(dt_97036) / n3_97041);
{ double i_97046 = 0.0;
for (; (i_97046 < n3_97041); (i_97046 = (i_97046 + 1.0))) {
{
(void)({ const Value t243199 = self; const Value t243201 = get(t243199, NM(2751), SITE(156471)); const Value t243202 = add(t243201, Value((({ double t243203 = ((num(want_97040) - num(get(self, NM(53), SITE(156472)))) * 380.0); (t243203 - (num(get(self, NM(2751), SITE(156473))) * 11.0)); }) * e_97042))); set(t243199, NM(2751), t243202, SITE(156474)); t243202; });
(void)({ const Value t243204 = self; const Value t243206 = get(t243204, NM(53), SITE(156475)); const Value t243207 = add(t243206, Value((num(get(self, NM(2751), SITE(156476))) * e_97042))); set(t243204, NM(53), t243207, SITE(156477)); t243207; });
}
} }
(void)({ const Value t243208 = v_97037; set(get(self, NM(1988), SITE(156478)), NM(3447), t243208, SITE(156479)); t243208; });
(void)({ Value t243210 = get(self, NM(1988), SITE(156481)); ({ const bool t243209 = less(get(self, NM(899), SITE(156480)), Value(0.5), 1); set(t243210, NM(1443), Value(t243209), SITE(156482)); t243209; }); });
(void)({ Value t243212 = get(self, NM(1988), SITE(156484)); ({ const double t243211 = (num(get(self, NM(490), SITE(156483))) * 6.5); set(t243212, NM(3470), Value(t243211), SITE(156485)); t243211; }); });
(void)({ const Value t243213 = get(self, NM(1988), SITE(156486)); ({ const Value t243214[] = {({ Obj* t243215 = object(7); copyInto(t243215, t_97035); t243215->put(NM(1829), Value(0.0)); t243215->put(NM(1402), Value(0.0)); t243215->put(NM(2550), Value((spin_97038 * 3.6))); t243215->put(NM(236), ({ const Value t243216[] = {Value((num(({ const Value t243217 = get(t_97035, NM(2), SITE(156487)); truthy(t243217) ? t243217 : Value(0.0); })) * 0.62)), Value((-0.42)), Value(0.42)}; call(G.clamp22_4463, undefined, t243216, uint32_t(3)); })); t243215->put(NM(977), Value(0.0)); t243215->put(NM(1755), Value(0.0)); Value{t243215}; }), dt_97036, ({ Value t243219 = get(({ Value t243218 = G.ART_1313; element(t243218, get(self, NM(110), SITE(156488))); }), NM(532), SITE(156489)); add(t243219, get(self, NM(53), SITE(156490))); })}; invoke(t243213, NM(397), SITE(156491), t243214, uint32_t(3)); }); });
bool full_97043 = (((less(({ const Value t243221 = ({ const Value t243220 = get(t_97035, NM(547), SITE(156492)); !t243220.none() ? t243220 : get(t_97035, NM(2646), SITE(156493)); }); !t243221.none() ? t243221 : Value(0.0); }), Value(0.97), 1) && (equal(get(get(self, NM(1988), SITE(156494)), NM(56), SITE(156495)), TX(8795)) || (less(get(t_97035, NM(35), SITE(156496)), Value(0.0), 1) && (spin_97038 < 4.0)))) && !less(get(t_97035, NM(2388), SITE(156497)), Value(0.0), 1)) && less(get(t_97035, NM(2321), SITE(156498)), Value(0.0), 1));
if (full_97043) {
{
if (!truthy(get(self, NM(524), SITE(156499)))) {
{
if (less(lengthOf(({ const Value t243222 = get(self, NM(2193), SITE(156500)); ({ const Value t243223[] = {Value(function(w17125, "", 1, {}, 2))}; invoke(t243222, NM(52), SITE(156501), t243223, uint32_t(1)); }); }), SITE(156502)), Value(10.0), 1)) {
(void)({ const Value t243224 = get(self, NM(2193), SITE(156503)); set(self, NM(1271), t243224, SITE(156504)); t243224; });
}
(void)({ const Value t243225 = Value(array()); set(self, NM(2193), t243225, SITE(156505)); t243225; });
}
}
(void)({ const Value t243226 = (truthy(get(self, NM(524), SITE(156507))) ? add(get(self, NM(2302), SITE(156506)), dt_97036) : Value(0.0)); set(self, NM(2302), t243226, SITE(156508)); t243226; });
double n4_97047 = Jround((num(get(t_97035, NM(0), SITE(156509))) / 100.0));
if ((less(get(t_97035, NM(1841), SITE(156510)), Value(0.0), 1) && less(get(self, NM(2302), SITE(156511)), Value(0.3), 1))) {
(void)({ Value t243229 = get(self, NM(2193), SITE(156516)); ({ const Value t243228 = (truthy(element(get(self, NM(2193), SITE(156515)), n4_97047)) ? Value(({ double t243227 = (num(element(get(self, NM(2193), SITE(156512)), n4_97047)) * 0.7); (t243227 + (num(get(t_97035, NM(1841), SITE(156513))) * 0.3)); })) : get(t_97035, NM(1841), SITE(156514))); put(t243229, Value(n4_97047), t243228); t243228; }); });
}
}
}
(void)({ const bool t243230 = full_97043; set(self, NM(524), Value(t243230), SITE(156517)); t243230; });
(void)({ const double t243232 = ((less(get(t_97035, NM(2321), SITE(156519)), Value(0.0), 1) && (full_97043 || ({ Value t243231 = get(t_97035, NM(0), SITE(156520)); less(t243231, Value((num(get(t_97035, NM(1844), SITE(156521))) * 0.5)), 1); }))) ? 4.0 : Jmax(0.0, (num(get(self, NM(3682), SITE(156518))) - num(dt_97036)))); set(self, NM(3682), Value(t243232), SITE(156522)); t243232; });
Value m3_97044 = get(self, NM(1658), SITE(156523));
(void)({ const Value t243233 = m3_97044; const Value t243235 = get(t243233, NM(122), SITE(156524)); const double t243236 = (num(t243235) - num(dt_97036)); set(t243233, NM(122), Value(t243236), SITE(156525)); t243236; });
(void)({ const Value t243237 = self; ({ const Value t243238[] = {t_97035, dt_97036}; invoke(t243237, NM(3764), SITE(156526), t243238, uint32_t(2)); }); });
(void)({ const Value t243239 = self; ({ const Value t243240[] = {t_97035, dt_97036}; invoke(t243239, NM(3765), SITE(156527), t243240, uint32_t(2)); }); });
if (((!truthy(get(m3_97044, NM(1558), SITE(156528))) && !truthy(lengthOf(get(m3_97044, NM(554), SITE(156529)), SITE(156530)))) && less(get(m3_97044, NM(122), SITE(156531)), Value(0.0), 2))) {
{
(void)({ const Value t243243 = (truthy(get(self, NM(860), SITE(156533))) ? TX(816) : (less(get(self, NM(899), SITE(156532)), Value(12.0), 1) ? ({ const Value t243241[] = {listed({TX(762), TX(941), TX(93), TX(3906)})}; call(G.any_4472, undefined, t243241, uint32_t(1)); }) : ({ const Value t243242[] = {listed({TX(941), TX(93), TX(762), TX(3906), TX(621), TX(93), TX(988)})}; call(G.any_4472, undefined, t243242, uint32_t(1)); }))); set(m3_97044, NM(113), t243243, SITE(156534)); t243243; });
(void)({ const double t243244 = (truthy(get(self, NM(860), SITE(156535))) ? 2.4 : (5.0 + (chance() * 9.0))); set(m3_97044, NM(122), Value(t243244), SITE(156536)); t243244; });
(void)({ const bool t243245 = false; set(self, NM(860), Value(t243245), SITE(156537)); t243245; });
}
}
if (truthy(({ const Value t243249 = ({ const Value t243248 = ({ const bool t243246 = !full_97043; !t243246 ? Value(t243246) : lengthOf(get(self, NM(2193), SITE(156538)), SITE(156539)); }); !truthy(t243248) ? t243248 : Value(({ Value t243247 = get(t_97035, NM(0), SITE(156540)); less(t243247, Value((num(get(t_97035, NM(1844), SITE(156541))) * 0.9)), 1); })); }); !truthy(t243249) ? t243249 : Value(!truthy(get(self, NM(2341), SITE(156542)))); }))) {
{
(void)({ const bool t243251 = ({ const bool t243250 = true; set(self, NM(2341), Value(t243250), SITE(156543)); t243250; }); set(self, NM(860), Value(t243251), SITE(156544)); t243251; });
(void)({ const double t243252 = Jmin(num(get(m3_97044, NM(122), SITE(156545))), 0.6); set(m3_97044, NM(122), Value(t243252), SITE(156546)); t243252; });
}
}
if (full_97043) {
(void)({ const bool t243253 = false; set(self, NM(2341), Value(t243253), SITE(156547)); t243253; });
}
return undefined;
}
// function 146838
Value w17140(const Call& c) { (void)c;     Value v_97120 = c[0]; 
return Value(!equal(v_97120, ({ 0.0; undefined; })));
}
// function 147866
Value w17203(const Call& c) { (void)c;     Value __97539 = c[0]; Value a2_97540 = c[1]; Value b_97541 = c[2]; Value c2_97542 = c[3]; 
return add(TX(1341), ({ const Value t244862 = ({ const Value t244860 = listed({a2_97540, b_97541, c2_97542}); ({ const Value t244861[] = {Value(function(w17204, "", 1, {}, 2))}; invoke(t244860, NM(16), SITE(157881), t244861, uint32_t(1)); }); }); ({ const Value t244863[] = {TX(2)}; invoke(t244862, NM(17), SITE(157882), t244863, uint32_t(1)); }); }));
}
// function 148015
Value w17231(const Call& c) { (void)c;   const Value q2_97644 = c.fn->held_()[0]; const double e_97648 = num(c.fn->held_()[1]);  Value v_97652 = c[0]; Value i_97653 = c[1]; 
return Value(Jmin(255.0, num(add(v_97652, Value(({ double t245151 = (({ Value t245150 = element(q2_97644, i_97653); (num(t245150) * num(element(listed({Value(1.0), Value(0.93), Value(0.8)}), i_97653))); }) * e_97648); (t245151 * (1.0 - ((num(v_97652) / 255.0) * 0.75))); }))))));
}
// lamp8 148127
Value f17246(Value q2_97776, Value L3_97700, Value lit6_97704, double hazy2_97708) { Globals& G = *now_; 
return ({ const Value t245435[] = {({ const Value t245436[] = {({ const Value t245437[] = {({ const Value t245438 = L3_97700; ({ const Value t245439[] = {({ const Value t245440[] = {q2_97776, Value(0.86)}; call(G.dim11_4486, undefined, t245440, uint32_t(2)); })}; invoke(t245438, NM(267), SITE(158385), t245439, uint32_t(1)); }); }), q2_97776, lit6_97704}; call(G.mixc2_1626, undefined, t245437, uint32_t(3)); }), get(L3_97700, NM(274), SITE(158386)), Value(hazy2_97708)}; call(G.mixc2_1626, undefined, t245436, uint32_t(3)); })}; call(G.css2_1625, undefined, t245435, uint32_t(1)); });
}
// clamp24 148872
Value w17331(const Call& c) { (void)c;     Value x_98277 = c[0]; Value t246452 = c[1]; if (t246452.undef()) t246452 = Value(0.0); Value a2_98278 = t246452; Value t246453 = c[2]; if (t246453.undef()) t246453 = Value(1.0); Value b_98279 = t246453; 
return (less(x_98277, a2_98278, 0) ? a2_98278 : (less(x_98277, b_98279, 1) ? b_98279 : x_98277));
}
// function 149750
Value w17405(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k_98541 = c[0]; Value v2_98542 = c[1]; 
return ({ const Value t247635 = get(self, NM(3526), SITE(160673)); ({ const Value t247636[] = {TX(2732), made(SHAPE(1052), {k_98541, v2_98542})}; invoke(t247635, NM(2317), SITE(160674), t247636, uint32_t(2)); }); });
}
// thirsty 149870
Value w17417(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_98597 = c[0]; 
Value n3_98598 = ({ const Value t247832 = get(self, NM(119), SITE(160951)); ({ const Value t247833[] = {get(self, NM(1754), SITE(160952)), TX(40)}; invoke(t247832, NM(398), SITE(160953), t247833, uint32_t(2)); }); }); Value dry6_98599 = ({ Value t247835; t247835 = ({ const Value t247837 = get(({ const Value t247836 = get(self, NM(3526), SITE(160954)); invoke(t247836, NM(3808), SITE(160955), nullptr, uint32_t(0)); }), NM(2327), SITE(160956)); if (t247837.none()) goto L247834; get(t247837, NM(441), SITE(160957)); }); L247834: t247835; });
return (truthy(n3_98598) ? listed({(truthy(dry6_98599) ? glue({TX(14278), ({ const Value t247838[] = {Value(({ Value t247839 = get(n3_98598, NM(77), SITE(160958)); (num(t247839) - num(get(self, NM(1754), SITE(160959)))); }))}; call(d_98597, undefined, t247838, uint32_t(1)); })}) : glue({TX(14279), ({ const Value t247840[] = {Value(({ Value t247841 = get(n3_98598, NM(77), SITE(160960)); (num(t247841) - num(get(self, NM(1754), SITE(160961)))); }))}; call(d_98597, undefined, t247840, uint32_t(1)); })})), (truthy(dry6_98599) ? TX(4967) : TX(2))}) : null);
}
// can 150732
Value w17520(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(self, NM(3526), SITE(162163)))) {
return ({ const Value t249038 = ({ Value t249036; t249036 = ({ const Value t249037 = get(global(NM(1111), SITE(162164)), NM(3861), SITE(162165)); if (t249037.none()) goto L249035; get(t249037, NM(3860), SITE(162166)); }); L249035: t249036; }); !t249038.none() ? t249038 : null; });
}
Value p_98984 = ({ const Value t249039 = get(self, NM(739), SITE(162167)); invoke(t249039, NM(355), SITE(162168), nullptr, uint32_t(0)); });
return (truthy(p_98984) ? Value(!!truthy(({ Value t249041; t249041 = ({ const Value t249042 = get(p_98984, NM(3856), SITE(162169)); if (t249042.none()) goto L249040; get(t249042, NM(3857), SITE(162170)); }); L249040: t249041; }))) : null);
}
// none 151685
Value w17611(const Call& c) { (void)c;     Value x_99107 = c[0]; 
(void)({ const double t249220 = 1.0; set(get(x_99107, NM(181), SITE(162358)), NM(422), Value(t249220), SITE(162359)); t249220; });
return TX(14618);
}
// none 151735
Value w17625(const Call& c) { (void)c;      
return TX(14676);
}
// lines 151811
Value w17648(const Call& c) { Globals& G = *now_; (void)c;     Value x_99141 = c[0]; 
return ({ Arr* t249244 = array(7); t249244->push(listed({TX(2453), TX(14415), TX(162)})); t249244->push(listed({TX(2), glue({TX(14794), ({ const Value t249245[] = {G.FOOT2_4571}; call(G.cap2_4573, undefined, t249245, uint32_t(1)); }), TX(2801)})})); t249244->push(listed({TX(2), TX(14795)})); t249244->push(listed({TX(2453), TX(14718), TX(14536)})); t249244->push(listed({TX(2453), TX(14796), TX(14536)})); spread(t249244, (equal(get(get(x_99141, NM(217), SITE(162394)), NM(1467), SITE(162395)), TX(14425)) ? listed({listed({TX(2453), TX(14797), TX(6407)})}) : listed({listed({TX(2453), TX(14798), TX(6407)})}))); t249244->push(listed({TX(2453), TX(14799), TX(6407)})); Value{t249244}; });
}
// tease 151941
Value w17694(const Call& c) { (void)c;      
return TX(14925);
}
// function 152317
Value w17792(const Call& c) { (void)c;     Value x_99278 = c[0]; 
return get(get(x_99278, NM(181), SITE(162606)), NM(74), SITE(162607));
}
// function 152356
Value w17818(const Call& c) { Globals& G = *now_; (void)c;     Value x_99305 = c[0]; 
return Value((!truthy(({ const Value t249379[] = {x_99305}; call(G.open8_4588, undefined, t249379, uint32_t(1)); })) && equal(get(x_99305, NM(1337), SITE(162665)), Value(2.0))));
}
// canHave 152744
Value w17859(const Call& c) { Globals& G = *now_; (void)c;     Value i_99386 = c[0]; 
return ({ const Value t249484 = ({ const Value t249482 = global(NM(50), SITE(162707)); ({ const Value t249483[] = {G.FAULTS_4632}; invoke(t249482, NM(442), SITE(162708), t249483, uint32_t(1)); }); }); ({ const Value t249485[] = {Value(function(w17860, "", 1, {i_99386}, 2))}; invoke(t249484, NM(52), SITE(162709), t249485, uint32_t(1)); }); });
}
// function 152885
Value w17883(const Call& c) { Globals& G = *now_; (void)c;   const Value part_99423 = c.fn->held_()[0];  Value m3_99424 = c[0]; Value x_99425 = c[1]; 
return (equal(get(({ Value t249552 = G.FAULTS_4632; element(t249552, get(x_99425, NM(181), SITE(162755))); }), NM(1785), SITE(162756)), part_99423) ? Value((num(m3_99424) * ({ Value t249551 = get(({ Value t249549 = G.FAULTS_4632; element(t249549, get(x_99425, NM(181), SITE(162752))); }), NM(543), SITE(162753)); Jpow(num(t249551), num(({ const Value t249550 = get(x_99425, NM(236), SITE(162754)); !t249550.none() ? t249550 : Value(1.0); }))); }))) : m3_99424);
}
// short 153159
Value w17966(const Call& c) { (void)c;     Value n3_99589 = c[0]; 
return ({ const Value t249883 = ({ const Value t249879 = ({ const Value t249877 = ({ const Value t249876 = n3_99589; truthy(t249876) ? t249876 : TX(2); }); ({ const Value t249878[] = {TX(197)}; invoke(t249877, NM(20), SITE(162972), t249878, uint32_t(1)); }); }); ({ const Value t249880[] = {Value(0.0), Value((truthy(({ const Value t249881 = regex(TX(15366), ""); ({ const Value t249882[] = {n3_99589}; invoke(t249881, NM(210), SITE(162973), t249882, uint32_t(1)); }); })) ? 2.0 : 1.0))}; invoke(t249879, NM(211), SITE(162974), t249880, uint32_t(2)); }); }); ({ const Value t249884[] = {TX(197)}; invoke(t249883, NM(17), SITE(162975), t249884, uint32_t(1)); }); });
}
// ok 153521
Value w18016(const Call& c) { (void)c;     Value s2_99654 = c[0]; 
return Value((less(get(s2_99654, NM(64), SITE(163072)), Value(15.0), 1) && (Jmod(num(get(s2_99654, NM(1900), SITE(163073))), 2.0) == 0.0)));
}
// title 153522
Value w18020(const Call& c) { (void)c;     Value r_99656 = c[0]; 
return glue({get(r_99656, NM(115), SITE(163076)), TX(15388)});
}
// need2 153650
Value w18086(const Call& c) { Globals& G = *now_; (void)c;     Value ok2_99702 = c[0]; Value why_99703 = c[1]; 
return ({ const Value t250065 = ok2_99702; truthy(t250065) ? t250065 : ({ const Value t250064[] = {why_99703}; call(G.stop_4785, undefined, t250064, uint32_t(1)); }); });
}
// finance 153775
Value w18115(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99770 = c[0]; Value id_99771 = c[1]; 
(void)({ const Value t250290[] = {s2_99770}; call(G.free2_4787, undefined, t250290, uint32_t(1)); });
Value l_99772 = ({ const Value t250291 = get(s2_99770, NM(1729), SITE(163315)); ({ const Value t250292[] = {Value(function(w18116, "", 1, {id_99771}, 2))}; invoke(t250291, NM(355), SITE(163316), t250292, uint32_t(1)); }); });
(void)({ const Value t250293[] = {l_99772, TX(15428)}; call(G.need2_4786, undefined, t250293, uint32_t(2)); });
(void)({ const Value t250294[] = {Value((((less(get(l_99772, NM(517), SITE(163317)), Value(12000.0), 3) && less(get(s2_99770, NM(64), SITE(163318)), Value(40.0), 3)) && !truthy(get(s2_99770, NM(1959), SITE(163319)))) && !({ Value t250296 = get(get(s2_99770, NM(1925), SITE(163320)), NM(3892), SITE(163321)); less(t250296, ({ const Value t250295[] = {s2_99770}; call(G.stamp2_4713, undefined, t250295, uint32_t(1)); }), 1); }))), TX(15461)}; call(G.need2_4786, undefined, t250294, uint32_t(2)); });
(void)({ const Value t250297[] = {Value(less(lengthOf(get(s2_99770, NM(1391), SITE(163322)), SITE(163323)), Value(4.0), 0)), TX(15436)}; call(G.need2_4786, undefined, t250297, uint32_t(2)); });
Value down5_99773 = ({ const Value t250298[] = {Value((num(get(l_99772, NM(517), SITE(163324))) * 0.35))}; call(G.round52_4600, undefined, t250298, uint32_t(1)); }); double rest5_99774 = (num(get(l_99772, NM(517), SITE(163325))) - num(down5_99773));
(void)({ const Value t250299[] = {s2_99770, down5_99773}; call(G.cash_4789, undefined, t250299, uint32_t(2)); });
(void)({ const Value t250300 = made(SHAPE(2475), {Value(Jround((rest5_99774 * 1.12))), Value(rest5_99774), Value(Jround((rest5_99774 * 0.006))), get(get(l_99772, NM(930), SITE(163326)), NM(49), SITE(163327))}); set(s2_99770, NM(1959), t250300, SITE(163328)); t250300; });
(void)f4979(s2_99770, Value(rest5_99774), TX(3023));
(void)({ const Value t250301 = G.A2_4790; ({ const Value t250302[] = {s2_99770, id_99771}; invoke(t250301, NM(2091), SITE(163329), t250302, uint32_t(2)); }); });
(void)({ const Value t250303[] = {s2_99770, glue({({ const Value t250304[] = {Value(rest5_99774)}; call(G.money_4599, undefined, t250304, uint32_t(1)); }), TX(15462), ({ const Value t250305[] = {get(get(s2_99770, NM(1959), SITE(163330)), NM(1900), SITE(163331))}; call(G.money_4599, undefined, t250305, uint32_t(1)); }), TX(15463)})}; call(G.note_4676, undefined, t250303, uint32_t(2)); });
return undefined;
}
// function 154194
Value w18159(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_99902 = c.fn->held_()[0];  Value c3_99921 = c[0]; 
return ({ const Value t251078 = ({ const Value t251077 = ({ const Value t251076[] = {s2_99902, c3_99921}; call(G.fit_4778, undefined, t251076, uint32_t(2)); }); !truthy(t251077) ? t251077 : Value(less(get(get(c3_99921, NM(1695), SITE(163875)), NM(12), SITE(163876)), Value(35.0), 1)); }); !truthy(t251078) ? t251078 : Value(less(get(c3_99921, NM(1918), SITE(163877)), Value(30.0), 1)); });
}
// summary 155514
Value w18244(const Call& c) { Globals& G = *now_; (void)c;     Value s2_100112 = c[0]; 
return (truthy(s2_100112) ? made(SHAPE(2486), {get(s2_100112, NM(909), SITE(164242)), get(s2_100112, NM(395), SITE(164243)), get(s2_100112, NM(1900), SITE(164244)), get(s2_100112, NM(885), SITE(164245)), ({ const Value t251494 = get(s2_100112, NM(1391), SITE(164246)); ({ const Value t251495[] = {Value(function(w18245, "", 1, {}, 2))}; invoke(t251494, NM(16), SITE(164247), t251495, uint32_t(1)); }); }), glue({TX(3599), get(s2_100112, NM(395), SITE(164248)), TX(15681), get(s2_100112, NM(1900), SITE(164249)), TX(2762), ({ const Value t251496[] = {get(s2_100112, NM(885), SITE(164250))}; call(G.money_4599, undefined, t251496, uint32_t(1)); }), (truthy(lengthOf(get(s2_100112, NM(1391), SITE(164253)), SITE(164254))) ? glue({TX(2680), ({ const Value t251497[] = {get(element(get(s2_100112, NM(1391), SITE(164251)), 0.0), NM(110), SITE(164252))}; call(G.ours2_4619, undefined, t251497, uint32_t(1)); })}) : TX(15682)), (truthy(({ const Value t251500[] = {s2_100112}; call(G.place6_4842, undefined, t251500, uint32_t(1)); })) ? glue({TX(2762), ({ const Value t251498[] = {({ const Value t251499[] = {s2_100112}; call(G.place6_4842, undefined, t251499, uint32_t(1)); })}; call(G.cap3_4673, undefined, t251498, uint32_t(1)); })}) : TX(2)), TX(2801)})}) : null);
}
// function 155705
Value w18330(const Call& c) { (void)c;   const Value s2_100287 = c.fn->held_()[0];  Value k2_100300 = c[0]; 
return element(get(s2_100287, NM(35), SITE(165306)), k2_100300);
}
// function 155724
Value w18347(const Call& c) { (void)c;   const Value s2_100287 = c.fn->held_()[0];  Value x_100324 = c[0]; Value y_100325 = c[1]; 
return Value(({ const double t252582 = ({ Value t252580 = ({ const Value t252575 = ({ const Value t252574 = get(s2_100287, NM(3115), SITE(165362)); truthy(t252574) ? t252574 : Value(array()); }); ({ const Value t252576[] = {get(y_100325, NM(115), SITE(165363))}; invoke(t252575, NM(277), SITE(165364), t252576, uint32_t(1)); }); }); (num(t252580) - num(({ const Value t252578 = ({ const Value t252577 = get(s2_100287, NM(3115), SITE(165365)); truthy(t252577) ? t252577 : Value(array()); }); ({ const Value t252579[] = {get(x_100324, NM(115), SITE(165366))}; invoke(t252578, NM(277), SITE(165367), t252579, uint32_t(1)); }); }))); }); truthy(t252582) ? t252582 : ({ Value t252581 = get(x_100324, NM(477), SITE(165368)); (num(t252581) - num(get(y_100325, NM(477), SITE(165369)))); }); }));
}
// function 156097
Value w18459(const Call& c) { (void)c;   const Value S37_100548 = c.fn->held_()[0]; const Value host4_100547 = c.fn->held_()[1];   
return f18457(76.0, ({ const Value t253340 = ({ Value t253337; t253337 = ({ const Value t253339 = ({ const Value t253338 = get(S37_100548, NM(1783), SITE(166251)); if (t253338.none()) goto L253336; get(t253338, NM(930), SITE(166252)); }); if (t253339.none()) goto L253336; get(t253339, NM(787), SITE(166253)); }); L253336: t253337; }); truthy(t253340) ? t253340 : Value(0.0); }), host4_100547);
}
// rng2 156455
Value w18491(const Call& c) { (void)c;     Box* s2_100626 = box(c[0]); 
return Value(function(w18492, "", 0, {Value(reinterpret_cast<uint64_t>(s2_100626), 0)}, 2));
}
// function 156787
Value w18518(const Call& c) { (void)c;     Value c2_100676 = c[0]; 
return ({ const Value t253630 = c2_100676; ({ const Value t253631[] = {TX(3780), Value(function(w18519, "", 1, {c2_100676}, 2))}; invoke(t253630, NM(2211), SITE(166619), t253631, uint32_t(2)); }); });
}
// function 157294
Value w18586(const Call& c) { (void)c;     Value c2_100886 = c[0]; 
return ({ const Value t254190 = get(c2_100886, NM(221), SITE(167198)); ({ const Value t254191[] = {({ const Value t254192 = c2_100886; ({ const Value t254193[] = {add(get(get(get(get(c2_100886, NM(633), SITE(167199)), NM(53), SITE(167200)), NM(3129), SITE(167201)), NM(7), SITE(167202)), Value(0.52))}; invoke(t254192, NM(83), SITE(167203), t254193, uint32_t(1)); }); }), get(get(c2_100886, NM(2205), SITE(167204)), NM(88), SITE(167205)), Value(function(w18587, "", 1, {c2_100886}, 2))}; invoke(t254190, NM(53), SITE(167206), t254191, uint32_t(3)); }); });
}
// swing2 157349
Value w18593(const Call& c) { (void)c;     Value t_100900 = c[0]; Value from3_100901 = c[1]; 
return Value((-std::cos(((num(t_100900) - num(from3_100901)) * 9.0))));
}
// do 157376
Value w18602(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value pose3_100926 = c[0]; Value s2_100927 = c[1]; Value t254251 = c[2]; if (t254251.undef()) t254251 = Value(object()); Value o_100928 = t254251; 
(void)({ const Value t254252 = get(self, NM(135), SITE(167238)); ({ const Value t254253[] = {listed({get(self, NM(122), SITE(167239)), get(self, NM(7), SITE(167240)), pose3_100926, ({ Obj* t254254 = object(2); t254254->put(NM(114), get(self, NM(114), SITE(167241))); copyInto(t254254, o_100928); Value{t254254}; })})}; invoke(t254252, NM(2), SITE(167242), t254253, uint32_t(1)); }); });
(void)({ const Value t254255 = self; const Value t254257 = get(t254255, NM(122), SITE(167243)); const Value t254258 = add(t254257, s2_100927); set(t254255, NM(122), t254258, SITE(167244)); t254258; });
return self;
}
// covered 157428
Value w18624(const Call& c) { Globals& G = *now_; (void)c;      
return G.covered_4970;
}
// board7 157460
Value w18646(const Call& c) { (void)c;     Value x_100953 = c[0]; Value t254291 = c[1]; if (t254291.undef()) t254291 = Value(1.0); Value d_100954 = t254291; 
return Value(function(w18647, "", 1, {x_100953, d_100954}, 2));
}
// mixc14 158117
Value w18696(const Call& c) { (void)c;     Value a2_101107 = c[0]; Value b_101108 = c[1]; Value u_101109 = c[2]; 
return ({ const Value t254748 = a2_101107; ({ const Value t254749[] = {Value(function(w18697, "", 2, {b_101108, u_101109}, 2))}; invoke(t254748, NM(16), SITE(167520), t254749, uint32_t(1)); }); });
}
// at 158525
Value w18770(const Call& c) { Globals& G = *now_; (void)c;   const Value w_101311 = c.fn->held_()[0]; const Value t0_101312 = c.fn->held_()[1]; const Value P14_101310 = c.fn->held_()[2];  Value t_101313 = c[0]; 
return made(SHAPE(2580), {({ const Value t255196 = w_101311; ({ const Value t255197[] = {t_101313}; invoke(t255196, NM(53), SITE(167903), t255197, uint32_t(1)); }); }), made(SHAPE(2575), {({ const Value t255200 = ({ const Value t255198[] = {t_101313, Value(0.4), Value(4.4)}; call(G.on4_4947, undefined, t255198, uint32_t(3)); }); truthy(t255200) ? t255200 : ({ const Value t255199[] = {t_101313, add(t0_101312, Value(2.8)), add(t0_101312, Value(4.2))}; call(G.on4_4947, undefined, t255199, uint32_t(3)); }); })}), (truthy(({ const Value t255201[] = {t_101313, t0_101312, add(t0_101312, Value(2.6))}; call(G.on4_4947, undefined, t255201, uint32_t(3)); })) ? listed({Value(function(w18771, "", 1, {P14_101310}, 2))}) : Value(array()))});
}
// function 158553
Value w18781(const Call& c) { (void)c;   const double x_101330 = num(c.fn->held_()[0]);  Value p_101334 = c[0]; 
return ({ const Value t255261 = p_101334; ({ const Value t255262[] = {listed({listed({Value((x_101330 + 0.18)), Value(1.86)}), listed({Value((x_101330 + 0.34)), Value(3.35)})}), TX(4045), Value(0.026)}; invoke(t255261, NM(255), SITE(167949), t255262, uint32_t(3)); }); });
}
// at 158578
Value w18789(const Call& c) { Globals& G = *now_; (void)c;   const Value w_101351 = c.fn->held_()[0]; const Value P14_101350 = c.fn->held_()[1];  Value t_101353 = c[0]; 
return made(SHAPE(2589), {({ const Value t255316[] = {({ const Value t255317 = w_101351; ({ const Value t255318[] = {t_101353}; invoke(t255317, NM(53), SITE(167989), t255318, uint32_t(1)); }); }), t_101353}; call(G.rings2_5003, undefined, t255316, uint32_t(2)); }), (less(t_101353, Value(5.8), 0) ? listed({Value(function(w18790, "", 1, {P14_101350, t_101353}, 2))}) : Value(array()))});
}
// host 158651
Value w18826(const Call& c) { Globals& G = *now_; (void)c;      
return G.host2_5038;
}
// function 159161
Value w18886(const Call& c) { Globals& G = *now_; (void)c;     Value c2_101487 = c[0]; 
const Value t255682 = c2_101487; needObject(t255682); Value x_101488 = get(t255682, NM(7), SITE(168311)); Value V3_101489 = get(t255682, NM(2205), SITE(168312)); Value s2_101490 = get(t255682, NM(77), SITE(168313)); Value t_101491 = get(t255682, NM(122), SITE(168314)); const Value t255683 = V3_101489; needObject(t255683); Value w_101492 = get(t255683, NM(4), SITE(168315)); Value y_101493 = get(t255683, NM(8), SITE(168316));
if (equal(get(s2_101490, NM(488), SITE(168317)), Value(1.0))) {
{
(void)({ const Value t255684 = TX(16417); set(x_101488, NM(158), t255684, SITE(168318)); t255684; });
(void)({ const double t255685 = 1.0; set(x_101488, NM(162), Value(t255685), SITE(168319)); t255685; });
(void)({ const Value t255686 = x_101488; invoke(t255686, NM(159), SITE(168320), nullptr, uint32_t(0)); });
{ double n3_101495 = 0.0;
for (; (n3_101495 < 60.0); (n3_101495 = (n3_101495 + 1.0))) {
{
double a2_101496 = ({ double t255688 = ((Jmod((n3_101495 * 61.0), 100.0) / 100.0) * num(w_101492)); (t255688 + (Jmod(n3_101495, 7.0) * 3.0)); }); double b_101497 = Jmod(({ double t255690 = ((Jmod((n3_101495 * 37.0), 100.0) / 100.0) * num(y_101493)); (t255690 + ({ double t255689 = (num(t_101491) * 6.0); (t255689 * num(get(V3_101489, NM(135), SITE(168321)))); })); }), num(y_101493));
(void)({ const Value t255691 = x_101488; ({ const Value t255692[] = {Value(a2_101496), Value(b_101497)}; invoke(t255691, NM(166), SITE(168322), t255692, uint32_t(2)); }); });
(void)({ const Value t255693 = x_101488; ({ const Value t255694[] = {Value((a2_101496 - 2.0)), Value((b_101497 + (0.16 * num(get(V3_101489, NM(135), SITE(168323))))))}; invoke(t255693, NM(165), SITE(168324), t255694, uint32_t(2)); }); });
}
} }
(void)({ const Value t255695 = x_101488; invoke(t255695, NM(163), SITE(168325), nullptr, uint32_t(0)); });
}
}
if (equal(get(s2_101490, NM(488), SITE(168326)), Value(2.0))) {
{
(void)({ const Value t255696 = TX(3776); set(x_101488, NM(25), t255696, SITE(168327)); t255696; });
{ double n3_101498 = 0.0;
for (; (n3_101498 < 50.0); (n3_101498 = (n3_101498 + 1.0))) {
{
double a2_101499 = Jmod(num(add(Value(({ double t255699 = ((Jmod((n3_101498 * 61.0), 100.0) / 100.0) * num(w_101492)); (t255699 + (9.0 * std::sin(({ double t255698 = (num(t_101491) * 0.8); (t255698 + n3_101498); })))); })), w_101492)), num(w_101492)); double b_101500 = Jmod(({ double t255702 = ((Jmod((n3_101498 * 37.0), 100.0) / 100.0) * num(y_101493)); (t255702 + ({ double t255701 = ({ double t255700 = (num(t_101491) * 0.7); (t255700 * num(get(V3_101489, NM(135), SITE(168328)))); }); (t255701 * (1.0 + (Jmod(n3_101498, 3.0) * 0.25))); })); }), num(y_101493));
(void)({ const Value t255703 = x_101488; ({ const Value t255704[] = {Value(a2_101499), Value(b_101500), Value(2.0), Value(2.0)}; invoke(t255703, NM(44), SITE(168329), t255704, uint32_t(4)); }); });
}
} }
}
}
if (equal(get(s2_101490, NM(488), SITE(168330)), Value(3.0))) {
{
(void)({ const Value t255705 = TX(16418); set(x_101488, NM(25), t255705, SITE(168331)); t255705; });
(void)({ const Value t255706 = x_101488; ({ const Value t255707[] = {Value(0.0), Value(0.0), w_101492, get(V3_101489, NM(182), SITE(168332))}; invoke(t255706, NM(44), SITE(168333), t255707, uint32_t(4)); }); });
}
}
Value d_101494 = ({ const Value t255708[] = {({ const Value t255709 = get(s2_101490, NM(102), SITE(168334)); !t255709.none() ? t255709 : Value(14.0); })}; call(G.dayOf4_4883, undefined, t255708, uint32_t(1)); });
if (less(d_101494, Value(0.5), 0)) {
{
(void)({ const Value t255711 = glue({TX(16419), Value(({ double t255710 = (equal(get(get(c2_101487, NM(633), SITE(168335)), NM(929), SITE(168336)), TX(3316)) ? 0.06 : 0.34); (t255710 * (1.0 - (num(d_101494) * 2.0))); })), TX(21)}); set(x_101488, NM(25), t255711, SITE(168337)); t255711; });
(void)({ const Value t255712 = x_101488; ({ const Value t255713[] = {Value(0.0), Value(0.0), w_101492, y_101493}; invoke(t255712, NM(44), SITE(168338), t255713, uint32_t(4)); }); });
}
}
return undefined;
}
// pinion 159389
Value w18920(const Call& c) { (void)c;     Value p_101569 = c[0]; 
(void)({ const Value t255983 = p_101569; ({ const Value t255984[] = {Value(0.0), Value(0.0), Value(0.34), Value(0.02), TX(4030)}; invoke(t255983, NM(126), SITE(168489), t255984, uint32_t(5)); }); });
(void)({ const Value t255985 = p_101569; ({ const Value t255986[] = {Value(0.03), Value(0.055), Value(0.13), Value(0.036), TX(16476)}; invoke(t255985, NM(126), SITE(168490), t255986, uint32_t(5)); }); });
(void)({ const Value t255987 = p_101569; ({ const Value t255988[] = {listed({listed({Value(0.13), Value(0.022)}), listed({Value(0.2), Value(0.035)}), listed({Value(0.2), Value(0.112)}), listed({Value(0.13), Value(0.125)})}), TX(16472)}; invoke(t255987, NM(221), SITE(168491), t255988, uint32_t(2)); }); });
for (Walk t255989(listed({listed({Value(0.03), Value(1.0)}), listed({Value(0.05), Value(1.0)}), listed({Value(0.112), Value(0.0)})})); t255989.next();) { const Value t255990 = listOf(t255989.now()); Value a2_101570 = element(t255990, 0.0); Value b_101571 = element(t255990, 1.0);
(void)({ const Value t255991 = p_101569; ({ const Value t255992[] = {(truthy(b_101571) ? listed({listed({Value(0.132), add(a2_101570, Value(0.004))}), listed({Value(0.2), add(a2_101570, Value(0.01))}), listed({Value(0.2), add(a2_101570, Value(0.02))}), listed({Value(0.132), add(a2_101570, Value(0.016))})}) : listed({listed({Value(0.15), Value((num(a2_101570) - 0.006))}), listed({Value(0.19), Value((num(a2_101570) - 0.008))}), listed({Value(0.16), add(a2_101570, Value(0.004))})})), (truthy(b_101571) ? TX(1661) : TX(3980)), Value(1.0), Value(0.003)}; invoke(t255991, NM(221), SITE(168492), t255992, uint32_t(4)); }); });
}
(void)({ const Value t255993 = p_101569; ({ const Value t255994[] = {listed({listed({Value(0.06), Value(0.02)}), listed({Value(0.06), Value(0.055)})}), TX(4230), Value(0.008)}; invoke(t255993, NM(183), SITE(168493), t255994, uint32_t(3)); }); });
(void)({ const Value t255995 = p_101569; ({ const Value t255996[] = {Value(0.215), Value(0.025), Value(0.115), Value(0.07), TX(4228), Value(1.0), Value(0.004)}; invoke(t255995, NM(126), SITE(168494), t255996, uint32_t(7)); }); });
(void)({ const Value t255997 = p_101569; ({ const Value t255998[] = {TX(16477), Value(0.272), Value(0.063), Value(0.022), TX(4311)}; invoke(t255997, NM(122), SITE(168495), t255998, uint32_t(5)); }); });
(void)({ const Value t255999 = p_101569; ({ const Value t256000[] = {TX(16478), Value(0.272), Value(0.036), Value(0.022), TX(4311)}; invoke(t255999, NM(122), SITE(168496), t256000, uint32_t(5)); }); });
return undefined;
}
// function 160133
Value w19014(const Call& c) { Globals& G = *now_; (void)c;     Value c2_101810 = c[0]; 
const Value t256684 = c2_101810; needObject(t256684); Value P14_101811 = get(t256684, NM(633), SITE(169007)); double x_101812 = (num(get(P14_101811, NM(447), SITE(169008))) - 0.82); Value g_101813 = ({ const Value t256685[] = {TX(4339), ({ const Value t256686[] = {P14_101811}; call(G.door3_5074, undefined, t256686, uint32_t(1)); })}; construct(G.Way2_4924, t256685, uint32_t(2)); }); Value h4_101814 = ({ const Value t256687[] = {TX(2880), get(P14_101811, NM(447), SITE(169009))}; construct(G.Way2_4924, t256687, uint32_t(2)); });
(void)({ const Value t256690 = ({ const Value t256688 = g_101813; ({ const Value t256689[] = {Value(x_101812), Value(0.8)}; invoke(t256688, NM(918), SITE(169010), t256689, uint32_t(2)); }); }); ({ const Value t256691[] = {Value(1.0)}; invoke(t256690, NM(644), SITE(169011), t256691, uint32_t(1)); }); });
Value t0_101815 = get(g_101813, NM(122), SITE(169012));
(void)({ const Value t256699 = ({ const Value t256696 = ({ const Value t256694 = ({ const Value t256692 = g_101813; ({ const Value t256693[] = {TX(941), Value(3.2)}; invoke(t256692, NM(922), SITE(169013), t256693, uint32_t(2)); }); }); ({ const Value t256695[] = {TX(58), Value(2.6)}; invoke(t256694, NM(922), SITE(169014), t256695, uint32_t(2)); }); }); ({ const Value t256697[] = {({ const Value t256698[] = {P14_101811}; call(G.door3_5074, undefined, t256698, uint32_t(1)); }), Value(0.9)}; invoke(t256696, NM(918), SITE(169015), t256697, uint32_t(2)); }); }); ({ const Value t256700[] = {Value(1.0)}; invoke(t256699, NM(75), SITE(169016), t256700, uint32_t(1)); }); });
(void)({ const Value t256711 = ({ const Value t256709 = ({ const Value t256707 = ({ const Value t256705 = ({ const Value t256703 = ({ const Value t256701 = h4_101814; ({ const Value t256702[] = {Value(1.0)}; invoke(t256701, NM(644), SITE(169017), t256702, uint32_t(1)); }); }); ({ const Value t256704[] = {TX(4364), add(t0_101815, Value(0.4))}; invoke(t256703, NM(922), SITE(169018), t256704, uint32_t(2)); }); }); ({ const Value t256706[] = {Value((-1.0))}; invoke(t256705, NM(644), SITE(169019), t256706, uint32_t(1)); }); }); ({ const Value t256708[] = {TX(926), Value(1.2)}; invoke(t256707, NM(922), SITE(169020), t256708, uint32_t(2)); }); }); ({ const Value t256710[] = {TX(61), Value(3.0)}; invoke(t256709, NM(922), SITE(169021), t256710, uint32_t(2)); }); }); invoke(t256711, NM(75), SITE(169022), nullptr, uint32_t(0)); });
return made(SHAPE(2579), {({ const Value t256712[] = {g_101813, h4_101814}; call(G.longest_4925, undefined, t256712, uint32_t(2)); }), listed({listed({add(t0_101815, Value(1.0)), TX(4339), (truthy(Jmod(num(get(c2_101810, NM(115), SITE(169023))), 2.0)) ? TX(16539) : TX(16540))})}), Value(array()), Value(function(w19015, "at", 1, {h4_101814, g_101813}, 2))});
}
// cheese 160276
Value w19040(const Call& c) { (void)c;     Value p_101840 = c[0]; Value t256750 = c[1]; if (t256750.undef()) t256750 = Value(0.3); Value r_101841 = t256750; Value cut3_101842 = c[2]; 
(void)({ const Value t256751 = p_101840; ({ const Value t256752[] = {Value(0.0), Value(0.0), r_101841, TX(16541)}; invoke(t256751, NM(112), SITE(169049), t256752, uint32_t(4)); }); });
(void)({ const Value t256753 = p_101840; ({ const Value t256754[] = {Value(0.0), Value(0.0), Value((num(r_101841) * 0.9)), TX(4455), Value(0.0)}; invoke(t256753, NM(112), SITE(169050), t256754, uint32_t(5)); }); });
(void)({ const Value t256755 = p_101840; ({ const Value t256756[] = {TX(16542), Value(0.0), Value(((-num(r_101841)) * 0.16)), Value((num(r_101841) * 0.34)), TX(16543), TX(11), Value(600.0)}; invoke(t256755, NM(122), SITE(169051), t256756, uint32_t(7)); }); });
(void)({ const Value t256757 = p_101840; ({ const Value t256758[] = {Value(0.0), Value(0.0), Value((num(r_101841) * 0.72)), Value(0.2), Value(5.9), TX(16544), Value(0.008)}; invoke(t256757, NM(175), SITE(169052), t256758, uint32_t(7)); }); });
if (truthy(cut3_101842)) {
(void)({ const Value t256759 = p_101840; ({ const Value t256760[] = {Value((-num(r_101841))), Value((-num(r_101841))), Value((num(r_101841) * 2.0)), r_101841, TX(14), Value(0.0)}; invoke(t256759, NM(126), SITE(169053), t256760, uint32_t(6)); }); });
}
return undefined;
}
// play 160715
Value w19123(const Call& c) { Globals& G = *now_; (void)c;   const Value d_102101 = c.fn->held_()[0];  Value c2_102103 = c[0]; 
return ({ const Value t257502 = (equal(get(d_102101, NM(135), SITE(169478)), TX(2585)) ? G.smells_6882 : (equal(get(d_102101, NM(135), SITE(169477)), TX(4394)) ? G.loses_6884 : G.stops_6879)); ({ const Value t257503[] = {c2_102103, d_102101}; call(t257502, undefined, t257503, uint32_t(2)); }); });
}
// lean4 161575
Value w19173(const Call& c) { (void)c;     Value G16_102244 = c[0]; 
return (equal(get(G16_102244, NM(56), SITE(169619)), TX(1226)) ? add(get(G16_102244, NM(1915), SITE(169610)), Value(0.5)) : Value((truthy(({ const Value t257728 = get(G16_102244, NM(555), SITE(169616)); !truthy(t257728) ? t257728 : ({ const Value t257727 = get(G16_102244, NM(2168), SITE(169617)); truthy(t257727) ? t257727 : Value(less(get(G16_102244, NM(1915), SITE(169618)), Value(0.4), 1)); }); })) ? (num(get(G16_102244, NM(534), SITE(169611))) - 0.2) : (truthy(get(G16_102244, NM(555), SITE(169615))) ? (num(get(G16_102244, NM(1915), SITE(169612))) - 0.55) : ({ double t257726 = (num(get(G16_102244, NM(532), SITE(169613))) - 0.15); Jmin(t257726, num(add(get(G16_102244, NM(1915), SITE(169614)), Value(0.62)))); })))));
}
// at 162329
Value w19241(const Call& c) { Globals& G = *now_; (void)c;   const Value w_102409 = c.fn->held_()[0]; const double x_102408 = num(c.fn->held_()[1]); const Value P14_102407 = c.fn->held_()[2];  Value t_102411 = c[0]; 
return made(SHAPE(2592), {({ const Value t258033 = w_102409; ({ const Value t258034[] = {t_102411}; invoke(t258033, NM(53), SITE(169863), t258034, uint32_t(1)); }); }), made(SHAPE(2633), {({ const Value t258035[] = {Value((-0.07)), Value(0.1), ({ const Value t258036[] = {t_102411, Value((((x_102408 - num(get(P14_102407, NM(447), SITE(169864)))) / 1.15) + 1.6)), Value((((x_102408 - num(get(P14_102407, NM(447), SITE(169865)))) / 1.15) + 2.8))}; call(G.S23_5168, undefined, t258036, uint32_t(3)); })}; call(G.mix28_5165, undefined, t258035, uint32_t(3)); })})});
}
// function 162706
Value w19339(const Call& c) { (void)c;     Value r_102647 = c[0]; 
if (!truthy(get(r_102647, NM(1215), SITE(170372)))) {
throw Thrown{get(r_102647, NM(2635), SITE(170373))};
}
return ({ const Value t258649 = r_102647; invoke(t258649, NM(1216), SITE(170374), nullptr, uint32_t(0)); });
}
// some2 163055
static Sleeper g19378(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; const Value self = c.fn->held_()[5]; const Value l_102740 = c.fn->held_()[0]; const Value c2_102731 = c.fn->held_()[1]; const Value get_102734 = c.fn->held_()[2]; const Value put6_102741 = c.fn->held_()[3]; Box* miss_102742 = reinterpret_cast<Box*>(c.fn->held_()[4].b);  
{ Value k_102759 = undefined;
for (; truthy(({ const Value t259009 = (k_102759 = ({ const Value t259008 = l_102740; invoke(t259008, NM(242), SITE(170685), nullptr, uint32_t(0)); })); !truthy(t259009) ? t259009 : Value(equal(get(self, NM(1963), SITE(170686)), c2_102731)); })); ) {
{ bool t259012 = false; Value t259011; try {
Value b_102760 = (co_await Wait{({ const Value t259013[] = {glue({get(self, NM(3963), SITE(170687)), k_102759, TX(13995)}), TX(16721)}; call(get_102734, undefined, t259013, uint32_t(2)); })});
(void)({ const Value t259014[] = {k_102759, (co_await Wait{f19371(b_102760, c2_102731)})}; call(put6_102741, undefined, t259014, uint32_t(2)); });
}
 catch (Thrown& t259010) { t259012 = true; t259011 = t259010.v; } if (t259012) { Value e_102761 = t259011;
(void)({ const Value t259015 = get(self, NM(2101), SITE(170688)); ({ const Value t259016[] = {k_102759}; invoke(t259015, NM(496), SITE(170689), t259016, uint32_t(1)); }); });
(miss_102742->v = Value((num(miss_102742->v) + 1.0)));
(void)({ const Value t259017 = global(NM(2280), SITE(170690)); ({ const Value t259018[] = {TX(16722), k_102759, e_102761}; invoke(t259017, NM(36), SITE(170691), t259018, uint32_t(3)); }); });
} }
} }
co_return undefined;
}
Value w19378(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g19378(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// engine 164799
Value w19664(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value q2_103538 = c.fn->held_()[0];  Value on13_103539 = c[0]; 
(void)({ const Value t261516 = ({ const Value t261515 = get(self, NM(2135), SITE(173072)); truthy(t261515) ? t261515 : on13_103539; }); set(self, NM(2135), t261516, SITE(173073)); t261516; });
(void)({ Value t261518; t261518 = ({ const Value t261519 = get(self, NM(3526), SITE(173074)); const Value t261520 = get(t261519, NM(1968), SITE(173075)); if (t261520.none()) goto L261517; ({ const Value t261521[] = {(truthy(on13_103539) ? ({ const Value t261527 = ({ const Value t261526 = ({ Value t261523; t261523 = ({ const Value t261524 = q2_103538; const Value t261525 = get(t261524, NM(2281), SITE(173076)); if (t261525.none()) goto L261522; call(t261525, t261524, nullptr, uint32_t(0)); }); L261522: t261523; }); truthy(t261526) ? t261526 : get(get(self, NM(181), SITE(173077)), NM(2281), SITE(173078)); }); truthy(t261527) ? t261527 : null; }) : null)}; call(t261520, t261519, t261521, uint32_t(1)); }); }); L261517: t261518; });
return undefined;
}
// veil 166138
Value w19824(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value m3_104226 = c[0]; Value V3_104227 = c[1]; 
double a2_104228 = (1.0 - std::fabs(((num(m3_104226) * 2.0) - 1.0)));
(void)({ Value t263423 = get(self, NM(7), SITE(174469)); ({ const Value t263422 = glue({TX(17073), ({ const Value t263420 = Value(a2_104228); ({ const Value t263421[] = {Value(3.0)}; invoke(t263420, NM(174), SITE(174468), t263421, uint32_t(1)); }); }), TX(21)}); set(t263423, NM(25), t263422, SITE(174470)); t263422; }); });
(void)({ const Value t263424 = get(self, NM(7), SITE(174471)); ({ const Value t263425[] = {get(V3_104227, NM(7), SITE(174472)), get(V3_104227, NM(8), SITE(174473)), get(V3_104227, NM(4), SITE(174474)), get(V3_104227, NM(182), SITE(174475))}; invoke(t263424, NM(44), SITE(174476), t263425, uint32_t(4)); }); });
return undefined;
}
// shadow 166371
Value w19848(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_104412 = c[0]; Value a2_104413 = c[1]; Value b_104414 = c[2]; Value w_104415 = c[3]; Value d_104416 = c[4]; Value t263825 = c[5]; if (t263825.undef()) t263825 = Value(0.5); Value al_104417 = t263825; 
const Value t263828 = listOf(({ const Value t263826 = self; ({ const Value t263827[] = {n3_104412, a2_104413, b_104414, Value(0.0)}; invoke(t263826, NM(826), SITE(174814), t263827, uint32_t(4)); }); })); Value X_104418 = element(t263828, 0.0); Value Y_104419 = element(t263828, 1.0); Value k_104420 = get(get(self, NM(171), SITE(174815)), NM(135), SITE(174816));
(void)({ Value t263831 = get(self, NM(7), SITE(174817)); Value t263832 = add(X_104418, Value((({ Value t263829 = element(get(get(self, NM(171), SITE(174818)), NM(1058), SITE(174819)), n3_104412); (num(t263829) - (num(get(self, NM(4), SITE(174820))) / 2.0)); }) * 0.012))); Value t263833 = add(Y_104419, Value(3.0)); double t263834 = (num(w_104415) * num(k_104420)); double t263835 = ({ double t263830 = (num(d_104416) * num(k_104420)); (t263830 * G.F5_5340); }); f1760(t263831, t263832, t263833, Value(t263834), Value(t263835), listed({Value(18.0), Value(9.0), Value(4.0)}), al_104417); });
return undefined;
}
// one8 167562
Value f20028(Value p_105145, double w_105141, double h4_105142, Value k_105139, Value q2_105138) { 
return ({ const Value t265533 = p_105145; ({ const Value t265534[] = {Value((w_105141 / 2.0)), Value((h4_105142 - (0.06 * num(k_105139)))), Value(function(w20029, "", 1, {q2_105138}, 2))}; invoke(t265533, NM(53), SITE(175873), t265534, uint32_t(3)); }); });
}
// function 167807
Value w20060(const Call& c) { Globals& G = *now_; (void)c;     Value p3_105237 = c[0]; 
return ({ const Value t265814 = p3_105237; ({ const Value t265815[] = {Value(0.003), Value((-0.085)), Value(0.054), Value(0.085), TX(3994), G.INK20_5408, Value(0.0), Value(0.004)}; invoke(t265814, NM(126), SITE(175981), t265815, uint32_t(8)); }); });
}
// lock 168188
Value w20125(const Call& c) { (void)c;     Value q2_105398 = c[0]; 
return made(SHAPE(2753), {Value(5.0), Value(0.2), Value(8.4), listed({Value(54.0), Value(60.0), Value(84.0)}), listed({listed({Value(0.0), TX(4421), Value((-10.0)), Value(0.7), Value(0.3)}), listed({Value(0.5), TX(4408), Value((-3.0)), Value(0.3)}), listed({Value(3.4), TX(4416), Value((-9.0)), Value(0.5)}), listed({Value(6.6), TX(4379), Value((-17.0)), Value(0.9), Value(0.95)})}), Value(function(w20126, "torch", 1, {}, 2)), Value(function(w20127, "back", 3, {}, 2)), Value(function(w20130, "live", 0, {}, 2))});
}
// function 168268
Value w20137(const Call& c) { Globals& G = *now_; (void)c;     Value p2_105439 = c[0]; 
(void)({ const Value t266325 = p2_105439; ({ const Value t266326[] = {Value(0.32), Value(0.4), Value(0.5)}; invoke(t266325, NM(315), SITE(176194), t266326, uint32_t(3)); }); });
(void)({ const Value t266327[] = {p2_105439, Value(1.0)}; call(G.lying_1502, undefined, t266327, uint32_t(2)); });
return undefined;
}
// doomshed 168530
Value w20184(const Call& c) { Globals& G = *now_; (void)c;     Value q2_105549 = c[0]; 
bool T4_105550 = equal(get(q2_105549, NM(1928), SITE(176320)), TX(1285)); const Value t266713 = listOf(({ const Value t266712 = ({ Value t266711 = made(SHAPE(2761), {listed({G.star_6151, Value(0.74), Value(1.0), Value(0.62), Value(1.42)}), listed({G.blown_6153, Value(0.13), Value(1.3), Value(0.42), Value(0.96)})}); element(t266711, get(q2_105549, NM(1928), SITE(176321))); }); truthy(t266712) ? t266712 : listed({G.v10_6867, Value(0.13), Value(1.35), Value(0.42), Value(0.62)}); })); Value draw4_105551 = element(t266713, 0.0); Value y02_105552 = element(t266713, 1.0); Value big3_105553 = element(t266713, 2.0); Value bw_105554 = element(t266713, 3.0); Value bh_105555 = element(t266713, 4.0); double foot8_105556 = (equal(get(q2_105549, NM(1928), SITE(176322)), TX(2585)) ? 0.02 : 0.13);
return made(SHAPE(2762), {Value(7.6), Value(0.22), Value(8.8), listed({Value(124.0), Value(116.0), Value(116.0)}), listed({listed({Value(3.5), Value(1.4), Value(3.4), Value(2.2), listed({Value(255.0), Value(218.0), Value(158.0)}), Value(0.9)})}), (T4_105550 ? listed({listed({Value(0.6), TX(6824), Value((-15.0)), Value(0.1), Value(0.8)}), listed({Value(3.2), TX(3937), Value((-8.0)), Value(0.5)}), listed({Value(5.0), TX(4404), Value((-8.0)), Value(0.2)})}) : listed({listed({Value(0.8), TX(4404), Value((-8.0)), Value(0.2)}), listed({Value(2.6), TX(468), Value((-2.0)), Value(0.5)}), listed({Value(3.6), TX(468), Value((-5.0)), Value(0.6)})})), Value(function(w20185, "back", 3, {Value(T4_105550)}, 2)), Value(function(w20186, "live", 2, {q2_105549, Value(T4_105550), y02_105552, draw4_105551, big3_105553, Value(foot8_105556), bw_105554, bh_105555}, 2)), Value(function(w20192, "over", 1, {}, 2))});
}
// photo 168627
Value w20198(const Call& c) { (void)c;     Value q2_105586 = c[0]; 
return made(SHAPE(2763), {Value(1.5), Value(0.0), Value(7.0), listed({Value(240.0), Value(228.0), Value(204.0)}), listed({listed({Value(0.4), Value(1.8), Value(0.3), Value(0.0)}), listed({Value(1.1), Value(1.24), Value(0.19), Value(0.0)}), listed({Value(2.3), Value(0.28), Value(0.2), Value(0.0)}), listed({Value(2.7), Value(0.3), Value(0.24), Value(0.0)}), listed({Value(3.6), Value(0.9), Value(0.3), TX(17487)}), listed({Value(4.1), Value(1.115), Value(0.27), TX(17487)}), listed({Value(4.35), Value(1.115), Value(0.13), TX(17487)}), listed({Value(4.65), Value(0.87), Value(0.12), TX(17487)}), listed({Value(4.95), Value(0.865), Value(0.265), TX(17487)}), listed({Value(5.2), Value(1.11), Value(0.28), TX(17487)}), listed({Value(6.2), Value(1.8), Value(0.32), TX(17487)})}), listed({listed({Value(1.1), TX(693), Value(2.0), Value(0.7)}), listed({Value(1.7), TX(693), Value(0.0), Value(0.4)}), listed({Value(4.1), TX(4520), Value((-1.0)), Value(0.7), Value(0.0), Value(5.2)}), listed({Value(0.3), TX(4403), Value((-11.0)), Value(0.1)})}), Value(function(w20199, "back", 1, {}, 2)), Value(function(w20201, "live", 2, {}, 2))});
}
// back 169424
Value w20299(const Call& c) { Globals& G = *now_; (void)c;     Value p_105964 = c[0]; Value w_105965 = c[1]; Value h4_105966 = c[2]; 
(void)({ const Value t267633[] = {p_105964, w_105965, h4_105966, listed({TX(17624), TX(17625)}), made(SHAPE(2774), {TX(17577)})}; call(G.room6_5492, undefined, t267633, uint32_t(5)); });
(void)({ const Value t267634[] = {p_105964, Value((-0.1)), add(w_105965, Value(0.2)), Value(1.0), TX(17625), Value(0.2)}; call(G.planks3_5439, undefined, t267634, uint32_t(6)); });
(void)({ const Value t267635 = p_105964; ({ const Value t267636[] = {Value((-0.1)), Value(0.98), add(w_105965, Value(0.2)), Value(0.05), TX(17577)}; invoke(t267635, NM(126), SITE(176841), t267636, uint32_t(5)); }); });
(void)({ const Value t267637 = p_105964; ({ const Value t267638[] = {Value(0.35), Value(1.2), Value(3.4), Value(1.1), ({ const Value t267639 = p_105964; ({ const Value t267640[] = {Value(0.0), Value(1.2), Value(0.0), Value(2.3), listed({Value(0.0), TX(17626)}), listed({Value(1.0), TX(17627)})}; invoke(t267639, NM(236), SITE(176842), t267640, uint32_t(6)); }); }), TX(17577), Value(0.0), Value(0.07)}; invoke(t267637, NM(126), SITE(176843), t267638, uint32_t(8)); }); });
for (Walk t267641(listed({Value(1.48), Value(2.62)})); t267641.next();) { Value a2_105967 = t267641.now();
(void)({ const Value t267642 = p_105964; ({ const Value t267643[] = {a2_105967, Value(1.2), Value(0.06), Value(1.1), TX(17577), Value(0.0)}; invoke(t267642, NM(126), SITE(176844), t267643, uint32_t(6)); }); });
}
{ double i_105968 = 0.0;
for (; (i_105968 < 9.0); (i_105968 = (i_105968 + 1.0))) {
(void)({ const Value t267645 = p_105964; ({ const Value t267646[] = {Value((0.6 + (i_105968 * 0.36))), Value((1.46 + (0.05 * num(({ const Value t267647[] = {Value(i_105968)}; call(G.sin11_5466, undefined, t267647, uint32_t(1)); }))))), Value(0.022), TX(4118), Value(0.0)}; invoke(t267645, NM(112), SITE(176845), t267646, uint32_t(5)); }); });
} }
(void)({ const Value t267648 = p_105964; ({ const Value t267649[] = {Value(0.42), Value(1.24), Value(3.26), Value(0.12), TX(17628), Value(0.0)}; invoke(t267648, NM(126), SITE(176846), t267649, uint32_t(6)); }); });
(void)({ const Value t267650[] = {p_105964, Value(0.9), Value(2.3)}; call(G.table9_5489, undefined, t267650, uint32_t(3)); });
(void)({ const Value t267651 = p_105964; ({ const Value t267652[] = {Value(1.2), Value(0.74), Value(function(w20300, "", 1, {}, 2))}; invoke(t267651, NM(431), SITE(176847), t267652, uint32_t(3)); }); });
(void)({ const Value t267653 = p_105964; ({ const Value t267654[] = {Value(3.95), Value(0.0), Value(0.85), Value(2.0), TX(1670)}; invoke(t267653, NM(126), SITE(176848), t267654, uint32_t(5)); }); });
(void)({ const Value t267655 = p_105964; ({ const Value t267656[] = {Value(4.06), Value(1.0), Value(0.03), TX(16814)}; invoke(t267655, NM(112), SITE(176849), t267656, uint32_t(4)); }); });
(void)({ const Value t267657 = p_105964; ({ const Value t267658[] = {Value(4.02), Value(1.45), Value(0.7), Value(0.32), TX(17564)}; invoke(t267657, NM(126), SITE(176850), t267658, uint32_t(5)); }); });
(void)({ const Value t267659 = p_105964; ({ const Value t267660[] = {TX(17629), Value(4.37), Value(1.62), Value(0.1), TX(17174)}; invoke(t267659, NM(122), SITE(176851), t267660, uint32_t(5)); }); });
(void)({ const Value t267661 = p_105964; ({ const Value t267662[] = {TX(17630), Value(4.37), Value(1.5), Value(0.075), TX(3823)}; invoke(t267661, NM(122), SITE(176852), t267662, uint32_t(5)); }); });
return undefined;
}
// pier 170198
Value w20435(const Call& c) { (void)c;      
return made(SHAPE(1036), {Value(8.0), Value(0.6), listed({Value(92.0), Value(98.0), Value(126.0)}), listed({listed({Value(4.0), Value(2.0), Value(3.6), Value(2.6), listed({Value(255.0), Value(214.0), Value(150.0)}), Value(0.5)}), listed({Value(1.0), Value(1.0), Value(2.0), Value(1.2), listed({Value(255.0), Value(226.0), Value(176.0)}), Value(0.25)})}), listed({listed({Value(0.4), TX(817), Value((-12.0)), Value(0.3), Value(0.7)}), listed({Value(3.0), TX(17819), Value((-40.0)), Value(0.5)}), listed({Value(2.6), TX(17820), Value((-26.0)), Value(0.9), Value(0.9)})}), Value(function(w20436, "back", 3, {}, 2)), Value(function(w20437, "live", 3, {}, 2)), Value(function(w20438, "over", 2, {}, 2))});
}
// tapehands 170477
Value w20484(const Call& c) { Globals& G = *now_; (void)c;     Value q2_106434 = c[0]; 
return ({ const Value t269052[] = {Value(0.86), Value(0.0), Value(function(w20485, "", 3, {}, 2)), made(SHAPE(2824), {listed({Value(168.0), Value(150.0), Value(160.0)}), listed({listed({Value(0.44), Value(0.3), Value(0.5), Value(0.4), listed({Value(255.0), Value(206.0), Value(160.0)}), Value(0.35)})}), listed({listed({Value(0.8), TX(3937), Value((-14.0)), Value(0.5)}), listed({Value(2.0), TX(17804), Value((-20.0)), Value(0.1), Value(0.8)})}), Value(function(w20486, "live", 3, {}, 2))})}; call(G.FLAT2_5506, undefined, t269052, uint32_t(4)); });
}
// constructor 171411
Value w20666(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_107007 = c[0]; Value app_107008 = c[1]; 
(void)({ const Value t270503 = el2_107007; set(self, NM(324), t270503, SITE(178272)); t270503; });
(void)({ const Value t270504 = app_107008; set(self, NM(3526), t270504, SITE(178273)); t270504; });
Value h4_107009 = get(app_107008, NM(230), SITE(178274)); Value b_107010 = ({ const Value t270507 = ({ const Value t270505 = global(NM(5), SITE(178275)); ({ const Value t270506[] = {TX(16841)}; invoke(t270505, NM(39), SITE(178276), t270506, uint32_t(1)); }); }); set(self, NM(82), t270507, SITE(178277)); t270507; });
(void)({ const Value t270508 = h4_107009; set(self, NM(182), t270508, SITE(178278)); t270508; });
(void)({ const Value t270509 = TX(18060); set(b_107010, NM(2348), t270509, SITE(178279)); t270509; });
(void)({ const Value t270510 = TX(18061); set(b_107010, NM(2352), t270510, SITE(178280)); t270510; });
(void)({ const Value t270512 = ({ const Value t270511[] = {app_107008, TX(18062), Value(0.62)}; construct(G.StoryArt_5528, t270511, uint32_t(3)); }); set(self, NM(1393), t270512, SITE(178281)); t270512; });
(void)({ const double t270513 = (-1.0); set(get(get(self, NM(1393), SITE(178282)), NM(82), SITE(178283)), NM(4023), Value(t270513), SITE(178284)); t270513; });
(void)({ const Value t270514 = b_107010; ({ const Value t270515[] = {get(get(self, NM(1393), SITE(178285)), NM(82), SITE(178286))}; invoke(t270514, NM(2347), SITE(178287), t270515, uint32_t(1)); }); });
(void)({ const Value t270517 = ({ const Value t270516[] = {app_107008, TX(18063), Value(0.4)}; construct(G.StoryArt_5528, t270516, uint32_t(3)); }); set(self, NM(3827), t270517, SITE(178288)); t270517; });
(void)({ const bool t270518 = true; set(get(self, NM(3827), SITE(178289)), NM(1728), Value(t270518), SITE(178290)); t270518; });
(void)({ const Value t270521 = ({ const Value t270519 = b_107010; ({ const Value t270520[] = {TX(13431)}; invoke(t270519, NM(2370), SITE(178291), t270520, uint32_t(1)); }); }); set(self, NM(1938), t270521, SITE(178292)); t270521; });
(void)({ const Value t270524 = ({ const Value t270522 = b_107010; ({ const Value t270523[] = {TX(18064)}; invoke(t270522, NM(2370), SITE(178293), t270523, uint32_t(1)); }); }); set(self, NM(2087), t270524, SITE(178294)); t270524; });
(void)({ const Value t270527 = ({ const Value t270525 = b_107010; ({ const Value t270526[] = {TX(18065)}; invoke(t270525, NM(2370), SITE(178295), t270526, uint32_t(1)); }); }); set(self, NM(188), t270527, SITE(178296)); t270527; });
(void)({ const Value t270530 = ({ const Value t270528 = b_107010; ({ const Value t270529[] = {TX(18066)}; invoke(t270528, NM(2370), SITE(178297), t270529, uint32_t(1)); }); }); set(self, NM(7), t270530, SITE(178298)); t270530; });
(void)({ const Value t270531 = b_107010; ({ const Value t270532[] = {TX(4408), Value(function(w20667, "", 1, {self}, 2))}; invoke(t270531, NM(2355), SITE(178299), t270532, uint32_t(2)); }); });
return self;
}
// function 172117
Value w20788(const Call& c) { Globals& G = *now_; (void)c;     const Value t271595 = listOf(c[0]); Value a2_107232 = element(t271595, 0.0); Value b_107233 = element(t271595, 1.0); 
return glue({TX(18087), ({ const Value t271596[] = {a2_107232}; call(G.h3_5539, undefined, t271596, uint32_t(1)); }), TX(13855), ({ const Value t271597[] = {b_107233}; call(G.h3_5539, undefined, t271597, uint32_t(1)); }), TX(18190)});
}
// function 172153
Value w20810(const Call& c) { (void)c;     Value g_107282 = c[0]; 
return get(g_107282, NM(1952), SITE(179715));
}
// function 172161
Value w20814(const Call& c) { (void)c;     Value c2_107289 = c[0]; 
return Value((equal(({ Value t271827; t271827 = ({ const Value t271828 = get(c2_107289, NM(922), SITE(179719)); if (t271828.none()) goto L271826; element(t271828, 0.0); }); L271826: t271827; }), TX(2630)) && !truthy(get(c2_107289, NM(854), SITE(179720)))));
}
// function 172415
Value w20919(const Call& c) { Globals& G = *now_; (void)c;     Value c2_107505 = c[0]; 
return ({ Value t272531 = G.cars5_5557; element(t272531, get(c2_107505, NM(110), SITE(180399))); });
}
// handUp 173486
Value w21011(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.pulled_5672 = false);
if (((!truthy(G.handOff_5669) && !G.handSelf_5670) && (({ Value t273240 = ({ const Value t273239 = global(NM(1028), SITE(181112)); invoke(t273239, NM(939), SITE(181113), nullptr, uint32_t(0)); }); (num(t273240) - num(G.handAt_5668)); }) > 350.0))) {
(void)({ const Value t273241[] = {Value(false)}; call(G.hand6_5671, undefined, t273241, uint32_t(1)); });
}
return undefined;
}
// function 173648
Value w21034(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.keyT_5707 = Value(0.0));
(void)({ const Value t273370[] = {Value(true)}; call(G.crank6_5721, undefined, t273370, uint32_t(1)); });
return undefined;
}
// function 174130
Value w21133(const Call& c) { Globals& G = *now_; (void)c;     Value l_107746 = c[0]; Value n3_107747 = c[1]; 
return glue({TX(18584), n3_107747, TX(4840), (equal(n3_107747, get(G.S36_5579, NM(422), SITE(181629))) ? TX(2415) : TX(2)), TX(18068), get(l_107746, NM(64), SITE(181630)), (truthy(({ const bool t273762 = equal(n3_107747, get(G.S36_5579, NM(422), SITE(181631))); !t273762 ? Value(t273762) : lengthOf(({ const Value t273761[] = {n3_107747, call(G.ruled2_5652, undefined, nullptr, uint32_t(0))}; call(G.changed_4007, undefined, t273761, uint32_t(2)); }), SITE(181632)); })) ? TX(18585) : TX(2)), TX(14314), get(l_107746, NM(48), SITE(181633)), TX(18202)});
}
// function 174189
Value w21173(const Call& c) { Globals& G = *now_; (void)c;     const Value t274049 = listOf(c[0]); Value w2_107812 = element(t274049, 0.0); Value q2_107813 = element(t274049, 1.0); 
return glue({TX(18087), element(({ const Value t274050 = q2_107813; ({ const Value t274051[] = {regex(TX(18747), "")}; invoke(t274050, NM(20), SITE(181908), t274051, uint32_t(1)); }); }), 0.0), TX(197), ({ const Value t274052[] = {w2_107812}; call(G.way2_5804, undefined, t274052, uint32_t(1)); }), TX(2694)});
}
// function 174880
Value w21308(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.togThree_5758, undefined, nullptr, uint32_t(0));
}
// function 175784
Value w21380(const Call& c) { Globals& G = *now_; (void)c;   const Value e_108000 = c.fn->held_()[0];   
return ({ const Value t274935[] = {get(e_108000, NM(629), SITE(182717))}; call(G.take2_5892, undefined, t274935, uint32_t(1)); });
}
// function 175802
Value w21382(const Call& c) { (void)c;     Value w_108002 = c[0]; 
Value f3_108003 = ({ const Value t274965[] = {TX(18966), glue({TX(18967), ({ const Value t274966[] = {add(add(TX(18968), w_108002), TX(18969)), TX(13391)}; construct(global(NM(3257), SITE(182748)), t274966, uint32_t(2)); }), TX(21)}), made(SHAPE(2915), {w_108002})}; construct(global(NM(4079), SITE(182749)), t274965, uint32_t(3)); });
(void)({ const Value t274967 = get(global(NM(4078), SITE(182750)), NM(3992), SITE(182751)); ({ const Value t274968[] = {f3_108003}; invoke(t274967, NM(232), SITE(182752), t274968, uint32_t(1)); }); });
return ({ const Value t274969 = f3_108003; invoke(t274969, NM(570), SITE(182753), nullptr, uint32_t(0)); });
}
void endOf49() {}
extern const Place PLACES49[] = {{(const void*)w90, "leafwork.js:18 function"},
{(const void*)f170, "form.js:58 onto"},
{(const void*)w195, "germanyview.js:106 function"},
{(const void*)f203, "germanyview.js:113 has9"},
{(const void*)f232, "alpsview.js:14 r"},
{(const void*)f240, "alpsview.js:27 Y"},
{(const void*)w285, "germanyland.js:119 function"},
{(const void*)f375, "road.js:32 next3"},
{(const void*)f435, "road.js:208 list5"}, {(const void*)w435, "road.js:208 list5"},
{(const void*)f464, "roadfine.js:63 rider"},
{(const void*)f478, "roadcars.js:89 shine"},
{(const void*)w572, "figure.js:207 melon"},
{(const void*)f660, "fauna.js:157 ear"},
{(const void*)f681, "fauna.js:196 limbs2"},
{(const void*)w708, "wildkin.js:17 ring"},
{(const void*)f737, "roadbeasts.js:42 beast"}, {(const void*)w737, "roadbeasts.js:42 beast"},
{(const void*)f883, "restplace.js:72 house"}, {(const void*)w883, "restplace.js:72 house"},
{(const void*)w917, "stationlocal.js:60 function"},
{(const void*)g1035, "stationlocal.js:131 function"}, {(const void*)w1035, "stationlocal.js:131 function"},
{(const void*)g1065, "stationlocal.js:149 function"}, {(const void*)w1065, "stationlocal.js:149 function"},
{(const void*)g1073, "stationlocal.js:158 function"}, {(const void*)w1073, "stationlocal.js:158 function"},
{(const void*)g1094, "stationwild.js:10 panic"}, {(const void*)w1094, "stationwild.js:10 panic"},
{(const void*)w1163, "stationwild.js:39 function"},
{(const void*)w1172, "stationwild.js:44 function"},
{(const void*)g1190, "stationwild.js:55 function"}, {(const void*)w1190, "stationwild.js:55 function"},
{(const void*)w1245, "stationrest.js:16 function"},
{(const void*)g1252, "stationrest.js:45 function"}, {(const void*)w1252, "stationrest.js:45 function"},
{(const void*)w1612, "carart.js:1290 function"},
{(const void*)w1615, "carart.js:1297 function"},
{(const void*)w1627, "carart.js:1301 function"},
{(const void*)f1672, "carart.js:1431 through"},
{(const void*)f1674, "carart.js:1431 ring6"},
{(const void*)f1715, "leaf.js:8 clean"},
{(const void*)f1731, "clouds.js:193 h4"},
{(const void*)f1738, "clouds.js:227 halo"},
{(const void*)f1920, "roadpaint.js:90 on13"}, {(const void*)w1920, "roadpaint.js:90 on13"},
{(const void*)f1946, "light.js:122 grey_"},
{(const void*)f1964, "lightview.js:26 halo2"},
{(const void*)w2073, "roadview.js:451 function"},
{(const void*)f2092, "roadview.js:491 put6"}, {(const void*)w2092, "roadview.js:491 put6"},
{(const void*)w2263, "roadview.js:263 function"},
{(const void*)f2411, "nevadaview.js:109 over7"}, {(const void*)w2411, "nevadaview.js:109 over7"},
{(const void*)w2432, "nevadaview.js:130 function"},
{(const void*)f2462, "nevadaland.js:47 at14"},
{(const void*)w2530, "nevadaland.js:169 function"},
{(const void*)f2675, "stalls.js:43 sack2"},
{(const void*)f2721, "asiaview.js:114 terraces"},
{(const void*)w2740, "asiaview.js:137 function"},
{(const void*)f2791, "asiaplaces.js:57 ranks"},
{(const void*)f2870, "africaplaces.js:108 r"}, {(const void*)w2870, "africaplaces.js:108 r"},
{(const void*)f2900, "floridaview.js:92 done2"},
{(const void*)w2938, "floridaview.js:342 function"},
{(const void*)f2979, "floridaplaces.js:126 at14"},
{(const void*)f2980, "floridaplaces.js:128 band5"},
{(const void*)w3007, "moonlock.js:48 function"},
{(const void*)f3023, "moonstamp.js:38 make6"},
{(const void*)f3075, "mooncity.js:70 r"}, {(const void*)w3075, "mooncity.js:70 r"},
{(const void*)w3078, "mooncity.js:82 function"},
{(const void*)w3090, "mooncity.js:97 function"},
{(const void*)w3586, "japansights.js:56 function"},
{(const void*)f3619, "japanplaces.js:11 X"},
{(const void*)f3908, "stop.js:53 x"},
{(const void*)f4053, "form3.js:192 e"},
{(const void*)f4093, "houses.js:40 yard"},
{(const void*)w4135, "storypeople.js:21 kiosk"},
{(const void*)w4175, "meet.js:42 function"},
{(const void*)f4212, "meet.js:103 paint4"},
{(const void*)w4318, "skin.js:13 front"},
{(const void*)f4405, "solid.js:43 wideH"}, {(const void*)w4405, "solid.js:43 wideH"},
{(const void*)f4430, "solid.js:64 prof"},
{(const void*)f4460, "solid.js:76 sheetOf2"},
{(const void*)w4461, "solid.js:76 function"},
{(const void*)f4522, "solid.js:133 P14"},
{(const void*)f4552, "traffic.js:22 who2"},
{(const void*)f4651, "moonview.js:32 put6"},
{(const void*)f4680, "room.js:79 outline2"},
{(const void*)w4745, "order.js:10 function"},
{(const void*)w4750, "order.js:12 function"},
{(const void*)w4845, "builder.js:119 function"},
{(const void*)w4906, "builder.js:59 function"},
{(const void*)f4985, "career.js:255 needs"}, {(const void*)w4985, "career.js:255 needs"},
{(const void*)w5046, "career.js:424 function"},
{(const void*)w5099, "career.js:718 function"},
{(const void*)f5221, "shopcal.js:10 floor9"},
{(const void*)f5494, "shophome.js:53 sh3"}, {(const void*)w5494, "shophome.js:53 sh3"},
{(const void*)w5556, "shopshed.js:17 function"},
{(const void*)w5634, "shopshed.js:208 function"},
{(const void*)w5757, "shoppaint.js:67 function"},
{(const void*)w5772, "shopacts.js:36 at"},
{(const void*)w5792, "shopacts.js:56 function"},
{(const void*)w5903, "shopdeal.js:88 at"},
{(const void*)w5967, "shopbig.js:74 function"},
{(const void*)f5979, "tin.js:23 add10"},
{(const void*)f6009, "main.js:36 howFar"},
{(const void*)w6125, "units.js:24 fuel"},
{(const void*)f6202, "draw.js:186 at14"},
{(const void*)w6239, "draw.js:256 function"},
{(const void*)w6329, "dials2.js:193 live"},
{(const void*)w6430, "dials2.js:432 back"},
{(const void*)w6447, "dials.js:24 pump"},
{(const void*)w6466, "dials.js:65 star"},
{(const void*)w6486, "dials.js:88 bowl"},
{(const void*)w6642, "dials.js:396 function"},
{(const void*)w6724, "dials.js:523 function"},
{(const void*)f6811, "clocks.js:206 half5"},
{(const void*)w6832, "clocks.js:224 constructor"},
{(const void*)w6872, "clocks.js:301 function"},
{(const void*)w7005, "motion.js:120 open11"},
{(const void*)w7008, "motion.js:132 edges"},
{(const void*)w7030, "townfolk.js:29 placeNear"},
{(const void*)w7165, "germanyview.js:81 river"},
{(const void*)w7234, "germanydom.js:20 lit3"},
{(const void*)w7296, "alpsview.js:37 function"},
{(const void*)w7298, "alpsview.js:39 farm"},
{(const void*)f7301, "alpsview.js:41 q2"},
{(const void*)w7590, "germanylittles.js:5 cyc"},
{(const void*)w7652, "germanylittles.js:109 roadworks"},
{(const void*)w7667, "europe.js:23 birch"},
{(const void*)w7728, "roadcars.js:132 rgba"},
{(const void*)w7776, "roadfast.js:20 function"},
{(const void*)w7777, "roadfast.js:23 good"},
{(const void*)w7831, "roadclose.js:46 other"},
{(const void*)w7882, "roadroom.js:18 nose"},
{(const void*)w7926, "roadhand.js:39 when"},
{(const void*)f7932, "roadhand.js:52 ok2"},
{(const void*)w8000, "traffic.js:66 night"},
{(const void*)w8007, "traffic.js:89 function"},
{(const void*)w8065, "figure.js:40 siteat"},
{(const void*)w8067, "figure.js:43 sip"},
{(const void*)w8148, "figure.js:124 board"},
{(const void*)w8180, "fauna.js:114 seedOf"},
{(const void*)w8193, "wildkin.js:11 furry"},
{(const void*)w8204, "wildkin.js:137 macaque"},
{(const void*)w8251, "roadside.js:64 kerb"},
{(const void*)w8334, "stationroom.js:54 busy3"},
{(const void*)w8413, "restplace.js:59 reach3"},
{(const void*)g8503, "stationplays.js:86 roll4"}, {(const void*)w8503, "stationplays.js:86 roll4"},
{(const void*)w8522, "stationplays.js:99 when"},
{(const void*)w8653, "stationlife.js:125 function"},
{(const void*)w8777, "stationlife.js:262 bag"},
{(const void*)w8803, "stationlife.js:266 dust"},
{(const void*)w8837, "africabeasts.js:5 P9"},
{(const void*)f8862, "roadherd.js:40 see3"},
{(const void*)w9025, "shopwrecks.js:1 star"},
{(const void*)w9068, "shopthings.js:1 mug"},
{(const void*)w9091, "roadage.js:45 function"},
{(const void*)w9522, "shopthings.js:81 gearbox"},
{(const void*)w9544, "shopthings.js:106 function"},
{(const void*)w9614, "shopwrecks.js:78 function"},
{(const void*)w9624, "shopwrecks.js:88 function"},
{(const void*)w9782, "roadview.js:126 function"},
{(const void*)w9878, "alpsvillage.js:16 over5"},
{(const void*)w9947, "alpsland.js:29 function"},
{(const void*)w9983, "alpsregions.js:14 species"},
{(const void*)w10053, "alps.js:4 day3"},
{(const void*)w10089, "nevadaview.js:9 pane2"},
{(const void*)w10180, "nevadaview.js:249 cowboy"},
{(const void*)w10193, "nevadaview.js:265 longhorns"},
{(const void*)w10315, "nevadaland.js:182 placed3"},
{(const void*)w10465, "nevadasights.js:112 function"},
{(const void*)w10526, "nevadalittles.js:14 manAt"},
{(const void*)w10546, "nevadalittles.js:35 streamliner"},
{(const void*)w10757, "africaplants.js:5 lobe"},
{(const void*)w10813, "africaplants.js:32 protea"},
{(const void*)w10844, "africalittles.js:33 elephants"},
{(const void*)w10864, "africalittles.js:43 each"},
{(const void*)w10876, "africalittles.js:48 function"},
{(const void*)w10942, "africaview.js:12 flatWater"},
{(const void*)w11071, "africamarket.js:12 function"},
{(const void*)w11203, "asiaview.js:214 function"},
{(const void*)w11205, "asiaview.js:224 stilts"},
{(const void*)w11216, "asiaview.js:252 function"},
{(const void*)w11227, "asiaview.js:276 fleet"},
{(const void*)w11232, "asiaview.js:287 function"},
{(const void*)w11286, "asiaview.js:369 lantern"},
{(const void*)w11353, "asiaplaces.js:183 hillvilla"},
{(const void*)w11384, "asiaplaces.js:214 monkeybridge"},
{(const void*)w11416, "africaplaces.js:7 P02"},
{(const void*)w11496, "africaplaces.js:182 wonderhouse"},
{(const void*)w11585, "africa.js:102 species"},
{(const void*)w11637, "asiabazaar.js:30 flowers"},
{(const void*)w11641, "asiabazaar.js:32 function"},
{(const void*)w11645, "asiabazaar.js:35 function"},
{(const void*)w11735, "floridaview.js:14 park"},
{(const void*)w11765, "floridaview.js:63 share3"},
{(const void*)w11802, "floridaview.js:176 function"},
{(const void*)w11814, "floridaview.js:189 function"},
{(const void*)w11957, "floridaplaces.js:147 megayacht"},
{(const void*)w12127, "floridacity.js:44 function"},
{(const void*)w12291, "moonstamp.js:78 crystal"},
{(const void*)w12322, "moontown.js:45 old"},
{(const void*)w12396, "mooncity.js:7 lampDay"},
{(const void*)f12403, "mooncity.js:15 wall4"},
{(const void*)f12411, "mooncity.js:16 half5"},
{(const void*)w12425, "mooncity.js:87 PLANTER"},
{(const void*)w12433, "mooncity.js:123 more"},
{(const void*)w12453, "mooncity.js:239 function"},
{(const void*)w12478, "moonlockview.js:11 role"},
{(const void*)w12685, "japankit.js:15 nanohana"},
{(const void*)w12705, "japankit.js:42 eve3"},
{(const void*)w12723, "japankit.js:80 rope"},
{(const void*)w12748, "japankit.js:105 function"},
{(const void*)w12864, "japanplaces.js:36 dam"},
{(const void*)w12886, "japanplaces.js:55 function"},
{(const void*)w12897, "japanplaces.js:68 brewery"},
{(const void*)w12986, "japanlittles.js:74 fireflies"},
{(const void*)w12993, "japanlittles.js:81 tanukis"},
{(const void*)w13021, "japanlittles.js:107 function"},
{(const void*)w13022, "japanlittles.js:109 rickshaw"},
{(const void*)w13038, "japanlittles.js:126 greensign"},
{(const void*)w13059, "japanlittles.js:146 snowpoles"},
{(const void*)w13125, "japan.js:65 species"},
{(const void*)w13185, "stamps.js:41 sheetOf"},
{(const void*)w13241, "rails.js:51 mix33"},
{(const void*)w13365, "sites.js:131 rail"},
{(const void*)w13378, "sites.js:141 function"},
{(const void*)w13583, "moon.js:87 hall"},
{(const void*)w13768, "moon.js:224 F6"},
{(const void*)w13845, "meet.js:1 chute"},
{(const void*)w13907, "lines.js:14 hang"},
{(const void*)w13937, "scene.js:29 constructor"},
{(const void*)w14291, "skin.js:8 round8"},
{(const void*)w14424, "traffic.js:258 lid"},
{(const void*)w14425, "traffic.js:258 face"},
{(const void*)w14433, "traffic.js:268 back"},
{(const void*)w14617, "traffic.js:588 function"},
{(const void*)f14653, "traffic.js:642 g"},
{(const void*)w14761, "eight.js:630 dash"},
{(const void*)w14806, "young.js:35 hat2"},
{(const void*)w14920, "street.js:266 rear"},
{(const void*)w14937, "street.js:416 function"},
{(const void*)w15071, "cars3.js:238 front"},
{(const void*)w15129, "cars2.js:327 draw"},
{(const void*)w15146, "groupc.js:9 T44"},
{(const void*)f15207, "hoods.js:64 D9"},
{(const void*)w15240, "hoods.js:102 draw"},
{(const void*)w15332, "maker.js:33 function"},
{(const void*)w15351, "mirror.js:21 function"},
{(const void*)w15492, "others.js:40 function"},
{(const void*)w15503, "others.js:52 function"},
{(const void*)w15575, "view.js:31 settle"},
{(const void*)w15677, "room.js:45 gap"},
{(const void*)w15796, "cab.js:23 function"},
{(const void*)w15845, "glass.js:18 function"},
{(const void*)w15950, "scene.js:281 reset"},
{(const void*)w16166, "strip.js:35 mood"},
{(const void*)f16180, "strip.js:80 side7"},
{(const void*)w16223, "profile.js:12 function"},
{(const void*)w16258, "garage.js:43 car"},
{(const void*)w16270, "garage.js:63 function"},
{(const void*)w16277, "garage.js:71 done2"},
{(const void*)w16361, "crowd.js:231 function"},
{(const void*)w16398, "crowd.js:282 function"},
{(const void*)w16480, "surroundlife.js:77 function"},
{(const void*)w16621, "surroundlife.js:210 function"},
{(const void*)w16724, "surround.js:123 function"},
{(const void*)w16767, "surround.js:163 function"},
{(const void*)w16774, "surround.js:165 function"},
{(const void*)w16830, "surround.js:246 dogs"},
{(const void*)w16997, "radio.js:52 build"},
{(const void*)w17003, "announcer.js:23 function"},
{(const void*)w17090, "announcer.js:104 function"},
{(const void*)w17096, "announcer.js:112 function"},
{(const void*)w17124, "stage.js:28 step"},
{(const void*)w17140, "stage.js:75 function"},
{(const void*)w17203, "venue.js:43 function"},
{(const void*)w17231, "venue.js:89 function"},
{(const void*)f17246, "venue.js:108 lamp8"},
{(const void*)w17331, "roadaid.js:8 clamp24"},
{(const void*)w17405, "tour.js:107 function"},
{(const void*)w17417, "tour.js:154 thirsty"},
{(const void*)w17520, "rumble.js:10 can"},
{(const void*)w17611, "story.js:151 none"},
{(const void*)w17625, "story.js:180 none"},
{(const void*)w17648, "story.js:229 lines"},
{(const void*)w17694, "story.js:300 tease"},
{(const void*)w17792, "story.js:474 function"},
{(const void*)w17818, "story.js:514 function"},
{(const void*)w17859, "career.js:113 canHave"},
{(const void*)w17883, "career.js:202 function"},
{(const void*)w17966, "career.js:354 short"},
{(const void*)w18016, "career.js:488 ok"},
{(const void*)w18020, "career.js:489 title"},
{(const void*)w18086, "career.js:544 need2"},
{(const void*)w18115, "career.js:561 finance"},
{(const void*)w18159, "career.js:605 function"},
{(const void*)w18244, "career.js:908 summary"},
{(const void*)w18330, "career.js:1009 function"},
{(const void*)w18347, "career.js:1018 function"},
{(const void*)w18459, "careerrun.js:85 function"},
{(const void*)w18491, "shoprudy.js:6 rng2"},
{(const void*)w18518, "shoprudy.js:70 function"},
{(const void*)w18586, "shopmarta.js:45 function"},
{(const void*)w18593, "shopway.js:11 swing2"},
{(const void*)w18602, "shopway.js:22 do"},
{(const void*)w18624, "shopollie.js:1 covered"},
{(const void*)w18646, "shopunder.js:8 board7"},
{(const void*)w18696, "shopollie.js:87 mixc14"},
{(const void*)w18770, "shopollie.js:180 at"},
{(const void*)w18781, "shopollie.js:182 function"},
{(const void*)w18789, "shopollie.js:184 at"},
{(const void*)w18826, "shophome.js:1 host"},
{(const void*)w18886, "shopdrive.js:68 function"},
{(const void*)w18920, "shophome.js:35 pinion"},
{(const void*)w19014, "shophome.js:140 function"},
{(const void*)w19040, "shopshed.js:34 cheese"},
{(const void*)w19123, "shopshed.js:114 play"},
{(const void*)w19173, "shopacts.js:43 lean4"},
{(const void*)w19241, "shoplife.js:29 at"},
{(const void*)w19339, "shopvoice.js:40 function"},
{(const void*)g19378, "shopsound.js:32 some2"}, {(const void*)w19378, "shopsound.js:32 some2"},
{(const void*)w19664, "shopfilm.js:44 engine"},
{(const void*)w19824, "firstevening.js:125 veil"},
{(const void*)w19848, "firstevening.js:164 shadow"},
{(const void*)f20028, "weekcard.js:58 one8"},
{(const void*)w20060, "weekcard.js:95 function"},
{(const void*)w20125, "weekcard.js:140 lock"},
{(const void*)w20137, "weekcard.js:147 function"},
{(const void*)w20184, "weekcard.js:180 doomshed"},
{(const void*)w20198, "weekcard.js:188 photo"},
{(const void*)w20299, "storyart.js:78 back"},
{(const void*)w20435, "storyart.js:143 pier"},
{(const void*)w20484, "storyart.js:179 tapehands"},
{(const void*)w20666, "storyview.js:26 constructor"},
{(const void*)w20788, "careerview.js:165 function"},
{(const void*)w20810, "careerview.js:192 function"},
{(const void*)w20814, "careerview.js:193 function"},
{(const void*)w20919, "main.js:21 function"},
{(const void*)w21011, "main.js:261 handUp"},
{(const void*)w21034, "main.js:280 function"},
{(const void*)w21133, "main.js:364 function"},
{(const void*)w21173, "main.js:391 function"},
{(const void*)w21308, "main.js:500 function"},
{(const void*)w21380, "makerwork.js:5 function"},
{(const void*)w21382, "makerwork.js:6 function"},
{(const void*)endOf49, nullptr}};
extern const size_t PLACED49 = sizeof PLACES49 / sizeof(Place);
