#include "game.hpp"
// surfaces 8587
Value f15(Value top2_7129, Value land_7130, Value R3_7131, Value road6_7132, Value seed2_7133, Value id_7134, Value L3_7135, Value items_7136) { Globals& G = *now_; 
Value out10_7137 = Value(array());
(void)({ const Value t166 = top2_7129; ({ const Value t167[] = {Value(function(w16, "", 2, {seed2_7133, id_7134, top2_7129, L3_7135, out10_7137, land_7130}, 2))}; invoke(t166, NM(21), SITE(104), t167, uint32_t(1)); }); });
Value D9_7138 = ({ Value t168 = G.DIRT_255; element(t168, get(land_7130, NM(49), SITE(105))); }); Value share6_7139 = ({ const Value t173 = get(R3_7131, NM(59), SITE(106)); !t173.none() ? t173 : (truthy(({ const Value t172 = ({ const Value t171 = ({ const Value t170 = ({ const bool t169 = equal(road6_7132, TX(27)); !t169 ? Value(t169) : D9_7138; }); !truthy(t170) ? t170 : Value(!truthy(get(R3_7131, NM(61), SITE(108)))); }); !truthy(t171) ? t171 : Value(!truthy(get(R3_7131, NM(62), SITE(109)))); }); !truthy(t172) ? t172 : Value(!truthy(get(R3_7131, NM(63), SITE(110)))); })) ? get(D9_7138, NM(60), SITE(107)) : Value(0.0)); });
if ((less(share6_7139, Value(0.0), 1) && less(L3_7135, Value(6000.0), 1))) {
{ Box* k_7153 = box(Value(0.0));
for (bool t174 = false;; t174 = true) { if (t174) { k_7153 = box(k_7153->v); (k_7153->v = Value((num(k_7153->v) + 1.0)));
 } if (!({ double t175 = (num(add(k_7153->v, Value(0.5))) * 9000.0); (t175 < (num(L3_7135) - 2000.0)); })) break;
{

if (({ Value t176 = f18(0.0, seed2_7133, id_7134, k_7153); less(t176, Value((num(share6_7139) * 4.2)), 1); })) {
continue;
}
double a2_7155 = Jmax(1800.0, ({ double t177 = (num(k_7153->v) * 9000.0); (t177 + (5200.0 * num(f18(1.0, seed2_7133, id_7134, k_7153)))); })); double b_7156 = ({ double t178 = (num(L3_7135) - 1800.0); Jmin(t178, ((a2_7155 + 1200.0) + (1700.0 * num(f18(2.0, seed2_7133, id_7134, k_7153))))); });
if (truthy(({ const bool t181 = ((b_7156 - a2_7155) < 700.0); t181 ? Value(t181) : ({ const Value t179 = items_7136; ({ const Value t180[] = {Value(function(w19, "", 1, {Value(b_7156), Value(a2_7155)}, 2))}; invoke(t179, NM(55), SITE(111), t180, uint32_t(1)); }); }); }))) {
continue;
}
Value after_7158 = f20(b_7156, out10_7137); Value keep4_7159 = ({ const Value t182 = out10_7137; ({ const Value t183[] = {Value(function(w21, "", 1, {Value(a2_7155), Value(b_7156)}, 2))}; invoke(t182, NM(52), SITE(112), t183, uint32_t(1)); }); });
(void)({ const double t184 = 0.0; set(out10_7137, NM(54), Value(t184), SITE(113)); t184; });
(void)({ const Value t185 = out10_7137; ({ Arr* t186 = array(3); spread(t186, keep4_7159); t186->push(made(SHAPE(1), {Value(a2_7155), TX(28), Value(0.7), TX(28)})); t186->push(({ Obj* t187 = object(2); copyInto(t187, after_7158); t187->put(NM(7), Value(b_7156)); Value{t187}; })); const Value t186r = invoke(t185, NM(2), SITE(114), t186->a, uint32_t(t186->n)); keep(t186); t186r; }); });
(void)({ const Value t188 = out10_7137; ({ const Value t189[] = {Value(function(w22, "", 2, {}, 2))}; invoke(t188, NM(67), SITE(115), t189, uint32_t(1)); }); });
}
} }
}
return out10_7137;
}
// shift 10425
Value w130(const Call& c) { (void)c;   Box* ox_7938 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value a2_7943 = c[0]; Value f3_7944 = c[1]; 
(void)(ox_7938->v = add(ox_7938->v, a2_7943));
(void)call(f3_7944, undefined, nullptr, uint32_t(0));
(void)(ox_7938->v = Value((num(ox_7938->v) - num(a2_7943))));
return undefined;
}
// function 11457
Value w177(const Call& c) { (void)c;   const Value sun_8368 = c.fn->held_()[0]; const Value lo_8369 = c.fn->held_()[1]; const Value hi_8370 = c.fn->held_()[2];  Value g_8371 = c[0]; 
return Value(((equal(element(g_8371, 5.0), sun_8368) && less(element(g_8371, 4.0), lo_8369, 1)) && less(element(g_8371, 4.0), hi_8370, 2)));
}
// at14 11663
double f192(double b_8550, double H6_8535, double rise_8536, Value w_8532) { 
return ((b_8550 <= H6_8535) ? 0.0 : ((((b_8550 - H6_8535) / rise_8536) * num(w_8532)) / 2.0));
}
// r 13390
Value f238(double n3_8931, Value o_8912) { Globals& G = *now_; 
return ({ const Value t3209[] = {get(o_8912, NM(106), SITE(2044)), Value(n3_8931)}; call(G.hash_226, undefined, t3209, uint32_t(2)); });
}
// function 19216
Value w319(const Call& c) { (void)c;     Value o_9630 = c[0]; 
return get(o_9630, NM(436), SITE(3002));
}
// made4 19532
Value f417(Value s2_9963, Box* find2_9466, Box* here3_9465, Box* journeys9_9436, Box* JOURNEYS_9430, Box* seed2_9426, Box* N8_9444, Box* chapters_9438, Box* build9_9462) { 
Value c2_9964 = f405(s2_9963, here3_9465, journeys9_9436, JOURNEYS_9430, seed2_9426, N8_9444, chapters_9438, build9_9462); Value l_9965 = get(c2_9964, NM(463), SITE(3359)); double x_9966 = (num(s2_9963) - num(get(c2_9964, NM(98), SITE(3360))));
double i_9967 = (num(lengthOf(l_9965, SITE(3361))) - 1.0);
while (((i_9967 > 0.0) && less(get(element(l_9965, i_9967), NM(7), SITE(3362)), Value(x_9966), 1))) {
(i_9967 = (i_9967 - 1.0));
}
return ({ const Value t5234 = get(element(l_9965, i_9967), NM(66), SITE(3363)); truthy(t5234) ? t5234 : (equal(get(element(l_9965, i_9967), NM(64), SITE(3364)), TX(194)) ? TX(194) : TX(29)); });
}
Value w417(const Call& c) { (void)c; Box* find2_9466 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* here3_9465 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* journeys9_9436 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* JOURNEYS_9430 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* seed2_9426 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* N8_9444 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* chapters_9438 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* build9_9462 = reinterpret_cast<Box*>(c.fn->held_()[7].b); return Value(f417(c[0], find2_9466, here3_9465, journeys9_9436, JOURNEYS_9430, seed2_9426, N8_9444, chapters_9438, build9_9462)); }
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
// pool4 20594
Value f491(double px3_10442, double py2_10443, double rx_10444, double ry_10445, Value col_10446, double A3_10447, Value c2_10432) { Globals& G = *now_; 
if ((A3_10447 < 0.01)) {
return undefined;
}
(void)({ const Value t6188 = c2_10432; invoke(t6188, NM(31), SITE(4113), nullptr, uint32_t(0)); });
(void)({ const Value t6189 = c2_10432; ({ const Value t6190[] = {Value(px3_10442), Value(py2_10443)}; invoke(t6189, NM(180), SITE(4114), t6190, uint32_t(2)); }); });
(void)({ const Value t6191 = c2_10432; ({ const Value t6192[] = {Value(1.0), Value((ry_10445 / rx_10444))}; invoke(t6191, NM(155), SITE(4115), t6192, uint32_t(2)); }); });
Value g_10448 = ({ const Value t6193 = c2_10432; ({ const Value t6194[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(rx_10444)}; invoke(t6193, NM(42), SITE(4116), t6194, uint32_t(6)); }); });
(void)({ const Value t6195 = g_10448; ({ const Value t6196[] = {Value(0.0), ({ const Value t6197[] = {col_10446, Value(A3_10447)}; call(G.rgba_737, undefined, t6197, uint32_t(2)); })}; invoke(t6195, NM(43), SITE(4117), t6196, uint32_t(2)); }); });
(void)({ const Value t6198 = g_10448; ({ const Value t6199[] = {Value(0.45), ({ const Value t6200[] = {col_10446, Value((A3_10447 * 0.42))}; call(G.rgba_737, undefined, t6200, uint32_t(2)); })}; invoke(t6198, NM(43), SITE(4118), t6199, uint32_t(2)); }); });
(void)({ const Value t6201 = g_10448; ({ const Value t6202[] = {Value(1.0), ({ const Value t6203[] = {col_10446, Value(0.0)}; call(G.rgba_737, undefined, t6203, uint32_t(2)); })}; invoke(t6201, NM(43), SITE(4119), t6202, uint32_t(2)); }); });
(void)({ const Value t6204 = g_10448; set(c2_10432, NM(25), t6204, SITE(4120)); t6204; });
(void)({ const Value t6205 = c2_10432; ({ const Value t6206[] = {Value((-rx_10444)), Value((-rx_10444)), Value((rx_10444 * 2.0)), Value((rx_10444 * 2.0))}; invoke(t6205, NM(44), SITE(4121), t6206, uint32_t(4)); }); });
(void)({ const Value t6207 = c2_10432; invoke(t6207, NM(38), SITE(4122), nullptr, uint32_t(0)); });
return undefined;
}
// function 21176
Value w499(const Call& c) { (void)c;     Value a2_10529 = c[0]; Value e_10530 = c[1]; 
return add(a2_10529, element(e_10530, 1.0));
}
// belt2 24593
Value f517(Value h4_10669, double rag_10670, double id_10671, Value col_10672, double holes2_10673, Value bot_10624, Value K_10615, Value c2_10625, double N8_10620, double i0_10619, Value sd_10633, double n3_10616, Value Y_10623, double SP_10622, Value css12_10626, double g_10632, Value x02_10621) { Globals& G = *now_; if (missing(holes2_10673)) holes2_10673 = 0.0; 
double top2_10674 = f512(add(h4_10669, Value(rag_10670)), K_10615, g_10632);
if (less(Value(top2_10674), bot_10624, 3)) {
return undefined;
}
double big3_10675 = Jmax(1.0, (num(get(K_10615, NM(181), SITE(4740))) / 900.0));
Value was_10676 = null;
(void)({ const Value t6944 = c2_10625; invoke(t6944, NM(159), SITE(4741), nullptr, uint32_t(0)); });
(void)({ const Value t6945 = c2_10625; ({ const Value t6946[] = {f513(0.0, x02_10621, SP_10622), bot_10624}; invoke(t6945, NM(166), SITE(4742), t6946, uint32_t(2)); }); });
{ double i_10677 = 0.0;
for (; (i_10677 < N8_10620); (i_10677 = (i_10677 + 1.0))) {
{
double j_10678 = (i0_10619 + i_10677); double l_10679 = f512(Value(({ Value t6954 = ({ Value t6950 = add(h4_10669, Value((rag_10670 * num(({ const Value t6948[] = {sd_10633, Value((id_10671 + n3_10616)), Value((j_10678 / 6.3))}; call(G.noise_227, undefined, t6948, uint32_t(3)); }))))); add(t6950, Value(((rag_10670 * 0.45) * (num(({ const Value t6949[] = {sd_10633, Value(((id_10671 + n3_10616) + 20.0)), Value(j_10678)}; call(G.hash_226, undefined, t6949, uint32_t(3)); })) - 0.5)))); }); (num(t6954) - (truthy(holes2_10673) ? ({ double t6953 = ((1.9 * rag_10670) * (0.6 - num(({ const Value t6951[] = {sd_10633, Value(((id_10671 + n3_10616) + 110.0)), Value((j_10678 / 11.0))}; call(G.noise_227, undefined, t6951, uint32_t(3)); })))); (t6953 + ((0.5 * rag_10670) * num(({ const Value t6952[] = {sd_10633, Value(((id_10671 + n3_10616) + 120.0)), Value(std::floor((j_10678 / 1.7)))}; call(G.hash_226, undefined, t6952, uint32_t(3)); })))); }) : 0.0)); })), K_10615, g_10632); Value gap3_10680 = (truthy(holes2_10673) ? ({ const Value t6955[] = {({ Value t6960 = ({ Value t6958 = ({ const Value t6956[] = {sd_10633, Value(((id_10671 + n3_10616) + 40.0)), Value((j_10678 / 14.0))}; call(G.noise_227, undefined, t6956, uint32_t(3)); }); add(t6958, Value((0.26 * num(({ const Value t6957[] = {sd_10633, Value(((id_10671 + n3_10616) + 60.0)), Value((j_10678 / 2.1))}; call(G.noise_227, undefined, t6957, uint32_t(3)); }))))); }); add(t6960, Value((0.22 * (num(({ const Value t6959[] = {sd_10633, Value(((id_10671 + n3_10616) + 80.0)), Value(j_10678)}; call(G.hash_226, undefined, t6959, uint32_t(3)); })) - 0.5)))); }), Value((holes2_10673 - 0.55)), Value((holes2_10673 + 0.75))}; call(G.ease_225, undefined, t6955, uint32_t(3)); }) : Value(0.0));
double yy_10681 = ({ double t6963 = ({ double t6961 = Jmax(num(element(Y_10623, i_10677)), l_10679); (t6961 + (((num(gap3_10680) * num(gap3_10680)) * 46.0) * big3_10675)); }); (t6963 + ((less(gap3_10680, Value(0.03), 1) && less(gap3_10680, Value(0.8), 0)) ? (5.0 * num(({ const Value t6962[] = {sd_10633, Value(((id_10671 + n3_10616) + 90.0)), Value(j_10678)}; call(G.hash_226, undefined, t6962, uint32_t(3)); }))) : 0.0)); });
if (truthy(({ const Value t6965 = ({ const double t6964 = holes2_10673; !truthy(t6964) ? Value(t6964) : Value(!equal(was_10676, null)); }); !truthy(t6965) ? t6965 : Value(less(Value(yy_10681), bot_10624, 0)); }))) {
{
double T4_10682 = Jmax(2.0, Jmin(9.0, Jround((SP_10622 / 2.6))));
{ double k_10683 = 1.0;
for (; (k_10683 < T4_10682); (k_10683 = (k_10683 + 1.0))) {
(void)({ const Value t6967 = c2_10625; ({ const Value t6968[] = {({ Value t6969 = f513((i_10677 - 1.0), x02_10621, SP_10622); add(t6969, Value(((SP_10622 * k_10683) / T4_10682))); }), ({ Value t6973 = ({ const Value t6970[] = {was_10676, Value(yy_10681), Value((k_10683 / T4_10682))}; call(G.mix3_223, undefined, t6970, uint32_t(3)); }); add(t6973, Value(({ double t6972 = ((truthy(double(i32(k_10683) & i32(1.0))) ? (-1.0) : 0.7) * big3_10675); (t6972 * (0.5 + (1.5 * num(({ const Value t6971[] = {sd_10633, Value(((id_10671 + n3_10616) + 130.0)), Value(j_10678), Value(k_10683)}; call(G.hash_226, undefined, t6971, uint32_t(4)); }))))); }))); })}; invoke(t6967, NM(165), SITE(4743), t6968, uint32_t(2)); }); });
} }
}
}
(void)(was_10676 = Value(yy_10681));
(void)({ const Value t6974 = c2_10625; ({ const Value t6975[] = {f513(i_10677, x02_10621, SP_10622), Value(yy_10681)}; invoke(t6974, NM(165), SITE(4744), t6975, uint32_t(2)); }); });
}
} }
(void)({ const Value t6976 = c2_10625; ({ const Value t6977[] = {f513((N8_10620 - 1.0), x02_10621, SP_10622), bot_10624}; invoke(t6976, NM(165), SITE(4745), t6977, uint32_t(2)); }); });
(void)({ const Value t6979 = ({ const Value t6978[] = {col_10672}; call(css12_10626, undefined, t6978, uint32_t(1)); }); set(c2_10625, NM(25), t6979, SITE(4746)); t6979; });
(void)({ const Value t6980 = c2_10625; invoke(t6980, NM(161), SITE(4747), nullptr, uint32_t(0)); });
return undefined;
}
// foot8 25092
Value f525(Value b_10870, double run9_10868) { Globals& G = *now_; 
Value S38_10871 = ({ const Value t7292[] = {b_10870}; call(G.sin2_846, undefined, t7292, uint32_t(1)); }); Value C5_10872 = ({ const Value t7293[] = {Value(0.0), ({ const Value t7294[] = {b_10870}; call(G.cos2_847, undefined, t7294, uint32_t(1)); })}; call(G.max2_849, undefined, t7293, uint32_t(2)); });
return listed({Value((num(S38_10871) * (truthy(run9_10868) ? 0.5 : 0.33))), Value((num(C5_10872) * (truthy(run9_10868) ? 0.3 : 0.09)))});
}
// alone 25162
Value f533(Value f4_10894, Box* few_10841, Value got_10842, Value c2_10815, bool big3_10828, double w_10822, Value line8_10825) { 
(void)f527(got_10842, c2_10815, big3_10828, w_10822, line8_10825);
bool k2_10895 = truthy(few_10841->v);
(void)(few_10841->v = Value(false));
(void)call(f4_10894, undefined, nullptr, uint32_t(0));
(void)(few_10841->v = Value(k2_10895));
return undefined;
}
// neck 28076
Value f717(Box* c2_11642, double walks2_11648, double bob_11667, Value eat_11658, Box* N8_11671, Value B12_11662) { Globals& G = *now_; 
(void)({ const Value t10819 = c2_11642->v; invoke(t10819, NM(159), SITE(6938), nullptr, uint32_t(0)); });
if (truthy(walks2_11648)) {
(void)({ Value t10822 = c2_11642->v; Value t10823 = listed({listed({Value(0.12), Value((0.37 + bob_11667))}), listed({Value(0.215), add(({ const Value t10820[] = {Value(0.42), Value(0.34), eat_11658}; call(G.mix3_223, undefined, t10820, uint32_t(3)); }), Value(bob_11667))}), listed({add(element(N8_11671->v, 0.0), Value(0.012)), Value(({ Value t10821 = add(element(N8_11671->v, 1.0), Value(0.06)); (num(t10821) - (0.05 * num(eat_11658))); }))})}); f652(t10822, t10823, listed({Value(0.05), Value((0.072 * num(B12_11662))), Value(0.058)})); });
} else {
(void)({ Value t10824 = c2_11642->v; Value t10825 = listed({listed({Value((-0.05)), Value(0.31)}), listed({Value((-0.008)), Value(0.41)}), listed({add(element(N8_11671->v, 0.0), Value(0.004)), add(element(N8_11671->v, 1.0), Value(0.07))})}); f652(t10824, t10825, listed({Value(0.07), Value((0.08 * num(B12_11662))), Value(0.064)})); });
}
return undefined;
}
// function 29613
Value w767(const Call& c) { (void)c;     Value u2_12154 = c[0]; 
return Value(equal(get(u2_12154, NM(135), SITE(7784)), TX(150)));
}
// function 30039
Value w793(const Call& c) { Globals& G = *now_; (void)c;   const Value box10_12162 = c.fn->held_()[0]; const Value p_12167 = c.fn->held_()[1]; const Value css12_12164 = c.fn->held_()[2]; const Value I2_12179 = c.fn->held_()[3]; const Value T4_12157 = c.fn->held_()[4]; const Value n3_12169 = c.fn->held_()[5];   
Value V3_12304 = ({ const Value t12648[] = {add(get(G.IN_1051, NM(359), SITE(8089)), Value(0.28))}; call(box10_12162, undefined, t12648, uint32_t(1)); });
(void)({ const Value t12649 = V3_12304; ({ const Value t12650[] = {Value((num(get(p_12167, NM(830), SITE(8090))) - 0.36)), Value(0.7), Value(0.72), Value(0.05), f772(listed({Value(222.0), Value(214.0), Value(196.0)}), undefined, css12_12164, I2_12179, T4_12157, n3_12169)}; invoke(t12649, NM(214), SITE(8091), t12650, uint32_t(5)); }); });
(void)({ const Value t12651 = V3_12304; ({ const Value t12652[] = {Value((num(get(p_12167, NM(830), SITE(8092))) - 0.03)), Value(0.0), Value(0.06), Value(0.7), f772(listed({Value(110.0), Value(112.0), Value(114.0)}), undefined, css12_12164, I2_12179, T4_12157, n3_12169), Value(false)}; invoke(t12651, NM(214), SITE(8093), t12652, uint32_t(6)); }); });
(void)({ const Value t12653 = V3_12304; ({ const Value t12654[] = {Value((num(get(p_12167, NM(830), SITE(8094))) - 0.05)), Value(0.75), Value(0.07), Value(0.12), f772(listed({Value(206.0), Value(70.0), Value(60.0)}), undefined, css12_12164, I2_12179, T4_12157, n3_12169), Value(false)}; invoke(t12653, NM(214), SITE(8095), t12654, uint32_t(6)); }); });
return undefined;
}
// shopBack 30126
Value f796(Value K_12334, Value i_12335) { Globals& G = *now_; 
const Value t12656 = K_12334; needObject(t12656); Value c2_12336 = get(t12656, NM(128), SITE(8096)); Value world_12337 = get(t12656, NM(119), SITE(8097)); Value css12_12338 = get(t12656, NM(233), SITE(8098)); Value mixc16_12339 = get(t12656, NM(234), SITE(8099)); Value L3_12340 = get(t12656, NM(171), SITE(8100)); Value PX_12341 = get(t12656, NM(296), SITE(8101)); Value PY_12342 = get(t12656, NM(297), SITE(8102)); Value X02_12343 = get(t12656, NM(117), SITE(8103)); Value X12_12344 = get(t12656, NM(118), SITE(8104)); Value line8_12345 = get(t12656, NM(48), SITE(8105)); Value white2_12346 = get(t12656, NM(332), SITE(8106)); double a2_12347 = Jmax((({ Value t12657 = get(i_12335, NM(77), SITE(8107)); (num(t12657) - num(get(G.STOP_674, NM(100), SITE(8108)))); }) - 30.0), num(X02_12343)); double b_12348 = Jmin(num(add(({ Value t12658 = get(i_12335, NM(77), SITE(8109)); add(t12658, get(G.STOP_674, NM(100), SITE(8110))); }), Value(30.0))), num(X12_12344));
if ((b_12348 <= a2_12347)) {
return undefined;
}
Value XS_12349 = ({ const Value t12659 = K_12334; ({ const Value t12660[] = {Value(a2_12347), Value(b_12348), Value(3.0)}; invoke(t12659, NM(366), SITE(8111), t12660, uint32_t(3)); }); }); double n3_12350 = (num(lengthOf(XS_12349, SITE(8112))) - 1.0);
Value near13_12351 = Value(function(w797, "near13", 1, {i_12335}, 2)); Value far7_12352 = Value(function(w798, "far7", 1, {i_12335}, 2));
(void)f752(K_12334, i_12335, XS_12349);
Value tar5_12354 = ({ const Value t12661[] = {({ const Value t12662 = L3_12340; ({ const Value t12663[] = {({ const Value t12667 = ({ Value t12665; t12665 = ({ const Value t12666 = get(get(get(K_12334, NM(119), SITE(8113)), NM(78), SITE(8114)), NM(522), SITE(8115)); if (t12666.none()) goto L12664; get(t12666, NM(364), SITE(8116)); }); L12664: t12665; }); truthy(t12667) ? t12667 : listed({Value(104.0), Value(106.0), Value(107.0)}); })}; invoke(t12662, NM(267), SITE(8117), t12663, uint32_t(1)); }); }), get(get(K_12334, NM(171), SITE(8118)), NM(48), SITE(8119)), Value(0.08)}; call(mixc16_12339, undefined, t12661, uint32_t(3)); });
(void)({ const Value t12668 = c2_12336; invoke(t12668, NM(159), SITE(8120), nullptr, uint32_t(0)); });
(void)f799(near13_12351, undefined, n3_12350, XS_12349, c2_12336, PX_12341, PY_12342, world_12337);
(void)f799(far7_12352, Value(true), n3_12350, XS_12349, c2_12336, PX_12341, PY_12342, world_12337);
(void)({ const Value t12669 = c2_12336; invoke(t12669, NM(164), SITE(8121), nullptr, uint32_t(0)); });
(void)({ const Value t12674 = ({ const Value t12670[] = {(less(white2_12346, Value(0.3), 1) ? ({ const Value t12671[] = {tar5_12354, ({ const Value t12672 = L3_12340; ({ const Value t12673[] = {listed({Value(180.0), Value(188.0), Value(196.0)})}; invoke(t12672, NM(267), SITE(8122), t12673, uint32_t(1)); }); }), Value((0.25 * num(white2_12346)))}; call(mixc16_12339, undefined, t12671, uint32_t(3)); }) : tar5_12354)}; call(css12_12338, undefined, t12670, uint32_t(1)); }); set(c2_12336, NM(25), t12674, SITE(8123)); t12674; });
(void)({ const Value t12675 = c2_12336; invoke(t12675, NM(161), SITE(8124), nullptr, uint32_t(0)); });
if (less(get(get(K_12334, NM(120), SITE(8125)), NM(488), SITE(8126)), Value(0.05), 1)) {
{
(void)({ const Value t12678 = ({ const Value t12676[] = {({ const Value t12677[] = {get(L3_12340, NM(274), SITE(8127)), listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.1)}; call(mixc16_12339, undefined, t12677, uint32_t(3)); }), Value((0.24 * num(get(get(K_12334, NM(120), SITE(8128)), NM(488), SITE(8129)))))}; call(css12_12338, undefined, t12676, uint32_t(2)); }); set(c2_12336, NM(25), t12678, SITE(8130)); t12678; });
(void)({ const Value t12679 = c2_12336; invoke(t12679, NM(161), SITE(8131), nullptr, uint32_t(0)); });
}
}
Value mark_12355 = ({ const Value t12680[] = {get(L3_12340, NM(48), SITE(8132)), listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.4)}; call(mixc16_12339, undefined, t12680, uint32_t(3)); });
(void)f800(Value(function(w801, "", 1, {near13_12351, i_12335}, 2)), 0.75, 1.4, c2_12336, n3_12350, XS_12349, PX_12341, PY_12342, world_12337, css12_12338, mark_12355);
(void)f800(Value(function(w802, "", 1, {far7_12352, i_12335}, 2)), 0.45, 1.0, c2_12336, n3_12350, XS_12349, PX_12341, PY_12342, world_12337, css12_12338, mark_12355);
Value slab2_12357 = Value(function(w803, "slab2", 5, {X02_12343, X12_12344, c2_12336, PX_12341, PY_12342, world_12337, css12_12338}, 2));
(void)({ double t12684 = (num(get(i_12335, NM(77), SITE(8133))) - 17.0); Value t12685 = add(get(i_12335, NM(77), SITE(8134)), Value(17.0)); f803(Value(t12684), t12685, Value(11.45), Value(23.9), ({ const Value t12681[] = {({ const Value t12682 = L3_12340; ({ const Value t12683[] = {listed({Value(134.0), Value(134.0), Value(130.0)})}; invoke(t12682, NM(267), SITE(8135), t12683, uint32_t(1)); }); }), get(L3_12340, NM(78), SITE(8136)), Value(0.1)}; call(mixc16_12339, undefined, t12681, uint32_t(3)); }), undefined, X02_12343, X12_12344, c2_12336, PX_12341, PY_12342, world_12337, css12_12338); });
if (less(get(L3_12340, NM(203), SITE(8137)), Value(0.01), 1)) {
{
(void)({ double t12686 = (num(get(i_12335, NM(77), SITE(8138))) - 19.0); Value t12687 = add(get(i_12335, NM(77), SITE(8139)), Value(19.0)); Value t12688 = listed({Value(255.0), Value(226.0), Value(178.0)}); f803(Value(t12686), t12687, Value(13.9), Value(23.4), t12688, Value((0.2 * num(get(L3_12340, NM(203), SITE(8140))))), X02_12343, X12_12344, c2_12336, PX_12341, PY_12342, world_12337, css12_12338); });
(void)({ double t12689 = (num(get(i_12335, NM(77), SITE(8141))) - 19.0); Value t12690 = add(get(i_12335, NM(77), SITE(8142)), Value(19.0)); Value t12691 = listed({Value(255.0), Value(226.0), Value(178.0)}); f803(Value(t12689), t12690, Value(11.45), Value(13.9), t12691, Value((0.1 * num(get(L3_12340, NM(203), SITE(8143))))), X02_12343, X12_12344, c2_12336, PX_12341, PY_12342, world_12337, css12_12338); });
}
}
(void)({ Value t12692 = listed({listed({Value(14.4), Value(1.0)}), listed({Value(21.4), Value(0.8)})}); f804(K_12334, i_12335, slab2_12357, mark_12355, t12692, listed({Value(12.9), Value(22.6)}), MISSING); });
{ double q2_12380 = 0.0;
for (; ({ double t12694 = q2_12380; less(Value(t12694), get(G.STOP_674, NM(875), SITE(8144)), 0); }); (q2_12380 = (q2_12380 + 1.0))) {
{
Value X_12381 = ({ const Value t12695[] = {i_12335, Value(q2_12380)}; call(G.dockAt_680, undefined, t12695, uint32_t(2)); });
for (Walk t12696(listed({listed({Value(14.6), Value(14.75)}), listed({Value(17.05), Value(17.2)})})); t12696.next();) { const Value t12697 = listOf(t12696.now()); Value za_12382 = element(t12697, 0.0); Value zb_12383 = element(t12697, 1.0);
(void)({ double t12698 = (num(X_12381) - 2.7); f803(Value(t12698), add(X_12381, Value(2.7)), za_12382, zb_12383, mark_12355, Value(0.55), X02_12343, X12_12344, c2_12336, PX_12341, PY_12342, world_12337, css12_12338); });
}
}
} }
return undefined;
}
Value w796(const Call& c) { (void)c;  return Value(f796(c[0], c[1])); }
// function 31753
Value w954(const Call& c) { (void)c;   const Value c2_12969 = c.fn->held_()[0];   
return ({ const Value t14611 = c2_12969; ({ const Value t14612[] = {Value(function(w955, "", 1, {}, 2))}; invoke(t14611, NM(304), SITE(9288), t14612, uint32_t(1)); }); });
}
// function 32116
Value w1010(const Call& c) { (void)c;   const Value S37_13092 = c.fn->held_()[0];  Value i_13097 = c[0]; 
return ({ const Value t15404 = S37_13092; ({ const Value t15405[] = {TX(928), add(get(S37_13092, NM(7), SITE(9847)), Value(0.9)), Value(({ Value t15406 = get(S37_13092, NM(108), SITE(9848)); (num(t15406) - (0.02 * num(i_13097))); })), made(SHAPE(205), {Value((num(i_13097) * 0.36)), TX(1033)})}; invoke(t15404, NM(927), SITE(9849), t15405, uint32_t(4)); }); });
}
// function 32260
Value w1036(const Call& c) { (void)c;   const Value S37_13147 = c.fn->held_()[0];  Value d_13151 = c[0]; Value i_13152 = c[1]; 
return ({ const Value t15686 = d_13151; ({ const Value t15687[] = {Value(({ double t15688 = (num(get(S37_13147, NM(7), SITE(10042))) - 2.0); (t15688 + (num(i_13152) * 0.42)); })), get(d_13151, NM(108), SITE(10043)), made(SHAPE(181), {Value(0.8)})}; invoke(t15686, NM(918), SITE(10044), t15687, uint32_t(3)); }); });
}
// function 32291
static Sleeper g1043(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13159 = c[0]; 
Value a2_13160 = ({ const Value t15746 = S37_13159; ({ const Value t15747[] = {TX(671), ({ const Value t15748 = S37_13159; ({ const Value t15749[] = {TX(12), TX(9)}; invoke(t15748, NM(919), SITE(10088), t15749, uint32_t(2)); }); })}; invoke(t15746, NM(920), SITE(10089), t15747, uint32_t(2)); }); });
(void)({ const Value t15750 = TX(1042); set(a2_13160, NM(57), t15750, SITE(10090)); t15750; });
(void)({ const Value t15752 = ({ const Value t15751 = TX(919); set(a2_13160, NM(113), t15751, SITE(10091)); t15751; }); set(a2_13160, NM(458), t15752, SITE(10092)); t15752; });
(void)(co_await Each{({ const Value t15753 = a2_13160; ({ const Value t15754[] = {get(S37_13159, NM(7), SITE(10093)), get(S37_13159, NM(108), SITE(10094)), made(SHAPE(186), {Value(true), Value(0.8)})}; invoke(t15753, NM(918), SITE(10095), t15754, uint32_t(3)); }); })});
Value b_13161 = ({ const Value t15755 = S37_13159; ({ const Value t15756[] = {TX(684)}; invoke(t15755, NM(920), SITE(10096), t15756, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t15757 = b_13161; ({ const Value t15758[] = {add(get(S37_13159, NM(7), SITE(10097)), Value(1.0)), get(S37_13159, NM(108), SITE(10098))}; invoke(t15757, NM(918), SITE(10099), t15758, uint32_t(2)); }); })});
(void)({ const double t15759 = 1.0; set(a2_13160, NM(114), Value(t15759), SITE(10100)); t15759; });
(void)({ const double t15760 = (-1.0); set(b_13161, NM(114), Value(t15760), SITE(10101)); t15760; });
(void)(co_await Each{({ const Value t15761 = b_13161; ({ const Value t15762[] = {TX(470), Value(2.0)}; invoke(t15761, NM(922), SITE(10102), t15762, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15763 = b_13161; ({ const Value t15764[] = {TX(988), Value(3.0)}; invoke(t15763, NM(922), SITE(10103), t15764, uint32_t(2)); }); })});
(void)({ const Value t15765 = S37_13159; ({ const Value t15766[] = {TX(951), Value((-24.0)), b_13161}; invoke(t15765, NM(902), SITE(10104), t15766, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t15767 = b_13161; ({ const Value t15768[] = {TX(919), Value(1.5), made(SHAPE(104), {TX(1043)})}; invoke(t15767, NM(922), SITE(10105), t15768, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t15769 = S37_13159; ({ const Value t15770[] = {({ const Value t15771 = a2_13160; ({ const Value t15772[] = {TX(1025), Value(2.0), made(SHAPE(104), {({ 0.0; undefined; })})}; invoke(t15771, NM(922), SITE(10106), t15772, uint32_t(3)); }); }), ({ const Value t15773 = b_13161; ({ const Value t15774[] = {TX(1025), Value(2.0)}; invoke(t15773, NM(922), SITE(10107), t15774, uint32_t(2)); }); })}; invoke(t15769, NM(270), SITE(10108), t15770, uint32_t(2)); }); })});
(void)({ const Value t15775 = S37_13159; ({ const Value t15776[] = {({ const Value t15777 = b_13161; invoke(t15777, NM(924), SITE(10109), nullptr, uint32_t(0)); })}; invoke(t15775, NM(317), SITE(10110), t15776, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t15778 = a2_13160; ({ const Value t15779[] = {Value(0.0), made(SHAPE(186), {Value(true), Value(0.8)})}; invoke(t15778, NM(924), SITE(10111), t15779, uint32_t(2)); }); })});
co_return undefined;
}
Value w1043(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1043(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32394
Value w1060(const Call& c) { (void)c;     Value a2_13195 = c[0]; 
return ({ const Value t15998 = ({ 0.0; undefined; }); set(a2_13195, NM(57), t15998, SITE(10264)); t15998; });
}
// function 32427
static Sleeper g1068(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13207 = c[0]; 
Value a2_13208 = ({ const Value t16055 = S37_13207; ({ const Value t16056[] = {TX(718), TX(12)}; invoke(t16055, NM(920), SITE(10298), t16056, uint32_t(2)); }); }); Value b_13209 = ({ const Value t16057 = S37_13207; ({ const Value t16058[] = {TX(912), TX(9)}; invoke(t16057, NM(920), SITE(10299), t16058, uint32_t(2)); }); }); Value t_13210 = ({ const Value t16059 = S37_13207; ({ const Value t16060[] = {TX(1044), add(get(S37_13207, NM(7), SITE(10300)), Value(0.5)), add(get(S37_13207, NM(108), SITE(10301)), Value(0.03)), made(SHAPE(189), {TX(382)})}; invoke(t16059, NM(927), SITE(10302), t16060, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t16061 = S37_13207; ({ const Value t16062[] = {({ const Value t16063 = a2_13208; ({ const Value t16064[] = {Value((num(get(S37_13207, NM(7), SITE(10303))) - 0.1)), get(S37_13207, NM(108), SITE(10304))}; invoke(t16063, NM(918), SITE(10305), t16064, uint32_t(2)); }); }), ({ const Value t16065 = b_13209; ({ const Value t16066[] = {add(get(S37_13207, NM(7), SITE(10306)), Value(0.5)), get(S37_13207, NM(108), SITE(10307))}; invoke(t16065, NM(918), SITE(10308), t16066, uint32_t(2)); }); })}; invoke(t16061, NM(270), SITE(10309), t16062, uint32_t(2)); }); })});
(void)({ const double t16067 = (-1.0); set(b_13209, NM(114), Value(t16067), SITE(10310)); t16067; });
(void)({ const Value t16069 = ({ const Value t16068 = TX(866); set(b_13209, NM(113), t16068, SITE(10311)); t16068; }); set(b_13209, NM(458), t16069, SITE(10312)); t16069; });
(void)({ const double t16070 = 1.0; set(a2_13208, NM(114), Value(t16070), SITE(10313)); t16070; });
{ double i_13211 = 0.0;
for (; (i_13211 < 4.0); (i_13211 = (i_13211 + 1.0))) {
{
(void)(co_await Each{({ const Value t16072 = S37_13207; ({ const Value t16073[] = {({ const Value t16074 = a2_13208; ({ const Value t16075[] = {TX(789), Value(5.0), made(SHAPE(104), {TX(781)})}; invoke(t16074, NM(922), SITE(10314), t16075, uint32_t(3)); }); }), ({ const Value t16076 = b_13209; ({ const Value t16077[] = {({ const Value t16078 = S37_13207; ({ const Value t16079[] = {TX(866), TX(1010)}; invoke(t16078, NM(919), SITE(10315), t16079, uint32_t(2)); }); }), Value(5.0), made(SHAPE(104), {TX(693)})}; invoke(t16076, NM(922), SITE(10316), t16077, uint32_t(3)); }); })}; invoke(t16072, NM(270), SITE(10317), t16073, uint32_t(2)); }); })});
}
} }
(void)({ const double t16080 = 0.0; set(b_13209, NM(458), Value(t16080), SITE(10318)); t16080; });
(void)({ const Value t16081 = S37_13207; ({ const Value t16082[] = {TX(951), Value((-24.0)), b_13209}; invoke(t16081, NM(902), SITE(10319), t16082, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t16083 = S37_13207; ({ const Value t16084[] = {({ const Value t16085 = a2_13208; ({ const Value t16086[] = {TX(816), Value(2.0)}; invoke(t16085, NM(922), SITE(10320), t16086, uint32_t(2)); }); }), ({ const Value t16087 = b_13209; ({ const Value t16088[] = {TX(180), Value(1.0)}; invoke(t16087, NM(922), SITE(10321), t16088, uint32_t(2)); }); })}; invoke(t16083, NM(270), SITE(10322), t16084, uint32_t(2)); }); })});
(void)({ const bool t16089 = true; set(t_13210, NM(928), Value(t16089), SITE(10323)); t16089; });
(void)(co_await Each{({ const Value t16090 = S37_13207; ({ const Value t16091[] = {({ const Value t16092 = a2_13208; ({ const Value t16093[] = {Value((-1.0))}; invoke(t16092, NM(924), SITE(10324), t16093, uint32_t(1)); }); }), ({ const Value t16094 = b_13209; ({ const Value t16095[] = {Value(1.0)}; invoke(t16094, NM(924), SITE(10325), t16095, uint32_t(1)); }); })}; invoke(t16090, NM(270), SITE(10326), t16091, uint32_t(2)); }); })});
co_return undefined;
}
Value w1068(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1068(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32742
Value w1116(const Call& c) { (void)c;     Value b_13314 = c[0]; 
return ({ const Value t16821 = b_13314; ({ const Value t16822[] = {TX(731), Value(2.5)}; invoke(t16821, NM(922), SITE(10758), t16822, uint32_t(2)); }); });
}
// function 33243
static Sleeper g1176(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value a2_13448 = c.fn->held_()[0]; const Value c2_13452 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t17855 = a2_13448; ({ const Value t17856[] = {Value((num(get(c2_13452, NM(7), SITE(11491))) - 0.6)), get(c2_13452, NM(84), SITE(11492))}; invoke(t17855, NM(918), SITE(11493), t17856, uint32_t(2)); }); })});
(void)({ const bool t17857 = true; set(a2_13448, NM(928), Value(t17857), SITE(11494)); t17857; });
co_return undefined;
}
Value w1176(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1176(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34478
Value w1308(const Call& c) { (void)c;   const Value S37_13791 = c.fn->held_()[0];  Value __13795 = c[0]; Value i_13796 = c[1]; 
Value a2_13797 = ({ const Value t20421 = S37_13791; ({ const Value t20422[] = {({ const Value t20423 = S37_13791; ({ const Value t20424[] = {TX(39), TX(671), TX(886), TX(672)}; invoke(t20423, NM(919), SITE(13210), t20424, uint32_t(4)); }); }), TX(12)}; invoke(t20421, NM(920), SITE(13211), t20422, uint32_t(2)); }); });
(void)({ const Value t20425 = a2_13797; const Value t20427 = get(t20425, NM(7), SITE(13212)); const double t20428 = (num(t20427) - (num(i_13796) * 0.8)); set(t20425, NM(7), Value(t20428), SITE(13213)); t20428; });
(void)({ const Value t20429 = TX(1234); set(a2_13797, NM(130), t20429, SITE(13214)); t20429; });
(void)({ const double t20431 = ({ double t20430 = (num(get(S37_13791, NM(7), SITE(13215))) - 1.8); (t20430 + (num(i_13796) * 0.85)); }); set(a2_13797, NM(504), Value(t20431), SITE(13216)); t20431; });
return a2_13797;
}
// function 34502
Value w1313(const Call& c) { (void)c;     Value a2_13803 = c[0]; 
return ({ const Value t20441 = a2_13803; ({ const Value t20442[] = {Value((-1.0))}; invoke(t20441, NM(924), SITE(13226), t20442, uint32_t(1)); }); });
}
// function 34673
static Sleeper g1332(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13876 = c[0]; 
Value o_13877 = ({ const Value t20792 = S37_13876; ({ const Value t20793[] = {({ const Value t20794 = S37_13876; ({ const Value t20795[] = {TX(671), TX(721), TX(886)}; invoke(t20794, NM(919), SITE(13449), t20795, uint32_t(3)); }); }), TX(12)}; invoke(t20792, NM(920), SITE(13450), t20793, uint32_t(2)); }); }); Value c2_13878 = ({ const Value t20796 = S37_13876; ({ const Value t20797[] = {TX(910), o_13877}; invoke(t20796, NM(921), SITE(13451), t20797, uint32_t(2)); }); });
(void)({ const Value t20798 = ({ 0.0; undefined; }); set(o_13877, NM(57), t20798, SITE(13452)); t20798; });
(void)(co_await Each{({ const Value t20799 = o_13877; ({ const Value t20800[] = {get(S37_13876, NM(7), SITE(13453)), get(S37_13876, NM(108), SITE(13454)), G.slow2_1121}; invoke(t20799, NM(918), SITE(13455), t20800, uint32_t(3)); }); })});
(void)({ const bool t20801 = true; set(c2_13878, NM(923), Value(t20801), SITE(13456)); t20801; });
(void)({ const Value t20802 = TX(1270); set(c2_13878, NM(946), t20802, SITE(13457)); t20802; });
(void)(co_await Each{({ const Value t20803 = o_13877; ({ const Value t20804[] = {TX(60), Value(4.0)}; invoke(t20803, NM(922), SITE(13458), t20804, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20805 = o_13877; ({ const Value t20806[] = {TX(58), Value(3.0), made(SHAPE(183), {Value((-1.0))})}; invoke(t20805, NM(922), SITE(13459), t20806, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t20807 = o_13877; ({ const Value t20808[] = {TX(762), Value(4.0), made(SHAPE(183), {Value((-1.0))})}; invoke(t20807, NM(922), SITE(13460), t20808, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t20809 = o_13877; ({ const Value t20810[] = {TX(59), ({ const Value t20811 = S37_13876; ({ const Value t20812[] = {Value(6.0), Value(12.0)}; invoke(t20811, NM(115), SITE(13461), t20812, uint32_t(2)); }); }), made(SHAPE(104), {TX(59)})}; invoke(t20809, NM(922), SITE(13462), t20810, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t20813 = o_13877; ({ const Value t20814[] = {TX(789), Value(2.4), made(SHAPE(183), {Value((-1.0))})}; invoke(t20813, NM(922), SITE(13463), t20814, uint32_t(3)); }); })});
(void)({ const Value t20815 = TX(910); set(c2_13878, NM(946), t20815, SITE(13464)); t20815; });
(void)({ const bool t20816 = false; set(c2_13878, NM(923), Value(t20816), SITE(13465)); t20816; });
(void)(co_await Each{({ const Value t20817 = o_13877; ({ const Value t20818[] = {Value(1.0), G.slow2_1121}; invoke(t20817, NM(924), SITE(13466), t20818, uint32_t(2)); }); })});
co_return undefined;
}
Value w1332(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1332(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34828
static Sleeper g1348(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13924 = c[0]; 
Value a2_13925 = ({ const Value t21134 = S37_13924; ({ const Value t21135[] = {({ const Value t21136 = S37_13924; ({ const Value t21137[] = {TX(721), TX(39), TX(672), TX(944)}; invoke(t21136, NM(919), SITE(13656), t21137, uint32_t(4)); }); }), TX(12)}; invoke(t21134, NM(920), SITE(13657), t21135, uint32_t(2)); }); }); Value b_13926 = ({ const Value t21138 = S37_13924; ({ const Value t21139[] = {({ const Value t21140 = S37_13924; ({ const Value t21141[] = {TX(886), TX(672)}; invoke(t21140, NM(919), SITE(13658), t21141, uint32_t(2)); }); }), TX(12)}; invoke(t21138, NM(920), SITE(13659), t21139, uint32_t(2)); }); });
(void)({ const Value t21143 = ({ const Value t21142 = ({ 0.0; undefined; }); set(b_13926, NM(57), t21142, SITE(13660)); t21142; }); set(a2_13925, NM(57), t21143, SITE(13661)); t21143; });
(void)({ const Value t21144 = b_13926; const Value t21146 = get(t21144, NM(7), SITE(13662)); const double t21147 = (num(t21146) - 1.0); set(t21144, NM(7), Value(t21147), SITE(13663)); t21147; });
(void)({ const Value t21148 = S37_13924; ({ const Value t21149[] = {({ const Value t21150 = b_13926; ({ const Value t21151[] = {Value((G.SCOPE_1089 + 1.7)), Value(26.8), G.slow2_1121}; invoke(t21150, NM(918), SITE(13664), t21151, uint32_t(3)); }); })}; invoke(t21148, NM(317), SITE(13665), t21149, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t21152 = a2_13925; ({ const Value t21153[] = {Value((G.SCOPE_1089 - 0.55)), Value(27.35), G.slow2_1121}; invoke(t21152, NM(918), SITE(13666), t21153, uint32_t(3)); }); })});
(void)({ const double t21154 = 1.0; set(a2_13925, NM(114), Value(t21154), SITE(13667)); t21154; });
(void)(co_await Each{({ const Value t21155 = a2_13925; ({ const Value t21156[] = {TX(960), ({ const Value t21157 = S37_13924; ({ const Value t21158[] = {Value(9.0), Value(16.0)}; invoke(t21157, NM(115), SITE(13668), t21158, uint32_t(2)); }); })}; invoke(t21155, NM(922), SITE(13669), t21156, uint32_t(2)); }); })});
(void)({ const double t21159 = (-1.0); set(b_13926, NM(114), Value(t21159), SITE(13670)); t21159; });
(void)(co_await Each{({ const Value t21160 = S37_13924; ({ const Value t21161[] = {({ const Value t21162 = a2_13925; ({ const Value t21163[] = {TX(470), Value(2.6)}; invoke(t21162, NM(922), SITE(13671), t21163, uint32_t(2)); }); }), ({ const Value t21164 = b_13926; ({ const Value t21165[] = {TX(682), Value(2.6)}; invoke(t21164, NM(922), SITE(13672), t21165, uint32_t(2)); }); })}; invoke(t21160, NM(270), SITE(13673), t21161, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21166 = a2_13925; ({ const Value t21167[] = {Value((G.SCOPE_1089 + 0.9)), Value(26.4), G.slow2_1121}; invoke(t21166, NM(918), SITE(13674), t21167, uint32_t(3)); }); })});
(void)({ const Value t21168 = S37_13924; ({ const Value t21169[] = {({ const Value t21170 = a2_13925; ({ const Value t21171[] = {Value((G.SCOPE_1089 + 2.2)), Value(26.6), G.slow2_1121}; invoke(t21170, NM(918), SITE(13675), t21171, uint32_t(3)); }); })}; invoke(t21168, NM(317), SITE(13676), t21169, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t21172 = b_13926; ({ const Value t21173[] = {Value((G.SCOPE_1089 - 0.55)), Value(27.3), G.slow2_1121}; invoke(t21172, NM(918), SITE(13677), t21173, uint32_t(3)); }); })});
(void)({ const double t21174 = 1.0; set(b_13926, NM(114), Value(t21174), SITE(13678)); t21174; });
(void)({ const double t21175 = 1.0; set(a2_13925, NM(114), Value(t21175), SITE(13679)); t21175; });
(void)(co_await Each{({ const Value t21176 = S37_13924; ({ const Value t21177[] = {({ const Value t21178 = b_13926; ({ const Value t21179[] = {TX(960), ({ const Value t21180 = S37_13924; ({ const Value t21181[] = {Value(7.0), Value(12.0)}; invoke(t21180, NM(115), SITE(13680), t21181, uint32_t(2)); }); })}; invoke(t21178, NM(922), SITE(13681), t21179, uint32_t(2)); }); }), ({ const Value t21182 = a2_13925; ({ const Value t21183[] = {TX(60), Value(8.0)}; invoke(t21182, NM(922), SITE(13682), t21183, uint32_t(2)); }); })}; invoke(t21176, NM(270), SITE(13683), t21177, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21184 = S37_13924; ({ const Value t21185[] = {({ const Value t21186 = a2_13925; ({ const Value t21187[] = {Value((G.SCOPE_1089 + 4.8)), Value(26.4), G.slow2_1121}; invoke(t21186, NM(918), SITE(13684), t21187, uint32_t(3)); }); }), ({ const Value t21188 = b_13926; ({ const Value t21189[] = {Value((G.SCOPE_1089 + 3.9)), Value(26.5), G.slow2_1121}; invoke(t21188, NM(918), SITE(13685), t21189, uint32_t(3)); }); })}; invoke(t21184, NM(270), SITE(13686), t21185, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21190[] = {S37_13924, a2_13925, b_13926, ({ const Value t21191 = S37_13924; ({ const Value t21192[] = {Value(8.0), Value(14.0)}; invoke(t21191, NM(115), SITE(13687), t21192, uint32_t(2)); }); })}; call(G.chat_6079, undefined, t21190, uint32_t(4)); })});
(void)(co_await Each{({ const Value t21193 = S37_13924; ({ const Value t21194[] = {({ const Value t21195 = a2_13925; ({ const Value t21196[] = {TX(682), Value(3.0), made(SHAPE(183), {Value(1.0)})}; invoke(t21195, NM(922), SITE(13688), t21196, uint32_t(3)); }); }), ({ const Value t21197 = b_13926; ({ const Value t21198[] = {TX(470), Value(3.0), made(SHAPE(183), {Value(1.0)})}; invoke(t21197, NM(922), SITE(13689), t21198, uint32_t(3)); }); })}; invoke(t21193, NM(270), SITE(13690), t21194, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21199 = S37_13924; ({ const Value t21200[] = {({ const Value t21201 = a2_13925; ({ const Value t21202[] = {Value(1.0), G.slow2_1121}; invoke(t21201, NM(924), SITE(13691), t21202, uint32_t(2)); }); }), ({ const Value t21203 = b_13926; ({ const Value t21204[] = {Value(1.0), G.slow2_1121}; invoke(t21203, NM(924), SITE(13692), t21204, uint32_t(2)); }); })}; invoke(t21199, NM(270), SITE(13693), t21200, uint32_t(2)); }); })});
co_return undefined;
}
Value w1348(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1348(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36436
Value w1398(const Call& c) { (void)c;     Value a2_14119 = c[0]; 
return Value(({ const double t22383 = (-1.0); set(a2_14119, NM(114), Value(t22383), SITE(14457)); t22383; }));
}
// function 36445
Value w1404(const Call& c) { (void)c;   const Value S37_14124 = c.fn->held_()[0];  Value a2_14131 = c[0]; Value i_14132 = c[1]; 
return listed({a2_14131, ({ Value t22433 = ({ Value t22432 = add(get(S37_14124, NM(7), SITE(14483)), Value(0.4)); add(t22432, ({ const Value t22430 = S37_14124; ({ const Value t22431[] = {Value(0.0), Value(2.4)}; invoke(t22430, NM(115), SITE(14484), t22431, uint32_t(2)); }); })); }); add(t22433, Value((num(i_14132) * 0.1))); })});
}
// function 36500
Value w1414(const Call& c) { (void)c;     Value a2_14151 = c[0]; 
return ({ const Value t22550 = a2_14151; ({ const Value t22551[] = {TX(60), Value(5.0)}; invoke(t22550, NM(922), SITE(14560), t22551, uint32_t(2)); }); });
}
// function 39580
Value w1514(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_14495 = c.fn->held_()[0]; const Value C5_14504 = c.fn->held_()[1]; const Value q2_14501 = c.fn->held_()[2]; const Value o_14500 = c.fn->held_()[3];   
(void)({ const Value t23981 = c2_14495; invoke(t23981, NM(31), SITE(15721), nullptr, uint32_t(0)); });
(void)({ const Value t23982 = c2_14495; invoke(t23982, NM(159), SITE(15722), nullptr, uint32_t(0)); });
(void)({ const Value t23983 = get(C5_14504, NM(276), SITE(15723)); set(c2_14495, NM(158), t23983, SITE(15724)); t23983; });
double L3_14606 = ({ Value t23984 = get(q2_14501, NM(1001), SITE(15725)); (num(t23984) - num(element(get(q2_14501, NM(221), SITE(15726)), 1.0))); }); Value e_14607 = ({ const bool t23985 = less(get(o_14500, NM(761), SITE(15727)), Value(0.5), 1); !t23985 ? Value(t23985) : get(q2_14501, NM(344), SITE(15728)); }); const Value t23986 = listOf((truthy(e_14607) ? listed({Value(0.32), Value(((-num(element(get(q2_14501, NM(221), SITE(15729)), 1.0))) + 0.1))}) : listed({Value((truthy(get(q2_14501, NM(344), SITE(15730))) ? 0.14 : 0.16)), Value((truthy(get(q2_14501, NM(344), SITE(15731))) ? (L3_14606 * 0.88) : (L3_14606 * 0.96)))}))); Value hx7_14608 = element(t23986, 0.0); Value hy2_14609 = element(t23986, 1.0);
(void)({ const Value t23987 = get(C5_14504, NM(276), SITE(15732)); set(c2_14495, NM(25), t23987, SITE(15733)); t23987; });
(void)({ const Value t23988 = c2_14495; ({ const Value t23989[] = {add(hx7_14608, Value(0.04)), hy2_14609, Value((truthy(get(q2_14501, NM(344), SITE(15734))) ? 0.07 : 0.1)), Value((truthy(get(q2_14501, NM(344), SITE(15735))) ? 0.045 : 0.07)), Value(0.0), Value(0.0), Value(G.TAU21_1196)}; invoke(t23988, NM(160), SITE(15736), t23989, uint32_t(7)); }); });
(void)({ const Value t23990 = c2_14495; invoke(t23990, NM(161), SITE(15737), nullptr, uint32_t(0)); });
(void)({ const Value t23991 = c2_14495; invoke(t23991, NM(159), SITE(15738), nullptr, uint32_t(0)); });
if (truthy(get(q2_14501, NM(344), SITE(15739)))) {
{
(void)({ const Value t23992 = c2_14495; ({ const Value t23993[] = {add(hx7_14608, Value(0.08)), add(hy2_14609, Value(0.03))}; invoke(t23992, NM(166), SITE(15740), t23993, uint32_t(2)); }); });
(void)({ const Value t23994 = c2_14495; ({ const Value t23995[] = {add(hx7_14608, Value(0.2)), Value((num(hy2_14609) - 0.06))}; invoke(t23994, NM(165), SITE(15741), t23995, uint32_t(2)); }); });
(void)({ const Value t23996 = c2_14495; ({ const Value t23997[] = {add(hx7_14608, Value(0.08)), Value((num(hy2_14609) - 0.04))}; invoke(t23996, NM(165), SITE(15742), t23997, uint32_t(2)); }); });
(void)({ const Value t23998 = get(C5_14504, NM(217), SITE(15743)); set(c2_14495, NM(25), t23998, SITE(15744)); t23998; });
}
} else {
{
(void)({ const Value t23999 = c2_14495; ({ const Value t24000[] = {add(hx7_14608, Value(0.1)), add(hy2_14609, Value(0.03))}; invoke(t23999, NM(166), SITE(15745), t24000, uint32_t(2)); }); });
(void)({ const Value t24001 = c2_14495; ({ const Value t24002[] = {add(hx7_14608, Value(0.27)), Value((num(hy2_14609) - 0.01))}; invoke(t24001, NM(165), SITE(15746), t24002, uint32_t(2)); }); });
(void)({ const Value t24003 = c2_14495; ({ const Value t24004[] = {add(hx7_14608, Value(0.1)), Value((num(hy2_14609) - 0.05))}; invoke(t24003, NM(165), SITE(15747), t24004, uint32_t(2)); }); });
(void)({ const Value t24005 = get(C5_14504, NM(1008), SITE(15748)); set(c2_14495, NM(25), t24005, SITE(15749)); t24005; });
}
}
(void)({ const Value t24006 = c2_14495; invoke(t24006, NM(161), SITE(15750), nullptr, uint32_t(0)); });
(void)({ const Value t24007 = c2_14495; invoke(t24007, NM(38), SITE(15751), nullptr, uint32_t(0)); });
return undefined;
}
// function 44246
Value w1578(const Call& c) { (void)c;     Value q2_15239 = c[0]; 
return get(q2_15239, NM(128), SITE(16656));
}
// go4 44339
Value f1589(Value P14_15338, Value Q2_15339, double d2_15340) { 
double l_15341 = ({ const double t25475 = ({ double t25474 = ({ Value t25472 = element(Q2_15339, 0.0); (num(t25472) - num(element(P14_15338, 0.0))); }); Jhypot(t25474, ({ Value t25473 = element(Q2_15339, 1.0); (num(t25473) - num(element(P14_15338, 1.0))); })); }); truthy(t25475) ? t25475 : 1.0; }); double m3_15342 = (Jmin(d2_15340, (l_15341 * 0.4)) / l_15341);
return listed({({ Value t25477 = element(P14_15338, 0.0); add(t25477, Value((({ Value t25476 = element(Q2_15339, 0.0); (num(t25476) - num(element(P14_15338, 0.0))); }) * m3_15342))); }), ({ Value t25479 = element(P14_15338, 1.0); add(t25479, Value((({ Value t25478 = element(Q2_15339, 1.0); (num(t25478) - num(element(P14_15338, 1.0))); }) * m3_15342))); })});
}
// heaps 46771
Value w1701(const Call& c) { Globals& G = *now_; (void)c;     Value W8_16009 = c[0]; Value o_16010 = c[1]; Value seed2_16011 = c[2]; Value ph_16012 = c[3]; const Value t27553 = c[4]; needObject(t27553); Value t27554 = get(t27553, NM(188), SITE(18259)); if (t27554.undef()) t27554 = Value(0.06); Value foot8_16013 = t27554; Value t27555 = get(t27553, NM(637), SITE(18260)); if (t27555.undef()) t27555 = Value(1.0); Value flat10_16014 = t27555; Value t27556 = get(t27553, NM(65), SITE(18261)); if (t27556.undef()) t27556 = Value(0.5); Value rough_16015 = t27556; Value t27557 = get(t27553, NM(857), SITE(18262)); if (t27557.undef()) t27557 = Value(0.3); Value soft9_16016 = t27557; Value t27558 = get(t27553, NM(832), SITE(18263)); if (t27558.undef()) t27558 = Value(2.2); Value fine_16017 = t27558; Value t27559 = get(t27553, NM(1128), SITE(18264)); if (t27559.undef()) t27559 = Value(0.1); Value wisp_16018 = t27559; Value t27560 = get(t27553, NM(203), SITE(18265)); if (t27560.undef()) t27560 = Value(0.55); Value dark5_16019 = t27560; Value t27561 = get(t27553, NM(428), SITE(18266)); if (t27561.undef()) t27561 = Value(1.0); Value high4_16020 = t27561; Value t27562 = get(t27553, NM(1129), SITE(18267)); if (t27562.undef()) t27562 = Value(0.3); Value melt_16021 = t27562; Value t27563 = get(t27553, NM(1130), SITE(18268)); if (t27563.undef()) t27563 = Value(0.1); Value fray_16022 = t27563; Value t27564 = get(t27553, NM(1080), SITE(18269)); if (t27564.undef()) t27564 = Value(1.0); Value bump3_16023 = t27564; Value t27565 = get(t27553, NM(1131), SITE(18270)); if (t27565.undef()) t27565 = Value(0.05); Value knit_16024 = t27565; 
Value ox_16025 = ({ const Value t27566[] = {seed2_16011, Value(1.0)}; call(G.hash_226, undefined, t27566, uint32_t(2)); }); Value oy_16026 = ({ Value t27568 = ({ const Value t27567[] = {seed2_16011, Value(2.0)}; call(G.hash_226, undefined, t27567, uint32_t(2)); }); add(t27568, Value((num(ph_16012) * 0.012))); }); Value near13_16027 = Value(array());
Box* row7_16028 = box(Value((-1.0)));
return Value(function(w1702, "", 2, {Value(reinterpret_cast<uint64_t>(row7_16028), 0), near13_16027, o_16010, flat10_16014, ox_16025, oy_16026, knit_16024, melt_16021, foot8_16013, fine_16017, rough_16015, wisp_16018, fray_16022, soft9_16016, bump3_16023, dark5_16019, high4_16020}, 2));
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
// retire 47434
Value f1714(Value can5_16321, Value g_16322) { Globals& G = *now_; 
if (truthy(({ const Value t27984 = can5_16321; !truthy(t27984) ? t27984 : get(can5_16321, NM(27), SITE(18321)); }))) {
{
Value q2_16323 = made(SHAPE(312), {can5_16321, g_16322, call(G.now2_1399, undefined, nullptr, uint32_t(0))});
(void)({ const Value t27985 = G.old_1397; ({ const Value t27986[] = {q2_16323}; invoke(t27985, NM(2), SITE(18322), t27986, uint32_t(1)); }); });
(void)(G.held2_1398 = ({ Value t27988 = G.held2_1398; add(t27988, ({ const Value t27987[] = {q2_16323}; call(G.size_1400, undefined, t27987, uint32_t(1)); })); }));
}
}
return undefined;
}
// kAt 52966
Value f1845(Value X_17566, Value parts4_17543) { 
return get(({ const Value t30423 = ({ const Value t30421 = parts4_17543; ({ const Value t30422[] = {Value(function(w1846, "", 1, {X_17566}, 2))}; invoke(t30421, NM(355), SITE(19792), t30422, uint32_t(1)); }); }); truthy(t30423) ? t30423 : element(parts4_17543, 0.0); }), NM(135), SITE(19793));
}
// to 53168
Value f1877(Value X_17788, Value i_17789, Value M7_17734, Value bare6_17747, Value on13_17776, Value Q2_17733, Box* pen7_17784, Value z_17772, Value PX_17722, Value PY_17723, Value H6_17739, Value c2_17721, Box* any2_17781) { 
if (truthy(({ const Value t30746 = ({ const bool t30743 = (less(i_17789, Value(0.0), 0) || less(i_17789, M7_17734, 1)); t30743 ? Value(t30743) : element(bare6_17747, i_17789); }); truthy(t30746) ? t30746 : ({ const Value t30745 = on13_17776; !truthy(t30745) ? t30745 : Value(!truthy(({ const Value t30744[] = {element(Q2_17733, i_17789), i_17789}; call(on13_17776, undefined, t30744, uint32_t(2)); }))); }); }))) {
{
(void)(pen7_17784->v = Value(false));
return undefined;
}
}
Value Z6_17790 = (equal(Value(kindOf(z_17772)), TX(1754)) ? z_17772 : ({ const Value t30747[] = {i_17789}; call(z_17772, undefined, t30747, uint32_t(1)); })); Value x_17791 = ({ const Value t30748[] = {X_17788, Z6_17790}; call(PX_17722, undefined, t30748, uint32_t(2)); }); Value y_17792 = ({ const Value t30749[] = {({ const Value t30750[] = {X_17788}; call(H6_17739, undefined, t30750, uint32_t(1)); }), Z6_17790}; call(PY_17723, undefined, t30749, uint32_t(2)); });
if (truthy(pen7_17784->v)) { (void)({ const Value t30751 = c2_17721; ({ const Value t30752[] = {x_17791, y_17792}; invoke(t30751, NM(165), SITE(19999), t30752, uint32_t(2)); }); });
 } else { (void)({ const Value t30753 = c2_17721; ({ const Value t30754[] = {x_17791, y_17792}; invoke(t30753, NM(166), SITE(20000), t30754, uint32_t(2)); }); });
 }
(void)(pen7_17784->v = (any2_17781->v = Value(true)));
return undefined;
}
// one8 53354
Value f1926(Value X02_17944, Value X12_17945, Value z0_17946, Value z1_17947, Value c2_17935, Value PX_17936, Value PY_17937, Value H6_17942) { 
(void)({ const Value t30918 = c2_17935; ({ const Value t30919[] = {({ const Value t30920[] = {X02_17944, z0_17946}; call(PX_17936, undefined, t30920, uint32_t(2)); }), ({ const Value t30921[] = {({ const Value t30922[] = {X02_17944}; call(H6_17942, undefined, t30922, uint32_t(1)); }), z0_17946}; call(PY_17937, undefined, t30921, uint32_t(2)); })}; invoke(t30918, NM(166), SITE(20132), t30919, uint32_t(2)); }); });
(void)({ const Value t30923 = c2_17935; ({ const Value t30924[] = {({ const Value t30925[] = {X12_17945, z0_17946}; call(PX_17936, undefined, t30925, uint32_t(2)); }), ({ const Value t30926[] = {({ const Value t30927[] = {X12_17945}; call(H6_17942, undefined, t30927, uint32_t(1)); }), z0_17946}; call(PY_17937, undefined, t30926, uint32_t(2)); })}; invoke(t30923, NM(165), SITE(20133), t30924, uint32_t(2)); }); });
(void)({ const Value t30928 = c2_17935; ({ const Value t30929[] = {({ const Value t30930[] = {X12_17945, z1_17947}; call(PX_17936, undefined, t30930, uint32_t(2)); }), ({ const Value t30931[] = {({ const Value t30932[] = {X12_17945}; call(H6_17942, undefined, t30932, uint32_t(1)); }), z1_17947}; call(PY_17937, undefined, t30931, uint32_t(2)); })}; invoke(t30928, NM(165), SITE(20134), t30929, uint32_t(2)); }); });
(void)({ const Value t30933 = c2_17935; ({ const Value t30934[] = {({ const Value t30935[] = {X02_17944, z1_17947}; call(PX_17936, undefined, t30935, uint32_t(2)); }), ({ const Value t30936[] = {({ const Value t30937[] = {X02_17944}; call(H6_17942, undefined, t30937, uint32_t(1)); }), z1_17947}; call(PY_17937, undefined, t30936, uint32_t(2)); })}; invoke(t30933, NM(165), SITE(20135), t30934, uint32_t(2)); }); });
(void)({ const Value t30938 = c2_17935; invoke(t30938, NM(164), SITE(20136), nullptr, uint32_t(0)); });
return undefined;
}
// sunLines 54242
Value f1962(Value K_18434) { Globals& G = *now_; 
double d_18435 = ({ Value t31886 = get(get(get(K_18434, NM(321), SITE(20473)), NM(262), SITE(20474)), NM(327), SITE(20475)); (num(t31886) - num(get(K_18434, NM(322), SITE(20476)))); });
(void)(d_18435 = ({ double t31889 = d_18435; (t31889 - ({ double t31888 = G.TAU32_1688; (t31888 * Jround(({ double t31887 = d_18435; (t31887 / G.TAU32_1688); }))); })); }));
Value el2_18436 = get(get(get(K_18434, NM(321), SITE(20477)), NM(262), SITE(20478)), NM(324), SITE(20479)); double co_18437 = std::cos(d_18435); double near13_18438 = (Jsign(({ const double t31890 = co_18437; truthy(t31890) ? t31890 : 1.0; })) * Jmax(0.04, std::fabs(co_18437)));
return made(SHAPE(344), {({ Value t31894 = ({ Value t31892 = get(get(K_18434, NM(82), SITE(20480)), NM(7), SITE(20481)); add(t31892, Value((({ Value t31891 = get(K_18434, NM(300), SITE(20482)); (num(t31891) - num(get(get(K_18434, NM(82), SITE(20483)), NM(7), SITE(20484)))); }) / 2.0))); }); add(t31894, Value((({ Value t31893 = get(K_18434, NM(181), SITE(20485)); (num(t31893) * std::sin(d_18435)); }) / near13_18438))); }), Value(({ Value t31897 = get(K_18434, NM(612), SITE(20486)); (num(t31897) - (({ Value t31896 = get(K_18434, NM(181), SITE(20487)); (num(t31896) * std::tan(num(({ const Value t31895[] = {el2_18436, Value((-0.1)), Value(1.3)}; call(G.clamp4_222, undefined, t31895, uint32_t(3)); })))); }) / near13_18438)); })), Value((near13_18438 * std::cos(num(el2_18436)))), el2_18436});
}
// rainbow 55393
Value f1985(Value turn6_18938, Box* sky2_18612, Box* here3_18601, Box* L3_18630, Box* sunEl_18613, Value world_18575, Box* s2_18596, Value st4_18576, Box* f3_18594, Box* c2_18573) { Globals& G = *now_; 
Value el2_18939 = get(get(sky2_18612->v, NM(262), SITE(21768)), NM(324), SITE(21769)); double a2_18940 = ({ double t33674 = ({ double t33670 = ({ double t33668 = ({ double t33666 = ({ double t33664 = (1.3 * num(get(here3_18601->v, NM(488), SITE(21770)))); (t33664 * (1.0 - (0.93 * num(({ const Value t33663[] = {get(L3_18630->v, NM(1147), SITE(21771)), Value(0.08), Value(0.5)}; call(G.ease_225, undefined, t33663, uint32_t(3)); }))))); }); (t33666 * (1.0 - num(({ const Value t33665[] = {get(here3_18601->v, NM(103), SITE(21772)), Value(0.25), Value(0.6)}; call(G.ease_225, undefined, t33665, uint32_t(3)); })))); }); (t33668 * num(({ const Value t33667[] = {sunEl_18613->v, Value(1.0), Value(5.0)}; call(G.ease_225, undefined, t33667, uint32_t(3)); }))); }); (t33670 * (1.0 - num(({ const Value t33669[] = {sunEl_18613->v, Value(36.0), Value(41.0)}; call(G.ease_225, undefined, t33669, uint32_t(3)); })))); }); (t33674 * num(({ const Value t33671[] = {({ const Value t33672[] = {get(world_18575, NM(106), SITE(21773)), Value(880.0), Value(({ double t33673 = (num(s2_18596->v) / 60000.0); (t33673 + (num(get(st4_18576, NM(122), SITE(21774))) * 0.1)); }))}; call(G.noise_227, undefined, t33672, uint32_t(3)); }), Value((-0.35)), Value(0.05)}; call(G.ease_225, undefined, t33671, uint32_t(3)); }))); });
if ((a2_18940 < 0.03)) {
return undefined;
}
Value az_18941 = add(get(get(sky2_18612->v, NM(262), SITE(21775)), NM(327), SITE(21776)), Value(M_PI)); Value band5_18942 = listed({listed({Value(42.4), TX(1767)}), listed({Value(41.9), TX(1768)}), listed({Value(41.4), TX(1769)}), listed({Value(40.9), TX(1770)}), listed({Value(40.4), TX(1771)}), listed({Value(39.9), TX(1772)})});
double N8_18943 = 24.0;
(void)({ Value t33676 = c2_18573->v; ({ const double t33675 = Jmax(1.0, ((((num(f3_18594->v) * G.RAD7_1692) * 2.5) / N8_18943) * 1.9)); set(t33676, NM(162), Value(t33675), SITE(21777)); t33675; }); });
{ double n3_18950 = 0.0;
for (; (n3_18950 <= N8_18943); (n3_18950 = (n3_18950 + 1.0))) {
{
const Value t33678 = listOf(f1986(n3_18950, N8_18943, band5_18942)); Value r_18951 = element(t33678, 0.0); Value q2_18952 = element(t33678, 1.0); Value dim12_18953 = element(t33678, 2.0);
(void)({ const Value t33679 = c2_18573->v; invoke(t33679, NM(159), SITE(21778), nullptr, uint32_t(0)); });
bool pen7_18954 = false;
{ double i_18955 = 0.0;
for (; (i_18955 <= 40.0); (i_18955 = (i_18955 + 1.0))) {
{
double t_18956 = ((-1.6) + ((3.2 * i_18955) / 40.0)); double R3_18957 = (num(r_18951) * G.RAD7_1692); double e_18958 = std::asin(num(({ const Value t33681[] = {Value((((-std::sin(num(el2_18939))) * std::cos(R3_18957)) + ((std::cos(num(el2_18939)) * std::sin(R3_18957)) * std::cos(t_18956)))), Value((-1.0)), Value(1.0)}; call(G.clamp4_222, undefined, t33681, uint32_t(3)); }))); double da_18959 = std::atan2((std::sin(R3_18957) * std::sin(t_18956)), ((std::cos(R3_18957) * std::cos(num(el2_18939))) + ((std::sin(R3_18957) * std::sin(num(el2_18939))) * std::cos(t_18956)))); Value p_18960 = ((e_18958 > (-0.01)) ? ({ const Value t33682[] = {add(az_18941, Value(da_18959)), Value(e_18958)}; call(turn6_18938, undefined, t33682, uint32_t(2)); }) : null);
if (!truthy(p_18960)) {
{
(void)(pen7_18954 = false);
continue;
}
}
if (pen7_18954) { (void)({ const Value t33683 = c2_18573->v; ({ const Value t33684[] = {element(p_18960, 0.0), element(p_18960, 1.0)}; invoke(t33683, NM(165), SITE(21779), t33684, uint32_t(2)); }); });
 } else { (void)({ const Value t33685 = c2_18573->v; ({ const Value t33686[] = {element(p_18960, 0.0), element(p_18960, 1.0)}; invoke(t33685, NM(166), SITE(21780), t33686, uint32_t(2)); }); });
 }
(void)(pen7_18954 = true);
}
} }
(void)({ Value t33689 = c2_18573->v; ({ const Value t33688 = ({ const Value t33687[] = {q2_18952, Value(((0.22 * a2_18940) * num(dim12_18953)))}; call(G.css2_1628, undefined, t33687, uint32_t(2)); }); set(t33689, NM(158), t33688, SITE(21781)); t33688; }); });
(void)({ const Value t33690 = c2_18573->v; invoke(t33690, NM(163), SITE(21782), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// at14 55397
Value f1986(double i_18945, double N8_18943, Value band5_18942) { Globals& G = *now_; 
double u_18946 = ((i_18945 / N8_18943) * 5.0); double k2_18947 = Jmin(4.0, double(i32(u_18946) | i32(0.0))); Value p_18948 = element(band5_18942, k2_18947); Value n3_18949 = element(band5_18942, (k2_18947 + 1.0));
return listed({({ Value t33692 = element(p_18948, 0.0); add(t33692, Value((({ Value t33691 = element(n3_18949, 0.0); (num(t33691) - num(element(p_18948, 0.0))); }) * (u_18946 - k2_18947)))); }), ({ const Value t33693[] = {({ const Value t33694[] = {element(p_18948, 1.0)}; call(G.hex3_1627, undefined, t33694, uint32_t(1)); }), ({ const Value t33695[] = {element(n3_18949, 1.0)}; call(G.hex3_1627, undefined, t33695, uint32_t(1)); }), Value((u_18946 - k2_18947))}; call(G.mixc2_1629, undefined, t33693, uint32_t(3)); }), Value(Jpow(std::sin(((M_PI * (i_18945 + 0.5)) / (N8_18943 + 1.0))), 0.6))});
}
// function 56248
Value w2027(const Call& c) { (void)c;   Box* c2_18573 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t34522 = c2_18573->v; invoke(t34522, NM(161), SITE(22233), nullptr, uint32_t(0)); });
}
// lit6 56684
Value f2069(Value a2_19589, Value j_19590, Box* L3_18630, Value r_19571, Box* win3_18652, double haze2_19572, Value i_19567) { Globals& G = *now_; if (missing(a2_19589)) a2_19589 = Value(1.0); 
return ({ const Value t35809[] = {G.WARM8_1701, Value(((num((equal(j_19590, ({ 0.0; undefined; })) ? ({ const Value t35810[] = {get(L3_18630->v, NM(352), SITE(23000)), f2066(Value(58.0), undefined, i_19567), Value(0.0), Value((-4.0)), Value(1.2)}; call(G.lampAt_1664, undefined, t35810, uint32_t(5)); }) : ({ const Value t35811[] = {f2066(Value(60.0), j_19590, i_19567), f2066(Value(61.0), j_19590, i_19567)}; call(win3_18652->v, undefined, t35811, uint32_t(2)); }))) * (1.0 - (0.55 * haze2_19572))) * num(a2_19589)))}; call(G.css2_1628, undefined, t35809, uint32_t(2)); });
}
Value w2069(const Call& c) { (void)c; Box* L3_18630 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value r_19571 = c.fn->held_()[1]; Box* win3_18652 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double haze2_19572 = num(c.fn->held_()[3]); const Value i_19567 = c.fn->held_()[4]; return Value(f2069(c[0], c[1], L3_18630, r_19571, win3_18652, haze2_19572, i_19567)); }
// on13 58232
bool f2164(Value X_20295, double pad3_20296, Box* PX_18609, Value z_20289, Value box10_18574, Box* right_18608, Box* carX_18604, Box* s2_18596, Box* f3_18594, Box* dz_18586) { if (missing(pad3_20296)) pad3_20296 = 60.0; 
Value x_20297 = f2216(X_20295, z_20289, carX_18604, s2_18596, f3_18594, dz_18586);
return (less(x_20297, Value((num(get(box10_18574, NM(7), SITE(24009))) - pad3_20296)), 1) && less(x_20297, add(right_18608->v, Value(pad3_20296)), 0));
}
// function 58399
Value w2173(const Call& c) { (void)c;     Value a2_20371 = c[0]; Value q2_20372 = c[1]; 
return Value(Jmax(num(a2_20371), num(element(q2_20372, 1.0))));
}
// function 58512
Value w2187(const Call& c) { (void)c;     Value v2_20448 = c[0]; 
return Value(double(i32(num(v2_20448)) | i32(0.0)));
}
// self2 58568
Value f2193(Box* lamps3_18643, Box* highK_18641, Box* here3_18601, Box* own8_18581, Box* len2_18592, Box* PX_18609, Box* zMe_18816, Value world_18575, Box* PY_18610, Box* lampK_18640, Box* thick_18649, Box* glare_18647, Box* L3_18630, Box* me_18817, Box* c2_18573, Box* myX_18829, Box* carY_18828, Box* vel_18582, Box* stopK_18642, Box* WX_18631, Box* bored_18598, Value st4_18576, Box* T4_18814, Box* v_18583, Box* pitch_18830, Box* mine5_18833, Box* out10_18815, Box* time_18588, Box* carX_18604, Box* s2_18596, Box* f3_18594, Box* dz_18586, Box* yh_18606, Box* H0_18603, Box* bore2_18637, Box* SOFT8_18633, Box* onGround_18636, Box* keep4_18683, Box* big3_18676, Box* turn5_18590, Box* sunX_18615, Box* view10_18611, Box* along3_18784, Box* inTunnel_18689, Value box10_18574, Box* right_18608, Box* land_18591, Box* k_18593, Box* bot_18607, Box* X02_18707, Box* X12_18708, Box* line8_18668, Box* pale2_18667, Box* white2_18624, Box* here__18628, Box* sky2_18612, Box* win3_18652, Box* hour_18648, Box* dew_18675, Box* doy_18619, Box* sunEl_18613, Box* bare6_18621, Box* autumn2_18620, Box* snow2_18622, Box* ra_18625, Box* rb_18626, Box* rt_18627, Box* RG_18587, Box* now4_18654, Box* water5_18688, Box* seaNow_18697, Box* FARS2_18702, Box* motor_18703, Box* tone3_18672, Box* across2_18743, Box* airy2_18670, Box* frost_18662, Box* dry6_18663, Box* ground5_18665, Box* rock3_18666, Box* smear_18673, Box* ride5_18821, Box* veh_18823, Box* folk3_18777, Box* lives_18773, Box* herd_18781, Box* animal_18779, Box* stroll2_18778, Box* looks_18776, Box* dust2_18782, Box* blinkOn_18783, Box* headlamp_18825, Box* near13_18715, Box* clearOf_18722, Box* kit__18679, Box* eye4_18602) { Globals& G = *now_; 
if (truthy(lamps3_18643->v)) {
{
double reach7_20474 = ({ Value t37922 = ({ const Value t37921[] = {Value(75.0), Value(120.0), highK_18641->v}; call(G.mix3_223, undefined, t37921, uint32_t(3)); }); Jmin(num(t37922), (14.0 + (0.9 * num(get(here3_18601->v, NM(184), SITE(24268)))))); }); Value X_20475 = add(own8_18581->v, Value((num(len2_18592->v) * 0.46))); Value fx2_20476 = f2216(X_20475, zMe_18816->v, carX_18604, s2_18596, f3_18594, dz_18586); Value X3_20477 = add(X_20475, Value(20.0)); Value H02_20478 = ({ const Value t37923 = world_18575; ({ const Value t37924[] = {X_20475}; invoke(t37923, NM(40), SITE(24269), t37924, uint32_t(1)); }); });
double air__20480 = ({ double t37934 = ({ double t37927 = ({ double t37925 = (Jmax(num(lampK_18640->v), num(highK_18641->v)) * (1.0 + (0.6 * num(highK_18641->v)))); (t37925 * (0.03 + (0.42 * num(thick_18649->v)))); }); (t37927 * num(({ const Value t37926[] = {Value(0.3), Value(1.0), glare_18647->v}; call(G.mix3_223, undefined, t37926, uint32_t(3)); }))); }); (t37934 * (truthy(({ const Value t37933 = get(L3_18630->v, NM(1349), SITE(24270)); !truthy(t37933) ? t37933 : Value(!truthy(({ Value t37929; t37929 = ({ const Value t37930 = get(world_18575, NM(78), SITE(24271)); const Value t37931 = get(t37930, NM(886), SITE(24272)); if (t37931.none()) goto L37928; ({ const Value t37932[] = {world_18575, X_20475}; call(t37931, t37930, t37932, uint32_t(2)); }); }); L37928: t37929; }))); })) ? 0.0 : 1.0)); }); double hi_20481 = ((num(({ const Value t37935[] = {Value(1.7), Value(3.6), highK_18641->v}; call(G.mix3_223, undefined, t37935, uint32_t(3)); })) * reach7_20474) / 75.0); double y02_20482 = f2217(add(H02_20478, Value(0.66)), zMe_18816->v, yh_18606, H0_18603, f3_18594, dz_18586);
(void)({ double t37936 = (reach7_20474 * num(me_18817->v)); double t37937 = (hi_20481 * num(me_18817->v)); f2192(fx2_20476, y02_20482, Value(1.0), t37936, t37937, (f2194(num(zMe_18816->v), PY_18610, world_18575, X3_20477, H02_20478, PX_18609, X_20475, yh_18606, H0_18603, f3_18594, dz_18586, carX_18604, s2_18596) - std::atan(((hi_20481 - 0.9) / (reach7_20474 / 2.0)))), (air__20480 * 1.5), undefined, c2_18573); });
}
}

(void)f2171(myX_18829->v, num(carY_18828->v), (num(len2_18592->v) * num(me_18817->v)), zMe_18816->v, undefined, f3_18594, dz_18586, world_18575, L3_18630, bore2_18637, SOFT8_18633, onGround_18636, s2_18596, carX_18604, PX_18609, PY_18610, c2_18573, yh_18606, H0_18603);
(void)({ Value t37939; t37939 = ({ const Value t37940 = get(world_18575, NM(78), SITE(24273)); const Value t37941 = get(t37940, NM(1458), SITE(24274)); if (t37941.none()) goto L37938; ({ const Value t37942[] = {f2238(st4_18576, keep4_18683, big3_18676, turn5_18590, sunX_18615, view10_18611, along3_18784, inTunnel_18689, c2_18573, box10_18574, right_18608, world_18575, land_18591, s2_18596, v_18583, vel_18582, f3_18594, k_18593, dz_18586, PX_18609, PY_18610, H0_18603, yh_18606, bot_18607, X02_18707, X12_18708, L3_18630, line8_18668, pale2_18667, white2_18624, here3_18601, here__18628, time_18588, sky2_18612, lamps3_18643, lampK_18640, glare_18647, thick_18649, win3_18652, hour_18648, dew_18675, doy_18619, sunEl_18613, bare6_18621, autumn2_18620, snow2_18622, ra_18625, rb_18626, rt_18627, RG_18587, now4_18654, own8_18581, len2_18592, water5_18688, seaNow_18697, FARS2_18702, motor_18703, tone3_18672, across2_18743, airy2_18670, frost_18662, dry6_18663, ground5_18665, rock3_18666, smear_18673, ride5_18821, veh_18823, folk3_18777, lives_18773, herd_18781, animal_18779, stroll2_18778, looks_18776, dust2_18782, blinkOn_18783, headlamp_18825, near13_18715, clearOf_18722, kit__18679), made(SHAPE(406), {own8_18581->v, vel_18582->v, Value(1.0), len2_18592->v, Value(true)}), myX_18829->v, carY_18828->v, me_18817->v, zMe_18816->v}; call(t37941, t37940, t37942, uint32_t(6)); }); }); L37938: t37939; });
if (truthy(lamps3_18643->v)) {
(void)({ Value t37943 = f2238(st4_18576, keep4_18683, big3_18676, turn5_18590, sunX_18615, view10_18611, along3_18784, inTunnel_18689, c2_18573, box10_18574, right_18608, world_18575, land_18591, s2_18596, v_18583, vel_18582, f3_18594, k_18593, dz_18586, PX_18609, PY_18610, H0_18603, yh_18606, bot_18607, X02_18707, X12_18708, L3_18630, line8_18668, pale2_18667, white2_18624, here3_18601, here__18628, time_18588, sky2_18612, lamps3_18643, lampK_18640, glare_18647, thick_18649, win3_18652, hour_18648, dew_18675, doy_18619, sunEl_18613, bare6_18621, autumn2_18620, snow2_18622, ra_18625, rb_18626, rt_18627, RG_18587, now4_18654, own8_18581, len2_18592, water5_18688, seaNow_18697, FARS2_18702, motor_18703, tone3_18672, across2_18743, airy2_18670, frost_18662, dry6_18663, ground5_18665, rock3_18666, smear_18673, ride5_18821, veh_18823, folk3_18777, lives_18773, herd_18781, animal_18779, stroll2_18778, looks_18776, dust2_18782, blinkOn_18783, headlamp_18825, near13_18715, clearOf_18722, kit__18679); Value t37944 = add(myX_18829->v, Value(((num(len2_18592->v) * 0.47) * num(me_18817->v)))); double t37945 = (num(carY_18828->v) - (0.66 * num(me_18817->v))); double t37946 = (4.0 * num(me_18817->v)); Value t37947 = G.LAMP2_1704; f1964(t37943, t37944, t37945, t37946, t37947, ((0.7 * Jmax(num(lampK_18640->v), num(highK_18641->v))) * (0.2 + (0.8 * num(glare_18647->v))))); });
}
if (less(stopK_18642->v, Value(0.01), 1)) {
(void)({ Value t37948 = f2238(st4_18576, keep4_18683, big3_18676, turn5_18590, sunX_18615, view10_18611, along3_18784, inTunnel_18689, c2_18573, box10_18574, right_18608, world_18575, land_18591, s2_18596, v_18583, vel_18582, f3_18594, k_18593, dz_18586, PX_18609, PY_18610, H0_18603, yh_18606, bot_18607, X02_18707, X12_18708, L3_18630, line8_18668, pale2_18667, white2_18624, here3_18601, here__18628, time_18588, sky2_18612, lamps3_18643, lampK_18640, glare_18647, thick_18649, win3_18652, hour_18648, dew_18675, doy_18619, sunEl_18613, bare6_18621, autumn2_18620, snow2_18622, ra_18625, rb_18626, rt_18627, RG_18587, now4_18654, own8_18581, len2_18592, water5_18688, seaNow_18697, FARS2_18702, motor_18703, tone3_18672, across2_18743, airy2_18670, frost_18662, dry6_18663, ground5_18665, rock3_18666, smear_18673, ride5_18821, veh_18823, folk3_18777, lives_18773, herd_18781, animal_18779, stroll2_18778, looks_18776, dust2_18782, blinkOn_18783, headlamp_18825, near13_18715, clearOf_18722, kit__18679); double t37949 = (num(myX_18829->v) - ((num(len2_18592->v) * 0.485) * num(me_18817->v))); f1967(t37948, t37949, num(carY_18828->v), num(me_18817->v), stopK_18642->v, get(here3_18601->v, NM(488), SITE(24275))); });
}
if (truthy(({ const Value t37950 = WX_18631->v; !truthy(t37950) ? t37950 : Value(((truthy(bored_18598->v) ? f25(world_18575, own8_18581->v) : 0.0) < 0.4)); }))) {
(void)({ const Value t37951 = WX_18631->v; ({ const Value t37952[] = {f2238(st4_18576, keep4_18683, big3_18676, turn5_18590, sunX_18615, view10_18611, along3_18784, inTunnel_18689, c2_18573, box10_18574, right_18608, world_18575, land_18591, s2_18596, v_18583, vel_18582, f3_18594, k_18593, dz_18586, PX_18609, PY_18610, H0_18603, yh_18606, bot_18607, X02_18707, X12_18708, L3_18630, line8_18668, pale2_18667, white2_18624, here3_18601, here__18628, time_18588, sky2_18612, lamps3_18643, lampK_18640, glare_18647, thick_18649, win3_18652, hour_18648, dew_18675, doy_18619, sunEl_18613, bare6_18621, autumn2_18620, snow2_18622, ra_18625, rb_18626, rt_18627, RG_18587, now4_18654, own8_18581, len2_18592, water5_18688, seaNow_18697, FARS2_18702, motor_18703, tone3_18672, across2_18743, airy2_18670, frost_18662, dry6_18663, ground5_18665, rock3_18666, smear_18673, ride5_18821, veh_18823, folk3_18777, lives_18773, herd_18781, animal_18779, stroll2_18778, looks_18776, dust2_18782, blinkOn_18783, headlamp_18825, near13_18715, clearOf_18722, kit__18679), myX_18829->v, carY_18828->v, me_18817->v, len2_18592->v}; invoke(t37951, NM(1461), SITE(24276), t37952, uint32_t(5)); }); });
}
if (truthy(get(st4_18576, NM(930), SITE(24277)))) {
{
(void)({ const Value t37953 = c2_18573->v; invoke(t37953, NM(31), SITE(24278), nullptr, uint32_t(0)); });
(void)f2175(Value(1.0), Value((num(get(T4_18814->v, NM(1462), SITE(24279))) * 3.7)), v_18583->v, myX_18829->v, num(carY_18828->v), undefined, c2_18573, eye4_18602);
(void)({ const Value t37954[] = {Value(function(w2196, "", 0, {st4_18576, Value(reinterpret_cast<uint64_t>(c2_18573), 0), Value(reinterpret_cast<uint64_t>(myX_18829), 0), Value(reinterpret_cast<uint64_t>(carY_18828), 0), Value(reinterpret_cast<uint64_t>(me_18817), 0), Value(reinterpret_cast<uint64_t>(pitch_18830), 0), Value(reinterpret_cast<uint64_t>(mine5_18833), 0)}, 2))}; call(G.plain_440, undefined, t37954, uint32_t(1)); });
(void)({ const Value t37955 = c2_18573->v; invoke(t37955, NM(38), SITE(24280), nullptr, uint32_t(0)); });
}
}
if (less(highK_18641->v, Value(0.01), 1)) {
(void)({ Value t37956 = f2238(st4_18576, keep4_18683, big3_18676, turn5_18590, sunX_18615, view10_18611, along3_18784, inTunnel_18689, c2_18573, box10_18574, right_18608, world_18575, land_18591, s2_18596, v_18583, vel_18582, f3_18594, k_18593, dz_18586, PX_18609, PY_18610, H0_18603, yh_18606, bot_18607, X02_18707, X12_18708, L3_18630, line8_18668, pale2_18667, white2_18624, here3_18601, here__18628, time_18588, sky2_18612, lamps3_18643, lampK_18640, glare_18647, thick_18649, win3_18652, hour_18648, dew_18675, doy_18619, sunEl_18613, bare6_18621, autumn2_18620, snow2_18622, ra_18625, rb_18626, rt_18627, RG_18587, now4_18654, own8_18581, len2_18592, water5_18688, seaNow_18697, FARS2_18702, motor_18703, tone3_18672, across2_18743, airy2_18670, frost_18662, dry6_18663, ground5_18665, rock3_18666, smear_18673, ride5_18821, veh_18823, folk3_18777, lives_18773, herd_18781, animal_18779, stroll2_18778, looks_18776, dust2_18782, blinkOn_18783, headlamp_18825, near13_18715, clearOf_18722, kit__18679); Value t37957 = add(myX_18829->v, Value(((num(len2_18592->v) * 0.475) * num(me_18817->v)))); f1966(t37956, t37957, (num(carY_18828->v) - (0.66 * num(me_18817->v))), num(me_18817->v), highK_18641->v); });
}
if (truthy(({ const Value t37961 = ({ const bool t37960 = !equal(get(st4_18576, NM(1394), SITE(24281)), Value(false)); !t37960 ? Value(t37960) : ({ const Value t37959 = ({ const Value t37958 = get(st4_18576, NM(835), SITE(24282)); truthy(t37958) ? t37958 : Value(((!truthy(get(st4_18576, NM(854), SITE(24283))) && less(out10_18815->v, Value((-0.6)), 0)) && less(v_18583->v, Value(8.0), 0))); }); truthy(t37959) ? t37959 : Value(((std::fabs((num(get(T4_18814->v, NM(1463), SITE(24284))) - num(out10_18815->v))) > 0.12) && less(v_18583->v, Value(1.0), 1))); }); }); !truthy(t37961) ? t37961 : Value((Jmod(num(time_18588->v), 0.76) < 0.38)); }))) {
{
(void)({ const Value t37962 = c2_18573->v; invoke(t37962, NM(31), SITE(24285), nullptr, uint32_t(0)); });
(void)({ const Value t37963 = c2_18573->v; ({ const Value t37964[] = {myX_18829->v, carY_18828->v}; invoke(t37963, NM(180), SITE(24286), t37964, uint32_t(2)); }); });
(void)({ const Value t37965 = c2_18573->v; ({ const Value t37966[] = {Value((-num(pitch_18830->v)))}; invoke(t37965, NM(556), SITE(24287), t37966, uint32_t(1)); }); });
(void)({ Value t37969 = c2_18573->v; ({ const Value t37968 = ({ const Value t37967[] = {listed({Value(255.0), Value(170.0), Value(60.0)})}; call(G.css2_1628, undefined, t37967, uint32_t(1)); }); set(t37969, NM(25), t37968, SITE(24288)); t37968; }); });
(void)({ const Value t37970 = c2_18573->v; ({ const Value t37971[] = {Value((((-num(len2_18592->v)) * 0.485) * num(me_18817->v))), Value(((-0.72) * num(me_18817->v))), Value(2.2), Value(2.0)}; invoke(t37970, NM(44), SITE(24289), t37971, uint32_t(4)); }); });
(void)({ const Value t37972 = c2_18573->v; ({ const Value t37973[] = {Value(((num(len2_18592->v) * 0.47) * num(me_18817->v))), Value(((-0.66) * num(me_18817->v))), Value(2.2), Value(2.0)}; invoke(t37972, NM(44), SITE(24290), t37973, uint32_t(4)); }); });
(void)({ const Value t37974 = c2_18573->v; invoke(t37974, NM(38), SITE(24291), nullptr, uint32_t(0)); });
}
}
return undefined;
}
Value w2193(const Call& c) { (void)c; Box* lamps3_18643 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* highK_18641 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* here3_18601 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* own8_18581 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* len2_18592 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* PX_18609 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* zMe_18816 = reinterpret_cast<Box*>(c.fn->held_()[6].b); const Value world_18575 = c.fn->held_()[7]; Box* PY_18610 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* lampK_18640 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* thick_18649 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* glare_18647 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* L3_18630 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* me_18817 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* c2_18573 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* myX_18829 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* carY_18828 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* vel_18582 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* stopK_18642 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* WX_18631 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* bored_18598 = reinterpret_cast<Box*>(c.fn->held_()[20].b); const Value st4_18576 = c.fn->held_()[21]; Box* T4_18814 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* v_18583 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* pitch_18830 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* mine5_18833 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* out10_18815 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* time_18588 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* carX_18604 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* s2_18596 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* f3_18594 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* dz_18586 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* yh_18606 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* H0_18603 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* bore2_18637 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* SOFT8_18633 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* onGround_18636 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* keep4_18683 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* big3_18676 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* turn5_18590 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* sunX_18615 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* view10_18611 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* along3_18784 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* inTunnel_18689 = reinterpret_cast<Box*>(c.fn->held_()[43].b); const Value box10_18574 = c.fn->held_()[44]; Box* right_18608 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* land_18591 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* k_18593 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* bot_18607 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* X02_18707 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* X12_18708 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* line8_18668 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* pale2_18667 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* white2_18624 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* here__18628 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* sky2_18612 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* win3_18652 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* hour_18648 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* dew_18675 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* doy_18619 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* sunEl_18613 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* bare6_18621 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* autumn2_18620 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* snow2_18622 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* ra_18625 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* rb_18626 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* rt_18627 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* RG_18587 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* now4_18654 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* water5_18688 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* seaNow_18697 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* FARS2_18702 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* motor_18703 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* tone3_18672 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* across2_18743 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* airy2_18670 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* frost_18662 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* dry6_18663 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* ground5_18665 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* rock3_18666 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* smear_18673 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* ride5_18821 = reinterpret_cast<Box*>(c.fn->held_()[81].b); Box* veh_18823 = reinterpret_cast<Box*>(c.fn->held_()[82].b); Box* folk3_18777 = reinterpret_cast<Box*>(c.fn->held_()[83].b); Box* lives_18773 = reinterpret_cast<Box*>(c.fn->held_()[84].b); Box* herd_18781 = reinterpret_cast<Box*>(c.fn->held_()[85].b); Box* animal_18779 = reinterpret_cast<Box*>(c.fn->held_()[86].b); Box* stroll2_18778 = reinterpret_cast<Box*>(c.fn->held_()[87].b); Box* looks_18776 = reinterpret_cast<Box*>(c.fn->held_()[88].b); Box* dust2_18782 = reinterpret_cast<Box*>(c.fn->held_()[89].b); Box* blinkOn_18783 = reinterpret_cast<Box*>(c.fn->held_()[90].b); Box* headlamp_18825 = reinterpret_cast<Box*>(c.fn->held_()[91].b); Box* near13_18715 = reinterpret_cast<Box*>(c.fn->held_()[92].b); Box* clearOf_18722 = reinterpret_cast<Box*>(c.fn->held_()[93].b); Box* kit__18679 = reinterpret_cast<Box*>(c.fn->held_()[94].b); Box* eye4_18602 = reinterpret_cast<Box*>(c.fn->held_()[95].b); return Value(f2193(lamps3_18643, highK_18641, here3_18601, own8_18581, len2_18592, PX_18609, zMe_18816, world_18575, PY_18610, lampK_18640, thick_18649, glare_18647, L3_18630, me_18817, c2_18573, myX_18829, carY_18828, vel_18582, stopK_18642, WX_18631, bored_18598, st4_18576, T4_18814, v_18583, pitch_18830, mine5_18833, out10_18815, time_18588, carX_18604, s2_18596, f3_18594, dz_18586, yh_18606, H0_18603, bore2_18637, SOFT8_18633, onGround_18636, keep4_18683, big3_18676, turn5_18590, sunX_18615, view10_18611, along3_18784, inTunnel_18689, box10_18574, right_18608, land_18591, k_18593, bot_18607, X02_18707, X12_18708, line8_18668, pale2_18667, white2_18624, here__18628, sky2_18612, win3_18652, hour_18648, dew_18675, doy_18619, sunEl_18613, bare6_18621, autumn2_18620, snow2_18622, ra_18625, rb_18626, rt_18627, RG_18587, now4_18654, water5_18688, seaNow_18697, FARS2_18702, motor_18703, tone3_18672, across2_18743, airy2_18670, frost_18662, dry6_18663, ground5_18665, rock3_18666, smear_18673, ride5_18821, veh_18823, folk3_18777, lives_18773, herd_18781, animal_18779, stroll2_18778, looks_18776, dust2_18782, blinkOn_18783, headlamp_18825, near13_18715, clearOf_18722, kit__18679, eye4_18602)); }
// function 58552
Value w2321(const Call& c) { (void)c;   const Value world_18575 = c.fn->held_()[0]; const Value g_21140 = c.fn->held_()[1]; const Value st4_18576 = c.fn->held_()[2]; Box* keep4_18683 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* big3_18676 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* turn5_18590 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* sunX_18615 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* view10_18611 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* along3_18784 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* inTunnel_18689 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* c2_18573 = reinterpret_cast<Box*>(c.fn->held_()[10].b); const Value box10_18574 = c.fn->held_()[11]; Box* right_18608 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* land_18591 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* s2_18596 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* v_18583 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* vel_18582 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* f3_18594 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* k_18593 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* dz_18586 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* PX_18609 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* PY_18610 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* H0_18603 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* yh_18606 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* bot_18607 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* X02_18707 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* X12_18708 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* L3_18630 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* line8_18668 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* pale2_18667 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* white2_18624 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* here3_18601 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* here__18628 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* time_18588 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* sky2_18612 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* lamps3_18643 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* lampK_18640 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* glare_18647 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* thick_18649 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* win3_18652 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* hour_18648 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* dew_18675 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* doy_18619 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* sunEl_18613 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* bare6_18621 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* autumn2_18620 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* snow2_18622 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* ra_18625 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* rb_18626 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* rt_18627 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* RG_18587 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* now4_18654 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* own8_18581 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* len2_18592 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* water5_18688 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* seaNow_18697 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* FARS2_18702 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* motor_18703 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* tone3_18672 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* across2_18743 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* airy2_18670 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* frost_18662 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* dry6_18663 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* ground5_18665 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* rock3_18666 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* smear_18673 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* ride5_18821 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* veh_18823 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* folk3_18777 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* lives_18773 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* herd_18781 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* animal_18779 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* stroll2_18778 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* looks_18776 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* dust2_18782 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* blinkOn_18783 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* headlamp_18825 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* near13_18715 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* clearOf_18722 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* kit__18679 = reinterpret_cast<Box*>(c.fn->held_()[79].b);   
return ({ Value t38954; t38954 = ({ const Value t38955 = get(world_18575, NM(78), SITE(24830)); const Value t38956 = get(t38955, NM(1383), SITE(24831)); if (t38956.none()) goto L38953; ({ const Value t38957[] = {f2238(st4_18576, keep4_18683, big3_18676, turn5_18590, sunX_18615, view10_18611, along3_18784, inTunnel_18689, c2_18573, box10_18574, right_18608, world_18575, land_18591, s2_18596, v_18583, vel_18582, f3_18594, k_18593, dz_18586, PX_18609, PY_18610, H0_18603, yh_18606, bot_18607, X02_18707, X12_18708, L3_18630, line8_18668, pale2_18667, white2_18624, here3_18601, here__18628, time_18588, sky2_18612, lamps3_18643, lampK_18640, glare_18647, thick_18649, win3_18652, hour_18648, dew_18675, doy_18619, sunEl_18613, bare6_18621, autumn2_18620, snow2_18622, ra_18625, rb_18626, rt_18627, RG_18587, now4_18654, own8_18581, len2_18592, water5_18688, seaNow_18697, FARS2_18702, motor_18703, tone3_18672, across2_18743, airy2_18670, frost_18662, dry6_18663, ground5_18665, rock3_18666, smear_18673, ride5_18821, veh_18823, folk3_18777, lives_18773, herd_18781, animal_18779, stroll2_18778, looks_18776, dust2_18782, blinkOn_18783, headlamp_18825, near13_18715, clearOf_18722, kit__18679), g_21140, Value(true)}; call(t38956, t38955, t38957, uint32_t(3)); }); }); L38953: t38954; });
}
// function 58566
Value w2324(const Call& c) { (void)c;   Box* PX_18609 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* PY_18610 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value world_18575 = c.fn->held_()[2]; Box* carX_18604 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* s2_18596 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* f3_18594 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* dz_18586 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* yh_18606 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* H0_18603 = reinterpret_cast<Box*>(c.fn->held_()[8].b);  Value s3_21145 = c[0]; Value z_21146 = c[1]; 
return listed({f2216(s3_21145, z_21146, carX_18604, s2_18596, f3_18594, dz_18586), Value(f2217(({ const Value t38971 = world_18575; ({ const Value t38972[] = {s3_21145}; invoke(t38971, NM(40), SITE(24834), t38972, uint32_t(1)); }); }), z_21146, yh_18606, H0_18603, f3_18594, dz_18586))});
}
// function 60256
Value w2365(const Call& c) { (void)c;     Value p_21383 = c[0]; 
return element(p_21383, 0.0);
}
// area5 60674
Value f2376(Value l_21454, Value q2_21455, Value c2_21431, Value X_21440, Value Yb_21441, Value x_21427, Value m3_21429, Value y_21428) { 
(void)({ const Value t39645 = c2_21431; invoke(t39645, NM(159), SITE(25382), nullptr, uint32_t(0)); });
{ double i_21456 = 0.0;
for (; ({ double t39647 = i_21456; less(Value(t39647), lengthOf(l_21454, SITE(25383)), 0); }); (i_21456 = (i_21456 + 1.0))) {
(void)({ const Value t39648 = c2_21431; const Value t39649 = element(t39648, (truthy(i_21456) ? TX(102) : TX(103))); ({ const Value t39650[] = {f2374(element(element(l_21454, i_21456), 0.0), x_21427, m3_21429), Value(f2375(element(element(l_21454, i_21456), 1.0), y_21428, m3_21429))}; call(t39649, t39648, t39650, uint32_t(2)); }); });
} }
(void)({ const Value t39651 = c2_21431; invoke(t39651, NM(164), SITE(25384), nullptr, uint32_t(0)); });
(void)({ const Value t39652 = q2_21455; set(c2_21431, NM(25), t39652, SITE(25385)); t39652; });
(void)({ const Value t39653 = c2_21431; invoke(t39653, NM(161), SITE(25386), nullptr, uint32_t(0)); });
(void)({ const Value t39654 = c2_21431; invoke(t39654, NM(163), SITE(25387), nullptr, uint32_t(0)); });
return undefined;
}
// function 64193
Value w2485(const Call& c) { (void)c;   Box* e_22243 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value v_22251 = c[0]; 
return Value((num(v_22251) * (1.0 - (0.05 * num(e_22243->v)))));
}
// function 69267
Value w2577(const Call& c) { (void)c;   const double W8_22833 = num(c.fn->held_()[0]); const double H6_22835 = num(c.fn->held_()[1]); const Value r_22831 = c.fn->held_()[2]; Box* g_22830 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value zr_22808 = c.fn->held_()[4]; const Value sd_22811 = c.fn->held_()[5];  Value K2_22841 = c[0]; Value P14_22842 = c[1]; 
return ({ Value t42602 = ({ Value t42601 = listed({Value(0.0), Value(1.0), Value(2.0), Value(5.0), Value(6.0)}); element(t42601, double(i32((num(f2575(Value(4.0), sd_22811, zr_22808, g_22830)) * 5.0)) | i32(0.0))); }); f2493(K2_22841, P14_22842, Value(W8_22833), Value(H6_22835), t42602, double(i32(num(add(Value((num(g_22830->v) * 7.0)), zr_22808))) & i32(1023.0)), undefined); });
}
// function 73268
Value w2718(const Call& c) { (void)c;   const Value c2_23795 = c.fn->held_()[0];  Value p_23830 = c[0]; Value i_23831 = c[1]; 
return ({ const Value t44631 = c2_23795; const Value t44632 = element(t44631, (truthy(i_23831) ? TX(102) : TX(103))); ({ const Value t44633[] = {element(p_23830, 0.0), element(p_23830, 1.0)}; call(t44632, t44631, t44633, uint32_t(2)); }); });
}
// function 75670
Value w2800(const Call& c) { (void)c;   const Value css12_24601 = c.fn->held_()[0]; const Value mixc16_24602 = c.fn->held_()[1]; const Value tone3_24603 = c.fn->held_()[2]; const Value z_24592 = c.fn->held_()[3]; const Value L3_24600 = c.fn->held_()[4];  Value q2_24609 = c[0]; 
return ({ const Value t46292[] = {({ const Value t46293[] = {({ const Value t46294[] = {z_24592, ({ const Value t46295 = L3_24600; ({ const Value t46296[] = {q2_24609}; invoke(t46295, NM(267), SITE(29450), t46296, uint32_t(1)); }); })}; call(tone3_24603, undefined, t46294, uint32_t(2)); }), get(L3_24600, NM(78), SITE(29451)), Value((0.1 + (0.42 * (1.0 - num(get(L3_24600, NM(263), SITE(29452)))))))}; call(mixc16_24602, undefined, t46293, uint32_t(3)); })}; call(css12_24601, undefined, t46292, uint32_t(1)); });
}
// function 75677
Value w2803(const Call& c) { Globals& G = *now_; (void)c;   const Value q0_24607 = c.fn->held_()[0]; const Value y_24617 = c.fn->held_()[1]; const double h4_24614 = num(c.fn->held_()[2]); const double m3_24606 = num(c.fn->held_()[3]); const Value x_24616 = c.fn->held_()[4]; const double w_24615 = num(c.fn->held_()[5]); const Value ink_24608 = c.fn->held_()[6]; const Value sd_24604 = c.fn->held_()[7]; Box* i_24610 = reinterpret_cast<Box*>(c.fn->held_()[8].b); const Value z_24592 = c.fn->held_()[9]; const Value L3_24600 = c.fn->held_()[10]; const Value css12_24601 = c.fn->held_()[11];  Value K2_24620 = c[0]; 
const Value t46299 = K2_24620; needObject(t46299); Value c3_24621 = get(t46299, NM(128), SITE(29454)); Value lit6_24622 = listed({Value(array()), Value(array()), Value(array())});
(void)({ const double t46300 = 0.7; set(c3_24621, NM(162), Value(t46300), SITE(29455)); t46300; });
(void)({ const Value t46301 = element(q0_24607, double(i32((num(f2801(4.0, sd_24604, z_24592, i_24610)) * 4.0)) | i32(0.0))); set(c3_24621, NM(25), t46301, SITE(29456)); t46301; });
(void)({ const Value t46302 = c3_24621; invoke(t46302, NM(159), SITE(29457), nullptr, uint32_t(0)); });
double top2_24623 = (num(y_24617) - (h4_24614 * m3_24606));
if ((less(f2801(5.0, sd_24604, z_24592, i_24610), Value(0.25), 0) && (h4_24614 > 60.0))) {
{
(void)({ const Value t46303 = c3_24621; ({ const Value t46304[] = {x_24616, y_24617}; invoke(t46303, NM(166), SITE(29458), t46304, uint32_t(2)); }); });
(void)({ const Value t46305 = c3_24621; ({ const Value t46306[] = {x_24616, Value((top2_24623 + (8.0 * m3_24606)))}; invoke(t46305, NM(165), SITE(29459), t46306, uint32_t(2)); }); });
(void)({ const Value t46307 = c3_24621; ({ const Value t46308[] = {add(x_24616, Value(((w_24615 * m3_24606) * 0.3))), Value(top2_24623)}; invoke(t46307, NM(165), SITE(29460), t46308, uint32_t(2)); }); });
(void)({ const Value t46309 = c3_24621; ({ const Value t46310[] = {add(x_24616, Value((w_24615 * m3_24606))), Value(top2_24623)}; invoke(t46309, NM(165), SITE(29461), t46310, uint32_t(2)); }); });
(void)({ const Value t46311 = c3_24621; ({ const Value t46312[] = {add(x_24616, Value((w_24615 * m3_24606))), y_24617}; invoke(t46311, NM(165), SITE(29462), t46312, uint32_t(2)); }); });
}
} else {
if ((less(f2801(5.0, sd_24604, z_24592, i_24610), Value(0.5), 0) && (h4_24614 > 60.0))) {
{
(void)({ const Value t46313 = c3_24621; ({ const Value t46314[] = {x_24616, y_24617}; invoke(t46313, NM(166), SITE(29463), t46314, uint32_t(2)); }); });
(void)({ const Value t46315 = c3_24621; ({ const Value t46316[] = {x_24616, Value((top2_24623 + (14.0 * m3_24606)))}; invoke(t46315, NM(165), SITE(29464), t46316, uint32_t(2)); }); });
(void)({ const Value t46317 = c3_24621; ({ const Value t46318[] = {add(x_24616, Value(((w_24615 * m3_24606) * 0.18))), Value((top2_24623 + (14.0 * m3_24606)))}; invoke(t46317, NM(165), SITE(29465), t46318, uint32_t(2)); }); });
(void)({ const Value t46319 = c3_24621; ({ const Value t46320[] = {add(x_24616, Value(((w_24615 * m3_24606) * 0.18))), Value(top2_24623)}; invoke(t46319, NM(165), SITE(29466), t46320, uint32_t(2)); }); });
(void)({ const Value t46321 = c3_24621; ({ const Value t46322[] = {add(x_24616, Value(((w_24615 * m3_24606) * 0.82))), Value(top2_24623)}; invoke(t46321, NM(165), SITE(29467), t46322, uint32_t(2)); }); });
(void)({ const Value t46323 = c3_24621; ({ const Value t46324[] = {add(x_24616, Value(((w_24615 * m3_24606) * 0.82))), Value((top2_24623 + (14.0 * m3_24606)))}; invoke(t46323, NM(165), SITE(29468), t46324, uint32_t(2)); }); });
(void)({ const Value t46325 = c3_24621; ({ const Value t46326[] = {add(x_24616, Value((w_24615 * m3_24606))), Value((top2_24623 + (14.0 * m3_24606)))}; invoke(t46325, NM(165), SITE(29469), t46326, uint32_t(2)); }); });
(void)({ const Value t46327 = c3_24621; ({ const Value t46328[] = {add(x_24616, Value((w_24615 * m3_24606))), y_24617}; invoke(t46327, NM(165), SITE(29470), t46328, uint32_t(2)); }); });
}
} else {
(void)({ const Value t46329 = c3_24621; ({ const Value t46330[] = {x_24616, Value(top2_24623), Value((w_24615 * m3_24606)), Value((h4_24614 * m3_24606))}; invoke(t46329, NM(214), SITE(29471), t46330, uint32_t(4)); }); });
}
}
(void)({ const Value t46331 = c3_24621; invoke(t46331, NM(161), SITE(29472), nullptr, uint32_t(0)); });
if (((h4_24614 * m3_24606) > 9.0)) {
{
(void)({ const Value t46332 = ink_24608; set(c3_24621, NM(158), t46332, SITE(29473)); t46332; });
(void)({ const Value t46333 = c3_24621; invoke(t46333, NM(163), SITE(29474), nullptr, uint32_t(0)); });
}
}
double rows3_24624 = Jmin(16.0, double(i32(((h4_24614 * m3_24606) / 4.4)) | i32(0.0))); double cols_24625 = Jmin(5.0, double(i32(((w_24615 * m3_24606) / 3.4)) | i32(0.0)));
{ double e_24626 = 0.0;
for (; (e_24626 < rows3_24624); (e_24626 = (e_24626 + 1.0))) {
{ double k_24627 = 0.0;
for (; (k_24627 < cols_24625); (k_24627 = (k_24627 + 1.0))) {
{
Value v_24628 = ({ const Value t46336[] = {sd_24604, add(Value((num(i_24610->v) * 31.0)), z_24592), Value(e_24626), Value(k_24627)}; call(G.hash_226, undefined, t46336, uint32_t(4)); });
if (less(v_24628, Value(0.5), 0)) {
(void)({ const Value t46337 = element(lit6_24622, (less(v_24628, Value(0.34), 0) ? 0.0 : (less(v_24628, Value(0.46), 0) ? 1.0 : 2.0))); ({ const Value t46338[] = {listed({add(x_24616, Value((((w_24615 * m3_24606) * (k_24627 + 0.5)) / cols_24625))), Value((top2_24623 + (((h4_24614 * m3_24606) * (e_24626 + 0.6)) / (rows3_24624 + 0.6))))})}; invoke(t46337, NM(2), SITE(29475), t46338, uint32_t(1)); }); });
}
}
} }
} }
if (((h4_24614 > 120.0) && less(get(L3_24600, NM(203), SITE(29476)), Value(0.01), 1))) {
{
(void)({ const Value t46340 = ({ const Value t46339[] = {G.RED11_2311, get(L3_24600, NM(203), SITE(29477))}; call(css12_24601, undefined, t46339, uint32_t(2)); }); set(c3_24621, NM(25), t46340, SITE(29478)); t46340; });
(void)({ const Value t46341 = c3_24621; ({ const Value t46342[] = {Value((num(add(x_24616, Value(((w_24615 * m3_24606) / 2.0)))) - 0.8)), Value((top2_24623 - 1.4)), Value(1.6), Value(1.6)}; invoke(t46341, NM(44), SITE(29479), t46342, uint32_t(4)); }); });
}
}
if (less(get(L3_24600, NM(203), SITE(29480)), Value(0.01), 1)) {
for (Walk t46343(({ const Value t46345 = listed({G.WARM13_2309, listed({Value(206.0), Value(226.0), Value(255.0)}), get(G.NEON3_2236, NM(808), SITE(29481))}); invoke(t46345, NM(51), SITE(29482), nullptr, uint32_t(0)); })); t46343.next();) { const Value t46344 = listOf(t46343.now()); Value e_24629 = element(t46344, 0.0); Value q2_24630 = element(t46344, 1.0);
{
(void)({ const Value t46346 = c3_24621; invoke(t46346, NM(159), SITE(29483), nullptr, uint32_t(0)); });
for (Walk t46347(element(lit6_24622, e_24629)); t46347.next();) { const Value t46348 = listOf(t46347.now()); Value x2_24631 = element(t46348, 0.0); Value y2_24632 = element(t46348, 1.0);
(void)({ const Value t46349 = c3_24621; ({ const Value t46350[] = {Value((num(x2_24631) - 0.6)), Value((num(y2_24632) - 0.6)), Value(1.25), Value(1.25)}; invoke(t46349, NM(214), SITE(29484), t46350, uint32_t(4)); }); });
}
(void)({ const Value t46355 = ({ const Value t46351[] = {q2_24630, Value(({ double t46354 = (0.8 * num(get(L3_24600, NM(203), SITE(29485)))); (t46354 * num(({ const Value t46352 = L3_24600; ({ const Value t46353[] = {Value(0.5), Value(0.5)}; invoke(t46352, NM(269), SITE(29486), t46353, uint32_t(2)); }); }))); }))}; call(css12_24601, undefined, t46351, uint32_t(2)); }); set(c3_24621, NM(25), t46355, SITE(29487)); t46355; });
(void)({ const Value t46356 = c3_24621; invoke(t46356, NM(161), SITE(29488), nullptr, uint32_t(0)); });
}
}
} else {
if (less(z_24592, Value(600.0), 0)) {
{
(void)({ const Value t46357 = c3_24621; invoke(t46357, NM(159), SITE(29489), nullptr, uint32_t(0)); });
for (Walk t46358(lit6_24622); t46358.next();) { Value l_24633 = t46358.now();
for (Walk t46359(l_24633); t46359.next();) { const Value t46360 = listOf(t46359.now()); Value x2_24634 = element(t46360, 0.0); Value y2_24635 = element(t46360, 1.0);
(void)({ const Value t46361 = c3_24621; ({ const Value t46362[] = {Value((num(x2_24634) - 0.7)), Value((num(y2_24635) - 0.6)), Value(1.4), Value(1.0)}; invoke(t46361, NM(214), SITE(29490), t46362, uint32_t(4)); }); });
}
}
(void)({ const Value t46364 = ({ const Value t46363[] = {G.BLACK12_2310, Value(0.22)}; call(css12_24601, undefined, t46363, uint32_t(2)); }); set(c3_24621, NM(25), t46364, SITE(29491)); t46364; });
(void)({ const Value t46365 = c3_24621; invoke(t46365, NM(161), SITE(29492), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// tar2 83425
Value f2929(Value K_25804) { Globals& G = *now_; 
if (truthy(({ const bool t48761 = !truthy(({ const Value t48760[] = {K_25804, TX(52)}; call(G.either_2503, undefined, t48760, uint32_t(2)); })); t48761 ? Value(t48761) : get(K_25804, NM(124), SITE(30838)); }))) {
return undefined;
}
const Value t48762 = K_25804; needObject(t48762); Value world_25805 = get(t48762, NM(119), SITE(30839)); Value box10_25806 = get(t48762, NM(82), SITE(30840)); Value right_25807 = get(t48762, NM(300), SITE(30841)); Value PX_25808 = get(t48762, NM(296), SITE(30842)); Value f3_25809 = get(t48762, NM(181), SITE(30843)); Value dz_25810 = get(t48762, NM(285), SITE(30844)); Value s2_25811 = get(t48762, NM(77), SITE(30845)); Value z_25812 = add(get(K_25804, NM(1473), SITE(30846)), Value(3.6)); double m3_25813 = (num(f3_25809) / num(add(z_25812, dz_25810))); double G16_25814 = 7.4; double a2_25815 = (std::floor(((num(s2_25811) - (({ Value t48764 = ({ const Value t48763[] = {s2_25811, z_25812}; call(PX_25808, undefined, t48763, uint32_t(2)); }); (num(t48764) - num(get(box10_25806, NM(7), SITE(30847)))); }) / m3_25813)) / G16_25814)) - 1.0); double b_25816 = (std::ceil((num(add(s2_25811, Value(((num(right_25807) - num(({ const Value t48765[] = {s2_25811, z_25812}; call(PX_25808, undefined, t48765, uint32_t(2)); }))) / m3_25813)))) / G16_25814)) + 1.0);
{ Box* i_25817 = box(Value(a2_25815));
for (bool t48766 = false;; t48766 = true) { if (t48766) { i_25817 = box(i_25817->v); (i_25817->v = Value((num(i_25817->v) + 1.0)));
 } if (!less(i_25817->v, Value(b_25816), 2)) break;
{
double X_25818 = (num(i_25817->v) * G16_25814); Value t_25821 = ({ const Value t48767[] = {K_25804, Value(X_25818), Value((X_25818 + 9.0))}; call(G.homeAt_310, undefined, t48767, uint32_t(3)); });
if (((!truthy(t_25821) || !truthy(({ const Value t48768 = K_25804; ({ const Value t48769[] = {Value(X_25818), Value(20.0)}; invoke(t48768, NM(305), SITE(30848), t48769, uint32_t(2)); }); }))) || ({ Value t48772 = f2930(0.0, world_25805, i_25817); less(t48772, Value((equal(get(({ const Value t48770 = world_25805; ({ const Value t48771[] = {Value(X_25818), Value(12.0)}; invoke(t48770, NM(53), SITE(30849), t48771, uint32_t(2)); }); }), NM(376), SITE(30850)), TX(2055)) ? 0.5 : 0.22)), 1); }))) {
continue;
}
Value k_25822 = ({ Value t48773 = listed({Value(0.0), TX(205), TX(205), Value(1.0), TX(1959), TX(2056), Value(12.0), TX(1284), TX(2057), TX(2058)}); element(t48773, double(i32((f2931(1.0, i_25817, world_25805) * 10.0)) | i32(0.0))); });
(void)({ const Value t48774[] = {K_25804, made(SHAPE(434), {k_25822, Value(X_25818), Value((less(f2930(2.0, world_25805, i_25817), Value(0.85), 0) ? 1.0 : (-1.0))), Value(0.0), Value(5.0), ({ Value t48775 = G.COATS4_2484; element(t48775, double(i32((f2931(3.0, i_25817, world_25805) * 8.0)) | i32(0.0))); }), Value(0.0), Value(1.0), Value(true)}), z_25812, Value(function(w2932, "", 1, {world_25805}, 2))}; call(G.park_2483, undefined, t48774, uint32_t(4)); });
}
} }
return undefined;
}
Value w2929(const Call& c) { (void)c;  return Value(f2929(c[0])); }
// rooster 84274
Value f2978(Value P14_26287, Value mat5_26288, Value a2_26289, double h4_26290, Value i_26291) { Globals& G = *now_; 
double k_26292 = (h4_26290 / 1.9); Value q2_26293 = ({ Value t49907 = G.LOUD_2577; element(t49907, Jmod(double(i32(num(i_26291)) & i32(1023.0)), 8.0)); });
(void)({ const Value t49908 = P14_26287; ({ const Value t49909[] = {Value((num(a2_26289) - (0.4 * k_26292))), Value(0.0), Value((0.8 * k_26292)), Value((0.25 * k_26292)), ({ const Value t49910[] = {G.CREAM3_2542}; call(mat5_26288, undefined, t49910, uint32_t(1)); })}; invoke(t49908, NM(82), SITE(31336), t49909, uint32_t(5)); }); });
(void)({ const Value t49911 = P14_26287; ({ const Value t49912[] = {listed({listed({f2979((-0.1), 0.25, a2_26289, k_26292), f2979((-0.05), 0.7, a2_26289, k_26292)}), listed({f2979(0.12, 0.25, a2_26289, k_26292), f2979(0.05, 0.7, a2_26289, k_26292)})}), ({ const Value t49913[] = {listed({Value(222.0), Value(170.0), Value(70.0)})}; call(mat5_26288, undefined, t49913, uint32_t(1)); }), Value(1.6)}; invoke(t49911, NM(246), SITE(31337), t49912, uint32_t(3)); }); });
(void)({ const Value t49914 = P14_26287; ({ const Value t49915[] = {listed({f2979(0.3, 1.25, a2_26289, k_26292), f2979(0.1, 0.6, a2_26289, k_26292), ({ Arr* t49916 = array(2); spread(t49916, f2979((-0.4), 0.55, a2_26289, k_26292)); spread(t49916, f2979((-0.45), 1.0, a2_26289, k_26292)); Value{t49916}; }), ({ Arr* t49917 = array(2); spread(t49917, f2979((-0.9), 1.1, a2_26289, k_26292)); spread(t49917, f2979((-0.8), 1.7, a2_26289, k_26292)); Value{t49917}; }), ({ Arr* t49918 = array(2); spread(t49918, f2979((-0.4), 1.5, a2_26289, k_26292)); spread(t49918, f2979((-0.3), 1.15, a2_26289, k_26292)); Value{t49918}; }), ({ Arr* t49919 = array(2); spread(t49919, f2979(0.0, 1.1, a2_26289, k_26292)); spread(t49919, f2979(0.1, 1.65, a2_26289, k_26292)); Value{t49919}; }), f2979(0.4, 1.7, a2_26289, k_26292)}), ({ const Value t49920[] = {q2_26293}; call(mat5_26288, undefined, t49920, uint32_t(1)); })}; invoke(t49914, NM(481), SITE(31338), t49915, uint32_t(2)); }); });
(void)({ const Value t49921 = P14_26287; ({ const Value t49922[] = {add(a2_26289, Value((0.24 * k_26292))), Value((1.68 * k_26292)), Value((0.17 * k_26292)), ({ const Value t49923[] = {q2_26293}; call(mat5_26288, undefined, t49923, uint32_t(1)); })}; invoke(t49921, NM(231), SITE(31339), t49922, uint32_t(4)); }); });
(void)({ const Value t49924 = P14_26287; ({ const Value t49925[] = {listed({f2979(0.12, 1.82, a2_26289, k_26292), f2979(0.16, 2.0, a2_26289, k_26292), f2979(0.24, 1.86, a2_26289, k_26292), f2979(0.32, 2.0, a2_26289, k_26292), f2979(0.38, 1.8, a2_26289, k_26292)}), ({ const Value t49926[] = {listed({Value(206.0), Value(62.0), Value(54.0)})}; call(mat5_26288, undefined, t49926, uint32_t(1)); })}; invoke(t49924, NM(245), SITE(31340), t49925, uint32_t(2)); }); });
(void)({ const Value t49927 = P14_26287; ({ const Value t49928[] = {listed({f2979(0.38, 1.72, a2_26289, k_26292), f2979(0.56, 1.64, a2_26289, k_26292), f2979(0.38, 1.6, a2_26289, k_26292)}), ({ const Value t49929[] = {listed({Value(236.0), Value(190.0), Value(80.0)})}; call(mat5_26288, undefined, t49929, uint32_t(1)); })}; invoke(t49927, NM(245), SITE(31341), t49928, uint32_t(2)); }); });
return undefined;
}
// put 88802
Value w3033(const Call& c) { (void)c;   const Value U2_26692 = c.fn->held_()[0]; const double X_26694 = num(c.fn->held_()[1]); const double z_26695 = num(c.fn->held_()[2]);  Value k_26718 = c[0]; Value x_26719 = c[1]; Value dz_26720 = c[2]; Value w_26721 = c[3]; Value h4_26722 = c[4]; Value t50970 = c[5]; if (t50970.undef()) t50970 = Value(0.0); Value sd_26723 = t50970; 
return ({ const Value t50971 = U2_26692; ({ const Value t50972[] = {add(TX(2109), k_26718), add(Value(X_26694), x_26719), add(Value(z_26695), dz_26720), w_26721, h4_26722, sd_26723, Value(function(w3034, "", 1, {k_26718, w_26721, h4_26722, sd_26723}, 2))}; invoke(t50971, NM(936), SITE(32056), t50972, uint32_t(7)); }); });
}
// function 89526
Value w3109(const Call& c) { (void)c;   const Value K_27113 = c.fn->held_()[0]; const Value Q2_27114 = c.fn->held_()[1]; const double S37_27129 = num(c.fn->held_()[2]); const Value st4_27115 = c.fn->held_()[3];   
return f3076(K_27113, Q2_27114, 41.4, 1.3, 8.0, (0.55 * S37_27129), 3.0, st4_27115);
}
// function 89530
Value w3112(const Call& c) { (void)c;   const Value K_27113 = c.fn->held_()[0]; const Value Q2_27114 = c.fn->held_()[1]; const Value v_27221 = c.fn->held_()[2]; const Value st4_27115 = c.fn->held_()[3]; const Value G16_27222 = c.fn->held_()[4]; const Value busy3_27120 = c.fn->held_()[5]; const Value k_27223 = c.fn->held_()[6];   
return ({ double t52127 = (less(v_27221, Value(0.0), 1) ? 44.2 : (48.9 + (truthy(get(st4_27115, NM(1612), SITE(32814))) ? 1.0 : 0.0))); f3117(K_27113, Q2_27114, t52127, v_27221, G16_27222, ((num(get(st4_27115, NM(1616), SITE(32815))) * num(busy3_27120)) * 0.8), k_27223); });
}
// picture2 90634
Value f3246(Value E2_28011, Value key7_28012, double w_28013, double h4_28014, Value draw4_28015) { Globals& G = *now_; 
Value q2_28016 = ({ const Value t54041 = G.pics2_2795; ({ const Value t54042[] = {key7_28012}; invoke(t54041, NM(176), SITE(33988), t54042, uint32_t(1)); }); });
if (!truthy(q2_28016)) {
{
if (equal(Value(kindOf(globalOr(NM(5)))), TX(0))) {
return null;
}
if (less(get(G.pics2_2795, NM(177), SITE(33989)), Value(14.0), 1)) {
(void)({ const Value t54043 = G.pics2_2795; ({ const Value t54044[] = {get(({ const Value t54046 = ({ const Value t54045 = G.pics2_2795; invoke(t54045, NM(442), SITE(33990), nullptr, uint32_t(0)); }); invoke(t54046, NM(494), SITE(33991), nullptr, uint32_t(0)); }), NM(495), SITE(33992))}; invoke(t54043, NM(496), SITE(33993), t54044, uint32_t(1)); }); });
}
double D9_28017 = Jmin(3.0, Jmax(1.0, num(({ const Value t54047 = get(global(NM(1111), SITE(33994)), NM(1112), SITE(33995)); truthy(t54047) ? t54047 : Value(1.0); })))); Value el2_28018 = ({ const Value t54048 = global(NM(5), SITE(33996)); ({ const Value t54049[] = {TX(18)}; invoke(t54048, NM(39), SITE(33997), t54049, uint32_t(1)); }); });
(void)({ const double t54050 = std::ceil((w_28013 * D9_28017)); set(el2_28018, NM(27), Value(t54050), SITE(33998)); t54050; });
(void)({ const double t54051 = std::ceil((h4_28014 * D9_28017)); set(el2_28018, NM(40), Value(t54051), SITE(33999)); t54051; });
Value g_28019 = ({ const Value t54052 = el2_28018; ({ const Value t54053[] = {TX(19)}; invoke(t54052, NM(41), SITE(34000), t54053, uint32_t(1)); }); });
if (!truthy(g_28019)) {
return null;
}
(void)({ const Value t54054 = g_28019; ({ const Value t54055[] = {Value(D9_28017), Value(D9_28017)}; invoke(t54054, NM(155), SITE(34001), t54055, uint32_t(2)); }); });
(void)({ const Value t54056 = g_28019; ({ const Value t54057[] = {Value((w_28013 / 2.0)), Value((h4_28014 / 2.0))}; invoke(t54056, NM(180), SITE(34002), t54057, uint32_t(2)); }); });
(void)({ const Value t54058 = TX(82); set(g_28019, NM(156), t54058, SITE(34003)); t54058; });
(void)({ const Value t54059[] = {g_28019}; call(draw4_28015, undefined, t54059, uint32_t(1)); });
(void)({ const Value t54060 = G.pics2_2795; ({ const Value t54061[] = {key7_28012, (q2_28016 = el2_28018)}; invoke(t54060, NM(179), SITE(34004), t54061, uint32_t(2)); }); });
}
}
return q2_28016;
}
// function 92785
Value w3334(const Call& c) { (void)c;     Value R4_28822 = c[0]; 
return Value((truthy(get(R4_28822, NM(99), SITE(35062))) ? 1.0 : 0.0));
}
// dress4 92928
Value f3347(Value K_28921, Value o_28922, Value z_28923, Value H6_28924) { 
(void)f3308(K_28921, o_28922, z_28923, H6_28924);
if ((equal(get(o_28922, NM(135), SITE(35165)), TX(2200)) && !truthy(get(o_28922, NM(540), SITE(35166))))) {
{
double id2_28928 = ((std::fabs(num(({ const Value t55972 = get(o_28922, NM(49), SITE(35167)); truthy(t55972) ? t55972 : Value(0.0); }))) * 7.0) + 3.0);
(void)({ double t55977 = ({ Value t55974 = get(o_28922, NM(77), SITE(35168)); (num(t55974) - (0.52 * num(({ const Value t55973 = get(o_28922, NM(114), SITE(35169)); truthy(t55973) ? t55973 : Value(1.0); })))); }); f3070(K_28921, Value(t55977), z_28923, ({ Obj* t55975 = object(8); copyInto(t55975, f3067(Value(id2_28928))); t55975->put(NM(135), Value(0.97)); t55975->put(NM(113), TX(2201)); t55975->put(NM(114), ({ const Value t55976 = get(o_28922, NM(114), SITE(35170)); truthy(t55976) ? t55976 : Value(1.0); })); t55975->put(NM(145), Value(0.0)); t55975->put(NM(147), Value(0.0)); t55975->put(NM(138), Value(0.0)); t55975->put(NM(49), Value(Jmod(id2_28928, 97.0))); Value{t55975}; }), 0.44); });
return undefined;
}
}
if (!equal(get(o_28922, NM(135), SITE(35171)), TX(2202))) {
return undefined;
}
double id_28925 = Jmod(std::fabs(num(({ const Value t55978 = get(o_28922, NM(49), SITE(35172)); truthy(t55978) ? t55978 : Value(0.0); }))), 97.0);
Value d_28926 = ({ const Value t55979 = get(o_28922, NM(114), SITE(35173)); truthy(t55979) ? t55979 : Value(1.0); }); double m3_28927 = ({ Value t55980 = get(K_28921, NM(181), SITE(35174)); (num(t55980) / num(add(z_28923, get(K_28921, NM(285), SITE(35175))))); });
if (!truthy(get(o_28922, NM(540), SITE(35176)))) {
for (Walk t55981(listed({Value((-0.42)), Value(0.4)})); t55981.next();) { Value x_28929 = t55981.now();
{
if ((less(x_28929, Value(0.0), 1) && (Jmod(id_28925, 3.0) == 0.0))) {
continue;
}
Value X_28930 = ({ Value t55982 = get(o_28922, NM(77), SITE(35177)); add(t55982, Value((num(d_28926) * (num(x_28929) - 0.1)))); });
(void)({ Value t55990 = ({ const Value t55983 = K_28921; ({ const Value t55984[] = {X_28930, z_28923}; invoke(t55983, NM(296), SITE(35178), t55984, uint32_t(2)); }); }); Value t55991 = ({ const Value t55985 = K_28921; ({ const Value t55986[] = {({ const Value t55987[] = {X_28930}; call(H6_28924, undefined, t55987, uint32_t(1)); }), z_28923}; invoke(t55985, NM(297), SITE(35179), t55986, uint32_t(2)); }); }); f3323(K_28921, t55990, t55991, m3_28927, made(SHAPE(517), {Value(({ double t55989 = (num(({ const Value t55988 = get(o_28922, NM(49), SITE(35180)); truthy(t55988) ? t55988 : Value(0.0); })) * 3.0); (t55989 + (less(x_28929, Value(0.0), 1) ? 1.0 : 0.0)); })), d_28926, TX(2201), Value(0.5)})); });
}
}
}
(void)f2395(K_28921, o_28922, z_28923, H6_28924, 0.0, Value(function(w3348, "", 2, {K_28921, o_28922}, 2)));
return undefined;
}
Value w3347(const Call& c) { (void)c;  return Value(f3347(c[0], c[1], c[2], c[3])); }
// rubble 93629
Value f3376(Value s2_29099, double flat__29100) { Globals& G = *now_; 
Value l_29101 = Value(array());
{ double i_29102 = 0.0;
for (; (i_29102 <= 7.0); (i_29102 = (i_29102 + 1.0))) {
{
double a2_29103 = (M_PI * (1.0 - (i_29102 / 7.0))); double r_29104 = (0.74 + (0.36 * num(({ const Value t56365[] = {s2_29099, Value(i_29102), Value(3.0)}; call(G.hash_226, undefined, t56365, uint32_t(3)); }))));
(void)({ const Value t56366 = l_29101; ({ const Value t56367[] = {listed({Value(((std::cos(a2_29103) * r_29104) * (0.8 + (0.4 * num(({ const Value t56368[] = {s2_29099, Value(20.0)}; call(G.hash_226, undefined, t56368, uint32_t(2)); })))))), Value(Jmax(0.0, ((Jpow(std::sin(a2_29103), 0.7) * r_29104) * flat__29100)))})}; invoke(t56366, NM(2), SITE(35392), t56367, uint32_t(1)); }); });
}
} }
return l_29101;
}
// has9 95974
Value w3535(const Call& c) { (void)c;   const Value l_30312 = c.fn->held_()[0];  Value q2_30315 = restArgs(c, 0); 
return ({ const Value t59213 = l_30312; ({ const Value t59214[] = {Value(function(w3536, "", 1, {q2_30315}, 2))}; invoke(t59213, NM(55), SITE(36886), t59214, uint32_t(1)); }); });
}
// tone3 102498
Value w3801(const Call& c) { (void)c;     Value q2_32465 = c[0]; 
return q2_32465;
}
// x 102626
Value f3814(double t_32568, Value a2_32559, Value b_32560) { 
return ({ Value t63742 = element(a2_32559, 0.0); add(t63742, Value((({ Value t63741 = element(b_32560, 0.0); (num(t63741) - num(element(a2_32559, 0.0))); }) * t_32568))); });
}
// function 104775
Value w3847(const Call& c) { Globals& G = *now_; (void)c;   const Value L3_32661 = c.fn->held_()[0]; const Value out10_32660 = c.fn->held_()[1];  Value i_32784 = c[0]; Value X_32785 = c[1]; Value h4_32786 = c[2]; 
if (less(({ const Value t64150[] = {Value(0.0)}; call(h4_32786, undefined, t64150, uint32_t(1)); }), Value(0.62), 0)) {
{
Value o_32787 = (less(({ const Value t64154[] = {Value(1.0)}; call(h4_32786, undefined, t64154, uint32_t(1)); }), Value(0.5), 0) ? ({ Value t64152 = add(L3_32661, Value(0.9)); add(t64152, Value((1.2 * num(({ const Value t64151[] = {Value(2.0)}; call(h4_32786, undefined, t64151, uint32_t(1)); }))))); }) : Value(((-2.5) + (1.0 * num(({ const Value t64153[] = {Value(2.0)}; call(h4_32786, undefined, t64153, uint32_t(1)); })))))); double r_32788 = (0.3 + (0.3 * num(({ const Value t64155[] = {Value(3.0)}; call(h4_32786, undefined, t64155, uint32_t(1)); })))); Value x_32789 = add(X_32785, Value((9.0 * num(({ const Value t64156[] = {Value(4.0)}; call(h4_32786, undefined, t64156, uint32_t(1)); }))))); bool brick2_32790 = less(({ const Value t64157[] = {Value(5.0)}; call(h4_32786, undefined, t64157, uint32_t(1)); }), Value(0.5), 0);
(void)({ Value t64158 = listed({listed({x_32789, Value((num(o_32787) - r_32788))}), listed({add(x_32789, Value((1.5 * r_32788))), Value((num(o_32787) - (r_32788 * 0.7)))}), listed({add(x_32789, Value((1.6 * r_32788))), add(o_32787, Value(r_32788))}), listed({Value((num(x_32789) - (0.2 * r_32788))), add(o_32787, Value((r_32788 * 0.8)))})}); f3836(t64158, listed({Value(66.0), Value(62.0), Value(58.0)}), 3.0, undefined, out10_32660); });
{ double k_32791 = 0.0;
for (; (k_32791 < 4.0); (k_32791 = (k_32791 + 1.0))) {
{
Value u_32792 = ({ Value t64160 = add(x_32789, Value(0.12)); add(t64160, Value(((double(i32(k_32791) & i32(1.0)) * r_32788) * 0.72))); }); double g_32793 = ({ double t64161 = (num(o_32787) - (r_32788 * 0.55)); (t64161 + ((double(i32(k_32791) >> (u32(1.0) & 31)) * r_32788) * 0.68)); });
(void)({ Value t64164 = listed({listed({u_32792, Value(g_32793)}), listed({add(u_32792, Value((r_32788 * 0.6))), Value((g_32793 + 0.03))}), listed({add(u_32792, Value((r_32788 * 0.6))), Value((g_32793 + (r_32788 * 0.5)))}), listed({u_32792, Value((g_32793 + (r_32788 * 0.52)))})}); f3836(t64164, ({ const Value t64162[] = {(brick2_32790 ? listed({Value(152.0), Value(88.0), Value(64.0)}) : listed({Value(146.0), Value(138.0), Value(122.0)})), Value((less(({ const Value t64163[] = {Value(6.0), Value(k_32791)}; call(h4_32786, undefined, t64163, uint32_t(2)); }), Value(0.5), 0) ? 0.88 : 1.08))}; call(G.dim6_3307, undefined, t64162, uint32_t(2)); }), 4.0, undefined, out10_32660); });
}
} }
}
}
return undefined;
}
// function 104828
Value w3854(const Call& c) { (void)c;   const Value lime_32710 = c.fn->held_()[0]; const Value out10_32660 = c.fn->held_()[1];  Value i_32841 = c[0]; Value X_32842 = c[1]; Value h4_32843 = c[2]; 
if (((less(X_32842, Value((-14.0)), 0) || less(X_32842, Value(84.0), 1)) || (less(X_32842, Value(40.0), 1) && ({ Value t64194 = ({ const Value t64193[] = {Value(0.0)}; call(h4_32843, undefined, t64193, uint32_t(1)); }); less(t64194, Value(((num(X_32842) - 40.0) / 110.0)), 0); })))) {
return undefined;
}
Value e_32844 = add(X_32842, Value(1.5));
(void)({ Value t64201 = listed({listed({X_32842, Value(({ double t64195 = f3852(X_32842); (t64195 - (f3853(X_32842) / 2.0)); }))}), listed({e_32844, Value(({ double t64196 = f3852(e_32844); (t64196 - (f3853(e_32844) / 2.0)); }))}), listed({e_32844, Value(({ double t64197 = f3852(e_32844); (t64197 + (f3853(e_32844) / 2.0)); }))}), listed({X_32842, Value(({ double t64198 = f3852(X_32842); (t64198 + (f3853(X_32842) / 2.0)); }))})}); f3836(t64201, ({ const Value t64199 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t64200[] = {Value(function(w3855, "", 1, {lime_32710, X_32842}, 2))}; invoke(t64199, NM(16), SITE(39264), t64200, uint32_t(1)); }); }), 7.0, undefined, out10_32660); });
return undefined;
}
// function 107533
Value w3959(const Call& c) { (void)c;     Value q2_33583 = c[0]; 
return element(q2_33583, 0.0);
}
// function 107693
Value w4012(const Call& c) { (void)c;   const Value st4_33830 = c.fn->held_()[0];  Value y_33848 = c[0]; Value i_33849 = c[1]; 
return Value((num(y_33848) - num(element(st4_33830, i_33849))));
}
// function 107933
Value w4054(const Call& c) { (void)c;   const Value card3_34051 = c.fn->held_()[0]; const double k_34057 = num(c.fn->held_()[1]); const double q2_34063 = num(c.fn->held_()[2]); const double ny_34065 = num(c.fn->held_()[3]); const double nx_34064 = num(c.fn->held_()[4]); const Value on13_34066 = c.fn->held_()[5]; const Value tr_34067 = c.fn->held_()[6];  const Value t66532 = listOf(c[0]); Value a2_34081 = element(t66532, 0.0); Value b_34082 = element(t66532, 1.0); Value u_34083 = element(t66532, 2.0); Value v_34084 = element(t66532, 3.0); Value i_34085 = c[1]; 
if (less(i_34085, Value(250.0), 1)) {
return undefined;
}

{ double y_34090 = Jmax(0.0, (f4056(v_34084, card3_34051, k_34057, q2_34063) - 1.0));
for (; ({ double t66534 = y_34090; (t66534 < Jmin(ny_34065, (f4056(u_34083, card3_34051, k_34057, q2_34063) + 1.0))); }); (y_34090 = (y_34090 + 1.0))) {
{ double x_34091 = Jmax(0.0, f4055(a2_34081, card3_34051, k_34057, q2_34063));
for (; ({ double t66536 = x_34091; (t66536 < Jmin(nx_34064, (f4055(b_34082, card3_34051, k_34057, q2_34063) + 1.0))); }); (x_34091 = (x_34091 + 1.0))) {
if (truthy(element(on13_34066, ({ double t66537 = (y_34090 * nx_34064); (t66537 + x_34091); })))) {
(void)({ double t66540 = ({ double t66538 = (y_34090 * nx_34064); (t66538 + x_34091); }); ({ const Value t66539 = add(i_34085, Value(1.0)); put(tr_34067, Value(t66540), t66539); t66539; }); });
}
} }
} }
return undefined;
}
// function 109935
Value w4236(const Call& c) { (void)c;   Box* wood4_35239 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* steel_35240 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value K_35244 = c[0]; 
const Value t68612 = K_35244; needObject(t68612); Value L3_35245 = get(t68612, NM(171), SITE(42508));
(void)(wood4_35239->v = f4237(listed({Value(72.0), Value(70.0), Value(68.0)}), K_35244, L3_35245));
(void)(steel_35240->v = f4237(listed({Value(112.0), Value(120.0), Value(126.0)}), K_35244, L3_35245));
return Value(1.0);
}
// function 113047
Value w4386(const Call& c) { (void)c;     Value p_36093 = c[0]; 
return listed({Value((-num(element(p_36093, 0.0)))), element(p_36093, 1.0)});
}
// rear 113049
Value w4389(const Call& c) { (void)c;   const Value box10_36085 = c.fn->held_()[0]; const Value glass3_36089 = c.fn->held_()[1]; const double h4_36083 = num(c.fn->held_()[2]); const double W8_36086 = num(c.fn->held_()[3]); const double low9_36090 = num(c.fn->held_()[4]); const Value sec7_36087 = c.fn->held_()[5];  Value P14_36096 = c[0]; 
(void)({ const Value t69652 = P14_36096; ({ const Value t69653[] = {f4384(undefined, sec7_36087)}; invoke(t69652, NM(181), SITE(43148), t69653, uint32_t(1)); }); });
if (!truthy(box10_36085)) {
{
(void)({ const Value t69654 = P14_36096; ({ const Value t69655[] = {glass3_36089, TX(1424)}; invoke(t69654, NM(181), SITE(43149), t69655, uint32_t(2)); }); });
}
} else {
(void)({ const Value t69656 = P14_36096; ({ const Value t69657[] = {glue({TX(2504), Value((h4_36083 - 6.0))}), Value(0.8), TX(2505), Value(0.7)}; invoke(t69656, NM(183), SITE(43150), t69657, uint32_t(4)); }); });
}
(void)({ const Value t69658 = P14_36096; ({ const Value t69659[] = {TX(46), glue({TX(1643), Value((W8_36086 * 0.72)), TX(1), Value((low9_36090 * 0.62)), TX(2506), Value((W8_36086 * 0.2)), TX(2507), Value((low9_36090 * 0.16)), TX(2506), Value(((-W8_36086) * 0.2)), TX(2503)})}; invoke(t69658, NM(257), SITE(43151), t69659, uint32_t(2)); }); });
(void)({ const Value t69660 = P14_36096; ({ const Value t69661[] = {glue({TX(1643), Value(((-W8_36086) * 0.9)), TX(1), Value((low9_36090 * 0.34)), TX(2506), Value((W8_36086 * 1.8)), TX(2507), Value((low9_36090 * 0.12)), TX(2506), Value(((-W8_36086) * 1.8)), TX(2503)}), TX(1416)}; invoke(t69660, NM(181), SITE(43152), t69661, uint32_t(2)); }); });
(void)({ const Value t69662 = P14_36096; ({ const Value t69663[] = {Value(0.0), Value((low9_36090 * 0.52)), Value(50.0), Value(11.0)}; invoke(t69662, NM(573), SITE(43153), t69663, uint32_t(4)); }); });
(void)({ const Value t69664 = P14_36096; ({ const Value t69665[] = {glue({TX(1643), Value(((-W8_36086) * 0.8)), TX(2508), Value((W8_36086 * 1.6)), TX(2509), Value(((-W8_36086) * 1.6)), TX(2503)}), TX(2510)}; invoke(t69664, NM(181), SITE(43154), t69665, uint32_t(2)); }); });
return undefined;
}
// f3 113442
Value w4456(const Call& c) { (void)c;   const double kS_36114 = num(c.fn->held_()[0]); const double S37_36106 = num(c.fn->held_()[1]); const double sideY_36115 = num(c.fn->held_()[2]); const double TT_36108 = num(c.fn->held_()[3]);  Value p_36506 = c[0]; 
return ({ Value t70865 = element(p_36506, 2.0); f4420(t70865, element(p_36506, 1.0), kS_36114, S37_36106, sideY_36115, TT_36108); });
}
// function 117508
Value w4608(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_37334 = c.fn->held_()[0];   
{ double i_37336 = (-3.0);
for (; (i_37336 < 6.0); (i_37336 = (i_37336 + 1.0))) {
(void)({ const Value t72078 = P14_37334; ({ const Value t72079[] = {({ const Value t72080[] = {listed({Value((-22.0)), Value((88.0 + (i_37336 * 15.0)))}), listed({Value(22.0), Value((112.0 + (i_37336 * 15.0)))}), listed({Value(22.0), Value((119.0 + (i_37336 * 15.0)))}), listed({Value((-22.0)), Value((95.0 + (i_37336 * 15.0)))})}; call(G.pp_3627, undefined, t72080, uint32_t(4)); }), listed({Value(186.0), Value(36.0), Value(30.0)})}; invoke(t72078, NM(181), SITE(44331), t72079, uint32_t(2)); }); });
} }
return undefined;
}
// function 151441
Value w4833(const Call& c) { (void)c;   const Value c2_38734 = c.fn->held_()[0];  Value q2_38740 = c[0]; 
return Value(({ Value t74870 = get(q2_38740, NM(6), SITE(46294)); equal(t74870, get(c2_38734, NM(110), SITE(46295))); }));
}
// function 151438
Value w4920(const Call& c) { (void)c;   Box* GEAR2_38568 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value k_38962 = c[0]; 
return ({ const Value t75504 = get(element(GEAR2_38568->v, k_38962), NM(64), SITE(46905)); invoke(t75504, NM(1980), SITE(46906), nullptr, uint32_t(0)); });
}
// worth 152993
double f4985(Value car3_39182) { Globals& G = *now_; 
Value c2_39183 = ({ Value t76016 = G.CARS4_4615; element(t76016, get(car3_39182, NM(110), SITE(47390))); }); Value b_39184 = ({ const Value t76017[] = {get(car3_39182, NM(110), SITE(47391))}; call(G.baseOf2_4688, undefined, t76017, uint32_t(1)); });
Value v_39185 = ({ Value t76021 = get(c2_39183, NM(2012), SITE(47392)); add(t76021, Value(({ double t76020 = ({ Value t76018 = get(c2_39183, NM(2016), SITE(47393)); (num(t76018) - num(get(c2_39183, NM(2012), SITE(47394)))); }); (t76020 * num(({ const Value t76019[] = {Value(((num(get(car3_39182, NM(6), SITE(47395))) - 40.0) / 55.0))}; call(G.clamp29_4600, undefined, t76019, uint32_t(1)); }))); }))); });
if (truthy(get(car3_39182, NM(1933), SITE(47396)))) {
(void)(v_39185 = Value(({ Value t76025 = v_39185; (num(t76025) * ({ Value t76024 = ({ const Value t76022[] = {get(car3_39182, NM(110), SITE(47397)), get(car3_39182, NM(1933), SITE(47398))}; call(G.odoCurve_4690, undefined, t76022, uint32_t(2)); }); (num(t76024) / num(({ const Value t76023[] = {get(car3_39182, NM(110), SITE(47399)), get(car3_39182, NM(1200), SITE(47400))}; call(G.odoCurve_4690, undefined, t76023, uint32_t(2)); }))); })); })));
}
(void)(v_39185 = ({ Value t76033 = v_39185; add(t76033, Value(({ double t76032 = ({ double t76030 = ({ double t76028 = (({ double t76026 = ((num(get(car3_39182, NM(1840), SITE(47401))) - 72.0) / 100.0); (t76026 * num(get(c2_39183, NM(1916), SITE(47402)))); }) * 0.5); (t76028 + (({ double t76027 = ((num(get(car3_39182, NM(1847), SITE(47403))) - 72.0) / 100.0); (t76027 * num(get(c2_39183, NM(82), SITE(47404)))); }) * 0.5)); }); (t76030 + (({ double t76029 = ((num(get(car3_39182, NM(1919), SITE(47405))) - 60.0) / 100.0); (t76029 * num(get(c2_39183, NM(2017), SITE(47406)))); }) * 0.5)); }); (t76032 + (truthy(get(c2_39183, NM(1918), SITE(47409))) ? (({ double t76031 = ((num(get(car3_39182, NM(1921), SITE(47407))) - 60.0) / 100.0); (t76031 * num(get(c2_39183, NM(1918), SITE(47408)))); }) * 0.5) : 0.0)); }))); }));
if (truthy(get(car3_39182, NM(787), SITE(47410)))) {
(void)(v_39185 = ({ Value t76039 = v_39185; add(t76039, Value((num(({ const Value t76038 = ({ Value t76035; t76035 = ({ const Value t76037 = ({ const Value t76036[] = {get(car3_39182, NM(787), SITE(47411))}; call(G.hornAt_4731, undefined, t76036, uint32_t(1)); }); if (t76037.none()) goto L76034; get(t76037, NM(477), SITE(47412)); }); L76034: t76035; }); truthy(t76038) ? t76038 : Value(0.0); })) * 0.3))); }));
}
for (Walk t76040(get(car3_39182, NM(1912), SITE(47413))); t76040.next();) { Value x_39186 = t76040.now();
(void)(v_39185 = Value(({ Value t76042 = v_39185; (num(t76042) - (num(({ const Value t76041[] = {x_39186, b_39184}; call(G.faultCost_4641, undefined, t76041, uint32_t(2)); })) * 0.5)); })));
}
if (less(get(car3_39182, NM(6), SITE(47414)), Value(40.0), 0)) {
(void)(v_39185 = Value(({ Value t76044 = v_39185; (num(t76044) - (({ double t76043 = ((40.0 - num(get(car3_39182, NM(6), SITE(47415)))) / 40.0); (t76043 * num(get(c2_39183, NM(2012), SITE(47416)))); }) * 0.7)); })));
}
(void)(v_39185 = Value(({ double t76045 = (num(get(c2_39183, NM(2012), SITE(47417))) * 0.15); Jmax(t76045, num(v_39185)); })));
return ({ Value t76049 = ({ Value t76048 = ({ Value t76046 = v_39185; add(t76046, Value((truthy(get(get(car3_39182, NM(531), SITE(47418)), NM(2051), SITE(47419))) ? 200.0 : 0.0))); }); add(t76048, Value((truthy(({ const Value t76047 = get(get(car3_39182, NM(2048), SITE(47420)), NM(2050), SITE(47421)); !truthy(t76047) ? t76047 : Value(!equal(get(c2_39183, NM(56), SITE(47422)), TX(3025))); })) ? 800.0 : 0.0))); }); (num(t76049) - (truthy(get(car3_39182, NM(1961), SITE(47423))) ? (0.55 * num(v_39185)) : 0.0)); });
}
Value w4985(const Call& c) { (void)c;  return Value(f4985(c[0])); }
// function 153437
Value w5035(const Call& c) { Globals& G = *now_; (void)c;   const Value i_39372 = c.fn->held_()[0];  Value l_39380 = c[0]; 
return ({ const Value t76671[] = {i_39372, l_39380}; call(G.sellsFor_4773, undefined, t76671, uint32_t(2)); });
}
// function 154765
Value w5100(const Call& c) { (void)c;     Value x_39592 = c[0]; 
return get(x_39592, NM(115), SITE(48670));
}
// callBefore 154865
Value f5118(Value s2_39648) { Globals& G = *now_; 
Value e_39649 = get(s2_39648, NM(2035), SITE(48863));
if ((!truthy(e_39649) || !equal(get(e_39649, NM(1756), SITE(48864)), TX(512)))) {
return null;
}
Value race_39650 = ({ const bool t77638 = equal(get(e_39649, NM(1019), SITE(48865)), TX(3025)); !t77638 ? Value(t77638) : get(e_39649, NM(2100), SITE(48866)); });
if (!truthy(get(get(s2_39648, NM(1913), SITE(48867)), NM(1450), SITE(48868)))) {
return TX(3325);
}
if (!truthy(race_39650)) {
return null;
}
if ((less(get(e_39649, NM(962), SITE(48869)), Value(1.0), 1) && ({ Value t77639 = get(e_39649, NM(15), SITE(48870)); equal(t77639, get(e_39649, NM(962), SITE(48871))); }))) {
return TX(3326);
}
Value m3_39651 = ({ Value t77640 = get(s2_39648, NM(1951), SITE(48872)); element(t77640, get(e_39649, NM(2100), SITE(48873))); });
if (truthy(({ const bool t77643 = equal(get(e_39649, NM(56), SITE(48874)), TX(3229)); t77643 ? Value(t77643) : ({ const Value t77642 = m3_39651; !truthy(t77642) ? t77642 : Value(less(({ Value t77641 = get(m3_39651, NM(4), SITE(48875)); add(t77641, get(m3_39651, NM(183), SITE(48876))); }), Value(1.0), 1)); }); }))) {
return TX(3327);
}
if (((equal(get(e_39649, NM(56), SITE(48877)), TX(528)) && equal(get(e_39649, NM(15), SITE(48878)), Value(1.0))) && !truthy(get(e_39649, NM(2120), SITE(48879))))) {
{
Value l_39652 = ({ const Value t77644 = global(NM(50), SITE(48880)); ({ const Value t77645[] = {G.CLASSES_4651}; invoke(t77644, NM(442), SITE(48881), t77645, uint32_t(1)); }); }); Value k_39653 = ({ const Value t77646 = l_39652; ({ const Value t77647[] = {get(e_39649, NM(2058), SITE(48882))}; invoke(t77646, NM(357), SITE(48883), t77647, uint32_t(1)); }); }); Value was_39654 = ({ const Value t77648 = l_39652; ({ const Value t77649[] = {({ const Value t77650 = get(get(s2_39648, NM(1926), SITE(48884)), NM(2121), SITE(48885)); !t77650.none() ? t77650 : get(e_39649, NM(2058), SITE(48886)); })}; invoke(t77648, NM(357), SITE(48887), t77649, uint32_t(1)); }); });
if (less(k_39653, ({ const Value t77651 = get(get(s2_39648, NM(1926), SITE(48888)), NM(2122), SITE(48889)); !t77651.none() ? t77651 : k_39653; }), 1)) {
return TX(623);
}
if (less(k_39653, was_39654, 0)) {
return TX(3328);
}
}
}
return null;
}
// function 157242
Value w5310(const Call& c) { (void)c;   const Value V3_40333 = c.fn->held_()[0]; const Value k_40337 = c.fn->held_()[1];  Value p2_40345 = c[0]; 
double D9_40346 = (({ Value t79948 = get(V3_40333, NM(182), SITE(50926)); (num(t79948) - num(get(V3_40333, NM(8), SITE(50927)))); }) / num(k_40337));
(void)({ const Value t79949 = p2_40345; ({ const Value t79950[] = {Value((-0.11)), Value((-D9_40346)), Value(0.22), Value(D9_40346), ({ const Value t79951 = p2_40345; ({ const Value t79952[] = {Value((-0.11)), Value(0.0), Value(0.11), Value(0.0), listed({Value(0.0), TX(1629)}), listed({Value(0.4), TX(3893)}), listed({Value(1.0), TX(1629)})}; invoke(t79951, NM(236), SITE(50928), t79952, uint32_t(7)); }); })}; invoke(t79949, NM(126), SITE(50929), t79950, uint32_t(5)); }); });
(void)({ const Value t79953 = p2_40345; ({ const Value t79954[] = {Value((-0.34)), Value((-0.05)), Value(0.68), Value(0.05), TX(1636)}; invoke(t79953, NM(126), SITE(50930), t79954, uint32_t(5)); }); });
return undefined;
}
// at 157584
Value w5332(const Call& c) { Globals& G = *now_; (void)c;   const Value X_40425 = c.fn->held_()[0]; const Value c2_40422 = c.fn->held_()[1]; const Value mx_40427 = c.fn->held_()[2]; const Value G16_40424 = c.fn->held_()[3]; const bool clu_40426 = truthy(c.fn->held_()[4]);  Value t_40428 = c[0]; 
if ((less(t_40428, Value(1.15), 0) || less(t_40428, Value(3.75), 1))) {
{
Value pull2_40430 = ({ const Value t80113[] = {t_40428, Value((less(t_40428, Value(2.0), 0) ? 0.05 : 3.8))}; call(G.swing2_4923, undefined, t80113, uint32_t(2)); });
return made(SHAPE(853), {Value(array()), null, made(SHAPE(854), {pull2_40430}), listed({({ const Value t80114[] = {add(X_40425, Value(0.3)), t_40428, pull2_40430}; call(G.soles_4943, undefined, t80114, uint32_t(3)); })})});
}
}
Value m3_40429 = made(SHAPE(855), {get(c2_40422, NM(909), SITE(51036)), mx_40427, Value((-1.0)), t_40428, TX(3934)});
(void)({ double t80115 = (num(mx_40427) - 0.42); double t80116 = (0.72 + (0.02 * std::sin((num(t_40428) * 3.0)))); f5323(m3_40429, Value(t80115), Value(t80116), made(SHAPE(856), {Value(1.0)})); });
return made(SHAPE(857), {listed({m3_40429}), listed({Value(function(w5333, "", 1, {X_40425, G16_40424, mx_40427, Value(clu_40426), t_40428}, 2))})});
}
// engine2 158517
Value f5429(Value c2_40738) { Globals& G = *now_; 
const Value t80833 = c2_40738; needObject(t80833); Value G16_40739 = get(t80833, NM(425), SITE(51409)); Value d_40740 = ({ const Value t80834[] = {G16_40739}; call(G.side5_5002, undefined, t80834, uint32_t(1)); }); double y02_40741 = (0.24 + G.DECK3_4958); Value clear2_40742 = add(({ Value t80835 = get(G16_40739, NM(2181), SITE(51410)); add(t80835, Value(G.DECK3_4958)); }), Value(0.12)); double far7_40743 = (Jmax((less(d_40740, Value(0.0), 1) ? ({ Value t80836 = get(G16_40739, NM(532), SITE(51411)); (num(t80836) - num(get(G16_40739, NM(1916), SITE(51412)))); }) : ({ Value t80837 = get(G16_40739, NM(1916), SITE(51413)); (num(t80837) - num(get(G16_40739, NM(534), SITE(51414)))); })), 0.5) + 0.62); Value mx_40744 = ({ Value t80838 = get(G16_40739, NM(1916), SITE(51415)); add(t80838, Value((num(d_40740) * far7_40743))); });
return made(SHAPE(848), {TX(1110), listed({({ Value t80839 = get(G16_40739, NM(1916), SITE(51416)); add(t80839, Value((num(d_40740) * 0.75))); }), Value(1.45), Value(1.2)}), Value(5.0), listed({Value(1.4), Value(4.0)}), listed({listed({Value(1.0), TX(2885), TX(1110)})}), ({ Arr* t80840 = array(3); spread(t80840, ({ const Value t80841[] = {Value(0.25), Value(2.7)}; call(G.hauled_5005, undefined, t80841, uint32_t(2)); })); t80840->push(listed({Value(3.07), TX(3941), Value((-2.0))})); t80840->push(listed({Value(3.1), TX(3939), Value((-5.0)), Value(0.5), Value(4.3)})); Value{t80840}; }), Value(function(w5430, "at", 1, {Value(y02_40741), clear2_40742, G16_40739, d_40740, mx_40744}, 0))});
}
Value w5429(const Call& c) { (void)c;  return Value(f5429(c[0])); }
// at14 158845
Value f5445(Value id_40849, Value P14_40807) { 
return element(get(P14_40807, NM(53), SITE(51559)), id_40849);
}
// function 159785
Value w5528(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_40968 = c.fn->held_()[0]; const Value H6_40978 = c.fn->held_()[1];  Value p2_41067 = c[0]; 
(void)({ const Value t82003 = p2_41067; ({ const Value t82004[] = {Value(0.4), Value(0.5), Value(0.5)}; invoke(t82003, NM(315), SITE(52011), t82004, uint32_t(3)); }); });
for (Walk t82005(listed({Value(0.02), Value(0.36), Value(0.7)})); t82005.next();) { Value a2_41072 = t82005.now();
(void)({ const Value t82006 = p2_41067; ({ const Value t82007[] = {a2_41072, Value(0.0), Value(0.08), Value(0.09), TX(3988)}; invoke(t82006, NM(126), SITE(52012), t82007, uint32_t(5)); }); });
}
(void)({ const Value t82008 = p2_41067; ({ const Value t82009[] = {Value(0.0), Value(0.09), Value(0.8), Value(0.03), TX(4052)}; invoke(t82008, NM(126), SITE(52013), t82009, uint32_t(5)); }); });
Value e_41068 = ({ const Value t82010 = get(s2_40968, NM(2226), SITE(52014)); !t82010.none() ? t82010 : Value(7.0); }); const Value t82012 = listOf(({ const Value t82011[] = {e_41068}; call(G.engineSize_1516, undefined, t82011, uint32_t(1)); })); Value W8_41069 = element(t82012, 0.0); Value Hh_41070 = element(t82012, 1.0); double z_41071 = ({ double t82013 = (0.72 / num(W8_41069)); Jmin(Jmin(1.0, t82013), (0.72 / num(Hh_41070))); });
(void)({ const Value t82014 = p2_41067; ({ const Value t82015[] = {Value(0.4), Value(0.12), Value(function(w5529, "", 1, {e_41068}, 2)), Value(0.0), Value(z_41071)}; invoke(t82014, NM(431), SITE(52015), t82015, uint32_t(5)); }); });
(void)({ const Value t82016 = p2_41067; ({ const Value t82017[] = {glue({TX(4291), Value((0.2 + (num(Hh_41070) * z_41071))), TX(3701), Value((0.22 + (num(Hh_41070) * z_41071))), TX(4292), Value((0.2 + (num(Hh_41070) * z_41071))), TX(4293)}), TX(4294), TX(4295), Value(0.006)}; invoke(t82016, NM(217), SITE(52016), t82017, uint32_t(4)); }); });
(void)({ const Value t82018 = p2_41067; ({ const Value t82019[] = {Value(0.62), Value(0.3), Value(function(w5530, "", 1, {}, 2)), Value((-0.08))}; invoke(t82018, NM(431), SITE(52017), t82019, uint32_t(4)); }); });
if (less(lengthOf(get(H6_40978, NM(1970), SITE(52018)), SITE(52019)), Value(1.0), 1)) {
(void)({ const Value t82020 = p2_41067; ({ const Value t82021[] = {glue({TX(4296), Value((num(lengthOf(get(H6_40978, NM(1970), SITE(52020)), SITE(52021))) - 1.0)), TX(4297)}), Value(0.4), Value(0.025), Value(0.036), TX(4000)}; invoke(t82020, NM(122), SITE(52022), t82021, uint32_t(5)); }); });
}
return undefined;
}
// silence 161066
Value f5633(Value c2_41377, Value d_41378) { 
const Value t82767 = c2_41377; needObject(t82767); Value P14_41379 = get(t82767, NM(633), SITE(52447)); Value G16_41380 = get(t82767, NM(425), SITE(52448)); bool v_41381 = equal(get(d_41378, NM(135), SITE(52449)), TX(4380)); Value X_41382 = ({ Value t82768 = get(G16_41380, NM(532), SITE(52450)); add(t82768, Value((equal(get(d_41378, NM(135), SITE(52451)), TX(2585)) ? 0.95 : 0.45))); }); bool hall5_41383 = equal(get(c2_41377, NM(419), SITE(52452)), TX(2886)); double len2_41384 = 7.5; bool mute_41385 = (v_41381 || equal(get(d_41378, NM(135), SITE(52453)), TX(2585)));
return made(SHAPE(906), {Value(len2_41384), Value((mute_41385 ? 0.0 : (len2_41384 - 0.1))), (mute_41385 ? null : listed({Value(0.62)})), (equal(get(d_41378, NM(135), SITE(52457)), TX(4394)) ? listed({Value((num(add(add(Value((num(get(G16_41380, NM(534), SITE(52454))) - 1.1)), X_41382), Value(1.1))) / 2.0)), Value(1.15), Value(1.0)}) : (hall5_41383 ? listed({Value((num(add(add(get(G16_41380, NM(534), SITE(52455)), X_41382), Value(1.2))) / 2.0)), Value(1.15), Value(1.75)}) : listed({Value((num(add(add(get(G16_41380, NM(534), SITE(52456)), X_41382), Value(1.2))) / 2.0)), Value(1.15), Value(1.3)}))), Value(array()), Value(array()), Value(function(w5634, "at", 1, {X_41382, Value(v_41381), d_41378, G16_41380}, 2))});
}
// function 161308
Value w5721(const Call& c) { Globals& G = *now_; (void)c;     Value p2_41636 = c[0]; 
(void)({ const Value t83182 = p2_41636; ({ const Value t83183[] = {Value(0.0), Value(0.0), Value(0.02), Value(0.0), G.TAU74_5086, TX(3852), Value(0.007)}; invoke(t83182, NM(175), SITE(52745), t83183, uint32_t(7)); }); });
(void)({ const Value t83184 = p2_41636; ({ const Value t83185[] = {listed({listed({Value(0.01), Value((-0.02))}), listed({Value(0.03), Value((-0.08))})}), TX(1661), Value(0.012)}; invoke(t83184, NM(183), SITE(52746), t83185, uint32_t(3)); }); });
return undefined;
}
// function 161330
Value w5726(const Call& c) { Globals& G = *now_; (void)c;     Value p2_41656 = c[0]; 
return ({ const Value t83238[] = {p2_41656, Value(0.6)}; call(G.sack_1579, undefined, t83238, uint32_t(2)); });
}
// function 161451
Value w5745(const Call& c) { (void)c;     Value v_41743 = c[0]; 
return Value(double(i32((num(v_41743) * 0.52)) | i32(0.0)));
}
// function 161701
Value w5793(const Call& c) { Globals& G = *now_; (void)c;   const Value G16_41942 = c.fn->held_()[0];  Value p2_41955 = c[0]; 
(void)({ const Value t83802 = p2_41955; ({ const Value t83803[] = {Value((-0.5)), Value(0.0), G.creeper_1511}; invoke(t83802, NM(431), SITE(53121), t83803, uint32_t(3)); }); });
(void)({ const Value t83804 = p2_41955; ({ const Value t83805[] = {Value(0.0), Value(0.1), Value(function(w5794, "", 1, {G16_41942}, 2)), Value(0.0), Value(0.72)}; invoke(t83804, NM(431), SITE(53122), t83805, uint32_t(5)); }); });
return undefined;
}
// function 161759
Value w5808(const Call& c) { (void)c;   const bool engine3_41997 = truthy(c.fn->held_()[0]); const Value G16_41993 = c.fn->held_()[1]; const double down5_42005 = num(c.fn->held_()[2]);  Value p2_42013 = c[0]; 
return (engine3_41997 ? ({ Value t83884 = get(G16_41993, NM(110), SITE(53174)); f1767(p2_42013, t83884, made(SHAPE(835), {Value(0.0)})); }) : ({ const Value t83885 = p2_42013; ({ const Value t83886[] = {Value(0.0), Value(0.0), Value(function(w5809, "", 1, {G16_41993, Value(down5_42005)}, 2)), Value(0.0), get(G16_41993, NM(2180), SITE(53175)), Value(1.0)}; invoke(t83885, NM(431), SITE(53176), t83886, uint32_t(6)); }); }));
}
// function 161803
Value w5825(const Call& c) { (void)c;   const Value t_42055 = c.fn->held_()[0];  Value p2_42061 = c[0]; 
(void)({ const Value t83968 = p2_42061; ({ const Value t83969[] = {Value((-0.24)), Value((-0.075)), Value(0.46), Value(0.15), ({ const Value t83970 = p2_42061; ({ const Value t83971[] = {Value(0.0), Value((-0.075)), Value(0.0), Value(0.075), listed({Value(0.0), TX(4514)}), listed({Value(0.6), TX(1735)}), listed({Value(1.0), TX(4515)})}; invoke(t83970, NM(236), SITE(53210), t83971, uint32_t(7)); }); }), Value(1.0), Value(0.065)}; invoke(t83968, NM(126), SITE(53211), t83969, uint32_t(7)); }); });
(void)({ const Value t83972 = p2_42061; ({ const Value t83973[] = {Value(0.22), Value((-0.022)), Value(0.07), Value(0.045), TX(3838)}; invoke(t83972, NM(126), SITE(53212), t83973, uint32_t(5)); }); });
if (less(t_42055, Value(2.2), 1)) {
(void)({ const Value t83974 = p2_42061; ({ const Value t83975[] = {listed({listed({Value((-0.06)), Value((-0.08))}), listed({Value((-0.06)), Value(0.08)})}), TX(3779), Value(0.025)}; invoke(t83974, NM(183), SITE(53213), t83975, uint32_t(3)); }); });
}
return undefined;
}
// function 883
Value w6226(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[7];  const double lh_43555 = num(c.fn->held_()[0]); const Value x_43552 = c.fn->held_()[1]; const double cnt_43559 = num(c.fn->held_()[2]); const double W8_43558 = num(c.fn->held_()[3]); const double dx_43560 = num(c.fn->held_()[4]); const Value t_43551 = c.fn->held_()[5]; const Value w_43553 = c.fn->held_()[6];  const Value t88340 = listOf(c[0]); Value k_43565 = element(t88340, 0.0); Value top2_43566 = element(t88340, 2.0); Value col_43567 = element(t88340, 3.0); Value low9_43568 = element(t88340, 4.0); Value mul_43569 = element(t88340, 5.0); Value unit3_43570 = element(t88340, 6.0); Value t88341 = element(t88340, 7.0); if (t88341.undef()) t88341 = Value(0.0); Value plus2_43571 = t88341; Value dec_43572 = element(t88340, 8.0); Value q2_43573 = c[1]; 
double y02_43574 = ((num(add(q2_43573, Value(1.0))) * lh_43555) - 4.0); double H6_43575 = (lh_43555 - 9.0); Value B12_43576 = element(get(self, NM(2477), SITE(57437)), k_43565);
(void)({ const Value t88342 = col_43567; set(x_43552, NM(158), t88342, SITE(57438)); t88342; });
(void)({ const double t88343 = 1.5; set(x_43552, NM(162), Value(t88343), SITE(57439)); t88343; });
(void)({ const Value t88344 = TX(82); set(x_43552, NM(156), t88344, SITE(57440)); t88344; });
(void)({ const Value t88345 = x_43552; invoke(t88345, NM(159), SITE(57441), nullptr, uint32_t(0)); });
{ double j_43579 = 0.0;
for (; (j_43579 < cnt_43559); (j_43579 = (j_43579 + 1.0))) {
{
Value v2_43580 = element(B12_43576, ({ double t88348 = ({ double t88347 = (num(get(self, NM(110), SITE(57442))) - cnt_43559); (t88347 + j_43579); }); Jmod(t88348, num(get(self, NM(115), SITE(57443)))); })); double px3_43581 = (W8_43558 - (((cnt_43559 - 1.0) - j_43579) * dx_43560)); double py2_43582 = (y02_43574 - (num(({ const Value t88349[] = {Value(({ double t88350 = (num(v2_43580) - num(low9_43568)); (t88350 / (num(top2_43566) - num(low9_43568))); }))}; call(G.clamp_34, undefined, t88349, uint32_t(1)); })) * H6_43575));
if (truthy(j_43579)) { (void)({ const Value t88351 = x_43552; ({ const Value t88352[] = {Value(px3_43581), Value(py2_43582)}; invoke(t88351, NM(165), SITE(57444), t88352, uint32_t(2)); }); });
 } else { (void)({ const Value t88353 = x_43552; ({ const Value t88354[] = {Value(px3_43581), Value(py2_43582)}; invoke(t88353, NM(166), SITE(57445), t88354, uint32_t(2)); }); });
 }
}
} }
(void)({ const Value t88355 = x_43552; invoke(t88355, NM(163), SITE(57446), nullptr, uint32_t(0)); });
Value v_43577 = ({ const Value t88356 = element(t_43551, k_43565); !t88356.none() ? t88356 : Value(0.0); });
(void)({ const Value t88357 = col_43567; set(x_43552, NM(25), t88357, SITE(57447)); t88357; });
(void)({ const Value t88358 = x_43552; invoke(t88358, NM(159), SITE(57448), nullptr, uint32_t(0)); });
(void)({ const Value t88359 = x_43552; ({ const Value t88360[] = {Value(W8_43558), Value((y02_43574 - (num(({ const Value t88361[] = {Value(({ double t88362 = (num(v_43577) - num(low9_43568)); (t88362 / (num(top2_43566) - num(low9_43568))); }))}; call(G.clamp_34, undefined, t88361, uint32_t(1)); })) * H6_43575))), Value(2.6), Value(0.0), Value(G.TAU_33)}; invoke(t88359, NM(175), SITE(57449), t88360, uint32_t(5)); }); });
(void)({ const Value t88363 = x_43552; invoke(t88363, NM(161), SITE(57450), nullptr, uint32_t(0)); });
Value D9_43578 = ({ const Value t88364 = dec_43572; !t88364.none() ? t88364 : Value((equal(k_43565, TX(1356)) ? 2.0 : 0.0)); });
(void)({ Value t88369 = ({ const Value t88365[] = {({ const Value t88366 = get(self, NM(760), SITE(57451)); ({ const Value t88367[] = {k_43565, add(Value((num(v_43577) * num(mul_43569))), plus2_43571), Value(((num(top2_43566) - num(low9_43568)) * num(mul_43569))), D9_43578}; invoke(t88366, NM(53), SITE(57452), t88367, uint32_t(4)); }); }), D9_43578}; call(G.fix_32, undefined, t88365, uint32_t(2)); }); double t88370 = (num(w_43553) - 2.0); double t88371 = ((num(q2_43573) * lh_43555) + Jmin((lh_43555 - 4.0), 32.0)); Value t88372 = ({ const Value t88368[] = {Value(16.0), Value(600.0)}; call(G.F_31, undefined, t88368, uint32_t(2)); }); f4(x_43552, t88369, Value(t88370), Value(t88371), t88372, get(G.C_30, NM(37), SITE(57453)), undefined); });
if ((lh_43555 > 52.0)) {
(void)({ const Value t88373[] = {x_43552, unit3_43570, Value((num(w_43553) - 2.0)), Value(((num(q2_43573) * lh_43555) + 45.0)), Value(11.0), get(G.C_30, NM(250), SITE(57454)), TX(9)}; call(G.label_52, undefined, t88373, uint32_t(7)); });
}
return undefined;
}
// max 2298
Value w6356(const Call& c) { (void)c;      
return Value(10000.0);
}
// figs 3951
Value w6463(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Pen_45071 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value s2_45107 = c[0]; Value px3_45108 = c[1]; Value py2_45109 = c[2]; Box* h4_45110 = box(c[3]); Value color_45111 = c[4]; Value t91974 = c[5]; if (t91974.undef()) t91974 = Value(object()); Value st4_45112 = t91974; Value t91975 = c[6]; if (t91975.undef()) t91975 = Value(0.0); Value rot_45113 = t91975; 
if (truthy(({ const Value t91976 = self; ({ const Value t91977[] = {px3_45108, py2_45109}; invoke(t91976, NM(928), SITE(59633), t91977, uint32_t(2)); }); }))) {
return Value(0.0);
}
if (truthy(get(self, NM(517), SITE(59634)))) {
(void)({ const Value t91978 = self; ({ const Value t91979[] = {s2_45107, px3_45108, py2_45109}; invoke(t91978, NM(1969), SITE(59635), t91979, uint32_t(3)); }); });
}
(void)(s2_45107 = Value(toStr(s2_45107)));
Value x_45114 = get(self, NM(7), SITE(59636)); const Value t91980 = st4_45112; needObject(t91980); Value t91981 = get(t91980, NM(4), SITE(59637)); if (t91981.undef()) t91981 = Value(0.6); Value w_45115 = t91981; Value t91982 = get(t91980, NM(122), SITE(59638)); if (t91982.undef()) t91982 = Value(0.14); Value t_45116 = t91982; Value t91983 = get(t91980, NM(126), SITE(59639)); if (t91983.undef()) t91983 = Value(1.0); Value r_45117 = t91983; Value t91984 = get(t91980, NM(2485), SITE(59640)); if (t91984.undef()) t91984 = Value(0.0); Value sl_45118 = t91984; Value t91985 = get(t91980, NM(303), SITE(59641)); if (t91985.undef()) t91985 = Value(0.24); Value gap3_45119 = t91985; Value t91986 = get(t91980, NM(596), SITE(59642)); if (t91986.undef()) t91986 = TX(666); Value cap4_45120 = t91986; Value t91987 = get(t91980, NM(2461), SITE(59643)); if (t91987.undef()) t91987 = Value(0.0); Value fit3_45121 = t91987; Value t91988 = get(t91980, NM(1195), SITE(59644)); if (t91988.undef()) t91988 = Value(0.0); Value jit_45122 = t91988; Value t91989 = get(t91980, NM(272), SITE(59645)); if (t91989.undef()) t91989 = Value(0.0); Value al_45123 = t91989;
(void)(h4_45110->v = Value(({ Value t91990 = h4_45110->v; Jmax(num(t91990), (7.0 / num(get(self, NM(135), SITE(59646))))); })));
double G16_45125 = (num(gap3_45119) * num(h4_45110->v));
double total2_45126 = (-G16_45125);
for (Walk t91991(s2_45107); t91991.next();) { Value c2_45134 = t91991.now();
(void)(total2_45126 = ({ double t91992 = total2_45126; (t91992 + (f6464(c2_45134, t_45116, r_45117, w_45115, h4_45110) + G16_45125)); }));
}
double outer_45127 = ({ double t91993 = total2_45126; (t91993 + (num(t_45116) * num(h4_45110->v))); }); double sx_45128 = (truthy(fit3_45121) ? Jmin(1.0, (num(fit3_45121) / outer_45127)) : 1.0);
(void)({ const Value t91994 = x_45114; invoke(t91994, NM(31), SITE(59647), nullptr, uint32_t(0)); });
(void)({ const Value t91995 = x_45114; ({ const Value t91996[] = {px3_45108, py2_45109}; invoke(t91995, NM(180), SITE(59648), t91996, uint32_t(2)); }); });
if (truthy(rot_45113)) {
(void)({ const Value t91997 = x_45114; ({ const Value t91998[] = {rot_45113}; invoke(t91997, NM(556), SITE(59649), t91998, uint32_t(1)); }); });
}
if (truthy(sl_45118)) {
(void)({ const Value t91999 = x_45114; ({ const Value t92000[] = {Value(1.0), Value(0.0), Value((-num(sl_45118))), Value(1.0), Value(0.0), Value(0.0)}; invoke(t91999, NM(1499), SITE(59650), t92000, uint32_t(6)); }); });
}
(void)({ const Value t92001 = x_45114; ({ const Value t92002[] = {Value(sx_45128), Value(1.0)}; invoke(t92001, NM(155), SITE(59651), t92002, uint32_t(2)); }); });
double p_45129 = (truthy(al_45123) ? (less(al_45123, Value(0.0), 1) ? ({ double t92003 = (-total2_45126); (t92003 - ((num(t_45116) * num(h4_45110->v)) / 2.0)); }) : ((num(t_45116) * num(h4_45110->v)) / 2.0)) : ((-total2_45126) / 2.0));
double p0_45130 = p_45129;
(void)({ const Value t92004 = color_45111; set(x_45114, NM(158), t92004, SITE(59652)); t92004; });
(void)({ const double t92005 = (num(t_45116) * num(h4_45110->v)); set(x_45114, NM(162), Value(t92005), SITE(59653)); t92005; });
(void)({ const Value t92006 = cap4_45120; set(x_45114, NM(157), t92006, SITE(59654)); t92006; });
(void)({ const Value t92007 = ((less(r_45117, Value(0.5), 1) || equal(cap4_45120, TX(82))) ? TX(82) : TX(1342)); set(x_45114, NM(156), t92007, SITE(59655)); t92007; });
(void)({ const double t92008 = 3.0; set(x_45114, NM(2530), Value(t92008), SITE(59656)); t92008; });
(void)({ const Value t92009 = x_45114; invoke(t92009, NM(159), SITE(59657), nullptr, uint32_t(0)); });
double ih_45131 = ({ Value t92010 = h4_45110->v; (num(t92010) * (1.0 - num(t_45116))); }); double T4_45132 = ((-ih_45131) / 2.0);
for (Walk t92011(s2_45107); t92011.next();) { Value c2_45135 = t92011.now();
{
double cw_45136 = f6464(c2_45135, t_45116, r_45117, w_45115, h4_45110); double L3_45137 = ({ double t92012 = p_45129; (t92012 + ((equal(c2_45135, TX(4600)) && less(r_45117, Value(0.5), 1)) ? ((-cw_45136) * 0.12) : 0.0)); });
for (Walk t92013(({ const Value t92015 = element(G.GL_102, c2_45135); truthy(t92015) ? t92015 : Value(array()); })); t92013.next();) { const Value t92014 = listOf(t92013.now()); Value shut3_45138 = element(t92014, 0.0); Value q2_45139 = tail(t92014, 1);
{
double n3_45140 = (num(lengthOf(q2_45139, SITE(59658))) / 2.0);
(void)({ const Value t92016 = x_45114; ({ const Value t92017[] = {Value(f6465(0.0, L3_45137, q2_45139, cw_45136, jit_45122, px3_45108, h4_45110)), Value(f6466(0.0, T4_45132, q2_45139, ih_45131, jit_45122, py2_45109, h4_45110))}; invoke(t92016, NM(166), SITE(59659), t92017, uint32_t(2)); }); });
{ double i_45145 = 1.0;
for (; (i_45145 < (n3_45140 - 1.0)); (i_45145 = (i_45145 + 1.0))) {
{
if (truthy(element(G.SHARP_103, c2_45135))) {
{
(void)({ const Value t92019 = x_45114; ({ const Value t92020[] = {Value(f6465(i_45145, L3_45137, q2_45139, cw_45136, jit_45122, px3_45108, h4_45110)), Value(f6466(i_45145, T4_45132, q2_45139, ih_45131, jit_45122, py2_45109, h4_45110))}; invoke(t92019, NM(165), SITE(59660), t92020, uint32_t(2)); }); });
continue;
}
}
double a2_45146 = ({ double t92023 = ({ double t92021 = f6465(i_45145, L3_45137, q2_45139, cw_45136, jit_45122, px3_45108, h4_45110); (t92021 - f6465((i_45145 - 1.0), L3_45137, q2_45139, cw_45136, jit_45122, px3_45108, h4_45110)); }); Jhypot(t92023, ({ double t92022 = f6466(i_45145, T4_45132, q2_45139, ih_45131, jit_45122, py2_45109, h4_45110); (t92022 - f6466((i_45145 - 1.0), T4_45132, q2_45139, ih_45131, jit_45122, py2_45109, h4_45110)); })); }); double b_45147 = ({ double t92026 = ({ double t92024 = f6465((i_45145 + 1.0), L3_45137, q2_45139, cw_45136, jit_45122, px3_45108, h4_45110); (t92024 - f6465(i_45145, L3_45137, q2_45139, cw_45136, jit_45122, px3_45108, h4_45110)); }); Jhypot(t92026, ({ double t92025 = f6466((i_45145 + 1.0), T4_45132, q2_45139, ih_45131, jit_45122, py2_45109, h4_45110); (t92025 - f6466(i_45145, T4_45132, q2_45139, ih_45131, jit_45122, py2_45109, h4_45110)); })); }); bool sharp_45148 = (((equal(c2_45135, TX(5611)) && (i_45145 > 3.0)) || ((equal(c2_45135, TX(5611)) && (i_45145 == 3.0)) && less(r_45117, Value(0.5), 0))) || (equal(c2_45135, TX(5534)) && (i_45145 < 3.0)));
(void)({ const Value t92027 = x_45114; ({ const Value t92028[] = {Value(f6465(i_45145, L3_45137, q2_45139, cw_45136, jit_45122, px3_45108, h4_45110)), Value(f6466(i_45145, T4_45132, q2_45139, ih_45131, jit_45122, py2_45109, h4_45110)), Value(f6465((i_45145 + 1.0), L3_45137, q2_45139, cw_45136, jit_45122, px3_45108, h4_45110)), Value(f6466((i_45145 + 1.0), T4_45132, q2_45139, ih_45131, jit_45122, py2_45109, h4_45110)), Value((sharp_45148 ? 0.0 : (num(r_45117) * Jmin(Jmin(Jmin((cw_45136 * 0.5), (ih_45131 * 0.27)), (a2_45146 * 0.98)), (b_45147 * 0.98)))))}; invoke(t92027, NM(2531), SITE(59661), t92028, uint32_t(5)); }); });
}
} }
(void)({ const Value t92029 = x_45114; ({ const Value t92030[] = {Value(f6465((n3_45140 - 1.0), L3_45137, q2_45139, cw_45136, jit_45122, px3_45108, h4_45110)), Value(f6466((n3_45140 - 1.0), T4_45132, q2_45139, ih_45131, jit_45122, py2_45109, h4_45110))}; invoke(t92029, NM(165), SITE(59662), t92030, uint32_t(2)); }); });
if (truthy(shut3_45138)) {
(void)({ const Value t92031 = x_45114; invoke(t92031, NM(164), SITE(59663), nullptr, uint32_t(0)); });
}
}
}
(void)(p_45129 = (p_45129 + (cw_45136 + G16_45125)));
}
}
(void)({ const Value t92032 = x_45114; invoke(t92032, NM(163), SITE(59664), nullptr, uint32_t(0)); });
(void)({ Value t92034; t92034 = ({ const Value t92035 = _Pen_45071->v; const Value t92036 = get(t92035, NM(476), SITE(59665)); if (t92036.none()) goto L92033; ({ const Value t92037[] = {x_45114, s2_45107, Value((p0_45130 - ((num(t_45116) * num(h4_45110->v)) / 2.0))), Value(((-num(h4_45110->v)) / 2.0)), Value(outer_45127), h4_45110->v}; call(t92036, t92035, t92037, uint32_t(6)); }); }); L92033: t92034; });
(void)({ const Value t92038 = x_45114; invoke(t92038, NM(38), SITE(59666), nullptr, uint32_t(0)); });
return Value((outer_45127 * sx_45128));
}
// poly 4171
Value w6482(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_45275 = c[0]; Value r_45276 = c[1]; Value c2_45277 = c[2]; Value e_45278 = c[3]; Value t92248 = c[4]; if (t92248.undef()) t92248 = Value(1.0); Value ew_45279 = t92248; 
Value x_45280 = get(self, NM(7), SITE(59811));
(void)({ const Value t92249 = self; ({ const Value t92250[] = {q2_45275, r_45276}; invoke(t92249, NM(244), SITE(59812), t92250, uint32_t(2)); }); });
if (truthy(c2_45277)) {
{
(void)({ const Value t92251 = c2_45277; set(x_45280, NM(25), t92251, SITE(59813)); t92251; });
(void)({ const Value t92252 = x_45280; invoke(t92252, NM(161), SITE(59814), nullptr, uint32_t(0)); });
}
}
if (truthy(e_45278)) {
{
(void)({ const Value t92253 = e_45278; set(x_45280, NM(158), t92253, SITE(59815)); t92253; });
(void)({ const Value t92254 = ew_45279; set(x_45280, NM(162), t92254, SITE(59816)); t92254; });
(void)({ const Value t92255 = x_45280; invoke(t92255, NM(163), SITE(59817), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// lin 4184
Value w6483(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x02_45281 = c[0]; Value y02_45282 = c[1]; Value x12_45283 = c[2]; Value y12_45284 = c[3]; Value s2_45285 = restArgs(c, 4); 
Value g_45286 = ({ const Value t92256 = get(self, NM(7), SITE(59818)); ({ const Value t92257[] = {x02_45281, y02_45282, x12_45283, y12_45284}; invoke(t92256, NM(265), SITE(59819), t92257, uint32_t(4)); }); });
(void)({ const Value t92258 = s2_45285; ({ const Value t92259[] = {Value(function(w6484, "", 2, {g_45286, s2_45285}, 2))}; invoke(t92258, NM(21), SITE(59820), t92259, uint32_t(1)); }); });
return g_45286;
}
// live 4645
Value w6551(const Call& c) { Globals& G = *now_; (void)c;     Value p_45600 = c[0]; Value S37_45601 = c[1]; Value D9_45602 = c[2]; Value v_45603 = c[3]; 
(void)({ const Value t92940 = p_45600; ({ const Value t92941[] = {get(v_45603, NM(35), SITE(60269)), Value(27.5), Value(45.5), Value(20.0), ({ const Value t92942 = v_45603; ({ const Value t92943[] = {TX(5830), TX(5831)}; invoke(t92942, NM(239), SITE(60270), t92943, uint32_t(2)); }); }), ({ Obj* t92944 = object(2); copyInto(t92944, G.SQUARE_131); t92944->put(NM(2461), Value(27.0)); Value{t92944}; })}; invoke(t92940, NM(2508), SITE(60271), t92941, uint32_t(6)); }); });
(void)({ const Value t92945 = p_45600; ({ const Value t92946[] = {get(v_45603, NM(899), SITE(60272)), Value(32.5), Value(19.5), Value(12.0), TX(5822), ({ Obj* t92947 = object(3); copyInto(t92947, G.SQUARE_131); t92947->put(NM(122), Value(0.15)); t92947->put(NM(2461), Value(37.0)); Value{t92947}; })}; invoke(t92945, NM(2508), SITE(60273), t92946, uint32_t(6)); }); });
(void)({ const Value t92948 = p_45600; ({ const Value t92949[] = {get(v_45603, NM(2517), SITE(60274)), Value(55.0), Value(37.0), Value(7.6), TX(5832), made(SHAPE(1156), {Value(700.0), Value(20.0)})}; invoke(t92948, NM(37), SITE(60275), t92949, uint32_t(6)); }); });
(void)({ const Value t92950 = p_45600; ({ const Value t92951[] = {Value(0.0), Value(1.0), ({ const Value t92952 = p_45600; ({ const Value t92953[] = {S37_45601, get(v_45603, NM(0), SITE(60276))}; invoke(t92952, NM(1385), SITE(60277), t92953, uint32_t(2)); }); }), TX(5178), Value(79.0), Value(6.0), TX(5824), Value(14.0)}; invoke(t92950, NM(552), SITE(60278), t92951, uint32_t(8)); }); });
(void)({ const Value t92954 = p_45600; ({ const Value t92955[] = {Value(0.0), Value(1.0), Value(12.0), TX(5833)}; invoke(t92954, NM(231), SITE(60279), t92955, uint32_t(4)); }); });
(void)({ const Value t92956 = p_45600; ({ const Value t92957[] = {Value(0.0), Value(1.0), Value(12.0), Value(1.0), TX(5834)}; invoke(t92956, NM(47), SITE(60280), t92957, uint32_t(5)); }); });
return undefined;
}
// function 4683
Value w6557(const Call& c) { (void)c;   const double lit6_45623 = num(c.fn->held_()[0]); const Value S37_45620 = c.fn->held_()[1]; const Value v_45622 = c.fn->held_()[2];  Value i_45624 = c[0]; Value f3_45625 = c[1]; 
return (less(add(i_45624, Value(0.3)), Value(lit6_45623), 1) ? Value(0.0) : (less(f3_45625, get(S37_45620, NM(1097), SITE(60319)), 3) ? TX(5846) : (truthy(get(v_45622, NM(1275), SITE(60318))) ? TX(5847) : (((num(i_45624) / 22.0) < 0.06) ? TX(5848) : TX(5849)))));
}
// mid5 6475
double f6722(double half6_46421, Value edge5_46412, Value sl_46401, Value w_46397, Value sr_46402) { 
return (truthy(edge5_46412) ? (half6_46421 + 2.0) : ({ double t95645 = ((num(add(sl_46401, w_46397)) - num(sr_46402)) / 2.0); (t95645 + (truthy(({ const Value t95644 = sl_46401; !truthy(t95644) ? t95644 : Value(!truthy(sr_46402)); })) ? 4.0 : 0.0)); }));
}
// function 6984
Value w6780(const Call& c) { Globals& G = *now_; (void)c;   const Value p_46717 = c.fn->held_()[0]; const Value x_46719 = c.fn->held_()[1]; const Value y_46720 = c.fn->held_()[2]; const Value gap3_46724 = c.fn->held_()[3]; const Value dim12_46723 = c.fn->held_()[4]; const Value w_46721 = c.fn->held_()[5]; const Value col_46722 = c.fn->held_()[6];  const Value t96283 = listOf(c[0]); Value k_46725 = element(t96283, 0.0); Value f3_46726 = element(t96283, 1.0); Value hot3_46727 = element(t96283, 2.0); Value i_46728 = c[1]; 
(void)({ const Value t96284 = p_46717; ({ const Value t96285[] = {k_46725, add(x_46719, Value(0.9)), add(y_46720, Value((num(i_46728) * num(gap3_46724)))), Value(1.6), (truthy(hot3_46727) ? TX(6344) : dim12_46723)}; invoke(t96284, NM(1503), SITE(62722), t96285, uint32_t(5)); }); });
(void)({ const Value t96286[] = {p_46717, add(x_46719, Value(2.4)), Value((num(add(y_46720, Value((num(i_46728) * num(gap3_46724))))) - 0.3)), Value((num(w_46721) - 2.4)), Value(0.6), f3_46726, (truthy(hot3_46727) ? TX(6344) : col_46722)}; call(G.bar_176, undefined, t96286, uint32_t(7)); });
return undefined;
}
// known 8531
Value w6973(const Call& c) { Globals& G = *now_; (void)c;     Value land_47499 = c[0]; 
if (truthy(get(land_47499, NM(2641), SITE(64495)))) {
return undefined;
}
(void)({ const bool t98201 = true; set(land_47499, NM(2641), Value(t98201), SITE(64496)); t98201; });
for (Walk t98202(({ const Value t98204 = global(NM(50), SITE(64497)); ({ const Value t98205[] = {({ const Value t98207 = ({ Value t98206 = G.TOWNS_248; element(t98206, get(land_47499, NM(49), SITE(64498))); }); truthy(t98207) ? t98207 : Value(object()); })}; invoke(t98204, NM(51), SITE(64499), t98205, uint32_t(1)); }); })); t98202.next();) { const Value t98203 = listOf(t98202.now()); Value id_47500 = element(t98203, 0.0); Value q2_47501 = element(t98203, 1.0);
{
Value R3_47502 = ({ Value t98209; t98209 = ({ const Value t98210 = get(land_47499, NM(392), SITE(64500)); if (t98210.none()) goto L98208; element(t98210, id_47500); }); L98208: t98209; });
if (!truthy(R3_47502)) {
continue;
}
(void)({ const Value t98212 = R3_47502; Value t98211 = get(t98212, NM(72), SITE(64501)); if (t98211.none()) { t98211 = get(q2_47501, NM(72), SITE(64503)); set(t98212, NM(72), t98211, SITE(64502)); } t98211; });
if (truthy(({ const Value t98213 = get(q2_47501, NM(2642), SITE(64504)); !truthy(t98213) ? t98213 : Value(!truthy(get(R3_47502, NM(407), SITE(64505)))); }))) {
(void)({ const Value t98215 = R3_47502; Value t98214 = get(t98215, NM(2642), SITE(64506)); if (t98214.none()) { t98214 = get(q2_47501, NM(2642), SITE(64508)); set(t98215, NM(2642), t98214, SITE(64507)); } t98214; });
}
}
}
return undefined;
}
// r 11239
Value f7123(double n3_48273, Value sd_48270, Value i_48267) { Globals& G = *now_; 
return ({ const Value t99502[] = {sd_48270, Value((2600.0 + n3_48273)), i_48267}; call(G.hash_226, undefined, t99502, uint32_t(3)); });
}
// cab 12848
Value w7262(const Call& c) { (void)c;     Value K_49070 = c[0]; Value X_49071 = c[1]; Value z_49072 = c[2]; Value t101441 = c[3]; if (t101441.undef()) t101441 = TX(2058); Value k_49073 = t101441; Value t101442 = c[4]; if (t101442.undef()) t101442 = TX(6474); Value paint4_49074 = t101442; 
return ({ const Value t101443 = K_49070; ({ const Value t101444[] = {made(SHAPE(434), {k_49073, X_49071, Value(1.0), Value(0.0), Value(4.6), paint4_49074, Value(0.0), Value(1.0), Value(true)}), z_49072, Value(function(w7263, "", 1, {K_49070, z_49072}, 2))}; invoke(t101443, NM(1476), SITE(66813), t101444, uint32_t(3)); }); });
}
// needle 15928
Value w7450(const Call& c) { Globals& G = *now_; (void)c;     Value K_50525 = c[0]; Value i_50526 = c[1]; Value T4_50527 = c[2]; 
double g_50528 = Jmax(1.3, (0.9 / num(get(T4_50527, NM(235), SITE(69787))))); Value P14_50529 = f126(K_50525, T4_50527, made(SHAPE(807), {Value(g_50528)})); Value rock3_50530 = listed({Value(172.0), Value(150.0), Value(120.0)}); double n3_50531 = 5.0;
{ double e_50532 = 0.0;
for (; (e_50532 < n3_50531); (e_50532 = (e_50532 + 1.0))) {
{
double a2_50533 = ({ double t105764 = ((e_50532 - 2.0) * 27.0); (t105764 + (12.0 * num(({ const Value t105762 = T4_50527; ({ const Value t105763[] = {Value(1.0), Value(e_50532)}; invoke(t105762, NM(126), SITE(69788), t105763, uint32_t(2)); }); })))); }); double h4_50534 = (40.0 + ({ double t105767 = (42.0 * num(({ const Value t105765 = T4_50527; ({ const Value t105766[] = {Value(2.0), Value(e_50532)}; invoke(t105765, NM(126), SITE(69789), t105766, uint32_t(2)); }); }))); (t105767 * std::sin((((e_50532 + 0.7) / 5.4) * M_PI))); })); double w_50535 = (11.0 + (9.0 * num(({ const Value t105768 = T4_50527; ({ const Value t105769[] = {Value(3.0), Value(e_50532)}; invoke(t105768, NM(126), SITE(69790), t105769, uint32_t(2)); }); })))); Value l_50536 = listed({listed({Value((a2_50533 - (w_50535 * 0.8))), Value((-8.0))})});
{ double q2_50537 = 0.0;
for (; (q2_50537 <= 8.0); (q2_50537 = (q2_50537 + 1.0))) {
(void)({ const Value t105771 = l_50536; ({ const Value t105772[] = {listed({Value((a2_50533 - (w_50535 * ({ double t105775 = (0.5 - (0.16 * (q2_50537 / 8.0))); (t105775 + (0.12 * num(({ const Value t105773 = T4_50527; ({ const Value t105774[] = {Value((20.0 + q2_50537)), Value(e_50532)}; invoke(t105773, NM(126), SITE(69791), t105774, uint32_t(2)); }); })))); })))), Value(((h4_50534 * q2_50537) / 8.0))})}; invoke(t105771, NM(2), SITE(69792), t105772, uint32_t(1)); }); });
} }
{ double q2_50538 = 8.0;
for (; (q2_50538 >= 0.0); (q2_50538 = (q2_50538 - 1.0))) {
(void)({ const Value t105777 = l_50536; ({ const Value t105778[] = {listed({Value((a2_50533 + (w_50535 * ({ double t105781 = (0.46 - (0.12 * (q2_50538 / 8.0))); (t105781 + (0.14 * num(({ const Value t105779 = T4_50527; ({ const Value t105780[] = {Value((30.0 + q2_50538)), Value(e_50532)}; invoke(t105779, NM(126), SITE(69793), t105780, uint32_t(2)); }); })))); })))), Value(((h4_50534 * q2_50538) / 8.0))})}; invoke(t105777, NM(2), SITE(69794), t105778, uint32_t(1)); }); });
} }
(void)({ const Value t105782 = l_50536; ({ const Value t105783[] = {listed({Value((a2_50533 + (w_50535 * 0.8))), Value((-8.0))})}; invoke(t105782, NM(2), SITE(69795), t105783, uint32_t(1)); }); });
(void)({ const Value t105784 = P14_50529; ({ const Value t105785[] = {l_50536, rock3_50530}; invoke(t105784, NM(245), SITE(69796), t105785, uint32_t(2)); }); });
(void)({ const Value t105786 = P14_50529; ({ const Value t105787[] = {({ const Value t105790 = ({ const Value t105788 = listed({Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0)}); ({ const Value t105789[] = {Value(function(w7451, "", 1, {Value(a2_50533), Value(w_50535), Value(h4_50534)}, 2))}; invoke(t105788, NM(16), SITE(69797), t105789, uint32_t(1)); }); }); ({ const Value t105791[] = {listed({listed({listed({Value((a2_50533 + (w_50535 * 0.08))), Value((h4_50534 * 0.95))}), listed({Value((a2_50533 + (w_50535 * 0.14))), Value((h4_50534 * 0.1))})})})}; invoke(t105790, NM(386), SITE(69798), t105791, uint32_t(1)); }); }), ({ const Value t105792 = K_50525; ({ const Value t105793[] = {G.BLACK2_395, Value(0.28)}; invoke(t105792, NM(233), SITE(69799), t105793, uint32_t(2)); }); }), Value(0.8)}; invoke(t105786, NM(246), SITE(69800), t105787, uint32_t(3)); }); });
(void)({ const Value t105794 = P14_50529; ({ const Value t105795[] = {listed({listed({Value((a2_50533 + (w_50535 * 0.12))), Value(h4_50534)}), listed({Value((a2_50533 + (w_50535 * 0.4))), Value(h4_50534)}), listed({Value((a2_50533 + (w_50535 * 0.5))), Value(0.0)}), listed({Value((a2_50533 + (w_50535 * 0.16))), Value(0.0)})}), Value(0.16)}; invoke(t105794, NM(250), SITE(69801), t105795, uint32_t(2)); }); });
if (((less(get(get(K_50525, NM(171), SITE(69802)), NM(352), SITE(69803)), Value(0.0), 1) && less(get(get(K_50525, NM(120), SITE(69804)), NM(103), SITE(69805)), Value(0.05), 0)) && (e_50532 < 2.0))) {
{
double u_50540 = (0.3 + (0.5 * std::fabs(std::sin(({ double t105796 = (num(get(K_50525, NM(123), SITE(69806))) * 0.008); (t105796 + e_50532); }))))); double y_50541 = (h4_50534 * u_50540);
(void)({ const Value t105797 = P14_50529; ({ const Value t105798[] = {listed({listed({listed({Value((a2_50533 - (w_50535 * 0.2))), Value(h4_50534)}), listed({Value((a2_50533 - (w_50535 * 0.3))), Value(y_50541)})})}), listed({Value(214.0), Value(80.0), Value(60.0)}), Value(0.8)}; invoke(t105797, NM(246), SITE(69807), t105798, uint32_t(3)); }); });
(void)({ const Value t105799 = P14_50529; ({ const Value t105800[] = {Value((a2_50533 - (w_50535 * 0.34))), Value(y_50541), Value(1.0), Value(1.7), ({ Value t105801 = listed({listed({Value(196.0), Value(70.0), Value(52.0)}), listed({Value(60.0), Value(110.0), Value(160.0)})}); element(t105801, e_50532); }), Value(false)}; invoke(t105799, NM(82), SITE(69808), t105800, uint32_t(6)); }); });
(void)({ const Value t105802 = P14_50529; ({ const Value t105803[] = {Value((a2_50533 - (w_50535 * 0.3))), Value(h4_50534), Value(1.0), Value(1.8), listed({Value(220.0), Value(180.0), Value(70.0)}), Value(false)}; invoke(t105802, NM(82), SITE(69809), t105803, uint32_t(6)); }); });
}
}
}
} }
(void)({ const Value t105804[] = {K_50525, P14_50529, Value(104.0), Value(15.0), get(i_50526, NM(106), SITE(69810))}; call(G.skirt_578, undefined, t105804, uint32_t(5)); });
return undefined;
}
// boathouses 16015
Value w7455(const Call& c) { Globals& G = *now_; (void)c;     Value K_50577 = c[0]; Value i_50578 = c[1]; Value T4_50579 = c[2]; 
Value R3_50580 = ({ const Value t105939[] = {K_50577}; call(G.river2_571, undefined, t105939, uint32_t(1)); });
if (!truthy(R3_50580)) {
return undefined;
}
double n3_50581 = (5.0 + double(i32((num(({ const Value t105940 = T4_50579; ({ const Value t105941[] = {Value(1.0)}; invoke(t105940, NM(126), SITE(69898), t105941, uint32_t(1)); }); })) * 5.0)) | i32(0.0))); Value y_50582 = ({ const Value t105942 = K_50577; ({ const Value t105943[] = {get(R3_50580, NM(422), SITE(69899)), get(i_50578, NM(108), SITE(69900))}; invoke(t105942, NM(297), SITE(69901), t105943, uint32_t(2)); }); });
{ double e_50584 = 0.0;
for (; (e_50584 < n3_50581); (e_50584 = (e_50584 + 1.0))) {
{
Value P15_50585 = ({ Value t105946 = ({ Obj* t105945 = object(2); copyInto(t105945, T4_50579); t105945->put(NM(8), y_50582); Value{t105945}; }); f126(K_50577, t105946, made(SHAPE(927), {Value(((e_50584 - (n3_50581 / 2.0)) * 7.6))})); }); Value s2_50586 = ({ Value t105947 = get(i_50578, NM(106), SITE(69902)); add(t105947, Value(e_50584)); }); Value q2_50587 = ({ Value t105949 = listed({listed({Value(128.0), Value(74.0), Value(54.0)}), listed({Value(86.0), Value(108.0), Value(92.0)}), listed({Value(104.0), Value(84.0), Value(64.0)}), listed({Value(148.0), Value(62.0), Value(50.0)})}); element(t105949, double(i32((num(({ const Value t105948[] = {s2_50586, Value(1.0)}; call(G.hash_226, undefined, t105948, uint32_t(2)); })) * 4.0)) | i32(0.0))); }); bool reed3_50588 = less(({ const Value t105950[] = {s2_50586, Value(2.0)}; call(G.hash_226, undefined, t105950, uint32_t(2)); }), Value(0.6), 0);
(void)({ const Value t105951 = P15_50585; ({ const Value t105952[] = {listed({listed({listed({Value(0.6), Value((-0.4))}), listed({Value(0.6), Value(1.0)})}), listed({listed({Value(5.6), Value((-0.4))}), listed({Value(5.6), Value(1.0)})})}), get(P15_50585, NM(239), SITE(69903)), Value(1.0)}; invoke(t105951, NM(246), SITE(69904), t105952, uint32_t(3)); }); });
(void)({ const Value t105953 = P15_50585; ({ const Value t105954[] = {Value(0.0), Value(0.8), Value(6.2), Value(2.6), Value(2.6), q2_50587, (reed3_50588 ? listed({Value(130.0), Value(116.0), Value(90.0)}) : listed({Value(98.0), Value(96.0), Value(94.0)})), Value(0.5)}; invoke(t105953, NM(253), SITE(69905), t105954, uint32_t(8)); }); });
(void)({ const Value t105955 = P15_50585; ({ const Value t105956[] = {Value(1.5), Value(0.5), Value(3.2), Value(2.5), listed({Value(44.0), Value(42.0), Value(40.0)})}; invoke(t105955, NM(82), SITE(69906), t105956, uint32_t(5)); }); });
(void)({ const Value t105957 = P15_50585; ({ const Value t105958[] = {Value(2.5), Value(3.6), Value(1.2), Value(0.9), listed({Value(206.0), Value(200.0), Value(186.0)}), Value(false)}; invoke(t105957, NM(82), SITE(69907), t105958, uint32_t(6)); }); });
if (less(({ const Value t105959[] = {s2_50586, Value(3.0)}; call(G.hash_226, undefined, t105959, uint32_t(2)); }), Value(0.5), 0)) {
(void)({ const Value t105960 = P15_50585; ({ const Value t105961[] = {Value(3.1), Value(3.4), Value(1.7), G.WARM4_394, Value(0.7), ({ const Value t105962[] = {s2_50586, Value(4.0)}; call(G.hash_226, undefined, t105962, uint32_t(2)); })}; invoke(t105960, NM(257), SITE(69908), t105961, uint32_t(6)); }); });
}
}
} }
Value P14_50583 = f126(K_50577, ({ Obj* t105963 = object(2); copyInto(t105963, T4_50579); t105963->put(NM(8), y_50582); Value{t105963}; }), undefined);
(void)({ const Value t105964 = P14_50583; ({ const Value t105965[] = {Value((((-n3_50581) * 3.8) - 9.0)), Value(0.3), Value(9.0), Value(0.35), listed({Value(140.0), Value(118.0), Value(90.0)})}; invoke(t105964, NM(82), SITE(69909), t105965, uint32_t(5)); }); });
(void)({ const Value t105966 = P14_50583; ({ const Value t105967[] = {({ const Value t105968 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t105969[] = {Value(function(w7456, "", 1, {Value(n3_50581)}, 2))}; invoke(t105968, NM(16), SITE(69910), t105969, uint32_t(1)); }); }), listed({Value(110.0), Value(92.0), Value(72.0)}), Value(1.0)}; invoke(t105966, NM(246), SITE(69911), t105967, uint32_t(3)); }); });
(void)({ const Value t105970[] = {K_50577, P14_50583, Value(((-n3_50581) * 3.8)), Value((n3_50581 * 3.8)), Value(2.0)}; call(G.mirror_405, undefined, t105970, uint32_t(5)); });
return undefined;
}
// tr 16672
Value f7509(double b0_51003, double b1_51004, double w_50993, Value c2_50984, Value p_50990, Value m3_50988) { 

(void)({ const Value t107168 = c2_50984; invoke(t107168, NM(159), SITE(70630), nullptr, uint32_t(0)); });
(void)({ const Value t107169 = c2_50984; ({ const Value t107170[] = {Value(({ Value t107171 = get(p_50990, NM(7), SITE(70631)); (num(t107171) - f7510(b0_51003, w_50993)); })), Value(({ Value t107172 = get(p_50990, NM(8), SITE(70632)); (num(t107172) - (b0_51003 * num(m3_50988))); }))}; invoke(t107169, NM(166), SITE(70633), t107170, uint32_t(2)); }); });
(void)({ const Value t107173 = c2_50984; ({ const Value t107174[] = {Value(({ Value t107175 = get(p_50990, NM(7), SITE(70634)); (num(t107175) - f7510(b1_51004, w_50993)); })), Value(({ Value t107176 = get(p_50990, NM(8), SITE(70635)); (num(t107176) - (b1_51004 * num(m3_50988))); }))}; invoke(t107173, NM(165), SITE(70636), t107174, uint32_t(2)); }); });
(void)({ const Value t107177 = c2_50984; ({ const Value t107178[] = {({ Value t107179 = get(p_50990, NM(7), SITE(70637)); add(t107179, Value(f7510(b1_51004, w_50993))); }), Value(({ Value t107180 = get(p_50990, NM(8), SITE(70638)); (num(t107180) - (b1_51004 * num(m3_50988))); }))}; invoke(t107177, NM(165), SITE(70639), t107178, uint32_t(2)); }); });
(void)({ const Value t107181 = c2_50984; ({ const Value t107182[] = {({ Value t107183 = get(p_50990, NM(7), SITE(70640)); add(t107183, Value(f7510(b0_51003, w_50993))); }), Value(({ Value t107184 = get(p_50990, NM(8), SITE(70641)); (num(t107184) - (b0_51003 * num(m3_50988))); }))}; invoke(t107181, NM(165), SITE(70642), t107182, uint32_t(2)); }); });
(void)({ const Value t107185 = c2_50984; invoke(t107185, NM(164), SITE(70643), nullptr, uint32_t(0)); });
(void)({ const Value t107186 = c2_50984; invoke(t107186, NM(161), SITE(70644), nullptr, uint32_t(0)); });
return undefined;
}
// pigeons 17879
Value w7607(const Call& c) { Globals& G = *now_; (void)c;     Value K_51390 = c[0]; Value q2_51391 = c[1]; Value T4_51392 = c[2]; 
Value P14_51393 = f126(K_51390, T4_51392, undefined);
(void)({ const Value t107890 = P14_51393; ({ const Value t107891[] = {Value((-2.0)), Value(0.0), Value(4.0), Value(2.6), Value(1.0), listed({Value(150.0), Value(116.0), Value(84.0)}), listed({Value(104.0), Value(100.0), Value(96.0)}), Value(0.35)}; invoke(t107890, NM(253), SITE(71086), t107891, uint32_t(8)); }); });
(void)({ const Value t107892 = P14_51393; ({ const Value t107893[] = {Value((-1.6)), Value(1.5), Value(4.0), Value(1.0), Value(0.9), Value(0.0), Value(0.6), Value(0.6), get(q2_51391, NM(110), SITE(71087))}; invoke(t107892, NM(254), SITE(71088), t107893, uint32_t(9)); }); });
if (!truthy(({ const Value t107894[] = {K_51390}; call(G.out_642, undefined, t107894, uint32_t(1)); }))) {
return undefined;
}
(void)({ const Value t107895[] = {K_51390, q2_51391, Value(3.4), made(SHAPE(1291), {TX(959), Value((-1.0)), Value(1.0), TX(6594)})}; call(G.one2_644, undefined, t107895, uint32_t(4)); });
const Value t107896 = K_51390; needObject(t107896); Value c2_51394 = get(t107896, NM(128), SITE(71089));
(void)({ const Value t107897 = c2_51394; invoke(t107897, NM(159), SITE(71090), nullptr, uint32_t(0)); });
{ double e_51395 = 0.0;
for (; (e_51395 < 14.0); (e_51395 = (e_51395 + 1.0))) {
{
double a2_51396 = ({ double t107900 = ({ double t107899 = (num(get(K_51390, NM(123), SITE(71091))) * 0.7); (t107899 + (e_51395 * 0.19)); }); (t107900 + (0.3 * std::sin((e_51395 * 3.0)))); }); double R3_51397 = (7.0 + (1.6 * std::sin((e_51395 * 2.1))));
(void)({ const Value t107901 = K_51390; ({ const Value t107902[] = {c2_51394, ({ const Value t107903 = P14_51393; ({ const Value t107904[] = {Value((std::cos(a2_51396) * R3_51397))}; invoke(t107903, NM(83), SITE(71092), t107904, uint32_t(1)); }); }), ({ const Value t107905 = P14_51393; ({ const Value t107906[] = {Value((9.0 + (2.4 * std::sin(((a2_51396 * 1.02) + (e_51395 * 0.1))))))}; invoke(t107905, NM(241), SITE(71093), t107906, uint32_t(1)); }); }), Value(Jmax(1.6, (0.34 * num(get(P14_51393, NM(235), SITE(71094)))))), Value(({ double t107907 = (num(get(K_51390, NM(123), SITE(71095))) * 35.0); (t107907 + (e_51395 * 1.7)); })), Value(1.0), Value(0.0), Value(0.0)}; invoke(t107901, NM(1484), SITE(71096), t107902, uint32_t(8)); }); });
}
} }
(void)({ const Value t107908 = get(T4_51392, NM(239), SITE(71097)); set(c2_51394, NM(158), t107908, SITE(71098)); t107908; });
(void)({ const double t107909 = 1.0; set(c2_51394, NM(162), Value(t107909), SITE(71099)); t107909; });
(void)({ const Value t107910 = c2_51394; invoke(t107910, NM(163), SITE(71100), nullptr, uint32_t(0)); });
return undefined;
}
// isCar 20202
Value w7725(const Call& c) { Globals& G = *now_; (void)c;     Value k_51939 = c[0]; 
return Value((isIn(k_51939, G.CARS_725) || isIn(k_51939, G.JOINT_728)));
}
// function 21574
Value w7813(const Call& c) { (void)c;   const Value used_52293 = c.fn->held_()[0];  Value i_52296 = c[0]; 
return Value(!truthy(({ const Value t110314 = used_52293; ({ const Value t110315[] = {i_52296}; invoke(t110314, NM(57), SITE(72959), t110315, uint32_t(1)); }); })));
}
// mine 22165
Value w7867(const Call& c) { Globals& G = *now_; (void)c;     Value T4_52564 = c[0]; Value t111006 = c[1]; if (t111006.undef()) t111006 = get(T4_52564, NM(467), SITE(73720)); Value q2_52565 = t111006; 
return made(SHAPE(81), {get(T4_52564, NM(77), SITE(73721)), Value((-num(({ const Value t111007[] = {q2_52565, get(T4_52564, NM(924), SITE(73722))}; call(G.oursAt_238, undefined, t111007, uint32_t(2)); })))), (truthy(get(T4_52564, NM(608), SITE(73725))) ? get(get(T4_52564, NM(608), SITE(73723)), NM(602), SITE(73724)) : Value(0.0)), Value(((num(get(T4_52564, NM(58), SITE(73726))) / 2.0) - 0.1)), Value((num(({ const Value t111008[] = {T4_52564}; call(G.halfOf_800, undefined, t111008, uint32_t(1)); })) - 0.02))});
}
// function 22553
Value w7911(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value o_52822 = c.fn->held_()[0]; const Value E2_52827 = c.fn->held_()[1];  Value e_52829 = c[0]; 
return Value((((({ Value t111525 = get(e_52829, NM(554), SITE(74201)); !equal(t111525, get(self, NM(830), SITE(74202))); }) && ({ Value t111526 = get(get(e_52829, NM(554), SITE(74203)), NM(114), SITE(74204)); !equal(t111526, get(o_52822, NM(114), SITE(74205))); })) && ({ Value t111527 = get(get(e_52829, NM(554), SITE(74206)), NM(2731), SITE(74207)); !equal(t111527, ({ 0.0; undefined; })); })) && (less(get(o_52822, NM(114), SITE(74214)), Value(0.0), 1) ? ({ double t111529 = (num(({ Value t111528 = get(e_52829, NM(95), SITE(74208)); add(t111528, get(e_52829, NM(96), SITE(74209))); })) / 2.0); less(Value(t111529), get(E2_52827, NM(553), SITE(74210)), 0); }) : ({ double t111531 = (num(({ Value t111530 = get(e_52829, NM(95), SITE(74211)); add(t111530, get(e_52829, NM(96), SITE(74212))); })) / 2.0); less(Value(t111531), get(E2_52827, NM(553), SITE(74213)), 1); }))));
}
// constructor 22572
Value w7916(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value T4_52843 = c[0]; 
(void)({ const Value t111552 = T4_52843; set(self, NM(830), t111552, SITE(74226)); t111552; });
(void)({ const bool t111553 = false; set(self, NM(101), Value(t111553), SITE(74227)); t111553; });
(void)({ const double t111554 = 0.0; set(self, NM(183), Value(t111554), SITE(74228)); t111554; });
(void)({ const Value t111555 = null; set(self, NM(135), t111555, SITE(74229)); t111555; });
(void)({ const double t111556 = 1.0; set(self, NM(115), Value(t111556), SITE(74230)); t111556; });
(void)({ const Value t111557 = null; set(self, NM(554), t111557, SITE(74231)); t111557; });
(void)({ const Value t111558 = made(SHAPE(1344), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)}); set(self, NM(2278), t111558, SITE(74232)); t111558; });
(void)({ const Value t111559 = null; set(self, NM(303), t111559, SITE(74233)); t111559; });
(void)({ const double t111560 = 0.0; set(self, NM(2217), Value(t111560), SITE(74234)); t111560; });
(void)({ const Value t111561 = null; set(self, NM(1271), t111561, SITE(74235)); t111561; });
(void)({ const Value t111563 = ({ const Value t111562[] = {T4_52843}; construct(G.Strips_807, t111562, uint32_t(1)); }); set(self, NM(601), t111563, SITE(74236)); t111563; });
(void)({ Value t111565 = get(self, NM(601), SITE(74237)); ({ const Value t111564 = Value(function(w7917, "", 1, {self}, 2)); set(t111565, NM(2439), t111564, SITE(74238)); t111564; }); });
(void)({ const Value t111567 = ({ const Value t111566[] = {Value((G.SEE_809 + 1.0))}; construct(global(NM(510), SITE(74239)), t111566, uint32_t(1)); }); set(self, NM(1433), t111567, SITE(74240)); t111567; });
(void)({ const Value t111568 = construct(global(NM(396), SITE(74241)), nullptr, uint32_t(0)); set(self, NM(1699), t111568, SITE(74242)); t111568; });
(void)({ const Value t111569 = null; set(self, NM(576), t111569, SITE(74243)); t111569; });
(void)({ const bool t111570 = false; set(self, NM(382), Value(t111570), SITE(74244)); t111570; });
(void)({ const double t111571 = 0.0; set(self, NM(2737), Value(t111571), SITE(74245)); t111571; });
(void)({ const Value t111572 = null; set(self, NM(1913), t111572, SITE(74246)); t111572; });
return self;
}
// twin 23550
Value w7995(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_53311 = c[0]; 
Value same_53312 = Value(function(w7996, "same", 1, {o_53311}, 2));
return ({ const Value t113035 = ({ const Value t113031 = get(self, NM(183), SITE(75784)); ({ const Value t113032[] = {same_53312}; invoke(t113031, NM(55), SITE(75785), t113032, uint32_t(1)); }); }); truthy(t113035) ? t113035 : ({ const Value t113033 = get(self, NM(928), SITE(75786)); ({ const Value t113034[] = {same_53312}; invoke(t113033, NM(55), SITE(75787), t113034, uint32_t(1)); }); }); });
}
// touch 23652
Value w8004(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_53363 = c[0]; 
return Value((num(add(({ Value t113173 = ({ const Value t113171[] = {o_53363}; call(G.halfOf_800, undefined, t113171, uint32_t(1)); }); add(t113173, ({ const Value t113172[] = {self}; call(G.halfOf_800, undefined, t113172, uint32_t(1)); })); }), Value(0.1))) / 3.7));
}
// kick 24897
Value w8064(const Call& c) { Globals& G = *now_; (void)c;     Value t_53768 = c[0]; 
Value u_53769 = ({ const Value t114614[] = {t_53768, Value(1.6), Value(0.06), Value(0.1)}; call(G.tog_857, undefined, t114614, uint32_t(4)); });
return made(SHAPE(1371), {listed({Value(0.1), Value((-0.4))}), listed({Value((-0.1)), Value((-0.35))}), listed({listed({Value((0.12 + (0.42 * num(u_53769)))), Value((0.04 + (0.14 * num(u_53769))))}), listed({Value((-0.06)), Value(0.0)})}), Value(((-0.12) * num(u_53769)))});
}
// sittalk 24925
Value w8076(const Call& c) { Globals& G = *now_; (void)c;     Value t_53785 = c[0]; 
return made(SHAPE(1375), {Value(0.47), listed({Value((0.32 + (0.08 * num(({ const Value t114635[] = {Value((num(t_53785) * 2.2))}; call(G.sin2_846, undefined, t114635, uint32_t(1)); }))))), Value(((-0.2) + (0.12 * num(({ const Value t114636[] = {Value((num(t_53785) * 3.0))}; call(G.sin2_846, undefined, t114636, uint32_t(1)); })))))}), listed({Value(0.26), Value((-0.34))}), listed({listed({Value(0.46), Value(0.0)}), listed({Value(0.4), Value(0.0)})}), Value((0.07 * num(({ const Value t114637[] = {Value((num(t_53785) * 2.0))}; call(G.sin2_846, undefined, t114637, uint32_t(1)); }))))});
}
// partner 24949
Value w8088(const Call& c) { Globals& G = *now_; (void)c;     Value t_53801 = c[0]; 
double b_53802 = (num(t_53801) * 3.4);
return made(SHAPE(1381), {Value((0.08 * num(({ const Value t114663[] = {Value(b_53802)}; call(G.sin2_846, undefined, t114663, uint32_t(1)); })))), Value(0.88), Value(0.02), listed({Value(0.42), Value(0.02)}), listed({Value(0.3), Value((-0.2))}), listed({listed({Value(0.1), Value((0.05 * num(({ const Value t114664[] = {Value(0.0), ({ const Value t114665[] = {Value(b_53802)}; call(G.sin2_846, undefined, t114665, uint32_t(1)); })}; call(G.max2_849, undefined, t114664, uint32_t(2)); }))))}), listed({Value((-0.08)), Value((0.05 * num(({ const Value t114666[] = {Value(0.0), Value((-num(({ const Value t114667[] = {Value(b_53802)}; call(G.sin2_846, undefined, t114667, uint32_t(1)); }))))}; call(G.max2_849, undefined, t114666, uint32_t(2)); }))))})})});
}
// jump 25042
Value w8151(const Call& c) { Globals& G = *now_; (void)c;     Value t_53869 = c[0]; 
Value u_53870 = ({ const Value t114790[] = {({ const Value t114791[] = {Value((num(t_53869) * 5.0))}; call(G.sin2_846, undefined, t114791, uint32_t(1)); })}; call(G.abs_848, undefined, t114790, uint32_t(1)); });
return made(SHAPE(1402), {Value((0.22 * num(u_53870))), Value((0.9 - (0.08 * (1.0 - num(u_53870))))), listed({Value(0.2), Value(((-0.1) + (0.3 * num(u_53870))))}), listed({Value((-0.1)), Value(((-0.1) + (0.3 * num(u_53870))))})});
}
// function 25994
Value w8172(const Call& c) { (void)c;   const Value s2_53902 = c.fn->held_()[0];  Value i_53905 = c[0]; 
return ({ const Value t114851[] = {({ const Value t114852 = s2_53902; ({ const Value t114853[] = {i_53905, add(i_53905, Value(2.0))}; invoke(t114852, NM(211), SITE(77710), t114853, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1106), SITE(77709)), undefined, t114851, uint32_t(2)); });
}
// function 31270
static Sleeper g8432(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value kind3_54914 = c.fn->held_()[0]; const Value o_54915 = c.fn->held_()[1]; Value S37_54916 = c[0]; 
Value s2_54917 = ({ const Value t117546 = S37_54916; ({ const Value t117547[] = {Value((-1.0)), Value(1.0)}; invoke(t117546, NM(919), SITE(79873), t117547, uint32_t(2)); }); }); Value X_54918 = ({ const Value t117548 = Value(function(w8433, "", 1, {S37_54916}, 2)); ({ const Value t117549[] = {Value(Jmax((-12.0), Jmin(12.0, num(get(S37_54916, NM(7), SITE(79874))))))}; call(t117548, undefined, t117549, uint32_t(1)); }); }); Value y_54919 = ({ const Value t117555 = ({ Value t117551; t117551 = ({ const Value t117552 = get(S37_54916, NM(929), SITE(79875)); const Value t117553 = get(t117552, NM(249), SITE(79876)); if (t117553.none()) goto L117550; ({ const Value t117554[] = {X_54918}; call(t117553, t117552, t117554, uint32_t(1)); }); }); L117550: t117551; }); !t117555.none() ? t117555 : Value(5.45); }); Value b_54920 = ({ const Value t117556 = S37_54916; ({ const Value t117557[] = {kind3_54914, null, made(SHAPE(1432), {Value((num(X_54918) - (num(s2_54917) * 15.0))), Value(14.25), add(y_54919, ({ const Value t117558 = S37_54916; ({ const Value t117559[] = {Value(2.5), Value(6.0)}; invoke(t117558, NM(115), SITE(79877), t117559, uint32_t(2)); }); })), s2_54917, ({ const Value t117560 = get(o_54915, NM(135), SITE(79878)); truthy(t117560) ? t117560 : Value(1.0); }), Value(0.02)})}; invoke(t117556, NM(921), SITE(79879), t117557, uint32_t(3)); }); });
(void)({ const bool t117561 = true; set(S37_54916, NM(299), Value(t117561), SITE(79880)); t117561; });
(void)(co_await Each{({ const Value t117562 = b_54920; ({ const Value t117563[] = {X_54918, y_54919, made(SHAPE(255), {Value(true)})}; invoke(t117562, NM(940), SITE(79881), t117563, uint32_t(3)); }); })});
Value T4_54921 = ({ const Value t117564 = S37_54916; ({ const Value t117565[] = {Value(18.0), Value(55.0)}; invoke(t117564, NM(115), SITE(79882), t117565, uint32_t(2)); }); });
{ double t_54923 = 0.0;
for (; less(Value(t_54923), T4_54921, 0); (void)(t_54923 = (t_54923 + 4.0))) {
{
if ((t_54923 > 13.0)) {
(void)({ const bool t117567 = false; set(S37_54916, NM(299), Value(t117567), SITE(79883)); t117567; });
}
if (truthy(({ const Value t117570 = ({ const Value t117568 = S37_54916; ({ const Value t117569[] = {Value(0.35)}; invoke(t117568, NM(221), SITE(79884), t117569, uint32_t(1)); }); }); !truthy(t117570) ? t117570 : get(o_54915, NM(902), SITE(79885)); }))) {
(void)({ const Value t117571 = S37_54916; ({ const Value t117572[] = {({ const Value t117573 = S37_54916; ({ const Value t117574[] = {get(o_54915, NM(902), SITE(79886))}; invoke(t117573, NM(919), SITE(79887), t117574, uint32_t(1)); }); }), ({ const Value t117575 = get(o_54915, NM(903), SITE(79888)); truthy(t117575) ? t117575 : Value((-16.0)); }), b_54920}; invoke(t117571, NM(902), SITE(79889), t117572, uint32_t(3)); }); });
}
if (truthy(({ const Value t117576 = S37_54916; ({ const Value t117577[] = {Value(0.3)}; invoke(t117576, NM(221), SITE(79890), t117577, uint32_t(1)); }); }))) {
(void)({ const double t117578 = (-num(get(b_54920, NM(114), SITE(79891)))); set(b_54920, NM(114), Value(t117578), SITE(79892)); t117578; });
}
(void)({ const double t117581 = (truthy(({ const Value t117579 = S37_54916; ({ const Value t117580[] = {Value(0.3)}; invoke(t117579, NM(221), SITE(79893), t117580, uint32_t(1)); }); })) ? 0.6 : 0.0); set(b_54920, NM(761), Value(t117581), SITE(79894)); t117581; });
(void)(co_await Each{({ const Value t117582 = S37_54916; ({ const Value t117583[] = {({ const Value t117584 = S37_54916; ({ const Value t117585[] = {Value(2.0), Value(5.0)}; invoke(t117584, NM(115), SITE(79895), t117585, uint32_t(2)); }); })}; invoke(t117582, NM(856), SITE(79896), t117583, uint32_t(1)); }); })});
if (truthy(({ const Value t117586 = get(get(S37_54916, NM(939), SITE(79897)), NM(787), SITE(79898)); truthy(t117586) ? t117586 : Value(less(get(get(S37_54916, NM(939), SITE(79899)), NM(947), SITE(79900)), Value(0.75), 1)); }))) {
break;
}
if (truthy(({ const Value t117587 = S37_54916; ({ const Value t117588[] = {Value(0.06)}; invoke(t117587, NM(221), SITE(79901), t117588, uint32_t(1)); }); }))) {
(void)({ const Value t117589 = S37_54916; ({ const Value t117590[] = {TX(995), get(b_54920, NM(7), SITE(79902)), Value(14.0), Value(60.0), made(SHAPE(196), {Value(0.08)})}; invoke(t117589, NM(933), SITE(79903), t117590, uint32_t(5)); }); });
}
}
} }
(void)({ const double t117591 = 0.0; set(b_54920, NM(761), Value(t117591), SITE(79904)); t117591; });
(void)(co_await Each{({ const Value t117592 = b_54920; ({ const Value t117593[] = {({ Value t117596 = get(b_54920, NM(7), SITE(79905)); add(t117596, Value((num(({ const Value t117594 = S37_54916; ({ const Value t117595[] = {Value((-1.0)), Value(1.0)}; invoke(t117594, NM(919), SITE(79906), t117595, uint32_t(2)); }); })) * 17.0))); }), add(y_54919, ({ const Value t117597 = S37_54916; ({ const Value t117598[] = {Value(3.0), Value(7.0)}; invoke(t117597, NM(115), SITE(79907), t117598, uint32_t(2)); }); })), made(SHAPE(256), {Value(false)})}; invoke(t117592, NM(940), SITE(79908), t117593, uint32_t(3)); }); })});
(void)({ const bool t117599 = true; set(b_54920, NM(928), Value(t117599), SITE(79909)); t117599; });
co_return undefined;
}
Value w8432(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8432(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// wc 33961
Value w8473(const Call& c) { Globals& G = *now_; (void)c;     Value S37_55026 = c[0]; 
return made(SHAPE(197), {get(G.WC_1085, NM(861), SITE(80274)), get(G.Z_1127, NM(341), SITE(80275))});
}
// function 35429
static Sleeper g8493(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; const Value a2_55074 = c.fn->held_()[0]; const Value c2_55075 = c.fn->held_()[1];  
while ((!truthy(get(a2_55074, NM(928), SITE(80439))) && !truthy(get(a2_55074, NM(952), SITE(80440))))) {
{
(void)({ const Value t118328 = ({ Value t118327 = get(a2_55074, NM(7), SITE(80441)); add(t118327, Value((num(get(a2_55074, NM(114), SITE(80442))) * 0.5))); }); set(c2_55075, NM(7), t118328, SITE(80443)); t118328; });
(void)({ const Value t118329 = get(a2_55074, NM(114), SITE(80444)); set(c2_55075, NM(114), t118329, SITE(80445)); t118329; });
(void)(co_await Rest{undefined});
}
}
co_return undefined;
}
Value w8493(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8493(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 35910
static Sleeper g8526(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_55184 = c[0]; 
Value a2_55185 = ({ const Value t119278 = S37_55184; ({ const Value t119279[] = {TX(684), TX(12)}; invoke(t119278, NM(920), SITE(81111), t119279, uint32_t(2)); }); }); Value b_55186 = ({ const Value t119280 = S37_55184; ({ const Value t119281[] = {TX(684), TX(9)}; invoke(t119280, NM(920), SITE(81112), t119281, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t119282 = S37_55184; ({ const Value t119283[] = {({ const Value t119284 = a2_55185; ({ const Value t119285[] = {Value((num(get(S37_55184, NM(7), SITE(81113))) - 0.5)), get(S37_55184, NM(108), SITE(81114)), made(SHAPE(246), {Value(function(w8527, "stop", 0, {}, 2))})}; invoke(t119284, NM(918), SITE(81115), t119285, uint32_t(3)); }); }), ({ const Value t119286 = b_55186; ({ const Value t119287[] = {add(get(S37_55184, NM(7), SITE(81116)), Value(0.5)), get(S37_55184, NM(108), SITE(81117))}; invoke(t119286, NM(918), SITE(81118), t119287, uint32_t(2)); }); })}; invoke(t119282, NM(270), SITE(81119), t119283, uint32_t(2)); }); })});
Value j_55187 = get(get(S37_55184, NM(939), SITE(81120)), NM(78), SITE(81121));
(void)(co_await Each{({ const Value t119288 = S37_55184; ({ const Value t119289[] = {({ const Value t119290 = a2_55185; ({ const Value t119291[] = {(equal(j_55187, TX(70)) ? TX(1025) : ({ const Value t119292 = S37_55184; ({ const Value t119293[] = {TX(1111), TX(1116), TX(959)}; invoke(t119292, NM(919), SITE(81122), t119293, uint32_t(3)); }); })), Value(2.0)}; invoke(t119290, NM(922), SITE(81123), t119291, uint32_t(2)); }); }), ({ const Value t119294 = b_55186; ({ const Value t119295[] = {(equal(j_55187, TX(70)) ? TX(1025) : TX(1111)), Value(2.0)}; invoke(t119294, NM(922), SITE(81124), t119295, uint32_t(2)); }); })}; invoke(t119288, NM(270), SITE(81125), t119289, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t119296[] = {S37_55184, a2_55185, b_55186, ({ const Value t119297 = S37_55184; ({ const Value t119298[] = {Value(10.0), Value(26.0)}; invoke(t119297, NM(115), SITE(81126), t119298, uint32_t(2)); }); })}; call(G.chat_6079, undefined, t119296, uint32_t(4)); })});
(void)(co_await Each{({ const Value t119299 = S37_55184; ({ const Value t119300[] = {({ const Value t119301 = a2_55185; ({ const Value t119302[] = {TX(959), Value(1.4)}; invoke(t119301, NM(922), SITE(81127), t119302, uint32_t(2)); }); }), ({ const Value t119303 = b_55186; ({ const Value t119304[] = {TX(959), Value(1.4)}; invoke(t119303, NM(922), SITE(81128), t119304, uint32_t(2)); }); })}; invoke(t119299, NM(270), SITE(81129), t119300, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t119305 = S37_55184; ({ const Value t119306[] = {({ const Value t119307 = a2_55185; ({ const Value t119308[] = {Value(1.0)}; invoke(t119307, NM(924), SITE(81130), t119308, uint32_t(1)); }); }), ({ const Value t119309 = b_55186; ({ const Value t119310[] = {Value((-1.0))}; invoke(t119309, NM(924), SITE(81131), t119310, uint32_t(1)); }); })}; invoke(t119305, NM(270), SITE(81132), t119306, uint32_t(2)); }); })});
co_return undefined;
}
Value w8526(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8526(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 37460
Value w8631(const Call& c) { (void)c;     Value q2_55534 = c[0]; 
return Value(!truthy(get(q2_55534, NM(860), SITE(82292))));
}
// before 37807
Value w8683(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value p_55672 = ({ const Value t121365 = self; ({ const Value t121366[] = {Value(0.0), G.CALM_1179}; invoke(t121365, NM(919), SITE(82829), t121366, uint32_t(2)); }); });
if (!truthy(p_55672)) {
return undefined;
}
Value S37_55673 = ({ const Value t121367 = self; ({ const Value t121368[] = {p_55672, get(p_55672, NM(826), SITE(82830))}; invoke(t121367, NM(890), SITE(82831), t121368, uint32_t(2)); }); }); double T4_55674 = (6.0 + (40.0 * num(({ const Value t121369 = self; invoke(t121369, NM(1269), SITE(82832), nullptr, uint32_t(0)); }))));
{ try {
{ double t_55675 = 0.0;
for (; truthy(({ const bool t121374 = (t_55675 < T4_55674); !t121374 ? Value(t121374) : ({ const Value t121372 = get(self, NM(2849), SITE(82833)); ({ const Value t121373[] = {S37_55673}; invoke(t121372, NM(277), SITE(82834), t121373, uint32_t(1)); }); }); })); (void)(t_55675 = (t_55675 + 0.1))) {
{
(void)({ const Value t121375 = self; const Value t121377 = get(t121375, NM(122), SITE(82835)); const Value t121378 = add(t121377, Value(0.1)); set(t121375, NM(122), t121378, SITE(82836)); t121378; });
if (!truthy(({ const Value t121379 = S37_55673; ({ const Value t121380[] = {Value(0.1)}; invoke(t121379, NM(397), SITE(82837), t121380, uint32_t(1)); }); }))) {
(void)({ const Value t121381 = self; ({ const Value t121382[] = {S37_55673}; invoke(t121381, NM(75), SITE(82838), t121382, uint32_t(1)); }); });
}
}
} }
}
 catch (Thrown& t121370) { (void)t121370; Value e_55676 = t121370.v;
(void)({ const Value t121383 = self; ({ const Value t121384[] = {S37_55673}; invoke(t121383, NM(75), SITE(82839), t121384, uint32_t(1)); }); });
if (truthy(get(self, NM(2851), SITE(82840)))) {
throw Thrown{({ const Value t121385 = global(NM(50), SITE(82841)); ({ const Value t121386[] = {e_55676, made(SHAPE(1462), {get(p_55672, NM(49), SITE(82842))})}; invoke(t121385, NM(427), SITE(82843), t121386, uint32_t(2)); }); })};
}
} }
(void)({ const double t121387 = 0.0; set(get(self, NM(924), SITE(82844)), NM(54), Value(t121387), SITE(82845)); t121387; });
return undefined;
}
// can 38319
Value w8786(const Call& c) { Globals& G = *now_; (void)c;     Value K_56150 = c[0]; Value a2_56151 = c[1]; Value x_56152 = c[2]; Value y_56153 = c[3]; Value m3_56154 = c[4]; Value t_56155 = c[5]; Value line8_56156 = c[6]; 
return ({ const Value t122230 = ({ const Value t122229[] = {K_56150, a2_56151, x_56152, y_56153, m3_56154, line8_56156}; call(G.pen2_1186, undefined, t122229, uint32_t(6)); }); ({ const Value t122231[] = {Value((-0.035)), Value(0.0), Value(0.07), Value(0.12), ({ const Value t122232[] = {({ const Value t122233 = get(a2_56151, NM(149), SITE(83470)); truthy(t122233) ? t122233 : TX(829); })}; call(t_56155, undefined, t122232, uint32_t(1)); })}; invoke(t122230, NM(82), SITE(83471), t122231, uint32_t(5)); }); });
}
// function 39947
Value w8879(const Call& c) { Globals& G = *now_; (void)c;   const Value K_56746 = c.fn->held_()[0]; const double up6_56751 = num(c.fn->held_()[1]); const Value m3_56754 = c.fn->held_()[2];   
(void)({ const Value t123653 = get(K_56746, NM(128), SITE(84560)); invoke(t123653, NM(31), SITE(84561), nullptr, uint32_t(0)); });
(void)({ const double t123654 = up6_56751; set(get(K_56746, NM(128), SITE(84562)), NM(45), Value(t123654), SITE(84563)); t123654; });
(void)({ const Value t123655 = K_56746; ({ const Value t123656[] = {get(m3_56754, NM(83), SITE(84564)), get(m3_56754, NM(108), SITE(84565)), ({ const Value t123657[] = {m3_56754, K_56746}; call(G.herdsman_1221, undefined, t123657, uint32_t(2)); })}; invoke(t123655, NM(125), SITE(84566), t123656, uint32_t(3)); }); });
(void)({ const Value t123658 = get(K_56746, NM(128), SITE(84567)); invoke(t123658, NM(38), SITE(84568), nullptr, uint32_t(0)); });
return undefined;
}
// function 41431
Value w8918(const Call& c) { (void)c;   const Value g_56945 = c.fn->held_()[0];  const Value t123963 = listOf(c[0]); Value c2_56946 = element(t123963, 0.0); Value p_56947 = element(t123963, 1.0); 
return ({ const Value t123964 = g_56945; ({ const Value t123965[] = {p_56947, c2_56946}; invoke(t123964, NM(43), SITE(84718), t123965, uint32_t(2)); }); });
}
// wear3 41509
Value w8927(const Call& c) { Globals& G = *now_; (void)c;     Value i_56983 = c[0]; Value v_56984 = c[1]; 
(void)({ const Value t124059 = v_56984; put(G.mine2_1266, i_56983, t124059); t124059; });
return undefined;
}
// worn 41512
Value w8928(const Call& c) { Globals& G = *now_; (void)c;     Value i_56985 = c[0]; 
return ({ const Value t124060[] = {i_56985, ({ const Value t124062 = element(G.mine2_1266, i_56985); !t124062.none() ? t124062 : ({ const Value t124061[] = {i_56985}; call(G.first_1265, undefined, t124061, uint32_t(1)); }); })}; call(G.paintOf2_1263, undefined, t124060, uint32_t(2)); });
}
// function 44775
Value w8991(const Call& c) { (void)c;     Value t_57187 = c[0]; 
return ({ const Value t124502 = regex(TX(1591), ""); ({ const Value t124503[] = {t_57187}; invoke(t124502, NM(210), SITE(85010), t124503, uint32_t(1)); }); });
}
// function 44795
Value w9009(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_57213 = c.fn->held_()[0];  Value q2_57217 = c[0]; 
return Value(less(({ const Value t124599[] = {element(q2_57217, 0.0), c2_57213}; call(G.apart2_1333, undefined, t124599, uint32_t(2)); }), Value(125.0), 1));
}
// holesOf 46248
Value w9096(const Call& c) { Globals& G = *now_; (void)c;     Value w_57263 = c[0]; Value a2_57264 = c[1]; Value b_57265 = c[2]; 
double G16_57266 = 7.0; Value out10_57267 = Value(array()); Value sd_57268 = get(w_57263, NM(106), SITE(85080));
if (!equal(get(get(w_57263, NM(78), SITE(85081)), NM(49), SITE(85082)), TX(70))) {
return out10_57267;
}
{ double i_57269 = (num(({ const Value t124652[] = {Value((num(a2_57264) / G16_57266))}; call(G.floor4_1344, undefined, t124652, uint32_t(1)); })) - 1.0);
for (; less(Value((i_57269 * G16_57266)), b_57265, 0); (i_57269 = (i_57269 + 1.0))) {
{
Value bad_57270 = ({ const Value t124653 = w_57263; ({ const Value t124654[] = {Value(((i_57269 + 0.5) * G16_57266)), Value(function(w9097, "", 1, {}, 2))}; invoke(t124653, NM(302), SITE(85083), t124654, uint32_t(2)); }); });
if (less(bad_57270, Value(0.4), 1)) {
{
{ double e_57272 = 0.0;
for (; (e_57272 < 2.0); (e_57272 = (e_57272 + 1.0))) {
if (({ Value t124657 = ({ const Value t124656[] = {sd_57268, Value((1313.0 + e_57272)), Value(i_57269)}; call(G.hash_226, undefined, t124656, uint32_t(3)); }); less(t124657, Value(((num(bad_57270) * 0.24) - 0.06)), 0); })) {
{
double X_57273 = (num(({ double t124659 = i_57269; add(Value(t124659), ({ const Value t124658[] = {sd_57268, Value(1310.0), Value(i_57269), Value(e_57272)}; call(G.hash_226, undefined, t124658, uint32_t(4)); })); })) * G16_57266);
double z_57274 = (29.0 + (6.2 * num(({ const Value t124660[] = {sd_57268, Value(1311.0), Value(i_57269), Value(e_57272)}; call(G.hash_226, undefined, t124660, uint32_t(4)); })))); double r_57275 = (0.2 + (0.7 * Jpow(num(({ const Value t124661[] = {sd_57268, Value(1312.0), Value(i_57269), Value(e_57272)}; call(G.hash_226, undefined, t124661, uint32_t(4)); })), 2.0))); Value q2_57276 = ({ const Value t124662 = w_57263; ({ const Value t124663[] = {Value(X_57273)}; invoke(t124662, NM(116), SITE(85084), t124663, uint32_t(1)); }); });
if ((((less(Value(X_57273), a2_57264, 3) && less(Value(X_57273), b_57265, 0)) && (z_57274 < (num(({ const Value t124664[] = {q2_57276}; call(G.farOf_240, undefined, t124664, uint32_t(1)); })) - (r_57275 * 0.5)))) && !truthy(lengthOf(({ const Value t124665 = w_57263; ({ const Value t124666[] = {Value(X_57273), Value((X_57273 + 1.0)), TX(56)}; invoke(t124665, NM(74), SITE(85085), t124666, uint32_t(3)); }); }), SITE(85086))))) {
(void)({ const Value t124667 = out10_57267; ({ const Value t124668[] = {listed({Value(X_57273), Value(z_57274), Value(r_57275)})}; invoke(t124667, NM(2), SITE(85087), t124668, uint32_t(1)); }); });
}
}
}
} }
}
}
}
} }
return out10_57267;
}
// on13 46452
Value f9150(Value a2_57476, Value b_57477, Value free4_57407, Value N8_57400) { 
Value k_57478 = ({ const Value t125060[] = {a2_57476, b_57477}; call(free4_57407, undefined, t125060, uint32_t(2)); });
return (truthy(({ const Value t125063 = ({ const Value t125062 = ({ const Value t125061 = k_57478; !truthy(t125061) ? t125061 : Value(less(get(k_57478, NM(1590), SITE(85334)), Value(0.0), 1)); }); !truthy(t125062) ? t125062 : Value(!equal(get(k_57478, NM(56), SITE(85335)), TX(28))); }); !truthy(t125063) ? t125063 : Value(!truthy(f9143(a2_57476, b_57477, 9.0, N8_57400))); })) ? k_57478 : null);
}
Value w9150(const Call& c) { (void)c; const Value free4_57407 = c.fn->held_()[0]; const Value N8_57400 = c.fn->held_()[1]; return Value(f9150(c[0], c[1], free4_57407, N8_57400)); }
// function 46492
Value w9156(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[10];  const double S03_57399 = num(c.fn->held_()[0]); const Value someLane_57413 = c.fn->held_()[1]; const Value on13_57422 = c.fn->held_()[2]; const Value area5_57405 = c.fn->held_()[3]; const Value j_57395 = c.fn->held_()[4]; const Value D9_57419 = c.fn->held_()[5]; const Value w_57397 = c.fn->held_()[6]; const Value free4_57407 = c.fn->held_()[7]; const Value N8_57400 = c.fn->held_()[8]; const Value out10_57396 = c.fn->held_()[9];  Value h4_57526 = c[0]; 
double X_57527 = (S03_57399 + ({ Value t125131 = ({ const Value t125130[] = {Value(0.0)}; call(h4_57526, undefined, t125130, uint32_t(1)); }); (num(t125131) * G.CELL7_1340); })); double o_57528 = ({ double t125137 = f9148(Value(X_57527), ({ const Value t125132[] = {Value(1.0)}; call(h4_57526, undefined, t125132, uint32_t(1)); }), w_57397); (t125137 + ({ double t125136 = ({ double t125134 = (less(({ const Value t125133[] = {Value(2.0)}; call(h4_57526, undefined, t125133, uint32_t(1)); }), Value(0.5), 0) ? (-1.0) : 1.0); (t125134 * G.TRACK_257); }); (t125136 * (0.7 + (0.6 * num(({ const Value t125135[] = {Value(3.0)}; call(h4_57526, undefined, t125135, uint32_t(1)); }))))); })); }); double n3_57529 = (less(({ const Value t125138[] = {Value(4.0)}; call(h4_57526, undefined, t125138, uint32_t(1)); }), Value(0.3), 0) ? 2.0 : 1.0);
if (truthy(f9150(Value((X_57527 - 3.0)), Value((X_57527 + 5.0)), free4_57407, N8_57400))) {
{ double e_57530 = 0.0;
for (; (e_57530 < n3_57529); (e_57530 = (e_57530 + 1.0))) {
(void)({ Value t125154 = ({ const Value t125140 = self; ({ const Value t125141[] = {Value((X_57527 + ({ double t125143 = e_57530; (t125143 * (1.0 + (1.5 * num(({ const Value t125142[] = {Value(5.0)}; call(h4_57526, undefined, t125142, uint32_t(1)); }))))); }))), Value((o_57528 + (({ double t125145 = e_57530; (t125145 * (num(({ const Value t125144[] = {Value(6.0)}; call(h4_57526, undefined, t125144, uint32_t(1)); })) - 0.5)); }) * 1.2))), Value((0.28 + ({ double t125147 = (0.42 * num(({ const Value t125146[] = {Value(7.0)}; call(h4_57526, undefined, t125146, uint32_t(1)); }))); (t125147 / (1.0 + e_57530)); }))), Value((0.75 + (0.6 * num(({ const Value t125148[] = {Value(8.0)}; call(h4_57526, undefined, t125148, uint32_t(1)); }))))), ({ double t125152 = ({ double t125149 = (num(j_57395) * 7.0); (t125149 + (e_57530 * 3.0)); }); add(Value(t125152), ({ const Value t125150[] = {Value((num(({ const Value t125151[] = {Value(9.0)}; call(h4_57526, undefined, t125151, uint32_t(1)); })) * 900.0))}; call(G.floor4_1344, undefined, t125150, uint32_t(1)); })); })}; invoke(t125140, NM(1795), SITE(85349), t125141, uint32_t(5)); }); }); Value t125155 = add(D9_57419, Value((0.14 * num(({ const Value t125153[] = {Value(10.0)}; call(h4_57526, undefined, t125153, uint32_t(1)); }))))); f9138(t125154, t125155, made(SHAPE(1518), {Value(1.0), Value(0.8)}), out10_57396); });
} }
}
return undefined;
}
// function 46671
Value w9191(const Call& c) { (void)c;     Value m3_57713 = c[0]; 
return get(m3_57713, NM(1973), SITE(85450));
}
// wipe 47430
Value w9259(const Call& c) { Globals& G = *now_; (void)c;     Value q2_58329 = c[0]; 
(void)(G.held2_1398 = Value(({ Value t126288 = G.held2_1398; (num(t126288) - num(({ const Value t126287[] = {q2_58329}; call(G.size_1400, undefined, t126287, uint32_t(1)); }))); })));
(void)({ Value t126291 = get(q2_58329, NM(675), SITE(85490)); ({ const double t126290 = ({ const double t126289 = 0.0; set(get(q2_58329, NM(675), SITE(85488)), NM(40), Value(t126289), SITE(85489)); t126289; }); set(t126291, NM(27), Value(t126290), SITE(85491)); t126290; }); });
return undefined;
}
// when 49160
Value w9337(const Call& c) { Globals& G = *now_; (void)c;     Value q2_58712 = c[0]; 
return Value(({ Value t127700 = ({ const Value t127699[] = {get(q2_58712, NM(121), SITE(86886)), Value(0.2), Value(0.6)}; call(G.ease_225, undefined, t127699, uint32_t(3)); }); (num(t127700) * (1.0 - (0.7 * num(get(q2_58712, NM(103), SITE(86887)))))); }));
}
// off3 49574
double f9380(double a2_58920, double b_58921, Value v_58922, Value st4_58903) { Globals& G = *now_; if (missing(v_58922)) v_58922 = st4_58903; 
return (1.0 - num(({ const Value t128353[] = {v_58922, Value(a2_58920), Value(b_58921)}; call(G.ease_225, undefined, t128353, uint32_t(3)); })));
}
// herd 49868
Value w9395(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_58979 = c[0]; 
Value q2_58980 = ({ const Value t128765 = get(self, NM(554), SITE(87680)); truthy(t128765) ? t128765 : ({ const Value t128763 = self; ({ const Value t128764[] = {o_58979}; invoke(t128763, NM(520), SITE(87681), t128764, uint32_t(1)); }); }); });
return made(SHAPE(1558), {({ const Value t128766[] = {Value(({ Value t128770 = ({ const Value t128767[] = {get(q2_58980, NM(121), SITE(87682)), Value(0.2), Value(0.5)}; call(G.ease_225, undefined, t128767, uint32_t(3)); }); Jmax(num(t128770), (0.9 * num(({ const Value t128768[] = {({ Value t128769 = get(q2_58980, NM(103), SITE(87683)); add(t128769, get(q2_58980, NM(243), SITE(87684))); }), Value(0.35), Value(0.75)}; call(G.ease_225, undefined, t128768, uint32_t(3)); })))); }))}; call(G.clamp4_222, undefined, t128766, uint32_t(1)); }), Value((less(get(o_58979, NM(273), SITE(87685)), Value(0.0), 1) ? (-1.0) : 1.0))});
}
// w 51105
Value w9494(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Pen_60026 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value t130715 = c[0]; if (t130715.undef()) t130715 = Value(0.0); Value m3_60043 = t130715; 
return Value(Jmax(num(m3_60043), ({ double t130716 = (0.9 / num(get(self, NM(135), SITE(89355)))); (t130716 / std::sqrt(num(get(_Pen_60026->v, NM(108), SITE(89356))))); })));
}
// ink 51108
Value w9495(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_60044 = c[0]; Value lw_60045 = c[1]; 
if (!truthy(s2_60044)) {
return undefined;
}
Value x_60046 = get(self, NM(7), SITE(89357));
(void)({ const Value t130717 = (equal(s2_60044, Value(1.0)) ? G.INK3_1492 : s2_60044); set(x_60046, NM(158), t130717, SITE(89358)); t130717; });
(void)({ const Value t130720 = ({ const Value t130718 = self; ({ const Value t130719[] = {lw_60045}; invoke(t130718, NM(4), SITE(89359), t130719, uint32_t(1)); }); }); set(x_60046, NM(162), t130720, SITE(89360)); t130720; });
(void)({ const Value t130721 = x_60046; invoke(t130721, NM(163), SITE(89361), nullptr, uint32_t(0)); });
return undefined;
}
// mug 51592
Value w9547(const Call& c) { Globals& G = *now_; (void)c;     Value p_60261 = c[0]; Value t131252 = c[1]; if (t131252.undef()) t131252 = Value(object()); Value s2_60262 = t131252; 
(void)({ const Value t131253 = p_60261; ({ const Value t131254[] = {Value((-0.041)), Value(0.0), Value(0.082), Value(0.095), ({ const Value t131255 = get(s2_60262, NM(128), SITE(89663)); truthy(t131255) ? t131255 : TX(3856); }), Value(1.0), Value(0.008)}; invoke(t131253, NM(126), SITE(89664), t131254, uint32_t(7)); }); });
if (!equal(get(s2_60262, NM(2259), SITE(89665)), Value(0.0))) {
(void)({ const Value t131256 = p_60261; ({ const Value t131257[] = {Value(0.045), Value(0.05), Value(0.026), Value((-1.5)), Value(1.5), ({ const Value t131258 = get(s2_60262, NM(128), SITE(89666)); truthy(t131258) ? t131258 : TX(3856); }), Value(0.014)}; invoke(t131256, NM(175), SITE(89667), t131257, uint32_t(7)); }); });
}
if (truthy(get(s2_60262, NM(290), SITE(89668)))) {
{
(void)({ const Value t131259 = p_60261; ({ const Value t131260[] = {Value(0.05), Value(0.05), Value(0.026), Value((-1.5)), Value(1.5), ({ const Value t131261 = get(s2_60262, NM(128), SITE(89669)); truthy(t131261) ? t131261 : TX(3856); }), Value(0.014)}; invoke(t131259, NM(175), SITE(89670), t131260, uint32_t(7)); }); });
for (Walk t131262(listed({Value(0.017), Value(0.08)})); t131262.next();) { Value y_60263 = t131262.now();
{
(void)({ const Value t131263 = p_60261; ({ const Value t131264[] = {listed({listed({Value((-0.043)), y_60263}), listed({Value(0.05), y_60263})}), TX(1586), Value(0.011)}; invoke(t131263, NM(183), SITE(89671), t131264, uint32_t(3)); }); });
(void)({ const Value t131265 = p_60261; ({ const Value t131266[] = {listed({listed({Value((-0.042)), add(y_60263, Value(0.002))}), listed({Value(0.05), add(y_60263, Value(0.002))})}), TX(3758), Value(0.005)}; invoke(t131265, NM(183), SITE(89672), t131266, uint32_t(3)); }); });
(void)({ const Value t131267 = p_60261; ({ const Value t131268[] = {Value((-0.014)), Value((num(y_60263) - 0.008)), Value(0.028), Value(0.016), TX(1661), Value(0.8)}; invoke(t131267, NM(126), SITE(89673), t131268, uint32_t(6)); }); });
}
}
}
}
if (truthy(get(s2_60262, NM(2178), SITE(89674)))) {
(void)({ const Value t131269 = p_60261; ({ const Value t131270[] = {TX(7028), Value(0.0), Value(0.035), Value(0.03), G.RED6_1503}; invoke(t131269, NM(122), SITE(89675), t131270, uint32_t(5)); }); });
}
return undefined;
}
// drop 54135
Value w9734(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_60971 = c[0]; Value e_60972 = c[1]; 
(void)({ const Value t132801 = get(self, NM(235), SITE(90587)); ({ const Value t132802[] = {k_60971}; invoke(t132801, NM(496), SITE(90588), t132802, uint32_t(1)); }); });
(void)({ const Value t132803 = self; const Value t132805 = get(t132803, NM(2956), SITE(90589)); const double t132806 = (num(t132805) - (({ Value t132807 = get(e_60972, NM(770), SITE(90590)); (num(t132807) * num(get(e_60972, NM(200), SITE(90591)))); }) * 4.0)); set(t132803, NM(2956), Value(t132806), SITE(90592)); t132806; });
(void)({ Value t132810 = get(e_60972, NM(324), SITE(90595)); ({ const double t132809 = ({ const double t132808 = 0.0; set(get(e_60972, NM(324), SITE(90593)), NM(40), Value(t132808), SITE(90594)); t132808; }); set(t132810, NM(27), Value(t132809), SITE(90596)); t132809; }); });
return undefined;
}
// function 54864
Value w9790(const Call& c) { Globals& G = *now_; (void)c;     Value s2_61328 = c[0]; 
return ({ const Value t133480[] = {s2_61328, Value((0.29 + (0.09 * num(({ const Value t133481[] = {s2_61328, Value(9.0)}; call(G.hash_226, undefined, t133481, uint32_t(2)); }))))), Value(0.17)}; call(G.crown_1713, undefined, t133480, uint32_t(3)); });
}
// palewall 59663
Value w9838(const Call& c) { Globals& G = *now_; (void)c;     Value K_61667 = c[0]; Value i_61668 = c[1]; Value T4_61669 = c[2]; 
Value g_61670 = ({ const Value t134375 = K_61667; ({ const Value t134376[] = {Value(0.3), get(T4_61669, NM(235), SITE(91570)), Value(3.2)}; invoke(t134375, NM(30), SITE(91571), t134376, uint32_t(3)); }); }); Value P14_61671 = f126(K_61667, T4_61669, made(SHAPE(1274), {g_61670, Value((less(({ const Value t134377 = T4_61669; ({ const Value t134378[] = {Value(1.0)}; invoke(t134377, NM(126), SITE(91572), t134378, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value h4_61672 = get(i_61668, NM(106), SITE(91573)); Value l_61673 = listed({listed({Value((-560.0)), Value((-190.0))}), listed({Value((-470.0)), Value(10.0)})});
{ double e_61676 = 0.0;
for (; (e_61676 <= 34.0); (e_61676 = (e_61676 + 1.0))) {
{
double u_61677 = (e_61676 / 34.0);
(void)({ const Value t134380 = l_61673; ({ const Value t134381[] = {listed({Value(((-440.0) + (880.0 * u_61677))), Value(({ double t134384 = ((66.0 + (78.0 * Jpow(std::sin((u_61677 * M_PI)), 0.8))) * (0.8 + (0.5 * num(({ const Value t134382[] = {h4_61672, Value((60.0 + double(i32(e_61676) >> (u32(1.0) & 31))))}; call(G.hash_226, undefined, t134382, uint32_t(2)); }))))); (t134384 + (16.0 * num(({ const Value t134383[] = {h4_61672, Value((90.0 + e_61676))}; call(G.hash_226, undefined, t134383, uint32_t(2)); })))); }))})}; invoke(t134380, NM(2), SITE(91574), t134381, uint32_t(1)); }); });
}
} }
(void)({ const Value t134385 = l_61673; ({ const Value t134386[] = {listed({Value(470.0), Value(10.0)}), listed({Value(560.0), Value((-190.0))})}; invoke(t134385, NM(2), SITE(91575), t134386, uint32_t(2)); }); });
(void)({ const Value t134387 = P14_61671; ({ const Value t134388[] = {l_61673, ({ const Value t134389 = K_61667; ({ const Value t134390[] = {({ const Value t134391 = G.PALE2_1767; ({ const Value t134392[] = {Value(function(w9839, "", 1, {}, 2))}; invoke(t134391, NM(16), SITE(91576), t134392, uint32_t(1)); }); }), Value(0.22)}; invoke(t134389, NM(281), SITE(91577), t134390, uint32_t(2)); }); })}; invoke(t134387, NM(245), SITE(91578), t134388, uint32_t(2)); }); });
Value v_61674 = Value(array());
{ double e_61679 = 0.0;
for (; (e_61679 < 24.0); (e_61679 = (e_61679 + 1.0))) {
{
double a3_61680 = ({ double t134395 = ((-410.0) + (e_61679 * 35.0)); (t134395 + (16.0 * num(({ const Value t134394[] = {h4_61672, Value((130.0 + e_61679))}; call(G.hash_226, undefined, t134394, uint32_t(2)); })))); }); double y_61681 = (30.0 + (60.0 * num(({ const Value t134396[] = {h4_61672, Value((160.0 + e_61679))}; call(G.hash_226, undefined, t134396, uint32_t(2)); }))));
(void)({ const Value t134397 = v_61674; ({ const Value t134398[] = {listed({listed({Value(a3_61680), Value(y_61681)}), listed({Value((a3_61680 + 3.0)), Value(((y_61681 + 26.0) + (26.0 * num(({ const Value t134399[] = {h4_61672, Value((190.0 + e_61679))}; call(G.hash_226, undefined, t134399, uint32_t(2)); })))))})})}; invoke(t134397, NM(2), SITE(91579), t134398, uint32_t(1)); }); });
}
} }
(void)({ const Value t134400 = P14_61671; ({ const Value t134401[] = {v_61674, ({ const Value t134402 = K_61667; ({ const Value t134403[] = {G.BLACK2_395, Value(0.2)}; invoke(t134402, NM(233), SITE(91580), t134403, uint32_t(2)); }); }), Value(0.8)}; invoke(t134400, NM(246), SITE(91581), t134401, uint32_t(3)); }); });
double a2_61675 = (-400.0);
{ double e_61682 = 0.0;
for (; ((a2_61675 < 380.0) && (e_61682 < 9.0)); (e_61682 = (e_61682 + 1.0))) {
{
double u_61683 = ((a2_61675 + 420.0) / 840.0); double w_61684 = (70.0 + (130.0 * Jpow(num(({ const Value t134405 = T4_61669; ({ const Value t134406[] = {Value(7.0), Value(e_61682)}; invoke(t134405, NM(126), SITE(91582), t134406, uint32_t(2)); }); })), 1.5)));
(void)({ const Value t134407[] = {K_61667, P14_61671, Value((a2_61675 + (w_61684 / 2.0))), Value(w_61684), Value(((96.0 + (104.0 * std::sin((u_61683 * M_PI)))) * (0.72 + (0.56 * num(({ const Value t134408 = T4_61669; ({ const Value t134409[] = {Value(8.0), Value(e_61682)}; invoke(t134408, NM(126), SITE(91583), t134409, uint32_t(2)); }); })))))), add(h4_61672, Value((e_61682 * 3.0)))}; call(G.tower2_1777, undefined, t134407, uint32_t(6)); });
(void)(a2_61675 = ({ double t134412 = a2_61675; (t134412 + (((w_61684 * 0.8) + 8.0) + (70.0 * Jpow(num(({ const Value t134410 = T4_61669; ({ const Value t134411[] = {Value(6.0), Value(e_61682)}; invoke(t134410, NM(126), SITE(91584), t134411, uint32_t(2)); }); })), 2.0)))); }));
}
} }
(void)({ const Value t134413[] = {K_61667, P14_61671, Value(500.0), Value(40.0), add(h4_61672, Value(9.0)), listed({Value(160.0), Value(154.0), Value(138.0)})}; call(G.scree_1778, undefined, t134413, uint32_t(6)); });
return undefined;
}
// bighotel 60012
Value w9863(const Call& c) { (void)c;     Value K_61894 = c[0]; Value i_61895 = c[1]; Value T4_61896 = c[2]; 
Value P14_61897 = f126(K_61894, T4_61896, made(SHAPE(1240), {Value(1.0)})); Value wood4_61898 = listed({Value(128.0), Value(92.0), Value(64.0)}); double n3_61899 = 2.0;
{ double e_61900 = 0.0;
for (; (e_61900 < n3_61899); (e_61900 = (e_61900 + 1.0))) {
{
double a2_61901 = (truthy(e_61900) ? 1.0 : (-30.0)); double w_61902 = (truthy(e_61900) ? 22.0 : 28.0); double f3_61903 = (truthy(e_61900) ? ({ double t135069 = (3.0 + double(i32((num(({ const Value t135065 = T4_61896; ({ const Value t135066[] = {Value(1.0), Value(0.0)}; invoke(t135065, NM(126), SITE(92005), t135066, uint32_t(2)); }); })) * 2.0)) | i32(0.0))); (t135069 - (less(({ const Value t135067 = T4_61896; ({ const Value t135068[] = {Value(1.0), Value(0.0)}; invoke(t135067, NM(126), SITE(92006), t135068, uint32_t(2)); }); }), Value(0.5), 0) ? 0.0 : 1.0)); }) : (4.0 + double(i32((num(({ const Value t135070 = T4_61896; ({ const Value t135071[] = {Value(1.0), Value(0.0)}; invoke(t135070, NM(126), SITE(92007), t135071, uint32_t(2)); }); })) * 2.0)) | i32(0.0)))); double H6_61904 = (3.6 + (f3_61903 * 3.0));
(void)({ const Value t135072 = P14_61897; ({ const Value t135073[] = {listed({listed({Value(a2_61901), Value((-0.4))}), listed({Value(a2_61901), Value(H6_61904)}), listed({Value((a2_61901 + (w_61902 / 2.0))), Value((H6_61904 + 6.4))}), listed({Value((a2_61901 + w_61902)), Value(H6_61904)}), listed({Value((a2_61901 + w_61902)), Value((-0.4))})}), listed({Value(224.0), Value(216.0), Value(200.0)})}; invoke(t135072, NM(245), SITE(92008), t135073, uint32_t(2)); }); });
(void)({ const Value t135074 = P14_61897; ({ const Value t135075[] = {listed({listed({Value(a2_61901), Value((H6_61904 - 5.0))}), listed({Value(a2_61901), Value(H6_61904)}), listed({Value((a2_61901 + (w_61902 / 2.0))), Value((H6_61904 + 6.4))}), listed({Value((a2_61901 + w_61902)), Value(H6_61904)}), listed({Value((a2_61901 + w_61902)), Value((H6_61904 - 5.0))})}), wood4_61898}; invoke(t135074, NM(245), SITE(92009), t135075, uint32_t(2)); }); });
{ double q2_61905 = 0.0;
for (; (q2_61905 < f3_61903); (q2_61905 = (q2_61905 + 1.0))) {
{
double b_61906 = (3.4 + (q2_61905 * 3.0));
(void)({ const Value t135077 = P14_61897; ({ const Value t135078[] = {Value((a2_61901 + 1.8)), Value((b_61906 + 0.9)), Value((truthy(e_61900) ? 5.0 : 7.0)), Value(1.0), Value((truthy(e_61900) ? 4.1 : 3.7)), Value(0.0), Value(1.7), Value(1.8), ({ Value t135080 = ({ Value t135079 = get(i_61895, NM(106), SITE(92010)); add(t135079, Value((e_61900 * 9.0))); }); add(t135080, Value(q2_61905)); })}; invoke(t135077, NM(254), SITE(92011), t135078, uint32_t(9)); }); });
(void)({ const Value t135081 = P14_61897; ({ const Value t135082[] = {Value((a2_61901 - 0.4)), Value(b_61906), Value((w_61902 + 0.8)), Value(0.95), listed({Value(104.0), Value(76.0), Value(54.0)})}; invoke(t135081, NM(82), SITE(92012), t135082, uint32_t(5)); }); });
if ((less(get(K_61894, NM(332), SITE(92013)), Value(0.3), 0) && less(get(get(K_61894, NM(171), SITE(92014)), NM(263), SITE(92015)), Value(0.1), 1))) {
(void)({ const Value t135083 = P14_61897; ({ const Value t135084[] = {Value((a2_61901 - 0.2)), Value((b_61906 + 0.9)), Value((w_61902 + 0.4)), Value(0.3), (truthy(e_61900) ? listed({Value(214.0), Value(184.0), Value(80.0)}) : listed({Value(196.0), Value(58.0), Value(60.0)})), Value(false)}; invoke(t135083, NM(82), SITE(92016), t135084, uint32_t(6)); }); });
}
}
} }
(void)({ const Value t135085 = P14_61897; ({ const Value t135086[] = {Value((a2_61901 + 1.4)), Value(0.5), Value((truthy(e_61900) ? 2.0 : 4.0)), Value(1.0), Value(5.3), Value(0.0), Value(4.0), Value(2.3), ({ Value t135087 = get(i_61895, NM(106), SITE(92017)); add(t135087, Value(e_61900)); }), made(SHAPE(427), {Value(1.0)})}; invoke(t135085, NM(254), SITE(92018), t135086, uint32_t(10)); }); });
{
double d_61907 = (a2_61901 + (truthy(e_61900) ? 14.0 : 23.4));
(void)({ const Value t135088 = P14_61897; ({ const Value t135089[] = {Value(d_61907), Value((-0.4)), Value(2.6), Value(2.9), listed({Value(92.0), Value(66.0), Value(48.0)})}; invoke(t135088, NM(82), SITE(92019), t135089, uint32_t(5)); }); });
(void)({ const Value t135090 = P14_61897; ({ const Value t135091[] = {Value((d_61907 - 0.8)), Value(2.7), Value(4.2), Value(0.4), listed({Value(150.0), Value(146.0), Value(138.0)})}; invoke(t135090, NM(82), SITE(92020), t135091, uint32_t(5)); }); });
}
(void)({ const Value t135092 = P14_61897; ({ const Value t135093[] = {listed({listed({Value((a2_61901 - 1.8)), Value((H6_61904 - 0.8))}), listed({Value((a2_61901 + (w_61902 / 2.0))), Value((H6_61904 + 6.6))}), listed({Value(((a2_61901 + w_61902) + 1.8)), Value((H6_61904 - 0.8))}), listed({Value(((a2_61901 + w_61902) + 1.8)), Value((H6_61904 - 0.1))}), listed({Value((a2_61901 + (w_61902 / 2.0))), Value((H6_61904 + 7.4))}), listed({Value((a2_61901 - 1.8)), Value((H6_61904 - 0.1))})}), ({ const Value t135094 = P14_61897; ({ const Value t135095[] = {listed({Value(112.0), Value(92.0), Value(78.0)})}; invoke(t135094, NM(249), SITE(92021), t135095, uint32_t(1)); }); })}; invoke(t135092, NM(245), SITE(92022), t135093, uint32_t(2)); }); });
}
} }
return undefined;
}
// out3 60129
Value w9878(const Call& c) { (void)c;     Value K_61972 = c[0]; 
return Value((less(get(get(K_61972, NM(120), SITE(92129)), NM(103), SITE(92130)), Value(0.3), 0) && less(get(get(K_61972, NM(171), SITE(92131)), NM(352), SITE(92132)), Value((-14.0)), 1)));
}
// foot3 60324
Value w9903(const Call& c) { Globals& G = *now_; (void)c;     Value K_62081 = c[0]; Value i_62082 = c[1]; 
double z_62083 = 66.0; Value sd_62084 = get(i_62082, NM(106), SITE(92292)); Value P14_62085 = ({ const Value t135510[] = {K_62081, get(i_62082, NM(77), SITE(92293)), Value(z_62083), sd_62084}; call(G.at3_1787, undefined, t135510, uint32_t(4)); });
if (truthy(({ const Value t135511[] = {K_62081}; call(G.snowy_1788, undefined, t135511, uint32_t(1)); }))) {
{
(void)({ const Value t135512 = P14_62085; ({ const Value t135513[] = {Value((-33.0)), Value(0.0), Value(8.0), Value(3.0), listed({Value(150.0), Value(108.0), Value(72.0)})}; invoke(t135512, NM(82), SITE(92294), t135513, uint32_t(5)); }); });
(void)({ const Value t135514 = P14_62085; ({ const Value t135515[] = {listed({listed({Value((-34.0)), Value(2.8)}), listed({Value((-29.0)), Value(5.0)}), listed({Value((-24.0)), Value(2.8)})}), ({ const Value t135516 = P14_62085; ({ const Value t135517[] = {listed({Value(110.0), Value(84.0), Value(66.0)})}; invoke(t135516, NM(249), SITE(92295), t135517, uint32_t(1)); }); })}; invoke(t135514, NM(245), SITE(92296), t135515, uint32_t(2)); }); });
(void)({ const Value t135518 = P14_62085; ({ const Value t135519[] = {Value((-31.6)), Value(1.0), Value(2.6), Value(1.1), ({ const Value t135520 = K_62081; ({ const Value t135521[] = {({ const Value t135522 = K_62081; ({ const Value t135523[] = {({ const Value t135524 = get(K_62081, NM(171), SITE(92297)); ({ const Value t135525[] = {listed({Value(70.0), Value(80.0), Value(88.0)})}; invoke(t135524, NM(267), SITE(92298), t135525, uint32_t(1)); }); }), G.WARM4_394, Value((0.8 * num(({ const Value t135526 = get(K_62081, NM(171), SITE(92299)); ({ const Value t135527[] = {Value(0.4), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t135526, NM(101), SITE(92300), t135527, uint32_t(4)); }); }))))}; invoke(t135522, NM(234), SITE(92301), t135523, uint32_t(3)); }); })}; invoke(t135520, NM(233), SITE(92302), t135521, uint32_t(1)); }); })}; invoke(t135518, NM(82), SITE(92303), t135519, uint32_t(5)); }); });
(void)({ const Value t135528 = P14_62085; ({ const Value t135529[] = {Value((-32.6)), Value(3.0), Value(7.2), Value(1.25), G.RED8_1782}; invoke(t135528, NM(82), SITE(92304), t135529, uint32_t(5)); }); });
(void)({ const Value t135530 = P14_62085; ({ const Value t135531[] = {TX(7235), Value((-29.0)), Value(3.24), Value(1.1)}; invoke(t135530, NM(37), SITE(92305), t135531, uint32_t(4)); }); });
(void)({ const Value t135532 = P14_62085; ({ const Value t135533[] = {listed({listed({Value((-20.0)), Value(0.0)}), listed({Value((-20.0)), Value(0.5)}), listed({Value(6.0), Value(2.6)}), listed({Value(6.0), Value(2.1)})}), listed({Value(58.0), Value(62.0), Value(68.0)})}; invoke(t135532, NM(245), SITE(92306), t135533, uint32_t(2)); }); });
(void)({ const Value t135534 = P14_62085; ({ const Value t135535[] = {({ Arr* t135536 = array(2); t135536->push(listed({listed({Value((-20.0)), Value(1.4)}), listed({Value(6.0), Value(3.5)})})); spread(t135536, ({ const Value t135537 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0)}); ({ const Value t135538[] = {Value(function(w9905, "", 1, {}, 2))}; invoke(t135537, NM(16), SITE(92307), t135538, uint32_t(1)); }); })); Value{t135536}; }), listed({Value(214.0), Value(178.0), Value(66.0)}), Value(1.2)}; invoke(t135534, NM(246), SITE(92308), t135535, uint32_t(3)); }); });
if (truthy(({ const Value t135540 = ({ const Value t135539[] = {K_62081}; call(G.out3_1789, undefined, t135539, uint32_t(1)); }); !truthy(t135540) ? t135540 : Value(less(get(get(K_62081, NM(171), SITE(92309)), NM(352), SITE(92310)), Value((-3.0)), 1)); }))) {
{
{ double e_62090 = 0.0;
for (; (e_62090 < 6.0); (e_62090 = (e_62090 + 1.0))) {
{
double u_62091 = Jmod(({ double t135544 = ((num(get(K_62081, NM(123), SITE(92311))) * 0.6) / 26.0); (t135544 + (({ double t135543 = e_62090; (t135543 + (0.7 * num(({ const Value t135542[] = {sd_62084, Value(e_62090), Value(41.0)}; call(G.hash_226, undefined, t135542, uint32_t(3)); })))); }) / 6.0)); }), 1.0); double x_62092 = ((-20.0) + (26.0 * u_62091)); double y_62093 = (0.5 + (2.1 * u_62091)); double w_62094 = (1.1 * num(get(P14_62085, NM(235), SITE(92312))));
(void)({ const Value t135545[] = {K_62081, ({ const Value t135546 = P14_62085; ({ const Value t135547[] = {Value(x_62092)}; invoke(t135546, NM(83), SITE(92313), t135547, uint32_t(1)); }); }), ({ const Value t135548 = P14_62085; ({ const Value t135549[] = {Value(y_62093)}; invoke(t135548, NM(241), SITE(92314), t135549, uint32_t(1)); }); }), Value(w_62094), Value(0.0), ({ const Value t135550 = K_62081; ({ const Value t135551[] = {({ const Value t135552 = get(K_62081, NM(171), SITE(92315)); ({ const Value t135553[] = {({ const Value t135554[] = {({ Value t135555 = G.SUITS2_1785; element(t135555, Jmod(num(add(Value((e_62090 * 2.0)), sd_62084)), 9.0)); })}; call(G.hex4_1803, undefined, t135554, uint32_t(1)); })}; invoke(t135552, NM(267), SITE(92316), t135553, uint32_t(1)); }); })}; invoke(t135550, NM(233), SITE(92317), t135551, uint32_t(1)); }); })}; call(G.rider3_1802, undefined, t135545, uint32_t(6)); });
}
} }
Value g_62089 = ({ const Value t135556[] = {K_62081, Value(9.0), Value(0.8), Value((num(f9904(1.0, sd_62084)) * 2.0))}; call(G.toFro_401, undefined, t135556, uint32_t(4)); });
{ double e_62095 = 0.0;
for (; (e_62095 < 6.0); (e_62095 = (e_62095 + 1.0))) {
{
double x_62096 = ({ Value t135559 = add(Value(20.0), get(g_62089, NM(7), SITE(92318))); (num(t135559) - (({ Value t135558 = get(g_62089, NM(114), SITE(92319)); (num(t135558) * e_62095); }) * 1.9)); });
(void)({ const Value t135560[] = {K_62081, ({ const Value t135561 = P14_62085; ({ const Value t135562[] = {Value(x_62096)}; invoke(t135561, NM(83), SITE(92320), t135562, uint32_t(1)); }); }), ({ const Value t135563 = P14_62085; ({ const Value t135564[] = {Value((-0.3))}; invoke(t135563, NM(241), SITE(92321), t135564, uint32_t(1)); }); }), Value(({ double t135565 = (truthy(e_62095) ? 1.12 : 1.76); (t135565 * num(get(P14_62085, NM(235), SITE(92322)))); })), Value((0.5 * std::sin(({ double t135566 = (num(get(K_62081, NM(123), SITE(92323))) * 1.4); (t135566 + e_62095); })))), ({ const Value t135567 = K_62081; ({ const Value t135568[] = {({ const Value t135569 = get(K_62081, NM(171), SITE(92324)); ({ const Value t135570[] = {(truthy(e_62095) ? ({ const Value t135571[] = {({ Value t135572 = G.SUITS2_1785; element(t135572, Jmod(num(add(Value(e_62095), sd_62084)), 9.0)); })}; call(G.hex4_1803, undefined, t135571, uint32_t(1)); }) : G.RED8_1782)}; invoke(t135569, NM(267), SITE(92325), t135570, uint32_t(1)); }); })}; invoke(t135567, NM(233), SITE(92326), t135568, uint32_t(1)); }); })}; call(G.rider3_1802, undefined, t135560, uint32_t(6)); });
}
} }
}
}
(void)({ const Value t135573 = P14_62085; ({ const Value t135574[] = {Value(38.0), Value(0.0), Value(0.5), Value(2.2), listed({Value(210.0), Value(180.0), Value(60.0)})}; invoke(t135573, NM(255), SITE(92327), t135574, uint32_t(5)); }); });
(void)({ const Value t135575 = P14_62085; ({ const Value t135576[] = {Value(37.2), Value(2.4), Value(39.2), Value(3.2), Value(1.5), listed({Value(226.0), Value(228.0), Value(226.0)})}; invoke(t135575, NM(247), SITE(92328), t135576, uint32_t(6)); }); });
(void)({ const Value t135577 = P14_62085; ({ const Value t135578[] = {Value(37.3), Value(2.5), Value(0.72), listed({Value(60.0), Value(66.0), Value(72.0)})}; invoke(t135577, NM(231), SITE(92329), t135578, uint32_t(4)); }); });
if ((less(get(get(K_62081, NM(120), SITE(92330)), NM(104), SITE(92331)), Value((-1.5)), 0) && (less(get(get(K_62081, NM(171), SITE(92332)), NM(203), SITE(92333)), Value(0.2), 1) || less(f9904(2.0, sd_62084), Value(0.4), 0)))) {
{ double e_62097 = 0.0;
for (; (e_62097 < 16.0); (e_62097 = (e_62097 + 1.0))) {
{
Value u_62098 = ({ Value t135580 = get(K_62081, NM(123), SITE(92334)); f58(t135580, 0.32, e_62097, Value(16.0), sd_62084); });
(void)({ Value t135589 = get(K_62081, NM(128), SITE(92335)); Value t135590 = ({ const Value t135581 = P14_62085; ({ const Value t135582[] = {Value((37.0 - (13.0 * num(u_62098))))}; invoke(t135581, NM(83), SITE(92336), t135582, uint32_t(1)); }); }); Value t135591 = ({ const Value t135583 = P14_62085; ({ const Value t135584[] = {Value(({ double t135585 = (2.6 + (5.2 * num(u_62098))); (t135585 - ((5.4 * num(u_62098)) * num(u_62098))); }))}; invoke(t135583, NM(241), SITE(92337), t135584, uint32_t(1)); }); }); double t135592 = ({ double t135586 = (0.5 + (2.6 * num(u_62098))); (t135586 * num(get(P14_62085, NM(235), SITE(92338)))); }); Value t135593 = ({ const Value t135587 = K_62081; ({ const Value t135588[] = {get(get(K_62081, NM(171), SITE(92339)), NM(274), SITE(92340)), G.WHITE2_393, Value(0.5)}; invoke(t135587, NM(234), SITE(92341), t135588, uint32_t(3)); }); }); double t135594 = (0.3 * (1.0 - num(u_62098))); f66(t135589, t135590, t135591, t135592, t135593, Value(t135594), Value(e_62097)); });
}
} }
}
for (Walk t135595(listed({Value(27.0), Value(31.6)})); t135595.next();) { Value a2_62099 = t135595.now();
{
(void)({ const Value t135596 = P14_62085; ({ const Value t135597[] = {listed({listed({listed({a2_62099, Value(0.9)}), listed({add(a2_62099, Value(3.6)), Value(0.9)})}), listed({listed({a2_62099, Value(0.0)}), listed({a2_62099, Value(0.9)})}), listed({listed({add(a2_62099, Value(3.6)), Value(0.0)}), listed({add(a2_62099, Value(3.6)), Value(0.9)})})}), listed({Value(120.0), Value(84.0), Value(56.0)}), Value(1.4)}; invoke(t135596, NM(246), SITE(92342), t135597, uint32_t(3)); }); });
(void)({ const Value t135598 = P14_62085; ({ const Value t135599[] = {({ const Value t135600 = global(NM(154), SITE(92343)); ({ const Value t135601[] = {made(SHAPE(11), {Value(12.0)}), Value(function(w9906, "", 2, {a2_62099}, 2))}; invoke(t135600, NM(100), SITE(92344), t135601, uint32_t(2)); }); }), listed({Value(200.0), Value(66.0), Value(52.0)}), Value(1.1)}; invoke(t135598, NM(246), SITE(92345), t135599, uint32_t(3)); }); });
(void)({ const Value t135602 = P14_62085; ({ const Value t135603[] = {({ const Value t135604 = global(NM(154), SITE(92346)); ({ const Value t135605[] = {made(SHAPE(11), {Value(5.0)}), Value(function(w9907, "", 2, {a2_62099}, 2))}; invoke(t135604, NM(100), SITE(92347), t135605, uint32_t(2)); }); }), listed({Value(70.0), Value(120.0), Value(170.0)}), Value(1.1)}; invoke(t135602, NM(246), SITE(92348), t135603, uint32_t(3)); }); });
}
}
}
} else {
{
(void)({ const Value t135606 = P14_62085; ({ const Value t135607[] = {Value((-33.0)), Value(0.0), Value(8.0), Value(3.0), listed({Value(150.0), Value(108.0), Value(72.0)})}; invoke(t135606, NM(82), SITE(92349), t135607, uint32_t(5)); }); });
(void)({ const Value t135608 = P14_62085; ({ const Value t135609[] = {listed({listed({Value((-34.0)), Value(2.8)}), listed({Value((-29.0)), Value(5.0)}), listed({Value((-24.0)), Value(2.8)})}), ({ const Value t135610 = P14_62085; ({ const Value t135611[] = {listed({Value(110.0), Value(84.0), Value(66.0)})}; invoke(t135610, NM(249), SITE(92350), t135611, uint32_t(1)); }); })}; invoke(t135608, NM(245), SITE(92351), t135609, uint32_t(2)); }); });
(void)({ const Value t135612 = P14_62085; ({ const Value t135613[] = {Value((-31.6)), Value(1.0), Value(2.6), Value(1.1), ({ const Value t135614 = K_62081; ({ const Value t135615[] = {({ const Value t135616 = K_62081; ({ const Value t135617[] = {({ const Value t135618 = get(K_62081, NM(171), SITE(92352)); ({ const Value t135619[] = {listed({Value(70.0), Value(80.0), Value(88.0)})}; invoke(t135618, NM(267), SITE(92353), t135619, uint32_t(1)); }); }), G.WARM4_394, Value((0.8 * num(({ const Value t135620 = get(K_62081, NM(171), SITE(92354)); ({ const Value t135621[] = {Value(0.4), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t135620, NM(101), SITE(92355), t135621, uint32_t(4)); }); }))))}; invoke(t135616, NM(234), SITE(92356), t135617, uint32_t(3)); }); })}; invoke(t135614, NM(233), SITE(92357), t135615, uint32_t(1)); }); })}; invoke(t135612, NM(82), SITE(92358), t135613, uint32_t(5)); }); });
(void)({ const Value t135622 = P14_62085; ({ const Value t135623[] = {Value((-32.6)), Value(3.0), Value(7.2), Value(1.25), listed({Value(62.0), Value(104.0), Value(82.0)})}; invoke(t135622, NM(82), SITE(92359), t135623, uint32_t(5)); }); });
(void)({ const Value t135624 = P14_62085; ({ const Value t135625[] = {TX(7236), Value((-29.0)), Value(3.24), Value(1.1)}; invoke(t135624, NM(37), SITE(92360), t135625, uint32_t(4)); }); });
(void)({ const Value t135626 = P14_62085; ({ const Value t135627[] = {listed({listed({Value((-8.0)), Value(0.0)}), listed({Value((-8.0)), Value(0.1)}), listed({Value((-2.0)), Value(1.5)}), listed({Value((-1.4)), Value(1.5)}), listed({Value((-1.4)), Value(0.0)})}), listed({Value(150.0), Value(116.0), Value(78.0)})}; invoke(t135626, NM(245), SITE(92361), t135627, uint32_t(2)); }); });
(void)({ const Value t135628 = P14_62085; ({ const Value t135629[] = {listed({listed({listed({Value((-6.0)), Value(0.0)}), listed({Value((-6.0)), Value(0.5)})}), listed({listed({Value((-3.6)), Value(0.0)}), listed({Value((-3.6)), Value(1.0)})})}), get(P14_62085, NM(239), SITE(92362)), Value(1.0)}; invoke(t135628, NM(246), SITE(92363), t135629, uint32_t(3)); }); });
(void)({ const Value t135630 = P14_62085; ({ const Value t135631[] = {listed({listed({listed({Value(14.0), Value(0.0)}), listed({Value(14.0), Value(3.0)})})}), listed({Value(110.0), Value(112.0), Value(114.0)}), Value(1.6)}; invoke(t135630, NM(246), SITE(92364), t135631, uint32_t(3)); }); });
for (Walk t135632(listed({listed({Value(2.6), Value(1.0)}), listed({Value(2.1), Value((-1.0))}), listed({Value(1.6), Value(1.0)})})); t135632.next();) { const Value t135633 = listOf(t135632.now()); Value b_62104 = element(t135633, 0.0); Value d_62105 = element(t135633, 1.0);
(void)({ const Value t135634 = P14_62085; ({ const Value t135635[] = {listed({listed({Value(14.0), b_62104}), listed({Value(14.0), add(b_62104, Value(0.36))}), listed({Value((14.0 + (num(d_62105) * 1.5))), add(b_62104, Value(0.36))}), listed({Value((14.0 + (num(d_62105) * 1.8))), add(b_62104, Value(0.18))}), listed({Value((14.0 + (num(d_62105) * 1.5))), b_62104})}), listed({Value(232.0), Value(192.0), Value(50.0)})}; invoke(t135634, NM(245), SITE(92365), t135635, uint32_t(2)); }); });
}
if (truthy(({ const Value t135636[] = {K_62081}; call(G.out3_1789, undefined, t135636, uint32_t(1)); }))) {
{ double e_62106 = 0.0;
for (; (e_62106 < 8.0); (e_62106 = (e_62106 + 1.0))) {
{
Value v_62107 = ({ const Value t135638[] = {K_62081, Value(13.0), Value(1.25), Value((num(f9904((e_62106 + 30.0), sd_62084)) * 2.0))}; call(G.toFro_401, undefined, t135638, uint32_t(4)); }); Value x_62108 = ({ double t135639 = ((-16.0) + (e_62106 * 6.0)); add(Value(t135639), (truthy(Jmod(e_62106, 3.0)) ? get(v_62107, NM(7), SITE(92366)) : Value(0.0))); });
(void)({ const Value t135640 = K_62081; ({ const Value t135641[] = {add(get(i_62082, NM(77), SITE(92367)), x_62108), Value((z_62083 - 1.0)), ({ Obj* t135642 = object(6); copyInto(t135642, ({ const Value t135643 = K_62081; ({ const Value t135644[] = {Value(double(i32(num(add(sd_62084, Value((e_62106 * 3.0))))) & i32(4095.0)))}; invoke(t135643, NM(353), SITE(92368), t135644, uint32_t(1)); }); })); t135642->put(NM(114), get(v_62107, NM(114), SITE(92369))); t135642->put(NM(111), (truthy(Jmod(e_62106, 3.0)) ? Value(((num(get(v_62107, NM(80), SITE(92370))) / 0.72) * M_PI)) : ({ 0.0; undefined; }))); t135642->put(NM(57), ((Jmod(e_62106, 3.0) == 1.0) ? TX(619) : ({ 0.0; undefined; }))); t135642->put(NM(147), (truthy(double(i32(e_62106) & i32(1.0))) ? ({ Value t135645 = G.SUITS2_1785; element(t135645, Jmod(e_62106, 9.0)); }) : ({ 0.0; undefined; }))); t135642->put(NM(143), Value(((Jmod(e_62106, 4.0) == 1.0) ? 2.0 : 0.0))); Value{t135642}; })}; invoke(t135640, NM(125), SITE(92371), t135641, uint32_t(3)); }); });
}
} }
}
}
}
return undefined;
}
// at14 60644
Value f9956(double X_62345, Value K_62282) { 
return ({ const Value t136132 = get(K_62282, NM(119), SITE(92653)); ({ const Value t136133[] = {Value(X_62345), Value(function(w9957, "", 1, {}, 2))}; invoke(t136132, NM(302), SITE(92654), t136133, uint32_t(2)); }); });
}
// function 60864
Value w9974(const Call& c) { Globals& G = *now_; (void)c;   const Value f3_62420 = c.fn->held_()[0];  Value K_62421 = c[0]; Value i_62422 = c[1]; Value T4_62423 = c[2]; 
if (!truthy(({ const Value t136259[] = {K_62421, i_62422}; call(G.wet3_1836, undefined, t136259, uint32_t(2)); }))) {
return ({ const Value t136260[] = {K_62421, i_62422, T4_62423}; call(f3_62420, undefined, t136260, uint32_t(3)); });
}
Value z_62424 = add(({ const Value t136261[] = {get(K_62421, NM(119), SITE(92750)), get(i_62422, NM(77), SITE(92751))}; call(G.far2_477, undefined, t136261, uint32_t(2)); }), Value(24.0));
if (less(z_62424, Value(200.0), 0)) {
return undefined;
}
double m3_62425 = ({ Value t136262 = get(K_62421, NM(181), SITE(92752)); (num(t136262) / num(add(z_62424, get(K_62421, NM(285), SITE(92753))))); });
(void)({ const Value t136263[] = {K_62421, ({ Obj* t136264 = object(2); copyInto(t136264, i_62422); t136264->put(NM(108), z_62424); Value{t136264}; }), ({ Obj* t136265 = object(5); copyInto(t136265, T4_62423); t136265->put(NM(83), ({ const Value t136266 = K_62421; ({ const Value t136267[] = {get(i_62422, NM(77), SITE(92754)), z_62424}; invoke(t136266, NM(296), SITE(92755), t136267, uint32_t(2)); }); })); t136265->put(NM(8), add(({ const Value t136268 = K_62421; ({ const Value t136269[] = {({ const Value t136270 = get(K_62421, NM(78), SITE(92756)); ({ const Value t136271[] = {get(i_62422, NM(77), SITE(92757)), z_62424}; invoke(t136270, NM(53), SITE(92758), t136271, uint32_t(2)); }); }), z_62424}; invoke(t136268, NM(297), SITE(92759), t136269, uint32_t(2)); }); }), Value(1.0))); t136265->put(NM(235), Value(m3_62425)); t136265->put(NM(240), ({ const Value t136272[] = {K_62421, z_62424}; call(G.near23_1823, undefined, t136272, uint32_t(2)); })); Value{t136265}; })}; call(f3_62420, undefined, t136263, uint32_t(3)); });
return undefined;
}
// function 60871
Value w9975(const Call& c) { Globals& G = *now_; (void)c;     const Value t136273 = listOf(c[0]); Value k_62426 = element(t136273, 0.0); Value f3_62427 = element(t136273, 1.0); 
return listed({k_62426, (truthy(({ const Value t136275 = G.FLOAT_1837; ({ const Value t136276[] = {k_62426}; invoke(t136275, NM(277), SITE(92760), t136276, uint32_t(1)); }); })) ? f3_62427 : ({ const Value t136274[] = {f3_62427}; call(G.ashore_1838, undefined, t136274, uint32_t(1)); }))});
}
// species 61698
Value w10067(const Call& c) { (void)c;     Value r_62795 = c[0]; Value d_62796 = c[1]; Value H6_62797 = c[2]; 
return (less(r_62795, Value(0.45), 0) ? listed({TX(105), Value(12.0), Value(24.0)}) : (less(r_62795, Value(0.58), 0) ? listed({TX(1774), Value(12.0), Value(22.0)}) : (less(r_62795, Value(0.86), 0) ? listed({TX(82), Value(8.0), Value(15.0)}) : listed({TX(88), Value(1.2), Value(3.0)}))));
}
// function 62015
Value w10084(const Call& c) { (void)c;      
return Value(0.0);
}
// cottonwood 62263
Value w10131(const Call& c) { (void)c;     Value q2_63049 = c[0]; Value h4_63050 = c[1]; Value S37_63051 = c[2]; 
return get(S37_63051, NM(15), SITE(93462));
}
// sunSide 62403
Value w10137(const Call& c) { (void)c;     Value K_63066 = c[0]; 
double d_63067 = ({ Value t137500 = get(get(get(K_63066, NM(321), SITE(93467)), NM(262), SITE(93468)), NM(327), SITE(93469)); (num(t137500) - (num(({ const Value t137498 = get(K_63066, NM(119), SITE(93470)); ({ const Value t137499[] = {get(K_63066, NM(77), SITE(93471))}; invoke(t137498, NM(411), SITE(93472), t137499, uint32_t(1)); }); })) - (M_PI / 2.0))); });
return Value(((std::sin(d_63067) >= 0.0) ? 1.0 : (-1.0)));
}
// giant 63097
Value w10168(const Call& c) { Globals& G = *now_; (void)c;     Value K_63320 = c[0]; Value i_63321 = c[1]; Value T4_63322 = c[2]; 
const Value t138460 = T4_63322; needObject(t138460); Value r_63323 = get(t138460, NM(126), SITE(94047)); Value P14_63324 = ({ const Value t138461[] = {K_63320, get(T4_63322, NM(83), SITE(94048)), add(get(T4_63322, NM(8), SITE(94049)), Value(1.0)), Value((num(get(T4_63322, NM(235), SITE(94050))) * 1.02)), get(T4_63322, NM(48), SITE(94051))}; call(G.pen4_1892, undefined, t138461, uint32_t(5)); }); Value mat5_63325 = ({ const Value t138462[] = {K_63320}; call(G.near5_1890, undefined, t138462, uint32_t(1)); }); const Value t138463 = K_63320; needObject(t138463); Value c2_63326 = get(t138463, NM(128), SITE(94052)); Value sh3_63327 = ({ const Value t138464[] = {({ Value t138466 = listed({listed({Value(178.0), Value(62.0), Value(50.0)}), listed({Value(70.0), Value(112.0), Value(142.0)}), listed({Value(206.0), Value(160.0), Value(72.0)})}); element(t138466, double(i32((num(({ const Value t138465[] = {Value(1.0)}; call(r_63323, undefined, t138465, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_63325, undefined, t138464, uint32_t(1)); }); Value jean_63328 = ({ const Value t138467[] = {listed({Value(62.0), Value(80.0), Value(112.0)})}; call(mat5_63325, undefined, t138467, uint32_t(1)); }); Value skin3_63329 = ({ const Value t138468[] = {listed({Value(214.0), Value(170.0), Value(138.0)})}; call(mat5_63325, undefined, t138468, uint32_t(1)); }); Value tan_63330 = ({ const Value t138469[] = {listed({Value(206.0), Value(180.0), Value(132.0)})}; call(mat5_63325, undefined, t138469, uint32_t(1)); });
(void)({ const double t138470 = 1.0; set(c2_63326, NM(162), Value(t138470), SITE(94053)); t138470; });
(void)({ const Value t138471 = P14_63324; ({ const Value t138472[] = {Value((-1.9)), Value(0.0), Value(3.8), Value(0.7), ({ const Value t138473[] = {listed({Value(168.0), Value(158.0), Value(142.0)})}; call(mat5_63325, undefined, t138473, uint32_t(1)); })}; invoke(t138471, NM(82), SITE(94054), t138472, uint32_t(5)); }); });
(void)({ const Value t138474 = P14_63324; ({ const Value t138475[] = {listed({listed({Value((-1.25)), Value(0.7)}), listed({Value((-1.15)), Value(3.9)}), listed({Value(1.2), Value(3.9)}), listed({Value(1.3), Value(0.7)}), listed({Value(0.35), Value(0.7)}), listed({Value(0.1), Value(3.0)}), listed({Value((-0.25)), Value(0.7)})}), jean_63328}; invoke(t138474, NM(245), SITE(94055), t138475, uint32_t(2)); }); });
(void)({ const Value t138476 = P14_63324; ({ const Value t138477[] = {listed({listed({Value((-1.35)), Value(3.8)}), listed({Value((-1.6)), Value(6.4)}), listed({Value((-0.5)), Value(6.8)}), listed({Value(0.55), Value(6.8)}), listed({Value(1.6), Value(6.4)}), listed({Value(1.35), Value(3.8)})}), sh3_63327}; invoke(t138476, NM(245), SITE(94056), t138477, uint32_t(2)); }); });
(void)({ const Value t138478 = P14_63324; ({ const Value t138479[] = {Value((-1.3)), Value(3.7), Value(2.65), Value(0.3), ({ const Value t138480[] = {listed({Value(72.0), Value(48.0), Value(36.0)})}; call(mat5_63325, undefined, t138480, uint32_t(1)); })}; invoke(t138478, NM(82), SITE(94057), t138479, uint32_t(5)); }); });
(void)({ const Value t138481 = P14_63324; ({ const Value t138482[] = {listed({listed({listed({Value((-1.4)), Value(6.2)}), listed({Value((-2.05)), Value(5.0)}), listed({Value((-0.6)), Value(4.6)})}), listed({listed({Value(1.45), Value(6.2)}), listed({Value(2.15), Value(5.1)}), listed({Value(0.9), Value(4.5)})})}), sh3_63327, Value(Jmax(2.0, (0.62 * num(get(T4_63322, NM(235), SITE(94058))))))}; invoke(t138481, NM(246), SITE(94059), t138482, uint32_t(3)); }); });
(void)({ const Value t138483 = P14_63324; ({ const Value t138484[] = {Value(0.0), Value(7.5), Value(0.68), skin3_63329, Value(true)}; invoke(t138483, NM(231), SITE(94060), t138484, uint32_t(5)); }); });
(void)({ const Value t138485 = P14_63324; ({ const Value t138486[] = {listed({listed({Value((-1.35)), Value(7.85)}), listed({Value((-1.0)), Value(8.05)}), listed({Value((-0.72)), Value(8.9)}), listed({Value(0.7), Value(8.9)}), listed({Value(1.0), Value(8.05)}), listed({Value(1.4), Value(7.85)}), listed({Value(0.5), Value(7.7)}), listed({Value((-0.5)), Value(7.7)})}), tan_63330}; invoke(t138485, NM(245), SITE(94061), t138486, uint32_t(2)); }); });
if (less(({ const Value t138487[] = {Value(2.0)}; call(r_63323, undefined, t138487, uint32_t(1)); }), Value(0.5), 0)) {
{
(void)({ const Value t138488 = P14_63324; ({ const Value t138489[] = {Value(0.1), Value(4.6), Value(1.05), ({ const Value t138490[] = {listed({Value(44.0), Value(44.0), Value(46.0)})}; call(mat5_63325, undefined, t138490, uint32_t(1)); }), Value(true)}; invoke(t138488, NM(231), SITE(94062), t138489, uint32_t(5)); }); });
(void)({ const Value t138491 = P14_63324; ({ const Value t138492[] = {Value(0.1), Value(4.6), Value(0.5), ({ const Value t138493[] = {listed({Value(196.0), Value(190.0), Value(180.0)})}; call(mat5_63325, undefined, t138493, uint32_t(1)); }), Value(true)}; invoke(t138491, NM(231), SITE(94063), t138492, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t138494 = P14_63324; ({ const Value t138495[] = {listed({listed({Value((-1.4)), Value(4.4)}), listed({Value((-1.1)), Value(4.0)}), listed({Value(1.3), Value(4.0)}), listed({Value(1.6), Value(4.4)})}), ({ const Value t138496[] = {listed({Value(196.0), Value(194.0), Value(188.0)})}; call(mat5_63325, undefined, t138496, uint32_t(1)); })}; invoke(t138494, NM(245), SITE(94064), t138495, uint32_t(2)); }); });
(void)({ const Value t138497 = P14_63324; ({ const Value t138498[] = {listed({listed({Value((-1.2)), Value(4.4)}), listed({Value((-0.8)), Value(5.0)}), listed({Value(1.0), Value(5.0)}), listed({Value(1.4), Value(4.4)})}), ({ const Value t138499[] = {listed({Value(208.0), Value(150.0), Value(84.0)})}; call(mat5_63325, undefined, t138499, uint32_t(1)); })}; invoke(t138497, NM(245), SITE(94065), t138498, uint32_t(2)); }); });
}
}
if (less(get(T4_63322, NM(235), SITE(94066)), Value(4.0), 1)) {
{
(void)({ const Value t138500 = P14_63324; ({ const Value t138501[] = {listed({listed({listed({Value(0.1), Value(7.3)}), listed({Value(0.42), Value(7.2)})}), listed({listed({Value(0.18), Value(7.65)}), listed({Value(0.34), Value(7.65)})})}), ({ const Value t138502 = K_63320; ({ const Value t138503[] = {G.BLACK8_1887, Value(0.7)}; invoke(t138502, NM(233), SITE(94067), t138503, uint32_t(2)); }); }), Value(1.0)}; invoke(t138500, NM(246), SITE(94068), t138501, uint32_t(3)); }); });
}
}
(void)({ const Value t138504 = P14_63324; ({ const Value t138505[] = {Value(4.4), Value(0.0), Value(9.4), Value(3.1), ({ const Value t138506[] = {listed({Value(204.0), Value(178.0), Value(140.0)})}; call(mat5_63325, undefined, t138506, uint32_t(1)); })}; invoke(t138504, NM(82), SITE(94069), t138505, uint32_t(5)); }); });
(void)({ const Value t138507 = P14_63324; ({ const Value t138508[] = {listed({listed({Value(4.0), Value(3.0)}), listed({Value(4.0), Value(4.7)}), listed({Value(14.2), Value(4.7)}), listed({Value(14.2), Value(3.0)})}), ({ const Value t138509[] = {listed({Value(92.0), Value(128.0), Value(122.0)})}; call(mat5_63325, undefined, t138509, uint32_t(1)); })}; invoke(t138507, NM(245), SITE(94070), t138508, uint32_t(2)); }); });
(void)({ const Value t138510 = P14_63324; ({ const Value t138511[] = {Value(5.2), Value(0.7), Value(3.6), Value(1.7), ({ const Value t138512 = K_63320; ({ const Value t138513[] = {({ const Value t138514 = K_63320; ({ const Value t138515[] = {({ const Value t138516 = get(K_63320, NM(171), SITE(94071)); ({ const Value t138517[] = {listed({Value(92.0), Value(108.0), Value(112.0)})}; invoke(t138516, NM(267), SITE(94072), t138517, uint32_t(1)); }); }), G.WARM9_1886, Value((0.8 * num(get(get(K_63320, NM(171), SITE(94073)), NM(203), SITE(94074)))))}; invoke(t138514, NM(234), SITE(94075), t138515, uint32_t(3)); }); })}; invoke(t138512, NM(233), SITE(94076), t138513, uint32_t(1)); }); })}; invoke(t138510, NM(82), SITE(94077), t138511, uint32_t(5)); }); });
(void)({ const Value t138518 = P14_63324; ({ const Value t138519[] = {Value(9.6), Value(0.0), Value(1.2), Value(2.2), ({ const Value t138520[] = {listed({Value(150.0), Value(66.0), Value(52.0)})}; call(mat5_63325, undefined, t138520, uint32_t(1)); })}; invoke(t138518, NM(82), SITE(94078), t138519, uint32_t(5)); }); });
(void)({ const Value t138521 = P14_63324; ({ const Value t138522[] = {Value(11.4), Value(0.9), Value(1.7), Value(1.2), ({ const Value t138523[] = {K_63320, Value(0.1)}; call(G.pane2_1891, undefined, t138523, uint32_t(2)); })}; invoke(t138521, NM(82), SITE(94079), t138522, uint32_t(5)); }); });
(void)({ const Value t138524[] = {K_63320, P14_63324, (less(({ const Value t138525[] = {Value(2.0)}; call(r_63323, undefined, t138525, uint32_t(1)); }), Value(0.5), 0) ? TX(7424) : TX(7425)), Value(9.0), Value(3.45), Value(0.95), get(G.NEON2_1889, NM(896), SITE(94080)), ({ const Value t138526[] = {K_63320, get(i_63321, NM(106), SITE(94081))}; call(G.flick_1896, undefined, t138526, uint32_t(2)); })}; call(G.neonText_1895, undefined, t138524, uint32_t(8)); });
(void)({ const Value t138527[] = {K_63320, Value((1.0 - num(({ const Value t138528[] = {K_63320, ({ const Value t138529[] = {Value(63.0)}; call(r_63323, undefined, t138529, uint32_t(1)); }), Value((-1.0)), Value((-6.0))}; call(G.night__1924, undefined, t138528, uint32_t(4)); })))), Value(function(w10169, "", 0, {K_63320, i_63321}, 2))}; call(G.shown_1925, undefined, t138527, uint32_t(3)); });
return undefined;
}
// d 63261
Value f10188(Value q2_63443, Value K_63427, Value z_63429) { Globals& G = *now_; 
return ({ const Value t138910 = K_63427; ({ const Value t138911[] = {({ const Value t138912 = K_63427; ({ const Value t138913[] = {({ const Value t138914 = K_63427; ({ const Value t138915[] = {({ const Value t138916 = K_63427; ({ const Value t138917[] = {z_63429, ({ const Value t138918 = get(K_63427, NM(171), SITE(94370)); ({ const Value t138919[] = {({ const Value t138920 = K_63427; ({ const Value t138921[] = {q2_63443}; invoke(t138920, NM(1474), SITE(94371), t138921, uint32_t(1)); }); })}; invoke(t138918, NM(267), SITE(94372), t138919, uint32_t(1)); }); })}; invoke(t138916, NM(284), SITE(94373), t138917, uint32_t(2)); }); }), get(get(K_63427, NM(171), SITE(94374)), NM(78), SITE(94375)), Value((0.3 * num(get(get(K_63427, NM(171), SITE(94376)), NM(203), SITE(94377)))))}; invoke(t138914, NM(234), SITE(94378), t138915, uint32_t(3)); }); }), G.BLACK8_1887, Value(0.02)}; invoke(t138912, NM(234), SITE(94379), t138913, uint32_t(3)); }); })}; invoke(t138910, NM(233), SITE(94380), t138911, uint32_t(1)); }); });
}
// coyote 63339
Value w10202(const Call& c) { Globals& G = *now_; (void)c;     Value K_63499 = c[0]; Value q2_63500 = c[1]; Value T4_63501 = c[2]; 
Value howls_63502 = ({ const Value t139062[] = {K_63499, ({ const Value t139063 = T4_63501; ({ const Value t139064[] = {Value(5.0)}; invoke(t139063, NM(126), SITE(94483), t139064, uint32_t(1)); }); }), Value((-2.0)), Value((-6.0))}; call(G.night__1924, undefined, t139062, uint32_t(4)); });
(void)({ const Value t139065[] = {K_63499, howls_63502, Value(function(w10203, "", 0, {K_63499, q2_63500, T4_63501}, 2))}; call(G.shown_1925, undefined, t139065, uint32_t(3)); });
double span7_63503 = 70.0; double t_63504 = Jmod(num(({ double t139068 = (num(get(K_63499, NM(123), SITE(94484))) * 0.055); add(Value(t139068), ({ const Value t139066 = T4_63501; ({ const Value t139067[] = {Value(1.0)}; invoke(t139066, NM(126), SITE(94485), t139067, uint32_t(1)); }); })); })), 1.0); double go4_63505 = ((t_63504 < 0.4) ? ((t_63504 / 0.4) * 0.5) : ((t_63504 < 0.55) ? 0.5 : (0.5 + (((t_63504 - 0.55) / 0.45) * 0.5)))); bool on13_63506 = ((t_63504 < 0.4) || (t_63504 > 0.55)); double dir_63507 = (less(({ const Value t139069 = T4_63501; ({ const Value t139070[] = {Value(2.0)}; invoke(t139069, NM(126), SITE(94486), t139070, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value X_63508 = add(get(q2_63500, NM(77), SITE(94487)), Value(((dir_63507 * (go4_63505 - 0.5)) * span7_63503)));
(void)({ const Value t139071[] = {K_63499, Value((1.0 - num(howls_63502))), Value(function(w10204, "", 0, {K_63499, X_63508, q2_63500, Value(dir_63507), Value(on13_63506), Value(go4_63505), Value(span7_63503)}, 2))}; call(G.shown_1925, undefined, t139071, uint32_t(3)); });
return undefined;
}
// r 63789
Value f10245(double n3_63748, Value i_63738) { Globals& G = *now_; 
return ({ const Value t139751[] = {get(i_63738, NM(106), SITE(94960)), Value(n3_63748)}; call(G.hash_226, undefined, t139751, uint32_t(2)); });
}
// function 65998
Value w10417(const Call& c) { (void)c;   const Value c2_64448 = c.fn->held_()[0]; const Value P14_64447 = c.fn->held_()[1];  Value p_64452 = c[0]; Value e_64453 = c[1]; 
return ({ const Value t140996 = c2_64448; const Value t140997 = element(t140996, (truthy(e_64453) ? TX(102) : TX(103))); ({ const Value t140998[] = {({ const Value t140999 = P14_64447; ({ const Value t141000[] = {element(p_64452, 0.0)}; invoke(t140999, NM(83), SITE(95628), t141000, uint32_t(1)); }); }), ({ const Value t141001 = P14_64447; ({ const Value t141002[] = {element(p_64452, 1.0)}; invoke(t141001, NM(241), SITE(95629), t141002, uint32_t(1)); }); })}; call(t140997, t140996, t140998, uint32_t(2)); }); });
}
// function 66790
Value w10485(const Call& c) { (void)c;     Value a2_64905 = c[0]; 
return listed({listed({Value((num(a2_64905) * 0.8)), Value(21.0)}), listed({Value((num(a2_64905) * 1.2)), Value(27.0)})});
}
// function 66871
Value w10494(const Call& c) { (void)c;     Value v_64957 = c[0]; 
return Value((num(v_64957) * 0.86));
}
// wing3 68947
Value f10724(double a2_66313, double w_66314, double f3_66315, Value P14_66308, Value st4_66310, Value log_66309, Value i_66306, Value rf_66311) { 
(void)({ const Value t146000 = P14_66308; ({ const Value t146001[] = {Value(a2_66313), Value(0.0), Value(w_66314), Value(2.6), st4_66310}; invoke(t146000, NM(82), SITE(98714), t146001, uint32_t(5)); }); });
(void)({ const Value t146002 = P14_66308; ({ const Value t146003[] = {Value(a2_66313), Value(2.6), Value(w_66314), Value((3.0 * f3_66315)), log_66309}; invoke(t146002, NM(82), SITE(98715), t146003, uint32_t(5)); }); });
if (less(get(P14_66308, NM(235), SITE(98716)), Value(5.0), 1)) {
(void)({ const Value t146004 = P14_66308; ({ const Value t146005[] = {({ const Value t146006 = global(NM(154), SITE(98717)); ({ const Value t146007[] = {made(SHAPE(11), {Value((6.0 * f3_66315))}), Value(function(w10725, "", 2, {Value(a2_66313), Value(w_66314)}, 2))}; invoke(t146006, NM(100), SITE(98718), t146007, uint32_t(2)); }); }), listed({Value(76.0), Value(54.0), Value(42.0)}), Value(0.8)}; invoke(t146004, NM(246), SITE(98719), t146005, uint32_t(3)); }); });
}
{ double e_66318 = 0.0;
for (; (e_66318 < f3_66315); (e_66318 = (e_66318 + 1.0))) {
(void)({ const Value t146009 = P14_66308; ({ const Value t146010[] = {Value((a2_66313 + 1.3)), Value((3.3 + (e_66318 * 3.0))), Value(std::floor(((w_66314 - 1.0) / 2.7))), Value(1.0), Value(2.7), Value(0.0), Value(1.2), Value(1.7), ({ Value t146011 = add(get(i_66306, NM(106), SITE(98720)), Value(a2_66313)); add(t146011, Value(e_66318)); }), made(SHAPE(30), {listed({Value(226.0), Value(214.0), Value(186.0)})})}; invoke(t146009, NM(254), SITE(98721), t146010, uint32_t(10)); }); });
} }
(void)({ const Value t146012 = P14_66308; ({ const Value t146013[] = {Value((a2_66313 + 1.3)), Value(0.6), Value(std::floor(((w_66314 - 1.0) / 2.7))), Value(1.0), Value(2.7), Value(0.0), Value(1.2), Value(1.4), add(add(get(i_66306, NM(106), SITE(98722)), Value(a2_66313)), Value(9.0)), made(SHAPE(30), {listed({Value(226.0), Value(214.0), Value(186.0)})})}; invoke(t146012, NM(254), SITE(98723), t146013, uint32_t(10)); }); });
(void)({ const Value t146014 = P14_66308; ({ const Value t146015[] = {listed({listed({Value((a2_66313 - 1.1)), Value(((2.6 + (3.0 * f3_66315)) - 0.4))}), listed({Value((a2_66313 + 1.6)), Value(((2.6 + (3.0 * f3_66315)) + 3.2))}), listed({Value(((a2_66313 + w_66314) - 1.6)), Value(((2.6 + (3.0 * f3_66315)) + 3.2))}), listed({Value(((a2_66313 + w_66314) + 1.1)), Value(((2.6 + (3.0 * f3_66315)) - 0.4))})}), ({ const Value t146016 = P14_66308; ({ const Value t146017[] = {rf_66311}; invoke(t146016, NM(249), SITE(98724), t146017, uint32_t(1)); }); })}; invoke(t146014, NM(245), SITE(98725), t146015, uint32_t(2)); }); });
for (Walk t146018(listed({Value(0.22), Value(0.78)})); t146018.next();) { Value e_66319 = t146018.now();
(void)({ const Value t146019 = P14_66308; ({ const Value t146020[] = {Value(((a2_66313 + (num(e_66319) * w_66314)) - 1.2)), Value(((2.6 + (3.0 * f3_66315)) + 0.4)), Value(2.4), Value(1.2), Value(1.0), log_66309, rf_66311, Value(0.3)}; invoke(t146019, NM(253), SITE(98726), t146020, uint32_t(8)); }); });
}
return undefined;
}
// tuft 69881
Value w10785(const Call& c) { Globals& G = *now_; (void)c;     Value s2_66624 = c[0]; 
Value L3_66625 = Value(array()); double n3_66626 = 15.0;
{ double i_66627 = 0.0;
for (; (i_66627 < n3_66626); (i_66627 = (i_66627 + 1.0))) {
{
double u_66628 = (((({ double t146474 = i_66627; (t146474 + (0.7 * (num(({ const Value t146473[] = {s2_66624, Value(i_66627)}; call(G.hash_226, undefined, t146473, uint32_t(2)); })) - 0.5))); }) / (n3_66626 - 1.0)) * 2.0) - 1.0); double r_66629 = (0.55 + ((0.45 * num(({ const Value t146475[] = {s2_66624, Value(i_66627), Value(2.0)}; call(G.hash_226, undefined, t146475, uint32_t(3)); }))) * (1.15 - (0.5 * std::fabs(u_66628))))); double x_66630 = (u_66628 * (0.34 + (0.3 * num(({ const Value t146476[] = {s2_66624, Value(i_66627), Value(3.0)}; call(G.hash_226, undefined, t146476, uint32_t(3)); }))))); double y_66631 = (r_66629 * (1.0 - ((0.28 * u_66628) * u_66628))); double b_66632 = (u_66628 * 0.2); double w_66633 = 0.026;
(void)({ const Value t146477 = L3_66625; ({ const Value t146478[] = {listed({listed({Value((b_66632 - w_66633)), Value(0.0)}), listed({Value(((b_66632 + ((x_66630 - b_66632) * 0.22)) - (w_66633 * 0.8))), Value((y_66631 * 0.6))}), listed({Value((x_66630 - (Jsign(u_66628) * 0.01))), Value(y_66631)}), listed({Value(((b_66632 + ((x_66630 - b_66632) * 0.22)) + (w_66633 * 0.8))), Value((y_66631 * 0.58))}), listed({Value((b_66632 + w_66633)), Value(0.0)})})}; invoke(t146477, NM(2), SITE(98946), t146478, uint32_t(1)); }); });
}
} }
return ({ const Value t146479[] = {({ const Value t146480[] = {L3_66625}; call(G.many2_2118, undefined, t146480, uint32_t(1)); }), listed({listed({Value((-0.46)), Value(0.0)}), listed({Value((-0.6)), Value(0.4)}), listed({Value((-0.34)), Value(0.72)}), listed({Value((-0.1)), Value(0.66)}), listed({Value(0.06), Value(0.9)}), listed({Value(0.3), Value(0.66)}), listed({Value(0.56), Value(0.5)}), listed({Value(0.5), Value(0.0)})})}; call(G.far3_2122, undefined, t146479, uint32_t(2)); });
}
// fig 69946
Value w10802(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t146545[] = {Value(5.0), Value(function(w10803, "", 1, {}, 2))}; call(G.set5_2117, undefined, t146545, uint32_t(2)); });
}
// maize 69946
Value w10812(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t146555[] = {Value(5.0), G.maize_2133}; call(G.set5_2117, undefined, t146555, uint32_t(2)); });
}
// some 70215
Value w10836(const Call& c) { (void)c;     Value T4_66779 = c[0]; Value n3_66780 = c[1]; Value a2_66781 = c[2]; Value b_66782 = c[3]; 
return Value(double(i32(num(add(a2_66781, Value(({ Value t146711 = ({ const Value t146709 = T4_66779; ({ const Value t146710[] = {n3_66780}; invoke(t146709, NM(126), SITE(99029), t146710, uint32_t(1)); }); }); (num(t146711) * ((num(b_66782) - num(a2_66781)) + 0.99)); }))))) | i32(0.0)));
}
// each 70301
Value w10853(const Call& c) { (void)c;   const Value K_66845 = c.fn->held_()[0];  Value j_66853 = c[0]; 
return made(SHAPE(1717), {Value((0.3 + (0.3 * std::sin(num(add(Value((num(get(K_66845, NM(123), SITE(99077))) * 0.7)), j_66853))))))});
}
// market 71283
Value w10996(const Call& c) { Globals& G = *now_; (void)c;     Value K_67567 = c[0]; Value i_67568 = c[1]; Value T4_67569 = c[2]; 
if (!truthy(({ const Value t148885[] = {K_67567, i_67568, Value((-26.0)), Value(26.0)}; call(G.wide2_2182, undefined, t148885, uint32_t(4)); }))) {
return undefined;
}
Value wood4_67570 = ({ const Value t148886 = T4_67569; ({ const Value t148887[] = {listed({Value(138.0), Value(104.0), Value(78.0)})}; invoke(t148886, NM(240), SITE(100485), t148887, uint32_t(1)); }); }); Value on13_67571 = ({ const Value t148888[] = {K_67567, get(i_67568, NM(106), SITE(100486)), Value((-2.0))}; call(G.day10_2144, undefined, t148888, uint32_t(3)); }); Value nite_67572 = ({ const Value t148889[] = {K_67567, get(i_67568, NM(106), SITE(100487))}; call(G.lamp4_2145, undefined, t148889, uint32_t(2)); });
for (Walk t148890(listed({Value((-23.0)), Value(24.0)})); t148890.next();) { Value a2_67573 = t148890.now();
(void)({ Value t148891 = add(get(i_67568, NM(77), SITE(100488)), a2_67573); Value t148892 = add(get(i_67568, NM(108), SITE(100489)), Value(1.0)); Value t148893 = add(get(i_67568, NM(106), SITE(100490)), a2_67573); f2608(K_67567, TX(1979), t148891, t148892, Value(8.0), t148893, get(T4_67569, NM(240), SITE(100491)), undefined, undefined); });
}
{ Box* e_67574 = box(Value(0.0));
for (bool t148894 = false;; t148894 = true) { if (t148894) { e_67574 = box(e_67574->v); (e_67574->v = Value((num(e_67574->v) + 1.0)));
 } if (!less(e_67574->v, Value(7.0), 0)) break;
{
Value P14_67575 = ({ const Value t148895[] = {K_67567, i_67568, T4_67569, Value(((-18.0) + (num(e_67574->v) * 5.6)))}; call(G.at5_2181, undefined, t148895, uint32_t(4)); }); double h4_67576 = (2.0 + (0.5 * num(({ const Value t148896 = T4_67569; ({ const Value t148897[] = {e_67574->v}; invoke(t148896, NM(126), SITE(100492), t148897, uint32_t(1)); }); })))); Value cl_67577 = ({ Value t148899 = G.STRONG_2152; element(t148899, Jmod(num(({ Value t148898 = get(i_67568, NM(106), SITE(100493)); add(t148898, Value((num(e_67574->v) * 4.0))); })), 9.0)); });
(void)({ const Value t148900 = P14_67575; ({ const Value t148901[] = {listed({listed({listed({Value((-2.1)), Value(0.0)}), listed({Value((-2.1)), Value(h4_67576)})}), listed({listed({Value(2.1), Value(0.0)}), listed({Value(2.1), Value((h4_67576 + 0.2))})})}), wood4_67570, Value(Jmax(1.1, (0.08 * num(get(P14_67575, NM(235), SITE(100494))))))}; invoke(t148900, NM(246), SITE(100495), t148901, uint32_t(3)); }); });
if (truthy(double(i32(num(e_67574->v)) & i32(1.0)))) {
{
Value l_67578 = listed({listed({Value((-2.6)), Value((h4_67576 - 0.1))}), listed({Value(0.0), Value((h4_67576 + 0.9))}), listed({Value(2.7), Value((h4_67576 + 0.1))})});
{ double q2_67579 = 6.0;
for (; (q2_67579 >= 0.0); (q2_67579 = (q2_67579 - 1.0))) {
(void)({ const Value t148903 = l_67578; ({ const Value t148904[] = {listed({Value(((-2.6) + (q2_67579 * 0.88))), Value(((h4_67576 - 0.3) + (truthy(double(i32(q2_67579) & i32(1.0))) ? 0.15 : 0.0)))})}; invoke(t148903, NM(2), SITE(100496), t148904, uint32_t(1)); }); });
} }
(void)({ const Value t148905 = P14_67575; ({ const Value t148906[] = {l_67578, ({ const Value t148907 = T4_67569; ({ const Value t148908[] = {cl_67577}; invoke(t148907, NM(240), SITE(100497), t148908, uint32_t(1)); }); })}; invoke(t148905, NM(245), SITE(100498), t148906, uint32_t(2)); }); });
}
} else {
(void)({ const Value t148909 = P14_67575; ({ const Value t148910[] = {listed({listed({Value((-2.5)), Value((h4_67576 - 0.15))}), listed({Value((-2.3)), Value((h4_67576 + 0.15))}), listed({Value(2.4), Value((h4_67576 + 0.35))}), listed({Value(2.6), Value(h4_67576)})}), ({ const Value t148911 = T4_67569; ({ const Value t148912[] = {cl_67577}; invoke(t148911, NM(240), SITE(100499), t148912, uint32_t(1)); }); })}; invoke(t148909, NM(245), SITE(100500), t148910, uint32_t(2)); }); });
}
(void)({ const Value t148913[] = {K_67567, on13_67571, Value(function(w10997, "", 0, {P14_67575, wood4_67570, T4_67569, Value(reinterpret_cast<uint64_t>(e_67574), 0)}, 2))}; call(G.show_2146, undefined, t148913, uint32_t(3)); });
if (less(nite_67572, Value(0.01), 1)) {
{
(void)({ const Value t148914 = P14_67575; ({ const Value t148915[] = {Value(0.0), Value((h4_67576 - 0.3)), Value(0.09), ({ const Value t148916 = K_67567; ({ const Value t148917[] = {G.WARM10_2150, Value((0.95 * num(nite_67572)))}; invoke(t148916, NM(233), SITE(100501), t148917, uint32_t(2)); }); })}; invoke(t148914, NM(231), SITE(100502), t148915, uint32_t(4)); }); });
(void)({ const Value t148918[] = {K_67567, ({ const Value t148919 = P14_67575; ({ const Value t148920[] = {Value(0.0)}; invoke(t148919, NM(83), SITE(100503), t148920, uint32_t(1)); }); }), ({ const Value t148921 = P14_67575; ({ const Value t148922[] = {Value((h4_67576 - 0.4))}; invoke(t148921, NM(241), SITE(100504), t148922, uint32_t(1)); }); }), Value((2.4 * num(get(P14_67575, NM(235), SITE(100505))))), G.WARM10_2150, Value((0.4 * num(nite_67572)))}; call(G.glow_1893, undefined, t148918, uint32_t(6)); });
}
}
}
} }
(void)({ const Value t148923[] = {K_67567, on13_67571, Value(function(w10998, "", 0, {K_67567, i_67568}, 2))}; call(G.show_2146, undefined, t148923, uint32_t(3)); });
return undefined;
}
// look2 71991
Value w11026(const Call& c) { Globals& G = *now_; (void)c;     Value i_67794 = c[0]; 
return ({ Value t149594 = G.LOOKS_2195; element(t149594, Jmod(num(({ const Value t149593 = get(i_67794, NM(106), SITE(100946)); truthy(t149593) ? t149593 : Value(0.0); })), 3.0)); });
}
// function 72565
Value w11115(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_68081 = c.fn->held_()[0]; const Value P14_68082 = c.fn->held_()[1]; const Value mat5_68083 = c.fn->held_()[2];   
{ double e_68084 = 0.0;
for (; (e_68084 < 7.0); (e_68084 = (e_68084 + 1.0))) {
{
double x_68085 = ((-1.5) + (e_68084 * 0.5)); Value q2_68086 = ({ Value t150453 = G.SPICE_2216; element(t150453, Jmod(double(i32(num(({ double t150452 = e_68084; add(Value(t150452), get(S37_68081, NM(110), SITE(101469))); }))) & i32(15.0)), 5.0)); });
(void)({ const Value t150454 = P14_68082; ({ const Value t150455[] = {listed({listed({Value((x_68085 - 0.22)), Value(0.62)}), listed({Value(x_68085), Value(1.12)}), listed({Value((x_68085 + 0.22)), Value(0.62)})}), ({ const Value t150456[] = {q2_68086}; call(mat5_68083, undefined, t150456, uint32_t(1)); })}; invoke(t150454, NM(245), SITE(101470), t150455, uint32_t(2)); }); });
(void)({ const Value t150457 = P14_68082; ({ const Value t150458[] = {listed({listed({Value((x_68085 - 0.24)), Value(0.6)}), listed({Value((x_68085 - 0.24)), Value(0.72)}), listed({Value((x_68085 + 0.24)), Value(0.72)}), listed({Value((x_68085 + 0.24)), Value(0.6)})}), ({ const Value t150459[] = {listed({Value(206.0), Value(190.0), Value(156.0)})}; call(mat5_68083, undefined, t150459, uint32_t(1)); }), Value(false)}; invoke(t150457, NM(245), SITE(101471), t150458, uint32_t(3)); }); });
}
} }
{ double e_68087 = 0.0;
for (; (e_68087 < 4.0); (e_68087 = (e_68087 + 1.0))) {
(void)({ double t150463 = ((-1.4) + (e_68087 * 0.9)); f2677(S37_68081, t150463, ({ Value t150462 = G.SPICE_2216; element(t150462, Jmod(double(i32(num(({ double t150461 = (e_68087 * 2.0); add(Value(t150461), get(S37_68081, NM(110), SITE(101472))); }))) & i32(15.0)), 5.0)); }), 0.6, 0.42); });
} }
return undefined;
}
// goatmarket 72730
Value w11131(const Call& c) { Globals& G = *now_; (void)c;     Value K_68129 = c[0]; Value i_68130 = c[1]; Value T4_68131 = c[2]; 
Value r_68132 = get(T4_68131, NM(126), SITE(101554)); Value z_68133 = get(i_68130, NM(108), SITE(101555)); Value mat5_68134 = get(T4_68131, NM(240), SITE(101556)); Value P14_68135 = ({ const Value t150607[] = {K_68129, ({ const Value t150608 = K_68129; ({ const Value t150609[] = {get(i_68130, NM(77), SITE(101557)), z_68133}; invoke(t150608, NM(296), SITE(101558), t150609, uint32_t(2)); }); }), add(({ const Value t150610 = K_68129; ({ const Value t150611[] = {({ const Value t150612 = get(K_68129, NM(78), SITE(101559)); ({ const Value t150613[] = {get(i_68130, NM(77), SITE(101560)), z_68133}; invoke(t150612, NM(53), SITE(101561), t150613, uint32_t(2)); }); }), z_68133}; invoke(t150610, NM(297), SITE(101562), t150611, uint32_t(2)); }); }), Value(1.0)), get(T4_68131, NM(235), SITE(101563)), get(T4_68131, NM(48), SITE(101564))}; call(G.pen4_1892, undefined, t150607, uint32_t(5)); }); Value wood4_68136 = ({ const Value t150614[] = {listed({Value(132.0), Value(106.0), Value(84.0)})}; call(mat5_68134, undefined, t150614, uint32_t(1)); });
if ((({ Value t150617 = ({ const Value t150615 = P14_68135; ({ const Value t150616[] = {Value((-34.0))}; invoke(t150615, NM(83), SITE(101565), t150616, uint32_t(1)); }); }); less(t150617, get(K_68129, NM(300), SITE(101566)), 1); }) || ({ Value t150620 = ({ const Value t150618 = P14_68135; ({ const Value t150619[] = {Value(34.0)}; invoke(t150618, NM(83), SITE(101567), t150619, uint32_t(1)); }); }); less(t150620, get(get(K_68129, NM(82), SITE(101568)), NM(7), SITE(101569)), 0); }))) {
return undefined;
}
for (Walk t150621(listed({Value((-21.0)), Value(2.0), Value(23.0)})); t150621.next();) { Value a2_68139 = t150621.now();
(void)({ Value t150623 = add(get(i_68130, NM(77), SITE(101570)), a2_68139); Value t150624 = add(z_68133, Value(2.5)); Value t150625 = add(Value(6.0), ({ const Value t150622[] = {Value(1.0)}; call(r_68132, undefined, t150622, uint32_t(1)); })); f2608(K_68129, TX(2037), t150623, t150624, t150625, Value(double(i32(num(add(get(i_68130, NM(106), SITE(101571)), a2_68139))) & i32(15.0))), mat5_68134, undefined, undefined); });
}
Value back5_68137 = Value(array()); Value front6_68138 = Value(array());
{ double e_68140 = 0.0;
for (; (e_68140 <= 12.0); (e_68140 = (e_68140 + 1.0))) {
(void)({ const Value t150627 = back5_68137; ({ const Value t150628[] = {listed({listed({Value(((-24.0) + (e_68140 * 4.0))), Value(0.0)}), listed({Value(((-24.0) + (e_68140 * 4.0))), Value(1.5)})})}; invoke(t150627, NM(2), SITE(101572), t150628, uint32_t(1)); }); });
} }
(void)({ const Value t150629 = back5_68137; ({ const Value t150630[] = {listed({listed({Value((-24.0)), Value(0.7)}), listed({Value(24.0), Value(0.7)})}), listed({listed({Value((-24.0)), Value(1.35)}), listed({Value(24.0), Value(1.35)})})}; invoke(t150629, NM(2), SITE(101573), t150630, uint32_t(2)); }); });
(void)({ const Value t150631 = P14_68135; ({ const Value t150632[] = {back5_68137, wood4_68136, Value(1.2)}; invoke(t150631, NM(246), SITE(101574), t150632, uint32_t(3)); }); });
(void)({ const Value t150633[] = {K_68129, ({ const Value t150634[] = {K_68129, get(i_68130, NM(106), SITE(101575)), Value((-1.0))}; call(G.day10_2144, undefined, t150634, uint32_t(3)); }), Value(function(w11132, "", 0, {K_68129, i_68130, z_68133, P14_68135, mat5_68134}, 2))}; call(G.show_2146, undefined, t150633, uint32_t(3)); });
(void)({ const Value t150635 = K_68129; ({ const Value t150636[] = {made(SHAPE(1750), {TX(1287), add(get(i_68130, NM(77), SITE(101576)), Value(28.0)), Value((-1.0)), Value(0.0), Value(5.0), TX(7974), Value(0.0), Value(1.0), Value(true), TX(7346)}), Value((num(z_68133) - 1.4)), Value(function(w11134, "", 1, {K_68129, z_68133}, 2))}; invoke(t150635, NM(1476), SITE(101577), t150636, uint32_t(3)); }); });
(void)({ front6_68138; undefined; });
return undefined;
}
// loading 72751
Value w11135(const Call& c) { Globals& G = *now_; (void)c;     Value K_68147 = c[0]; Value i_68148 = c[1]; Value T4_68149 = c[2]; 
Value z_68150 = get(i_68148, NM(108), SITE(101591)); Value mat5_68151 = get(T4_68149, NM(240), SITE(101592)); Value P14_68152 = ({ const Value t150663[] = {K_68147, ({ const Value t150664 = K_68147; ({ const Value t150665[] = {get(i_68148, NM(77), SITE(101593)), z_68150}; invoke(t150664, NM(296), SITE(101594), t150665, uint32_t(2)); }); }), add(({ const Value t150666 = K_68147; ({ const Value t150667[] = {({ const Value t150668 = get(K_68147, NM(78), SITE(101595)); ({ const Value t150669[] = {get(i_68148, NM(77), SITE(101596)), z_68150}; invoke(t150668, NM(53), SITE(101597), t150669, uint32_t(2)); }); }), z_68150}; invoke(t150666, NM(297), SITE(101598), t150667, uint32_t(2)); }); }), Value(1.0)), get(T4_68149, NM(235), SITE(101599)), get(T4_68149, NM(48), SITE(101600))}; call(G.pen4_1892, undefined, t150663, uint32_t(5)); });
if ((({ Value t150672 = ({ const Value t150670 = P14_68152; ({ const Value t150671[] = {Value((-26.0))}; invoke(t150670, NM(83), SITE(101601), t150671, uint32_t(1)); }); }); less(t150672, get(K_68147, NM(300), SITE(101602)), 1); }) || ({ Value t150675 = ({ const Value t150673 = P14_68152; ({ const Value t150674[] = {Value(26.0)}; invoke(t150673, NM(83), SITE(101603), t150674, uint32_t(1)); }); }); less(t150675, get(get(K_68147, NM(82), SITE(101604)), NM(7), SITE(101605)), 0); }))) {
return undefined;
}
(void)({ const Value t150676 = P14_68152; ({ const Value t150677[] = {Value((-22.0)), Value(0.0), Value(17.0), Value(4.4), ({ const Value t150678[] = {listed({Value(196.0), Value(178.0), Value(148.0)})}; call(mat5_68151, undefined, t150678, uint32_t(1)); })}; invoke(t150676, NM(82), SITE(101606), t150677, uint32_t(5)); }); });
(void)({ const Value t150679 = P14_68152; ({ const Value t150680[] = {listed({listed({Value((-23.0)), Value(4.2)}), listed({Value((-21.6)), Value(5.6)}), listed({Value((-5.4)), Value(5.6)}), listed({Value((-4.0)), Value(4.2)})}), ({ const Value t150681[] = {listed({Value(150.0), Value(90.0), Value(70.0)})}; call(mat5_68151, undefined, t150681, uint32_t(1)); })}; invoke(t150679, NM(245), SITE(101607), t150680, uint32_t(2)); }); });
{ double e_68153 = 0.0;
for (; (e_68153 < 3.0); (e_68153 = (e_68153 + 1.0))) {
(void)({ const Value t150683 = P14_68152; ({ const Value t150684[] = {Value(((-20.4) + (e_68153 * 5.4))), Value(0.0), Value(3.6), Value(3.2), ({ const Value t150685[] = {listed({Value(72.0), Value(62.0), Value(58.0)})}; call(mat5_68151, undefined, t150685, uint32_t(1)); })}; invoke(t150683, NM(82), SITE(101608), t150684, uint32_t(5)); }); });
} }
(void)({ const Value t150686 = P14_68152; ({ const Value t150687[] = {TX(8035), Value((-13.5)), Value(3.5), Value(0.72), ({ const Value t150688 = K_68147; ({ const Value t150689[] = {listed({Value(80.0), Value(60.0), Value(52.0)}), Value(0.9)}; invoke(t150688, NM(233), SITE(101609), t150689, uint32_t(2)); }); })}; invoke(t150686, NM(37), SITE(101610), t150687, uint32_t(5)); }); });
(void)({ Value t150690 = add(get(i_68148, NM(77), SITE(101611)), Value(19.0)); Value t150691 = add(z_68150, Value(2.0)); f2608(K_68147, TX(1979), t150690, t150691, Value(9.0), Value(double(i32(num(get(i_68148, NM(106), SITE(101612)))) & i32(15.0))), mat5_68151, undefined, undefined); });
(void)({ const Value t150692 = K_68147; ({ const Value t150693[] = {made(SHAPE(434), {TX(2572), add(get(i_68148, NM(77), SITE(101613)), Value(5.0)), Value(1.0), Value(0.0), Value(9.0), TX(961), Value(0.0), Value(1.0), Value(true)}), Value((num(z_68150) - 0.8)), Value(function(w11136, "", 1, {K_68147, z_68150}, 2))}; invoke(t150692, NM(1476), SITE(101614), t150693, uint32_t(3)); }); });
(void)({ const Value t150694[] = {K_68147, ({ const Value t150695[] = {K_68147, get(i_68148, NM(106), SITE(101615)), Value((-1.0))}; call(G.day10_2144, undefined, t150695, uint32_t(3)); }), Value(function(w11137, "", 0, {P14_68152, mat5_68151, K_68147, i_68148, z_68150}, 2))}; call(G.show_2146, undefined, t150694, uint32_t(3)); });
return undefined;
}
// shrinerock 74303
Value w11235(const Call& c) { Globals& G = *now_; (void)c;     Value K_68841 = c[0]; Value i_68842 = c[1]; Value T4_68843 = c[2]; 
Value P14_68844 = ({ const Value t152455[] = {K_68841, get(T4_68843, NM(83), SITE(102694)), add(get(T4_68843, NM(8), SITE(102695)), Value(2.0)), get(T4_68843, NM(235), SITE(102696)), get(T4_68843, NM(48), SITE(102697))}; call(G.pen5_2241, undefined, t152455, uint32_t(5)); }); const Value t152456 = T4_68843; needObject(t152456); Value r_68845 = get(t152456, NM(126), SITE(102698)); const Value t152457 = K_68841; needObject(t152457); Value c2_68846 = get(t152457, NM(128), SITE(102699));
(void)({ const double t152458 = 0.9; set(c2_68846, NM(162), Value(t152458), SITE(102700)); t152458; });
(void)({ const Value t152459 = P14_68844; ({ const Value t152460[] = {listed({listed({Value((-9.0)), Value((-2.0))}), listed({Value((-8.0)), Value(2.6)}), listed({Value((-5.6)), Value(3.4)}), listed({Value((-4.0)), Value(5.0)}), listed({Value((-1.0)), Value(5.4)}), listed({Value(2.0), Value(4.6)}), listed({Value(4.6), Value(4.8)}), listed({Value(7.0), Value(3.0)}), listed({Value(9.0), Value((-2.0))})}), ({ const Value t152461 = T4_68843; ({ const Value t152462[] = {listed({Value(140.0), Value(130.0), Value(112.0)})}; invoke(t152461, NM(240), SITE(102701), t152462, uint32_t(1)); }); })}; invoke(t152459, NM(245), SITE(102702), t152460, uint32_t(2)); }); });
(void)({ const Value t152463 = P14_68844; ({ const Value t152464[] = {listed({listed({listed({Value((-6.0)), Value(0.0)}), listed({Value((-4.6)), Value(3.0)}), listed({Value((-3.0)), Value(4.0)})}), listed({listed({Value(1.0), Value(0.0)}), listed({Value(1.6), Value(3.0)}), listed({Value(3.0), Value(4.0)})}), listed({listed({Value(5.0), Value(0.0)}), listed({Value(5.6), Value(2.6)})})}), ({ const Value t152465 = K_68841; ({ const Value t152466[] = {G.BLACK11_2233, Value(0.3)}; invoke(t152465, NM(233), SITE(102703), t152466, uint32_t(2)); }); }), Value(0.9)}; invoke(t152463, NM(246), SITE(102704), t152464, uint32_t(3)); }); });
Value Q2_68847 = ({ const Value t152467[] = {K_68841, ({ const Value t152468 = P14_68844; ({ const Value t152469[] = {Value((-1.0))}; invoke(t152468, NM(83), SITE(102705), t152469, uint32_t(1)); }); }), ({ const Value t152470 = P14_68844; ({ const Value t152471[] = {Value(5.2)}; invoke(t152470, NM(241), SITE(102706), t152471, uint32_t(1)); }); }), get(T4_68843, NM(235), SITE(102707)), get(T4_68843, NM(48), SITE(102708))}; call(G.pen5_2241, undefined, t152467, uint32_t(5)); });
(void)({ const Value t152472 = Q2_68847; ({ const Value t152473[] = {Value((-2.0)), Value(0.0), Value(4.0), Value(2.2), ({ const Value t152474 = T4_68843; ({ const Value t152475[] = {listed({Value(198.0), Value(84.0), Value(62.0)})}; invoke(t152474, NM(240), SITE(102709), t152475, uint32_t(1)); }); })}; invoke(t152472, NM(82), SITE(102710), t152473, uint32_t(5)); }); });
(void)({ const Value t152476 = Q2_68847; ({ const Value t152477[] = {Value((-0.5)), Value(0.0), Value(1.0), Value(1.7), ({ const Value t152478[] = {K_68841, Value(0.05), G.KEROSENE_2278}; call(G.pane3_2240, undefined, t152478, uint32_t(3)); })}; invoke(t152476, NM(82), SITE(102711), t152477, uint32_t(5)); }); });
(void)({ const Value t152479 = Q2_68847; ({ const Value t152480[] = {listed({listed({Value((-3.4)), Value(2.7)}), listed({Value((-2.4)), Value(2.1), Value((-1.6)), Value(3.9)}), listed({Value(1.6), Value(3.9)}), listed({Value(2.4), Value(2.1), Value(3.4), Value(2.7)}), listed({Value(2.4), Value(1.9)}), listed({Value((-2.4)), Value(1.9)})}), ({ const Value t152481 = T4_68843; ({ const Value t152482[] = {listed({Value(198.0), Value(144.0), Value(62.0)})}; invoke(t152481, NM(240), SITE(102712), t152482, uint32_t(1)); }); })}; invoke(t152479, NM(481), SITE(102713), t152480, uint32_t(2)); }); });
(void)({ const Value t152483[] = {K_68841, Q2_68847, listed({listed({Value((-2.9)), Value(1.6)}), listed({Value(2.9), Value(1.6)})}), get(G.NEON3_2236, NM(1097), SITE(102714)), Value(1.0), Value(1.6)}; call(G.lampRow_2292, undefined, t152483, uint32_t(6)); });
(void)({ const Value t152484 = Q2_68847; ({ const Value t152485[] = {listed({listed({listed({Value((-2.9)), Value(1.8)}), listed({Value((-2.9)), Value(2.5)})}), listed({listed({Value(2.9), Value(1.8)}), listed({Value(2.9), Value(2.5)})})}), get(T4_68843, NM(48), SITE(102715)), Value(0.8)}; invoke(t152484, NM(246), SITE(102716), t152485, uint32_t(3)); }); });
for (Walk t152486(listed({Value((-2.9)), Value(2.9)})); t152486.next();) { Value d_68848 = t152486.now();
(void)({ const Value t152487 = Q2_68847; ({ const Value t152488[] = {d_68848, Value(1.6), Value(0.24), ({ const Value t152489 = T4_68843; ({ const Value t152490[] = {listed({Value(196.0), Value(58.0), Value(48.0)})}; invoke(t152489, NM(240), SITE(102717), t152490, uint32_t(1)); }); })}; invoke(t152487, NM(231), SITE(102718), t152488, uint32_t(4)); }); });
}
{ double e_68849 = 0.0;
for (; (e_68849 < 4.0); (e_68849 = (e_68849 + 1.0))) {
{
Value u_68850 = ({ Value t152492 = get(K_68841, NM(123), SITE(102719)); f58(t152492, 0.16, e_68849, Value(4.0), undefined); });
(void)({ Value t152501 = ({ const Value t152493 = Q2_68847; ({ const Value t152494[] = {Value((0.6 + (std::sin(({ double t152495 = (num(u_68850) * 7.0); (t152495 + e_68849); })) * 0.4)))}; invoke(t152493, NM(83), SITE(102720), t152494, uint32_t(1)); }); }); Value t152502 = ({ const Value t152496 = Q2_68847; ({ const Value t152497[] = {Value((0.8 + (num(u_68850) * 5.0)))}; invoke(t152496, NM(241), SITE(102721), t152497, uint32_t(1)); }); }); double t152503 = ({ double t152498 = (0.12 + (num(u_68850) * 0.6)); (t152498 * num(get(T4_68843, NM(235), SITE(102722)))); }); Value t152504 = ({ const Value t152499 = K_68841; ({ const Value t152500[] = {get(get(K_68841, NM(171), SITE(102723)), NM(274), SITE(102724)), G.WHITE12_2231, Value(0.3)}; invoke(t152499, NM(234), SITE(102725), t152500, uint32_t(3)); }); }); double t152505 = (0.38 * (1.0 - num(u_68850))); f66(c2_68846, t152501, t152502, t152503, t152504, Value(t152505), Value(e_68849)); });
}
} }
(void)({ const Value t152506 = P14_68844; ({ const Value t152507[] = {({ const Value t152508[] = {get(i_68842, NM(106), SITE(102726)), Value((-6.4)), Value(4.2), Value(2.6), Value(1.6), Value(13.0), Value(0.3)}; call(G.blob2_2255, undefined, t152508, uint32_t(7)); }), ({ const Value t152509 = T4_68843; ({ const Value t152510[] = {listed({Value(83.0), Value(100.0), Value(63.0)})}; invoke(t152509, NM(240), SITE(102727), t152510, uint32_t(1)); }); })}; invoke(t152506, NM(245), SITE(102728), t152507, uint32_t(2)); }); });
(void)({ const Value t152511 = P14_68844; ({ const Value t152512[] = {({ const Value t152513[] = {add(get(i_68842, NM(106), SITE(102729)), Value(1.0)), Value(5.4), Value(5.4), Value(2.2), Value(1.4), Value(13.0), Value(0.3)}; call(G.blob2_2255, undefined, t152513, uint32_t(7)); }), ({ const Value t152514 = T4_68843; ({ const Value t152515[] = {listed({Value(93.0), Value(110.0), Value(69.0)})}; invoke(t152514, NM(240), SITE(102730), t152515, uint32_t(1)); }); })}; invoke(t152511, NM(245), SITE(102731), t152512, uint32_t(2)); }); });
(void)({ r_68845; undefined; });
return undefined;
}
// walkers 74984
Value w11290(const Call& c) { Globals& G = *now_; (void)c;     Value K_69357 = c[0]; Value q2_69358 = c[1]; Value T4_69359 = c[2]; 
const Value t153930 = T4_69359; needObject(t153930); Value r_69360 = get(t153930, NM(126), SITE(103730)); double dir_69361 = (less(({ const Value t153931[] = {Value(1.0)}; call(r_69360, undefined, t153931, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)); double u_69362 = (Jmod(({ double t153933 = (num(get(K_69357, NM(123), SITE(103731))) * 1.1); (t153933 + (num(({ const Value t153932[] = {Value(2.0)}; call(r_69360, undefined, t153932, uint32_t(1)); })) * 60.0)); }), 70.0) - 35.0); Value X_69363 = add(get(q2_69358, NM(77), SITE(103732)), Value((dir_69361 * u_69362))); const Value t153935 = listOf(({ const Value t153934[] = {K_69357, X_69363, get(q2_69358, NM(108), SITE(103733))}; call(G.foot4_2283, undefined, t153934, uint32_t(3)); })); Value x_69364 = element(t153935, 0.0); Value y_69365 = element(t153935, 1.0); Value m3_69366 = element(t153935, 2.0); Value P14_69367 = ({ const Value t153936[] = {K_69357, x_69364, y_69365, m3_69366, get(T4_69359, NM(239), SITE(103734)), Value(dir_69361)}; call(G.pen5_2241, undefined, t153936, uint32_t(6)); }); Value f3_69368 = get(T4_69359, NM(161), SITE(103735)); double k_69369 = double(i32((num(({ const Value t153937[] = {Value(6.0)}; call(r_69360, undefined, t153937, uint32_t(1)); })) * 5.0)) | i32(0.0));
if (less(({ const Value t153938[] = {Value(3.0)}; call(r_69360, undefined, t153938, uint32_t(1)); }), Value(0.5), 0)) {
{
(void)({ const Value t153939[] = {K_69357, X_69363, get(q2_69358, NM(108), SITE(103736)), get(q2_69358, NM(110), SITE(103737)), made(SHAPE(1257), {Value((u_69362 * 4.2)), Value(dir_69361)})}; call(G.farmer_2285, undefined, t153939, uint32_t(5)); });
if (less(m3_69366, Value(3.0), 1)) {
{
double b_69370 = (0.05 * std::sin((u_69362 * 8.4)));
(void)({ const Value t153940 = P14_69367; ({ const Value t153941[] = {listed({listed({Value((-1.1)), Value((1.34 + b_69370))}), listed({Value(0.0), Value(1.5), Value(1.1), Value((1.34 + b_69370))})}), null, ({ const Value t153942[] = {listed({Value(150.0), Value(120.0), Value(82.0)})}; call(f3_69368, undefined, t153942, uint32_t(1)); })}; invoke(t153940, NM(481), SITE(103738), t153941, uint32_t(3)); }); });
for (Walk t153943(listed({Value((-1.1)), Value(1.1)})); t153943.next();) { Value a2_69371 = t153943.now();
{
(void)({ const Value t153944 = P14_69367; ({ const Value t153945[] = {listed({listed({listed({a2_69371, Value((1.34 + b_69370))}), listed({Value((num(a2_69371) - 0.26)), Value((0.5 + b_69370))})}), listed({listed({a2_69371, Value((1.34 + b_69370))}), listed({add(a2_69371, Value(0.26)), Value((0.5 + b_69370))})})}), get(T4_69359, NM(239), SITE(103739)), Value(0.7)}; invoke(t153944, NM(246), SITE(103740), t153945, uint32_t(3)); }); });
(void)({ const Value t153946 = P14_69367; ({ const Value t153947[] = {listed({listed({Value((num(a2_69371) - 0.34)), Value((0.5 + b_69370))}), listed({a2_69371, Value((0.2 + b_69370)), add(a2_69371, Value(0.34)), Value((0.5 + b_69370))})}), ({ const Value t153948[] = {listed({Value(180.0), Value(144.0), Value(96.0)})}; call(f3_69368, undefined, t153948, uint32_t(1)); })}; invoke(t153946, NM(481), SITE(103741), t153947, uint32_t(2)); }); });
(void)({ const Value t153949 = P14_69367; ({ const Value t153950[] = {({ const Value t153951[] = {Value(k_69369), a2_69371, Value((0.56 + b_69370)), Value(0.3), Value(0.14), Value(9.0), Value(0.3)}; call(G.blob2_2255, undefined, t153951, uint32_t(7)); }), ({ const Value t153952[] = {({ Value t153953 = G.FRUIT3_2294; element(t153953, Jmod((k_69369 + (less(a2_69371, Value(0.0), 1) ? 1.0 : 0.0)), 5.0)); })}; call(f3_69368, undefined, t153952, uint32_t(1)); })}; invoke(t153949, NM(245), SITE(103742), t153950, uint32_t(2)); }); });
}
}
}
}
}
} else {
{
(void)({ const Value t153954 = K_69357; ({ const Value t153955[] = {X_69363, get(q2_69358, NM(108), SITE(103743)), ({ Obj* t153956 = object(4); copyInto(t153956, ({ const Value t153957 = K_69357; ({ const Value t153958[] = {get(q2_69358, NM(110), SITE(103744))}; invoke(t153957, NM(353), SITE(103745), t153958, uint32_t(1)); }); })); t153956->put(NM(111), Value((u_69362 * 4.2))); t153956->put(NM(114), Value(dir_69361)); t153956->put(NM(57), (less(({ const Value t153959[] = {Value(4.0)}; call(r_69360, undefined, t153959, uint32_t(1)); }), Value(0.3), 0) ? TX(72) : ({ 0.0; undefined; }))); Value{t153956}; })}; invoke(t153954, NM(125), SITE(103746), t153955, uint32_t(3)); }); });
if (less(({ const Value t153960[] = {Value(5.0)}; call(r_69360, undefined, t153960, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t153961 = K_69357; ({ const Value t153962[] = {Value((num(X_69363) - (dir_69361 * 0.7))), get(q2_69358, NM(108), SITE(103747)), ({ Obj* t153963 = object(4); copyInto(t153963, ({ const Value t153964 = K_69357; ({ const Value t153965[] = {add(get(q2_69358, NM(110), SITE(103748)), Value(3.0))}; invoke(t153964, NM(353), SITE(103749), t153965, uint32_t(1)); }); })); t153963->put(NM(111), Value((u_69362 * 6.0))); t153963->put(NM(114), Value(dir_69361)); t153963->put(NM(135), Value(0.62)); Value{t153963}; })}; invoke(t153961, NM(125), SITE(103750), t153962, uint32_t(3)); }); });
}
if (less(get(get(K_69357, NM(120), SITE(103751)), NM(103), SITE(103752)), Value(0.15), 1)) {
{
(void)({ const Value t153966 = P14_69367; ({ const Value t153967[] = {listed({listed({Value((-0.75)), Value(1.95)}), listed({Value((-0.6)), Value(2.5), Value(0.0), Value(2.5)}), listed({Value(0.6), Value(2.5), Value(0.75), Value(1.95)})}), ({ const Value t153968[] = {element(G.FRUIT3_2294, k_69369)}; call(f3_69368, undefined, t153968, uint32_t(1)); })}; invoke(t153966, NM(481), SITE(103753), t153967, uint32_t(2)); }); });
(void)({ const Value t153969 = P14_69367; ({ const Value t153970[] = {listed({listed({listed({Value(0.0), Value(2.5)}), listed({Value(0.0), Value(1.2)})})})}; invoke(t153969, NM(246), SITE(103754), t153970, uint32_t(1)); }); });
}
}
}
}
return undefined;
}
// function 75240
Value w11297(const Call& c) { (void)c;     Value y_69412 = c[0]; 
return listed({listed({Value(2.1), y_69412}), listed({Value(6.0), y_69412})});
}
// glasshouses 76455
Value w11366(const Call& c) { Globals& G = *now_; (void)c;     Value K_69846 = c[0]; Value i_69847 = c[1]; Value T4_69848 = c[2]; 
const Value t155416 = T4_69848; needObject(t155416); Value r_69849 = get(t155416, NM(126), SITE(104591)); const Value t155417 = K_69846; needObject(t155417); Value L3_69850 = get(t155417, NM(171), SITE(104592)); Value c2_69851 = get(t155417, NM(128), SITE(104593)); Value P14_69852 = ({ const Value t155418[] = {K_69846, T4_69848}; call(G.P0_2312, undefined, t155418, uint32_t(2)); }); double n3_69853 = 9.0;
{ double y_69854 = 2.0;
for (; (y_69854 >= 0.0); (y_69854 = (y_69854 - 1.0))) {
{
double b_69855 = (y_69854 * 3.4);
{ double e_69856 = 0.0;
for (; (e_69856 < n3_69853); (e_69856 = (e_69856 + 1.0))) {
{
double a2_69857 = ({ double t155421 = ((e_69856 - (n3_69853 / 2.0)) * 8.4); (t155421 + (y_69854 * 2.0)); }); Value k_69858 = ({ const Value t155422[] = {get(i_69847, NM(106), SITE(104594)), Value(y_69854), Value(e_69856)}; call(G.hash_226, undefined, t155422, uint32_t(3)); }); Value q2_69859 = (less(k_69858, Value(0.4), 0) ? listed({Value(255.0), Value(176.0), Value(206.0)}) : (less(k_69858, Value(0.7), 0) ? listed({Value(255.0), Value(226.0), Value(176.0)}) : listed({Value(236.0), Value(240.0), Value(255.0)})));
(void)({ const Value t155423 = P14_69852; ({ const Value t155424[] = {listed({listed({Value(a2_69857), Value(b_69855)}), listed({Value(a2_69857), Value((b_69855 + 2.4))}), listed({Value((a2_69857 + 0.4)), Value((b_69855 + 4.4)), Value((a2_69857 + 4.0)), Value((b_69855 + 4.5))}), listed({Value((a2_69857 + 7.6)), Value((b_69855 + 4.4)), Value((a2_69857 + 8.0)), Value((b_69855 + 2.4))}), listed({Value((a2_69857 + 8.0)), Value(b_69855)})}), ({ const Value t155425 = K_69846; ({ const Value t155426[] = {({ const Value t155427 = K_69846; ({ const Value t155428[] = {({ const Value t155429 = K_69846; ({ const Value t155430[] = {({ const Value t155431 = L3_69850; ({ const Value t155432[] = {listed({Value(196.0), Value(206.0), Value(200.0)})}; invoke(t155431, NM(267), SITE(104595), t155432, uint32_t(1)); }); }), get(L3_69850, NM(274), SITE(104596)), Value(0.25)}; invoke(t155429, NM(234), SITE(104597), t155430, uint32_t(3)); }); }), q2_69859, Value(({ double t155435 = (0.75 * num(get(L3_69850, NM(203), SITE(104598)))); (t155435 * num(({ const Value t155433 = L3_69850; ({ const Value t155434[] = {k_69858, Value(0.4)}; invoke(t155433, NM(269), SITE(104599), t155434, uint32_t(2)); }); }))); }))}; invoke(t155427, NM(234), SITE(104600), t155428, uint32_t(3)); }); })}; invoke(t155425, NM(233), SITE(104601), t155426, uint32_t(1)); }); })}; invoke(t155423, NM(481), SITE(104602), t155424, uint32_t(2)); }); });
if (less(get(T4_69848, NM(235), SITE(104603)), Value(1.8), 1)) {
(void)({ const Value t155436 = P14_69852; ({ const Value t155437[] = {listed({listed({listed({Value((a2_69857 + 2.6)), Value(b_69855)}), listed({Value((a2_69857 + 2.6)), Value((b_69855 + 4.3))})}), listed({listed({Value((a2_69857 + 5.4)), Value(b_69855)}), listed({Value((a2_69857 + 5.4)), Value((b_69855 + 4.3))})}), listed({listed({Value(a2_69857), Value((b_69855 + 2.4))}), listed({Value((a2_69857 + 8.0)), Value((b_69855 + 2.4))})})}), ({ const Value t155438 = K_69846; ({ const Value t155439[] = {get(K_69846, NM(48), SITE(104604)), Value(0.3)}; invoke(t155438, NM(233), SITE(104605), t155439, uint32_t(2)); }); }), Value(0.7)}; invoke(t155436, NM(246), SITE(104606), t155437, uint32_t(3)); }); });
}
(void)({ const Value t155440 = P14_69852; ({ const Value t155441[] = {Value((a2_69857 + 0.5)), Value((b_69855 + 0.1)), Value(7.0), Value(0.9), ({ const Value t155442 = T4_69848; ({ const Value t155443[] = {({ Value t155446 = listed({listed({Value(206.0), Value(92.0), Value(120.0)}), listed({Value(226.0), Value(188.0), Value(90.0)}), listed({Value(214.0), Value(214.0), Value(204.0)}), listed({Value(160.0), Value(96.0), Value(160.0)})}); element(t155446, Jmod(num(({ double t155445 = ({ double t155444 = e_69856; (t155444 + y_69854); }); add(Value(t155445), get(i_69847, NM(106), SITE(104607))); })), 4.0)); })}; invoke(t155442, NM(240), SITE(104608), t155443, uint32_t(1)); }); }), Value(false)}; invoke(t155440, NM(82), SITE(104609), t155441, uint32_t(6)); }); });
}
} }
}
} }
if (less(get(L3_69850, NM(203), SITE(104610)), Value(0.01), 1)) {
(void)({ const Value t155447[] = {K_69846, ({ const Value t155448 = P14_69852; ({ const Value t155449[] = {Value(0.0)}; invoke(t155448, NM(83), SITE(104611), t155449, uint32_t(1)); }); }), ({ const Value t155450 = P14_69852; ({ const Value t155451[] = {Value(6.0)}; invoke(t155450, NM(241), SITE(104612), t155451, uint32_t(1)); }); }), Value((40.0 * num(get(T4_69848, NM(235), SITE(104613))))), listed({Value(255.0), Value(196.0), Value(206.0)}), Value((0.34 * num(get(L3_69850, NM(203), SITE(104614)))))}; call(G.glow2_2242, undefined, t155447, uint32_t(6)); });
}
(void)({ r_69849; undefined; });
(void)({ c2_69851; undefined; });
return undefined;
}
// cabbages 76869
Value w11401(const Call& c) { Globals& G = *now_; (void)c;     Value K_70164 = c[0]; Value q2_70165 = c[1]; Value T4_70166 = c[2]; 
Value f3_70167 = get(T4_70166, NM(161), SITE(105151)); const Value t156323 = K_70164; needObject(t156323); Value c2_70168 = get(t156323, NM(128), SITE(105152));
{ double j_70170 = 5.0;
for (; (j_70170 >= 0.0); (j_70170 = (j_70170 - 1.0))) {
{
Value z_70171 = ({ Value t156325 = get(q2_70165, NM(108), SITE(105153)); add(t156325, Value((j_70170 * 1.5))); }); const Value t156327 = listOf(({ const Value t156326[] = {K_70164, get(q2_70165, NM(77), SITE(105154)), z_70171}; call(G.foot4_2283, undefined, t156326, uint32_t(3)); })); Value x_70172 = element(t156327, 0.0); Value y_70173 = element(t156327, 1.0); Value m3_70174 = element(t156327, 2.0); bool on13_70175 = (Jmod(j_70170, 3.0) == 2.0); double w_70176 = (9.0 - (0.3 * j_70170));
(void)({ const Value t156329 = ({ const Value t156328[] = {listed({Value(86.0), Value(72.0), Value(60.0)})}; call(f3_70167, undefined, t156328, uint32_t(1)); }); set(c2_70168, NM(25), t156329, SITE(105155)); t156329; });
(void)({ const Value t156330 = c2_70168; ({ const Value t156331[] = {Value((num(x_70172) - (w_70176 * num(m3_70174)))), Value((num(y_70173) - (0.16 * num(m3_70174)))), Value(((w_70176 * 2.0) * num(m3_70174))), Value(((0.3 * num(m3_70174)) + 1.0))}; invoke(t156330, NM(44), SITE(105156), t156331, uint32_t(4)); }); });
(void)({ const Value t156332 = c2_70168; invoke(t156332, NM(159), SITE(105157), nullptr, uint32_t(0)); });
{ double e_70177 = 0.0;
for (; (e_70177 < 26.0); (e_70177 = (e_70177 + 1.0))) {
{
Value px3_70178 = add(x_70172, Value(((((-w_70176) + 0.4) + ((e_70177 * ((2.0 * w_70176) - 0.8)) / 25.0)) * num(m3_70174))));
if (on13_70175) {
{
(void)({ const Value t156334 = c2_70168; ({ const Value t156335[] = {px3_70178, y_70173}; invoke(t156334, NM(166), SITE(105158), t156335, uint32_t(2)); }); });
(void)({ const Value t156336 = c2_70168; ({ const Value t156337[] = {Value((num(px3_70178) - (0.1 * num(m3_70174)))), Value((num(y_70173) - (0.5 * num(m3_70174))))}; invoke(t156336, NM(165), SITE(105159), t156337, uint32_t(2)); }); });
(void)({ const Value t156338 = c2_70168; ({ const Value t156339[] = {px3_70178, y_70173}; invoke(t156338, NM(166), SITE(105160), t156339, uint32_t(2)); }); });
(void)({ const Value t156340 = c2_70168; ({ const Value t156341[] = {add(px3_70178, Value((0.12 * num(m3_70174)))), Value((num(y_70173) - (0.46 * num(m3_70174))))}; invoke(t156340, NM(165), SITE(105161), t156341, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t156342 = c2_70168; ({ const Value t156343[] = {add(px3_70178, Value((0.26 * num(m3_70174)))), Value((num(y_70173) - (0.16 * num(m3_70174))))}; invoke(t156342, NM(166), SITE(105162), t156343, uint32_t(2)); }); });
(void)({ const Value t156344 = c2_70168; ({ const Value t156345[] = {px3_70178, Value((num(y_70173) - (0.16 * num(m3_70174)))), Value((0.26 * num(m3_70174))), Value((0.18 * num(m3_70174))), Value(0.0), Value(0.0), Value(G.TAU40_2307)}; invoke(t156344, NM(160), SITE(105163), t156345, uint32_t(7)); }); });
}
}
}
} }
if (on13_70175) {
{
(void)({ const Value t156347 = ({ const Value t156346[] = {listed({Value(136.0), Value(159.0), Value(100.0)})}; call(f3_70167, undefined, t156346, uint32_t(1)); }); set(c2_70168, NM(158), t156347, SITE(105164)); t156347; });
(void)({ const double t156348 = Jmax(1.0, (0.07 * num(m3_70174))); set(c2_70168, NM(162), Value(t156348), SITE(105165)); t156348; });
(void)({ const Value t156349 = c2_70168; invoke(t156349, NM(163), SITE(105166), nullptr, uint32_t(0)); });
(void)({ const double t156350 = 0.9; set(c2_70168, NM(162), Value(t156350), SITE(105167)); t156350; });
}
} else {
{
(void)({ const Value t156352 = ({ const Value t156351[] = {listed({Value(142.0), Value(164.0), Value(112.0)})}; call(f3_70167, undefined, t156351, uint32_t(1)); }); set(c2_70168, NM(25), t156352, SITE(105168)); t156352; });
(void)({ const Value t156353 = c2_70168; invoke(t156353, NM(161), SITE(105169), nullptr, uint32_t(0)); });
}
}
}
} }
{ double e_70179 = 0.0;
for (; (e_70179 < 2.0); (e_70179 = (e_70179 + 1.0))) {
(void)({ const Value t156355[] = {K_70164, Value(({ double t156356 = (num(get(q2_70165, NM(77), SITE(105170))) - 4.0); (t156356 + (e_70179 * 7.0)); })), Value((num(get(q2_70165, NM(108), SITE(105171))) - 0.4)), ({ Value t156357 = get(q2_70165, NM(110), SITE(105172)); add(t156357, Value(e_70179)); }), made(SHAPE(4), {TX(625), Value((truthy(e_70179) ? (-1.0) : 1.0))})}; call(G.farmer_2285, undefined, t156355, uint32_t(5)); });
} }
Value P14_70169 = ({ const Value t156358[] = {K_70164, ({ Value t156359 = get(T4_70166, NM(7), SITE(105173)); add(t156359, Value((1.2 * num(get(T4_70166, NM(235), SITE(105174)))))); }), get(T4_70166, NM(8), SITE(105175)), get(T4_70166, NM(235), SITE(105176)), get(T4_70166, NM(239), SITE(105177))}; call(G.pen5_2241, undefined, t156358, uint32_t(5)); });
(void)({ const Value t156360 = P14_70169; ({ const Value t156361[] = {listed({listed({Value((-0.5)), Value(0.55)}), listed({Value((-0.4)), Value(0.0), Value(0.0), Value(0.0)}), listed({Value(0.4), Value(0.0), Value(0.5), Value(0.55)})}), ({ const Value t156362[] = {listed({Value(176.0), Value(142.0), Value(96.0)})}; call(f3_70167, undefined, t156362, uint32_t(1)); })}; invoke(t156360, NM(481), SITE(105178), t156361, uint32_t(2)); }); });
(void)({ const Value t156363 = P14_70169; ({ const Value t156364[] = {({ const Value t156365[] = {get(q2_70165, NM(110), SITE(105179)), Value(0.0), Value(0.62), Value(0.46), Value(0.2), Value(9.0), Value(0.4)}; call(G.blob2_2255, undefined, t156365, uint32_t(7)); }), ({ const Value t156366[] = {listed({Value(142.0), Value(164.0), Value(112.0)})}; call(f3_70167, undefined, t156366, uint32_t(1)); })}; invoke(t156363, NM(245), SITE(105180), t156364, uint32_t(2)); }); });
return undefined;
}
// function 78108
Value w11488(const Call& c) { (void)c;   const Value K_70790 = c.fn->held_()[0]; const Value i_70791 = c.fn->held_()[1];   
{ double e_70808 = 0.0;
for (; (e_70808 < 4.0); (e_70808 = (e_70808 + 1.0))) {
(void)({ double t158078 = ({ double t158076 = (num(get(i_70791, NM(77), SITE(106155))) - 20.0); (t158076 + (e_70808 * 13.0)); }); double t158079 = (num(get(i_70791, NM(108), SITE(106156))) - 2.0); Value t158080 = ({ Value t158077 = get(i_70791, NM(106), SITE(106157)); add(t158077, Value(e_70808)); }); f2883(K_70790, Value(t158078), Value(t158079), t158080, Value((truthy(double(i32(e_70808) & i32(1.0))) ? 1.0 : (-1.0))), undefined); });
} }
return undefined;
}
// function 78129
Value w11491(const Call& c) { (void)c;   const Value K_70809 = c.fn->held_()[0]; const Value i_70810 = c.fn->held_()[1];   
{ double e_70822 = 0.0;
for (; (e_70822 < 3.0); (e_70822 = (e_70822 + 1.0))) {
(void)({ const Value t158128 = K_70809; ({ const Value t158129[] = {Value(({ double t158130 = (num(get(i_70810, NM(77), SITE(106177))) - 8.0); (t158130 + (e_70822 * 1.6)); })), Value((num(get(i_70810, NM(108), SITE(106178))) - 1.6)), ({ Obj* t158131 = object(3); copyInto(t158131, ({ const Value t158132 = K_70809; ({ const Value t158133[] = {({ Value t158134 = get(i_70810, NM(106), SITE(106179)); add(t158134, Value(e_70822)); })}; invoke(t158132, NM(353), SITE(106180), t158133, uint32_t(1)); }); })); t158131->put(NM(113), ((e_70822 == 1.0) ? TX(625) : TX(61))); t158131->put(NM(114), Value((truthy(double(i32(e_70822) & i32(1.0))) ? 1.0 : (-1.0)))); Value{t158131}; })}; invoke(t158128, NM(125), SITE(106181), t158129, uint32_t(3)); }); });
} }
return undefined;
}
// school 78653
Value w11555(const Call& c) { Globals& G = *now_; (void)c;     Value e_71209 = c[0]; 
return ({ const Value t159266 = ({ const Value t159265[] = {e_71209}; call(G.dryDay2_2389, undefined, t159265, uint32_t(1)); }); !truthy(t159266) ? t159266 : Value(less(get(e_71209, NM(323), SITE(106946)), Value(5.0), 1)); });
}
// function 78709
Value w11572(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_71310 = c.fn->held_()[0]; const Value b_71311 = c.fn->held_()[1]; const Value most_71312 = c.fn->held_()[2];  Value d_71313 = c[0]; 
return ({ const Value t159378[] = {a2_71310, b_71311, Value((num(({ const Value t159379[] = {d_71313}; call(G.rainNorth_2405, undefined, t159379, uint32_t(1)); })) * num(most_71312)))}; call(G.rgb6_2385, undefined, t159378, uint32_t(3)); });
}
// function 81539
Value w11772(const Call& c) { (void)c;   const Value k_71900 = c.fn->held_()[0];  Value q2_71901 = c[0]; 
return Value((truthy(element(q2_71901, k_71900)) ? 1.0 : 0.0));
}
// function 83554
Value w11917(const Call& c) { (void)c;     const Value t164105 = listOf(c[0]); Value k_73022 = element(t164105, 0.0); Value g_73023 = element(t164105, 1.0); 
return listed({k_73022, Value(function(w11918, "", 0, {g_73023}, 2))});
}
// function 86309
Value w12157(const Call& c) { (void)c;     Value q2_74459 = c[0]; 
return Value((!equal(element(q2_74459, 0.0), TX(8398)) && !equal(element(q2_74459, 0.0), TX(1021))));
}
// function 86343
Value w12159(const Call& c) { (void)c;     Value e_74461 = c[0]; 
return Value(less(get(get(e_74461, NM(120), SITE(112075)), NM(103), SITE(112076)), Value(0.3), 0));
}
// function 86878
Value w12193(const Call& c) { Globals& G = *now_; (void)c;     Value e_74495 = c[0]; 
return ({ const Value t168311 = ({ const Value t168310 = ({ const Value t168309[] = {e_74495}; call(G.night6_2619, undefined, t168309, uint32_t(1)); }); !truthy(t168310) ? t168310 : Value(less(get(e_74495, NM(333), SITE(112113)), Value(70.0), 1)); }); !truthy(t168311) ? t168311 : Value(less(get(e_74495, NM(333), SITE(112114)), Value(170.0), 0)); });
}
// function 87095
Value w12204(const Call& c) { Globals& G = *now_; (void)c;     Value K_74519 = c[0]; Value n3_74520 = c[1]; Value z_74521 = c[2]; Value l_74522 = restArgs(c, 3); 
(void)({ const Value t168337 = G.more6_2590; ({ Arr* t168338 = array(4); t168338->push(K_74519); t168338->push(n3_74520); t168338->push(z_74521); spread(t168338, l_74522); const Value t168338r = invoke(t168337, NM(479), SITE(112147), t168338->a, uint32_t(t168338->n)); keep(t168338); t168338r; }); });
if (truthy(({ const Value t168341 = get(({ Value t168339 = get(K_74519, NM(372), SITE(112148)); element(t168339, get(K_74519, NM(373), SITE(112149))); }), NM(3038), SITE(112150)); truthy(t168341) ? t168341 : get(({ Value t168340 = get(K_74519, NM(372), SITE(112151)); element(t168340, get(K_74519, NM(375), SITE(112152))); }), NM(3038), SITE(112153)); }))) {
(void)({ const Value t168342[] = {K_74519, z_74521}; call(G.back2_2606, undefined, t168342, uint32_t(2)); });
}
return undefined;
}
// drum 87807
Value w12277(const Call& c) { Globals& G = *now_; (void)c;     Value B12_74819 = c[0]; Value w_74820 = c[1]; Value h4_74821 = c[2]; Value sd_74822 = c[3]; 
Value st4_74824 = ({ Value t168821 = G.METAL2_2691; element(t168821, Jmod(num(sd_74822), 3.0)); });
(void)({ const Value t168822 = B12_74819; ({ const Value t168823[] = {listed({listed({Value(((-num(w_74820)) / 2.0)), Value(0.0)}), listed({Value(((-num(w_74820)) / 2.0)), Value((num(h4_74821) - 6.0))}), listed({Value(((-num(w_74820)) * 0.4)), h4_74821, Value(0.0), h4_74821}), listed({Value((num(w_74820) * 0.4)), h4_74821, Value((num(w_74820) / 2.0)), Value((num(h4_74821) - 6.0))}), listed({Value((num(w_74820) / 2.0)), Value(0.0)})}), st4_74824}; invoke(t168822, NM(245), SITE(112482), t168823, uint32_t(2)); }); });
(void)({ const Value t168824 = B12_74819; ({ const Value t168825[] = {Value((((-num(w_74820)) / 2.0) + 0.8)), Value(((num(w_74820) / 2.0) - 0.8)), Value(6.0), Value((num(h4_74821) - 8.0)), Value(2.6), Value(3.9), Value(0.8), Value(0.46), sd_74822, Value(0.66), (less(f12278(4.0, sd_74822), Value(0.3), 0) ? G.TEAL_2686 : G.WARM18_2683)}; invoke(t168824, NM(1606), SITE(112483), t168825, uint32_t(11)); }); });
(void)({ const Value t168826 = B12_74819; ({ const Value t168827[] = {Value(((-num(w_74820)) / 2.0)), Value(0.0), w_74820, Value((num(h4_74821) - 3.0)), Value(0.42)}; invoke(t168826, NM(15), SITE(112484), t168827, uint32_t(5)); }); });
{ double y_74826 = (18.0 + (14.0 * num(f12278(1.0, sd_74822))));
for (; ({ double t168830 = y_74826; (t168830 < (num(h4_74821) - 10.0)); }); (void)(y_74826 = ({ double t168828 = y_74826; (t168828 + (22.0 + (22.0 * num(f12278(double(i32(y_74826) | i32(0.0)), sd_74822))))); }))) {
{
double W8_74827 = (num(w_74820) * (1.24 + (0.3 * num(f12278(double(i32((y_74826 + 3.0)) | i32(0.0)), sd_74822)))));
(void)({ const Value t168831 = B12_74819; ({ const Value t168832[] = {listed({listed({Value(((-W8_74827) / 2.0)), Value(y_74826)}), listed({Value(((-W8_74827) * 0.4)), Value((y_74826 + 3.2))}), listed({Value((W8_74827 * 0.4)), Value((y_74826 + 3.2))}), listed({Value((W8_74827 / 2.0)), Value(y_74826)}), listed({Value((W8_74827 * 0.44)), Value((y_74826 - 1.6))}), listed({Value(((-W8_74827) * 0.44)), Value((y_74826 - 1.6))})}), element(G.STONE3_2690, 2.0)}; invoke(t168831, NM(245), SITE(112485), t168832, uint32_t(2)); }); });
(void)({ const Value t168833 = B12_74819; ({ const Value t168834[] = {Value(((-W8_74827) * 0.42)), Value((y_74826 + 0.7)), Value((W8_74827 * 0.84)), Value(1.3), ({ const Value t168835 = B12_74819; ({ const Value t168836[] = {G.WARM18_2683, Value(0.95), Value(0.3)}; invoke(t168835, NM(101), SITE(112486), t168836, uint32_t(3)); }); }), Value(0.0)}; invoke(t168833, NM(82), SITE(112487), t168834, uint32_t(6)); }); });
if (less(f12278(double(i32(y_74826) | i32(0.0)), sd_74822), Value(0.6), 0)) {
(void)({ const Value t168837 = B12_74819; ({ const Value t168838[] = {Value(((-W8_74827) * 0.4)), Value((y_74826 + 3.1)), Value((W8_74827 * 0.8)), Value(1.7), add(sd_74822, Value(double(i32(y_74826) | i32(0.0))))}; invoke(t168837, NM(71), SITE(112488), t168838, uint32_t(5)); }); });
}
}
} }
(void)({ const Value t168839 = B12_74819; ({ const Value t168840[] = {listed({listed({Value(0.0), h4_74821}), listed({Value(0.0), add(h4_74821, Value(16.0))})}), listed({Value(180.0), Value(188.0), Value(192.0)}), Value(0.5)}; invoke(t168839, NM(48), SITE(112489), t168840, uint32_t(3)); }); });
return undefined;
}
// crystal 87989
Value w12297(const Call& c) { Globals& G = *now_; (void)c;     Value B12_74952 = c[0]; Value w_74953 = c[1]; Value h4_74954 = c[2]; Value sd_74955 = c[3]; 
Value col_74956 = ({ Value t169078 = listed({listed({Value(150.0), Value(226.0), Value(236.0)}), listed({Value(186.0), Value(166.0), Value(250.0)}), listed({Value(250.0), Value(196.0), Value(130.0)}), listed({Value(150.0), Value(240.0), Value(196.0)})}); element(t169078, Jmod(num(sd_74955), 4.0)); }); double n3_74957 = (5.0 + Jmod(num(sd_74955), 4.0));
if (truthy(get(B12_74952, NM(115), SITE(112584)))) {
(void)({ const Value t169079 = B12_74952; ({ const Value t169080[] = {Value(0.0), Value((num(h4_74954) * 0.25)), Value((num(w_74953) * 0.75)), col_74956, Value(0.4)}; invoke(t169079, NM(314), SITE(112585), t169080, uint32_t(5)); }); });
}
{ Box* i_74958 = box(Value(0.0));
for (bool t169081 = false;; t169081 = true) { if (t169081) { i_74958 = box(i_74958->v); (i_74958->v = Value((num(i_74958->v) + 1.0)));
 } if (!less(i_74958->v, Value(n3_74957), 0)) break;
{
double a2_74960 = ((num(f12298(1.0, sd_74955, i_74958)) - 0.5) * 1.5); double H6_74961 = ((num(h4_74954) * (0.4 + (0.6 * num(f12298(2.0, sd_74955, i_74958))))) * (1.0 - (0.3 * std::fabs(a2_74960)))); double W8_74962 = (H6_74961 * (0.07 + (0.05 * num(f12298(3.0, sd_74955, i_74958))))); double x_74963 = (((num(f12298(4.0, sd_74955, i_74958)) - 0.5) * num(w_74953)) * 0.5); Value t_74964 = listed({Value((x_74963 + (std::sin(a2_74960) * H6_74961))), Value((std::cos(a2_74960) * H6_74961))}); Value u_74965 = listed({Value(((std::cos(a2_74960) * W8_74962) / 2.0)), Value((((-std::sin(a2_74960)) * W8_74962) / 2.0))}); Value up6_74966 = listed({Value(((std::sin(a2_74960) * W8_74962) * 0.9)), Value(((std::cos(a2_74960) * W8_74962) * 0.9))});
Value p_74967 = listed({listed({Value((x_74963 - num(element(u_74965, 0.0)))), Value((-0.6))}), listed({Value(({ Value t169082 = element(t_74964, 0.0); (num(t169082) - num(element(u_74965, 0.0))); })), Value(({ Value t169083 = element(t_74964, 1.0); (num(t169083) - num(element(u_74965, 1.0))); }))}), listed({({ Value t169084 = element(t_74964, 0.0); add(t169084, element(up6_74966, 0.0)); }), ({ Value t169085 = element(t_74964, 1.0); add(t169085, element(up6_74966, 1.0)); })}), listed({({ Value t169086 = element(t_74964, 0.0); add(t169086, element(u_74965, 0.0)); }), ({ Value t169087 = element(t_74964, 1.0); add(t169087, element(u_74965, 1.0)); })}), listed({add(Value(x_74963), element(u_74965, 0.0)), Value((-0.6))})}); Value g_74968 = ({ const Value t169088 = get(B12_74952, NM(128), SITE(112586)); ({ const Value t169089[] = {Value(x_74963), Value(0.0), element(t_74964, 0.0), element(t_74964, 1.0)}; invoke(t169088, NM(265), SITE(112587), t169089, uint32_t(4)); }); });
Value c0_74969 = (truthy(get(B12_74952, NM(115), SITE(112588))) ? ({ const Value t169090[] = {col_74956, listed({Value(255.0), Value(255.0), Value(255.0)}), Value(0.3)}; call(G.mixc3_2682, undefined, t169090, uint32_t(3)); }) : ({ const Value t169091[] = {col_74956, listed({Value(240.0), Value(246.0), Value(248.0)}), Value(0.5)}; call(G.mixc3_2682, undefined, t169091, uint32_t(3)); })); Value c1_74970 = (truthy(get(B12_74952, NM(115), SITE(112589))) ? ({ const Value t169092[] = {col_74956, listed({Value(20.0), Value(26.0), Value(40.0)}), Value(0.62)}; call(G.mixc3_2682, undefined, t169092, uint32_t(3)); }) : ({ const Value t169093[] = {col_74956, listed({Value(150.0), Value(170.0), Value(180.0)}), Value(0.4)}; call(G.mixc3_2682, undefined, t169093, uint32_t(3)); }));
(void)({ const Value t169094 = g_74968; ({ const Value t169095[] = {Value(0.0), ({ const Value t169096[] = {c0_74969, Value(0.95)}; call(G.css3_2681, undefined, t169096, uint32_t(2)); })}; invoke(t169094, NM(43), SITE(112590), t169095, uint32_t(2)); }); });
(void)({ const Value t169097 = g_74968; ({ const Value t169098[] = {Value(0.5), ({ const Value t169099[] = {({ const Value t169100[] = {c0_74969, c1_74970, Value(0.6)}; call(G.mixc3_2682, undefined, t169100, uint32_t(3)); }), Value(0.92)}; call(G.css3_2681, undefined, t169099, uint32_t(2)); })}; invoke(t169097, NM(43), SITE(112591), t169098, uint32_t(2)); }); });
(void)({ const Value t169101 = g_74968; ({ const Value t169102[] = {Value(1.0), ({ const Value t169103[] = {({ const Value t169104[] = {c1_74970, c0_74969, Value(0.35)}; call(G.mixc3_2682, undefined, t169104, uint32_t(3)); }), Value(0.95)}; call(G.css3_2681, undefined, t169103, uint32_t(2)); })}; invoke(t169101, NM(43), SITE(112592), t169102, uint32_t(2)); }); });
(void)({ const Value t169105 = B12_74952; ({ const Value t169106[] = {p_74967, g_74968, Value(0.0)}; invoke(t169105, NM(245), SITE(112593), t169106, uint32_t(3)); }); });
(void)({ const Value t169107 = B12_74952; ({ const Value t169108[] = {listed({listed({Value(x_74963), Value((-0.6))}), listed({element(t_74964, 0.0), element(t_74964, 1.0)}), listed({({ Value t169109 = element(t_74964, 0.0); add(t169109, element(up6_74966, 0.0)); }), ({ Value t169110 = element(t_74964, 1.0); add(t169110, element(up6_74966, 1.0)); })}), listed({({ Value t169111 = element(t_74964, 0.0); add(t169111, element(u_74965, 0.0)); }), ({ Value t169112 = element(t_74964, 1.0); add(t169112, element(u_74965, 1.0)); })}), listed({add(Value(x_74963), element(u_74965, 0.0)), Value((-0.6))})}), ({ const Value t169113[] = {(truthy(get(B12_74952, NM(115), SITE(112594))) ? listed({Value(10.0), Value(16.0), Value(30.0)}) : listed({Value(90.0), Value(120.0), Value(140.0)})), Value(0.3)}; call(G.css3_2681, undefined, t169113, uint32_t(2)); }), Value(0.0)}; invoke(t169107, NM(245), SITE(112595), t169108, uint32_t(3)); }); });
(void)({ const Value t169114 = B12_74952; ({ const Value t169115[] = {listed({element(p_74967, 0.0), element(p_74967, 1.0), element(p_74967, 2.0), element(p_74967, 3.0), element(p_74967, 4.0)}), ({ const Value t169116[] = {({ const Value t169117[] = {col_74956, listed({Value(255.0), Value(255.0), Value(255.0)}), Value(0.7)}; call(G.mixc3_2682, undefined, t169117, uint32_t(3)); }), Value(0.75)}; call(G.css3_2681, undefined, t169116, uint32_t(2)); })}; invoke(t169114, NM(48), SITE(112596), t169115, uint32_t(2)); }); });
(void)({ const Value t169118 = B12_74952; ({ const Value t169119[] = {listed({listed({Value(x_74963), Value(0.0)}), listed({element(t_74964, 0.0), element(t_74964, 1.0)}), element(p_74967, 2.0)}), ({ const Value t169120[] = {({ const Value t169121[] = {col_74956, listed({Value(255.0), Value(255.0), Value(255.0)}), Value(0.7)}; call(G.mixc3_2682, undefined, t169121, uint32_t(3)); }), Value(0.5)}; call(G.css3_2681, undefined, t169120, uint32_t(2)); })}; invoke(t169118, NM(48), SITE(112597), t169119, uint32_t(2)); }); });
}
} }
return undefined;
}
// quadOf 91427
Value w12511(const Call& c) { (void)c;     Value K_75779 = c[0]; Value X_75780 = c[1]; 
Value G16_75781 = ({ const Value t170926 = get(K_75779, NM(119), SITE(113614)); ({ const Value t170927[] = {X_75780}; invoke(t170926, NM(40), SITE(113615), t170927, uint32_t(1)); }); }); Value p_75782 = Value(function(w12512, "p", 2, {K_75779, X_75780, G16_75781}, 2));
return made(SHAPE(1875), {G16_75781, p_75782, Value(function(w12513, "quad", 5, {K_75779, p_75782, X_75780, G16_75781}, 2))});
}
// function 92728
Value w12604(const Call& c) { Globals& G = *now_; (void)c;   const Value K_76301 = c.fn->held_()[0];  Value a2_76310 = c[0]; 
return ({ const Value t172437 = K_76301; ({ const Value t172438[] = {G.BLACK19_2891, a2_76310}; invoke(t172437, NM(233), SITE(114519), t172438, uint32_t(2)); }); });
}
// H6 93131
double f12622(double x_76395, double W8_76391) { Globals& G = *now_; 
return (8.0 + (74.0 * Jpow(num(({ const Value t172691[] = {Value(x_76395), Value(((-W8_76391) * 0.2)), Value(W8_76391)}; call(G.ease_225, undefined, t172691, uint32_t(3)); })), 1.6)));
}
// pts 93337
Value w12640(const Call& c) { (void)c;     Value sd_76546 = c[0]; Value n3_76547 = c[1]; Value k_76548 = c[2]; 
return ({ const Value t173072 = global(NM(154), SITE(114869)); ({ const Value t173073[] = {made(SHAPE(11), {n3_76547}), Value(function(w12641, "", 2, {n3_76547, sd_76546, k_76548}, 2))}; invoke(t173072, NM(100), SITE(114870), t173073, uint32_t(2)); }); });
}
// rocks 93626
Value w12661(const Call& c) { (void)c;     Value q2_76692 = c[0]; 
return ({ const Value t173471 = global(NM(50), SITE(115174)); ({ const Value t173472[] = {({ const Value t173473[] = {Value(6.0), Value(function(w12662, "", 1, {}, 2))}; call(q2_76692, undefined, t173473, uint32_t(2)); }), made(SHAPE(861), {Value(true)})}; invoke(t173471, NM(427), SITE(115175), t173472, uint32_t(2)); }); });
}
// species 93829
Value w12679(const Call& c) { (void)c;     Value r_76756 = c[0]; 
return (less(r_76756, Value(0.8), 0) ? listed({TX(8541), Value(0.7), Value(3.4)}) : listed({TX(8542), Value(0.5), Value(1.6)}));
}
// pickOf2 94817
Value w12773(const Call& c) { (void)c;     Value l_77233 = c[0]; Value h4_77234 = c[1]; 
return element(l_77233, ({ double t174410 = (num(lengthOf(l_77233, SITE(115561))) - 1.0); Jmin(t174410, double(i32((num(h4_77234) * num(lengthOf(l_77233, SITE(115562))))) | i32(0.0))); }));
}
// function 94929
Value w12789(const Call& c) { (void)c;     Value z_77336 = c[0]; 
return Value(double(i32(num(z_77336)) | i32(0.0)));
}
// y 97776
double f12920(Value x_78191) { 
return (1.6 + (1.5 * (1.0 - Jpow((num(x_78191) / 13.0), 2.0))));
}
// function 98355
Value w12977(const Call& c) { Globals& G = *now_; (void)c;   const Value K_78525 = c.fn->held_()[0]; const Value q2_78526 = c.fn->held_()[1]; const Value T4_78527 = c.fn->held_()[2];  Value X_78528 = c[0]; Value d_78529 = c[1]; Value u_78530 = c[2]; 
(void)({ const Value t177574 = K_78525; ({ const Value t177575[] = {X_78528, get(q2_78526, NM(108), SITE(117190)), ({ Obj* t177576 = object(3); copyInto(t177576, ({ const Value t177577 = K_78525; ({ const Value t177578[] = {get(q2_78526, NM(110), SITE(117191))}; invoke(t177577, NM(353), SITE(117192), t177578, uint32_t(1)); }); })); t177576->put(NM(114), d_78529); t177576->put(NM(111), ({ const Value t177579[] = {u_78530}; call(G.step3_3116, undefined, t177579, uint32_t(1)); })); Value{t177576}; })}; invoke(t177574, NM(125), SITE(117193), t177575, uint32_t(3)); }); });
(void)({ const Value t177580 = K_78525; ({ const Value t177581[] = {TX(8624), add(X_78528, Value((num(d_78529) * 1.3))), get(q2_78526, NM(108), SITE(117194)), made(SHAPE(1608), {d_78529, Value((num(u_78530) * 7.0)), (less(({ const Value t177582 = T4_78527; ({ const Value t177583[] = {Value(4.0)}; invoke(t177582, NM(126), SITE(117195), t177583, uint32_t(1)); }); }), Value(0.75), 0) ? TX(8625) : TX(1818))})}; invoke(t177580, NM(946), SITE(117196), t177581, uint32_t(4)); }); });
const Value t177590 = listOf(listed({({ const Value t177584 = K_78525; ({ const Value t177585[] = {X_78528, get(q2_78526, NM(108), SITE(117197))}; invoke(t177584, NM(296), SITE(117198), t177585, uint32_t(2)); }); }), ({ const Value t177586 = K_78525; ({ const Value t177587[] = {({ const Value t177588 = get(K_78525, NM(119), SITE(117199)); ({ const Value t177589[] = {X_78528}; invoke(t177588, NM(40), SITE(117200), t177589, uint32_t(1)); }); }), get(q2_78526, NM(108), SITE(117201))}; invoke(t177586, NM(297), SITE(117202), t177587, uint32_t(2)); }); }), get(T4_78527, NM(235), SITE(117203))})); Value x_78531 = element(t177590, 0.0); Value y_78532 = element(t177590, 1.0); Value m3_78533 = element(t177590, 2.0);
(void)({ const Value t177591 = get(K_78525, NM(128), SITE(117204)); invoke(t177591, NM(159), SITE(117205), nullptr, uint32_t(0)); });
(void)({ const Value t177592 = get(K_78525, NM(128), SITE(117206)); ({ const Value t177593[] = {add(x_78531, Value(((num(d_78529) * 0.3) * num(m3_78533)))), Value((num(y_78532) - (0.85 * num(m3_78533))))}; invoke(t177592, NM(166), SITE(117207), t177593, uint32_t(2)); }); });
(void)({ const Value t177594 = get(K_78525, NM(128), SITE(117208)); ({ const Value t177595[] = {add(x_78531, Value(((num(d_78529) * 0.8) * num(m3_78533)))), Value((num(y_78532) - (0.4 * num(m3_78533)))), add(x_78531, Value(((num(d_78529) * 1.5) * num(m3_78533)))), Value((num(y_78532) - (0.5 * num(m3_78533))))}; invoke(t177594, NM(212), SITE(117209), t177595, uint32_t(4)); }); });
(void)({ Value t177600 = get(K_78525, NM(128), SITE(117210)); ({ const Value t177599 = ({ const Value t177597 = ({ const Value t177596[] = {K_78525}; call(G.near6_2238, undefined, t177596, uint32_t(1)); }); ({ const Value t177598[] = {listed({Value(190.0), Value(60.0), Value(60.0)})}; call(t177597, undefined, t177598, uint32_t(1)); }); }); set(t177600, NM(158), t177599, SITE(117211)); t177599; }); });
(void)({ const double t177601 = 0.9; set(get(K_78525, NM(128), SITE(117212)), NM(162), Value(t177601), SITE(117213)); t177601; });
(void)({ const Value t177602 = get(K_78525, NM(128), SITE(117214)); invoke(t177602, NM(163), SITE(117215), nullptr, uint32_t(0)); });
return undefined;
}
// schoolkids 98367
Value w12978(const Call& c) { Globals& G = *now_; (void)c;     Value K_78534 = c[0]; Value q2_78535 = c[1]; Value T4_78536 = c[2]; 
bool small11_78537 = less(({ const Value t177603 = T4_78536; ({ const Value t177604[] = {Value(5.0)}; invoke(t177603, NM(126), SITE(117216), t177604, uint32_t(1)); }); }), Value(0.45), 0); double n3_78538 = (2.0 + double(i32((num(({ const Value t177605 = T4_78536; ({ const Value t177606[] = {Value(3.0)}; invoke(t177605, NM(126), SITE(117217), t177606, uint32_t(1)); }); })) * 4.0)) | i32(0.0)));
(void)({ const Value t177607[] = {K_78534, q2_78535, T4_78536, Value(n3_78538), Value(60.0), Value((small11_78537 ? 0.95 : 1.25)), Value(function(w12979, "", 4, {K_78534, q2_78535, Value(small11_78537)}, 2))}; call(G.walkers3_3115, undefined, t177607, uint32_t(7)); });
return undefined;
}
// one8 98826
Value f13029(Value X_78887, Value d_78888, Value u_78889, Value K_78883, Value q2_78884, Value T4_78885) { Globals& G = *now_; 
Value P14_78890 = ({ const Value t178684[] = {K_78883, ({ const Value t178685 = K_78883; ({ const Value t178686[] = {X_78887, get(q2_78884, NM(108), SITE(117858))}; invoke(t178685, NM(296), SITE(117859), t178686, uint32_t(2)); }); }), ({ const Value t178687 = K_78883; ({ const Value t178688[] = {({ const Value t178689 = get(K_78883, NM(119), SITE(117860)); ({ const Value t178690[] = {X_78887}; invoke(t178689, NM(40), SITE(117861), t178690, uint32_t(1)); }); }), get(q2_78884, NM(108), SITE(117862))}; invoke(t178687, NM(297), SITE(117863), t178688, uint32_t(2)); }); }), get(T4_78885, NM(235), SITE(117864)), get(T4_78885, NM(239), SITE(117865)), d_78888}; call(G.pen6_2956, undefined, t178684, uint32_t(6)); }); Value f3_78891 = ({ const Value t178691[] = {K_78883}; call(G.near6_2238, undefined, t178691, uint32_t(1)); }); const Value t178692 = K_78883; needObject(t178692); Value c2_78892 = get(t178692, NM(128), SITE(117866));
(void)({ const double t178693 = 0.9; set(c2_78892, NM(162), Value(t178693), SITE(117867)); t178693; });
(void)({ const Value t178694 = P14_78890; ({ const Value t178695[] = {listed({listed({Value((-1.5)), Value(0.8)}), listed({Value((-1.6)), Value(1.4), Value((-1.5)), Value(1.9)}), listed({Value((-1.0)), Value(2.5), Value((-0.4)), Value(2.2)}), listed({Value((-0.7)), Value(1.9), Value((-1.1)), Value(1.5)}), listed({Value((-1.0)), Value(1.1), Value((-0.3)), Value(0.9)}), listed({Value((-0.2)), Value(0.6)}), listed({Value((-1.4)), Value(0.6)})}), ({ const Value t178696[] = {listed({Value(40.0), Value(38.0), Value(42.0)})}; call(f3_78891, undefined, t178696, uint32_t(1)); })}; invoke(t178694, NM(481), SITE(117868), t178695, uint32_t(2)); }); });
(void)({ const Value t178697 = P14_78890; ({ const Value t178698[] = {Value((-1.1)), Value(0.95), Value(0.9), Value(0.22), ({ const Value t178699[] = {listed({Value(176.0), Value(44.0), Value(48.0)})}; call(f3_78891, undefined, t178699, uint32_t(1)); })}; invoke(t178697, NM(82), SITE(117869), t178698, uint32_t(5)); }); });
(void)({ const Value t178700 = get(K_78883, NM(128), SITE(117870)); invoke(t178700, NM(31), SITE(117871), nullptr, uint32_t(0)); });
(void)({ const Value t178701 = get(K_78883, NM(128), SITE(117872)); ({ const Value t178702[] = {Value(0.0), Value(((-0.5) * num(get(T4_78885, NM(235), SITE(117873)))))}; invoke(t178701, NM(180), SITE(117874), t178702, uint32_t(2)); }); });
(void)({ const Value t178703 = K_78883; ({ const Value t178704[] = {Value((num(X_78887) - (num(d_78888) * 0.62))), get(q2_78884, NM(108), SITE(117875)), ({ Obj* t178705 = object(5); copyInto(t178705, ({ const Value t178706 = K_78883; ({ const Value t178707[] = {get(q2_78884, NM(110), SITE(117876))}; invoke(t178706, NM(353), SITE(117877), t178707, uint32_t(1)); }); })); t178705->put(NM(130), ({ const Value t178708[] = {({ Value t178710 = G.SILK2_3113; element(t178710, ({ const Value t178709[] = {get(q2_78884, NM(110), SITE(117878)), Value(6.0)}; call(G.mod2_3019, undefined, t178709, uint32_t(2)); })); })}; call(G.hex5_3112, undefined, t178708, uint32_t(1)); })); t178705->put(NM(131), ({ const Value t178711[] = {({ Value t178713 = G.SILK2_3113; element(t178713, ({ const Value t178712[] = {get(q2_78884, NM(110), SITE(117879)), Value(6.0)}; call(G.mod2_3019, undefined, t178712, uint32_t(2)); })); })}; call(G.hex5_3112, undefined, t178711, uint32_t(1)); })); t178705->put(NM(113), TX(866)); t178705->put(NM(114), d_78888); Value{t178705}; })}; invoke(t178703, NM(125), SITE(117880), t178704, uint32_t(3)); }); });
(void)({ const Value t178714 = get(K_78883, NM(128), SITE(117881)); invoke(t178714, NM(38), SITE(117882), nullptr, uint32_t(0)); });
(void)({ const Value t178716 = ({ const Value t178715[] = {listed({Value(50.0), Value(44.0), Value(42.0)})}; call(f3_78891, undefined, t178715, uint32_t(1)); }); set(c2_78892, NM(158), t178716, SITE(117883)); t178716; });
(void)({ const double t178717 = Jmax(1.2, (0.07 * num(get(P14_78890, NM(235), SITE(117884))))); set(c2_78892, NM(162), Value(t178717), SITE(117885)); t178717; });
(void)({ const Value t178718 = c2_78892; invoke(t178718, NM(159), SITE(117886), nullptr, uint32_t(0)); });
(void)({ const Value t178719 = c2_78892; ({ const Value t178720[] = {({ const Value t178721 = P14_78890; ({ const Value t178722[] = {Value((-0.85))}; invoke(t178721, NM(83), SITE(117887), t178722, uint32_t(1)); }); }), ({ const Value t178723 = P14_78890; ({ const Value t178724[] = {Value(0.55)}; invoke(t178723, NM(241), SITE(117888), t178724, uint32_t(1)); }); }), Value((0.55 * num(get(P14_78890, NM(235), SITE(117889))))), Value(0.0), Value(G.TAU53_2944)}; invoke(t178719, NM(175), SITE(117890), t178720, uint32_t(5)); }); });
{ double e_78893 = 0.0;
for (; (e_78893 < 4.0); (e_78893 = (e_78893 + 1.0))) {
{
double a2_78894 = ({ double t178726 = ((num(u_78889) / 0.55) * num(d_78888)); (t178726 + ((e_78893 * M_PI) / 4.0)); });
(void)({ const Value t178727 = c2_78892; ({ const Value t178728[] = {({ Value t178731 = ({ const Value t178729 = P14_78890; ({ const Value t178730[] = {Value((-0.85))}; invoke(t178729, NM(83), SITE(117891), t178730, uint32_t(1)); }); }); add(t178731, Value(((std::cos(a2_78894) * 0.55) * num(get(P14_78890, NM(235), SITE(117892)))))); }), ({ Value t178734 = ({ const Value t178732 = P14_78890; ({ const Value t178733[] = {Value(0.55)}; invoke(t178732, NM(241), SITE(117893), t178733, uint32_t(1)); }); }); add(t178734, Value(((std::sin(a2_78894) * 0.55) * num(get(P14_78890, NM(235), SITE(117894)))))); })}; invoke(t178727, NM(166), SITE(117895), t178728, uint32_t(2)); }); });
(void)({ const Value t178735 = c2_78892; ({ const Value t178736[] = {Value(({ Value t178739 = ({ const Value t178737 = P14_78890; ({ const Value t178738[] = {Value((-0.85))}; invoke(t178737, NM(83), SITE(117896), t178738, uint32_t(1)); }); }); (num(t178739) - ((std::cos(a2_78894) * 0.55) * num(get(P14_78890, NM(235), SITE(117897))))); })), Value(({ Value t178742 = ({ const Value t178740 = P14_78890; ({ const Value t178741[] = {Value(0.55)}; invoke(t178740, NM(241), SITE(117898), t178741, uint32_t(1)); }); }); (num(t178742) - ((std::sin(a2_78894) * 0.55) * num(get(P14_78890, NM(235), SITE(117899))))); }))}; invoke(t178735, NM(165), SITE(117900), t178736, uint32_t(2)); }); });
}
} }
(void)({ const Value t178743 = c2_78892; invoke(t178743, NM(163), SITE(117901), nullptr, uint32_t(0)); });
(void)({ const Value t178744 = P14_78890; ({ const Value t178745[] = {listed({listed({listed({Value((-0.6)), Value(0.7)}), listed({Value(1.2), Value(0.95)})})}), ({ const Value t178746[] = {listed({Value(90.0), Value(60.0), Value(44.0)})}; call(f3_78891, undefined, t178746, uint32_t(1)); }), Value(1.8)}; invoke(t178744, NM(246), SITE(117902), t178745, uint32_t(3)); }); });
(void)({ const Value t178747 = K_78883; ({ const Value t178748[] = {add(X_78887, Value((num(d_78888) * 1.2))), get(q2_78884, NM(108), SITE(117903)), ({ Obj* t178749 = object(8); copyInto(t178749, ({ const Value t178750 = K_78883; ({ const Value t178751[] = {add(get(q2_78884, NM(110), SITE(117904)), Value(1.0))}; invoke(t178750, NM(353), SITE(117905), t178751, uint32_t(1)); }); })); t178749->put(NM(130), TX(8677)); t178749->put(NM(131), TX(7810)); t178749->put(NM(143), Value(2.0)); t178749->put(NM(144), TX(8678)); t178749->put(NM(114), d_78888); t178749->put(NM(111), Value(((num(u_78889) / 0.9) * M_PI))); t178749->put(NM(336), Value(1.0)); Value{t178749}; })}; invoke(t178747, NM(125), SITE(117906), t178748, uint32_t(3)); }); });
return undefined;
}
Value w13029(const Call& c) { (void)c; const Value K_78883 = c.fn->held_()[0]; const Value q2_78884 = c.fn->held_()[1]; const Value T4_78885 = c.fn->held_()[2]; return Value(f13029(c[0], c[1], c[2], K_78883, q2_78884, T4_78885)); }
// beside 100455
Value w13155(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_79477 = c[0]; Value z_79478 = c[1]; Value s2_79479 = c[2]; 
double l_79480 = 0.0;
{ double e_79481 = 0.0;
for (; (e_79481 < 7.0); (e_79481 = (e_79481 + 1.0))) {
{
Value p_79482 = ({ const Value t180046 = self; ({ const Value t180047[] = {s2_79479, G.P11_3192}; invoke(t180046, NM(53), SITE(118591), t180047, uint32_t(2)); }); }); double c2_79483 = std::cos(num(get(p_79482, NM(95), SITE(118592)))); double n3_79484 = std::sin(num(get(p_79482, NM(95), SITE(118593)))); double dx_79485 = (num(x_79477) - num(get(p_79482, NM(7), SITE(118594)))); double dz_79486 = (num(z_79478) - num(get(p_79482, NM(108), SITE(118595)))); double d_79487 = ((dx_79485 * n3_79484) - (dz_79486 * c2_79483));
(void)(l_79480 = ((dx_79485 * c2_79483) + (dz_79486 * n3_79484)));
if ((std::fabs(d_79487) < 0.01)) {
break;
}
(void)(s2_79479 = ({ Value t180050 = s2_79479; add(t180050, ({ const Value t180048[] = {Value((d_79487 / Jmax(0.12, (1.0 - ({ Value t180049 = get(p_79482, NM(135), SITE(118596)); (num(t180049) * l_79480); }))))), Value((-60.0)), Value(60.0)}; call(G.clamp4_222, undefined, t180048, uint32_t(3)); })); }));
}
} }
return listed({s2_79479, Value(l_79480)});
}
// crop 103256
Value w13347(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_80564 = c[0]; Value d_80565 = c[1]; Value w_80566 = c[2]; Value deep4_80567 = c[3]; Value high4_80568 = c[4]; Value c2_80569 = c[5]; 
(void)({ const Value t181744 = self; ({ const Value t181745[] = {add(X_80564, Value((num(w_80566) / 2.0))), add(d_80565, Value((num(deep4_80567) / 2.0)))}; invoke(t181744, NM(53), SITE(119685), t181745, uint32_t(2)); }); });
(void)({ const Value t181746 = self; ({ const Value t181747[] = {X_80564, add(X_80564, w_80566), d_80565, add(d_80565, deep4_80567), Value((-0.6)), high4_80568, ({ const Value t181748[] = {c2_80569, Value(0.9)}; call(G.dim6_3307, undefined, t181748, uint32_t(2)); })}; invoke(t181746, NM(82), SITE(119686), t181747, uint32_t(7)); }); });
(void)({ const Value t181749 = self; ({ const Value t181750[] = {X_80564, add(X_80564, w_80566), d_80565, add(d_80565, deep4_80567), add(high4_80568, Value(0.01)), add(high4_80568, Value(0.01)), c2_80569}; invoke(t181749, NM(418), SITE(119687), t181750, uint32_t(7)); }); });
if (less(high4_80568, Value(1.5), 1)) {
{ double i_80570 = 0.0;
for (; ({ double t181752 = i_80570; (t181752 < (num(w_80566) / 1.3)); }); (i_80570 = (i_80570 + 1.0))) {
(void)({ const Value t181753 = self; ({ const Value t181754[] = {listed({listed({add(X_80564, Value((i_80570 * 1.3))), Value((num(high4_80568) - 0.3)), Value((num(d_80565) - 0.05))}), listed({add(add(X_80564, Value((i_80570 * 1.3))), Value(0.5)), Value((num(high4_80568) - 0.3)), Value((num(d_80565) - 0.05))}), listed({add(add(X_80564, Value((i_80570 * 1.3))), Value(0.7)), add(high4_80568, Value(0.5)), Value((num(d_80565) - 0.05))}), listed({add(add(X_80564, Value((i_80570 * 1.3))), Value(0.2)), add(high4_80568, Value(0.3)), Value((num(d_80565) - 0.05))})}), ({ const Value t181755[] = {c2_80569, Value((truthy(double(i32(i_80570) & i32(1.0))) ? 1.12 : 0.98))}; call(G.dim6_3307, undefined, t181755, uint32_t(2)); })}; invoke(t181753, NM(644), SITE(119688), t181754, uint32_t(2)); }); });
} }
}
return undefined;
}
// function 104231
Value w13430(const Call& c) { Globals& G = *now_; (void)c;   const Value K_81069 = c.fn->held_()[0]; const Value SHEET3_81077 = c.fn->held_()[1]; const Value PAINTS2_81079 = c.fn->held_()[2];  Value q2_81117 = c[0]; 
(void)({ const Value t183369 = K_81069; ({ const Value t183370[] = {q2_81117, Value(3.2), Value(2.8), element(SHEET3_81077, 1.0), made(SHAPE(1945), {listed({listed({Value(166.0), Value(176.0), Value(96.0)}), listed({Value(182.0), Value(190.0), Value(112.0)}), listed({Value(142.0), Value(158.0), Value(78.0)})}), ({ const Value t183371[] = {element(PAINTS2_81079, 3.0), Value(0.95)}; call(G.dim6_3307, undefined, t183371, uint32_t(2)); })})}; invoke(t183369, NM(1691), SITE(120457), t183370, uint32_t(5)); }); });
(void)({ const Value t183372 = K_81069; ({ const Value t183373[] = {add(q2_81117, Value(1.2)), Value(1.35), Value(0.34), Value(3.1), get(G.C2_3308, NM(1699), SITE(120458))}; invoke(t183372, NM(231), SITE(120459), t183373, uint32_t(5)); }); });
(void)({ const Value t183374 = K_81069; ({ const Value t183375[] = {add(q2_81117, Value(1.2)), Value(1.35), Value(0.1), Value(3.08), get(G.C2_3308, NM(203), SITE(120460))}; invoke(t183374, NM(231), SITE(120461), t183375, uint32_t(5)); }); });
{ double i_81118 = 0.0;
for (; (i_81118 < 7.0); (i_81118 = (i_81118 + 1.0))) {
(void)({ const Value t183377 = K_81069; ({ const Value t183378[] = {({ Value t183379 = add(q2_81117, Value(3.0)); add(t183379, Value((i_81118 * 0.09))); }), Value(0.0), Value(3.9), ({ Value t183380 = add(q2_81117, Value(3.3)); add(t183380, Value((i_81118 * 0.12))); }), Value(2.2), Value(4.1), Value(0.05), listed({Value(150.0), Value(162.0), Value(84.0)})}; invoke(t183377, NM(576), SITE(120462), t183378, uint32_t(8)); }); });
} }
return undefined;
}
// function 106279
Value w13632(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_82156 = c.fn->held_()[0];  Value i_82157 = c[0]; 
return Value(({ double t185289 = std::fabs((num(get(i_82157, NM(77), SITE(121629))) - num(s2_82156))); less(Value(t185289), add(get(G.STOP_674, NM(100), SITE(121630)), Value(30.0)), 0); }));
}
// function 106440
Value w13683(const Call& c) { (void)c;   const Value o_82385 = c.fn->held_()[0]; const double e_82389 = num(c.fn->held_()[1]);  Value f3_82398 = c[0]; 
return add(({ const Value t185562[] = {f3_82398}; call(o_82385, undefined, t185562, uint32_t(1)); }), Value(e_82389));
}
// tram 106490
Value w13710(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_82486 = c[0]; Value h4_82487 = c[1]; Value Q2_82488 = c[2]; Value l_82489 = c[3]; const Value t185646 = c[4]; needObject(t185646); Value z_82490 = get(t185646, NM(108), SITE(121877)); 
if (less(get(Q2_82488, NM(84), SITE(121878)), Value(0.0), 1)) {
return undefined;
}
const Value t185647 = k_82486; needObject(t185647); Value band5_82491 = get(t185647, NM(568), SITE(121879)); Value fine_82492 = get(t185647, NM(832), SITE(121880)); Value m3_82493 = ({ const Value t185648 = l_82489; ({ const Value t185649[] = {Value(function(w13711, "", 1, {h4_82487}, 2))}; invoke(t185648, NM(52), SITE(121881), t185649, uint32_t(1)); }); });
if (less(lengthOf(m3_82493, SITE(121882)), Value(2.0), 0)) {
return undefined;
}
for (Walk t185650(listed({Value((-G.TRACK2_3399)), Value(G.TRACK2_3399)})); t185650.next();) { Value e_82495 = t185650.now();
{
Value o_82496 = Value(function(w13712, "o", 1, {Q2_82488, z_82490, e_82495, self}, 2));
if (!truthy(fine_82492)) {
{
(void)({ const Value t185651[] = {m3_82493, Value(function(w13713, "", 1, {o_82496}, 2)), Value(0.14), Value(function(w13714, "", 1, {o_82496}, 2)), Value(0.14), listed({Value(116.0), Value(116.0), Value(114.0)}), get(self, NM(3144), SITE(121883))}; call(band5_82491, undefined, t185651, uint32_t(7)); });
continue;
}
}
(void)({ const Value t185652[] = {m3_82493, Value(function(w13715, "", 1, {o_82496}, 2)), Value(0.13), Value(function(w13716, "", 1, {o_82496}, 2)), Value(0.13), listed({Value(112.0), Value(110.0), Value(106.0)}), get(self, NM(3144), SITE(121884))}; call(band5_82491, undefined, t185652, uint32_t(7)); });
for (Walk t185653(listed({Value((-0.72)), Value(0.72)})); t185653.next();) { Value x_82502 = t185653.now();
(void)({ const Value t185654[] = {m3_82493, Value(function(w13717, "", 1, {o_82496, x_82502}, 2)), Value(0.15), Value(function(w13718, "", 1, {o_82496, x_82502}, 2)), Value(0.15), listed({Value(178.0), Value(186.0), Value(190.0)}), get(self, NM(3144), SITE(121885))}; call(band5_82491, undefined, t185654, uint32_t(7)); });
}
}
}
return undefined;
}
// step 106686
Value w13752(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(({ const bool t185916 = !truthy(get(self, NM(862), SITE(122131))); !t185916 ? Value(t185916) : get(self, NM(3150), SITE(122132)); }))) {
{
(void)({ const Value t185917 = self; invoke(t185917, NM(91), SITE(122133), nullptr, uint32_t(0)); });
(void)({ const Value t185919 = ({ const Value t185918 = self; invoke(t185918, NM(3150), SITE(122134), nullptr, uint32_t(0)); }); set(self, NM(862), t185919, SITE(122135)); t185919; });
(void)({ const Value t185922 = ({ Arr* t185920 = array(1); spread(t185920, ({ const Value t185921 = get(self, NM(862), SITE(122136)); invoke(t185921, NM(1296), SITE(122137), nullptr, uint32_t(0)); })); Value{t185920}; }); set(self, NM(74), t185922, SITE(122138)); t185922; });
(void)({ const double t185923 = 0.0; set(self, NM(53), Value(t185923), SITE(122139)); t185923; });
return undefined;
}
}
if (!truthy(get(self, NM(862), SITE(122140)))) {
{
(void)({ const Value t185924 = self; invoke(t185924, NM(91), SITE(122141), nullptr, uint32_t(0)); });
(void)({ const Value t185925 = get(self, NM(115), SITE(122142)); set(self, NM(3151), t185925, SITE(122143)); t185925; });
Value D9_82688 = ({ const Value t185926 = construct(global(NM(396), SITE(122144)), nullptr, uint32_t(0)); set(self, NM(862), t185926, SITE(122145)); t185926; }); Value w_82689 = get(get(self, NM(1302), SITE(122146)), NM(4), SITE(122147)); Value q2_82690 = get(self, NM(554), SITE(122148)); Value a2_82691 = ({ const Value t185928 = get(q2_82690, NM(95), SITE(122149)); !t185928.none() ? t185928 : Value(({ Value t185927 = get(q2_82690, NM(1058), SITE(122150)); (num(t185927) - num(get(q2_82690, NM(90), SITE(122151)))); })); }); Value b_82692 = ({ const Value t185930 = get(q2_82690, NM(96), SITE(122152)); !t185930.none() ? t185930 : ({ Value t185929 = get(q2_82690, NM(1058), SITE(122153)); add(t185929, get(q2_82690, NM(90), SITE(122154))); }); });
(void)({ const Value t185931 = construct(global(NM(396), SITE(122155)), nullptr, uint32_t(0)); set(self, NM(909), t185931, SITE(122156)); t185931; });
for (Walk t185932(listed({Value((-1.0)), Value(1.0)})); t185932.next();) { Value side7_82693 = t185932.now();
{
Value Q2_82694 = ({ const Value t185933[] = {w_82689, q2_82690, side7_82693}; call(G.place32_2782, undefined, t185933, uint32_t(3)); });
(void)f3225(w_82689, Q2_82694, a2_82691, b_82692, Value(function(w13753, "", 2, {Q2_82694, D9_82688, side7_82693, self}, 2)), undefined);
}
}
if (!equal(get(q2_82690, NM(56), SITE(122157)), TX(1784))) {
(void)({ const Value t185934 = self; ({ const Value t185935[] = {a2_82691, b_82692}; invoke(t185934, NM(1689), SITE(122158), t185935, uint32_t(2)); }); });
}
(void)({ const Value t185938 = ({ Arr* t185936 = array(1); spread(t185936, ({ const Value t185937 = D9_82688; invoke(t185937, NM(1296), SITE(122159), nullptr, uint32_t(0)); })); Value{t185936}; }); set(self, NM(74), t185938, SITE(122160)); t185938; });
(void)({ const double t185939 = 0.0; set(self, NM(53), Value(t185939), SITE(122161)); t185939; });
return undefined;
}
}
if (({ Value t185940 = get(self, NM(53), SITE(122162)); less(t185940, lengthOf(get(self, NM(74), SITE(122163)), SITE(122164)), 0); })) {
{
(void)({ const Value t185941 = self; ({ const Value t185942[] = {({ Value t185947 = get(self, NM(74), SITE(122165)); element(t185947, ({ const Value t185943 = self; const double t185945 = num(get(t185943, NM(53), SITE(122166))); const double t185946 = (t185945 + 1.0); set(t185943, NM(53), Value(t185946), SITE(122167)); t185945; })); })}; invoke(t185941, NM(3152), SITE(122168), t185942, uint32_t(1)); }); });
return undefined;
}
}
if (!truthy(get(self, NM(122), SITE(122169)))) {
{
(void)({ const Value t185950 = ({ const Value t185948 = get(self, NM(74), SITE(122170)); ({ const Value t185949[] = {Value(function(w13754, "", 1, {}, 2))}; invoke(t185948, NM(52), SITE(122171), t185949, uint32_t(1)); }); }); set(self, NM(74), t185950, SITE(122172)); t185950; });
(void)({ const Value t185951 = self; invoke(t185951, NM(147), SITE(122173), nullptr, uint32_t(0)); });
(void)({ const Value t185954 = ({ const Value t185952 = get(get(self, NM(1302), SITE(122174)), NM(312), SITE(122175)); ({ const Value t185953[] = {get(self, NM(3148), SITE(122176)), get(self, NM(3149), SITE(122177))}; invoke(t185952, NM(1321), SITE(122178), t185953, uint32_t(2)); }); }); set(self, NM(122), t185954, SITE(122179)); t185954; });
(void)({ const Value t185956 = ({ const Value t185955 = get(self, NM(74), SITE(122180)); invoke(t185955, NM(211), SITE(122181), nullptr, uint32_t(0)); }); set(self, NM(3153), t185956, SITE(122182)); t185956; });
return undefined;
}
}
if (truthy(lengthOf(get(self, NM(3153), SITE(122183)), SITE(122184)))) {
{
(void)({ const Value t185957 = self; ({ const Value t185958[] = {({ const Value t185959 = get(self, NM(3153), SITE(122185)); invoke(t185959, NM(202), SITE(122186), nullptr, uint32_t(0)); })}; invoke(t185957, NM(448), SITE(122187), t185958, uint32_t(1)); }); });
return undefined;
}
}
(void)({ const Value t185960 = get(get(self, NM(1302), SITE(122188)), NM(312), SITE(122189)); ({ const Value t185961[] = {get(self, NM(122), SITE(122190))}; invoke(t185960, NM(3092), SITE(122191), t185961, uint32_t(1)); }); });
(void)({ const bool t185962 = true; set(self, NM(1879), Value(t185962), SITE(122192)); t185962; });
return undefined;
}
// board 108356
Value w13848(const Call& c) { Globals& G = *now_; (void)c;      
return G.board6_6641;
}
// rills 111029
Value w14063(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value L3_83943 = c[0]; Value at14_83944 = c[1]; Value P14_83945 = c[2]; Value S03_83946 = c[3]; Value len2_83947 = c[4]; 
Value W8_83948 = get(get(self, NM(78), SITE(124367)), NM(334), SITE(124368));
for (Walk t188477(({ const Value t188478 = W8_83948; ({ const Value t188479[] = {S03_83946, add(S03_83946, len2_83947)}; invoke(t188478, NM(74), SITE(124369), t188479, uint32_t(2)); }); })); t188477.next();) { Value b_83949 = t188477.now();
{
if ((!truthy(get(get(b_83949, NM(135), SITE(124370)), NM(336), SITE(124371))) || less(get(b_83949, NM(171), SITE(124372)), Value(1.0), 0))) {
continue;
}
Value was_83950 = null;
{ double i_83951 = 0.0;
for (; ({ double t188481 = i_83951; less(Value(t188481), lengthOf(P14_83945, SITE(124373)), 2); }); (i_83951 = (i_83951 + 1.0))) {
{
Value p_83952 = element(P14_83945, i_83951); Value S37_83953 = ({ const Value t188484 = p_83952; !truthy(t188484) ? t188484 : ({ const Value t188482 = W8_83948; ({ const Value t188483[] = {b_83949, get(p_83952, NM(77), SITE(124374))}; invoke(t188482, NM(347), SITE(124375), t188483, uint32_t(2)); }); }); });
Value now4_83954 = null;
if (truthy(({ const Value t188488 = ({ const Value t188487 = ({ const Value t188485 = S37_83953; !truthy(t188485) ? t188485 : Value(less(element(S37_83953, 0.0), Value(45.0), 1)); }); !truthy(t188487) ? t188487 : Value((({ Value t188486 = element(S37_83953, 1.0); (num(t188486) - num(element(S37_83953, 0.0))); }) < 110.0)); }); !truthy(t188488) ? t188488 : Value(less(element(S37_83953, 1.0), Value(700.0), 0)); }))) {
{
(void)(now4_83954 = ({ const Value t188489 = listed({Value(0.0), Value(0.5), Value(1.0)}); ({ const Value t188490[] = {Value(function(w14064, "", 1, {S37_83953, p_83952, at14_83944, b_83949, S03_83946, self}, 2))}; invoke(t188489, NM(16), SITE(124376), t188490, uint32_t(1)); }); }));
if (truthy(({ const Value t188491 = now4_83954; ({ const Value t188492[] = {Value(function(w14065, "", 1, {b_83949}, 2))}; invoke(t188491, NM(55), SITE(124377), t188492, uint32_t(1)); }); }))) {
(void)(now4_83954 = null);
}
}
}
if (truthy(({ const Value t188493 = was_83950; !truthy(t188493) ? t188493 : now4_83954; }))) {
{ double e_83959 = 0.0;
for (; (e_83959 < 2.0); (e_83959 = (e_83959 + 1.0))) {
{
const Value t188499 = listOf(listed({({ Value t188495 = was_83950; element(t188495, (e_83959 + 1.0)); }), ({ Value t188496 = was_83950; element(t188496, e_83959); }), ({ Value t188497 = now4_83954; element(t188497, e_83959); }), ({ Value t188498 = now4_83954; element(t188498, (e_83959 + 1.0)); })})); Value q2_83960 = element(t188499, 0.0); Value r_83961 = element(t188499, 1.0); Value t_83962 = element(t188499, 2.0); Value v_83963 = element(t188499, 3.0);
(void)({ const Value t188500 = L3_83943; ({ const Value t188501[] = {get(q2_83960, NM(221), SITE(124378)), get(r_83961, NM(221), SITE(124379)), get(t_83962, NM(221), SITE(124380)), get(v_83963, NM(221), SITE(124381)), ({ const Value t188502 = self; ({ const Value t188503[] = {get(p_83952, NM(77), SITE(124382))}; invoke(t188502, NM(3183), SITE(124383), t188503, uint32_t(1)); }); }), Value(1.0), listed({get(q2_83960, NM(77), SITE(124384)), Value((-num(get(q2_83960, NM(108), SITE(124385)))))}), listed({get(r_83961, NM(77), SITE(124386)), Value((-num(get(r_83961, NM(108), SITE(124387)))))}), listed({get(t_83962, NM(77), SITE(124388)), Value((-num(get(t_83962, NM(108), SITE(124389)))))}), listed({get(v_83963, NM(77), SITE(124390)), Value((-num(get(v_83963, NM(108), SITE(124391)))))})}; invoke(t188500, NM(1626), SITE(124392), t188501, uint32_t(10)); }); });
}
} }
}
(void)(was_83950 = now4_83954);
}
} }
}
}
return undefined;
}
// q42 111116
Value f14080(Value A3_84071, Value B12_84072, Value C5_84073, Value D9_84074, Value c3_84075, Value d_84063, Value L3_84009) { 
return (less(d_84063, Value(0.0), 1) ? ({ const Value t188816 = L3_84009; ({ const Value t188817[] = {A3_84071, B12_84072, C5_84073, D9_84074, c3_84075, Value(3.0)}; invoke(t188816, NM(1626), SITE(124591), t188817, uint32_t(6)); }); }) : ({ const Value t188818 = L3_84009; ({ const Value t188819[] = {B12_84072, A3_84071, D9_84074, C5_84073, c3_84075, Value(3.0)}; invoke(t188818, NM(1626), SITE(124592), t188819, uint32_t(6)); }); }));
}
// rear 112626
Value w14280(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_85315 = c[0]; Value lo_85316 = c[1]; Value hi_85317 = c[2]; Value both_85318 = c[3]; 
if (truthy(({ const Value t191456 = both_85318; !truthy(t191456) ? t191456 : get(get(self, NM(112), SITE(127386)), NM(2289), SITE(127387)); }))) {
{
const Value t191458 = listOf(({ const Value t191457[] = {d_85315}; call(G.span6_3613, undefined, t191457, uint32_t(1)); })); Value x02_85323 = element(t191458, 0.0); Value x12_85324 = element(t191458, 1.0);
for (Walk t191459(listed({Value(1.0), Value((-1.0))})); t191459.next();) { Value s2_85325 = t191459.now();
(void)({ const Value t191460 = get(get(self, NM(112), SITE(127388)), NM(2289), SITE(127389)); ({ const Value t191461[] = {made(SHAPE(2050), {(less(s2_85325, Value(0.0), 1) ? d_85315 : null), d_85315, Value(((num(s2_85325) * num(add(x02_85323, x12_85324))) / 2.0)), add(lo_85316, Value(((num(hi_85317) - num(lo_85316)) * 0.45))), Value((num(x12_85324) - num(x02_85323))), s2_85325, Value(true), Value(!!truthy(get(get(self, NM(112), SITE(127390)), NM(839), SITE(127391))))})}; invoke(t191460, NM(2), SITE(127392), t191461, uint32_t(1)); }); });
}
}
}
Value B12_85319 = get(get(self, NM(112), SITE(127393)), NM(542), SITE(127394)); Value p_85320 = ({ Value t191463 = ({ const Value t191462[] = {d_85315}; call(G.path3_3606, undefined, t191462, uint32_t(1)); }); element(t191463, (truthy(both_85318) ? 1.0 : 0.0)); });
if (truthy(({ const bool t191464 = !truthy(B12_85319); t191464 ? Value(t191464) : get(B12_85319, NM(431), SITE(127395)); }))) {
{
(void)({ const Value t191465 = self; ({ const Value t191466[] = {p_85320, ({ const Value t191467 = get(self, NM(128), SITE(127396)); ({ const Value t191468[] = {Value(0.0), lo_85316, Value(0.0), hi_85317}; invoke(t191467, NM(265), SITE(127397), t191468, uint32_t(4)); }); }), (truthy(B12_85319) ? listed({listed({Value(0.0), listed({Value(66.0), Value(62.0), Value(56.0)})}), listed({Value(0.42), listed({Value(84.0), Value(78.0), Value(66.0)})}), listed({Value(0.44), listed({Value(196.0), Value(186.0), Value(158.0)})}), listed({Value(0.66), listed({Value(178.0), Value(168.0), Value(142.0)})}), listed({Value(0.8), listed({Value(92.0), Value(84.0), Value(70.0)})}), listed({Value(1.0), listed({Value(58.0), Value(52.0), Value(44.0)})})}) : listed({listed({Value(0.0), listed({Value(66.0), Value(72.0), Value(70.0)})}), listed({Value(0.4), listed({Value(104.0), Value(112.0), Value(108.0)})}), listed({Value(0.46), listed({Value(150.0), Value(160.0), Value(166.0)})}), listed({Value(1.0), listed({Value(172.0), Value(192.0), Value(210.0)})})}))}; invoke(t191465, NM(3240), SITE(127398), t191466, uint32_t(3)); }); });
return undefined;
}
}
Value g_85322 = ({ const Value t191469 = get(self, NM(128), SITE(127399)); ({ const Value t191470[] = {Value(0.0), lo_85316, Value(0.0), hi_85317}; invoke(t191469, NM(265), SITE(127400), t191470, uint32_t(4)); }); });
for (Walk t191471(listed({listed({Value(0.0), ({ const Value t191473 = get(B12_85319, NM(78), SITE(127401)); ({ const Value t191474[] = {Value(function(w14283, "", 1, {}, 2))}; invoke(t191473, NM(16), SITE(127402), t191474, uint32_t(1)); }); })}), listed({Value(0.38), get(B12_85319, NM(78), SITE(127403))}), listed({Value(0.44), ({ const Value t191475 = get(B12_85319, NM(78), SITE(127404)); ({ const Value t191476[] = {Value(function(w14284, "", 2, {B12_85319}, 2))}; invoke(t191475, NM(16), SITE(127405), t191476, uint32_t(1)); }); })}), listed({Value(0.46), get(B12_85319, NM(274), SITE(127406))}), listed({Value(1.0), get(B12_85319, NM(321), SITE(127407))})})); t191471.next();) { const Value t191472 = listOf(t191471.now()); Value t_85331 = element(t191472, 0.0); Value c2_85332 = element(t191472, 1.0);
(void)({ const Value t191477 = g_85322; ({ const Value t191478[] = {t_85331, f14281(c2_85332)}; invoke(t191477, NM(43), SITE(127408), t191478, uint32_t(2)); }); });
}
(void)({ const Value t191479 = g_85322; set(get(self, NM(128), SITE(127409)), NM(25), t191479, SITE(127410)); t191479; });
(void)({ const Value t191480 = get(self, NM(128), SITE(127411)); ({ const Value t191481[] = {p_85320}; invoke(t191480, NM(161), SITE(127412), t191481, uint32_t(1)); }); });
return undefined;
}
// lid 114585
Value w14369(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85616 = c[0]; 
(void)({ const Value t192212 = P14_85616; ({ const Value t192213[] = {({ const Value t192214[] = {Value(93.0), Value(92.0), Value(102.6), Value(80.0), Value(5.0), Value(1.0), Value(0.0)}; call(G.pan2_3630, undefined, t192214, uint32_t(7)); }), Value(92.0), Value(102.0), listed({listed({Value(0.0), TX(1355), Value(0.1)}), listed({Value(0.4), TX(1355), Value(0.5)}), listed({Value(1.0), TX(1355), Value(0.15)})})}; invoke(t192212, NM(236), SITE(127665), t192213, uint32_t(4)); }); });
return undefined;
}
// back 114989
Value w14399(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85697 = c[0]; 
for (Walk t192627(listed({listed({Value(70.0), Value(94.0)}), listed({Value(144.0), Value(93.0)}), listed({Value(200.0), Value(88.0)}), listed({Value(246.0), Value(82.0)})})); t192627.next();) { const Value t192628 = listOf(t192627.now()); Value y_85698 = element(t192628, 0.0); Value x_85699 = element(t192628, 1.0);
(void)({ const Value t192629 = P14_85697; ({ const Value t192630[] = {({ const Value t192631[] = {Value((num(x_85699) - 4.0)), y_85698, add(x_85699, Value(3.0)), add(y_85698, Value(6.0)), Value(1.4)}; call(G.bx_3628, undefined, t192631, uint32_t(5)); }), TX(2510), Value(0.8)}; invoke(t192629, NM(96), SITE(127782), t192630, uint32_t(3)); }); });
}
(void)({ const Value t192632 = P14_85697; ({ const Value t192633[] = {TX(8899), Value(0.9), TX(2505), Value(0.9)}; invoke(t192632, NM(183), SITE(127783), t192633, uint32_t(4)); }); });
(void)({ const Value t192634 = P14_85697; ({ const Value t192635[] = {TX(8900), Value(0.6), TX(2505), Value(0.7)}; invoke(t192634, NM(1805), SITE(127784), t192635, uint32_t(4)); }); });
(void)({ const Value t192636[] = {P14_85697, ({ const Value t192637[] = {listed({Value(10.0), Value(164.0), Value(6.0)}), listed({Value(76.0), Value(164.0), Value(6.0)}), listed({Value(71.0), Value(216.0), Value(8.0)}), listed({Value(10.0), Value(217.0), Value(6.0)})}; call(G.pp_3627, undefined, t192637, uint32_t(4)); }), Value(164.0), Value(217.0), Value(2.2)}; call(G.pane4_3670, undefined, t192636, uint32_t(5)); });
(void)({ const Value t192638 = P14_85697; ({ const Value t192639[] = {({ const Value t192640[] = {listed({Value(10.0), Value(200.0), Value(2.0)}), listed({Value(73.0), Value(200.0), Value(2.0)}), listed({Value(71.0), Value(216.0), Value(6.0)}), listed({Value(10.0), Value(217.0), Value(6.0)})}; call(G.pp_3627, undefined, t192640, uint32_t(4)); }), Value(200.0), Value(217.0), listed({listed({Value(0.0), listed({Value(176.0), Value(168.0), Value(150.0)}), Value(0.32)}), listed({Value(1.0), listed({Value(176.0), Value(168.0), Value(150.0)}), Value(0.32)})})}; invoke(t192638, NM(1806), SITE(127785), t192639, uint32_t(4)); }); });
(void)({ const Value t192641[] = {P14_85697, Value(36.0), Value(57.0), TX(2510), Value(100.0), Value(88.0), Value(0.0)}; call(G.bump2_6676, undefined, t192641, uint32_t(7)); });
(void)({ const Value t192642[] = {P14_85697, listed({listed({Value(91.0), Value(82.0)}), listed({Value(102.0), Value(82.0)}), listed({Value(101.0), Value(136.0)}), listed({Value(92.6), Value(136.0)})}), TX(8887), Value(true), Value(1.6)}; call(G.lam_6673, undefined, t192642, uint32_t(5)); });
(void)({ const Value t192643 = P14_85697; ({ const Value t192644[] = {({ const Value t192645[] = {Value((-6.0)), Value(108.0), Value(3.0), Value(120.0), Value(2.0)}; call(G.bx_3628, undefined, t192645, uint32_t(5)); }), TX(2510)}; invoke(t192643, NM(181), SITE(127786), t192644, uint32_t(2)); }); });
(void)({ const Value t192646 = P14_85697; ({ const Value t192647[] = {({ const Value t192648[] = {Value((-59.5)), Value(87.0), Value((-2.0)), Value(105.0), Value(2.0)}; call(G.bx_3628, undefined, t192648, uint32_t(5)); }), TX(1416), Value(0.6)}; invoke(t192646, NM(181), SITE(127787), t192647, uint32_t(3)); }); });
(void)({ const Value t192649[] = {P14_85697, Value(96.0), TX(1830), Value((-31.0))}; call(G.plate4_6677, undefined, t192649, uint32_t(4)); });
(void)({ const Value t192650[] = {P14_85697, Value(22.0), Value(42.0), Value(74.0), Value(156.0), Value(4.0)}; call(G.rungs_3672, undefined, t192650, uint32_t(6)); });
(void)({ const Value t192651 = P14_85697; ({ const Value t192652[] = {TX(1421), ({ const Value t192653[] = {Value((-12.0)), Value(269.0), Value(12.0), Value(272.0), Value(1.0)}; call(G.bx_3628, undefined, t192653, uint32_t(5)); })}; invoke(t192651, NM(257), SITE(127788), t192652, uint32_t(2)); }); });
(void)({ const Value t192654[] = {P14_85697, Value((-58.0)), Value(31.0), Value(3.0)}; call(G.pipe2_3643, undefined, t192654, uint32_t(4)); });
return undefined;
}
// lid 115114
Value w14407(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85727 = c[0]; 
(void)({ const Value t192784 = P14_85727; ({ const Value t192785[] = {({ const Value t192786[] = {Value((-74.0)), Value(200.0), Value(74.0), Value(210.0)}; call(G.bx_3628, undefined, t192786, uint32_t(4)); }), TX(2562), Value(0.8)}; invoke(t192784, NM(181), SITE(127823), t192785, uint32_t(3)); }); });
return undefined;
}
// back 116018
Value w14480(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85861 = c[0]; 
(void)({ const Value t193873[] = {P14_85861, TX(8962)}; call(G.line5_3651, undefined, t193873, uint32_t(2)); });
(void)({ const Value t193874 = P14_85861; ({ const Value t193875[] = {({ const Value t193876[] = {Value(69.0), Value(21.0), Value(91.0), Value(22.0), Value(3.0)}; call(G.pan2_3630, undefined, t193876, uint32_t(5)); }), TX(1416), Value(0.7)}; invoke(t193874, NM(181), SITE(128122), t193875, uint32_t(3)); }); });
(void)({ const Value t193877 = P14_85861; ({ const Value t193878[] = {({ const Value t193879[] = {Value((-26.0)), Value(93.0), Value(26.0), Value(96.0), Value(1.0)}; call(G.bx_3628, undefined, t193879, uint32_t(5)); }), TX(1423), Value(0.85)}; invoke(t193877, NM(181), SITE(128123), t193878, uint32_t(3)); }); });
(void)({ const Value t193880[] = {P14_85861, listed({listed({Value(70.0), Value(84.0)}), listed({Value(85.0), Value(84.0)}), listed({Value(82.0), Value(132.0)}), listed({Value(74.0), Value(126.0)})}), TX(8963), Value(true), Value(3.0), TX(8814)}; call(G.lam_6673, undefined, t193880, uint32_t(6)); });
(void)({ const Value t193881 = P14_85861; ({ const Value t193882[] = {TX(1421), ({ const Value t193883[] = {Value((-12.0)), Value(172.0), Value(12.0), Value(174.2), Value(1.0)}; call(G.bx_3628, undefined, t193883, uint32_t(5)); })}; invoke(t193881, NM(257), SITE(128124), t193882, uint32_t(2)); }); });
(void)({ const Value t193884 = P14_85861; ({ const Value t193885[] = {({ const Value t193886[] = {Value(58.0), Value(34.0), Value(74.0), Value(37.0), Value(1.0)}; call(G.bx_3628, undefined, t193886, uint32_t(5)); }), TX(8814)}; invoke(t193884, NM(96), SITE(128125), t193885, uint32_t(2)); }); });
return undefined;
}
// first 117047
Value w14552(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86054 = c[0]; 
(void)({ const Value t194767 = P14_86054; ({ const Value t194768[] = {TX(9017), Value(2.6), TX(2549), Value(1.0)}; invoke(t194767, NM(183), SITE(128397), t194768, uint32_t(4)); }); });
(void)({ const Value t194769 = P14_86054; ({ const Value t194770[] = {({ const Value t194771[] = {Value(66.0), Value(96.0), Value(76.0), Value(150.0)}; call(G.bx_3628, undefined, t194771, uint32_t(4)); }), TX(2510)}; invoke(t194769, NM(96), SITE(128398), t194770, uint32_t(2)); }); });
return undefined;
}
// nose 117106
Value w14562(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86071 = c[0]; 
{ double x_86072 = 14.0;
for (; (x_86072 < 116.0); (void)(x_86072 = (x_86072 + 25.0))) {
(void)({ const Value t194852 = P14_86071; ({ const Value t194853[] = {glue({TX(1643), Value(x_86072), TX(9019), ({ const Value t194854[] = {Value((x_86072 * 1.07))}; call(G.N4_3625, undefined, t194854, uint32_t(1)); }), TX(9020)}), Value(3.0), TX(1416), Value(0.8)}; invoke(t194852, NM(1805), SITE(128422), t194853, uint32_t(4)); }); });
} }
(void)({ const Value t194855 = P14_86071; ({ const Value t194856[] = {({ const Value t194857[] = {Value((-127.0)), Value(291.0), Value(127.0), Value(300.0), Value(1.0)}; call(G.bx_3628, undefined, t194857, uint32_t(5)); }), TX(1355)}; invoke(t194855, NM(181), SITE(128423), t194856, uint32_t(2)); }); });
return undefined;
}
// nose 117135
Value w14565(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86076 = c[0]; 
(void)({ const Value t194869 = P14_86076; ({ const Value t194870[] = {({ const Value t194871[] = {Value((-127.5)), Value(128.0), Value(127.5), Value(405.0)}; call(G.bx_3628, undefined, t194871, uint32_t(4)); }), TX(1424), Value(0.3)}; invoke(t194869, NM(181), SITE(128427), t194870, uint32_t(3)); }); });
(void)f4601(P14_86076, made(SHAPE(2072), {Value(124.0), Value(42.0), Value(386.0), TX(9), TX(2562), listed({Value(220.0), Value(110.0), Value(326.0), Value(106.0), Value(9.0), Value((-1.4)), Value(1.4)}), Value(274.0), listed({Value(120.0), Value(196.0), Value(74.0), Value(84.0), Value(6.0)}), TX(2532), listed({Value(42.0), Value(106.0), TX(2532)}), ({ const Value t194872[] = {Value(70.0), Value(116.0), Value(66.0), Value(90.0), Value(3.0)}; call(G.pair2_3713, undefined, t194872, uint32_t(5)); }), Value(1.0)}));
for (Walk t194873(listed({Value(30.0), Value(60.0), Value(90.0)})); t194873.next();) { Value x_86077 = t194873.now();
(void)({ const Value t194874 = P14_86076; ({ const Value t194875[] = {({ const Value t194876[] = {Value((num(x_86077) - 5.0)), Value(374.0), add(x_86077, Value(5.0)), Value(378.0), Value(1.4)}; call(G.bx_3628, undefined, t194876, uint32_t(5)); }), TX(1426)}; invoke(t194874, NM(96), SITE(128428), t194875, uint32_t(2)); }); });
}
return undefined;
}
// back 117264
Value w14577(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86105 = c[0]; 
(void)({ const Value t195035 = P14_86105; ({ const Value t195036[] = {({ const Value t195037[] = {Value((-114.0)), Value(92.0), Value(114.0), Value(97.0)}; call(G.bx_3628, undefined, t195037, uint32_t(4)); }), TX(1424), Value(0.25)}; invoke(t195035, NM(181), SITE(128476), t195036, uint32_t(3)); }); });
Value b_86106 = ({ const Value t195038[] = {Value((-104.0)), Value(66.0), Value(104.0), Value(84.0), Value(1.0)}; call(G.bx_3628, undefined, t195038, uint32_t(5)); });
(void)({ const Value t195039 = P14_86105; ({ const Value t195040[] = {b_86106, listed({Value(214.0), Value(210.0), Value(196.0)})}; invoke(t195039, NM(181), SITE(128477), t195040, uint32_t(2)); }); });
(void)({ const Value t195041 = P14_86105; ({ const Value t195042[] = {b_86106, Value(0.6), TX(1424), Value(0.7)}; invoke(t195041, NM(183), SITE(128478), t195042, uint32_t(4)); }); });
{ double i_86107 = 0.0;
for (; (i_86107 < 3.0); (i_86107 = (i_86107 + 1.0))) {
(void)({ const Value t195044 = P14_86105; ({ const Value t195045[] = {({ const Value t195046[] = {listed({Value((44.0 + (i_86107 * 9.0))), Value(67.0)}), listed({Value((49.0 + (i_86107 * 9.0))), Value(67.0)}), listed({Value((54.0 + (i_86107 * 9.0))), Value(83.0)}), listed({Value((49.0 + (i_86107 * 9.0))), Value(83.0)})}; call(G.pp_3627, undefined, t195046, uint32_t(4)); }), TX(45), Value(0.85)}; invoke(t195044, NM(96), SITE(128479), t195045, uint32_t(3)); }); });
} }
(void)({ const Value t195047[] = {P14_86105, listed({listed({Value(76.0), Value(69.0)}), listed({Value(101.0), Value(69.0)}), listed({Value(101.0), Value(81.0)}), listed({Value(76.0), Value(81.0)})}), TX(9029), Value(false), Value(1.4)}; call(G.lam_6673, undefined, t195047, uint32_t(5)); });
(void)({ const Value t195048 = P14_86105; ({ const Value t195049[] = {({ const Value t195050[] = {listed({Value(60.0), Value(58.0), Value(1.0)}), listed({Value(72.0), Value(58.0), Value(1.0)}), listed({Value(66.0), Value(68.0), Value(1.0)})}; call(G.pp_3627, undefined, t195050, uint32_t(3)); }), TX(45)}; invoke(t195048, NM(96), SITE(128480), t195049, uint32_t(2)); }); });
(void)({ const Value t195051[] = {P14_86105, Value(75.0)}; call(G.plate4_6677, undefined, t195051, uint32_t(2)); });
(void)({ const Value t195052 = P14_86105; ({ const Value t195053[] = {({ const Value t195054[] = {Value(60.0), Value(80.0), Value(66.0), Value(90.0)}; call(G.bx_3628, undefined, t195054, uint32_t(4)); }), TX(2510)}; invoke(t195052, NM(96), SITE(128481), t195053, uint32_t(2)); }); });
return undefined;
}
// back 118118
Value w14625(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86275 = c[0]; 
(void)({ const Value t196206[] = {P14_86275, TX(46), ({ const Value t196207[] = {Value(28.0), Value(58.0), Value(45.0), Value(65.0), Value(3.0)}; call(G.bx_3628, undefined, t196207, uint32_t(5)); })}; call(G.strip2_3745, undefined, t196206, uint32_t(3)); });
(void)({ const Value t196208[] = {P14_86275, TX(1857), ({ const Value t196209[] = {Value(20.0), Value(58.0), Value(26.0), Value(65.0), Value(2.6)}; call(G.bx_3628, undefined, t196209, uint32_t(5)); })}; call(G.strip2_3745, undefined, t196208, uint32_t(3)); });
(void)({ const Value t196210 = P14_86275; ({ const Value t196211[] = {({ const Value t196212[] = {Value((-16.0)), Value(50.0), Value(16.0), Value(76.0), Value(3.0)}; call(G.bx_3628, undefined, t196212, uint32_t(5)); }), Value(0.6), TX(2505), Value(0.7)}; invoke(t196210, NM(183), SITE(128886), t196211, uint32_t(4)); }); });
(void)({ const Value t196213 = P14_86275; ({ const Value t196214[] = {({ const Value t196215[] = {Value((-9.0)), Value(60.0), Value(9.0), Value(66.0), Value(1.0)}; call(G.bx_3628, undefined, t196215, uint32_t(5)); }), TX(2562), Value(0.8)}; invoke(t196213, NM(181), SITE(128887), t196214, uint32_t(3)); }); });
return undefined;
}
// first 118856
Value w14695(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86409 = c[0]; 
(void)({ const Value t196968[] = {P14_86409, Value(108.0), Value(108.0)}; call(G.deck3_3712, undefined, t196968, uint32_t(3)); });
(void)({ const Value t196969[] = {P14_86409, Value(132.0), Value(248.0), Value(84.0)}; call(G.regolith_3751, undefined, t196969, uint32_t(4)); });
return undefined;
}
// rear 120148
Value w14751(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86727 = c[0]; 
Value T4_86728 = ({ const Value t199579[] = {({ const Value t199580 = G.S1_3769; ({ const Value t199581[] = {Value(3.0)}; invoke(t199580, NM(211), SITE(129996), t199581, uint32_t(1)); }); }), TX(9723)}; call(G.hull4_3759, undefined, t199579, uint32_t(2)); }); Value Q2_86729 = ({ const Value t199582[] = {Value(68.0), Value(40.6), Value(36.0), Value(81.2), Value(7.0)}; call(G.box5_3761, undefined, t199582, uint32_t(5)); });
(void)({ const Value t199583 = P14_86727; ({ const Value t199584[] = {({ const Value t199585[] = {G.S1_3769, TX(9724)}; call(G.hull4_3759, undefined, t199585, uint32_t(2)); }), TX(1424)}; invoke(t199583, NM(181), SITE(129997), t199584, uint32_t(2)); }); });
(void)({ const Value t199586 = P14_86727; ({ const Value t199587[] = {({ const Value t199588[] = {TX(9725)}; call(G.m_3758, undefined, t199588, uint32_t(1)); }), TX(2510)}; invoke(t199586, NM(181), SITE(129998), t199587, uint32_t(2)); }); });
(void)({ const Value t199589 = P14_86727; ({ const Value t199590[] = {({ const Value t199591[] = {TX(9726)}; call(G.m_3758, undefined, t199591, uint32_t(1)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t199589, NM(181), SITE(129999), t199590, uint32_t(2)); }); });
(void)({ const Value t199592 = P14_86727; ({ const Value t199593[] = {({ const Value t199594[] = {TX(9726)}; call(G.m_3758, undefined, t199594, uint32_t(1)); }), Value(34.0), Value(47.0), listed({listed({Value(0.0), TX(1424), Value(0.8)}), listed({Value(0.7), listed({Value(96.0), Value(102.0), Value(107.0)}), Value(0.3)}), listed({Value(1.0), TX(1424), Value(0.3)})})}; invoke(t199592, NM(236), SITE(130000), t199593, uint32_t(4)); }); });
(void)({ const Value t199595 = P14_86727; ({ const Value t199596[] = {({ const Value t199597[] = {Value(0.0), Value(40.6), Value(12.4)}; call(G.ring3_3760, undefined, t199597, uint32_t(3)); }), listed({Value(34.0), Value(37.0), Value(40.0)})}; invoke(t199595, NM(181), SITE(130001), t199596, uint32_t(2)); }); });
(void)({ const Value t199598 = P14_86727; ({ const Value t199599[] = {({ const Value t199600[] = {Value(0.0), Value(40.6), Value(12.4)}; call(G.ring3_3760, undefined, t199600, uint32_t(3)); }), Value(28.0), Value(53.0), listed({listed({Value(0.0), TX(1424), Value(0.8)}), listed({Value(0.7), listed({Value(104.0), Value(110.0), Value(115.0)}), Value(0.35)}), listed({Value(1.0), TX(1424), Value(0.3)})})}; invoke(t199598, NM(236), SITE(130002), t199599, uint32_t(4)); }); });
(void)({ const Value t199601 = P14_86727; ({ const Value t199602[] = {({ const Value t199603[] = {Value(0.0), Value(40.6), Value(9.6)}; call(G.ring3_3760, undefined, t199603, uint32_t(3)); }), Value(0.4), TX(1424), Value(0.7)}; invoke(t199601, NM(183), SITE(130003), t199602, uint32_t(4)); }); });
{ double i_86733 = 0.0;
for (; (i_86733 < 10.0); (i_86733 = (i_86733 + 1.0))) {
(void)({ const Value t199605 = P14_86727; ({ const Value t199606[] = {({ const Value t199607[] = {Value((std::cos((i_86733 * 0.628)) * 11.0)), Value((40.6 + (std::sin((i_86733 * 0.628)) * 11.0))), Value(0.6)}; call(G.ring3_3760, undefined, t199607, uint32_t(3)); }), listed({Value(96.0), Value(102.0), Value(107.0)}), Value(0.8)}; invoke(t199605, NM(181), SITE(130004), t199606, uint32_t(3)); }); });
} }
(void)({ const Value t199608 = P14_86727; ({ const Value t199609[] = {Q2_86729, TX(2551)}; invoke(t199608, NM(96), SITE(130005), t199609, uint32_t(2)); }); });
(void)({ const Value t199610 = P14_86727; ({ const Value t199611[] = {Q2_86729, Value(0.0), Value(81.0), listed({listed({Value(0.0), TX(1424), Value(0.75)}), listed({Value(0.4), TX(1424), Value(0.1)}), listed({Value(0.8), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.3)}), listed({Value(1.0), listed({Value(96.0), Value(102.0), Value(107.0)}), Value(0.5)})})}; invoke(t199610, NM(1806), SITE(130006), t199611, uint32_t(4)); }); });
(void)({ const Value t199612 = P14_86727; ({ const Value t199613[] = {TX(9727), Value(0.4), TX(1424), Value(0.6)}; invoke(t199612, NM(1805), SITE(130007), t199613, uint32_t(4)); }); });
(void)({ const Value t199614 = P14_86727; ({ const Value t199615[] = {TX(9728), Value(0.4), TX(1424), Value(0.6)}; invoke(t199614, NM(1805), SITE(130008), t199615, uint32_t(4)); }); });
(void)({ const Value t199616 = P14_86727; ({ const Value t199617[] = {({ const Value t199618[] = {TX(9729)}; call(G.s_3757, undefined, t199618, uint32_t(1)); }), listed({Value(16.0), Value(18.0), Value(20.0)})}; invoke(t199616, NM(96), SITE(130009), t199617, uint32_t(2)); }); });
(void)({ const Value t199619 = P14_86727; ({ const Value t199620[] = {TX(9730), Value(2.0), TX(2531), Value(1.0)}; invoke(t199619, NM(1805), SITE(130010), t199620, uint32_t(4)); }); });
(void)({ const Value t199621 = P14_86727; ({ const Value t199622[] = {TX(9731), Value(0.5), TX(1575), Value(0.45)}; invoke(t199621, NM(1805), SITE(130011), t199622, uint32_t(4)); }); });
(void)({ const Value t199623 = P14_86727; ({ const Value t199624[] = {TX(9732), Value(1.6), TX(2531), Value(1.0)}; invoke(t199623, NM(183), SITE(130012), t199624, uint32_t(4)); }); });
(void)({ const Value t199625 = P14_86727; ({ const Value t199626[] = {({ const Value t199627[] = {Value(13.0), Value(8.0), Value(4.4), Value(10.0), Value(1.4)}; call(G.box5_3761, undefined, t199627, uint32_t(5)); }), TX(1424)}; invoke(t199625, NM(96), SITE(130013), t199626, uint32_t(2)); }); });
(void)({ const Value t199628 = P14_86727; ({ const Value t199629[] = {TX(9733), Value(0.3), listed({Value(60.0), Value(65.0), Value(69.0)}), Value(0.8)}; invoke(t199628, NM(1805), SITE(130014), t199629, uint32_t(4)); }); });
(void)({ const Value t199630 = P14_86727; ({ const Value t199631[] = {T4_86728}; invoke(t199630, NM(181), SITE(130015), t199631, uint32_t(1)); }); });
(void)({ const Value t199632[] = {P14_86727, T4_86728, Value(124.0), Value(140.0), Value(48.0), Value(84.0)}; call(G.round10_3762, undefined, t199632, uint32_t(6)); });
(void)({ const Value t199633 = P14_86727; ({ const Value t199634[] = {({ const Value t199635[] = {TX(9734)}; call(G.s_3757, undefined, t199635, uint32_t(1)); }), Value(58.0), Value(108.0), listed({listed({Value(0.0), TX(1416), Value(0.0)}), listed({Value(0.5), TX(1416), Value(0.3)}), listed({Value(1.0), TX(1416), Value(0.04)})})}; invoke(t199633, NM(1806), SITE(130016), t199634, uint32_t(4)); }); });
(void)({ const Value t199636 = P14_86727; ({ const Value t199637[] = {({ const Value t199638[] = {TX(9735)}; call(G.s_3757, undefined, t199638, uint32_t(1)); }), Value(109.0), Value(137.0), listed({listed({Value(0.0), TX(1416), Value(0.3)}), listed({Value(1.0), TX(1355), Value(0.3)})})}; invoke(t199636, NM(1806), SITE(130017), t199637, uint32_t(4)); }); });
Value W8_86730 = ({ const Value t199639[] = {TX(9736)}; call(G.m_3758, undefined, t199639, uint32_t(1)); }); Value V3_86731 = ({ const Value t199640[] = {TX(9737)}; call(G.m_3758, undefined, t199640, uint32_t(1)); });
(void)({ const Value t199641 = P14_86727; ({ const Value t199642[] = {W8_86730, TX(1424)}; invoke(t199641, NM(181), SITE(130018), t199642, uint32_t(2)); }); });
(void)({ const Value t199643 = P14_86727; ({ const Value t199644[] = {V3_86731, Value(122.0), Value(132.0), listed({listed({Value(0.0), TX(1410)}), listed({Value(1.0), listed({Value(66.0), Value(82.0), Value(90.0)})})})}; invoke(t199643, NM(236), SITE(130019), t199644, uint32_t(4)); }); });
(void)({ const Value t199645 = P14_86727; ({ const Value t199646[] = {W8_86730, Value(0.4), TX(2505), Value(0.7)}; invoke(t199645, NM(183), SITE(130020), t199646, uint32_t(4)); }); });
(void)({ const Value t199647 = P14_86727; ({ const Value t199648[] = {({ const Value t199649[] = {TX(9738)}; call(G.s_3757, undefined, t199649, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.4)}; invoke(t199647, NM(183), SITE(130021), t199648, uint32_t(4)); }); });
(void)({ const Value t199650[] = {P14_86727, T4_86728, Value(103.0), Value(109.0), TX(1355), Value(0.3)}; call(G.band3_3763, undefined, t199650, uint32_t(6)); });
(void)({ const Value t199651[] = {P14_86727, T4_86728, Value(109.0), Value(113.0), TX(1416), Value(0.22)}; call(G.band3_3763, undefined, t199651, uint32_t(6)); });
Value L3_86732 = ({ const Value t199652[] = {Value(0.0), Value(80.0), Value(33.0), Value(25.0)}; call(G.ring3_3760, undefined, t199652, uint32_t(4)); });
(void)({ const Value t199653 = P14_86727; ({ const Value t199654[] = {L3_86732, Value(55.0), Value(105.0), listed({listed({Value(0.0), TX(1355), Value(0.16)}), listed({Value(0.35), TX(1416), Value(0.02)}), listed({Value(1.0), TX(1416), Value(0.3)})})}; invoke(t199653, NM(236), SITE(130022), t199654, uint32_t(4)); }); });
(void)({ const Value t199655 = P14_86727; ({ const Value t199656[] = {L3_86732, Value(0.7), TX(1416), Value(0.8)}; invoke(t199655, NM(183), SITE(130023), t199656, uint32_t(4)); }); });
(void)({ const Value t199657 = P14_86727; ({ const Value t199658[] = {({ const Value t199659[] = {Value(0.0), Value(79.4), Value(33.4), Value(25.4)}; call(G.ring3_3760, undefined, t199659, uint32_t(4)); }), Value(0.4), TX(1355), Value(0.45)}; invoke(t199657, NM(183), SITE(130024), t199658, uint32_t(4)); }); });
(void)({ const Value t199660 = P14_86727; ({ const Value t199661[] = {({ const Value t199662[] = {TX(9739)}; call(G.m_3758, undefined, t199662, uint32_t(1)); }), Value(50.0), Value(58.0), listed({listed({Value(0.0), TX(1766), Value(0.5)}), listed({Value(1.0), TX(1416), Value(0.0)})})}; invoke(t199660, NM(236), SITE(130025), t199661, uint32_t(4)); }); });
(void)({ const Value t199663 = P14_86727; ({ const Value t199664[] = {({ const Value t199665[] = {TX(9740)}; call(G.s_3757, undefined, t199665, uint32_t(1)); }), Value(0.5), TX(2505), Value(0.7)}; invoke(t199663, NM(183), SITE(130026), t199664, uint32_t(4)); }); });
if (!truthy(get(get(P14_86727, NM(112), SITE(130027)), NM(978), SITE(130028)))) {
{
Value C5_86734 = ({ const Value t199666[] = {TX(9741)}; call(G.m_3758, undefined, t199666, uint32_t(1)); });
(void)({ const Value t199667 = P14_86727; ({ const Value t199668[] = {C5_86734, listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t199667, NM(181), SITE(130029), t199668, uint32_t(2)); }); });
(void)({ const Value t199669 = P14_86727; ({ const Value t199670[] = {C5_86734, Value(81.0), Value(107.0), listed({listed({Value(0.0), TX(1424), Value(0.7)}), listed({Value(0.6), listed({Value(80.0), Value(85.0), Value(90.0)}), Value(0.05)}), listed({Value(1.0), listed({Value(92.0), Value(98.0), Value(103.0)}), Value(0.55)})})}; invoke(t199669, NM(236), SITE(130030), t199670, uint32_t(4)); }); });
(void)({ const Value t199671 = P14_86727; ({ const Value t199672[] = {C5_86734, Value(0.4), TX(1424), Value(0.8)}; invoke(t199671, NM(183), SITE(130031), t199672, uint32_t(4)); }); });
(void)({ const Value t199673 = P14_86727; ({ const Value t199674[] = {({ const Value t199675[] = {TX(9742)}; call(G.s_3757, undefined, t199675, uint32_t(1)); }), Value(0.4), TX(1424), Value(0.8)}; invoke(t199673, NM(183), SITE(130032), t199674, uint32_t(4)); }); });
(void)({ const Value t199676 = P14_86727; ({ const Value t199677[] = {({ const Value t199678[] = {Value(0.0), Value(93.4), Value(3.2), Value(25.0), Value(0.3)}; call(G.box5_3761, undefined, t199678, uint32_t(5)); }), TX(45)}; invoke(t199676, NM(181), SITE(130033), t199677, uint32_t(2)); }); });
(void)({ const Value t199679 = P14_86727; ({ const Value t199680[] = {({ const Value t199681[] = {Value(0.0), Value(93.4), Value(3.2), Value(25.0), Value(0.3)}; call(G.box5_3761, undefined, t199681, uint32_t(5)); }), Value(81.0), Value(106.0), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(1.0), TX(1424), Value(0.0)})})}; invoke(t199679, NM(236), SITE(130034), t199680, uint32_t(4)); }); });
(void)({ const Value t199682 = P14_86727; ({ const Value t199683[] = {({ const Value t199684[] = {Value(0.0), Value(104.4), Value(1.6)}; call(G.ring3_3760, undefined, t199684, uint32_t(3)); }), Value(0.5), TX(1423), Value(0.9)}; invoke(t199682, NM(183), SITE(130035), t199683, uint32_t(4)); }); });
}
}
(void)({ const Value t199685 = P14_86727; ({ const Value t199686[] = {({ const Value t199687[] = {Value(44.0), Value(58.2), Value(4.0)}; call(G.ring3_3760, undefined, t199687, uint32_t(3)); }), TX(1423)}; invoke(t199685, NM(96), SITE(130036), t199686, uint32_t(2)); }); });
(void)({ const Value t199688 = P14_86727; ({ const Value t199689[] = {({ const Value t199690[] = {Value(44.0), Value(58.2), Value(4.0)}; call(G.ring3_3760, undefined, t199690, uint32_t(3)); }), Value(0.3), TX(1424), Value(0.7)}; invoke(t199688, NM(1805), SITE(130037), t199689, uint32_t(4)); }); });
(void)({ const Value t199691 = P14_86727; ({ const Value t199692[] = {TX(46), ({ const Value t199693[] = {Value(44.0), Value(58.2), Value(3.2)}; call(G.ring3_3760, undefined, t199693, uint32_t(3)); })}; invoke(t199691, NM(257), SITE(130038), t199692, uint32_t(2)); }); });
(void)({ const Value t199694 = P14_86727; ({ const Value t199695[] = {({ const Value t199696[] = {Value(44.0), Value(58.2), Value(1.6)}; call(G.ring3_3760, undefined, t199696, uint32_t(3)); }), Value(0.3), TX(8814), Value(0.9)}; invoke(t199694, NM(1805), SITE(130039), t199695, uint32_t(4)); }); });
return undefined;
}
// front 120902
Value w14771(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86920 = c[0]; 
Value B12_86921 = ({ const Value t201070[] = {G.S42_3774, TX(9978)}; call(G.hull4_3759, undefined, t201070, uint32_t(2)); });
(void)({ const Value t201071 = P14_86920; ({ const Value t201072[] = {Value(82.6), Value(36.2), Value(27.5)}; invoke(t201071, NM(539), SITE(130531), t201072, uint32_t(3)); }); });
(void)({ const Value t201073 = P14_86920; ({ const Value t201074[] = {({ const Value t201075[] = {TX(9979)}; call(G.m_3758, undefined, t201075, uint32_t(1)); }), TX(1424)}; invoke(t201073, NM(181), SITE(130532), t201074, uint32_t(2)); }); });
(void)({ const Value t201076 = P14_86920; ({ const Value t201077[] = {B12_86921}; invoke(t201076, NM(181), SITE(130533), t201077, uint32_t(1)); }); });
(void)({ const Value t201078[] = {P14_86920, B12_86921, Value(197.0), Value(127.6), Value(18.0), Value(60.0)}; call(G.round10_3762, undefined, t201078, uint32_t(6)); });
(void)({ const Value t201079 = P14_86920; ({ const Value t201080[] = {({ const Value t201081[] = {TX(9980)}; call(G.s_3757, undefined, t201081, uint32_t(1)); }), Value(0.35), TX(2505), Value(0.4)}; invoke(t201079, NM(1805), SITE(130534), t201080, uint32_t(4)); }); });
(void)({ const Value t201082 = P14_86920; ({ const Value t201083[] = {({ const Value t201084[] = {TX(9981)}; call(G.m_3758, undefined, t201084, uint32_t(1)); }), TX(1424)}; invoke(t201082, NM(181), SITE(130535), t201083, uint32_t(2)); }); });
(void)({ const Value t201085 = P14_86920; ({ const Value t201086[] = {({ const Value t201087[] = {TX(9982)}; call(G.m_3758, undefined, t201087, uint32_t(1)); }), Value(93.0), Value(123.0), listed({listed({Value(0.0), TX(1410)}), listed({Value(1.0), listed({Value(66.0), Value(82.0), Value(92.0)})})})}; invoke(t201085, NM(236), SITE(130536), t201086, uint32_t(4)); }); });
(void)({ const Value t201088 = P14_86920; ({ const Value t201089[] = {({ const Value t201090[] = {TX(9983)}; call(G.s_3757, undefined, t201090, uint32_t(1)); }), TX(1424), Value(0.65)}; invoke(t201088, NM(181), SITE(130537), t201089, uint32_t(3)); }); });
(void)({ const Value t201091 = P14_86920; ({ const Value t201092[] = {({ const Value t201093[] = {TX(9984)}; call(G.s_3757, undefined, t201093, uint32_t(1)); }), Value(0.7), TX(1424), Value(1.0)}; invoke(t201091, NM(183), SITE(130538), t201092, uint32_t(4)); }); });
(void)({ const Value t201094 = P14_86920; ({ const Value t201095[] = {({ const Value t201096[] = {TX(9985)}; call(G.s_3757, undefined, t201096, uint32_t(1)); }), Value(0.8), TX(1424), Value(1.0)}; invoke(t201094, NM(183), SITE(130539), t201095, uint32_t(4)); }); });
(void)({ const Value t201097 = P14_86920; ({ const Value t201098[] = {({ const Value t201099[] = {TX(9986)}; call(G.s_3757, undefined, t201099, uint32_t(1)); }), Value(0.35), TX(2505), Value(0.5)}; invoke(t201097, NM(1805), SITE(130540), t201098, uint32_t(4)); }); });
Value R3_86922 = ({ const Value t201100[] = {TX(9987)}; call(G.s_3757, undefined, t201100, uint32_t(1)); });
(void)({ const Value t201101 = P14_86920; ({ const Value t201102[] = {({ const Value t201103[] = {TX(9988)}; call(G.s_3757, undefined, t201103, uint32_t(1)); }), Value(1.4), TX(1416), Value(1.0)}; invoke(t201101, NM(1805), SITE(130541), t201102, uint32_t(4)); }); });
(void)({ const Value t201104 = P14_86920; ({ const Value t201105[] = {R3_86922}; invoke(t201104, NM(96), SITE(130542), t201105, uint32_t(1)); }); });
(void)({ const Value t201106 = P14_86920; ({ const Value t201107[] = {R3_86922, Value(94.0), Value(104.4), listed({listed({Value(0.0), TX(1766), Value(0.55)}), listed({Value(1.0), TX(1355), Value(0.3)})})}; invoke(t201106, NM(1806), SITE(130543), t201107, uint32_t(4)); }); });
(void)({ const Value t201108 = P14_86920; ({ const Value t201109[] = {R3_86922, Value(0.35), TX(2505), Value(0.6)}; invoke(t201108, NM(1805), SITE(130544), t201109, uint32_t(4)); }); });
Value K_86923 = ({ const Value t201110[] = {TX(9989)}; call(G.m_3758, undefined, t201110, uint32_t(1)); });
(void)({ const Value t201111 = P14_86920; ({ const Value t201112[] = {K_86923, Value(60.0), Value(91.0), listed({listed({Value(0.0), TX(1416), Value(0.1)}), listed({Value(0.35), TX(1355), Value(0.06)}), listed({Value(1.0), TX(1355), Value(0.36)})})}; invoke(t201111, NM(236), SITE(130545), t201112, uint32_t(4)); }); });
(void)({ const Value t201113 = P14_86920; ({ const Value t201114[] = {({ const Value t201115[] = {TX(9990)}; call(G.s_3757, undefined, t201115, uint32_t(1)); }), Value(80.0), Value(91.0), listed({listed({Value(0.0), TX(1416), Value(0.04)}), listed({Value(0.6), TX(1416), Value(0.34)}), listed({Value(1.0), TX(1416), Value(0.1)})})}; invoke(t201113, NM(1806), SITE(130546), t201114, uint32_t(4)); }); });
(void)({ const Value t201116 = P14_86920; ({ const Value t201117[] = {({ const Value t201118[] = {TX(9991)}; call(G.s_3757, undefined, t201118, uint32_t(1)); }), Value(0.3), TX(2505), Value(0.4)}; invoke(t201116, NM(1805), SITE(130547), t201117, uint32_t(4)); }); });
(void)({ const Value t201119 = P14_86920; ({ const Value t201120[] = {({ const Value t201121[] = {TX(9992)}; call(G.s_3757, undefined, t201121, uint32_t(1)); }), Value(0.45), TX(2505), Value(0.8)}; invoke(t201119, NM(183), SITE(130548), t201120, uint32_t(4)); }); });
(void)({ const Value t201122 = P14_86920; ({ const Value t201123[] = {TX(9993), Value(0.45), TX(2505), Value(0.75)}; invoke(t201122, NM(1805), SITE(130549), t201123, uint32_t(4)); }); });
(void)({ const Value t201124 = P14_86920; ({ const Value t201125[] = {({ const Value t201126[] = {TX(9994)}; call(G.s_3757, undefined, t201126, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.7)}; invoke(t201124, NM(1805), SITE(130550), t201125, uint32_t(4)); }); });
(void)({ const Value t201127 = P14_86920; ({ const Value t201128[] = {({ const Value t201129[] = {TX(9995)}; call(G.s_3757, undefined, t201129, uint32_t(1)); }), Value(70.0), Value(86.0), listed({listed({Value(0.0), TX(1355), Value(0.02)}), listed({Value(1.0), TX(1355), Value(0.42)})})}; invoke(t201127, NM(1806), SITE(130551), t201128, uint32_t(4)); }); });
(void)({ const Value t201130 = P14_86920; ({ const Value t201131[] = {({ const Value t201132[] = {TX(9996)}; call(G.m_3758, undefined, t201132, uint32_t(1)); }), Value(48.0), Value(61.0), listed({listed({Value(0.0), TX(1416), Value(0.3)}), listed({Value(1.0), TX(1416), Value(0.02)})})}; invoke(t201130, NM(236), SITE(130552), t201131, uint32_t(4)); }); });
Value A3_86924 = ({ const Value t201133[] = {TX(9997)}; call(G.s_3757, undefined, t201133, uint32_t(1)); });
(void)({ const Value t201134 = P14_86920; ({ const Value t201135[] = {A3_86924, TX(1424)}; invoke(t201134, NM(96), SITE(130553), t201135, uint32_t(2)); }); });
(void)({ const Value t201136 = P14_86920; ({ const Value t201137[] = {A3_86924, Value(64.0), Value(76.0), listed({listed({Value(0.0), listed({Value(58.0), Value(64.0), Value(68.0)}), Value(0.7)}), listed({Value(0.5), TX(1424), Value(0.2)}), listed({Value(1.0), TX(1424), Value(0.0)})})}; invoke(t201136, NM(1806), SITE(130554), t201137, uint32_t(4)); }); });
(void)({ const Value t201138 = P14_86920; ({ const Value t201139[] = {A3_86924, Value(0.4), TX(2505), Value(0.7)}; invoke(t201138, NM(1805), SITE(130555), t201139, uint32_t(4)); }); });
Value L3_86925 = ({ const Value t201140[] = {TX(9998)}; call(G.s_3757, undefined, t201140, uint32_t(1)); });
(void)({ const Value t201141 = P14_86920; ({ const Value t201142[] = {L3_86925, listed({Value(44.0), Value(51.0), Value(57.0)})}; invoke(t201141, NM(96), SITE(130556), t201142, uint32_t(2)); }); });
(void)({ const Value t201143 = P14_86920; ({ const Value t201144[] = {L3_86925, Value(52.0), Value(78.0), listed({listed({Value(0.0), listed({Value(150.0), Value(160.0), Value(167.0)}), Value(0.55)}), listed({Value(0.4), listed({Value(90.0), Value(100.0), Value(107.0)}), Value(0.25)}), listed({Value(0.7), TX(1424), Value(0.1)}), listed({Value(1.0), listed({Value(140.0), Value(150.0), Value(158.0)}), Value(0.4)})})}; invoke(t201143, NM(1806), SITE(130557), t201144, uint32_t(4)); }); });
(void)({ const Value t201145 = P14_86920; ({ const Value t201146[] = {({ const Value t201147[] = {Value(75.6), Value(66.6), Value(5.2)}; call(G.ring3_3760, undefined, t201147, uint32_t(3)); }), listed({Value(28.0), Value(32.0), Value(36.0)})}; invoke(t201145, NM(96), SITE(130558), t201146, uint32_t(2)); }); });
(void)({ const Value t201148 = P14_86920; ({ const Value t201149[] = {TX(180), ({ const Value t201150[] = {Value(75.6), Value(66.6), Value(4.4)}; call(G.ring3_3760, undefined, t201150, uint32_t(3)); }), listed({Value(176.0), Value(186.0), Value(192.0)})}; invoke(t201148, NM(257), SITE(130559), t201149, uint32_t(3)); }); });
(void)({ const Value t201151 = P14_86920; ({ const Value t201152[] = {({ const Value t201153[] = {Value(75.6), Value(66.6), Value(2.6)}; call(G.ring3_3760, undefined, t201153, uint32_t(3)); }), Value(0.4), listed({Value(98.0), Value(108.0), Value(115.0)}), Value(0.8)}; invoke(t201151, NM(1805), SITE(130560), t201152, uint32_t(4)); }); });
{ double q2_86931 = 0.0;
for (; (q2_86931 < 3.0); (q2_86931 = (q2_86931 + 1.0))) {
(void)({ const Value t201155 = P14_86920; ({ const Value t201156[] = {({ const Value t201157[] = {Value((80.6 + (q2_86931 * 0.5))), Value((75.4 - (q2_86931 * 1.9))), Value(4.2), Value(1.0), Value(0.4)}; call(G.box5_3761, undefined, t201157, uint32_t(5)); }), listed({Value(206.0), Value(214.0), Value(219.0)})}; invoke(t201155, NM(96), SITE(130561), t201156, uint32_t(2)); }); });
} }
(void)({ const Value t201158 = P14_86920; ({ const Value t201159[] = {TX(1857), ({ const Value t201160[] = {TX(9999)}; call(G.s_3757, undefined, t201160, uint32_t(1)); }), listed({Value(168.0), Value(160.0), Value(148.0)})}; invoke(t201158, NM(257), SITE(130562), t201159, uint32_t(3)); }); });
(void)({ const Value t201161 = P14_86920; ({ const Value t201162[] = {TX(8816), ({ const Value t201163[] = {TX(10000)}; call(G.s_3757, undefined, t201163, uint32_t(1)); }), listed({Value(150.0), Value(160.0), Value(167.0)})}; invoke(t201161, NM(257), SITE(130563), t201162, uint32_t(3)); }); });
(void)({ const Value t201164 = P14_86920; ({ const Value t201165[] = {L3_86925, Value(0.5), TX(2505), Value(0.9)}; invoke(t201164, NM(1805), SITE(130564), t201165, uint32_t(4)); }); });
Value M7_86926 = ({ const Value t201166[] = {TX(10001)}; call(G.m_3758, undefined, t201166, uint32_t(1)); });
(void)({ const Value t201167 = P14_86920; ({ const Value t201168[] = {M7_86926, TX(1424)}; invoke(t201167, NM(181), SITE(130565), t201168, uint32_t(2)); }); });
(void)({ const Value t201169 = P14_86920; ({ const Value t201170[] = {M7_86926, Value(0.5), TX(2505), Value(0.8)}; invoke(t201169, NM(183), SITE(130566), t201170, uint32_t(4)); }); });
Value N8_86927 = ({ const Value t201171[] = {TX(10002)}; call(G.m_3758, undefined, t201171, uint32_t(1)); });
(void)({ const Value t201172 = P14_86920; ({ const Value t201173[] = {N8_86927, listed({Value(16.0), Value(18.0), Value(20.0)})}; invoke(t201172, NM(181), SITE(130567), t201173, uint32_t(2)); }); });
{ double y_86932 = 26.2; double q2_86933 = 0.0;
for (; (y_86932 < 47.4); (void)(y_86932 = (y_86932 + 1.2)), (q2_86933 = (q2_86933 + 1.0))) {
{ double x_86934 = (Jmod(q2_86933, 2.0) * 1.1);
for (; (x_86934 < 60.0); (void)(x_86934 = (x_86934 + 2.2))) {
if ((x_86934 < 0.1)) {
(void)({ const Value t201176 = P14_86920; ({ const Value t201177[] = {glue({TX(10003), Value(y_86932), TX(2530), Value((y_86932 + 0.5)), TX(10004), Value(y_86932), TX(2530), Value((y_86932 - 0.5)), TX(2503)}), listed({Value(52.0), Value(57.0), Value(61.0)}), Value(0.9)}; invoke(t201176, NM(181), SITE(130568), t201177, uint32_t(3)); }); });
} else {
if (({ double t201178 = x_86934; (t201178 < ((y_86932 < 32.0) ? (42.0 + ((y_86932 - 25.4) * 1.6)) : (52.6 + ((y_86932 - 32.0) * 0.52)))); })) {
(void)({ const Value t201179 = P14_86920; ({ const Value t201180[] = {glue({TX(1643), Value((x_86934 - 0.9)), TX(1), Value(y_86932), TX(2502), Value(x_86934), TX(1), Value((y_86932 + 0.5)), TX(2502), Value((x_86934 + 0.9)), TX(1), Value(y_86932), TX(2502), Value(x_86934), TX(1), Value((y_86932 - 0.5)), TX(2503)}), listed({Value(52.0), Value(57.0), Value(61.0)}), Value(0.9)}; invoke(t201179, NM(96), SITE(130569), t201180, uint32_t(3)); }); });
}
}
} }
} }
(void)({ const Value t201181 = P14_86920; ({ const Value t201182[] = {({ const Value t201183[] = {TX(10005)}; call(G.s_3757, undefined, t201183, uint32_t(1)); }), Value(0.6), listed({Value(80.0), Value(86.0), Value(90.0)}), Value(0.8)}; invoke(t201181, NM(183), SITE(130570), t201182, uint32_t(4)); }); });
Value T4_86928 = ({ const Value t201184[] = {TX(10006)}; call(G.s_3757, undefined, t201184, uint32_t(1)); });
(void)({ const Value t201185 = P14_86920; ({ const Value t201186[] = {T4_86928, listed({Value(30.0), Value(33.0), Value(35.0)})}; invoke(t201185, NM(96), SITE(130571), t201186, uint32_t(2)); }); });
(void)({ const Value t201187 = P14_86920; ({ const Value t201188[] = {T4_86928, Value(20.0), Value(48.0), listed({listed({Value(0.0), TX(1424), Value(0.6)}), listed({Value(0.6), listed({Value(90.0), Value(96.0), Value(100.0)}), Value(0.12)}), listed({Value(1.0), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.4)})})}; invoke(t201187, NM(1806), SITE(130572), t201188, uint32_t(4)); }); });
(void)({ const Value t201189 = P14_86920; ({ const Value t201190[] = {({ const Value t201191[] = {TX(10007)}; call(G.s_3757, undefined, t201191, uint32_t(1)); }), Value(0.3), listed({Value(96.0), Value(102.0), Value(106.0)}), Value(0.6)}; invoke(t201189, NM(1805), SITE(130573), t201190, uint32_t(4)); }); });
{ double y_86935 = 27.0; double q2_86936 = 0.0;
for (; (y_86935 < 46.6); (void)(y_86935 = (y_86935 + 1.2)), (q2_86936 = (q2_86936 + 1.0))) {
{ double x_86937 = (58.0 + (Jmod(q2_86936, 2.0) * 1.1));
for (; (x_86937 < 74.0); (void)(x_86937 = (x_86937 + 2.2))) {
if ((({ double t201194 = x_86937; (t201194 > (57.6 + ((y_86935 - 27.0) * 0.42))); }) && ({ double t201195 = x_86937; (t201195 < (66.6 + ((y_86935 - 26.0) * 0.44))); }))) {
(void)({ const Value t201196 = P14_86920; ({ const Value t201197[] = {glue({TX(1643), Value((x_86937 - 0.9)), TX(1), Value(y_86935), TX(2502), Value(x_86937), TX(1), Value((y_86935 + 0.5)), TX(2502), Value((x_86937 + 0.9)), TX(1), Value(y_86935), TX(2502), Value(x_86937), TX(1), Value((y_86935 - 0.5)), TX(2503)}), listed({Value(52.0), Value(57.0), Value(61.0)}), Value(0.9)}; invoke(t201196, NM(96), SITE(130574), t201197, uint32_t(3)); }); });
}
} }
} }
(void)({ const Value t201198 = P14_86920; ({ const Value t201199[] = {({ const Value t201200[] = {TX(10008)}; call(G.s_3757, undefined, t201200, uint32_t(1)); }), listed({Value(58.0), Value(63.0), Value(67.0)})}; invoke(t201198, NM(96), SITE(130575), t201199, uint32_t(2)); }); });
(void)({ const Value t201201[] = {P14_86920, ({ const Value t201202[] = {TX(10009)}; call(G.m_3758, undefined, t201202, uint32_t(1)); }), Value(46.0), Value(53.0), TX(1355), Value(0.3)}; call(G.band3_3763, undefined, t201201, uint32_t(6)); });
(void)({ const Value t201203 = P14_86920; ({ const Value t201204[] = {({ const Value t201205[] = {TX(10010)}; call(G.s_3757, undefined, t201205, uint32_t(1)); }), Value(0.3), TX(2505), Value(0.45)}; invoke(t201203, NM(183), SITE(130576), t201204, uint32_t(4)); }); });
(void)({ const Value t201206 = P14_86920; ({ const Value t201207[] = {({ const Value t201208[] = {TX(10011)}; call(G.s_3757, undefined, t201208, uint32_t(1)); }), Value(24.0), Value(46.0), listed({listed({Value(0.0), TX(1416), Value(0.5)}), listed({Value(0.7), TX(1416), Value(0.06)}), listed({Value(1.0), TX(1416), Value(0.0)})})}; invoke(t201206, NM(1806), SITE(130577), t201207, uint32_t(4)); }); });
Value Y_86929 = ({ const Value t201209[] = {TX(10012)}; call(G.m_3758, undefined, t201209, uint32_t(1)); });
(void)({ const Value t201210 = P14_86920; ({ const Value t201211[] = {Y_86929}; invoke(t201210, NM(181), SITE(130578), t201211, uint32_t(1)); }); });
(void)({ const Value t201212 = P14_86920; ({ const Value t201213[] = {Y_86929, Value(13.6), Value(26.0), listed({listed({Value(0.0), TX(1766), Value(0.75)}), listed({Value(0.2), TX(1416), Value(0.3)}), listed({Value(0.36), TX(1355), Value(0.22)}), listed({Value(1.0), TX(1416), Value(0.3)})})}; invoke(t201212, NM(236), SITE(130579), t201213, uint32_t(4)); }); });
(void)({ const Value t201214 = P14_86920; ({ const Value t201215[] = {({ const Value t201216[] = {TX(10013)}; call(G.s_3757, undefined, t201216, uint32_t(1)); }), Value(0.3), TX(2505), Value(0.6)}; invoke(t201214, NM(183), SITE(130580), t201215, uint32_t(4)); }); });
Value W8_86930 = ({ const Value t201217[] = {TX(10014)}; call(G.s_3757, undefined, t201217, uint32_t(1)); });
(void)({ const Value t201218 = P14_86920; ({ const Value t201219[] = {W8_86930, listed({Value(36.0), Value(39.0), Value(42.0)})}; invoke(t201218, NM(96), SITE(130581), t201219, uint32_t(2)); }); });
(void)({ const Value t201220 = P14_86920; ({ const Value t201221[] = {W8_86930, Value(14.0), Value(28.0), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(1.0), listed({Value(110.0), Value(116.0), Value(120.0)}), Value(0.5)})})}; invoke(t201220, NM(1806), SITE(130582), t201221, uint32_t(4)); }); });
(void)({ const Value t201222 = P14_86920; ({ const Value t201223[] = {({ const Value t201224[] = {TX(10015)}; call(G.s_3757, undefined, t201224, uint32_t(1)); }), Value(0.35), listed({Value(118.0), Value(124.0), Value(128.0)}), Value(0.7)}; invoke(t201222, NM(1805), SITE(130583), t201223, uint32_t(4)); }); });
return undefined;
}
// draw 122177
Value w14843(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87310 = c[0]; 
Value c2_87311 = listed({Value(70.0), Value(75.0), Value(80.0)}); Value e_87312 = listed({Value(52.0), Value(56.0), Value(60.0)});
(void)({ const Value t203741[] = {P14_87310, Value(4.0)}; call(G.stalks_3796, undefined, t203741, uint32_t(2)); });
for (Walk t203742(listed({Value((-1.0)), Value(1.0)})); t203742.next();) { Value k_87315 = t203742.now();
{
(void)({ const Value t203743[] = {P14_87310, listed({listed({Value((num(k_87315) * 5.0)), Value((-1.2))}), listed({Value((num(k_87315) * 15.6)), Value((-7.4))})}), Value(9.6), Value(7.4), c2_87311}; call(G.spoke2_3794, undefined, t203743, uint32_t(5)); });
(void)({ const Value t203744[] = {P14_87310, listed({listed({Value((num(k_87315) * 9.4)), Value((-3.6))}), listed({Value((num(k_87315) * 14.6)), Value((-6.8))})}), Value(7.0), Value(6.0), e_87312}; call(G.spoke2_3794, undefined, t203744, uint32_t(5)); });
}
}
(void)({ const Value t203745[] = {P14_87310, listed({listed({Value(0.0), Value((-5.0))}), listed({Value(0.0), Value((-17.0))})}), Value(9.6), Value(7.4), c2_87311}; call(G.spoke2_3794, undefined, t203745, uint32_t(5)); });
(void)({ const Value t203746[] = {P14_87310, listed({listed({Value(0.0), Value((-9.8))}), listed({Value(0.0), Value((-15.6))})}), Value(7.4), Value(6.4), e_87312}; call(G.spoke2_3794, undefined, t203746, uint32_t(5)); });
(void)({ const Value t203747[] = {P14_87310, Value(18.6), Value(3.2), c2_87311}; call(G.rim2_3793, undefined, t203747, uint32_t(4)); });
Value h4_87313 = ({ const Value t203748[] = {TX(10474)}; call(G.shut_3784, undefined, t203748, uint32_t(1)); });
(void)({ const Value t203749 = P14_87310; ({ const Value t203750[] = {h4_87313, Value((-9.0)), Value(6.0), listed({listed({Value(0.0), listed({Value(56.0), Value(60.0), Value(64.0)})}), listed({Value(1.0), listed({Value(92.0), Value(98.0), Value(103.0)})})})}; invoke(t203749, NM(236), SITE(131420), t203750, uint32_t(4)); }); });
(void)({ const Value t203751 = P14_87310; ({ const Value t203752[] = {h4_87313, Value(0.4), TX(1424), Value(0.7)}; invoke(t203751, NM(183), SITE(131421), t203752, uint32_t(4)); }); });
Value q2_87314 = ({ const Value t203753[] = {Value((-5.2)), Value((-3.4)), Value(10.4), Value(5.2), Value(1.2)}; call(G.box6_3787, undefined, t203753, uint32_t(5)); });
(void)({ const Value t203754 = P14_87310; ({ const Value t203755[] = {q2_87314, listed({Value(48.0), Value(52.0), Value(55.0)})}; invoke(t203754, NM(181), SITE(131422), t203755, uint32_t(2)); }); });
(void)({ const Value t203756 = P14_87310; ({ const Value t203757[] = {q2_87314, Value(0.4), listed({Value(168.0), Value(40.0), Value(34.0)}), Value(0.8)}; invoke(t203756, NM(183), SITE(131423), t203757, uint32_t(4)); }); });
return undefined;
}
// mirror7 123535
Value w14901(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87594 = c[0]; Value x_87595 = c[1]; Value y_87596 = c[2]; Value t206386 = c[3]; if (t206386.undef()) t206386 = Value(34.0); Value w_87597 = t206386; Value t206387 = c[4]; if (t206387.undef()) t206387 = Value(9.0); Value h4_87598 = t206387; 
(void)(y_87596 = add(y_87596, Value(7.0)));
(void)({ const Value t206388 = P14_87594; ({ const Value t206389[] = {({ const Value t206390[] = {x_87595, add(({ Value t206391 = y_87596; add(t206391, Value((num(h4_87598) / 2.0))); }), Value(12.0)), Value(4.0), Value(24.0)}; call(G.box7_3836, undefined, t206390, uint32_t(4)); }), TX(1424)}; invoke(t206388, NM(181), SITE(132298), t206389, uint32_t(2)); }); });
(void)({ const Value t206392 = P14_87594; ({ const Value t206393[] = {({ const Value t206394[] = {x_87595, y_87596, w_87597, h4_87598, Value(3.0)}; call(G.box7_3836, undefined, t206394, uint32_t(5)); }), TX(1424)}; invoke(t206392, NM(181), SITE(132299), t206393, uint32_t(2)); }); });
(void)({ const Value t206395 = P14_87594; ({ const Value t206396[] = {({ const Value t206397[] = {x_87595, y_87596, Value((num(w_87597) - 2.4)), Value((num(h4_87598) - 2.4)), Value(2.0)}; call(G.box7_3836, undefined, t206397, uint32_t(5)); }), Value(({ Value t206398 = y_87596; (num(t206398) - (num(h4_87598) / 2.0)); })), ({ Value t206399 = y_87596; add(t206399, Value((num(h4_87598) / 2.0))); }), listed({listed({Value(0.0), listed({Value(58.0), Value(66.0), Value(70.0)})}), listed({Value(1.0), listed({Value(104.0), Value(120.0), Value(128.0)})})})}; invoke(t206395, NM(236), SITE(132300), t206396, uint32_t(4)); }); });
return undefined;
}
// front 124121
Value w14922(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87711 = c[0]; 
Value D9_87712 = ({ const Value t207300[] = {G.F21_3850}; call(G.sym_3833, undefined, t207300, uint32_t(1)); });
(void)({ const Value t207301 = P14_87711; ({ const Value t207302[] = {Value(76.6), Value(31.75), Value(22.5)}; invoke(t207301, NM(539), SITE(132670), t207302, uint32_t(3)); }); });
(void)({ const Value t207303 = P14_87711; ({ const Value t207304[] = {D9_87712}; invoke(t207303, NM(181), SITE(132671), t207304, uint32_t(1)); }); });
(void)({ const Value t207305[] = {P14_87711, D9_87712, Value(89.6), Value(19.0), Value(144.2)}; call(G.round11_3837, undefined, t207305, uint32_t(5)); });
Value W8_87713 = TX(11160);
(void)({ const Value t207306[] = {P14_87711, W8_87713, TX(11161), Value(95.0), Value(136.0), listed({listed({Value(36.0), Value(115.0), Value(23.0), Value(15.0)})})}; call(G.pane6_3840, undefined, t207306, uint32_t(6)); });
(void)({ const Value t207307 = P14_87711; ({ const Value t207308[] = {({ const Value t207309[] = {Value(0.0), Value(130.0), Value(22.0), Value(6.0), Value(1.6)}; call(G.box7_3836, undefined, t207309, uint32_t(5)); }), TX(1424), Value(0.8)}; invoke(t207307, NM(181), SITE(132672), t207308, uint32_t(3)); }); });
(void)({ const Value t207310 = P14_87711; ({ const Value t207311[] = {TX(11162), Value(0.9), TX(1424), Value(1.0)}; invoke(t207310, NM(183), SITE(132673), t207311, uint32_t(4)); }); });
(void)({ const Value t207312 = P14_87711; ({ const Value t207313[] = {TX(11163), Value(0.9), TX(1424), Value(1.0)}; invoke(t207312, NM(183), SITE(132674), t207313, uint32_t(4)); }); });
Value N8_87714 = TX(11164);
(void)({ const Value t207314 = P14_87711; ({ const Value t207315[] = {N8_87714, Value(70.0), Value(97.0), listed({listed({Value(0.0), TX(1355), Value(0.7)}), listed({Value(0.4), TX(1355), Value(0.3)}), listed({Value(1.0), TX(1416), Value(0.16)})})}; invoke(t207314, NM(236), SITE(132675), t207315, uint32_t(4)); }); });
(void)({ const Value t207316 = P14_87711; ({ const Value t207317[] = {TX(11165), Value(0.5), TX(2505), Value(0.85)}; invoke(t207316, NM(1805), SITE(132676), t207317, uint32_t(4)); }); });
(void)({ const Value t207318 = P14_87711; ({ const Value t207319[] = {TX(11166), Value(1.6), TX(1416), Value(0.28)}; invoke(t207318, NM(1805), SITE(132677), t207319, uint32_t(4)); }); });
Value G16_87715 = TX(11167);
(void)({ const Value t207320 = P14_87711; ({ const Value t207321[] = {G16_87715, TX(1424)}; invoke(t207320, NM(181), SITE(132678), t207321, uint32_t(2)); }); });
{ double x_87719 = (-36.0);
for (; (x_87719 <= 36.0); (void)(x_87719 = (x_87719 + 4.0))) {
(void)({ const Value t207323 = P14_87711; ({ const Value t207324[] = {glue({TX(1643), Value((x_87719 - 2.0)), TX(11168), Value((x_87719 - 2.0)), TX(11169)}), Value(0.35), TX(2532), Value(0.5)}; invoke(t207323, NM(183), SITE(132679), t207324, uint32_t(4)); }); });
} }
(void)({ const Value t207325 = P14_87711; ({ const Value t207326[] = {TX(11170), Value(0.9), listed({Value(186.0), Value(24.0), Value(28.0)}), Value(1.0)}; invoke(t207325, NM(183), SITE(132680), t207326, uint32_t(4)); }); });
(void)({ const Value t207327 = P14_87711; ({ const Value t207328[] = {G16_87715, Value(0.5), TX(2505), Value(0.8)}; invoke(t207327, NM(183), SITE(132681), t207328, uint32_t(4)); }); });
(void)({ const Value t207329 = P14_87711; ({ const Value t207330[] = {({ const Value t207331[] = {Value(0.0), Value(65.2), Value(6.6)}; call(G.ell_3835, undefined, t207331, uint32_t(3)); }), TX(1424)}; invoke(t207329, NM(181), SITE(132682), t207330, uint32_t(2)); }); });
(void)({ const Value t207332 = P14_87711; ({ const Value t207333[] = {({ const Value t207334[] = {Value(0.0), Value(65.2), Value(5.9)}; call(G.ell_3835, undefined, t207334, uint32_t(3)); }), TX(2532), Value(0.9)}; invoke(t207332, NM(181), SITE(132683), t207333, uint32_t(3)); }); });
(void)({ const Value t207335 = P14_87711; ({ const Value t207336[] = {({ const Value t207337[] = {Value(0.0), Value(65.2), Value(4.9)}; call(G.ell_3835, undefined, t207337, uint32_t(3)); }), TX(1424), Value(0.7)}; invoke(t207335, NM(181), SITE(132684), t207336, uint32_t(3)); }); });
(void)({ const Value t207338 = P14_87711; ({ const Value t207339[] = {({ const Value t207340[] = {Value(0.0), Value(65.2), Value(5.8)}; call(G.ell_3835, undefined, t207340, uint32_t(3)); }), Value(0.7), TX(2549), Value(0.9)}; invoke(t207338, NM(183), SITE(132685), t207339, uint32_t(4)); }); });
Value L3_87716 = TX(11171);
(void)({ const Value t207341 = P14_87711; ({ const Value t207342[] = {L3_87716, TX(1424)}; invoke(t207341, NM(96), SITE(132686), t207342, uint32_t(2)); }); });
(void)({ const Value t207343 = P14_87711; ({ const Value t207344[] = {TX(11172), listed({Value(58.0), Value(66.0), Value(72.0)})}; invoke(t207343, NM(96), SITE(132687), t207344, uint32_t(2)); }); });
(void)({ const Value t207345 = P14_87711; ({ const Value t207346[] = {TX(1857), TX(11173), TX(1426)}; invoke(t207345, NM(257), SITE(132688), t207346, uint32_t(3)); }); });
(void)({ const Value t207347 = P14_87711; ({ const Value t207348[] = {({ const Value t207349[] = {Value(64.4), Value(68.2), Value(5.0)}; call(G.ell_3835, undefined, t207349, uint32_t(3)); }), listed({Value(24.0), Value(28.0), Value(32.0)})}; invoke(t207347, NM(96), SITE(132689), t207348, uint32_t(2)); }); });
(void)({ const Value t207350 = P14_87711; ({ const Value t207351[] = {TX(180), ({ const Value t207352[] = {Value(64.4), Value(68.4), Value(3.8)}; call(G.ell_3835, undefined, t207352, uint32_t(3)); }), listed({Value(150.0), Value(162.0), Value(170.0)})}; invoke(t207350, NM(257), SITE(132690), t207351, uint32_t(3)); }); });
(void)({ const Value t207353 = P14_87711; ({ const Value t207354[] = {({ const Value t207355[] = {Value(51.0), Value(66.8), Value(3.6)}; call(G.ell_3835, undefined, t207355, uint32_t(3)); }), listed({Value(24.0), Value(28.0), Value(32.0)})}; invoke(t207353, NM(96), SITE(132691), t207354, uint32_t(2)); }); });
(void)({ const Value t207356 = P14_87711; ({ const Value t207357[] = {({ const Value t207358[] = {Value(51.0), Value(66.8), Value(2.7)}; call(G.ell_3835, undefined, t207358, uint32_t(3)); }), listed({Value(128.0), Value(140.0), Value(148.0)})}; invoke(t207356, NM(96), SITE(132692), t207357, uint32_t(2)); }); });
(void)({ const Value t207359 = P14_87711; ({ const Value t207360[] = {TX(8816), TX(11174), listed({Value(206.0), Value(212.0), Value(208.0)})}; invoke(t207359, NM(257), SITE(132693), t207360, uint32_t(3)); }); });
(void)({ const Value t207361 = P14_87711; ({ const Value t207362[] = {TX(11175), listed({Value(46.0), Value(52.0), Value(57.0)})}; invoke(t207361, NM(96), SITE(132694), t207362, uint32_t(2)); }); });
(void)({ const Value t207363 = P14_87711; ({ const Value t207364[] = {TX(11176), Value(0.8), listed({Value(186.0), Value(24.0), Value(28.0)}), Value(1.0)}; invoke(t207363, NM(1805), SITE(132695), t207364, uint32_t(4)); }); });
(void)({ const Value t207365 = P14_87711; ({ const Value t207366[] = {L3_87716, Value(0.5), TX(2505), Value(0.8)}; invoke(t207365, NM(1805), SITE(132696), t207366, uint32_t(4)); }); });
Value M7_87717 = TX(11177);
(void)({ const Value t207367 = P14_87711; ({ const Value t207368[] = {M7_87717, TX(1424)}; invoke(t207367, NM(181), SITE(132697), t207368, uint32_t(2)); }); });
{ double r_87720 = 0.0;
for (; (r_87720 < 4.0); (r_87720 = (r_87720 + 1.0))) {
{ double x_87721 = ((-36.0) + (Jmod(r_87720, 2.0) * 2.0));
for (; (x_87721 <= 36.0); (void)(x_87721 = (x_87721 + 4.0))) {
if (({ double t207371 = std::fabs(x_87721); (t207371 < (34.0 + (r_87720 * 1.6))); })) {
(void)({ const Value t207372 = P14_87711; ({ const Value t207373[] = {glue({TX(1643), Value((x_87721 - 1.6)), TX(1), Value((30.4 + (r_87720 * 3.0))), TX(11178)}), Value(0.35), TX(2532), Value(0.5)}; invoke(t207372, NM(183), SITE(132698), t207373, uint32_t(4)); }); });
}
} }
} }
(void)({ const Value t207374 = P14_87711; ({ const Value t207375[] = {M7_87717, Value(0.5), TX(2505), Value(0.7)}; invoke(t207374, NM(183), SITE(132699), t207375, uint32_t(4)); }); });
Value F6_87718 = TX(11179);
(void)({ const Value t207376 = P14_87711; ({ const Value t207377[] = {F6_87718, TX(1424)}; invoke(t207376, NM(96), SITE(132700), t207377, uint32_t(2)); }); });
for (Walk t207378(listed({listed({Value(38.6), Value(53.0), Value(78.8)}), listed({Value(34.0), Value(48.0), Value(77.6)}), listed({Value(29.8), Value(45.0), Value(76.2)})})); t207378.next();) { const Value t207379 = listOf(t207378.now()); Value y_87722 = element(t207379, 0.0); Value x_87723 = element(t207379, 1.0); Value q2_87724 = element(t207379, 2.0);
{
(void)({ const Value t207380 = P14_87711; ({ const Value t207381[] = {glue({TX(1643), q2_87724, TX(1), add(y_87722, Value(0.6)), TX(11180), add(y_87722, Value(0.4)), TX(11181), Value((num(y_87722) - 0.4)), TX(197), x_87723, TX(1), Value((num(y_87722) - 1.6)), TX(11182), Value((num(y_87722) - 1.6)), TX(11183), Value((num(y_87722) - 1.8)), TX(197), Value((num(q2_87724) - 0.5)), TX(1), Value((num(y_87722) - 1.4)), TX(2503)}), TX(2510)}; invoke(t207380, NM(96), SITE(132701), t207381, uint32_t(2)); }); });
(void)({ const Value t207382 = P14_87711; ({ const Value t207383[] = {glue({TX(1643), Value((num(q2_87724) - 0.2)), TX(1), add(y_87722, Value(0.5)), TX(11180), add(y_87722, Value(0.3)), TX(11181), Value((num(y_87722) - 0.5)), TX(197), x_87723, TX(1), Value((num(y_87722) - 1.6))}), Value(0.5), TX(2532), Value(0.8)}; invoke(t207382, NM(1805), SITE(132702), t207383, uint32_t(4)); }); });
}
}
(void)({ const Value t207384 = P14_87711; ({ const Value t207385[] = {F6_87718, Value(0.45), TX(2505), Value(0.6)}; invoke(t207384, NM(1805), SITE(132703), t207385, uint32_t(4)); }); });
(void)({ const Value t207386 = P14_87711; ({ const Value t207387[] = {TX(11184), Value(44.0), Value(54.0), listed({listed({Value(0.0), TX(1416), Value(0.3)}), listed({Value(1.0), TX(1416), Value(0.0)})})}; invoke(t207386, NM(236), SITE(132704), t207387, uint32_t(4)); }); });
(void)({ const Value t207388 = P14_87711; ({ const Value t207389[] = {Value(0.0), Value(49.4), Value(31.0), Value(14.0)}; invoke(t207388, NM(573), SITE(132705), t207389, uint32_t(4)); }); });
(void)({ const Value t207390 = P14_87711; ({ const Value t207391[] = {TX(11185), TX(1424)}; invoke(t207390, NM(181), SITE(132706), t207391, uint32_t(2)); }); });
(void)({ const Value t207392 = P14_87711; ({ const Value t207393[] = {TX(11186), Value(0.4), TX(2505), Value(0.5)}; invoke(t207392, NM(1805), SITE(132707), t207393, uint32_t(4)); }); });
(void)({ const Value t207394 = P14_87711; ({ const Value t207395[] = {TX(11187), Value(0.4), TX(2505), Value(0.35)}; invoke(t207394, NM(1805), SITE(132708), t207395, uint32_t(4)); }); });
return undefined;
}
// bonnet 124356
Value w14930(const Call& c) { (void)c;     Value P14_87755 = c[0]; 
Value N8_87756 = TX(11254);
(void)({ const Value t207733 = P14_87755; ({ const Value t207734[] = {N8_87756, Value((-20.0)), Value((-7.6)), listed({listed({Value(0.0), TX(1416)}), listed({Value(0.55), TX(1446)}), listed({Value(1.0), TX(1355)})})}; invoke(t207733, NM(236), SITE(132838), t207734, uint32_t(4)); }); });
(void)({ const Value t207735 = P14_87755; ({ const Value t207736[] = {TX(11255), Value(0.4), TX(2505), Value(0.6)}; invoke(t207735, NM(183), SITE(132839), t207736, uint32_t(4)); }); });
(void)({ const Value t207737 = P14_87755; ({ const Value t207738[] = {TX(11256), Value(0.6), TX(1416), Value(0.45)}; invoke(t207737, NM(183), SITE(132840), t207738, uint32_t(4)); }); });
(void)({ const Value t207739 = P14_87755; ({ const Value t207740[] = {TX(11257), Value(0.4), TX(2505), Value(0.55)}; invoke(t207739, NM(183), SITE(132841), t207740, uint32_t(4)); }); });
(void)({ const Value t207741 = P14_87755; ({ const Value t207742[] = {TX(11258), Value(0.8), TX(2549), Value(0.9)}; invoke(t207741, NM(183), SITE(132842), t207742, uint32_t(4)); }); });
(void)({ const Value t207743 = P14_87755; ({ const Value t207744[] = {TX(11259), Value(0.8), TX(2549), Value(0.9)}; invoke(t207743, NM(183), SITE(132843), t207744, uint32_t(4)); }); });
return undefined;
}
// sp 125752
Value f15002(Value a2_88137, Value w_88138, Value P14_88135) { 
double q2_88139 = ((num(a2_88137) * M_PI) / 180.0); double c2_88140 = std::cos(q2_88139); double s2_88141 = std::sin(q2_88139); Value d_88143 = glue({TX(1643), f15003(4.0, 2.4, c2_88140, s2_88141), TX(2502), f15003(15.0, 1.5, c2_88140, s2_88141), TX(8818), f15003(18.0, 1.6, c2_88140, s2_88141), TX(197), f15003(19.4, 3.8, c2_88140, s2_88141), TX(2502), f15003(19.4, (-3.8), c2_88140, s2_88141), TX(8818), f15003(18.0, (-1.6), c2_88140, s2_88141), TX(197), f15003(15.0, (-1.5), c2_88140, s2_88141), TX(2502), f15003(4.0, (-2.4), c2_88140, s2_88141), TX(2503)});
(void)({ const Value t210206 = P14_88135; ({ const Value t210207[] = {d_88143, TX(2531)}; invoke(t210206, NM(181), SITE(133804), t210207, uint32_t(2)); }); });
(void)({ const Value t210208 = P14_88135; ({ const Value t210209[] = {d_88143, Value((-19.0)), Value(12.0), listed({listed({Value(0.0), listed({Value(112.0), Value(118.0), Value(122.0)}), Value(0.8)}), listed({Value(1.0), listed({Value(214.0), Value(218.0), Value(220.0)}), Value(0.7)})})}; invoke(t210208, NM(236), SITE(133805), t210209, uint32_t(4)); }); });
(void)({ const Value t210210 = P14_88135; ({ const Value t210211[] = {d_88143, Value(0.35), listed({Value(40.0), Value(43.0), Value(46.0)}), Value(0.8)}; invoke(t210210, NM(183), SITE(133806), t210211, uint32_t(4)); }); });
(void)({ const Value t210212 = P14_88135; ({ const Value t210213[] = {glue({TX(1643), f15003(5.0, 0.0, c2_88140, s2_88141), TX(2502), f15003(16.0, 0.0, c2_88140, s2_88141)}), Value(0.5), listed({Value(92.0), Value(98.0), Value(102.0)}), Value(0.5)}; invoke(t210212, NM(183), SITE(133807), t210213, uint32_t(4)); }); });
return undefined;
}
// dash 128180
Value w15091(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88790 = c[0]; 
Value T4_88791 = TX(12580);
(void)({ const Value t214326 = P14_88790; ({ const Value t214327[] = {T4_88791, listed({Value(30.0), Value(31.0), Value(32.0)})}; invoke(t214326, NM(181), SITE(135428), t214327, uint32_t(2)); }); });
(void)({ const Value t214328 = P14_88790; ({ const Value t214329[] = {TX(12581), Value((-38.0)), Value((-21.0)), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(0.6), listed({Value(66.0), Value(69.0), Value(71.0)}), Value(0.4)}), listed({Value(1.0), listed({Value(120.0), Value(125.0), Value(128.0)}), Value(0.7)})})}; invoke(t214328, NM(236), SITE(135429), t214329, uint32_t(4)); }); });
for (Walk t214330(listed({Value((-1.0)), Value(1.0)})); t214330.next();) { Value s2_88793 = t214330.now();
{
Value A3_88795 = f15092(listed({listed({Value(42.0), Value((-33.0))}), listed({Value(104.0), Value((-36.0))}), listed({Value(98.0), Value((-62.0))}), listed({Value(54.0), Value((-62.0))})}), s2_88793);
(void)({ const Value t214331 = P14_88790; ({ const Value t214332[] = {glue({TX(1643), ({ const Value t214333 = A3_88795; ({ const Value t214334[] = {TX(2502)}; invoke(t214333, NM(17), SITE(135430), t214334, uint32_t(1)); }); }), TX(2503)}), listed({Value(13.0), Value(14.0), Value(15.0)})}; invoke(t214331, NM(181), SITE(135431), t214332, uint32_t(2)); }); });
(void)({ const Value t214335 = P14_88790; ({ const Value t214336[] = {glue({TX(1643), element(A3_88795, 0.0), TX(2502), element(A3_88795, 1.0)}), Value(0.5), listed({Value(70.0), Value(74.0), Value(77.0)}), Value(0.6)}; invoke(t214335, NM(183), SITE(135432), t214336, uint32_t(4)); }); });
}
}
for (Walk t214337(listed({Value((-1.0)), Value(1.0)})); t214337.next();) { Value s2_88799 = t214337.now();
{
Value d_88800 = glue({TX(1643), Value((num(s2_88799) * 29.0)), TX(12582), Value((num(s2_88799) * 41.0)), TX(12351), Value((num(s2_88799) * 53.0)), TX(12583), Value((num(s2_88799) * 33.0)), TX(12584)});
(void)({ const Value t214338 = P14_88790; ({ const Value t214339[] = {d_88800, listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t214338, NM(181), SITE(135433), t214339, uint32_t(2)); }); });
{
Value c2_88801 = get(P14_88790, NM(128), SITE(135434));
(void)({ const Value t214340 = c2_88801; invoke(t214340, NM(31), SITE(135435), nullptr, uint32_t(0)); });
(void)({ const Value t214341 = c2_88801; ({ const Value t214342[] = {({ const Value t214343[] = {d_88800}; construct(global(NM(369), SITE(135436)), t214343, uint32_t(1)); })}; invoke(t214341, NM(290), SITE(135437), t214342, uint32_t(1)); }); });
{ double y_88802 = (-62.0); double i_88803 = 0.0;
for (; (y_88802 < (-30.0)); (void)(y_88802 = (y_88802 + 1.1)), (i_88803 = (i_88803 + 1.0))) {
{ double x_88804 = (26.0 + (Jmod(i_88803, 2.0) * 0.8));
for (; (x_88804 < 55.0); (void)(x_88804 = (x_88804 + 1.6))) {
(void)({ const Value t214346 = P14_88790; ({ const Value t214347[] = {glue({TX(1643), Value((num(s2_88799) * x_88804)), TX(1), Value(y_88802), TX(2502), Value((num(s2_88799) * (x_88804 + 0.8))), TX(1), Value((y_88802 + 0.55))}), Value(0.4), listed({Value(74.0), Value(79.0), Value(83.0)}), Value(0.4)}; invoke(t214346, NM(183), SITE(135438), t214347, uint32_t(4)); }); });
} }
} }
(void)({ const Value t214348 = c2_88801; invoke(t214348, NM(38), SITE(135439), nullptr, uint32_t(0)); });
}
(void)({ const Value t214349 = P14_88790; ({ const Value t214350[] = {d_88800, Value(0.5), listed({Value(96.0), Value(101.0), Value(105.0)}), Value(0.6)}; invoke(t214349, NM(183), SITE(135440), t214350, uint32_t(4)); }); });
{ double r_88805 = 0.0;
for (; (r_88805 < 4.0); (r_88805 = (r_88805 + 1.0))) {
{ double k_88806 = 0.0;
for (; (k_88806 < 2.0); (k_88806 = (k_88806 + 1.0))) {
{
double x_88807 = (num(s2_88799) * ({ double t214353 = (33.4 + (r_88805 * 1.5)); (t214353 + (k_88806 * 5.4)); })); double y_88808 = ((-35.4) - (r_88805 * 4.2));
(void)({ const Value t214354 = P14_88790; ({ const Value t214355[] = {({ const Value t214356[] = {Value(x_88807), Value(y_88808), Value(4.4), Value(3.2), Value(0.5)}; call(G.box7_3836, undefined, t214356, uint32_t(5)); }), TX(1424)}; invoke(t214354, NM(181), SITE(135441), t214355, uint32_t(2)); }); });
(void)({ const Value t214357 = P14_88790; ({ const Value t214358[] = {({ const Value t214359[] = {Value(x_88807), Value(y_88808), Value(4.4), Value(3.2), Value(0.5)}; call(G.box7_3836, undefined, t214359, uint32_t(5)); }), Value(0.25), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.8)}; invoke(t214357, NM(183), SITE(135442), t214358, uint32_t(4)); }); });
(void)({ const Value t214360 = P14_88790; ({ const Value t214361[] = {({ const Value t214362[] = {Value(x_88807), Value((y_88808 + 0.4)), Value(1.6), Value(0.5), Value(0.1)}; call(G.box7_3836, undefined, t214362, uint32_t(5)); }), listed({Value(196.0), Value(200.0), Value(198.0)}), Value(0.7)}; invoke(t214360, NM(181), SITE(135443), t214361, uint32_t(3)); }); });
}
} }
} }
}
}
(void)({ const Value t214363 = P14_88790; ({ const Value t214364[] = {({ const Value t214365[] = {Value(43.4), Value((-54.4)), Value(5.4), Value(4.6), Value(0.6)}; call(G.box7_3836, undefined, t214365, uint32_t(5)); }), listed({Value(150.0), Value(26.0), Value(24.0)})}; invoke(t214363, NM(181), SITE(135444), t214364, uint32_t(2)); }); });
(void)({ const Value t214366 = P14_88790; ({ const Value t214367[] = {({ const Value t214368[] = {Value(43.4), Value((-54.4)), Value(5.4), Value(4.6), Value(0.6)}; call(G.box7_3836, undefined, t214368, uint32_t(5)); }), Value(0.3), TX(1424), Value(0.9)}; invoke(t214366, NM(183), SITE(135445), t214367, uint32_t(4)); }); });
(void)({ const Value t214369 = P14_88790; ({ const Value t214370[] = {({ const Value t214371[] = {Value(43.4), Value((-54.4)), Value(5.4), Value(4.6), Value(0.6)}; call(G.box7_3836, undefined, t214371, uint32_t(5)); }), Value((-57.0)), Value((-52.0)), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(1.0), TX(1575), Value(0.3)})})}; invoke(t214369, NM(236), SITE(135446), t214370, uint32_t(4)); }); });
for (Walk t214372(listed({listed({Value((-38.0)), Value((-53.6))}), listed({Value((-44.4)), Value((-53.8))})})); t214372.next();) { const Value t214373 = listOf(t214372.now()); Value x_88809 = element(t214373, 0.0); Value y_88810 = element(t214373, 1.0);
{
(void)({ const Value t214374 = P14_88790; ({ const Value t214375[] = {({ const Value t214376[] = {x_88809, y_88810, Value(2.3)}; call(G.ell_3835, undefined, t214376, uint32_t(3)); }), TX(1424)}; invoke(t214374, NM(181), SITE(135447), t214375, uint32_t(2)); }); });
(void)({ const Value t214377 = P14_88790; ({ const Value t214378[] = {({ const Value t214379[] = {x_88809, y_88810, Value(2.2)}; call(G.ell_3835, undefined, t214379, uint32_t(3)); }), Value(0.4), TX(2532), Value(0.9)}; invoke(t214377, NM(183), SITE(135448), t214378, uint32_t(4)); }); });
(void)({ const Value t214380 = P14_88790; ({ const Value t214381[] = {glue({TX(1643), x_88809, TX(1), add(y_88810, Value(0.4)), TX(2502), add(x_88809, Value(0.8)), TX(1), add(y_88810, Value(2.0))}), Value(0.4), TX(1575), Value(0.9)}; invoke(t214380, NM(183), SITE(135449), t214381, uint32_t(4)); }); });
}
}
(void)({ const Value t214382 = P14_88790; ({ const Value t214383[] = {TX(12585), TX(2549)}; invoke(t214382, NM(181), SITE(135450), t214383, uint32_t(2)); }); });
(void)({ const Value t214384 = P14_88790; ({ const Value t214385[] = {({ const Value t214386[] = {Value(39.0), Value((-47.4)), Value(2.9), Value(2.6)}; call(G.ell_3835, undefined, t214386, uint32_t(4)); }), listed({Value(28.0), Value(30.0), Value(31.0)})}; invoke(t214384, NM(181), SITE(135451), t214385, uint32_t(2)); }); });
(void)({ const Value t214387 = P14_88790; ({ const Value t214388[] = {({ const Value t214389[] = {Value(39.0), Value((-47.4)), Value(2.9), Value(2.6)}; call(G.ell_3835, undefined, t214389, uint32_t(4)); }), Value((-50.0)), Value((-44.8)), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(1.0), TX(1575), Value(0.35)})})}; invoke(t214387, NM(236), SITE(135452), t214388, uint32_t(4)); }); });
Value H6_88792 = TX(12586);
(void)({ const Value t214390 = P14_88790; ({ const Value t214391[] = {H6_88792, listed({Value(27.0), Value(29.0), Value(30.0)})}; invoke(t214390, NM(181), SITE(135453), t214391, uint32_t(2)); }); });
(void)({ const Value t214392 = P14_88790; ({ const Value t214393[] = {H6_88792, Value((-25.0)), Value((-16.0)), listed({listed({Value(0.0), TX(1424), Value(0.0)}), listed({Value(0.6), listed({Value(58.0), Value(62.0), Value(64.0)}), Value(0.5)}), listed({Value(1.0), listed({Value(128.0), Value(133.0), Value(136.0)}), Value(0.85)})})}; invoke(t214392, NM(236), SITE(135454), t214393, uint32_t(4)); }); });
(void)({ const Value t214394 = P14_88790; ({ const Value t214395[] = {TX(12587), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t214394, NM(181), SITE(135455), t214395, uint32_t(2)); }); });
for (Walk t214396(listed({listed({Value((-17.2)), Value((-28.0)), Value(6.6)}), listed({Value(17.2), Value((-28.0)), Value(6.6)}), listed({Value(0.0), Value((-26.6)), Value(9.0)})})); t214396.next();) { const Value t214397 = listOf(t214396.now()); Value x_88811 = element(t214397, 0.0); Value y_88812 = element(t214397, 1.0); Value r_88813 = element(t214397, 2.0);
{
(void)({ const Value t214398 = P14_88790; ({ const Value t214399[] = {({ const Value t214400[] = {x_88811, y_88812, add(r_88813, Value(0.7))}; call(G.ell_3835, undefined, t214400, uint32_t(3)); }), listed({Value(48.0), Value(51.0), Value(54.0)})}; invoke(t214398, NM(181), SITE(135456), t214399, uint32_t(2)); }); });
(void)({ const Value t214401 = P14_88790; ({ const Value t214402[] = {({ const Value t214403[] = {x_88811, y_88812, add(r_88813, Value(0.2))}; call(G.ell_3835, undefined, t214403, uint32_t(3)); }), TX(1424)}; invoke(t214401, NM(181), SITE(135457), t214402, uint32_t(2)); }); });
}
}
for (Walk t214404(listed({Value((-1.0)), Value(1.0)})); t214404.next();) { Value s2_88814 = t214404.now();
{ double i_88815 = 0.0;
for (; (i_88815 < 3.0); (i_88815 = (i_88815 + 1.0))) {
{
double x_88816 = (num(s2_88814) * 31.8); double y_88817 = ((-23.8) - (i_88815 * 2.9));
(void)({ const Value t214406 = P14_88790; ({ const Value t214407[] = {({ const Value t214408[] = {Value(x_88816), Value(y_88817), Value(1.1)}; call(G.ell_3835, undefined, t214408, uint32_t(3)); }), TX(2549)}; invoke(t214406, NM(181), SITE(135458), t214407, uint32_t(2)); }); });
(void)({ const Value t214409 = P14_88790; ({ const Value t214410[] = {({ const Value t214411[] = {Value(x_88816), Value(y_88817), Value(1.1)}; call(G.ell_3835, undefined, t214411, uint32_t(3)); }), Value(0.25), TX(1424), Value(0.8)}; invoke(t214409, NM(183), SITE(135459), t214410, uint32_t(4)); }); });
(void)({ const Value t214412 = P14_88790; ({ const Value t214413[] = {glue({TX(1643), Value(x_88816), TX(1), Value(y_88817), TX(2502), Value((x_88816 + (num(s2_88814) * 0.5))), TX(1), Value((y_88817 + 1.7))}), Value(0.7), TX(1423), Value(1.0)}; invoke(t214412, NM(183), SITE(135460), t214413, uint32_t(4)); }); });
}
} }
}
for (Walk t214414(listed({Value((-1.0)), Value(1.0)})); t214414.next();) { Value s2_88818 = t214414.now();
{
(void)({ const Value t214415 = P14_88790; ({ const Value t214416[] = {({ const Value t214417[] = {Value((num(s2_88818) * 62.0)), Value((-27.4)), Value(4.2), Value(2.8)}; call(G.ell_3835, undefined, t214417, uint32_t(4)); }), listed({Value(48.0), Value(51.0), Value(53.0)})}; invoke(t214415, NM(181), SITE(135461), t214416, uint32_t(2)); }); });
(void)({ const Value t214418 = P14_88790; ({ const Value t214419[] = {({ const Value t214420[] = {Value((num(s2_88818) * 62.0)), Value((-27.4)), Value(3.6), Value(2.3)}; call(G.ell_3835, undefined, t214420, uint32_t(4)); }), TX(1424)}; invoke(t214418, NM(181), SITE(135462), t214419, uint32_t(2)); }); });
{ double k_88819 = (-1.0);
for (; (k_88819 < 2.0); (k_88819 = (k_88819 + 1.0))) {
(void)({ const Value t214422 = P14_88790; ({ const Value t214423[] = {glue({TX(1643), Value(((num(s2_88818) * 62.0) - 3.0)), TX(1), Value(((-27.4) + (k_88819 * 1.1))), TX(2502), Value(((num(s2_88818) * 62.0) + 3.0)), TX(1), Value(((-27.4) + (k_88819 * 1.1)))}), Value(0.35), TX(2532), Value(0.7)}; invoke(t214422, NM(183), SITE(135463), t214423, uint32_t(4)); }); });
} }
}
}
return undefined;
}
// front 128578
Value w15105(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88905 = c[0]; 
(void)({ const Value t214986 = P14_88905; ({ const Value t214987[] = {({ const Value t214988[] = {Value((-60.0)), Value(15.0), Value(120.0), Value(18.0)}; call(G.box6_3787, undefined, t214988, uint32_t(4)); }), TX(1424)}; invoke(t214986, NM(181), SITE(135679), t214987, uint32_t(2)); }); });
(void)({ const Value t214989 = P14_88905; ({ const Value t214990[] = {Value(74.0), Value(28.4), Value(18.0)}; invoke(t214989, NM(539), SITE(135680), t214990, uint32_t(3)); }); });
(void)({ const Value t214991[] = {P14_88905, ({ const Value t214992[] = {G.E45f_3925}; call(G.half2_3782, undefined, t214992, uint32_t(1)); }), Value(172.0), Value(13.0), Value(113.0), Value(76.0)}; call(G.paint2_3789, undefined, t214991, uint32_t(6)); });
Value T4_88906 = ({ const Value t214993[] = {TX(12696)}; call(G.half2_3782, undefined, t214993, uint32_t(1)); });
(void)({ const Value t214994 = P14_88905; ({ const Value t214995[] = {T4_88906, listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t214994, NM(181), SITE(135681), t214995, uint32_t(2)); }); });
(void)({ const Value t214996 = P14_88905; ({ const Value t214997[] = {T4_88906, Value(104.0), Value(113.0), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(1.0), listed({Value(82.0), Value(87.0), Value(91.0)}), Value(0.9)})})}; invoke(t214996, NM(236), SITE(135682), t214997, uint32_t(4)); }); });
(void)({ const Value t214998[] = {P14_88905, ({ const Value t214999[] = {TX(12697)}; call(G.half2_3782, undefined, t214999, uint32_t(1)); }), ({ const Value t215000[] = {TX(12698)}; call(G.half2_3782, undefined, t215000, uint32_t(1)); }), Value(78.0), Value(106.0)}; call(G.pane5_3791, undefined, t214998, uint32_t(5)); });
(void)({ const Value t215001 = P14_88905; ({ const Value t215002[] = {({ const Value t215003[] = {TX(12699)}; call(G.shut_3784, undefined, t215003, uint32_t(1)); }), listed({Value(14.0), Value(17.0), Value(19.0)}), Value(0.72)}; invoke(t215001, NM(96), SITE(135683), t215002, uint32_t(3)); }); });
(void)({ const Value t215004 = P14_88905; ({ const Value t215005[] = {({ const Value t215006[] = {Value((-9.4)), Value(97.0), Value(18.8), Value(5.6), Value(1.8)}; call(G.box6_3787, undefined, t215006, uint32_t(5)); }), TX(1424), Value(0.85)}; invoke(t215004, NM(181), SITE(135684), t215005, uint32_t(3)); }); });
(void)({ const Value t215007 = P14_88905; ({ const Value t215008[] = {({ const Value t215009[] = {TX(12700)}; call(G.run4_3785, undefined, t215009, uint32_t(1)); }), Value(1.1), TX(1424), Value(0.95)}; invoke(t215007, NM(183), SITE(135685), t215008, uint32_t(4)); }); });
(void)({ const Value t215010 = P14_88905; ({ const Value t215011[] = {({ const Value t215012[] = {TX(12701)}; call(G.half2_3782, undefined, t215012, uint32_t(1)); }), Value(46.0), Value(77.0), listed({listed({Value(0.0), TX(1355), Value(0.34)}), listed({Value(0.5), TX(1355), Value(0.2)}), listed({Value(1.0), TX(1416), Value(0.06)})})}; invoke(t215010, NM(236), SITE(135686), t215011, uint32_t(4)); }); });
(void)({ const Value t215013 = P14_88905; ({ const Value t215014[] = {({ const Value t215015[] = {TX(12702)}; call(G.run4_3785, undefined, t215015, uint32_t(1)); }), Value(0.45), TX(2505), Value(0.6)}; invoke(t215013, NM(183), SITE(135687), t215014, uint32_t(4)); }); });
Value O2_88907 = ({ const Value t215016[] = {TX(12703)}; call(G.shut_3784, undefined, t215016, uint32_t(1)); });
(void)({ const Value t215017 = P14_88905; ({ const Value t215018[] = {O2_88907, listed({Value(15.0), Value(17.0), Value(18.0)})}; invoke(t215017, NM(96), SITE(135688), t215018, uint32_t(2)); }); });
for (Walk t215019(listed({Value(67.6), Value(69.4), Value(71.2), Value(73.0), Value(74.6)})); t215019.next();) { Value y_88911 = t215019.now();
(void)({ const Value t215020 = P14_88905; ({ const Value t215021[] = {glue({TX(8972), y_88911, TX(9242), Value(Jround((40.0 + ((num(y_88911) - 67.6) * 1.8))))}), Value(0.55), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.8)}; invoke(t215020, NM(1805), SITE(135689), t215021, uint32_t(4)); }); });
}
(void)({ const Value t215022 = P14_88905; ({ const Value t215023[] = {O2_88907, Value(0.5), TX(2505), Value(0.8)}; invoke(t215022, NM(1805), SITE(135690), t215023, uint32_t(4)); }); });
(void)({ const Value t215024 = P14_88905; ({ const Value t215025[] = {({ const Value t215026[] = {TX(12704)}; call(G.shut_3784, undefined, t215026, uint32_t(1)); }), Value(60.0), Value(78.0), listed({listed({Value(0.0), TX(1355), Value(0.0)}), listed({Value(1.0), TX(1355), Value(0.36)})})}; invoke(t215024, NM(1806), SITE(135691), t215025, uint32_t(4)); }); });
Value L3_88908 = ({ const Value t215027[] = {TX(12705)}; call(G.shut_3784, undefined, t215027, uint32_t(1)); });
(void)({ const Value t215028 = P14_88905; ({ const Value t215029[] = {L3_88908, listed({Value(34.0), Value(38.0), Value(41.0)})}; invoke(t215028, NM(96), SITE(135692), t215029, uint32_t(2)); }); });
(void)({ const Value t215030 = P14_88905; ({ const Value t215031[] = {({ const Value t215032[] = {TX(12706)}; call(G.shut_3784, undefined, t215032, uint32_t(1)); }), Value(48.0), Value(72.0), listed({listed({Value(0.0), listed({Value(150.0), Value(158.0), Value(163.0)})}), listed({Value(0.5), listed({Value(104.0), Value(112.0), Value(118.0)})}), listed({Value(1.0), listed({Value(58.0), Value(64.0), Value(69.0)})})})}; invoke(t215030, NM(1806), SITE(135693), t215031, uint32_t(4)); }); });
(void)({ const Value t215033 = P14_88905; ({ const Value t215034[] = {({ const Value t215035[] = {Value(59.4), Value(55.4), Value(5.4)}; call(G.ov2_3786, undefined, t215035, uint32_t(3)); }), listed({Value(22.0), Value(25.0), Value(27.0)})}; invoke(t215033, NM(96), SITE(135694), t215034, uint32_t(2)); }); });
(void)({ const Value t215036 = P14_88905; ({ const Value t215037[] = {TX(180), ({ const Value t215038[] = {Value(59.4), Value(55.4), Value(4.6)}; call(G.ov2_3786, undefined, t215038, uint32_t(3)); }), listed({Value(190.0), Value(199.0), Value(204.0)})}; invoke(t215036, NM(257), SITE(135695), t215037, uint32_t(3)); }); });
(void)({ const Value t215039 = P14_88905; ({ const Value t215040[] = {({ const Value t215041[] = {Value(59.4), Value(55.4), Value(5.0)}; call(G.ov2_3786, undefined, t215041, uint32_t(3)); }), Value(0.5), TX(1423), Value(0.9)}; invoke(t215039, NM(1805), SITE(135696), t215040, uint32_t(4)); }); });
(void)({ const Value t215042 = P14_88905; ({ const Value t215043[] = {({ const Value t215044[] = {Value(67.2), Value(63.0), Value(5.2)}; call(G.ov2_3786, undefined, t215044, uint32_t(3)); }), listed({Value(22.0), Value(25.0), Value(27.0)})}; invoke(t215042, NM(96), SITE(135697), t215043, uint32_t(2)); }); });
(void)({ const Value t215045 = P14_88905; ({ const Value t215046[] = {TX(1491), ({ const Value t215047[] = {Value(67.2), Value(63.0), Value(4.4)}; call(G.ov2_3786, undefined, t215047, uint32_t(3)); }), listed({Value(182.0), Value(191.0), Value(196.0)})}; invoke(t215045, NM(257), SITE(135698), t215046, uint32_t(3)); }); });
(void)({ const Value t215048 = P14_88905; ({ const Value t215049[] = {({ const Value t215050[] = {Value(67.2), Value(63.0), Value(4.8)}; call(G.ov2_3786, undefined, t215050, uint32_t(3)); }), Value(0.5), TX(1423), Value(0.9)}; invoke(t215048, NM(1805), SITE(135699), t215049, uint32_t(4)); }); });
(void)({ const Value t215051 = P14_88905; ({ const Value t215052[] = {TX(1857), ({ const Value t215053[] = {Value(73.4), Value(67.6), Value(2.2), Value(1.9)}; call(G.ov2_3786, undefined, t215053, uint32_t(4)); }), listed({Value(196.0), Value(128.0), Value(60.0)})}; invoke(t215051, NM(257), SITE(135700), t215052, uint32_t(3)); }); });
(void)({ const Value t215054 = P14_88905; ({ const Value t215055[] = {L3_88908, Value(58.0), Value(72.0), listed({listed({Value(0.0), TX(1575), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.3)})})}; invoke(t215054, NM(1806), SITE(135701), t215055, uint32_t(4)); }); });
(void)({ const Value t215056 = P14_88905; ({ const Value t215057[] = {L3_88908, Value(0.55), TX(2505), Value(0.8)}; invoke(t215056, NM(1805), SITE(135702), t215057, uint32_t(4)); }); });
Value e_88909 = ({ const Value t215058[] = {TX(12707)}; call(G.shut_3784, undefined, t215058, uint32_t(1)); });
(void)({ const Value t215059 = P14_88905; ({ const Value t215060[] = {e_88909, listed({Value(36.0), Value(40.0), Value(43.0)})}; invoke(t215059, NM(96), SITE(135703), t215060, uint32_t(2)); }); });
(void)({ const Value t215061 = P14_88905; ({ const Value t215062[] = {TX(8816), ({ const Value t215063[] = {TX(12708)}; call(G.shut_3784, undefined, t215063, uint32_t(1)); }), listed({Value(200.0), Value(207.0), Value(211.0)})}; invoke(t215061, NM(257), SITE(135704), t215062, uint32_t(3)); }); });
(void)({ const Value t215064 = P14_88905; ({ const Value t215065[] = {e_88909, Value(0.4), TX(2505), Value(0.7)}; invoke(t215064, NM(1805), SITE(135705), t215065, uint32_t(4)); }); });
(void)({ const Value t215066 = P14_88905; ({ const Value t215067[] = {({ const Value t215068[] = {TX(12709)}; call(G.shut_3784, undefined, t215068, uint32_t(1)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t215066, NM(96), SITE(135706), t215067, uint32_t(2)); }); });
for (Walk t215069(listed({Value(46.0), Value(49.4), Value(52.8), Value(56.0)})); t215069.next();) { Value x_88912 = t215069.now();
(void)({ const Value t215070 = P14_88905; ({ const Value t215071[] = {glue({TX(1643), x_88912, TX(12710)}), Value(0.7), TX(1446), Value(0.9)}; invoke(t215070, NM(1805), SITE(135707), t215071, uint32_t(4)); }); });
}
for (Walk t215072(listed({Value(33.0), Value(37.4)})); t215072.next();) { Value y_88913 = t215072.now();
(void)({ const Value t215073 = P14_88905; ({ const Value t215074[] = {glue({TX(12711), y_88913, TX(12712)}), Value(0.6), TX(1446), Value(0.8)}; invoke(t215073, NM(1805), SITE(135708), t215074, uint32_t(4)); }); });
}
Value G16_88910 = ({ const Value t215075[] = {TX(12713)}; call(G.half2_3782, undefined, t215075, uint32_t(1)); });
(void)({ const Value t215076 = P14_88905; ({ const Value t215077[] = {G16_88910, TX(1424)}; invoke(t215076, NM(181), SITE(135709), t215077, uint32_t(2)); }); });
for (Walk t215078(listed({Value(0.0), Value(7.8), Value(15.6), Value(23.4)})); t215078.next();) { Value x_88914 = t215078.now();
{
(void)({ const Value t215079 = P14_88905; ({ const Value t215080[] = {glue({TX(1643), x_88914, TX(12714)}), Value(0.5), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.8)}; invoke(t215079, NM(183), SITE(135710), t215080, uint32_t(4)); }); });
if (truthy(x_88914)) {
(void)({ const Value t215081 = P14_88905; ({ const Value t215082[] = {glue({TX(1643), Value((-num(x_88914))), TX(12714)}), Value(0.5), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.8)}; invoke(t215081, NM(183), SITE(135711), t215082, uint32_t(4)); }); });
}
}
}
for (Walk t215083(listed({Value(27.4), Value(31.8), Value(36.2)})); t215083.next();) { Value y_88915 = t215083.now();
(void)({ const Value t215084 = P14_88905; ({ const Value t215085[] = {glue({TX(11614), y_88915, TX(12715)}), Value(0.5), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.8)}; invoke(t215084, NM(183), SITE(135712), t215085, uint32_t(4)); }); });
}
(void)({ const Value t215086 = P14_88905; ({ const Value t215087[] = {({ const Value t215088[] = {TX(12713)}; call(G.half2_3782, undefined, t215088, uint32_t(1)); }), Value(0.6), TX(2505), Value(0.8)}; invoke(t215086, NM(183), SITE(135713), t215087, uint32_t(4)); }); });
(void)({ const Value t215089 = P14_88905; ({ const Value t215090[] = {({ const Value t215091[] = {Value(33.6), Value(34.0), Value(4.9)}; call(G.ov2_3786, undefined, t215091, uint32_t(3)); }), TX(1424)}; invoke(t215089, NM(96), SITE(135714), t215090, uint32_t(2)); }); });
(void)({ const Value t215092 = P14_88905; ({ const Value t215093[] = {({ const Value t215094[] = {Value(33.6), Value(34.0), Value(4.2)}; call(G.ov2_3786, undefined, t215094, uint32_t(3)); }), listed({Value(172.0), Value(180.0), Value(184.0)})}; invoke(t215092, NM(96), SITE(135715), t215093, uint32_t(2)); }); });
(void)({ const Value t215095 = P14_88905; ({ const Value t215096[] = {({ const Value t215097[] = {Value(33.6), Value(34.0), Value(4.2)}; call(G.ov2_3786, undefined, t215097, uint32_t(3)); }), Value(30.0), Value(38.0), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(1.0), TX(1575), Value(0.2)})})}; invoke(t215095, NM(1806), SITE(135716), t215096, uint32_t(4)); }); });
(void)({ const Value t215098 = P14_88905; ({ const Value t215099[] = {({ const Value t215100[] = {Value(33.6), Value(34.0), Value(4.4)}; call(G.ov2_3786, undefined, t215100, uint32_t(3)); }), Value(0.4), TX(1423), Value(0.7)}; invoke(t215098, NM(1805), SITE(135717), t215099, uint32_t(4)); }); });
(void)({ const Value t215101 = P14_88905; ({ const Value t215102[] = {({ const Value t215103[] = {TX(12716)}; call(G.half2_3782, undefined, t215103, uint32_t(1)); }), Value(13.0), Value(26.0), listed({listed({Value(0.0), TX(1416), Value(0.5)}), listed({Value(1.0), TX(1355), Value(0.16)})})}; invoke(t215101, NM(236), SITE(135718), t215102, uint32_t(4)); }); });
(void)({ const Value t215104 = P14_88905; ({ const Value t215105[] = {({ const Value t215106[] = {TX(12717)}; call(G.arch2_3783, undefined, t215106, uint32_t(1)); }), Value(0.45), TX(2505), Value(0.6)}; invoke(t215104, NM(183), SITE(135719), t215105, uint32_t(4)); }); });
(void)({ const Value t215107 = P14_88905; ({ const Value t215108[] = {({ const Value t215109[] = {TX(12718)}; call(G.half2_3782, undefined, t215109, uint32_t(1)); }), TX(1424), Value(0.85)}; invoke(t215107, NM(181), SITE(135720), t215108, uint32_t(3)); }); });
(void)({ const Value t215110 = P14_88905; ({ const Value t215111[] = {Value(0.0), Value(20.6), Value(46.0), Value(10.4)}; invoke(t215110, NM(573), SITE(135721), t215111, uint32_t(4)); }); });
(void)({ const Value t215112 = P14_88905; ({ const Value t215113[] = {({ const Value t215114[] = {TX(12719)}; call(G.run4_3785, undefined, t215114, uint32_t(1)); }), Value(0.55), TX(2505), Value(0.7)}; invoke(t215112, NM(1805), SITE(135722), t215113, uint32_t(4)); }); });
return undefined;
}
// draw 130507
Value w15194(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89448 = c[0]; Value L3_89449 = c[1]; Value X_89450 = c[2]; 
const Value t218791 = listOf(({ const Value t218790[] = {P14_89448, L3_89449, X_89450, made(SHAPE(2085), {Value(0.86), Value(0.84), Value(7.0), Value(5.0), Value(10.0)})}; call(G.gap2_3956, undefined, t218790, uint32_t(4)); })); Value x_89451 = element(t218791, 0.0); Value y_89452 = element(t218791, 1.0);
(void)({ const Value t218792[] = {P14_89448, ({ const Value t218793[] = {Value((num(x_89451) * 0.52)), Value(0.0), Value((num(x_89451) * 0.36)), Value((num(y_89452) - 1.0))}; call(G.between4_3967, undefined, t218793, uint32_t(4)); }), Value(0.0), y_89452, Value(0.15)}; call(G.raise_3959, undefined, t218792, uint32_t(5)); });
(void)({ const Value t218794[] = {P14_89448, Value((num(x_89451) * 0.52)), Value((num(x_89451) * 0.36)), Value(0.0), Value((num(y_89452) - 1.0)), Value(1.6), Value(8.0)}; call(G.swell_3953, undefined, t218794, uint32_t(7)); });
(void)({ const Value t218795[] = {P14_89448, ({ const Value t218796[] = {Value((num(x_89451) * 0.52)), Value(0.0), Value((num(x_89451) * 0.36)), Value((num(y_89452) - 1.0))}; call(G.two5_3965, undefined, t218796, uint32_t(4)); }), Value(0.5), Value(1.4)}; call(G.fold_3958, undefined, t218795, uint32_t(4)); });
(void)({ const Value t218797[] = {P14_89448, ({ const Value t218798[] = {Value((num(x_89451) * 0.58)), Value(0.0), Value((num(x_89451) * 0.42)), Value((num(y_89452) - 1.0))}; call(G.two5_3965, undefined, t218798, uint32_t(4)); }), Value(1.6), Value(0.22)}; call(G.dim10_3955, undefined, t218797, uint32_t(4)); });
(void)({ const Value t218799[] = {P14_89448, ({ const Value t218800[] = {Value((num(x_89451) * 0.86)), Value(0.0), Value((num(x_89451) * 0.8)), Value((num(y_89452) - 10.0)), Value(2.0)}; call(G.two5_3965, undefined, t218800, uint32_t(5)); }), Value(0.22)}; call(G.fold_3958, undefined, t218799, uint32_t(3)); });
return undefined;
}
// draw 130874
Value w15242(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89699 = c[0]; Value L3_89700 = c[1]; Value X_89701 = c[2]; 
Value q2_89702 = ({ const Value t219399[] = {Value((num(L3_89700) * 0.5))}; call(X_89701, undefined, t219399, uint32_t(1)); });
(void)({ const Value t219400 = P14_89699; ({ const Value t219401[] = {({ const Value t219402[] = {Value(((-num(q2_89702)) * 0.05)), Value((num(L3_89700) * 0.36)), Value((num(q2_89702) * 0.05)), Value((num(L3_89700) * 0.56)), Value(3.0)}; call(G.box8_3962, undefined, t219402, uint32_t(5)); }), Value((num(L3_89700) * 0.34)), Value((num(L3_89700) * 0.56)), listed({listed({Value(0.0), TX(1424), Value(0.2)}), listed({Value(1.0), TX(1424), Value(0.8)})})}; invoke(t219400, NM(236), SITE(137074), t219401, uint32_t(4)); }); });
(void)({ const Value t219403 = P14_89699; ({ const Value t219404[] = {glue({TX(1643), ({ const Value t219405[] = {Value(((-num(q2_89702)) * 0.5))}; call(G.N5_3952, undefined, t219405, uint32_t(1)); }), TX(1), ({ const Value t219406[] = {Value((num(L3_89700) * 0.3))}; call(G.N5_3952, undefined, t219406, uint32_t(1)); }), TX(2502), ({ const Value t219407[] = {Value((num(q2_89702) * 0.5))}; call(G.N5_3952, undefined, t219407, uint32_t(1)); }), TX(1), ({ const Value t219408[] = {Value((num(L3_89700) * 0.3))}; call(G.N5_3952, undefined, t219408, uint32_t(1)); })}), Value(0.5), TX(1424), Value(0.5)}; invoke(t219403, NM(183), SITE(137075), t219404, uint32_t(4)); }); });
for (Walk t219409(listed({Value((-1.0)), Value(1.0)})); t219409.next();) { Value s2_89703 = t219409.now();
{
(void)({ const Value t219410 = P14_89699; ({ const Value t219411[] = {({ const Value t219412[] = {Value((less(s2_89703, Value(0.0), 1) ? (num(q2_89702) * 0.6) : ((-num(q2_89702)) * 0.98))), Value(0.0), Value((less(s2_89703, Value(0.0), 1) ? (num(q2_89702) * 0.98) : ((-num(q2_89702)) * 0.6))), Value((num(L3_89700) * 0.84)), Value(9.0)}; call(G.box8_3962, undefined, t219412, uint32_t(5)); }), Value(0.0), Value((num(L3_89700) * 0.84)), listed({listed({Value(0.0), TX(1575), Value(0.06)}), listed({Value(0.5), TX(1575), Value(0.2)}), listed({Value(1.0), TX(1575), Value(0.04)})})}; invoke(t219410, NM(236), SITE(137076), t219411, uint32_t(4)); }); });
(void)({ const Value t219413 = P14_89699; ({ const Value t219414[] = {glue({TX(1643), ({ const Value t219415[] = {Value(((num(s2_89703) * num(q2_89702)) * 0.56))}; call(G.N5_3952, undefined, t219415, uint32_t(1)); }), TX(1), ({ const Value t219416[] = {Value((num(L3_89700) * 0.06))}; call(G.N5_3952, undefined, t219416, uint32_t(1)); }), TX(8818), ({ const Value t219417[] = {Value(((num(s2_89703) * num(q2_89702)) * 0.52))}; call(G.N5_3952, undefined, t219417, uint32_t(1)); }), TX(1), ({ const Value t219418[] = {Value((num(L3_89700) * 0.5))}; call(G.N5_3952, undefined, t219418, uint32_t(1)); }), TX(197), ({ const Value t219419[] = {Value(((num(s2_89703) * num(q2_89702)) * 0.44))}; call(G.N5_3952, undefined, t219419, uint32_t(1)); }), TX(1), ({ const Value t219420[] = {Value((num(L3_89700) * 0.86))}; call(G.N5_3952, undefined, t219420, uint32_t(1)); })}), Value(3.4), TX(1424), Value(0.12)}; invoke(t219413, NM(183), SITE(137077), t219414, uint32_t(4)); }); });
}
}
return undefined;
}
// from2 131298
Value w15317(const Call& c) { Globals& G = *now_; (void)c;     Value n3_90009 = c[0]; 
(void)(G.ids_3988 = n3_90009);
return undefined;
}
// car3 131410
Value w15333(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value l_90051 = c.fn->held_()[0];  Value i_90064 = c[0]; 
Value c2_90065 = element(({ const Value t220027 = l_90051; ({ const Value t220028[] = {i_90064, Value(1.0)}; invoke(t220027, NM(318), SITE(137472), t220028, uint32_t(2)); }); }), 0.0);
Value q3_90066 = null;
{ try {
(void)(q3_90066 = f4634(get(self, NM(312), SITE(137473)), c2_90065));
}
 catch (Thrown& t220029) { (void)t220029; Value e_90067 = t220029.v;
(void)({ const Value t220030 = self; ({ const Value t220031[] = {TX(13385), ({ Value t220032 = add(add(TX(13386), get(c2_90065, NM(193), SITE(137474))), TX(2765)); add(t220032, get(e_90067, NM(2598), SITE(137475))); })}; invoke(t220030, NM(967), SITE(137476), t220031, uint32_t(2)); }); });
} }
(void)({ const Value t220033 = self; ({ const Value t220034[] = {TX(2525), get(c2_90065, NM(193), SITE(137477)), q3_90066}; invoke(t220033, NM(967), SITE(137478), t220034, uint32_t(3)); }); });
return Value(true);
}
// function 131867
Value w15375(const Call& c) { (void)c;   const double way3_90184 = num(c.fn->held_()[0]); const Value chute2_90180 = c.fn->held_()[1]; const double v0_90183 = num(c.fn->held_()[2]);  Value v_90185 = c[0]; 
return Value(({ double t220496 = (less(v_90185, Value(30.0), 0) ? ((num(v_90185) * num(v_90185)) / 24.0) : 0.0); Jmax(t220496, (way3_90184 * (truthy(({ const Value t220495 = chute2_90180; !truthy(t220495) ? t220495 : Value(less(v_90185, Value(v0_90183), 0)); })) ? (num(v_90185) / v0_90183) : (((num(v_90185) * num(v_90185)) / v0_90183) / v0_90183)))); }));
}
// function 132195
Value w15425(const Call& c) { (void)c;   const Value s2_90434 = c.fn->held_()[0];  Value h4_90437 = c[0]; 
return Value((less(s2_90434, get(h4_90437, NM(95), SITE(138368)), 1) && less(s2_90434, Value((num(get(h4_90437, NM(96), SITE(138369))) - 100.0)), 0)));
}
// lift 132702
Value w15468(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_90777 = c[0]; Value o_90778 = c[1]; 
Value i_90779 = get(self, NM(53), SITE(139016)); Value e_90780 = ({ const Value t221807[] = {i_90779, add(get(i_90779, NM(77), SITE(139017)), x_90777)}; call(G.tar4_3361, undefined, t221807, uint32_t(2)); });
if (equal(get(i_90779, NM(56), SITE(139018)), TX(41))) {
return Value((less(o_90778, add(e_90780, Value(0.3)), 1) ? (-0.06) : 0.0));
}
if ((less(({ const Value t221808[] = {Value((num(o_90778) - 11.8))}; call(G.abs11_4038, undefined, t221808, uint32_t(1)); }), Value(0.6), 0) && less(({ const Value t221809[] = {x_90777}; call(G.abs11_4038, undefined, t221809, uint32_t(1)); }), Value(16.4), 0))) {
return Value(0.15);
}
if (((less(o_90778, e_90780, 1) && less(o_90778, add(e_90780, Value(1.9)), 0)) && less(({ const Value t221810[] = {e_90780, ({ const Value t221811[] = {i_90779, add(add(get(i_90779, NM(77), SITE(139019)), x_90777), Value(3.0))}; call(G.tar4_3361, undefined, t221811, uint32_t(2)); }), ({ const Value t221812[] = {i_90779, Value((num(add(get(i_90779, NM(77), SITE(139020)), x_90777)) - 3.0))}; call(G.tar4_3361, undefined, t221812, uint32_t(2)); })}; call(G.min11_4040, undefined, t221810, uint32_t(3)); }), Value(23.6), 1))) {
return Value(0.14);
}
Value R3_90781 = ({ Value t221814; t221814 = ({ const Value t221815 = get(self, NM(826), SITE(139021)); if (t221815.none()) goto L221813; get(t221815, NM(419), SITE(139022)); }); L221813: t221814; });
return Value((less(o_90778, e_90780, 1) ? (((less(o_90778, Value((G.SHOP2_3359 + 0.1)), 0) && less(x_90777, Value(((-num((truthy(R3_90781) ? get(R3_90781, NM(96), SITE(139023)) : Value(7.0)))) - 3.1)), 1)) && less(x_90777, Value((3.1 - num((truthy(R3_90781) ? get(R3_90781, NM(95), SITE(139024)) : Value((-6.0)))))), 0)) ? 0.14 : (-0.06)) : 0.0));
}
// ask 133213
Value w15494(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_90977 = c[0]; Value s2_90978 = c[1]; 
bool all6_90979 = true;
for (Walk t222420(({ const Value t222424 = ({ Value t222422; t222422 = ({ const Value t222423 = get(self, NM(830), SITE(139602)); if (t222423.none()) goto L222421; get(t222423, NM(183), SITE(139603)); }); L222421: t222422; }); truthy(t222424) ? t222424 : Value(array()); })); t222420.next();) { Value o_90980 = t222420.now();
{
double d_90981 = (num(get(o_90980, NM(77), SITE(139604))) - num(s2_90978));
if (((d_90981 < (-14.0)) || (d_90981 > 350.0))) {
continue;
}
const Value t222426 = listOf(({ const Value t222425[] = {o_90980, get(get(get(A3_90977, NM(4), SITE(139605)), NM(78), SITE(139606)), NM(49), SITE(139607))}; call(G.keyOf_4073, undefined, t222425, uint32_t(2)); })); Value key7_90982 = element(t222426, 0.0); Value spec_90983 = element(t222426, 1.0);
if (!truthy(({ const Value t222427 = get(A3_90977, NM(1668), SITE(139608)); ({ const Value t222428[] = {key7_90982, spec_90983}; invoke(t222427, NM(930), SITE(139609), t222428, uint32_t(2)); }); }))) {
(void)(all6_90979 = false);
}
}
}
return Value(all6_90979);
}
// function 133393
Value w15517(const Call& c) { (void)c;   Box* s2_91135 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
(void)(s2_91135->v = Value(({ Value t222830 = s2_91135->v; double(i32(num(t222830)) ^ i32(double(int32_t(u32(num(s2_91135->v)) << (u32(13.0) & 31))))); })));
(void)(s2_91135->v = Value(({ Value t222831 = s2_91135->v; double(i32(num(t222831)) ^ i32(double(u32(num(s2_91135->v)) >> (u32(17.0) & 31)))); })));
(void)(s2_91135->v = Value(({ Value t222832 = s2_91135->v; double(i32(num(t222832)) ^ i32(double(int32_t(u32(num(s2_91135->v)) << (u32(5.0) & 31))))); })));
return Value((double(u32(num(s2_91135->v)) >> (u32(0.0) & 31)) / 4294967296.0));
}
// peek 133995
Value w15562(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value st4_91364 = c[0]; Value a2_91365 = c[1]; 
(void)({ const Value t223367 = ({ Value t223364 = get(self, NM(3269), SITE(140423)); Value t223365 = made(SHAPE(1927), {Value(0.0), Value(0.0), Value(1200.0), Value(800.0)}); Value t223366 = get(self, NM(4), SITE(140424)); f1974(t223364, t223365, t223366, ({ Obj* t223363 = object(9); copyInto(t223363, st4_91364); t223363->put(NM(1339), null); t223363->put(NM(53), Value(0.5)); t223363->put(NM(322), a2_91365); t223363->put(NM(155), Value(14.0)); t223363->put(NM(1340), Value(1.0)); t223363->put(NM(197), Value(0.0)); t223363->put(NM(91), Value(0.0)); t223363->put(NM(1342), Value(function(w15563, "stamp", 1, {self}, 2))); Value{t223363}; })); }); set(self, NM(988), t223367, SITE(140425)); t223367; });
return get(self, NM(988), SITE(140426));
}
// function 134389
Value w15604(const Call& c) { Globals& G = *now_; (void)c;   const Value lit6_91533 = c.fn->held_()[0];  Value v2_91619 = c[0]; Value k_91620 = c[1]; 
return Value((num(({ const Value t224341[] = {Value((num(element(lit6_91533, k_91620)) / Jmax(0.04, num(v2_91619)))), Value(0.4), Value(2.5)}; call(G.clamp4_222, undefined, t224341, uint32_t(3)); })) * 0.74));
}
// at14 134886
Value f15657(double i_91957, Value shut3_91951, Value a2_91950, Value n3_91952) { 
return (truthy(shut3_91951) ? element(a2_91950, Jmod(num(add(Value(i_91957), n3_91952)), num(n3_91952))) : element(a2_91950, Jmax(0.0, Jmin((num(n3_91952) - 1.0), i_91957))));
}
// door 135771
Value w15741(const Call& c) { (void)c;     Value D9_92313 = c[0]; Value P14_92314 = c[1]; Value far7_92315 = c[2]; 
if (truthy(far7_92315)) {
return undefined;
}
(void)({ const Value t226323 = D9_92313; ({ const Value t226324[] = {TX(13492), Value(0.5), TX(1424), Value(0.75)}; invoke(t226323, NM(183), SITE(142578), t226324, uint32_t(4)); }); });
(void)({ const Value t226325 = D9_92313; ({ const Value t226326[] = {({ const Value t226327 = D9_92313; ({ const Value t226328[] = {Value(9.0), Value(15.0), Value(6.4)}; invoke(t226327, NM(15), SITE(142579), t226328, uint32_t(3)); }); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t226325, NM(181), SITE(142580), t226326, uint32_t(2)); }); });
(void)({ const Value t226329 = D9_92313; ({ const Value t226330[] = {({ const Value t226331 = D9_92313; ({ const Value t226332[] = {Value(9.0), Value(15.0), Value(6.4)}; invoke(t226331, NM(15), SITE(142581), t226332, uint32_t(3)); }); }), Value(0.5), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(0.6)}; invoke(t226329, NM(47), SITE(142582), t226330, uint32_t(4)); }); });
(void)({ const Value t226333 = D9_92313; ({ const Value t226334[] = {({ const Value t226335 = D9_92313; ({ const Value t226336[] = {Value(9.0), Value(15.0), Value(4.6)}; invoke(t226335, NM(15), SITE(142583), t226336, uint32_t(3)); }); }), Value(0.3), TX(1424), Value(0.8)}; invoke(t226333, NM(47), SITE(142584), t226334, uint32_t(4)); }); });
(void)({ const Value t226337 = D9_92313; ({ const Value t226338[] = {({ const Value t226339 = D9_92313; ({ const Value t226340[] = {Value(4.0), Value(24.0), Value(14.0), Value(29.0), Value(2.0)}; invoke(t226339, NM(82), SITE(142585), t226340, uint32_t(5)); }); }), TX(1424)}; invoke(t226337, NM(181), SITE(142586), t226338, uint32_t(2)); }); });
(void)({ const Value t226341 = D9_92313; ({ const Value t226342[] = {({ const Value t226343 = D9_92313; ({ const Value t226344[] = {Value(6.0), Value(25.0), Value(13.0), Value(27.0), Value(1.0)}; invoke(t226343, NM(82), SITE(142587), t226344, uint32_t(5)); }); }), listed({Value(110.0), Value(116.0), Value(120.0)}), Value(0.9), Value(1.0)}; invoke(t226341, NM(181), SITE(142588), t226342, uint32_t(4)); }); });
(void)({ const Value t226345 = D9_92313; ({ const Value t226346[] = {TX(13579), listed({Value(46.0), Value(49.0), Value(52.0)}), Value(1.0), Value(4.0)}; invoke(t226345, NM(181), SITE(142589), t226346, uint32_t(4)); }); });
(void)({ const Value t226347 = D9_92313; ({ const Value t226348[] = {TX(13580), Value(0.5), listed({Value(112.0), Value(117.0), Value(121.0)}), Value(0.5), Value(4.0)}; invoke(t226347, NM(183), SITE(142590), t226348, uint32_t(5)); }); });
return undefined;
}
// function 136617
Value w15794(const Call& c) { (void)c;   const Value q2_92486 = c.fn->held_()[0];  Value i_92487 = c[0]; 
return ({ const Value t227382[] = {({ const Value t227383 = element(q2_92486, 1.0); ({ const Value t227384[] = {i_92487, add(i_92487, Value(2.0))}; invoke(t227383, NM(211), SITE(143098), t227384, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1106), SITE(143097)), undefined, t227382, uint32_t(2)); });
}
// lensOf 137171
Value w15860(const Call& c) { Globals& G = *now_; (void)c;     Value i_92800 = c[0]; 
return ({ Value t228195; t228195 = ({ const Value t228196 = element(G.BIKES3_4187, i_92800); if (t228196.none()) goto L228194; get(t228196, NM(635), SITE(143868)); }); L228194: t228195; });
}
// script 137891
Value w15929(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_93054 = c[0]; 
(void)({ const Value t228699 = q2_93054; set(self, NM(554), t228699, SITE(144079)); t228699; });
(void)({ const double t228700 = (-1.0); set(self, NM(135), Value(t228700), SITE(144080)); t228700; });
(void)({ const Value t228701 = self; invoke(t228701, NM(494), SITE(144081), nullptr, uint32_t(0)); });
return undefined;
}
// blend 138005
Value w15934(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value f3_93073 = c[0]; 
(void)(f3_93073 = ({ const Value t228829[] = {f3_93073}; call(G.ease9_4208, undefined, t228829, uint32_t(1)); }));
Value s2_93074 = get(self, NM(77), SITE(144209)); Value o_93075 = get(self, NM(112), SITE(144210)); Value n3_93076 = get(self, NM(115), SITE(144211));
if (less(f3_93073, Value(1.0), 3)) {
(void)({ const Value t228830 = s2_93074; ({ const Value t228831[] = {n3_93076}; invoke(t228830, NM(179), SITE(144212), t228831, uint32_t(1)); }); });
} else {
{
{ double i_93077 = 0.0;
for (; ({ double t228833 = i_93077; (t228833 < G.N7_4241); }); (i_93077 = (i_93077 + 1.0))) {
(void)({ double t228838 = i_93077; ({ const Value t228837 = ({ Value t228836 = element(o_93075, i_93077); add(t228836, Value(({ double t228835 = ({ Value t228834 = element(n3_93076, i_93077); (num(t228834) - num(element(o_93075, i_93077))); }); (t228835 * num(f3_93073)); }))); }); put(s2_93074, Value(t228838), t228837); t228837; }); });
} }
(void)({ double t228840 = G.N7_4241; ({ const Value t228839 = (less(f3_93073, Value(0.5), 1) ? element(n3_93076, G.N7_4241) : Value(0.0)); put(s2_93074, Value(t228840), t228839); t228839; }); });
}
}
return undefined;
}
// wipe 138442
Value w15955(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t228987 = 0.0; set(self, NM(1), Value(t228987), SITE(144360)); t228987; });
(void)({ const Value t228988 = get(self, NM(1302), SITE(144361)); ({ const Value t228989[] = {Value(0.0)}; invoke(t228988, NM(161), SITE(144362), t228989, uint32_t(1)); }); });
return undefined;
}
// engineGoes 138569
Value w15965(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value mode_93212 = c[0]; 
Value g_93213 = get(self, NM(3159), SITE(144577)); Value x_93214 = ({ Value t229188 = get(self, NM(222), SITE(144578)); add(t229188, get(get(self, NM(128), SITE(144579)), NM(1916), SITE(144580))); }); Value v_93215 = get(self, NM(167), SITE(144581)); double up6_93216 = (equal(get(self, NM(56), SITE(144582)), TX(8796)) ? 1.7 : 0.4); Value big3_93217 = ({ const Value t229189[] = {Value(Jpow((num(({ const Value t229190 = get(get(self, NM(3421), SITE(144583)), NM(521), SITE(144584)); truthy(t229190) ? t229190 : Value(3.0); })) / 3.0), 0.33)), Value(0.5), Value(2.0)}; call(G.clamp18_4206, undefined, t229189, uint32_t(3)); });
(void)({ const Value t229191 = made(SHAPE(2201), {mode_93212, Value(0.0)}); set(self, NM(2021), t229191, SITE(144585)); t229191; });
(void)({ const double t229192 = (equal(mode_93212, Value(1.0)) ? 1.0 : (equal(mode_93212, Value(2.0)) ? 0.8 : 0.0)); set(self, NM(2196), Value(t229192), SITE(144586)); t229192; });
if (equal(mode_93212, Value(1.0))) {
{
(void)({ const Value t229193 = self; ({ const Value t229194[] = {get(G.BIT_3475, NM(715), SITE(144587)), x_93214, Value(up6_93216), Value((num(v_93215) * 0.9)), Value(2.5), Value((0.2 * num(big3_93217))), Value(0.05)}; invoke(t229193, NM(3160), SITE(144588), t229194, uint32_t(7)); }); });
(void)({ const Value t229195 = self; ({ const Value t229196[] = {get(G.BIT_3475, NM(3449), SITE(144589)), add(x_93214, Value(0.1)), Value(up6_93216), Value((num(v_93215) * 0.8)), Value(1.4), Value((0.1 * num(big3_93217))), Value((0.08 * num(big3_93217)))}; invoke(t229195, NM(3160), SITE(144590), t229196, uint32_t(7)); }); });
{ double n3_93218 = 0.0;
for (; (n3_93218 < 6.0); (n3_93218 = (n3_93218 + 1.0))) {
(void)({ const Value t229198 = self; ({ const Value t229199[] = {get(G.BIT_3475, NM(3161), SITE(144591)), add(x_93214, Value((num(call(G.bi_3468, undefined, nullptr, uint32_t(0))) * 0.3))), Value(((up6_93216 - 0.1) + (num(call(G.rnd2_3467, undefined, nullptr, uint32_t(0))) * 0.3))), Value((num(v_93215) * num(({ const Value t229200[] = {Value(0.6), Value(1.0)}; call(G.between3_3469, undefined, t229200, uint32_t(2)); })))), ({ const Value t229201[] = {Value((-1.0)), Value(3.5)}; call(G.between3_3469, undefined, t229201, uint32_t(2)); }), Value((num(({ const Value t229202[] = {Value(0.02), Value(0.07)}; call(G.between3_3469, undefined, t229202, uint32_t(2)); })) * num(big3_93217))), Value(0.03)}; invoke(t229198, NM(3160), SITE(144592), t229199, uint32_t(7)); }); });
} }
(void)({ const double t229203 = 0.8; set(self, NM(3432), Value(t229203), SITE(144593)); t229203; });
}
}
if (equal(mode_93212, Value(2.0))) {
{ double n3_93219 = 0.0;
for (; (n3_93219 < 4.0); (n3_93219 = (n3_93219 + 1.0))) {
(void)({ const Value t229205 = self; ({ const Value t229206[] = {get(G.BIT_3475, NM(3161), SITE(144594)), add(x_93214, Value((num(call(G.bi_3468, undefined, nullptr, uint32_t(0))) * 0.3))), Value((up6_93216 - 0.1)), Value((num(v_93215) * num(({ const Value t229207[] = {Value(0.7), Value(1.0)}; call(G.between3_3469, undefined, t229207, uint32_t(2)); })))), ({ const Value t229208[] = {Value((-1.0)), Value(2.0)}; call(G.between3_3469, undefined, t229208, uint32_t(2)); }), Value((num(({ const Value t229209[] = {Value(0.03), Value(0.07)}; call(G.between3_3469, undefined, t229209, uint32_t(2)); })) * num(big3_93217))), Value(0.04)}; invoke(t229205, NM(3160), SITE(144595), t229206, uint32_t(7)); }); });
} }
}
{ double n3_93220 = (equal(mode_93212, Value(3.0)) ? 5.0 : (equal(mode_93212, Value(5.0)) ? 6.0 : 16.0));
for (; truthy(({ const double t229211 = n3_93220; n3_93220 = (t229211 - 1.0); t229211; })); ) {
(void)({ const Value t229212 = self; ({ const Value t229213[] = {Value((equal(mode_93212, Value(3.0)) ? 1.0 : 3.0)), add(x_93214, Value((num(call(G.bi_3468, undefined, nullptr, uint32_t(0))) * 0.4))), Value((num(get(g_93213, NM(428), SITE(144596))) * 0.5)), add(v_93215, Value((num(call(G.bi_3468, undefined, nullptr, uint32_t(0))) * 2.0))), ({ const Value t229214[] = {Value(0.5), Value(3.0)}; call(G.between3_3469, undefined, t229214, uint32_t(2)); }), ({ const Value t229215[] = {Value(1.4), Value(2.6)}; call(G.between3_3469, undefined, t229215, uint32_t(2)); }), Value(1.2)}; invoke(t229212, NM(795), SITE(144597), t229213, uint32_t(7)); }); });
} }
(void)({ const Value t229216 = get(self, NM(2408), SITE(144598)); const Value t229218 = get(t229216, NM(3443), SITE(144599)); const Value t229219 = add(t229218, Value(((equal(mode_93212, Value(5.0)) || equal(mode_93212, Value(2.0))) ? (-0.9) : 0.4))); set(t229216, NM(3443), t229219, SITE(144600)); t229219; });
return undefined;
}
// at 140586
Value w16092(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_94251 = c[0]; Value q2_94252 = c[1]; Value x_94253 = c[2]; Value side7_94254 = c[3]; Value up6_94255 = c[4]; 
return ({ const Value t232490 = get(A3_94251, NM(1433), SITE(147401)); ({ const Value t232491[] = {add(get(q2_94252, NM(53), SITE(147402)), x_94253), add(({ const Value t232492 = get(q2_94252, NM(84), SITE(147403)); truthy(t232492) ? t232492 : Value(0.0); }), side7_94254), up6_94255}; invoke(t232490, NM(826), SITE(147404), t232491, uint32_t(3)); }); });
}
// smoke 143167
Value w16347(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_95250 = c[0]; Value dt_95251 = c[1]; Value then_95252 = c[2]; 
Value n3_95253 = get(self, NM(939), SITE(150576)); bool on13_95254 = ((({ Value t235719 = ({ const Value t235717 = get(t_95250, NM(2551), SITE(150577)); truthy(t235717) ? t235717 : Value(0.0); }); (num(t235719) - num(({ const Value t235718 = get(t_95250, NM(1830), SITE(150578)); truthy(t235718) ? t235718 : Value(0.0); }))); }) > 22.0) && less(({ const Value t235720 = get(t_95250, NM(2647), SITE(150579)); truthy(t235720) ? t235720 : Value(0.0); }), Value(0.25), 1));
(void)({ const Value t235722 = (on13_95254 ? add(get(n3_95253, NM(1318), SITE(150580)), dt_95251) : Value(Jmax(0.0, ({ Value t235721 = get(n3_95253, NM(1318), SITE(150581)); (num(t235721) - (3.0 * num(dt_95251))); })))); set(n3_95253, NM(1318), t235722, SITE(150582)); t235722; });
if ((less(get(n3_95253, NM(1318), SITE(150583)), Value(0.9), 1) && !truthy(get(n3_95253, NM(3619), SITE(150584))))) {
{
(void)({ const bool t235723 = true; set(n3_95253, NM(3619), Value(t235723), SITE(150585)); t235723; });
(void)call(then_95252, undefined, nullptr, uint32_t(0));
}
}
if (equal(get(n3_95253, NM(1318), SITE(150586)), Value(0.0))) {
(void)({ const bool t235724 = false; set(n3_95253, NM(3619), Value(t235724), SITE(150587)); t235724; });
}
return Value(on13_95254);
}
// function 143844
Value w16535(const Call& c) { Globals& G = *now_; (void)c;     Value e_95617 = c[0]; 
return Value(({ double t237479 = ({ double t237477 = ({ Value t237474 = ({ const Value t237471 = e_95617; ({ const Value t237472[] = {Value(232.0), Value(300.0), Value(8.0)}; invoke(t237471, NM(395), SITE(151901), t237472, uint32_t(3)); }); }); (num(t237474) * num(({ Value t237473 = get(e_95617, NM(326), SITE(151902)); add(t237473, Value((0.5 * num(get(e_95617, NM(3665), SITE(151903)))))); }))); }); (t237477 * num(({ const Value t237475 = e_95617; ({ const Value t237476[] = {TX(3334), TX(199), TX(182)}; invoke(t237475, NM(53), SITE(151904), t237476, uint32_t(3)); }); }))); }); (t237479 * num(({ const Value t237478[] = {get(e_95617, NM(104), SITE(151905)), Value(11.0), Value(16.0)}; call(G.up3_4389, undefined, t237478, uint32_t(3)); }))); }));
}
// function 143852
Value w16542(const Call& c) { (void)c;     Value e_95624 = c[0]; 
return Value((({ double t237535 = ({ Value t237532 = ({ const Value t237528 = e_95624; ({ const Value t237529[] = {TX(1854), TX(52), TX(182)}; invoke(t237528, NM(53), SITE(151926), t237529, uint32_t(3)); }); }); (num(t237532) * num(({ const Value t237530 = e_95624; ({ const Value t237531[] = {Value((-1.0)), Value(3.0)}; invoke(t237530, NM(377), SITE(151927), t237531, uint32_t(2)); }); }))); }); (t237535 * num(add(Value(0.35), ({ const Value t237533 = e_95624; ({ const Value t237534[] = {Value(25.0), Value(195.0)}; invoke(t237533, NM(395), SITE(151928), t237534, uint32_t(2)); }); })))); }) * 0.8));
}
// function 143950
Value w16627(const Call& c) { Globals& G = *now_; (void)c;     Value e_95712 = c[0]; 
return Value(({ Value t238103 = get(e_95712, NM(847), SITE(152189)); (num(t238103) * num(({ const Value t238101 = ({ const Value t238100[] = {Value(8.6), Value(16.4)}; call(G.run6_4408, undefined, t238100, uint32_t(2)); }); ({ const Value t238102[] = {e_95712}; call(t238101, undefined, t238102, uint32_t(1)); }); }))); }));
}
// function 144020
Value w16648(const Call& c) { (void)c;     Value e_95738 = c[0]; 
return Value(({ double t238150 = ({ double t238149 = ({ Value t238146 = ({ const Value t238142 = e_95738; ({ const Value t238143[] = {TX(1854), TX(1799), TX(14005)}; invoke(t238142, NM(53), SITE(152199), t238143, uint32_t(3)); }); }); (num(t238146) * num(({ const Value t238144 = e_95738; ({ const Value t238145[] = {Value((-6.0)), Value(0.0)}; invoke(t238144, NM(377), SITE(152200), t238145, uint32_t(2)); }); }))); }); (t238149 * num(({ const Value t238147 = e_95738; ({ const Value t238148[] = {Value(112.0), Value(176.0), Value(8.0)}; invoke(t238147, NM(395), SITE(152201), t238148, uint32_t(3)); }); }))); }); (t238150 * (truthy(get(e_95738, NM(3093), SITE(152202))) ? 0.5 : 1.2)); }));
}
// function 144026
Value w16654(const Call& c) { (void)c;     Value e_95744 = c[0]; 
return Value(({ double t238205 = ({ double t238204 = ({ double t238201 = ({ double t238198 = (truthy(({ const Value t238194 = e_95744; ({ const Value t238195[] = {TX(155)}; invoke(t238194, NM(53), SITE(152223), t238195, uint32_t(1)); }); })) ? 0.15 : 1.0); (t238198 * num(({ const Value t238196 = e_95744; ({ const Value t238197[] = {TX(205), TX(14005)}; invoke(t238196, NM(53), SITE(152224), t238197, uint32_t(2)); }); }))); }); (t238201 * num(({ const Value t238199 = e_95744; ({ const Value t238200[] = {Value((-2.0)), Value(4.0)}; invoke(t238199, NM(377), SITE(152225), t238200, uint32_t(2)); }); }))); }); (t238204 * num(({ const Value t238202 = e_95744; ({ const Value t238203[] = {Value(70.0), Value(225.0)}; invoke(t238202, NM(395), SITE(152226), t238203, uint32_t(2)); }); }))); }); (t238205 * (truthy(get(e_95744, NM(3093), SITE(152227))) ? 1.1 : 0.8)); }));
}
// function 144144
Value w16765(const Call& c) { Globals& G = *now_; (void)c;     Value e_95855 = c[0]; 
return Value(({ double t238983 = ({ double t238981 = ({ double t238978 = ({ Value t238976 = ({ const Value t238972 = e_95855; ({ const Value t238973[] = {Value(196.0), Value(280.0)}; invoke(t238972, NM(395), SITE(152653), t238973, uint32_t(2)); }); }); (num(t238976) * (0.5 + (0.5 * num(({ const Value t238974 = e_95855; ({ const Value t238975[] = {Value(51.0)}; invoke(t238974, NM(70), SITE(152654), t238975, uint32_t(1)); }); }))))); }); (t238978 * num(({ Value t238977 = get(e_95855, NM(3665), SITE(152655)); add(t238977, get(e_95855, NM(326), SITE(152656))); }))); }); (t238981 * num(({ const Value t238979 = e_95855; ({ const Value t238980[] = {TX(205), TX(1799), TX(14001), TX(14005), TX(52)}; invoke(t238979, NM(53), SITE(152657), t238980, uint32_t(5)); }); }))); }); (t238983 * num(({ const Value t238982[] = {get(e_95855, NM(104), SITE(152658)), Value(9.0), Value(14.0)}; call(G.up4_4411, undefined, t238982, uint32_t(3)); }))); }));
}
// function 144149
Value w16780(const Call& c) { (void)c;     Value e_95870 = c[0]; 
return Value(({ Value t239082 = ({ const Value t239080 = e_95870; ({ const Value t239081[] = {TX(199)}; invoke(t239080, NM(53), SITE(152711), t239081, uint32_t(1)); }); }); (num(t239082) * (equal(get(e_95870, NM(376), SITE(152712)), TX(2085)) ? 0.35 : 1.0)); }));
}
// function 146513
Value w17106(const Call& c) { (void)c;     Value x_97023 = c[0]; Value y_97024 = c[1]; 
return Value((({ Value t243091 = get(element(x_97023, 1.0), NM(64), SITE(156362)); less(t243091, get(element(y_97024, 1.0), NM(64), SITE(156363)), 0); }) ? (-1.0) : 1.0));
}
// room 146914
Value w17152(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_97193 = c[0]; Value w_97194 = c[1]; Value h4_97195 = c[2]; 
const Value t243577 = get(self, NM(167), SITE(156903)); needObject(t243577); Value k_97196 = get(t243577, NM(135), SITE(156904)); Value X_97197 = get(t243577, NM(83), SITE(156905)); Value g_97198 = get(get(self, NM(167), SITE(156906)), NM(8), SITE(156907)); Value A3_97199 = ({ Value t243578 = G.ART_1315; element(t243578, get(self, NM(110), SITE(156908))); }); bool plane2_97200 = equal(get(get(self, NM(1989), SITE(156909)), NM(56), SITE(156910)), TX(8796)); Value W8_97201 = get(self, NM(533), SITE(156911)); Value B12_97202 = get(self, NM(88), SITE(156912)); double top2_97203 = Jmax(8.0, (num(h4_97195) * 0.055)); Value box10_97204 = Value(function(w17153, "box10", 5, {x_97193}, 2)); Value foot8_97205 = Value(function(w17154, "foot8", 3, {x_97193, k_97196}, 2));
Value G16_97206 = ({ const Value t243579 = x_97193; ({ const Value t243580[] = {Value(0.0), Value(top2_97203), Value(0.0), W8_97201}; invoke(t243579, NM(265), SITE(156913), t243580, uint32_t(4)); }); });
(void)({ const Value t243581 = G16_97206; ({ const Value t243582[] = {Value(0.0), TX(1465)}; invoke(t243581, NM(43), SITE(156914), t243582, uint32_t(2)); }); });
(void)({ const Value t243583 = G16_97206; ({ const Value t243584[] = {Value(0.22), TX(14140)}; invoke(t243583, NM(43), SITE(156915), t243584, uint32_t(2)); }); });
(void)({ const Value t243585 = G16_97206; ({ const Value t243586[] = {Value(1.0), TX(14141)}; invoke(t243585, NM(43), SITE(156916), t243586, uint32_t(2)); }); });
(void)({ const Value t243587 = G16_97206; set(x_97193, NM(25), t243587, SITE(156917)); t243587; });
(void)({ const Value t243588 = x_97193; ({ const Value t243589[] = {Value(0.0), Value(0.0), w_97194, W8_97201}; invoke(t243588, NM(44), SITE(156918), t243589, uint32_t(4)); }); });
(void)({ const Value t243590 = TX(14142); set(x_97193, NM(25), t243590, SITE(156919)); t243590; });
double P14_97207 = (2.1 * num(k_97196));
{ double q3_97227 = Jmod(({ Value t243593 = ({ const Value t243592[] = {get(A3_97199, NM(534), SITE(156920))}; call(X_97197, undefined, t243592, uint32_t(1)); }); (num(t243593) - (0.9 * num(k_97196))); }), P14_97207);
for (; less(Value(q3_97227), w_97194, 0); (void)(q3_97227 = (q3_97227 + P14_97207))) {
(void)({ const Value t243594 = x_97193; ({ const Value t243595[] = {Value(q3_97227), Value(top2_97203), Value(1.0), Value((num(W8_97201) - top2_97203))}; invoke(t243594, NM(44), SITE(156921), t243595, uint32_t(4)); }); });
} }
(void)({ const Value t243596 = TX(14143); set(x_97193, NM(25), t243596, SITE(156922)); t243596; });
(void)({ const Value t243597 = x_97193; ({ const Value t243598[] = {Value(0.0), Value((num(W8_97201) - (2.1 * num(k_97196)))), w_97194, Value(1.0)}; invoke(t243597, NM(44), SITE(156923), t243598, uint32_t(4)); }); });
(void)({ const Value t243599 = TX(3914); set(x_97193, NM(25), t243599, SITE(156924)); t243599; });
(void)({ const Value t243600 = x_97193; ({ const Value t243601[] = {Value(0.0), Value((num(W8_97201) - (0.32 * num(k_97196)))), w_97194, Value((0.32 * num(k_97196)))}; invoke(t243600, NM(44), SITE(156925), t243601, uint32_t(4)); }); });
(void)({ const Value t243602 = G.RED18_4474; set(x_97193, NM(25), t243602, SITE(156926)); t243602; });
(void)({ const Value t243603 = x_97193; ({ const Value t243604[] = {Value(0.0), Value((num(W8_97201) - (0.34 * num(k_97196)))), w_97194, Value(Jmax(1.0, (0.025 * num(k_97196))))}; invoke(t243603, NM(44), SITE(156927), t243604, uint32_t(4)); }); });
(void)({ const Value t243605 = TX(14144); set(x_97193, NM(25), t243605, SITE(156928)); t243605; });
(void)({ const Value t243606 = x_97193; ({ const Value t243607[] = {Value(0.0), Value(0.0), w_97194, Value(top2_97203)}; invoke(t243606, NM(44), SITE(156929), t243607, uint32_t(4)); }); });
(void)({ const Value t243608 = TX(14145); set(x_97193, NM(25), t243608, SITE(156930)); t243608; });
(void)({ const Value t243609 = x_97193; ({ const Value t243610[] = {Value(0.0), Value((top2_97203 - 1.0)), w_97194, Value(1.0)}; invoke(t243609, NM(44), SITE(156931), t243610, uint32_t(4)); }); });
(void)(G16_97206 = ({ const Value t243611 = x_97193; ({ const Value t243612[] = {Value(0.0), W8_97201, Value(0.0), g_97198}; invoke(t243611, NM(265), SITE(156932), t243612, uint32_t(4)); }); }));
(void)({ const Value t243613 = G16_97206; ({ const Value t243614[] = {Value(0.0), TX(3894)}; invoke(t243613, NM(43), SITE(156933), t243614, uint32_t(2)); }); });
(void)({ const Value t243615 = G16_97206; ({ const Value t243616[] = {Value(1.0), TX(1562)}; invoke(t243615, NM(43), SITE(156934), t243616, uint32_t(2)); }); });
(void)({ const Value t243617 = G16_97206; set(x_97193, NM(25), t243617, SITE(156935)); t243617; });
(void)({ const Value t243618 = x_97193; ({ const Value t243619[] = {Value(0.0), W8_97201, w_97194, Value((num(g_97198) - num(W8_97201)))}; invoke(t243618, NM(44), SITE(156936), t243619, uint32_t(4)); }); });
for (Walk t243620(listed({Value(0.17), Value(0.5), Value(0.83)})); t243620.next();) { Value f3_97228 = t243620.now();
{
double L3_97229 = (num(w_97194) * num(f3_97228)); double l_97230 = Jmin(130.0, (num(w_97194) * 0.2));
(void)({ double t243621 = (num(h4_97195) * 0.3); f1760(x_97193, Value(L3_97229), Value((top2_97203 + 4.0)), Value((l_97230 * 0.95)), Value(t243621), listed({Value(236.0), Value(244.0), Value(248.0)}), Value(0.5)); });
(void)({ double t243622 = (num(h4_97195) * 0.28); f1760(x_97193, Value(L3_97229), W8_97201, Value((l_97230 * 0.8)), Value(t243622), listed({Value(236.0), Value(244.0), Value(248.0)}), Value(0.12)); });
(void)({ const Value t243623 = TX(14146); set(x_97193, NM(25), t243623, SITE(156937)); t243623; });
(void)({ const Value t243624 = x_97193; ({ const Value t243625[] = {Value((L3_97229 - (l_97230 / 2.0))), Value((top2_97203 - 3.0)), Value(l_97230), Value(3.0)}; invoke(t243624, NM(44), SITE(156938), t243625, uint32_t(4)); }); });
(void)({ const Value t243626 = TX(4549); set(x_97193, NM(25), t243626, SITE(156939)); t243626; });
(void)({ const Value t243627 = x_97193; ({ const Value t243628[] = {Value((L3_97229 - (l_97230 * 0.45))), add(W8_97201, Value(((num(g_97198) - num(W8_97201)) * 0.45))), Value((l_97230 * 0.9)), Value(Jmax(1.0, (0.05 * num(k_97196))))}; invoke(t243627, NM(44), SITE(156940), t243628, uint32_t(4)); }); });
}
}
Box* q2_97208 = box(Value((0.16 * num(k_97196))));
bool door4_97209 = ((num(get(self, NM(3769), SITE(156941))) * 0.47) > 1.5);
if (door4_97209) {
{
(void)({ Value t243629 = q2_97208->v; double t243630 = (num(W8_97201) - (2.15 * num(k_97196))); double t243631 = (1.05 * num(k_97196)); f17153(t243629, Value(t243630), Value(t243631), Value((2.15 * num(k_97196))), TX(14147), TX(14148), Value(1.4), undefined, x_97193); });
(void)({ const Value t243632 = TX(13740); set(x_97193, NM(158), t243632, SITE(156942)); t243632; });
(void)({ const double t243633 = (0.1 * num(k_97196)); set(x_97193, NM(162), Value(t243633), SITE(156943)); t243633; });
(void)({ const Value t243634 = x_97193; invoke(t243634, NM(159), SITE(156944), nullptr, uint32_t(0)); });
(void)({ const Value t243635 = x_97193; ({ const Value t243636[] = {({ Value t243637 = q2_97208->v; add(t243637, Value((0.22 * num(k_97196)))); }), Value((num(W8_97201) - (1.95 * num(k_97196))))}; invoke(t243635, NM(166), SITE(156945), t243636, uint32_t(2)); }); });
(void)({ const Value t243638 = x_97193; ({ const Value t243639[] = {({ Value t243640 = q2_97208->v; add(t243640, Value((0.62 * num(k_97196)))); }), Value((num(W8_97201) - (0.3 * num(k_97196))))}; invoke(t243638, NM(165), SITE(156946), t243639, uint32_t(2)); }); });
(void)({ const Value t243641 = x_97193; invoke(t243641, NM(163), SITE(156947), nullptr, uint32_t(0)); });
(void)({ Value t243643 = ({ Value t243642 = q2_97208->v; add(t243642, Value((0.9 * num(k_97196)))); }); double t243644 = (num(W8_97201) - (1.15 * num(k_97196))); double t243645 = (0.05 * num(k_97196)); double t243646 = (0.34 * num(k_97196)); f17153(t243643, Value(t243644), Value(t243645), Value(t243646), G.DARK11_4473, null, undefined, undefined, x_97193); });
(void)(q2_97208->v = ({ Value t243647 = q2_97208->v; add(t243647, Value((1.35 * num(k_97196)))); }));
}
}
{
double cw_97231 = (0.98 * num(k_97196)); double ch2_97232 = (1.5 * num(k_97196)); double y_97233 = ({ double t243648 = (num(B12_97202) - ch2_97232); (t243648 - (0.1 * num(k_97196))); });
(void)f17154(add(q2_97208->v, Value((cw_97231 / 2.0))), B12_97202, Value((cw_97231 * 0.62)), undefined, x_97193, k_97196);
(void)(G16_97206 = ({ const Value t243649 = x_97193; ({ const Value t243650[] = {q2_97208->v, Value(0.0), add(q2_97208->v, Value(cw_97231)), Value(0.0)}; invoke(t243649, NM(265), SITE(156948), t243650, uint32_t(4)); }); }));
(void)({ const Value t243651 = G16_97206; ({ const Value t243652[] = {Value(0.0), TX(7131)}; invoke(t243651, NM(43), SITE(156949), t243652, uint32_t(2)); }); });
(void)({ const Value t243653 = G16_97206; ({ const Value t243654[] = {Value(0.35), TX(3896)}; invoke(t243653, NM(43), SITE(156950), t243654, uint32_t(2)); }); });
(void)({ const Value t243655 = G16_97206; ({ const Value t243656[] = {Value(1.0), TX(7131)}; invoke(t243655, NM(43), SITE(156951), t243656, uint32_t(2)); }); });
(void)({ Value t243657 = q2_97208->v; Value t243658 = G16_97206; f17153(t243657, Value(y_97233), Value(cw_97231), Value(ch2_97232), t243658, G.INK7_4469, Value(1.1), Value(2.0), x_97193); });
double Y_97234 = (y_97233 + (0.07 * num(k_97196)));
for (Walk t243659(listed({Value(0.13), Value(0.13), Value(0.13), Value(0.17), Value(0.17), Value(0.24), Value(0.3)})); t243659.next();) { Value d_97236 = t243659.now();
{
(void)({ Value t243661 = ({ Value t243660 = q2_97208->v; add(t243660, Value((0.06 * num(k_97196)))); }); double t243662 = Y_97234; double t243663 = (cw_97231 - (0.12 * num(k_97196))); f17153(t243661, Value(t243662), Value(t243663), Value(((num(d_97236) * num(k_97196)) - 1.0)), TX(14149), TX(14150), Value(0.7), Value(0.8), x_97193); });
(void)({ const Value t243664 = TX(3758); set(x_97193, NM(25), t243664, SITE(156952)); t243664; });
(void)({ const Value t243665 = x_97193; ({ const Value t243666[] = {({ Value t243667 = q2_97208->v; add(t243667, Value((0.27 * num(k_97196)))); }), Value(({ double t243668 = Y_97234; (t243668 + Jmax(1.0, (0.025 * num(k_97196)))); })), Value((cw_97231 - (0.54 * num(k_97196)))), Value(Jmax(1.0, (0.03 * num(k_97196))))}; invoke(t243665, NM(44), SITE(156953), t243666, uint32_t(4)); }); });
(void)(Y_97234 = ({ double t243670 = Y_97234; (t243670 + ({ double t243669 = (num(d_97236) * num(k_97196)); (t243669 + (0.02 * num(k_97196))); })); }));
}
}
(void)({ const Value t243671 = G.INK7_4469; set(x_97193, NM(25), t243671, SITE(156954)); t243671; });
for (Walk t243672(listed({Value(0.14), Value(0.84)})); t243672.next();) { Value e_97237 = t243672.now();
{
(void)({ const Value t243673 = x_97193; invoke(t243673, NM(159), SITE(156955), nullptr, uint32_t(0)); });
(void)({ const Value t243674 = x_97193; ({ const Value t243675[] = {({ Value t243676 = q2_97208->v; add(t243676, Value((num(e_97237) * num(k_97196)))); }), Value((num(B12_97202) - (0.05 * num(k_97196)))), Value((0.055 * num(k_97196))), Value(0.0), Value(G.TAU65_4467)}; invoke(t243674, NM(175), SITE(156956), t243675, uint32_t(5)); }); });
(void)({ const Value t243677 = x_97193; invoke(t243677, NM(161), SITE(156957), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t243678 = listed({q2_97208->v, Value(y_97233), Value(cw_97231)}); set(self, NM(2182), t243678, SITE(156958)); t243678; });
(void)({ Value t243682 = get(self, NM(1989), SITE(156960)); ({ const double t243681 = (({ Value t243680 = ({ Value t243679 = add(q2_97208->v, Value(cw_97231)); add(t243679, Value((0.12 * num(k_97196)))); }); (num(t243680) - num(get(self, NM(1058), SITE(156959)))); }) / num(k_97196)); set(t243682, NM(3158), Value(t243681), SITE(156961)); t243681; }); });
(void)({ const Value t243685 = listed({add(q2_97208->v, Value((cw_97231 / 2.0))), Value(({ double t243683 = (top2_97203 + (0.3 * num(k_97196))); Jmax(t243683, (y_97233 - (0.62 * num(k_97196)))); })), Value((({ double t243684 = (y_97233 - (0.62 * num(k_97196))); (t243684 > (top2_97203 + (0.27 * num(k_97196)))); }) ? (0.2 * num(k_97196)) : 0.0))}); set(self, NM(2054), t243685, SITE(156962)); t243685; });

(void)({ Value t243687 = ({ Value t243686 = q2_97208->v; add(t243686, Value((0.05 * num(k_97196)))); }); double t243688 = (y_97233 - (0.34 * num(k_97196))); double t243689 = (0.29 * num(k_97196)); double t243690 = (0.34 * num(k_97196)); f17153(t243687, Value(t243688), Value(t243689), Value(t243690), TX(3908), G.INK7_4469, Value(0.8), Value(1.5), x_97193); });
(void)({ const Value t243691 = G.DARK11_4473; set(x_97193, NM(25), t243691, SITE(156963)); t243691; });
(void)({ const Value t243692 = x_97193; ({ const Value t243693[] = {({ Value t243694 = q2_97208->v; add(t243694, Value((0.09 * num(k_97196)))); }), Value((y_97233 - (0.3 * num(k_97196)))), Value((0.21 * num(k_97196))), Value((0.07 * num(k_97196)))}; invoke(t243692, NM(44), SITE(156964), t243693, uint32_t(4)); }); });
(void)({ const Value t243695 = x_97193; ({ const Value t243696[] = {({ Value t243697 = q2_97208->v; add(t243697, Value((0.1 * num(k_97196)))); }), Value((y_97233 - (0.17 * num(k_97196)))), Value((0.19 * num(k_97196))), Value((0.13 * num(k_97196)))}; invoke(t243695, NM(44), SITE(156965), t243696, uint32_t(4)); }); });
(void)f17155(0.155, TX(2626), box10_97204, q2_97208, k_97196, y_97233, x_97193);
(void)f17155(0.385, TX(2626), box10_97204, q2_97208, k_97196, y_97233, x_97193);
(void)f17155(0.48, TX(2626), box10_97204, q2_97208, k_97196, y_97233, x_97193);
(void)f17155(0.585, G.RED18_4474, box10_97204, q2_97208, k_97196, y_97233, x_97193);
{
double a2_97240 = num(({ Value t243698 = q2_97208->v; add(t243698, Value((0.69 * num(k_97196)))); })); double b_97241 = (y_97233 - (0.17 * num(k_97196))); double c2_97242 = (0.27 * num(k_97196)); double d_97243 = (0.17 * num(k_97196));
(void)({ const Value t243699 = G.INK7_4469; set(x_97193, NM(158), t243699, SITE(156966)); t243699; });
(void)({ const double t243700 = Jmax(0.9, (0.02 * num(k_97196))); set(x_97193, NM(162), Value(t243700), SITE(156967)); t243700; });
(void)({ const Value t243701 = x_97193; invoke(t243701, NM(159), SITE(156968), nullptr, uint32_t(0)); });
(void)({ const Value t243702 = x_97193; ({ const Value t243703[] = {Value((a2_97240 + (0.04 * num(k_97196)))), Value(b_97241)}; invoke(t243702, NM(166), SITE(156969), t243703, uint32_t(2)); }); });
(void)({ const Value t243704 = x_97193; ({ const Value t243705[] = {Value((a2_97240 + (0.04 * num(k_97196)))), Value((b_97241 - (0.045 * num(k_97196))))}; invoke(t243704, NM(165), SITE(156970), t243705, uint32_t(2)); }); });
(void)({ const Value t243706 = x_97193; ({ const Value t243707[] = {Value(((a2_97240 + c2_97242) - (0.04 * num(k_97196)))), Value((b_97241 - (0.045 * num(k_97196))))}; invoke(t243706, NM(165), SITE(156971), t243707, uint32_t(2)); }); });
(void)({ const Value t243708 = x_97193; ({ const Value t243709[] = {Value(((a2_97240 + c2_97242) - (0.04 * num(k_97196)))), Value(b_97241)}; invoke(t243708, NM(165), SITE(156972), t243709, uint32_t(2)); }); });
(void)({ const Value t243710 = x_97193; invoke(t243710, NM(163), SITE(156973), nullptr, uint32_t(0)); });
(void)({ const double t243711 = Jmax(0.6, (0.008 * num(k_97196))); set(x_97193, NM(162), Value(t243711), SITE(156974)); t243711; });
(void)({ const Value t243712 = TX(7057); set(x_97193, NM(158), t243712, SITE(156975)); t243712; });
(void)({ const Value t243713 = x_97193; invoke(t243713, NM(159), SITE(156976), nullptr, uint32_t(0)); });
(void)({ const Value t243714 = x_97193; ({ const Value t243715[] = {Value(((a2_97240 + c2_97242) - (0.02 * num(k_97196)))), Value(b_97241)}; invoke(t243714, NM(166), SITE(156977), t243715, uint32_t(2)); }); });
(void)({ const Value t243716 = x_97193; ({ const Value t243717[] = {Value(((a2_97240 + c2_97242) + (0.1 * num(k_97196)))), Value((b_97241 - (0.34 * num(k_97196))))}; invoke(t243716, NM(165), SITE(156978), t243717, uint32_t(2)); }); });
(void)({ const Value t243718 = x_97193; invoke(t243718, NM(163), SITE(156979), nullptr, uint32_t(0)); });
(void)f17153(Value(a2_97240), Value(b_97241), Value(c2_97242), Value(d_97243), TX(14151), G.INK7_4469, Value(0.8), Value(1.5), x_97193);
(void)({ const Value t243719 = TX(14152); set(x_97193, NM(25), t243719, SITE(156980)); t243719; });
(void)({ const Value t243720 = x_97193; invoke(t243720, NM(159), SITE(156981), nullptr, uint32_t(0)); });
(void)({ const Value t243721 = x_97193; ({ const Value t243722[] = {Value((a2_97240 + (d_97243 * 0.5))), Value((b_97241 + (d_97243 * 0.52))), Value((d_97243 * 0.37)), Value(0.0), Value(G.TAU65_4467)}; invoke(t243721, NM(175), SITE(156982), t243722, uint32_t(5)); }); });
(void)({ const Value t243723 = x_97193; invoke(t243723, NM(161), SITE(156983), nullptr, uint32_t(0)); });
if (less(k_97196, Value(34.0), 1)) {
{
(void)({ const Value t243724 = TX(1550); set(x_97193, NM(158), t243724, SITE(156984)); t243724; });
(void)({ const double t243725 = 0.5; set(x_97193, NM(162), Value(t243725), SITE(156985)); t243725; });
for (Walk t243726(listed({Value(0.14), Value(0.26)})); t243726.next();) { Value r_97244 = t243726.now();
{
(void)({ const Value t243727 = x_97193; invoke(t243727, NM(159), SITE(156986), nullptr, uint32_t(0)); });
(void)({ const Value t243728 = x_97193; ({ const Value t243729[] = {Value((a2_97240 + (d_97243 * 0.5))), Value((b_97241 + (d_97243 * 0.52))), Value((d_97243 * num(r_97244))), Value(0.0), Value(G.TAU65_4467)}; invoke(t243728, NM(175), SITE(156987), t243729, uint32_t(5)); }); });
(void)({ const Value t243730 = x_97193; invoke(t243730, NM(163), SITE(156988), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t243731 = TX(4676); set(x_97193, NM(25), t243731, SITE(156989)); t243731; });
(void)({ const Value t243732 = x_97193; ({ const Value t243733[] = {Value((a2_97240 + (d_97243 * 0.98))), Value((b_97241 + (d_97243 * 0.2))), Value((c2_97242 - (d_97243 * 1.1))), Value((d_97243 * 0.24))}; invoke(t243732, NM(44), SITE(156990), t243733, uint32_t(4)); }); });
(void)({ const Value t243734 = G.RED18_4474; set(x_97193, NM(25), t243734, SITE(156991)); t243734; });
(void)({ const Value t243735 = x_97193; ({ const Value t243736[] = {Value((a2_97240 + (d_97243 * 1.2))), Value((b_97241 + (d_97243 * 0.2))), Value(Jmax(0.6, (0.008 * num(k_97196)))), Value((d_97243 * 0.24))}; invoke(t243735, NM(44), SITE(156992), t243736, uint32_t(4)); }); });
(void)({ const Value t243737 = TX(7057); set(x_97193, NM(25), t243737, SITE(156993)); t243737; });
for (Walk t243738(listed({Value(1.1), Value(1.42)})); t243738.next();) { Value e_97245 = t243738.now();
{
(void)({ const Value t243739 = x_97193; invoke(t243739, NM(159), SITE(156994), nullptr, uint32_t(0)); });
(void)({ const Value t243740 = x_97193; ({ const Value t243741[] = {Value((a2_97240 + (d_97243 * num(e_97245)))), Value((b_97241 + (d_97243 * 0.7))), Value((d_97243 * 0.1)), Value(0.0), Value(G.TAU65_4467)}; invoke(t243740, NM(175), SITE(156995), t243741, uint32_t(5)); }); });
(void)({ const Value t243742 = x_97193; invoke(t243742, NM(161), SITE(156996), nullptr, uint32_t(0)); });
}
}
}
}
{
double e_97246 = (num(w_97194) - (0.1 * num(k_97196))); double s3_97247 = (0.34 * num(k_97196)); double y_97248 = (num(W8_97201) - (1.98 * num(k_97196))); const Value t243743 = listOf(get(self, NM(341), SITE(156997))); Value wx_97249 = element(t243743, 0.0); Value wy_97250 = element(t243743, 1.0); Value ww_97251 = element(t243743, 2.0); Value wh_97252 = element(t243743, 3.0); double r_97253 = ({ Value t243746 = ({ Value t243745 = ({ const Value t243744[] = {get(A3_97199, NM(532), SITE(156998))}; call(X_97197, undefined, t243744, uint32_t(1)); }); add(t243745, Value((1.52 * num(k_97196)))); }); Jmax(num(t243746), num((less(Value(y_97248), add(add(wy_97250, wh_97252), Value(4.0)), 0) ? add(add(wx_97249, ww_97251), Value(8.0)) : Value(0.0)))); });
if (((r_97253 + s3_97247) < e_97246)) {
{
(void)f17153(Value(r_97253), Value(y_97248), Value(s3_97247), Value(s3_97247), TX(14153), G.INK7_4469, Value(0.7), Value((s3_97247 / 2.0)), x_97193);
(void)({ const Value t243747 = TX(1357); set(x_97193, NM(158), t243747, SITE(156999)); t243747; });
(void)({ const double t243748 = Jmax(1.0, (0.035 * num(k_97196))); set(x_97193, NM(162), Value(t243748), SITE(157000)); t243748; });
(void)({ const Value t243749 = x_97193; invoke(t243749, NM(159), SITE(157001), nullptr, uint32_t(0)); });
(void)({ const Value t243750 = x_97193; ({ const Value t243751[] = {Value((r_97253 + (s3_97247 / 2.0))), Value((y_97248 + (s3_97247 * 0.5))), Value((s3_97247 * 0.22)), Value(M_PI), Value(G.TAU65_4467)}; invoke(t243750, NM(175), SITE(157002), t243751, uint32_t(5)); }); });
(void)({ const Value t243752 = x_97193; invoke(t243752, NM(163), SITE(157003), nullptr, uint32_t(0)); });
(void)({ const Value t243753 = TX(1357); set(x_97193, NM(25), t243753, SITE(157004)); t243753; });
for (Walk t243754(listed({Value((-1.0)), Value(1.0)})); t243754.next();) { Value d_97256 = t243754.now();
{
(void)({ const Value t243755 = x_97193; invoke(t243755, NM(159), SITE(157005), nullptr, uint32_t(0)); });
(void)({ const Value t243756 = x_97193; ({ const Value t243757[] = {Value(((r_97253 + (s3_97247 / 2.0)) + ((num(d_97256) * s3_97247) * 0.22))), Value((y_97248 + (s3_97247 * 0.56))), Value((s3_97247 * 0.08)), Value((s3_97247 * 0.13)), Value(0.0), Value(0.0), Value(G.TAU65_4467)}; invoke(t243756, NM(160), SITE(157006), t243757, uint32_t(7)); }); });
(void)({ const Value t243758 = x_97193; invoke(t243758, NM(161), SITE(157007), nullptr, uint32_t(0)); });
}
}
}
}
{
Value a2_97257 = ({ Value t243760 = ({ const Value t243759[] = {get(A3_97199, NM(532), SITE(157008))}; call(X_97197, undefined, t243759, uint32_t(1)); }); add(t243760, Value((2.86 * num(k_97196)))); });
if ((less(add(a2_97257, Value((0.15 * num(k_97196)))), w_97194, 0) && !truthy(get(self, NM(2799), SITE(157009))))) {
{
(void)({ double t243761 = (num(W8_97201) - (1.2 * num(k_97196))); double t243762 = (0.155 * num(k_97196)); double t243763 = (0.5 * num(k_97196)); f17153(a2_97257, Value(t243761), Value(t243762), Value(t243763), TX(366), G.INK7_4469, Value(0.8), Value(2.5), x_97193); });
(void)({ Value t243764 = add(a2_97257, Value((0.048 * num(k_97196)))); double t243765 = (num(W8_97201) - (1.28 * num(k_97196))); double t243766 = (0.06 * num(k_97196)); double t243767 = (0.09 * num(k_97196)); f17153(t243764, Value(t243765), Value(t243766), Value(t243767), G.DARK11_4473, null, undefined, undefined, x_97193); });
(void)({ const Value t243768 = TX(2626); set(x_97193, NM(25), t243768, SITE(157010)); t243768; });
(void)({ const Value t243769 = x_97193; ({ const Value t243770[] = {add(a2_97257, Value((0.032 * num(k_97196)))), Value((num(W8_97201) - (1.0 * num(k_97196)))), Value((0.09 * num(k_97196))), Value((0.1 * num(k_97196)))}; invoke(t243769, NM(44), SITE(157011), t243770, uint32_t(4)); }); });
}
}
}
bool stand8_97254 = ((num(get(self, NM(3769), SITE(157012))) * 0.53) > 1.9);
double pw_97255 = ({ double t243773 = (1.5 * num(k_97196)); Jmin(t243773, ({ double t243772 = (e_97246 - num(({ const Value t243771[] = {get(A3_97199, NM(532), SITE(157013))}; call(X_97197, undefined, t243771, uint32_t(1)); }))); (t243772 - (3.2 * num(k_97196))); })); });
if (({ double t243774 = pw_97255; (t243774 > (1.05 * num(k_97196))); })) {
{
if (stand8_97254) {
(void)(pw_97255 = ({ double t243775 = pw_97255; Jmin(t243775, ((((num(B12_97202) - (1.28 * num(k_97196))) - top2_97203) - 5.0) / 0.56)); }));
}
double px3_97258 = ({ double t243776 = (e_97246 - pw_97255); (t243776 - (0.02 * num(k_97196))); }); double ph_97259 = (pw_97255 * 0.56); double py2_97260 = Jmax((top2_97203 + 5.0), ((num(W8_97201) - (2.62 * num(k_97196))) - (ph_97259 * 0.3)));
(void)({ double t243777 = pw_97255; f17153(Value(px3_97258), Value(py2_97260), Value(t243777), Value(ph_97259), TX(1568), G.INK7_4469, Value(1.3), Value(0.5), x_97193); });
(void)({ double t243779 = ({ double t243778 = (px3_97258 + (pw_97255 * 0.5)); (t243778 - ((1.14 * pw_97255) * 0.185)); }); double t243780 = (pw_97255 * 0.185); f1633(x_97193, Value(27.0), Value(t243779), Value((py2_97260 + (ph_97259 * 0.7))), Value(t243780), made(SHAPE(841), {TX(1533), TX(1685)})); });
if ((pw_97255 > 58.0)) {
{
(void)({ const Value t243781 = TX(14154); set(x_97193, NM(25), t243781, SITE(157014)); t243781; });
(void)({ const Value t243783 = ({ const Value t243782[] = {Value(Jmax(7.0, (pw_97255 * 0.07))), Value(500.0)}; call(G.F_31, undefined, t243782, uint32_t(2)); }); set(x_97193, NM(24), t243783, SITE(157015)); t243783; });
(void)({ const Value t243784 = TX(11); set(x_97193, NM(28), t243784, SITE(157016)); t243784; });
(void)({ const Value t243785 = x_97193; ({ const Value t243786[] = {TX(14155), Value((px3_97258 + (pw_97255 / 2.0))), Value((py2_97260 + (ph_97259 * 0.92)))}; invoke(t243785, NM(29), SITE(157017), t243786, uint32_t(3)); }); });
}
}
}
}
if (stand8_97254) {
(void)({ const Value t243787 = self; ({ const Value t243788[] = {x_97193, Value((num(w_97194) - (0.95 * num(k_97196)))), B12_97202, k_97196, box10_97204, foot8_97205}; invoke(t243787, NM(632), SITE(157018), t243788, uint32_t(6)); }); });
}
}
(void)(G16_97206 = ({ const Value t243789 = x_97193; ({ const Value t243790[] = {Value(0.0), g_97198, Value(0.0), h4_97195}; invoke(t243789, NM(265), SITE(157019), t243790, uint32_t(4)); }); }));
(void)({ const Value t243791 = G16_97206; ({ const Value t243792[] = {Value(0.0), TX(5805)}; invoke(t243791, NM(43), SITE(157020), t243792, uint32_t(2)); }); });
(void)({ const Value t243793 = G16_97206; ({ const Value t243794[] = {Value(1.0), TX(2485)}; invoke(t243793, NM(43), SITE(157021), t243794, uint32_t(2)); }); });
(void)({ const Value t243795 = G16_97206; set(x_97193, NM(25), t243795, SITE(157022)); t243795; });
(void)({ const Value t243796 = x_97193; ({ const Value t243797[] = {Value(0.0), g_97198, w_97194, Value((num(h4_97195) - num(g_97198)))}; invoke(t243796, NM(44), SITE(157023), t243797, uint32_t(4)); }); });
Box* s2_97210 = box(Value(7.0));

{ double n3_97261 = double(i32(((num(w_97194) * (num(h4_97195) - num(g_97198))) / 60.0)) | i32(0.0));
for (; truthy(({ const double t243799 = n3_97261; n3_97261 = (t243799 - 1.0); t243799; })); ) {
{
(void)({ const Value t243800 = ((f17156(s2_97210) < 0.5) ? TX(14156) : TX(491)); set(x_97193, NM(25), t243800, SITE(157024)); t243800; });
double r_97262 = (0.5 + (f17156(s2_97210) * 1.1));
(void)({ const Value t243801 = x_97193; ({ const Value t243802[] = {Value((f17156(s2_97210) * num(w_97194))), ({ Value t243804 = add(g_97198, Value(3.0)); add(t243804, Value(({ double t243803 = f17156(s2_97210); (t243803 * (num(h4_97195) - num(g_97198))); }))); }), Value((r_97262 * 1.6)), Value(r_97262)}; invoke(t243801, NM(44), SITE(157025), t243802, uint32_t(4)); }); });
}
} }
(void)({ const Value t243805 = TX(4307); set(x_97193, NM(25), t243805, SITE(157026)); t243805; });
(void)({ const Value t243806 = x_97193; ({ const Value t243807[] = {Value(0.0), g_97198, w_97194, Value(1.2)}; invoke(t243806, NM(44), SITE(157027), t243807, uint32_t(4)); }); });
(void)({ const Value t243808 = TX(13750); set(x_97193, NM(25), t243808, SITE(157028)); t243808; });
(void)({ const Value t243809 = x_97193; ({ const Value t243810[] = {Value(0.0), add(g_97198, Value(1.2)), w_97194, Value(Jmax(1.0, (0.035 * num(k_97196))))}; invoke(t243809, NM(44), SITE(157029), t243810, uint32_t(4)); }); });
if (plane2_97200) {
return undefined;
}
double D9_97212 = (num(h4_97195) - num(g_97198)); Value rolls_97213 = get(self, NM(1167), SITE(157030)); Value ends4_97214 = Value(array());
for (Walk t243811(rolls_97213); t243811.next();) { Value a2_97263 = t243811.now();
{
Value c2_97264 = ({ const Value t243812[] = {get(a2_97263, NM(7), SITE(157031))}; call(X_97197, undefined, t243812, uint32_t(1)); }); double l_97265 = (num(c2_97264) - (0.92 * num(k_97196))); Value r_97266 = add(c2_97264, Value((0.92 * num(k_97196))));
if (truthy(({ const Value t243816 = lengthOf(ends4_97214, SITE(157032)); !truthy(t243816) ? t243816 : Value(less(Value(l_97265), ({ Value t243815 = element(({ const Value t243813 = ends4_97214; ({ const Value t243814[] = {Value((-1.0))}; invoke(t243813, NM(53), SITE(157033), t243814, uint32_t(1)); }); }), 1.0); add(t243815, Value((0.2 * num(k_97196)))); }), 0)); }))) {
(void)({ const Value t243819 = r_97266; put(({ const Value t243817 = ends4_97214; ({ const Value t243818[] = {Value((-1.0))}; invoke(t243817, NM(53), SITE(157034), t243818, uint32_t(1)); }); }), Value(1.0), t243819); t243819; });
} else {
(void)({ const Value t243820 = ends4_97214; ({ const Value t243821[] = {listed({Value(l_97265), r_97266})}; invoke(t243820, NM(2), SITE(157035), t243821, uint32_t(1)); }); });
}
}
}
for (Walk t243822(ends4_97214); t243822.next();) { const Value t243823 = listOf(t243822.now()); Value l_97267 = element(t243823, 0.0); Value r_97268 = element(t243823, 1.0);
{
(void)(G16_97206 = ({ const Value t243824 = x_97193; ({ const Value t243825[] = {Value(0.0), g_97198, Value(0.0), h4_97195}; invoke(t243824, NM(265), SITE(157036), t243825, uint32_t(4)); }); }));
(void)({ const Value t243826 = G16_97206; ({ const Value t243827[] = {Value(0.0), TX(14157)}; invoke(t243826, NM(43), SITE(157037), t243827, uint32_t(2)); }); });
(void)({ const Value t243828 = G16_97206; ({ const Value t243829[] = {Value(1.0), TX(14158)}; invoke(t243828, NM(43), SITE(157038), t243829, uint32_t(2)); }); });
(void)({ const Value t243830 = G16_97206; set(x_97193, NM(25), t243830, SITE(157039)); t243830; });
(void)({ const Value t243831 = x_97193; ({ const Value t243832[] = {l_97267, g_97198, Value((num(r_97268) - num(l_97267))), Value((D9_97212 - (0.05 * num(k_97196))))}; invoke(t243831, NM(44), SITE(157040), t243832, uint32_t(4)); }); });
(void)({ const Value t243833 = TX(3890); set(x_97193, NM(158), t243833, SITE(157041)); t243833; });
(void)({ const double t243834 = 1.0; set(x_97193, NM(162), Value(t243834), SITE(157042)); t243834; });
(void)({ const Value t243835 = x_97193; ({ const Value t243836[] = {add(l_97267, Value(0.5)), add(g_97198, Value(0.5)), Value(((num(r_97268) - num(l_97267)) - 1.0)), Value(((D9_97212 - (0.05 * num(k_97196))) - 1.0))}; invoke(t243835, NM(361), SITE(157043), t243836, uint32_t(4)); }); });
}
}
if ((equal(get(get(self, NM(1989), SITE(157044)), NM(1848), SITE(157045)), Value(2.0)) && less(lengthOf(rolls_97213, SITE(157046)), Value(1.0), 1))) {
{
Value a2_97269 = ({ const Value t243837[] = {get(element(rolls_97213, 0.0), NM(7), SITE(157047))}; call(X_97197, undefined, t243837, uint32_t(1)); }); Value b_97270 = ({ const Value t243838[] = {get(({ const Value t243839 = rolls_97213; ({ const Value t243840[] = {Value((-1.0))}; invoke(t243839, NM(53), SITE(157048), t243840, uint32_t(1)); }); }), NM(7), SITE(157049))}; call(X_97197, undefined, t243838, uint32_t(1)); }); Value y_97271 = add(g_97198, Value((G.DRUM_4468 * num(k_97196))));
(void)({ const Value t243841 = TX(14159); set(x_97193, NM(25), t243841, SITE(157050)); t243841; });
(void)({ const Value t243842 = x_97193; ({ const Value t243843[] = {a2_97269, Value((num(y_97271) - (0.09 * num(k_97196)))), Value((num(b_97270) - num(a2_97269))), Value((0.18 * num(k_97196)))}; invoke(t243842, NM(44), SITE(157051), t243843, uint32_t(4)); }); });
(void)({ double t243844 = (num(y_97271) - (0.035 * num(k_97196))); double t243845 = (num(b_97270) - num(a2_97269)); double t243846 = (0.07 * num(k_97196)); Value t243847 = G.STEEL9_4472; f17153(a2_97269, Value(t243844), Value(t243845), Value(t243846), t243847, G.INK7_4469, Value(0.7), Value(0.0), x_97193); });
}
}
for (Walk t243848(rolls_97213); t243848.next();) { Value a2_97272 = t243848.now();
{
Value c2_97273 = ({ const Value t243849[] = {get(a2_97272, NM(7), SITE(157052))}; call(X_97197, undefined, t243849, uint32_t(1)); }); Value y_97274 = add(g_97198, Value((G.DRUM_4468 * num(k_97196))));
(void)({ const Value t243850 = TX(14160); set(x_97193, NM(25), t243850, SITE(157053)); t243850; });
(void)({ const Value t243851 = G.INK7_4469; set(x_97193, NM(158), t243851, SITE(157054)); t243851; });
(void)({ const double t243852 = 0.8; set(x_97193, NM(162), Value(t243852), SITE(157055)); t243852; });
(void)({ const Value t243853 = x_97193; invoke(t243853, NM(159), SITE(157056), nullptr, uint32_t(0)); });
(void)({ const Value t243854 = x_97193; ({ const Value t243855[] = {Value((num(c2_97273) - (0.1 * num(k_97196)))), y_97274}; invoke(t243854, NM(166), SITE(157057), t243855, uint32_t(2)); }); });
(void)({ const Value t243856 = x_97193; ({ const Value t243857[] = {add(c2_97273, Value((0.1 * num(k_97196)))), y_97274}; invoke(t243856, NM(165), SITE(157058), t243857, uint32_t(2)); }); });
(void)({ const Value t243858 = x_97193; ({ const Value t243859[] = {add(c2_97273, Value((0.3 * num(k_97196)))), Value((num(h4_97195) - (0.05 * num(k_97196))))}; invoke(t243858, NM(165), SITE(157059), t243859, uint32_t(2)); }); });
(void)({ const Value t243860 = x_97193; ({ const Value t243861[] = {Value((num(c2_97273) - (0.3 * num(k_97196)))), Value((num(h4_97195) - (0.05 * num(k_97196))))}; invoke(t243860, NM(165), SITE(157060), t243861, uint32_t(2)); }); });
(void)({ const Value t243862 = x_97193; invoke(t243862, NM(164), SITE(157061), nullptr, uint32_t(0)); });
(void)({ const Value t243863 = x_97193; invoke(t243863, NM(161), SITE(157062), nullptr, uint32_t(0)); });
(void)({ const Value t243864 = x_97193; invoke(t243864, NM(163), SITE(157063), nullptr, uint32_t(0)); });
}
}
for (Walk t243865(ends4_97214); t243865.next();) { const Value t243866 = listOf(t243865.now()); Value l_97275 = element(t243866, 0.0); Value r_97276 = element(t243866, 1.0);
{
Value cut3_97277 = ({ const Value t243869 = ({ const Value t243867 = rolls_97213; ({ const Value t243868[] = {Value(function(w17157, "", 1, {X_97197}, 2))}; invoke(t243867, NM(16), SITE(157064), t243868, uint32_t(1)); }); }); ({ const Value t243870[] = {Value(function(w17158, "", 1, {l_97275, r_97276}, 2))}; invoke(t243869, NM(52), SITE(157065), t243870, uint32_t(1)); }); });
Value p_97278 = l_97275;
for (Walk t243871(({ Arr* t243872 = array(2); spread(t243872, cut3_97277); t243872->push(null); Value{t243872}; })); t243871.next();) { Value c2_97281 = t243871.now();
{
Value e_97282 = (equal(c2_97281, null) ? r_97276 : Value((num(c2_97281) - (0.33 * num(k_97196)))));
if (less(e_97282, p_97278, 1)) {
{
(void)({ Value t243873 = p_97278; double t243874 = (num(g_97198) - 0.5); double t243875 = (num(e_97282) - num(p_97278)); double t243876 = Jmax(2.0, (0.05 * num(k_97196))); f17153(t243873, Value(t243874), Value(t243875), Value(t243876), TX(3889), G.INK7_4469, Value(0.6), Value(0.0), x_97193); });
{ Value u_97283 = add(p_97278, Value(1.0));
for (; ({ Value t243878 = u_97283; less(t243878, Value((num(e_97282) - 3.0)), 0); }); (void)(u_97283 = add(u_97283, Value(7.0)))) {
{
(void)({ const Value t243879 = TX(14161); set(x_97193, NM(25), t243879, SITE(157066)); t243879; });
(void)({ const Value t243880 = x_97193; ({ const Value t243881[] = {u_97283, add(g_97198, Value(0.1)), Value(3.4), Value(Jmax(1.0, (0.03 * num(k_97196))))}; invoke(t243880, NM(44), SITE(157067), t243881, uint32_t(4)); }); });
}
} }
}
}
(void)(p_97278 = (equal(c2_97281, null) ? r_97276 : add(c2_97281, Value((0.33 * num(k_97196))))));
}
}
}
}
{
const Value t243882 = listOf(element(ends4_97214, 0.0)); Value l_97284 = element(t243882, 0.0); double y_97285 = ((num(h4_97195) - (0.05 * num(k_97196))) - 1.0);
(void)({ const Value t243883 = TX(1661); set(x_97193, NM(25), t243883, SITE(157068)); t243883; });
(void)({ const Value t243884 = x_97193; ({ const Value t243885[] = {add(l_97284, Value((0.13 * num(k_97196)))), Value((y_97285 - (0.055 * num(k_97196)))), Value((0.075 * num(k_97196))), Value((0.055 * num(k_97196)))}; invoke(t243884, NM(44), SITE(157069), t243885, uint32_t(4)); }); });
(void)({ const Value t243886 = TX(14157); set(x_97193, NM(25), t243886, SITE(157070)); t243886; });
(void)({ const Value t243887 = x_97193; ({ const Value t243888[] = {add(l_97284, Value((0.15 * num(k_97196)))), Value((y_97285 - (0.055 * num(k_97196)))), Value((0.035 * num(k_97196))), Value((0.02 * num(k_97196)))}; invoke(t243887, NM(44), SITE(157071), t243888, uint32_t(4)); }); });
}
return undefined;
}
// function 147236
Value w17165(const Call& c) { (void)c;     Value q2_97335 = c[0]; Value n3_97336 = c[1]; 
return listed({Value((num(n3_97336) * 100.0)), q2_97335});
}
// slow 147995
Value w17230(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_97629 = c[0]; Value i_97630 = c[1]; 
Value h4_97631 = get(self, NM(120), SITE(158035)); Value dry6_97632 = get(self, NM(350), SITE(158036));
return ({ const Value t245058[] = {g_97629, get(self, NM(364), SITE(158037)), made(SHAPE(2385), {i_97630, (truthy(dry6_97632) ? null : Value(function(w17231, "", 1, {self}, 2))), (truthy(dry6_97632) ? Value(0.0) : ({ const Value t245059 = get(h4_97631, NM(273), SITE(158038)); truthy(t245059) ? t245059 : Value(0.0); })), (truthy(dry6_97632) ? Value(0.0) : ({ const Value t245060 = get(h4_97631, NM(1857), SITE(158039)); truthy(t245060) ? t245060 : Value(0.0); }))})}; call(G.slowed_6744, undefined, t245058, uint32_t(3)); });
}
// laneZ 148649
Value w17316(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.D8_4484);
}
// function 150098
Value w17450(const Call& c) { (void)c;   const Value x_98704 = c.fn->held_()[0];  Value q2_98821 = c[0]; 
return ({ double t248499 = (truthy(element(q2_98821, 3.0)) ? 16.0 : 0.0); add(Value(t248499), get(({ const Value t248497 = x_98704; ({ const Value t248498[] = {element(q2_98821, 1.0)}; invoke(t248497, NM(26), SITE(161747), t248498, uint32_t(1)); }); }), NM(27), SITE(161748))); });
}
// put6 150227
Value f17469(double y2_98881, Value L3_98882, Value L0__98883, Value L0_98748, double e_98729, Value x_98704, Value at14_98879, Value soft9_98727, Value range3_98755, Box* pour_98743, Box* fuel2_98744, Box* level2_98746) { if (missing(L0__98883)) L0__98883 = L0_98748; 
double W0_98884 = (e_98729 - num(L0__98883)); double air_98886 = (truthy(at14_98879) ? 8.0 : 11.0);
while ((less(lengthOf(L3_98882, SITE(161830)), Value(1.0), 1) && less(f17471(L3_98882, air_98886, x_98704), Value(W0_98884), 1))) {
{
Box* k_98894 = box(Value(0.0));
(void)({ const Value t248623 = L3_98882; ({ const Value t248624[] = {Value(function(w17473, "", 2, {L3_98882, Value(reinterpret_cast<uint64_t>(k_98894), 0)}, 2))}; invoke(t248623, NM(21), SITE(161831), t248624, uint32_t(1)); }); });
(void)({ const Value t248625 = L3_98882; ({ const Value t248626[] = {k_98894->v, Value(1.0)}; invoke(t248625, NM(318), SITE(161832), t248626, uint32_t(2)); }); });
}
}
double n3_98888 = (num(lengthOf(L3_98882, SITE(161833))) - 1.0); double gap3_98889 = (truthy(n3_98888) ? ((W0_98884 - num(({ const Value t248627 = L3_98882; ({ const Value t248628[] = {Value(function(w17474, "", 2, {x_98704}, 2)), Value(0.0)}; invoke(t248627, NM(498), SITE(161834), t248628, uint32_t(2)); }); }))) / n3_98888) : 0.0);
Box* X_98890 = box(L0__98883);
(void)({ const Value t248629 = L3_98882; ({ const Value t248630[] = {Value(function(w17475, "", 2, {soft9_98727, x_98704, Value(n3_98888), range3_98755, Value(e_98729), Value(y2_98881), Value(reinterpret_cast<uint64_t>(X_98890), 0), Value(reinterpret_cast<uint64_t>(pour_98743), 0), Value(reinterpret_cast<uint64_t>(fuel2_98744), 0), Value(reinterpret_cast<uint64_t>(level2_98746), 0), L3_98882, Value(gap3_98889)}, 2))}; invoke(t248629, NM(21), SITE(161835), t248630, uint32_t(1)); }); });
return undefined;
}
// act 151948
Value w17681(const Call& c) { (void)c;     Value x_99233 = c[0]; Value k_99234 = c[1]; 
(void)({ const double t249439 = 1.0; set(get(x_99233, NM(181), SITE(162561)), NM(2004), Value(t249439), SITE(162562)); t249439; });
if (equal(k_99234, TX(13978))) {
(void)({ const double t249440 = 1.0; set(get(x_99233, NM(181), SITE(162563)), NM(2002), Value(t249440), SITE(162564)); t249440; });
}
return undefined;
}
// log 152282
Value w17770(const Call& c) { (void)c;     Value x_99333 = c[0]; Value k_99334 = c[1]; 
return glue({TX(15222), (equal(k_99334, TX(14372)) ? TX(15223) : TX(15224)), TX(15225)});
}
// log 152297
Value w17774(const Call& c) { (void)c;      
return TX(15239);
}
// lines 152347
Value w17796(const Call& c) { (void)c;      
return listed({listed({TX(3569), TX(15308), TX(14387)}), listed({TX(15309), TX(15310), TX(15311)}), listed({TX(2), TX(15312)}), listed({TX(15309), TX(15313), TX(15314)})});
}
// function 152388
Value w17805(const Call& c) { (void)c;     Value x_99356 = c[0]; 
return Value(less(get(x_99356, NM(115), SITE(162762)), Value(40.0), 0));
}
// an 152666
Value w17847(const Call& c) { Globals& G = *now_; (void)c;     Value v_99407 = c[0]; 
return (looseEqual(v_99407, null) ? TX(3625) : ({ Value t249599 = (truthy(({ const Value t249595 = regex(TX(15337), ""); ({ const Value t249596[] = {({ const Value t249597[] = {v_99407}; call(G.sec5_4606, undefined, t249597, uint32_t(1)); })}; invoke(t249595, NM(210), SITE(162839), t249596, uint32_t(1)); }); })) ? TX(15335) : TX(15336)); add(t249599, ({ const Value t249598[] = {v_99407}; call(G.sec5_4606, undefined, t249598, uint32_t(1)); })); }));
}
// ollieDoes 152837
Value w17878(const Call& c) { Globals& G = *now_; (void)c;     Value i_99473 = c[0]; Value part_99474 = c[1]; 
return Value(((equal(part_99474, TX(51)) || equal(part_99474, TX(2908))) || (less(get(element(G.CARS4_4615, i_99473), NM(395), SITE(162877)), Value(1996.0), 0) && !equal(part_99474, TX(2752)))));
}
// wearOf 152965
Value w17896(const Call& c) { (void)c;     Value car3_99501 = c[0]; Value part_99502 = c[1]; 
return ({ const Value t249733 = get(car3_99501, NM(1912), SITE(162907)); ({ const Value t249734[] = {Value(function(w17897, "", 2, {part_99502}, 2)), Value(1.0)}; invoke(t249733, NM(498), SITE(162908), t249734, uint32_t(2)); }); });
}
// baseOf2 152966
Value w17898(const Call& c) { Globals& G = *now_; (void)c;     Value i_99505 = c[0]; 
Value c2_99506 = element(G.CARS4_4615, i_99505);
return made(SHAPE(2459), {get(c2_99506, NM(1916), SITE(162914)), get(c2_99506, NM(82), SITE(162915)), get(c2_99506, NM(2017), SITE(162916)), get(c2_99506, NM(1918), SITE(162917)), get(c2_99506, NM(2016), SITE(162918))});
}
// function 153427
Value w17986(const Call& c) { (void)c;     Value q2_99674 = c[0]; 
return Value(equal(get(q2_99674, NM(135), SITE(163145)), TX(1226)));
}
// order 153840
Value w18128(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99844 = c[0]; Value i_99845 = c[1]; Value v_99846 = c[2]; 
(void)({ const Value t250446[] = {s2_99844}; call(G.free2_4792, undefined, t250446, uint32_t(1)); });
(void)(i_99845 = Value(num(i_99845)));
(void)({ const Value t250447[] = {({ const Value t250452 = ({ const Value t250448[] = {i_99845}; call(G.forNew_4697, undefined, t250448, uint32_t(1)); }); !truthy(t250452) ? t250452 : Value(({ Value t250451 = get(({ Value t250449 = G.CARS4_4615; element(t250449, i_99845); }), NM(1948), SITE(163456)); less(t250451, ({ const Value t250450[] = {s2_99844}; call(G.tier_4774, undefined, t250450, uint32_t(1)); }), 2); })); }), TX(15457)}; call(G.need2_4791, undefined, t250447, uint32_t(2)); });
(void)({ const Value t250453[] = {Value(less(lengthOf(get(s2_99844, NM(1391), SITE(163457)), SITE(163458)), Value(4.0), 0)), TX(15439)}; call(G.need2_4791, undefined, t250453, uint32_t(2)); });
(void)({ const Value t250454[] = {element(({ Value t250455 = G.PAINTS_1257; element(t250455, i_99845); }), v_99846), TX(15458)}; call(G.need2_4791, undefined, t250454, uint32_t(2)); });
Value p_99847 = ({ const Value t250456[] = {s2_99844, i_99845}; call(G.newPrice_4696, undefined, t250456, uint32_t(2)); });
(void)({ const Value t250457[] = {s2_99844, p_99847}; call(G.cash_4794, undefined, t250457, uint32_t(2)); });
(void)f4981(s2_99844, Value((-num(p_99847))), TX(3247));
Value car3_99848 = f4983(s2_99844, i_99845, Value(0.0));
(void)({ const Value t250458 = global(NM(50), SITE(163459)); ({ const Value t250459[] = {car3_99848, made(SHAPE(2474), {Value(98.0), Value(98.0), Value(98.0), Value(100.0), Value(98.0), Value(array()), Value(0.0), Value(100.0), Value(100.0), p_99847, Value(num(v_99846)), add(({ const Value t250460[] = {s2_99844}; call(G.stamp2_4718, undefined, t250460, uint32_t(1)); }), Value(2.0)), Value(1.0), made(SHAPE(753), {get(({ Value t250461 = G.CARS4_4615; element(t250461, i_99845); }), NM(94), SITE(163460)), Value(98.0)}), glue({TX(15459), ({ const Value t250462[] = {i_99845}; call(G.carName_4621, undefined, t250462, uint32_t(1)); }), TX(2680), ({ const Value t250464 = get(element(({ Value t250463 = G.PAINTS_1257; element(t250463, i_99845); }), v_99846), NM(115), SITE(163461)); invoke(t250464, NM(1980), SITE(163462), nullptr, uint32_t(0)); }), TX(15460), ({ const Value t250465[] = {i_99845, TX(3208), TX(3209)}; call(G.by2_4632, undefined, t250465, uint32_t(3)); }), TX(15461)})})}; invoke(t250458, NM(427), SITE(163463), t250459, uint32_t(2)); }); });
(void)({ const Value t250466 = get(s2_99844, NM(1391), SITE(163464)); ({ const Value t250467[] = {car3_99848}; invoke(t250466, NM(2), SITE(163465), t250467, uint32_t(1)); }); });
(void)({ Value t250470 = get(s2_99844, NM(1926), SITE(163468)); ({ const Value t250469 = add(({ const Value t250468 = get(get(s2_99844, NM(1926), SITE(163466)), NM(2120), SITE(163467)); truthy(t250468) ? t250468 : Value(0.0); }), Value(1.0)); set(t250470, NM(2120), t250469, SITE(163469)); t250469; }); });
(void)({ const Value t250471[] = {s2_99844, glue({TX(15462), ({ const Value t250472[] = {i_99845}; call(G.carName_4621, undefined, t250472, uint32_t(1)); }), TX(3474), ({ const Value t250474 = get(element(({ Value t250473 = G.PAINTS_1257; element(t250473, i_99845); }), v_99846), NM(115), SITE(163470)); invoke(t250474, NM(1980), SITE(163471), nullptr, uint32_t(0)); }), TX(2762), ({ const Value t250475[] = {p_99847}; call(G.money_4604, undefined, t250475, uint32_t(1)); }), TX(15463)})}; call(G.note_4681, undefined, t250471, uint32_t(2)); });
return undefined;
}
// finance 153855
Value w18129(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99849 = c[0]; Value id_99850 = c[1]; 
(void)({ const Value t250476[] = {s2_99849}; call(G.free2_4792, undefined, t250476, uint32_t(1)); });
Value l_99851 = ({ const Value t250477 = get(s2_99849, NM(1730), SITE(163472)); ({ const Value t250478[] = {Value(function(w18130, "", 1, {id_99850}, 2))}; invoke(t250477, NM(355), SITE(163473), t250478, uint32_t(1)); }); });
(void)({ const Value t250479[] = {l_99851, TX(15431)}; call(G.need2_4791, undefined, t250479, uint32_t(2)); });
(void)({ const Value t250480[] = {Value((((less(get(l_99851, NM(517), SITE(163474)), Value(12000.0), 3) && less(get(s2_99849, NM(64), SITE(163475)), Value(40.0), 3)) && !truthy(get(s2_99849, NM(1960), SITE(163476)))) && !({ Value t250482 = get(get(s2_99849, NM(1926), SITE(163477)), NM(3894), SITE(163478)); less(t250482, ({ const Value t250481[] = {s2_99849}; call(G.stamp2_4718, undefined, t250481, uint32_t(1)); }), 1); }))), TX(15464)}; call(G.need2_4791, undefined, t250480, uint32_t(2)); });
(void)({ const Value t250483[] = {Value(less(lengthOf(get(s2_99849, NM(1391), SITE(163479)), SITE(163480)), Value(4.0), 0)), TX(15439)}; call(G.need2_4791, undefined, t250483, uint32_t(2)); });
Value down5_99852 = ({ const Value t250484[] = {Value((num(get(l_99851, NM(517), SITE(163481))) * 0.35))}; call(G.round52_4605, undefined, t250484, uint32_t(1)); }); double rest5_99853 = (num(get(l_99851, NM(517), SITE(163482))) - num(down5_99852));
(void)({ const Value t250485[] = {s2_99849, down5_99852}; call(G.cash_4794, undefined, t250485, uint32_t(2)); });
(void)({ const Value t250486 = made(SHAPE(2475), {Value(Jround((rest5_99853 * 1.12))), Value(rest5_99853), Value(Jround((rest5_99853 * 0.006))), get(get(l_99851, NM(930), SITE(163483)), NM(49), SITE(163484))}); set(s2_99849, NM(1960), t250486, SITE(163485)); t250486; });
(void)f4981(s2_99849, Value(rest5_99853), TX(3023));
(void)({ const Value t250487 = G.A2_4795; ({ const Value t250488[] = {s2_99849, id_99850}; invoke(t250487, NM(2092), SITE(163486), t250488, uint32_t(2)); }); });
(void)({ const Value t250489[] = {s2_99849, glue({({ const Value t250490[] = {Value(rest5_99853)}; call(G.money_4604, undefined, t250490, uint32_t(1)); }), TX(15465), ({ const Value t250491[] = {get(get(s2_99849, NM(1960), SITE(163487)), NM(1901), SITE(163488))}; call(G.money_4604, undefined, t250491, uint32_t(1)); }), TX(15466)})}; call(G.note_4681, undefined, t250489, uint32_t(2)); });
return undefined;
}
// function 154388
Value w18178(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_99981 = c.fn->held_()[0];  Value c3_100013 = c[0]; 
return ({ const bool t251279 = (!truthy(get(c3_100013, NM(1915), SITE(164043))) && ({ Value t251276 = get(c3_100013, NM(924), SITE(164044)); less(t251276, ({ const Value t251275[] = {s2_99981}; call(G.stamp2_4718, undefined, t251275, uint32_t(1)); }), 2); })); !t251279 ? Value(t251279) : ({ const Value t251277 = get(c3_100013, NM(1912), SITE(164045)); ({ const Value t251278[] = {Value(function(w18179, "", 1, {}, 2))}; invoke(t251277, NM(55), SITE(164046), t251278, uint32_t(1)); }); }); });
}
// function 155697
Value w18293(const Call& c) { (void)c;     Value c2_100258 = c[0]; 
return ({ const Value t251909 = get(c2_100258, NM(1915), SITE(164684)); !truthy(t251909) ? t251909 : Value(less(get(get(c2_100258, NM(1915), SITE(164685)), NM(12), SITE(164686)), Value(0.0), 1)); });
}
// function 155766
Value w18318(const Call& c) { (void)c;     Value x_100330 = c[0]; 
return ({ const bool t252341 = !truthy(get(x_100330, NM(1877), SITE(165119))); !t252341 ? Value(t252341) : ({ const Value t252340 = get(x_100330, NM(1896), SITE(165120)); truthy(t252340) ? t252340 : get(x_100330, NM(2073), SITE(165121)); }); });
}
// f 155920
Value w18434(const Call& c) { (void)c;     Value v_100523 = c[0]; Value t253136 = c[1]; if (t253136.undef()) t253136 = Value(3.0); Value d_100524 = t253136; 
return (looseEqual(v_100523, null) ? TX(3421) : ({ const Value t253137 = v_100523; ({ const Value t253138[] = {d_100524}; invoke(t253137, NM(174), SITE(165920), t253138, uint32_t(1)); }); }));
}
// function 155991
Value w18451(const Call& c) { Globals& G = *now_; (void)c;   const Value land_100559 = c.fn->held_()[0];  Value l_100561 = c[0]; 
return Value(equal(({ const Value t253249[] = {get(l_100561, NM(49), SITE(166045))}; call(G.landOf3_4751, undefined, t253249, uint32_t(1)); }), land_100559));
}
// off3 156221
Value f18483(Value e_100683, Value d_100684) { 
return (looseEqual(e_100683, null) ? TX(3421) : glue({(less(e_100683, d_100684, 0) ? TX(4796) : TX(4795)), ({ const Value t253645 = Value(std::fabs((num(e_100683) - num(d_100684)))); ({ const Value t253646[] = {Value(3.0)}; invoke(t253645, NM(174), SITE(166593), t253646, uint32_t(1)); }); })}));
}
// function 156903
Value w18545(const Call& c) { Globals& G = *now_; (void)c;   const double u_100783 = num(c.fn->held_()[0]);  Value p_100786 = c[0]; 
if ((u_100783 < 0.52)) {
(void)({ const Value t253880 = p_100786; ({ const Value t253881[] = {Value(0.0), Value((0.16 - ((4.9 * u_100783) * u_100783))), Value(0.008), Value(0.014), TX(16215), Value(0.0)}; invoke(t253880, NM(216), SITE(166872), t253881, uint32_t(6)); }); });
} else {
if ((u_100783 < 1.1)) {
{
double f3_100787 = ((u_100783 - 0.52) / 0.58);
(void)({ const Value t253882 = p_100786; ({ const Value t253883[] = {Value(0.0), Value(((-G.DEEP5_4894) + 0.2)), Value((0.12 * f3_100787)), Value((0.02 * f3_100787)), Value(0.0), glue({TX(16216), Value((0.6 * (1.0 - f3_100787))), TX(21)})}; invoke(t253882, NM(216), SITE(166873), t253883, uint32_t(6)); }); });
}
}
}
return undefined;
}
// cat 156919
Value w18549(const Call& c) { Globals& G = *now_; (void)c;      
return G.cat_6848;
}
// draw 156943
Value w18556(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_100793 = c[0]; Value V3_100794 = c[1]; Value t253897 = c[2]; if (t253897.undef()) t253897 = Value(object()); Value s2_100795 = t253897; 
if (truthy(get(s2_100795, NM(2241), SITE(166889)))) {
return ({ const Value t253898 = self; ({ const Value t253899[] = {x_100793, V3_100794, s2_100795}; invoke(t253898, NM(3923), SITE(166890), t253899, uint32_t(3)); }); });
}
Value sc_100796 = get(self, NM(1146), SITE(166891)); Value v_100797 = ({ Obj* t253900 = object(2); copyInto(t253900, V3_100794); t253900->put(NM(8), Value(({ Value t253903 = get(V3_100794, NM(8), SITE(166892)); (num(t253903) - ({ Value t253902 = ({ const Value t253901 = get(s2_100795, NM(635), SITE(166893)); truthy(t253901) ? t253901 : Value(0.0); }); (num(t253902) * num(get(V3_100794, NM(135), SITE(166894)))); })); }))); Value{t253900}; }); Value k_100798 = get(V3_100794, NM(135), SITE(166895)); Value i_100799 = get(self, NM(110), SITE(166896)); Value L3_100800 = get(sc_100796, NM(851), SITE(166897));
(void)({ const Value t253904 = get(get(sc_100796, NM(3159), SITE(166898)), NM(532), SITE(166899)); set(sc_100796, NM(532), t253904, SITE(166900)); t253904; });
(void)({ const Value t253906 = ({ const Value t253905 = get(s2_100795, NM(237), SITE(166901)); truthy(t253905) ? t253905 : Value(0.0); }); set(sc_100796, NM(237), t253906, SITE(166902)); t253906; });
(void)({ const Value t253907 = null; set(sc_100796, NM(2095), t253907, SITE(166903)); t253907; });
(void)({ const Value t253909 = (truthy(get(s2_100795, NM(276), SITE(166905))) ? Value(0.0) : ({ const Value t253908 = get(s2_100795, NM(1279), SITE(166904)); truthy(t253908) ? t253908 : Value(0.0); })); set(sc_100796, NM(1279), t253909, SITE(166906)); t253909; });
(void)({ const Value t253911 = ({ const Value t253910 = get(s2_100795, NM(861), SITE(166907)); truthy(t253910) ? t253910 : Value(0.0); }); set(sc_100796, NM(3429), t253911, SITE(166908)); t253911; });
(void)({ Value t253913 = get(sc_100796, NM(2408), SITE(166910)); ({ const bool t253912 = !!truthy(get(s2_100795, NM(1102), SITE(166909))); set(t253913, NM(1102), Value(t253912), SITE(166911)); t253912; }); });
(void)({ const bool t253914 = equal(get(s2_100795, NM(1102), SITE(166912)), Value(2.0)); set(sc_100796, NM(550), Value(t253914), SITE(166913)); t253914; });
(void)({ Value t253917 = get(sc_100796, NM(2408), SITE(166915)); ({ const Value t253916 = ({ const Value t253915 = get(s2_100795, NM(169), SITE(166914)); truthy(t253915) ? t253915 : Value(0.0); }); set(t253917, NM(169), t253916, SITE(166916)); t253916; }); });
(void)({ Value t253920 = get(sc_100796, NM(2408), SITE(166918)); ({ const Value t253919 = ({ const Value t253918 = get(s2_100795, NM(3417), SITE(166917)); truthy(t253918) ? t253918 : Value(0.0); }); set(t253920, NM(3417), t253919, SITE(166919)); t253919; }); });
(void)({ Value t253923 = get(sc_100796, NM(2408), SITE(166921)); ({ const Value t253922 = ({ const Value t253921 = get(s2_100795, NM(470), SITE(166920)); truthy(t253921) ? t253921 : Value(0.0); }); set(t253923, NM(470), t253922, SITE(166922)); t253922; }); });
(void)({ Value t253926 = get(sc_100796, NM(2408), SITE(166924)); ({ const Value t253925 = ({ const Value t253924 = get(s2_100795, NM(2217), SITE(166923)); truthy(t253924) ? t253924 : Value(0.0); }); set(t253926, NM(2217), t253925, SITE(166925)); t253925; }); });
(void)({ Value t253929 = get(sc_100796, NM(2408), SITE(166927)); ({ const Value t253928 = ({ const Value t253927 = get(s2_100795, NM(544), SITE(166926)); truthy(t253927) ? t253927 : Value(0.0); }); set(t253929, NM(544), t253928, SITE(166928)); t253928; }); });
(void)({ const double t253930 = 1.0; set(sc_100796, NM(422), Value(t253930), SITE(166929)); t253930; });
(void)({ const bool t253931 = !!truthy(get(s2_100795, NM(276), SITE(166930))); set(sc_100796, NM(3485), Value(t253931), SITE(166931)); t253931; });
(void)({ const bool t253932 = !!truthy(get(s2_100795, NM(540), SITE(166932))); set(sc_100796, NM(540), Value(t253932), SITE(166933)); t253932; });
(void)({ const Value t253933 = sc_100796; ({ const Value t253934[] = {x_100793, v_100797, made(SHAPE(2568), {({ const Value t253935[] = {i_100799, get(self, NM(1021), SITE(166934))}; call(G.paintOf2_1263, undefined, t253935, uint32_t(2)); }), get(s2_100795, NM(854), SITE(166935)), get(s2_100795, NM(1116), SITE(166936)), Value(!!truthy(get(s2_100795, NM(72), SITE(166937)))), ({ const Value t253936 = get(s2_100795, NM(1127), SITE(166938)); truthy(t253936) ? t253936 : Value(0.0); }), ({ const Value t253938 = ({ const Value t253937 = get(s2_100795, NM(458), SITE(166939)); !t253937.none() ? t253937 : get(s2_100795, NM(544), SITE(166940)); }); !t253938.none() ? t253938 : Value(0.0); })})}; invoke(t253933, NM(930), SITE(166941), t253934, uint32_t(3)); }); });
(void)({ Value t253942 = get(sc_100796, NM(2306), SITE(166944)); ({ const Value t253941 = ({ Value t253940 = get(sc_100796, NM(2306), SITE(166942)); ({ const Value t253939 = ({ 0.0; undefined; }); set(t253940, NM(1116), t253939, SITE(166943)); t253939; }); }); set(t253942, NM(854), t253941, SITE(166945)); t253941; }); });
if (truthy(({ const Value t253943 = get(s2_100795, NM(276), SITE(166946)); !truthy(t253943) ? t253943 : L3_100800; }))) {
{
Value q2_100801 = (truthy(get(get(self, NM(236), SITE(166949)), NM(555), SITE(166950))) ? get(L3_100800, NM(776), SITE(166947)) : get(L3_100800, NM(1279), SITE(166948)));
if (less(({ Value t253945; t253945 = ({ const Value t253946 = q2_100801; if (t253946.none()) goto L253944; lengthOf(t253946, SITE(166951)); }); L253944: t253945; }), Value(2.0), 1)) {
{
(void)({ const Value t253947 = x_100793; invoke(t253947, NM(31), SITE(166952), nullptr, uint32_t(0)); });
(void)({ const Value t253949 = ({ const Value t253948 = TX(82); set(x_100793, NM(157), t253948, SITE(166953)); t253948; }); set(x_100793, NM(156), t253949, SITE(166954)); t253949; });
(void)({ const Value t253950 = TX(1534); set(x_100793, NM(158), t253950, SITE(166955)); t253950; });
(void)({ const double t253951 = Jmax(2.0, (0.06 * num(k_100798))); set(x_100793, NM(162), Value(t253951), SITE(166956)); t253951; });
(void)({ const Value t253952 = x_100793; invoke(t253952, NM(159), SITE(166957), nullptr, uint32_t(0)); });
(void)({ const Value t253953 = q2_100801; ({ const Value t253954[] = {Value(function(w18557, "", 2, {q2_100801, x_100793, v_100797, sc_100796, k_100798}, 2))}; invoke(t253953, NM(21), SITE(166958), t253954, uint32_t(1)); }); });
(void)({ const Value t253955 = x_100793; invoke(t253955, NM(163), SITE(166959), nullptr, uint32_t(0)); });
(void)({ const Value t253956 = x_100793; invoke(t253956, NM(38), SITE(166960), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(({ const bool t253957 = less(get(s2_100795, NM(314), SITE(166961)), Value(0.01), 1); t253957 ? Value(t253957) : get(s2_100795, NM(576), SITE(166962)); }))) {
(void)({ const Value t253958 = self; ({ const Value t253959[] = {x_100793, v_100797, k_100798, s2_100795}; invoke(t253958, NM(981), SITE(166963), t253959, uint32_t(4)); }); });
}
if (truthy(get(s2_100795, NM(854), SITE(166964)))) {
{
Value p_100804 = ({ const Value t253960[] = {x_100793, k_100798}; construct(G.Pen2_1496, t253960, uint32_t(2)); });
for (Walk t253961(get(s2_100795, NM(854), SITE(166965))); t253961.next();) { Value n3_100805 = t253961.now();
{
Value w_100806 = element(get(element(G.ART_1315, i_100799), NM(583), SITE(166966)), n3_100805);
(void)({ const Value t253962 = p_100804; ({ const Value t253963[] = {({ const Value t253964 = v_100797; ({ const Value t253965[] = {({ Value t253966 = get(w_100806, NM(7), SITE(166967)); add(t253966, get(sc_100796, NM(222), SITE(166968))); })}; invoke(t253964, NM(83), SITE(166969), t253965, uint32_t(1)); }); }), Value(({ Value t253967 = get(v_100797, NM(8), SITE(166970)); (num(t253967) - (num(get(w_100806, NM(8), SITE(166971))) * num(k_100798))); })), Value(function(w18558, "", 1, {w_100806, i_100799, s2_100795, n3_100805, self}, 2))}; invoke(t253962, NM(53), SITE(166972), t253963, uint32_t(3)); }); });
}
}
}
}
return undefined;
}
// lifting 157392
Value w18602(const Call& c) { (void)c;     Value p_100968 = c[0]; Value G16_100969 = c[1]; Value up6_100970 = c[2]; Value near13_100971 = c[3]; 
return f5301(p_100968, G16_100969, up6_100970, near13_100971);
}
// function 158618
Value w18789(const Call& c) { (void)c;   const Value P14_101396 = c.fn->held_()[0]; const double u_101401 = num(c.fn->held_()[1]);  Value p_101402 = c[0]; 
return ({ const Value t255414 = p_101402; ({ const Value t255415[] = {add(get(get(get(P14_101396, NM(53), SITE(168081)), NM(3941), SITE(168082)), NM(7), SITE(168083)), Value(0.16)), Value(0.26), Value(function(w18790, "", 1, {Value(u_101401)}, 2))}; invoke(t255414, NM(431), SITE(168084), t255415, uint32_t(3)); }); });
}
// rest 160255
Value w19049(const Call& c) { (void)c;      
return Value(0.0);
}
// function 160386
Value w19058(const Call& c) { Globals& G = *now_; (void)c;   const Value E2_101943 = c.fn->held_()[0]; const double L3_101942 = num(c.fn->held_()[1]); const Value R3_101940 = c.fn->held_()[2]; const bool truck3_101945 = truthy(c.fn->held_()[3]); const Value day17_101944 = c.fn->held_()[4]; const Value shop2_101933 = c.fn->held_()[5];  Value p2_101948 = c[0]; 
double W8_101949 = (num(E2_101943) - L3_101942);
{ double a2_101950 = 0.0; double n3_101951 = 0.0;
for (; (a2_101950 < W8_101949); (n3_101951 = (n3_101951 + 1.0))) {
{
double b_101952 = (0.15 + (num(call(R3_101940, undefined, nullptr, uint32_t(0))) * 0.05));
if (!((truck3_101945 && (a2_101950 > 0.3)) && (a2_101950 < 1.95))) {
(void)({ const Value t257015 = p2_101948; ({ const Value t257016[] = {Value(a2_101950), Value(0.0), Value(Jmin((b_101952 - 0.008), (W8_101949 - a2_101950))), Value(2.72), glue({TX(2404), Value(double(i32((62.0 + (num(call(R3_101940, undefined, nullptr, uint32_t(0))) * 22.0))) | i32(0.0))), TX(1), Value(double(i32((48.0 + (num(call(R3_101940, undefined, nullptr, uint32_t(0))) * 16.0))) | i32(0.0))), TX(1), Value(double(i32((34.0 + (num(call(R3_101940, undefined, nullptr, uint32_t(0))) * 12.0))) | i32(0.0))), TX(21)}), Value(0.0)}; invoke(t257015, NM(126), SITE(169248), t257016, uint32_t(6)); }); });
} else {
if ((a2_101950 < 1.95)) {
(void)({ const Value t257017 = p2_101948; ({ const Value t257018[] = {Value(a2_101950), Value(2.32), Value(Jmin(b_101952, (1.95 - a2_101950))), Value(0.4), TX(7018), Value(0.0)}; invoke(t257017, NM(126), SITE(169249), t257018, uint32_t(6)); }); });
}
}
{ double e_101953 = 0.0;
for (; (e_101953 < 3.0); (e_101953 = (e_101953 + 1.0))) {
if (!((truck3_101945 && (a2_101950 > 0.3)) && (a2_101950 < 1.95))) {
(void)({ const Value t257020 = p2_101948; ({ const Value t257021[] = {listed({listed({Value(({ double t257022 = a2_101950; (t257022 + (b_101952 * num(call(R3_101940, undefined, nullptr, uint32_t(0))))); })), Value((0.2 + (num(call(R3_101940, undefined, nullptr, uint32_t(0))) * 2.2)))}), listed({Value(({ double t257023 = a2_101950; (t257023 + (b_101952 * num(call(R3_101940, undefined, nullptr, uint32_t(0))))); })), Value((0.4 + (num(call(R3_101940, undefined, nullptr, uint32_t(0))) * 2.2)))})}), TX(16557), Value(0.006)}; invoke(t257020, NM(183), SITE(169250), t257021, uint32_t(3)); }); });
}
} }
(void)(a2_101950 = (a2_101950 + b_101952));
}
} }
for (Walk t257024(listed({Value(0.55), Value(1.95)})); t257024.next();) { Value y_101954 = t257024.now();
(void)({ const Value t257025 = p2_101948; ({ const Value t257026[] = {Value((truck3_101945 ? 1.95 : 0.0)), y_101954, Value((truck3_101945 ? (W8_101949 - 1.95) : W8_101949)), Value(0.07), TX(16558), Value(0.0)}; invoke(t257025, NM(126), SITE(169251), t257026, uint32_t(6)); }); });
}
(void)({ const Value t257027 = p2_101948; ({ const Value t257028[] = {listed({listed({Value((-0.35)), Value(2.6)}), listed({Value((W8_101949 + 0.35)), Value(2.6)}), listed({Value((W8_101949 + 0.1)), Value(3.5)}), listed({Value(0.1), Value(3.5)})}), TX(16559), Value(0.0)}; invoke(t257027, NM(221), SITE(169252), t257028, uint32_t(3)); }); });
{ double a2_101955 = (-0.3);
for (; (a2_101955 < (W8_101949 + 0.3)); (void)(a2_101955 = (a2_101955 + 0.09))) {
(void)({ const Value t257030 = p2_101948; ({ const Value t257031[] = {listed({listed({Value(a2_101955), Value(2.6)}), listed({({ const Value t257032[] = {Value(a2_101955), Value((W8_101949 / 2.0)), Value(0.06)}; call(G.mix25_5083, undefined, t257032, uint32_t(3)); }), Value(3.5)})}), ((Jmod(a2_101955, 0.18) < 0.09) ? TX(16560) : TX(3768)), Value(0.02)}; invoke(t257030, NM(183), SITE(169253), t257031, uint32_t(3)); }); });
} }
(void)({ const Value t257033 = p2_101948; ({ const Value t257034[] = {Value((-0.35)), Value(2.55), Value((W8_101949 + 0.7)), Value(0.1), TX(7018)}; invoke(t257033, NM(126), SITE(169254), t257034, uint32_t(5)); }); });
(void)({ const Value t257035 = p2_101948; ({ const Value t257036[] = {Value(0.0), Value(3.5), Value(W8_101949), Value(3.0), TX(16550), Value(0.0)}; invoke(t257035, NM(126), SITE(169255), t257036, uint32_t(6)); }); });
if (truck3_101945) {
{
(void)({ const Value t257037 = p2_101948; ({ const Value t257038[] = {Value(0.2), Value(0.0), Value(0.1), Value(2.36), TX(7018)}; invoke(t257037, NM(126), SITE(169256), t257038, uint32_t(5)); }); });
(void)({ const Value t257039 = p2_101948; ({ const Value t257040[] = {Value(1.92), Value(0.0), Value(0.1), Value(2.36), TX(7018)}; invoke(t257039, NM(126), SITE(169257), t257040, uint32_t(5)); }); });
(void)({ const Value t257041 = p2_101948; ({ const Value t257042[] = {Value(0.3), Value(0.0), Value(1.62), Value(0.5), (less(day17_101944, Value(0.5), 1) ? TX(16561) : TX(16562)), Value(0.0)}; invoke(t257041, NM(126), SITE(169258), t257042, uint32_t(6)); }); });
{ double n3_101956 = 0.0;
for (; (n3_101956 < 40.0); (n3_101956 = (n3_101956 + 1.0))) {
{
double a2_101957 = (0.3 + (num(call(R3_101940, undefined, nullptr, uint32_t(0))) * 1.6));
(void)({ const Value t257044 = p2_101948; ({ const Value t257045[] = {listed({listed({Value(a2_101957), Value(0.4)}), listed({Value((a2_101957 + (0.05 * (num(call(R3_101940, undefined, nullptr, uint32_t(0))) - 0.5)))), Value((0.5 + (num(call(R3_101940, undefined, nullptr, uint32_t(0))) * 0.1)))})}), (less(day17_101944, Value(0.5), 1) ? TX(16563) : TX(16564)), Value(0.012)}; invoke(t257044, NM(183), SITE(169259), t257045, uint32_t(3)); }); });
}
} }
(void)({ const Value t257046 = p2_101948; ({ const Value t257047[] = {Value(1.2), Value(0.5), Value(function(w19059, "", 1, {day17_101944}, 2))}; invoke(t257046, NM(431), SITE(169260), t257047, uint32_t(3)); }); });
for (Walk t257048(listed({Value(0.62), Value(1.5)})); t257048.next();) { Value y_101959 = t257048.now();
for (Walk t257049(listed({Value(0.24)})); t257049.next();) { Value a2_101960 = t257049.now();
(void)({ const Value t257050 = p2_101948; ({ const Value t257051[] = {Value((num(a2_101960) - 0.02)), y_101959, Value(0.05), Value(0.12), TX(1625), Value(0.0)}; invoke(t257050, NM(126), SITE(169261), t257051, uint32_t(6)); }); });
}
}
}
} else {
{
(void)({ const Value t257052 = p2_101948; ({ const Value t257053[] = {Value(0.22), Value(0.0), Value(1.5), Value(2.2), TX(3985), G.INK13_5087, Value(0.02)}; invoke(t257052, NM(126), SITE(169262), t257053, uint32_t(7)); }); });
{ double a2_101961 = 0.24;
for (; (a2_101961 < 1.7); (void)(a2_101961 = (a2_101961 + 0.24))) {
(void)({ const Value t257055 = p2_101948; ({ const Value t257056[] = {Value(a2_101961), Value(0.02), Value(0.22), Value(2.16), glue({TX(2404), Value(double(i32((78.0 + (num(call(R3_101940, undefined, nullptr, uint32_t(0))) * 14.0))) | i32(0.0))), TX(1), Value(double(i32((60.0 + (num(call(R3_101940, undefined, nullptr, uint32_t(0))) * 10.0))) | i32(0.0))), TX(1), Value(double(i32((42.0 + (num(call(R3_101940, undefined, nullptr, uint32_t(0))) * 8.0))) | i32(0.0))), TX(21)}), Value(0.0)}; invoke(t257055, NM(126), SITE(169263), t257056, uint32_t(6)); }); });
} }
(void)({ const Value t257057 = p2_101948; ({ const Value t257058[] = {listed({listed({Value(0.3), Value(0.3)}), listed({Value(1.64), Value(1.9)})}), TX(3820), Value(0.1)}; invoke(t257057, NM(183), SITE(169264), t257058, uint32_t(3)); }); });
for (Walk t257059(listed({Value(0.35), Value(1.85)})); t257059.next();) { Value y_101962 = t257059.now();
(void)({ const Value t257060 = p2_101948; ({ const Value t257061[] = {Value(0.24), y_101962, Value(1.46), Value(0.1), TX(3820), Value(0.0)}; invoke(t257060, NM(126), SITE(169265), t257061, uint32_t(6)); }); });
}
(void)({ const Value t257062 = p2_101948; ({ const Value t257063[] = {Value(1.56), Value(1.02), Value(0.08), Value(0.16), TX(1625)}; invoke(t257062, NM(126), SITE(169266), t257063, uint32_t(5)); }); });
}
}
(void)({ const Value t257064 = p2_101948; ({ const Value t257065[] = {Value(2.25), Value(1.62), Value(1.75), Value(0.035), TX(7019)}; invoke(t257064, NM(126), SITE(169267), t257065, uint32_t(5)); }); });
{ Box* n3_101963 = box(Value(0.0));
for (bool t257066 = false;; t257066 = true) { if (t257066) { n3_101963 = box(n3_101963->v); (n3_101963->v = Value((num(n3_101963->v) + 1.0)));
 } if (!less(n3_101963->v, Value(7.0), 0)) break;
(void)({ const Value t257067 = p2_101948; ({ const Value t257068[] = {Value((2.36 + (num(n3_101963->v) * 0.235))), Value(1.66), Value(function(w19060, "", 1, {Value(reinterpret_cast<uint64_t>(n3_101963), 0)}, 2))}; invoke(t257067, NM(431), SITE(169268), t257068, uint32_t(3)); }); });
} }
{ Box* n3_101965 = box(Value(0.0));
for (bool t257069 = false;; t257069 = true) { if (t257069) { n3_101965 = box(n3_101965->v); (n3_101965->v = Value((num(n3_101965->v) + 1.0)));
 } if (!less(n3_101965->v, Value(5.0), 0)) break;
(void)({ const Value t257070 = p2_101948; ({ const Value t257071[] = {Value((2.34 + (num(n3_101965->v) * 0.24))), Value(1.28), Value(function(w19061, "", 1, {Value(reinterpret_cast<uint64_t>(n3_101965), 0)}, 2))}; invoke(t257070, NM(431), SITE(169269), t257071, uint32_t(3)); }); });
} }
(void)({ const Value t257072 = p2_101948; ({ const Value t257073[] = {Value(2.25), Value(1.25), Value(1.4), Value(0.03), TX(7019)}; invoke(t257072, NM(126), SITE(169270), t257073, uint32_t(5)); }); });
if ((({ Value t257074 = get(p2_101948, NM(135), SITE(169271)); (num(t257074) * num(get(G.Pen2_1496, NM(108), SITE(169272)))); }) > 90.0)) {
(void)({ const Value t257075 = p2_101948; ({ const Value t257076[] = {TX(16565), Value(2.95), Value(1.19), Value(0.05), TX(4361)}; invoke(t257075, NM(122), SITE(169273), t257076, uint32_t(5)); }); });
}
(void)({ const Value t257077 = p2_101948; ({ const Value t257078[] = {Value(4.35), Value(2.08), Value(function(w19062, "", 1, {shop2_101933, Value(truck3_101945)}, 2))}; invoke(t257077, NM(431), SITE(169274), t257078, uint32_t(3)); }); });
(void)({ const Value t257079 = p2_101948; ({ const Value t257080[] = {Value(4.2), Value(0.3), Value(function(w19063, "", 1, {}, 2))}; invoke(t257079, NM(431), SITE(169275), t257080, uint32_t(3)); }); });
return undefined;
}
// function 160895
Value w19153(const Call& c) { Globals& G = *now_; (void)c;   const Value o_102210 = c.fn->held_()[0];  Value p2_102212 = c[0]; 
return ({ const Value t257732[] = {p2_102212, o_102210}; call(G.hung_1572, undefined, t257732, uint32_t(2)); });
}
// view 161948
Value w19197(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_102351 = c.fn->held_()[0];  Value t_102356 = c[0]; 
return ({ const Value t257954 = a2_102351; ({ const Value t257955[] = {add(t_102356, Value(G.HALF8_5161))}; invoke(t257954, NM(322), SITE(169810), t257955, uint32_t(1)); }); });
}
// at 162360
Value w19240(const Call& c) { Globals& G = *now_; (void)c;   const Value w_102446 = c.fn->held_()[0]; const Value x02_102444 = c.fn->held_()[1]; const Value x12_102445 = c.fn->held_()[2];  Value t_102447 = c[0]; 
bool back5_102448 = less(t_102447, Value((num(get(w_102446, NM(122), SITE(169931))) - 3.4)), 1); Value u_102449 = (back5_102448 ? Value((1.0 - num(({ const Value t258120[] = {Value((((num(t_102447) - num(get(w_102446, NM(122), SITE(169932)))) + 3.4) / 1.2))}; call(G.clamp41_5169, undefined, t258120, uint32_t(1)); })))) : ({ const Value t258121[] = {Value(((num(t_102447) - 0.8) / 1.2))}; call(G.clamp41_5169, undefined, t258121, uint32_t(1)); })); Value x_102450 = ({ const Value t258122[] = {add(x02_102444, Value(0.2)), x12_102445, u_102449}; call(G.mix28_5170, undefined, t258122, uint32_t(3)); }); bool sit2_102451 = (!back5_102448 && less(t_102447, Value(2.0), 1));
return made(SHAPE(2627), {({ const Value t258123 = w_102446; ({ const Value t258124[] = {t_102447}; invoke(t258123, NM(53), SITE(169933), t258124, uint32_t(1)); }); }), made(SHAPE(2628), {Value(1.0)}), listed({Value(function(w19241, "", 1, {x_102450, t_102447, Value(sit2_102451), u_102449, Value(back5_102448)}, 2))})});
}
// lim8 162980
Value w19372(const Call& c) { (void)c;     Value v_102795 = c[0]; Value t259057 = c[1]; if (t259057.undef()) t259057 = Value(0.0); Value a2_102796 = t259057; Value t259058 = c[2]; if (t259058.undef()) t259058 = Value(1.0); Value b_102797 = t259058; 
return (less(v_102795, a2_102796, 0) ? a2_102796 : (less(v_102795, b_102797, 1) ? b_102797 : v_102795));
}
// next 163659
Value w19464(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(({ const Value t260043 = self; invoke(t260043, NM(1638), SITE(171698), nullptr, uint32_t(0)); }))) {
return TX(16730);
}
if (truthy(({ Value t260045; t260045 = ({ const Value t260046 = get(self, NM(2112), SITE(171699)); if (t260046.none()) goto L260044; get(t260046, NM(1977), SITE(171700)); }); L260044: t260045; }))) {
{
(void)({ const Value t260047 = null; set(self, NM(2112), t260047, SITE(171701)); t260047; });
return TX(16730);
}
}
Value l_103034 = ({ const Value t260049 = ({ const Value t260048 = self; invoke(t260048, NM(1361), SITE(171702), nullptr, uint32_t(0)); }); ({ const Value t260050[] = {Value(function(w19465, "", 2, {}, 2))}; invoke(t260049, NM(67), SITE(171703), t260050, uint32_t(1)); }); }); Value n3_103035 = ({ const Value t260052 = add(({ const Value t260051 = get(self, NM(53), SITE(171704)); !t260051.none() ? t260051 : Value((-1.0)); }), Value(1.0)); set(self, NM(53), t260052, SITE(171705)); t260052; });
if (less(n3_103035, lengthOf(l_103034, SITE(171706)), 3)) {
{
(void)({ const double t260053 = (-1.0); set(self, NM(53), Value(t260053), SITE(171707)); t260053; });
(void)({ const Value t260054 = self; invoke(t260054, NM(533), SITE(171708), nullptr, uint32_t(0)); });
return TX(662);
}
}
return ({ const Value t260055 = self; ({ const Value t260056[] = {element(l_103034, n3_103035), Value(9.0)}; invoke(t260055, NM(876), SITE(171709), t260056, uint32_t(2)); }); });
}
// function 164000
Value w19522(const Call& c) { (void)c;     Value p2_103260 = c[0]; 
for (Walk t260751(listed({Value(0.03), Value(0.022), Value(0.014)})); t260751.next();) { Value r_103261 = t260751.now();
(void)({ const Value t260752 = p2_103260; ({ const Value t260753[] = {Value(0.0), Value(0.0), Value((num(r_103261) * 0.72)), r_103261, Value(0.0), TX(16759), Value(0.006)}; invoke(t260752, NM(216), SITE(172409), t260753, uint32_t(7)); }); });
}
return undefined;
}
// sound 164040
Value w19531(const Call& c) { (void)c;   const Value snd_103270 = c.fn->held_()[0];  Value q2_103273 = restArgs(c, 0); 
return ({ const Value t260805 = snd_103270; ({ Arr* t260806 = array(1); spread(t260806, q2_103273); const Value t260806r = invoke(t260805, NM(890), SITE(172449), t260806->a, uint32_t(t260806->n)); keep(t260806); t260806r; }); });
}
// function 164050
Value w19537(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_103278 = c[0]; 
(void)({ const Value t260824 = e_103278; invoke(t260824, NM(3573), SITE(172459), nullptr, uint32_t(0)); });
if (truthy(get(e_103278, NM(1085), SITE(172460)))) {
{
Value r_103279 = ({ const Value t260825 = get(self, NM(128), SITE(172461)); invoke(t260825, NM(11), SITE(172462), nullptr, uint32_t(0)); });
(void)({ const Value t260826 = get(self, NM(360), SITE(172463)); ({ const Value t260827[] = {Value(({ Value t260828 = get(e_103278, NM(2352), SITE(172464)); (num(t260828) - num(get(r_103279, NM(12), SITE(172465)))); })), Value(({ Value t260829 = get(e_103278, NM(2353), SITE(172466)); (num(t260829) - num(get(r_103279, NM(13), SITE(172467)))); }))}; invoke(t260826, NM(3995), SITE(172468), t260827, uint32_t(2)); }); });
}
} else {
(void)({ const Value t260830 = get(self, NM(360), SITE(172469)); invoke(t260830, NM(494), SITE(172470), nullptr, uint32_t(0)); });
}
(void)({ const bool t260831 = true; set(self, NM(1273), Value(t260831), SITE(172471)); t260831; });
(void)({ const Value t260832 = self; invoke(t260832, NM(1954), SITE(172472), nullptr, uint32_t(0)); });
return undefined;
}
// dateOf 164910
Value w19681(const Call& c) { (void)c;     Value q2_103622 = c[0]; 
Value d_103623 = ({ const Value t261750[] = {Value(2026.0), Value(5.0), Value(12.0), Value(std::floor(num(({ const Value t261751 = get(q2_103622, NM(102), SITE(173274)); !t261751.none() ? t261751 : Value(14.0); })))), Value(Jround((Jmod(num(({ const Value t261752 = get(q2_103622, NM(102), SITE(173275)); !t261752.none() ? t261752 : Value(14.0); })), 1.0) * 60.0))), Value(20.0)}; construct(global(NM(511), SITE(173276)), t261750, uint32_t(6)); });
return d_103623;
}
// spots 165347
Value w19740(const Call& c) { Globals& G = *now_; (void)c;     Value c2_103921 = c[0]; 
return ({ const Value t262306 = get(c2_103921, NM(217), SITE(173526)); Value t262305 = get(t262306, NM(801), SITE(173524)); if (!truthy(t262305)) { t262305 = ({ const Value t262307[] = {get(c2_103921, NM(217), SITE(173527))}; call(G.place7_5324, undefined, t262307, uint32_t(1)); }); set(t262306, NM(801), t262305, SITE(173525)); } t262305; });
}
// hand3 165718
Value w19795(const Call& c) { (void)c;     Value p_104120 = c[0]; Value s2_104121 = c[1]; Value a2_104122 = c[2]; Value b_104123 = c[3]; Value z_104124 = c[4]; Value col_104125 = c[5]; Value w_104126 = c[6]; 
return ({ const Value t262883 = ({ Arr* t262882 = array(1); spread(t262882, s2_104121); Value{t262882}; }); ({ const Value t262884[] = {Value(function(w19796, "", 2, {p_104120, a2_104122, z_104124, b_104123, col_104125, w_104126}, 2))}; invoke(t262883, NM(21), SITE(173887), t262884, uint32_t(1)); }); });
}
// function 166472
Value w19868(const Call& c) { (void)c;   const Value q2_104502 = c.fn->held_()[0];  Value p_104508 = c[0]; 
return ({ const Value t264050 = p_104508; ({ const Value t264051[] = {Value(0.02), Value(0.016), Value(function(w19869, "", 1, {}, 2)), Value(((-0.2) - (0.75 * num(q2_104502))))}; invoke(t264050, NM(431), SITE(174998), t264051, uint32_t(4)); }); });
}
// function 166530
Value w19883(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const double h4_104532 = num(c.fn->held_()[0]); const double mouth2_104535 = num(c.fn->held_()[1]);  Value p2_104562 = c[0]; 
(void)({ const Value t264169 = p2_104562; ({ const Value t264170[] = {Value(0.002), Value((((h4_104532 / 2.0) - 0.026) + (0.012 * mouth2_104535))), Value(function(w19884, "", 1, {self}, 2)), Value(0.02)}; invoke(t264169, NM(431), SITE(175045), t264170, uint32_t(4)); }); });
return undefined;
}
// constructor 166874
Value w19934(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = c.fn; (void)HOMECLASS; Value app_104724 = c[0]; 
(void)({ const Value t264510[] = {app_104724, TX(17178), listed({TX(693), TX(951), TX(673), TX(4408), TX(4403)})}; superCall(self, c.fn, t264510, uint32_t(3), fresh); });
return self;
}
// function 167796
Value w20057(const Call& c) { Globals& G = *now_; (void)c;   const bool dead2_105280 = truthy(c.fn->held_()[0]); const double hit2_105282 = num(c.fn->held_()[1]); const Value on13_105281 = c.fn->held_()[2];  Value p2_105283 = c[0]; 
(void)({ const Value t265895 = p2_105283; ({ const Value t265896[] = {Value(0.0), Value(0.72), Value(1.5), Value(0.05), TX(17346)}; invoke(t265895, NM(126), SITE(176092), t265896, uint32_t(5)); }); });
for (Walk t265897(listed({Value(0.1), Value(1.36)})); t265897.next();) { Value a2_105284 = t265897.now();
(void)({ const Value t265898 = p2_105283; ({ const Value t265899[] = {a2_105284, Value(0.0), Value(0.05), Value(0.72), TX(1636)}; invoke(t265898, NM(126), SITE(176093), t265899, uint32_t(5)); }); });
}
(void)({ const Value t265900 = p2_105283; ({ const Value t265901[] = {Value(0.5), Value(0.77), Value(function(w20058, "", 1, {Value(dead2_105280), Value(hit2_105282), on13_105281}, 2))}; invoke(t265900, NM(431), SITE(176094), t265901, uint32_t(3)); }); });
(void)({ const Value t265902 = p2_105283; ({ const Value t265903[] = {Value(0.14), Value(0.77), Value(0.32), Value(0.025), TX(6118), G.INK20_5413, Value(0.006)}; invoke(t265902, NM(126), SITE(176095), t265903, uint32_t(7)); }); });
(void)({ const Value t265904 = p2_105283; ({ const Value t265905[] = {Value(1.28), Value(0.77), Value(function(w20060, "", 1, {}, 2))}; invoke(t265904, NM(431), SITE(176096), t265905, uint32_t(3)); }); });
return undefined;
}
// function 168335
Value w20147(const Call& c) { Globals& G = *now_; (void)c;     Value p2_105510 = c[0]; 
(void)({ const Value t266491 = p2_105510; ({ const Value t266492[] = {Value(0.0), Value(0.0), Value(1.15), Value(0.72), TX(7021), G.INK20_5413, Value(0.01)}; invoke(t266491, NM(126), SITE(176345), t266492, uint32_t(7)); }); });
{ Box* i_105511 = box(Value(0.0));
for (bool t266493 = false;; t266493 = true) { if (t266493) { i_105511 = box(i_105511->v); (i_105511->v = Value((num(i_105511->v) + 1.0)));
 } if (!less(i_105511->v, Value(7.0), 0)) break;
(void)({ const Value t266494 = p2_105510; ({ const Value t266495[] = {Value((0.12 + (num(i_105511->v) * 0.15))), Value(0.16), Value(function(w20148, "", 1, {Value(reinterpret_cast<uint64_t>(i_105511), 0)}, 2)), Value(0.0)}; invoke(t266494, NM(431), SITE(176346), t266495, uint32_t(4)); }); });
} }
return undefined;
}
// back 168526
Value w20184(const Call& c) { Globals& G = *now_; (void)c;     Value p_105593 = c[0]; Value w_105594 = c[1]; Value h4_105595 = c[2]; 
(void)({ const Value t266764 = p_105593; ({ const Value t266765[] = {Value((-0.1)), Value(0.0), add(w_105594, Value(0.2)), add(h4_105595, Value(0.1)), TX(17051), Value(0.0)}; invoke(t266764, NM(126), SITE(176428), t266765, uint32_t(6)); }); });
{ double a2_105596 = 0.0;
for (; less(Value(a2_105596), w_105594, 0); (void)(a2_105596 = (a2_105596 + 0.3))) {
(void)({ const Value t266767 = p_105593; ({ const Value t266768[] = {Value(a2_105596), Value(0.0), Value(0.14), h4_105595, TX(17163), Value(0.0)}; invoke(t266767, NM(126), SITE(176429), t266768, uint32_t(6)); }); });
} }
(void)({ const Value t266769 = p_105593; ({ const Value t266770[] = {Value((-0.1)), Value(0.0), add(w_105594, Value(0.2)), Value(0.7), TX(17462), Value(0.0)}; invoke(t266769, NM(126), SITE(176430), t266770, uint32_t(6)); }); });
(void)({ const Value t266771 = p_105593; ({ const Value t266772[] = {Value((-0.1)), Value(0.7), add(w_105594, Value(0.2)), Value(0.03), TX(17463), Value(0.0)}; invoke(t266771, NM(126), SITE(176431), t266772, uint32_t(6)); }); });
(void)({ const Value t266773 = p_105593; ({ const Value t266774[] = {Value(1.95), Value(1.0), Value(1.5), Value(0.95), TX(17059)}; invoke(t266773, NM(126), SITE(176432), t266774, uint32_t(5)); }); });
(void)({ const Value t266775 = p_105593; ({ const Value t266776[] = {Value(2.02), Value(1.07), Value(1.36), Value(0.9), ({ const Value t266777 = p_105593; ({ const Value t266778[] = {Value(0.0), Value(1.07), Value(0.0), Value(1.9), listed({Value(0.0), TX(17464)}), listed({Value(1.0), TX(17465)})}; invoke(t266777, NM(236), SITE(176433), t266778, uint32_t(6)); }); }), G.INK20_5413}; invoke(t266775, NM(126), SITE(176434), t266776, uint32_t(6)); }); });
for (Walk t266779(listed({listed({Value(2.05), Value(0.28)}), listed({Value(2.55), Value(0.22)}), listed({Value(2.95), Value(0.3)})})); t266779.next();) { const Value t266780 = listOf(t266779.now()); Value a2_105597 = element(t266780, 0.0); Value z_105598 = element(t266780, 1.0);
{
(void)({ const Value t266781 = p_105593; ({ const Value t266782[] = {a2_105597, Value(1.07), Value(0.4), Value((num(z_105598) * 0.6)), TX(17466), Value(0.0)}; invoke(t266781, NM(126), SITE(176435), t266782, uint32_t(6)); }); });
(void)({ const Value t266783 = p_105593; ({ const Value t266784[] = {listed({listed({Value((num(a2_105597) - 0.04)), Value((1.07 + (num(z_105598) * 0.6)))}), listed({add(a2_105597, Value(0.2)), add(Value(1.07), z_105598)}), listed({add(a2_105597, Value(0.44)), Value((1.07 + (num(z_105598) * 0.6)))})}), TX(17467), Value(0.0)}; invoke(t266783, NM(221), SITE(176436), t266784, uint32_t(3)); }); });
(void)({ const Value t266785 = p_105593; ({ const Value t266786[] = {add(a2_105597, Value(0.14)), Value(1.1), Value(0.07), Value(0.07), TX(4109), Value(0.0)}; invoke(t266785, NM(126), SITE(176437), t266786, uint32_t(6)); }); });
}
}
(void)({ const Value t266787 = p_105593; ({ const Value t266788[] = {Value(2.67), Value(1.07), Value(0.06), Value(0.9), TX(17059), G.INK20_5413}; invoke(t266787, NM(126), SITE(176438), t266788, uint32_t(6)); }); });
(void)({ const Value t266789 = p_105593; ({ const Value t266790[] = {TX(17468), TX(4073), G.INK20_5413, Value(0.008)}; invoke(t266789, NM(217), SITE(176439), t266790, uint32_t(4)); }); });
(void)({ const Value t266791 = p_105593; ({ const Value t266792[] = {TX(17469), TX(4073), G.INK20_5413, Value(0.008)}; invoke(t266791, NM(217), SITE(176440), t266792, uint32_t(4)); }); });
(void)({ const Value t266793 = p_105593; ({ const Value t266794[] = {Value(4.3), Value(1.42), Value(0.95), Value(0.03), TX(17293)}; invoke(t266793, NM(126), SITE(176441), t266794, uint32_t(5)); }); });
for (Walk t266795(listed({listed({Value(4.4), TX(4073)}), listed({Value(4.62), TX(3856)}), listed({Value(4.84), TX(3831)}), listed({Value(5.06), TX(4282)})})); t266795.next();) { const Value t266796 = listOf(t266795.now()); Value a2_105599 = element(t266796, 0.0); Value c2_105600 = element(t266796, 1.0);
(void)({ const Value t266797 = p_105593; ({ const Value t266798[] = {a2_105599, Value(1.45), Value(function(w20185, "", 1, {c2_105600}, 2))}; invoke(t266797, NM(431), SITE(176442), t266798, uint32_t(3)); }); });
}
(void)({ const Value t266799 = p_105593; ({ const Value t266800[] = {Value(0.35), Value(1.05), Value(function(w20186, "", 1, {}, 2))}; invoke(t266799, NM(431), SITE(176443), t266800, uint32_t(3)); }); });
return undefined;
}
// function 168695
Value w20210(const Call& c) { Globals& G = *now_; (void)c;   const Value t_105659 = c.fn->held_()[0];  Value p2_105662 = c[0]; 
double a2_105663 = ({ double t267005 = (0.16 * num(({ const Value t267004[] = {Value((num(t_105659) * 5.0))}; call(G.sin9_5418, undefined, t267004, uint32_t(1)); }))); (t267005 * (less(t_105659, Value(7.0), 0) ? std::exp(((-(num(t_105659) - 3.4)) * 0.5)) : 0.0)); });
(void)({ const Value t267006 = p2_105662; ({ const Value t267007[] = {Value(0.0), Value(0.0), Value(function(w20211, "", 1, {}, 2)), Value(a2_105663)}; invoke(t267006, NM(431), SITE(176518), t267007, uint32_t(4)); }); });
return undefined;
}
// patch4 169063
Value w20247(const Call& c) { Globals& G = *now_; (void)c;     Value p_105772 = c[0]; Value a2_105773 = c[1]; Value b_105774 = c[2]; Value r_105775 = c[3]; Value c2_105776 = c[4]; Value old3_105777 = c[5]; 
(void)({ const Value t267242 = p_105772; ({ const Value t267243[] = {a2_105773, b_105774, r_105775, (truthy(old3_105777) ? TX(17536) : TX(7197)), (truthy(old3_105777) ? TX(17537) : G.INK3_1492), Value(0.003)}; invoke(t267242, NM(112), SITE(176721), t267243, uint32_t(6)); }); });
(void)({ const Value t267244 = p_105772; ({ const Value t267245[] = {a2_105773, b_105774, Value((num(r_105775) * 0.74)), c2_105776, Value(0.0)}; invoke(t267244, NM(112), SITE(176722), t267245, uint32_t(5)); }); });
(void)({ const Value t267246 = p_105772; ({ const Value t267247[] = {Value((num(a2_105773) - (num(r_105775) * 0.3))), Value((num(b_105774) - (num(r_105775) * 0.42))), Value((num(r_105775) * 0.2)), Value((num(r_105775) * 0.86)), (truthy(old3_105777) ? TX(17538) : TX(17539)), Value(0.0)}; invoke(t267246, NM(126), SITE(176723), t267247, uint32_t(6)); }); });
(void)({ const Value t267248 = p_105772; ({ const Value t267249[] = {Value((num(a2_105773) - (num(r_105775) * 0.06))), add(b_105774, Value((num(r_105775) * 0.16))), Value((num(r_105775) * 0.24)), Value((-1.6)), Value(1.6), (truthy(old3_105777) ? TX(17538) : TX(17539)), Value((num(r_105775) * 0.17))}; invoke(t267248, NM(175), SITE(176724), t267249, uint32_t(7)); }); });
if (truthy(old3_105777)) {
{
(void)({ const Value t267250 = p_105772; ({ const Value t267251[] = {listed({listed({Value((num(a2_105773) - (num(r_105775) * 0.6))), Value((num(b_105774) - (num(r_105775) * 0.3)))}), listed({add(a2_105773, Value((num(r_105775) * 0.1))), Value((num(b_105774) - (num(r_105775) * 0.62)))})}), TX(17540), Value(0.004)}; invoke(t267250, NM(183), SITE(176725), t267251, uint32_t(3)); }); });
(void)({ const Value t267252 = p_105772; ({ const Value t267253[] = {listed({listed({add(a2_105773, Value((num(r_105775) * 0.3))), add(b_105774, Value((num(r_105775) * 0.55)))}), listed({add(a2_105773, Value((num(r_105775) * 0.6))), add(b_105774, Value((num(r_105775) * 0.2)))})}), TX(17541), Value(0.004)}; invoke(t267252, NM(183), SITE(176726), t267253, uint32_t(3)); }); });
}
}
return undefined;
}
// back 169749
Value w20359(const Call& c) { Globals& G = *now_; (void)c;     Value p_106148 = c[0]; Value w_106149 = c[1]; Value h4_106150 = c[2]; 
(void)({ const Value t268202[] = {p_106148, w_106149, h4_106150, made(SHAPE(2785), {Value(1.0), Value(5.9), Value(0.3), listed({TX(17697), TX(17698)})})}; call(G.strip3_5505, undefined, t268202, uint32_t(4)); });
(void)({ const Value t268203[] = {p_106148, w_106149, Value((-0.36)), TX(17625), TX(17626), Value(30.0)}; call(G.grass2_5476, undefined, t268203, uint32_t(6)); });
return undefined;
}
// bus 169834
Value w20378(const Call& c) { (void)c;      
return made(SHAPE(1036), {Value(4.4), Value(0.42), listed({Value(196.0), Value(184.0), Value(166.0)}), listed({listed({Value(3.4), Value(1.1), Value(1.5), Value(1.2), listed({Value(255.0), Value(210.0), Value(150.0)}), Value(0.35)}), listed({Value(1.4), Value(1.7), Value(2.0), Value(1.0), listed({Value(226.0), Value(236.0), Value(240.0)}), Value(0.22)})}), listed({listed({Value(0.6), TX(4403), Value((-6.0)), Value(0.5)}), listed({Value(2.2), TX(4403), Value((-9.0)), Value(0.7)}), listed({Value(1.2), TX(4593), Value((-19.0)), Value(0.1), Value(0.9)})}), Value(function(w20379, "back", 3, {}, 2)), Value(function(w20383, "live", 3, {}, 2)), Value(function(w20384, "over", 1, {}, 2))});
}
// over 170114
Value w20425(const Call& c) { (void)c;     Value p_106296 = c[0]; Value t_106297 = c[1]; Value q3_106298 = c[2]; 
if (truthy(({ const Value t268695 = ({ const Value t268689 = q3_106298; ({ const Value t268690[] = {TX(15125), TX(2964)}; invoke(t268689, NM(4018), SITE(177356), t268690, uint32_t(2)); }); }); !truthy(t268695) ? t268695 : Value(equal(({ Value t268692; t268692 = ({ const Value t268694 = ({ const Value t268693 = get(q3_106298, NM(302), SITE(177357)); if (t268693.none()) goto L268691; get(t268693, NM(181), SITE(177358)); }); if (t268694.none()) goto L268691; get(t268694, NM(445), SITE(177359)); }); L268691: t268692; }), TX(2964))); }))) {
{
(void)({ const Value t268696 = p_106296; ({ const Value t268697[] = {Value(7.05), Value(0.75), Value(2.6), listed({Value(255.0), Value(246.0), Value(214.0)}), Value(0.5), Value(0.9)}; invoke(t268696, NM(314), SITE(177360), t268697, uint32_t(6)); }); });
(void)({ const Value t268698 = p_106296; ({ const Value t268699[] = {Value(6.95), Value(0.8), Value(0.07), TX(17109), Value(0.0)}; invoke(t268698, NM(112), SITE(177361), t268699, uint32_t(5)); }); });
}
}
(void)({ const Value t268700 = p_106296; ({ const Value t268701[] = {Value(4.4), Value(0.55), Value(0.6), listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.5)}; invoke(t268700, NM(314), SITE(177362), t268701, uint32_t(5)); }); });
return undefined;
}
// live 170165
Value w20432(const Call& c) { Globals& G = *now_; (void)c;     Value p_106314 = c[0]; Value t_106315 = c[1]; Value q2_106316 = c[2]; 
(void)({ const Value t268757 = q2_106316; ({ const Value t268758[] = {p_106314, t_106315, TX(2451), Value(1.35), made(SHAPE(1038), {TX(919), Value(1.0)})}; invoke(t268757, NM(1977), SITE(177388), t268758, uint32_t(5)); }); });
(void)({ const Value t268759 = q2_106316; ({ const Value t268760[] = {p_106314, t_106315, TX(2885), Value(3.65), made(SHAPE(1048), {Value((-1.0)), TX(919), Value(1.0)})}; invoke(t268759, NM(1977), SITE(177389), t268760, uint32_t(5)); }); });
Value l_106317 = Value(array());
{ double i_106318 = 0.0;
for (; (i_106318 <= 12.0); (i_106318 = (i_106318 + 1.0))) {
{
double u_106319 = (i_106318 / 12.0);
(void)({ const Value t268762 = l_106317; ({ const Value t268763[] = {listed({({ const Value t268764[] = {Value(1.74), Value(3.26), Value(u_106319)}; call(G.mix39_5470, undefined, t268764, uint32_t(3)); }), Value((1.09 - ((((0.1 * 4.0) * u_106319) * (1.0 - u_106319)) * (1.0 + (0.1 * num(({ const Value t268765[] = {Value((num(t_106315) * 2.0))}; call(G.sin11_5471, undefined, t268765, uint32_t(1)); })))))))})}; invoke(t268762, NM(2), SITE(177390), t268763, uint32_t(1)); }); });
}
} }
(void)({ const Value t268766 = p_106314; ({ const Value t268767[] = {l_106317, G.INK21_5468, Value(0.03)}; invoke(t268766, NM(183), SITE(177391), t268767, uint32_t(3)); }); });
(void)({ const Value t268768 = p_106314; ({ const Value t268769[] = {l_106317, TX(4023), Value(0.018)}; invoke(t268768, NM(183), SITE(177392), t268769, uint32_t(3)); }); });
return undefined;
}
// function 170341
Value w20460(const Call& c) { Globals& G = *now_; (void)c;     Value p2_106389 = c[0]; 
(void)({ const Value t269013 = p2_106389; ({ const Value t269014[] = {Value((-0.26)), Value(0.0), Value(0.52), Value(0.22), TX(4068), G.INK21_5468, Value(0.04)}; invoke(t269013, NM(126), SITE(177500), t269014, uint32_t(7)); }); });
(void)({ const Value t269015 = p2_106389; ({ const Value t269016[] = {Value(0.0), Value(0.22), Value(0.26), Value(0.035), TX(17838)}; invoke(t269015, NM(216), SITE(177501), t269016, uint32_t(5)); }); });
return undefined;
}
// tick 171084
Value w20607(const Call& c) { Globals& G = *now_; (void)c;     Value q2_106866 = c[0]; 
return ({ const Value t270126[] = {Value(0.56), Value(0.0), Value(function(w20608, "", 3, {}, 2)), made(SHAPE(2825), {listed({Value(244.0), Value(236.0), Value(218.0)}), listed({listed({Value(0.5), TX(693), Value((-6.0)), Value(0.5)})}), Value(function(w20610, "live", 3, {}, 2))})}; call(G.FLAT2_5511, undefined, t270126, uint32_t(4)); });
}
// function 171084
Value w20608(const Call& c) { Globals& G = *now_; (void)c;     Value p_106867 = c[0]; Value w_106868 = c[1]; Value h4_106869 = c[2]; 
(void)({ const Value t270127[] = {p_106867, w_106868, h4_106869, TX(17621), TX(18015)}; call(G.night10_5432, undefined, t270127, uint32_t(5)); });
(void)({ const Value t270128 = p_106867; ({ const Value t270129[] = {Value(0.13), Value(((num(h4_106869) / 2.0) - 0.15)), Value(function(w20609, "", 1, {}, 2)), Value(0.03)}; invoke(t270128, NM(431), SITE(178034), t270129, uint32_t(4)); }); });
return undefined;
}
// function 171222
Value w20639(const Call& c) { Globals& G = *now_; (void)c;     Value p2_106957 = c[0]; 
return ({ const Value t270324[] = {p2_106957, Value(0.0), Value(0.0), Value(0.15), made(SHAPE(2772), {Value(1.0), listed({Value(10.0), Value(0.0)})})}; call(G.tower5_5488, undefined, t270324, uint32_t(5)); });
}
// leave 171819
Value w20738(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t271159 = get(self, NM(4028), SITE(178929)); invoke(t271159, NM(933), SITE(178930), nullptr, uint32_t(0)); });
return undefined;
}
// done 172037
Value w20765(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value c2_107216 = c.fn->held_()[0]; const Value extra2_107220 = c.fn->held_()[1];  Value r_107223 = c[0]; 
Value was_107224 = get(self, NM(77), SITE(179262));
(void)({ const Value t271464 = ({ const Value t271462[] = {get(self, NM(77), SITE(179263)), TX(4458), get(c2_107216, NM(412), SITE(179264)), ({ Obj* t271463 = object(2); copyInto(t271463, r_107223); copyInto(t271463, extra2_107220); Value{t271463}; })}; call(G.act2_6795, undefined, t271462, uint32_t(4)); }); set(self, NM(77), t271464, SITE(179265)); t271464; });
(void)({ const Value t271465 = self; ({ const Value t271466[] = {was_107224}; invoke(t271465, NM(2112), SITE(179266), t271466, uint32_t(1)); }); });
(void)({ const Value t271467 = self; ({ const Value t271468[] = {TX(4458), was_107224, get(self, NM(77), SITE(179267))}; invoke(t271467, NM(1125), SITE(179268), t271468, uint32_t(3)); }); });
(void)({ const Value t271469 = self; invoke(t271469, NM(31), SITE(179269), nullptr, uint32_t(0)); });
return undefined;
}
// race 172045
Value w20766(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value run9_107225 = f5123(get(self, NM(77), SITE(179270)));
if (!truthy(run9_107225)) {
return undefined;
}
(void)({ const Value t271470 = self; invoke(t271470, NM(2103), SITE(179271), nullptr, uint32_t(0)); });
(void)({ const Value t271471 = listed({TX(2892)}); set(self, NM(53), t271471, SITE(179272)); t271471; });
(void)({ const Value t271472 = get(self, NM(3527), SITE(179273)); ({ const Value t271473[] = {run9_107225, made(SHAPE(2872), {Value(function(w20767, "began", 0, {self}, 2)), Value(function(w20768, "done", 1, {self}, 2))})}; invoke(t271472, NM(1784), SITE(179274), t271473, uint32_t(2)); }); });
return undefined;
}
// event_ 172141
Value w20775(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_107245 = c[0]; 
Value s2_107246 = get(self, NM(77), SITE(179463)); Value e_107247 = get(s2_107246, NM(769), SITE(179464));
if ((!truthy(e_107247) || !truthy(({ const Value t271598[] = {get(e_107247, NM(135), SITE(179465))}; call(G.shows2_5451, undefined, t271598, uint32_t(1)); })))) {
return TX(2);
}
Value mine5_107248 = ({ const Value t271599 = get(s2_107246, NM(1391), SITE(179466)); ({ const Value t271600[] = {Value(function(w20776, "", 1, {}, 2))}; invoke(t271599, NM(52), SITE(179467), t271600, uint32_t(1)); }); }); Value named_107249 = ({ const Value t271601 = mine5_107248; ({ const Value t271602[] = {Value(function(w20777, "", 1, {e_107247}, 2))}; invoke(t271601, NM(52), SITE(179468), t271602, uint32_t(1)); }); }); Value own8_107250 = ({ const Value t271615 = ({ const Value t271614 = ({ const Value t271613 = ({ const Value t271609 = ({ const Value t271605 = get(e_107247, NM(236), SITE(179469)); !truthy(t271605) ? t271605 : ({ const Value t271603 = mine5_107248; ({ const Value t271604[] = {Value(function(w20778, "", 1, {e_107247}, 2))}; invoke(t271603, NM(355), SITE(179470), t271604, uint32_t(1)); }); }); }); truthy(t271609) ? t271609 : ({ const Value t271608 = ({ const Value t271606 = listed({TX(3012), TX(15586)}); ({ const Value t271607[] = {get(e_107247, NM(135), SITE(179471))}; invoke(t271606, NM(277), SITE(179472), t271607, uint32_t(1)); }); }); !truthy(t271608) ? t271608 : element(named_107249, 0.0); }); }); truthy(t271613) ? t271613 : ({ const bool t271612 = equal(get(e_107247, NM(135), SITE(179473)), TX(15549)); !t271612 ? Value(t271612) : ({ const Value t271610 = mine5_107248; ({ const Value t271611[] = {Value(function(w20779, "", 1, {}, 2))}; invoke(t271610, NM(355), SITE(179474), t271611, uint32_t(1)); }); }); }); }); truthy(t271614) ? t271614 : get(f5177(s2_107246), NM(930), SITE(179475)); }); truthy(t271615) ? t271615 : element(mine5_107248, 0.0); });
Value way3_107252 = ({ const Value t271625 = get(e_107247, NM(1095), SITE(179476)); !truthy(t271625) ? t271625 : ({ const Value t271623 = ({ const Value t271616 = global(NM(50), SITE(179477)); ({ const Value t271617[] = {({ const Value t271622 = ({ Value t271619; t271619 = ({ const Value t271621 = ({ Value t271620 = G.KITS_92; element(t271620, get(e_107247, NM(1095), SITE(179478))); }); if (t271621.none()) goto L271618; get(t271621, NM(1896), SITE(179479)); }); L271618: t271619; }); truthy(t271622) ? t271622 : Value(object()); })}; invoke(t271616, NM(442), SITE(179480), t271617, uint32_t(1)); }); }); ({ const Value t271624[] = {Value(function(w20781, "", 1, {e_107247}, 2))}; invoke(t271623, NM(355), SITE(179481), t271624, uint32_t(1)); }); }); }); Value id_107253 = ({ const Value t271632 = ({ const Value t271631 = get(e_107247, NM(49), SITE(179482)); truthy(t271631) ? t271631 : ({ const bool t271630 = equal(way3_107252, TX(2802)); !t271630 ? Value(t271630) : ({ const Value t271628 = ({ const Value t271626 = global(NM(50), SITE(179483)); ({ const Value t271627[] = {G.RIVALS_4668}; invoke(t271626, NM(442), SITE(179484), t271627, uint32_t(1)); }); }); ({ const Value t271629[] = {Value(function(w20783, "", 1, {e_107247}, 2))}; invoke(t271628, NM(355), SITE(179485), t271629, uint32_t(1)); }); }); }); }); truthy(t271632) ? t271632 : null; }); Value r_107254 = element(G.RIVALS_4668, id_107253); Value job3_107255 = get(e_107247, NM(356), SITE(179486)); bool joke_107256 = (equal(get(e_107247, NM(135), SITE(179487)), TX(3048)) && !truthy(({ const Value t271633 = regex(TX(18151), ""); ({ const Value t271634[] = {get(e_107247, NM(37), SITE(179488))}; invoke(t271633, NM(210), SITE(179489), t271634, uint32_t(1)); }); })));
(void)({ const Value t271635 = get(self, NM(939), SITE(179490)); ({ const Value t271636[] = {made(SHAPE(2875), {({ const Value t271637 = listed({get(s2_107246, NM(106), SITE(179491)), get(s2_107246, NM(395), SITE(179492)), get(s2_107246, NM(1901), SITE(179493)), get(e_107247, NM(135), SITE(179494)), get(e_107247, NM(1095), SITE(179495)), get(e_107247, NM(1929), SITE(179496)), id_107253}); invoke(t271637, NM(17), SITE(179497), nullptr, uint32_t(0)); }), get(e_107247, NM(135), SITE(179498)), way3_107252, id_107253, get(e_107247, NM(1095), SITE(179499)), ({ Value t271639; t271639 = ({ const Value t271641 = ({ Value t271640 = G.KITS_92; element(t271640, get(e_107247, NM(1095), SITE(179500))); }); if (t271641.none()) goto L271638; get(t271641, NM(6), SITE(179501)); }); L271638: t271639; }), ({ const Value t271642 = regex(TX(18152), ""); ({ const Value t271643[] = {get(e_107247, NM(37), SITE(179502))}; invoke(t271642, NM(210), SITE(179503), t271643, uint32_t(1)); }); }), Value(Jmod(num(get(s2_107246, NM(106), SITE(179504))), 997.0)), get(s2_107246, NM(1901), SITE(179505)), Value(joke_107256), Value(!truthy(own8_107250)), (truthy(own8_107250) ? f20780(own8_107250) : made(SHAPE(1043), {Value(9.0), Value(0.0)})), (truthy(get(e_107247, NM(183), SITE(179511))) ? f20780(get(get(e_107247, NM(183), SITE(179506)), NM(930), SITE(179507))) : (truthy(r_107254) ? made(SHAPE(2876), {get(r_107254, NM(110), SITE(179508)), ({ const Value t271644[] = {get(r_107254, NM(110), SITE(179509)), ({ const Value t271645[] = {get(r_107254, NM(115), SITE(179510))}; call(G.idOf_1269, undefined, t271645, uint32_t(1)); }), null}; call(G.other_1272, undefined, t271644, uint32_t(3)); })}) : made(SHAPE(1043), {Value(11.0), Value(0.0)}))), (truthy(({ const Value t271646 = regex(TX(2795), "i"); ({ const Value t271647[] = {get(e_107247, NM(1939), SITE(179512))}; invoke(t271646, NM(210), SITE(179513), t271647, uint32_t(1)); }); })) ? TX(2795) : TX(2776)), get(e_107247, NM(1929), SITE(179514)), ({ const Value t271649 = job3_107255; !truthy(t271649) ? t271649 : made(SHAPE(2877), {(equal(get(job3_107255, NM(135), SITE(179516)), TX(2525)) ? get(job3_107255, NM(110), SITE(179515)) : null), ({ const Value t271648[] = {get(job3_107255, NM(863), SITE(179517))}; call(G.___5545, undefined, t271648, uint32_t(1)); }), (equal(get(job3_107255, NM(135), SITE(179518)), TX(2525)) ? TX(18153) : TX(18154))}); }), ({ const Value t271650[] = {s2_107246}; call(G.homeOf_5049, undefined, t271650, uint32_t(1)); }), ({ const Value t271651[] = {get(s2_107246, NM(1901), SITE(179519))}; call(G.seasonOf_4568, undefined, t271651, uint32_t(1)); }), get(g_107245, NM(1939), SITE(179520))})}; invoke(t271635, NM(448), SITE(179521), t271636, uint32_t(1)); }); });
return TX(18155);
}
// function 172364
Value w20894(const Call& c) { (void)c;   const Value who4_107505 = c.fn->held_()[0];  Value c2_107522 = c[0]; 
return Value((!truthy(get(c2_107522, NM(922), SITE(180328))) || !equal(f20893(get(c2_107522, NM(922), SITE(180329))), who4_107505)));
}
// function 174367
Value w21219(const Call& c) { Globals& G = *now_; (void)c;     Value k_107924 = c[0]; 
return Value(({ Value t274383 = element(get(G.S36_5584, NM(2286), SITE(182173)), k_107924); equal(t274383, element(G.TALKS_5583, k_107924)); }));
}
// hint2 175059
Value w21362(const Call& c) { Globals& G = *now_; (void)c;     Value e_108025 = c[0]; Value a2_108026 = c[1]; 
Value n3_108027 = (truthy(a2_108026) ? ({ const Value t274961 = G.pad2_5854; ({ const Value t274962[] = {element(get(G.pad2_5854, NM(16), SITE(182663)), a2_108026)}; invoke(t274961, NM(64), SITE(182664), t274962, uint32_t(1)); }); }) : TX(2));
if (!equal(get(get(e_108025, NM(2362), SITE(182665)), NM(739), SITE(182666)), n3_108027)) {
(void)({ const Value t274963 = n3_108027; set(get(e_108025, NM(2362), SITE(182667)), NM(739), t274963, SITE(182668)); t274963; });
}
return undefined;
}
void endOf27() {}
extern const Place PLACES27[] = {{(const void*)f15, "roadshape.js:69 surfaces"},
{(const void*)w130, "germanykit.js:8 shift"},
{(const void*)w177, "waterface.js:22 function"},
{(const void*)f192, "germanyview.js:13 at14"},
{(const void*)f238, "alpsview.js:27 r"},
{(const void*)w319, "road.js:105 function"},
{(const void*)f417, "road.js:183 made4"}, {(const void*)w417, "road.js:183 made4"},
{(const void*)f460, "roadfine.js:38 bust"},
{(const void*)f491, "roadcars.js:137 pool4"},
{(const void*)w499, "roaddrivers.js:69 function"},
{(const void*)f517, "massif.js:26 belt2"},
{(const void*)f525, "figure.js:147 foot8"},
{(const void*)f533, "figure.js:156 alone"},
{(const void*)f717, "wildkin.js:53 neck"},
{(const void*)w767, "stationroom.js:15 function"},
{(const void*)w793, "stationroom.js:99 function"},
{(const void*)f796, "roadstop.js:14 shopBack"}, {(const void*)w796, "roadstop.js:14 shopBack"},
{(const void*)w954, "stationlocal.js:80 function"},
{(const void*)w1010, "stationlocal.js:121 function"},
{(const void*)w1036, "stationlocal.js:131 function"},
{(const void*)g1043, "stationlocal.js:133 function"}, {(const void*)w1043, "stationlocal.js:133 function"},
{(const void*)w1060, "stationlocal.js:147 function"},
{(const void*)g1068, "stationlocal.js:150 function"}, {(const void*)w1068, "stationlocal.js:150 function"},
{(const void*)w1116, "stationwild.js:19 function"},
{(const void*)g1176, "stationwild.js:47 function"}, {(const void*)w1176, "stationwild.js:47 function"},
{(const void*)w1308, "stationrest.js:71 function"},
{(const void*)w1313, "stationrest.js:71 function"},
{(const void*)g1332, "stationmoonrest.js:18 function"}, {(const void*)w1332, "stationmoonrest.js:18 function"},
{(const void*)g1348, "stationmoonrest.js:34 function"}, {(const void*)w1348, "stationmoonrest.js:34 function"},
{(const void*)w1398, "stationmoon.js:16 function"},
{(const void*)w1404, "stationmoon.js:17 function"},
{(const void*)w1414, "stationmoon.js:20 function"},
{(const void*)w1514, "africabeasts.js:108 function"},
{(const void*)w1578, "carart.js:1196 function"},
{(const void*)f1589, "carart.js:1224 go4"},
{(const void*)w1701, "cloudpaint.js:28 heaps"},
{(const void*)g1709, "cloudpaint.js:188 shape4"}, {(const void*)w1709, "cloudpaint.js:188 shape4"},
{(const void*)f1714, "leaf.js:6 retire"},
{(const void*)f1845, "roadpaint.js:22 kAt"},
{(const void*)f1877, "roadpaint.js:61 to"},
{(const void*)f1926, "roadpaint.js:97 one8"},
{(const void*)f1962, "lightview.js:16 sunLines"},
{(const void*)f1985, "roadview.js:236 rainbow"},
{(const void*)f1986, "roadview.js:238 at14"},
{(const void*)w2027, "roadview.js:377 function"},
{(const void*)f2069, "roadview.js:445 lit6"}, {(const void*)w2069, "roadview.js:445 lit6"},
{(const void*)f2164, "roadview.js:645 on13"},
{(const void*)w2173, "roadview.js:662 function"},
{(const void*)w2187, "roadview.js:683 function"},
{(const void*)f2193, "roadview.js:700 self2"}, {(const void*)w2193, "roadview.js:700 self2"},
{(const void*)w2321, "roadview.js:692 function"},
{(const void*)w2324, "roadview.js:698 function"},
{(const void*)w2365, "alpsvillage.js:34 function"},
{(const void*)f2376, "alpsland.js:45 area5"},
{(const void*)w2485, "nevadaland.js:71 function"},
{(const void*)w2577, "nevadacity.js:154 function"},
{(const void*)w2718, "asiaview.js:103 function"},
{(const void*)w2800, "asiaplaces.js:70 function"},
{(const void*)w2803, "asiaplaces.js:72 function"},
{(const void*)f2929, "floridaview.js:321 tar2"}, {(const void*)w2929, "floridaview.js:321 tar2"},
{(const void*)f2978, "floridaplaces.js:122 rooster"},
{(const void*)w3033, "moontown.js:142 put"},
{(const void*)w3109, "mooncity.js:110 function"},
{(const void*)w3112, "mooncity.js:111 function"},
{(const void*)f3246, "moonsky.js:30 picture2"},
{(const void*)w3334, "dreamview.js:38 function"},
{(const void*)f3347, "dreamview.js:76 dress4"}, {(const void*)w3347, "dreamview.js:76 dress4"},
{(const void*)f3376, "dreamview.js:190 rubble"},
{(const void*)w3535, "japantokyo.js:231 has9"},
{(const void*)w3801, "fans.js:29 tone3"},
{(const void*)f3814, "fans.js:50 x"},
{(const void*)w3847, "sites.js:325 function"},
{(const void*)w3854, "sites.js:335 function"},
{(const void*)w3959, "form3.js:106 function"},
{(const void*)w4012, "form3.js:122 function"},
{(const void*)w4054, "form3.js:192 function"},
{(const void*)w4236, "lines.js:8 function"},
{(const void*)w4386, "solid.js:23 function"},
{(const void*)w4389, "solid.js:24 rear"},
{(const void*)w4456, "solid.js:75 f3"},
{(const void*)w4608, "traffic.js:519 function"},
{(const void*)w4833, "builder.js:102 function"},
{(const void*)w4920, "builder.js:99 function"},
{(const void*)f4985, "career.js:215 worth"}, {(const void*)w4985, "career.js:215 worth"},
{(const void*)w5035, "career.js:413 function"},
{(const void*)w5100, "career.js:718 function"},
{(const void*)f5118, "career.js:750 callBefore"},
{(const void*)w5310, "shopmarta.js:18 function"},
{(const void*)w5332, "shopunder.js:26 at"},
{(const void*)f5429, "shopollie.js:152 engine2"}, {(const void*)w5429, "shopollie.js:152 engine2"},
{(const void*)f5445, "shopdrive.js:34 at14"},
{(const void*)w5528, "shophome.js:67 function"},
{(const void*)f5633, "shopshed.js:206 silence"},
{(const void*)w5721, "shopshed.js:287 function"},
{(const void*)w5726, "shopshed.js:296 function"},
{(const void*)w5745, "shoppaint.js:35 function"},
{(const void*)w5793, "shopacts.js:56 function"},
{(const void*)w5808, "shopacts.js:76 function"},
{(const void*)w5825, "shopacts.js:98 function"},
{(const void*)w6226, "draw.js:221 function"},
{(const void*)w6356, "dials2.js:257 max"},
{(const void*)w6463, "dials.js:45 figs"},
{(const void*)w6482, "dials.js:84 poly"},
{(const void*)w6483, "dials.js:85 lin"},
{(const void*)w6551, "dials.js:186 live"},
{(const void*)w6557, "dials.js:193 function"},
{(const void*)f6722, "dials.js:502 mid5"},
{(const void*)w6780, "clocks.js:40 function"},
{(const void*)w6973, "roadshape.js:43 known"},
{(const void*)f7123, "water.js:47 r"},
{(const void*)w7262, "germanydom.js:56 cab"},
{(const void*)w7450, "germanysights.js:104 needle"},
{(const void*)w7455, "germanysights.js:112 boathouses"},
{(const void*)f7509, "germanyland.js:37 tr"},
{(const void*)w7607, "germanylittles.js:22 pigeons"},
{(const void*)w7725, "roadcars.js:70 isCar"},
{(const void*)w7813, "roadfast.js:77 function"},
{(const void*)w7867, "roadsolid.js:24 mine"},
{(const void*)w7911, "roadroom.js:66 function"},
{(const void*)w7916, "roadhand.js:11 constructor"},
{(const void*)w7995, "traffic.js:41 twin"},
{(const void*)w8004, "traffic.js:63 touch"},
{(const void*)w8064, "figure.js:33 kick"},
{(const void*)w8076, "figure.js:46 sittalk"},
{(const void*)w8088, "figure.js:58 partner"},
{(const void*)w8151, "figure.js:121 jump"},
{(const void*)w8172, "fauna.js:10 function"},
{(const void*)g8432, "stationlocal.js:15 function"}, {(const void*)w8432, "stationlocal.js:15 function"},
{(const void*)w8473, "stationrest.js:34 wc"},
{(const void*)g8493, "stationplays.js:75 function"}, {(const void*)w8493, "stationplays.js:75 function"},
{(const void*)g8526, "stationplays.js:98 function"}, {(const void*)w8526, "stationplays.js:98 function"},
{(const void*)w8631, "stationlife.js:101 function"},
{(const void*)w8683, "stationlife.js:163 before"},
{(const void*)w8786, "stationlife.js:262 can"},
{(const void*)w8879, "roadherd.js:65 function"},
{(const void*)w8918, "paint.js:82 function"},
{(const void*)w8927, "paint.js:95 wear3"},
{(const void*)w8928, "paint.js:95 worn"},
{(const void*)w8991, "carart.js:1333 function"},
{(const void*)w9009, "carart.js:1340 function"},
{(const void*)w9096, "roadage.js:45 holesOf"},
{(const void*)f9150, "roadage.js:100 on13"}, {(const void*)w9150, "roadage.js:100 on13"},
{(const void*)w9156, "roadage.js:113 function"},
{(const void*)w9191, "roadage.js:157 function"},
{(const void*)w9259, "leaf.js:5 wipe"},
{(const void*)w9337, "wild.js:13 when"},
{(const void*)f9380, "wild.js:83 off3"},
{(const void*)w9395, "wild.js:115 herd"},
{(const void*)w9494, "shopthings.js:23 w"},
{(const void*)w9495, "shopthings.js:24 ink"},
{(const void*)w9547, "shopthings.js:104 mug"},
{(const void*)w9734, "stills.js:21 drop"},
{(const void*)w9790, "roadview.js:126 function"},
{(const void*)w9838, "alpssights.js:55 palewall"},
{(const void*)w9863, "alpssights.js:97 bighotel"},
{(const void*)w9878, "alpsvillage.js:7 out3"},
{(const void*)w9903, "alpsvillage.js:49 foot3"},
{(const void*)f9956, "alpsland.js:35 at14"},
{(const void*)w9974, "alpsland.js:89 function"},
{(const void*)w9975, "alpsland.js:90 function"},
{(const void*)w10067, "alps.js:29 species"},
{(const void*)w10084, "alps.js:88 function"},
{(const void*)w10131, "nevadaview.js:41 cottonwood"},
{(const void*)w10137, "nevadaview.js:90 sunSide"},
{(const void*)w10168, "nevadaview.js:221 giant"},
{(const void*)f10188, "nevadaview.js:251 d"},
{(const void*)w10202, "nevadaview.js:268 coyote"},
{(const void*)f10245, "nevadaview.js:341 r"},
{(const void*)w10417, "nevadasights.js:47 function"},
{(const void*)w10485, "nevadasights.js:128 function"},
{(const void*)w10494, "nevadasights.js:135 function"},
{(const void*)f10724, "nevadacity.js:101 wing3"},
{(const void*)w10785, "africaplants.js:24 tuft"},
{(const void*)w10802, "africaplants.js:32 fig"},
{(const void*)w10812, "africaplants.js:32 maize"},
{(const void*)w10836, "africalittles.js:4 some"},
{(const void*)w10853, "africalittles.js:33 each"},
{(const void*)w10996, "africaview.js:57 market"},
{(const void*)w11026, "africaview.js:155 look2"},
{(const void*)w11115, "africamarket.js:40 function"},
{(const void*)w11131, "africamarket.js:76 goatmarket"},
{(const void*)w11135, "africamarket.js:82 loading"},
{(const void*)w11235, "asiaview.js:283 shrinerock"},
{(const void*)w11290, "asiaview.js:365 walkers"},
{(const void*)w11297, "asiaview.js:409 function"},
{(const void*)w11366, "asiaplaces.js:189 glasshouses"},
{(const void*)w11401, "asiaplaces.js:229 cabbages"},
{(const void*)w11488, "africaplaces.js:164 function"},
{(const void*)w11491, "africaplaces.js:166 function"},
{(const void*)w11555, "africa.js:9 school"},
{(const void*)w11572, "africa.js:32 function"},
{(const void*)w11772, "floridaview.js:63 function"},
{(const void*)w11917, "floridaview.js:350 function"},
{(const void*)w12157, "florida.js:33 function"},
{(const void*)w12159, "florida.js:36 function"},
{(const void*)w12193, "florida.js:94 function"},
{(const void*)w12204, "florida.js:154 function"},
{(const void*)w12277, "moonstamp.js:58 drum"},
{(const void*)w12297, "moonstamp.js:78 crystal"},
{(const void*)w12511, "moonlockview.js:73 quadOf"},
{(const void*)w12604, "dreamview.js:23 function"},
{(const void*)f12622, "dreamview.js:111 H6"},
{(const void*)w12640, "dreamview.js:130 pts"},
{(const void*)w12661, "dreamview.js:188 rocks"},
{(const void*)w12679, "dream.js:34 species"},
{(const void*)w12773, "japantokyo.js:7 pickOf2"},
{(const void*)w12789, "japantokyo.js:33 function"},
{(const void*)f12920, "japanplaces.js:81 y"},
{(const void*)w12977, "japanlittles.js:60 function"},
{(const void*)w12978, "japanlittles.js:61 schoolkids"},
{(const void*)f13029, "japanlittles.js:109 one8"}, {(const void*)w13029, "japanlittles.js:109 one8"},
{(const void*)w13155, "track.js:32 beside"},
{(const void*)w13347, "sites.js:94 crop"},
{(const void*)w13430, "sites.js:228 function"},
{(const void*)w13632, "moon.js:126 function"},
{(const void*)w13683, "moon.js:155 function"},
{(const void*)w13710, "moon.js:161 tram"},
{(const void*)w13752, "moon.js:192 step"},
{(const void*)w13848, "meet.js:1 board"},
{(const void*)w14063, "scene.js:141 rills"},
{(const void*)f14080, "scene.js:160 q42"},
{(const void*)w14280, "pen.js:33 rear"},
{(const void*)w14369, "traffic.js:135 lid"},
{(const void*)w14399, "traffic.js:196 back"},
{(const void*)w14407, "traffic.js:221 lid"},
{(const void*)w14480, "traffic.js:320 back"},
{(const void*)w14552, "traffic.js:467 first"},
{(const void*)w14562, "traffic.js:471 nose"},
{(const void*)w14565, "traffic.js:476 nose"},
{(const void*)w14577, "traffic.js:500 back"},
{(const void*)w14625, "traffic.js:596 back"},
{(const void*)w14695, "traffic.js:675 first"},
{(const void*)w14751, "eight.js:449 rear"},
{(const void*)w14771, "v12.js:42 front"},
{(const void*)w14843, "young.js:373 draw"},
{(const void*)w14901, "street.js:16 mirror7"},
{(const void*)w14922, "street.js:230 front"},
{(const void*)w14930, "street.js:304 bonnet"},
{(const void*)f15002, "icons.js:309 sp"},
{(const void*)w15091, "cars3.js:379 dash"},
{(const void*)w15105, "cars2.js:39 front"},
{(const void*)w15194, "hoods.js:34 draw"},
{(const void*)w15242, "hoods.js:99 draw"},
{(const void*)w15317, "maker.js:4 from2"},
{(const void*)w15333, "maker.js:25 car3"},
{(const void*)w15375, "rules.js:43 function"},
{(const void*)w15425, "moonview.js:51 function"},
{(const void*)w15468, "yard.js:27 lift"},
{(const void*)w15494, "others.js:34 ask"},
{(const void*)w15517, "fall.js:5 function"},
{(const void*)w15562, "view.js:9 peek"},
{(const void*)w15604, "view.js:71 function"},
{(const void*)f15657, "room.js:12 at14"},
{(const void*)w15741, "eight.js:66 door"},
{(const void*)w15794, "cab.js:7 function"},
{(const void*)w15860, "fork.js:11 lensOf"},
{(const void*)w15929, "scene.js:161 script"},
{(const void*)w15934, "scene.js:183 blend"},
{(const void*)w15955, "scene.js:280 wipe"},
{(const void*)w15965, "scene.js:315 engineGoes"},
{(const void*)w16092, "crash.js:82 at"},
{(const void*)w16347, "crowd.js:173 smoke"},
{(const void*)w16535, "surroundlife.js:128 function"},
{(const void*)w16542, "surroundlife.js:135 function"},
{(const void*)w16627, "surroundlife.js:210 function"},
{(const void*)w16648, "surround.js:37 function"},
{(const void*)w16654, "surround.js:43 function"},
{(const void*)w16765, "surround.js:160 function"},
{(const void*)w16780, "surround.js:165 function"},
{(const void*)w17106, "announcer.js:113 function"},
{(const void*)w17152, "stage.js:82 room"},
{(const void*)w17165, "stage.js:119 function"},
{(const void*)w17230, "venue.js:71 slow"},
{(const void*)w17316, "venue.js:180 laneZ"},
{(const void*)w17450, "tour.js:198 function"},
{(const void*)f17469, "tour.js:232 put6"},
{(const void*)w17681, "story.js:259 act"},
{(const void*)w17770, "story.js:404 log"},
{(const void*)w17774, "story.js:415 log"},
{(const void*)w17796, "story.js:441 lines"},
{(const void*)w17805, "story.js:465 function"},
{(const void*)w17847, "career.js:17 an"},
{(const void*)w17878, "career.js:128 ollieDoes"},
{(const void*)w17896, "career.js:202 wearOf"},
{(const void*)w17898, "career.js:203 baseOf2"},
{(const void*)w17986, "career.js:406 function"},
{(const void*)w18128, "career.js:560 order"},
{(const void*)w18129, "career.js:561 finance"},
{(const void*)w18178, "career.js:618 function"},
{(const void*)w18293, "career.js:967 function"},
{(const void*)w18318, "career.js:1001 function"},
{(const void*)w18434, "careerrun.js:7 f"},
{(const void*)w18451, "careerrun.js:38 function"},
{(const void*)f18483, "careerrun.js:105 off3"},
{(const void*)w18545, "shoprudy.js:74 function"},
{(const void*)w18549, "shopmarta.js:1 cat"},
{(const void*)w18556, "shopcar.js:8 draw"},
{(const void*)w18602, "shopmarta.js:48 lifting"},
{(const void*)w18789, "shopollie.js:181 function"},
{(const void*)w19049, "shopshed.js:5 rest"},
{(const void*)w19058, "shopshed.js:43 function"},
{(const void*)w19153, "shopshed.js:160 function"},
{(const void*)w19197, "shopacts.js:169 view"},
{(const void*)w19240, "shoplife.js:25 at"},
{(const void*)w19372, "shopsound.js:5 lim8"},
{(const void*)w19464, "shop.js:61 next"},
{(const void*)w19522, "shop.js:116 function"},
{(const void*)w19531, "shopview.js:18 sound"},
{(const void*)w19537, "shopview.js:19 function"},
{(const void*)w19681, "shopfilm.js:48 dateOf"},
{(const void*)w19740, "firstplaces.js:103 spots"},
{(const void*)w19795, "firstevening.js:32 hand3"},
{(const void*)w19868, "firstevening.js:169 function"},
{(const void*)w19883, "firstevening.js:179 function"},
{(const void*)w19934, "tin.js:69 constructor"},
{(const void*)w20057, "weekcard.js:84 function"},
{(const void*)w20147, "weekcard.js:146 function"},
{(const void*)w20184, "weekcard.js:173 back"},
{(const void*)w20210, "weekcard.js:186 function"},
{(const void*)w20247, "storynear.js:85 patch4"},
{(const void*)w20359, "storyart.js:101 back"},
{(const void*)w20378, "storyart.js:112 bus"},
{(const void*)w20425, "storyart.js:133 over"},
{(const void*)w20432, "storyart.js:136 live"},
{(const void*)w20460, "storyart.js:148 function"},
{(const void*)w20607, "storyart.js:216 tick"},
{(const void*)w20608, "storyart.js:216 function"},
{(const void*)w20639, "storyart.js:228 function"},
{(const void*)w20738, "careerview.js:76 leave"},
{(const void*)w20765, "careerview.js:120 done"},
{(const void*)w20766, "careerview.js:122 race"},
{(const void*)w20775, "careerview.js:139 event_"},
{(const void*)w20894, "careerview.js:257 function"},
{(const void*)w21219, "main.js:412 function"},
{(const void*)w21362, "main.js:510 hint2"},
{(const void*)endOf27, nullptr}};
extern const size_t PLACED27 = sizeof PLACES27 / sizeof(Place);
