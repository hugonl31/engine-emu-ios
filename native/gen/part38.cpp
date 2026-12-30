#include "game.hpp"
// profile 9833
Value f72(Value sh3_7501) { Globals& G = *now_; 
if (truthy(get(sh3_7501, NM(190), SITE(516)))) {
return get(sh3_7501, NM(190), SITE(517));
}
Value o_7502 = ({ const Value t659 = G.LEVELS_360; ({ const Value t660[] = {Value(function(w73, "", 1, {sh3_7501}, 2))}; invoke(t659, NM(16), SITE(518), t660, uint32_t(1)); }); });
{ try {
(void)({ const Value t662 = o_7502; set(sh3_7501, NM(190), t662, SITE(519)); t662; });
}
 catch (Thrown& t661) { (void)t661; 
} }
return o_7502;
}
// gable 10517
Value w142(const Call& c) { (void)c;   Box* P14_7939 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double m3_7926 = num(c.fn->held_()[1]);  Value a2_7997 = c[0]; Value b_7998 = c[1]; Value w_7999 = c[2]; Value h4_8000 = c[3]; Value rise_8001 = c[4]; Value wall4_8002 = c[5]; Value roof4_8003 = c[6]; Value t1276 = c[7]; if (t1276.undef()) t1276 = Value(0.4); Value ov3_8004 = t1276; 
(void)({ const Value t1277 = P14_7939->v; ({ const Value t1278[] = {listed({listed({a2_7997, b_7998}), listed({a2_7997, add(b_7998, h4_8000)}), listed({add(a2_7997, Value((num(w_7999) / 2.0))), add(add(b_7998, h4_8000), rise_8001)}), listed({add(a2_7997, w_7999), add(b_7998, h4_8000)}), listed({add(a2_7997, w_7999), b_7998})}), wall4_8002}; invoke(t1277, NM(245), SITE(841), t1278, uint32_t(2)); }); });
double k_8005 = (num(rise_8001) / (num(w_7999) / 2.0)); double t_8006 = Jmax(0.32, (0.9 / m3_7926));
(void)({ const Value t1279 = P14_7939->v; ({ const Value t1280[] = {listed({listed({Value((num(a2_7997) - num(ov3_8004))), Value(({ Value t1281 = add(b_7998, h4_8000); (num(t1281) - (num(ov3_8004) * k_8005)); }))}), listed({add(a2_7997, Value((num(w_7999) / 2.0))), add(add(b_7998, h4_8000), rise_8001)}), listed({add(add(a2_7997, w_7999), ov3_8004), Value(({ Value t1282 = add(b_7998, h4_8000); (num(t1282) - (num(ov3_8004) * k_8005)); }))}), listed({add(add(a2_7997, w_7999), ov3_8004), Value((({ Value t1283 = add(b_7998, h4_8000); (num(t1283) - (num(ov3_8004) * k_8005)); }) + t_8006))}), listed({add(a2_7997, Value((num(w_7999) / 2.0))), add(add(add(b_7998, h4_8000), rise_8001), Value((t_8006 * 1.3)))}), listed({Value((num(a2_7997) - num(ov3_8004))), Value((({ Value t1284 = add(b_7998, h4_8000); (num(t1284) - (num(ov3_8004) * k_8005)); }) + t_8006))})}), ({ const Value t1285 = P14_7939->v; ({ const Value t1286[] = {roof4_8003}; invoke(t1285, NM(249), SITE(842), t1286, uint32_t(1)); }); })}; invoke(t1279, NM(245), SITE(843), t1280, uint32_t(2)); }); });
return undefined;
}
// beach 12127
Value f202(Value K_8618, Value i0_8619, Value N8_8620, Value x02_8621, Value dx_8622, Value SP_8623, Value Y_8624) { Globals& G = *now_; 
const Value t2475 = K_8618; needObject(t2475); Value c2_8625 = get(t2475, NM(128), SITE(1620)); Value land_8626 = get(t2475, NM(78), SITE(1621)); Value world_8627 = get(t2475, NM(119), SITE(1622)); Value css12_8628 = get(t2475, NM(233), SITE(1623)); Value mixc16_8629 = get(t2475, NM(234), SITE(1624)); Value tone3_8630 = get(t2475, NM(284), SITE(1625)); Value L3_8631 = get(t2475, NM(171), SITE(1626));
Box* a2_8632 = box(Value((-1.0)));

double i1_8634 = double(i32(num(i0_8619)) & i32(1.0));
{ Box* i_8637 = box(Value(i1_8634));
for (bool t2476 = false;; t2476 = true) { if (t2476) { i_8637 = box(i_8637->v); (void)(i_8637->v = add(i_8637->v, Value(2.0)));
 } if (!({ Value t2477 = i_8637->v; less(t2477, add(N8_8620, Value(1.0)), 2); })) break;
{
bool q2_8638 = f203(num(i_8637->v), N8_8620, land_8626, i0_8619, dx_8622, world_8627);
if ((q2_8638 && less(a2_8632->v, Value(0.0), 0))) {
(void)(a2_8632->v = i_8637->v);
}
if ((q2_8638 || less(a2_8632->v, Value(0.0), 0))) {
continue;
}
double n3_8639 = ({ Value t2478 = i_8637->v; (num(t2478) - num(a2_8632->v)); }); bool cut3_8640 = equal(a2_8632->v, Value(i1_8634)); bool on13_8641 = less(i_8637->v, N8_8620, 3);
if ((n3_8639 > 4.0)) {
{
Value col_8642 = ({ const Value t2479[] = {Value(95.0), ({ const Value t2480 = K_8618; ({ const Value t2481[] = {({ const Value t2482 = L3_8631; ({ const Value t2483[] = {listed({Value(198.0), Value(184.0), Value(148.0)})}; invoke(t2482, NM(267), SITE(1627), t2483, uint32_t(1)); }); })}; invoke(t2480, NM(281), SITE(1628), t2481, uint32_t(1)); }); })}; call(tone3_8630, undefined, t2479, uint32_t(2)); });
(void)({ const Value t2484 = c2_8625; invoke(t2484, NM(159), SITE(1629), nullptr, uint32_t(0)); });
{ double e_8647 = num(a2_8632->v);
for (; ({ double t2486 = e_8647; less(Value(t2486), i_8637->v, 2); }); (void)(e_8647 = (e_8647 + 2.0))) {
(void)({ const Value t2487 = c2_8625; ({ Arr* t2488 = array(1); spread(t2488, f205(e_8647, 0.0, cut3_8640, a2_8632, on13_8641, i_8637, x02_8621, SP_8623, Y_8624, N8_8620, world_8627, i0_8619)); const Value t2488r = invoke(t2487, NM(165), SITE(1630), t2488->a, uint32_t(t2488->n)); keep(t2488); t2488r; }); });
} }
{ double e_8648 = num(i_8637->v);
for (; ({ double t2490 = e_8648; less(Value(t2490), a2_8632->v, 3); }); (void)(e_8648 = (e_8648 - 2.0))) {
(void)({ const Value t2491 = c2_8625; ({ Arr* t2492 = array(1); spread(t2492, f205(e_8648, 8.0, cut3_8640, a2_8632, on13_8641, i_8637, x02_8621, SP_8623, Y_8624, N8_8620, world_8627, i0_8619)); const Value t2492r = invoke(t2491, NM(165), SITE(1631), t2492->a, uint32_t(t2492->n)); keep(t2492); t2492r; }); });
} }
(void)({ const Value t2493 = c2_8625; invoke(t2493, NM(164), SITE(1632), nullptr, uint32_t(0)); });
(void)({ const Value t2495 = ({ const Value t2494[] = {col_8642, Value(0.9)}; call(css12_8628, undefined, t2494, uint32_t(2)); }); set(c2_8625, NM(25), t2495, SITE(1633)); t2495; });
(void)({ const Value t2496 = c2_8625; invoke(t2496, NM(161), SITE(1634), nullptr, uint32_t(0)); });
(void)({ const Value t2497 = c2_8625; invoke(t2497, NM(159), SITE(1635), nullptr, uint32_t(0)); });
{ double e_8649 = num(a2_8632->v);
for (; ({ double t2499 = e_8649; less(Value(t2499), i_8637->v, 2); }); (void)(e_8649 = (e_8649 + 2.0))) {
(void)({ const Value t2500 = c2_8625; ({ Arr* t2501 = array(1); spread(t2501, f205(e_8649, 0.2, cut3_8640, a2_8632, on13_8641, i_8637, x02_8621, SP_8623, Y_8624, N8_8620, world_8627, i0_8619)); const Value t2501r = invoke(t2500, NM(165), SITE(1636), t2501->a, uint32_t(t2501->n)); keep(t2501); t2501r; }); });
} }
(void)({ const Value t2504 = ({ const Value t2502[] = {({ const Value t2503[] = {get(L3_8631, NM(48), SITE(1637)), G.WHITE4_461, Value((0.5 * num(get(L3_8631, NM(263), SITE(1638)))))}; call(mixc16_8629, undefined, t2503, uint32_t(3)); }), Value(0.6)}; call(css12_8628, undefined, t2502, uint32_t(2)); }); set(c2_8625, NM(158), t2504, SITE(1639)); t2504; });
(void)({ const double t2505 = 1.2; set(c2_8625, NM(162), Value(t2505), SITE(1640)); t2505; });
(void)({ const Value t2506 = c2_8625; invoke(t2506, NM(163), SITE(1641), nullptr, uint32_t(0)); });
}
}
(void)(a2_8632->v = Value((-1.0)));
}
} }
return undefined;
}
// function 12505
Value w216(const Call& c) { Globals& G = *now_; (void)c;     Value k_8726 = c[0]; 
return Value(!truthy(({ const Value t2676 = G.RHINE_500; ({ const Value t2677[] = {k_8726}; invoke(t2676, NM(277), SITE(1736), t2677, uint32_t(1)); }); })));
}
// r 15073
Value f257(double n3_9117, double k_9118, Value seed2_9102) { Globals& G = *now_; if (missing(k_9118)) k_9118 = 0.0; 
return ({ const Value t3674[] = {seed2_9102, Value(n3_9117), Value(k_9118)}; call(G.hash_226, undefined, t3674, uint32_t(3)); });
}
// sea 19056
Value f380(Value q2_9861, Box* REG_9429) { 
return f362(q2_9861, TX(199), REG_9429);
}
// function 19557
Value w426(const Call& c) { (void)c;     Value R3_9998 = c[0]; 
return Value((truthy(get(R3_9998, NM(478), SITE(3383))) ? 1.0 : 0.0));
}
// seek 19643
Value w441(const Call& c) { Globals& G = *now_; (void)c;   Box* journeys9_9436 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* JOURNEYS_9430 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* seed2_9426 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value type_10039 = c[0]; Value from3_10040 = c[1]; 
{ double j_10041 = std::floor((num(from3_10040) / G.J2_664)); double n3_10042 = 0.0;
for (; (n3_10042 < 60.0); (j_10041 = (j_10041 + 1.0)), (n3_10042 = (n3_10042 + 1.0))) {
for (Walk t5320(f368(Value(j_10041), journeys9_9436, JOURNEYS_9430, seed2_9426)); t5320.next();) { Value c2_10043 = t5320.now();
if ((equal(get(c2_10043, NM(89), SITE(3413)), type_10039) && less(get(c2_10043, NM(98), SITE(3414)), from3_10040, 1))) {
return get(c2_10043, NM(98), SITE(3415));
}
}
} }
return null;
}
// q2 19667
double f449(Value a2_10087) { Globals& G = *now_; 
return ({ double t5342 = Jmod(num(a2_10087), 360.0); (t5342 * G.RAD2_660); });
}
// rider 20018
Value f464(Value c2_10227, Value o_10228, Value T4_10229, Value ink_10230, double w_10231, double m3_10232) { Globals& G = *now_; 
Value R3_10233 = ({ Value t5711 = G.RIDER_709; element(t5711, get(o_10228, NM(135), SITE(3661))); });
if (truthy(({ const bool t5712 = !truthy(R3_10233); t5712 ? Value(t5712) : get(o_10228, NM(540), SITE(3662)); }))) {
return undefined;
}
Value W8_10234 = ({ const Value t5713 = get(o_10228, NM(543), SITE(3663)); truthy(t5713) ? t5713 : Value(object()); }); double id_10235 = double(i32(num(get(o_10228, NM(49), SITE(3664)))) | i32(0.0)); double turn5_10236 = ((-num(({ const Value t5714 = get(o_10228, NM(544), SITE(3665)); truthy(t5714) ? t5714 : Value(0.0); }))) * 1.1); Value sk_10237 = ({ const Value t5715[] = {({ const Value t5720 = get(W8_10234, NM(133), SITE(3666)); truthy(t5720) ? t5720 : ({ Value t5719 = G.SKIN3_693; element(t5719, ({ const Value t5716[] = {({ const Value t5718 = ({ Value t5717 = G.LOOK2_700; element(t5717, get(o_10228, NM(91), SITE(3667))); }); truthy(t5718) ? t5718 : get(G.LOOK2_700, NM(536), SITE(3668)); }), Value(id_10235), Value(1.0)}; call(G.of_692, undefined, t5716, uint32_t(3)); })); }); })}; call(T4_10229, undefined, t5715, uint32_t(1)); }); Value jac_10238 = ({ const Value t5721[] = {(truthy(get(W8_10234, NM(545), SITE(3671))) ? get(W8_10234, NM(545), SITE(3669)) : (truthy(get(R3_10233, NM(276), SITE(3670))) ? ({ const Value t5722[] = {listed({TX(238), TX(239), TX(240), TX(241), TX(242), TX(243)}), Value(id_10235), Value(2.0)}; call(G.of_692, undefined, t5722, uint32_t(3)); }) : ({ const Value t5723[] = {G.JACKET_696, Value(id_10235), Value(2.0)}; call(G.of_692, undefined, t5723, uint32_t(3)); })))}; call(T4_10229, undefined, t5721, uint32_t(1)); }); Value leg3_10239 = ({ const Value t5724[] = {(truthy(get(W8_10234, NM(546), SITE(3674))) ? get(W8_10234, NM(546), SITE(3672)) : (truthy(get(R3_10233, NM(276), SITE(3673))) ? TX(244) : ({ const Value t5725[] = {G.LEGS2_698, Value(id_10235), Value(3.0)}; call(G.of_692, undefined, t5725, uint32_t(3)); })))}; call(T4_10229, undefined, t5724, uint32_t(1)); }); Value foot8_10240 = ({ const Value t5726[] = {TX(245)}; call(T4_10229, undefined, t5726, uint32_t(1)); }); bool big3_10241 = (m3_10232 > 8.0);



if (truthy(get(R3_10233, NM(547), SITE(3675)))) {
{
(void)f467(M_PI, Value(true), R3_10233, leg3_10239, sk_10237, foot8_10240, turn5_10236, c2_10227, big3_10241, ink_10230, w_10231);
(void)f468(0.03, R3_10233, jac_10238, sk_10237, T4_10229, c2_10227, big3_10241, ink_10230, w_10231);
}
}
(void)f465(listed({get(R3_10233, NM(548), SITE(3676)), listed({Value((num(element(get(R3_10233, NM(549), SITE(3677)), 0.0)) - 0.02)), Value((num(element(get(R3_10233, NM(549), SITE(3678)), 1.0)) - 0.06))})}), 0.23, jac_10238, c2_10227, big3_10241, ink_10230, w_10231);
if (truthy(get(R3_10233, NM(547), SITE(3679)))) {
{
const Value t5727 = listOf(listed({f466(0.0, R3_10233, turn5_10236), f466(M_PI, R3_10233, turn5_10236)})); Value a2_10263 = element(t5727, 0.0); Value b_10264 = element(t5727, 1.0);
(void)({ const Value t5729 = ({ const Value t5728[] = {TX(246)}; call(T4_10229, undefined, t5728, uint32_t(1)); }); set(c2_10227, NM(158), t5729, SITE(3680)); t5729; });
(void)({ const Value t5731 = ({ const Value t5730[] = {Value(0.03), Value(w_10231)}; call(G.max_687, undefined, t5730, uint32_t(2)); }); set(c2_10227, NM(162), t5731, SITE(3681)); t5731; });
(void)({ const Value t5732[] = {c2_10227, listed({a2_10263, b_10264})}; call(G.line2_699, undefined, t5732, uint32_t(2)); });
(void)({ const Value t5733 = c2_10227; invoke(t5733, NM(163), SITE(3682), nullptr, uint32_t(0)); });
}
}
(void)f467(0.0, undefined, R3_10233, leg3_10239, sk_10237, foot8_10240, turn5_10236, c2_10227, big3_10241, ink_10230, w_10231);
double lean5_10246 = ({ Value t5734 = element(get(R3_10233, NM(549), SITE(3683)), 0.0); (num(t5734) - num(element(get(R3_10233, NM(548), SITE(3684)), 0.0))); }); Value hx7_10247 = add(add(element(get(R3_10233, NM(549), SITE(3685)), 0.0), Value(0.05)), Value((lean5_10246 * 0.22))); Value hy2_10248 = add(element(get(R3_10233, NM(549), SITE(3686)), 1.0), Value(0.16));
(void)({ Value t5735 = listed({listed({element(get(R3_10233, NM(549), SITE(3687)), 0.0), Value((num(element(get(R3_10233, NM(549), SITE(3688)), 1.0)) - 0.02))}), listed({hx7_10247, Value((num(hy2_10248) - 0.06))})}); f465(t5735, 0.09, (less(get(R3_10233, NM(550), SITE(3689)), Value(1.0), 1) ? jac_10238 : sk_10237), c2_10227, big3_10241, ink_10230, w_10231); });
(void)({ const double t5736 = w_10231; set(c2_10227, NM(162), Value(t5736), SITE(3690)); t5736; });
(void)({ const Value t5737 = ink_10230; set(c2_10227, NM(158), t5737, SITE(3691)); t5737; });
if (less(get(R3_10233, NM(550), SITE(3692)), Value(1.0), 1)) {
{
(void)({ const Value t5741 = ({ const Value t5738[] = {({ const Value t5740 = get(W8_10234, NM(550), SITE(3693)); truthy(t5740) ? t5740 : ({ const Value t5739[] = {G.HELM_697, Value(id_10235), Value(4.0)}; call(G.of_692, undefined, t5739, uint32_t(3)); }); })}; call(T4_10229, undefined, t5738, uint32_t(1)); }); set(c2_10227, NM(25), t5741, SITE(3694)); t5741; });
(void)({ const Value t5742 = c2_10227; invoke(t5742, NM(159), SITE(3695), nullptr, uint32_t(0)); });
(void)({ const Value t5743 = c2_10227; ({ const Value t5744[] = {add(hx7_10247, Value(0.01)), add(hy2_10248, Value(0.02)), Value(0.145), Value(0.138), Value((-0.1)), Value(0.0), Value(G.TAU12_685)}; invoke(t5743, NM(160), SITE(3696), t5744, uint32_t(7)); }); });
(void)({ const Value t5745 = c2_10227; invoke(t5745, NM(161), SITE(3697), nullptr, uint32_t(0)); });
if (big3_10241) {
(void)({ const Value t5746 = c2_10227; invoke(t5746, NM(163), SITE(3698), nullptr, uint32_t(0)); });
}
(void)({ const Value t5748 = ({ const Value t5747[] = {TX(247)}; call(T4_10229, undefined, t5747, uint32_t(1)); }); set(c2_10227, NM(25), t5748, SITE(3699)); t5748; });
(void)({ const Value t5749 = c2_10227; invoke(t5749, NM(159), SITE(3700), nullptr, uint32_t(0)); });
(void)({ const Value t5750 = c2_10227; ({ const Value t5751[] = {add(hx7_10247, Value(0.03)), add(hy2_10248, Value(0.07))}; invoke(t5750, NM(166), SITE(3701), t5751, uint32_t(2)); }); });
(void)({ const Value t5752 = c2_10227; ({ const Value t5753[] = {add(hx7_10247, Value(0.15)), add(hy2_10248, Value(0.06))}; invoke(t5752, NM(165), SITE(3702), t5753, uint32_t(2)); }); });
(void)({ const Value t5754 = c2_10227; ({ const Value t5755[] = {add(hx7_10247, Value(0.17)), hy2_10248, add(hx7_10247, Value(0.14)), Value((num(hy2_10248) - 0.035))}; invoke(t5754, NM(212), SITE(3703), t5755, uint32_t(4)); }); });
(void)({ const Value t5756 = c2_10227; ({ const Value t5757[] = {add(hx7_10247, Value(0.05)), Value((num(hy2_10248) - 0.02))}; invoke(t5756, NM(165), SITE(3704), t5757, uint32_t(2)); }); });
(void)({ const Value t5758 = c2_10227; invoke(t5758, NM(161), SITE(3705), nullptr, uint32_t(0)); });
}
} else {
{
(void)({ const Value t5759 = sk_10237; set(c2_10227, NM(25), t5759, SITE(3706)); t5759; });
(void)({ const Value t5760 = c2_10227; invoke(t5760, NM(159), SITE(3707), nullptr, uint32_t(0)); });
(void)({ const Value t5761 = c2_10227; ({ const Value t5762[] = {add(hx7_10247, Value(0.01)), hy2_10248, Value(0.1), Value(0.12), Value((-0.1)), Value(0.0), Value(G.TAU12_685)}; invoke(t5761, NM(160), SITE(3708), t5762, uint32_t(7)); }); });
(void)({ const Value t5763 = c2_10227; invoke(t5763, NM(161), SITE(3709), nullptr, uint32_t(0)); });
if (big3_10241) {
(void)({ const Value t5764 = c2_10227; invoke(t5764, NM(163), SITE(3710), nullptr, uint32_t(0)); });
}
Value hat3_10265 = ({ const Value t5766 = get(R3_10233, NM(550), SITE(3711)); truthy(t5766) ? t5766 : Value(less(({ const Value t5765[] = {Value(id_10235), Value(58.0)}; call(G.hash_226, undefined, t5765, uint32_t(2)); }), Value(0.5), 0)); });
(void)({ const Value t5771 = ({ const Value t5767[] = {(truthy(hat3_10265) ? ({ const Value t5769 = get(W8_10234, NM(550), SITE(3712)); truthy(t5769) ? t5769 : ({ const Value t5768[] = {G.HELM_697, Value(id_10235), Value(4.0)}; call(G.of_692, undefined, t5768, uint32_t(3)); }); }) : ({ const Value t5770[] = {G.HAIR2_694, Value(id_10235), Value(3.0)}; call(G.of_692, undefined, t5770, uint32_t(3)); }))}; call(T4_10229, undefined, t5767, uint32_t(1)); }); set(c2_10227, NM(25), t5771, SITE(3713)); t5771; });
(void)({ const Value t5772 = c2_10227; invoke(t5772, NM(159), SITE(3714), nullptr, uint32_t(0)); });
if (truthy(hat3_10265)) {
{
(void)({ const Value t5773 = c2_10227; ({ const Value t5774[] = {Value((num(hx7_10247) - 0.015)), add(hy2_10248, Value(0.045)), Value(0.14), Value(0.095), Value((-0.12)), Value(0.0), Value(M_PI)}; invoke(t5773, NM(160), SITE(3715), t5774, uint32_t(7)); }); });
(void)({ const Value t5775 = c2_10227; invoke(t5775, NM(164), SITE(3716), nullptr, uint32_t(0)); });
}
} else {
(void)({ const Value t5776 = c2_10227; ({ const Value t5777[] = {Value((num(hx7_10247) - 0.01)), add(hy2_10248, Value(0.02)), Value(0.115), Value(0.35), Value((M_PI * 1.2))}; invoke(t5776, NM(175), SITE(3717), t5777, uint32_t(5)); }); });
}
(void)({ const Value t5778 = c2_10227; invoke(t5778, NM(161), SITE(3718), nullptr, uint32_t(0)); });
if (truthy(({ const bool t5779 = big3_10241; !t5779 ? Value(t5779) : hat3_10265; }))) {
(void)({ const Value t5780 = c2_10227; invoke(t5780, NM(163), SITE(3719), nullptr, uint32_t(0)); });
}
}
}
(void)f468(0.0, R3_10233, jac_10238, sk_10237, T4_10229, c2_10227, big3_10241, ink_10230, w_10231);
if (less(get(o_10228, NM(551), SITE(3720)), Value(0.0), 1)) {
{
Value a2_10266 = listed({element(get(R3_10233, NM(549), SITE(3721)), 0.0), Value((num(element(get(R3_10233, NM(549), SITE(3722)), 1.0)) - 0.05))});
(void)f465(listed({a2_10266, listed({add(element(a2_10266, 0.0), Value(0.2)), add(element(a2_10266, 1.0), Value(0.16))}), listed({({ Value t5783 = add(element(a2_10266, 0.0), Value(0.26)); add(t5783, Value((0.05 * num(({ const Value t5781[] = {Value((num(({ const Value t5782 = get(o_10228, NM(123), SITE(3723)); truthy(t5782) ? t5782 : Value(0.0); })) * 9.0))}; call(G.sin_690, undefined, t5781, uint32_t(1)); }))))); }), add(element(a2_10266, 1.0), Value(0.44))})}), 0.085, jac_10238, c2_10227, big3_10241, ink_10230, w_10231);
}
}
return undefined;
}
// limb6 20734
Value f495(Value l_10512, double t_10513, Value col_10514, Value c2_10498, Value line8_10502, double w_10501, Value tone3_10503) { 
(void)({ const Value t6443 = TX(82); set(c2_10498, NM(157), t6443, SITE(4310)); t6443; });
(void)({ const Value t6444 = c2_10498; invoke(t6444, NM(159), SITE(4311), nullptr, uint32_t(0)); });
(void)({ const Value t6445 = l_10512; ({ const Value t6446[] = {Value(function(w496, "", 2, {c2_10498}, 2))}; invoke(t6445, NM(21), SITE(4312), t6446, uint32_t(1)); }); });
(void)({ const Value t6447 = line8_10502; set(c2_10498, NM(158), t6447, SITE(4313)); t6447; });
(void)({ const double t6448 = (t_10513 + (1.6 * w_10501)); set(c2_10498, NM(162), Value(t6448), SITE(4314)); t6448; });
(void)({ const Value t6449 = c2_10498; invoke(t6449, NM(163), SITE(4315), nullptr, uint32_t(0)); });
(void)({ const Value t6451 = ({ const Value t6450[] = {col_10514}; call(tone3_10503, undefined, t6450, uint32_t(1)); }); set(c2_10498, NM(158), t6451, SITE(4316)); t6451; });
(void)({ const double t6452 = t_10513; set(c2_10498, NM(162), Value(t6452), SITE(4317)); t6452; });
(void)({ const Value t6453 = c2_10498; invoke(t6453, NM(163), SITE(4318), nullptr, uint32_t(0)); });
return undefined;
}
// X 24576
Value f513(double i_10661, Value x02_10621, double SP_10622) { 
return add(x02_10621, Value((i_10661 * SP_10622)));
}
// leg3 25215
Value f541(Value q2_10916, Value far7_10917, Value hx7_10830, Value h4_10829, Value P14_10827, bool going2_10826, Value bone2_10845, Value shorts_10852, Value o_10819, Value skin3_10839, Value tr_10837, bool big3_10828, Value tint4_10824, Value shoe_10840, Box* few_10841, Value got_10842, Value c2_10815, Value line8_10825, double w_10822) { Globals& G = *now_; 
Value a2_10918 = listed({add(hx7_10830, Value((truthy(far7_10917) ? (-0.02) : 0.02))), h4_10829}); Value b_10919 = (truthy(get(P14_10827, NM(637), SITE(5021))) ? listed({add(element(q2_10916, 0.0), hx7_10830), add(h4_10829, element(q2_10916, 1.0))}) : listed({add(element(q2_10916, 0.0), Value((going2_10826 ? 0.0 : 0.0))), add(element(q2_10916, 1.0), Value(0.05))})); const Value t7389 = listOf(({ const Value t7387[] = {a2_10918, b_10919, Value(0.432), Value(0.422), Value((truthy(({ const Value t7388 = get(P14_10827, NM(658), SITE(5022)); !truthy(t7388) ? t7388 : Value(!truthy(far7_10917)); })) ? 1.0 : 1.0))}; call(G.joint_862, undefined, t7387, uint32_t(5)); })); Value kn_10920 = element(t7389, 0.0); Value ft_10921 = element(t7389, 1.0);
if (less(get(P14_10827, NM(639), SITE(5023)), Value(1.2), 1)) {
{
(void)({ const Value t7391 = ({ const Value t7390[] = {element(a2_10918, 0.0), element(ft_10921, 0.0), Value(0.5)}; call(G.mix4_855, undefined, t7390, uint32_t(3)); }); put(kn_10920, Value(0.0), t7391); t7391; });
(void)({ const Value t7393 = add(({ const Value t7392[] = {element(a2_10918, 1.0), element(ft_10921, 1.0), Value(0.5)}; call(G.mix4_855, undefined, t7392, uint32_t(3)); }), Value(0.02)); put(kn_10920, Value(1.0), t7393); t7393; });
}
}
(void)({ Value t7396 = listed({a2_10918, kn_10920, ft_10921}); f534(t7396, Value(0.125), (truthy(({ const Value t7395 = shorts_10852; truthy(t7395) ? t7395 : ({ const Value t7394 = get(o_10819, NM(138), SITE(5024)); !truthy(t7394) ? t7394 : Value(!truthy(get(o_10819, NM(641), SITE(5025)))); }); })) ? skin3_10839 : tr_10837), few_10841, got_10842, c2_10815, big3_10828, line8_10825, w_10822); });
if (truthy(({ const Value t7401 = ({ const Value t7400 = ({ Value t7398; t7398 = ({ const Value t7399 = get(o_10819, NM(641), SITE(5026)); if (t7399.none()) goto L7397; get(t7399, NM(580), SITE(5027)); }); L7397: t7398; }); !truthy(t7400) ? t7400 : Value(!truthy(far7_10917)); }); !truthy(t7401) ? t7401 : Value(big3_10828); }))) {
(void)({ Value t7403 = listed({a2_10918, kn_10920, ft_10921}); f536(t7403, 0.03, ({ const Value t7402[] = {get(get(o_10819, NM(641), SITE(5028)), NM(580), SITE(5029))}; call(tint4_10824, undefined, t7402, uint32_t(1)); }), c2_10815, w_10822); });
}
if (truthy(shorts_10852)) {
(void)f534(listed({a2_10918, ({ const Value t7404[] = {a2_10918, kn_10920, Value(0.9)}; call(G.mid2_858, undefined, t7404, uint32_t(3)); })}), Value(0.15), tr_10837, few_10841, got_10842, c2_10815, big3_10828, line8_10825, w_10822);
}
(void)f534(listed({ft_10921, listed({({ Value t7405 = element(ft_10921, 0.0); add(t7405, Value((truthy(get(P14_10827, NM(637), SITE(5030))) ? 0.0 : 0.11))); }), ({ Value t7406 = element(ft_10921, 1.0); add(t7406, Value((truthy(get(P14_10827, NM(637), SITE(5031))) ? 0.1 : (-0.01)))); })})}), Value(0.07), shoe_10840, few_10841, got_10842, c2_10815, big3_10828, line8_10825, w_10822);
return undefined;
}
// cuffs 25843
Value w617(const Call& c) { (void)c;   const Value disc_10987 = c.fn->held_()[0]; const Value x_10991 = c.fn->held_()[1]; const Value y_10992 = c.fn->held_()[2]; const Value tint4_10983 = c.fn->held_()[3];   
(void)({ const Value t8017[] = {add(x_10991, Value(0.05)), y_10992, Value(0.04), ({ const Value t8018[] = {TX(395)}; call(tint4_10983, undefined, t8018, uint32_t(1)); })}; call(disc_10987, undefined, t8017, uint32_t(4)); });
return undefined;
}
// gun 25886
Value w629(const Call& c) { (void)c;   const Value x_10991 = c.fn->held_()[0]; const Value y_10992 = c.fn->held_()[1]; const Value tint4_10983 = c.fn->held_()[2]; const Value it_10993 = c.fn->held_()[3]; const Value line8_10984 = c.fn->held_()[4]; const Value c2_10980 = c.fn->held_()[5]; const Value w_10981 = c.fn->held_()[6]; const Value area5_10986 = c.fn->held_()[7];   
(void)({ Value t8084 = listed({listed({Value((num(x_10991) - 0.01)), Value((num(y_10992) - 0.1))}), listed({add(x_10991, Value(0.02)), add(y_10992, Value(0.01))})}); f556(t8084, 0.045, ({ const Value t8083[] = {TX(75)}; call(tint4_10983, undefined, t8083, uint32_t(1)); }), line8_10984, c2_10980, w_10981); });
(void)f555(Value((num(x_10991) - 0.04)), y_10992, 0.17, 0.085, it_10993, undefined, area5_10986);
(void)({ Value t8086 = listed({listed({add(x_10991, Value(0.13)), add(y_10992, Value(0.042))}), listed({add(x_10991, Value(0.2)), add(y_10992, Value(0.042))})}); f556(t8086, 0.03, ({ const Value t8085[] = {TX(394)}; call(tint4_10983, undefined, t8085, uint32_t(1)); }), line8_10984, c2_10980, w_10981); });
return undefined;
}
// crate 25931
Value w642(const Call& c) { (void)c;   const Value S37_10988 = c.fn->held_()[0]; const Value y_10992 = c.fn->held_()[1]; const Value tint4_10983 = c.fn->held_()[2]; const Value disc_10987 = c.fn->held_()[3]; const Value o_10989 = c.fn->held_()[4]; const Value area5_10986 = c.fn->held_()[5];   
(void)({ Value t8144 = add(element(S37_10988, 0.0), Value(0.1)); double t8145 = (num(y_10992) - 0.04); f555(t8144, Value(t8145), 0.46, 0.28, ({ const Value t8143[] = {TX(429)}; call(tint4_10983, undefined, t8143, uint32_t(1)); }), undefined, area5_10986); });
{ double i_11050 = 0.0;
for (; (i_11050 < 4.0); (i_11050 = (i_11050 + 1.0))) {
(void)({ const Value t8147[] = {({ Value t8148 = add(element(S37_10988, 0.0), Value(0.17)); add(t8148, Value((i_11050 * 0.1))); }), add(y_10992, Value(0.26)), Value(0.055), ({ const Value t8149[] = {({ const Value t8151 = get(o_10989, NM(149), SITE(5362)); truthy(t8151) ? t8151 : ({ Value t8150 = listed({TX(406), TX(430)}); element(t8150, double(i32(i_11050) & i32(1.0))); }); })}; call(tint4_10983, undefined, t8149, uint32_t(1)); }), Value(false)}; call(disc_10987, undefined, t8147, uint32_t(5)); });
} }
return undefined;
}
// R3 27419
Value f696(Value u_11524, Value v_11525, Value bx2_11464, Value ct_11473, Value st4_11474, double by3_11471) { 
return listed({Value(({ Value t10193 = add(bx2_11464, Value((num(u_11524) * num(ct_11473)))); (num(t10193) - (num(v_11525) * num(st4_11474))); })), Value(({ double t10194 = (by3_11471 + (num(u_11524) * num(st4_11474))); (t10194 + (num(v_11525) * num(ct_11473))); }))});
}
// function 31597
static Sleeper g915(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12905 = c[0]; 
Value l_12906 = ({ const Value t14258[] = {S37_12905, TX(943), ({ const Value t14259 = S37_12905; ({ const Value t14260[] = {Value(3.0), Value(4.0)}; invoke(t14259, NM(919), SITE(9057), t14260, uint32_t(2)); }); })}; call(G.group_1109, undefined, t14258, uint32_t(3)); });
(void)(co_await Each{({ const Value t14261 = S37_12905; ({ Arr* t14262 = array(1); spread(t14262, ({ const Value t14263 = l_12906; ({ const Value t14264[] = {Value(function(w916, "", 2, {S37_12905}, 2))}; invoke(t14263, NM(16), SITE(9058), t14264, uint32_t(1)); }); })); const Value t14262r = invoke(t14261, NM(270), SITE(9059), t14262->a, uint32_t(t14262->n)); keep(t14262); t14262r; }); })});
(void)({ const Value t14265 = l_12906; ({ const Value t14266[] = {Value(function(w917, "", 2, {l_12906}, 2))}; invoke(t14265, NM(21), SITE(9060), t14266, uint32_t(1)); }); });
{ double r_12911 = 0.0;
for (; (r_12911 < 4.0); (r_12911 = (r_12911 + 1.0))) {
{
(void)(co_await Each{({ const Value t14268 = S37_12905; ({ Arr* t14269 = array(1); spread(t14269, ({ const Value t14270 = l_12906; ({ const Value t14271[] = {Value(function(w918, "", 1, {S37_12905}, 2))}; invoke(t14270, NM(16), SITE(9061), t14271, uint32_t(1)); }); })); const Value t14269r = invoke(t14268, NM(270), SITE(9062), t14269->a, uint32_t(t14269->n)); keep(t14269); t14269r; }); })});
if (truthy(({ const Value t14272 = S37_12905; ({ const Value t14273[] = {Value(0.5)}; invoke(t14272, NM(221), SITE(9063), t14273, uint32_t(1)); }); }))) {
(void)({ const Value t14274 = S37_12905; ({ const Value t14275[] = {TX(732), Value((-18.0)), element(l_12906, 0.0)}; invoke(t14274, NM(902), SITE(9064), t14275, uint32_t(3)); }); });
}
}
} }
if (truthy(({ const Value t14278 = get(S37_12905, NM(846), SITE(9065)); !truthy(t14278) ? t14278 : ({ const Value t14276 = S37_12905; ({ const Value t14277[] = {Value(0.6)}; invoke(t14276, NM(221), SITE(9066), t14277, uint32_t(1)); }); }); }))) {
{
(void)(co_await Each{({ const Value t14279 = element(l_12906, 0.0); ({ const Value t14280[] = {TX(816), Value(2.0), made(SHAPE(183), {Value((({ Value t14281 = get(get(S37_12905, NM(846), SITE(9067)), NM(7), SITE(9068)); less(t14281, get(element(l_12906, 0.0), NM(7), SITE(9069)), 0); }) ? (-1.0) : 1.0))})}; invoke(t14279, NM(922), SITE(9070), t14280, uint32_t(3)); }); })});
}
}
(void)(co_await Each{({ const Value t14282 = S37_12905; ({ Arr* t14283 = array(1); spread(t14283, ({ const Value t14284 = l_12906; ({ const Value t14285[] = {Value(function(w919, "", 1, {}, 2))}; invoke(t14284, NM(16), SITE(9071), t14285, uint32_t(1)); }); })); const Value t14283r = invoke(t14282, NM(270), SITE(9072), t14283->a, uint32_t(t14283->n)); keep(t14283); t14283r; }); })});
co_return undefined;
}
Value w915(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g915(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31836
static Sleeper g966(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13005 = c[0]; 
Value a2_13006 = ({ const Value t14763 = S37_13005; ({ const Value t14764[] = {({ Obj* t14765 = object(9); copyInto(t14765, ({ const Value t14766 = S37_13005; ({ const Value t14767[] = {TX(672)}; invoke(t14766, NM(909), SITE(9395), t14767, uint32_t(1)); }); })); t14765->put(NM(130), TX(989)); t14765->put(NM(131), TX(989)); t14765->put(NM(133), TX(990)); t14765->put(NM(666), Value(1.0)); t14765->put(NM(143), Value(0.0)); t14765->put(NM(140), Value(0.0)); t14765->put(NM(141), Value(0.0)); t14765->put(NM(139), Value(0.0)); Value{t14765}; }), TX(12)}; invoke(t14763, NM(920), SITE(9396), t14764, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t14768 = a2_13006; ({ const Value t14769[] = {get(S37_13005, NM(7), SITE(9397)), get(S37_13005, NM(108), SITE(9398))}; invoke(t14768, NM(918), SITE(9399), t14769, uint32_t(2)); }); })});
Value k_13007 = ({ const Value t14770[] = {S37_13005, listed({TX(886), TX(944), TX(718)}), Value(2.0), TX(9), Value(0.7)}; call(G.group_1109, undefined, t14770, uint32_t(5)); });
(void)(co_await Each{({ const Value t14771 = S37_13005; ({ Arr* t14772 = array(1); spread(t14772, ({ const Value t14773 = k_13007; ({ const Value t14774[] = {Value(function(w967, "", 2, {S37_13005}, 2))}; invoke(t14773, NM(16), SITE(9400), t14774, uint32_t(1)); }); })); const Value t14772r = invoke(t14771, NM(270), SITE(9401), t14772->a, uint32_t(t14772->n)); keep(t14772); t14772r; }); })});
(void)({ const Value t14775 = k_13007; ({ const Value t14776[] = {Value(function(w968, "", 1, {}, 2))}; invoke(t14775, NM(21), SITE(9402), t14776, uint32_t(1)); }); });
(void)({ const double t14777 = 1.0; set(a2_13006, NM(114), Value(t14777), SITE(9403)); t14777; });
(void)(co_await Each{({ const Value t14778 = S37_13005; ({ const Value t14779[] = {({ const Value t14780 = a2_13006; ({ const Value t14781[] = {TX(790), Value(2.5)}; invoke(t14780, NM(922), SITE(9404), t14781, uint32_t(2)); }); }), ({ const Value t14782 = element(k_13007, 0.0); ({ const Value t14783[] = {TX(620), Value(2.5), made(SHAPE(104), {TX(59)})}; invoke(t14782, NM(922), SITE(9405), t14783, uint32_t(3)); }); }), ({ const Value t14784 = element(k_13007, 1.0); ({ const Value t14785[] = {TX(731), Value(2.5)}; invoke(t14784, NM(922), SITE(9406), t14785, uint32_t(2)); }); })}; invoke(t14778, NM(270), SITE(9407), t14779, uint32_t(3)); }); })});
(void)({ const Value t14786 = S37_13005; ({ const Value t14787[] = {TX(958), Value((-20.0)), element(k_13007, 1.0)}; invoke(t14786, NM(902), SITE(9408), t14787, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t14788 = S37_13005; ({ const Value t14789[] = {({ const Value t14790 = a2_13006; ({ const Value t14791[] = {TX(991), Value(3.0)}; invoke(t14790, NM(922), SITE(9409), t14791, uint32_t(2)); }); }), ({ const Value t14792 = element(k_13007, 0.0); ({ const Value t14793[] = {TX(991), Value(3.0), made(SHAPE(104), {TX(59)})}; invoke(t14792, NM(922), SITE(9410), t14793, uint32_t(3)); }); }), ({ const Value t14794 = element(k_13007, 1.0); ({ const Value t14795[] = {TX(816), Value(3.0)}; invoke(t14794, NM(922), SITE(9411), t14795, uint32_t(2)); }); })}; invoke(t14788, NM(270), SITE(9412), t14789, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t14796 = a2_13006; ({ const Value t14797[] = {TX(674), Value(5.0), made(SHAPE(104), {TX(694)})}; invoke(t14796, NM(922), SITE(9413), t14797, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t14798 = S37_13005; ({ Arr* t14799 = array(2); t14799->push(({ const Value t14800 = a2_13006; ({ const Value t14801[] = {Value((-1.0))}; invoke(t14800, NM(924), SITE(9414), t14801, uint32_t(1)); }); })); spread(t14799, ({ const Value t14802 = k_13007; ({ const Value t14803[] = {Value(function(w969, "", 1, {}, 2))}; invoke(t14802, NM(16), SITE(9415), t14803, uint32_t(1)); }); })); const Value t14799r = invoke(t14798, NM(270), SITE(9416), t14799->a, uint32_t(t14799->n)); keep(t14799); t14799r; }); })});
co_return undefined;
}
Value w966(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g966(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32364
Value w1052(const Call& c) { (void)c;     Value q2_13184 = c[0]; 
return Value(({ const bool t15921 = true; set(q2_13184, NM(928), Value(t15921), SITE(10213)); t15921; }));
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
// wild 32661
Value f1101(Value P14_13285) { Globals& G = *now_; 
(void)({ const Value t16535[] = {TX(1068), Value(2.0), made(SHAPE(217), {G.NM_1110, TX(678), Value(1.0), TX(40)}), Value(function(w1102, "", 1, {}, 0))}; call(P14_13285, undefined, t16535, uint32_t(4)); });
(void)({ const Value t16536[] = {TX(1069), Value(2.0), made(SHAPE(218), {G.NM_1110, listed({TX(62), TX(669), TX(678)}), Value(5.0)}), Value(function(w1103, "", 1, {}, 0))}; call(P14_13285, undefined, t16536, uint32_t(4)); });
(void)({ const Value t16537[] = {TX(1070), Value(2.0), made(SHAPE(218), {G.NM_1110, listed({TX(62), TX(669), TX(678)}), Value(4.0)}), Value(function(w1110, "", 1, {}, 0))}; call(P14_13285, undefined, t16537, uint32_t(4)); });
(void)({ const Value t16538[] = {TX(1071), Value(2.0), made(SHAPE(218), {G.NM_1110, listed({TX(62), TX(678), TX(669)}), Value(4.0)}), Value(function(w1112, "", 1, {}, 0))}; call(P14_13285, undefined, t16538, uint32_t(4)); });
(void)({ const Value t16539[] = {TX(1072), Value(2.0), made(SHAPE(219), {G.NM_1110, listed({TX(62), TX(669), TX(678)}), Value(5.0), Value(function(w1120, "when", 1, {}, 2))}), Value(function(w1121, "", 1, {}, 0))}; call(P14_13285, undefined, t16539, uint32_t(4)); });
(void)({ const Value t16540[] = {TX(1073), Value(2.0), made(SHAPE(218), {G.NM_1110, listed({TX(678), TX(62), TX(669)}), Value(6.0)}), Value(function(w1122, "", 1, {}, 0))}; call(P14_13285, undefined, t16540, uint32_t(4)); });
(void)({ const Value t16541[] = {TX(1074), Value(2.0), made(SHAPE(218), {G.NM_1110, listed({TX(62), TX(669)}), Value(4.0)}), Value(function(w1124, "", 1, {}, 0))}; call(P14_13285, undefined, t16541, uint32_t(4)); });
(void)({ const Value t16542[] = {TX(1075), Value(2.0), made(SHAPE(218), {G.NM_1110, listed({TX(62), TX(678)}), Value(3.0)}), Value(function(w1125, "", 1, {}, 0))}; call(P14_13285, undefined, t16542, uint32_t(4)); });
(void)({ const Value t16543[] = {TX(1076), Value(2.0), made(SHAPE(218), {G.NM_1110, listed({TX(62), TX(678), TX(669)}), Value(7.0)}), Value(function(w1126, "", 1, {}, 0))}; call(P14_13285, undefined, t16543, uint32_t(4)); });
(void)({ const Value t16544[] = {TX(1077), Value(2.0), made(SHAPE(220), {G.NM_1110, TX(1078), Value(4.0), TX(40)}), Value(function(w1130, "", 1, {}, 0))}; call(P14_13285, undefined, t16544, uint32_t(4)); });
(void)({ const Value t16545[] = {TX(1079), Value(2.0), made(SHAPE(221), {G.NM_1110, listed({TX(678), TX(669), TX(62)}), Value(6.0), Value(false)}), Value(function(w1131, "", 1, {}, 0))}; call(P14_13285, undefined, t16545, uint32_t(4)); });
(void)({ const Value t16546[] = {TX(1080), Value(2.0), made(SHAPE(217), {G.NM_1110, TX(678), Value(1.0), TX(40)}), Value(function(w1132, "", 1, {}, 0))}; call(P14_13285, undefined, t16546, uint32_t(4)); });
(void)({ const Value t16547[] = {TX(1081), Value(2.0), made(SHAPE(222), {G.NM_1110, TX(678), Value(1.0), TX(40), Value(true)}), Value(function(w1133, "", 1, {}, 0))}; call(P14_13285, undefined, t16547, uint32_t(4)); });
(void)({ const Value t16548[] = {TX(1082), Value(2.0), made(SHAPE(217), {G.NM_1110, TX(678), Value(1.0), TX(40)}), Value(function(w1135, "", 1, {}, 0))}; call(P14_13285, undefined, t16548, uint32_t(4)); });
(void)({ const Value t16549[] = {TX(1083), Value(2.0), made(SHAPE(174), {listed({TX(34), TX(33)}), listed({TX(669), TX(678), TX(62)}), Value(5.0), Value(true)}), Value(function(w1136, "", 1, {}, 0))}; call(P14_13285, undefined, t16549, uint32_t(4)); });
(void)({ const Value t16550[] = {TX(1084), Value(2.0), made(SHAPE(223), {G.NM_1110, listed({TX(662), TX(62), TX(669)}), Value(4.0), Value(true)}), Value(function(w1142, "", 1, {}, 0))}; call(P14_13285, undefined, t16550, uint32_t(4)); });
(void)({ const Value t16551[] = {TX(1085), Value(2.0), made(SHAPE(218), {G.NM_1110, listed({TX(678), TX(62)}), Value(4.0)}), Value(function(w1145, "", 1, {}, 0))}; call(P14_13285, undefined, t16551, uint32_t(4)); });
(void)({ const Value t16552[] = {TX(1086), Value(2.0), made(SHAPE(224), {listed({TX(33), TX(35)}), listed({TX(62), TX(662), TX(669)}), Value(4.0), Value(true), Value(true)}), Value(function(w1146, "", 1, {}, 0))}; call(P14_13285, undefined, t16552, uint32_t(4)); });
(void)({ const Value t16553[] = {TX(1087), Value(3.0), made(SHAPE(225), {G.NM_1110, TX(62), Value(1.0), TX(40), TX(1088), Value(true)}), Value(function(w1154, "", 1, {}, 0))}; call(P14_13285, undefined, t16553, uint32_t(4)); });
(void)({ const Value t16554[] = {TX(1089), Value(3.0), made(SHAPE(225), {G.NM_1110, TX(678), Value(1.0), TX(40), TX(1088), Value(true)}), Value(function(w1174, "", 1, {}, 0))}; call(P14_13285, undefined, t16554, uint32_t(4)); });
(void)({ const Value t16555[] = {TX(1090), Value(3.0), made(SHAPE(226), {G.NM_1110, listed({TX(669), TX(678), TX(62)}), Value(6.0), TX(1091)}), Value(function(w1177, "", 1, {}, 0))}; call(P14_13285, undefined, t16555, uint32_t(4)); });
(void)({ const Value t16556[] = {TX(1092), Value(3.0), made(SHAPE(227), {G.NM_1110, TX(678), Value(1.0), TX(40), TX(1088)}), Value(function(w1178, "", 1, {}, 0))}; call(P14_13285, undefined, t16556, uint32_t(4)); });
(void)({ const Value t16557[] = {TX(1093), Value(3.0), made(SHAPE(227), {G.NM_1110, TX(62), Value(1.0), TX(40), TX(1088)}), Value(function(w1179, "", 1, {}, 0))}; call(P14_13285, undefined, t16557, uint32_t(4)); });
(void)({ const Value t16558[] = {TX(1094), Value(3.0), made(SHAPE(226), {G.NM_1110, listed({TX(678), TX(62), TX(669)}), Value(5.0), TX(1088)}), Value(function(w1181, "", 1, {}, 0))}; call(P14_13285, undefined, t16558, uint32_t(4)); });
(void)({ const Value t16559[] = {TX(1095), Value(3.0), made(SHAPE(226), {G.NM_1110, listed({TX(62), TX(678)}), Value(5.0), TX(1088)}), Value(function(w1182, "", 1, {}, 0))}; call(P14_13285, undefined, t16559, uint32_t(4)); });
(void)({ const Value t16560[] = {TX(1096), Value(3.0), made(SHAPE(227), {G.NM_1110, TX(699), Value(1.0), TX(40), TX(1088)}), Value(function(w1183, "", 1, {}, 0))}; call(P14_13285, undefined, t16560, uint32_t(4)); });
(void)({ const Value t16561[] = {TX(1097), Value(3.0), made(SHAPE(102), {listed({TX(53)}), listed({TX(62), TX(678)}), Value(6.0)}), Value(function(w1185, "", 1, {}, 0))}; call(P14_13285, undefined, t16561, uint32_t(4)); });
(void)({ const Value t16562[] = {TX(1098), Value(3.0), made(SHAPE(174), {listed({TX(53)}), listed({TX(678), TX(62)}), Value(7.0), Value(false)}), Value(function(w1190, "", 1, {}, 0))}; call(P14_13285, undefined, t16562, uint32_t(4)); });
(void)({ const Value t16563[] = {TX(1099), Value(3.0), made(SHAPE(122), {listed({TX(53)}), TX(699), Value(1.0)}), Value(function(w1198, "", 1, {}, 0))}; call(P14_13285, undefined, t16563, uint32_t(4)); });
(void)({ const Value t16564[] = {TX(1100), Value(3.0), made(SHAPE(228), {listed({TX(33)}), TX(62), Value(1.0), TX(40), Value(12.0)}), Value(function(w1205, "", 1, {}, 0))}; call(P14_13285, undefined, t16564, uint32_t(4)); });
(void)({ const Value t16565[] = {TX(1101), Value(3.0), made(SHAPE(102), {listed({TX(33)}), listed({TX(678), TX(62)}), Value(6.0)}), Value(function(w1209, "", 1, {}, 0))}; call(P14_13285, undefined, t16565, uint32_t(4)); });
(void)({ const Value t16566[] = {TX(1102), Value(3.0), made(SHAPE(102), {listed({TX(42), TX(34)}), listed({TX(662), TX(62), TX(669)}), Value(6.0)}), Value(function(w1211, "", 1, {}, 0))}; call(P14_13285, undefined, t16566, uint32_t(4)); });
(void)({ const Value t16567[] = {TX(1103), Value(3.0), made(SHAPE(102), {listed({TX(34), TX(35), TX(42), TX(53)}), listed({TX(678), TX(62)}), Value(7.0)}), Value(function(w1214, "", 1, {}, 0))}; call(P14_13285, undefined, t16567, uint32_t(4)); });
(void)({ const Value t16568[] = {TX(1104), Value(3.0), made(SHAPE(174), {listed({TX(70), TX(653)}), listed({TX(62), TX(678)}), Value(7.0), Value(false)}), Value(function(w1217, "", 1, {}, 0))}; call(P14_13285, undefined, t16568, uint32_t(4)); });
(void)({ const Value t16569[] = {TX(1105), Value(3.0), made(SHAPE(148), {listed({TX(70)}), TX(678), Value(1.0), TX(40)}), Value(function(w1223, "", 1, {}, 0))}; call(P14_13285, undefined, t16569, uint32_t(4)); });
(void)({ const Value t16570[] = {TX(1106), Value(3.0), made(SHAPE(122), {listed({TX(70)}), listed({TX(678), TX(662), TX(669)}), Value(1.0)}), Value(function(w1228, "", 1, {}, 0))}; call(P14_13285, undefined, t16570, uint32_t(4)); });
(void)({ const Value t16571[] = {TX(311), Value(3.0), made(SHAPE(229), {G.NM_1110, TX(678), Value(1.0), TX(1088), Value(true)}), Value(function(w1231, "", 1, {}, 0))}; call(P14_13285, undefined, t16571, uint32_t(4)); });
(void)({ const Value t16572[] = {TX(1107), Value(3.0), made(SHAPE(179), {listed({TX(55)}), listed({TX(678), TX(62)}), Value(5.0), Value(1.0), Value(1.0), Value(true)}), Value(function(w1237, "", 1, {}, 0))}; call(P14_13285, undefined, t16572, uint32_t(4)); });
return undefined;
}
// function 33359
static Sleeper g1181(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13474 = c[0]; 
Value a2_13475 = ({ const Value t18047 = S37_13474; ({ const Value t18048[] = {TX(689), TX(12)}; invoke(t18047, NM(920), SITE(11624), t18048, uint32_t(2)); }); }); Value b_13476 = ({ const Value t18049 = S37_13474; ({ const Value t18050[] = {({ const Value t18051 = S37_13474; ({ const Value t18052[] = {TX(672), TX(943)}; invoke(t18051, NM(919), SITE(11625), t18052, uint32_t(2)); }); }), TX(9)}; invoke(t18049, NM(920), SITE(11626), t18050, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t18053 = S37_13474; ({ const Value t18054[] = {({ const Value t18055 = a2_13475; ({ const Value t18056[] = {Value((num(get(S37_13474, NM(7), SITE(11627))) - 0.6)), get(S37_13474, NM(108), SITE(11628))}; invoke(t18055, NM(918), SITE(11629), t18056, uint32_t(2)); }); }), ({ const Value t18057 = b_13476; ({ const Value t18058[] = {add(get(S37_13474, NM(7), SITE(11630)), Value(0.6)), get(S37_13474, NM(108), SITE(11631))}; invoke(t18057, NM(918), SITE(11632), t18058, uint32_t(2)); }); })}; invoke(t18053, NM(270), SITE(11633), t18054, uint32_t(2)); }); })});
(void)({ const Value t18059 = S37_13474; ({ const Value t18060[] = {TX(923), Value((-12.0)), a2_13475}; invoke(t18059, NM(902), SITE(11634), t18060, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t18061 = S37_13474; ({ const Value t18062[] = {({ const Value t18063 = a2_13475; ({ const Value t18064[] = {TX(923), Value(4.0)}; invoke(t18063, NM(922), SITE(11635), t18064, uint32_t(2)); }); }), ({ const Value t18065 = b_13476; ({ const Value t18066[] = {TX(923), Value(4.0)}; invoke(t18065, NM(922), SITE(11636), t18066, uint32_t(2)); }); })}; invoke(t18061, NM(270), SITE(11637), t18062, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18067 = S37_13474; ({ const Value t18068[] = {({ const Value t18069 = a2_13475; ({ const Value t18070[] = {TX(1147), Value(1.0)}; invoke(t18069, NM(922), SITE(11638), t18070, uint32_t(2)); }); }), ({ const Value t18071 = b_13476; ({ const Value t18072[] = {TX(926), Value(1.0)}; invoke(t18071, NM(922), SITE(11639), t18072, uint32_t(2)); }); })}; invoke(t18067, NM(270), SITE(11640), t18068, uint32_t(2)); }); })});
{ double i_13478 = 0.0;
for (; (i_13478 < 3.0); (i_13478 = (i_13478 + 1.0))) {
{
(void)(co_await Each{({ const Value t18074 = S37_13474; ({ const Value t18075[] = {({ const Value t18076 = a2_13475; ({ const Value t18077[] = {(truthy(double(i32(i_13478) & i32(1.0))) ? TX(180) : TX(1148)), Value(1.1)}; invoke(t18076, NM(922), SITE(11641), t18077, uint32_t(2)); }); }), ({ const Value t18078 = b_13476; ({ const Value t18079[] = {(truthy(double(i32(i_13478) & i32(1.0))) ? TX(1148) : TX(180)), Value(1.1)}; invoke(t18078, NM(922), SITE(11642), t18079, uint32_t(2)); }); })}; invoke(t18074, NM(270), SITE(11643), t18075, uint32_t(2)); }); })});
(void)({ const Value t18080 = S37_13474; ({ const Value t18081[] = {TX(984), Value((-12.0)), a2_13475}; invoke(t18080, NM(902), SITE(11644), t18081, uint32_t(3)); }); });
}
} }
(void)(co_await Each{({ const Value t18082 = S37_13474; ({ const Value t18083[] = {({ const Value t18084 = a2_13475; ({ const Value t18085[] = {TX(1005), Value(2.0)}; invoke(t18084, NM(922), SITE(11645), t18085, uint32_t(2)); }); }), ({ const Value t18086 = b_13476; ({ const Value t18087[] = {TX(1005), Value(2.0)}; invoke(t18086, NM(922), SITE(11646), t18087, uint32_t(2)); }); })}; invoke(t18082, NM(270), SITE(11647), t18083, uint32_t(2)); }); })});
Value w_13477 = ({ const Value t18088 = S37_13474; ({ const Value t18089[] = {TX(671), TX(9)}; invoke(t18088, NM(920), SITE(11648), t18089, uint32_t(2)); }); });
(void)({ const Value t18090 = TX(982); set(w_13477, NM(57), t18090, SITE(11649)); t18090; });
(void)(co_await Each{({ const Value t18091 = w_13477; ({ const Value t18092[] = {add(get(S37_13474, NM(7), SITE(11650)), Value(1.8)), get(S37_13474, NM(108), SITE(11651)), made(SHAPE(181), {Value(1.8)})}; invoke(t18091, NM(918), SITE(11652), t18092, uint32_t(3)); }); })});
(void)({ const double t18093 = (-1.0); set(w_13477, NM(114), Value(t18093), SITE(11653)); t18093; });
(void)({ const Value t18094 = S37_13474; ({ const Value t18095[] = {TX(57), add(get(S37_13474, NM(7), SITE(11654)), Value(1.3)), Value((num(get(S37_13474, NM(108), SITE(11655))) - 0.1)), made(SHAPE(183), {Value((-1.0))})}; invoke(t18094, NM(927), SITE(11656), t18095, uint32_t(4)); }); });
(void)({ const Value t18096 = S37_13474; ({ const Value t18097[] = {TX(983), Value((-8.0)), w_13477}; invoke(t18096, NM(902), SITE(11657), t18097, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t18098 = w_13477; ({ const Value t18099[] = {TX(935), Value(1.0)}; invoke(t18098, NM(922), SITE(11658), t18099, uint32_t(2)); }); })});
(void)({ const Value t18100 = S37_13474; ({ const Value t18101[] = {TX(995), get(S37_13474, NM(7), SITE(11659)), get(S37_13474, NM(108), SITE(11660)), Value(120.0), made(SHAPE(196), {Value(0.9)})}; invoke(t18100, NM(933), SITE(11661), t18101, uint32_t(5)); }); });
(void)({ const Value t18103 = ({ const Value t18102 = TX(629); set(b_13476, NM(113), t18102, SITE(11662)); t18102; }); set(a2_13475, NM(113), t18103, SITE(11663)); t18103; });
(void)(co_await Each{({ const Value t18104 = w_13477; ({ const Value t18105[] = {TX(923), Value(4.0), made(SHAPE(104), {({ 0.0; undefined; })})}; invoke(t18104, NM(922), SITE(11664), t18105, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t18106 = S37_13474; ({ const Value t18107[] = {({ const Value t18108 = a2_13475; ({ const Value t18109[] = {TX(708), Value(2.0)}; invoke(t18108, NM(922), SITE(11665), t18109, uint32_t(2)); }); }), ({ const Value t18110 = b_13476; ({ const Value t18111[] = {TX(708), Value(2.0)}; invoke(t18110, NM(922), SITE(11666), t18111, uint32_t(2)); }); })}; invoke(t18106, NM(270), SITE(11667), t18107, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18112 = S37_13474; ({ const Value t18113[] = {({ const Value t18114 = a2_13475; ({ const Value t18115[] = {TX(1111), Value(2.0)}; invoke(t18114, NM(922), SITE(11668), t18115, uint32_t(2)); }); }), ({ const Value t18116 = b_13476; ({ const Value t18117[] = {TX(1111), Value(2.0)}; invoke(t18116, NM(922), SITE(11669), t18117, uint32_t(2)); }); })}; invoke(t18112, NM(270), SITE(11670), t18113, uint32_t(2)); }); })});
(void)({ const Value t18118 = S37_13474; ({ const Value t18119[] = {TX(732), Value((-16.0)), b_13476}; invoke(t18118, NM(902), SITE(11671), t18119, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t18120 = S37_13474; ({ const Value t18121[] = {({ const Value t18122 = a2_13475; ({ const Value t18123[] = {Value((-1.0))}; invoke(t18122, NM(924), SITE(11672), t18123, uint32_t(1)); }); }), ({ const Value t18124 = b_13476; ({ const Value t18125[] = {Value(1.0)}; invoke(t18124, NM(924), SITE(11673), t18125, uint32_t(1)); }); }), ({ const Value t18126 = w_13477; ({ const Value t18127[] = {Value(1.0)}; invoke(t18126, NM(924), SITE(11674), t18127, uint32_t(1)); }); })}; invoke(t18120, NM(270), SITE(11675), t18121, uint32_t(3)); }); })});
co_return undefined;
}
Value w1181(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1181(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34188
Value w1278(const Call& c) { (void)c;   const Value S37_13695 = c.fn->held_()[0];  Value a2_13700 = c[0]; 
return ({ const Value t19769 = a2_13700; ({ const Value t19770[] = {get(a2_13700, NM(504), SITE(12766)), get(S37_13695, NM(108), SITE(12767))}; invoke(t19769, NM(918), SITE(12768), t19770, uint32_t(2)); }); });
}
// function 36434
Value w1397(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_14114 = c.fn->held_()[0];  Value a2_14117 = c[0]; Value i_14118 = c[1]; 
return ({ const Value t22380 = a2_14117; ({ const Value t22381[] = {Value(({ Value t22382 = get(S37_14114, NM(7), SITE(14454)); (num(t22382) - (truthy(i_14118) ? ((-0.4) - (num(i_14118) * 0.8)) : 1.6)); })), get(S37_14114, NM(108), SITE(14455)), G.slow3_1137}; invoke(t22380, NM(918), SITE(14456), t22381, uint32_t(3)); }); });
}
// put6 36803
Value f1464(Value name_14264, Value x_14265, Value z_14266, double w_14267, double d_14268, Value o_14269, Value l_14262) { 
return ({ const Value t23193 = l_14262; ({ const Value t23194[] = {({ Obj* t23195 = object(6); t23195->put(NM(64), name_14264); t23195->put(NM(7), x_14265); t23195->put(NM(108), z_14266); t23195->put(NM(4), Value(w_14267)); t23195->put(NM(217), Value(d_14268)); copyInto(t23195, o_14269); Value{t23195}; })}; invoke(t23193, NM(2), SITE(15007), t23194, uint32_t(1)); }); });
}
// function 38074
Value w1486(const Call& c) { (void)c;   const Value K_14418 = c.fn->held_()[0];  Value a2_14422 = c[0]; 
return ({ const Value t23449 = K_14418; ({ const Value t23450[] = {listed({Value(5.0), Value(7.0), Value(8.0)}), a2_14422}; invoke(t23449, NM(233), SITE(15188), t23450, uint32_t(2)); }); });
}
// wild2 39359
Value f1496(Value c2_14495, Value name_14496, Value x_14497, Value y_14498, Value m0_14499, Value o_14500) { Globals& G = *now_; if (missing(o_14500)) o_14500 = Value(object()); 
Value q2_14501 = ({ const Value t23713[] = {element(G.WILD2_1204, name_14496)}; call(G.ready3_1205, undefined, t23713, uint32_t(1)); }); Value k_14502 = ({ const Value t23714 = get(o_14500, NM(135), SITE(15472)); truthy(t23714) ? t23714 : Value(1.0); }); double m3_14503 = (num(m0_14499) * num(k_14502)); Value C5_14504 = get(o_14500, NM(994), SITE(15473)); double w_14505 = (num(({ const Value t23715 = get(o_14500, NM(4), SITE(15474)); truthy(t23715) ? t23715 : Value(0.8); })) / m3_14503); bool big3_14506 = (m3_14503 > 4.4); Value wag_14507 = ({ const Value t23716 = get(o_14500, NM(754), SITE(15475)); truthy(t23716) ? t23716 : Value(0.0); }); bool moving_14508 = (({ Value t23717 = get(o_14500, NM(111), SITE(15476)); !equal(t23717, ({ 0.0; undefined; })); }) && !truthy(get(q2_14501, NM(523), SITE(15477)))); Value run9_14509 = ({ const bool t23718 = moving_14508; !t23718 ? Value(t23718) : get(o_14500, NM(336), SITE(15478)); }); Value gait_14510 = (less(get(o_14500, NM(996), SITE(15481)), Value(0.02), 1) ? TX(1343) : (truthy(run9_14509) ? ({ const Value t23719 = get(q2_14501, NM(336), SITE(15479)); truthy(t23719) ? t23719 : TX(454); }) : ({ const Value t23720 = get(q2_14501, NM(995), SITE(15480)); truthy(t23720) ? t23720 : TX(62); }))); double S37_14511 = (num(({ Value t23721 = get(q2_14501, NM(997), SITE(15482)); element(t23721, (truthy(run9_14509) ? 1.0 : 0.0)); })) * num(k_14502)); double ph_14512 = (moving_14508 ? (num(get(o_14500, NM(111), SITE(15483))) / S37_14511) : 0.0); Value duty_14513 = element(G.DUTY_1200, gait_14510); double bob_14514 = (moving_14508 ? (truthy(run9_14509) ? ({ double t23722 = (num(get(q2_14501, NM(428), SITE(15484))) * 0.035); (t23722 * std::sin(((ph_14512 * G.TAU21_1196) * 1.0))); }) : ({ double t23723 = (num(get(q2_14501, NM(428), SITE(15485))) * 0.008); (t23723 * std::sin(((ph_14512 * G.TAU21_1196) * 2.0))); })) : 0.0); Value lift6_14515 = ({ const Value t23724 = get(o_14500, NM(996), SITE(15486)); truthy(t23724) ? t23724 : Value(0.0); });
(void)({ const Value t23725 = c2_14495; invoke(t23725, NM(31), SITE(15487), nullptr, uint32_t(0)); });
(void)({ const Value t23726 = c2_14495; ({ const Value t23727[] = {x_14497, y_14498}; invoke(t23726, NM(180), SITE(15488), t23727, uint32_t(2)); }); });
if (truthy(get(o_14500, NM(169), SITE(15489)))) {
(void)({ const Value t23728 = c2_14495; ({ const Value t23729[] = {Value((-num(get(o_14500, NM(169), SITE(15490)))))}; invoke(t23728, NM(556), SITE(15491), t23729, uint32_t(1)); }); });
}
(void)({ const Value t23730 = c2_14495; ({ const Value t23731[] = {Value((num(({ const Value t23732 = get(o_14500, NM(114), SITE(15492)); truthy(t23732) ? t23732 : Value(1.0); })) * m3_14503)), Value((-m3_14503))}; invoke(t23730, NM(155), SITE(15493), t23731, uint32_t(2)); }); });
(void)({ const Value t23734 = ({ const Value t23733 = TX(82); set(c2_14495, NM(157), t23733, SITE(15494)); t23733; }); set(c2_14495, NM(156), t23734, SITE(15495)); t23734; });
Value al_14516 = get(c2_14495, NM(45), SITE(15496));
Value legs_14517 = Value(array());
if (truthy(get(q2_14501, NM(131), SITE(15497)))) {
(void)({ const Value t23735 = get(q2_14501, NM(131), SITE(15498)); ({ const Value t23736[] = {Value(function(w1497, "", 2, {q2_14501, Value(ph_14512), Value(S37_14511), k_14502, duty_14513, Value(moving_14508), run9_14509, legs_14517, gait_14510, lift6_14515}, 2))}; invoke(t23735, NM(21), SITE(15499), t23736, uint32_t(1)); }); });
}

if (truthy(lift6_14515)) {
(void)({ const Value t23737 = c2_14495; ({ const Value t23738[] = {Value(0.0), Value((num(lift6_14515) / num(k_14502)))}; invoke(t23737, NM(180), SITE(15500), t23738, uint32_t(2)); }); });
}
if (truthy(({ const Value t23740 = ({ const Value t23739 = run9_14509; !truthy(t23739) ? t23739 : Value(!truthy(get(q2_14501, NM(998), SITE(15501)))); }); !truthy(t23740) ? t23740 : Value(equal(gait_14510, TX(454))); }))) {
(void)({ const Value t23741 = c2_14495; ({ const Value t23742[] = {Value((0.07 * std::sin(((ph_14512 * G.TAU21_1196) + 1.0))))}; invoke(t23741, NM(556), SITE(15502), t23742, uint32_t(1)); }); });
}

double turn5_14520 = (truthy(get(q2_14501, NM(221), SITE(15506))) ? ({ double t23750 = ({ double t23748 = ({ double t23745 = (-num(({ const Value t23743 = get(o_14500, NM(761), SITE(15503)); truthy(t23743) ? t23743 : Value(0.0); }))); (t23745 * num(({ const Value t23744 = get(q2_14501, NM(761), SITE(15504)); truthy(t23744) ? t23744 : Value(0.0); }))); }); (t23748 + (moving_14508 ? ({ double t23747 = ({ double t23746 = std::sin((((ph_14512 * G.TAU21_1196) * 2.0) + 1.0)); (t23746 * (equal(name_14496, TX(1344)) ? 0.035 : 0.025)); }); (t23747 * (truthy(run9_14509) ? 2.0 : 1.0)); }) : 0.0)); }); (t23750 - (truthy(({ const Value t23749 = run9_14509; !truthy(t23749) ? t23749 : Value(!truthy(get(q2_14501, NM(993), SITE(15505)))); })) ? 0.16 : 0.0)); }) : 0.0); double swing3_14522 = (std::sin((num(wag_14507) * 1.3)) * 0.5);




if (truthy(({ const bool t23751 = big3_14506; !t23751 ? Value(t23751) : get(C5_14504, NM(48), SITE(15507)); }))) {
{
(void)({ const Value t23752 = get(C5_14504, NM(48), SITE(15508)); set(c2_14495, NM(158), t23752, SITE(15509)); t23752; });
double W8_14581 = (w_14505 * 1.5);
(void)({ const double t23753 = (num(al_14516) * 0.75); set(c2_14495, NM(45), Value(t23753), SITE(15510)); t23753; });
for (Walk t23754(legs_14517); t23754.next();) { const Value t23755 = listOf(t23754.now()); Value l_14582 = element(t23755, 1.0);
{
(void)f1498(l_14582, c2_14495);
(void)({ const double t23756 = W8_14581; set(c2_14495, NM(162), Value(t23756), SITE(15511)); t23756; });
(void)({ const Value t23757 = c2_14495; invoke(t23757, NM(163), SITE(15512), nullptr, uint32_t(0)); });
}
}
(void)f1504(W8_14581, q2_14501, c2_14495, swing3_14522, run9_14509, moving_14508, o_14500);
(void)f1499(Value(function(w1506, "", 0, {Value(W8_14581), c2_14495, q2_14501}, 2)), c2_14495, bob_14514);
if (truthy(get(q2_14501, NM(993), SITE(15513)))) {
(void)f1500(Value(function(w1507, "", 0, {q2_14501, Value(W8_14581), o_14500, c2_14495}, 2)), c2_14495, q2_14501, turn5_14520, bob_14514);
} else {
if (truthy(get(q2_14501, NM(182), SITE(15514)))) {
(void)f1500(Value(function(w1508, "", 0, {Value(W8_14581), c2_14495, q2_14501, o_14500, wag_14507, Value(moving_14508), Value(ph_14512)}, 2)), c2_14495, q2_14501, turn5_14520, bob_14514);
}
}
(void)({ const Value t23758 = al_14516; set(c2_14495, NM(45), t23758, SITE(15515)); t23758; });
}
}

(void)({ const Value t23759 = get(C5_14504, NM(315), SITE(15516)); set(c2_14495, NM(158), t23759, SITE(15517)); t23759; });
for (Walk t23760(legs_14517); t23760.next();) { const Value t23761 = listOf(t23760.now()); Value i_14589 = element(t23761, 0.0); Value l_14590 = element(t23761, 1.0);
if (!truthy(double(i32(num(i_14589)) & i32(1.0)))) {
(void)f1509(i_14589, l_14590, true, q2_14501, C5_14504, c2_14495, big3_14506);
}
}
(void)({ const Value t23763 = (truthy(({ const Value t23762 = get(q2_14501, NM(122), SITE(15520)); !truthy(t23762) ? t23762 : Value(less(element(get(q2_14501, NM(122), SITE(15521)), 5.0), Value(0.08), 1)); })) ? get(C5_14504, NM(217), SITE(15518)) : get(C5_14504, NM(181), SITE(15519))); set(c2_14495, NM(158), t23763, SITE(15522)); t23763; });
(void)f1504(0.0, q2_14501, c2_14495, swing3_14522, run9_14509, moving_14508, o_14500);
if (truthy(({ const Value t23765 = ({ const Value t23764 = get(q2_14501, NM(122), SITE(15523)); !truthy(t23764) ? t23764 : element(get(q2_14501, NM(122), SITE(15524)), 5.0); }); !truthy(t23765) ? t23765 : Value(!truthy(run9_14509)); }))) {
{
const Value t23766 = listOf(get(q2_14501, NM(122), SITE(15525))); Value X_14591 = element(t23766, 0.0); Value Y_14592 = element(t23766, 1.0); Value dx_14593 = element(t23766, 2.0); Value dy_14594 = element(t23766, 3.0); Value T4_14595 = element(t23766, 5.0);
(void)({ const Value t23767 = get(C5_14504, NM(217), SITE(15526)); set(c2_14495, NM(158), t23767, SITE(15527)); t23767; });
(void)({ const Value t23768 = T4_14595; set(c2_14495, NM(162), t23768, SITE(15528)); t23768; });
(void)({ const Value t23769 = c2_14495; invoke(t23769, NM(159), SITE(15529), nullptr, uint32_t(0)); });
Value ex_14596 = add(add(X_14591, dx_14593), Value(((swing3_14522 * 0.16) * std::fabs(num(dy_14594))))); Value up6_14597 = ({ const Value t23770 = get(q2_14501, NM(635), SITE(15530)); !truthy(t23770) ? t23770 : Value(moving_14508); });
if (truthy(up6_14597)) {
{
(void)({ const Value t23771 = c2_14495; ({ const Value t23772[] = {add(X_14591, element(get(q2_14501, NM(635), SITE(15531)), 0.0)), add(Y_14592, element(get(q2_14501, NM(635), SITE(15532)), 1.0))}; invoke(t23771, NM(166), SITE(15533), t23772, uint32_t(2)); }); });
(void)({ const Value t23773 = c2_14495; ({ const Value t23774[] = {add(add(X_14591, element(get(q2_14501, NM(635), SITE(15534)), 0.0)), Value(0.02)), add(add(Y_14592, element(get(q2_14501, NM(635), SITE(15535)), 1.0)), Value(0.06))}; invoke(t23773, NM(165), SITE(15536), t23774, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t23775 = c2_14495; ({ const Value t23776[] = {ex_14596, add(Y_14592, Value((num(dy_14594) * 0.82)))}; invoke(t23775, NM(166), SITE(15537), t23776, uint32_t(2)); }); });
(void)({ const Value t23777 = c2_14495; ({ const Value t23778[] = {ex_14596, add(Y_14592, dy_14594)}; invoke(t23777, NM(165), SITE(15538), t23778, uint32_t(2)); }); });
}
}
(void)({ const Value t23779 = c2_14495; invoke(t23779, NM(163), SITE(15539), nullptr, uint32_t(0)); });
}
}

if (truthy(get(q2_14501, NM(993), SITE(15540)))) {
(void)f1500(Value(function(w1511, "", 0, {C5_14504, c2_14495, q2_14501, o_14500}, 2)), c2_14495, q2_14501, turn5_14520, bob_14514);
}
(void)f1499(Value(function(w1512, "", 0, {C5_14504, c2_14495, q2_14501}, 2)), c2_14495, bob_14514);
for (Walk t23780(legs_14517); t23780.next();) { const Value t23781 = listOf(t23780.now()); Value i_14604 = element(t23781, 0.0); Value l_14605 = element(t23781, 1.0);
if (truthy(double(i32(num(i_14604)) & i32(1.0)))) {
(void)f1509(i_14604, l_14605, false, q2_14501, C5_14504, c2_14495, big3_14506);
}
}
(void)f1499(Value(function(w1513, "", 0, {q2_14501, C5_14504, c2_14495, o_14500, Value(big3_14506), name_14496}, 2)), c2_14495, bob_14514);
if (truthy(get(q2_14501, NM(993), SITE(15541)))) {
(void)f1500(Value(function(w1514, "", 0, {c2_14495, C5_14504, q2_14501, o_14500}, 2)), c2_14495, q2_14501, turn5_14520, bob_14514);
} else {
if (truthy(get(q2_14501, NM(182), SITE(15542)))) {
(void)f1500(Value(function(w1515, "", 0, {q2_14501, o_14500, Value(big3_14506), c2_14495, name_14496, C5_14504, Value(m3_14503), al_14516, Value(w_14505), wag_14507, Value(turn5_14520), Value(moving_14508), Value(ph_14512)}, 2)), c2_14495, q2_14501, turn5_14520, bob_14514);
}
}
if (truthy(({ const Value t23782 = get(q2_14501, NM(999), SITE(15543)); !truthy(t23782) ? t23782 : Value(big3_14506); }))) {
{
(void)({ const Value t23783 = get(C5_14504, NM(315), SITE(15544)); set(c2_14495, NM(158), t23783, SITE(15545)); t23783; });
(void)({ const double t23784 = (num(get(q2_14501, NM(428), SITE(15546))) * 0.1); set(c2_14495, NM(162), Value(t23784), SITE(15547)); t23784; });
(void)({ const Value t23785 = c2_14495; ({ const Value t23786[] = {get(q2_14501, NM(999), SITE(15548))}; invoke(t23785, NM(163), SITE(15549), t23786, uint32_t(1)); }); });
}
}
(void)({ const Value t23787 = c2_14495; invoke(t23787, NM(38), SITE(15550), nullptr, uint32_t(0)); });
return undefined;
}
// through 45524
Value f1672(Value sp_15842, double r_15843, Value blur3_15844, double turn5_15845, Value ctx_15563, Value tone3_15581, double u_15589, Value base10_15591, Value lv_15576, double fin2_15578, Value P14_15580) { Globals& G = *now_; 
Value m3_15846 = get(sp_15842, NM(1071), SITE(17913)); Value line8_15850 = TX(1528); bool fine_15851 = ((r_15843 * u_15589) > G.NEAR2_1285);

if (truthy(blur3_15844)) {
{
(void)({ const Value t27036 = ctx_15563; invoke(t27036, NM(159), SITE(17914), nullptr, uint32_t(0)); });
(void)({ const Value t27037 = ctx_15563; ({ const Value t27038[] = {Value(0.0), Value(0.0), Value((r_15843 - num(get(m3_15846, NM(206), SITE(17915))))), Value(0.0), Value(G.TAU22_1286)}; invoke(t27037, NM(175), SITE(17916), t27038, uint32_t(5)); }); });
(void)({ const Value t27040 = ({ const Value t27039[] = {(truthy(get(m3_15846, NM(1072), SITE(17917))) ? TX(1547) : f1684(P14_15580))}; call(tone3_15581, undefined, t27039, uint32_t(1)); }); set(ctx_15563, NM(25), t27040, SITE(17918)); t27040; });
(void)({ const double t27041 = ((num(base10_15591) * (truthy(get(m3_15846, NM(1072), SITE(17919))) ? 0.16 : 0.42)) * num(blur3_15844)); set(ctx_15563, NM(45), Value(t27041), SITE(17920)); t27041; });
(void)({ const Value t27042 = ctx_15563; invoke(t27042, NM(161), SITE(17921), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t27043 = get(m3_15846, NM(231), SITE(17922)); !truthy(t27043) ? t27043 : Value(!truthy(element(get(m3_15846, NM(231), SITE(17923)), 2.0))); }))) {
(void)f1677(m3_15846, fine_15851, base10_15591, ctx_15563, line8_15850, lv_15576, tone3_15581, fin2_15578, blur3_15844, turn5_15845, u_15589);
}
if (truthy(get(m3_15846, NM(1072), SITE(17924)))) {
{
(void)({ const Value t27044 = ctx_15563; invoke(t27044, NM(31), SITE(17925), nullptr, uint32_t(0)); });
(void)({ const Value t27045 = ctx_15563; ({ const Value t27046[] = {Value(r_15843), Value(r_15843)}; invoke(t27045, NM(155), SITE(17926), t27046, uint32_t(2)); }); });
(void)({ const Value t27048 = ({ const Value t27047[] = {TX(1548)}; call(tone3_15581, undefined, t27047, uint32_t(1)); }); set(ctx_15563, NM(158), t27048, SITE(17927)); t27048; });
(void)({ const double t27050 = ({ double t27049 = (num(base10_15591) * (fine_15851 ? 0.95 : 0.7)); (t27049 * (1.0 - (num(blur3_15844) * 0.9))); }); set(ctx_15563, NM(45), Value(t27050), SITE(17928)); t27050; });
if (equal(lv_15576, Value(2.0))) {
{
(void)({ const Value t27052 = ({ const Value t27051[] = {TX(1549)}; call(tone3_15581, undefined, t27051, uint32_t(1)); }); set(ctx_15563, NM(158), t27052, SITE(17929)); t27052; });
(void)({ const double t27053 = (Jmax(0.62, (1.1 / u_15589)) / r_15843); set(ctx_15563, NM(162), Value(t27053), SITE(17930)); t27053; });
(void)({ const Value t27054 = ctx_15563; ({ const Value t27055[] = {element(sp_15842, 0.0)}; invoke(t27054, NM(163), SITE(17931), t27055, uint32_t(1)); }); });
(void)({ const Value t27057 = ({ const Value t27056[] = {TX(1548)}; call(tone3_15581, undefined, t27056, uint32_t(1)); }); set(ctx_15563, NM(158), t27057, SITE(17932)); t27057; });
}
}
(void)({ const double t27058 = (Jmax(0.3, (0.55 / u_15589)) / r_15843); set(ctx_15563, NM(162), Value(t27058), SITE(17933)); t27058; });
(void)({ const Value t27059 = ctx_15563; ({ const Value t27060[] = {element(sp_15842, (fine_15851 ? 0.0 : 1.0))}; invoke(t27059, NM(163), SITE(17934), t27060, uint32_t(1)); }); });
(void)({ const Value t27061 = ctx_15563; invoke(t27061, NM(38), SITE(17935), nullptr, uint32_t(0)); });
}
} else {
{
(void)({ const Value t27062 = ctx_15563; invoke(t27062, NM(31), SITE(17936), nullptr, uint32_t(0)); });
(void)({ const Value t27063 = ctx_15563; ({ const Value t27064[] = {Value(r_15843), Value(r_15843)}; invoke(t27063, NM(155), SITE(17937), t27064, uint32_t(2)); }); });
(void)({ const Value t27067 = f1675(listed({({ const Value t27065[] = {f1684(P14_15580), TX(265), Value(0.3)}; call(G.mix5_1318, undefined, t27065, uint32_t(3)); }), f1684(P14_15580), ({ const Value t27066[] = {f1684(P14_15580), TX(1492), Value(0.35)}; call(G.mix5_1318, undefined, t27066, uint32_t(3)); })}), Value(1.0), ctx_15563, tone3_15581); set(ctx_15563, NM(25), t27067, SITE(17938)); t27067; });
(void)({ const double t27068 = (num(base10_15591) * (1.0 - (num(blur3_15844) * 0.85))); set(ctx_15563, NM(45), Value(t27068), SITE(17939)); t27068; });
(void)({ const Value t27069 = ctx_15563; ({ const Value t27070[] = {get(m3_15846, NM(573), SITE(17940)), TX(207)}; invoke(t27069, NM(161), SITE(17941), t27070, uint32_t(2)); }); });
(void)({ const Value t27073 = (less(({ const Value t27072[] = {f1684(P14_15580)}; call(G.lumOf_1330, undefined, t27072, uint32_t(1)); }), Value(0.2), 0) ? ({ const Value t27071[] = {TX(1550)}; call(tone3_15581, undefined, t27071, uint32_t(1)); }) : line8_15850); set(ctx_15563, NM(158), t27073, SITE(17942)); t27073; });
(void)({ const double t27074 = ((equal(lv_15576, Value(2.0)) ? 0.8 : 0.6) / (u_15589 * r_15843)); set(ctx_15563, NM(162), Value(t27074), SITE(17943)); t27074; });
(void)({ const double t27076 = ({ double t27075 = (num(base10_15591) * 0.8); (t27075 * (1.0 - num(blur3_15844))); }); set(ctx_15563, NM(45), Value(t27076), SITE(17944)); t27076; });
(void)({ const Value t27077 = ctx_15563; ({ const Value t27078[] = {get(m3_15846, NM(573), SITE(17945))}; invoke(t27077, NM(163), SITE(17946), t27078, uint32_t(1)); }); });
(void)({ const Value t27079 = ctx_15563; invoke(t27079, NM(38), SITE(17947), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t27080 = get(m3_15846, NM(231), SITE(17948)); !truthy(t27080) ? t27080 : element(get(m3_15846, NM(231), SITE(17949)), 2.0); }))) {
(void)f1677(m3_15846, fine_15851, base10_15591, ctx_15563, line8_15850, lv_15576, tone3_15581, fin2_15578, blur3_15844, turn5_15845, u_15589);
}
(void)f1673(Value(function(w1679, "", 0, {m3_15846, Value(r_15843), base10_15591, ctx_15563, lv_15576, tone3_15581, line8_15850, Value(fine_15851), P14_15580, Value(u_15589)}, 2)), ctx_15563, turn5_15845);
return undefined;
}
// function 53060
Value w1857(const Call& c) { (void)c;   const Value z_17628 = c.fn->held_()[0]; const Value e_17627 = c.fn->held_()[1];  Value X_17630 = c[0]; 
return add(add(({ const Value t30462[] = {X_17630}; call(z_17628, undefined, t30462, uint32_t(1)); }), e_17627), Value(0.3));
}
// function 53070
Value w1859(const Call& c) { (void)c;   const Value R3_17632 = c.fn->held_()[0]; const Value a2_17633 = c.fn->held_()[1]; const Value b_17634 = c.fn->held_()[2];  Value i_17647 = c[0]; 
Value X_17648 = ({ Value t30493 = get(R3_17632, NM(117), SITE(19843)); add(t30493, Value((num(i_17647) * num(get(R3_17632, NM(1299), SITE(19844)))))); });
return Value((less(X_17648, a2_17633, 3) && less(X_17648, b_17634, 2)));
}
// mid5 53229
double f1894(Value q2_17836) { Globals& G = *now_; 
return ({ double t30809 = ({ double t30808 = G.OURS_230; (t30808 + ({ double t30807 = G.LANE_229; (t30807 * (num(get(q2_17836, NM(115), SITE(20035))) - 0.5)); })); }); (t30809 + (num(get(q2_17836, NM(1308), SITE(20036))) / 2.0)); });
}
Value w1894(const Call& c) { (void)c;  return Value(f1894(c[0])); }
// function 53861
Value w1944(const Call& c) { Globals& G = *now_; (void)c;   const double b_18269 = num(c.fn->held_()[0]);  Value u_18273 = c[0]; 
double o_18274 = (({ double t31655 = Jround(({ Value t31654 = ({ const Value t31653[] = {u_18273}; call(G.clamp4_222, undefined, t31653, uint32_t(1)); }); (num(t31654) * (G.TX_1659 - 1.0)); })); (t31655 * num(G.NV_1633)); }) * 3.0);
return ({ Value t31656 = f1939(o_18274, Value(0.8), undefined); f1943(t31656, f1939(o_18274, Value(13.0), undefined), b_18269); });
}
// function 53924
Value w1955(const Call& c) { Globals& G = *now_; (void)c;   const Value L3_18079 = c.fn->held_()[0];  Value r_18321 = c[0]; Value t31724 = c[1]; if (t31724.undef()) t31724 = Value(0.0); Value from3_18322 = t31724; Value t31725 = c[2]; if (t31725.undef()) t31725 = Value((-4.0)); Value to_18323 = t31725; Value t31726 = c[3]; if (t31726.undef()) t31726 = Value(0.8); Value soft9_18324 = t31726; 
return ({ const Value t31727[] = {get(L3_18079, NM(352), SITE(20373)), r_18321, from3_18322, to_18323, soft9_18324}; call(G.lampAt_1664, undefined, t31727, uint32_t(5)); });
}
// looks 57384
Value f2095(Value i_19852, Value world_18575) { Globals& G = *now_; 
Value P15_19854 = ({ const Value t36240 = get(get(world_18575, NM(78), SITE(23236)), NM(129), SITE(23237)); truthy(t36240) ? t36240 : Value(object()); }); Value S_2_19855 = ({ const Value t36241 = get(P15_19854, NM(137), SITE(23238)); truthy(t36241) ? t36241 : G.SHIRTS_1750; }); Value T_2_19856 = ({ const Value t36242 = get(P15_19854, NM(131), SITE(23239)); truthy(t36242) ? t36242 : G.TROUSERS_1751; }); Value H_2_19857 = ({ const Value t36243 = get(P15_19854, NM(132), SITE(23240)); truthy(t36243) ? t36243 : G.HAIRS_1752; }); Value K_2_19858 = ({ const Value t36244 = get(P15_19854, NM(133), SITE(23241)); truthy(t36244) ? t36244 : listed({TX(303), TX(1027), TX(1815)}); });
return made(SHAPE(398), {element(S_2_19855, double(i32(({ Value t36245 = f2096(0.0, world_18575, i_19852); (num(t36245) * num(lengthOf(S_2_19855, SITE(23242)))); })) | i32(0.0))), element(T_2_19856, double(i32(({ Value t36246 = f2096(1.0, world_18575, i_19852); (num(t36246) * num(lengthOf(T_2_19856, SITE(23243)))); })) | i32(0.0))), element(H_2_19857, double(i32(({ Value t36247 = f2096(2.0, world_18575, i_19852); (num(t36247) * num(lengthOf(H_2_19857, SITE(23244)))); })) | i32(0.0))), element(K_2_19858, double(i32(({ Value t36248 = f2096(3.0, world_18575, i_19852); (num(t36248) * num(lengthOf(K_2_19858, SITE(23245)))); })) | i32(0.0)))});
}
Value w2095(const Call& c) { (void)c; const Value world_18575 = c.fn->held_()[0]; return Value(f2095(c[0], world_18575)); }
// guards 57828
Value f2124(Value world_18575, Box* land_18591, Box* X02_18707, Box* X12_18708, Value rail3_18800, Box* f3_18594, Box* dz_18586, Box* smear_18673, Box* PX_18609, Box* PY_18610, Box* c2_18573, Box* along3_18784, Box* L3_18630, Box* pale2_18667, Box* carX_18604, Box* s2_18596, Box* yh_18606, Box* H0_18603) { 
Value zf_20036 = Value(function(w2125, "zf", 1, {world_18575}, 2));
for (Walk t36735(({ const Value t36736 = get(land_18591->v, NM(84), SITE(23536)); ({ const Value t36737[] = {Value((num(X02_18707->v) - 20.0)), add(X12_18708->v, Value(20.0)), Value((-1.0))}; invoke(t36736, NM(1450), SITE(23537), t36737, uint32_t(3)); }); })); t36735.next();) { Value g_20039 = t36735.now();
if (truthy(get(g_20039, NM(56), SITE(23538)))) { (void)f2126(g_20039, zf_20036, X02_18707, X12_18708, f3_18594, dz_18586, smear_18673, PX_18609, PY_18610, world_18575, c2_18573, along3_18784, L3_18630, carX_18604, s2_18596, yh_18606, H0_18603);
 } else { (void)({ Value t36738 = get(g_20039, NM(95), SITE(23539)); Value t36739 = get(g_20039, NM(96), SITE(23540)); f2138(t36738, t36739, zf_20036, Value(0.75), Value(1.0), get(g_20039, NM(635), SITE(23541)), X02_18707, X12_18708, f3_18594, dz_18586, c2_18573, along3_18784, PX_18609, PY_18610, world_18575, L3_18630, pale2_18667, smear_18673, carX_18604, s2_18596, yh_18606, H0_18603); });
 }
}
return undefined;
}
// function 57728
Value w2309(const Call& c) { (void)c;     Value a2_21103 = c[0]; Value b_21104 = c[1]; 
return add(a2_21103, b_21104);
}
// function 59222
Value w2357(const Call& c) { Globals& G = *now_; (void)c;   const Value p_21344 = c.fn->held_()[0]; const double half5_21347 = num(c.fn->held_()[1]);  Value m3_21348 = c[0]; Value o_21349 = c[1]; 
return Value(Jmin(num(m3_21348), num(({ const Value t39364[] = {Value((((({ double t39365 = std::fabs((num(element(o_21349, 0.0)) - num(p_21344))); (t39365 - num(element(o_21349, 1.0))); }) - half5_21347) - 5.0) / 8.0))}; call(G.clamp4_222, undefined, t39364, uint32_t(1)); }))));
}
// function 60804
Value w2384(const Call& c) { Globals& G = *now_; (void)c;   const Value world_21479 = c.fn->held_()[0];  Value t_21492 = c[0]; 
return ({ const Value t39770[] = {world_21479, Value((num(({ Value t39771 = get(t_21492, NM(77), SITE(25478)); add(t39771, get(t_21492, NM(75), SITE(25479))); })) / 2.0))}; call(G.lookOf4_1831, undefined, t39770, uint32_t(2)); });
}
// ledges 62570
Value f2423(Value K_21754, Value n3_21755, Value z_21756, Value i0_21757, Value N8_21758, Value x02_21759, Value dx_21760, Value SP_21761, Value Y_21762) { Globals& G = *now_; 
const Value t40245 = K_21754; needObject(t40245); Value c2_21763 = get(t40245, NM(128), SITE(25798)); Value css12_21764 = get(t40245, NM(233), SITE(25799)); Value mixc16_21765 = get(t40245, NM(234), SITE(25800)); Value L3_21766 = get(t40245, NM(171), SITE(25801)); Value sd_21767 = get(get(K_21754, NM(119), SITE(25802)), NM(106), SITE(25803)); double m3_21768 = ({ Value t40246 = get(K_21754, NM(181), SITE(25804)); (num(t40246) / num(add(z_21756, get(K_21754, NM(285), SITE(25805))))); }); Value lit6_21769 = Value(array()); Value dark5_21770 = Value(array()); Value q2_21771 = ({ const Value t40247 = K_21754; ({ const Value t40248[] = {z_21756, ({ const Value t40249 = L3_21766; ({ const Value t40250[] = {listed({Value(128.0), Value(92.0), Value(76.0)})}; invoke(t40249, NM(267), SITE(25806), t40250, uint32_t(1)); }); })}; invoke(t40247, NM(284), SITE(25807), t40248, uint32_t(2)); }); });
{ double i_21775 = ((-std::ceil(((28.0 * Jpow(m3_21768, 0.72)) / num(SP_21761)))) - 1.0);
for (; less(Value(i_21775), N8_21758, 0); (i_21775 = (i_21775 + 1.0))) {
{
Value j_21776 = add(i0_21757, Value(i_21775)); Value h4_21777 = ({ const Value t40252[] = {sd_21767, add(Value(1770.0), n3_21755), j_21776}; call(G.hash_226, undefined, t40252, uint32_t(3)); });
if (less(h4_21777, Value(0.11), 1)) {
continue;
}
Value x_21778 = add(x02_21759, Value((i_21775 * num(SP_21761)))); double w_21779 = (((5.0 + (60.0 * num(h4_21777))) * 2.4) * Jpow(m3_21768, 0.72)); double up6_21780 = (w_21779 * (0.16 + (0.2 * num(({ const Value t40253[] = {sd_21767, add(Value(1771.0), n3_21755), j_21776}; call(G.hash_226, undefined, t40253, uint32_t(3)); }))))); double e_21781 = Jround(({ double t40254 = i_21775; (t40254 + (w_21779 / num(SP_21761))); })); double tilt2_21782 = ({ double t40257 = (({ Value t40255 = f2424(e_21781, Y_21762, K_21754, i0_21757, dx_21760, z_21756, n3_21755); (num(t40255) - num(f2424(i_21775, Y_21762, K_21754, i0_21757, dx_21760, z_21756, n3_21755))); }) * 0.8); (t40257 + ((w_21779 * 0.1) * (num(({ const Value t40256[] = {sd_21767, add(Value(1773.0), n3_21755), j_21776}; call(G.hash_226, undefined, t40256, uint32_t(3)); })) - 0.5))); });
Box* y_21783 = box(({ Value t40259 = f2424(i_21775, Y_21762, K_21754, i0_21757, dx_21760, z_21756, n3_21755); add(t40259, Value(((6.0 + (46.0 * num(({ const Value t40258[] = {sd_21767, add(Value(1772.0), n3_21755), j_21776}; call(G.hash_226, undefined, t40258, uint32_t(3)); })))) * Jpow(m3_21768, 0.6)))); }));
{ double k_21785 = i_21775;
for (; (k_21785 <= e_21781); (k_21785 = (k_21785 + 1.0))) {
(void)(y_21783->v = Value(({ Value t40264 = y_21783->v; Jmax(num(t40264), ({ Value t40263 = add(f2424(k_21785, Y_21762, K_21754, i0_21757, dx_21760, z_21756, n3_21755), Value((up6_21780 * 0.45))); (num(t40263) - ({ double t40262 = (tilt2_21782 * ({ double t40261 = k_21785; (t40261 - i_21775); })); (t40262 / Jmax(1.0, (e_21781 - i_21775))); })); })); })));
} }
Value l_21784 = ({ const Value t40265 = listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.06), Value(((-up6_21780) * 0.7))}), listed({Value(0.3), Value((-up6_21780))}), listed({Value(0.46), Value(((-up6_21780) * 0.82))}), listed({Value(0.72), Value(((-up6_21780) * 0.95))}), listed({Value(0.9), Value(((-up6_21780) * 0.4))}), listed({Value(1.0), Value(0.0)})}); ({ const Value t40266[] = {Value(function(w2425, "", 1, {x_21778, Value(w_21779), Value(reinterpret_cast<uint64_t>(y_21783), 0), Value(tilt2_21782)}, 2))}; invoke(t40265, NM(16), SITE(25808), t40266, uint32_t(1)); }); });
(void)({ const Value t40267 = lit6_21769; ({ const Value t40268[] = {l_21784}; invoke(t40267, NM(2), SITE(25809), t40268, uint32_t(1)); }); });
(void)({ const Value t40269 = dark5_21770; ({ const Value t40270[] = {listed({element(l_21784, 0.0), element(l_21784, 1.0), listed({add(x_21778, Value((0.3 * w_21779))), Value((num(add(y_21783->v, Value((0.3 * tilt2_21782)))) - (up6_21780 * 0.5)))}), listed({add(x_21778, Value((0.46 * w_21779))), Value((num(add(y_21783->v, Value((0.46 * tilt2_21782)))) - (up6_21780 * 0.34)))}), listed({add(x_21778, Value((0.72 * w_21779))), Value((num(add(y_21783->v, Value((0.72 * tilt2_21782)))) - (up6_21780 * 0.5)))}), element(l_21784, 5.0), element(l_21784, 6.0)})}; invoke(t40269, NM(2), SITE(25810), t40270, uint32_t(1)); }); });
}
} }

(void)({ Value t40273 = ({ const Value t40271[] = {q2_21771}; call(css12_21764, undefined, t40271, uint32_t(1)); }); f2426(lit6_21769, t40273, ({ const Value t40272[] = {get(K_21754, NM(48), SITE(25811)), Value(0.28)}; call(css12_21764, undefined, t40272, uint32_t(2)); }), c2_21763); });
(void)f2426(dark5_21770, ({ const Value t40274[] = {({ const Value t40275[] = {q2_21771, get(L3_21766, NM(78), SITE(25812)), Value(0.45)}; call(mixc16_21765, undefined, t40275, uint32_t(3)); }), Value(0.8)}; call(css12_21764, undefined, t40274, uint32_t(2)); }), undefined, c2_21763);
return undefined;
}
// h4 63614
Value f2439(double n3_21865, Value sd_21859, double b_21860) { Globals& G = *now_; 
return ({ const Value t40453[] = {sd_21859, Value(1902.0), Value(((b_21860 * 40.0) + n3_21865))}; call(G.hash_226, undefined, t40453, uint32_t(3)); });
}
// area5 64243
Value f2492(Value l_22276, Value q2_22277, Value c2_22259, Value o_22258, Value x_22255, Value m3_22257, Value y_22256) { 
(void)({ const Value t41268 = c2_22259; invoke(t41268, NM(159), SITE(26398), nullptr, uint32_t(0)); });
{ double i_22278 = 0.0;
for (; ({ double t41270 = i_22278; less(Value(t41270), lengthOf(l_22276, SITE(26399)), 0); }); (i_22278 = (i_22278 + 1.0))) {
(void)({ const Value t41271 = c2_22259; const Value t41272 = element(t41271, (truthy(i_22278) ? TX(102) : TX(103))); ({ const Value t41273[] = {f2490(element(element(l_22276, i_22278), 0.0), x_22255, m3_22257), Value(f2491(element(element(l_22276, i_22278), 1.0), y_22256, m3_22257))}; call(t41272, t41271, t41273, uint32_t(2)); }); });
} }
(void)({ const Value t41274 = c2_22259; invoke(t41274, NM(164), SITE(26400), nullptr, uint32_t(0)); });
(void)({ const Value t41275 = q2_22277; set(c2_22259, NM(25), t41275, SITE(26401)); t41275; });
(void)({ const Value t41276 = c2_22259; invoke(t41276, NM(161), SITE(26402), nullptr, uint32_t(0)); });
if (less(get(o_22258, NM(108), SITE(26403)), Value(1000.0), 0)) {
(void)({ const Value t41277 = c2_22259; invoke(t41277, NM(163), SITE(26404), nullptr, uint32_t(0)); });
}
return undefined;
}
// function 64644
Value w2526(const Call& c) { Globals& G = *now_; (void)c;   const Value i_22429 = c.fn->held_()[0];  Value K3_22473 = c[0]; Value P15_22474 = c[1]; 
return ({ const Value t41756 = P15_22474; ({ const Value t41757[] = {Value(8.6), Value(0.8), Value(1.2), Value(2.2), ({ const Value t41758 = K3_22473; ({ const Value t41759[] = {({ const Value t41760 = K3_22473; ({ const Value t41761[] = {({ const Value t41762 = get(K3_22473, NM(171), SITE(26662)); ({ const Value t41763[] = {listed({Value(120.0), Value(130.0), Value(160.0)})}; invoke(t41762, NM(267), SITE(26663), t41763, uint32_t(1)); }); }), ({ const Value t41764[] = {K3_22473, Value(double(i32(num(i_22429)) & i32(7.0))), Value(11.0)}; call(G.hue2_1976, undefined, t41764, uint32_t(3)); }), Value((0.4 + (0.6 * num(get(get(K3_22473, NM(171), SITE(26664)), NM(203), SITE(26665))))))}; invoke(t41760, NM(234), SITE(26666), t41761, uint32_t(3)); }); })}; invoke(t41758, NM(233), SITE(26667), t41759, uint32_t(1)); }); })}; invoke(t41756, NM(82), SITE(26668), t41757, uint32_t(5)); }); });
}
// function 69112
Value w2563(const Call& c) { Globals& G = *now_; (void)c;   const Value L3_22732 = c.fn->held_()[0]; const Value d_22733 = c.fn->held_()[1];  Value P14_22734 = c[0]; Value r_22735 = c[1]; Value i_22736 = c[2]; Value X_22737 = c[3]; Value Q2_22738 = c[4]; Value K2_22739 = c[5]; Value on13_22740 = c[6]; 
Value town2_22741 = ({ const Value t42273[] = {K2_22739, X_22737}; call(G.townAt_369, undefined, t42273, uint32_t(2)); }); Value sorts_22742 = listed({Value(3.0), Value(5.0), Value(7.0), Value(5.0), Value(3.0), Value(7.0)}); Value own8_22743 = ({ const Value t42275 = ({ const Value t42274[] = {get(K2_22739, NM(119), SITE(26984)), town2_22741, Value(26.0), Value(18.0), Value(4.0)}; call(G.once_368, undefined, t42274, uint32_t(5)); }); ({ const Value t42276[] = {i_22736}; invoke(t42275, NM(357), SITE(26985), t42276, uint32_t(1)); }); }); double turn5_22744 = double(i32((num(({ const Value t42277[] = {get(get(K2_22739, NM(119), SITE(26986)), NM(106), SITE(26987)), Value(1911.0), Value(double(i32(num(get(town2_22741, NM(77), SITE(26988)))) | i32(0.0)))}; call(G.hash_226, undefined, t42277, uint32_t(3)); })) * 16.0)) | i32(0.0)); Value o_22745 = (equal(own8_22743, Value(6.0)) ? Value(4.0) : (equal(own8_22743, Value(11.0)) ? Value(6.0) : (less(own8_22743, Value(0.0), 3) ? Value(((Jmod(num(own8_22743), 3.0) == 1.0) ? 1.0 : (equal(own8_22743, Value(9.0)) ? 2.0 : 0.0))) : element(sorts_22742, Jmod((Jmod(num(i_22736), 6.0) + 6.0), 6.0))))); Value C5_22746 = ({ Value t42279 = G.NEON2_1889; element(t42279, ({ Value t42278 = G.COLS2_1922; element(t42278, Jmod((Jmod(num(i_22736), 6.0) + 6.0), 6.0)); })); }); Value D9_22747 = ({ Value t42281 = G.NEON2_1889; element(t42281, ({ Value t42280 = G.COLS2_1922; element(t42280, Jmod((Jmod(((num(i_22736) * 5.0) + 2.0), 6.0) + 6.0), 6.0)); })); });
if (less(o_22745, Value(3.0), 0)) {
{
double h4_22748 = (10.0 + (4.0 * num(({ const Value t42282[] = {Value(1.0)}; call(r_22735, undefined, t42282, uint32_t(1)); })))); Value n3_22749 = ({ Value t42285 = G.NAMES6_2099; element(t42285, Jmod(({ double t42284 = ({ Value t42283 = add(own8_22743, Value(turn5_22744)); (num(t42283) - double(less(own8_22743, Value(6.0), 1))); }); (t42284 - double(less(own8_22743, Value(11.0), 1))); }), 16.0)); });
(void)f2558(K2_22739, P14_22734, 1.0, 23.0, h4_22748, C5_22746, D9_22747, n3_22749, Value(double(i32(num(i_22736)) & i32(1023.0))));
if (equal(o_22745, Value(1.0))) {
{
(void)({ const Value t42286 = P14_22734; ({ const Value t42287[] = {listed({listed({listed({Value(4.0), Value((h4_22748 - 2.0))}), listed({Value(4.0), Value((h4_22748 + 11.0))})})}), listed({Value(150.0), Value(150.0), Value(154.0)}), Value(2.0)}; invoke(t42286, NM(246), SITE(26989), t42287, uint32_t(3)); }); });
(void)({ const Value t42288 = P14_22734; ({ const Value t42289[] = {Value(2.4), Value(h4_22748), Value(3.2), Value(11.0), listed({Value(58.0), Value(46.0), Value(70.0)})}; invoke(t42288, NM(82), SITE(26990), t42289, uint32_t(5)); }); });
(void)({ const Value t42290[] = {K2_22739, P14_22734, ({ const Value t42297 = element(({ const Value t42295 = ({ const Value t42293 = ({ const Value t42291 = n3_22749; ({ const Value t42292[] = {TX(1946), TX(2)}; invoke(t42291, NM(1537), SITE(26991), t42292, uint32_t(2)); }); }); ({ const Value t42294[] = {TX(197)}; invoke(t42293, NM(20), SITE(26992), t42294, uint32_t(1)); }); }); ({ const Value t42296[] = {Value(function(w2564, "", 2, {}, 2))}; invoke(t42295, NM(67), SITE(26993), t42296, uint32_t(1)); }); }), 0.0); ({ const Value t42298[] = {Value(0.0), Value(10.0)}; invoke(t42297, NM(211), SITE(26994), t42298, uint32_t(2)); }); }), Value(4.0), Value((h4_22748 + 10.8)), Value(Jmin(1.42, ((10.4 / num(lengthOf(element(({ const Value t42303 = ({ const Value t42301 = ({ const Value t42299 = n3_22749; ({ const Value t42300[] = {TX(1946), TX(2)}; invoke(t42299, NM(1537), SITE(26995), t42300, uint32_t(2)); }); }); ({ const Value t42302[] = {TX(197)}; invoke(t42301, NM(20), SITE(26996), t42302, uint32_t(1)); }); }); ({ const Value t42304[] = {Value(function(w2565, "", 2, {}, 2))}; invoke(t42303, NM(67), SITE(26997), t42304, uint32_t(1)); }); }), 0.0), SITE(26998)))) * 0.96))), D9_22747, on13_22740}; call(G.down_2092, undefined, t42290, uint32_t(8)); });
(void)({ const Value t42305[] = {K2_22739, P14_22734, listed({listed({listed({Value(2.4), Value(h4_22748)}), listed({Value(2.4), Value((h4_22748 + 11.0))}), listed({Value(5.6), Value((h4_22748 + 11.0))}), listed({Value(5.6), Value(h4_22748)})})}), C5_22746, Value(1.6)}; call(G.tube3_1894, undefined, t42305, uint32_t(5)); });
}
} else {
if (equal(o_22745, Value(2.0))) {
(void)({ const Value t42306[] = {K2_22739, P14_22734, Value(function(w2566, "", 2, {Value(h4_22748), C5_22746}, 2))}; call(G.alive_1682, undefined, t42306, uint32_t(3)); });
}
}
}
} else {
if (equal(o_22745, Value(3.0))) {
{
(void)({ const Value t42307 = P14_22734; ({ const Value t42308[] = {Value(0.0), Value(0.0), Value(25.0), Value(6.4), ({ Value t42310 = listed({listed({Value(206.0), Value(176.0), Value(146.0)}), listed({Value(226.0), Value(206.0), Value(178.0)}), listed({Value(176.0), Value(196.0), Value(186.0)}), listed({Value(214.0), Value(156.0), Value(132.0)})}); element(t42310, double(i32((num(({ const Value t42309[] = {Value(6.0)}; call(r_22735, undefined, t42309, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; invoke(t42307, NM(82), SITE(26999), t42308, uint32_t(5)); }); });
{ double f3_22756 = 0.0;
for (; (f3_22756 < 2.0); (f3_22756 = (f3_22756 + 1.0))) {
{ double e_22757 = 0.0;
for (; (e_22757 < 6.0); (e_22757 = (e_22757 + 1.0))) {
{
(void)({ const Value t42313 = P14_22734; ({ const Value t42314[] = {Value((1.0 + (e_22757 * 4.0))), Value(((f3_22756 * 3.1) + 0.2)), Value(1.0), Value(2.1), ({ Value t42316 = listed({listed({Value(66.0), Value(110.0), Value(116.0)}), listed({Value(176.0), Value(84.0), Value(60.0)}), listed({Value(96.0), Value(74.0), Value(110.0)}), listed({Value(70.0), Value(104.0), Value(76.0)})}); element(t42316, double(i32((num(({ const Value t42315[] = {Value(7.0)}; call(r_22735, undefined, t42315, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; invoke(t42313, NM(82), SITE(27000), t42314, uint32_t(5)); }); });
(void)({ const Value t42317 = P14_22734; ({ const Value t42318[] = {Value((2.4 + (e_22757 * 4.0))), Value(((f3_22756 * 3.1) + 1.0)), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.7), Value(1.2), Value(({ double t42320 = ({ double t42319 = (double(i32(num(i_22736)) & i32(127.0)) * 7.0); (t42319 + (f3_22756 * 6.0)); }); (t42320 + e_22757); }))}; invoke(t42317, NM(254), SITE(27001), t42318, uint32_t(9)); }); });
}
} }
} }
(void)({ const Value t42321 = P14_22734; ({ const Value t42322[] = {Value((-0.3)), Value(3.0), Value(25.6), Value(0.25), listed({Value(232.0), Value(224.0), Value(206.0)})}; invoke(t42321, NM(82), SITE(27002), t42322, uint32_t(5)); }); });
(void)({ const Value t42323 = P14_22734; ({ const Value t42324[] = {({ const Value t42327 = ({ const Value t42325 = global(NM(154), SITE(27003)); ({ const Value t42326[] = {made(SHAPE(11), {Value(24.0)}), Value(function(w2567, "", 2, {}, 2))}; invoke(t42325, NM(100), SITE(27004), t42326, uint32_t(2)); }); }); ({ const Value t42328[] = {listed({listed({listed({Value(0.0), Value(4.12)}), listed({Value(25.0), Value(4.12)})})})}; invoke(t42327, NM(386), SITE(27005), t42328, uint32_t(1)); }); }), listed({Value(232.0), Value(224.0), Value(206.0)}), Value(0.8)}; invoke(t42323, NM(246), SITE(27006), t42324, uint32_t(3)); }); });
(void)({ const Value t42329 = P14_22734; ({ const Value t42330[] = {Value(20.0), Value(0.0), Value(0.6), Value(12.0), listed({Value(150.0), Value(150.0), Value(154.0)})}; invoke(t42329, NM(82), SITE(27007), t42330, uint32_t(5)); }); });
{
Value q2_22760 = ({ Value t42332 = listed({listed({Value(176.0), Value(62.0), Value(60.0)}), listed({Value(40.0), Value(84.0), Value(112.0)}), listed({Value(150.0), Value(100.0), Value(40.0)}), listed({Value(70.0), Value(104.0), Value(76.0)})}); element(t42332, double(i32((num(({ const Value t42331[] = {Value(8.0)}; call(r_22735, undefined, t42331, uint32_t(1)); })) * 4.0)) | i32(0.0))); }); double e_22761 = double(i32((num(({ const Value t42333[] = {Value(9.0)}; call(r_22735, undefined, t42333, uint32_t(1)); })) * 3.0)) | i32(0.0));
(void)({ const Value t42334 = P14_22734; ({ const Value t42335[] = {((e_22761 == 0.0) ? listed({listed({Value(15.4), Value(8.0)}), listed({Value(16.6), Value(12.6)}), listed({Value(24.0), Value(13.4)}), listed({Value(25.2), Value(9.0)})}) : ((e_22761 == 1.0) ? listed({listed({Value(16.0), Value(8.0)}), listed({Value(16.0), Value(13.0)}), listed({Value(24.6), Value(13.0)}), listed({Value(24.6), Value(8.0)})}) : listed({listed({Value(15.2), Value(10.4)}), listed({Value(17.0), Value(13.0)}), listed({Value(23.6), Value(13.0)}), listed({Value(25.4), Value(10.4)}), listed({Value(23.6), Value(8.0)}), listed({Value(17.0), Value(8.0)})}))), q2_22760}; invoke(t42334, NM(245), SITE(27008), t42335, uint32_t(2)); }); });
}
(void)({ const Value t42336[] = {K2_22739, P14_22734, TX(1886), Value(20.3), Value(10.0), Value(2.0), get(G.NEON2_1889, NM(332), SITE(27009)), on13_22740}; call(G.word_2091, undefined, t42336, uint32_t(8)); });
(void)({ const Value t42337[] = {K2_22739, P14_22734, (less(({ const Value t42338[] = {Value(5.0)}; call(r_22735, undefined, t42338, uint32_t(1)); }), Value(0.5), 0) ? TX(1932) : TX(1947)), Value(20.3), Value(8.6), Value(0.8), get(G.NEON2_1889, NM(1538), SITE(27010))}; call(G.word_2091, undefined, t42337, uint32_t(7)); });
(void)({ const Value t42339[] = {K2_22739, P14_22734, Value(15.6), Value(8.0), Value(25.0), Value(8.9), Value(12.0)}; call(G.bulbs_2090, undefined, t42339, uint32_t(7)); });
(void)({ const Value t42340[] = {K2_22739, P14_22734, Value(function(w2568, "", 1, {X_22737, r_22735}, 2))}; call(G.alive_1682, undefined, t42340, uint32_t(3)); });
}
} else {
if (equal(o_22745, Value(4.0))) {
{
(void)({ const Value t42341 = P14_22734; ({ const Value t42342[] = {Value(2.0), Value(0.0), Value(9.0), Value(5.0), listed({Value(236.0), Value(230.0), Value(222.0)})}; invoke(t42341, NM(82), SITE(27011), t42342, uint32_t(5)); }); });
(void)({ const Value t42343 = P14_22734; ({ const Value t42344[] = {listed({listed({Value(1.4), Value(4.8)}), listed({Value(6.5), Value(9.0)}), listed({Value(11.6), Value(4.8)})}), ({ const Value t42345 = P14_22734; ({ const Value t42346[] = {listed({Value(206.0), Value(210.0), Value(216.0)})}; invoke(t42345, NM(249), SITE(27012), t42346, uint32_t(1)); }); })}; invoke(t42343, NM(245), SITE(27013), t42344, uint32_t(2)); }); });
(void)({ const Value t42347 = P14_22734; ({ const Value t42348[] = {listed({listed({Value(5.7), Value(0.0)}), listed({Value(5.7), Value(2.3)}), listed({Value(6.5), Value(3.0)}), listed({Value(7.3), Value(2.3)}), listed({Value(7.3), Value(0.0)})}), listed({Value(150.0), Value(90.0), Value(80.0)})}; invoke(t42347, NM(245), SITE(27014), t42348, uint32_t(2)); }); });
Value h4_22763 = listed({listed({Value(6.5), Value(5.0)}), listed({Value(5.5), Value(6.0)}), listed({Value(5.6), Value(6.8)}), listed({Value(6.1), Value(6.9)}), listed({Value(6.5), Value(6.4)}), listed({Value(6.9), Value(6.9)}), listed({Value(7.4), Value(6.8)}), listed({Value(7.5), Value(6.0)}), listed({Value(6.5), Value(5.0)})});
(void)({ const Value t42349[] = {K2_22739, P14_22734, listed({h4_22763, listed({listed({Value(1.4), Value(4.8)}), listed({Value(6.5), Value(9.0)}), listed({Value(11.6), Value(4.8)})})}), get(G.NEON2_1889, NM(808), SITE(27015)), Value(1.8)}; call(G.tube3_1894, undefined, t42349, uint32_t(5)); });
(void)({ const Value t42350 = P14_22734; ({ const Value t42351[] = {Value(13.0), Value(0.0), Value(0.4), Value(7.0), listed({Value(150.0), Value(150.0), Value(154.0)})}; invoke(t42350, NM(82), SITE(27016), t42351, uint32_t(5)); }); });
(void)({ const Value t42352 = P14_22734; ({ const Value t42353[] = {Value(12.6), Value(4.6), Value(11.4), Value(4.4), listed({Value(96.0), Value(52.0), Value(84.0)})}; invoke(t42352, NM(82), SITE(27017), t42353, uint32_t(5)); }); });
(void)({ const Value t42354[] = {K2_22739, P14_22734, TX(1948), Value(18.3), Value(7.0), Value(1.5), get(G.NEON2_1889, NM(808), SITE(27018)), on13_22740}; call(G.word_2091, undefined, t42354, uint32_t(8)); });
(void)({ const Value t42355[] = {K2_22739, P14_22734, TX(1949), Value(18.3), Value(5.4), Value(0.9), get(G.NEON2_1889, NM(332), SITE(27019))}; call(G.word_2091, undefined, t42355, uint32_t(7)); });
(void)({ const Value t42356[] = {P14_22734, Value(24.6), Value(0.0), Value(9.0), Value(double(i32(num(i_22736)) & i32(15.0)))}; call(G.palm_1773, undefined, t42356, uint32_t(5)); });
{ double e_22764 = 0.0;
for (; (e_22764 < 5.0); (e_22764 = (e_22764 + 1.0))) {
(void)({ const Value t42358 = P14_22734; ({ const Value t42359[] = {Value((14.0 + (e_22764 * 2.0))), Value(0.0), Value(0.8), TX(88), Value(e_22764)}; invoke(t42358, NM(261), SITE(27020), t42359, uint32_t(5)); }); });
} }
}
} else {
if (equal(o_22745, Value(5.0))) {
{
double h4_22765 = 7.6;
(void)({ const Value t42360 = P14_22734; ({ const Value t42361[] = {Value(0.0), Value(0.0), Value(25.6), Value(h4_22765), ({ Value t42363 = listed({listed({Value(116.0), Value(100.0), Value(104.0)}), listed({Value(150.0), Value(96.0), Value(78.0)}), listed({Value(166.0), Value(154.0), Value(136.0)}), listed({Value(92.0), Value(104.0), Value(112.0)})}); element(t42363, double(i32((num(({ const Value t42362[] = {Value(6.0)}; call(r_22735, undefined, t42362, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; invoke(t42360, NM(82), SITE(27021), t42361, uint32_t(5)); }); });
{ double e_22766 = 0.0;
for (; (e_22766 < 4.0); (e_22766 = (e_22766 + 1.0))) {
{
double a2_22767 = (0.5 + (e_22766 * 6.3)); Value cc_22768 = ({ Value t42366 = G.NEON2_1889; element(t42366, ({ Value t42365 = G.COLS2_1922; element(t42365, Jmod((Jmod(num(add(i_22736, Value(e_22766))), 6.0) + 6.0), 6.0)); })); });
Value what_22769 = ({ Value t42369 = G.SIDE4_2100; element(t42369, Jmod((Jmod(({ double t42368 = ({ double t42367 = (std::floor((num(i_22736) / 6.0)) * 8.0); (t42367 + ((Jmod((Jmod(num(i_22736), 6.0) + 6.0), 6.0) == 1.0) ? 0.0 : 4.0)); }); (t42368 + e_22766); }), 16.0) + 16.0), 16.0)); });
(void)({ const Value t42370 = P14_22734; ({ const Value t42371[] = {Value(a2_22767), Value(0.3), Value(5.6), Value(2.9), ({ const Value t42372 = K2_22739; ({ const Value t42373[] = {({ const Value t42374 = K2_22739; ({ const Value t42375[] = {({ const Value t42376 = L3_22732; ({ const Value t42377[] = {listed({Value(70.0), Value(76.0), Value(86.0)})}; invoke(t42376, NM(267), SITE(27022), t42377, uint32_t(1)); }); }), listed({Value(255.0), Value(224.0), Value(176.0)}), Value((0.72 * num(({ const Value t42378 = L3_22732; ({ const Value t42379[] = {Value(0.4), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t42378, NM(101), SITE(27023), t42379, uint32_t(4)); }); }))))}; invoke(t42374, NM(234), SITE(27024), t42375, uint32_t(3)); }); })}; invoke(t42372, NM(233), SITE(27025), t42373, uint32_t(1)); }); })}; invoke(t42370, NM(82), SITE(27026), t42371, uint32_t(5)); }); });
(void)({ const Value t42380[] = {K2_22739, P14_22734, Value(a2_22767), Value(0.3), Value(5.6), Value(2.9), made(SHAPE(36), {what_22769, Value(({ double t42381 = (num(i_22736) * 4.0); (t42381 + e_22766); })), ({ const Value t42382 = L3_22732; ({ const Value t42383[] = {Value(0.4), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t42382, NM(101), SITE(27027), t42383, uint32_t(4)); }); })})}; call(G.goods_5970, undefined, t42380, uint32_t(7)); });
(void)({ const Value t42384 = P14_22734; ({ const Value t42385[] = {Value((a2_22767 - 0.1)), Value(3.5), Value(5.8), Value(1.7), listed({Value(44.0), Value(42.0), Value(54.0)})}; invoke(t42384, NM(82), SITE(27028), t42385, uint32_t(5)); }); });
(void)({ const Value t42386[] = {K2_22739, P14_22734, what_22769, Value((a2_22767 + 2.8)), Value(3.8), Value(1.2), cc_22768, ((e_22766 == 1.0) ? on13_22740 : Value(1.0))}; call(G.word_2091, undefined, t42386, uint32_t(8)); });
}
} }
(void)({ const Value t42387 = P14_22734; ({ const Value t42388[] = {Value(1.4), Value(5.6), Value(9.0), Value(1.0), Value(2.7), Value(0.0), Value(1.4), Value(1.4), Value(double(i32(num(i_22736)) & i32(255.0)))}; invoke(t42387, NM(254), SITE(27029), t42388, uint32_t(9)); }); });
}
} else {
if (equal(o_22745, Value(6.0))) {
{
(void)({ const Value t42389 = P14_22734; ({ const Value t42390[] = {Value(1.0), Value(0.0), Value(22.0), Value(9.0), listed({Value(84.0), Value(66.0), Value(96.0)})}; invoke(t42389, NM(82), SITE(27030), t42390, uint32_t(5)); }); });
(void)({ const Value t42391 = P14_22734; ({ const Value t42392[] = {listed({listed({Value(0.0), Value(3.6)}), listed({Value(0.0), Value(6.6)}), listed({Value(24.0), Value(6.6)}), listed({Value(24.0), Value(3.6)})}), ({ const Value t42393 = K2_22739; ({ const Value t42394[] = {({ const Value t42395 = K2_22739; ({ const Value t42396[] = {({ const Value t42397 = L3_22732; ({ const Value t42398[] = {listed({Value(232.0), Value(228.0), Value(214.0)})}; invoke(t42397, NM(267), SITE(27031), t42398, uint32_t(1)); }); }), listed({Value(255.0), Value(250.0), Value(232.0)}), Value((0.85 * num(d_22733)))}; invoke(t42395, NM(234), SITE(27032), t42396, uint32_t(3)); }); })}; invoke(t42393, NM(233), SITE(27033), t42394, uint32_t(1)); }); })}; invoke(t42391, NM(245), SITE(27034), t42392, uint32_t(2)); }); });
(void)({ const Value t42399 = P14_22734; ({ const Value t42400[] = {({ Value t42402 = listed({TX(1950), TX(1951), TX(1952)}); element(t42402, double(i32((num(({ const Value t42401[] = {Value(3.0)}; call(r_22735, undefined, t42401, uint32_t(1)); })) * 3.0)) | i32(0.0))); }), Value(12.0), Value(4.7), Value(1.2), listed({Value(60.0), Value(36.0), Value(44.0)})}; invoke(t42399, NM(37), SITE(27035), t42400, uint32_t(5)); }); });
(void)({ const Value t42403[] = {K2_22739, P14_22734, Value(0.0), Value(6.9), Value(24.0), Value(6.9), Value(26.0)}; call(G.bulbs_2090, undefined, t42403, uint32_t(7)); });
(void)({ const Value t42404[] = {K2_22739, P14_22734, Value(0.0), Value(3.4), Value(24.0), Value(3.4), Value(26.0)}; call(G.bulbs_2090, undefined, t42404, uint32_t(7)); });
(void)({ const Value t42405 = P14_22734; ({ const Value t42406[] = {Value(9.6), Value(6.6), Value(4.8), Value(12.0), listed({Value(150.0), Value(54.0), Value(74.0)})}; invoke(t42405, NM(82), SITE(27036), t42406, uint32_t(5)); }); });
(void)({ const Value t42407[] = {K2_22739, P14_22734, TX(1953), Value(12.0), Value(18.2), Value(1.56), get(G.NEON2_1889, NM(896), SITE(27037)), on13_22740}; call(G.down_2092, undefined, t42407, uint32_t(8)); });
(void)({ const Value t42408[] = {K2_22739, P14_22734, listed({listed({listed({Value(9.6), Value(6.6)}), listed({Value(9.6), Value(18.6)}), listed({Value(14.4), Value(18.6)}), listed({Value(14.4), Value(6.6)})})}), get(G.NEON2_1889, NM(1539), SITE(27038)), Value(1.8)}; call(G.tube3_1894, undefined, t42408, uint32_t(5)); });
(void)({ const Value t42409 = P14_22734; ({ const Value t42410[] = {Value(4.0), Value(0.0), Value(16.0), Value(2.8), ({ const Value t42411 = K2_22739; ({ const Value t42412[] = {({ const Value t42413 = K2_22739; ({ const Value t42414[] = {({ const Value t42415 = L3_22732; ({ const Value t42416[] = {listed({Value(70.0), Value(56.0), Value(56.0)})}; invoke(t42415, NM(267), SITE(27039), t42416, uint32_t(1)); }); }), G.WARM4_394, Value((0.8 * num(({ const Value t42417 = L3_22732; ({ const Value t42418[] = {Value(0.4), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t42417, NM(101), SITE(27040), t42418, uint32_t(4)); }); }))))}; invoke(t42413, NM(234), SITE(27041), t42414, uint32_t(3)); }); })}; invoke(t42411, NM(233), SITE(27042), t42412, uint32_t(1)); }); }), Value(false)}; invoke(t42409, NM(82), SITE(27043), t42410, uint32_t(6)); }); });
}
} else {
{
(void)({ const Value t42419 = P14_22734; ({ const Value t42420[] = {Value(0.0), Value(0.0), Value(25.0), Value(0.3), listed({Value(150.0), Value(140.0), Value(130.0)})}; invoke(t42419, NM(82), SITE(27044), t42420, uint32_t(5)); }); });
(void)({ const Value t42421[] = {P14_22734, Value(3.0), Value(0.0), Value(11.0), Value(double(i32(num(i_22736)) & i32(15.0)))}; call(G.palm_1773, undefined, t42421, uint32_t(5)); });
(void)({ const Value t42422[] = {P14_22734, Value(22.0), Value(0.0), Value(10.0), Value(double(i32(num(add(i_22736, Value(4.0)))) & i32(15.0)))}; call(G.palm_1773, undefined, t42422, uint32_t(5)); });
(void)({ const Value t42423 = P14_22734; ({ const Value t42424[] = {Value(8.0), Value(0.0), Value(9.4), Value(3.2), listed({Value(170.0), Value(60.0), Value(54.0)})}; invoke(t42423, NM(82), SITE(27045), t42424, uint32_t(5)); }); });
(void)({ const Value t42425 = P14_22734; ({ const Value t42426[] = {listed({listed({Value(7.0), Value(3.0)}), listed({Value(7.0), Value(3.6)}), listed({Value(18.4), Value(3.6)}), listed({Value(18.4), Value(3.0)})}), listed({Value(236.0), Value(230.0), Value(214.0)})}; invoke(t42425, NM(245), SITE(27046), t42426, uint32_t(2)); }); });
(void)({ const Value t42427 = P14_22734; ({ const Value t42428[] = {Value(8.6), Value(1.2), Value(4.0), Value(1.0), Value(2.2), Value(0.0), Value(1.8), Value(1.4), Value(double(i32(num(i_22736)) & i32(255.0))), made(SHAPE(427), {Value(1.0)})}; invoke(t42427, NM(254), SITE(27047), t42428, uint32_t(10)); }); });
(void)({ const Value t42429 = P14_22734; ({ const Value t42430[] = {Value(8.6), Value(3.6), Value(8.2), Value(3.3), listed({Value(58.0), Value(46.0), Value(60.0)})}; invoke(t42429, NM(82), SITE(27048), t42430, uint32_t(5)); }); });
(void)({ const Value t42431[] = {K2_22739, P14_22734, ({ Value t42432 = listed({TX(1954), TX(1955), TX(1956), TX(1957)}); element(t42432, Jmod((Jmod(std::floor((num(i_22736) / 3.0)), 4.0) + 4.0), 4.0)); }), Value(12.7), Value(4.1), Value(1.1), get(G.NEON2_1889, NM(1097), SITE(27049)), on13_22740}; call(G.word_2091, undefined, t42431, uint32_t(8)); });
(void)({ const Value t42433[] = {K2_22739, P14_22734, TX(1958), Value(12.7), Value(5.65), Value(0.9), get(G.NEON2_1889, NM(896), SITE(27050))}; call(G.word_2091, undefined, t42433, uint32_t(7)); });
}
}
}
}
}
}
return undefined;
}
// path4 71718
Value f2645(Value c2_23210, Value top2_23224, Value y12_23227) { 
(void)({ const Value t43510 = c2_23210; invoke(t43510, NM(159), SITE(27743), nullptr, uint32_t(0)); });
(void)({ const Value t43511 = c2_23210; ({ const Value t43512[] = {element(element(top2_23224, 0.0), 0.0), y12_23227}; invoke(t43511, NM(166), SITE(27744), t43512, uint32_t(2)); }); });
for (Walk t43513(top2_23224); t43513.next();) { const Value t43514 = listOf(t43513.now()); Value x_23244 = element(t43514, 0.0); Value y_23245 = element(t43514, 1.0);
(void)({ const Value t43515 = c2_23210; ({ const Value t43516[] = {x_23244, y_23245}; invoke(t43515, NM(165), SITE(27745), t43516, uint32_t(2)); }); });
}
(void)({ const Value t43517 = c2_23210; ({ const Value t43518[] = {element(({ const Value t43519 = top2_23224; ({ const Value t43520[] = {Value((-1.0))}; invoke(t43519, NM(53), SITE(27746), t43520, uint32_t(1)); }); }), 0.0), y12_23227}; invoke(t43517, NM(165), SITE(27747), t43518, uint32_t(2)); }); });
(void)({ const Value t43521 = c2_23210; invoke(t43521, NM(164), SITE(27748), nullptr, uint32_t(0)); });
return undefined;
}
// hung2 72234
Value f2678(Value S37_23574, double x_23575, double y_23576, double w_23577, double n3_23578, Value cols_23579, double h4_23580) { Globals& G = *now_; if (missing(h4_23580)) h4_23580 = 0.8; 
const Value t44085 = S37_23574; needObject(t44085); Value P14_23581 = get(t44085, NM(633), SITE(28125)); Value mat5_23582 = get(t44085, NM(240), SITE(28126)); Value K_23583 = get(t44085, NM(988), SITE(28127)); Value i_23584 = get(t44085, NM(110), SITE(28128));
{ double e_23585 = 0.0;
for (; (e_23585 < n3_23578); (e_23585 = (e_23585 + 1.0))) {
{
double a2_23586 = ((x_23575 - (w_23577 / 2.0)) + ((w_23577 * (e_23585 + 0.5)) / n3_23578)); double b_23587 = ((w_23577 / n3_23578) * 0.84); double s2_23588 = ({ double t44090 = (0.03 * std::sin(num(add(Value(({ double t44087 = (num(get(K_23583, NM(123), SITE(28129))) * 1.4); (t44087 + e_23585); })), i_23584)))); (t44090 * num(({ const Value t44088[] = {Value((num(({ const Value t44089 = get(get(K_23583, NM(120), SITE(28130)), NM(273), SITE(28131)); truthy(t44089) ? t44089 : Value(0.0); })) / 4.0)), Value(0.2), Value(1.6)}; call(G.clamp4_222, undefined, t44088, uint32_t(3)); }))); }); double hh_23589 = (h4_23580 * (0.8 + (0.35 * num(({ const Value t44091[] = {i_23584, Value(e_23585), Value(7.0)}; call(G.hash_226, undefined, t44091, uint32_t(3)); })))));
(void)({ const Value t44092 = P14_23581; ({ const Value t44093[] = {listed({listed({Value((a2_23586 - (b_23587 / 2.0))), Value(y_23576)}), listed({Value(((a2_23586 - (b_23587 / 2.0)) + s2_23588)), Value((y_23576 - hh_23589))}), listed({Value(((a2_23586 + (b_23587 / 2.0)) + s2_23588)), Value((y_23576 - hh_23589))}), listed({Value((a2_23586 + (b_23587 / 2.0))), Value(y_23576)})}), ({ const Value t44094[] = {element(cols_23579, ({ double t44095 = double(i32(num(add(Value((e_23585 * 3.0)), i_23584))) & i32(1023.0)); Jmod(t44095, num(lengthOf(cols_23579, SITE(28132)))); }))}; call(mat5_23582, undefined, t44094, uint32_t(1)); })}; invoke(t44092, NM(245), SITE(28133), t44093, uint32_t(2)); }); });
}
} }
return undefined;
}
// function 73304
Value w2726(const Call& c) { (void)c;     Value q2_23908 = c[0]; 
return ({ const Value t44778 = get(q2_23908, NM(1556), SITE(28552)); truthy(t44778) ? t44778 : Value(0.0); });
}
// flush2 73320
Value f2728(Box* run9_23914, Value i0_23870, Value dx_23873, Value sd_23888, Box* j_23913, Value z_23869, Value d0_23889, bool tea2_23886, Value world_23880, Value G16_23890) { Globals& G = *now_; 
if (less(lengthOf(run9_23914->v, SITE(28556)), Value(2.0), 1)) {
{
{ double e_23922 = 1.0;
for (; ({ double t44786 = e_23922; (t44786 < (num(lengthOf(run9_23914->v, SITE(28557))) - 1.0)); }); (e_23922 = (e_23922 + 1.0))) {
(void)({ const Value t44787 = ({ Value t44791 = run9_23914->v; element(t44791, e_23922); }); const Value t44788 = Value(3.0); const Value t44789 = element(t44787, t44788); const double t44790 = (num(t44789) * ({ Value t44795 = element(({ Value t44792 = run9_23914->v; element(t44792, (e_23922 - 1.0)); }), 4.0); Value t44796 = element(({ Value t44793 = run9_23914->v; element(t44793, e_23922); }), 4.0); Jmin(Jmin(num(t44795), num(t44796)), num(element(({ Value t44794 = run9_23914->v; element(t44794, (e_23922 + 1.0)); }), 4.0))); })); put(t44787, t44788, Value(t44790)); t44790; });
} }
double X_23920 = (num(add(i0_23870, element(element(run9_23914->v, 0.0), 2.0))) * num(dx_23873)); Value k_23921 = (f2724(X_23920, tea2_23886, world_23880) ? (less(({ const Value t44797[] = {sd_23888, Value(1953.0), Value(double(i32(num(j_23913->v)) >> (u32(2.0) & 31))), Value(std::floor((X_23920 / ((num(z_23869) * 0.8) + 90.0))))}; call(G.hash_226, undefined, t44797, uint32_t(4)); }), Value(0.3), 0) ? TX(1164) : TX(1985)) : element(f2702(add(d0_23889, Value(((num(({ const Value t44798[] = {sd_23888, Value(1953.0), j_23913->v, Value(std::floor((X_23920 / ((num(z_23869) * 0.8) + 90.0))))}; call(G.hash_226, undefined, t44798, uint32_t(4)); })) - 0.5) * 24.0))), Value(1.0)), 0.0));
(void)f2727(k_23921, run9_23914->v, G16_23890);
}
}
(void)(run9_23914->v = Value(array()));
return undefined;
}
// function 73448
Value w2739(const Call& c) { (void)c;     Value q2_24022 = c[0]; 
return ({ const Value t45091 = get(q2_24022, NM(893), SITE(28741)); truthy(t45091) ? t45091 : Value(0.0); });
}
// r 75860
Value f2815(Value n3_24730, Value world_24704, Box* i_24726) { Globals& G = *now_; 
return ({ const Value t46605[] = {get(world_24704, NM(106), SITE(29572)), add(Value(2400.0), n3_24730), i_24726->v}; call(G.hash_226, undefined, t46605, uint32_t(3)); });
}
Value w2815(const Call& c) { (void)c; const Value world_24704 = c.fn->held_()[0]; Box* i_24726 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f2815(c[0], world_24704, i_24726)); }
// hut6 77477
Value f2856(Value K_25130, Value x_25131, Value y_25132, Value m3_25133, Value o_25134) { Globals& G = *now_; 
Value R3_25135 = get(get(({ const Value t47360 = get(K_25130, NM(119), SITE(29994)); ({ const Value t47361[] = {get(o_25134, NM(83), SITE(29995))}; invoke(t47360, NM(87), SITE(29996), t47361, uint32_t(1)); }); }), NM(90), SITE(29997)), NM(1414), SITE(29998));
if (!truthy(R3_25135)) {
return ({ const Value t47362 = G.view4_2198; ({ const Value t47363[] = {K_25130, x_25131, y_25132, m3_25133, o_25134}; invoke(t47362, NM(1414), SITE(29999), t47363, uint32_t(5)); }); });
}
const Value t47364 = o_25134; needObject(t47364); Value i_25136 = get(t47364, NM(110), SITE(30000)); Value n3_25137 = get(t47364, NM(115), SITE(30001)); Value z_25138 = get(t47364, NM(108), SITE(30002)); Value lit6_25139 = get(t47364, NM(204), SITE(30003)); Value P14_25140 = ({ const Value t47365[] = {K_25130, x_25131, y_25132, m3_25133, ({ const Value t47366 = K_25130; ({ const Value t47367[] = {({ const Value t47368 = K_25130; ({ const Value t47369[] = {({ const Value t47370 = K_25130; ({ const Value t47371[] = {get(get(K_25130, NM(171), SITE(30004)), NM(78), SITE(30005)), listed({Value(8.0), Value(10.0), Value(12.0)}), Value(0.5)}; invoke(t47370, NM(234), SITE(30006), t47371, uint32_t(3)); }); }), get(get(K_25130, NM(171), SITE(30007)), NM(274), SITE(30008)), ({ const Value t47372 = K_25130; ({ const Value t47373[] = {z_25138}; invoke(t47372, NM(292), SITE(30009), t47373, uint32_t(1)); }); })}; invoke(t47368, NM(234), SITE(30010), t47369, uint32_t(3)); }); }), Value((0.6 * (1.0 - num(({ const Value t47374 = K_25130; ({ const Value t47375[] = {z_25138}; invoke(t47374, NM(292), SITE(30011), t47375, uint32_t(1)); }); })))))}; invoke(t47366, NM(233), SITE(30012), t47367, uint32_t(2)); }); })}; call(G.pen5_2241, undefined, t47365, uint32_t(5)); }); Value mat5_25141 = Value(function(w2857, "mat5", 1, {K_25130, z_25138}, 2)); Value r_25142 = Value(function(w2858, "r", 1, {i_25136, n3_25137}, 2));
(void)({ const double t47376 = 0.7; set(get(K_25130, NM(128), SITE(30013)), NM(162), Value(t47376), SITE(30014)); t47376; });
(void)({ lit6_25139; undefined; });
if (equal(R3_25135, TX(2025))) {
(void)({ double t47377 = (13.0 + (5.0 * num(f2858(Value(1.0), i_25136, n3_25137)))); f2854(K_25130, P14_25140, mat5_25141, r_25142, t47377, double(i32((num(f2858(Value(2.0), i_25136, n3_25137)) * 3.0)) | i32(0.0))); });
} else {
if (equal(R3_25135, TX(1745))) {
{ Box* e_25145 = box(Value(0.0));
for (bool t47378 = false;; t47378 = true) { if (t47378) { e_25145 = box(e_25145->v); (e_25145->v = Value((num(e_25145->v) + 1.0)));
 } if (!({ Value t47379 = e_25145->v; less(t47379, Value((1.0 + double(i32((num(f2858(Value(3.0), i_25136, n3_25137)) * 3.0)) | i32(0.0)))), 0); })) break;
{
Value Q2_25146 = ({ const Value t47380[] = {K_25130, add(x_25131, Value(((num(e_25145->v) * 8.0) * num(m3_25133)))), y_25132, m3_25133, get(P14_25140, NM(239), SITE(30015))}; call(G.pen5_2241, undefined, t47380, uint32_t(5)); });
(void)({ Value t47382 = Value(function(w2859, "", 1, {r_25142, Value(reinterpret_cast<uint64_t>(e_25145), 0), i_25136, n3_25137}, 2)); double t47383 = (5.0 + (3.0 * num(f2858(add(Value(4.0), e_25145->v), i_25136, n3_25137)))); double t47384 = (3.0 + (2.6 * num(f2858(add(Value(9.0), e_25145->v), i_25136, n3_25137)))); Value t47385 = ({ Value t47381 = G.MUD_2367; element(t47381, double(i32((num(f2858(Value(20.0), i_25136, n3_25137)) * 4.0)) | i32(0.0))); }); f2855(K_25130, Q2_25146, mat5_25141, t47382, Value(t47383), Value(t47384), t47385, less(m3_25133, Value(3.0), 1)); });
}
} }
} else {
(void)({ const Value t47386[] = {K_25130, P14_25140, mat5_25141, Value((num(i_25136) * 5.0)), made(SHAPE(449), {Value((-4.0)), Value((8.0 + (4.0 * num(f2858(Value(5.0), i_25136, n3_25137))))), ({ Value t47387 = G.LIME_2368; element(t47387, double(i32((num(f2858(Value(6.0), i_25136, n3_25137)) * 3.0)) | i32(0.0))); }), ({ Value t47388 = listed({listed({Value(164.0), Value(92.0), Value(72.0)}), listed({Value(122.0), Value(132.0), Value(136.0)}), listed({Value(146.0), Value(84.0), Value(68.0)})}); element(t47388, double(i32((num(f2858(Value(7.0), i_25136, n3_25137)) * 3.0)) | i32(0.0))); }), lit6_25139, Value(less(f2858(Value(8.0), i_25136, n3_25137), Value(0.5), 0))})}; call(G.tinhouse_6242, undefined, t47386, uint32_t(5)); });
}
}
return undefined;
}
Value w2856(const Call& c) { (void)c;  return Value(f2856(c[0], c[1], c[2], c[3], c[4])); }
// id 88778
double f3028(Value k_26704, Value Q2_26691, Value i_26697) { Globals& G = *now_; 
return std::floor((1000000.0 * num(({ const Value t50950[] = {get(Q2_26691, NM(106), SITE(32044)), add(Value(7950.0), k_26704), i_26697}; call(G.hash_226, undefined, t50950, uint32_t(3)); }))));
}
// y 88995
Value f3055(double X_26876, Value K_26863, Value Q2_26864, double drop3_26867, Value z_26865) { 
return ({ const Value t51297 = K_26863; ({ const Value t51298[] = {Value((num(({ const Value t51299 = Q2_26864; ({ const Value t51300[] = {Value(X_26876)}; invoke(t51299, NM(364), SITE(32284), t51300, uint32_t(1)); }); })) - drop3_26867)), z_26865}; invoke(t51297, NM(297), SITE(32285), t51298, uint32_t(2)); }); });
}
// t 89554
Value f3122(Value q2_27256, Value K_27248) { 
return ({ const Value t52192 = K_27248; ({ const Value t52193[] = {({ const Value t52194 = K_27248; ({ const Value t52195[] = {({ const Value t52196 = get(K_27248, NM(171), SITE(32852)); ({ const Value t52197[] = {q2_27256}; invoke(t52196, NM(267), SITE(32853), t52197, uint32_t(1)); }); }), get(get(K_27248, NM(171), SITE(32854)), NM(78), SITE(32855)), Value(0.1)}; invoke(t52194, NM(234), SITE(32856), t52195, uint32_t(3)); }); })}; invoke(t52192, NM(233), SITE(32857), t52193, uint32_t(1)); }); });
}
// rock3 89839
Value f3157(double z_27469, double u_27470, Value K_27432, Value Q2_27433, Value mixc16_27437, Value fog_27449, Value day17_27444) { 
return ({ Value t52818 = ({ const Value t52816[] = {f3152(u_27470, mixc16_27437, day17_27444), fog_27449, Value((u_27470 * 0.4))}; call(mixc16_27437, undefined, t52816, uint32_t(3)); }); f3057(K_27432, Q2_27433, Value(z_27469), t52818, ({ const Value t52817[] = {f3153(u_27470, mixc16_27437, day17_27444), fog_27449, Value((u_27470 * 0.3))}; call(mixc16_27437, undefined, t52817, uint32_t(3)); })); });
}
// y 90144
Value f3178(double X_27651, double h4_27652, Value K_27635, Value Q2_27636, double z_27637) { 
return ({ const Value t53301 = K_27635; ({ const Value t53302[] = {add(({ const Value t53303 = Q2_27636; ({ const Value t53304[] = {Value(X_27651)}; invoke(t53303, NM(364), SITE(33457), t53304, uint32_t(1)); }); }), Value(h4_27652)), Value(z_27637)}; invoke(t53301, NM(297), SITE(33458), t53302, uint32_t(2)); }); });
}
// span 90548
Value w3228(const Call& c) { (void)c;   const Value a2_27944 = c.fn->held_()[0]; const Value b_27945 = c.fn->held_()[1];  Value z_27952 = c[0]; Value pad3_27953 = c[1]; 
return listed({Value((num(a2_27944) - num(pad3_27953))), add(b_27945, pad3_27953)});
}
// lightOn 90661
Value f3248(Value E2_28031, double az_28032, double el2_28033, Value body3_28034) { Globals& G = *now_; 
Value s2_28035 = ({ const Value t54072 = body3_28034; truthy(t54072) ? t54072 : get(get(E2_28031, NM(321), SITE(34019)), NM(262), SITE(34020)); }); double da_28036 = (num(get(s2_28035, NM(327), SITE(34021))) - az_28032); double x_28037 = (std::cos(num(get(s2_28035, NM(324), SITE(34022)))) * std::sin(da_28036)); double z_28038 = (std::cos(num(get(s2_28035, NM(324), SITE(34023)))) * std::cos(da_28036)); double y_28039 = std::sin(num(get(s2_28035, NM(324), SITE(34024)))); double up6_28040 = ((y_28039 * std::cos(el2_28033)) - (z_28038 * std::sin(el2_28033))); double to_28041 = ((y_28039 * std::sin(el2_28033)) + (z_28038 * std::cos(el2_28033)));
return listed({Value(({ double t54073 = (Jround(((std::atan2((-up6_28040), x_28037) / G.TAU48_2785) * 40.0)) / 40.0); (t54073 * G.TAU48_2785); })), Value((Jround((num(({ const Value t54074[] = {Value(((1.0 - to_28041) / 2.0)), Value(0.03), Value(0.97)}; call(G.clamp4_222, undefined, t54074, uint32_t(3)); })) * 24.0)) / 24.0))});
}
// nebula 90773
Value f3253(Value sd_28094) { Globals& G = *now_; 
if (!equal(({ Value t54198; t54198 = ({ const Value t54199 = G.cloudy2_2798; if (t54199.none()) goto L54197; get(t54199, NM(1599), SITE(34081)); }); L54197: t54198; }), sd_28094)) {
{
(void)(G.cloudy2_2798 = null);
if (equal(Value(kindOf(globalOr(NM(5)))), TX(0))) {
return null;
}
Value el2_28098 = ({ const Value t54200 = global(NM(5), SITE(34082)); ({ const Value t54201[] = {TX(18)}; invoke(t54200, NM(39), SITE(34083), t54201, uint32_t(1)); }); });
(void)({ const double t54202 = G.NW_2799; set(el2_28098, NM(27), Value(t54202), SITE(34084)); t54202; });
(void)({ const double t54203 = G.NT_2801; set(el2_28098, NM(40), Value(t54203), SITE(34085)); t54203; });
Value g_28099 = ({ const Value t54204 = el2_28098; ({ const Value t54205[] = {TX(19)}; invoke(t54204, NM(41), SITE(34086), t54205, uint32_t(1)); }); }); Value im2_28100 = ({ Value t54207; t54207 = ({ const Value t54208 = g_28099; if (t54208.none()) goto L54206; const Value t54209 = get(t54208, NM(628), SITE(34087)); if (t54209.none()) goto L54206; ({ const Value t54210[] = {Value(G.NW_2799), Value(G.NT_2801)}; call(t54209, t54208, t54210, uint32_t(2)); }); }); L54206: t54207; });
if (!truthy(({ Value t54212; t54212 = ({ const Value t54213 = im2_28100; if (t54213.none()) goto L54211; get(t54213, NM(629), SITE(34088)); }); L54211: t54212; }))) {
return null;
}
(void)(G.cloudy2_2798 = made(SHAPE(499), {sd_28094, el2_28098, g_28099, im2_28100, Value(0.0)}));
}
}
Value q2_28095 = G.cloudy2_2798;
if (({ Value t54214 = get(q2_28095, NM(356), SITE(34089)); less(t54214, Value(G.NT_2801), 3); })) {
return get(q2_28095, NM(324), SITE(34090));
}
Value im_28097 = get(q2_28095, NM(1625), SITE(34091));
{ double n3_28110 = 0.0;
for (; ((n3_28110 < 6.0) && ({ Value t54220 = get(q2_28095, NM(356), SITE(34094)); less(t54220, Value(G.NT_2801), 0); })); (n3_28110 = (n3_28110 + 1.0)), ({ const Value t54215 = q2_28095; const Value t54217 = get(t54215, NM(356), SITE(34092)); const double t54218 = (num(t54217) + 1.0); set(t54215, NM(356), Value(t54218), SITE(34093)); t54218; })) {
{ double i_28111 = 0.0;
for (; ({ double t54222 = i_28111; (t54222 < G.NW_2799); }); (i_28111 = (i_28111 + 1.0))) {
{
Value j_28112 = get(q2_28095, NM(356), SITE(34095)); double x_28113 = ({ double t54224 = ({ double t54223 = i_28111; (t54223 / G.NW_2799); }); (t54224 * G.TAU48_2785); }); double y_28114 = (((num(j_28112) / G.NH_2800) - 0.5) * 2.0); double line8_28115 = ((y_28114 + 0.42) - (0.52 * std::sin((x_28113 + 1.0)))); double o_28116 = (({ double t54225 = (num(j_28112) * G.NW_2799); (t54225 + i_28111); }) * 4.0);
if ((std::fabs(line8_28115) > 0.75)) {
{
(void)({ const double t54226 = 0.0; put(get(im_28097, NM(629), SITE(34096)), Value((o_28116 + 3.0)), Value(t54226)); t54226; });
continue;
}
}
double f1_28117 = f3254(3300.0, (x_28113 * 1.4), (y_28114 * 2.4), sd_28094); double f22_28118 = f3254(3330.0, ((x_28113 * 2.0) + 2.0), (y_28114 * 3.0), sd_28094); double w_28119 = (line8_28115 + (0.07 * f1_28117)); double band5_28120 = ((0.62 * std::exp((-Jpow((w_28119 / 0.1), 2.0)))) + (0.16 * std::exp((-Jpow((line8_28115 / 0.3), 2.0))))); double core2_28121 = (std::exp((-Jpow((w_28119 / 0.075), 2.0))) * std::exp((-Jpow((std::sin(((x_28113 - 1.2) / 2.0)) / 0.3), 2.0)))); double dust2_28122 = (num(({ const Value t54227[] = {Value((f22_28118 + (0.3 * f1_28117))), Value((-0.2)), Value(0.35)}; call(G.ease_225, undefined, t54227, uint32_t(3)); })) * std::exp((-Jpow(((line8_28115 - (0.06 * f22_28118)) / 0.07), 2.0)))); double k_28123 = (((band5_28120 + (0.45 * core2_28121)) * ({ double t54230 = (0.22 + (0.55 * num(({ const Value t54228[] = {Value(f1_28117), Value((-0.5)), Value(0.6)}; call(G.ease_225, undefined, t54228, uint32_t(3)); })))); (t54230 + (0.5 * num(({ const Value t54229[] = {Value(f22_28118), Value((-0.1)), Value(0.6)}; call(G.ease_225, undefined, t54229, uint32_t(3)); })))); })) * (1.0 - (0.8 * dust2_28122)));
(void)({ const double t54231 = 150.0; put(get(im_28097, NM(629), SITE(34097)), Value(o_28116), Value(t54231)); t54231; });
(void)({ const double t54232 = (152.0 - (6.0 * core2_28121)); put(get(im_28097, NM(629), SITE(34098)), Value((o_28116 + 1.0)), Value(t54232)); t54232; });
(void)({ const double t54233 = (170.0 - (40.0 * core2_28121)); put(get(im_28097, NM(629), SITE(34099)), Value((o_28116 + 2.0)), Value(t54233)); t54233; });
(void)({ const double t54234 = (215.0 * (1.0 - std::exp(((-1.3) * k_28123)))); put(get(im_28097, NM(629), SITE(34100)), Value((o_28116 + 3.0)), Value(t54234)); t54234; });
}
} }
} }
if (({ Value t54235 = get(q2_28095, NM(356), SITE(34101)); less(t54235, Value(G.NT_2801), 3); })) {
(void)({ const Value t54236 = get(q2_28095, NM(236), SITE(34102)); ({ const Value t54237[] = {im_28097, Value(0.0), Value(0.0)}; invoke(t54236, NM(630), SITE(34103), t54237, uint32_t(3)); }); });
}
return null;
}
// run9 94576
Value f3393(Value f3_29272, Value N8_29238, Value ok2_29256) { 
Value l_29273 = Value(array());
{ double i_29274 = 0.0;
for (; less(Value(i_29274), N8_29238, 2); (i_29274 = (i_29274 + 1.0))) {
{
if ((less(Value(i_29274), N8_29238, 0) && less(element(ok2_29256, i_29274), Value(0.5), 1))) {
(void)({ const Value t56740 = l_29273; ({ const Value t56741[] = {Value(i_29274)}; invoke(t56740, NM(2), SITE(35636), t56741, uint32_t(1)); }); });
} else {
{
if (less(lengthOf(l_29273, SITE(35637)), Value(2.0), 1)) {
(void)({ const Value t56742[] = {l_29273}; call(f3_29272, undefined, t56742, uint32_t(1)); });
}
(void)(l_29273 = Value(array()));
}
}
}
} }
return undefined;
}
// function 95651
Value w3506(const Call& c) { (void)c;   const Value c2_29998 = c.fn->held_()[0]; const Value PX_30003 = c.fn->held_()[1]; const Value zn_30023 = c.fn->held_()[2]; const double Zn_29995 = num(c.fn->held_()[3]); const double H6_29997 = num(c.fn->held_()[4]); const Value a0_30020 = c.fn->held_()[5]; const Value b0_30021 = c.fn->held_()[6]; const Value PY_30004 = c.fn->held_()[7]; const Value world_30002 = c.fn->held_()[8];  Value X_30065 = c[0]; Value i_30066 = c[1]; 
return ({ const Value t58620 = c2_29998; const Value t58621 = element(t58620, (truthy(i_30066) ? TX(102) : TX(103))); ({ const Value t58622[] = {({ const Value t58623[] = {X_30065, Value(f3496(X_30065, Zn_29995, H6_29997, a0_30020, b0_30021))}; call(PX_30003, undefined, t58623, uint32_t(2)); }), ({ double t58624 = f3496(X_30065, Zn_29995, H6_29997, a0_30020, b0_30021); f3497(X_30065, Value(t58624), Value((f3495(X_30065, H6_29997, a0_30020, b0_30021) - 0.1)), PY_30004, world_30002); })}; call(t58621, t58620, t58622, uint32_t(2)); }); });
}
// function 98099
Value w3635(const Call& c) { (void)c;   const double n3_31065 = num(c.fn->held_()[0]); const Value t_31066 = c.fn->held_()[1]; const Value PX_31060 = c.fn->held_()[2]; const double len2_31068 = num(c.fn->held_()[3]); const Value K_31056 = c.fn->held_()[4]; const Value PY_31061 = c.fn->held_()[5]; const Value c2_31057 = c.fn->held_()[6]; const Value css12_31059 = c.fn->held_()[7]; const Value f3_31063 = c.fn->held_()[8]; const Value dz_31064 = c.fn->held_()[9]; const Value world_31062 = c.fn->held_()[10];  const Value t61500 = listOf(c[0]); Value X_31083 = element(t61500, 0.0); Value q2_31084 = element(t61500, 1.0); Value k_31085 = element(t61500, 2.0); Value e_31086 = c[1]; 
(void)({ double t61501 = (3.3 + (Jmod(num(e_31086), 3.0) * 1.6)); f3634(X_31083, 60.0, t61501, 0.34, q2_31084, (((0.34 * n3_31065) * num(k_31085)) * num(t_31066)), PX_31060, len2_31068, K_31056, PY_31061, c2_31057, css12_31059, f3_31063, dz_31064, world_31062); });
(void)f3634(X_31083, 40.2, 0.06, 0.3, q2_31084, (((0.3 * n3_31065) * num(k_31085)) * num(t_31066)), PX_31060, len2_31068, K_31056, PY_31061, c2_31057, css12_31059, f3_31063, dz_31064, world_31062);
return undefined;
}
// h4 100922
Value f3655(double q3_31286, Value sd_31277, bool asia2_31275, Box* i_31278, double k_31276, Value n3_31269) { Globals& G = *now_; 
return ({ const Value t61906[] = {sd_31277, Value(((asia2_31275 ? 1400.0 : 3400.0) + q3_31286)), add(i_31278->v, Value(k_31276)), n3_31269}; call(G.hash_226, undefined, t61906, uint32_t(4)); });
}
// function 101007
Value w3676(const Call& c) { (void)c;     Value q2_31418 = c[0]; 
return Value((truthy(get(q2_31418, NM(1667), SITE(38235))) ? 1.0 : 0.0));
}
// function 101087
Value w3685(const Call& c) { (void)c;     Value R4_31528 = c[0]; 
return get(R4_31528, NM(86), SITE(38330));
}
// F6 101840
Value f3716(Value e_31774, Value C5_31747, Value sc_31739, Value m3_31743, Value dir_31744, Value out10_31741) { 
Value p_31775 = ({ const Value t62669 = C5_31747; ({ const Value t62670[] = {e_31774}; invoke(t62669, NM(176), SITE(38555), t62670, uint32_t(1)); }); });
if (!truthy(p_31775)) {
{
(void)(p_31775 = ({ const Value t62671 = sc_31739; ({ const Value t62672[] = {add(m3_31743, Value((num(dir_31744) * num(e_31774)))), out10_31741}; invoke(t62671, NM(173), SITE(38556), t62672, uint32_t(2)); }); }));
(void)({ const Value t62673 = C5_31747; ({ const Value t62674[] = {e_31774, p_31775}; invoke(t62673, NM(179), SITE(38557), t62674, uint32_t(2)); }); });
}
}
return p_31775;
}
// function 102082
Value w3751(const Call& c) { (void)c;     Value u_32052 = c[0]; 
return u_32052;
}
// function 104726
Value w3834(const Call& c) { (void)c;   const Value out10_32660 = c.fn->held_()[0];  Value i_32707 = c[0]; Value X_32708 = c[1]; Value h4_32709 = c[2]; 
(void)({ const Value t64081 = out10_32660; ({ const Value t64082[] = {made(SHAPE(583), {listed({listed({X_32708, Value((-2.7))}), listed({add(X_32708, Value(0.6)), Value((-2.7))}), listed({add(X_32708, Value(0.6)), Value((-2.35))}), listed({X_32708, Value((-2.35))})}), listed({Value(0.5), Value(0.5), Value(0.52)})})}; invoke(t64081, NM(2), SITE(39252), t64082, uint32_t(1)); }); });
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
// slope2 108155
Value f4077(double dx_34246, double dz_34247, Value swim2_34182, Value sc_34177, Value out10_34179, Value X_34202, Value ex_34208, Value eb_34209, Value Z6_34203, Value i_34178, Value sg_34185, double cs2_34194, double sn_34195) { Globals& G = *now_; 
return ({ const Value t66699[] = {Value((({ Value t66700 = f4075(Value(dx_34246), Value(dz_34247), swim2_34182, sc_34177, out10_34179, X_34202, ex_34208, eb_34209, Z6_34203, i_34178, sg_34185, cs2_34194, sn_34195); (num(t66700) - num(f4075(Value((-dx_34246)), Value((-dz_34247)), swim2_34182, sc_34177, out10_34179, X_34202, ex_34208, eb_34209, Z6_34203, i_34178, sg_34185, cs2_34194, sn_34195))); }) / 8.0)), Value((-0.3)), Value(0.3)}; call(G.clamp4_222, undefined, t66699, uint32_t(3)); });
}
// at 108269
Value w4101(const Call& c) { (void)c;   const Value at14_34350 = c.fn->held_()[0]; const double y02_34378 = num(c.fn->held_()[1]); const Value off3_34343 = c.fn->held_()[2]; const Value cols_34348 = c.fn->held_()[3]; const Value sc_34339 = c.fn->held_()[4]; const Value mid5_34342 = c.fn->held_()[5]; const double sg_34344 = num(c.fn->held_()[6]); const Value out10_34341 = c.fn->held_()[7];  Value x_34379 = c[0]; Value y_34380 = c[1]; Value b_34381 = c[2]; 
Value q2_34382 = f4097(x_34379, b_34381, off3_34343, cols_34348, sc_34339, mid5_34342, sg_34344, out10_34341);
return listed({element(q2_34382, 0.0), add(Value(y02_34378), y_34380), element(q2_34382, 1.0)});
}
// portrait 109222
Value f4149(Value c2_34693, Value x_34694, Value y_34695, Value m3_34696, Value q2_34697, Value tone3_34698, Value line8_34699, Value time_34700) { Globals& G = *now_; if (missing(time_34700)) time_34700 = Value(0.0); 
Value o_34701 = made(SHAPE(615), {({ const Value t67485 = ({ const Value t67484 = get(q2_34697, NM(114), SITE(41840)); !t67484.none() ? t67484 : get(q2_34697, NM(918), SITE(41841)); }); !t67485.none() ? t67485 : Value(1.0); }), get(q2_34697, NM(111), SITE(41842)), get(q2_34697, NM(336), SITE(41843)), time_34700, line8_34699, Value(0.75), get(q2_34697, NM(49), SITE(41844)), get(q2_34697, NM(177), SITE(41845)), Value((less(get(q2_34697, NM(112), SITE(41846)), Value(4.4), 1) && less(m3_34696, Value(18.0), 0)))});
if (((equal(get(q2_34697, NM(135), SITE(41847)), TX(1106)) || equal(get(q2_34697, NM(135), SITE(41848)), TX(696))) || equal(get(q2_34697, NM(135), SITE(41849)), TX(513)))) {
(void)({ Value t67494 = get(q2_34697, NM(135), SITE(41850)); f737(c2_34693, t67494, x_34694, y_34695, m3_34696, ({ Obj* t67486 = object(10); copyInto(t67486, o_34701); t67486->put(NM(291), tone3_34698); t67486->put(NM(267), tone3_34698); t67486->put(NM(161), ({ const Value t67487[] = {TX(2458)}; call(tone3_34698, undefined, t67487, uint32_t(1)); })); t67486->put(NM(315), ({ const Value t67488[] = {TX(2459)}; call(tone3_34698, undefined, t67488, uint32_t(1)); })); t67486->put(NM(787), ({ const Value t67489[] = {TX(2460)}; call(tone3_34698, undefined, t67489, uint32_t(1)); })); t67486->put(NM(761), (({ Value t67491 = get(q2_34697, NM(111), SITE(41852)); equal(t67491, ({ 0.0; undefined; })); }) ? ({ const Value t67490 = get(q2_34697, NM(761), SITE(41851)); truthy(t67490) ? t67490 : Value(0.0); }) : Value(0.0))); t67486->put(NM(764), get(q2_34697, NM(764), SITE(41853))); t67486->put(NM(785), ({ const Value t67493 = get(q2_34697, NM(785), SITE(41854)); !truthy(t67493) ? t67493 : ({ const Value t67492[] = {TX(1340)}; call(tone3_34698, undefined, t67492, uint32_t(1)); }); })); t67486->put(NM(754), Value((num(time_34700) * 2.0))); Value{t67486}; })); });
} else {
if ((equal(get(q2_34697, NM(135), SITE(41855)), TX(1038)) || equal(get(q2_34697, NM(135), SITE(41856)), TX(1028)))) {
{
(void)({ double t67499 = (num(m3_34696) * (equal(get(q2_34697, NM(135), SITE(41857)), TX(1038)) ? 1.18 : 1.0)); f737(c2_34693, TX(1028), x_34694, y_34695, Value(t67499), ({ Obj* t67495 = object(6); copyInto(t67495, o_34701); t67495->put(NM(291), tone3_34698); t67495->put(NM(267), tone3_34698); t67495->put(NM(161), ({ const Value t67496[] = {TX(2461)}; call(tone3_34698, undefined, t67496, uint32_t(1)); })); t67495->put(NM(315), ({ const Value t67497[] = {TX(2462)}; call(tone3_34698, undefined, t67497, uint32_t(1)); })); t67495->put(NM(761), ({ const Value t67498 = get(q2_34697, NM(761), SITE(41858)); truthy(t67498) ? t67498 : Value(0.0); })); Value{t67495}; })); });
if (equal(get(q2_34697, NM(135), SITE(41859)), TX(1038))) {
{
double e_34702 = ((num(get(o_34701, NM(114), SITE(41860))) * num(m3_34696)) * 1.18);
(void)f4150(listed({listed({Value((-0.13)), Value(0.3)}), listed({Value((-0.24)), Value(0.5)}), listed({Value((-0.37)), Value(0.53)}), listed({Value((-0.43)), Value(0.43)}), listed({Value((-0.41)), Value(0.3)}), listed({Value((-0.3)), Value(0.24)}), listed({Value((-0.16)), Value(0.2)})}), TX(2463), tone3_34698, c2_34693, x_34694, e_34702, y_34695, m3_34696);
(void)f4150(listed({listed({Value(0.09), Value(0.47)}), listed({Value(0.1), Value(0.53)}), listed({Value(0.13), Value(0.49)}), listed({Value(0.15), Value(0.54)}), listed({Value(0.17), Value(0.49)}), listed({Value(0.19), Value(0.51)}), listed({Value(0.19), Value(0.45)})}), TX(2464), tone3_34698, c2_34693, x_34694, e_34702, y_34695, m3_34696);
}
}
}
} else {
if (equal(get(q2_34697, NM(135), SITE(41861)), TX(2054))) {
{
double e_34709 = (num(get(o_34701, NM(114), SITE(41862))) * num(m3_34696)); Value g_34711 = TX(2465);
(void)({ const Value t67501 = ({ const Value t67500[] = {TX(2466)}; call(tone3_34698, undefined, t67500, uint32_t(1)); }); set(c2_34693, NM(25), t67501, SITE(41863)); t67501; });
(void)({ const Value t67502 = c2_34693; invoke(t67502, NM(159), SITE(41864), nullptr, uint32_t(0)); });
for (Walk t67503(({ const Value t67506 = listed({listed({Value((-0.28)), Value(0.44)}), listed({Value(0.36), Value(0.47)}), listed({Value(0.42), Value(0.78)}), listed({Value((-0.33)), Value(0.84)})}); invoke(t67506, NM(51), SITE(41865), nullptr, uint32_t(0)); })); t67503.next();) { const Value t67504 = listOf(t67503.now()); Value i_34718 = element(t67504, 0.0); const Value t67505 = listOf(element(t67504, 1.0)); Value a2_34719 = element(t67505, 0.0); Value b_34720 = element(t67505, 1.0);
if (truthy(i_34718)) { (void)({ const Value t67507 = c2_34693; ({ const Value t67508[] = {add(x_34694, Value((num(a2_34719) * e_34709))), Value((num(y_34695) - (num(b_34720) * num(m3_34696))))}; invoke(t67507, NM(165), SITE(41866), t67508, uint32_t(2)); }); });
 } else { (void)({ const Value t67509 = c2_34693; ({ const Value t67510[] = {add(x_34694, Value((num(a2_34719) * e_34709))), Value((num(y_34695) - (num(b_34720) * num(m3_34696))))}; invoke(t67509, NM(166), SITE(41867), t67510, uint32_t(2)); }); });
 }
}
(void)({ const Value t67511 = c2_34693; invoke(t67511, NM(161), SITE(41868), nullptr, uint32_t(0)); });
(void)({ const Value t67513 = ({ const Value t67512[] = {TX(2467)}; call(tone3_34698, undefined, t67512, uint32_t(1)); }); set(c2_34693, NM(25), t67513, SITE(41869)); t67513; });
(void)({ const Value t67514 = c2_34693; invoke(t67514, NM(159), SITE(41870), nullptr, uint32_t(0)); });
for (Walk t67515(({ const Value t67518 = listed({listed({Value((-0.34)), Value(0.7)}), listed({Value(0.1), Value(0.62)}), listed({Value(0.44), Value(0.76)}), listed({Value(0.5), Value(1.0)}), listed({Value(0.1), Value(1.1)}), listed({Value((-0.36)), Value(1.02)})}); invoke(t67518, NM(51), SITE(41871), nullptr, uint32_t(0)); })); t67515.next();) { const Value t67516 = listOf(t67515.now()); Value i_34721 = element(t67516, 0.0); const Value t67517 = listOf(element(t67516, 1.0)); Value a2_34722 = element(t67517, 0.0); Value b_34723 = element(t67517, 1.0);
if (truthy(i_34721)) { (void)({ const Value t67519 = c2_34693; ({ const Value t67520[] = {add(x_34694, Value((num(a2_34722) * e_34709))), Value((num(y_34695) - (num(b_34723) * num(m3_34696))))}; invoke(t67519, NM(165), SITE(41872), t67520, uint32_t(2)); }); });
 } else { (void)({ const Value t67521 = c2_34693; ({ const Value t67522[] = {add(x_34694, Value((num(a2_34722) * e_34709))), Value((num(y_34695) - (num(b_34723) * num(m3_34696))))}; invoke(t67521, NM(166), SITE(41873), t67522, uint32_t(2)); }); });
 }
}
(void)({ const Value t67523 = c2_34693; invoke(t67523, NM(161), SITE(41874), nullptr, uint32_t(0)); });
(void)({ const Value t67525 = ({ const Value t67524 = TX(82); set(c2_34693, NM(157), t67524, SITE(41875)); t67524; }); set(c2_34693, NM(156), t67525, SITE(41876)); t67525; });
(void)f4152(listed({listed({Value((-0.42)), Value(0.2)}), listed({Value(0.44), Value(0.2)}), listed({Value(0.36), Value(0.32)}), listed({Value((-0.3)), Value(0.42)})}), 0.03, g_34711, tone3_34698, c2_34693, m3_34696, x_34694, e_34709, y_34695);
(void)f4152(listed({listed({Value((-0.4)), Value(0.95)}), listed({Value(0.5), Value(0.84)}), listed({Value(0.4), Value(0.46)}), listed({Value((-0.3)), Value(0.42)}), listed({Value((-0.4)), Value(0.95)})}), 0.026, g_34711, tone3_34698, c2_34693, m3_34696, x_34694, e_34709, y_34695);
{ double i_34724 = 1.0;
for (; (i_34724 < 7.0); (i_34724 = (i_34724 + 1.0))) {
{
double u_34725 = (i_34724 / 7.0);
(void)f4152(listed({listed({Value(((-0.4) + (0.9 * u_34725))), Value((0.95 - (0.11 * u_34725)))}), listed({Value(((-0.3) + (0.7 * u_34725))), Value((0.42 + (0.04 * u_34725)))})}), 0.011, g_34711, tone3_34698, c2_34693, m3_34696, x_34694, e_34709, y_34695);
}
} }
for (Walk t67527(listed({Value(0.3), Value(0.62)})); t67527.next();) { Value v_34726 = t67527.now();
(void)f4152(listed({listed({Value(((-0.3) - (0.1 * num(v_34726)))), Value((0.42 + (0.53 * num(v_34726))))}), listed({Value((0.4 + (0.1 * num(v_34726)))), Value((0.46 + (0.38 * num(v_34726))))})}), 0.011, g_34711, tone3_34698, c2_34693, m3_34696, x_34694, e_34709, y_34695);
}
(void)f4152(listed({listed({Value((-0.4)), Value(0.95)}), listed({Value((-0.55)), Value(1.02)})}), 0.04, TX(2468), tone3_34698, c2_34693, m3_34696, x_34694, e_34709, y_34695);
for (Walk t67528(listed({Value((-0.36)), Value(0.4)})); t67528.next();) { Value a2_34727 = t67528.now();
{
(void)({ const Value t67530 = ({ const Value t67529[] = {TX(2469)}; call(tone3_34698, undefined, t67529, uint32_t(1)); }); set(c2_34693, NM(25), t67530, SITE(41877)); t67530; });
(void)({ const Value t67531 = c2_34693; invoke(t67531, NM(159), SITE(41878), nullptr, uint32_t(0)); });
(void)({ const Value t67532 = c2_34693; ({ const Value t67533[] = {add(x_34694, Value((num(a2_34727) * e_34709))), Value((num(y_34695) - (0.07 * num(m3_34696)))), Value((0.07 * num(m3_34696))), Value(0.0), Value(G.TAU57_3492)}; invoke(t67532, NM(175), SITE(41879), t67533, uint32_t(5)); }); });
(void)({ const Value t67534 = c2_34693; invoke(t67534, NM(161), SITE(41880), nullptr, uint32_t(0)); });
}
}
}
} else {
if (equal(get(q2_34697, NM(135), SITE(41881)), TX(2470))) {
{
double e_34728 = (num(get(o_34701, NM(114), SITE(41882))) * num(m3_34696));
(void)f4154((-0.72), 0.3, 0.16, 0.82, TX(2471), tone3_34698, c2_34693, x_34694, e_34728, y_34695, m3_34696, line8_34699);
(void)f4154(0.3, 0.78, 0.16, 0.5, TX(2471), tone3_34698, c2_34693, x_34694, e_34728, y_34695, m3_34696, line8_34699);
(void)f4154((-0.72), 0.78, 0.1, 0.18, TX(2472), tone3_34698, c2_34693, x_34694, e_34728, y_34695, m3_34696, line8_34699);
(void)f4154(0.62, 0.72, 0.5, 1.02, TX(2473), tone3_34698, c2_34693, x_34694, e_34728, y_34695, m3_34696, line8_34699);
(void)({ double t67537 = (num(x_34694) - (0.12 * e_34728)); double t67538 = (num(y_34695) - (0.4 * num(m3_34696))); f523(c2_34693, Value(t67537), Value(t67538), m3_34696, ({ Obj* t67535 = object(10); copyInto(t67535, get(G.CLOTH6_3497, NM(1659), SITE(41883))); t67535->put(NM(130), TX(2474)); t67535->put(NM(113), TX(866)); t67535->put(NM(291), tone3_34698); t67535->put(NM(114), get(o_34701, NM(114), SITE(41884))); t67535->put(NM(48), line8_34699); t67535->put(NM(123), time_34700); t67535->put(NM(49), Value(9.0)); t67535->put(NM(143), Value(1.0)); t67535->put(NM(144), ({ const Value t67536[] = {TX(2474)}; call(tone3_34698, undefined, t67536, uint32_t(1)); })); Value{t67535}; })); });
for (Walk t67539(listed({Value((-0.5)), Value(0.5)})); t67539.next();) { Value a2_34735 = t67539.now();
{
(void)({ const Value t67541 = ({ const Value t67540[] = {TX(2475)}; call(tone3_34698, undefined, t67540, uint32_t(1)); }); set(c2_34693, NM(25), t67541, SITE(41885)); t67541; });
(void)({ const Value t67542 = c2_34693; invoke(t67542, NM(159), SITE(41886), nullptr, uint32_t(0)); });
(void)({ const Value t67543 = c2_34693; ({ const Value t67544[] = {add(x_34694, Value((num(a2_34735) * e_34728))), Value((num(y_34695) - (0.15 * num(m3_34696)))), Value((0.15 * num(m3_34696))), Value(0.0), Value(G.TAU57_3492)}; invoke(t67543, NM(175), SITE(41887), t67544, uint32_t(5)); }); });
(void)({ const Value t67545 = c2_34693; invoke(t67545, NM(161), SITE(41888), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t67546 = glue({TX(2476), Value((0.35 + (0.65 * double((std::sin((num(time_34700) * 7.0)) > 0.0))))), TX(21)}); set(c2_34693, NM(25), t67546, SITE(41889)); t67546; });
(void)({ const Value t67547 = c2_34693; invoke(t67547, NM(159), SITE(41890), nullptr, uint32_t(0)); });
(void)({ const Value t67548 = c2_34693; ({ const Value t67549[] = {Value((num(x_34694) - (0.62 * e_34728))), Value((num(y_34695) - (0.92 * num(m3_34696)))), Value((0.07 * num(m3_34696))), Value(0.0), Value(G.TAU57_3492)}; invoke(t67548, NM(175), SITE(41891), t67549, uint32_t(5)); }); });
(void)({ const Value t67550 = c2_34693; invoke(t67550, NM(161), SITE(41892), nullptr, uint32_t(0)); });
(void)f4154(0.78, 0.92, 0.02, 0.2, TX(2477), tone3_34698, c2_34693, x_34694, e_34728, y_34695, m3_34696, line8_34699);
}
} else {
{
Value w_34736 = ({ const Value t67552 = ({ Value t67551 = G.CLOTH6_3497; element(t67551, get(q2_34697, NM(135), SITE(41893))); }); truthy(t67552) ? t67552 : get(G.CLOTH6_3497, NM(1745), SITE(41894)); });
(void)f523(c2_34693, x_34694, y_34695, m3_34696, ({ Obj* t67553 = object(12); copyInto(t67553, w_34736); t67553->put(NM(49), get(q2_34697, NM(49), SITE(41895))); t67553->put(NM(113), ({ const Value t67554 = get(q2_34697, NM(113), SITE(41896)); truthy(t67554) ? t67554 : (truthy(get(q2_34697, NM(70), SITE(41897))) ? TX(60) : TX(61)); })); t67553->put(NM(291), tone3_34698); t67553->put(NM(114), get(o_34701, NM(114), SITE(41898))); t67553->put(NM(111), get(q2_34697, NM(111), SITE(41899))); t67553->put(NM(336), ({ const Value t67555 = get(q2_34697, NM(336), SITE(41900)); !truthy(t67555) ? t67555 : Value(!equal(get(q2_34697, NM(135), SITE(41901)), TX(2478))); })); t67553->put(NM(123), time_34700); t67553->put(NM(48), line8_34699); t67553->put(NM(135), ({ const Value t67556 = get(w_34736, NM(135), SITE(41902)); truthy(t67556) ? t67556 : Value(1.0); })); copyInto(t67553, (truthy(({ const Value t67558 = get(q2_34697, NM(70), SITE(41903)); !truthy(t67558) ? t67558 : Value(({ Value t67557 = get(q2_34697, NM(111), SITE(41904)); !equal(t67557, ({ 0.0; undefined; })); })); })) ? made(SHAPE(616), {Value(1.0), made(SHAPE(85), {listed({Value(0.34), Value((0.1 + (0.16 * std::sin((num(time_34700) * 9.0)))))}), listed({Value((-0.2)), Value(((-0.2) + (0.1 * std::sin(((num(time_34700) * 9.0) + 1.0)))))})})}) : Value(0.0))); t67553->put(NM(57), (equal(get(q2_34697, NM(135), SITE(41905)), TX(2479)) ? TX(934) : ({ 0.0; undefined; }))); Value{t67553}; }));
if (equal(get(q2_34697, NM(135), SITE(41906)), TX(2480))) {
{
double e_34737 = (num(get(o_34701, NM(114), SITE(41907))) * num(m3_34696)); Value g_34738 = ({ const Value t67559[] = {TX(426)}; call(tone3_34698, undefined, t67559, uint32_t(1)); });
(void)({ const Value t67560 = g_34738; set(c2_34693, NM(25), t67560, SITE(41908)); t67560; });
(void)({ const Value t67561 = c2_34693; invoke(t67561, NM(159), SITE(41909), nullptr, uint32_t(0)); });
(void)({ const Value t67562 = c2_34693; ({ const Value t67563[] = {add(x_34694, Value((0.3 * e_34737))), Value((num(y_34695) - (1.06 * num(m3_34696))))}; invoke(t67562, NM(166), SITE(41910), t67563, uint32_t(2)); }); });
(void)({ const Value t67564 = c2_34693; ({ const Value t67565[] = {add(x_34694, Value((0.46 * e_34737))), Value((num(y_34695) - (1.06 * num(m3_34696))))}; invoke(t67564, NM(165), SITE(41911), t67565, uint32_t(2)); }); });
(void)({ const Value t67566 = c2_34693; ({ const Value t67567[] = {add(x_34694, Value((0.42 * e_34737))), Value((num(y_34695) - (1.24 * num(m3_34696))))}; invoke(t67566, NM(165), SITE(41912), t67567, uint32_t(2)); }); });
(void)({ const Value t67568 = c2_34693; ({ const Value t67569[] = {add(x_34694, Value((0.34 * e_34737))), Value((num(y_34695) - (1.24 * num(m3_34696))))}; invoke(t67568, NM(165), SITE(41913), t67569, uint32_t(2)); }); });
(void)({ const Value t67570 = c2_34693; invoke(t67570, NM(164), SITE(41914), nullptr, uint32_t(0)); });
(void)({ const Value t67571 = c2_34693; invoke(t67571, NM(161), SITE(41915), nullptr, uint32_t(0)); });
for (Walk t67572(listed({listed({Value(0.05), Value(0.98)}), listed({Value(0.12), Value(0.94)})})); t67572.next();) { const Value t67573 = listOf(t67572.now()); Value a2_34739 = element(t67573, 0.0); Value b_34740 = element(t67573, 1.0);
{
(void)({ const Value t67574 = c2_34693; invoke(t67574, NM(159), SITE(41916), nullptr, uint32_t(0)); });
(void)({ const Value t67575 = c2_34693; ({ const Value t67576[] = {add(x_34694, Value((num(a2_34739) * e_34737))), Value((num(y_34695) - (num(b_34740) * num(m3_34696)))), Value((0.042 * num(m3_34696))), Value(0.0), Value(G.TAU57_3492)}; invoke(t67575, NM(175), SITE(41917), t67576, uint32_t(5)); }); });
(void)({ const Value t67578 = ({ const Value t67577[] = {TX(2481)}; call(tone3_34698, undefined, t67577, uint32_t(1)); }); set(c2_34693, NM(25), t67578, SITE(41918)); t67578; });
(void)({ const Value t67579 = c2_34693; invoke(t67579, NM(161), SITE(41919), nullptr, uint32_t(0)); });
(void)({ const Value t67580 = line8_34699; set(c2_34693, NM(158), t67580, SITE(41920)); t67580; });
(void)({ const double t67581 = 0.7; set(c2_34693, NM(162), Value(t67581), SITE(41921)); t67581; });
(void)({ const Value t67582 = c2_34693; invoke(t67582, NM(163), SITE(41922), nullptr, uint32_t(0)); });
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
// p 109587
Value f4182(double q2_34854, double k_34855, double X_34845, Value o_34846, double r_34848, Value y_34847, Value out10_34764, Value cache2_34769, Value sc_34762, Value S03_34766) { 
return ({ Value t68042 = add(o_34846, Value(((std::cos(q2_34854) * r_34848) * k_34855))); f4188(Value(X_34845), t68042, add(y_34847, Value(((std::sin(q2_34854) * r_34848) * k_34855))), out10_34764, cache2_34769, sc_34762, S03_34766); });
}
// h4 109459
Value f4196(double e_34946, Box* n3_34926, Value s2_34927, Box* r_34942, Box* i_34943) { Globals& G = *now_; 
return ({ const Value t68097[] = {Value(({ double t68098 = (num(n3_34926->v) * 2.0); (t68098 + (less(s2_34927, Value(0.0), 1) ? 1.0 : 0.0)); })), r_34942->v, i_34943->v, Value(e_34946)}; call(G.hash_226, undefined, t68097, uint32_t(4)); });
}
// far7 110127
double f4260(Value p_35416) { 
return ((-num(get(p_35416, NM(1665), SITE(42675)))) - 10.4);
}
Value w4260(const Call& c) { (void)c;  return Value(f4260(c[0])); }
// e 110270
Value w4299(const Call& c) { Globals& G = *now_; (void)c;   const Value p_35621 = c.fn->held_()[0]; const Value side7_35620 = c.fn->held_()[1]; const double o_35622 = num(c.fn->held_()[2]); const Value out10_35572 = c.fn->held_()[3];  Value h4_35623 = c[0]; 
Value b_35624 = ({ const Value t69135[] = {p_35621, Value((num(side7_35620) * o_35622))}; call(G.bow2_3193, undefined, t69135, uint32_t(2)); });
return listed({({ Value t69136 = get(p_35621, NM(7), SITE(42838)); add(t69136, Value((num(get(p_35621, NM(128), SITE(42839))) * num(b_35624)))); }), Value((num(h4_35623) - num(get(out10_35572, NM(8), SITE(42840))))), ({ Value t69137 = get(p_35621, NM(108), SITE(42841)); add(t69137, Value((num(get(p_35621, NM(115), SITE(42842))) * num(b_35624)))); })});
}
// function 112748
Value w4324(const Call& c) { (void)c;     Value q2_35761 = c[0]; 
return Value(less(q2_35761, Value(0.0), 2));
}
// function 113546
Value w4487(const Call& c) { (void)c;   const Value q2_36598 = c.fn->held_()[0]; const Value ring6_36356 = c.fn->held_()[1]; const Value nor_36359 = c.fn->held_()[2];  const Value t70962 = listOf(c[0]); Value a2_36612 = element(t70962, 0.0); Value b_36613 = element(t70962, 1.0); 
Value p_36614 = ({ const Value t70963[] = {element(element(ring6_36356, a2_36612), b_36613)}; call(q2_36598, undefined, t70963, uint32_t(1)); });
return made(SHAPE(633), {listed({Value((num(element(p_36614, 0.0)) * 0.996)), Value((num(element(p_36614, 1.0)) - 0.3)), element(p_36614, 2.0)}), ({ const Value t70964[] = {element(element(nor_36359, a2_36612), b_36613)}; call(q2_36598, undefined, t70964, uint32_t(1)); })});
}
// function 113567
Value w4489(const Call& c) { (void)c;     Value a2_36637 = c[0]; 
return Value((({ Value t70966 = get(a2_36637, NM(7), SITE(43844)); (num(t70966) - num(get(a2_36637, NM(126), SITE(43845)))); }) - 1.0));
}
// function 113659
Value w4508(const Call& c) { (void)c;     Value p_36804 = c[0]; Value q2_36805 = c[1]; 
return (({ Value t71047 = get(q2_36805, NM(7), SITE(43884)); less(t71047, get(p_36804, NM(7), SITE(43885)), 1); }) ? q2_36805 : p_36804);
}
// function 113805
Value w4537(const Call& c) { (void)c;   Box* topH_36146 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value len2_36112 = c.fn->held_()[1]; const Value m3_37012 = c.fn->held_()[2]; const Value liftH_36144 = c.fn->held_()[3]; const Value Ol_36120 = c.fn->held_()[4];  Value __37016 = c[0]; Value i_37017 = c[1]; 
return Value((num(f4535(((num(i_37017) * 5.0) + 0.5), topH_36146, len2_36112, m3_37012, liftH_36144, Ol_36120)) / 100.0));
}
// function 113863
Value w4547(const Call& c) { (void)c;     Value v_37064 = c[0]; 
return Value((num(v_37064) / 255.0));
}
// glass2 113955
Value f4553(Value P14_37076, Value d_37077, Value y02_37078, Value y12_37079, Value f3_37080) { Globals& G = *now_; if (missing(f3_37080)) f3_37080 = Value(1.6); 
(void)({ const Value t71159 = P14_37076; ({ const Value t71160[] = {d_37077, Value((2.0 * num(f3_37080))), TX(1424), Value(1.0)}; invoke(t71159, NM(183), SITE(43938), t71160, uint32_t(4)); }); });
(void)({ const Value t71161 = P14_37076; ({ const Value t71162[] = {d_37077, y02_37078, y12_37079, listed({listed({Value(0.0), listed({Value(27.0), Value(34.0), Value(39.0)})}), listed({Value(0.55), listed({Value(38.0), Value(48.0), Value(55.0)})}), listed({Value(1.0), G.SKY3_3638})})}; invoke(t71161, NM(236), SITE(43939), t71162, uint32_t(4)); }); });
return undefined;
}
// function 131251
Value w4633(const Call& c) { (void)c;   const Value at14_37471 = c.fn->held_()[0];  Value q2_37493 = c[0]; 
return f4630(({ Arr* t72458 = array(1); spread(t72458, q2_37493); const Value t72458r = call(at14_37471, undefined, t72458->a, uint32_t(t72458->n)); keep(t72458); t72458r; }));
}
// function 132975
Value w4662(const Call& c) { (void)c;   const double cr_37622 = num(c.fn->held_()[0]); Box* Y_37626 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double sr_37623 = num(c.fn->held_()[2]);  Value q2_37632 = c[0]; Value i_37633 = c[1]; 
return Value(({ double t72638 = (num(q2_37632) * cr_37622); (t72638 + (num(element(Y_37626->v, i_37633)) * sr_37623)); }));
}
// function 141923
Value w4749(const Call& c) { (void)c;   const Value k_38273 = c.fn->held_()[0];  Value a2_38274 = c[0]; Value b_38275 = c[1]; 
return Value(({ const double t74044 = ({ Value t74042 = element(a2_38274, k_38273); (num(t74042) - num(element(b_38275, k_38273))); }); truthy(t74044) ? t74044 : ({ Value t74043 = get(a2_38274, NM(1842), SITE(45575)); (num(t74043) - num(get(b_38275, NM(1842), SITE(45576)))); }); }));
}
// wide4 142050
Value f4758(double cx_38306, double cy_38307, double rx_38308, double ry_38309, Value list5_38310, Value x_38289) { 
(void)({ const Value t74099 = x_38289; invoke(t74099, NM(31), SITE(45624), nullptr, uint32_t(0)); });
(void)({ const Value t74100 = x_38289; ({ const Value t74101[] = {Value(cx_38306), Value(cy_38307)}; invoke(t74100, NM(180), SITE(45625), t74101, uint32_t(2)); }); });
(void)({ const Value t74102 = x_38289; ({ const Value t74103[] = {Value(1.0), Value((ry_38309 / rx_38308))}; invoke(t74102, NM(155), SITE(45626), t74103, uint32_t(2)); }); });
Value g2_38311 = ({ const Value t74104 = x_38289; ({ const Value t74105[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(rx_38308)}; invoke(t74104, NM(42), SITE(45627), t74105, uint32_t(6)); }); });
for (Walk t74106(list5_38310); t74106.next();) { const Value t74107 = listOf(t74106.now()); Value t_38312 = element(t74107, 0.0); Value c3_38313 = element(t74107, 1.0);
(void)({ const Value t74108 = g2_38311; ({ const Value t74109[] = {t_38312, c3_38313}; invoke(t74108, NM(43), SITE(45628), t74109, uint32_t(2)); }); });
}
(void)({ const Value t74110 = g2_38311; set(x_38289, NM(25), t74110, SITE(45629)); t74110; });
(void)({ const Value t74111 = x_38289; ({ const Value t74112[] = {Value((-rx_38308)), Value((-rx_38308)), Value((2.0 * rx_38308)), Value((2.0 * rx_38308))}; invoke(t74111, NM(44), SITE(45630), t74112, uint32_t(4)); }); });
(void)({ const Value t74113 = x_38289; invoke(t74113, NM(38), SITE(45631), nullptr, uint32_t(0)); });
return undefined;
}
// function 152587
Value w4940(const Call& c) { (void)c;   const Value st4_39042 = c.fn->held_()[0]; const Value x_39043 = c.fn->held_()[1];  Value t2_39048 = c[0]; 
return ({ const bool t75671 = (!truthy(({ const Value t75663 = get(st4_39042, NM(1896), SITE(47072)); ({ const Value t75664[] = {element(t2_39048, 0.0)}; invoke(t75663, NM(277), SITE(47073), t75664, uint32_t(1)); }); })) && (less(get(x_39043, NM(115), SITE(47076)), Value(1.0), 0) ? (equal(element(t2_39048, 1.0), Value(1.0)) && equal(element(t2_39048, 2.0), Value(99.0))) : (({ Value t75665 = get(x_39043, NM(115), SITE(47074)); less(t75665, element(t2_39048, 1.0), 3); }) && ({ Value t75666 = get(x_39043, NM(115), SITE(47075)); less(t75666, element(t2_39048, 2.0), 2); })))); !t75671 ? Value(t75671) : ({ const bool t75670 = !truthy(element(t2_39048, 5.0)); t75670 ? Value(t75670) : ({ const Value t75667 = t2_39048; const Value t75668 = element(t75667, Value(5.0)); ({ const Value t75669[] = {x_39043}; call(t75668, t75667, t75669, uint32_t(1)); }); }); }); });
}
// worth 152992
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
// whoSells 153435
Value f5034(Value s2_39371, Value i_39372, Value mood_39373) { Globals& G = *now_; 
Value all6_39374 = ({ const Value t76657 = ({ const Value t76655 = element(G.SELLER_4771, mood_39373); ({ const Value t76656[] = {Value(function(w5035, "", 1, {i_39372}, 2))}; invoke(t76655, NM(52), SITE(47917), t76656, uint32_t(1)); }); }); ({ const Value t76658[] = {Value(function(w5036, "", 1, {}, 2))}; invoke(t76657, NM(16), SITE(47918), t76658, uint32_t(1)); }); }); Value had_39375 = ({ const Value t76660 = get(s2_39371, NM(1926), SITE(47921)); Value t76659 = get(t76660, NM(2083), SITE(47919)); if (!truthy(t76659)) { t76659 = Value(array()); set(t76660, NM(2083), t76659, SITE(47920)); } t76659; }); Value here3_39376 = ({ const Value t76661 = get(s2_39371, NM(1730), SITE(47922)); ({ const Value t76662[] = {Value(function(w5037, "", 1, {}, 2))}; invoke(t76661, NM(16), SITE(47923), t76662, uint32_t(1)); }); }); Value fresh4_39377 = ({ const Value t76663 = all6_39374; ({ const Value t76664[] = {Value(function(w5038, "", 1, {here3_39376, had_39375}, 2))}; invoke(t76663, NM(52), SITE(47924), t76664, uint32_t(1)); }); }); Value some2_39378 = (truthy(lengthOf(fresh4_39377, SITE(47926))) ? fresh4_39377 : ({ const Value t76665 = all6_39374; ({ const Value t76666[] = {Value(function(w5039, "", 1, {here3_39376, had_39375}, 2))}; invoke(t76665, NM(52), SITE(47925), t76666, uint32_t(1)); }); })); Value from3_39379 = ({ const Value t76667[] = {s2_39371, (truthy(lengthOf(some2_39378, SITE(47927))) ? some2_39378 : all6_39374)}; call(G.pick4_4609, undefined, t76667, uint32_t(2)); });
(void)({ const Value t76668 = had_39375; ({ const Value t76669[] = {from3_39379}; invoke(t76668, NM(2), SITE(47928), t76669, uint32_t(1)); }); });
if (less(lengthOf(had_39375, SITE(47929)), Value(12.0), 1)) {
(void)({ const Value t76670 = had_39375; invoke(t76670, NM(242), SITE(47930), nullptr, uint32_t(0)); });
}
return from3_39379;
}
// floor9 156300
Value f5223(Value c2_39999, double h4_40000, Value p2_39988, double x02_39982, double y02_39983, double W8_39980) { if (missing(h4_40000)) h4_40000 = 0.062; 
return ({ const Value t79287 = p2_39988; ({ const Value t79288[] = {Value(x02_39982), Value(y02_39983), Value(W8_39980), Value(h4_40000), c2_39999, Value(0.0)}; invoke(t79287, NM(126), SITE(50504), t79288, uint32_t(6)); }); });
}
// function 156675
Value w5263(const Call& c) { (void)c;     Value p2_40191 = c[0]; 
return ({ const Value t79615 = p2_40191; ({ const Value t79616[] = {Value(0.0), Value(0.0), Value(0.34), Value(0.03), TX(3835)}; invoke(t79615, NM(126), SITE(50694), t79616, uint32_t(5)); }); });
}
// function 157274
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
// function 158053
Value w5385(const Call& c) { Globals& G = *now_; (void)c;   Box* a2_40618 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value p2_40617 = c.fn->held_()[1];  Value r_40619 = c[0]; Value n3_40620 = c[1]; 
bool last4_40621 = equal(n3_40620, Value(6.0));
(void)(a2_40618->v = add(a2_40618->v, r_40619));
if (!last4_40621) {
{
{ double q3_40622 = 0.0;
for (; ({ double t80561 = q3_40622; (t80561 < (12.0 + (num(n3_40620) * 3.0))); }); (q3_40622 = (q3_40622 + 1.0))) {
(void)({ const Value t80562 = p2_40617; ({ const Value t80563[] = {a2_40618->v, Value(0.27), Value(function(w5386, "", 1, {r_40619}, 2)), Value(({ double t80565 = ({ double t80564 = q3_40622; (t80564 * num(G.TAU71_4945)); }); (t80565 / (12.0 + (num(n3_40620) * 3.0))); }))}; invoke(t80562, NM(431), SITE(51266), t80563, uint32_t(4)); }); });
} }
(void)({ const Value t80566 = p2_40617; ({ const Value t80567[] = {a2_40618->v, Value(0.27), r_40619, TX(1697), G.INK10_4949, Value(0.008)}; invoke(t80566, NM(112), SITE(51267), t80567, uint32_t(6)); }); });
(void)({ const Value t80568 = p2_40617; ({ const Value t80569[] = {a2_40618->v, Value(0.27), Value((num(r_40619) * 0.62)), TX(1625), Value(0.0)}; invoke(t80568, NM(112), SITE(51268), t80569, uint32_t(5)); }); });
}
}
(void)({ const Value t80570 = p2_40617; ({ const Value t80571[] = {a2_40618->v, Value(0.27), Value(0.012), TX(4000)}; invoke(t80570, NM(112), SITE(51269), t80571, uint32_t(4)); }); });
(void)({ const Value t80572 = p2_40617; ({ const Value t80573[] = {element(listed({TX(4032), TX(4033), TX(4034), TX(4035), TX(4036), TX(4037), TX(4038)}), n3_40620), a2_40618->v, Value(0.055), Value(0.042), TX(4039)}; invoke(t80572, NM(122), SITE(51270), t80573, uint32_t(5)); }); });
if (last4_40621) {
{
(void)({ const Value t80574 = p2_40617; ({ const Value t80575[] = {a2_40618->v, Value(0.27), r_40619, Value(0.0), TX(4040), Value(0.006)}; invoke(t80574, NM(112), SITE(51271), t80575, uint32_t(6)); }); });
(void)({ const Value t80576 = p2_40617; ({ const Value t80577[] = {TX(4041), a2_40618->v, Value(0.3), Value(0.036), TX(4042)}; invoke(t80576, NM(122), SITE(51272), t80577, uint32_t(5)); }); });
(void)({ const Value t80578 = p2_40617; ({ const Value t80579[] = {TX(4043), a2_40618->v, Value(0.24), Value(0.036), TX(4042)}; invoke(t80578, NM(122), SITE(51273), t80579, uint32_t(5)); }); });
}
}
(void)(a2_40618->v = ({ Value t80580 = a2_40618->v; add(t80580, add(r_40619, Value(0.012))); }));
return undefined;
}
// function 159819
Value w5539(const Call& c) { (void)c;     Value p2_41087 = c[0]; 
(void)({ const Value t82067 = p2_41087; ({ const Value t82068[] = {Value(0.0), Value(0.0), Value(0.3), Value(0.2), TX(4288), Value(1.0), Value(0.004)}; invoke(t82067, NM(126), SITE(52043), t82068, uint32_t(7)); }); });
(void)({ const Value t82069 = p2_41087; ({ const Value t82070[] = {TX(4312), Value(0.15), Value(0.125), Value(0.05), TX(3825)}; invoke(t82069, NM(122), SITE(52044), t82070, uint32_t(5)); }); });
(void)({ const Value t82071 = p2_41087; ({ const Value t82072[] = {TX(4313), Value(0.15), Value(0.07), Value(0.04), TX(3825)}; invoke(t82071, NM(122), SITE(52045), t82072, uint32_t(5)); }); });
(void)({ const Value t82073 = p2_41087; ({ const Value t82074[] = {TX(4314), Value(0.15), Value(0.02), Value(0.046), TX(3909)}; invoke(t82073, NM(122), SITE(52046), t82074, uint32_t(5)); }); });
return undefined;
}
// shedTruck 160821
Value w5575(const Call& c) { Globals& G = *now_; (void)c;     const Value t82388 = c[0]; needObject(t82388); Value P14_41213 = get(t82388, NM(633), SITE(52212)); 
Value X_41214 = add(get(P14_41213, NM(128), SITE(52213)), Value(0.1)); Value r_41215 = ({ const Value t82389[] = {TX(2776), add(X_41214, Value(1.3))}; construct(G.Way2_4929, t82389, uint32_t(2)); }); Value y_41216 = ({ const Value t82390[] = {TX(2880), Value((num(X_41214) - 2.3))}; construct(G.Way2_4929, t82390, uint32_t(2)); });
(void)({ const Value t82401 = ({ const Value t82399 = ({ const Value t82397 = ({ const Value t82395 = ({ const Value t82393 = ({ const Value t82391 = r_41215; ({ const Value t82392[] = {Value((-1.0))}; invoke(t82391, NM(644), SITE(52214), t82392, uint32_t(1)); }); }); ({ const Value t82394[] = {TX(762), Value(3.0)}; invoke(t82393, NM(922), SITE(52215), t82394, uint32_t(2)); }); }); ({ const Value t82396[] = {TX(3934), Value(1.3), made(SHAPE(883), {made(SHAPE(884), {Value(0.88), listed({listed({Value(0.1), Value(0.0)}), listed({Value((-0.1)), Value(0.0)})})})})}; invoke(t82395, NM(922), SITE(52216), t82396, uint32_t(3)); }); }); ({ const Value t82398[] = {TX(919), Value(9.0)}; invoke(t82397, NM(922), SITE(52217), t82398, uint32_t(2)); }); }); ({ const Value t82400[] = {TX(792), Value(40.0)}; invoke(t82399, NM(922), SITE(52218), t82400, uint32_t(2)); }); }); invoke(t82401, NM(75), SITE(52219), nullptr, uint32_t(0)); });
(void)({ const Value t82412 = ({ const Value t82410 = ({ const Value t82408 = ({ const Value t82406 = ({ const Value t82404 = ({ const Value t82402 = y_41216; ({ const Value t82403[] = {Value((num(X_41214) - 1.42)), Value(0.9)}; invoke(t82402, NM(918), SITE(52220), t82403, uint32_t(2)); }); }); ({ const Value t82405[] = {Value(1.0)}; invoke(t82404, NM(644), SITE(52221), t82405, uint32_t(1)); }); }); ({ const Value t82407[] = {TX(61), Value(4.0)}; invoke(t82406, NM(922), SITE(52222), t82407, uint32_t(2)); }); }); ({ const Value t82409[] = {TX(790), Value(1.2), made(SHAPE(883), {made(SHAPE(608), {listed({Value(0.2), Value(0.1)}), listed({Value(0.1), Value(0.1)}), Value((-0.1))})})}; invoke(t82408, NM(922), SITE(52223), t82409, uint32_t(3)); }); }); ({ const Value t82411[] = {TX(4364), Value(40.0)}; invoke(t82410, NM(922), SITE(52224), t82411, uint32_t(2)); }); }); invoke(t82412, NM(75), SITE(52225), nullptr, uint32_t(0)); });
return made(SHAPE(885), {Value(16.2), listed({Value(7.2), Value(10.6)}), Value(function(w5576, "view", 1, {X_41214}, 2)), listed({listed({Value(0.3), TX(2776), TX(4370)}), listed({Value(7.7), TX(2776), TX(4371)}), listed({Value(12.2), TX(2776), TX(4372)})}), listed({listed({Value(3.02), TX(626), Value(5.0)}), listed({Value(11.73), TX(1016), Value(0.0), Value(0.3)}), listed({Value(5.4), TX(451), Value(0.0), Value(0.1)})}), Value(function(w5577, "at", 1, {r_41215, y_41216, X_41214}, 0))});
}
// at 161022
Value w5620(const Call& c) { Globals& G = *now_; (void)c;   const double t0_41330 = num(c.fn->held_()[0]); const double t1_41331 = num(c.fn->held_()[1]); const Value X_41329 = c.fn->held_()[2]; const Value G16_41328 = c.fn->held_()[3]; const Value d_41326 = c.fn->held_()[4]; const Value f3_41333 = c.fn->held_()[5];  Value t_41336 = c[0]; 
bool run9_41337 = less(t_41336, Value(0.6), 1); double down5_41338 = ({ double t82703 = (Jpow(num(({ const Value t82701[] = {Value(((num(t_41336) - t0_41330) / (t1_41331 - t0_41330)))}; call(G.clamp38_5084, undefined, t82701, uint32_t(1)); })), 2.0) * 0.85); (t82703 + (0.15 * num(({ const Value t82702[] = {t_41336, Value((t0_41330 - 0.4)), Value(t0_41330)}; call(G.S19_5088, undefined, t82702, uint32_t(3)); })))); }); double bump3_41339 = (Jmax(0.0, (1.0 - (std::fabs(((num(t_41336) - t1_41331) - 0.1)) * 10.0))) * 0.012); Value a2_41340 = ({ const Value t82704[] = {Value((-0.05)), Value(G.CHIN_5109), Value(down5_41338)}; call(G.mix25_5083, undefined, t82704, uint32_t(3)); }); Value y_41341 = ({ Value t82705 = listed({listed({Value(0.0), X_41329, TX(762)}), listed({Value(t0_41330), X_41329, TX(926)}), listed({Value(9.6), X_41329, TX(61)}), listed({Value(10.4), Value((num(X_41329) - 0.5)), TX(788)}), listed({Value(12.0), Value((num(X_41329) - 0.5)), TX(61)}), listed({Value(13.3), Value((num(get(G16_41328, NM(128), SITE(52390))) - 0.1)), TX(4364)}), listed({Value(14.6), Value((num(get(G16_41328, NM(128), SITE(52391))) - 0.1)), TX(792)})}); f5322(t_41336, TX(2880), t82705, made(SHAPE(183), {Value((-1.0))})); }); Value z_41342 = ({ Value t82706 = listed({listed({Value(0.0), add(X_41329, Value(0.85)), TX(941)}), listed({Value((t0_41330 + 0.4)), add(X_41329, Value(0.85)), TX(682)}), listed({Value(8.6), add(X_41329, Value(0.85)), TX(762)})}); f5322(t_41336, TX(2776), t82706, made(SHAPE(183), {Value((-1.0))})); });
return made(SHAPE(898), {made(SHAPE(899), {Value(true), Value(run9_41337), add(a2_41340, Value(bump3_41339)), Value((run9_41337 ? (0.014 * std::sin((num(t_41336) * 34.0))) : 0.0))}), listed({z_41342, y_41341}), listed({({ const Value t82707[] = {d_41326, G16_41328, add(a2_41340, Value(bump3_41339)), Value(0.0), Value((run9_41337 ? (0.01 * std::sin((num(t_41336) * 34.0))) : 0.0))}; call(G.ghost_5113, undefined, t82707, uint32_t(5)); })}), made(SHAPE(900), {Value(Jmin(num(t_41336), 12.4)), Value(Jmax(0.0, (num(t_41336) - 11.85))), ({ const Value t82708[] = {t_41336, Value(7.0), Value(9.0)}; call(G.S19_5088, undefined, t82708, uint32_t(3)); })}), made(SHAPE(901), {Value(less(t_41336, Value(12.4), 3))}), Value(function(w5621, "fx", 3, {Value(run9_41337), G16_41328, d_41326, t_41336, Value(t1_41331)}, 2)), listed({Value(function(w5622, "", 1, {t_41336, Value(t1_41331), G16_41328, f3_41333}, 2))})});
}
// silence 161065
Value f5633(Value c2_41377, Value d_41378) { 
const Value t82767 = c2_41377; needObject(t82767); Value P14_41379 = get(t82767, NM(633), SITE(52447)); Value G16_41380 = get(t82767, NM(425), SITE(52448)); bool v_41381 = equal(get(d_41378, NM(135), SITE(52449)), TX(4380)); Value X_41382 = ({ Value t82768 = get(G16_41380, NM(532), SITE(52450)); add(t82768, Value((equal(get(d_41378, NM(135), SITE(52451)), TX(2585)) ? 0.95 : 0.45))); }); bool hall5_41383 = equal(get(c2_41377, NM(419), SITE(52452)), TX(2886)); double len2_41384 = 7.5; bool mute_41385 = (v_41381 || equal(get(d_41378, NM(135), SITE(52453)), TX(2585)));
return made(SHAPE(906), {Value(len2_41384), Value((mute_41385 ? 0.0 : (len2_41384 - 0.1))), (mute_41385 ? null : listed({Value(0.62)})), (equal(get(d_41378, NM(135), SITE(52457)), TX(4394)) ? listed({Value((num(add(add(Value((num(get(G16_41380, NM(534), SITE(52454))) - 1.1)), X_41382), Value(1.1))) / 2.0)), Value(1.15), Value(1.0)}) : (hall5_41383 ? listed({Value((num(add(add(get(G16_41380, NM(534), SITE(52455)), X_41382), Value(1.2))) / 2.0)), Value(1.15), Value(1.75)}) : listed({Value((num(add(add(get(G16_41380, NM(534), SITE(52456)), X_41382), Value(1.2))) / 2.0)), Value(1.15), Value(1.3)}))), Value(array()), Value(array()), Value(function(w5634, "at", 1, {X_41382, Value(v_41381), d_41378, G16_41380}, 2))});
}
// function 161144
Value w5665(const Call& c) { Globals& G = *now_; (void)c;   const Value t_41477 = c.fn->held_()[0]; const double t0_41469 = num(c.fn->held_()[1]); const double x02_41470 = num(c.fn->held_()[2]); const Value G16_41467 = c.fn->held_()[3];  Value p_41481 = c[0]; 
double u_41482 = ((num(t_41477) - t0_41469) / 0.28);
if ((u_41482 < 1.0)) {
(void)({ const Value t82893 = p_41481; ({ const Value t82894[] = {f5662(t_41477, x02_41470, G16_41467, t0_41469), Value(((0.39 * (1.0 - (u_41482 * u_41482))) - 0.03)), Value(function(w5666, "", 1, {t_41477}, 2)), Value(0.035)}; invoke(t82893, NM(431), SITE(52540), t82894, uint32_t(4)); }); });
} else {
(void)({ const Value t82895[] = {p_41481, f5662(t_41477, x02_41470, G16_41467, t0_41469), made(SHAPE(915), {Value(1.0), t_41477}), Value((0.006 * std::sin((num(t_41477) * 31.0))))}; call(G.dropped_5115, undefined, t82895, uint32_t(4)); });
}
return undefined;
}
// function 161208
Value w5690(const Call& c) { (void)c;     Value p4_41550 = c[0]; 
return f1769(p4_41550, undefined);
}
// function 161477
Value w5752(const Call& c) { (void)c;   const Value X_41777 = c.fn->held_()[0]; const double py2_41778 = num(c.fn->held_()[1]); const Value hot3_41776 = c.fn->held_()[2]; const Value G16_41753 = c.fn->held_()[3];  Value p_41783 = c[0]; 
return f5754(p_41783, X_41777, py2_41778, hot3_41776, G16_41753);
}
// function 161622
Value w5772(const Call& c) { Globals& G = *now_; (void)c;   const Value x_41880 = c.fn->held_()[0]; const Value y_41881 = c.fn->held_()[1]; const double u_41879 = num(c.fn->held_()[2]); const Value t_41878 = c.fn->held_()[3]; const Value f3_41882 = c.fn->held_()[4];  Value p_41884 = c[0]; 
(void)({ const Value t83664[] = {p_41884, x_41880, y_41881, Value((0.5 + (0.5 * u_41879)))}; call(G.caliper_1506, undefined, t83664, uint32_t(4)); });
if (less(t_41878, Value(1.4), 1)) {
for (Walk t83665(listed({Value(0.0), Value(1.0)})); t83665.next();) { Value n3_41885 = t83665.now();
(void)({ const Value t83666 = p_41884; ({ const Value t83667[] = {Value(({ double t83669 = (num(x_41880) - 0.02); (t83669 + ({ double t83668 = (num(n3_41885) * 0.07); (t83668 * num(add(Value(1.0), f3_41882))); })); })), ({ const Value t83670[] = {Value((num(y_41881) - 0.04)), Value(0.0), Value((num(f3_41882) * num(f3_41882)))}; call(G.mix27_5142, undefined, t83670, uint32_t(3)); }), Value(0.045), Value((less(f3_41882, Value(1.0), 0) ? 0.03 : 0.008)), TX(4501), Value(0.6)}; invoke(t83666, NM(126), SITE(53057), t83667, uint32_t(6)); }); });
}
}
if (truthy(({ const Value t83671[] = {t_41878, Value(2.0), Value(2.6)}; call(G.on8_5147, undefined, t83671, uint32_t(3)); }))) {
(void)({ const Value t83672 = p_41884; ({ const Value t83673[] = {({ const Value t83674[] = {add(x_41880, Value(0.12)), Value((num(x_41880) - 0.02)), ({ const Value t83675[] = {t_41878, Value(2.0), Value(2.5)}; call(G.S21_5146, undefined, t83675, uint32_t(3)); })}; call(G.mix27_5142, undefined, t83674, uint32_t(3)); }), Value((num(y_41881) - 0.02)), Value(0.04), Value(0.045), TX(4502), Value(0.8)}; invoke(t83672, NM(126), SITE(53058), t83673, uint32_t(6)); }); });
}
return undefined;
}
// getContext 10
Value w6102(const Call& c) { (void)c;      
return null;
}
// c2 502
Value f6165(Value v_43325, Value unit3_43317) { Globals& G = *now_; 
return ({ const Value t87851 = G.U_21; ({ const Value t87852[] = {unit3_43317, v_43325}; invoke(t87851, NM(302), SITE(56970), t87852, uint32_t(2)); }); });
}
// setCar 512
Value w6169(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value car3_43330 = c[0]; 
(void)({ const Value t87864 = ({ const Value t87863[] = {car3_43330}; call(G.channels_55, undefined, t87863, uint32_t(1)); }); set(self, NM(236), t87864, SITE(56976)); t87864; });
(void)({ const Value t87865 = Value(object()); set(self, NM(2468), t87865, SITE(56977)); t87865; });
(void)({ const Value t87866 = get(self, NM(760), SITE(56978)); invoke(t87866, NM(178), SITE(56979), nullptr, uint32_t(0)); });
(void)({ const bool t87867 = true; set(get(self, NM(77), SITE(56980)), NM(2361), Value(t87867), SITE(56981)); t87867; });
return undefined;
}
// live 1230
Value w6277(const Call& c) { (void)c;   const Value clamp52_43700 = c.fn->held_()[0]; const Value press3_43705 = c.fn->held_()[1]; const Value U2_43709 = c.fn->held_()[2]; const Value oilT2_43702 = c.fn->held_()[3]; const Value oilP2_43701 = c.fn->held_()[4]; const Value water5_43703 = c.fn->held_()[5];  Value p_43840 = c[0]; Value S37_43841 = c[1]; Value D9_43842 = c[2]; Value v_43843 = c[3]; 
Value t_43844 = get(v_43843, NM(122), SITE(57780)); Value B12_43845 = ({ const Value t88806[] = {({ const Value t88807[] = {t_43844, D9_43842}; call(press3_43705, undefined, t88807, uint32_t(2)); })}; call(clamp52_43700, undefined, t88806, uint32_t(1)); }); Value rows3_43846 = listed({listed({TX(5145), ({ const Value t88811 = ({ const Value t88808 = U2_43709; ({ const Value t88809[] = {TX(5045), Value(Jmax(0.0, num(({ const Value t88810 = get(t_43844, NM(1914), SITE(57781)); truthy(t88810) ? t88810 : Value(0.0); }))))}; invoke(t88808, NM(302), SITE(57782), t88809, uint32_t(2)); }); }); ({ const Value t88812[] = {({ const Value t88813 = U2_43709; ({ const Value t88814[] = {TX(5045), Value(2.0)}; invoke(t88813, NM(2437), SITE(57783), t88814, uint32_t(2)); }); })}; invoke(t88811, NM(174), SITE(57784), t88812, uint32_t(1)); }); }), B12_43845, TX(5198)}), listed({TX(3837), Value(toStr(Value(Jround(num(({ const Value t88815 = U2_43709; ({ const Value t88816[] = {TX(4965), get(t_43844, NM(2323), SITE(57785))}; invoke(t88815, NM(302), SITE(57786), t88816, uint32_t(2)); }); })))))), ({ const Value t88817[] = {t_43844}; call(oilT2_43702, undefined, t88817, uint32_t(1)); }), (less(({ const Value t88818 = get(t_43844, NM(2323), SITE(57787)); truthy(t88818) ? t88818 : Value(0.0); }), Value(135.0), 1) ? TX(5199) : TX(5200))}), listed({TX(5201), ({ const Value t88822 = ({ const Value t88819 = U2_43709; ({ const Value t88820[] = {TX(5045), ({ const Value t88821 = get(t_43844, NM(2481), SITE(57788)); truthy(t88821) ? t88821 : Value(0.0); })}; invoke(t88819, NM(302), SITE(57789), t88820, uint32_t(2)); }); }); ({ const Value t88823[] = {({ const Value t88824 = U2_43709; ({ const Value t88825[] = {TX(5045), Value(1.0)}; invoke(t88824, NM(2437), SITE(57790), t88825, uint32_t(2)); }); })}; invoke(t88822, NM(174), SITE(57791), t88823, uint32_t(1)); }); }), ({ const Value t88826[] = {t_43844}; call(oilP2_43701, undefined, t88826, uint32_t(1)); }), (truthy(({ const Value t88828 = get(t_43844, NM(2322), SITE(57792)); !truthy(t88828) ? t88828 : Value(less(({ const Value t88827 = get(t_43844, NM(2481), SITE(57793)); truthy(t88827) ? t88827 : Value(0.0); }), Value(0.7), 0)); })) ? TX(5199) : TX(5200))}), listed({TX(5135), Value(toStr(Value(Jround(num(({ const Value t88829 = U2_43709; ({ const Value t88830[] = {TX(4965), get(t_43844, NM(2515), SITE(57794))}; invoke(t88829, NM(302), SITE(57795), t88830, uint32_t(2)); }); })))))), ({ const Value t88831[] = {t_43844}; call(water5_43703, undefined, t88831, uint32_t(1)); }), (less(({ const Value t88832 = get(t_43844, NM(2515), SITE(57796)); truthy(t88832) ? t88832 : Value(0.0); }), Value(112.0), 1) ? TX(5199) : TX(5200))}), listed({TX(4114), Value(toStr(Value(Jround((100.0 * num(({ const Value t88833 = get(t_43844, NM(547), SITE(57797)); truthy(t88833) ? t88833 : Value(0.0); }))))))), ({ const Value t88834 = get(t_43844, NM(547), SITE(57798)); truthy(t88834) ? t88834 : Value(0.0); }), TX(5202)})});
if (truthy(get(v_43843, NM(101), SITE(57799)))) {
(void)({ const Value t88835 = rows3_43846; ({ const Value t88836[] = {Value(function(w6278, "", 2, {p_43840, clamp52_43700}, 2))}; invoke(t88835, NM(21), SITE(57800), t88836, uint32_t(1)); }); });
}
(void)({ const Value t88837 = p_43840; ({ const Value t88838[] = {get(v_43843, NM(35), SITE(57801)), Value((-75.0)), Value(61.0), Value(19.0), ({ const Value t88839 = v_43843; ({ const Value t88840[] = {TX(5203), TX(5204)}; invoke(t88839, NM(239), SITE(57802), t88840, uint32_t(2)); }); }), TX(5205), made(SHAPE(1115), {Value(18.0)})}; invoke(t88837, NM(2516), SITE(57803), t88838, uint32_t(7)); }); });
(void)({ const Value t88841 = p_43840; ({ const Value t88842[] = {get(v_43843, NM(899), SITE(57804)), Value((-43.0)), Value(58.0), Value(15.0), TX(5203), TX(5205), made(SHAPE(1116), {Value(3.0), Value(34.0)})}; invoke(t88841, NM(2516), SITE(57805), t88842, uint32_t(7)); }); });
(void)({ const Value t88843 = p_43840; ({ const Value t88844[] = {get(v_43843, NM(2517), SITE(57806)), Value((-43.0)), Value(71.4), Value(6.6), TX(5206), made(SHAPE(1117), {Value(1.0), Value(34.0)})}; invoke(t88843, NM(37), SITE(57807), t88844, uint32_t(6)); }); });
(void)({ const Value t88845 = p_43840; ({ const Value t88846[] = {Value((-56.0)), Value(0.0), ({ const Value t88847 = p_43840; ({ const Value t88848[] = {S37_43841, get(v_43843, NM(0), SITE(57808))}; invoke(t88847, NM(1385), SITE(57809), t88848, uint32_t(2)); }); }), TX(5207), Value(84.0), Value(4.6), TX(5208), Value(0.0)}; invoke(t88845, NM(552), SITE(57810), t88846, uint32_t(8)); }); });
(void)({ const Value t88849 = p_43840; ({ const Value t88850[] = {Value((-56.0)), Value(0.0), Value(18.0), TX(5209)}; invoke(t88849, NM(231), SITE(57811), t88850, uint32_t(4)); }); });
(void)({ const Value t88851 = p_43840; ({ const Value t88852[] = {Value((-56.0)), Value(0.0), Value(18.0), Value(1.2), TX(5210)}; invoke(t88851, NM(47), SITE(57812), t88852, uint32_t(5)); }); });
return undefined;
}
// live 2174
Value w6347(const Call& c) { (void)c;   const Value water5_43703 = c.fn->held_()[0]; const Value fuel2_43704 = c.fn->held_()[1]; const Value clamp52_43700 = c.fn->held_()[2]; const Value LEAN4_43714 = c.fn->held_()[3]; const Value num22_43707 = c.fn->held_()[4]; const Value U2_43709 = c.fn->held_()[5];  Value p_44331 = c[0]; Value S37_44332 = c[1]; Value D9_44333 = c[2]; Value v_44334 = c[3]; 
Value t_44335 = get(v_44334, NM(122), SITE(58598)); bool hot3_44336 = ({ Value t90204 = get(v_44334, NM(0), SITE(58599)); less(t90204, get(S37_44332, NM(1097), SITE(58600)), 1); });
if (truthy(get(v_44334, NM(101), SITE(58601)))) {
{
(void)({ const Value t90209 = listed({listed({Value((-122.0)), ({ const Value t90205[] = {t_44335}; call(water5_43703, undefined, t90205, uint32_t(1)); }), Value(less(({ const Value t90206[] = {t_44335}; call(water5_43703, undefined, t90206, uint32_t(1)); }), Value(0.92), 1))}), listed({Value(122.0), ({ const Value t90207[] = {t_44335, D9_44333}; call(fuel2_43704, undefined, t90207, uint32_t(2)); }), Value(less(({ const Value t90208[] = {t_44335, D9_44333}; call(fuel2_43704, undefined, t90208, uint32_t(2)); }), Value(0.12), 0))})}); ({ const Value t90210[] = {Value(function(w6348, "", 1, {clamp52_43700, p_44331}, 2))}; invoke(t90209, NM(21), SITE(58602), t90210, uint32_t(1)); }); });
if (hot3_44336) {
(void)({ const Value t90211 = p_44331; ({ const Value t90212[] = {Value(0.0), Value((-2.0)), Value(50.0), Value(3.0), TX(5502)}; invoke(t90211, NM(47), SITE(58603), t90212, uint32_t(5)); }); });
}
}
}
(void)({ const Value t90213 = p_44331; ({ const Value t90214[] = {get(v_44334, NM(35), SITE(58604)), Value(0.0), Value((-14.0)), Value(30.0), ({ const Value t90215 = v_44334; ({ const Value t90216[] = {(hot3_44336 ? TX(5188) : TX(265)), TX(5523)}; invoke(t90215, NM(239), SITE(58605), t90216, uint32_t(2)); }); }), ({ Obj* t90217 = object(2); copyInto(t90217, LEAN4_43714); t90217->put(NM(2461), Value(34.0)); Value{t90217}; })}; invoke(t90213, NM(2508), SITE(58606), t90214, uint32_t(6)); }); });
(void)({ const Value t90218[] = {p_44331, get(v_44334, NM(899), SITE(58607)), Value(0.0), Value(24.0), Value(21.0), TX(4071), Value(56.0)}; call(num22_43707, undefined, t90218, uint32_t(7)); });
(void)({ const Value t90219 = p_44331; ({ const Value t90220[] = {get(U2_43709, NM(115), SITE(58608)), Value(0.0), Value(40.0), Value(7.4), TX(5521)}; invoke(t90219, NM(596), SITE(58609), t90220, uint32_t(5)); }); });
{
Value w_44341 = ({ const Value t90221 = p_44331; ({ const Value t90222[] = {S37_44332, Value(({ Value t90223 = get(v_44334, NM(0), SITE(58610)); Jmin(num(t90223), num(get(S37_44332, NM(288), SITE(58611)))); }))}; invoke(t90221, NM(1385), SITE(58612), t90222, uint32_t(2)); }); }); double c2_44342 = std::cos(num(w_44341)); double s2_44343 = std::sin(num(w_44341));
(void)({ const Value t90224 = p_44331; ({ const Value t90225[] = {TX(5295), Value(4.0), Value((c2_44342 * 47.0)), Value(((-2.0) + (s2_44343 * 47.0))), Value((c2_44342 * 84.0)), Value(((-2.0) + (s2_44343 * 84.0)))}; invoke(t90224, NM(48), SITE(58613), t90225, uint32_t(6)); }); });
}
return undefined;
}
// constructor 3897
Value w6457(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_45072 = c[0]; Value k_45073 = c[1]; 
(void)({ const Value t91904 = x_45072; set(self, NM(7), t91904, SITE(59572)); t91904; });
(void)({ const Value t91905 = k_45073; set(self, NM(135), t91905, SITE(59573)); t91905; });
return self;
}
// sign 3941
Value w6462(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_45100 = c[0]; Value px3_45101 = c[1]; Value py2_45102 = c[2]; Value h4_45103 = c[3]; Value c2_45104 = c[4]; 
if (truthy(({ const Value t91961 = self; ({ const Value t91962[] = {px3_45101, py2_45102}; invoke(t91961, NM(928), SITE(59623), t91962, uint32_t(2)); }); }))) {
return undefined;
}
Value x_45105 = get(self, NM(7), SITE(59624)); double w_45106 = ({ double t91963 = (num(h4_45103) * 0.1); Jmax(t91963, (0.9 / num(get(self, NM(135), SITE(59625))))); });
(void)({ const Value t91965 = ({ const Value t91964 = TX(82); set(x_45105, NM(156), t91964, SITE(59626)); t91964; }); set(x_45105, NM(157), t91965, SITE(59627)); t91965; });
(void)({ const Value t91966 = c2_45104; set(x_45105, NM(158), t91966, SITE(59628)); t91966; });
(void)({ const double t91967 = w_45106; set(x_45105, NM(162), Value(t91967), SITE(59629)); t91967; });
(void)({ const Value t91968 = G.icons_107; const Value t91969 = element(t91968, k_45100); ({ const Value t91970[] = {self, px3_45101, py2_45102, h4_45103, c2_45104, Value(w_45106)}; call(t91969, t91968, t91970, uint32_t(6)); }); });
(void)({ const Value t91971 = TX(666); set(x_45105, NM(157), t91971, SITE(59630)); t91971; });
(void)({ const Value t91972 = TX(1342); set(x_45105, NM(156), t91972, SITE(59631)); t91972; });
return undefined;
}
// star 4038
Value w6469(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Pen_45071 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Box* s2_45184 = box(c[0]); Value px3_45185 = c[1]; Value py2_45186 = c[2]; Value h4_45187 = c[3]; Value on13_45188 = c[4]; Value ghost2_45189 = c[5]; Value t92098 = c[6]; if (t92098.undef()) t92098 = Value(object()); Value o_45190 = t92098; 
if (truthy(({ const Value t92100 = get(self, NM(94), SITE(59705)); !truthy(t92100) ? t92100 : ({ const Value t92099[] = {on13_45188}; call(G.bright_112, undefined, t92099, uint32_t(1)); }); }))) {
(void)({ const Value t92101 = get(self, NM(94), SITE(59706)); ({ const Value t92102[] = {Value(function(w6470, "", 0, {Value(reinterpret_cast<uint64_t>(s2_45184), 0), px3_45185, py2_45186, h4_45187, on13_45188, o_45190, self}, 2))}; invoke(t92101, NM(2), SITE(59707), t92102, uint32_t(1)); }); });
}
Value x_45191 = get(self, NM(7), SITE(59708)); Value n3_45192 = ({ const Value t92103 = get(o_45190, NM(1611), SITE(59709)); truthy(t92103) ? t92103 : Value(0.0); });
(void)(s2_45184->v = Value(toStr(s2_45184->v)));
if (truthy(n3_45192)) {
(void)(s2_45184->v = ({ const Value t92104 = s2_45184->v; ({ const Value t92105[] = {n3_45192, TX(197)}; invoke(t92104, NM(987), SITE(59710), t92105, uint32_t(2)); }); }));
}
double w_45193 = (num(h4_45187) * 0.58); double g_45194 = (num(h4_45187) * 0.24); double th2_45195 = (num(h4_45187) * 0.095); double W8_45196 = ((num(lengthOf(s2_45184->v, SITE(59711))) * (w_45193 + g_45194)) - g_45194); double sl_45197 = 0.12;
(void)({ const Value t92106 = x_45191; invoke(t92106, NM(31), SITE(59712), nullptr, uint32_t(0)); });
(void)({ const Value t92107 = x_45191; ({ const Value t92108[] = {px3_45185, py2_45186}; invoke(t92107, NM(180), SITE(59713), t92108, uint32_t(2)); }); });
if (truthy(get(o_45190, NM(2461), SITE(59714)))) {
(void)({ const Value t92109 = x_45191; ({ const Value t92110[] = {Value(Jmin(1.0, ({ Value t92111 = get(o_45190, NM(2461), SITE(59715)); (num(t92111) / (W8_45196 + (num(h4_45187) * sl_45197))); }))), Value(1.0)}; invoke(t92109, NM(155), SITE(59716), t92110, uint32_t(2)); }); });
}
(void)({ const Value t92112 = x_45191; ({ const Value t92113[] = {Value(1.0), Value(0.0), Value((-sl_45197)), Value(1.0), Value(0.0), Value(0.0)}; invoke(t92112, NM(1499), SITE(59717), t92113, uint32_t(6)); }); });
(void)({ const double t92114 = th2_45195; set(x_45191, NM(162), Value(t92114), SITE(59718)); t92114; });
(void)({ const Value t92115 = TX(666); set(x_45191, NM(157), t92115, SITE(59719)); t92115; });
for (Walk t92116(listed({Value(0.0), Value(1.0)})); t92116.next();) { Value lit6_45198 = t92116.now();
{
Value col_45199 = (truthy(lit6_45198) ? on13_45188 : ghost2_45189);
if (!truthy(col_45199)) {
continue;
}
(void)({ const Value t92117 = col_45199; set(x_45191, NM(158), t92117, SITE(59720)); t92117; });
(void)({ const Value t92118 = x_45191; invoke(t92118, NM(159), SITE(59721), nullptr, uint32_t(0)); });
double p_45200 = ((-W8_45196) / 2.0);
for (Walk t92119(s2_45184->v); t92119.next();) { Value ch2_45201 = t92119.now();
{
double l_45202 = (p_45200 + (th2_45195 / 2.0)); double r_45203 = ((p_45200 + w_45193) - (th2_45195 / 2.0)); double m3_45204 = ((l_45202 + r_45203) / 2.0); double t_45205 = (((-num(h4_45187)) / 2.0) + (th2_45195 / 2.0)); double b_45206 = ((num(h4_45187) / 2.0) - (th2_45195 / 2.0)); double e_45207 = (th2_45195 * 0.7);
(void)f6472(TX(1433), (l_45202 + e_45207), t_45205, (r_45203 - e_45207), t_45205, lit6_45198, x_45191, ch2_45201);
(void)f6472(TX(572), r_45203, (t_45205 + e_45207), r_45203, (-e_45207), lit6_45198, x_45191, ch2_45201);
(void)f6472(TX(1597), r_45203, e_45207, r_45203, (b_45206 - e_45207), lit6_45198, x_45191, ch2_45201);
(void)f6472(TX(5765), (l_45202 + e_45207), b_45206, (r_45203 - e_45207), b_45206, lit6_45198, x_45191, ch2_45201);
(void)f6472(TX(5766), l_45202, e_45207, l_45202, (b_45206 - e_45207), lit6_45198, x_45191, ch2_45201);
(void)f6472(TX(1346), l_45202, (t_45205 + e_45207), l_45202, (-e_45207), lit6_45198, x_45191, ch2_45201);
(void)f6472(TX(1356), (l_45202 + e_45207), 0.0, (m3_45204 - (e_45207 * 0.5)), 0.0, lit6_45198, x_45191, ch2_45201);
(void)f6472(TX(1356), (m3_45204 + (e_45207 * 0.5)), 0.0, (r_45203 - e_45207), 0.0, lit6_45198, x_45191, ch2_45201);
(void)f6472(TX(2489), (l_45202 + e_45207), (t_45205 + (e_45207 * 1.4)), (m3_45204 - (e_45207 * 0.6)), (-e_45207), lit6_45198, x_45191, ch2_45201);
(void)f6472(TX(5767), (m3_45204 + (e_45207 * 0.6)), e_45207, (r_45203 - e_45207), (b_45206 - (e_45207 * 1.4)), lit6_45198, x_45191, ch2_45201);
(void)f6472(TX(1391), (r_45203 - e_45207), (t_45205 + (e_45207 * 1.4)), (m3_45204 + (e_45207 * 0.6)), (-e_45207), lit6_45198, x_45191, ch2_45201);
(void)f6472(TX(1391), (m3_45204 - (e_45207 * 0.6)), e_45207, (l_45202 + e_45207), (b_45206 - (e_45207 * 1.4)), lit6_45198, x_45191, ch2_45201);
(void)f6472(TX(1391), m3_45204, (t_45205 + e_45207), m3_45204, (-e_45207), lit6_45198, x_45191, ch2_45201);
(void)f6472(TX(1391), m3_45204, e_45207, m3_45204, (b_45206 - e_45207), lit6_45198, x_45191, ch2_45201);
(void)(p_45200 = (p_45200 + (w_45193 + g_45194)));
}
}
(void)({ const Value t92120 = x_45191; invoke(t92120, NM(163), SITE(59722), nullptr, uint32_t(0)); });
}
}
(void)({ Value t92122; t92122 = ({ const Value t92123 = _Pen_45071->v; const Value t92124 = get(t92123, NM(476), SITE(59723)); if (t92124.none()) goto L92121; ({ const Value t92125[] = {x_45191, ({ const Value t92126 = s2_45184->v; invoke(t92126, NM(1056), SITE(59724), nullptr, uint32_t(0)); }), Value(((W8_45196 / 2.0) - ((num(lengthOf(({ const Value t92127 = s2_45184->v; invoke(t92127, NM(1056), SITE(59725), nullptr, uint32_t(0)); }), SITE(59726))) * (w_45193 + g_45194)) - g_45194))), Value(((-num(h4_45187)) / 2.0)), Value(((num(lengthOf(({ const Value t92128 = s2_45184->v; invoke(t92128, NM(1056), SITE(59727), nullptr, uint32_t(0)); }), SITE(59728))) * (w_45193 + g_45194)) - g_45194)), h4_45187}; call(t92124, t92123, t92125, uint32_t(6)); }); }); L92121: t92122; });
(void)({ const Value t92129 = x_45191; invoke(t92129, NM(38), SITE(59729), nullptr, uint32_t(0)); });
return undefined;
}
// live 4681
Value w6556(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_45619 = c[0]; Value S37_45620 = c[1]; Value D9_45621 = c[2]; Value v_45622 = c[3]; 
double lit6_45623 = (({ Value t92989 = get(v_45622, NM(0), SITE(60301)); (num(t92989) / num(get(S37_45620, NM(288), SITE(60302)))); }) * 22.0);
(void)({ const Value t92990 = self; ({ const Value t92991[] = {p_45619, S37_45620, Value(function(w6557, "", 2, {Value(lit6_45623), S37_45620, v_45622}, 2))}; invoke(t92990, NM(941), SITE(60303), t92991, uint32_t(3)); }); });
(void)({ const Value t92992 = p_45619; ({ const Value t92993[] = {Value(0.0), Value(50.0), ({ const Value t92994 = p_45619; ({ const Value t92995[] = {S37_45620, get(v_45622, NM(0), SITE(60304))}; invoke(t92994, NM(1385), SITE(60305), t92995, uint32_t(2)); }); }), TX(4628), Value(129.0), Value(5.0), TX(5838), Value(0.0), made(SHAPE(108), {Value(101.0)})}; invoke(t92992, NM(552), SITE(60306), t92993, uint32_t(9)); }); });
(void)({ const Value t92996 = p_45619; ({ const Value t92997[] = {get(v_45622, NM(35), SITE(60307)), Value(1.0), Value(7.0), Value(49.0), ({ const Value t92998 = v_45622; ({ const Value t92999[] = {TX(5208), TX(5843)}; invoke(t92998, NM(239), SITE(60308), t92999, uint32_t(2)); }); }), made(SHAPE(1158), {Value(0.62), Value(0.15), Value(0.35), Value(0.2), Value(60.0)})}; invoke(t92996, NM(2508), SITE(60309), t92997, uint32_t(6)); }); });
(void)({ const Value t93000 = p_45619; ({ const Value t93001[] = {get(v_45622, NM(899), SITE(60310)), Value(0.0), Value(75.0), Value(22.0), TX(5549), ({ Obj* t93002 = object(3); copyInto(t93002, G.SQUARE_131); t93002->put(NM(2485), Value(0.16)); t93002->put(NM(2461), Value(70.0)); Value{t93002}; })}; invoke(t93000, NM(2508), SITE(60311), t93001, uint32_t(6)); }); });
(void)({ const Value t93003 = p_45619; ({ const Value t93004[] = {get(v_45622, NM(2517), SITE(60312)), Value(62.0), Value(79.0), Value(8.6), TX(5841), made(SHAPE(1159), {Value(1.0), Value(700.0), Value(40.0)})}; invoke(t93003, NM(37), SITE(60313), t93004, uint32_t(6)); }); });
(void)({ const Value t93005 = p_45619; ({ const Value t93006[] = {Value((-108.0)), Value(80.0), Value(54.0), Value(5.0), TX(5844)}; invoke(t93005, NM(214), SITE(60314), t93006, uint32_t(5)); }); });
(void)({ const Value t93007 = p_45619; ({ const Value t93008[] = {Value((-108.0)), Value(80.0), Value((54.0 * num(({ const Value t93009[] = {({ const Value t93010[] = {get(v_45622, NM(122), SITE(60315))}; call(G.oilT_117, undefined, t93010, uint32_t(1)); })}; call(G.clamp2_98, undefined, t93009, uint32_t(1)); })))), Value(5.0), TX(5845)}; invoke(t93007, NM(214), SITE(60316), t93008, uint32_t(5)); }); });
return undefined;
}
// live 5680
Value w6625(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_46038 = c[0]; Value S37_46039 = c[1]; Value D9_46040 = c[2]; Value v_46041 = c[3]; 
(void)({ const Value t94508 = self; ({ const Value t94509[] = {p_46038, S37_46039, Value(function(w6626, "", 1, {v_46041}, 2))}; invoke(t94508, NM(175), SITE(61241), t94509, uint32_t(3)); }); });
(void)({ const Value t94510 = p_46038; ({ const Value t94511[] = {get(v_46041, NM(35), SITE(61242)), Value(0.0), Value(20.0), Value(46.0), ({ const Value t94512 = v_46041; ({ const Value t94513[] = {TX(6131), TX(6141)}; invoke(t94512, NM(239), SITE(61243), t94513, uint32_t(2)); }); }), TX(6142), made(SHAPE(1146), {Value(40.0), Value(0.06)})}; invoke(t94510, NM(2516), SITE(61244), t94511, uint32_t(7)); }); });
(void)({ const Value t94514 = p_46038; ({ const Value t94515[] = {get(v_46041, NM(899), SITE(61245)), Value((-64.0)), Value(36.0), Value(21.0), TX(6131), TX(6142), made(SHAPE(1145), {Value(3.0), Value(54.0), Value(0.06)})}; invoke(t94514, NM(2516), SITE(61246), t94515, uint32_t(7)); }); });
(void)({ const Value t94516 = p_46038; ({ const Value t94517[] = {get(v_46041, NM(2517), SITE(61247)), Value((-39.0)), Value(17.0), Value(7.4), TX(6131), made(SHAPE(1155), {TX(5618), Value(700.0), Value(25.0)})}; invoke(t94516, NM(37), SITE(61248), t94517, uint32_t(6)); }); });
(void)({ const Value t94518 = p_46038; ({ const Value t94519[] = {get(v_46041, NM(2539), SITE(61249)), Value(64.0), Value(36.0), Value(17.0), TX(6131), TX(6142), made(SHAPE(1145), {Value(5.0), Value(62.0), Value(0.06)})}; invoke(t94518, NM(2516), SITE(61250), t94519, uint32_t(7)); }); });
(void)({ const Value t94520 = p_46038; ({ const Value t94521[] = {TX(5173), Value(39.0), Value(17.0), Value(7.4), TX(6131), made(SHAPE(1155), {TX(5618), Value(700.0), Value(25.0)})}; invoke(t94520, NM(37), SITE(61251), t94521, uint32_t(6)); }); });
(void)({ const Value t94522 = p_46038; ({ const Value t94523[] = {(truthy(get(v_46041, NM(101), SITE(61255))) ? Value(Jround(num(({ const Value t94524 = G.U_21; ({ const Value t94525[] = {TX(4965), get(get(v_46041, NM(122), SITE(61252)), NM(2515), SITE(61253))}; invoke(t94524, NM(302), SITE(61254), t94525, uint32_t(2)); }); })))) : TX(2)), Value((-46.0)), Value(60.5), Value(13.0), TX(6131), TX(6142), made(SHAPE(1145), {Value(3.0), Value(34.0), Value(0.06)})}; invoke(t94522, NM(2516), SITE(61256), t94523, uint32_t(7)); }); });
(void)({ const Value t94526 = p_46038; ({ const Value t94527[] = {(truthy(get(v_46041, NM(101), SITE(61260))) ? Value(Jround(num(({ const Value t94528 = G.U_21; ({ const Value t94529[] = {TX(4965), get(get(v_46041, NM(122), SITE(61257)), NM(2323), SITE(61258))}; invoke(t94528, NM(302), SITE(61259), t94529, uint32_t(2)); }); })))) : TX(2)), Value(60.0), Value(60.5), Value(13.0), TX(6131), TX(6142), made(SHAPE(1145), {Value(3.0), Value(34.0), Value(0.06)})}; invoke(t94526, NM(2516), SITE(61261), t94527, uint32_t(7)); }); });
for (Walk t94530(listed({Value((-1.0)), Value(1.0)})); t94530.next();) { Value m3_46043 = t94530.now();
(void)({ const Value t94531 = p_46038; ({ const Value t94532[] = {Value((num(m3_46043) * 118.0)), Value((-58.0)), Value(8.0), TX(6143), get(v_46041, NM(242), SITE(61262)), TX(6144)}; invoke(t94531, NM(257), SITE(61263), t94532, uint32_t(6)); }); });
}
return undefined;
}
// function 7613
Value w6851(const Call& c) { (void)c;   const Value g_47003 = c.fn->held_()[0]; const Value ink_46982 = c.fn->held_()[1]; const Value tone3_46974 = c.fn->held_()[2]; const Value glow3_46975 = c.fn->held_()[3];  const Value t96895 = listOf(c[0]); Value a2_47004 = element(t96895, 0.0); Value q2_47005 = element(t96895, 1.0); 
return ({ const Value t96896 = g_47003; ({ const Value t96897[] = {a2_47004, f6849(q2_47005, undefined, undefined, tone3_46974, glow3_46975)}; invoke(t96896, NM(43), SITE(63304), t96897, uint32_t(2)); }); });
}
// at 8251
Value w6932(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t97900 = get(G.TICK_206, NM(2301), SITE(64275)); !t97900.none() ? t97900 : ({ const Value t97899 = global(NM(1028), SITE(64276)); invoke(t97899, NM(939), SITE(64277), nullptr, uint32_t(0)); }); });
}
// whirlOf 8944
Value w7004(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_47704 = c[0]; Value r_47705 = c[1]; 
return (truthy(get(self, NM(1458), SITE(64869))) ? ({ const Value t98666[] = {Value(({ double t98670 = (std::fabs(num(v_47704)) / num(({ const Value t98667 = r_47705; truthy(t98667) ? t98667 : Value(0.33); }))); (t98670 * num(({ const Value t98668[] = {({ const Value t98669 = get(self, NM(958), SITE(64868)); truthy(t98669) ? t98669 : Value((1.0 / 60.0)); }), Value((1.0 / 60.0)), Value((1.0 / 30.0))}; call(G.clamp4_222, undefined, t98668, uint32_t(3)); }))); })), Value(0.24), Value(0.72)}; call(G.ease_225, undefined, t98666, uint32_t(3)); }) : Value(0.0));
}
// kitOf2 9184
Value w7022(const Call& c) { Globals& G = *now_; (void)c;     Value w_47924 = c[0]; Value t_47925 = c[1]; 
Value id_47926 = get(get(w_47924, NM(78), SITE(65130)), NM(49), SITE(65131)); bool big3_47927 = less(get(({ const Value t99004 = w_47924; ({ const Value t99005[] = {get(t_47925, NM(77), SITE(65132))}; invoke(t99004, NM(116), SITE(65133), t99005, uint32_t(1)); }); }), NM(505), SITE(65134)), Value(0.5), 1); Value k_47928 = (equal(id_47926, TX(653)) ? get(G.KITS2_297, NM(1311), SITE(65135)) : ((equal(id_47926, TX(34)) || equal(id_47926, TX(33))) ? get(G.KITS2_297, NM(2439), SITE(65136)) : (equal(id_47926, TX(70)) ? get(G.KITS2_297, NM(1312), SITE(65137)) : (equal(id_47926, TX(53)) ? get(G.KITS2_297, NM(276), SITE(65138)) : ((!big3_47927 && less(({ const Value t99006[] = {get(w_47924, NM(106), SITE(65142)), Value(1240.0), Value(double(i32(num(get(t_47925, NM(77), SITE(65143)))) | i32(0.0)))}; call(G.hash_226, undefined, t99006, uint32_t(3)); }), Value(0.45), 0)) ? get(G.KITS2_297, NM(276), SITE(65139)) : (equal(id_47926, TX(42)) ? get(G.KITS2_297, NM(1688), SITE(65140)) : get(G.KITS2_297, NM(2652), SITE(65141))))))));
return ({ Obj* t99007 = object(5); copyInto(t99007, k_47928); t99007->put(NM(271), (truthy(({ const Value t99008[] = {t_47925}; call(G.warm_291, undefined, t99008, uint32_t(1)); })) ? G.WARMLIGHT_295 : G.COOLLIGHT_296)); t99007->put(NM(1454), Value(((({ Value t99009 = get(t_47925, NM(75), SITE(65144)); (num(t99009) - num(get(t_47925, NM(77), SITE(65145)))); }) > 300.0) ? 120.0 : 0.0))); t99007->put(NM(80), Value((less(({ const Value t99010[] = {get(w_47924, NM(106), SITE(65146)), Value(1241.0), Value(double(i32(num(get(t_47925, NM(77), SITE(65147)))) | i32(0.0)))}; call(G.hash_226, undefined, t99010, uint32_t(3)); }), Value(0.7), 0) ? 1.0 : (-1.0)))); t99007->put(NM(30), Value(big3_47927)); Value{t99007}; });
}
// still2 10237
Value w7079(const Call& c) { Globals& G = *now_; (void)c;     Value v_48131 = c[0]; 
Value was_48132 = G.quiet2_387;
(void)(G.quiet2_387 = v_48131);
return was_48132;
}
// function 11722
Value w7159(const Call& c) { (void)c;     Value p_48454 = c[0]; Value q2_48455 = c[1]; 
return Value(({ Value t99847 = element(q2_48455, 1.0); (num(t99847) - num(element(p_48454, 1.0))); }));
}
// function 11968
Value w7180(const Call& c) { Globals& G = *now_; (void)c;   const Value X_48640 = c.fn->held_()[0]; const Value K_48639 = c.fn->held_()[1]; const Value h4_48641 = c.fn->held_()[2];  Value a2_48643 = c[0]; 
Value u_48644 = ({ const Value t100418[] = {Value((((num(a2_48643) - num(X_48640)) + 27.0) / 9.0)), Value(0.0), Value(5.999)}; call(G.clamp4_222, undefined, t100418, uint32_t(3)); }); double j_48645 = double(i32(num(u_48644)) | i32(0.0));
return listed({({ const Value t100419 = K_48639; ({ const Value t100420[] = {a2_48643, Value(54.0)}; invoke(t100419, NM(296), SITE(66175), t100420, uint32_t(2)); }); }), add(({ const Value t100421 = K_48639; ({ const Value t100422[] = {({ const Value t100423[] = {element(h4_48641, j_48645), element(h4_48641, (j_48645 + 1.0)), Value((num(u_48644) - j_48645))}; call(G.mix3_223, undefined, t100423, uint32_t(3)); }), Value(54.0)}; invoke(t100421, NM(297), SITE(66176), t100422, uint32_t(2)); }); }), Value(1.0))});
}
// over 11973
Value w7181(const Call& c) { (void)c;     Value terrace4_48646 = c[0]; 
return Value(function(w7182, "", 9, {terrace4_48646}, 2));
}
// dykesheep 12252
Value w7201(const Call& c) { (void)c;     Value K_48781 = c[0]; Value q2_48782 = c[1]; Value T4_48783 = c[2]; 
(void)({ const Value t100696 = K_48781; ({ const Value t100697[] = {q2_48782, TX(1235), made(SHAPE(1233), {Value((9.0 + double(i32((num(({ const Value t100698 = T4_48783; ({ const Value t100699[] = {Value(1.0)}; invoke(t100698, NM(126), SITE(66394), t100699, uint32_t(1)); }); })) * 10.0)) | i32(0.0)))), Value(26.0), listed({listed({TX(6471), TX(6471)}), listed({TX(6472), TX(6472)}), listed({TX(6472), TX(6473)})})})}; invoke(t100696, NM(1447), SITE(66395), t100697, uint32_t(3)); }); });
return undefined;
}
// bavfarm 15688
Value w7434(const Call& c) { (void)c;     Value K_50372 = c[0]; Value i_50373 = c[1]; Value T4_50374 = c[2]; 
Value P14_50375 = f126(K_50372, T4_50374, made(SHAPE(1270), {Value(1.0), Value((less(({ const Value t105301 = T4_50374; ({ const Value t105302[] = {Value(1.0)}; invoke(t105301, NM(126), SITE(69518), t105302, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value wood4_50376 = ({ Value t105305 = listed({listed({Value(110.0), Value(78.0), Value(54.0)}), listed({Value(92.0), Value(68.0), Value(50.0)})}); element(t105305, double(i32((num(({ const Value t105303 = T4_50374; ({ const Value t105304[] = {Value(2.0)}; invoke(t105303, NM(126), SITE(69519), t105304, uint32_t(1)); }); })) * 2.0)) | i32(0.0))); }); Value white2_50377 = listed({Value(226.0), Value(220.0), Value(204.0)});
(void)({ const Value t105306 = P14_50375; ({ const Value t105307[] = {Value(8.0), Value((-0.3)), Value(32.0), Value(6.2), Value(5.0), white2_50377, listed({Value(128.0), Value(82.0), Value(64.0)}), Value(0.0), Value(1.2)}; invoke(t105306, NM(151), SITE(69520), t105307, uint32_t(9)); }); });
(void)({ const Value t105308 = P14_50375; ({ const Value t105309[] = {Value(20.0), Value(2.8), Value(20.0), Value(3.4), wood4_50376}; invoke(t105308, NM(82), SITE(69521), t105309, uint32_t(5)); }); });
(void)({ const Value t105310 = P14_50375; ({ const Value t105311[] = {Value(26.0), Value((-0.2)), Value(4.4), Value(3.6), listed({Value(84.0), Value(62.0), Value(46.0)})}; invoke(t105310, NM(82), SITE(69522), t105311, uint32_t(5)); }); });
(void)({ const Value t105312 = P14_50375; ({ const Value t105313[] = {listed({listed({Value(0.0), Value((-0.3))}), listed({Value(0.0), Value(6.4)}), listed({Value(7.5), Value(9.8)}), listed({Value(15.0), Value(6.4)}), listed({Value(15.0), Value((-0.3))})}), white2_50377}; invoke(t105312, NM(245), SITE(69523), t105313, uint32_t(2)); }); });
(void)({ const Value t105314 = P14_50375; ({ const Value t105315[] = {listed({listed({Value(0.0), Value(5.6)}), listed({Value(0.0), Value(6.4)}), listed({Value(7.5), Value(9.8)}), listed({Value(15.0), Value(6.4)}), listed({Value(15.0), Value(5.6)})}), wood4_50376}; invoke(t105314, NM(245), SITE(69524), t105315, uint32_t(2)); }); });
(void)({ const Value t105316 = P14_50375; ({ const Value t105317[] = {Value(1.4), Value(1.0), Value(5.0), Value(2.0), Value(2.7), Value(2.7), Value(1.1), Value(1.3), get(i_50373, NM(106), SITE(69525)), made(SHAPE(30), {listed({Value(84.0), Value(116.0), Value(92.0)})})}; invoke(t105316, NM(254), SITE(69526), t105317, uint32_t(10)); }); });
(void)({ const Value t105318 = P14_50375; ({ const Value t105319[] = {Value((-0.7)), Value(3.1), Value(16.4), Value(0.9), wood4_50376}; invoke(t105318, NM(82), SITE(69527), t105319, uint32_t(5)); }); });
if ((less(get(get(K_50372, NM(171), SITE(69528)), NM(263), SITE(69529)), Value(0.1), 1) && less(get(K_50372, NM(332), SITE(69530)), Value(0.3), 0))) {
(void)({ const Value t105320 = P14_50375; ({ const Value t105321[] = {Value((-0.6)), Value(4.0), Value(16.2), Value(0.34), ({ Value t105324 = listed({listed({Value(196.0), Value(58.0), Value(60.0)}), listed({Value(208.0), Value(86.0), Value(116.0)})}); element(t105324, double(i32((num(({ const Value t105322 = T4_50374; ({ const Value t105323[] = {Value(4.0)}; invoke(t105322, NM(126), SITE(69531), t105323, uint32_t(1)); }); })) * 2.0)) | i32(0.0))); }), Value(false)}; invoke(t105320, NM(82), SITE(69532), t105321, uint32_t(6)); }); });
}
(void)({ const Value t105325 = P14_50375; ({ const Value t105326[] = {listed({listed({Value((-1.6)), Value(5.7)}), listed({Value(7.5), Value(9.9)}), listed({Value(16.6), Value(5.7)}), listed({Value(16.6), Value(6.2)}), listed({Value(7.5), Value(10.6)}), listed({Value((-1.6)), Value(6.2)})}), ({ const Value t105327 = P14_50375; ({ const Value t105328[] = {listed({Value(128.0), Value(82.0), Value(64.0)})}; invoke(t105327, NM(249), SITE(69533), t105328, uint32_t(1)); }); })}; invoke(t105325, NM(245), SITE(69534), t105326, uint32_t(2)); }); });
(void)({ const Value t105329 = P14_50375; ({ const Value t105330[] = {Value(6.9), Value(10.3), Value(1.2), Value(1.4), listed({Value(96.0), Value(76.0), Value(60.0)})}; invoke(t105329, NM(82), SITE(69535), t105330, uint32_t(5)); }); });
(void)({ const Value t105331 = P14_50375; ({ const Value t105332[] = {listed({listed({Value(6.6), Value(11.6)}), listed({Value(7.5), Value(12.6)}), listed({Value(8.4), Value(11.6)})}), listed({Value(96.0), Value(76.0), Value(60.0)})}; invoke(t105331, NM(245), SITE(69536), t105332, uint32_t(2)); }); });
(void)({ const Value t105333 = P14_50375; ({ const Value t105334[] = {Value((-7.0)), Value(0.0), Value(12.0), TX(82), Value(Jmod(num(get(i_50373, NM(106), SITE(69537))), 6.0))}; invoke(t105333, NM(261), SITE(69538), t105334, uint32_t(5)); }); });
if (less(({ const Value t105335 = T4_50374; ({ const Value t105336[] = {Value(5.0)}; invoke(t105335, NM(126), SITE(69539), t105336, uint32_t(1)); }); }), Value(0.6), 0)) {
{ double e_50378 = 0.0;
for (; (e_50378 < 5.0); (e_50378 = (e_50378 + 1.0))) {
(void)({ const Value t105338 = P14_50375; ({ const Value t105339[] = {Value((43.0 + (e_50378 * 1.6))), Value(0.0), Value(1.4), Value(1.4), listed({Value(206.0), Value(212.0), Value(206.0)})}; invoke(t105338, NM(82), SITE(69540), t105339, uint32_t(5)); }); });
} }
}
return undefined;
}
// digger 15830
Value w7441(const Call& c) { Globals& G = *now_; (void)c;     Value K_50453 = c[0]; Value i_50454 = c[1]; Value T4_50455 = c[2]; 
Value P14_50456 = f126(K_50453, T4_50455, made(SHAPE(183), {Value((less(({ const Value t105579 = T4_50455; ({ const Value t105580[] = {Value(1.0)}; invoke(t105579, NM(126), SITE(69667), t105580, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value q2_50457 = ({ Value t105583 = listed({listed({Value(88.0), Value(98.0), Value(108.0)}), listed({Value(164.0), Value(74.0), Value(52.0)}), listed({Value(74.0), Value(100.0), Value(122.0)})}); element(t105583, double(i32((num(({ const Value t105581 = T4_50455; ({ const Value t105582[] = {Value(2.0)}; invoke(t105581, NM(126), SITE(69668), t105582, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }); double w_50458 = Jmax(1.7, (3.0 * num(get(T4_50455, NM(235), SITE(69669))))); double sw_50459 = (5.0 * std::sin(num(({ double t105584 = (num(get(K_50453, NM(123), SITE(69670))) * 0.03); add(Value(t105584), get(i_50454, NM(106), SITE(69671))); })))); double t_50460 = (num(get(K_50453, NM(123), SITE(69672))) * 0.3);
for (Walk t105585(listed({Value((-16.0)), Value(2.0), Value(20.0)})); t105585.next();) { Value a3_50464 = t105585.now();
(void)({ const Value t105586 = P14_50456; ({ const Value t105587[] = {a3_50464, Value(0.0), Value(14.0), Value(5.4), listed({Value(78.0), Value(80.0), Value(82.0)})}; invoke(t105586, NM(82), SITE(69673), t105587, uint32_t(5)); }); });
}
(void)({ const Value t105588 = P14_50456; ({ const Value t105589[] = {Value((-14.0)), Value(5.0), Value(46.0), Value(7.0), q2_50457}; invoke(t105588, NM(82), SITE(69674), t105589, uint32_t(5)); }); });
(void)({ const Value t105590 = P14_50456; ({ const Value t105591[] = {Value((-2.0)), Value(12.0), Value(20.0), Value(16.0), q2_50457}; invoke(t105590, NM(82), SITE(69675), t105591, uint32_t(5)); }); });
(void)({ const Value t105592 = P14_50456; ({ const Value t105593[] = {Value(0.0), Value(14.0), Value(5.0), Value(3.0), Value(3.8), Value(5.0), Value(1.8), Value(1.6), get(i_50454, NM(106), SITE(69676)), made(SHAPE(427), {Value(1.0)})}; invoke(t105592, NM(254), SITE(69677), t105593, uint32_t(10)); }); });
(void)({ const Value t105594 = P14_50456; ({ const Value t105595[] = {listed({listed({listed({Value(8.0), Value(28.0)}), listed({Value(10.0), Value(88.0)})}), listed({listed({Value(16.0), Value(28.0)}), listed({Value(10.0), Value(88.0)})}), listed({listed({Value(10.0), Value(88.0)}), listed({Value((-84.0)), Value((24.0 + sw_50459))})}), listed({listed({Value(10.0), Value(88.0)}), listed({Value((-46.0)), Value((24.0 + (sw_50459 * 0.5)))})}), listed({listed({Value(10.0), Value(88.0)}), listed({Value(66.0), Value(34.0)})}), listed({listed({Value(10.0), Value(60.0)}), listed({Value(66.0), Value(34.0)})})}), q2_50457, Value(Jmax(1.0, (1.1 * num(get(T4_50455, NM(235), SITE(69678))))))}; invoke(t105594, NM(246), SITE(69679), t105595, uint32_t(3)); }); });
(void)({ const Value t105596 = P14_50456; ({ const Value t105597[] = {listed({listed({Value(0.0), Value(26.0)}), listed({Value((-92.0)), Value((18.0 + sw_50459))})}), listed({listed({Value(0.0), Value(20.0)}), listed({Value((-92.0)), Value((14.0 + sw_50459))})}), Value(14.0), q2_50457, Value((w_50458 * 0.5))}; invoke(t105596, NM(256), SITE(69680), t105597, uint32_t(5)); }); });
(void)({ const Value t105598 = P14_50456; ({ const Value t105599[] = {Value(0.0), Value(23.0), Value((-92.0)), Value((16.0 + sw_50459)), Value(2.6), q2_50457}; invoke(t105598, NM(247), SITE(69681), t105599, uint32_t(6)); }); });
(void)({ const Value t105600 = P14_50456; ({ const Value t105601[] = {listed({listed({Value(16.0), Value(28.0)}), listed({Value(70.0), Value(36.0)})}), listed({listed({Value(16.0), Value(20.0)}), listed({Value(70.0), Value(30.0)})}), Value(8.0), q2_50457, Value((w_50458 * 0.5))}; invoke(t105600, NM(256), SITE(69682), t105601, uint32_t(5)); }); });
(void)({ const Value t105602 = P14_50456; ({ const Value t105603[] = {Value(62.0), Value(26.0), Value(16.0), Value(14.0), listed({Value(116.0), Value(118.0), Value(118.0)})}; invoke(t105602, NM(82), SITE(69683), t105603, uint32_t(5)); }); });
(void)({ const Value t105604 = P14_50456; ({ const Value t105605[] = {Value(20.0), Value(14.0), Value(128.0), Value(26.0), Value(2.8), q2_50457}; invoke(t105604, NM(247), SITE(69684), t105605, uint32_t(6)); }); });
(void)({ const Value t105606 = P14_50456; ({ const Value t105607[] = {listed({listed({Value(20.0), Value(16.0)}), listed({Value(128.0), Value(28.0)})}), listed({listed({Value(20.0), Value(12.0)}), listed({Value(128.0), Value(24.0)})}), Value(16.0), q2_50457, Value((w_50458 * 0.4))}; invoke(t105606, NM(256), SITE(69685), t105607, uint32_t(5)); }); });
double a2_50461 = (-96.0); double b_50462 = (14.0 + sw_50459);
(void)({ const Value t105608 = P14_50456; ({ const Value t105609[] = {Value(a2_50461), Value(b_50462), Value(10.5), null}; invoke(t105608, NM(231), SITE(69686), t105609, uint32_t(4)); }); });
(void)({ const Value t105610 = P14_50456; ({ const Value t105611[] = {Value(a2_50461), Value(b_50462), Value(7.6), q2_50457}; invoke(t105610, NM(231), SITE(69687), t105611, uint32_t(4)); }); });
Value l_50463 = Value(array());
{ double e_50465 = 0.0;
for (; (e_50465 < 14.0); (e_50465 = (e_50465 + 1.0))) {
{
double u_50466 = (t_50460 + (({ double t105613 = e_50465; (t105613 * G.TAU7_392); }) / 14.0));
(void)({ const Value t105614 = l_50463; ({ const Value t105615[] = {listed({listed({Value((a2_50461 + (std::cos(u_50466) * 7.6))), Value((b_50462 + (std::sin(u_50466) * 7.6)))}), listed({Value((a2_50461 + (std::cos(u_50466) * 11.4))), Value((b_50462 + (std::sin(u_50466) * 11.4)))}), listed({Value((a2_50461 + (std::cos((u_50466 + 0.2)) * 11.2))), Value((b_50462 + (std::sin((u_50466 + 0.2)) * 11.2)))})})}; invoke(t105614, NM(2), SITE(69688), t105615, uint32_t(1)); }); });
}
} }
(void)({ const Value t105616 = P14_50456; ({ const Value t105617[] = {l_50463, q2_50457, Value(Jmax(1.0, (1.1 * num(get(T4_50455, NM(235), SITE(69689))))))}; invoke(t105616, NM(246), SITE(69690), t105617, uint32_t(3)); }); });
(void)({ const Value t105618 = P14_50456; ({ const Value t105619[] = {Value(10.0), Value(90.0), Value(2.2), listed({Value(226.0), Value(60.0), Value(50.0)})}; invoke(t105618, NM(257), SITE(69691), t105619, uint32_t(4)); }); });
for (Walk t105620(listed({listed({Value((-88.0)), Value(24.0)}), listed({Value((-40.0)), Value(26.0)}), listed({Value(8.0), Value(30.0)}), listed({Value(60.0), Value(40.0)}), listed({Value(120.0), Value(28.0)})})); t105620.next();) { const Value t105621 = listOf(t105620.now()); Value u_50467 = element(t105621, 0.0); Value v_50468 = element(t105621, 1.0);
(void)({ const Value t105622 = P14_50456; ({ const Value t105623[] = {u_50467, v_50468, Value(2.0), listed({Value(255.0), Value(238.0), Value(200.0)}), Value(1.0)}; invoke(t105622, NM(257), SITE(69692), t105623, uint32_t(5)); }); });
}
(void)({ const Value t105624 = P14_50456; ({ const Value t105625[] = {Value((-90.0)), Value(12.0), Value(46.0), listed({Value(255.0), Value(226.0), Value(170.0)}), Value(0.35)}; invoke(t105624, NM(259), SITE(69693), t105625, uint32_t(5)); }); });
(void)({ const Value t105626 = P14_50456; ({ const Value t105627[] = {listed({listed({Value(126.0), Value((-2.0))}), listed({Value(132.0), Value((9.0 + (3.0 * std::sin(num(get(i_50454, NM(106), SITE(69694)))))))}), listed({Value(150.0), Value((-2.0))})}), listed({Value(92.0), Value(82.0), Value(68.0)})}; invoke(t105626, NM(245), SITE(69695), t105627, uint32_t(2)); }); });
if (less(get(get(K_50453, NM(120), SITE(69696)), NM(488), SITE(69697)), Value(0.3), 0)) {
{ double e_50469 = 0.0;
for (; (e_50469 < 4.0); (e_50469 = (e_50469 + 1.0))) {
(void)({ const Value t105629 = P14_50456; ({ const Value t105630[] = {Value(((a2_50461 - 4.0) + (e_50469 * 2.0))), Value(2.0), Value(2.0), Value(9.0), Value(9.0), Value(0.12), Value(4.0), listed({Value(170.0), Value(150.0), Value(120.0)})}; invoke(t105629, NM(260), SITE(69698), t105630, uint32_t(8)); }); });
} }
}
return undefined;
}
// function 16325
Value w7477(const Call& c) { Globals& G = *now_; (void)c;     Value K_50747 = c[0]; Value i_50748 = c[1]; Value T4_50749 = c[2]; 
Value P14_50750 = f126(K_50747, T4_50749, made(SHAPE(1270), {Value(1.0), Value((less(({ const Value t106509 = T4_50749; ({ const Value t106510[] = {Value(1.0)}; invoke(t106509, NM(126), SITE(70239), t106510, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value wall4_50751 = ({ Value t106513 = G.PALE_580; element(t106513, double(i32((num(({ const Value t106511 = T4_50749; ({ const Value t106512[] = {Value(2.0)}; invoke(t106511, NM(126), SITE(70240), t106512, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }); Value roof4_50752 = (less(({ const Value t106514 = T4_50749; ({ const Value t106515[] = {Value(3.0)}; invoke(t106514, NM(126), SITE(70241), t106515, uint32_t(1)); }); }), Value(0.5), 0) ? G.TILE_398 : G.SLATE_397); double w_50753 = (9.0 + (2.0 * num(({ const Value t106516 = T4_50749; ({ const Value t106517[] = {Value(4.0)}; invoke(t106516, NM(126), SITE(70242), t106517, uint32_t(1)); }); })))); bool cap4_50754 = less(({ const Value t106518 = T4_50749; ({ const Value t106519[] = {Value(5.0)}; invoke(t106518, NM(126), SITE(70243), t106519, uint32_t(1)); }); }), Value(0.5), 0);
(void)({ const Value t106520 = P14_50750; ({ const Value t106521[] = {Value((-4.4)), Value(0.0), Value((12.0 + (3.0 * num(({ const Value t106522 = T4_50749; ({ const Value t106523[] = {Value(6.0)}; invoke(t106522, NM(126), SITE(70244), t106523, uint32_t(1)); }); }))))), TX(82), Value(Jmod(num(get(i_50748, NM(106), SITE(70245))), 5.0))}; invoke(t106520, NM(261), SITE(70246), t106521, uint32_t(5)); }); });
(void)({ const Value t106524 = P14_50750; ({ const Value t106525[] = {Value(0.0), Value((-0.3)), Value(w_50753), Value(4.4), Value(4.0), wall4_50751, roof4_50752, Value(0.0)}; invoke(t106524, NM(151), SITE(70247), t106525, uint32_t(8)); }); });
(void)({ const Value t106526 = P14_50750; ({ const Value t106527[] = {listed({listed({Value((w_50753 - 0.2)), Value((-0.3))}), listed({Value((w_50753 - 0.2)), Value(3.8)}), listed({Value((w_50753 + 2.4)), Value(3.4)}), listed({Value((w_50753 + 3.0)), Value((-0.3))})}), wall4_50751}; invoke(t106526, NM(245), SITE(70248), t106527, uint32_t(2)); }); });
(void)({ const Value t106528 = P14_50750; ({ const Value t106529[] = {listed({listed({Value((w_50753 - 0.4)), Value(3.7)}), listed({Value((w_50753 - 0.2)), Value(6.6)}), listed({Value((w_50753 + 1.4)), Value(5.4)}), listed({Value((w_50753 + 3.3)), Value(3.2)})}), ({ const Value t106530 = P14_50750; ({ const Value t106531[] = {roof4_50752}; invoke(t106530, NM(249), SITE(70249), t106531, uint32_t(1)); }); })}; invoke(t106528, NM(245), SITE(70250), t106529, uint32_t(2)); }); });
(void)({ const Value t106532 = P14_50750; ({ const Value t106533[] = {Value(0.9), Value(7.4), Value(1.8), Value(2.6), wall4_50751}; invoke(t106532, NM(82), SITE(70251), t106533, uint32_t(5)); }); });
(void)({ const Value t106534 = P14_50750; ({ const Value t106535[] = {Value(1.4), Value(8.1), Value(0.8), Value(1.2), listed({Value(62.0), Value(60.0), Value(58.0)}), Value(false)}; invoke(t106534, NM(82), SITE(70252), t106535, uint32_t(6)); }); });
if (cap4_50754) {
(void)({ const Value t106536 = P14_50750; ({ const Value t106537[] = {listed({listed({Value(0.6), Value(9.9)}), listed({Value(1.1), Value(11.0)}), listed({Value(0.8), Value(12.0)}), listed({Value(1.8), Value(14.2)}), listed({Value(2.8), Value(12.0)}), listed({Value(2.5), Value(11.0)}), listed({Value(3.0), Value(9.9)})}), ({ const Value t106538 = P14_50750; ({ const Value t106539[] = {G.COPPER2_577}; invoke(t106538, NM(249), SITE(70253), t106539, uint32_t(1)); }); })}; invoke(t106536, NM(245), SITE(70254), t106537, uint32_t(2)); }); });
} else {
(void)({ const Value t106540 = P14_50750; ({ const Value t106541[] = {listed({listed({Value(0.5), Value(9.9)}), listed({Value(1.8), Value(14.0)}), listed({Value(3.1), Value(9.9)})}), ({ const Value t106542 = P14_50750; ({ const Value t106543[] = {G.SLATE_397}; invoke(t106542, NM(249), SITE(70255), t106543, uint32_t(1)); }); })}; invoke(t106540, NM(245), SITE(70256), t106541, uint32_t(2)); }); });
}
(void)({ const Value t106544 = P14_50750; ({ const Value t106545[] = {listed({listed({listed({Value(1.8), Value(14.0)}), listed({Value(1.8), Value(15.4)})}), listed({listed({Value(1.35), Value(14.9)}), listed({Value(2.25), Value(14.9)})})}), get(P14_50750, NM(239), SITE(70257)), Value(1.0)}; invoke(t106544, NM(246), SITE(70258), t106545, uint32_t(3)); }); });
(void)({ const Value t106546 = P14_50750; ({ const Value t106547[] = {listed({listed({Value(1.2), Value(0.0)}), listed({Value(1.2), Value(1.8)}), listed({Value(1.8), Value(2.5)}), listed({Value(2.4), Value(1.8)}), listed({Value(2.4), Value(0.0)})}), listed({Value(96.0), Value(72.0), Value(54.0)})}; invoke(t106546, NM(245), SITE(70259), t106547, uint32_t(2)); }); });
(void)({ const Value t106548 = P14_50750; ({ const Value t106549[] = {Value(4.0), Value(1.5), Value(3.0), Value(1.0), Value((w_50753 * 0.2)), Value(0.0), Value(0.8), Value(1.8), get(i_50748, NM(106), SITE(70260)), made(SHAPE(424), {Value(1.0), Value(0.5)})}; invoke(t106548, NM(254), SITE(70261), t106549, uint32_t(10)); }); });
(void)({ const Value t106550 = P14_50750; ({ const Value t106551[] = {Value((w_50753 + 6.4)), Value(0.0), Value((9.0 + (3.0 * num(({ const Value t106552 = T4_50749; ({ const Value t106553[] = {Value(7.0)}; invoke(t106552, NM(126), SITE(70262), t106553, uint32_t(1)); }); }))))), TX(82), Value((2.0 + Jmod(num(get(i_50748, NM(106), SITE(70263))), 3.0)))}; invoke(t106550, NM(261), SITE(70264), t106551, uint32_t(5)); }); });
(void)({ const Value t106554 = P14_50750; ({ const Value t106555[] = {Value((-2.8)), Value(0.0), Value(0.16), Value(0.45), listed({Value(120.0), Value(92.0), Value(66.0)}), Value(false)}; invoke(t106554, NM(82), SITE(70265), t106555, uint32_t(6)); }); });
(void)({ const Value t106556 = P14_50750; ({ const Value t106557[] = {Value((-1.4)), Value(0.0), Value(0.16), Value(0.45), listed({Value(120.0), Value(92.0), Value(66.0)}), Value(false)}; invoke(t106556, NM(82), SITE(70266), t106557, uint32_t(6)); }); });
(void)({ const Value t106558 = P14_50750; ({ const Value t106559[] = {Value((-3.0)), Value(0.42), Value(1.9), Value(0.14), listed({Value(140.0), Value(108.0), Value(78.0)}), Value(false)}; invoke(t106558, NM(82), SITE(70267), t106559, uint32_t(6)); }); });
(void)({ const Value t106560 = P14_50750; ({ const Value t106561[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(4.0)}), listed({Value(w_50753), Value(4.0)}), listed({Value(w_50753), Value(0.0)})}), Value(0.35), Value(0.3)}; invoke(t106560, NM(252), SITE(70268), t106561, uint32_t(3)); }); });
return undefined;
}
// out 17796
Value w7592(const Call& c) { (void)c;     Value K_51309 = c[0]; 
return Value((less(get(get(K_51309, NM(171), SITE(70996)), NM(352), SITE(70997)), Value((-4.0)), 1) && less(get(get(K_51309, NM(120), SITE(70998)), NM(103), SITE(70999)), Value(0.3), 0)));
}
// amber 17951
Value w7612(const Call& c) { Globals& G = *now_; (void)c;     Value K_51423 = c[0]; Value q2_51424 = c[1]; Value T4_51425 = c[2]; 
if (!truthy(({ const Value t108001[] = {K_51423}; call(G.out_642, undefined, t108001, uint32_t(1)); }))) {
return undefined;
}
{ double e_51426 = 0.0;
for (; (e_51426 < 3.0); (e_51426 = (e_51426 + 1.0))) {
{
Value g_51427 = ({ const Value t108003[] = {K_51423, Value(14.0), Value(0.5), Value((num(({ const Value t108004 = T4_51425; ({ const Value t108005[] = {Value(e_51426)}; invoke(t108004, NM(126), SITE(71159), t108005, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_401, undefined, t108003, uint32_t(4)); });
(void)({ const Value t108006 = K_51423; ({ const Value t108007[] = {({ Value t108009 = ({ Value t108008 = get(q2_51424, NM(77), SITE(71160)); add(t108008, Value(((e_51426 - 1.0) * 7.0))); }); add(t108009, get(g_51427, NM(7), SITE(71161))); }), get(q2_51424, NM(108), SITE(71162)), ({ Obj* t108010 = object(6); copyInto(t108010, ({ const Value t108011 = K_51423; ({ const Value t108012[] = {({ Value t108013 = get(q2_51424, NM(110), SITE(71163)); add(t108013, Value(e_51426)); })}; invoke(t108011, NM(353), SITE(71164), t108012, uint32_t(1)); }); })); t108010->put(NM(113), TX(625)); t108010->put(NM(57), TX(934)); t108010->put(NM(114), get(g_51427, NM(114), SITE(71165))); t108010->put(NM(143), Value(3.0)); t108010->put(NM(144), ({ Value t108014 = listed({TX(6540), TX(6597), TX(6598)}); element(t108014, e_51426); })); Value{t108010}; })}; invoke(t108006, NM(125), SITE(71166), t108007, uint32_t(3)); }); });
}
} }
(void)({ G.art_5938; undefined; });
return undefined;
}
// function 18153
Value w7630(const Call& c) { (void)c;     Value e_51547 = c[0]; 
return listed({listed({Value(((-1.1) + (num(e_51547) * 0.4))), Value((8.7 + (0.1 * double(i32(num(e_51547)) & i32(1.0)))))}), listed({Value(((-0.6) + (num(e_51547) * 0.45))), Value(9.5)})});
}
// function 20143
Value w7716(const Call& c) { (void)c;     Value x_51923 = c[0]; 
return listed({x_51923, Value(1.3), x_51923, Value(3.66), Value(0.13), TX(5865)});
}
// reach7 21597
double f7818(Value o_52316, Value T4_52309) { 
return std::fabs(({ Value t110362 = get(o_52316, NM(77), SITE(72991)); (num(t110362) - num(get(T4_52309, NM(77), SITE(72992)))); }));
}
// fresh 22044
Value w7860(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t110897 = 0.0; set(get(self, NM(183), SITE(73609)), NM(54), Value(t110897), SITE(73610)); t110897; });
(void)({ Value t110900 = get(self, NM(2746), SITE(73612)); ({ const double t110899 = ({ const double t110898 = 0.0; put(get(self, NM(2746), SITE(73611)), Value(1.0), Value(t110898)); t110898; }); put(t110900, Value(0.0), Value(t110899)); t110899; }); });
return undefined;
}
// most 22516
Value w7904(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_52792 = c[0]; Value to_52793 = c[1]; 
Value z0_52794 = ({ const Value t111434 = self; ({ const Value t111435[] = {o_52792}; invoke(t111434, NM(108), SITE(74130), t111435, uint32_t(1)); }); }); Value h4_52795 = ({ const Value t111436[] = {o_52792}; call(G.halfOf_800, undefined, t111436, uint32_t(1)); });
for (Walk t111437(({ const Value t111438 = self; ({ const Value t111439[] = {o_52792, Value(1.0)}; invoke(t111438, NM(979), SITE(74131), t111439, uint32_t(2)); }); })); t111437.next();) { Value e_52796 = t111437.now();
if (less(get(e_52796, NM(1138), SITE(74132)), Value(1.0), 0)) {
{
if ((less(to_52793, z0_52794, 1) && ({ Value t111440 = get(e_52796, NM(95), SITE(74133)); less(t111440, Value((num(z0_52794) - 0.3)), 1); }))) {
(void)(to_52793 = Value(Jmax(num(z0_52794), ({ Value t111442 = to_52793; Jmin(num(t111442), ({ double t111441 = (num(get(e_52796, NM(95), SITE(74134))) - num(h4_52795)); (t111441 - G.TIGHT_802); })); }))));
} else {
if ((less(to_52793, z0_52794, 0) && ({ Value t111443 = get(e_52796, NM(96), SITE(74135)); less(t111443, add(z0_52794, Value(0.3)), 0); }))) {
(void)(to_52793 = Value(Jmin(num(z0_52794), ({ Value t111445 = to_52793; Jmax(num(t111445), num(({ Value t111444 = add(get(e_52796, NM(96), SITE(74136)), h4_52795); add(t111444, Value(G.TIGHT_802)); }))); }))));
}
}
}
}
}
return to_52793;
}
// tell 22876
Value w7940(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_52987 = c[0]; Value how_52988 = c[1]; Value why_52989 = c[2]; Value t111924 = c[3]; if (t111924.undef()) t111924 = Value(0.1); Value wait_52990 = t111924; Value t111925 = c[4]; if (t111925.undef()) t111925 = Value(false); Value beside5_52991 = t111925; 
Value H6_52992 = get(get(self, NM(830), SITE(74608)), NM(1333), SITE(74609));
(void)({ const double t111927 = Jmax(num(({ const Value t111926 = get(o_52987, NM(204), SITE(74610)); truthy(t111926) ? t111926 : Value(0.0); })), 0.9); set(o_52987, NM(204), Value(t111927), SITE(74611)); t111927; });
(void)({ const Value t111928 = get(H6_52992, NM(1947), SITE(74612)); ({ const Value t111929[] = {made(SHAPE(1313), {o_52987, add(wait_52990, Value((0.25 * num(({ const Value t111930 = get(self, NM(830), SITE(74613)); invoke(t111930, NM(1269), SITE(74614), nullptr, uint32_t(0)); }))))), Value(function(w7941, "do", 1, {beside5_52991, H6_52992, how_52988, why_52989, self}, 2))})}; invoke(t111928, NM(2), SITE(74615), t111929, uint32_t(1)); }); });
return undefined;
}
// comes 23349
Value w7973(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_53217 = c[0]; Value c2_53218 = c[1]; 
Value T4_53219 = get(self, NM(830), SITE(75421)); double gap3_53220 = ({ double t112662 = ({ double t112660 = ({ Value t112659 = get(({ const Value t112657 = self; ({ const Value t112658[] = {c2_53218, get(o_53217, NM(114), SITE(75422))}; invoke(t112657, NM(1271), SITE(75423), t112658, uint32_t(2)); }); }), NM(77), SITE(75424)); (num(t112659) - num(get(o_53217, NM(77), SITE(75425)))); }); (t112660 * num(get(o_53217, NM(114), SITE(75426)))); }); (t112662 + (num(({ Value t112661 = get(o_53217, NM(58), SITE(75427)); add(t112661, get(c2_53218, NM(58), SITE(75428))); })) / 2.0)); }); double t_53221 = (gap3_53220 / Jmax(2.0, ({ Value t112663 = get(o_53217, NM(167), SITE(75429)); (num(t112663) - num(get(c2_53218, NM(167), SITE(75430)))); })));
if ((({ double t112667 = ({ double t112665 = ({ Value t112664 = get(c2_53218, NM(77), SITE(75431)); (num(t112664) - num(get(o_53217, NM(77), SITE(75432)))); }); (t112665 * num(get(o_53217, NM(114), SITE(75433)))); }); (t112667 - (num(({ Value t112666 = get(o_53217, NM(58), SITE(75434)); add(t112666, get(c2_53218, NM(58), SITE(75435))); })) / 2.0)); }) < 0.5)) {
return Value(false);
}

for (Walk t112668(get(T4_53219, NM(183), SITE(75436))); t112668.next();) { Value q2_53227 = t112668.now();
if ((((({ Value t112669 = get(q2_53227, NM(114), SITE(75437)); !equal(t112669, get(o_53217, NM(114), SITE(75438))); }) && !truthy(get(q2_53227, NM(523), SITE(75439)))) && !truthy(({ const Value t112670[] = {q2_53227}; call(G.slow_819, undefined, t112670, uint32_t(1)); }))) && ({ Value t112671 = get(q2_53227, NM(77), SITE(75440)); Value t112672 = get(q2_53227, NM(167), SITE(75441)); f7974(t112671, t112672, get(q2_53227, NM(58), SITE(75442)), o_53217, t_53221); }))) {
return Value(true);
}
}
return Value((((!equal(o_53217, T4_53219) && less(get(o_53217, NM(114), SITE(75443)), Value(0.0), 0)) && !equal(get(T4_53219, NM(2789), SITE(75444)), null)) && ({ Value t112673 = get(T4_53219, NM(77), SITE(75445)); double t112674 = Jmax(0.0, num(get(T4_53219, NM(167), SITE(75446)))); f7974(t112673, Value(t112674), get(T4_53219, NM(58), SITE(75447)), o_53217, t_53221); })));
}
// point 24860
Value w8051(const Call& c) { Globals& G = *now_; (void)c;     Value t_53745 = c[0]; 
return made(SHAPE(85), {listed({Value(0.55), Value((0.06 + (0.02 * num(({ const Value t114575[] = {Value((num(t_53745) * 3.0))}; call(G.sin2_846, undefined, t114575, uint32_t(1)); })))))}), G.E_860});
}
// truck 33972
Value w8474(const Call& c) { (void)c;     Value S37_55026 = c[0]; 
return ({ const Value t118108 = get(get(get(S37_55026, NM(873), SITE(80267)), NM(1399), SITE(80268)), NM(183), SITE(80269)); ({ const Value t118109[] = {Value(function(w8475, "", 1, {S37_55026}, 2))}; invoke(t118108, NM(355), SITE(80270), t118109, uint32_t(1)); }); });
}
// when 36128
Value w8555(const Call& c) { (void)c;     Value N8_55260 = c[0]; 
return Value(less(get(N8_55260, NM(332), SITE(81431)), Value(0.25), 1));
}
// function 37048
Value w8591(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value b_55374 = c[0]; 
return Value((((((!equal(b_55374, self) && !truthy(get(b_55374, NM(936), SITE(81888)))) && !truthy(get(b_55374, NM(928), SITE(81889)))) && !equal(get(b_55374, NM(957), SITE(81890)), self)) && less(({ const Value t120354[] = {Value(({ Value t120355 = get(b_55374, NM(7), SITE(81891)); (num(t120355) - num(get(self, NM(7), SITE(81892)))); }))}; call(G.abs7_1164, undefined, t120354, uint32_t(1)); }), Value(0.55), 0)) && less(({ const Value t120356[] = {Value(({ Value t120357 = get(b_55374, NM(108), SITE(81893)); (num(t120357) - num(get(self, NM(108), SITE(81894)))); }))}; call(G.abs7_1164, undefined, t120356, uint32_t(1)); }), Value(0.3), 0)));
}
// function 37460
Value w8631(const Call& c) { (void)c;     Value q2_55533 = c[0]; 
return Value(!truthy(get(q2_55533, NM(860), SITE(82283))));
}
// snd 37515
Value w8646(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_55546 = c[0]; Value t120882 = c[1]; if (t120882.undef()) t120882 = Value((-14.0)); Value dB_55547 = t120882; Value t120883 = c[2]; if (t120883.undef()) t120883 = self; Value at14_55548 = t120883; Value t120884 = c[3]; if (t120884.undef()) t120884 = Value(0.0); Value wait_55549 = t120884; 
double dull_55550 = 0.0;
if (truthy(get(get(self, NM(873), SITE(82336)), NM(917), SITE(82337)))) {
{
(void)(dull_55550 = (truthy(({ const Value t120890 = ({ Value t120886; t120886 = ({ const Value t120887 = get(self, NM(890), SITE(82338)); if (t120887.none()) goto L120885; get(t120887, NM(94), SITE(82339)); }); L120885: t120886; }); !truthy(t120890) ? t120890 : ({ const Value t120888 = G.DULL_1175; ({ const Value t120889[] = {k_55546}; invoke(t120888, NM(57), SITE(82340), t120889, uint32_t(1)); }); }); })) ? 1.0 : 0.0));
if ((!truthy(dull_55550) && !truthy(({ const Value t120891 = G.RADIO_1176; ({ const Value t120892[] = {k_55546}; invoke(t120891, NM(57), SITE(82341), t120892, uint32_t(1)); }); })))) {
return undefined;
}
(void)(dB_55547 = Value(({ Value t120893 = dB_55547; (num(t120893) - (truthy(dull_55550) ? 4.0 : 7.0)); })));
}
}
(void)({ const Value t120894 = get(get(self, NM(873), SITE(82342)), NM(924), SITE(82343)); ({ const Value t120895[] = {made(SHAPE(1456), {k_55546, dB_55547, ({ const Value t120899 = ({ Value t120897; t120897 = ({ const Value t120898 = at14_55548; if (t120898.none()) goto L120896; get(t120898, NM(7), SITE(82344)); }); L120896: t120897; }); !t120899.none() ? t120899 : get(self, NM(7), SITE(82345)); }), ({ const Value t120903 = ({ Value t120901; t120901 = ({ const Value t120902 = at14_55548; if (t120902.none()) goto L120900; get(t120902, NM(108), SITE(82346)); }); L120900: t120901; }); !t120903.none() ? t120903 : get(self, NM(108), SITE(82347)); }), wait_55549, Value(dull_55550)})}; invoke(t120894, NM(2), SITE(82348), t120895, uint32_t(1)); }); });
return undefined;
}
// indoors 38031
Value w8730(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value P14_55861 = get(self, NM(929), SITE(83215));
return (!truthy(P14_55861) ? Value(array()) : ({ const Value t121807 = ({ const Value t121805 = ({ const Value t121804 = self; invoke(t121804, NM(270), SITE(83216), nullptr, uint32_t(0)); }); ({ const Value t121806[] = {Value(function(w8731, "", 1, {}, 2))}; invoke(t121805, NM(52), SITE(83217), t121806, uint32_t(1)); }); }); ({ const Value t121808[] = {Value(function(w8732, "", 1, {self}, 2))}; invoke(t121807, NM(16), SITE(83218), t121808, uint32_t(1)); }); }));
}
// function 39899
Value w8872(const Call& c) { (void)c;     Value q2_56733 = c[0]; 
return get(q2_56733, NM(83), SITE(84490));
}
// function 44747
Value w8977(const Call& c) { (void)c;     Value a2_57156 = c[0]; 
return element(a2_57156, 1.0);
}
// gears 46178
Value w9062(const Call& c) { Globals& G = *now_; (void)c;      
return G.gears_1555;
}
// st 47279
Value w9247(const Call& c) { Globals& G = *now_; (void)c;     Value s2_58230 = c[0]; Value ph_58231 = c[1]; 
Value s0_58232 = ({ const Value t126166[] = {s2_58230, Value(7.0)}; call(G.hash_226, undefined, t126166, uint32_t(2)); }); Value s1_58233 = ({ const Value t126167[] = {s2_58230, Value(8.0)}; call(G.hash_226, undefined, t126167, uint32_t(2)); });
return Value(function(w9248, "", 3, {s0_58232, s1_58233, ph_58231}, 2));
}
// openOf 47472
Value w9260(const Call& c) { (void)c;     Value a2_58329 = c[0]; 
if (!truthy(a2_58329)) {
return Value(0.0);
}
Value heaps2_58330 = ({ Value t126294 = ({ Value t126293 = ({ Value t126292 = ({ Value t126291 = ({ Value t126290 = ({ double t126289 = (0.55 * num(get(a2_58329, NM(1177), SITE(85483)))); add(Value(t126289), get(a2_58329, NM(1178), SITE(85484))); }); add(t126290, Value((0.8 * num(get(a2_58329, NM(2095), SITE(85485)))))); }); add(t126291, Value((0.6 * num(get(a2_58329, NM(1175), SITE(85486)))))); }); add(t126292, Value((0.4 * num(get(a2_58329, NM(2865), SITE(85487)))))); }); add(t126293, Value((0.3 * num(get(a2_58329, NM(2866), SITE(85488)))))); }); add(t126294, Value((0.25 * num(get(a2_58329, NM(2867), SITE(85489)))))); }); Value shut3_58331 = ({ Value t126300 = ({ Value t126299 = ({ Value t126298 = ({ Value t126297 = ({ Value t126296 = ({ Value t126295 = get(a2_58329, NM(121), SITE(85490)); add(t126295, get(a2_58329, NM(2168), SITE(85491))); }); add(t126296, get(a2_58329, NM(1145), SITE(85492))); }); add(t126297, Value((0.8 * num(get(a2_58329, NM(568), SITE(85493)))))); }); add(t126298, Value((0.7 * num(get(a2_58329, NM(1146), SITE(85494)))))); }); add(t126299, Value((0.5 * num(get(a2_58329, NM(1183), SITE(85495)))))); }); add(t126300, get(a2_58329, NM(2868), SITE(85496))); });
return Value((num(heaps2_58330) / num(add(add(heaps2_58330, Value((1.2 * num(shut3_58331)))), Value(0.12)))));
}
// constructor 48557
Value w9296(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t126820 = c[0]; if (t126820.undef()) t126820 = Value(object()); const Value t126821 = t126820; needObject(t126821); Value world_58509 = get(t126821, NM(119), SITE(86067)); Value t126822 = get(t126821, NM(2883), SITE(86068)); if (t126822.undef()) t126822 = Value(0.0); Value choice_58510 = t126822; Value t126823 = get(t126821, NM(1269), SITE(86069)); if (t126823.undef()) t126823 = get(global(NM(14), SITE(86070)), NM(1270), SITE(86071)); Value rnd5_58511 = t126823; Value t126824 = get(t126821, NM(790), SITE(86072)); if (t126824.undef()) t126824 = null; Value live3_58512 = t126824; Value t126825 = get(t126821, NM(2884), SITE(86073)); if (t126825.undef()) t126825 = Value(true); Value instant_58513 = t126825; Value t126826 = get(t126821, NM(94), SITE(86074)); if (t126826.undef()) t126826 = null; Value own8_58514 = t126826; 
(void)({ const Value t126828 = ({ Obj* t126827 = object(2); copyInto(t126827, G.OWN4_1446); copyInto(t126827, own8_58514); Value{t126827}; }); set(self, NM(94), t126828, SITE(86075)); t126828; });
(void)({ const Value t126830 = ({ Obj* t126829 = object(1); copyInto(t126829, get(self, NM(94), SITE(86076))); Value{t126829}; }); set(self, NM(2875), t126830, SITE(86077)); t126830; });
(void)({ const Value t126831 = listed({Value(0.0), Value(0.0)}); set(self, NM(2885), t126831, SITE(86078)); t126831; });
(void)({ const Value t126832 = world_58509; set(self, NM(119), t126832, SITE(86079)); t126832; });
(void)({ const Value t126833 = get(world_58509, NM(78), SITE(86080)); set(self, NM(78), t126833, SITE(86081)); t126833; });
(void)({ const Value t126834 = get(world_58509, NM(106), SITE(86082)); set(self, NM(106), t126834, SITE(86083)); t126834; });
(void)({ const Value t126835 = rnd5_58511; set(self, NM(1269), t126835, SITE(86084)); t126835; });
{
Value q2_58515 = get(get(self, NM(78), SITE(86085)), NM(929), SITE(86086));
(void)({ const Value t126838 = (truthy(q2_58515) ? made(SHAPE(1546), {get(q2_58515, NM(64), SITE(86087)), get(q2_58515, NM(394), SITE(86088)), get(q2_58515, NM(1209), SITE(86089)), get(q2_58515, NM(901), SITE(86090))}) : ({ const Value t126837 = ({ Value t126836 = G.PLACES3_1452; element(t126836, get(get(self, NM(78), SITE(86091)), NM(49), SITE(86092))); }); truthy(t126837) ? t126837 : get(G.PLACES3_1452, NM(536), SITE(86093)); })); set(self, NM(929), t126838, SITE(86094)); t126838; });
}
(void)({ const Value t126839 = live3_58512; set(self, NM(790), t126839, SITE(86095)); t126839; });
(void)({ const bool t126840 = !!truthy(get(get(self, NM(78), SITE(86096)), NM(2887), SITE(86097))); set(self, NM(276), Value(t126840), SITE(86098)); t126840; });
(void)({ const Value t126841 = TX(3223); set(self, NM(939), t126841, SITE(86099)); t126841; });
(void)({ const Value t126842 = null; set(self, NM(1200), t126842, SITE(86100)); t126842; });
(void)({ const double t126843 = 1.0; set(self, NM(853), Value(t126843), SITE(86101)); t126843; });
(void)({ const double t126844 = 1.0; set(self, NM(168), Value(t126844), SITE(86102)); t126844; });
(void)({ const double t126845 = 0.0; set(self, NM(123), Value(t126845), SITE(86103)); t126845; });
(void)({ const double t126846 = 0.0; set(self, NM(494), Value(t126846), SITE(86104)); t126846; });
(void)({ const double t126847 = 0.0; set(self, NM(77), Value(t126847), SITE(86105)); t126847; });
(void)({ const double t126848 = 12.0; set(self, NM(122), Value(t126848), SITE(86106)); t126848; });
(void)({ const double t126849 = 0.0; set(self, NM(1136), Value(t126849), SITE(86107)); t126849; });
(void)({ const double t126850 = 0.0; set(self, NM(949), Value(t126850), SITE(86108)); t126850; });
(void)({ const double t126851 = 0.0; set(self, NM(236), Value(t126851), SITE(86109)); t126851; });
(void)({ const double t126852 = 0.0; set(self, NM(2755), Value(t126852), SITE(86110)); t126852; });
(void)({ const double t126853 = 0.0; set(self, NM(2888), Value(t126853), SITE(86111)); t126853; });
(void)({ const bool t126854 = true; set(self, NM(2889), Value(t126854), SITE(86112)); t126854; });
(void)({ const double t126855 = 0.0; set(self, NM(2890), Value(t126855), SITE(86113)); t126855; });
(void)({ const double t126856 = 0.0; set(self, NM(2891), Value(t126856), SITE(86114)); t126856; });
(void)({ const Value t126857 = null; set(self, NM(2892), t126857, SITE(86115)); t126857; });
(void)({ const double t126858 = 4.0; set(self, NM(2893), Value(t126858), SITE(86116)); t126858; });
(void)({ const double t126859 = 0.0; set(self, NM(480), Value(t126859), SITE(86117)); t126859; });
(void)({ const double t126860 = 100000.0; set(self, NM(876), Value(t126860), SITE(86118)); t126860; });
(void)({ const Value t126861 = Value(array()); set(self, NM(2894), t126861, SITE(86119)); t126861; });
(void)({ const Value t126862 = made(SHAPE(1547), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)}); set(self, NM(364), t126862, SITE(86120)); t126862; });
(void)({ const Value t126863 = call(G.blank_1462, undefined, nullptr, uint32_t(0)); set(self, NM(1385), t126863, SITE(86121)); t126863; });
(void)({ const Value t126864 = call(G.blank_1462, undefined, nullptr, uint32_t(0)); set(self, NM(799), t126864, SITE(86122)); t126864; });
(void)({ const Value t126865 = construct(global(NM(396), SITE(86123)), nullptr, uint32_t(0)); set(self, NM(2896), t126865, SITE(86124)); t126865; });
(void)({ const Value t126866 = construct(global(NM(396), SITE(86125)), nullptr, uint32_t(0)); set(self, NM(2897), t126866, SITE(86126)); t126866; });
(void)({ const bool t126867 = true; set(self, NM(2898), Value(t126867), SITE(86127)); t126867; });
(void)({ const Value t126868 = self; set(world_58509, NM(410), t126868, SITE(86128)); t126868; });
if (!truthy(get(self, NM(276), SITE(86129)))) {
(void)({ const Value t126869 = Value(function(w9297, "", 3, {self}, 2)); set(world_58509, NM(490), t126869, SITE(86130)); t126869; });
}
(void)({ const Value t126870 = instant_58513; set(self, NM(1273), t126870, SITE(86131)); t126870; });
(void)({ const Value t126871 = self; ({ const Value t126872[] = {choice_58510, instant_58513}; invoke(t126871, NM(448), SITE(86132), t126872, uint32_t(2)); }); });
return self;
}
// eye 48813
Value w9317(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((equal(get(self, NM(939), SITE(86409)), TX(6939)) ? ({ Value t127211 = ({ const Value t127209[] = {get(self, NM(1136), SITE(86407)), Value(G.EYE3_1465), Value((G.EYE3_1465 + 20.0))}; call(G.ease_225, undefined, t127209, uint32_t(3)); }); (num(t127211) * (1.0 - num(({ const Value t127210[] = {get(self, NM(1136), SITE(86408)), Value((G.EYE3_1465 + 170.0)), Value((G.EYE3_1465 + 185.0))}; call(G.ease_225, undefined, t127210, uint32_t(3)); })))); }) : 0.0));
}
// when 49166
Value w9343(const Call& c) { Globals& G = *now_; (void)c;     Value q2_58717 = c[0]; 
return ({ const Value t127704[] = {get(q2_58717, NM(121), SITE(86885)), Value(0.7), Value(0.95)}; call(G.ease_225, undefined, t127704, uint32_t(3)); });
}
// l 51126
Value w9497(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_60055 = c[0]; Value s2_60056 = c[1]; Value w_60057 = c[2]; 
Value x_60058 = get(self, NM(7), SITE(89360));
(void)({ const Value t130730 = x_60058; invoke(t130730, NM(159), SITE(89361), nullptr, uint32_t(0)); });
(void)({ const Value t130731 = q2_60055; ({ const Value t130732[] = {Value(function(w9498, "", 2, {x_60058}, 2))}; invoke(t130731, NM(21), SITE(89362), t130732, uint32_t(1)); }); });
(void)({ const Value t130733 = self; ({ const Value t130734[] = {s2_60056, w_60057}; invoke(t130733, NM(239), SITE(89363), t130734, uint32_t(2)); }); });
return undefined;
}
// hoistHook 51476
Value w9533(const Call& c) { (void)c;     Value arm3_60209 = c[0]; Value out10_60210 = c[1]; 
return listed({Value(((-num(add(Value(0.2), out10_60210))) * std::cos(num(arm3_60209)))), Value((1.42 + (num(add(Value(0.2), out10_60210)) * std::sin(num(arm3_60209)))))});
}
// extinguisher 51704
Value w9558(const Call& c) { Globals& G = *now_; (void)c;     Value p_60304 = c[0]; Value t131420 = c[1]; if (t131420.undef()) t131420 = Value(object()); Value s2_60305 = t131420; 
(void)({ const Value t131421 = p_60304; ({ const Value t131422[] = {Value(0.0), Value(0.0), Value(0.155), Value(0.43), TX(3686), Value(1.0), Value(0.035)}; invoke(t131421, NM(126), SITE(89752), t131422, uint32_t(7)); }); });
(void)({ const Value t131423 = p_60304; ({ const Value t131424[] = {Value(0.05), Value(0.43), Value(0.055), Value(0.05), G.BLACK5_1502}; invoke(t131423, NM(126), SITE(89753), t131424, uint32_t(5)); }); });
(void)({ const Value t131425 = p_60304; ({ const Value t131426[] = {TX(7066), Value(0.0), G.BLACK5_1502, Value(0.018)}; invoke(t131425, NM(217), SITE(89754), t131426, uint32_t(4)); }); });
(void)({ const Value t131427 = p_60304; ({ const Value t131428[] = {Value(0.03), Value(0.16), Value(0.095), Value(0.11), TX(2445), Value(0.7)}; invoke(t131427, NM(126), SITE(89755), t131428, uint32_t(6)); }); });
(void)({ const Value t131429 = p_60304; ({ const Value t131430[] = {({ const Value t131431 = get(s2_60305, NM(37), SITE(89756)); truthy(t131431) ? t131431 : TX(7067); }), Value(0.078), Value(0.225), Value(0.02), TX(3825), TX(11), Value(600.0)}; invoke(t131429, NM(122), SITE(89757), t131430, uint32_t(7)); }); });
(void)({ const Value t131432 = p_60304; ({ const Value t131433[] = {({ const Value t131434 = get(s2_60305, NM(395), SITE(89758)); truthy(t131434) ? t131434 : TX(7068); }), Value(0.078), Value(0.18), Value(0.036), G.RED6_1503}; invoke(t131432, NM(122), SITE(89759), t131433, uint32_t(5)); }); });
return undefined;
}
// function 54205
Value w9738(const Call& c) { (void)c;   const Value turn5_61000 = c.fn->held_()[0]; const Value X_61002 = c.fn->held_()[1]; const Value paint4_61001 = c.fn->held_()[2];   
return ({ const Value t132897[] = {X_61002, paint4_61001}; call(turn5_61000, undefined, t132897, uint32_t(2)); });
}
// spotOf 54869
Value w9792(const Call& c) { Globals& G = *now_; (void)c;     Value w_61329 = c[0]; Value s2_61330 = c[1]; Value t_61331 = c[2]; Value d_61332 = c[3]; Value el2_61333 = c[4]; Value here3_61334 = c[5]; 
Value a2_61335 = ({ Value t133481; t133481 = ({ const Value t133483 = get(({ const Value t133482[] = {w_61329}; call(G.heavenOf_1440, undefined, t133482, uint32_t(1)); }), NM(90), SITE(91046)); if (t133483.none()) goto L133480; get(t133483, NM(95), SITE(91047)); }); L133480: t133481; });
if (truthy(({ const Value t133485 = ({ const bool t133484 = !truthy(a2_61335); t133484 ? Value(t133484) : get(get(w_61329, NM(78), SITE(91048)), NM(848), SITE(91049)); }); truthy(t133485) ? t133485 : Value(less(el2_61333, Value(3.0), 0)); }))) {
return Value(0.0);
}
Value dark5_61336 = ({ const Value t133486[] = {Value(({ const double t133489 = ({ Value t133487 = get(a2_61335, NM(568), SITE(91050)); Value t133488 = get(a2_61335, NM(175), SITE(91051)); Jmax(Jmax(num(t133487), num(t133488)), (0.8 * num(get(a2_61335, NM(1170), SITE(91052))))); }); truthy(t133489) ? t133489 : 0.0; }))}; call(G.clamp4_222, undefined, t133486, uint32_t(1)); }); double back5_61337 = ({ Value t133492 = ({ const Value t133490[] = {Value((-std::cos(num(d_61332)))), Value((-0.2)), Value(0.5)}; call(G.ease_225, undefined, t133490, uint32_t(3)); }); Jmax(Jmax(num(t133492), (0.85 * num(({ const Value t133491[] = {el2_61333, Value(26.0), Value(44.0)}; call(G.ease_225, undefined, t133491, uint32_t(3)); })))), 0.55); });
return Value(({ double t133501 = ({ double t133498 = ({ double t133494 = (num(dark5_61336) * back5_61337); (t133494 * num(({ const Value t133493[] = {el2_61333, Value(3.0), Value(10.0)}; call(G.ease_225, undefined, t133493, uint32_t(3)); }))); }); (t133498 * num(({ const Value t133495[] = {({ const Value t133496[] = {get(w_61329, NM(106), SITE(91053)), Value(884.0), Value(({ double t133497 = (num(s2_61330) / 7000.0); (t133497 + (num(t_61331) * 0.8)); }))}; call(G.noise_227, undefined, t133496, uint32_t(3)); }), Value((-0.25)), Value(0.12)}; call(G.ease_225, undefined, t133495, uint32_t(3)); }))); }); (t133501 * (1.0 - num(({ const Value t133499[] = {({ const Value t133500 = get(here3_61334, NM(103), SITE(91054)); truthy(t133500) ? t133500 : Value(0.0); }), Value(0.02), Value(0.2)}; call(G.ease_225, undefined, t133499, uint32_t(3)); })))); }));
}
// airOf 55003
Value w9803(const Call& c) { Globals& G = *now_; (void)c;     Value place9_61377 = c[0]; Value open11_61378 = c[1]; 
Value o_61379 = ({ Obj* t133651 = object(2); copyInto(t133651, place9_61377); t133651->put(NM(453), ({ 0.0; undefined; })); Value{t133651}; });
for (Walk t133652(G.AIRS_1758); t133652.next();) { Value k_61380 = t133652.now();
if (({ Value t133653 = element(open11_61378, k_61380); !equal(t133653, ({ 0.0; undefined; })); })) {
(void)({ const Value t133654 = element(open11_61378, k_61380); put(o_61379, k_61380, t133654); t133654; });
}
}
return o_61379;
}
// liftstation 59945
Value w9858(const Call& c) { Globals& G = *now_; (void)c;     Value K_61851 = c[0]; Value i_61852 = c[1]; Value T4_61853 = c[2]; 
double dir_61854 = (less(({ const Value t134929 = T4_61853; ({ const Value t134930[] = {Value(1.0)}; invoke(t134929, NM(126), SITE(91870), t134930, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value P14_61855 = f126(K_61851, T4_61853, made(SHAPE(1270), {Value(1.0), Value(dir_61854)})); const Value t134931 = K_61851; needObject(t134931); Value c2_61856 = get(t134931, NM(128), SITE(91871)); Value css12_61857 = get(t134931, NM(233), SITE(91872));
Value s0_61858 = ({ Value t134936 = get(i_61852, NM(77), SITE(91873)); add(t134936, Value(({ double t134935 = ({ Value t134934 = get(T4_61853, NM(83), SITE(91874)); (num(t134934) - num(({ const Value t134932 = K_61851; ({ const Value t134933[] = {get(i_61852, NM(77), SITE(91875)), get(i_61852, NM(108), SITE(91876))}; invoke(t134932, NM(296), SITE(91877), t134933, uint32_t(2)); }); }))); }); (t134935 / num(get(T4_61853, NM(235), SITE(91878)))); }))); }); double z1_61859 = Jmax(1200.0, (num(get(i_61852, NM(108), SITE(91879))) * 5.0)); double N8_61861 = 8.0; Value M7_61862 = ({ const Value t134937 = global(NM(154), SITE(91880)); ({ const Value t134938[] = {made(SHAPE(11), {Value((N8_61861 + 1.0))}), Value(function(w9860, "", 2, {Value(N8_61861), i_61852, Value(z1_61859), K_61851, s0_61858, Value(dir_61854)}, 2))}; invoke(t134937, NM(100), SITE(91881), t134938, uint32_t(2)); }); });
double top2_61863 = 1000000000.0;
for (Walk t134939(M7_61862); t134939.next();) { Value q2_61872 = t134939.now();
{
(void)(top2_61863 = ({ double t134940 = top2_61863; Jmin(t134940, num(get(q2_61872, NM(8), SITE(91882)))); }));
(void)({ const double t134941 = top2_61863; set(q2_61872, NM(188), Value(t134941), SITE(91883)); t134941; });
(void)({ const double t134942 = (equal(q2_61872, element(M7_61862, 0.0)) ? 9.8 : 13.0); set(q2_61872, NM(182), Value(t134942), SITE(91884)); t134942; });
(void)({ const double t134943 = (equal(q2_61872, element(M7_61862, 0.0)) ? 1.4 : 2.6); set(q2_61872, NM(4), Value(t134943), SITE(91885)); t134943; });
}
}

{
Value q2_61880 = element(M7_61862, N8_61861); double w_61881 = (9.0 * num(get(q2_61880, NM(235), SITE(91886)))); double h4_61882 = (5.0 * num(get(q2_61880, NM(235), SITE(91887))));
(void)({ const Value t134946 = ({ const Value t134944 = T4_61853; ({ const Value t134945[] = {listed({Value(176.0), Value(168.0), Value(154.0)})}; invoke(t134944, NM(240), SITE(91888), t134945, uint32_t(1)); }); }); set(c2_61856, NM(25), t134946, SITE(91889)); t134946; });
(void)({ const Value t134947 = c2_61856; ({ const Value t134948[] = {Value((num(get(q2_61880, NM(7), SITE(91890))) - w_61881)), Value((num(get(q2_61880, NM(188), SITE(91891))) - h4_61882)), Value((2.0 * w_61881)), Value(h4_61882)}; invoke(t134947, NM(44), SITE(91892), t134948, uint32_t(4)); }); });
(void)({ const Value t134951 = ({ const Value t134949 = T4_61853; ({ const Value t134950[] = {listed({Value(120.0), Value(84.0), Value(70.0)})}; invoke(t134949, NM(240), SITE(91893), t134950, uint32_t(1)); }); }); set(c2_61856, NM(25), t134951, SITE(91894)); t134951; });
(void)({ const Value t134952 = c2_61856; ({ const Value t134953[] = {Value((num(get(q2_61880, NM(7), SITE(91895))) - (w_61881 * 1.1))), Value((num(get(q2_61880, NM(188), SITE(91896))) - (h4_61882 * 1.5))), Value((2.2 * w_61881)), Value((h4_61882 * 0.55))}; invoke(t134952, NM(44), SITE(91897), t134953, uint32_t(4)); }); });
}
{ double e_61883 = (N8_61861 - 1.0);
for (; (e_61883 >= 0.0); (e_61883 = (e_61883 - 1.0))) {
{
Value q2_61884 = element(M7_61862, (e_61883 + 1.0));
if (((e_61883 + 1.0) < N8_61861)) {
{
(void)({ const Value t134955 = f9861(q2_61884, css12_61857, K_61851); set(c2_61856, NM(158), t134955, SITE(91898)); t134955; });
(void)({ const double t134956 = Jmax(0.8, (0.55 * num(get(q2_61884, NM(235), SITE(91899))))); set(c2_61856, NM(162), Value(t134956), SITE(91900)); t134956; });
(void)({ const Value t134957 = c2_61856; invoke(t134957, NM(159), SITE(91901), nullptr, uint32_t(0)); });
(void)({ const Value t134958 = c2_61856; ({ const Value t134959[] = {get(q2_61884, NM(7), SITE(91902)), get(q2_61884, NM(188), SITE(91903))}; invoke(t134958, NM(166), SITE(91904), t134959, uint32_t(2)); }); });
(void)({ const Value t134960 = c2_61856; ({ const Value t134961[] = {get(q2_61884, NM(7), SITE(91905)), Value(({ Value t134963 = get(q2_61884, NM(8), SITE(91906)); (num(t134963) - ({ Value t134962 = get(q2_61884, NM(182), SITE(91907)); (num(t134962) * num(get(q2_61884, NM(235), SITE(91908)))); })); }))}; invoke(t134960, NM(165), SITE(91909), t134961, uint32_t(2)); }); });
(void)({ const Value t134964 = c2_61856; ({ const Value t134965[] = {Value(({ Value t134967 = get(q2_61884, NM(7), SITE(91910)); (num(t134967) - ({ Value t134966 = get(q2_61884, NM(4), SITE(91911)); (num(t134966) * num(get(q2_61884, NM(235), SITE(91912)))); })); })), Value(({ Value t134969 = get(q2_61884, NM(8), SITE(91913)); (num(t134969) - ({ Value t134968 = get(q2_61884, NM(182), SITE(91914)); (num(t134968) * num(get(q2_61884, NM(235), SITE(91915)))); })); }))}; invoke(t134964, NM(166), SITE(91916), t134965, uint32_t(2)); }); });
(void)({ const Value t134970 = c2_61856; ({ const Value t134971[] = {({ Value t134973 = get(q2_61884, NM(7), SITE(91917)); add(t134973, Value(({ Value t134972 = get(q2_61884, NM(4), SITE(91918)); (num(t134972) * num(get(q2_61884, NM(235), SITE(91919)))); }))); }), Value(({ Value t134975 = get(q2_61884, NM(8), SITE(91920)); (num(t134975) - ({ Value t134974 = get(q2_61884, NM(182), SITE(91921)); (num(t134974) * num(get(q2_61884, NM(235), SITE(91922)))); })); }))}; invoke(t134970, NM(165), SITE(91923), t134971, uint32_t(2)); }); });
(void)({ const Value t134976 = c2_61856; invoke(t134976, NM(163), SITE(91924), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t134977 = f9861(element(M7_61862, e_61883), css12_61857, K_61851); set(c2_61856, NM(158), t134977, SITE(91925)); t134977; });
(void)({ const double t134978 = Jmax(0.6, (0.1 * num(get(element(M7_61862, e_61883), NM(235), SITE(91926))))); set(c2_61856, NM(162), Value(t134978), SITE(91927)); t134978; });
(void)({ const Value t134979 = c2_61856; invoke(t134979, NM(159), SITE(91928), nullptr, uint32_t(0)); });
for (Walk t134980(listed({Value((-1.0)), Value(1.0)})); t134980.next();) { Value o_61885 = t134980.now();
{ double g_61886 = 0.0;
for (; (g_61886 <= 8.0); (g_61886 = (g_61886 + 1.0))) {
(void)({ const Value t134982 = c2_61856; const Value t134983 = element(t134982, (truthy(g_61886) ? TX(102) : TX(103))); ({ Arr* t134984 = array(1); spread(t134984, ({ double t134985 = e_61883; f9862(t134985, (g_61886 / 8.0), o_61885, M7_61862); })); const Value t134984r = call(t134983, t134982, t134984->a, uint32_t(t134984->n)); keep(t134984); t134984r; }); });
} }
}
(void)({ const Value t134986 = c2_61856; invoke(t134986, NM(163), SITE(91929), nullptr, uint32_t(0)); });
if ((less(get(K_61851, NM(102), SITE(91930)), Value(8.0), 1) && less(get(K_61851, NM(102), SITE(91931)), Value(22.0), 0))) {
for (Walk t134987(listed({Value((-1.0)), Value(1.0)})); t134987.next();) { Value o_61887 = t134987.now();
{ double j_61888 = 1.0;
for (; (j_61888 >= 0.0); (j_61888 = (j_61888 - 1.0))) {
{
double v_61889 = Jmod((Jmod(({ double t134989 = ((num(o_61887) * num(get(K_61851, NM(123), SITE(91932)))) / 14.0); (t134989 + (j_61888 / 2.0)); }), 1.0) + 1.0), 1.0); const Value t134990 = listOf(f9862(e_61883, v_61889, o_61887, M7_61862)); Value x_61890 = element(t134990, 0.0); Value y_61891 = element(t134990, 1.0); Value m3_61892 = ({ const Value t134991[] = {get(element(M7_61862, e_61883), NM(235), SITE(91933)), get(element(M7_61862, (e_61883 + 1.0)), NM(235), SITE(91934)), Value(v_61889)}; call(G.mix3_223, undefined, t134991, uint32_t(3)); });
if (less(m3_61892, Value(0.12), 0)) {
continue;
}
(void)({ const Value t134992 = get(P14_61855, NM(239), SITE(91935)); set(c2_61856, NM(158), t134992, SITE(91936)); t134992; });
(void)({ const double t134993 = Jmax(0.6, (0.1 * num(m3_61892))); set(c2_61856, NM(162), Value(t134993), SITE(91937)); t134993; });
(void)({ const Value t134994 = c2_61856; invoke(t134994, NM(159), SITE(91938), nullptr, uint32_t(0)); });
(void)({ const Value t134995 = c2_61856; ({ const Value t134996[] = {x_61890, y_61891}; invoke(t134995, NM(166), SITE(91939), t134996, uint32_t(2)); }); });
(void)({ const Value t134997 = c2_61856; ({ const Value t134998[] = {x_61890, add(y_61891, Value((1.5 * num(m3_61892))))}; invoke(t134997, NM(165), SITE(91940), t134998, uint32_t(2)); }); });
(void)({ const Value t134999 = c2_61856; invoke(t134999, NM(163), SITE(91941), nullptr, uint32_t(0)); });
(void)({ const Value t135002 = ({ const Value t135000 = T4_61853; ({ const Value t135001[] = {listed({Value(186.0), Value(54.0), Value(46.0)})}; invoke(t135000, NM(240), SITE(91942), t135001, uint32_t(1)); }); }); set(c2_61856, NM(25), t135002, SITE(91943)); t135002; });
(void)({ const Value t135003 = c2_61856; ({ const Value t135004[] = {Value((num(x_61890) - (1.1 * num(m3_61892)))), add(y_61891, Value((1.5 * num(m3_61892)))), Value((2.2 * num(m3_61892))), Value((2.3 * num(m3_61892)))}; invoke(t135003, NM(44), SITE(91944), t135004, uint32_t(4)); }); });
(void)({ const Value t135012 = ({ const Value t135005[] = {({ const Value t135006 = K_61851; ({ const Value t135007[] = {({ const Value t135008 = get(K_61851, NM(171), SITE(91945)); ({ const Value t135009[] = {listed({Value(84.0), Value(98.0), Value(108.0)})}; invoke(t135008, NM(267), SITE(91946), t135009, uint32_t(1)); }); }), G.WARM4_394, Value((0.8 * num(({ const Value t135010 = get(K_61851, NM(171), SITE(91947)); ({ const Value t135011[] = {Value(0.3), Value(1.0), Value((-3.0)), Value(0.8)}; invoke(t135010, NM(101), SITE(91948), t135011, uint32_t(4)); }); }))))}; invoke(t135006, NM(234), SITE(91949), t135007, uint32_t(3)); }); })}; call(css12_61857, undefined, t135005, uint32_t(1)); }); set(c2_61856, NM(25), t135012, SITE(91950)); t135012; });
(void)({ const Value t135013 = c2_61856; ({ const Value t135014[] = {Value((num(x_61890) - (0.9 * num(m3_61892)))), add(y_61891, Value((1.8 * num(m3_61892)))), Value((1.8 * num(m3_61892))), Value((0.9 * num(m3_61892)))}; invoke(t135013, NM(44), SITE(91951), t135014, uint32_t(4)); }); });
if (less(m3_61892, Value(1.2), 1)) {
{
(void)({ const Value t135015 = get(T4_61853, NM(48), SITE(91952)); set(c2_61856, NM(158), t135015, SITE(91953)); t135015; });
(void)({ const double t135016 = 0.7; set(c2_61856, NM(162), Value(t135016), SITE(91954)); t135016; });
(void)({ const Value t135017 = c2_61856; ({ const Value t135018[] = {Value((num(x_61890) - (1.1 * num(m3_61892)))), add(y_61891, Value((1.5 * num(m3_61892)))), Value((2.2 * num(m3_61892))), Value((2.3 * num(m3_61892)))}; invoke(t135017, NM(361), SITE(91955), t135018, uint32_t(4)); }); });
}
}
}
} }
}
}
}
} }
(void)({ const Value t135019 = P14_61855; ({ const Value t135020[] = {listed({listed({Value((-16.0)), Value((-0.4))}), listed({Value((-16.0)), Value(9.0)}), listed({Value(8.0), Value(13.0)}), listed({Value(16.0), Value(12.0)}), listed({Value(16.0), Value((-0.4))})}), listed({Value(196.0), Value(198.0), Value(196.0)})}; invoke(t135019, NM(245), SITE(91956), t135020, uint32_t(2)); }); });
(void)({ const Value t135021 = P14_61855; ({ const Value t135022[] = {listed({listed({Value(8.0), Value(13.0)}), listed({Value(16.0), Value(12.0)}), listed({Value(16.0), Value(4.0)}), listed({Value(8.0), Value(4.4)})}), ({ const Value t135023 = K_61851; ({ const Value t135024[] = {({ const Value t135025 = K_61851; ({ const Value t135026[] = {({ const Value t135027 = get(K_61851, NM(171), SITE(91957)); ({ const Value t135028[] = {listed({Value(44.0), Value(48.0), Value(52.0)})}; invoke(t135027, NM(267), SITE(91958), t135028, uint32_t(1)); }); }), G.WARM4_394, Value((0.5 * num(({ const Value t135029 = get(K_61851, NM(171), SITE(91959)); ({ const Value t135030[] = {Value(0.4), Value(1.0), Value((-2.0)), Value(0.6)}; invoke(t135029, NM(101), SITE(91960), t135030, uint32_t(4)); }); }))))}; invoke(t135025, NM(234), SITE(91961), t135026, uint32_t(3)); }); })}; invoke(t135023, NM(233), SITE(91962), t135024, uint32_t(1)); }); })}; invoke(t135021, NM(245), SITE(91963), t135022, uint32_t(2)); }); });
(void)({ const Value t135031 = P14_61855; ({ const Value t135032[] = {Value((-14.0)), Value(1.0), Value(5.0), Value(1.0), Value(4.4), Value(0.0), Value(3.4), Value(5.0), get(i_61852, NM(106), SITE(91964)), made(SHAPE(424), {Value(1.0), Value(0.9)})}; invoke(t135031, NM(254), SITE(91965), t135032, uint32_t(10)); }); });
(void)({ const Value t135033 = P14_61855; ({ const Value t135034[] = {TX(7234), Value((-5.0)), Value(8.0), Value(1.6), listed({Value(180.0), Value(50.0), Value(44.0)})}; invoke(t135033, NM(37), SITE(91966), t135034, uint32_t(5)); }); });
return undefined;
}
// high4 60650
double f9958(double i_62350, double e_62351, Value d_62339, Value sd_62290, Value i0_62284, double m3_62293) { Globals& G = *now_; 
return (({ double t136133 = Jmin(1.0, (num(element(d_62339, i_62350)) * 5.0)); (t136133 * (5.0 + (8.0 * num(({ const Value t136132[] = {sd_62290, Value(1706.0), add(i0_62284, Value(i_62350)), Value(e_62351)}; call(G.hash_226, undefined, t136132, uint32_t(4)); }))))); }) * m3_62293);
}
// summitcross 61492
Value w10043(const Call& c) { Globals& G = *now_; (void)c;     Value K_62688 = c[0]; Value q2_62689 = c[1]; Value T4_62690 = c[2]; 
Value P14_62691 = f126(K_62688, T4_62690, undefined);
(void)({ const Value t136764 = P14_62691; ({ const Value t136765[] = {listed({listed({Value((-1.6)), Value(0.0)}), listed({Value((-1.0)), Value(0.7)}), listed({Value(0.2), Value(0.95)}), listed({Value(1.1), Value(0.6)}), listed({Value(1.7), Value(0.0)})}), listed({Value(140.0), Value(138.0), Value(134.0)})}; invoke(t136764, NM(245), SITE(93062), t136765, uint32_t(2)); }); });
(void)({ const Value t136766 = P14_62691; ({ const Value t136767[] = {Value((-0.11)), Value(0.8), Value(0.22), Value(3.4), listed({Value(112.0), Value(84.0), Value(60.0)})}; invoke(t136766, NM(82), SITE(93063), t136767, uint32_t(5)); }); });
(void)({ const Value t136768 = P14_62691; ({ const Value t136769[] = {Value((-0.95)), Value(3.0), Value(1.9), Value(0.2), listed({Value(112.0), Value(84.0), Value(60.0)})}; invoke(t136768, NM(82), SITE(93064), t136769, uint32_t(5)); }); });
(void)({ const Value t136770 = P14_62691; ({ const Value t136771[] = {Value((-0.2)), Value(1.5), Value(0.4), Value(0.3), listed({Value(150.0), Value(154.0), Value(158.0)})}; invoke(t136770, NM(82), SITE(93065), t136771, uint32_t(5)); }); });
if (truthy(({ const Value t136772[] = {K_62688}; call(G.out4_1856, undefined, t136772, uint32_t(1)); }))) {
{
(void)({ const Value t136773[] = {K_62688, q2_62689, Value((-2.3)), made(SHAPE(1243), {TX(866), TX(1976), Value(1.0), TX(72)})}; call(G.one3_1859, undefined, t136773, uint32_t(4)); });
(void)({ const Value t136774[] = {K_62688, q2_62689, Value(2.6), made(SHAPE(1606), {Value((-1.0)), TX(959), TX(72)}), Value(1.0)}; call(G.one3_1859, undefined, t136774, uint32_t(5)); });
}
}
return undefined;
}
// cold 61626
Value w10058(const Call& c) { (void)c;     Value e_62769 = c[0]; 
return Value(less(get(e_62769, NM(332), SITE(93204)), Value(0.5), 1));
}
// function 62021
Value w10088(const Call& c) { (void)c;   const Value k_62859 = c.fn->held_()[0]; const Value dx_62857 = c.fn->held_()[1]; const Value n3_62861 = c.fn->held_()[2];  Value v_62862 = c[0]; Value i_62863 = c[1]; 
if (((equal(k_62859, TX(1891)) || (equal(k_62859, TX(6696)) && (Jmod(num(i_62863), 7.0) == 5.0))) || (((equal(k_62859, TX(1643)) || equal(k_62859, TX(1894))) || equal(k_62859, TX(1525))) && !truthy(double(i32(num(i_62863)) & i32(1.0)))))) {
(void)({ const double t137190 = num(({ const Value t137188 = add(v_62862, dx_62857); ({ const Value t137189[] = {Value(3.0)}; invoke(t137188, NM(174), SITE(93326), t137189, uint32_t(1)); }); })); put(n3_62861, i_62863, Value(t137190)); t137190; });
}
return undefined;
}
// locals 63412
Value w10216(const Call& c) { Globals& G = *now_; (void)c;     Value K_63564 = c[0]; Value q2_63565 = c[1]; Value T4_63566 = c[2]; 
bool talk3_63567 = less(({ const Value t139212 = T4_63566; ({ const Value t139213[] = {Value(1.0)}; invoke(t139212, NM(126), SITE(94594), t139213, uint32_t(1)); }); }), Value(0.5), 0);
if (talk3_63567) {
{
{ double j_63568 = 0.0;
for (; ({ double t139217 = j_63568; (t139217 < (2.0 + double(i32((num(({ const Value t139215 = T4_63566; ({ const Value t139216[] = {Value(2.0)}; invoke(t139215, NM(126), SITE(94595), t139216, uint32_t(1)); }); })) * 2.0)) | i32(0.0)))); }); (j_63568 = (j_63568 + 1.0))) {
(void)({ const Value t139218 = K_63564; ({ const Value t139219[] = {({ Value t139220 = get(q2_63565, NM(77), SITE(94596)); add(t139220, Value((j_63568 * 1.3))); }), get(q2_63565, NM(108), SITE(94597)), ({ Obj* t139221 = object(6); copyInto(t139221, ({ const Value t139222 = K_63564; ({ const Value t139223[] = {({ Value t139224 = get(q2_63565, NM(110), SITE(94598)); add(t139224, Value((j_63568 * 5.0))); })}; invoke(t139222, NM(353), SITE(94599), t139223, uint32_t(1)); }); })); t139221->put(NM(143), Value((less(({ const Value t139225 = T4_63566; ({ const Value t139226[] = {Value((10.0 + j_63568))}; invoke(t139225, NM(126), SITE(94600), t139226, uint32_t(1)); }); }), Value(0.75), 0) ? 2.0 : 0.0))); t139221->put(NM(144), ({ Value t139228 = G.HATS2_1930; element(t139228, Jmod(num(({ Value t139227 = get(q2_63565, NM(110), SITE(94601)); add(t139227, Value(j_63568)); })), 4.0)); })); t139221->put(NM(113), (((j_63568 == 1.0) && (std::sin((num(get(K_63564, NM(123), SITE(94602))) * 0.7)) > 0.7)) ? TX(959) : TX(61))); t139221->put(NM(57), ((j_63568 == 0.0) ? TX(623) : ({ 0.0; undefined; }))); t139221->put(NM(114), Value((truthy(j_63568) ? (-1.0) : 1.0))); Value{t139221}; })}; invoke(t139218, NM(125), SITE(94603), t139219, uint32_t(3)); }); });
} }
}
} else {
(void)({ const Value t139229 = K_63564; ({ const Value t139230[] = {q2_63565, Value(26.0), Value(1.1), ({ const Value t139231[] = {K_63564, Value(Jmod(num(get(q2_63565, NM(110), SITE(94604))), 73.0))}; call(G.cowboy_1931, undefined, t139231, uint32_t(2)); }), (less(({ const Value t139232 = T4_63566; ({ const Value t139233[] = {Value(3.0)}; invoke(t139232, NM(126), SITE(94605), t139233, uint32_t(1)); }); }), Value(0.5), 0) ? TX(513) : null), (less(({ const Value t139237 = T4_63566; ({ const Value t139238[] = {Value(4.0)}; invoke(t139237, NM(126), SITE(94608), t139238, uint32_t(1)); }); }), Value(0.5), 0) ? ({ Obj* t139234 = object(1); copyInto(t139234, ({ const Value t139235 = K_63564; ({ const Value t139236[] = {add(get(q2_63565, NM(110), SITE(94606)), Value(3.0))}; invoke(t139235, NM(353), SITE(94607), t139236, uint32_t(1)); }); })); Value{t139234}; }) : null)}; invoke(t139229, NM(1478), SITE(94609), t139230, uint32_t(6)); }); });
}
return undefined;
}
// room 63784
Value w10243(const Call& c) { (void)c;      
return made(SHAPE(1614), {Value((-6.8)), Value(7.8), Value(2.75), listed({listed({Value((-6.3)), Value(0.7), Value(4.9), Value(1.9), Value(2.0)}), listed({Value(1.0), Value(0.7), Value(5.2), Value(1.9), Value(2.0)})}), listed({Value((-0.75)), Value(1.35), Value(2.35), TX(90)}), listed({Value(196.0), Value(160.0), Value(116.0)}), listed({Value(126.0), Value(98.0), Value(72.0)}), listed({Value(112.0), Value(78.0), Value(52.0)}), listed({Value(150.0), Value(60.0), Value(46.0)})});
}
// cone3 63842
Value w10257(const Call& c) { Globals& G = *now_; (void)c;     Value sd_63780 = c[0]; Value k_63781 = c[1]; Value X_63782 = c[2]; Value w_63783 = c[3]; 
double u_63784 = (num(X_63782) / num(w_63783)); double i_63785 = std::floor(u_63784);
double h4_63786 = 0.0;
{ double e_63787 = (i_63785 - 1.0);
for (; (e_63787 <= (i_63785 + 1.0)); (e_63787 = (e_63787 + 1.0))) {
{
double c2_63788 = ({ double t139849 = (e_63787 + 0.5); (t139849 + (0.5 * (num(({ const Value t139848[] = {sd_63780, k_63781, Value(e_63787)}; call(G.hash_226, undefined, t139848, uint32_t(3)); })) - 0.5))); }); double r_63789 = (0.55 + (0.4 * num(({ const Value t139850[] = {sd_63780, add(k_63781, Value(1.0)), Value(e_63787)}; call(G.hash_226, undefined, t139850, uint32_t(3)); })))); double d_63790 = (std::fabs((u_63784 - c2_63788)) / r_63789);
if ((d_63790 < 1.0)) {
(void)(h4_63786 = ({ double t139852 = h4_63786; Jmax(t139852, ((0.35 + (0.65 * num(({ const Value t139851[] = {sd_63780, add(k_63781, Value(2.0)), Value(e_63787)}; call(G.hash_226, undefined, t139851, uint32_t(3)); })))) * Jpow((1.0 - d_63790), 0.82))); }));
}
}
} }
return Value(h4_63786);
}
// function 64433
Value w10305(const Call& c) { (void)c;   const Value q2_64013 = c.fn->held_()[0];  Value o_64016 = c[0]; 
return Value(((std::fabs(({ Value t140147 = get(o_64016, NM(77), SITE(95111)); (num(t140147) - num(get(q2_64013, NM(77), SITE(95112)))); })) < 170.0) || ({ Value t140148 = get(o_64016, NM(85), SITE(95113)); equal(t140148, get(q2_64013, NM(85), SITE(95114))); })));
}
// ridge3 65253
Value w10352(const Call& c) { Globals& G = *now_; (void)c;     Value sd_64113 = c[0]; Value k_64114 = c[1]; Value x_64115 = c[2]; 
return Value((1.0 - std::fabs(num(({ const Value t140290[] = {sd_64113, k_64114, x_64115}; call(G.noise_227, undefined, t140290, uint32_t(3)); })))));
}
// edge3 65255
Value w10354(const Call& c) { Globals& G = *now_; (void)c;     Value sd_64117 = c[0]; Value X_64118 = c[1]; 
Value q2_64119 = ({ Value t140294 = ({ const Value t140292[] = {sd_64117, Value(1961.0), Value((num(X_64118) / 760.0))}; call(G.noise_227, undefined, t140292, uint32_t(3)); }); add(t140294, Value((0.35 * num(({ const Value t140293[] = {sd_64117, Value(1962.0), Value((num(X_64118) / 190.0))}; call(G.noise_227, undefined, t140293, uint32_t(3)); }))))); });
return Value((less(q2_64119, Value((-0.34)), 1) ? 56.0 : ({ double t140297 = (56.0 + (290.0 * num(({ const Value t140295[] = {Value(((-0.34) - num(q2_64119))), Value(0.0), Value(0.5)}; call(G.ease_225, undefined, t140295, uint32_t(3)); })))); (t140297 + (14.0 * num(({ const Value t140296[] = {sd_64117, Value(1963.0), Value((num(X_64118) / 60.0))}; call(G.noise_227, undefined, t140296, uint32_t(3)); })))); })));
}
// natbridge 65995
Value w10416(const Call& c) { Globals& G = *now_; (void)c;     Value K_64442 = c[0]; Value i_64443 = c[1]; Value T4_64444 = c[2]; 
Value m3_64445 = get(T4_64444, NM(235), SITE(95588)); Value P14_64446 = ({ const Value t140947[] = {K_64442, T4_64444, made(SHAPE(1274), {({ const Value t140948 = K_64442; ({ const Value t140949[] = {Value(0.8), m3_64445}; invoke(t140948, NM(30), SITE(95589), t140949, uint32_t(2)); }); }), Value((less(({ const Value t140950 = T4_64444; ({ const Value t140951[] = {Value(1.0)}; invoke(t140950, NM(126), SITE(95590), t140951, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2042, undefined, t140947, uint32_t(3)); }); Value c2_64447 = get(K_64442, NM(128), SITE(95591)); Value out10_64448 = listed({listed({Value((-104.0)), Value((-40.0))}), listed({Value((-88.0)), Value(8.0)}), listed({Value((-74.0)), Value(30.0)}), listed({Value((-52.0)), Value(40.0)}), listed({Value((-20.0)), Value(45.0)}), listed({Value(16.0), Value(44.0)}), listed({Value(48.0), Value(47.0)}), listed({Value(72.0), Value(38.0)}), listed({Value(90.0), Value(16.0)}), listed({Value(106.0), Value((-40.0))})}); Value hole5_64449 = listed({listed({Value(34.0), Value((-40.0))}), listed({Value(40.0), Value(6.0)}), listed({Value(33.0), Value(20.0)}), listed({Value(14.0), Value(31.0)}), listed({Value((-8.0)), Value(33.0)}), listed({Value((-26.0)), Value(26.0)}), listed({Value((-36.0)), Value(10.0)}), listed({Value((-38.0)), Value((-40.0))})}); Value g_64450 = ({ const Value t140952[] = {K_64442}; call(G.dusk_1919, undefined, t140952, uint32_t(1)); });
(void)({ const Value t140953 = c2_64447; invoke(t140953, NM(159), SITE(95592), nullptr, uint32_t(0)); });
(void)({ const Value t140954 = out10_64448; ({ const Value t140955[] = {Value(function(w10417, "", 2, {c2_64447, P14_64446}, 2))}; invoke(t140954, NM(21), SITE(95593), t140955, uint32_t(1)); }); });
(void)({ const Value t140956 = hole5_64449; ({ const Value t140957[] = {Value(function(w10418, "", 1, {c2_64447, P14_64446}, 2))}; invoke(t140956, NM(21), SITE(95594), t140957, uint32_t(1)); }); });
(void)({ const Value t140958 = c2_64447; invoke(t140958, NM(164), SITE(95595), nullptr, uint32_t(0)); });
(void)({ const Value t140963 = ({ const Value t140959 = P14_64446; ({ const Value t140960[] = {({ const Value t140961 = K_64442; ({ const Value t140962[] = {G.RED9_2044, listed({Value(255.0), Value(128.0), Value(72.0)}), Value((0.3 * num(g_64450)))}; invoke(t140961, NM(234), SITE(95596), t140962, uint32_t(3)); }); })}; invoke(t140959, NM(173), SITE(95597), t140960, uint32_t(1)); }); }); set(c2_64447, NM(25), t140963, SITE(95598)); t140963; });
(void)({ const Value t140964 = c2_64447; invoke(t140964, NM(161), SITE(95599), nullptr, uint32_t(0)); });
(void)({ const double t140965 = 0.9; set(c2_64447, NM(162), Value(t140965), SITE(95600)); t140965; });
(void)({ const Value t140966 = c2_64447; invoke(t140966, NM(163), SITE(95601), nullptr, uint32_t(0)); });
(void)({ const Value t140967 = c2_64447; invoke(t140967, NM(31), SITE(95602), nullptr, uint32_t(0)); });
(void)({ const Value t140968 = c2_64447; invoke(t140968, NM(290), SITE(95603), nullptr, uint32_t(0)); });
{ double e_64454 = 0.0;
for (; (e_64454 < 7.0); (e_64454 = (e_64454 + 1.0))) {
{
double b_64455 = ((-4.0) + (e_64454 * 7.4));
(void)({ const Value t140970 = P14_64446; ({ const Value t140971[] = {listed({listed({Value((-106.0)), Value(b_64455)}), listed({Value((-40.0)), Value((b_64455 + 1.5))}), listed({Value(30.0), Value((b_64455 + 0.6))}), listed({Value(108.0), Value((b_64455 + 2.0))}), listed({Value(108.0), Value((b_64455 + 4.2))}), listed({Value(20.0), Value((b_64455 + 3.0))}), listed({Value((-50.0)), Value((b_64455 + 3.6))}), listed({Value((-106.0)), Value((b_64455 + 2.0))})}), ({ const Value t140972 = K_64442; ({ const Value t140973[] = {({ const Value t140974 = get(K_64442, NM(171), SITE(95604)); ({ const Value t140975[] = {(truthy(double(i32(e_64454) & i32(1.0))) ? listed({Value(226.0), Value(170.0), Value(132.0)}) : listed({Value(140.0), Value(70.0), Value(54.0)}))}; invoke(t140974, NM(267), SITE(95605), t140975, uint32_t(1)); }); }), Value((0.34 * (0.3 + (0.7 * num(get(get(K_64442, NM(171), SITE(95606)), NM(263), SITE(95607)))))))}; invoke(t140972, NM(233), SITE(95608), t140973, uint32_t(2)); }); }), Value(false)}; invoke(t140970, NM(245), SITE(95609), t140971, uint32_t(3)); }); });
}
} }
(void)({ const Value t140976 = P14_64446; ({ const Value t140977[] = {listed({listed({Value(34.0), Value((-40.0))}), listed({Value(40.0), Value(6.0)}), listed({Value(33.0), Value(20.0)}), listed({Value(14.0), Value(31.0)}), listed({Value((-8.0)), Value(33.0)}), listed({Value((-26.0)), Value(26.0)}), listed({Value((-20.0)), Value(40.0)}), listed({Value(20.0), Value(38.0)}), listed({Value(56.0), Value(30.0)}), listed({Value(62.0), Value((-40.0))})}), Value(0.26)}; invoke(t140976, NM(250), SITE(95610), t140977, uint32_t(2)); }); });
(void)({ const Value t140978 = c2_64447; invoke(t140978, NM(38), SITE(95611), nullptr, uint32_t(0)); });
(void)({ const Value t140979 = P14_64446; ({ const Value t140980[] = {listed({listed({Value((-150.0)), Value((-46.0))}), listed({Value((-112.0)), Value((-34.0))}), listed({Value((-88.0)), Value((-20.0))}), listed({Value((-66.0)), Value((-17.0))}), listed({Value((-48.0)), Value((-24.0))}), listed({Value((-34.0)), Value((-40.0))}), listed({Value((-30.0)), Value((-46.0))})}), ({ const Value t140981 = K_64442; ({ const Value t140982[] = {listed({Value(182.0), Value(102.0), Value(74.0)}), Value(0.5)}; invoke(t140981, NM(281), SITE(95612), t140982, uint32_t(2)); }); }), Value(false)}; invoke(t140979, NM(245), SITE(95613), t140980, uint32_t(3)); }); });
(void)({ const Value t140983 = P14_64446; ({ const Value t140984[] = {listed({listed({Value(26.0), Value((-46.0))}), listed({Value(38.0), Value((-30.0))}), listed({Value(60.0), Value((-16.0))}), listed({Value(86.0), Value((-18.0))}), listed({Value(112.0), Value((-32.0))}), listed({Value(150.0), Value((-46.0))})}), ({ const Value t140985 = K_64442; ({ const Value t140986[] = {listed({Value(182.0), Value(102.0), Value(74.0)}), Value(0.5)}; invoke(t140985, NM(281), SITE(95614), t140986, uint32_t(2)); }); }), Value(false)}; invoke(t140983, NM(245), SITE(95615), t140984, uint32_t(3)); }); });
{ double e_64456 = 0.0;
for (; (e_64456 < 5.0); (e_64456 = (e_64456 + 1.0))) {
(void)({ const Value t140988 = P14_64446; ({ const Value t140989[] = {Value(({ double t140991 = ((-34.0) + (e_64456 * 17.0)); (t140991 + (5.0 * num(({ const Value t140990[] = {get(i_64443, NM(106), SITE(95616)), Value(e_64456)}; call(G.hash_226, undefined, t140990, uint32_t(2)); })))); })), Value((-7.0)), Value((6.0 + (3.0 * num(({ const Value t140992[] = {get(i_64443, NM(106), SITE(95617)), Value(e_64456), Value(1.0)}; call(G.hash_226, undefined, t140992, uint32_t(3)); }))))), TX(82), Value(e_64456)}; invoke(t140988, NM(261), SITE(95618), t140989, uint32_t(5)); }); });
} }
return undefined;
}
// slotgate 66035
Value w10422(const Call& c) { Globals& G = *now_; (void)c;     Value K_64478 = c[0]; Value i_64479 = c[1]; Value T4_64480 = c[2]; 
Value P14_64481 = ({ const Value t141038[] = {K_64478, T4_64480, made(SHAPE(183), {Value((less(({ const Value t141039 = T4_64480; ({ const Value t141040[] = {Value(1.0)}; invoke(t141039, NM(126), SITE(95636), t141040, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2042, undefined, t141038, uint32_t(3)); }); Value s2_64482 = get(i_64479, NM(106), SITE(95637)); Value top2_64483 = listed({listed({Value((-46.0)), Value((-3.0))})});
{ double e_64484 = 0.0;
for (; (e_64484 <= 26.0); (e_64484 = (e_64484 + 1.0))) {
{
double u_64485 = (e_64484 / 26.0);
(void)({ const Value t141042 = top2_64483; ({ const Value t141043[] = {listed({Value(((-62.0) + (124.0 * u_64485))), Value(({ double t141050 = ({ double t141048 = ({ double t141046 = ({ double t141044 = (11.0 + (3.0 * std::sin(num(add(Value((u_64485 * 7.0)), s2_64482))))); (t141044 + (2.4 * std::sin(((u_64485 * 17.0) + (num(s2_64482) * 2.0))))); }); (t141046 * num(({ const Value t141045[] = {Value(u_64485), Value(0.0), Value(0.16)}; call(G.ease_225, undefined, t141045, uint32_t(3)); }))); }); (t141048 * (1.0 - num(({ const Value t141047[] = {Value(u_64485), Value(0.8), Value(1.0)}; call(G.ease_225, undefined, t141047, uint32_t(3)); })))); }); (t141050 + (1.1 * num(({ const Value t141049[] = {s2_64482, Value(e_64484)}; call(G.hash_226, undefined, t141049, uint32_t(2)); })))); }))})}; invoke(t141042, NM(2), SITE(95638), t141043, uint32_t(1)); }); });
}
} }
(void)({ const Value t141051 = top2_64483; ({ const Value t141052[] = {listed({Value(68.0), Value((-3.0))})}; invoke(t141051, NM(2), SITE(95639), t141052, uint32_t(1)); }); });
(void)({ const Value t141053[] = {K_64478, P14_64481, top2_64483, listed({Value(198.0), Value(108.0), Value(74.0)}), Value(8.0), Value(0.26)}; call(G.beds_2054, undefined, t141053, uint32_t(6)); });
(void)({ const Value t141054 = get(K_64478, NM(128), SITE(95640)); invoke(t141054, NM(31), SITE(95641), nullptr, uint32_t(0)); });
(void)({ const Value t141055 = P14_64481; ({ const Value t141056[] = {({ const Value t141057 = top2_64483; ({ const Value t141058[] = {Value(function(w10423, "", 1, {}, 2))}; invoke(t141057, NM(16), SITE(95642), t141058, uint32_t(1)); }); })}; invoke(t141055, NM(244), SITE(95643), t141056, uint32_t(1)); }); });
(void)({ const Value t141059 = get(K_64478, NM(128), SITE(95644)); invoke(t141059, NM(290), SITE(95645), nullptr, uint32_t(0)); });
(void)({ const Value t141060 = P14_64481; ({ const Value t141061[] = {listed({listed({Value((-1.6)), Value(0.0)}), listed({Value((-2.4)), Value(4.0)}), listed({Value((-0.6)), Value(7.0)}), listed({Value((-1.4)), Value(11.0)}), listed({Value(0.6), Value(11.6)}), listed({Value(1.5), Value(7.6)}), listed({Value(0.7), Value(4.4)}), listed({Value(1.9), Value(0.0)})}), listed({Value(74.0), Value(38.0), Value(40.0)}), Value(false)}; invoke(t141060, NM(245), SITE(95646), t141061, uint32_t(3)); }); });
(void)({ const Value t141062 = P14_64481; ({ const Value t141063[] = {listed({listed({Value((-0.5)), Value(0.0)}), listed({Value((-1.1)), Value(4.0)}), listed({Value(0.4), Value(7.0)}), listed({Value((-0.3)), Value(9.8)}), listed({Value(0.1), Value(9.8)}), listed({Value(1.0), Value(7.0)}), listed({Value((-0.1)), Value(4.0)}), listed({Value(0.6), Value(0.0)})}), ({ const Value t141064 = K_64478; ({ const Value t141065[] = {({ const Value t141066 = get(K_64478, NM(171), SITE(95647)); ({ const Value t141067[] = {listed({Value(244.0), Value(160.0), Value(96.0)})}; invoke(t141066, NM(267), SITE(95648), t141067, uint32_t(1)); }); }), Value((0.3 + (0.4 * num(get(get(K_64478, NM(171), SITE(95649)), NM(263), SITE(95650))))))}; invoke(t141064, NM(233), SITE(95651), t141065, uint32_t(2)); }); }), Value(false)}; invoke(t141062, NM(245), SITE(95652), t141063, uint32_t(3)); }); });
(void)({ const Value t141068 = get(K_64478, NM(128), SITE(95653)); invoke(t141068, NM(38), SITE(95654), nullptr, uint32_t(0)); });
(void)({ const Value t141069[] = {K_64478, i_64479, Value((num(get(i_64479, NM(108), SITE(95655))) - 1.0)), listed({listed({Value((-17.0)), TX(1284), TX(7509)}), listed({Value((-24.0)), TX(1284), TX(7509)}), listed({Value(16.0), TX(6554), TX(7749)})})}; call(G.cars2_2049, undefined, t141069, uint32_t(4)); });
(void)({ const Value t141070[] = {K_64478, i_64479, Value((num(get(i_64479, NM(108), SITE(95656))) - 1.0)), listed({listed({Value((-5.0)), made(SHAPE(210), {TX(624), Value(1.0)})}), listed({Value((-3.6)), made(SHAPE(1642), {Value(1.0), Value(1.0)})}), listed({Value((-2.4)), made(SHAPE(187), {Value(1.0), TX(72)})}), listed({Value(2.6), made(SHAPE(1641), {TX(959), Value((-1.0)), Value(2.0)})}), listed({Value(5.4), made(SHAPE(183), {Value((-1.0))})}), listed({Value(6.4), made(SHAPE(1643), {Value((-1.0)), Value(0.72)})})})}; call(G.people3_2048, undefined, t141070, uint32_t(4)); });
(void)({ const Value t141071 = P14_64481; ({ const Value t141072[] = {Value((-11.0)), Value(0.0), Value(0.15), Value(2.0), listed({Value(120.0), Value(100.0), Value(80.0)})}; invoke(t141071, NM(82), SITE(95657), t141072, uint32_t(5)); }); });
(void)({ const Value t141073 = P14_64481; ({ const Value t141074[] = {Value((-12.4)), Value(1.4), Value(3.0), Value(1.0), listed({Value(70.0), Value(100.0), Value(104.0)})}; invoke(t141073, NM(82), SITE(95658), t141074, uint32_t(5)); }); });
(void)({ const Value t141075 = P14_64481; ({ const Value t141076[] = {TX(7750), Value((-10.9)), Value(1.65), Value(0.7)}; invoke(t141075, NM(37), SITE(95659), t141076, uint32_t(4)); }); });
return undefined;
}
// speedboats 66442
Value w10455(const Call& c) { Globals& G = *now_; (void)c;     Value K_64698 = c[0]; Value i_64699 = c[1]; Value T4_64700 = c[2]; 
Value o_64701 = ({ const Value t141732[] = {K_64698, i_64699, T4_64700, Value(11.0), Value(760.0)}; call(G.afloat2_1770, undefined, t141732, uint32_t(5)); });
if (!truthy(o_64701)) {
return undefined;
}
Value P14_64702 = ({ const Value t141733[] = {K_64698, get(o_64701, NM(830), SITE(96081)), made(SHAPE(1583), {get(o_64701, NM(114), SITE(96082)), Value(Jmax(1.0, (2.0 / num(get(o_64701, NM(235), SITE(96083))))))})}; call(G.kit3_2042, undefined, t141733, uint32_t(3)); });
(void)({ const Value t141734 = P14_64702; ({ const Value t141735[] = {listed({listed({Value((-3.4)), Value(0.0)}), listed({Value((-3.5)), Value(1.0)}), listed({Value(0.6), Value(1.15)}), listed({Value(3.8), Value(1.2)}), listed({Value(2.4), Value(0.05)})}), ({ Value t141736 = listed({listed({Value(206.0), Value(60.0), Value(50.0)}), listed({Value(44.0), Value(92.0), Value(150.0)}), listed({Value(236.0), Value(190.0), Value(60.0)})}); element(t141736, Jmod(num(get(i_64699, NM(106), SITE(96084))), 3.0)); })}; invoke(t141734, NM(245), SITE(96085), t141735, uint32_t(2)); }); });
(void)({ const Value t141737 = P14_64702; ({ const Value t141738[] = {listed({listed({Value((-0.6)), Value(1.1)}), listed({Value(0.0), Value(1.8)}), listed({Value(0.2), Value(1.8)}), listed({Value(0.5), Value(1.1)})}), listed({Value(120.0), Value(150.0), Value(164.0)})}; invoke(t141737, NM(245), SITE(96086), t141738, uint32_t(2)); }); });
if (truthy(({ const Value t141739[] = {K_64698}; call(G.day6_2043, undefined, t141739, uint32_t(1)); }))) {
{
(void)({ const Value t141740 = P14_64702; ({ const Value t141741[] = {listed({listed({Value((-1.7)), Value(1.0)}), listed({Value((-1.62)), Value(1.62)}), listed({Value((-1.18)), Value(1.62)}), listed({Value((-1.1)), Value(1.0)})}), listed({Value(196.0), Value(92.0), Value(66.0)})}; invoke(t141740, NM(245), SITE(96087), t141741, uint32_t(2)); }); });
(void)({ const Value t141742 = P14_64702; ({ const Value t141743[] = {listed({listed({listed({Value((-1.3)), Value(1.5)}), listed({Value((-0.5)), Value(1.4)})})}), listed({Value(206.0), Value(164.0), Value(130.0)}), Value(Jmax(1.0, (0.1 * num(get(P14_64702, NM(235), SITE(96088))))))}; invoke(t141742, NM(246), SITE(96089), t141743, uint32_t(3)); }); });
(void)({ const Value t141744 = P14_64702; ({ const Value t141745[] = {Value((-1.38)), Value(1.84), Value(0.15), listed({Value(206.0), Value(164.0), Value(130.0)})}; invoke(t141744, NM(231), SITE(96090), t141745, uint32_t(4)); }); });
(void)({ const Value t141746 = P14_64702; ({ const Value t141747[] = {listed({listed({Value((-1.54)), Value(1.88)}), listed({Value((-1.5)), Value(2.02)}), listed({Value((-1.26)), Value(2.02)}), listed({Value((-1.14)), Value(1.88)})}), listed({Value(226.0), Value(226.0), Value(220.0)}), Value(false)}; invoke(t141746, NM(245), SITE(96091), t141747, uint32_t(3)); }); });
(void)({ const Value t141748 = P14_64702; ({ const Value t141749[] = {listed({listed({listed({Value((-3.2)), Value(1.0)}), listed({Value((-15.0)), Value(0.9)})})}), listed({Value(230.0), Value(230.0), Value(224.0)}), Value(0.7)}; invoke(t141748, NM(246), SITE(96092), t141749, uint32_t(3)); }); });
(void)({ const Value t141750 = P14_64702; ({ const Value t141751[] = {listed({listed({listed({Value((-15.0)), Value(0.9)}), listed({Value((-15.8)), Value(1.3)}), listed({Value((-15.5)), Value(0.1)})})}), listed({Value(60.0), Value(90.0), Value(120.0)}), Value(Jmax(1.4, (0.3 * num(get(P14_64702, NM(235), SITE(96093))))))}; invoke(t141750, NM(246), SITE(96094), t141751, uint32_t(3)); }); });
(void)({ const Value t141752 = P14_64702; ({ const Value t141753[] = {Value((-15.8)), Value(1.6), Value(0.2), listed({Value(206.0), Value(164.0), Value(130.0)}), Value(false)}; invoke(t141752, NM(231), SITE(96095), t141753, uint32_t(5)); }); });
}
}
(void)({ const Value t141754 = P14_64702; ({ const Value t141755[] = {listed({listed({listed({Value((-3.4)), Value(0.2)}), listed({Value((-26.0)), Value((-0.3))})}), listed({listed({Value((-3.2)), Value((-0.1))}), listed({Value((-24.0)), Value((-1.0))})})}), ({ const Value t141756 = K_64698; ({ const Value t141757[] = {({ const Value t141758 = K_64698; ({ const Value t141759[] = {get(get(K_64698, NM(171), SITE(96096)), NM(78), SITE(96097)), G.WHITE2_393, Value((0.3 + (0.5 * num(get(get(K_64698, NM(171), SITE(96098)), NM(263), SITE(96099))))))}; invoke(t141758, NM(234), SITE(96100), t141759, uint32_t(3)); }); }), Value(0.6)}; invoke(t141756, NM(233), SITE(96101), t141757, uint32_t(2)); }); }), Value(1.6)}; invoke(t141754, NM(246), SITE(96102), t141755, uint32_t(3)); }); });
(void)({ const double t141760 = 1.0; set(get(K_64698, NM(128), SITE(96103)), NM(45), Value(t141760), SITE(96104)); t141760; });
return undefined;
}
// function 66641
Value w10471(const Call& c) { (void)c;   const Value b_64809 = c.fn->held_()[0];  Value __64810 = c[0]; Value e_64811 = c[1]; 
return listed({listed({Value(((-16.0) + (num(e_64811) * 3.0))), Value((equal(b_64809, Value(4.1)) ? 1.5 : 4.1))}), listed({Value(((-16.0) + (num(e_64811) * 3.0))), add(b_64809, Value(0.9))})});
}
// function 67085
Value w10516(const Call& c) { (void)c;   const Value K_65086 = c.fn->held_()[0]; const Value i_65087 = c.fn->held_()[1];  Value X_65097 = c[0]; 
return ({ const Value t142894 = get(K_65086, NM(78), SITE(96761)); ({ const Value t142895[] = {X_65097, Value((num(get(i_65087, NM(108), SITE(96762))) - 1.0))}; invoke(t142894, NM(53), SITE(96763), t142895, uint32_t(2)); }); });
}
// lemonade 67720
Value w10595(const Call& c) { Globals& G = *now_; (void)c;     Value K_65524 = c[0]; Value q2_65525 = c[1]; Value T4_65526 = c[2]; 
Value P14_65527 = f126(K_65524, T4_65526, undefined);
if (truthy(({ const Value t143868[] = {K_65524}; call(G.out5_2065, undefined, t143868, uint32_t(1)); }))) {
(void)({ const Value t143869 = K_65524; ({ const Value t143870[] = {add(get(q2_65525, NM(77), SITE(97428)), Value(0.3)), add(get(q2_65525, NM(108), SITE(97429)), Value(0.5)), ({ const Value t143871[] = {K_65524, get(q2_65525, NM(110), SITE(97430)), made(SHAPE(1643), {Value(1.0), Value(0.78)})}; call(G.kids_403, undefined, t143871, uint32_t(3)); })}; invoke(t143869, NM(125), SITE(97431), t143870, uint32_t(3)); }); });
}
(void)({ const Value t143872 = P14_65527; ({ const Value t143873[] = {Value((-1.0)), Value(0.0), Value(2.0), Value(0.95), listed({Value(236.0), Value(206.0), Value(84.0)})}; invoke(t143872, NM(82), SITE(97432), t143873, uint32_t(5)); }); });
(void)({ const Value t143874[] = {P14_65527, TX(7820), Value(0.0), Value(1.9), Value(0.34), listed({Value(90.0), Value(140.0), Value(90.0)}), Value(0.95)}; call(G.board4_2074, undefined, t143874, uint32_t(7)); });
(void)({ const Value t143875 = P14_65527; ({ const Value t143876[] = {Value((-0.6)), Value(0.95), Value(0.34), Value(0.45), listed({Value(240.0), Value(226.0), Value(130.0)})}; invoke(t143875, NM(255), SITE(97433), t143876, uint32_t(5)); }); });
if (!truthy(({ const Value t143877[] = {K_65524}; call(G.out5_2065, undefined, t143877, uint32_t(1)); }))) {
return undefined;
}
(void)({ const Value t143878 = K_65524; ({ const Value t143879[] = {Value((num(get(q2_65525, NM(77), SITE(97434))) - 1.5)), get(q2_65525, NM(108), SITE(97435)), ({ const Value t143880[] = {K_65524, add(get(q2_65525, NM(110), SITE(97436)), Value(1.0)), made(SHAPE(1288), {Value(1.0), TX(959)})}; call(G.kids_403, undefined, t143880, uint32_t(3)); })}; invoke(t143878, NM(125), SITE(97437), t143879, uint32_t(3)); }); });
(void)({ const Value t143881[] = {K_65524, q2_65525, Value(1.9), made(SHAPE(187), {Value((-1.0)), TX(623)})}; call(G.one4_2068, undefined, t143881, uint32_t(4)); });
return undefined;
}
// plantain 69946
Value w10811(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t146551[] = {Value(5.0), G.banana_2132}; call(G.set5_2117, undefined, t146551, uint32_t(2)); });
}
// each 70312
Value w10858(const Call& c) { (void)c;     Value j_66864 = c[0]; 
return made(SHAPE(1722), {Value(true), Value((truthy(j_66864) ? 0.5 : 1.0))});
}
// wide2 70865
Value w10943(const Call& c) { (void)c;     Value K_67272 = c[0]; Value i_67273 = c[1]; Value a2_67274 = c[2]; Value b_67275 = c[3]; 
return Value((({ Value t147950 = ({ const Value t147948 = K_67272; ({ const Value t147949[] = {add(get(i_67273, NM(77), SITE(99797)), b_67275), get(i_67273, NM(108), SITE(99798))}; invoke(t147948, NM(296), SITE(99799), t147949, uint32_t(2)); }); }); less(t147950, Value((num(get(get(K_67272, NM(82), SITE(99800)), NM(7), SITE(99801))) - 40.0)), 1); }) && ({ Value t147953 = ({ const Value t147951 = K_67272; ({ const Value t147952[] = {add(get(i_67273, NM(77), SITE(99802)), a2_67274), get(i_67273, NM(108), SITE(99803))}; invoke(t147951, NM(296), SITE(99804), t147952, uint32_t(2)); }); }); less(t147953, add(get(K_67272, NM(300), SITE(99805)), Value(40.0)), 0); })));
}
// function 71258
Value w10994(const Call& c) { Globals& G = *now_; (void)c;   const Value i_67553 = c.fn->held_()[0]; const Value K_67552 = c.fn->held_()[1]; const Value y_67555 = c.fn->held_()[2]; const Value T4_67554 = c.fn->held_()[3]; const Value P14_67556 = c.fn->held_()[4];   
{ double j_67559 = 0.0;
for (; (j_67559 < 4.0); (j_67559 = (j_67559 + 1.0))) {
{
Value X_67560 = ({ Value t148839 = get(i_67553, NM(77), SITE(100427)); add(t148839, ({ Value t148838 = listed({Value((-10.0)), Value((-4.6)), Value(1.6), Value(9.0)}); element(t148838, j_67559); })); }); Value k_67561 = ((j_67559 == 1.0) ? TX(1151) : TX(1041));
(void)({ const Value t148840 = K_67552; ({ const Value t148841[] = {k_67561, X_67560, get(i_67553, NM(108), SITE(100428)), made(SHAPE(1756), {Value((truthy(double(i32(j_67559) & i32(1.0))) ? (-1.0) : 1.0)), add(y_67555, Value(({ double t148842 = (equal(k_67561, TX(1041)) ? 0.7 : 0.3); (t148842 * num(get(T4_67554, NM(235), SITE(100429)))); }))), ({ Value t148843 = get(K_67552, NM(123), SITE(100430)); add(t148843, Value(j_67559)); }), Value(((j_67559 == 3.0) ? 0.8 : 0.0)), Value(0.5)})}; invoke(t148840, NM(946), SITE(100431), t148841, uint32_t(4)); }); });
(void)({ const Value t148844[] = {K_67552, ({ const Value t148845 = K_67552; ({ const Value t148846[] = {X_67560, get(i_67553, NM(108), SITE(100432))}; invoke(t148845, NM(296), SITE(100433), t148846, uint32_t(2)); }); }), add(y_67555, Value(2.0)), Value((3.0 * num(get(T4_67554, NM(235), SITE(100434))))), Value(2.0)}; call(G.ripple_2188, undefined, t148844, uint32_t(5)); });
}
} }
double s2_67558 = Jmod((num(get(K_67552, NM(123), SITE(100435))) * 0.3), 3.0);
if ((s2_67558 < 1.0)) {
{
(void)({ Value t148850 = get(K_67552, NM(128), SITE(100437)); ({ const Value t148849 = ({ const Value t148847 = K_67552; ({ const Value t148848[] = {G.WHITE10_2149, Value((0.5 * (1.0 - s2_67558)))}; invoke(t148847, NM(233), SITE(100436), t148848, uint32_t(2)); }); }); set(t148850, NM(25), t148849, SITE(100438)); t148849; }); });
{ double e_67562 = 0.0;
for (; (e_67562 < 12.0); (e_67562 = (e_67562 + 1.0))) {
{
(void)({ const Value t148852 = get(K_67552, NM(128), SITE(100439)); invoke(t148852, NM(159), SITE(100440), nullptr, uint32_t(0)); });
(void)({ const Value t148853 = get(K_67552, NM(128), SITE(100441)); ({ const Value t148854[] = {({ const Value t148855 = P14_67556; ({ const Value t148856[] = {Value(((-7.5) + ((1.0 + (5.0 * num(({ const Value t148857[] = {get(i_67553, NM(106), SITE(100442)), Value((40.0 + e_67562))}; call(G.hash_226, undefined, t148857, uint32_t(2)); })))) * s2_67558)))}; invoke(t148855, NM(83), SITE(100443), t148856, uint32_t(1)); }); }), ({ const Value t148858 = P14_67556; ({ const Value t148859[] = {Value((((0.9 + (5.0 * s2_67558)) - ((4.6 * s2_67558) * s2_67558)) + (0.9 * num(({ const Value t148860[] = {get(i_67553, NM(106), SITE(100444)), Value((60.0 + e_67562))}; call(G.hash_226, undefined, t148860, uint32_t(2)); })))))}; invoke(t148858, NM(241), SITE(100445), t148859, uint32_t(1)); }); }), Value(((0.1 * num(get(T4_67554, NM(235), SITE(100446)))) + 0.4)), Value(0.0), Value(G.TAU37_2148)}; invoke(t148853, NM(175), SITE(100447), t148854, uint32_t(5)); }); });
(void)({ const Value t148861 = get(K_67552, NM(128), SITE(100448)); invoke(t148861, NM(161), SITE(100449), nullptr, uint32_t(0)); });
}
} }
}
}
(void)({ Value t148871 = get(K_67552, NM(128), SITE(100459)); ({ const Value t148870 = ({ const Value t148862 = K_67552; ({ const Value t148863[] = {({ const Value t148864 = K_67552; ({ const Value t148865[] = {({ const Value t148866 = K_67552; ({ const Value t148867[] = {get(get(K_67552, NM(171), SITE(100450)), NM(13), SITE(100451)), get(get(K_67552, NM(171), SITE(100452)), NM(274), SITE(100453)), Value(0.6)}; invoke(t148866, NM(234), SITE(100454), t148867, uint32_t(3)); }); }), ({ const Value t148868 = get(K_67552, NM(171), SITE(100455)); ({ const Value t148869[] = {listed({Value(104.0), Value(102.0), Value(76.0)})}; invoke(t148868, NM(267), SITE(100456), t148869, uint32_t(1)); }); }), Value(0.5)}; invoke(t148864, NM(234), SITE(100457), t148865, uint32_t(3)); }); })}; invoke(t148862, NM(233), SITE(100458), t148863, uint32_t(1)); }); }); set(t148871, NM(25), t148870, SITE(100460)); t148870; }); });
(void)({ const Value t148872 = get(K_67552, NM(128), SITE(100461)); invoke(t148872, NM(159), SITE(100462), nullptr, uint32_t(0)); });
(void)({ const Value t148873 = get(K_67552, NM(128), SITE(100463)); ({ const Value t148874[] = {({ const Value t148875 = P14_67556; ({ const Value t148876[] = {Value(0.0)}; invoke(t148875, NM(83), SITE(100464), t148876, uint32_t(1)); }); }), add(y_67555, Value((0.5 * num(get(T4_67554, NM(235), SITE(100465)))))), Value((17.0 * num(get(T4_67554, NM(235), SITE(100466))))), Value((0.75 * num(get(T4_67554, NM(235), SITE(100467))))), Value(0.0), Value(0.0), Value(G.TAU37_2148)}; invoke(t148873, NM(160), SITE(100468), t148874, uint32_t(7)); }); });
(void)({ const Value t148877 = get(K_67552, NM(128), SITE(100469)); invoke(t148877, NM(161), SITE(100470), nullptr, uint32_t(0)); });
return undefined;
}
// function 72097
Value w11041(const Call& c) { (void)c;   const Value K_67850 = c.fn->held_()[0]; const Value i_67851 = c.fn->held_()[1]; const Value T4_67852 = c.fn->held_()[2]; const Value w_67853 = c.fn->held_()[3]; const double n3_67856 = num(c.fn->held_()[4]);  Value __67862 = c[0]; Value e_67863 = c[1]; 
return Value(({ Value t149835 = ({ const Value t149831 = K_67850; ({ const Value t149832[] = {({ const Value t149833 = get(K_67850, NM(78), SITE(101091)); ({ const Value t149834[] = {Value(f11040(e_67863, i_67851, w_67853, n3_67856)), get(i_67851, NM(108), SITE(101092))}; invoke(t149833, NM(53), SITE(101093), t149834, uint32_t(2)); }); }), get(i_67851, NM(108), SITE(101094))}; invoke(t149831, NM(297), SITE(101095), t149832, uint32_t(2)); }); }); (num(t149835) - num(get(T4_67852, NM(8), SITE(101096)))); }));
}
// K_ 72227
Value w11067(const Call& c) { Globals& G = *now_; (void)c;     Value S37_67938 = c[0]; Value a2_67939 = c[1]; 
return ({ const Value t149978 = get(S37_67938, NM(988), SITE(101188)); ({ const Value t149979[] = {G.BLACK10_2202, a2_67939}; invoke(t149978, NM(233), SITE(101189), t149979, uint32_t(2)); }); });
}
// level 73815
Value w11204(const Call& c) { (void)c;     Value K_68484 = c[0]; 
return ({ const Value t151296 = ({ Value t151288; t151288 = ({ const Value t151295 = get((less(({ Value t151292; t151292 = ({ const Value t151294 = get(({ Value t151293 = get(K_68484, NM(372), SITE(101940)); element(t151293, get(K_68484, NM(373), SITE(101941))); }), NM(421), SITE(101942)); if (t151294.none()) goto L151291; get(t151294, NM(422), SITE(101943)); }); L151291: t151292; }), Value(1.0), 1) ? ({ Value t151289 = get(K_68484, NM(372), SITE(101936)); element(t151289, get(K_68484, NM(373), SITE(101937))); }) : ({ Value t151290 = get(K_68484, NM(372), SITE(101938)); element(t151290, get(K_68484, NM(375), SITE(101939))); })), NM(421), SITE(101944)); if (t151295.none()) goto L151287; get(t151295, NM(422), SITE(101945)); }); L151287: t151288; }); truthy(t151296) ? t151296 : Value(3.0); });
}
// function 75288
Value w11299(const Call& c) { (void)c;   const Value g_69417 = c.fn->held_()[0];   
return call(g_69417, undefined, nullptr, uint32_t(0));
}
// win3 76309
Value f11350(double a2_69737, double b_69738, double w_69739, double h5_69740, Value k_69741, Value P14_69729, Value K_69726, Value sh3_69734, Value pale2_69732) { Globals& G = *now_; 
(void)({ const Value t155071 = P14_69729; ({ const Value t155072[] = {listed({listed({Value((a2_69737 - w_69739)), Value(b_69738)}), listed({Value((a2_69737 - w_69739)), Value(((b_69738 + h5_69740) - w_69739))}), listed({Value((a2_69737 - w_69739)), Value((b_69738 + h5_69740)), Value(a2_69737), Value((b_69738 + h5_69740))}), listed({Value((a2_69737 + w_69739)), Value((b_69738 + h5_69740)), Value((a2_69737 + w_69739)), Value(((b_69738 + h5_69740) - w_69739))}), listed({Value((a2_69737 + w_69739)), Value(b_69738)})}), (less(k_69741, Value(0.7), 0) ? ({ const Value t155073[] = {K_69726, k_69741}; call(G.pane3_2240, undefined, t155073, uint32_t(2)); }) : sh3_69734)}; invoke(t155071, NM(481), SITE(104408), t155072, uint32_t(2)); }); });
(void)({ const Value t155074 = P14_69729; ({ const Value t155075[] = {listed({listed({listed({Value(a2_69737), Value(b_69738)}), listed({Value(a2_69737), Value((b_69738 + h5_69740))})}), listed({listed({Value((a2_69737 - w_69739)), Value((b_69738 + (h5_69740 * 0.5)))}), listed({Value((a2_69737 + w_69739)), Value((b_69738 + (h5_69740 * 0.5)))})})}), pale2_69732, Value(0.8)}; invoke(t155074, NM(246), SITE(104409), t155075, uint32_t(3)); }); });
return undefined;
}
// function 76784
Value w11396(const Call& c) { (void)c;   const Value q2_70102 = c.fn->held_()[0]; const Value K_70101 = c.fn->held_()[1];  Value X_70103 = c[0]; 
return (less(get(q2_70102, NM(108), SITE(105032)), Value(52.0), 0) ? ({ const Value t156146 = get(K_70101, NM(119), SITE(105027)); ({ const Value t156147[] = {X_70103}; invoke(t156146, NM(40), SITE(105028), t156147, uint32_t(1)); }); }) : ({ const Value t156148 = get(K_70101, NM(78), SITE(105029)); ({ const Value t156149[] = {X_70103, get(q2_70102, NM(108), SITE(105030))}; invoke(t156148, NM(53), SITE(105031), t156149, uint32_t(2)); }); }));
}
// wonderhouse 78254
Value w11502(const Call& c) { Globals& G = *now_; (void)c;     Value K_70907 = c[0]; Value i_70908 = c[1]; Value T4_70909 = c[2]; 
Value P14_70910 = ({ const Value t158428[] = {K_70907, i_70908, T4_70909}; call(G.PT2_2351, undefined, t158428, uint32_t(3)); }); Value w_70911 = ({ const Value t158429 = T4_70909; ({ const Value t158430[] = {listed({Value(234.0), Value(232.0), Value(222.0)})}; invoke(t158429, NM(240), SITE(106373), t158430, uint32_t(1)); }); }); Value g_70912 = ({ const Value t158431 = T4_70909; ({ const Value t158432[] = {listed({Value(120.0), Value(142.0), Value(134.0)})}; invoke(t158431, NM(240), SITE(106374), t158432, uint32_t(1)); }); }); const Value t158433 = T4_70909; needObject(t158433); Value r_70913 = get(t158433, NM(126), SITE(106375));
(void)({ const Value t158434 = P14_70910; ({ const Value t158435[] = {Value((-15.0)), Value(0.0), Value(30.0), Value(15.0), ({ const Value t158436 = T4_70909; ({ const Value t158437[] = {listed({Value(222.0), Value(216.0), Value(200.0)})}; invoke(t158436, NM(240), SITE(106376), t158437, uint32_t(1)); }); })}; invoke(t158434, NM(82), SITE(106377), t158435, uint32_t(5)); }); });
{ Box* f3_70915 = box(Value(0.0));
for (bool t158438 = false;; t158438 = true) { if (t158438) { f3_70915 = box(f3_70915->v); (f3_70915->v = Value((num(f3_70915->v) + 1.0)));
 } if (!less(f3_70915->v, Value(3.0), 0)) break;
{
(void)({ const Value t158439[] = {K_70907, P14_70910, Value((-14.6)), Value(29.2), Value(((num(f3_70915->v) * 5.0) + 1.2)), Value(9.0), Value(2.4), r_70913, Value((10.0 + (num(f3_70915->v) * 9.0))), ({ const Value t158440 = T4_70909; ({ const Value t158441[] = {listed({Value(92.0), Value(72.0), Value(56.0)})}; invoke(t158440, NM(240), SITE(106378), t158441, uint32_t(1)); }); }), Value(equal(f3_70915->v, Value(0.0)))}; call(G.wins_2369, undefined, t158439, uint32_t(11)); });
(void)({ const Value t158442 = P14_70910; ({ const Value t158443[] = {Value((-17.4)), Value(((num(f3_70915->v) * 5.0) + 4.6)), Value(34.8), Value(0.4), w_70911}; invoke(t158442, NM(82), SITE(106379), t158443, uint32_t(5)); }); });
if (truthy(f3_70915->v)) {
(void)({ const Value t158444 = P14_70910; ({ const Value t158445[] = {({ Arr* t158446 = array(2); t158446->push(listed({listed({Value((-17.2)), Value(((num(f3_70915->v) * 5.0) + 1.0))}), listed({Value(17.2), Value(((num(f3_70915->v) * 5.0) + 1.0))})})); spread(t158446, ({ const Value t158447 = global(NM(154), SITE(106380)); ({ const Value t158448[] = {made(SHAPE(11), {Value(30.0)}), Value(function(w11503, "", 2, {Value(reinterpret_cast<uint64_t>(f3_70915), 0)}, 2))}; invoke(t158447, NM(100), SITE(106381), t158448, uint32_t(2)); }); })); Value{t158446}; }), w_70911, Value(0.8)}; invoke(t158444, NM(246), SITE(106382), t158445, uint32_t(3)); }); });
}
}
} }
(void)({ const Value t158449 = P14_70910; ({ const Value t158450[] = {({ const Value t158451 = global(NM(154), SITE(106383)); ({ const Value t158452[] = {made(SHAPE(11), {Value(11.0)}), Value(function(w11504, "", 2, {}, 2))}; invoke(t158451, NM(100), SITE(106384), t158452, uint32_t(2)); }); }), w_70911, Value(Jmax(1.3, (0.3 * num(get(T4_70909, NM(235), SITE(106385))))))}; invoke(t158449, NM(246), SITE(106386), t158450, uint32_t(3)); }); });
(void)({ const Value t158453 = P14_70910; ({ const Value t158454[] = {listed({listed({Value((-18.0)), Value(15.0)}), listed({Value((-15.0)), Value(18.0)}), listed({Value(15.0), Value(18.0)}), listed({Value(18.0), Value(15.0)})}), ({ const Value t158455 = T4_70909; ({ const Value t158456[] = {listed({Value(156.0), Value(90.0), Value(70.0)})}; invoke(t158455, NM(240), SITE(106387), t158456, uint32_t(1)); }); })}; invoke(t158453, NM(245), SITE(106388), t158454, uint32_t(2)); }); });
(void)({ const Value t158457 = P14_70910; ({ const Value t158458[] = {Value((-2.6)), Value(15.0), Value(5.2), Value(9.0), w_70911}; invoke(t158457, NM(82), SITE(106389), t158458, uint32_t(5)); }); });
(void)({ const Value t158459 = P14_70910; ({ const Value t158460[] = {Value((-2.9)), Value(20.0), Value(5.8), Value(0.4), g_70912}; invoke(t158459, NM(82), SITE(106390), t158460, uint32_t(5)); }); });
(void)({ const Value t158461 = P14_70910; ({ const Value t158462[] = {Value(0.0), Value(21.8), Value(1.2), ({ const Value t158463 = T4_70909; ({ const Value t158464[] = {listed({Value(246.0), Value(242.0), Value(230.0)})}; invoke(t158463, NM(240), SITE(106391), t158464, uint32_t(1)); }); })}; invoke(t158461, NM(231), SITE(106392), t158462, uint32_t(4)); }); });
double h4_70914 = Jmod(num(get(get(K_70907, NM(121), SITE(106393)), NM(122), SITE(106394))), 12.0);
(void)({ const Value t158465 = P14_70910; ({ const Value t158466[] = {listed({listed({listed({Value(0.0), Value(21.8)}), listed({Value((std::sin(((h4_70914 / 6.0) * M_PI)) * 0.6)), Value((21.8 + (std::cos(((h4_70914 / 6.0) * M_PI)) * 0.6)))})}), listed({listed({Value(0.0), Value(21.8)}), listed({Value((std::sin((Jmod(h4_70914, 1.0) * G.TAU41_2344)) * 0.9)), Value((21.8 + (std::cos((Jmod(h4_70914, 1.0) * G.TAU41_2344)) * 0.9)))})})}), get(T4_70909, NM(48), SITE(106395)), Value(1.0)}; invoke(t158465, NM(246), SITE(106396), t158466, uint32_t(3)); }); });
(void)({ const Value t158467 = P14_70910; ({ const Value t158468[] = {listed({listed({Value((-3.0)), Value(24.0)}), listed({Value(0.0), Value(27.0)}), listed({Value(3.0), Value(24.0)})}), g_70912}; invoke(t158467, NM(245), SITE(106397), t158468, uint32_t(2)); }); });
if (less(get(get(K_70907, NM(171), SITE(106398)), NM(203), SITE(106399)), Value(0.01), 1)) {
(void)({ const Value t158469[] = {K_70907, P14_70910, ({ const Value t158470 = listed({Value((-12.0)), Value((-5.0)), Value(5.0), Value(12.0)}); ({ const Value t158471[] = {Value(function(w11505, "", 1, {}, 2))}; invoke(t158470, NM(16), SITE(106400), t158471, uint32_t(1)); }); }), G.WARM14_2346, Value(1.0), Value(3.4)}; call(G.lampRow_2292, undefined, t158469, uint32_t(6)); });
}
return undefined;
}
// honeystand 78444
Value w11526(const Call& c) { Globals& G = *now_; (void)c;     Value K_71042 = c[0]; Value q2_71043 = c[1]; Value T4_71044 = c[2]; 
Value P14_71045 = ({ const Value t158840[] = {K_71042, get(T4_71044, NM(7), SITE(106630)), get(T4_71044, NM(8), SITE(106631)), get(T4_71044, NM(235), SITE(106632)), get(T4_71044, NM(239), SITE(106633))}; call(G.pen5_2241, undefined, t158840, uint32_t(5)); }); Value f3_71046 = get(T4_71044, NM(161), SITE(106634));
(void)({ const Value t158841 = T4_71044; ({ const Value t158842[] = {get(T4_71044, NM(7), SITE(106635)), get(T4_71044, NM(8), SITE(106636)), Value(1.6)}; invoke(t158841, NM(315), SITE(106637), t158842, uint32_t(3)); }); });
(void)({ const Value t158843 = P14_71045; ({ const Value t158844[] = {Value((-1.6)), Value(0.6), Value(3.2), Value(0.1), ({ const Value t158845[] = {listed({Value(140.0), Value(110.0), Value(84.0)})}; call(f3_71046, undefined, t158845, uint32_t(1)); })}; invoke(t158843, NM(82), SITE(106638), t158844, uint32_t(5)); }); });
(void)({ const Value t158846 = P14_71045; ({ const Value t158847[] = {listed({listed({listed({Value((-1.5)), Value(0.0)}), listed({Value((-1.5)), Value(0.6)})}), listed({listed({Value(1.5), Value(0.0)}), listed({Value(1.5), Value(0.6)})})}), ({ const Value t158848[] = {listed({Value(140.0), Value(110.0), Value(84.0)})}; call(f3_71046, undefined, t158848, uint32_t(1)); }), Value(1.3)}; invoke(t158846, NM(246), SITE(106639), t158847, uint32_t(3)); }); });
{ double e_71047 = 0.0;
for (; (e_71047 < 9.0); (e_71047 = (e_71047 + 1.0))) {
{
(void)({ const Value t158850 = P14_71045; ({ const Value t158851[] = {Value(((-1.45) + (e_71047 * 0.33))), Value(0.7), Value(0.22), Value(0.32), ({ const Value t158852[] = {listed({Value(226.0), Value(158.0), Value(52.0)})}; call(f3_71046, undefined, t158852, uint32_t(1)); })}; invoke(t158850, NM(82), SITE(106640), t158851, uint32_t(5)); }); });
(void)({ const Value t158853 = P14_71045; ({ const Value t158854[] = {Value(((-1.45) + (e_71047 * 0.33))), Value(1.02), Value(0.22), Value(0.06), ({ const Value t158855[] = {listed({Value(232.0), Value(226.0), Value(210.0)})}; call(f3_71046, undefined, t158855, uint32_t(1)); }), Value(false)}; invoke(t158853, NM(82), SITE(106641), t158854, uint32_t(6)); }); });
}
} }
{ double e_71048 = 0.0;
for (; (e_71048 < 3.0); (e_71048 = (e_71048 + 1.0))) {
{
(void)({ const Value t158857 = P14_71045; ({ const Value t158858[] = {listed({listed({Value((2.0 + (e_71048 * 0.7))), Value(0.0)}), listed({Value((1.92 + (e_71048 * 0.7))), Value(0.5)}), listed({Value((2.5 + (e_71048 * 0.7))), Value(0.5)}), listed({Value((2.42 + (e_71048 * 0.7))), Value(0.0)})}), ({ const Value t158859[] = {({ Value t158861 = G.STRONG_2152; element(t158861, Jmod(double(i32(num(({ double t158860 = e_71048; add(Value(t158860), get(q2_71043, NM(110), SITE(106642))); }))) & i32(255.0)), 9.0)); })}; call(f3_71046, undefined, t158859, uint32_t(1)); })}; invoke(t158857, NM(245), SITE(106643), t158858, uint32_t(2)); }); });
(void)({ const Value t158862 = P14_71045; ({ const Value t158863[] = {({ const Value t158864[] = {Value(e_71048), Value((2.2 + (e_71048 * 0.7))), Value(0.54), Value(0.26), Value(0.14), Value(9.0), Value(0.3)}; call(G.blob2_2255, undefined, t158864, uint32_t(7)); }), ({ const Value t158865[] = {listed({Value(176.0), Value(136.0), Value(92.0)})}; call(f3_71046, undefined, t158865, uint32_t(1)); }), Value(false)}; invoke(t158862, NM(245), SITE(106644), t158863, uint32_t(3)); }); });
}
} }
(void)({ const Value t158866 = K_71042; ({ const Value t158867[] = {Value((num(get(q2_71043, NM(77), SITE(106645))) - 2.2)), get(q2_71043, NM(108), SITE(106646)), ({ Obj* t158868 = object(3); copyInto(t158868, ({ const Value t158869 = K_71042; ({ const Value t158870[] = {get(q2_71043, NM(110), SITE(106647))}; invoke(t158869, NM(353), SITE(106648), t158870, uint32_t(1)); }); })); t158868->put(NM(113), TX(959)); t158868->put(NM(114), Value(1.0)); Value{t158868}; })}; invoke(t158866, NM(125), SITE(106649), t158867, uint32_t(3)); }); });
(void)({ const Value t158871 = K_71042; ({ const Value t158872[] = {add(get(q2_71043, NM(77), SITE(106650)), Value(0.2)), add(get(q2_71043, NM(108), SITE(106651)), Value(0.4)), ({ Obj* t158873 = object(3); copyInto(t158873, ({ const Value t158874 = K_71042; ({ const Value t158875[] = {add(get(q2_71043, NM(110), SITE(106652)), Value(1.0))}; invoke(t158874, NM(353), SITE(106653), t158875, uint32_t(1)); }); })); t158873->put(NM(113), TX(866)); t158873->put(NM(538), TX(928)); Value{t158873}; })}; invoke(t158871, NM(125), SITE(106654), t158872, uint32_t(3)); }); });
return undefined;
}
// species 79356
Value w11594(const Call& c) { (void)c;     Value r_71335 = c[0]; 
return (less(r_71335, Value(0.36), 0) ? listed({TX(7987), Value(7.0), Value(13.0)}) : (less(r_71335, Value(0.6), 0) ? listed({TX(7998), Value(12.0), Value(22.0)}) : (less(r_71335, Value(0.72), 0) ? listed({TX(8129), Value(1.0), Value(2.2)}) : (less(r_71335, Value(0.9), 0) ? listed({TX(88), Value(1.0), Value(2.4)}) : listed({TX(7988), Value(1.2), Value(2.4)})))));
}
// fruit 80012
Value w11625(const Call& c) { Globals& G = *now_; (void)c;     Value S37_71393 = c[0]; 
const Value t159504 = S37_71393; needObject(t159504); Value P14_71394 = get(t159504, NM(633), SITE(107022)); Value mat5_71395 = get(t159504, NM(240), SITE(107023)); Value r_71396 = get(t159504, NM(126), SITE(107024));
if (less(({ const Value t159505[] = {Value(1.0)}; call(r_71396, undefined, t159505, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t159506[] = {S37_71393, Value(0.0), ({ const Value t159507 = S37_71393; ({ const Value t159508[] = {G.CLOTHS_2204, Value(2.0)}; invoke(t159507, NM(919), SITE(107025), t159508, uint32_t(2)); }); }), made(SHAPE(1763), {(less(({ const Value t159509[] = {Value(3.0)}; call(r_71396, undefined, t159509, uint32_t(1)); }), Value(0.5), 0) ? G.WHITE11_2201 : ({ 0.0; undefined; }))})}; call(G.sunshade_6264, undefined, t159506, uint32_t(4)); });
} else {
(void)({ const Value t159510[] = {S37_71393, Value(0.0), Value(3.8), Value(2.1), ({ const Value t159511 = S37_71393; ({ const Value t159512[] = {listed({listed({Value(62.0), Value(118.0), Value(170.0)}), listed({Value(206.0), Value(90.0), Value(60.0)}), listed({Value(232.0), Value(224.0), Value(204.0)})}), Value(2.0)}; invoke(t159511, NM(919), SITE(107026), t159512, uint32_t(2)); }); })}; call(G.tarp_6263, undefined, t159510, uint32_t(5)); });
}
(void)({ const Value t159513[] = {S37_71393, Value(0.0), Value(3.4), Value(0.5)}; call(G.board5_2209, undefined, t159513, uint32_t(4)); });
(void)({ const Value t159514 = S37_71393; ({ const Value t159515[] = {Value(function(w11626, "", 0, {S37_71393, r_71396}, 2))}; invoke(t159514, NM(1034), SITE(107027), t159515, uint32_t(1)); }); });
(void)({ const Value t159516[] = {S37_71393, Value(0.4)}; call(G.seller2_2418, undefined, t159516, uint32_t(2)); });
(void)({ const Value t159517[] = {S37_71393, listed({Value((-2.2)), Value(1.8)})}; call(G.buyers2_2419, undefined, t159517, uint32_t(2)); });
(void)({ const Value t159518 = S37_71393; ({ const Value t159519[] = {Value(0.0), Value(1.95)}; invoke(t159518, NM(1548), SITE(107028), t159519, uint32_t(2)); }); });
return undefined;
}
// function 80500
Value w11703(const Call& c) { Globals& G = *now_; (void)c;     Value e_71700 = c[0]; 
return ({ const Value t160272 = ({ const Value t160271[] = {e_71700}; call(G.early_2446, undefined, t160271, uint32_t(1)); }); !truthy(t160272) ? t160272 : Value(less(get(get(e_71700, NM(120), SITE(107415)), NM(103), SITE(107416)), Value(0.3), 0)); });
}
// snow 80524
Value w11705(const Call& c) { (void)c;      
return Value(9000.0);
}
// conchbar 82687
Value w11839(const Call& c) { Globals& G = *now_; (void)c;     Value K_72495 = c[0]; Value i_72496 = c[1]; Value T4_72497 = c[2]; 
Value P14_72498 = ({ const Value t162597[] = {K_72495, i_72496, T4_72497}; call(G.begin_2479, undefined, t162597, uint32_t(3)); }); Value mat5_72499 = ({ const Value t162598[] = {K_72495}; call(G.near6_2238, undefined, t162598, uint32_t(1)); }); const Value t162599 = T4_72497; needObject(t162599); Value r_72500 = get(t162599, NM(126), SITE(108777)); const Value t162600 = K_72495; needObject(t162600); Value L3_72501 = get(t162600, NM(171), SITE(108778)); Value col_72502 = ({ Value t162602 = G.NEON3_2236; element(t162602, ({ Value t162601 = G.TUBES_2474; element(t162601, Jmod(num(get(i_72496, NM(106), SITE(108779))), 7.0)); })); });
(void)({ const Value t162603 = P14_72498; ({ const Value t162604[] = {Value((-10.0)), Value(0.4), Value(20.0), Value(6.6), ({ const Value t162605[] = {({ Value t162606 = G.CONCH_2478; element(t162606, Jmod(num(get(i_72496, NM(106), SITE(108780))), 6.0)); })}; call(mat5_72499, undefined, t162605, uint32_t(1)); })}; invoke(t162603, NM(82), SITE(108781), t162604, uint32_t(5)); }); });
(void)({ const Value t162607 = P14_72498; ({ const Value t162608[] = {listed({listed({Value((-11.0)), Value(6.9)}), listed({Value((-7.0)), Value(10.4)}), listed({Value(7.0), Value(10.4)}), listed({Value(11.0), Value(6.9)})}), ({ const Value t162609[] = {element(G.TIN3_2477, 0.0)}; call(mat5_72499, undefined, t162609, uint32_t(1)); })}; invoke(t162607, NM(245), SITE(108782), t162608, uint32_t(2)); }); });
(void)({ const Value t162610 = P14_72498; ({ const Value t162611[] = {Value((-9.0)), Value(0.5), Value(18.0), Value(2.8), ({ const Value t162612 = K_72495; ({ const Value t162613[] = {({ const Value t162614 = K_72495; ({ const Value t162615[] = {({ const Value t162616 = L3_72501; ({ const Value t162617[] = {listed({Value(84.0), Value(62.0), Value(48.0)})}; invoke(t162616, NM(267), SITE(108783), t162617, uint32_t(1)); }); }), listed({Value(255.0), Value(190.0), Value(110.0)}), Value((0.85 * num(get(L3_72501, NM(203), SITE(108784)))))}; invoke(t162614, NM(234), SITE(108785), t162615, uint32_t(3)); }); })}; invoke(t162612, NM(233), SITE(108786), t162613, uint32_t(1)); }); })}; invoke(t162610, NM(82), SITE(108787), t162611, uint32_t(5)); }); });
(void)({ const Value t162618 = P14_72498; ({ const Value t162619[] = {({ const Value t162620 = listed({Value((-9.0)), Value((-4.5)), Value(0.0), Value(4.5), Value(9.0)}); ({ const Value t162621[] = {Value(function(w11840, "", 1, {}, 2))}; invoke(t162620, NM(16), SITE(108788), t162621, uint32_t(1)); }); }), ({ const Value t162622[] = {listed({Value(238.0), Value(234.0), Value(222.0)})}; call(mat5_72499, undefined, t162622, uint32_t(1)); }), Value(Jmax(1.4, (0.2 * num(get(P14_72498, NM(235), SITE(108789))))))}; invoke(t162618, NM(246), SITE(108790), t162619, uint32_t(3)); }); });
(void)({ const Value t162623 = P14_72498; ({ const Value t162624[] = {Value((-10.4)), Value(3.4), Value(20.8), Value(0.4), ({ const Value t162625[] = {listed({Value(238.0), Value(234.0), Value(222.0)})}; call(mat5_72499, undefined, t162625, uint32_t(1)); })}; invoke(t162623, NM(82), SITE(108791), t162624, uint32_t(5)); }); });
(void)({ const Value t162626 = P14_72498; ({ const Value t162627[] = {({ Arr* t162628 = array(2); t162628->push(listed({listed({Value((-10.0)), Value(4.7)}), listed({Value(10.0), Value(4.7)})})); spread(t162628, ({ const Value t162629 = global(NM(154), SITE(108792)); ({ const Value t162630[] = {made(SHAPE(11), {Value(21.0)}), Value(function(w11841, "", 2, {}, 2))}; invoke(t162629, NM(100), SITE(108793), t162630, uint32_t(2)); }); })); Value{t162628}; }), ({ const Value t162631[] = {listed({Value(238.0), Value(234.0), Value(222.0)})}; call(mat5_72499, undefined, t162631, uint32_t(1)); }), Value(0.9)}; invoke(t162626, NM(246), SITE(108794), t162627, uint32_t(3)); }); });
{ double e_72506 = 0.0;
for (; (e_72506 < 4.0); (e_72506 = (e_72506 + 1.0))) {
(void)({ const Value t162633 = P14_72498; ({ const Value t162634[] = {Value(((-8.0) + (e_72506 * 4.6))), Value(4.2), Value(1.8), Value(2.3), ({ const Value t162635[] = {K_72495, ({ const Value t162636[] = {Value(e_72506)}; call(r_72500, undefined, t162636, uint32_t(1)); })}; call(G.pane3_2240, undefined, t162635, uint32_t(2)); })}; invoke(t162633, NM(82), SITE(108795), t162634, uint32_t(5)); }); });
} }
(void)({ const Value t162637 = P14_72498; ({ const Value t162638[] = {Value((-5.6)), Value(7.4), Value(11.2), Value(1.7), ({ const Value t162639[] = {listed({Value(64.0), Value(52.0), Value(60.0)})}; call(mat5_72499, undefined, t162639, uint32_t(1)); })}; invoke(t162637, NM(82), SITE(108796), t162638, uint32_t(5)); }); });
(void)({ const Value t162640[] = {K_72495, P14_72498, ({ Value t162641 = listed({TX(8278), TX(8279), TX(8280)}); element(t162641, Jmod(num(get(i_72496, NM(106), SITE(108797))), 3.0)); }), Value(0.0), Value(7.85), Value(1.0), col_72502}; call(G.neonText2_2244, undefined, t162640, uint32_t(7)); });
(void)({ const Value t162642[] = {K_72495, P14_72498, listed({listed({listed({Value((-5.6)), Value(7.4)}), listed({Value(5.6), Value(7.4)}), listed({Value(5.6), Value(9.1)}), listed({Value((-5.6)), Value(9.1)}), listed({Value((-5.6)), Value(7.4)})})}), get(G.NEON3_2236, NM(896), SITE(108798)), Value(1.2)}; call(G.tube4_2243, undefined, t162642, uint32_t(5)); });
{ double e_72507 = 0.0;
for (; (e_72507 < 5.0); (e_72507 = (e_72507 + 1.0))) {
if (less(({ const Value t162644[] = {Value((20.0 + e_72507))}; call(r_72500, undefined, t162644, uint32_t(1)); }), Value(0.8), 0)) {
(void)({ const Value t162645 = K_72495; ({ const Value t162646[] = {Value(({ double t162647 = (num(get(i_72496, NM(77), SITE(108799))) - 7.0); (t162647 + (e_72507 * 3.2)); })), Value((num(get(i_72496, NM(108), SITE(108800))) - 1.4)), ({ Obj* t162648 = object(4); copyInto(t162648, ({ const Value t162649 = K_72495; ({ const Value t162650[] = {Value(({ double t162651 = Jmod(num(get(i_72496, NM(106), SITE(108801))), 90.0); (t162651 + e_72507); }))}; invoke(t162649, NM(353), SITE(108802), t162650, uint32_t(1)); }); })); t162648->put(NM(113), (truthy(double(i32(e_72507) & i32(1.0))) ? TX(866) : TX(61))); t162648->put(NM(57), TX(623)); t162648->put(NM(114), Value((less(({ const Value t162652[] = {Value((30.0 + e_72507))}; call(r_72500, undefined, t162652, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))); Value{t162648}; })}; invoke(t162645, NM(125), SITE(108803), t162646, uint32_t(3)); }); });
}
} }
(void)({ const Value t162653[] = {K_72495, P14_72498, ({ const Value t162654 = global(NM(154), SITE(108804)); ({ const Value t162655[] = {made(SHAPE(11), {Value(13.0)}), Value(function(w11842, "", 2, {}, 2))}; invoke(t162654, NM(100), SITE(108805), t162655, uint32_t(2)); }); }), G.WARM15_2469, Value(1.0), Value(0.6)}; call(G.lampRow_2292, undefined, t162653, uint32_t(6)); });
{ double e_72510 = 0.0;
for (; (e_72510 < 3.0); (e_72510 = (e_72510 + 1.0))) {
(void)({ const Value t162657[] = {K_72495, made(SHAPE(434), {TX(1288), ({ Value t162658 = add(get(i_72496, NM(77), SITE(108806)), Value(12.4)); add(t162658, Value((e_72510 * 2.7))); }), Value(1.0), Value(0.0), Value(2.2), ({ Value t162660 = G.COATS4_2484; element(t162660, Jmod(num(({ Value t162659 = get(i_72496, NM(106), SITE(108807)); add(t162659, Value(e_72510)); })), 8.0)); }), Value(0.0), Value(1.0), Value(true)}), Value((num(get(i_72496, NM(108), SITE(108808))) - 3.0)), Value(function(w11843, "", 1, {K_72495, i_72496}, 2))}; call(G.park_2483, undefined, t162657, uint32_t(4)); });
} }
return undefined;
}
// whale 82954
Value w11865(const Call& c) { Globals& G = *now_; (void)c;     Value K_72695 = c[0]; Value q2_72696 = c[1]; Value T4_72697 = c[2]; 
double m3_72698 = ({ Value t163107 = get(K_72695, NM(181), SITE(109106)); (num(t163107) / num(({ Value t163106 = get(q2_72696, NM(108), SITE(109107)); add(t163106, get(K_72695, NM(285), SITE(109108))); }))); }); Value P14_72699 = ({ const Value t163108[] = {K_72695, ({ const Value t163109 = K_72695; ({ const Value t163110[] = {get(q2_72696, NM(77), SITE(109109)), get(q2_72696, NM(108), SITE(109110))}; invoke(t163109, NM(296), SITE(109111), t163110, uint32_t(2)); }); }), ({ const Value t163111 = K_72695; ({ const Value t163112[] = {Value(0.0), get(q2_72696, NM(108), SITE(109112))}; invoke(t163111, NM(297), SITE(109113), t163112, uint32_t(2)); }); }), Value(m3_72698), get(T4_72697, NM(239), SITE(109114))}; call(G.pen5_2241, undefined, t163108, uint32_t(5)); }); double t_72700 = Jmod(num(get(K_72695, NM(123), SITE(109115))), 16.0); double a2_72701 = std::sin((M_PI * num(({ const Value t163113[] = {Value((t_72700 / 5.0))}; call(G.clamp4_222, undefined, t163113, uint32_t(1)); })))); double b_72702 = std::sin((M_PI * num(({ const Value t163114[] = {Value(((t_72700 - 7.0) / 4.0))}; call(G.clamp4_222, undefined, t163114, uint32_t(1)); }))));
if ((a2_72701 > 0.02)) {
{
(void)({ const Value t163115 = P14_72699; ({ const Value t163116[] = {listed({listed({Value((-7.0)), Value(0.0)}), listed({Value((-3.0)), Value((1.9 * a2_72701)), Value(1.0), Value((1.6 * a2_72701))}), listed({Value(5.0), Value((1.4 * a2_72701)), Value(7.0), Value(0.0)})}), ({ const Value t163117 = T4_72697; ({ const Value t163118[] = {listed({Value(74.0), Value(86.0), Value(96.0)})}; invoke(t163117, NM(161), SITE(109116), t163118, uint32_t(1)); }); })}; invoke(t163115, NM(481), SITE(109117), t163116, uint32_t(2)); }); });
{ double e_72703 = 0.0;
for (; (e_72703 < 6.0); (e_72703 = (e_72703 + 1.0))) {
{
const Value t163122 = listOf(({ Value t163120 = get(K_72695, NM(123), SITE(109118)); double t163121 = e_72703; f59(t163120, Value(2.0), Value(t163121), get(q2_72696, NM(110), SITE(109119))); })); Value w_72704 = element(t163122, 0.0);
(void)({ Value t163130 = get(K_72695, NM(128), SITE(109120)); Value t163131 = ({ const Value t163123 = P14_72699; ({ const Value t163124[] = {Value(({ double t163125 = (4.0 + ((0.5 * std::sin((e_72703 * 2.4))) * num(w_72704))); (t163125 - (num(w_72704) * 0.8)); }))}; invoke(t163123, NM(83), SITE(109121), t163124, uint32_t(1)); }); }); Value t163132 = ({ const Value t163126 = P14_72699; ({ const Value t163127[] = {Value(((1.2 * a2_72701) + ((4.0 * a2_72701) * std::sin((num(w_72704) * 2.0)))))}; invoke(t163126, NM(241), SITE(109122), t163127, uint32_t(1)); }); }); double t163133 = ((0.3 + (0.9 * num(w_72704))) * m3_72698); Value t163134 = ({ const Value t163128 = K_72695; ({ const Value t163129[] = {get(get(K_72695, NM(171), SITE(109123)), NM(274), SITE(109124)), G.WHITE15_2468, Value((0.5 * num(get(get(K_72695, NM(171), SITE(109125)), NM(263), SITE(109126)))))}; invoke(t163128, NM(234), SITE(109127), t163129, uint32_t(3)); }); }); double t163135 = ((0.42 * a2_72701) * (1.0 - num(w_72704))); f66(t163130, t163131, t163132, t163133, t163134, Value(t163135), Value(e_72703)); });
}
} }
}
}
if ((b_72702 > 0.02)) {
(void)({ const Value t163136 = P14_72699; ({ const Value t163137[] = {listed({listed({Value((-0.5)), Value(0.0)}), listed({Value((-0.6)), Value((2.0 * b_72702))}), listed({Value((-3.4)), Value((3.4 * b_72702)), Value((-3.8)), Value((3.9 * b_72702))}), listed({Value((-1.6)), Value((4.1 * b_72702)), Value(0.0), Value((3.2 * b_72702))}), listed({Value(1.6), Value((4.1 * b_72702)), Value(3.8), Value((3.9 * b_72702))}), listed({Value(3.4), Value((3.2 * b_72702)), Value(0.6), Value((2.0 * b_72702))}), listed({Value(0.5), Value(0.0)})}), ({ const Value t163138 = T4_72697; ({ const Value t163139[] = {listed({Value(74.0), Value(86.0), Value(96.0)})}; invoke(t163138, NM(161), SITE(109128), t163139, uint32_t(1)); }); })}; invoke(t163136, NM(481), SITE(109129), t163137, uint32_t(2)); }); });
}
return undefined;
}
// day13 83729
Value w11933(const Call& c) { (void)c;     Value K_73071 = c[0]; 
return Value((less(get(get(K_73071, NM(121), SITE(109918)), NM(122), SITE(109919)), Value(8.0), 1) && less(get(get(K_73071, NM(121), SITE(109920)), NM(122), SITE(109921)), Value(19.0), 0)));
}
// function 83788
Value w11944(const Call& c) { Globals& G = *now_; (void)c;     Value i_73142 = c[0]; 
return ({ Value t164379 = G.SHORES_2558; element(t164379, get(i_73142, NM(85), SITE(109984))); });
}
// function 84616
Value w11983(const Call& c) { (void)c;     Value __73396 = c[0]; Value e_73397 = c[1]; 
return listed({Value(((-11.0) + (num(e_73397) * 1.8))), Value(3.3)});
}
// f3 84625
Value f11985(Value q2_73407, bool s2_73408, Value mat5_73403) { 
return listed({({ const Value t165126[] = {q2_73407}; call(mat5_73403, undefined, t165126, uint32_t(1)); }), Value(s2_73408)});
}
// tippedhouse 85411
Value w12059(const Call& c) { Globals& G = *now_; (void)c;     Value K_73957 = c[0]; Value i_73958 = c[1]; Value T4_73959 = c[2]; 
Value P14_73960 = ({ const Value t166943[] = {K_73957, T4_73959}; call(G.P04_2543, undefined, t166943, uint32_t(2)); }); const Value t166944 = T4_73959; needObject(t166944); Value mat5_73961 = get(t166944, NM(240), SITE(111314)); Value r_73962 = get(t166944, NM(126), SITE(111315)); Value w_73963 = ({ const Value t166945[] = {listed({Value(238.0), Value(236.0), Value(228.0)})}; call(mat5_73961, undefined, t166945, uint32_t(1)); }); Value g_73964 = ({ const Value t166946[] = {listed({Value(200.0), Value(200.0), Value(194.0)})}; call(mat5_73961, undefined, t166946, uint32_t(1)); }); Value br_73965 = ({ const Value t166947[] = {listed({Value(150.0), Value(92.0), Value(76.0)})}; call(mat5_73961, undefined, t166947, uint32_t(1)); });
(void)({ const Value t166948 = P14_73960; ({ const Value t166949[] = {listed({listed({Value((-17.0)), Value(0.0)}), listed({Value((-15.0)), Value(3.2)}), listed({Value(15.6), Value(4.6)}), listed({Value(18.0), Value(0.0)})}), br_73965}; invoke(t166948, NM(245), SITE(111316), t166949, uint32_t(2)); }); });

(void)({ const Value t166950 = P14_73960; ({ const Value t166951[] = {f12061(listed({listed({Value((-15.0)), Value(0.0)}), listed({Value((-15.0)), Value(13.0)}), listed({Value(15.0), Value(13.0)}), listed({Value(15.0), Value(0.0)})})), w_73963}; invoke(t166950, NM(245), SITE(111317), t166951, uint32_t(2)); }); });
(void)({ const Value t166952 = P14_73960; ({ const Value t166953[] = {f12061(listed({listed({Value((-6.0)), Value((-3.6))}), listed({Value(6.0), Value((-3.6))}), listed({Value(9.0), Value(0.4)}), listed({Value((-9.0)), Value(0.4)})})), w_73963}; invoke(t166952, NM(245), SITE(111318), t166953, uint32_t(2)); }); });
(void)({ const Value t166954 = P14_73960; ({ const Value t166955[] = {({ const Value t166956 = listed({Value((-7.0)), Value((-2.4)), Value(2.4), Value(7.0)}); ({ const Value t166957[] = {Value(function(w12063, "", 1, {}, 2))}; invoke(t166956, NM(16), SITE(111319), t166957, uint32_t(1)); }); }), w_73963, Value(Jmax(2.0, (0.9 * num(get(P14_73960, NM(235), SITE(111320))))))}; invoke(t166954, NM(246), SITE(111321), t166955, uint32_t(3)); }); });
(void)({ const Value t166958 = P14_73960; ({ const Value t166959[] = {({ const Value t166960 = listed({Value((-7.0)), Value((-2.4)), Value(2.4), Value(7.0)}); ({ const Value t166961[] = {Value(function(w12064, "", 1, {}, 2))}; invoke(t166960, NM(16), SITE(111322), t166961, uint32_t(1)); }); }), g_73964, Value(1.0)}; invoke(t166958, NM(246), SITE(111323), t166959, uint32_t(3)); }); });
{ double f3_73975 = 0.0;
for (; (f3_73975 < 3.0); (f3_73975 = (f3_73975 + 1.0))) {
for (Walk t166963(listed({Value((-12.6)), Value((-5.0)), Value(0.0), Value(5.0), Value(11.0)})); t166963.next();) { Value x_73976 = t166963.now();
(void)({ const Value t166964 = P14_73960; ({ const Value t166965[] = {f12061(listed({listed({Value((num(x_73976) - 0.9)), Value((1.6 + (f3_73975 * 4.0)))}), listed({add(x_73976, Value(0.9)), Value((1.6 + (f3_73975 * 4.0)))}), listed({add(x_73976, Value(0.9)), Value((4.0 + (f3_73975 * 4.0)))}), listed({Value((num(x_73976) - 0.9)), Value((4.0 + (f3_73975 * 4.0)))})})), ({ const Value t166966[] = {K_73957, ({ const Value t166967[] = {get(i_73958, NM(106), SITE(111324)), Value(f3_73975), x_73976}; call(G.hash_226, undefined, t166967, uint32_t(3)); })}; call(G.pane3_2240, undefined, t166966, uint32_t(2)); })}; invoke(t166964, NM(245), SITE(111325), t166965, uint32_t(2)); }); });
}
} }
(void)({ const Value t166968 = P14_73960; ({ const Value t166969[] = {f12061(listed({listed({Value((-15.8)), Value(13.0)}), listed({Value((-15.8)), Value(14.4)}), listed({Value(15.8), Value(14.4)}), listed({Value(15.8), Value(13.0)})})), g_73964}; invoke(t166968, NM(245), SITE(111326), t166969, uint32_t(2)); }); });
(void)({ const Value t166970 = P14_73960; ({ const Value t166971[] = {f12061(listed({listed({Value((-13.0)), Value(14.4)}), listed({Value((-12.0)), Value(15.6)}), listed({Value(12.0), Value(15.6)}), listed({Value(13.0), Value(14.4)})})), ({ const Value t166972[] = {listed({Value(126.0), Value(141.0), Value(94.0)})}; call(mat5_73961, undefined, t166972, uint32_t(1)); })}; invoke(t166970, NM(245), SITE(111327), t166971, uint32_t(2)); }); });
(void)({ const Value t166973 = P14_73960; ({ const Value t166974[] = {listed({f12061(listed({listed({Value((-8.0)), Value(14.4)}), listed({Value((-9.4)), Value(12.2)})})), f12061(listed({listed({Value(8.6), Value(14.4)}), listed({Value(10.0), Value(12.4)})}))}), ({ const Value t166975[] = {listed({Value(120.0), Value(96.0), Value(78.0)})}; call(mat5_73961, undefined, t166975, uint32_t(1)); }), Value(1.4)}; invoke(t166973, NM(246), SITE(111328), t166974, uint32_t(3)); }); });
(void)({ const Value t166976 = P14_73960; ({ const Value t166977[] = {Value((-29.0)), Value(0.0), Value(9.0), Value(4.0), ({ const Value t166978[] = {listed({Value(112.0), Value(70.0), Value(130.0)})}; call(mat5_73961, undefined, t166978, uint32_t(1)); })}; invoke(t166976, NM(82), SITE(111329), t166977, uint32_t(5)); }); });
(void)({ const Value t166979 = P14_73960; ({ const Value t166980[] = {({ Value t166981 = listed({TX(8362), TX(8363)}); element(t166981, double(i32(num(get(i_73958, NM(106), SITE(111330)))) & i32(1.0))); }), Value((-24.5)), Value(4.8), Value(1.9), ({ const Value t166982[] = {listed({Value(112.0), Value(70.0), Value(130.0)})}; call(mat5_73961, undefined, t166982, uint32_t(1)); })}; invoke(t166979, NM(37), SITE(111331), t166980, uint32_t(5)); }); });
(void)({ const Value t166983[] = {K_73957, P14_73960, ({ Value t166984 = listed({TX(8362), TX(8363)}); element(t166984, double(i32(num(get(i_73958, NM(106), SITE(111332)))) & i32(1.0))); }), Value((-24.5)), Value(4.8), Value(1.9), get(G.NEON3_2236, NM(896), SITE(111333)), Value((less(get(get(K_73957, NM(171), SITE(111334)), NM(203), SITE(111335)), Value(0.02), 1) ? 1.0 : 0.0))}; call(G.neonText2_2244, undefined, t166983, uint32_t(8)); });
if (less(get(get(K_73957, NM(171), SITE(111336)), NM(203), SITE(111337)), Value(0.01), 1)) {
(void)({ const Value t166985[] = {K_73957, ({ const Value t166986 = P14_73960; ({ const Value t166987[] = {Value(0.0)}; invoke(t166986, NM(83), SITE(111338), t166987, uint32_t(1)); }); }), ({ const Value t166988 = P14_73960; ({ const Value t166989[] = {Value(9.0)}; invoke(t166988, NM(241), SITE(111339), t166989, uint32_t(1)); }); }), Value((22.0 * num(get(P14_73960, NM(235), SITE(111340))))), listed({Value(180.0), Value(120.0), Value(240.0)}), Value((0.35 * num(get(get(K_73957, NM(171), SITE(111341)), NM(203), SITE(111342)))))}; call(G.glow2_2242, undefined, t166985, uint32_t(6)); });
}
{ double e_73977 = 0.0;
for (; (e_73977 < 4.0); (e_73977 = (e_73977 + 1.0))) {
(void)({ const Value t166991 = K_73957; ({ const Value t166992[] = {Value(({ double t166993 = (num(get(i_73958, NM(77), SITE(111343))) - 20.0); (t166993 + (e_73977 * 2.2)); })), Value((num(get(i_73958, NM(108), SITE(111344))) - 2.0)), ({ Obj* t166994 = object(5); copyInto(t166994, ({ const Value t166995 = K_73957; ({ const Value t166996[] = {({ Value t166997 = get(i_73958, NM(106), SITE(111345)); add(t166997, Value(e_73977)); })}; invoke(t166995, NM(353), SITE(111346), t166996, uint32_t(1)); }); })); t166994->put(NM(135), Value((truthy(double(i32(e_73977) & i32(1.0))) ? 0.7 : 1.0))); t166994->put(NM(113), ((e_73977 == 2.0) ? TX(959) : TX(61))); t166994->put(NM(114), Value(1.0)); t166994->put(NM(57), ((e_73977 == 0.0) ? TX(624) : ({ 0.0; undefined; }))); Value{t166994}; })}; invoke(t166991, NM(125), SITE(111347), t166992, uint32_t(3)); }); });
} }
for (Walk t166998(listed({Value(22.0), Value(28.0)})); t166998.next();) { Value x_73978 = t166998.now();
(void)({ double t167001 = (9.0 + (3.0 * num(({ const Value t166999[] = {x_73978}; call(r_73962, undefined, t166999, uint32_t(1)); })))); double t167002 = double(i32(num(add(get(i_73958, NM(106), SITE(111348)), x_73978))) & i32(1023.0)); f2912(K_73957, P14_73960, x_73978, Value(t167001), Value(t167002), ({ const Value t167000[] = {G.LEAF2_2539}; call(mat5_73961, undefined, t167000, uint32_t(1)); }), undefined); });
}
return undefined;
}
// S10 85860
Value w12109(const Call& c) { (void)c;     Value w_74288 = c[0]; Value d_74289 = c[1]; Value h4_74290 = c[2]; Value m3_74291 = restArgs(c, 3); 
return made(SHAPE(1786), {listed({w_74288, d_74289, h4_74290}), Value(1.0), m3_74291});
}
// clear2 87078
Value f12201(Value K_74504, Value q2_74505, Value memo2_74502) { 
Value key7_74506 = ({ double t168309 = (num(get(q2_74505, NM(77), SITE(112112))) * 1000.0); add(Value(t168309), get(q2_74505, NM(108), SITE(112113))); });
Value v_74507 = ({ const Value t168310 = memo2_74502; ({ const Value t168311[] = {key7_74506}; invoke(t168310, NM(176), SITE(112114), t168311, uint32_t(1)); }); });
if (({ Value t168312 = v_74507; equal(t168312, ({ 0.0; undefined; })); })) {
{
if (less(get(memo2_74502, NM(177), SITE(112115)), Value(400.0), 1)) {
(void)({ const Value t168313 = memo2_74502; invoke(t168313, NM(178), SITE(112116), nullptr, uint32_t(0)); });
}
Value eye4_74508 = add(({ const Value t168314 = get(K_74504, NM(119), SITE(112117)); ({ const Value t168315[] = {get(q2_74505, NM(77), SITE(112118))}; invoke(t168314, NM(40), SITE(112119), t168315, uint32_t(1)); }); }), Value(4.6)); double foot8_74510 = ({ double t168317 = f12202(get(q2_74505, NM(108), SITE(112120)), K_74504, q2_74505, eye4_74508); (t168317 + (0.35 / num(({ Value t168316 = get(q2_74505, NM(108), SITE(112121)); add(t168316, get(K_74504, NM(285), SITE(112122))); })))); });
(void)(v_74507 = Value(true));
{ double z_74512 = 54.0;
for (; truthy(({ const bool t168320 = ({ double t168319 = z_74512; (t168319 < (num(get(q2_74505, NM(108), SITE(112123))) - 1.0)); }); !t168320 ? Value(t168320) : v_74507; })); (void)(z_74512 = (z_74512 + 3.0))) {
if ((f12202(Value(z_74512), K_74504, q2_74505, eye4_74508) > foot8_74510)) {
(void)(v_74507 = Value(false));
}
} }
(void)({ const Value t168321 = memo2_74502; ({ const Value t168322[] = {key7_74506, v_74507}; invoke(t168321, NM(179), SITE(112124), t168322, uint32_t(2)); }); });
}
}
return v_74507;
}
// dpr 87704
Value w12267(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t168761[] = {({ const Value t168762 = get(global(NM(1111), SITE(112450)), NM(1112), SITE(112451)); truthy(t168762) ? t168762 : Value(1.0); }), Value(1.0), Value(2.0)}; call(G.clamp4_222, undefined, t168761, uint32_t(3)); });
}
// slab 87780
Value w12271(const Call& c) { Globals& G = *now_; (void)c;     Value B12_74789 = c[0]; Value w_74790 = c[1]; Value h4_74791 = c[2]; Value sd_74792 = c[3]; 
Value st4_74794 = ({ Value t168775 = G.STONE3_2690; element(t168775, Jmod(num(sd_74792), 5.0)); }); double a2_74795 = ((-num(w_74790)) / 2.0); double s2_74796 = (less(f12272(1.0, sd_74792), Value(0.5), 0) ? 1.0 : (-1.0));
(void)({ const Value t168776 = B12_74789; ({ const Value t168777[] = {({ const Value t168778 = listed({listed({Value(a2_74795), Value(0.0)}), listed({Value(a2_74795), Value((num(h4_74791) - (num(w_74790) * 0.3)))}), listed({Value(a2_74795), h4_74791, Value((a2_74795 + (num(w_74790) * 0.34))), h4_74791}), listed({Value((num(w_74790) / 2.0)), h4_74791}), listed({Value((num(w_74790) / 2.0)), Value(0.0)})}); ({ const Value t168779[] = {Value(function(w12273, "", 1, {Value(s2_74796)}, 2))}; invoke(t168778, NM(16), SITE(112456), t168779, uint32_t(1)); }); }), st4_74794}; invoke(t168776, NM(245), SITE(112457), t168777, uint32_t(2)); }); });
(void)({ const Value t168780 = B12_74789; ({ const Value t168781[] = {Value((a2_74795 + 1.2)), Value(((num(w_74790) / 2.0) - 1.2)), Value(5.0), Value((num(h4_74791) - (num(w_74790) * 0.34))), Value(3.1), Value(3.7), Value(0.66), Value(0.5), sd_74792}; invoke(t168780, NM(1606), SITE(112458), t168781, uint32_t(9)); }); });
double x_74797 = ({ double t168782 = (s2_74796 * num(w_74790)); (t168782 * (0.16 + (0.1 * num(f12272(2.0, sd_74792))))); });
(void)({ const Value t168783 = B12_74789; ({ const Value t168784[] = {Value((x_74797 - 1.3)), Value(0.0), Value(2.6), Value((num(h4_74791) - 2.0)), ({ const Value t168785 = B12_74789; ({ const Value t168786[] = {G.COOL2_2684, Value(0.75), Value(0.2)}; invoke(t168785, NM(101), SITE(112459), t168786, uint32_t(3)); }); }), Value(0.0)}; invoke(t168783, NM(82), SITE(112460), t168784, uint32_t(6)); }); });
(void)({ const Value t168787 = B12_74789; ({ const Value t168788[] = {listed({listed({Value(x_74797), Value(2.0)}), listed({Value(x_74797), Value((num(h4_74791) - 3.0))})}), ({ const Value t168789 = B12_74789; ({ const Value t168790[] = {G.COOL2_2684, Value(0.9), Value(0.5)}; invoke(t168789, NM(101), SITE(112461), t168790, uint32_t(3)); }); }), Value(0.5)}; invoke(t168787, NM(48), SITE(112462), t168788, uint32_t(3)); }); });
{ double y_74802 = (24.0 + (10.0 * num(f12272(3.0, sd_74792))));
for (; ({ double t168793 = y_74802; (t168793 < (num(h4_74791) - 18.0)); }); (void)(y_74802 = ({ double t168791 = y_74802; (t168791 + (36.0 + (12.0 * num(f12272(double(i32(y_74802) | i32(0.0)), sd_74792))))); }))) {
{
(void)({ const Value t168794 = B12_74789; ({ const Value t168795[] = {Value(a2_74795), Value(y_74802), w_74790, Value(5.4), listed({Value(46.0), Value(54.0), Value(56.0)}), Value(0.0)}; invoke(t168794, NM(82), SITE(112463), t168795, uint32_t(6)); }); });
(void)({ const Value t168796 = B12_74789; ({ const Value t168797[] = {Value(a2_74795), Value(y_74802), w_74790, Value(0.7), st4_74794, Value(0.0)}; invoke(t168796, NM(82), SITE(112464), t168797, uint32_t(6)); }); });
(void)({ const Value t168798 = B12_74789; ({ const Value t168799[] = {Value((a2_74795 + 0.5)), Value((y_74802 + 0.6)), Value((num(w_74790) - 1.0)), Value(3.2), add(sd_74792, Value(double(i32(y_74802) | i32(0.0))))}; invoke(t168798, NM(71), SITE(112465), t168799, uint32_t(5)); }); });
if (truthy(get(B12_74789, NM(115), SITE(112466)))) {
(void)({ const Value t168800 = B12_74789; ({ const Value t168801[] = {Value(0.0), Value((y_74802 + 3.0)), Value((num(w_74790) * 0.7)), G.WARM18_2683, Value(0.3)}; invoke(t168800, NM(314), SITE(112467), t168801, uint32_t(5)); }); });
}
}
} }
(void)({ const Value t168802[] = {B12_74789, Value((num(w_74790) * 0.6)), h4_74791, sd_74792}; call(G.roofing_2699, undefined, t168802, uint32_t(4)); });
(void)({ const Value t168803 = B12_74789; ({ const Value t168804[] = {Value(a2_74795), Value(0.0), w_74790, Value((num(h4_74791) * 0.97)), Value(0.22)}; invoke(t168803, NM(15), SITE(112468), t168804, uint32_t(5)); }); });
return undefined;
}
// column 87868
Value w12286(const Call& c) { Globals& G = *now_; (void)c;     Value B12_74867 = c[0]; Value w_74868 = c[1]; Value h4_74869 = c[2]; Value sd_74870 = c[3]; 
Value l_74872 = Value(array()); double n3_74873 = 26.0;
{ double i_74876 = 0.0;
for (; (i_74876 <= n3_74873); (i_74876 = (i_74876 + 1.0))) {
(void)({ const Value t168914 = l_74872; ({ const Value t168915[] = {listed({Value((-f12287((i_74876 / n3_74873), w_74868))), Value(((num(h4_74869) * i_74876) / n3_74873))})}; invoke(t168914, NM(2), SITE(112510), t168915, uint32_t(1)); }); });
} }
{ double i_74877 = n3_74873;
for (; (i_74877 >= 0.0); (i_74877 = (i_74877 - 1.0))) {
(void)({ const Value t168917 = l_74872; ({ const Value t168918[] = {listed({Value(f12287((i_74877 / n3_74873), w_74868)), Value(((num(h4_74869) * i_74877) / n3_74873))})}; invoke(t168917, NM(2), SITE(112511), t168918, uint32_t(1)); }); });
} }
(void)({ const Value t168919 = B12_74867; ({ const Value t168920[] = {l_74872, ({ Value t168921 = G.STONE3_2690; element(t168921, Jmod(num(sd_74870), 5.0)); })}; invoke(t168919, NM(245), SITE(112512), t168920, uint32_t(2)); }); });
Value c2_74874 = get(B12_74867, NM(128), SITE(112513));
(void)({ const Value t168922 = c2_74874; invoke(t168922, NM(31), SITE(112514), nullptr, uint32_t(0)); });
(void)({ const Value t168923 = B12_74867; ({ const Value t168924[] = {l_74872}; invoke(t168923, NM(244), SITE(112515), t168924, uint32_t(1)); }); });
(void)({ const Value t168925 = c2_74874; invoke(t168925, NM(164), SITE(112516), nullptr, uint32_t(0)); });
(void)({ const Value t168926 = c2_74874; invoke(t168926, NM(290), SITE(112517), nullptr, uint32_t(0)); });
(void)({ const Value t168927 = B12_74867; ({ const Value t168928[] = {Value((-num(w_74868))), w_74868, Value(6.0), Value((num(h4_74869) - 6.0)), Value(3.2), Value(3.8), Value(0.66), Value(0.5), sd_74870, Value(0.62)}; invoke(t168927, NM(1606), SITE(112518), t168928, uint32_t(10)); }); });
{ double y_74878 = 30.0;
for (; less(Value(y_74878), h4_74869, 0); (void)(y_74878 = (y_74878 + 34.0))) {
{
(void)({ const Value t168930 = B12_74867; ({ const Value t168931[] = {Value((-num(w_74868))), Value(y_74878), Value((2.0 * num(w_74868))), Value(5.0), listed({Value(44.0), Value(52.0), Value(56.0)}), Value(0.0)}; invoke(t168930, NM(82), SITE(112519), t168931, uint32_t(6)); }); });
(void)({ const Value t168932 = B12_74867; ({ const Value t168933[] = {Value((-num(w_74868))), Value((y_74878 + 0.3)), Value((2.0 * num(w_74868))), Value(3.0), add(sd_74870, Value(y_74878))}; invoke(t168932, NM(71), SITE(112520), t168933, uint32_t(5)); }); });
if (truthy(get(B12_74867, NM(115), SITE(112521)))) {
(void)({ const Value t168934 = B12_74867; ({ const Value t168935[] = {Value(0.0), Value((y_74878 + 3.0)), Value((num(w_74868) * 0.8)), G.WARM18_2683, Value(0.3)}; invoke(t168934, NM(314), SITE(112522), t168935, uint32_t(5)); }); });
}
}
} }
(void)({ const Value t168936 = B12_74867; ({ const Value t168937[] = {Value(((-num(w_74868)) * 0.7)), Value(0.0), Value((num(w_74868) * 1.4)), h4_74869, Value(0.5)}; invoke(t168936, NM(15), SITE(112523), t168937, uint32_t(5)); }); });
(void)({ const Value t168938 = c2_74874; invoke(t168938, NM(38), SITE(112524), nullptr, uint32_t(0)); });
(void)({ const Value t168939 = B12_74867; ({ const Value t168940[] = {Value((-1.6)), Value(0.0), Value(3.2), h4_74869, ({ const Value t168941 = B12_74867; ({ const Value t168942[] = {G.COOL2_2684, Value(0.5), Value(0.16)}; invoke(t168941, NM(101), SITE(112525), t168942, uint32_t(3)); }); }), Value(0.0)}; invoke(t168939, NM(82), SITE(112526), t168940, uint32_t(6)); }); });
return undefined;
}
// function 88070
Value w12313(const Call& c) { (void)c;     Value p_75037 = c[0]; 
return element(p_75037, 1.0);
}
// tramsAt 88884
Value w12404(const Call& c) { Globals& G = *now_; (void)c;     Value Q2_75435 = c[0]; Value z_75436 = c[1]; Value time_75437 = c[2]; 
Value a2_75438 = ({ const Value t170229 = Q2_75435; ({ const Value t170230[] = {z_75436}; invoke(t170229, NM(95), SITE(113193), t170230, uint32_t(1)); }); }); Value b_75439 = ({ const Value t170231 = Q2_75435; ({ const Value t170232[] = {z_75436}; invoke(t170231, NM(96), SITE(113194), t170232, uint32_t(1)); }); }); double T4_75440 = Jmax(900.0, ((num(b_75439) - num(a2_75438)) + 80.0)); double n3_75441 = Jmax(1.0, Jround((T4_75440 / 700.0))); Value l_75442 = Value(array());
{ double j_75443 = 0.0;
for (; (j_75443 < 2.0); (j_75443 = (j_75443 + 1.0))) {
{ double i_75444 = 0.0;
for (; (i_75444 < n3_75441); (i_75444 = (i_75444 + 1.0))) {
{
double u_75445 = (num(({ const Value t170235[] = {({ Value t170237 = ({ Value t170236 = add(time_75437, Value(((j_75443 * T4_75440) / 21.0))); add(t170236, Value(Jmod(num(get(Q2_75435, NM(106), SITE(113195))), 60.0))); }); add(t170237, Value((((i_75444 * T4_75440) / n3_75441) / 10.5))); }), Value(10.5), Value(T4_75440)}; call(G.flow_2742, undefined, t170235, uint32_t(3)); })) - 40.0);
(void)({ const Value t170238 = l_75442; ({ const Value t170239[] = {made(SHAPE(1865), {(truthy(j_75443) ? Value((num(b_75439) - u_75445)) : add(a2_75438, Value(u_75445))), Value((truthy(j_75443) ? (-1.0) : 1.0)), Value(j_75443)})}; invoke(t170238, NM(2), SITE(113196), t170239, uint32_t(1)); }); });
}
} }
} }
return l_75442;
}
// function 88912
Value w12410(const Call& c) { (void)c;   const double q2_75466 = num(c.fn->held_()[0]); const Value h4_75464 = c.fn->held_()[1];  Value z_75467 = c[0]; 
return (truthy(q2_75466) ? Value(({ double t170265 = (num(get(h4_75464, NM(96), SITE(113215))) - 5.0); (t170265 - (less(z_75467, Value(40.0), 1) ? (num(z_75467) * 0.02) : 0.0)); })) : ({ Value t170266 = add(get(h4_75464, NM(95), SITE(113216)), Value(5.0)); add(t170266, Value((less(z_75467, Value(40.0), 1) ? (num(z_75467) * 0.02) : 0.0))); }));
}
// css 91673
Value w12518(const Call& c) { (void)c;     Value q2_75804 = c[0]; Value t170956 = c[1]; if (t170956.undef()) t170956 = Value(1.0); Value a2_75805 = t170956; 
return glue({TX(85), Value(double(i32(num(element(q2_75804, 0.0))) | i32(0.0))), TX(1), Value(double(i32(num(element(q2_75804, 1.0))) | i32(0.0))), TX(1), Value(double(i32(num(element(q2_75804, 2.0))) | i32(0.0))), TX(1), a2_75805, TX(21)});
}
// x 91898
double f12545(double q2_75960, double d_75951) { 
return (q2_75960 * d_75951);
}
// bigdome 93284
Value w12636(const Call& c) { Globals& G = *now_; (void)c;     Value K_76501 = c[0]; Value i_76502 = c[1]; Value T4_76503 = c[2]; 
Value P14_76504 = ({ const Value t172961[] = {K_76501, i_76502, T4_76503}; call(G.begin2_2900, undefined, t172961, uint32_t(3)); }); Value mat5_76505 = ({ const Value t172962[] = {K_76501, T4_76503}; call(G.matOf_2917, undefined, t172962, uint32_t(2)); }); const Value t172963 = K_76501; needObject(t172963); Value c2_76506 = get(t172963, NM(128), SITE(114799)); Value L3_76507 = get(t172963, NM(171), SITE(114800)); double R3_76508 = 52.0; Value r_76509 = get(T4_76503, NM(126), SITE(114801));
(void)f3349(K_76501, P14_76504, Value(0.0), Value(R3_76508), made(SHAPE(1888), {mat5_76505, get(i_76502, NM(106), SITE(114802)), Value(0.72), listed({Value(116.0), Value(150.0), Value(146.0)}), (false ? listed({Value(255.0), Value(206.0), Value(150.0)}) : listed({Value(190.0), Value(236.0), Value(214.0)}))}));
{ double e_76510 = 0.0;
for (; (e_76510 < 7.0); (e_76510 = (e_76510 + 1.0))) {
{
double x_76511 = ({ double t172966 = ((e_76510 - 3.0) * 12.0); (t172966 + (4.0 * (num(({ const Value t172965[] = {Value(e_76510)}; call(r_76509, undefined, t172965, uint32_t(1)); })) - 0.5))); }); double h4_76512 = (12.0 + ({ double t172968 = (20.0 * num(({ const Value t172967[] = {Value((e_76510 + 9.0))}; call(r_76509, undefined, t172967, uint32_t(1)); }))); (t172968 * (1.0 - (std::fabs((e_76510 - 3.0)) / 4.4))); })); double w_76513 = (3.4 + (2.0 * num(({ const Value t172969[] = {Value((e_76510 + 20.0))}; call(r_76509, undefined, t172969, uint32_t(1)); }))));
(void)({ const Value t172970 = P14_76504; ({ const Value t172971[] = {Value((x_76511 - w_76513)), Value(1.0), Value((2.0 * w_76513)), Value(h4_76512), ({ const Value t172972[] = {({ Value t172973 = listed({listed({Value(196.0), Value(196.0), Value(188.0)}), listed({Value(176.0), Value(188.0), Value(192.0)}), listed({Value(204.0), Value(186.0), Value(160.0)})}); element(t172973, Jmod(e_76510, 3.0)); })}; call(mat5_76505, undefined, t172972, uint32_t(1)); })}; invoke(t172970, NM(82), SITE(114803), t172971, uint32_t(5)); }); });
if (less(get(P14_76504, NM(235), SITE(114804)), Value(0.7), 1)) {
{ double y_76514 = 3.0;
for (; (y_76514 < (h4_76512 - 1.0)); (void)(y_76514 = (y_76514 + 3.4))) {
{ double q2_76515 = (-1.0);
for (; (q2_76515 <= 1.0); (q2_76515 = (q2_76515 + 1.0))) {
{
(void)({ const Value t172979 = ({ const Value t172976[] = {K_76501, ({ const Value t172977[] = {({ Value t172978 = get(i_76502, NM(106), SITE(114805)); add(t172978, Value(e_76510)); }), Value(double(i32(y_76514) | i32(0.0))), Value((q2_76515 + 2.0))}; call(G.hash_226, undefined, t172977, uint32_t(3)); })}; call(G.pane3_2240, undefined, t172976, uint32_t(2)); }); set(c2_76506, NM(25), t172979, SITE(114806)); t172979; });
(void)({ const Value t172980 = c2_76506; ({ const Value t172981[] = {({ const Value t172982 = P14_76504; ({ const Value t172983[] = {Value(((x_76511 + ((q2_76515 * w_76513) * 0.6)) - 0.7))}; invoke(t172982, NM(83), SITE(114807), t172983, uint32_t(1)); }); }), ({ const Value t172984 = P14_76504; ({ const Value t172985[] = {Value((y_76514 + 1.8))}; invoke(t172984, NM(241), SITE(114808), t172985, uint32_t(1)); }); }), Value((1.4 * num(get(P14_76504, NM(235), SITE(114809))))), Value((1.7 * num(get(P14_76504, NM(235), SITE(114810)))))}; invoke(t172980, NM(44), SITE(114811), t172981, uint32_t(4)); }); });
}
} }
} }
}
}
} }
for (Walk t172986(listed({Value(((-R3_76508) - 15.0)), Value((R3_76508 + 15.0))})); t172986.next();) { Value x_76516 = t172986.now();
(void)f3349(K_76501, P14_76504, x_76516, Value(13.0), made(SHAPE(1889), {mat5_76505, add(get(i_76502, NM(106), SITE(114812)), x_76516), Value(0.66)}));
}
return undefined;
}
// ginkgo 93962
Value w12695(const Call& c) { Globals& G = *now_; (void)c;     Value d_76792 = c[0]; 
return ({ const Value t173594[] = {d_76792, Value(310.0), Value(330.0), Value(338.0), Value(347.0)}; call(G.span4_2957, undefined, t173594, uint32_t(5)); });
}
// function 93978
Value w12707(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_76806 = c.fn->held_()[0]; const Value b_76807 = c.fn->held_()[1]; const Value t_76808 = c.fn->held_()[2];  Value i_76809 = c[0]; 
return ({ const Value t173605[] = {element(a2_76806, i_76809), element(b_76807, i_76809), t_76808}; call(G.mix3_223, undefined, t173605, uint32_t(3)); });
}
// at14 96329
Value f12837(double e_77539, Value z_77540, Value i_77530, Value x02_77531, Value x12_77532, double n3_77537, Value K_77529) { Globals& G = *now_; 
Value X_77541 = ({ Value t174837 = get(i_77530, NM(77), SITE(115755)); add(t174837, ({ const Value t174836[] = {x02_77531, x12_77532, Value((e_77539 / n3_77537))}; call(G.mix3_223, undefined, t174836, uint32_t(3)); })); });
return listed({({ const Value t174838 = K_77529; ({ const Value t174839[] = {X_77541, z_77540}; invoke(t174838, NM(296), SITE(115756), t174839, uint32_t(2)); }); }), add(({ const Value t174840 = K_77529; ({ const Value t174841[] = {(less(z_77540, Value(52.0), 0) ? ({ const Value t174842 = get(K_77529, NM(119), SITE(115757)); ({ const Value t174843[] = {X_77541}; invoke(t174842, NM(40), SITE(115758), t174843, uint32_t(1)); }); }) : ({ const Value t174844 = get(K_77529, NM(78), SITE(115759)); ({ const Value t174845[] = {X_77541, z_77540}; invoke(t174844, NM(53), SITE(115760), t174845, uint32_t(2)); }); })), z_77540}; invoke(t174840, NM(297), SITE(115761), t174841, uint32_t(2)); }); }), Value(1.0))});
}
// trees 96356
Value w12842(const Call& c) { (void)c;     Value K_77575 = c[0]; Value P14_77576 = c[1]; Value l_77577 = c[2]; Value seed2_77578 = c[3]; 
return ({ const Value t174884 = l_77577; ({ const Value t174885[] = {Value(function(w12843, "", 2, {K_77575, P14_77576, seed2_77578}, 2))}; invoke(t174884, NM(21), SITE(115785), t174885, uint32_t(1)); }); });
}
// function 97714
Value w12913(const Call& c) { (void)c;   const Value T4_78137 = c.fn->held_()[0];  Value __78142 = c[0]; Value e_78143 = c[1]; 
return listed({Value(((-34.0) + (num(e_78143) * 8.6))), Value((12.0 + (5.0 * num(({ const Value t176622 = T4_78137; ({ const Value t176623[] = {e_78143}; invoke(t176622, NM(126), SITE(116697), t176623, uint32_t(1)); }); }))))), ({ Value t176624 = listed({TX(2293), TX(2330), TX(2313)}); element(t176624, Jmod(num(e_78143), 3.0)); })});
}
// function 98151
Value w12950(const Call& c) { Globals& G = *now_; (void)c;     Value v_78384 = c[0]; 
return ({ const Value t177191 = ({ const Value t177189 = Value(Jround(num(({ const Value t177188[] = {v_78384, Value(0.0), Value(255.0)}; call(G.clamp4_222, undefined, t177188, uint32_t(3)); })))); ({ const Value t177190[] = {Value(16.0)}; invoke(t177189, NM(986), SITE(116992), t177190, uint32_t(1)); }); }); ({ const Value t177192[] = {Value(2.0), TX(10)}; invoke(t177191, NM(987), SITE(116993), t177192, uint32_t(2)); }); });
}
// higanbana 98486
Value w12989(const Call& c) { Globals& G = *now_; (void)c;     Value K_78616 = c[0]; Value q2_78617 = c[1]; Value T4_78618 = c[2]; 
Value P14_78619 = ({ const Value t177891[] = {K_78616, T4_78618}; call(G.at7_3111, undefined, t177891, uint32_t(2)); }); Value f3_78620 = ({ const Value t177892[] = {K_78616}; call(G.near6_2238, undefined, t177892, uint32_t(1)); }); Value a2_78621 = ({ const Value t177893 = G.WHEN_2958; ({ const Value t177894[] = {({ const Value t177895[] = {K_78616}; call(G.dayOf2_2953, undefined, t177895, uint32_t(1)); })}; invoke(t177893, NM(3061), SITE(117376), t177894, uint32_t(1)); }); }); Value red_78622 = ({ const Value t177896[] = {listed({Value(214.0), Value(44.0), Value(48.0)})}; call(f3_78620, undefined, t177896, uint32_t(1)); }); Value l_78623 = Value(array()); double n3_78624 = 46.0;
if (less(a2_78621, Value(0.05), 0)) {
return ({ const Value t177897 = P14_78619; ({ const Value t177898[] = {listed({listed({listed({Value((-6.0)), Value(0.0)}), listed({Value((-5.8)), Value(0.3)})}), listed({listed({Value(5.0), Value(0.0)}), listed({Value(5.2), Value(0.3)})})}), ({ const Value t177899[] = {listed({Value(104.0), Value(124.0), Value(77.0)})}; call(f3_78620, undefined, t177899, uint32_t(1)); }), Value(1.0)}; invoke(t177897, NM(246), SITE(117377), t177898, uint32_t(3)); }); });
}
{ double e_78625 = 0.0;
for (; (e_78625 < n3_78624); (e_78625 = (e_78625 + 1.0))) {
(void)({ const Value t177901 = l_78623; ({ const Value t177902[] = {listed({listed({Value(((-9.0) + ((18.0 * num(({ double t177904 = e_78625; add(Value(t177904), ({ const Value t177903[] = {get(q2_78617, NM(110), SITE(117378)), Value(e_78625)}; call(G.hash_226, undefined, t177903, uint32_t(2)); })); }))) / n3_78624))), Value(0.0)}), listed({Value(((-9.0) + ((18.0 * num(({ double t177906 = e_78625; add(Value(t177906), ({ const Value t177905[] = {get(q2_78617, NM(110), SITE(117379)), Value(e_78625)}; call(G.hash_226, undefined, t177905, uint32_t(2)); })); }))) / n3_78624))), Value((0.4 + (0.12 * num(({ const Value t177907[] = {get(q2_78617, NM(110), SITE(117380)), Value(e_78625), Value(2.0)}; call(G.hash_226, undefined, t177907, uint32_t(3)); })))))})})}; invoke(t177901, NM(2), SITE(117381), t177902, uint32_t(1)); }); });
} }
(void)({ const Value t177908 = P14_78619; ({ const Value t177909[] = {l_78623, ({ const Value t177910[] = {listed({Value(104.0), Value(124.0), Value(77.0)})}; call(f3_78620, undefined, t177910, uint32_t(1)); }), Value(1.0)}; invoke(t177908, NM(246), SITE(117382), t177909, uint32_t(3)); }); });
for (Walk t177911(l_78623); t177911.next();) { const Value t177912 = listOf(t177911.now()); const Value t177913 = listOf(element(t177912, 0.0)); Value x_78626 = element(t177913, 0.0); const Value t177914 = listOf(element(t177912, 1.0)); Value y_78627 = element(t177914, 1.0);
{
(void)({ const Value t177915 = P14_78619; ({ const Value t177916[] = {listed({listed({Value((num(x_78626) - 0.15)), add(y_78627, Value(0.04))}), listed({Value((num(x_78626) - 0.1)), add(y_78627, Value(0.15))}), listed({x_78626, add(y_78627, Value(0.11))}), listed({add(x_78626, Value(0.1)), add(y_78627, Value(0.15))}), listed({add(x_78626, Value(0.15)), add(y_78627, Value(0.04))}), listed({x_78626, Value((num(y_78627) - 0.02))})}), red_78622, Value(false)}; invoke(t177915, NM(245), SITE(117383), t177916, uint32_t(3)); }); });
}
}
return undefined;
}
// koi 98736
Value w13017(const Call& c) { Globals& G = *now_; (void)c;     Value K_78815 = c[0]; Value q2_78816 = c[1]; Value T4_78817 = c[2]; 
(void)({ Value t178480 = ({ const Value t178478[] = {K_78815, T4_78817}; call(G.at7_3111, undefined, t178478, uint32_t(2)); }); f3617(K_78815, t178480, 0.0, 8.0, ({ const Value t178479[] = {get(q2_78816, NM(110), SITE(117710)), Value(90.0)}; call(G.mod2_3019, undefined, t178479, uint32_t(2)); })); });
return undefined;
}
// luckycat 98802
Value w13024(const Call& c) { Globals& G = *now_; (void)c;     Value K_78861 = c[0]; Value q2_78862 = c[1]; Value T4_78863 = c[2]; 
Value P14_78864 = ({ const Value t178635[] = {K_78861, T4_78863}; call(G.at7_3111, undefined, t178635, uint32_t(2)); }); Value f3_78865 = ({ const Value t178636[] = {K_78861}; call(G.near6_2238, undefined, t178636, uint32_t(1)); }); Value w_78866 = ({ const Value t178637[] = {listed({Value(242.0), Value(238.0), Value(228.0)})}; call(f3_78865, undefined, t178637, uint32_t(1)); }); Value r_78867 = ({ const Value t178638[] = {listed({Value(206.0), Value(48.0), Value(44.0)})}; call(f3_78865, undefined, t178638, uint32_t(1)); }); Value g_78868 = ({ const Value t178639[] = {listed({Value(232.0), Value(180.0), Value(60.0)})}; call(f3_78865, undefined, t178639, uint32_t(1)); }); double up6_78869 = (0.14 * std::sin((num(get(K_78861, NM(123), SITE(117809))) * 2.6)));
(void)({ const Value t178640 = T4_78863; ({ const Value t178641[] = {get(T4_78863, NM(7), SITE(117810)), get(T4_78863, NM(8), SITE(117811)), Value(0.7)}; invoke(t178640, NM(315), SITE(117812), t178641, uint32_t(3)); }); });
(void)({ const Value t178642 = P14_78864; ({ const Value t178643[] = {Value((-0.7)), Value(0.0), Value(1.4), Value(0.3), ({ const Value t178644[] = {listed({Value(176.0), Value(40.0), Value(40.0)})}; call(f3_78865, undefined, t178644, uint32_t(1)); })}; invoke(t178642, NM(82), SITE(117813), t178643, uint32_t(5)); }); });
(void)({ const Value t178645 = P14_78864; ({ const Value t178646[] = {listed({listed({Value((-0.5)), Value(0.3)}), listed({Value((-0.62)), Value(1.0), Value((-0.34)), Value(1.3)}), listed({Value(0.34), Value(1.3)}), listed({Value(0.62), Value(1.0), Value(0.5), Value(0.3)})}), w_78866}; invoke(t178645, NM(481), SITE(117814), t178646, uint32_t(2)); }); });
(void)({ const Value t178647 = P14_78864; ({ const Value t178648[] = {Value(0.0), Value(1.62), Value(0.44), w_78866}; invoke(t178647, NM(231), SITE(117815), t178648, uint32_t(4)); }); });
(void)({ const Value t178649 = P14_78864; ({ const Value t178650[] = {listed({listed({Value((-0.4)), Value(1.8)}), listed({Value((-0.36)), Value(2.2)}), listed({Value((-0.1)), Value(2.02)})}), w_78866}; invoke(t178649, NM(245), SITE(117816), t178650, uint32_t(2)); }); });
(void)({ const Value t178651 = P14_78864; ({ const Value t178652[] = {listed({listed({Value(0.4), Value(1.8)}), listed({Value(0.36), Value(2.2)}), listed({Value(0.1), Value(2.02)})}), w_78866}; invoke(t178651, NM(245), SITE(117817), t178652, uint32_t(2)); }); });
(void)({ const Value t178653 = P14_78864; ({ const Value t178654[] = {listed({listed({listed({Value(0.4), Value(1.0)}), listed({Value(0.62), Value((1.7 + up6_78869))})})}), w_78866, Value(Jmax(2.4, (0.2 * num(get(P14_78864, NM(235), SITE(117818))))))}; invoke(t178653, NM(246), SITE(117819), t178654, uint32_t(3)); }); });
(void)({ const Value t178655 = P14_78864; ({ const Value t178656[] = {listed({listed({listed({Value((-0.32)), Value(1.26)}), listed({Value(0.32), Value(1.26)})})}), r_78867, Value(Jmax(1.6, (0.1 * num(get(P14_78864, NM(235), SITE(117820))))))}; invoke(t178655, NM(246), SITE(117821), t178656, uint32_t(3)); }); });
(void)({ const Value t178657 = P14_78864; ({ const Value t178658[] = {Value(0.0), Value(1.18), Value(0.1), g_78868, Value(false)}; invoke(t178657, NM(231), SITE(117822), t178658, uint32_t(5)); }); });
(void)({ const Value t178659 = P14_78864; ({ const Value t178660[] = {Value((-0.26)), Value(0.5), Value(0.4), Value(0.6), g_78868}; invoke(t178659, NM(82), SITE(117823), t178660, uint32_t(5)); }); });
(void)({ const Value t178661 = P14_78864; ({ const Value t178662[] = {TX(8672), Value((-0.06)), Value(0.66), Value(0.3), ({ const Value t178663[] = {listed({Value(80.0), Value(40.0), Value(20.0)})}; call(f3_78865, undefined, t178663, uint32_t(1)); })}; invoke(t178661, NM(37), SITE(117824), t178662, uint32_t(5)); }); });
(void)({ const Value t178664 = P14_78864; ({ const Value t178665[] = {listed({listed({listed({Value((-0.2)), Value(1.66)}), listed({Value((-0.08)), Value(1.66)})}), listed({listed({Value(0.08), Value(1.66)}), listed({Value(0.2), Value(1.66)})})}), ({ const Value t178666[] = {listed({Value(50.0), Value(40.0), Value(40.0)})}; call(f3_78865, undefined, t178666, uint32_t(1)); }), Value(1.1)}; invoke(t178664, NM(246), SITE(117825), t178665, uint32_t(3)); }); });
return undefined;
}
// function 99398
Value w13088(const Call& c) { (void)c;   const Value P14_79249 = c.fn->held_()[0]; const Value K_79244 = c.fn->held_()[1]; const Value T4_79247 = c.fn->held_()[2];  const Value t179722 = listOf(c[0]); Value t_79255 = element(t179722, 0.0); Value p_79256 = element(t179722, 1.0); Value q2_79257 = element(t179722, 2.0); Value e_79258 = c[1]; 
double y_79259 = (4.9 - (num(e_79258) * 1.14));
(void)({ const Value t179723 = P14_79249; ({ const Value t179724[] = {Value((-1.7)), Value(y_79259), Value(3.4), Value(1.06), f13086(listed({Value(24.0), Value(26.0), Value(30.0)}), K_79244, T4_79247)}; invoke(t179723, NM(82), SITE(118419), t179724, uint32_t(5)); }); });
(void)({ const Value t179725 = P14_79249; ({ const Value t179726[] = {t_79255, Value((-1.55)), Value((y_79259 + 0.34)), Value(0.32), ({ const Value t179727 = K_79244; ({ const Value t179728[] = {q2_79257, Value(1.0)}; invoke(t179727, NM(233), SITE(118420), t179728, uint32_t(2)); }); }), TX(12)}; invoke(t179725, NM(37), SITE(118421), t179726, uint32_t(6)); }); });
(void)({ const Value t179729 = P14_79249; ({ const Value t179730[] = {f13087(p_79256), Value(1.55), Value((y_79259 + 0.18)), Value(0.78), ({ const Value t179731 = K_79244; ({ const Value t179732[] = {listed({Value(255.0), Value(226.0), Value(150.0)}), Value(0.98)}; invoke(t179731, NM(233), SITE(118422), t179732, uint32_t(2)); }); }), TX(9)}; invoke(t179729, NM(37), SITE(118423), t179730, uint32_t(6)); }); });
return undefined;
}
// at 100411
Value w13151(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_79453 = c[0]; Value t179986 = c[1]; if (t179986.undef()) t179986 = Value(object()); Value o_79454 = t179986; 
double u_79455 = ({ double t179987 = (num(s2_79453) - num(get(self, NM(98), SITE(118536)))); (t179987 / G.STEP9_3188); });
double n3_79456 = std::floor(u_79455);
if (less(Value((n3_79456 + 2.0)), get(self, NM(115), SITE(118537)), 1)) {
(void)({ const Value t179988 = self; ({ const Value t179989[] = {Value((n3_79456 + 60.0))}; invoke(t179988, NM(1417), SITE(118538), t179989, uint32_t(1)); }); });
}
if (less(Value(n3_79456), get(self, NM(235), SITE(118539)), 2)) {
(void)({ const Value t179990 = self; ({ const Value t179991[] = {Value((n3_79456 - 60.0))}; invoke(t179990, NM(533), SITE(118540), t179991, uint32_t(1)); }); });
}
(void)(u_79455 = (u_79455 - n3_79456));
Value i_79457 = add(Value(n3_79456), get(self, NM(112), SITE(118541)));
(void)({ const Value t179996 = ({ Value t179995 = element(get(self, NM(83), SITE(118542)), i_79457); add(t179995, Value(({ double t179994 = ({ Value t179993 = ({ Value t179992 = get(self, NM(83), SITE(118543)); element(t179992, add(i_79457, Value(1.0))); }); (num(t179993) - num(element(get(self, NM(83), SITE(118544)), i_79457))); }); (t179994 * u_79455); }))); }); set(o_79454, NM(7), t179996, SITE(118545)); t179996; });
(void)({ const Value t180001 = ({ Value t180000 = element(get(self, NM(623), SITE(118546)), i_79457); add(t180000, Value(({ double t179999 = ({ Value t179998 = ({ Value t179997 = get(self, NM(623), SITE(118547)); element(t179997, add(i_79457, Value(1.0))); }); (num(t179998) - num(element(get(self, NM(623), SITE(118548)), i_79457))); }); (t179999 * u_79455); }))); }); set(o_79454, NM(108), t180001, SITE(118549)); t180001; });
(void)({ const Value t180006 = ({ Value t180005 = element(get(self, NM(1385), SITE(118550)), i_79457); add(t180005, Value(({ double t180004 = ({ Value t180003 = ({ Value t180002 = get(self, NM(1385), SITE(118551)); element(t180002, add(i_79457, Value(1.0))); }); (num(t180003) - num(element(get(self, NM(1385), SITE(118552)), i_79457))); }); (t180004 * u_79455); }))); }); set(o_79454, NM(95), t180006, SITE(118553)); t180006; });
(void)({ const Value t180007 = element(get(self, NM(988), SITE(118554)), i_79457); set(o_79454, NM(135), t180007, SITE(118555)); t180007; });
(void)({ const Value t180010 = ({ const Value t180008 = get(self, NM(4), SITE(118556)); ({ const Value t180009[] = {s2_79453}; invoke(t180008, NM(40), SITE(118557), t180009, uint32_t(1)); }); }); set(o_79454, NM(8), t180010, SITE(118558)); t180010; });
return o_79454;
}
// beside 100455
Value w13155(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_79476 = c[0]; Value z_79477 = c[1]; Value s2_79478 = c[2]; 
double l_79479 = 0.0;
{ double e_79480 = 0.0;
for (; (e_79480 < 7.0); (e_79480 = (e_79480 + 1.0))) {
{
Value p_79481 = ({ const Value t180043 = self; ({ const Value t180044[] = {s2_79478, G.P11_3192}; invoke(t180043, NM(53), SITE(118582), t180044, uint32_t(2)); }); }); double c2_79482 = std::cos(num(get(p_79481, NM(95), SITE(118583)))); double n3_79483 = std::sin(num(get(p_79481, NM(95), SITE(118584)))); double dx_79484 = (num(x_79476) - num(get(p_79481, NM(7), SITE(118585)))); double dz_79485 = (num(z_79477) - num(get(p_79481, NM(108), SITE(118586)))); double d_79486 = ((dx_79484 * n3_79483) - (dz_79485 * c2_79482));
(void)(l_79479 = ((dx_79484 * c2_79482) + (dz_79485 * n3_79483)));
if ((std::fabs(d_79486) < 0.01)) {
break;
}
(void)(s2_79478 = ({ Value t180047 = s2_79478; add(t180047, ({ const Value t180045[] = {Value((d_79486 / Jmax(0.12, (1.0 - ({ Value t180046 = get(p_79481, NM(135), SITE(118587)); (num(t180046) * l_79479); }))))), Value((-60.0)), Value(60.0)}; call(G.clamp4_222, undefined, t180045, uint32_t(3)); })); }));
}
} }
return listed({s2_79478, Value(l_79479)});
}
// bare 101543
Value w13246(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value lines4_79907 = c[0]; Value X_79908 = c[1]; Value z_79909 = c[2]; 
for (Walk t180732(lines4_79907); t180732.next();) { Value l_79910 = t180732.now();
if ((({ double t180733 = std::fabs((num(X_79908) - num(get(l_79910, NM(77), SITE(119123))))); (t180733 < (num(get(l_79910, NM(345), SITE(119124))) - 60.0)); }) && less(z_79909, Value(((num(get(l_79910, NM(108), SITE(119125))) * 1.75) + 10.0)), 0))) {
return Value(0.0);
}
}
return Value(1.0);
}
// function 102769
Value w13287(const Call& c) { (void)c;     Value l_80141 = c[0]; 
return ({ const Value t180977 = ({ const Value t180975 = l_80141; ({ const Value t180976[] = {regex(TX(8719), "g")}; invoke(t180975, NM(1045), SITE(119302), t180976, uint32_t(1)); }); }); ({ const Value t180978[] = {Value(function(w13288, "", 1, {}, 2))}; invoke(t180977, NM(16), SITE(119303), t180978, uint32_t(1)); }); });
}
// gable 102834
Value w13303(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X02_80209 = c[0]; Value X12_80210 = c[1]; Value d0_80211 = c[2]; Value d1_80212 = c[3]; Value y02_80213 = c[4]; Value y12_80214 = c[5]; Value up6_80215 = c[6]; Value c2_80216 = c[7]; Value roof4_80217 = c[8]; Value t181047 = c[9]; if (t181047.undef()) t181047 = Value(0.4); Value over21_80218 = t181047; 
double m3_80219 = (num(add(d0_80211, d1_80212)) / 2.0);
(void)({ const Value t181048 = self; ({ const Value t181049[] = {X02_80209, X12_80210, d0_80211, d1_80212, y02_80213, y12_80214, c2_80216}; invoke(t181048, NM(82), SITE(119345), t181049, uint32_t(7)); }); });
for (Walk t181050(listed({X02_80209, X12_80210})); t181050.next();) { Value X_80220 = t181050.now();
(void)({ const Value t181051 = self; ({ const Value t181052[] = {listed({listed({X_80220, y12_80214, d0_80211}), listed({X_80220, y12_80214, d1_80212}), listed({X_80220, add(y12_80214, up6_80215), Value(m3_80219)}), listed({X_80220, add(y12_80214, up6_80215), Value(m3_80219)})}), ({ const Value t181053[] = {c2_80216, Value(0.74)}; call(G.dim6_3307, undefined, t181053, uint32_t(2)); })}; invoke(t181051, NM(644), SITE(119346), t181052, uint32_t(2)); }); });
}
(void)({ const Value t181054 = self; ({ const Value t181055[] = {Value((num(X02_80209) - num(over21_80218))), add(X12_80210, over21_80218), Value((num(d0_80211) - num(over21_80218))), Value(m3_80219), Value((num(y12_80214) - ({ double t181056 = (num(over21_80218) * num(up6_80215)); (t181056 / (m3_80219 - num(d0_80211))); }))), add(y12_80214, up6_80215), roof4_80217}; invoke(t181054, NM(418), SITE(119347), t181055, uint32_t(7)); }); });
(void)({ const Value t181057 = self; ({ const Value t181058[] = {Value((num(X02_80209) - num(over21_80218))), add(X12_80210, over21_80218), add(d1_80212, over21_80218), Value(m3_80219), Value((num(y12_80214) - ({ double t181059 = (num(over21_80218) * num(up6_80215)); (t181059 / (m3_80219 - num(d0_80211))); }))), add(y12_80214, up6_80215), ({ const Value t181060[] = {roof4_80217, Value(0.8)}; call(G.dim6_3307, undefined, t181060, uint32_t(2)); })}; invoke(t181057, NM(418), SITE(119348), t181058, uint32_t(7)); }); });
return undefined;
}
// tyres 103436
Value w13359(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_80671 = c[0]; Value d_80672 = c[1]; Value t182027 = c[2]; if (t182027.undef()) t182027 = Value(4.0); Value n3_80673 = t182027; 
(void)({ const Value t182028 = self; ({ const Value t182029[] = {X_80671, d_80672}; invoke(t182028, NM(53), SITE(119809), t182029, uint32_t(2)); }); });
{ double i_80674 = 0.0;
for (; less(Value(i_80674), n3_80673, 0); (i_80674 = (i_80674 + 1.0))) {
(void)({ const Value t182031 = self; ({ const Value t182032[] = {X_80671, add(X_80671, Value(0.62)), d_80672, add(d_80672, Value(0.62)), Value((i_80674 * 0.21)), Value(((i_80674 * 0.21) + 0.19)), ({ const Value t182033[] = {get(G.C2_3308, NM(750), SITE(119810)), Value((1.0 + (0.25 * double(i32(i_80674) & i32(1.0)))))}; call(G.dim6_3307, undefined, t182033, uint32_t(2)); })}; invoke(t182031, NM(82), SITE(119811), t182032, uint32_t(7)); }); });
} }
return undefined;
}
// function 105808
Value w13526(const Call& c) { (void)c;   const Value a2_81554 = c.fn->held_()[0]; const Value b_81555 = c.fn->held_()[1];  Value h4_81565 = c[0]; 
return Value((({ Value t184351 = get(h4_81565, NM(96), SITE(121118)); less(t184351, Value((num(a2_81554) - 60.0)), 1); }) && ({ Value t184352 = get(h4_81565, NM(95), SITE(121119)); less(t184352, add(b_81555, Value(60.0)), 0); })));
}
// MOUTH 105972
Value w13563(const Call& c) { (void)c;   Box* _Moon_81550 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value f3_81737 = c[0]; Value t184577 = c[1]; if (t184577.undef()) t184577 = Value(24.0); Value n3_81738 = t184577; 
Value l_81739 = listed({listed({Value((-8.3)), Value((-0.02))})});
{ double j_81740 = 0.0;
for (; less(Value(j_81740), n3_81738, 2); (j_81740 = (j_81740 + 1.0))) {
(void)({ const Value t184579 = l_81739; ({ const Value t184580[] = {({ const Value t184581 = _Moon_81550->v; ({ const Value t184582[] = {f3_81737, Value((j_81740 / num(n3_81738)))}; invoke(t184581, NM(3140), SITE(121324), t184582, uint32_t(2)); }); })}; invoke(t184579, NM(2), SITE(121325), t184580, uint32_t(1)); }); });
} }
(void)({ const Value t184583 = l_81739; ({ const Value t184584[] = {listed({add(get(f3_81737, NM(1678), SITE(121326)), Value(1.4)), Value((-0.02))})}; invoke(t184583, NM(2), SITE(121327), t184584, uint32_t(1)); }); });
return l_81739;
}
// bore 105981
Value w13566(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Moon_81550 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value k_81745 = c[0]; Value t_81746 = c[1]; Value a2_81747 = c[2]; Value b_81748 = c[3]; 
if (((num(b_81748) - num(a2_81747)) < 0.3)) {
return undefined;
}
const Value t184588 = k_81745; needObject(t184588); Value L3_81749 = get(t184588, NM(171), SITE(121329)); Value F6_81750 = get(t184588, NM(283), SITE(121330)); Value pt_81751 = get(t184588, NM(3137), SITE(121331)); Value band5_81752 = get(t184588, NM(568), SITE(121332)); Value line8_81753 = get(t184588, NM(48), SITE(121333)); Value fine_81754 = get(t184588, NM(832), SITE(121334)); Value out10_81755 = get(t184588, NM(924), SITE(121335)); Value S03_81756 = get(t184588, NM(3138), SITE(121336)); Value col_81757 = listed({Value(62.0), Value(64.0), Value(71.0)}); Value tone3_81758 = ({ Value t184590 = G.TONE_3386; element(t184590, ({ const Value t184589 = get(t_81746, NM(1086), SITE(121337)); truthy(t184589) ? t184589 : Value(0.0); })); }); Value l_81759 = ({ const Value t184591[] = {a2_81747, b_81748, Value((truthy(fine_81754) ? 6.0 : 24.0))}; call(line8_81753, undefined, t184591, uint32_t(3)); }); Value A3_81761 = get(_Moon_81550->v, NM(3140), SITE(121338)); double N8_81763 = (truthy(fine_81754) ? 24.0 : 12.0);
{
Value was_81771 = null;
for (Walk t184592(l_81759); t184592.next();) { Value s2_81772 = t184592.now();
{
Value f3_81773 = ({ const Value t184593[] = {s2_81772}; call(F6_81750, undefined, t184593, uint32_t(1)); }); Value P14_81774 = Value(array()); Value c2_81775 = Value(array()); Value w_81776 = Value(array());
{ double j_81777 = (-1.0);
for (; (j_81777 <= (N8_81763 + 1.0)); (j_81777 = (j_81777 + 1.0))) {
{
const Value t184596 = listOf(((j_81777 < 0.0) ? listed({Value((-8.3)), Value((-0.02))}) : ((j_81777 > N8_81763) ? listed({add(get(f3_81773, NM(1678), SITE(121339)), Value(1.4)), Value((-0.02))}) : ({ const Value t184595[] = {f3_81773, Value((j_81777 / N8_81763))}; call(A3_81761, undefined, t184595, uint32_t(2)); })))); Value o_81778 = element(t184596, 0.0); Value y_81779 = element(t184596, 1.0); double near13_81780 = (1.0 / (1.0 + (({ double t184597 = Jpow(num(add(o_81778, Value(3.75))), 2.0); (t184597 + Jpow((num(y_81779) - 6.0), 2.0)); }) / 6.0)));
(void)({ const Value t184598 = P14_81774; ({ const Value t184599[] = {({ const Value t184600[] = {f3_81773, o_81778, y_81779}; call(pt_81751, undefined, t184600, uint32_t(3)); })}; invoke(t184598, NM(2), SITE(121340), t184599, uint32_t(1)); }); });
(void)({ const Value t184601 = c2_81775; ({ const Value t184602[] = {f13567(f3_81773, ({ const Value t184603[] = {col_81757, add(({ const Value t184604[] = {Value(0.98), Value(0.6), ({ const Value t184605[] = {y_81779, Value(2.0), Value(6.9)}; call(G.ease_225, undefined, t184605, uint32_t(3)); })}; call(G.mix3_223, undefined, t184604, uint32_t(3)); }), Value((0.55 * near13_81780)))}; call(G.dim7_3384, undefined, t184603, uint32_t(2)); }), fine_81754)}; invoke(t184601, NM(2), SITE(121341), t184602, uint32_t(1)); }); });
(void)({ const Value t184606 = w_81776; ({ const Value t184607[] = {listed({Value((1.0 + ((j_81777 < 0.0) ? 0.0 : ((j_81777 > N8_81763) ? 24.0 : (3.2 + ((17.6 * j_81777) / N8_81763)))))), Value((num(add(Value((3.0 + Jmod(num(S03_81756), 4000.0))), s2_81772)) - num(S03_81756)))})}; invoke(t184606, NM(2), SITE(121342), t184607, uint32_t(1)); }); });
}
} }
if (truthy(was_81771)) {
{ double j_81781 = 0.0;
for (; ({ double t184609 = (j_81781 + 1.0); less(Value(t184609), lengthOf(P14_81774, SITE(121343)), 0); }); (j_81781 = (j_81781 + 1.0))) {
{
Value q2_81782 = was_81771;
(void)({ const Value t184610 = L3_81749; ({ Arr* t184611 = array(4); t184611->push(({ Value t184612 = get(q2_81782, NM(633), SITE(121344)); element(t184612, j_81781); })); t184611->push(({ Value t184613 = get(q2_81782, NM(128), SITE(121345)); element(t184613, j_81781); })); t184611->push(Value(18.0)); spread(t184611, ({ Value t184614 = get(q2_81782, NM(4), SITE(121346)); element(t184614, j_81781); })); const Value t184611r = invoke(t184610, NM(448), SITE(121347), t184611->a, uint32_t(t184611->n)); keep(t184611); t184611r; }); });
(void)({ const Value t184615 = L3_81749; ({ Arr* t184616 = array(4); t184616->push(element(P14_81774, j_81781)); t184616->push(element(c2_81775, j_81781)); t184616->push(Value(18.0)); spread(t184616, element(w_81776, j_81781)); const Value t184616r = invoke(t184615, NM(448), SITE(121348), t184616->a, uint32_t(t184616->n)); keep(t184616); t184616r; }); });
(void)({ const Value t184617 = L3_81749; ({ Arr* t184618 = array(4); t184618->push(element(P14_81774, (j_81781 + 1.0))); t184618->push(element(c2_81775, (j_81781 + 1.0))); t184618->push(Value(18.0)); spread(t184618, element(w_81776, (j_81781 + 1.0))); const Value t184618r = invoke(t184617, NM(448), SITE(121349), t184618->a, uint32_t(t184618->n)); keep(t184618); t184618r; }); });
(void)({ const Value t184619 = L3_81749; ({ Arr* t184620 = array(4); t184620->push(({ Value t184621 = get(q2_81782, NM(633), SITE(121350)); element(t184621, j_81781); })); t184620->push(({ Value t184622 = get(q2_81782, NM(128), SITE(121351)); element(t184622, j_81781); })); t184620->push(Value(18.0)); spread(t184620, ({ Value t184623 = get(q2_81782, NM(4), SITE(121352)); element(t184623, j_81781); })); const Value t184620r = invoke(t184619, NM(448), SITE(121353), t184620->a, uint32_t(t184620->n)); keep(t184620); t184620r; }); });
(void)({ const Value t184624 = L3_81749; ({ Arr* t184625 = array(4); t184625->push(element(P14_81774, (j_81781 + 1.0))); t184625->push(element(c2_81775, (j_81781 + 1.0))); t184625->push(Value(18.0)); spread(t184625, element(w_81776, (j_81781 + 1.0))); const Value t184625r = invoke(t184624, NM(448), SITE(121354), t184625->a, uint32_t(t184625->n)); keep(t184625); t184625r; }); });
(void)({ const Value t184626 = L3_81749; ({ Arr* t184627 = array(4); t184627->push(({ Value t184628 = get(q2_81782, NM(633), SITE(121355)); element(t184628, (j_81781 + 1.0)); })); t184627->push(({ Value t184629 = get(q2_81782, NM(128), SITE(121356)); element(t184629, (j_81781 + 1.0)); })); t184627->push(Value(18.0)); spread(t184627, ({ Value t184630 = get(q2_81782, NM(4), SITE(121357)); element(t184630, (j_81781 + 1.0)); })); const Value t184627r = invoke(t184626, NM(448), SITE(121358), t184627->a, uint32_t(t184627->n)); keep(t184627); t184627r; }); });
}
} }
}
(void)(was_81771 = made(SHAPE(575), {P14_81774, c2_81775, w_81776}));
}
}
}
(void)({ const Value t184631[] = {l_81759, Value(function(w13569, "", 1, {}, 2)), Value(0.2), Value((-8.3)), Value(0.2), Value(function(w13570, "", 1, {fine_81754}, 2)), Value(18.0)}; call(band5_81752, undefined, t184631, uint32_t(7)); });
(void)({ const Value t184632[] = {l_81759, Value(function(w13571, "", 1, {}, 2)), Value(0.0), Value(function(w13572, "", 1, {}, 2)), Value(0.2), Value(function(w13573, "", 1, {fine_81754}, 2)), Value(18.0)}; call(band5_81752, undefined, t184632, uint32_t(7)); });
(void)({ const Value t184633[] = {l_81759, Value(function(w13574, "", 1, {}, 2)), Value(0.0), Value(function(w13575, "", 1, {}, 2)), Value(0.0), listed({Value(36.0), Value(36.0), Value(38.0)}), Value(18.0)}; call(band5_81752, undefined, t184633, uint32_t(7)); });
(void)({ const Value t184634[] = {l_81759, Value(function(w13576, "", 1, {}, 2)), Value(0.0), Value(function(w13577, "", 1, {}, 2)), Value(0.0), listed({Value(36.0), Value(36.0), Value(38.0)}), Value(18.0)}; call(band5_81752, undefined, t184634, uint32_t(7)); });
(void)({ const Value t184635[] = {l_81759, Value(function(w13578, "", 1, {}, 2)), Value(0.0), Value(function(w13579, "", 1, {}, 2)), Value(0.2), Value(function(w13580, "", 1, {fine_81754}, 2)), Value(18.0)}; call(band5_81752, undefined, t184635, uint32_t(7)); });
(void)({ const Value t184636[] = {l_81759, Value(function(w13581, "", 1, {}, 2)), Value(0.2), Value(function(w13582, "", 1, {}, 2)), Value(0.2), Value(function(w13583, "", 1, {fine_81754}, 2)), Value(18.0)}; call(band5_81752, undefined, t184636, uint32_t(7)); });
if (!truthy(fine_81754)) {
{
(void)({ const Value t184637[] = {l_81759, Value((-4.4)), Value(6.06), Value((-3.0)), Value(6.06), ({ const Value t184638[] = {tone3_81758, Value(0.8)}; call(G.dim7_3384, undefined, t184638, uint32_t(2)); }), Value(2.0)}; call(band5_81752, undefined, t184637, uint32_t(7)); });
return undefined;
}
}
(void)({ const Value t184639[] = {l_81759, Value((-8.26)), Value(1.1), Value((-8.26)), Value(1.2), ({ const Value t184640[] = {listed({Value(140.0), Value(142.0), Value(144.0)}), Value(0.8)}; call(G.dim7_3384, undefined, t184640, uint32_t(2)); }), Value(18.0)}; call(band5_81752, undefined, t184639, uint32_t(7)); });
(void)({ const Value t184641[] = {l_81759, Value(function(w13584, "", 1, {}, 2)), Value(1.1), Value(function(w13585, "", 1, {}, 2)), Value(1.2), ({ const Value t184642[] = {listed({Value(140.0), Value(142.0), Value(144.0)}), Value(0.8)}; call(G.dim7_3384, undefined, t184642, uint32_t(2)); }), Value(18.0)}; call(band5_81752, undefined, t184641, uint32_t(7)); });

(void)f13586(0.105, 0.22, listed({Value(104.0), Value(80.0), Value(62.0)}), l_81759, F6_81750, L3_81749, fine_81754, pt_81751, A3_81761);
(void)f13586(0.14, 0.13, listed({Value(112.0), Value(116.0), Value(120.0)}), l_81759, F6_81750, L3_81749, fine_81754, pt_81751, A3_81761);
(void)f13586(0.89, 0.16, listed({Value(112.0), Value(116.0), Value(120.0)}), l_81759, F6_81750, L3_81749, fine_81754, pt_81751, A3_81761);

{ double n3_81832 = std::ceil((num(a2_81747) / 4.0));
for (; ({ double t184644 = (n3_81832 * 4.0); (t184644 < (num(b_81748) - 0.7)); }); (n3_81832 = (n3_81832 + 1.0))) {
{
double s2_81833 = (n3_81832 * 4.0); Value f3_81834 = ({ const Value t184645[] = {Value(s2_81833)}; call(F6_81750, undefined, t184645, uint32_t(1)); });
if (truthy(Jmod(n3_81832, 3.0))) {
{
Value q3_81836 = f13567(f3_81834, listed({Value(80.0), Value(83.0), Value(90.0)}), fine_81754);
(void)f13587(s2_81833, 0.12, 0.07, q3_81836, ({ const Value t184646[] = {q3_81836, Value(0.6)}; call(G.dim7_3384, undefined, t184646, uint32_t(2)); }), MISSING, F6_81750, N8_81763, L3_81749, pt_81751, A3_81761);
continue;
}
}
Value q2_81835 = f13567(f3_81834, ({ const Value t184647[] = {({ const Value t184648[] = {listed({Value(66.0), Value(68.0), Value(75.0)}), tone3_81758, Value(0.24)}; call(G.mixc9_3383, undefined, t184648, uint32_t(3)); }), Value(0.95)}; call(G.dim7_3384, undefined, t184647, uint32_t(2)); }), fine_81754);
(void)f13587(s2_81833, 0.5, 0.2, q2_81835, ({ const Value t184649[] = {q2_81835, Value(0.66)}; call(G.dim7_3384, undefined, t184649, uint32_t(2)); }), MISSING, F6_81750, N8_81763, L3_81749, pt_81751, A3_81761);
if ((Jmod(n3_81832, 12.0) == 6.0)) {
(void)f13587((s2_81833 + 0.18), 0.12, 0.22, ({ const Value t184650[] = {tone3_81758, listed({Value(255.0), Value(255.0), Value(255.0)}), Value(0.2)}; call(G.mixc9_3383, undefined, t184650, uint32_t(3)); }), null, 2.0, F6_81750, N8_81763, L3_81749, pt_81751, A3_81761);
}
for (Walk t184651(listed({listed({Value((-8.3)), Value(1.0)}), listed({add(get(f3_81834, NM(1678), SITE(121359)), Value(1.4)), Value((-1.0))})})); t184651.next();) { const Value t184652 = listOf(t184651.now()); Value o_81837 = element(t184652, 0.0); Value i_81838 = element(t184652, 1.0);
{
Value f4_81839 = ({ const Value t184653[] = {Value((s2_81833 - 0.02))}; call(F6_81750, undefined, t184653, uint32_t(1)); }); Value g_81840 = ({ const Value t184654[] = {Value((s2_81833 + 0.52))}; call(F6_81750, undefined, t184654, uint32_t(1)); }); Value x_81841 = add(o_81837, Value((num(i_81838) * 0.22))); Value c2_81842 = (less(i_81838, Value(0.0), 1) ? listed({Value(255.0), Value(214.0), Value(130.0)}) : listed({Value(130.0), Value(226.0), Value(255.0)}));
(void)({ const Value t184655 = L3_81749; ({ const Value t184656[] = {({ const Value t184657[] = {f4_81839, x_81841, Value(0.62)}; call(pt_81751, undefined, t184657, uint32_t(3)); }), ({ const Value t184658[] = {g_81840, x_81841, Value(0.62)}; call(pt_81751, undefined, t184658, uint32_t(3)); }), ({ const Value t184659[] = {g_81840, x_81841, Value(0.8)}; call(pt_81751, undefined, t184659, uint32_t(3)); }), ({ const Value t184660[] = {f4_81839, x_81841, Value(0.8)}; call(pt_81751, undefined, t184660, uint32_t(3)); }), c2_81842, Value(2.0)}; invoke(t184655, NM(1626), SITE(121360), t184656, uint32_t(6)); }); });
(void)({ const Value t184661 = L3_81749; ({ const Value t184662[] = {({ const Value t184663[] = {f4_81839, o_81837, Value(0.62)}; call(pt_81751, undefined, t184663, uint32_t(3)); }), ({ const Value t184664[] = {f4_81839, x_81841, Value(0.62)}; call(pt_81751, undefined, t184664, uint32_t(3)); }), ({ const Value t184665[] = {f4_81839, x_81841, Value(0.8)}; call(pt_81751, undefined, t184665, uint32_t(3)); }), ({ const Value t184666[] = {f4_81839, o_81837, Value(0.8)}; call(pt_81751, undefined, t184666, uint32_t(3)); }), c2_81842, Value(2.0)}; invoke(t184661, NM(1626), SITE(121361), t184662, uint32_t(6)); }); });
}
}
}
} }
{ double s2_81843 = (std::ceil((num(a2_81747) / 24.0)) * 24.0);
for (; less(Value(s2_81843), b_81748, 0); (void)(s2_81843 = (s2_81843 + 24.0))) {
{
if ((less(Value((s2_81843 + 9.0)), b_81748, 1) || less(Value((s2_81843 - 1.0)), a2_81747, 0))) {
continue;
}
Value f3_81844 = ({ const Value t184668[] = {Value(s2_81843)}; call(F6_81750, undefined, t184668, uint32_t(1)); }); Value g_81845 = ({ const Value t184669[] = {Value((s2_81843 + 9.0))}; call(F6_81750, undefined, t184669, uint32_t(1)); });
(void)({ const Value t184670 = L3_81749; ({ const Value t184671[] = {({ const Value t184672[] = {f3_81844, Value((-4.5)), Value(6.0)}; call(pt_81751, undefined, t184672, uint32_t(3)); }), ({ const Value t184673[] = {f3_81844, Value((-3.0)), Value(6.0)}; call(pt_81751, undefined, t184673, uint32_t(3)); }), ({ const Value t184674[] = {g_81845, Value((-3.0)), Value(6.0)}; call(pt_81751, undefined, t184674, uint32_t(3)); }), ({ const Value t184675[] = {g_81845, Value((-4.5)), Value(6.0)}; call(pt_81751, undefined, t184675, uint32_t(3)); }), ({ const Value t184676[] = {tone3_81758, listed({Value(255.0), Value(255.0), Value(255.0)}), Value(0.35)}; call(G.mixc9_3383, undefined, t184676, uint32_t(3)); }), Value(2.0)}; invoke(t184670, NM(1626), SITE(121362), t184671, uint32_t(6)); }); });
(void)({ const Value t184677 = L3_81749; ({ const Value t184678[] = {({ const Value t184679[] = {f3_81844, Value((-4.5)), Value(6.0)}; call(pt_81751, undefined, t184679, uint32_t(3)); }), ({ const Value t184680[] = {f3_81844, Value((-3.0)), Value(6.0)}; call(pt_81751, undefined, t184680, uint32_t(3)); }), ({ const Value t184681[] = {f3_81844, Value((-3.0)), Value(6.12)}; call(pt_81751, undefined, t184681, uint32_t(3)); }), ({ const Value t184682[] = {f3_81844, Value((-4.5)), Value(6.12)}; call(pt_81751, undefined, t184682, uint32_t(3)); }), listed({Value(30.0), Value(32.0), Value(36.0)}), Value(18.0)}; invoke(t184677, NM(1626), SITE(121363), t184678, uint32_t(6)); }); });
(void)({ const Value t184683 = get(out10_81755, NM(258), SITE(121364)); ({ const Value t184684[] = {made(SHAPE(576), {({ const Value t184685[] = {({ const Value t184686[] = {Value((s2_81843 + 4.0))}; call(F6_81750, undefined, t184686, uint32_t(1)); }), Value((-3.75)), Value(5.9)}; call(pt_81751, undefined, t184685, uint32_t(3)); }), Value(3.0), ({ const Value t184687 = tone3_81758; ({ const Value t184688[] = {Value(function(w13588, "", 1, {}, 2))}; invoke(t184687, NM(16), SITE(121365), t184688, uint32_t(1)); }); }), Value(0.42), Value(1.0)})}; invoke(t184683, NM(2), SITE(121366), t184684, uint32_t(1)); }); });
}
} }
{ double s2_81847 = ((std::ceil(((num(a2_81747) - 6.0) / 96.0)) * 96.0) + 6.0);
for (; less(Value(s2_81847), b_81748, 0); (void)(s2_81847 = (s2_81847 + 96.0))) {
{
if ((less(Value((s2_81847 - 3.0)), a2_81747, 0) || less(Value((s2_81847 + 3.0)), b_81748, 1))) {
continue;
}
Value l2_81848 = listed({Value((s2_81847 - 1.1)), Value((s2_81847 + 1.1))}); Value q2_81849 = listed({Value(70.0), Value(226.0), Value(150.0)});
(void)({ const Value t184690[] = {l2_81848, Value((-8.24)), Value(0.2), Value((-8.24)), Value(2.6), listed({Value(22.0), Value(44.0), Value(36.0)}), Value(18.0)}; call(band5_81752, undefined, t184690, uint32_t(7)); });
(void)({ const Value t184691[] = {listed({Value((s2_81847 - 0.8)), Value((s2_81847 + 0.8))}), Value((-8.2)), Value(2.7), Value((-8.2)), Value(3.1), q2_81849, Value(2.0)}; call(band5_81752, undefined, t184691, uint32_t(7)); });
if (truthy(get(self, NM(312), SITE(121367)))) { (void)({ const Value t184692 = get(out10_81755, NM(258), SITE(121368)); ({ const Value t184693[] = {made(SHAPE(576), {({ const Value t184694[] = {({ const Value t184695[] = {Value(s2_81847)}; call(F6_81750, undefined, t184695, uint32_t(1)); }), Value((-8.0)), Value(2.6)}; call(pt_81751, undefined, t184694, uint32_t(3)); }), Value(2.6), listed({Value(0.32), Value(0.9), Value(0.6)}), Value(0.42), Value(1.0)})}; invoke(t184692, NM(2), SITE(121369), t184693, uint32_t(1)); }); });
 }
Value f3_81850 = ({ const Value t184696[] = {Value((s2_81847 - 1.1))}; call(F6_81750, undefined, t184696, uint32_t(1)); });
(void)({ const Value t184697 = L3_81749; ({ const Value t184698[] = {({ const Value t184699[] = {f3_81850, Value((-8.3)), Value(2.66)}; call(pt_81751, undefined, t184699, uint32_t(3)); }), ({ const Value t184700[] = {f3_81850, Value((-7.5)), Value(2.66)}; call(pt_81751, undefined, t184700, uint32_t(3)); }), ({ const Value t184701[] = {f3_81850, Value((-7.5)), Value(3.14)}; call(pt_81751, undefined, t184701, uint32_t(3)); }), ({ const Value t184702[] = {f3_81850, Value((-8.3)), Value(3.14)}; call(pt_81751, undefined, t184702, uint32_t(3)); }), q2_81849, Value(2.0)}; invoke(t184697, NM(1626), SITE(121370), t184698, uint32_t(6)); }); });
(void)({ const Value t184703 = get(out10_81755, NM(440), SITE(121371)); ({ const Value t184704[] = {made(SHAPE(1975), {TX(2729), Value(true), ({ const Value t184706 = Value((({ double t184705 = s2_81847; (t184705 - num(get(t_81746, NM(77), SITE(121372)))); }) / 1000.0)); ({ const Value t184707[] = {Value(1.0)}; invoke(t184706, NM(174), SITE(121373), t184707, uint32_t(1)); }); }), Value(s2_81847), Value(1.0)})}; invoke(t184703, NM(2), SITE(121374), t184704, uint32_t(1)); }); });
}
} }
return undefined;
}
// function 106010
Value w13580(const Call& c) { (void)c;   const Value fine_81754 = c.fn->held_()[0];  Value f3_81794 = c[0]; 
return f13567(f3_81794, listed({Value(84.0), Value(78.0), Value(52.0)}), fine_81754);
}
// function 106469
Value w13703(const Call& c) { (void)c;   const Value o_82444 = c.fn->held_()[0]; const Value e_82452 = c.fn->held_()[1];  Value f3_82454 = c[0]; 
return add(({ const Value t185625[] = {f3_82454}; call(o_82444, undefined, t185625, uint32_t(1)); }), e_82452);
}
// function 106497
Value w13714(const Call& c) { (void)c;   const Value o_82495 = c.fn->held_()[0];  Value f3_82498 = c[0]; 
return add(({ const Value t185655[] = {f3_82498}; call(o_82495, undefined, t185655, uint32_t(1)); }), Value(0.8));
}
// across2 106954
Value f13792(Value key7_82920, double o_82921, double w_82922, double y_82923, double h4_82924, Value put6_82874, Value f3_82918, Value out10_82865) { 
return ({ const Value t186292[] = {key7_82920, f13785(f3_82918, Value((o_82921 - (w_82922 / 2.0))), Value(y_82923), out10_82865), f13785(f3_82918, Value((o_82921 + (w_82922 / 2.0))), Value(y_82923), out10_82865), f13785(f3_82918, Value((o_82921 + (w_82922 / 2.0))), Value((y_82923 + h4_82924)), out10_82865), f13785(f3_82918, Value((o_82921 - (w_82922 / 2.0))), Value((y_82923 + h4_82924)), out10_82865)}; call(put6_82874, undefined, t186292, uint32_t(5)); });
}
// sh 110030
Value w13917(const Call& c) { (void)c;     Value c2_83351 = c[0]; Value k_83352 = c[1]; 
return ({ const Value t187241 = c2_83351; ({ const Value t187242[] = {Value(function(w13918, "", 1, {k_83352}, 2))}; invoke(t187241, NM(16), SITE(123148), t187242, uint32_t(1)); }); });
}
// calm_ 110579
Value w13964(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_83488 = c[0]; Value side7_83489 = c[1]; Value o_83490 = c[2]; Value z_83491 = c[3]; 
Value f0_83492 = Value(function(w13965, "f0", 1, {side7_83489, z_83491, self}, 2)); Value k_83493 = (less(side7_83489, Value(0.0), 0) ? get(p_83488, NM(3082), SITE(123459)) : get(p_83488, NM(1412), SITE(123460)));
if ((!less(k_83493, Value(0.00002), 1) || less(o_83490, Value(80.0), 0))) {
return ({ const Value t187582[] = {get(p_83488, NM(77), SITE(123461))}; call(f0_83492, undefined, t187582, uint32_t(1)); });
}
double b0_83494 = std::fabs(num(({ const Value t187583[] = {p_83488, Value((num(side7_83489) * num(o_83490)))}; call(G.bow2_3193, undefined, t187583, uint32_t(2)); }))); double r0_83495 = ((b0_83494 * num(k_83493)) / 0.9); double out10_83496 = (truthy(get(self, NM(325), SITE(123462))) ? 0.0 : ({ Value t187586 = ({ const Value t187584[] = {Value(r0_83495), Value(0.5), Value(0.85)}; call(G.ease_225, undefined, t187584, uint32_t(3)); }); Jmax(num(t187586), num(({ const Value t187585[] = {Value((num(o_83490) - b0_83494)), Value(120.0), Value(480.0)}; call(G.ease_225, undefined, t187585, uint32_t(3)); }))); })); Value H8_83497 = ((out10_83496 > 0.0) ? ({ const Value t187587[] = {Value((num(({ const Value t187588 = get(self, NM(4), SITE(123463)); ({ const Value t187589[] = {get(p_83488, NM(77), SITE(123464))}; invoke(t187588, NM(40), SITE(123465), t187589, uint32_t(1)); }); })) - 8.0)), ({ const Value t187590 = self; ({ const Value t187591[] = {get(p_83488, NM(77), SITE(123466))}; invoke(t187590, NM(3178), SITE(123467), t187591, uint32_t(1)); }); }), Value(({ Value t187594 = ({ const Value t187592[] = {Value(r0_83495), Value(0.55), Value(0.98)}; call(G.ease_225, undefined, t187592, uint32_t(3)); }); Jmax(num(t187594), num(({ const Value t187593[] = {Value((num(o_83490) - b0_83494)), Value(200.0), Value(800.0)}; call(G.ease_225, undefined, t187593, uint32_t(3)); }))); }))}; call(G.mix3_223, undefined, t187587, uint32_t(3)); }) : Value(0.0));
Value u_83499 = ({ const Value t187595[] = {Value((num(k_83493) * std::fabs(num(({ const Value t187596[] = {p_83488, o_83490}; call(G.bow2_3193, undefined, t187596, uint32_t(2)); }))))), Value(0.35), Value(0.86)}; call(G.ease_225, undefined, t187595, uint32_t(3)); });
if (less(u_83499, Value(0.02), 0)) {
return f13966(get(p_83488, NM(77), SITE(123468)), f0_83492, out10_83496, H8_83497);
}
double W8_83500 = (num(u_83499) * Jmin(620.0, (0.8 / num(k_83493))));
double a2_83501 = 0.0; double n3_83502 = 0.0;
{ double e_83506 = (-3.0);
for (; (e_83506 <= 3.0); (e_83506 = (e_83506 + 1.0))) {
{
double g_83507 = (1.0 - (std::fabs(e_83506) / 4.5));
(void)(a2_83501 = ({ double t187599 = a2_83501; (t187599 + (g_83507 * num(f13966(({ Value t187598 = get(p_83488, NM(77), SITE(123469)); add(t187598, Value(((e_83506 * W8_83500) / 3.0))); }), f0_83492, out10_83496, H8_83497)))); }));
(void)(n3_83502 = (n3_83502 + g_83507));
}
} }
return Value(({ double t187600 = a2_83501; (t187600 / n3_83502); }));
}
// yard 111062
Value w14069(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_83978 = c[0]; Value s2_83979 = c[1]; Value e_83980 = c[2]; 
return Value(({ double t188533 = Jmax(0.0, (num(({ const Value t188531[] = {i_83978, s2_83979}; call(G.tar4_3361, undefined, t188531, uint32_t(2)); })) - num(e_83980))); (t188533 * (1.0 - num(({ const Value t188532[] = {Value(std::fabs((num(s2_83979) - num(get(i_83978, NM(77), SITE(124416)))))), add(get(G.STOP_674, NM(100), SITE(124417)), Value(26.0)), add(get(G.STOP_674, NM(100), SITE(124418)), Value(38.0))}; call(G.ease_225, undefined, t188532, uint32_t(3)); })))); }));
}
// function 111165
Value w14087(const Call& c) { (void)c;   Box* X_84106 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_84110 = c[0]; 
return Value((({ Value t188832 = X_84106->v; less(t188832, get(q2_84110, NM(77), SITE(124594)), 1); }) && ({ Value t188833 = X_84106->v; less(t188833, get(q2_84110, NM(75), SITE(124595)), 0); })));
}
// function 113869
Value w14305(const Call& c) { (void)c;   const double g_85406 = num(c.fn->held_()[0]);  Value t_85407 = c[0]; 
return Value((num(t_85407) / g_85406));
}
// nose 114350
Value w14351(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85574 = c[0]; 
(void)({ Value t191995 = ({ const Value t191994[] = {listed({Value(48.0), Value(57.0), Value(3.0)}), listed({Value(80.0), Value(60.0), Value(5.0)}), listed({Value(84.6), Value(71.0), Value(6.0)}), listed({Value(52.0), Value(69.0), Value(4.0)})}; call(G.pp_3627, undefined, t191994, uint32_t(4)); }); f4565(P14_85574, t191995, Value(57.0), Value(71.0), Value(60.0), Value(63.4), 5.2, listed({Value(104.0), Value(116.0), Value(123.0)})); });
(void)({ const Value t191996 = P14_85574; ({ const Value t191997[] = {({ const Value t191998[] = {Value(71.0), Value(65.0), Value(4.0)}; call(G.ov_3629, undefined, t191998, uint32_t(3)); }), Value(0.5), TX(2532), Value(0.7)}; invoke(t191996, NM(1805), SITE(127593), t191997, uint32_t(4)); }); });
(void)({ const Value t191999 = P14_85574; ({ const Value t192000[] = {TX(1857), ({ const Value t192001[] = {listed({Value(79.0), Value(60.0), Value(2.0)}), listed({Value(86.6), Value(62.0), Value(3.0)}), listed({Value(85.0), Value(71.0), Value(3.0)}), listed({Value(80.4), Value(70.4), Value(2.0)})}; call(G.pp_3627, undefined, t192001, uint32_t(4)); })}; invoke(t191999, NM(257), SITE(127594), t192000, uint32_t(2)); }); });
Value d_85575 = ({ const Value t192002[] = {Value(56.0), Value(38.0), Value(69.0), Value(43.0), Value(4.0), Value(0.0), Value(0.8)}; call(G.pan2_3630, undefined, t192002, uint32_t(7)); });
(void)({ const Value t192003[] = {P14_85574, d_85575, Value(56.0), Value(69.0)}; call(G.hole2_3653, undefined, t192003, uint32_t(4)); });
(void)({ const Value t192004[] = {P14_85574, Value(57.0), Value(69.0), Value(4.0), Value(37.0), Value(42.0), TX(2532), Value(0.8)}; call(G.slats_3652, undefined, t192004, uint32_t(8)); });
(void)({ const Value t192005 = P14_85574; ({ const Value t192006[] = {d_85575, Value(1.1), TX(2549), Value(0.8)}; invoke(t192005, NM(183), SITE(127595), t192006, uint32_t(4)); }); });
(void)({ const Value t192007[] = {P14_85574, ({ const Value t192008[] = {Value(25.0), Value(44.0), Value(35.0), Value(48.0), Value(3.0)}; call(G.pan2_3630, undefined, t192008, uint32_t(5)); }), Value(25.0), Value(35.0)}; call(G.hole2_3653, undefined, t192007, uint32_t(4)); });
(void)({ const Value t192009 = P14_85574; ({ const Value t192010[] = {({ const Value t192011[] = {Value(70.0), Value(32.0), Value(6.6), Value(4.4)}; call(G.ov_3629, undefined, t192011, uint32_t(4)); }), TX(1424)}; invoke(t192009, NM(96), SITE(127596), t192010, uint32_t(2)); }); });
(void)f4577(P14_85574, 70.0, 32.0, 3.5);
return undefined;
}
// face 114539
Value w14365(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85608 = c[0]; 
Value k_85609 = ({ const Value t192172 = get(get(P14_85608, NM(112), SITE(127645)), NM(564), SITE(127646)); truthy(t192172) ? t192172 : TX(274); }); Value c2_85610 = element(made(SHAPE(2052), {listed({Value(31.0), Value(87.0), Value(184.0)}), listed({Value(194.0), Value(42.0), Value(48.0)}), listed({Value(224.0), Value(179.0), Value(46.0)}), listed({Value(31.0), Value(79.0), Value(174.0)}), listed({Value(122.0), Value(31.0), Value(51.0)})}), k_85609);
if (truthy(c2_85610)) {
(void)({ const Value t192173 = P14_85608; ({ const Value t192174[] = {TX(8870), c2_85610, Value(0.95)}; invoke(t192173, NM(96), SITE(127647), t192174, uint32_t(3)); }); });
}
if (equal(k_85609, TX(289))) {
(void)({ const Value t192175[] = {P14_85608, G.WAGON_3658, listed({listed({Value(18.0), Value(53.0), c2_85610})})}; call(G.livery_3661, undefined, t192175, uint32_t(3)); });
}
return undefined;
}
// back 115398
Value w14426(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85760 = c[0]; 
(void)({ const Value t193118[] = {P14_85760, ({ const Value t193119[] = {Value(142.0), Value(78.0), Value(204.0), Value(70.0), Value(8.0), Value(0.0), Value(1.4)}; call(G.pan2_3630, undefined, t193119, uint32_t(7)); }), Value(function(w14427, "", 0, {P14_85760}, 2))}; call(G.inside9_3635, undefined, t193118, uint32_t(3)); });
(void)({ const Value t193120[] = {P14_85760, TX(8923)}; call(G.line5_3651, undefined, t193120, uint32_t(2)); });
(void)({ const Value t193121[] = {P14_85760, listed({listed({Value(80.0), Value(76.0)}), listed({Value(94.0), Value(76.0)}), listed({Value(93.0), Value(136.0)}), listed({Value(82.0), Value(136.0)})}), TX(8924), Value(true), Value(2.0), TX(8814)}; call(G.lam_6673, undefined, t193121, uint32_t(6)); });
(void)({ const Value t193122 = P14_85760; ({ const Value t193123[] = {({ const Value t193124[] = {Value((-22.0)), Value(93.0), Value(22.0), Value(98.0), Value(1.2)}; call(G.bx_3628, undefined, t193124, uint32_t(5)); }), TX(1423)}; invoke(t193122, NM(181), SITE(127904), t193123, uint32_t(2)); }); });
(void)({ const Value t193125 = P14_85760; ({ const Value t193126[] = {TX(1421), ({ const Value t193127[] = {Value((-11.0)), Value(211.0), Value(11.0), Value(213.6), Value(1.0)}; call(G.bx_3628, undefined, t193127, uint32_t(5)); })}; invoke(t193125, NM(257), SITE(127905), t193126, uint32_t(2)); }); });
(void)({ const Value t193128 = P14_85760; ({ const Value t193129[] = {({ const Value t193130[] = {Value(62.0), Value(48.0), Value(78.0), Value(51.0), Value(1.0)}; call(G.bx_3628, undefined, t193130, uint32_t(5)); }), TX(8814)}; invoke(t193128, NM(96), SITE(127906), t193129, uint32_t(2)); }); });
return undefined;
}
// nose 115946
Value w14475(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85853 = c[0]; 
(void)({ Value t193806 = ({ const Value t193805[] = {listed({Value(44.0), Value(68.0), Value(3.0)}), listed({Value(70.0), Value(69.0), Value(3.0)}), listed({Value(72.0), Value(86.0), Value(5.0)}), listed({Value(48.0), Value(85.0), Value(3.0)})}; call(G.pp_3627, undefined, t193805, uint32_t(4)); }); f4565(P14_85853, t193806, Value(68.0), Value(86.0), Value(58.0), Value(77.0), 6.0, listed({Value(140.0), Value(152.0), Value(158.0)})); });
(void)({ const Value t193807 = P14_85853; ({ const Value t193808[] = {TX(1857), ({ const Value t193809[] = {Value(60.0), Value(54.0), Value(71.0), Value(59.0), Value(1.4)}; call(G.bx_3628, undefined, t193809, uint32_t(5)); })}; invoke(t193807, NM(257), SITE(128098), t193808, uint32_t(2)); }); });
(void)({ const Value t193810 = P14_85853; ({ const Value t193811[] = {({ const Value t193812[] = {Value((-40.0)), Value(70.0), Value(40.0), Value(82.0), Value(3.0)}; call(G.bx_3628, undefined, t193812, uint32_t(5)); }), Value(0.6), TX(2505), Value(0.6)}; invoke(t193810, NM(183), SITE(128099), t193811, uint32_t(4)); }); });
(void)({ const Value t193813[] = {P14_85853, ({ const Value t193814[] = {Value((-34.0)), Value(50.0), Value(34.0), Value(55.0), Value(1.6)}; call(G.bx_3628, undefined, t193814, uint32_t(5)); }), Value(50.0), Value(55.0)}; call(G.hole2_3653, undefined, t193813, uint32_t(4)); });
(void)({ const Value t193815[] = {P14_85853, Value(38.0)}; call(G.keip_3699, undefined, t193815, uint32_t(2)); });
return undefined;
}
// stacks 116936
Value w14543(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86034 = c[0]; Value x_86035 = c[1]; Value y02_86036 = c[2]; Value y12_86037 = c[3]; 
Value d_86038 = ({ const Value t194699[] = {Value((num(x_86035) - 6.4)), y02_86036, add(x_86035, Value(6.4)), y12_86037, Value(2.0)}; call(G.bx_3628, undefined, t194699, uint32_t(5)); });
(void)({ const Value t194700 = P14_86034; ({ const Value t194701[] = {d_86038, TX(1423)}; invoke(t194700, NM(96), SITE(128369), t194701, uint32_t(2)); }); });
(void)({ const Value t194702 = P14_86034; ({ const Value t194703[] = {({ const Value t194704[] = {Value((num(x_86035) - 6.4)), y02_86036, Value((num(x_86035) - 2.6)), y12_86037, Value(1.0)}; call(G.bx_3628, undefined, t194704, uint32_t(5)); }), TX(1424), Value(0.4)}; invoke(t194702, NM(96), SITE(128370), t194703, uint32_t(3)); }); });
(void)({ const Value t194705 = P14_86034; ({ const Value t194706[] = {({ const Value t194707[] = {add(x_86035, Value(3.4)), y02_86036, add(x_86035, Value(6.4)), y12_86037, Value(1.0)}; call(G.bx_3628, undefined, t194707, uint32_t(5)); }), TX(1424), Value(0.3)}; invoke(t194705, NM(96), SITE(128371), t194706, uint32_t(3)); }); });
(void)({ const Value t194708 = P14_86034; ({ const Value t194709[] = {d_86038, Value(0.5), TX(1424), Value(0.7)}; invoke(t194708, NM(1805), SITE(128372), t194709, uint32_t(4)); }); });
{ Value y_86039 = add(y02_86036, Value(30.0));
for (; ({ Value t194711 = y_86039; less(t194711, add(y02_86036, Value(90.0)), 0); }); (void)(y_86039 = add(y_86039, Value(9.0)))) {
(void)({ const Value t194712 = P14_86034; ({ const Value t194713[] = {glue({TX(1643), Value((num(x_86035) - 4.6)), TX(1), y_86039, TX(2502), add(x_86035, Value(4.6)), TX(1), y_86039}), Value(2.2), TX(1424), Value(0.55)}; invoke(t194712, NM(1805), SITE(128373), t194713, uint32_t(4)); }); });
} }
return undefined;
}
// rear 117813
Value w14610(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86215 = c[0]; 
(void)({ const Value t195798[] = {P14_86215, Value(97.0), Value(32.0), Value(113.0)}; call(G.bars2_3738, undefined, t195798, uint32_t(4)); });
(void)({ const Value t195799[] = {P14_86215, Value(31.4), Value(113.0)}; call(G.mirrorglass_3739, undefined, t195799, uint32_t(3)); });
(void)({ const Value t195800[] = {P14_86215, Value(22.0), Value(12.0)}; call(G.tyre_3729, undefined, t195800, uint32_t(3)); });
Value sk_86216 = listed({Value(146.0), Value(102.0), Value(74.0)});
(void)({ const Value t195801[] = {P14_86215, listed({Value(18.0), Value(126.0)}), listed({Value(29.0), Value(110.0)}), listed({Value(30.0), Value(98.0)}), sk_86216, Value(7.4), sk_86216}; call(G.arm_3733, undefined, t195801, uint32_t(7)); });
(void)({ const Value t195802[] = {P14_86215, listed({Value(12.0), Value(78.0)}), listed({Value(22.0), Value(62.0)}), listed({Value(18.0), Value(27.0)}), G.JEANS_3731, Value(13.0)}; call(G.leg_3732, undefined, t195802, uint32_t(6)); });
(void)({ const Value t195803[] = {P14_86215, Value(74.0), Value(132.0), Value(17.0), Value(21.0), TX(2562)}; call(G.trunk2_3734, undefined, t195803, uint32_t(6)); });
(void)({ const Value t195804 = P14_86215; ({ const Value t195805[] = {TX(9088), Value(10.4), TX(2562), Value(1.0)}; invoke(t195804, NM(1805), SITE(128734), t195805, uint32_t(4)); }); });
(void)({ const Value t195806 = P14_86215; ({ const Value t195807[] = {({ const Value t195808[] = {Value((-16.0)), Value(26.0), Value(4.6)}; call(G.ov_3629, undefined, t195808, uint32_t(3)); }), TX(2531)}; invoke(t195806, NM(181), SITE(128735), t195807, uint32_t(2)); }); });
(void)({ const Value t195809 = P14_86215; ({ const Value t195810[] = {({ const Value t195811[] = {Value((-16.0)), Value(26.0), Value(3.0)}; call(G.ov_3629, undefined, t195811, uint32_t(3)); }), TX(1424)}; invoke(t195809, NM(181), SITE(128736), t195810, uint32_t(2)); }); });
Value b_86217 = ({ const Value t195812[] = {listed({Value((-8.0)), Value(34.0), Value(4.0)}), listed({Value(8.0), Value(34.0), Value(4.0)}), listed({Value(17.0), Value(54.0), Value(8.0)}), listed({Value(15.0), Value(74.0), Value(6.0)}), listed({Value((-15.0)), Value(74.0), Value(6.0)}), listed({Value((-17.0)), Value(54.0), Value(8.0)})}; call(G.pp_3627, undefined, t195812, uint32_t(6)); });
(void)({ const Value t195813 = P14_86215; ({ const Value t195814[] = {b_86217, TX(1446)}; invoke(t195813, NM(181), SITE(128737), t195814, uint32_t(2)); }); });
(void)({ const Value t195815 = P14_86215; ({ const Value t195816[] = {b_86217, Value(34.0), Value(74.0), listed({listed({Value(0.0), G.SH_3636, Value(0.45)}), listed({Value(0.5), G.SH_3636, Value(0.04)}), listed({Value(1.0), TX(1575), Value(0.26)})})}; invoke(t195815, NM(236), SITE(128738), t195816, uint32_t(4)); }); });
(void)({ const Value t195817 = P14_86215; ({ const Value t195818[] = {b_86217, Value((-17.0)), Value(17.0), listed({listed({Value(0.0), G.SH_3636, Value(0.3)}), listed({Value(0.25), G.SH_3636, Value(0.0)}), listed({Value(0.75), G.SH_3636, Value(0.0)}), listed({Value(1.0), G.SH_3636, Value(0.3)})})}; invoke(t195817, NM(1804), SITE(128739), t195818, uint32_t(4)); }); });
(void)({ const Value t195819 = P14_86215; ({ const Value t195820[] = {b_86217, Value(0.6), TX(2505), Value(0.7)}; invoke(t195819, NM(183), SITE(128740), t195820, uint32_t(4)); }); });
(void)({ const Value t195821 = P14_86215; ({ const Value t195822[] = {({ const Value t195823[] = {listed({Value((-15.0)), Value(72.0), Value(3.0)}), listed({Value(15.0), Value(72.0), Value(3.0)}), listed({Value(16.0), Value(80.0), Value(4.0)}), listed({Value((-16.0)), Value(80.0), Value(4.0)})}; call(G.pp_3627, undefined, t195823, uint32_t(4)); }), listed({Value(40.0), Value(36.0), Value(34.0)})}; invoke(t195821, NM(181), SITE(128741), t195822, uint32_t(2)); }); });
(void)({ const Value t195824 = P14_86215; ({ const Value t195825[] = {TX(9089), Value(1.8), TX(1423), Value(1.0)}; invoke(t195824, NM(1805), SITE(128742), t195825, uint32_t(4)); }); });
(void)({ const Value t195826 = P14_86215; ({ const Value t195827[] = {TX(1421), ({ const Value t195828[] = {listed({Value((-7.0)), Value(59.0), Value(2.0)}), listed({Value(7.0), Value(59.0), Value(2.0)}), listed({Value(8.0), Value(67.0), Value(3.0)}), listed({Value((-8.0)), Value(67.0), Value(3.0)})}; call(G.pp_3627, undefined, t195828, uint32_t(4)); })}; invoke(t195826, NM(257), SITE(128743), t195827, uint32_t(2)); }); });
(void)({ const Value t195829 = P14_86215; ({ const Value t195830[] = {TX(1857), ({ const Value t195831[] = {Value(13.0), Value(62.0), Value(2.8), Value(3.6)}; call(G.ov_3629, undefined, t195831, uint32_t(4)); })}; invoke(t195829, NM(257), SITE(128744), t195830, uint32_t(2)); }); });
(void)({ const Value t195832 = P14_86215; ({ const Value t195833[] = {({ const Value t195834[] = {listed({Value((-7.0)), Value(30.0), Value(1.0)}), listed({Value(7.0), Value(30.0), Value(1.0)}), listed({Value(7.0), Value(46.0), Value(1.0)}), listed({Value((-7.0)), Value(46.0), Value(1.0)})}; call(G.pp_3627, undefined, t195834, uint32_t(4)); }), TX(2510)}; invoke(t195832, NM(181), SITE(128745), t195833, uint32_t(2)); }); });
(void)({ const Value t195835 = P14_86215; ({ const Value t195836[] = {Value(0.0), Value(48.0), Value(18.0), Value(14.0)}; invoke(t195835, NM(573), SITE(128746), t195836, uint32_t(4)); }); });
(void)({ const Value t195837[] = {P14_86215, Value(145.0), Value(0.0), sk_86216, listed({Value(190.0), Value(60.0), Value(48.0)})}; call(G.head4_3736, undefined, t195837, uint32_t(5)); });
return undefined;
}
// back 118118
Value w14625(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86274 = c[0]; 
(void)({ const Value t196203[] = {P14_86274, TX(46), ({ const Value t196204[] = {Value(28.0), Value(58.0), Value(45.0), Value(65.0), Value(3.0)}; call(G.bx_3628, undefined, t196204, uint32_t(5)); })}; call(G.strip2_3745, undefined, t196203, uint32_t(3)); });
(void)({ const Value t196205[] = {P14_86274, TX(1857), ({ const Value t196206[] = {Value(20.0), Value(58.0), Value(26.0), Value(65.0), Value(2.6)}; call(G.bx_3628, undefined, t196206, uint32_t(5)); })}; call(G.strip2_3745, undefined, t196205, uint32_t(3)); });
(void)({ const Value t196207 = P14_86274; ({ const Value t196208[] = {({ const Value t196209[] = {Value((-16.0)), Value(50.0), Value(16.0), Value(76.0), Value(3.0)}; call(G.bx_3628, undefined, t196209, uint32_t(5)); }), Value(0.6), TX(2505), Value(0.7)}; invoke(t196207, NM(183), SITE(128877), t196208, uint32_t(4)); }); });
(void)({ const Value t196210 = P14_86274; ({ const Value t196211[] = {({ const Value t196212[] = {Value((-9.0)), Value(60.0), Value(9.0), Value(66.0), Value(1.0)}; call(G.bx_3628, undefined, t196212, uint32_t(5)); }), TX(2562), Value(0.8)}; invoke(t196210, NM(181), SITE(128878), t196211, uint32_t(3)); }); });
return undefined;
}
// bonnet 119244
Value w14722(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86510 = c[0]; 
Value d_86511 = ({ const Value t197653[] = {TX(9309)}; call(G.s_3757, undefined, t197653, uint32_t(1)); });
(void)({ const Value t197654 = P14_86510; ({ const Value t197655[] = {d_86511}; invoke(t197654, NM(181), SITE(129329), t197655, uint32_t(1)); }); });
(void)({ const Value t197656 = P14_86510; ({ const Value t197657[] = {d_86511, Value((-30.0)), Value((-14.0)), listed({listed({Value(0.0), TX(1416), Value(0.5)}), listed({Value(0.55), TX(1355), Value(0.06)}), listed({Value(1.0), TX(1355), Value(0.52)})})}; invoke(t197656, NM(236), SITE(129330), t197657, uint32_t(4)); }); });
(void)({ const Value t197658 = P14_86510; ({ const Value t197659[] = {({ const Value t197660[] = {TX(9310)}; call(G.s_3757, undefined, t197660, uint32_t(1)); }), Value(0.35), TX(2505), Value(0.4)}; invoke(t197658, NM(183), SITE(129331), t197659, uint32_t(4)); }); });
(void)({ const Value t197661 = P14_86510; ({ const Value t197662[] = {({ const Value t197663[] = {TX(9311)}; call(G.s_3757, undefined, t197663, uint32_t(1)); }), Value(0.35), TX(2505), Value(0.4)}; invoke(t197661, NM(183), SITE(129332), t197662, uint32_t(4)); }); });
return undefined;
}
// front 122106
Value w14840(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87298 = c[0]; 
(void)({ const Value t203572 = P14_87298; ({ const Value t203573[] = {({ const Value t203574[] = {TX(10437)}; call(G.half2_3782, undefined, t203574, uint32_t(1)); }), Value(15.0), Value(23.0), listed({listed({Value(0.0), TX(1424)}), listed({Value(1.0), TX(2510)})})}; invoke(t203572, NM(236), SITE(131358), t203573, uint32_t(4)); }); });
(void)({ const Value t203575 = P14_87298; ({ const Value t203576[] = {({ const Value t203577[] = {Value((-58.0)), Value(18.0), Value(116.0), Value(12.0)}; call(G.box6_3787, undefined, t203577, uint32_t(4)); }), TX(1424)}; invoke(t203575, NM(181), SITE(131359), t203576, uint32_t(2)); }); });
(void)({ const Value t203578 = P14_87298; ({ const Value t203579[] = {Value(67.4), Value(29.2), Value(18.6)}; invoke(t203578, NM(539), SITE(131360), t203579, uint32_t(3)); }); });
(void)({ const Value t203580[] = {P14_87298, ({ const Value t203581[] = {G.E58f_3820}; call(G.half2_3782, undefined, t203581, uint32_t(1)); }), Value(157.2), Value(22.0), Value(135.0), Value(87.0)}; call(G.paint2_3789, undefined, t203580, uint32_t(6)); });
(void)({ const Value t203582[] = {P14_87298, ({ const Value t203583[] = {TX(10438)}; call(G.half2_3782, undefined, t203583, uint32_t(1)); }), ({ const Value t203584[] = {TX(10439)}; call(G.half2_3782, undefined, t203584, uint32_t(1)); }), Value(89.0), Value(129.0)}; call(G.pane5_3791, undefined, t203582, uint32_t(5)); });
(void)({ const Value t203585 = P14_87298; ({ const Value t203586[] = {({ const Value t203587[] = {TX(10440)}; call(G.shut_3784, undefined, t203587, uint32_t(1)); }), listed({Value(14.0), Value(17.0), Value(19.0)}), Value(0.6)}; invoke(t203585, NM(96), SITE(131361), t203586, uint32_t(3)); }); });
(void)({ const Value t203588 = P14_87298; ({ const Value t203589[] = {({ const Value t203590[] = {Value((-10.4)), Value(117.0), Value(20.8), Value(6.4), Value(2.0)}; call(G.box6_3787, undefined, t203590, uint32_t(5)); }), TX(1424), Value(0.8)}; invoke(t203588, NM(181), SITE(131362), t203589, uint32_t(3)); }); });
(void)({ const Value t203591 = P14_87298; ({ const Value t203592[] = {({ const Value t203593[] = {TX(10441)}; call(G.run4_3785, undefined, t203593, uint32_t(1)); }), Value(1.0), TX(1424), Value(0.9)}; invoke(t203591, NM(183), SITE(131363), t203592, uint32_t(4)); }); });
(void)({ const Value t203594 = P14_87298; ({ const Value t203595[] = {({ const Value t203596[] = {TX(10442)}; call(G.run4_3785, undefined, t203596, uint32_t(1)); }), Value(1.0), TX(1424), Value(0.9)}; invoke(t203594, NM(183), SITE(131364), t203595, uint32_t(4)); }); });
(void)({ const Value t203597 = P14_87298; ({ const Value t203598[] = {({ const Value t203599[] = {TX(10443)}; call(G.half2_3782, undefined, t203599, uint32_t(1)); }), Value(68.0), Value(89.0), listed({listed({Value(0.0), TX(1355), Value(0.3)}), listed({Value(0.6), TX(1355), Value(0.16)}), listed({Value(1.0), TX(1416), Value(0.1)})})}; invoke(t203597, NM(236), SITE(131365), t203598, uint32_t(4)); }); });
(void)({ const Value t203600 = P14_87298; ({ const Value t203601[] = {({ const Value t203602[] = {TX(10444)}; call(G.run4_3785, undefined, t203602, uint32_t(1)); }), Value(0.5), TX(2505), Value(0.8)}; invoke(t203600, NM(1805), SITE(131366), t203601, uint32_t(4)); }); });
(void)({ const Value t203603 = P14_87298; ({ const Value t203604[] = {({ const Value t203605[] = {TX(10445)}; call(G.shut_3784, undefined, t203605, uint32_t(1)); }), Value(68.0), Value(87.0), listed({listed({Value(0.0), TX(1355), Value(0.02)}), listed({Value(1.0), TX(1355), Value(0.3)})})}; invoke(t203603, NM(1806), SITE(131367), t203604, uint32_t(4)); }); });
(void)({ const Value t203606 = P14_87298; ({ const Value t203607[] = {({ const Value t203608[] = {TX(10446)}; call(G.arch2_3783, undefined, t203608, uint32_t(1)); }), Value(0.45), TX(2505), Value(0.7)}; invoke(t203606, NM(183), SITE(131368), t203607, uint32_t(4)); }); });
(void)({ const Value t203609 = P14_87298; ({ const Value t203610[] = {({ const Value t203611[] = {TX(10447)}; call(G.half2_3782, undefined, t203611, uint32_t(1)); }), TX(1424)}; invoke(t203609, NM(181), SITE(131369), t203610, uint32_t(2)); }); });
for (Walk t203612(listed({Value(56.0), Value(58.8), Value(61.6), Value(64.4)})); t203612.next();) { Value y_87299 = t203612.now();
(void)({ const Value t203613 = P14_87298; ({ const Value t203614[] = {({ const Value t203615[] = {glue({TX(9427), y_87299, TX(9206), Value((36.0 + ((num(y_87299) - 56.0) * 0.2))), TX(1), y_87299, TX(9206), Value((36.2 + ((num(y_87299) - 56.0) * 0.2))), TX(1), add(y_87299, Value(1.7)), TX(9428), add(y_87299, Value(1.7)), TX(1396)})}; call(G.half2_3782, undefined, t203615, uint32_t(1)); }), y_87299, add(y_87299, Value(1.7)), listed({listed({Value(0.0), listed({Value(48.0), Value(52.0), Value(55.0)})}), listed({Value(1.0), listed({Value(112.0), Value(117.0), Value(121.0)})})})}; invoke(t203613, NM(236), SITE(131370), t203614, uint32_t(4)); }); });
}
(void)({ const Value t203616 = P14_87298; ({ const Value t203617[] = {({ const Value t203618[] = {TX(10448)}; call(G.shut_3784, undefined, t203618, uint32_t(1)); }), TX(1424), Value(0.9)}; invoke(t203616, NM(96), SITE(131371), t203617, uint32_t(3)); }); });
(void)({ const Value t203619 = P14_87298; ({ const Value t203620[] = {TX(180), ({ const Value t203621[] = {TX(10449)}; call(G.shut_3784, undefined, t203621, uint32_t(1)); }), listed({Value(138.0), Value(146.0), Value(150.0)})}; invoke(t203619, NM(257), SITE(131372), t203620, uint32_t(3)); }); });
(void)({ const Value t203622 = P14_87298; ({ const Value t203623[] = {({ const Value t203624[] = {TX(10449)}; call(G.shut_3784, undefined, t203624, uint32_t(1)); }), Value(54.0), Value(70.0), listed({listed({Value(0.0), TX(1424), Value(0.28)}), listed({Value(0.6), TX(1424), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.24)})})}; invoke(t203622, NM(1806), SITE(131373), t203623, uint32_t(4)); }); });
for (Walk t203625(listed({Value(44.0), Value(47.0), Value(50.0), Value(53.0), Value(56.0), Value(59.0)})); t203625.next();) { Value x_87300 = t203625.now();
(void)({ const Value t203626 = P14_87298; ({ const Value t203627[] = {glue({TX(1643), x_87300, TX(10450)}), Value(0.25), TX(2510), Value(0.45)}; invoke(t203626, NM(1805), SITE(131374), t203627, uint32_t(4)); }); });
}
(void)({ const Value t203628 = P14_87298; ({ const Value t203629[] = {({ const Value t203630[] = {Value(52.0), Value(62.0), Value(5.4)}; call(G.ov2_3786, undefined, t203630, uint32_t(3)); }), Value(0.35), TX(2510), Value(0.4)}; invoke(t203628, NM(1805), SITE(131375), t203629, uint32_t(4)); }); });
(void)({ const Value t203631 = P14_87298; ({ const Value t203632[] = {TX(1857), ({ const Value t203633[] = {TX(10451)}; call(G.shut_3784, undefined, t203633, uint32_t(1)); }), listed({Value(186.0), Value(96.0), Value(36.0)})}; invoke(t203631, NM(257), SITE(131376), t203632, uint32_t(3)); }); });
(void)({ const Value t203634 = P14_87298; ({ const Value t203635[] = {({ const Value t203636[] = {TX(10452)}; call(G.shut_3784, undefined, t203636, uint32_t(1)); }), listed({Value(46.0), Value(51.0), Value(55.0)})}; invoke(t203634, NM(96), SITE(131377), t203635, uint32_t(2)); }); });
(void)({ const Value t203637 = P14_87298; ({ const Value t203638[] = {({ const Value t203639[] = {TX(10453)}; call(G.half2_3782, undefined, t203639, uint32_t(1)); }), Value(42.0), Value(54.0), listed({listed({Value(0.0), listed({Value(32.0), Value(35.0), Value(38.0)})}), listed({Value(0.62), listed({Value(54.0), Value(59.0), Value(63.0)})}), listed({Value(1.0), listed({Value(96.0), Value(101.0), Value(105.0)})})})}; invoke(t203637, NM(236), SITE(131378), t203638, uint32_t(4)); }); });
(void)({ const Value t203640 = P14_87298; ({ const Value t203641[] = {({ const Value t203642[] = {TX(10454)}; call(G.arch2_3783, undefined, t203642, uint32_t(1)); }), Value(1.1), listed({Value(192.0), Value(30.0), Value(28.0)}), Value(0.95)}; invoke(t203640, NM(183), SITE(131379), t203641, uint32_t(4)); }); });
(void)({ const Value t203643 = P14_87298; ({ const Value t203644[] = {({ const Value t203645[] = {TX(10455)}; call(G.arch2_3783, undefined, t203645, uint32_t(1)); }), Value(0.4), TX(1424), Value(0.8)}; invoke(t203643, NM(183), SITE(131380), t203644, uint32_t(4)); }); });
(void)({ const Value t203646 = P14_87298; ({ const Value t203647[] = {({ const Value t203648[] = {TX(10456)}; call(G.half2_3782, undefined, t203648, uint32_t(1)); }), TX(1424)}; invoke(t203646, NM(181), SITE(131381), t203647, uint32_t(2)); }); });
for (Walk t203649(listed({Value(37.0), Value(39.6)})); t203649.next();) { Value y_87301 = t203649.now();
(void)({ const Value t203650 = P14_87298; ({ const Value t203651[] = {glue({TX(10457), y_87301, TX(10458)}), Value(0.6), listed({Value(48.0), Value(52.0), Value(55.0)}), Value(0.9)}; invoke(t203650, NM(183), SITE(131382), t203651, uint32_t(4)); }); });
}
(void)({ const Value t203652 = P14_87298; ({ const Value t203653[] = {Value(0.0), Value(41.6), Value(52.0), Value(11.0)}; invoke(t203652, NM(573), SITE(131383), t203653, uint32_t(4)); }); });
(void)({ const Value t203654 = P14_87298; ({ const Value t203655[] = {({ const Value t203656[] = {TX(10459)}; call(G.half2_3782, undefined, t203656, uint32_t(1)); }), Value(27.0), Value(33.0), listed({listed({Value(0.0), TX(1355), Value(0.16)}), listed({Value(0.5), TX(1766), Value(0.1)}), listed({Value(1.0), TX(1766), Value(0.5)})})}; invoke(t203654, NM(236), SITE(131384), t203655, uint32_t(4)); }); });
(void)({ const Value t203657 = P14_87298; ({ const Value t203658[] = {({ const Value t203659[] = {Value(47.4), Value(27.8), Value(17.2), Value(11.0), Value(2.6)}; call(G.box6_3787, undefined, t203659, uint32_t(5)); }), TX(1424)}; invoke(t203657, NM(96), SITE(131385), t203658, uint32_t(2)); }); });
(void)({ const Value t203660 = P14_87298; ({ const Value t203661[] = {({ const Value t203662[] = {Value(48.6), Value(29.0), Value(14.8), Value(8.6), Value(1.8)}; call(G.box6_3787, undefined, t203662, uint32_t(5)); }), listed({Value(176.0), Value(180.0), Value(170.0)})}; invoke(t203660, NM(96), SITE(131386), t203661, uint32_t(2)); }); });
(void)({ const Value t203663 = P14_87298; ({ const Value t203664[] = {({ const Value t203665[] = {Value(48.6), Value(29.0), Value(14.8), Value(8.6), Value(1.8)}; call(G.box6_3787, undefined, t203665, uint32_t(5)); }), Value(29.0), Value(38.0), listed({listed({Value(0.0), TX(1424), Value(0.35)}), listed({Value(1.0), TX(1575), Value(0.1)})})}; invoke(t203663, NM(1806), SITE(131387), t203664, uint32_t(4)); }); });
for (Walk t203666(listed({Value(52.0), Value(56.0), Value(60.0)})); t203666.next();) { Value x_87302 = t203666.now();
(void)({ const Value t203667 = P14_87298; ({ const Value t203668[] = {glue({TX(1643), x_87302, TX(10460)}), Value(0.25), TX(2510), Value(0.5)}; invoke(t203667, NM(1805), SITE(131388), t203668, uint32_t(4)); }); });
}
(void)({ const Value t203669 = P14_87298; ({ const Value t203670[] = {({ const Value t203671[] = {TX(10461)}; call(G.run4_3785, undefined, t203671, uint32_t(1)); }), Value(0.55), TX(2505), Value(0.7)}; invoke(t203669, NM(1805), SITE(131389), t203670, uint32_t(4)); }); });
return undefined;
}
// draw 124051
Value w14920(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87699 = c[0]; 
Value o_87700 = ({ const Value t207190[] = {Value(0.0), Value(0.0), Value(18.6)}; call(G.ell_3835, undefined, t207190, uint32_t(3)); });
(void)({ const Value t207191 = P14_87699; ({ const Value t207192[] = {o_87700, Value(3.4), listed({Value(38.0), Value(40.0), Value(44.0)}), Value(1.0)}; invoke(t207191, NM(183), SITE(132616), t207192, uint32_t(4)); }); });
(void)({ const Value t207193 = P14_87699; ({ const Value t207194[] = {({ const Value t207195[] = {Value(0.0), Value(0.0), Value(19.5)}; call(G.ell_3835, undefined, t207195, uint32_t(3)); }), Value(0.6), listed({Value(104.0), Value(108.0), Value(114.0)}), Value(0.5)}; invoke(t207193, NM(183), SITE(132617), t207194, uint32_t(4)); }); });
Value H6_87701 = TX(11134);
(void)({ const Value t207196 = P14_87699; ({ const Value t207197[] = {H6_87701, listed({Value(48.0), Value(51.0), Value(56.0)})}; invoke(t207196, NM(181), SITE(132618), t207197, uint32_t(2)); }); });
(void)({ const Value t207198 = P14_87699; ({ const Value t207199[] = {H6_87701, Value((-14.0)), Value(5.0), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(0.6), TX(1424), Value(0.0)}), listed({Value(1.0), listed({Value(96.0), Value(101.0), Value(108.0)}), Value(0.6)})})}; invoke(t207198, NM(236), SITE(132619), t207199, uint32_t(4)); }); });
(void)({ const Value t207200 = P14_87699; ({ const Value t207201[] = {H6_87701, Value(0.4), TX(1424), Value(0.7)}; invoke(t207200, NM(183), SITE(132620), t207201, uint32_t(4)); }); });
(void)({ const Value t207202 = P14_87699; ({ const Value t207203[] = {TX(11135), Value(0.4), TX(1424), Value(0.6)}; invoke(t207202, NM(183), SITE(132621), t207203, uint32_t(4)); }); });
(void)({ const Value t207204 = P14_87699; ({ const Value t207205[] = {({ const Value t207206[] = {Value(0.0), Value((-1.6)), Value(2.8)}; call(G.ell_3835, undefined, t207206, uint32_t(3)); }), TX(2549), Value(0.8)}; invoke(t207204, NM(181), SITE(132622), t207205, uint32_t(3)); }); });
(void)({ const Value t207207 = P14_87699; ({ const Value t207208[] = {({ const Value t207209[] = {Value(0.0), Value((-1.6)), Value(2.3)}; call(G.ell_3835, undefined, t207209, uint32_t(3)); }), listed({Value(58.0), Value(62.0), Value(68.0)})}; invoke(t207207, NM(181), SITE(132623), t207208, uint32_t(2)); }); });
return undefined;
}
// rear 124706
Value w14945(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87829 = c[0]; 
Value D9_87830 = ({ const Value t208311[] = {G.B11_3857}; call(G.sym_3833, undefined, t208311, uint32_t(1)); });
(void)({ const Value t208312 = P14_87829; ({ const Value t208313[] = {Value(71.6), Value(31.6), Value(20.5)}; invoke(t208312, NM(539), SITE(133059), t208313, uint32_t(3)); }); });
(void)({ const Value t208314[] = {P14_87829, Value(124.0), Value(13.0), Value(34.0)}; call(G.under7_3839, undefined, t208314, uint32_t(4)); });
(void)({ const Value t208315 = P14_87829; ({ const Value t208316[] = {Value(55.4), Value(30.0), Value(3.9)}; invoke(t208315, NM(743), SITE(133060), t208316, uint32_t(3)); }); });
(void)({ const Value t208317 = P14_87829; ({ const Value t208318[] = {D9_87830}; invoke(t208317, NM(181), SITE(133061), t208318, uint32_t(1)); }); });
(void)({ const Value t208319[] = {P14_87829, D9_87830, Value(84.5), Value(26.0), Value(126.8)}; call(G.round11_3837, undefined, t208319, uint32_t(5)); });
(void)({ const Value t208320[] = {P14_87829, D9_87830, Value(52.0), Value(57.0), Value(60.0), TX(1355), Value(0.5)}; call(G.band4_3838, undefined, t208320, uint32_t(7)); });
(void)({ const Value t208321[] = {P14_87829, D9_87830, Value(30.0), Value(38.0), Value(46.0), TX(1416), Value(0.3)}; call(G.band4_3838, undefined, t208321, uint32_t(7)); });
Value W8_87831 = TX(11382);
(void)({ const Value t208322[] = {P14_87829, W8_87831, TX(11383), Value(96.0), Value(120.0), listed({listed({Value(30.0), Value(104.6), Value(20.0), Value(13.0)})})}; call(G.pane6_3840, undefined, t208322, uint32_t(6)); });
(void)({ const Value t208323 = P14_87829; ({ const Value t208324[] = {W8_87831, Value(0.5), TX(2505), Value(0.7)}; invoke(t208323, NM(183), SITE(133062), t208324, uint32_t(4)); }); });
(void)({ const Value t208325 = P14_87829; ({ const Value t208326[] = {({ const Value t208327[] = {Value((-22.0)), Value(96.0), Value(2.2), Value(1.6)}; call(G.ell_3835, undefined, t208327, uint32_t(4)); }), TX(1424)}; invoke(t208325, NM(181), SITE(133063), t208326, uint32_t(2)); }); });
(void)({ const Value t208328 = P14_87829; ({ const Value t208329[] = {TX(11384), Value(1.2), TX(1424), Value(1.0)}; invoke(t208328, NM(183), SITE(133064), t208329, uint32_t(4)); }); });
(void)({ const Value t208330 = P14_87829; ({ const Value t208331[] = {TX(11385), Value(0.8), TX(1424), Value(1.0)}; invoke(t208330, NM(183), SITE(133065), t208331, uint32_t(4)); }); });
(void)({ const Value t208332 = P14_87829; ({ const Value t208333[] = {TX(11386), Value(0.5), TX(1416), Value(0.5)}; invoke(t208332, NM(1805), SITE(133066), t208333, uint32_t(4)); }); });
(void)({ const Value t208334 = P14_87829; ({ const Value t208335[] = {TX(11387), Value(0.5), TX(2505), Value(0.8)}; invoke(t208334, NM(1805), SITE(133067), t208335, uint32_t(4)); }); });
(void)({ const Value t208336 = P14_87829; ({ const Value t208337[] = {TX(11388), Value(80.6), Value(92.0), listed({listed({Value(0.0), TX(1416), Value(0.3)}), listed({Value(0.6), TX(1416), Value(0.0)}), listed({Value(0.8), TX(1355), Value(0.15)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t208336, NM(1806), SITE(133068), t208337, uint32_t(4)); }); });
(void)({ const Value t208338 = P14_87829; ({ const Value t208339[] = {({ const Value t208340[] = {Value(0.0), Value(86.8), Value(18.0), Value(5.0), Value(1.2)}; call(G.box7_3836, undefined, t208340, uint32_t(5)); }), TX(1424)}; invoke(t208338, NM(181), SITE(133069), t208339, uint32_t(2)); }); });
(void)({ const Value t208341 = P14_87829; ({ const Value t208342[] = {TX(1421), ({ const Value t208343[] = {Value(0.0), Value(86.8), Value(16.0), Value(3.6), Value(0.8)}; call(G.box7_3836, undefined, t208343, uint32_t(5)); })}; invoke(t208341, NM(257), SITE(133070), t208342, uint32_t(2)); }); });
(void)({ const Value t208344 = P14_87829; ({ const Value t208345[] = {({ const Value t208346[] = {Value(0.0), Value(81.9), Value(1.5)}; call(G.ell_3835, undefined, t208346, uint32_t(3)); }), TX(1424)}; invoke(t208344, NM(181), SITE(133071), t208345, uint32_t(2)); }); });
(void)({ const Value t208347 = P14_87829; ({ const Value t208348[] = {({ const Value t208349[] = {Value(0.0), Value(81.9), Value(0.9)}; call(G.ell_3835, undefined, t208349, uint32_t(3)); }), TX(2549), Value(0.7)}; invoke(t208347, NM(181), SITE(133072), t208348, uint32_t(3)); }); });
Value T4_87832 = ({ const Value t208350[] = {TX(11389)}; call(G.sym_3833, undefined, t208350, uint32_t(1)); });
(void)({ const Value t208351 = P14_87829; ({ const Value t208352[] = {T4_87832, TX(1424)}; invoke(t208351, NM(181), SITE(133073), t208352, uint32_t(2)); }); });
(void)({ const Value t208353 = P14_87829; ({ const Value t208354[] = {T4_87832, Value(59.0), Value(80.0), listed({listed({Value(0.0), TX(2532), Value(0.1)}), listed({Value(0.8), TX(2532), Value(0.12)}), listed({Value(1.0), TX(2532), Value(0.5)})})}; invoke(t208353, NM(236), SITE(133074), t208354, uint32_t(4)); }); });
(void)({ const Value t208355 = P14_87829; ({ const Value t208356[] = {T4_87832, Value(0.5), TX(2505), Value(0.8)}; invoke(t208355, NM(183), SITE(133075), t208356, uint32_t(4)); }); });
(void)({ const Value t208357 = P14_87829; ({ const Value t208358[] = {({ const Value t208359[] = {Value(0.0), Value(69.6), Value(38.0), Value(18.0), Value(0.8)}; call(G.box7_3836, undefined, t208359, uint32_t(5)); }), listed({Value(6.0), Value(7.0), Value(8.0)})}; invoke(t208357, NM(181), SITE(133076), t208358, uint32_t(2)); }); });
(void)({ const Value t208360 = P14_87829; ({ const Value t208361[] = {({ const Value t208362[] = {Value(0.0), Value(69.6), Value(38.0), Value(18.0), Value(0.8)}; call(G.box7_3836, undefined, t208362, uint32_t(5)); }), Value(0.5), TX(2532), Value(0.5)}; invoke(t208360, NM(183), SITE(133077), t208361, uint32_t(4)); }); });
(void)({ const Value t208363 = P14_87829; ({ const Value t208364[] = {Value(0.0), Value(69.4), Value(30.5), Value(15.2)}; invoke(t208363, NM(573), SITE(133078), t208364, uint32_t(4)); }); });
(void)({ const Value t208365 = P14_87829; ({ const Value t208366[] = {TX(46), TX(11390), listed({Value(186.0), Value(26.0), Value(34.0)})}; invoke(t208365, NM(257), SITE(133079), t208366, uint32_t(3)); }); });
(void)({ const Value t208367 = P14_87829; ({ const Value t208368[] = {TX(46), TX(11391), listed({Value(174.0), Value(24.0), Value(32.0)})}; invoke(t208367, NM(257), SITE(133080), t208368, uint32_t(3)); }); });
(void)({ const Value t208369 = P14_87829; ({ const Value t208370[] = {TX(1857), TX(11392), listed({Value(206.0), Value(108.0), Value(26.0)})}; invoke(t208369, NM(257), SITE(133081), t208370, uint32_t(3)); }); });
(void)({ const Value t208371 = P14_87829; ({ const Value t208372[] = {TX(2524), TX(11393), listed({Value(150.0), Value(144.0), Value(136.0)})}; invoke(t208371, NM(257), SITE(133082), t208372, uint32_t(3)); }); });
(void)({ const Value t208373 = P14_87829; ({ const Value t208374[] = {TX(11394), Value(0.5), TX(2549), Value(0.7)}; invoke(t208373, NM(1805), SITE(133083), t208374, uint32_t(4)); }); });
for (Walk t208375(listed({Value(71.6), Value(73.5), Value(75.4)})); t208375.next();) { Value y_87834 = t208375.now();
(void)({ const Value t208376 = P14_87829; ({ const Value t208377[] = {glue({TX(11395), y_87834, TX(2502), Value((less(y_87834, Value(75.0), 1) ? 72.0 : 73.4)), TX(1), y_87834}), Value(0.22), TX(8814), Value(0.55)}; invoke(t208376, NM(1805), SITE(133084), t208377, uint32_t(4)); }); });
}
{ double x_87835 = 35.0;
for (; (x_87835 < 74.0); (void)(x_87835 = (x_87835 + 2.2))) {
(void)({ const Value t208379 = P14_87829; ({ const Value t208380[] = {glue({TX(1643), Value(x_87835), TX(11396)}), Value(0.2), TX(2505), Value(0.28)}; invoke(t208379, NM(1805), SITE(133085), t208380, uint32_t(4)); }); });
} }
(void)({ const Value t208381 = P14_87829; ({ const Value t208382[] = {TX(11397), Value(0.45), TX(2505), Value(0.55)}; invoke(t208381, NM(183), SITE(133086), t208382, uint32_t(4)); }); });
Value S37_87833 = TX(11398);
(void)({ const Value t208383 = P14_87829; ({ const Value t208384[] = {S37_87833, TX(2510)}; invoke(t208383, NM(181), SITE(133087), t208384, uint32_t(2)); }); });
(void)({ const Value t208385 = P14_87829; ({ const Value t208386[] = {S37_87833, Value(44.6), Value(52.0), listed({listed({Value(0.0), TX(1424), Value(0.55)}), listed({Value(0.5), TX(1424), Value(0.0)}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(102.0)}), Value(0.8)})})}; invoke(t208385, NM(236), SITE(133088), t208386, uint32_t(4)); }); });
(void)({ const Value t208387 = P14_87829; ({ const Value t208388[] = {TX(11399), Value(0.5), TX(1424), Value(0.8)}; invoke(t208387, NM(183), SITE(133089), t208388, uint32_t(4)); }); });
(void)({ const Value t208389 = P14_87829; ({ const Value t208390[] = {TX(11400), Value(0.5), TX(1424), Value(0.8)}; invoke(t208389, NM(183), SITE(133090), t208390, uint32_t(4)); }); });
(void)({ const Value t208391 = P14_87829; ({ const Value t208392[] = {S37_87833, Value(0.4), TX(2505), Value(0.7)}; invoke(t208391, NM(183), SITE(133091), t208392, uint32_t(4)); }); });
return undefined;
}
// function 124868
Value w14952(const Call& c) { (void)c;     const Value t208691 = listOf(c[0]); Value q2_87871 = element(t208691, 0.0); Value a2_87872 = element(t208691, 1.0); 
return listed({q2_87871, (less(a2_87872, Value(0.0), 0) ? TX(1575) : TX(1424)), Value(std::fabs(num(a2_87872)))});
}
// draw 130762
Value w15225(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89613 = c[0]; Value L3_89614 = c[1]; Value X_89615 = c[2]; 
const Value t219178 = listOf(({ const Value t219177[] = {P14_89613, L3_89614, X_89615, made(SHAPE(2086), {Value(0.88), Value(0.8), Value(7.0), Value(9.0), Value(5.0)})}; call(G.gap2_3956, undefined, t219177, uint32_t(4)); })); Value x_89616 = element(t219178, 0.0); Value y_89617 = element(t219178, 1.0);
(void)({ const Value t219179[] = {P14_89613, ({ const Value t219180[] = {Value((num(x_89616) * 0.84)), Value(0.0), Value((num(x_89616) * 0.36)), Value((num(y_89617) - 2.0))}; call(G.between4_3967, undefined, t219180, uint32_t(4)); }), Value(0.0), y_89617, Value(0.08)}; call(G.raise_3959, undefined, t219179, uint32_t(5)); });
(void)({ const Value t219181[] = {P14_89613, ({ const Value t219182[] = {Value((num(x_89616) * 0.84)), Value(0.0), Value((num(x_89616) * 0.36)), Value((num(y_89617) - 2.0))}; call(G.two5_3965, undefined, t219182, uint32_t(4)); }), Value(0.34)}; call(G.fold_3958, undefined, t219181, uint32_t(3)); });
for (Walk t219183(listed({Value((-1.0)), Value(1.0)})); t219183.next();) { Value s2_89618 = t219183.now();
(void)({ const Value t219184[] = {P14_89613, listed({listed({Value(((num(s2_89618) * num(x_89616)) * 0.05)), Value((num(L3_89614) * 0.42))}), listed({Value(((num(s2_89618) * num(x_89616)) * 0.46)), Value((num(L3_89614) * 0.36))}), listed({Value(((num(s2_89618) * num(x_89616)) * 0.4)), Value((num(L3_89614) * 0.56))}), listed({Value(((num(s2_89618) * num(x_89616)) * 0.05)), Value((num(L3_89614) * 0.6))})}), made(SHAPE(2105), {Value(1.0), Value(2.0), Value(2.2)})}; call(G.hole3_3960, undefined, t219184, uint32_t(3)); });
}
(void)({ const Value t219185[] = {P14_89613, listed({listed({Value((num(x_89616) * 0.6)), Value((num(L3_89614) * 0.5))}), listed({Value((num(x_89616) * 0.8)), Value((num(L3_89614) * 0.42))}), listed({Value((num(x_89616) * 0.76)), Value((num(L3_89614) * 0.56))})}), made(SHAPE(2106), {Value(1.0), Value(0.3)})}; call(G.hole3_3960, undefined, t219185, uint32_t(3)); });
return undefined;
}
// draw 132576
Value w15460(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_90697 = c[0]; Value K_90698 = c[1]; Value st4_90699 = c[2]; Value s2_90700 = c[3]; 
(void)({ const double t221593 = 0.0; set(self, NM(3280), Value(t221593), SITE(138785)); t221593; });
(void)({ const Value t221594 = self; ({ const Value t221595[] = {A3_90697, K_90698, s2_90700}; invoke(t221594, NM(2650), SITE(138786), t221595, uint32_t(3)); }); });
const Value t221597 = ({ const Value t221596 = get(self, NM(312), SITE(138787)); !truthy(t221596) ? t221596 : made(SHAPE(2135), {get(self, NM(312), SITE(138788)), get(A3_90697, NM(4), SITE(138789))}); }); needObject(t221597); Value gl_90701 = get(t221597, NM(312), SITE(138790)); Value w_90702 = get(t221597, NM(4), SITE(138791)); Value here3_90703 = get(K_90698, NM(120), SITE(138792)); Value q2_90704 = made(SHAPE(2136), {get(st4_90699, NM(122), SITE(138793)), ({ const Value t221598 = get(here3_90703, NM(103), SITE(138794)); truthy(t221598) ? t221598 : Value(0.0); }), get(here3_90703, NM(104), SITE(138795)), Value(1.0)}); Value l_90705 = (truthy(get(A3_90697, NM(325), SITE(138799))) ? ({ Value t221599 = add(s2_90700, Value(1.0)); Value t221600 = add(s2_90700, Value(G.FAR11_4035)); Value t221601 = get(st4_90699, NM(123), SITE(138796)); f4648(w_90702, t221599, t221600, t221601, get(st4_90699, NM(122), SITE(138797))); }) : ({ Value t221602 = add(s2_90700, Value(1.0)); Value t221603 = add(s2_90700, Value(G.FAR11_4035)); f31(w_90702, t221602, t221603, get(st4_90699, NM(123), SITE(138798)), q2_90704); }));
if (!truthy(lengthOf(l_90705, SITE(138800)))) {
{
if (truthy(({ const Value t221608 = get(self, NM(122), SITE(138801)); !truthy(t221608) ? t221608 : Value((({ const Value t221604 = self; const Value t221606 = get(t221604, NM(1864), SITE(138802)); const double t221607 = (num(t221606) + 1.0); set(t221604, NM(1864), Value(t221607), SITE(138803)); t221607; }) > 1200.0)); }))) {
(void)({ const Value t221609 = self; invoke(t221609, NM(913), SITE(138804), nullptr, uint32_t(0)); });
}
return Value(0.0);
}
}
(void)({ const double t221610 = 0.0; set(self, NM(1864), Value(t221610), SITE(138805)); t221610; });
Value key7_90706 = ({ Value t221612 = ({ Value t221611 = get(get(w_90702, NM(78), SITE(138806)), NM(49), SITE(138807)); add(t221611, (less(get(q2_90704, NM(104), SITE(138809)), Value(21.0), 1) ? TX(522) : (less(get(q2_90704, NM(104), SITE(138808)), Value(8.0), 0) ? TX(1597) : TX(2)))); }); add(t221612, (less(get(q2_90704, NM(103), SITE(138810)), Value(0.25), 1) ? TX(1390) : TX(2))); });
if (!truthy(get(self, NM(122), SITE(138811)))) {
{
(void)({ const Value t221617 = ({ const Value t221613 = gl_90701; ({ const Value t221614[] = {Value(({ double t221615 = G.W6_4029; (t221615 * G.COLS4_4033); })), Value(({ double t221616 = G.H5_4030; (t221616 * G.KINDS_314); }))}; invoke(t221613, NM(1321), SITE(138812), t221614, uint32_t(2)); }); }); set(self, NM(122), t221617, SITE(138813)); t221617; });
(void)({ const double t221618 = 0.0; set(self, NM(115), Value(t221618), SITE(138814)); t221618; });
(void)({ const Value t221619 = key7_90706; set(self, NM(193), t221619, SITE(138815)); t221619; });
}
}
if ((!equal(key7_90706, get(self, NM(193), SITE(138816))) && ({ Value t221620 = get(self, NM(115), SITE(138817)); less(t221620, Value((G.KINDS_314 * 2.0)), 3); }))) {
{
(void)({ const Value t221621 = key7_90706; set(self, NM(193), t221621, SITE(138818)); t221621; });
(void)({ const double t221622 = 0.0; set(self, NM(115), Value(t221622), SITE(138819)); t221622; });
(void)({ const double t221623 = 1.0; set(self, NM(1637), Value(t221623), SITE(138820)); t221623; });
}
}
if (({ Value t221624 = get(self, NM(115), SITE(138821)); less(t221624, Value(G.KINDS_314), 0); })) {
{
(void)({ const Value t221625 = self; ({ const Value t221626[] = {get(w_90702, NM(78), SITE(138822)), Value(({ const Value t221627 = self; const double t221629 = num(get(t221627, NM(115), SITE(138823))); const double t221630 = (t221629 + 1.0); set(t221627, NM(115), Value(t221630), SITE(138824)); t221629; })), q2_90704}; invoke(t221625, NM(1380), SITE(138825), t221626, uint32_t(3)); }); });
if (({ Value t221631 = get(self, NM(115), SITE(138826)); equal(t221631, Value(G.KINDS_314)); })) {
{
(void)({ const double t221632 = (G.KINDS_314 * 2.0); set(self, NM(115), Value(t221632), SITE(138827)); t221632; });
(void)({ const double t221633 = 0.0; set(self, NM(1637), Value(t221633), SITE(138828)); t221633; });
}
}
}
}
if ((({ Value t221634 = get(self, NM(115), SITE(138829)); less(t221634, Value(G.KINDS_314), 0); }) && !truthy(get(self, NM(1637), SITE(138830))))) {
return Value(0.0);
}
const Value t221635 = A3_90697; needObject(t221635); Value T4_90707 = get(t221635, NM(1433), SITE(138831)); Value eye4_90708 = get(t221635, NM(805), SITE(138832)); Value d_90709 = get(self, NM(217), SITE(138833));
for (Walk t221636(l_90705); t221636.next();) { Value p_90713 = t221636.now();
{
Value e_90714 = ({ const Value t221637 = T4_90707; ({ const Value t221638[] = {get(p_90713, NM(83), SITE(138834)), Value(object())}; invoke(t221637, NM(53), SITE(138835), t221638, uint32_t(2)); }); });
(void)({ const double t221642 = ({ Value t221641 = ({ Value t221640 = get(e_90714, NM(7), SITE(138836)); add(t221640, Value(({ double t221639 = std::cos(num(get(e_90714, NM(95), SITE(138837)))); (t221639 * num(get(p_90713, NM(112), SITE(138838)))); }))); }); (num(t221641) - num(element(eye4_90708, 0.0))); }); set(p_90713, NM(7), Value(t221642), SITE(138839)); t221642; });
(void)({ const double t221646 = ({ Value t221645 = ({ const Value t221643 = w_90702; ({ const Value t221644[] = {get(p_90713, NM(83), SITE(138840))}; invoke(t221643, NM(40), SITE(138841), t221644, uint32_t(1)); }); }); (num(t221645) - num(element(eye4_90708, 1.0))); }); set(p_90713, NM(8), Value(t221646), SITE(138842)); t221646; });
(void)({ const double t221650 = ({ Value t221649 = ({ Value t221648 = get(e_90714, NM(108), SITE(138843)); add(t221648, Value(({ double t221647 = std::sin(num(get(e_90714, NM(95), SITE(138844)))); (t221647 * num(get(p_90713, NM(112), SITE(138845)))); }))); }); (num(t221649) - num(element(eye4_90708, 2.0))); }); set(p_90713, NM(4), Value(t221650), SITE(138846)); t221650; });
(void)({ const double t221652 = ({ Value t221651 = get(p_90713, NM(7), SITE(138847)); Jhypot(num(t221651), num(get(p_90713, NM(4), SITE(138848)))); }); set(p_90713, NM(337), Value(t221652), SITE(138849)); t221652; });
(void)({ const double t221654 = ({ double t221653 = std::sin(num(get(e_90714, NM(95), SITE(138850)))); (t221653 * num(get(p_90713, NM(114), SITE(138851)))); }); set(p_90713, NM(965), Value(t221654), SITE(138852)); t221654; });
(void)({ const double t221656 = ({ double t221655 = (-std::cos(num(get(e_90714, NM(95), SITE(138853))))); (t221655 * num(get(p_90713, NM(114), SITE(138854)))); }); set(p_90713, NM(3282), Value(t221656), SITE(138855)); t221656; });
}
}
(void)({ const Value t221657 = l_90705; ({ const Value t221658[] = {Value(function(w15461, "", 2, {}, 2))}; invoke(t221657, NM(67), SITE(138856), t221658, uint32_t(1)); }); });
double j_90710 = 0.0;
if (({ Value t221659 = lengthOf(l_90705, SITE(138857)); less(t221659, Value(G.MOST13_4034), 1); })) {
(void)({ const Value t221660 = l_90705; ({ const Value t221661[] = {Value(0.0), Value(({ Value t221662 = lengthOf(l_90705, SITE(138858)); (num(t221662) - G.MOST13_4034); }))}; invoke(t221660, NM(318), SITE(138859), t221661, uint32_t(2)); }); });
}
for (Walk t221663(l_90705); t221663.next();) { Value p_90717 = t221663.now();
{
if ((({ Value t221664 = get(p_90717, NM(337), SITE(138860)); less(t221664, Value(G.FAR11_4035), 1); }) || less(get(p_90717, NM(337), SITE(138861)), Value(1.4), 0))) {
continue;
}
Value a2_90718 = ({ const Value t221665 = get(p_90717, NM(337), SITE(138862)); truthy(t221665) ? t221665 : Value(1.0); }); double ex_90719 = ((-num(get(p_90717, NM(7), SITE(138863)))) / num(a2_90718)); double ez_90720 = ((-num(get(p_90717, NM(4), SITE(138864)))) / num(a2_90718)); double to_90721 = ({ double t221666 = (num(get(p_90717, NM(965), SITE(138865))) * ex_90719); (t221666 + (num(get(p_90717, NM(3282), SITE(138866))) * ez_90720)); }); double step4_90722 = (({ Value t221668 = get(p_90717, NM(111), SITE(138868)); equal(t221668, ({ 0.0; undefined; })); }) ? 0.0 : Jmod((Jmod(({ Value t221667 = get(p_90717, NM(111), SITE(138867)); (num(t221667) / G.TAU59_4036); }), 1.0) + 1.0), 1.0)); double cx_90723 = (-ez_90720); double cz_90724 = ex_90719;
Value f3_90725 = undefined; double flip4_90726 = 1.0;
if (({ Value t221669 = get(p_90717, NM(111), SITE(138869)); equal(t221669, ({ 0.0; undefined; })); })) {
{
(void)(f3_90725 = Value(20.0));
(void)(flip4_90726 = ((({ double t221670 = (num(get(p_90717, NM(965), SITE(138870))) * cx_90723); (t221670 + (num(get(p_90717, NM(3282), SITE(138871))) * cz_90724)); }) < 0.0) ? (-1.0) : 1.0));
if (((std::fabs(to_90721) > 0.8) && !equal(get(p_90717, NM(113), SITE(138872)), TX(58)))) {
(void)(f3_90725 = Value(21.0));
}
}
} else {
if ((to_90721 > 0.74)) {
(void)(f3_90725 = Value(std::floor((step4_90722 * 6.0))));
} else {
if ((to_90721 < (-0.74))) {
(void)(f3_90725 = Value((6.0 + std::floor((step4_90722 * 6.0)))));
} else {
{
(void)(f3_90725 = Value((12.0 + std::floor((step4_90722 * 8.0)))));
(void)(flip4_90726 = ((({ double t221671 = (num(get(p_90717, NM(965), SITE(138873))) * cx_90723); (t221671 + (num(get(p_90717, NM(3282), SITE(138874))) * cz_90724)); }) < 0.0) ? (-1.0) : 1.0));
}
}
}
}
(void)({ const Value t221672 = f3_90725; set(p_90717, NM(181), t221672, SITE(138875)); t221672; });
(void)({ const double t221673 = flip4_90726; set(p_90717, NM(985), Value(t221673), SITE(138876)); t221673; });
double u0_90727 = ({ Value t221674 = add(f3_90725, Value(0.02)); (num(t221674) / G.COLS4_4033); }); double u1_90728 = ({ Value t221675 = add(f3_90725, Value(0.98)); (num(t221675) / G.COLS4_4033); }); double v0_90729 = ({ Value t221676 = get(p_90717, NM(115), SITE(138877)); (num(t221676) / G.KINDS_314); }); double v1_90730 = ({ Value t221677 = add(get(p_90717, NM(115), SITE(138878)), Value(1.0)); (num(t221677) / G.KINDS_314); }); double x02_90731 = ((-G.WIDE12_4032) / 2.0); double x12_90732 = (G.WIDE12_4032 / 2.0); double y02_90733 = ({ double t221678 = ((-5.0) / G.H5_4030); (t221678 * G.HIGH2_4031); }); double y12_90734 = ({ double t221680 = G.HIGH2_4031; (t221680 - ({ double t221679 = (5.0 / G.H5_4030); (t221679 * G.HIGH2_4031); })); });
for (Walk t221681(listed({listed({Value(0.0), Value(1.0)}), listed({Value(1.0), Value(1.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(0.0), Value(1.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(0.0), Value(0.0)})})); t221681.next();) { const Value t221682 = listOf(t221681.now()); Value u_90735 = element(t221682, 0.0); Value v_90736 = element(t221682, 1.0);
{
double X_90737 = (truthy(u_90735) ? x12_90732 : x02_90731);
(void)({ double t221685 = ({ const double t221683 = j_90710; j_90710 = (t221683 + 1.0); t221683; }); ({ const Value t221684 = add(get(p_90717, NM(7), SITE(138879)), Value((cx_90723 * X_90737))); put(d_90709, Value(t221685), t221684); t221684; }); });
(void)({ double t221689 = ({ const double t221687 = j_90710; j_90710 = (t221687 + 1.0); t221687; }); ({ const Value t221688 = ({ Value t221686 = get(p_90717, NM(8), SITE(138880)); add(t221686, Value((truthy(v_90736) ? y02_90733 : y12_90734))); }); put(d_90709, Value(t221689), t221688); t221688; }); });
(void)({ double t221692 = ({ const double t221690 = j_90710; j_90710 = (t221690 + 1.0); t221690; }); ({ const Value t221691 = add(get(p_90717, NM(4), SITE(138881)), Value((cz_90724 * X_90737))); put(d_90709, Value(t221692), t221691); t221691; }); });
(void)({ double t221696 = ({ const double t221694 = j_90710; j_90710 = (t221694 + 1.0); t221694; }); ({ const double t221695 = (({ double t221693 = (truthy(u_90735) ? 1.0 : 0.0); (t221693 == ((flip4_90726 > 0.0) ? 1.0 : 0.0)); }) ? u1_90728 : u0_90727); put(d_90709, Value(t221696), Value(t221695)); t221695; }); });
(void)({ double t221699 = ({ const double t221697 = j_90710; j_90710 = (t221697 + 1.0); t221697; }); ({ const double t221698 = (truthy(v_90736) ? v1_90730 : v0_90729); put(d_90709, Value(t221699), Value(t221698)); t221698; }); });
}
}
}
}
if (!truthy(j_90710)) {
return Value(0.0);
}
(void)({ const Value t221700 = self; ({ const Value t221701[] = {A3_90697, l_90705}; invoke(t221700, NM(3283), SITE(138882), t221701, uint32_t(2)); }); });
(void)({ const Value t221702 = gl_90701; ({ const Value t221703[] = {TX(2491), listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t221702, NM(179), SITE(138883), t221703, uint32_t(2)); }); });
Value D9_90711 = ({ const Value t221707 = ({ Value t221705; t221705 = ({ const Value t221706 = get(gl_90701, NM(3273), SITE(138884)); if (t221706.none()) goto L221704; get(t221706, NM(3274), SITE(138885)); }); L221704: t221705; }); truthy(t221707) ? t221707 : listed({Value(1.0), Value(1.0), Value(1.0)}); }); double g_90712 = ({ Value t221710 = ({ const Value t221708[] = {w_90702, s2_90700}; call(G.glowOf2_320, undefined, t221708, uint32_t(2)); }); (num(t221710) * num(({ const Value t221709 = get(get(K_90698, NM(171), SITE(138886)), NM(203), SITE(138887)); truthy(t221709) ? t221709 : Value(0.0); }))); });
(void)({ const Value t221711 = gl_90701; ({ const Value t221712[] = {TX(3002), (truthy(get(A3_90697, NM(325), SITE(138890))) ? ({ const Value t221713 = get(A3_90697, NM(325), SITE(138888)); ({ const Value t221714[] = {s2_90700}; invoke(t221713, NM(332), SITE(138889), t221714, uint32_t(1)); }); }) : listed({add(element(D9_90711, 0.0), Value((0.4 * g_90712))), add(element(D9_90711, 1.0), Value((0.335 * g_90712))), add(element(D9_90711, 2.0), Value((0.25 * g_90712)))}))}; invoke(t221711, NM(179), SITE(138891), t221712, uint32_t(2)); }); });
(void)({ const Value t221715 = gl_90701; ({ const Value t221716[] = {TX(13401), listed({Value(0.0), Value(1.0), Value(G.FAR11_4035), Value(0.0)})}; invoke(t221715, NM(179), SITE(138892), t221716, uint32_t(2)); }); });
(void)({ const Value t221717 = gl_90701; ({ const Value t221718[] = {get(self, NM(122), SITE(138893))}; invoke(t221717, NM(919), SITE(138894), t221718, uint32_t(1)); }); });
(void)({ const Value t221719 = gl_90701; ({ const Value t221720[] = {TX(2420), d_90709, Value(j_90710)}; invoke(t221719, NM(790), SITE(138895), t221720, uint32_t(3)); }); });
return lengthOf(l_90705, SITE(138896));
}
// function 133056
Value w15483(const Call& c) { (void)c;   const Value e_90902 = c.fn->held_()[0];  Value v_90914 = c[0]; Value i_90915 = c[1]; 
return Value((num(v_90914) - num(element(e_90902, i_90915))));
}
// ask 133213
Value w15494(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_90976 = c[0]; Value s2_90977 = c[1]; 
bool all6_90978 = true;
for (Walk t222417(({ const Value t222421 = ({ Value t222419; t222419 = ({ const Value t222420 = get(self, NM(830), SITE(139593)); if (t222420.none()) goto L222418; get(t222420, NM(183), SITE(139594)); }); L222418: t222419; }); truthy(t222421) ? t222421 : Value(array()); })); t222417.next();) { Value o_90979 = t222417.now();
{
double d_90980 = (num(get(o_90979, NM(77), SITE(139595))) - num(s2_90977));
if (((d_90980 < (-14.0)) || (d_90980 > 350.0))) {
continue;
}
const Value t222423 = listOf(({ const Value t222422[] = {o_90979, get(get(get(A3_90976, NM(4), SITE(139596)), NM(78), SITE(139597)), NM(49), SITE(139598))}; call(G.keyOf_4073, undefined, t222422, uint32_t(2)); })); Value key7_90981 = element(t222423, 0.0); Value spec_90982 = element(t222423, 1.0);
if (!truthy(({ const Value t222424 = get(A3_90976, NM(1668), SITE(139599)); ({ const Value t222425[] = {key7_90981, spec_90982}; invoke(t222424, NM(930), SITE(139600), t222425, uint32_t(2)); }); }))) {
(void)(all6_90978 = false);
}
}
}
return Value(all6_90978);
}
// door 136332
Value w15778(const Call& c) { Globals& G = *now_; (void)c;     Value D9_92437 = c[0]; 
(void)({ const Value t227058 = D9_92437; ({ const Value t227059[] = {TX(13673), TX(1446)}; invoke(t227058, NM(181), SITE(142920), t227059, uint32_t(2)); }); });
(void)({ const Value t227060 = D9_92437; ({ const Value t227061[] = {TX(13674), Value(0.5), TX(1424), Value(0.7)}; invoke(t227060, NM(183), SITE(142921), t227061, uint32_t(4)); }); });
Value I2_92438 = TX(13675);
(void)({ const Value t227062 = D9_92437; ({ const Value t227063[] = {I2_92438, listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t227062, NM(181), SITE(142922), t227063, uint32_t(2)); }); });
(void)({ const Value t227064 = D9_92437; ({ const Value t227065[] = {I2_92438, Value(0.5), listed({Value(96.0), Value(101.0), Value(105.0)}), Value(0.5)}; invoke(t227064, NM(47), SITE(142923), t227065, uint32_t(4)); }); });
for (Walk t227066(listed({listed({Value(14.0), Value(22.0)}), listed({Value(30.0), Value(17.0)}), listed({Value(48.0), Value(33.0)}), listed({Value(22.0), Value(33.0)})})); t227066.next();) { const Value t227067 = listOf(t227066.now()); Value b_92439 = element(t227067, 0.0); Value h4_92440 = element(t227067, 1.0);
{
(void)({ const Value t227068 = D9_92437; ({ const Value t227069[] = {({ const Value t227070 = D9_92437; ({ const Value t227071[] = {b_92439, h4_92440, Value(1.0)}; invoke(t227070, NM(15), SITE(142924), t227071, uint32_t(3)); }); }), TX(1424), Value(1.0), Value(1.0)}; invoke(t227068, NM(181), SITE(142925), t227069, uint32_t(4)); }); });
(void)({ const Value t227072 = D9_92437; ({ const Value t227073[] = {({ const Value t227074 = D9_92437; ({ const Value t227075[] = {b_92439, h4_92440, Value(1.0)}; invoke(t227074, NM(15), SITE(142926), t227075, uint32_t(3)); }); }), Value(0.3), TX(2532), Value(0.6), Value(1.0)}; invoke(t227072, NM(47), SITE(142927), t227073, uint32_t(5)); }); });
}
}
(void)({ const Value t227076[] = {D9_92437, Value(15.0), Value(26.0), Value(6.0), Value((-4.0)), listed({Value(120.0), Value(126.0), Value(130.0)})}; call(G.crank5_4147, undefined, t227076, uint32_t(6)); });
(void)({ const Value t227077 = D9_92437; ({ const Value t227078[] = {({ const Value t227079 = D9_92437; ({ const Value t227080[] = {Value(38.0), Value(5.0), Value(49.0), Value(7.4), Value(1.0)}; invoke(t227079, NM(82), SITE(142928), t227080, uint32_t(5)); }); }), TX(1424)}; invoke(t227077, NM(181), SITE(142929), t227078, uint32_t(2)); }); });
(void)({ const Value t227081 = D9_92437; ({ const Value t227082[] = {({ const Value t227083 = D9_92437; ({ const Value t227084[] = {Value(39.0), Value(5.6), Value(48.0), Value(6.8), Value(0.6)}; invoke(t227083, NM(82), SITE(142930), t227084, uint32_t(5)); }); }), TX(2549), Value(0.8), Value(1.0)}; invoke(t227081, NM(181), SITE(142931), t227082, uint32_t(4)); }); });
(void)({ const Value t227085 = D9_92437; ({ const Value t227086[] = {TX(13676), listed({Value(120.0), Value(127.0), Value(131.0)})}; invoke(t227085, NM(181), SITE(142932), t227086, uint32_t(2)); }); });
(void)({ const Value t227087 = D9_92437; ({ const Value t227088[] = {TX(13677), Value(0.8), listed({Value(196.0), Value(201.0), Value(204.0)}), Value(0.9)}; invoke(t227087, NM(183), SITE(142933), t227088, uint32_t(4)); }); });
(void)({ const Value t227089 = D9_92437; ({ const Value t227090[] = {TX(13678), Value(0.4), TX(1424), Value(0.6)}; invoke(t227089, NM(183), SITE(142934), t227090, uint32_t(4)); }); });
return undefined;
}
// step 137040
Value w15849(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_92722 = c[0]; 
const Value t228014 = self; needObject(t228014); Value D9_92723 = get(t228014, NM(862), SITE(143745)); double dt_92724 = Jmin(0.1, num(get(q2_92722, NM(2413), SITE(143746)))); double v_92725 = std::fabs(num(({ const Value t228015 = get(q2_92722, NM(167), SITE(143747)); truthy(t228015) ? t228015 : Value(0.0); }))); Value fall3_92726 = ({ const Value t228016[] = {({ Value t228019 = ({ const Value t228017 = get(q2_92722, NM(103), SITE(143748)); truthy(t228017) ? t228017 : Value(0.0); }); add(t228019, Value((0.55 * num(({ const Value t228018 = get(q2_92722, NM(243), SITE(143749)); truthy(t228018) ? t228018 : Value(0.0); }))))); })}; call(G.clamp15_4173, undefined, t228016, uint32_t(1)); }); double much2_92727 = (num(fall3_92726) * (0.45 + (v_92725 / 24.0)));
(void)({ const Value t228020 = self; const Value t228022 = get(t228020, NM(488), SITE(143750)); const Value t228023 = add(t228022, Value(({ double t228024 = (num(fall3_92726) - num(get(self, NM(488), SITE(143751)))); (t228024 * (1.0 - std::exp(((-dt_92724) / (less(fall3_92726, get(self, NM(488), SITE(143752)), 1) ? 0.8 : 2.5))))); }))); set(t228020, NM(488), t228023, SITE(143753)); t228023; });
(void)({ const Value t228025 = self; const Value t228027 = get(t228025, NM(2710), SITE(143754)); const Value t228028 = add(t228027, Value(((dt_92724 * much2_92727) * 420.0))); set(t228025, NM(2710), t228028, SITE(143755)); t228028; });
while (less(get(self, NM(2710), SITE(143756)), Value(1.0), 3)) {
{
({ const Value t228029 = self; const Value t228031 = get(t228029, NM(2710), SITE(143757)); const double t228032 = (num(t228031) - 1.0); set(t228029, NM(2710), Value(t228032), SITE(143758)); t228032; });
double i_92730 = (num(get(self, NM(115), SITE(143759))) * 6.0);
(void)({ const double t228034 = ({ Value t228033 = add(get(self, NM(115), SITE(143760)), Value(1.0)); Jmod(num(t228033), G.N6_4175); }); set(self, NM(115), Value(t228034), SITE(143761)); t228034; });
double r_92731 = chance();
(void)({ const double t228038 = ({ double t228037 = G.X0_4176; (t228037 + ({ double t228036 = chance(); (t228036 * ({ double t228035 = G.X1_4177; (t228035 - G.X0_4176); })); })); }); put(D9_92723, Value(i_92730), Value(t228038)); t228038; });
(void)({ const double t228042 = ({ double t228041 = G.Y0_4178; (t228041 + ({ double t228040 = chance(); (t228040 * ({ double t228039 = G.Y1_4179; (t228039 - G.Y0_4178); })); })); }); put(D9_92723, Value((i_92730 + 1.0)), Value(t228042)); t228042; });
(void)({ const double t228043 = ((0.19 + ((((0.4 * r_92731) * r_92731) * r_92731) * r_92731)) + (0.15 * chance())); put(D9_92723, Value((i_92730 + 2.0)), Value(t228043)); t228043; });
(void)({ const double t228044 = chance(); put(D9_92723, Value((i_92730 + 3.0)), Value(t228044)); t228044; });
(void)({ const double t228045 = 0.001; put(D9_92723, Value((i_92730 + 4.0)), Value(t228045)); t228045; });
(void)({ const double t228046 = 0.0; put(D9_92723, Value((i_92730 + 5.0)), Value(t228046)); t228046; });
}
}
if (less(get(self, NM(2710), SITE(143762)), Value(40.0), 1)) {
(void)({ const double t228047 = 0.0; set(self, NM(2710), Value(t228047), SITE(143763)); t228047; });
}
double up6_92728 = ((30.0 * Jpow((v_92725 / 25.0), 2.0)) - 9.0);
{ double i_92732 = 0.0;
for (; ({ double t228049 = i_92732; (t228049 < (G.N6_4175 * 6.0)); }); (void)(i_92732 = (i_92732 + 6.0))) {
if (less(element(D9_92723, (i_92732 + 2.0)), Value(0.0), 1)) {
{
(void)({ const Value t228050 = D9_92723; const Value t228051 = Value((i_92732 + 4.0)); const Value t228052 = element(t228050, t228051); const Value t228053 = add(t228052, Value(dt_92724)); put(t228050, t228051, t228053); t228053; });
Value r_92733 = element(D9_92723, (i_92732 + 2.0)); Value loose3_92734 = ({ const Value t228054[] = {Value((num(r_92733) * (1.0 + (std::fabs(up6_92728) / 34.0)))), Value(0.34), Value(0.75)}; call(G.ease7_4174, undefined, t228054, uint32_t(3)); });
if (less(loose3_92734, Value(0.0), 1)) {
{
double w_92735 = ({ double t228056 = (({ double t228055 = (up6_92728 * num(loose3_92734)); (t228055 * (1.0 + (0.7 * num(element(D9_92723, (i_92732 + 3.0)))))); }) * dt_92724); (t228056 * (1.0 + (2.2 * num(r_92733)))); });
(void)({ const Value t228057 = D9_92723; const Value t228058 = Value((i_92732 + 1.0)); const Value t228059 = element(t228057, t228058); const Value t228060 = add(t228059, Value(w_92735)); put(t228057, t228058, t228060); t228060; });
(void)({ const Value t228061 = D9_92723; const Value t228062 = Value(i_92732); const Value t228063 = element(t228061, t228062); const Value t228064 = add(t228063, Value(({ double t228066 = ((std::sin(({ double t228065 = (num(element(D9_92723, (i_92732 + 1.0))) * 1.3); (t228065 + (num(element(D9_92723, (i_92732 + 3.0))) * 40.0)); })) * std::fabs(w_92735)) * 0.22); (t228066 + ((num(element(D9_92723, i_92732)) * 0.006) * Jmax(0.0, w_92735))); }))); put(t228061, t228062, t228064); t228064; });
(void)({ double t228069 = (i_92732 + 5.0); ({ const Value t228068 = ({ const Value t228067[] = {Value(((w_92735 / Jmax(dt_92724, 0.001)) * 0.03)), Value((-1.5)), Value(1.5)}; call(G.clamp15_4173, undefined, t228067, uint32_t(3)); }); put(D9_92723, Value(t228069), t228068); t228068; }); });
(void)({ const Value t228070 = D9_92723; const Value t228071 = Value((i_92732 + 2.0)); const Value t228072 = element(t228070, t228071); const double t228073 = (num(t228072) - (std::fabs(w_92735) * 0.0035)); put(t228070, t228071, Value(t228073)); t228073; });
}
} else {
(void)({ const double t228074 = 0.0; put(D9_92723, Value((i_92732 + 5.0)), Value(t228074)); t228074; });
}
if ((((({ Value t228075 = element(D9_92723, (i_92732 + 1.0)); less(t228075, Value((G.Y1_4179 + 2.0)), 1); }) || ({ Value t228076 = element(D9_92723, (i_92732 + 1.0)); less(t228076, Value((G.Y0_4178 - 3.0)), 0); })) || less(element(D9_92723, (i_92732 + 4.0)), Value(26.0), 1)) || (less(element(D9_92723, (i_92732 + 2.0)), Value(0.1), 0) && less(element(D9_92723, (i_92732 + 4.0)), Value(8.0), 1)))) {
(void)({ const double t228077 = 0.0; put(D9_92723, Value((i_92732 + 2.0)), Value(t228077)); t228077; });
}
}
}
} }
if (!truthy(get(self, NM(918), SITE(143764)))) {
{
(void)({ const Value t228078 = self; const Value t228080 = get(t228078, NM(458), SITE(143765)); const double t228081 = (num(t228080) - dt_92724); set(t228078, NM(458), Value(t228081), SITE(143766)); t228081; });
if ((less(get(self, NM(488), SITE(143767)), Value(0.03), 1) && less(get(self, NM(458), SITE(143768)), Value(0.0), 2))) {
(void)({ const double t228082 = 1.0; set(self, NM(918), Value(t228082), SITE(143769)); t228082; });
}
}
}
Value was_92729 = get(self, NM(53), SITE(143770));
if (truthy(get(self, NM(918), SITE(143771)))) {
{
double T4_92736 = (less(get(self, NM(488), SITE(143772)), Value(0.5), 1) ? 0.95 : 1.35);
(void)({ const Value t228084 = add(({ const Value t228083 = get(self, NM(122), SITE(143773)); truthy(t228083) ? t228083 : Value(0.0); }), Value((dt_92724 / T4_92736))); set(self, NM(122), t228084, SITE(143774)); t228084; });
if (less(get(self, NM(122), SITE(143775)), Value(1.0), 3)) {
{
(void)({ const double t228085 = 0.0; set(self, NM(122), Value(t228085), SITE(143776)); t228085; });
(void)({ const double t228086 = 0.0; set(self, NM(53), Value(t228086), SITE(143777)); t228086; });
(void)({ const double t228087 = 0.0; set(self, NM(918), Value(t228087), SITE(143778)); t228087; });
(void)({ const double t228088 = (less(get(self, NM(488), SITE(143780)), Value(0.22), 1) ? 0.0 : (1.2 + (14.0 * (0.22 - num(get(self, NM(488), SITE(143779))))))); set(self, NM(458), Value(t228088), SITE(143781)); t228088; });
}
} else {
(void)({ const double t228090 = (0.5 - (0.5 * std::cos(({ Value t228089 = get(self, NM(122), SITE(143782)); (num(t228089) * G.TAU60_4180); })))); set(self, NM(53), Value(t228090), SITE(143783)); t228090; });
}
}
}
if (!equal(get(self, NM(53), SITE(143784)), was_92729)) {
{
double a2_92737 = (Jmin(num(get(self, NM(53), SITE(143785))), num(was_92729)) - 0.004); double b_92738 = (Jmax(num(get(self, NM(53), SITE(143786))), num(was_92729)) + 0.004);
for (Walk t228091(({ const Value t228093 = self; ({ const Value t228094[] = {get(q2_92722, NM(84), SITE(143787))}; invoke(t228093, NM(1105), SITE(143788), t228094, uint32_t(1)); }); })); t228091.next();) { const Value t228092 = listOf(t228091.now()); Value fx2_92739 = element(t228092, 0.0); Value fy2_92740 = element(t228092, 1.0); Value r0_92741 = element(t228092, 2.0); Value r12_92742 = element(t228092, 3.0); Value dir_92743 = element(t228092, 4.0); Value u0_92744 = element(t228092, 5.0); Value u1_92745 = element(t228092, 6.0);
{
double lo_92746 = ({ Value t228095 = add(u0_92744, Value(((num(u1_92745) - num(u0_92744)) * a2_92737))); (num(t228095) * G.RAD9_4181); }); double hi_92747 = ({ Value t228096 = add(u0_92744, Value(((num(u1_92745) - num(u0_92744)) * b_92738))); (num(t228096) * G.RAD9_4181); });
{ double i_92748 = 0.0;
for (; ({ double t228098 = i_92748; (t228098 < (G.N6_4175 * 6.0)); }); (void)(i_92748 = (i_92748 + 6.0))) {
if (less(element(D9_92723, (i_92748 + 2.0)), Value(0.0), 1)) {
{
double x_92749 = ((num(element(D9_92723, i_92748)) - num(fx2_92739)) * num(dir_92743)); double y_92750 = (num(element(D9_92723, (i_92748 + 1.0))) - num(fy2_92740)); double d_92751 = Jhypot(x_92749, y_92750);
if ((less(Value(d_92751), r0_92741, 0) || less(Value(d_92751), r12_92742, 1))) {
continue;
}
double w_92752 = std::atan2(y_92750, x_92749);
if (((w_92752 >= lo_92746) && (w_92752 <= hi_92747))) {
(void)({ const double t228099 = 0.0; put(D9_92723, Value((i_92748 + 2.0)), Value(t228099)); t228099; });
}
}
}
} }
}
}
}
}
return undefined;
}
// leafOf 137586
Value w15881(const Call& c) { Globals& G = *now_; (void)c;     Value i_92923 = c[0]; 
if (({ Value t228363 = element(G.LEAF6_4211, i_92923); !equal(t228363, ({ 0.0; undefined; })); })) {
return element(G.LEAF6_4211, i_92923);
}
Value d_92924 = element(G.DOORS_4190, i_92923);
if (!truthy(d_92924)) {
return ({ const Value t228364 = null; put(G.LEAF6_4211, i_92923, t228364); t228364; });
}
Value l_92926 = f15882(get(d_92924, NM(183), SITE(144010))); Value r_92927 = f15882(get(d_92924, NM(126), SITE(144011))); double belt2_92928 = (num(get(d_92924, NM(655), SITE(144012))) / 100.0); Value low9_92929 = ({ const Value t228365 = r_92927; ({ const Value t228366[] = {Value(function(w15885, "", 1, {Value(belt2_92928)}, 2))}; invoke(t228365, NM(52), SITE(144013), t228366, uint32_t(1)); }); });
return ({ Value t228385 = G.LEAF6_4211; ({ const Value t228384 = made(SHAPE(2185), {l_92926, r_92927, Value(belt2_92928), get(d_92924, NM(635), SITE(144014)), get(d_92924, NM(532), SITE(144015)), get(d_92924, NM(534), SITE(144016)), f15882(get(d_92924, NM(1279), SITE(144017))), f15882(get(d_92924, NM(776), SITE(144018))), Value(({ Value t228367 = element(element(l_92926, 0.0), 1.0); Jmin(num(t228367), num(element(element(r_92927, 0.0), 1.0))); })), Value(({ Value t228372 = element(({ const Value t228368 = l_92926; ({ const Value t228369[] = {Value((-1.0))}; invoke(t228368, NM(53), SITE(144019), t228369, uint32_t(1)); }); }), 1.0); Jmax(num(t228372), num(element(({ const Value t228370 = r_92927; ({ const Value t228371[] = {Value((-1.0))}; invoke(t228370, NM(53), SITE(144020), t228371, uint32_t(1)); }); }), 1.0))); })), ({ const Value t228373 = global(NM(14), SITE(144021)); ({ Arr* t228374 = array(1); spread(t228374, ({ const Value t228375 = l_92926; ({ const Value t228376[] = {Value(function(w15886, "", 1, {}, 2))}; invoke(t228375, NM(16), SITE(144022), t228376, uint32_t(1)); }); })); const Value t228374r = invoke(t228373, NM(287), SITE(144023), t228374->a, uint32_t(t228374->n)); keep(t228374); t228374r; }); }), ({ const Value t228377 = global(NM(14), SITE(144024)); ({ Arr* t228378 = array(1); spread(t228378, ({ const Value t228379 = r_92927; ({ const Value t228380[] = {Value(function(w15887, "", 1, {}, 2))}; invoke(t228379, NM(16), SITE(144025), t228380, uint32_t(1)); }); })); const Value t228378r = invoke(t228377, NM(288), SITE(144026), t228378->a, uint32_t(t228378->n)); keep(t228378); t228378r; }); }), Value(({ Value t228383 = ({ const Value t228381 = low9_92929; ({ const Value t228382[] = {Value(function(w15888, "", 2, {}, 2)), Value(0.0)}; invoke(t228381, NM(498), SITE(144027), t228382, uint32_t(2)); }); }); (num(t228383) / num(lengthOf(low9_92929, SITE(144028)))); }))}); put(t228385, i_92923, t228384); t228384; }); });
}
// next 137896
Value w15930(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t228699 = get(self, NM(112), SITE(144073)); ({ const Value t228700[] = {get(self, NM(77), SITE(144074))}; invoke(t228699, NM(179), SITE(144075), t228700, uint32_t(1)); }); });
(void)({ const Value t228701 = get(self, NM(7), SITE(144076)); set(self, NM(222), t228701, SITE(144077)); t228701; });
(void)({ const Value t228702 = get(self, NM(644), SITE(144078)); set(self, NM(3413), t228702, SITE(144079)); t228702; });
({ const Value t228703 = self; const Value t228705 = get(t228703, NM(135), SITE(144080)); const double t228706 = (num(t228705) + 1.0); set(t228703, NM(135), Value(t228706), SITE(144081)); t228706; });
(void)({ const double t228707 = 0.0; set(self, NM(122), Value(t228707), SITE(144082)); t228707; });
Value p_93054 = ({ const Value t228709 = ({ Value t228708 = get(self, NM(554), SITE(144083)); element(t228708, get(self, NM(135), SITE(144084))); }); set(self, NM(221), t228709, SITE(144085)); t228709; });
if (truthy(({ const Value t228710 = p_93054; !truthy(t228710) ? t228710 : Value(equal(get(p_93054, NM(918), SITE(144086)), TX(62))); }))) {
(void)({ const Value t228711 = self; ({ const Value t228712[] = {p_93054}; invoke(t228711, NM(445), SITE(144087), t228712, uint32_t(1)); }); });
}
return undefined;
}
// blend 138005
Value w15934(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value f3_93072 = c[0]; 
(void)(f3_93072 = ({ const Value t228826[] = {f3_93072}; call(G.ease9_4208, undefined, t228826, uint32_t(1)); }));
Value s2_93073 = get(self, NM(77), SITE(144200)); Value o_93074 = get(self, NM(112), SITE(144201)); Value n3_93075 = get(self, NM(115), SITE(144202));
if (less(f3_93072, Value(1.0), 3)) {
(void)({ const Value t228827 = s2_93073; ({ const Value t228828[] = {n3_93075}; invoke(t228827, NM(179), SITE(144203), t228828, uint32_t(1)); }); });
} else {
{
{ double i_93076 = 0.0;
for (; ({ double t228830 = i_93076; (t228830 < G.N7_4241); }); (i_93076 = (i_93076 + 1.0))) {
(void)({ double t228835 = i_93076; ({ const Value t228834 = ({ Value t228833 = element(o_93074, i_93076); add(t228833, Value(({ double t228832 = ({ Value t228831 = element(n3_93075, i_93076); (num(t228831) - num(element(o_93074, i_93076))); }); (t228832 * num(f3_93072)); }))); }); put(s2_93073, Value(t228835), t228834); t228834; }); });
} }
(void)({ double t228837 = G.N7_4241; ({ const Value t228836 = (less(f3_93072, Value(0.5), 1) ? element(n3_93075, G.N7_4241) : Value(0.0)); put(s2_93073, Value(t228837), t228836); t228836; }); });
}
}
return undefined;
}
// pace 140368
Value w16082(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_94090 = c[0]; Value v_94091 = c[1]; 
Value m3_94092 = get(self, NM(235), SITE(147053));
if (truthy(m3_94092)) {
{
(void)({ const bool t232103 = true; set(self, NM(3491), Value(t232103), SITE(147054)); t232103; });
(void)({ const Value t232104 = x_94090; set(m3_94092, NM(7), t232104, SITE(147055)); t232104; });
(void)({ const Value t232105 = v_94091; set(m3_94092, NM(2648), t232105, SITE(147056)); t232105; });
(void)({ const double t232107 = ({ const double t232106 = 0.0; set(m3_94092, NM(4), Value(t232106), SITE(147057)); t232106; }); set(m3_94092, NM(3492), Value(t232107), SITE(147058)); t232107; });
}
}
return undefined;
}
// function 140810
Value w16111(const Call& c) { Globals& G = *now_; (void)c;     Value v_94486 = c[0]; 
return ({ const Value t232919[] = {add(v_94486, Value(0.1)), Value(0.12), Value(1.0)}; call(G.clamp19_4282, undefined, t232919, uint32_t(3)); });
}
// there 141043
Value w16129(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((((!!truthy(get(self, NM(1385), SITE(147857))) && less(get(self, NM(135), SITE(147858)), Value(1.0), 3)) && !!truthy(get(self, NM(2016), SITE(147859)))) && !!truthy(get(get(get(self, NM(1385), SITE(147860)), NM(979), SITE(147861)), NM(846), SITE(147862)))));
}
// function 141283
Value w16168(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_94653 = c[0]; 
(void)({ const Value t233431 = global(NM(2281), SITE(148332)); ({ const Value t233432[] = {TX(13780), get(e_94653, NM(2597), SITE(148333))}; invoke(t233431, NM(36), SITE(148334), t233432, uint32_t(2)); }); });
(void)({ const Value t233433 = null; set(self, NM(2696), t233433, SITE(148335)); t233433; });
(void)({ const Value t233434 = TX(13783); set(get(self, NM(3519), SITE(148336)), NM(3520), t233434, SITE(148337)); t233434; });
return undefined;
}
// function 142275
Value w16275(const Call& c) { (void)c;   const Value open11_95038 = c.fn->held_()[0];  Value __95059 = c[0]; Value g_95060 = c[1]; 
return ({ Value t234857 = add(TX(1356), g_95060); f16271(t234857, add(TX(13932), add(g_95060, Value(1.0))), 0.7, Value(1.4), 0.01, TX(2), open11_95038); });
}
// function 142425
Value w16294(const Call& c) { Globals& G = *now_; (void)c;   const Value o_95106 = c.fn->held_()[0]; const Value s2_95104 = c.fn->held_()[1];  Value r_95117 = c[0]; Value g_95118 = c[1]; 
return ({ const Value t235064[] = {add(TX(1356), g_95118), glue({({ const Value t235065 = G.U_21; ({ const Value t235066[] = {Value(((((num(get(s2_95104, NM(1845), SITE(149964))) * M_PI) / 30.0) / num(r_95117)) * 3.6))}; invoke(t235065, NM(167), SITE(149965), t235066, uint32_t(1)); }); }), TX(197), get(G.U_21, NM(115), SITE(149966))})}; call(o_95106, undefined, t235064, uint32_t(2)); });
}
// function 143547
Value w16401(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value b_95430 = c[0]; 
return ({ const Value t236404 = b_95430; !truthy(t236404) ? t236404 : ({ const Value t236403[] = {Value(function(w16402, "", 2, {b_95430, self}, 2))}; construct(global(NM(2949), SITE(151234)), t236403, uint32_t(1)); }); });
}
// function 143734
Value w16432(const Call& c) { (void)c;     Value e_95513 = c[0]; 
return Value((({ double t236747 = ({ Value t236744 = ({ Value t236741 = ({ const Value t236737 = e_95513; ({ const Value t236738[] = {TX(52)}; invoke(t236737, NM(53), SITE(151529), t236738, uint32_t(1)); }); }); add(t236741, Value((0.5 * num(({ const Value t236739 = e_95513; ({ const Value t236740[] = {Value(700.0)}; invoke(t236739, NM(197), SITE(151530), t236740, uint32_t(1)); }); }))))); }); (num(t236744) * num(({ const Value t236742 = e_95513; ({ const Value t236743[] = {Value((-3.0)), Value(2.0)}; invoke(t236742, NM(377), SITE(151531), t236743, uint32_t(2)); }); }))); }); (t236747 * num(({ const Value t236745 = e_95513; ({ const Value t236746[] = {Value(45.0), Value(265.0)}; invoke(t236745, NM(395), SITE(151532), t236746, uint32_t(2)); }); }))); }) * 0.8));
}
// function 143816
Value w16509(const Call& c) { Globals& G = *now_; (void)c;     Value e_95590 = c[0]; 
return Value(({ double t237311 = ({ double t237309 = ({ double t237308 = ({ Value t237305 = ({ const Value t237303[] = {e_95590, TX(52), TX(7989), TX(14030), TX(1903), TX(14023)}; call(G.at12_4391, undefined, t237303, uint32_t(6)); }); (num(t237305) * num(({ Value t237304 = get(e_95590, NM(326), SITE(151806)); add(t237304, Value((0.6 * num(get(e_95590, NM(3664), SITE(151807)))))); }))); }); (t237308 * num(({ const Value t237306 = e_95590; ({ const Value t237307[] = {Value(235.0), Value(110.0)}; invoke(t237306, NM(395), SITE(151808), t237307, uint32_t(2)); }); }))); }); (t237309 * (truthy(get(e_95590, NM(1328), SITE(151809))) ? 1.5 : 0.5)); }); (t237311 * num(({ const Value t237310[] = {get(e_95590, NM(104), SITE(151810)), Value(12.0), Value(17.0)}; call(G.up3_4389, undefined, t237310, uint32_t(3)); }))); }));
}
// function 143833
Value w16525(const Call& c) { Globals& G = *now_; (void)c;     Value e_95606 = c[0]; 
return Value((({ Value t237406 = ({ const Value t237403[] = {e_95606, TX(8206), TX(14035), TX(7579), TX(155), TX(14036), TX(14037)}; call(G.at12_4391, undefined, t237403, uint32_t(7)); }); (num(t237406) * num(({ const Value t237404 = e_95606; ({ const Value t237405[] = {Value((-1.0)), Value(4.0)}; invoke(t237404, NM(377), SITE(151859), t237405, uint32_t(2)); }); }))); }) * 0.8));
}
// function 143915
Value w16600(const Call& c) { Globals& G = *now_; (void)c;     Value e_95681 = c[0]; 
return Value(({ Value t237971 = ({ const Value t237967[] = {e_95681}; call(G.big2_4400, undefined, t237967, uint32_t(1)); }); (num(t237971) * ({ double t237970 = ({ double t237969 = ({ double t237968 = (0.35 * num(get(e_95681, NM(326), SITE(152115)))); (t237968 + (0.9 * num(get(e_95681, NM(263), SITE(152116))))); }); (t237969 + (0.8 * num(get(e_95681, NM(3664), SITE(152117))))); }); (t237970 + (0.5 * num(get(e_95681, NM(3663), SITE(152118))))); })); }));
}
// function 143937
Value w16622(const Call& c) { Globals& G = *now_; (void)c;     Value e_95706 = c[0]; 
return ({ const Value t238084[] = {get(e_95706, NM(104), SITE(152176)), Value(2.0), Value(6.0)}; call(G.up3_4389, undefined, t238084, uint32_t(3)); });
}
// function 143963
Value w16639(const Call& c) { (void)c;     Value e_95723 = c[0]; 
return Value(1.0);
}
// function 144056
Value w16683(const Call& c) { (void)c;     Value e_95772 = c[0]; 
return Value(({ double t238426 = ({ double t238425 = ({ Value t238422 = ({ const Value t238420 = e_95772; ({ const Value t238421[] = {TX(14008), TX(191)}; invoke(t238420, NM(53), SITE(152338), t238421, uint32_t(2)); }); }); (num(t238422) * (equal(get(e_95772, NM(376), SITE(152339)), TX(14016)) ? 0.4 : 1.0)); }); (t238425 * num(({ const Value t238423 = e_95772; ({ const Value t238424[] = {Value((-2.0)), Value(3.0)}; invoke(t238423, NM(377), SITE(152340), t238424, uint32_t(2)); }); }))); }); (t238426 * (truthy(get(e_95772, NM(3092), SITE(152341))) ? 0.4 : 1.2)); }));
}
// function 144072
Value w16697(const Call& c) { (void)c;     Value e_95786 = c[0]; 
return Value(({ Value t238524 = ({ const Value t238520 = e_95786; ({ const Value t238521[] = {TX(52), TX(182), TX(7993), TX(1799)}; invoke(t238520, NM(53), SITE(152390), t238521, uint32_t(4)); }); }); (num(t238524) * num(({ const Value t238522 = e_95786; ({ const Value t238523[] = {Value((-2.0)), Value(3.0)}; invoke(t238522, NM(377), SITE(152391), t238523, uint32_t(2)); }); }))); }));
}
// clock 144545
Value w16843(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_96063 = c[0]; 
Value e_96064 = get(self, NM(216), SITE(153438)); Value h4_96065 = get(o_96063, NM(102), SITE(153439));
if ((looseEqual(h4_96065, null) || !(equal(get(e_96064, NM(78), SITE(153440)), TX(35)) || equal(get(e_96064, NM(78), SITE(153441)), TX(42))))) {
return undefined;
}
double q2_96066 = std::floor(((num(h4_96065) * 4.0) + 0.000001));
if ((equal(get(self, NM(1647), SITE(153442)), null) || (std::fabs((q2_96066 - num(get(self, NM(1647), SITE(153443))))) > 1.0))) {
{
(void)({ const double t239895 = q2_96066; set(self, NM(1647), Value(t239895), SITE(153444)); t239895; });
return undefined;
}
}
if (equal(Value(q2_96066), get(self, NM(1647), SITE(153445)))) {
return undefined;
}
(void)({ const double t239896 = q2_96066; set(self, NM(1647), Value(t239896), SITE(153446)); t239896; });
if (truthy(({ const Value t239901 = ({ const bool t239898 = ({ Value t239897 = get(self, NM(122), SITE(153447)); less(t239897, get(self, NM(1338), SITE(153448)), 0); }); t239898 ? Value(t239898) : get(e_96064, NM(453), SITE(153449)); }); truthy(t239901) ? t239901 : Value(!truthy(lengthOf(({ const Value t239899 = self; ({ const Value t239900[] = {TX(4629)}; invoke(t239899, NM(3692), SITE(153450), t239900, uint32_t(1)); }); }), SITE(153451)))); }))) {
return undefined;
}
Value C5_96067 = element(({ const Value t239904 = ({ const Value t239902 = get(self, NM(86), SITE(153452)); ({ const Value t239903[] = {Value(function(w16844, "", 1, {self}, 2))}; invoke(t239902, NM(52), SITE(153453), t239903, uint32_t(1)); }); }); ({ const Value t239905[] = {Value(function(w16845, "", 2, {self}, 2))}; invoke(t239904, NM(67), SITE(153454), t239905, uint32_t(1)); }); }), 0.0);
if (!truthy(C5_96067)) {
return undefined;
}
double H6_96068 = Jmod((Jmod(std::floor((q2_96066 / 4.0)), 24.0) + 24.0), 24.0); double n3_96069 = Jmod((Jmod(q2_96066, 4.0) + 4.0), 4.0); bool sleep_96070 = (((H6_96068 >= 22.0) || (H6_96068 < 6.0)) && less(({ const Value t239906[] = {get(C5_96067, NM(106), SITE(153455)), Value(41.0)}; call(G.hash_226, undefined, t239906, uint32_t(2)); }), Value(0.55), 0));
if (sleep_96070) {
return undefined;
}
double pitch_96071 = (0.86 + (0.3 * num(({ const Value t239907[] = {get(C5_96067, NM(106), SITE(153456)), Value(40.0)}; call(G.hash_226, undefined, t239907, uint32_t(2)); })))); double hour_96072 = (truthy(n3_96069) ? 0.0 : ({ const double t239908 = Jmod(H6_96068, 12.0); truthy(t239908) ? t239908 : 12.0; })); double small11_96073 = ({ const double t239910 = n3_96069; truthy(t239910) ? t239910 : (less(({ const Value t239909[] = {get(C5_96067, NM(106), SITE(153457)), Value(42.0)}; call(G.hash_226, undefined, t239909, uint32_t(2)); }), Value(0.6), 0) ? 4.0 : 0.0); }); Value ring6_96074 = Value(function(w16846, "ring6", 4, {C5_96067, self}, 2)); Value own8_96075 = Value(function(w16848, "own8", 2, {C5_96067, self}, 2)); Value low9_96076 = ({ const Value t239911[] = {TX(4629), Value(46.0)}; call(own8_96075, undefined, t239911, uint32_t(2)); }); Value high4_96077 = ({ const Value t239913 = ({ const Value t239912[] = {TX(14069), Value(47.0)}; call(own8_96075, undefined, t239912, uint32_t(2)); }); truthy(t239913) ? t239913 : low9_96076; });
double w_96078 = 0.4;
{ double i_96092 = 0.0;
for (; (i_96092 < small11_96073); (i_96092 = (i_96092 + 1.0)), (void)(w_96078 = (w_96078 + 1.55))) {
(void)({ const Value t239915[] = {high4_96077, Value(w_96078), Value((pitch_96071 * 1.12)), Value(106.0)}; call(ring6_96074, undefined, t239915, uint32_t(4)); });
} }
if (truthy(small11_96073)) {
(void)(w_96078 = (w_96078 + 1.3));
}
double beat3_96079 = (2.1 + (0.7 * num(({ const Value t239916[] = {get(C5_96067, NM(106), SITE(153458)), Value(43.0)}; call(G.hash_226, undefined, t239916, uint32_t(2)); }))));
{ double i_96093 = 0.0;
for (; (i_96093 < hour_96072); (i_96093 = (i_96093 + 1.0)), (void)(w_96078 = ({ double t239918 = w_96078; (t239918 + (beat3_96079 + (0.02 * num(({ const Value t239917 = self; invoke(t239917, NM(1269), SITE(153459), nullptr, uint32_t(0)); }))))); }))) {
(void)({ const Value t239920[] = {low9_96076, Value(w_96078), Value(pitch_96071), Value(111.0)}; call(ring6_96074, undefined, t239920, uint32_t(4)); });
} }
(void)({ Value t239922; t239922 = ({ const Value t239923 = self; const Value t239924 = get(t239923, NM(1913), SITE(153460)); if (t239924.none()) goto L239921; ({ const Value t239925[] = {made(SHAPE(2296), {get(self, NM(122), SITE(153461)), Value(hour_96072), Value(small11_96073), h4_96065})}; call(t239924, t239923, t239925, uint32_t(1)); }); }); L239921: t239922; });
Value P14_96080 = ({ const Value t239926 = self; ({ const Value t239927[] = {TX(14070)}; invoke(t239926, NM(3692), SITE(153462), t239927, uint32_t(1)); }); }); Value feast_96081 = ({ const bool t239931 = !truthy(n3_96069); !t239931 ? Value(t239931) : ({ const bool t239930 = (((H6_96068 == 18.0) || (H6_96068 == 12.0)) && less(({ const Value t239928[] = {get(C5_96067, NM(106), SITE(153463)), Value(44.0)}; call(G.hash_226, undefined, t239928, uint32_t(2)); }), Value(0.75), 0)); t239930 ? Value(t239930) : ({ const Value t239929 = get(e_96064, NM(3666), SITE(153464)); !truthy(t239929) ? t239929 : Value((H6_96068 == 10.0)); }); }); });
if (truthy(({ const Value t239932 = lengthOf(P14_96080, SITE(153465)); !truthy(t239932) ? t239932 : feast_96081; }))) {
{
(void)(w_96078 = (w_96078 + 4.0));
{ double i_96094 = 0.0;
for (; (i_96094 < 3.0); (i_96094 = (i_96094 + 1.0))) {
{
Value k_96095 = element(P14_96080, ({ double t239936 = double(i32(({ Value t239935 = ({ const Value t239934[] = {get(C5_96067, NM(106), SITE(153466)), Value(45.0)}; call(G.hash_226, undefined, t239934, uint32_t(2)); }); (num(t239935) * num(lengthOf(P14_96080, SITE(153467)))); })) | i32(0.0)); Jmod(t239936, num(lengthOf(P14_96080, SITE(153468)))); }));
(void)({ const Value t239937[] = {k_96095, Value(w_96078), Value(pitch_96071), Value(108.0)}; call(ring6_96074, undefined, t239937, uint32_t(4)); });
(void)(w_96078 = ({ double t239940 = w_96078; (t239940 + ((num(({ const Value t239938 = get(self, NM(112), SITE(153469)); ({ const Value t239939[] = {k_96095}; invoke(t239938, NM(151), SITE(153470), t239939, uint32_t(1)); }); })) / pitch_96071) - 1.6)); }));
}
} }
}
}
(void)({ const Value t239942 = add(({ Value t239941 = get(self, NM(122), SITE(153471)); add(t239941, Value(w_96078)); }), Value(45.0)); set(self, NM(1338), t239942, SITE(153472)); t239942; });
return undefined;
}
// ground 145533
Value w16952(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_96477 = c[0]; Value t241430 = c[1]; if (t241430.undef()) t241430 = Value(0.0); Value h4_96478 = t241430; 
return Value(({ double t241437 = ({ double t241431 = (-Jmin(9.0, (num(d_96477) / 45.0))); (t241431 * (less(h4_96478, Value(25.0), 1) ? 0.25 : (less(h4_96478, Value(8.0), 1) ? 0.6 : 1.0))); }); (t241437 * (truthy(({ Value t241433; t241433 = ({ const Value t241435 = ({ const Value t241434 = get(get(self, NM(3711), SITE(154947)), NM(216), SITE(154948)); if (t241434.none()) goto L241432; get(t241434, NM(3674), SITE(154949)); }); if (t241435.none()) goto L241432; ({ const Value t241436[] = {TX(52)}; invoke(t241435, NM(57), SITE(154950), t241436, uint32_t(1)); }); }); L241432: t241433; })) ? 0.5 : 1.0)); }));
}
// clamp22 146566
Value w17122(const Call& c) { (void)c;     Value x_97066 = c[0]; Value t243180 = c[1]; if (t243180.undef()) t243180 = Value(0.0); Value a2_97067 = t243180; Value t243181 = c[2]; if (t243181.undef()) t243181 = Value(1.0); Value b_97068 = t243181; 
return (less(x_97066, a2_97067, 0) ? a2_97067 : (less(x_97066, b_97068, 1) ? b_97068 : x_97066));
}
// function 148730
Value w17327(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_98242 = c.fn->held_()[0];  Value q2_98270 = c[0]; 
return Value((less(get(q2_98270, NM(77), SITE(159296)), s2_98242, 1) && (equal(get(q2_98270, NM(56), SITE(159297)), TX(40)) || ({ double t246477 = (num(get(q2_98270, NM(77), SITE(159298))) - num(s2_98242)); less(Value(t246477), ({ Value t246476 = get(G.REST4_4495, NM(379), SITE(159299)); add(t246476, get(G.STOP_674, NM(100), SITE(159300))); }), 0); }))));
}
// rnd 149425
Value w17376(const Call& c) { Globals& G = *now_; (void)c;   const Value o_98494 = c.fn->held_()[0]; Box* n3_98497 = reinterpret_cast<Box*>(c.fn->held_()[1].b);   
return ({ const Value t247201[] = {get(o_98494, NM(916), SITE(160049)), Value(77.0), (n3_98497->v = Value((num(n3_98497->v) + 1.0)))}; call(G.hash_226, undefined, t247201, uint32_t(3)); });
}
// step 149681
Value w17411(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_98564 = c[0]; Value dt_98565 = c[1]; 
(void)({ const Value t247486 = self; invoke(t247486, NM(570), SITE(160407), nullptr, uint32_t(0)); });
if (truthy(({ const Value t247490 = ({ const bool t247487 = !truthy(get(self, NM(1701), SITE(160408))); !t247487 ? Value(t247487) : get(self, NM(1475), SITE(160409)); }); !truthy(t247490) ? t247490 : Value(!truthy(({ const Value t247488 = get(self, NM(1475), SITE(160410)); ({ const Value t247489[] = {dt_98565}; invoke(t247488, NM(458), SITE(160411), t247489, uint32_t(1)); }); }))); }))) {
(void)({ const Value t247491 = self; invoke(t247491, NM(2374), SITE(160412), nullptr, uint32_t(0)); });
}
(void)({ const Value t247492 = self; invoke(t247492, NM(371), SITE(160413), nullptr, uint32_t(0)); });
if (truthy(({ const Value t247494 = get(self, NM(387), SITE(160414)); !truthy(t247494) ? t247494 : Value(({ Value t247493 = get(self, NM(2340), SITE(160415)); !equal(t247493, get(self, NM(49), SITE(160416))); })); }))) {
{
(void)({ const Value t247495 = get(self, NM(49), SITE(160417)); set(self, NM(2340), t247495, SITE(160418)); t247495; });
Value n3_98582 = get(self, NM(387), SITE(160419));
(void)({ const Value t247496[] = {({ const Value t247502 = ({ const Value t247501 = element(n3_98582, ({ Value t247498; t247498 = ({ const Value t247500 = get(({ Value t247499 = G.LANDS_3187; element(t247499, get(get(self, NM(179), SITE(160420)), NM(78), SITE(160421))); }), NM(586), SITE(160422)); if (t247500.none()) goto L247497; get(t247500, NM(587), SITE(160423)); }); L247497: t247498; })); truthy(t247501) ? t247501 : element(n3_98582, get(self, NM(49), SITE(160424))); }); truthy(t247502) ? t247502 : get(n3_98582, NM(536), SITE(160425)); })}; call(G.useHorns_742, undefined, t247496, uint32_t(1)); });
}
}
if (looseEqual(get(self, NM(2376), SITE(160426)), null)) {
(void)f1745();
}
Value q2_98566 = ({ const Value t247506 = ({ const Value t247503[] = {Value(({ Value t247505 = get(t_98564, NM(122), SITE(160427)); (num(t247505) - num(({ const Value t247504 = get(self, NM(2376), SITE(160428)); !t247504.none() ? t247504 : get(t_98564, NM(122), SITE(160429)); }))); })), Value(0.0), Value(3.0)}; call(G.clamp26_4535, undefined, t247503, uint32_t(3)); }); truthy(t247506) ? t247506 : Value(0.0); });
(void)({ const Value t247509 = (truthy(({ const Value t247507 = global(NM(1043), SITE(160432)); ({ const Value t247508[] = {get(t_98564, NM(122), SITE(160433))}; invoke(t247507, NM(1222), SITE(160434), t247508, uint32_t(1)); }); })) ? get(t_98564, NM(122), SITE(160430)) : get(self, NM(2376), SITE(160431))); set(self, NM(2376), t247509, SITE(160435)); t247509; });
(void)({ const Value t247510 = self; const Value t247512 = get(t247510, NM(123), SITE(160436)); const Value t247513 = add(t247512, ({ const Value t247516 = ({ const Value t247515 = self; Value t247514 = get(t247515, NM(820), SITE(160437)); if (!truthy(t247514)) { t247514 = construct(G.Beat2_4517, nullptr, uint32_t(0)); set(t247515, NM(820), t247514, SITE(160438)); } t247514; }); ({ const Value t247517[] = {dt_98565, q2_98566}; invoke(t247516, NM(397), SITE(160439), t247517, uint32_t(2)); }); })); set(t247510, NM(123), t247513, SITE(160440)); t247513; });
Value a2_98567 = get(self, NM(1755), SITE(160441)); Value v_98568 = ({ const Value t247519 = ({ const Value t247518 = get(t_98564, NM(1402), SITE(160442)); !t247518.none() ? t247518 : Value((num(get(t_98564, NM(1830), SITE(160443))) / 3.6)); }); truthy(t247519) ? t247519 : Value(0.0); }); Value i_98569 = ({ const Value t247520 = get(self, NM(3526), SITE(160444)); invoke(t247520, NM(930), SITE(160445), nullptr, uint32_t(0)); });
(void)({ const Value t247521 = self; ({ const Value t247522[] = {v_98568, dt_98565}; invoke(t247521, NM(3325), SITE(160446), t247522, uint32_t(2)); }); });
(void)({ const Value t247523 = self; const Value t247525 = get(t247523, NM(1755), SITE(160447)); const Value t247526 = add(t247525, Value((num(v_98568) * num(q2_98566)))); set(t247523, NM(1755), t247526, SITE(160448)); t247526; });
(void)({ const Value t247527 = self; const Value t247529 = get(t247527, NM(2573), SITE(160449)); const Value t247530 = add(t247529, Value((std::fabs(num(v_98568)) * num(q2_98566)))); set(t247527, NM(2573), t247530, SITE(160450)); t247530; });
if (!equal(get(self, NM(329), SITE(160451)), i_98569)) {
{
(void)({ const Value t247531 = i_98569; set(self, NM(329), t247531, SITE(160452)); t247531; });
(void)({ const Value t247532 = ({ 0.0; undefined; }); set(self, NM(1395), t247532, SITE(160453)); t247532; });
(void)({ const Value t247533 = get(self, NM(1989), SITE(160454)); ({ const Value t247534[] = {i_98569, ({ Obj* t247535 = object(2); copyInto(t247535, ({ const Value t247536 = get(self, NM(3526), SITE(160455)); invoke(t247536, NM(2211), SITE(160456), nullptr, uint32_t(0)); })); t247535->put(NM(1433), null); Value{t247535}; })}; invoke(t247533, NM(2315), SITE(160457), t247534, uint32_t(2)); }); });
}
}
{
Value T4_98583 = ({ const Value t247538 = get(self, NM(119), SITE(160458)); !truthy(t247538) ? t247538 : get(({ const Value t247537[] = {get(self, NM(119), SITE(160459))}; call(G.liveOf_1740, undefined, t247537, uint32_t(1)); }), NM(586), SITE(160460)); }); Value d_98584 = ({ const Value t247542 = ({ Value t247540; t247540 = ({ const Value t247541 = get(self, NM(883), SITE(160461)); if (t247541.none()) goto L247539; get(t247541, NM(854), SITE(160462)); }); L247539: t247540; }); truthy(t247542) ? t247542 : Value(0.0); }); Value e_98585 = ({ const Value t247543[] = {Value(((num(d_98584) - 0.5) / 6.5))}; call(G.clamp26_4535, undefined, t247543, uint32_t(1)); });
(void)({ Value t247551 = get(self, NM(1989), SITE(160467)); ({ const double t247550 = (truthy(T4_98583) ? (({ double t247549 = G.OURS_230; (t247549 + ({ Value t247548 = ({ const Value t247544[] = {({ const Value t247545 = get(self, NM(119), SITE(160463)); ({ const Value t247546[] = {get(self, NM(1755), SITE(160464))}; invoke(t247545, NM(116), SITE(160465), t247546, uint32_t(1)); }); }), get(T4_98583, NM(924), SITE(160466))}; call(G.oursAt_238, undefined, t247544, uint32_t(2)); }); (num(t247548) * (1.0 - ({ double t247547 = (num(e_98585) * num(e_98585)); (t247547 * (3.0 - (2.0 * num(e_98585)))); }))); })); }) - num(d_98584)) : G.OURS_230); set(t247551, NM(108), Value(t247550), SITE(160468)); t247550; }); });
}
(void)({ const Value t247552 = get(self, NM(1989), SITE(160469)); ({ const Value t247553[] = {t_98564, dt_98565, get(self, NM(1755), SITE(160470))}; invoke(t247552, NM(397), SITE(160471), t247553, uint32_t(3)); }); });
(void)({ const Value t247554 = self; ({ const Value t247555[] = {t_98564, dt_98565, i_98569}; invoke(t247554, NM(3804), SITE(160472), t247555, uint32_t(3)); }); });
(void)({ const Value t247556 = self; const Value t247558 = get(t247556, NM(539), SITE(160473)); const Value t247559 = add(t247558, Value(((num(({ const Value t247560 = get(t_98564, NM(2550), SITE(160474)); truthy(t247560) ? t247560 : get(t_98564, NM(1830), SITE(160475)); })) / 3.6) * num(q2_98566)))); set(t247556, NM(539), t247559, SITE(160476)); t247559; });
Value rate_98570 = ({ Value t247561 = get(self, NM(119), SITE(160477)); Value t247562 = get(get(self, NM(179), SITE(160478)), NM(480), SITE(160479)); f1758(t247561, t247562, get(self, NM(102), SITE(160480))); });
(void)({ const Value t247564 = ({ const Value t247563[] = {get(self, NM(102), SITE(160481)), rate_98570, dt_98565}; call(G.clock2_673, undefined, t247563, uint32_t(3)); }); set(self, NM(102), t247564, SITE(160482)); t247564; });
(void)({ Value t247567 = get(self, NM(2242), SITE(160485)); ({ const Value t247566 = ({ const Value t247565 = get(self, NM(1701), SITE(160483)); !truthy(t247565) ? t247565 : Value(!truthy(get(self, NM(3520), SITE(160484)))); }); set(t247567, NM(1701), t247566, SITE(160486)); t247566; }); });
(void)({ const Value t247568 = get(self, NM(2242), SITE(160487)); ({ const Value t247569[] = {dt_98565, made(SHAPE(2379), {get(self, NM(1755), SITE(160488)), v_98568, get(self, NM(102), SITE(160489)), rate_98570})}; invoke(t247568, NM(397), SITE(160490), t247569, uint32_t(2)); }); });
Value tank3_98571 = ({ const Value t247570 = get(self, NM(3526), SITE(160491)); invoke(t247570, NM(518), SITE(160492), nullptr, uint32_t(0)); }); double left_98572 = (num(tank3_98571) - num(get(t_98564, NM(2378), SITE(160493)))); double space2_98573 = Jmax(0.0, Jmin(left_98572, ({ Value t247573 = ({ const Value t247571 = (less(get(self, NM(2102), SITE(160495)), Value(0.0), 1) ? get(self, NM(1349), SITE(160494)) : Value(left_98572)); set(self, NM(1349), t247571, SITE(160496)); t247571; }); (num(t247573) - num(({ const Value t247572 = get(self, NM(2102), SITE(160497)); truthy(t247572) ? t247572 : Value(0.0); }))); })));
if ((left_98572 > 0.6)) {
(void)({ const bool t247574 = false; set(self, NM(3805), Value(t247574), SITE(160498)); t247574; });
} else {
if (((space2_98573 < 0.05) || !less(get(self, NM(1170), SITE(160499)), Value(0.0), 1))) {
(void)({ const bool t247575 = true; set(self, NM(3805), Value(t247575), SITE(160500)); t247575; });
}
}
Value D9_98574 = get(self, NM(883), SITE(160501)); Value booked_98575 = get(D9_98574, NM(363), SITE(160502)); Value next3_98576 = get(D9_98574, NM(494), SITE(160503)); Value inside12_98577 = get(D9_98574, NM(431), SITE(160504)); Value pressed2_98578 = ({ const Value t247577 = ({ const Value t247576 = get(self, NM(517), SITE(160505)); truthy(t247576) ? t247576 : get(self, NM(2379), SITE(160506)); }); !truthy(t247577) ? t247577 : Value(!truthy(get(D9_98574, NM(1200), SITE(160507)))); }); Value f3_98579 = ({ const Value t247593 = ({ const Value t247578 = D9_98574; ({ const Value t247579[] = {made(SHAPE(2419), {Value((0.95 * ({ double t247584 = (1.0 - (0.32 * num(({ const Value t247580[] = {({ const Value t247581 = get(self, NM(3806), SITE(160508)); truthy(t247581) ? t247581 : Value(0.0); })}; call(G.clamp26_4535, undefined, t247580, uint32_t(1)); })))); (t247584 - (0.5 * num(({ const Value t247582[] = {({ const Value t247583 = get(self, NM(3807), SITE(160509)); truthy(t247583) ? t247583 : Value(0.0); })}; call(G.clamp26_4535, undefined, t247582, uint32_t(1)); })))); }))), get(self, NM(1755), SITE(160510)), v_98568, q2_98566, ({ const Value t247585 = get(self, NM(517), SITE(160511)); truthy(t247585) ? t247585 : get(self, NM(2379), SITE(160512)); }), ({ const Value t247586 = get(t_98564, NM(552), SITE(160513)); !t247586.none() ? t247586 : Value(1.0); }), Value((truthy(get(self, NM(3805), SITE(160514))) ? 0.0 : space2_98573)), tank3_98571, Value((truthy(({ Value t247588; t247588 = ({ const Value t247590 = get(({ const Value t247589 = get(self, NM(3526), SITE(160515)); invoke(t247589, NM(3808), SITE(160516), nullptr, uint32_t(0)); }), NM(2327), SITE(160517)); if (t247590.none()) goto L247587; get(t247590, NM(883), SITE(160518)); }); L247587: t247588; })) ? 1.0 : 0.0)), Value(less(get(t_98564, NM(2388), SITE(160519)), Value(30.0), 0)), lengthOf(element(G.ART_1315, i_98569), SITE(160520)), ({ const Value t247592 = get(({ const Value t247591[] = {get(self, NM(119), SITE(160521))}; call(G.liveOf_1740, undefined, t247591, uint32_t(1)); }), NM(1399), SITE(160522)); invoke(t247592, NM(979), SITE(160523), nullptr, uint32_t(0)); })})}; invoke(t247578, NM(397), SITE(160524), t247579, uint32_t(1)); }); }); set(self, NM(441), t247593, SITE(160525)); t247593; });
(void)({ a2_98567; undefined; });
(void)({ const Value t247594 = tank3_98571; set(self, NM(518), t247594, SITE(160526)); t247594; });
(void)({ const double t247596 = (less(get(f3_98579, NM(521), SITE(160528)), Value(0.0), 1) ? 1.8 : Jmax(0.0, (num(({ const Value t247595 = get(self, NM(1170), SITE(160527)); truthy(t247595) ? t247595 : Value(0.0); })) - num(dt_98565)))); set(self, NM(1170), Value(t247596), SITE(160529)); t247596; });
(void)({ const bool t247597 = false; set(self, NM(2379), Value(t247597), SITE(160530)); t247597; });
{
Value lit6_98586 = ({ const Value t247600 = ({ const Value t247599 = ({ const Value t247598 = get(self, NM(3809), SITE(160531)); !truthy(t247598) ? t247598 : Value((std::fabs(num(v_98568)) > 0.3)); }); !truthy(t247599) ? t247599 : Value(!less(get(t_98564, NM(1394), SITE(160532)), Value(0.0), 2)); }); !truthy(t247600) ? t247600 : Value((Jmod(num(get(self, NM(123), SITE(160533))), 0.76) < 0.38)); });
if (!equal(lit6_98586, Value(!!truthy(get(self, NM(3810), SITE(160534)))))) {
{
(void)({ const Value t247601 = lit6_98586; set(self, NM(3810), t247601, SITE(160535)); t247601; });
(void)({ const Value t247602 = get(self, NM(3526), SITE(160536)); ({ const Value t247603[] = {TX(2732), made(SHAPE(1052), {Value(122.0), Value((truthy(lit6_98586) ? 1.0 : 0.0))})}; invoke(t247602, NM(2318), SITE(160537), t247603, uint32_t(2)); }); });
}
}
}
{
Value g_98587 = ({ const Value t247604 = get(self, NM(3526), SITE(160538)); invoke(t247604, NM(3808), SITE(160539), nullptr, uint32_t(0)); }); Value lead_98588 = ({ const Value t247605[] = {D9_98574, get(({ const Value t247606[] = {get(self, NM(119), SITE(160540))}; call(G.liveOf_1740, undefined, t247606, uint32_t(1)); }), NM(586), SITE(160541)), v_98568}; call(G.keepRight_4496, undefined, t247605, uint32_t(3)); }); Value a__98589 = ({ const Value t247609 = ({ const Value t247608 = self; Value t247607 = get(t247608, NM(3811), SITE(160542)); if (!truthy(t247607)) { t247607 = construct(G.Aid_4512, nullptr, uint32_t(0)); set(t247608, NM(3811), t247607, SITE(160543)); } t247607; }); ({ const Value t247610[] = {(!truthy(get(self, NM(924), SITE(160560))) ? made(SHAPE(2420), {v_98568, q2_98566, D9_98574, lead_98588, Value(less(({ Value t247612; t247612 = ({ const Value t247613 = get(g_98587, NM(2327), SITE(160544)); if (t247613.none()) goto L247611; get(t247613, NM(79), SITE(160545)); }); L247611: t247612; }), Value(0.0), 1)), get(g_98587, NM(1866), SITE(160546)), get(g_98587, NM(535), SITE(160547)), get(get(g_98587, NM(2327), SITE(160548)), NM(82), SITE(160549)), Value(less(get(get(g_98587, NM(2327), SITE(160550)), NM(1691), SITE(160551)), Value(0.0), 1)), get(t_98564, NM(35), SITE(160552)), get(t_98564, NM(0), SITE(160553)), get(({ const Value t247614 = get(self, NM(3526), SITE(160554)); invoke(t247614, NM(2211), SITE(160555), nullptr, uint32_t(0)); }), NM(1864), SITE(160556)), get(t_98564, NM(1845), SITE(160557)), get(t_98564, NM(2387), SITE(160558)), get(t_98564, NM(2381), SITE(160559))}) : made(SHAPE(2421), {made(SHAPE(2422), {null})}))}; invoke(t247609, NM(397), SITE(160561), t247610, uint32_t(1)); }); });
Value a3_98590 = a__98589;
Value T4_98591 = get(({ const Value t247615[] = {get(self, NM(119), SITE(160562))}; call(G.liveOf_1740, undefined, t247615, uint32_t(1)); }), NM(586), SITE(160563));
(void)({ const bool t247616 = false; set(T4_98591, NM(2744), Value(t247616), SITE(160564)); t247616; });
if (((((!truthy(a3_98590) && equal(({ Value t247618; t247618 = ({ const Value t247619 = get(g_98587, NM(2327), SITE(160565)); if (t247619.none()) goto L247617; get(t247619, NM(79), SITE(160566)); }); L247617: t247618; }), Value(0.0))) && !truthy(get(self, NM(924), SITE(160567)))) && !truthy(get(D9_98574, NM(363), SITE(160568)))) && !truthy(get(D9_98574, NM(431), SITE(160569))))) {
{
Value e_98592 = ({ const Value t247622 = ({ const Value t247621 = self; Value t247620 = get(t247621, NM(3812), SITE(160570)); if (!truthy(t247620)) { t247620 = construct(G.Ease_4513, nullptr, uint32_t(0)); set(t247621, NM(3812), t247620, SITE(160571)); } t247620; }); ({ const Value t247623[] = {made(SHAPE(2423), {v_98568, q2_98566, (truthy(({ const bool t247626 = less(v_98568, Value(0.5), 1); t247626 ? Value(t247626) : get(get(self, NM(3812), SITE(160574)), NM(101), SITE(160575)); })) ? ({ const Value t247624 = T4_98591; ({ const Value t247625[] = {get(self, NM(1755), SITE(160572))}; invoke(t247624, NM(3813), SITE(160573), t247625, uint32_t(1)); }); }) : null), get(g_98587, NM(1866), SITE(160576)), get(g_98587, NM(535), SITE(160577)), get(t_98564, NM(2381), SITE(160578)), get(get(g_98587, NM(2327), SITE(160579)), NM(82), SITE(160580)), get(t_98564, NM(35), SITE(160581)), get(t_98564, NM(0), SITE(160582)), get(({ const Value t247627 = get(self, NM(3526), SITE(160583)); invoke(t247627, NM(2211), SITE(160584), nullptr, uint32_t(0)); }), NM(1864), SITE(160585)), get(t_98564, NM(1845), SITE(160586)), get(t_98564, NM(2387), SITE(160587))})}; invoke(t247622, NM(397), SITE(160588), t247623, uint32_t(1)); }); });
(void)({ const bool t247628 = !!truthy(e_98592); set(T4_98591, NM(2744), Value(t247628), SITE(160589)); t247628; });
(void)(a3_98590 = e_98592);
Value F6_98593 = ({ const Value t247630 = self; Value t247629 = get(t247630, NM(2416), SITE(160590)); if (!truthy(t247629)) { t247629 = construct(G.Follow_4516, nullptr, uint32_t(0)); set(t247630, NM(2416), t247629, SITE(160591)); } t247629; });
if (!truthy(a3_98590)) {
(void)(a3_98590 = ({ const Value t247631 = F6_98593; ({ const Value t247632[] = {made(SHAPE(2424), {v_98568, q2_98566, (truthy(({ const bool t247637 = less(v_98568, Value(0.5), 1); t247637 ? Value(t247637) : ({ const Value t247636 = get(F6_98593, NM(101), SITE(160596)); !truthy(t247636) ? t247636 : Value(less(get(F6_98593, NM(1379), SITE(160597)), Value(0.0), 1)); }); })) ? ({ const Value t247633[] = {(less(v_98568, Value(23.0), 0) ? ({ const Value t247634 = T4_98591; invoke(t247634, NM(926), SITE(160592), nullptr, uint32_t(0)); }) : null), ((less(get(t_98564, NM(2381), SITE(160594)), Value(0.0), 1) || less(get(F6_98593, NM(1379), SITE(160595)), Value(0.0), 1)) ? ({ const Value t247635 = T4_98591; invoke(t247635, NM(1016), SITE(160593), nullptr, uint32_t(0)); }) : null)}; call(G.ahead2_4514, undefined, t247633, uint32_t(2)); }) : null), get(g_98587, NM(1866), SITE(160598)), get(g_98587, NM(535), SITE(160599)), get(t_98564, NM(2381), SITE(160600)), get(t_98564, NM(547), SITE(160601)), get(t_98564, NM(535), SITE(160602)), ({ Value t247639; t247639 = ({ const Value t247640 = get(self, NM(3526), SITE(160603)); const Value t247641 = get(t247640, NM(1645), SITE(160604)); if (t247641.none()) goto L247638; call(t247641, t247640, nullptr, uint32_t(0)); }); L247638: t247639; })})}; invoke(t247631, NM(397), SITE(160605), t247632, uint32_t(1)); }); }));
} else {
(void)({ const Value t247642 = F6_98593; invoke(t247642, NM(458), SITE(160606), nullptr, uint32_t(0)); });
}
(void)({ const Value t247643 = get(F6_98593, NM(1396), SITE(160607)); set(self, NM(3814), t247643, SITE(160608)); t247643; });
(void)({ const Value t247644 = get(F6_98593, NM(101), SITE(160609)); set(T4_98591, NM(1990), t247644, SITE(160610)); t247644; });
(void)({ const Value t247647 = ({ const Value t247646 = ({ const Value t247645 = get(t_98564, NM(2381), SITE(160611)); truthy(t247645) ? t247645 : get(F6_98593, NM(1379), SITE(160612)); }); truthy(t247646) ? t247646 : Value(0.0); }); set(T4_98591, NM(2769), t247647, SITE(160613)); t247647; });
}
} else {
{
(void)({ Value t247649; t247649 = ({ const Value t247650 = get(self, NM(2416), SITE(160614)); if (t247650.none()) goto L247648; invoke(t247650, NM(178), SITE(160615), nullptr, uint32_t(0)); }); L247648: t247649; });
(void)({ const double t247651 = 0.0; set(self, NM(3814), Value(t247651), SITE(160616)); t247651; });
(void)({ const bool t247652 = false; set(T4_98591, NM(1990), Value(t247652), SITE(160617)); t247652; });
(void)({ const Value t247654 = ({ const Value t247653 = get(t_98564, NM(2381), SITE(160618)); truthy(t247653) ? t247653 : Value(0.0); }); set(T4_98591, NM(2769), t247654, SITE(160619)); t247654; });
}
}
(void)({ const Value t247655 = a3_98590; set(self, NM(3815), t247655, SITE(160620)); t247655; });
(void)({ Value t247657; t247657 = ({ const Value t247658 = get(self, NM(3526), SITE(160621)); const Value t247659 = get(t247658, NM(3815), SITE(160622)); if (t247659.none()) goto L247656; ({ const Value t247660[] = {a3_98590}; call(t247659, t247658, t247660, uint32_t(1)); }); }); L247656: t247657; });
}
(void)({ const Value t247661 = self; ({ const Value t247662[] = {t_98564, v_98568, made(SHAPE(2425), {booked_98575, next3_98576, inside12_98577, pressed2_98578})}; invoke(t247661, NM(80), SITE(160623), t247662, uint32_t(3)); }); });
if (less(get(f3_98579, NM(521), SITE(160624)), Value(0.0), 1)) {
{
if (!less(get(self, NM(2102), SITE(160625)), Value(0.0), 1)) {
(void)({ const Value t247663 = get(t_98564, NM(2378), SITE(160626)); set(self, NM(2748), t247663, SITE(160627)); t247663; });
}
(void)({ const Value t247664 = self; const Value t247666 = get(t247664, NM(2102), SITE(160628)); const Value t247667 = add(t247666, get(f3_98579, NM(521), SITE(160629))); set(t247664, NM(2102), t247667, SITE(160630)); t247667; });
(void)({ const Value t247670 = ({ Value t247669 = ({ const Value t247668 = get(self, NM(3818), SITE(160631)); truthy(t247668) ? t247668 : Value(0.0); }); add(t247669, get(f3_98579, NM(521), SITE(160632))); }); set(self, NM(3818), t247670, SITE(160633)); t247670; });
if (less(get(self, NM(3818), SITE(160634)), Value(0.15), 1)) {
{
(void)({ const Value t247671 = get(self, NM(3526), SITE(160635)); ({ const Value t247672[] = {TX(40), made(SHAPE(1068), {get(self, NM(3818), SITE(160636))})}; invoke(t247671, NM(2318), SITE(160637), t247672, uint32_t(2)); }); });
(void)({ const double t247673 = 0.0; set(self, NM(3818), Value(t247673), SITE(160638)); t247673; });
}
}
}
} else {
{
if (less(get(self, NM(3818), SITE(160639)), Value(0.0), 1)) {
{
(void)({ const Value t247674 = get(self, NM(3526), SITE(160640)); ({ const Value t247675[] = {TX(40), made(SHAPE(1068), {get(self, NM(3818), SITE(160641))})}; invoke(t247674, NM(2318), SITE(160642), t247675, uint32_t(2)); }); });
(void)({ const double t247676 = 0.0; set(self, NM(3818), Value(t247676), SITE(160643)); t247676; });
}
}
if (((std::fabs(num(v_98568)) > 1.0) || !truthy(({ const Value t247677 = regex(TX(14229), ""); ({ const Value t247678[] = {get(f3_98579, NM(520), SITE(160644))}; invoke(t247677, NM(210), SITE(160645), t247678, uint32_t(1)); }); })))) {
(void)({ const double t247679 = 0.0; set(self, NM(2102), Value(t247679), SITE(160646)); t247679; });
}
}
}
double see3_98580 = (less(v_98568, Value((-0.3)), 0) ? 0.62 : ((((equal(get(f3_98579, NM(520), SITE(160647)), TX(41)) || equal(get(f3_98579, NM(520), SITE(160648)), TX(657))) || equal(get(f3_98579, NM(520), SITE(160649)), TX(658))) || equal(get(f3_98579, NM(520), SITE(160650)), TX(656))) ? 0.44 : 0.34));
(void)({ const Value t247680 = self; const Value t247682 = get(t247680, NM(53), SITE(160651)); const Value t247683 = add(t247682, Value(({ double t247684 = (see3_98580 - num(get(self, NM(53), SITE(160652)))); (t247684 * (1.0 - std::exp(((-num(dt_98565)) * 1.1)))); }))); set(t247680, NM(53), t247683, SITE(160653)); t247683; });
{
Value A3_98594 = element(G.ART_1315, i_98569); Value w_98595 = ({ const Value t247685 = get(get(self, NM(77), SITE(160654)), NM(4), SITE(160655)); truthy(t247685) ? t247685 : Value(440.0); });
(void)({ const Value t247686 = dt_98565; set(self, NM(3819), t247686, SITE(160656)); t247686; });
(void)({ const Value t247687 = get(self, NM(1339), SITE(160657)); ({ const Value t247688[] = {t_98564, dt_98565, made(SHAPE(2426), {get(self, NM(53), SITE(160658)), Value(Jmin(0.25, ((num(lengthOf(A3_98594, SITE(160659))) * 7.0) / num(w_98595)))), Value((Jmin(0.3, ((num(lengthOf(A3_98594, SITE(160660))) * 7.0) / num(w_98595))) + 0.04)), get(element(get(A3_98594, NM(583), SITE(160661)), 0.0), NM(126), SITE(160662)), get(self, NM(65), SITE(160663)), get(self, NM(293), SITE(160664)), ({ Value t247690; t247690 = ({ const Value t247691 = get(self, NM(1973), SITE(160665)); if (t247691.none()) goto L247689; get(t247691, NM(2217), SITE(160666)); }); L247689: t247690; })})}; invoke(t247687, NM(397), SITE(160667), t247688, uint32_t(3)); }); });
(void)({ Value t247697 = get(self, NM(1989), SITE(160670)); ({ const Value t247696 = ({ const Value t247695 = ({ Value t247693; t247693 = ({ const Value t247694 = get(self, NM(1973), SITE(160668)); if (t247694.none()) goto L247692; get(t247694, NM(639), SITE(160669)); }); L247692: t247693; }); truthy(t247695) ? t247695 : Value(0.0); }); set(t247697, NM(3480), t247696, SITE(160671)); t247696; }); });
}
Value live3_98581 = ({ const Value t247698[] = {get(self, NM(119), SITE(160672))}; call(G.liveOf_1740, undefined, t247698, uint32_t(1)); });
if (({ Value t247699 = get(get(live3_98581, NM(873), SITE(160673)), NM(2853), SITE(160674)); !equal(t247699, get(self, NM(3820), SITE(160675))); })) {
{
(void)({ Value t247703 = get(live3_98581, NM(873), SITE(160679)); ({ const Value t247702 = ({ const Value t247700 = get(get(self, NM(3526), SITE(160676)), NM(1519), SITE(160677)); ({ const Value t247701[] = {TX(14109), Value(object())}; invoke(t247700, NM(176), SITE(160678), t247701, uint32_t(2)); }); }); set(t247703, NM(1896), t247702, SITE(160680)); t247702; }); });
(void)({ Value t247707 = get(live3_98581, NM(873), SITE(160683)); ({ const Value t247706 = ({ const Value t247705 = self; Value t247704 = get(t247705, NM(3820), SITE(160681)); if (!truthy(t247704)) { t247704 = Value(function(w17412, "", 1, {self}, 2)); set(t247705, NM(3820), t247704, SITE(160682)); } t247704; }); set(t247707, NM(2853), t247706, SITE(160684)); t247706; }); });
}
}
(void)({ const Value t247708 = get(live3_98581, NM(873), SITE(160685)); set(self, NM(873), t247708, SITE(160686)); t247708; });
{
Value k_98597 = get(get(get(live3_98581, NM(586), SITE(160687)), NM(978), SITE(160688)), NM(1703), SITE(160689));
if (truthy(({ const Value t247709 = k_98597; !truthy(t247709) ? t247709 : Value(!equal(k_98597, get(self, NM(3821), SITE(160690)))); }))) {
{
(void)({ const Value t247710 = k_98597; set(self, NM(3821), t247710, SITE(160691)); t247710; });
(void)({ const Value t247711 = get(self, NM(3526), SITE(160692)); ({ const Value t247712[] = {TX(2732), made(SHAPE(1052), {Value(117.0), Value(({ Value t247713 = get(k_98597, NM(84), SITE(160693)); (num(t247713) * (3.0 + (8.0 * num(get(k_98597, NM(1307), SITE(160694)))))); }))})}; invoke(t247711, NM(2318), SITE(160695), t247712, uint32_t(2)); }); });
(void)({ const Value t247714 = get(self, NM(1339), SITE(160696)); ({ const Value t247715[] = {Value((1.0 + (2.2 * num(get(k_98597, NM(1307), SITE(160697))))))}; invoke(t247714, NM(858), SITE(160698), t247715, uint32_t(1)); }); });
if (truthy(get(self, NM(1973), SITE(160699)))) {
(void)({ Value t247717 = get(self, NM(1973), SITE(160701)); ({ const Value t247716 = get(k_98597, NM(1307), SITE(160700)); set(t247717, NM(1703), t247716, SITE(160702)); t247716; }); });
}
}
}
}
for (Walk t247718(listed({get(get(live3_98581, NM(586), SITE(160703)), NM(1336), SITE(160704)), get(get(live3_98581, NM(490), SITE(160705)), NM(1336), SITE(160706)), get(live3_98581, NM(1336), SITE(160707))})); t247718.next();) { Value l_98598 = t247718.now();
while (truthy(lengthOf(l_98598, SITE(160708)))) {
(void)({ const Value t247719 = get(self, NM(1336), SITE(160709)); ({ const Value t247720[] = {({ const Value t247721 = l_98598; invoke(t247721, NM(242), SITE(160710), nullptr, uint32_t(0)); })}; invoke(t247719, NM(2), SITE(160711), t247720, uint32_t(1)); }); });
}
}
while (less(lengthOf(get(self, NM(1336), SITE(160712)), SITE(160713)), Value(40.0), 1)) {
(void)({ const Value t247722 = get(self, NM(1336), SITE(160714)); invoke(t247722, NM(242), SITE(160715), nullptr, uint32_t(0)); });
}
(void)({ const Value t247723 = get(get(live3_98581, NM(586), SITE(160716)), NM(197), SITE(160717)); set(self, NM(197), t247723, SITE(160718)); t247723; });
if ((Jmod(({ const Value t247724 = self; const double t247726 = num(get(t247724, NM(115), SITE(160719))); const double t247727 = (t247726 + 1.0); set(t247724, NM(115), Value(t247727), SITE(160720)); t247726; }), 3.0) == 0.0)) {
{
Value c2_98599 = ({ const Value t247730 = ({ const Value t247728 = get(self, NM(119), SITE(160721)); ({ const Value t247729[] = {get(self, NM(1755), SITE(160722)), get(self, NM(102), SITE(160723))}; invoke(t247728, NM(397), SITE(160724), t247729, uint32_t(2)); }); }); set(self, NM(120), t247730, SITE(160725)); t247730; });
(void)({ const Value t247731 = get(self, NM(3526), SITE(160726)); ({ const Value t247732[] = {TX(2787), made(SHAPE(2427), {element(c2_98599, 0.0), element(c2_98599, 1.0), element(c2_98599, 2.0), element(c2_98599, 3.0), element(c2_98599, 4.0)})}; invoke(t247731, NM(2318), SITE(160727), t247732, uint32_t(2)); }); });
{
Value e_98600 = ({ Value t247733 = get(self, NM(119), SITE(160728)); f4799(t247733, get(self, NM(1755), SITE(160729))); }); Value o_98601 = ({ const Value t247735 = self; Value t247734 = get(t247735, NM(199), SITE(160730)); if (!truthy(t247734)) { t247734 = Value(array()); set(t247735, NM(199), t247734, SITE(160731)); } t247734; });
if (truthy(({ const bool t247738 = (Jmod(num(get(self, NM(115), SITE(160732))), 60.0) == 1.0); t247738 ? Value(t247738) : ({ const Value t247736 = e_98600; ({ const Value t247737[] = {Value(function(w17413, "", 2, {o_98601}, 2))}; invoke(t247736, NM(55), SITE(160733), t247737, uint32_t(1)); }); }); }))) {
{
(void)({ const Value t247739 = e_98600; set(self, NM(199), t247739, SITE(160734)); t247739; });
(void)({ const Value t247740 = get(self, NM(3526), SITE(160735)); ({ const Value t247741[] = {TX(5014), made(SHAPE(1070), {element(e_98600, 0.0), element(e_98600, 1.0), element(e_98600, 2.0), element(e_98600, 3.0)})}; invoke(t247740, NM(2318), SITE(160736), t247741, uint32_t(2)); }); });
}
}
if (truthy(element(e_98600, 4.0))) {
(void)({ const Value t247742 = get(self, NM(3526), SITE(160737)); ({ const Value t247743[] = {TX(2732), made(SHAPE(1052), {Value(126.0), Value(({ Value t247747 = element(e_98600, 4.0); (num(t247747) - ({ Value t247746 = ({ double t247745 = ({ Value t247744 = get(self, NM(1755), SITE(160738)); Jmod(num(t247744), num(element(e_98600, 4.0))); }); add(Value(t247745), element(e_98600, 4.0)); }); Jmod(num(t247746), num(element(e_98600, 4.0))); })); }))})}; invoke(t247742, NM(2318), SITE(160739), t247743, uint32_t(2)); }); });
}
}
if ((Jmod(num(get(self, NM(115), SITE(160740))), 600.0) == 1.0)) {
(void)({ const Value t247748 = self; invoke(t247748, NM(1218), SITE(160741), nullptr, uint32_t(0)); });
}
}
}
if ((Jmod(num(get(self, NM(115), SITE(160742))), 6.0) == 1.0)) {
(void)({ const Value t247749 = get(self, NM(2242), SITE(160743)); ({ const Value t247750[] = {Value(function(w17414, "", 2, {self}, 2)), made(SHAPE(2428), {Value((truthy(({ const Value t247751 = regex(TX(14230), ""); ({ const Value t247752[] = {get(f3_98579, NM(520), SITE(160744))}; invoke(t247751, NM(210), SITE(160745), t247752, uint32_t(1)); }); })) ? 0.85 : 0.0)), Value(equal(get(({ const Value t247753 = get(self, NM(3526), SITE(160746)); invoke(t247753, NM(3808), SITE(160747), nullptr, uint32_t(0)); }), NM(422), SITE(160748)), Value(0.0)))})}; invoke(t247749, NM(2112), SITE(160749), t247750, uint32_t(2)); }); });
}
(void)({ const Value t247754 = self; invoke(t247754, NM(31), SITE(160750), nullptr, uint32_t(0)); });
return undefined;
}
// q2 149835
Value f17419(Value text2_98627, Value cls_98628, Value first3_98629, bool rest5_98622, Value n3_98619) { if (missing(first3_98629)) first3_98629 = Value(true); 
return ({ const Value t247822 = global(NM(50), SITE(160832)); ({ const Value t247823[] = {listed({text2_98627, glue({cls_98628, TX(14252), ((rest5_98622 && !equal(({ Value t247825; t247825 = ({ const Value t247826 = n3_98619; if (t247826.none()) goto L247824; get(t247826, NM(135), SITE(160833)); }); L247824: t247825; }), TX(203))) ? TX(14253) : TX(2))})}), made(SHAPE(2430), {first3_98629})}; invoke(t247822, NM(427), SITE(160834), t247823, uint32_t(2)); }); });
}
// function 150149
Value w17458(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[7];  const Value x_98703 = c.fn->held_()[0]; const Value seen2_98748 = c.fn->held_()[1]; const Value L0_98747 = c.fn->held_()[2]; const Value l_98727 = c.fn->held_()[3]; const double y_98723 = num(c.fn->held_()[4]); const double e_98728 = num(c.fn->held_()[5]); const Value t_98702 = c.fn->held_()[6];   
(void)f7(x_98703, (num((truthy(seen2_98748) ? L0_98747 : l_98727)) - 12.0), (y_98723 - 18.0), Value((e_98728 + 12.0)), Value((y_98723 + 26.0)), MISSING);
if (!truthy(seen2_98748)) {
return ({ double t248539 = Jround(({ double t248538 = std::fabs(num(({ const Value t248537 = get(t_98702, NM(1830), SITE(161758)); truthy(t248537) ? t248537 : Value(0.0); }))); (t248538 * num(get(G.U_21, NM(135), SITE(161759)))); })); f6(x_98703, t_98702, t248539, get(G.U_21, NM(115), SITE(161760)), l_98727, (y_98723 + 16.0), undefined); });
}
Value X_98841 = add(({ const Value t248540 = get(self, NM(1475), SITE(161761)); ({ const Value t248541[] = {l_98727, Value((y_98723 - 50.0)), Value(e_98728), Value((y_98723 - 15.0))}; invoke(t248540, NM(470), SITE(161762), t248541, uint32_t(4)); }); }), Value(8.0)); Value P14_98842 = get(self, NM(190), SITE(161763));
if (truthy(({ const bool t248548 = ((num(add(X_98841, Value(G.BIG_57))) - 4.0) > e_98728); t248548 ? Value(t248548) : ({ const Value t248547 = ({ const Value t248545 = ({ const Value t248543 = P14_98842; !truthy(t248543) ? t248543 : Value(({ Value t248542 = get(P14_98842, NM(7), SITE(161764)); less(t248542, add(X_98841, Value(G.BIG_57)), 0); })); }); !truthy(t248545) ? t248545 : Value(less(({ Value t248544 = get(P14_98842, NM(7), SITE(161765)); add(t248544, get(P14_98842, NM(4), SITE(161766))); }), X_98841, 1)); }); !truthy(t248547) ? t248547 : Value(less(({ Value t248546 = get(P14_98842, NM(8), SITE(161767)); add(t248546, get(P14_98842, NM(182), SITE(161768))); }), Value((y_98723 - 50.0)), 1)); }); }))) {
return undefined;
}
(void)({ double t248549 = (num(X_98841) - 10.0); f7(x_98703, t248549, (y_98723 - 52.0), add(add(X_98841, Value(G.BIG_57)), Value(6.0)), Value((y_98723 - 10.0)), MISSING); });
(void)({ double t248552 = Jround(({ double t248551 = std::fabs(num(({ const Value t248550 = get(t_98702, NM(1830), SITE(161769)); truthy(t248550) ? t248550 : Value(0.0); }))); (t248551 * num(get(G.U_21, NM(135), SITE(161770)))); })); f6(x_98703, t_98702, t248552, get(G.U_21, NM(115), SITE(161771)), X_98841, (y_98723 - 20.0), undefined); });
return undefined;
}
// none 152065
Value w17721(const Call& c) { (void)c;     Value x_99270 = c[0]; 
(void)({ const Value t249456 = TX(2783); set(get(x_99270, NM(181), SITE(162572)), NM(445), t249456, SITE(162573)); t249456; });
return TX(15001);
}
// none 152366
Value w17802(const Call& c) { (void)c;      
return TX(15332);
}
// title 153600
Value w18030(const Call& c) { (void)c;      
return TX(15389);
}
// scenelater 154189
Value w18164(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99977 = c[0]; Value id_99978 = c[1]; 
(void)({ const Value t250994[] = {s2_99977}; call(G.free2_4792, undefined, t250994, uint32_t(1)); });
if (truthy(get(s2_99977, NM(1984), SITE(163804)))) {
(void)({ const Value t250995 = id_99978; set(get(s2_99977, NM(1984), SITE(163805)), NM(1947), t250995, SITE(163806)); t250995; });
}
return undefined;
}
// function 154250
Value w18170(const Call& c) { (void)c;   const Value c2_99990 = c.fn->held_()[0];  Value x_99993 = c[0]; 
return Value(!equal(x_99993, c2_99990));
}
// net3 154550
Value w18211(const Call& c) { (void)c;     Value v_100090 = c[0]; 
return (less(v_100090, Value(0.0), 0) ? made(SHAPE(2480), {Value((-num(v_100090))), Value(true)}) : made(SHAPE(2481), {v_100090}));
}
// dayOf3 155594
Value w18259(const Call& c) { (void)c;     Value s2_100191 = c[0]; 
return (truthy(get(s2_100191, NM(2035), SITE(164399))) ? (truthy(({ const Value t251680 = ({ const Value t251678 = listed({TX(3228), TX(3229)}); ({ const Value t251679[] = {get(get(s2_100191, NM(2035), SITE(164394)), NM(56), SITE(164395))}; invoke(t251678, NM(277), SITE(164396), t251679, uint32_t(1)); }); }); truthy(t251680) ? t251680 : Value(equal(get(get(s2_100191, NM(2035), SITE(164397)), NM(1746), SITE(164398)), TX(192))); })) ? TX(2962) : (equal(({ Value t251676; t251676 = ({ const Value t251677 = get(get(s2_100191, NM(2035), SITE(164391)), NM(321), SITE(164392)); if (t251677.none()) goto L251675; get(t251677, NM(103), SITE(164393)); }); L251675: t251676; }), TX(3232)) ? TX(15686) : TX(2961))) : TX(2));
}
// function 155758
Value w18313(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_100309 = c.fn->held_()[0];  Value c3_100321 = c[0]; 
return ({ const Value t252324[] = {s2_100309, c3_100321}; call(G.ready6_4716, undefined, t252324, uint32_t(2)); });
}
// paint 155841
Value w18381(const Call& c) { Globals& G = *now_; (void)c;     Value s2_100432 = c[0]; Value id_100433 = c[1]; 
Value c2_100434 = ({ const Value t252836[] = {s2_100432, id_100433}; call(G.own7_4719, undefined, t252836, uint32_t(2)); });
if (!truthy(c2_100434)) {
return ({ const Value t252837 = G.V2_4869; ({ const Value t252838[] = {s2_100432}; invoke(t252837, NM(2094), SITE(165592), t252838, uint32_t(1)); }); });
}
Value now4_100435 = ({ const Value t252839[] = {c2_100434}; call(G.coatOf_4694, undefined, t252839, uint32_t(1)); });
return made(SHAPE(2539), {TX(4183), TX(16042), glue({({ const Value t252840[] = {get(c2_100434, NM(110), SITE(165593))}; call(G.The_4626, undefined, t252840, uint32_t(1)); }), TX(15454), ({ const Value t252842 = get(({ const Value t252841[] = {get(c2_100434, NM(110), SITE(165594)), now4_100435}; call(G.paintOf2_1263, undefined, t252841, uint32_t(2)); }), NM(115), SITE(165595)); invoke(t252842, NM(1980), SITE(165596), nullptr, uint32_t(0)); }), TX(16043)}), get(c2_100434, NM(110), SITE(165597)), now4_100435, listed({TX(192), get(c2_100434, NM(49), SITE(165598))}), listed({made(SHAPE(2540), {get(c2_100434, NM(110), SITE(165599)), TX(16044), ({ const Value t252844 = ({ Value t252843 = G.PAINTS_1257; element(t252843, get(c2_100434, NM(110), SITE(165600))); }); ({ const Value t252845[] = {Value(function(w18383, "", 2, {c2_100434, now4_100435, s2_100432}, 2))}; invoke(t252844, NM(16), SITE(165601), t252845, uint32_t(1)); }); })}), made(SHAPE(2540), {get(c2_100434, NM(110), SITE(165602)), TX(16045), ({ const Value t252848 = ({ const Value t252846 = global(NM(50), SITE(165603)); ({ const Value t252847[] = {G.WILD3_1260}; invoke(t252846, NM(51), SITE(165604), t252847, uint32_t(1)); }); }); ({ const Value t252849[] = {Value(function(w18384, "", 1, {c2_100434, now4_100435, s2_100432}, 2))}; invoke(t252848, NM(16), SITE(165605), t252849, uint32_t(1)); }); })}), made(SHAPE(2540), {get(c2_100434, NM(110), SITE(165606)), TX(16046), ({ const Value t252850 = G.PLAIN3_1262; ({ const Value t252851[] = {Value(function(w18385, "", 1, {c2_100434, now4_100435, s2_100432}, 2))}; invoke(t252850, NM(16), SITE(165607), t252851, uint32_t(1)); }); })})})});
}
// trap 155880
Value w18418(const Call& c) { Globals& G = *now_; (void)c;     Value i_100498 = c[0]; 
return element(get(element(G.T3_4620, i_100498), NM(1862), SITE(165875)), 2.0);
}
// extras 158751
Value w18855(const Call& c) { Globals& G = *now_; (void)c;      
return G.extras2_5031;
}
// css11 158767
Value w18867(const Call& c) { (void)c;     Value c2_101470 = c[0]; Value t255619 = c[1]; if (t255619.undef()) t255619 = Value(1.0); Value a2_101471 = t255619; 
return glue({TX(85), element(c2_101470, 0.0), TX(1), element(c2_101470, 1.0), TX(1), element(c2_101470, 2.0), TX(1), a2_101471, TX(21)});
}
// shell4 159442
Value w18930(const Call& c) { (void)c;     Value p_101642 = c[0]; 
(void)({ const Value t256112 = p_101642; ({ const Value t256113[] = {Value(0.0), Value(0.0), Value(0.34), Value(0.02), TX(4030)}; invoke(t256112, NM(126), SITE(168602), t256113, uint32_t(5)); }); });
(void)({ const Value t256114 = p_101642; ({ const Value t256115[] = {Value(0.1), Value(0.09), Value(function(w18931, "", 1, {}, 2)), Value(0.0), Value(1.0), Value(1.0)}; invoke(t256114, NM(431), SITE(168603), t256115, uint32_t(6)); }); });
(void)({ const Value t256116 = p_101642; ({ const Value t256117[] = {listed({listed({Value(0.06), Value(0.02)}), listed({Value(0.1), Value(0.09)})}), TX(4230), Value(0.006)}; invoke(t256116, NM(183), SITE(168604), t256117, uint32_t(3)); }); });
(void)({ const Value t256118 = p_101642; ({ const Value t256119[] = {listed({listed({Value(0.14), Value(0.02)}), listed({Value(0.1), Value(0.09)})}), TX(4230), Value(0.006)}; invoke(t256118, NM(183), SITE(168605), t256119, uint32_t(3)); }); });
(void)({ const Value t256120 = p_101642; ({ const Value t256121[] = {Value(0.19), Value(0.025), Value(0.13), Value(0.07), TX(4228), Value(1.0), Value(0.004)}; invoke(t256120, NM(126), SITE(168606), t256121, uint32_t(7)); }); });
(void)({ const Value t256122 = p_101642; ({ const Value t256123[] = {TX(4243), Value(0.255), Value(0.063), Value(0.03), TX(4311)}; invoke(t256122, NM(122), SITE(168607), t256123, uint32_t(5)); }); });
(void)({ const Value t256124 = p_101642; ({ const Value t256125[] = {TX(16471), Value(0.255), Value(0.034), Value(0.024), TX(4311)}; invoke(t256124, NM(122), SITE(168608), t256125, uint32_t(5)); }); });
return undefined;
}
// function 159852
Value w18946(const Call& c) { (void)c;   const Value q2_101690 = c.fn->held_()[0]; const Value c2_101689 = c.fn->held_()[1]; const Value d_101674 = c.fn->held_()[2];  Value p3_101691 = c[0]; 
return ({ const Value t256313 = p3_101691; ({ const Value t256314[] = {q2_101690, f18942(c2_101689, d_101674), Value(0.0)}; invoke(t256313, NM(217), SITE(168706), t256314, uint32_t(3)); }); });
}
// function 159875
Value w18951(const Call& c) { (void)c;   const Value f3_101702 = c.fn->held_()[0];  Value c2_101703 = c[0]; 
if (truthy(get(get(c2_101703, NM(633), SITE(168712)), NM(924), SITE(168713)))) {
(void)({ const Value t256324[] = {c2_101703}; call(f3_101702, undefined, t256324, uint32_t(1)); });
}
return undefined;
}
// S20 161371
Value w19171(const Call& c) { Globals& G = *now_; (void)c;     Value t_102266 = c[0]; Value a2_102267 = c[1]; Value b_102268 = c[2]; 
return ({ const Value t257830[] = {Value(({ double t257831 = (num(t_102266) - num(a2_102267)); (t257831 / (num(b_102268) - num(a2_102267))); }))}; call(G.ease5_1491, undefined, t257830, uint32_t(1)); });
}
// mist4 161396
Value w19176(const Call& c) { (void)c;     Value q2_102275 = c[0]; Value col_102276 = c[1]; Value down5_102277 = c[2]; 
return Value(function(w19177, "", 3, {col_102276, q2_102275, down5_102277}, 2));
}
// at 162354
Value w19237(const Call& c) { (void)c;   const Value w_102438 = c.fn->held_()[0];  Value t_102439 = c[0]; 
return made(SHAPE(2584), {({ const Value t258093 = w_102438; ({ const Value t258094[] = {t_102439}; invoke(t258093, NM(53), SITE(169895), t258094, uint32_t(1)); }); })});
}
// at 162618
Value w19314(const Call& c) { (void)c;   const Value w_102670 = c.fn->held_()[0]; const double b_102667 = num(c.fn->held_()[1]); const double UP3_102668 = num(c.fn->held_()[2]); const Value t3_102671 = c.fn->held_()[3]; const double DOWN4_102672 = num(c.fn->held_()[4]);  Value t_102675 = c[0]; 
return made(SHAPE(2647), {({ const Value t258702 = w_102670; ({ const Value t258703[] = {t_102675}; invoke(t258702, NM(53), SITE(170387), t258703, uint32_t(1)); }); }), made(SHAPE(247), {Value(f19313(t_102675, b_102667, UP3_102668, t3_102671, DOWN4_102672))}), Value(f19313(t_102675, b_102667, UP3_102668, t3_102671, DOWN4_102672))});
}
// X 163716
Value w19471(const Call& c) { (void)c;   const double cx_103059 = num(c.fn->held_()[0]); const double k_103055 = num(c.fn->held_()[1]);  Value m3_103061 = c[0]; 
return Value((cx_103059 + (num(m3_103061) * k_103055)));
}
// function 163976
Value w19515(const Call& c) { Globals& G = *now_; (void)c;     Value p3_103247 = c[0]; 
return ({ const Value t260720[] = {p3_103247, TX(16754)}; call(G.brick_1557, undefined, t260720, uint32_t(2)); });
}
// floor8 164223
Value w19575(const Call& c) { Globals& G = *now_; (void)c;     Value p_103367 = c[0]; Value G16_103368 = c[1]; Value m3_103369 = c[2]; Value t261114 = c[3]; if (t261114.undef()) t261114 = Value(1.0); Value u_103370 = t261114; 
if (less(get(m3_103369, NM(2196), SITE(172748)), Value(0.05), 1)) {
{
double r_103371 = (0.06 + (0.15 * num(get(m3_103369, NM(2196), SITE(172749)))));
(void)({ const Value t261115 = p_103367; ({ const Value t261116[] = {get(G16_103368, NM(1916), SITE(172750)), Value(0.012), Value((r_103371 * num(u_103370))), Value(((0.02 * num(u_103370)) + 0.004)), TX(16780), Value(0.0)}; invoke(t261115, NM(216), SITE(172751), t261116, uint32_t(6)); }); });
(void)({ const Value t261117 = p_103367; ({ const Value t261118[] = {Value((num(get(G16_103368, NM(1916), SITE(172752))) - (r_103371 * 0.3))), Value(0.018), Value((r_103371 * 0.3)), Value(0.005), TX(16781), Value(0.0)}; invoke(t261117, NM(216), SITE(172753), t261118, uint32_t(6)); }); });
if (less(get(m3_103369, NM(2196), SITE(172754)), Value(0.4), 1)) {
(void)({ const Value t261119 = p_103367; ({ const Value t261120[] = {add(get(G16_103368, NM(1916), SITE(172755)), Value((r_103371 * 1.4))), Value(0.008), Value(0.035), Value(0.008), TX(16782), Value(0.0)}; invoke(t261119, NM(216), SITE(172756), t261120, uint32_t(6)); }); });
}
}
}
if (truthy(get(m3_103369, NM(1472), SITE(172757)))) {
{
Value x_103372 = (equal(get(G16_103368, NM(56), SITE(172760)), TX(1226)) ? add(get(G16_103368, NM(1916), SITE(172758)), Value(0.1)) : Value((num(get(G16_103368, NM(532), SITE(172759))) - 0.42)));
(void)({ const Value t261121 = p_103367; ({ const Value t261122[] = {x_103372, Value(0.01), Value(0.19), Value(0.02), TX(16783), Value(0.0)}; invoke(t261121, NM(216), SITE(172761), t261122, uint32_t(6)); }); });
(void)({ const Value t261123 = p_103367; ({ const Value t261124[] = {add(x_103372, Value(0.05)), Value(0.015), Value(0.08), Value(0.006), TX(16784), Value(0.0)}; invoke(t261123, NM(216), SITE(172762), t261124, uint32_t(6)); }); });
(void)({ const Value t261125 = p_103367; ({ const Value t261126[] = {Value((num(x_103372) - 0.3)), Value(0.006), Value(0.05), Value(0.008), TX(16785), Value(0.0)}; invoke(t261125, NM(216), SITE(172763), t261126, uint32_t(6)); }); });
}
}
if (truthy(get(m3_103369, NM(35), SITE(172764)))) {
{
(void)({ const Value t261127 = p_103367; ({ const Value t261128[] = {get(G16_103368, NM(82), SITE(172765)), Value(0.01), Value(0.06), Value(0.011), TX(16786), Value(0.0)}; invoke(t261127, NM(216), SITE(172766), t261128, uint32_t(6)); }); });
}
}
if (truthy(get(m3_103369, NM(1387), SITE(172767)))) {
for (Walk t261129(listed({listed({Value(0.3), Value(0.03)}), listed({Value(0.62), Value(0.045)}), listed({Value(0.9), Value(0.025)})})); t261129.next();) { const Value t261130 = listOf(t261129.now()); Value a2_103373 = element(t261130, 0.0); Value r_103374 = element(t261130, 1.0);
(void)({ const Value t261131 = p_103367; ({ const Value t261132[] = {({ const Value t261133[] = {({ Value t261134 = get(get(G16_103368, NM(533), SITE(172768)), NM(7), SITE(172769)); add(t261134, get(get(G16_103368, NM(533), SITE(172770)), NM(126), SITE(172771))); }), Value(({ Value t261135 = get(get(G16_103368, NM(359), SITE(172772)), NM(7), SITE(172773)); (num(t261135) - num(get(get(G16_103368, NM(359), SITE(172774)), NM(126), SITE(172775)))); })), a2_103373}; call(G.mix30_5229, undefined, t261133, uint32_t(3)); }), Value(0.008), r_103374, Value(0.008), TX(5168), Value(0.0)}; invoke(t261131, NM(216), SITE(172776), t261132, uint32_t(6)); }); });
}
}
if (truthy(get(m3_103369, NM(2268), SITE(172777)))) {
(void)({ const Value t261136 = p_103367; ({ const Value t261137[] = {Value((num(get(({ const Value t261138[] = {G16_103368}; call(G.pipe5_5235, undefined, t261138, uint32_t(1)); }), NM(7), SITE(172778))) - 0.16)), Value(0.008), Value(0.1), Value(0.013), TX(16787), Value(0.0)}; invoke(t261136, NM(216), SITE(172779), t261137, uint32_t(6)); }); });
}
return undefined;
}
// begin 164776
Value w19656(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(({ const Value t261479 = ({ const Value t261478 = get(self, NM(336), SITE(173031)); truthy(t261478) ? t261478 : Value(!truthy(get(self, NM(554), SITE(173032)))); }); truthy(t261479) ? t261479 : get(self, NM(860), SITE(173033)); }))) {
return Value(!!truthy(get(self, NM(336), SITE(173034))));
}
if (!truthy(get(self, NM(445), SITE(173035)))) {
{
if (!truthy(get(self, NM(4), SITE(173036)))) {
{
(void)({ Value t261481; t261481 = ({ const Value t261482 = get(self, NM(77), SITE(173037)); if (t261482.none()) goto L261480; invoke(t261482, NM(1188), SITE(173038), nullptr, uint32_t(0)); }); L261480: t261481; });
}
}
if (!truthy(get(self, NM(4), SITE(173039)))) {
return Value(false);
}
(void)({ const Value t261483 = self; ({ const Value t261484[] = {get(self, NM(4), SITE(173040)), get(self, NM(182), SITE(173041))}; invoke(t261483, NM(3848), SITE(173042), t261484, uint32_t(2)); }); });
}
}
Value a2_103582 = ({ const Value t261485 = get(self, NM(554), SITE(173043)); ({ const Value t261486[] = {({ Obj* t261487 = object(3); copyInto(t261487, ({ const Value t261488 = self; invoke(t261488, NM(1992), SITE(173044), nullptr, uint32_t(0)); })); t261487->put(NM(419), get(self, NM(419), SITE(173045))); t261487->put(NM(554), get(self, NM(554), SITE(173046))); Value{t261487}; })}; invoke(t261485, NM(890), SITE(173047), t261486, uint32_t(1)); }); });
(void)({ const Value t261490 = ({ Obj* t261489 = object(10); t261489->put(NM(30), Value(1.0)); t261489->put(NM(97), listed({Value(0.0), get(a2_103582, NM(58), SITE(173048))})); t261489->put(NM(246), Value(array())); t261489->put(NM(2189), Value(array())); copyInto(t261489, a2_103582); t261489->put(NM(100), Value(0.0)); t261489->put(NM(504), get(a2_103582, NM(58), SITE(173049))); t261489->put(NM(853), Value(0.0)); t261489->put(NM(112), made(SHAPE(801), {Value(function(w19657, "engine", 1, {self}, 2))})); t261489->put(NM(918), Value(function(w19658, "go", 0, {self}, 2))); Value{t261489}; }); set(self, NM(336), t261490, SITE(173050)); t261490; });
if (truthy(get(a2_103582, NM(322), SITE(173051)))) {
(void)({ const Value t261491 = global(NM(50), SITE(173052)); ({ const Value t261492[] = {get(self, NM(1343), SITE(173053)), ({ const Value t261493 = self; ({ const Value t261494[] = {get(self, NM(322), SITE(173054))}; invoke(t261493, NM(268), SITE(173055), t261494, uint32_t(1)); }); }), made(SHAPE(278), {Value(true)})}; invoke(t261491, NM(427), SITE(173056), t261492, uint32_t(3)); }); });
}
return Value(true);
}
// function 164946
Value w19687(const Call& c) { (void)c;   Box* s2_103634 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return Value((num((s2_103634->v = Value(Jmod((num(s2_103634->v) * 16807.0), 2147483647.0)))) / 2147483647.0));
}
// end 165347
Value w19740(const Call& c) { (void)c;     Value l_103920 = c[0]; 
return ({ Value t262300 = get(({ const Value t262296 = l_103920; ({ const Value t262297[] = {Value((-1.0))}; invoke(t262296, NM(53), SITE(173506), t262297, uint32_t(1)); }); }), NM(235), SITE(173507)); add(t262300, Value((num(lengthOf(get(({ const Value t262298 = l_103920; ({ const Value t262299[] = {Value((-1.0))}; invoke(t262298, NM(53), SITE(173508), t262299, uint32_t(1)); }); }), NM(1385), SITE(173509)), SITE(173510))) / 2.0))); });
}
// cam 165529
Value w19767(const Call& c) { Globals& G = *now_; (void)c;     Value c2_104021 = c[0]; 
return made(SHAPE(197), {Value((truthy(get(c2_104021, NM(450), SITE(173716))) ? 0.0 : ({ double t262620 = (1.1 * num(({ const Value t262618[] = {get(c2_104021, NM(122), SITE(173714)), Value(3.4), Value(G.STOP2_5328)}; call(G.st_5288, undefined, t262618, uint32_t(3)); }))); (t262620 * (1.0 - num(({ const Value t262619[] = {get(c2_104021, NM(122), SITE(173715)), Value((G.GO4_5330 + 0.4)), Value((G.OFF2_5331 - 0.4))}; call(G.st_5288, undefined, t262619, uint32_t(3)); })))); }))), Value(1.0)});
}
// function 165715
Value w19793(const Call& c) { (void)c;     Value u_104117 = c[0]; 
return listed({Value((0.032 - (num(u_104117) * 0.07))), Value(((-0.008) + (0.003 * std::sin((num(u_104117) * 5.0)))))});
}
// function 165748
Value w19798(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_104133 = c[0]; 
(void)({ const Value t262934 = e_104133; invoke(t262934, NM(3572), SITE(173910), nullptr, uint32_t(0)); });
Value q2_104134 = ({ const Value t262935 = get(e_104133, NM(3548), SITE(173911)); ({ const Value t262936[] = {TX(13838)}; invoke(t262935, NM(3549), SITE(173912), t262936, uint32_t(1)); }); });
if (truthy(q2_104134)) {
(void)({ const Value t262937 = self; ({ const Value t262938[] = {get(get(q2_104134, NM(2362), SITE(173913)), NM(1188), SITE(173914))}; invoke(t262937, NM(3993), SITE(173915), t262938, uint32_t(1)); }); });
} else {
(void)({ const Value t262939 = self; invoke(t262939, NM(1638), SITE(173916), nullptr, uint32_t(0)); });
}
return undefined;
}
// taken 165796
Value w19804(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_104138 = c[0]; 
(void)({ const Value t262978 = null; set(self, NM(1313), t262978, SITE(173960)); t262978; });
(void)({ const Value t262979 = self; invoke(t262979, NM(2103), SITE(173961), nullptr, uint32_t(0)); });
(void)({ Value t262981; t262981 = ({ const Value t262982 = self; const Value t262983 = get(t262982, NM(103), SITE(173962)); if (t262983.none()) goto L262980; call(t262983, t262982, nullptr, uint32_t(0)); }); L262980: t262981; });
(void)({ const Value t262984 = null; set(self, NM(103), t262984, SITE(173963)); t262984; });
(void)({ const Value t262985 = self; ({ const Value t262986[] = {id_104138}; invoke(t262985, NM(1042), SITE(173964), t262986, uint32_t(1)); }); });
return undefined;
}
// settle 165947
Value w19817(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t263197 = ({ const Value t263196 = self; invoke(t263196, NM(1463), SITE(174173), nullptr, uint32_t(0)); }); set(self, NM(1343), t263197, SITE(174174)); t263197; });
(void)({ const double t263198 = 1.0; set(get(self, NM(1125), SITE(174175)), NM(588), Value(t263198), SITE(174176)); t263198; });
for (Walk t263199(listed({TX(3014), TX(3012), TX(3013)})); t263199.next();) { Value k_104169 = t263199.now();
(void)({ Value t263201 = get(self, NM(3592), SITE(174178)); ({ const double t263200 = (equal(k_104169, get(self, NM(101), SITE(174177))) ? 1.0 : 0.0); put(t263201, k_104169, Value(t263200)); t263200; }); });
}
(void)({ const Value t263202 = self; ({ const Value t263203[] = {Value(true)}; invoke(t263202, NM(4005), SITE(174179), t263203, uint32_t(1)); }); });
return undefined;
}
// function 166339
Value w19848(const Call& c) { Globals& G = *now_; (void)c;   const Value T4_104400 = c.fn->held_()[0];  Value p2_104404 = c[0]; 
(void)({ const Value t263815 = p2_104404; ({ const Value t263816[] = {Value(0.0), Value(0.0), Value(1.0), TX(17092)}; invoke(t263815, NM(112), SITE(174820), t263816, uint32_t(4)); }); });
(void)({ const Value t263817 = p2_104404; ({ const Value t263818[] = {Value(0.0), Value(0.0), Value(0.86), TX(4039), G.INK17_5340, Value(0.02)}; invoke(t263817, NM(112), SITE(174821), t263818, uint32_t(6)); }); });
{ double n3_104409 = 0.0;
for (; (n3_104409 < 12.0); (n3_104409 = (n3_104409 + 1.0))) {
{
double a2_104410 = (({ double t263820 = n3_104409; (t263820 * num(G.TAU82_5339)); }) / 12.0); double l_104411 = (truthy(Jmod(n3_104409, 3.0)) ? 0.1 : 0.18);
(void)({ const Value t263821 = p2_104404; ({ const Value t263822[] = {listed({listed({Value((std::sin(a2_104410) * 0.8)), Value((std::cos(a2_104410) * 0.8))}), listed({Value((std::sin(a2_104410) * (0.8 - l_104411))), Value((std::cos(a2_104410) * (0.8 - l_104411)))})}), TX(17093), Value((truthy(Jmod(n3_104409, 3.0)) ? 0.04 : 0.07))}; invoke(t263821, NM(183), SITE(174822), t263822, uint32_t(3)); }); });
}
} }
double sec7_104405 = std::floor(num(T4_104400)); double f3_104406 = (num(T4_104400) - sec7_104405); double m3_104407 = (47.0 + (sec7_104405 / 60.0));
(void)f19849(((9.0 + (m3_104407 / 60.0)) / 12.0), 0.46, 0.1, TX(17094), MISSING, p2_104404);
(void)f19849((m3_104407 / 60.0), 0.7, 0.07, TX(17094), MISSING, p2_104404);
(void)f19849(((sec7_104405 + ((f3_104406 < 0.12) ? ((f3_104406 / 0.12) + (0.25 * std::sin(((f3_104406 / 0.12) * M_PI)))) : 1.0)) / 60.0), 0.74, 0.025, TX(4140), 0.16, p2_104404);
(void)({ const Value t263823 = p2_104404; ({ const Value t263824[] = {Value(0.0), Value(0.0), Value(0.055), TX(17094), Value(0.0)}; invoke(t263823, NM(112), SITE(174823), t263824, uint32_t(5)); }); });
return undefined;
}
// outside 167280
Value w19990(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_104933 = c[0]; 
const Value t265129 = self; needObject(t265129); Value k_104934 = get(t265129, NM(135), SITE(175700)); Value g_104935 = get(t265129, NM(236), SITE(175701)); Value t_104936 = get(t265129, NM(122), SITE(175702)); Value P14_104937 = get(t265129, NM(633), SITE(175703)); const Value t265130 = listOf(G.PANE3_5396); Value a2_104938 = element(t265130, 0.0); Value y02_104939 = element(t265130, 1.0); Value pw_104940 = element(t265130, 2.0); Value ph_104941 = element(t265130, 3.0); double X_104942 = Jround((num(a2_104938) * num(k_104934))); double Y_104943 = Jround(({ Value t265131 = get(self, NM(224), SITE(175704)); (num(t265131) - (num(add(y02_104939, ph_104941)) * num(k_104934))); })); Value w_104944 = get(get(self, NM(276), SITE(175705)), NM(27), SITE(175706)); Value h4_104945 = get(get(self, NM(276), SITE(175707)), NM(40), SITE(175708)); Value fall3_104946 = (truthy(({ const Value t265133 = get(self, NM(523), SITE(175709)); truthy(t265133) ? t265133 : Value(!truthy(get(self, NM(923), SITE(175710)))); })) ? Value(1.0) : ({ const Value t265132[] = {t_104936, Value(1.6), Value(7.6)}; call(G.st3_5370, undefined, t265132, uint32_t(3)); })); double X02_104947 = (X_104942 + (num(w_104944) / 2.0)); double Y02_104948 = ({ Value t265134 = add(Value(Y_104943), h4_104945); (num(t265134) - (G.DOWN3_5398 * num(g_104935))); }); Value live3_104949 = get(self, NM(923), SITE(175711));
(void)({ const Value t265135 = x_104933; invoke(t265135, NM(31), SITE(175712), nullptr, uint32_t(0)); });
(void)({ const Value t265136 = x_104933; invoke(t265136, NM(159), SITE(175713), nullptr, uint32_t(0)); });
(void)({ const Value t265137 = x_104933; ({ const Value t265138[] = {Value(X_104942), Value(Y_104943), w_104944, h4_104945}; invoke(t265137, NM(214), SITE(175714), t265138, uint32_t(4)); }); });
(void)({ const Value t265139 = x_104933; invoke(t265139, NM(290), SITE(175715), nullptr, uint32_t(0)); });
(void)({ const Value t265140 = x_104933; ({ const Value t265141[] = {get(self, NM(276), SITE(175716)), Value(X_104942), Value(Y_104943)}; invoke(t265140, NM(46), SITE(175717), t265141, uint32_t(3)); }); });
(void)({ const Value t265142 = fall3_104946; set(x_104933, NM(45), t265142, SITE(175718)); t265142; });
(void)({ const Value t265143 = x_104933; ({ const Value t265144[] = {get(self, NM(243), SITE(175719)), Value(X_104942), Value(Y_104943)}; invoke(t265143, NM(46), SITE(175720), t265144, uint32_t(3)); }); });
(void)({ const double t265145 = 1.0; set(x_104933, NM(45), Value(t265145), SITE(175721)); t265145; });
double n3_104950 = 6.0; double W8_104951 = (std::ceil((num(w_104944) / n3_104950)) + 3.0); double H6_104952 = (std::ceil((num(h4_104945) / n3_104950)) + 3.0); Value m3_104953 = ({ const Value t265147 = self; Value t265146 = get(t265147, NM(203), SITE(175722)); if (!truthy(t265146)) { t265146 = ({ const Value t265148 = global(NM(5), SITE(175724)); ({ const Value t265149[] = {TX(18)}; invoke(t265148, NM(39), SITE(175725), t265149, uint32_t(1)); }); }); set(t265147, NM(203), t265146, SITE(175723)); } t265146; });
if ((!equal(get(m3_104953, NM(27), SITE(175726)), Value(W8_104951)) || !equal(get(m3_104953, NM(40), SITE(175727)), Value(H6_104952)))) {
{
(void)({ const double t265150 = W8_104951; set(m3_104953, NM(27), Value(t265150), SITE(175728)); t265150; });
(void)({ const double t265151 = H6_104952; set(m3_104953, NM(40), Value(t265151), SITE(175729)); t265151; });
}
}
Value y_104954 = ({ const Value t265152 = m3_104953; ({ const Value t265153[] = {TX(19)}; invoke(t265152, NM(41), SITE(175730), t265153, uint32_t(1)); }); }); Value e_104955 = (truthy(live3_104949) ? ({ const Value t265154[] = {t_104936, Value(0.2), Value(5.0)}; call(G.st3_5370, undefined, t265154, uint32_t(3)); }) : Value(1.0)); Value on13_104956 = (truthy(live3_104949) ? ({ const Value t265155[] = {t_104936, Value(2.2), Value(2.9)}; call(G.st3_5370, undefined, t265155, uint32_t(3)); }) : Value(1.0));
(void)({ const Value t265156 = TX(97); set(y_104954, NM(220), t265156, SITE(175731)); t265156; });
(void)({ const Value t265159 = glue({TX(2404), ({ const Value t265157 = listed({listed({Value(176.0), Value(74.0)}), listed({Value(166.0), Value(90.0)}), listed({Value(178.0), Value(146.0)})}); ({ const Value t265158[] = {Value(function(w19991, "", 1, {e_104955}, 2))}; invoke(t265157, NM(16), SITE(175732), t265158, uint32_t(1)); }); }), TX(21)}); set(y_104954, NM(25), t265159, SITE(175733)); t265159; });
(void)({ const Value t265160 = y_104954; ({ const Value t265161[] = {Value(0.0), Value(0.0), Value(W8_104951), Value(H6_104952)}; invoke(t265160, NM(44), SITE(175734), t265161, uint32_t(4)); }); });
(void)({ const Value t265162 = TX(296); set(y_104954, NM(220), t265162, SITE(175735)); t265162; });

for (Walk t265163(({ const Value t265165 = get(G.PLACES7_5335, NM(2924), SITE(175736)); ({ const Value t265166[] = {Value(object())}; invoke(t265165, NM(258), SITE(175737), t265166, uint32_t(1)); }); })); t265163.next();) { const Value t265164 = listOf(t265163.now()); Value u_104968 = element(t265164, 0.0); Value v_104969 = element(t265164, 1.0); Value rx_104970 = element(t265164, 2.0); Value ry_104971 = element(t265164, 3.0); Value col_104972 = element(t265164, 4.0); Value al_104973 = element(t265164, 5.0);
(void)f19992(u_104968, v_104969, rx_104970, ry_104971, col_104972, ((num(al_104973) * num(on13_104956)) * 0.9), y_104954, X02_104947, g_104935, X_104942, n3_104950, Y02_104948, Y_104943);
}
Value fire4_104958 = (truthy(({ const Value t265171 = live3_104949; !truthy(t265171) ? t265171 : Value(!looseEqual(get(P14_104937, NM(1206), SITE(175740)), null)); })) ? ({ const Value t265169 = ({ const Value t265167 = G.FIRE_5409; ({ const Value t265168[] = {Value(function(w19993, "", 1, {t_104936, P14_104937}, 2))}; invoke(t265167, NM(16), SITE(175738), t265168, uint32_t(1)); }); }); ({ const Value t265170[] = {Value(function(w19994, "", 1, {}, 2))}; invoke(t265169, NM(52), SITE(175739), t265170, uint32_t(1)); }); }) : Value(array()));
for (Walk t265172(fire4_104958); t265172.next();) { const Value t265173 = listOf(t265172.now()); Value u_104976 = element(t265173, 0.0); const Value t265174 = listOf(element(t265173, 1.0)); Value fx2_104977 = element(t265174, 1.0); Value fy2_104978 = element(t265174, 2.0); Value r_104979 = element(t265174, 3.0); Value col_104980 = element(t265174, 4.0);
{
double q2_104981 = ({ Value t265177 = ({ const Value t265175[] = {u_104976, Value(0.0), Value(0.14)}; call(G.st3_5370, undefined, t265175, uint32_t(3)); }); (num(t265177) * (1.0 - num(({ const Value t265176[] = {u_104976, Value(0.3), Value(2.1)}; call(G.st3_5370, undefined, t265176, uint32_t(3)); })))); });
(void)({ double t265178 = (3.4 * num(r_104979)); f19992(fx2_104977, fy2_104978, Value(t265178), Value((3.0 * num(r_104979))), col_104980, (0.4 * q2_104981), y_104954, X02_104947, g_104935, X_104942, n3_104950, Y02_104948, Y_104943); });
(void)f19992(fx2_104977, Value(0.0), Value((4.0 * num(r_104979))), Value(0.9), col_104980, (0.3 * q2_104981), y_104954, X02_104947, g_104935, X_104942, n3_104950, Y02_104948, Y_104943);
}
}
(void)({ const Value t265179 = TX(1868); set(x_104933, NM(220), t265179, SITE(175741)); t265179; });
(void)({ const Value t265180 = x_104933; ({ const Value t265181[] = {m3_104953, Value(0.0), Value(0.0), Value(W8_104951), Value(H6_104952), Value((X_104942 - n3_104950)), Value((Y_104943 - n3_104950)), Value((W8_104951 * n3_104950)), Value((H6_104952 * n3_104950))}; invoke(t265180, NM(46), SITE(175742), t265181, uint32_t(9)); }); });
(void)({ const Value t265182 = TX(97); set(x_104933, NM(220), t265182, SITE(175743)); t265182; });
Value p_104959 = ({ const Value t265183[] = {x_104933, g_104935}; construct(G.Pen7_5389, t265183, uint32_t(2)); });
(void)({ const Value t265184 = p_104959; ({ const Value t265185[] = {Value(X02_104947), Value(Y02_104948), Value(function(w19995, "", 1, {on13_104956}, 2))}; invoke(t265184, NM(53), SITE(175744), t265185, uint32_t(3)); }); });
if (truthy(lengthOf(fire4_104958, SITE(175745)))) {
{
Value c2_104984 = ({ const Value t265187 = self; Value t265186 = get(t265187, NM(3348), SITE(175746)); if (!truthy(t265186)) { t265186 = ({ const Value t265188 = global(NM(5), SITE(175748)); ({ const Value t265189[] = {TX(18)}; invoke(t265188, NM(39), SITE(175749), t265189, uint32_t(1)); }); }); set(t265187, NM(3348), t265186, SITE(175747)); } t265186; });
if ((!equal(get(c2_104984, NM(27), SITE(175750)), w_104944) || !equal(get(c2_104984, NM(40), SITE(175751)), h4_104945))) {
{
(void)({ const Value t265190 = w_104944; set(c2_104984, NM(27), t265190, SITE(175752)); t265190; });
(void)({ const Value t265191 = h4_104945; set(c2_104984, NM(40), t265191, SITE(175753)); t265191; });
}
}
Value y2_104985 = ({ const Value t265192 = c2_104984; ({ const Value t265193[] = {TX(19)}; invoke(t265192, NM(41), SITE(175754), t265193, uint32_t(1)); }); });
(void)({ const Value t265194 = y2_104985; ({ const Value t265195[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t265194, NM(1039), SITE(175755), t265195, uint32_t(6)); }); });
(void)({ const Value t265196 = TX(97); set(y2_104985, NM(220), t265196, SITE(175756)); t265196; });
(void)({ const Value t265197 = y2_104985; ({ const Value t265198[] = {Value(0.0), Value(0.0), w_104944, h4_104945}; invoke(t265197, NM(1771), SITE(175757), t265198, uint32_t(4)); }); });
(void)({ const Value t265200 = ({ const Value t265199[] = {y2_104985, g_104935}; construct(G.Pen7_5389, t265199, uint32_t(2)); }); ({ const Value t265201[] = {Value((num(w_104944) / 2.0)), Value((num(h4_104945) - (G.DOWN3_5398 * num(g_104935)))), Value(function(w19997, "", 1, {fire4_104958, self}, 2))}; invoke(t265200, NM(53), SITE(175758), t265201, uint32_t(3)); }); });
(void)({ const Value t265202 = y2_104985; ({ const Value t265203[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t265202, NM(1039), SITE(175759), t265203, uint32_t(6)); }); });
(void)({ const Value t265204 = TX(2419); set(y2_104985, NM(220), t265204, SITE(175760)); t265204; });
(void)({ const Value t265205 = y2_104985; ({ const Value t265206[] = {get(self, NM(359), SITE(175761)), Value(0.0), Value(0.0)}; invoke(t265205, NM(46), SITE(175762), t265206, uint32_t(3)); }); });
(void)({ const Value t265207 = x_104933; ({ const Value t265208[] = {c2_104984, Value(X_104942), Value(Y_104943)}; invoke(t265207, NM(46), SITE(175763), t265208, uint32_t(3)); }); });
}
}
if (truthy(live3_104949)) {
{
double many4_104989 = 74.0; double come_104990 = ({ Value t265211 = ({ const Value t265209[] = {t_104936, Value(1.1), Value(3.6)}; call(G.st3_5370, undefined, t265209, uint32_t(3)); }); (num(t265211) * (1.0 - num(({ const Value t265210[] = {t_104936, Value((num(get(P14_104937, NM(75), SITE(175764))) - 2.2)), Value((num(get(P14_104937, NM(75), SITE(175765))) - 0.2))}; call(G.st3_5370, undefined, t265210, uint32_t(3)); })))); });
(void)({ const Value t265212 = TX(17254); set(x_104933, NM(25), t265212, SITE(175766)); t265212; });
{ double j_104991 = 0.0;
for (; (j_104991 < many4_104989); (j_104991 = (j_104991 + 1.0))) {
{
bool near13_104992 = (Jmod(j_104991, 3.0) == 0.0); const Value t265214 = listOf(f59(t_104936, Value((near13_104992 ? 0.2 : 0.13)), Value(j_104991), Value(71.0))); Value u_104993 = element(t265214, 0.0); Value r_104994 = element(t265214, 1.0); double size2_104995 = ((((near13_104992 ? 1.5 : 0.9) * (0.7 + (0.6 * num(({ const Value t265215[] = {Value(3.0)}; call(r_104994, undefined, t265215, uint32_t(1)); }))))) * num(w_104944)) / 200.0); Value show4_104996 = ({ const Value t265216[] = {Value(((come_104990 * many4_104989) - Jmod((j_104991 * 29.0), many4_104989)))}; call(G.clamp49_5392, undefined, t265216, uint32_t(1)); });
if (less(show4_104996, Value(0.0), 2)) {
continue;
}
(void)({ const double t265218 = ({ double t265217 = ((near13_104992 ? 0.95 : 0.7) * num(show4_104996)); (t265217 * Jmin(1.0, ((1.0 - num(u_104993)) * 9.0))); }); set(x_104933, NM(45), Value(t265218), SITE(175767)); t265218; });
(void)({ const Value t265219 = x_104933; invoke(t265219, NM(159), SITE(175768), nullptr, uint32_t(0)); });
(void)({ const Value t265220 = x_104933; ({ const Value t265221[] = {Value(({ double t265227 = (X_104942 + (((num(({ const Value t265222[] = {Value(1.0)}; call(r_104994, undefined, t265222, uint32_t(1)); })) * 1.1) - 0.05) * num(w_104944))); (t265227 + ({ double t265226 = (((4.0 + (5.0 * num(({ const Value t265223[] = {Value(2.0)}; call(r_104994, undefined, t265223, uint32_t(1)); })))) * num(w_104944)) / 200.0); (t265226 * std::sin(({ double t265225 = (num(t_104936) * num(add(Value(0.8), ({ const Value t265224[] = {Value(4.0)}; call(r_104994, undefined, t265224, uint32_t(1)); })))); (t265225 + j_104991); }))); })); })), Value(((Y_104943 + (num(u_104993) * (num(h4_104945) * (near13_104992 ? 1.02 : 0.86)))) - 3.0)), Value(size2_104995), Value(0.0), G.TAU84_5390}; invoke(t265220, NM(175), SITE(175769), t265221, uint32_t(5)); }); });
(void)({ const Value t265228 = x_104933; invoke(t265228, NM(161), SITE(175770), nullptr, uint32_t(0)); });
}
} }
(void)({ const double t265229 = 1.0; set(x_104933, NM(45), Value(t265229), SITE(175771)); t265229; });
}
}
(void)({ const Value t265230 = x_104933; invoke(t265230, NM(38), SITE(175772), nullptr, uint32_t(0)); });
return undefined;
}
// function 167364
Value w20000(const Call& c) { (void)c;   const Value u_104998 = c.fn->held_()[0]; const Value c2_105005 = c.fn->held_()[1]; const Value a2_105000 = c.fn->held_()[2]; const double e_105007 = num(c.fn->held_()[3]); const double v_105008 = num(c.fn->held_()[4]); const Value b_105001 = c.fn->held_()[5];  Value p2_105014 = c[0]; 
(void)({ const Value t265264 = p2_105014; ({ const Value t265265[] = {listed({f19999(Value(Jmax(0.0, (num(u_104998) - 0.2))), a2_105000, e_105007, v_105008, b_105001), f19999(u_104998, a2_105000, e_105007, v_105008, b_105001)}), c2_105005, Value(0.045)}; invoke(t265264, NM(183), SITE(175782), t265265, uint32_t(3)); }); });
const Value t265266 = listOf(f19999(u_104998, a2_105000, e_105007, v_105008, b_105001)); Value x_105015 = element(t265266, 0.0); Value y_105016 = element(t265266, 1.0);
(void)({ const Value t265267 = p2_105014; ({ const Value t265268[] = {x_105015, y_105016, Value(0.036), TX(17255), Value(0.0)}; invoke(t265267, NM(112), SITE(175783), t265268, uint32_t(5)); }); });
return undefined;
}
// function 167802
Value w20058(const Call& c) { Globals& G = *now_; (void)c;   const bool dead2_105278 = truthy(c.fn->held_()[0]); const Value on13_105279 = c.fn->held_()[1];  Value p4_105284 = c[0]; 
(void)({ const Value t265902 = p4_105284; ({ const Value t265903[] = {Value(0.03), Value(0.12), Value(0.5), Value(0.42), ({ const Value t265904 = p4_105284; ({ const Value t265905[] = {Value(0.0), Value(0.12), Value(0.0), Value(0.54), listed({Value(0.0), TX(17349)}), listed({Value(1.0), TX(17350)})}; invoke(t265904, NM(236), SITE(176079), t265905, uint32_t(6)); }); }), G.INK20_5413, Value(0.03)}; invoke(t265902, NM(126), SITE(176080), t265903, uint32_t(7)); }); });
(void)({ const Value t265906 = p4_105284; ({ const Value t265907[] = {Value(0.08), Value(0.18), Value(0.4), Value(0.3), (dead2_105278 ? TX(17351) : TX(17352)), G.INK20_5413, Value(0.03)}; invoke(t265906, NM(126), SITE(176081), t265907, uint32_t(7)); }); });
if (!dead2_105278) {
{
(void)({ const Value t265908 = p4_105284; ({ const Value t265909[] = {TX(17353), Value(0.28), Value(0.3), Value(0.11), TX(17354), TX(11), Value(600.0)}; invoke(t265908, NM(122), SITE(176082), t265909, uint32_t(7)); }); });
(void)({ const Value t265910 = p4_105284; ({ const Value t265911[] = {Value(0.14), Value(0.25), Value(0.28), Value(0.012), TX(17355), Value(0.0)}; invoke(t265910, NM(126), SITE(176083), t265911, uint32_t(6)); }); });
}
} else {
if (less(on13_105279, Value(0.0), 1)) {
(void)({ const Value t265912 = p4_105284; ({ const Value t265913[] = {Value((0.28 - (0.18 * num(on13_105279)))), Value(0.33), Value((0.36 * num(on13_105279))), Value(0.008), TX(17356), Value(0.0)}; invoke(t265912, NM(126), SITE(176084), t265913, uint32_t(6)); }); });
}
}
(void)({ const Value t265914 = p4_105284; ({ const Value t265915[] = {listed({listed({Value(0.12), Value(0.44)}), listed({Value(0.2), Value(0.36)})}), TX(5404), Value(0.02)}; invoke(t265914, NM(183), SITE(176085), t265915, uint32_t(3)); }); });
return undefined;
}
// live 167878
Value w20068(const Call& c) { Globals& G = *now_; (void)c;     Value p_105307 = c[0]; Value t_105308 = c[1]; 
double f3_105309 = ({ double t265963 = (0.05 * num(({ const Value t265962[] = {Value((num(t_105308) * 2.3))}; call(G.sin9_5418, undefined, t265962, uint32_t(1)); }))); (t265963 * (less(t_105308, Value(6.0), 0) ? 1.0 : 0.0)); });
(void)({ const Value t265964 = p_105307; ({ const Value t265965[] = {Value(2.13), Value(0.96), Value(function(w20069, "", 1, {Value(f3_105309)}, 2)), Value((-0.02))}; invoke(t265964, NM(431), SITE(176109), t265965, uint32_t(4)); }); });
(void)({ const Value t265966[] = {p_105307, t_105308, TX(2880), listed({listed({Value(0.0), Value(5.4)}), listed({Value(1.5), Value(3.72)}), listed({Value(9.0), Value(3.72)})}), ({ Obj* t265967 = object(3); t265967->put(NM(114), Value((-1.0))); t265967->put(NM(113), (less(t_105308, Value(4.0), 0) ? TX(61) : TX(470))); copyInto(t265967, (less(t_105308, Value(4.0), 1) ? made(SHAPE(883), {made(SHAPE(2582), {listed({({ const Value t265968[] = {Value(0.1), Value(0.5), ({ const Value t265969[] = {t_105308, Value(4.0), Value(4.5)}; call(G.st3_5370, undefined, t265969, uint32_t(3)); })}; call(G.mix38_5415, undefined, t265968, uint32_t(3)); }), ({ const Value t265970[] = {Value((-0.4)), Value((-0.22)), ({ const Value t265971[] = {t_105308, Value(4.0), Value(4.5)}; call(G.st3_5370, undefined, t265971, uint32_t(3)); })}; call(G.mix38_5415, undefined, t265970, uint32_t(3)); })}), Value(0.12)})}) : Value(0.0))); Value{t265967}; })}; call(G.walk3_5424, undefined, t265966, uint32_t(5)); });
return undefined;
}
// cash 167974
Value w20089(const Call& c) { Globals& G = *now_; (void)c;     Value q2_105347 = c[0]; 
return made(SHAPE(2740), {Value(10.6), Value(8.8), listed({Value(150.0), Value(146.0), Value(158.0)}), G.UNDER4_5440, listed({listed({Value(0.6), TX(4416), Value((-9.0)), Value(0.3)}), listed({Value(4.2), TX(4416), Value((-10.0)), Value(0.7)}), listed({Value(6.7), TX(693), Value(0.0), Value(0.4)}), listed({Value(7.2), TX(693), Value((-2.0)), Value(0.4)})}), Value(function(w20090, "back", 3, {}, 2)), Value(function(w20091, "live", 2, {q2_105347}, 2))});
}
// function 168124
Value w20112(const Call& c) { (void)c;   const Value c2_105415 = c.fn->held_()[0];  Value x_105418 = c[0]; Value k_105419 = c[1]; 
return ({ const Value t266248 = x_105418; ({ const Value t266249[] = {c2_105415, Value(((-num(get(c2_105415, NM(27), SITE(176245)))) / 2.0)), Value(({ double t266250 = (-num(get(c2_105415, NM(40), SITE(176246)))); (t266250 + (0.06 * num(k_105419))); }))}; invoke(t266248, NM(46), SITE(176247), t266249, uint32_t(3)); }); });
}
// back 168173
Value w20120(const Call& c) { Globals& G = *now_; (void)c;     Value p_105437 = c[0]; Value w_105438 = c[1]; Value h4_105439 = c[2]; 
return ({ const Value t266281[] = {p_105437, w_105438, h4_105439, made(SHAPE(2746), {Value(12.0), listed({listed({Value(7.0), Value(3.1)})}), listed({Value(0.9)})})}; call(G.fore_5439, undefined, t266281, uint32_t(4)); });
}
// function 168432
Value w20169(const Call& c) { Globals& G = *now_; (void)c;     Value p2_105547 = c[0]; 
(void)({ const Value t266637 = p2_105547; ({ const Value t266638[] = {Value(0.0), Value(0.4), Value(0.4)}; invoke(t266637, NM(315), SITE(176373), t266638, uint32_t(3)); }); });
for (Walk t266639(listed({listed({Value((-0.38)), Value(0.0)}), listed({Value(0.34), Value(0.0)}), listed({Value(0.04), Value(0.0)})})); t266639.next();) { const Value t266640 = listOf(t266639.now()); Value a2_105548 = element(t266640, 0.0); Value b_105549 = element(t266640, 1.0);
(void)({ const Value t266641 = p2_105547; ({ const Value t266642[] = {listed({listed({Value(0.0), Value(1.18)}), listed({a2_105548, b_105549})}), TX(1636), Value(0.03)}; invoke(t266641, NM(255), SITE(176374), t266642, uint32_t(3)); }); });
}
(void)({ const Value t266643 = p2_105547; ({ const Value t266644[] = {Value((-0.3)), Value(1.2), Value(0.52), Value(0.28), TX(4480), G.INK20_5413, Value(0.02)}; invoke(t266643, NM(126), SITE(176375), t266644, uint32_t(7)); }); });
(void)({ const Value t266645 = p2_105547; ({ const Value t266646[] = {Value((-0.16)), Value(1.6), Value(0.13), TX(1635)}; invoke(t266645, NM(112), SITE(176376), t266646, uint32_t(4)); }); });
(void)({ const Value t266647 = p2_105547; ({ const Value t266648[] = {Value(0.12), Value(1.58), Value(0.11), TX(1635)}; invoke(t266647, NM(112), SITE(176377), t266648, uint32_t(4)); }); });
(void)({ const Value t266649 = p2_105547; ({ const Value t266650[] = {Value((-0.16)), Value(1.6), Value(0.03), TX(1697), Value(0.0)}; invoke(t266649, NM(112), SITE(176378), t266650, uint32_t(5)); }); });
(void)({ const Value t266651 = p2_105547; ({ const Value t266652[] = {Value(0.12), Value(1.58), Value(0.03), TX(1697), Value(0.0)}; invoke(t266651, NM(112), SITE(176379), t266652, uint32_t(5)); }); });
(void)({ const Value t266653 = p2_105547; ({ const Value t266654[] = {Value(0.22), Value(1.27), Value(0.16), Value(0.14), TX(5572)}; invoke(t266653, NM(126), SITE(176380), t266654, uint32_t(5)); }); });
(void)({ const Value t266655 = p2_105547; ({ const Value t266656[] = {Value(0.37), Value(1.23), Value(0.05), Value(0.22), TX(5180)}; invoke(t266655, NM(126), SITE(176381), t266656, uint32_t(5)); }); });
return undefined;
}
// function 168596
Value w20194(const Call& c) { Globals& G = *now_; (void)c;     Value p2_105620 = c[0]; 
(void)({ const Value t266867 = p2_105620; ({ const Value t266868[] = {Value(0.0), Value(0.0), Value(1.25), Value(0.66), TX(7021), G.INK20_5413, Value(0.01)}; invoke(t266867, NM(126), SITE(176450), t266868, uint32_t(7)); }); });
{ Box* i_105621 = box(Value(0.0));
for (bool t266869 = false;; t266869 = true) { if (t266869) { i_105621 = box(i_105621->v); (i_105621->v = Value((num(i_105621->v) + 1.0)));
 } if (!less(i_105621->v, Value(7.0), 0)) break;
(void)({ const Value t266870 = p2_105620; ({ const Value t266871[] = {Value((0.14 + (num(i_105621->v) * 0.16))), Value(0.16), Value(function(w20195, "", 1, {Value(reinterpret_cast<uint64_t>(i_105621), 0)}, 2)), Value(0.0)}; invoke(t266870, NM(431), SITE(176451), t266871, uint32_t(4)); }); });
} }
return undefined;
}
// back 168713
Value w20212(const Call& c) { Globals& G = *now_; (void)c;     Value p_105664 = c[0]; 
(void)({ const Value t267004[] = {p_105664, Value(1.5), Value(0.42)}; call(G.board8_5445, undefined, t267004, uint32_t(3)); });
(void)({ const Value t267005 = p_105664; ({ const Value t267006[] = {Value(0.115), Value(0.3), Value(function(w20213, "", 1, {}, 2))}; invoke(t267005, NM(431), SITE(176501), t267006, uint32_t(3)); }); });
return undefined;
}
// function 168729
Value w20218(const Call& c) { Globals& G = *now_; (void)c;   const double H6_105671 = num(c.fn->held_()[0]);  Value p3_105683 = c[0]; 
(void)({ const Value t267042 = p3_105683; ({ const Value t267043[] = {TX(17496), Value(0.078), Value((H6_105671 - 0.05)), Value(0.019), TX(17495)}; invoke(t267042, NM(122), SITE(176515), t267043, uint32_t(5)); }); });
(void)({ const Value t267044 = p3_105683; ({ const Value t267045[] = {Value(0.078), Value(0.245), Value(function(w20219, "", 1, {}, 2)), Value(0.12)}; invoke(t267044, NM(431), SITE(176516), t267045, uint32_t(4)); }); });
(void)({ const Value t267046[] = {p3_105683, Value(0.015), Value(0.2), Value(0.13), Value(18.0)}; call(G.lines3_5447, undefined, t267046, uint32_t(5)); });
(void)({ const Value t267047 = p3_105683; ({ const Value t267048[] = {Value(0.165), Value(0.1), Value(0.24), Value(0.2), TX(17497), TX(17498), Value(0.0), Value(0.0025)}; invoke(t267047, NM(126), SITE(176517), t267048, uint32_t(8)); }); });
(void)({ const Value t267049 = p3_105683; ({ const Value t267050[] = {listed({listed({Value(0.165), Value(0.1)}), listed({Value(0.405), Value(0.1)}), listed({Value(0.405), Value(0.3)}), listed({Value(0.165), Value(0.3)})}), Value(0.0), TX(17499), Value(0.002)}; invoke(t267049, NM(221), SITE(176518), t267050, uint32_t(4)); }); });
(void)({ const Value t267051 = p3_105683; ({ const Value t267052[] = {listed({listed({Value(0.165), Value(0.1)}), listed({Value(0.405), Value(0.3)})}), TX(17500), Value(0.002)}; invoke(t267051, NM(183), SITE(176519), t267052, uint32_t(3)); }); });
(void)({ const Value t267053 = p3_105683; ({ const Value t267054[] = {listed({listed({Value(0.165), Value(0.3)}), listed({Value(0.405), Value(0.1)})}), TX(17500), Value(0.002)}; invoke(t267053, NM(183), SITE(176520), t267054, uint32_t(3)); }); });
(void)({ const Value t267055 = p3_105683; ({ const Value t267056[] = {Value(0.215), Value(0.182), Value(0.14), Value(0.036), TX(17497), Value(0.0)}; invoke(t267055, NM(126), SITE(176521), t267056, uint32_t(6)); }); });
(void)({ const Value t267057 = p3_105683; ({ const Value t267058[] = {TX(17501), Value(0.285), Value(0.192), Value(0.026), TX(17502), TX(11), Value(500.0)}; invoke(t267057, NM(122), SITE(176522), t267058, uint32_t(7)); }); });
(void)({ const Value t267059[] = {p3_105683, Value(0.165), Value(0.085), Value(0.24), Value(4.0)}; call(G.lines3_5447, undefined, t267059, uint32_t(5)); });
(void)({ const Value t267060 = p3_105683; ({ const Value t267061[] = {TX(17503), Value(0.285), Value((H6_105671 - 0.05)), Value(0.024), TX(17495)}; invoke(t267060, NM(122), SITE(176523), t267061, uint32_t(5)); }); });
(void)({ const Value t267062 = p3_105683; ({ const Value t267063[] = {TX(17504), Value(0.463), Value((H6_105671 - 0.05)), Value(0.019), TX(17495)}; invoke(t267062, NM(122), SITE(176524), t267063, uint32_t(5)); }); });
(void)({ const Value t267064 = p3_105683; ({ const Value t267065[] = {TX(17505), Value(0.0), TX(17506), Value(0.004)}; invoke(t267064, NM(217), SITE(176525), t267065, uint32_t(4)); }); });
{ double i_105686 = 0.0;
for (; (i_105686 < 19.0); (i_105686 = (i_105686 + 1.0))) {
{
(void)({ const Value t267067 = p3_105683; ({ const Value t267068[] = {Value(0.42), Value((0.28 - (i_105686 * 0.0125))), Value(0.03), Value(0.0045), TX(17507), Value(0.0)}; invoke(t267067, NM(126), SITE(176526), t267068, uint32_t(6)); }); });
(void)({ const Value t267069 = p3_105683; ({ const Value t267070[] = {Value(0.462), Value((0.28 - (i_105686 * 0.0125))), Value(0.044), Value(0.0045), (truthy(Jmod(i_105686, 2.0)) ? TX(17508) : TX(17509)), Value(0.0)}; invoke(t267069, NM(126), SITE(176527), t267070, uint32_t(6)); }); });
}
} }
return undefined;
}
// FACE3 168893
Value w20245(const Call& c) { (void)c;     Value f3_105765 = c[0]; 
double n3_105766 = (0.115 + ((0.035 * (num(get(f3_105765, NM(532), SITE(176694))) - 1.0)) * 4.0)); double b_105767 = (truthy(get(f3_105765, NM(181), SITE(176695))) ? 0.37 : 0.39); Value s2_105768 = get(f3_105765, NM(1136), SITE(176696)); double j_105769 = (truthy(get(f3_105765, NM(142), SITE(176698))) ? (0.05 * num(get(f3_105765, NM(142), SITE(176697)))) : 0.0);
return glue({TX(17519), Value((b_105767 + 0.01)), TX(1654), Value(b_105767), TX(17520), Value((b_105767 - 0.045)), TX(17521), Value((b_105767 - 0.02)), TX(17522), Value((b_105767 + (n3_105766 * 0.55))), TX(17523), Value((b_105767 + n3_105766)), TX(197), Value(((-0.115) - (0.025 * num(s2_105768)))), TX(1525), Value(((b_105767 + n3_105766) + 0.005)), TX(197), Value(((-0.16) - (0.02 * num(s2_105768)))), TX(197), Value((b_105767 + 0.015)), TX(197), Value(((-0.165) - (0.008 * num(s2_105768)))), TX(1525), Value((b_105767 + 0.028)), TX(17524), Value(((b_105767 + 0.042) - (0.02 * num(s2_105768)))), TX(17525), Value((b_105767 + 0.02)), TX(17526), Value((b_105767 - 0.002)), TX(17527), Value(((b_105767 + 0.04) - (0.016 * num(s2_105768)))), TX(17528), Value(((b_105767 + 0.02) - (0.015 * num(s2_105768)))), TX(17529), Value((b_105767 - 0.025)), TX(17530), Value((b_105767 - 0.008)), TX(17531), Value((b_105767 + 0.03)), TX(17532), Value((b_105767 - 0.03)), TX(197), Value(((-0.5) - (0.01 * num(s2_105768)))), TX(17533), Value(((-0.54) - j_105769)), TX(17534), Value((((-0.485) - j_105769) - (0.03 * num(s2_105768)))), TX(1525), Value((0.09 + (0.03 * num(s2_105768)))), TX(197), Value(((-0.5) - j_105769)), TX(197), Value((0.12 + (0.02 * num(s2_105768)))), TX(17535)});
}
// clockface 169232
Value w20266(const Call& c) { Globals& G = *now_; (void)c;     Value p_105873 = c[0]; Value a2_105874 = c[1]; Value b_105875 = c[2]; Value r_105876 = c[3]; Value hr_105877 = c[4]; Value mn_105878 = c[5]; Value t267403 = c[6]; if (t267403.undef()) t267403 = Value(object()); Value o_105879 = t267403; 
(void)({ const Value t267404 = p_105873; ({ const Value t267405[] = {a2_105874, b_105875, r_105876, ({ const Value t267406 = get(o_105879, NM(206), SITE(176769)); truthy(t267406) ? t267406 : TX(5572); })}; invoke(t267404, NM(112), SITE(176770), t267405, uint32_t(4)); }); });
(void)({ const Value t267407 = p_105873; ({ const Value t267408[] = {a2_105874, b_105875, Value((num(r_105876) * 0.87)), TX(17563)}; invoke(t267407, NM(112), SITE(176771), t267408, uint32_t(4)); }); });
{ double i_105881 = 0.0;
for (; (i_105881 < 12.0); (i_105881 = (i_105881 + 1.0))) {
{
double q2_105882 = (({ double t267410 = i_105881; (t267410 * num(G.TAU86_5467)); }) / 12.0); double u_105883 = (truthy(Jmod(i_105881, 3.0)) ? 0.74 : 0.66);
(void)({ const Value t267411 = p_105873; ({ const Value t267412[] = {listed({listed({add(a2_105874, Value(((num(({ const Value t267413[] = {Value(q2_105882)}; call(G.sin11_5471, undefined, t267413, uint32_t(1)); })) * num(r_105876)) * u_105883))), add(b_105875, Value(((num(({ const Value t267414[] = {Value(q2_105882)}; call(G.cos10_5472, undefined, t267414, uint32_t(1)); })) * num(r_105876)) * u_105883)))}), listed({add(a2_105874, Value(((num(({ const Value t267415[] = {Value(q2_105882)}; call(G.sin11_5471, undefined, t267415, uint32_t(1)); })) * num(r_105876)) * 0.8))), add(b_105875, Value(((num(({ const Value t267416[] = {Value(q2_105882)}; call(G.cos10_5472, undefined, t267416, uint32_t(1)); })) * num(r_105876)) * 0.8)))})}), TX(17308), Value((truthy(Jmod(i_105881, 3.0)) ? (num(r_105876) * 0.025) : (num(r_105876) * 0.05)))}; invoke(t267411, NM(183), SITE(176772), t267412, uint32_t(3)); }); });
}
} }

(void)({ double t267419 = (({ double t267418 = ({ double t267417 = Jmod(num(hr_105877), 12.0); (t267417 + (num(mn_105878) / 60.0)); }); (t267418 * num(G.TAU86_5467)); }) / 12.0); f20267(t267419, 0.44, (num(r_105876) * 0.085), undefined, p_105873, a2_105874, r_105876, b_105875); });
(void)({ double t267420 = ((num(mn_105878) * num(G.TAU86_5467)) / 60.0); f20267(t267420, 0.66, (num(r_105876) * 0.06), undefined, p_105873, a2_105874, r_105876, b_105875); });
if (({ Value t267421 = get(o_105879, NM(1791), SITE(176773)); !equal(t267421, ({ 0.0; undefined; })); })) {
(void)({ double t267423 = (({ double t267422 = std::floor(num(get(o_105879, NM(1791), SITE(176774)))); (t267422 * num(G.TAU86_5467)); }) / 60.0); f20267(t267423, 0.7, (num(r_105876) * 0.02), TX(16857), p_105873, a2_105874, r_105876, b_105875); });
}
(void)({ const Value t267424 = p_105873; ({ const Value t267425[] = {a2_105874, b_105875, Value((num(r_105876) * 0.05)), TX(16857), Value(0.0)}; invoke(t267424, NM(112), SITE(176775), t267425, uint32_t(5)); }); });
return undefined;
}
// mick 169782
Value w20366(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t268223[] = {Value(false)}; call(G.SHED_5500, undefined, t268223, uint32_t(1)); });
}
// garage 169888
Value w20384(const Call& c) { (void)c;     Value q2_106196 = c[0]; 
return made(SHAPE(1036), {Value(8.0), Value(0.6), listed({Value(96.0), Value(100.0), Value(104.0)}), listed({listed({Value(1.4), Value(2.4), Value(2.1), Value(2.6), listed({Value(214.0), Value(230.0), Value(196.0)}), Value(0.5)}), listed({Value(4.2), Value(2.4), Value(2.1), Value(2.6), listed({Value(214.0), Value(230.0), Value(196.0)}), Value(0.5)}), listed({Value(7.0), Value(2.4), Value(2.1), Value(2.6), listed({Value(214.0), Value(230.0), Value(196.0)}), Value(0.5)}), listed({Value(3.0), Value((-0.3)), Value(3.6), Value(0.3), listed({Value(214.0), Value(230.0), Value(196.0)}), Value(0.2)})}), listed({listed({Value(0.6), TX(1911), Value((-18.0)), Value(0.5)}), listed({Value(2.6), TX(4191), Value((-20.0)), Value(0.9), Value(0.9)})}), Value(function(w20385, "back", 3, {}, 2)), Value(function(w20386, "live", 3, {}, 2)), Value(function(w20390, "over", 3, {}, 2))});
}
// live 170268
Value w20446(const Call& c) { Globals& G = *now_; (void)c;     Value p_106352 = c[0]; Value t_106353 = c[1]; Value q2_106354 = c[2]; 
if (truthy(get(q2_106354, NM(846), SITE(177423)))) {
(void)({ const Value t268875[] = {p_106352, get(q2_106354, NM(846), SITE(177424)), Value(5.3), Value(1.0)}; call(G.auto_5427, undefined, t268875, uint32_t(4)); });
}
(void)({ const Value t268876 = p_106352; ({ const Value t268877[] = {Value(1.5), Value(0.0), Value(function(w20447, "", 1, {}, 2))}; invoke(t268876, NM(431), SITE(177425), t268877, uint32_t(3)); }); });
(void)({ const Value t268878 = q2_106354; ({ const Value t268879[] = {p_106352, t_106353, TX(2453), Value(1.52), made(SHAPE(2823), {Value(1.0), TX(1009), TX(623), Value(1.0)})}; invoke(t268878, NM(1977), SITE(177426), t268879, uint32_t(5)); }); });
return undefined;
}
// naninear 170931
Value w20578(const Call& c) { Globals& G = *now_; (void)c;     Value q2_106770 = c[0]; 
return ({ const Value t269882[] = {Value(1.7), Value(0.0), Value(function(w20579, "", 3, {}, 2)), made(SHAPE(2824), {listed({Value(250.0), Value(240.0), Value(214.0)}), listed({listed({Value(1.4), Value(0.9), Value(0.9), Value(0.8), listed({Value(255.0), Value(240.0), Value(190.0)}), Value(0.2)})}), listed({listed({Value(0.6), TX(17767), Value((-18.0)), Value(0.7), Value(0.8)}), listed({Value(2.6), TX(17769), Value((-16.0)), Value(0.9), Value(0.6)})}), Value(function(w20580, "live", 3, {}, 2))})}; call(G.FLAT2_5511, undefined, t269882, uint32_t(4)); });
}
// busy 171297
Value w20655(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((((!!truthy(get(self, NM(217), SITE(178151))) && !truthy(get(self, NM(1729), SITE(178152)))) && !truthy(get(self, NM(523), SITE(178153)))) && less(get(self, NM(1864), SITE(178154)), Value(45.0), 0)));
}
// bake 171402
Value w20670(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value E2_107050 = get(self, NM(426), SITE(178290)); bool flat10_107051 = (less(get(self, NM(428), SITE(178291)), Value(0.5), 0) && !truthy(get(E2_107050, NM(832), SITE(178292)))); Value low9_107052 = (flat10_107051 ? Value(Jmin(num(({ const Value t270563 = get(E2_107050, NM(450), SITE(178293)); !t270563.none() ? t270563 : Value(0.5); })), 0.2)) : ({ const Value t270564 = get(E2_107050, NM(450), SITE(178294)); !t270564.none() ? t270564 : Value(0.5); })); Value W8_107053 = (flat10_107051 ? Value(({ Value t270569 = get(E2_107050, NM(4), SITE(178295)); Jmax(num(t270569), ({ Value t270568 = add(({ const Value t270567 = ({ const Value t270566 = get(E2_107050, NM(13), SITE(178296)); truthy(t270566) ? t270566 : ({ Value t270565 = G.TOPS4_5532; element(t270565, get(self, NM(64), SITE(178297))); }); }); truthy(t270567) ? t270567 : Value(1.88); }), low9_107052); (num(t270568) / num(get(self, NM(428), SITE(178298)))); })); })) : (truthy(({ const bool t270574 = less(get(self, NM(428), SITE(178303)), Value(0.5), 0); !t270574 ? Value(t270574) : ({ Value t270573 = G.TOPS4_5532; element(t270573, get(self, NM(64), SITE(178304))); }); })) ? Value(({ Value t270572 = get(E2_107050, NM(4), SITE(178299)); Jmax(num(t270572), ({ Value t270571 = add(({ Value t270570 = G.TOPS4_5532; element(t270570, get(self, NM(64), SITE(178300))); }), low9_107052); (num(t270571) / num(get(self, NM(428), SITE(178301)))); })); })) : get(E2_107050, NM(4), SITE(178302)))); const Value t270577 = listOf(({ const Value t270575 = self; ({ const Value t270576[] = {get(self, NM(428), SITE(178305)), Value(0.0)}; invoke(t270575, NM(2576), SITE(178306), t270576, uint32_t(2)); }); })); Value b_107054 = element(t270577, 0.0); Value l_107055 = element(t270577, 1.0); double M7_107056 = ({ const double t270578 = (num(get(get(self, NM(128), SITE(178307)), NM(27), SITE(178308))) / num(W8_107053)); set(self, NM(1302), Value(t270578), SITE(178309)); t270578; }); double h4_107057 = ({ const double t270579 = ((num(get(get(self, NM(128), SITE(178310)), NM(40), SITE(178311))) / M7_107056) - num(low9_107052)); set(self, NM(200), Value(t270579), SITE(178312)); t270579; });
(void)({ const double t270581 = Jround(({ Value t270580 = get(get(self, NM(128), SITE(178313)), NM(40), SITE(178314)); (num(t270580) - (num(low9_107052) * M7_107056)); })); set(self, NM(224), Value(t270581), SITE(178315)); t270581; });
Value p_107058 = ({ const Value t270582[] = {({ const Value t270583 = b_107054; ({ const Value t270584[] = {TX(19)}; invoke(t270583, NM(41), SITE(178316), t270584, uint32_t(1)); }); }), Value(M7_107056)}; construct(G.Pen9_5466, t270582, uint32_t(2)); });
if (truthy(get(E2_107050, NM(832), SITE(178317)))) {
(void)({ const bool t270585 = true; set(p_107058, NM(832), Value(t270585), SITE(178318)); t270585; });
}
(void)({ const Value t270586 = p_107058; ({ const Value t270587[] = {Value(0.0), get(self, NM(224), SITE(178319)), Value(function(w20671, "", 1, {E2_107050, W8_107053, Value(h4_107057), self}, 2))}; invoke(t270586, NM(53), SITE(178320), t270587, uint32_t(3)); }); });
Value y_107059 = ({ const Value t270588 = l_107055; ({ const Value t270589[] = {TX(19)}; invoke(t270588, NM(41), SITE(178321), t270589, uint32_t(1)); }); });
(void)({ const Value t270590 = glue({TX(2404), get(E2_107050, NM(1144), SITE(178322)), TX(21)}); set(y_107059, NM(25), t270590, SITE(178323)); t270590; });
(void)({ const Value t270591 = y_107059; ({ const Value t270592[] = {Value(0.0), Value(0.0), get(l_107055, NM(27), SITE(178324)), get(l_107055, NM(40), SITE(178325))}; invoke(t270591, NM(44), SITE(178326), t270592, uint32_t(4)); }); });
(void)({ const Value t270593 = TX(296); set(y_107059, NM(220), t270593, SITE(178327)); t270593; });
for (Walk t270594(({ const Value t270596 = get(E2_107050, NM(258), SITE(178328)); truthy(t270596) ? t270596 : Value(array()); })); t270594.next();) { const Value t270595 = listOf(t270594.now()); Value a2_107061 = element(t270595, 0.0); Value b2_107062 = element(t270595, 1.0); Value r_107063 = element(t270595, 2.0); Value q2_107064 = element(t270595, 3.0); Value c2_107065 = element(t270595, 4.0); Value al_107066 = element(t270595, 5.0);
(void)({ double t270598 = (num(a2_107061) * M7_107056); double t270599 = ({ Value t270597 = get(self, NM(224), SITE(178329)); (num(t270597) - (num(b2_107062) * M7_107056)); }); double t270600 = (num(r_107063) * M7_107056); f1760(y_107059, Value(t270598), Value(t270599), Value(t270600), Value((num(q2_107064) * M7_107056)), c2_107065, al_107066); });
}
return undefined;
}
// function 172144
Value w20780(const Call& c) { Globals& G = *now_; (void)c;   const Value e_107245 = c.fn->held_()[0];  Value w_107260 = c[0]; 
return ({ const Value t271649 = ({ const Value t271647 = element(element(get(({ Value t271646 = G.KITS_92; element(t271646, get(e_107245, NM(1095), SITE(179512))); }), NM(1896), SITE(179513)), w_107260), 0.0); ({ const Value t271648[] = {TX(2808)}; invoke(t271647, NM(20), SITE(179514), t271648, uint32_t(1)); }); }); ({ const Value t271650[] = {Value(function(w20781, "", 1, {e_107245}, 2))}; invoke(t271649, NM(304), SITE(179515), t271650, uint32_t(1)); }); });
}
// feel 172314
Value w20858(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value f3_107445 = c[0]; 
Value n3_107446 = ({ const Value t272217[] = {made(SHAPE(776), {get(f3_107445, NM(167), SITE(180051))})}; call(G.feelAt_4736, undefined, t272217, uint32_t(1)); }); Value l_107447 = element(G.FEEL_4735, n3_107446); Value x_107448 = ({ Value t272218 = G.FEEL_4735; element(t272218, add(n3_107446, Value(1.0))); }); double up6_107449 = (looseEqual(get(f3_107445, NM(1200), SITE(180054)), null) ? 0.0 : ({ double t272219 = std::floor(num(get(f3_107445, NM(167), SITE(180052)))); (t272219 - std::floor(num(get(f3_107445, NM(1200), SITE(180053))))); }));
return glue({TX(18304), ((up6_107449 > 0.0) ? glue({TX(18305), Value(up6_107449), TX(18078)}) : TX(2)), TX(18306), Value(std::floor(num(get(f3_107445, NM(167), SITE(180055))))), TX(18307), ({ const Value t272220[] = {get(l_107447, NM(397), SITE(180056))}; call(G.h3_5544, undefined, t272220, uint32_t(1)); }), TX(18308), (looseEqual(get(f3_107445, NM(1200), SITE(180057)), null) ? TX(2) : TX(2847)), TX(18309), get(f3_107445, NM(167), SITE(180058)), TX(18310), (looseEqual(get(f3_107445, NM(1200), SITE(180060)), null) ? TX(2) : glue({TX(18311), get(f3_107445, NM(1200), SITE(180059)), TX(18310)})), ({ const Value t272225 = ({ const Value t272223 = ({ const Value t272221 = G.FEEL_4735; ({ const Value t272222[] = {Value(1.0)}; invoke(t272221, NM(211), SITE(180061), t272222, uint32_t(1)); }); }); ({ const Value t272224[] = {Value(function(w20859, "", 1, {}, 2))}; invoke(t272223, NM(16), SITE(180062), t272224, uint32_t(1)); }); }); ({ const Value t272226[] = {TX(2)}; invoke(t272225, NM(17), SITE(180063), t272226, uint32_t(1)); }); }), TX(18312), ({ const Value t272227[] = {get(l_107447, NM(1981), SITE(180064))}; call(G.h3_5544, undefined, t272227, uint32_t(1)); }), TX(2649), (truthy(x_107448) ? glue({TX(18313), get(x_107448, NM(53), SITE(180065)), TX(18314), ({ const Value t272228[] = {({ Value t272232 = ({ const Value t272229 = element(get(x_107448, NM(1981), SITE(180066)), 0.0); invoke(t272229, NM(1980), SITE(180067), nullptr, uint32_t(0)); }); add(t272232, ({ const Value t272230 = get(x_107448, NM(1981), SITE(180068)); ({ const Value t272231[] = {Value(1.0)}; invoke(t272230, NM(211), SITE(180069), t272231, uint32_t(1)); }); })); })}; call(G.h3_5544, undefined, t272228, uint32_t(1)); }), TX(2649)}) : TX(2)), TX(2694)});
}
// function 172622
Value w20948(const Call& c) { Globals& G = *now_; (void)c;     Value c2_107611 = c[0]; 
return Value(({ Value t272793 = get(c2_107611, NM(110), SITE(180639)); equal(t272793, get(G.S36_5584, NM(110), SITE(180640))); }));
}
// walks 173804
Value w21064(const Call& c) { Globals& G = *now_; (void)c;     Value v_107746 = c[0]; 
if (truthy(({ const Value t273597 = ({ const Value t273596 = v_107746; !truthy(t273596) ? t273596 : Value(G.handSelf_5676); }); !truthy(t273597) ? t273597 : G.handOn_5673; }))) {
{
(void)(G.handSelf_5676 = false);
(void)({ const Value t273598[] = {Value(false)}; call(G.hand6_5677, undefined, t273598, uint32_t(1)); });
}
}
if (!equal(G.back4_5728, v_107746)) {
(void)({ const Value t273599 = G.host3_5565; ({ const Value t273600[] = {TX(2732), made(SHAPE(1052), {Value(130.0), Value(num((G.back4_5728 = v_107746)))})}; invoke(t273599, NM(2318), SITE(181400), t273600, uint32_t(2)); }); });
}
return undefined;
}
// main 174222
Value w21143(const Call& c) { Globals& G = *now_; (void)c;      
return glue({(truthy(get(G.S36_5584, NM(1784), SITE(181734))) ? TX(2) : glue({(truthy(({ const Value t273909 = ({ Value t273907; t273907 = get(({ const Value t273908 = get(G.tour_5829, NM(119), SITE(181726)); if (t273908.none()) goto L273906; get(t273908, NM(78), SITE(181727)); }), NM(848), SITE(181728)); L273906: t273907; }); !truthy(t273909) ? t273909 : Value(equal(get(G.S36_5584, NM(1019), SITE(181729)), TX(2787))); })) ? TX(18544) : TX(2)), ({ const Value t273910[] = {TX(18545), TX(18546), G.SKIES2_4530, get(get(G.tour_5829, NM(179), SITE(181730)), NM(410), SITE(181731)), TX(18547)}; call(G.ask_5792, undefined, t273910, uint32_t(5)); }), ({ const Value t273911[] = {TX(18548), TX(18549), G.HOURS2_4528, get(get(G.tour_5829, NM(179), SITE(181732)), NM(102), SITE(181733))}; call(G.ask_5792, undefined, t273911, uint32_t(4)); })})), ({ const Value t273912[] = {TX(2974), TX(16133), ({ const Value t273913 = G.LEVELS3_4009; ({ const Value t273914[] = {Value(function(w21144, "", 1, {}, 2))}; invoke(t273913, NM(16), SITE(181735), t273914, uint32_t(1)); }); }), get(G.S36_5584, NM(422), SITE(181736)), get(({ Value t273915 = G.LEVELS3_4009; element(t273915, get(G.S36_5584, NM(422), SITE(181737))); }), NM(48), SITE(181738))}; call(G.ask_5792, undefined, t273912, uint32_t(5)); }), ({ const Value t273916[] = {TX(18550), TX(18551), (equal(get(G.S36_5584, NM(1019), SITE(181739)), TX(38)) ? listed({listed({Value(1.0), TX(4846)}), listed({Value(2.0), TX(4847)})}) : listed({TX(4849), TX(4846), TX(4847)})), call(G.boxNow_5657, undefined, nullptr, uint32_t(0))}; call(G.ask_5792, undefined, t273916, uint32_t(4)); }), (truthy(call(G.boxNow_5657, undefined, nullptr, uint32_t(0))) ? TX(2) : ({ const Value t273917[] = {TX(18552), TX(18553), listed({TX(18554), TX(18555), TX(18556)}), get(get(G.S36_5584, NM(2327), SITE(181740)), NM(1372), SITE(181741))}; call(G.ask_5792, undefined, t273917, uint32_t(4)); })), ({ const Value t273918[] = {TX(994), TX(18491), call(G.ears3_5751, undefined, nullptr, uint32_t(0)), get(G.S36_5584, NM(726), SITE(181742))}; call(G.ask_5792, undefined, t273918, uint32_t(4)); }), ({ const Value t273919[] = {TX(4988), TX(18557), get(G.S36_5584, NM(2330), SITE(181743)), Value(1.4)}; call(G.slide3_5796, undefined, t273919, uint32_t(4)); }), (truthy(get(G.S36_5584, NM(1784), SITE(181748))) ? TX(2) : ({ Value t273922 = ({ const Value t273920[] = {TX(18558), TX(18559), G.DENSITY_5817, get(get(G.tour_5829, NM(179), SITE(181744)), NM(586), SITE(181745))}; call(G.ask_5792, undefined, t273920, uint32_t(4)); }); add(t273922, ({ const Value t273921[] = {TX(18560), TX(18561), G.LANDS5_4525, get(get(G.tour_5829, NM(179), SITE(181746)), NM(78), SITE(181747))}; call(G.ask_5792, undefined, t273921, uint32_t(4)); })); })), ({ const Value t273923[] = {TX(18562)}; call(G.distance_5793, undefined, t273923, uint32_t(1)); }), ({ const Value t273924[] = {TX(18563), TX(18564), listed({TX(18565), TX(18566), TX(18567)}), get(get(G.S36_5584, NM(1034), SITE(181749)), NM(865), SITE(181750))}; call(G.ask_5792, undefined, t273924, uint32_t(4)); }), call(G.onScreen_5808, undefined, nullptr, uint32_t(0))});
}
// function 174255
Value w21167(const Call& c) { (void)c;     Value e_107855 = c[0]; 
return glue({get(e_107855, NM(64), SITE(181954)), TX(2680), get(e_107855, NM(471), SITE(181955)), TX(197), get(e_107855, NM(395), SITE(181956))});
}
// padRow 174267
Value w21175(const Call& c) { Globals& G = *now_; (void)c;     Value side7_107872 = c[0]; 
return ({ const Value t274135 = ({ const Value t274133 = element(G.PLACES5_4552, side7_107872); ({ const Value t274134[] = {Value(function(w21176, "", 1, {}, 2))}; invoke(t274133, NM(16), SITE(181978), t274134, uint32_t(1)); }); }); ({ const Value t274136[] = {TX(2)}; invoke(t274135, NM(17), SITE(181979), t274136, uint32_t(1)); }); });
}
// rules 174318
Value w21199(const Call& c) { Globals& G = *now_; (void)c;      
return f6058(get(G.S36_5584, NM(422), SITE(182089)), Value(true));
}
// open 174834
Value w21287(const Call& c) { Globals& G = *now_; (void)c;     Value car3_107985 = c[0]; 
if (!truthy(get(G.S36_5584, NM(2337), SITE(182483)))) {
return Value(false);
}
(void)({ const Value t274722 = G.host3_5565; ({ const Value t274723[] = {f5870(TX(2848), ({ const Value t274727 = ({ Value t274725; t274725 = ({ const Value t274726 = get(G.host3_5565, NM(1992), SITE(182484)); if (t274726.none()) goto L274724; get(t274726, NM(3745), SITE(182485)); }); L274724: t274725; }); truthy(t274727) ? t274727 : Value(48000.0); }), undefined)}; invoke(t274722, NM(542), SITE(182486), t274723, uint32_t(1)); }); });
if (truthy(({ const Value t274728 = G.runs4_5837; ({ const Value t274729[] = {car3_107985, null, Value(true)}; invoke(t274728, NM(1969), SITE(182487), t274729, uint32_t(3)); }); }))) {
return Value(true);
}
(void)({ const Value t274730 = G.host3_5565; ({ const Value t274731[] = {null}; invoke(t274730, NM(542), SITE(182488), t274731, uint32_t(1)); }); });
return Value(false);
}
void endOf38() {}
extern const Place PLACES38[] = {{(const void*)f72, "shadows.js:17 profile"},
{(const void*)w142, "germanykit.js:21 gable"},
{(const void*)f202, "germanyview.js:112 beach"},
{(const void*)w216, "germanchurches.js:49 function"},
{(const void*)f257, "window.js:8 r"},
{(const void*)f380, "road.js:37 sea"},
{(const void*)w426, "road.js:192 function"},
{(const void*)w441, "road.js:211 seek"},
{(const void*)f449, "road.js:225 q2"},
{(const void*)f464, "roadfine.js:63 rider"},
{(const void*)f495, "roadcars.js:166 limb6"},
{(const void*)f513, "massif.js:22 X"},
{(const void*)f541, "figure.js:161 leg3"},
{(const void*)w617, "figure.js:212 cuffs"},
{(const void*)w629, "figure.js:214 gun"},
{(const void*)w642, "figure.js:215 crate"},
{(const void*)f696, "fauna.js:276 R3"},
{(const void*)g915, "stationlocal.js:60 function"}, {(const void*)w915, "stationlocal.js:60 function"},
{(const void*)g966, "stationlocal.js:92 function"}, {(const void*)w966, "stationlocal.js:92 function"},
{(const void*)w1052, "stationlocal.js:139 function"},
{(const void*)g1068, "stationlocal.js:150 function"}, {(const void*)w1068, "stationlocal.js:150 function"},
{(const void*)f1101, "stationwild.js:14 wild"},
{(const void*)g1181, "stationwild.js:51 function"}, {(const void*)w1181, "stationwild.js:51 function"},
{(const void*)w1278, "stationrest.js:58 function"},
{(const void*)w1397, "stationmoon.js:16 function"},
{(const void*)f1464, "stationway.js:19 put6"},
{(const void*)w1486, "stationlife.js:233 function"},
{(const void*)f1496, "africabeasts.js:83 wild2"},
{(const void*)f1672, "carart.js:1431 through"},
{(const void*)w1857, "roadpaint.js:36 function"},
{(const void*)w1859, "roadpaint.js:41 function"},
{(const void*)f1894, "roadpaint.js:71 mid5"}, {(const void*)w1894, "roadpaint.js:71 mid5"},
{(const void*)w1944, "light.js:115 function"},
{(const void*)w1955, "light.js:140 function"},
{(const void*)f2095, "roadview.js:507 looks"}, {(const void*)w2095, "roadview.js:507 looks"},
{(const void*)f2124, "roadview.js:586 guards"},
{(const void*)w2309, "roadview.js:566 function"},
{(const void*)w2357, "roadview.js:812 function"},
{(const void*)w2384, "alpsland.js:73 function"},
{(const void*)f2423, "nevadaview.js:123 ledges"},
{(const void*)f2439, "nevadaview.js:308 h4"},
{(const void*)f2492, "nevadaland.js:90 area5"},
{(const void*)w2526, "nevadaland.js:164 function"},
{(const void*)w2563, "nevadacity.js:131 function"},
{(const void*)f2645, "africaview.js:110 path4"},
{(const void*)f2678, "stalls.js:45 hung2"},
{(const void*)w2726, "asiaview.js:116 function"},
{(const void*)f2728, "asiaview.js:118 flush2"},
{(const void*)w2739, "asiaview.js:135 function"},
{(const void*)f2815, "asiaplaces.js:104 r"}, {(const void*)w2815, "asiaplaces.js:104 r"},
{(const void*)f2856, "africaplaces.js:75 hut6"}, {(const void*)w2856, "africaplaces.js:75 hut6"},
{(const void*)f3028, "moontown.js:138 id"},
{(const void*)f3055, "mooncity.js:42 y"},
{(const void*)f3122, "mooncity.js:116 t"},
{(const void*)f3157, "mooncity.js:151 rock3"},
{(const void*)f3178, "mooncity.js:185 y"},
{(const void*)w3228, "mooncity.js:247 span"},
{(const void*)f3248, "moonsky.js:35 lightOn"},
{(const void*)f3253, "moonsky.js:54 nebula"},
{(const void*)f3393, "japankit.js:155 run9"},
{(const void*)w3506, "japantokyo.js:180 function"},
{(const void*)w3635, "japanroad.js:25 function"},
{(const void*)f3655, "coarse.js:13 h4"},
{(const void*)w3676, "coarse.js:52 function"},
{(const void*)w3685, "coarse.js:77 function"},
{(const void*)f3716, "portal.js:33 F6"},
{(const void*)w3751, "borewall.js:36 function"},
{(const void*)w3834, "sites.js:315 function"},
{(const void*)w3854, "sites.js:335 function"},
{(const void*)f4077, "houses.js:22 slope2"},
{(const void*)w4101, "houses.js:43 at"},
{(const void*)f4149, "cast.js:47 portrait"},
{(const void*)f4182, "meet.js:61 p"},
{(const void*)f4196, "meet.js:35 h4"},
{(const void*)f4260, "tokyo.js:34 far7"}, {(const void*)w4260, "tokyo.js:34 far7"},
{(const void*)w4299, "wetland.js:12 e"},
{(const void*)w4324, "skin.js:15 function"},
{(const void*)w4487, "solid.js:85 function"},
{(const void*)w4489, "solid.js:90 function"},
{(const void*)w4508, "solid.js:114 function"},
{(const void*)w4537, "solid.js:142 function"},
{(const void*)w4547, "solid.js:152 function"},
{(const void*)f4553, "traffic.js:20 glass2"},
{(const void*)w4633, "out.js:83 function"},
{(const void*)w4662, "gl.js:246 function"},
{(const void*)w4749, "order.js:10 function"},
{(const void*)f4758, "garage.js:5 wide4"},
{(const void*)w4940, "story.js:567 function"},
{(const void*)f4985, "career.js:215 worth"}, {(const void*)w4985, "career.js:215 worth"},
{(const void*)f5034, "career.js:412 whoSells"},
{(const void*)f5223, "shopcal.js:10 floor9"},
{(const void*)w5263, "shoprudy.js:35 function"},
{(const void*)w5320, "shopmarta.js:27 function"},
{(const void*)w5385, "shopollie.js:69 function"},
{(const void*)w5539, "shophome.js:72 function"},
{(const void*)w5575, "shopshed.js:126 shedTruck"},
{(const void*)w5620, "shopshed.js:191 at"},
{(const void*)f5633, "shopshed.js:206 silence"},
{(const void*)w5665, "shopshed.js:240 function"},
{(const void*)w5690, "shopshed.js:263 function"},
{(const void*)w5752, "shoppaint.js:47 function"},
{(const void*)w5772, "shopacts.js:31 function"},
{(const void*)w6102, "shim.js:2 getContext"},
{(const void*)f6165, "draw.js:109 c2"},
{(const void*)w6169, "draw.js:113 setCar"},
{(const void*)w6277, "dials2.js:37 live"},
{(const void*)w6347, "dials2.js:230 live"},
{(const void*)w6457, "dials.js:36 constructor"},
{(const void*)w6462, "dials.js:44 sign"},
{(const void*)w6469, "dials.js:65 star"},
{(const void*)w6556, "dials.js:193 live"},
{(const void*)w6625, "dials.js:370 live"},
{(const void*)w6851, "clocks.js:249 function"},
{(const void*)w6932, "beat.js:6 at"},
{(const void*)w7004, "motion.js:102 whirlOf"},
{(const void*)w7022, "tunnelwall.js:15 kitOf2"},
{(const void*)w7079, "mould.js:13 still2"},
{(const void*)w7159, "germanyview.js:29 function"},
{(const void*)w7180, "germanyview.js:87 function"},
{(const void*)w7181, "germanyview.js:88 over"},
{(const void*)w7201, "germanyview.js:131 dykesheep"},
{(const void*)w7434, "germanysights.js:81 bavfarm"},
{(const void*)w7441, "germanysights.js:95 digger"},
{(const void*)w7477, "germanysights.js:155 function"},
{(const void*)w7592, "germanylittles.js:4 out"},
{(const void*)w7612, "germanylittles.js:34 amber"},
{(const void*)w7630, "germanylittles.js:67 function"},
{(const void*)w7716, "roadcars.js:19 function"},
{(const void*)f7818, "roadfast.js:81 reach7"},
{(const void*)w7860, "roadknown.js:7 fresh"},
{(const void*)w7904, "roadroom.js:57 most"},
{(const void*)w7940, "roadhand.js:64 tell"},
{(const void*)w7973, "roadround.js:30 comes"},
{(const void*)w8051, "figure.js:20 point"},
{(const void*)w8474, "stationrest.js:37 truck"},
{(const void*)w8555, "stationplays.js:112 when"},
{(const void*)w8591, "stationlife.js:31 function"},
{(const void*)w8631, "stationlife.js:101 function"},
{(const void*)w8646, "stationlife.js:107 snd"},
{(const void*)w8730, "stationlife.js:216 indoors"},
{(const void*)w8872, "roadherd.js:52 function"},
{(const void*)w8977, "carart.js:1320 function"},
{(const void*)w9062, "shopthings.js:1 gears"},
{(const void*)w9247, "cloudpaint.js:173 st"},
{(const void*)w9260, "skylight.js:6 openOf"},
{(const void*)w9296, "weather.js:53 constructor"},
{(const void*)w9317, "weather.js:120 eye"},
{(const void*)w9343, "wild.js:19 when"},
{(const void*)w9497, "shopthings.js:26 l"},
{(const void*)w9533, "shopthings.js:91 hoistHook"},
{(const void*)w9558, "shopthings.js:115 extinguisher"},
{(const void*)w9738, "stills.js:32 function"},
{(const void*)w9792, "roadview.js:132 spotOf"},
{(const void*)w9803, "roadview.js:156 airOf"},
{(const void*)w9858, "alpssights.js:89 liftstation"},
{(const void*)f9958, "alpsland.js:36 high4"},
{(const void*)w10043, "alpslittles.js:62 summitcross"},
{(const void*)w10058, "alps.js:4 cold"},
{(const void*)w10088, "tow.js:6 function"},
{(const void*)w10216, "nevadaview.js:277 locals"},
{(const void*)w10243, "nevadaview.js:340 room"},
{(const void*)w10257, "nevadaland.js:7 cone3"},
{(const void*)w10305, "nevadaland.js:125 function"},
{(const void*)w10352, "nevadacanyon.js:10 ridge3"},
{(const void*)w10354, "nevadacanyon.js:12 edge3"},
{(const void*)w10416, "nevadasights.js:47 natbridge"},
{(const void*)w10422, "nevadasights.js:51 slotgate"},
{(const void*)w10455, "nevadasights.js:92 speedboats"},
{(const void*)w10471, "nevadasights.js:112 function"},
{(const void*)w10516, "nevadasights.js:159 function"},
{(const void*)w10595, "nevadalittles.js:97 lemonade"},
{(const void*)w10811, "africaplants.js:32 plantain"},
{(const void*)w10858, "africalittles.js:36 each"},
{(const void*)w10943, "africaview.js:6 wide2"},
{(const void*)w10994, "africaview.js:54 function"},
{(const void*)w11041, "stalls.js:9 function"},
{(const void*)w11067, "stalls.js:42 K_"},
{(const void*)w11204, "asiaview.js:202 level"},
{(const void*)w11299, "asiaview.js:417 function"},
{(const void*)f11350, "asiaplaces.js:172 win3"},
{(const void*)w11396, "asiaplaces.js:218 function"},
{(const void*)w11502, "africaplaces.js:182 wonderhouse"},
{(const void*)w11526, "africaplaces.js:211 honeystand"},
{(const void*)w11594, "africa.js:114 species"},
{(const void*)w11625, "asiabazaar.js:15 fruit"},
{(const void*)w11703, "asia.js:24 function"},
{(const void*)w11705, "asia.js:31 snow"},
{(const void*)w11839, "floridaview.js:214 conchbar"},
{(const void*)w11865, "floridaview.js:244 whale"},
{(const void*)w11933, "floridaplaces.js:9 day13"},
{(const void*)w11944, "floridaplaces.js:29 function"},
{(const void*)w11983, "floridaplaces.js:165 function"},
{(const void*)f11985, "floridaplaces.js:167 f3"},
{(const void*)w12059, "floridaplaces.js:240 tippedhouse"},
{(const void*)w12109, "floridaplaces.js:300 S10"},
{(const void*)f12201, "florida.js:152 clear2"},
{(const void*)w12267, "moonstamp.js:34 dpr"},
{(const void*)w12271, "moonstamp.js:54 slab"},
{(const void*)w12286, "moonstamp.js:66 column"},
{(const void*)w12313, "moontown.js:16 function"},
{(const void*)w12404, "mooncity.js:10 tramsAt"},
{(const void*)w12410, "mooncity.js:15 function"},
{(const void*)w12518, "moonlockview.js:118 css"},
{(const void*)f12545, "moonsights.js:25 x"},
{(const void*)w12636, "dreamview.js:124 bigdome"},
{(const void*)w12695, "japankit.js:16 ginkgo"},
{(const void*)w12707, "japankit.js:20 function"},
{(const void*)f12837, "japansights.js:7 at14"},
{(const void*)w12842, "japansights.js:12 trees"},
{(const void*)w12913, "japanplaces.js:76 function"},
{(const void*)w12950, "japanlittles.js:19 function"},
{(const void*)w12989, "japanlittles.js:71 higanbana"},
{(const void*)w13017, "japanlittles.js:97 koi"},
{(const void*)w13024, "japanlittles.js:105 luckycat"},
{(const void*)w13088, "japancars.js:40 function"},
{(const void*)w13151, "track.js:22 at"},
{(const void*)w13155, "track.js:32 beside"},
{(const void*)w13246, "rails.js:49 bare"},
{(const void*)w13287, "sites.js:15 function"},
{(const void*)w13303, "sites.js:33 gable"},
{(const void*)w13359, "sites.js:114 tyres"},
{(const void*)w13526, "moon.js:23 function"},
{(const void*)w13563, "moon.js:66 MOUTH"},
{(const void*)w13566, "moon.js:68 bore"},
{(const void*)w13580, "moon.js:74 function"},
{(const void*)w13703, "moon.js:158 function"},
{(const void*)w13714, "moon.js:161 function"},
{(const void*)f13792, "moon.js:242 across2"},
{(const void*)w13917, "tokyo.js:4 sh"},
{(const void*)w13964, "scene.js:54 calm_"},
{(const void*)w14069, "scene.js:148 yard"},
{(const void*)w14087, "scene.js:166 function"},
{(const void*)w14305, "solid.js:154 function"},
{(const void*)w14351, "traffic.js:97 nose"},
{(const void*)w14365, "traffic.js:129 face"},
{(const void*)w14426, "traffic.js:253 back"},
{(const void*)w14475, "traffic.js:313 nose"},
{(const void*)w14543, "traffic.js:445 stacks"},
{(const void*)w14610, "traffic.js:560 rear"},
{(const void*)w14625, "traffic.js:596 back"},
{(const void*)w14722, "eight.js:142 bonnet"},
{(const void*)w14840, "young.js:347 front"},
{(const void*)w14920, "street.js:207 draw"},
{(const void*)w14945, "street.js:431 rear"},
{(const void*)w14952, "street.js:485 function"},
{(const void*)w15225, "hoods.js:81 draw"},
{(const void*)w15460, "folk.js:27 draw"},
{(const void*)w15483, "sunmap.js:23 function"},
{(const void*)w15494, "others.js:34 ask"},
{(const void*)w15778, "cars2.js:9 door"},
{(const void*)w15849, "glass.js:8 step"},
{(const void*)w15881, "scene.js:87 leafOf"},
{(const void*)w15930, "scene.js:162 next"},
{(const void*)w15934, "scene.js:183 blend"},
{(const void*)w16082, "crash.js:40 pace"},
{(const void*)w16111, "crash.js:122 function"},
{(const void*)w16129, "ride.js:26 there"},
{(const void*)w16168, "strip.js:23 function"},
{(const void*)w16275, "garage.js:60 function"},
{(const void*)w16294, "garage.js:83 function"},
{(const void*)w16401, "crowd.js:278 function"},
{(const void*)w16432, "surroundlife.js:20 function"},
{(const void*)w16509, "surroundlife.js:100 function"},
{(const void*)w16525, "surroundlife.js:117 function"},
{(const void*)w16600, "surroundlife.js:197 function"},
{(const void*)w16622, "surroundlife.js:208 function"},
{(const void*)w16639, "surroundlife.js:211 function"},
{(const void*)w16683, "surround.js:73 function"},
{(const void*)w16697, "surround.js:88 function"},
{(const void*)w16843, "surround.js:250 clock"},
{(const void*)w16952, "station.js:177 ground"},
{(const void*)w17122, "stage.js:4 clamp22"},
{(const void*)w17327, "roaddock.js:24 function"},
{(const void*)w17376, "tour.js:39 rnd"},
{(const void*)w17411, "tour.js:96 step"},
{(const void*)f17419, "tour.js:120 q2"},
{(const void*)w17458, "tour.js:209 function"},
{(const void*)w17721, "story.js:322 none"},
{(const void*)w17802, "story.js:448 none"},
{(const void*)w18030, "career.js:488 title"},
{(const void*)w18164, "career.js:596 scenelater"},
{(const void*)w18170, "career.js:602 function"},
{(const void*)w18211, "career.js:647 net3"},
{(const void*)w18259, "career.js:909 dayOf3"},
{(const void*)w18313, "career.js:999 function"},
{(const void*)w18381, "career.js:1034 paint"},
{(const void*)w18418, "career.js:1052 trap"},
{(const void*)w18855, "shopdrive.js:1 extras"},
{(const void*)w18867, "shopdrive.js:6 css11"},
{(const void*)w18930, "shophome.js:33 shell4"},
{(const void*)w18946, "shophome.js:80 function"},
{(const void*)w18951, "shophome.js:85 function"},
{(const void*)w19171, "shoppaint.js:5 S20"},
{(const void*)w19176, "shoppaint.js:22 mist4"},
{(const void*)w19237, "shoplife.js:24 at"},
{(const void*)w19314, "shoplife.js:48 at"},
{(const void*)w19471, "shop.js:69 X"},
{(const void*)w19515, "shop.js:112 function"},
{(const void*)w19575, "shopdeal.js:19 floor8"},
{(const void*)w19656, "shopfilm.js:26 begin"},
{(const void*)w19687, "firstplaces.js:7 function"},
{(const void*)w19740, "firstplaces.js:103 end"},
{(const void*)w19767, "firstplaces.js:142 cam"},
{(const void*)w19793, "firstevening.js:29 function"},
{(const void*)w19798, "firstevening.js:40 function"},
{(const void*)w19804, "firstevening.js:46 taken"},
{(const void*)w19817, "firstevening.js:74 settle"},
{(const void*)w19848, "firstevening.js:145 function"},
{(const void*)w19990, "lastweek.js:62 outside"},
{(const void*)w20000, "lastweek.js:77 function"},
{(const void*)w20058, "weekcard.js:84 function"},
{(const void*)w20068, "weekcard.js:95 live"},
{(const void*)w20089, "weekcard.js:110 cash"},
{(const void*)w20112, "weekcard.js:123 function"},
{(const void*)w20120, "weekcard.js:128 back"},
{(const void*)w20169, "weekcard.js:158 function"},
{(const void*)w20194, "weekcard.js:178 function"},
{(const void*)w20212, "weekcard.js:189 back"},
{(const void*)w20218, "weekcard.js:191 function"},
{(const void*)w20245, "storynear.js:26 FACE3"},
{(const void*)w20266, "storyart.js:34 clockface"},
{(const void*)w20366, "storyart.js:105 mick"},
{(const void*)w20384, "storyart.js:117 garage"},
{(const void*)w20446, "storyart.js:142 live"},
{(const void*)w20578, "storyart.js:207 naninear"},
{(const void*)w20655, "storyart.js:244 busy"},
{(const void*)w20670, "storyart.js:262 bake"},
{(const void*)w20780, "careerview.js:141 function"},
{(const void*)w20858, "careerview.js:232 feel"},
{(const void*)w20948, "main.js:57 function"},
{(const void*)w21064, "main.js:288 walks"},
{(const void*)w21143, "main.js:360 main"},
{(const void*)w21167, "main.js:375 function"},
{(const void*)w21175, "main.js:381 padRow"},
{(const void*)w21199, "main.js:406 rules"},
{(const void*)w21287, "main.js:479 open"},
{(const void*)endOf38, nullptr}};
extern const size_t PLACED38 = sizeof PLACES38 / sizeof(Place);
