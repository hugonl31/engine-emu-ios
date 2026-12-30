#include "game.hpp"
// function 9382
Value w46(const Call& c) { (void)c;   const double X_7317 = num(c.fn->held_()[0]);  Value q2_7327 = c[0]; 
return Value((std::fabs((num(get(q2_7327, NM(77), SITE(334))) - X_7317)) < 200.0));
}
// Y 10417
double f128(Value b_7941, double y_7929, double m3_7926) { 
return (y_7929 - (num(b_7941) * m3_7926));
}
Value w128(const Call& c) { (void)c; const double y_7929 = num(c.fn->held_()[0]); const double m3_7926 = num(c.fn->held_()[1]); return Value(f128(c[0], y_7929, m3_7926)); }
// has9 12130
bool f203(double i_8635, Value N8_8620, Value land_8626, Value i0_8619, Value dx_8622, Value world_8627) { 
return ((less(Value(i_8635), N8_8620, 0) && less(({ const Value t2507 = land_8626; ({ const Value t2508[] = {Value((num(add(i0_8619, Value(i_8635))) * num(dx_8622)))}; invoke(t2507, NM(63), SITE(1642), t2508, uint32_t(1)); }); }), Value(0.5), 0)) && less(({ const Value t2509 = world_8627; ({ const Value t2510[] = {Value((num(add(i0_8619, Value(i_8635))) * num(dx_8622))), Value(function(w204, "", 1, {}, 2))}; invoke(t2509, NM(302), SITE(1643), t2510, uint32_t(2)); }); }), Value(0.85), 1));
}
// function 19371
Value w347(const Call& c) { (void)c;   const Value high4_9525 = c.fn->held_()[0]; const double y_9743 = num(c.fn->held_()[1]); const Value humps_9523 = c.fn->held_()[2]; const double m3_9514 = num(c.fn->held_()[3]); const Value X_9512 = c.fn->held_()[4]; const Value E2_9520 = c.fn->held_()[5]; const Value H6_9518 = c.fn->held_()[6]; const Value G16_9519 = c.fn->held_()[7];  Value u_9745 = c[0]; 
return Value(std::fabs(num(element(f318(add(Value(y_9743), u_9745), humps_9523, m3_9514, X_9512, E2_9520, H6_9518, G16_9519), 1.0))));
}
// near13 19045
Value f374(Value id_9841, Box* N8_9444, Box* journeys9_9436, Box* JOURNEYS_9430, Box* seed2_9426) { 
double j_9842 = std::floor((num(id_9841) / num(N8_9444->v))); double i_9843 = (num(id_9841) - (j_9842 * num(N8_9444->v))); Value l_9844 = f368(Value(j_9842), journeys9_9436, JOURNEYS_9430, seed2_9426);
return (((i_9843 < 0.0) || less(Value(i_9843), lengthOf(l_9844, SITE(3183)), 3)) ? null : element(l_9844, i_9843));
}
// put6 19515
Value f415(Value s2_9955, Value p_9956, Value q2_9957, Value r_9952) { Globals& G = *now_; 
Value A3_9958 = element(G.SHAPES_233, p_9956); Value B12_9959 = element(G.SHAPES_233, q2_9957);
if (({ Value t5226 = get(A3_9958, NM(115), SITE(3348)); !equal(t5226, get(B12_9959, NM(115), SITE(3349))); })) {
(void)({ const Value t5227 = r_9952; ({ const Value t5228[] = {made(SHAPE(66), {Value((num(s2_9955) - num(({ const Value t5229[] = {p_9956, q2_9957}; call(G.taper_254, undefined, t5229, uint32_t(2)); })))), Value(1.0), get(A3_9958, NM(115), SITE(3350)), get(B12_9959, NM(115), SITE(3351))})}; invoke(t5227, NM(2), SITE(3352), t5228, uint32_t(1)); }); });
}
if (({ Value t5230 = get(A3_9958, NM(235), SITE(3353)); !equal(t5230, get(B12_9959, NM(235), SITE(3354))); })) {
(void)({ const Value t5231 = r_9952; ({ const Value t5232[] = {made(SHAPE(66), {add(s2_9955, ({ const Value t5233[] = {p_9956, q2_9957}; call(G.taper_254, undefined, t5233, uint32_t(2)); })), Value((-1.0)), get(B12_9959, NM(235), SITE(3355)), get(A3_9958, NM(235), SITE(3356))})}; invoke(t5231, NM(2), SITE(3357), t5232, uint32_t(1)); }); });
}
return undefined;
}
// step4 19612
Value f433(Value s2_10013, Value t_10014, Value at14_9486, Box* find2_9466, Box* sky2_9481, Box* windAt_9484, Box* land_9428, Box* self2_9492, Box* here3_9465, Box* seed2_9426, Box* of3_9480, Box* day0_9434, Box* journeys9_9436, Box* JOURNEYS_9430, Box* N8_9444, Box* chapters_9438, Box* build9_9462, Box* blend4_9470, Box* REG_9429, Box* EDGE6_9469) { if (missing(t_10014)) t_10014 = Value(12.0); 
Value a2_10015 = f361(s2_10013, t_10014, find2_9466, sky2_9481, windAt_9484, land_9428, self2_9492, here3_9465, seed2_9426, of3_9480, day0_9434, journeys9_9436, JOURNEYS_9430, N8_9444, chapters_9438, build9_9462, blend4_9470, REG_9429, EDGE6_9469);
return listed({get(a2_10015, NM(391), SITE(3392)), get(a2_10015, NM(40), SITE(3393)), get(a2_10015, NM(104), SITE(3394)), ({ const Value t5296 = get(a2_10015, NM(509), SITE(3395)); !t5296.none() ? t5296 : get(a2_10015, NM(488), SITE(3396)); }), get(a2_10015, NM(273), SITE(3397))});
}
Value w433(const Call& c) { (void)c; const Value at14_9486 = c.fn->held_()[0]; Box* find2_9466 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* sky2_9481 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* windAt_9484 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* land_9428 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* self2_9492 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* here3_9465 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* seed2_9426 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* of3_9480 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* day0_9434 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* journeys9_9436 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* JOURNEYS_9430 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* N8_9444 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* chapters_9438 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* build9_9462 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* blend4_9470 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* REG_9429 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* EDGE6_9469 = reinterpret_cast<Box*>(c.fn->held_()[17].b); return Value(f433(c[0], c[1], at14_9486, find2_9466, sky2_9481, windAt_9484, land_9428, self2_9492, here3_9465, seed2_9426, of3_9480, day0_9434, journeys9_9436, JOURNEYS_9430, N8_9444, chapters_9438, build9_9462, blend4_9470, REG_9429, EDGE6_9469)); }
// orbit 19670
Value w450(const Call& c) { Globals& G = *now_; (void)c;   const double d_10069 = num(c.fn->held_()[0]);  const Value t5343 = listOf(c[0]); Value l0_10088 = element(t5343, 0.0); Value n3_10089 = element(t5343, 1.0); Value a2_10090 = element(t5343, 2.0); Value k_10091 = element(t5343, 3.0); Value w_10092 = element(t5343, 4.0); Value i_10093 = element(t5343, 5.0); Value N8_10094 = element(t5343, 6.0); 
double M_2_10095 = f449(Value((num(add(l0_10088, Value((num(n3_10089) * d_10069)))) - num(w_10092)))); double v_10096 = ({ double t5345 = ({ double t5344 = f449(add(l0_10088, Value((num(n3_10089) * d_10069)))); (t5344 + ((2.0 * num(k_10091)) * std::sin(M_2_10095))); }); (t5345 + (((1.25 * num(k_10091)) * num(k_10091)) * std::sin((2.0 * M_2_10095)))); }); double r_10097 = ({ double t5346 = (num(a2_10090) * (1.0 - (num(k_10091) * num(k_10091)))); (t5346 / (1.0 + (num(k_10091) * std::cos((v_10096 - (num(w_10092) * G.RAD2_660)))))); });
return listed({Value((r_10097 * std::cos(v_10096))), Value((r_10097 * std::sin(v_10096))), Value(({ double t5347 = (r_10097 * std::sin((num(i_10093) * G.RAD2_660))); (t5347 * std::sin((v_10096 - (num(N8_10094) * G.RAD2_660)))); })), Value(r_10097)});
}
// bust 19905
Value f460(Value c2_10201, Value T4_10202, Value x_10203, Value y_10204, Value id_10205, Value look7_10206, Value o_10207) { Globals& G = *now_; if (missing(o_10207)) o_10207 = Value(object()); 
Value sk_10208 = ({ Value t5572 = G.SKIN3_693; element(t5572, ({ const Value t5570[] = {({ const Value t5571 = element(G.LOOK2_700, look7_10206); truthy(t5571) ? t5571 : get(G.LOOK2_700, NM(536), SITE(3569)); }), id_10205, Value(1.0)}; call(G.of_692, undefined, t5570, uint32_t(3)); })); }); Value k_10209 = ({ const Value t5573 = get(o_10207, NM(135), SITE(3570)); truthy(t5573) ? t5573 : Value(1.0); });
if (truthy(get(o_10207, NM(537), SITE(3571)))) {
{
(void)({ const Value t5576 = ({ const Value t5574[] = {({ const Value t5575[] = {G.SHIRT_695, id_10205, Value(2.0)}; call(G.of_692, undefined, t5575, uint32_t(3)); })}; call(T4_10202, undefined, t5574, uint32_t(1)); }); set(c2_10201, NM(25), t5576, SITE(3572)); t5576; });
(void)({ const Value t5577 = c2_10201; invoke(t5577, NM(159), SITE(3573), nullptr, uint32_t(0)); });
(void)({ const Value t5578 = c2_10201; ({ const Value t5579[] = {Value((num(x_10203) - 0.36)), Value((num(y_10204) - 0.75))}; invoke(t5578, NM(166), SITE(3574), t5579, uint32_t(2)); }); });
(void)({ const Value t5580 = c2_10201; ({ const Value t5581[] = {Value((num(x_10203) - 0.36)), Value((num(y_10204) - 0.16)), Value((num(x_10203) - 0.2)), Value((num(y_10204) - 0.12)), x_10203, Value((num(y_10204) - 0.1))}; invoke(t5580, NM(213), SITE(3575), t5581, uint32_t(6)); }); });
(void)({ const Value t5582 = c2_10201; ({ const Value t5583[] = {add(x_10203, Value(0.2)), Value((num(y_10204) - 0.12)), add(x_10203, Value(0.34)), Value((num(y_10204) - 0.2)), add(x_10203, Value(0.36)), Value((num(y_10204) - 0.75))}; invoke(t5582, NM(213), SITE(3576), t5583, uint32_t(6)); }); });
(void)({ const Value t5584 = c2_10201; invoke(t5584, NM(161), SITE(3577), nullptr, uint32_t(0)); });
(void)({ const Value t5586 = ({ const Value t5585[] = {sk_10208}; call(T4_10202, undefined, t5585, uint32_t(1)); }); set(c2_10201, NM(25), t5586, SITE(3578)); t5586; });
(void)({ const Value t5587 = c2_10201; invoke(t5587, NM(159), SITE(3579), nullptr, uint32_t(0)); });
(void)({ const Value t5588 = c2_10201; ({ const Value t5589[] = {x_10203, add(y_10204, Value(0.06)), Value(0.15), Value(0.15), Value(0.0), Value(0.0), Value(G.TAU12_685)}; invoke(t5588, NM(160), SITE(3580), t5589, uint32_t(7)); }); });
(void)({ const Value t5590 = c2_10201; invoke(t5590, NM(161), SITE(3581), nullptr, uint32_t(0)); });
(void)({ const Value t5592 = ({ const Value t5591[] = {TX(234)}; call(T4_10202, undefined, t5591, uint32_t(1)); }); set(c2_10201, NM(25), t5592, SITE(3582)); t5592; });
(void)({ const Value t5593 = c2_10201; const Value t5595 = get(t5593, NM(45), SITE(3583)); const double t5596 = (num(t5595) * 2.0); set(t5593, NM(45), Value(t5596), SITE(3584)); t5596; });
(void)({ const Value t5597 = c2_10201; invoke(t5597, NM(159), SITE(3585), nullptr, uint32_t(0)); });
(void)({ const Value t5598 = c2_10201; ({ const Value t5599[] = {Value((num(x_10203) - 0.03)), add(y_10204, Value(0.12)), Value(0.155), Value(0.11), Value(0.0), Value(0.0), Value(G.TAU12_685)}; invoke(t5598, NM(160), SITE(3586), t5599, uint32_t(7)); }); });
(void)({ const Value t5600 = c2_10201; invoke(t5600, NM(161), SITE(3587), nullptr, uint32_t(0)); });
(void)({ const Value t5601 = c2_10201; const Value t5603 = get(t5601, NM(45), SITE(3588)); const double t5604 = (num(t5603) / 2.0); set(t5601, NM(45), Value(t5604), SITE(3589)); t5604; });
return undefined;
}
}
if (equal(get(o_10207, NM(538), SITE(3590)), Value(2.0))) {
{
(void)({ const Value t5606 = ({ const Value t5605[] = {TX(222)}; call(T4_10202, undefined, t5605, uint32_t(1)); }); set(c2_10201, NM(25), t5606, SITE(3591)); t5606; });
(void)({ const Value t5607 = c2_10201; ({ const Value t5608[] = {Value((num(x_10203) - 0.3)), Value((num(y_10204) - 0.75)), Value(0.1), Value(0.52)}; invoke(t5607, NM(44), SITE(3592), t5608, uint32_t(4)); }); });
}
} else {
if (!equal(get(o_10207, NM(538), SITE(3593)), Value(0.0))) {
{
(void)({ const Value t5610 = ({ const Value t5609[] = {TX(235)}; call(T4_10202, undefined, t5609, uint32_t(1)); }); set(c2_10201, NM(25), t5610, SITE(3594)); t5610; });
(void)({ const Value t5611 = c2_10201; invoke(t5611, NM(159), SITE(3595), nullptr, uint32_t(0)); });
(void)({ const Value t5612 = c2_10201; ({ const Value t5613[] = {Value((num(x_10203) - 0.34)), Value((num(y_10204) - 0.75))}; invoke(t5612, NM(166), SITE(3596), t5613, uint32_t(2)); }); });
(void)({ const Value t5614 = c2_10201; ({ const Value t5615[] = {Value((num(x_10203) - 0.36)), Value((num(y_10204) - 0.12))}; invoke(t5614, NM(165), SITE(3597), t5615, uint32_t(2)); }); });
(void)({ const Value t5616 = c2_10201; ({ const Value t5617[] = {Value((num(x_10203) - 0.36)), add(y_10204, Value(0.0)), Value((num(x_10203) - 0.26)), y_10204}; invoke(t5616, NM(212), SITE(3598), t5617, uint32_t(4)); }); });
(void)({ const Value t5618 = c2_10201; ({ const Value t5619[] = {Value((num(x_10203) - 0.16)), Value((num(y_10204) - 0.75))}; invoke(t5618, NM(165), SITE(3599), t5619, uint32_t(2)); }); });
(void)({ const Value t5620 = c2_10201; invoke(t5620, NM(161), SITE(3600), nullptr, uint32_t(0)); });
(void)({ const Value t5621 = c2_10201; invoke(t5621, NM(159), SITE(3601), nullptr, uint32_t(0)); });
(void)({ const Value t5622 = c2_10201; ({ const Value t5623[] = {Value((num(x_10203) - 0.25)), add(y_10204, Value(0.1)), Value(0.06), Value(0.11), Value(0.1), Value(0.0), Value(G.TAU12_685)}; invoke(t5622, NM(160), SITE(3602), t5623, uint32_t(7)); }); });
(void)({ const Value t5624 = c2_10201; invoke(t5624, NM(161), SITE(3603), nullptr, uint32_t(0)); });
}
}
}
(void)({ const Value t5628 = ({ const Value t5625[] = {({ const Value t5627 = get(o_10207, NM(130), SITE(3604)); truthy(t5627) ? t5627 : ({ const Value t5626[] = {G.SHIRT_695, id_10205, Value(2.0)}; call(G.of_692, undefined, t5626, uint32_t(3)); }); })}; call(T4_10202, undefined, t5625, uint32_t(1)); }); set(c2_10201, NM(25), t5628, SITE(3605)); t5628; });
(void)({ const Value t5629 = c2_10201; invoke(t5629, NM(159), SITE(3606), nullptr, uint32_t(0)); });
(void)({ const Value t5630 = c2_10201; ({ const Value t5631[] = {Value((num(x_10203) - (0.2 * num(k_10209)))), Value((num(y_10204) - 0.7))}; invoke(t5630, NM(166), SITE(3607), t5631, uint32_t(2)); }); });
(void)({ const Value t5632 = c2_10201; ({ const Value t5633[] = {Value((num(x_10203) - (0.24 * num(k_10209)))), Value((num(y_10204) - 0.14)), Value((num(x_10203) - 0.07)), Value((num(y_10204) - 0.1))}; invoke(t5632, NM(212), SITE(3608), t5633, uint32_t(4)); }); });
(void)({ const Value t5634 = c2_10201; ({ const Value t5635[] = {add(x_10203, Value(0.06)), Value((num(y_10204) - 0.1))}; invoke(t5634, NM(165), SITE(3609), t5635, uint32_t(2)); }); });
(void)({ const Value t5636 = c2_10201; ({ const Value t5637[] = {add(x_10203, Value((0.2 * num(k_10209)))), Value((num(y_10204) - 0.16)), add(x_10203, Value((0.18 * num(k_10209)))), Value((num(y_10204) - 0.7))}; invoke(t5636, NM(212), SITE(3610), t5637, uint32_t(4)); }); });
(void)({ const Value t5638 = c2_10201; invoke(t5638, NM(161), SITE(3611), nullptr, uint32_t(0)); });
if (truthy(get(o_10207, NM(539), SITE(3612)))) {
{
(void)({ const Value t5639 = get(c2_10201, NM(25), SITE(3613)); set(c2_10201, NM(158), t5639, SITE(3614)); t5639; });
(void)({ const double t5640 = 0.085; set(c2_10201, NM(162), Value(t5640), SITE(3615)); t5640; });
(void)({ const Value t5641 = TX(82); set(c2_10201, NM(157), t5641, SITE(3616)); t5641; });
(void)({ const Value t5642[] = {c2_10201, listed({listed({x_10203, Value((num(y_10204) - 0.2))}), listed({add(x_10203, Value(0.17)), Value((num(y_10204) - 0.44))}), listed({add(x_10203, Value(0.42)), Value((num(y_10204) - 0.34))})})}; call(G.line2_699, undefined, t5642, uint32_t(2)); });
(void)({ const Value t5643 = c2_10201; invoke(t5643, NM(163), SITE(3617), nullptr, uint32_t(0)); });
(void)({ const Value t5645 = ({ const Value t5644[] = {TX(236)}; call(T4_10202, undefined, t5644, uint32_t(1)); }); set(c2_10201, NM(158), t5645, SITE(3618)); t5645; });
(void)({ const double t5646 = 0.04; set(c2_10201, NM(162), Value(t5646), SITE(3619)); t5646; });
(void)({ const Value t5647[] = {c2_10201, listed({listed({add(x_10203, Value(0.36)), Value((num(y_10204) - 0.5))}), listed({add(x_10203, Value(0.5)), Value((num(y_10204) - 0.2))})})}; call(G.line2_699, undefined, t5647, uint32_t(2)); });
(void)({ const Value t5648 = c2_10201; invoke(t5648, NM(163), SITE(3620), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t5650 = ({ const Value t5649[] = {sk_10208}; call(T4_10202, undefined, t5649, uint32_t(1)); }); set(c2_10201, NM(25), t5650, SITE(3621)); t5650; });
(void)({ const Value t5651 = c2_10201; invoke(t5651, NM(159), SITE(3622), nullptr, uint32_t(0)); });
(void)({ const Value t5652 = c2_10201; ({ const Value t5653[] = {Value((num(x_10203) - 0.055)), Value((num(y_10204) - 0.13)), Value(0.1), Value(0.12)}; invoke(t5652, NM(214), SITE(3623), t5653, uint32_t(4)); }); });
(void)({ const Value t5654 = c2_10201; ({ const Value t5655[] = {add(x_10203, Value(0.01)), add(y_10204, Value(0.1)), Value((0.1 * num(k_10209))), Value((0.125 * num(k_10209))), Value((-0.12)), Value(0.0), Value(G.TAU12_685)}; invoke(t5654, NM(160), SITE(3624), t5655, uint32_t(7)); }); });
(void)({ const Value t5656 = c2_10201; invoke(t5656, NM(161), SITE(3625), nullptr, uint32_t(0)); });
(void)({ const Value t5657 = c2_10201; invoke(t5657, NM(159), SITE(3626), nullptr, uint32_t(0)); });
(void)({ const Value t5658 = c2_10201; ({ const Value t5659[] = {add(x_10203, Value((0.1 * num(k_10209)))), add(y_10204, Value(0.085)), Value(0.022), Value(0.0), Value(G.TAU12_685)}; invoke(t5658, NM(175), SITE(3627), t5659, uint32_t(5)); }); });
(void)({ const Value t5660 = c2_10201; invoke(t5660, NM(161), SITE(3628), nullptr, uint32_t(0)); });
(void)({ const Value t5663 = ({ const Value t5661[] = {({ const Value t5662[] = {G.HAIR2_694, id_10205, Value(3.0)}; call(G.of_692, undefined, t5662, uint32_t(3)); })}; call(T4_10202, undefined, t5661, uint32_t(1)); }); set(c2_10201, NM(25), t5663, SITE(3629)); t5663; });
(void)({ const Value t5664 = c2_10201; invoke(t5664, NM(159), SITE(3630), nullptr, uint32_t(0)); });
bool long5_10210 = less(({ const Value t5665[] = {Value(double(i32(num(id_10205)) | i32(0.0))), Value(55.0)}; call(G.hash_226, undefined, t5665, uint32_t(2)); }), Value(0.35), 0);
(void)({ const Value t5666 = c2_10201; ({ const Value t5667[] = {x_10203, add(y_10204, Value(0.12)), Value((0.115 * num(k_10209))), Value(0.5), Value((M_PI * (long5_10210 ? 1.35 : 1.15)))}; invoke(t5666, NM(175), SITE(3631), t5667, uint32_t(5)); }); });
(void)({ const Value t5668 = c2_10201; ({ const Value t5669[] = {Value((num(x_10203) - 0.02)), add(y_10204, Value(0.09))}; invoke(t5668, NM(165), SITE(3632), t5669, uint32_t(2)); }); });
(void)({ const Value t5670 = c2_10201; invoke(t5670, NM(161), SITE(3633), nullptr, uint32_t(0)); });
if (long5_10210) {
{
(void)({ const Value t5671 = c2_10201; invoke(t5671, NM(159), SITE(3634), nullptr, uint32_t(0)); });
(void)({ const Value t5672 = c2_10201; ({ const Value t5673[] = {Value((num(x_10203) - 0.08)), Value((num(y_10204) - 0.02)), Value(0.055), Value(0.16), Value(0.0), Value(0.0), Value(G.TAU12_685)}; invoke(t5672, NM(160), SITE(3635), t5673, uint32_t(7)); }); });
(void)({ const Value t5674 = c2_10201; invoke(t5674, NM(161), SITE(3636), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// manners 21170
Value f497(Value land_10517) { Globals& G = *now_; 
Value T4_10518 = get(land_10517, NM(586), SITE(4319)); Value D9_10519 = ({ const Value t6458 = ({ Value t6457 = G.PLACES2_764; element(t6457, get(T4_10518, NM(587), SITE(4320))); }); truthy(t6458) ? t6458 : get(G.PLACES2_764, NM(536), SITE(4321)); }); Value out10_10520 = ({ Obj* t6459 = object(2); copyInto(t6459, D9_10519); copyInto(t6459, T4_10518); Value{t6459}; });
for (Walk t6460(listed({TX(306), TX(307), TX(308), TX(309), TX(310), TX(311)})); t6460.next();) { Value k_10521 = t6460.now();
if (truthy(({ const Value t6461 = element(D9_10519, k_10521); !truthy(t6461) ? t6461 : Value(!equal(element(T4_10518, k_10521), null)); }))) {
(void)({ const Value t6463 = ({ Obj* t6462 = object(2); copyInto(t6462, element(D9_10519, k_10521)); copyInto(t6462, element(T4_10518, k_10521)); Value{t6462}; }); put(out10_10520, k_10521, t6463); t6463; });
}
}
if (truthy(({ const Value t6464 = get(out10_10520, NM(588), SITE(4322)); !truthy(t6464) ? t6464 : get(out10_10520, NM(589), SITE(4323)); }))) {
{
Value C5_10522 = get(out10_10520, NM(589), SITE(4324)); Value mix40_10523 = Value(object());
for (Keys t6465(get(out10_10520, NM(588), SITE(4325))); t6465.next();) { Value k_10524 = t6465.now();
{
Value l_10525 = ({ const Value t6466 = element(get(out10_10520, NM(588), SITE(4326)), k_10524); ({ const Value t6467[] = {Value(function(w498, "", 1, {}, 2))}; invoke(t6466, NM(52), SITE(4327), t6467, uint32_t(1)); }); }); Value all6_10526 = ({ const Value t6468 = l_10525; ({ const Value t6469[] = {Value(function(w499, "", 2, {}, 2)), Value(0.0)}; invoke(t6468, NM(498), SITE(4328), t6469, uint32_t(2)); }); }); Value q2_10527 = (equal(k_10524, TX(175)) ? get(C5_10522, NM(417), SITE(4329)) : (equal(k_10524, TX(52)) ? Value((num(get(C5_10522, NM(60), SITE(4330))) * 0.5)) : get(C5_10522, NM(60), SITE(4331))));
(void)({ const Value t6472 = ({ Arr* t6470 = array(2); spread(t6470, l_10525); t6470->push(listed({TX(312), Value(({ double t6471 = (num(all6_10526) * num(q2_10527)); (t6471 / (1.0 - num(q2_10527))); })), Value((equal(k_10524, TX(175)) ? 0.82 : 0.93))})); Value{t6470}; }); put(mix40_10523, k_10524, t6472); t6472; });
}
}
(void)({ const Value t6473 = mix40_10523; set(out10_10520, NM(588), t6473, SITE(4332)); t6473; });
}
}
if (!truthy(get(land_10517, NM(470), SITE(4333)))) {
{
(void)({ const Value t6475 = ({ const Value t6474 = get(T4_10518, NM(590), SITE(4334)); truthy(t6474) ? t6474 : null; }); set(out10_10520, NM(590), t6475, SITE(4335)); t6475; });
(void)({ const Value t6476 = null; set(out10_10520, NM(591), t6476, SITE(4336)); t6476; });
}
}
return out10_10520;
}
// function 28098
Value w719(const Call& c) { (void)c;   Box* c2_11642 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value al_11657 = c.fn->held_()[1]; Box* A3_11677 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value K_11649 = c.fn->held_()[3]; const Value f3_11721 = c.fn->held_()[4];  Value g_11722 = c[0]; 
Value k_11723 = c2_11642->v;
(void)(A3_11677->v = (equal(g_11722, c2_11642->v) ? al_11657 : Value(1.0)));
(void)(c2_11642->v = g_11722);
(void)({ const Value t10827 = K_11649; ({ const Value t10828[] = {g_11722}; invoke(t10827, NM(101), SITE(6940), t10828, uint32_t(1)); }); });
(void)call(f3_11721, undefined, nullptr, uint32_t(0));
(void)(c2_11642->v = k_11723);
(void)({ const Value t10829 = K_11649; ({ const Value t10830[] = {k_11723}; invoke(t10829, NM(101), SITE(6941), t10830, uint32_t(1)); }); });
return undefined;
}
// function 30050
Value w794(const Call& c) { (void)c;     Value e_12307 = c[0]; Value g_12308 = c[1]; 
return Value(({ Value t12655 = element(g_12308, 0.0); (num(t12655) - num(element(e_12307, 0.0))); }));
}
// function 30293
Value w827(const Call& c) { Globals& G = *now_; (void)c;   const Value world_12492 = c.fn->held_()[0]; const Value i_12488 = c.fn->held_()[1]; const Value K_12487 = c.fn->held_()[2]; const Value T4_12505 = c.fn->held_()[3]; const Value live3_12490 = c.fn->held_()[4]; const Value box10_12501 = c.fn->held_()[5];  Value B12_12510 = c[0]; 
Value R3_12511 = ({ const Value t12941[] = {world_12492, i_12488}; call(G.roomOf_1066, undefined, t12941, uint32_t(2)); });
if (truthy(R3_12511)) {
(void)({ const Value t12942[] = {K_12487, B12_12510, T4_12505, R3_12511, made(SHAPE(100), {({ const Value t12943 = get(i_12488, NM(106), SITE(8300)); truthy(t12943) ? t12943 : Value(1.0); }), ({ Value t12945; t12945 = ({ const Value t12946 = live3_12490; if (t12946.none()) goto L12944; get(t12946, NM(419), SITE(8301)); }); L12944: t12945; }), ({ const Value t12950 = ({ Value t12948; t12948 = ({ const Value t12949 = live3_12490; if (t12949.none()) goto L12947; invoke(t12949, NM(879), SITE(8302), nullptr, uint32_t(0)); }); L12947: t12948; }); truthy(t12950) ? t12950 : Value(array()); }), box10_12501})}; call(G.drawRoom_6042, undefined, t12942, uint32_t(5)); });
}
return undefined;
}
// function 31996
Value w990(const Call& c) { (void)c;   const Value S37_13048 = c.fn->held_()[0];  Value a2_13055 = c[0]; 
const Value t15116 = listOf(f989(S37_13048)); Value p_13056 = element(t15116, 0.0); Value q2_13057 = element(t15116, 1.0);
return ({ const Value t15117 = a2_13055; ({ const Value t15118[] = {p_13056, ({ const Value t15119 = S37_13048; ({ const Value t15120[] = {Value(5.0), Value(10.0)}; invoke(t15119, NM(115), SITE(9640), t15120, uint32_t(2)); }); }), made(SHAPE(104), {q2_13057})}; invoke(t15117, NM(922), SITE(9641), t15118, uint32_t(3)); }); });
}
// function 33063
Value w1153(const Call& c) { (void)c;     Value r_13408 = c[0]; 
return Value(({ const bool t17523 = true; set(r_13408, NM(928), Value(t17523), SITE(11261)); t17523; }));
}
// function 33503
Value w1191(const Call& c) { (void)c;   const Value S37_13501 = c.fn->held_()[0];  Value b_13507 = c[0]; Value i_13508 = c[1]; 
return ({ const Value t18480 = b_13507; ({ const Value t18481[] = {Value(({ double t18482 = (num(get(S37_13501, NM(7), SITE(11926))) - 2.0); (t18482 + (num(i_13508) * 0.9)); })), get(b_13507, NM(108), SITE(11927)), made(SHAPE(181), {Value(2.2)})}; invoke(t18480, NM(918), SITE(11928), t18481, uint32_t(3)); }); });
}
// function 34208
Value w1284(const Call& c) { (void)c;     Value a2_13713 = c[0]; 
return ({ const Value t19821 = a2_13713; ({ const Value t19822[] = {Value((-1.0)), made(SHAPE(191), {Value(true)})}; invoke(t19821, NM(924), SITE(12797), t19822, uint32_t(2)); }); });
}
// function 36738
static Sleeper g1454(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_14240 = c.fn->held_()[0]; const Value b_14242 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t23118 = S37_14240; ({ const Value t23119[] = {Value(1.6)}; invoke(t23118, NM(856), SITE(14953), t23119, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t23120 = b_14242; ({ const Value t23121[] = {Value((-1.0))}; invoke(t23120, NM(924), SITE(14954), t23121, uint32_t(1)); }); })});
co_return undefined;
}
Value w1454(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1454(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// make6 40954
Value f1537(Value at14_14826, Value d_14817, Value p_14818, Value foot8_14819, double s2_14820, Value gloss_14822, Value key7_14823) { Globals& G = *now_; 
Value q2_14827 = null;
{ try {
(void)(q2_14827 = f1540(d_14817, p_14818, foot8_14819, s2_14820, gloss_14822));
}
 catch (Thrown& t24438) { (void)t24438; 
(void)(q2_14827 = null);
} }
if (truthy(q2_14827)) {
{
(void)({ Value t24441 = q2_14827; ({ const Value t24440 = (truthy(at14_14826) ? ({ const Value t24439 = global(NM(1028), SITE(16117)); invoke(t24439, NM(939), SITE(16118), nullptr, uint32_t(0)); }) : Value(0.0)); set(t24441, NM(53), t24440, SITE(16119)); t24440; }); });
(void)({ Value t24443 = q2_14827; ({ const double t24442 = (truthy(at14_14826) ? 0.0 : 1.0); set(t24443, NM(101), Value(t24442), SITE(16120)); t24442; }); });
}
}
(void)({ const Value t24444 = G.kept3_1241; ({ const Value t24445[] = {key7_14823, q2_14827}; invoke(t24444, NM(179), SITE(16121), t24445, uint32_t(2)); }); });
(void)call(G.room_1244, undefined, nullptr, uint32_t(0));
return q2_14827;
}
Value w1537(const Call& c) { (void)c; const Value d_14817 = c.fn->held_()[0]; const Value p_14818 = c.fn->held_()[1]; const Value foot8_14819 = c.fn->held_()[2]; const double s2_14820 = num(c.fn->held_()[3]); const Value gloss_14822 = c.fn->held_()[4]; const Value key7_14823 = c.fn->held_()[5]; return Value(f1537(c[0], d_14817, p_14818, foot8_14819, s2_14820, gloss_14822, key7_14823)); }
// sweep 44986
Value f1652(Value q2_15709, double w_15710, double al_15711, double d2_15712, Value lit6_15598, Value ctx_15563, double u_15589, Value topL_15594, Value footL_15595, Value lum2_15584, Value fill_15583, Value d_15570, Value base10_15591) { 
for (Walk t26401(lit6_15598); t26401.next();) { Value l_15713 = t26401.now();
{
if (truthy(({ const Value t26402 = element(l_15713, 5.0); !truthy(t26402) ? t26402 : Value(less(element(l_15713, 2.0), Value(0.15), 0)); }))) {
continue;
}
(void)({ const Value t26403 = ctx_15563; invoke(t26403, NM(31), SITE(17434), nullptr, uint32_t(0)); });
(void)({ const Value t26404 = ctx_15563; ({ const Value t26405[] = {Value(((num(element(l_15713, 0.0)) * d2_15712) / u_15589)), Value(((num(element(l_15713, 1.0)) * d2_15712) / u_15589))}; invoke(t26404, NM(180), SITE(17435), t26405, uint32_t(2)); }); });
(void)({ const Value t26406 = f1639(l_15713, listed({listed({Value(0.0), Value(1.0)}), listed({Value(0.35), Value(0.9)}), listed({Value(0.52), Value(0.55)}), listed({Value(0.68), Value(0.24)}), listed({Value(0.84), Value(0.05)}), listed({Value(1.0), Value(0.0)})}), ctx_15563, topL_15594, footL_15595, lum2_15584, fill_15583, d_15570); set(ctx_15563, NM(158), t26406, SITE(17436)); t26406; });
(void)f1635(Value(w_15710), Value(({ double t26407 = (al_15711 * num(element(l_15713, 2.0))); (t26407 * (truthy(element(l_15713, 5.0)) ? 0.55 : 1.0)); })), u_15589, ctx_15563, base10_15591);
(void)({ const Value t26408 = ctx_15563; ({ const Value t26409[] = {q2_15709}; invoke(t26408, NM(163), SITE(17437), t26409, uint32_t(1)); }); });
(void)({ const Value t26410 = ctx_15563; invoke(t26410, NM(38), SITE(17438), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// seam 44997
Value f1653(Value q2_15714, double w_15715, double al_15716, Value lit6_15598, Value lum2_15584, Value ctx_15563, Value o_15568, double u_15589, Value base10_15591, Value topL_15594, Value footL_15595, Value fill_15583, Value d_15570) { 
if ((!truthy(q2_15714) || !truthy(lengthOf(lit6_15598, SITE(17439))))) {
return undefined;
}
(void)({ const Value t26411 = (less(lum2_15584, Value(0.1), 0) ? TX(1492) : TX(1496)); set(ctx_15563, NM(158), t26411, SITE(17440)); t26411; });
(void)f1635(Value(w_15715), Value((al_15716 * 0.85)), u_15589, ctx_15563, base10_15591);
(void)({ const Value t26412 = ctx_15563; ({ const Value t26413[] = {q2_15714}; invoke(t26412, NM(163), SITE(17441), t26413, uint32_t(1)); }); });
if (!truthy(({ const Value t26414 = get(o_15568, NM(1034), SITE(17442)); !truthy(t26414) ? t26414 : Value((w_15715 > 1.3)); }))) {
(void)f1652(q2_15714, (w_15715 * 0.8), (al_15716 * 0.38), 0.0, lit6_15598, ctx_15563, u_15589, topL_15594, footL_15595, lum2_15584, fill_15583, d_15570, base10_15591);
}
return undefined;
}
// dots2 45655
Value f1683(double n3_15884, double R3_15885, double h4_15886, Value c2_15887, double off3_15888, Value ctx_15563, Value tone3_15581, Value base10_15591, Value blur3_15875) { Globals& G = *now_; if (missing(off3_15888)) off3_15888 = 0.0; 
(void)({ const Value t27190 = ctx_15563; invoke(t27190, NM(159), SITE(18029), nullptr, uint32_t(0)); });
{ double k2_15889 = 0.0;
for (; (k2_15889 < n3_15884); (k2_15889 = (k2_15889 + 1.0))) {
{
double t_15890 = (({ double t27192 = (k2_15889 + off3_15888); (t27192 * G.TAU22_1286); }) / n3_15884);
(void)({ const Value t27193 = ctx_15563; ({ const Value t27194[] = {Value(((R3_15885 * std::cos(t_15890)) + h4_15886)), Value((R3_15885 * std::sin(t_15890)))}; invoke(t27193, NM(166), SITE(18030), t27194, uint32_t(2)); }); });
(void)({ const Value t27195 = ctx_15563; ({ const Value t27196[] = {Value((R3_15885 * std::cos(t_15890))), Value((R3_15885 * std::sin(t_15890))), Value(h4_15886), Value(0.0), Value(G.TAU22_1286)}; invoke(t27195, NM(175), SITE(18031), t27196, uint32_t(5)); }); });
}
} }
(void)({ const Value t27198 = ({ const Value t27197[] = {c2_15887}; call(tone3_15581, undefined, t27197, uint32_t(1)); }); set(ctx_15563, NM(25), t27198, SITE(18032)); t27198; });
(void)({ const double t27199 = (num(base10_15591) * (1.0 - (num(blur3_15875) * 0.8))); set(ctx_15563, NM(45), Value(t27199), SITE(18033)); t27199; });
(void)({ const Value t27200 = ctx_15563; invoke(t27200, NM(161), SITE(18034), nullptr, uint32_t(0)); });
(void)({ const Value t27201 = base10_15591; set(ctx_15563, NM(45), t27201, SITE(18035)); t27201; });
return undefined;
}
// shape4 47343
static Sleeper g1709(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value kind3_16233 = c[0]; Value w_16234 = c[1]; Value h4_16235 = c[2]; Value seed2_16236 = c[3]; Value t27871 = c[4]; if (t27871.undef()) t27871 = Value(0.0); Value ph_16237 = t27871; Value t27872 = c[5]; if (t27872.undef()) t27872 = Value(object()); Value p_16238 = t27872; Value t27873 = c[6]; if (t27873.undef()) t27873 = ({ const Value t27874[] = {Value(((num(w_16234) * num(h4_16235)) * 4.0))}; construct(global(NM(1137), SITE(18302)), t27874, uint32_t(1)); }); Value out10_16239 = t27873; 
(void)(co_await Each{call(G.tiles_6125, undefined, nullptr, uint32_t(0))});
double W8_16240 = (num(w_16234) / num(h4_16235)); Value z_16241 = ({ const Value t27875[] = {Value((num(w_16234) * num(h4_16235)))}; construct(global(NM(510), SITE(18303)), t27875, uint32_t(1)); }); Value flat10_16242 = (truthy(element(G.BILL_1389, kind3_16233)) ? ({ const Value t27876[] = {Value((num(w_16234) * num(h4_16235)))}; construct(global(NM(510), SITE(18304)), t27876, uint32_t(1)); }) : null); Value plane2_16243 = element(G.PLANE_1391, kind3_16233);
Value f3_16244 = undefined;
(void)(G.F__1383 = Value(1.0));
if (truthy(element(G.BILL_1389, kind3_16233))) {
{
const Value t27881 = listOf(({ const Value t27877 = G.BILL_1389; const Value t27878 = element(t27877, kind3_16233); ({ const Value t27879[] = {Value(W8_16240), seed2_16236, ({ const Value t27880[] = {seed2_16236, Value(30.0)}; call(G.dice3_1384, undefined, t27880, uint32_t(2)); }), p_16238}; call(t27878, t27877, t27879, uint32_t(4)); }); })); Value l_16246 = element(t27881, 0.0); Value how_16247 = element(t27881, 1.0); Value look7_16248 = element(t27881, 2.0); Value skin__16249 = ({ const Value t27882[] = {(co_await Each{({ const Value t27883[] = {w_16234, h4_16235, seed2_16236, ph_16237, l_16246, how_16247}; call(G.billow_6127, undefined, t27883, uint32_t(6)); })}), seed2_16236, ph_16237, look7_16248}; call(G.skin_1386, undefined, t27882, uint32_t(4)); }); Value q2_16250 = (equal(kind3_16233, TX(1592)) ? ({ const Value t27884[] = {skin__16249, Value(W8_16240), seed2_16236, ph_16237, p_16238, look7_16248}; call(G.anvil_6130, undefined, t27884, uint32_t(6)); }) : skin__16249); double e_16251 = (equal(kind3_16233, TX(1592)) ? 0.03 : (0.05 * Jmin(1.0, W8_16240)));
(void)(f3_16244 = Value(function(w1710, "f3", 3, {q2_16250, Value(W8_16240), Value(e_16251)}, 2)));
}
} else {
if (truthy(plane2_16243)) {
{
Value q2_16255 = ({ const Value t27885[] = {seed2_16236, ph_16237, ({ const Value t27886[] = {seed2_16236, Value(23.0)}; call(G.dice3_1384, undefined, t27886, uint32_t(2)); }), p_16238}; call(plane2_16243, undefined, t27885, uint32_t(4)); }); const Value t27887 = p_16238; needObject(t27887); Value t27888 = get(t27887, NM(1138), SITE(18305)); if (t27888.undef()) t27888 = Value(0.05); Value t0_16256 = t27888; Value t27889 = get(t27887, NM(1139), SITE(18306)); if (t27889.undef()) t27889 = Value(0.8); Value t1_16257 = t27889; Value t27890 = get(t27887, NM(299), SITE(18307)); if (t27890.undef()) t27890 = Value(1.0); Value wide4_16258 = t27890; Value t27891 = get(t27887, NM(177), SITE(18308)); if (t27891.undef()) t27891 = Value(1.0); Value size2_16259 = t27891; Value t27892 = get(t27887, NM(503), SITE(18309)); if (t27892.undef()) t27892 = Value(0.22); Value ends4_16260 = t27892;
(void)(f3_16244 = Value(function(w1711, "f3", 2, {t0_16256, t1_16257, Value(W8_16240), size2_16259, q2_16255, wide4_16258, seed2_16236, ends4_16260, p_16238}, 2)));
}
} else {
{
Value q2_16269 = ({ const Value t27893 = G.KIND10_1390; const Value t27894 = element(t27893, kind3_16233); ({ const Value t27895[] = {Value(W8_16240), seed2_16236, ph_16237, p_16238}; call(t27894, t27893, t27895, uint32_t(4)); }); }); double e_16270 = (equal(kind3_16233, TX(1592)) ? 0.04 : (0.09 * Jmin(1.0, (W8_16240 / 2.0))));
(void)(f3_16244 = Value(function(w1712, "f3", 2, {q2_16269, Value(W8_16240), Value(e_16270), kind3_16233}, 2)));
}
}
}
{ double j_16273 = 0.0;
for (; less(Value(j_16273), h4_16235, 0); (j_16273 = (j_16273 + 1.0))) {
{
double y_16274 = (1.0 - ((j_16273 + 0.5) / num(h4_16235))); double o_16275 = (j_16273 * num(w_16234));
{ double i_16276 = 0.0;
for (; less(Value(i_16276), w_16234, 0); (i_16276 = (i_16276 + 1.0))) {
{
(void)({ const Value t27898[] = {Value(((i_16276 + 0.5) / num(h4_16235))), Value(y_16274), Value((o_16275 + i_16276))}; call(f3_16244, undefined, t27898, uint32_t(3)); });
double q2_16277 = ((o_16275 + i_16276) * 4.0); Value n3_16278 = ({ Value t27900 = G.GRAIN_228; element(t27900, double(i32(({ double t27899 = ((o_16275 + i_16276) * 7.0); (t27899 + (j_16273 * 1031.0)); })) & i32(8191.0))); });
(void)({ const Value t27902 = add(Value((num(({ const Value t27901[] = {G.A_1380}; call(G.clamp4_222, undefined, t27901, uint32_t(1)); })) * 254.9)), n3_16278); put(out10_16239, Value(q2_16277), t27902); t27902; });
(void)({ const Value t27907 = ({ double t27906 = (num(({ const Value t27903[] = {G.O_1382}; call(G.clamp4_222, undefined, t27903, uint32_t(1)); })) * 254.9); add(Value(t27906), ({ Value t27905 = G.GRAIN_228; element(t27905, double(i32((({ double t27904 = ((o_16275 + i_16276) * 7.0); (t27904 + (j_16273 * 1031.0)); }) + 3701.0)) & i32(8191.0))); })); }); put(out10_16239, Value((q2_16277 + 3.0)), t27907); t27907; });
(void)({ double t27909 = (o_16275 + i_16276); ({ const Value t27908 = G.H2_1381; put(z_16241, Value(t27909), t27908); t27908; }); });
if (truthy(flat10_16242)) {
(void)({ double t27911 = (o_16275 + i_16276); ({ const Value t27910 = G.F__1383; put(flat10_16242, Value(t27911), t27910); t27910; }); });
}
}
} }
(void)(co_await Rest{(truthy(element(G.BILL_1389, kind3_16233)) ? Value((num(w_16234) * 0.6)) : w_16234)});
}
} }
double k_16245 = (num(h4_16235) * num(({ const Value t27912 = get(p_16238, NM(1140), SITE(18310)); !t27912.none() ? t27912 : Value(0.3); })));
{ double j_16279 = 0.0;
for (; less(Value(j_16279), h4_16235, 0); (j_16279 = (j_16279 + 1.0))) {
{
double o_16280 = (j_16279 * num(w_16234)); double a2_16281 = (truthy(j_16279) ? (-num(w_16234)) : 0.0); Value b_16282 = (({ double t27914 = j_16279; (t27914 < (num(h4_16235) - 1.0)); }) ? w_16234 : Value(0.0));
{ double i_16283 = 0.0;
for (; less(Value(i_16283), w_16234, 0); (i_16283 = (i_16283 + 1.0))) {
{
double q2_16284 = (o_16280 + i_16283); double K_16285 = (truthy(flat10_16242) ? (k_16245 * num(element(flat10_16242, q2_16284))) : k_16245); double dx_16286 = (({ Value t27917 = element(z_16241, (q2_16284 + (({ double t27916 = i_16283; (t27916 < (num(w_16234) - 1.0)); }) ? 1.0 : 0.0))); (num(t27917) - num(element(z_16241, (q2_16284 - (truthy(i_16283) ? 1.0 : 0.0))))); }) * K_16285); double dy_16287 = (({ Value t27918 = element(z_16241, (q2_16284 + a2_16281)); (num(t27918) - num(element(z_16241, add(Value(q2_16284), b_16282)))); }) * K_16285); double l_16288 = (1.0 / std::sqrt(((1.0 + (dx_16286 * dx_16286)) + (dy_16287 * dy_16287))));
(void)({ const double t27919 = (128.0 - ((dx_16286 * l_16288) * 127.0)); put(out10_16239, Value(((q2_16284 * 4.0) + 1.0)), Value(t27919)); t27919; });
(void)({ const double t27920 = (128.0 - ((dy_16287 * l_16288) * 127.0)); put(out10_16239, Value(((q2_16284 * 4.0) + 2.0)), Value(t27920)); t27920; });
}
} }
(void)(co_await Rest{Value((num(w_16234) * 0.25))});
}
} }
co_return out10_16239;
}
Value w1709(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1709(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// alone 48276
double f1730(Value r_16670, Value X_16671, Value u_16672, Value near13_16647, Value f3_16621, Value dz_16622, Value H6_16629, Value st4_16624, Value stay_16635, Value S03_16636, Value carX_16628, Value a2_16630, Value STILL_16638, Value da_16637) { Globals& G = *now_; 
if ((equal(r_16670, near13_16647) || !truthy(near13_16647))) {
return 1.0;
}
Value N8_16673 = f1726(near13_16647, MISSING, stay_16635, STILL_16638, da_16637, dz_16622, H6_16629); double M7_16674 = (num(f3_16621) / num(add(get(N8_16673, NM(623), SITE(18765)), dz_16622))); Value G16_16675 = get(near13_16647, NM(303), SITE(18766)); Value d_16676 = ({ Value t28766 = ({ Value t28764 = element(get(H6_16629, NM(1192), SITE(18767)), 0.0); add(t28764, Value(({ double t28763 = (({ Value t28762 = get(st4_16624, NM(122), SITE(18768)); (num(t28762) * num(get(near13_16647, NM(108), SITE(18769)))); }) * 0.4); (t28763 * (truthy(stay_16635) ? 0.12 : 1.0)); }))); }); add(t28766, Value((num(G16_16675) * num(({ const Value t28765[] = {get(H6_16629, NM(106), SITE(18770)), add(Value(3100.0), get(near13_16647, NM(1186), SITE(18771)))}; call(G.hash_226, undefined, t28765, uint32_t(2)); }))))); }); double mid5_16677 = Jround((({ Value t28767 = add(add(S03_16636, get(N8_16673, NM(112), SITE(18772))), d_16676); (num(t28767) - ((num(carX_16628) - num(X_16671)) / M7_16674)); }) / num(G16_16675)));
double k_16678 = 1.0;
{ Box* i_16679 = box(Value((mid5_16677 - 1.0)));
for (bool t28768 = false;; t28768 = true) { if (t28768) { i_16679 = box(i_16679->v); (i_16679->v = Value((num(i_16679->v) + 1.0)));
 } if (!less(i_16679->v, Value((mid5_16677 + 1.0)), 2)) break;
{
double die2_16681 = ({ Value t28769 = f1731(0.0, H6_16629, near13_16647, i_16679, N8_16673); (num(t28769) / num(get(near13_16647, NM(60), SITE(18773)))); });
if ((die2_16681 > 1.0)) {
continue;
}
Value on13_16682 = ({ const Value t28770[] = {Value((((num(get(a2_16630, NM(1175), SITE(18774))) * 1.12) - die2_16681) / 0.16))}; call(G.clamp4_222, undefined, t28770, uint32_t(1)); }); Value x_16683 = add(carX_16628, Value((({ double t28772 = ((({ double t28771 = (num(i_16679->v) * num(G16_16675)); (t28771 + (((num(f1731(1.0, H6_16629, near13_16647, i_16679, N8_16673)) - 0.5) * num(G16_16675)) * 0.42)); }) - num(d_16676)) - num(S03_16636)); (t28772 - num(get(N8_16673, NM(112), SITE(18775)))); }) * M7_16674))); double half5_16684 = ({ double t28776 = ((num(({ const Value t28773[] = {element(get(near13_16647, NM(4), SITE(18776)), 0.0), element(get(near13_16647, NM(4), SITE(18777)), 1.0), Value(Jpow(num(f1731(2.0, H6_16629, near13_16647, i_16679, N8_16673)), 1.5))}; call(G.mix3_223, undefined, t28773, uint32_t(3)); })) * M7_16674) * 0.78); (t28776 + (({ double t28775 = (num(({ const Value t28774[] = {element(get(r_16670, NM(4), SITE(18778)), 0.0), element(get(r_16670, NM(4), SITE(18779)), 1.0), Value(Jpow(num(u_16672), 1.5))}; call(G.mix3_223, undefined, t28774, uint32_t(3)); })) * num(f3_16621)); (t28775 / num(add(get(r_16670, NM(108), SITE(18780)), dz_16622))); }) * 0.6)); });
(void)(k_16678 = ({ double t28777 = k_16678; (t28777 * (1.0 - (num(on13_16682) * std::exp((-Jpow(((num(X_16671) - num(x_16683)) / half5_16684), 6.0)))))); }));
}
} }
return k_16678;
}
// function 52350
Value w1795(const Call& c) { Globals& G = *now_; (void)c;   const double v_17178 = num(c.fn->held_()[0]); const Value sd_17153 = c.fn->held_()[1]; const Value m3_17143 = c.fn->held_()[2];  Value p_17181 = c[0]; 
return Value(({ Value t29919 = element(p_17181, 1.0); (num(t29919) - (((v_17178 + 1.7) + (0.5 * num(({ const Value t29918[] = {sd_17153, Value(1012.0), Value((num(element(p_17181, 3.0)) / 15.0))}; call(G.noise_227, undefined, t29918, uint32_t(3)); })))) * num(m3_17143))); }));
}
// low9 52595
Value f1822(double q3_17423, Value z2_17361, Value world_17369, Value land_17370) { 
return (less(z2_17361, Value(53.0), 0) ? ({ const Value t30142 = world_17369; ({ const Value t30143[] = {Value(q3_17423)}; invoke(t30142, NM(40), SITE(19543), t30143, uint32_t(1)); }); }) : ({ const Value t30144 = land_17370; ({ const Value t30145[] = {Value(q3_17423), z2_17361}; invoke(t30144, NM(53), SITE(19544), t30145, uint32_t(2)); }); }));
}
// function 52643
Value w1827(const Call& c) { (void)c;   const Value c2_17363 = c.fn->held_()[0];  Value p_17458 = c[0]; Value x_17459 = c[1]; Value y_17460 = c[2]; Value k_17461 = c[3]; 
if (equal(get(p_17458, NM(135), SITE(19574)), TX(1743))) {
(void)f1826(p_17458, x_17459, y_17460, k_17461, ((-0.08) * num(k_17461)), 1.06, c2_17363);
}
return undefined;
}
// function 52671
Value w1830(const Call& c) { (void)c;   const Value c2_17363 = c.fn->held_()[0];  Value p_17476 = c[0]; Value x_17477 = c[1]; Value y_17478 = c[2]; Value k_17479 = c[3]; 
if (equal(get(p_17476, NM(135), SITE(19592)), TX(89))) {
(void)f1829(p_17476, x_17477, y_17478, k_17479, 0.0, c2_17363);
}
return undefined;
}
// strong 53152
double f1874(Value p_17765) { 
return (0.36 + (0.64 * num(p_17765)));
}
// wide4 53229
bool f1895(Value q2_17837) { 
return less(({ Value t30810 = get(q2_17837, NM(115), SITE(20037)); add(t30810, get(q2_17837, NM(235), SITE(20038))); }), Value(2.1), 1);
}
// paintSky 53998
Value f1959(Value c2_18378, Value L3_18379, Value x_18380, Value y_18381, Value w_18382, double h4_18383, Value fine_18384) { Globals& G = *now_; 
if (equal(Value(kindOf(globalOr(NM(5)))), TX(0))) {
return undefined;
}
Value k_18385 = ({ const Value t31787 = G.cans_1673; ({ const Value t31788[] = {get(L3_18379, NM(1321), SITE(20380))}; invoke(t31787, NM(176), SITE(20381), t31788, uint32_t(1)); }); });
if (!truthy(k_18385)) {
(void)({ const Value t31789 = G.cans_1673; ({ const Value t31790[] = {get(L3_18379, NM(1321), SITE(20382)), (k_18385 = Value(object()))}; invoke(t31789, NM(179), SITE(20383), t31790, uint32_t(2)); }); });
}
double W8_18386 = (truthy(fine_18384) ? Jmax(1.0, Jround(num(w_18382))) : (G.TX_1659 * 6.0)); double H6_18387 = (truthy(fine_18384) ? Jmax(1.0, Jround(h4_18383)) : (G.TY_1660 * 6.0));
Value q2_18388 = (truthy(fine_18384) ? get(k_18385, NM(832), SITE(20384)) : get(k_18385, NM(1133), SITE(20385)));
if (((!truthy(q2_18388) || !equal(get(q2_18388, NM(770), SITE(20386)), Value(W8_18386))) || !equal(get(q2_18388, NM(200), SITE(20387)), Value(H6_18387)))) {
{
const Value t31791 = f1715(Value(W8_18386), Value(H6_18387), undefined, undefined); needObject(t31791); Value el2_18390 = get(t31791, NM(675), SITE(20388)); Value g_18391 = get(t31791, NM(236), SITE(20389));
(void)(q2_18388 = made(SHAPE(342), {el2_18390, g_18391, Value(W8_18386), Value(H6_18387), ({ const Value t31792 = g_18391; ({ const Value t31793[] = {Value(W8_18386), Value(H6_18387)}; invoke(t31792, NM(628), SITE(20390), t31793, uint32_t(2)); }); }), Value((-1.0))}));
if (truthy(fine_18384)) {
(void)({ Value t31795 = k_18385; ({ const Value t31794 = q2_18388; set(t31795, NM(832), t31794, SITE(20391)); t31794; }); });
} else {
(void)({ Value t31797 = k_18385; ({ const Value t31796 = q2_18388; set(t31797, NM(1133), t31796, SITE(20392)); t31796; }); });
}
}
}
if (!truthy(get(q2_18388, NM(1149), SITE(20393)))) {
return undefined;
}
if ((({ Value t31798 = get(q2_18388, NM(115), SITE(20394)); !equal(t31798, get(L3_18379, NM(115), SITE(20395))); }) || ({ Value t31799 = get(L3_18379, NM(115), SITE(20396)); equal(t31799, ({ 0.0; undefined; })); }))) {
{
(void)({ Value t31801 = q2_18388; ({ const Value t31800 = get(L3_18379, NM(115), SITE(20397)); set(t31801, NM(115), t31800, SITE(20398)); t31800; }); });
(void)({ Value t31802 = get(L3_18379, NM(1321), SITE(20399)); f1957(t31802, get(get(q2_18388, NM(1149), SITE(20400)), NM(629), SITE(20401)), W8_18386, H6_18387); });
if (truthy(get(q2_18388, NM(329), SITE(20402)))) {
(void)({ const Value t31803 = ({ Value t31807 = get(q2_18388, NM(324), SITE(20407)); f1715(Value(W8_18386), Value(H6_18387), t31807, get(q2_18388, NM(236), SITE(20408))); }); const Value t31804 = t31803; needObject(t31804); ({ const Value t31805 = get(t31804, NM(675), SITE(20403)); set(q2_18388, NM(324), t31805, SITE(20404)); t31805; }); ({ const Value t31806 = get(t31804, NM(236), SITE(20405)); set(q2_18388, NM(236), t31806, SITE(20406)); t31806; }); t31803; });
}
(void)({ const bool t31808 = true; set(q2_18388, NM(329), Value(t31808), SITE(20409)); t31808; });
(void)({ const Value t31809 = get(q2_18388, NM(236), SITE(20410)); ({ const Value t31810[] = {get(q2_18388, NM(1149), SITE(20411)), Value(0.0), Value(0.0)}; invoke(t31809, NM(630), SITE(20412), t31810, uint32_t(3)); }); });
}
}
(void)({ const bool t31811 = true; set(c2_18378, NM(1155), Value(t31811), SITE(20413)); t31811; });
if (truthy(fine_18384)) {
{
(void)({ const Value t31812 = c2_18378; ({ const Value t31813[] = {get(q2_18388, NM(324), SITE(20414)), x_18380, y_18381, w_18382, Value(h4_18383)}; invoke(t31812, NM(46), SITE(20415), t31813, uint32_t(5)); }); });
return undefined;
}
}
Value n3_18389 = ({ const bool t31815 = equal(get(c2_18378, NM(45), SITE(20416)), Value(1.0)); !t31815 ? Value(t31815) : ({ const Value t31814[] = {c2_18378}; call(G.speck_1675, undefined, t31814, uint32_t(1)); }); });
if (truthy(n3_18389)) {
{
Value m3_18392 = ({ Value t31817; t31817 = ({ const Value t31818 = c2_18378; const Value t31819 = get(t31818, NM(215), SITE(20417)); if (t31819.none()) goto L31816; call(t31819, t31818, nullptr, uint32_t(0)); }); L31816: t31817; });
if (truthy(({ const Value t31823 = ({ Value t31821; t31821 = ({ const Value t31822 = m3_18392; if (t31822.none()) goto L31820; get(t31822, NM(95), SITE(20418)); }); L31820: t31821; }); !truthy(t31823) ? t31823 : get(n3_18389, NM(1039), SITE(20419)); }))) {
(void)({ const Value t31824 = n3_18389; ({ const Value t31825[] = {made(SHAPE(343), {Value((1.0 / num(get(m3_18392, NM(95), SITE(20420))))), Value(0.0), Value(0.0), Value((1.0 / num(get(m3_18392, NM(217), SITE(20421))))), Value(0.0), Value(0.0)})}; invoke(t31824, NM(1039), SITE(20422), t31825, uint32_t(1)); }); });
}
(void)({ const Value t31826 = n3_18389; set(c2_18378, NM(25), t31826, SITE(20423)); t31826; });
(void)({ const Value t31827 = c2_18378; ({ const Value t31828[] = {x_18380, y_18381, w_18382, Value(h4_18383)}; invoke(t31827, NM(44), SITE(20424), t31828, uint32_t(4)); }); });
(void)({ const double t31829 = (254.0 / 255.0); set(c2_18378, NM(45), Value(t31829), SITE(20425)); t31829; });
}
}
(void)({ const Value t31830 = c2_18378; ({ const Value t31831[] = {get(q2_18388, NM(324), SITE(20426)), Value(0.5), Value(0.5), Value((W8_18386 - 1.0)), Value((H6_18387 - 1.0)), x_18380, y_18381, w_18382, Value(h4_18383)}; invoke(t31830, NM(46), SITE(20427), t31831, uint32_t(9)); }); });
if (truthy(n3_18389)) {
(void)({ const double t31832 = 1.0; set(c2_18378, NM(45), Value(t31832), SITE(20428)); t31832; });
}
return undefined;
}
// sunLines 54242
Value f1962(Value K_18434) { Globals& G = *now_; 
double d_18435 = ({ Value t31886 = get(get(get(K_18434, NM(321), SITE(20473)), NM(262), SITE(20474)), NM(327), SITE(20475)); (num(t31886) - num(get(K_18434, NM(322), SITE(20476)))); });
(void)(d_18435 = ({ double t31889 = d_18435; (t31889 - ({ double t31888 = G.TAU32_1688; (t31888 * Jround(({ double t31887 = d_18435; (t31887 / G.TAU32_1688); }))); })); }));
Value el2_18436 = get(get(get(K_18434, NM(321), SITE(20477)), NM(262), SITE(20478)), NM(324), SITE(20479)); double co_18437 = std::cos(d_18435); double near13_18438 = (Jsign(({ const double t31890 = co_18437; truthy(t31890) ? t31890 : 1.0; })) * Jmax(0.04, std::fabs(co_18437)));
return made(SHAPE(344), {({ Value t31894 = ({ Value t31892 = get(get(K_18434, NM(82), SITE(20480)), NM(7), SITE(20481)); add(t31892, Value((({ Value t31891 = get(K_18434, NM(300), SITE(20482)); (num(t31891) - num(get(get(K_18434, NM(82), SITE(20483)), NM(7), SITE(20484)))); }) / 2.0))); }); add(t31894, Value((({ Value t31893 = get(K_18434, NM(181), SITE(20485)); (num(t31893) * std::sin(d_18435)); }) / near13_18438))); }), Value(({ Value t31897 = get(K_18434, NM(612), SITE(20486)); (num(t31897) - (({ Value t31896 = get(K_18434, NM(181), SITE(20487)); (num(t31896) * std::tan(num(({ const Value t31895[] = {el2_18436, Value((-0.1)), Value(1.3)}; call(G.clamp4_222, undefined, t31895, uint32_t(3)); })))); }) / near13_18438)); })), Value((near13_18438 * std::cos(num(el2_18436)))), el2_18436});
}
// foam 56098
double f2015(double i_19184, Value world_18575, double n3_19159, double i0_19162, Box* time_18588, Value z_19160) { Globals& G = *now_; 
return ({ Value t34240 = ({ const Value t34236[] = {Value(({ double t34238 = (0.35 + (0.9 * num(({ const Value t34237[] = {get(world_18575, NM(106), SITE(22067)), Value((759.0 + n3_19159)), Value(((i0_19162 + i_19184) * 0.83))}; call(G.noise_227, undefined, t34237, uint32_t(3)); })))); (t34238 + (0.35 * std::sin(((num(time_18588->v) * 0.8) + ((i0_19162 + i_19184) * 1.7))))); })), Value(0.0), Value(1.25)}; call(G.clamp4_222, undefined, t34236, uint32_t(3)); }); (num(t34240) * num(({ const Value t34239[] = {Value((1500.0 / num(z_19160))), Value(0.5), Value(1.5)}; call(G.clamp4_222, undefined, t34239, uint32_t(3)); }))); });
}
// ok2 57785
bool f2118(double X_20019, Box* near13_18715, Box* blocked_18721, Value bridges_18716, Box* stop2_18719, Box* tunnels_18717, Box* stations_18718) { Globals& G = *now_; 
return ((((!truthy(({ const Value t36668 = near13_18715->v; ({ const Value t36669[] = {Value(function(w2119, "", 1, {Value(X_20019)}, 2))}; invoke(t36668, NM(55), SITE(23497), t36669, uint32_t(1)); }); })) && !f2267(Value(X_20019), tunnels_18717, stations_18718)) && !truthy(({ const Value t36670 = bridges_18716; ({ const Value t36671[] = {Value(function(w2120, "", 1, {Value(X_20019)}, 2))}; invoke(t36670, NM(55), SITE(23498), t36671, uint32_t(1)); }); }))) && !truthy(({ const Value t36673 = stop2_18719->v; !truthy(t36673) ? t36673 : Value(({ double t36672 = std::fabs((X_20019 - num(get(stop2_18719->v, NM(77), SITE(23499))))); less(Value(t36672), add(get(G.STOP_674, NM(100), SITE(23500)), Value(10.0)), 0); })); }))) && !truthy(({ const Value t36674 = near13_18715->v; ({ const Value t36675[] = {Value(function(w2121, "", 1, {Value(X_20019)}, 2))}; invoke(t36674, NM(55), SITE(23501), t36675, uint32_t(1)); }); })));
}
// strip5 57878
Value f2133(double d0_20082, double d1_20083, double a2_20084, Box* c2_18573, double z0_20072, Value z1_20073, Box* frost_18662, Value col_20075, Value q2_20071, Value world_18575, Box* land_18591, Box* PX_18609, Box* PY_18610, Box* carX_18604, Box* s2_18596, Box* f3_18594, Box* dz_18586, Box* yh_18606, Box* H0_18603, Box* snowy7_18661, Box* white2_18624) { Globals& G = *now_; 
(void)({ const Value t36818 = c2_18573->v; invoke(t36818, NM(159), SITE(23577), nullptr, uint32_t(0)); });
{ double i_20085 = 0.0;
for (; (i_20085 <= 8.0); (i_20085 = (i_20085 + 1.0))) {
(void)({ const Value t36820 = c2_18573->v; const Value t36821 = element(t36820, (truthy(i_20085) ? TX(102) : TX(103))); ({ Arr* t36822 = array(1); spread(t36822, f2132(({ const Value t36823[] = {Value(z0_20072), z1_20073, Value((i_20085 / 8.0))}; call(G.mix3_223, undefined, t36823, uint32_t(3)); }), d0_20082, z0_20072, q2_20071, world_18575, land_18591, PX_18609, PY_18610, carX_18604, s2_18596, f3_18594, dz_18586, yh_18606, H0_18603)); const Value t36822r = call(t36821, t36820, t36822->a, uint32_t(t36822->n)); keep(t36822); t36822r; }); });
} }
{ double i_20086 = 8.0;
for (; (i_20086 >= 0.0); (i_20086 = (i_20086 - 1.0))) {
(void)({ const Value t36825 = c2_18573->v; ({ Arr* t36826 = array(1); spread(t36826, f2132(({ const Value t36827[] = {Value(z0_20072), z1_20073, Value((i_20086 / 8.0))}; call(G.mix3_223, undefined, t36827, uint32_t(3)); }), d1_20083, z0_20072, q2_20071, world_18575, land_18591, PX_18609, PY_18610, carX_18604, s2_18596, f3_18594, dz_18586, yh_18606, H0_18603)); const Value t36826r = invoke(t36825, NM(165), SITE(23578), t36826->a, uint32_t(t36826->n)); keep(t36826); t36826r; }); });
} }
(void)({ const Value t36828 = c2_18573->v; invoke(t36828, NM(164), SITE(23579), nullptr, uint32_t(0)); });
(void)({ Value t36831 = c2_18573->v; ({ const Value t36830 = ({ const Value t36829[] = {f2232(col_20075, Value(0.7), snowy7_18661, white2_18624), Value(a2_20084)}; call(G.css2_1628, undefined, t36829, uint32_t(2)); }); set(t36831, NM(25), t36830, SITE(23580)); t36830; }); });
(void)({ const Value t36832 = c2_18573->v; invoke(t36832, NM(161), SITE(23581), nullptr, uint32_t(0)); });
return undefined;
}
// fade 55022
double f2235(Value z_20744, Box* airy2_18670, Box* L3_18630, Value st4_18576, Box* here3_18601) { Globals& G = *now_; 
return ({ double t38547 = (f2234(z_20744, st4_18576, here3_18601) * 0.92); (t38547 + ({ double t38546 = ({ double t38545 = (0.2 * num(get(L3_18630->v, NM(263), SITE(24590)))); (t38545 * num(({ const Value t38544[] = {z_20744, Value(200.0), Value(9000.0)}; call(G.ease_225, undefined, t38544, uint32_t(3)); }))); }); (t38546 * (1.0 - f2234(z_20744, st4_18576, here3_18601))); })); });
}
// big3 55032
Value f2237(Value v2_20747, Value m3_20748, Value real3_20749, Value st4_18576, Box* f3_18594) { 
return ({ const Value t38550 = ({ const Value t38549 = get(st4_18576, NM(1342), SITE(24592)); !truthy(t38549) ? t38549 : real3_20749; }); truthy(t38550) ? t38550 : Value(Jmax(1.0, (num(v2_20747) / num((truthy(get(st4_18576, NM(1342), SITE(24593))) ? Value(((900.0 * num(m3_20748)) / num(f3_18594->v))) : m3_20748))))); });
}
Value w2237(const Call& c) { (void)c; const Value st4_18576 = c.fn->held_()[0]; Box* f3_18594 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f2237(c[0], c[1], c[2], st4_18576, f3_18594)); }
// asphaltOf 55599
Value w2285(const Call& c) { Globals& G = *now_; (void)c;   Box* frost_18662 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* L3_18630 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* snowy7_18661 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* white2_18624 = reinterpret_cast<Box*>(c.fn->held_()[3].b);   
return ({ const Value t38846[] = {f2232(({ const Value t38847 = L3_18630->v; ({ const Value t38848[] = {listed({Value(92.0), Value(95.0), Value(98.0)})}; invoke(t38847, NM(267), SITE(24774), t38848, uint32_t(1)); }); }), Value(0.3), snowy7_18661, white2_18624), get(L3_18630->v, NM(48), SITE(24775)), Value((0.1 + (0.06 * (1.0 - num(get(L3_18630->v, NM(326), SITE(24776)))))))}; call(G.mixc2_1629, undefined, t38846, uint32_t(3)); });
}
// RZ 57583
Value f2298(double i_21032, Value z_21033) { 
return (equal(Value(kindOf(z_21033)), TX(1754)) ? z_21033 : element(z_21033, i_21032));
}
// X 60674
Value f2374(Value a2_21452, Value x_21427, Value m3_21429) { 
return add(x_21427, Value((num(a2_21452) * num(m3_21429))));
}
Value w2374(const Call& c) { (void)c; const Value x_21427 = c.fn->held_()[0]; const Value m3_21429 = c.fn->held_()[1]; return Value(f2374(c[0], x_21427, m3_21429)); }
// function 62032
Value w2393(const Call& c) { (void)c;   const Value x_21533 = c.fn->held_()[0];  const Value t39798 = listOf(c[0]); Value a2_21535 = element(t39798, 0.0); Value r_21536 = element(t39798, 1.0); 
return listed({Value((num(a2_21535) - num(x_21533))), r_21536});
}
// r 64184
Value f2484(double q3_22242, Value sd_22229, Box* g_22233, Value n3_22219) { Globals& G = *now_; 
return ({ const Value t41214[] = {sd_22229, Value((1830.0 + q3_22242)), g_22233->v, n3_22219}; call(G.hash_226, undefined, t41214, uint32_t(4)); });
}
// function 64452
Value w2509(const Call& c) { (void)c;   const double X_22377 = num(c.fn->held_()[0]); const Value W8_22378 = c.fn->held_()[1];  Value t_22384 = c[0]; 
return Value(((X_22377 > (num(get(t_22384, NM(77), SITE(26510))) - 160.0)) && ({ Value t41451 = add(Value(X_22377), W8_22378); less(t41451, add(get(t_22384, NM(75), SITE(26511)), Value(200.0)), 0); })));
}
// paintOn 65316
Value f2544(Value q2_22574, double al_22575, bool whole3_22565, Value css12_22543, Value c2_22542, Value x02_22537, double a3_22558, Value SP_22539, double b_22559, Value on13_22550, double X02_22561, double X12_22562) { Globals& G = *now_; if (missing(al_22575)) al_22575 = 1.0; 
if (whole3_22565) {
return ({ const Value t42032[] = {q2_22574, Value(al_22575)}; call(css12_22543, undefined, t42032, uint32_t(2)); });
}
Value g_22576 = ({ const Value t42033 = c2_22542; ({ const Value t42034[] = {add(x02_22537, Value((a3_22558 * num(SP_22539)))), Value(0.0), add(add(x02_22537, Value((b_22559 * num(SP_22539)))), Value(1.0)), Value(0.0)}; invoke(t42033, NM(265), SITE(26822), t42034, uint32_t(4)); }); });
{ double e_22577 = 0.0;
for (; (e_22577 <= 8.0); (e_22577 = (e_22577 + 1.0))) {
(void)({ const Value t42036 = g_22576; ({ const Value t42037[] = {Value((e_22577 / 8.0)), ({ const Value t42038[] = {q2_22574, Value((al_22575 * num(({ const Value t42039[] = {({ const Value t42040[] = {({ const Value t42041[] = {Value(X02_22561), Value(X12_22562), Value((e_22577 / 8.0))}; call(G.mix3_223, undefined, t42041, uint32_t(3)); })}; call(on13_22550, undefined, t42040, uint32_t(1)); })}; call(G.clamp4_222, undefined, t42039, uint32_t(1)); }))))}; call(css12_22543, undefined, t42038, uint32_t(2)); })}; invoke(t42036, NM(43), SITE(26823), t42037, uint32_t(2)); }); });
} }
return g_22576;
}
// tint4 70261
Value f2615(Value q2_23092, Value K_23082) { 
return ({ const Value t43109 = K_23082; ({ const Value t43110[] = {({ const Value t43111 = K_23082; ({ const Value t43112[] = {({ const Value t43113 = get(K_23082, NM(171), SITE(27501)); ({ const Value t43114[] = {({ const Value t43115 = K_23082; ({ const Value t43116[] = {q2_23092}; invoke(t43115, NM(1474), SITE(27502), t43116, uint32_t(1)); }); })}; invoke(t43113, NM(267), SITE(27503), t43114, uint32_t(1)); }); }), get(get(K_23082, NM(171), SITE(27504)), NM(78), SITE(27505)), Value(0.15)}; invoke(t43111, NM(234), SITE(27506), t43112, uint32_t(3)); }); })}; invoke(t43109, NM(233), SITE(27507), t43110, uint32_t(1)); }); });
}
Value w2615(const Call& c) { (void)c; const Value K_23082 = c.fn->held_()[0]; return Value(f2615(c[0], K_23082)); }
// put6 73313
Value f2727(Value key7_23910, Value p_23911, Value G16_23890) { 
Value l_23912 = ({ const Value t44779 = G16_23890; ({ const Value t44780[] = {key7_23910}; invoke(t44779, NM(176), SITE(28553), t44780, uint32_t(1)); }); });
if (!truthy(l_23912)) {
(void)({ const Value t44781 = G16_23890; ({ const Value t44782[] = {key7_23910, (l_23912 = Value(array()))}; invoke(t44781, NM(179), SITE(28554), t44782, uint32_t(2)); }); });
}
(void)({ const Value t44783 = l_23912; ({ const Value t44784[] = {p_23911}; invoke(t44783, NM(2), SITE(28555), t44784, uint32_t(1)); }); });
return undefined;
}
// function 73418
Value w2735(const Call& c) { (void)c;   const Value c2_23944 = c.fn->held_()[0];  const Value t44927 = listOf(c[0]); Value x_23975 = element(t44927, 0.0); Value y_23976 = element(t44927, 1.0); Value e_23977 = c[1]; 
return ({ const Value t44928 = c2_23944; const Value t44929 = element(t44928, (truthy(e_23977) ? TX(102) : TX(103))); ({ const Value t44930[] = {x_23975, y_23976}; call(t44929, t44928, t44930, uint32_t(2)); }); });
}
// f3 77343
double f2846(double j_25010, Value D9_24982, Value sd_24977, Value n3_24964, Value i0_24966, Value dx_24969, Value z_24965, Value S37_24983) { Globals& G = *now_; 
return (less(element(D9_24982, j_25010), Value(40.0), 1) ? ({ double t47189 = (Jmax(0.0, (num(({ const Value t47187[] = {sd_24977, add(Value(2520.0), n3_24964), Value(({ double t47188 = (num(add(i0_24966, Value(j_25010))) * num(dx_24969)); (t47188 / (num(z_24965) * 0.021)); }))}; call(G.noise_227, undefined, t47187, uint32_t(3)); })) - 0.22)) * 46.0); (t47189 * num(element(S37_24983, j_25010))); }) : 0.0);
}
// r 81594
Value f2894(double e_25463, Value world_25442, Value n3_25427, Box* i_25454) { Globals& G = *now_; 
return ({ const Value t48179[] = {get(world_25442, NM(106), SITE(30409)), Value(((1660.0 + e_25463) + (num(n3_25427) * 9.0))), i_25454->v}; call(G.hash_226, undefined, t48179, uint32_t(3)); });
}
// down5 87334
bool f3013(Value k_26588, Box* S37_26505) { 
return ((equal(element(get(S37_26505->v, NM(112), SITE(31941)), k_26588), Value(0.0)) && equal(element(get(S37_26505->v, NM(167), SITE(31942)), k_26588), Value(0.0))) && !truthy(element(get(S37_26505->v, NM(301), SITE(31943)), k_26588)));
}
// line8 89105
Value f3064(double h4_26965, double w_26966, Value col_26967, Value c2_26950, Value K_26945, double a2_26956, double z_26947, double G16_26959, double b_26957, Value Q2_26946, double H6_26948) { 
(void)({ const Value t51523 = c2_26950; invoke(t51523, NM(159), SITE(32431), nullptr, uint32_t(0)); });
(void)({ const Value t51524 = c2_26950; ({ const Value t51525[] = {({ const Value t51526 = K_26945; ({ const Value t51527[] = {Value(a2_26956), Value(z_26947)}; invoke(t51526, NM(296), SITE(32432), t51527, uint32_t(2)); }); }), f3063(a2_26956, h4_26965, K_26945, Q2_26946, H6_26948, z_26947)}; invoke(t51524, NM(166), SITE(32433), t51525, uint32_t(2)); }); });
{ double X_26968 = (std::ceil((a2_26956 / G16_26959)) * G16_26959);
for (; (X_26968 < b_26957); (void)(X_26968 = (X_26968 + G16_26959))) {
(void)({ const Value t51529 = c2_26950; ({ const Value t51530[] = {({ const Value t51531 = K_26945; ({ const Value t51532[] = {Value(X_26968), Value(z_26947)}; invoke(t51531, NM(296), SITE(32434), t51532, uint32_t(2)); }); }), f3063(X_26968, h4_26965, K_26945, Q2_26946, H6_26948, z_26947)}; invoke(t51529, NM(165), SITE(32435), t51530, uint32_t(2)); }); });
} }
(void)({ const Value t51533 = c2_26950; ({ const Value t51534[] = {({ const Value t51535 = K_26945; ({ const Value t51536[] = {Value(b_26957), Value(z_26947)}; invoke(t51535, NM(296), SITE(32436), t51536, uint32_t(2)); }); }), f3063(b_26957, h4_26965, K_26945, Q2_26946, H6_26948, z_26947)}; invoke(t51533, NM(165), SITE(32437), t51534, uint32_t(2)); }); });
(void)({ const Value t51537 = col_26967; set(c2_26950, NM(158), t51537, SITE(32438)); t51537; });
(void)({ const double t51538 = w_26966; set(c2_26950, NM(162), Value(t51538), SITE(32439)); t51538; });
(void)({ const Value t51539 = c2_26950; invoke(t51539, NM(163), SITE(32440), nullptr, uint32_t(0)); });
return undefined;
}
// puffs2 89171
Value f3066(Value K_27004, double X_27005, double z_27006, Value g_27007, double r_27008, double seed2_27009) { Globals& G = *now_; 
if (truthy(get(K_27004, NM(1595), SITE(32479)))) {
return undefined;
}
({ const Value t51600 = G.fumes_2755; const Value t51602 = get(t51600, NM(115), SITE(32480)); const double t51603 = (num(t51602) + 1.0); set(t51600, NM(115), Value(t51603), SITE(32481)); t51603; });
{ double i_27010 = 0.0;
for (; (i_27010 < 4.0); (i_27010 = (i_27010 + 1.0))) {
{
Value u_27011 = ({ Value t51606 = get(K_27004, NM(123), SITE(32482)); double t51607 = i_27010; f58(t51606, 0.07, t51607, Value(4.0), ({ const Value t51605[] = {Value(seed2_27009), Value(3.0)}; call(G.hash_226, undefined, t51605, uint32_t(2)); })); }); double m3_27012 = ({ Value t51608 = get(K_27004, NM(181), SITE(32483)); (num(t51608) / num(add(Value(z_27006), get(K_27004, NM(285), SITE(32484))))); });
(void)({ const Value t51609[] = {K_27004, ({ const Value t51610 = K_27004; ({ const Value t51611[] = {Value((X_27005 + ({ double t51613 = (6.0 * num(u_27011)); (t51613 * std::sin(({ double t51612 = i_27010; (t51612 + (num(get(K_27004, NM(123), SITE(32485))) * 0.1)); }))); }))), Value(z_27006)}; invoke(t51610, NM(296), SITE(32486), t51611, uint32_t(2)); }); }), ({ const Value t51614 = K_27004; ({ const Value t51615[] = {add(g_27007, Value(((24.0 * num(u_27011)) * r_27008))), Value(z_27006)}; invoke(t51614, NM(297), SITE(32487), t51615, uint32_t(2)); }); }), Value((((3.0 + (12.0 * num(u_27011))) * r_27008) * m3_27012)), ({ const Value t51616 = K_27004; ({ const Value t51617[] = {({ const Value t51618 = get(K_27004, NM(171), SITE(32488)); ({ const Value t51619[] = {listed({Value(206.0), Value(210.0), Value(214.0)})}; invoke(t51618, NM(267), SITE(32489), t51619, uint32_t(1)); }); }), get(get(K_27004, NM(171), SITE(32490)), NM(78), SITE(32491)), Value(0.2)}; invoke(t51616, NM(234), SITE(32492), t51617, uint32_t(3)); }); }), Value((0.3 * std::sin((M_PI * num(u_27011)))))}; call(G.glow2_2242, undefined, t51609, uint32_t(6)); });
}
} }
return undefined;
}
// look3 89183
Value f3067(Value id_27013) { Globals& G = *now_; 
bool she_27016 = less(f3068(1.0, id_27013), Value(0.5), 0); bool kid3_27017 = less(f3068(2.0, id_27013), Value(0.12), 0); Value o_27018 = made(SHAPE(470), {f3069(G.CLOTH4_2756, 3.0, id_27013), f3069(G.LEGS5_2757, 4.0, id_27013), f3069(G.HAIR3_2758, 5.0, id_27013), f3069(G.SKIN5_2759, 6.0, id_27013), (less(f3068(7.0, id_27013), Value(0.4), 0) ? TX(66) : TX(2116)), Value((kid3_27017 ? (0.58 + (0.2 * num(f3068(8.0, id_27013)))) : ((she_27016 ? 0.94 : 1.0) * (0.95 + (0.1 * num(f3068(8.0, id_27013)))))))});
if (she_27016) {
{
(void)({ const double t51620 = 1.0; put(o_27018, (less(f3068(9.0, id_27013), Value(0.4), 0) ? TX(67) : (less(f3068(9.0, id_27013), Value(0.7), 0) ? TX(160) : TX(69))), Value(t51620)); t51620; });
if (less(f3068(10.0, id_27013), Value(0.3), 0)) {
{
(void)({ const double t51621 = (0.6 + (0.4 * num(f3068(11.0, id_27013)))); set(o_27018, NM(138), Value(t51621), SITE(32493)); t51621; });
(void)({ const Value t51622 = f3069(G.CLOTH4_2756, 12.0, id_27013); set(o_27018, NM(131), t51622, SITE(32494)); t51622; });
}
}
}
} else {
if ((less(f3068(9.0, id_27013), Value(0.2), 0) && !kid3_27017)) {
(void)({ const double t51623 = 1.0; set(o_27018, NM(139), Value(t51623), SITE(32495)); t51623; });
}
}
if (less(f3068(13.0, id_27013), Value(0.16), 0)) {
{
(void)({ const double t51624 = (less(f3068(14.0, id_27013), Value(0.5), 0) ? 1.0 : 2.0); set(o_27018, NM(143), Value(t51624), SITE(32496)); t51624; });
(void)({ const Value t51625 = f3069(G.CLOTH4_2756, 15.0, id_27013); set(o_27018, NM(144), t51625, SITE(32497)); t51625; });
}
}
if (less(f3068(16.0, id_27013), Value(0.24), 0)) {
(void)({ const double t51626 = 1.0; set(o_27018, NM(145), Value(t51626), SITE(32498)); t51626; });
}
if (less(f3068(17.0, id_27013), Value(0.16), 0)) {
(void)({ const Value t51627 = f3069(G.CLOTH4_2756, 18.0, id_27013); set(o_27018, NM(147), t51627, SITE(32499)); t51627; });
}
return o_27018;
}
// function 89503
Value w3105(const Call& c) { Globals& G = *now_; (void)c;   const Value thing2_27125 = c.fn->held_()[0]; const double X_27201 = num(c.fn->held_()[1]); const double z_27203 = num(c.fn->held_()[2]); const Value K_27113 = c.fn->held_()[3]; const Value c2_27116 = c.fn->held_()[4]; const Value time_27118 = c.fn->held_()[5]; const Value Q2_27114 = c.fn->held_()[6]; const Value seen2_27123 = c.fn->held_()[7];   
(void)f3088(TX(2129), Value(X_27201), Value(z_27203), Value(5.0), Value(3.0), Value(1.0), G.FOUNTAIN_2767, seen2_27123, K_27113, Q2_27114);
double m3_27215 = ({ Value t52097 = get(K_27113, NM(181), SITE(32801)); (num(t52097) / num(add(Value(z_27203), get(K_27113, NM(285), SITE(32802))))); });
(void)({ const Value t52100 = ({ const Value t52098 = K_27113; ({ const Value t52099[] = {listed({Value(214.0), Value(236.0), Value(244.0)}), Value(0.75)}; invoke(t52098, NM(233), SITE(32803), t52099, uint32_t(2)); }); }); set(c2_27116, NM(158), t52100, SITE(32804)); t52100; });
(void)({ const double t52101 = 1.0; set(c2_27116, NM(162), Value(t52101), SITE(32805)); t52101; });
(void)({ const Value t52102 = c2_27116; invoke(t52102, NM(159), SITE(32806), nullptr, uint32_t(0)); });
{ double e_27216 = 0.0;
for (; (e_27216 < 7.0); (e_27216 = (e_27216 + 1.0))) {
{
double a2_27217 = ({ double t52105 = ((e_27216 - 3.0) * 0.4); (t52105 * (0.9 + (0.1 * std::sin(({ double t52104 = (num(time_27118) * 3.0); (t52104 + e_27216); }))))); }); Value x_27218 = ({ const Value t52106 = K_27113; ({ const Value t52107[] = {Value(X_27201), Value(z_27203)}; invoke(t52106, NM(296), SITE(32807), t52107, uint32_t(2)); }); }); Value y_27219 = ({ const Value t52108 = K_27113; ({ const Value t52109[] = {add(({ const Value t52110 = Q2_27114; ({ const Value t52111[] = {Value(X_27201)}; invoke(t52110, NM(364), SITE(32808), t52111, uint32_t(1)); }); }), Value(2.3)), Value(z_27203)}; invoke(t52108, NM(297), SITE(32809), t52109, uint32_t(2)); }); });
(void)({ const Value t52112 = c2_27116; ({ const Value t52113[] = {x_27218, y_27219}; invoke(t52112, NM(166), SITE(32810), t52113, uint32_t(2)); }); });
(void)({ const Value t52114 = c2_27116; ({ const Value t52115[] = {add(x_27218, Value(((a2_27217 * 0.7) * m3_27215))), Value((num(y_27219) - (1.3 * m3_27215))), add(x_27218, Value(((a2_27217 * 1.9) * m3_27215))), add(y_27219, Value((1.6 * m3_27215)))}; invoke(t52114, NM(212), SITE(32811), t52115, uint32_t(4)); }); });
}
} }
(void)({ const Value t52116 = c2_27116; invoke(t52116, NM(163), SITE(32812), nullptr, uint32_t(0)); });
return undefined;
}
// basalt 89901
Value f3158(double z_27476, double hi_27477, Value K_27432, Value Q2_27433) { 
return f3045(K_27432, Q2_27433, Value(z_27476), made(SHAPE(488), {TX(2147), Value(33.0), Value(1.0), listed({Value((hi_27477 * 0.4)), Value(hi_27477)}), Value(7.0)}));
}
// before 90578
Value w3236(const Call& c) { Globals& G = *now_; (void)c;   const Value sun_27979 = c.fn->held_()[0]; const double v_27976 = num(c.fn->held_()[1]);  Value q2_27980 = c[0]; 
return ({ Obj* t53960 = object(13); copyInto(t53960, q2_27980); t53960->put(NM(438), ({ 0.0; undefined; })); t53960->put(NM(1623), get(q2_27980, NM(324), SITE(33926))); t53960->put(NM(324), ({ const Value t53961[] = {({ const Value t53962[] = {Value((-12.0)), Value(Jmax(num(get(q2_27980, NM(324), SITE(33927))), 34.0)), ({ const Value t53963[] = {get(q2_27980, NM(324), SITE(33928)), Value((-1.5)), Value(1.1)}; call(G.ease_225, undefined, t53963, uint32_t(3)); })}; call(G.mix3_223, undefined, t53962, uint32_t(3)); }), sun_27979, Value(v_27976)}; call(G.mix3_223, undefined, t53961, uint32_t(3)); })); t53960->put(NM(186), Value((0.9 * v_27976))); t53960->put(NM(365), Value(0.1)); t53960->put(NM(103), Value(0.0)); t53960->put(NM(488), Value(0.0)); t53960->put(NM(1147), Value(0.0)); t53960->put(NM(189), Value(0.0)); t53960->put(NM(428), Value(0.0)); t53960->put(NM(325), ({ const Value t53964[] = {Value(Jmax(num(({ const Value t53965 = get(q2_27980, NM(325), SITE(33929)); truthy(t53965) ? t53965 : Value(0.0); })), 0.85)), Value(0.7), Value(v_27976)}; call(G.mix3_223, undefined, t53964, uint32_t(3)); })); t53960->put(NM(184), get(q2_27980, NM(184), SITE(33930))); Value{t53960}; });
}
// heaven3 90833
Value f3255(Value E2_28124) { Globals& G = *now_; 
const Value t54244 = E2_28124; needObject(t54244); Value w_28125 = get(t54244, NM(119), SITE(34104)); Value s2_28126 = get(t54244, NM(77), SITE(34105)); Value c2_28127 = get(t54244, NM(128), SITE(34106)); Value L3_28128 = get(t54244, NM(171), SITE(34107)); Value box10_28129 = get(t54244, NM(82), SITE(34108)); Value right_28130 = get(t54244, NM(300), SITE(34109)); Value yh_28131 = get(t54244, NM(612), SITE(34110)); Value turn5_28132 = get(t54244, NM(363), SITE(34111)); Value f3_28133 = get(t54244, NM(181), SITE(34112)); Value time_28134 = get(t54244, NM(123), SITE(34113)); double view10_28135 = (num(({ const Value t54245 = w_28125; ({ const Value t54246[] = {s2_28126}; invoke(t54245, NM(411), SITE(34114), t54246, uint32_t(1)); }); })) - (M_PI / 2.0)); double big3_28136 = (num(f3_28133) / 444.0); double near13_28137 = M_PI;
if (less(get(L3_28128, NM(326), SITE(34115)), Value(0.02), 1)) {
{
Value el2_28143 = f3253(get(w_28125, NM(106), SITE(34116))); double px3_28144 = (truthy(get(get(E2_28124, NM(121), SITE(34119)), NM(15), SITE(34120))) ? Jmin((M_PI * 0.99), (((num(right_28130) - num(get(box10_28129, NM(7), SITE(34117)))) / 2.0) / num(f3_28133))) : std::atan((((num(right_28130) - num(get(box10_28129, NM(7), SITE(34118)))) / 2.0) / num(f3_28133)))); double top2_28145 = std::atan(((num(yh_28131) - num(get(box10_28129, NM(8), SITE(34121)))) / num(f3_28133)));
if (truthy(el2_28143)) {
{
double X02_28146 = ({ double t54247 = Jmod((Jmod(((view10_28135 - px3_28144) / G.TAU48_2785), 1.0) + 1.0), 1.0); (t54247 * G.NW_2799); }); double W8_28147 = ({ double t54248 = ((2.0 * px3_28144) / G.TAU48_2785); (t54248 * G.NW_2799); }); double y02_28148 = Jmax(0.0, ((0.5 - (top2_28145 / 2.2)) * G.NH_2800)); double y12_28149 = (0.5 * G.NH_2800); double one8_28150 = Jmin(W8_28147, (G.NW_2799 - X02_28146)); double cut3_28151 = ((one8_28150 / W8_28147) * (num(right_28130) - num(get(box10_28129, NM(7), SITE(34122)))));
(void)({ const double t54249 = (0.8 * num(get(L3_28128, NM(326), SITE(34123)))); set(c2_28127, NM(45), Value(t54249), SITE(34124)); t54249; });
(void)({ const Value t54250 = TX(296); set(c2_28127, NM(220), t54250, SITE(34125)); t54250; });
(void)({ const bool t54251 = true; set(c2_28127, NM(1155), Value(t54251), SITE(34126)); t54251; });
(void)({ const Value t54252 = c2_28127; ({ const Value t54253[] = {el2_28143, Value(X02_28146), Value(y02_28148), Value(one8_28150), Value((y12_28149 - y02_28148)), get(box10_28129, NM(7), SITE(34127)), get(box10_28129, NM(8), SITE(34128)), Value(cut3_28151), Value((num(yh_28131) - num(get(box10_28129, NM(8), SITE(34129)))))}; invoke(t54252, NM(46), SITE(34130), t54253, uint32_t(9)); }); });
if ((one8_28150 < (W8_28147 - 0.01))) {
(void)({ const Value t54254 = c2_28127; ({ const Value t54255[] = {el2_28143, Value(0.0), Value(y02_28148), Value((W8_28147 - one8_28150)), Value((y12_28149 - y02_28148)), add(get(box10_28129, NM(7), SITE(34131)), Value(cut3_28151)), get(box10_28129, NM(8), SITE(34132)), Value(((num(right_28130) - num(get(box10_28129, NM(7), SITE(34133)))) - cut3_28151)), Value((num(yh_28131) - num(get(box10_28129, NM(8), SITE(34134)))))}; invoke(t54254, NM(46), SITE(34135), t54255, uint32_t(9)); }); });
}
(void)({ const double t54256 = 1.0; set(c2_28127, NM(45), Value(t54256), SITE(34136)); t54256; });
(void)({ const Value t54257 = TX(97); set(c2_28127, NM(220), t54257, SITE(34137)); t54257; });
}
}
}
}
{
double sway2_28152 = ({ double t54260 = ({ double t54258 = ((num(get(get(E2_28124, NM(121), SITE(34138)), NM(122), SITE(34139))) / 24.0) / 27.3); (t54258 * G.TAU48_2785); }); (t54260 + (6.0 * num(({ const Value t54259[] = {get(w_28125, NM(106), SITE(34140)), Value(1.0)}; call(G.hash_226, undefined, t54259, uint32_t(2)); })))); }); double az_28153 = (f3256((near13_28137 + (0.06 * std::sin(sway2_28152))), MISSING, view10_28135) - 0.1); double el2_28154 = (0.245 + (0.035 * std::cos(sway2_28152))); Value p_28155 = ({ const Value t54261[] = {Value(az_28153), Value(el2_28154)}; call(turn5_28132, undefined, t54261, uint32_t(2)); }); double r_28156 = (19.0 * big3_28136);
if (truthy(p_28155)) {
{
Value sun_28157 = get(get(E2_28124, NM(321), SITE(34141)), NM(262), SITE(34142)); Value li_28158 = f3248(made(SHAPE(500), {made(SHAPE(501), {({ Obj* t54262 = object(2); copyInto(t54262, sun_28157); t54262->put(NM(327), Value((view10_28135 + (1.35 * std::atan((1.5 * ({ double t54265 = (num(get(sun_28157, NM(327), SITE(34143))) - view10_28135); (t54265 - ({ double t54264 = G.TAU48_2785; (t54264 * Jround(({ double t54263 = (num(get(sun_28157, NM(327), SITE(34144))) - view10_28135); (t54263 / G.TAU48_2785); }))); })); }))))))); Value{t54262}; })})}), az_28153, el2_28154, undefined);
(void)({ const double t54266 = Jmax(0.2, num(element(li_28158, 1.0))); put(li_28158, Value(1.0), Value(t54266)); t54266; });
(void)({ Value t54269 = glue({TX(2161), Value(Jround((r_28156 * 4.0))), TX(488), ({ const Value t54267 = element(li_28158, 0.0); ({ const Value t54268[] = {Value(2.0)}; invoke(t54267, NM(174), SITE(34145), t54268, uint32_t(1)); }); }), TX(488), element(li_28158, 1.0)}); Value t54270 = element(p_28155, 0.0); Value t54271 = element(p_28155, 1.0); f3247(E2_28124, t54269, t54270, t54271, (56.0 * big3_28136), (56.0 * big3_28136), 1.0, Value(function(w3257, "", 1, {Value(r_28156), li_28158}, 2))); });
}
}
}
Value C5_28139 = f3245(w_28125, s2_28126);
if (truthy(C5_28139)) {
{
double az_28161 = f3256((near13_28137 + ({ double t54272 = (less(f3258(2.0, C5_28139), Value(0.5), 0) ? (-1.0) : 1.0); (t54272 * (0.5 + (0.4 * num(f3258(3.0, C5_28139))))); })), MISSING, view10_28135); double el2_28162 = (0.26 + (0.1 * num(f3258(4.0, C5_28139)))); Value p_28163 = ({ const Value t54273[] = {Value(az_28161), Value(el2_28162)}; call(turn5_28132, undefined, t54273, uint32_t(2)); }); Value q2_28164 = ({ const Value t54274[] = {get(get(get(E2_28124, NM(321), SITE(34146)), NM(262), SITE(34147)), NM(327), SITE(34148)), get(get(get(E2_28124, NM(321), SITE(34149)), NM(262), SITE(34150)), NM(324), SITE(34151))}; call(turn5_28132, undefined, t54274, uint32_t(2)); }); const Value t54275 = listOf(f3248(E2_28124, az_28161, el2_28162, undefined)); Value a2_28165 = element(t54275, 0.0);
if (truthy(p_28163)) {
{
Value away3_28167 = (truthy(q2_28164) ? Value(({ double t54278 = ({ Value t54276 = element(p_28163, 1.0); (num(t54276) - num(element(q2_28164, 1.0))); }); std::atan2(t54278, ({ Value t54277 = element(p_28163, 0.0); (num(t54277) - num(element(q2_28164, 0.0))); })); })) : add(a2_28165, Value(M_PI)));
{
double x_28169 = std::cos(num(away3_28167)); double y_28170 = std::sin(num(away3_28167)); double low9_28171 = 0.42;
if ((y_28170 > low9_28171)) {
(void)(away3_28167 = Value((((x_28169 < 0.0) || ((x_28169 == 0.0) && less(f3258(7.0, C5_28139), Value(0.5), 0))) ? (M_PI - std::asin(low9_28171)) : std::asin(low9_28171))));
}
}
(void)({ const Value t54279 = c2_28127; invoke(t54279, NM(31), SITE(34152), nullptr, uint32_t(0)); });
(void)({ const Value t54280 = c2_28127; ({ const Value t54281[] = {element(p_28163, 0.0), element(p_28163, 1.0)}; invoke(t54280, NM(180), SITE(34153), t54281, uint32_t(2)); }); });
(void)({ const Value t54282 = c2_28127; ({ const Value t54283[] = {away3_28167}; invoke(t54282, NM(556), SITE(34154), t54283, uint32_t(1)); }); });
double W8_28168 = ((110.0 + (70.0 * num(f3258(5.0, C5_28139)))) * big3_28136);
(void)({ const Value t54285 = ({ const Value t54284[] = {Value(0.7), Value(1.0), get(L3_28128, NM(326), SITE(34155))}; call(G.mix3_223, undefined, t54284, uint32_t(3)); }); set(c2_28127, NM(45), t54285, SITE(34156)); t54285; });
if (less(f3258(6.0, C5_28139), Value(0.5), 0)) {
(void)({ const Value t54286 = c2_28127; ({ const Value t54287[] = {Value(1.0), Value((-1.0))}; invoke(t54286, NM(155), SITE(34157), t54287, uint32_t(2)); }); });
}
(void)f3251(c2_28127, W8_28168);
(void)({ const Value t54288 = c2_28127; invoke(t54288, NM(38), SITE(34158), nullptr, uint32_t(0)); });
}
}
}
}
(void)f3259(E2_28124, view10_28135, turn5_28132, big3_28136);
return undefined;
}
Value w3255(const Call& c) { (void)c;  return Value(f3255(c[0])); }
// function 91510
Value w3279(const Call& c) { (void)c;   const Value K_28432 = c.fn->held_()[0]; const Value q2_28436 = c.fn->held_()[1]; const Value X_28439 = c.fn->held_()[2];   
return f3284(K_28432, q2_28436, X_28439);
}
// function 91511
Value w3280(const Call& c) { (void)c;   const Value K_28432 = c.fn->held_()[0]; const Value q2_28436 = c.fn->held_()[1]; const Value S37_28437 = c.fn->held_()[2]; Box* k_28438 = reinterpret_cast<Box*>(c.fn->held_()[3].b);   
return f3289(K_28432, q2_28436, S37_28437, num(k_28438->v));
}
// function 94442
Value w3383(const Call& c) { (void)c;   const Value c2_29106 = c.fn->held_()[0]; const Value x_29117 = c.fn->held_()[1]; const double u_29118 = num(c.fn->held_()[2]); const Value far7_29113 = c.fn->held_()[3]; const Value base10_29121 = c.fn->held_()[4];  Value r_29155 = c[0]; Value i_29156 = c[1]; 
return ({ const Value t56536 = c2_29106; const Value t56537 = element(t56536, (truthy(i_29156) ? TX(102) : TX(103))); ({ const Value t56538[] = {add(x_29117, Value((num(r_29155) * u_29118))), Value((f3379((f3380(r_29155, far7_29113) - 380.0), base10_29121, u_29118) - 0.3))}; call(t56537, t56536, t56538, uint32_t(2)); }); });
}
// function 94609
Value w3397(const Call& c) { Globals& G = *now_; (void)c;   const Value G16_29264 = c.fn->held_()[0]; const Value o_29289 = c.fn->held_()[1]; const Value H22_29255 = c.fn->held_()[2]; const Value Y_29242 = c.fn->held_()[3]; const Value c2_29243 = c.fn->held_()[4]; const Value x02_29239 = c.fn->held_()[5]; const Value SP_29241 = c.fn->held_()[6]; const Value sd_29252 = c.fn->held_()[7]; const Value n3_29235 = c.fn->held_()[8]; const Value i0_29237 = c.fn->held_()[9]; const Value dx_29240 = c.fn->held_()[10]; const Value z_29236 = c.fn->held_()[11]; const Value here3_29257 = c.fn->held_()[12];  Value l_29292 = c[0]; 
{ double r_29293 = 1.0;
for (; less(Value(r_29293), G16_29264, 0); (r_29293 = (r_29293 + 1.0))) {
{
bool pen__29294 = false;
{ double e_29295 = 0.0;
for (; ({ double t56775 = e_29295; less(Value(t56775), lengthOf(l_29292, SITE(35650)), 0); }); (e_29295 = (e_29295 + 1.0))) {
{
Value i_29296 = element(l_29292, e_29295); double v_29297 = (num(({ Value t56776 = add(Value(r_29293), o_29289); add(t56776, Value(f3396(i_29296, sd_29252, n3_29235, i0_29237, dx_29240, z_29236))); })) / num(G16_29264)); double k_29298 = (((v_29297 * v_29297) * 0.45) + (v_29297 * 0.55)); double g_29299 = (({ Value t56777 = element(H22_29255, i_29296); (num(t56777) - num(element(Y_29242, i_29296))); }) / num(G16_29264));
if (((v_29297 < 0.0) || (v_29297 > 1.0))) {
{
(void)(pen__29294 = false);
continue;
}
}
if ((g_29299 < 1.3)) {
{
if (pen__29294) {
{
Value q2_29300 = ({ double t56778 = (num(i_29296) - 1.0); f3394(Value(t56778), i_29296, (1.3 * num(G16_29264)), here3_29257, H22_29255, Y_29242, x02_29239, SP_29241); });
if (truthy(q2_29300)) {
(void)({ const Value t56779 = c2_29243; ({ const Value t56780[] = {element(q2_29300, 0.0), ({ const Value t56781[] = {element(q2_29300, 1.0), element(q2_29300, 2.0), Value(k_29298)}; call(G.mix3_223, undefined, t56781, uint32_t(3)); })}; invoke(t56779, NM(165), SITE(35651), t56780, uint32_t(2)); }); });
}
}
}
(void)(pen__29294 = false);
continue;
}
}
if (truthy(({ const bool t56782 = !pen__29294; !t56782 ? Value(t56782) : Value(e_29295); }))) {
{
Value q2_29301 = ({ double t56783 = (num(i_29296) - 1.0); f3394(i_29296, Value(t56783), (1.3 * num(G16_29264)), here3_29257, H22_29255, Y_29242, x02_29239, SP_29241); });
if (truthy(q2_29301)) {
{
(void)({ const Value t56784 = c2_29243; ({ const Value t56785[] = {element(q2_29301, 0.0), ({ const Value t56786[] = {element(q2_29301, 1.0), element(q2_29301, 2.0), Value(k_29298)}; call(G.mix3_223, undefined, t56786, uint32_t(3)); })}; invoke(t56784, NM(166), SITE(35652), t56785, uint32_t(2)); }); });
(void)(pen__29294 = true);
}
}
}
}
(void)({ const Value t56787 = c2_29243; const Value t56788 = element(t56787, (pen__29294 ? TX(102) : TX(103))); ({ const Value t56789[] = {add(x02_29239, Value((num(i_29296) * num(SP_29241)))), ({ const Value t56790[] = {element(Y_29242, i_29296), element(H22_29255, i_29296), Value(k_29298)}; call(G.mix3_223, undefined, t56790, uint32_t(3)); })}; call(t56788, t56787, t56789, uint32_t(2)); }); });
(void)(pen__29294 = true);
}
} }
}
} }
return undefined;
}
// function 95318
Value w3458(const Call& c) { (void)c;     Value v_29818 = c[0]; 
return Value((num(v_29818) * 0.55));
}
// function 96969
Value w3611(const Call& c) { (void)c;   const Value a2_30920 = c.fn->held_()[0];  Value e_30924 = c[0]; 
return listed({listed({add(a2_30920, Value(10.0)), Value((0.7 + (truthy(double(i32(num(e_30924)) & i32(1.0))) ? 0.0 : 9.0)))}), listed({add(a2_30920, Value(15.0)), Value((0.7 + (truthy(double(i32(num(e_30924)) & i32(1.0))) ? 9.0 : 0.0)))})});
}
// nearwall 98053
Value f3629(Value K_31042) { Globals& G = *now_; 
if ((!truthy(get(({ Value t61393 = get(K_31042, NM(372), SITE(37912)); element(t61393, get(K_31042, NM(373), SITE(37913))); }), NM(1145), SITE(37914))) && !truthy(get(({ Value t61394 = get(K_31042, NM(372), SITE(37915)); element(t61394, get(K_31042, NM(375), SITE(37916))); }), NM(1145), SITE(37917))))) {
return undefined;
}
Value F6_31043 = ({ const Value t61395[] = {K_31042}; call(G.near6_2238, undefined, t61395, uint32_t(1)); }); double z_31044 = 23.4; const Value t61396 = K_31042; needObject(t61396); Value c2_31045 = get(t61396, NM(128), SITE(37918)); Value PX_31046 = get(t61396, NM(296), SITE(37919)); Value PY_31047 = get(t61396, NM(297), SITE(37920)); Value world_31048 = get(t61396, NM(119), SITE(37921));
for (Walk t61397(({ const Value t61399[] = {K_31042, Value(10.0), Value(function(w3630, "", 1, {K_31042}, 2))}; call(G.runs2_3104, undefined, t61399, uint32_t(3)); })); t61397.next();) { const Value t61398 = listOf(t61397.now()); Value a2_31050 = element(t61398, 0.0); Value b_31051 = element(t61398, 1.0);
{
(void)({ const Value t61400 = c2_31045; invoke(t61400, NM(159), SITE(37922), nullptr, uint32_t(0)); });
{ Value X_31052 = a2_31050;
for (; less(X_31052, b_31051, 2); (void)(X_31052 = add(X_31052, Value(10.0)))) {
(void)({ const Value t61402 = c2_31045; ({ const Value t61403[] = {({ const Value t61404[] = {X_31052, Value(z_31044)}; call(PX_31046, undefined, t61404, uint32_t(2)); }), ({ const Value t61405[] = {add(({ const Value t61406 = world_31048; ({ const Value t61407[] = {X_31052}; invoke(t61406, NM(40), SITE(37923), t61407, uint32_t(1)); }); }), Value(0.62)), Value(z_31044)}; call(PY_31047, undefined, t61405, uint32_t(2)); })}; invoke(t61402, NM(165), SITE(37924), t61403, uint32_t(2)); }); });
} }
(void)({ const Value t61408 = c2_31045; ({ const Value t61409[] = {({ const Value t61410[] = {b_31051, Value(z_31044)}; call(PX_31046, undefined, t61410, uint32_t(2)); }), add(get(K_31042, NM(294), SITE(37925)), Value(6.0))}; invoke(t61408, NM(165), SITE(37926), t61409, uint32_t(2)); }); });
(void)({ const Value t61411 = c2_31045; ({ const Value t61412[] = {({ const Value t61413[] = {a2_31050, Value(z_31044)}; call(PX_31046, undefined, t61413, uint32_t(2)); }), add(get(K_31042, NM(294), SITE(37927)), Value(6.0))}; invoke(t61411, NM(165), SITE(37928), t61412, uint32_t(2)); }); });
(void)({ const Value t61414 = c2_31045; invoke(t61414, NM(164), SITE(37929), nullptr, uint32_t(0)); });
(void)({ const Value t61416 = ({ const Value t61415[] = {listed({Value(164.0), Value(162.0), Value(154.0)})}; call(F6_31043, undefined, t61415, uint32_t(1)); }); set(c2_31045, NM(25), t61416, SITE(37930)); t61416; });
(void)({ const Value t61417 = c2_31045; invoke(t61417, NM(161), SITE(37931), nullptr, uint32_t(0)); });
for (Walk t61418(listed({listed({a2_31050, Value((-1.0))}), listed({b_31051, Value(1.0)})})); t61418.next();) { const Value t61419 = listOf(t61418.now()); Value q2_31053 = element(t61419, 0.0); Value d_31054 = element(t61419, 1.0);
if ((less(({ const Value t61420[] = {K_31042, add(q2_31053, Value((6.0 * num(d_31054))))}; call(G.deckAt2_3103, undefined, t61420, uint32_t(2)); }), Value(0.01), 0) || !truthy(({ const Value t61421[] = {K_31042, add(q2_31053, Value((6.0 * num(d_31054))))}; call(G.deckAt2_3103, undefined, t61421, uint32_t(2)); })))) {
{
Value h4_31055 = ({ const Value t61422 = world_31048; ({ const Value t61423[] = {q2_31053}; invoke(t61422, NM(40), SITE(37932), t61423, uint32_t(1)); }); });
(void)({ const Value t61424 = c2_31045; invoke(t61424, NM(159), SITE(37933), nullptr, uint32_t(0)); });
(void)({ const Value t61425 = c2_31045; ({ const Value t61426[] = {({ const Value t61427[] = {q2_31053, Value(z_31044)}; call(PX_31046, undefined, t61427, uint32_t(2)); }), ({ const Value t61428[] = {add(h4_31055, Value(0.62)), Value(z_31044)}; call(PY_31047, undefined, t61428, uint32_t(2)); })}; invoke(t61425, NM(166), SITE(37934), t61426, uint32_t(2)); }); });
(void)({ const Value t61429 = c2_31045; ({ const Value t61430[] = {({ const Value t61431[] = {add(q2_31053, Value((1.6 * num(d_31054)))), Value(z_31044)}; call(PX_31046, undefined, t61431, uint32_t(2)); }), ({ const Value t61432[] = {add(h4_31055, Value(0.62)), Value(z_31044)}; call(PY_31047, undefined, t61432, uint32_t(2)); })}; invoke(t61429, NM(165), SITE(37935), t61430, uint32_t(2)); }); });
(void)({ const Value t61433 = c2_31045; ({ const Value t61434[] = {({ const Value t61435[] = {add(q2_31053, Value((13.0 * num(d_31054)))), Value(z_31044)}; call(PX_31046, undefined, t61435, uint32_t(2)); }), ({ const Value t61436[] = {Value((num(h4_31055) - 4.4)), Value(z_31044)}; call(PY_31047, undefined, t61436, uint32_t(2)); })}; invoke(t61433, NM(165), SITE(37936), t61434, uint32_t(2)); }); });
(void)({ const Value t61437 = c2_31045; ({ const Value t61438[] = {({ const Value t61439[] = {q2_31053, Value(z_31044)}; call(PX_31046, undefined, t61439, uint32_t(2)); }), ({ const Value t61440[] = {Value((num(h4_31055) - 4.4)), Value(z_31044)}; call(PY_31047, undefined, t61440, uint32_t(2)); })}; invoke(t61437, NM(165), SITE(37937), t61438, uint32_t(2)); }); });
(void)({ const Value t61441 = c2_31045; invoke(t61441, NM(164), SITE(37938), nullptr, uint32_t(0)); });
(void)({ const Value t61442 = c2_31045; invoke(t61442, NM(161), SITE(37939), nullptr, uint32_t(0)); });
}
}
}
(void)({ const Value t61443[] = {K_31042, a2_31050, b_31051, Value(z_31044), Value(0.5), Value(0.62), ({ const Value t61444[] = {listed({Value(196.0), Value(194.0), Value(186.0)})}; call(F6_31043, undefined, t61444, uint32_t(1)); })}; call(G.band2_3105, undefined, t61443, uint32_t(7)); });
(void)({ const Value t61445[] = {K_31042, a2_31050, b_31051, Value(z_31044), Value(8.0), Value((-3.0)), Value(0.5), ({ const Value t61446 = K_31042; ({ const Value t61447[] = {listed({Value(0.0), Value(0.0), Value(0.0)}), Value((0.16 * (1.0 - (0.8 * num(({ const Value t61448[] = {get(K_31042, NM(370), SITE(37940))}; call(G.clamp4_222, undefined, t61448, uint32_t(1)); }))))))}; invoke(t61446, NM(233), SITE(37941), t61447, uint32_t(2)); }); }), Value(1.2)}; call(G.posts_3106, undefined, t61445, uint32_t(9)); });
}
}
return undefined;
}
// ringP 101888
Value f3725(double i_31813, Value k_31814, Value A3_31756, double am_31763, double half5_31762) { 
const Value t62724 = listOf(element(A3_31756, i_31813)); Value x_31815 = element(t62724, 0.0); Value y_31816 = element(t62724, 1.0); double dx_31817 = (num(x_31815) - am_31763); double dy_31818 = Jmax(0.0, (num(y_31816) - 2.75)); double n3_31819 = ({ const double t62725 = Jhypot((dx_31817 / half5_31762), (dy_31818 / 2.95)); truthy(t62725) ? t62725 : 1.0; }); double nx_31820 = ((dx_31817 / half5_31762) / n3_31819); double ny_31821 = ((dy_31818 / 2.95) / n3_31819); double g_31822 = ({ const double t62726 = Jhypot(nx_31820, ny_31821); truthy(t62726) ? t62726 : 1.0; });
return listed({add(x_31815, Value(((nx_31820 / g_31822) * num(k_31814)))), add(y_31816, Value(((ny_31821 / g_31822) * num(k_31814))))});
}
// function 104751
Value w3843(const Call& c) { (void)c;   const Value L3_32661 = c.fn->held_()[0]; const Value out10_32660 = c.fn->held_()[1];  Value i_32760 = c[0]; Value X_32761 = c[1]; Value h4_32762 = c[2]; 
for (Walk t64110(listed({listed({add(L3_32661, Value(0.3)), Value(4.2), Value(0.0)}), listed({Value((-1.7)), Value(4.4), Value(1.0)})})); t64110.next();) { const Value t64111 = listOf(t64110.now()); Value o0_32763 = element(t64111, 0.0); Value w0_32764 = element(t64111, 1.0); Value j_32765 = element(t64111, 2.0);
if (less(({ const Value t64112[] = {j_32765}; call(h4_32762, undefined, t64112, uint32_t(1)); }), Value(0.66), 0)) {
{
double w_32766 = (1.0 + (2.1 * num(({ const Value t64113[] = {j_32765, Value(1.0)}; call(h4_32762, undefined, t64113, uint32_t(2)); })))); double l_32767 = (1.3 + (5.2 * Jpow(num(({ const Value t64114[] = {j_32765, Value(2.0)}; call(h4_32762, undefined, t64114, uint32_t(2)); })), 1.5)));
(void)({ Value t64120 = add(X_32761, Value((3.0 * num(({ const Value t64115[] = {j_32765, Value(3.0)}; call(h4_32762, undefined, t64115, uint32_t(2)); }))))); Value t64121 = add(o0_32763, Value(({ double t64117 = (num(w0_32764) - w_32766); (t64117 * num(({ const Value t64116[] = {j_32765, Value(4.0)}; call(h4_32762, undefined, t64116, uint32_t(2)); }))); }))); Value t64122 = ({ Value t64119 = listed({Value(0.52), Value(0.64), Value(1.26), Value(0.78), Value(1.34), Value(0.58)}); element(t64119, double(i32((num(({ const Value t64118[] = {j_32765, Value(5.0)}; call(h4_32762, undefined, t64118, uint32_t(2)); })) * 6.0)) | i32(0.0))); }); f3838(t64120, l_32767, t64121, w_32766, t64122, Value(function(w3844, "", 0, {h4_32762, j_32765}, 2)), MISSING, out10_32660); });
}
}
}
return undefined;
}
// topAt2 107075
Value f3926(double x_33424, Value l_33398) { Globals& G = *now_; 
Value y_33425 = Value(0.0); Value s2_33426 = null;
for (Walk t65353(l_33398); t65353.next();) { Value q2_33427 = t65353.now();
{
if (((x_33424 < (num(get(q2_33427, NM(222), SITE(39993))) - 0.05)) || less(Value(x_33424), add(get(q2_33427, NM(223), SITE(39994)), Value(0.05)), 1))) {
continue;
}
Value a2_33428 = ({ const Value t65354[] = {get(q2_33427, NM(221), SITE(39995)), Value(0.0)}; call(G.span5_3406, undefined, t65354, uint32_t(2)); }); Value t_33429 = (truthy(({ const Value t65356 = ({ const Value t65355 = get(q2_33427, NM(249), SITE(39999)); !truthy(t65355) ? t65355 : Value(less(Value(x_33424), get(get(q2_33427, NM(249), SITE(40000)), NM(222), SITE(40001)), 1)); }); !truthy(t65356) ? t65356 : Value(less(Value(x_33424), get(get(q2_33427, NM(249), SITE(40002)), NM(223), SITE(40003)), 0)); })) ? get(get(q2_33427, NM(249), SITE(39996)), NM(225), SITE(39997)) : get(q2_33427, NM(225), SITE(39998)));
(void)({ a2_33428; undefined; });
if (less(t_33429, y_33425, 1)) {
{
(void)(y_33425 = t_33429);
(void)(s2_33426 = q2_33427);
}
}
}
}
return listed({y_33425, s2_33426});
}
// afar 108174
Value f4081(Value i_34262, Value a2_34263, Value what_34264) { Globals& G = *now_; 
Value f3_34265 = get(i_34262, NM(381), SITE(41252)); Value H6_34266 = ({ const Value t66721[] = {what_34264}; call(G.hintOf_3442, undefined, t66721, uint32_t(1)); });
(void)f4066(f3_34265);
Value phi_34267 = ({ const Value t66722 = get(H6_34266, NM(363), SITE(41253)); !t66722.none() ? t66722 : Value(0.62); }); double cs2_34268 = std::cos(num(phi_34267)); double sn_34269 = std::sin(num(phi_34267)); double fx2_34270 = std::sin(num(a2_34263)); double fz_34271 = (-std::cos(num(a2_34263))); double rx_34272 = std::cos(num(a2_34263)); double rz_34273 = std::sin(num(a2_34263)); Value ex_34274 = listed({Value(((cs2_34268 * fx2_34270) + (sn_34269 * rx_34272))), Value(((cs2_34268 * fz_34271) + (sn_34269 * rz_34273)))}); Value eb_34275 = listed({Value((((-cs2_34268) * rx_34272) + (sn_34269 * fx2_34270))), Value((((-cs2_34268) * rz_34273) + (sn_34269 * fz_34271)))}); Value at14_34276 = Value(function(w4082, "at14", 3, {ex_34274, eb_34275}, 2));
return made(SHAPE(603), {ex_34274, eb_34275, listed({Value(rx_34272), Value(rz_34273)}), Value(function(w4083, "body", 1, {at14_34276, ex_34274, eb_34275, H6_34266}, 2)), Value(function(w4084, "sheet", 2, {at14_34276, ex_34274, eb_34275}, 2))});
}
// lights2 109724
Value f4206(Value A3_35060, Value st4_35061) { Globals& G = *now_; 
Value q2_35062 = get(st4_35061, NM(92), SITE(42203)); Value w_35063 = get(A3_35060, NM(4), SITE(42204)); Value m3_35064 = get(w_35063, NM(92), SITE(42205));
if ((!truthy(q2_35062) || !truthy(m3_35064))) {
return undefined;
}
double X_35065 = (num(({ Value t68231 = get(m3_35064, NM(77), SITE(42206)); add(t68231, Value(G.TREE2_3511)); })) - 0.16); Value amber_35068 = listed({Value(1.0), Value(0.66), Value(0.14)}); Value n3_35069 = ({ const Value t68232 = get(q2_35062, NM(261), SITE(42207)); truthy(t68232) ? t68232 : Value(0.0); }); bool foul_35070 = less(get(q2_35062, NM(1754), SITE(42208)), Value(0.0), 1);
Value mine5_35071 = ({ const Value t68233[] = {get(q2_35062, NM(1755), SITE(42209)), get(q2_35062, NM(1756), SITE(42210)), get(q2_35062, NM(1754), SITE(42211))}; call(G.beams2_3452, undefined, t68233, uint32_t(3)); }); Value theirs_35072 = ({ const Value t68235 = get(q2_35062, NM(1757), SITE(42212)); !truthy(t68235) ? t68235 : ({ const Value t68234[] = {get(get(q2_35062, NM(1757), SITE(42213)), NM(1755), SITE(42214)), get(q2_35062, NM(1756), SITE(42215))}; call(G.beams2_3452, undefined, t68234, uint32_t(2)); }); }); Value E2_35073 = (truthy(get(q2_35062, NM(1757), SITE(42216))) ? listed({Value((-0.145)), Value(0.145)}) : listed({Value(0.145)})); Value pale2_35074 = listed({Value(1.0), Value(0.92), Value(0.66)});
for (Walk t68236(listed({listed({Value(0.145), mine5_35071}), listed({Value((-0.145)), theirs_35072})})); t68236.next();) { const Value t68237 = listOf(t68236.now()); Value e_35081 = element(t68237, 0.0); Value l_35082 = element(t68237, 1.0);
if (truthy(l_35082)) {
{
if (truthy(get(l_35082, NM(1737), SITE(42217)))) {
(void)f4208(e_35081, 0.0, pale2_35074, A3_35060, X_35065);
}
if (truthy(get(l_35082, NM(1493), SITE(42218)))) {
(void)f4208(e_35081, 1.0, pale2_35074, A3_35060, X_35065);
}
}
}
}
{ double i_35083 = 1.0;
for (; (i_35083 < 4.0); (i_35083 = (i_35083 + 1.0))) {
if ((truthy(get(q2_35062, NM(1738), SITE(42219))) ? equal(n3_35069, Value(3.0)) : equal(n3_35069, Value(i_35083)))) {
for (Walk t68239(E2_35073); t68239.next();) { Value e_35084 = t68239.now();
(void)f4208(e_35084, (i_35083 + 1.0), amber_35068, A3_35060, X_35065);
}
}
} }
if (less(n3_35069, Value(4.0), 3)) {
{
if (truthy(theirs_35072)) {
(void)f4208(Value((-0.145)), 5.0, listed({Value(0.2), Value(1.0), Value(0.5)}), A3_35060, X_35065);
}
if (!foul_35070) {
(void)f4208(Value(0.145), 5.0, listed({Value(0.2), Value(1.0), Value(0.5)}), A3_35060, X_35065);
}
}
}
if (truthy(get(mine5_35071, NM(479), SITE(42220)))) {
(void)f4208(Value(0.145), 6.0, listed({Value(1.0), Value(0.16), Value(0.12)}), A3_35060, X_35065);
}
return undefined;
}
Value w4206(const Call& c) { (void)c;  return Value(f4206(c[0], c[1])); }
// low9 110127
double f4261(Value X_35417, Value hh_35409, double H6_35393, Value a0_35405, Value b0_35406) { 
return ((f4258(X_35417, H6_35393, a0_35405, b0_35406) < 5.2) ? (-5.0) : (f4258(X_35417, H6_35393, a0_35405, b0_35406) - 1.6));
}
Value w4261(const Call& c) { (void)c; const Value hh_35409 = c.fn->held_()[0]; const double H6_35393 = num(c.fn->held_()[1]); const Value a0_35405 = c.fn->held_()[2]; const Value b0_35406 = c.fn->held_()[3]; return Value(f4261(c[0], hh_35409, H6_35393, a0_35405, b0_35406)); }
// fore2 113427
bool f4454(double i2_36491, Value skin3_36368, Value kind3_36369, Value nor_36359, Value m3_36358, Value ring6_36356, Value E2_36100) { Globals& G = *now_; 
if (truthy(skin3_36368)) {
return equal(element(kind3_36369, i2_36491), Value(2.0));
}
Value a2_36492 = ({ Value t70822 = element(nor_36359, i2_36491); element(t70822, (num(m3_36358) - 1.0)); }); Value b_36493 = ({ Value t70823 = element(nor_36359, (i2_36491 + 1.0)); element(t70823, (num(m3_36358) - 1.0)); }); Value N8_36494 = ({ const Value t70824[] = {listed({Value(0.0), ({ Value t70825 = element(a2_36492, 1.0); add(t70825, element(b_36493, 1.0)); }), ({ Value t70826 = element(a2_36492, 2.0); add(t70826, element(b_36493, 2.0)); })})}; call(G.norm2_3622, undefined, t70824, uint32_t(1)); }); bool over21_36495 = ({ double t70831 = (num(({ Value t70829 = element(({ Value t70827 = element(ring6_36356, i2_36491); element(t70827, (num(m3_36358) - 1.0)); }), 1.0); add(t70829, element(({ Value t70828 = element(ring6_36356, (i2_36491 + 1.0)); element(t70828, (num(m3_36358) - 1.0)); }), 1.0)); })) / 2.0); less(Value(t70831), add(({ const Value t70830 = get(E2_36100, NM(655), SITE(43780)); truthy(t70830) ? t70830 : Value(90.0); }), Value(3.0)), 1); });
return (less(element(N8_36494, 2.0), Value((over21_36495 ? 0.16 : 0.5)), 1) && (({ Value t70832 = element(N8_36494, 2.0); less(t70832, Value((num(element(N8_36494, 1.0)) * 0.9)), 1); }) || over21_36495));
}
// function 113475
Value w4466(const Call& c) { (void)c;   const Value skin3_36368 = c.fn->held_()[0];  Value p_36528 = c[0]; 
return Value(({ Value t70903 = get(skin3_36368, NM(13), SITE(43826)); (num(t70903) - num(element(p_36528, 1.0))); }));
}
// show2 133789
Value f4677(Value x_37717, Value glasses2_37718, Value R3_37719, Value B12_37720, double turn5_37721) { Globals& G = *now_; if (missing(turn5_37721)) turn5_37721 = 1.0; 
if ((!truthy(R3_37719) || !truthy(B12_37720))) {
return undefined;
}
double hand7_37722 = (num(get(R3_37719, NM(552), SITE(44800))) * turn5_37721); Value road6_37723 = (truthy(get(B12_37720, NM(431), SITE(44804))) ? ({ const Value t72841 = ({ Value t72839; t72839 = ({ const Value t72840 = get(R3_37719, NM(1826), SITE(44801)); if (t72840.none()) goto L72838; get(t72840, NM(412), SITE(44802)); }); L72838: t72839; }); truthy(t72841) ? t72841 : listed({Value(74.0), Value(68.0), Value(58.0)}); }) : get(B12_37720, NM(412), SITE(44803))); Value white2_37724 = ({ const Value t72842 = get(R3_37719, NM(267), SITE(44805)); !truthy(t72842) ? t72842 : (truthy(get(B12_37720, NM(431), SITE(44807))) ? listed({Value(176.0), Value(168.0), Value(148.0)}) : get(R3_37719, NM(267), SITE(44806))); }); Value run9_37725 = ({ const Value t72843[] = {get(R3_37719, NM(167), SITE(44808)), Value(22.0), Value(60.0)}; call(G.ease_225, undefined, t72843, uint32_t(3)); });
for (Walk t72844(glasses2_37718); t72844.next();) { Value G16_37726 = t72844.now();
{
double F6_37727 = ({ Value t72845 = get(G16_37726, NM(4), SITE(44809)); (num(t72845) * (truthy(get(G16_37726, NM(1748), SITE(44810))) ? 1.05 : 1.25)); }); double h4_37728 = (truthy(get(G16_37726, NM(1748), SITE(44811))) ? 1.2 : 1.05); double off3_37729 = ({ double t72846 = (num(get(G16_37726, NM(84), SITE(44812))) * turn5_37721); (t72846 * (truthy(get(G16_37726, NM(1748), SITE(44813))) ? 0.42 : 0.98)); }); Value X_37730 = Value(function(w4678, "X", 2, {G16_37726, Value(F6_37727), Value(hand7_37722), R3_37719, Value(off3_37729)}, 2)); Value Y_37731 = Value(function(w4679, "Y", 1, {G16_37726, Value(F6_37727), R3_37719, Value(h4_37728)}, 2));
(void)({ const Value t72847 = x_37717; invoke(t72847, NM(31), SITE(44814), nullptr, uint32_t(0)); });
(void)({ const Value t72848 = x_37717; ({ const Value t72849[] = {({ const Value t72851 = G16_37726; Value t72850 = get(t72851, NM(244), SITE(44815)); if (!truthy(t72850)) { t72850 = ({ const Value t72852[] = {G16_37726}; call(G.glassOf_4103, undefined, t72852, uint32_t(1)); }); set(t72851, NM(244), t72850, SITE(44816)); } t72850; })}; invoke(t72848, NM(290), SITE(44817), t72849, uint32_t(1)); }); });
if (truthy(get(G16_37726, NM(1081), SITE(44818)))) {
(void)({ const Value t72853 = x_37717; ({ const Value t72854[] = {({ const Value t72856 = G16_37726; Value t72855 = get(t72856, NM(950), SITE(44819)); if (!truthy(t72855)) { t72855 = ({ const Value t72857[] = {add(TX(2601), get(G16_37726, NM(1081), SITE(44821)))}; construct(global(NM(369), SITE(44822)), t72857, uint32_t(1)); }); set(t72856, NM(950), t72855, SITE(44820)); } t72855; }), TX(207)}; invoke(t72853, NM(290), SITE(44823), t72854, uint32_t(2)); }); });
}
if (!truthy(get(B12_37720, NM(431), SITE(44824)))) {
{
(void)({ const Value t72859 = ({ const Value t72858[] = {get(B12_37720, NM(78), SITE(44825))}; call(G.css6_4104, undefined, t72858, uint32_t(1)); }); set(x_37717, NM(25), t72859, SITE(44826)); t72859; });
(void)({ const Value t72860 = x_37717; invoke(t72860, NM(159), SITE(44827), nullptr, uint32_t(0)); });
{ double i_37735 = 0.0;
for (; ({ double t72862 = i_37735; less(Value(t72862), lengthOf(G.AT2_4084, SITE(44828)), 0); }); (i_37735 = (i_37735 + 1.0))) {
(void)({ const Value t72863 = x_37717; const Value t72864 = element(t72863, (truthy(i_37735) ? TX(102) : TX(103))); ({ const Value t72865[] = {({ Value t72867 = add(element(get(R3_37719, NM(80), SITE(44829)), 0.0), Value(40.0)); f4678(t72867, ({ Value t72866 = G.AT2_4084; element(t72866, i_37735); }), G16_37726, F6_37727, hand7_37722, R3_37719, off3_37729); }), f4679(({ Value t72868 = G.AT2_4084; element(t72868, i_37735); }), G16_37726, F6_37727, R3_37719, h4_37728)}; call(t72864, t72863, t72865, uint32_t(2)); }); });
} }
{ Value i_37736 = lengthOf(G.AT2_4084, SITE(44830));
for (; truthy(({ const double t72870 = num(i_37736); i_37736 = Value((t72870 - 1.0)); t72870; })); ) {
(void)({ const Value t72871 = x_37717; ({ const Value t72872[] = {({ double t72874 = (num(element(get(R3_37719, NM(80), SITE(44831)), 1.0)) - 40.0); f4678(Value(t72874), ({ Value t72873 = G.AT2_4084; element(t72873, i_37736); }), G16_37726, F6_37727, hand7_37722, R3_37719, off3_37729); }), f4679(({ Value t72875 = G.AT2_4084; element(t72875, i_37736); }), G16_37726, F6_37727, R3_37719, h4_37728)}; invoke(t72871, NM(165), SITE(44832), t72872, uint32_t(2)); }); });
} }
(void)({ const Value t72876 = x_37717; invoke(t72876, NM(164), SITE(44833), nullptr, uint32_t(0)); });
(void)({ const Value t72877 = x_37717; invoke(t72877, NM(161), SITE(44834), nullptr, uint32_t(0)); });
(void)({ const Value t72878[] = {x_37717, R3_37719, X_37730, Y_37731, Value(F6_37727)}; call(G.sides_4106, undefined, t72878, uint32_t(5)); });
}
}
if (truthy(({ const Value t72879 = get(B12_37720, NM(431), SITE(44835)); !truthy(t72879) ? t72879 : get(R3_37719, NM(1826), SITE(44836)); }))) {
(void)f4672(x_37717, R3_37719, X_37730, Y_37731, F6_37727, G16_37726);
}
(void)({ const Value t72883 = ({ const Value t72880[] = {({ const Value t72881 = road6_37723; ({ const Value t72882[] = {Value(function(w4680, "", 1, {}, 2))}; invoke(t72881, NM(16), SITE(44837), t72882, uint32_t(1)); }); })}; call(G.css6_4104, undefined, t72880, uint32_t(1)); }); set(x_37717, NM(25), t72883, SITE(44838)); t72883; });
(void)({ const Value t72884 = x_37717; invoke(t72884, NM(159), SITE(44839), nullptr, uint32_t(0)); });
{ double i_37738 = 0.0;
for (; ({ double t72886 = i_37738; less(Value(t72886), lengthOf(G.AT2_4084, SITE(44840)), 0); }); (i_37738 = (i_37738 + 1.0))) {
(void)({ const Value t72887 = x_37717; const Value t72888 = element(t72887, (truthy(i_37738) ? TX(102) : TX(103))); ({ const Value t72889[] = {({ Value t72891 = element(get(R3_37719, NM(80), SITE(44841)), 0.0); f4678(t72891, ({ Value t72890 = G.AT2_4084; element(t72890, i_37738); }), G16_37726, F6_37727, hand7_37722, R3_37719, off3_37729); }), f4679(({ Value t72892 = G.AT2_4084; element(t72892, i_37738); }), G16_37726, F6_37727, R3_37719, h4_37728)}; call(t72888, t72887, t72889, uint32_t(2)); }); });
} }
{ Value i_37739 = lengthOf(G.AT2_4084, SITE(44842));
for (; truthy(({ const double t72894 = num(i_37739); i_37739 = Value((t72894 - 1.0)); t72894; })); ) {
(void)({ const Value t72895 = x_37717; ({ const Value t72896[] = {({ Value t72898 = element(get(R3_37719, NM(80), SITE(44843)), 1.0); f4678(t72898, ({ Value t72897 = G.AT2_4084; element(t72897, i_37739); }), G16_37726, F6_37727, hand7_37722, R3_37719, off3_37729); }), f4679(({ Value t72899 = G.AT2_4084; element(t72899, i_37739); }), G16_37726, F6_37727, R3_37719, h4_37728)}; invoke(t72895, NM(165), SITE(44844), t72896, uint32_t(2)); }); });
} }
(void)({ const Value t72900 = x_37717; invoke(t72900, NM(164), SITE(44845), nullptr, uint32_t(0)); });
(void)({ const Value t72901 = x_37717; invoke(t72901, NM(161), SITE(44846), nullptr, uint32_t(0)); });
if (truthy(white2_37724)) {
{

const Value t72902 = listOf(get(R3_37719, NM(955), SITE(44847))); Value on13_37741 = element(t72902, 0.0); Value gap3_37742 = element(t72902, 1.0); Value all6_37743 = add(on13_37741, gap3_37742); double ph_37744 = Jmod(num(add(Value(Jmod(num(get(R3_37719, NM(77), SITE(44848))), num(all6_37743))), all6_37743)), num(all6_37743));
(void)({ const Value t72904 = ({ const Value t72903[] = {white2_37724, Value(0.82)}; call(G.css6_4104, undefined, t72903, uint32_t(2)); }); set(x_37717, NM(25), t72904, SITE(44849)); t72904; });
(void)({ const Value t72905 = x_37717; invoke(t72905, NM(159), SITE(44850), nullptr, uint32_t(0)); });
{ double i_37755 = 0.0;
for (; ({ double t72907 = i_37755; less(Value(t72907), lengthOf(get(R3_37719, NM(839), SITE(44851)), SITE(44852)), 0); }); (void)(i_37755 = (i_37755 + 3.0))) {
if (!truthy(({ Value t72908 = get(R3_37719, NM(839), SITE(44853)); element(t72908, (i_37755 + 2.0)); }))) {
(void)({ Value t72911 = ({ Value t72909 = get(R3_37719, NM(839), SITE(44854)); element(t72909, i_37755); }); f4681(t72911, ({ Value t72910 = get(R3_37719, NM(839), SITE(44855)); element(t72910, (i_37755 + 1.0)); }), 2.2, Value(60.0), Y_37731, x_37717, X_37730, G16_37726, F6_37727, R3_37719, h4_37728, hand7_37722, off3_37729); });
}
} }
if (less(run9_37725, Value(0.98), 0)) {
{
{ double i_37756 = 0.0;
for (; ({ double t72913 = i_37756; less(Value(t72913), lengthOf(get(R3_37719, NM(839), SITE(44856)), SITE(44857)), 0); }); (void)(i_37756 = (i_37756 + 3.0))) {
if (truthy(({ Value t72914 = get(R3_37719, NM(839), SITE(44858)); element(t72914, (i_37756 + 2.0)); }))) {
{
{ Value d_37757 = Value((ph_37744 - num(on13_37741)));
for (; less(d_37757, Value(48.0), 0); (void)(d_37757 = add(d_37757, all6_37743))) {
if (less(add(d_37757, on13_37741), Value(2.3), 1)) {
(void)({ Value t72918 = ({ Value t72916 = get(R3_37719, NM(839), SITE(44859)); element(t72916, i_37756); }); double t72919 = (num(({ Value t72917 = get(R3_37719, NM(839), SITE(44860)); element(t72917, (i_37756 + 1.0)); })) * 1.1); double t72920 = Jmax(2.2, num(d_37757)); f4681(t72918, Value(t72919), t72920, add(d_37757, on13_37741), Y_37731, x_37717, X_37730, G16_37726, F6_37727, R3_37719, h4_37728, hand7_37722, off3_37729); });
}
} }
}
}
} }
}
}
(void)({ const Value t72921 = x_37717; invoke(t72921, NM(161), SITE(44861), nullptr, uint32_t(0)); });
if (less(run9_37725, Value(0.02), 1)) {
{
(void)({ const Value t72923 = ({ const Value t72922[] = {white2_37724, Value((0.4 * num(run9_37725)))}; call(G.css6_4104, undefined, t72922, uint32_t(2)); }); set(x_37717, NM(25), t72923, SITE(44862)); t72923; });
(void)({ const Value t72924 = x_37717; invoke(t72924, NM(159), SITE(44863), nullptr, uint32_t(0)); });
{ double i_37758 = 0.0;
for (; ({ double t72926 = i_37758; less(Value(t72926), lengthOf(get(R3_37719, NM(839), SITE(44864)), SITE(44865)), 0); }); (void)(i_37758 = (i_37758 + 3.0))) {
if (truthy(({ Value t72927 = get(R3_37719, NM(839), SITE(44866)); element(t72927, (i_37758 + 2.0)); }))) {
(void)({ Value t72930 = ({ Value t72928 = get(R3_37719, NM(839), SITE(44867)); element(t72928, i_37758); }); f4681(t72930, ({ Value t72929 = get(R3_37719, NM(839), SITE(44868)); element(t72929, (i_37758 + 1.0)); }), 2.2, Value(60.0), Y_37731, x_37717, X_37730, G16_37726, F6_37727, R3_37719, h4_37728, hand7_37722, off3_37729); });
}
} }
(void)({ const Value t72931 = x_37717; invoke(t72931, NM(161), SITE(44869), nullptr, uint32_t(0)); });
}
}
}
}
for (Walk t72932(get(R3_37719, NM(1391), SITE(44870))); t72932.next();) { Value o_37759 = t72932.now();
{
Value cx_37760 = ({ Value t72933 = get(o_37759, NM(7), SITE(44871)); f4678(t72933, get(o_37759, NM(217), SITE(44872)), G16_37726, F6_37727, hand7_37722, R3_37719, off3_37729); }); Value y_37761 = f4679(get(o_37759, NM(217), SITE(44873)), G16_37726, F6_37727, R3_37719, h4_37728); double k_37762 = (F6_37727 / num(get(o_37759, NM(217), SITE(44874)))); double W8_37763 = (num(get(o_37759, NM(4), SITE(44875))) * k_37762); double H6_37764 = (num(get(o_37759, NM(182), SITE(44876))) * k_37762);
if ((({ Value t72935 = add(cx_37760, Value(W8_37763)); less(t72935, Value(({ Value t72934 = get(G16_37726, NM(7), SITE(44877)); (num(t72934) - (num(get(G16_37726, NM(4), SITE(44878))) * 1.4)); })), 0); }) || ({ double t72937 = (num(cx_37760) - W8_37763); less(Value(t72937), ({ Value t72936 = get(G16_37726, NM(7), SITE(44879)); add(t72936, Value((num(get(G16_37726, NM(4), SITE(44880))) * 1.4))); }), 1); }))) {
continue;
}
if (truthy(get(o_37759, NM(773), SITE(44881)))) {
{
(void)({ const Value t72939 = ({ const Value t72938[] = {get(R3_37719, NM(1290), SITE(44882))}; call(G.css6_4104, undefined, t72938, uint32_t(1)); }); set(x_37717, NM(25), t72939, SITE(44883)); t72939; });
(void)({ const Value t72940 = x_37717; ({ const Value t72941[] = {Value((num(cx_37760) - (W8_37763 * 0.3))), y_37761, Value((W8_37763 * 0.6)), Value((H6_37764 * 0.45))}; invoke(t72940, NM(44), SITE(44884), t72941, uint32_t(4)); }); });
(void)({ const Value t72943 = ({ const Value t72942[] = {get(o_37759, NM(128), SITE(44885))}; call(G.css6_4104, undefined, t72942, uint32_t(1)); }); set(x_37717, NM(25), t72943, SITE(44886)); t72943; });
(void)({ const Value t72944 = x_37717; ({ const Value t72945[] = {Value((num(cx_37760) - W8_37763)), add(y_37761, Value((H6_37764 * 0.32))), Value((2.0 * W8_37763)), Value((H6_37764 * 0.5))}; invoke(t72944, NM(44), SITE(44887), t72945, uint32_t(4)); }); });
(void)({ const Value t72947 = ({ const Value t72946[] = {get(R3_37719, NM(1290), SITE(44888))}; call(G.css6_4104, undefined, t72946, uint32_t(1)); }); set(x_37717, NM(25), t72947, SITE(44889)); t72947; });
(void)({ const Value t72948 = x_37717; invoke(t72948, NM(159), SITE(44890), nullptr, uint32_t(0)); });
(void)({ const Value t72949 = x_37717; ({ const Value t72950[] = {cx_37760, add(y_37761, Value((H6_37764 * 0.9))), Value((H6_37764 * 0.1)), Value(0.0), Value(7.0)}; invoke(t72949, NM(175), SITE(44891), t72950, uint32_t(5)); }); });
(void)({ const Value t72951 = x_37717; invoke(t72951, NM(161), SITE(44892), nullptr, uint32_t(0)); });
}
} else {
{
bool big3_37769 = less(get(o_37759, NM(182), SITE(44893)), Value(2.0), 1);
(void)({ const Value t72953 = ({ const Value t72952[] = {get(R3_37719, NM(1290), SITE(44894))}; call(G.css6_4104, undefined, t72952, uint32_t(1)); }); set(x_37717, NM(25), t72953, SITE(44895)); t72953; });
(void)({ const Value t72954 = x_37717; ({ const Value t72955[] = {Value((num(cx_37760) - (W8_37763 * 0.92))), y_37761, Value((W8_37763 * 1.84)), Value((H6_37764 * 0.2))}; invoke(t72954, NM(44), SITE(44896), t72955, uint32_t(4)); }); });
(void)({ const Value t72957 = ({ const Value t72956[] = {get(o_37759, NM(128), SITE(44897))}; call(G.css6_4104, undefined, t72956, uint32_t(1)); }); set(x_37717, NM(25), t72957, SITE(44898)); t72957; });
double s2_37770 = (big3_37769 ? 0.98 : 0.76); double r4_37771 = (big3_37769 ? 0.5 : 0.56);
(void)({ const Value t72958 = x_37717; invoke(t72958, NM(159), SITE(44899), nullptr, uint32_t(0)); });
(void)({ const Value t72959 = x_37717; ({ const Value t72960[] = {Value((num(cx_37760) - W8_37763)), add(y_37761, Value((H6_37764 * 0.13)))}; invoke(t72959, NM(166), SITE(44900), t72960, uint32_t(2)); }); });
(void)({ const Value t72961 = x_37717; ({ const Value t72962[] = {Value((num(cx_37760) - W8_37763)), add(y_37761, Value((H6_37764 * r4_37771)))}; invoke(t72961, NM(165), SITE(44901), t72962, uint32_t(2)); }); });
(void)({ const Value t72963 = x_37717; ({ const Value t72964[] = {Value((num(cx_37760) - (W8_37763 * s2_37770))), add(y_37761, Value((H6_37764 * 0.96)))}; invoke(t72963, NM(165), SITE(44902), t72964, uint32_t(2)); }); });
(void)({ const Value t72965 = x_37717; ({ const Value t72966[] = {Value((num(cx_37760) - ((W8_37763 * s2_37770) * 0.9))), add(y_37761, Value(H6_37764))}; invoke(t72965, NM(165), SITE(44903), t72966, uint32_t(2)); }); });
(void)({ const Value t72967 = x_37717; ({ const Value t72968[] = {add(cx_37760, Value(((W8_37763 * s2_37770) * 0.9))), add(y_37761, Value(H6_37764))}; invoke(t72967, NM(165), SITE(44904), t72968, uint32_t(2)); }); });
(void)({ const Value t72969 = x_37717; ({ const Value t72970[] = {add(cx_37760, Value((W8_37763 * s2_37770))), add(y_37761, Value((H6_37764 * 0.96)))}; invoke(t72969, NM(165), SITE(44905), t72970, uint32_t(2)); }); });
(void)({ const Value t72971 = x_37717; ({ const Value t72972[] = {add(cx_37760, Value(W8_37763)), add(y_37761, Value((H6_37764 * r4_37771)))}; invoke(t72971, NM(165), SITE(44906), t72972, uint32_t(2)); }); });
(void)({ const Value t72973 = x_37717; ({ const Value t72974[] = {add(cx_37760, Value(W8_37763)), add(y_37761, Value((H6_37764 * 0.13)))}; invoke(t72973, NM(165), SITE(44907), t72974, uint32_t(2)); }); });
(void)({ const Value t72975 = x_37717; invoke(t72975, NM(164), SITE(44908), nullptr, uint32_t(0)); });
(void)({ const Value t72976 = x_37717; invoke(t72976, NM(161), SITE(44909), nullptr, uint32_t(0)); });
(void)({ const Value t72978 = ({ const Value t72977[] = {get(R3_37719, NM(266), SITE(44910))}; call(G.css6_4104, undefined, t72977, uint32_t(1)); }); set(x_37717, NM(25), t72978, SITE(44911)); t72978; });
double t_37772 = (big3_37769 ? 0.86 : 0.93); double e_37773 = (truthy(({ const bool t72979 = big3_37769; !t72979 ? Value(t72979) : get(o_37759, NM(504), SITE(44912)); })) ? 0.5 : r4_37771);
(void)({ const Value t72980 = x_37717; invoke(t72980, NM(159), SITE(44913), nullptr, uint32_t(0)); });
(void)({ const Value t72981 = x_37717; ({ const Value t72982[] = {Value((num(cx_37760) - (W8_37763 * 0.9))), add(y_37761, Value((H6_37764 * e_37773)))}; invoke(t72981, NM(166), SITE(44914), t72982, uint32_t(2)); }); });
(void)({ const Value t72983 = x_37717; ({ const Value t72984[] = {Value((num(cx_37760) - ((W8_37763 * s2_37770) * 0.88))), add(y_37761, Value((H6_37764 * t_37772)))}; invoke(t72983, NM(165), SITE(44915), t72984, uint32_t(2)); }); });
(void)({ const Value t72985 = x_37717; ({ const Value t72986[] = {add(cx_37760, Value(((W8_37763 * s2_37770) * 0.88))), add(y_37761, Value((H6_37764 * t_37772)))}; invoke(t72985, NM(165), SITE(44916), t72986, uint32_t(2)); }); });
(void)({ const Value t72987 = x_37717; ({ const Value t72988[] = {add(cx_37760, Value((W8_37763 * 0.9))), add(y_37761, Value((H6_37764 * e_37773)))}; invoke(t72987, NM(165), SITE(44917), t72988, uint32_t(2)); }); });
(void)({ const Value t72989 = x_37717; invoke(t72989, NM(164), SITE(44918), nullptr, uint32_t(0)); });
(void)({ const Value t72990 = x_37717; invoke(t72990, NM(161), SITE(44919), nullptr, uint32_t(0)); });
}
}
bool lit6_37765 = less(get(R3_37719, NM(203), SITE(44920)), Value(0.12), 1); double r_37766 = Jmax(0.1, ((truthy(get(o_37759, NM(504), SITE(44921))) ? 0.12 : 0.1) * k_37762)); Value yl_37767 = add(y_37761, Value(((truthy(get(o_37759, NM(773), SITE(44923))) ? 0.62 : (less(get(o_37759, NM(182), SITE(44922)), Value(2.8), 1) ? 0.28 : 0.42)) * H6_37764))); Value spots_37768 = (truthy(get(o_37759, NM(773), SITE(44924))) ? listed({Value(0.0)}) : listed({Value((-0.74)), Value(0.74)}));
for (Walk t72991(spots_37768); t72991.next();) { Value u_37774 = t72991.now();
{
if ((truthy(get(o_37759, NM(504), SITE(44926))) ? lit6_37765 : (lit6_37765 || less(get(o_37759, NM(535), SITE(44925)), Value(0.1), 1)))) {
{
Value c2_37775 = (truthy(get(o_37759, NM(504), SITE(44927))) ? listed({Value(255.0), Value(244.0), Value(220.0)}) : listed({Value(255.0), Value(46.0), Value(30.0)}));
(void)({ const Value t72993 = ({ const Value t72992[] = {c2_37775, Value(0.22)}; call(G.css6_4104, undefined, t72992, uint32_t(2)); }); set(x_37717, NM(25), t72993, SITE(44928)); t72993; });
(void)({ const Value t72994 = x_37717; invoke(t72994, NM(159), SITE(44929), nullptr, uint32_t(0)); });
(void)({ const Value t72995 = x_37717; ({ const Value t72996[] = {add(cx_37760, Value((num(u_37774) * W8_37763))), yl_37767, Value((r_37766 * (truthy(get(o_37759, NM(504), SITE(44930))) ? 3.2 : 2.2))), Value(0.0), Value(7.0)}; invoke(t72995, NM(175), SITE(44931), t72996, uint32_t(5)); }); });
(void)({ const Value t72997 = x_37717; invoke(t72997, NM(161), SITE(44932), nullptr, uint32_t(0)); });
(void)({ const Value t72999 = ({ const Value t72998[] = {c2_37775, Value(0.95)}; call(G.css6_4104, undefined, t72998, uint32_t(2)); }); set(x_37717, NM(25), t72999, SITE(44933)); t72999; });
}
} else {
(void)({ const Value t73002 = ({ const Value t73000[] = {(truthy(get(o_37759, NM(504), SITE(44935))) ? ({ const Value t73001 = get(R3_37719, NM(267), SITE(44934)); truthy(t73001) ? t73001 : listed({Value(200.0), Value(204.0), Value(206.0)}); }) : listed({Value(120.0), Value(30.0), Value(26.0)}))}; call(G.css6_4104, undefined, t73000, uint32_t(1)); }); set(x_37717, NM(25), t73002, SITE(44936)); t73002; });
}
(void)({ const Value t73003 = x_37717; invoke(t73003, NM(159), SITE(44937), nullptr, uint32_t(0)); });
(void)({ const Value t73004 = x_37717; ({ const Value t73005[] = {add(cx_37760, Value((num(u_37774) * W8_37763))), yl_37767, Value(r_37766), Value(0.0), Value(7.0)}; invoke(t73004, NM(175), SITE(44938), t73005, uint32_t(5)); }); });
(void)({ const Value t73006 = x_37717; invoke(t73006, NM(161), SITE(44939), nullptr, uint32_t(0)); });
}
}
if (truthy(get(o_37759, NM(1825), SITE(44940)))) {
{
(void)({ const Value t73007 = TX(2602); set(x_37717, NM(25), t73007, SITE(44941)); t73007; });
(void)({ const Value t73008 = x_37717; invoke(t73008, NM(159), SITE(44942), nullptr, uint32_t(0)); });
(void)({ const Value t73009 = x_37717; ({ const Value t73010[] = {add(cx_37760, Value(({ double t73011 = ((((less(get(o_37759, NM(1825), SITE(44943)), Value(0.0), 1) ? 1.0 : (-1.0)) * hand7_37722) * W8_37763) * 0.92); (t73011 * (truthy(get(o_37759, NM(504), SITE(44944))) ? 1.0 : (-1.0))); }))), yl_37767, Value((r_37766 * 1.1)), Value(0.0), Value(7.0)}; invoke(t73009, NM(175), SITE(44945), t73010, uint32_t(5)); }); });
(void)({ const Value t73012 = x_37717; invoke(t73012, NM(161), SITE(44946), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t73013 = x_37717; invoke(t73013, NM(38), SITE(44947), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// hands2 151070
Value f4874(Value x_38846) { 
return ({ Arr* t75139 = array(3); t75139->push(TX(2880)); t75139->push(TX(2884)); spread(t75139, (truthy(({ const Value t75140 = listed({TX(51), TX(2908)}); ({ const Value t75141[] = {get(x_38846, NM(1786), SITE(46594))}; invoke(t75140, NM(277), SITE(46595), t75141, uint32_t(1)); }); })) ? listed({TX(2885)}) : Value(array()))); Value{t75139}; });
}
// function 151501
Value w4925(const Call& c) { (void)c;     Value t2_38969 = c[0]; 
return made(SHAPE(708), {get(t2_38969, NM(64), SITE(46922)), get(t2_38969, NM(37), SITE(46923)), Value(array())});
}
// week2 152574
Value f4938(Value s2_39039, Box* begin4_38993, Box* ctx_38985, Value D9_38983, Box* CATCH_38988, Box* SPARE_38990, Box* TELL_38989, Box* FIXED_38991, Box* n3_38984) { 
(void)f4934(s2_39039, CATCH_38988, D9_38983, SPARE_38990, TELL_38989, FIXED_38991);
Value x_39040 = f4951(s2_39039, n3_38984, D9_38983);
if (truthy(({ const Value t75642 = ({ const bool t75641 = (less(get(x_39040, NM(115), SITE(47042)), Value(8.0), 3) && less(get(x_39040, NM(115), SITE(47043)), Value(18.0), 0)); !t75641 ? Value(t75641) : get(get(x_39040, NM(181), SITE(47044)), NM(74), SITE(47045)); }); !truthy(t75642) ? t75642 : Value(!truthy(get(get(x_39040, NM(181), SITE(47046)), NM(881), SITE(47047)))); }))) {
{
(void)({ const double t75643 = 1.0; set(get(x_39040, NM(181), SITE(47048)), NM(881), Value(t75643), SITE(47049)); t75643; });
(void)({ const Value t75644 = D9_38983; ({ const Value t75645[] = {s2_39039, TX(2984)}; invoke(t75644, NM(476), SITE(47050), t75645, uint32_t(2)); }); });
}
}
return undefined;
}
Value w4938(const Call& c) { (void)c; Box* begin4_38993 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* ctx_38985 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value D9_38983 = c.fn->held_()[2]; Box* CATCH_38988 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* SPARE_38990 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* TELL_38989 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* FIXED_38991 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* n3_38984 = reinterpret_cast<Box*>(c.fn->held_()[7].b); return Value(f4938(c[0], begin4_38993, ctx_38985, D9_38983, CATCH_38988, SPARE_38990, TELL_38989, FIXED_38991, n3_38984)); }
// waiting 152462
Value f4956(Value s2_39089, Box* n3_38984, Box* ctx_38985, Value D9_38983) { Globals& G = *now_; 
if ((!truthy(get(s2_39089, NM(1984), SITE(47178))) || (f4950(s2_39089, D9_38983) < 1.0))) {
return null;
}
Value x_39090 = f4951(s2_39089, n3_38984, D9_38983); Value p_39091 = ({ const bool t75754 = less(get(x_39090, NM(115), SITE(47179)), Value(18.0), 0); !t75754 ? Value(t75754) : get(get(s2_39089, NM(1984), SITE(47180)), NM(445), SITE(47181)); }); Value k_39092 = ({ const Value t75755 = G.ORDER2_4585; ({ const Value t75756[] = {Value(function(w4957, "", 1, {p_39091, x_39090}, 2))}; invoke(t75755, NM(355), SITE(47182), t75756, uint32_t(1)); }); });
return ({ const Value t75757 = k_39092; truthy(t75757) ? t75757 : null; });
}
Value w4956(const Call& c) { (void)c; Box* n3_38984 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* ctx_38985 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value D9_38983 = c.fn->held_()[2]; return Value(f4956(c[0], n3_38984, ctx_38985, D9_38983)); }
// pace4 153005
double f4986(Value car3_39187, Value dist_39188, Value extra2_39189) { Globals& G = *now_; if (missing(dist_39188)) dist_39188 = Value(2.0); if (missing(extra2_39189)) extra2_39189 = Value(object()); 
Value t_39190 = ({ Value t76050 = G.T3_4620; element(t76050, get(car3_39187, NM(110), SITE(47424))); });
if (!truthy(t_39190)) {
return 0.0;
}
Value c2_39191 = ({ Value t76051 = G.CARS4_4615; element(t76051, get(car3_39187, NM(110), SITE(47425))); }); Value own8_39192 = ({ Value t76056 = G.TYRES2_4634; element(t76056, ({ const Value t76055 = ({ Value t76053; t76053 = ({ const Value t76054 = c2_39191; if (t76054.none()) goto L76052; get(t76054, NM(94), SITE(47426)); }); L76052: t76053; }); truthy(t76055) ? t76055 : TX(3027); })); }); Value ty_39193 = ({ Value t76065 = G.TYRES2_4634; element(t76065, ({ const Value t76064 = ({ const Value t76063 = ({ Value t76058; t76058 = ({ const Value t76059 = get(car3_39187, NM(1696), SITE(47427)); if (t76059.none()) goto L76057; get(t76059, NM(56), SITE(47428)); }); L76057: t76058; }); truthy(t76063) ? t76063 : ({ Value t76061; t76061 = ({ const Value t76062 = c2_39191; if (t76062.none()) goto L76060; get(t76062, NM(94), SITE(47429)); }); L76060: t76061; }); }); truthy(t76064) ? t76064 : TX(3027); })); }); Value left_39194 = ({ const Value t76069 = ({ Value t76067; t76067 = ({ const Value t76068 = get(car3_39187, NM(1696), SITE(47430)); if (t76068.none()) goto L76066; get(t76068, NM(12), SITE(47431)); }); L76066: t76067; }); !t76069.none() ? t76069 : Value(100.0); });
double k_39195 = ({ Value t76070 = get(ty_39193, NM(2052), SITE(47432)); (num(t76070) / num(get(own8_39192, NM(2052), SITE(47433)))); });
(void)(k_39195 = ({ double t76073 = k_39195; (t76073 * ({ double t76072 = (1.0 + (0.02 * (1.0 - (num(({ const Value t76071 = get(car3_39187, NM(1840), SITE(47434)); !t76071.none() ? t76071 : Value(100.0); })) / 100.0)))); (t76072 + (less(left_39194, Value(15.0), 0) ? 0.012 : 0.0)); })); }));
for (Walk t76074(({ const Value t76075 = get(car3_39187, NM(1912), SITE(47435)); truthy(t76075) ? t76075 : Value(array()); })); t76074.next();) { Value x_39198 = t76074.now();
(void)(k_39195 = ({ double t76079 = k_39195; (t76079 * ({ Value t76078 = get(({ Value t76076 = G.FAULTS_4637; element(t76076, get(x_39198, NM(181), SITE(47436))); }), NM(480), SITE(47437)); Jpow(num(t76078), num(({ const Value t76077 = get(x_39198, NM(236), SITE(47438)); !t76077.none() ? t76077 : Value(1.0); }))); })); }));
}
(void)(k_39195 = ({ double t76082 = k_39195; (t76082 * (1.0 - ({ double t76081 = G.TRIM2_4739; (t76081 * num(({ const Value t76080 = get(car3_39187, NM(1056), SITE(47439)); truthy(t76080) ? t76080 : Value(0.0); }))); }))); }));
Value nos_39196 = ({ const Value t76087 = ({ const Value t76086 = get(extra2_39189, NM(2051), SITE(47440)); !t76086.none() ? t76086 : ({ Value t76084; t76084 = ({ const Value t76085 = get(car3_39187, NM(179), SITE(47441)); if (t76085.none()) goto L76083; get(t76085, NM(2051), SITE(47442)); }); L76083: t76084; }); }); !t76087.none() ? t76087 : Value(0.0); }); Value boost_39197 = ({ const Value t76092 = ({ const Value t76091 = get(extra2_39189, NM(1914), SITE(47443)); !t76091.none() ? t76091 : ({ Value t76089; t76089 = ({ const Value t76090 = get(car3_39187, NM(179), SITE(47444)); if (t76090.none()) goto L76088; get(t76090, NM(1914), SITE(47445)); }); L76088: t76089; }); }); !t76092.none() ? t76092 : Value(1.0); });
(void)(k_39195 = ({ double t76093 = k_39195; (t76093 * Jpow((1.0 + (0.62 * num(nos_39196))), ((-1.0) / 3.0))); }));
if (!equal(get(t_39190, NM(2021), SITE(47446)), TX(3028))) {
(void)(k_39195 = (k_39195 * Jpow(num(boost_39197), (-0.13))));
}
if (truthy(({ const Value t76095 = ({ const Value t76094 = get(car3_39187, NM(1922), SITE(47447)); !truthy(t76094) ? t76094 : Value(!equal(get(car3_39187, NM(1922), SITE(47448)), Value(1.0))); }); !truthy(t76095) ? t76095 : c2_39191; }))) {
(void)(k_39195 = ({ double t76098 = k_39195; (t76098 * (1.0 + ({ Value t76097 = (({ Value t76096 = get(car3_39187, NM(1922), SITE(47451)); equal(t76096, get(c2_39191, NM(1922), SITE(47452))); }) ? Value((-num(get(c2_39191, NM(627), SITE(47449))))) : add(get(c2_39191, NM(627), SITE(47450)), Value(0.06))); (num(t76097) / num(element(get(t_39190, NM(1861), SITE(47453)), 2.0))); }))); }));
}
(void)(k_39195 = ({ double t76104 = k_39195; (t76104 * ({ Value t76103 = ({ const Value t76099[] = {car3_39187}; call(G.mixPace_4699, undefined, t76099, uint32_t(1)); }); (num(t76103) * (truthy(({ Value t76101; t76101 = ({ const Value t76102 = get(car3_39187, NM(531), SITE(47454)); if (t76102.none()) goto L76100; get(t76102, NM(299), SITE(47455)); }); L76100: t76101; })) ? 0.994 : 1.0)); })); }));
return ({ Value t76105 = element(get(t_39190, NM(1861), SITE(47456)), dist_39188); (num(t76105) * k_39195); });
}
// atThePump 153241
Value f5010(Value s2_39285, Value car3_39286) { Globals& G = *now_; 
Value now4_39287 = ({ const Value t76295[] = {s2_39285}; call(G.stamp2_4718, undefined, t76295, uint32_t(1)); }); Value about2_39288 = ({ const Value t76298 = ({ const Value t76296 = global(NM(50), SITE(47589)); ({ const Value t76297[] = {G.RIVALS_4668}; invoke(t76296, NM(442), SITE(47590), t76297, uint32_t(1)); }); }); ({ const Value t76299[] = {Value(function(w5011, "", 1, {s2_39285, now4_39287}, 2))}; invoke(t76298, NM(52), SITE(47591), t76299, uint32_t(1)); }); }); Value l_39289 = Value(array());
if ((((!truthy(get(car3_39286, NM(1952), SITE(47592))) && !truthy(get(s2_39285, NM(2025), SITE(47593)))) && !truthy(get(s2_39285, NM(2026), SITE(47594)))) && less(get(s2_39285, NM(1958), SITE(47595)), Value(0.0), 1))) {
{
Value id_39293 = ({ const Value t76300[] = {s2_39285, ({ const Value t76301 = about2_39288; ({ const Value t76302[] = {Value(function(w5012, "", 1, {s2_39285, now4_39287, car3_39286}, 2))}; invoke(t76301, NM(52), SITE(47596), t76302, uint32_t(1)); }); })}; call(G.pick4_4609, undefined, t76300, uint32_t(2)); });
if (truthy(id_39293)) {
(void)({ const Value t76303 = l_39289; ({ const Value t76304[] = {made(SHAPE(765), {TX(3041), id_39293, f5051(s2_39285, id_39293, car3_39286)})}; invoke(t76303, NM(2), SITE(47597), t76304, uint32_t(1)); }); });
}
}
}
{
Value id_39296 = ({ const Value t76305[] = {s2_39285, ({ const Value t76306 = about2_39288; ({ const Value t76307[] = {Value(function(w5014, "", 1, {s2_39285}, 2))}; invoke(t76306, NM(52), SITE(47598), t76307, uint32_t(1)); }); })}; call(G.pick4_4609, undefined, t76305, uint32_t(2)); });
if (truthy(id_39296)) {
(void)({ const Value t76308 = l_39289; ({ const Value t76309[] = {made(SHAPE(766), {TX(3042), id_39296})}; invoke(t76308, NM(2), SITE(47599), t76309, uint32_t(1)); }); });
}
}
if (less(lengthOf(get(s2_39285, NM(412), SITE(47600)), SITE(47601)), Value(2.0), 0)) {
{
Value j_39298 = f5004(s2_39285, undefined);
if (truthy(j_39298)) {
(void)({ const Value t76310 = l_39289; ({ const Value t76311[] = {made(SHAPE(767), {TX(3043), j_39298})}; invoke(t76310, NM(2), SITE(47602), t76311, uint32_t(1)); }); });
}
}
}
if (less(lengthOf(get(s2_39285, NM(1730), SITE(47603)), SITE(47604)), Value(7.0), 0)) {
{
Value i_39299 = ({ const Value t76312[] = {s2_39285, ({ const Value t76317 = ({ const Value t76315 = ({ const Value t76313 = global(NM(50), SITE(47605)); ({ const Value t76314[] = {G.CARS4_4615}; invoke(t76313, NM(442), SITE(47606), t76314, uint32_t(1)); }); }); ({ const Value t76316[] = {global(NM(1043), SITE(47607))}; invoke(t76315, NM(16), SITE(47608), t76316, uint32_t(1)); }); }); ({ const Value t76318[] = {Value(function(w5015, "", 1, {s2_39285}, 2))}; invoke(t76317, NM(52), SITE(47609), t76318, uint32_t(1)); }); })}; call(G.pick4_4609, undefined, t76312, uint32_t(2)); }); Value c2_39300 = f5031(s2_39285, i_39299, undefined);
(void)({ const Value t76321 = ({ const Value t76319[] = {Value(({ double t76320 = (f4985(get(c2_39300, NM(930), SITE(47610))) * 0.97); Jmax(t76320, (num(get(c2_39300, NM(517), SITE(47611))) * 0.9)); }))}; call(G.round52_4605, undefined, t76319, uint32_t(1)); }); set(c2_39300, NM(517), t76321, SITE(47612)); t76321; });
(void)({ const Value t76322 = TX(3044); set(c2_39300, NM(2042), t76322, SITE(47613)); t76322; });
(void)({ const Value t76323 = TX(3045); set(c2_39300, NM(100), t76323, SITE(47614)); t76323; });
(void)({ const Value t76324 = add(now4_39287, Value(1.0)); set(c2_39300, NM(871), t76324, SITE(47615)); t76324; });
(void)({ const Value t76325 = l_39289; ({ const Value t76326[] = {made(SHAPE(768), {TX(3046), c2_39300})}; invoke(t76325, NM(2), SITE(47616), t76326, uint32_t(1)); }); });
}
}
if (less(({ const Value t76327 = get(car3_39286, NM(1973), SITE(47617)); truthy(t76327) ? t76327 : Value(0.0); }), Value(45.0), 3)) {
(void)({ const Value t76328 = l_39289; ({ const Value t76329[] = {made(SHAPE(149), {TX(3047)})}; invoke(t76328, NM(2), SITE(47618), t76329, uint32_t(1)); }); });
}
if (truthy(({ const Value t76334 = ({ const Value t76332 = ({ const Value t76330[] = {car3_39286}; call(G.hornOf_4732, undefined, t76330, uint32_t(1)); }); !truthy(t76332) ? t76332 : Value(less(get(({ const Value t76331[] = {get(car3_39286, NM(787), SITE(47619))}; call(G.hornAt_4731, undefined, t76331, uint32_t(1)); }), NM(477), SITE(47620)), Value(60.0), 3)); }); !truthy(t76334) ? t76334 : Value(!truthy(({ Value t76333 = get(s2_39285, NM(1926), SITE(47621)); element(t76333, add(TX(315), get(s2_39285, NM(395), SITE(47622)))); }))); }))) {
(void)({ const Value t76335 = l_39289; ({ const Value t76336[] = {made(SHAPE(149), {TX(3048)}), made(SHAPE(149), {TX(3048)})}; invoke(t76335, NM(2), SITE(47623), t76336, uint32_t(2)); }); });
}
Value q2_39290 = ({ const Value t76337[] = {s2_39285, l_39289}; call(G.pick4_4609, undefined, t76337, uint32_t(2)); });
if (!truthy(q2_39290)) {
return undefined;
}
Value r_39291 = ({ Value t76338 = G.RIVALS_4668; element(t76338, get(q2_39290, NM(49), SITE(47624))); });
(void)({ const Value t76353 = ({ Obj* t76339 = object(6); copyInto(t76339, q2_39290); t76339->put(NM(49), ({ const Value t76340 = get(q2_39290, NM(49), SITE(47625)); truthy(t76340) ? t76340 : null; })); t76339->put(NM(1939), ({ Value t76344 = made(SHAPE(769), {glue({({ Value t76342; t76342 = ({ const Value t76343 = r_39291; if (t76343.none()) goto L76341; get(t76343, NM(115), SITE(47626)); }); L76341: t76342; }), TX(3049)}), TX(3050), TX(3051), TX(3052), TX(3053), TX(3054)}); element(t76344, get(q2_39290, NM(135), SITE(47627))); })); t76339->put(NM(37), ({ const Value t76345 = made(SHAPE(769), {Value(function(w5016, "prace", 0, {r_39291, car3_39286, q2_39290}, 2)), Value(function(w5017, "ptip", 0, {r_39291}, 2)), Value(function(w5018, "pjob", 0, {q2_39290}, 2)), Value(function(w5019, "pcar", 0, {q2_39290}, 2)), Value(function(w5020, "phood", 0, {}, 2)), Value(function(w5021, "phorn", 0, {car3_39286}, 2))}); const Value t76346 = element(t76345, get(q2_39290, NM(135), SITE(47628))); call(t76346, t76345, nullptr, uint32_t(0)); })); t76339->put(NM(95), ({ Value t76351 = made(SHAPE(769), {listed({TX(3055), TX(3056)}), listed({TX(3057), glue({TX(3058), ({ const Value t76347[] = {({ Value t76349; t76349 = ({ const Value t76350 = r_39291; if (t76350.none()) goto L76348; get(t76350, NM(115), SITE(47629)); }); L76348: t76349; })}; call(G.short_4764, undefined, t76347, uint32_t(1)); }), TX(3059)})}), listed({TX(3060), TX(3061)}), listed({TX(3062), TX(3063)}), listed({TX(3064), TX(3065)}), listed({TX(3066), TX(3067)})}); element(t76351, get(q2_39290, NM(135), SITE(47630))); })); t76339->put(NM(96), ({ Value t76352 = made(SHAPE(769), {listed({TX(3068), TX(3069)}), listed({TX(3070), TX(3069)}), listed({TX(3071), TX(3069)}), listed({TX(3072), TX(3069)}), listed({TX(3072), TX(3073)}), listed({TX(3074), TX(3069)})}); element(t76352, get(q2_39290, NM(135), SITE(47631))); })); Value{t76339}; }); set(s2_39285, NM(769), t76353, SITE(47632)); t76353; });
return undefined;
}
// function 154800
Value w5105(const Call& c) { Globals& G = *now_; (void)c;   const Value e_39597 = c.fn->held_()[0];  Value x_39603 = c[0]; Value y_39604 = c[1]; 
return Value(({ Value t77508 = ({ const Value t77506[] = {element(get(e_39597, NM(2101), SITE(48713)), x_39603)}; call(G.isRival_4722, undefined, t77506, uint32_t(1)); }); (num(t77508) - num(({ const Value t77507[] = {element(get(e_39597, NM(2101), SITE(48714)), y_39604)}; call(G.isRival_4722, undefined, t77507, uint32_t(1)); }))); }));
}
// function 157275
Value w5320(const Call& c) { (void)c;   const Value u_40358 = c.fn->held_()[0];  Value p2_40360 = c[0]; 
(void)({ const Value t79994 = p2_40360; ({ const Value t79995[] = {Value((-0.33)), Value(0.02), Value(0.64), Value(0.3), ({ const Value t79996 = p2_40360; ({ const Value t79997[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.32), listed({Value(0.0), TX(1636)}), listed({Value(1.0), TX(1632)})}; invoke(t79996, NM(236), SITE(50961), t79997, uint32_t(6)); }); })}; invoke(t79994, NM(126), SITE(50962), t79995, uint32_t(5)); }); });
{ double n3_40361 = 0.0;
for (; (n3_40361 < 6.0); (n3_40361 = (n3_40361 + 1.0))) {
{
(void)({ const Value t79999 = p2_40360; ({ const Value t80000[] = {Value(((-0.27) + (n3_40361 * 0.105))), Value(0.1), Value(0.016), TX(1636), Value(0.0)}; invoke(t79999, NM(112), SITE(50963), t80000, uint32_t(5)); }); });
if (less(u_40358, Value(0.3), 0)) {
(void)({ const Value t80001 = p2_40360; ({ const Value t80002[] = {Value(((-0.31) + (n3_40361 * 0.105))), Value(0.3), Value(0.07), Value(0.025), TX(3779), Value(0.0)}; invoke(t80001, NM(126), SITE(50964), t80002, uint32_t(6)); }); });
}
}
} }
if (less(u_40358, Value(0.15), 1)) {
(void)({ const Value t80003 = p2_40360; ({ const Value t80004[] = {listed({listed({Value((-0.28)), Value(0.02)}), listed({Value(0.3), Value(0.02)}), listed({Value(0.27), Value((-0.09))}), listed({Value((-0.1)), Value((-0.13))}), listed({Value((-0.26)), Value((-0.09))})}), TX(1629)}; invoke(t80003, NM(221), SITE(50965), t80004, uint32_t(2)); }); });
}
if (less(u_40358, Value(0.3), 1)) {
(void)({ const Value t80005 = p2_40360; ({ const Value t80006[] = {Value((-0.33)), Value(0.32), Value(0.64), Value(0.11), TX(1661)}; invoke(t80005, NM(126), SITE(50966), t80006, uint32_t(5)); }); });
}
if (less(u_40358, Value(0.45), 1)) {
{ double n3_40362 = 0.0;
for (; (n3_40362 < 6.0); (n3_40362 = (n3_40362 + 1.0))) {
(void)({ const Value t80008 = p2_40360; ({ const Value t80009[] = {glue({TX(1643), Value(((-0.28) + (n3_40362 * 0.105))), TX(3915), Value(((-0.27) + (n3_40362 * 0.105))), TX(1647), Value(((-0.2) + (n3_40362 * 0.08))), TX(3916)}), Value(0.0), TX(3917), Value(0.03)}; invoke(t80008, NM(217), SITE(50967), t80009, uint32_t(4)); }); });
} }
}
if (less(u_40358, Value(0.6), 1)) {
(void)({ const Value t80010 = p2_40360; ({ const Value t80011[] = {Value((-0.32)), Value(0.43), Value(0.62), Value(0.08), TX(3909), Value(1.0), Value(0.025)}; invoke(t80010, NM(126), SITE(50968), t80011, uint32_t(7)); }); });
}
if (less(u_40358, Value(0.72), 1)) {
{ double n3_40363 = 0.0;
for (; (n3_40363 < 6.0); (n3_40363 = (n3_40363 + 1.0))) {
(void)({ const Value t80013 = p2_40360; ({ const Value t80014[] = {Value(((-0.27) + (n3_40363 * 0.105))), Value(0.5), Value(0.022), Value(0.04), TX(3779), Value(0.0)}; invoke(t80013, NM(126), SITE(50969), t80014, uint32_t(6)); }); });
} }
}
if (less(u_40358, Value(0.85), 1)) {
{
(void)({ const Value t80015 = p2_40360; ({ const Value t80016[] = {Value((-0.36)), Value(0.1), Value(0.085), TX(1636)}; invoke(t80015, NM(112), SITE(50970), t80016, uint32_t(4)); }); });
(void)({ const Value t80017 = p2_40360; ({ const Value t80018[] = {Value((-0.36)), Value(0.3), Value(0.045), TX(1636)}; invoke(t80017, NM(112), SITE(50971), t80018, uint32_t(4)); }); });
(void)({ const Value t80019 = p2_40360; ({ const Value t80020[] = {listed({listed({Value((-0.44)), Value(0.1)}), listed({Value((-0.4)), Value(0.32)})}), TX(1637), Value(0.014)}; invoke(t80019, NM(183), SITE(50972), t80020, uint32_t(3)); }); });
}
}
return undefined;
}
// function 157631
Value w5349(const Call& c) { Globals& G = *now_; (void)c;     Value p2_40474 = c[0]; 
return ({ const Value t80198[] = {p2_40474, made(SHAPE(851), {Value(1.0)})}; call(G.silencer_1520, undefined, t80198, uint32_t(2)); });
}
// dim12 158200
Value f5397(Value c2_40650, Value d_40644) { Globals& G = *now_; 
return ({ const Value t80649[] = {({ const Value t80650 = c2_40650; ({ const Value t80651[] = {Value(function(w5398, "", 1, {d_40644}, 2))}; invoke(t80650, NM(16), SITE(51302), t80651, uint32_t(1)); }); })}; call(G.css10_4990, undefined, t80649, uint32_t(1)); });
}
// idle2 158439
Value f5409(Value t_40679, Value P14_40680, Value s2_40681) { 
Value l_40682 = listed({listed({TX(674), made(SHAPE(107), {TX(623), TX(4073)})}), listed({TX(925), made(SHAPE(104), {TX(693)})}), listed({TX(762)}), listed({TX(61), made(SHAPE(104), {TX(781)})}), listed({TX(60)}), listed({TX(1054)}), listed({TX(988)})}); double q2_40683 = (num(t_40679) / 7.4); double i_40684 = std::floor(q2_40683); const Value t80739 = listOf(element(l_40682, ({ Value t80738 = add(Value((i_40684 * 3.0)), ({ const Value t80737 = get(s2_40681, NM(115), SITE(51337)); truthy(t80737) ? t80737 : Value(0.0); })); Jmod(num(t80738), num(lengthOf(l_40682, SITE(51338)))); }))); Value pose3_40685 = element(t80739, 0.0); Value o_40686 = element(t80739, 1.0);
return ({ Obj* t80740 = object(6); t80740->put(NM(909), TX(2885)); t80740->put(NM(7), get(P14_40680, NM(447), SITE(51339))); t80740->put(NM(113), pose3_40685); t80740->put(NM(122), Value(((q2_40683 - i_40684) * 7.4))); t80740->put(NM(114), Value(1.0)); copyInto(t80740, o_40686); Value{t80740}; });
}
Value w5409(const Call& c) { (void)c;  return Value(f5409(c[0], c[1], c[2])); }
// function 159311
Value w5482(const Call& c) { (void)c;   const double c2_40946 = num(c.fn->held_()[0]); const Value W8_40950 = c.fn->held_()[1];  Value n3_40961 = c[0]; Value k_40962 = c[1]; 
return ({ Value t81575 = add(TX(4192), k_40962); double t81576 = ((c2_40946 - 0.3) + (num(k_40962) * 0.38)); f5481(t81575, t81576, 1.93, TX(150), made(SHAPE(196), {listed({Value(0.34), Value(0.2)})}), W8_40950); });
}
// function 160284
Value w5557(const Call& c) { Globals& G = *now_; (void)c;     Value i_41153 = c[0]; 
return listed({Value((std::cos(((num(i_41153) * num(G.TAU74_5086)) / 6.0)) * 0.016)), Value((std::sin(((num(i_41153) * num(G.TAU74_5086)) / 6.0)) * 0.016))});
}
// hot3 161091
double f5638(Value t_41402, double dies_41397) { Globals& G = *now_; 
return ({ double t82784 = (0.9 * num(({ const Value t82782[] = {t_41402, Value(2.6), Value(dies_41397)}; call(G.S19_5088, undefined, t82782, uint32_t(3)); }))); (t82784 * (1.0 - (0.75 * num(({ const Value t82783[] = {t_41402, Value(dies_41397), Value((dies_41397 + 5.0))}; call(G.S19_5088, undefined, t82783, uint32_t(3)); }))))); });
}
// push 161231
Value f5696(Value t_41567, double hit2_41561) { Globals& G = *now_; 
return (less(t_41567, Value(hit2_41561), 0) ? Value(0.0) : ({ const Value t83062[] = {Value(((f5695(t_41567, hit2_41561) * 1.6) + 0.05))}; call(G.clamp38_5084, undefined, t83062, uint32_t(1)); }));
}
// function 161663
Value w5785(const Call& c) { Globals& G = *now_; (void)c;   const bool lift6_41915 = truthy(c.fn->held_()[0]); const Value t_41924 = c.fn->held_()[1];  Value p2_41933 = c[0]; 
return (lift6_41915 ? ({ const Value t83758[] = {p2_41933, t_41924}; call(G.drainer_1554, undefined, t83758, uint32_t(2)); }) : ({ const Value t83759 = p2_41933; ({ const Value t83760[] = {Value((-0.23)), Value(0.0), Value(function(w5786, "", 1, {t_41924}, 2))}; invoke(t83759, NM(431), SITE(53103), t83760, uint32_t(3)); }); }));
}
// drop2 161744
Value f5804(Value c2_41991, Value what_41992) { Globals& G = *now_; 
const Value t83859 = c2_41991; needObject(t83859); Value G16_41993 = get(t83859, NM(425), SITE(53158)); bool lift6_41994 = equal(get(c2_41991, NM(909), SITE(53159)), TX(2886)); double up6_41995 = (lift6_41994 ? 1.62 : 0.0); double F6_41996 = (lift6_41994 ? 0.0 : (-G.DEEP5_4894)); bool engine3_41997 = equal(what_41992, TX(1110)); Value X_41998 = (engine3_41997 ? get(G16_41993, NM(1916), SITE(53160)) : ({ const Value t83860[] = {get(G16_41993, NM(82), SITE(53161)), Value((num(get(G16_41993, NM(128), SITE(53162))) - 1.3)), add(get(G16_41993, NM(128), SITE(53163)), Value(1.3))}; call(G.clamp40_5143, undefined, t83860, uint32_t(3)); })); double y02_41999 = (up6_41995 + (engine3_41997 ? 0.22 : (num(get(G16_41993, NM(528), SITE(53164))) - 0.03))); double y12_42000 = (F6_41996 + (engine3_41997 ? 0.98 : 1.0)); Value mx_42001 = add(X_41998, Value((({ Value t83861 = (engine3_41997 ? X_41998 : get(G16_41993, NM(82), SITE(53165))); less(t83861, get(G16_41993, NM(128), SITE(53166)), 1); }) ? (-0.62) : 0.62))); double dir_42002 = Jsign((num(X_41998) - num(mx_42001))); double k_42003 = (engine3_41997 ? 0.5 : 1.0);
return made(SHAPE(848), {what_41992, listed({X_41998, Value((lift6_41994 ? 1.45 : 0.05)), Value(1.6)}), Value((equal(what_41992, TX(2728)) ? 5.0 : 4.8)), listed({Value(1.2), Value(3.8)}), listed({listed({Value(0.9), get(c2_41991, NM(909), SITE(53167)), (equal(what_41992, TX(2728)) ? TX(2728) : (equal(what_41992, TX(1110)) ? (equal(get(c2_41991, NM(909), SITE(53168)), TX(2884)) ? TX(4510) : TX(1110)) : TX(2727)))})}), ({ Arr* t83862 = array(3); t83862->push(listed({Value(0.02), TX(3932)})); t83862->push(listed({Value(0.86), TX(3933), Value(0.0), Value(0.5), Value(1.85)})); spread(t83862, (engine3_41997 ? Value(array()) : listed({listed({Value(3.36), TX(204)}), listed({Value(3.8), TX(204)}), listed({Value(4.22), TX(3932)})}))); Value{t83862}; }), Value(function(w5805, "at", 1, {Value(engine3_41997), Value(y02_41999), Value(y12_42000), what_41992, c2_41991, mx_42001, Value(dir_42002), Value(F6_41996), X_41998, Value(up6_41995), Value(lift6_41994), G16_41993}, 0))});
}
// function 164395
Value w5895(const Call& c) { Globals& G = *now_; (void)c;   const Value f3_42378 = c.fn->held_()[0]; const Value d_42373 = c.fn->held_()[1];  Value p_42396 = c[0]; 
return ({ const Value t84566[] = {p_42396, f3_42378, get(d_42373, NM(235), SITE(53627))}; call(G.tread2_5237, undefined, t84566, uint32_t(3)); });
}
// function 172785
Value w6026(const Call& c) { Globals& G = *now_; (void)c;     const Value t85732 = listOf(c[0]); Value k_42909 = element(t85732, 0.0); Value v_42910 = element(t85732, 1.0); 
return ({ const Value t85733 = G.host3_5565; ({ const Value t85734[] = {TX(2732), made(SHAPE(1052), {k_42909, Value((truthy(({ const Value t85737 = ({ const Value t85735 = G.MUTE_5611; ({ const Value t85736[] = {k_42909}; invoke(t85735, NM(57), SITE(54653), t85736, uint32_t(1)); }); }); !truthy(t85737) ? t85737 : call(G.mutedHere_5612, undefined, nullptr, uint32_t(0)); })) ? 0.0 : num(v_42910)))})}; invoke(t85733, NM(2318), SITE(54654), t85734, uint32_t(2)); }); });
}
// function 173305
Value w6051(const Call& c) { (void)c;   Box* id_43001 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value key7_43000 = c.fn->held_()[1]; const Value set7_43003 = c.fn->held_()[2]; const Value el2_42999 = c.fn->held_()[3];  Value e_43014 = c[0]; 
if (({ Value t86065 = get(e_43014, NM(2358), SITE(54994)); equal(t86065, id_43001->v); })) {
{
(void)(id_43001->v = null);
if (equal(key7_43000, TX(4817))) {
(void)f6052(Value(false));
}
(void)f6047(Value(0.0), key7_43000, el2_42999);
}
}
return undefined;
}
// live 1326
Value w6284(const Call& c) { (void)c; Value self = c.self;  const Value oilT2_43702 = c.fn->held_()[0]; const Value water5_43703 = c.fn->held_()[1]; const Value fuel2_43704 = c.fn->held_()[2]; const Value oilP2_43701 = c.fn->held_()[3]; const Value volt2_43706 = c.fn->held_()[4]; const Value ITAL_43715 = c.fn->held_()[5];  Value p_43882 = c[0]; Value S37_43883 = c[1]; Value D9_43884 = c[2]; Value v_43885 = c[3]; 
Value t_43886 = get(v_43885, NM(122), SITE(57881));
(void)({ const Value t88976 = listed({({ const Value t88971[] = {t_43886}; call(oilT2_43702, undefined, t88971, uint32_t(1)); }), ({ const Value t88972[] = {t_43886}; call(water5_43703, undefined, t88972, uint32_t(1)); }), ({ const Value t88973[] = {t_43886, D9_43884}; call(fuel2_43704, undefined, t88973, uint32_t(2)); }), ({ const Value t88974[] = {t_43886}; call(oilP2_43701, undefined, t88974, uint32_t(1)); }), ({ const Value t88975[] = {t_43886}; call(volt2_43706, undefined, t88975, uint32_t(1)); })}); ({ const Value t88977[] = {Value(function(w6285, "", 2, {p_43882, self}, 2))}; invoke(t88976, NM(21), SITE(57882), t88977, uint32_t(1)); }); });
(void)({ const Value t88978 = p_43882; ({ const Value t88979[] = {get(v_43885, NM(35), SITE(57883)), Value((-61.0)), Value(58.0), Value(19.0), ({ const Value t88980 = v_43885; ({ const Value t88981[] = {TX(5241), TX(5254)}; invoke(t88980, NM(239), SITE(57884), t88981, uint32_t(2)); }); }), ({ Obj* t88982 = object(2); copyInto(t88982, ITAL_43715); t88982->put(NM(2461), Value(17.0)); Value{t88982}; })}; invoke(t88978, NM(2508), SITE(57885), t88979, uint32_t(6)); }); });
(void)({ const Value t88983 = p_43882; ({ const Value t88984[] = {get(v_43885, NM(899), SITE(57886)), Value((-28.0)), Value(54.0), Value(14.5), TX(5241), ({ Obj* t88985 = object(2); copyInto(t88985, ITAL_43715); t88985->put(NM(2461), Value(36.0)); Value{t88985}; })}; invoke(t88983, NM(2508), SITE(57887), t88984, uint32_t(6)); }); });
(void)({ const Value t88986 = p_43882; ({ const Value t88987[] = {get(v_43885, NM(2517), SITE(57888)), Value((-28.0)), Value(66.6), Value(6.8), TX(5242), made(SHAPE(1117), {Value(1.0), Value(36.0)})}; invoke(t88986, NM(37), SITE(57889), t88987, uint32_t(6)); }); });
(void)({ const Value t88988 = p_43882; ({ const Value t88989[] = {Value((-40.0)), Value(0.0), ({ const Value t88990 = p_43882; ({ const Value t88991[] = {S37_43883, get(v_43885, NM(0), SITE(57890))}; invoke(t88990, NM(1385), SITE(57891), t88991, uint32_t(2)); }); }), TX(5255), Value(82.0), Value(5.4), TX(5241), Value(18.0)}; invoke(t88988, NM(552), SITE(57892), t88989, uint32_t(8)); }); });
(void)({ const Value t88992 = p_43882; ({ const Value t88993[] = {Value((-40.0)), Value(0.0), Value(9.0), TX(5256)}; invoke(t88992, NM(231), SITE(57893), t88993, uint32_t(4)); }); });
(void)({ const Value t88994 = p_43882; ({ const Value t88995[] = {Value((-40.0)), Value(0.0), Value(9.0), Value(1.2), TX(5257)}; invoke(t88994, NM(47), SITE(57894), t88995, uint32_t(5)); }); });
return undefined;
}
// live 1552
Value w6300(const Call& c) { (void)c;   const Value clk2_43698 = c.fn->held_()[0]; const Value clamp52_43700 = c.fn->held_()[1]; const Value water5_43703 = c.fn->held_()[2]; const Value fuel2_43704 = c.fn->held_()[3]; const Value oilP2_43701 = c.fn->held_()[4]; const Value oilT2_43702 = c.fn->held_()[5]; const Value volt2_43706 = c.fn->held_()[6]; const Value SANS3_43712 = c.fn->held_()[7]; const Value SOFT8_43716 = c.fn->held_()[8]; const Value TOP13_43720 = c.fn->held_()[9]; const Value bodyOf3_43710 = c.fn->held_()[10]; const Value U2_43709 = c.fn->held_()[11];  Value p_43984 = c[0]; Value S37_43985 = c[1]; Value D9_43986 = c[2]; Value v_43987 = c[3]; 
Value t_43988 = get(v_43987, NM(122), SITE(58069)); Value R3_43989 = TX(5350);
(void)f6301((-90.0), ({ const Value t89305[] = {t_43988}; call(water5_43703, undefined, t89305, uint32_t(1)); }), clk2_43698, clamp52_43700, p_43984, R3_43989);
(void)f6301(0.0, ({ const Value t89306[] = {t_43988, D9_43986}; call(fuel2_43704, undefined, t89306, uint32_t(2)); }), clk2_43698, clamp52_43700, p_43984, R3_43989);
(void)f6301(90.0, Value((1.0 - num(({ const Value t89307[] = {t_43988}; call(oilP2_43701, undefined, t89307, uint32_t(1)); })))), clk2_43698, clamp52_43700, p_43984, R3_43989);
(void)({ const Value t89308 = p_43984; ({ const Value t89309[] = {Value((-62.0)), Value(65.0), Value(26.0), Value((-120.0)), Value(120.0), ({ const Value t89310[] = {t_43988}; call(oilT2_43702, undefined, t89310, uint32_t(1)); }), R3_43989}; invoke(t89308, NM(2514), SITE(58070), t89309, uint32_t(7)); }); });
if (less(get(v_43987, NM(1830), SITE(58071)), Value(0.5), 1)) {
{
if (!truthy(get(D9_43986, NM(961), SITE(58072)))) {
(void)({ const double t89311 = 0.0; set(D9_43986, NM(2521), Value(t89311), SITE(58073)); t89311; });
}
(void)({ const Value t89312 = D9_43986; const Value t89314 = get(t89312, NM(2521), SITE(58074)); const Value t89315 = add(t89314, get(v_43987, NM(2413), SITE(58075))); set(t89312, NM(2521), t89315, SITE(58076)); t89315; });
}
}
(void)({ const bool t89316 = less(get(v_43987, NM(1830), SITE(58077)), Value(0.5), 1); set(D9_43986, NM(961), Value(t89316), SITE(58078)); t89316; });
(void)({ const Value t89317 = p_43984; ({ const Value t89318[] = {Value(0.0), Value(65.0), Value(26.0), Value(0.0), Value(360.0), Value(Jmod((num(({ const Value t89319 = get(D9_43986, NM(2521), SITE(58079)); truthy(t89319) ? t89319 : Value(0.0); })) / 60.0), 1.0)), R3_43989}; invoke(t89317, NM(2514), SITE(58080), t89318, uint32_t(7)); }); });
(void)({ const Value t89320 = p_43984; ({ const Value t89321[] = {Value(62.0), Value(65.0), Value(26.0), Value((-120.0)), Value(120.0), ({ const Value t89322[] = {t_43988}; call(volt2_43706, undefined, t89322, uint32_t(1)); }), R3_43989}; invoke(t89320, NM(2514), SITE(58081), t89321, uint32_t(7)); }); });
(void)f6257(p_43984, get(v_43987, NM(899), SITE(58082)), Value((-11.0)), Value((-4.0)), 14.0, 3.0, TX(5337), undefined, SOFT8_43716);
(void)({ const Value t89323 = p_43984; ({ const Value t89324[] = {get(v_43987, NM(35), SITE(58083)), Value(97.0), Value((-8.0)), Value(15.0), ({ const Value t89325 = v_43987; ({ const Value t89326[] = {TX(5337), TX(5351)}; invoke(t89325, NM(239), SITE(58084), t89326, uint32_t(2)); }); }), ({ Obj* t89327 = object(2); copyInto(t89327, SANS3_43712); t89327->put(NM(2461), Value(20.0)); Value{t89327}; })}; invoke(t89323, NM(2508), SITE(58085), t89324, uint32_t(6)); }); });
for (Walk t89328(listed({listed({Value((-11.0)), ({ const Value t89330[] = {Value(((-124.0) + (248.0 * num(f6262(v_43987, f6258(D9_43986, TOP13_43720, bodyOf3_43710), clamp52_43700, U2_43709)))))}; call(clk2_43698, undefined, t89330, uint32_t(1)); }), Value(47.0)}), listed({Value(97.0), ({ const Value t89331 = p_43984; ({ const Value t89332[] = {S37_43985, get(v_43987, NM(0), SITE(58086))}; invoke(t89331, NM(1385), SITE(58087), t89332, uint32_t(2)); }); }), Value(49.0)})})); t89328.next();) { const Value t89329 = listOf(t89328.now()); Value x_43994 = element(t89329, 0.0); Value w_43995 = element(t89329, 1.0); Value L3_43996 = element(t89329, 2.0);
{
(void)({ const Value t89333 = p_43984; ({ const Value t89334[] = {x_43994, Value((-38.0)), w_43995, TX(5180), L3_43996, Value(4.0), R3_43989, Value(0.0)}; invoke(t89333, NM(552), SITE(58088), t89334, uint32_t(8)); }); });
(void)({ const Value t89335 = p_43984; ({ const Value t89336[] = {x_43994, Value((-38.0)), Value(9.0), TX(5256)}; invoke(t89335, NM(231), SITE(58089), t89336, uint32_t(4)); }); });
(void)({ const Value t89337 = p_43984; ({ const Value t89338[] = {x_43994, Value((-38.0)), Value(9.0), Value(1.0), TX(4108)}; invoke(t89337, NM(47), SITE(58090), t89338, uint32_t(5)); }); });
}
}
return undefined;
}
// function 1797
Value w6314(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value p_44092 = c.fn->held_()[0]; const Value N8_44097 = c.fn->held_()[1];  Value f3_44101 = c[0]; Value i_44102 = c[1]; 
return ({ const Value t89680 = p_44092; ({ const Value t89681[] = {element(element(get(self, NM(1154), SITE(58289)), i_44102), 0.0), element(element(get(self, NM(1154), SITE(58290)), i_44102), 1.0), Value(20.0), Value((-62.0)), Value(62.0), f3_44101, N8_44097}; invoke(t89680, NM(2514), SITE(58291), t89681, uint32_t(7)); }); });
}
// num2 4537
Value w6543(const Call& c) { (void)c;     Value p_45560 = c[0]; Value s2_45561 = c[1]; Value x_45562 = c[2]; Value y_45563 = c[3]; Value h4_45564 = c[4]; Value c2_45565 = c[5]; Value t92759 = c[6]; if (t92759.undef()) t92759 = Value(0.0); Value fit3_45566 = t92759; Value t92760 = c[7]; if (t92760.undef()) t92760 = Value(object()); Value o_45567 = t92760; 
return ({ const Value t92761 = p_45560; ({ const Value t92762[] = {Value(toStr(s2_45561)), x_45562, y_45563, h4_45564, c2_45565, ({ Obj* t92763 = object(3); t92763->put(NM(4), Value(600.0)); t92763->put(NM(2461), fit3_45566); copyInto(t92763, o_45567); Value{t92763}; })}; invoke(t92761, NM(37), SITE(60170), t92762, uint32_t(6)); }); });
}
// back 5097
Value w6580(const Call& c) { (void)c; Value self = c.self;    Value p_45773 = c[0]; Value S37_45774 = c[1]; 
(void)({ const Value t93644 = p_45773; ({ const Value t93645[] = {row({-149.0, -40.0, -128.0, -84.0, 128.0, -84.0, 149.0, -40.0, 142.0, 84.0, -142.0, 84.0}), listed({Value(22.0), Value(20.0), Value(20.0), Value(22.0), Value(20.0), Value(20.0)}), TX(5165), TX(5852), Value(1.4)}; invoke(t93644, NM(278), SITE(60709), t93645, uint32_t(5)); }); });
(void)({ const Value t93646 = p_45773; ({ const Value t93647[] = {Value((-112.0)), Value((-72.0)), Value(224.0), Value(144.0), Value(5.0), TX(1571), TX(5986)}; invoke(t93646, NM(82), SITE(60710), t93647, uint32_t(7)); }); });
{ Value v_45775 = Value(0.0);
for (; ({ Value t93650 = v_45775; less(t93650, get(S37_45774, NM(288), SITE(60712)), 2); }); (void)(v_45775 = ({ Value t93648 = v_45775; add(t93648, get(S37_45774, NM(2534), SITE(60711))); }))) {
{
double f3_45776 = ({ Value t93651 = v_45775; (num(t93651) / num(get(S37_45774, NM(288), SITE(60713)))); }); Value q2_45777 = ({ const Value t93652 = self; ({ const Value t93653[] = {Value(f3_45776)}; invoke(t93652, NM(13), SITE(60714), t93653, uint32_t(1)); }); });
(void)({ const Value t93654 = p_45773; ({ const Value t93655[] = {Value(toStr(Value(({ Value t93656 = v_45775; (num(t93656) / num(get(S37_45774, NM(2511), SITE(60715)))); })))), ({ const Value t93657 = self; ({ const Value t93658[] = {Value(f3_45776)}; invoke(t93657, NM(83), SITE(60716), t93658, uint32_t(1)); }); }), Value(((num(q2_45777) - 10.0) + 1.0)), Value(10.4), (({ Value t93659 = v_45775; less(t93659, get(S37_45774, NM(1097), SITE(60717)), 3); }) ? TX(1449) : TX(265)), made(SHAPE(1168), {Value(700.0), Value(1.0)})}; invoke(t93654, NM(37), SITE(60718), t93655, uint32_t(6)); }); });
(void)({ const Value t93660 = p_45773; ({ const Value t93661[] = {(({ Value t93662 = v_45775; less(t93662, get(S37_45774, NM(1097), SITE(60719)), 3); }) ? TX(1449) : TX(265)), Value(1.4), ({ const Value t93663 = self; ({ const Value t93664[] = {Value(f3_45776)}; invoke(t93663, NM(83), SITE(60720), t93664, uint32_t(1)); }); }), Value((num(q2_45777) - 3.0)), ({ const Value t93665 = self; ({ const Value t93666[] = {Value(f3_45776)}; invoke(t93665, NM(83), SITE(60721), t93666, uint32_t(1)); }); }), q2_45777}; invoke(t93660, NM(48), SITE(60722), t93661, uint32_t(6)); }); });
}
} }
(void)({ const Value t93667 = self; ({ const Value t93668[] = {p_45773, Value(0.0), Value(1.0), TX(5987)}; invoke(t93667, NM(568), SITE(60723), t93668, uint32_t(4)); }); });
(void)({ const Value t93669 = self; ({ const Value t93670[] = {p_45773, Value(({ Value t93671 = get(S37_45774, NM(1097), SITE(60724)); (num(t93671) / num(get(S37_45774, NM(288), SITE(60725)))); })), Value(1.0), TX(5988)}; invoke(t93669, NM(568), SITE(60726), t93670, uint32_t(4)); }); });
(void)({ const Value t93672 = p_45773; ({ const Value t93673[] = {add(add(TX(5901), get(S37_45774, NM(2511), SITE(60727))), TX(2674)), Value((-76.0)), Value((-62.0)), Value(7.6), TX(5989), made(SHAPE(1062), {Value(1.0)})}; invoke(t93672, NM(596), SITE(60728), t93673, uint32_t(6)); }); });
(void)({ const Value t93674 = p_45773; ({ const Value t93675[] = {Value((-104.0)), Value(41.0), Value(208.0), Value(1.0), TX(5986)}; invoke(t93674, NM(214), SITE(60729), t93675, uint32_t(5)); }); });
(void)({ const Value t93676 = p_45773; ({ const Value t93677[] = {TX(5990), Value((-91.0)), Value(52.0), Value(8.0), TX(5989), made(SHAPE(1062), {Value(1.0)})}; invoke(t93676, NM(596), SITE(60730), t93677, uint32_t(6)); }); });
(void)({ const Value t93678 = p_45773; ({ const Value t93679[] = {TX(4114), Value(15.0), Value(52.0), Value(8.0), TX(5989), made(SHAPE(1062), {Value(1.0)})}; invoke(t93678, NM(596), SITE(60731), t93679, uint32_t(6)); }); });
(void)({ const Value t93680 = p_45773; ({ const Value t93681[] = {Value((-74.0)), Value(49.0), Value(68.0), Value(7.0), TX(5991)}; invoke(t93680, NM(214), SITE(60732), t93681, uint32_t(5)); }); });
(void)({ const Value t93682 = p_45773; ({ const Value t93683[] = {Value(32.0), Value(49.0), Value(72.0), Value(7.0), TX(5991)}; invoke(t93682, NM(214), SITE(60733), t93683, uint32_t(5)); }); });
return undefined;
}
// major 5295
Value w6597(const Call& c) { (void)c;     Value r_45861 = c[0]; 
return Value((less(r_45861, Value(3300.0), 2) ? 1000.0 : 0.0));
}
// back 5633
Value w6621(const Call& c) { (void)c; Value self = c.self;    Value p_46021 = c[0]; Value S37_46022 = c[1]; 
Value x_46023 = get(p_46021, NM(7), SITE(61201));
(void)({ const Value t94441 = p_46021; ({ const Value t94442[] = {Value((-141.0)), Value((-99.0)), Value(282.0), Value(198.0), Value(10.0), null}; invoke(t94441, NM(82), SITE(61202), t94442, uint32_t(6)); }); });
(void)({ const Value t94443 = p_46021; ({ const Value t94444[] = {Value((-141.0)), Value((-99.0)), Value(282.0), Value(198.0), Value(3.6)}; invoke(t94443, NM(2538), SITE(61203), t94444, uint32_t(5)); }); });
(void)({ const Value t94445 = p_46021; ({ const Value t94446[] = {Value((-141.0)), Value((-99.0)), Value(282.0), Value(198.0), Value(10.0), null, TX(5916), Value(1.4)}; invoke(t94445, NM(82), SITE(61204), t94446, uint32_t(8)); }); });
for (Walk t94447(listed({listed({Value((-131.0)), Value((-89.0))}), listed({Value(131.0), Value((-89.0))}), listed({Value((-131.0)), Value(89.0)}), listed({Value(131.0), Value(89.0)})})); t94447.next();) { const Value t94448 = listOf(t94447.now()); Value a2_46025 = element(t94448, 0.0); Value b_46026 = element(t94448, 1.0);
(void)({ const Value t94449 = p_46021; ({ const Value t94450[] = {a2_46025, b_46026, Value(4.4), Value((num(a2_46025) * num(b_46026)))}; invoke(t94449, NM(2523), SITE(61205), t94450, uint32_t(4)); }); });
}

(void)f6622(113.0, TX(5187), TX(6130), x_46023);
(void)({ const Value t94451 = x_46023; invoke(t94451, NM(31), SITE(61206), nullptr, uint32_t(0)); });
(void)({ const Value t94452 = x_46023; ({ const Value t94453[] = {Value(0.0), Value(2.0)}; invoke(t94452, NM(180), SITE(61207), t94453, uint32_t(2)); }); });
(void)({ const Value t94454 = x_46023; ({ const Value t94455[] = {Value(0.94), Value(0.94)}; invoke(t94454, NM(155), SITE(61208), t94455, uint32_t(2)); }); });
(void)f6622(113.0, ({ const Value t94456 = p_46021; ({ const Value t94457[] = {Value(0.0), Value((-90.0)), Value(0.0), Value(74.0), TX(6131), TX(6132)}; invoke(t94456, NM(1062), SITE(61209), t94457, uint32_t(6)); }); }), undefined, x_46023);
(void)({ const Value t94458 = x_46023; invoke(t94458, NM(38), SITE(61210), nullptr, uint32_t(0)); });
(void)({ const Value t94459 = self; ({ const Value t94460[] = {p_46021, S37_46022, Value(function(w6623, "", 0, {}, 2))}; invoke(t94459, NM(175), SITE(61211), t94460, uint32_t(3)); }); });
(void)({ const Value t94461 = p_46021; ({ const Value t94462[] = {S37_46022, get(S37_46022, NM(1097), SITE(61212)), get(S37_46022, NM(288), SITE(61213)), Value(98.6), Value(2.0), TX(6133)}; invoke(t94461, NM(901), SITE(61214), t94462, uint32_t(6)); }); });
(void)({ const Value t94463 = p_46021; ({ const Value t94464[] = {S37_46022, Value(67.0), Value(14.0), TX(6133), made(SHAPE(1179), {made(SHAPE(1085), {Value(0.56), Value(0.13), Value(0.5)}), Value(((({ Value t94465 = get(S37_46022, NM(288), SITE(61215)); (num(t94465) / num(get(S37_46022, NM(2534), SITE(61216)))); }) > 13.0) ? 2.0 : 1.0))})}; invoke(t94463, NM(2510), SITE(61217), t94464, uint32_t(5)); }); });
for (Walk t94466(listed({Value((-1.0)), Value(1.0)})); t94466.next();) { Value m3_46030 = t94466.now();
(void)({ const Value t94467 = p_46021; ({ const Value t94468[] = {TX(6133), Value(1.2), Value((num(m3_46030) * 25.0)), Value(12.0), Value((num(m3_46030) * 25.0)), Value(47.0)}; invoke(t94467, NM(48), SITE(61218), t94468, uint32_t(6)); }); });
}
(void)({ const Value t94469 = p_46021; ({ const Value t94470[] = {TX(6133), Value(1.2), Value((-100.0)), Value(51.0), Value(100.0), Value(51.0)}; invoke(t94469, NM(48), SITE(61219), t94470, uint32_t(6)); }); });
(void)({ const Value t94471 = p_46021; ({ const Value t94472[] = {TX(6134), Value((-86.0)), Value(60.5), Value(8.0), TX(6133), made(SHAPE(1154), {TX(5620), Value(700.0)})}; invoke(t94471, NM(596), SITE(61220), t94472, uint32_t(6)); }); });
(void)({ const Value t94473 = p_46021; ({ const Value t94474[] = {TX(6135), Value(20.0), Value(60.5), Value(8.0), TX(6133), made(SHAPE(1154), {TX(5620), Value(700.0)})}; invoke(t94473, NM(596), SITE(61221), t94474, uint32_t(6)); }); });
for (Walk t94475(listed({listed({Value((-93.0)), TX(6136)}), listed({Value((-31.0)), TX(6137)}), listed({Value(31.0), TX(6138)}), listed({Value(93.0), TX(6139)})})); t94475.next();) { const Value t94476 = listOf(t94475.now()); Value px3_46031 = element(t94476, 0.0); Value s2_46032 = element(t94476, 1.0);
{
(void)({ const Value t94477 = p_46021; ({ const Value t94478[] = {Value((num(px3_46031) - 14.0)), Value(82.0), Value(28.0), Value(11.0), Value(1.0), TX(6140)}; invoke(t94477, NM(82), SITE(61222), t94478, uint32_t(6)); }); });
(void)({ const double t94479 = 0.9; set(get(p_46021, NM(7), SITE(61223)), NM(45), Value(t94479), SITE(61224)); t94479; });
(void)({ const Value t94480 = p_46021; ({ const Value t94481[] = {s2_46032, px3_46031, Value(87.8), Value(8.0), TX(6141), made(SHAPE(1144), {TX(5620), Value(700.0), Value(25.0), Value(6.0)})}; invoke(t94480, NM(596), SITE(61225), t94481, uint32_t(6)); }); });
(void)({ const double t94482 = 1.0; set(get(p_46021, NM(7), SITE(61226)), NM(45), Value(t94482), SITE(61227)); t94482; });
}
}
return undefined;
}
// live 5680
Value w6625(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_46038 = c[0]; Value S37_46039 = c[1]; Value D9_46040 = c[2]; Value v_46041 = c[3]; 
(void)({ const Value t94509 = self; ({ const Value t94510[] = {p_46038, S37_46039, Value(function(w6626, "", 1, {v_46041}, 2))}; invoke(t94509, NM(175), SITE(61245), t94510, uint32_t(3)); }); });
(void)({ const Value t94511 = p_46038; ({ const Value t94512[] = {get(v_46041, NM(35), SITE(61246)), Value(0.0), Value(20.0), Value(46.0), ({ const Value t94513 = v_46041; ({ const Value t94514[] = {TX(6133), TX(6143)}; invoke(t94513, NM(239), SITE(61247), t94514, uint32_t(2)); }); }), TX(6144), made(SHAPE(1146), {Value(40.0), Value(0.06)})}; invoke(t94511, NM(2516), SITE(61248), t94512, uint32_t(7)); }); });
(void)({ const Value t94515 = p_46038; ({ const Value t94516[] = {get(v_46041, NM(899), SITE(61249)), Value((-64.0)), Value(36.0), Value(21.0), TX(6133), TX(6144), made(SHAPE(1145), {Value(3.0), Value(54.0), Value(0.06)})}; invoke(t94515, NM(2516), SITE(61250), t94516, uint32_t(7)); }); });
(void)({ const Value t94517 = p_46038; ({ const Value t94518[] = {get(v_46041, NM(2517), SITE(61251)), Value((-39.0)), Value(17.0), Value(7.4), TX(6133), made(SHAPE(1155), {TX(5620), Value(700.0), Value(25.0)})}; invoke(t94517, NM(37), SITE(61252), t94518, uint32_t(6)); }); });
(void)({ const Value t94519 = p_46038; ({ const Value t94520[] = {get(v_46041, NM(2539), SITE(61253)), Value(64.0), Value(36.0), Value(17.0), TX(6133), TX(6144), made(SHAPE(1145), {Value(5.0), Value(62.0), Value(0.06)})}; invoke(t94519, NM(2516), SITE(61254), t94520, uint32_t(7)); }); });
(void)({ const Value t94521 = p_46038; ({ const Value t94522[] = {TX(5175), Value(39.0), Value(17.0), Value(7.4), TX(6133), made(SHAPE(1155), {TX(5620), Value(700.0), Value(25.0)})}; invoke(t94521, NM(37), SITE(61255), t94522, uint32_t(6)); }); });
(void)({ const Value t94523 = p_46038; ({ const Value t94524[] = {(truthy(get(v_46041, NM(101), SITE(61259))) ? Value(Jround(num(({ const Value t94525 = G.U_21; ({ const Value t94526[] = {TX(4965), get(get(v_46041, NM(122), SITE(61256)), NM(2515), SITE(61257))}; invoke(t94525, NM(302), SITE(61258), t94526, uint32_t(2)); }); })))) : TX(2)), Value((-46.0)), Value(60.5), Value(13.0), TX(6133), TX(6144), made(SHAPE(1145), {Value(3.0), Value(34.0), Value(0.06)})}; invoke(t94523, NM(2516), SITE(61260), t94524, uint32_t(7)); }); });
(void)({ const Value t94527 = p_46038; ({ const Value t94528[] = {(truthy(get(v_46041, NM(101), SITE(61264))) ? Value(Jround(num(({ const Value t94529 = G.U_21; ({ const Value t94530[] = {TX(4965), get(get(v_46041, NM(122), SITE(61261)), NM(2323), SITE(61262))}; invoke(t94529, NM(302), SITE(61263), t94530, uint32_t(2)); }); })))) : TX(2)), Value(60.0), Value(60.5), Value(13.0), TX(6133), TX(6144), made(SHAPE(1145), {Value(3.0), Value(34.0), Value(0.06)})}; invoke(t94527, NM(2516), SITE(61265), t94528, uint32_t(7)); }); });
for (Walk t94531(listed({Value((-1.0)), Value(1.0)})); t94531.next();) { Value m3_46043 = t94531.now();
(void)({ const Value t94532 = p_46038; ({ const Value t94533[] = {Value((num(m3_46043) * 118.0)), Value((-58.0)), Value(8.0), TX(6145), get(v_46041, NM(242), SITE(61266)), TX(6146)}; invoke(t94532, NM(257), SITE(61267), t94533, uint32_t(6)); }); });
}
return undefined;
}
// X 5909
Value w6651(const Call& c) { (void)c;     Value f3_46141 = c[0]; 
return Value(((-130.0) + (260.0 * num(f3_46141))));
}
// live 6219
Value w6696(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_46303 = c[0]; Value S37_46304 = c[1]; Value D9_46305 = c[2]; Value v_46306 = c[3]; 
(void)({ const Value t95288[] = {Value(38.0), Value(function(w6697, "", 2, {v_46306, S37_46304, p_46303, self}, 2))}; call(G.rowOf_137, undefined, t95288, uint32_t(2)); });
(void)({ const Value t95289 = p_46303; ({ const Value t95290[] = {get(v_46306, NM(899), SITE(61766)), Value((-2.0)), Value(5.0), Value(38.0), TX(6273), TX(6274), made(SHAPE(1116), {Value(3.0), Value(78.0)})}; invoke(t95289, NM(1068), SITE(61767), t95290, uint32_t(7)); }); });
(void)({ const Value t95291 = p_46303; ({ const Value t95292[] = {get(v_46306, NM(2517), SITE(61768)), Value(54.0), Value(18.0), Value(9.0), TX(6275), made(SHAPE(1115), {Value(24.0)})}; invoke(t95291, NM(37), SITE(61769), t95292, uint32_t(6)); }); });
(void)({ const Value t95293 = p_46303; ({ const Value t95294[] = {get(v_46306, NM(35), SITE(61770)), Value((-96.0)), Value(5.0), Value(38.0), ({ const Value t95295 = v_46306; ({ const Value t95296[] = {TX(6273), TX(6276)}; invoke(t95295, NM(239), SITE(61771), t95296, uint32_t(2)); }); }), TX(6274)}; invoke(t95293, NM(1068), SITE(61772), t95294, uint32_t(6)); }); });
Value f3_46307 = (truthy(get(v_46306, NM(210), SITE(61775))) ? Value(1.0) : (truthy(get(v_46306, NM(101), SITE(61774))) ? ({ const Value t95297[] = {get(v_46306, NM(122), SITE(61773)), D9_46305}; call(G.fuel_119, undefined, t95297, uint32_t(2)); }) : Value(0.0)));
(void)({ const Value t95298 = p_46303; ({ const Value t95299[] = {TX(5133), Value(108.0), Value((-8.0)), Value(8.4), TX(6275)}; invoke(t95298, NM(37), SITE(61776), t95299, uint32_t(5)); }); });
(void)({ const Value t95300[] = {Value(8.0), Value(function(w6698, "", 2, {p_46303, f3_46307}, 2))}; call(G.rowOf_137, undefined, t95300, uint32_t(2)); });
return undefined;
}
// live 6263
Value w6701(const Call& c) { Globals& G = *now_; (void)c;     Value p_46323 = c[0]; Value S37_46324 = c[1]; Value D9_46325 = c[2]; Value v_46326 = c[3]; 
if (!truthy(get(v_46326, NM(101), SITE(61815)))) {
return undefined;
}
Value G16_46327 = TX(6290); Value g_46328 = TX(6288); Value t_46329 = get(v_46326, NM(122), SITE(61816)); Value f3_46330 = (truthy(get(v_46326, NM(210), SITE(61819))) ? Value(1.0) : ({ const Value t95343[] = {Value(({ Value t95344 = get(v_46326, NM(0), SITE(61817)); (num(t95344) / num(get(S37_46324, NM(288), SITE(61818)))); }))}; call(G.clamp2_98, undefined, t95343, uint32_t(1)); }));
(void)({ const Value t95345 = p_46323; ({ const Value t95346[] = {Value((-44.0)), Value((54.0 - (108.0 * num(f3_46330)))), Value(22.0), Value((108.0 * num(f3_46330))), G16_46327}; invoke(t95345, NM(214), SITE(61820), t95346, uint32_t(5)); }); });
(void)({ const Value t95347 = p_46323; ({ const Value t95348[] = {get(v_46326, NM(899), SITE(61821)), Value(31.0), Value((-22.0)), Value(38.0), G16_46327, Value(0.0), made(SHAPE(1186), {Value(60.0), Value(0.1)})}; invoke(t95347, NM(2516), SITE(61822), t95348, uint32_t(7)); }); });
(void)({ const Value t95349 = p_46323; ({ const Value t95350[] = {get(v_46326, NM(2517), SITE(61823)), Value(28.0), Value(9.0), Value(9.4), g_46328, made(SHAPE(1183), {TX(5620)})}; invoke(t95349, NM(37), SITE(61824), t95350, uint32_t(6)); }); });
(void)({ const Value t95351 = p_46323; ({ const Value t95352[] = {get(v_46326, NM(35), SITE(61825)), Value(28.0), Value(38.0), Value(30.0), ({ const Value t95353 = v_46326; ({ const Value t95354[] = {G16_46327, TX(6291)}; invoke(t95353, NM(239), SITE(61826), t95354, uint32_t(2)); }); }), Value(0.0), made(SHAPE(771), {Value(0.11)})}; invoke(t95351, NM(2516), SITE(61827), t95352, uint32_t(7)); }); });

(void)f6702((-115.0), listed({listed({TX(3837), Value(toStr(Value(Jround(num(({ const Value t95355 = G.U_21; ({ const Value t95356[] = {TX(4965), get(t_46329, NM(2323), SITE(61828))}; invoke(t95355, NM(302), SITE(61829), t95356, uint32_t(2)); }); })))))), ({ const Value t95357[] = {t_46329}; call(G.oilT_117, undefined, t95357, uint32_t(1)); })}), listed({({ const Value t95360 = ({ const Value t95358 = G.U_21; ({ const Value t95359[] = {TX(5047)}; invoke(t95358, NM(64), SITE(61830), t95359, uint32_t(1)); }); }); invoke(t95360, NM(1564), SITE(61831), nullptr, uint32_t(0)); }), ({ const Value t95364 = ({ const Value t95361 = G.U_21; ({ const Value t95362[] = {TX(5047), ({ const Value t95363 = get(t_46329, NM(2481), SITE(61832)); truthy(t95363) ? t95363 : Value(0.0); })}; invoke(t95361, NM(302), SITE(61833), t95362, uint32_t(2)); }); }); ({ const Value t95365[] = {({ const Value t95366 = G.U_21; ({ const Value t95367[] = {TX(5047), Value(1.0)}; invoke(t95366, NM(2437), SITE(61834), t95367, uint32_t(2)); }); })}; invoke(t95364, NM(174), SITE(61835), t95365, uint32_t(1)); }); }), ({ const Value t95368[] = {t_46329}; call(G.oilP_116, undefined, t95368, uint32_t(1)); })}), listed({TX(5137), Value(toStr(Value(Jround(num(({ const Value t95369 = G.U_21; ({ const Value t95370[] = {TX(4965), get(t_46329, NM(2515), SITE(61836))}; invoke(t95369, NM(302), SITE(61837), t95370, uint32_t(2)); }); })))))), ({ const Value t95371[] = {t_46329}; call(G.water_118, undefined, t95371, uint32_t(1)); })}), listed({TX(5133), Value(toStr(Value(Jround((100.0 * num(({ const Value t95372[] = {t_46329, D9_46325}; call(G.fuel_119, undefined, t95372, uint32_t(2)); }))))))), ({ const Value t95373[] = {t_46329, D9_46325}; call(G.fuel_119, undefined, t95373, uint32_t(2)); })})}), p_46323, g_46328, G16_46327);
(void)f6702(115.0, listed({listed({TX(5175), Value(toStr(get(v_46326, NM(2539), SITE(61838)))), f3_46330}), listed({(equal(get(get(D9_46325, NM(930), SITE(61839)), NM(2021), SITE(61840)), TX(3028)) ? TX(6292) : TX(5147)), Value(toStr(Value(Jround((100.0 * num(({ const Value t95374[] = {({ const Value t95375[] = {t_46329, D9_46325}; call(G.press_120, undefined, t95375, uint32_t(2)); })}; call(G.clamp2_98, undefined, t95374, uint32_t(1)); }))))))), ({ const Value t95376[] = {t_46329, D9_46325}; call(G.press_120, undefined, t95376, uint32_t(2)); })}), listed({TX(4114), Value(toStr(Value(Jround((100.0 * num(({ const Value t95377 = get(t_46329, NM(547), SITE(61841)); truthy(t95377) ? t95377 : Value(0.0); }))))))), ({ const Value t95378 = get(t_46329, NM(547), SITE(61842)); truthy(t95378) ? t95378 : Value(0.0); })}), listed({TX(6293), Value(toStr(Value(Jround(num(({ const Value t95379 = G.U_21; ({ const Value t95380[] = {TX(4965), ({ const Value t95381 = get(t_46329, NM(2396), SITE(61843)); truthy(t95381) ? t95381 : Value(20.0); })}; invoke(t95379, NM(302), SITE(61844), t95380, uint32_t(2)); }); })))))), Value(((num(({ const Value t95382 = get(t_46329, NM(2396), SITE(61845)); truthy(t95382) ? t95382 : Value(20.0); })) - 20.0) / 130.0))})}), p_46323, g_46328, G16_46327);
return undefined;
}
// function 6904
Value w6759(const Call& c) { Globals& G = *now_; (void)c;     Value n3_46656 = c[0]; 
return Value(Jround(num(({ const Value t96197[] = {n3_46656, Value(0.0), Value(255.0)}; call(G.clamp3_150, undefined, t96197, uint32_t(3)); }))));
}
// ink 7567
Value f6849(Value day17_46990, Value night11_46991, Value a2_46992, Value tone3_46975, Value glow3_46976) { Globals& G = *now_; 
return ({ const Value t96883[] = {f6847(day17_46990, night11_46991, tone3_46975, glow3_46976), a2_46992}; call(G.css_155, undefined, t96883, uint32_t(2)); });
}
Value w6849(const Call& c) { (void)c; const Value tone3_46975 = c.fn->held_()[0]; const Value glow3_46976 = c.fn->held_()[1]; return Value(f6849(c[0], c[1], c[2], tone3_46975, glow3_46976)); }
// function 8217
Value w6923(const Call& c) { (void)c;   const Value G16_47331 = c.fn->held_()[0];  Value b_47346 = c[0]; Value i_47347 = c[1]; Value a2_47348 = c[2]; 
return lengthOf(({ const Value t97854 = G16_47331; ({ const Value t97855[] = {Value(function(w6924, "", 1, {b_47346, a2_47348, i_47347}, 2))}; invoke(t97854, NM(52), SITE(64242), t97855, uint32_t(1)); }); }), SITE(64243));
}
// constructor 8254
Value w6933(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t97902 = null; set(self, NM(122), t97902, SITE(64286)); t97902; });
(void)({ const double t97903 = 0.0; set(self, NM(2413), Value(t97903), SITE(64287)); t97903; });
(void)({ const double t97904 = 0.0; set(self, NM(1271), Value(t97904), SITE(64288)); t97904; });
(void)({ const double t97905 = 0.0; set(self, NM(633), Value(t97905), SITE(64289)); t97905; });
(void)({ const Value t97906 = Value(array()); set(self, NM(457), t97906, SITE(64290)); t97906; });
(void)({ const double t97907 = 0.0; set(self, NM(895), Value(t97907), SITE(64291)); t97907; });
return self;
}
// lively 8649
Value w6982(const Call& c) { Globals& G = *now_; (void)c;     Value k_47527 = c[0]; 
return Value((equal(element(G.set_269, k_47527), Value(2.0)) || (equal(element(G.set_269, k_47527), Value(1.0)) && !truthy(call(G.calmer_270, undefined, nullptr, uint32_t(0))))));
}
// open11 9015
Value w7010(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value K_47756 = c.fn->held_()[0];  Value X_47793 = c[0]; 
return ({ const Value t98872 = self; ({ const Value t98873[] = {K_47756, X_47793}; invoke(t98872, NM(371), SITE(65047), t98873, uint32_t(2)); }); });
}
// n 9581
Value w7048(const Call& c) { (void)c;     Value r_47989 = c[0]; 
return Value((1.0 + double(i32((num(({ const Value t99112[] = {Value(4.0)}; call(r_47989, undefined, t99112, uint32_t(1)); })) * 2.0)) | i32(0.0))));
}
// isTrain 9583
Value w7049(const Call& c) { Globals& G = *now_; (void)c;     Value i_47990 = c[0]; 
return Value(!!truthy(({ Value t99113 = G.KINDS2_336; element(t99113, get(i_47990, NM(85), SITE(65262))); })));
}
// round 9981
Value w7070(const Call& c) { Globals& G = *now_; (void)c;     Value l_48090 = c[0]; 
double p_48091 = 0.0;
{ double i_48092 = 0.0; double j_48093 = (num(lengthOf(l_48090, SITE(65334))) - 1.0);
for (; ({ double t99232 = i_48092; less(Value(t99232), lengthOf(l_48090, SITE(65335)), 0); }); (void)(j_48093 = ({ const double t99230 = i_48092; i_48092 = (t99230 + 1.0); t99230; }))) {
(void)(p_48091 = ({ double t99236 = p_48091; (t99236 + ({ double t99235 = ({ Value t99233 = element(element(l_48090, i_48092), 0.0); (num(t99233) - num(element(element(l_48090, j_48093), 0.0))); }); Jhypot(t99235, ({ Value t99234 = element(element(l_48090, i_48092), 1.0); (num(t99234) - num(element(element(l_48090, j_48093), 1.0))); })); })); }));
} }
return Value(({ Value t99240 = ({ const Value t99237[] = {l_48090}; call(G.area_372, undefined, t99237, uint32_t(1)); }); (num(t99240) / ({ const double t99239 = ({ double t99238 = p_48091; (t99238 * p_48091); }); truthy(t99239) ? t99239 : 1.0; })); }));
}
// plain 11134
Value w7117(const Call& c) { Globals& G = *now_; (void)c;     Value f3_48259 = c[0]; 
(G.off_414 = (G.off_414 + 1.0));
(void)({ const Value t99468 = global(NM(316), SITE(65487)); ({ const Value t99469[] = {Value(1.0)}; invoke(t99468, NM(854), SITE(65488), t99469, uint32_t(1)); }); });
{ Finally fin_99470([&] {
(G.off_414 = (G.off_414 - 1.0));
(void)({ const Value t99471 = global(NM(316), SITE(65489)); ({ const Value t99472[] = {Value((-1.0))}; invoke(t99471, NM(854), SITE(65490), t99472, uint32_t(1)); }); });
});
{
return call(f3_48259, undefined, nullptr, uint32_t(0));
}
}
}
// longRoof 11702
Value w7157(const Call& c) { Globals& G = *now_; (void)c;     Value K_48427 = c[0]; Value P14_48428 = c[1]; Value a2_48429 = c[2]; Value w_48430 = c[3]; Value eave_48431 = c[4]; Value top2_48432 = c[5]; Value hip_48433 = c[6]; Value col_48434 = c[7]; Value lines4_48435 = c[8]; 
(void)({ const Value t99778 = P14_48428; ({ const Value t99779[] = {listed({listed({Value((num(a2_48429) - 0.6)), eave_48431}), listed({add(a2_48429, hip_48433), top2_48432}), listed({Value((num(add(a2_48429, w_48430)) - num(hip_48433))), top2_48432}), listed({add(add(a2_48429, w_48430), Value(0.6)), eave_48431})}), col_48434}; invoke(t99778, NM(245), SITE(65771), t99779, uint32_t(2)); }); });
if (truthy(lines4_48435)) {
{
Value l_48436 = Value(array());
{ double e_48437 = 1.0;
for (; less(Value(e_48437), lines4_48435, 0); (e_48437 = (e_48437 + 1.0))) {
{
double u_48438 = (e_48437 / num(lines4_48435));
(void)({ const Value t99781 = l_48436; ({ const Value t99782[] = {listed({listed({Value(({ double t99783 = (num(a2_48429) - 0.6); (t99783 + (num(add(hip_48433, Value(0.6))) * u_48438)); })), ({ const Value t99784[] = {eave_48431, top2_48432, Value(u_48438)}; call(G.mix3_223, undefined, t99784, uint32_t(3)); })}), listed({Value(({ Value t99785 = add(add(a2_48429, w_48430), Value(0.6)); (num(t99785) - (num(add(hip_48433, Value(0.6))) * u_48438)); })), ({ const Value t99786[] = {eave_48431, top2_48432, Value(u_48438)}; call(G.mix3_223, undefined, t99786, uint32_t(3)); })})})}; invoke(t99781, NM(2), SITE(65772), t99782, uint32_t(1)); }); });
}
} }
(void)({ const Value t99787 = P14_48428; ({ const Value t99788[] = {l_48436, ({ const Value t99789 = K_48427; ({ const Value t99790[] = {({ const Value t99791 = K_48427; ({ const Value t99792[] = {get(get(K_48427, NM(171), SITE(65773)), NM(78), SITE(65774)), G.BLACK4_463, Value(0.4)}; invoke(t99791, NM(234), SITE(65775), t99792, uint32_t(3)); }); }), Value(0.3)}; invoke(t99789, NM(233), SITE(65776), t99790, uint32_t(2)); }); }), Value(0.6)}; invoke(t99787, NM(246), SITE(65777), t99788, uint32_t(3)); }); });
}
}
return undefined;
}
// barge 11756
Value w7161(const Call& c) { Globals& G = *now_; (void)c;     Value K_48475 = c[0]; Value i_48476 = c[1]; Value T4_48477 = c[2]; 
const Value t99910 = T4_48477; needObject(t99910); Value r_48478 = get(t99910, NM(126), SITE(65854)); Value R3_48479 = ({ const Value t99911[] = {K_48475}; call(G.river_469, undefined, t99911, uint32_t(1)); });
if (!truthy(R3_48479)) {
return undefined;
}
double len2_48480 = (less(({ const Value t99912[] = {Value(1.0)}; call(r_48478, undefined, t99912, uint32_t(1)); }), Value(0.5), 0) ? 85.0 : 110.0); double dir_48481 = (less(({ const Value t99913[] = {Value(2.0)}; call(r_48478, undefined, t99913, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value x_48482 = ({ Value t99916 = get(i_48476, NM(77), SITE(65855)); add(t99916, ({ const Value t99914[] = {K_48475, Value(520.0), Value(3.4), ({ const Value t99915[] = {Value(3.0)}; call(r_48478, undefined, t99915, uint32_t(1)); }), Value(dir_48481)}; call(G.run2_470, undefined, t99914, uint32_t(5)); })); }); Value z_48483 = get(i_48476, NM(108), SITE(65856)); double m3_48484 = ({ Value t99917 = get(K_48475, NM(181), SITE(65857)); (num(t99917) / num(add(z_48483, get(K_48475, NM(285), SITE(65858))))); }); Value X_48485 = ({ const Value t99918 = K_48475; ({ const Value t99919[] = {x_48482, z_48483}; invoke(t99918, NM(296), SITE(65859), t99919, uint32_t(2)); }); });
if ((less(X_48485, Value((num(get(get(K_48475, NM(82), SITE(65860)), NM(7), SITE(65861))) - (130.0 * m3_48484))), 0) || less(X_48485, add(get(K_48475, NM(300), SITE(65862)), Value((130.0 * m3_48484))), 1))) {
return undefined;
}
Value y_48486 = ({ const Value t99920 = K_48475; ({ const Value t99921[] = {get(R3_48479, NM(422), SITE(65863)), z_48483}; invoke(t99920, NM(297), SITE(65864), t99921, uint32_t(2)); }); }); Value P14_48487 = ({ const Value t99922[] = {K_48475, X_48485, y_48486, Value(m3_48484), get(T4_48477, NM(48), SITE(65865)), Value(dir_48481)}; call(G.pen_465, undefined, t99922, uint32_t(6)); }); Value load_48488 = ({ const Value t99923[] = {Value(4.0)}; call(r_48478, undefined, t99923, uint32_t(1)); }); double up6_48489 = (less(load_48488, Value(0.25), 0) ? 3.0 : 1.5); double h4_48490 = (len2_48480 / 2.0);
(void)({ const double t99924 = 0.9; set(get(K_48475, NM(128), SITE(65866)), NM(162), Value(t99924), SITE(65867)); t99924; });
(void)({ const Value t99925[] = {K_48475, Value((num(X_48485) - ((dir_48481 * h4_48490) * m3_48484))), y_48486, Value(m3_48484), Value(dir_48481), Value(26.0)}; call(G.wake_471, undefined, t99925, uint32_t(6)); });
(void)({ const Value t99926 = P14_48487; ({ const Value t99927[] = {listed({listed({Value((-h4_48490)), Value(0.0)}), listed({Value((-h4_48490)), Value((up6_48489 + 0.7))}), listed({Value(((-h4_48490) + 14.0)), Value((up6_48489 + 0.5))}), listed({Value((h4_48490 - 9.0)), Value(up6_48489)}), listed({Value((h4_48490 - 0.5)), Value((up6_48489 + 1.3))}), listed({Value((h4_48490 - 3.0)), Value(0.0)})}), ({ const Value t99928 = T4_48477; ({ const Value t99929[] = {({ Value t99931 = listed({listed({Value(52.0), Value(62.0), Value(74.0)}), listed({Value(74.0), Value(52.0), Value(48.0)}), listed({Value(48.0), Value(66.0), Value(60.0)})}); element(t99931, double(i32((num(({ const Value t99930[] = {Value(5.0)}; call(r_48478, undefined, t99930, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t99928, NM(240), SITE(65868), t99929, uint32_t(1)); }); })}; invoke(t99926, NM(245), SITE(65869), t99927, uint32_t(2)); }); });
(void)({ const Value t99932 = P14_48487; ({ const Value t99933[] = {listed({listed({Value((-h4_48490)), Value((up6_48489 + 0.35))}), listed({Value((-h4_48490)), Value((up6_48489 + 0.7))}), listed({Value(((-h4_48490) + 14.0)), Value((up6_48489 + 0.5))}), listed({Value((h4_48490 - 9.0)), Value(up6_48489)}), listed({Value((h4_48490 - 0.5)), Value((up6_48489 + 1.3))}), listed({Value((h4_48490 - 0.7)), Value((up6_48489 + 0.9))}), listed({Value((h4_48490 - 9.0)), Value((up6_48489 - 0.3))}), listed({Value(((-h4_48490) + 14.0)), Value((up6_48489 + 0.2))})}), ({ const Value t99934 = T4_48477; ({ const Value t99935[] = {listed({Value(206.0), Value(202.0), Value(190.0)})}; invoke(t99934, NM(240), SITE(65870), t99935, uint32_t(1)); }); }), Value(false)}; invoke(t99932, NM(245), SITE(65871), t99933, uint32_t(3)); }); });
if ((less(load_48488, Value(0.25), 3) && less(load_48488, Value(0.62), 0))) {
{
Value l_48493 = listed({listed({Value(((-h4_48490) + 17.0)), Value(up6_48489)})});
{ double a2_48494 = ((-h4_48490) + 19.0);
for (; (a2_48494 < (h4_48490 - 13.0)); (void)(a2_48494 = (a2_48494 + 6.0))) {
(void)({ const Value t99937 = l_48493; ({ const Value t99938[] = {listed({Value(a2_48494), Value(((up6_48489 + 1.4) + (0.9 * num(({ const Value t99939[] = {Value(6.0), Value(double(i32(a2_48494) | i32(0.0)))}; call(r_48478, undefined, t99939, uint32_t(2)); })))))}), listed({Value((a2_48494 + 3.0)), Value((up6_48489 + 1.9))})}; invoke(t99937, NM(2), SITE(65872), t99938, uint32_t(2)); }); });
} }
(void)({ const Value t99940 = l_48493; ({ const Value t99941[] = {listed({Value((h4_48490 - 11.0)), Value(up6_48489)})}; invoke(t99940, NM(2), SITE(65873), t99941, uint32_t(1)); }); });
(void)({ const Value t99942 = P14_48487; ({ const Value t99943[] = {l_48493, ({ const Value t99944 = T4_48477; ({ const Value t99945[] = {(less(load_48488, Value(0.45), 0) ? listed({Value(58.0), Value(58.0), Value(60.0)}) : listed({Value(168.0), Value(146.0), Value(108.0)}))}; invoke(t99944, NM(240), SITE(65874), t99945, uint32_t(1)); }); })}; invoke(t99942, NM(245), SITE(65875), t99943, uint32_t(2)); }); });
}
} else {
if (less(load_48488, Value(0.62), 3)) {
{ double a2_48495 = ((-h4_48490) + 17.0);
for (; (a2_48495 < (h4_48490 - 14.0)); (void)(a2_48495 = (a2_48495 + 6.3))) {
{ double q2_48496 = 0.0;
for (; (q2_48496 < 2.0); (q2_48496 = (q2_48496 + 1.0))) {
if (less(({ const Value t99948[] = {Value(7.0), Value(double(i32(({ double t99949 = (a2_48495 * 2.0); (t99949 + q2_48496); })) | i32(0.0)))}; call(r_48478, undefined, t99948, uint32_t(2)); }), Value(0.86), 0)) {
(void)({ const Value t99950 = P14_48487; ({ const Value t99951[] = {Value(a2_48495), Value((up6_48489 + (q2_48496 * 2.5))), Value(6.1), Value(2.5), ({ const Value t99952 = T4_48477; ({ const Value t99953[] = {({ Value t99956 = listed({listed({Value(150.0), Value(66.0), Value(52.0)}), listed({Value(58.0), Value(96.0), Value(130.0)}), listed({Value(92.0), Value(118.0), Value(88.0)}), listed({Value(170.0), Value(142.0), Value(74.0)}), listed({Value(140.0), Value(144.0), Value(148.0)})}); element(t99956, double(i32((num(({ const Value t99954[] = {Value(8.0), Value(double(i32(({ double t99955 = (a2_48495 * 2.0); (t99955 + q2_48496); })) | i32(0.0)))}; call(r_48478, undefined, t99954, uint32_t(2)); })) * 5.0)) | i32(0.0))); })}; invoke(t99952, NM(240), SITE(65876), t99953, uint32_t(1)); }); })}; invoke(t99950, NM(82), SITE(65877), t99951, uint32_t(5)); }); });
} else {
(void)({ const Value t99957 = P14_48487; ({ const Value t99958[] = {Value(((-h4_48490) + 17.0)), Value(up6_48489), Value((len2_48480 - 31.0)), Value(0.9), ({ const Value t99959 = T4_48477; ({ const Value t99960[] = {listed({Value(116.0), Value(122.0), Value(124.0)})}; invoke(t99959, NM(240), SITE(65878), t99960, uint32_t(1)); }); })}; invoke(t99957, NM(82), SITE(65879), t99958, uint32_t(5)); }); });
}
} }
} }
} else {
(void)({ const Value t99961 = P14_48487; ({ const Value t99962[] = {Value(((-h4_48490) + 17.0)), Value(up6_48489), Value((len2_48480 - 31.0)), Value(1.2), ({ const Value t99963 = T4_48477; ({ const Value t99964[] = {listed({Value(150.0), Value(158.0), Value(160.0)})}; invoke(t99963, NM(240), SITE(65880), t99964, uint32_t(1)); }); })}; invoke(t99961, NM(82), SITE(65881), t99962, uint32_t(5)); }); });
}
}
(void)({ const Value t99965 = P14_48487; ({ const Value t99966[] = {Value(((-h4_48490) + 2.0)), Value((up6_48489 + 0.6)), Value(11.0), Value(2.7), ({ const Value t99967 = T4_48477; ({ const Value t99968[] = {listed({Value(214.0), Value(212.0), Value(202.0)})}; invoke(t99967, NM(240), SITE(65882), t99968, uint32_t(1)); }); })}; invoke(t99965, NM(82), SITE(65883), t99966, uint32_t(5)); }); });
(void)({ const Value t99969 = P14_48487; ({ const Value t99970[] = {Value(((-h4_48490) + 7.0)), Value((up6_48489 + 3.3)), Value(4.6), Value(2.3), ({ const Value t99971 = T4_48477; ({ const Value t99972[] = {listed({Value(222.0), Value(220.0), Value(212.0)})}; invoke(t99971, NM(240), SITE(65884), t99972, uint32_t(1)); }); })}; invoke(t99969, NM(82), SITE(65885), t99970, uint32_t(5)); }); });
(void)({ const Value t99973 = P14_48487; ({ const Value t99974[] = {Value(((-h4_48490) + 7.3)), Value((up6_48489 + 4.0)), Value(4.0), Value(1.1), ({ const Value t99975[] = {K_48475, Value(0.1)}; call(G.pane_466, undefined, t99975, uint32_t(2)); })}; invoke(t99973, NM(82), SITE(65886), t99974, uint32_t(5)); }); });
(void)({ const Value t99976 = P14_48487; ({ const Value t99977[] = {listed({listed({listed({Value(((-h4_48490) + 0.6)), Value((up6_48489 + 0.7))}), listed({Value(((-h4_48490) + 0.6)), Value((up6_48489 + 4.4))})}), listed({listed({Value((h4_48490 - 4.0)), Value((up6_48489 + 0.8))}), listed({Value((h4_48490 - 4.0)), Value((up6_48489 + 4.8))})})}), get(T4_48477, NM(48), SITE(65887)), Value(0.8)}; invoke(t99976, NM(246), SITE(65888), t99977, uint32_t(3)); }); });
const Value t99978 = K_48475; needObject(t99978); Value c2_48491 = get(t99978, NM(128), SITE(65889)); double t_48492 = (num(get(K_48475, NM(123), SITE(65890))) * 3.0);
(void)({ const Value t99979 = c2_48491; invoke(t99979, NM(159), SITE(65891), nullptr, uint32_t(0)); });
(void)({ const Value t99980 = c2_48491; ({ const Value t99981[] = {({ const Value t99982 = P14_48487; ({ const Value t99983[] = {Value(((-h4_48490) + 0.6))}; invoke(t99982, NM(83), SITE(65892), t99983, uint32_t(1)); }); }), ({ const Value t99984 = P14_48487; ({ const Value t99985[] = {Value((up6_48489 + 4.4))}; invoke(t99984, NM(241), SITE(65893), t99985, uint32_t(1)); }); })}; invoke(t99980, NM(166), SITE(65894), t99981, uint32_t(2)); }); });
(void)({ const Value t99986 = c2_48491; ({ const Value t99987[] = {({ const Value t99988 = P14_48487; ({ const Value t99989[] = {Value(((-h4_48490) - 2.2))}; invoke(t99988, NM(83), SITE(65895), t99989, uint32_t(1)); }); }), ({ const Value t99990 = P14_48487; ({ const Value t99991[] = {Value(((up6_48489 + 4.2) + (0.3 * std::sin(t_48492))))}; invoke(t99990, NM(241), SITE(65896), t99991, uint32_t(1)); }); })}; invoke(t99986, NM(165), SITE(65897), t99987, uint32_t(2)); }); });
(void)({ const Value t99992 = c2_48491; ({ const Value t99993[] = {({ const Value t99994 = P14_48487; ({ const Value t99995[] = {Value(((-h4_48490) - 2.2))}; invoke(t99994, NM(83), SITE(65898), t99995, uint32_t(1)); }); }), ({ const Value t99996 = P14_48487; ({ const Value t99997[] = {Value(((up6_48489 + 2.9) + (0.3 * std::sin(t_48492))))}; invoke(t99996, NM(241), SITE(65899), t99997, uint32_t(1)); }); })}; invoke(t99992, NM(165), SITE(65900), t99993, uint32_t(2)); }); });
(void)({ const Value t99998 = c2_48491; ({ const Value t99999[] = {({ const Value t100000 = P14_48487; ({ const Value t100001[] = {Value(((-h4_48490) + 0.6))}; invoke(t100000, NM(83), SITE(65901), t100001, uint32_t(1)); }); }), ({ const Value t100002 = P14_48487; ({ const Value t100003[] = {Value((up6_48489 + 3.0))}; invoke(t100002, NM(241), SITE(65902), t100003, uint32_t(1)); }); })}; invoke(t99998, NM(165), SITE(65903), t99999, uint32_t(2)); }); });
(void)({ const Value t100006 = ({ const Value t100004 = T4_48477; ({ const Value t100005[] = {listed({Value(172.0), Value(60.0), Value(52.0)})}; invoke(t100004, NM(240), SITE(65904), t100005, uint32_t(1)); }); }); set(c2_48491, NM(25), t100006, SITE(65905)); t100006; });
(void)({ const Value t100007 = c2_48491; invoke(t100007, NM(161), SITE(65906), nullptr, uint32_t(0)); });
if (less(get(get(K_48475, NM(171), SITE(65907)), NM(203), SITE(65908)), Value(0.01), 1)) {
{
(void)({ const Value t100013 = ({ const Value t100008 = K_48475; ({ const Value t100009[] = {G.WHITE4_461, ({ const Value t100010 = get(K_48475, NM(171), SITE(65909)); ({ const Value t100011[] = {({ const Value t100012[] = {Value(9.0)}; call(r_48478, undefined, t100012, uint32_t(1)); }), Value(1.0), Value((-3.0)), Value(0.6)}; invoke(t100010, NM(101), SITE(65910), t100011, uint32_t(4)); }); })}; invoke(t100008, NM(233), SITE(65911), t100009, uint32_t(2)); }); }); set(c2_48491, NM(25), t100013, SITE(65912)); t100013; });
(void)({ const Value t100014 = c2_48491; ({ const Value t100015[] = {Value((num(({ const Value t100016 = P14_48487; ({ const Value t100017[] = {Value((h4_48490 - 4.0))}; invoke(t100016, NM(83), SITE(65913), t100017, uint32_t(1)); }); })) - 0.8)), Value((num(({ const Value t100018 = P14_48487; ({ const Value t100019[] = {Value((up6_48489 + 5.0))}; invoke(t100018, NM(241), SITE(65914), t100019, uint32_t(1)); }); })) - 0.8)), Value(1.7), Value(1.7)}; invoke(t100014, NM(44), SITE(65915), t100015, uint32_t(4)); }); });
}
}
(void)({ const Value t100020[] = {K_48475, Value((num(X_48485) - (h4_48490 * m3_48484))), add(X_48485, Value((h4_48490 * m3_48484))), y_48486, Value(((0.7 * up6_48489) * m3_48484))}; call(G.mirror2_472, undefined, t100020, uint32_t(5)); });
return undefined;
}
// near2 13233
Value w7286(const Call& c) { (void)c;     Value K_49283 = c[0]; 
return ({ const Value t102028 = global(NM(50), SITE(67179)); ({ const Value t102029[] = {Value(function(w7287, "", 1, {K_49283}, 2)), made(SHAPE(501), {Value(function(w7288, "sun", 1, {K_49283}, 2))})}; invoke(t102028, NM(427), SITE(67180), t102029, uint32_t(2)); }); });
}
// p 13619
Value f7314(Value X_49436, Value h4_49437, Value K_49417, Value z_49425) { 
return listed({({ const Value t102443 = K_49417; ({ const Value t102444[] = {X_49436, z_49425}; invoke(t102443, NM(296), SITE(67500), t102444, uint32_t(2)); }); }), ({ const Value t102445 = K_49417; ({ const Value t102446[] = {h4_49437, z_49425}; invoke(t102445, NM(297), SITE(67501), t102446, uint32_t(2)); }); })});
}
// high4 13966
double f7347(double u_49658, Value i_49650) { Globals& G = *now_; 
return ((50.0 * Jpow(std::cos(((Jmin(1.0, std::fabs(u_49658)) * M_PI) / 2.0)), 1.5)) + ((5.0 * num(({ const Value t102983[] = {get(i_49650, NM(106), SITE(67870)), Value(4.0), Value((u_49658 * 5.0))}; call(G.noise_227, undefined, t102983, uint32_t(3)); }))) * (1.0 - (u_49658 * u_49658))));
}
// merlons 16345
Value f7480(double a2_50772, double b_50773, double w_50774, Value q2_50775, Value P14_50764, Value T4_50758, double g_50759) { 
{ double e_50776 = 0.0;
for (; (e_50776 <= std::floor(((w_50774 / 2.4) - 0.5))); (e_50776 = (e_50776 + 1.0))) {
(void)({ const Value t106655 = P14_50764; ({ const Value t106656[] = {Value(((a2_50772 + (e_50776 * 2.4)) + 0.2)), Value((b_50773 - 0.1)), Value(1.3), Value(1.5), q2_50775, Value(((num(get(T4_50758, NM(235), SITE(70331))) * g_50759) > 1.2))}; invoke(t106655, NM(82), SITE(70332), t106656, uint32_t(6)); }); });
} }
return undefined;
}
// has 16832
Value w7537(const Call& c) { (void)c;     Value R3_51140 = c[0]; 
return get(R3_51140, NM(390), SITE(70809));
}
// one2 17798
Value w7594(const Call& c) { (void)c;     Value K_51312 = c[0]; Value q2_51313 = c[1]; Value d_51314 = c[2]; Value o_51315 = c[3]; Value t107738 = c[4]; if (t107738.undef()) t107738 = Value(0.0); Value i_51316 = t107738; 
return ({ const Value t107739 = K_51312; ({ const Value t107740[] = {add(get(q2_51313, NM(77), SITE(71010)), d_51314), get(q2_51313, NM(108), SITE(71011)), ({ Obj* t107741 = object(2); copyInto(t107741, ({ const Value t107742 = K_51312; ({ const Value t107743[] = {add(Value((num(get(q2_51313, NM(110), SITE(71012))) * 3.0)), i_51316)}; invoke(t107742, NM(353), SITE(71013), t107743, uint32_t(1)); }); })); copyInto(t107741, o_51315); Value{t107741}; })}; invoke(t107739, NM(125), SITE(71014), t107740, uint32_t(3)); }); });
}
// function 18424
Value w7654(const Call& c) { (void)c;     Value __51710 = c[0]; Value e_51711 = c[1]; 
return listed({Value(((-7.0) + ((num(e_51711) * 14.0) / 24.0))), Value((3.0 - (0.3 * std::sin((num(e_51711) * 0.525)))))});
}
// bordertower 18569
Value w7664(const Call& c) { Globals& G = *now_; (void)c;     Value K_51780 = c[0]; Value q2_51781 = c[1]; Value T4_51782 = c[2]; 
Value P14_51783 = f126(K_51780, T4_51782, undefined);
(void)({ const Value t109056 = P14_51783; ({ const Value t109057[] = {Value((-1.6)), Value(0.0), Value(3.2), Value(8.0), listed({Value(186.0), Value(184.0), Value(176.0)})}; invoke(t109056, NM(82), SITE(71841), t109057, uint32_t(5)); }); });
(void)({ const Value t109058 = P14_51783; ({ const Value t109059[] = {Value((-2.0)), Value(8.0), Value(4.0), Value(2.4), listed({Value(176.0), Value(174.0), Value(166.0)})}; invoke(t109058, NM(82), SITE(71842), t109059, uint32_t(5)); }); });
(void)({ const Value t109060 = P14_51783; ({ const Value t109061[] = {Value((-1.7)), Value(8.7), Value(3.0), Value(1.0), Value(1.2), Value(0.0), Value(1.0), Value(1.1), get(q2_51781, NM(110), SITE(71843))}; invoke(t109060, NM(254), SITE(71844), t109061, uint32_t(9)); }); });
(void)({ const Value t109062 = P14_51783; ({ const Value t109063[] = {Value((-2.2)), Value(10.4), Value(4.4), Value(0.3), listed({Value(120.0), Value(120.0), Value(116.0)})}; invoke(t109062, NM(82), SITE(71845), t109063, uint32_t(5)); }); });
(void)({ const Value t109064 = P14_51783; ({ const Value t109065[] = {Value((-0.4)), Value(3.0), Value(1.0), Value(2.0), Value(0.0), Value(2.4), Value(0.7), Value(0.7), add(get(q2_51781, NM(110), SITE(71846)), Value(1.0))}; invoke(t109064, NM(254), SITE(71847), t109065, uint32_t(9)); }); });
Value l_51784 = Value(array());
{ double e_51785 = 0.0;
for (; (e_51785 < 9.0); (e_51785 = (e_51785 + 1.0))) {
(void)({ const Value t109067 = l_51784; ({ const Value t109068[] = {listed({listed({Value((3.0 + (e_51785 * 1.6))), Value(0.0)}), listed({Value((3.0 + (e_51785 * 1.6))), Value(2.7)})})}; invoke(t109067, NM(2), SITE(71848), t109068, uint32_t(1)); }); });
} }
for (Walk t109069(listed({Value(0.5), Value(1.1), Value(1.7), Value(2.3)})); t109069.next();) { Value b_51786 = t109069.now();
(void)({ const Value t109070 = l_51784; ({ const Value t109071[] = {listed({listed({Value(3.0), b_51786}), listed({Value(15.8), b_51786})})}; invoke(t109070, NM(2), SITE(71849), t109071, uint32_t(1)); }); });
}
(void)({ const Value t109072 = P14_51783; ({ const Value t109073[] = {l_51784, listed({Value(140.0), Value(142.0), Value(140.0)}), Value(0.8)}; invoke(t109072, NM(246), SITE(71850), t109073, uint32_t(3)); }); });
if (truthy(({ const Value t109074[] = {K_51780}; call(G.out_642, undefined, t109074, uint32_t(1)); }))) {
{
(void)({ const Value t109075[] = {K_51780, q2_51781, Value((-3.0)), made(SHAPE(210), {TX(624), Value(1.0)})}; call(G.one2_644, undefined, t109075, uint32_t(4)); });
(void)({ const Value t109076[] = {K_51780, q2_51781, Value((-4.0)), made(SHAPE(183), {Value(1.0)}), Value(1.0)}; call(G.one2_644, undefined, t109076, uint32_t(5)); });
}
}
return undefined;
}
// function 18995
Value w7689(const Call& c) { (void)c;   const Value r_51858 = c.fn->held_()[0]; const Value a2_51854 = c.fn->held_()[1]; const Value b_51855 = c.fn->held_()[2]; const Value c2_51856 = c.fn->held_()[3]; Box* n3_51857 = reinterpret_cast<Box*>(c.fn->held_()[4].b);  Value l_51861 = c[0]; 
return element(l_51861, std::floor(({ Value t109165 = f7687(a2_51854, b_51855, c2_51856, n3_51857); (num(t109165) * num(lengthOf(l_51861, SITE(71868)))); })));
}
// hole 19706
Value w7699(const Call& c) { Globals& G = *now_; (void)c;     Value q2_51878 = c[0]; 
Value h4_51879 = ({ const Value t109176 = G.holes_682; ({ const Value t109177[] = {q2_51878}; invoke(t109176, NM(176), SITE(71879), t109177, uint32_t(1)); }); });
if (!truthy(h4_51879)) {
{
(void)(h4_51879 = construct(global(NM(369), SITE(71880)), nullptr, uint32_t(0)));
(void)({ const Value t109178 = h4_51879; ({ const Value t109179[] = {Value((-4000.0)), Value((-4000.0)), Value(8000.0), Value(8000.0)}; invoke(t109178, NM(214), SITE(71881), t109179, uint32_t(4)); }); });
(void)({ const Value t109180 = h4_51879; ({ const Value t109181[] = {q2_51878}; invoke(t109180, NM(2678), SITE(71882), t109181, uint32_t(1)); }); });
(void)({ const Value t109182 = G.holes_682; ({ const Value t109183[] = {q2_51878, h4_51879}; invoke(t109182, NM(179), SITE(71883), t109183, uint32_t(2)); }); });
}
}
return h4_51879;
}
// constructor 21238
Value w7773(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value T4_52105 = c[0]; 
(void)({ const Value t109728 = T4_52105; set(self, NM(830), t109728, SITE(72366)); t109728; });
(void)({ const Value t109729 = Value(object()); set(self, NM(2710), t109729, SITE(72367)); t109729; });
(void)({ const Value t109730 = construct(global(NM(396), SITE(72368)), nullptr, uint32_t(0)); set(self, NM(2711), t109730, SITE(72369)); t109730; });
(void)({ const Value t109731 = Value(array()); set(self, NM(961), t109731, SITE(72370)); t109731; });
(void)({ const Value t109732 = construct(global(NM(396), SITE(72371)), nullptr, uint32_t(0)); set(self, NM(611), t109732, SITE(72372)); t109732; });
(void)({ const Value t109735 = ({ const Value t109733 = global(NM(154), SITE(72373)); ({ const Value t109734[] = {made(SHAPE(11), {Value(32.0)}), Value(function(w7774, "", 2, {}, 2))}; invoke(t109733, NM(100), SITE(72374), t109734, uint32_t(2)); }); }); set(self, NM(470), t109735, SITE(72375)); t109735; });
(void)({ const Value t109736 = Value(array()); set(self, NM(12), t109736, SITE(72376)); t109736; });
(void)({ const double t109737 = 0.0; set(self, NM(2103), Value(t109737), SITE(72377)); t109737; });
(void)({ const Value t109738 = made(SHAPE(1317), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)}); set(self, NM(2278), t109738, SITE(72378)); t109738; });
(void)({ const double t109739 = (-1.0); set(self, NM(1896), Value(t109739), SITE(72379)); t109739; });
(void)({ const Value t109740 = self; invoke(t109740, NM(1273), SITE(72380), nullptr, uint32_t(0)); });
return self;
}
// fresh 21642
Value w7824(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t110388 = null; set(self, NM(1146), t110388, SITE(73024)); t110388; });
(void)({ const Value t110389 = null; set(self, NM(2727), t110389, SITE(73025)); t110389; });
(void)({ const Value t110390 = null; set(self, NM(1701), t110390, SITE(73026)); t110390; });
(void)({ const double t110391 = 0.0; set(self, NM(1291), Value(t110391), SITE(73027)); t110391; });
(void)({ const Value t110392 = construct(global(NM(396), SITE(73028)), nullptr, uint32_t(0)); set(self, NM(2340), t110392, SITE(73029)); t110392; });
return undefined;
}
// secs 22358
Value w7886(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_52662 = c[0]; Value dz_52663 = c[1]; 
return ({ Value t111231 = ({ const Value t111228 = self; ({ const Value t111229[] = {o_52662, dz_52663}; invoke(t111228, NM(532), SITE(73964), t111229, uint32_t(2)); }); }); add(t111231, ({ const Value t111230[] = {o_52662}; call(G.tailOf_791, undefined, t111230, uint32_t(1)); })); });
}
// flee 22920
Value w7948(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_53013 = c[0]; Value r_53014 = c[1]; Value t_53015 = c[2]; Value why_53016 = c[3]; Value how_53017 = c[4]; 
Value T4_53018 = get(self, NM(830), SITE(74699)); Value S37_53019 = get(self, NM(601), SITE(74700)); bool first3_53020 = ({ Value t111999 = get(o_53013, NM(2730), SITE(74701)); equal(t111999, ({ 0.0; undefined; })); });
if (truthy(get(r_53014, NM(317), SITE(74702)))) {
{
Value q2_53022 = get(r_53014, NM(317), SITE(74703)); Value was_53023 = get(q2_53022, NM(2730), SITE(74704));
(void)({ const Value t112000 = ({ 0.0; undefined; }); set(q2_53022, NM(1994), t112000, SITE(74705)); t112000; });
(void)({ const double t112001 = 0.0; set(q2_53022, NM(2728), Value(t112001), SITE(74706)); t112001; });
(void)({ const Value t112004 = ({ const Value t112002 = S37_53019; ({ const Value t112003[] = {q2_53022, get(r_53014, NM(504), SITE(74707))}; invoke(t112002, NM(1994), SITE(74708), t112003, uint32_t(2)); }); }); set(q2_53022, NM(2730), t112004, SITE(74709)); t112004; });
(void)({ const Value t112005 = get(T4_53018, NM(833), SITE(74710)); ({ const Value t112006[] = {q2_53022, get(q2_53022, NM(2730), SITE(74711)), Value(1.1), Value(true)}; invoke(t112005, NM(1994), SITE(74712), t112006, uint32_t(4)); }); });
if (truthy(({ const bool t112007 = equal(was_53023, ({ 0.0; undefined; })); t112007 ? Value(t112007) : get(r_53014, NM(80), SITE(74713)); }))) {
{
({ const Value t112008 = get(self, NM(2278), SITE(74714)); const Value t112009 = (truthy(get(r_53014, NM(80), SITE(74715))) ? TX(6678) : TX(6679)); const Value t112010 = element(t112008, t112009); const double t112011 = (num(t112010) + 1.0); put(t112008, t112009, Value(t112011)); t112011; });
(void)({ const Value t112012 = self; ({ const Value t112013[] = {q2_53022, Value(G.LONG_751), TX(6677), Value(0.15)}; invoke(t112012, NM(2112), SITE(74716), t112013, uint32_t(4)); }); });
}
}
if (truthy(get(r_53014, NM(80), SITE(74717)))) {
(void)({ const Value t112014 = get(get(r_53014, NM(80), SITE(74718)), NM(854), SITE(74719)); set(q2_53022, NM(2772), t112014, SITE(74720)); t112014; });
}
(void)({ const Value t112015 = add(get(T4_53018, NM(123), SITE(74721)), Value(1.2)); set(q2_53022, NM(2773), t112015, SITE(74722)); t112015; });
(void)({ Value t112017; t112017 = ({ const Value t112018 = self; const Value t112019 = get(t112018, NM(1913), SITE(74723)); if (t112019.none()) goto L112016; ({ const Value t112020[] = {made(SHAPE(1348), {q2_53022, (truthy(get(r_53014, NM(80), SITE(74724))) ? Value(9.0) : t_53015), ({ const Value t112021 = get(r_53014, NM(80), SITE(74725)); truthy(t112021) ? t112021 : made(SHAPE(1349), {get(r_53014, NM(504), SITE(74726)), Value(false)}); }), (truthy(get(r_53014, NM(80), SITE(74727))) ? TX(6678) : TX(6679))})}; call(t112019, t112018, t112020, uint32_t(1)); }); }); L112016: t112017; });
}
}
Value l_53021 = ({ const Value t112022 = S37_53019; ({ const Value t112023[] = {o_53013, get(r_53014, NM(108), SITE(74728))}; invoke(t112022, NM(1994), SITE(74729), t112023, uint32_t(2)); }); });
(void)({ const Value t112024 = ({ 0.0; undefined; }); set(o_53013, NM(1994), t112024, SITE(74730)); t112024; });
(void)({ const double t112025 = 0.0; set(o_53013, NM(2728), Value(t112025), SITE(74731)); t112025; });
(void)({ const Value t112026 = l_53021; set(o_53013, NM(2730), t112026, SITE(74732)); t112026; });
(void)({ const Value t112027 = get(r_53014, NM(854), SITE(74733)); set(o_53013, NM(2772), t112027, SITE(74734)); t112027; });
(void)({ const Value t112028 = (truthy(get(r_53014, NM(1271), SITE(74736))) ? get(r_53014, NM(108), SITE(74735)) : ({ 0.0; undefined; })); set(o_53013, NM(2768), t112028, SITE(74737)); t112028; });
(void)({ const Value t112029 = get(T4_53018, NM(833), SITE(74738)); ({ const Value t112030[] = {o_53013, l_53021, Value(Jmax(0.7, Jmin(3.0, num(add(t_53015, Value(0.5)))))), Value(true)}; invoke(t112029, NM(1994), SITE(74739), t112030, uint32_t(4)); }); });
if ((((!truthy(get(r_53014, NM(854), SITE(74740))) && (std::fabs((num(l_53021) - Jround(num(l_53021)))) < 0.2)) && less(l_53021, Value((-0.2)), 1)) && less(l_53021, Value((num(({ const Value t112031[] = {get(o_53013, NM(554), SITE(74741)), get(o_53013, NM(114), SITE(74742))}; call(G.lanesOf_241, undefined, t112031, uint32_t(2)); })) - 0.5)), 0))) {
{
(void)({ const double t112032 = Jround(num(l_53021)); set(o_53013, NM(519), Value(t112032), SITE(74743)); t112032; });
(void)({ const double t112033 = 0.0; set(o_53013, NM(2303), Value(t112033), SITE(74744)); t112033; });
}
}
(void)({ Value t112035; t112035 = ({ const Value t112036 = self; const Value t112037 = get(t112036, NM(1913), SITE(74745)); if (t112037.none()) goto L112034; ({ const Value t112038[] = {made(SHAPE(1348), {o_53013, t_53015, r_53014, why_53016})}; call(t112037, t112036, t112038, uint32_t(1)); }); }); L112034: t112035; });
if (!first3_53020) {
return undefined;
}
({ const Value t112039 = get(self, NM(2278), SITE(74746)); const Value t112040 = why_53016; const Value t112041 = element(t112039, t112040); const double t112042 = (num(t112041) + 1.0); put(t112039, t112040, Value(t112042)); t112042; });
(void)({ const double t112043 = 1.0; set(self, NM(2217), Value(t112043), SITE(74747)); t112043; });
(void)({ const Value t112044 = why_53016; set(self, NM(1271), t112044, SITE(74748)); t112044; });
if (!equal(how_53017, ({ 0.0; undefined; }))) {
(void)({ const Value t112045 = self; ({ const Value t112046[] = {o_53013, how_53017, TX(6677)}; invoke(t112045, NM(2112), SITE(74749), t112046, uint32_t(3)); }); });
}
return undefined;
}
// step 23688
Value w8011(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value st4_53388 = c[0]; 
if (truthy(({ const Value t113218 = get(st4_53388, NM(854), SITE(75983)); truthy(t113218) ? t113218 : Value((std::fabs(({ Value t113217 = get(st4_53388, NM(77), SITE(75984)); (num(t113217) - num(get(self, NM(77), SITE(75985)))); })) > 400.0)); }))) {
(void)({ const bool t113219 = false; set(self, NM(1735), Value(t113219), SITE(75986)); t113219; });
} else {
if (truthy(({ const Value t113221 = ({ const Value t113220 = get(get(self, NM(552), SITE(75987)), NM(101), SITE(75988)); !truthy(t113220) ? t113220 : Value(!truthy(get(st4_53388, NM(552), SITE(75989)))); }); !truthy(t113221) ? t113221 : Value(!equal(get(get(self, NM(552), SITE(75990)), NM(135), SITE(75991)), null)); }))) {
(void)({ const bool t113222 = true; set(self, NM(1735), Value(t113222), SITE(75992)); t113222; });
} else {
if (truthy(({ const Value t113225 = ({ const Value t113223 = get(self, NM(1735), SITE(75993)); !truthy(t113223) ? t113223 : Value(equal(get(get(self, NM(552), SITE(75994)), NM(135), SITE(75995)), null)); }); !truthy(t113225) ? t113225 : Value(({ Value t113224 = get(self, NM(924), SITE(75996)); less(t113224, Value((num(get(self, NM(1392), SITE(75997))) - 0.7)), 0); })); }))) {
{
(void)({ const bool t113226 = false; set(self, NM(1735), Value(t113226), SITE(75998)); t113226; });
(void)({ const bool t113227 = ((!truthy(get(self, NM(933), SITE(75999))) && less(get(get(self, NM(552), SITE(76000)), NM(183), SITE(76001)), Value(0.0), 1)) && less(get(self, NM(1392), SITE(76002)), Value(1.0), 1)); set(self, NM(12), Value(t113227), SITE(76003)); t113227; });
(void)({ const double t113228 = 0.0; set(self, NM(918), Value(t113228), SITE(76004)); t113228; });
(void)({ const double t113229 = 0.0; set(self, NM(914), Value(t113229), SITE(76005)); t113229; });
}
}
}
}
(void)({ Value t113232 = get(self, NM(552), SITE(76008)); ({ const Value t113231 = ({ const bool t113230 = !!truthy(get(st4_53388, NM(552), SITE(76006))); t113230 ? Value(t113230) : get(self, NM(1735), SITE(76007)); }); set(t113232, NM(101), t113231, SITE(76009)); t113231; }); });
(void)({ const Value t113236 = ({ const Value t113235 = get(st4_53388, NM(1396), SITE(76010)); truthy(t113235) ? t113235 : (((((less(get(self, NM(1022), SITE(76012)), Value(0.0), 1) && less(get(self, NM(1463), SITE(76013)), Value(0.6), 1)) && !truthy(get(get(self, NM(552), SITE(76014)), NM(101), SITE(76015)))) && ({ Value t113233 = get(st4_53388, NM(167), SITE(76016)); less(t113233, Value((num(get(self, NM(1022), SITE(76017))) * 0.6)), 1); })) && (({ Value t113234 = get(st4_53388, NM(123), SITE(76018)); (num(t113234) - num(get(self, NM(2777), SITE(76019)))); }) < 6.0)) ? get(self, NM(1022), SITE(76011)) : Value(0.0)); }); set(self, NM(1022), t113236, SITE(76020)); t113236; });
if (truthy(get(st4_53388, NM(1396), SITE(76021)))) {
(void)({ const Value t113237 = get(st4_53388, NM(123), SITE(76022)); set(self, NM(2777), t113237, SITE(76023)); t113237; });
}
const Value t113238 = st4_53388; needObject(t113238); Value s2_53389 = get(t113238, NM(77), SITE(76024)); Value v_53390 = get(t113238, NM(167), SITE(76025)); Value time_53391 = get(t113238, NM(123), SITE(76026)); Value w_53392 = get(self, NM(4), SITE(76027)); double a2_53393 = std::fabs(num(v_53390)); Value R3_53394 = add(({ const Value t113240 = ({ const Value t113239 = get(st4_53388, NM(337), SITE(76028)); truthy(t113239) ? t113239 : Value(260.0); }); set(self, NM(337), t113240, SITE(76029)); t113240; }), Value((a2_53393 * 2.5))); double back5_53395 = (170.0 + a2_53393);
double dt_53396 = (equal(get(self, NM(123), SITE(76031)), null) ? 9.0 : (num(time_53391) - num(get(self, NM(123), SITE(76030)))));
(void)({ const Value t113241 = get(st4_53388, NM(203), SITE(76032)); set(self, NM(203), t113241, SITE(76033)); t113241; });
(void)({ const Value t113243 = ({ Obj* t113242 = object(4); t113242->put(NM(332), Value(0.0)); t113242->put(NM(1398), Value(false)); copyInto(t113242, get(st4_53388, NM(939), SITE(76034))); t113242->put(NM(203), get(st4_53388, NM(203), SITE(76035))); Value{t113242}; }); set(self, NM(939), t113243, SITE(76036)); t113243; });
(void)({ const Value t113244 = get(st4_53388, NM(1393), SITE(76037)); set(self, NM(1393), t113244, SITE(76038)); t113244; });
(void)({ const Value t113246 = ({ const Value t113245 = get(st4_53388, NM(58), SITE(76039)); truthy(t113245) ? t113245 : Value(4.6); }); set(self, NM(58), t113246, SITE(76040)); t113246; });
bool jump_53397 = (std::fabs(({ double t113247 = (num(s2_53389) - num(get(self, NM(77), SITE(76041)))); (t113247 - (num(v_53390) * dt_53396)); })) > (25.0 + (a2_53393 * 1.3)));
(void)({ const Value t113248 = time_53391; set(self, NM(123), t113248, SITE(76042)); t113248; });
Value here3_53398 = ({ const Value t113249 = w_53392; ({ const Value t113250[] = {s2_53389, ({ const Value t113251 = get(st4_53388, NM(122), SITE(76043)); truthy(t113251) ? t113251 : Value(0.0); })}; invoke(t113249, NM(53), SITE(76044), t113250, uint32_t(2)); }); }); bool moto2_53399 = ({ const bool t113252 = equal(get(here3_53398, NM(412), SITE(76045)), TX(174)); set(self, NM(1071), Value(t113252), SITE(76046)); t113252; });
(void)({ const Value t113255 = ({ const Value t113253 = w_53392; ({ const Value t113254[] = {s2_53389}; invoke(t113253, NM(116), SITE(76047), t113254, uint32_t(1)); }); }); set(self, NM(467), t113255, SITE(76048)); t113255; });
(void)({ const Value t113257 = ({ const Value t113256[] = {get(self, NM(467), SITE(76049)), Value(1.0)}; call(G.lanesOf_241, undefined, t113256, uint32_t(2)); }); set(self, NM(1392), t113257, SITE(76050)); t113257; });
(void)({ const Value t113258 = get(get(self, NM(552), SITE(76051)), NM(601), SITE(76052)); ({ const Value t113259[] = {here3_53398, get(get(self, NM(939), SITE(76053)), NM(332), SITE(76054)), ({ Value t113261; t113261 = ({ const Value t113262 = w_53392; const Value t113263 = get(t113262, NM(66), SITE(76055)); if (t113263.none()) goto L113260; ({ const Value t113264[] = {s2_53389}; call(t113263, t113262, t113264, uint32_t(1)); }); }); L113260: t113261; })}; invoke(t113258, NM(1973), SITE(76056), t113259, uint32_t(3)); }); });
double busy3_53400 = ({ double t113273 = ({ Value t113268 = ({ const Value t113265 = get(st4_53388, NM(60), SITE(76057)); !t113265.none() ? t113265 : Value(1.0); }); (num(t113268) * num(({ const Value t113267 = get(({ Value t113266 = get(get(w_53392, NM(78), SITE(76058)), NM(392), SITE(76059)); element(t113266, get(here3_53398, NM(376), SITE(76060))); }), NM(60), SITE(76061)); !t113267.none() ? t113267 : Value(1.0); }))); }); (t113273 * num(({ const Value t113269[] = {Value(1.0), ({ const Value t113272 = get(get(self, NM(830), SITE(76062)), NM(326), SITE(76063)); !t113272.none() ? t113272 : Value(Jmin(0.95, (num(({ const Value t113270 = self; ({ const Value t113271[] = {get(st4_53388, NM(122), SITE(76064))}; invoke(t113270, NM(326), SITE(76065), t113271, uint32_t(1)); }); })) * (moto2_53399 ? 1.0 : 1.4)))); }), get(st4_53388, NM(203), SITE(76066))}; call(G.mix3_223, undefined, t113269, uint32_t(3)); }))); }); double flow2_53401 = ((num(({ const Value t113275 = ({ Value t113274 = get(get(self, NM(830), SITE(76067)), NM(2796), SITE(76068)); element(t113274, get(here3_53398, NM(412), SITE(76069))); }); truthy(t113275) ? t113275 : Value(150.0); })) / 3600.0) * busy3_53400);
(void)({ const double t113276 = busy3_53400; set(self, NM(923), Value(t113276), SITE(76070)); t113276; });
(void)({ const double t113278 = Jmax(0.0, num(({ const Value t113277 = get(st4_53388, NM(242), SITE(76071)); truthy(t113277) ? t113277 : Value(0.0); }))); set(self, NM(242), Value(t113278), SITE(76072)); t113278; });
Value lamps3_53402 = get(st4_53388, NM(258), SITE(76073));
(void)({ const bool t113279 = (((!!truthy(lamps3_53402) && !(less(get(lamps3_53402, NM(450), SITE(76074)), Value(0.05), 1) || less(get(lamps3_53402, NM(428), SITE(76075)), Value(0.05), 1))) && (less(get(st4_53388, NM(203), SITE(76076)), Value(0.35), 1) || !!truthy(get(here3_53398, NM(453), SITE(76077))))) && !truthy(get(st4_53388, NM(854), SITE(76078)))); set(self, NM(2693), Value(t113279), SITE(76079)); t113279; });
(void)({ const bool t113280 = (equal(get(st4_53388, NM(1394), SITE(76080)), Value(false)) && !truthy(get(st4_53388, NM(854), SITE(76081)))); set(self, NM(2132), Value(t113280), SITE(76082)); t113280; });
(void)({ const Value t113282 = (((a2_53393 < 3.0) && (dt_53396 < 2.0)) ? ({ Value t113281 = get(self, NM(1864), SITE(76083)); add(t113281, Value(Jmax(0.0, dt_53396))); }) : Value(0.0)); set(self, NM(1864), t113282, SITE(76084)); t113282; });
if (truthy(lamps3_53402)) {
{
if (((less(get(lamps3_53402, NM(428), SITE(76085)), Value(0.3), 1) && less(get(self, NM(428), SITE(76086)), Value(0.3), 2)) && !truthy(get(st4_53388, NM(854), SITE(76087))))) {
(void)({ const Value t113283 = get(self, NM(1333), SITE(76088)); invoke(t113283, NM(574), SITE(76089), nullptr, uint32_t(0)); });
}
(void)({ const Value t113285 = ({ const Value t113284 = get(lamps3_53402, NM(428), SITE(76090)); truthy(t113284) ? t113284 : Value(0.0); }); set(self, NM(428), t113285, SITE(76091)); t113285; });
}
}
if ((((dt_53396 < 0.0) || (dt_53396 > 2.0)) || jump_53397)) {
{
(void)({ const double t113286 = 0.0; set(get(self, NM(183), SITE(76092)), NM(54), Value(t113286), SITE(76093)); t113286; });
(void)({ const double t113287 = Jmod(((std::fabs(Jround(num(s2_53389))) * 7.0) + Jround(num(time_53391))), 100000.0); set(self, NM(115), Value(t113287), SITE(76094)); t113287; });
(void)(dt_53396 = 0.0);
(void)({ const Value t113289 = ({ const Value t113288 = v_53390; set(self, NM(167), t113288, SITE(76095)); t113288; }); set(self, NM(1115), t113289, SITE(76096)); t113289; });
(void)({ const Value t113290 = get(self, NM(1194), SITE(76097)); invoke(t113290, NM(1273), SITE(76098), nullptr, uint32_t(0)); });
(void)({ const Value t113291 = get(self, NM(833), SITE(76099)); invoke(t113291, NM(1273), SITE(76100), nullptr, uint32_t(0)); });
(void)({ const Value t113292 = get(self, NM(978), SITE(76101)); invoke(t113292, NM(1273), SITE(76102), nullptr, uint32_t(0)); });
(void)({ const Value t113293 = get(self, NM(1877), SITE(76103)); invoke(t113293, NM(1273), SITE(76104), nullptr, uint32_t(0)); });
(void)({ const Value t113294 = get(self, NM(552), SITE(76105)); invoke(t113294, NM(1273), SITE(76106), nullptr, uint32_t(0)); });
(void)({ const Value t113295 = get(self, NM(15), SITE(76107)); invoke(t113295, NM(1273), SITE(76108), nullptr, uint32_t(0)); });
(void)({ const double t113296 = 0.0; set(self, NM(948), Value(t113296), SITE(76109)); t113296; });
(void)({ const bool t113297 = false; set(self, NM(1735), Value(t113297), SITE(76110)); t113297; });
(void)({ Value t113299 = get(self, NM(552), SITE(76112)); ({ const bool t113298 = !!truthy(get(st4_53388, NM(552), SITE(76111))); set(t113299, NM(101), Value(t113298), SITE(76113)); t113298; }); });
(void)({ const double t113302 = ({ const double t113301 = ({ const double t113300 = 0.0; set(self, NM(1462), Value(t113300), SITE(76114)); t113300; }); set(self, NM(1463), Value(t113301), SITE(76115)); t113301; }); set(self, NM(924), Value(t113302), SITE(76116)); t113302; });
(void)({ const double t113303 = 99.0; set(self, NM(2605), Value(t113303), SITE(76117)); t113303; });
double q0_53403 = (num(v_53390) * 8.0); Value per_53404 = ({ const Value t113304 = self; ({ const Value t113305[] = {here3_53398}; invoke(t113304, NM(1944), SITE(76118), t113305, uint32_t(1)); }); });
(void)({ const double t113306 = (num(s2_53389) - q0_53403); set(self, NM(77), Value(t113306), SITE(76119)); t113306; });
(void)({ const bool t113307 = (a2_53393 < 0.5); set(self, NM(84), Value(t113307), SITE(76120)); t113307; });
if (truthy(({ const Value t113308 = get(self, NM(84), SITE(76121)); !truthy(t113308) ? t113308 : Value(!truthy(get(st4_53388, NM(854), SITE(76122)))); }))) {
{
(void)({ const bool t113309 = equal(get(st4_53388, NM(56), SITE(76123)), Value(15.0)); set(self, NM(593), Value(t113309), SITE(76124)); t113309; });
Value I2_53407 = ({ const Value t113310 = self; ({ const Value t113311[] = {s2_53389, v_53390}; invoke(t113310, NM(1824), SITE(76125), t113311, uint32_t(2)); }); });
(void)({ const double t113316 = ({ const double t113315 = ({ Value t113314 = ({ const Value t113312 = self; ({ const Value t113313[] = {self}; invoke(t113312, NM(419), SITE(76126), t113313, uint32_t(1)); }); }); Jmax(Jmax((-1.0), num(t113314)), num((truthy(I2_53407) ? element(I2_53407, 0.0) : Value((-1.0))))); }); set(self, NM(1463), Value(t113315), SITE(76127)); t113315; }); set(self, NM(924), Value(t113316), SITE(76128)); t113316; });
}
}
if (truthy(flow2_53401)) {
{
for (Walk t113317(listed({Value((-1.0)), Value(1.0)})); t113317.next();) { Value dir_53408 = t113317.now();
{ double q2_53409 = ({ double t113319 = (num(s2_53389) - 130.0); (t113319 - (less(dir_53408, Value(0.0), 0) ? 0.0 : q0_53403)); });
for (; ({ double t113321 = q2_53409; less(Value(t113321), ({ Value t113320 = add(add(s2_53389, get(self, NM(337), SITE(76129))), Value(40.0)); add(t113320, Value((less(dir_53408, Value(0.0), 0) ? (num(per_53404) * 8.0) : 0.0))); }), 0); }); (void)(q2_53409 = (q2_53409 + 14.0))) {
if (({ Value t113323 = ({ const Value t113322 = self; invoke(t113322, NM(1269), SITE(76130), nullptr, uint32_t(0)); }); less(t113323, Value(((flow2_53401 / num(per_53404)) * 14.0)), 0); })) {
(void)({ const Value t113324 = self; ({ const Value t113325[] = {Value(q2_53409), dir_53408, ({ const Value t113326 = w_53392; ({ const Value t113327[] = {Value(q2_53409), Value(0.0)}; invoke(t113326, NM(53), SITE(76131), t113327, uint32_t(2)); }); }), Value(0.0), get(st4_53388, NM(1393), SITE(76132))}; invoke(t113324, NM(232), SITE(76133), t113325, uint32_t(5)); }); });
}
} }
}
}
}
{ double i_53410 = (num(lengthOf(get(self, NM(183), SITE(76134)), SITE(76135))) - 1.0);
for (; (i_53410 >= 0.0); (i_53410 = (i_53410 - 1.0))) {
if ((less(get(({ Value t113329 = get(self, NM(183), SITE(76136)); element(t113329, i_53410); }), NM(114), SITE(76137)), Value(0.0), 1) && (std::fabs(({ Value t113331 = get(({ Value t113330 = get(self, NM(183), SITE(76138)); element(t113330, i_53410); }), NM(77), SITE(76139)); (num(t113331) - num(get(self, NM(77), SITE(76140)))); })) < 16.0))) {
(void)({ const Value t113332 = get(self, NM(183), SITE(76141)); ({ const Value t113333[] = {Value(i_53410), Value(1.0)}; invoke(t113332, NM(318), SITE(76142), t113333, uint32_t(2)); }); });
}
} }
Value calm2_53405 = lengthOf(get(self, NM(1336), SITE(76143)), SITE(76144)); Value quiet4_53406 = get(get(self, NM(1333), SITE(76145)), NM(2103), SITE(76146));
(void)({ const double t113334 = 1000000000000.0; set(get(self, NM(1333), SITE(76147)), NM(2103), Value(t113334), SITE(76148)); t113334; });
{ double t_53411 = 8.0;
for (; (t_53411 > 0.000001); (void)(t_53411 = (t_53411 - 0.05))) {
(void)({ const Value t113336 = self; ({ const Value t113337[] = {Value(0.05), Value((num(s2_53389) - (num(v_53390) * Jmax(0.0, (t_53411 - 0.05))))), v_53390, here3_53398, Value(moto2_53399), Value(0.0), R3_53394, Value(back5_53395), st4_53388, Value(true)}; invoke(t113336, NM(2410), SITE(76149), t113337, uint32_t(10)); }); });
} }
(void)({ const Value t113338 = quiet4_53406; set(get(self, NM(1333), SITE(76150)), NM(2103), t113338, SITE(76151)); t113338; });
(void)({ Value t113340 = get(self, NM(1336), SITE(76154)); ({ const double t113339 = Jmin(num(calm2_53405), num(lengthOf(get(self, NM(1336), SITE(76152)), SITE(76153)))); set(t113340, NM(54), Value(t113339), SITE(76155)); t113339; }); });
}
}
if ((dt_53396 > 0.0)) {
(void)({ const Value t113348 = ({ Value t113347 = ({ const Value t113341 = get(self, NM(948), SITE(76156)); truthy(t113341) ? t113341 : Value(0.0); }); add(t113347, Value(({ double t113346 = ({ Value t113345 = ({ const Value t113342[] = {Value(({ double t113343 = (num(v_53390) - num(get(self, NM(1115), SITE(76157)))); (t113343 / dt_53396); })), Value((-12.0)), Value(12.0)}; call(G.clamp4_222, undefined, t113342, uint32_t(3)); }); (num(t113345) - num(({ const Value t113344 = get(self, NM(948), SITE(76158)); truthy(t113344) ? t113344 : Value(0.0); }))); }); (t113346 * Jmin(1.0, (dt_53396 * 4.0))); }))); }); set(self, NM(948), t113348, SITE(76159)); t113348; });
}
{ double left_53412 = Jmin(dt_53396, 1.0);
for (; (left_53412 > 0.0); (void)(left_53412 = (left_53412 - 0.05))) {
(void)({ const Value t113350 = self; ({ const Value t113351[] = {Value(Jmin(0.05, left_53412)), Value((num(s2_53389) - (num(v_53390) * Jmax(0.0, (left_53412 - 0.05))))), v_53390, here3_53398, Value(moto2_53399), Value(flow2_53401), R3_53394, Value(back5_53395), st4_53388}; invoke(t113350, NM(2410), SITE(76160), t113351, uint32_t(9)); }); });
} }
(void)({ const Value t113352 = get(self, NM(1877), SITE(76161)); ({ const Value t113353[] = {Value(Jmin(dt_53396, 1.0)), s2_53389, v_53390, R3_53394, Value(back5_53395)}; invoke(t113352, NM(397), SITE(76162), t113353, uint32_t(5)); }); });
(void)({ const Value t113354 = s2_53389; set(self, NM(77), t113354, SITE(76163)); t113354; });
(void)({ const Value t113355 = v_53390; set(self, NM(167), t113355, SITE(76164)); t113355; });
(void)({ const Value t113356 = v_53390; set(self, NM(1115), t113356, SITE(76165)); t113356; });
(void)({ const Value t113357 = get(self, NM(1194), SITE(76166)); ({ const Value t113358[] = {st4_53388}; invoke(t113357, NM(1969), SITE(76167), t113358, uint32_t(1)); }); });
return self;
}
// lie 24929
Value w8080(const Call& c) { Globals& G = *now_; (void)c;     Value t_53789 = c[0]; 
return made(SHAPE(1376), {Value(0.14), Value(((-num(G.PI3_851)) / 2.0)), Value(1.0), listed({Value(0.05), Value(0.3)}), listed({Value(0.01), Value((-0.545))}), listed({listed({Value(0.06), Value((-0.72))}), listed({Value((-0.04)), Value((-0.74))})}), Value(0.0), Value((0.02 * num(({ const Value t114639[] = {Value((num(t_53789) * 1.1))}; call(G.sin2_846, undefined, t114639, uint32_t(1)); }))))});
}
// dance 24941
Value w8086(const Call& c) { Globals& G = *now_; (void)c;     Value t_53797 = c[0]; 
double b_53798 = (num(t_53797) * 5.2);
return made(SHAPE(1380), {Value((0.87 + (0.03 * num(({ const Value t114648[] = {Value((b_53798 * 2.0))}; call(G.cos2_847, undefined, t114648, uint32_t(1)); }))))), Value((0.06 * num(({ const Value t114649[] = {Value(b_53798)}; call(G.sin2_846, undefined, t114649, uint32_t(1)); })))), Value((0.08 * num(({ const Value t114650[] = {Value(b_53798)}; call(G.sin2_846, undefined, t114650, uint32_t(1)); })))), listed({Value(0.26), Value(((-0.14) + (0.2 * num(({ const Value t114651[] = {Value(b_53798)}; call(G.sin2_846, undefined, t114651, uint32_t(1)); })))))}), listed({Value(0.18), Value(((-0.14) - (0.2 * num(({ const Value t114652[] = {Value(b_53798)}; call(G.sin2_846, undefined, t114652, uint32_t(1)); })))))}), listed({listed({Value(0.12), Value((0.1 * num(({ const Value t114653[] = {Value(0.0), ({ const Value t114654[] = {Value(b_53798)}; call(G.sin2_846, undefined, t114654, uint32_t(1)); })}; call(G.max2_849, undefined, t114653, uint32_t(2)); }))))}), listed({Value((-0.1)), Value((0.1 * num(({ const Value t114655[] = {Value(0.0), Value((-num(({ const Value t114656[] = {Value(b_53798)}; call(G.sin2_846, undefined, t114656, uint32_t(1)); }))))}; call(G.max2_849, undefined, t114655, uint32_t(2)); }))))})})});
}
// downdog 25019
Value w8137(const Call& c) { (void)c;      
return made(SHAPE(1374), {Value(0.86), Value(2.3), listed({Value(0.34), Value((-0.44))}), listed({Value(0.3), Value((-0.44))}), listed({listed({Value((-0.36)), Value(0.0)}), listed({Value((-0.42)), Value(0.0)})}), Value(0.2)});
}
// clamp5 29569
Value w8309(const Call& c) { (void)c;     Value x_54471 = c[0]; Value t115892 = c[1]; if (t115892.undef()) t115892 = Value(0.0); Value a2_54472 = t115892; Value t115893 = c[2]; if (t115893.undef()) t115893 = Value(1.0); Value b_54473 = t115893; 
return (less(x_54471, a2_54472, 0) ? a2_54472 : (less(x_54471, b_54473, 1) ? b_54473 : x_54471));
}
// r 30282
Value w8350(const Call& c) { Globals& G = *now_; (void)c;   const Value i_54575 = c.fn->held_()[0];  Value n3_54585 = c[0]; 
return ({ const Value t116352[] = {({ const Value t116353 = get(i_54575, NM(106), SITE(78782)); truthy(t116353) ? t116353 : Value(1.0); }), n3_54585}; call(G.hash_226, undefined, t116352, uint32_t(2)); });
}
// function 30558
Value w8376(const Call& c) { (void)c;   const Value but_54686 = c.fn->held_()[0]; const Value lane3_54683 = c.fn->held_()[1];  Value g_54695 = c[0]; 
return Value(((!equal(g_54695, but_54686) && equal(get(g_54695, NM(519), SITE(79098)), lane3_54683)) && !truthy(get(g_54695, NM(928), SITE(79099)))));
}
// capOf 30836
Value w8411(const Call& c) { (void)c;     Value len2_54842 = c[0]; 
return (less(len2_54842, Value(2.7), 0) ? listed({Value(0.12), Value(0.55)}) : listed({Value(((-num(len2_54842)) * 0.3)), Value(0.0)}));
}
// function 31421
Value w8456(const Call& c) { (void)c;   const Value S37_54979 = c.fn->held_()[0]; const Value who4_54980 = c.fn->held_()[1]; const Value from3_54982 = c.fn->held_()[2]; const Value gap3_54983 = c.fn->held_()[3];  Value __54984 = c[0]; Value i_54985 = c[1]; 
Value a2_54986 = ({ const Value t117937 = S37_54979; ({ const Value t117938[] = {(truthy(({ const Value t117942 = global(NM(154), SITE(80151)); ({ const Value t117943[] = {who4_54980}; invoke(t117942, NM(1467), SITE(80152), t117943, uint32_t(1)); }); })) ? ({ const Value t117939 = S37_54979; ({ const Value t117940[] = {who4_54980}; invoke(t117939, NM(919), SITE(80150), t117940, uint32_t(1)); }); }) : (equal(Value(kindOf(who4_54980)), TX(111)) ? ({ const Value t117941[] = {S37_54979, i_54985}; call(who4_54980, undefined, t117941, uint32_t(2)); }) : who4_54980)), from3_54982}; invoke(t117937, NM(920), SITE(80153), t117938, uint32_t(2)); }); });
(void)({ const Value t117944 = a2_54986; const Value t117946 = get(t117944, NM(7), SITE(80154)); const double t117947 = (num(t117946) - ((num(get(a2_54986, NM(114), SITE(80155))) * num(i_54985)) * num(gap3_54983))); set(t117944, NM(7), Value(t117947), SITE(80156)); t117947; });
return a2_54986;
}
// function 35423
static Sleeper g8491(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_55073 = c[0]; 
Value a2_55074 = ({ const Value t118300 = S37_55073; ({ const Value t118301[] = {({ const Value t118302 = S37_55073; ({ const Value t118303[] = {TX(907), TX(679)}; invoke(t118302, NM(919), SITE(80418), t118303, uint32_t(2)); }); }), ({ const Value t118304 = S37_55073; ({ const Value t118305[] = {TX(12), TX(9)}; invoke(t118304, NM(919), SITE(80419), t118305, uint32_t(2)); }); })}; invoke(t118300, NM(920), SITE(80420), t118301, uint32_t(2)); }); }); Value c2_55075 = ({ const Value t118306 = S37_55073; ({ const Value t118307[] = {TX(6733), ({ Value t118308 = get(a2_55074, NM(7), SITE(80421)); add(t118308, Value((num(get(a2_55074, NM(114), SITE(80422))) * 0.5))); }), Value((num(get(S37_55073, NM(108), SITE(80423))) - 0.05)), made(SHAPE(959), {({ const Value t118309 = S37_55073; ({ const Value t118310[] = {Value(2.0), Value(3.0), Value(4.0)}; invoke(t118309, NM(919), SITE(80424), t118310, uint32_t(3)); }); })})}; invoke(t118306, NM(927), SITE(80425), t118307, uint32_t(4)); }); });
(void)({ const double t118311 = 1.0; set(a2_55074, NM(638), Value(t118311), SITE(80426)); t118311; });
Value push_55076 = Value(function(w8492, "push", 1, {a2_55074, S37_55073, c2_55075}, 0));
(void)({ const Value t118312 = S37_55073; ({ const Value t118313[] = {TX(2054), Value((-24.0)), a2_55074}; invoke(t118312, NM(902), SITE(80427), t118313, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t118314[] = {Value((num(get(get(S37_55073, NM(929), SITE(80428)), NM(861), SITE(80429))) - 0.8))}; call(push_55076, undefined, t118314, uint32_t(1)); })});
(void)(co_await Each{({ const Value t118315 = a2_55074; ({ const Value t118316[] = {TX(682), Value(2.4)}; invoke(t118315, NM(922), SITE(80430), t118316, uint32_t(2)); }); })});
(void)({ const bool t118317 = true; set(c2_55075, NM(928), Value(t118317), SITE(80431)); t118317; });
(void)(co_await Each{({ const Value t118318 = a2_55074; invoke(t118318, NM(447), SITE(80432), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w8491(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8491(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36057
Value w8547(const Call& c) { (void)c;     Value j_55242 = c[0]; 
return get(j_55242, NM(860), SITE(81344));
}
// function 36274
Value w8570(const Call& c) { (void)c;   const Value S37_55297 = c.fn->held_()[0];  Value a2_55305 = c[0]; 
return ({ const Value t120060 = a2_55305; ({ const Value t120061[] = {({ const Value t120062 = S37_55297; ({ const Value t120063[] = {TX(61), TX(959), TX(762), TX(816)}; invoke(t120062, NM(919), SITE(81662), t120063, uint32_t(4)); }); }), Value(5.0)}; invoke(t120060, NM(922), SITE(81663), t120061, uint32_t(2)); }); });
}
// half 37419
Value w8622(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_55508 = c[0]; 
return element(f1462(a2_55508), 0.0);
}
// end 37746
Value w8670(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value S37_55646 = c[0]; 
if (equal(S37_55646, get(self, NM(1735), SITE(82738)))) {
(void)({ const Value t121278 = null; set(self, NM(1735), t121278, SITE(82739)); t121278; });
}
for (Walk t121279(({ const Value t121280 = get(self, NM(1547), SITE(82740)); truthy(t121280) ? t121280 : Value(array()); })); t121279.next();) { Value t_55648 = t121279.now();
if (equal(get(t_55648, NM(1506), SITE(82741)), S37_55646)) {
(void)({ const Value t121281 = null; set(t_55648, NM(1506), t121281, SITE(82742)); t121281; });
}
}
Value i_55647 = ({ const Value t121282 = get(self, NM(2848), SITE(82743)); ({ const Value t121283[] = {S37_55646}; invoke(t121282, NM(357), SITE(82744), t121283, uint32_t(1)); }); });
if (less(i_55647, Value(0.0), 3)) {
(void)({ const Value t121284 = get(self, NM(2848), SITE(82745)); ({ const Value t121285[] = {i_55647, Value(1.0)}; invoke(t121284, NM(318), SITE(82746), t121285, uint32_t(2)); }); });
}
for (Walk t121286(get(S37_55646, NM(1391), SITE(82747))); t121286.next();) { Value g_55649 = t121286.now();
if (truthy(get(g_55649, NM(499), SITE(82748)))) {
{
(void)({ const bool t121287 = false; set(g_55649, NM(499), Value(t121287), SITE(82749)); t121287; });
(void)({ const Value t121290 = ({ const Value t121288[] = {({ const Value t121289 = get(g_55649, NM(75), SITE(82750)); !t121289.none() ? t121289 : Value(0.0); }), get(g_55649, NM(122), SITE(82751))}; call(G.min8_1162, undefined, t121288, uint32_t(2)); }); set(g_55649, NM(75), t121290, SITE(82752)); t121290; });
}
}
}
for (Walk t121291(({ Arr* t121292 = array(1); spread(t121292, get(self, NM(2845), SITE(82753))); Value{t121292}; })); t121291.next();) { Value q2_55650 = t121291.now();
if (equal(get(q2_55650, NM(1989), SITE(82754)), S37_55646)) {
(void)({ const Value t121293 = get(self, NM(2845), SITE(82755)); ({ const Value t121294[] = {q2_55650}; invoke(t121293, NM(496), SITE(82756), t121294, uint32_t(1)); }); });
}
}
(void)({ Value t121296; t121296 = ({ const Value t121297 = self; const Value t121298 = get(t121297, NM(1913), SITE(82757)); if (t121298.none()) goto L121295; ({ const Value t121299[] = {made(SHAPE(1465), {get(self, NM(122), SITE(82758)), get(get(S37_55646, NM(890), SITE(82759)), NM(49), SITE(82760)), get(S37_55646, NM(122), SITE(82761))})}; call(t121298, t121297, t121299, uint32_t(1)); }); }); L121295: t121296; });
return undefined;
}
// outside 37765
Value w8672(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return lengthOf(({ const Value t121306 = ({ const Value t121305 = self; invoke(t121305, NM(270), SITE(82769), nullptr, uint32_t(0)); }); ({ const Value t121307[] = {Value(function(w8673, "", 1, {}, 2))}; invoke(t121306, NM(52), SITE(82770), t121307, uint32_t(1)); }); }), SITE(82771));
}
// balls 38341
Value w8794(const Call& c) { Globals& G = *now_; (void)c;     Value K_56210 = c[0]; Value a2_56211 = c[1]; Value x_56212 = c[2]; Value y_56213 = c[3]; Value m3_56214 = c[4]; Value t_56215 = c[5]; 
Value P14_56216 = ({ const Value t122275[] = {K_56210, a2_56211, x_56212, y_56213, m3_56214}; call(G.pen2_1186, undefined, t122275, uint32_t(5)); });
{ double i_56217 = 0.0;
for (; (i_56217 < 9.0); (i_56217 = (i_56217 + 1.0))) {
(void)({ const Value t122277 = P14_56216; ({ const Value t122278[] = {Value(({ double t122281 = (Jmod((i_56217 * 0.37), 1.0) - 0.5); (t122281 + (({ Value t122280 = ({ const Value t122279[] = {Value((num(get(a2_56211, NM(122), SITE(83487))) / 2.0))}; call(G.clamp6_1168, undefined, t122279, uint32_t(1)); }); (num(t122280) * (i_56217 - 4.0)); }) * 0.4)); })), Value((0.05 + (({ Value t122283 = ({ const Value t122282[] = {Value(0.0), Value((0.5 - num(get(a2_56211, NM(122), SITE(83488)))))}; call(G.max8_1163, undefined, t122282, uint32_t(2)); }); (num(t122283) * i_56217); }) * 0.1))), Value(0.05), ({ const Value t122284[] = {({ Value t122285 = listed({TX(406), TX(430), TX(439)}); element(t122285, Jmod(i_56217, 3.0)); })}; call(t_56215, undefined, t122284, uint32_t(1)); }), Value(false)}; invoke(t122277, NM(231), SITE(83489), t122278, uint32_t(5)); }); });
} }
return undefined;
}
// function 40799
Value w8893(const Call& c) { (void)c;   const Value i_56796 = c.fn->held_()[0];  Value t_56797 = c[0]; 
Value m3_56798 = ({ const Value t123724 = t_56797; ({ const Value t123725[] = {regex(TX(6847), "")}; invoke(t123724, NM(1045), SITE(84608), t123725, uint32_t(1)); }); });
if (!truthy(m3_56798)) {
throw Thrown{({ const Value t123726[] = {add(add(add(TX(6848), i_56796), TX(2765)), t_56797)}; call(global(NM(1491), SITE(84609)), undefined, t123726, uint32_t(1)); })};
}
const Value t123734 = listOf(({ const Value t123732 = ({ const Value t123730 = ({ const Value t123728 = ({ const Value t123727 = element(m3_56798, 2.0); invoke(t123727, NM(1056), SITE(84610), nullptr, uint32_t(0)); }); ({ const Value t123729[] = {regex(TX(1388), "")}; invoke(t123728, NM(20), SITE(84611), t123729, uint32_t(1)); }); }); ({ const Value t123731[] = {global(NM(501), SITE(84612))}; invoke(t123730, NM(52), SITE(84613), t123731, uint32_t(1)); }); }); ({ const Value t123733[] = {global(NM(1043), SITE(84614))}; invoke(t123732, NM(16), SITE(84615), t123733, uint32_t(1)); }); })); Value t123735 = element(t123734, 0.0); if (t123735.undef()) t123735 = Value(0.0); Value k_56799 = t123735; Value t123736 = element(t123734, 1.0); if (t123736.undef()) t123736 = Value(10.0); Value reach7_56800 = t123736; Value t123737 = element(t123734, 2.0); if (t123737.undef()) t123737 = Value(1.0); Value soft9_56801 = t123737; Value t123738 = element(t123734, 3.0); if (t123738.undef()) t123738 = Value(0.15); Value a2_56802 = t123738; Value t123739 = element(t123734, 4.0); if (t123739.undef()) t123739 = Value(0.15); Value b_56803 = t123739;
return made(SHAPE(1490), {element(m3_56798, 1.0), k_56799, reach7_56800, (truthy(({ const Value t123740 = regex(TX(1352), ""); ({ const Value t123741[] = {element(m3_56798, 1.0)}; invoke(t123740, NM(210), SITE(84616), t123741, uint32_t(1)); }); })) ? reach7_56800 : soft9_56801), a2_56802, b_56803, element(m3_56798, 3.0)});
}
// lamp2 41160
Value w8901(const Call& c) { Globals& G = *now_; (void)c;     Value f3_56832 = c[0]; Value dim12_56833 = c[1]; 
double up6_56834 = ({ double t123787 = std::sin(({ Value t123786 = ({ const Value t123785[] = {add(f3_56832, Value(38.0)), Value(0.0), Value(90.0)}; call(G.clamp7_1234, undefined, t123785, uint32_t(3)); }); (num(t123786) * G.RAD3_1233); })); (t123787 / std::sin((48.0 * G.RAD3_1233))); }); Value seen2_56835 = ({ const Value t123788[] = {Value((2.0 * num(f3_56832)))}; call(G.round3_1239, undefined, t123788, uint32_t(1)); }); double coat3_56836 = ({ double t123791 = (0.05 + (0.15 * num(({ const Value t123789[] = {Value(5.0), Value(14.0), f3_56832}; call(G.soft2_1235, undefined, t123789, uint32_t(3)); })))); (t123791 + (0.3 * Jpow(std::sin(({ double t123790 = Jmax(0.0, (num(f3_56832) - 3.0)); (t123790 * G.RAD3_1233); })), 2.0))); });
return listed({({ const Value t123792[] = {Value(({ double t123794 = (coat3_56836 * num(seen2_56835)); (t123794 + (0.08 * num(({ const Value t123793[] = {Value(20.0), Value(70.0), f3_56832}; call(G.soft2_1235, undefined, t123793, uint32_t(3)); })))); })), Value(0.0), Value(0.7)}; call(G.clamp7_1234, undefined, t123792, uint32_t(3)); }), ({ const Value t123795[] = {Value(({ double t123799 = ((up6_56834 < 1.0) ? (((1.0 - up6_56834) * 0.82) * num(dim12_56833)) : 0.0); (t123799 + ({ double t123798 = (0.1 * (1.0 - num(({ const Value t123796[] = {Value(0.03), Value(0.3), seen2_56835}; call(G.soft2_1235, undefined, t123796, uint32_t(3)); })))); (t123798 * num(({ const Value t123797[] = {Value((-24.0)), Value((-4.0)), f3_56832}; call(G.soft2_1235, undefined, t123797, uint32_t(3)); }))); })); })), Value(0.0), Value(0.85)}; call(G.clamp7_1234, undefined, t123795, uint32_t(3)); })});
}
// at14 44530
Value f8952(Value x_57098, Value y_57099, Value B12_57081, Value P14_57082) { 
(void)({ const double t124286 = Jmin(num(element(B12_57081, 0.0)), num(x_57098)); put(B12_57081, Value(0.0), Value(t124286)); t124286; });
(void)({ const double t124287 = Jmin(num(element(B12_57081, 1.0)), num(y_57099)); put(B12_57081, Value(1.0), Value(t124287)); t124287; });
(void)({ const double t124288 = Jmax(num(element(B12_57081, 2.0)), num(x_57098)); put(B12_57081, Value(2.0), Value(t124288)); t124288; });
(void)({ const double t124289 = Jmax(num(element(B12_57081, 3.0)), num(y_57099)); put(B12_57081, Value(3.0), Value(t124289)); t124289; });
if (less(lengthOf(P14_57082, SITE(84860)), Value(400.0), 0)) {
(void)({ const Value t124290 = P14_57082; ({ const Value t124291[] = {listed({x_57098, y_57099})}; invoke(t124290, NM(2), SITE(84861), t124291, uint32_t(1)); }); });
}
return undefined;
}
// pan 46191
Value w9075(const Call& c) { Globals& G = *now_; (void)c;      
return G.pan_1553;
}
// function 46647
Value w9186(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value X_57698 = c[0]; Value u_57699 = c[1]; 
return (less(u_57699, Value(0.6), 0) ? Value(0.0) : ({ const Value t125488 = ({ const Value t125486 = self; ({ const Value t125487[] = {X_57698, Value((-1.0)), Value(0.0)}; invoke(t125486, NM(519), SITE(85431), t125487, uint32_t(3)); }); }); !t125488.none() ? t125488 : Value(0.0); }));
}
// function 47060
Value w9219(const Call& c) { Globals& G = *now_; (void)c;   const Value lean5_57898 = c.fn->held_()[0]; const Value s2_57897 = c.fn->held_()[1]; const Value ph_57895 = c.fn->held_()[2]; const Value C5_57900 = c.fn->held_()[3]; const double reach7_57901 = num(c.fn->held_()[4]);  Value x_57903 = c[0]; Value y_57904 = c[1]; 
Value X_57905 = add(x_57903, Value((num(lean5_57898) * (num(y_57904) - 0.82)))); Value m3_57906 = ({ const Value t125770[] = {add(Value((num(X_57905) * 0.7)), s2_57897), Value(({ double t125771 = (num(y_57904) * 0.22); (t125771 + (num(ph_57895) * 0.05)); }))}; call(G.fb_1378, undefined, t125770, uint32_t(2)); }); Value n1_57907 = ({ const Value t125772[] = {add(Value((num(X_57905) * 1.6)), s2_57897), Value(({ double t125773 = (num(y_57904) * 0.13); (t125773 + (num(ph_57895) * 0.09)); }))}; call(G.fb_1378, undefined, t125772, uint32_t(2)); }); Value n22_57908 = ({ const Value t125774[] = {add(Value((num(X_57905) * 4.1)), s2_57897), Value(({ double t125775 = (num(y_57904) * 0.18); (t125775 + (num(ph_57895) * 0.14)); }))}; call(G.fb_1378, undefined, t125774, uint32_t(2)); }); Value b_57909 = ({ const Value t125776[] = {Value(({ double t125777 = (num(x_57903) * 1.9); (t125777 + (num(s2_57897) * 3.0)); })), Value(({ double t125778 = (num(y_57904) * 3.1); (t125778 + (num(ph_57895) * 0.04)); }))}; call(G.fb_1378, undefined, t125776, uint32_t(2)); }); Value b2_57910 = ({ const Value t125779[] = {add(Value((num(x_57903) * 5.2)), s2_57897), Value(({ double t125780 = (num(y_57904) * 7.3); (t125780 + (num(ph_57895) * 0.06)); }))}; call(G.fb_1378, undefined, t125779, uint32_t(2)); });
double v_57911 = 0.0; double cap4_57912 = 0.0;
for (Walk t125781(C5_57900); t125781.next();) { const Value t125782 = listOf(t125781.now()); Value c2_57915 = element(t125782, 0.0); Value w_57916 = element(t125782, 1.0); Value k_57917 = element(t125782, 2.0);
{
double d_57918 = ({ double t125783 = (num(X_57905) - num(c2_57915)); (t125783 / (num(w_57916) * (1.45 - (0.45 * num(y_57904))))); }); double e_57919 = ({ double t125784 = (num(x_57903) - num(c2_57915)); (t125784 / (num(w_57916) * 2.3)); }); double h4_57920 = ({ double t125786 = ({ double t125785 = (num(y_57904) - 0.845); (t125785 - (0.03 * num(b_57909))); }); (t125786 / (less(y_57904, Value(0.845), 1) ? 0.1 : (0.055 + (0.03 * num(b2_57910))))); });
(void)(v_57911 = ({ double t125787 = v_57911; Jmax(t125787, (num(k_57917) * std::exp((((-d_57918) * d_57918) * 1.2)))); }));
(void)(cap4_57912 = ({ double t125788 = cap4_57912; Jmax(t125788, (num(k_57917) * std::exp(((((-e_57919) * e_57919) * 1.6) - (h4_57920 * h4_57920))))); }));
}
}
(void)(v_57911 = ({ double t125792 = v_57911; (t125792 * num(({ const Value t125789[] = {Value(({ double t125791 = ({ double t125790 = (1.0 + (0.55 * num(m3_57906))); (t125790 + (0.3 * num(n1_57907))); }); (t125791 + (0.1 * num(n22_57908))); }))}; call(G.clamp4_222, undefined, t125789, uint32_t(1)); }))); }));
Value foot8_57913 = ((reach7_57901 > 0.0) ? ({ const Value t125793[] = {y_57904, Value((reach7_57901 * (0.6 + (0.8 * num(add(Value(0.5), n1_57907)))))), Value((reach7_57901 + 0.34))}; call(G.ease_225, undefined, t125793, uint32_t(3)); }) : Value((0.55 + (0.45 * num(({ const Value t125794[] = {y_57904, Value(0.0), Value(0.45)}; call(G.ease_225, undefined, t125794, uint32_t(3)); })))))); double up6_57914 = (1.0 - num(({ const Value t125795[] = {y_57904, Value(0.8), Value(0.9)}; call(G.ease_225, undefined, t125795, uint32_t(3)); })));
(void)(cap4_57912 = ({ Value t125800 = ({ const Value t125796[] = {Value(({ double t125798 = ({ double t125797 = cap4_57912; (t125797 + (0.35 * num(b_57909))); }); (t125798 + (0.14 * num(b2_57910))); })), Value(0.22), Value(0.8)}; call(G.ease_225, undefined, t125796, uint32_t(3)); }); (num(t125800) * num(({ const Value t125799[] = {Value(cap4_57912), Value(0.02), Value(0.2)}; call(G.ease_225, undefined, t125799, uint32_t(3)); }))); }));
(void)(G.A_1380 = Value(({ double t125802 = (((0.62 * num(({ const Value t125801[] = {Value(v_57911), Value(0.0), Value(1.05)}; call(G.ease_225, undefined, t125801, uint32_t(3)); }))) * num(foot8_57913)) * up6_57914); Jmax(t125802, (0.92 * cap4_57912)); })));
(void)(G.H2_1381 = Value(0.0));
(void)(G.O_1382 = ({ const Value t125803[] = {Value(({ double t125805 = ({ double t125804 = (0.1 + ((0.62 * v_57911) * up6_57914)); (t125804 + (0.55 * cap4_57912)); }); (t125805 + (0.08 * num(n22_57908))); }))}; call(G.clamp4_222, undefined, t125803, uint32_t(1)); }));
return undefined;
}
// function 47281
Value w9248(const Call& c) { Globals& G = *now_; (void)c;   const Value s0_58233 = c.fn->held_()[0]; const Value s1_58234 = c.fn->held_()[1]; const Value ph_58232 = c.fn->held_()[2];  Value U2_58235 = c[0]; Value Z6_58236 = c[1]; Value lod_58237 = c[2]; 
Value m3_58238 = ({ const Value t126169[] = {add(Value((num(U2_58235) * 0.034)), s0_58233), ({ Value t126170 = add(Value((num(Z6_58236) * 0.05)), s1_58234); add(t126170, Value((num(ph_58232) * 0.004))); })}; call(G.fb_1378, undefined, t126169, uint32_t(2)); }); Value n3_58239 = ({ const Value t126171[] = {({ Value t126172 = add(Value((num(U2_58235) * 0.1)), s1_58234); add(t126172, Value((0.1 * num(m3_58238)))); }), Value((num(Z6_58236) * 0.15))}; call(G.fb_1378, undefined, t126171, uint32_t(2)); }); Value f3_58240 = ({ const Value t126173[] = {Value(({ double t126174 = (num(U2_58235) * 0.27); (t126174 + (0.1 * num(n3_58239))); })), add(Value((num(Z6_58236) * 0.4)), s0_58233)}; call(G.fb_1378, undefined, t126173, uint32_t(2)); });
(void)(G.A_1380 = ({ const Value t126175[] = {Value((0.95 + (0.25 * num(m3_58238))))}; call(G.clamp4_222, undefined, t126175, uint32_t(1)); }));
(void)(G.H2_1381 = Value(0.0));
(void)(G.O_1382 = ({ const Value t126176[] = {Value(({ double t126178 = (0.52 + (0.75 * num(m3_58238))); (t126178 + (({ double t126177 = (0.42 * num(n3_58239)); (t126177 + (0.26 * num(f3_58240))); }) * num(lod_58237))); }))}; call(G.clamp4_222, undefined, t126176, uint32_t(1)); }));
return undefined;
}
// relight 48029
static Sleeper g9283(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;   
for (Walk t126552(({ Arr* t126553 = array(1); spread(t126553, ({ const Value t126554 = get(self, NM(440), SITE(85762)); invoke(t126554, NM(1296), SITE(85763), nullptr, uint32_t(0)); })); Value{t126553}; })); t126552.next();) { Value q2_58424 = t126552.now();
{
if ((((!truthy(get(q2_58424, NM(95), SITE(85764))) || !truthy(get(q2_58424, NM(675), SITE(85765)))) || ({ Value t126555 = get(q2_58424, NM(2876), SITE(85766)); !equal(t126555, get(self, NM(115), SITE(85767))); })) || !truthy(get(q2_58424, NM(271), SITE(85768))))) {
continue;
}
(void)({ const Value t126556 = made(SHAPE(1540), {q2_58424, Value(0.0)}); set(self, NM(2869), t126556, SITE(85769)); t126556; });
(void)({ const Value t126557 = self; ({ const Value t126558[] = {q2_58424}; invoke(t126557, NM(239), SITE(85770), t126558, uint32_t(1)); }); });
Value h4_58425 = get(self, NM(1714), SITE(85771)); Value now4_58426 = ({ Arr* t126559 = array(6); spread(t126559, ({ const Value t126560 = get(self, NM(2872), SITE(85772)); ({ const Value t126561[] = {Value(function(w9284, "", 2, {}, 2))}; invoke(t126560, NM(52), SITE(85773), t126561, uint32_t(1)); }); })); t126559->push(Value((90.0 * num(get(h4_58425, NM(1141), SITE(85774)))))); t126559->push(Value((90.0 * num(get(h4_58425, NM(1142), SITE(85775)))))); t126559->push(Value((90.0 * num(get(h4_58425, NM(1143), SITE(85776)))))); t126559->push(Value((200.0 * num(get(h4_58425, NM(627), SITE(85777)))))); t126559->push(Value((200.0 * num(get(h4_58425, NM(1144), SITE(85778)))))); Value{t126559}; });
if (truthy(({ const Value t126566 = ({ const Value t126563 = get(q2_58424, NM(2878), SITE(85779)); !truthy(t126563) ? t126563 : Value(({ Value t126562 = get(get(q2_58424, NM(2878), SITE(85780)), NM(302), SITE(85781)); equal(t126562, get(q2_58424, NM(95), SITE(85782))); })); }); !truthy(t126566) ? t126566 : ({ const Value t126564 = now4_58426; ({ const Value t126565[] = {Value(function(w9285, "", 2, {q2_58424}, 2))}; invoke(t126564, NM(304), SITE(85783), t126565, uint32_t(1)); }); }); }))) {
{
(void)({ const Value t126567 = null; set(self, NM(2869), t126567, SITE(85784)); t126567; });
continue;
}
}
(void)({ const Value t126568 = now4_58426; set(q2_58424, NM(2878), t126568, SITE(85785)); t126568; });
(void)({ const Value t126569 = get(q2_58424, NM(95), SITE(85786)); set(now4_58426, NM(302), t126569, SITE(85787)); t126569; });
Value img_58427 = ({ const Value t126570 = self; ({ const Value t126571[] = {q2_58424}; invoke(t126570, NM(700), SITE(85788), t126571, uint32_t(1)); }); });
if (truthy(img_58427)) {
{
(void)({ const Value t126572[] = {get(q2_58424, NM(95), SITE(85789)), get(q2_58424, NM(96), SITE(85790)), Value(0.0), get(img_58427, NM(629), SITE(85791)), get(self, NM(2872), SITE(85792)), get(self, NM(1714), SITE(85793)), Value(0.0), Value(({ Value t126573 = get(q2_58424, NM(619), SITE(85794)); (num(t126573) * num(get(q2_58424, NM(1153), SITE(85795)))); }))}; call(G.tint3_6132, undefined, t126572, uint32_t(8)); });
(void)({ const Value t126574 = self; ({ const Value t126575[] = {q2_58424, made(SHAPE(1541), {q2_58424, img_58427, get(get(self, NM(2869), SITE(85796)), NM(115), SITE(85797)), Value(0.0)})}; invoke(t126574, NM(1034), SITE(85798), t126575, uint32_t(2)); }); });
}
}
(void)({ const Value t126576 = null; set(self, NM(2869), t126576, SITE(85799)); t126576; });
(void)(co_await Rest{undefined});
}
}
co_return undefined;
}
Value w9283(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9283(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// drop 48050
Value w9286(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value key7_58432 = c[0]; Value q2_58433 = c[1]; 
(void)({ const Value t126577 = get(self, NM(440), SITE(85801)); ({ const Value t126578[] = {key7_58432}; invoke(t126577, NM(496), SITE(85802), t126578, uint32_t(1)); }); });
if (truthy(get(q2_58433, NM(494), SITE(85803)))) {
{
(void)({ const Value t126579 = get(self, NM(440), SITE(85804)); ({ const Value t126580[] = {get(get(q2_58433, NM(494), SITE(85805)), NM(193), SITE(85806))}; invoke(t126579, NM(496), SITE(85807), t126580, uint32_t(1)); }); });
(void)({ const Value t126581 = self; ({ const Value t126582[] = {get(q2_58433, NM(494), SITE(85808))}; invoke(t126581, NM(470), SITE(85809), t126582, uint32_t(1)); }); });
(void)({ const Value t126583 = null; set(q2_58433, NM(494), t126583, SITE(85810)); t126583; });
}
}
(void)({ const Value t126584 = self; ({ const Value t126585[] = {q2_58433}; invoke(t126584, NM(470), SITE(85811), t126585, uint32_t(1)); }); });
return undefined;
}
// function 49986
Value w9408(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value K_59049 = c.fn->held_()[0]; const Value z_59056 = c.fn->held_()[1]; const Value here3_59051 = c.fn->held_()[2]; const double X_59055 = num(c.fn->held_()[3]); const Value S37_59053 = c.fn->held_()[4]; Box* i_59054 = reinterpret_cast<Box*>(c.fn->held_()[5].b);   
double m3_59057 = ({ Value t128944 = get(K_59049, NM(181), SITE(87874)); (num(t128944) / num(add(z_59056, get(K_59049, NM(285), SITE(87875))))); }); const Value t128945 = K_59049; needObject(t128945); Value c2_59058 = get(t128945, NM(128), SITE(87876));
(void)({ const Value t128946 = c2_59058; invoke(t128946, NM(31), SITE(87877), nullptr, uint32_t(0)); });
(void)({ const Value t128948 = ({ const Value t128947[] = {get(here3_59051, NM(2895), SITE(87878)), Value(1.4), Value(2.4)}; call(G.ease_225, undefined, t128947, uint32_t(3)); }); set(c2_59058, NM(45), t128948, SITE(87879)); t128948; });
(void)({ const Value t128949 = c2_59058; ({ const Value t128950[] = {({ const Value t128951 = K_59049; ({ const Value t128952[] = {Value(X_59055), z_59056}; invoke(t128951, NM(296), SITE(87880), t128952, uint32_t(2)); }); }), ({ const Value t128953 = K_59049; ({ const Value t128954[] = {({ const Value t128955 = get(self, NM(4), SITE(87881)); ({ const Value t128956[] = {Value(X_59055)}; invoke(t128955, NM(40), SITE(87882), t128956, uint32_t(1)); }); }), z_59056}; invoke(t128953, NM(297), SITE(87883), t128954, uint32_t(2)); }); })}; invoke(t128949, NM(180), SITE(87884), t128950, uint32_t(2)); }); });
(void)({ const Value t128957 = c2_59058; ({ const Value t128958[] = {Value(m3_59057), Value((-m3_59057))}; invoke(t128957, NM(155), SITE(87885), t128958, uint32_t(2)); }); });
(void)({ const double t128959 = (0.9 / m3_59057); set(c2_59058, NM(162), Value(t128959), SITE(87886)); t128959; });
(void)({ const Value t128961 = ({ const Value t128960 = TX(82); set(c2_59058, NM(157), t128960, SITE(87887)); t128960; }); set(c2_59058, NM(156), t128961, SITE(87888)); t128961; });
(void)({ const Value t128962 = get(K_59049, NM(239), SITE(87889)); set(c2_59058, NM(158), t128962, SITE(87890)); t128962; });
(void)({ const Value t128963 = self; ({ const Value t128964[] = {c2_59058, Value(function(w9409, "", 2, {K_59049, z_59056, self}, 2)), ({ const Value t128965[] = {S37_59053, Value(1342.0), i_59054->v}; call(G.hash_226, undefined, t128965, uint32_t(3)); }), Value(1.0)}; invoke(t128963, NM(2205), SITE(87891), t128964, uint32_t(4)); }); });
(void)({ const Value t128966 = c2_59058; invoke(t128966, NM(38), SITE(87892), nullptr, uint32_t(0)); });
return undefined;
}
// at 51080
Value w9492(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_60029 = c[0]; Value Y_60030 = c[1]; Value f3_60031 = c[2]; Value t130673 = c[3]; if (t130673.undef()) t130673 = Value(object()); Value o_60032 = t130673; 
Value x_60033 = get(self, NM(7), SITE(89323));
(void)({ const Value t130674 = x_60033; invoke(t130674, NM(31), SITE(89324), nullptr, uint32_t(0)); });
(void)({ const Value t130675 = x_60033; ({ const Value t130676[] = {X_60029, Y_60030}; invoke(t130675, NM(180), SITE(89325), t130676, uint32_t(2)); }); });
(void)({ const Value t130677 = x_60033; ({ const Value t130678[] = {Value(({ double t130682 = ({ Value t130680 = get(self, NM(135), SITE(89326)); (num(t130680) * num(({ const Value t130679 = get(o_60032, NM(114), SITE(89327)); truthy(t130679) ? t130679 : Value(1.0); }))); }); (t130682 * num(({ const Value t130681 = get(o_60032, NM(77), SITE(89328)); truthy(t130681) ? t130681 : Value(1.0); }))); })), Value(({ double t130684 = (-num(get(self, NM(135), SITE(89329)))); (t130684 * num(({ const Value t130683 = get(o_60032, NM(77), SITE(89330)); truthy(t130683) ? t130683 : Value(1.0); }))); }))}; invoke(t130677, NM(155), SITE(89331), t130678, uint32_t(2)); }); });
if (truthy(get(o_60032, NM(636), SITE(89332)))) {
(void)({ const Value t130685 = x_60033; ({ const Value t130686[] = {get(o_60032, NM(636), SITE(89333))}; invoke(t130685, NM(556), SITE(89334), t130686, uint32_t(1)); }); });
}
Value was_60034 = get(self, NM(135), SITE(89335));
if (truthy(get(o_60032, NM(77), SITE(89336)))) {
(void)({ const Value t130687 = self; const Value t130689 = get(t130687, NM(135), SITE(89337)); const double t130690 = (num(t130689) * num(get(o_60032, NM(77), SITE(89338)))); set(t130687, NM(135), Value(t130690), SITE(89339)); t130690; });
}
(void)({ const Value t130692 = ({ const Value t130691 = TX(82); set(x_60033, NM(157), t130691, SITE(89340)); t130691; }); set(x_60033, NM(156), t130692, SITE(89341)); t130692; });
(void)({ const Value t130693[] = {self}; call(f3_60031, undefined, t130693, uint32_t(1)); });
(void)({ const Value t130694 = was_60034; set(self, NM(135), t130694, SITE(89342)); t130694; });
(void)({ const Value t130695 = x_60033; invoke(t130695, NM(38), SITE(89343), nullptr, uint32_t(0)); });
return undefined;
}
// function 51799
Value w9574(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_60347 = c.fn->held_()[0]; const Value f3_60348 = c.fn->held_()[1]; const Value d_60349 = c.fn->held_()[2]; const Value w_60350 = c.fn->held_()[3];  Value p2_60362 = c[0]; 
return ({ const Value t131591[] = {p2_60362, s2_60347, f3_60348, d_60349, w_60350}; call(G.head2_1547, undefined, t131591, uint32_t(5)); });
}
// aero 52084
Value w9615(const Call& c) { (void)c;     Value p_60457 = c[0]; Value G16_60458 = c[1]; Value t131820 = c[2]; if (t131820.undef()) t131820 = Value(0.0); Value pitch_60459 = t131820; Value t131821 = c[3]; if (t131821.undef()) t131821 = Value(0.0); Value j_60460 = t131821; Value t131822 = c[4]; if (t131822.undef()) t131822 = Value(object()); Value o_60461 = t131822; 
return ({ const Value t131823 = p_60457; ({ const Value t131824[] = {Value(0.0), get(G16_60458, NM(126), SITE(89975)), Value(function(w9616, "", 1, {G16_60458, j_60460, o_60461}, 2)), pitch_60459}; invoke(t131823, NM(431), SITE(89976), t131824, uint32_t(4)); }); });
}
// near4 53528
Value w9697(const Call& c) { Globals& G = *now_; (void)c;     Value X_60845 = c[0]; Value x_60846 = c[1]; Value w_60847 = c[2]; 
Value n3_60848 = lengthOf(X_60845, SITE(90462));
(void)(x_60846 = ({ const Value t132508[] = {x_60846, element(X_60845, 0.0), element(X_60845, (num(n3_60848) - 1.0))}; call(G.clamp4_222, undefined, t132508, uint32_t(3)); }));
double i_60849 = 0.0;
while ((({ double t132509 = i_60849; (t132509 < (num(n3_60848) - 2.0)); }) && ({ Value t132510 = x_60846; less(t132510, element(X_60845, (i_60849 + 1.0)), 1); }))) {
(i_60849 = (i_60849 + 1.0));
}
double h4_60850 = ({ Value t132511 = element(X_60845, (i_60849 + 1.0)); (num(t132511) - num(element(X_60845, i_60849))); }); double t_60851 = (({ Value t132512 = x_60846; (num(t132512) - num(element(X_60845, i_60849))); }) / h4_60850); double t2_60852 = (t_60851 * t_60851); double t3_60853 = (t2_60852 * t_60851); double a2_60854 = (((2.0 * t3_60853) - (3.0 * t2_60852)) + 1.0); double b_60855 = ((t3_60853 - (2.0 * t2_60852)) + t_60851); double c2_60856 = (((-2.0) * t3_60853) + (3.0 * t2_60852)); double d_60857 = (t3_60853 - t2_60852);
(void)({ const double t132514 = ({ const double t132513 = 0.0; put(w_60847, Value(3.0), Value(t132513)); t132513; }); put(w_60847, Value(0.0), Value(t132514)); t132514; });
(void)({ const double t132515 = a2_60854; put(w_60847, Value(1.0), Value(t132515)); t132515; });
(void)({ const double t132516 = c2_60856; put(w_60847, Value(2.0), Value(t132516)); t132516; });
double p_60858 = ((i_60849 > 0.0) ? (h4_60850 / ({ Value t132517 = element(X_60845, (i_60849 + 1.0)); (num(t132517) - num(element(X_60845, (i_60849 - 1.0)))); })) : 0.0); double q2_60859 = (({ double t132519 = i_60849; (t132519 < (num(n3_60848) - 2.0)); }) ? (h4_60850 / ({ Value t132518 = element(X_60845, (i_60849 + 2.0)); (num(t132518) - num(element(X_60845, i_60849))); })) : 0.0);
if (truthy(p_60858)) {
{
(void)({ const Value t132520 = w_60847; const Value t132521 = Value(0.0); const Value t132522 = element(t132520, t132521); const double t132523 = (num(t132522) - (b_60855 * p_60858)); put(t132520, t132521, Value(t132523)); t132523; });
(void)({ const Value t132524 = w_60847; const Value t132525 = Value(2.0); const Value t132526 = element(t132524, t132525); const Value t132527 = add(t132526, Value((b_60855 * p_60858))); put(t132524, t132525, t132527); t132527; });
}
} else {
{
(void)({ const Value t132528 = w_60847; const Value t132529 = Value(1.0); const Value t132530 = element(t132528, t132529); const double t132531 = (num(t132530) - b_60855); put(t132528, t132529, Value(t132531)); t132531; });
(void)({ const Value t132532 = w_60847; const Value t132533 = Value(2.0); const Value t132534 = element(t132532, t132533); const Value t132535 = add(t132534, Value(b_60855)); put(t132532, t132533, t132535); t132535; });
}
}
if (truthy(q2_60859)) {
{
(void)({ const Value t132536 = w_60847; const Value t132537 = Value(1.0); const Value t132538 = element(t132536, t132537); const double t132539 = (num(t132538) - (d_60857 * q2_60859)); put(t132536, t132537, Value(t132539)); t132539; });
(void)({ const Value t132540 = w_60847; const Value t132541 = Value(3.0); const Value t132542 = element(t132540, t132541); const Value t132543 = add(t132542, Value((d_60857 * q2_60859))); put(t132540, t132541, t132543); t132543; });
}
} else {
{
(void)({ const Value t132544 = w_60847; const Value t132545 = Value(1.0); const Value t132546 = element(t132544, t132545); const double t132547 = (num(t132546) - d_60857); put(t132544, t132545, Value(t132547)); t132547; });
(void)({ const Value t132548 = w_60847; const Value t132549 = Value(2.0); const Value t132550 = element(t132548, t132549); const Value t132551 = add(t132550, Value(d_60857)); put(t132548, t132549, t132551); t132551; });
}
}
return Value(i_60849);
}
// stutter 53935
Value w9712(const Call& c) { Globals& G = *now_; (void)c;     Value u_60906 = c[0]; 
return Value((less(u_60906, Value(0.0), 2) ? 0.0 : (less(u_60906, Value(1.0), 3) ? 1.0 : (less(u_60906, Value(0.22), 0) ? (num(({ const Value t132632[] = {Value((num(u_60906) / 0.22))}; call(G.S6_1665, undefined, t132632, uint32_t(1)); })) * 0.5) : (less(u_60906, Value(0.4), 0) ? (0.5 - (0.38 * num(({ const Value t132633[] = {Value(((num(u_60906) - 0.22) / 0.18))}; call(G.S6_1665, undefined, t132633, uint32_t(1)); })))) : (0.12 + (0.88 * num(({ const Value t132634[] = {Value(((num(u_60906) - 0.4) / 0.6))}; call(G.S6_1665, undefined, t132634, uint32_t(1)); })))))))));
}
// dyke 54496
Value w9746(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_61042 = c[0]; 
return ({ const Value t132971[] = {({ const Value t132972[] = {get(get(self, NM(4), SITE(90753)), NM(106), SITE(90754)), Value(625.0), Value((num(X_61042) / 2100.0))}; call(G.noise_227, undefined, t132972, uint32_t(3)); }), Value((-0.32)), Value((-0.18))}; call(G.ease_225, undefined, t132971, uint32_t(3)); });
}
// function 54507
Value w9749(const Call& c) { (void)c;     Value i_61049 = c[0]; 
return Value((((!equal(get(i_61049, NM(85), SITE(90771)), TX(1775)) && !equal(get(i_61049, NM(85), SITE(90772)), TX(1778))) && !equal(get(i_61049, NM(85), SITE(90773)), TX(1787))) && !equal(get(i_61049, NM(85), SITE(90774)), TX(1779))));
}
// function 54818
Value w9780(const Call& c) { (void)c;     Value q2_61292 = c[0]; 
return element(q2_61292, 3.0);
}
// woodbridge 59565
Value w9831(const Call& c) { Globals& G = *now_; (void)c;     Value K_61601 = c[0]; Value i_61602 = c[1]; Value T4_61603 = c[2]; 
Value R3_61604 = ({ const Value t134214[] = {K_61601}; call(G.river3_1763, undefined, t134214, uint32_t(1)); });
if (!truthy(R3_61604)) {
return undefined;
}
double z_61605 = 128.0;
if ((less(({ const Value t134215[] = {get(K_61601, NM(119), SITE(91467)), Value((num(get(i_61602, NM(77), SITE(91468))) - 80.0))}; call(G.far2_477, undefined, t134215, uint32_t(2)); }), Value(180.0), 0) || less(({ const Value t134216[] = {get(K_61601, NM(119), SITE(91469)), add(get(i_61602, NM(77), SITE(91470)), Value(80.0))}; call(G.far2_477, undefined, t134216, uint32_t(2)); }), Value(180.0), 0))) {
return undefined;
}
double m3_61606 = ({ Value t134217 = get(K_61601, NM(181), SITE(91471)); (num(t134217) / num(add(Value(z_61605), get(K_61601, NM(285), SITE(91472))))); }); Value P14_61607 = ({ const Value t134218[] = {K_61601, ({ Obj* t134219 = object(4); copyInto(t134219, T4_61603); t134219->put(NM(83), ({ const Value t134220 = K_61601; ({ const Value t134221[] = {get(i_61602, NM(77), SITE(91473)), Value(z_61605)}; invoke(t134220, NM(296), SITE(91474), t134221, uint32_t(2)); }); })); t134219->put(NM(8), ({ const Value t134222 = K_61601; ({ const Value t134223[] = {get(R3_61604, NM(422), SITE(91475)), Value(z_61605)}; invoke(t134222, NM(297), SITE(91476), t134223, uint32_t(2)); }); })); t134219->put(NM(235), Value(m3_61606)); Value{t134219}; }), made(SHAPE(183), {Value((less(({ const Value t134224 = T4_61603; ({ const Value t134225[] = {Value(1.0)}; invoke(t134224, NM(126), SITE(91477), t134225, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit2_1774, undefined, t134218, uint32_t(3)); }); Value wood4_61608 = listed({Value(104.0), Value(78.0), Value(58.0)}); double l_61609 = 92.0;
Value st4_61610 = Value(array());
{ double e_61611 = 0.0;
for (; (e_61611 <= 16.0); (e_61611 = (e_61611 + 1.0))) {
{
double a2_61612 = ((-l_61609) + (((e_61611 * 2.0) * l_61609) / 16.0));
(void)({ const Value t134227 = st4_61610; ({ const Value t134228[] = {listed({listed({Value(a2_61612), Value((-1.0))}), listed({Value(a2_61612), Value(2.6)})}), listed({listed({Value((a2_61612 + 1.2)), Value((-1.0))}), listed({Value((a2_61612 + 1.2)), Value(2.6)})})}; invoke(t134227, NM(2), SITE(91478), t134228, uint32_t(2)); }); });
}
} }
(void)({ const Value t134229 = P14_61607; ({ const Value t134230[] = {st4_61610, listed({Value(84.0), Value(66.0), Value(52.0)}), Value(Jmax(1.2, (0.5 * m3_61606)))}; invoke(t134229, NM(246), SITE(91479), t134230, uint32_t(3)); }); });
for (Walk t134231(listed({Value((-1.0)), Value(1.0)})); t134231.next();) { Value d_61613 = t134231.now();
{
(void)({ const Value t134232 = P14_61607; ({ const Value t134233[] = {listed({listed({Value((num(d_61613) * (l_61609 - 2.0))), Value((-1.0))}), listed({Value((num(d_61613) * (l_61609 - 2.0))), Value(2.4)}), listed({Value((num(d_61613) * (l_61609 + 22.0))), Value(1.6)}), listed({Value((num(d_61613) * (l_61609 + 30.0))), Value((-1.0))})}), G.STONE2_1766}; invoke(t134232, NM(245), SITE(91480), t134233, uint32_t(2)); }); });
(void)({ const Value t134234 = P14_61607; ({ const Value t134235[] = {Value((num(d_61613) * (l_61609 + 9.0))), Value(1.8), Value(12.0), TX(82), add(Value(2.0), d_61613)}; invoke(t134234, NM(261), SITE(91481), t134235, uint32_t(5)); }); });
(void)({ const Value t134236 = P14_61607; ({ const Value t134237[] = {Value((num(d_61613) * (l_61609 + 18.0))), Value(1.4), Value(9.0), TX(82), Value(4.0)}; invoke(t134236, NM(261), SITE(91482), t134237, uint32_t(5)); }); });
}
}
(void)({ const Value t134238 = P14_61607; ({ const Value t134239[] = {Value((-l_61609)), Value(2.5), Value((2.0 * l_61609)), Value(1.3), wood4_61608}; invoke(t134238, NM(82), SITE(91483), t134239, uint32_t(5)); }); });
(void)({ const Value t134240 = P14_61607; ({ const Value t134241[] = {Value((-l_61609)), Value(3.8), Value((2.0 * l_61609)), Value(1.5), ({ const Value t134242 = K_61601; ({ const Value t134243[] = {({ const Value t134244 = K_61601; ({ const Value t134245[] = {({ const Value t134246 = get(K_61601, NM(171), SITE(91484)); ({ const Value t134247[] = {listed({Value(60.0), Value(50.0), Value(44.0)})}; invoke(t134246, NM(267), SITE(91485), t134247, uint32_t(1)); }); }), G.WARM4_394, Value((0.45 * num(({ const Value t134248 = get(K_61601, NM(171), SITE(91486)); ({ const Value t134249[] = {Value(0.3), Value(1.0), Value((-4.0)), Value(1.0)}; invoke(t134248, NM(101), SITE(91487), t134249, uint32_t(4)); }); }))))}; invoke(t134244, NM(234), SITE(91488), t134245, uint32_t(3)); }); })}; invoke(t134242, NM(233), SITE(91489), t134243, uint32_t(1)); }); }), Value(false)}; invoke(t134240, NM(82), SITE(91490), t134241, uint32_t(6)); }); });
(void)({ const Value t134250 = P14_61607; ({ const Value t134251[] = {({ const Value t134252 = global(NM(154), SITE(91491)); ({ const Value t134253[] = {made(SHAPE(11), {Value(47.0)}), Value(function(w9832, "", 2, {Value(l_61609)}, 2))}; invoke(t134252, NM(100), SITE(91492), t134253, uint32_t(2)); }); }), wood4_61608, Value(1.0)}; invoke(t134250, NM(246), SITE(91493), t134251, uint32_t(3)); }); });
(void)({ const Value t134254 = P14_61607; ({ const Value t134255[] = {listed({listed({Value(((-l_61609) - 1.0)), Value(5.1)}), listed({Value(((-l_61609) + 0.6)), Value(7.9)}), listed({Value((l_61609 - 0.6)), Value(7.9)}), listed({Value((l_61609 + 1.0)), Value(5.1)})}), ({ const Value t134256 = P14_61607; ({ const Value t134257[] = {listed({Value(136.0), Value(84.0), Value(66.0)})}; invoke(t134256, NM(249), SITE(91494), t134257, uint32_t(1)); }); })}; invoke(t134254, NM(245), SITE(91495), t134255, uint32_t(2)); }); });
if ((less(get(K_61601, NM(332), SITE(91496)), Value(0.3), 0) && less(get(K_61601, NM(276), SITE(91497)), Value(0.5), 0))) {
{ double e_61616 = 0.0;
for (; (e_61616 < 46.0); (e_61616 = (e_61616 + 1.0))) {
(void)({ const Value t134259 = P14_61607; ({ const Value t134260[] = {Value((((-l_61609) + 1.0) + (e_61616 * 4.0))), Value(2.9), Value(2.4), Value(0.7), ({ Value t134261 = listed({listed({Value(196.0), Value(58.0), Value(60.0)}), listed({Value(214.0), Value(92.0), Value(122.0)})}); element(t134261, double(i32(e_61616) & i32(1.0))); }), Value(false)}; invoke(t134259, NM(82), SITE(91498), t134260, uint32_t(6)); }); });
} }
}
(void)({ const Value t134262 = P14_61607; ({ const Value t134263[] = {Value(20.0), Value((-1.0)), Value(11.0), Value(27.0), listed({Value(172.0), Value(162.0), Value(146.0)})}; invoke(t134262, NM(255), SITE(91499), t134263, uint32_t(5)); }); });
(void)({ const Value t134264 = P14_61607; ({ const Value t134265[] = {listed({listed({Value(18.6), Value(26.0)}), listed({Value(25.5), Value(39.0)}), listed({Value(32.4), Value(26.0)})}), ({ const Value t134266 = P14_61607; ({ const Value t134267[] = {listed({Value(136.0), Value(84.0), Value(66.0)})}; invoke(t134266, NM(249), SITE(91500), t134267, uint32_t(1)); }); })}; invoke(t134264, NM(245), SITE(91501), t134265, uint32_t(2)); }); });
(void)({ const Value t134268 = P14_61607; ({ const Value t134269[] = {Value(24.0), Value(9.0), Value(1.0), Value(3.0), Value(0.0), Value(5.6), Value(1.2), Value(1.8), get(i_61602, NM(106), SITE(91502))}; invoke(t134268, NM(254), SITE(91503), t134269, uint32_t(9)); }); });
(void)({ const Value t134270 = P14_61607; ({ const Value t134271[] = {listed({listed({Value(20.0), Value(0.0)}), listed({Value(20.0), Value(26.0)}), listed({Value(31.0), Value(26.0)}), listed({Value(31.0), Value(0.0)})}), Value(0.45), Value(0.1)}; invoke(t134270, NM(252), SITE(91504), t134271, uint32_t(3)); }); });
{ double e_61617 = 0.0;
for (; (e_61617 < 5.0); (e_61617 = (e_61617 + 1.0))) {
{
double a2_61618 = ({ double t134274 = ((-70.0) + (e_61617 * 8.0)); (t134274 + (2.0 * std::sin(({ double t134273 = (num(get(K_61601, NM(123), SITE(91505))) * 0.2); (t134273 + e_61617); })))); });
(void)({ const Value t134275 = P14_61607; ({ const Value t134276[] = {listed({listed({Value(a2_61618), Value(0.0)}), listed({Value((a2_61618 + 0.3)), Value(0.5)}), listed({Value((a2_61618 + 1.0)), Value(0.45)}), listed({Value((a2_61618 + 1.1)), Value(1.1)}), listed({Value((a2_61618 + 1.4)), Value(0.9)}), listed({Value((a2_61618 + 1.2)), Value(0.0)})}), listed({Value(236.0), Value(236.0), Value(232.0)}), Value(false)}; invoke(t134275, NM(245), SITE(91506), t134276, uint32_t(3)); }); });
}
} }
(void)({ const Value t134277[] = {K_61601, P14_61607, Value((-l_61609)), Value(l_61609), Value(3.0)}; call(G.mirror_405, undefined, t134277, uint32_t(5)); });
return undefined;
}
// H6 60380
Value f9912(double u_62123, Value K_62111, Value i_62112, double d_62114) { 
return add(add(({ const Value t135729 = get(K_62111, NM(78), SITE(92419)); ({ const Value t135730[] = {f9911(u_62123, i_62112, d_62114), Value(f9910(u_62123))}; invoke(t135729, NM(53), SITE(92420), t135730, uint32_t(2)); }); }), Value(1.2)), Value((2.6 * Jmax(0.0, std::sin((u_62123 * 21.0))))));
}
// snow 60491
Value w9924(const Call& c) { (void)c;     Value e_62184 = c[0]; 
return Value((less(get(e_62184, NM(332), SITE(92502)), Value(0.5), 1) && less(get(e_62184, NM(203), SITE(92503)), Value(0.6), 0)));
}
// function 62641
Value w10140(const Call& c) { (void)c;   const Value K_63070 = c.fn->held_()[0]; const Value z_63072 = c.fn->held_()[1];  Value X_63078 = c[0]; 
return ({ const Value t137508 = get(K_63070, NM(78), SITE(93479)); ({ const Value t137509[] = {X_63078, z_63072}; invoke(t137508, NM(53), SITE(93480), t137509, uint32_t(2)); }); });
}
// function 63632
Value w10239(const Call& c) { (void)c;   const Value k_63723 = c.fn->held_()[0];  Value q2_63729 = c[0]; 
return Value(equal(q2_63729, k_63723));
}
// function 64514
Value w10309(const Call& c) { Globals& G = *now_; (void)c;   const Value p_64022 = c.fn->held_()[0]; const Value T4_64021 = c.fn->held_()[1];  Value K3_64025 = c[0]; Value P15_64026 = c[1]; 
return ({ const Value t140165 = P15_64026; ({ const Value t140166[] = {Value(0.0), Value(8.0), Value(4.0), ({ const Value t140167[] = {K3_64025, Value((double(i32(num(({ Value t140168 = get(p_64022, NM(110), SITE(95142)); add(t140168, get(T4_64021, NM(236), SITE(95143))); }))) & i32(7.0)) + 2.0)), Value(34.0)}; call(G.hue2_1976, undefined, t140167, uint32_t(3)); }), Value(0.16)}; invoke(t140165, NM(259), SITE(95144), t140166, uint32_t(5)); }); });
}
// typeOf 64517
Value w10311(const Call& c) { (void)c;     Value K_64028 = c[0]; Value t_64029 = c[1]; 
return get(({ const Value t140172 = get(K_64028, NM(119), SITE(95153)); ({ const Value t140173[] = {Value((num(({ Value t140174 = get(t_64029, NM(77), SITE(95154)); add(t140174, get(t_64029, NM(75), SITE(95155))); })) / 2.0))}; invoke(t140172, NM(87), SITE(95156), t140173, uint32_t(1)); }); }), NM(89), SITE(95157));
}
// function 64720
Value w10322(const Call& c) { Globals& G = *now_; (void)c;     const Value t140222 = listOf(c[0]); Value k_64063 = element(t140222, 0.0); Value f3_64064 = element(t140222, 1.0); 
return listed({k_64063, (truthy(({ const Value t140225 = G.FLOAT2_1999; ({ const Value t140226[] = {k_64063}; invoke(t140225, NM(277), SITE(95197), t140226, uint32_t(1)); }); })) ? f3_64064 : ({ const Value t140223 = global(NM(50), SITE(95195)); ({ const Value t140224[] = {Value(function(w10323, "", 3, {f3_64064}, 2)), made(SHAPE(845), {f3_64064})}; invoke(t140223, NM(427), SITE(95196), t140224, uint32_t(2)); }); }))});
}
// rim 65260
Value w10355(const Call& c) { Globals& G = *now_; (void)c;     Value X_64121 = c[0]; Value z_64122 = c[1]; Value base10_64123 = c[2]; Value k_64124 = c[3]; Value sd_64125 = c[4]; 
if (less(z_64122, Value(55.0), 0)) {
return base10_64123;
}
Value e_64126 = ({ const Value t140299[] = {sd_64125, X_64121}; call(G.edge3_2020, undefined, t140299, uint32_t(2)); }); Value top2_64127 = (less(z_64122, Value(300.0), 0) ? base10_64123 : Value((num(base10_64123) - 3.0))); double low9_64128 = (G.RIM2_2013 - num(top2_64127));
if (less(z_64122, e_64126, 0)) {
return Value(({ Value t140304 = add(base10_64123, Value(({ double t140301 = (0.4 + (0.012 * (num(z_64122) - 53.0))); (t140301 * num(({ const Value t140300[] = {sd_64125, k_64124, Value((num(X_64121) / 60.0))}; call(G.noise_227, undefined, t140300, uint32_t(3)); }))); }))); (num(t140304) - ({ double t140303 = (num(z_64122) * 0.055); (t140303 * num(({ const Value t140302[] = {Value((num(z_64122) - num(e_64126))), Value((-34.0)), Value(0.0)}; call(G.ease_225, undefined, t140302, uint32_t(3)); }))); })); }));
}
if (less(z_64122, Value(5000.0), 0)) {
{
double at14_64129 = (less(z_64122, Value(100.0), 0) ? 0.0 : (less(z_64122, Value(1000.0), 0) ? 1.0 : 2.0)); double w_64130 = ((num(z_64122) * num(element(listed({Value(0.6), Value(0.8), Value(0.7)}), at14_64129))) + 220.0); double q2_64131 = ({ double t140309 = ({ double t140307 = (Jpow(num(({ const Value t140305[] = {sd_64125, add(Value(1964.0), k_64124), Value((num(X_64121) / w_64130))}; call(G.ridge3_2018, undefined, t140305, uint32_t(3)); })), 1.5) * 0.8); (t140307 + (0.24 * num(({ const Value t140306[] = {sd_64125, add(Value(1970.0), k_64124), Value((num(X_64121) / (w_64130 * 0.3)))}; call(G.ridge3_2018, undefined, t140306, uint32_t(3)); })))); }); (t140309 + (0.05 * num(({ const Value t140308[] = {sd_64125, add(Value(1975.0), k_64124), Value((num(X_64121) / (w_64130 * 0.08)))}; call(G.noise_227, undefined, t140308, uint32_t(3)); })))); }); double u_64132 = (less(z_64122, Value(100.0), 0) ? (-0.4) : (less(z_64122, Value(1000.0), 0) ? ((-0.5) + (1.62 * q2_64131)) : (less(z_64122, Value(2000.0), 0) ? (0.1 + (0.95 * q2_64131)) : (0.28 + (0.72 * q2_64131)))));
return Value(((num(({ const Value t140310[] = {Value(u_64132)}; call(G.strat_2017, undefined, t140310, uint32_t(1)); })) - low9_64128) - ((u_64132 >= 0.925) ? 0.0 : 10.0)));
}
}
if (less(z_64122, Value(9000.0), 0)) {
{
double q2_64133 = ({ double t140315 = ({ double t140313 = (Jpow(num(({ const Value t140311[] = {sd_64125, Value(1980.0), Value((num(X_64121) / 3300.0))}; call(G.ridge3_2018, undefined, t140311, uint32_t(3)); })), 1.4) * 0.62); (t140313 + (0.34 * num(({ const Value t140312[] = {sd_64125, Value(1981.0), Value((num(X_64121) / 1250.0))}; call(G.ridge3_2018, undefined, t140312, uint32_t(3)); })))); }); (t140315 + (0.1 * num(({ const Value t140314[] = {sd_64125, Value(1982.0), Value((num(X_64121) / 420.0))}; call(G.ridge3_2018, undefined, t140314, uint32_t(3)); })))); });
return ({ const Value t140316[] = {Value((0.12 + (0.82 * q2_64133)))}; call(G.strat_2017, undefined, t140316, uint32_t(1)); });
}
}
if (less(z_64122, Value(20000.0), 0)) {
{
double q2_64134 = (0.5 + (0.5 * num(({ const Value t140317[] = {sd_64125, Value(1983.0), Value((num(X_64121) / 5200.0))}; call(G.noise_227, undefined, t140317, uint32_t(3)); })))); double g_64135 = ({ double t140320 = (num(({ const Value t140318[] = {sd_64125, Value(1984.0), Value((num(X_64121) / 1700.0))}; call(G.ridge3_2018, undefined, t140318, uint32_t(3)); })) * 0.5); (t140320 + (0.5 * num(({ const Value t140319[] = {sd_64125, Value(1985.0), Value((num(X_64121) / 620.0))}; call(G.ridge3_2018, undefined, t140319, uint32_t(3)); })))); });
return ({ Value t140323 = ({ const Value t140321[] = {Value(((0.74 + (0.42 * q2_64134)) - (0.3 * (1.0 - g_64135))))}; call(G.strat_2017, undefined, t140321, uint32_t(1)); }); add(t140323, ({ const Value t140322[] = {z_64122}; call(G.dip_2019, undefined, t140322, uint32_t(1)); })); });
}
}
return Value(({ double t140327 = ({ double t140325 = (G.RIM2_2013 + 262.0); (t140325 + (40.0 * num(({ const Value t140324[] = {sd_64125, Value(1986.0), Value((num(X_64121) / 16000.0))}; call(G.noise_227, undefined, t140324, uint32_t(3)); })))); }); (t140327 + (12.0 * num(({ const Value t140326[] = {sd_64125, Value(1987.0), Value((num(X_64121) / 3000.0))}; call(G.noise_227, undefined, t140326, uint32_t(3)); })))); }));
}
// river 65278
Value w10356(const Call& c) { Globals& G = *now_; (void)c;     Value X_64136 = c[0]; Value z_64137 = c[1]; Value base10_64138 = c[2]; Value k_64139 = c[3]; Value sd_64140 = c[4]; 
if (less(z_64137, Value(50.0), 0)) {
return base10_64138;
}
Value B12_64141 = ({ const Value t140328[] = {sd_64140, X_64136}; call(G.BANK4_2022, undefined, t140328, uint32_t(2)); });
if (less(z_64137, Value(60.0), 0)) {
return Value(({ double t140330 = (G.RIVER_2014 + 2.2); (t140330 + (0.5 * num(({ const Value t140329[] = {sd_64140, k_64139, Value((num(X_64136) / 30.0))}; call(G.noise_227, undefined, t140329, uint32_t(3)); })))); }));
}
if (less(z_64137, Value(72.0), 0)) {
return Value((G.RIVER_2014 + 0.7));
}
if (less(z_64137, B12_64141, 0)) {
return Value((G.RIVER_2014 - 3.0));
}
if (less(z_64137, Value(300.0), 0)) {
{
Value on13_64146 = ({ const Value t140331[] = {Value((num(z_64137) - num(B12_64141))), Value(0.0), Value(24.0)}; call(G.ease_225, undefined, t140331, uint32_t(3)); });
return Value(({ double t140335 = ({ double t140332 = (G.RIVER_2014 - 3.0); (t140332 + (6.0 * num(on13_64146))); }); (t140335 + (({ double t140334 = ((5.0 * (num(z_64137) - num(B12_64141))) / 40.0); (t140334 + (5.0 * num(({ const Value t140333[] = {sd_64140, k_64139, Value((num(X_64136) / 120.0))}; call(G.noise_227, undefined, t140333, uint32_t(3)); })))); }) * num(on13_64146))); }));
}
}
if (less(z_64137, Value(600.0), 0)) {
{
double q3_64147 = ({ double t140338 = (num(({ const Value t140336[] = {sd_64140, Value(1990.0), Value((num(X_64136) / 380.0))}; call(G.ridge3_2018, undefined, t140336, uint32_t(3)); })) * 0.7); (t140338 + (0.3 * num(({ const Value t140337[] = {sd_64140, Value(1991.0), Value((num(X_64136) / 110.0))}; call(G.ridge3_2018, undefined, t140337, uint32_t(3)); })))); });
return Value(({ double t140340 = (G.RIVER_2014 + 8.0); (t140340 + (100.0 * num(({ const Value t140339[] = {Value(q3_64147), Value(0.45), Value(0.95)}; call(G.ease_225, undefined, t140339, uint32_t(3)); })))); }));
}
}
double w_64142 = ((num(z_64137) * 0.5) + 260.0); double q2_64143 = ({ double t140345 = ({ double t140343 = (num(({ const Value t140341[] = {sd_64140, add(Value(1992.0), k_64139), Value((num(X_64136) / w_64142))}; call(G.ridge3_2018, undefined, t140341, uint32_t(3)); })) * 0.62); (t140343 + (0.34 * num(({ const Value t140342[] = {sd_64140, add(Value(1994.0), k_64139), Value((num(X_64136) / (w_64142 * 0.36)))}; call(G.ridge3_2018, undefined, t140342, uint32_t(3)); })))); }); (t140345 + (0.08 * num(({ const Value t140344[] = {sd_64140, add(Value(1996.0), k_64139), Value((num(X_64136) / (w_64142 * 0.1)))}; call(G.noise_227, undefined, t140344, uint32_t(3)); })))); }); const Value t140346 = listOf((less(z_64137, Value(1200.0), 0) ? listed({Value(0.06), Value(0.5)}) : (less(z_64137, Value(2400.0), 0) ? listed({Value(0.14), Value(0.72)}) : (less(z_64137, Value(5000.0), 0) ? listed({Value(0.26), Value(0.8)}) : (less(z_64137, Value(9000.0), 0) ? listed({Value(0.46), Value(0.7)}) : listed({Value(0.7), Value(0.5)})))))); Value lo_64144 = element(t140346, 0.0); Value up6_64145 = element(t140346, 1.0);
return ({ Value t140349 = ({ const Value t140347[] = {add(lo_64144, Value((num(up6_64145) * q2_64143)))}; call(G.strat_2017, undefined, t140347, uint32_t(1)); }); add(t140349, ({ const Value t140348[] = {z_64137}; call(G.dip_2019, undefined, t140348, uint32_t(1)); })); });
}
// marina 66401
Value w10451(const Call& c) { Globals& G = *now_; (void)c;     Value K_64678 = c[0]; Value i_64679 = c[1]; Value T4_64680 = c[2]; 
Value o_64681 = ({ const Value t141674[] = {K_64678, i_64679, T4_64680, Value(0.0), Value(1.0)}; call(G.afloat2_1770, undefined, t141674, uint32_t(5)); });
if (!truthy(o_64681)) {
return undefined;
}
Value P14_64682 = ({ const Value t141675[] = {K_64678, get(o_64681, NM(830), SITE(96056)), made(SHAPE(807), {Value(Jmax(1.0, (2.6 / num(get(o_64681, NM(235), SITE(96057))))))})}; call(G.kit3_2042, undefined, t141675, uint32_t(3)); });
(void)({ const Value t141676 = P14_64682; ({ const Value t141677[] = {Value((-46.0)), Value((-0.1)), Value(92.0), Value(0.55), listed({Value(186.0), Value(176.0), Value(158.0)})}; invoke(t141676, NM(82), SITE(96058), t141677, uint32_t(5)); }); });
{ double e_64683 = 0.0;
for (; (e_64683 < 3.0); (e_64683 = (e_64683 + 1.0))) {
{
double a2_64684 = ((-44.0) + (e_64683 * 19.0));
(void)({ const Value t141679 = P14_64682; ({ const Value t141680[] = {({ const Value t141681 = listed({Value(0.0), Value(5.6), Value(11.2), Value(16.8)}); ({ const Value t141682[] = {Value(function(w10452, "", 1, {Value(a2_64684)}, 2))}; invoke(t141681, NM(16), SITE(96059), t141682, uint32_t(1)); }); }), get(P14_64682, NM(239), SITE(96060)), Value(1.0)}; invoke(t141679, NM(246), SITE(96061), t141680, uint32_t(3)); }); });
(void)({ const Value t141683 = P14_64682; ({ const Value t141684[] = {listed({listed({Value((a2_64684 - 1.0)), Value(4.0)}), listed({Value((a2_64684 + 8.4)), Value(5.2)}), listed({Value((a2_64684 + 17.8)), Value(4.0)}), listed({Value((a2_64684 + 17.8)), Value(3.6)}), listed({Value((a2_64684 - 1.0)), Value(3.6)})}), ({ const Value t141685 = P14_64682; ({ const Value t141686[] = {listed({Value(202.0), Value(206.0), Value(206.0)})}; invoke(t141685, NM(249), SITE(96062), t141686, uint32_t(1)); }); })}; invoke(t141683, NM(245), SITE(96063), t141684, uint32_t(2)); }); });
{ double q2_64686 = 0.0;
for (; (q2_64686 < 3.0); (q2_64686 = (q2_64686 + 1.0))) {
{
double b_64687 = ((a2_64684 + 0.6) + (q2_64686 * 5.7)); double h4_64688 = (0.9 + (0.3 * num(({ const Value t141688[] = {get(i_64679, NM(106), SITE(96064)), Value(e_64683), Value(q2_64686)}; call(G.hash_226, undefined, t141688, uint32_t(3)); }))));
(void)({ const Value t141689 = P14_64682; ({ const Value t141690[] = {listed({listed({Value(b_64687), Value(0.1)}), listed({Value((b_64687 - 0.2)), Value(h4_64688)}), listed({Value((b_64687 + 3.4)), Value(h4_64688)}), listed({Value((b_64687 + 4.8)), Value(0.8)}), listed({Value((b_64687 + 4.2)), Value(0.1)})}), listed({Value(236.0), Value(236.0), Value(232.0)})}; invoke(t141689, NM(245), SITE(96065), t141690, uint32_t(2)); }); });
(void)({ const Value t141691 = P14_64682; ({ const Value t141692[] = {listed({listed({Value((b_64687 + 0.9)), Value(h4_64688)}), listed({Value((b_64687 + 1.3)), Value((h4_64688 + 0.8))}), listed({Value((b_64687 + 2.8)), Value((h4_64688 + 0.7))}), listed({Value((b_64687 + 3.4)), Value(h4_64688)})}), listed({Value(70.0), Value(96.0), Value(116.0)})}; invoke(t141691, NM(245), SITE(96066), t141692, uint32_t(2)); }); });
}
} }
}
} }
(void)({ const Value t141693 = P14_64682; ({ const Value t141694[] = {Value(17.0), Value(0.4), Value(15.0), Value(3.4), listed({Value(222.0), Value(206.0), Value(176.0)})}; invoke(t141693, NM(82), SITE(96067), t141694, uint32_t(5)); }); });
(void)({ const Value t141695 = P14_64682; ({ const Value t141696[] = {Value(16.4), Value(3.8), Value(16.2), Value(0.5), listed({Value(70.0), Value(120.0), Value(140.0)})}; invoke(t141695, NM(82), SITE(96068), t141696, uint32_t(5)); }); });
(void)({ const Value t141697 = P14_64682; ({ const Value t141698[] = {Value(18.0), Value(1.2), Value(4.0), Value(1.0), Value(3.5), Value(0.0), Value(2.6), Value(1.7), get(i_64679, NM(106), SITE(96069)), made(SHAPE(432), {Value(0.9)})}; invoke(t141697, NM(254), SITE(96070), t141698, uint32_t(10)); }); });
(void)({ const Value t141699 = P14_64682; ({ const Value t141700[] = {TX(7779), Value(24.5), Value(4.5), Value(1.0), listed({Value(70.0), Value(60.0), Value(56.0)})}; invoke(t141699, NM(37), SITE(96071), t141700, uint32_t(5)); }); });
{ double e_64689 = 0.0;
for (; (e_64689 < 6.0); (e_64689 = (e_64689 + 1.0))) {
(void)({ const Value t141702 = P14_64682; ({ const Value t141703[] = {Value((17.0 + (e_64689 * 2.7))), Value(3.9), Value(1.7), listed({Value(255.0), Value(220.0), Value(150.0)})}; invoke(t141702, NM(257), SITE(96072), t141703, uint32_t(4)); }); });
} }
for (Walk t141704(listed({Value(36.0), Value(41.0)})); t141704.next();) { Value a2_64690 = t141704.now();
(void)({ const Value t141705 = P14_64682; ({ const Value t141706[] = {listed({listed({listed({a2_64690, Value(0.0)}), listed({a2_64690, Value(11.0)})}), listed({listed({a2_64690, Value(2.0)}), listed({add(a2_64690, Value(3.4)), Value(2.0)})})}), listed({Value(206.0), Value(206.0), Value(200.0)}), Value(1.0)}; invoke(t141705, NM(246), SITE(96073), t141706, uint32_t(3)); }); });
}
(void)({ const Value t141707 = P14_64682; ({ const Value t141708[] = {listed({listed({Value(34.6), Value(0.0)}), listed({Value(34.0), Value(1.0)}), listed({Value(39.0), Value(1.0)}), listed({Value(39.6), Value(0.1)})}), listed({Value(70.0), Value(96.0), Value(140.0)})}; invoke(t141707, NM(245), SITE(96074), t141708, uint32_t(2)); }); });
(void)({ const Value t141709 = P14_64682; ({ const Value t141710[] = {listed({listed({Value(40.0), Value(0.0)}), listed({Value(39.6), Value(1.0)}), listed({Value(44.4), Value(1.0)}), listed({Value(45.0), Value(0.1)})}), listed({Value(236.0), Value(236.0), Value(232.0)})}; invoke(t141709, NM(245), SITE(96075), t141710, uint32_t(2)); }); });
(void)({ const Value t141711[] = {K_64678, P14_64682, Value((-46.0)), Value(46.0), Value(1.6)}; call(G.mirror_405, undefined, t141711, uint32_t(5)); });
(void)({ const double t141712 = 1.0; set(get(K_64678, NM(128), SITE(96076)), NM(45), Value(t141712), SITE(96077)); t141712; });
return undefined;
}
// bearbin 67949
Value w10620(const Call& c) { (void)c;     Value K_65660 = c[0]; Value q2_65661 = c[1]; Value T4_65662 = c[2]; 
Value P14_65663 = f126(K_65660, T4_65662, undefined);
(void)({ const Value t144243 = P14_65663; ({ const Value t144244[] = {Value((-1.0)), Value(0.0), Value(2.0), Value(1.4), listed({Value(110.0), Value(84.0), Value(64.0)})}; invoke(t144243, NM(82), SITE(97655), t144244, uint32_t(5)); }); });
(void)({ const Value t144245 = P14_65663; ({ const Value t144246[] = {Value((-1.1)), Value(1.4), Value(2.2), Value(0.14), listed({Value(88.0), Value(68.0), Value(54.0)})}; invoke(t144245, NM(82), SITE(97656), t144246, uint32_t(5)); }); });
(void)({ const Value t144247 = P14_65663; ({ const Value t144248[] = {TX(7843), Value((-0.3)), Value(0.72), Value(0.44), listed({Value(236.0), Value(206.0), Value(110.0)})}; invoke(t144247, NM(37), SITE(97657), t144248, uint32_t(5)); }); });
(void)({ const Value t144249 = P14_65663; ({ const Value t144250[] = {listed({listed({listed({Value((-1.0)), Value(0.5)}), listed({Value(1.0), Value(0.5)})})}), listed({Value(88.0), Value(68.0), Value(54.0)}), Value(1.0)}; invoke(t144249, NM(246), SITE(97658), t144250, uint32_t(3)); }); });
{ double e_65664 = 0.0;
for (; (e_65664 < 3.0); (e_65664 = (e_65664 + 1.0))) {
(void)({ const Value t144252 = P14_65663; ({ const Value t144253[] = {listed({listed({listed({Value((0.5 + (e_65664 * 0.13))), Value(1.2)}), listed({Value((0.42 + (e_65664 * 0.13))), Value(0.6)})})}), listed({Value(190.0), Value(160.0), Value(130.0)}), Value(0.8)}; invoke(t144252, NM(246), SITE(97659), t144253, uint32_t(3)); }); });
} }
return undefined;
}
// jetwatchers 67993
Value w10626(const Call& c) { Globals& G = *now_; (void)c;     Value K_65685 = c[0]; Value q2_65686 = c[1]; Value T4_65687 = c[2]; 
Value P14_65688 = f126(K_65685, T4_65687, undefined);
(void)({ const Value t144295[] = {K_65685, q2_65686, Value((-5.0)), TX(312), Value(7.0), TX(7780)}; call(G.lying2_2073, undefined, t144295, uint32_t(6)); });
(void)({ const Value t144296 = P14_65688; ({ const Value t144297[] = {listed({listed({listed({Value(1.4), Value(0.0)}), listed({Value(1.9), Value(1.4)}), listed({Value(2.4), Value(0.0)})})}), get(P14_65688, NM(239), SITE(97682)), Value(1.0)}; invoke(t144296, NM(246), SITE(97683), t144297, uint32_t(3)); }); });
(void)({ const Value t144298 = P14_65688; ({ const Value t144299[] = {Value(1.5), Value(1.4), Value(2.7), Value(1.75), Value(0.2), listed({Value(50.0), Value(50.0), Value(54.0)})}; invoke(t144298, NM(247), SITE(97684), t144299, uint32_t(6)); }); });
(void)({ const Value t144300[] = {K_65685, q2_65686, Value(0.8), made(SHAPE(1656), {Value(1.0), TX(625), Value(1.0)})}; call(G.one4_2068, undefined, t144300, uint32_t(4)); });
(void)({ const Value t144301[] = {K_65685, q2_65686, Value(3.6), made(SHAPE(187), {Value(1.0), TX(624)}), Value(1.0)}; call(G.one4_2068, undefined, t144301, uint32_t(5)); });
(void)({ const Value t144302[] = {K_65685, q2_65686, Value(5.0), made(SHAPE(1288), {Value(1.0), TX(866)}), Value(2.0)}; call(G.one4_2068, undefined, t144302, uint32_t(5)); });
return undefined;
}
// charcoal 70623
Value w10916(const Call& c) { Globals& G = *now_; (void)c;     Value K_67134 = c[0]; Value q2_67135 = c[1]; Value T4_67136 = c[2]; 
Value P14_67137 = ({ const Value t147510[] = {K_67134, q2_67135, T4_67136}; call(G.straight2_2161, undefined, t147510, uint32_t(3)); });
{ double e_67138 = 0.0;
for (; (e_67138 < 5.0); (e_67138 = (e_67138 + 1.0))) {
{
double a2_67139 = ((-1.8) + (e_67138 * 0.8)); double h4_67140 = (1.0 + (0.2 * num(({ const Value t147512 = T4_67136; ({ const Value t147513[] = {Value((e_67138 + 5.0))}; invoke(t147512, NM(126), SITE(99527), t147513, uint32_t(1)); }); }))));
(void)({ const Value t147514 = P14_67137; ({ const Value t147515[] = {listed({listed({Value((a2_67139 - 0.3)), Value(0.0)}), listed({Value((a2_67139 - 0.34)), Value((h4_67140 * 0.7))}), listed({Value((a2_67139 - 0.2)), Value(h4_67140)}), listed({Value((a2_67139 + 0.2)), Value(h4_67140)}), listed({Value((a2_67139 + 0.34)), Value((h4_67140 * 0.7))}), listed({Value((a2_67139 + 0.3)), Value(0.0)})}), ({ const Value t147516 = T4_67136; ({ const Value t147517[] = {listed({Value(222.0), Value(214.0), Value(196.0)})}; invoke(t147516, NM(161), SITE(99528), t147517, uint32_t(1)); }); })}; invoke(t147514, NM(245), SITE(99529), t147515, uint32_t(2)); }); });
(void)({ const Value t147518 = P14_67137; ({ const Value t147519[] = {listed({listed({Value((a2_67139 - 0.2)), Value(h4_67140)}), listed({Value((a2_67139 - 0.1)), Value((h4_67140 + 0.2))}), listed({Value((a2_67139 + 0.12)), Value((h4_67140 + 0.2))}), listed({Value((a2_67139 + 0.2)), Value(h4_67140)})}), ({ const Value t147520 = T4_67136; ({ const Value t147521[] = {listed({Value(46.0), Value(44.0), Value(44.0)})}; invoke(t147520, NM(161), SITE(99530), t147521, uint32_t(1)); }); })}; invoke(t147518, NM(245), SITE(99531), t147519, uint32_t(2)); }); });
}
} }
(void)({ const Value t147522[] = {K_67134, ({ const Value t147523[] = {K_67134, get(q2_67135, NM(110), SITE(99532)), Value((-1.3))}; call(G.day10_2144, undefined, t147523, uint32_t(3)); }), Value(function(w10917, "", 0, {K_67134, q2_67135}, 2))}; call(G.show_2146, undefined, t147522, uint32_t(3)); });
return undefined;
}
// function 71586
Value w11021(const Call& c) { (void)c;     Value a2_67762 = c[0]; 
return listed({listed({a2_67762, Value(0.4)}), listed({add(a2_67762, Value(0.4)), Value(4.6)})});
}
// function 72315
Value w11077(const Call& c) { (void)c;   const Value P14_67961 = c.fn->held_()[0]; const Value S37_67960 = c.fn->held_()[1]; const Value mat5_67962 = c.fn->held_()[2];   

{ double e_67969 = 0.0;
for (; (e_67969 < 4.0); (e_67969 = (e_67969 + 1.0))) {
(void)({ double t150050 = ((-1.2) + (e_67969 * 0.8)); f11078(t150050, 1.2, 0.95, ((e_67969 == 1.0) ? listed({Value(226.0), Value(190.0), Value(72.0)}) : listed({Value(124.0), Value(152.0), Value(72.0)})), P14_67961, S37_67960, mat5_67962); });
} }
{ double e_67970 = 0.0;
for (; (e_67970 < 5.0); (e_67970 = (e_67970 + 1.0))) {
(void)({ double t150052 = ((-1.7) + (e_67970 * 0.82)); f11078(t150052, 0.3, 1.05, listed({Value((116.0 + (14.0 * double(i32(e_67970) & i32(1.0))))), Value(148.0), Value(70.0)}), P14_67961, S37_67960, mat5_67962); });
} }
return undefined;
}
// function 72352
Value w11084(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_67979 = c.fn->held_()[0];   
(void)f2678(S37_67979, 0.0, 2.22, 3.8, 6.0, G.KITENGE_2217, 0.86);
(void)f2678(S37_67979, 0.0, 1.28, 3.8, 7.0, ({ const Value t150112 = ({ const Value t150111 = G.KITENGE_2217; invoke(t150111, NM(211), SITE(101263), nullptr, uint32_t(0)); }); invoke(t150112, NM(201), SITE(101264), nullptr, uint32_t(0)); }), 0.8);
return undefined;
}
// function 72440
Value w11097(const Call& c) { (void)c;     Value v_68029 = c[0]; 
return Value((num(v_68029) * 0.8));
}
// near6 72798
Value w11139(const Call& c) { (void)c;     Value K_68162 = c[0]; 
return Value(function(w11140, "", 1, {K_68162}, 2));
}
// palm3 72960
Value w11167(const Call& c) { Globals& G = *now_; (void)c;     Value s2_68307 = c[0]; 
double bend3_68308 = ((num(({ const Value t150933[] = {s2_68307, Value(1.0)}; call(G.hash_226, undefined, t150933, uint32_t(2)); })) - 0.5) * 0.5); Value m3_68309 = Value(array()); double n3_68311 = 7.0; Value bark2_68312 = Value(array());
{ double i_68316 = 0.0;
for (; (i_68316 <= n3_68311); (i_68316 = (i_68316 + 1.0))) {
(void)({ const Value t150935 = bark2_68312; ({ const Value t150936[] = {listed({Value(({ double t150937 = f11168((i_68316 / n3_68311), bend3_68308); (t150937 - (truthy(i_68316) ? 0.011 : 0.02)); })), Value(((i_68316 / n3_68311) * 0.8))})}; invoke(t150935, NM(2), SITE(101758), t150936, uint32_t(1)); }); });
} }
{ double i_68317 = n3_68311;
for (; (i_68317 >= 0.0); (i_68317 = (i_68317 - 1.0))) {
(void)({ const Value t150939 = bark2_68312; ({ const Value t150940[] = {listed({Value(({ double t150941 = f11168((i_68317 / n3_68311), bend3_68308); (t150941 + (truthy(i_68317) ? 0.011 : 0.02)); })), Value(((i_68317 / n3_68311) * 0.8))})}; invoke(t150939, NM(2), SITE(101759), t150940, uint32_t(1)); }); });
} }
(void)({ const Value t150942 = m3_68309; ({ const Value t150943[] = {bark2_68312}; invoke(t150942, NM(2), SITE(101760), t150943, uint32_t(1)); }); });
double k_68313 = (9.0 + double(i32((num(({ const Value t150944[] = {s2_68307, Value(2.0)}; call(G.hash_226, undefined, t150944, uint32_t(2)); })) * 3.0)) | i32(0.0)));
{ double i_68318 = 0.0;
for (; (i_68318 < k_68313); (i_68318 = (i_68318 + 1.0))) {
{
double u_68319 = (i_68318 / (k_68313 - 1.0)); Value a2_68320 = ({ Value t150948 = ({ const Value t150946[] = {Value((-0.35)), Value((M_PI + 0.35)), Value(u_68319)}; call(G.mix3_223, undefined, t150946, uint32_t(3)); }); add(t150948, Value((0.14 * (num(({ const Value t150947[] = {s2_68307, Value(i_68318), Value(3.0)}; call(G.hash_226, undefined, t150947, uint32_t(3)); })) - 0.5)))); });
(void)({ const Value t150949 = m3_68309; ({ const Value t150950[] = {({ const Value t150951[] = {Value(f11168(1.0, bend3_68308)), Value(0.8), a2_68320, Value((0.27 + (0.06 * num(({ const Value t150952[] = {s2_68307, Value(i_68318), Value(4.0)}; call(G.hash_226, undefined, t150952, uint32_t(3)); }))))), Value((0.1 + (0.1 * std::fabs(std::cos(num(a2_68320)))))), Value(0.035)}; call(G.frond_2256, undefined, t150951, uint32_t(6)); })}; invoke(t150949, NM(2), SITE(101761), t150950, uint32_t(1)); }); });
}
} }
{ double e_68321 = 0.0;
for (; (e_68321 < 3.0); (e_68321 = (e_68321 + 1.0))) {
(void)({ const Value t150954 = m3_68309; ({ const Value t150955[] = {({ const Value t150956[] = {add(s2_68307, Value(e_68321)), Value(({ double t150957 = f11168(1.0, bend3_68308); (t150957 + ((e_68321 - 1.0) * 0.025)); })), Value(0.775), Value(0.018), Value(0.02), Value(6.0)}; call(G.blob2_2255, undefined, t150956, uint32_t(6)); })}; invoke(t150954, NM(2), SITE(101762), t150955, uint32_t(1)); }); });
} }
Value g_68314 = ({ const Value t150958[] = {m3_68309}; call(G.many3_2251, undefined, t150958, uint32_t(1)); });
(void)({ const Value t150959 = bark2_68312; set(g_68314, NM(209), t150959, SITE(101763)); t150959; });
(void)({ const double t150960 = 14.0; set(g_68314, NM(1420), Value(t150960), SITE(101764)); t150960; });
(void)({ const Value t150961 = listed({listed({Value(((bend3_68308 * 0.1) - 0.02)), Value(0.0)}), listed({Value((f11168(1.0, bend3_68308) - 0.02)), Value(0.72)}), listed({Value((f11168(1.0, bend3_68308) - 0.24)), Value(0.68)}), listed({Value((f11168(1.0, bend3_68308) - 0.2)), Value(0.86)}), listed({Value(f11168(1.0, bend3_68308)), Value(1.0)}), listed({Value((f11168(1.0, bend3_68308) + 0.2)), Value(0.88)}), listed({Value((f11168(1.0, bend3_68308) + 0.25)), Value(0.7)}), listed({Value((f11168(1.0, bend3_68308) + 0.02)), Value(0.74)}), listed({Value(0.02), Value(0.0)})}); set(g_68314, NM(337), t150961, SITE(101765)); t150961; });
return g_68314;
}
// kilns 73976
Value w11215(const Call& c) { Globals& G = *now_; (void)c;     Value K_68611 = c[0]; Value i_68612 = c[1]; Value T4_68613 = c[2]; 
const Value t151649 = T4_68613; needObject(t151649); Value r_68614 = get(t151649, NM(126), SITE(102172)); Value P14_68615 = ({ const Value t151650[] = {K_68611, get(T4_68613, NM(83), SITE(102173)), add(get(T4_68613, NM(8), SITE(102174)), Value(1.0)), get(T4_68613, NM(235), SITE(102175)), get(T4_68613, NM(48), SITE(102176))}; call(G.pen5_2241, undefined, t151650, uint32_t(5)); }); const Value t151651 = K_68611; needObject(t151651); Value c2_68616 = get(t151651, NM(128), SITE(102177)); Value time_68617 = get(t151651, NM(123), SITE(102178)); double n3_68618 = (3.0 + double(i32((num(({ const Value t151652[] = {Value(1.0)}; call(r_68614, undefined, t151652, uint32_t(1)); })) * 3.0)) | i32(0.0)));
(void)({ const double t151653 = 0.9; set(c2_68616, NM(162), Value(t151653), SITE(102179)); t151653; });
(void)({ const Value t151654 = P14_68615; ({ const Value t151655[] = {Value((((-n3_68618) * 6.0) - 12.0)), Value(0.0), Value(12.0), Value(3.0), ({ const Value t151656 = T4_68613; ({ const Value t151657[] = {listed({Value(130.0), Value(110.0), Value(92.0)})}; invoke(t151656, NM(240), SITE(102180), t151657, uint32_t(1)); }); })}; invoke(t151654, NM(82), SITE(102181), t151655, uint32_t(5)); }); });
(void)({ const Value t151658 = P14_68615; ({ const Value t151659[] = {listed({listed({Value((((-n3_68618) * 6.0) - 13.4)), Value(2.8)}), listed({Value((((-n3_68618) * 6.0) - 6.0)), Value(6.6)}), listed({Value((((-n3_68618) * 6.0) + 1.4)), Value(2.8)})}), ({ const Value t151660 = T4_68613; ({ const Value t151661[] = {listed({Value(140.0), Value(92.0), Value(68.0)})}; invoke(t151660, NM(240), SITE(102182), t151661, uint32_t(1)); }); })}; invoke(t151658, NM(245), SITE(102183), t151659, uint32_t(2)); }); });
{ double j_68619 = 0.0;
for (; (j_68619 < n3_68618); (j_68619 = (j_68619 + 1.0))) {
{
double a2_68620 = (((j_68619 - (n3_68618 / 2.0)) * 10.0) + 6.0);
(void)({ const Value t151663 = P14_68615; ({ const Value t151664[] = {listed({listed({Value((a2_68620 - 4.0)), Value(0.0)}), listed({Value((a2_68620 - 4.6)), Value(6.0), Value((a2_68620 - 1.0)), Value(10.6)}), listed({Value((a2_68620 - 0.9)), Value(12.0)}), listed({Value((a2_68620 + 0.9)), Value(12.0)}), listed({Value((a2_68620 + 1.0)), Value(10.6)}), listed({Value((a2_68620 + 4.6)), Value(6.0), Value((a2_68620 + 4.0)), Value(0.0)})}), ({ const Value t151665 = T4_68613; ({ const Value t151666[] = {listed({Value(170.0), Value(98.0), Value(66.0)})}; invoke(t151665, NM(240), SITE(102184), t151666, uint32_t(1)); }); })}; invoke(t151663, NM(481), SITE(102185), t151664, uint32_t(2)); }); });
(void)({ const Value t151667 = P14_68615; ({ const Value t151668[] = {listed({listed({Value((a2_68620 - 1.0)), Value(0.0)}), listed({Value((a2_68620 - 1.0)), Value(2.2), Value(a2_68620), Value(2.3)}), listed({Value((a2_68620 + 1.0)), Value(2.2), Value((a2_68620 + 1.0)), Value(0.0)})}), ({ const Value t151669 = K_68611; ({ const Value t151670[] = {({ const Value t151671 = K_68611; ({ const Value t151672[] = {({ const Value t151673 = get(K_68611, NM(171), SITE(102186)); ({ const Value t151674[] = {listed({Value(54.0), Value(40.0), Value(36.0)})}; invoke(t151673, NM(267), SITE(102187), t151674, uint32_t(1)); }); }), listed({Value(255.0), Value(130.0), Value(50.0)}), Value((truthy(Jmod(j_68619, 2.0)) ? (0.9 * num(get(get(K_68611, NM(171), SITE(102188)), NM(203), SITE(102189)))) : 0.0))}; invoke(t151671, NM(234), SITE(102190), t151672, uint32_t(3)); }); })}; invoke(t151669, NM(233), SITE(102191), t151670, uint32_t(1)); }); })}; invoke(t151667, NM(481), SITE(102192), t151668, uint32_t(2)); }); });
if (less(get(T4_68613, NM(235), SITE(102193)), Value(1.6), 1)) {
(void)({ const Value t151675 = P14_68615; ({ const Value t151676[] = {({ const Value t151677 = listed({Value(2.6), Value(5.0), Value(7.4)}); ({ const Value t151678[] = {Value(function(w11216, "", 1, {Value(a2_68620)}, 2))}; invoke(t151677, NM(16), SITE(102194), t151678, uint32_t(1)); }); }), ({ const Value t151679 = K_68611; ({ const Value t151680[] = {G.BLACK11_2233, Value(0.22)}; invoke(t151679, NM(233), SITE(102195), t151680, uint32_t(2)); }); }), Value(0.7)}; invoke(t151675, NM(246), SITE(102196), t151676, uint32_t(3)); }); });
}
if ((Jmod(j_68619, 2.0) == 0.0)) {
{ double e_68622 = 0.0;
for (; (e_68622 < 6.0); (e_68622 = (e_68622 + 1.0))) {
{
Value u_68623 = ({ double t151682 = e_68622; f58(time_68617, 0.06, t151682, Value(6.0), Value((j_68619 * 0.2))); });
(void)({ Value t151690 = ({ const Value t151683 = P14_68615; ({ const Value t151684[] = {Value((a2_68620 + (num(u_68623) * 14.0)))}; invoke(t151683, NM(83), SITE(102197), t151684, uint32_t(1)); }); }); Value t151691 = ({ const Value t151685 = P14_68615; ({ const Value t151686[] = {Value((12.5 + (num(u_68623) * 13.0)))}; invoke(t151685, NM(241), SITE(102198), t151686, uint32_t(1)); }); }); double t151692 = ({ double t151687 = (0.7 + (num(u_68623) * 3.0)); (t151687 * num(get(T4_68613, NM(235), SITE(102199)))); }); Value t151693 = ({ const Value t151688 = K_68611; ({ const Value t151689[] = {get(get(K_68611, NM(171), SITE(102200)), NM(274), SITE(102201)), get(get(K_68611, NM(171), SITE(102202)), NM(48), SITE(102203)), Value(0.25)}; invoke(t151688, NM(234), SITE(102204), t151689, uint32_t(3)); }); }); double t151694 = (0.4 * (1.0 - num(u_68623))); f66(c2_68616, t151690, t151691, t151692, t151693, Value(t151694), Value(e_68622)); });
}
} }
}
if (truthy(({ const bool t151695 = less(get(get(K_68611, NM(171), SITE(102205)), NM(203), SITE(102206)), Value(0.01), 1); !t151695 ? Value(t151695) : Value(Jmod(j_68619, 2.0)); }))) {
(void)({ const Value t151696[] = {K_68611, ({ const Value t151697 = P14_68615; ({ const Value t151698[] = {Value(a2_68620)}; invoke(t151697, NM(83), SITE(102207), t151698, uint32_t(1)); }); }), ({ const Value t151699 = P14_68615; ({ const Value t151700[] = {Value(1.0)}; invoke(t151699, NM(241), SITE(102208), t151700, uint32_t(1)); }); }), Value((5.0 * num(get(T4_68613, NM(235), SITE(102209))))), listed({Value(255.0), Value(130.0), Value(50.0)}), Value((0.5 * num(get(get(K_68611, NM(171), SITE(102210)), NM(203), SITE(102211)))))}; call(G.glow2_2242, undefined, t151696, uint32_t(6)); });
}
}
} }
return undefined;
}
// hallgate 76273
Value w11347(const Call& c) { Globals& G = *now_; (void)c;     Value K_69707 = c[0]; Value i_69708 = c[1]; Value T4_69709 = c[2]; 
Value P14_69710 = ({ const Value t154950[] = {K_69707, i_69708, T4_69709}; call(G.PT_2314, undefined, t154950, uint32_t(3)); }); const Value t154951 = T4_69709; needObject(t154951); Value r_69711 = get(t154951, NM(126), SITE(104353)); Value wall4_69712 = ({ const Value t154952 = T4_69709; ({ const Value t154953[] = {({ Value t154955 = listed({listed({Value(214.0), Value(140.0), Value(112.0)}), listed({Value(222.0), Value(186.0), Value(104.0)}), listed({Value(196.0), Value(110.0), Value(88.0)})}); element(t154955, double(i32((num(({ const Value t154954[] = {Value(1.0)}; call(r_69711, undefined, t154954, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t154952, NM(240), SITE(104354), t154953, uint32_t(1)); }); }); Value green4_69713 = ({ const Value t154956 = T4_69709; ({ const Value t154957[] = {listed({Value(72.0), Value(124.0), Value(98.0)})}; invoke(t154956, NM(240), SITE(104355), t154957, uint32_t(1)); }); }); Value pale2_69714 = ({ const Value t154958 = T4_69709; ({ const Value t154959[] = {listed({Value(232.0), Value(222.0), Value(196.0)})}; invoke(t154958, NM(240), SITE(104356), t154959, uint32_t(1)); }); }); Value dk_69715 = ({ const Value t154960 = K_69707; ({ const Value t154961[] = {({ const Value t154962 = K_69707; ({ const Value t154963[] = {({ const Value t154964 = get(K_69707, NM(171), SITE(104357)); ({ const Value t154965[] = {listed({Value(54.0), Value(34.0), Value(30.0)})}; invoke(t154964, NM(267), SITE(104358), t154965, uint32_t(1)); }); }), G.WARM13_2309, Value((0.5 * num(get(get(K_69707, NM(171), SITE(104359)), NM(203), SITE(104360)))))}; invoke(t154962, NM(234), SITE(104361), t154963, uint32_t(3)); }); })}; invoke(t154960, NM(233), SITE(104362), t154961, uint32_t(1)); }); });
(void)({ const Value t154966 = P14_69710; ({ const Value t154967[] = {Value((-12.0)), Value(0.0), Value(24.0), Value(0.5), ({ const Value t154968 = T4_69709; ({ const Value t154969[] = {listed({Value(186.0), Value(178.0), Value(160.0)})}; invoke(t154968, NM(240), SITE(104363), t154969, uint32_t(1)); }); })}; invoke(t154966, NM(82), SITE(104364), t154967, uint32_t(5)); }); });
(void)({ const Value t154970 = P14_69710; ({ const Value t154971[] = {Value((-11.0)), Value(0.5), Value(22.0), Value(4.6), wall4_69712}; invoke(t154970, NM(82), SITE(104365), t154971, uint32_t(5)); }); });
(void)({ const Value t154972 = P14_69710; ({ const Value t154973[] = {Value((-4.4)), Value(0.5), Value(8.8), Value(6.8), wall4_69712}; invoke(t154972, NM(82), SITE(104366), t154973, uint32_t(5)); }); });
for (Walk t154974(listed({listed({Value((-7.4)), Value(1.4), Value(2.9)}), listed({Value(0.0), Value(2.0), Value(4.0)}), listed({Value(7.4), Value(1.4), Value(2.9)})})); t154974.next();) { const Value t154975 = listOf(t154974.now()); Value a2_69717 = element(t154975, 0.0); Value w_69718 = element(t154975, 1.0); Value h4_69719 = element(t154975, 2.0);
{
(void)({ const Value t154976 = P14_69710; ({ const Value t154977[] = {listed({listed({Value((num(a2_69717) - num(w_69718))), Value(0.5)}), listed({Value((num(a2_69717) - num(w_69718))), Value((num(h4_69719) - 0.8))}), listed({Value((num(a2_69717) - num(w_69718))), h4_69719, a2_69717, add(h4_69719, Value(0.1))}), listed({add(a2_69717, w_69718), h4_69719, add(a2_69717, w_69718), Value((num(h4_69719) - 0.8))}), listed({add(a2_69717, w_69718), Value(0.5)})}), dk_69715}; invoke(t154976, NM(481), SITE(104367), t154977, uint32_t(2)); }); });
(void)({ const Value t154978 = P14_69710; ({ const Value t154979[] = {listed({listed({Value(((num(a2_69717) - num(w_69718)) - 0.3)), Value(0.5)}), listed({Value(((num(a2_69717) - num(w_69718)) - 0.3)), Value((num(h4_69719) - 0.7))}), listed({Value(((num(a2_69717) - num(w_69718)) - 0.2)), add(h4_69719, Value(0.5)), a2_69717, add(h4_69719, Value(0.6))}), listed({add(add(a2_69717, w_69718), Value(0.2)), add(h4_69719, Value(0.5)), add(add(a2_69717, w_69718), Value(0.3)), Value((num(h4_69719) - 0.7))}), listed({add(add(a2_69717, w_69718), Value(0.3)), Value(0.5)})}), null, pale2_69714}; invoke(t154978, NM(481), SITE(104368), t154979, uint32_t(3)); }); });
}
}

(void)f11348((-7.6), 4.6, 5.3, 1.5, P14_69710, green4_69713, T4_69709);
(void)f11348(7.6, 4.6, 5.3, 1.5, P14_69710, green4_69713, T4_69709);
(void)f11348(0.0, 6.2, 7.5, 2.0, P14_69710, green4_69713, T4_69709);
(void)({ const Value t154980 = P14_69710; ({ const Value t154981[] = {Value((-2.6)), Value(5.2), Value(5.2), Value(1.2), ({ const Value t154982 = T4_69709; ({ const Value t154983[] = {listed({Value(150.0), Value(44.0), Value(38.0)})}; invoke(t154982, NM(240), SITE(104369), t154983, uint32_t(1)); }); })}; invoke(t154980, NM(82), SITE(104370), t154981, uint32_t(5)); }); });
(void)({ const Value t154984 = P14_69710; ({ const Value t154985[] = {Value((-2.2)), Value(5.4), Value(4.4), Value(0.8), ({ const Value t154986 = T4_69709; ({ const Value t154987[] = {listed({Value(226.0), Value(180.0), Value(78.0)})}; invoke(t154986, NM(240), SITE(104371), t154987, uint32_t(1)); }); }), Value(false)}; invoke(t154984, NM(82), SITE(104372), t154985, uint32_t(6)); }); });
for (Walk t154988(listed({Value((-3.4)), Value(3.4)})); t154988.next();) { Value a2_69725 = t154988.now();
(void)({ const Value t154989[] = {K_69707, P14_69710, a2_69725, Value(3.6), get(G.NEON3_2236, NM(1097), SITE(104373)), Value(0.5)}; call(G.silk_2332, undefined, t154989, uint32_t(6)); });
}
for (Walk t154990(listed({Value((-1.0)), Value(1.0)})); t154990.next();) { Value d_69726 = t154990.now();
{
(void)({ const Value t154991 = P14_69710; ({ const Value t154992[] = {({ const Value t154993[] = {add(get(i_69708, NM(106), SITE(104374)), d_69726), Value((num(d_69726) * 14.4)), Value(3.0), Value(2.0), Value(2.4), Value(13.0), Value(0.3)}; call(G.blob2_2255, undefined, t154993, uint32_t(7)); }), ({ const Value t154994 = T4_69709; ({ const Value t154995[] = {listed({Value(89.0), Value(106.0), Value(66.0)})}; invoke(t154994, NM(240), SITE(104375), t154995, uint32_t(1)); }); })}; invoke(t154991, NM(245), SITE(104376), t154992, uint32_t(2)); }); });
(void)({ const Value t154996 = P14_69710; ({ const Value t154997[] = {listed({listed({listed({Value((num(d_69726) * 14.4)), Value(0.0)}), listed({Value((num(d_69726) * 14.4)), Value(1.4)})})}), ({ const Value t154998 = T4_69709; ({ const Value t154999[] = {listed({Value(110.0), Value(94.0), Value(76.0)})}; invoke(t154998, NM(240), SITE(104377), t154999, uint32_t(1)); }); }), Value(Jmax(1.4, (0.3 * num(get(T4_69709, NM(235), SITE(104378))))))}; invoke(t154996, NM(246), SITE(104379), t154997, uint32_t(3)); }); });
}
}
return undefined;
}
// strawhat 78381
Value w11515(const Call& c) { (void)c;     Value K_70984 = c[0]; Value P14_70985 = c[1]; Value x_70986 = c[2]; Value y_70987 = c[3]; 

(void)({ const Value t158729 = P14_70985; ({ const Value t158730[] = {listed({listed({Value((num(x_70986) - 0.3)), y_70987}), listed({Value((num(x_70986) - 0.06)), add(y_70987, Value(0.26))}), listed({x_70986, add(y_70987, Value(0.4))}), listed({add(x_70986, Value(0.06)), add(y_70987, Value(0.26))}), listed({add(x_70986, Value(0.3)), y_70987})}), f11516(listed({Value(206.0), Value(176.0), Value(114.0)}), K_70984)}; invoke(t158729, NM(245), SITE(106564), t158730, uint32_t(2)); }); });
(void)({ const Value t158731 = P14_70985; ({ const Value t158732[] = {x_70986, add(y_70987, Value(0.42)), Value(0.05), f11516(listed({Value(150.0), Value(116.0), Value(72.0)}), K_70984), Value(false)}; invoke(t158731, NM(231), SITE(106565), t158732, uint32_t(5)); }); });
return undefined;
}
// function 78425
Value w11521(const Call& c) { (void)c;   const Value q2_71019 = c.fn->held_()[0]; const Value K_71018 = c.fn->held_()[1];  Value X_71025 = c[0]; 
return (less(get(q2_71019, NM(108), SITE(106617)), Value(52.0), 0) ? ({ const Value t158797 = get(K_71018, NM(119), SITE(106612)); ({ const Value t158798[] = {X_71025}; invoke(t158797, NM(40), SITE(106613), t158798, uint32_t(1)); }); }) : ({ const Value t158799 = get(K_71018, NM(78), SITE(106614)); ({ const Value t158800[] = {X_71025, get(q2_71019, NM(108), SITE(106615))}; invoke(t158799, NM(53), SITE(106616), t158800, uint32_t(2)); }); }));
}
// pounding 78525
Value w11534(const Call& c) { Globals& G = *now_; (void)c;     Value K_71095 = c[0]; Value q2_71096 = c[1]; Value T4_71097 = c[2]; 
Value P14_71098 = ({ const Value t158993[] = {K_71095, get(T4_71097, NM(7), SITE(106756)), get(T4_71097, NM(8), SITE(106757)), get(T4_71097, NM(235), SITE(106758)), get(T4_71097, NM(239), SITE(106759))}; call(G.pen5_2241, undefined, t158993, uint32_t(5)); }); Value f3_71099 = get(T4_71097, NM(161), SITE(106760)); double w_71100 = (num(get(K_71095, NM(123), SITE(106761))) * 4.4);
(void)({ const Value t158994 = P14_71098; ({ const Value t158995[] = {listed({listed({Value((-0.3)), Value(0.0)}), listed({Value((-0.22)), Value(0.3)}), listed({Value((-0.34)), Value(0.62)}), listed({Value(0.34), Value(0.62)}), listed({Value(0.22), Value(0.3)}), listed({Value(0.3), Value(0.0)})}), ({ const Value t158996[] = {listed({Value(112.0), Value(82.0), Value(60.0)})}; call(f3_71099, undefined, t158996, uint32_t(1)); })}; invoke(t158994, NM(245), SITE(106762), t158995, uint32_t(2)); }); });
for (Walk t158997(listed({Value((-1.0)), Value(1.0)})); t158997.next();) { Value d_71101 = t158997.now();
{
double u_71102 = ((std::sin((w_71100 + (less(d_71101, Value(0.0), 1) ? M_PI : 0.0))) * 0.5) + 0.5);
(void)({ const Value t158998 = K_71095; ({ const Value t158999[] = {({ Value t159000 = get(q2_71096, NM(77), SITE(106763)); add(t159000, Value((num(d_71101) * 0.8))); }), get(q2_71096, NM(108), SITE(106764)), ({ Obj* t159001 = object(3); copyInto(t159001, ({ const Value t159002 = K_71095; ({ const Value t159003[] = {add(get(q2_71096, NM(110), SITE(106765)), d_71101)}; invoke(t159002, NM(353), SITE(106766), t159003, uint32_t(1)); }); })); t159001->put(NM(113), TX(625)); t159001->put(NM(114), Value((-num(d_71101)))); Value{t159001}; })}; invoke(t158998, NM(125), SITE(106767), t158999, uint32_t(3)); }); });
(void)({ const Value t159004 = P14_71098; ({ const Value t159005[] = {listed({listed({listed({Value((num(d_71101) * 0.1)), Value((0.5 + (0.5 * u_71102)))}), listed({Value((num(d_71101) * 0.26)), Value((1.9 + (0.5 * u_71102)))})})}), ({ const Value t159006[] = {listed({Value(150.0), Value(116.0), Value(84.0)})}; call(f3_71099, undefined, t159006, uint32_t(1)); }), Value(Jmax(1.6, (0.1 * num(get(T4_71097, NM(235), SITE(106768))))))}; invoke(t159004, NM(246), SITE(106769), t159005, uint32_t(3)); }); });
Value c0_71103 = ({ const Value t159007[] = {({ Value t159008 = G.STRONG_2152; element(t159008, Jmod(double(i32(num(add(add(get(q2_71096, NM(110), SITE(106770)), d_71101), Value(3.0)))) & i32(255.0)), 7.0)); })}; call(f3_71099, undefined, t159007, uint32_t(1)); });
(void)({ const Value t159009 = P14_71098; ({ const Value t159010[] = {listed({listed({Value(((num(d_71101) * 0.8) - 0.22)), Value(1.0)}), listed({Value(((num(d_71101) * 0.8) - 0.3)), Value(0.14)}), listed({Value(((num(d_71101) * 0.8) + 0.3)), Value(0.14)}), listed({Value(((num(d_71101) * 0.8) + 0.2)), Value(1.0)})}), c0_71103}; invoke(t159009, NM(245), SITE(106771), t159010, uint32_t(2)); }); });
}
}
(void)({ const Value t159011 = P14_71098; ({ const Value t159012[] = {listed({listed({Value(1.7), Value(0.0)}), listed({Value(2.3), Value(0.4)}), listed({Value(3.0), Value(0.0)})}), ({ const Value t159013[] = {listed({Value(206.0), Value(184.0), Value(130.0)})}; call(f3_71099, undefined, t159013, uint32_t(1)); })}; invoke(t159011, NM(245), SITE(106772), t159012, uint32_t(2)); }); });
{ double e_71104 = 0.0;
for (; (e_71104 < 3.0); (e_71104 = (e_71104 + 1.0))) {
(void)({ const Value t159015 = K_71095; ({ const Value t159016[] = {TX(1028), ({ Value t159017 = add(get(q2_71096, NM(77), SITE(106773)), Value(2.0)); add(t159017, Value((e_71104 * 0.7))); }), Value((num(get(q2_71096, NM(108), SITE(106774))) - 0.2)), made(SHAPE(1799), {Value((truthy(double(i32(e_71104) & i32(1.0))) ? 1.0 : (-1.0))), Value(((Jmod(num(({ Value t159018 = get(K_71095, NM(123), SITE(106775)); add(t159018, Value(e_71104)); })), 3.0) < 1.6) ? 1.0 : 0.0)), Value(1.0), ({ Value t159019 = listed({TX(8121), TX(8122), TX(7973)}); element(t159019, e_71104); })})}; invoke(t159015, NM(946), SITE(106776), t159016, uint32_t(4)); }); });
} }
return undefined;
}
// bootdancers 78620
Value w11544(const Call& c) { Globals& G = *now_; (void)c;     Value K_71176 = c[0]; Value q2_71177 = c[1]; Value T4_71178 = c[2]; 
double w_71179 = (num(get(K_71176, NM(123), SITE(106907))) * 5.0);
{ double j_71180 = 0.0;
for (; (j_71180 < 5.0); (j_71180 = (j_71180 + 1.0))) {
{
Value X_71181 = ({ Value t159204 = get(q2_71177, NM(77), SITE(106908)); add(t159204, Value(((j_71180 - 2.0) * 1.3))); }); double up6_71182 = (Jmax(0.0, std::sin((w_71179 + ((truthy(double(i32(j_71180) & i32(1.0))) ? M_PI : 0.0) * 0.0)))) * 0.12); const Value t159206 = listOf(({ const Value t159205[] = {K_71176, X_71181, get(q2_71177, NM(108), SITE(106909))}; call(G.foot4_2283, undefined, t159205, uint32_t(3)); })); Value x_71183 = element(t159206, 0.0); Value y_71184 = element(t159206, 1.0); Value m3_71185 = element(t159206, 2.0); const Value t159207 = K_71176; needObject(t159207); Value c2_71186 = get(t159207, NM(128), SITE(106910));
(void)({ const Value t159208 = c2_71186; invoke(t159208, NM(31), SITE(106911), nullptr, uint32_t(0)); });
(void)({ const Value t159209 = c2_71186; ({ const Value t159210[] = {Value(0.0), Value(((-up6_71182) * num(m3_71185)))}; invoke(t159209, NM(180), SITE(106912), t159210, uint32_t(2)); }); });
(void)({ const Value t159211 = K_71176; ({ const Value t159212[] = {X_71181, get(q2_71177, NM(108), SITE(106913)), ({ Obj* t159213 = object(4); copyInto(t159213, ({ const Value t159214 = K_71176; ({ const Value t159215[] = {({ Value t159216 = get(q2_71177, NM(110), SITE(106914)); add(t159216, Value(j_71180)); })}; invoke(t159214, NM(353), SITE(106915), t159215, uint32_t(1)); }); })); t159213->put(NM(130), ({ Value t159217 = listed({TX(8116), TX(8117)}); element(t159217, double(i32(num(get(q2_71177, NM(110), SITE(106916)))) & i32(1.0))); })); t159213->put(NM(113), ((std::sin((w_71179 * 0.5)) > 0.0) ? TX(625) : TX(959))); t159213->put(NM(114), Value(((std::sin((w_71179 * 0.125)) > 0.0) ? 1.0 : (-1.0)))); Value{t159213}; })}; invoke(t159211, NM(125), SITE(106917), t159212, uint32_t(3)); }); });
Value P14_71187 = ({ const Value t159218[] = {K_71176, x_71183, y_71184, m3_71185, get(T4_71178, NM(239), SITE(106918))}; call(G.pen5_2241, undefined, t159218, uint32_t(5)); });
(void)({ const Value t159219 = P14_71187; ({ const Value t159220[] = {Value((-0.17)), Value(0.0), Value(0.14), Value(0.4), ({ const Value t159221 = T4_71178; ({ const Value t159222[] = {listed({Value(54.0), Value(56.0), Value(60.0)})}; invoke(t159221, NM(161), SITE(106919), t159222, uint32_t(1)); }); })}; invoke(t159219, NM(82), SITE(106920), t159220, uint32_t(5)); }); });
(void)({ const Value t159223 = P14_71187; ({ const Value t159224[] = {Value(0.04), Value(0.0), Value(0.14), Value(0.4), ({ const Value t159225 = T4_71178; ({ const Value t159226[] = {listed({Value(54.0), Value(56.0), Value(60.0)})}; invoke(t159225, NM(161), SITE(106921), t159226, uint32_t(1)); }); })}; invoke(t159223, NM(82), SITE(106922), t159224, uint32_t(5)); }); });
(void)({ const Value t159227 = c2_71186; invoke(t159227, NM(38), SITE(106923), nullptr, uint32_t(0)); });
}
} }
{ double j_71188 = 0.0;
for (; (j_71188 < 4.0); (j_71188 = (j_71188 + 1.0))) {
(void)({ const Value t159229 = K_71176; ({ const Value t159230[] = {({ Value t159232 = get(q2_71177, NM(77), SITE(106924)); add(t159232, Value(({ double t159231 = (truthy(double(i32(j_71188) & i32(1.0))) ? 1.0 : (-1.0)); (t159231 * (4.4 + (j_71188 * 0.5))); }))); }), get(q2_71177, NM(108), SITE(106925)), ({ Obj* t159233 = object(3); copyInto(t159233, ({ const Value t159234 = K_71176; ({ const Value t159235[] = {({ Value t159236 = add(get(q2_71177, NM(110), SITE(106926)), Value(9.0)); add(t159236, Value(j_71188)); })}; invoke(t159234, NM(353), SITE(106927), t159235, uint32_t(1)); }); })); t159233->put(NM(114), Value((truthy(double(i32(j_71188) & i32(1.0))) ? (-1.0) : 1.0))); t159233->put(NM(57), ((j_71188 == 2.0) ? TX(624) : ({ 0.0; undefined; }))); Value{t159233}; })}; invoke(t159229, NM(125), SITE(106928), t159230, uint32_t(3)); }); });
} }
return undefined;
}
// dry 79007
Value w11583(const Call& c) { Globals& G = *now_; (void)c;     Value d_71325 = c[0]; 
return Value(((0.3 * num(({ const Value t159384[] = {d_71325}; call(G.green2_2384, undefined, t159384, uint32_t(1)); }))) - 0.12));
}
// tree2 80302
Value w11670(const Call& c) { Globals& G = *now_; (void)c;     Value K_71528 = c[0]; Value X_71529 = c[1]; Value m3_71530 = c[2]; Value i_71531 = c[3]; 
Value P14_71532 = ({ const Value t159907[] = {K_71528, ({ const Value t159908 = K_71528; ({ const Value t159909[] = {X_71529, Value(60.0)}; invoke(t159908, NM(296), SITE(107271), t159909, uint32_t(2)); }); }), add(({ const Value t159910 = K_71528; ({ const Value t159911[] = {({ const Value t159912 = get(K_71528, NM(119), SITE(107272)); ({ const Value t159913[] = {X_71529}; invoke(t159912, NM(40), SITE(107273), t159913, uint32_t(1)); }); }), Value(60.0)}; invoke(t159910, NM(297), SITE(107274), t159911, uint32_t(2)); }); }), Value(1.0)), m3_71530, ({ const Value t159914 = K_71528; ({ const Value t159915[] = {get(K_71528, NM(48), SITE(107275)), Value(0.6)}; invoke(t159914, NM(233), SITE(107276), t159915, uint32_t(2)); }); })}; call(G.pen5_2241, undefined, t159907, uint32_t(5)); }); Value mat5_71533 = ({ const Value t159916[] = {K_71528}; call(G.near6_2238, undefined, t159916, uint32_t(1)); }); double s2_71534 = double(i32(num(i_71531)) & i32(255.0)); double h4_71535 = (5.4 + (2.0 * num(({ const Value t159917[] = {i_71531, Value(3.0)}; call(G.hash_226, undefined, t159917, uint32_t(2)); })))); double sw_71536 = (0.1 * std::sin(num(add(Value((num(get(K_71528, NM(123), SITE(107277))) * 0.9)), i_71531))));
(void)({ const Value t159918 = P14_71532; ({ const Value t159919[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.2), Value((h4_71535 * 0.5))}), listed({Value((-0.1)), Value((h4_71535 * 0.8))})}), listed({listed({Value(0.15), Value((h4_71535 * 0.45))}), listed({Value(1.2), Value((h4_71535 * 0.8))})}), listed({listed({Value(0.1), Value((h4_71535 * 0.5))}), listed({Value((-1.3)), Value((h4_71535 * 0.85))})})}), ({ const Value t159920[] = {listed({Value(112.0), Value(98.0), Value(80.0)})}; call(mat5_71533, undefined, t159920, uint32_t(1)); }), Value((0.3 * num(m3_71530)))}; invoke(t159918, NM(246), SITE(107278), t159919, uint32_t(3)); }); });
(void)({ const Value t159921 = P14_71532; ({ const Value t159922[] = {({ const Value t159923[] = {Value(s2_71534), Value(sw_71536), Value(h4_71535), Value(3.0), Value(1.5), Value(27.0), Value(0.2)}; call(G.blob2_2255, undefined, t159923, uint32_t(7)); }), ({ const Value t159924[] = {listed({Value(96.0), Value(114.0), Value(71.0)})}; call(mat5_71533, undefined, t159924, uint32_t(1)); })}; invoke(t159921, NM(245), SITE(107279), t159922, uint32_t(2)); }); });
bool red_71537 = less(({ const Value t159925[] = {i_71531, Value(5.0)}; call(G.hash_226, undefined, t159925, uint32_t(2)); }), Value(0.5), 0);
(void)({ const Value t159926[] = {P14_71532, Value((s2_71534 + 3.0)), Value((sw_71536 - 0.2)), Value((h4_71535 + 0.3)), Value(2.5), Value(1.0), ({ const Value t159927[] = {(red_71537 ? listed({Value(206.0), Value(84.0), Value(48.0)}) : listed({Value(113.0), Value(134.0), Value(83.0)}))}; call(mat5_71533, undefined, t159927, uint32_t(1)); }), ({ const Value t159928[] = {(red_71537 ? listed({Value(184.0), Value(68.0), Value(44.0)}) : listed({Value(106.0), Value(126.0), Value(78.0)}))}; call(mat5_71533, undefined, t159928, uint32_t(1)); })}; call(G.bloom_2254, undefined, t159926, uint32_t(8)); });
return undefined;
}
// function 80345
Value w11674(const Call& c) { (void)c;     Value __71559 = c[0]; Value e_71560 = c[1]; 
return listed({Value(((-30.0) + (num(e_71560) * 6.0))), Value(6.8)});
}
// species 80985
Value w11720(const Call& c) { (void)c;     Value r_71718 = c[0]; 
return (less(r_71718, Value(0.5), 0) ? listed({TX(7519), Value(7.0), Value(12.0)}) : (less(r_71718, Value(0.7), 0) ? listed({TX(1036), Value(2.4), Value(4.0)}) : listed({TX(8156), Value(7.0), Value(12.0)})));
}
// float 81334
Value w11738(const Call& c) { Globals& G = *now_; (void)c;     Value K_71757 = c[0]; Value i_71758 = c[1]; Value T4_71759 = c[2]; Value t160346 = c[3]; if (t160346.undef()) t160346 = get(i_71758, NM(108), SITE(107509)); Value z_71760 = t160346; Value t160347 = c[4]; if (t160347.undef()) t160347 = get(T4_71759, NM(83), SITE(107510)); Value x_71761 = t160347; 
(void)({ const double t160348 = 0.9; set(get(K_71757, NM(128), SITE(107511)), NM(162), Value(t160348), SITE(107512)); t160348; });
return ({ const Value t160349[] = {K_71757, x_71761, ({ const Value t160350 = K_71757; ({ const Value t160351[] = {Value(0.0), z_71760}; invoke(t160350, NM(297), SITE(107513), t160351, uint32_t(2)); }); }), Value(({ Value t160352 = get(K_71757, NM(181), SITE(107514)); (num(t160352) / num(add(z_71760, get(K_71757, NM(285), SITE(107515))))); })), get(T4_71759, NM(48), SITE(107516))}; call(G.pen5_2241, undefined, t160349, uint32_t(5)); });
}
// tortoise 83222
Value w11900(const Call& c) { Globals& G = *now_; (void)c;     Value K_72913 = c[0]; Value q2_72914 = c[1]; Value T4_72915 = c[2]; 
const Value t163760 = listOf(({ const Value t163759[] = {get(K_72913, NM(123), SITE(109571)), Value(0.06), Value(3.0)}; call(G.turn_2512, undefined, t163759, uint32_t(3)); })); Value at14_72916 = element(t163760, 0.0); Value dir_72917 = element(t163760, 1.0);
(void)({ const Value t163761 = K_72913; ({ const Value t163762[] = {TX(1020), add(get(q2_72914, NM(77), SITE(109572)), at14_72916), get(q2_72914, NM(108), SITE(109573)), made(SHAPE(1818), {dir_72917, TX(304), Value(1.7)})}; invoke(t163761, NM(946), SITE(109574), t163762, uint32_t(4)); }); });
return undefined;
}
// function 84611
Value w11982(const Call& c) { Globals& G = *now_; (void)c;   const Value K_73384 = c.fn->held_()[0]; const Value P14_73387 = c.fn->held_()[1];  Value l_73395 = c[0]; Value e_73396 = c[1]; 
return ({ const Value t165077[] = {K_73384, P14_73387, l_73395, Value(0.0), Value((17.6 - (num(e_73396) * 1.9))), Value(1.6), get(G.NEON3_2236, NM(808), SITE(110356))}; call(G.neonText2_2244, undefined, t165077, uint32_t(7)); });
}
// afloat3 85531
Value w12072(const Call& c) { Globals& G = *now_; (void)c;     Value K_74036 = c[0]; Value T4_74037 = c[1]; Value X_74038 = c[2]; Value z_74039 = c[3]; Value t167230 = c[4]; if (t167230.undef()) t167230 = Value(1.0); Value dir_74040 = t167230; 
(void)({ const double t167231 = 0.9; set(get(K_74036, NM(128), SITE(111481)), NM(162), Value(t167231), SITE(111482)); t167231; });
return ({ const Value t167232[] = {K_74036, ({ const Value t167233 = K_74036; ({ const Value t167234[] = {X_74038, z_74039}; invoke(t167233, NM(296), SITE(111483), t167234, uint32_t(2)); }); }), ({ const Value t167235 = K_74036; ({ const Value t167236[] = {({ const Value t167237[] = {K_74036, X_74038}; call(G.levOf_2572, undefined, t167237, uint32_t(2)); }), z_74039}; invoke(t167235, NM(297), SITE(111484), t167236, uint32_t(2)); }); }), Value(({ Value t167238 = get(K_74036, NM(181), SITE(111485)); (num(t167238) / num(add(z_74039, get(K_74036, NM(285), SITE(111486))))); })), get(T4_74037, NM(239), SITE(111487)), dir_74040}; call(G.pen5_2241, undefined, t167232, uint32_t(6)); });
}
// species 86919
Value w12194(const Call& c) { (void)c;     Value r_74496 = c[0]; 
return (less(r_74496, Value(0.4), 0) ? listed({TX(2059), Value(6.0), Value(11.0)}) : (less(r_74496, Value(0.66), 0) ? listed({TX(8401), Value(3.0), Value(5.5)}) : (less(r_74496, Value(0.86), 0) ? listed({TX(2048), Value(7.0), Value(11.0)}) : listed({TX(2050), Value(7.0), Value(11.0)}))));
}
// chapter 87481
Value w12234(const Call& c) { (void)c;     Value w_74620 = c[0]; Value s2_74621 = c[1]; 
Value c2_74622 = ({ const Value t168494 = w_74620; ({ const Value t168495[] = {s2_74621}; invoke(t168494, NM(87), SITE(112287), t168495, uint32_t(1)); }); });
return c2_74622;
}
// hallAt 87493
Value w12237(const Call& c) { Globals& G = *now_; (void)c;     Value w_74629 = c[0]; Value s2_74630 = c[1]; 
return ({ const Value t168508 = ({ Value t168503; t168503 = ({ const Value t168506 = ({ const Value t168505 = ({ const Value t168504[] = {w_74629, s2_74630}; call(G.underAt_2665, undefined, t168504, uint32_t(2)); }); if (t168505.none()) goto L168502; get(t168505, NM(76), SITE(112294)); }); ({ const Value t168507[] = {Value(function(w12238, "", 1, {s2_74630}, 2))}; invoke(t168506, NM(355), SITE(112295), t168507, uint32_t(1)); }); }); L168502: t168503; }); truthy(t168508) ? t168508 : null; });
}
// windows 87652
Value w12263(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x02_74734 = c[0]; Value x12_74735 = c[1]; Value y02_74736 = c[2]; Value y12_74737 = c[3]; Value dx_74738 = c[4]; Value dy_74739 = c[5]; Value fw_74740 = c[6]; Value fh_74741 = c[7]; Value sd_74742 = c[8]; Value t168699 = c[9]; if (t168699.undef()) t168699 = Value(0.62); Value share6_74743 = t168699; Value t168700 = c[10]; if (t168700.undef()) t168700 = G.WARM18_2683; Value tint4_74744 = t168700; 
const Value t168701 = self; needObject(t168701); Value c2_74745 = get(t168701, NM(128), SITE(112425)); Value px3_74746 = get(t168701, NM(1819), SITE(112426)); double nx_74747 = Jmax(1.0, std::floor(((num(x12_74735) - num(x02_74734)) / num(dx_74738)))); double ny_74748 = Jmax(1.0, std::floor(((num(y12_74737) - num(y02_74736)) / num(dy_74739)))); double gx_74749 = ((num(x12_74735) - num(x02_74734)) / nx_74747); double gy_74750 = ((num(y12_74737) - num(y02_74736)) / ny_74748); double w_74751 = ({ double t168702 = (gx_74749 * num(fw_74740)); Jmax(t168702, (0.9 * num(px3_74746))); }); double h4_74752 = ({ double t168703 = (gy_74750 * num(fh_74741)); Jmax(t168703, (0.8 * num(px3_74746))); }); Value sets2_74753 = listed({Value(array()), Value(array()), Value(array())});
(void)({ h4_74752; undefined; });
{ double j_74754 = 0.0;
for (; (j_74754 < ny_74748); (j_74754 = (j_74754 + 1.0))) {
{
Value floor9_74755 = ({ const Value t168705[] = {sd_74742, Value(31.0), Value(j_74754)}; call(G.hash_226, undefined, t168705, uint32_t(3)); });
{ double i_74756 = 0.0;
for (; (i_74756 < nx_74747); (i_74756 = (i_74756 + 1.0))) {
{
Value r_74757 = ({ const Value t168707[] = {sd_74742, Value(i_74756), Value(j_74754)}; call(G.hash_226, undefined, t168707, uint32_t(3)); }); bool lit6_74758 = less(r_74757, Value((num(share6_74743) * (less(floor9_74755, Value(0.16), 0) ? 0.2 : (less(floor9_74755, Value(0.84), 1) ? 1.45 : 1.0)))), 0);
(void)({ const Value t168709 = element(sets2_74753, (lit6_74758 ? (less(({ const Value t168708[] = {sd_74742, Value((i_74756 + 90.0)), Value(j_74754)}; call(G.hash_226, undefined, t168708, uint32_t(3)); }), Value(0.24), 0) ? 1.0 : 0.0) : 2.0)); ({ const Value t168710[] = {Value(i_74756), Value(j_74754)}; invoke(t168709, NM(2), SITE(112427), t168710, uint32_t(2)); }); });
}
} }
}
} }
{ double k_74759 = 0.0;
for (; (k_74759 < 3.0); (k_74759 = (k_74759 + 1.0))) {
{
Value l_74760 = element(sets2_74753, k_74759);
if (!truthy(lengthOf(l_74760, SITE(112428)))) {
continue;
}
(void)({ const Value t168712 = c2_74745; invoke(t168712, NM(159), SITE(112429), nullptr, uint32_t(0)); });
{ double e_74761 = 0.0;
for (; ({ double t168714 = e_74761; less(Value(t168714), lengthOf(l_74760, SITE(112430)), 0); }); (void)(e_74761 = (e_74761 + 2.0))) {
(void)({ const Value t168715 = c2_74745; ({ const Value t168716[] = {Value((num(add(x02_74734, Value((num(add(element(l_74760, e_74761), Value(0.5))) * gx_74749)))) - (w_74751 / 2.0))), Value((num(add(y02_74736, Value((num(add(element(l_74760, (e_74761 + 1.0)), Value(0.5))) * gy_74750)))) - (h4_74752 / 2.0))), Value(w_74751), Value(h4_74752)}; invoke(t168715, NM(214), SITE(112431), t168716, uint32_t(4)); }); });
} }
(void)({ const Value t168720 = ((k_74759 == 2.0) ? ({ const Value t168717[] = {(truthy(get(self, NM(115), SITE(112432))) ? listed({Value(16.0), Value(22.0), Value(32.0)}) : listed({Value(58.0), Value(76.0), Value(90.0)})), Value(0.9)}; call(G.css3_2681, undefined, t168717, uint32_t(2)); }) : ({ const Value t168718 = self; ({ const Value t168719[] = {(truthy(k_74759) ? G.COOL2_2684 : tint4_74744), Value((truthy(get(self, NM(115), SITE(112433))) ? 0.92 : 0.9)), Value(0.34)}; invoke(t168718, NM(101), SITE(112434), t168719, uint32_t(3)); }); })); set(c2_74745, NM(25), t168720, SITE(112435)); t168720; });
(void)({ const Value t168721 = c2_74745; invoke(t168721, NM(161), SITE(112436), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// terrace 87797
Value w12275(const Call& c) { Globals& G = *now_; (void)c;     Value B12_74804 = c[0]; Value w_74805 = c[1]; Value h4_74806 = c[2]; Value sd_74807 = c[3]; 
Value st4_74809 = ({ Value t168809 = G.STONE3_2690; element(t168809, Jmod(num(add(sd_74807, Value(2.0))), 5.0)); }); double n3_74810 = Jmax(3.0, Jround((num(h4_74806) / 9.0))); double side7_74811 = (less(f12276(1.0, sd_74807), Value(0.33), 0) ? 0.0 : (less(f12276(1.0, sd_74807), Value(0.66), 0) ? 1.0 : (-1.0)));
{ double i_74813 = 0.0;
for (; (i_74813 < n3_74810); (i_74813 = (i_74813 + 1.0))) {
{
double u_74814 = (i_74813 / n3_74810); double W8_74815 = (num(w_74805) * (1.0 - (0.74 * Jpow(u_74814, 1.1)))); double x_74816 = ((side7_74811 * (num(w_74805) - W8_74815)) * 0.42); double y_74817 = (num(h4_74806) * u_74814); double hh_74818 = (num(h4_74806) / n3_74810);
(void)({ const Value t168811 = B12_74804; ({ const Value t168812[] = {Value((x_74816 - (W8_74815 / 2.0))), Value(y_74817), Value(W8_74815), Value(hh_74818), (truthy(double(i32(i_74813) & i32(1.0))) ? ({ const Value t168813[] = {st4_74809, listed({Value(255.0), Value(255.0), Value(255.0)}), Value(0.06)}; call(G.mixc3_2682, undefined, t168813, uint32_t(3)); }) : st4_74809), Value(0.26)}; invoke(t168811, NM(82), SITE(112478), t168812, uint32_t(6)); }); });
(void)({ const Value t168814 = B12_74804; ({ const Value t168815[] = {Value(((x_74816 - (W8_74815 / 2.0)) + 1.0)), Value(((x_74816 + (W8_74815 / 2.0)) - 1.0)), Value((y_74817 + 0.6)), Value(((y_74817 + hh_74818) - 0.4)), Value(3.0), Value((hh_74818 / Jmax(1.0, Jround((hh_74818 / 3.6))))), Value(0.74), Value(0.56), add(sd_74807, Value((i_74813 * 7.0))), Value(0.6)}; invoke(t168814, NM(1606), SITE(112479), t168815, uint32_t(10)); }); });
(void)({ const Value t168816 = B12_74804; ({ const Value t168817[] = {Value((x_74816 - (W8_74815 / 2.0))), Value(((y_74817 + hh_74818) - 0.2)), Value(W8_74815), Value(1.5), add(sd_74807, Value(i_74813)), Value(0.8)}; invoke(t168816, NM(71), SITE(112480), t168817, uint32_t(6)); }); });
}
} }
return undefined;
}
// column 87868
Value w12286(const Call& c) { Globals& G = *now_; (void)c;     Value B12_74868 = c[0]; Value w_74869 = c[1]; Value h4_74870 = c[2]; Value sd_74871 = c[3]; 
Value l_74873 = Value(array()); double n3_74874 = 26.0;
{ double i_74877 = 0.0;
for (; (i_74877 <= n3_74874); (i_74877 = (i_74877 + 1.0))) {
(void)({ const Value t168915 = l_74873; ({ const Value t168916[] = {listed({Value((-f12287((i_74877 / n3_74874), w_74869))), Value(((num(h4_74870) * i_74877) / n3_74874))})}; invoke(t168915, NM(2), SITE(112518), t168916, uint32_t(1)); }); });
} }
{ double i_74878 = n3_74874;
for (; (i_74878 >= 0.0); (i_74878 = (i_74878 - 1.0))) {
(void)({ const Value t168918 = l_74873; ({ const Value t168919[] = {listed({Value(f12287((i_74878 / n3_74874), w_74869)), Value(((num(h4_74870) * i_74878) / n3_74874))})}; invoke(t168918, NM(2), SITE(112519), t168919, uint32_t(1)); }); });
} }
(void)({ const Value t168920 = B12_74868; ({ const Value t168921[] = {l_74873, ({ Value t168922 = G.STONE3_2690; element(t168922, Jmod(num(sd_74871), 5.0)); })}; invoke(t168920, NM(245), SITE(112520), t168921, uint32_t(2)); }); });
Value c2_74875 = get(B12_74868, NM(128), SITE(112521));
(void)({ const Value t168923 = c2_74875; invoke(t168923, NM(31), SITE(112522), nullptr, uint32_t(0)); });
(void)({ const Value t168924 = B12_74868; ({ const Value t168925[] = {l_74873}; invoke(t168924, NM(244), SITE(112523), t168925, uint32_t(1)); }); });
(void)({ const Value t168926 = c2_74875; invoke(t168926, NM(164), SITE(112524), nullptr, uint32_t(0)); });
(void)({ const Value t168927 = c2_74875; invoke(t168927, NM(290), SITE(112525), nullptr, uint32_t(0)); });
(void)({ const Value t168928 = B12_74868; ({ const Value t168929[] = {Value((-num(w_74869))), w_74869, Value(6.0), Value((num(h4_74870) - 6.0)), Value(3.2), Value(3.8), Value(0.66), Value(0.5), sd_74871, Value(0.62)}; invoke(t168928, NM(1606), SITE(112526), t168929, uint32_t(10)); }); });
{ double y_74879 = 30.0;
for (; less(Value(y_74879), h4_74870, 0); (void)(y_74879 = (y_74879 + 34.0))) {
{
(void)({ const Value t168931 = B12_74868; ({ const Value t168932[] = {Value((-num(w_74869))), Value(y_74879), Value((2.0 * num(w_74869))), Value(5.0), listed({Value(44.0), Value(52.0), Value(56.0)}), Value(0.0)}; invoke(t168931, NM(82), SITE(112527), t168932, uint32_t(6)); }); });
(void)({ const Value t168933 = B12_74868; ({ const Value t168934[] = {Value((-num(w_74869))), Value((y_74879 + 0.3)), Value((2.0 * num(w_74869))), Value(3.0), add(sd_74871, Value(y_74879))}; invoke(t168933, NM(71), SITE(112528), t168934, uint32_t(5)); }); });
if (truthy(get(B12_74868, NM(115), SITE(112529)))) {
(void)({ const Value t168935 = B12_74868; ({ const Value t168936[] = {Value(0.0), Value((y_74879 + 3.0)), Value((num(w_74869) * 0.8)), G.WARM18_2683, Value(0.3)}; invoke(t168935, NM(314), SITE(112530), t168936, uint32_t(5)); }); });
}
}
} }
(void)({ const Value t168937 = B12_74868; ({ const Value t168938[] = {Value(((-num(w_74869)) * 0.7)), Value(0.0), Value((num(w_74869) * 1.4)), h4_74870, Value(0.5)}; invoke(t168937, NM(15), SITE(112531), t168938, uint32_t(5)); }); });
(void)({ const Value t168939 = c2_74875; invoke(t168939, NM(38), SITE(112532), nullptr, uint32_t(0)); });
(void)({ const Value t168940 = B12_74868; ({ const Value t168941[] = {Value((-1.6)), Value(0.0), Value(3.2), h4_74870, ({ const Value t168942 = B12_74868; ({ const Value t168943[] = {G.COOL2_2684, Value(0.5), Value(0.16)}; invoke(t168942, NM(101), SITE(112533), t168943, uint32_t(3)); }); }), Value(0.0)}; invoke(t168940, NM(82), SITE(112534), t168941, uint32_t(6)); }); });
return undefined;
}
// market 88194
Value w12321(const Call& c) { Globals& G = *now_; (void)c;     Value B12_75115 = c[0]; Value w_75116 = c[1]; Value h4_75117 = c[2]; Value sd_75118 = c[3]; Value n3_75119 = c[4]; 
Value S37_75120 = listed({listed({TX(8458), G.TEAL_2686}), listed({TX(8459), G.AMBER_2687}), listed({TX(8460), G.WARM18_2683}), listed({TX(8461), G.ROSE_2685}), listed({TX(8462), G.VIOLET_2688}), listed({TX(8463), G.AMBER_2687}), listed({TX(8464), G.WARM18_2683}), listed({TX(8465), G.ROSE_2685}), listed({TX(8466), G.AMBER_2687}), listed({TX(8467), G.TEAL_2686}), listed({TX(8468), G.COOL2_2684}), listed({TX(8469), G.TEAL_2686}), listed({TX(8470), G.ROSE_2685}), listed({TX(2080), G.VIOLET_2688}), listed({TX(8471), G.COOL2_2684}), listed({TX(8472), G.TEAL_2686}), listed({TX(8473), G.AMBER_2687}), listed({TX(8474), G.WARM18_2683}), listed({TX(8475), G.AMBER_2687}), listed({TX(8476), G.ROSE_2685}), listed({TX(8477), G.COOL2_2684}), listed({TX(4004), G.VIOLET_2688})});
{ Box* s2_75121 = box(Value(0.0));
for (bool t169402 = false;; t169402 = true) { if (t169402) { s2_75121 = box(s2_75121->v); (s2_75121->v = Value((num(s2_75121->v) + 1.0)));
 } if (!less(s2_75121->v, Value(3.0), 0)) break;
{
double W8_75123 = 4.76; double x_75124 = ((-7.2) + (num(s2_75121->v) * 4.82)); double H6_75125 = ({ double t169403 = (num(h4_75117) - 1.4); (t169403 - (2.6 * num(f12322(1.0, sd_75118, s2_75121)))); }); Value wall4_75126 = ({ Value t169404 = listed({listed({Value(206.0), Value(150.0), Value(104.0)}), listed({Value(118.0), Value(146.0), Value(142.0)}), listed({Value(220.0), Value(200.0), Value(160.0)}), listed({Value(172.0), Value(110.0), Value(92.0)}), listed({Value(142.0), Value(156.0), Value(120.0)})}); element(t169404, std::floor((5.0 * num(f12322(2.0, sd_75118, s2_75121))))); }); const Value t169407 = listOf(({ const Value t169405[] = {S37_75120, ({ double t169406 = (num(n3_75119) * 3.0); add(Value(t169406), s2_75121->v); })}; call(G.nameAt_2716, undefined, t169405, uint32_t(2)); })); Value name_75127 = element(t169407, 0.0); Value q2_75128 = element(t169407, 1.0);
(void)({ const Value t169408 = B12_75115; ({ const Value t169409[] = {Value(x_75124), Value(0.0), Value(W8_75123), Value(H6_75125), wall4_75126}; invoke(t169408, NM(82), SITE(112714), t169409, uint32_t(5)); }); });
(void)({ const Value t169410 = B12_75115; ({ const Value t169411[] = {Value((x_75124 + 0.2)), Value(0.3), Value((W8_75123 - 0.4)), Value(2.6), ({ const Value t169412 = B12_75115; ({ const Value t169413[] = {G.WARM18_2683, Value(1.0), Value(0.5)}; invoke(t169412, NM(101), SITE(112715), t169413, uint32_t(3)); }); }), Value(0.6)}; invoke(t169410, NM(82), SITE(112716), t169411, uint32_t(6)); }); });
{ double e_75132 = 0.0;
for (; (e_75132 < 3.0); (e_75132 = (e_75132 + 1.0))) {
{
(void)({ const Value t169415 = B12_75115; ({ const Value t169416[] = {listed({listed({Value(((x_75124 + 0.3) + (e_75132 * 1.45))), Value(0.0)}), listed({Value(((x_75124 + 0.25) + (e_75132 * 1.45))), Value(0.8)}), listed({Value(((x_75124 + 1.6) + (e_75132 * 1.45))), Value(0.8)}), listed({Value(((x_75124 + 1.55) + (e_75132 * 1.45))), Value(0.0)})}), listed({Value(160.0), Value(120.0), Value(80.0)}), Value(0.4)}; invoke(t169415, NM(245), SITE(112717), t169416, uint32_t(3)); }); });
{ double k_75133 = 0.0;
for (; (k_75133 < 7.0); (k_75133 = (k_75133 + 1.0))) {
(void)({ const Value t169418 = B12_75115; ({ const Value t169419[] = {Value(({ double t169420 = ((x_75124 + 0.4) + (e_75132 * 1.45)); (t169420 + (k_75133 * 0.18)); })), Value((0.85 + (0.1 * double(i32(k_75133) & i32(1.0))))), Value(0.13), ({ const Value t169421[] = {B12_75115, ({ Value t169423 = listed({listed({Value(226.0), Value(120.0), Value(50.0)}), listed({Value(196.0), Value(60.0), Value(50.0)}), listed({Value(230.0), Value(190.0), Value(80.0)}), listed({Value(120.0), Value(160.0), Value(70.0)}), listed({Value(150.0), Value(90.0), Value(150.0)})}); element(t169423, Jmod(num(add(({ double t169422 = e_75132; add(Value(t169422), s2_75121->v); }), sd_75118)), 5.0)); }), Value(0.75)}; call(G.dim_2709, undefined, t169421, uint32_t(3)); })}; invoke(t169418, NM(231), SITE(112718), t169419, uint32_t(4)); }); });
} }
}
} }
(void)({ const Value t169424 = B12_75115; ({ const Value t169425[] = {Value((x_75124 + 0.1)), Value(3.2), Value((W8_75123 - 0.2)), Value(0.8), (truthy(get(B12_75115, NM(115), SITE(112720))) ? ({ const Value t169426[] = {({ const Value t169427 = q2_75128; ({ const Value t169428[] = {Value(function(w12323, "", 1, {}, 2))}; invoke(t169427, NM(16), SITE(112719), t169428, uint32_t(1)); }); })}; call(G.css4_2708, undefined, t169426, uint32_t(1)); }) : listed({Value(52.0), Value(56.0), Value(62.0)})), Value(0.4)}; invoke(t169424, NM(82), SITE(112721), t169425, uint32_t(6)); }); });
(void)({ const Value t169429 = B12_75115; ({ const Value t169430[] = {name_75127, Value((x_75124 + (W8_75123 / 2.0))), Value(3.38), Value(0.52), q2_75128}; invoke(t169429, NM(37), SITE(112722), t169430, uint32_t(5)); }); });
Value A3_75129 = ({ Value t169431 = listed({listed({Value(196.0), Value(74.0), Value(58.0)}), listed({Value(66.0), Value(122.0), Value(110.0)}), listed({Value(214.0), Value(160.0), Value(66.0)}), listed({Value(92.0), Value(110.0), Value(158.0)})}); element(t169431, std::floor((4.0 * num(f12322(3.0, sd_75118, s2_75121))))); });
{ double e_75135 = 0.0;
for (; (e_75135 < 8.0); (e_75135 = (e_75135 + 1.0))) {
(void)({ const Value t169433 = B12_75115; ({ const Value t169434[] = {listed({listed({Value((x_75124 + ((e_75135 * W8_75123) / 8.0))), Value(3.15)}), listed({Value(((x_75124 - 0.15) + ((e_75135 * (W8_75123 + 0.3)) / 8.0))), Value(2.35)}), listed({Value(((x_75124 - 0.15) + (((e_75135 + 1.0) * (W8_75123 + 0.3)) / 8.0))), Value(2.35)}), listed({Value((x_75124 + (((e_75135 + 1.0) * W8_75123) / 8.0))), Value(3.15)})}), (truthy(double(i32(e_75135) & i32(1.0))) ? A3_75129 : listed({Value(238.0), Value(232.0), Value(218.0)})), Value(0.0)}; invoke(t169433, NM(245), SITE(112723), t169434, uint32_t(3)); }); });
} }
double f3_75130 = Jmax(1.0, std::floor(((H6_75125 - 4.4) / 2.8)));
{ double i_75136 = 0.0;
for (; (i_75136 < f3_75130); (i_75136 = (i_75136 + 1.0))) {
{
(void)({ const Value t169436[] = {B12_75115, Value((x_75124 + 0.5)), Value((4.6 + (i_75136 * 2.8))), Value(1.4), Value(1.5), G.WARM18_2683, Value(less(f12322((10.0 + i_75136), sd_75118, s2_75121), Value(0.7), 0))}; call(G.win2_2710, undefined, t169436, uint32_t(7)); });
(void)({ const Value t169437[] = {B12_75115, Value((x_75124 + 2.8)), Value((4.6 + (i_75136 * 2.8))), Value(1.4), Value(1.5), G.WARM18_2683, Value(less(f12322((14.0 + i_75136), sd_75118, s2_75121), Value(0.7), 0))}; call(G.win2_2710, undefined, t169437, uint32_t(7)); });
if (less(f12322((18.0 + i_75136), sd_75118, s2_75121), Value(0.6), 0)) {
{
double y_75137 = (6.5 + (i_75136 * 2.8));
(void)({ const Value t169438 = B12_75115; ({ const Value t169439[] = {listed({listed({Value((x_75124 + 0.2)), Value(y_75137)}), listed({Value(((x_75124 + W8_75123) - 0.2)), Value((y_75137 - 0.1))})}), listed({Value(210.0), Value(210.0), Value(204.0)}), Value(0.03)}; invoke(t169438, NM(48), SITE(112724), t169439, uint32_t(3)); }); });
{ double k_75138 = 0.0;
for (; (k_75138 < 6.0); (k_75138 = (k_75138 + 1.0))) {
(void)({ const Value t169441 = B12_75115; ({ const Value t169442[] = {Value(((x_75124 + 0.4) + (k_75138 * 0.7))), Value(((y_75137 - 0.62) - (0.1 * double(i32(k_75138) & i32(1.0))))), Value(0.46), Value(0.6), ({ const Value t169443[] = {B12_75115, ({ Value t169445 = listed({listed({Value(230.0), Value(226.0), Value(214.0)}), listed({Value(210.0), Value(100.0), Value(80.0)}), listed({Value(96.0), Value(130.0), Value(160.0)}), listed({Value(220.0), Value(180.0), Value(90.0)})}); element(t169445, double(i32(num(({ double t169444 = k_75138; add(Value(t169444), s2_75121->v); }))) & i32(3.0))); })}; call(G.dim_2709, undefined, t169443, uint32_t(2)); }), Value(0.0)}; invoke(t169441, NM(82), SITE(112725), t169442, uint32_t(6)); }); });
} }
}
}
}
} }
if (less(f12322(4.0, sd_75118, s2_75121), Value(0.6), 0)) {
(void)({ const Value t169446 = B12_75115; ({ const Value t169447[] = {Value(x_75124), Value(H6_75125), Value(W8_75123), Value(0.9), add(sd_75118, s2_75121->v), Value(1.0)}; invoke(t169446, NM(71), SITE(112726), t169447, uint32_t(6)); }); });
} else {
{
(void)({ const Value t169448 = B12_75115; ({ const Value t169449[] = {Value((x_75124 + 1.0)), Value(H6_75125), Value(1.6), Value(1.3), listed({Value(186.0), Value(180.0), Value(168.0)})}; invoke(t169448, NM(82), SITE(112727), t169449, uint32_t(5)); }); });
(void)({ const Value t169450 = B12_75115; ({ const Value t169451[] = {Value((x_75124 + 1.2)), Value((H6_75125 + 0.3)), Value(1.2), Value(0.5), ({ const Value t169452 = B12_75115; ({ const Value t169453[] = {G.COOL2_2684, Value(0.7), Value(0.3)}; invoke(t169452, NM(101), SITE(112728), t169453, uint32_t(3)); }); })}; invoke(t169450, NM(82), SITE(112729), t169451, uint32_t(5)); }); });
}
}
}
} }
return undefined;
}
// icecream 88731
Value w12389(const Call& c) { Globals& G = *now_; (void)c;     Value E2_75402 = c[0]; 
(void)({ const Value t170173 = E2_75402; ({ const Value t170174[] = {Value(2.0)}; invoke(t170173, NM(1597), SITE(113166), t170174, uint32_t(1)); }); });
if (less(get(E2_75402, NM(923), SITE(113167)), Value(0.25), 1)) {
{
(void)({ const Value t170175 = E2_75402; ({ const Value t170176[] = {Value(1.0), Value((-2.1)), made(SHAPE(4), {TX(60), Value(1.0)})}; invoke(t170175, NM(909), SITE(113168), t170176, uint32_t(3)); }); });
(void)({ const Value t170177[] = {E2_75402, Value(2.0), Value((-2.9)), made(SHAPE(4), {TX(791), Value(1.0)})}; call(G.kid2_2729, undefined, t170177, uint32_t(4)); });
(void)({ const Value t170178 = E2_75402; ({ const Value t170179[] = {Value(3.0), Value(2.4), made(SHAPE(1842), {TX(955), TX(546), Value(1.0), Value(0.0)})}; invoke(t170178, NM(909), SITE(113169), t170179, uint32_t(3)); }); });
}
}
return undefined;
}
// space 90565
Value w12475(const Call& c) { Globals& G = *now_; (void)c;     Value y_75614 = c[0]; 
return ({ const Value t170512[] = {G.LOW7_2788, G.TOP3_2787, ({ const Value t170513[] = {y_75614, Value(0.0), Value(0.3)}; call(G.ease_225, undefined, t170513, uint32_t(3)); })}; call(G.mixc2_1629, undefined, t170512, uint32_t(3)); });
}
// function 91701
Value w12525(const Call& c) { (void)c;   const Value l_75817 = c.fn->held_()[0]; Box* i_75818 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value w_75819 = c[0]; Value j_75820 = c[1]; 
return ({ const Value t170973 = l_75817; ({ const Value t170974[] = {({ Obj* t170975 = object(3); copyInto(t170975, w_75819); t170975->put(NM(193), glue({TX(8529), i_75818->v, TX(488), j_75820})); t170975->put(NM(267), Value(function(w12526, "paint", 1, {w_75819}, 2))); Value{t170975}; })}; invoke(t170973, NM(2), SITE(113636), t170974, uint32_t(1)); }); });
}
// golfer 93398
Value w12645(const Call& c) { Globals& G = *now_; (void)c;     Value K_76580 = c[0]; Value q2_76581 = c[1]; Value T4_76582 = c[2]; 
const Value t173144 = K_76580; needObject(t173144); Value c2_76583 = get(t173144, NM(128), SITE(114923)); Value time_76584 = get(t173144, NM(123), SITE(114924)); double C5_76585 = 17.0; double u_76586 = Jmod(num(add(time_76584, Value((40.0 * num(({ const Value t173145 = q2_76581; ({ const Value t173146[] = {Value(1.0)}; invoke(t173145, NM(126), SITE(114925), t173146, uint32_t(1)); }); })))))), C5_76585); Value a2_76587 = ((u_76586 < 1.6) ? Value(2.6) : ((u_76586 < 1.9) ? ({ const Value t173147[] = {Value(2.6), Value((-1.0)), Value(((u_76586 - 1.6) / 0.3))}; call(G.mix3_223, undefined, t173147, uint32_t(3)); }) : ((u_76586 < 4.0) ? Value((-1.0)) : ({ const Value t173148[] = {Value((-1.0)), Value(2.6), ({ const Value t173149[] = {Value(u_76586), Value(12.0), Value(14.0)}; call(G.ease_225, undefined, t173149, uint32_t(3)); })}; call(G.mix3_223, undefined, t173148, uint32_t(3)); })))); double dir_76588 = (less(({ const Value t173150 = q2_76581; ({ const Value t173151[] = {Value(2.0)}; invoke(t173150, NM(126), SITE(114926), t173151, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0));
(void)({ const Value t173152[] = {K_76580, get(q2_76581, NM(77), SITE(114927)), get(q2_76581, NM(108), SITE(114928)), made(SHAPE(1810), {Value(dir_76588), TX(1337), listed({Value((0.42 * std::cos((num(a2_76587) - 1.2)))), Value(((-0.3) + (0.3 * std::sin((num(a2_76587) - 1.2)))))})})}; call(G.who_2910, undefined, t173152, uint32_t(4)); });
Value P14_76589 = ({ const Value t173153[] = {K_76580, get(T4_76582, NM(7), SITE(114929)), get(T4_76582, NM(8), SITE(114930)), get(T4_76582, NM(235), SITE(114931)), get(T4_76582, NM(239), SITE(114932)), Value(dir_76588)}; call(G.pen5_2241, undefined, t173153, uint32_t(6)); }); Value h4_76590 = listed({Value((0.42 * std::cos((num(a2_76587) - 1.2)))), Value((1.1 + (0.3 * std::sin((num(a2_76587) - 1.2)))))}); Value e_76591 = (less(a2_76587, Value(0.0), 1) ? listed({Value((num(element(h4_76590, 0.0)) - 1.0)), add(element(h4_76590, 1.0), Value(0.5))}) : (((u_76586 < 1.9) || (u_76586 > 13.0)) ? listed({Value(0.7), Value(0.1)}) : listed({add(element(h4_76590, 0.0), Value(0.9)), add(element(h4_76590, 1.0), Value(0.6))})));
(void)({ const Value t173154 = P14_76589; ({ const Value t173155[] = {listed({listed({h4_76590, (((u_76586 > 14.0) || (u_76586 < 0.5)) ? listed({Value(0.66), Value(0.06)}) : e_76591)})}), null, Value(1.0)}; invoke(t173154, NM(246), SITE(114933), t173155, uint32_t(3)); }); });
(void)({ const Value t173158 = ({ const Value t173156 = K_76580; ({ const Value t173157[] = {G.WHITE22_2890, Value(0.95)}; invoke(t173156, NM(233), SITE(114934), t173157, uint32_t(2)); }); }); set(c2_76583, NM(25), t173158, SITE(114935)); t173158; });
if (((u_76586 < 1.8) || (u_76586 > 13.4))) {
(void)({ const Value t173159 = c2_76583; ({ const Value t173160[] = {Value((num(({ const Value t173161 = P14_76589; ({ const Value t173162[] = {Value(0.72)}; invoke(t173161, NM(83), SITE(114936), t173162, uint32_t(1)); }); })) - 1.0)), Value((num(({ const Value t173163 = P14_76589; ({ const Value t173164[] = {Value(0.1)}; invoke(t173163, NM(241), SITE(114937), t173164, uint32_t(1)); }); })) - 1.0)), Value(2.0), Value(2.0)}; invoke(t173159, NM(44), SITE(114938), t173160, uint32_t(4)); }); });
} else {
{
double t_76592 = (u_76586 - 1.8); double x_76593 = (0.7 + (11.0 * t_76592)); double y_76594 = ((9.0 * t_76592) - ((0.81 * t_76592) * t_76592));
if ((y_76594 > 0.0)) {
(void)({ const Value t173165 = c2_76583; ({ const Value t173166[] = {Value((num(({ const Value t173167 = P14_76589; ({ const Value t173168[] = {Value(x_76593)}; invoke(t173167, NM(83), SITE(114939), t173168, uint32_t(1)); }); })) - 1.0)), Value((num(({ const Value t173169 = P14_76589; ({ const Value t173170[] = {Value(y_76594)}; invoke(t173169, NM(241), SITE(114940), t173170, uint32_t(1)); }); })) - 1.0)), Value(2.0), Value(2.0)}; invoke(t173165, NM(44), SITE(114941), t173166, uint32_t(4)); }); });
}
}
}
{
double y_76595 = ({ Value t173175 = ({ const Value t173171 = get(K_76580, NM(78), SITE(114942)); ({ const Value t173172[] = {add(get(q2_76581, NM(77), SITE(114943)), Value((24.0 * dir_76588))), get(q2_76581, NM(108), SITE(114944))}; invoke(t173171, NM(53), SITE(114945), t173172, uint32_t(2)); }); }); (num(t173175) - num(({ const Value t173173 = get(K_76580, NM(78), SITE(114946)); ({ const Value t173174[] = {get(q2_76581, NM(77), SITE(114947)), get(q2_76581, NM(108), SITE(114948))}; invoke(t173173, NM(53), SITE(114949), t173174, uint32_t(2)); }); }))); });
(void)({ const Value t173176 = P14_76589; ({ const Value t173177[] = {listed({listed({listed({Value(24.0), Value(y_76595)}), listed({Value(24.0), Value((y_76595 + 2.6))})})}), null, Value(1.0)}; invoke(t173176, NM(246), SITE(114950), t173177, uint32_t(3)); }); });
(void)({ const Value t173178 = P14_76589; ({ const Value t173179[] = {listed({listed({Value(24.0), Value((y_76595 + 2.6))}), listed({Value(25.4), Value((y_76595 + 2.2))}), listed({Value(24.0), Value((y_76595 + 1.8))})}), ({ const Value t173180 = T4_76582; ({ const Value t173181[] = {listed({Value(196.0), Value(84.0), Value(66.0)})}; invoke(t173180, NM(161), SITE(114951), t173181, uint32_t(1)); }); })}; invoke(t173178, NM(245), SITE(114952), t173179, uint32_t(2)); }); });
}
return undefined;
}
// function 93626
Value w12662(const Call& c) { (void)c;     Value s2_76693 = c[0]; 
return f3376(s2_76693, 0.8);
}
// wisteria 93960
Value w12693(const Call& c) { Globals& G = *now_; (void)c;     Value d_76791 = c[0]; 
return ({ const Value t173593[] = {d_76791, Value(108.0), Value(116.0), Value(126.0), Value(134.0)}; call(G.span4_2957, undefined, t173593, uint32_t(5)); });
}
// windows2 94014
Value w12712(const Call& c) { Globals& G = *now_; (void)c;     Value K_76828 = c[0]; Value u_76829 = c[1]; Value p_76830 = c[2]; 
return Value(({ Value t173653 = ({ const Value t173646 = get(K_76828, NM(171), SITE(115225)); ({ const Value t173647[] = {u_76829, p_76830}; invoke(t173646, NM(269), SITE(115226), t173647, uint32_t(2)); }); }); Jmax(num(t173653), ((Jmod(num(get(get(K_76828, NM(121), SITE(115229)), NM(122), SITE(115230))), 24.0) > 12.0) ? ({ double t173652 = ({ Value t173651 = ({ const Value t173648[] = {({ const Value t173649[] = {K_76828}; call(G.eve3_2965, undefined, t173649, uint32_t(1)); }), Value((0.25 + (0.6 * num(u_76829)))), Value((0.4 + (0.6 * num(u_76829))))}; call(G.ease_225, undefined, t173648, uint32_t(3)); }); (num(t173651) * num(({ const Value t173650[] = {get(get(K_76828, NM(171), SITE(115227)), NM(203), SITE(115228)), Value(0.75), Value(0.35)}; call(G.ease_225, undefined, t173650, uint32_t(3)); }))); }); (t173652 * (less(u_76829, add(p_76830, Value(0.25)), 0) ? 1.0 : 0.0)); }) : 0.0)); }));
}
// halo4 94045
Value w12716(const Call& c) { Globals& G = *now_; (void)c;     Value K_76851 = c[0]; Value P14_76852 = c[1]; Value a2_76853 = c[2]; Value b_76854 = c[3]; Value w_76855 = c[4]; Value h4_76856 = c[5]; Value q2_76857 = c[6]; Value al_76858 = c[7]; 
double n3_76859 = (num(({ const Value t173711[] = {K_76851}; call(G.eve3_2965, undefined, t173711, uint32_t(1)); })) * num(al_76858));
if ((n3_76859 < 0.03)) {
return undefined;
}
const Value t173712 = K_76851; needObject(t173712); Value c2_76860 = get(t173712, NM(128), SITE(115262)); double r_76861 = (Jmax(num(w_76855), num(h4_76856)) * num(get(P14_76852, NM(235), SITE(115263))));
if ((r_76861 < 7.0)) {
return undefined;
}
(void)({ const Value t173713 = c2_76860; invoke(t173713, NM(31), SITE(115264), nullptr, uint32_t(0)); });
(void)({ const Value t173714 = c2_76860; ({ const Value t173715[] = {({ const Value t173716 = P14_76852; ({ const Value t173717[] = {add(a2_76853, Value((num(w_76855) / 2.0)))}; invoke(t173716, NM(83), SITE(115265), t173717, uint32_t(1)); }); }), ({ const Value t173718 = P14_76852; ({ const Value t173719[] = {add(b_76854, Value((num(h4_76856) / 2.0)))}; invoke(t173718, NM(241), SITE(115266), t173719, uint32_t(1)); }); })}; invoke(t173714, NM(180), SITE(115267), t173715, uint32_t(2)); }); });
(void)({ const Value t173720 = c2_76860; ({ const Value t173721[] = {Value((less(w_76855, h4_76856, 3) ? 1.0 : Jmax(0.35, ((num(w_76855) / num(h4_76856)) * 1.6)))), Value((less(w_76855, h4_76856, 3) ? Jmax(0.35, ((num(h4_76856) / num(w_76855)) * 1.6)) : 1.0))}; invoke(t173720, NM(155), SITE(115268), t173721, uint32_t(2)); }); });
(void)({ const Value t173722[] = {K_76851, Value((r_76861 * 0.85)), q2_76857, Value(n3_76859)}; call(G.soft6_2969, undefined, t173722, uint32_t(4)); });
(void)({ const Value t173723 = c2_76860; invoke(t173723, NM(38), SITE(115269), nullptr, uint32_t(0)); });
return undefined;
}
// chochin 94155
Value w12730(const Call& c) { Globals& G = *now_; (void)c;     Value K_76984 = c[0]; Value P14_76985 = c[1]; Value x_76986 = c[2]; Value y_76987 = c[3]; Value w_76988 = c[4]; Value h4_76989 = c[5]; Value t_76990 = c[6]; Value t173939 = c[7]; if (t173939.undef()) t173939 = listed({Value(216.0), Value(48.0), Value(40.0)}); Value q2_76991 = t173939; Value t173940 = c[8]; if (t173940.undef()) t173940 = listed({Value(30.0), Value(20.0), Value(20.0)}); Value ink_76992 = t173940; Value t173941 = c[9]; if (t173941.undef()) t173941 = Value(1.0); Value on13_76993 = t173941; 
double n3_76994 = (num(({ const Value t173942[] = {K_76984}; call(G.eve3_2965, undefined, t173942, uint32_t(1)); })) * num(on13_76993));
if ((n3_76994 > 0.02)) {
(void)({ const Value t173943[] = {K_76984, ({ const Value t173944 = P14_76985; ({ const Value t173945[] = {x_76986}; invoke(t173944, NM(83), SITE(115377), t173945, uint32_t(1)); }); }), ({ const Value t173946 = P14_76985; ({ const Value t173947[] = {y_76987}; invoke(t173946, NM(241), SITE(115378), t173947, uint32_t(1)); }); }), Value(((Jmax(num(w_76988), num(h4_76989)) * 1.5) * num(get(P14_76985, NM(235), SITE(115379))))), listed({Value(255.0), Value(120.0), Value(70.0)}), Value((0.34 * n3_76994))}; call(G.glow2_2242, undefined, t173943, uint32_t(6)); });
}
const Value t173948 = K_76984; needObject(t173948); Value c2_76995 = get(t173948, NM(128), SITE(115380));
(void)({ const Value t173949 = c2_76995; invoke(t173949, NM(159), SITE(115381), nullptr, uint32_t(0)); });
(void)({ const Value t173950 = c2_76995; ({ const Value t173951[] = {({ const Value t173952 = P14_76985; ({ const Value t173953[] = {x_76986}; invoke(t173952, NM(83), SITE(115382), t173953, uint32_t(1)); }); }), ({ const Value t173954 = P14_76985; ({ const Value t173955[] = {y_76987}; invoke(t173954, NM(241), SITE(115383), t173955, uint32_t(1)); }); }), Value(({ double t173956 = (num(w_76988) / 2.0); (t173956 * num(get(P14_76985, NM(235), SITE(115384)))); })), Value(({ double t173957 = (num(h4_76989) / 2.0); (t173957 * num(get(P14_76985, NM(235), SITE(115385)))); })), Value(0.0), Value(0.0), Value(G.TAU53_2944)}; invoke(t173950, NM(160), SITE(115386), t173951, uint32_t(7)); }); });
(void)({ const Value t173961 = ({ const Value t173958[] = {K_76984, ({ const Value t173959 = K_76984; ({ const Value t173960[] = {q2_76991, listed({Value(255.0), Value(170.0), Value(90.0)}), Value((0.28 * n3_76994))}; invoke(t173959, NM(234), SITE(115387), t173960, uint32_t(3)); }); }), on13_76993}; call(G.lit5_2967, undefined, t173958, uint32_t(3)); }); set(c2_76995, NM(25), t173961, SITE(115388)); t173961; });
(void)({ const Value t173962 = c2_76995; invoke(t173962, NM(161), SITE(115389), nullptr, uint32_t(0)); });
if (((num(w_76988) * num(get(P14_76985, NM(235), SITE(115390)))) > 5.0)) {
{
(void)({ const Value t173964 = ({ const Value t173963[] = {K_76984, Value(0.3)}; call(G.shade7_2973, undefined, t173963, uint32_t(2)); }); set(c2_76995, NM(158), t173964, SITE(115391)); t173964; });
(void)({ const Value t173965 = c2_76995; invoke(t173965, NM(163), SITE(115392), nullptr, uint32_t(0)); });
}
}
if (((num(h4_76989) * num(get(P14_76985, NM(235), SITE(115393)))) > 12.0)) {
(void)({ const Value t173966 = P14_76985; ({ const Value t173967[] = {({ const Value t173968 = listed({Value(0.3), Value(0.1), Value((-0.1)), Value((-0.3))}); ({ const Value t173969[] = {Value(function(w12731, "", 1, {x_76986, w_76988, y_76987, h4_76989}, 2))}; invoke(t173968, NM(16), SITE(115394), t173969, uint32_t(1)); }); }), ({ const Value t173970[] = {K_76984, Value(0.16)}; call(G.shade7_2973, undefined, t173970, uint32_t(2)); }), Value(0.6)}; invoke(t173966, NM(246), SITE(115395), t173967, uint32_t(3)); }); });
}
for (Walk t173971(listed({Value((-1.0)), Value(1.0)})); t173971.next();) { Value d_76997 = t173971.now();
(void)({ const Value t173972 = P14_76985; ({ const Value t173973[] = {Value((num(x_76986) - (num(w_76988) * 0.3))), Value(({ Value t173974 = add(y_76987, Value(((num(d_76997) * num(h4_76989)) * 0.48))); (num(t173974) - (num(h4_76989) * 0.04)); })), Value((num(w_76988) * 0.6)), Value((num(h4_76989) * 0.08)), ({ const Value t173976 = ({ const Value t173975[] = {K_76984}; call(G.near6_2238, undefined, t173975, uint32_t(1)); }); ({ const Value t173977[] = {listed({Value(38.0), Value(34.0), Value(34.0)})}; call(t173976, undefined, t173977, uint32_t(1)); }); }), Value(false)}; invoke(t173972, NM(82), SITE(115396), t173973, uint32_t(6)); }); });
}
if (truthy(t_76990)) {
(void)({ const Value t173978[] = {K_76984, P14_76985, t_76990, x_76986, add(add(y_76987, Value(((num(lengthOf(({ Arr* t173979 = array(1); spread(t173979, t_76990); Value{t173979}; }), SITE(115397))) * num(h4_76989)) * 0.13))), Value(0.02)), Value((num(h4_76989) * 0.24)), ({ const Value t173980 = K_76984; ({ const Value t173981[] = {ink_76992, Value(0.92)}; invoke(t173980, NM(233), SITE(115398), t173981, uint32_t(2)); }); })}; call(G.down2_2964, undefined, t173978, uint32_t(7)); });
}
return undefined;
}
// curtain 94172
Value w12734(const Call& c) { Globals& G = *now_; (void)c;     Value K_77003 = c[0]; Value P14_77004 = c[1]; Value a2_77005 = c[2]; Value y_77006 = c[3]; Value w_77007 = c[4]; Value h4_77008 = c[5]; Value q2_77009 = c[6]; Value t_77010 = c[7]; 
Value f3_77011 = ({ const Value t173986[] = {K_77003}; call(G.near6_2238, undefined, t173986, uint32_t(1)); }); double n3_77012 = Jmax(2.0, Jround((num(w_77007) / 0.5)));
(void)({ const Value t173987 = P14_77004; ({ const Value t173988[] = {listed({listed({listed({Value((num(a2_77005) - 0.1)), y_77006}), listed({add(add(a2_77005, w_77007), Value(0.1)), y_77006})})}), ({ const Value t173989[] = {listed({Value(112.0), Value(88.0), Value(66.0)})}; call(f3_77011, undefined, t173989, uint32_t(1)); }), Value(Jmax(1.0, (0.06 * num(get(P14_77004, NM(235), SITE(115399))))))}; invoke(t173987, NM(246), SITE(115400), t173988, uint32_t(3)); }); });
{ double i_77015 = 0.0;
for (; (i_77015 < n3_77012); (i_77015 = (i_77015 + 1.0))) {
(void)({ const Value t173991 = P14_77004; ({ const Value t173992[] = {listed({listed({add(add(a2_77005, Value(((num(w_77007) * i_77015) / n3_77012))), Value(0.02)), y_77006}), listed({Value((num(add(a2_77005, Value(((num(w_77007) * (i_77015 + 1.0)) / n3_77012)))) - 0.02)), y_77006}), listed({Value(({ double t173993 = (num(add(a2_77005, Value(((num(w_77007) * (i_77015 + 1.0)) / n3_77012)))) - 0.03); (t173993 + f12735(i_77015, K_77003, a2_77005)); })), Value((num(y_77006) - num(h4_77008)))}), listed({({ Value t173994 = add(add(a2_77005, Value(((num(w_77007) * i_77015) / n3_77012))), Value(0.03)); add(t173994, Value(f12735(i_77015, K_77003, a2_77005))); }), Value((num(y_77006) - num(h4_77008)))})}), ({ const Value t173995[] = {q2_77009}; call(f3_77011, undefined, t173995, uint32_t(1)); }), Value(false)}; invoke(t173991, NM(245), SITE(115401), t173992, uint32_t(3)); }); });
} }
if (truthy(({ const Value t173996 = t_77010; !truthy(t173996) ? t173996 : Value(((num(h4_77008) * num(get(P14_77004, NM(235), SITE(115402)))) > 5.0)); }))) {
(void)({ const Value t173997 = P14_77004; ({ const Value t173998[] = {t_77010, add(a2_77005, Value((num(w_77007) / 2.0))), Value((num(y_77006) - (num(h4_77008) * 0.82))), Value(({ double t174001 = (num(h4_77008) * 0.72); Jmin(t174001, ({ double t174000 = (num(w_77007) * 0.9); (t174000 / num(lengthOf(({ Arr* t173999 = array(1); spread(t173999, t_77010); Value{t173999}; }), SITE(115403)))); })); })), ({ const Value t174002 = K_77003; ({ const Value t174003[] = {({ const Value t174004 = get(K_77003, NM(171), SITE(115404)); ({ const Value t174005[] = {listed({Value(240.0), Value(238.0), Value(228.0)})}; invoke(t174004, NM(267), SITE(115405), t174005, uint32_t(1)); }); })}; invoke(t174002, NM(233), SITE(115406), t174003, uint32_t(1)); }); })}; invoke(t173997, NM(37), SITE(115407), t173998, uint32_t(5)); }); });
}
return undefined;
}
// hex5 98151
Value w12949(const Call& c) { (void)c;     Value q2_78384 = c[0]; 
return add(TX(1341), ({ const Value t177187 = ({ const Value t177185 = q2_78384; ({ const Value t177186[] = {Value(function(w12950, "", 1, {}, 2))}; invoke(t177185, NM(16), SITE(116998), t177186, uint32_t(1)); }); }); ({ const Value t177188[] = {TX(2)}; invoke(t177187, NM(17), SITE(116999), t177188, uint32_t(1)); }); }));
}
// spa 98217
Value w12965(const Call& c) { Globals& G = *now_; (void)c;     Value t_78455 = c[0]; 
return Value(Jmin(1.0, ({ double t177319 = (0.06 + (0.4 * num(({ const Value t177317[] = {t_78455, Value(10.0), Value(2.0)}; call(G.bump_3128, undefined, t177317, uint32_t(3)); })))); (t177319 + (0.9 * num(({ const Value t177318[] = {t_78455, Value(19.0), Value(2.2)}; call(G.bump_3128, undefined, t177318, uint32_t(3)); })))); })));
}
// streetsign 98718
Value w13015(const Call& c) { Globals& G = *now_; (void)c;     Value K_78803 = c[0]; Value q2_78804 = c[1]; Value T4_78805 = c[2]; 
Value P14_78806 = ({ const Value t178446[] = {K_78803, T4_78805}; call(G.at7_3111, undefined, t178446, uint32_t(2)); }); Value f3_78807 = ({ const Value t178447[] = {K_78803}; call(G.near6_2238, undefined, t178447, uint32_t(1)); });
(void)({ const Value t178448[] = {K_78803, P14_78806, Value(0.0), Value(3.1)}; call(G.mast3_3120, undefined, t178448, uint32_t(4)); });
(void)({ const Value t178449[] = {K_78803, P14_78806, Value(0.0), Value(2.8), ({ const Value t178450[] = {K_78803, get(q2_78804, NM(77), SITE(117707))}; call(G.limitOf_3123, undefined, t178450, uint32_t(2)); })}; call(G.ring2_3119, undefined, t178449, uint32_t(5)); });
Value u_78808 = ({ const Value t178451 = T4_78805; ({ const Value t178452[] = {Value(1.0)}; invoke(t178451, NM(126), SITE(117708), t178452, uint32_t(1)); }); });
if (less(u_78808, Value(0.5), 0)) {
{
(void)({ const Value t178453 = P14_78806; ({ const Value t178454[] = {Value(0.0), Value(2.12), Value(0.3), ({ const Value t178455[] = {listed({Value(206.0), Value(44.0), Value(42.0)})}; call(f3_78807, undefined, t178455, uint32_t(1)); })}; invoke(t178453, NM(231), SITE(117709), t178454, uint32_t(4)); }); });
(void)({ const Value t178456 = P14_78806; ({ const Value t178457[] = {Value(0.0), Value(2.12), Value(0.22), ({ const Value t178458[] = {listed({Value(34.0), Value(82.0), Value(166.0)})}; call(f3_78807, undefined, t178458, uint32_t(1)); }), Value(false)}; invoke(t178456, NM(231), SITE(117710), t178457, uint32_t(5)); }); });
(void)({ const Value t178459 = P14_78806; ({ const Value t178460[] = {listed({listed({listed({Value((-0.17)), Value(2.29)}), listed({Value(0.17), Value(1.95)})})}), ({ const Value t178461[] = {listed({Value(206.0), Value(44.0), Value(42.0)})}; call(f3_78807, undefined, t178461, uint32_t(1)); }), Value(Jmax(1.4, (0.07 * num(get(P14_78806, NM(235), SITE(117711))))))}; invoke(t178459, NM(246), SITE(117712), t178460, uint32_t(3)); }); });
}
} else {
if (less(u_78808, Value(0.75), 0)) {
{
(void)({ const Value t178462 = P14_78806; ({ const Value t178463[] = {Value((-0.42)), Value(1.86), Value(0.84), Value(0.4), ({ const Value t178464[] = {listed({Value(28.0), Value(82.0), Value(160.0)})}; call(f3_78807, undefined, t178464, uint32_t(1)); })}; invoke(t178462, NM(82), SITE(117713), t178463, uint32_t(5)); }); });
(void)({ const Value t178465 = P14_78806; ({ const Value t178466[] = {listed({listed({Value((-0.32)), Value(2.02)}), listed({Value(0.1), Value(2.02)}), listed({Value(0.1), Value(1.94)}), listed({Value(0.34), Value(2.06)}), listed({Value(0.1), Value(2.18)}), listed({Value(0.1), Value(2.1)}), listed({Value((-0.32)), Value(2.1)})}), ({ const Value t178467[] = {listed({Value(242.0), Value(242.0), Value(240.0)})}; call(f3_78807, undefined, t178467, uint32_t(1)); }), Value(false)}; invoke(t178465, NM(245), SITE(117714), t178466, uint32_t(3)); }); });
}
}
}
return undefined;
}
// oden 98750
Value w13019(const Call& c) { Globals& G = *now_; (void)c;     Value K_78830 = c[0]; Value q2_78831 = c[1]; Value T4_78832 = c[2]; 
Value P14_78833 = ({ const Value t178509[] = {K_78830, T4_78832}; call(G.at7_3111, undefined, t178509, uint32_t(2)); });
(void)({ const Value t178510 = T4_78832; ({ const Value t178511[] = {get(T4_78832, NM(7), SITE(117733)), get(T4_78832, NM(8), SITE(117734)), Value(1.8)}; invoke(t178510, NM(315), SITE(117735), t178511, uint32_t(3)); }); });
(void)({ const Value t178512[] = {K_78830, P14_78833, Value(3.0), TX(2221), listed({Value(186.0), Value(50.0), Value(42.0)}), listed({listed({Value(200.0), Value(160.0), Value(100.0)}), listed({Value(236.0), Value(226.0), Value(200.0)}), listed({Value(150.0), Value(110.0), Value(70.0)})}), get(q2_78831, NM(110), SITE(117736))}; call(G.stand4_3118, undefined, t178512, uint32_t(7)); });
(void)({ const Value t178513[] = {K_78830, P14_78833, Value((-1.8)), Value(1.9), Value(0.5), Value(0.9), TX(2), listed({Value(214.0), Value(50.0), Value(40.0)})}; call(G.chochin_2978, undefined, t178513, uint32_t(8)); });
(void)({ const Value t178514[] = {K_78830, P14_78833, Value(0.3), Value(1.1), Value(0.5), Value(1.8), Value(1.0), get(q2_78831, NM(110), SITE(117737))}; call(G.steam_3014, undefined, t178514, uint32_t(8)); });
(void)({ const Value t178515 = K_78830; ({ const Value t178516[] = {Value((num(get(q2_78831, NM(77), SITE(117738))) - 0.2)), add(get(q2_78831, NM(108), SITE(117739)), Value(0.4)), ({ Obj* t178517 = object(4); copyInto(t178517, ({ const Value t178518 = K_78830; ({ const Value t178519[] = {get(q2_78831, NM(110), SITE(117740))}; invoke(t178518, NM(353), SITE(117741), t178519, uint32_t(1)); }); })); t178517->put(NM(130), TX(2097)); t178517->put(NM(143), Value(1.0)); t178517->put(NM(144), TX(2097)); Value{t178517}; })}; invoke(t178515, NM(125), SITE(117742), t178516, uint32_t(3)); }); });
{ double e_78834 = 0.0;
for (; (e_78834 < 2.0); (e_78834 = (e_78834 + 1.0))) {
(void)({ const Value t178521 = K_78830; ({ const Value t178522[] = {Value(({ double t178523 = (num(get(q2_78831, NM(77), SITE(117743))) - 1.0); (t178523 + (e_78834 * 1.3)); })), Value((num(get(q2_78831, NM(108), SITE(117744))) - 0.4)), ({ Obj* t178524 = object(4); copyInto(t178524, ({ const Value t178525 = K_78830; ({ const Value t178526[] = {({ Value t178527 = add(get(q2_78831, NM(110), SITE(117745)), Value(2.0)); add(t178527, Value(e_78834)); })}; invoke(t178525, NM(353), SITE(117746), t178526, uint32_t(1)); }); })); t178524->put(NM(113), TX(866)); t178524->put(NM(538), TX(1044)); t178524->put(NM(114), Value((truthy(e_78834) ? (-1.0) : 1.0))); Value{t178524}; })}; invoke(t178521, NM(125), SITE(117747), t178522, uint32_t(3)); }); });
} }
return undefined;
}
// one8 98826
Value f13029(Value X_78887, Value d_78888, Value u_78889, Value K_78883, Value q2_78884, Value T4_78885) { Globals& G = *now_; 
Value P14_78890 = ({ const Value t178682[] = {K_78883, ({ const Value t178683 = K_78883; ({ const Value t178684[] = {X_78887, get(q2_78884, NM(108), SITE(117857))}; invoke(t178683, NM(296), SITE(117858), t178684, uint32_t(2)); }); }), ({ const Value t178685 = K_78883; ({ const Value t178686[] = {({ const Value t178687 = get(K_78883, NM(119), SITE(117859)); ({ const Value t178688[] = {X_78887}; invoke(t178687, NM(40), SITE(117860), t178688, uint32_t(1)); }); }), get(q2_78884, NM(108), SITE(117861))}; invoke(t178685, NM(297), SITE(117862), t178686, uint32_t(2)); }); }), get(T4_78885, NM(235), SITE(117863)), get(T4_78885, NM(239), SITE(117864)), d_78888}; call(G.pen6_2956, undefined, t178682, uint32_t(6)); }); Value f3_78891 = ({ const Value t178689[] = {K_78883}; call(G.near6_2238, undefined, t178689, uint32_t(1)); }); const Value t178690 = K_78883; needObject(t178690); Value c2_78892 = get(t178690, NM(128), SITE(117865));
(void)({ const double t178691 = 0.9; set(c2_78892, NM(162), Value(t178691), SITE(117866)); t178691; });
(void)({ const Value t178692 = P14_78890; ({ const Value t178693[] = {listed({listed({Value((-1.5)), Value(0.8)}), listed({Value((-1.6)), Value(1.4), Value((-1.5)), Value(1.9)}), listed({Value((-1.0)), Value(2.5), Value((-0.4)), Value(2.2)}), listed({Value((-0.7)), Value(1.9), Value((-1.1)), Value(1.5)}), listed({Value((-1.0)), Value(1.1), Value((-0.3)), Value(0.9)}), listed({Value((-0.2)), Value(0.6)}), listed({Value((-1.4)), Value(0.6)})}), ({ const Value t178694[] = {listed({Value(40.0), Value(38.0), Value(42.0)})}; call(f3_78891, undefined, t178694, uint32_t(1)); })}; invoke(t178692, NM(481), SITE(117867), t178693, uint32_t(2)); }); });
(void)({ const Value t178695 = P14_78890; ({ const Value t178696[] = {Value((-1.1)), Value(0.95), Value(0.9), Value(0.22), ({ const Value t178697[] = {listed({Value(176.0), Value(44.0), Value(48.0)})}; call(f3_78891, undefined, t178697, uint32_t(1)); })}; invoke(t178695, NM(82), SITE(117868), t178696, uint32_t(5)); }); });
(void)({ const Value t178698 = get(K_78883, NM(128), SITE(117869)); invoke(t178698, NM(31), SITE(117870), nullptr, uint32_t(0)); });
(void)({ const Value t178699 = get(K_78883, NM(128), SITE(117871)); ({ const Value t178700[] = {Value(0.0), Value(((-0.5) * num(get(T4_78885, NM(235), SITE(117872)))))}; invoke(t178699, NM(180), SITE(117873), t178700, uint32_t(2)); }); });
(void)({ const Value t178701 = K_78883; ({ const Value t178702[] = {Value((num(X_78887) - (num(d_78888) * 0.62))), get(q2_78884, NM(108), SITE(117874)), ({ Obj* t178703 = object(5); copyInto(t178703, ({ const Value t178704 = K_78883; ({ const Value t178705[] = {get(q2_78884, NM(110), SITE(117875))}; invoke(t178704, NM(353), SITE(117876), t178705, uint32_t(1)); }); })); t178703->put(NM(130), ({ const Value t178706[] = {({ Value t178708 = G.SILK2_3113; element(t178708, ({ const Value t178707[] = {get(q2_78884, NM(110), SITE(117877)), Value(6.0)}; call(G.mod2_3019, undefined, t178707, uint32_t(2)); })); })}; call(G.hex5_3112, undefined, t178706, uint32_t(1)); })); t178703->put(NM(131), ({ const Value t178709[] = {({ Value t178711 = G.SILK2_3113; element(t178711, ({ const Value t178710[] = {get(q2_78884, NM(110), SITE(117878)), Value(6.0)}; call(G.mod2_3019, undefined, t178710, uint32_t(2)); })); })}; call(G.hex5_3112, undefined, t178709, uint32_t(1)); })); t178703->put(NM(113), TX(866)); t178703->put(NM(114), d_78888); Value{t178703}; })}; invoke(t178701, NM(125), SITE(117879), t178702, uint32_t(3)); }); });
(void)({ const Value t178712 = get(K_78883, NM(128), SITE(117880)); invoke(t178712, NM(38), SITE(117881), nullptr, uint32_t(0)); });
(void)({ const Value t178714 = ({ const Value t178713[] = {listed({Value(50.0), Value(44.0), Value(42.0)})}; call(f3_78891, undefined, t178713, uint32_t(1)); }); set(c2_78892, NM(158), t178714, SITE(117882)); t178714; });
(void)({ const double t178715 = Jmax(1.2, (0.07 * num(get(P14_78890, NM(235), SITE(117883))))); set(c2_78892, NM(162), Value(t178715), SITE(117884)); t178715; });
(void)({ const Value t178716 = c2_78892; invoke(t178716, NM(159), SITE(117885), nullptr, uint32_t(0)); });
(void)({ const Value t178717 = c2_78892; ({ const Value t178718[] = {({ const Value t178719 = P14_78890; ({ const Value t178720[] = {Value((-0.85))}; invoke(t178719, NM(83), SITE(117886), t178720, uint32_t(1)); }); }), ({ const Value t178721 = P14_78890; ({ const Value t178722[] = {Value(0.55)}; invoke(t178721, NM(241), SITE(117887), t178722, uint32_t(1)); }); }), Value((0.55 * num(get(P14_78890, NM(235), SITE(117888))))), Value(0.0), Value(G.TAU53_2944)}; invoke(t178717, NM(175), SITE(117889), t178718, uint32_t(5)); }); });
{ double e_78893 = 0.0;
for (; (e_78893 < 4.0); (e_78893 = (e_78893 + 1.0))) {
{
double a2_78894 = ({ double t178724 = ((num(u_78889) / 0.55) * num(d_78888)); (t178724 + ((e_78893 * M_PI) / 4.0)); });
(void)({ const Value t178725 = c2_78892; ({ const Value t178726[] = {({ Value t178729 = ({ const Value t178727 = P14_78890; ({ const Value t178728[] = {Value((-0.85))}; invoke(t178727, NM(83), SITE(117890), t178728, uint32_t(1)); }); }); add(t178729, Value(((std::cos(a2_78894) * 0.55) * num(get(P14_78890, NM(235), SITE(117891)))))); }), ({ Value t178732 = ({ const Value t178730 = P14_78890; ({ const Value t178731[] = {Value(0.55)}; invoke(t178730, NM(241), SITE(117892), t178731, uint32_t(1)); }); }); add(t178732, Value(((std::sin(a2_78894) * 0.55) * num(get(P14_78890, NM(235), SITE(117893)))))); })}; invoke(t178725, NM(166), SITE(117894), t178726, uint32_t(2)); }); });
(void)({ const Value t178733 = c2_78892; ({ const Value t178734[] = {Value(({ Value t178737 = ({ const Value t178735 = P14_78890; ({ const Value t178736[] = {Value((-0.85))}; invoke(t178735, NM(83), SITE(117895), t178736, uint32_t(1)); }); }); (num(t178737) - ((std::cos(a2_78894) * 0.55) * num(get(P14_78890, NM(235), SITE(117896))))); })), Value(({ Value t178740 = ({ const Value t178738 = P14_78890; ({ const Value t178739[] = {Value(0.55)}; invoke(t178738, NM(241), SITE(117897), t178739, uint32_t(1)); }); }); (num(t178740) - ((std::sin(a2_78894) * 0.55) * num(get(P14_78890, NM(235), SITE(117898))))); }))}; invoke(t178733, NM(165), SITE(117899), t178734, uint32_t(2)); }); });
}
} }
(void)({ const Value t178741 = c2_78892; invoke(t178741, NM(163), SITE(117900), nullptr, uint32_t(0)); });
(void)({ const Value t178742 = P14_78890; ({ const Value t178743[] = {listed({listed({listed({Value((-0.6)), Value(0.7)}), listed({Value(1.2), Value(0.95)})})}), ({ const Value t178744[] = {listed({Value(90.0), Value(60.0), Value(44.0)})}; call(f3_78891, undefined, t178744, uint32_t(1)); }), Value(1.8)}; invoke(t178742, NM(246), SITE(117901), t178743, uint32_t(3)); }); });
(void)({ const Value t178745 = K_78883; ({ const Value t178746[] = {add(X_78887, Value((num(d_78888) * 1.2))), get(q2_78884, NM(108), SITE(117902)), ({ Obj* t178747 = object(8); copyInto(t178747, ({ const Value t178748 = K_78883; ({ const Value t178749[] = {add(get(q2_78884, NM(110), SITE(117903)), Value(1.0))}; invoke(t178748, NM(353), SITE(117904), t178749, uint32_t(1)); }); })); t178747->put(NM(130), TX(8679)); t178747->put(NM(131), TX(7812)); t178747->put(NM(143), Value(2.0)); t178747->put(NM(144), TX(8680)); t178747->put(NM(114), d_78888); t178747->put(NM(111), Value(((num(u_78889) / 0.9) * M_PI))); t178747->put(NM(336), Value(1.0)); Value{t178747}; })}; invoke(t178745, NM(125), SITE(117905), t178746, uint32_t(3)); }); });
return undefined;
}
Value w13029(const Call& c) { (void)c; const Value K_78883 = c.fn->held_()[0]; const Value q2_78884 = c.fn->held_()[1]; const Value T4_78885 = c.fn->held_()[2]; return Value(f13029(c[0], c[1], c[2], K_78883, q2_78884, T4_78885)); }
// function 99338
Value w13078(const Call& c) { Globals& G = *now_; (void)c;   const Value at14_79200 = c.fn->held_()[0]; const double low9_79204 = num(c.fn->held_()[1]); const Value P14_79201 = c.fn->held_()[2]; const double y_79202 = num(c.fn->held_()[3]); const double sw_79203 = num(c.fn->held_()[4]); const Value K_79194 = c.fn->held_()[5]; const Value T4_79197 = c.fn->held_()[6];  Value q2_79205 = c[0]; Value e_79206 = c[1]; 
double a2_79207 = ((-0.4) + (num(e_79206) * 0.4)); double d_79208 = (truthy(({ const bool t179546 = equal(e_79206, Value(1.0)); !t179546 ? Value(t179546) : at14_79200; })) ? low9_79204 : (2.0 + (0.12 * num(e_79206))));
(void)({ const Value t179547 = P14_79201; ({ const Value t179548[] = {listed({listed({Value(a2_79207), Value((y_79202 - 0.42))}), listed({Value((a2_79207 + (sw_79203 * 2.0))), ({ const Value t179549[] = {Value(y_79202), Value(d_79208), Value(0.5)}; call(G.mix3_223, undefined, t179549, uint32_t(3)); }), Value((a2_79207 + sw_79203)), Value((d_79208 + 0.3))})}), null, ({ const Value t179550 = K_79194; ({ const Value t179551[] = {({ const Value t179552 = T4_79197; ({ const Value t179553[] = {listed({Value(38.0), Value(40.0), Value(42.0)})}; invoke(t179552, NM(633), SITE(118325), t179553, uint32_t(1)); }); })}; invoke(t179550, NM(233), SITE(118326), t179551, uint32_t(1)); }); })}; invoke(t179547, NM(481), SITE(118327), t179548, uint32_t(3)); }); });
(void)({ const Value t179554 = P14_79201; ({ const Value t179555[] = {Value(((a2_79207 - 0.06) + sw_79203)), Value(d_79208), Value(0.12), Value(0.32), ({ const Value t179556 = K_79194; ({ const Value t179557[] = {({ const Value t179558 = T4_79197; ({ const Value t179559[] = {q2_79205}; invoke(t179558, NM(633), SITE(118328), t179559, uint32_t(1)); }); })}; invoke(t179556, NM(233), SITE(118329), t179557, uint32_t(1)); }); })}; invoke(t179554, NM(82), SITE(118330), t179555, uint32_t(5)); }); });
(void)({ const Value t179560 = P14_79201; ({ const Value t179561[] = {listed({listed({listed({Value((a2_79207 + sw_79203)), Value(d_79208)}), listed({Value(((a2_79207 + 0.13) + sw_79203)), Value((d_79208 - 0.16))})})}), ({ const Value t179562 = K_79194; ({ const Value t179563[] = {({ const Value t179564 = T4_79197; ({ const Value t179565[] = {listed({Value(180.0), Value(184.0), Value(186.0)})}; invoke(t179564, NM(633), SITE(118331), t179565, uint32_t(1)); }); })}; invoke(t179562, NM(233), SITE(118332), t179563, uint32_t(1)); }); }), Value(1.4)}; invoke(t179560, NM(246), SITE(118333), t179561, uint32_t(3)); }); });
return undefined;
}
// function 104256
Value w13434(const Call& c) { (void)c;   const Value K_81069 = c.fn->held_()[0];  Value a2_81124 = c[0]; 
return ({ const Value t183398 = K_81069; ({ const Value t183399[] = {a2_81124, Value(5.0), Value(3.0), Value(2.0)}; invoke(t183398, NM(3121), SITE(120471), t183399, uint32_t(4)); }); });
}
// zone 104384
Value f13444(Value q2_81168, Value ZONES_81164) { 
return element(ZONES_81164, std::floor(Jmod((Jmod((num(q2_81168) / 64.0), 4.0) + 4.0), 4.0)));
}
// sub2 106296
Value f13638(Value p_82182, Value q2_82183) { 
return listed({Value(({ Value t185298 = element(p_82182, 0.0); (num(t185298) - num(element(q2_82183, 0.0))); })), Value(({ Value t185299 = element(p_82182, 1.0); (num(t185299) - num(element(q2_82183, 1.0))); })), Value(({ Value t185300 = element(p_82182, 2.0); (num(t185300) - num(element(q2_82183, 2.0))); }))});
}
// function 106298
Value w13641(const Call& c) { (void)c;   const double l_82187 = num(c.fn->held_()[0]);  Value v_82188 = c[0]; 
return Value((num(v_82188) / l_82187));
}
// function 106401
Value w13665(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value g_82326 = c.fn->held_()[0]; const Value flat10_82327 = c.fn->held_()[1]; const Value X2_82325 = c.fn->held_()[2];  Value K_82329 = c[0]; 
(void)({ const Value t185465 = get(get(K_82329, NM(171), SITE(121767)), NM(203), SITE(121768)); set(self, NM(203), t185465, SITE(121769)); t185465; });
(void)f3233(({ Obj* t185466 = object(2); copyInto(t185466, K_82329); t185466->put(NM(119), ({ Obj* t185467 = object(2); copyInto(t185467, get(K_82329, NM(119), SITE(121770))); t185467->put(NM(40), Value(function(w13666, "height", 0, {g_82326}, 2))); Value{t185467}; })); Value{t185466}; }), flat10_82327, X2_82325, 50.0);
return undefined;
}
// function 106466
Value w13699(const Call& c) { (void)c;   const Value o_82445 = c.fn->held_()[0];  Value f3_82450 = c[0]; 
return add(({ const Value t185622[] = {f3_82450}; call(o_82445, undefined, t185622, uint32_t(1)); }), Value(3.0));
}
// o 106553
Value w13729(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value Q2_82588 = c.fn->held_()[0]; const Value z_82590 = c.fn->held_()[1];  Value f3_82605 = c[0]; 
return ({ const Value t185787 = self; ({ const Value t185788[] = {get(Q2_82588, NM(84), SITE(121974)), f3_82605, z_82590}; invoke(t185787, NM(394), SITE(121975), t185788, uint32_t(3)); }); });
}
// function 106944
Value w13790(const Call& c) { (void)c;     Value h4_82904 = c[0]; 
return add(get(h4_82904, NM(1678), SITE(122510)), Value(1.2));
}
// span5 106988
Value w13796(const Call& c) { Globals& G = *now_; (void)c;     Value p_82950 = c[0]; Value y_82951 = c[1]; 
double a2_82952 = 1000000000.0; double b_82953 = (-1000000000.0);
{ double i_82954 = 0.0; double j_82955 = (num(lengthOf(p_82950, SITE(122523))) - 1.0);
for (; ({ double t186309 = i_82954; less(Value(t186309), lengthOf(p_82950, SITE(122524)), 0); }); (void)(j_82955 = ({ const double t186307 = i_82954; i_82954 = (t186307 + 1.0); t186307; }))) {
{
const Value t186310 = listOf(element(p_82950, j_82955)); Value x02_82956 = element(t186310, 0.0); Value y02_82957 = element(t186310, 1.0); const Value t186311 = listOf(element(p_82950, i_82954)); Value x12_82958 = element(t186311, 0.0); Value y12_82959 = element(t186311, 1.0);
if (equal(y02_82957, y12_82959)) {
{
if (less(({ const Value t186312[] = {Value((num(y02_82957) - num(y_82951)))}; call(G.abs10_3404, undefined, t186312, uint32_t(1)); }), Value(0.01), 0)) {
{
(void)(a2_82952 = Jmin(Jmin(a2_82952, num(x02_82956)), num(x12_82958)));
(void)(b_82953 = Jmax(Jmax(b_82953, num(x02_82956)), num(x12_82958)));
}
}
continue;
}
}
double t_82960 = ({ double t186313 = (num(y_82951) - num(y02_82957)); (t186313 / (num(y12_82959) - num(y02_82957))); });
if (((t_82960 < 0.0) || (t_82960 > 1.0))) {
continue;
}
Value x_82961 = add(x02_82956, Value(((num(x12_82958) - num(x02_82956)) * t_82960)));
(void)(a2_82952 = Jmin(a2_82952, num(x_82961)));
(void)(b_82953 = Jmax(b_82953, num(x_82961)));
}
} }
return (({ double t186314 = a2_82952; (t186314 > b_82953); }) ? null : listed({Value(a2_82952), Value(b_82953)}));
}
// recolour 108042
Value w13832(const Call& c) { Globals& G = *now_; (void)c;     Value f3_83085 = c[0]; Value c2_83086 = c[1]; 
if (!truthy(get(c2_83086, NM(1727), SITE(122694)))) {
return undefined;
}
Value m3_83087 = construct(global(NM(396), SITE(122695)), nullptr, uint32_t(0));
for (Walk t186558(get(c2_83086, NM(1727), SITE(122696))); t186558.next();) { Value q2_83088 = t186558.now();
if (truthy(get(q2_83088, NM(128), SITE(122697)))) {
(void)({ const Value t186559 = m3_83087; ({ const Value t186560[] = {({ const Value t186561[] = {q2_83088}; call(G.key2_3439, undefined, t186561, uint32_t(1)); }), get(q2_83088, NM(128), SITE(122698))}; invoke(t186559, NM(179), SITE(122699), t186560, uint32_t(2)); }); });
}
}
for (Walk t186562(get(f3_83085, NM(183), SITE(122700))); t186562.next();) { Value s2_83089 = t186562.now();
for (Walk t186563(listed({s2_83089, get(s2_83089, NM(249), SITE(122701)), get(s2_83089, NM(1169), SITE(122702))})); t186563.next();) { Value q2_83090 = t186563.now();
if (truthy(q2_83090)) {
(void)({ const Value t186571 = ({ const Value t186570 = ({ const Value t186564 = m3_83087; ({ const Value t186565[] = {({ const Value t186566[] = {q2_83090}; call(G.key2_3439, undefined, t186566, uint32_t(1)); })}; invoke(t186564, NM(176), SITE(122703), t186565, uint32_t(1)); }); }); truthy(t186570) ? t186570 : (truthy(({ const Value t186569 = get(q2_83090, NM(3092), SITE(122707)); !truthy(t186569) ? t186569 : get(c2_83086, NM(990), SITE(122708)); })) ? ({ const Value t186567 = c2_83086; ({ const Value t186568[] = {get(q2_83090, NM(3092), SITE(122704))}; invoke(t186567, NM(990), SITE(122705), t186568, uint32_t(1)); }); }) : get(q2_83090, NM(128), SITE(122706))); }); set(q2_83090, NM(128), t186571, SITE(122709)); t186571; });
}
}
}
return undefined;
}
// levelOf 110262
Value w13935(const Call& c) { (void)c;     Value sc_83386 = c[0]; Value X_83387 = c[1]; 
const Value t187274 = listOf(({ const Value t187272 = get(sc_83386, NM(4), SITE(123190)); ({ const Value t187273[] = {X_83387}; invoke(t187272, NM(400), SITE(123191), t187273, uint32_t(1)); }); })); Value a2_83388 = element(t187274, 0.0); Value b_83389 = element(t187274, 1.0); Value R3_83390 = get(get(sc_83386, NM(78), SITE(123192)), NM(372), SITE(123193));
return ({ Value t187285 = ({ const Value t187282 = ({ const Value t187281 = ({ Value t187276; t187276 = ({ const Value t187277 = get(element(R3_83390, a2_83388), NM(421), SITE(123194)); if (t187277.none()) goto L187275; get(t187277, NM(422), SITE(123195)); }); L187275: t187276; }); truthy(t187281) ? t187281 : ({ Value t187279; t187279 = ({ const Value t187280 = get(element(R3_83390, b_83389), NM(421), SITE(123196)); if (t187280.none()) goto L187278; get(t187280, NM(422), SITE(123197)); }); L187278: t187279; }); }); truthy(t187282) ? t187282 : Value(0.0); }); add(t187285, Value(Jmax(0.0, (num(({ const Value t187283 = get(sc_83386, NM(4), SITE(123198)); ({ const Value t187284[] = {X_83387}; invoke(t187283, NM(40), SITE(123199), t187284, uint32_t(1)); }); })) - 5.5)))); });
}
// function 110710
Value w13985(const Call& c) { (void)c;     Value q2_83650 = c[0]; 
return ({ const Value t187828 = get(q2_83650, NM(898), SITE(123674)); truthy(t187828) ? t187828 : Value(0.0); });
}
// function 112493
Value w14254(const Call& c) { (void)c;   const Value gl_85197 = c.fn->held_()[0];   
Value l_85222 = Value(array()); double n3_85223 = 14.0;
{ double i_85224 = 0.0;
for (; (i_85224 < n3_85223); (i_85224 = (i_85224 + 1.0))) {
(void)({ const Value t191305 = l_85222; ({ const Value t191306[] = {Value((i_85224 / n3_85223)), Value(0.0), Value(((i_85224 + 1.0) / n3_85223)), Value(0.0), Value(((i_85224 + 1.0) / n3_85223)), Value(1.0), Value((i_85224 / n3_85223)), Value(0.0), Value(((i_85224 + 1.0) / n3_85223)), Value(1.0), Value((i_85224 / n3_85223)), Value(1.0)}; invoke(t191305, NM(2), SITE(127283), t191306, uint32_t(12)); }); });
} }
return ({ const Value t191307 = gl_85197; ({ const Value t191308[] = {TX(6959), ({ const Value t191309[] = {l_85222}; construct(global(NM(510), SITE(127284)), t191309, uint32_t(1)); })}; invoke(t191307, NM(1733), SITE(127285), t191308, uint32_t(2)); }); });
}
// first 117068
Value w14555(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86058 = c[0]; 
(void)({ const Value t194803[] = {P14_86058, Value(108.0), Value(110.0), Value(370.0)}; call(G.stacks_3719, undefined, t194803, uint32_t(4)); });
return undefined;
}
// function 118933
Value w14704(const Call& c) { Globals& G = *now_; (void)c;   const Value t_86424 = c.fn->held_()[0];   
Value shut3_86425 = ({ const Value t197019 = regex(TX(9154), ""); ({ const Value t197020[] = {t_86424}; invoke(t197019, NM(210), SITE(129120), t197020, uint32_t(1)); }); });
return f4621(({ const Value t197021[] = {({ const Value t197022 = t_86424; ({ const Value t197023[] = {regex(TX(9154), ""), TX(2)}; invoke(t197022, NM(1537), SITE(129121), t197023, uint32_t(2)); }); })}; call(G.pts2_3756, undefined, t197021, uint32_t(1)); }), shut3_86425);
}
// bonnet 119082
Value w14717(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86478 = c[0]; 
Value d_86479 = ({ const Value t197317[] = {TX(9231)}; call(G.s_3757, undefined, t197317, uint32_t(1)); });
(void)({ const Value t197318 = P14_86478; ({ const Value t197319[] = {d_86479}; invoke(t197318, NM(181), SITE(129224), t197319, uint32_t(1)); }); });
(void)({ const Value t197320 = P14_86478; ({ const Value t197321[] = {d_86479, Value((-28.0)), Value((-10.0)), listed({listed({Value(0.0), TX(1416), Value(0.6)}), listed({Value(0.6), TX(1355), Value(0.05)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t197320, NM(236), SITE(129225), t197321, uint32_t(4)); }); });
(void)({ const Value t197322 = P14_86478; ({ const Value t197323[] = {({ const Value t197324[] = {TX(9232)}; call(G.s_3757, undefined, t197324, uint32_t(1)); }), Value(0.35), TX(2505), Value(0.4)}; invoke(t197322, NM(183), SITE(129226), t197323, uint32_t(4)); }); });
(void)({ const Value t197325 = P14_86478; ({ const Value t197326[] = {({ const Value t197327[] = {TX(9233)}; call(G.s_3757, undefined, t197327, uint32_t(1)); }), Value(0.35), TX(2505), Value(0.4)}; invoke(t197325, NM(183), SITE(129227), t197326, uint32_t(4)); }); });
return undefined;
}
// bonnet 120485
Value w14759(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86803 = c[0]; 
Value T4_86804 = ({ const Value t200282[] = {TX(9837)}; call(G.s_3757, undefined, t200282, uint32_t(1)); }); Value G16_86805 = ({ const Value t200283[] = {TX(9838)}; call(G.s_3757, undefined, t200283, uint32_t(1)); });
for (Walk t200284(listed({listed({Value(8.0), Value((-12.0)), Value(28.0), Value((-13.6)), Value(1.5)}), listed({Value(10.0), Value((-10.4)), Value(28.0), Value((-13.0)), Value(1.0)}), listed({Value(8.0), Value((-20.0)), Value(28.0), Value((-24.6)), Value(1.6)}), listed({Value(9.0), Value((-10.6)), Value(28.0), Value((-22.0)), Value(1.2)})})); t200284.next();) { const Value t200285 = listOf(t200284.now()); Value a2_86807 = element(t200285, 0.0); Value b_86808 = element(t200285, 1.0); Value c2_86809 = element(t200285, 2.0); Value d_86810 = element(t200285, 3.0); Value w_86811 = element(t200285, 4.0);
{
(void)({ const Value t200286 = P14_86803; ({ const Value t200287[] = {glue({TX(1643), a2_86807, TX(1), b_86808, TX(2502), c2_86809, TX(1), d_86810}), w_86811, listed({Value(24.0), Value(27.0), Value(30.0)}), Value(1.0)}; invoke(t200286, NM(1805), SITE(130253), t200287, uint32_t(4)); }); });
(void)({ const Value t200288 = P14_86803; ({ const Value t200289[] = {glue({TX(1643), a2_86807, TX(1), add(b_86808, Value((num(w_86811) * 0.25))), TX(2502), c2_86809, TX(1), add(d_86810, Value((num(w_86811) * 0.25)))}), Value((num(w_86811) * 0.25)), listed({Value(96.0), Value(102.0), Value(107.0)}), Value(0.7)}; invoke(t200288, NM(1805), SITE(130254), t200289, uint32_t(4)); }); });
}
}
(void)({ const Value t200290 = P14_86803; ({ const Value t200291[] = {G16_86805, listed({Value(26.0), Value(29.0), Value(31.0)})}; invoke(t200290, NM(96), SITE(130255), t200291, uint32_t(2)); }); });
(void)({ const Value t200292 = P14_86803; ({ const Value t200293[] = {T4_86804, TX(2551)}; invoke(t200292, NM(96), SITE(130256), t200293, uint32_t(2)); }); });
(void)({ const Value t200294 = P14_86803; ({ const Value t200295[] = {T4_86804, Value((-40.0)), Value((-4.0)), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(0.6), TX(1424), Value(0.0)}), listed({Value(0.85), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.25)}), listed({Value(1.0), listed({Value(112.0), Value(118.0), Value(123.0)}), Value(0.55)})})}; invoke(t200294, NM(1806), SITE(130257), t200295, uint32_t(4)); }); });
for (Walk t200296(listed({Value(32.2), Value(35.8), Value(39.4), Value(43.0)})); t200296.next();) { Value x_86812 = t200296.now();
(void)({ const Value t200297 = P14_86803; ({ const Value t200298[] = {glue({TX(1643), x_86812, TX(9839)}), Value(0.6), TX(1424), Value(0.85)}; invoke(t200297, NM(1805), SITE(130258), t200298, uint32_t(4)); }); });
}
(void)({ const Value t200299 = P14_86803; ({ const Value t200300[] = {({ const Value t200301[] = {TX(9840)}; call(G.s_3757, undefined, t200301, uint32_t(1)); }), Value(0.3), listed({Value(104.0), Value(110.0), Value(115.0)}), Value(0.5)}; invoke(t200299, NM(1805), SITE(130259), t200300, uint32_t(4)); }); });
Value N8_86806 = ({ const Value t200302[] = {TX(9841)}; call(G.m_3758, undefined, t200302, uint32_t(1)); });
(void)({ const Value t200303 = P14_86803; ({ const Value t200304[] = {N8_86806}; invoke(t200303, NM(181), SITE(130260), t200304, uint32_t(1)); }); });
(void)({ const Value t200305 = P14_86803; ({ const Value t200306[] = {N8_86806, Value((-24.0)), Value((-5.6)), listed({listed({Value(0.0), TX(1416), Value(0.35)}), listed({Value(0.6), TX(1355), Value(0.08)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t200305, NM(236), SITE(130261), t200306, uint32_t(4)); }); });
(void)({ const Value t200307 = P14_86803; ({ const Value t200308[] = {N8_86806, Value((-24.0)), Value(24.0), listed({listed({Value(0.0), TX(1766), Value(0.45)}), listed({Value(0.25), TX(1766), Value(0.04)}), listed({Value(0.5), TX(1355), Value(0.12)}), listed({Value(0.75), TX(1766), Value(0.04)}), listed({Value(1.0), TX(1766), Value(0.45)})})}; invoke(t200307, NM(1804), SITE(130262), t200308, uint32_t(4)); }); });
(void)({ const Value t200309 = P14_86803; ({ const Value t200310[] = {({ const Value t200311[] = {TX(9842)}; call(G.s_3757, undefined, t200311, uint32_t(1)); }), Value(0.35), TX(2505), Value(0.6)}; invoke(t200309, NM(183), SITE(130263), t200310, uint32_t(4)); }); });
(void)({ const Value t200312 = P14_86803; ({ const Value t200313[] = {TX(9843), Value(0.5), TX(1424), Value(0.9)}; invoke(t200312, NM(183), SITE(130264), t200313, uint32_t(4)); }); });
return undefined;
}
// rear 121540
Value w14824(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87212 = c[0]; 
(void)({ const Value t202304 = P14_87212; ({ const Value t202305[] = {({ const Value t202306[] = {Value((-60.0)), Value(16.0), Value(120.0), Value(14.0)}; call(G.box6_3787, undefined, t202306, uint32_t(4)); }), TX(1424)}; invoke(t202304, NM(181), SITE(130945), t202305, uint32_t(2)); }); });
(void)({ const Value t202307 = P14_87212; ({ const Value t202308[] = {Value(75.2), Value(29.3), Value(20.5)}; invoke(t202307, NM(539), SITE(130946), t202308, uint32_t(3)); }); });
(void)({ const Value t202309 = P14_87212; ({ const Value t202310[] = {({ const Value t202311[] = {Value((-30.0)), Value(17.0), Value(52.0), Value(7.0), Value(2.0)}; call(G.box6_3787, undefined, t202311, uint32_t(5)); }), listed({Value(30.0), Value(33.0), Value(35.0)})}; invoke(t202309, NM(181), SITE(130947), t202310, uint32_t(2)); }); });
(void)({ const Value t202312[] = {P14_87212, ({ const Value t202313[] = {G.E53r_3813}; call(G.half2_3782, undefined, t202313, uint32_t(1)); }), Value(177.0), Value(24.0), Value(131.7), Value(84.0)}; call(G.paint2_3789, undefined, t202312, uint32_t(6)); });
(void)({ const Value t202314 = P14_87212; ({ const Value t202315[] = {({ const Value t202316[] = {TX(10179)}; call(G.shut_3784, undefined, t202316, uint32_t(1)); }), TX(1424), Value(0.6)}; invoke(t202314, NM(96), SITE(130948), t202315, uint32_t(3)); }); });
(void)({ const Value t202317 = P14_87212; ({ const Value t202318[] = {({ const Value t202319[] = {TX(10180)}; call(G.run4_3785, undefined, t202319, uint32_t(1)); }), Value(0.5), TX(2505), Value(0.8)}; invoke(t202317, NM(1805), SITE(130949), t202318, uint32_t(4)); }); });
(void)({ const Value t202320[] = {P14_87212, ({ const Value t202321[] = {TX(10181)}; call(G.half2_3782, undefined, t202321, uint32_t(1)); }), ({ const Value t202322[] = {TX(10182)}; call(G.half2_3782, undefined, t202322, uint32_t(1)); }), Value(93.0), Value(122.0)}; call(G.pane5_3791, undefined, t202320, uint32_t(5)); });
(void)({ const Value t202323 = P14_87212; ({ const Value t202324[] = {({ const Value t202325[] = {TX(10183)}; call(G.half2_3782, undefined, t202325, uint32_t(1)); }), Value(118.0), Value(123.6), listed({listed({Value(0.0), TX(1424), Value(0.0)}), listed({Value(1.0), TX(1424), Value(0.7)})})}; invoke(t202323, NM(236), SITE(130950), t202324, uint32_t(4)); }); });
(void)({ const Value t202326 = P14_87212; ({ const Value t202327[] = {({ const Value t202328[] = {TX(10184)}; call(G.shut_3784, undefined, t202328, uint32_t(1)); }), TX(1424), Value(0.9)}; invoke(t202326, NM(181), SITE(130951), t202327, uint32_t(3)); }); });
(void)({ const Value t202329 = P14_87212; ({ const Value t202330[] = {TX(10185), Value(1.2), TX(1424)}; invoke(t202329, NM(183), SITE(130952), t202330, uint32_t(3)); }); });
(void)({ const Value t202331 = P14_87212; ({ const Value t202332[] = {({ const Value t202333[] = {Value(20.8), Value(91.0), Value(2.5), Value(2.1)}; call(G.ov2_3786, undefined, t202333, uint32_t(4)); }), TX(1424)}; invoke(t202331, NM(181), SITE(130953), t202332, uint32_t(2)); }); });
(void)({ const Value t202334 = P14_87212; ({ const Value t202335[] = {({ const Value t202336[] = {TX(10186)}; call(G.half2_3782, undefined, t202336, uint32_t(1)); }), TX(2549)}; invoke(t202334, NM(181), SITE(130954), t202335, uint32_t(2)); }); });
(void)({ const Value t202337 = P14_87212; ({ const Value t202338[] = {({ const Value t202339[] = {TX(10187)}; call(G.half2_3782, undefined, t202339, uint32_t(1)); }), listed({Value(40.0), Value(66.0), Value(120.0)})}; invoke(t202337, NM(181), SITE(130955), t202338, uint32_t(2)); }); });
(void)({ const Value t202340 = P14_87212; ({ const Value t202341[] = {({ const Value t202342[] = {TX(10188)}; call(G.shut_3784, undefined, t202342, uint32_t(1)); }), TX(1416)}; invoke(t202340, NM(96), SITE(130956), t202341, uint32_t(2)); }); });
(void)({ const Value t202343 = P14_87212; ({ const Value t202344[] = {({ const Value t202345[] = {TX(10189)}; call(G.shut_3784, undefined, t202345, uint32_t(1)); }), TX(1424), Value(0.4)}; invoke(t202343, NM(96), SITE(130957), t202344, uint32_t(3)); }); });
(void)({ const Value t202346 = P14_87212; ({ const Value t202347[] = {({ const Value t202348[] = {TX(10190)}; call(G.half2_3782, undefined, t202348, uint32_t(1)); }), TX(1424), Value(0.75)}; invoke(t202346, NM(181), SITE(130958), t202347, uint32_t(3)); }); });
Value W8_87213 = ({ const Value t202349[] = {TX(10191)}; call(G.half2_3782, undefined, t202349, uint32_t(1)); });
(void)({ const Value t202350 = P14_87212; ({ const Value t202351[] = {W8_87213}; invoke(t202350, NM(181), SITE(130959), t202351, uint32_t(1)); }); });
(void)({ const Value t202352 = P14_87212; ({ const Value t202353[] = {W8_87213, Value(122.6), Value(133.6), listed({listed({Value(0.0), TX(1416), Value(0.45)}), listed({Value(0.45), TX(1416), Value(0.1)}), listed({Value(0.8), TX(1355), Value(0.25)}), listed({Value(1.0), TX(1355), Value(0.7)})})}; invoke(t202352, NM(236), SITE(130960), t202353, uint32_t(4)); }); });
(void)({ const Value t202354 = P14_87212; ({ const Value t202355[] = {W8_87213, Value(0.4), TX(2505), Value(0.7)}; invoke(t202354, NM(183), SITE(130961), t202355, uint32_t(4)); }); });
(void)({ const Value t202356 = P14_87212; ({ const Value t202357[] = {({ const Value t202358[] = {TX(10192)}; call(G.half2_3782, undefined, t202358, uint32_t(1)); }), Value(56.0), Value(82.0), listed({listed({Value(0.0), TX(1416), Value(0.26)}), listed({Value(0.7), TX(1416), Value(0.04)}), listed({Value(1.0), TX(1355), Value(0.1)})})}; invoke(t202356, NM(236), SITE(130962), t202357, uint32_t(4)); }); });
(void)({ const Value t202359 = P14_87212; ({ const Value t202360[] = {({ const Value t202361[] = {TX(10193)}; call(G.half2_3782, undefined, t202361, uint32_t(1)); }), Value(81.4), Value(86.0), listed({listed({Value(0.0), TX(1355), Value(0.16)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t202359, NM(236), SITE(130963), t202360, uint32_t(4)); }); });
(void)({ const Value t202362 = P14_87212; ({ const Value t202363[] = {({ const Value t202364[] = {TX(10194)}; call(G.arch2_3783, undefined, t202364, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.4)}; invoke(t202362, NM(183), SITE(130964), t202363, uint32_t(4)); }); });
Value H6_87214 = ({ const Value t202365[] = {Value((-36.6)), Value(64.2), Value(73.2), Value(15.4), Value(1.4)}; call(G.box6_3787, undefined, t202365, uint32_t(5)); });
(void)({ const Value t202366 = P14_87212; ({ const Value t202367[] = {H6_87214}; invoke(t202366, NM(181), SITE(130965), t202367, uint32_t(1)); }); });
(void)({ const Value t202368 = P14_87212; ({ const Value t202369[] = {H6_87214, Value(64.0), Value(80.0), listed({listed({Value(0.0), TX(1355), Value(0.4)}), listed({Value(0.25), TX(1416), Value(0.2)}), listed({Value(1.0), TX(1416), Value(0.5)})})}; invoke(t202368, NM(236), SITE(130966), t202369, uint32_t(4)); }); });
(void)({ const Value t202370 = P14_87212; ({ const Value t202371[] = {H6_87214, Value(0.4), TX(2505), Value(0.6)}; invoke(t202370, NM(183), SITE(130967), t202371, uint32_t(4)); }); });
(void)({ const Value t202372 = P14_87212; ({ const Value t202373[] = {({ const Value t202374[] = {Value((-35.2)), Value(65.6), Value(70.4), Value(12.6), Value(0.8)}; call(G.box6_3787, undefined, t202374, uint32_t(5)); }), TX(1766), Value(0.55)}; invoke(t202372, NM(181), SITE(130968), t202373, uint32_t(3)); }); });
(void)({ const Value t202375 = P14_87212; ({ const Value t202376[] = {TX(2524), ({ const Value t202377[] = {Value(29.6), Value(65.8), Value(5.0), Value(12.2), Value(0.5)}; call(G.box6_3787, undefined, t202377, uint32_t(5)); }), listed({Value(186.0), Value(192.0), Value(194.0)})}; invoke(t202375, NM(257), SITE(130969), t202376, uint32_t(3)); }); });
for (Walk t202378(listed({Value(68.0), Value(70.4), Value(72.8), Value(75.2)})); t202378.next();) { Value y_87216 = t202378.now();
(void)({ const Value t202379 = P14_87212; ({ const Value t202380[] = {glue({TX(10195), y_87216, TX(10196)}), Value(0.25), TX(1424), Value(0.3)}; invoke(t202379, NM(1805), SITE(130970), t202380, uint32_t(4)); }); });
}
(void)({ const Value t202381 = P14_87212; ({ const Value t202382[] = {Value(0.0), Value(71.8), Value(52.0), Value(11.0)}; invoke(t202381, NM(573), SITE(130971), t202382, uint32_t(4)); }); });
(void)({ const Value t202383 = P14_87212; ({ const Value t202384[] = {({ const Value t202385[] = {Value((-7.8)), Value(57.2), Value(15.6), Value(5.8), Value(0.8)}; call(G.box6_3787, undefined, t202385, uint32_t(5)); }), TX(1424)}; invoke(t202383, NM(181), SITE(130972), t202384, uint32_t(2)); }); });
(void)({ const Value t202386 = P14_87212; ({ const Value t202387[] = {({ const Value t202388[] = {Value((-7.8)), Value(57.2), Value(15.6), Value(5.8), Value(0.8)}; call(G.box6_3787, undefined, t202388, uint32_t(5)); }), Value(0.35), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.7)}; invoke(t202386, NM(183), SITE(130973), t202387, uint32_t(4)); }); });
(void)({ const Value t202389 = P14_87212; ({ const Value t202390[] = {({ const Value t202391[] = {Value((-5.4)), Value(58.6), Value(8.0), Value(2.9), Value(0.5)}; call(G.box6_3787, undefined, t202391, uint32_t(5)); }), listed({Value(36.0), Value(39.0), Value(41.0)})}; invoke(t202389, NM(181), SITE(130974), t202390, uint32_t(2)); }); });
(void)({ const Value t202392 = P14_87212; ({ const Value t202393[] = {({ const Value t202394[] = {Value(4.8), Value(60.0), Value(1.0)}; call(G.ov2_3786, undefined, t202394, uint32_t(3)); }), TX(2549)}; invoke(t202392, NM(181), SITE(130975), t202393, uint32_t(2)); }); });
(void)({ const Value t202395 = P14_87212; ({ const Value t202396[] = {({ const Value t202397[] = {Value(38.4), Value(57.6), Value(18.0), Value(3.4), Value(0.3)}; call(G.box6_3787, undefined, t202397, uint32_t(5)); }), listed({Value(30.0), Value(58.0), Value(130.0)})}; invoke(t202395, NM(181), SITE(130976), t202396, uint32_t(2)); }); });
(void)({ const Value t202398 = P14_87212; ({ const Value t202399[] = {({ const Value t202400[] = {Value(38.4), Value(57.6), Value(18.0), Value(3.4), Value(0.3)}; call(G.box6_3787, undefined, t202400, uint32_t(5)); }), Value(0.3), TX(2549), Value(0.7)}; invoke(t202398, NM(183), SITE(130977), t202399, uint32_t(4)); }); });
(void)({ const Value t202401 = P14_87212; ({ const Value t202402[] = {({ const Value t202403[] = {TX(10197)}; call(G.shut_3784, undefined, t202403, uint32_t(1)); }), TX(1424), Value(0.85)}; invoke(t202401, NM(96), SITE(130978), t202402, uint32_t(3)); }); });
(void)({ const Value t202404 = P14_87212; ({ const Value t202405[] = {TX(160), ({ const Value t202406[] = {TX(10198)}; call(G.shut_3784, undefined, t202406, uint32_t(1)); }), listed({Value(142.0), Value(22.0), Value(24.0)})}; invoke(t202404, NM(257), SITE(130979), t202405, uint32_t(3)); }); });
(void)({ const Value t202407 = P14_87212; ({ const Value t202408[] = {TX(1857), ({ const Value t202409[] = {TX(10199)}; call(G.shut_3784, undefined, t202409, uint32_t(1)); }), listed({Value(212.0), Value(96.0), Value(30.0)})}; invoke(t202407, NM(257), SITE(130980), t202408, uint32_t(3)); }); });
(void)({ const Value t202410 = P14_87212; ({ const Value t202411[] = {TX(46), ({ const Value t202412[] = {TX(10200)}; call(G.shut_3784, undefined, t202412, uint32_t(1)); }), listed({Value(168.0), Value(24.0), Value(26.0)})}; invoke(t202410, NM(257), SITE(130981), t202411, uint32_t(3)); }); });
for (Walk t202413(listed({Value(58.0), Value(60.2), Value(62.4), Value(68.0), Value(70.2), Value(72.4), Value(77.4)})); t202413.next();) { Value y_87217 = t202413.now();
(void)({ const Value t202414 = P14_87212; ({ const Value t202415[] = {glue({TX(2536), y_87217, TX(10201)}), Value(0.22), TX(1424), Value(0.32)}; invoke(t202414, NM(1805), SITE(130982), t202415, uint32_t(4)); }); });
}
(void)({ const Value t202416 = P14_87212; ({ const Value t202417[] = {({ const Value t202418[] = {TX(10202)}; call(G.shut_3784, undefined, t202418, uint32_t(1)); }), Value(62.0), Value(81.0), listed({listed({Value(0.0), TX(1575), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.16)})})}; invoke(t202416, NM(1806), SITE(130983), t202417, uint32_t(4)); }); });
Value B12_87215 = ({ const Value t202419[] = {TX(10203)}; call(G.half2_3782, undefined, t202419, uint32_t(1)); });
(void)({ const Value t202420 = P14_87212; ({ const Value t202421[] = {B12_87215}; invoke(t202420, NM(181), SITE(130984), t202421, uint32_t(1)); }); });
(void)({ const Value t202422 = P14_87212; ({ const Value t202423[] = {B12_87215, Value(23.4), Value(55.0), listed({listed({Value(0.0), TX(1766), Value(0.7)}), listed({Value(0.53), TX(1416), Value(0.55)}), listed({Value(0.55), TX(1416), Value(0.16)}), listed({Value(0.88), TX(1355), Value(0.06)}), listed({Value(0.9), TX(1355), Value(0.5)}), listed({Value(1.0), TX(1355), Value(0.6)})})}; invoke(t202422, NM(236), SITE(130985), t202423, uint32_t(4)); }); });
(void)({ const Value t202424 = P14_87212; ({ const Value t202425[] = {({ const Value t202426[] = {TX(10204)}; call(G.arch2_3783, undefined, t202426, uint32_t(1)); }), Value(0.6), TX(2505), Value(0.95)}; invoke(t202424, NM(183), SITE(130986), t202425, uint32_t(4)); }); });
(void)({ const Value t202427 = P14_87212; ({ const Value t202428[] = {({ const Value t202429[] = {TX(10205)}; call(G.arch2_3783, undefined, t202429, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.55)}; invoke(t202427, NM(183), SITE(130987), t202428, uint32_t(4)); }); });
(void)({ const Value t202430 = P14_87212; ({ const Value t202431[] = {({ const Value t202432[] = {TX(10206)}; call(G.run4_3785, undefined, t202432, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.6)}; invoke(t202430, NM(1805), SITE(130988), t202431, uint32_t(4)); }); });
(void)({ const Value t202433 = P14_87212; ({ const Value t202434[] = {({ const Value t202435[] = {TX(10207)}; call(G.half2_3782, undefined, t202435, uint32_t(1)); }), TX(1424)}; invoke(t202433, NM(181), SITE(130989), t202434, uint32_t(2)); }); });
(void)({ const Value t202436 = P14_87212; ({ const Value t202437[] = {TX(10208), Value(1.2), TX(1416)}; invoke(t202436, NM(183), SITE(130990), t202437, uint32_t(3)); }); });
(void)({ const Value t202438 = P14_87212; ({ const Value t202439[] = {({ const Value t202440[] = {TX(10209)}; call(G.shut_3784, undefined, t202440, uint32_t(1)); }), TX(1424)}; invoke(t202438, NM(181), SITE(130991), t202439, uint32_t(2)); }); });
(void)({ const Value t202441 = P14_87212; ({ const Value t202442[] = {Value((-63.0)), Value(27.6), Value(4.6), Value(4.3), Value(false)}; invoke(t202441, NM(743), SITE(130992), t202442, uint32_t(5)); }); });
(void)({ const Value t202443 = P14_87212; ({ const Value t202444[] = {({ const Value t202445[] = {Value((-63.0)), Value(27.6), Value(4.6), Value(4.3)}; call(G.ov2_3786, undefined, t202445, uint32_t(4)); }), Value(0.5), TX(2549), Value(0.9)}; invoke(t202443, NM(183), SITE(130993), t202444, uint32_t(4)); }); });
(void)({ const Value t202446 = P14_87212; ({ const Value t202447[] = {({ const Value t202448[] = {TX(10210)}; call(G.run4_3785, undefined, t202448, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.5)}; invoke(t202446, NM(1805), SITE(130994), t202447, uint32_t(4)); }); });
(void)({ const Value t202449 = P14_87212; ({ const Value t202450[] = {({ const Value t202451[] = {TX(10211)}; call(G.shut_3784, undefined, t202451, uint32_t(1)); }), Value(57.0), Value(70.0), listed({listed({Value(0.0), TX(1355), Value(0.0)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t202449, NM(1806), SITE(130995), t202450, uint32_t(4)); }); });
(void)({ const Value t202452 = P14_87212; ({ const Value t202453[] = {({ const Value t202454[] = {TX(10212)}; call(G.run4_3785, undefined, t202454, uint32_t(1)); }), Value(0.55), TX(2505), Value(0.7)}; invoke(t202452, NM(1805), SITE(130996), t202453, uint32_t(4)); }); });
return undefined;
}
// front 122397
Value w14851(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87342 = c[0]; 
(void)({ const Value t204194 = P14_87342; ({ const Value t204195[] = {({ const Value t204196[] = {Value((-60.0)), Value(17.0), Value(120.0), Value(18.0)}; call(G.box6_3787, undefined, t204196, uint32_t(4)); }), TX(1424)}; invoke(t204194, NM(181), SITE(131566), t204195, uint32_t(2)); }); });
(void)({ const Value t204197 = P14_87342; ({ const Value t204198[] = {Value(72.8), Value(31.3), Value(20.6)}; invoke(t204197, NM(539), SITE(131567), t204198, uint32_t(3)); }); });
(void)({ const Value t204199 = P14_87342; ({ const Value t204200[] = {({ const Value t204201[] = {G.E60f_3826}; call(G.half2_3782, undefined, t204201, uint32_t(1)); })}; invoke(t204199, NM(181), SITE(131568), t204200, uint32_t(1)); }); });
(void)({ const Value t204202 = P14_87342; ({ const Value t204203[] = {({ const Value t204204[] = {G.E60f_3826}; call(G.half2_3782, undefined, t204204, uint32_t(1)); }), Value(24.0), Value(48.0), listed({listed({Value(0.0), TX(1766), Value(0.75)}), listed({Value(1.0), TX(1766), Value(0.08)})})}; invoke(t204202, NM(236), SITE(131569), t204203, uint32_t(4)); }); });
(void)({ const Value t204205[] = {P14_87342, get(get(P14_87342, NM(112), SITE(131570)), NM(1056), SITE(131571)), Value(function(w14852, "", 0, {P14_87342}, 2))}; call(G.dress6_3792, undefined, t204205, uint32_t(3)); });
(void)({ const Value t204206 = P14_87342; ({ const Value t204207[] = {({ const Value t204208[] = {TX(10573)}; call(G.half2_3782, undefined, t204208, uint32_t(1)); }), Value(44.0), Value(47.6), listed({listed({Value(0.0), TX(1424)}), listed({Value(1.0), listed({Value(54.0), Value(58.0), Value(61.0)})})})}; invoke(t204206, NM(236), SITE(131572), t204207, uint32_t(4)); }); });
(void)({ const Value t204209 = P14_87342; ({ const Value t204210[] = {({ const Value t204211[] = {TX(10574)}; call(G.shut_3784, undefined, t204211, uint32_t(1)); }), TX(1424)}; invoke(t204209, NM(96), SITE(131573), t204210, uint32_t(2)); }); });
(void)({ const Value t204212 = P14_87342; ({ const Value t204213[] = {TX(1857), ({ const Value t204214[] = {Value(47.2), Value(43.8), Value(17.6), Value(6.0), Value(0.8)}; call(G.box6_3787, undefined, t204214, uint32_t(5)); }), listed({Value(198.0), Value(92.0), Value(36.0)})}; invoke(t204212, NM(257), SITE(131574), t204213, uint32_t(3)); }); });
(void)({ const Value t204215 = P14_87342; ({ const Value t204216[] = {({ const Value t204217[] = {Value(47.2), Value(43.8), Value(17.6), Value(6.0), Value(0.8)}; call(G.box6_3787, undefined, t204217, uint32_t(5)); }), Value(43.0), Value(50.0), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(1.0), TX(1575), Value(0.1)})})}; invoke(t204215, NM(1806), SITE(131575), t204216, uint32_t(4)); }); });
for (Walk t204218(listed({Value(45.0), Value(46.8), Value(48.6)})); t204218.next();) { Value y_87346 = t204218.now();
(void)({ const Value t204219 = P14_87342; ({ const Value t204220[] = {glue({TX(10575), y_87346, TX(10576)}), Value(0.4), listed({Value(64.0), Value(68.0), Value(71.0)}), Value(0.9)}; invoke(t204219, NM(1805), SITE(131576), t204220, uint32_t(4)); }); });
}
(void)({ const Value t204221 = P14_87342; ({ const Value t204222[] = {({ const Value t204223[] = {TX(10577)}; call(G.half2_3782, undefined, t204223, uint32_t(1)); }), TX(1424), Value(0.8)}; invoke(t204221, NM(181), SITE(131577), t204222, uint32_t(3)); }); });
for (Walk t204224(listed({Value(33.2), Value(36.0), Value(38.8)})); t204224.next();) { Value y_87347 = t204224.now();
(void)({ const Value t204225 = P14_87342; ({ const Value t204226[] = {glue({TX(1643), Value(((-34.0) - ((num(y_87347) - 31.0) * 0.4))), TX(1), y_87347, TX(9244), Value((34.0 + ((num(y_87347) - 31.0) * 0.4)))}), Value(0.5), listed({Value(48.0), Value(51.0), Value(54.0)}), Value(0.8)}; invoke(t204225, NM(183), SITE(131578), t204226, uint32_t(4)); }); });
}
(void)({ const Value t204227 = P14_87342; ({ const Value t204228[] = {({ const Value t204229[] = {TX(10578)}; call(G.arch2_3783, undefined, t204229, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.6)}; invoke(t204227, NM(183), SITE(131579), t204228, uint32_t(4)); }); });
(void)({ const Value t204230 = P14_87342; ({ const Value t204231[] = {({ const Value t204232[] = {TX(10579)}; call(G.half2_3782, undefined, t204232, uint32_t(1)); }), Value(24.0), Value(30.0), listed({listed({Value(0.0), TX(1355), Value(0.0)}), listed({Value(1.0), TX(1355), Value(0.26)})})}; invoke(t204230, NM(236), SITE(131580), t204231, uint32_t(4)); }); });
(void)({ const Value t204233 = P14_87342; ({ const Value t204234[] = {({ const Value t204235[] = {TX(10580)}; call(G.arch2_3783, undefined, t204235, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.6)}; invoke(t204233, NM(183), SITE(131581), t204234, uint32_t(4)); }); });
(void)({ const Value t204236 = P14_87342; ({ const Value t204237[] = {Value(0.0), Value(41.0), Value(33.0), Value(16.4)}; invoke(t204236, NM(573), SITE(131582), t204237, uint32_t(4)); }); });
(void)({ const Value t204238 = P14_87342; ({ const Value t204239[] = {({ const Value t204240[] = {TX(10581)}; call(G.run4_3785, undefined, t204240, uint32_t(1)); }), Value(0.55), TX(2505), Value(0.7)}; invoke(t204238, NM(1805), SITE(131583), t204239, uint32_t(4)); }); });
return undefined;
}
// dash 126598
Value w15032(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88341 = c[0]; 
(void)({ const Value t211618[] = {P14_88341, TX(12031), Value((-36.0)), Value((-20.0)), listed({Value(58.0), Value(62.0), Value(66.0)})}; call(G.lid3_3879, undefined, t211618, uint32_t(5)); });
(void)({ const Value t211619 = P14_88341; ({ const Value t211620[] = {TX(12032), listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t211619, NM(181), SITE(134360), t211620, uint32_t(2)); }); });
(void)({ const Value t211621 = P14_88341; ({ const Value t211622[] = {TX(12033), TX(1424)}; invoke(t211621, NM(96), SITE(134361), t211622, uint32_t(2)); }); });
(void)({ const Value t211623 = P14_88341; ({ const Value t211624[] = {TX(12034), Value(0.4), TX(1424), Value(0.7)}; invoke(t211623, NM(1805), SITE(134362), t211624, uint32_t(4)); }); });
(void)({ const Value t211625 = P14_88341; ({ const Value t211626[] = {({ const Value t211627[] = {Value(53.0), Value((-34.4)), Value(14.4), Value(9.0), Value(0.8)}; call(G.rr_3867, undefined, t211627, uint32_t(5)); }), TX(1424)}; invoke(t211625, NM(96), SITE(134363), t211626, uint32_t(2)); }); });
(void)({ const Value t211628 = P14_88341; ({ const Value t211629[] = {({ const Value t211630[] = {Value(54.0), Value((-33.4)), Value(12.4), Value(7.0), Value(0.4)}; call(G.rr_3867, undefined, t211630, uint32_t(5)); }), listed({Value(30.0), Value(38.0), Value(44.0)})}; invoke(t211628, NM(96), SITE(134364), t211629, uint32_t(2)); }); });
(void)({ const Value t211631 = P14_88341; ({ const Value t211632[] = {({ const Value t211633[] = {Value(53.0), Value((-34.4)), Value(14.4), Value(9.0), Value(0.8)}; call(G.rr_3867, undefined, t211633, uint32_t(5)); }), Value(0.3), listed({Value(96.0), Value(101.0), Value(105.0)}), Value(0.7)}; invoke(t211631, NM(1805), SITE(134365), t211632, uint32_t(4)); }); });
(void)({ const Value t211634 = P14_88341; ({ const Value t211635[] = {TX(12035), listed({Value(26.0), Value(28.0), Value(31.0)})}; invoke(t211634, NM(96), SITE(134366), t211635, uint32_t(2)); }); });
Value h4_88342 = TX(12036);
(void)({ const Value t211636 = P14_88341; ({ const Value t211637[] = {h4_88342, listed({Value(42.0), Value(45.0), Value(48.0)})}; invoke(t211636, NM(96), SITE(134367), t211637, uint32_t(2)); }); });
(void)({ const Value t211638 = P14_88341; ({ const Value t211639[] = {h4_88342, Value((-26.0)), Value((-17.4)), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(1.0), listed({Value(134.0), Value(140.0), Value(144.0)}), Value(0.5)})})}; invoke(t211638, NM(1806), SITE(134368), t211639, uint32_t(4)); }); });
(void)({ const Value t211640 = P14_88341; ({ const Value t211641[] = {h4_88342, Value(0.35), TX(1424), Value(0.8)}; invoke(t211640, NM(1805), SITE(134369), t211641, uint32_t(4)); }); });
(void)({ const Value t211642 = P14_88341; ({ const Value t211643[] = {TX(12037), listed({Value(10.0), Value(12.0), Value(14.0)})}; invoke(t211642, NM(96), SITE(134370), t211643, uint32_t(2)); }); });
(void)({ const Value t211644 = P14_88341; ({ const Value t211645[] = {({ const Value t211646[] = {Value(0.0), Value((-26.8)), Value(11.4)}; call(G.el_3868, undefined, t211646, uint32_t(3)); }), TX(1424)}; invoke(t211644, NM(181), SITE(134371), t211645, uint32_t(2)); }); });
(void)({ const Value t211647 = P14_88341; ({ const Value t211648[] = {({ const Value t211649[] = {Value(0.0), Value((-26.8)), Value(10.9)}; call(G.el_3868, undefined, t211649, uint32_t(3)); }), listed({Value(70.0), Value(74.0), Value(78.0)})}; invoke(t211647, NM(181), SITE(134372), t211648, uint32_t(2)); }); });
(void)({ const Value t211650 = P14_88341; ({ const Value t211651[] = {({ const Value t211652[] = {Value(0.0), Value((-26.8)), Value(10.9)}; call(G.el_3868, undefined, t211652, uint32_t(3)); }), Value((-38.0)), Value((-16.0)), listed({listed({Value(0.0), TX(1424), Value(0.6)}), listed({Value(0.6), TX(1424), Value(0.1)}), listed({Value(1.0), TX(1575), Value(0.3)})})}; invoke(t211650, NM(236), SITE(134373), t211651, uint32_t(4)); }); });
(void)({ const Value t211653 = P14_88341; ({ const Value t211654[] = {({ const Value t211655[] = {Value(0.0), Value((-26.8)), Value(9.6)}; call(G.el_3868, undefined, t211655, uint32_t(3)); }), TX(1424)}; invoke(t211653, NM(181), SITE(134374), t211654, uint32_t(2)); }); });
Value b_88343 = TX(12038);
(void)({ const Value t211656 = P14_88341; ({ const Value t211657[] = {b_88343, listed({Value(150.0), Value(155.0), Value(158.0)})}; invoke(t211656, NM(96), SITE(134375), t211657, uint32_t(2)); }); });
(void)({ const Value t211658 = P14_88341; ({ const Value t211659[] = {b_88343, Value((-40.0)), Value((-21.6)), listed({listed({Value(0.0), listed({Value(60.0), Value(64.0), Value(68.0)}), Value(0.7)}), listed({Value(1.0), TX(1575), Value(0.3)})})}; invoke(t211658, NM(1806), SITE(134376), t211659, uint32_t(4)); }); });
(void)({ const Value t211660 = P14_88341; ({ const Value t211661[] = {b_88343, Value(0.35), TX(1424), Value(0.8)}; invoke(t211660, NM(1805), SITE(134377), t211661, uint32_t(4)); }); });
for (Walk t211662(listed({listed({Value(38.6), Value((-25.2))}), listed({Value(43.4), Value((-31.0))}), listed({Value(40.2), Value((-36.6))})})); t211662.next();) { const Value t211663 = listOf(t211662.now()); Value x_88344 = element(t211663, 0.0); Value y_88345 = element(t211663, 1.0);
{
(void)({ const Value t211664 = P14_88341; ({ const Value t211665[] = {({ const Value t211666[] = {x_88344, y_88345, Value(2.9)}; call(G.el_3868, undefined, t211666, uint32_t(3)); }), TX(1424)}; invoke(t211664, NM(96), SITE(134378), t211665, uint32_t(2)); }); });
(void)({ const Value t211667 = P14_88341; ({ const Value t211668[] = {({ const Value t211669[] = {x_88344, y_88345, Value(2.5)}; call(G.el_3868, undefined, t211669, uint32_t(3)); }), Value(0.7), listed({Value(66.0), Value(70.0), Value(74.0)}), Value(0.9)}; invoke(t211667, NM(1805), SITE(134379), t211668, uint32_t(4)); }); });
(void)({ const Value t211670 = P14_88341; ({ const Value t211671[] = {({ const Value t211672[] = {x_88344, y_88345, Value(1.6)}; call(G.el_3868, undefined, t211672, uint32_t(3)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t211670, NM(96), SITE(134380), t211671, uint32_t(2)); }); });
(void)({ const Value t211673 = P14_88341; ({ const Value t211674[] = {({ const Value t211675[] = {x_88344, y_88345, Value(1.6)}; call(G.el_3868, undefined, t211675, uint32_t(3)); }), Value(0.25), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.7)}; invoke(t211673, NM(1805), SITE(134381), t211674, uint32_t(4)); }); });
}
}
return undefined;
}
// mesh2 126895
Value w15049(const Call& c) { (void)c;     Value P14_88426 = c[0]; Value x02_88427 = c[1]; Value x12_88428 = c[2]; Value y02_88429 = c[3]; Value y12_88430 = c[4]; Value t212056 = c[5]; if (t212056.undef()) t212056 = Value(3.0); Value n3_88431 = t212056; Value t212057 = c[6]; if (t212057.undef()) t212057 = listed({Value(84.0), Value(90.0), Value(94.0)}); Value col_88432 = t212057; Value t212058 = c[7]; if (t212058.undef()) t212058 = Value(0.55); Value a2_88433 = t212058; 
{ Box* x_88434 = box(Value((num(x02_88427) - (num(y12_88430) - num(y02_88429)))));
for (bool t212059 = false;; t212059 = true) { if (t212059) { x_88434 = box(x_88434->v); (void)(x_88434->v = add(x_88434->v, n3_88431));
 } if (!less(x_88434->v, x12_88428, 0)) break;
{

(void)f15050(y02_88429, y12_88430, x02_88427, x_88434, y12_88430, y02_88429, x12_88428, P14_88426, col_88432, a2_88433);
(void)f15050(y12_88430, y02_88429, x02_88427, x_88434, y12_88430, y02_88429, x12_88428, P14_88426, col_88432, a2_88433);
}
} }
return undefined;
}
// dash 128180
Value w15091(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88790 = c[0]; 
Value T4_88791 = TX(12582);
(void)({ const Value t214324 = P14_88790; ({ const Value t214325[] = {T4_88791, listed({Value(30.0), Value(31.0), Value(32.0)})}; invoke(t214324, NM(181), SITE(135427), t214325, uint32_t(2)); }); });
(void)({ const Value t214326 = P14_88790; ({ const Value t214327[] = {TX(12583), Value((-38.0)), Value((-21.0)), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(0.6), listed({Value(66.0), Value(69.0), Value(71.0)}), Value(0.4)}), listed({Value(1.0), listed({Value(120.0), Value(125.0), Value(128.0)}), Value(0.7)})})}; invoke(t214326, NM(236), SITE(135428), t214327, uint32_t(4)); }); });
for (Walk t214328(listed({Value((-1.0)), Value(1.0)})); t214328.next();) { Value s2_88793 = t214328.now();
{
Value A3_88795 = f15092(listed({listed({Value(42.0), Value((-33.0))}), listed({Value(104.0), Value((-36.0))}), listed({Value(98.0), Value((-62.0))}), listed({Value(54.0), Value((-62.0))})}), s2_88793);
(void)({ const Value t214329 = P14_88790; ({ const Value t214330[] = {glue({TX(1643), ({ const Value t214331 = A3_88795; ({ const Value t214332[] = {TX(2502)}; invoke(t214331, NM(17), SITE(135429), t214332, uint32_t(1)); }); }), TX(2503)}), listed({Value(13.0), Value(14.0), Value(15.0)})}; invoke(t214329, NM(181), SITE(135430), t214330, uint32_t(2)); }); });
(void)({ const Value t214333 = P14_88790; ({ const Value t214334[] = {glue({TX(1643), element(A3_88795, 0.0), TX(2502), element(A3_88795, 1.0)}), Value(0.5), listed({Value(70.0), Value(74.0), Value(77.0)}), Value(0.6)}; invoke(t214333, NM(183), SITE(135431), t214334, uint32_t(4)); }); });
}
}
for (Walk t214335(listed({Value((-1.0)), Value(1.0)})); t214335.next();) { Value s2_88799 = t214335.now();
{
Value d_88800 = glue({TX(1643), Value((num(s2_88799) * 29.0)), TX(12584), Value((num(s2_88799) * 41.0)), TX(12353), Value((num(s2_88799) * 53.0)), TX(12585), Value((num(s2_88799) * 33.0)), TX(12586)});
(void)({ const Value t214336 = P14_88790; ({ const Value t214337[] = {d_88800, listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t214336, NM(181), SITE(135432), t214337, uint32_t(2)); }); });
{
Value c2_88801 = get(P14_88790, NM(128), SITE(135433));
(void)({ const Value t214338 = c2_88801; invoke(t214338, NM(31), SITE(135434), nullptr, uint32_t(0)); });
(void)({ const Value t214339 = c2_88801; ({ const Value t214340[] = {({ const Value t214341[] = {d_88800}; construct(global(NM(369), SITE(135435)), t214341, uint32_t(1)); })}; invoke(t214339, NM(290), SITE(135436), t214340, uint32_t(1)); }); });
{ double y_88802 = (-62.0); double i_88803 = 0.0;
for (; (y_88802 < (-30.0)); (void)(y_88802 = (y_88802 + 1.1)), (i_88803 = (i_88803 + 1.0))) {
{ double x_88804 = (26.0 + (Jmod(i_88803, 2.0) * 0.8));
for (; (x_88804 < 55.0); (void)(x_88804 = (x_88804 + 1.6))) {
(void)({ const Value t214344 = P14_88790; ({ const Value t214345[] = {glue({TX(1643), Value((num(s2_88799) * x_88804)), TX(1), Value(y_88802), TX(2502), Value((num(s2_88799) * (x_88804 + 0.8))), TX(1), Value((y_88802 + 0.55))}), Value(0.4), listed({Value(74.0), Value(79.0), Value(83.0)}), Value(0.4)}; invoke(t214344, NM(183), SITE(135437), t214345, uint32_t(4)); }); });
} }
} }
(void)({ const Value t214346 = c2_88801; invoke(t214346, NM(38), SITE(135438), nullptr, uint32_t(0)); });
}
(void)({ const Value t214347 = P14_88790; ({ const Value t214348[] = {d_88800, Value(0.5), listed({Value(96.0), Value(101.0), Value(105.0)}), Value(0.6)}; invoke(t214347, NM(183), SITE(135439), t214348, uint32_t(4)); }); });
{ double r_88805 = 0.0;
for (; (r_88805 < 4.0); (r_88805 = (r_88805 + 1.0))) {
{ double k_88806 = 0.0;
for (; (k_88806 < 2.0); (k_88806 = (k_88806 + 1.0))) {
{
double x_88807 = (num(s2_88799) * ({ double t214351 = (33.4 + (r_88805 * 1.5)); (t214351 + (k_88806 * 5.4)); })); double y_88808 = ((-35.4) - (r_88805 * 4.2));
(void)({ const Value t214352 = P14_88790; ({ const Value t214353[] = {({ const Value t214354[] = {Value(x_88807), Value(y_88808), Value(4.4), Value(3.2), Value(0.5)}; call(G.box7_3836, undefined, t214354, uint32_t(5)); }), TX(1424)}; invoke(t214352, NM(181), SITE(135440), t214353, uint32_t(2)); }); });
(void)({ const Value t214355 = P14_88790; ({ const Value t214356[] = {({ const Value t214357[] = {Value(x_88807), Value(y_88808), Value(4.4), Value(3.2), Value(0.5)}; call(G.box7_3836, undefined, t214357, uint32_t(5)); }), Value(0.25), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.8)}; invoke(t214355, NM(183), SITE(135441), t214356, uint32_t(4)); }); });
(void)({ const Value t214358 = P14_88790; ({ const Value t214359[] = {({ const Value t214360[] = {Value(x_88807), Value((y_88808 + 0.4)), Value(1.6), Value(0.5), Value(0.1)}; call(G.box7_3836, undefined, t214360, uint32_t(5)); }), listed({Value(196.0), Value(200.0), Value(198.0)}), Value(0.7)}; invoke(t214358, NM(181), SITE(135442), t214359, uint32_t(3)); }); });
}
} }
} }
}
}
(void)({ const Value t214361 = P14_88790; ({ const Value t214362[] = {({ const Value t214363[] = {Value(43.4), Value((-54.4)), Value(5.4), Value(4.6), Value(0.6)}; call(G.box7_3836, undefined, t214363, uint32_t(5)); }), listed({Value(150.0), Value(26.0), Value(24.0)})}; invoke(t214361, NM(181), SITE(135443), t214362, uint32_t(2)); }); });
(void)({ const Value t214364 = P14_88790; ({ const Value t214365[] = {({ const Value t214366[] = {Value(43.4), Value((-54.4)), Value(5.4), Value(4.6), Value(0.6)}; call(G.box7_3836, undefined, t214366, uint32_t(5)); }), Value(0.3), TX(1424), Value(0.9)}; invoke(t214364, NM(183), SITE(135444), t214365, uint32_t(4)); }); });
(void)({ const Value t214367 = P14_88790; ({ const Value t214368[] = {({ const Value t214369[] = {Value(43.4), Value((-54.4)), Value(5.4), Value(4.6), Value(0.6)}; call(G.box7_3836, undefined, t214369, uint32_t(5)); }), Value((-57.0)), Value((-52.0)), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(1.0), TX(1575), Value(0.3)})})}; invoke(t214367, NM(236), SITE(135445), t214368, uint32_t(4)); }); });
for (Walk t214370(listed({listed({Value((-38.0)), Value((-53.6))}), listed({Value((-44.4)), Value((-53.8))})})); t214370.next();) { const Value t214371 = listOf(t214370.now()); Value x_88809 = element(t214371, 0.0); Value y_88810 = element(t214371, 1.0);
{
(void)({ const Value t214372 = P14_88790; ({ const Value t214373[] = {({ const Value t214374[] = {x_88809, y_88810, Value(2.3)}; call(G.ell_3835, undefined, t214374, uint32_t(3)); }), TX(1424)}; invoke(t214372, NM(181), SITE(135446), t214373, uint32_t(2)); }); });
(void)({ const Value t214375 = P14_88790; ({ const Value t214376[] = {({ const Value t214377[] = {x_88809, y_88810, Value(2.2)}; call(G.ell_3835, undefined, t214377, uint32_t(3)); }), Value(0.4), TX(2532), Value(0.9)}; invoke(t214375, NM(183), SITE(135447), t214376, uint32_t(4)); }); });
(void)({ const Value t214378 = P14_88790; ({ const Value t214379[] = {glue({TX(1643), x_88809, TX(1), add(y_88810, Value(0.4)), TX(2502), add(x_88809, Value(0.8)), TX(1), add(y_88810, Value(2.0))}), Value(0.4), TX(1575), Value(0.9)}; invoke(t214378, NM(183), SITE(135448), t214379, uint32_t(4)); }); });
}
}
(void)({ const Value t214380 = P14_88790; ({ const Value t214381[] = {TX(12587), TX(2549)}; invoke(t214380, NM(181), SITE(135449), t214381, uint32_t(2)); }); });
(void)({ const Value t214382 = P14_88790; ({ const Value t214383[] = {({ const Value t214384[] = {Value(39.0), Value((-47.4)), Value(2.9), Value(2.6)}; call(G.ell_3835, undefined, t214384, uint32_t(4)); }), listed({Value(28.0), Value(30.0), Value(31.0)})}; invoke(t214382, NM(181), SITE(135450), t214383, uint32_t(2)); }); });
(void)({ const Value t214385 = P14_88790; ({ const Value t214386[] = {({ const Value t214387[] = {Value(39.0), Value((-47.4)), Value(2.9), Value(2.6)}; call(G.ell_3835, undefined, t214387, uint32_t(4)); }), Value((-50.0)), Value((-44.8)), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(1.0), TX(1575), Value(0.35)})})}; invoke(t214385, NM(236), SITE(135451), t214386, uint32_t(4)); }); });
Value H6_88792 = TX(12588);
(void)({ const Value t214388 = P14_88790; ({ const Value t214389[] = {H6_88792, listed({Value(27.0), Value(29.0), Value(30.0)})}; invoke(t214388, NM(181), SITE(135452), t214389, uint32_t(2)); }); });
(void)({ const Value t214390 = P14_88790; ({ const Value t214391[] = {H6_88792, Value((-25.0)), Value((-16.0)), listed({listed({Value(0.0), TX(1424), Value(0.0)}), listed({Value(0.6), listed({Value(58.0), Value(62.0), Value(64.0)}), Value(0.5)}), listed({Value(1.0), listed({Value(128.0), Value(133.0), Value(136.0)}), Value(0.85)})})}; invoke(t214390, NM(236), SITE(135453), t214391, uint32_t(4)); }); });
(void)({ const Value t214392 = P14_88790; ({ const Value t214393[] = {TX(12589), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t214392, NM(181), SITE(135454), t214393, uint32_t(2)); }); });
for (Walk t214394(listed({listed({Value((-17.2)), Value((-28.0)), Value(6.6)}), listed({Value(17.2), Value((-28.0)), Value(6.6)}), listed({Value(0.0), Value((-26.6)), Value(9.0)})})); t214394.next();) { const Value t214395 = listOf(t214394.now()); Value x_88811 = element(t214395, 0.0); Value y_88812 = element(t214395, 1.0); Value r_88813 = element(t214395, 2.0);
{
(void)({ const Value t214396 = P14_88790; ({ const Value t214397[] = {({ const Value t214398[] = {x_88811, y_88812, add(r_88813, Value(0.7))}; call(G.ell_3835, undefined, t214398, uint32_t(3)); }), listed({Value(48.0), Value(51.0), Value(54.0)})}; invoke(t214396, NM(181), SITE(135455), t214397, uint32_t(2)); }); });
(void)({ const Value t214399 = P14_88790; ({ const Value t214400[] = {({ const Value t214401[] = {x_88811, y_88812, add(r_88813, Value(0.2))}; call(G.ell_3835, undefined, t214401, uint32_t(3)); }), TX(1424)}; invoke(t214399, NM(181), SITE(135456), t214400, uint32_t(2)); }); });
}
}
for (Walk t214402(listed({Value((-1.0)), Value(1.0)})); t214402.next();) { Value s2_88814 = t214402.now();
{ double i_88815 = 0.0;
for (; (i_88815 < 3.0); (i_88815 = (i_88815 + 1.0))) {
{
double x_88816 = (num(s2_88814) * 31.8); double y_88817 = ((-23.8) - (i_88815 * 2.9));
(void)({ const Value t214404 = P14_88790; ({ const Value t214405[] = {({ const Value t214406[] = {Value(x_88816), Value(y_88817), Value(1.1)}; call(G.ell_3835, undefined, t214406, uint32_t(3)); }), TX(2549)}; invoke(t214404, NM(181), SITE(135457), t214405, uint32_t(2)); }); });
(void)({ const Value t214407 = P14_88790; ({ const Value t214408[] = {({ const Value t214409[] = {Value(x_88816), Value(y_88817), Value(1.1)}; call(G.ell_3835, undefined, t214409, uint32_t(3)); }), Value(0.25), TX(1424), Value(0.8)}; invoke(t214407, NM(183), SITE(135458), t214408, uint32_t(4)); }); });
(void)({ const Value t214410 = P14_88790; ({ const Value t214411[] = {glue({TX(1643), Value(x_88816), TX(1), Value(y_88817), TX(2502), Value((x_88816 + (num(s2_88814) * 0.5))), TX(1), Value((y_88817 + 1.7))}), Value(0.7), TX(1423), Value(1.0)}; invoke(t214410, NM(183), SITE(135459), t214411, uint32_t(4)); }); });
}
} }
}
for (Walk t214412(listed({Value((-1.0)), Value(1.0)})); t214412.next();) { Value s2_88818 = t214412.now();
{
(void)({ const Value t214413 = P14_88790; ({ const Value t214414[] = {({ const Value t214415[] = {Value((num(s2_88818) * 62.0)), Value((-27.4)), Value(4.2), Value(2.8)}; call(G.ell_3835, undefined, t214415, uint32_t(4)); }), listed({Value(48.0), Value(51.0), Value(53.0)})}; invoke(t214413, NM(181), SITE(135460), t214414, uint32_t(2)); }); });
(void)({ const Value t214416 = P14_88790; ({ const Value t214417[] = {({ const Value t214418[] = {Value((num(s2_88818) * 62.0)), Value((-27.4)), Value(3.6), Value(2.3)}; call(G.ell_3835, undefined, t214418, uint32_t(4)); }), TX(1424)}; invoke(t214416, NM(181), SITE(135461), t214417, uint32_t(2)); }); });
{ double k_88819 = (-1.0);
for (; (k_88819 < 2.0); (k_88819 = (k_88819 + 1.0))) {
(void)({ const Value t214420 = P14_88790; ({ const Value t214421[] = {glue({TX(1643), Value(((num(s2_88818) * 62.0) - 3.0)), TX(1), Value(((-27.4) + (k_88819 * 1.1))), TX(2502), Value(((num(s2_88818) * 62.0) + 3.0)), TX(1), Value(((-27.4) + (k_88819 * 1.1)))}), Value(0.35), TX(2532), Value(0.7)}; invoke(t214420, NM(183), SITE(135462), t214421, uint32_t(4)); }); });
} }
}
}
return undefined;
}
// front 128578
Value w15105(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88905 = c[0]; 
(void)({ const Value t214984 = P14_88905; ({ const Value t214985[] = {({ const Value t214986[] = {Value((-60.0)), Value(15.0), Value(120.0), Value(18.0)}; call(G.box6_3787, undefined, t214986, uint32_t(4)); }), TX(1424)}; invoke(t214984, NM(181), SITE(135678), t214985, uint32_t(2)); }); });
(void)({ const Value t214987 = P14_88905; ({ const Value t214988[] = {Value(74.0), Value(28.4), Value(18.0)}; invoke(t214987, NM(539), SITE(135679), t214988, uint32_t(3)); }); });
(void)({ const Value t214989[] = {P14_88905, ({ const Value t214990[] = {G.E45f_3925}; call(G.half2_3782, undefined, t214990, uint32_t(1)); }), Value(172.0), Value(13.0), Value(113.0), Value(76.0)}; call(G.paint2_3789, undefined, t214989, uint32_t(6)); });
Value T4_88906 = ({ const Value t214991[] = {TX(12698)}; call(G.half2_3782, undefined, t214991, uint32_t(1)); });
(void)({ const Value t214992 = P14_88905; ({ const Value t214993[] = {T4_88906, listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t214992, NM(181), SITE(135680), t214993, uint32_t(2)); }); });
(void)({ const Value t214994 = P14_88905; ({ const Value t214995[] = {T4_88906, Value(104.0), Value(113.0), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(1.0), listed({Value(82.0), Value(87.0), Value(91.0)}), Value(0.9)})})}; invoke(t214994, NM(236), SITE(135681), t214995, uint32_t(4)); }); });
(void)({ const Value t214996[] = {P14_88905, ({ const Value t214997[] = {TX(12699)}; call(G.half2_3782, undefined, t214997, uint32_t(1)); }), ({ const Value t214998[] = {TX(12700)}; call(G.half2_3782, undefined, t214998, uint32_t(1)); }), Value(78.0), Value(106.0)}; call(G.pane5_3791, undefined, t214996, uint32_t(5)); });
(void)({ const Value t214999 = P14_88905; ({ const Value t215000[] = {({ const Value t215001[] = {TX(12701)}; call(G.shut_3784, undefined, t215001, uint32_t(1)); }), listed({Value(14.0), Value(17.0), Value(19.0)}), Value(0.72)}; invoke(t214999, NM(96), SITE(135682), t215000, uint32_t(3)); }); });
(void)({ const Value t215002 = P14_88905; ({ const Value t215003[] = {({ const Value t215004[] = {Value((-9.4)), Value(97.0), Value(18.8), Value(5.6), Value(1.8)}; call(G.box6_3787, undefined, t215004, uint32_t(5)); }), TX(1424), Value(0.85)}; invoke(t215002, NM(181), SITE(135683), t215003, uint32_t(3)); }); });
(void)({ const Value t215005 = P14_88905; ({ const Value t215006[] = {({ const Value t215007[] = {TX(12702)}; call(G.run4_3785, undefined, t215007, uint32_t(1)); }), Value(1.1), TX(1424), Value(0.95)}; invoke(t215005, NM(183), SITE(135684), t215006, uint32_t(4)); }); });
(void)({ const Value t215008 = P14_88905; ({ const Value t215009[] = {({ const Value t215010[] = {TX(12703)}; call(G.half2_3782, undefined, t215010, uint32_t(1)); }), Value(46.0), Value(77.0), listed({listed({Value(0.0), TX(1355), Value(0.34)}), listed({Value(0.5), TX(1355), Value(0.2)}), listed({Value(1.0), TX(1416), Value(0.06)})})}; invoke(t215008, NM(236), SITE(135685), t215009, uint32_t(4)); }); });
(void)({ const Value t215011 = P14_88905; ({ const Value t215012[] = {({ const Value t215013[] = {TX(12704)}; call(G.run4_3785, undefined, t215013, uint32_t(1)); }), Value(0.45), TX(2505), Value(0.6)}; invoke(t215011, NM(183), SITE(135686), t215012, uint32_t(4)); }); });
Value O2_88907 = ({ const Value t215014[] = {TX(12705)}; call(G.shut_3784, undefined, t215014, uint32_t(1)); });
(void)({ const Value t215015 = P14_88905; ({ const Value t215016[] = {O2_88907, listed({Value(15.0), Value(17.0), Value(18.0)})}; invoke(t215015, NM(96), SITE(135687), t215016, uint32_t(2)); }); });
for (Walk t215017(listed({Value(67.6), Value(69.4), Value(71.2), Value(73.0), Value(74.6)})); t215017.next();) { Value y_88911 = t215017.now();
(void)({ const Value t215018 = P14_88905; ({ const Value t215019[] = {glue({TX(8974), y_88911, TX(9244), Value(Jround((40.0 + ((num(y_88911) - 67.6) * 1.8))))}), Value(0.55), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.8)}; invoke(t215018, NM(1805), SITE(135688), t215019, uint32_t(4)); }); });
}
(void)({ const Value t215020 = P14_88905; ({ const Value t215021[] = {O2_88907, Value(0.5), TX(2505), Value(0.8)}; invoke(t215020, NM(1805), SITE(135689), t215021, uint32_t(4)); }); });
(void)({ const Value t215022 = P14_88905; ({ const Value t215023[] = {({ const Value t215024[] = {TX(12706)}; call(G.shut_3784, undefined, t215024, uint32_t(1)); }), Value(60.0), Value(78.0), listed({listed({Value(0.0), TX(1355), Value(0.0)}), listed({Value(1.0), TX(1355), Value(0.36)})})}; invoke(t215022, NM(1806), SITE(135690), t215023, uint32_t(4)); }); });
Value L3_88908 = ({ const Value t215025[] = {TX(12707)}; call(G.shut_3784, undefined, t215025, uint32_t(1)); });
(void)({ const Value t215026 = P14_88905; ({ const Value t215027[] = {L3_88908, listed({Value(34.0), Value(38.0), Value(41.0)})}; invoke(t215026, NM(96), SITE(135691), t215027, uint32_t(2)); }); });
(void)({ const Value t215028 = P14_88905; ({ const Value t215029[] = {({ const Value t215030[] = {TX(12708)}; call(G.shut_3784, undefined, t215030, uint32_t(1)); }), Value(48.0), Value(72.0), listed({listed({Value(0.0), listed({Value(150.0), Value(158.0), Value(163.0)})}), listed({Value(0.5), listed({Value(104.0), Value(112.0), Value(118.0)})}), listed({Value(1.0), listed({Value(58.0), Value(64.0), Value(69.0)})})})}; invoke(t215028, NM(1806), SITE(135692), t215029, uint32_t(4)); }); });
(void)({ const Value t215031 = P14_88905; ({ const Value t215032[] = {({ const Value t215033[] = {Value(59.4), Value(55.4), Value(5.4)}; call(G.ov2_3786, undefined, t215033, uint32_t(3)); }), listed({Value(22.0), Value(25.0), Value(27.0)})}; invoke(t215031, NM(96), SITE(135693), t215032, uint32_t(2)); }); });
(void)({ const Value t215034 = P14_88905; ({ const Value t215035[] = {TX(180), ({ const Value t215036[] = {Value(59.4), Value(55.4), Value(4.6)}; call(G.ov2_3786, undefined, t215036, uint32_t(3)); }), listed({Value(190.0), Value(199.0), Value(204.0)})}; invoke(t215034, NM(257), SITE(135694), t215035, uint32_t(3)); }); });
(void)({ const Value t215037 = P14_88905; ({ const Value t215038[] = {({ const Value t215039[] = {Value(59.4), Value(55.4), Value(5.0)}; call(G.ov2_3786, undefined, t215039, uint32_t(3)); }), Value(0.5), TX(1423), Value(0.9)}; invoke(t215037, NM(1805), SITE(135695), t215038, uint32_t(4)); }); });
(void)({ const Value t215040 = P14_88905; ({ const Value t215041[] = {({ const Value t215042[] = {Value(67.2), Value(63.0), Value(5.2)}; call(G.ov2_3786, undefined, t215042, uint32_t(3)); }), listed({Value(22.0), Value(25.0), Value(27.0)})}; invoke(t215040, NM(96), SITE(135696), t215041, uint32_t(2)); }); });
(void)({ const Value t215043 = P14_88905; ({ const Value t215044[] = {TX(1491), ({ const Value t215045[] = {Value(67.2), Value(63.0), Value(4.4)}; call(G.ov2_3786, undefined, t215045, uint32_t(3)); }), listed({Value(182.0), Value(191.0), Value(196.0)})}; invoke(t215043, NM(257), SITE(135697), t215044, uint32_t(3)); }); });
(void)({ const Value t215046 = P14_88905; ({ const Value t215047[] = {({ const Value t215048[] = {Value(67.2), Value(63.0), Value(4.8)}; call(G.ov2_3786, undefined, t215048, uint32_t(3)); }), Value(0.5), TX(1423), Value(0.9)}; invoke(t215046, NM(1805), SITE(135698), t215047, uint32_t(4)); }); });
(void)({ const Value t215049 = P14_88905; ({ const Value t215050[] = {TX(1857), ({ const Value t215051[] = {Value(73.4), Value(67.6), Value(2.2), Value(1.9)}; call(G.ov2_3786, undefined, t215051, uint32_t(4)); }), listed({Value(196.0), Value(128.0), Value(60.0)})}; invoke(t215049, NM(257), SITE(135699), t215050, uint32_t(3)); }); });
(void)({ const Value t215052 = P14_88905; ({ const Value t215053[] = {L3_88908, Value(58.0), Value(72.0), listed({listed({Value(0.0), TX(1575), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.3)})})}; invoke(t215052, NM(1806), SITE(135700), t215053, uint32_t(4)); }); });
(void)({ const Value t215054 = P14_88905; ({ const Value t215055[] = {L3_88908, Value(0.55), TX(2505), Value(0.8)}; invoke(t215054, NM(1805), SITE(135701), t215055, uint32_t(4)); }); });
Value e_88909 = ({ const Value t215056[] = {TX(12709)}; call(G.shut_3784, undefined, t215056, uint32_t(1)); });
(void)({ const Value t215057 = P14_88905; ({ const Value t215058[] = {e_88909, listed({Value(36.0), Value(40.0), Value(43.0)})}; invoke(t215057, NM(96), SITE(135702), t215058, uint32_t(2)); }); });
(void)({ const Value t215059 = P14_88905; ({ const Value t215060[] = {TX(8818), ({ const Value t215061[] = {TX(12710)}; call(G.shut_3784, undefined, t215061, uint32_t(1)); }), listed({Value(200.0), Value(207.0), Value(211.0)})}; invoke(t215059, NM(257), SITE(135703), t215060, uint32_t(3)); }); });
(void)({ const Value t215062 = P14_88905; ({ const Value t215063[] = {e_88909, Value(0.4), TX(2505), Value(0.7)}; invoke(t215062, NM(1805), SITE(135704), t215063, uint32_t(4)); }); });
(void)({ const Value t215064 = P14_88905; ({ const Value t215065[] = {({ const Value t215066[] = {TX(12711)}; call(G.shut_3784, undefined, t215066, uint32_t(1)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t215064, NM(96), SITE(135705), t215065, uint32_t(2)); }); });
for (Walk t215067(listed({Value(46.0), Value(49.4), Value(52.8), Value(56.0)})); t215067.next();) { Value x_88912 = t215067.now();
(void)({ const Value t215068 = P14_88905; ({ const Value t215069[] = {glue({TX(1643), x_88912, TX(12712)}), Value(0.7), TX(1446), Value(0.9)}; invoke(t215068, NM(1805), SITE(135706), t215069, uint32_t(4)); }); });
}
for (Walk t215070(listed({Value(33.0), Value(37.4)})); t215070.next();) { Value y_88913 = t215070.now();
(void)({ const Value t215071 = P14_88905; ({ const Value t215072[] = {glue({TX(12713), y_88913, TX(12714)}), Value(0.6), TX(1446), Value(0.8)}; invoke(t215071, NM(1805), SITE(135707), t215072, uint32_t(4)); }); });
}
Value G16_88910 = ({ const Value t215073[] = {TX(12715)}; call(G.half2_3782, undefined, t215073, uint32_t(1)); });
(void)({ const Value t215074 = P14_88905; ({ const Value t215075[] = {G16_88910, TX(1424)}; invoke(t215074, NM(181), SITE(135708), t215075, uint32_t(2)); }); });
for (Walk t215076(listed({Value(0.0), Value(7.8), Value(15.6), Value(23.4)})); t215076.next();) { Value x_88914 = t215076.now();
{
(void)({ const Value t215077 = P14_88905; ({ const Value t215078[] = {glue({TX(1643), x_88914, TX(12716)}), Value(0.5), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.8)}; invoke(t215077, NM(183), SITE(135709), t215078, uint32_t(4)); }); });
if (truthy(x_88914)) {
(void)({ const Value t215079 = P14_88905; ({ const Value t215080[] = {glue({TX(1643), Value((-num(x_88914))), TX(12716)}), Value(0.5), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.8)}; invoke(t215079, NM(183), SITE(135710), t215080, uint32_t(4)); }); });
}
}
}
for (Walk t215081(listed({Value(27.4), Value(31.8), Value(36.2)})); t215081.next();) { Value y_88915 = t215081.now();
(void)({ const Value t215082 = P14_88905; ({ const Value t215083[] = {glue({TX(11616), y_88915, TX(12717)}), Value(0.5), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.8)}; invoke(t215082, NM(183), SITE(135711), t215083, uint32_t(4)); }); });
}
(void)({ const Value t215084 = P14_88905; ({ const Value t215085[] = {({ const Value t215086[] = {TX(12715)}; call(G.half2_3782, undefined, t215086, uint32_t(1)); }), Value(0.6), TX(2505), Value(0.8)}; invoke(t215084, NM(183), SITE(135712), t215085, uint32_t(4)); }); });
(void)({ const Value t215087 = P14_88905; ({ const Value t215088[] = {({ const Value t215089[] = {Value(33.6), Value(34.0), Value(4.9)}; call(G.ov2_3786, undefined, t215089, uint32_t(3)); }), TX(1424)}; invoke(t215087, NM(96), SITE(135713), t215088, uint32_t(2)); }); });
(void)({ const Value t215090 = P14_88905; ({ const Value t215091[] = {({ const Value t215092[] = {Value(33.6), Value(34.0), Value(4.2)}; call(G.ov2_3786, undefined, t215092, uint32_t(3)); }), listed({Value(172.0), Value(180.0), Value(184.0)})}; invoke(t215090, NM(96), SITE(135714), t215091, uint32_t(2)); }); });
(void)({ const Value t215093 = P14_88905; ({ const Value t215094[] = {({ const Value t215095[] = {Value(33.6), Value(34.0), Value(4.2)}; call(G.ov2_3786, undefined, t215095, uint32_t(3)); }), Value(30.0), Value(38.0), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(1.0), TX(1575), Value(0.2)})})}; invoke(t215093, NM(1806), SITE(135715), t215094, uint32_t(4)); }); });
(void)({ const Value t215096 = P14_88905; ({ const Value t215097[] = {({ const Value t215098[] = {Value(33.6), Value(34.0), Value(4.4)}; call(G.ov2_3786, undefined, t215098, uint32_t(3)); }), Value(0.4), TX(1423), Value(0.7)}; invoke(t215096, NM(1805), SITE(135716), t215097, uint32_t(4)); }); });
(void)({ const Value t215099 = P14_88905; ({ const Value t215100[] = {({ const Value t215101[] = {TX(12718)}; call(G.half2_3782, undefined, t215101, uint32_t(1)); }), Value(13.0), Value(26.0), listed({listed({Value(0.0), TX(1416), Value(0.5)}), listed({Value(1.0), TX(1355), Value(0.16)})})}; invoke(t215099, NM(236), SITE(135717), t215100, uint32_t(4)); }); });
(void)({ const Value t215102 = P14_88905; ({ const Value t215103[] = {({ const Value t215104[] = {TX(12719)}; call(G.arch2_3783, undefined, t215104, uint32_t(1)); }), Value(0.45), TX(2505), Value(0.6)}; invoke(t215102, NM(183), SITE(135718), t215103, uint32_t(4)); }); });
(void)({ const Value t215105 = P14_88905; ({ const Value t215106[] = {({ const Value t215107[] = {TX(12720)}; call(G.half2_3782, undefined, t215107, uint32_t(1)); }), TX(1424), Value(0.85)}; invoke(t215105, NM(181), SITE(135719), t215106, uint32_t(3)); }); });
(void)({ const Value t215108 = P14_88905; ({ const Value t215109[] = {Value(0.0), Value(20.6), Value(46.0), Value(10.4)}; invoke(t215108, NM(573), SITE(135720), t215109, uint32_t(4)); }); });
(void)({ const Value t215110 = P14_88905; ({ const Value t215111[] = {({ const Value t215112[] = {TX(12721)}; call(G.run4_3785, undefined, t215112, uint32_t(1)); }), Value(0.55), TX(2505), Value(0.7)}; invoke(t215110, NM(1805), SITE(135721), t215111, uint32_t(4)); }); });
return undefined;
}
// box8 130492
Value w15188(const Call& c) { Globals& G = *now_; (void)c;     Value x02_89416 = c[0]; Value y02_89417 = c[1]; Value x12_89418 = c[2]; Value y12_89419 = c[3]; Value t218724 = c[4]; if (t218724.undef()) t218724 = Value(2.0); Value r_89420 = t218724; 
return glue({TX(1643), ({ const Value t218725[] = {add(x02_89416, r_89420)}; call(G.N5_3952, undefined, t218725, uint32_t(1)); }), TX(1), ({ const Value t218726[] = {y02_89417}; call(G.N5_3952, undefined, t218726, uint32_t(1)); }), TX(2502), ({ const Value t218727[] = {Value((num(x12_89418) - num(r_89420)))}; call(G.N5_3952, undefined, t218727, uint32_t(1)); }), TX(1), ({ const Value t218728[] = {y02_89417}; call(G.N5_3952, undefined, t218728, uint32_t(1)); }), TX(8820), ({ const Value t218729[] = {x12_89418}; call(G.N5_3952, undefined, t218729, uint32_t(1)); }), TX(1), ({ const Value t218730[] = {y02_89417}; call(G.N5_3952, undefined, t218730, uint32_t(1)); }), TX(197), ({ const Value t218731[] = {x12_89418}; call(G.N5_3952, undefined, t218731, uint32_t(1)); }), TX(1), ({ const Value t218732[] = {add(y02_89417, r_89420)}; call(G.N5_3952, undefined, t218732, uint32_t(1)); }), TX(2502), ({ const Value t218733[] = {x12_89418}; call(G.N5_3952, undefined, t218733, uint32_t(1)); }), TX(1), ({ const Value t218734[] = {Value((num(y12_89419) - num(r_89420)))}; call(G.N5_3952, undefined, t218734, uint32_t(1)); }), TX(8820), ({ const Value t218735[] = {x12_89418}; call(G.N5_3952, undefined, t218735, uint32_t(1)); }), TX(1), ({ const Value t218736[] = {y12_89419}; call(G.N5_3952, undefined, t218736, uint32_t(1)); }), TX(197), ({ const Value t218737[] = {Value((num(x12_89418) - num(r_89420)))}; call(G.N5_3952, undefined, t218737, uint32_t(1)); }), TX(1), ({ const Value t218738[] = {y12_89419}; call(G.N5_3952, undefined, t218738, uint32_t(1)); }), TX(2502), ({ const Value t218739[] = {add(x02_89416, r_89420)}; call(G.N5_3952, undefined, t218739, uint32_t(1)); }), TX(1), ({ const Value t218740[] = {y12_89419}; call(G.N5_3952, undefined, t218740, uint32_t(1)); }), TX(8820), ({ const Value t218741[] = {x02_89416}; call(G.N5_3952, undefined, t218741, uint32_t(1)); }), TX(1), ({ const Value t218742[] = {y12_89419}; call(G.N5_3952, undefined, t218742, uint32_t(1)); }), TX(197), ({ const Value t218743[] = {x02_89416}; call(G.N5_3952, undefined, t218743, uint32_t(1)); }), TX(1), ({ const Value t218744[] = {Value((num(y12_89419) - num(r_89420)))}; call(G.N5_3952, undefined, t218744, uint32_t(1)); }), TX(2502), ({ const Value t218745[] = {x02_89416}; call(G.N5_3952, undefined, t218745, uint32_t(1)); }), TX(1), ({ const Value t218746[] = {add(y02_89417, r_89420)}; call(G.N5_3952, undefined, t218746, uint32_t(1)); }), TX(8820), ({ const Value t218747[] = {x02_89416}; call(G.N5_3952, undefined, t218747, uint32_t(1)); }), TX(1), ({ const Value t218748[] = {y02_89417}; call(G.N5_3952, undefined, t218748, uint32_t(1)); }), TX(197), ({ const Value t218749[] = {add(x02_89416, r_89420)}; call(G.N5_3952, undefined, t218749, uint32_t(1)); }), TX(1), ({ const Value t218750[] = {y02_89417}; call(G.N5_3952, undefined, t218750, uint32_t(1)); }), TX(2503)});
}
// blown 131176
Value w15305(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89959 = c[0]; const Value t219807 = c[1]; needObject(t219807); Value top2_89960 = get(t219807, NM(13), SITE(137241)); Value tail3_89961 = c[2]; 
(void)({ top2_89960; undefined; });
double y_89962 = 38.0;
(void)f15307((-13.0), 13.0, 0.0, 14.0, (-0.34), 0.3, TX(13380), s2_89959, y_89962);
(void)f15307((-17.0), 17.0, 13.0, 32.0, (-0.36), 0.3, TX(151), s2_89959, y_89962);
for (Walk t219808(listed({Value((-1.0)), Value(1.0)})); t219808.next();) { Value d_89977 = t219808.now();
{
double C5_89978 = std::cos((M_PI / 4.0));
(void)({ const Value t219809 = s2_89959; ({ const Value t219810[] = {listed({f15309((-9.0), 9.0, (-12.0), 7.0, (-0.33), d_89977, C5_89978, y_89962), f15309((-9.0), 9.0, (-12.0), 7.0, 0.28, d_89977, C5_89978, y_89962)}), TX(2531)}; invoke(t219809, NM(3248), SITE(137242), t219810, uint32_t(2)); }); });
(void)({ const Value t219811 = s2_89959; ({ const Value t219812[] = {listed({f15309((-7.0), 7.0, 7.0, 14.0, (-0.31), d_89977, C5_89978, y_89962), f15309((-7.0), 7.0, 7.0, 14.0, 0.26, d_89977, C5_89978, y_89962)}), TX(2549)}; invoke(t219811, NM(3248), SITE(137243), t219812, uint32_t(2)); }); });
{ double q3_89989 = 0.0;
for (; (q3_89989 < 4.0); (q3_89989 = (q3_89989 + 1.0))) {
{
double u_89990 = ((-0.24) + (q3_89989 * 0.13));
(void)({ const Value t219814 = s2_89959; ({ const Value t219815[] = {listed({listed({Value((num(d_89977) * 30.0)), Value((y_89962 + 30.0)), Value(f15306(Value(u_89990)))}), listed({Value((num(d_89977) * 40.0)), Value((y_89962 + 24.0)), Value(f15306(Value((u_89990 + 0.03))))}), listed({Value((num(d_89977) * 48.0)), Value((y_89962 + 28.0)), Value(f15306(Value((u_89990 + 0.08))))}), listed({Value((num(d_89977) * 53.0)), Value((y_89962 + 46.0)), Value(f15306(Value((u_89990 + 0.13))))})}), Value(2.5), TX(2549), made(SHAPE(2111), {TX(1416)})}; invoke(t219814, NM(715), SITE(137244), t219815, uint32_t(4)); }); });
}
} }
}
}
(void)f15307((-13.0), 13.0, 44.0, 52.0, (-0.28), 0.24, TX(151), s2_89959, y_89962);
(void)f15307((-15.0), 15.0, 50.0, 70.0, (-0.3), 0.24, TX(2549), s2_89959, y_89962);
{ double e_89991 = 0.0;
for (; (e_89991 < 8.0); (e_89991 = (e_89991 + 1.0))) {
for (Walk t219817(listed({Value((-1.0)), Value(1.0)})); t219817.next();) { Value d_89992 = t219817.now();
(void)({ double t219818 = ((num(d_89992) * 15.6) - 0.7); double t219819 = ((num(d_89992) * 15.6) + 0.7); double t219820 = ((-0.27) + (e_89991 * 0.062)); f15307(t219818, t219819, 52.0, 68.0, t219820, ((-0.25) + (e_89991 * 0.062)), TX(13380), s2_89959, y_89962); });
}
} }
(void)f15307((-13.0), 13.0, 70.0, 74.0, (-0.24), 0.18, TX(13380), s2_89959, y_89962);
(void)({ const Value t219821 = s2_89959; ({ const Value t219822[] = {({ const Value t219823 = listed({listed({Value((-0.22)), Value(74.0)}), listed({Value(0.2), Value(74.0)})}); ({ const Value t219824[] = {Value(function(w15310, "", 1, {Value(y_89962)}, 2))}; invoke(t219823, NM(16), SITE(137245), t219824, uint32_t(1)); }); }), TX(45)}; invoke(t219821, NM(3248), SITE(137246), t219822, uint32_t(2)); }); });
for (Walk t219825(listed({Value((-8.4)), Value(0.0), Value(8.4)})); t219825.next();) { Value x_89994 = t219825.now();
(void)({ const Value t219826 = s2_89959; ({ const Value t219827[] = {listed({listed({x_89994, Value((y_89962 + 85.0)), Value(f15306(Value(0.19)))}), listed({x_89994, Value((y_89962 + 85.0)), Value(f15306(Value(0.215)))})}), Value(3.6), TX(1416), made(SHAPE(959), {Value(10.0)})}; invoke(t219826, NM(715), SITE(137247), t219827, uint32_t(4)); }); });
}
for (Walk t219828(listed({listed({Value(17.0), Value(8.0)}), listed({Value(60.0), Value(6.0)})})); t219828.next();) { const Value t219829 = listOf(t219828.now()); Value h4_89995 = element(t219829, 0.0); Value r_89996 = element(t219829, 1.0);
(void)({ const Value t219830 = s2_89959; ({ const Value t219831[] = {listed({listed({Value(0.0), add(Value(y_89962), h4_89995), Value(f15306(Value(0.3)))}), listed({Value(0.0), add(Value(y_89962), h4_89995), Value(f15306(Value(0.42)))})}), r_89996, TX(2549), made(SHAPE(959), {Value(14.0)})}; invoke(t219830, NM(715), SITE(137248), t219831, uint32_t(4)); }); });
}
for (Walk t219832(listed({Value((-1.0)), Value(1.0)})); t219832.next();) { Value d_89997 = t219832.now();
(void)({ const Value t219833 = s2_89959; ({ const Value t219834[] = {Value(((num(d_89997) * 6.8) - 0.6)), Value(((num(d_89997) * 6.8) + 0.6)), Value((y_89962 + 17.0)), Value((y_89962 + 60.0)), Value(f15306(Value(0.41))), Value(f15306(Value(0.345))), TX(1424)}; invoke(t219833, NM(82), SITE(137249), t219834, uint32_t(7)); }); });
}
(void)({ const Value t219835 = s2_89959; ({ const Value t219836[] = {listed({listed({Value((-14.0)), Value((y_89962 + 22.0)), Value(24.0)}), listed({Value((-14.0)), Value((y_89962 + 22.0)), Value(f15306(Value((-0.36))))})}), Value(9.0), TX(151), made(SHAPE(959), {Value(10.0)})}; invoke(t219835, NM(715), SITE(137250), t219836, uint32_t(4)); }); });
Value a2_89965 = listed({Value(2.0), Value(118.0)}); Value b_89966 = listed({Value((-50.0)), Value(152.0)}); Value N8_89967 = ({ const Value t219837[] = {listed({Value(0.0), Value(({ Value t219838 = element(a2_89965, 0.0); (num(t219838) - num(element(b_89966, 0.0))); })), Value(({ Value t219839 = element(b_89966, 1.0); (num(t219839) - num(element(a2_89965, 1.0))); }))})}; call(G.unit_3979, undefined, t219837, uint32_t(1)); });
(void)({ const Value t219840 = s2_89959; ({ const Value t219841[] = {listed({listed({f15311((-50.0), a2_89965, 0.0, N8_89967), f15311(50.0, a2_89965, 0.0, N8_89967), f15311(50.0, a2_89965, 3.4, N8_89967), f15311((-50.0), a2_89965, 3.4, N8_89967)}), listed({f15311((-47.0), b_89966, 0.0, N8_89967), f15311(47.0, b_89966, 0.0, N8_89967), f15311(47.0, b_89966, 3.4, N8_89967), f15311((-47.0), b_89966, 3.4, N8_89967)})}), TX(1446)}; invoke(t219840, NM(3248), SITE(137251), t219841, uint32_t(2)); }); });
return undefined;
}
// function 131959
Value w15395(const Call& c) { Globals& G = *now_; (void)c;     Value q2_90246 = c[0]; 
return Value((!truthy(get(q2_90246, NM(122), SITE(138120))) || (!truthy(get(q2_90246, NM(523), SITE(138121))) && ({ Value t220678 = get(q2_90246, NM(1136), SITE(138122)); less(t220678, ({ const Value t220677[] = {q2_90246}; call(G.beat_4020, undefined, t220677, uint32_t(1)); }), 3); }))));
}
// round 132687
Value w15466(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_90759 = c[0]; 
double a2_90760 = (num(get(G.WC_1085, NM(95), SITE(138987))) - 0.3); Value b_90761 = add(get(G.WC_1085, NM(96), SITE(138988)), Value(0.3)); double F6_90762 = (num(get(G.WC_1085, NM(108), SITE(138989))) - 0.4);
if ((((!equal(get(get(self, NM(53), SITE(138990)), NM(56), SITE(138991)), TX(41)) || less(({ const Value t221785[] = {get(q2_90759, NM(7), SITE(138992)), get(q2_90759, NM(2553), SITE(138993))}; call(G.max11_4041, undefined, t221785, uint32_t(2)); }), Value(a2_90760), 2)) || less(({ const Value t221786[] = {get(q2_90759, NM(7), SITE(138994)), get(q2_90759, NM(2553), SITE(138995))}; call(G.min11_4040, undefined, t221786, uint32_t(2)); }), b_90761, 3)) || less(({ const Value t221787[] = {get(q2_90759, NM(112), SITE(138996)), get(q2_90759, NM(504), SITE(138997))}; call(G.max11_4041, undefined, t221787, uint32_t(2)); }), Value(F6_90762), 2))) {
return listed({get(q2_90759, NM(2553), SITE(138998)), get(q2_90759, NM(504), SITE(138999))});
}
return (less(get(q2_90759, NM(112), SITE(139002)), Value((F6_90762 + 0.02)), 1) ? listed({get(q2_90759, NM(7), SITE(139000)), Value(F6_90762)}) : listed({get(q2_90759, NM(2553), SITE(139001)), Value(F6_90762)}));
}
// function 133066
Value w15484(const Call& c) { (void)c;     Value i_90920 = c[0]; 
return Value(equal(get(i_90920, NM(56), SITE(139409)), TX(56)));
}
// trail 133514
Value w15528(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_91216 = c[0]; Value p_91217 = c[1]; Value v_91218 = c[2]; const Value t223013 = c[3]; needObject(t223013); Value len2_91219 = get(t223013, NM(58), SITE(140152)); Value w_91220 = get(t223013, NM(4), SITE(140153)); Value much2_91221 = get(t223013, NM(218), SITE(140154)); Value col_91222 = get(t223013, NM(173), SITE(140155)); Value time_91223 = get(t223013, NM(123), SITE(140156)); Value wind_91224 = get(t223013, NM(273), SITE(140157)); Value t223014 = get(t223013, NM(428), SITE(140158)); if (t223014.undef()) t223014 = Value(1.0); Value high4_91225 = t223014; Value t223015 = get(t223013, NM(106), SITE(140159)); if (t223015.undef()) t223015 = Value(0.0); Value seed2_91226 = t223015; 
double speed_91227 = ({ Value t223016 = element(v_91218, 0.0); Jhypot(num(t223016), num(element(v_91218, 2.0))); });
if ((less(much2_91221, Value(0.02), 0) || (speed_91227 < 5.0))) {
return undefined;
}
double N8_91228 = 11.0; double life_91229 = (0.95 + (0.35 * num(high4_91225))); double dx_91230 = (num(element(v_91218, 0.0)) / speed_91227); double dz_91231 = (num(element(v_91218, 2.0)) / speed_91227);
{ Box* i_91232 = box(Value(0.0));
for (bool t223017 = false;; t223017 = true) { if (t223017) { i_91232 = box(i_91232->v); (i_91232->v = Value((num(i_91232->v) + 1.0)));
 } if (!less(i_91232->v, Value(N8_91228), 0)) break;
{
double u_91234 = ({ double t223019 = ({ double t223018 = (num(time_91223) / life_91229); (t223018 * (0.85 + (0.3 * f15529(1.0, i_91232, seed2_91226)))); }); (t223019 + f15529(2.0, i_91232, seed2_91226)); }); double k_91235 = std::floor(u_91234); double q2_91236 = (u_91234 - k_91235); Value h22_91237 = ({ const Value t223020 = Value(function(w15530, "", 1, {}, 2)); ({ const Value t223021[] = {Value((std::sin(num(add(Value(((k_91235 * 7.13) + (num(i_91232->v) * 3.1))), seed2_91226))) * 9137.3))}; call(t223020, undefined, t223021, uint32_t(1)); }); }); double age2_91238 = (q2_91236 * life_91229); double back5_91239 = (({ double t223022 = (num(len2_91219) * 0.5); (t223022 * (truthy(Jmod(num(i_91232->v), 3.0)) ? 0.9 : 0.1)); }) + ((speed_91227 * age2_91238) * (1.0 - (0.32 * std::exp(((-age2_91238) * 3.0)))))); double side7_91240 = ({ double t223024 = ({ double t223023 = ((truthy(double(i32(num(i_91232->v)) & i32(1.0))) ? 1.0 : (-1.0)) * num(w_91220)); (t223023 * (0.32 + (0.25 * num(h22_91237)))); }); (t223024 + (((num(h22_91237) - 0.5) * age2_91238) * 2.2)); }); double up6_91241 = (0.12 + ((num(high4_91225) * (0.35 + (0.75 * num(h22_91237)))) * (1.0 - std::exp(((-age2_91238) * 3.2)))));
(void)({ const Value t223025 = self; ({ const Value t223026[] = {Value(({ double t223027 = ((num(element(p_91217, 0.0)) - (dx_91230 * back5_91239)) - (dz_91231 * side7_91240)); (t223027 + ((num(element(wind_91224, 0.0)) * age2_91238) * 0.55)); })), add(element(p_91217, 1.0), Value(up6_91241)), Value(({ double t223028 = ((num(element(p_91217, 2.0)) - (dz_91231 * back5_91239)) + (dx_91230 * side7_91240)); (t223028 + ((num(element(wind_91224, 2.0)) * age2_91238) * 0.55)); })), Value(((0.3 + (1.5 * Jpow(age2_91238, 0.75))) * (0.65 + (0.35 * num(high4_91225))))), col_91222, Value((((num(much2_91221) * 0.3) * Jpow((1.0 - q2_91236), 1.4)) * Jmin(1.0, (q2_91236 * 9.0))))}; invoke(t223025, NM(709), SITE(140160), t223026, uint32_t(6)); }); });
}
} }
(void)({ id_91216; undefined; });
return undefined;
}
// function 134339
Value w15598(const Call& c) { Globals& G = *now_; (void)c;     Value v2_91606 = c[0]; 
return ({ const Value t224284[] = {v2_91606, Value(0.4), Value(2.5)}; call(G.clamp4_222, undefined, t224284, uint32_t(3)); });
}
// function 134440
Value w15614(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value v2_91633 = c[0]; Value i_91634 = c[1]; 
return add(v2_91633, element(get(self, NM(805), SITE(141308)), i_91634));
}
// body 134715
Value w15635(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sh3_91807 = c[0]; Value p_91808 = c[1]; Value a2_91809 = c[2]; Value pitch_91810 = c[3]; Value roll4_91811 = c[4]; Value lamps3_91812 = c[5]; Value K_91813 = c[6]; Value L3_91814 = c[7]; Value cheap_91815 = c[8]; Value bent2_91816 = c[9]; Value who4_91817 = c[10]; 
Value gl_91818 = get(self, NM(312), SITE(141688)); Value g_91819 = get(gl_91818, NM(236), SITE(141689)); Value e_91820 = get(self, NM(805), SITE(141690)); Value at14_91821 = listed({Value(({ Value t224769 = element(p_91808, 0.0); (num(t224769) - num(element(e_91820, 0.0))); })), Value(({ Value t224770 = element(p_91808, 1.0); (num(t224770) - num(element(e_91820, 1.0))); })), Value(({ Value t224771 = element(p_91808, 2.0); (num(t224771) - num(element(e_91820, 2.0))); }))}); Value turn5_91822 = ({ const Value t224772[] = {a2_91809, pitch_91810, roll4_91811}; call(G.turnOf2_3624, undefined, t224772, uint32_t(3)); }); Value sun_91823 = get(get(K_91813, NM(321), SITE(141691)), NM(262), SITE(141692));
if (truthy(get(self, NM(12), SITE(141693)))) {
{ double i_91826 = 0.0;
for (; (i_91826 < 3.0); (i_91826 = (i_91826 + 1.0))) {
(void)({ const Value t224774 = turn5_91822; const Value t224775 = Value(i_91826); const Value t224776 = element(t224774, t224775); const double t224777 = (num(t224776) * (-1.0)); put(t224774, t224775, Value(t224777)); t224777; });
} }
}
if (!equal(cheap_91815, Value(2.0))) {
{
(void)({ const Value t224778 = self; ({ const Value t224779[] = {at14_91821, turn5_91822, sh3_91807, Value((0.34 + (0.3 * num(get(L3_91814, NM(262), SITE(141694))))))}; invoke(t224778, NM(315), SITE(141695), t224779, uint32_t(4)); }); });
}
}
if (equal(cheap_91815, Value(3.0))) {
return undefined;
}
Value po_91824 = ({ const Value t224781 = self; Value t224780 = get(t224781, NM(3123), SITE(141696)); if (!truthy(t224780)) { t224780 = ({ const Value t224782[] = {Value(16.0)}; construct(global(NM(510), SITE(141698)), t224782, uint32_t(1)); }); set(t224781, NM(3123), t224780, SITE(141697)); } t224780; });
Value pc_91825 = ({ const Value t224784 = self; Value t224783 = get(t224784, NM(3358), SITE(141699)); if (!truthy(t224783)) { t224783 = listed({Value(1.0), Value(1.0), Value(1.0)}); set(t224784, NM(3358), t224783, SITE(141700)); } t224783; });
(void)({ const Value t224785 = po_91824; ({ const Value t224786[] = {Value(0.0)}; invoke(t224785, NM(161), SITE(141701), t224786, uint32_t(1)); }); });
(void)({ const Value t224787 = self; ({ const Value t224788[] = {at14_91821, po_91824, pc_91825, L3_91814, cheap_91815, Value(equal(sh3_91807, ({ Value t224790; t224790 = ({ const Value t224791 = get(get(self, NM(979), SITE(141702)), NM(846), SITE(141703)); if (t224791.none()) goto L224789; get(t224791, NM(221), SITE(141704)); }); L224789: t224790; })))}; invoke(t224787, NM(3359), SITE(141705), t224788, uint32_t(6)); }); });
(void)({ const Value t224792 = gl_91818; ({ const Value t224793[] = {get(sh3_91807, NM(1321), SITE(141706))}; invoke(t224792, NM(919), SITE(141707), t224793, uint32_t(1)); }); });
(void)({ const Value t224794 = gl_91818; ({ const Value t224795[] = {TX(2525), made(SHAPE(2173), {Value(0.0), turn5_91822, ({ const Value t224799 = ({ Value t224797; t224797 = ({ const Value t224798 = bent2_91816; if (t224798.none()) goto L224796; get(t224798, NM(95), SITE(141708)); }); L224796: t224797; }); truthy(t224799) ? t224799 : G.NONE6_4120; }), ({ const Value t224803 = ({ Value t224801; t224801 = ({ const Value t224802 = bent2_91816; if (t224802.none()) goto L224800; get(t224802, NM(96), SITE(141709)); }); L224800: t224801; }); truthy(t224803) ? t224803 : G.NONE6_4120; }), po_91824, pc_91825, Value(1.0), Value(1.0), get(sh3_91807, NM(6), SITE(141710)), get(sh3_91807, NM(1056), SITE(141711)), lamps3_91812, get(sh3_91807, NM(1652), SITE(141712)), listed({Value(({ double t224804 = std::sin(num(get(sun_91823, NM(327), SITE(141713)))); (t224804 * std::cos(num(get(sun_91823, NM(324), SITE(141714))))); })), Value(Jmax(0.05, std::sin(num(get(sun_91823, NM(324), SITE(141715)))))), Value(({ double t224805 = (-std::cos(num(get(sun_91823, NM(327), SITE(141716))))); (t224805 * std::cos(num(get(sun_91823, NM(324), SITE(141717))))); }))}), get(L3_91814, NM(262), SITE(141718)), Value((equal(cheap_91815, Value(2.0)) ? 0.0 : 1.0)), get(sh3_91807, NM(182), SITE(141719)), Value(5.0), G.NONE6_4120, get(self, NM(2201), SITE(141720)), (truthy(get(sh3_91807, NM(637), SITE(141722))) ? ({ const Value t224806 = self; ({ const Value t224807[] = {at14_91821, turn5_91822, who4_91817}; invoke(t224806, NM(3363), SITE(141721), t224807, uint32_t(3)); }); }) : Value(0.0))})}; invoke(t224794, NM(599), SITE(141723), t224795, uint32_t(2)); }); });
if (truthy(({ const Value t224812 = ({ const Value t224808 = get(sh3_91807, NM(670), SITE(141724)); !truthy(t224808) ? t224808 : element(get(self, NM(3332), SITE(141725)), 0.0); }); !truthy(t224812) ? t224812 : Value(equal(sh3_91807, ({ Value t224810; t224810 = ({ const Value t224811 = get(get(self, NM(979), SITE(141726)), NM(846), SITE(141727)); if (t224811.none()) goto L224809; get(t224811, NM(221), SITE(141728)); }); L224809: t224810; }))); }))) {
{
(void)({ const Value t224813 = gl_91818; ({ const Value t224814[] = {TX(13454), get(self, NM(3332), SITE(141729))}; invoke(t224813, NM(179), SITE(141730), t224814, uint32_t(2)); }); });
(void)({ const Value t224815 = gl_91818; ({ const Value t224816[] = {TX(4594), get(sh3_91807, NM(670), SITE(141731))}; invoke(t224815, NM(179), SITE(141732), t224816, uint32_t(2)); }); });
(void)({ const Value t224817 = gl_91818; ({ const Value t224818[] = {TX(13455), get(get(gl_91818, NM(3331), SITE(141733)), NM(322), SITE(141734))}; invoke(t224817, NM(179), SITE(141735), t224818, uint32_t(2)); }); });
}
}
(void)({ const Value t224819 = gl_91818; ({ const Value t224820[] = {TX(2491), at14_91821}; invoke(t224819, NM(179), SITE(141736), t224820, uint32_t(2)); }); });
if ((!truthy(get(sh3_91807, NM(637), SITE(141737))) && !truthy(cheap_91815))) {
{
(void)({ const Value t224821 = g_91819; ({ const Value t224822[] = {get(g_91819, NM(3276), SITE(141738))}; invoke(t224821, NM(1674), SITE(141739), t224822, uint32_t(1)); }); });
(void)({ const Value t224823 = g_91819; ({ const Value t224824[] = {(truthy(get(self, NM(12), SITE(141742))) ? get(g_91819, NM(3364), SITE(141740)) : get(g_91819, NM(3365), SITE(141741)))}; invoke(t224823, NM(3366), SITE(141743), t224824, uint32_t(1)); }); });
(void)({ const Value t224825 = gl_91818; ({ const Value t224826[] = {get(sh3_91807, NM(1733), SITE(141744))}; invoke(t224825, NM(307), SITE(141745), t224826, uint32_t(1)); }); });
(void)({ const Value t224827 = g_91819; ({ const Value t224828[] = {get(g_91819, NM(3276), SITE(141746))}; invoke(t224827, NM(3222), SITE(141747), t224828, uint32_t(1)); }); });
}
}
(void)({ const Value t224829 = gl_91818; ({ const Value t224830[] = {TX(512), Value(0.0)}; invoke(t224829, NM(179), SITE(141748), t224830, uint32_t(2)); }); });
(void)({ const Value t224831 = gl_91818; ({ const Value t224832[] = {get(sh3_91807, NM(1733), SITE(141749))}; invoke(t224831, NM(307), SITE(141750), t224832, uint32_t(1)); }); });
return undefined;
}
// at 134923
Value w15662(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value b_91985 = c[0]; Value h4_91986 = c[1]; Value t225147 = c[2]; if (t225147.undef()) t225147 = Value(0.0); Value o_91987 = t225147; 
double z_91988 = Jmax(8.0, (num(get(self, NM(108), SITE(141981))) - num(b_91985))); double u0_91989 = (({ double t225148 = G.F4_4122; (t225148 * num(get(self, NM(4), SITE(141982)))); }) / z_91988);
return listed({Value((({ double t225149 = G.F4_4122; (t225149 * (num(get(self, NM(4), SITE(141983))) - num(o_91987))); }) / z_91988)), Value(({ Value t225152 = ({ const Value t225150 = self; ({ const Value t225151[] = {Value(u0_91989)}; invoke(t225150, NM(13), SITE(141984), t225151, uint32_t(1)); }); }); (num(t225152) - ((G.F4_4122 * num(h4_91986)) / z_91988)); }))});
}
// l 134941
Value w15670(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_92010 = c[0]; Value t225186 = c[1]; if (t225186.undef()) t225186 = Value(0.4); Value w_92011 = t225186; Value t225187 = c[2]; if (t225187.undef()) t225187 = TX(1424); Value col_92012 = t225187; Value t225188 = c[3]; if (t225188.undef()) t225188 = Value(0.8); Value a2_92013 = t225188; Value t225189 = c[4]; if (t225189.undef()) t225189 = Value(0.0); Value o_92014 = t225189; 
(void)({ const Value t225190 = get(self, NM(633), SITE(141999)); ({ const Value t225191[] = {({ const Value t225192 = self; ({ const Value t225193[] = {t_92010, Value(false), o_92014}; invoke(t225192, NM(217), SITE(142000), t225193, uint32_t(3)); }); }), w_92011, col_92012, a2_92013}; invoke(t225190, NM(183), SITE(142001), t225191, uint32_t(4)); }); });
return undefined;
}
// strip 134953
Value w15673(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value h0_92025 = c[0]; Value h1_92026 = c[1]; Value t225210 = c[2]; if (t225210.undef()) t225210 = Value((-14.0)); Value from3_92027 = t225210; Value t225211 = c[3]; if (t225211.undef()) t225211 = Value(60.0); Value to_92028 = t225211; 
Value a2_92029 = (truthy(({ const Value t225212 = global(NM(154), SITE(142009)); ({ const Value t225213[] = {h0_92025}; invoke(t225212, NM(1467), SITE(142010), t225213, uint32_t(1)); }); })) ? h0_92025 : listed({h0_92025, h0_92025})); Value b_92030 = (truthy(({ const Value t225214 = global(NM(154), SITE(142011)); ({ const Value t225215[] = {h1_92026}; invoke(t225214, NM(1467), SITE(142012), t225215, uint32_t(1)); }); })) ? h1_92026 : listed({h1_92026, h1_92026})); double n3_92031 = 6.0; Value q2_92032 = Value(array()); double m3_92033 = Jmin(num(to_92028), num(add(get(self, NM(337), SITE(142013)), Value(4.0))));
{ double i_92034 = 0.0;
for (; (i_92034 <= n3_92031); (i_92034 = (i_92034 + 1.0))) {
{
double t_92035 = (i_92034 / n3_92031);
(void)({ const Value t225217 = q2_92032; ({ const Value t225218[] = {listed({({ const Value t225219[] = {from3_92027, Value(m3_92033), Value(t_92035)}; call(G.mix11_4125, undefined, t225219, uint32_t(3)); }), ({ const Value t225220[] = {element(a2_92029, 0.0), element(a2_92029, 1.0), Value(t_92035)}; call(G.mix11_4125, undefined, t225220, uint32_t(3)); }), Value(((i_92034 == 0.0) || (i_92034 == n3_92031)))})}; invoke(t225217, NM(2), SITE(142014), t225218, uint32_t(1)); }); });
}
} }
{ double i_92036 = n3_92031;
for (; (i_92036 >= 0.0); (i_92036 = (i_92036 - 1.0))) {
{
double t_92037 = (i_92036 / n3_92031);
(void)({ const Value t225222 = q2_92032; ({ const Value t225223[] = {listed({({ const Value t225224[] = {from3_92027, Value(m3_92033), Value(t_92037)}; call(G.mix11_4125, undefined, t225224, uint32_t(3)); }), ({ const Value t225225[] = {element(b_92030, 0.0), element(b_92030, 1.0), Value(t_92037)}; call(G.mix11_4125, undefined, t225225, uint32_t(3)); }), Value(((i_92036 == 0.0) || (i_92036 == n3_92031)))})}; invoke(t225222, NM(2), SITE(142015), t225223, uint32_t(1)); }); });
}
} }
return q2_92032;
}
// crank4 136127
Value w15768(const Call& c) { (void)c;     Value D9_92400 = c[0]; Value b_92401 = c[1]; Value h4_92402 = c[2]; Value x_92403 = c[3]; Value y_92404 = c[4]; Value t226806 = c[5]; if (t226806.undef()) t226806 = TX(2549); Value col_92405 = t226806; Value t226807 = c[6]; if (t226807.undef()) t226807 = TX(1424); Value tip2_92406 = t226807; 
(void)({ const Value t226808 = D9_92400; ({ const Value t226809[] = {({ const Value t226810 = D9_92400; ({ const Value t226811[] = {b_92401, h4_92402, Value(2.4)}; invoke(t226810, NM(15), SITE(142808), t226811, uint32_t(3)); }); }), TX(2510), Value(1.0), Value(1.0)}; invoke(t226808, NM(181), SITE(142809), t226809, uint32_t(4)); }); });
(void)({ const Value t226812 = D9_92400; ({ const Value t226813[] = {({ const Value t226814 = D9_92400; ({ const Value t226815[] = {b_92401, h4_92402, Value(2.4)}; invoke(t226814, NM(15), SITE(142810), t226815, uint32_t(3)); }); }), Value(0.3), TX(2532), Value(0.8), Value(1.0)}; invoke(t226812, NM(47), SITE(142811), t226813, uint32_t(5)); }); });
(void)({ const Value t226816 = D9_92400; ({ const Value t226817[] = {listed({listed({b_92401, h4_92402}), listed({add(b_92401, x_92403), add(h4_92402, y_92404)})}), Value(1.7), col_92405, Value(1.0), Value(3.0)}; invoke(t226816, NM(183), SITE(142812), t226817, uint32_t(5)); }); });
(void)({ const Value t226818 = D9_92400; ({ const Value t226819[] = {listed({listed({Value((num(b_92401) - 0.3)), h4_92402}), listed({Value((num(add(b_92401, x_92403)) - 0.3)), add(h4_92402, y_92404)})}), Value(0.3), TX(1575), Value(0.3), Value(3.0)}; invoke(t226818, NM(183), SITE(142813), t226819, uint32_t(5)); }); });
(void)({ const Value t226820 = D9_92400; ({ const Value t226821[] = {({ const Value t226822 = D9_92400; ({ const Value t226823[] = {add(b_92401, x_92403), add(h4_92402, y_92404), Value(2.0)}; invoke(t226822, NM(15), SITE(142814), t226823, uint32_t(3)); }); }), tip2_92406, Value(1.0), Value(6.0)}; invoke(t226820, NM(181), SITE(142815), t226821, uint32_t(4)); }); });
(void)({ const Value t226824 = D9_92400; ({ const Value t226825[] = {({ const Value t226826 = D9_92400; ({ const Value t226827[] = {add(b_92401, x_92403), add(h4_92402, y_92404), Value(2.0)}; invoke(t226826, NM(15), SITE(142816), t226827, uint32_t(3)); }); }), Value(0.3), TX(2532), Value(0.7), Value(6.0)}; invoke(t226824, NM(47), SITE(142817), t226825, uint32_t(5)); }); });
return undefined;
}
// health 136684
Value w15808(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return undefined;
}
// function 139886
Value w16050(const Call& c) { (void)c;   const Value x_93869 = c.fn->held_()[0]; const Value at14_93896 = c.fn->held_()[1];  Value p_93911 = c[0]; Value n3_93912 = c[1]; 
return (truthy(n3_93912) ? ({ const Value t231455 = x_93869; ({ Arr* t231456 = array(1); spread(t231456, ({ Arr* t231457 = array(1); spread(t231457, p_93911); const Value t231457r = call(at14_93896, undefined, t231457->a, uint32_t(t231457->n)); keep(t231457); t231457r; })); const Value t231456r = invoke(t231455, NM(165), SITE(146483), t231456->a, uint32_t(t231456->n)); keep(t231456); t231456r; }); }) : ({ const Value t231458 = x_93869; ({ Arr* t231459 = array(1); spread(t231459, ({ Arr* t231460 = array(1); spread(t231460, p_93911); const Value t231460r = call(at14_93896, undefined, t231460->a, uint32_t(t231460->n)); keep(t231460); t231460r; })); const Value t231459r = invoke(t231458, NM(166), SITE(146484), t231459->a, uint32_t(t231459->n)); keep(t231459); t231459r; }); }));
}
// paint 141357
Value w16177(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_94705 = c[0]; Value rival_94706 = c[1]; Value dt_94707 = c[2]; 
if (truthy(({ const bool t233550 = !truthy(get(self, NM(1475), SITE(148451))); !t233550 ? Value(t233550) : ({ const Value t233545 = get(get(self, NM(77), SITE(148452)), NM(480), SITE(148453)); ({ const Value t233546[] = {({ const Value t233547 = G.TICK_206; invoke(t233547, NM(53), SITE(148454), nullptr, uint32_t(0)); }), ({ const Value t233549 = get(t_94705, NM(1402), SITE(148455)); !t233549.none() ? t233549 : Value((num(({ const Value t233548 = get(t_94705, NM(1830), SITE(148456)); truthy(t233548) ? t233548 : Value(0.0); })) / 3.6)); })}; invoke(t233545, NM(397), SITE(148457), t233546, uint32_t(2)); }); }); }))) {
(void)({ const Value t233551 = get(self, NM(77), SITE(148458)); invoke(t233551, NM(2461), SITE(148459), nullptr, uint32_t(0)); });
}
{
Value A3_94750 = get(self, NM(490), SITE(148460)); Value B12_94751 = get(get(global(NM(5), SITE(148461)), NM(6), SITE(148462)), NM(18), SITE(148463));
(void)({ const Value t233552 = G.EYE_75; const Value t233554 = get(t233552, NM(32), SITE(148464)); const Value t233555 = add(t233554, Value(((truthy(({ const Value t233562 = A3_94750; !truthy(t233562) ? t233562 : Value(!truthy(({ const Value t233560 = B12_94751; ({ const Value t233561[] = {TX(2448)}; invoke(t233560, NM(2345), SITE(148467), t233561, uint32_t(1)); }); }))); })) ? ({ Value t233559 = ({ const Value t233556[] = {Value((((num(({ Value t233558 = ({ Value t233557 = element(A3_94750, 0.0); add(t233557, element(A3_94750, 1.0)); }); add(t233558, element(A3_94750, 2.0)); })) / 3.0) - 0.5) / 0.25))}; call(G.clamp21_4304, undefined, t233556, uint32_t(1)); }); (num(t233559) - num(get(G.EYE_75, NM(32), SITE(148465)))); }) : (-num(get(G.EYE_75, NM(32), SITE(148466))))) * 0.06))); set(t233552, NM(32), t233555, SITE(148468)); t233555; });
Value on14_94752 = ({ const Value t233563 = B12_94751; ({ const Value t233564[] = {TX(1428)}; invoke(t233563, NM(2345), SITE(148469), t233564, uint32_t(1)); }); });
if ((truthy(on14_94752) ? less(get(G.EYE_75, NM(32), SITE(148470)), Value(0.35), 0) : less(get(G.EYE_75, NM(32), SITE(148471)), Value(0.65), 1))) {
(void)({ const Value t233565 = B12_94751; ({ const Value t233566[] = {TX(1428), Value(!truthy(on14_94752))}; invoke(t233565, NM(19), SITE(148472), t233566, uint32_t(2)); }); });
}
}
Value x_94708 = ({ const Value t233567 = get(self, NM(77), SITE(148473)); invoke(t233567, NM(1188), SITE(148474), nullptr, uint32_t(0)); });
if ((!truthy(x_94708) || !truthy(get(self, NM(1433), SITE(148475))))) {
return undefined;
}
const Value t233568 = get(self, NM(77), SITE(148476)); needObject(t233568); Value w_94709 = get(t233568, NM(4), SITE(148477)); Value h4_94710 = get(t233568, NM(182), SITE(148478)); Value FIN_94711 = get(get(self, NM(1433), SITE(148479)), NM(1704), SITE(148480)); Value end_94712 = add(FIN_94711, get(get(self, NM(1433), SITE(148481)), NM(1863), SITE(148482))); Value pos_94713 = ({ const Value t233569 = get(t_94705, NM(1755), SITE(148483)); truthy(t233569) ? t233569 : Value(0.0); }); Value f3_94714 = ({ const Value t233570 = self; invoke(t233570, NM(268), SITE(148484), nullptr, uint32_t(0)); }); Value wide4_94715 = get(f3_94714, NM(299), SITE(148485)); Value menus_94716 = ({ const Value t233575 = ({ const Value t233571 = get(get(global(NM(5), SITE(148486)), NM(6), SITE(148487)), NM(18), SITE(148488)); ({ const Value t233572[] = {TX(5019)}; invoke(t233571, NM(2345), SITE(148489), t233572, uint32_t(1)); }); }); truthy(t233575) ? t233575 : Value(!truthy(({ const Value t233573 = get(get(global(NM(5), SITE(148490)), NM(6), SITE(148491)), NM(18), SITE(148492)); ({ const Value t233574[] = {TX(4885)}; invoke(t233573, NM(2345), SITE(148493), t233574, uint32_t(1)); }); }))); }); bool over21_94717 = (!truthy(wide4_94715) && less(get(f3_94714, NM(13), SITE(148494)), Value(0.0), 1)); double mapH_94718 = (truthy(wide4_94715) ? 48.0 : (less(get(G.HUD_63, NM(218), SITE(148495)), Value(1.0), 1) ? 0.0 : (over21_94717 ? 50.0 : Jmin(58.0, (num(h4_94710) * 0.34))))); Value menu_94719 = ({ const Value t233576 = wide4_94715; !truthy(t233576) ? t233576 : menus_94716; }); Value veil4_94720 = ({ const Value t233580 = (({ Value t233579 = get(self, NM(836), SITE(148498)); equal(t233579, ({ 0.0; undefined; })); }) ? Value(num(menus_94716)) : ({ Value t233578 = get(self, NM(836), SITE(148496)); add(t233578, Value(({ double t233577 = (num(menus_94716) - num(get(self, NM(836), SITE(148497)))); (t233577 * Jmin(1.0, (num(dt_94707) * 6.0))); }))); })); set(self, NM(836), t233580, SITE(148499)); t233580; }); Value roof4_94721 = ({ const Value t233585 = ({ const Value t233582 = ({ const bool t233581 = over21_94717; !t233581 ? Value(t233581) : Value(mapH_94718); }); !truthy(t233582) ? t233582 : Value(!truthy(get(f3_94714, NM(1972), SITE(148500)))); }); !truthy(t233585) ? t233585 : ({ const Value t233583 = get(get(global(NM(5), SITE(148501)), NM(6), SITE(148502)), NM(18), SITE(148503)); ({ const Value t233584[] = {TX(4824)}; invoke(t233583, NM(2345), SITE(148504), t233584, uint32_t(1)); }); }); }); double crown3_94722 = (over21_94717 ? ({ Value t233586 = get(f3_94714, NM(13), SITE(148505)); (num(t233586) - num((truthy(roof4_94721) ? add(get(f3_94714, NM(1380), SITE(148506)), Value(2.0)) : Value(0.0)))); }) : 0.0); Value side7_94723 = ({ const Value t233593 = ({ const Value t233588 = ({ const Value t233587 = wide4_94715; !truthy(t233587) ? t233587 : Value(!truthy(get(f3_94714, NM(553), SITE(148507)))); }); !truthy(t233588) ? t233588 : get(self, NM(1701), SITE(148508)); }); !truthy(t233593) ? t233593 : Value(equal(({ Value t233590; t233590 = get(({ const Value t233591 = self; const Value t233592 = get(t233591, NM(3526), SITE(148509)); if (t233592.none()) goto L233589; call(t233592, t233591, nullptr, uint32_t(0)); }), NM(1343), SITE(148510)); L233589: t233590; }), Value(0.0))); }); Value map_94724 = Value(function(w16178, "map", 0, {roof4_94721, Value(over21_94717), Value(mapH_94718), h4_94710, Value(crown3_94722), menu_94719, wide4_94715, t_94705, x_94708, w_94709, f3_94714, rival_94706, end_94712, FIN_94711, side7_94723, self}, 2));
(void)({ Value t233599 = (!truthy(wide4_94715) ? null : (truthy(({ const bool t233598 = less(get(G.HUD_63, NM(218), SITE(148523)), Value(2.0), 1); !t233598 ? Value(t233598) : get(f3_94714, NM(371), SITE(148524)); })) ? ({ const Value t233594 = self; ({ const Value t233595[] = {get(f3_94714, NM(183), SITE(148511)), Value((num(w_94709) - num(get(f3_94714, NM(126), SITE(148512))))), Value((num(h4_94710) - 12.0)), get(f3_94714, NM(553), SITE(148513))}; invoke(t233594, NM(48), SITE(148514), t233595, uint32_t(4)); }); }) : (less(get(G.HUD_63, NM(218), SITE(148522)), Value(2.0), 1) ? made(SHAPE(2240), {Value((num(w_94709) * 0.25)), Value((num(w_94709) * 0.5)), Value((num(h4_94710) - num((truthy(get(f3_94714, NM(1972), SITE(148516))) ? Value(12.0) : get(f3_94714, NM(967), SITE(148515))))))}) : ({ const Value t233596 = self; ({ const Value t233597[] = {get(f3_94714, NM(183), SITE(148517)), Value((num(w_94709) - num(get(f3_94714, NM(126), SITE(148518))))), Value((num(h4_94710) - num(get(f3_94714, NM(967), SITE(148519))))), get(f3_94714, NM(553), SITE(148520))}; invoke(t233596, NM(48), SITE(148521), t233597, uint32_t(4)); }); })))); f2(t233599, get(get(self, NM(77), SITE(148525)), NM(324), SITE(148526))); });
if ((!truthy(wide4_94715) && !over21_94717)) {
(void)call(map_94724, undefined, nullptr, uint32_t(0));
}
Value top2_94725 = (truthy(wide4_94715) ? Value(4.0) : (over21_94717 ? add(get(f3_94714, NM(13), SITE(148527)), Value((truthy(mapH_94718) ? 68.0 : 16.0))) : Value((mapH_94718 + 10.0)))); double high4_94726 = (over21_94717 ? 0.0 : (num(top2_94725) - 4.0)); double H6_94727 = (num(h4_94710) - num(top2_94725)); Value tall2_94728 = ({ const Value t233600 = wide4_94715; truthy(t233600) ? t233600 : Value((H6_94727 > 230.0)); }); Value sky2_94729 = (truthy(wide4_94715) ? get(f3_94714, NM(13), SITE(148528)) : (over21_94717 ? Value(((crown3_94722 + mapH_94718) + 8.0)) : top2_94725)); double k0_94730 = ({ Value t233603 = (truthy(wide4_94715) ? ({ const Value t233601[] = {Value((num(w_94709) / 42.0)), Value(17.0), Value(24.0)}; call(G.clamp21_4304, undefined, t233601, uint32_t(3)); }) : Value((truthy(tall2_94728) ? 17.0 : (less(w_94709, Value(520.0), 0) ? 14.0 : 17.0)))); Jmin(num(t233603), (((H6_94727 * 0.46) + 4.0) / Jmin(3.3, num(get(({ Value t233602 = G.ART_1315; element(t233602, get(self, NM(56), SITE(148529))); }), NM(40), SITE(148530)))))); }); Value sc_94731 = get(self, NM(1989), SITE(148531)); bool on13_94732 = less(get(sc_94731, NM(422), SITE(148532)), Value(0.0), 1);
(void)({ const Value t233604 = sc_94731; ({ const Value t233605[] = {t_94705, dt_94707, pos_94713}; invoke(t233604, NM(397), SITE(148533), t233605, uint32_t(3)); }); });
Value cam_94733 = ({ const Value t233606 = self; ({ const Value t233607[] = {({ const Value t233608 = sc_94731; invoke(t233608, NM(1405), SITE(148534), nullptr, uint32_t(0)); }), t_94705, dt_94707, w_94709, Value(k0_94730)}; invoke(t233606, NM(3527), SITE(148535), t233607, uint32_t(5)); }); }); Value mo_94734 = get(self, NM(1339), SITE(148536)); Value a2_94735 = ({ Value t233609 = G.ART_1315; element(t233609, get(self, NM(56), SITE(148537))); }); Value at14_94736 = (on13_94732 ? get(cam_94733, NM(53), SITE(148538)) : Value(0.36)); bool quiet4_94737 = ((std::fabs((num(get(cam_94733, NM(1340), SITE(148539))) - 1.0)) < 0.02) && less(get(t_94705, NM(1756), SITE(148540)), Value(4.0), 0));
(void)({ const Value t233610 = mo_94734; ({ const Value t233611[] = {t_94705, dt_94707, made(SHAPE(2241), {at14_94736, Value(Jmin(0.3, ((num(lengthOf(a2_94735, SITE(148541))) * k0_94730) / num(w_94709)))), Value(0.08), get(element(get(a2_94735, NM(583), SITE(148542)), 0.0), NM(126), SITE(148543)), Value(0.1)})}; invoke(t233610, NM(397), SITE(148544), t233611, uint32_t(3)); }); });
Value hold4_94738 = ({ const Value t233612 = mo_94734; ({ const Value t233613[] = {(truthy(({ const Value t233615 = ({ const Value t233614 = rival_94706; !truthy(t233614) ? t233614 : Value(less(get(t_94705, NM(1756), SITE(148546)), Value(2.0), 3)); }); !truthy(t233615) ? t233615 : Value(quiet4_94737); })) ? Value((num(get(rival_94706, NM(1755), SITE(148545))) - num(pos_94713))) : null), Value(k0_94730), w_94709, at14_94736, lengthOf(a2_94735, SITE(148547)), dt_94707}; invoke(t233612, NM(73), SITE(148548), t233613, uint32_t(6)); }); }); double k_94739 = ({ double t233617 = ({ double t233616 = (k0_94730 * num(get(cam_94733, NM(1340), SITE(148549)))); Jmin(t233616, Jmax(k0_94730, ((H6_94727 * 0.86) / Jmax(1.0, num(get(cam_94733, NM(1001), SITE(148550))))))); }); (t233617 * (truthy(get(mo_94734, NM(101), SITE(148552))) ? (Jmin(1.0, num(get(mo_94734, NM(337), SITE(148551)))) * num(hold4_94738)) : 1.0)); }); double eye4_94740 = ({ double t233621 = (on13_94732 ? ({ Value t233618 = get(cam_94733, NM(3415), SITE(148553)); (num(t233618) - ((num(get(cam_94733, NM(53), SITE(148554))) * num(w_94709)) / k_94739)); }) : (num(pos_94713) - ((num(w_94709) * 0.36) / k_94739))); (t233621 - num((truthy(get(mo_94734, NM(101), SITE(148556))) ? ({ const Value t233619 = mo_94734; ({ const Value t233620[] = {w_94709, Value(k_94739)}; invoke(t233619, NM(1341), SITE(148555), t233620, uint32_t(2)); }); }) : Value(0.0)))); }); Value X_94741 = Value(function(w16179, "X", 1, {Value(eye4_94740), Value(k_94739)}, 2)); double near13_94742 = (truthy(wide4_94715) ? (num(h4_94710) * num(get(f3_94714, NM(450), SITE(148557)))) : ({ Value t233622 = add(top2_94725, Value((H6_94727 * (less(get(G.HUD_63, NM(218), SITE(148558)), Value(2.0), 1) ? 0.56 : 0.9)))); Jmin(num(t233622), num(((less(get(f3_94714, NM(479), SITE(148560)), Value(200.0), 1) && !truthy(get(self, NM(1701), SITE(148561)))) ? Value((num(get(f3_94714, NM(479), SITE(148559))) - 16.0)) : h4_94710))); })); Value lane3_94743 = listed({Value((near13_94742 - (truthy(tall2_94728) ? Jmin((H6_94727 * 0.46), (4.7 * k0_94730)) : (H6_94727 * 0.46)))), Value(near13_94742)});
(void)({ const Value t233623 = listed({Value(f16179(Value((num(pos_94713) - num(lengthOf(a2_94735, SITE(148562))))), eye4_94740, k_94739)), Value((near13_94742 - (num(get(a2_94735, NM(40), SITE(148563))) * k_94739))), Value(f16179(pos_94713, eye4_94740, k_94739)), Value(near13_94742)}); set(self, NM(1735), t233623, SITE(148564)); t233623; });
bool help_94744 = ((less(get(self, NM(1452), SITE(148565)), Value(0.0), 1) && less(get(t_94705, NM(1756), SITE(148566)), Value(2.0), 2)) && less(pos_94713, Value(30.0), 0));
if (help_94744) {
(void)({ const Value t233624 = get(self, NM(1767), SITE(148567)); ({ const Value t233625[] = {dt_94707, pos_94713, ({ const Value t233626 = get(t_94705, NM(1756), SITE(148568)); truthy(t233626) ? t233626 : Value(0.0); })}; invoke(t233624, NM(397), SITE(148569), t233625, uint32_t(3)); }); });
}
{
double to_94766 = ((less(get(t_94705, NM(1756), SITE(148570)), Value(2.0), 0) && less(pos_94713, Value((-7.0)), 1)) ? 1.0 : 0.0); Value o_94767 = ({ const Value t233627 = get(self, NM(833), SITE(148571)); !t233627.none() ? t233627 : Value(to_94766); });
(void)({ const Value t233629 = add(o_94767, ({ const Value t233628[] = {Value((to_94766 - num(o_94767))), Value(((-num(dt_94707)) * 1.1)), Value((num(dt_94707) * 0.6))}; call(G.clamp21_4304, undefined, t233628, uint32_t(3)); })); set(self, NM(833), t233629, SITE(148572)); t233629; });
}
Value ve_94745 = (truthy(({ Value t233631; t233631 = ({ const Value t233632 = get(self, NM(3518), SITE(148574)); if (t233632.none()) goto L233630; get(t233632, NM(120), SITE(148575)); }); L233630: t233631; })) ? get(self, NM(3518), SITE(148573)) : null); Value cheer_94746 = ({ const Value t233633 = self; ({ const Value t233634[] = {t_94705, dt_94707}; invoke(t233633, NM(2042), SITE(148576), t233634, uint32_t(2)); }); });
if (truthy(ve_94745)) {
(void)({ const Value t233635 = cheer_94746; set(ve_94745, NM(1104), t233635, SITE(148577)); t233635; });
}
Value flat10_94747 = Value(function(w16180, "flat10", 0, {x_94708, dt_94707, mo_94734, Value(k_94739), Value(high4_94726), w_94709, h4_94710, lane3_94743, ve_94745, t_94705, top2_94725, Value(eye4_94740), Value(on13_94732), cam_94733, Value(k0_94730), FIN_94711, X_94741, end_94712, sky2_94729, wide4_94715, f3_94714, Value(H6_94727), rival_94706, pos_94713, sc_94731, Value(help_94744), a2_94735, self}, 2));
Value ride5_94748 = ({ const Value t233636 = self; ({ const Value t233637[] = {ve_94745, FIN_94711, end_94712}; invoke(t233636, NM(398), SITE(148578), t233637, uint32_t(3)); }); });
if (!truthy(ride5_94748)) {
{
(void)call(flat10_94747, undefined, nullptr, uint32_t(0));
(void)({ const Value t233643 = (truthy(({ Value t233640; t233640 = ({ const Value t233642 = ({ const Value t233641 = ve_94745; if (t233641.none()) goto L233639; get(t233641, NM(988), SITE(148581)); }); if (t233642.none()) goto L233639; get(t233642, NM(171), SITE(148582)); }); L233639: t233640; })) ? ({ const Value t233638[] = {get(get(ve_94745, NM(988), SITE(148579)), NM(171), SITE(148580))}; call(G.within_292, undefined, t233638, uint32_t(1)); }) : null); set(self, NM(490), t233643, SITE(148583)); t233643; });
}
} else {
{
Value R3_94796 = get(self, NM(90), SITE(148584)); Value g_94797 = ({ const Value t233648 = ({ Value t233645; t233645 = ({ const Value t233646 = self; const Value t233647 = get(t233646, NM(3526), SITE(148585)); if (t233647.none()) goto L233644; call(t233647, t233646, nullptr, uint32_t(0)); }); L233644: t233645; }); truthy(t233648) ? t233648 : Value(object()); }); Value c2_94798 = get(sc_94731, NM(1773), SITE(148586)); Value v_94799 = ({ const Value t233650 = get(t_94705, NM(1402), SITE(148587)); !t233650.none() ? t233650 : Value((num(({ const Value t233649 = get(t_94705, NM(1830), SITE(148588)); truthy(t233649) ? t233649 : Value(0.0); })) / 3.6)); }); Value coat3_94800 = ({ const Value t233655 = rival_94706; !truthy(t233655) ? t233655 : ({ const Value t233652 = rival_94706; Value t233651 = get(t233652, NM(1021), SITE(148589)); if (!truthy(t233651)) { t233651 = ({ const Value t233653[] = {get(rival_94706, NM(56), SITE(148591)), ({ const Value t233654[] = {get(rival_94706, NM(64), SITE(148592))}; call(G.idOf_1269, undefined, t233654, uint32_t(1)); })}; call(G.other_1272, undefined, t233653, uint32_t(2)); }); set(t233652, NM(1021), t233651, SITE(148590)); } t233651; }); });
(void)({ const Value t233656 = get(ve_94745, NM(123), SITE(148593)); set(R3_94796, NM(123), t233656, SITE(148594)); t233656; });
Value hurt_94801 = ({ const Value t233657 = self; ({ const Value t233658[] = {t_94705, rival_94706, dt_94707, get(R3_94796, NM(77), SITE(148595))}; invoke(t233657, NM(465), SITE(148596), t233658, uint32_t(4)); }); }); Value W8_94802 = (truthy(({ const Value t233663 = ({ const Value t233659 = get(sc_94731, NM(1982), SITE(148598)); !truthy(t233659) ? t233659 : get(sc_94731, NM(422), SITE(148599)); }); truthy(t233663) ? t233663 : ({ Value t233661; t233661 = ({ const Value t233662 = get(self, NM(1440), SITE(148600)); if (t233662.none()) goto L233660; get(t233662, NM(94), SITE(148601)); }); L233660: t233661; }); })) ? get(self, NM(1440), SITE(148597)) : null);
(void)({ const Value t233665 = (truthy(W8_94802) ? ({ const Value t233664 = get(W8_94802, NM(479), SITE(148602)); truthy(t233664) ? t233664 : Value(less(pos_94713, Value(0.0), 0)); }) : Value((less(get(sc_94731, NM(422), SITE(148603)), Value(0.0), 1) && (less(lengthOf(get(sc_94731, NM(129), SITE(148604)), SITE(148605)), Value(0.0), 1) || !!truthy(get(sc_94731, NM(2095), SITE(148606))))))); set(R3_94796, NM(924), t233665, SITE(148607)); t233665; });
if (truthy(({ const Value t233666 = rival_94706; !truthy(t233666) ? t233666 : Value(less(dt_94707, Value(0.0), 1)); }))) {
{
Value o_94810 = ({ const Value t233668 = self; Value t233667 = get(t233668, NM(3525), SITE(148608)); if (!truthy(t233667)) { t233667 = made(SHAPE(2242), {get(rival_94706, NM(1755), SITE(148610)), Value(0.0)}); set(t233668, NM(3525), t233667, SITE(148609)); } t233667; });
if ((std::fabs(({ Value t233669 = get(rival_94706, NM(1755), SITE(148611)); (num(t233669) - num(get(o_94810, NM(221), SITE(148612)))); })) > 30.0)) {
(void)({ const double t233670 = 0.0; set(o_94810, NM(167), Value(t233670), SITE(148613)); t233670; });
} else {
(void)({ const Value t233671 = o_94810; const Value t233673 = get(t233671, NM(167), SITE(148614)); const Value t233674 = add(t233673, Value(({ double t233677 = ({ double t233676 = (({ Value t233675 = get(rival_94706, NM(1755), SITE(148615)); (num(t233675) - num(get(o_94810, NM(221), SITE(148616)))); }) / num(dt_94707)); (t233676 - num(get(o_94810, NM(167), SITE(148617)))); }); (t233677 * Jmin(1.0, (num(dt_94707) * 8.0))); }))); set(t233671, NM(167), t233674, SITE(148618)); t233674; });
}
(void)({ const double t233680 = ((({ Value t233679 = get(o_94810, NM(167), SITE(148619)); less(t233679, Value((num(({ const Value t233678 = get(o_94810, NM(4), SITE(148620)); !t233678.none() ? t233678 : Value(0.0); })) - 0.02)), 0); }) && less(get(rival_94706, NM(1755), SITE(148621)), FIN_94711, 1)) ? 1.0 : 0.0); set(self, NM(3528), Value(t233680), SITE(148622)); t233680; });
(void)({ const Value t233681 = get(o_94810, NM(167), SITE(148623)); set(o_94810, NM(4), t233681, SITE(148624)); t233681; });
(void)({ const Value t233682 = get(rival_94706, NM(1755), SITE(148625)); set(o_94810, NM(221), t233682, SITE(148626)); t233682; });
}
}
Value dead2_94803 = ({ const Value t233683 = W8_94802; !truthy(t233683) ? t233683 : Value(less(get(get(W8_94802, NM(221), SITE(148627)), NM(1829), SITE(148628)), Value(0.12), 1)); }); Value st4_94804 = made(SHAPE(2243), {({ double t233685 = ({ Value t233684 = add(get(R3_94796, NM(77), SITE(148629)), pos_94713); (num(t233684) - (num(lengthOf(a2_94735, SITE(148630))) / 2.0)); }); add(Value(t233685), (truthy(W8_94802) ? get(get(W8_94802, NM(221), SITE(148631)), NM(366), SITE(148632)) : Value(0.0))); }), v_94799, get(ve_94745, NM(123), SITE(148633)), get(get(self, NM(3519), SITE(148634)), NM(102), SITE(148635)), get(self, NM(56), SITE(148636)), lengthOf(a2_94735, SITE(148637)), Value((({ Value t233686 = get(t_94705, NM(1394), SITE(148638)); equal(t233686, ({ 0.0; undefined; })); }) || less(get(t_94705, NM(1394), SITE(148639)), Value(0.0), 1))), mo_94734, ({ const Value t233687 = get(sc_94731, NM(258), SITE(148640)); !truthy(t233687) ? t233687 : made(SHAPE(2244), {(truthy(dead2_94803) ? Value(0.0) : get(get(sc_94731, NM(258), SITE(148641)), NM(450), SITE(148642))), (truthy(dead2_94803) ? Value(0.0) : get(get(sc_94731, NM(258), SITE(148643)), NM(428), SITE(148644))), get(get(sc_94731, NM(258), SITE(148645)), NM(535), SITE(148646)), get(get(sc_94731, NM(258), SITE(148647)), NM(533), SITE(148648))}); }), made(SHAPE(2245), {get(ve_94745, NM(1035), SITE(148649)), ({ const Value t233688 = get(t_94705, NM(1756), SITE(148650)); truthy(t233688) ? t233688 : Value(0.0); }), ({ const Value t233689 = get(t_94705, NM(261), SITE(148651)); truthy(t233689) ? t233689 : Value(0.0); }), ({ const Value t233690 = get(t_94705, NM(1754), SITE(148652)); truthy(t233690) ? t233690 : Value(0.0); }), get(self, NM(1738), SITE(148653)), cheer_94746, pos_94713, (help_94744 ? get(self, NM(1767), SITE(148654)) : null), (truthy(({ const Value t233691 = c2_94798; !truthy(t233691) ? t233691 : Value(!truthy(get(c2_94798, NM(2089), SITE(148655)))); })) ? c2_94798 : null), ({ const Value t233696 = rival_94706; !truthy(t233696) ? t233696 : made(SHAPE(2246), {get(rival_94706, NM(1440), SITE(148656)), get(rival_94706, NM(56), SITE(148657)), coat3_94800, get(rival_94706, NM(1755), SITE(148658)), ({ const Value t233695 = ({ Value t233693; t233693 = ({ const Value t233694 = get(self, NM(3525), SITE(148659)); if (t233694.none()) goto L233692; get(t233694, NM(167), SITE(148660)); }); L233692: t233693; }); truthy(t233695) ? t233695 : Value(0.0); }), get(self, NM(3528), SITE(148661))}); })})});
double B12_94805 = (H6_94727 + 4.0); double was_94806 = (less(w_94709, Value(B12_94805), 1) ? (B12_94805 * 0.86) : (num(w_94709) * 0.76)); double lens0_94807 = Jmin((was_94806 * 1.25), (num(w_94709) * 0.76)); Value far7_94808 = made(SHAPE(2247), {Value(lens0_94807), Value((1.0 - (((((less(w_94709, Value(B12_94805), 1) ? 0.64 : 0.6) * B12_94805) * lens0_94807) / was_94806) / num(h4_94710))))});
if ((less(get(f3_94714, NM(479), SITE(148662)), Value(200.0), 1) && !truthy(get(g_94797, NM(1343), SITE(148663))))) {
{
double low9_94811 = ((num(get(f3_94714, NM(479), SITE(148664))) - 6.0) - high4_94726);
(void)({ const double t233697 = Jmin((lens0_94807 * 0.92), (low9_94811 * 0.5)); set(far7_94808, NM(3516), Value(t233697), SITE(148665)); t233697; });
(void)({ const double t233700 = ({ double t233699 = (low9_94811 - ({ Value t233698 = get(far7_94808, NM(3516), SITE(148666)); (num(t233698) * G.TYRE2_4310); })); (t233699 / (num(h4_94710) - high4_94726)); }); set(far7_94808, NM(274), Value(t233700), SITE(148667)); t233700; });
}
}
(void)({ const Value t233701 = x_94708; invoke(t233701, NM(31), SITE(148668), nullptr, uint32_t(0)); });
(void)({ const Value t233702 = x_94708; invoke(t233702, NM(159), SITE(148669), nullptr, uint32_t(0)); });
(void)({ const Value t233703 = x_94708; ({ const Value t233704[] = {Value(0.0), Value(high4_94726), w_94709, Value((num(h4_94710) - high4_94726))}; invoke(t233703, NM(214), SITE(148670), t233704, uint32_t(4)); }); });
(void)({ const Value t233705 = x_94708; invoke(t233705, NM(290), SITE(148671), nullptr, uint32_t(0)); });
Value lit33_94809 = ({ const Value t233706 = ride5_94748; ({ const Value t233707[] = {x_94708, made(SHAPE(1927), {Value(0.0), Value(high4_94726), w_94709, Value((num(h4_94710) - high4_94726))}), st4_94804, ({ Obj* t233708 = object(15); copyInto(t233708, (over21_94717 ? far7_94808 : Value(object()))); t233708->put(NM(188), add(Value(6.0), (equal(get(g_94797, NM(1343), SITE(148672)), Value(2.0)) ? ({ const Value t233709[] = {Value(1.0)}; call(G.stoop_62, undefined, t233709, uint32_t(1)); }) : Value(0.0)))); t233708->put(NM(470), Value((over21_94717 && less(get(G.HUD_63, NM(218), SITE(148673)), Value(2.0), 1)))); t233708->put(NM(1440), (on13_94732 ? get(self, NM(1440), SITE(148674)) : null)); t233708->put(NM(3343), hurt_94801); t233708->put(NM(1343), ({ const Value t233710 = get(g_94797, NM(1343), SITE(148675)); truthy(t233710) ? t233710 : Value(0.0); })); t233708->put(NM(122), t_94705); t233708->put(NM(2211), get(self, NM(930), SITE(148676))); t233708->put(NM(197), Value(({ Value t233713 = ({ const Value t233711[] = {({ const Value t233712 = get(self, NM(833), SITE(148677)); truthy(t233712) ? t233712 : Value(0.0); })}; call(G.ease11_4306, undefined, t233711, uint32_t(1)); }); (num(t233713) * (truthy(wide4_94715) ? 0.4 : 1.0)); }))); t233708->put(NM(299), wide4_94715); t233708->put(NM(1784), Value(1.0)); t233708->put(NM(423), Value(function(w16183, "floor", 0, {f3_94714}, 2))); t233708->put(NM(1972), get(f3_94714, NM(1972), SITE(148678))); t233708->put(NM(204), Value((truthy(({ const Value t233715 = ({ const Value t233714 = get(sc_94731, NM(258), SITE(148679)); !truthy(t233714) ? t233714 : Value(!truthy(dead2_94803)); }); !truthy(t233715) ? t233715 : Value((less(get(get(sc_94731, NM(258), SITE(148680)), NM(450), SITE(148681)), Value(0.3), 1) || less(get(get(sc_94731, NM(258), SITE(148682)), NM(428), SITE(148683)), Value(0.05), 1))); })) ? 1.0 : 0.0))); t233708->put(NM(2217), get(self, NM(2217), SITE(148684))); Value{t233708}; }), flat10_94747}; invoke(t233706, NM(307), SITE(148685), t233707, uint32_t(5)); }); });
if (truthy(({ Value t233717; t233717 = ({ const Value t233718 = lit33_94809; if (t233718.none()) goto L233716; get(t233718, NM(271), SITE(148686)); }); L233716: t233717; }))) {
(void)({ const Value t233720 = ({ const Value t233719[] = {get(lit33_94809, NM(271), SITE(148687))}; call(G.within_292, undefined, t233719, uint32_t(1)); }); set(self, NM(490), t233720, SITE(148688)); t233720; });
}
if (less(get(self, NM(2217), SITE(148689)), Value(0.01), 1)) {
(void)({ const Value t233721 = self; const Value t233723 = get(t233721, NM(2217), SITE(148690)); const double t233724 = (num(t233723) * (1.0 - (num(dt_94707) * 3.0))); set(t233721, NM(2217), Value(t233724), SITE(148691)); t233724; });
}
if (truthy(({ const Value t233736 = ({ const Value t233728 = ({ const Value t233727 = ({ const Value t233726 = ({ const Value t233725 = get(ride5_94748, NM(2404), SITE(148692)); !truthy(t233725) ? t233725 : Value(less(get(G.HUD_63, NM(218), SITE(148693)), Value(2.0), 0)); }); !truthy(t233726) ? t233726 : rival_94706; }); !truthy(t233727) ? t233727 : Value((std::fabs((num(get(rival_94706, NM(1755), SITE(148694))) - num(pos_94713))) > 25.0)); }); !truthy(t233728) ? t233728 : Value(less(get(t_94705, NM(1756), SITE(148695)), Value(3.0), 0)); }); !truthy(t233736) ? t233736 : Value(!truthy(({ const Value t233735 = ({ const bool t233731 = !truthy(wide4_94715); !t233731 ? Value(t233731) : ({ const Value t233729 = get(get(global(NM(5), SITE(148696)), NM(6), SITE(148697)), NM(18), SITE(148698)); ({ const Value t233730[] = {TX(4824)}; invoke(t233729, NM(2345), SITE(148699), t233730, uint32_t(1)); }); }); }); !truthy(t233735) ? t233735 : Value(({ Value t233734 = add(sky2_94729, Value(26.0)); less(t233734, ({ const Value t233732 = ride5_94748; ({ const Value t233733[] = {Value(0.0), Value((num(w_94709) * 0.5))}; invoke(t233732, NM(2287), SITE(148700), t233733, uint32_t(2)); }); }), 1); })); }))); }))) {
{
(void)({ const Value t233738 = ({ const Value t233737[] = {Value(13.0), Value(600.0)}; call(G.F_31, undefined, t233737, uint32_t(2)); }); set(x_94708, NM(24), t233738, SITE(148701)); t233738; });
Value s2_94812 = glue({get(rival_94706, NM(64), SITE(148702)), TX(197), ({ const Value t233739 = Value(std::fabs((num(get(rival_94706, NM(1755), SITE(148703))) - num(pos_94713)))); ({ const Value t233740[] = {Value(0.0)}; invoke(t233739, NM(174), SITE(148704), t233740, uint32_t(1)); }); }), TX(13786), (less(get(rival_94706, NM(1755), SITE(148705)), pos_94713, 0) ? TX(4923) : TX(4859))});
(void)({ const Value t233741 = ve_94745; ({ const Value t233742[] = {x_94708, s2_94812, add(get(f3_94714, NM(3529), SITE(148706)), Value(8.0)), add(sky2_94729, Value((truthy(wide4_94715) ? 18.0 : 20.0))), get(G.C_30, NM(37), SITE(148707))}; invoke(t233741, NM(37), SITE(148708), t233742, uint32_t(5)); }); });
}
}
(void)({ const Value t233743 = x_94708; invoke(t233743, NM(38), SITE(148709), nullptr, uint32_t(0)); });
}
}
{
Value c2_94813 = ({ const Value t233745 = self; Value t233744 = get(t233745, NM(847), SITE(148710)); if (!truthy(t233744)) { t233744 = construct(G.Cover_221, nullptr, uint32_t(0)); set(t233745, NM(847), t233744, SITE(148711)); } t233744; }); Value K_94814 = ({ Value t233747; t233747 = ({ const Value t233748 = ve_94745; if (t233748.none()) goto L233746; get(t233748, NM(988), SITE(148712)); }); L233746: t233747; }); Value B12_94815 = made(SHAPE(1927), {Value(0.0), Value(high4_94726), w_94709, Value((num(h4_94710) - high4_94726))});
if (less(({ const Value t233749 = c2_94813; ({ const Value t233750[] = {({ const Value t233755 = ({ const Value t233751 = get(self, NM(1701), SITE(148713)); !truthy(t233751) ? t233751 : Value(!truthy(get(get(self, NM(3519), SITE(148714)), NM(3520), SITE(148715)))); }); !truthy(t233755) ? t233755 : Value(!truthy(({ Value t233753; t233753 = ({ const Value t233754 = get(self, NM(90), SITE(148716)); if (t233754.none()) goto L233752; get(t233754, NM(924), SITE(148717)); }); L233752: t233753; }))); }), ride5_94748, ({ const Value t233757 = get(t_94705, NM(1402), SITE(148718)); !t233757.none() ? t233757 : Value((num(({ const Value t233756 = get(t_94705, NM(1830), SITE(148719)); truthy(t233756) ? t233756 : Value(0.0); })) / 3.6)); }), dt_94707}; invoke(t233749, NM(397), SITE(148720), t233750, uint32_t(4)); }); }), Value(0.0), 1)) {
(void)({ const Value t233758 = c2_94813; ({ const Value t233759[] = {x_94708, B12_94815, ({ Value t233761; t233761 = ({ const Value t233762 = K_94814; if (t233762.none()) goto L233760; get(t233762, NM(171), SITE(148721)); }); L233760: t233761; }), ({ Value t233764; t233764 = ({ const Value t233765 = ve_94745; if (t233765.none()) goto L233763; get(t233765, NM(1305), SITE(148722)); }); L233763: t233764; }), ({ const Value t233769 = ({ Value t233767; t233767 = ({ const Value t233768 = ride5_94748; if (t233768.none()) goto L233766; get(t233768, NM(274), SITE(148723)); }); L233766: t233767; }); !t233769.none() ? t233769 : Value((truthy(wide4_94715) ? 0.32 : 0.5)); })}; invoke(t233758, NM(307), SITE(148724), t233759, uint32_t(5)); }); });
}
}
bool cab3_94749 = (!!truthy(({ Value t233771; t233771 = ({ const Value t233772 = ride5_94748; if (t233772.none()) goto L233770; get(t233772, NM(2404), SITE(148725)); }); L233770: t233771; })) && equal(({ Value t233774; t233774 = get(({ const Value t233775 = self; const Value t233776 = get(t233775, NM(3526), SITE(148726)); if (t233776.none()) goto L233773; call(t233776, t233775, nullptr, uint32_t(0)); }), NM(1343), SITE(148727)); L233773: t233774; }), Value(2.0)));
if (truthy(wide4_94715)) {
{
Value q2_94816 = ({ const Value t233777 = x_94708; ({ const Value t233778[] = {Value(0.0), Value((num(h4_94710) * 0.56)), Value(0.0), h4_94710}; invoke(t233777, NM(265), SITE(148728), t233778, uint32_t(4)); }); });
(void)({ const Value t233779 = q2_94816; ({ const Value t233780[] = {Value(0.0), TX(13787)}; invoke(t233779, NM(43), SITE(148729), t233780, uint32_t(2)); }); });
(void)({ const Value t233781 = q2_94816; ({ const Value t233782[] = {Value(0.24), glue({TX(20), (cab3_94749 ? Value(0.0) : ({ Value t233783 = listed({Value(0.6), Value(0.45), Value(0.35), Value(0.0)}); element(t233783, get(G.HUD_63, NM(218), SITE(148730))); })), TX(21)})}; invoke(t233781, NM(43), SITE(148731), t233782, uint32_t(2)); }); });
(void)({ const Value t233784 = q2_94816; ({ const Value t233785[] = {Value(1.0), glue({TX(20), (less(get(G.HUD_63, NM(218), SITE(148733)), Value(2.0), 1) ? Value(0.0) : (cab3_94749 ? Value(0.3) : ({ Value t233786 = listed({Value(0.92), Value(0.8), Value(0.7)}); element(t233786, get(G.HUD_63, NM(218), SITE(148732))); }))), TX(21)})}; invoke(t233784, NM(43), SITE(148734), t233785, uint32_t(2)); }); });
(void)({ const Value t233787 = q2_94816; set(x_94708, NM(25), t233787, SITE(148735)); t233787; });
(void)({ const Value t233788 = x_94708; ({ const Value t233789[] = {Value(0.0), Value((num(h4_94710) * 0.56)), w_94709, Value((num(h4_94710) * 0.44))}; invoke(t233788, NM(44), SITE(148736), t233789, uint32_t(4)); }); });
Value u_94817 = ({ const Value t233790 = x_94708; ({ const Value t233791[] = {Value(0.0), Value(0.0), Value(0.0), sky2_94729}; invoke(t233790, NM(265), SITE(148737), t233791, uint32_t(4)); }); });
(void)({ const Value t233792 = u_94817; ({ const Value t233793[] = {Value(0.0), TX(13788)}; invoke(t233792, NM(43), SITE(148738), t233793, uint32_t(2)); }); });
(void)({ const Value t233794 = u_94817; ({ const Value t233795[] = {Value(1.0), TX(13787)}; invoke(t233794, NM(43), SITE(148739), t233795, uint32_t(2)); }); });
(void)({ const Value t233796 = u_94817; set(x_94708, NM(25), t233796, SITE(148740)); t233796; });
(void)({ const Value t233797 = x_94708; ({ const Value t233798[] = {Value(0.0), Value(0.0), w_94709, sky2_94729}; invoke(t233797, NM(44), SITE(148741), t233798, uint32_t(4)); }); });
(void)call(map_94724, undefined, nullptr, uint32_t(0));
}
}
if (over21_94717) {
{
Value q2_94818 = ({ const Value t233799 = x_94708; ({ const Value t233800[] = {Value(0.0), Value(0.0), Value(0.0), Value(({ Value t233801 = add(get(f3_94714, NM(13), SITE(148742)), Value(34.0)); (num(t233801) * (0.35 + (0.3 * num(veil4_94720)))); }))}; invoke(t233799, NM(265), SITE(148743), t233800, uint32_t(4)); }); });
(void)({ const Value t233802 = q2_94818; ({ const Value t233803[] = {Value(0.0), glue({TX(20), Value((0.5 * Jmax(0.3, num(veil4_94720)))), TX(21)})}; invoke(t233802, NM(43), SITE(148744), t233803, uint32_t(2)); }); });
(void)({ const Value t233804 = q2_94818; ({ const Value t233805[] = {Value(1.0), TX(13787)}; invoke(t233804, NM(43), SITE(148745), t233805, uint32_t(2)); }); });
(void)({ const Value t233806 = q2_94818; set(x_94708, NM(25), t233806, SITE(148746)); t233806; });
(void)({ const Value t233807 = x_94708; ({ const Value t233808[] = {Value(0.0), Value(0.0), w_94709, add(get(f3_94714, NM(13), SITE(148747)), Value(34.0))}; invoke(t233807, NM(44), SITE(148748), t233808, uint32_t(4)); }); });
(void)call(map_94724, undefined, nullptr, uint32_t(0));
}
}
(void)({ const Value t233809 = null; set(self, NM(2300), t233809, SITE(148749)); t233809; });
if ((less(get(t_94705, NM(1756), SITE(148750)), Value(2.0), 2) && less(pos_94713, Value(40.0), 0))) {
(void)({ const Value t233810 = self; ({ const Value t233811[] = {x_94708, add((truthy(wide4_94715) ? get(f3_94714, NM(3529), SITE(148751)) : (truthy(get(f3_94714, NM(524), SITE(148753))) ? get(f3_94714, NM(183), SITE(148752)) : Value(6.0))), Value(4.0)), Value((num(w_94709) - num((truthy(wide4_94715) ? get(f3_94714, NM(3530), SITE(148754)) : (truthy(get(f3_94714, NM(524), SITE(148756))) ? add(get(f3_94714, NM(126), SITE(148755)), Value(4.0)) : Value(12.0)))))), add(sky2_94729, Value((truthy(tall2_94728) ? 8.0 : 2.0))), Value(Jmin((H6_94727 - 6.0), (truthy(wide4_94715) ? 152.0 : (truthy(tall2_94728) ? 178.0 : 124.0)))), t_94705, rival_94706, pos_94713, w_94709, h4_94710}; invoke(t233810, NM(261), SITE(148757), t233811, uint32_t(10)); }); });
}
(void)({ const Value t233812 = self; ({ const Value t233813[] = {f3_94714, (truthy(({ const Value t233820 = ({ const Value t233816 = wide4_94715; truthy(t233816) ? t233816 : Value(less(get(t_94705, NM(1756), SITE(148760)), Value(1.0), 1)); }); truthy(t233820) ? t233820 : Value(!truthy(({ Value t233818; t233818 = ({ const Value t233819 = ride5_94748; if (t233819.none()) goto L233817; get(t233819, NM(2404), SITE(148761)); }); L233817: t233818; }))); })) ? null : ({ const Value t233814 = self; ({ const Value t233815[] = {get(ride5_94748, NM(1385), SITE(148758)), Value(high4_94726), w_94709, h4_94710}; invoke(t233814, NM(3112), SITE(148759), t233815, uint32_t(4)); }); }))}; invoke(t233812, NM(1969), SITE(148762), t233813, uint32_t(2)); }); });
return undefined;
}
// function 141916
Value w16207(const Call& c) { (void)c;     Value c2_94923 = c[0]; 
return Value(equal(get(get(c2_94923, NM(1169), SITE(149287)), NM(3537), SITE(149288)), Value(6.0)));
}
// naming 142347
Value w16283(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value c2_95076 = ({ Value t234939 = get(get(self, NM(3526), SITE(149816)), NM(1391), SITE(149817)); element(t234939, get(self, NM(110), SITE(149818))); }); Value s2_95077 = get(c2_95076, NM(1169), SITE(149819)); Value el2_95078 = ({ const Value t234940 = get(self, NM(82), SITE(149820)); ({ const Value t234941[] = {TX(13948)}; invoke(t234940, NM(2369), SITE(149821), t234941, uint32_t(1)); }); });
(void)({ const Value t234945 = glue({TX(13949), Value(G.LONG7_4342), TX(13950), ({ const Value t234942[] = {get(s2_95077, NM(64), SITE(149822))}; call(G.h_4347, undefined, t234942, uint32_t(1)); }), TX(13951), ({ const Value t234943[] = {({ const Value t234944[] = {get(c2_95076, NM(110), SITE(149823))}; call(G.own6_4345, undefined, t234944, uint32_t(1)); })}; call(G.h_4347, undefined, t234943, uint32_t(1)); }), TX(4798)}); set(el2_95078, NM(2351), t234945, SITE(149824)); t234945; });
Value f3_95079 = get(el2_95078, NM(3545), SITE(149825));
Box* over21_95080 = box(Value(false));
(void)({ const Value t234946 = f3_95079; invoke(t234946, NM(3415), SITE(149826), nullptr, uint32_t(0)); });
(void)({ const Value t234947 = f3_95079; invoke(t234947, NM(3568), SITE(149827), nullptr, uint32_t(0)); });
Value done2_95081 = Value(function(w16284, "done2", 1, {Value(reinterpret_cast<uint64_t>(over21_95080), 0), c2_95076, f3_95079, self}, 2));
(void)({ const Value t234948 = Value(function(w16285, "", 1, {done2_95081}, 2)); set(f3_95079, NM(3569), t234948, SITE(149828)); t234948; });
(void)({ const Value t234949 = Value(function(w16286, "", 0, {done2_95081}, 2)); set(f3_95079, NM(3570), t234949, SITE(149829)); t234949; });
return undefined;
}
// start 143362
Value w16372(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_95351 = c[0]; 
if (((less(get(self, NM(3583), SITE(150896)), Value(0.5), 1) && !truthy(get(p_95351, NM(3597), SITE(150897)))) && less(get(p_95351, NM(3609), SITE(150898)), Value(3.0), 0))) {
return undefined;
}
if ((less(get(self, NM(2138), SITE(150899)), Value(0.5), 1) && less(get(p_95351, NM(3609), SITE(150900)), Value(3.0), 0))) {
return undefined;
}
if (truthy(({ const bool t236098 = equal(get(p_95351, NM(3609), SITE(150901)), Value(0.0)); !t236098 ? Value(t236098) : lengthOf(get(self, NM(1358), SITE(150902)), SITE(150903)); }))) {
return undefined;
}
if (truthy(({ const Value t236105 = ({ const Value t236102 = ({ const Value t236099 = get(get(self, NM(939), SITE(150904)), NM(1206), SITE(150905)); !truthy(t236099) ? t236099 : Value(!truthy(get(get(self, NM(939), SITE(150906)), NM(2048), SITE(150907)))); }); !truthy(t236102) ? t236102 : Value(!truthy(({ const Value t236100 = G.SAD_4377; ({ const Value t236101[] = {get(get(p_95351, NM(128), SITE(150908)), NM(2093), SITE(150909))}; invoke(t236100, NM(57), SITE(150910), t236101, uint32_t(1)); }); }))); }); !truthy(t236105) ? t236105 : Value(!truthy(({ const Value t236103 = listed({TX(13977), TX(13979)}); ({ const Value t236104[] = {get(get(p_95351, NM(128), SITE(150911)), NM(2093), SITE(150912))}; invoke(t236103, NM(277), SITE(150913), t236104, uint32_t(1)); }); }))); }))) {
return undefined;
}
if (truthy(({ const Value t236109 = ({ const Value t236106 = get(get(p_95351, NM(128), SITE(150914)), NM(909), SITE(150915)); !truthy(t236106) ? t236106 : Value(less(get(p_95351, NM(3609), SITE(150916)), Value(3.0), 0)); }); !truthy(t236109) ? t236109 : ({ const Value t236107 = self; ({ const Value t236108[] = {get(p_95351, NM(128), SITE(150917))}; invoke(t236107, NM(3623), SITE(150918), t236108, uint32_t(1)); }); }); }))) {
return undefined;
}
(void)({ const Value t236113 = ({ const Value t236111 = ({ const Value t236110 = get(self, NM(3624), SITE(150919)); truthy(t236110) ? t236110 : Value(array()); }); ({ const Value t236112[] = {Value(function(w16373, "", 1, {self}, 2))}; invoke(t236111, NM(52), SITE(150920), t236112, uint32_t(1)); }); }); set(self, NM(3624), t236113, SITE(150921)); t236113; });
if ((less(get(p_95351, NM(3609), SITE(150922)), Value(2.0), 0) && ({ Value t236115 = lengthOf(get(self, NM(3624), SITE(150923)), SITE(150924)); less(t236115, ({ Value t236114 = listed({Value(9.0), Value(13.0)}); element(t236114, get(p_95351, NM(3609), SITE(150925))); }), 3); }))) {
return undefined;
}
Value many4_95352 = element(({ Value t236116 = G.KIND12_4375; element(t236116, get(get(p_95351, NM(128), SITE(150926)), NM(2093), SITE(150927))); }), 3.0); Value out10_95353 = Value(array()); bool shock_95354 = less(get(p_95351, NM(3609), SITE(150928)), Value(2.0), 1); Value young_95355 = Value(function(w16374, "young", 1, {Value(shock_95354), self}, 2)); Value same_95356 = ({ const Value t236119 = ({ const Value t236117 = get(self, NM(1358), SITE(150929)); ({ const Value t236118[] = {Value(function(w16375, "", 1, {many4_95352}, 2))}; invoke(t236117, NM(52), SITE(150930), t236118, uint32_t(1)); }); }); ({ const Value t236120[] = {Value(function(w16376, "", 2, {}, 2))}; invoke(t236119, NM(67), SITE(150931), t236120, uint32_t(1)); }); });
if (truthy(many4_95352)) {
for (Walk t236121(same_95356); t236121.next();) { Value v2_95363 = t236121.now();
{
if (({ Value t236126 = ({ const Value t236122 = G.SAD_4377; ({ const Value t236123[] = {get(v2_95363, NM(2093), SITE(150932))}; invoke(t236122, NM(57), SITE(150933), t236123, uint32_t(1)); }); }); !equal(t236126, ({ const Value t236124 = G.SAD_4377; ({ const Value t236125[] = {get(get(p_95351, NM(128), SITE(150934)), NM(2093), SITE(150935))}; invoke(t236124, NM(57), SITE(150936), t236125, uint32_t(1)); }); })); })) {
(void)({ const Value t236127 = out10_95353; ({ const Value t236128[] = {listed({v2_95363, Value(0.6)})}; invoke(t236127, NM(2), SITE(150937), t236128, uint32_t(1)); }); });
} else {
if ((!truthy(get(p_95351, NM(2469), SITE(150938))) && ({ Value t236129 = get(v2_95363, NM(3609), SITE(150939)); less(t236129, get(p_95351, NM(3609), SITE(150940)), 0); }))) {
(void)({ const Value t236130 = out10_95353; ({ const Value t236131[] = {listed({v2_95363, Value((({ Value t236132 = get(v2_95363, NM(2093), SITE(150941)); equal(t236132, get(get(p_95351, NM(128), SITE(150942)), NM(2093), SITE(150943))); }) ? 0.95 : 0.7))})}; invoke(t236130, NM(2), SITE(150944), t236131, uint32_t(1)); }); });
}
}
}
}
}
if (({ double t236134 = ({ Value t236133 = lengthOf(same_95356, SITE(150945)); (num(t236133) - num(lengthOf(out10_95353, SITE(150946)))); }); (t236134 >= (truthy(many4_95352) ? 3.0 : 2.0)); })) {
{
Value v2_95364 = ({ const Value t236135 = same_95356; ({ const Value t236136[] = {Value(function(w16377, "", 1, {out10_95353}, 2))}; invoke(t236135, NM(355), SITE(150947), t236136, uint32_t(1)); }); });
if (({ Value t236137 = get(v2_95364, NM(3609), SITE(150948)); less(t236137, get(p_95351, NM(3609), SITE(150949)), 1); })) {
return undefined;
}
(void)({ const Value t236138 = out10_95353; ({ const Value t236139[] = {listed({v2_95364, Value(0.5)})}; invoke(t236138, NM(2), SITE(150950), t236139, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t236140 = out10_95353; ({ const Value t236141[] = {Value(function(w16379, "", 1, {young_95355}, 2))}; invoke(t236140, NM(55), SITE(150951), t236141, uint32_t(1)); }); }))) {
{
if (truthy(({ const Value t236144 = get(p_95351, NM(2469), SITE(150952)); truthy(t236144) ? t236144 : Value(less(({ const Value t236143 = add(({ const Value t236142 = get(p_95351, NM(1645), SITE(150953)); truthy(t236142) ? t236142 : Value(0.0); }), Value(1.0)); set(p_95351, NM(1645), t236143, SITE(150954)); t236143; }), Value(3.0), 1)); }))) {
return undefined;
}
(void)({ const Value t236145 = add(get(self, NM(122), SITE(150955)), Value(0.7)); set(p_95351, NM(53), t236145, SITE(150956)); t236145; });
(void)({ const Value t236146 = get(self, NM(445), SITE(150957)); ({ const Value t236147[] = {p_95351}; invoke(t236146, NM(2), SITE(150958), t236147, uint32_t(1)); }); });
return undefined;
}
}
for (Walk t236148(out10_95353); t236148.next();) { const Value t236149 = listOf(t236148.now()); Value v2_95368 = element(t236149, 0.0); Value f3_95369 = element(t236149, 1.0);
(void)({ const Value t236150 = self; ({ const Value t236151[] = {v2_95368, f3_95369}; invoke(t236150, NM(913), SITE(150959), t236151, uint32_t(2)); }); });
}
Value v_95357 = made(SHAPE(2280), {get(get(p_95351, NM(128), SITE(150960)), NM(49), SITE(150961)), get(get(p_95351, NM(128), SITE(150962)), NM(2093), SITE(150963)), get(p_95351, NM(3609), SITE(150964)), many4_95352, get(self, NM(122), SITE(150965)), ({ Value t236154 = get(self, NM(122), SITE(150966)); add(t236154, Value(({ double t236153 = ({ Value t236152 = get(get(p_95351, NM(128), SITE(150967)), NM(58), SITE(150968)); (num(t236152) / num(get(p_95351, NM(1590), SITE(150969)))); }); Jmin(t236153, num(get(p_95351, NM(914), SITE(150970)))); }))); }), p_95351});
(void)({ const Value t236155 = get(self, NM(1358), SITE(150971)); ({ const Value t236156[] = {v_95357}; invoke(t236155, NM(2), SITE(150972), t236156, uint32_t(1)); }); });
(void)({ const Value t236157 = get(self, NM(3624), SITE(150973)); ({ const Value t236158[] = {get(self, NM(122), SITE(150974))}; invoke(t236157, NM(2), SITE(150975), t236158, uint32_t(1)); }); });
(void)({ Value t236160 = get(self, NM(3580), SITE(150977)); Value t236161 = get(v_95357, NM(49), SITE(150978)); ({ const Value t236159 = get(self, NM(122), SITE(150976)); put(t236160, t236161, t236159); t236159; }); });
if (truthy(get(get(p_95351, NM(128), SITE(150979)), NM(909), SITE(150980)))) {
{
(void)({ const Value t236162 = get(self, NM(3581), SITE(150981)); ({ const Value t236163[] = {get(self, NM(122), SITE(150982))}; invoke(t236162, NM(2), SITE(150983), t236163, uint32_t(1)); }); });
(void)({ Value t236165 = get(self, NM(2039), SITE(150985)); Value t236166 = get(get(p_95351, NM(128), SITE(150986)), NM(967), SITE(150987)); ({ const Value t236164 = get(self, NM(122), SITE(150984)); put(t236165, t236166, t236164); t236164; }); });
}
}
(void)({ Value t236168; t236168 = ({ const Value t236169 = self; const Value t236170 = get(t236169, NM(1913), SITE(150988)); if (t236170.none()) goto L236167; ({ const Value t236171[] = {made(SHAPE(2281), {get(self, NM(122), SITE(150989)), get(self, NM(336), SITE(150990)), get(v_95357, NM(49), SITE(150991)), get(v_95357, NM(2093), SITE(150992)), get(v_95357, NM(3609), SITE(150993)), get(get(p_95351, NM(128), SITE(150994)), NM(177), SITE(150995)), get(get(p_95351, NM(128), SITE(150996)), NM(1041), SITE(150997)), Value(({ Value t236172 = get(v_95357, NM(504), SITE(150998)); (num(t236172) - num(get(v_95357, NM(100), SITE(150999)))); })), get(p_95351, NM(903), SITE(151000)), get(self, NM(2645), SITE(151001)), get(self, NM(3583), SITE(151002)), get(self, NM(2138), SITE(151003)), get(p_95351, NM(2469), SITE(151004)), get(get(p_95351, NM(128), SITE(151005)), NM(909), SITE(151006)), get(get(p_95351, NM(128), SITE(151007)), NM(967), SITE(151008)), get(p_95351, NM(741), SITE(151009)), get(p_95351, NM(337), SITE(151010))})}; call(t236170, t236169, t236171, uint32_t(1)); }); }); L236167: t236168; });
(void)({ const Value t236173 = self; ({ const Value t236174[] = {v_95357}; invoke(t236173, NM(2116), SITE(151011), t236174, uint32_t(1)); }); });
return undefined;
}
// young 143370
Value w16374(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const bool shock_95354 = truthy(c.fn->held_()[0]);  Value v2_95359 = c[0]; 
return Value((!shock_95354 && (({ Value t236175 = get(self, NM(122), SITE(151013)); (num(t236175) - num(get(v2_95359, NM(100), SITE(151014)))); }) < 1.6)));
}
// mild 143721
Value w16422(const Call& c) { Globals& G = *now_; (void)c;     Value e_95502 = c[0]; 
return ({ const Value t236664[] = {get(e_95502, NM(104), SITE(151500)), Value(11.0), Value(17.0)}; call(G.up3_4389, undefined, t236664, uint32_t(3)); });
}
// function 143751
Value w16449(const Call& c) { (void)c;     Value e_95531 = c[0]; 
return Value((({ double t236904 = ({ double t236901 = ({ Value t236898 = ({ const Value t236894 = e_95531; ({ const Value t236895[] = {TX(1799), TX(205), TX(14003)}; invoke(t236894, NM(53), SITE(151617), t236895, uint32_t(3)); }); }); (num(t236898) * (truthy(({ const Value t236896 = e_95531; ({ const Value t236897[] = {TX(155)}; invoke(t236896, NM(53), SITE(151618), t236897, uint32_t(1)); }); })) ? 0.0 : 1.0)); }); (t236901 * num(({ const Value t236899 = e_95531; ({ const Value t236900[] = {Value(6.0), Value(14.0)}; invoke(t236899, NM(377), SITE(151619), t236900, uint32_t(2)); }); }))); }); (t236904 * num(({ const Value t236902 = e_95531; ({ const Value t236903[] = {Value(55.0), Value(230.0)}; invoke(t236902, NM(395), SITE(151620), t236903, uint32_t(2)); }); }))); }) * 0.5));
}
// function 143762
Value w16459(const Call& c) { Globals& G = *now_; (void)c;     Value e_95541 = c[0]; 
return Value((({ Value t236978 = ({ const Value t236975[] = {e_95541, TX(14013), TX(1908), TX(810)}; call(G.at12_4391, undefined, t236975, uint32_t(4)); }); (num(t236978) * num(({ const Value t236976 = e_95541; ({ const Value t236977[] = {Value(0.0), Value(6.0)}; invoke(t236976, NM(377), SITE(151659), t236977, uint32_t(2)); }); }))); }) * 0.6));
}
// function 143786
Value w16481(const Call& c) { (void)c;     Value e_95563 = c[0]; 
return Value((({ Value t237144 = ({ const Value t237140 = e_95563; ({ const Value t237141[] = {TX(2047), TX(14020), TX(52)}; invoke(t237140, NM(53), SITE(151739), t237141, uint32_t(3)); }); }); (num(t237144) * num(({ const Value t237142 = e_95563; ({ const Value t237143[] = {Value((-1.0)), Value(4.0)}; invoke(t237142, NM(377), SITE(151740), t237143, uint32_t(2)); }); }))); }) * 0.8));
}
// function 143790
Value w16485(const Call& c) { Globals& G = *now_; (void)c;     Value e_95567 = c[0]; 
return Value((({ double t237168 = ({ Value t237165 = ({ const Value t237161[] = {e_95567, TX(14024), TX(14022)}; call(G.at12_4391, undefined, t237161, uint32_t(3)); }); (num(t237165) * num(({ Value t237164 = ({ Value t237163 = ({ Value t237162 = get(e_95567, NM(3663), SITE(151748)); add(t237162, get(e_95567, NM(3664), SITE(151749))); }); add(t237163, Value((0.15 * num(get(e_95567, NM(263), SITE(151750)))))); }); add(t237164, Value((0.1 * num(get(e_95567, NM(326), SITE(151751)))))); }))); }); (t237168 * num(({ const Value t237166 = e_95567; ({ const Value t237167[] = {Value(40.0), Value(215.0)}; invoke(t237166, NM(395), SITE(151752), t237167, uint32_t(2)); }); }))); }) * 0.6));
}
// function 143956
Value w16633(const Call& c) { (void)c;     Value e_95718 = c[0]; 
return Value(1.0);
}
// function 144047
Value w16675(const Call& c) { (void)c;     Value e_95765 = c[0]; 
return Value(({ double t238365 = ({ double t238364 = ({ Value t238361 = ({ const Value t238357 = e_95765; ({ const Value t238358[] = {TX(14009), TX(1799)}; invoke(t238357, NM(53), SITE(152308), t238358, uint32_t(2)); }); }); (num(t238361) * num(({ const Value t238359 = e_95765; ({ const Value t238360[] = {Value(1.0), Value(8.0)}; invoke(t238359, NM(377), SITE(152309), t238360, uint32_t(2)); }); }))); }); (t238364 * num(({ const Value t238362 = e_95765; ({ const Value t238363[] = {Value(150.0), Value(270.0)}; invoke(t238362, NM(395), SITE(152310), t238363, uint32_t(2)); }); }))); }); (t238365 * (truthy(get(e_95765, NM(3092), SITE(152311))) ? 0.02 : 0.09)); }));
}
// function 144057
Value w16684(const Call& c) { (void)c;     Value e_95774 = c[0]; 
return Value(({ double t238436 = ({ double t238435 = ({ Value t238432 = ({ const Value t238428 = e_95774; ({ const Value t238429[] = {TX(14010), TX(52), TX(191), TX(1829), TX(2047)}; invoke(t238428, NM(53), SITE(152350), t238429, uint32_t(5)); }); }); (num(t238432) * num(({ const Value t238430 = e_95774; ({ const Value t238431[] = {Value((-3.0)), Value(2.0)}; invoke(t238430, NM(377), SITE(152351), t238431, uint32_t(2)); }); }))); }); (t238435 * num(add(Value(0.3), ({ const Value t238433 = e_95774; ({ const Value t238434[] = {Value(60.0), Value(240.0)}; invoke(t238433, NM(395), SITE(152352), t238434, uint32_t(2)); }); })))); }); (t238436 * (truthy(get(e_95774, NM(3092), SITE(152353))) ? 0.5 : 1.0)); }));
}
// function 144061
Value w16688(const Call& c) { (void)c;     Value e_95778 = c[0]; 
return Value(({ double t238464 = ({ Value t238461 = ({ Value t238458 = ({ const Value t238454 = e_95778; ({ const Value t238455[] = {TX(1761)}; invoke(t238454, NM(53), SITE(152362), t238455, uint32_t(1)); }); }); add(t238458, Value((0.3 * num(({ const Value t238456 = e_95778; ({ const Value t238457[] = {TX(1829)}; invoke(t238456, NM(53), SITE(152363), t238457, uint32_t(1)); }); }))))); }); (num(t238461) * num(({ const Value t238459 = e_95778; ({ const Value t238460[] = {Value(0.0), Value(5.0)}; invoke(t238459, NM(377), SITE(152364), t238460, uint32_t(2)); }); }))); }); (t238464 * num(add(Value(0.25), ({ const Value t238462 = e_95778; ({ const Value t238463[] = {Value(60.0), Value(220.0)}; invoke(t238462, NM(395), SITE(152365), t238463, uint32_t(2)); }); })))); }));
}
// function 144401
Value w16821(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value g_95995 = c[0]; 
return Value(!truthy(({ const Value t239646 = get(self, NM(790), SITE(153194)); ({ const Value t239647[] = {Value(function(w16822, "", 1, {g_95995}, 2))}; invoke(t239646, NM(55), SITE(153195), t239647, uint32_t(1)); }); })));
}
// function 145320
Value w16927(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  const Value b_96411 = c.fn->held_()[0]; const Value c2_96410 = c.fn->held_()[1]; const Value l_96409 = c.fn->held_()[2]; const Value top2_96408 = c.fn->held_()[3]; const Value dB_96407 = c.fn->held_()[4];  Value buf2_96412 = c[0]; 
if (truthy(({ const Value t241151 = ({ const bool t241150 = !truthy(buf2_96412); t241150 ? Value(t241150) : get(b_96411, NM(2132), SITE(154631)); }); truthy(t241151) ? t241151 : Value(!equal(c2_96410, get(self, NM(1992), SITE(154632)))); }))) {
return undefined;
}
Value s2_96413 = ({ const Value t241152 = c2_96410; invoke(t241152, NM(3648), SITE(154633), nullptr, uint32_t(0)); }); Value f3_96414 = ({ const Value t241153 = c2_96410; invoke(t241153, NM(3644), SITE(154634), nullptr, uint32_t(0)); }); Value g_96415 = ({ const Value t241154 = c2_96410; invoke(t241154, NM(3643), SITE(154635), nullptr, uint32_t(0)); }); const Value t241157 = listOf(({ const Value t241156 = get(({ Value t241155 = get(self, NM(3577), SITE(154636)); element(t241155, element(l_96409, 0.0)); }), NM(937), SITE(154637)); truthy(t241156) ? t241156 : listed({Value(0.0), get(buf2_96412, NM(3652), SITE(154638))}); })); Value u_96416 = element(t241157, 0.0); Value v_96417 = element(t241157, 1.0);
(void)({ const Value t241158 = buf2_96412; set(s2_96413, NM(1662), t241158, SITE(154639)); t241158; });
(void)({ const bool t241159 = true; set(s2_96413, NM(937), Value(t241159), SITE(154640)); t241159; });
(void)({ const Value t241160 = u_96416; set(s2_96413, NM(3657), t241160, SITE(154641)); t241160; });
(void)({ const Value t241161 = v_96417; set(s2_96413, NM(3658), t241161, SITE(154642)); t241161; });
(void)({ const Value t241162 = TX(13999); set(f3_96414, NM(89), t241162, SITE(154643)); t241162; });
(void)({ const Value t241163 = top2_96408; set(get(f3_96414, NM(3645), SITE(154644)), NM(495), t241163, SITE(154645)); t241163; });
(void)({ const double t241164 = 0.5; set(get(f3_96414, NM(1154), SITE(154646)), NM(495), Value(t241164), SITE(154647)); t241164; });
(void)({ const double t241165 = 0.0; set(get(g_96415, NM(627), SITE(154648)), NM(495), Value(t241165), SITE(154649)); t241165; });
(void)({ const Value t241166 = get(g_96415, NM(627), SITE(154650)); ({ const Value t241167[] = {Value(({ double t241170 = (({ Value t241169 = ({ const Value t241168[] = {add(dB_96407, Value(20.0))}; call(G.db2_4424, undefined, t241168, uint32_t(1)); }); (num(t241169) * num(get(self, NM(119), SITE(154651)))); }) / 0.8); (t241170 * num(get(self, NM(2329), SITE(154652)))); })), get(c2_96410, NM(3625), SITE(154653)), Value(0.5)}; invoke(t241166, NM(3627), SITE(154654), t241167, uint32_t(3)); }); });
(void)({ const Value t241171 = s2_96413; ({ const Value t241172[] = {f3_96414}; invoke(t241171, NM(3635), SITE(154655), t241172, uint32_t(1)); }); });
(void)({ const Value t241173 = f3_96414; ({ const Value t241174[] = {g_96415}; invoke(t241173, NM(3635), SITE(154656), t241174, uint32_t(1)); }); });
(void)({ const Value t241175 = g_96415; ({ const Value t241176[] = {get(c2_96410, NM(3633), SITE(154657))}; invoke(t241175, NM(3635), SITE(154658), t241176, uint32_t(1)); }); });
(void)({ const Value t241177 = Value(function(w16928, "", 0, {s2_96413, f3_96414, g_96415}, 2)); set(s2_96413, NM(3655), t241177, SITE(154659)); t241177; });
(void)({ const Value t241178 = s2_96413; ({ const Value t241179[] = {Value(0.0), u_96416}; invoke(t241178, NM(932), SITE(154660), t241179, uint32_t(2)); }); });
(void)({ const Value t241180 = s2_96413; set(b_96411, NM(845), t241180, SITE(154661)); t241180; });
(void)({ const Value t241181 = g_96415; set(b_96411, NM(627), t241181, SITE(154662)); t241181; });
return undefined;
}
// ring 145617
Value w16956(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_96509 = c[0]; Value E2_96510 = c[1]; 
Value R3_96511 = get(c2_96509, NM(3745), SITE(155134)); double n3_96512 = std::ceil((num(R3_96511) * Jmin(3.4, num(({ Value t241612 = get(E2_96510, NM(534), SITE(155135)); add(t241612, Value((num(({ const Value t241611 = ({ Value t241607; t241607 = ({ const Value t241610 = ({ const Value t241608 = get(E2_96510, NM(533), SITE(155136)); ({ const Value t241609[] = {Value((-1.0))}; invoke(t241608, NM(53), SITE(155137), t241609, uint32_t(1)); }); }); if (t241610.none()) goto L241606; element(t241610, 0.0); }); L241606: t241607; }); truthy(t241611) ? t241611 : Value(0.0); })) * 0.55))); }))))); Value G16_96513 = ({ const Value t241613[] = {Value(n3_96512)}; construct(global(NM(510), SITE(155138)), t241613, uint32_t(1)); }); Value A3_96514 = ({ const Value t241614[] = {Value((double(i32(n3_96512) >> (u32(6.0) & 31)) + 1.0))}; construct(global(NM(510), SITE(155139)), t241614, uint32_t(1)); }); Value b_96515 = ({ const Value t241615 = c2_96509; ({ const Value t241616[] = {Value(2.0), Value(n3_96512), R3_96511}; invoke(t241615, NM(3746), SITE(155140), t241616, uint32_t(3)); }); });
double sum5_96516 = 0.0;

(void)({ double t241618 = ({ double t241617 = (truthy(lengthOf(get(E2_96510, NM(533), SITE(155141)), SITE(155142))) ? 0.28 : 1.0); (t241617 * std::exp((((-6.9) * 0.012) / num(get(E2_96510, NM(534), SITE(155143)))))); }); f16957(Value(0.012), n3_96512, Value(t241618), (num(get(E2_96510, NM(534), SITE(155144))) / 6.9), 0.0, R3_96511, n3_96512, G16_96513); });
for (Walk t241619(get(E2_96510, NM(533), SITE(155145))); t241619.next();) { const Value t241620 = listOf(t241619.now()); Value at14_96529 = element(t241620, 0.0); Value k2_96530 = element(t241620, 1.0);
(void)({ double t241621 = (0.6 * num(R3_96511)); f16957(at14_96529, t241621, k2_96530, 0.05, (0.012 * num(R3_96511)), R3_96511, n3_96512, G16_96513); });
}
{ double i_96531 = 0.0;
for (; ({ double t241623 = i_96531; less(Value(t241623), lengthOf(A3_96514, SITE(155146)), 0); }); (i_96531 = (i_96531 + 1.0))) {
(void)({ double t241626 = i_96531; ({ const double t241625 = (1.0 - std::exp((({ double t241624 = ((-6.283) * num(get(E2_96510, NM(1504), SITE(155147)))); (t241624 * (1.0 - (((0.55 * i_96531) * 64.0) / n3_96512))); }) / num(R3_96511)))); put(A3_96514, Value(t241626), Value(t241625)); t241625; }); });
} }
{ double ch2_96532 = 0.0;
for (; (ch2_96532 < 2.0); (ch2_96532 = (ch2_96532 + 1.0))) {
{
Value x_96533 = ({ const Value t241628 = b_96515; ({ const Value t241629[] = {Value(ch2_96532)}; invoke(t241628, NM(3747), SITE(155148), t241629, uint32_t(1)); }); });
double y_96534 = 0.0; double z_96535 = 0.0; double r_96536 = double(i32((7919.0 * (ch2_96532 + 1.0))) | i32(0.0));
{ double i_96537 = 0.0;
for (; (i_96537 < n3_96512); (i_96537 = (i_96537 + 1.0))) {
{
(void)(r_96536 = double(i32((Jimul(r_96536, 1664525.0) + 1013904223.0)) | i32(0.0)));
Value a2_96538 = element(A3_96514, double(i32(i_96537) >> (u32(6.0) & 31)));
(void)(y_96534 = ({ double t241632 = y_96534; (t241632 + (num(a2_96538) * ({ double t241631 = (r_96536 / 2147483648.0); (t241631 - y_96534); }))); }));
(void)(z_96535 = ({ double t241634 = z_96535; (t241634 + (num(a2_96538) * ({ double t241633 = y_96534; (t241633 - z_96535); }))); }));
double v_96539 = ({ double t241635 = z_96535; (t241635 * num(element(G16_96513, i_96537))); });
(void)({ const double t241636 = v_96539; put(x_96533, Value(i_96537), Value(t241636)); t241636; });
(void)(sum5_96516 = (sum5_96516 + (v_96539 * v_96539)));
}
} }
}
} }
double k_96518 = (1.0 / std::sqrt((sum5_96516 / 2.0)));
{ double ch2_96540 = 0.0;
for (; (ch2_96540 < 2.0); (ch2_96540 = (ch2_96540 + 1.0))) {
{
Value x_96541 = ({ const Value t241638 = b_96515; ({ const Value t241639[] = {Value(ch2_96540)}; invoke(t241638, NM(3747), SITE(155149), t241639, uint32_t(1)); }); });
{ double i_96542 = 0.0;
for (; (i_96542 < n3_96512); (i_96542 = (i_96542 + 1.0))) {
(void)({ const Value t241641 = x_96541; const Value t241642 = Value(i_96542); const Value t241643 = element(t241641, t241642); const double t241644 = (num(t241643) * k_96518); put(t241641, t241642, Value(t241644)); t241644; });
} }
}
} }
return b_96515;
}
// lim6 145945
Value w16985(const Call& c) { (void)c;     Value v_96694 = c[0]; Value a2_96695 = c[1]; Value b_96696 = c[2]; 
return Value(Jmax(num(a2_96695), Jmin(num(b_96696), num(v_96694))));
}
// G16 146096
Value f17005(Value v_96750, Value c2_96742) { 
Value g_96751 = ({ const Value t242311 = c2_96742; invoke(t242311, NM(3643), SITE(155773), nullptr, uint32_t(0)); });
(void)({ const Value t242312 = v_96750; set(get(g_96751, NM(627), SITE(155774)), NM(495), t242312, SITE(155775)); t242312; });
return g_96751;
}
// side7 146107
Value f17007(Value n4_96757, Value p_96758, Value c2_96742) { 
if (!truthy(get(c2_96742, NM(3653), SITE(155784)))) {
return n4_96757;
}
Value s2_96759 = ({ const Value t242318 = c2_96742; invoke(t242318, NM(3653), SITE(155785), nullptr, uint32_t(0)); });
(void)({ const Value t242319 = p_96758; set(get(s2_96759, NM(741), SITE(155786)), NM(495), t242319, SITE(155787)); t242319; });
(void)({ const Value t242320 = n4_96757; ({ const Value t242321[] = {s2_96759}; invoke(t242320, NM(3635), SITE(155788), t242321, uint32_t(1)); }); });
return s2_96759;
}
// figures 146548
Value w17115(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sec7_97045 = c[0]; Value kmh_97046 = c[1]; Value t243154 = c[2]; if (t243154.undef()) t243154 = Value(false); Value loud_97047 = t243154; Value t243155 = c[3]; if (t243155.undef()) t243155 = Value(false); Value calm2_97048 = t243155; 
double c2_97049 = Jround((num(sec7_97045) * 100.0)); double a2_97050 = std::floor((c2_97049 / 100.0)); double z_97051 = Jmod(c2_97049, 100.0); double v_97052 = Jround((num(kmh_97046) * num(get(G.U_21, NM(135), SITE(156414))))); Value unit3_97053 = (less(get(G.U_21, NM(135), SITE(156415)), Value(1.0), 0) ? TX(659) : TX(5106)); double h4_97054 = std::floor((v_97052 / 100.0)); Value ways2_97055 = Value(array());
Value sp_97056 = ((!(v_97052 >= 10.0) || (v_97052 >= 500.0)) ? null : (truthy(h4_97054) ? (truthy(Jmod(v_97052, 100.0)) ? listed({add(TX(522), Value(h4_97054)), add(TX(1391), Value(Jmod(v_97052, 100.0))), unit3_97053}) : listed({add(TX(522), Value(h4_97054)), TX(14139), unit3_97053})) : listed({TX(2491), add(TX(1391), Value(v_97052)), unit3_97053}))); bool t_97057 = ((a2_97050 >= 1.0) && (a2_97050 <= 60.0));
if (truthy(({ const bool t243156 = t_97057; !t243156 ? Value(t243156) : sp_97056; }))) {
(void)({ const Value t243157 = ways2_97055; ({ const Value t243158[] = {({ Arr* t243159 = array(4); t243159->push(add(TX(1433), Value(a2_97050))); t243159->push(add(TX(1393), Value(z_97051))); t243159->push(Value(0.12)); spread(t243159, sp_97056); Value{t243159}; }), ({ Arr* t243160 = array(4); t243160->push(add(TX(1433), Value(a2_97050))); t243160->push(add(TX(1391), Value(z_97051))); t243160->push(Value(0.3)); spread(t243160, sp_97056); Value{t243160}; })}; invoke(t243157, NM(2), SITE(156416), t243158, uint32_t(2)); }); });
}
if (t_97057) {
(void)({ const Value t243161 = ways2_97055; ({ const Value t243162[] = {listed({add(TX(1433), Value(a2_97050)), add(TX(1391), Value(z_97051))})}; invoke(t243161, NM(2), SITE(156417), t243162, uint32_t(1)); }); });
}
return made(SHAPE(2360), {calm2_97048, (truthy(loud_97047) ? ways2_97055 : ({ Arr* t243163 = array(2); spread(t243163, ({ const Value t243164 = ways2_97055; ({ const Value t243165[] = {Value(function(w17116, "", 1, {}, 2))}; invoke(t243164, NM(16), SITE(156418), t243165, uint32_t(1)); }); })); spread(t243163, ways2_97055); Value{t243163}; }))});
}
// function 147777
Value w17194(const Call& c) { (void)c;     Value h4_97549 = c[0]; 
return ({ const Value t244718 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t244719[] = {Value(function(w17195, "", 1, {h4_97549}, 2))}; invoke(t244718, NM(16), SITE(157738), t244719, uint32_t(1)); }); });
}
// room 147879
Value w17201(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value h4_97586 = get(self, NM(120), SITE(157894));
return (truthy(({ const Value t244899 = ({ const bool t244898 = !truthy(h4_97586); t244898 ? Value(t244898) : get(self, NM(1161), SITE(157895)); }); truthy(t244899) ? t244899 : get(self, NM(2128), SITE(157896)); })) ? Value(1.0) : ({ const Value t244897[] = {h4_97586}; call(G.stretch2_4360, undefined, t244897, uint32_t(1)); }));
}
// wear 149940
Value w17428(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_98664 = restArgs(c, 0); 
(void)({ Arr* t247967 = array(1); spread(t247967, a2_98664); const Value t247967r = call(G.wear_74, undefined, t247967->a, uint32_t(t247967->n)); keep(t247967); t247967r; });
return undefined;
}
// function 150417
Value w17488(const Call& c) { (void)c;     const Value t248747 = listOf(c[0]); Value a2_98931 = element(t248747, 0.0); Value b_98932 = element(t248747, 1.0); 
return glue({TX(14318), a2_98931, TX(14319), b_98932, TX(14320)});
}
// function 150421
Value w17489(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value el2_98927 = c.fn->held_()[0]; const Value done2_98929 = c.fn->held_()[1];   
(void)({ const bool t248748 = true; set(self, NM(479), Value(t248748), SITE(161940)); t248748; });
(void)({ const bool t248749 = true; set(el2_98927, NM(952), Value(t248749), SITE(161941)); t248749; });
(void)({ const Value t248750 = TX(2); set(el2_98927, NM(2351), t248750, SITE(161942)); t248750; });
(void)({ Value t248752; t248752 = ({ const Value t248753 = done2_98929; if (t248753.none()) goto L248751; call(t248753, undefined, nullptr, uint32_t(0)); }); L248751: t248752; });
return undefined;
}
// then 151785
Value w17629(const Call& c) { (void)c;     Value x_99188 = c[0]; Value k_99189 = c[1]; 
return (equal(k_99189, TX(662)) ? listed({listed({TX(2), TX(14636)})}) : listed({listed({TX(2), TX(14637)})}));
}
// act 151833
Value w17644(const Call& c) { (void)c;     Value x_99203 = c[0]; Value k_99204 = c[1]; Value D9_99205 = c[2]; 
return f4929(x_99203, k_99204, D9_99205);
}
// function 152403
Value w17809(const Call& c) { (void)c;     Value x_99360 = c[0]; 
return Value(equal(get(get(x_99360, NM(181), SITE(162766)), NM(1982), SITE(162767)), TX(2959)));
}
// The 152775
Value w17860(const Call& c) { Globals& G = *now_; (void)c;     Value i_99445 = c[0]; Value lent2_99446 = c[1]; 
return ({ const Value t249628 = ({ const bool t249626 = !truthy(lent2_99446); !t249626 ? Value(t249626) : ({ const Value t249625[] = {i_99445}; call(G.given_4622, undefined, t249625, uint32_t(1)); }); }); truthy(t249628) ? t249628 : add(TX(2935), ({ const Value t249627[] = {i_99445}; call(G.carName_4621, undefined, t249627, uint32_t(1)); })); });
}
// coatOf 152986
Value w17903(const Call& c) { Globals& G = *now_; (void)c;     Value c2_99522 = c[0]; 
return ({ const Value t249755 = get(c2_99522, NM(1021), SITE(162925)); !t249755.none() ? t249755 : ({ const Value t249754[] = {Value(7.0), get(c2_99522, NM(110), SITE(162926)), get(c2_99522, NM(49), SITE(162927))}; call(G.coatFor_4693, undefined, t249754, uint32_t(3)); }); });
}
// mixPace 153020
Value w17908(const Call& c) { (void)c;     Value car3_99532 = c[0]; 
return Value((!truthy(get(car3_99532, NM(588), SITE(162946))) ? 1.0 : (!truthy(get(get(car3_99532, NM(588), SITE(162944)), NM(1215), SITE(162945))) ? 1.004 : (equal(get(get(car3_99532, NM(588), SITE(162942)), NM(135), SITE(162943)), TX(14577)) ? 0.994 : 1.002))));
}
// title 153608
Value w18046(const Call& c) { (void)c;      
return TX(15404);
}
// ok 153624
Value w18096(const Call& c) { (void)c;      
return Value(true);
}
// function 153760
Value w18108(const Call& c) { Globals& G = *now_; (void)c;     Value x_99797 = c[0]; 
return Value(equal(get(({ Value t250289 = G.FAULTS_4637; element(t250289, get(x_99797, NM(181), SITE(163330))); }), NM(1714), SITE(163331)), TX(2904)));
}
// f3 155219
Value f18247(Value v_100167, Value s2_100163, Value e_100164) { Globals& G = *now_; 
return ({ const Value t251625[] = {Value(Jround(({ double t251630 = ({ Value t251629 = ({ const Value t251626[] = {s2_100163, ({ const Value t251627 = v_100167; truthy(t251627) ? t251627 : Value(0.0); })}; call(G.pays_4851, undefined, t251626, uint32_t(2)); }); (num(t251629) * num(({ const Value t251628 = get(e_100164, NM(60), SITE(164361)); truthy(t251628) ? t251628 : Value(1.0); }))); }); (t251630 * (truthy(get(e_100164, NM(1919), SITE(164362))) ? G.CLUTCHPAY_4657 : 1.0)); })))}; call(G.money_4604, undefined, t251625, uint32_t(1)); });
}
// function 155686
Value w18283(const Call& c) { (void)c;   const Value s2_100236 = c.fn->held_()[0];  Value k_100242 = c[0]; 
return made(SHAPE(2491), {k_100242, f5078(s2_100236, k_100242)});
}
// function 155799
Value w18357(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_100369 = c.fn->held_()[0]; const Value j_100388 = c.fn->held_()[1];  const Value t252750 = c[0]; needObject(t252750); Value h4_100394 = get(t252750, NM(182), SITE(165495)); Value q2_100395 = get(t252750, NM(554), SITE(165496)); 
return ({ const Value t252751[] = {get(element(G.HANDS_4649, h4_100394), NM(64), SITE(165497)), listed({TX(625), get(c2_100369, NM(49), SITE(165498)), j_100388, h4_100394}), made(SHAPE(717), {get(q2_100395, NM(525), SITE(165499)), get(q2_100395, NM(1958), SITE(165500)), Value(1.0), get(q2_100395, NM(854), SITE(165501)), (equal(h4_100394, TX(2880)) ? glue({get(q2_100395, NM(1958), SITE(165502)), TX(2948), (less(get(q2_100395, NM(1958), SITE(165503)), Value(1.0), 1) ? TX(494) : TX(2)), TX(2762), ({ const Value t252752[] = {get(q2_100395, NM(916), SITE(165504))}; call(G.oneIn_4832, undefined, t252752, uint32_t(1)); }), TX(16022)}) : glue({get(element(G.HANDS_4649, h4_100394), NM(48), SITE(165505)), (less(get(q2_100395, NM(1963), SITE(165506)), Value(1.0), 1) ? TX(16023) : TX(2))}))})}; call(G.ch_4861, undefined, t252751, uint32_t(3)); });
}
// market 155854
Value w18392(const Call& c) { Globals& G = *now_; (void)c;     Value s2_100455 = c[0]; Value id_100456 = c[1]; 
Value l_100457 = ({ const Value t252899 = get(s2_100455, NM(1730), SITE(165654)); ({ const Value t252900[] = {Value(function(w18393, "", 1, {id_100456}, 2))}; invoke(t252899, NM(355), SITE(165655), t252900, uint32_t(1)); }); });
if (!truthy(l_100457)) {
return made(SHAPE(2544), {TX(3634), TX(3646), ({ Value t252902 = listed({TX(16057), TX(16058), TX(16059), TX(16060)}); element(t252902, ({ const Value t252901[] = {s2_100455}; call(G.tier_4774, undefined, t252901, uint32_t(1)); })); }), G.SCREENS_4864, ({ Arr* t252903 = array(3); spread(t252903, ({ const Value t252907 = ({ const Value t252905 = ({ Arr* t252904 = array(1); spread(t252904, get(s2_100455, NM(1730), SITE(165656))); Value{t252904}; }); ({ const Value t252906[] = {Value(function(w18394, "", 2, {}, 2))}; invoke(t252905, NM(67), SITE(165657), t252906, uint32_t(1)); }); }); ({ const Value t252908[] = {Value(function(w18395, "", 1, {s2_100455}, 2))}; invoke(t252907, NM(16), SITE(165658), t252908, uint32_t(1)); }); })); t252903->push(made(SHAPE(705), {TX(2), listed({made(SHAPE(2527), {TX(16050), listed({TX(16049)}), TX(16061)})})})); t252903->push(made(SHAPE(733), {Value(1.0), TX(16062), (truthy(({ const Value t252914 = lengthOf(get(s2_100455, NM(2032), SITE(165663)), SITE(165664)); !truthy(t252914) ? t252914 : Value(!truthy(get(s2_100455, NM(2027), SITE(165665)))); })) ? glue({TX(15974), ({ const Value t252909[] = {({ const Value t252910 = global(NM(14), SITE(165659)); ({ Arr* t252911 = array(1); spread(t252911, ({ const Value t252912 = get(s2_100455, NM(2032), SITE(165660)); ({ const Value t252913[] = {Value(function(w18396, "", 1, {}, 2))}; invoke(t252912, NM(16), SITE(165661), t252913, uint32_t(1)); }); })); const Value t252911r = invoke(t252910, NM(287), SITE(165662), t252911->a, uint32_t(t252911->n)); keep(t252911); t252911r; }); })}; call(G.money_4604, undefined, t252909, uint32_t(1)); })}) : TX(2)), (truthy(get(s2_100455, NM(2027), SITE(165668))) ? glue({TX(16063), ({ const Value t252915[] = {get(get(s2_100455, NM(2027), SITE(165666)), NM(110), SITE(165667))}; call(G.a_4633, undefined, t252915, uint32_t(1)); }), TX(16064)}) : TX(16065)), (truthy(({ const Value t252918 = get(s2_100455, NM(2027), SITE(165671)); truthy(t252918) ? t252918 : get(s2_100455, NM(2026), SITE(165672)); })) ? Value(array()) : ({ const Value t252916 = get(s2_100455, NM(2032), SITE(165669)); ({ const Value t252917[] = {Value(function(w18397, "", 2, {s2_100455}, 2))}; invoke(t252916, NM(472), SITE(165670), t252917, uint32_t(1)); }); }))})); Value{t252903}; })});
}
Value c2_100458 = get(l_100457, NM(930), SITE(165673)); Value clues_100459 = ({ const Value t252919 = get(l_100457, NM(1896), SITE(165674)); ({ const Value t252920[] = {Value(function(w18398, "", 1, {c2_100458}, 2))}; invoke(t252919, NM(16), SITE(165675), t252920, uint32_t(1)); }); }); Value k_100460 = get(l_100457, NM(2081), SITE(165676));
return made(SHAPE(2545), {TX(3634), glue({({ const Value t252921[] = {get(c2_100458, NM(110), SITE(165677))}; call(G.carName_4621, undefined, t252921, uint32_t(1)); }), TX(2680), get(({ Value t252922 = G.CARS4_4615; element(t252922, get(c2_100458, NM(110), SITE(165678))); }), NM(395), SITE(165679))}), glue({get(l_100457, NM(100), SITE(165680)), TX(197), (truthy(get(l_100457, NM(1200), SITE(165682))) ? glue({TX(16066), ({ const Value t252923[] = {get(l_100457, NM(1200), SITE(165681))}; call(G.money_4604, undefined, t252923, uint32_t(1)); }), TX(2801)}) : TX(2))}), get(c2_100458, NM(110), SITE(165683)), ({ const Value t252924[] = {c2_100458}; call(G.coatOf_4694, undefined, t252924, uint32_t(1)); }), get(l_100457, NM(49), SITE(165684)), (truthy(get(l_100457, NM(3891), SITE(165685))) ? TX(2) : TX(16067)), listed({listed({TX(16068), ({ const Value t252925[] = {get(l_100457, NM(517), SITE(165686))}; call(G.money_4604, undefined, t252925, uint32_t(1)); })}), listed({TX(16069), glue({({ const Value t252926[] = {get(({ Value t252927 = G.CARS4_4615; element(t252927, get(c2_100458, NM(110), SITE(165687))); }), NM(2012), SITE(165688))}; call(G.money_4604, undefined, t252926, uint32_t(1)); }), TX(2829), ({ const Value t252928[] = {get(({ Value t252929 = G.CARS4_4615; element(t252929, get(c2_100458, NM(110), SITE(165689))); }), NM(2016), SITE(165690))}; call(G.money_4604, undefined, t252928, uint32_t(1)); })})}), listed({TX(2692), glue({({ const Value t252930[] = {get(c2_100458, NM(110), SITE(165691)), get(get(c2_100458, NM(1696), SITE(165692)), NM(56), SITE(165693))}; call(G.tyreName_4635, undefined, t252930, uint32_t(2)); }), TX(2680), get(get(c2_100458, NM(1696), SITE(165694)), NM(12), SITE(165695)), TX(4815)})}), listed({TX(3653), ({ const Value t252931[] = {get(s2_100455, NM(885), SITE(165696))}; call(G.money_4604, undefined, t252931, uint32_t(1)); })})}), f5114(s2_100455, c2_100458), listed({TX(3634)}), listed({made(SHAPE(708), {TX(16070), ({ const Value t252950 = ({ Arr* t252932 = array(3); spread(t252932, (truthy(({ const Value t252933 = get(l_100457, NM(3891), SITE(165700)); truthy(t252933) ? t252933 : get(l_100457, NM(2080), SITE(165701)); })) ? (truthy(lengthOf(clues_100459, SITE(165698))) ? clues_100459 : listed({(truthy(get(l_100457, NM(2080), SITE(165697))) ? TX(15958) : TX(16071))})) : (truthy(get(l_100457, NM(3563), SITE(165699))) ? Value(array()) : listed({TX(16072)})))); spread(t252932, (truthy(get(l_100457, NM(3563), SITE(165709))) ? listed({(truthy(lengthOf(get(l_100457, NM(3563), SITE(165707)), SITE(165708))) ? ({ const Value t252938 = ({ const Value t252936 = ({ const Value t252934 = get(l_100457, NM(3563), SITE(165702)); ({ const Value t252935[] = {Value(function(w18399, "", 1, {c2_100458}, 2))}; invoke(t252934, NM(16), SITE(165703), t252935, uint32_t(1)); }); }); ({ const Value t252937[] = {global(NM(501), SITE(165704))}; invoke(t252936, NM(52), SITE(165705), t252937, uint32_t(1)); }); }); ({ const Value t252939[] = {TX(197)}; invoke(t252938, NM(17), SITE(165706), t252939, uint32_t(1)); }); }) : TX(16073))}) : Value(array()))); spread(t252932, (truthy(k_100460) ? listed({glue({get(({ Value t252940 = G.HANDS_4649; element(t252940, get(k_100460, NM(909), SITE(165710))); }), NM(64), SITE(165711)), TX(16074), ({ const Value t252941[] = {get(k_100460, NM(1840), SITE(165712))}; call(G.cond_4860, undefined, t252941, uint32_t(1)); }), TX(16075), ({ const Value t252942[] = {get(k_100460, NM(1847), SITE(165713))}; call(G.cond_4860, undefined, t252942, uint32_t(1)); }), TX(16076), ({ const Value t252943[] = {get(k_100460, NM(1919), SITE(165714))}; call(G.cond_4860, undefined, t252943, uint32_t(1)); }), TX(2762), (truthy(({ const Value t252949 = lengthOf(get(k_100460, NM(3892), SITE(165720)), SITE(165721)); truthy(t252949) ? t252949 : get(l_100457, NM(982), SITE(165722)); })) ? add(({ const Value t252947 = ({ const Value t252945 = ({ Arr* t252944 = array(2); spread(t252944, get(k_100460, NM(3892), SITE(165715))); spread(t252944, (truthy(get(l_100457, NM(982), SITE(165717))) ? listed({get(l_100457, NM(982), SITE(165716))}) : Value(array()))); Value{t252944}; }); ({ const Value t252946[] = {Value(function(w18400, "", 1, {c2_100458}, 2))}; invoke(t252945, NM(16), SITE(165718), t252946, uint32_t(1)); }); }); ({ const Value t252948[] = {TX(2762)}; invoke(t252947, NM(17), SITE(165719), t252948, uint32_t(1)); }); }), TX(2801)) : TX(16077))})}) : Value(array()))); Value{t252932}; }); ({ const Value t252951[] = {TX(197)}; invoke(t252950, NM(17), SITE(165723), t252951, uint32_t(1)); }); }), listed({({ const Value t252952[] = {TX(16078), listed({TX(16079), get(l_100457, NM(49), SITE(165724))}), made(SHAPE(718), {TX(16067), (truthy(get(l_100457, NM(3891), SITE(165725))) ? TX(16080) : TX(2))})}; call(G.ch_4861, undefined, t252952, uint32_t(3)); }), ({ const Value t252953[] = {TX(16081), listed({TX(16082), get(l_100457, NM(49), SITE(165726))}), made(SHAPE(714), {Value(1.0), TX(16083), (truthy(get(l_100457, NM(2080), SITE(165727))) ? TX(15434) : TX(2))})}; call(G.ch_4861, undefined, t252953, uint32_t(3)); }), ({ const Value t252954[] = {TX(16084), listed({TX(13737), get(l_100457, NM(49), SITE(165728)), TX(2884)}), made(SHAPE(713), {Value(50.0), TX(16085), (truthy(k_100460) ? TX(15435) : TX(2))})}; call(G.ch_4861, undefined, t252954, uint32_t(3)); }), ({ const Value t252955[] = {TX(16086), listed({TX(13737), get(l_100457, NM(49), SITE(165729)), TX(2886)}), made(SHAPE(713), {Value(140.0), TX(15966), (truthy(k_100460) ? TX(15435) : TX(2))})}; call(G.ch_4861, undefined, t252955, uint32_t(3)); })})}), made(SHAPE(708), {TX(16087), ({ const Value t252956[] = {s2_100455, c2_100458}; call(G.toRace_4721, undefined, t252956, uint32_t(2)); }), Value(array())}), made(SHAPE(705), {TX(16088), ({ Arr* t252957 = array(3); t252957->push(({ const Value t252958[] = {TX(16089), listed({TX(4584), get(l_100457, NM(49), SITE(165730))}), made(SHAPE(718), {TX(16090), (truthy(get(l_100457, NM(2082), SITE(165731))) ? TX(15436) : TX(2))})}; call(G.ch_4861, undefined, t252958, uint32_t(3)); })); t252957->push(({ const Value t252959[] = {TX(16091), listed({TX(4586), get(l_100457, NM(49), SITE(165732))}), made(SHAPE(2546), {get(l_100457, NM(517), SITE(165733)), Value(true), (less(lengthOf(get(s2_100455, NM(1391), SITE(165734)), SITE(165735)), Value(4.0), 3) ? TX(16092) : TX(2))})}; call(G.ch_4861, undefined, t252959, uint32_t(3)); })); spread(t252957, (less(get(l_100457, NM(517), SITE(165746)), Value(12000.0), 3) ? listed({({ const Value t252960[] = {TX(16093), listed({TX(4587), get(l_100457, NM(49), SITE(165736))}), made(SHAPE(713), {({ const Value t252961[] = {Value((num(get(l_100457, NM(517), SITE(165737))) * 0.35))}; call(G.round52_4605, undefined, t252961, uint32_t(1)); }), glue({TX(16094), ({ const Value t252962[] = {Value((({ Value t252964 = get(l_100457, NM(517), SITE(165738)); (num(t252964) - num(({ const Value t252963[] = {Value((num(get(l_100457, NM(517), SITE(165739))) * 0.35))}; call(G.round52_4605, undefined, t252963, uint32_t(1)); }))); }) * 0.006))}; call(G.money_4604, undefined, t252962, uint32_t(1)); }), TX(16095)}), (less(get(s2_100455, NM(64), SITE(165745)), Value(40.0), 0) ? TX(16096) : (truthy(get(s2_100455, NM(1960), SITE(165744))) ? TX(16097) : (({ Value t252966 = get(get(s2_100455, NM(1926), SITE(165742)), NM(3893), SITE(165743)); less(t252966, ({ const Value t252965[] = {s2_100455}; call(G.stamp2_4718, undefined, t252965, uint32_t(1)); }), 1); }) ? TX(15525) : (less(lengthOf(get(s2_100455, NM(1391), SITE(165740)), SITE(165741)), Value(4.0), 3) ? TX(16092) : TX(2)))))})}; call(G.ch_4861, undefined, t252960, uint32_t(3)); })}) : Value(array()))); Value{t252957}; })})})});
}
// people 155860
Value w18401(const Call& c) { Globals& G = *now_; (void)c;     Value s2_100471 = c[0]; 
return made(SHAPE(2544), {TX(3647), TX(3649), ({ Value t253002 = listed({TX(16104), TX(16105), TX(16106), TX(16107)}); element(t253002, ({ const Value t253001[] = {s2_100471}; call(G.tier_4774, undefined, t253001, uint32_t(1)); })); }), G.SCREENS_4864, ({ const Value t253005 = ({ const Value t253003 = global(NM(50), SITE(165799)); ({ const Value t253004[] = {G.RIVALS_4668}; invoke(t253003, NM(51), SITE(165800), t253004, uint32_t(1)); }); }); ({ const Value t253006[] = {Value(function(w18402, "", 1, {s2_100471}, 2))}; invoke(t253005, NM(16), SITE(165801), t253006, uint32_t(1)); }); })});
}
// function 155987
Value w18449(const Call& c) { (void)c;     Value l_100558 = c[0]; 
return get(l_100558, NM(49), SITE(166040));
}
// function 157357
Value w18597(const Call& c) { (void)c;     Value c2_100959 = c[0]; 
return ({ const Value t254351 = get(c2_100959, NM(1493), SITE(167322)); ({ const Value t254352[] = {get(c2_100959, NM(7), SITE(167323))}; invoke(t254351, NM(3106), SITE(167324), t254352, uint32_t(1)); }); });
}
// on4 157664
Value w18671(const Call& c) { (void)c;     Value t_101057 = c[0]; Value a2_101058 = c[1]; Value b_101059 = c[2]; 
return Value((less(t_101057, a2_101058, 3) && less(t_101057, b_101059, 0)));
}
// function 157673
Value w18673(const Call& c) { (void)c;   Box* s2_101060 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return Value((num((s2_101060->v = Value(Jmod((num(s2_101060->v) * 16807.0), 2147483647.0)))) / 2147483647.0));
}
// function 158326
Value w18737(const Call& c) { (void)c;     Value c2_101251 = c[0]; 
if (!equal(get(get(c2_101251, NM(77), SITE(167809)), NM(2210), SITE(167810)), TX(3950))) {
return undefined;
}
(void)({ const Value t255075 = c2_101251; ({ const Value t255076[] = {TX(3950), Value(function(w18738, "", 1, {c2_101251}, 2))}; invoke(t255075, NM(2212), SITE(167811), t255076, uint32_t(2)); }); });
return undefined;
}
// key4 158397
Value w18752(const Call& c) { (void)c;     Value s2_101307 = c[0]; 
return ({ const Value t255178 = listed({get(s2_101307, NM(276), SITE(167899)), get(s2_101307, NM(3157), SITE(167900)), get(s2_101307, NM(2202), SITE(167901)), get(s2_101307, NM(371), SITE(167902)), get(s2_101307, NM(2070), SITE(167903)), get(s2_101307, NM(2203), SITE(167904)), get(s2_101307, NM(1813), SITE(167905))}); invoke(t255178, NM(17), SITE(167906), nullptr, uint32_t(0)); });
}
// function 158579
Value w18776(const Call& c) { Globals& G = *now_; (void)c;     Value p2_101375 = c[0]; 
return ({ const Value t255313[] = {p2_101375, made(SHAPE(570), {TX(4073)})}; call(G.mug_1532, undefined, t255313, uint32_t(2)); });
}
// extras 158727
Value w18836(const Call& c) { Globals& G = *now_; (void)c;      
return G.extras3_6871;
}
// has 158729
Value w18838(const Call& c) { Globals& G = *now_; (void)c;      
return G.has8_5052;
}
// plan 158734
Value w18843(const Call& c) { Globals& G = *now_; (void)c;      
return G.plan7_6868;
}
// function 159895
Value w18958(const Call& c) { (void)c;   const double o_101715 = num(c.fn->held_()[0]);  Value p2_101719 = c[0]; 
(void)({ const Value t256364 = p2_101719; ({ const Value t256365[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value((-0.3))})}), TX(16510), Value(0.012)}; invoke(t256364, NM(183), SITE(168763), t256365, uint32_t(3)); }); });
(void)({ const Value t256366 = p2_101719; ({ const Value t256367[] = {Value((-0.02)), Value((-0.36)), Value(0.04), Value(0.07), TX(4138)}; invoke(t256366, NM(126), SITE(168764), t256367, uint32_t(5)); }); });
(void)({ const Value t256368 = p2_101719; ({ const Value t256369[] = {Value(0.0), Value((-0.4)), Value(0.045), ((o_101715 > 0.3) ? TX(16350) : TX(16205))}; invoke(t256368, NM(112), SITE(168765), t256369, uint32_t(4)); }); });
(void)({ const Value t256370 = p2_101719; ({ const Value t256371[] = {listed({listed({Value(0.09), Value(0.0)}), listed({Value(0.09), Value((-0.55))})}), TX(16511), Value(0.005)}; invoke(t256370, NM(183), SITE(168766), t256371, uint32_t(3)); }); });
(void)({ const Value t256372 = p2_101719; ({ const Value t256373[] = {Value(0.09), Value((-0.56)), Value(0.012), TX(3896)}; invoke(t256372, NM(112), SITE(168767), t256373, uint32_t(4)); }); });
if ((o_101715 > 0.3)) {
{
(void)({ const Value t256374 = p2_101719; ({ const Value t256375[] = {Value(0.0), Value((-0.4)), Value(0.6), listed({Value(255.0), Value(224.0), Value(150.0)}), Value((0.8 * o_101715))}; invoke(t256374, NM(314), SITE(168768), t256375, uint32_t(5)); }); });
(void)({ const Value t256376 = p2_101719; ({ const Value t256377[] = {Value(0.0), Value((-0.8)), Value(2.4), listed({Value(255.0), Value(214.0), Value(140.0)}), Value((0.24 * o_101715)), Value(1.6)}; invoke(t256376, NM(314), SITE(168769), t256377, uint32_t(6)); }); });
}
}
return undefined;
}
// at 160133
Value w19000(const Call& c) { (void)c;   const Value g_101816 = c.fn->held_()[0]; const Value h4_101817 = c.fn->held_()[1]; const Value t1_101820 = c.fn->held_()[2];  Value t_101821 = c[0]; 
Value m3_101822 = ({ const Value t256642 = g_101816; ({ const Value t256643[] = {t_101821}; invoke(t256642, NM(53), SITE(169010), t256643, uint32_t(1)); }); });
return made(SHAPE(2599), {({ const Value t256644 = h4_101817; ({ const Value t256645[] = {t_101821}; invoke(t256644, NM(53), SITE(169011), t256645, uint32_t(1)); }); }), listed({m3_101822}), (truthy(({ const bool t256646 = less(t_101821, t1_101820, 3); !t256646 ? Value(t256646) : m3_101822; })) ? listed({Value(function(w19001, "", 1, {m3_101822}, 2))}) : Value(array()))});
}
// function 160386
Value w19058(const Call& c) { Globals& G = *now_; (void)c;   const Value E2_101943 = c.fn->held_()[0]; const double L3_101942 = num(c.fn->held_()[1]); const Value R3_101940 = c.fn->held_()[2]; const bool truck3_101945 = truthy(c.fn->held_()[3]); const Value day17_101944 = c.fn->held_()[4]; const Value shop2_101933 = c.fn->held_()[5];  Value p2_101948 = c[0]; 
double W8_101949 = (num(E2_101943) - L3_101942);
{ double a2_101950 = 0.0; double n3_101951 = 0.0;
for (; (a2_101950 < W8_101949); (n3_101951 = (n3_101951 + 1.0))) {
{
double b_101952 = (0.15 + (num(call(R3_101940, undefined, nullptr, uint32_t(0))) * 0.05));
if (!((truck3_101945 && (a2_101950 > 0.3)) && (a2_101950 < 1.95))) {
(void)({ const Value t257013 = p2_101948; ({ const Value t257014[] = {Value(a2_101950), Value(0.0), Value(Jmin((b_101952 - 0.008), (W8_101949 - a2_101950))), Value(2.72), glue({TX(2404), Value(double(i32((62.0 + (num(call(R3_101940, undefined, nullptr, uint32_t(0))) * 22.0))) | i32(0.0))), TX(1), Value(double(i32((48.0 + (num(call(R3_101940, undefined, nullptr, uint32_t(0))) * 16.0))) | i32(0.0))), TX(1), Value(double(i32((34.0 + (num(call(R3_101940, undefined, nullptr, uint32_t(0))) * 12.0))) | i32(0.0))), TX(21)}), Value(0.0)}; invoke(t257013, NM(126), SITE(169247), t257014, uint32_t(6)); }); });
} else {
if ((a2_101950 < 1.95)) {
(void)({ const Value t257015 = p2_101948; ({ const Value t257016[] = {Value(a2_101950), Value(2.32), Value(Jmin(b_101952, (1.95 - a2_101950))), Value(0.4), TX(7020), Value(0.0)}; invoke(t257015, NM(126), SITE(169248), t257016, uint32_t(6)); }); });
}
}
{ double e_101953 = 0.0;
for (; (e_101953 < 3.0); (e_101953 = (e_101953 + 1.0))) {
if (!((truck3_101945 && (a2_101950 > 0.3)) && (a2_101950 < 1.95))) {
(void)({ const Value t257018 = p2_101948; ({ const Value t257019[] = {listed({listed({Value(({ double t257020 = a2_101950; (t257020 + (b_101952 * num(call(R3_101940, undefined, nullptr, uint32_t(0))))); })), Value((0.2 + (num(call(R3_101940, undefined, nullptr, uint32_t(0))) * 2.2)))}), listed({Value(({ double t257021 = a2_101950; (t257021 + (b_101952 * num(call(R3_101940, undefined, nullptr, uint32_t(0))))); })), Value((0.4 + (num(call(R3_101940, undefined, nullptr, uint32_t(0))) * 2.2)))})}), TX(16559), Value(0.006)}; invoke(t257018, NM(183), SITE(169249), t257019, uint32_t(3)); }); });
}
} }
(void)(a2_101950 = (a2_101950 + b_101952));
}
} }
for (Walk t257022(listed({Value(0.55), Value(1.95)})); t257022.next();) { Value y_101954 = t257022.now();
(void)({ const Value t257023 = p2_101948; ({ const Value t257024[] = {Value((truck3_101945 ? 1.95 : 0.0)), y_101954, Value((truck3_101945 ? (W8_101949 - 1.95) : W8_101949)), Value(0.07), TX(16560), Value(0.0)}; invoke(t257023, NM(126), SITE(169250), t257024, uint32_t(6)); }); });
}
(void)({ const Value t257025 = p2_101948; ({ const Value t257026[] = {listed({listed({Value((-0.35)), Value(2.6)}), listed({Value((W8_101949 + 0.35)), Value(2.6)}), listed({Value((W8_101949 + 0.1)), Value(3.5)}), listed({Value(0.1), Value(3.5)})}), TX(16561), Value(0.0)}; invoke(t257025, NM(221), SITE(169251), t257026, uint32_t(3)); }); });
{ double a2_101955 = (-0.3);
for (; (a2_101955 < (W8_101949 + 0.3)); (void)(a2_101955 = (a2_101955 + 0.09))) {
(void)({ const Value t257028 = p2_101948; ({ const Value t257029[] = {listed({listed({Value(a2_101955), Value(2.6)}), listed({({ const Value t257030[] = {Value(a2_101955), Value((W8_101949 / 2.0)), Value(0.06)}; call(G.mix25_5083, undefined, t257030, uint32_t(3)); }), Value(3.5)})}), ((Jmod(a2_101955, 0.18) < 0.09) ? TX(16562) : TX(3768)), Value(0.02)}; invoke(t257028, NM(183), SITE(169252), t257029, uint32_t(3)); }); });
} }
(void)({ const Value t257031 = p2_101948; ({ const Value t257032[] = {Value((-0.35)), Value(2.55), Value((W8_101949 + 0.7)), Value(0.1), TX(7020)}; invoke(t257031, NM(126), SITE(169253), t257032, uint32_t(5)); }); });
(void)({ const Value t257033 = p2_101948; ({ const Value t257034[] = {Value(0.0), Value(3.5), Value(W8_101949), Value(3.0), TX(16552), Value(0.0)}; invoke(t257033, NM(126), SITE(169254), t257034, uint32_t(6)); }); });
if (truck3_101945) {
{
(void)({ const Value t257035 = p2_101948; ({ const Value t257036[] = {Value(0.2), Value(0.0), Value(0.1), Value(2.36), TX(7020)}; invoke(t257035, NM(126), SITE(169255), t257036, uint32_t(5)); }); });
(void)({ const Value t257037 = p2_101948; ({ const Value t257038[] = {Value(1.92), Value(0.0), Value(0.1), Value(2.36), TX(7020)}; invoke(t257037, NM(126), SITE(169256), t257038, uint32_t(5)); }); });
(void)({ const Value t257039 = p2_101948; ({ const Value t257040[] = {Value(0.3), Value(0.0), Value(1.62), Value(0.5), (less(day17_101944, Value(0.5), 1) ? TX(16563) : TX(16564)), Value(0.0)}; invoke(t257039, NM(126), SITE(169257), t257040, uint32_t(6)); }); });
{ double n3_101956 = 0.0;
for (; (n3_101956 < 40.0); (n3_101956 = (n3_101956 + 1.0))) {
{
double a2_101957 = (0.3 + (num(call(R3_101940, undefined, nullptr, uint32_t(0))) * 1.6));
(void)({ const Value t257042 = p2_101948; ({ const Value t257043[] = {listed({listed({Value(a2_101957), Value(0.4)}), listed({Value((a2_101957 + (0.05 * (num(call(R3_101940, undefined, nullptr, uint32_t(0))) - 0.5)))), Value((0.5 + (num(call(R3_101940, undefined, nullptr, uint32_t(0))) * 0.1)))})}), (less(day17_101944, Value(0.5), 1) ? TX(16565) : TX(16566)), Value(0.012)}; invoke(t257042, NM(183), SITE(169258), t257043, uint32_t(3)); }); });
}
} }
(void)({ const Value t257044 = p2_101948; ({ const Value t257045[] = {Value(1.2), Value(0.5), Value(function(w19059, "", 1, {day17_101944}, 2))}; invoke(t257044, NM(431), SITE(169259), t257045, uint32_t(3)); }); });
for (Walk t257046(listed({Value(0.62), Value(1.5)})); t257046.next();) { Value y_101959 = t257046.now();
for (Walk t257047(listed({Value(0.24)})); t257047.next();) { Value a2_101960 = t257047.now();
(void)({ const Value t257048 = p2_101948; ({ const Value t257049[] = {Value((num(a2_101960) - 0.02)), y_101959, Value(0.05), Value(0.12), TX(1625), Value(0.0)}; invoke(t257048, NM(126), SITE(169260), t257049, uint32_t(6)); }); });
}
}
}
} else {
{
(void)({ const Value t257050 = p2_101948; ({ const Value t257051[] = {Value(0.22), Value(0.0), Value(1.5), Value(2.2), TX(3985), G.INK13_5087, Value(0.02)}; invoke(t257050, NM(126), SITE(169261), t257051, uint32_t(7)); }); });
{ double a2_101961 = 0.24;
for (; (a2_101961 < 1.7); (void)(a2_101961 = (a2_101961 + 0.24))) {
(void)({ const Value t257053 = p2_101948; ({ const Value t257054[] = {Value(a2_101961), Value(0.02), Value(0.22), Value(2.16), glue({TX(2404), Value(double(i32((78.0 + (num(call(R3_101940, undefined, nullptr, uint32_t(0))) * 14.0))) | i32(0.0))), TX(1), Value(double(i32((60.0 + (num(call(R3_101940, undefined, nullptr, uint32_t(0))) * 10.0))) | i32(0.0))), TX(1), Value(double(i32((42.0 + (num(call(R3_101940, undefined, nullptr, uint32_t(0))) * 8.0))) | i32(0.0))), TX(21)}), Value(0.0)}; invoke(t257053, NM(126), SITE(169262), t257054, uint32_t(6)); }); });
} }
(void)({ const Value t257055 = p2_101948; ({ const Value t257056[] = {listed({listed({Value(0.3), Value(0.3)}), listed({Value(1.64), Value(1.9)})}), TX(3820), Value(0.1)}; invoke(t257055, NM(183), SITE(169263), t257056, uint32_t(3)); }); });
for (Walk t257057(listed({Value(0.35), Value(1.85)})); t257057.next();) { Value y_101962 = t257057.now();
(void)({ const Value t257058 = p2_101948; ({ const Value t257059[] = {Value(0.24), y_101962, Value(1.46), Value(0.1), TX(3820), Value(0.0)}; invoke(t257058, NM(126), SITE(169264), t257059, uint32_t(6)); }); });
}
(void)({ const Value t257060 = p2_101948; ({ const Value t257061[] = {Value(1.56), Value(1.02), Value(0.08), Value(0.16), TX(1625)}; invoke(t257060, NM(126), SITE(169265), t257061, uint32_t(5)); }); });
}
}
(void)({ const Value t257062 = p2_101948; ({ const Value t257063[] = {Value(2.25), Value(1.62), Value(1.75), Value(0.035), TX(7021)}; invoke(t257062, NM(126), SITE(169266), t257063, uint32_t(5)); }); });
{ Box* n3_101963 = box(Value(0.0));
for (bool t257064 = false;; t257064 = true) { if (t257064) { n3_101963 = box(n3_101963->v); (n3_101963->v = Value((num(n3_101963->v) + 1.0)));
 } if (!less(n3_101963->v, Value(7.0), 0)) break;
(void)({ const Value t257065 = p2_101948; ({ const Value t257066[] = {Value((2.36 + (num(n3_101963->v) * 0.235))), Value(1.66), Value(function(w19060, "", 1, {Value(reinterpret_cast<uint64_t>(n3_101963), 0)}, 2))}; invoke(t257065, NM(431), SITE(169267), t257066, uint32_t(3)); }); });
} }
{ Box* n3_101965 = box(Value(0.0));
for (bool t257067 = false;; t257067 = true) { if (t257067) { n3_101965 = box(n3_101965->v); (n3_101965->v = Value((num(n3_101965->v) + 1.0)));
 } if (!less(n3_101965->v, Value(5.0), 0)) break;
(void)({ const Value t257068 = p2_101948; ({ const Value t257069[] = {Value((2.34 + (num(n3_101965->v) * 0.24))), Value(1.28), Value(function(w19061, "", 1, {Value(reinterpret_cast<uint64_t>(n3_101965), 0)}, 2))}; invoke(t257068, NM(431), SITE(169268), t257069, uint32_t(3)); }); });
} }
(void)({ const Value t257070 = p2_101948; ({ const Value t257071[] = {Value(2.25), Value(1.25), Value(1.4), Value(0.03), TX(7021)}; invoke(t257070, NM(126), SITE(169269), t257071, uint32_t(5)); }); });
if ((({ Value t257072 = get(p2_101948, NM(135), SITE(169270)); (num(t257072) * num(get(G.Pen2_1496, NM(108), SITE(169271)))); }) > 90.0)) {
(void)({ const Value t257073 = p2_101948; ({ const Value t257074[] = {TX(16567), Value(2.95), Value(1.19), Value(0.05), TX(4361)}; invoke(t257073, NM(122), SITE(169272), t257074, uint32_t(5)); }); });
}
(void)({ const Value t257075 = p2_101948; ({ const Value t257076[] = {Value(4.35), Value(2.08), Value(function(w19062, "", 1, {shop2_101933, Value(truck3_101945)}, 2))}; invoke(t257075, NM(431), SITE(169273), t257076, uint32_t(3)); }); });
(void)({ const Value t257077 = p2_101948; ({ const Value t257078[] = {Value(4.2), Value(0.3), Value(function(w19063, "", 1, {}, 2))}; invoke(t257077, NM(431), SITE(169274), t257078, uint32_t(3)); }); });
return undefined;
}
// arch3 161709
Value w19188(const Call& c) { Globals& G = *now_; (void)c;     Value G16_102324 = c[0]; 
Value d_102325 = ({ const Value t257913[] = {G16_102324}; call(G.side6_5153, undefined, t257913, uint32_t(1)); }); double post2_102326 = (truthy(get(G16_102324, NM(555), SITE(169780))) ? ({ double t257914 = (num(get(G16_102324, NM(1916), SITE(169776))) - 1.32); Jmin(t257914, (num(get(G16_102324, NM(534), SITE(169777))) - 0.14)); }) : ({ Value t257915 = add(get(G16_102324, NM(1916), SITE(169778)), Value(1.32)); Jmax(num(t257915), num(add(get(G16_102324, NM(532), SITE(169779)), Value(0.14)))); })); double out10_102327 = std::fabs((post2_102326 - num(get(G16_102324, NM(1916), SITE(169781)))));
return made(SHAPE(2617), {d_102325, Value(post2_102326), Value(out10_102327)});
}
// at 162374
Value w19244(const Call& c) { (void)c;   const Value h4_102458 = c.fn->held_()[0]; const Value w_102457 = c.fn->held_()[1];  Value q2_102460 = c[0]; 
return made(SHAPE(2590), {({ const Value t258155 = h4_102458; ({ const Value t258156[] = {q2_102460}; invoke(t258155, NM(53), SITE(169955), t258156, uint32_t(1)); }); }), listed({({ const Value t258157 = w_102457; ({ const Value t258158[] = {q2_102460}; invoke(t258157, NM(53), SITE(169956), t258158, uint32_t(1)); }); })})});
}
// function 162637
Value w19324(const Call& c) { (void)c;      
return Value(1.0);
}
// room 162902
Value w19364(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Box* kind3_102781 = box(c[0]); 
Value x_102782 = get(self, NM(1992), SITE(170655));
if (!truthy(get(self, NM(924), SITE(170656)))) {
{
(void)({ const Value t258997 = ({ const Value t258996 = x_102782; invoke(t258996, NM(3643), SITE(170657), nullptr, uint32_t(0)); }); set(self, NM(924), t258997, SITE(170658)); t258997; });
(void)({ Value t259000 = get(get(self, NM(924), SITE(170660)), NM(627), SITE(170661)); ({ const Value t258999 = ({ const Value t258998 = self; invoke(t258998, NM(627), SITE(170659), nullptr, uint32_t(0)); }); set(t259000, NM(495), t258999, SITE(170662)); t258999; }); });
(void)({ const Value t259001 = get(self, NM(924), SITE(170663)); ({ const Value t259002[] = {get(x_102782, NM(3633), SITE(170664))}; invoke(t259001, NM(3635), SITE(170665), t259002, uint32_t(1)); }); });
(void)({ const Value t259003 = get(self, NM(924), SITE(170666)); set(self, NM(588), t259003, SITE(170667)); t259003; });
if (truthy(get(x_102782, NM(3636), SITE(170668)))) {
{
Value m3_102783 = ({ const Value t259005 = ({ const Value t259004 = x_102782; invoke(t259004, NM(3636), SITE(170669), nullptr, uint32_t(0)); }); set(self, NM(588), t259005, SITE(170670)); t259005; });
(void)({ const double t259006 = (-14.0); set(get(m3_102783, NM(3637), SITE(170671)), NM(495), Value(t259006), SITE(170672)); t259006; });
(void)({ const double t259007 = 8.0; set(get(m3_102783, NM(658), SITE(170673)), NM(495), Value(t259007), SITE(170674)); t259007; });
(void)({ const double t259008 = 2.5; set(get(m3_102783, NM(1865), SITE(170675)), NM(495), Value(t259008), SITE(170676)); t259008; });
(void)({ const double t259009 = 0.004; set(get(m3_102783, NM(3638), SITE(170677)), NM(495), Value(t259009), SITE(170678)); t259009; });
(void)({ const double t259010 = 0.16; set(get(m3_102783, NM(3639), SITE(170679)), NM(495), Value(t259010), SITE(170680)); t259010; });
(void)({ const Value t259011 = m3_102783; ({ const Value t259012[] = {get(self, NM(924), SITE(170681))}; invoke(t259011, NM(3635), SITE(170682), t259012, uint32_t(1)); }); });
}
}
}
}
(void)(kind3_102781->v = ({ const Value t259013[] = {kind3_102781->v}; call(G.echoOf_5191, undefined, t259013, uint32_t(1)); }));
return ({ const Value t259015 = get(self, NM(1586), SITE(170683)); const Value t259016 = kind3_102781->v; Value t259014 = element(t259015, t259016); if (!truthy(t259014)) { t259014 = ({ const Value t259017 = Value(function(w19365, "", 0, {x_102782, Value(reinterpret_cast<uint64_t>(kind3_102781), 0), self}, 2)); call(t259017, undefined, nullptr, uint32_t(0)); }); put(t259015, t259016, t259014); } t259014; });
}
// ctx 163086
Value w19378(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value s2_102804 = get(self, NM(121), SITE(170752));
return (truthy(({ Value t259092; t259092 = ({ const Value t259093 = s2_102804; if (t259093.none()) goto L259091; const Value t259094 = get(t259093, NM(790), SITE(170755)); if (t259094.none()) goto L259091; call(t259094, t259093, nullptr, uint32_t(0)); }); L259091: t259092; })) ? get(get(s2_102804, NM(182), SITE(170753)), NM(1992), SITE(170754)) : null);
}
// props 164345
Value w19594(const Call& c) { (void)c;     Value q2_103425 = c[0]; Value c2_103426 = c[1]; Value t_103427 = c[2]; Value kick_103428 = c[3]; 
return made(SHAPE(2684), {({ Arr* t261226 = array(2); t261226->push(Value(function(w19595, "", 1, {q2_103425, c2_103426, t_103427}, 2))); spread(t261226, (truthy(get(q2_103425, NM(524), SITE(172845))) ? listed({Value(function(w19596, "", 1, {c2_103426, t_103427, kick_103428}, 2))}) : Value(array()))); Value{t261226}; }), (truthy(get(q2_103425, NM(1837), SITE(172847))) ? listed({Value(function(w19599, "", 1, {c2_103426}, 2))}) : (truthy(get(q2_103425, NM(2270), SITE(172846))) ? listed({Value(function(w19600, "", 1, {c2_103426, t_103427, kick_103428}, 2))}) : Value(array()))), (truthy(get(q2_103425, NM(3997), SITE(172857))) ? listed({made(SHAPE(1011), {TX(4429), (truthy(get(get(get(c2_103426, NM(633), SITE(172854)), NM(53), SITE(172855)), NM(2235), SITE(172856))) ? add(get(get(get(get(c2_103426, NM(633), SITE(172848)), NM(53), SITE(172849)), NM(2235), SITE(172850)), NM(7), SITE(172851)), Value(0.42)) : get(get(c2_103426, NM(633), SITE(172852)), NM(126), SITE(172853))), Value(1.0), ((Jmod(num(t_103427), 6.0) < 4.4) ? TX(941) : TX(470)), Value(Jmod(num(t_103427), 6.0)), Value(1.0)})}) : Value(array()))});
}
// function 164498
Value w19621(const Call& c) { (void)c;   const Value d_103485 = c.fn->held_()[0];  Value c2_103486 = c[0]; 
return f5903(c2_103486, d_103485);
}
// play 164499
Value w19623(const Call& c) { (void)c;   const Value d_103487 = c.fn->held_()[0];  Value c2_103488 = c[0]; 
return f5908(c2_103488, d_103487);
}
// spot5 164543
Value w19631(const Call& c) { (void)c;     Value P14_103512 = c[0]; Value m3_103513 = c[1]; 
return Value(({ Value t261346 = add(get(P14_103512, NM(126), SITE(172946)), Value(0.3)); Jmin(num(t261346), (num(get(P14_103512, NM(300), SITE(172947))) - num(m3_103513))); }));
}
// function 165612
Value w19776(const Call& c) { Globals& G = *now_; (void)c;   const Value w_104064 = c.fn->held_()[0];  Value p3_104071 = c[0]; 
return ({ const Value t262781[] = {p3_104071, made(SHAPE(2705), {get(w_104064, NM(999), SITE(173820)), Value(({ double t262783 = ({ Value t262782 = get(w_104064, NM(83), SITE(173821)); (num(t262782) - num(get(w_104064, NM(117), SITE(173822)))); }); (t262783 / num(get(G.TRUCK2_5332, NM(126), SITE(173823)))); })), Value(1.0), Value(1.0)})}; call(G.truck2_5333, undefined, t262781, uint32_t(2)); });
}
// function 167375
Value w20003(const Call& c) { Globals& G = *now_; (void)c;   const double n3_105023 = num(c.fn->held_()[0]);  Value p2_105024 = c[0]; 
{ double i_105025 = 0.0;
for (; (i_105025 < n3_105023); (i_105025 = (i_105025 + 1.0))) {
{
double e_105026 = ({ double t265283 = ((i_105025 - ((n3_105023 - 1.0) / 2.0)) * ((n3_105023 > 5.0) ? 0.085 : 0.12)); (t265283 + ((num(({ const Value t265282[] = {Value(61.0), Value(i_105025)}; call(G.hash_226, undefined, t265282, uint32_t(2)); })) - 0.5) * 0.05)); }); Value c2_105027 = ({ Value t265285 = G.BAND3_5408; element(t265285, ({ double t265284 = i_105025; Jmod(t265284, num(lengthOf(G.BAND3_5408, SITE(175809)))); })); }); double l_105028 = (0.088 + (0.014 * num(({ const Value t265286[] = {Value(62.0), Value(i_105025)}; call(G.hash_226, undefined, t265286, uint32_t(2)); }))));
(void)({ const Value t265287 = p2_105024; ({ const Value t265288[] = {Value(0.0), Value(0.0), Value(function(w20004, "", 1, {Value(l_105028), c2_105027}, 2)), Value(e_105026)}; invoke(t265287, NM(431), SITE(175810), t265288, uint32_t(4)); }); });
}
} }
return undefined;
}
// function 167604
Value w20036(const Call& c) { Globals& G = *now_; (void)c;     Value p2_105186 = c[0]; 
(void)({ const Value t265618 = p2_105186; ({ const Value t265619[] = {Value((-0.24)), Value(0.0), Value(0.48), Value(0.12), TX(16203), G.INK20_5413, Value(0.02)}; invoke(t265618, NM(126), SITE(175984), t265619, uint32_t(7)); }); });
(void)({ const Value t265620 = p2_105186; ({ const Value t265621[] = {listed({listed({Value((-0.22)), Value(0.12)}), listed({Value(0.22), Value(0.12)}), listed({Value(0.16), Value(0.3)}), listed({Value((-0.2)), Value(0.3)})}), TX(17302)}; invoke(t265620, NM(221), SITE(175985), t265621, uint32_t(2)); }); });
{ double i_105187 = 0.0;
for (; (i_105187 < 12.0); (i_105187 = (i_105187 + 1.0))) {
(void)({ const Value t265623 = p2_105186; ({ const Value t265624[] = {Value(((-0.15) + (Jmod(i_105187, 4.0) * 0.075))), Value((0.14 + (double(i32((i_105187 / 4.0)) | i32(0.0)) * 0.045))), Value(0.05), Value(0.03), ((i_105187 > 7.0) ? TX(16859) : TX(1636)), Value(0.0)}; invoke(t265623, NM(126), SITE(175986), t265624, uint32_t(6)); }); });
} }
(void)({ const Value t265625 = p2_105186; ({ const Value t265626[] = {Value((-0.1)), Value(0.3), Value(0.2), Value(0.12), TX(7078), G.INK20_5413, Value(0.01)}; invoke(t265625, NM(126), SITE(175987), t265626, uint32_t(7)); }); });
(void)({ const Value t265627 = p2_105186; ({ const Value t265628[] = {TX(17303), Value(0.07), Value(0.325), Value(0.07), TX(17304), TX(9), Value(600.0)}; invoke(t265627, NM(122), SITE(175988), t265628, uint32_t(7)); }); });
return undefined;
}
// back 168414
Value w20165(const Call& c) { Globals& G = *now_; (void)c;     Value p_105536 = c[0]; Value w_105537 = c[1]; Value h4_105538 = c[2]; 
(void)({ const Value t266593[] = {p_105536, w_105537, h4_105538, TX(17431), TX(17432)}; call(G.night10_5432, undefined, t266593, uint32_t(5)); });
{ double i_105539 = 0.0;
for (; (i_105539 < 9.0); (i_105539 = (i_105539 + 1.0))) {
(void)({ const Value t266595 = p_105536; ({ const Value t266596[] = {listed({listed({Value(((i_105539 * 1.5) - 0.9)), Value(0.3)}), listed({Value(((i_105539 * 1.5) + 0.1)), Value((1.0 + (0.5 * num(({ const Value t266597[] = {Value(i_105539), Value(3.0)}; call(G.hash_226, undefined, t266597, uint32_t(2)); })))))}), listed({Value(((i_105539 * 1.5) + 1.2)), Value(0.3)})}), (truthy(Jmod(i_105539, 2.0)) ? TX(17433) : TX(17434)), Value(0.0)}; invoke(t266595, NM(221), SITE(176380), t266596, uint32_t(3)); }); });
} }
(void)({ const Value t266598 = p_105536; ({ const Value t266599[] = {Value((-0.1)), Value(0.3), add(w_105537, Value(0.2)), Value(0.16), TX(17435), Value(0.0)}; invoke(t266598, NM(126), SITE(176381), t266599, uint32_t(6)); }); });
(void)({ const Value t266600[] = {p_105536, w_105537, TX(17436), Value(0.3)}; call(G.tarmac2_5434, undefined, t266600, uint32_t(4)); });
{ double a2_105540 = 0.2;
for (; less(Value(a2_105540), w_105537, 0); (void)(a2_105540 = (a2_105540 + 1.6))) {
(void)({ const Value t266602 = p_105536; ({ const Value t266603[] = {Value(a2_105540), Value(0.1), Value(0.8), Value(0.035), TX(17437), Value(0.0)}; invoke(t266602, NM(126), SITE(176382), t266603, uint32_t(6)); }); });
} }
for (Walk t266604(listed({Value(0.55), Value((-0.55))})); t266604.next();) { Value r_105541 = t266604.now();
(void)({ const Value t266605 = p_105536; ({ const Value t266606[] = {Value(5.9), Value((-0.1)), Value(function(w20166, "", 1, {}, 2)), Value((num(r_105541) * 0.5)), Value(1.2), Value(0.9)}; invoke(t266605, NM(431), SITE(176383), t266606, uint32_t(6)); }); });
}
return undefined;
}
// at14 168848
Value w20240(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value p_105746 = c.fn->held_()[0];  Value f3_105748 = c[0]; 
return ({ const Value t267219 = p_105746; ({ const Value t267220[] = {Value(0.0), get(self, NM(224), SITE(176700)), f3_105748}; invoke(t267219, NM(53), SITE(176701), t267220, uint32_t(3)); }); });
}
// back 170573
Value w20502(const Call& c) { Globals& G = *now_; (void)c;     Value p_106529 = c[0]; Value w_106530 = c[1]; Value h4_106531 = c[2]; 
(void)({ const Value t269273[] = {p_106529, w_106530, h4_106531, made(SHAPE(2833), {Value(0.34), listed({TX(17885), TX(17886)}), listed({TX(17887), TX(17888)}), TX(17889), TX(17890), Value(0.0), Value(16.0)})}; call(G.FAR13_5519, undefined, t269273, uint32_t(4)); });
(void)({ const Value t269274[] = {p_106529, w_106530, TX(17816), Value((num(h4_106531) * 0.3))}; call(G.tarmac2_5434, undefined, t269274, uint32_t(4)); });
(void)({ const Value t269275 = p_106529; ({ const Value t269276[] = {Value((-0.1)), Value((-0.12)), add(w_106530, Value(0.2)), Value(0.05), TX(17891), Value(0.0)}; invoke(t269275, NM(126), SITE(177631), t269276, uint32_t(6)); }); });
return undefined;
}
// function 170952
Value w20584(const Call& c) { Globals& G = *now_; (void)c;     Value p_106787 = c[0]; Value w_106788 = c[1]; Value h4_106789 = c[2]; 
(void)({ const Value t269922 = p_106787; ({ const Value t269923[] = {Value((-0.1)), Value((-0.1)), add(w_106788, Value(0.2)), add(h4_106789, Value(0.2)), TX(4618), Value(0.0)}; invoke(t269922, NM(126), SITE(177936), t269923, uint32_t(6)); }); });
{ double i_106790 = 0.0;
for (; (i_106790 < 7.0); (i_106790 = (i_106790 + 1.0))) {
(void)({ const Value t269925 = p_106787; ({ const Value t269926[] = {listed({listed({Value((0.12 * i_106790)), add(h4_106789, Value(0.1))}), listed({Value(({ double t269928 = ((0.12 * i_106790) - 0.1); (t269928 + (0.06 * num(({ const Value t269927[] = {Value(i_106790), Value(1.0)}; call(G.hash_226, undefined, t269927, uint32_t(2)); })))); })), Value((-0.1))})}), TX(17987), Value(0.006)}; invoke(t269925, NM(183), SITE(177937), t269926, uint32_t(3)); }); });
} }
return undefined;
}
// live 171252
Value w20649(const Call& c) { Globals& G = *now_; (void)c;     Value p_106985 = c[0]; Value t_106986 = c[1]; Value q3_106987 = c[2]; 
double y_106988 = ((num(get(q3_106987, NM(200), SITE(178145))) / 2.0) + 0.05); Value d_106989 = (equal(get(q3_106987, NM(919), SITE(178146)), TX(8548)) ? ({ const Value t270366[] = {({ const Value t270367[] = {q3_106987, t_106986}; call(G.now3_5517, undefined, t270367, uint32_t(2)); }), Value(0.5), Value(0.9)}; call(G.st3_5370, undefined, t270366, uint32_t(3)); }) : Value(0.0)); double s2_106990 = ({ double t270369 = (0.16 * num(({ const Value t270368[] = {Value((num(t_106986) * 1.9))}; call(G.sin11_5471, undefined, t270368, uint32_t(1)); }))); (t270369 * (truthy(get(q3_106987, NM(523), SITE(178147))) ? 0.0 : 1.0)); });
(void)f5993(p_106985, TX(4712), Value(0.14), Value((y_106988 + 0.02)), Value((-0.05)), 1.05, get(G.CUFF_5520, NM(2002), SITE(178148)));
(void)({ const Value t270370 = p_106985; ({ const Value t270371[] = {Value(0.31), Value(((y_106988 + 0.01) - (0.06 * num(d_106989)))), Value(function(w20650, "", 1, {}, 2)), Value(s2_106990)}; invoke(t270370, NM(431), SITE(178149), t270371, uint32_t(4)); }); });
(void)({ double t270373 = (0.6 - (0.08 * num(d_106989))); double t270374 = ((y_106988 - 0.19) + (0.05 * num(d_106989))); f5993(p_106985, TX(205), Value(t270373), Value(t270374), Value(0.16), 0.95, ({ Obj* t270372 = object(2); copyInto(t270372, get(G.CUFF_5520, NM(2059), SITE(178150))); t270372->put(NM(114), Value((-1.0))); Value{t270372}; })); });
return undefined;
}
// function 172409
Value w20910(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value c2_107547 = c[0]; 
return ({ const Value t272609 = self; ({ const Value t272610[] = {c2_107547}; invoke(t272609, NM(1380), SITE(180478), t272610, uint32_t(1)); }); });
}
// function 172460
Value w20920(const Call& c) { (void)c;     const Value t272665 = listOf(c[0]); Value w_107570 = element(t272665, 0.0); 
return w_107570;
}
// function 172461
Value w20922(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value me_107567 = c.fn->held_()[0]; const Value l_107569 = c.fn->held_()[1]; const Value q2_107565 = c.fn->held_()[2]; const Value room8_107568 = c.fn->held_()[3]; const Value again3_107566 = c.fn->held_()[4];  Value ok2_107572 = c[0]; 
Box* on13_107574 = box();
if (((!truthy(ok2_107572) || !equal(me_107567, get(self, NM(363), SITE(180517)))) || !truthy(({ const Value t272667 = l_107569; ({ const Value t272668[] = {Value(function(w20923, "", 1, {q2_107565, self}, 2))}; invoke(t272667, NM(304), SITE(180518), t272668, uint32_t(1)); }); })))) {
return undefined;
}
Box* k_107573 = box(Value(0.0));
(void)({ const Value t272669 = get(q2_107565, NM(49), SITE(180519)); set(self, NM(1896), t272669, SITE(180520)); t272669; });
on13_107574->v = Value(function(w20924, "on13", 0, {me_107567, Value(reinterpret_cast<uint64_t>(k_107573), 0), l_107569, q2_107565, room8_107568, Value(reinterpret_cast<uint64_t>(on13_107574), 0), self}, 2));
(void)({ const Value t272671 = ({ const Value t272670[] = {on13_107574->v, Value((truthy(again3_107566) ? 0.0 : 900.0))}; call(global(NM(1030), SITE(180521)), undefined, t272670, uint32_t(2)); }); set(self, NM(494), t272671, SITE(180522)); t272671; });
return undefined;
}
// welcome 172771
Value w20964(const Call& c) { Globals& G = *now_; (void)c;      
if ((equal(get(G.S36_5584, NM(322), SITE(180729)), TX(38)) && !less(get(get(G.host3_5565, NM(939), SITE(180730)), NM(1756), SITE(180731)), Value(1.0), 3))) {
(void)({ const Value t272858 = G.pa_5566; ({ const Value t272859[] = {Value(1.0), Value(0.8), TX(18407), Value(0.35), TX(26), add(TX(2525), ({ const Value t272860[] = {get(G.S36_5584, NM(110), SITE(180732))}; call(G.engineOf_90, undefined, t272860, uint32_t(1)); }))}; invoke(t272858, NM(967), SITE(180733), t272859, uint32_t(6)); }); });
}
return undefined;
}
// function 174607
Value w21243(const Call& c) { Globals& G = *now_; (void)c;     Value e_107958 = c[0]; 
if ((equal(get(get(e_107958, NM(3548), SITE(182396)), NM(49), SITE(182397)), TX(18905)) && !truthy(get(get(e_107958, NM(3548), SITE(182398)), NM(495), SITE(182399))))) {
{
(void)({ Value t274649 = get(e_107958, NM(3548), SITE(182405)); ({ const Value t274648 = (truthy(({ const Value t274646 = regex(TX(18574), ""); ({ const Value t274647[] = {get(get(G.drivers_4341, NM(939), SITE(182402)), NM(64), SITE(182403))}; invoke(t274646, NM(210), SITE(182404), t274647, uint32_t(1)); }); })) ? TX(2) : get(get(G.drivers_4341, NM(939), SITE(182400)), NM(64), SITE(182401))); set(t274649, NM(495), t274648, SITE(182406)); t274648; }); });
(void)({ Value t274651 = get(e_107958, NM(3548), SITE(182409)); ({ const Value t274650 = get(get(G.drivers_4341, NM(939), SITE(182407)), NM(64), SITE(182408)); set(t274651, NM(4066), t274650, SITE(182410)); t274650; }); });
}
}
return undefined;
}
// function 174990
Value w21338(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.cycBox_5766, undefined, nullptr, uint32_t(0));
}
void endOf28() {}
extern const Place PLACES28[] = {{(const void*)w46, "townfolk.js:50 function"},
{(const void*)f128, "germanykit.js:7 Y"}, {(const void*)w128, "germanykit.js:7 Y"},
{(const void*)f203, "germanyview.js:113 has9"},
{(const void*)w347, "road.js:139 function"},
{(const void*)f374, "road.js:31 near13"},
{(const void*)f415, "road.js:181 put6"},
{(const void*)f433, "road.js:206 step4"}, {(const void*)w433, "road.js:206 step4"},
{(const void*)w450, "road.js:229 orbit"},
{(const void*)f460, "roadfine.js:38 bust"},
{(const void*)f497, "roaddrivers.js:69 manners"},
{(const void*)w719, "wildkin.js:55 function"},
{(const void*)w794, "stationroom.js:100 function"},
{(const void*)w827, "roadstop.js:53 function"},
{(const void*)w990, "stationlocal.js:109 function"},
{(const void*)w1153, "stationwild.js:33 function"},
{(const void*)w1191, "stationwild.js:55 function"},
{(const void*)w1284, "stationrest.js:59 function"},
{(const void*)g1454, "stationmoon.js:34 function"}, {(const void*)w1454, "stationmoon.js:34 function"},
{(const void*)f1537, "bodylight.js:18 make6"}, {(const void*)w1537, "bodylight.js:18 make6"},
{(const void*)f1652, "carart.js:1384 sweep"},
{(const void*)f1653, "carart.js:1385 seam"},
{(const void*)f1683, "carart.js:1439 dots2"},
{(const void*)g1709, "cloudpaint.js:188 shape4"}, {(const void*)w1709, "cloudpaint.js:188 shape4"},
{(const void*)f1730, "clouds.js:193 alone"},
{(const void*)w1795, "roadcut.js:18 function"},
{(const void*)f1822, "groundwork.js:11 low9"},
{(const void*)w1827, "groundwork.js:19 function"},
{(const void*)w1830, "groundwork.js:22 function"},
{(const void*)f1874, "roadpaint.js:60 strong"},
{(const void*)f1895, "roadpaint.js:71 wide4"},
{(const void*)f1959, "light.js:176 paintSky"},
{(const void*)f1962, "lightview.js:16 sunLines"},
{(const void*)f2015, "roadview.js:356 foam"},
{(const void*)f2118, "roadview.js:580 ok2"},
{(const void*)f2133, "roadview.js:595 strip5"},
{(const void*)f2235, "roadview.js:173 fade"},
{(const void*)f2237, "roadview.js:178 big3"}, {(const void*)w2237, "roadview.js:178 big3"},
{(const void*)w2285, "roadview.js:281 asphaltOf"},
{(const void*)f2298, "roadview.js:545 RZ"},
{(const void*)f2374, "alpsland.js:45 X"}, {(const void*)w2374, "alpsland.js:45 X"},
{(const void*)w2393, "tow.js:9 function"},
{(const void*)f2484, "nevadaland.js:71 r"},
{(const void*)w2509, "nevadaland.js:131 function"},
{(const void*)f2544, "nevadacanyon.js:37 paintOn"},
{(const void*)f2615, "africalittles.js:20 tint4"}, {(const void*)w2615, "africalittles.js:20 tint4"},
{(const void*)f2727, "asiaview.js:117 put6"},
{(const void*)w2735, "asiaview.js:128 function"},
{(const void*)f2846, "africaplaces.js:46 f3"},
{(const void*)f2894, "floridaview.js:78 r"},
{(const void*)f3013, "moonlock.js:61 down5"},
{(const void*)f3064, "mooncity.js:52 line8"},
{(const void*)f3066, "mooncity.js:58 puffs2"},
{(const void*)f3067, "mooncity.js:62 look3"},
{(const void*)w3105, "mooncity.js:108 function"},
{(const void*)f3158, "mooncity.js:164 basalt"},
{(const void*)w3236, "moonsky.js:11 before"},
{(const void*)f3255, "moonsky.js:63 heaven3"}, {(const void*)w3255, "moonsky.js:63 heaven3"},
{(const void*)w3279, "moonlockview.js:89 function"},
{(const void*)w3280, "moonlockview.js:89 function"},
{(const void*)w3383, "japankit.js:130 function"},
{(const void*)w3397, "japankit.js:158 function"},
{(const void*)w3458, "japantokyo.js:124 function"},
{(const void*)w3611, "japansights.js:90 function"},
{(const void*)f3629, "japanroad.js:21 nearwall"},
{(const void*)f3725, "portal.js:43 ringP"},
{(const void*)w3843, "sites.js:320 function"},
{(const void*)f3926, "form3.js:22 topAt2"},
{(const void*)f4081, "houses.js:26 afar"},
{(const void*)f4206, "meet.js:92 lights2"}, {(const void*)w4206, "meet.js:92 lights2"},
{(const void*)f4261, "tokyo.js:34 low9"}, {(const void*)w4261, "tokyo.js:34 low9"},
{(const void*)f4454, "solid.js:74 fore2"},
{(const void*)w4466, "solid.js:76 function"},
{(const void*)f4677, "rear.js:55 show2"},
{(const void*)f4874, "builder.js:18 hands2"},
{(const void*)w4925, "builder.js:135 function"},
{(const void*)f4938, "story.js:564 week2"}, {(const void*)w4938, "story.js:564 week2"},
{(const void*)f4956, "story.js:537 waiting"}, {(const void*)w4956, "story.js:537 waiting"},
{(const void*)f4986, "career.js:223 pace4"},
{(const void*)f5010, "career.js:357 atThePump"},
{(const void*)w5105, "career.js:728 function"},
{(const void*)w5320, "shopmarta.js:27 function"},
{(const void*)w5349, "shopunder.js:39 function"},
{(const void*)f5397, "shopollie.js:89 dim12"},
{(const void*)f5409, "shopollie.js:127 idle2"}, {(const void*)w5409, "shopollie.js:127 idle2"},
{(const void*)w5482, "shophome.js:17 function"},
{(const void*)w5557, "shopshed.js:17 function"},
{(const void*)f5638, "shopshed.js:215 hot3"},
{(const void*)f5696, "shopshed.js:268 push"},
{(const void*)w5785, "shopacts.js:47 function"},
{(const void*)f5804, "shopacts.js:71 drop2"},
{(const void*)w5895, "shopdeal.js:68 function"},
{(const void*)w6026, "main.js:94 function"},
{(const void*)w6051, "main.js:214 function"},
{(const void*)w6284, "dials2.js:57 live"},
{(const void*)w6300, "dials2.js:100 live"},
{(const void*)w6314, "dials2.js:145 function"},
{(const void*)w6543, "dials.js:164 num2"},
{(const void*)w6580, "dials.js:273 back"},
{(const void*)w6597, "dials.js:307 major"},
{(const void*)w6621, "dials.js:363 back"},
{(const void*)w6625, "dials.js:370 live"},
{(const void*)w6651, "dials.js:407 X"},
{(const void*)w6696, "dials.js:446 live"},
{(const void*)w6701, "dials.js:452 live"},
{(const void*)w6759, "clocks.js:7 function"},
{(const void*)f6849, "clocks.js:241 ink"}, {(const void*)w6849, "clocks.js:241 ink"},
{(const void*)w6923, "report.js:42 function"},
{(const void*)w6933, "beat.js:9 constructor"},
{(const void*)w6982, "motion.js:19 lively"},
{(const void*)w7010, "motion.js:120 open11"},
{(const void*)w7048, "trains.js:8 n"},
{(const void*)w7049, "trains.js:9 isTrain"},
{(const void*)w7070, "leafwork.js:10 round"},
{(const void*)w7117, "form.js:55 plain"},
{(const void*)w7157, "germanyview.js:23 longRoof"},
{(const void*)w7161, "germanyview.js:45 barge"},
{(const void*)w7286, "alpsview.js:7 near2"},
{(const void*)f7314, "alpsview.js:51 p"},
{(const void*)f7347, "alpsview.js:96 high4"},
{(const void*)f7480, "germanysights.js:161 merlons"},
{(const void*)w7537, "germanyland.js:68 has"},
{(const void*)w7594, "germanylittles.js:4 one2"},
{(const void*)w7654, "germanylittles.js:103 function"},
{(const void*)w7664, "germanylittles.js:122 bordertower"},
{(const void*)w7689, "road.js:7 function"},
{(const void*)w7699, "edgelight.js:3 hole"},
{(const void*)w7773, "roadfast.js:9 constructor"},
{(const void*)w7824, "roadclose.js:10 fresh"},
{(const void*)w7886, "roadroom.js:17 secs"},
{(const void*)w7948, "roadhand.js:78 flee"},
{(const void*)w8011, "traffic.js:74 step"},
{(const void*)w8080, "figure.js:50 lie"},
{(const void*)w8086, "figure.js:56 dance"},
{(const void*)w8137, "figure.js:107 downdog"},
{(const void*)w8309, "stationroom.js:5 clamp5"},
{(const void*)w8350, "roadstop.js:48 r"},
{(const void*)w8376, "roadstop.js:127 function"},
{(const void*)w8411, "roadstop.js:190 capOf"},
{(const void*)w8456, "stationlocal.js:39 function"},
{(const void*)g8491, "stationplays.js:75 function"}, {(const void*)w8491, "stationplays.js:75 function"},
{(const void*)w8547, "stationplays.js:106 function"},
{(const void*)w8570, "stationplays.js:121 function"},
{(const void*)w8622, "stationlife.js:91 half"},
{(const void*)w8670, "stationlife.js:145 end"},
{(const void*)w8672, "stationlife.js:148 outside"},
{(const void*)w8794, "stationlife.js:262 balls"},
{(const void*)w8893, "carforms.js:378 function"},
{(const void*)w8901, "bodylight.js:59 lamp2"},
{(const void*)f8952, "carart.js:1268 at14"},
{(const void*)w9075, "shopthings.js:1 pan"},
{(const void*)w9186, "roadage.js:151 function"},
{(const void*)w9219, "cloudpaint.js:117 function"},
{(const void*)w9248, "cloudpaint.js:173 function"},
{(const void*)g9283, "clouds.js:143 relight"}, {(const void*)w9283, "clouds.js:143 relight"},
{(const void*)w9286, "clouds.js:144 drop"},
{(const void*)w9408, "wild.js:139 function"},
{(const void*)w9492, "shopthings.js:21 at"},
{(const void*)w9574, "shopthings.js:128 function"},
{(const void*)w9615, "shopwrecks.js:77 aero"},
{(const void*)w9697, "light.js:25 near4"},
{(const void*)w9712, "light.js:150 stutter"},
{(const void*)w9746, "roadview.js:55 dyke"},
{(const void*)w9749, "roadview.js:57 function"},
{(const void*)w9780, "roadview.js:118 function"},
{(const void*)w9831, "alpssights.js:44 woodbridge"},
{(const void*)f9912, "alpsvillage.js:67 H6"},
{(const void*)w9924, "alpsvillage.js:83 snow"},
{(const void*)w10140, "nevadaview.js:139 function"},
{(const void*)w10239, "nevadaview.js:311 function"},
{(const void*)w10309, "nevadaland.js:143 function"},
{(const void*)w10311, "nevadaland.js:144 typeOf"},
{(const void*)w10322, "nevadaland.js:182 function"},
{(const void*)w10355, "nevadacanyon.js:14 rim"},
{(const void*)w10356, "nevadacanyon.js:21 river"},
{(const void*)w10451, "nevadasights.js:88 marina"},
{(const void*)w10620, "nevadalittles.js:126 bearbin"},
{(const void*)w10626, "nevadalittles.js:131 jetwatchers"},
{(const void*)w10916, "africalittles.js:77 charcoal"},
{(const void*)w11021, "africaview.js:78 function"},
{(const void*)w11077, "africamarket.js:12 function"},
{(const void*)w11084, "africamarket.js:17 function"},
{(const void*)w11097, "africamarket.js:27 function"},
{(const void*)w11139, "asiaview.js:9 near6"},
{(const void*)w11167, "asiaview.js:42 palm3"},
{(const void*)w11215, "asiaview.js:233 kilns"},
{(const void*)w11347, "asiaplaces.js:170 hallgate"},
{(const void*)w11515, "africaplaces.js:198 strawhat"},
{(const void*)w11521, "africaplaces.js:205 function"},
{(const void*)w11534, "africaplaces.js:221 pounding"},
{(const void*)w11544, "africaplaces.js:235 bootdancers"},
{(const void*)w11583, "africa.js:72 dry"},
{(const void*)w11670, "asiabazaar.js:61 tree2"},
{(const void*)w11674, "asiabazaar.js:68 function"},
{(const void*)w11720, "asia.js:81 species"},
{(const void*)w11738, "floridaview.js:12 float"},
{(const void*)w11900, "floridaview.js:281 tortoise"},
{(const void*)w11982, "floridaplaces.js:165 function"},
{(const void*)w12072, "floridaplaces.js:251 afloat3"},
{(const void*)w12194, "florida.js:98 species"},
{(const void*)w12234, "moonplace.js:25 chapter"},
{(const void*)w12237, "moonplace.js:28 hallAt"},
{(const void*)w12263, "moonstamp.js:23 windows"},
{(const void*)w12275, "moonstamp.js:56 terrace"},
{(const void*)w12286, "moonstamp.js:66 column"},
{(const void*)w12321, "moontown.js:39 market"},
{(const void*)w12389, "moontown.js:114 icecream"},
{(const void*)w12475, "moonsky.js:8 space"},
{(const void*)w12525, "moonlockview.js:123 function"},
{(const void*)w12645, "dreamview.js:143 golfer"},
{(const void*)w12662, "dreamview.js:188 function"},
{(const void*)w12693, "japankit.js:15 wisteria"},
{(const void*)w12712, "japankit.js:44 windows2"},
{(const void*)w12716, "japankit.js:48 halo4"},
{(const void*)w12730, "japankit.js:82 chochin"},
{(const void*)w12734, "japankit.js:85 curtain"},
{(const void*)w12949, "japanlittles.js:19 hex5"},
{(const void*)w12965, "japanlittles.js:40 spa"},
{(const void*)w13015, "japanlittles.js:95 streetsign"},
{(const void*)w13019, "japanlittles.js:100 oden"},
{(const void*)f13029, "japanlittles.js:109 one8"}, {(const void*)w13029, "japanlittles.js:109 one8"},
{(const void*)w13078, "japancars.js:34 function"},
{(const void*)w13434, "sites.js:229 function"},
{(const void*)f13444, "sites.js:252 zone"},
{(const void*)f13638, "moon.js:130 sub2"},
{(const void*)w13641, "moon.js:130 function"},
{(const void*)w13665, "moon.js:150 function"},
{(const void*)w13699, "moon.js:158 function"},
{(const void*)w13729, "moon.js:167 o"},
{(const void*)w13790, "moon.js:240 function"},
{(const void*)w13796, "form3.js:8 span5"},
{(const void*)w13832, "houses.js:6 recolour"},
{(const void*)w13935, "wetland.js:8 levelOf"},
{(const void*)w13985, "scene.js:94 function"},
{(const void*)w14254, "sky.js:69 function"},
{(const void*)w14555, "traffic.js:469 first"},
{(const void*)w14704, "eight.js:12 function"},
{(const void*)w14717, "eight.js:79 bonnet"},
{(const void*)w14759, "eight.js:560 bonnet"},
{(const void*)w14824, "young.js:144 rear"},
{(const void*)w14851, "young.js:457 front"},
{(const void*)w15032, "icons.js:642 dash"},
{(const void*)w15049, "cars3.js:19 mesh2"},
{(const void*)w15091, "cars3.js:379 dash"},
{(const void*)w15105, "cars2.js:39 front"},
{(const void*)w15188, "hoods.js:23 box8"},
{(const void*)w15305, "out.js:59 blown"},
{(const void*)w15395, "herd.js:23 function"},
{(const void*)w15466, "yard.js:20 round"},
{(const void*)w15484, "sunmap.js:25 function"},
{(const void*)w15528, "fall.js:35 trail"},
{(const void*)w15598, "view.js:68 function"},
{(const void*)w15614, "view.js:79 function"},
{(const void*)w15635, "view.js:130 body"},
{(const void*)w15662, "room.js:23 at"},
{(const void*)w15670, "room.js:28 l"},
{(const void*)w15673, "room.js:32 strip"},
{(const void*)w15768, "cars3.js:2 crank4"},
{(const void*)w15808, "cab.js:26 health"},
{(const void*)w16050, "scene.js:627 function"},
{(const void*)w16177, "strip.js:40 paint"},
{(const void*)w16207, "order.js:4 function"},
{(const void*)w16283, "garage.js:69 naming"},
{(const void*)w16372, "crowd.js:238 start"},
{(const void*)w16374, "crowd.js:241 young"},
{(const void*)w16422, "surroundlife.js:9 mild"},
{(const void*)w16449, "surroundlife.js:37 function"},
{(const void*)w16459, "surroundlife.js:48 function"},
{(const void*)w16481, "surroundlife.js:71 function"},
{(const void*)w16485, "surroundlife.js:75 function"},
{(const void*)w16633, "surroundlife.js:210 function"},
{(const void*)w16675, "surround.js:64 function"},
{(const void*)w16684, "surround.js:74 function"},
{(const void*)w16688, "surround.js:78 function"},
{(const void*)w16821, "surround.js:222 function"},
{(const void*)w16927, "station.js:142 function"},
{(const void*)w16956, "station.js:191 ring"},
{(const void*)w16985, "radio.js:18 lim6"},
{(const void*)f17005, "radio.js:53 G16"},
{(const void*)f17007, "radio.js:53 side7"},
{(const void*)w17115, "announcer.js:122 figures"},
{(const void*)w17194, "venue.js:7 function"},
{(const void*)w17201, "venue.js:31 room"},
{(const void*)w17428, "tour.js:160 wear"},
{(const void*)w17488, "hello.js:18 function"},
{(const void*)w17489, "hello.js:19 function"},
{(const void*)w17629, "story.js:161 then"},
{(const void*)w17644, "story.js:193 act"},
{(const void*)w17809, "story.js:480 function"},
{(const void*)w17860, "career.js:79 The"},
{(const void*)w17903, "career.js:211 coatOf"},
{(const void*)w17908, "career.js:230 mixPace"},
{(const void*)w18046, "career.js:492 title"},
{(const void*)w18096, "career.js:503 ok"},
{(const void*)w18108, "career.js:552 function"},
{(const void*)f18247, "career.js:824 f3"},
{(const void*)w18283, "career.js:963 function"},
{(const void*)w18357, "career.js:1016 function"},
{(const void*)w18392, "career.js:1042 market"},
{(const void*)w18401, "career.js:1046 people"},
{(const void*)w18449, "careerrun.js:36 function"},
{(const void*)w18597, "shopmarta.js:42 function"},
{(const void*)w18671, "shopollie.js:5 on4"},
{(const void*)w18673, "shopollie.js:7 function"},
{(const void*)w18737, "shopollie.js:109 function"},
{(const void*)w18752, "shopollie.js:120 key4"},
{(const void*)w18776, "shopollie.js:177 function"},
{(const void*)w18836, "shophome.js:1 extras"},
{(const void*)w18838, "shophome.js:1 has"},
{(const void*)w18843, "shophome.js:1 plan"},
{(const void*)w18958, "shophome.js:89 function"},
{(const void*)w19000, "shophome.js:131 at"},
{(const void*)w19058, "shopshed.js:43 function"},
{(const void*)w19188, "shopacts.js:60 arch3"},
{(const void*)w19244, "shoplife.js:26 at"},
{(const void*)w19324, "shoplife.js:55 function"},
{(const void*)w19364, "shopvoice.js:66 room"},
{(const void*)w19378, "shopsound.js:21 ctx"},
{(const void*)w19594, "shopdeal.js:53 props"},
{(const void*)w19621, "shopdeal.js:106 function"},
{(const void*)w19623, "shopdeal.js:107 play"},
{(const void*)w19631, "shopbig.js:9 spot5"},
{(const void*)w19776, "firstplaces.js:158 function"},
{(const void*)w20003, "lastweek.js:79 function"},
{(const void*)w20036, "weekcard.js:52 function"},
{(const void*)w20165, "weekcard.js:156 back"},
{(const void*)w20240, "weekcard.js:214 at14"},
{(const void*)w20502, "storyart.js:180 back"},
{(const void*)w20584, "storyart.js:208 function"},
{(const void*)w20649, "storyart.js:230 live"},
{(const void*)w20910, "careerview.js:270 function"},
{(const void*)w20920, "storyvoice.js:23 function"},
{(const void*)w20922, "storyvoice.js:24 function"},
{(const void*)w20964, "main.js:91 welcome"},
{(const void*)w21243, "main.js:442 function"},
{(const void*)w21338, "main.js:501 function"},
{(const void*)endOf28, nullptr}};
extern const size_t PLACED28 = sizeof PLACES28 / sizeof(Place);
