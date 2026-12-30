#include "game.hpp"
// function 9905
Value w81(const Call& c) { (void)c;     Value a2_7570 = c[0]; Value b_7571 = c[1]; 
return Value(({ const double t749 = ({ Value t747 = element(a2_7570, 0.0); (num(t747) - num(element(b_7571, 0.0))); }); truthy(t749) ? t749 : ({ Value t748 = element(a2_7570, 1.0); (num(t748) - num(element(b_7571, 1.0))); }); }));
}
// box 10451
Value w133(const Call& c) { (void)c;   Box* P14_7939 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value a2_7950 = c[0]; Value b_7951 = c[1]; Value w_7952 = c[2]; Value h4_7953 = c[3]; Value q2_7954 = c[4]; Value t1203 = c[5]; if (t1203.undef()) t1203 = Value(true); Value s2_7955 = t1203; 
(void)({ const Value t1204 = P14_7939->v; ({ const Value t1205[] = {listed({listed({a2_7950, b_7951}), listed({add(a2_7950, w_7952), b_7951}), listed({add(a2_7950, w_7952), add(b_7951, h4_7953)}), listed({a2_7950, add(b_7951, h4_7953)})}), q2_7954, s2_7955}; invoke(t1204, NM(245), SITE(806), t1205, uint32_t(3)); }); });
return undefined;
}
// onto 11156
Value f170(Value x_8268, Value f3_8269) { Globals& G = *now_; 
if (!truthy(G.c_408)) {
return call(f3_8269, undefined, nullptr, uint32_t(0));
}
if (truthy(({ const bool t1852 = equal(get(G.c_408, NM(312), SITE(1202)), Value(true)); !t1852 ? Value(t1852) : get(x_8268, NM(312), SITE(1203)); }))) {
{
Value was2_8273 = G.c_408;
(void)(G.c_408 = x_8268);
(void)({ const Value t1853 = global(NM(316), SITE(1204)); ({ const Value t1854[] = {x_8268}; invoke(t1853, NM(317), SITE(1205), t1854, uint32_t(1)); }); });
{ Finally fin_1855([&] {
(void)({ const Value t1856 = global(NM(316), SITE(1206)); ({ const Value t1857[] = {x_8268}; invoke(t1856, NM(75), SITE(1207), t1857, uint32_t(1)); }); });
(void)(G.c_408 = was2_8273);
});
{
return call(f3_8269, undefined, nullptr, uint32_t(0));
}
}
}
}
(void)call(G.flush_433, undefined, nullptr, uint32_t(0));
(void)(G.has_421 = false);
Value was_8270 = G.c_408; Value q2_8271 = listed({G.x0_409, G.y0_410, G.x1_411, G.y1_412, G.kx_416, G.ky_417}); Value l_8272 = ({ const Value t1858 = G.stack_418; ({ const Value t1859[] = {Value(0.0)}; invoke(t1858, NM(318), SITE(1208), t1859, uint32_t(1)); }); });
for (Walk t1860(G.NAMES_407); t1860.next();) { Value k_8274 = t1860.now();
(void)({ const Value t1861 = element(G.OWN2_438, k_8274); put(x_8268, k_8274, t1861); t1861; });
}
(void)(G.c_408 = x_8268);
(void)(G.x0_409 = (G.y0_410 = Value(1000000000.0)));
(void)(G.x1_411 = (G.y1_412 = Value((-1000000000.0))));
(void)(G.kx_416 = (G.ky_417 = Value(1.0)));
{ Finally fin_1862([&] {
(void)call(G.flush_433, undefined, nullptr, uint32_t(0));
(void)(G.has_421 = false);
for (Walk t1863(G.NAMES_407); t1863.next();) { Value k_8275 = t1863.now();
(void)eraseAt(x_8268, k_8275);
}
(void)(G.c_408 = was_8270);
(void)({ const Value t1864 = q2_8271; const Value t1865 = listOf(t1864); G.x0_409 = element(t1865, 0.0); G.y0_410 = element(t1865, 1.0); G.x1_411 = element(t1865, 2.0); G.y1_412 = element(t1865, 3.0); G.kx_416 = element(t1865, 4.0); G.ky_417 = element(t1865, 5.0); t1864; });
(void)({ const double t1866 = 0.0; set(G.stack_418, NM(54), Value(t1866), SITE(1209)); t1866; });
(void)({ const Value t1867 = G.stack_418; ({ Arr* t1868 = array(1); spread(t1868, l_8272); const Value t1868r = invoke(t1867, NM(2), SITE(1210), t1868->a, uint32_t(t1868->n)); keep(t1868); t1868r; }); });
});
{
return call(f3_8269, undefined, nullptr, uint32_t(0));
}
}
}
// dim12 16888
Value f273(Value q2_9226, Value css12_9205, Value mixc16_9206, Value K_9199, Value o_9203, Value L3_9207) { 
return ({ const Value t3855[] = {({ const Value t3856[] = {({ const Value t3857 = K_9199; ({ const Value t3858[] = {get(o_9203, NM(108), SITE(2433)), ({ const Value t3859 = L3_9207; ({ const Value t3860[] = {q2_9226}; invoke(t3859, NM(267), SITE(2434), t3860, uint32_t(1)); }); })}; invoke(t3857, NM(284), SITE(2435), t3858, uint32_t(2)); }); }), get(L3_9207, NM(78), SITE(2436)), Value((0.2 + (0.5 * (1.0 - num(get(L3_9207, NM(263), SITE(2437)))))))}; call(mixc16_9206, undefined, t3856, uint32_t(3)); })}; call(css12_9205, undefined, t3855, uint32_t(1)); });
}
Value w273(const Call& c) { (void)c; const Value css12_9205 = c.fn->held_()[0]; const Value mixc16_9206 = c.fn->held_()[1]; const Value K_9199 = c.fn->held_()[2]; const Value o_9203 = c.fn->held_()[3]; const Value L3_9207 = c.fn->held_()[4]; return Value(f273(c[0], css12_9205, mixc16_9206, K_9199, o_9203, L3_9207)); }
// bend3 19235
Value f320(Value q2_9652, Value arcs_9526, Value want_9527) { Globals& G = *now_; 
double a2_9653 = (-1.0); Value b_9654 = lengthOf(arcs_9526, SITE(3003));
while ((({ Value t4839 = b_9654; (num(t4839) - a2_9653); }) > 1.0)) {
{
double h4_9661 = double(i32(num(({ double t4840 = a2_9653; add(Value(t4840), b_9654); }))) >> (u32(1.0) & 31));
if (less(get(element(arcs_9526, h4_9661), NM(7), SITE(3004)), q2_9652, 2)) {
(void)(a2_9653 = h4_9661);
} else {
(void)(b_9654 = Value(h4_9661));
}
}
}
if ((a2_9653 < 0.0)) {
return listed({Value(0.0), element(want_9527, 0.0)});
}
Value o_9655 = element(arcs_9526, a2_9653); double u_9656 = (num(q2_9652) - num(get(o_9655, NM(7), SITE(3005))));
if (less(Value(u_9656), get(o_9655, NM(58), SITE(3006)), 3)) {
return listed({Value(0.0), ({ Value t4844 = ({ Value t4841 = element(want_9527, 0.0); add(t4841, get(o_9655, NM(434), SITE(3007))); }); add(t4844, Value(({ Value t4843 = get(o_9655, NM(135), SITE(3008)); (num(t4843) * ({ Value t4842 = get(o_9655, NM(58), SITE(3009)); (num(t4842) - num(get(o_9655, NM(433), SITE(3010)))); })); }))); })});
}
double end_9657 = (u_9656 - ({ Value t4845 = get(o_9655, NM(58), SITE(3011)); (num(t4845) - num(get(o_9655, NM(433), SITE(3012)))); })); double v_9658 = Jmin(u_9656, ({ Value t4846 = get(o_9655, NM(58), SITE(3013)); (num(t4846) - num(get(o_9655, NM(433), SITE(3014)))); })); double into2_9659 = (less(Value(v_9658), get(o_9655, NM(433), SITE(3018)), 0) ? ({ Value t4848 = get(o_9655, NM(433), SITE(3015)); (num(t4848) * num(({ const Value t4847[] = {Value((v_9658 / num(get(o_9655, NM(433), SITE(3016)))))}; call(G.area2_658, undefined, t4847, uint32_t(1)); }))); }) : (v_9658 - (num(get(o_9655, NM(433), SITE(3017))) / 2.0))); double away3_9660 = ((end_9657 > 0.0) ? (end_9657 - ({ Value t4850 = get(o_9655, NM(433), SITE(3019)); (num(t4850) * num(({ const Value t4849[] = {Value((end_9657 / num(get(o_9655, NM(433), SITE(3020)))))}; call(G.area2_658, undefined, t4849, uint32_t(1)); }))); })) : 0.0);
return listed({Value(({ Value t4853 = get(o_9655, NM(135), SITE(3021)); (num(t4853) * num((less(Value(u_9656), get(o_9655, NM(433), SITE(3024)), 0) ? ({ const Value t4851[] = {Value((u_9656 / num(get(o_9655, NM(433), SITE(3022)))))}; call(G.S2_224, undefined, t4851, uint32_t(1)); }) : Value(((end_9657 > 0.0) ? (1.0 - num(({ const Value t4852[] = {Value((end_9657 / num(get(o_9655, NM(433), SITE(3023)))))}; call(G.S2_224, undefined, t4852, uint32_t(1)); }))) : 1.0))))); })), ({ Value t4855 = ({ Value t4854 = element(want_9527, 0.0); add(t4854, get(o_9655, NM(434), SITE(3025))); }); add(t4855, Value((num(get(o_9655, NM(135), SITE(3026))) * (into2_9659 + away3_9660)))); })});
}
Value w320(const Call& c) { (void)c; const Value arcs_9526 = c.fn->held_()[0]; const Value want_9527 = c.fn->held_()[1]; return Value(f320(c[0], arcs_9526, want_9527)); }
// has9 19011
Value f362(Value c2_9806, Value k_9807, Box* REG_9429) { 
return element(element(REG_9429->v, get(c2_9806, NM(89), SITE(3153))), k_9807);
}
// code 19071
Value f390(Value t_9879) { 
return ({ const Value t5109 = ({ Arr* t5108 = array(1); spread(t5108, t_9879); Value{t5108}; }); ({ const Value t5110[] = {Value(function(w391, "", 2, {}, 2)), Value(7.0)}; invoke(t5109, NM(498), SITE(3230), t5110, uint32_t(2)); }); });
}
// bone0 25182
Value f536(Value p_10901, double T4_10902, Value col_10903, Value c2_10815, double w_10822) { Globals& G = *now_; 
(void)({ const Value t7352 = c2_10815; invoke(t7352, NM(159), SITE(5000), nullptr, uint32_t(0)); });
(void)({ const Value t7353 = p_10901; ({ const Value t7354[] = {Value(function(w537, "", 2, {c2_10815}, 2))}; invoke(t7353, NM(21), SITE(5001), t7354, uint32_t(1)); }); });
(void)({ const Value t7355 = col_10903; set(c2_10815, NM(158), t7355, SITE(5002)); t7355; });
(void)({ const Value t7357 = ({ const Value t7356[] = {Value(T4_10902), Value((0.8 * w_10822))}; call(G.max2_849, undefined, t7356, uint32_t(2)); }); set(c2_10815, NM(162), t7357, SITE(5003)); t7357; });
(void)({ const Value t7358 = c2_10815; invoke(t7358, NM(163), SITE(5004), nullptr, uint32_t(0)); });
return undefined;
}
// bubble 25339
Value w552(const Call& c) { Globals& G = *now_; (void)c;     Value K_10944 = c[0]; const Value t7450 = listOf(c[1]); Value X_10945 = element(t7450, 0.0); Value Y_10946 = element(t7450, 1.0); Value R3_10947 = c[2]; Value col_10948 = c[3]; Value n3_10949 = c[4]; Value dark5_10950 = c[5]; 
const Value t7451 = K_10944; needObject(t7451); Value c2_10951 = get(t7451, NM(128), SITE(5059)); Value w_10952 = get(t7451, NM(4), SITE(5060)); bool big3_10953 = less(w_10952, Value(0.11), 0);
(void)({ const Value t7452 = c2_10951; invoke(t7452, NM(159), SITE(5061), nullptr, uint32_t(0)); });
(void)({ const Value t7453 = c2_10951; ({ const Value t7454[] = {Value((num(X_10945) - (num(R3_10947) * 0.62))), Value((num(Y_10946) - (num(R3_10947) * 0.86)))}; invoke(t7453, NM(166), SITE(5062), t7454, uint32_t(2)); }); });
(void)({ const Value t7455 = c2_10951; ({ const Value t7456[] = {add(X_10945, Value((num(R3_10947) * 0.56))), Value((num(Y_10946) - (num(R3_10947) * 0.9)))}; invoke(t7455, NM(165), SITE(5063), t7456, uint32_t(2)); }); });
(void)({ const Value t7457 = col_10948; set(c2_10951, NM(158), t7457, SITE(5064)); t7457; });
(void)({ const Value t7459 = ({ const Value t7458[] = {Value(0.05), Value((1.1 * num(w_10952)))}; call(G.max2_849, undefined, t7458, uint32_t(2)); }); set(c2_10951, NM(162), t7459, SITE(5065)); t7459; });
(void)({ const Value t7460 = c2_10951; invoke(t7460, NM(163), SITE(5066), nullptr, uint32_t(0)); });
(void)({ const Value t7461 = c2_10951; invoke(t7461, NM(159), SITE(5067), nullptr, uint32_t(0)); });
(void)({ const Value t7462 = c2_10951; ({ const Value t7463[] = {X_10945, Y_10946, R3_10947, Value(0.0), Value(G.TAU15_845)}; invoke(t7462, NM(175), SITE(5068), t7463, uint32_t(5)); }); });
(void)({ const Value t7466 = (truthy(dark5_10950) ? TX(322) : glue({TX(85), Value(double(i32((178.0 + (77.0 * num(n3_10949)))) | i32(0.0))), TX(1), Value(double(i32((214.0 + (14.0 * num(n3_10949)))) | i32(0.0))), TX(1), Value(double(i32((232.0 - (42.0 * num(n3_10949)))) | i32(0.0))), TX(1), ({ const Value t7464 = Value((0.15 + (0.16 * num(n3_10949)))); ({ const Value t7465[] = {Value(3.0)}; invoke(t7464, NM(174), SITE(5069), t7465, uint32_t(1)); }); }), TX(21)})); set(c2_10951, NM(25), t7466, SITE(5070)); t7466; });
(void)({ const Value t7467 = c2_10951; invoke(t7467, NM(161), SITE(5071), nullptr, uint32_t(0)); });
(void)({ const Value t7468 = TX(323); set(c2_10951, NM(158), t7468, SITE(5072)); t7468; });
(void)({ const Value t7470 = ({ const Value t7469[] = {Value(0.011), Value((0.8 * num(w_10952)))}; call(G.max2_849, undefined, t7469, uint32_t(2)); }); set(c2_10951, NM(162), t7470, SITE(5073)); t7470; });
(void)({ const Value t7471 = c2_10951; invoke(t7471, NM(163), SITE(5074), nullptr, uint32_t(0)); });
if (big3_10953) {
{
(void)({ const Value t7472 = c2_10951; invoke(t7472, NM(159), SITE(5075), nullptr, uint32_t(0)); });
(void)({ const Value t7473 = c2_10951; ({ const Value t7474[] = {X_10945, Y_10946, Value((num(R3_10947) * 0.8)), Value(1.75), Value(2.65)}; invoke(t7473, NM(175), SITE(5076), t7474, uint32_t(5)); }); });
(void)({ const Value t7475 = TX(324); set(c2_10951, NM(158), t7475, SITE(5077)); t7475; });
(void)({ const Value t7477 = ({ const Value t7476[] = {Value(0.018), Value((0.9 * num(w_10952)))}; call(G.max2_849, undefined, t7476, uint32_t(2)); }); set(c2_10951, NM(162), t7477, SITE(5078)); t7477; });
(void)({ const Value t7478 = c2_10951; invoke(t7478, NM(163), SITE(5079), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 27420
Value w697(const Call& c) { (void)c;     Value p_11526 = c[0]; 
return Value((less(p_11526, Value(0.5), 0) ? (1.0 - (num(p_11526) * 4.0)) : ((-3.0) + (num(p_11526) * 4.0))));
}
// trunk3 27609
Value f704(Value a2_11466, Value b_11467, Value c2_11432, Value bx2_11464, Value ct_11473, Value st4_11474, double by3_11471) { 
Value A3_11575 = f696(a2_11466, Value(0.0), bx2_11464, ct_11473, st4_11474, by3_11471); Value Z6_11576 = f696(Value((-num(a2_11466))), Value(0.0), bx2_11464, ct_11473, st4_11474, by3_11471); Value t_11577 = f696(Value(0.0), Value((num(b_11467) * 1.32)), bx2_11464, ct_11473, st4_11474, by3_11471); Value u_11578 = f696(Value(0.0), Value(((-num(b_11467)) * 1.32)), bx2_11464, ct_11473, st4_11474, by3_11471); Value a1_11579 = f696(a2_11466, Value((num(b_11467) * 1.05)), bx2_11464, ct_11473, st4_11474, by3_11471); Value a22_11580 = ({ double t10494 = (-num(a2_11466)); f696(Value(t10494), Value((num(b_11467) * 0.75)), bx2_11464, ct_11473, st4_11474, by3_11471); }); Value a3_11581 = f696(a2_11466, Value(((-num(b_11467)) * 1.1)), bx2_11464, ct_11473, st4_11474, by3_11471); Value a4_11582 = ({ double t10495 = (-num(a2_11466)); f696(Value(t10495), Value(((-num(b_11467)) * 0.75)), bx2_11464, ct_11473, st4_11474, by3_11471); });
(void)({ t_11577; undefined; });
(void)({ u_11578; undefined; });
(void)({ const Value t10496 = c2_11432; ({ Arr* t10497 = array(1); spread(t10497, A3_11575); const Value t10497r = invoke(t10496, NM(166), SITE(6773), t10497->a, uint32_t(t10497->n)); keep(t10497); t10497r; }); });
(void)({ const Value t10498 = c2_11432; ({ Arr* t10499 = array(4); t10499->push(element(a1_11579, 0.0)); t10499->push(element(a1_11579, 1.0)); spread(t10499, ({ double t10500 = (num(a2_11466) * 0.3); f696(Value(t10500), Value((num(b_11467) * 1.1)), bx2_11464, ct_11473, st4_11474, by3_11471); })); spread(t10499, f696(Value(((-num(a2_11466)) * 0.1)), b_11467, bx2_11464, ct_11473, st4_11474, by3_11471)); const Value t10499r = invoke(t10498, NM(213), SITE(6774), t10499->a, uint32_t(t10499->n)); keep(t10499); t10499r; }); });
(void)({ const Value t10501 = c2_11432; ({ Arr* t10502 = array(4); spread(t10502, ({ double t10503 = ((-num(a2_11466)) * 0.5); f696(Value(t10503), Value((num(b_11467) * 0.9)), bx2_11464, ct_11473, st4_11474, by3_11471); })); t10502->push(element(a22_11580, 0.0)); t10502->push(element(a22_11580, 1.0)); spread(t10502, Z6_11576); const Value t10502r = invoke(t10501, NM(213), SITE(6775), t10502->a, uint32_t(t10502->n)); keep(t10502); t10502r; }); });
(void)({ const Value t10504 = c2_11432; ({ Arr* t10505 = array(4); t10505->push(element(a4_11582, 0.0)); t10505->push(element(a4_11582, 1.0)); spread(t10505, ({ double t10506 = ((-num(a2_11466)) * 0.4); f696(Value(t10506), Value(((-num(b_11467)) * 1.05)), bx2_11464, ct_11473, st4_11474, by3_11471); })); spread(t10505, ({ double t10507 = (num(a2_11466) * 0.1); f696(Value(t10507), Value((-num(b_11467))), bx2_11464, ct_11473, st4_11474, by3_11471); })); const Value t10505r = invoke(t10504, NM(213), SITE(6776), t10505->a, uint32_t(t10505->n)); keep(t10505); t10505r; }); });
(void)({ const Value t10508 = c2_11432; ({ Arr* t10509 = array(4); spread(t10509, ({ double t10510 = (num(a2_11466) * 0.55); f696(Value(t10510), Value((-num(b_11467))), bx2_11464, ct_11473, st4_11474, by3_11471); })); t10509->push(element(a3_11581, 0.0)); t10509->push(element(a3_11581, 1.0)); spread(t10509, A3_11575); const Value t10509r = invoke(t10508, NM(213), SITE(6777), t10509->a, uint32_t(t10509->n)); keep(t10509); t10509r; }); });
(void)({ const Value t10511 = c2_11432; invoke(t10511, NM(164), SITE(6778), nullptr, uint32_t(0)); });
return undefined;
}
// shade2 31174
Value f888(Value B12_12805, Value look7_12806, Value P14_12807, Value x_12808, double front6_12809) { Globals& G = *now_; 
for (Walk t13631((truthy(front6_12809) ? listed({Value((-1.75)), Value(1.75)}) : listed({Value((-1.6)), Value(1.6)}))); t13631.next();) { Value q2_12810 = t13631.now();
(void)({ const Value t13632 = B12_12805; ({ const Value t13633[] = {Value((num(add(x_12808, q2_12810)) - 0.05)), Value(0.0), Value(0.1), Value(2.4), ({ const Value t13634[] = {({ const Value t13635 = get(look7_12806, NM(621), SITE(8769)); ({ const Value t13636[] = {Value(function(w889, "", 1, {}, 2))}; invoke(t13635, NM(16), SITE(8770), t13636, uint32_t(1)); }); })}; call(P14_12807, undefined, t13634, uint32_t(1)); })}; invoke(t13632, NM(214), SITE(8771), t13633, uint32_t(5)); }); });
}
if (!truthy(front6_12809)) {
return undefined;
}
(void)({ const Value t13637[] = {B12_12805, ({ Obj* t13638 = object(2); copyInto(t13638, look7_12806); t13638->put(NM(56), get(look7_12806, NM(315), SITE(8772))); Value{t13638}; }), P14_12807, Value((num(x_12808) - 1.8)), add(x_12808, Value(1.8)), Value(2.4), Value((equal(get(look7_12806, NM(315), SITE(8773)), TX(667)) ? 1.05 : 0.7))}; call(G.lid_1099, undefined, t13637, uint32_t(7)); });
return undefined;
}
// function 31692
Value w941(const Call& c) { (void)c;     Value a2_12954 = c[0]; 
return ({ const Value t14482 = a2_12954; ({ const Value t14483[] = {Value(1.0)}; invoke(t14482, NM(924), SITE(9201), t14483, uint32_t(1)); }); });
}
// function 32159
Value w1021(const Call& c) { (void)c;   const Value S37_13112 = c.fn->held_()[0];  Value a2_13115 = c[0]; Value i_13116 = c[1]; 
return ({ const Value t15473 = a2_13115; ({ const Value t15474[] = {Value(({ double t15475 = (num(get(S37_13112, NM(7), SITE(9888))) - 1.4); (t15475 + (num(i_13116) * 1.4)); })), get(S37_13112, NM(108), SITE(9889))}; invoke(t15473, NM(918), SITE(9890), t15474, uint32_t(2)); }); });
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
// function 32422
Value w1067(const Call& c) { (void)c;     Value a2_13206 = c[0]; 
return get(a2_13206, NM(928), SITE(10297));
}
// function 32566
static Sleeper g1091(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_13260 = c[0]; 
Value a2_13261 = ({ const Value t16411 = S37_13260; ({ const Value t16412[] = {TX(672), TX(12)}; invoke(t16411, NM(920), SITE(10519), t16412, uint32_t(2)); }); });
(void)({ const Value t16413 = TX(1013); set(a2_13261, NM(57), t16413, SITE(10520)); t16413; });
(void)(co_await Each{({ const Value t16414 = a2_13261; ({ const Value t16415[] = {get(S37_13260, NM(7), SITE(10521)), get(S37_13260, NM(108), SITE(10522)), made(SHAPE(181), {Value(0.8)})}; invoke(t16414, NM(918), SITE(10523), t16415, uint32_t(3)); }); })});
(void)({ const double t16416 = 1.0; set(a2_13261, NM(114), Value(t16416), SITE(10524)); t16416; });
Value b_13262 = ({ const Value t16417 = S37_13260; ({ const Value t16418[] = {TX(945), add(get(S37_13260, NM(7), SITE(10525)), Value(0.6)), get(S37_13260, NM(108), SITE(10526))}; invoke(t16417, NM(927), SITE(10527), t16418, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t16419 = a2_13261; ({ const Value t16420[] = {TX(1014), Value(2.4)}; invoke(t16419, NM(922), SITE(10528), t16420, uint32_t(2)); }); })});
double t_13263 = 0.0;
while ((t_13263 < 1.0)) {
{
(void)(t_13263 = ({ double t16421 = t_13263; (t16421 + (num((co_await Rest{undefined})) / 5.0)); }));
(void)({ const Value t16422 = b_13262; const Value t16424 = get(t16422, NM(7), SITE(10529)); const Value t16425 = add(t16424, Value(0.06)); set(t16422, NM(7), t16425, SITE(10530)); t16425; });
(void)({ const double t16426 = (9.0 * t_13263); set(b_13262, NM(635), Value(t16426), SITE(10531)); t16426; });
}
}
(void)({ const bool t16427 = true; set(b_13262, NM(928), Value(t16427), SITE(10532)); t16427; });
(void)(co_await Each{({ const Value t16428 = a2_13261; ({ const Value t16429[] = {TX(682), Value(4.0)}; invoke(t16428, NM(922), SITE(10533), t16429, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16430 = a2_13261; ({ const Value t16431[] = {TX(791), Value(2.0)}; invoke(t16430, NM(922), SITE(10534), t16431, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16432 = a2_13261; ({ const Value t16433[] = {Value((-1.0)), made(SHAPE(181), {Value(0.8)})}; invoke(t16432, NM(924), SITE(10535), t16433, uint32_t(2)); }); })});
co_return undefined;
}
Value w1091(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1091(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33017
static Sleeper g1143(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value o_13391 = c.fn->held_()[0]; const Value S37_13386 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t17420 = o_13391; ({ const Value t17421[] = {add(get(S37_13386, NM(7), SITE(11182)), Value(2.0)), get(S37_13386, NM(108), SITE(11183))}; invoke(t17420, NM(918), SITE(11184), t17421, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17422 = o_13391; ({ const Value t17423[] = {TX(762), Value(2.0)}; invoke(t17422, NM(922), SITE(11185), t17423, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17424 = o_13391; invoke(t17424, NM(924), SITE(11186), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w1143(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1143(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33293
static Sleeper g1178(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13463 = c[0]; 
Value v_13464 = (co_await Each{({ const Value t17942 = S37_13463; ({ const Value t17943[] = {made(SHAPE(230), {TX(1108)})}; invoke(t17942, NM(930), SITE(11558), t17943, uint32_t(1)); }); })});
if (!truthy(v_13464)) {
co_return undefined;
}
Value a2_13465 = ({ const Value t17944 = v_13464; ({ const Value t17945[] = {({ const Value t17946 = S37_13463; ({ const Value t17947[] = {TX(718), TX(672), TX(1137)}; invoke(t17946, NM(919), SITE(11559), t17947, uint32_t(3)); }); })}; invoke(t17944, NM(924), SITE(11560), t17945, uint32_t(1)); }); });
(void)({ const double t17948 = 0.0; set(a2_13465, NM(662), Value(t17948), SITE(11561)); t17948; });
(void)(co_await Each{({ const Value t17949 = a2_13465; ({ const Value t17950[] = {add(get(v_13464, NM(533), SITE(11562)), Value(0.5)), get(v_13464, NM(84), SITE(11563))}; invoke(t17949, NM(918), SITE(11564), t17950, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17951 = a2_13465; ({ const Value t17952[] = {TX(657), Value(13.0), made(SHAPE(210), {TX(1082), Value((-1.0))})}; invoke(t17951, NM(922), SITE(11565), t17952, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t17953 = a2_13465; ({ const Value t17954[] = {TX(60), Value(1.6), made(SHAPE(183), {Value(1.0)})}; invoke(t17953, NM(922), SITE(11566), t17954, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t17955 = a2_13465; ({ const Value t17956[] = {TX(60), Value(1.4), made(SHAPE(183), {Value((-1.0))})}; invoke(t17955, NM(922), SITE(11567), t17956, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t17957 = v_13464; ({ const Value t17958[] = {a2_13465}; invoke(t17957, NM(931), SITE(11568), t17958, uint32_t(1)); }); })});
(void)({ const Value t17959 = v_13464; invoke(t17959, NM(932), SITE(11569), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t17960 = S37_13463; ({ const Value t17961[] = {Value(1.0)}; invoke(t17960, NM(856), SITE(11570), t17961, uint32_t(1)); }); })});
(void)({ const Value t17962 = v_13464; invoke(t17962, NM(955), SITE(11571), nullptr, uint32_t(0)); });
Value b_13466 = ({ const Value t17963 = S37_13463; ({ const Value t17964[] = {TX(907), TX(687)}; invoke(t17963, NM(920), SITE(11572), t17964, uint32_t(2)); }); });
(void)({ const Value t17965 = S37_13463; ({ const Value t17966[] = {TX(1053), Value((-8.0)), b_13466}; invoke(t17965, NM(902), SITE(11573), t17966, uint32_t(3)); }); });
(void)({ const Value t17967 = TX(626); set(b_13466, NM(57), t17967, SITE(11574)); t17967; });
(void)(co_await Each{({ const Value t17968 = b_13466; ({ const Value t17969[] = {add(({ const Value t17970[] = {S37_13463}; call(G.door_1111, undefined, t17970, uint32_t(1)); }), Value(6.0)), get(G.Z_1127, NM(956), SITE(11575)), made(SHAPE(191), {Value(true)})}; invoke(t17968, NM(918), SITE(11576), t17969, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t17971 = b_13466; ({ const Value t17972[] = {TX(923), Value(3.4)}; invoke(t17971, NM(922), SITE(11577), t17972, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17973 = b_13466; ({ const Value t17974[] = {TX(1040), Value(3.0)}; invoke(t17973, NM(922), SITE(11578), t17974, uint32_t(2)); }); })});
if (truthy(({ const Value t17975 = S37_13463; ({ const Value t17976[] = {Value(0.5)}; invoke(t17975, NM(221), SITE(11579), t17976, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t17977 = b_13466; ({ const Value t17978[] = {TX(920), Value(4.0), made(SHAPE(104), {TX(693)})}; invoke(t17977, NM(922), SITE(11580), t17978, uint32_t(3)); }); })});
Value c2_13467 = (co_await Each{({ const Value t17979[] = {S37_13463, Value((num(({ const Value t17980[] = {S37_13463}; call(G.door_1111, undefined, t17980, uint32_t(1)); })) - 4.0)), Value(true)}; call(G.police_6062, undefined, t17979, uint32_t(3)); })});
if (truthy(c2_13467)) {
{
(void)({ const double t17981 = (-1.0); set(b_13466, NM(114), Value(t17981), SITE(11581)); t17981; });
(void)(co_await Each{({ const Value t17982 = b_13466; ({ const Value t17983[] = {TX(470), Value(3.0), made(SHAPE(183), {Value(1.0)})}; invoke(t17982, NM(922), SITE(11582), t17983, uint32_t(3)); }); })});
(void)({ const Value t17984 = S37_13463; ({ const Value t17985[] = {TX(737), Value((-10.0)), c2_13467}; invoke(t17984, NM(902), SITE(11583), t17985, uint32_t(3)); }); });
(void)({ const Value t17986 = c2_13467; invoke(t17986, NM(955), SITE(11584), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t17987 = b_13466; ({ const Value t17988[] = {TX(816), Value(2.0)}; invoke(t17987, NM(922), SITE(11585), t17988, uint32_t(2)); }); })});
}
}
}
}
(void)(co_await Each{({ const Value t17989 = b_13466; invoke(t17989, NM(447), SITE(11586), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w1178(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1178(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34032
static Sleeper g1255(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13641 = c[0]; 
Value g_13642 = ({ const Value t19394[] = {S37_13641}; call(G.truck_1119, undefined, t19394, uint32_t(1)); }); Value a2_13643 = ({ const Value t19395 = S37_13641; ({ const Value t19396[] = {TX(689), TX(9)}; invoke(t19395, NM(920), SITE(12538), t19396, uint32_t(2)); }); });
if (!truthy(g_13642)) {
{
(void)(co_await Each{({ const Value t19397 = a2_13643; ({ const Value t19398[] = {get(S37_13641, NM(7), SITE(12539)), get(G.Z_1127, NM(111), SITE(12540))}; invoke(t19397, NM(918), SITE(12541), t19398, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19399[] = {S37_13641, a2_13643, Value(14.0)}; call(G.idle_6078, undefined, t19399, uint32_t(3)); })});
(void)(co_await Each{({ const Value t19400 = a2_13643; ({ const Value t19401[] = {Value(1.0)}; invoke(t19400, NM(924), SITE(12542), t19401, uint32_t(1)); }); })});
co_return undefined;
}
}
const Value t19403 = listOf(({ const Value t19402[] = {S37_13641, g_13642}; call(G.ends_1120, undefined, t19402, uint32_t(2)); })); Value b_13644 = element(t19403, 0.0); Value f3_13645 = element(t19403, 1.0);
for (Walk t19404(listed({Value(0.82), Value(0.4), Value(0.18)})); t19404.next();) { Value u_13646 = t19404.now();
{
(void)(co_await Each{({ const Value t19405 = a2_13643; ({ const Value t19406[] = {add(b_13644, Value(((num(f3_13645) - num(b_13644)) * num(u_13646)))), Value(21.0)}; invoke(t19405, NM(918), SITE(12543), t19406, uint32_t(2)); }); })});
(void)({ const double t19409 = (truthy(({ const Value t19407 = S37_13641; ({ const Value t19408[] = {Value(0.5)}; invoke(t19407, NM(221), SITE(12544), t19408, uint32_t(1)); }); })) ? 1.0 : (-1.0)); set(a2_13643, NM(114), Value(t19409), SITE(12545)); t19409; });
(void)(co_await Each{({ const Value t19410 = a2_13643; ({ const Value t19411[] = {TX(765), Value(1.6)}; invoke(t19410, NM(922), SITE(12546), t19411, uint32_t(2)); }); })});
(void)({ const Value t19412 = S37_13641; ({ const Value t19413[] = {TX(984), Value((-24.0)), a2_13643, Value(0.1)}; invoke(t19412, NM(902), SITE(12547), t19413, uint32_t(4)); }); });
if (truthy(({ const Value t19414 = S37_13641; ({ const Value t19415[] = {Value(0.5)}; invoke(t19414, NM(221), SITE(12548), t19415, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t19416 = a2_13643; ({ const Value t19417[] = {TX(789), Value(2.4)}; invoke(t19416, NM(922), SITE(12549), t19417, uint32_t(2)); }); })});
}
}
}
(void)(co_await Each{({ const Value t19418 = a2_13643; ({ const Value t19419[] = {TX(762), Value(2.0)}; invoke(t19418, NM(922), SITE(12550), t19419, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19420 = a2_13643; ({ const Value t19421[] = {Value(1.0)}; invoke(t19420, NM(924), SITE(12551), t19421, uint32_t(1)); }); })});
co_return undefined;
}
Value w1255(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1255(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34501
Value w1312(const Call& c) { (void)c;     Value a2_13802 = c[0]; 
return ({ const Value t20439 = a2_13802; ({ const Value t20440[] = {TX(908), Value(3.0)}; invoke(t20439, NM(922), SITE(13225), t20440, uint32_t(2)); }); });
}
// function 34647
static Sleeper g1331(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13869 = c[0]; 
Value o_13870 = ({ const Value t20740 = S37_13869; ({ const Value t20741[] = {({ const Value t20742 = S37_13869; ({ const Value t20743[] = {TX(718), TX(672), TX(721)}; invoke(t20742, NM(919), SITE(13410), t20743, uint32_t(3)); }); }), TX(12)}; invoke(t20740, NM(920), SITE(13411), t20741, uint32_t(2)); }); }); Value d_13871 = ({ const Value t20744 = S37_13869; ({ const Value t20745[] = {({ const Value t20746 = S37_13869; ({ const Value t20747[] = {TX(956), TX(1134), TX(1269)}; invoke(t20746, NM(919), SITE(13412), t20747, uint32_t(3)); }); }), o_13870, made(SHAPE(184), {Value(false)})}; invoke(t20744, NM(921), SITE(13413), t20745, uint32_t(3)); }); }); Value b_13872 = ({ const Value t20748 = S37_13869; ({ const Value t20749[] = {TX(945), Value(0.0), Value((num(get(S37_13869, NM(108), SITE(13414))) - 0.04)), made(SHAPE(189), {TX(962)})}; invoke(t20748, NM(927), SITE(13415), t20749, uint32_t(4)); }); });
(void)({ const bool t20750 = true; set(b_13872, NM(952), Value(t20750), SITE(13416)); t20750; });
(void)(co_await Each{({ const Value t20751 = o_13870; ({ const Value t20752[] = {Value((num(get(S37_13869, NM(7), SITE(13417))) - 3.0)), get(S37_13869, NM(108), SITE(13418)), G.slow2_1121}; invoke(t20751, NM(918), SITE(13419), t20752, uint32_t(3)); }); })});
(void)({ const double t20753 = 1.0; set(o_13870, NM(114), Value(t20753), SITE(13420)); t20753; });
{ double i_13873 = 0.0;
for (; ({ double t20757 = i_13873; less(Value(t20757), ({ const Value t20755 = S37_13869; ({ const Value t20756[] = {Value(2.0), Value(3.0)}; invoke(t20755, NM(919), SITE(13421), t20756, uint32_t(2)); }); }), 0); }); (i_13873 = (i_13873 + 1.0))) {
{
(void)({ const Value t20758 = add(get(o_13870, NM(7), SITE(13422)), Value(0.3)); set(b_13872, NM(7), t20758, SITE(13423)); t20758; });
(void)({ const double t20759 = 1.1; set(b_13872, NM(635), Value(t20759), SITE(13424)); t20759; });
(void)({ const bool t20760 = false; set(b_13872, NM(952), Value(t20760), SITE(13425)); t20760; });
Value to_13874 = ({ Value t20763 = get(S37_13869, NM(7), SITE(13426)); add(t20763, ({ const Value t20761 = S37_13869; ({ const Value t20762[] = {Value(1.6), Value(3.2)}; invoke(t20761, NM(115), SITE(13427), t20762, uint32_t(2)); }); })); }); Value high4_13875 = ({ const Value t20764 = S37_13869; ({ const Value t20765[] = {Value(1.6), Value(2.6)}; invoke(t20764, NM(115), SITE(13428), t20765, uint32_t(2)); }); });
(void)({ const bool t20766 = true; set(d_13871, NM(923), Value(t20766), SITE(13429)); t20766; });
(void)(co_await Each{({ const Value t20767 = o_13870; ({ const Value t20768[] = {TX(935), Value(0.5)}; invoke(t20767, NM(922), SITE(13430), t20768, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20769 = S37_13869; ({ const Value t20770[] = {({ const Value t20771[] = {S37_13869, b_13872, to_13874, Value(0.0), high4_13875}; call(G.lob_6070, undefined, t20771, uint32_t(5)); }), ({ const Value t20772 = d_13871; ({ const Value t20773[] = {Value((num(to_13874) - 1.0)), Value((num(get(S37_13869, NM(108), SITE(13431))) - 0.1)), made(SHAPE(181), {Value(Jmax(1.2, ({ double t20775 = (num(to_13874) - num(get(d_13871, NM(7), SITE(13432)))); (t20775 / num(({ const Value t20774[] = {Value(1.1), Value(0.0), high4_13875}; call(G.flight_1124, undefined, t20774, uint32_t(3)); }))); })))})}; invoke(t20772, NM(918), SITE(13433), t20773, uint32_t(3)); }); })}; invoke(t20769, NM(270), SITE(13434), t20770, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20776 = d_13871; ({ const Value t20777[] = {Value((num(to_13874) - 0.3)), Value((num(get(S37_13869, NM(108), SITE(13435))) - 0.1))}; invoke(t20776, NM(918), SITE(13436), t20777, uint32_t(2)); }); })});
(void)({ const double t20778 = 0.9; set(d_13871, NM(761), Value(t20778), SITE(13437)); t20778; });
(void)(co_await Each{({ const Value t20779 = S37_13869; ({ const Value t20780[] = {Value(0.6)}; invoke(t20779, NM(856), SITE(13438), t20780, uint32_t(1)); }); })});
(void)({ const double t20781 = 0.0; set(d_13871, NM(761), Value(t20781), SITE(13439)); t20781; });
(void)({ const bool t20782 = true; set(b_13872, NM(952), Value(t20782), SITE(13440)); t20782; });
(void)(co_await Each{({ const Value t20783 = d_13871; ({ const Value t20784[] = {add(get(o_13870, NM(7), SITE(13441)), Value(0.7)), Value((num(get(S37_13869, NM(108), SITE(13442))) - 0.1)), made(SHAPE(181), {Value(2.4)})}; invoke(t20783, NM(918), SITE(13443), t20784, uint32_t(3)); }); })});
(void)({ const double t20785 = (-1.0); set(d_13871, NM(114), Value(t20785), SITE(13444)); t20785; });
(void)(co_await Each{({ const Value t20786 = o_13870; ({ const Value t20787[] = {TX(789), Value(1.6)}; invoke(t20786, NM(922), SITE(13445), t20787, uint32_t(2)); }); })});
}
} }
(void)({ const bool t20788 = true; set(b_13872, NM(928), Value(t20788), SITE(13446)); t20788; });
(void)({ const bool t20789 = false; set(d_13871, NM(923), Value(t20789), SITE(13447)); t20789; });
(void)(co_await Each{({ const Value t20790 = o_13870; ({ const Value t20791[] = {Value((-1.0)), G.slow2_1121}; invoke(t20790, NM(924), SITE(13448), t20791, uint32_t(2)); }); })});
co_return undefined;
}
Value w1331(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1331(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34790
Value w1341(const Call& c) { (void)c;     Value q2_13910 = c[0]; 
return Value(!truthy(get(q2_13910, NM(860), SITE(13611))));
}
// leg3 39382
Value f1498(Value l_14546, Value c2_14495) { 
(void)({ const Value t23820 = c2_14495; invoke(t23820, NM(159), SITE(15559), nullptr, uint32_t(0)); });
for (Walk t23821(l_14546); t23821.next();) { const Value t23822 = listOf(t23821.now()); Value a2_14547 = element(t23822, 0.0); Value b_14548 = element(t23822, 1.0); Value t_14549 = element(t23822, 2.0);
(void)({ const Value t23823 = c2_14495; ({ const Value t23824[] = {Value((num(a2_14547) - (num(t_14549) / 2.0))), b_14548}; invoke(t23823, NM(165), SITE(15560), t23824, uint32_t(2)); }); });
}
{ double i_14550 = (num(lengthOf(l_14546, SITE(15561))) - 1.0);
for (; (i_14550 >= 0.0); (i_14550 = (i_14550 - 1.0))) {
(void)({ const Value t23826 = c2_14495; ({ const Value t23827[] = {({ Value t23828 = element(element(l_14546, i_14550), 0.0); add(t23828, Value((num(element(element(l_14546, i_14550), 2.0)) / 2.0))); }), element(element(l_14546, i_14550), 1.0)}; invoke(t23826, NM(165), SITE(15562), t23827, uint32_t(2)); }); });
} }
(void)({ const Value t23829 = c2_14495; invoke(t23829, NM(164), SITE(15563), nullptr, uint32_t(0)); });
return undefined;
}
// trunk3 39415
Value f1503(double T4_14557, Value q2_14501, Value o_14500, Value wag_14507, bool moving_14508, double ph_14512, Value c2_14495) { Globals& G = *now_; 
const Value t23853 = listOf(get(q2_14501, NM(209), SITE(15585))); Value tx_14558 = element(t23853, 0.0); Value ty_14559 = element(t23853, 1.0); Value W8_14560 = element(t23853, 2.0); Value len2_14561 = element(t23853, 3.0); Value e_14562 = ({ const Value t23854 = get(o_14500, NM(761), SITE(15586)); truthy(t23854) ? t23854 : Value(0.0); }); double sw_14563 = ({ double t23855 = (std::sin((num(wag_14507) * 0.7)) * 0.12); (t23855 + (moving_14508 ? (std::sin((ph_14512 * G.TAU21_1196)) * 0.08) : 0.0)); }); double n3_14564 = 8.0; Value L3_14565 = Value(array()); Value R3_14566 = Value(array());
{ double i_14567 = 0.0;
for (; (i_14567 <= n3_14564); (i_14567 = (i_14567 + 1.0))) {
{
double u_14568 = (i_14567 / n3_14564); double X_14569 = ({ double t23859 = ({ Value t23858 = ({ Value t23857 = add(tx_14558, Value((num(W8_14560) * (0.32 + (0.3 * std::sin((u_14568 * 2.4))))))); add(t23857, Value(((((sw_14563 * u_14568) * u_14568) * num(len2_14561)) * 0.5))); }); (num(t23858) - (((u_14568 * u_14568) * num(W8_14560)) * 0.5)); }); (t23859 - (((num(e_14562) * Jmax(0.0, (u_14568 - 0.55))) * num(len2_14561)) * 0.9)); }); double Y_14570 = ({ double t23861 = (num(ty_14559) - ({ double t23860 = (u_14568 * num(len2_14561)); (t23860 * (1.0 - (0.12 * num(e_14562)))); })); (t23861 + (((num(e_14562) * Jpow(Jmax(0.0, (u_14568 - 0.62)), 1.2)) * num(len2_14561)) * 0.9)); }); double t_14571 = ((num(W8_14560) * ((0.5 - (0.34 * u_14568)) + (0.24 * Jpow((1.0 - u_14568), 5.0)))) + T4_14557);
(void)({ const Value t23862 = L3_14565; ({ const Value t23863[] = {listed({Value((X_14569 - t_14571)), Value((Y_14570 + (t_14571 * 0.3)))})}; invoke(t23862, NM(2), SITE(15587), t23863, uint32_t(1)); }); });
(void)({ const Value t23864 = R3_14566; ({ const Value t23865[] = {listed({Value((X_14569 + t_14571)), Value((Y_14570 - (t_14571 * 0.1)))})}; invoke(t23864, NM(974), SITE(15588), t23865, uint32_t(1)); }); });
}
} }
(void)({ const Value t23866 = c2_14495; invoke(t23866, NM(159), SITE(15589), nullptr, uint32_t(0)); });
for (Walk t23867(({ Arr* t23868 = array(2); spread(t23868, L3_14565); spread(t23868, R3_14566); Value{t23868}; })); t23867.next();) { Value p_14572 = t23867.now();
(void)({ const Value t23869 = c2_14495; ({ Arr* t23870 = array(1); spread(t23870, p_14572); const Value t23870r = invoke(t23869, NM(165), SITE(15590), t23870->a, uint32_t(t23870->n)); keep(t23870); t23870r; }); });
}
(void)({ const Value t23871 = c2_14495; invoke(t23871, NM(164), SITE(15591), nullptr, uint32_t(0)); });
return undefined;
}
// cast 40852
Value f1533(Value list5_14759, double W8_14760, double H6_14761, double s2_14762, double x02_14763, Value high4_14764) { Globals& G = *now_; 
Value out10_14765 = listed({({ const Value t24357[] = {Value((W8_14760 * H6_14761))}; construct(global(NM(510), SITE(16061)), t24357, uint32_t(1)); }), ({ const Value t24358[] = {Value((W8_14760 * H6_14761))}; construct(global(NM(510), SITE(16062)), t24358, uint32_t(1)); }), null, null});
for (Walk t24359(list5_14759); t24359.next();) { Value f3_14766 = t24359.now();
{
if (equal(get(f3_14766, NM(56), SITE(16063)), TX(1351))) {
{
(void)({ const Value t24360 = listed({get(f3_14766, NM(135), SITE(16064)), get(f3_14766, NM(198), SITE(16065))}); put(out10_14765, Value(3.0), t24360); t24360; });
continue;
}
}
if (!truthy(({ const Value t24361 = regex(TX(1352), ""); ({ const Value t24362[] = {get(f3_14766, NM(56), SITE(16066))}; invoke(t24361, NM(210), SITE(16067), t24362, uint32_t(1)); }); }))) {
continue;
}
if (equal(get(f3_14766, NM(56), SITE(16068)), TX(1353))) {
(void)({ const Value t24364 = out10_14765; const Value t24365 = Value(2.0); Value t24363 = element(t24364, t24365); if (!truthy(t24363)) { t24363 = ({ const Value t24366[] = {Value((W8_14760 * H6_14761))}; construct(global(NM(510), SITE(16069)), t24366, uint32_t(1)); }); put(t24364, t24365, t24363); } t24363; });
}
(void)f1526(f3_14766, W8_14760, H6_14761, s2_14762, x02_14763, high4_14764, element(out10_14765, ({ Value t24367 = made(SHAPE(288), {Value(0.0), Value(1.0), Value(2.0)}); element(t24367, get(f3_14766, NM(56), SITE(16070))); })));
}
}
for (Walk t24368(list5_14759); t24368.next();) { Value f3_14767 = t24368.now();
if ((equal(get(f3_14767, NM(56), SITE(16071)), TX(1354)) || equal(get(f3_14767, NM(56), SITE(16072)), TX(1355)))) {
for (Walk t24369(get(f3_14767, NM(246), SITE(16073))); t24369.next();) { Value L3_14768 = t24369.now();
{
if (less(lengthOf(L3_14768, SITE(16074)), Value(2.0), 0)) {
continue;
}
Value at14_14769 = listed({Value(0.0)});
{ double n3_14782 = 1.0;
for (; ({ double t24371 = n3_14782; less(Value(t24371), lengthOf(L3_14768, SITE(16075)), 0); }); (n3_14782 = (n3_14782 + 1.0))) {
(void)({ const Value t24372 = at14_14769; ({ const Value t24373[] = {({ Value t24377 = element(at14_14769, (n3_14782 - 1.0)); add(t24377, Value(({ double t24376 = ({ Value t24374 = element(element(L3_14768, n3_14782), 0.0); (num(t24374) - num(element(element(L3_14768, (n3_14782 - 1.0)), 0.0))); }); Jhypot(t24376, ({ Value t24375 = element(element(L3_14768, n3_14782), 1.0); (num(t24375) - num(element(element(L3_14768, (n3_14782 - 1.0)), 1.0))); })); }))); })}; invoke(t24372, NM(2), SITE(16076), t24373, uint32_t(1)); }); });
} }
Value all6_14770 = ({ const Value t24378 = element(at14_14769, (num(lengthOf(at14_14769, SITE(16077))) - 1.0)); truthy(t24378) ? t24378 : Value(1.0); }); Value R3_14771 = ({ Value t24379 = get(f3_14767, NM(198), SITE(16078)); add(t24379, get(f3_14767, NM(857), SITE(16079))); }); Value lx2_14772 = ({ const Value t24380 = L3_14768; ({ const Value t24381[] = {Value(function(w1534, "", 1, {}, 2))}; invoke(t24380, NM(16), SITE(16080), t24381, uint32_t(1)); }); }); Value ly2_14773 = ({ const Value t24382 = L3_14768; ({ const Value t24383[] = {Value(function(w1535, "", 1, {}, 2))}; invoke(t24382, NM(16), SITE(16081), t24383, uint32_t(1)); }); }); double bx2_14774 = Jmax(0.0, (std::floor((((num(({ const Value t24384 = global(NM(14), SITE(16082)); ({ Arr* t24385 = array(1); spread(t24385, lx2_14772); const Value t24385r = invoke(t24384, NM(287), SITE(16083), t24385->a, uint32_t(t24385->n)); keep(t24385); t24385r; }); })) - num(R3_14771)) - x02_14763) * s2_14762)) - 1.0)); double by3_14775 = Jmax(0.0, (std::floor((((num(high4_14764) - num(({ const Value t24386 = global(NM(14), SITE(16084)); ({ Arr* t24387 = array(1); spread(t24387, ly2_14773); const Value t24387r = invoke(t24386, NM(288), SITE(16085), t24387->a, uint32_t(t24387->n)); keep(t24387); t24387r; }); }))) - num(R3_14771)) * s2_14762)) - 1.0)); double bw_14776 = (Jmin(W8_14760, (std::ceil(((num(add(({ const Value t24388 = global(NM(14), SITE(16086)); ({ Arr* t24389 = array(1); spread(t24389, lx2_14772); const Value t24389r = invoke(t24388, NM(288), SITE(16087), t24389->a, uint32_t(t24389->n)); keep(t24389); t24389r; }); }), R3_14771)) - x02_14763) * s2_14762)) + 2.0)) - bx2_14774); double bh_14777 = (Jmin(H6_14761, (std::ceil((num(add(Value((num(high4_14764) - num(({ const Value t24390 = global(NM(14), SITE(16088)); ({ Arr* t24391 = array(1); spread(t24391, ly2_14773); const Value t24391r = invoke(t24390, NM(287), SITE(16089), t24391->a, uint32_t(t24391->n)); keep(t24391); t24391r; }); })))), R3_14771)) * s2_14762)) + 2.0)) - by3_14775);
if (!((bw_14776 > 0.0) && (bh_14777 > 0.0))) {
continue;
}
Value DM_14778 = ({ const Value t24393 = ({ const Value t24392[] = {Value((bw_14776 * bh_14777))}; construct(global(NM(424), SITE(16090)), t24392, uint32_t(1)); }); ({ const Value t24394[] = {Value((-1.0))}; invoke(t24393, NM(161), SITE(16091), t24394, uint32_t(1)); }); }); Value DS_14779 = ({ const Value t24395[] = {Value((bw_14776 * bh_14777))}; construct(global(NM(1027), SITE(16092)), t24395, uint32_t(1)); }); Value DU_14780 = ({ const Value t24396[] = {Value((bw_14776 * bh_14777))}; construct(global(NM(424), SITE(16093)), t24396, uint32_t(1)); });
{ double n3_14785 = 1.0;
for (; ({ double t24398 = n3_14785; less(Value(t24398), lengthOf(L3_14768, SITE(16094)), 0); }); (n3_14785 = (n3_14785 + 1.0))) {
{
const Value t24399 = listOf(element(L3_14768, (n3_14785 - 1.0))); Value a2_14786 = element(t24399, 0.0); Value b_14787 = element(t24399, 1.0); const Value t24400 = listOf(element(L3_14768, n3_14785)); Value c2_14788 = element(t24400, 0.0); Value d_14789 = element(t24400, 1.0); double ux_14790 = (num(c2_14788) - num(a2_14786)); double uy_14791 = (num(d_14789) - num(b_14787)); double l2_14792 = ((ux_14790 * ux_14790) + (uy_14791 * uy_14791));
if ((l2_14792 < 0.000001)) {
continue;
}
double X02_14793 = Jmax(0.0, std::floor((((Jmin(num(a2_14786), num(c2_14788)) - num(R3_14771)) - x02_14763) * s2_14762))); double X12_14794 = Jmin((W8_14760 - 1.0), std::ceil(((num(add(Value(Jmax(num(a2_14786), num(c2_14788))), R3_14771)) - x02_14763) * s2_14762))); double Y02_14795 = Jmax(0.0, std::floor((((num(high4_14764) - Jmax(num(b_14787), num(d_14789))) - num(R3_14771)) * s2_14762))); double Y12_14796 = Jmin((H6_14761 - 1.0), std::ceil((num(add(Value((num(high4_14764) - Jmin(num(b_14787), num(d_14789)))), R3_14771)) * s2_14762)));
{ double Y_14797 = Y02_14795;
for (; (Y_14797 <= Y12_14796); (Y_14797 = (Y_14797 + 1.0))) {
{ double X_14798 = X02_14793;
for (; (X_14798 <= X12_14794); (X_14798 = (X_14798 + 1.0))) {
{
double x_14799 = (x02_14763 + (X_14798 / s2_14762)); double y_14800 = (num(high4_14764) - (Y_14797 / s2_14762)); double t0_14801 = (({ double t24403 = ((x_14799 - num(a2_14786)) * ux_14790); (t24403 + ((y_14800 - num(b_14787)) * uy_14791)); }) / l2_14792); double t_14802 = ((t0_14801 < 0.0) ? 0.0 : ((t0_14801 > 1.0) ? 1.0 : t0_14801)); double dx_14803 = ((x_14799 - num(a2_14786)) - (ux_14790 * t_14802)); double dy_14804 = ((y_14800 - num(b_14787)) - (uy_14791 * t_14802)); double m3_14805 = ((dx_14803 * dx_14803) + (dy_14804 * dy_14804));
if ((m3_14805 > (num(R3_14771) * num(R3_14771)))) {
continue;
}
double o_14806 = (({ double t24404 = ((Y_14797 - by3_14775) * bw_14776); (t24404 + X_14798); }) - bx2_14774); Value q2_14807 = element(DM_14778, o_14806);
if ((less(q2_14807, Value(0.0), 3) && less(q2_14807, Value(m3_14805), 2))) {
continue;
}
bool past_14808 = (((t0_14801 < 0.0) && (n3_14785 == 1.0)) || ((t0_14801 > 1.0) && ({ double t24405 = n3_14785; (t24405 == (num(lengthOf(L3_14768, SITE(16095))) - 1.0)); })));
(void)({ const double t24406 = m3_14805; put(DM_14778, Value(o_14806), Value(t24406)); t24406; });
(void)({ const double t24407 = (past_14808 ? 0.0 : (((((dy_14804 * ux_14790) - (dx_14803 * uy_14791)) / std::sqrt(l2_14792)) < 0.0) ? 1.0 : (-1.0))); put(DS_14779, Value(o_14806), Value(t24407)); t24407; });
(void)({ const double t24408 = (num(add(element(at14_14769, (n3_14785 - 1.0)), Value((t_14802 * std::sqrt(l2_14792))))) / num(all6_14770)); put(DU_14780, Value(o_14806), Value(t24408)); t24408; });
}
} }
} }
}
} }
Value to_14781 = element(out10_14765, (equal(get(f3_14767, NM(56), SITE(16096)), TX(1354)) ? 0.0 : 1.0));
{ double k_14809 = 0.0;
for (; ({ double t24410 = k_14809; less(Value(t24410), lengthOf(DM_14778, SITE(16097)), 0); }); (k_14809 = (k_14809 + 1.0))) {
{
Value m3_14810 = element(DM_14778, k_14809); Value side7_14811 = element(DS_14779, k_14809); Value u_14812 = element(DU_14780, k_14809);
if ((less(m3_14810, Value(0.0), 0) || !truthy(side7_14811))) {
continue;
}
double o_14813 = (({ double t24411 = ((double(i32((k_14809 / bw_14776)) | i32(0.0)) + by3_14775) * W8_14760); (t24411 + Jmod(k_14809, bw_14776)); }) + bx2_14774); double e_14814 = (std::sqrt(num(m3_14810)) * num(side7_14811)); double on13_14815 = ({ double t24420 = ({ double t24417 = ({ Value t24415 = ({ const Value t24412[] = {Value(({ double t24413 = (e_14814 + (num(get(f3_14767, NM(857), SITE(16098))) / 2.0)); (t24413 / num(get(f3_14767, NM(857), SITE(16099)))); }))}; call(G.ease4_1232, undefined, t24412, uint32_t(1)); }); (num(t24415) * (1.0 - num(({ const Value t24414[] = {Value((e_14814 / num(get(f3_14767, NM(198), SITE(16100)))))}; call(G.ease4_1232, undefined, t24414, uint32_t(1)); })))); }); (t24417 * num((less(get(f3_14767, NM(95), SITE(16102)), Value(0.0), 1) ? ({ const Value t24416[] = {Value((num(u_14812) / num(get(f3_14767, NM(95), SITE(16101)))))}; call(G.ease4_1232, undefined, t24416, uint32_t(1)); }) : Value(1.0)))); }); (t24420 * num((less(get(f3_14767, NM(96), SITE(16104)), Value(0.0), 1) ? ({ const Value t24418[] = {Value(({ double t24419 = (1.0 - num(u_14812)); (t24419 / num(get(f3_14767, NM(96), SITE(16103)))); }))}; call(G.ease4_1232, undefined, t24418, uint32_t(1)); }) : Value(1.0)))); });
(void)({ const double t24422 = (1.0 - ({ double t24421 = (1.0 - num(element(to_14781, o_14813))); (t24421 * (1.0 - (num(get(f3_14767, NM(135), SITE(16105))) * on13_14815))); })); put(to_14781, Value(o_14813), Value(t24422)); t24422; });
}
} }
}
}
}
}
return out10_14765;
}
// next 40977
Value f1539() { Globals& G = *now_; 
Value q2_14829 = ({ const Value t24446 = G.queue_1242; invoke(t24446, NM(242), SITE(16123), nullptr, uint32_t(0)); });
if (truthy(({ const Value t24449 = q2_14829; !truthy(t24449) ? t24449 : Value(!truthy(({ const Value t24447 = G.kept3_1241; ({ const Value t24448[] = {get(q2_14829, NM(193), SITE(16124))}; invoke(t24447, NM(57), SITE(16125), t24448, uint32_t(1)); }); }))); }))) {
(void)({ const Value t24450 = q2_14829; ({ const Value t24451[] = {Value(true)}; invoke(t24450, NM(1029), SITE(16126), t24451, uint32_t(1)); }); });
}
if (truthy(lengthOf(G.queue_1242, SITE(16127)))) {
(void)({ const Value t24452[] = {G.next_6106, Value(60.0)}; call(global(NM(1030), SITE(16128)), undefined, t24452, uint32_t(2)); });
} else {
(void)(G.busy2_1246 = false);
}
return undefined;
}
Value w1539(const Call& c) { (void)c;  return Value(f1539()); }
// build2 40983
Value f1540(Value d_14830, Value p_14831, Value foot8_14832, double s2_14833, Value gloss_14834) { Globals& G = *now_; 
double x02_14835 = (num(element(get(d_14830, NM(503), SITE(16129)), 0.0)) - 4.0); Value high4_14836 = add(({ const Value t24453 = get(d_14830, NM(1001), SITE(16130)); truthy(t24453) ? t24453 : get(d_14830, NM(428), SITE(16131)); }), Value(4.0)); double W8_14837 = std::ceil((((num(element(get(d_14830, NM(503), SITE(16132)), 1.0)) - x02_14835) + 4.0) * s2_14833)); double H6_14838 = std::ceil((num(high4_14836) * s2_14833)); double cm_14839 = (1.0 / s2_14833);
Value M7_14841 = f1541(get(p_14831, NM(924), SITE(16133)), W8_14837, H6_14838, s2_14833, x02_14835, high4_14836); Value G16_14842 = f1541(get(p_14831, NM(266), SITE(16134)), W8_14837, H6_14838, s2_14833, x02_14835, high4_14836);
Value top2_14844 = ({ const Value t24454[] = {Value(W8_14837)}; construct(global(NM(510), SITE(16135)), t24454, uint32_t(1)); }); Value sill3_14845 = ({ const Value t24455[] = {Value(W8_14837)}; construct(global(NM(510), SITE(16136)), t24455, uint32_t(1)); }); Value S37_14846 = ({ const Value t24456[] = {Value(W8_14837)}; construct(global(NM(510), SITE(16137)), t24456, uint32_t(1)); }); Value ledge_14847 = ({ const Value t24457[] = {Value(W8_14837)}; construct(global(NM(510), SITE(16138)), t24457, uint32_t(1)); });
bool any2_14848 = false; double a0_14849 = W8_14837; double a1_14850 = 0.0;
{ double x_14883 = 0.0;
for (; (x_14883 < W8_14837); (x_14883 = (x_14883 + 1.0))) {
{
double t_14884 = (-1.0); double g_14885 = (-1.0); double any__14886 = 0.0;
{ double y_14887 = 0.0;
for (; (y_14887 < H6_14838); (y_14887 = (y_14887 + 1.0))) {
{
double n3_14888 = ((({ double t24460 = (y_14887 * W8_14837); (t24460 + x_14883); }) * 4.0) + 3.0);
if (less(element(M7_14841, n3_14888), Value(128.0), 1)) {
{
if ((t_14884 < 0.0)) {
(void)(t_14884 = y_14887);
}
}
}
if (less(element(G16_14842, n3_14888), Value(128.0), 1)) {
{
(void)(g_14885 = y_14887);
(any__14886 = (any__14886 + 1.0));
}
}
}
} }
(void)({ double t24462 = x_14883; ({ const Value t24461 = ((t_14884 < 0.0) ? foot8_14832 : Value(f1542(t_14884, high4_14836, cm_14839))); put(top2_14844, Value(t24462), t24461); t24461; }); });
if ((t_14884 >= 0.0)) {
{
(void)(any2_14848 = true);
(void)(a0_14849 = ({ double t24463 = a0_14849; Jmin(t24463, x_14883); }));
(void)(a1_14850 = x_14883);
}
}
(void)({ double t24466 = x_14883; ({ const double t24465 = (((g_14885 >= 0.0) && (any__14886 > (3.0 * s2_14833))) ? ({ Value t24464 = element(top2_14844, x_14883); Jmin(num(t24464), (f1542(g_14885, high4_14836, cm_14839) - 2.5)); }) : (-1.0)); put(S37_14846, Value(t24466), Value(t24465)); t24465; }); });
(void)({ double t24468 = x_14883; ({ const double t24467 = (less(element(S37_14846, x_14883), Value(0.0), 3) ? 1.0 : 0.0); put(ledge_14847, Value(t24468), Value(t24467)); t24467; }); });
}
} }
if (!any2_14848) {
return null;
}
{ double x_14889 = 0.0;
for (; ({ double t24470 = x_14889; (t24470 < a0_14849); }); (x_14889 = (x_14889 + 1.0))) {
(void)({ double t24472 = x_14889; ({ const Value t24471 = element(top2_14844, a0_14849); put(top2_14844, Value(t24472), t24471); t24471; }); });
} }
{ double x_14890 = (a1_14850 + 1.0);
for (; (x_14890 < W8_14837); (x_14890 = (x_14890 + 1.0))) {
(void)({ double t24475 = x_14890; ({ const Value t24474 = element(top2_14844, a1_14850); put(top2_14844, Value(t24475), t24474); t24474; }); });
} }
{
Value R3_14891 = Value(array());
{ double x_14892 = 0.0;
for (; (x_14892 < W8_14837); (x_14892 = (x_14892 + 1.0))) {
if (truthy(element(ledge_14847, x_14892))) {
{
double b_14893 = x_14892;
while (truthy(({ const bool t24477 = (b_14893 < W8_14837); !t24477 ? Value(t24477) : element(ledge_14847, b_14893); }))) {
(b_14893 = (b_14893 + 1.0));
}
if (truthy(({ const Value t24481 = lengthOf(R3_14891, SITE(16139)); !truthy(t24481) ? t24481 : Value((({ double t24480 = x_14892; (t24480 - num(element(({ const Value t24478 = R3_14891; ({ const Value t24479[] = {Value((-1.0))}; invoke(t24478, NM(53), SITE(16140), t24479, uint32_t(1)); }); }), 1.0))); }) < (16.0 * s2_14833))); }))) {
(void)({ Value t24485 = ({ const Value t24482 = R3_14891; ({ const Value t24483[] = {Value((-1.0))}; invoke(t24482, NM(53), SITE(16141), t24483, uint32_t(1)); }); }); ({ const double t24484 = b_14893; put(t24485, Value(1.0), Value(t24484)); t24484; }); });
} else {
(void)({ const Value t24486 = R3_14891; ({ const Value t24487[] = {listed({Value(x_14892), Value(b_14893)})}; invoke(t24486, NM(2), SITE(16142), t24487, uint32_t(1)); }); });
}
(void)(x_14892 = b_14893);
}
}
} }
if (less(lengthOf(R3_14891, SITE(16143)), Value(1.0), 1)) {
{
Value main_14894 = ({ const Value t24488 = R3_14891; ({ const Value t24489[] = {Value(function(w1543, "", 2, {}, 2))}; invoke(t24488, NM(498), SITE(16144), t24489, uint32_t(1)); }); });
for (Walk t24490(R3_14891); t24490.next();) { Value r_14897 = t24490.now();
if (!equal(r_14897, main_14894)) {
{ Value x_14898 = element(r_14897, 0.0);
for (; ({ Value t24492 = x_14898; less(t24492, element(r_14897, 1.0), 0); }); (x_14898 = Value((num(x_14898) + 1.0)))) {
{
(void)({ const double t24493 = 0.0; put(ledge_14847, x_14898, Value(t24493)); t24493; });
(void)({ const double t24494 = (-1.0); put(S37_14846, x_14898, Value(t24494)); t24494; });
}
} }
}
}
}
}
}
Value g0_14851 = ({ const Value t24495 = ledge_14847; ({ const Value t24496[] = {Value(1.0)}; invoke(t24495, NM(357), SITE(16145), t24496, uint32_t(1)); }); }); Value g1_14852 = ({ const Value t24497 = ledge_14847; ({ const Value t24498[] = {Value(1.0)}; invoke(t24497, NM(1031), SITE(16146), t24498, uint32_t(1)); }); });
if (less(g0_14851, Value(0.0), 3)) {
{
{ Value x_14899 = g0_14851;
for (; less(x_14899, g1_14852, 2); (x_14899 = Value((num(x_14899) + 1.0)))) {
if (!truthy(element(ledge_14847, x_14899))) {
{
Value b_14900 = x_14899;
while (!truthy(element(ledge_14847, b_14900))) {
(b_14900 = Value((num(b_14900) + 1.0)));
}
{ Value e_14901 = x_14899;
for (; ({ Value t24501 = e_14901; less(t24501, b_14900, 0); }); (e_14901 = Value((num(e_14901) + 1.0)))) {
{
(void)({ Value t24509 = e_14901; ({ const Value t24508 = ({ Value t24507 = element(S37_14846, (num(x_14899) - 1.0)); add(t24507, Value(({ double t24506 = ({ double t24504 = ({ Value t24502 = element(S37_14846, b_14900); (num(t24502) - num(element(S37_14846, (num(x_14899) - 1.0)))); }); (t24504 * (({ Value t24503 = e_14901; (num(t24503) - num(x_14899)); }) + 1.0)); }); (t24506 / (({ Value t24505 = b_14900; (num(t24505) - num(x_14899)); }) + 1.0)); }))); }); put(S37_14846, t24509, t24508); t24508; }); });
(void)({ const double t24510 = 1.0; put(ledge_14847, e_14901, Value(t24510)); t24510; });
}
} }
}
}
} }
}
}
Value waist_14853 = ({ const Value t24511 = get(d_14830, NM(1032), SITE(16147)); truthy(t24511) ? t24511 : Value((num(get(d_14830, NM(428), SITE(16148))) * 0.62)); });
{ double x_14902 = 0.0;
for (; (x_14902 < W8_14837); (x_14902 = (x_14902 + 1.0))) {
if (less(element(S37_14846, x_14902), Value(0.0), 0)) {
{
Value g_14903 = (less(g0_14851, Value(0.0), 3) ? element(S37_14846, (less(Value(x_14902), g0_14851, 0) ? g0_14851 : g1_14852)) : waist_14853);
(void)({ double t24516 = x_14902; ({ const double t24515 = ({ Value t24514 = element(top2_14844, x_14902); Jmin(num(t24514), num((({ Value t24513 = element(top2_14844, x_14902); less(t24513, add(g_14903, Value(14.0)), 1); }) ? g_14903 : Value(Jmax(num(waist_14853), num(g_14903)))))); }); put(S37_14846, Value(t24516), Value(t24515)); t24515; }); });
}
}
} }
(void)({ const Value t24517[] = {S37_14846, Value(W8_14837), Value(Jround(((truthy(gloss_14834) ? 24.0 : 12.0) * s2_14833)))}; call(G.blur_1240, undefined, t24517, uint32_t(3)); });
(void)({ const Value t24518[] = {ledge_14847, Value(W8_14837), Value(Jround(((truthy(gloss_14834) ? 14.0 : 8.0) * s2_14833)))}; call(G.blur_1240, undefined, t24518, uint32_t(3)); });
Value roof4_14854 = ({ const Value t24519[] = {({ const Value t24520 = global(NM(510), SITE(16149)); ({ const Value t24521[] = {top2_14844}; invoke(t24520, NM(100), SITE(16150), t24521, uint32_t(1)); }); }), Value(W8_14837), Value(Jround((2.0 * s2_14833)))}; call(G.blur_1240, undefined, t24519, uint32_t(3)); }); Value lean5_14855 = ({ const Value t24522[] = {Value(W8_14837)}; construct(global(NM(510), SITE(16151)), t24522, uint32_t(1)); });
{ double x_14904 = 0.0;
for (; (x_14904 < W8_14837); (x_14904 = (x_14904 + 1.0))) {
{
double e_14905 = Jround((3.0 * s2_14833)); double a2_14906 = Jmax(0.0, (x_14904 - e_14905)); double b_14907 = Jmin((W8_14837 - 1.0), (x_14904 + e_14905));
(void)({ double t24526 = x_14904; ({ const double t24525 = (({ Value t24524 = element(roof4_14854, b_14907); (num(t24524) - num(element(roof4_14854, a2_14906))); }) / ((b_14907 - a2_14906) * cm_14839)); put(lean5_14855, Value(t24526), Value(t24525)); t24525; }); });
(void)({ double t24529 = x_14904; ({ const double t24528 = ({ Value t24527 = element(S37_14846, x_14904); Jmin(num(t24527), num(element(top2_14844, x_14904))); }); put(S37_14846, Value(t24529), Value(t24528)); t24528; }); });
}
} }
Value row7_14856 = ({ const Value t24530[] = {Value(W8_14837)}; construct(global(NM(510), SITE(16152)), t24530, uint32_t(1)); }); Value light4_14857 = ({ const Value t24531[] = {Value(W8_14837), Value(H6_14838)}; construct(global(NM(1033), SITE(16153)), t24531, uint32_t(2)); }); Value gleam_14858 = (truthy(({ const Value t24538 = gloss_14834; !truthy(t24538) ? t24538 : ({ Value t24534; t24534 = ({ const Value t24536 = ({ const Value t24535 = get(p_14831, NM(1034), SITE(16155)); if (t24535.none()) goto L24533; get(t24535, NM(1035), SITE(16156)); }); if (t24536.none()) goto L24533; ({ const Value t24537[] = {Value(function(w1544, "", 1, {}, 2))}; invoke(t24536, NM(55), SITE(16157), t24537, uint32_t(1)); }); }); L24533: t24534; }); })) ? ({ const Value t24532[] = {Value(W8_14837), Value(H6_14838)}; construct(global(NM(1033), SITE(16154)), t24532, uint32_t(2)); }) : null); Value shade8_14859 = ({ const Value t24539[] = {Value(W8_14837), Value(H6_14838)}; construct(global(NM(1033), SITE(16158)), t24539, uint32_t(2)); }); Value L3_14860 = get(light4_14857, NM(629), SITE(16159)); Value D9_14861 = get(shade8_14859, NM(629), SITE(16160)); double norm3_14862 = std::sin((48.0 * G.RAD3_1233)); Value wheels2_14863 = ({ const Value t24540 = get(d_14830, NM(583), SITE(16161)); ({ const Value t24541[] = {Value(function(w1545, "", 1, {}, 2))}; invoke(t24540, NM(16), SITE(16162), t24541, uint32_t(1)); }); }); Value e0_14864 = element(get(d_14830, NM(503), SITE(16163)), 0.0); Value e1_14865 = element(get(d_14830, NM(503), SITE(16164)), 1.0);
Value F6_14866 = ({ const Value t24542[] = {Value((W8_14837 * H6_14838))}; construct(global(NM(510), SITE(16165)), t24542, uint32_t(1)); }); Value Q2_14867 = ({ const Value t24543[] = {Value((W8_14837 * H6_14838))}; construct(global(NM(510), SITE(16166)), t24543, uint32_t(1)); });
Value COS_14868 = ({ const Value t24544[] = {Value(W8_14837)}; construct(global(NM(424), SITE(16167)), t24544, uint32_t(1)); }); Value BACK7_14869 = ({ const Value t24545[] = {Value(W8_14837)}; construct(global(NM(424), SITE(16168)), t24545, uint32_t(1)); }); Value PIL_14870 = ({ const Value t24546[] = {Value(W8_14837)}; construct(global(NM(424), SITE(16169)), t24546, uint32_t(1)); }); Value TURN2_14871 = ({ const Value t24547[] = {Value(W8_14837)}; construct(global(NM(424), SITE(16170)), t24547, uint32_t(1)); }); Value FLAT3_14872 = ({ const Value t24548[] = {Value(W8_14837)}; construct(global(NM(424), SITE(16171)), t24548, uint32_t(1)); }); Value NEAR5_14873 = ({ const Value t24549 = wheels2_14863; ({ const Value t24550[] = {Value(function(w1546, "", 1, {Value(x02_14835), Value(cm_14839), Value(W8_14837)}, 2))}; invoke(t24549, NM(16), SITE(16172), t24550, uint32_t(1)); }); });
{ double x_14912 = 0.0;
for (; (x_14912 < W8_14837); (x_14912 = (x_14912 + 1.0))) {
{
double xc_14913 = (x02_14835 + (x_14912 * cm_14839));
(void)({ double t24554 = x_14912; ({ const double t24553 = (1.0 / std::sqrt((1.0 + ({ Value t24552 = element(lean5_14855, x_14912); (num(t24552) * num(element(lean5_14855, x_14912))); })))); put(COS_14868, Value(t24554), Value(t24553)); t24553; }); });
(void)({ double t24556 = x_14912; ({ const double t24555 = Jmax(12.0, (num(element(S37_14846, x_14912)) - num(foot8_14832))); put(BACK7_14869, Value(t24556), Value(t24555)); t24555; }); });
(void)({ double t24562 = x_14912; ({ const double t24561 = ({ double t24560 = ({ Value t24557 = element(ledge_14847, x_14912); (num(t24557) * (1.0 - num(element(ledge_14847, x_14912)))); }); (t24560 * num(({ const Value t24558[] = {Value(4.0), Value(14.0), Value(({ Value t24559 = element(top2_14844, x_14912); (num(t24559) - num(element(S37_14846, x_14912))); }))}; call(G.soft2_1235, undefined, t24558, uint32_t(3)); }))); }); put(PIL_14870, Value(t24562), Value(t24561)); t24561; }); });
(void)({ double t24568 = x_14912; ({ const double t24567 = (less(g0_14851, Value(0.0), 3) ? ({ double t24566 = (1.0 - num(({ const Value t24563[] = {Value(0.1), Value(0.9), element(ledge_14847, x_14912)}; call(G.soft2_1235, undefined, t24563, uint32_t(3)); }))); (t24566 * num(({ const Value t24564[] = {Value(10.0), Value(30.0), Value(({ Value t24565 = element(top2_14844, x_14912); (num(t24565) - num(element(S37_14846, x_14912))); }))}; call(G.soft2_1235, undefined, t24564, uint32_t(3)); }))); }) : 0.0); put(FLAT3_14872, Value(t24568), Value(t24567)); t24567; }); });
(void)({ double t24573 = x_14912; ({ const double t24572 = (58.0 * ({ double t24571 = (1.0 - num(({ const Value t24569[] = {Value(0.0), Value(42.0), Value((num(e1_14865) - xc_14913))}; call(G.soft2_1235, undefined, t24569, uint32_t(3)); }))); (t24571 - (1.0 - num(({ const Value t24570[] = {Value(0.0), Value(34.0), Value((xc_14913 - num(e0_14864)))}; call(G.soft2_1235, undefined, t24570, uint32_t(3)); })))); })); put(TURN2_14871, Value(t24573), Value(t24572)); t24572; }); });
}
} }
{ double y_14914 = 0.0;
for (; (y_14914 < H6_14838); (y_14914 = (y_14914 + 1.0))) {
{ double x_14915 = 0.0;
for (; (x_14915 < W8_14837); (x_14915 = (x_14915 + 1.0))) {
{
double yc_14916 = f1542(y_14914, high4_14836, cm_14839); Value T4_14917 = element(top2_14844, x_14915); Value sh3_14918 = element(S37_14846, x_14915); Value c2_14919 = element(COS_14868, x_14915);
Value f3_14920 = undefined;
if (less(Value(yc_14916), sh3_14918, 2)) {
{
Value u_14923 = ({ const Value t24576[] = {Value(({ double t24577 = (num(sh3_14918) - yc_14916); (t24577 / num(element(BACK7_14869, x_14915))); }))}; call(G.clamp7_1234, undefined, t24576, uint32_t(1)); });
(void)(f3_14920 = (less(u_14923, Value(0.07), 0) ? Value((30.0 - ((6.0 * num(u_14923)) / 0.07))) : ({ const Value t24578[] = {u_14923}; call(G.side_1238, undefined, t24578, uint32_t(1)); })));
}
} else {
(void)(f3_14920 = Value(({ double t24582 = (30.0 - (12.0 * num(({ const Value t24579[] = {Value(0.0), Value(7.0), Value((yc_14916 - num(sh3_14918)))}; call(G.soft2_1235, undefined, t24579, uint32_t(3)); })))); (t24582 + (6.0 * num(({ const Value t24580[] = {Value(({ double t24581 = (yc_14916 - num(sh3_14918)); (t24581 / Jmax(10.0, (num(T4_14917) - num(sh3_14918)))); }))}; call(G.clamp7_1234, undefined, t24580, uint32_t(1)); })))); })));
}
if (truthy(element(FLAT3_14872, x_14915))) {
{
double u_14924 = ({ double t24583 = (num(sh3_14918) - yc_14916); (t24583 / num(element(BACK7_14869, x_14915))); }); Value v_14925 = ((u_14924 > 0.17) ? ({ const Value t24584[] = {({ const Value t24585[] = {Value(u_14924)}; call(G.clamp7_1234, undefined, t24585, uint32_t(1)); })}; call(G.side_1238, undefined, t24584, uint32_t(1)); }) : Value(({ double t24589 = (12.0 + (5.0 * num(({ const Value t24586[] = {Value(0.0), Value(0.17), Value((0.17 - u_14924))}; call(G.soft2_1235, undefined, t24586, uint32_t(3)); })))); (t24589 + (5.0 * num(({ const Value t24587[] = {Value(({ double t24588 = (yc_14916 - num(sh3_14918)); (t24588 / Jmax(10.0, (num(T4_14917) - num(sh3_14918)))); }))}; call(G.clamp7_1234, undefined, t24587, uint32_t(1)); })))); })));
(void)(f3_14920 = ({ Value t24591 = f3_14920; add(t24591, Value(({ double t24590 = (num(v_14925) - num(f3_14920)); (t24590 * num(element(FLAT3_14872, x_14915))); }))); }));
}
}
if (truthy(element(PIL_14870, x_14915))) {
(void)(f3_14920 = Value(({ Value t24594 = f3_14920; (num(t24594) - ({ double t24593 = (({ double t24592 = (truthy(gloss_14834) ? 3.0 : 13.0); (t24592 * std::exp((-Jpow(((yc_14916 - num(sh3_14918)) / 9.0), 2.0)))); }) * 4.0); (t24593 * num(element(PIL_14870, x_14915))); })); })));
}
double deep4_14921 = (((num(T4_14917) - yc_14916) * num(c2_14919)) - 0.5);
if ((deep4_14921 < 130.0)) {
{
double near13_14926 = ((deep4_14921 > 0.0) ? std::exp(((-deep4_14921) / 3.4)) : 1.0);
(void)(f3_14920 = ({ Value t24596 = f3_14920; add(t24596, Value(((({ double t24595 = (74.0 * num(c2_14919)); (t24595 - num(f3_14920)); }) * near13_14926) * 0.85))); }));
}
}
Value turn5_14922 = element(TURN2_14871, x_14915);
{ double i_14927 = 0.0;
for (; ({ double t24598 = i_14927; less(Value(t24598), lengthOf(wheels2_14863, SITE(16173)), 0); }); (i_14927 = (i_14927 + 1.0))) {
{
Value at14_14928 = element(NEAR5_14873, i_14927);
if ((({ double t24599 = x_14915; less(Value(t24599), element(at14_14928, 0.0), 0); }) || ({ double t24600 = x_14915; less(Value(t24600), element(at14_14928, 1.0), 3); }))) {
continue;
}
Value w_14929 = element(wheels2_14863, i_14927); Value wx_14930 = element(w_14929, 0.0); Value wy_14931 = element(w_14929, 1.0); Value r_14932 = element(w_14929, 2.0); double dx_14933 = ((x02_14835 + (x_14915 * cm_14839)) - num(wx_14930)); double dy_14934 = (yc_14916 - num(wy_14931)); double q2_14935 = (Jhypot(dx_14933, dy_14934) - num(r_14932));
if (((q2_14935 > 44.0) || (q2_14935 < (-6.0)))) {
continue;
}
double b_14936 = (6.0 * std::exp((-Jpow(((q2_14935 - 14.0) / 11.0), 2.0)))); Value l_14937 = ({ const Value t24601 = add(Value(q2_14935), r_14932); truthy(t24601) ? t24601 : Value(1.0); });
(void)(f3_14920 = ({ Value t24602 = f3_14920; add(t24602, Value(((b_14936 * dy_14934) / num(l_14937)))); }));
(void)(turn5_14922 = ({ Value t24603 = turn5_14922; add(t24603, Value((((0.8 * b_14936) * dx_14933) / num(l_14937)))); }));
}
} }
(void)({ double t24607 = ({ double t24605 = (y_14914 * W8_14837); (t24605 + x_14915); }); ({ const Value t24606 = ({ const Value t24604[] = {f3_14920, Value((-78.0)), Value(82.0)}; call(G.clamp7_1234, undefined, t24604, uint32_t(3)); }); put(F6_14866, Value(t24607), t24606); t24606; }); });
(void)({ double t24610 = ({ double t24608 = (y_14914 * W8_14837); (t24608 + x_14915); }); ({ const Value t24609 = turn5_14922; put(Q2_14867, Value(t24610), t24609); t24609; }); });
}
} }
} }
{ double y_14938 = 0.0;
for (; (y_14938 < H6_14838); (y_14938 = (y_14938 + 1.0))) {
for (Walk t24612(listed({F6_14866, Q2_14867})); t24612.next();) { Value f3_14939 = t24612.now();
{
Value q2_14940 = ({ const Value t24613 = f3_14939; ({ const Value t24614[] = {Value((y_14938 * W8_14837)), Value(((y_14938 * W8_14837) + W8_14837))}; invoke(t24613, NM(286), SITE(16174), t24614, uint32_t(2)); }); });
(void)({ const Value t24615 = row7_14856; ({ const Value t24616[] = {q2_14940}; invoke(t24615, NM(179), SITE(16175), t24616, uint32_t(1)); }); });
(void)({ const Value t24617[] = {row7_14856, Value(W8_14837), Value(Jround(((truthy(gloss_14834) ? 6.0 : 2.0) * s2_14833)))}; call(G.blur_1240, undefined, t24617, uint32_t(3)); });
(void)({ const Value t24618 = q2_14940; ({ const Value t24619[] = {row7_14856}; invoke(t24618, NM(179), SITE(16176), t24619, uint32_t(1)); }); });
}
}
} }
if (truthy(({ const Value t24623 = gloss_14834; !truthy(t24623) ? t24623 : ({ Value t24621; t24621 = lengthOf(({ const Value t24622 = get(p_14831, NM(1034), SITE(16177)); if (t24622.none()) goto L24620; get(t24622, NM(1036), SITE(16178)); }), SITE(16179)); L24620: t24621; }); }))) {
{
Value E2_14941 = ({ Value t24624 = get(get(p_14831, NM(1034), SITE(16180)), NM(1036), SITE(16181)); f1519(t24624, get(d_14830, NM(583), SITE(16182)), W8_14837, H6_14838, s2_14833, x02_14835, high4_14836); });
{ double n3_14942 = 0.0;
for (; ({ double t24626 = n3_14942; less(Value(t24626), lengthOf(F6_14866, SITE(16183)), 0); }); (n3_14942 = (n3_14942 + 1.0))) {
(void)({ double t24630 = n3_14942; ({ const Value t24629 = ({ const Value t24627[] = {({ Value t24628 = element(F6_14866, n3_14942); add(t24628, element(E2_14941, n3_14942)); }), Value((-78.0)), Value(82.0)}; call(G.clamp7_1234, undefined, t24627, uint32_t(3)); }); put(F6_14866, Value(t24630), t24629); t24629; }); });
} }
}
}
const Value t24636 = listOf((truthy(({ const Value t24635 = gloss_14834; !truthy(t24635) ? t24635 : ({ Value t24632; t24632 = ({ const Value t24634 = ({ const Value t24633 = get(p_14831, NM(1034), SITE(16186)); if (t24633.none()) goto L24631; get(t24633, NM(1035), SITE(16187)); }); if (t24634.none()) goto L24631; lengthOf(t24634, SITE(16188)); }); L24631: t24632; }); })) ? f1533(get(get(p_14831, NM(1034), SITE(16184)), NM(1035), SITE(16185)), W8_14837, H6_14838, s2_14833, x02_14835, high4_14836) : Value(array()))); Value CD_14874 = element(t24636, 0.0); Value CL_14875 = element(t24636, 1.0); Value CG2_14876 = element(t24636, 2.0); Value OWN11_14877 = element(t24636, 3.0);
{ double y_14943 = 0.0;
for (; (y_14943 < H6_14838); (y_14943 = (y_14943 + 1.0))) {
{ double x_14944 = 0.0;
for (; (x_14944 < W8_14837); (x_14944 = (x_14944 + 1.0))) {
{
double n3_14945 = (({ double t24639 = (y_14943 * W8_14837); (t24639 + x_14944); }) * 4.0); Value a2_14946 = element(M7_14841, (n3_14945 + 3.0));
if (!truthy(a2_14946)) {
continue;
}
Value f3_14947 = element(F6_14866, ({ double t24640 = (y_14943 * W8_14837); (t24640 + x_14944); })); Value turn5_14948 = element(Q2_14867, ({ double t24641 = (y_14943 * W8_14837); (t24641 + x_14944); })); double yc_14949 = f1542(y_14943, high4_14836, cm_14839);
double up6_14950 = ({ double t24644 = (std::sin(({ Value t24643 = ({ const Value t24642[] = {add(f3_14947, Value(38.0)), Value(0.0), Value(90.0)}; call(G.clamp7_1234, undefined, t24642, uint32_t(3)); }); (num(t24643) * G.RAD3_1233); })) / norm3_14862); (t24644 * (0.72 + (0.28 * std::cos((num(turn5_14948) * G.RAD3_1233))))); });
Value dark5_14951 = Value(((up6_14950 < 1.0) ? (1.0 - up6_14950) : 0.0)); double bright3_14952 = ({ double t24646 = (0.19 * num(({ const Value t24645[] = {Value(4.0), Value(62.0), f3_14947}; call(G.soft2_1235, undefined, t24645, uint32_t(3)); }))); (t24646 * (0.55 + (0.45 * std::cos((num(turn5_14948) * G.RAD3_1233))))); });
if (truthy(gloss_14834)) {
{
double coat3_14953 = ({ double t24650 = ({ double t24649 = (0.055 + (0.17 * num(({ const Value t24647[] = {Value(5.0), Value(14.0), f3_14947}; call(G.soft2_1235, undefined, t24647, uint32_t(3)); })))); (t24649 + (0.34 * Jpow(std::sin(({ double t24648 = Jmax(0.0, (num(f3_14947) - 3.0)); (t24648 * G.RAD3_1233); })), 2.0))); }); (t24650 + (0.1 * Jpow(std::sin((num(turn5_14948) * G.RAD3_1233)), 2.0))); }); Value seen2_14954 = ({ const Value t24651[] = {Value((2.0 * num(f3_14947)))}; call(G.round3_1239, undefined, t24651, uint32_t(1)); });
(void)(bright3_14952 = ({ double t24653 = (coat3_14953 * num(seen2_14954)); (t24653 + (0.1 * num(({ const Value t24652[] = {Value(20.0), Value(70.0), f3_14947}; call(G.soft2_1235, undefined, t24652, uint32_t(3)); })))); }));
(void)(dark5_14951 = Value(({ double t24657 = (num(dark5_14951) * 1.06); (t24657 + ({ double t24656 = (0.12 * (1.0 - num(({ const Value t24654[] = {Value(0.03), Value(0.3), seen2_14954}; call(G.soft2_1235, undefined, t24654, uint32_t(3)); })))); (t24656 * num(({ const Value t24655[] = {Value((-24.0)), Value((-4.0)), f3_14947}; call(G.soft2_1235, undefined, t24655, uint32_t(3)); }))); })); })));
}
}
(void)(dark5_14951 = ({ const Value t24658[] = {Value(({ double t24659 = (num(dark5_14951) * 0.98); (t24659 + (0.4 * std::exp(((-Jmax(0.0, (yc_14949 - num(foot8_14832)))) / 3.5)))); })), Value(0.0), Value(0.93)}; call(G.clamp7_1234, undefined, t24658, uint32_t(3)); }));
if (truthy(OWN11_14877)) {
{
(void)(dark5_14951 = Value(({ Value t24660 = dark5_14951; (num(t24660) * num(element(OWN11_14877, 0.0))); })));
(void)(bright3_14952 = ({ double t24661 = bright3_14952; (t24661 * num(element(OWN11_14877, 1.0))); }));
}
}
if (truthy(CD_14874)) {
{
Value h4_14955 = element(CD_14874, ({ double t24662 = (y_14943 * W8_14837); (t24662 + x_14944); })); Value l_14956 = element(CL_14875, ({ double t24663 = (y_14943 * W8_14837); (t24663 + x_14944); }));
(void)(bright3_14952 = ({ double t24665 = ({ double t24664 = bright3_14952; (t24664 * (1.0 - num(h4_14955))); }); (t24665 + (((1.0 - bright3_14952) * num(l_14956)) * 0.5)); }));
(void)(dark5_14951 = Value(({ Value t24667 = ({ Value t24666 = dark5_14951; add(t24666, Value(((1.0 - num(dark5_14951)) * num(h4_14955)))); }); (num(t24667) * (1.0 - Jmin(1.0, (num(l_14956) * 1.7)))); })));
(void)(dark5_14951 = Value(Jmin(num(dark5_14951), 0.95)));
}
}
(void)({ const double t24670 = ({ const double t24669 = ({ const double t24668 = 255.0; put(L3_14860, Value((n3_14945 + 2.0)), Value(t24668)); t24668; }); put(L3_14860, Value((n3_14945 + 1.0)), Value(t24669)); t24669; }); put(L3_14860, Value(n3_14945), Value(t24670)); t24670; });
(void)({ const double t24672 = (num(a2_14946) * num(({ const Value t24671[] = {Value(bright3_14952), Value(0.0), Value(0.75)}; call(G.clamp7_1234, undefined, t24671, uint32_t(3)); }))); put(L3_14860, Value((n3_14945 + 3.0)), Value(t24672)); t24672; });
(void)({ const double t24673 = 3.0; put(D9_14861, Value(n3_14945), Value(t24673)); t24673; });
(void)({ const double t24674 = 5.0; put(D9_14861, Value((n3_14945 + 1.0)), Value(t24674)); t24674; });
(void)({ const double t24675 = 8.0; put(D9_14861, Value((n3_14945 + 2.0)), Value(t24675)); t24675; });
(void)({ const double t24676 = (num(a2_14946) * num(dark5_14951)); put(D9_14861, Value((n3_14945 + 3.0)), Value(t24676)); t24676; });
if (truthy(CG2_14876)) {
{
Value G17_14957 = get(gleam_14858, NM(629), SITE(16189));
(void)({ const double t24677 = 255.0; put(G17_14957, Value(n3_14945), Value(t24677)); t24677; });
(void)({ const double t24679 = ({ const double t24678 = 238.0; put(G17_14957, Value((n3_14945 + 2.0)), Value(t24678)); t24678; }); put(G17_14957, Value((n3_14945 + 1.0)), Value(t24679)); t24679; });
(void)({ const double t24681 = (num(a2_14946) * num(element(CG2_14876, ({ double t24680 = (y_14943 * W8_14837); (t24680 + x_14944); })))); put(G17_14957, Value((n3_14945 + 3.0)), Value(t24681)); t24681; });
}
}
}
} }
} }

(G.made3_1245 = (G.made3_1245 + 1.0));
return made(SHAPE(290), {f1547(light4_14857, W8_14837, H6_14838), f1547(shade8_14859, W8_14837, H6_14838), ({ const Value t24682 = gleam_14858; !truthy(t24682) ? t24682 : f1547(gleam_14858, W8_14837, H6_14838); }), Value(x02_14835), high4_14836, Value((W8_14837 * cm_14839)), Value((H6_14838 * cm_14839))});
}
// bend3 44321
Value f1586(Value s2_15302, double g_15303) { 
return (truthy(get(s2_15302, NM(1063), SITE(16693))) ? ({ Value t25403 = get(s2_15302, NM(1063), SITE(16690)); f1584(s2_15302, t25403, ({ Value t25402 = get(s2_15302, NM(553), SITE(16691)); add(t25402, Value((g_15303 * num(get(s2_15302, NM(1064), SITE(16692)))))); })); }) : null);
}
// function 44617
Value w1610(const Call& c) { (void)c;   const Value b_15488 = c.fn->held_()[0]; const Value c2_15489 = c.fn->held_()[1]; const Value a2_15487 = c.fn->held_()[2]; const double t_15486 = num(c.fn->held_()[3]); const Value d_15490 = c.fn->held_()[4];  Value j_15491 = c[0]; 
return Value((0.5 * ({ double t25749 = ({ double t25745 = ({ double t25741 = (2.0 * num(element(b_15488, j_15491))); (t25741 + (({ Value t25740 = element(c2_15489, j_15491); (num(t25740) - num(element(a2_15487, j_15491))); }) * t_15486)); }); (t25745 + ((({ double t25744 = ({ double t25743 = ({ double t25742 = (2.0 * num(element(a2_15487, j_15491))); (t25742 - (5.0 * num(element(b_15488, j_15491)))); }); (t25743 + (4.0 * num(element(c2_15489, j_15491)))); }); (t25744 - num(element(d_15490, j_15491))); }) * t_15486) * t_15486)); }); (t25749 + (num(({ double t25748 = ({ double t25747 = ({ double t25746 = (3.0 * num(element(b_15488, j_15491))); (t25746 - num(element(a2_15487, j_15491))); }); (t25747 - (3.0 * num(element(c2_15489, j_15491)))); }); add(Value(t25748), element(d_15490, j_15491)); })) * Jpow(t_15486, 3.0))); })));
}
// function 44676
Value w1623(const Call& c) { (void)c;     Value t_15537 = c[0]; 
return ({ const Value t25857 = t_15537; invoke(t25857, NM(1056), SITE(16933), nullptr, uint32_t(0)); });
}
// drawOut 52293
Value f1787(Value x_17120, Value place9_17121, Value X_17122, Value Y_17123, Value k_17124, Value o_17125) { Globals& G = *now_; if (missing(o_17125)) o_17125 = Value(object()); 
Value q2_17126 = element(G.OUT2_1583, place9_17121);
if (!truthy(q2_17126)) {
return undefined;
}
if (!truthy(G.W2_1585)) {
{
(void)call(G.fetchOut_1587, undefined, nullptr, uint32_t(0));
return undefined;
}
}
Value A3_17127 = element(G.ART_1315, place9_17121);
(void)({ const Value t29605 = x_17120; invoke(t29605, NM(31), SITE(19289), nullptr, uint32_t(0)); });
if (less(get(o_17125, NM(114), SITE(19290)), Value(0.0), 0)) {
{
(void)({ const Value t29606 = x_17120; ({ const Value t29607[] = {X_17122, Value(0.0)}; invoke(t29606, NM(180), SITE(19291), t29607, uint32_t(2)); }); });
(void)({ const Value t29608 = x_17120; ({ const Value t29609[] = {Value((-1.0)), Value(1.0)}; invoke(t29608, NM(155), SITE(19292), t29609, uint32_t(2)); }); });
(void)({ const Value t29610 = x_17120; ({ const Value t29611[] = {Value((-num(X_17122))), Value(0.0)}; invoke(t29610, NM(180), SITE(19293), t29611, uint32_t(2)); }); });
}
}
(void)({ const Value t29614 = ({ const Value t29612 = G.W2_1585; ({ const Value t29613[] = {x_17120, k_17124}; invoke(t29612, NM(1277), SITE(19294), t29613, uint32_t(2)); }); }); ({ const Value t29615[] = {X_17122, Y_17123, Value(function(w1788, "", 1, {q2_17126, A3_17127, o_17125}, 2))}; invoke(t29614, NM(53), SITE(19295), t29615, uint32_t(3)); }); });
(void)({ const Value t29616 = x_17120; invoke(t29616, NM(38), SITE(19296), nullptr, uint32_t(0)); });
return undefined;
}
// function 53230
Value w1896(const Call& c) { (void)c;     Value q2_17838 = c[0]; 
return Value((less(get(q2_17838, NM(553), SITE(20039)), Value(0.4), 1) && less(get(q2_17838, NM(505), SITE(20040)), Value(0.4), 0)));
}
// run9 53256
Value f1910(Value f3_17872, Value z0_17873, Value z1_17874, double a2_17875, double b_17876, Value c2_17721, Value Q2_17733, Value PX_17722, Value X02_17735, Value dX_17737, Value PY_17723, Value P14_17738, Value M7_17734) { 
(void)({ const Value t30817 = c2_17721; invoke(t30817, NM(159), SITE(20048), nullptr, uint32_t(0)); });
Box* l_17877 = box(Value(array()));

{ double i_17884 = 0.0;
for (; less(Value(i_17884), M7_17734, 2); (i_17884 = (i_17884 + 1.0))) {
if (truthy(({ const Value t30819[] = {element(Q2_17733, i_17884)}; call(f3_17872, undefined, t30819, uint32_t(1)); }))) {
(void)({ const Value t30820 = l_17877->v; ({ const Value t30821[] = {Value(i_17884)}; invoke(t30820, NM(2), SITE(20049), t30821, uint32_t(1)); }); });
} else {
(void)f1911(l_17877, z0_17873, Q2_17733, c2_17721, PX_17722, X02_17735, dX_17737, PY_17723, P14_17738, a2_17875, z1_17874, b_17876);
}
} }
(void)f1911(l_17877, z0_17873, Q2_17733, c2_17721, PX_17722, X02_17735, dX_17737, PY_17723, P14_17738, a2_17875, z1_17874, b_17876);
return undefined;
}
// at14 55324
Value f1980(double u_18891, Value v2_18892, Value w__18893, double al_18894, Value g_18871, Value sky3_18867, Value body3_18865, Value rim4_18866, double full_18868, double hide_18870) { Globals& G = *now_; 
return ({ const Value t33539 = g_18871; ({ const Value t33540[] = {Value(u_18891), ({ const Value t33541[] = {({ const Value t33542[] = {sky3_18867, ({ const Value t33543[] = {body3_18865, rim4_18866, v2_18892}; call(G.mixc2_1629, undefined, t33543, uint32_t(3)); }), Value((full_18868 * num(w__18893)))}; call(G.mixc2_1629, undefined, t33542, uint32_t(3)); }), Value((al_18894 * hide_18870))}; call(G.css2_1628, undefined, t33541, uint32_t(2)); })}; invoke(t33539, NM(43), SITE(21695), t33540, uint32_t(2)); }); });
}
// cirrus 55335
Value f1981(Value deg_18895, Value tan_18896, Box* time_18588, Value st4_18576, Box* k_18593, Box* dz_18586, Box* f3_18594, Box* s2_18596, Box* carX_18604, Value box10_18574, Box* right_18608, Value world_18575, Box* L3_18630, Box* PX_18609, Box* yh_18606, Box* c2_18573, Box* here3_18601) { Globals& G = *now_; 
double z_18897 = 34000.0; double G16_18898 = 9000.0; double drift_18899 = ({ double t33544 = (num(time_18588->v) * 9.0); (t33544 + (num(get(st4_18576, NM(122), SITE(21696))) * 14000.0)); }); double more7_18900 = (2.0 + std::ceil(((({ double t33545 = ((210.0 * num(k_18593->v)) / 11.0); (t33545 * num(add(Value(z_18897), dz_18586->v))); }) / num(f3_18594->v)) / G16_18898))); double a2_18901 = (std::floor((({ Value t33547 = add(s2_18596->v, Value(drift_18899)); (num(t33547) - (({ double t33546 = (num(carX_18604->v) - num(get(box10_18574, NM(7), SITE(21697)))); (t33546 * num(add(Value(z_18897), dz_18586->v))); }) / num(f3_18594->v))); }) / G16_18898)) - more7_18900); double b_18902 = (std::ceil((num(({ Value t33549 = add(s2_18596->v, Value(drift_18899)); add(t33549, Value((({ double t33548 = (num(right_18608->v) - num(carX_18604->v)); (t33548 * num(add(Value(z_18897), dz_18586->v))); }) / num(f3_18594->v)))); })) / G16_18898)) + more7_18900); double lean5_18903 = (0.06 + (0.1 * num(({ const Value t33550[] = {get(world_18575, NM(106), SITE(21698)), Value(920.0), Value(std::floor((num(get(st4_18576, NM(122), SITE(21699))) / 24.0)))}; call(G.hash_226, undefined, t33550, uint32_t(3)); }))));
{ Box* i_18904 = box(Value(a2_18901));
for (bool t33551 = false;; t33551 = true) { if (t33551) { i_18904 = box(i_18904->v); (i_18904->v = Value((num(i_18904->v) + 1.0)));
 } if (!less(i_18904->v, Value(b_18902), 2)) break;
{ Box* j_18905 = box(Value(0.0));
for (bool t33552 = false;; t33552 = true) { if (t33552) { j_18905 = box(j_18905->v); (j_18905->v = Value((num(j_18905->v) + 1.0)));
 } if (!less(j_18905->v, Value(4.0), 0)) break;
{
Value come_18907 = ({ const Value t33553[] = {Value((({ double t33554 = (num(get(L3_18630->v, NM(428), SITE(21700))) * 1.1); (t33554 - num(f1982(0.0, world_18575, i_18904, j_18905))); }) / 0.25))}; call(G.clamp4_222, undefined, t33553, uint32_t(1)); });
if (less(come_18907, Value(0.0), 2)) {
continue;
}
Value X_18908 = f2216(Value(((num(({ Value t33555 = i_18904->v; add(t33555, f1982(1.0, world_18575, i_18904, j_18905)); })) * G16_18898) - drift_18899)), Value(z_18897), carX_18604, s2_18596, f3_18594, dz_18586); double Y2_18909 = (num(yh_18606->v) - ({ double t33556 = (num(yh_18606->v) - num(get(box10_18574, NM(8), SITE(21701)))); (t33556 * (0.34 + (0.62 * num(f1982(2.0, world_18575, i_18904, j_18905))))); })); double W8_18910 = (((60.0 + (150.0 * num(f1982(3.0, world_18575, i_18904, j_18905)))) * num(k_18593->v)) / 11.0);
if ((({ Value t33557 = add(X_18908, Value(W8_18910)); less(t33557, get(box10_18574, NM(7), SITE(21702)), 0); }) || less(Value((num(X_18908) - W8_18910)), right_18608->v, 1))) {
continue;
}
const Value t33563 = listOf(({ const Value t33558 = L3_18630->v; ({ const Value t33559[] = {({ const Value t33560[] = {({ const Value t33561[] = {X_18908, get(box10_18574, NM(7), SITE(21703)), right_18608->v}; call(G.clamp4_222, undefined, t33561, uint32_t(3)); })}; call(tan_18896, undefined, t33560, uint32_t(1)); }), ({ const Value t33562[] = {Value(Y2_18909)}; call(deg_18895, undefined, t33562, uint32_t(1)); }), Value(1.0)}; invoke(t33558, NM(186), SITE(21704), t33559, uint32_t(3)); }); })); Value rim4_18911 = element(t33563, 1.0); Value g_18912 = ({ const Value t33564 = c2_18573->v; ({ const Value t33565[] = {Value((num(X_18908) - W8_18910)), Value(0.0), add(X_18908, Value(W8_18910)), Value(0.0)}; invoke(t33564, NM(265), SITE(21705), t33565, uint32_t(4)); }); }); double A4_18913 = ({ double t33571 = ({ double t33568 = ({ double t33567 = ({ double t33566 = (0.2 * num(come_18907)); (t33566 * (0.5 + (0.5 * num(f1982(4.0, world_18575, i_18904, j_18905))))); }); (t33567 * (1.0 - (0.6 * num(get(L3_18630->v, NM(326), SITE(21706)))))); }); (t33568 * (1.0 - num(get(L3_18630->v, NM(1147), SITE(21707))))); }); (t33571 * (1.0 - num(({ const Value t33569[] = {({ const Value t33570 = get(here3_18601->v, NM(189), SITE(21708)); truthy(t33570) ? t33570 : Value(0.0); }), Value(0.0), Value(0.5)}; call(G.ease_225, undefined, t33569, uint32_t(3)); })))); });
(void)({ const Value t33572 = g_18912; ({ const Value t33573[] = {Value(0.0), ({ const Value t33574[] = {rim4_18911, Value(0.0)}; call(G.css2_1628, undefined, t33574, uint32_t(2)); })}; invoke(t33572, NM(43), SITE(21709), t33573, uint32_t(2)); }); });
(void)({ const Value t33575 = g_18912; ({ const Value t33576[] = {Value(0.35), ({ const Value t33577[] = {rim4_18911, Value(A4_18913)}; call(G.css2_1628, undefined, t33577, uint32_t(2)); })}; invoke(t33575, NM(43), SITE(21710), t33576, uint32_t(2)); }); });
(void)({ const Value t33578 = g_18912; ({ const Value t33579[] = {Value(0.6), ({ const Value t33580[] = {rim4_18911, Value((A4_18913 * 0.7))}; call(G.css2_1628, undefined, t33580, uint32_t(2)); })}; invoke(t33578, NM(43), SITE(21711), t33579, uint32_t(2)); }); });
(void)({ const Value t33581 = g_18912; ({ const Value t33582[] = {Value(1.0), ({ const Value t33583[] = {rim4_18911, Value(0.0)}; call(G.css2_1628, undefined, t33583, uint32_t(2)); })}; invoke(t33581, NM(43), SITE(21712), t33582, uint32_t(2)); }); });
(void)({ const Value t33584 = g_18912; set(c2_18573->v, NM(158), t33584, SITE(21713)); t33584; });
{ double e_18915 = 0.0;
for (; (e_18915 < 4.0); (e_18915 = (e_18915 + 1.0))) {
{
double o_18916 = ((({ double t33586 = (e_18915 - 1.5); (t33586 * (1.6 + (3.0 * num(f1982(5.0, world_18575, i_18904, j_18905))))); }) * num(k_18593->v)) / 14.0); double h0_18917 = ((W8_18910 * lean5_18903) * (0.6 + (0.8 * num(({ const Value t33587[] = {get(world_18575, NM(106), SITE(21714)), Value(928.0), ({ double t33588 = (num(i_18904->v) * 9.0); add(Value(t33588), j_18905->v); }), Value(e_18915)}; call(G.hash_226, undefined, t33587, uint32_t(4)); })))));
(void)({ Value t33592 = c2_18573->v; ({ const double t33591 = (((0.7 + (1.7 * num(({ const Value t33589[] = {get(world_18575, NM(106), SITE(21715)), Value(929.0), ({ double t33590 = (num(i_18904->v) * 9.0); add(Value(t33590), j_18905->v); }), Value(e_18915)}; call(G.hash_226, undefined, t33589, uint32_t(4)); })))) * num(k_18593->v)) / 14.0); set(t33592, NM(162), Value(t33591), SITE(21716)); t33591; }); });
(void)({ const Value t33593 = c2_18573->v; invoke(t33593, NM(159), SITE(21717), nullptr, uint32_t(0)); });
(void)({ const Value t33594 = c2_18573->v; ({ const Value t33595[] = {Value((num(X_18908) - W8_18910)), Value(((Y2_18909 + (o_18916 * 0.5)) + (h0_18917 * 0.4)))}; invoke(t33594, NM(166), SITE(21718), t33595, uint32_t(2)); }); });
(void)({ const Value t33596 = c2_18573->v; ({ const Value t33597[] = {Value((num(X_18908) - (W8_18910 * 0.1))), Value((Y2_18909 + o_18916)), add(X_18908, Value(W8_18910)), Value(((Y2_18909 + (o_18916 * 1.7)) - h0_18917))}; invoke(t33596, NM(212), SITE(21719), t33597, uint32_t(4)); }); });
(void)({ const Value t33598 = c2_18573->v; invoke(t33598, NM(163), SITE(21720), nullptr, uint32_t(0)); });
}
} }
}
} }
} }
return undefined;
}
// function 56470
Value w2040(const Call& c) { Globals& G = *now_; (void)c;   const Value l_19392 = c.fn->held_()[0]; Box* WX_18631 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value name_19393 = c.fn->held_()[2]; Box* c2_18573 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const double blur3_19340 = num(c.fn->held_()[4]);  Value i_19416 = c[0]; 
if (truthy(get(element(l_19392, i_19416), NM(621), SITE(22500)))) {
{
if (truthy(WX_18631->v)) {
(void)(G.BEND_1741 = ({ const Value t34941 = WX_18631->v; ({ const Value t34942[] = {element(l_19392, add(i_19416, Value(1.0))), element(l_19392, add(i_19416, Value(4.0))), name_19393}; invoke(t34941, NM(438), SITE(22501), t34942, uint32_t(3)); }); }));
}
for (Walk t34943(get(element(l_19392, i_19416), NM(621), SITE(22502))); t34943.next();) { Value q2_19417 = t34943.now();
(void)({ const Value t34944[] = {c2_18573->v, q2_19417, element(l_19392, add(i_19416, Value(1.0))), element(l_19392, add(i_19416, Value(2.0))), element(l_19392, add(i_19416, Value(3.0))), Value((1.0 + (blur3_19340 / ((num(element(l_19392, add(i_19416, Value(3.0)))) * 0.5) + 4.0))))}; call(G.poly_1742, undefined, t34944, uint32_t(6)); });
}
}
}
return undefined;
}
// w2 57067
double f2076(double k2_19709, double m3_19568) { 
return ((3.4 - (2.5 * k2_19709)) * m3_19568);
}
// function 57982
Value w2148(const Call& c) { (void)c;   Box* c2_18573 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p_20161 = c[0]; Value i_20162 = c[1]; 
return ({ const Value t37155 = c2_18573->v; const Value t37156 = element(t37155, (truthy(i_20162) ? TX(102) : TX(103))); ({ Arr* t37157 = array(1); spread(t37157, p_20161); const Value t37157r = call(t37156, t37155, t37157->a, uint32_t(t37157->n)); keep(t37157); t37157r; }); });
}
// beamOf 55018
Value f2227(Value o_20734, Box* L3_18630, Value world_18575, Box* need3_18638) { Globals& G = *now_; 
return (f2226(o_20734) ? Value(0.0) : ({ const Value t38534[] = {L3_18630->v, ({ const Value t38535[] = {get(world_18575, NM(106), SITE(24582)), Value(991.0), Value(double(i32(num(get(o_20734, NM(49), SITE(24583)))) | i32(0.0)))}; call(G.hash_226, undefined, t38535, uint32_t(3)); }), need3_18638->v}; call(G.driver2_1668, undefined, t38534, uint32_t(3)); }));
}
// keep4 55073
Value f2249(Value key7_20777, Value x_20778, Value y_20779, Value m3_20780, Value b_20781, Value paint4_20782, Value mk_20783, Value STILL_18681, Box* c2_18573, Value still__18682, Value box10_18574, Value st4_18576, Box* keep4_18683, Box* big3_18676, Box* turn5_18590, Box* sunX_18615, Box* view10_18611, Box* along3_18784, Box* inTunnel_18689, Box* right_18608, Value world_18575, Box* land_18591, Box* s2_18596, Box* v_18583, Box* vel_18582, Box* f3_18594, Box* k_18593, Box* dz_18586, Box* PX_18609, Box* PY_18610, Box* H0_18603, Box* yh_18606, Box* bot_18607, Box* X02_18707, Box* X12_18708, Box* L3_18630, Box* line8_18668, Box* pale2_18667, Box* white2_18624, Box* here3_18601, Box* here__18628, Box* time_18588, Box* sky2_18612, Box* lamps3_18643, Box* lampK_18640, Box* glare_18647, Box* thick_18649, Box* win3_18652, Box* hour_18648, Box* dew_18675, Box* doy_18619, Box* sunEl_18613, Box* bare6_18621, Box* autumn2_18620, Box* snow2_18622, Box* ra_18625, Box* rb_18626, Box* rt_18627, Box* RG_18587, Box* now4_18654, Box* own8_18581, Box* len2_18592, Box* water5_18688, Box* seaNow_18697, Box* FARS2_18702, Box* motor_18703, Box* tone3_18672, Box* across2_18743, Box* airy2_18670, Box* frost_18662, Box* dry6_18663, Box* ground5_18665, Box* rock3_18666, Box* smear_18673, Box* ride5_18821, Box* veh_18823, Box* folk3_18777, Box* lives_18773, Box* herd_18781, Box* animal_18779, Box* stroll2_18778, Box* looks_18776, Box* dust2_18782, Box* blinkOn_18783, Box* headlamp_18825, Box* near13_18715, Box* clearOf_18722, Box* kit__18679) { 

return (truthy(STILL_18681) ? ({ const Value t38595 = STILL_18681; ({ const Value t38596[] = {c2_18573->v, key7_20777, x_20778, y_20779, m3_20780, b_20781, still__18682, Value(function(w2251, "", 1, {st4_18576, Value(reinterpret_cast<uint64_t>(keep4_18683), 0), Value(reinterpret_cast<uint64_t>(big3_18676), 0), Value(reinterpret_cast<uint64_t>(turn5_18590), 0), Value(reinterpret_cast<uint64_t>(sunX_18615), 0), Value(reinterpret_cast<uint64_t>(view10_18611), 0), Value(reinterpret_cast<uint64_t>(along3_18784), 0), Value(reinterpret_cast<uint64_t>(inTunnel_18689), 0), Value(reinterpret_cast<uint64_t>(c2_18573), 0), box10_18574, Value(reinterpret_cast<uint64_t>(right_18608), 0), world_18575, Value(reinterpret_cast<uint64_t>(land_18591), 0), Value(reinterpret_cast<uint64_t>(s2_18596), 0), Value(reinterpret_cast<uint64_t>(v_18583), 0), Value(reinterpret_cast<uint64_t>(vel_18582), 0), Value(reinterpret_cast<uint64_t>(f3_18594), 0), Value(reinterpret_cast<uint64_t>(k_18593), 0), Value(reinterpret_cast<uint64_t>(dz_18586), 0), Value(reinterpret_cast<uint64_t>(PX_18609), 0), Value(reinterpret_cast<uint64_t>(PY_18610), 0), Value(reinterpret_cast<uint64_t>(H0_18603), 0), Value(reinterpret_cast<uint64_t>(yh_18606), 0), Value(reinterpret_cast<uint64_t>(bot_18607), 0), Value(reinterpret_cast<uint64_t>(X02_18707), 0), Value(reinterpret_cast<uint64_t>(X12_18708), 0), Value(reinterpret_cast<uint64_t>(L3_18630), 0), Value(reinterpret_cast<uint64_t>(line8_18668), 0), Value(reinterpret_cast<uint64_t>(pale2_18667), 0), Value(reinterpret_cast<uint64_t>(white2_18624), 0), Value(reinterpret_cast<uint64_t>(here3_18601), 0), Value(reinterpret_cast<uint64_t>(here__18628), 0), Value(reinterpret_cast<uint64_t>(time_18588), 0), Value(reinterpret_cast<uint64_t>(sky2_18612), 0), Value(reinterpret_cast<uint64_t>(lamps3_18643), 0), Value(reinterpret_cast<uint64_t>(lampK_18640), 0), Value(reinterpret_cast<uint64_t>(glare_18647), 0), Value(reinterpret_cast<uint64_t>(thick_18649), 0), Value(reinterpret_cast<uint64_t>(win3_18652), 0), Value(reinterpret_cast<uint64_t>(hour_18648), 0), Value(reinterpret_cast<uint64_t>(dew_18675), 0), Value(reinterpret_cast<uint64_t>(doy_18619), 0), Value(reinterpret_cast<uint64_t>(sunEl_18613), 0), Value(reinterpret_cast<uint64_t>(bare6_18621), 0), Value(reinterpret_cast<uint64_t>(autumn2_18620), 0), Value(reinterpret_cast<uint64_t>(snow2_18622), 0), Value(reinterpret_cast<uint64_t>(ra_18625), 0), Value(reinterpret_cast<uint64_t>(rb_18626), 0), Value(reinterpret_cast<uint64_t>(rt_18627), 0), Value(reinterpret_cast<uint64_t>(RG_18587), 0), Value(reinterpret_cast<uint64_t>(now4_18654), 0), Value(reinterpret_cast<uint64_t>(own8_18581), 0), Value(reinterpret_cast<uint64_t>(len2_18592), 0), Value(reinterpret_cast<uint64_t>(water5_18688), 0), Value(reinterpret_cast<uint64_t>(seaNow_18697), 0), Value(reinterpret_cast<uint64_t>(FARS2_18702), 0), Value(reinterpret_cast<uint64_t>(motor_18703), 0), Value(reinterpret_cast<uint64_t>(tone3_18672), 0), Value(reinterpret_cast<uint64_t>(across2_18743), 0), Value(reinterpret_cast<uint64_t>(airy2_18670), 0), Value(reinterpret_cast<uint64_t>(frost_18662), 0), Value(reinterpret_cast<uint64_t>(dry6_18663), 0), Value(reinterpret_cast<uint64_t>(ground5_18665), 0), Value(reinterpret_cast<uint64_t>(rock3_18666), 0), Value(reinterpret_cast<uint64_t>(smear_18673), 0), Value(reinterpret_cast<uint64_t>(ride5_18821), 0), Value(reinterpret_cast<uint64_t>(veh_18823), 0), Value(reinterpret_cast<uint64_t>(folk3_18777), 0), Value(reinterpret_cast<uint64_t>(lives_18773), 0), Value(reinterpret_cast<uint64_t>(herd_18781), 0), Value(reinterpret_cast<uint64_t>(animal_18779), 0), Value(reinterpret_cast<uint64_t>(stroll2_18778), 0), Value(reinterpret_cast<uint64_t>(looks_18776), 0), Value(reinterpret_cast<uint64_t>(dust2_18782), 0), Value(reinterpret_cast<uint64_t>(blinkOn_18783), 0), Value(reinterpret_cast<uint64_t>(headlamp_18825), 0), Value(reinterpret_cast<uint64_t>(near13_18715), 0), Value(reinterpret_cast<uint64_t>(clearOf_18722), 0), Value(reinterpret_cast<uint64_t>(kit__18679), 0), paint4_20782, mk_20783}, 2)), Value(function(w2252, "", 1, {mk_20783, st4_18576, Value(reinterpret_cast<uint64_t>(keep4_18683), 0), Value(reinterpret_cast<uint64_t>(big3_18676), 0), Value(reinterpret_cast<uint64_t>(turn5_18590), 0), Value(reinterpret_cast<uint64_t>(sunX_18615), 0), Value(reinterpret_cast<uint64_t>(view10_18611), 0), Value(reinterpret_cast<uint64_t>(along3_18784), 0), Value(reinterpret_cast<uint64_t>(inTunnel_18689), 0), Value(reinterpret_cast<uint64_t>(c2_18573), 0), box10_18574, Value(reinterpret_cast<uint64_t>(right_18608), 0), world_18575, Value(reinterpret_cast<uint64_t>(land_18591), 0), Value(reinterpret_cast<uint64_t>(s2_18596), 0), Value(reinterpret_cast<uint64_t>(v_18583), 0), Value(reinterpret_cast<uint64_t>(vel_18582), 0), Value(reinterpret_cast<uint64_t>(f3_18594), 0), Value(reinterpret_cast<uint64_t>(k_18593), 0), Value(reinterpret_cast<uint64_t>(dz_18586), 0), Value(reinterpret_cast<uint64_t>(PX_18609), 0), Value(reinterpret_cast<uint64_t>(PY_18610), 0), Value(reinterpret_cast<uint64_t>(H0_18603), 0), Value(reinterpret_cast<uint64_t>(yh_18606), 0), Value(reinterpret_cast<uint64_t>(bot_18607), 0), Value(reinterpret_cast<uint64_t>(X02_18707), 0), Value(reinterpret_cast<uint64_t>(X12_18708), 0), Value(reinterpret_cast<uint64_t>(L3_18630), 0), Value(reinterpret_cast<uint64_t>(line8_18668), 0), Value(reinterpret_cast<uint64_t>(pale2_18667), 0), Value(reinterpret_cast<uint64_t>(white2_18624), 0), Value(reinterpret_cast<uint64_t>(here3_18601), 0), Value(reinterpret_cast<uint64_t>(here__18628), 0), Value(reinterpret_cast<uint64_t>(time_18588), 0), Value(reinterpret_cast<uint64_t>(sky2_18612), 0), Value(reinterpret_cast<uint64_t>(lamps3_18643), 0), Value(reinterpret_cast<uint64_t>(lampK_18640), 0), Value(reinterpret_cast<uint64_t>(glare_18647), 0), Value(reinterpret_cast<uint64_t>(thick_18649), 0), Value(reinterpret_cast<uint64_t>(win3_18652), 0), Value(reinterpret_cast<uint64_t>(hour_18648), 0), Value(reinterpret_cast<uint64_t>(dew_18675), 0), Value(reinterpret_cast<uint64_t>(doy_18619), 0), Value(reinterpret_cast<uint64_t>(sunEl_18613), 0), Value(reinterpret_cast<uint64_t>(bare6_18621), 0), Value(reinterpret_cast<uint64_t>(autumn2_18620), 0), Value(reinterpret_cast<uint64_t>(snow2_18622), 0), Value(reinterpret_cast<uint64_t>(ra_18625), 0), Value(reinterpret_cast<uint64_t>(rb_18626), 0), Value(reinterpret_cast<uint64_t>(rt_18627), 0), Value(reinterpret_cast<uint64_t>(RG_18587), 0), Value(reinterpret_cast<uint64_t>(now4_18654), 0), Value(reinterpret_cast<uint64_t>(own8_18581), 0), Value(reinterpret_cast<uint64_t>(len2_18592), 0), Value(reinterpret_cast<uint64_t>(water5_18688), 0), Value(reinterpret_cast<uint64_t>(seaNow_18697), 0), Value(reinterpret_cast<uint64_t>(FARS2_18702), 0), Value(reinterpret_cast<uint64_t>(motor_18703), 0), Value(reinterpret_cast<uint64_t>(tone3_18672), 0), Value(reinterpret_cast<uint64_t>(across2_18743), 0), Value(reinterpret_cast<uint64_t>(airy2_18670), 0), Value(reinterpret_cast<uint64_t>(frost_18662), 0), Value(reinterpret_cast<uint64_t>(dry6_18663), 0), Value(reinterpret_cast<uint64_t>(ground5_18665), 0), Value(reinterpret_cast<uint64_t>(rock3_18666), 0), Value(reinterpret_cast<uint64_t>(smear_18673), 0), Value(reinterpret_cast<uint64_t>(ride5_18821), 0), Value(reinterpret_cast<uint64_t>(veh_18823), 0), Value(reinterpret_cast<uint64_t>(folk3_18777), 0), Value(reinterpret_cast<uint64_t>(lives_18773), 0), Value(reinterpret_cast<uint64_t>(herd_18781), 0), Value(reinterpret_cast<uint64_t>(animal_18779), 0), Value(reinterpret_cast<uint64_t>(stroll2_18778), 0), Value(reinterpret_cast<uint64_t>(looks_18776), 0), Value(reinterpret_cast<uint64_t>(dust2_18782), 0), Value(reinterpret_cast<uint64_t>(blinkOn_18783), 0), Value(reinterpret_cast<uint64_t>(headlamp_18825), 0), Value(reinterpret_cast<uint64_t>(near13_18715), 0), Value(reinterpret_cast<uint64_t>(clearOf_18722), 0), Value(reinterpret_cast<uint64_t>(kit__18679), 0)}, 2)), Value(((num(y_20779) - num(get(box10_18574, NM(8), SITE(24615)))) / num(m3_20780)))}; invoke(t38595, NM(307), SITE(24616), t38596, uint32_t(10)); }); }) : f2250(f2238(st4_18576, keep4_18683, big3_18676, turn5_18590, sunX_18615, view10_18611, along3_18784, inTunnel_18689, c2_18573, box10_18574, right_18608, world_18575, land_18591, s2_18596, v_18583, vel_18582, f3_18594, k_18593, dz_18586, PX_18609, PY_18610, H0_18603, yh_18606, bot_18607, X02_18707, X12_18708, L3_18630, line8_18668, pale2_18667, white2_18624, here3_18601, here__18628, time_18588, sky2_18612, lamps3_18643, lampK_18640, glare_18647, thick_18649, win3_18652, hour_18648, dew_18675, doy_18619, sunEl_18613, bare6_18621, autumn2_18620, snow2_18622, ra_18625, rb_18626, rt_18627, RG_18587, now4_18654, own8_18581, len2_18592, water5_18688, seaNow_18697, FARS2_18702, motor_18703, tone3_18672, across2_18743, airy2_18670, frost_18662, dry6_18663, ground5_18665, rock3_18666, smear_18673, ride5_18821, veh_18823, folk3_18777, lives_18773, herd_18781, animal_18779, stroll2_18778, looks_18776, dust2_18782, blinkOn_18783, headlamp_18825, near13_18715, clearOf_18722, kit__18679), paint4_20782, mk_20783));
}
Value w2249(const Call& c) { (void)c; const Value STILL_18681 = c.fn->held_()[0]; Box* c2_18573 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value still__18682 = c.fn->held_()[2]; const Value box10_18574 = c.fn->held_()[3]; const Value st4_18576 = c.fn->held_()[4]; Box* keep4_18683 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* big3_18676 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* turn5_18590 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* sunX_18615 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* view10_18611 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* along3_18784 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* inTunnel_18689 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* right_18608 = reinterpret_cast<Box*>(c.fn->held_()[12].b); const Value world_18575 = c.fn->held_()[13]; Box* land_18591 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* s2_18596 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* v_18583 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* vel_18582 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* f3_18594 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* k_18593 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* dz_18586 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* PX_18609 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* PY_18610 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* H0_18603 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* yh_18606 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* bot_18607 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* X02_18707 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* X12_18708 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* L3_18630 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* line8_18668 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* pale2_18667 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* white2_18624 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* here3_18601 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* here__18628 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* time_18588 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* sky2_18612 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* lamps3_18643 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* lampK_18640 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* glare_18647 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* thick_18649 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* win3_18652 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* hour_18648 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* dew_18675 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* doy_18619 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* sunEl_18613 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* bare6_18621 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* autumn2_18620 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* snow2_18622 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* ra_18625 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* rb_18626 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* rt_18627 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* RG_18587 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* now4_18654 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* own8_18581 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* len2_18592 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* water5_18688 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* seaNow_18697 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* FARS2_18702 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* motor_18703 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* tone3_18672 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* across2_18743 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* airy2_18670 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* frost_18662 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* dry6_18663 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* ground5_18665 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* rock3_18666 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* smear_18673 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* ride5_18821 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* veh_18823 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* folk3_18777 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* lives_18773 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* herd_18781 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* animal_18779 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* stroll2_18778 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* looks_18776 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* dust2_18782 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* blinkOn_18783 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* headlamp_18825 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* near13_18715 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* clearOf_18722 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* kit__18679 = reinterpret_cast<Box*>(c.fn->held_()[80].b); return Value(f2249(c[0], c[1], c[2], c[3], c[4], c[5], c[6], STILL_18681, c2_18573, still__18682, box10_18574, st4_18576, keep4_18683, big3_18676, turn5_18590, sunX_18615, view10_18611, along3_18784, inTunnel_18689, right_18608, world_18575, land_18591, s2_18596, v_18583, vel_18582, f3_18594, k_18593, dz_18586, PX_18609, PY_18610, H0_18603, yh_18606, bot_18607, X02_18707, X12_18708, L3_18630, line8_18668, pale2_18667, white2_18624, here3_18601, here__18628, time_18588, sky2_18612, lamps3_18643, lampK_18640, glare_18647, thick_18649, win3_18652, hour_18648, dew_18675, doy_18619, sunEl_18613, bare6_18621, autumn2_18620, snow2_18622, ra_18625, rb_18626, rt_18627, RG_18587, now4_18654, own8_18581, len2_18592, water5_18688, seaNow_18697, FARS2_18702, motor_18703, tone3_18672, across2_18743, airy2_18670, frost_18662, dry6_18663, ground5_18665, rock3_18666, smear_18673, ride5_18821, veh_18823, folk3_18777, lives_18773, herd_18781, animal_18779, stroll2_18778, looks_18776, dust2_18782, blinkOn_18783, headlamp_18825, near13_18715, clearOf_18722, kit__18679)); }
// line8 59092
Value f2341(Value l_21248, Value c2_21229, Value x_21233, double a2_21238, Value b_21239, Value w_21235, double base10_21254, Box* lo_21249, double span7_21253, Value h4_21236, Value air_21251) { 
return ({ const Value t39327 = l_21248; ({ const Value t39328[] = {Value(function(w2342, "", 2, {c2_21229, x_21233, Value(a2_21238), b_21239, w_21235, Value(base10_21254), Value(reinterpret_cast<uint64_t>(lo_21249), 0), Value(span7_21253), h4_21236, air_21251}, 2))}; invoke(t39327, NM(21), SITE(25175), t39328, uint32_t(1)); }); });
}
// feet3 59116
Value f2343(Value v_21295, Value st4_21232) { 
return (equal(get(st4_21232, NM(865), SITE(25176)), TX(659)) ? add(Value(Jround((num(v_21295) * 3.281))), TX(1840)) : add(v_21295, TX(1759)));
}
// over7 62494
Value f2413(Value K_21709, Value n3_21710, Value z_21711, Value i0_21712, Value N8_21713, Value x02_21714, Value dx_21715, Value SP_21716, Value Y_21717) { Globals& G = *now_; 
Value A3_21718 = ({ Value t40152 = get(K_21709, NM(372), SITE(25715)); element(t40152, get(K_21709, NM(373), SITE(25716))); }); Value B12_21719 = ({ Value t40153 = get(K_21709, NM(372), SITE(25717)); element(t40153, get(K_21709, NM(375), SITE(25718))); }); const Value t40154 = K_21709; needObject(t40154); Value c2_21720 = get(t40154, NM(128), SITE(25719)); Value css12_21721 = get(t40154, NM(233), SITE(25720)); Value mixc16_21722 = get(t40154, NM(234), SITE(25721)); Value L3_21723 = get(t40154, NM(171), SITE(25722));
Value steep2_21724 = (less(z_21711, Value(3000.0), 1) ? Value(1.0) : (truthy(({ const bool t40158 = less(z_21711, Value(90.0), 1); !t40158 ? Value(t40158) : ({ const Value t40157 = get(A3_21718, NM(1378), SITE(25726)); truthy(t40157) ? t40157 : get(B12_21719, NM(1378), SITE(25727)); }); })) ? ({ const Value t40155 = get(K_21709, NM(119), SITE(25723)); ({ const Value t40156[] = {get(K_21709, NM(77), SITE(25724)), Value(function(w2414, "", 1, {}, 2))}; invoke(t40155, NM(302), SITE(25725), t40156, uint32_t(2)); }); }) : Value(0.0)));
if (less(z_21711, Value(800.0), 1)) {
(void)f2415(Value(function(w2416, "", 0, {K_21709, n3_21710, z_21711, i0_21712, N8_21713, x02_21714, SP_21716, Y_21717}, 2)), steep2_21724, c2_21720);
}
if (truthy(({ const Value t40160 = element(G.ROW3_1920, z_21711); !truthy(t40160) ? t40160 : ({ const Value t40159 = get(A3_21718, NM(1515), SITE(25728)); truthy(t40159) ? t40159 : get(B12_21719, NM(1515), SITE(25729)); }); }))) {
(void)f2407(K_21709, n3_21710, z_21711, i0_21712, N8_21713, x02_21714, dx_21715, SP_21716, Y_21717);
}
if (truthy(({ const bool t40162 = equal(z_21711, Value(1800.0)); !t40162 ? Value(t40162) : ({ const Value t40161 = get(A3_21718, NM(338), SITE(25730)); truthy(t40161) ? t40161 : get(B12_21719, NM(338), SITE(25731)); }); }))) {
{
(void)({ const Value t40163 = c2_21720; invoke(t40163, NM(159), SITE(25732), nullptr, uint32_t(0)); });
bool any2_21729 = false;
double G16_21730 = 9000.0; Value sd_21731 = get(get(K_21709, NM(119), SITE(25733)), NM(106), SITE(25734));
{ double i_21732 = (std::floor(((num(i0_21712) * num(dx_21715)) / G16_21730)) - 1.0);
for (; ({ double t40165 = i_21732; (t40165 <= std::ceil(((num(add(i0_21712, N8_21713)) * num(dx_21715)) / G16_21730))); }); (i_21732 = (i_21732 + 1.0))) {
{
double X_21733 = ((i_21732 + 0.5) * G16_21730);
if ((less(({ const Value t40166[] = {sd_21731, Value(1801.0), Value(i_21732)}; call(G.hash_226, undefined, t40166, uint32_t(3)); }), Value(0.42), 1) || less(({ const Value t40167 = get(K_21709, NM(119), SITE(25735)); ({ const Value t40168[] = {Value(X_21733), Value(function(w2417, "", 1, {}, 2))}; invoke(t40167, NM(302), SITE(25736), t40168, uint32_t(2)); }); }), Value(0.5), 0))) {
continue;
}
double w_21734 = (2600.0 + (1800.0 * num(({ const Value t40169[] = {sd_21731, Value(1802.0), Value(i_21732)}; call(G.hash_226, undefined, t40169, uint32_t(3)); })))); Value xa_21735 = ({ const Value t40170 = K_21709; ({ const Value t40171[] = {Value((X_21733 - (w_21734 / 2.0))), z_21711}; invoke(t40170, NM(296), SITE(25737), t40171, uint32_t(2)); }); }); Value xb_21736 = ({ const Value t40172 = K_21709; ({ const Value t40173[] = {Value((X_21733 + (w_21734 / 2.0))), z_21711}; invoke(t40172, NM(296), SITE(25738), t40173, uint32_t(2)); }); });
if ((less(xb_21736, get(get(K_21709, NM(82), SITE(25739)), NM(7), SITE(25740)), 0) || less(xa_21735, get(K_21709, NM(300), SITE(25741)), 1))) {
continue;
}

{ double e_21740 = 0.0;
for (; (e_21740 <= 16.0); (e_21740 = (e_21740 + 1.0))) {
{
Value x_21741 = ({ const Value t40175[] = {xa_21735, xb_21736, Value((e_21740 / 16.0))}; call(G.mix3_223, undefined, t40175, uint32_t(3)); });
(void)({ const Value t40176 = c2_21720; const Value t40177 = element(t40176, (truthy(e_21740) ? TX(102) : TX(103))); ({ const Value t40178[] = {x_21741, Value((({ Value t40179 = f2418(x_21741, Y_21717, x02_21714, SP_21716, N8_21713); Jmax(num(t40179), num(add(get(K_21709, NM(612), SITE(25742)), Value(1.0)))); }) + 1.2))}; call(t40177, t40176, t40178, uint32_t(2)); }); });
}
} }
(void)({ const Value t40180 = c2_21720; ({ const Value t40181[] = {Value((num(xb_21736) - 14.0)), add(get(K_21709, NM(612), SITE(25743)), Value(9.0))}; invoke(t40180, NM(165), SITE(25744), t40181, uint32_t(2)); }); });
(void)({ const Value t40182 = c2_21720; ({ const Value t40183[] = {add(xa_21735, Value(22.0)), add(get(K_21709, NM(612), SITE(25745)), Value(9.0))}; invoke(t40182, NM(165), SITE(25746), t40183, uint32_t(2)); }); });
(void)({ const Value t40184 = c2_21720; invoke(t40184, NM(164), SITE(25747), nullptr, uint32_t(0)); });
(void)(any2_21729 = true);
}
} }
if (any2_21729) {
{
(void)({ const Value t40190 = ({ const Value t40185[] = {({ const Value t40186[] = {get(L3_21723, NM(78), SITE(25748)), ({ const Value t40187 = L3_21723; ({ const Value t40188[] = {listed({Value(255.0), Value(250.0), Value(238.0)})}; invoke(t40187, NM(267), SITE(25749), t40188, uint32_t(1)); }); }), Value(({ double t40189 = (0.3 + (0.12 * num(get(L3_21723, NM(325), SITE(25750))))); (t40189 + (0.62 * num(get(L3_21723, NM(263), SITE(25751))))); }))}; call(mixc16_21722, undefined, t40186, uint32_t(3)); }), Value(0.82)}; call(css12_21721, undefined, t40185, uint32_t(2)); }); set(c2_21720, NM(25), t40190, SITE(25752)); t40190; });
(void)({ const Value t40191 = c2_21720; invoke(t40191, NM(161), SITE(25753), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(({ const bool t40193 = equal(z_21711, Value(260.0)); !t40193 ? Value(t40193) : ({ const Value t40192 = get(A3_21718, NM(1067), SITE(25754)); truthy(t40192) ? t40192 : get(B12_21719, NM(1067), SITE(25755)); }); }))) {
{
double m3_21742 = ({ Value t40194 = get(K_21709, NM(181), SITE(25756)); (num(t40194) / num(add(z_21711, get(K_21709, NM(285), SITE(25757))))); });
(void)({ const Value t40195 = c2_21720; invoke(t40195, NM(159), SITE(25758), nullptr, uint32_t(0)); });
Box* pen__21744 = box(Value(false));

(void)f2421((-0.6), pen__21744, N8_21713, i0_21712, dx_21715, c2_21720, x02_21714, SP_21716, Y_21717, m3_21742, K_21709);
(void)({ const Value t40201 = ({ const Value t40196[] = {({ const Value t40197 = K_21709; ({ const Value t40198[] = {z_21711, ({ const Value t40199 = L3_21723; ({ const Value t40200[] = {listed({Value(172.0), Value(158.0), Value(142.0)})}; invoke(t40199, NM(267), SITE(25759), t40200, uint32_t(1)); }); })}; invoke(t40197, NM(284), SITE(25760), t40198, uint32_t(2)); }); }), Value(0.9)}; call(css12_21721, undefined, t40196, uint32_t(2)); }); set(c2_21720, NM(158), t40201, SITE(25761)); t40201; });
(void)({ const double t40202 = Jmax(1.6, (1.7 * m3_21742)); set(c2_21720, NM(162), Value(t40202), SITE(25762)); t40202; });
(void)({ const Value t40203 = c2_21720; invoke(t40203, NM(163), SITE(25763), nullptr, uint32_t(0)); });
(void)({ const Value t40204 = c2_21720; invoke(t40204, NM(159), SITE(25764), nullptr, uint32_t(0)); });
(void)f2421(0.45, pen__21744, N8_21713, i0_21712, dx_21715, c2_21720, x02_21714, SP_21716, Y_21717, m3_21742, K_21709);
(void)({ const Value t40207 = ({ const Value t40205[] = {({ const Value t40206[] = {get(K_21709, NM(48), SITE(25765)), get(L3_21723, NM(274), SITE(25766)), Value(0.3)}; call(mixc16_21722, undefined, t40206, uint32_t(3)); }), Value(0.7)}; call(css12_21721, undefined, t40205, uint32_t(2)); }); set(c2_21720, NM(158), t40207, SITE(25767)); t40207; });
(void)({ const double t40208 = 0.8; set(c2_21720, NM(162), Value(t40208), SITE(25768)); t40208; });
(void)({ const Value t40209 = c2_21720; invoke(t40209, NM(163), SITE(25769), nullptr, uint32_t(0)); });
(void)({ const Value t40210 = c2_21720; invoke(t40210, NM(159), SITE(25770), nullptr, uint32_t(0)); });
{ double i_21750 = std::floor(((num(i0_21712) * num(dx_21715)) / 48.0));
for (; ({ double t40212 = i_21750; (t40212 < ((num(add(i0_21712, N8_21713)) * num(dx_21715)) / 48.0)); }); (i_21750 = (i_21750 + 1.0))) {
{
double X_21751 = (i_21750 * 48.0);
if (!f2419(X_21751, K_21709)) {
continue;
}
Value x_21752 = ({ const Value t40213 = K_21709; ({ const Value t40214[] = {Value(X_21751), z_21711}; invoke(t40213, NM(296), SITE(25771), t40214, uint32_t(2)); }); }); Value y_21753 = element(Y_21717, ({ const Value t40215[] = {Value(Jround(((num(x_21752) - num(x02_21714)) / num(SP_21716)))), Value(0.0), Value((num(N8_21713) - 1.0))}; call(G.clamp4_222, undefined, t40215, uint32_t(3)); }));
(void)({ const Value t40216 = c2_21720; ({ const Value t40217[] = {x_21752, y_21753}; invoke(t40216, NM(166), SITE(25772), t40217, uint32_t(2)); }); });
(void)({ const Value t40218 = c2_21720; ({ const Value t40219[] = {x_21752, Value((num(y_21753) - (6.4 * m3_21742)))}; invoke(t40218, NM(165), SITE(25773), t40219, uint32_t(2)); }); });
(void)({ const Value t40220 = c2_21720; ({ const Value t40221[] = {Value((num(x_21752) - (1.2 * m3_21742))), Value((num(y_21753) - (5.9 * m3_21742)))}; invoke(t40220, NM(166), SITE(25774), t40221, uint32_t(2)); }); });
(void)({ const Value t40222 = c2_21720; ({ const Value t40223[] = {add(x_21752, Value((1.2 * m3_21742))), Value((num(y_21753) - (5.9 * m3_21742)))}; invoke(t40222, NM(165), SITE(25775), t40223, uint32_t(2)); }); });
}
} }
(void)({ const Value t40226 = ({ const Value t40224[] = {({ const Value t40225[] = {get(K_21709, NM(48), SITE(25776)), get(L3_21723, NM(274), SITE(25777)), Value(0.35)}; call(mixc16_21722, undefined, t40225, uint32_t(3)); }), Value(0.55)}; call(css12_21721, undefined, t40224, uint32_t(2)); }); set(c2_21720, NM(158), t40226, SITE(25778)); t40226; });
(void)({ const double t40227 = 0.8; set(c2_21720, NM(162), Value(t40227), SITE(25779)); t40227; });
(void)({ const Value t40228 = c2_21720; invoke(t40228, NM(163), SITE(25780), nullptr, uint32_t(0)); });
}
}
if (((less(z_21711, Value(900.0), 0) && less(z_21711, Value(90.0), 1)) && less(get(L3_21723, NM(263), SITE(25781)), Value(0.05), 1))) {
(void)f2415(Value(function(w2422, "", 0, {K_21709, n3_21710, z_21711, i0_21712, N8_21713, x02_21714, dx_21715, SP_21716, Y_21717}, 2)), steep2_21724, c2_21720);
}
if (truthy(({ const Value t40235 = ({ const Value t40234 = ({ const Value t40232 = ({ const Value t40231 = ({ const Value t40230 = ({ const bool t40229 = equal(z_21711, Value(68.0)); !t40229 ? Value(t40229) : get(A3_21718, NM(478), SITE(25782)); }); !truthy(t40230) ? t40230 : Value(!truthy(get(A3_21718, NM(99), SITE(25783)))); }); !truthy(t40231) ? t40231 : Value(!truthy(get(A3_21718, NM(417), SITE(25784)))); }); !truthy(t40232) ? t40232 : Value(!truthy(get(A3_21718, NM(421), SITE(25785)))); }); !truthy(t40234) ? t40234 : Value(!truthy(get(({ Value t40233 = get(K_21709, NM(372), SITE(25786)); element(t40233, get(K_21709, NM(375), SITE(25787))); }), NM(421), SITE(25788)))); }); !truthy(t40235) ? t40235 : Value(!truthy(get(K_21709, NM(414), SITE(25789)))); }))) {
(void)f2428(K_21709, Y_21717, i0_21712, N8_21713, x02_21714, dx_21715, SP_21716);
}
return undefined;
}
Value w2413(const Call& c) { (void)c;  return Value(f2413(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8])); }
// function 62584
Value w2427(const Call& c) { (void)c;   const Value c2_21763 = c.fn->held_()[0];  Value p_21792 = c[0]; Value e_21793 = c[1]; 
return ({ const Value t40292 = c2_21763; const Value t40293 = element(t40292, (truthy(e_21793) ? TX(102) : TX(103))); ({ const Value t40294[] = {element(p_21792, 0.0), element(p_21792, 1.0)}; call(t40293, t40292, t40294, uint32_t(2)); }); });
}
// block2 63610
Value f2438(Value sd_21859, double b_21860) { Globals& G = *now_; 
Value key7_21861 = add(add(sd_21859, TX(197)), Value(b_21860));
if (truthy(({ const Value t40429 = G.blocks2_1941; ({ const Value t40430[] = {key7_21861}; invoke(t40429, NM(57), SITE(25913), t40430, uint32_t(1)); }); }))) {
return ({ const Value t40431 = G.blocks2_1941; ({ const Value t40432[] = {key7_21861}; invoke(t40431, NM(176), SITE(25914), t40432, uint32_t(1)); }); });
}
if (less(get(G.blocks2_1941, NM(177), SITE(25915)), Value(60.0), 1)) {
(void)({ const Value t40433 = G.blocks2_1941; invoke(t40433, NM(178), SITE(25916), nullptr, uint32_t(0)); });
}
Value l_21863 = Value(array()); double e_21864 = double(i32((num(f2439(17.0, sd_21859, b_21860)) * 3.0)) | i32(0.0));
(void)({ const double t40434 = (less(f2439(16.0, sd_21859, b_21860), Value(0.5), 0) ? 0.0 : 1.0); put(l_21863, Value(0.0), Value(t40434)); t40434; });
(void)({ const double t40435 = (1.0 - num(element(l_21863, 0.0))); put(l_21863, Value(1.0), Value(t40435)); t40435; });
(void)({ const double t40436 = (2.0 + e_21864); put(l_21863, Value(14.0), Value(t40436)); t40436; });
(void)({ const double t40437 = (2.0 + Jmod(((e_21864 + 1.0) + double(i32((num(f2439(18.0, sd_21859, b_21860)) * 2.0)) | i32(0.0))), 3.0)); put(l_21863, Value(15.0), Value(t40437)); t40437; });
{ Box* i_21866 = box(Value(2.0));
for (bool t40438 = false;; t40438 = true) { if (t40438) { i_21866 = box(i_21866->v); (i_21866->v = Value((num(i_21866->v) + 1.0)));
 } if (!less(i_21866->v, Value(14.0), 0)) break;
{
Value k_21867 = Value(0.0);
{ double n3_21868 = 0.0;
for (; (n3_21868 < 12.0); (n3_21868 = (n3_21868 + 1.0))) {
{
(void)(k_21867 = ({ Value t40441 = G.SHARE_1940; element(t40441, double(i32((num(f2439(({ double t40440 = (num(i_21866->v) * 1.0); (t40440 + (n3_21868 * 3.1)); }), sd_21859, b_21860)) * 16.0)) | i32(0.0))); }));
if ((((({ Value t40442 = k_21867; !equal(t40442, element(l_21863, (num(i_21866->v) - 1.0))); }) && ({ Value t40443 = k_21867; !equal(t40443, element(l_21863, (num(i_21866->v) - 2.0))); })) && ({ Value t40444 = k_21867; !equal(t40444, element(l_21863, add(i_21866->v, Value(1.0)))); })) && ({ Value t40445 = k_21867; !equal(t40445, element(l_21863, add(i_21866->v, Value(2.0)))); }))) {
break;
}
(void)(k_21867 = ({ const Value t40448 = ({ const Value t40446 = listed({Value(3.0), Value(0.0), Value(2.0), Value(1.0)}); ({ const Value t40447[] = {Value(function(w2440, "", 1, {l_21863, Value(reinterpret_cast<uint64_t>(i_21866), 0)}, 2))}; invoke(t40446, NM(355), SITE(25917), t40447, uint32_t(1)); }); }); !t40448.none() ? t40448 : Value(6.0); }));
}
} }
(void)({ Value t40450 = i_21866->v; ({ const Value t40449 = k_21867; put(l_21863, t40450, t40449); t40449; }); });
}
} }
(void)({ const Value t40451 = G.blocks2_1941; ({ const Value t40452[] = {key7_21861, l_21863}; invoke(t40451, NM(179), SITE(25918), t40452, uint32_t(2)); }); });
return l_21863;
}
// r 64652
Value f2529(double n4_22488, double s2_22478) { Globals& G = *now_; 
return ({ const Value t41787[] = {Value(s2_22478), Value(n4_22488)}; call(G.hash_226, undefined, t41787, uint32_t(2)); });
}
// r 64714
Value f2540(Value n3_22531, Value sd_22519, Box* i_22525) { Globals& G = *now_; 
return ({ const Value t41894[] = {sd_22519, add(Value(1895.0), n3_22531), i_22525->v}; call(G.hash_226, undefined, t41894, uint32_t(3)); });
}
Value w2540(const Call& c) { (void)c; const Value sd_22519 = c.fn->held_()[0]; Box* i_22525 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f2540(c[0], sd_22519, i_22525)); }
// hid 69296
Value f2585(Value X_22882, Value K_22861) { 
return ({ const Value t42697 = get(K_22861, NM(197), SITE(27272)); ({ const Value t42698[] = {Value(function(w2586, "", 1, {X_22882}, 2))}; invoke(t42697, NM(55), SITE(27273), t42698, uint32_t(1)); }); });
}
Value w2585(const Call& c) { (void)c; const Value K_22861 = c.fn->held_()[0]; return Value(f2585(c[0], K_22861)); }
// eyes 70801
Value f2617(Value K_23094, Value q2_23095, Value T4_23096, double r_23097, double h4_23098) { Globals& G = *now_; 
Value see3_23099 = ({ const Value t43120 = get(K_23094, NM(171), SITE(27510)); ({ const Value t43121[] = {({ const Value t43122 = T4_23096; ({ const Value t43123[] = {Value(89.0)}; invoke(t43122, NM(126), SITE(27511), t43123, uint32_t(1)); }); }), Value((-1.0)), Value((-4.0)), Value(1.0)}; invoke(t43120, NM(101), SITE(27512), t43121, uint32_t(4)); }); });
if (less(see3_23099, Value(0.01), 0)) {
return undefined;
}
{ double j_23100 = 0.0;
for (; (j_23100 < 2.0); (j_23100 = (j_23100 + 1.0))) {
{
Value P14_23101 = ({ const Value t43125[] = {K_23094, ({ Value t43128 = get(q2_23095, NM(77), SITE(27513)); add(t43128, Value(((r_23097 * (num(({ const Value t43126 = T4_23096; ({ const Value t43127[] = {Value((90.0 + j_23100))}; invoke(t43126, NM(126), SITE(27514), t43127, uint32_t(1)); }); })) - 0.5)) * 2.0))); }), get(q2_23095, NM(108), SITE(27515))}; call(G.spot_2155, undefined, t43125, uint32_t(3)); });
if ((std::sin(({ double t43129 = (num(get(K_23094, NM(123), SITE(27516))) * 0.7); (t43129 + (j_23100 * 3.0)); })) > 0.9)) {
continue;
}
for (Walk t43130(listed({Value(0.0), Value(0.14)})); t43130.next();) { Value a2_23102 = t43130.now();
{
(void)({ Value t43134 = get(K_23094, NM(128), SITE(27518)); ({ const Value t43133 = ({ const Value t43131 = K_23094; ({ const Value t43132[] = {listed({Value(206.0), Value(240.0), Value(150.0)}), Value((0.75 * num(see3_23099)))}; invoke(t43131, NM(233), SITE(27517), t43132, uint32_t(2)); }); }); set(t43134, NM(25), t43133, SITE(27519)); t43133; }); });
(void)({ const Value t43135 = get(K_23094, NM(128), SITE(27520)); ({ const Value t43136[] = {({ const Value t43137 = P14_23101; ({ const Value t43138[] = {a2_23102}; invoke(t43137, NM(83), SITE(27521), t43138, uint32_t(1)); }); }), ({ const Value t43139 = P14_23101; ({ const Value t43140[] = {Value(h4_23098)}; invoke(t43139, NM(241), SITE(27522), t43140, uint32_t(1)); }); }), Value(1.3), Value(1.3)}; invoke(t43135, NM(44), SITE(27523), t43136, uint32_t(4)); }); });
}
}
}
} }
return undefined;
}
// function 72260
Value w2683(const Call& c) { (void)c;   const Value n3_23621 = c.fn->held_()[0];  Value q2_23631 = c[0]; 
return ({ const double t44176 = Jmod(num(n3_23621), num(q2_23631)); truthy(t44176) ? Value(t44176) : Value(equal(q2_23631, Value(1.0))); });
}
// fronts9 77674
Value f2880(Value K_25307) { Globals& G = *now_; 
Value t_25308 = ({ const Value t47824 = get(K_25307, NM(197), SITE(30197)); ({ const Value t47825[] = {Value(function(w2881, "", 1, {K_25307}, 2))}; invoke(t47824, NM(355), SITE(30198), t47825, uint32_t(1)); }); }); Value look7_25309 = ({ const Value t47829 = t_25308; !truthy(t47829) ? t47829 : get(get(({ const Value t47826 = get(K_25307, NM(119), SITE(30199)); ({ const Value t47827[] = {Value((num(({ Value t47828 = get(t_25308, NM(77), SITE(30200)); add(t47828, get(t_25308, NM(75), SITE(30201))); })) / 2.0))}; invoke(t47826, NM(87), SITE(30202), t47827, uint32_t(1)); }); }), NM(90), SITE(30203)), NM(91), SITE(30204)); });
if (equal(look7_25309, TX(2039))) {
(void)f2871(K_25307, 7.4, G.medinahouse_6309, 0.95, G.ROOM6_2373);
} else {
if (equal(look7_25309, TX(2040))) {
(void)f2871(K_25307, 8.2, G.coralhouse_6310, 0.94, G.ROOM6_2373);
} else {
if (equal(look7_25309, TX(156))) {
(void)f2871(K_25307, 25.0, G.cityblock_6311, 0.97, G.ROOM6_2373);
} else {
if (equal(look7_25309, TX(1981))) {
(void)f2871(K_25307, 10.4, G.bazaar_6271, 0.97, G.ROOM6_2373);
} else {
if (equal(look7_25309, TX(1982))) {
(void)f2871(K_25307, 8.6, G.clayhouse_6313, 0.95, G.ROOM6_2373);
} else {
(void)({ const Value t47830 = G.view4_2198; ({ const Value t47831[] = {K_25307}; invoke(t47830, NM(1367), SITE(30205), t47831, uint32_t(1)); }); });
}
}
}
}
}
return undefined;
}
Value w2880(const Call& c) { (void)c;  return Value(f2880(c[0])); }
// function 83439
Value w2934(const Call& c) { (void)c;     Value v_25860 = c[0]; 
return Value((num(v_25860) * 0.5));
}
// function 84264
Value w2977(const Call& c) { (void)c;   const Value w_26256 = c.fn->held_()[0];  Value __26285 = c[0]; Value e_26286 = c[1]; 
return listed({listed({Value(((num(e_26286) * num(w_26256)) / 16.0)), Value(4.2)}), listed({Value(((num(e_26286) * num(w_26256)) / 16.0)), Value(5.0)})});
}
// lobby 86055
Value f2992(Value K_26427, Value i_26428, Value X_26429, Value m3_26430) { Globals& G = *now_; 
Value mat5_26432 = ({ const Value t50277[] = {K_26427}; call(G.near6_2238, undefined, t50277, uint32_t(1)); }); Value P14_26433 = ({ const Value t50278[] = {K_26427, ({ const Value t50279 = K_26427; ({ const Value t50280[] = {X_26429, Value(60.0)}; invoke(t50279, NM(296), SITE(31541), t50280, uint32_t(2)); }); }), add(({ const Value t50281 = K_26427; ({ const Value t50282[] = {({ const Value t50283 = get(K_26427, NM(119), SITE(31542)); ({ const Value t50284[] = {add(X_26429, Value(24.0))}; invoke(t50283, NM(40), SITE(31543), t50284, uint32_t(1)); }); }), Value(60.0)}; invoke(t50281, NM(297), SITE(31544), t50282, uint32_t(2)); }); }), Value(1.0)), m3_26430, ({ const Value t50285 = K_26427; ({ const Value t50286[] = {get(K_26427, NM(48), SITE(31545)), Value(0.7)}; invoke(t50285, NM(233), SITE(31546), t50286, uint32_t(2)); }); })}; call(G.pen5_2241, undefined, t50278, uint32_t(5)); }); const Value t50287 = K_26427; needObject(t50287); Value L3_26434 = get(t50287, NM(171), SITE(31547));
(void)({ const double t50288 = 0.9; set(get(K_26427, NM(128), SITE(31548)), NM(162), Value(t50288), SITE(31549)); t50288; });
double w_26435 = 34.0; Value lit6_26436 = ({ const Value t50289 = L3_26434; ({ const Value t50290[] = {Value(0.3), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t50289, NM(101), SITE(31550), t50290, uint32_t(4)); }); });
(void)({ const Value t50291 = P14_26433; ({ const Value t50292[] = {Value(4.0), Value(0.0), Value(w_26435), Value(6.4), ({ const Value t50293[] = {listed({Value(232.0), Value(226.0), Value(214.0)})}; call(mat5_26432, undefined, t50293, uint32_t(1)); })}; invoke(t50291, NM(82), SITE(31551), t50292, uint32_t(5)); }); });
(void)({ const Value t50294 = P14_26433; ({ const Value t50295[] = {Value(5.4), Value(0.3), Value((w_26435 - 2.8)), Value(4.8), ({ const Value t50296 = K_26427; ({ const Value t50297[] = {({ const Value t50298 = K_26427; ({ const Value t50299[] = {({ const Value t50300 = L3_26434; ({ const Value t50301[] = {listed({Value(92.0), Value(128.0), Value(138.0)})}; invoke(t50300, NM(267), SITE(31552), t50301, uint32_t(1)); }); }), listed({Value(255.0), Value(220.0), Value(168.0)}), Value((0.8 * num(lit6_26436)))}; invoke(t50298, NM(234), SITE(31553), t50299, uint32_t(3)); }); })}; invoke(t50296, NM(233), SITE(31554), t50297, uint32_t(1)); }); })}; invoke(t50294, NM(82), SITE(31555), t50295, uint32_t(5)); }); });
(void)f263(K_26427, P14_26433, Value(5.4), 0.3, (w_26435 - 2.8), 4.8, i_26428, lit6_26436);
(void)({ const Value t50302 = P14_26433; ({ const Value t50303[] = {({ const Value t50304 = global(NM(154), SITE(31556)); ({ const Value t50305[] = {made(SHAPE(11), {Value(9.0)}), Value(function(w2994, "", 2, {}, 2))}; invoke(t50304, NM(100), SITE(31557), t50305, uint32_t(2)); }); }), ({ const Value t50306[] = {G.CREAM4_2596}; call(mat5_26432, undefined, t50306, uint32_t(1)); }), Value(1.1)}; invoke(t50302, NM(246), SITE(31558), t50303, uint32_t(3)); }); });
(void)({ const Value t50307 = P14_26433; ({ const Value t50308[] = {Value(2.6), Value(6.2), Value((w_26435 + 2.8)), Value(0.8), ({ const Value t50309[] = {listed({Value(242.0), Value(240.0), Value(234.0)})}; call(mat5_26432, undefined, t50309, uint32_t(1)); })}; invoke(t50307, NM(82), SITE(31559), t50308, uint32_t(5)); }); });
(void)({ const Value t50310 = P14_26433; ({ const Value t50311[] = {listed({listed({Value(14.0), Value(4.0)}), listed({Value(12.6), Value(4.8)}), listed({Value(29.4), Value(4.8)}), listed({Value(28.0), Value(4.0)})}), ({ const Value t50312[] = {({ Value t50313 = G.SHADE_2475; element(t50313, double(i32((num(f2993(1.0, K_26427, i_26428)) * 6.0)) | i32(0.0))); })}; call(mat5_26432, undefined, t50312, uint32_t(1)); })}; invoke(t50310, NM(245), SITE(31560), t50311, uint32_t(2)); }); });
(void)({ const Value t50314 = P14_26433; ({ const Value t50315[] = {listed({listed({listed({Value(13.6), Value(0.0)}), listed({Value(13.6), Value(4.2)})}), listed({listed({Value(28.4), Value(0.0)}), listed({Value(28.4), Value(4.2)})})}), ({ const Value t50316[] = {G.CREAM4_2596}; call(mat5_26432, undefined, t50316, uint32_t(1)); }), Value(2.0)}; invoke(t50314, NM(246), SITE(31561), t50315, uint32_t(3)); }); });
Value t_26437 = ({ Value t50317 = G.RESORTS_2609; element(t50317, Jmod((double(i32(num(i_26428)) & i32(1023.0)) * 5.0), 8.0)); });
{
Value col_26441 = ({ Value t50319 = G.NEON3_2236; element(t50319, ({ Value t50318 = listed({TX(2065), TX(2067), TX(1983), TX(2066)}); element(t50318, double(i32((num(f2993(2.0, K_26427, i_26428)) * 4.0)) | i32(0.0))); })); });
(void)({ const Value t50320[] = {K_26427, P14_26433, t_26437, Value(21.0), Value(7.4), Value(1.5), ({ const Value t50321 = K_26427; ({ const Value t50322[] = {listed({Value(232.0), Value(228.0), Value(218.0)}), col_26441, ({ const Value t50323[] = {get(L3_26434, NM(203), SITE(31562)), Value(0.0), Value(0.3)}; call(G.ease_225, undefined, t50323, uint32_t(3)); })}; invoke(t50321, NM(234), SITE(31563), t50322, uint32_t(3)); }); }), Value(1.0)}; call(G.neonText2_2244, undefined, t50320, uint32_t(8)); });
}
for (Walk t50324(listed({Value(2.0), Value(40.0), Value(43.4)})); t50324.next();) { Value a2_26442 = t50324.now();
(void)({ double t50327 = (9.0 + (4.0 * num(({ const Value t50325[] = {i_26428, Value(double(i32(num(a2_26442)) | i32(0.0)))}; call(G.hash_226, undefined, t50325, uint32_t(2)); })))); double t50328 = double(i32(num(add(Value((num(i_26428) * 3.0)), a2_26442))) & i32(1023.0)); f2912(K_26427, P14_26433, a2_26442, Value(t50327), Value(t50328), ({ const Value t50326[] = {G.LEAF3_2595}; call(mat5_26432, undefined, t50326, uint32_t(1)); }), TX(2049)); });
}
{ double e_26443 = 0.0;
for (; (e_26443 < 5.0); (e_26443 = (e_26443 + 1.0))) {
(void)({ const Value t50330 = P14_26433; ({ const Value t50331[] = {Value((39.6 + (e_26443 * 1.5))), Value(0.5), Value(0.85), ({ const Value t50332[] = {(truthy(double(i32(e_26443) & i32(1.0))) ? listed({Value(102.0), Value(120.0), Value(75.0)}) : listed({Value(206.0), Value(84.0), Value(118.0)}))}; call(mat5_26432, undefined, t50332, uint32_t(1)); }), Value(false)}; invoke(t50330, NM(231), SITE(31564), t50331, uint32_t(5)); }); });
} }
for (Walk t50333(listed({listed({Value(7.0), ({ Value t50335 = listed({TX(205), TX(1959), TX(205), TX(2056)}); element(t50335, double(i32((num(f2993(3.0, K_26427, i_26428)) * 4.0)) | i32(0.0))); })}), listed({Value(31.0), ({ Value t50336 = listed({TX(2056), TX(205), TX(1959)}); element(t50336, double(i32((num(f2993(4.0, K_26427, i_26428)) * 3.0)) | i32(0.0))); })})})); t50333.next();) { const Value t50334 = listOf(t50333.now()); Value a2_26444 = element(t50334, 0.0); Value k_26445 = element(t50334, 1.0);
(void)({ const Value t50337 = K_26427; ({ const Value t50338[] = {made(SHAPE(434), {k_26445, add(X_26429, a2_26444), Value(1.0), Value(0.0), Value(4.6), ({ Value t50340 = G.COATS4_2484; element(t50340, ({ double t50339 = double(i32(num(add(Value((num(f2993(5.0, K_26427, i_26428)) * 8.0)), a2_26444))) | i32(0.0)); Jmod(t50339, num(lengthOf(G.COATS4_2484, SITE(31565)))); })); }), Value(0.0), Value(1.0), Value(true)}), Value(58.0), get(get(K_26427, NM(119), SITE(31566)), NM(40), SITE(31567))}; invoke(t50337, NM(1476), SITE(31568), t50338, uint32_t(3)); }); });
}
if (less(get(L3_26434, NM(352), SITE(31569)), Value((-20.0)), 1)) {
{ double e_26446 = 0.0;
for (; (e_26446 < 4.0); (e_26446 = (e_26446 + 1.0))) {
(void)({ const Value t50342 = K_26427; ({ const Value t50343[] = {({ Value t50344 = add(X_26429, Value(15.0)); add(t50344, Value((e_26446 * 4.0))); }), Value(59.0), ({ Obj* t50345 = object(4); copyInto(t50345, ({ const Value t50346 = K_26427; ({ const Value t50347[] = {Value(double(i32(({ double t50348 = (num(i_26428) * 5.0); (t50348 + e_26446); })) & i32(4095.0)))}; invoke(t50346, NM(353), SITE(31570), t50347, uint32_t(1)); }); })); t50345->put(NM(130), (truthy(e_26446) ? ({ 0.0; undefined; }) : TX(2097))); t50345->put(NM(114), Value((truthy(double(i32(e_26446) & i32(1.0))) ? 1.0 : (-1.0)))); t50345->put(NM(57), ((e_26446 == 2.0) ? TX(2098) : ({ 0.0; undefined; }))); Value{t50345}; })}; invoke(t50342, NM(125), SITE(31571), t50343, uint32_t(3)); }); });
} }
}
if (less(get(L3_26434, NM(203), SITE(31572)), Value(0.01), 1)) {
(void)({ const Value t50349[] = {K_26427, ({ const Value t50350 = P14_26433; ({ const Value t50351[] = {Value(21.0)}; invoke(t50350, NM(83), SITE(31573), t50351, uint32_t(1)); }); }), ({ const Value t50352 = P14_26433; ({ const Value t50353[] = {Value(3.0)}; invoke(t50352, NM(241), SITE(31574), t50353, uint32_t(1)); }); }), Value((16.0 * num(get(P14_26433, NM(235), SITE(31575))))), G.WARM17_2594, Value((0.2 * num(lit6_26436)))}; call(G.glow2_2242, undefined, t50349, uint32_t(6)); });
}
return undefined;
}
// function 87278
Value w3009(const Call& c) { (void)c;     Value a2_26562 = c[0]; Value b_26563 = c[1]; 
return Value(({ Value t50807 = get(b_26563, NM(77), SITE(31933)); (num(t50807) - num(get(a2_26562, NM(77), SITE(31934)))); }));
}
// function 87334
Value w3015(const Call& c) { (void)c;   Box* S37_26505 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value a2_26589 = c[0]; Value __26590 = c[1]; Value k_26591 = c[2]; 
return add(a2_26589, Value((f3013(k_26591, S37_26505) ? 1.0 : 0.0)));
}
// roofAt 87546
double f3023(Value h4_26643, Value X_26644, Value z_26645, Value sd_26646) { Globals& G = *now_; 
double rag_26647 = ({ double t50850 = (6.0 + (num(z_26645) * 0.035)); (t50850 * num(({ const Value t50847[] = {sd_26646, Value(7010.0), Value(({ double t50849 = ({ double t50848 = Jmod(num(get(h4_26643, NM(106), SITE(31972))), 97.0); (t50848 + (num(z_26645) / 60.0)); }); (t50849 + (num(X_26644) / (30.0 + (num(z_26645) * 0.12)))); }))}; call(G.noise_227, undefined, t50847, uint32_t(3)); }))); }); double d_26648 = ({ double t50855 = ((({ double t50851 = (num(X_26644) - num(get(h4_26643, NM(95), SITE(31973)))); Jmin(t50851, (num(get(h4_26643, NM(96), SITE(31974))) - num(X_26644))); }) + rag_26647) - 4.0); (t50855 - (less(z_26645, Value(40.0), 1) ? ({ double t50854 = (num(z_26645) * 0.05); (t50854 * (0.5 + (0.5 * num(({ const Value t50852[] = {sd_26646, Value(7011.0), Value(({ double t50853 = Jmod(num(get(h4_26643, NM(106), SITE(31975))), 89.0); (t50853 + (num(z_26645) / 90.0)); }))}; call(G.noise_227, undefined, t50852, uint32_t(3)); }))))); }) : 0.0)); });
if ((d_26648 <= 0.0)) {
return (-9.0);
}
double side7_26649 = (1.0 - std::exp(((-d_26648) / (equal(get(h4_26643, NM(56), SITE(31976)), TX(2107)) ? 46.0 : 62.0)))); double u_26650 = (num(z_26645) / num(get(h4_26643, NM(127), SITE(31977)))); double arch4_26651 = (equal(get(h4_26643, NM(56), SITE(31978)), TX(2107)) ? std::sqrt(Jmax(0.12, (1.0 - ((0.86 * u_26650) * u_26650)))) : (1.0 - ((0.28 * u_26650) * u_26650))); double rough_26652 = ({ double t50860 = (1.0 + ({ double t50857 = (equal(get(h4_26643, NM(56), SITE(31979)), TX(2107)) ? 0.1 : 0.055); (t50857 * num(({ const Value t50856[] = {sd_26646, Value(7012.0), add(Value((num(X_26644) / (24.0 + (num(z_26645) * 0.1)))), z_26645)}; call(G.noise_227, undefined, t50856, uint32_t(3)); }))); })); (t50860 + (0.05 * num(({ const Value t50858[] = {sd_26646, Value(7013.0), Value(({ double t50859 = (num(X_26644) / (7.0 + (num(z_26645) * 0.03))); (t50859 + (num(z_26645) * 3.0)); }))}; call(G.noise_227, undefined, t50858, uint32_t(3)); })))); });
return Jmax((-9.0), (5.0 + ((((num(get(h4_26643, NM(428), SITE(31980))) * arch4_26651) * side7_26649) - 4.0) * rough_26652)));
}
// sparks 89662
Value f3141(Value K_27318, Value P14_27319, double x_27320, double y_27321, Value m3_27322, Value k_27323, double n3_27324) { if (missing(n3_27324)) n3_27324 = 16.0; 
const Value t52369 = K_27318; needObject(t52369); Value c2_27325 = get(t52369, NM(128), SITE(32945)); Value time_27326 = get(t52369, NM(123), SITE(32946));
(void)({ const double t52370 = Jmax(1.0, (0.05 * num(m3_27322))); set(c2_27325, NM(162), Value(t52370), SITE(32947)); t52370; });
{ double i_27327 = 0.0;
for (; (i_27327 < n3_27324); (i_27327 = (i_27327 + 1.0))) {
{
const Value t52372 = listOf(f59(time_27326, Value(0.55), Value(i_27327), k_27323)); Value u_27328 = element(t52372, 0.0); Value r_27329 = element(t52372, 1.0); double T4_27330 = (num(u_27328) * 2.2); double v_27331 = (1.4 + (2.6 * num(({ const Value t52373[] = {Value(1.0)}; call(r_27329, undefined, t52373, uint32_t(1)); })))); double a2_27332 = (0.3 + (1.5 * num(({ const Value t52374[] = {Value(2.0)}; call(r_27329, undefined, t52374, uint32_t(1)); })))); double X_27333 = (x_27320 - ((std::cos(a2_27332) * v_27331) * T4_27330)); double Y_27334 = ((y_27321 + ((std::sin(a2_27332) * v_27331) * T4_27330)) - ((0.81 * T4_27330) * T4_27330));
if ((Y_27334 < 0.05)) {
continue;
}
(void)({ const Value t52379 = ({ const Value t52375 = K_27318; ({ const Value t52376[] = {({ const Value t52377 = K_27318; ({ const Value t52378[] = {listed({Value(255.0), Value(244.0), Value(214.0)}), listed({Value(255.0), Value(130.0), Value(50.0)}), u_27328}; invoke(t52377, NM(234), SITE(32948), t52378, uint32_t(3)); }); }), Value((1.0 - (num(u_27328) * 0.8)))}; invoke(t52375, NM(233), SITE(32949), t52376, uint32_t(2)); }); }); set(c2_27325, NM(25), t52379, SITE(32950)); t52379; });
(void)({ const Value t52380 = c2_27325; ({ const Value t52381[] = {({ const Value t52382 = P14_27319; ({ const Value t52383[] = {Value(X_27333)}; invoke(t52382, NM(83), SITE(32951), t52383, uint32_t(1)); }); }), ({ const Value t52384 = P14_27319; ({ const Value t52385[] = {Value(Y_27334)}; invoke(t52384, NM(241), SITE(32952), t52385, uint32_t(1)); }); }), Value(Jmax(1.3, (0.07 * num(m3_27322)))), Value(Jmax(1.3, (0.07 * num(m3_27322))))}; invoke(t52380, NM(44), SITE(32953), t52381, uint32_t(4)); }); });
}
} }
return undefined;
}
// streetPieces 90523
Value f3222(Value K_27931) { Globals& G = *now_; 
Value out10_27932 = Value(array()); const Value t53918 = K_27931; needObject(t53918); Value X02_27933 = get(t53918, NM(117), SITE(33902)); Value X12_27934 = get(t53918, NM(118), SITE(33903)); Value world_27935 = get(t53918, NM(119), SITE(33904));
Value t_27937 = ({ const Value t53919[] = {world_27935, get(K_27931, NM(77), SITE(33905))}; call(G.underAt_2665, undefined, t53919, uint32_t(2)); });
if (truthy(t_27937)) {
{
for (Walk t53920(get(t_27937, NM(76), SITE(33906))); t53920.next();) { Value h4_27940 = t53920.now();
if ((less(get(h4_27940, NM(96), SITE(33907)), X02_27933, 1) && less(get(h4_27940, NM(95), SITE(33908)), X12_27934, 0))) {
(void)f3223(({ const Value t53921[] = {world_27935, h4_27940}; call(G.hallPlace_2747, undefined, t53921, uint32_t(2)); }), X02_27933, X12_27934, world_27935, out10_27932, K_27931);
}
}
}
}
for (Walk t53922(({ const Value t53923[] = {world_27935, X02_27933, X12_27934}; call(G.domesNear_2676, undefined, t53923, uint32_t(3)); })); t53922.next();) { Value d_27941 = t53922.now();
(void)f3223(({ const Value t53924[] = {world_27935, d_27941}; call(G.domePlace_2748, undefined, t53924, uint32_t(2)); }), X02_27933, X12_27934, world_27935, out10_27932, K_27931);
}
return out10_27932;
}
// guests 90881
Value f3259(Value E2_28172, double view10_28173, Value turn5_28174, double big3_28175) { Globals& G = *now_; 
const Value t54293 = E2_28172; needObject(t54293); Value w_28176 = get(t54293, NM(119), SITE(34160)); Value c2_28177 = get(t54293, NM(128), SITE(34161)); Value L3_28178 = get(t54293, NM(171), SITE(34162)); Value box10_28179 = get(t54293, NM(82), SITE(34163)); Value right_28180 = get(t54293, NM(300), SITE(34164)); Value yh_28181 = get(t54293, NM(612), SITE(34165)); Value f3_28182 = get(t54293, NM(181), SITE(34166)); Value time_28183 = get(t54293, NM(123), SITE(34167)); Value seed2_28184 = get(w_28176, NM(106), SITE(34168)); double wide4_28185 = (truthy(get(get(E2_28172, NM(121), SITE(34171)), NM(15), SITE(34172))) ? Jmin(1.0, (((num(right_28180) - num(get(box10_28179, NM(7), SITE(34169)))) / 2.0) / num(f3_28182))) : std::atan((((num(right_28180) - num(get(box10_28179, NM(7), SITE(34170)))) / 2.0) / num(f3_28182)))); double bright3_28186 = (0.75 + (0.25 * num(get(L3_28178, NM(326), SITE(34173)))));
{
Value e_28187 = f3243(seed2_28184, TX(193), time_28183);
if (truthy(e_28187)) {
{
Value v0_28188 = ({ const Value t54294[] = {w_28176, TX(193), get(e_28187, NM(115), SITE(34174)), Value(view10_28173)}; call(G.start_2803, undefined, t54294, uint32_t(4)); }); double d_28189 = (less(({ const Value t54295 = e_28187; ({ const Value t54296[] = {Value(4.0)}; invoke(t54295, NM(126), SITE(34175), t54296, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value p_28190 = ({ const Value t54297[] = {add(v0_28188, Value(((d_28189 * ((1.3 * wide4_28185) + 0.3)) * ((2.0 * num(get(e_28187, NM(853), SITE(34176)))) - 1.0)))), Value(({ double t54300 = (0.3 + (0.14 * num(({ const Value t54298 = e_28187; ({ const Value t54299[] = {Value(5.0)}; invoke(t54298, NM(126), SITE(34177), t54299, uint32_t(1)); }); })))); (t54300 - (0.1 * Jpow(((2.0 * num(get(e_28187, NM(853), SITE(34178)))) - 1.0), 2.0))); }))}; call(turn5_28174, undefined, t54297, uint32_t(2)); });
if (truthy(p_28190)) {
{
(void)({ const Value t54301[] = {c2_28177, element(p_28190, 0.0), element(p_28190, 1.0), Value(1.5), listed({Value(255.0), Value(250.0), Value(236.0)}), Value(bright3_28186)}; call(G.dot_2805, undefined, t54301, uint32_t(6)); });
(void)({ const Value t54303 = ({ const Value t54302[] = {listed({Value(190.0), Value(206.0), Value(230.0)}), Value((0.7 * bright3_28186))}; call(G.css2_1628, undefined, t54302, uint32_t(2)); }); set(c2_28177, NM(25), t54303, SITE(34179)); t54303; });
(void)({ const Value t54304 = c2_28177; ({ const Value t54305[] = {Value((num(element(p_28190, 0.0)) - 4.5)), Value((num(element(p_28190, 1.0)) - 0.5)), Value(3.0), Value(1.0)}; invoke(t54304, NM(44), SITE(34180), t54305, uint32_t(4)); }); });
(void)({ const Value t54306 = c2_28177; ({ const Value t54307[] = {add(element(p_28190, 0.0), Value(1.5)), Value((num(element(p_28190, 1.0)) - 0.5)), Value(3.0), Value(1.0)}; invoke(t54306, NM(44), SITE(34181), t54307, uint32_t(4)); }); });
if ((Jmod(num(time_28183), 2.4) < 0.16)) {
(void)({ const Value t54308[] = {c2_28177, element(p_28190, 0.0), element(p_28190, 1.0), Value(9.0), listed({Value(255.0), Value(110.0), Value(90.0)}), Value(0.8)}; call(G.lamp6_2804, undefined, t54308, uint32_t(6)); });
}
}
}
}
}
}
{
Value e_28191 = f3243(seed2_28184, TX(2162), time_28183);
if (truthy(e_28191)) {
{
Value v0_28192 = ({ const Value t54309[] = {w_28176, TX(2162), get(e_28191, NM(115), SITE(34182)), Value(view10_28173)}; call(G.start_2803, undefined, t54309, uint32_t(4)); }); Value t_28193 = get(e_28191, NM(122), SITE(34183)); double h4_28194 = ((1.9 * num(t_28193)) * num(t_28193)); double d_28195 = (less(({ const Value t54310 = e_28191; ({ const Value t54311[] = {Value(4.0)}; invoke(t54310, NM(126), SITE(34184), t54311, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double X_28196 = ((d_28195 * num(({ const Value t54312[] = {t_28193, Value(18.0), Value(95.0)}; call(G.ease_225, undefined, t54312, uint32_t(3)); }))) * 7600.0); double D9_28197 = 17000.0; Value p_28198 = ({ const Value t54313[] = {add(add(v0_28192, Value((((num(({ const Value t54314 = e_28191; ({ const Value t54315[] = {Value(5.0)}; invoke(t54314, NM(126), SITE(34185), t54315, uint32_t(1)); }); })) - 0.5) * wide4_28185) * 0.9))), Value(std::atan((X_28196 / D9_28197)))), Value(std::atan((h4_28194 / D9_28197)))}; call(turn5_28174, undefined, t54313, uint32_t(2)); });
if (truthy(({ const Value t54317 = p_28198; !truthy(t54317) ? t54317 : Value(({ Value t54316 = element(p_28198, 1.0); less(t54316, Value((num(get(box10_28179, NM(8), SITE(34186))) - 40.0)), 1); })); }))) {
{
const Value t54318 = listOf(p_28198); Value x_28199 = element(t54318, 0.0); Value y_28200 = element(t54318, 1.0); double a2_28201 = Jmin(1.0, (num(t_28193) / 2.0)); double lean5_28202 = ((d_28195 * num(({ const Value t54319[] = {t_28193, Value(14.0), Value(80.0)}; call(G.ease_225, undefined, t54319, uint32_t(3)); }))) * 1.05);
(void)({ const Value t54320 = c2_28177; invoke(t54320, NM(31), SITE(34187), nullptr, uint32_t(0)); });
(void)({ const Value t54321 = c2_28177; ({ const Value t54322[] = {x_28199, y_28200}; invoke(t54321, NM(180), SITE(34188), t54322, uint32_t(2)); }); });
(void)({ const Value t54323 = c2_28177; ({ const Value t54324[] = {Value(((-lean5_28202) * (-1.0)))}; invoke(t54323, NM(556), SITE(34189), t54324, uint32_t(1)); }); });
Value g_28203 = ({ const Value t54325 = c2_28177; ({ const Value t54326[] = {Value(0.0), Value(0.0), Value(0.0), Value(((20.0 + (0.5 * num(t_28193))) * big3_28175))}; invoke(t54325, NM(265), SITE(34190), t54326, uint32_t(4)); }); }); double W8_28204 = ((3.0 + (0.22 * num(t_28193))) * big3_28175); double l_28205 = ((20.0 + (0.5 * num(t_28193))) * big3_28175);
(void)({ const Value t54327 = g_28203; ({ const Value t54328[] = {Value(0.0), ({ const Value t54329[] = {listed({Value(210.0), Value(226.0), Value(255.0)}), Value((0.5 * a2_28201))}; call(G.css2_1628, undefined, t54329, uint32_t(2)); })}; invoke(t54327, NM(43), SITE(34191), t54328, uint32_t(2)); }); });
(void)({ const Value t54330 = g_28203; ({ const Value t54331[] = {Value(1.0), ({ const Value t54332[] = {listed({Value(150.0), Value(180.0), Value(240.0)}), Value(0.0)}; call(G.css2_1628, undefined, t54332, uint32_t(2)); })}; invoke(t54330, NM(43), SITE(34192), t54331, uint32_t(2)); }); });
(void)({ const Value t54333 = g_28203; set(c2_28177, NM(25), t54333, SITE(34193)); t54333; });
(void)({ const Value t54334 = c2_28177; invoke(t54334, NM(159), SITE(34194), nullptr, uint32_t(0)); });
(void)({ const Value t54335 = c2_28177; ({ const Value t54336[] = {Value((-1.0)), Value(0.0)}; invoke(t54335, NM(166), SITE(34195), t54336, uint32_t(2)); }); });
(void)({ const Value t54337 = c2_28177; ({ const Value t54338[] = {Value(((-W8_28204) * 0.8)), Value((l_28205 * 0.3)), Value((-W8_28204)), Value(l_28205)}; invoke(t54337, NM(212), SITE(34196), t54338, uint32_t(4)); }); });
(void)({ const Value t54339 = c2_28177; ({ const Value t54340[] = {Value(W8_28204), Value(l_28205)}; invoke(t54339, NM(165), SITE(34197), t54340, uint32_t(2)); }); });
(void)({ const Value t54341 = c2_28177; ({ const Value t54342[] = {Value((W8_28204 * 0.8)), Value((l_28205 * 0.3)), Value(1.0), Value(0.0)}; invoke(t54341, NM(212), SITE(34198), t54342, uint32_t(4)); }); });
(void)({ const Value t54343 = c2_28177; invoke(t54343, NM(161), SITE(34199), nullptr, uint32_t(0)); });
(void)({ const Value t54344 = c2_28177; invoke(t54344, NM(38), SITE(34200), nullptr, uint32_t(0)); });
(void)({ const Value t54345[] = {c2_28177, x_28199, y_28200, Value((12.0 * big3_28175)), listed({Value(226.0), Value(236.0), Value(255.0)}), Value((0.9 * a2_28201))}; call(G.lamp6_2804, undefined, t54345, uint32_t(6)); });
(void)({ const Value t54346[] = {c2_28177, x_28199, y_28200, Value(1.6), listed({Value(255.0), Value(255.0), Value(255.0)}), Value(a2_28201)}; call(G.dot_2805, undefined, t54346, uint32_t(6)); });
if (less(t_28193, Value(26.0), 0)) {
(void)({ const Value t54347[] = {c2_28177, element(p_28198, 0.0), Value((num(yh_28181) - 2.0)), Value((60.0 * big3_28175)), listed({Value(220.0), Value(224.0), Value(236.0)}), Value((0.3 * (1.0 - (num(t_28193) / 26.0))))}; call(G.lamp6_2804, undefined, t54347, uint32_t(6)); });
}
}
}
}
}
}
{
Value e_28206 = f3243(seed2_28184, TX(1083), time_28183);
if (truthy(e_28206)) {
{
Value v0_28207 = ({ const Value t54348[] = {w_28176, TX(1083), get(e_28206, NM(115), SITE(34201)), Value(view10_28173)}; call(G.start_2803, undefined, t54348, uint32_t(4)); }); Value way3_28208 = ({ Value t54352 = G.WAYS_2793; element(t54352, std::floor(({ Value t54351 = ({ const Value t54349 = e_28206; ({ const Value t54350[] = {Value(3.0)}; invoke(t54349, NM(126), SITE(34202), t54350, uint32_t(1)); }); }); (num(t54351) * num(lengthOf(G.WAYS_2793, SITE(34203)))); }))); }); double d_28209 = (less(({ const Value t54353 = e_28206; ({ const Value t54354[] = {Value(4.0)}; invoke(t54353, NM(126), SITE(34204), t54354, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double el2_28210 = (0.2 + (0.16 * num(({ const Value t54355 = e_28206; ({ const Value t54356[] = {Value(5.0)}; invoke(t54355, NM(126), SITE(34205), t54356, uint32_t(1)); }); })))); Value u_28211 = get(e_28206, NM(853), SITE(34206));
if (equal(way3_28208, TX(1355))) {
{
Value p_28215 = ({ double t54358 = ((d_28209 * (wide4_28185 + 0.06)) * ((2.0 * num(u_28211)) - 1.0)); f3260(Value(t54358), ({ double t54357 = (el2_28210 + (0.02 * std::sin((num(u_28211) * 9.0)))); (t54357 + (0.012 * std::sin((num(time_28183) * 0.7)))); }), turn5_28174, v0_28207); }); double a2_28216 = (bright3_28186 * (0.62 + (0.38 * std::sin(({ double t54359 = (num(time_28183) * 0.9); (t54359 + (2.0 * std::sin((num(time_28183) * 0.23)))); })))));
if (truthy(p_28215)) {
{
(void)({ const Value t54360[] = {c2_28177, element(p_28215, 0.0), element(p_28215, 1.0), Value((15.0 * big3_28175)), listed({Value(255.0), Value(206.0), Value(150.0)}), Value((0.75 * a2_28216))}; call(G.lamp6_2804, undefined, t54360, uint32_t(6)); });
(void)({ const Value t54361[] = {c2_28177, element(p_28215, 0.0), element(p_28215, 1.0), Value(1.9), listed({Value(255.0), Value(244.0), Value(220.0)}), Value(a2_28216)}; call(G.dot_2805, undefined, t54361, uint32_t(6)); });
}
}
}
} else {
if (equal(way3_28208, TX(2163))) {
for (Walk t54362(listed({Value(0.0), Value(1.0)})); t54362.next();) { Value k_28217 = t54362.now();
{
double q2_28218 = ({ double t54363 = (num(time_28183) * 0.5); (t54363 + (num(k_28217) * M_PI)); }); Value p_28219 = ({ double t54364 = (((d_28209 * (wide4_28185 + 0.06)) * ((2.0 * num(u_28211)) - 1.0)) + (0.022 * std::cos(q2_28218))); f3260(Value(t54364), ((el2_28210 + (0.012 * std::sin(q2_28218))) + (0.03 * num(u_28211))), turn5_28174, v0_28207); });
if (truthy(p_28219)) {
{
(void)({ const Value t54365[] = {c2_28177, element(p_28219, 0.0), element(p_28219, 1.0), Value((11.0 * big3_28175)), (truthy(k_28217) ? listed({Value(160.0), Value(220.0), Value(255.0)}) : listed({Value(190.0), Value(255.0), Value(220.0)})), Value((0.7 * bright3_28186))}; call(G.lamp6_2804, undefined, t54365, uint32_t(6)); });
(void)({ const Value t54366[] = {c2_28177, element(p_28219, 0.0), element(p_28219, 1.0), Value(1.5), listed({Value(240.0), Value(250.0), Value(255.0)}), Value(bright3_28186)}; call(G.dot_2805, undefined, t54366, uint32_t(6)); });
}
}
}
}
} else {
if (equal(way3_28208, TX(2164))) {
{
Value m3_28220 = f3260(Value(((d_28209 * (wide4_28185 + 0.2)) * ((2.0 * num(u_28211)) - 1.0))), (el2_28210 + 0.06), turn5_28174, v0_28207); double R3_28221 = (21.0 * big3_28175);
if (truthy(m3_28220)) {
{
double q2_28222 = ((-0.12) * d_28209); Value l_28223 = ({ const Value t54367 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t54368[] = {Value(function(w3261, "", 1, {Value(q2_28222), Value(d_28209), m3_28220, Value(R3_28221)}, 2))}; invoke(t54367, NM(16), SITE(34207), t54368, uint32_t(1)); }); });
(void)({ const Value t54369 = c2_28177; invoke(t54369, NM(159), SITE(34208), nullptr, uint32_t(0)); });
(void)({ const Value t54370 = l_28223; ({ const Value t54371[] = {Value(function(w3262, "", 2, {c2_28177}, 2))}; invoke(t54370, NM(21), SITE(34209), t54371, uint32_t(1)); }); });
(void)({ const Value t54372 = c2_28177; invoke(t54372, NM(164), SITE(34210), nullptr, uint32_t(0)); });
(void)({ const Value t54373 = TX(2165); set(c2_28177, NM(25), t54373, SITE(34211)); t54373; });
(void)({ const Value t54374 = c2_28177; invoke(t54374, NM(161), SITE(34212), nullptr, uint32_t(0)); });
(void)({ const Value t54376 = ({ const Value t54375[] = {listed({Value(120.0), Value(130.0), Value(146.0)}), Value(0.22)}; call(G.css2_1628, undefined, t54375, uint32_t(2)); }); set(c2_28177, NM(158), t54376, SITE(34213)); t54376; });
(void)({ const double t54377 = 0.8; set(c2_28177, NM(162), Value(t54377), SITE(34214)); t54377; });
(void)({ const Value t54378 = c2_28177; invoke(t54378, NM(163), SITE(34215), nullptr, uint32_t(0)); });
for (Walk t54379(l_28223); t54379.next();) { Value p_28228 = t54379.now();
{
(void)({ const Value t54380[] = {c2_28177, element(p_28228, 0.0), element(p_28228, 1.0), Value((8.0 * big3_28175)), listed({Value(255.0), Value(238.0), Value(214.0)}), Value((0.6 * bright3_28186))}; call(G.lamp6_2804, undefined, t54380, uint32_t(6)); });
(void)({ const Value t54381[] = {c2_28177, element(p_28228, 0.0), element(p_28228, 1.0), Value(1.7), listed({Value(255.0), Value(248.0), Value(232.0)}), Value((0.9 * bright3_28186))}; call(G.dot_2805, undefined, t54381, uint32_t(6)); });
}
}
(void)({ const Value t54382[] = {c2_28177, element(m3_28220, 0.0), element(m3_28220, 1.0), Value((10.0 * big3_28175)), listed({Value(255.0), Value(90.0), Value(76.0)}), Value((0.34 + (0.24 * std::sin((num(time_28183) * 1.1)))))}; call(G.lamp6_2804, undefined, t54382, uint32_t(6)); });
}
}
}
} else {
{
Value t_28229 = get(e_28206, NM(122), SITE(34216)); Value T4_28230 = get(e_28206, NM(1271), SITE(34217)); double off3_28231 = ({ double t54385 = (M_PI - num(v0_28207)); (t54385 - ({ double t54384 = G.TAU48_2785; (t54384 * Jround(({ double t54383 = (M_PI - num(v0_28207)); (t54383 / G.TAU48_2785); }))); })); }); double stay_28232 = ((((((off3_28231 * 0.3) - 0.1) > 0.0) ? (-1.0) : 1.0) * (0.32 + (0.34 * num(({ const Value t54386 = e_28206; ({ const Value t54387[] = {Value(6.0)}; invoke(t54386, NM(126), SITE(34218), t54387, uint32_t(1)); }); }))))) * wide4_28185); double go4_28233 = (num(T4_28230) - 1.1); double k_28234 = (less(t_28229, Value(9.0), 0) ? (1.0 - Jpow((1.0 - (num(t_28229) / 9.0)), 3.0)) : 1.0); double q2_28235 = (less(t_28229, Value(go4_28233), 1) ? Jpow(((num(t_28229) - go4_28233) / 1.1), 2.4) : 0.0); Value p_28236 = ({ Value t54389 = add(({ const Value t54388[] = {Value(((-d_28209) * (wide4_28185 + 0.1))), Value(stay_28232), Value(k_28234)}; call(G.mix3_223, undefined, t54388, uint32_t(3)); }), Value((((d_28209 * q2_28235) * 2.2) * wide4_28185))); f3260(t54389, (((el2_28210 + ((0.012 * std::sin((num(time_28183) * 0.6))) * (1.0 - q2_28235))) + (0.14 * (1.0 - k_28234))) + (0.5 * q2_28235)), turn5_28174, v0_28207); });
if (truthy(p_28236)) {
{
double r_28237 = (11.0 * big3_28175); const Value t54390 = listOf(p_28236); Value x_28238 = element(t54390, 0.0); Value y_28239 = element(t54390, 1.0);
if ((q2_28235 > 0.0)) {
{
(void)({ const Value t54392 = ({ const Value t54391[] = {listed({Value(190.0), Value(236.0), Value(255.0)}), Value(0.5)}; call(G.css2_1628, undefined, t54391, uint32_t(2)); }); set(c2_28177, NM(158), t54392, SITE(34219)); t54392; });
(void)({ const double t54393 = 2.0; set(c2_28177, NM(162), Value(t54393), SITE(34220)); t54393; });
(void)({ const Value t54394 = c2_28177; invoke(t54394, NM(159), SITE(34221), nullptr, uint32_t(0)); });
(void)({ const Value t54395 = c2_28177; ({ const Value t54396[] = {x_28238, y_28239}; invoke(t54395, NM(166), SITE(34222), t54396, uint32_t(2)); }); });
(void)({ const Value t54397 = c2_28177; ({ const Value t54398[] = {Value((num(x_28238) - (((d_28209 * 90.0) * big3_28175) * Jmin(1.0, (q2_28235 * 6.0))))), add(y_28239, Value(((22.0 * big3_28175) * Jmin(1.0, (q2_28235 * 6.0)))))}; invoke(t54397, NM(165), SITE(34223), t54398, uint32_t(2)); }); });
(void)({ const Value t54399 = c2_28177; invoke(t54399, NM(163), SITE(34224), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t54400[] = {c2_28177, x_28238, add(y_28239, Value(2.0)), Value((r_28237 * 2.4)), listed({Value(170.0), Value(226.0), Value(255.0)}), Value((0.34 + (0.14 * std::sin((num(time_28183) * 1.7)))))}; call(G.lamp6_2804, undefined, t54400, uint32_t(6)); });
(void)({ const Value t54401 = c2_28177; invoke(t54401, NM(31), SITE(34225), nullptr, uint32_t(0)); });
(void)({ const Value t54402 = c2_28177; ({ const Value t54403[] = {x_28238, y_28239}; invoke(t54402, NM(180), SITE(34226), t54403, uint32_t(2)); }); });
(void)({ const Value t54404 = c2_28177; ({ const Value t54405[] = {Value(((-0.06) * d_28209))}; invoke(t54404, NM(556), SITE(34227), t54405, uint32_t(1)); }); });
(void)({ const Value t54406 = c2_28177; invoke(t54406, NM(159), SITE(34228), nullptr, uint32_t(0)); });
(void)({ const Value t54407 = c2_28177; ({ const Value t54408[] = {Value((-r_28237)), Value(0.0)}; invoke(t54407, NM(166), SITE(34229), t54408, uint32_t(2)); }); });
(void)({ const Value t54409 = c2_28177; ({ const Value t54410[] = {Value(((-r_28237) * 0.4)), Value(((-r_28237) * 0.34)), Value(0.0), Value(((-r_28237) * 0.36))}; invoke(t54409, NM(212), SITE(34230), t54410, uint32_t(4)); }); });
(void)({ const Value t54411 = c2_28177; ({ const Value t54412[] = {Value((r_28237 * 0.4)), Value(((-r_28237) * 0.34)), Value(r_28237), Value(0.0)}; invoke(t54411, NM(212), SITE(34231), t54412, uint32_t(4)); }); });
(void)({ const Value t54413 = c2_28177; ({ const Value t54414[] = {Value((r_28237 * 0.4)), Value((r_28237 * 0.2)), Value(0.0), Value((r_28237 * 0.21))}; invoke(t54413, NM(212), SITE(34232), t54414, uint32_t(4)); }); });
(void)({ const Value t54415 = c2_28177; ({ const Value t54416[] = {Value(((-r_28237) * 0.4)), Value((r_28237 * 0.2)), Value((-r_28237)), Value(0.0)}; invoke(t54415, NM(212), SITE(34233), t54416, uint32_t(4)); }); });
(void)({ const Value t54419 = ({ const Value t54417[] = {({ const Value t54418[] = {listed({Value(64.0), Value(72.0), Value(84.0)}), listed({Value(186.0), Value(194.0), Value(200.0)}), Value((0.75 * num(get(L3_28178, NM(263), SITE(34234)))))}; call(G.mixc2_1629, undefined, t54418, uint32_t(3)); })}; call(G.css2_1628, undefined, t54417, uint32_t(1)); }); set(c2_28177, NM(25), t54419, SITE(34235)); t54419; });
(void)({ const Value t54420 = c2_28177; invoke(t54420, NM(161), SITE(34236), nullptr, uint32_t(0)); });
(void)({ const Value t54422 = ({ const Value t54421[] = {listed({Value(206.0), Value(220.0), Value(230.0)}), Value(0.8)}; call(G.css2_1628, undefined, t54421, uint32_t(2)); }); set(c2_28177, NM(158), t54422, SITE(34237)); t54422; });
(void)({ const double t54423 = 0.8; set(c2_28177, NM(162), Value(t54423), SITE(34238)); t54423; });
(void)({ const Value t54424 = c2_28177; invoke(t54424, NM(163), SITE(34239), nullptr, uint32_t(0)); });
{ double i_28240 = 0.0;
for (; (i_28240 < 5.0); (i_28240 = (i_28240 + 1.0))) {
{
double a2_28241 = (0.35 + (0.65 * Jmax(0.0, std::sin(({ double t54426 = (num(time_28183) * 2.2); (t54426 - (i_28240 * 1.1)); })))));
(void)({ const Value t54428 = ({ const Value t54427[] = {listed({Value(210.0), Value(246.0), Value(255.0)}), Value(a2_28241)}; call(G.css2_1628, undefined, t54427, uint32_t(2)); }); set(c2_28177, NM(25), t54428, SITE(34240)); t54428; });
(void)({ const Value t54429 = c2_28177; ({ const Value t54430[] = {Value(((((i_28240 - 2.0) * r_28237) * 0.34) - 0.7)), Value((r_28237 * 0.06)), Value(1.4), Value(1.4)}; invoke(t54429, NM(44), SITE(34241), t54430, uint32_t(4)); }); });
}
} }
(void)({ const Value t54431 = c2_28177; invoke(t54431, NM(38), SITE(34242), nullptr, uint32_t(0)); });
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
// G16 91260
Value f3266(Value X_28287, Value world_28279) { 
return ({ const Value t54597 = world_28279; ({ const Value t54598[] = {X_28287}; invoke(t54597, NM(40), SITE(34330), t54598, uint32_t(1)); }); });
}
// slab 91578
Value f3289(Value K_28477, Value q2_28478, Value S37_28479, double k_28480) { Globals& G = *now_; 
Value X_28481 = element(get(q2_28478, NM(1585), SITE(34552)), k_28480); Value o_28482 = element(get(S37_28479, NM(112), SITE(34553)), k_28480); const Value t55036 = K_28477; needObject(t55036); Value c2_28483 = get(t55036, NM(128), SITE(34554)); const Value t55038 = ({ const Value t55037[] = {K_28477, X_28481}; call(G.quadOf_2834, undefined, t55037, uint32_t(2)); }); needObject(t55038); Value p_28484 = get(t55038, NM(221), SITE(34555)); Value quad2_28485 = get(t55038, NM(1626), SITE(34556)); double s2_28486 = (less(get(K_28477, NM(77), SITE(34557)), X_28481, 1) ? G.T2_2835 : (-G.T2_2835)); Value inner2_28487 = (truthy(get(q2_28478, NM(84), SITE(34559))) ? Value(equal(({ const Value t55039[] = {q2_28478, Value(Jmin((num(get(q2_28478, NM(1586), SITE(34558))) - 1.0), k_28480))}; call(G.role_2818, undefined, t55039, uint32_t(2)); }), Value(3.0))) : Value(0.0)); Value face4_28488 = (truthy(inner2_28487) ? listed({Value(214.0), Value(200.0), Value(172.0)}) : listed({Value(168.0), Value(176.0), Value(182.0)})); double up6_28489 = (G.HALF3_2809 * num(o_28482)); double z1_28490 = (num(G.Z1_2807) - 0.5);
(void)({ const Value t55040 = c2_28483; invoke(t55040, NM(31), SITE(34560), nullptr, uint32_t(0)); });
(void)({ const Value t55041 = c2_28483; invoke(t55041, NM(159), SITE(34561), nullptr, uint32_t(0)); });
(void)({ const Value t55042 = c2_28483; ({ Arr* t55043 = array(1); spread(t55043, ({ const Value t55044[] = {G.Z0_2806, Value(0.0), Value(s2_28486)}; call(p_28484, undefined, t55044, uint32_t(3)); })); const Value t55043r = invoke(t55042, NM(166), SITE(34562), t55043->a, uint32_t(t55043->n)); keep(t55043); t55043r; }); });
(void)({ const Value t55045 = c2_28483; ({ Arr* t55046 = array(1); spread(t55046, ({ const Value t55047[] = {Value(z1_28490), Value(0.0), Value(s2_28486)}; call(p_28484, undefined, t55047, uint32_t(3)); })); const Value t55046r = invoke(t55045, NM(165), SITE(34563), t55046->a, uint32_t(t55046->n)); keep(t55046); t55046r; }); });
(void)({ const Value t55048 = c2_28483; ({ Arr* t55049 = array(1); spread(t55049, ({ const Value t55050[] = {Value(z1_28490), Value(G.H3_2808), Value(s2_28486)}; call(p_28484, undefined, t55050, uint32_t(3)); })); const Value t55049r = invoke(t55048, NM(165), SITE(34564), t55049->a, uint32_t(t55049->n)); keep(t55049); t55049r; }); });
(void)({ const Value t55051 = c2_28483; ({ Arr* t55052 = array(1); spread(t55052, ({ const Value t55053[] = {G.Z0_2806, Value(G.H3_2808), Value(s2_28486)}; call(p_28484, undefined, t55053, uint32_t(3)); })); const Value t55052r = invoke(t55051, NM(165), SITE(34565), t55052->a, uint32_t(t55052->n)); keep(t55052); t55052r; }); });
(void)({ const Value t55054 = c2_28483; invoke(t55054, NM(164), SITE(34566), nullptr, uint32_t(0)); });
(void)({ const Value t55055 = c2_28483; invoke(t55055, NM(290), SITE(34567), nullptr, uint32_t(0)); });
for (Walk t55056(listed({listed({Value((-up6_28489)), Value(0.0)}), listed({Value((G.HALF3_2809 + up6_28489)), Value(1.0)})})); t55056.next();) { const Value t55057 = listOf(t55056.now()); Value y_28491 = element(t55057, 0.0); Value e_28492 = element(t55057, 1.0);
{
(void)({ const Value t55058[] = {G.Z0_2806, Value(z1_28490), y_28491, add(y_28491, Value(G.HALF3_2809)), ({ const Value t55059[] = {K_28477, face4_28488, Value((0.8 * num(({ const Value t55060[] = {K_28477}; call(G.soft5_2815, undefined, t55060, uint32_t(1)); }))))}; call(G.lit4_2816, undefined, t55059, uint32_t(3)); }), Value(s2_28486)}; call(quad2_28485, undefined, t55058, uint32_t(6)); });
(void)({ const Value t55061[] = {G.Z0_2806, Value(z1_28490), (truthy(e_28492) ? y_28491 : Value((num(add(y_28491, Value(G.HALF3_2809))) - 0.16))), (truthy(e_28492) ? add(y_28491, Value(0.16)) : add(y_28491, Value(G.HALF3_2809))), ({ const Value t55062[] = {K_28477, listed({Value(26.0), Value(28.0), Value(32.0)}), Value(1.0)}; call(G.lit4_2816, undefined, t55062, uint32_t(3)); }), Value(s2_28486), Value(s2_28486), Value(0.0)}; call(quad2_28485, undefined, t55061, uint32_t(8)); });
Value h4_28493 = (truthy(e_28492) ? add(y_28491, Value(0.3)) : Value((num(add(y_28491, Value(G.HALF3_2809))) - 0.75)));
{ double i_28494 = 0.0;
for (; (i_28494 < 9.0); (i_28494 = (i_28494 + 1.0))) {
{
Value a2_28495 = ({ const Value t55064[] = {G.Z0_2806, Value(z1_28490), Value((i_28494 / 9.0))}; call(G.mix3_223, undefined, t55064, uint32_t(3)); }); Value b_28496 = ({ const Value t55065[] = {G.Z0_2806, Value(z1_28490), Value(((i_28494 + 0.5) / 9.0))}; call(G.mix3_223, undefined, t55065, uint32_t(3)); }); Value g_28497 = ({ const Value t55066[] = {G.Z0_2806, Value(z1_28490), Value(Jmin(1.0, ((i_28494 + 0.75) / 9.0)))}; call(G.mix3_223, undefined, t55066, uint32_t(3)); }); Value d_28498 = ({ const Value t55067[] = {G.Z0_2806, Value(z1_28490), Value(((i_28494 + 0.25) / 9.0))}; call(G.mix3_223, undefined, t55067, uint32_t(3)); });
(void)({ const Value t55068 = c2_28483; invoke(t55068, NM(159), SITE(34568), nullptr, uint32_t(0)); });
(void)({ const Value t55069 = c2_28483; ({ Arr* t55070 = array(1); spread(t55070, ({ const Value t55071[] = {a2_28495, h4_28493, Value(s2_28486)}; call(p_28484, undefined, t55071, uint32_t(3)); })); const Value t55070r = invoke(t55069, NM(166), SITE(34569), t55070->a, uint32_t(t55070->n)); keep(t55070); t55070r; }); });
(void)({ const Value t55072 = c2_28483; ({ Arr* t55073 = array(1); spread(t55073, ({ const Value t55074[] = {b_28496, h4_28493, Value(s2_28486)}; call(p_28484, undefined, t55074, uint32_t(3)); })); const Value t55073r = invoke(t55072, NM(165), SITE(34570), t55073->a, uint32_t(t55073->n)); keep(t55073); t55073r; }); });
(void)({ const Value t55075 = c2_28483; ({ Arr* t55076 = array(1); spread(t55076, ({ const Value t55077[] = {g_28497, add(h4_28493, Value(0.45)), Value(s2_28486)}; call(p_28484, undefined, t55077, uint32_t(3)); })); const Value t55076r = invoke(t55075, NM(165), SITE(34571), t55076->a, uint32_t(t55076->n)); keep(t55076); t55076r; }); });
(void)({ const Value t55078 = c2_28483; ({ Arr* t55079 = array(1); spread(t55079, ({ const Value t55080[] = {d_28498, add(h4_28493, Value(0.45)), Value(s2_28486)}; call(p_28484, undefined, t55080, uint32_t(3)); })); const Value t55079r = invoke(t55078, NM(165), SITE(34572), t55079->a, uint32_t(t55079->n)); keep(t55079); t55079r; }); });
(void)({ const Value t55081 = c2_28483; invoke(t55081, NM(164), SITE(34573), nullptr, uint32_t(0)); });
(void)({ const Value t55084 = ({ const Value t55082[] = {K_28477, listed({Value(222.0), Value(172.0), Value(56.0)}), Value((0.9 * num(({ const Value t55083[] = {K_28477}; call(G.soft5_2815, undefined, t55083, uint32_t(1)); }))))}; call(G.lit4_2816, undefined, t55082, uint32_t(3)); }); set(c2_28483, NM(25), t55084, SITE(34574)); t55084; });
(void)({ const Value t55085 = c2_28483; invoke(t55085, NM(161), SITE(34575), nullptr, uint32_t(0)); });
}
} }
for (Walk t55086(listed({Value(0.9), Value(1.5), Value(2.1)})); t55086.next();) { Value r_28499 = t55086.now();
{
Value hh_28500 = (truthy(e_28492) ? add(add(y_28491, r_28499), Value(0.2)) : Value(((num(add(y_28491, Value(G.HALF3_2809))) - num(r_28499)) - 0.4)));
(void)({ const Value t55087[] = {G.Z0_2806, Value(z1_28490), hh_28500, add(hh_28500, Value(0.14)), ({ const Value t55088[] = {K_28477, ({ const Value t55089 = face4_28488; ({ const Value t55090[] = {Value(function(w3290, "", 1, {}, 2))}; invoke(t55089, NM(16), SITE(34576), t55090, uint32_t(1)); }); }), Value(0.8)}; call(G.lit4_2816, undefined, t55088, uint32_t(3)); }), Value(s2_28486), Value(s2_28486), Value(0.3)}; call(quad2_28485, undefined, t55087, uint32_t(8)); });
}
}
}
}
(void)({ const Value t55092 = ({ const Value t55091[] = {K_28477, listed({Value(60.0), Value(64.0), Value(70.0)}), Value(1.0)}; call(G.lit4_2816, undefined, t55091, uint32_t(3)); }); set(c2_28483, NM(25), t55092, SITE(34577)); t55092; });
for (Walk t55093(listed({Value(((G.HALF3_2809 + up6_28489) + 0.5)), Value(((G.HALF3_2809 + up6_28489) + 2.2)), Value(((G.HALF3_2809 - up6_28489) - 0.6))})); t55093.next();) { Value y_28502 = t55093.now();
{
const Value t55095 = listOf(({ const Value t55094[] = {Value(z1_28490), y_28502, Value(s2_28486)}; call(p_28484, undefined, t55094, uint32_t(3)); })); Value x_28503 = element(t55095, 0.0); Value yy_28504 = element(t55095, 1.0);
(void)({ const Value t55096 = c2_28483; invoke(t55096, NM(159), SITE(34578), nullptr, uint32_t(0)); });
(void)({ const Value t55097 = c2_28483; ({ const Value t55098[] = {x_28503, yy_28504, Value(Jmax(1.0, ({ double t55099 = (0.16 * num(get(K_28477, NM(181), SITE(34579)))); (t55099 / num(add(Value(z1_28490), get(K_28477, NM(285), SITE(34580))))); }))), Value(0.0), Value(7.0)}; invoke(t55097, NM(175), SITE(34581), t55098, uint32_t(5)); }); });
(void)({ const Value t55100 = c2_28483; invoke(t55100, NM(161), SITE(34582), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t55101 = c2_28483; invoke(t55101, NM(38), SITE(34583), nullptr, uint32_t(0)); });
return undefined;
}
// canopy 92585
Value f3317(Value K_28668, Value B12_28669, Value look7_28670, Value P14_28671, Value x_28672, Value front6_28673) { Globals& G = *now_; 
Value n3_28674 = get(get(K_28668, NM(171), SITE(34822)), NM(203), SITE(34823)); const Value t55475 = K_28668; needObject(t55475); Value c2_28675 = get(t55475, NM(128), SITE(34824)); double N8_28676 = 9.0; Value arch4_28677 = ({ const Value t55476 = global(NM(154), SITE(34825)); ({ const Value t55477[] = {made(SHAPE(11), {Value(N8_28676)}), Value(function(w3318, "", 2, {Value(N8_28676), x_28672}, 2))}; invoke(t55476, NM(100), SITE(34826), t55477, uint32_t(2)); }); });
if (!truthy(front6_28673)) {
{
for (Walk t55478(listed({Value((-0.92)), Value(0.92)})); t55478.next();) { Value q2_28683 = t55478.now();
(void)f3319(q2_28683, B12_28669, x_28672, P14_28671);
}
return undefined;
}
}
for (Walk t55479(listed({Value((-1.0)), Value(1.0)})); t55479.next();) { Value q2_28684 = t55479.now();
(void)f3319(q2_28684, B12_28669, x_28672, P14_28671);
}
(void)({ const Value t55480[] = {B12_28669, P14_28671, arch4_28677, Value(0.36), Value(double(i32((num(x_28672) * 7.0)) | i32(0.0)))}; call(G.sacks_2881, undefined, t55480, uint32_t(5)); });
(void)({ const Value t55481 = B12_28669; ({ const Value t55482[] = {listed({arch4_28677}), Value(Jmax(1.4, (0.06 * num(get(B12_28669, NM(235), SITE(34827)))))), Value(1.0), ({ const Value t55483[] = {listed({Value(176.0), Value(180.0), Value(180.0)})}; call(P14_28671, undefined, t55483, uint32_t(1)); })}; invoke(t55481, NM(246), SITE(34828), t55482, uint32_t(4)); }); });
if (less(n3_28674, Value(0.01), 1)) {
{
(void)({ const Value t55484 = c2_28675; invoke(t55484, NM(159), SITE(34829), nullptr, uint32_t(0)); });
(void)({ const Value t55485 = c2_28675; ({ const Value t55486[] = {({ const Value t55487 = B12_28669; ({ const Value t55488[] = {Value((num(x_28672) - 1.1))}; invoke(t55487, NM(83), SITE(34830), t55488, uint32_t(1)); }); }), ({ const Value t55489 = B12_28669; ({ const Value t55490[] = {Value(2.4), x_28672}; invoke(t55489, NM(241), SITE(34831), t55490, uint32_t(2)); }); })}; invoke(t55485, NM(166), SITE(34832), t55486, uint32_t(2)); }); });
(void)({ const Value t55491 = c2_28675; ({ const Value t55492[] = {({ const Value t55493 = B12_28669; ({ const Value t55494[] = {add(x_28672, Value(1.1))}; invoke(t55493, NM(83), SITE(34833), t55494, uint32_t(1)); }); }), ({ const Value t55495 = B12_28669; ({ const Value t55496[] = {Value(2.4), x_28672}; invoke(t55495, NM(241), SITE(34834), t55496, uint32_t(2)); }); })}; invoke(t55491, NM(165), SITE(34835), t55492, uint32_t(2)); }); });
(void)({ const Value t55499 = ({ const Value t55497 = K_28668; ({ const Value t55498[] = {listed({Value(255.0), Value(236.0), Value(204.0)}), Value((0.95 * num(n3_28674)))}; invoke(t55497, NM(233), SITE(34836), t55498, uint32_t(2)); }); }); set(c2_28675, NM(158), t55499, SITE(34837)); t55499; });
(void)({ const double t55500 = Jmax(1.4, (0.05 * num(get(B12_28669, NM(235), SITE(34838))))); set(c2_28675, NM(162), Value(t55500), SITE(34839)); t55500; });
(void)({ const Value t55501 = c2_28675; invoke(t55501, NM(163), SITE(34840), nullptr, uint32_t(0)); });
(void)({ const Value t55502[] = {K_28668, ({ const Value t55503 = B12_28669; ({ const Value t55504[] = {x_28672}; invoke(t55503, NM(83), SITE(34841), t55504, uint32_t(1)); }); }), ({ const Value t55505 = B12_28669; ({ const Value t55506[] = {Value(2.2), x_28672}; invoke(t55505, NM(241), SITE(34842), t55506, uint32_t(2)); }); }), Value((2.4 * num(get(B12_28669, NM(235), SITE(34843))))), listed({Value(255.0), Value(226.0), Value(180.0)}), Value((0.24 * num(n3_28674)))}; call(G.glowAt_2880, undefined, t55502, uint32_t(6)); });
}
}
return undefined;
}
Value w3317(const Call& c) { (void)c;  return Value(f3317(c[0], c[1], c[2], c[3], c[4], c[5])); }
// mat5 93557
Value f3363(Value q2_29047, Value K_29029, Box* mat5_29046) { 
return ({ const Value t56242 = K_29029; ({ const Value t56243[] = {({ const Value t56244 = mat5_29046->v; ({ const Value t56245[] = {q2_29047}; invoke(t56244, NM(1631), SITE(35335), t56245, uint32_t(1)); }); })}; invoke(t56242, NM(233), SITE(35336), t56243, uint32_t(1)); }); });
}
Value w3363(const Call& c) { (void)c; const Value K_29029 = c.fn->held_()[0]; Box* mat5_29046 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f3363(c[0], K_29029, mat5_29046)); }
// function 93593
Value w3374(const Call& c) { (void)c;   const Value u_29087 = c.fn->held_()[0];  Value __29088 = c[0]; Value e_29089 = c[1]; 
double a2_29090 = ((M_PI * num(e_29089)) / 12.0);
return listed({Value((9.0 + ((std::cos(a2_29090) * 9.0) * num(u_29087)))), Value(((std::sin(a2_29090) * 9.2) * num(u_29087)))});
}
// half5 95126
Value f3442(double h4_29678) { Globals& G = *now_; 
return ((h4_29678 < 300.0) ? ({ const Value t57537[] = {Value(34.0), Value(15.0), Value(Jpow((h4_29678 / 300.0), 0.7))}; call(G.mix3_223, undefined, t57537, uint32_t(3)); }) : ((h4_29678 < 497.0) ? ({ const Value t57538[] = {Value(15.0), Value(9.0), Value(((h4_29678 - 300.0) / 197.0))}; call(G.mix3_223, undefined, t57538, uint32_t(3)); }) : ({ const Value t57539[] = {Value(4.0), Value(1.6), Value(((h4_29678 - 497.0) / 137.0))}; call(G.mix3_223, undefined, t57539, uint32_t(3)); })));
}
// landmark2 95997
Value f3541(Value K_30323) { Globals& G = *now_; 
Value q2_30324 = ({ const Value t59228[] = {K_30323, get(K_30323, NM(77), SITE(36896))}; call(G.lookAt2_3022, undefined, t59228, uint32_t(2)); });
if ((((!truthy(q2_30324) || !equal(get(q2_30324, NM(91), SITE(36897)), TX(314))) || (std::fabs(({ Value t59229 = get(q2_30324, NM(553), SITE(36898)); (num(t59229) - num(get(K_30323, NM(77), SITE(36899)))); })) > 70.0)) || !truthy(G.hall2_3058))) {
return undefined;
}
(void)({ const Value t59230[] = {K_30323, get(q2_30324, NM(553), SITE(36900))}; call(G.hall2_3058, undefined, t59230, uint32_t(2)); });
return undefined;
}
// centre 97962
Value w3625(const Call& c) { Globals& G = *now_; (void)c;     Value K_30997 = c[0]; const Value t61279 = c[1]; needObject(t61279); Value P14_30998 = get(t61279, NM(633), SITE(37843)); Value M7_30999 = get(t61279, NM(1302), SITE(37844)); Value X02_31000 = get(t61279, NM(117), SITE(37845)); Value dX_31001 = get(t61279, NM(1299), SITE(37846)); 
const Value t61280 = K_30997; needObject(t61280); Value c2_31002 = get(t61280, NM(128), SITE(37847)); Value L3_31003 = get(t61280, NM(171), SITE(37848)); Value css12_31004 = get(t61280, NM(233), SITE(37849)); Value mixc16_31005 = get(t61280, NM(234), SITE(37850)); Value PX_31006 = get(t61280, NM(296), SITE(37851)); Value PY_31007 = get(t61280, NM(297), SITE(37852)); double z_31008 = ({ double t61284 = ({ double t61281 = G.OURS_230; (t61281 + (G.LANE_229 / 2.0)); }); (t61284 + (num(get(({ const Value t61282 = get(K_30997, NM(119), SITE(37853)); ({ const Value t61283[] = {get(K_30997, NM(77), SITE(37854))}; invoke(t61282, NM(116), SITE(37855), t61283, uint32_t(1)); }); }), NM(1308), SITE(37856))) / 2.0)); }); Value col_31009 = ({ const Value t61285[] = {({ const Value t61286[] = {({ const Value t61287 = L3_31003; ({ const Value t61288[] = {listed({Value(232.0), Value(142.0), Value(38.0)})}; invoke(t61287, NM(267), SITE(37857), t61288, uint32_t(1)); }); }), listed({Value(255.0), Value(176.0), Value(70.0)}), Value((0.35 * num(({ const Value t61289[] = {K_30997}; call(G.eve3_2965, undefined, t61289, uint32_t(1)); }))))}; call(mixc16_31005, undefined, t61286, uint32_t(3)); }), Value((0.95 - (0.35 * num(({ const Value t61290[] = {Value(((num(get(K_30997, NM(332), SITE(37858))) - 0.3) * 2.0))}; call(G.clamp4_222, undefined, t61290, uint32_t(1)); })))))}; call(css12_31004, undefined, t61285, uint32_t(2)); });
Value on13_31010 = Value(false); bool any2_31011 = false;
(void)({ const Value t61291 = c2_31002; invoke(t61291, NM(159), SITE(37859), nullptr, uint32_t(0)); });
{ double i_31012 = 0.0;
for (; less(Value(i_31012), M7_30999, 2); (i_31012 = (i_31012 + 1.0))) {
{
Value X_31013 = add(X02_31000, Value((i_31012 * num(dX_31001)))); Value q2_31014 = ({ const Value t61300 = ({ const Value t61297 = ({ const Value t61293[] = {K_30997, X_31013}; call(G.solid2_3102, undefined, t61293, uint32_t(2)); }); !truthy(t61297) ? t61297 : ({ const Value t61294[] = {({ const Value t61295 = get(K_30997, NM(119), SITE(37860)); ({ const Value t61296[] = {X_31013}; invoke(t61295, NM(116), SITE(37861), t61296, uint32_t(1)); }); })}; call(G.plain6_3100, undefined, t61294, uint32_t(1)); }); }); !truthy(t61300) ? t61300 : ({ const Value t61298 = K_30997; ({ const Value t61299[] = {X_31013, Value(10.0)}; invoke(t61298, NM(305), SITE(37862), t61299, uint32_t(2)); }); }); });
if (truthy(q2_31014)) {
{
Value x_31015 = ({ const Value t61301[] = {X_31013, Value(z_31008)}; call(PX_31006, undefined, t61301, uint32_t(2)); }); Value y_31016 = ({ const Value t61302[] = {element(P14_30998, i_31012), Value(z_31008)}; call(PY_31007, undefined, t61302, uint32_t(2)); });
if (truthy(on13_31010)) { (void)({ const Value t61303 = c2_31002; ({ const Value t61304[] = {x_31015, y_31016}; invoke(t61303, NM(165), SITE(37863), t61304, uint32_t(2)); }); });
 } else { (void)({ const Value t61305 = c2_31002; ({ const Value t61306[] = {x_31015, y_31016}; invoke(t61305, NM(166), SITE(37864), t61306, uint32_t(2)); }); });
 }
(void)(any2_31011 = true);
}
}
(void)(on13_31010 = q2_31014);
}
} }
if (!any2_31011) {
return undefined;
}
(void)({ const Value t61311 = ({ const Value t61307[] = {(truthy(get(K_30997, NM(364), SITE(37867))) ? ({ const Value t61308[] = {({ const Value t61309 = L3_31003; ({ const Value t61310[] = {listed({Value(84.0), Value(86.0), Value(90.0)})}; invoke(t61309, NM(267), SITE(37865), t61310, uint32_t(1)); }); }), get(L3_31003, NM(78), SITE(37866)), Value(0.1)}; call(mixc16_31005, undefined, t61308, uint32_t(3)); }) : listed({Value(84.0), Value(86.0), Value(90.0)}))}; call(css12_31004, undefined, t61307, uint32_t(1)); }); set(c2_31002, NM(158), t61311, SITE(37868)); t61311; });
(void)({ const double t61312 = 2.4; set(c2_31002, NM(162), Value(t61312), SITE(37869)); t61312; });
(void)({ const Value t61313 = c2_31002; invoke(t61313, NM(163), SITE(37870), nullptr, uint32_t(0)); });
(void)({ const Value t61314 = col_31009; set(c2_31002, NM(158), t61314, SITE(37871)); t61314; });
(void)({ const double t61315 = 2.0; set(c2_31002, NM(162), Value(t61315), SITE(37872)); t61315; });
(void)({ const Value t61316 = c2_31002; invoke(t61316, NM(163), SITE(37873), nullptr, uint32_t(0)); });
return undefined;
}
// most 100842
Value f3650(double x_31241, Value s2_31242, double h0_31243, double h1_31244, double k_31212, Value m3_31214, double k2_31213, double foot8_31219, double W8_31210, Value d_31217) { 
if ((h1_31244 <= h0_31243)) {
return null;
}
Value n4_31245 = construct(global(NM(396), SITE(38161)), nullptr, uint32_t(0)); double dx_31246 = Jmax(1.0, double(i32(((k_31212 * num(m3_31214)) * 0.22)) | i32(0.0))); double dy_31247 = Jmax(1.0, double(i32(((k2_31213 * num(m3_31214)) * 0.16)) | i32(0.0)));
Value best2_31248 = null;
{ double y_31249 = Jmax(0.0, (foot8_31219 - Jround(((h1_31244 * k2_31213) * num(m3_31214)))));
for (; ({ double t61835 = y_31249; (t61835 < (foot8_31219 - ((h0_31243 * k2_31213) * num(m3_31214)))); }); (void)(y_31249 = (y_31249 + dy_31247))) {
{ double e_31250 = 0.0;
for (; ({ double t61837 = e_31250; (t61837 < ((5.0 * k_31212) * num(m3_31214))); }); (void)(e_31250 = (e_31250 + dx_31246))) {
{
double X_31251 = (x_31241 + (num(s2_31242) * e_31250));
if (((X_31251 < 0.0) || (X_31251 >= W8_31210))) {
break;
}
double q2_31252 = (((y_31249 * W8_31210) + X_31251) * 4.0);
if ((less(element(d_31217, (q2_31252 + 3.0)), Value(200.0), 0) || (({ Value t61838 = element(d_31217, (q2_31252 + 2.0)); less(t61838, Value((num(element(d_31217, q2_31252)) - 8.0)), 1); }) && less(({ Value t61840 = ({ Value t61839 = element(d_31217, q2_31252); add(t61839, element(d_31217, (q2_31252 + 1.0))); }); add(t61840, element(d_31217, (q2_31252 + 2.0))); }), Value(290.0), 0)))) {
continue;
}
double id_31253 = ({ double t61842 = ({ double t61841 = double(int32_t(u32(double(i32(num(element(d_31217, q2_31252))) >> (u32(4.0) & 31))) << (u32(8.0) & 31))); double(i32(t61841) | i32(double(int32_t(u32(double(i32(num(element(d_31217, (q2_31252 + 1.0)))) >> (u32(4.0) & 31))) << (u32(4.0) & 31))))); }); double(i32(t61842) | i32(double(i32(num(element(d_31217, (q2_31252 + 2.0)))) >> (u32(4.0) & 31)))); });
Value v_31254 = ({ const Value t61843 = n4_31245; ({ const Value t61844[] = {Value(id_31253)}; invoke(t61843, NM(176), SITE(38162), t61844, uint32_t(1)); }); });
if (!truthy(v_31254)) {
(void)({ const Value t61845 = n4_31245; ({ const Value t61846[] = {Value(id_31253), (v_31254 = listed({Value(0.0), Value(0.0), Value(0.0), Value(0.0)}))}; invoke(t61845, NM(179), SITE(38163), t61846, uint32_t(2)); }); });
}
(void)({ const Value t61847 = v_31254; const Value t61848 = Value(0.0); const Value t61849 = element(t61847, t61848); const Value t61850 = add(t61849, element(d_31217, q2_31252)); put(t61847, t61848, t61850); t61850; });
(void)({ const Value t61851 = v_31254; const Value t61852 = Value(1.0); const Value t61853 = element(t61851, t61852); const Value t61854 = add(t61853, element(d_31217, (q2_31252 + 1.0))); put(t61851, t61852, t61854); t61854; });
(void)({ const Value t61855 = v_31254; const Value t61856 = Value(2.0); const Value t61857 = element(t61855, t61856); const Value t61858 = add(t61857, element(d_31217, (q2_31252 + 2.0))); put(t61855, t61856, t61858); t61858; });
({ const Value t61859 = v_31254; const Value t61860 = Value(3.0); const Value t61861 = element(t61859, t61860); const double t61862 = (num(t61861) + 1.0); put(t61859, t61860, Value(t61862)); t61862; });
if ((!truthy(best2_31248) || ({ Value t61863 = element(v_31254, 3.0); less(t61863, element(best2_31248, 3.0), 1); }))) {
(void)(best2_31248 = v_31254);
}
}
} }
} }
return ({ const Value t61867 = best2_31248; !truthy(t61867) ? t61867 : listed({Value(({ Value t61864 = element(best2_31248, 0.0); (num(t61864) / num(element(best2_31248, 3.0))); })), Value(({ Value t61865 = element(best2_31248, 1.0); (num(t61865) / num(element(best2_31248, 3.0))); })), Value(({ Value t61866 = element(best2_31248, 2.0); (num(t61866) / num(element(best2_31248, 3.0))); }))}); });
}
// hill 101796
Value f3711(Value w_31701, Value X_31702, Value d_31703, Value h4_31704, Value side7_31705) { Globals& G = *now_; 
for (Walk t62461(({ const Value t62462[] = {w_31701, X_31702}; call(G.near9_3258, undefined, t62462, uint32_t(2)); })); t62461.next();) { Value t_31706 = t62461.now();
{
double e0_31707 = ({ double t62463 = (num(X_31702) - num(get(t_31706, NM(77), SITE(38460)))); Jmin(t62463, (num(get(t_31706, NM(75), SITE(38461))) - num(X_31702))); });
if (((((e0_31707 < (-G.REACH5_3252)) || less(d_31703, Value(300.0), 1)) || (less(d_31703, Value(0.0), 0) && (e0_31707 < 0.0))) || ((e0_31707 < 0.0) && less(d_31703, Value((num(({ const Value t62464[] = {Value(e0_31707)}; call(G.wing_3259, undefined, t62464, uint32_t(1)); })) - 0.02)), 0)))) {
continue;
}
Value H6_31708 = ({ const Value t62465 = w_31701; ({ const Value t62466[] = {X_31702}; invoke(t62465, NM(40), SITE(38462), t62466, uint32_t(1)); }); }); Value far7_31709 = ({ const Value t62467[] = {Value(std::fabs(num(d_31703))), Value(7.0), Value(46.0)}; call(G.ease_225, undefined, t62467, uint32_t(3)); }); double n3_31710 = (({ double t62468 = (num(X_31702) - num(get(t_31706, NM(77), SITE(38463)))); (t62468 < (num(get(t_31706, NM(75), SITE(38464))) - num(X_31702))); }) ? 0.0 : 5.0); double e_31711 = (e0_31707 + (num(far7_31709) * ({ double t62471 = (9.0 * num(({ const Value t62469[] = {get(w_31701, NM(106), SITE(38465)), add(Value((1180.0 + n3_31710)), side7_31705), Value((num(d_31703) / 34.0))}; call(G.noise_227, undefined, t62469, uint32_t(3)); }))); (t62471 + (3.0 * num(({ const Value t62470[] = {get(w_31701, NM(106), SITE(38466)), add(Value((1190.0 + n3_31710)), side7_31705), Value((num(d_31703) / 9.0))}; call(G.noise_227, undefined, t62470, uint32_t(3)); })))); }))); double most_31712 = Jmin(64.0, (14.0 + (0.16 * ({ Value t62472 = get(t_31706, NM(75), SITE(38467)); (num(t62472) - num(get(t_31706, NM(77), SITE(38468)))); }))));
double y_31713 = ((e_31711 >= 0.0) ? ({ double t62480 = (G.TOP5_3251 + (most_31712 * (1.0 - std::exp((((-e_31711) * 0.72) / most_31712))))); (t62480 + ({ Value t62479 = ({ const Value t62473[] = {Value(e_31711), Value(4.0), Value(40.0)}; call(G.ease_225, undefined, t62473, uint32_t(3)); }); (num(t62479) * ({ double t62478 = (4.0 * num(({ const Value t62474[] = {get(w_31701, NM(106), SITE(38469)), add(Value(1200.0), side7_31705), Value(({ double t62475 = (num(X_31702) / 47.0); (t62475 + (num(d_31703) / 60.0)); }))}; call(G.noise_227, undefined, t62474, uint32_t(3)); }))); (t62478 + (1.3 * num(({ const Value t62476[] = {get(w_31701, NM(106), SITE(38470)), Value(1203.0), Value(({ double t62477 = (num(X_31702) / 15.0); (t62477 + (num(d_31703) / 11.0)); }))}; call(G.noise_227, undefined, t62476, uint32_t(3)); })))); })); })); }) : ({ double t62481 = G.TOP5_3251; (t62481 * Jpow(Jmax(0.0, (1.0 + (e_31711 / G.RUN2_3250))), 1.12)); }));
if ((y_31713 <= 0.0)) {
continue;
}
Value up6_31714 = ({ const Value t62482[] = {add(H6_31708, Value(y_31713)), Value(({ Value t62483 = h4_31704; Jmin(num(t62483), num(add(H6_31708, Value(y_31713)))); })), ({ const Value t62484[] = {Value(std::fabs(num(d_31703))), Value(60.0), Value(250.0)}; call(G.ease_225, undefined, t62484, uint32_t(3)); })}; call(G.mix3_223, undefined, t62482, uint32_t(3)); });
(void)(h4_31704 = Value((((e_31711 >= 0.0) && (e0_31707 >= 0.0)) ? Jmax(num(up6_31714), num(({ const Value t62485[] = {up6_31714, h4_31704, ({ const Value t62486[] = {Value(std::fabs(num(d_31703))), Value(60.0), Value(250.0)}; call(G.ease_225, undefined, t62486, uint32_t(3)); })}; call(G.mix3_223, undefined, t62485, uint32_t(3)); }))) : ({ Value t62489 = h4_31704; Jmax(num(t62489), num(({ const Value t62487[] = {h4_31704, up6_31714, ({ const Value t62488[] = {Value(y_31713), Value(0.0), Value(2.4)}; call(G.ease_225, undefined, t62488, uint32_t(3)); })}; call(G.mix3_223, undefined, t62487, uint32_t(3)); }))); }))));
}
}
return h4_31704;
}
// at14 101847
Value w3717(const Call& c) { (void)c;   const Value P14_31749 = c.fn->held_()[0]; const Value out10_31741 = c.fn->held_()[1]; const Value C5_31747 = c.fn->held_()[2]; const Value sc_31739 = c.fn->held_()[3]; const Value m3_31743 = c.fn->held_()[4]; const Value dir_31744 = c.fn->held_()[5];  Value o_31776 = c[0]; Value y_31777 = c[1]; Value t62675 = c[2]; if (t62675.undef()) t62675 = Value((-0.45)); Value e_31778 = t62675; 
Value p_31779 = f3716(e_31778, C5_31747, sc_31739, m3_31743, dir_31744, out10_31741);
return listed({({ Value t62676 = get(p_31779, NM(7), SITE(38558)); add(t62676, Value((num(get(p_31779, NM(128), SITE(38559))) * num(o_31776)))); }), add(Value(({ Value t62677 = get(P14_31749, NM(200), SITE(38560)); (num(t62677) - num(get(out10_31741, NM(8), SITE(38561)))); })), y_31777), ({ Value t62678 = get(p_31779, NM(108), SITE(38562)); add(t62678, Value((num(get(p_31779, NM(115), SITE(38563))) * num(o_31776)))); })});
}
// x 104822
double f3851(double k_32836) { 
return ((0.13 * std::sin((k_32836 * 1.7))) - 0.05);
}
// near13 105194
Value f3897(Value s2_33125, Value sc_33106, Value out10_33110) { 
Value p_33126 = ({ const Value t64659 = sc_33106; ({ const Value t64660[] = {s2_33125, out10_33110}; invoke(t64659, NM(173), SITE(39470), t64660, uint32_t(2)); }); });
return get(p_33126, NM(1678), SITE(39471));
}
// function 107603
Value w3983(const Call& c) { (void)c;     Value v_33725 = c[0]; 
return Value((Jround((num(v_33725) * 20.0)) / 20.0));
}
// function 107603
Value w3984(const Call& c) { (void)c;     Value a2_33726 = c[0]; Value b_33727 = c[1]; 
return Value((num(a2_33726) - num(b_33727)));
}
// yy 107776
Value f4026(Value v_33952, Value xx_33942, Value t_33929, Value ax0_33936) { Globals& G = *now_; 
return ({ const Value t66196[] = {Value(f4025(xx_33942, true, t_33929)), get(t_33929, NM(225), SITE(40808)), Value(({ double t66198 = (num(v_33952) - num(xx_33942)); (t66198 / ({ const double t66197 = (num(ax0_33936) - num(xx_33942)); truthy(t66197) ? t66197 : 1.0; })); }))}; call(G.mix3_223, undefined, t66196, uint32_t(3)); });
}
// lanesEach 109370
Value w4163(const Call& c) { (void)c;      
return Value(2.0);
}
// a2 113032
double f4381(double q2_36075, double H6_36044, Value d_36045, double W8_36043, double i2_36072) { 
return (((q2_36075 >= 0.0) && (q2_36075 < H6_36044)) ? (num(element(d_36045, ((q2_36075 * W8_36043) + i2_36072))) / 255.0) : 0.0);
}
// function 113104
Value w4394(const Call& c) { (void)c;     Value v_36166 = c[0]; 
return Value((num(v_36166) * 0.3));
}
// podend 118325
Value f4615(Value P14_37378, Value front6_37379) { Globals& G = *now_; 
Value d_37380 = ({ const Value t72191[] = {Value(84.0), Value(72.0), Value(188.0), Value(60.0), Value(16.0), Value((-1.0)), Value(3.0)}; call(G.pan2_3630, undefined, t72191, uint32_t(7)); });
(void)({ const Value t72192[] = {P14_37378, d_37380, Value(84.0), Value(190.0), Value(2.8)}; call(G.one6_3671, undefined, t72192, uint32_t(5)); });
(void)({ const Value t72193[] = {P14_37378, d_37380, Value(function(w4616, "", 0, {P14_37378, front6_37379, d_37380}, 2))}; call(G.inside9_3635, undefined, t72193, uint32_t(3)); });
(void)({ const Value t72194 = P14_37378; ({ const Value t72195[] = {TX(2563), Value(1.6), TX(1424), Value(0.9)}; invoke(t72194, NM(183), SITE(44371), t72195, uint32_t(4)); }); });
(void)({ const Value t72196 = P14_37378; ({ const Value t72197[] = {({ const Value t72198[] = {Value((-24.0)), Value(194.0), Value(24.0), Value(200.0), Value(2.0)}; call(G.bx_3628, undefined, t72198, uint32_t(5)); }), TX(1424), Value(0.8)}; invoke(t72196, NM(181), SITE(44372), t72197, uint32_t(3)); }); });
(void)({ const Value t72199 = P14_37378; ({ const Value t72200[] = {({ const Value t72201[] = {Value((-18.0)), Value(196.0), Value(18.0), Value(198.4), Value(1.0)}; call(G.bx_3628, undefined, t72201, uint32_t(5)); }), listed({Value(110.0), Value(200.0), Value(196.0)}), Value(0.9)}; invoke(t72199, NM(181), SITE(44373), t72200, uint32_t(3)); }); });
return undefined;
}
// out10 131804
Value f4638(Value l_37530, Value all6_37531, Value span7_37532) { 
return made(SHAPE(671), {l_37530, glue({TX(2598), all6_37531, TX(2599)}), Value(function(w4639, "of", 1, {span7_37532}, 2))});
}
// function 132146
Value w4658(const Call& c) { (void)c;     Value d_37599 = c[0]; 
return listed({add(get(d_37599, NM(77), SITE(44614)), Value(40.0)), Value((num(get(d_37599, NM(75), SITE(44615))) - 40.0))});
}
// function 140845
Value w4726(const Call& c) { (void)c;   const Value x_38115 = c.fn->held_()[0]; const Value P14_38130 = c.fn->held_()[1];  Value p_38151 = c[0]; Value n3_38152 = c[1]; 
return ({ const Value t73760 = x_38115; const Value t73761 = element(t73760, (truthy(n3_38152) ? TX(102) : TX(103))); ({ Arr* t73762 = array(1); spread(t73762, ({ Arr* t73763 = array(1); spread(t73763, p_38151); const Value t73763r = call(P14_38130, undefined, t73763->a, uint32_t(t73763->n)); keep(t73763); t73763r; })); const Value t73762r = call(t73761, t73760, t73762->a, uint32_t(t73762->n)); keep(t73762); t73762r; }); });
}
// other2 151060
Value f4864(Value b_38825) { Globals& G = *now_; 
return ({ const Value t75102 = get(b_38825, NM(638), SITE(46551)); !truthy(t75102) ? t75102 : Value(!!truthy(({ Value t75097; t75097 = get(({ const Value t75101 = ({ const Value t75099 = get(({ Value t75098 = G.KITS_92; element(t75098, get(b_38825, NM(135), SITE(46552))); }), NM(626), SITE(46553)); ({ const Value t75100[] = {Value(function(w4865, "", 1, {}, 2))}; invoke(t75099, NM(355), SITE(46554), t75100, uint32_t(1)); }); }); if (t75101.none()) goto L75096; get(t75101, NM(638), SITE(46555)); }), NM(1971), SITE(46556)); L75096: t75097; }))); });
}
// sellengine 151279
Value w4900(const Call& c) { Globals& G = *now_; (void)c;   const Value free4_38603 = c.fn->held_()[0]; const Value need3_38574 = c.fn->held_()[1]; Box* pay2_38571 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* note2_38570 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* money2_38597 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* round53_38598 = reinterpret_cast<Box*>(c.fn->held_()[5].b);  Value s2_38921 = c[0]; Value eid_38922 = c[1]; 
(void)({ const Value t75404[] = {s2_38921}; call(free4_38603, undefined, t75404, uint32_t(1)); });
Value e_38923 = ({ const Value t75405 = f4854(s2_38921); ({ const Value t75406[] = {Value(function(w4901, "", 1, {eid_38922}, 2))}; invoke(t75405, NM(355), SITE(46813), t75406, uint32_t(1)); }); });
(void)({ const Value t75407[] = {e_38923, TX(2924)}; call(need3_38574, undefined, t75407, uint32_t(2)); });
Value v_38924 = f4873(e_38923, round53_38598);
(void)({ const Value t75408[] = {s2_38921, v_38924, TX(2919)}; call(pay2_38571->v, undefined, t75408, uint32_t(3)); });
(void)({ Value t75412 = get(s2_38921, NM(1083), SITE(46815)); ({ const Value t75411 = ({ const Value t75409 = f4854(s2_38921); ({ const Value t75410[] = {Value(function(w4902, "", 1, {e_38923}, 2))}; invoke(t75409, NM(52), SITE(46814), t75410, uint32_t(1)); }); }); set(t75412, NM(1970), t75411, SITE(46816)); t75411; }); });
(void)({ const Value t75413[] = {s2_38921, glue({TX(2938), get(({ Value t75414 = G.KITS_92; element(t75414, get(e_38923, NM(135), SITE(46817))); }), NM(140), SITE(46818)), TX(2939), ({ const Value t75415[] = {v_38924}; call(money2_38597->v, undefined, t75415, uint32_t(1)); }), TX(2940)})}; call(note2_38570->v, undefined, t75413, uint32_t(2)); });
return undefined;
}
// function 153115
Value w4996(const Call& c) { (void)c;     Value l_39248 = c[0]; 
return get(l_39248, NM(115), SITE(47530));
}
// driveOffers 153519
Value f5055(Value s2_39430) { Globals& G = *now_; 
if ((less(get(s2_39430, NM(64), SITE(48073)), Value(30.0), 0) || !truthy(({ const Value t76829[] = {s2_39430, Value((0.22 + (num(get(s2_39430, NM(64), SITE(48074))) / 300.0)))}; call(G.hit_4611, undefined, t76829, uint32_t(2)); })))) {
return Value(array());
}
Value sat_39431 = ({ const Value t76830[] = {get(s2_39430, NM(1901), SITE(48075))}; call(G.SATURDAY_4660, undefined, t76830, uint32_t(1)); }); Value o_39432 = Value(array());
if (truthy(({ const Value t76831 = sat_39431; ({ const Value t76832[] = {TX(3165)}; invoke(t76831, NM(277), SITE(48076), t76832, uint32_t(1)); }); }))) {
(void)({ const Value t76833 = o_39432; ({ Arr* t76834 = array(3); spread(t76834, (less(get(s2_39430, NM(64), SITE(48077)), Value(45.0), 3) ? listed({made(SHAPE(780), {({ const Value t76835[] = {s2_39430, listed({Value(2.0), Value(3.0), Value(4.0)})}; call(G.pick4_4609, undefined, t76835, uint32_t(2)); }), TX(3166), TX(3167)})}) : Value(array()))); spread(t76834, (less(get(s2_39430, NM(64), SITE(48078)), Value(38.0), 3) ? listed({made(SHAPE(780), {Value(1.0), TX(2451), TX(3168)})}) : Value(array()))); t76834->push(made(SHAPE(780), {Value(7.0), TX(3169), TX(3170)})); const Value t76834r = invoke(t76833, NM(2), SITE(48079), t76834->a, uint32_t(t76834->n)); keep(t76834); t76834r; }); });
}
if (truthy(({ const Value t76838 = ({ const Value t76836 = sat_39431; ({ const Value t76837[] = {TX(528)}; invoke(t76836, NM(277), SITE(48080), t76837, uint32_t(1)); }); }); !truthy(t76838) ? t76838 : Value(less(get(s2_39430, NM(64), SITE(48081)), Value(40.0), 3)); }))) {
(void)({ const Value t76839 = o_39432; ({ const Value t76840[] = {made(SHAPE(780), {Value(1.0), TX(2451), TX(3171)}), made(SHAPE(780), {Value(13.0), TX(2453), TX(3171)})}; invoke(t76839, NM(2), SITE(48082), t76840, uint32_t(2)); }); });
}
Value d_39433 = ({ const Value t76841[] = {s2_39430, (truthy(lengthOf(o_39432, SITE(48083))) ? o_39432 : listed({null}))}; call(G.pick4_4609, undefined, t76841, uint32_t(2)); });
if ((!truthy(d_39433) || ({ Value t76844 = get(({ Value t76842 = get(s2_39430, NM(1951), SITE(48084)); element(t76842, get(d_39433, NM(1757), SITE(48085))); }), NM(924), SITE(48086)); less(t76844, ({ const Value t76843[] = {s2_39430}; call(G.stamp2_4718, undefined, t76843, uint32_t(1)); }), 1); }))) {
return Value(array());
}
return listed({({ Obj* t76845 = object(3); copyInto(t76845, d_39433); t76845->put(NM(60), Value(0.4)); t76845->put(NM(2028), ({ const Value t76846[] = {Value(Jmin(2500.0, (num(get(({ Value t76847 = G.CARS4_4615; element(t76847, get(d_39433, NM(110), SITE(48087))); }), NM(2016), SITE(48088))) * 0.03)))}; call(G.round52_4605, undefined, t76846, uint32_t(1)); })); Value{t76845}; })});
}
// drawThem 154841
Value f5111(Value s2_39622, Value e_39623, Value vsYou_39624) { Globals& G = *now_; if (missing(vsYou_39624)) vsYou_39624 = Value(true); 
Value id_39625 = (truthy(vsYou_39624) ? get(e_39623, NM(2100), SITE(48737)) : get(e_39623, NM(2100), SITE(48738)));
if (truthy(get(e_39623, NM(2108), SITE(48739)))) {
{
double b_39629 = ({ Value t77534 = ({ Value t77532 = get(({ Value t77531 = G.T3_4620; element(t77531, get(e_39623, NM(2108), SITE(48740))); }), NM(1861), SITE(48741)); element(t77532, get(e_39623, NM(1337), SITE(48742))); }); (num(t77534) * num(({ const Value t77533[] = {s2_39622, e_39623, get(e_39623, NM(2108), SITE(48743)), get(e_39623, NM(1337), SITE(48744))}; call(G.flatK_4710, undefined, t77533, uint32_t(4)); }))); });
return made(SHAPE(793), {get(e_39623, NM(2108), SITE(48745)), ({ const Value t77535[] = {Value(Jmax(0.02, (0.12 + (0.04 * num(({ const Value t77536[] = {s2_39622}; call(G.bell4_4608, undefined, t77536, uint32_t(1)); }))))))}; call(G.r3_4602, undefined, t77535, uint32_t(1)); }), ({ const Value t77537[] = {Value((b_39629 * (1.01 + (0.012 * num(({ const Value t77538[] = {s2_39622}; call(G.bell4_4608, undefined, t77538, uint32_t(1)); }))))))}; call(G.r3_4602, undefined, t77537, uint32_t(1)); }), null});
}
}
Value f3_39626 = ({ const Value t77539[] = {e_39623, id_39625}; call(G.fieldOf_4829, undefined, t77539, uint32_t(2)); }); Value p_39627 = ({ const Value t77540[] = {s2_39622, id_39625}; call(G.person5_4723, undefined, t77540, uint32_t(2)); }); Value r_39628 = ({ const Value t77541[] = {s2_39622, id_39625, get(e_39623, NM(1337), SITE(48746)), made(SHAPE(794), {({ const Value t77542 = get(e_39623, NM(2053), SITE(48747)); !truthy(t77542) ? t77542 : Value(!truthy(get(e_39623, NM(857), SITE(48748)))); }), vsYou_39624, Value((truthy(f3_39626) ? ({ double t77553 = ({ double t77547 = ({ Value t77545 = ({ Value t77544 = get(({ Value t77543 = G.T3_4620; element(t77543, get(f3_39626, NM(110), SITE(48749))); }), NM(1861), SITE(48750)); element(t77544, get(e_39623, NM(1337), SITE(48751))); }); (num(t77545) * num(get(f3_39626, NM(135), SITE(48752)))); }); (t77547 * num(({ const Value t77546[] = {s2_39622, e_39623, get(f3_39626, NM(110), SITE(48753)), get(e_39623, NM(1337), SITE(48754))}; call(G.flatK_4710, undefined, t77546, uint32_t(4)); }))); }); (t77553 / ({ double t77552 = ({ Value t77550 = ({ Value t77549 = get(({ Value t77548 = G.T3_4620; element(t77548, get(p_39627, NM(110), SITE(48755))); }), NM(1861), SITE(48756)); element(t77549, get(e_39623, NM(1337), SITE(48757))); }); (num(t77550) * num(get(p_39627, NM(854), SITE(48758)))); }); (t77552 * num(({ const Value t77551[] = {s2_39622, e_39623, get(p_39627, NM(110), SITE(48759)), get(e_39623, NM(1337), SITE(48760))}; call(G.flatK_4710, undefined, t77551, uint32_t(4)); }))); })); }) : (truthy(get(e_39623, NM(236), SITE(48766))) ? (1.0 + ({ Value t77557 = ({ const Value t77554 = get(get(e_39623, NM(236), SITE(48761)), NM(381), SITE(48762)); truthy(t77554) ? t77554 : Value(0.0); }); (num(t77557) / num(({ Value t77556 = get(({ Value t77555 = G.T3_4620; element(t77555, get(p_39627, NM(110), SITE(48763))); }), NM(1861), SITE(48764)); element(t77556, get(e_39623, NM(1337), SITE(48765))); }))); })) : 1.0)))})}; call(G.theirRun_6774, undefined, t77541, uint32_t(4)); });
if (equal(get(e_39623, NM(56), SITE(48767)), TX(3256))) {
{
(void)({ const Value t77560 = ({ const Value t77558[] = {(less(get(r_39628, NM(1471), SITE(48771)), Value(0.0), 0) ? get(r_39628, NM(1471), SITE(48768)) : Value(({ Value t77559 = get(r_39628, NM(1471), SITE(48769)); (num(t77559) * num(get(e_39623, NM(1435), SITE(48770)))); })))}; call(G.r3_4602, undefined, t77558, uint32_t(1)); }); set(r_39628, NM(1471), t77560, SITE(48772)); t77560; });
}
}
if (((equal(get(e_39623, NM(56), SITE(48773)), TX(528)) && ({ Value t77562 = get(get(s2_39622, NM(1926), SITE(48774)), NM(2115), SITE(48775)); equal(t77562, ({ const Value t77561[] = {s2_39622}; call(G.stamp2_4718, undefined, t77561, uint32_t(1)); })); })) && equal(id_39625, TX(3322)))) {
(void)({ const bool t77563 = true; set(e_39623, NM(756), Value(t77563), SITE(48776)); t77563; });
}
return ({ Obj* t77564 = object(2); copyInto(t77564, r_39628); t77564->put(NM(110), (truthy(f3_39626) ? get(f3_39626, NM(110), SITE(48777)) : get(p_39627, NM(110), SITE(48778)))); Value{t77564}; });
}
// function 155609
Value w5185(const Call& c) { Globals& G = *now_; (void)c;     Value i_39911 = c[0]; 
return element(get(element(G.T3_4620, i_39911), NM(1861), SITE(50253)), 2.0);
}
// yard2 156460
Value f5230(Value p_40045, Value w_40046, Value h4_40047, Value s2_40048, Value t_40049, Value where_40050) { Globals& G = *now_; 
Value d_40051 = ({ const Value t79305[] = {({ const Value t79306 = get(s2_40048, NM(102), SITE(50521)); !t79306.none() ? t79306 : Value(14.0); })}; call(G.dayOf4_4888, undefined, t79305, uint32_t(1)); }); Value dusk4_40052 = ({ const Value t79307[] = {Value((1.0 - (std::fabs((num(d_40051) - 0.45)) * 2.6)))}; call(G.clamp8_1489, undefined, t79307, uint32_t(1)); }); Value wet7_40053 = ({ const Value t79308 = get(s2_40048, NM(488), SITE(50522)); truthy(t79308) ? t79308 : Value(0.0); }); double grey_40054 = (truthy(wet7_40053) ? 0.7 : 0.0); Value up6_40055 = ({ const Value t79309[] = {({ const Value t79310[] = {listed({Value(10.0), Value(15.0), Value(28.0)}), listed({Value(112.0), Value(160.0), Value(196.0)}), d_40051}; call(G.mixc13_4886, undefined, t79310, uint32_t(3)); }), ({ const Value t79311 = listed({Value(128.0), Value(138.0), Value(144.0)}); ({ const Value t79312[] = {Value(function(w5231, "", 1, {d_40051}, 2))}; invoke(t79311, NM(16), SITE(50523), t79312, uint32_t(1)); }); }), Value(grey_40054)}; call(G.mixc13_4886, undefined, t79309, uint32_t(3)); }); Value lo_40056 = ({ const Value t79313[] = {({ const Value t79314[] = {({ const Value t79315[] = {listed({Value(24.0), Value(30.0), Value(46.0)}), listed({Value(196.0), Value(214.0), Value(222.0)}), d_40051}; call(G.mixc13_4886, undefined, t79315, uint32_t(3)); }), listed({Value(226.0), Value(142.0), Value(92.0)}), Value((num(dusk4_40052) * (1.0 - grey_40054)))}; call(G.mixc13_4886, undefined, t79314, uint32_t(3)); }), ({ const Value t79316 = listed({Value(160.0), Value(166.0), Value(168.0)}); ({ const Value t79317[] = {Value(function(w5232, "", 1, {d_40051}, 2))}; invoke(t79316, NM(16), SITE(50524), t79317, uint32_t(1)); }); }), Value(grey_40054)}; call(G.mixc13_4886, undefined, t79313, uint32_t(3)); }); Value dim12_40057 = Value(function(w5233, "dim12", 1, {d_40051}, 2)); double g_40058 = (num(h4_40047) * 0.16);
(void)({ const Value t79318 = p_40045; ({ const Value t79319[] = {Value(0.0), Value(0.0), w_40046, h4_40047, Value(function(w5235, "", 1, {w_40046, h4_40047, lo_40056, up6_40055, d_40051, wet7_40053, t_40049, where_40050, Value(g_40058), dim12_40057, s2_40048}, 2))}; invoke(t79318, NM(290), SITE(50525), t79319, uint32_t(5)); }); });
Value bars5_40059 = (equal(where_40050, TX(2848)) ? listed({Value(4.0), Value(2.0)}) : listed({Value(2.0), Value(1.0)}));
{ double n3_40085 = 1.0;
for (; ({ double t79321 = n3_40085; less(Value(t79321), element(bars5_40059, 0.0), 0); }); (n3_40085 = (n3_40085 + 1.0))) {
(void)({ const Value t79322 = p_40045; ({ const Value t79323[] = {Value((({ double t79324 = (num(w_40046) * n3_40085); (t79324 / num(element(bars5_40059, 0.0))); }) - 0.012)), Value(0.0), Value(0.024), h4_40047, TX(3769), Value(0.0)}; invoke(t79322, NM(126), SITE(50526), t79323, uint32_t(6)); }); });
} }
{ double n3_40086 = 1.0;
for (; ({ double t79326 = n3_40086; less(Value(t79326), element(bars5_40059, 1.0), 0); }); (n3_40086 = (n3_40086 + 1.0))) {
(void)({ const Value t79327 = p_40045; ({ const Value t79328[] = {Value(0.0), Value((({ double t79329 = (num(h4_40047) * n3_40086); (t79329 / num(element(bars5_40059, 1.0))); }) - 0.012)), w_40046, Value(0.024), TX(3769), Value(0.0)}; invoke(t79327, NM(126), SITE(50527), t79328, uint32_t(6)); }); });
} }
if (equal(where_40050, TX(2848))) {
{
(void)({ const Value t79330 = p_40045; ({ const Value t79331[] = {listed({listed({Value((num(w_40046) * 0.76)), Value((num(h4_40047) * 0.98))}), listed({Value((num(w_40046) * 0.84)), Value((num(h4_40047) * 0.8))}), listed({Value((num(w_40046) * 0.81)), Value((num(h4_40047) * 0.72))}), listed({Value((num(w_40046) * 0.93)), Value((num(h4_40047) * 0.53))})}), TX(3770), Value(0.006)}; invoke(t79330, NM(183), SITE(50528), t79331, uint32_t(3)); }); });
(void)({ const Value t79332 = p_40045; ({ const Value t79333[] = {listed({listed({Value((num(w_40046) * 0.84)), Value((num(h4_40047) * 0.8))}), listed({Value((num(w_40046) * 0.95)), Value((num(h4_40047) * 0.84))})}), TX(3771), Value(0.005)}; invoke(t79332, NM(183), SITE(50529), t79333, uint32_t(3)); }); });
(void)({ const Value t79334 = p_40045; ({ const Value t79335[] = {Value((num(w_40046) * 0.85)), Value((num(h4_40047) * 0.74)), Value(function(w5236, "", 1, {}, 2)), Value(0.5)}; invoke(t79334, NM(431), SITE(50530), t79335, uint32_t(4)); }); });
}
}
(void)({ const Value t79336 = p_40045; ({ const Value t79337[] = {listed({listed({Value((0.06 * num(w_40046))), Value((num(h4_40047) * 0.95))}), listed({Value((0.2 * num(w_40046))), Value((num(h4_40047) * 0.55))})}), TX(3772), Value(0.04)}; invoke(t79336, NM(183), SITE(50531), t79337, uint32_t(3)); }); });
return undefined;
}
// wreck 156523
Value w5239(const Call& c) { Globals& G = *now_; (void)c;     Value p_40097 = c[0]; Value x_40098 = c[1]; Value y_40099 = c[2]; Value k_40100 = c[3]; const Value t79437 = listOf(c[4]); Value i_40101 = element(t79437, 0.0); Value coat3_40102 = element(t79437, 1.0); Value u_40103 = element(t79437, 2.0); Value hollow_40104 = c[5]; 
Value A3_40105 = element(G.ART_1315, i_40101); Value n3_40106 = lengthOf(get(A3_40105, NM(583), SITE(50577)), SITE(50578)); Value off3_40107 = (less(u_40103, Value(0.25), 1) ? (less(u_40103, Value(0.5), 1) ? ({ const Value t79438 = get(A3_40105, NM(583), SITE(50579)); ({ const Value t79439[] = {Value(function(w5240, "", 2, {}, 2))}; invoke(t79438, NM(16), SITE(50580), t79439, uint32_t(1)); }); }) : listed({Value((num(n3_40106) - 1.0))})) : null);
(void)({ const Value t79440 = p_40097; ({ const Value t79441[] = {i_40101, x_40098, y_40099, k_40100, made(SHAPE(836), {coat3_40102, Value(1.0), off3_40107, hollow_40104})}; invoke(t79440, NM(930), SITE(50581), t79441, uint32_t(5)); }); });
if (truthy(off3_40107)) {
for (Walk t79442(off3_40107); t79442.next();) { Value q2_40110 = t79442.now();
(void)({ const Value t79443 = p_40097; ({ const Value t79444[] = {Value((num(add(x_40098, Value((num(get(element(get(A3_40105, NM(583), SITE(50582)), q2_40110), NM(7), SITE(50583))) * num(k_40100))))) - 0.02)), y_40099, Value(0.04), Value(((num(get(element(get(A3_40105, NM(583), SITE(50584)), q2_40110), NM(8), SITE(50585))) * num(k_40100)) * 0.8)), TX(3778), Value(0.0)}; invoke(t79443, NM(126), SITE(50586), t79444, uint32_t(6)); }); });
}
}
if (less(u_40103, Value(0.75), 1)) {
(void)({ const Value t79445 = p_40097; ({ const Value t79446[] = {add(x_40098, Value((0.1 * num(k_40100)))), add(y_40099, Value((0.3 * num(k_40100)))), Value((0.5 * num(k_40100))), Value((0.5 * num(k_40100))), TX(3779), Value(0.0)}; invoke(t79445, NM(126), SITE(50587), t79446, uint32_t(6)); }); });
}
return undefined;
}
// still6 156576
Value f5244(Value x_40129, Value V3_40130, Value P14_40131, Value s2_40132) { Globals& G = *now_; 
const Value t79474 = V3_40130; needObject(t79474); Value k_40133 = get(t79474, NM(135), SITE(50604)); Value X_40134 = get(t79474, NM(83), SITE(50605)); Value g_40135 = get(t79474, NM(8), SITE(50606)); Value w_40136 = get(t79474, NM(4), SITE(50607)); Value h4_40137 = get(t79474, NM(182), SITE(50608)); Value B12_40138 = get(V3_40130, NM(88), SITE(50609)); Value p_40139 = ({ const Value t79475[] = {x_40129, k_40133}; construct(G.Pen2_1496, t79475, uint32_t(2)); }); Value R3_40140 = ({ const Value t79476[] = {Value(11.0)}; call(G.rng2_4897, undefined, t79476, uint32_t(1)); }); double top2_40141 = ({ double t79477 = (num(g_40135) - (0.42 * num(k_40133))); (t79477 - (G.HIGH5_4895 * num(k_40133))); }); double y02_40142 = Jmax(0.0, top2_40141);
Value G16_40143 = undefined;
(void)({ const Value t79478 = TX(3804); set(x_40129, NM(25), t79478, SITE(50610)); t79478; });
(void)({ const Value t79479 = x_40129; ({ const Value t79480[] = {Value(0.0), Value(0.0), w_40136, B12_40138}; invoke(t79479, NM(44), SITE(50611), t79480, uint32_t(4)); }); });
double bh_40144 = (0.075 * num(k_40133)); double bw_40145 = (0.25 * num(k_40133)); double rows3_40146 = std::ceil(((num(B12_40138) - y02_40142) / bh_40144));
{ double r_40149 = 0.0;
for (; (r_40149 < rows3_40146); (r_40149 = (r_40149 + 1.0))) {
{ double q2_40150 = (-1.0);
for (; ({ double t79483 = (q2_40150 * bw_40145); less(Value(t79483), add(w_40136, Value(bw_40145)), 0); }); (q2_40150 = (q2_40150 + 1.0))) {
{
double a2_40151 = ({ double t79484 = (q2_40150 * bw_40145); (t79484 + (truthy(double(i32(r_40149) & i32(1.0))) ? (bw_40145 / 2.0) : 0.0)); }); double b_40152 = (num(B12_40138) - ((r_40149 + 1.0) * bh_40144)); Value u_40153 = call(R3_40140, undefined, nullptr, uint32_t(0)); bool low9_40154 = ((r_40149 * 0.075) < 1.24);
(void)({ const Value t79485 = (low9_40154 ? glue({TX(2404), Value(double(i32((52.0 + (num(u_40153) * 15.0))) | i32(0.0))), TX(1), Value(double(i32((70.0 + (num(u_40153) * 14.0))) | i32(0.0))), TX(1), Value(double(i32((64.0 + (num(u_40153) * 12.0))) | i32(0.0))), TX(21)}) : glue({TX(2404), Value(double(i32((104.0 + (num(u_40153) * 34.0))) | i32(0.0))), TX(1), Value(double(i32((70.0 + (num(u_40153) * 22.0))) | i32(0.0))), TX(1), Value(double(i32((54.0 + (num(u_40153) * 16.0))) | i32(0.0))), TX(21)})); set(x_40129, NM(25), t79485, SITE(50612)); t79485; });
(void)({ const Value t79486 = x_40129; ({ const Value t79487[] = {Value((a2_40151 + 0.5)), Value((b_40152 + 0.5)), Value((bw_40145 - 1.0)), Value((bh_40144 - 1.0))}; invoke(t79486, NM(44), SITE(50613), t79487, uint32_t(4)); }); });
}
} }
} }
(void)({ const Value t79488 = TX(3805); set(x_40129, NM(25), t79488, SITE(50614)); t79488; });
(void)({ const Value t79489 = x_40129; ({ const Value t79490[] = {Value(0.0), Value((num(B12_40138) - (1.24 * num(k_40133)))), w_40136, Value(Jmax(1.0, (0.012 * num(k_40133))))}; invoke(t79489, NM(44), SITE(50615), t79490, uint32_t(4)); }); });
(void)(G16_40143 = ({ const Value t79491 = x_40129; ({ const Value t79492[] = {Value(0.0), Value(y02_40142), Value(0.0), B12_40138}; invoke(t79491, NM(265), SITE(50616), t79492, uint32_t(4)); }); }));
(void)({ const Value t79493 = G16_40143; ({ const Value t79494[] = {Value(0.0), TX(3806)}; invoke(t79493, NM(43), SITE(50617), t79494, uint32_t(2)); }); });
(void)({ const Value t79495 = G16_40143; ({ const Value t79496[] = {Value(0.35), TX(3807)}; invoke(t79495, NM(43), SITE(50618), t79496, uint32_t(2)); }); });
(void)({ const Value t79497 = G16_40143; ({ const Value t79498[] = {Value(0.8), TX(3808)}; invoke(t79497, NM(43), SITE(50619), t79498, uint32_t(2)); }); });
(void)({ const Value t79499 = G16_40143; ({ const Value t79500[] = {Value(1.0), TX(3809)}; invoke(t79499, NM(43), SITE(50620), t79500, uint32_t(2)); }); });
(void)({ const Value t79501 = G16_40143; set(x_40129, NM(25), t79501, SITE(50621)); t79501; });
(void)({ const Value t79502 = x_40129; ({ const Value t79503[] = {Value(0.0), Value(y02_40142), w_40136, Value((num(B12_40138) - y02_40142))}; invoke(t79502, NM(44), SITE(50622), t79503, uint32_t(4)); }); });
{ double n3_40155 = 0.0;
for (; (n3_40155 < 7.0); (n3_40155 = (n3_40155 + 1.0))) {
{
double a2_40156 = (num(call(R3_40140, undefined, nullptr, uint32_t(0))) * num(w_40136)); double z_40157 = ((0.04 + (num(call(R3_40140, undefined, nullptr, uint32_t(0))) * 0.1)) * num(k_40133));
(void)(G16_40143 = ({ const Value t79505 = x_40129; ({ const Value t79506[] = {Value(0.0), Value(y02_40142), Value(0.0), Value((y02_40142 + (num(add(Value(1.0), call(R3_40140, undefined, nullptr, uint32_t(0)))) * num(k_40133))))}; invoke(t79505, NM(265), SITE(50623), t79506, uint32_t(4)); }); }));
(void)({ const Value t79507 = G16_40143; ({ const Value t79508[] = {Value(0.0), TX(3810)}; invoke(t79507, NM(43), SITE(50624), t79508, uint32_t(2)); }); });
(void)({ const Value t79509 = G16_40143; ({ const Value t79510[] = {Value(1.0), TX(3811)}; invoke(t79509, NM(43), SITE(50625), t79510, uint32_t(2)); }); });
(void)({ const Value t79511 = G16_40143; set(x_40129, NM(25), t79511, SITE(50626)); t79511; });
(void)({ const Value t79512 = x_40129; ({ const Value t79513[] = {Value(a2_40156), Value(y02_40142), Value(z_40157), Value((2.2 * num(k_40133)))}; invoke(t79512, NM(44), SITE(50627), t79513, uint32_t(4)); }); });
}
} }
if ((top2_40141 > 0.0)) {
{
(void)({ const Value t79514 = TX(3812); set(x_40129, NM(25), t79514, SITE(50628)); t79514; });
(void)({ const Value t79515 = x_40129; ({ const Value t79516[] = {Value(0.0), Value(0.0), w_40136, Value(top2_40141)}; invoke(t79515, NM(44), SITE(50629), t79516, uint32_t(4)); }); });
(void)({ const Value t79517 = p_40139; ({ const Value t79518[] = {Value(0.0), Value(top2_40141), Value(function(w5245, "", 1, {w_40136, k_40133, Value(top2_40141), X_40134, P14_40131}, 2))}; invoke(t79517, NM(53), SITE(50630), t79518, uint32_t(3)); }); });
if ((top2_40141 > (0.5 * num(k_40133)))) {
{
(void)({ const Value t79519 = p_40139; ({ const Value t79520[] = {({ const Value t79521[] = {Value((num(get(P14_40131, NM(128), SITE(50631))) - 1.7))}; call(X_40134, undefined, t79521, uint32_t(1)); }), Value((top2_40141 - (0.1 * num(k_40133)))), Value(function(w5246, "", 1, {}, 2))}; invoke(t79519, NM(53), SITE(50632), t79520, uint32_t(3)); }); });
(void)({ const Value t79522 = p_40139; ({ const Value t79523[] = {({ const Value t79524[] = {add(get(P14_40131, NM(128), SITE(50633)), Value(0.7))}; call(X_40134, undefined, t79524, uint32_t(1)); }), Value((top2_40141 - (0.1 * num(k_40133)))), Value(function(w5247, "", 1, {}, 2))}; invoke(t79522, NM(53), SITE(50634), t79523, uint32_t(3)); }); });
}
}
}
}
(void)(G16_40143 = ({ const Value t79525 = x_40129; ({ const Value t79526[] = {Value(0.0), B12_40138, Value(0.0), g_40135}; invoke(t79525, NM(265), SITE(50635), t79526, uint32_t(4)); }); }));
(void)({ const Value t79527 = G16_40143; ({ const Value t79528[] = {Value(0.0), TX(3813)}; invoke(t79527, NM(43), SITE(50636), t79528, uint32_t(2)); }); });
(void)({ const Value t79529 = G16_40143; ({ const Value t79530[] = {Value(1.0), TX(3814)}; invoke(t79529, NM(43), SITE(50637), t79530, uint32_t(2)); }); });
(void)({ const Value t79531 = G16_40143; set(x_40129, NM(25), t79531, SITE(50638)); t79531; });
(void)({ const Value t79532 = x_40129; ({ const Value t79533[] = {Value(0.0), B12_40138, w_40136, Value((num(g_40135) - num(B12_40138)))}; invoke(t79532, NM(44), SITE(50639), t79533, uint32_t(4)); }); });
for (Walk t79534(listed({listed({add(get(P14_40131, NM(128), SITE(50640)), Value(0.7)), Value(0.34)}), listed({add(get(P14_40131, NM(183), SITE(50641)), Value(0.3)), Value(0.2)}), listed({add(get(P14_40131, NM(126), SITE(50642)), Value(1.2)), Value(0.26)}), listed({Value((num(get(P14_40131, NM(128), SITE(50643))) - 1.3)), Value(0.18)})})); t79534.next();) { const Value t79535 = listOf(t79534.now()); Value a2_40165 = element(t79535, 0.0); Value r_40166 = element(t79535, 1.0);
{
(void)({ const Value t79536 = TX(3815); set(x_40129, NM(25), t79536, SITE(50644)); t79536; });
(void)({ const Value t79537 = x_40129; invoke(t79537, NM(159), SITE(50645), nullptr, uint32_t(0)); });
(void)({ const Value t79538 = x_40129; ({ const Value t79539[] = {({ const Value t79540[] = {a2_40165}; call(X_40134, undefined, t79540, uint32_t(1)); }), Value((num(g_40135) - (0.17 * num(k_40133)))), Value((num(r_40166) * num(k_40133))), Value((0.055 * num(k_40133))), Value(0.0), Value(0.0), G.TAU68_4889}; invoke(t79538, NM(160), SITE(50646), t79539, uint32_t(7)); }); });
(void)({ const Value t79541 = x_40129; ({ const Value t79542[] = {({ Value t79544 = ({ const Value t79543[] = {a2_40165}; call(X_40134, undefined, t79543, uint32_t(1)); }); add(t79544, Value(((num(r_40166) * 0.7) * num(k_40133)))); }), Value((num(g_40135) - (0.13 * num(k_40133)))), Value(((num(r_40166) * 0.5) * num(k_40133))), Value((0.035 * num(k_40133))), Value(0.0), Value(0.0), G.TAU68_4889}; invoke(t79541, NM(160), SITE(50647), t79542, uint32_t(7)); }); });
(void)({ const Value t79545 = x_40129; invoke(t79545, NM(161), SITE(50648), nullptr, uint32_t(0)); });
(void)({ const Value t79546 = TX(3816); set(x_40129, NM(158), t79546, SITE(50649)); t79546; });
(void)({ const double t79547 = 1.0; set(x_40129, NM(162), Value(t79547), SITE(50650)); t79547; });
(void)({ const Value t79548 = x_40129; invoke(t79548, NM(159), SITE(50651), nullptr, uint32_t(0)); });
(void)({ const Value t79549 = x_40129; ({ const Value t79550[] = {Value(({ Value t79552 = ({ const Value t79551[] = {a2_40165}; call(X_40134, undefined, t79551, uint32_t(1)); }); (num(t79552) - ((num(r_40166) * 0.15) * num(k_40133))); })), Value((num(g_40135) - (0.175 * num(k_40133)))), Value(((num(r_40166) * 0.6) * num(k_40133))), Value((0.03 * num(k_40133))), Value(0.0), Value((M_PI * 1.1)), Value((M_PI * 1.75))}; invoke(t79549, NM(160), SITE(50652), t79550, uint32_t(7)); }); });
(void)({ const Value t79553 = x_40129; invoke(t79553, NM(163), SITE(50653), nullptr, uint32_t(0)); });
}
}
(void)f5286(x_40129, V3_40130, P14_40131, s2_40132, p_40139, R3_40140);

(void)f5249(TX(3786), Value(function(w5250, "", 1, {s2_40132}, 2)), undefined, p_40139, X_40134, B12_40138, k_40133, P14_40131);
(void)f5249(TX(3785), Value(function(w5251, "", 1, {s2_40132}, 2)), undefined, p_40139, X_40134, B12_40138, k_40133, P14_40131);
(void)f5249(TX(3787), Value(function(w5252, "", 1, {s2_40132}, 2)), undefined, p_40139, X_40134, B12_40138, k_40133, P14_40131);
(void)f5249(TX(3788), Value(function(w5256, "", 1, {s2_40132}, 2)), undefined, p_40139, X_40134, B12_40138, k_40133, P14_40131);
(void)f5249(TX(3792), Value(function(w5257, "", 1, {s2_40132}, 2)), undefined, p_40139, X_40134, B12_40138, k_40133, P14_40131);
(void)f5249(TX(150), Value(function(w5260, "", 1, {}, 2)), undefined, p_40139, X_40134, B12_40138, k_40133, P14_40131);
(void)f5249(TX(3789), Value(function(w5261, "", 1, {s2_40132}, 2)), undefined, p_40139, X_40134, B12_40138, k_40133, P14_40131);
(void)f5249(TX(3790), Value(function(w5262, "", 1, {}, 2)), undefined, p_40139, X_40134, B12_40138, k_40133, P14_40131);
(void)f5249(TX(3795), Value(function(w5263, "", 1, {}, 2)), undefined, p_40139, X_40134, B12_40138, k_40133, P14_40131);
if (!equal(get(s2_40132, NM(2170), SITE(50654)), TX(3817))) {
(void)f5249(TX(3794), Value(function(w5264, "", 1, {}, 2)), undefined, p_40139, X_40134, B12_40138, k_40133, P14_40131);
}
(void)f5249(TX(3800), Value(function(w5265, "", 1, {}, 2)), undefined, p_40139, X_40134, B12_40138, k_40133, P14_40131);
(void)f5249(TX(3802), Value(function(w5266, "", 1, {}, 2)), undefined, p_40139, X_40134, B12_40138, k_40133, P14_40131);
(void)f5249(TX(687), Value(function(w5268, "", 1, {}, 2)), undefined, p_40139, X_40134, B12_40138, k_40133, P14_40131);
(void)f5249(TX(1814), Value(function(w5269, "", 1, {}, 2)), undefined, p_40139, X_40134, B12_40138, k_40133, P14_40131);
(void)f5249(TX(3781), G.vice_1526, undefined, p_40139, X_40134, B12_40138, k_40133, P14_40131);
(void)f5249(TX(3782), Value(function(w5270, "", 1, {}, 2)), undefined, p_40139, X_40134, B12_40138, k_40133, P14_40131);
(void)f5249(TX(3784), Value(function(w5271, "", 1, {s2_40132}, 2)), undefined, p_40139, X_40134, B12_40138, k_40133, P14_40131);
(void)f5249(TX(809), Value(function(w5272, "", 1, {s2_40132}, 2)), undefined, p_40139, X_40134, B12_40138, k_40133, P14_40131);
(void)f5249(TX(2151), Value(function(w5273, "", 1, {}, 2)), undefined, p_40139, X_40134, B12_40138, k_40133, P14_40131);
(void)f5249(TX(3801), Value(function(w5275, "", 1, {}, 2)), undefined, p_40139, X_40134, B12_40138, k_40133, P14_40131);
(void)f5249(TX(3803), Value(function(w5277, "", 1, {}, 2)), undefined, p_40139, X_40134, B12_40138, k_40133, P14_40131);
(void)f5249(TX(3799), Value(function(w5278, "", 1, {}, 2)), undefined, p_40139, X_40134, B12_40138, k_40133, P14_40131);
(void)f5249(TX(3783), Value(function(w5280, "", 1, {s2_40132}, 2)), undefined, p_40139, X_40134, B12_40138, k_40133, P14_40131);
if (truthy(({ Value t79555; t79555 = ({ const Value t79556 = get(s2_40132, NM(2171), SITE(50655)); if (t79556.none()) goto L79554; get(t79556, NM(1122), SITE(50656)); }); L79554: t79555; }))) {
(void)f5249(TX(3783), Value(function(w5282, "", 1, {}, 2)), undefined, p_40139, X_40134, B12_40138, k_40133, P14_40131);
}
(void)f5249(TX(3798), Value(function(w5284, "", 1, {s2_40132}, 2)), undefined, p_40139, X_40134, B12_40138, k_40133, P14_40131);
return undefined;
}
Value w5244(const Call& c) { (void)c;  return Value(f5244(c[0], c[1], c[2], c[3])); }
// function 157970
Value w5371(const Call& c) { (void)c;   const Value r_40582 = c.fn->held_()[0];  Value p3_40585 = c[0]; 
return ({ const Value t80434 = p3_40585; ({ const Value t80435[] = {Value((-0.006)), Value((num(r_40582) - 0.004)), Value(0.012), Value(0.014), TX(3984), Value(0.0)}; invoke(t80434, NM(126), SITE(51203), t80435, uint32_t(6)); }); });
}
// function 158036
Value w5382(const Call& c) { (void)c;     Value p2_40613 = c[0]; 
return ({ const Value t80527 = p2_40613; ({ const Value t80528[] = {Value(0.2), Value(0.28), Value(function(w5383, "", 1, {}, 2)), Value((-0.03))}; invoke(t80527, NM(431), SITE(51250), t80528, uint32_t(4)); }); });
}
// function 158446
Value w5411(const Call& c) { (void)c;     Value p2_40698 = c[0]; 
(void)({ const Value t80758 = p2_40698; ({ const Value t80759[] = {Value(0.0), Value(0.0), Value(0.22), Value(0.13), TX(4074)}; invoke(t80758, NM(126), SITE(51375), t80759, uint32_t(5)); }); });
(void)({ const Value t80760 = p2_40698; ({ const Value t80761[] = {listed({listed({Value(0.0), Value(0.13)}), listed({Value(0.11), Value(0.06)}), listed({Value(0.22), Value(0.13)})}), TX(4075), Value(0.006)}; invoke(t80760, NM(183), SITE(51376), t80761, uint32_t(3)); }); });
(void)({ const Value t80762 = p2_40698; ({ const Value t80763[] = {Value(0.17), Value(0.085), Value(0.035), Value(0.035), TX(4068), Value(0.0)}; invoke(t80762, NM(126), SITE(51377), t80763, uint32_t(6)); }); });
(void)({ const Value t80764 = p2_40698; ({ const Value t80765[] = {TX(4076), Value(0.11), Value(0.02), Value(0.017), TX(4000)}; invoke(t80764, NM(122), SITE(51378), t80765, uint32_t(5)); }); });
return undefined;
}
// shedBlown 160860
Value w5591(const Call& c) { Globals& G = *now_; (void)c;     const Value t82510 = c[0]; needObject(t82510); Value P14_41241 = get(t82510, NM(633), SITE(52262)); 
Value X_41242 = add(get(P14_41241, NM(128), SITE(52263)), Value(0.05)); Value r_41243 = ({ const Value t82511[] = {TX(2776), add(X_41242, Value(1.15))}; construct(G.Way2_4929, t82511, uint32_t(2)); }); Value y_41244 = ({ const Value t82512[] = {TX(2880), Value((num(X_41242) - 2.3))}; construct(G.Way2_4929, t82512, uint32_t(2)); });
(void)({ const Value t82523 = ({ const Value t82521 = ({ const Value t82519 = ({ const Value t82517 = ({ const Value t82515 = ({ const Value t82513 = r_41243; ({ const Value t82514[] = {Value((-1.0))}; invoke(t82513, NM(644), SITE(52264), t82514, uint32_t(1)); }); }); ({ const Value t82516[] = {TX(762), Value(3.0)}; invoke(t82515, NM(922), SITE(52265), t82516, uint32_t(2)); }); }); ({ const Value t82518[] = {TX(3934), Value(1.3), made(SHAPE(883), {made(SHAPE(884), {Value(0.88), listed({listed({Value(0.1), Value(0.0)}), listed({Value((-0.1)), Value(0.0)})})})})}; invoke(t82517, NM(922), SITE(52266), t82518, uint32_t(3)); }); }); ({ const Value t82520[] = {TX(919), Value(9.0)}; invoke(t82519, NM(922), SITE(52267), t82520, uint32_t(2)); }); }); ({ const Value t82522[] = {TX(792), Value(40.0)}; invoke(t82521, NM(922), SITE(52268), t82522, uint32_t(2)); }); }); invoke(t82523, NM(75), SITE(52269), nullptr, uint32_t(0)); });
(void)({ const Value t82534 = ({ const Value t82532 = ({ const Value t82530 = ({ const Value t82528 = ({ const Value t82526 = ({ const Value t82524 = y_41244; ({ const Value t82525[] = {Value((num(X_41242) - 1.2)), Value(0.9)}; invoke(t82524, NM(918), SITE(52270), t82525, uint32_t(2)); }); }); ({ const Value t82527[] = {Value(1.0)}; invoke(t82526, NM(644), SITE(52271), t82527, uint32_t(1)); }); }); ({ const Value t82529[] = {TX(61), Value(4.0)}; invoke(t82528, NM(922), SITE(52272), t82529, uint32_t(2)); }); }); ({ const Value t82531[] = {TX(788), Value(1.4)}; invoke(t82530, NM(922), SITE(52273), t82531, uint32_t(2)); }); }); ({ const Value t82533[] = {TX(4364), Value(40.0)}; invoke(t82532, NM(922), SITE(52274), t82533, uint32_t(2)); }); }); invoke(t82534, NM(75), SITE(52275), nullptr, uint32_t(0)); });
return made(SHAPE(885), {Value(15.6), listed({Value(7.2), Value(12.2)}), Value(function(w5592, "view", 1, {X_41242}, 2)), listed({listed({Value(0.3), TX(2776), TX(4370)}), listed({Value(7.7), TX(2776), TX(4367)})}), listed({listed({Value(3.02), TX(626), Value(5.0)}), listed({Value(10.9), TX(986)})}), Value(function(w5593, "at", 1, {r_41243, y_41244, X_41242}, 0))});
}
// seizes 161005
Value f5613(Value c2_41303, Value d_41304) { 
const Value t82677 = c2_41303; needObject(t82677); Value P14_41305 = get(t82677, NM(633), SITE(52377)); Value G16_41306 = get(t82677, NM(425), SITE(52378)); Value X_41307 = add(get(G16_41306, NM(532), SITE(52379)), Value(0.42)); double dead2_41308 = 5.4; double x02_41309 = (num(get(G16_41306, NM(1916), SITE(52380))) - 0.52); double len2_41310 = 14.0; double mid5_41311 = (num(add(add(get(G16_41306, NM(534), SITE(52381)), X_41307), Value(1.05))) / 2.0);
return made(SHAPE(894), {Value(len2_41310), listed({Value(7.4), Value(10.6)}), listed({Value(0.7)}), Value(dead2_41308), Value(function(w5614, "view", 1, {Value(x02_41309), Value(mid5_41311)}, 2)), listed({listed({Value(1.5), TX(2795), TX(4397)}), listed({Value(11.2), TX(2795), TX(4398)})}), listed({listed({Value(dead2_41308), TX(1406), Value(5.0), Value(0.6)}), listed({Value(11.0), TX(4399), Value(0.0), Value(0.5), Value(len2_41310)})}), Value(function(w5615, "at", 1, {Value(dead2_41308), X_41307, G16_41306, d_41304, Value(x02_41309)}, 0))});
}
Value w5613(const Call& c) { (void)c;  return Value(f5613(c[0], c[1])); }
// at 161068
Value w5634(const Call& c) { Globals& G = *now_; (void)c;   const Value X_41382 = c.fn->held_()[0]; const bool v_41381 = truthy(c.fn->held_()[1]); const Value d_41378 = c.fn->held_()[2]; const Value G16_41380 = c.fn->held_()[3];  Value t_41386 = c[0]; 
Value y_41387 = ({ Value t82769 = listed({listed({Value(0.0), X_41382, TX(61)}), listed({Value(1.4), X_41382, (v_41381 ? TX(1110) : TX(926))}), listed({Value(4.6), X_41382, TX(988)})}); f5322(t_41386, TX(2880), t82769, made(SHAPE(183), {Value((-1.0))})); }); Value m3_41388 = ({ Value t82770 = listed({listed({Value(0.0), add(X_41382, Value(0.85)), TX(941)})}); f5322(t_41386, TX(2886), t82770, made(SHAPE(183), {Value((-1.0))})); });
(void)({ const Value t82771 = made(SHAPE(907), {Value(((less(t_41386, Value(3.0), 1) && less(t_41386, Value(5.0), 0)) ? (0.1 + (0.1 * std::sin((num(t_41386) * 4.0)))) : 0.0))}); set(m3_41388, NM(633), t82771, SITE(52458)); t82771; });
if ((equal(get(d_41378, NM(135), SITE(52459)), TX(2585)) || equal(get(d_41378, NM(135), SITE(52460)), TX(4394)))) {
return ({ Obj* t82772 = object(4); t82772->put(NM(2192), null); t82772->put(NM(2190), listed({m3_41388, y_41387})); copyInto(t82772, ({ const Value t82773[] = {d_41378, G16_41380, t_41386, Value(equal(get(d_41378, NM(135), SITE(52461)), TX(4394)))}; call(G.dead_5116, undefined, t82773, uint32_t(4)); })); t82772->put(NM(965), Value(function(w5635, "fx", 2, {d_41378, G16_41380, t_41386}, 2))); Value{t82772}; });
}
return made(SHAPE(908), {null, listed({m3_41388, y_41387}), ({ Obj* t82774 = object(4); t82774->put(NM(1279), Value((v_41381 ? 1.0 : 0.0))); t82774->put(NM(276), Value(!v_41381)); copyInto(t82774, (v_41381 ? Value(object()) : ({ const Value t82775[] = {d_41378}; call(G.lying4_5111, undefined, t82775, uint32_t(1)); }))); t82774->put(NM(2217), Value((v_41381 ? 0.0 : (0.012 * std::sin((num(t_41386) * 34.0)))))); Value{t82774}; }), listed({({ const Value t82776[] = {d_41378, G16_41380, Value(G.CHIN_5109)}; call(G.ghost_5113, undefined, t82776, uint32_t(3)); })}), listed({Value(function(w5636, "", 1, {Value(v_41381), G16_41380, t_41386}, 2))})});
}
// function 161207
Value w5685(const Call& c) { (void)c;   const Value t_41536 = c.fn->held_()[0]; const bool off3_41541 = truthy(c.fn->held_()[1]);  Value p2_41545 = c[0]; 
return f1786(p2_41545, made(SHAPE(928), {Value(less(t_41536, Value(3.6), 1)), Value(off3_41541)}));
}
// function 164512
Value w5925(const Call& c) { (void)c;     Value q2_42507 = c[0]; 
return get(q2_42507, NM(122), SITE(53820));
}
// function 169016
Value w5989(const Call& c) { Globals& G = *now_; (void)c;   const Value f3_42784 = c.fn->held_()[0];  Value p3_42803 = c[0]; 
return ({ const Value t85383[] = {p3_42803, Value(0.0), Value(0.0), Value(0.043), get(f3_42784, NM(661), SITE(54293)), Value(less(get(f3_42784, NM(1136), SITE(54294)), Value(0.3), 1))}; call(G.patch4_5463, undefined, t85383, uint32_t(6)); });
}
// free3 175195
Value f6085(Value t_43094) { Globals& G = *now_; 
if (equal(get(G.S36_5584, NM(1019), SITE(55543)), TX(2787))) {
{
(void)({ Value t86595 = G.ck_5864; ({ const Value t86594 = ({ const Value t86593 = TX(2); set(G.cs_5865, NM(2317), t86593, SITE(55544)); t86593; }); set(t86595, NM(2317), t86594, SITE(55545)); t86594; }); });
return undefined;
}
}
if (equal(get(G.S36_5584, NM(1019), SITE(55546)), TX(2201))) {
{
Value b_43095 = get(G.stage_5577, NM(2007), SITE(55547));
(void)({ Value t86599 = G.ck_5864; ({ const Value t86598 = (truthy(b_43095) ? glue({({ const Value t86596 = G.U_21; ({ const Value t86597[] = {TX(2669), element(element(b_43095, 0.0), 1.0)}; invoke(t86596, NM(77), SITE(55548), t86597, uint32_t(2)); }); }), TX(2706), element(element(b_43095, 0.0), 0.0)}) : TX(2)); set(t86599, NM(2317), t86598, SITE(55549)); t86598; }); });
(void)({ Value t86603 = G.cs_5865; ({ const Value t86602 = (truthy(b_43095) ? glue({({ const Value t86600 = G.U_21; ({ const Value t86601[] = {TX(2672), element(element(b_43095, 1.0), 1.0)}; invoke(t86600, NM(77), SITE(55550), t86601, uint32_t(2)); }); }), TX(2706), element(element(b_43095, 1.0), 0.0)}) : TX(2)); set(t86603, NM(2317), t86602, SITE(55551)); t86602; }); });
return undefined;
}
}
(void)({ Value t86608 = G.ck_5864; ({ const Value t86607 = (!looseEqual(get(G.trip2_5866, NM(939), SITE(55555)), null) ? ({ Value t86606 = ({ const Value t86604 = get(G.trip2_5866, NM(939), SITE(55552)); ({ const Value t86605[] = {Value(2.0)}; invoke(t86604, NM(174), SITE(55553), t86605, uint32_t(1)); }); }); add(t86606, glue({TX(4925), Value((less(get(G.U_21, NM(135), SITE(55554)), Value(1.0), 0) ? 60.0 : 100.0))})); }) : TX(2)); set(t86608, NM(2317), t86607, SITE(55556)); t86607; }); });
(void)({ Value t86612 = G.cs_5865; ({ const Value t86611 = (less(get(G.trip2_5866, NM(13), SITE(55560)), Value(1.0), 1) ? glue({TX(4926), ({ const Value t86609 = G.U_21; ({ const Value t86610[] = {get(G.trip2_5866, NM(13), SITE(55557))}; invoke(t86609, NM(167), SITE(55558), t86610, uint32_t(1)); }); }), TX(197), get(G.U_21, NM(115), SITE(55559))}) : TX(2)); set(t86612, NM(2317), t86611, SITE(55561)); t86611; }); });
return undefined;
}
// set 58
Value w6120(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value mode_43188 = c[0]; Value car3_43189 = c[1]; 
if (!looseEqual(mode_43188, null)) {
(void)({ const double t87396 = num(mode_43188); set(self, NM(1019), Value(t87396), SITE(56507)); t87396; });
}
(void)({ const Value t87399 = (equal(get(self, NM(1019), SITE(56511)), Value(1.0)) ? G.US_19 : (truthy(({ const bool t87398 = equal(get(self, NM(1019), SITE(56510)), Value(2.0)); !t87398 ? Value(t87398) : car3_43189; })) ? ({ const Value t87397[] = {get(car3_43189, NM(471), SITE(56508)), get(car3_43189, NM(395), SITE(56509))}; call(G.own_20, undefined, t87397, uint32_t(2)); }) : G.METRIC_18)); set(self, NM(554), t87399, SITE(56512)); t87399; });
(void)({ const Value t87400 = get(get(self, NM(554), SITE(56515)), NM(899), SITE(56516)); const Value t87401 = listOf(t87400); ({ const Value t87402 = element(t87401, 0.0); set(self, NM(135), t87402, SITE(56513)); t87402; }); ({ const Value t87403 = element(t87401, 1.0); set(self, NM(115), t87403, SITE(56514)); t87403; }); t87400; });
return undefined;
}
// function 300
Value w6142(const Call& c) { (void)c;   const Value F6_43247 = c.fn->held_()[0]; const Value k_43248 = c.fn->held_()[1];  Value e_43249 = c[0]; 
Value o_43250 = ({ Value t87623; t87623 = ({ const Value t87624 = get(F6_43247, NM(2192), SITE(56717)); if (t87624.none()) goto L87622; get(t87624, NM(94), SITE(56718)); }); L87622: t87623; });
if (!truthy(o_43250)) {
return undefined;
}
(void)({ const Value t87625 = Value(function(w6143, "", 1, {F6_43247}, 2)); set(o_43250, NM(2359), t87625, SITE(56719)); t87625; });
(void)({ const Value t87626 = get(e_43249, NM(2447), SITE(56720)); set(o_43250, NM(2448), t87626, SITE(56721)); t87626; });
(void)({ const Value t87627 = o_43250; ({ const Value t87628[] = {({ const Value t87629[] = {k_43248, made(SHAPE(1081), {Value(false), Value(true), get(e_43249, NM(2358), SITE(56722)), get(e_43249, NM(2450), SITE(56723)), get(e_43249, NM(2451), SITE(56724)), get(e_43249, NM(2352), SITE(56725)), get(e_43249, NM(2353), SITE(56726)), get(e_43249, NM(2452), SITE(56727)), get(e_43249, NM(2453), SITE(56728))})}; construct((truthy(({ const Value t87630 = k_43248; ({ const Value t87631[] = {TX(5041)}; invoke(t87630, NM(354), SITE(56731), t87631, uint32_t(1)); }); })) ? global(NM(2454), SITE(56729)) : global(NM(2455), SITE(56730))), t87629, uint32_t(2)); })}; invoke(t87627, NM(2456), SITE(56732), t87628, uint32_t(1)); }); });
(void)({ const double t87632 = 0.0; set(o_43250, NM(2448), Value(t87632), SITE(56733)); t87632; });
return undefined;
}
// pick7 1132
Value f6266(Value e_43783, Value t_43784, double n3_43769, Value skip_43765, Value from3_43768) { 
Value l2_43785 = Value(array());
{ double i_43786 = 0.0;
for (; (i_43786 <= n3_43769); (i_43786 = (i_43786 + 1.0))) {
if (((!truthy(({ const Value t88697 = skip_43765; !truthy(t88697) ? t88697 : Value((i_43786 == n3_43769)); })) && less(Value((i_43786 * 10.0)), from3_43768, 3)) && (less(Value((i_43786 * 10.0)), t_43784, 2) ? (Jmod(((i_43786 * 10.0) - num(from3_43768)), num(e_43783)) == 0.0) : (({ double t88698 = ((i_43786 * 10.0) - num(t_43784)); Jmod(t88698, (2.0 * num(e_43783))); }) == 0.0)))) {
(void)({ const Value t88699 = l2_43785; ({ const Value t88700[] = {Value(i_43786)}; invoke(t88699, NM(2), SITE(57720), t88700, uint32_t(1)); }); });
}
} }
return l2_43785;
}
// Y 3978
double f6466(double i_45144, double T4_45132, Value q2_45139, double ih_45131, Value jit_45122, Value py2_45109, Box* h4_45110) { 
return ({ double t92043 = (T4_45132 + (num(element(q2_45139, ((i_45144 * 2.0) + 1.0))) * ih_45131)); (t92043 + (truthy(jit_45122) ? ({ double t92042 = (std::cos(num(add(Value((i_45144 * 5.1)), py2_45109))) * num(jit_45122)); (t92042 * num(h4_45110->v)); }) : 0.0)); });
}
// live 4767
Value w6564(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_45656 = c[0]; Value S37_45657 = c[1]; Value D9_45658 = c[2]; Value v_45659 = c[3]; 
{ double i_45660 = 0.0;
for (; (i_45660 < 9.0); (i_45660 = (i_45660 + 1.0))) {
{
Value c2_45661 = ((i_45660 < 3.0) ? TX(5877) : ((i_45660 < 6.0) ? TX(5878) : TX(5879))); Value on13_45662 = ({ const bool t93135 = ({ Value t93134 = get(v_45659, NM(161), SITE(60394)); less(t93134, Value(((i_45660 + 0.5) / 9.0)), 1); }); t93135 ? Value(t93135) : get(v_45659, NM(242), SITE(60395)); });
(void)({ const Value t93136 = p_45656; ({ const Value t93137[] = {Value(((-72.0) + (i_45660 * 18.0))), Value((-82.0)), Value(6.4), (truthy(on13_45662) ? c2_45661 : TX(5880))}; invoke(t93136, NM(231), SITE(60396), t93137, uint32_t(4)); }); });
if (truthy(on13_45662)) {
(void)({ const Value t93138 = p_45656; ({ const Value t93139[] = {Value(((-73.4) + (i_45660 * 18.0))), Value((-83.6)), Value(2.0), TX(324)}; invoke(t93138, NM(231), SITE(60397), t93139, uint32_t(4)); }); });
}
}
} }
(void)({ const Value t93140 = TX(5881); set(get(p_45656, NM(7), SITE(60398)), NM(25), t93140, SITE(60399)); t93140; });
{ double i_45663 = 0.0;
for (; (i_45663 < 44.0); (i_45663 = (i_45663 + 1.0))) {
if (truthy(({ const Value t93142 = v_45659; ({ const Value t93143[] = {Value(({ double t93144 = ((i_45663 + 0.5) / 44.0); (t93144 * num(get(S37_45657, NM(288), SITE(60400)))); }))}; invoke(t93142, NM(204), SITE(60401), t93143, uint32_t(1)); }); }))) {
(void)({ const Value t93145 = get(p_45656, NM(7), SITE(60402)); ({ const Value t93146[] = {({ const Value t93147 = self; ({ const Value t93148[] = {Value((i_45663 / 44.0))}; invoke(t93147, NM(83), SITE(60403), t93148, uint32_t(1)); }); }), Value((-51.0)), Value(2.6), Value(13.0)}; invoke(t93145, NM(44), SITE(60404), t93146, uint32_t(4)); }); });
}
} }
if (({ Value t93149 = get(p_45656, NM(135), SITE(60405)); less(t93149, Value(G.SMALL_146), 0); })) {
{
(void)({ const Value t93150 = p_45656; ({ const Value t93151[] = {get(v_45659, NM(35), SITE(60406)), Value(46.0), Value(7.0), Value(50.0), ({ const Value t93152 = v_45659; ({ const Value t93153[] = {TX(5881), TX(5882)}; invoke(t93152, NM(239), SITE(60407), t93153, uint32_t(2)); }); }), TX(5610), made(SHAPE(1115), {Value(44.0)})}; invoke(t93150, NM(2516), SITE(60408), t93151, uint32_t(7)); }); });
(void)({ const Value t93154 = p_45656; ({ const Value t93155[] = {get(v_45659, NM(899), SITE(60409)), Value((-36.0)), Value(3.0), Value(36.0), TX(5881), TX(5610), made(SHAPE(1116), {Value(3.0), Value(78.0)})}; invoke(t93154, NM(2516), SITE(60410), t93155, uint32_t(7)); }); });
return undefined;
}
}
(void)({ const Value t93156 = p_45656; ({ const Value t93157[] = {get(v_45659, NM(35), SITE(60411)), Value(0.0), Value(9.0), Value(54.0), ({ const Value t93158 = v_45659; ({ const Value t93159[] = {TX(5881), TX(5882)}; invoke(t93158, NM(239), SITE(60412), t93159, uint32_t(2)); }); }), TX(5610), made(SHAPE(1115), {Value(44.0)})}; invoke(t93156, NM(2516), SITE(60413), t93157, uint32_t(7)); }); });
(void)({ const Value t93160 = p_45656; ({ const Value t93161[] = {get(v_45659, NM(899), SITE(60414)), Value((-54.0)), Value(6.0), Value(30.0), TX(5881), TX(5610), made(SHAPE(1116), {Value(3.0), Value(54.0)})}; invoke(t93160, NM(2516), SITE(60415), t93161, uint32_t(7)); }); });
(void)({ const Value t93162 = p_45656; ({ const Value t93163[] = {get(v_45659, NM(2539), SITE(60416)), Value(54.0), Value(7.0), Value(21.0), TX(5881), TX(5610), made(SHAPE(1116), {Value(5.0), Value(54.0)})}; invoke(t93162, NM(2516), SITE(60417), t93163, uint32_t(7)); }); });
return undefined;
}
// draw 6517
Value w6725(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_46452 = c[0]; Value o_46453 = c[1]; Value dt_46454 = c[2]; 
if (truthy(({ const Value t95671 = get(self, NM(930), SITE(62081)); !truthy(t95671) ? t95671 : Value((({ Value t95669 = get(self, NM(329), SITE(62082)); !equal(t95669, get(self, NM(565), SITE(62083))); }) || ({ Value t95670 = get(self, NM(2544), SITE(62084)); !equal(t95670, get(self, NM(107), SITE(62085))); }))); }))) {
(void)({ const Value t95672 = self; ({ const Value t95673[] = {get(self, NM(930), SITE(62086)), get(self, NM(2543), SITE(62087))}; invoke(t95672, NM(2315), SITE(62088), t95673, uint32_t(2)); }); });
}
Value x_46455 = ({ const Value t95674 = get(self, NM(77), SITE(62089)); invoke(t95674, NM(1188), SITE(62090), nullptr, uint32_t(0)); });
{
bool on14_46490 = !!truthy(get(t_46452, NM(1394), SITE(62091)));
if ((on14_46490 && !truthy(get(self, NM(101), SITE(62092))))) {
(void)({ const double t95675 = 1.5; set(self, NM(608), Value(t95675), SITE(62093)); t95675; });
}
(void)({ const bool t95676 = on14_46490; set(self, NM(101), Value(t95676), SITE(62094)); t95676; });
if (less(get(self, NM(608), SITE(62095)), Value(0.0), 1)) {
(void)({ const Value t95677 = self; const Value t95679 = get(t95677, NM(608), SITE(62096)); const double t95680 = (num(t95679) - num(dt_46454)); set(t95677, NM(608), Value(t95680), SITE(62097)); t95680; });
}
}
if ((!truthy(x_46455) || !truthy(get(self, NM(930), SITE(62098))))) {
return undefined;
}
Value D9_46456 = get(self, NM(217), SITE(62099)); Value S37_46457 = get(self, NM(601), SITE(62100)); Value red_46458 = get(S37_46457, NM(1097), SITE(62101)); Value want_46459 = ({ const Value t95681 = get(o_46453, NM(22), SITE(62102)); truthy(t95681) ? t95681 : TX(1351); }); bool help_46460 = (!equal(get(o_46453, NM(271), SITE(62103)), Value(false)) && !equal(want_46459, TX(3235))); Value kind3_46461 = (!help_46460 ? TX(3235) : (equal(want_46459, TX(1351)) ? get(D9_46456, NM(94), SITE(62104)) : want_46459)); bool row7_46462 = (!equal(kind3_46461, TX(3235)) && !equal(kind3_46461, TX(1422))); Value best2_46463 = (less(get(t_46452, NM(2393), SITE(62106)), Value(0.0), 1) ? get(t_46452, NM(2393), SITE(62105)) : Value((num(red_46458) * 0.985)));
Value quiet4_46464 = get(self, NM(2103), SITE(62107));
if (((((!equal(get(self, NM(1380), SITE(62108)), Value(row7_46462)) || ({ Value t95682 = get(self, NM(1200), SITE(62109)); !equal(t95682, get(self, NM(30), SITE(62110))); })) || !equal(get(self, NM(2377), SITE(62111)), quiet4_46464)) || ({ Value t95683 = get(self, NM(187), SITE(62112)); !equal(t95683, (truthy(get(G.EYE_75, NM(1784), SITE(62114))) ? get(G.HUD_63, NM(187), SITE(62113)) : call(G.eights_70, undefined, nullptr, uint32_t(0)))); })) || ({ Value t95685 = get(self, NM(2340), SITE(62115)); !equal(t95685, ({ Value t95684 = get(G.U_21, NM(1019), SITE(62116)); add(t95684, get(G.U_21, NM(115), SITE(62117))); })); }))) {
{
(void)({ const Value t95687 = ({ Value t95686 = get(G.U_21, NM(1019), SITE(62118)); add(t95686, get(G.U_21, NM(115), SITE(62119))); }); set(self, NM(2340), t95687, SITE(62120)); t95687; });
(void)({ const bool t95688 = row7_46462; set(self, NM(1380), Value(t95688), SITE(62121)); t95688; });
(void)({ const Value t95689 = get(self, NM(30), SITE(62122)); set(self, NM(1200), t95689, SITE(62123)); t95689; });
(void)({ const Value t95690 = quiet4_46464; set(self, NM(2377), t95690, SITE(62124)); t95690; });
(void)({ const Value t95691 = (truthy(get(G.EYE_75, NM(1784), SITE(62126))) ? get(G.HUD_63, NM(187), SITE(62125)) : call(G.eights_70, undefined, nullptr, uint32_t(0))); set(self, NM(187), t95691, SITE(62127)); t95691; });
(void)({ const bool t95692 = true; set(get(self, NM(77), SITE(62128)), NM(2361), Value(t95692), SITE(62129)); t95692; });
}
}
Value L3_46465 = ({ const Value t95693 = self; ({ const Value t95694[] = {Value(row7_46462)}; invoke(t95693, NM(929), SITE(62130), t95694, uint32_t(1)); }); }); bool on13_46466 = !!truthy(get(t_46452, NM(1394), SITE(62131)));
Value A3_46467 = get(o_46453, NM(257), SITE(62132)); double dusk4_46468 = (truthy(A3_46467) ? (1.0 - num(({ const Value t95695 = global(NM(14), SITE(62133)); ({ Arr* t95696 = array(1); spread(t95696, get(A3_46467, NM(490), SITE(62134))); const Value t95696r = invoke(t95695, NM(288), SITE(62135), t95696->a, uint32_t(t95696->n)); keep(t95696); t95696r; }); }))) : 0.0); bool night11_46469 = (dusk4_46468 > 0.02); double shine3_46470 = (night11_46469 ? ({ Value t95699 = ({ const Value t95697[] = {get(A3_46467, NM(101), SITE(62136))}; call(G.clamp2_98, undefined, t95697, uint32_t(1)); }); (num(t95699) * num(({ const Value t95698[] = {Value(((dusk4_46468 - 0.12) / 0.4))}; call(G.clamp2_98, undefined, t95698, uint32_t(1)); }))); }) : 0.0);
if (truthy(({ const Value t95708 = get(get(self, NM(77), SITE(62137)), NM(2361), SITE(62138)); truthy(t95708) ? t95708 : Value(({ Value t95707 = get(self, NM(2546), SITE(62139)); !equal(t95707, ({ Value t95706 = add(({ Value t95701; t95701 = ({ const Value t95702 = A3_46467; if (t95702.none()) goto L95700; get(t95702, NM(115), SITE(62140)); }); L95700: t95701; }), TX(488)); add(t95706, ({ Value t95704; t95704 = ({ const Value t95705 = A3_46467; if (t95705.none()) goto L95703; get(t95705, NM(181), SITE(62141)); }); L95703: t95704; })); })); })); }))) {
{
(void)({ const bool t95709 = false; set(self, NM(2547), Value(t95709), SITE(62142)); t95709; });
(void)({ const Value t95717 = ({ Value t95716 = add(({ Value t95711; t95711 = ({ const Value t95712 = A3_46467; if (t95712.none()) goto L95710; get(t95712, NM(115), SITE(62143)); }); L95710: t95711; }), TX(488)); add(t95716, ({ Value t95714; t95714 = ({ const Value t95715 = A3_46467; if (t95715.none()) goto L95713; get(t95715, NM(181), SITE(62144)); }); L95713: t95714; })); }); set(self, NM(2546), t95717, SITE(62145)); t95717; });
}
}
(void)({ const Value t95718 = get(self, NM(77), SITE(62146)); ({ const Value t95719[] = {Value(function(w6726, "", 1, {L3_46465, quiet4_46464, D9_46456, S37_46457, self}, 2))}; invoke(t95718, NM(2469), SITE(62147), t95719, uint32_t(1)); }); });
double air_46471 = num((night11_46469 ? ({ const Value t95720 = global(NM(14), SITE(62148)); ({ Arr* t95721 = array(1); spread(t95721, get(A3_46467, NM(490), SITE(62149))); const Value t95721r = invoke(t95720, NM(288), SITE(62150), t95721->a, uint32_t(t95721->n)); keep(t95721); t95721r; }); }) : Value(1.0))); Value self2_46472 = (truthy(({ const bool t95724 = on13_46466; !t95724 ? Value(t95724) : ({ const Value t95723 = get(D9_46456, NM(1955), SITE(62152)); truthy(t95723) ? t95723 : get(D9_46456, NM(2536), SITE(62153)); }); })) ? (truthy(get(D9_46456, NM(1955), SITE(62151))) ? ({ const Value t95722[] = {Value(0.5), Value(0.9), Value(shine3_46470)}; call(G.mix_100, undefined, t95722, uint32_t(3)); }) : Value(0.42)) : Value(0.0)); double unlit2_46473 = Jmax(air_46471, num(self2_46472)); Value last4_46474 = (night11_46469 ? ({ const Value t95725[] = {Value(unlit2_46473), Value(1.0), Value((truthy(get(D9_46456, NM(1955), SITE(62154))) ? 0.0 : shine3_46470))}; call(G.mix_100, undefined, t95725, uint32_t(3)); }) : Value(1.0)); double first3_46475 = ((night11_46469 && !truthy(get(D9_46456, NM(1955), SITE(62155)))) ? Jmin(1.0, (num(({ const Value t95726[] = {Value(unlit2_46473), Value(Jmax(air_46471, 0.02)), Value(shine3_46470)}; call(G.mix_100, undefined, t95726, uint32_t(3)); })) / num(last4_46474))) : 1.0);
Value dim12_46476 = Value(function(w6728, "dim12", 1, {A3_46467, x_46455, self}, 2));
if (night11_46469) {
{
(void)({ const Value t95727[] = {Value(first3_46475)}; call(dim12_46476, undefined, t95727, uint32_t(1)); });
if (((shine3_46470 > 0.01) && !truthy(get(D9_46456, NM(1955), SITE(62156))))) {
(void)({ const Value t95728 = self; ({ const Value t95729[] = {x_46455, D9_46456, S37_46457, L3_46465, get(A3_46467, NM(115), SITE(62157)), Value(shine3_46470), get(A3_46467, NM(181), SITE(62158))}; invoke(t95728, NM(239), SITE(62159), t95729, uint32_t(7)); }); });
}
}
}
double sw_46477 = (less(get(self, NM(608), SITE(62161)), Value(0.3), 1) ? std::sin(({ Value t95731 = ({ const Value t95730[] = {Value(((1.5 - num(get(self, NM(608), SITE(62160)))) / 1.2))}; call(G.clamp2_98, undefined, t95730, uint32_t(1)); }); (num(t95731) * G.PI_96); })) : 0.0); double aim2_46478 = ({ Value t95733 = ({ const Value t95732 = get(t_46452, NM(0), SITE(62162)); truthy(t95732) ? t95732 : Value(0.0); }); Jmax(num(t95733), (sw_46477 * num(get(S37_46457, NM(288), SITE(62163))))); }); bool test_46479 = (on13_46466 && less(get(self, NM(608), SITE(62164)), Value(0.55), 1));
if (equal(Value(kindOf(get(D9_46456, NM(2504), SITE(62165)))), TX(1754))) {
{
if (({ Value t95738 = ({ const Value t95734 = self; const Value t95736 = get(t95734, NM(1999), SITE(62166)); const Value t95737 = add(t95736, dt_46454); set(t95734, NM(1999), t95737, SITE(62167)); t95737; }); less(t95738, Value(((1.0 / num(get(D9_46456, NM(2504), SITE(62168)))) - 0.002)), 3); })) {
{
(void)({ const double t95739 = 0.0; set(self, NM(1999), Value(t95739), SITE(62169)); t95739; });
(void)({ const double t95740 = aim2_46478; set(self, NM(1444), Value(t95740), SITE(62170)); t95740; });
}
}
(void)({ const Value t95741 = get(self, NM(1444), SITE(62171)); set(self, NM(115), t95741, SITE(62172)); t95741; });
}
} else {
if (less(dt_46454, Value(0.12), 1)) {
{
(void)({ const double t95742 = aim2_46478; set(self, NM(115), Value(t95742), SITE(62173)); t95742; });
(void)({ const double t95743 = 0.0; set(self, NM(2542), Value(t95743), SITE(62174)); t95743; });
}
} else {
{
const Value t95746 = listOf(({ const Value t95745 = ({ Value t95744 = G.MOVE_139; element(t95744, get(D9_46456, NM(2504), SITE(62175))); }); truthy(t95745) ? t95745 : get(G.MOVE_139, NM(414), SITE(62176)); })); Value q2_46498 = element(t95746, 0.0); Value z_46499 = element(t95746, 1.0); Value wob_46500 = element(t95746, 2.0); double m3_46501 = std::ceil((num(dt_46454) / 0.006)); double e_46502 = (num(dt_46454) / m3_46501);
{ double i_46503 = 0.0;
for (; (i_46503 < m3_46501); (i_46503 = (i_46503 + 1.0))) {
{
(void)({ const Value t95748 = self; const Value t95750 = get(t95748, NM(2542), SITE(62177)); const Value t95751 = add(t95750, Value((({ double t95754 = ({ double t95752 = (num(q2_46498) * num(q2_46498)); (t95752 * (aim2_46478 - num(get(self, NM(115), SITE(62178))))); }); (t95754 - ({ double t95753 = ((2.0 * num(z_46499)) * num(q2_46498)); (t95753 * num(get(self, NM(2542), SITE(62179)))); })); }) * e_46502))); set(t95748, NM(2542), t95751, SITE(62180)); t95751; });
(void)({ const Value t95755 = self; const Value t95757 = get(t95755, NM(115), SITE(62181)); const Value t95758 = add(t95757, Value((num(get(self, NM(2542), SITE(62182))) * e_46502))); set(t95755, NM(115), t95758, SITE(62183)); t95758; });
}
} }
if (!(std::fabs(num(get(self, NM(115), SITE(62184)))) < 1000000.0)) {
{
(void)({ const double t95759 = aim2_46478; set(self, NM(115), Value(t95759), SITE(62185)); t95759; });
(void)({ const double t95760 = 0.0; set(self, NM(2542), Value(t95760), SITE(62186)); t95760; });
}
}
(void)({ const Value t95762 = add(({ const Value t95761 = get(self, NM(1136), SITE(62187)); truthy(t95761) ? t95761 : Value(0.0); }), dt_46454); set(self, NM(1136), t95762, SITE(62188)); t95762; });
(void)({ const double t95768 = (truthy(({ const Value t95767 = wob_46500; !truthy(t95767) ? t95767 : get(t_46452, NM(2322), SITE(62193)); })) ? ({ double t95766 = ({ double t95764 = ((num(wob_46500) * num(get(S37_46457, NM(288), SITE(62189)))) * 0.0028); (t95764 * ({ double t95763 = std::sin((num(get(self, NM(1136), SITE(62190))) * 41.0)); (t95763 + std::sin((num(get(self, NM(1136), SITE(62191))) * 67.0))); })); }); (t95766 * num(({ const Value t95765[] = {Value((1.4 - ((aim2_46478 / num(get(S37_46457, NM(1097), SITE(62192)))) * 1.6)))}; call(G.clamp2_98, undefined, t95765, uint32_t(1)); }))); }) : 0.0); set(self, NM(2548), Value(t95768), SITE(62194)); t95768; });
}
}
}
double rpm_46480 = Jmax(0.0, num(({ Value t95770 = get(self, NM(115), SITE(62195)); add(t95770, ({ const Value t95769 = get(self, NM(2548), SITE(62196)); truthy(t95769) ? t95769 : Value(0.0); })); })));
if (less(Value(rpm_46480), get(self, NM(420), SITE(62197)), 1)) {
{
(void)({ const double t95771 = rpm_46480; set(self, NM(420), Value(t95771), SITE(62198)); t95771; });
(void)({ const double t95772 = 1.4; set(self, NM(2541), Value(t95772), SITE(62199)); t95772; });
}
} else {
if ((({ const Value t95773 = self; const Value t95775 = get(t95773, NM(2541), SITE(62200)); const double t95776 = (num(t95775) - num(dt_46454)); set(t95773, NM(2541), Value(t95776), SITE(62201)); t95776; }) < 0.0)) {
(void)({ const Value t95777 = self; const Value t95779 = get(t95777, NM(420), SITE(62202)); const Value t95780 = add(t95779, Value(({ double t95781 = (rpm_46480 - num(get(self, NM(420), SITE(62203)))); (t95781 * Jmin(1.0, (num(dt_46454) * 3.0))); }))); set(t95777, NM(420), t95780, SITE(62204)); t95780; });
}
}
(void)({ const Value t95782 = self; const Value t95784 = get(t95782, NM(363), SITE(62205)); const Value t95785 = add(t95784, Value(((({ double t95787 = Jmin(((num(({ const Value t95786 = get(t_46452, NM(0), SITE(62206)); truthy(t95786) ? t95786 : Value(0.0); })) / 60.0) * num(dt_46454)), 0.4); (t95787 * G.TAU2_97); }) / 40.0) * 6.0))); set(t95782, NM(363), t95785, SITE(62207)); t95785; });
(void)({ const Value t95788 = self; const Value t95790 = get(t95788, NM(835), SITE(62208)); const Value t95791 = add(t95790, dt_46454); set(t95788, NM(835), t95791, SITE(62209)); t95791; });
bool flash4_46481 = (Jmod(double(i32((num(get(self, NM(835), SITE(62210))) * 13.0)) | i32(0.0)), 2.0) == 0.0); Value prop2_46482 = ({ const Value t95792 = get(get(self, NM(930), SITE(62211)), NM(927), SITE(62212)); !truthy(t95792) ? t95792 : Value(equal(get(t_46452, NM(35), SITE(62213)), Value((-1.0)))); }); Value dark5_46483 = ({ const bool t95794 = !on13_46466; !t95794 ? Value(t95794) : ({ const Value t95793 = get(D9_46456, NM(2536), SITE(62214)); truthy(t95793) ? t95793 : get(D9_46456, NM(1955), SITE(62215)); }); });
Value gear_46484 = (equal(get(t_46452, NM(35), SITE(62220)), Value((-1.0))) ? (truthy(get(get(self, NM(930), SITE(62216)), NM(927), SITE(62217))) ? TX(1440) : TX(16)) : (!truthy(get(t_46452, NM(35), SITE(62219))) ? TX(17) : Value(toStr(get(t_46452, NM(35), SITE(62218)))))); double speed_46485 = (truthy(prop2_46482) ? (Jround((num(({ const Value t95795 = get(self, NM(760), SITE(62221)); ({ const Value t95796[] = {TX(1752), ({ const Value t95797 = get(t_46452, NM(0), SITE(62222)); truthy(t95797) ? t95797 : Value(0.0); }), get(S37_46457, NM(288), SITE(62223)), Value(0.0)}; invoke(t95795, NM(53), SITE(62224), t95796, uint32_t(4)); }); })) / 10.0)) * 10.0) : std::fabs(Jround(num(({ const Value t95798 = get(self, NM(760), SITE(62225)); ({ const Value t95799[] = {TX(1609), Value(({ Value t95801 = ({ const Value t95800 = get(t_46452, NM(1830), SITE(62226)); truthy(t95800) ? t95800 : Value(0.0); }); (num(t95801) * num(get(G.U_21, NM(135), SITE(62227)))); })), Value(300.0), Value(0.0)}; invoke(t95798, NM(53), SITE(62228), t95799, uint32_t(4)); }); })))));
Value Q2_46486 = ({ const Value t95803 = self; Value t95802 = get(t95803, NM(554), SITE(62229)); if (!truthy(t95802)) { t95802 = Value(object()); set(t95803, NM(554), t95802, SITE(62230)); } t95802; });
for (Walk t95804(listed({listed({TX(5074), Value(0.0), Value(9.0)}), listed({TX(5072), Value(20.0), Value(5.0)}), listed({TX(5076), Value(20.0), Value(5.0)}), listed({TX(5067), Value(0.0), Value(4.0)}), listed({TX(1211), Value(0.0), Value(22.0)}), listed({TX(4902), Value((-1.0)), Value(22.0)})})); t95804.next();) { const Value t95805 = listOf(t95804.now()); Value k0_46504 = element(t95805, 0.0); Value rest5_46505 = element(t95805, 1.0); Value q2_46506 = element(t95805, 2.0);
{
Value to_46507 = (on13_46466 ? ({ const Value t95806 = element(t_46452, k0_46504); !t95806.none() ? t95806 : rest5_46505; }) : rest5_46505);
(void)({ const Value t95810 = (({ Value t95809 = element(Q2_46486, k0_46504); equal(t95809, ({ 0.0; undefined; })); }) ? to_46507 : ({ Value t95808 = element(Q2_46486, k0_46504); add(t95808, Value(({ double t95807 = (num(to_46507) - num(element(Q2_46486, k0_46504))); (t95807 * Jmin(1.0, (num(dt_46454) * num(q2_46506)))); }))); })); put(Q2_46486, k0_46504, t95810); t95810; });
}
}
Value v_46487 = made(SHAPE(1193), {({ Obj* t95811 = object(3); copyInto(t95811, t_46452); copyInto(t95811, Q2_46486); t95811->put(NM(547), (on13_46466 ? ({ const Value t95812 = get(t_46452, NM(547), SITE(62231)); truthy(t95812) ? t95812 : Value(0.0); }) : Value(0.0))); Value{t95811}; }), dt_46454, Value(on13_46466), Value((test_46479 && !!truthy(get(D9_46456, NM(2536), SITE(62232))))), Value(rpm_46480), Value((rpm_46480 > (num(red_46458) * 1.005))), Value(std::fabs(num(({ const Value t95813 = get(t_46452, NM(1830), SITE(62233)); truthy(t95813) ? t95813 : Value(0.0); })))), (truthy(({ const Value t95815 = dark5_46483; truthy(t95815) ? t95815 : quiet4_46464; })) ? TX(2) : (truthy(({ const bool t95814 = test_46479; !t95814 ? Value(t95814) : get(D9_46456, NM(2536), SITE(62234)); })) ? TX(5146) : gear_46484)), (truthy(({ const Value t95817 = dark5_46483; truthy(t95817) ? t95817 : quiet4_46464; })) ? TX(2) : (truthy(({ const bool t95816 = test_46479; !t95816 ? Value(t95816) : get(D9_46456, NM(2536), SITE(62235)); })) ? TX(6314) : Value(speed_46485))), (truthy(quiet4_46464) ? TX(2) : (truthy(prop2_46482) ? TX(5086) : get(G.U_21, NM(115), SITE(62236)))), (truthy(dark5_46483) ? TX(2) : (truthy(({ const bool t95820 = test_46479; !t95820 ? Value(t95820) : get(D9_46456, NM(2536), SITE(62240)); })) ? TX(6315) : Value((Jround((num(({ const Value t95818 = get(self, NM(760), SITE(62237)); ({ const Value t95819[] = {TX(5105), Value(rpm_46480), get(S37_46457, NM(288), SITE(62238)), Value(0.0)}; invoke(t95818, NM(53), SITE(62239), t95819, uint32_t(4)); }); })) / 10.0)) * 10.0)))), Value(function(w6730, "ink", 2, {t_46452}, 2)), Value(function(w6731, "lit", 1, {Value(on13_46466), Value(test_46479), Value(rpm_46480)}, 2)), Value(less(lengthOf(get(L3_46465, NM(2545), SITE(62241)), SITE(62242)), Value(1.0), 1)), Value((equal(kind3_46461, TX(1422)) && (test_46479 || (on13_46466 && ({ Value t95821 = get(t_46452, NM(0), SITE(62243)); less(t95821, Value((num(best2_46463) * 0.985)), 1); }))))), (equal(kind3_46461, TX(1422)) ? (test_46479 ? Value(1.0) : ({ const Value t95822[] = {Value((((num(get(t_46452, NM(0), SITE(62244))) / num(best2_46463)) - 0.8) / 0.185))}; call(G.clamp2_98, undefined, t95822, uint32_t(1)); })) : Value(0.0))});
(void)({ const Value t95823 = get(v_46487, NM(242), SITE(62245)); set(self, NM(242), t95823, SITE(62246)); t95823; });
Value lit6_46488 = ({ const Value t95824 = get(L3_46465, NM(2545), SITE(62247)); ({ const Value t95825[] = {Value(function(w6732, "", 0, {}, 2))}; invoke(t95824, NM(16), SITE(62248), t95825, uint32_t(1)); }); }); Value said_46489 = (((!truthy(quiet4_46464) && !equal(get(v_46487, NM(35), SITE(62251)), TX(2))) && ({ Value t95826 = Value(toStr(get(v_46487, NM(899), SITE(62252)))); !equal(t95826, Value(toStr(get(v_46487, NM(35), SITE(62253))))); })) ? made(SHAPE(1194), {Value(toStr(get(v_46487, NM(899), SITE(62249)))), Value(toStr(get(v_46487, NM(35), SITE(62250)))), Value(0.0), Value(0.0)}) : null);
(void)({ const Value t95827 = self; ({ const Value t95828[] = {x_46455, L3_46465, Value(function(w6733, "", 2, {x_46455, quiet4_46464, D9_46456, S37_46457, t_46452, o_46453, Value(rpm_46480), Value(on13_46466), L3_46465, v_46487, Value(first3_46475), last4_46474, said_46489, lit6_46488, self}, 2))}; invoke(t95827, NM(964), SITE(62254), t95828, uint32_t(3)); }); });
if (truthy(said_46489)) {
(void)({ const Value t95829 = listed({Value(!truthy(get(said_46489, NM(2529), SITE(62255)))), Value(!truthy(get(said_46489, NM(2528), SITE(62256))))}); set(self, NM(2532), t95829, SITE(62257)); t95829; });
}
if (less(last4_46474, Value(0.995), 0)) {
{
(void)({ const Value t95830[] = {last4_46474}; call(dim12_46476, undefined, t95830, uint32_t(1)); });
if (truthy(({ const Value t95831 = lit6_46488; ({ const Value t95832[] = {Value(function(w6734, "", 1, {}, 2))}; invoke(t95831, NM(55), SITE(62258), t95832, uint32_t(1)); }); }))) {
(void)({ const Value t95833 = self; ({ const Value t95834[] = {x_46455, L3_46465, Value(function(w6735, "", 2, {last4_46474, x_46455, lit6_46488}, 2))}; invoke(t95833, NM(964), SITE(62259), t95834, uint32_t(3)); }); });
}
}
}
if (truthy(({ const Value t95838 = ({ const Value t95837 = ({ const Value t95836 = ({ const Value t95835 = get(element(get(L3_46465, NM(2545), SITE(62260)), 0.0), NM(126), SITE(62261)); !truthy(t95835) ? t95835 : Value(!truthy(quiet4_46464)); }); !truthy(t95836) ? t95836 : Value(!equal(get(v_46487, NM(35), SITE(62262)), TX(2))); }); !truthy(t95837) ? t95837 : get(self, NM(2532), SITE(62263)); }); !truthy(t95838) ? t95838 : Value(!truthy(get(G.low_60, NM(2365), SITE(62264)))); }))) {
(void)({ const Value t95839 = self; ({ const Value t95840[] = {x_46455, L3_46465, v_46487}; invoke(t95839, NM(2549), SITE(62265), t95840, uint32_t(3)); }); });
}
if (truthy(({ const bool t95842 = row7_46462; t95842 ? Value(t95842) : ({ const bool t95841 = equal(kind3_46461, TX(1422)); !t95841 ? Value(t95841) : get(element(get(L3_46465, NM(2545), SITE(62266)), 0.0), NM(126), SITE(62267)); }); }))) {
(void)({ const Value t95843 = self; ({ const Value t95844[] = {x_46455, L3_46465, (row7_46462 ? kind3_46461 : TX(1334)), D9_46456, (test_46479 ? Value(1.0) : ({ const Value t95845[] = {Value((((num(get(t_46452, NM(0), SITE(62268))) / num(best2_46463)) - 0.74) / 0.245))}; call(G.clamp2_98, undefined, t95845, uint32_t(1)); })), Value((!test_46479 && ({ Value t95846 = get(t_46452, NM(0), SITE(62269)); less(t95846, Value((num(best2_46463) * 0.985)), 1); }))), Value(flash4_46481), Value(on13_46466)}; invoke(t95843, NM(72), SITE(62270), t95844, uint32_t(8)); }); });
}
(void)({ const Value t95849 = ({ const Value t95848 = ({ const Value t95847 = get(self, NM(762), SITE(62271)); truthy(t95847) ? t95847 : Value(less(get(G.EYE_75, NM(101), SITE(62272)), Value(0.5), 1)); }); truthy(t95848) ? t95848 : Value(less(get(G.HUD_63, NM(218), SITE(62273)), Value(0.0), 1)); }); set(self, NM(2473), t95849, SITE(62274)); t95849; });
if (truthy(get(self, NM(762), SITE(62275)))) {
(void)({ const Value t95850 = self; ({ const Value t95851[] = {x_46455, t_46452}; invoke(t95850, NM(464), SITE(62276), t95851, uint32_t(2)); }); });
} else {
if (!truthy(get(self, NM(276), SITE(62277)))) {
{
if ((!truthy(get(self, NM(2473), SITE(62278))) || less(get(t_46452, NM(1840), SITE(62279)), Value(99.5), 0))) {
(void)({ const Value t95852 = self; ({ const Value t95853[] = {x_46455, Value(({ Value t95854 = get(L3_46465, NM(1058), SITE(62280)); (num(t95854) - num(get(L3_46465, NM(345), SITE(62281)))); })), get(L3_46465, NM(13), SITE(62282)), TX(5102), ({ const Value t95855 = get(t_46452, NM(1840), SITE(62283)); !t95855.none() ? t95855 : Value(100.0); }), Value(0.0)}; invoke(t95852, NM(2474), SITE(62284), t95853, uint32_t(6)); }); });
}
if ((!truthy(get(self, NM(2473), SITE(62285))) || less(get(t_46452, NM(1847), SITE(62286)), Value(99.5), 0))) {
(void)({ const Value t95856 = self; ({ const Value t95857[] = {x_46455, ({ Value t95858 = get(L3_46465, NM(1058), SITE(62287)); add(t95858, get(L3_46465, NM(345), SITE(62288))); }), get(L3_46465, NM(13), SITE(62289)), TX(5103), ({ const Value t95859 = get(t_46452, NM(1847), SITE(62290)); !t95859.none() ? t95859 : Value(100.0); }), Value(1.0)}; invoke(t95856, NM(2474), SITE(62291), t95857, uint32_t(6)); }); });
}
}
}
}
(void)({ const Value t95860 = self; ({ const Value t95861[] = {x_46455, t_46452, L3_46465, Value(less(get(self, NM(608), SITE(62292)), Value(0.0), 1))}; invoke(t95860, NM(258), SITE(62293), t95861, uint32_t(4)); }); });
(void)({ const Value t95862 = self; ({ const Value t95863[] = {x_46455, t_46452, L3_46465}; invoke(t95862, NM(520), SITE(62294), t95863, uint32_t(3)); }); });
return undefined;
}
// on 7073
Value w6789(const Call& c) { Globals& G = *now_; (void)c;     Value p_46762 = c[0]; Value v_46763 = c[1]; Value t_46764 = c[2]; 
Value f3_46765 = ({ const Value t96346[] = {Value(((({ Value t96347 = get(v_46763, NM(0), SITE(62773)); (num(t96347) / num(get(v_46763, NM(2007), SITE(62774)))); }) - 0.8) / 0.2))}; call(G.clamp3_150, undefined, t96346, uint32_t(1)); }); Value I2_46766 = TX(5938);
{ double i_46767 = 0.0;
for (; (i_46767 < 10.0); (i_46767 = (i_46767 + 1.0))) {
{
bool on13_46768 = ({ double t96349 = (num(f3_46765) * 10.0); (t96349 > i_46767); }); Value c2_46769 = ((i_46767 < 4.0) ? TX(6357) : ((i_46767 < 8.0) ? TX(6358) : TX(6359)));
if (on13_46768) {
{
(void)({ const double t96350 = 0.25; set(get(p_46762, NM(7), SITE(62775)), NM(45), Value(t96350), SITE(62776)); t96350; });
(void)({ const Value t96351 = p_46762; ({ const Value t96352[] = {Value(((-5.4) + (i_46767 * 1.2))), Value((-5.0)), Value(0.8), c2_46769}; invoke(t96351, NM(231), SITE(62777), t96352, uint32_t(4)); }); });
(void)({ const double t96353 = 1.0; set(get(p_46762, NM(7), SITE(62778)), NM(45), Value(t96353), SITE(62779)); t96353; });
}
}
(void)({ const Value t96354 = p_46762; ({ const Value t96355[] = {Value(((-5.4) + (i_46767 * 1.2))), Value((-5.0)), Value(0.42), (on13_46768 ? c2_46769 : TX(210))}; invoke(t96354, NM(231), SITE(62780), t96355, uint32_t(4)); }); });
}
} }
(void)({ const Value t96356 = p_46762; ({ const Value t96357[] = {get(v_46763, NM(35), SITE(62781)), Value(0.0), Value(0.2), Value(4.6), I2_46766, made(SHAPE(1085), {Value(0.6), Value(0.17), Value(0.5)})}; invoke(t96356, NM(2438), SITE(62782), t96357, uint32_t(6)); }); });
(void)({ const Value t96358 = p_46762; ({ const Value t96359[] = {Value((Jround((num(get(v_46763, NM(0), SITE(62783))) / 100.0)) * 100.0)), Value(3.8), Value((-2.0)), Value(1.15), I2_46766, G.TALL2_164}; invoke(t96358, NM(2438), SITE(62784), t96359, uint32_t(6)); }); });
(void)({ const Value t96360 = p_46762; ({ const Value t96361[] = {get(v_46763, NM(899), SITE(62785)), Value((-4.0)), Value((-2.0)), Value(1.3), I2_46766, G.TALL2_164}; invoke(t96360, NM(2438), SITE(62786), t96361, uint32_t(6)); }); });
(void)({ const Value t96362 = p_46762; ({ const Value t96363[] = {Value(Jround(num(get(v_46763, NM(1472), SITE(62787))))), Value((-4.0)), Value(2.0), Value(1.1), I2_46766, G.TALL2_164}; invoke(t96362, NM(2438), SITE(62788), t96363, uint32_t(6)); }); });
(void)({ const Value t96364 = p_46762; ({ const Value t96365[] = {Value(Jround(num(get(v_46763, NM(2323), SITE(62789))))), Value(4.0), Value(2.0), Value(1.1), I2_46766, G.TALL2_164}; invoke(t96364, NM(2438), SITE(62790), t96365, uint32_t(6)); }); });
(void)({ const Value t96366[] = {p_46762, Value((-5.8)), Value((-3.45)), Value(11.6), Value(0.5), Value(({ Value t96367 = get(v_46763, NM(0), SITE(62791)); (num(t96367) / num(get(v_46763, NM(288), SITE(62792)))); })), I2_46766, TX(6360)}; call(G.bar_176, undefined, t96366, uint32_t(8)); });
return undefined;
}
// function 8236
Value w6928(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value r_47357 = c[0]; 
if (!truthy(get(r_47357, NM(1215), SITE(64269)))) {
throw Thrown{get(r_47357, NM(2635), SITE(64270))};
}
(void)({ const double t97886 = 0.0; set(self, NM(2574), Value(t97886), SITE(64271)); t97886; });
return undefined;
}
// lanesOf 8500
Value w6971(const Call& c) { (void)c;     Value q2_47496 = c[0]; Value dir_47497 = c[1]; 
return Value(std::floor(num(add((less(dir_47497, Value(0.0), 1) ? get(q2_47496, NM(115), SITE(64488)) : get(q2_47496, NM(235), SITE(64489))), Value(0.02)))));
}
// draw 12383
Value w7217(const Call& c) { Globals& G = *now_; (void)c;     Value P14_48862 = c[0]; Value r_48863 = c[1]; Value s2_48864 = c[2]; 
(void)({ const Value t100904 = P14_48862; ({ const Value t100905[] = {Value(2.0), Value((-2.0)), Value(42.0), Value(17.0), G.CREAM_483}; invoke(t100904, NM(82), SITE(66489), t100905, uint32_t(5)); }); });
(void)({ const Value t100906 = P14_48862; ({ const Value t100907[] = {Value(1.4), Value(14.6), Value(43.2), Value(1.4), listed({Value(206.0), Value(188.0), Value(148.0)})}; invoke(t100906, NM(82), SITE(66490), t100907, uint32_t(5)); }); });
(void)({ const Value t100908 = P14_48862; ({ const Value t100909[] = {listed({listed({Value(1.4), Value(15.8)}), listed({Value(5.0), Value(20.0)}), listed({Value(41.0), Value(20.0)}), listed({Value(44.6), Value(15.8)})}), ({ const Value t100910 = P14_48862; ({ const Value t100911[] = {G.COPPER_486}; invoke(t100910, NM(249), SITE(66491), t100911, uint32_t(1)); }); })}; invoke(t100908, NM(245), SITE(66492), t100909, uint32_t(2)); }); });
(void)({ const Value t100912[] = {P14_48862, Value(5.0), Value(3.0), Value(3.0), Value(4.0), Value(1.8), Value(7.0), s2_48864, Value(0.3)}; call(G.win_491, undefined, t100912, uint32_t(9)); });
(void)({ const Value t100913[] = {P14_48862, Value(31.6), Value(3.0), Value(3.0), Value(4.0), Value(1.8), Value(7.0), add(s2_48864, Value(1.0)), Value(0.3)}; call(G.win_491, undefined, t100913, uint32_t(9)); });
(void)({ const Value t100914 = P14_48862; ({ const Value t100915[] = {Value(12.0), Value(17.0), Value(22.0), Value(13.0), G.CREAM_483}; invoke(t100914, NM(82), SITE(66493), t100915, uint32_t(5)); }); });
(void)({ const Value t100916[] = {P14_48862, Value(14.0), Value(20.0), Value(6.0), Value(3.3), Value(1.6), Value(6.0), add(s2_48864, Value(2.0)), Value(0.3)}; call(G.win_491, undefined, t100916, uint32_t(9)); });
(void)({ const Value t100917 = P14_48862; ({ const Value t100918[] = {Value(11.4), Value(28.6), Value(23.2), Value(1.2), listed({Value(206.0), Value(188.0), Value(148.0)})}; invoke(t100917, NM(82), SITE(66494), t100918, uint32_t(5)); }); });
Value l_48865 = Value(array());
{ double e_48866 = 0.0;
for (; (e_48866 <= 12.0); (e_48866 = (e_48866 + 1.0))) {
{
double t_48867 = (M_PI * (1.0 - (e_48866 / 12.0)));
(void)({ const Value t100920 = l_48865; ({ const Value t100921[] = {listed({Value((23.0 + (11.0 * std::cos(t_48867)))), Value((29.6 + (13.0 * std::sin(t_48867))))})}; invoke(t100920, NM(2), SITE(66495), t100921, uint32_t(1)); }); });
}
} }
(void)({ const Value t100922 = P14_48862; ({ const Value t100923[] = {l_48865, ({ const Value t100924 = P14_48862; ({ const Value t100925[] = {G.COPPER_486}; invoke(t100924, NM(249), SITE(66496), t100925, uint32_t(1)); }); })}; invoke(t100922, NM(245), SITE(66497), t100923, uint32_t(2)); }); });
for (Walk t100926(listed({Value((-5.6)), Value(0.0), Value(5.6)})); t100926.next();) { Value a2_48868 = t100926.now();
(void)({ const Value t100927 = P14_48862; ({ const Value t100928[] = {listed({listed({listed({Value((23.0 + (num(a2_48868) * 1.5))), Value(31.0)}), listed({Value((23.0 + (num(a2_48868) * 0.5))), Value(42.0)})})}), listed({Value(92.0), Value(122.0), Value(108.0)}), Value(1.0)}; invoke(t100927, NM(246), SITE(66498), t100928, uint32_t(3)); }); });
}
(void)({ const Value t100929 = P14_48862; ({ const Value t100930[] = {Value(20.6), Value(41.6), Value(4.8), Value(5.0), G.CREAM_483}; invoke(t100929, NM(82), SITE(66499), t100930, uint32_t(5)); }); });
(void)({ const Value t100931[] = {P14_48862, Value(22.0), Value(42.6), Value(1.0), Value(0.0), Value(2.0), Value(2.8), s2_48864, Value(0.4)}; call(G.win_491, undefined, t100931, uint32_t(9)); });
(void)({ const Value t100932[] = {P14_48862, Value(20.6), Value(46.4), Value(4.8), Value(4.6), G.COPPER_486, Value(0.3)}; call(G.tri_490, undefined, t100932, uint32_t(7)); });
(void)({ const Value t100933[] = {P14_48862, Value(23.0), Value(51.0)}; call(G.cross_492, undefined, t100933, uint32_t(3)); });
(void)({ const Value t100934 = P14_48862; ({ const Value t100935[] = {Value(14.0), Value((-2.0)), Value(18.0), Value(20.0), G.CREAM_483}; invoke(t100934, NM(82), SITE(66500), t100935, uint32_t(5)); }); });
(void)({ const Value t100936 = P14_48862; ({ const Value t100937[] = {listed({listed({Value(13.4), Value(17.8)}), listed({Value(23.0), Value(23.4)}), listed({Value(32.6), Value(17.8)})}), G.CREAM_483}; invoke(t100936, NM(245), SITE(66501), t100937, uint32_t(2)); }); });
for (Walk t100938(listed({Value(14.6), Value(19.0), Value(25.6), Value(30.0)})); t100938.next();) { Value a2_48869 = t100938.now();
(void)({ const Value t100939 = P14_48862; ({ const Value t100940[] = {a2_48869, Value(0.0), Value(1.4), Value(17.0), listed({Value(238.0), Value(228.0), Value(200.0)})}; invoke(t100939, NM(82), SITE(66502), t100940, uint32_t(5)); }); });
}
(void)({ const Value t100941 = P14_48862; ({ const Value t100942[] = {Value(21.0), Value(0.0), Value(4.0), Value(7.0), listed({Value(92.0), Value(66.0), Value(48.0)})}; invoke(t100941, NM(82), SITE(66503), t100942, uint32_t(5)); }); });
(void)({ const Value t100943[] = {P14_48862, Value(21.6), Value(9.4), Value(1.0), Value(0.0), Value(2.8), Value(5.0), add(s2_48864, Value(3.0)), Value(0.3)}; call(G.win_491, undefined, t100943, uint32_t(9)); });
return undefined;
}
// altfarm 15571
Value w7426(const Call& c) { (void)c;     Value K_50319 = c[0]; Value i_50320 = c[1]; Value T4_50321 = c[2]; 
Value P14_50322 = f126(K_50319, T4_50321, made(SHAPE(1270), {Value(0.2), Value((less(({ const Value t105113 = T4_50321; ({ const Value t105114[] = {Value(5.0)}; invoke(t105113, NM(126), SITE(69396), t105114, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); double w_50323 = 12.4; double H6_50324 = 3.1; double H22_50325 = 6.2; Value reed3_50326 = listed({Value(126.0), Value(112.0), Value(88.0)}); Value white2_50327 = listed({Value(226.0), Value(222.0), Value(210.0)});
(void)({ const Value t105115 = P14_50322; ({ const Value t105116[] = {Value((w_50323 * 0.5)), Value((-0.3)), Value(27.0), Value((H6_50324 + 0.3)), Value(8.4), listed({Value(146.0), Value(84.0), Value(66.0)}), reed3_50326, Value(4.0)}; invoke(t105115, NM(151), SITE(69397), t105116, uint32_t(8)); }); });
(void)({ const Value t105117 = P14_50322; ({ const Value t105118[] = {Value(15.0), Value(0.9), Value(6.0), Value(1.0), Value(2.9), Value(0.0), Value(1.2), Value(1.4), get(i_50320, NM(106), SITE(69398)), made(SHAPE(30), {white2_50327})}; invoke(t105117, NM(254), SITE(69399), t105118, uint32_t(10)); }); });
(void)({ const Value t105119 = P14_50322; ({ const Value t105120[] = {listed({listed({Value(0.0), Value((-0.3))}), listed({Value(0.0), Value(H22_50325)}), listed({Value((w_50323 / 2.0)), Value(13.4)}), listed({Value(w_50323), Value(H22_50325)}), listed({Value(w_50323), Value((-0.3))})}), listed({Value(156.0), Value(82.0), Value(62.0)})}; invoke(t105119, NM(245), SITE(69400), t105120, uint32_t(2)); }); });
Value l_50328 = Value(array());
{ double e_50329 = 0.0;
for (; (e_50329 <= 8.0); (e_50329 = (e_50329 + 1.0))) {
{
double a2_50330 = ((e_50329 * w_50323) / 8.0); double top2_50331 = (H22_50325 + ((1.0 - (std::fabs((a2_50330 - (w_50323 / 2.0))) / (w_50323 / 2.0))) * 7.2));
(void)({ const Value t105122 = l_50328; ({ const Value t105123[] = {listed({listed({Value(a2_50330), Value(0.0)}), listed({Value(a2_50330), Value(top2_50331)})})}; invoke(t105122, NM(2), SITE(69401), t105123, uint32_t(1)); }); });
}
} }
for (Walk t105124(listed({Value(0.0), Value(1.1), Value(2.2), Value(H6_50324), Value(4.2), Value(5.2), Value(H22_50325), Value(7.8), Value(9.4), Value(11.0)})); t105124.next();) { Value b_50332 = t105124.now();
{
double q2_50333 = (less(b_50332, Value(H22_50325), 1) ? ((((num(b_50332) - H22_50325) / 7.2) * w_50323) / 2.0) : 0.0);
(void)({ const Value t105125 = l_50328; ({ const Value t105126[] = {listed({listed({Value(q2_50333), b_50332}), listed({Value((w_50323 - q2_50333)), b_50332})})}; invoke(t105125, NM(2), SITE(69402), t105126, uint32_t(1)); }); });
}
}
(void)({ const Value t105127 = P14_50322; ({ const Value t105128[] = {l_50328, white2_50327, Value(Jmax(0.8, (0.2 * num(get(T4_50321, NM(235), SITE(69403))))))}; invoke(t105127, NM(246), SITE(69404), t105128, uint32_t(3)); }); });
(void)({ const Value t105129 = P14_50322; ({ const Value t105130[] = {listed({listed({Value((-0.7)), Value((H22_50325 - 0.8))}), listed({Value((w_50323 / 2.0)), Value(13.4)}), listed({Value((w_50323 + 0.7)), Value((H22_50325 - 0.8))}), listed({Value((w_50323 + 0.8)), Value((H22_50325 - 0.2))}), listed({Value((w_50323 / 2.0)), Value(14.4)}), listed({Value((-0.8)), Value((H22_50325 - 0.2))})}), ({ const Value t105131 = P14_50322; ({ const Value t105132[] = {reed3_50326}; invoke(t105131, NM(249), SITE(69405), t105132, uint32_t(1)); }); })}; invoke(t105129, NM(245), SITE(69406), t105130, uint32_t(2)); }); });
(void)({ const Value t105133 = P14_50322; ({ const Value t105134[] = {listed({listed({listed({Value((w_50323 / 2.0)), Value(14.2)}), listed({Value(((w_50323 / 2.0) - 1.1)), Value(15.4)})}), listed({listed({Value((w_50323 / 2.0)), Value(14.2)}), listed({Value(((w_50323 / 2.0) + 1.1)), Value(15.4)})})}), white2_50327, Value(Jmax(1.0, (0.2 * num(get(T4_50321, NM(235), SITE(69407))))))}; invoke(t105133, NM(246), SITE(69408), t105134, uint32_t(3)); }); });
(void)({ const Value t105135 = P14_50322; ({ const Value t105136[] = {Value(1.4), Value(1.2), Value(4.0), Value(1.0), Value(2.8), Value(0.0), Value(1.4), Value(1.3), add(get(i_50320, NM(106), SITE(69409)), Value(1.0)), made(SHAPE(30), {white2_50327})}; invoke(t105135, NM(254), SITE(69410), t105136, uint32_t(10)); }); });
(void)({ const Value t105137 = P14_50322; ({ const Value t105138[] = {Value(2.6), Value(4.2), Value(3.0), Value(1.0), Value(3.0), Value(0.0), Value(1.2), Value(1.2), add(get(i_50320, NM(106), SITE(69411)), Value(2.0)), made(SHAPE(30), {white2_50327})}; invoke(t105137, NM(254), SITE(69412), t105138, uint32_t(10)); }); });
(void)({ const Value t105139 = P14_50322; ({ const Value t105140[] = {Value(5.4), Value(0.0), Value(1.6), Value(2.2), listed({Value(52.0), Value(104.0), Value(84.0)})}; invoke(t105139, NM(82), SITE(69413), t105140, uint32_t(5)); }); });
(void)({ const Value t105141 = P14_50322; ({ const Value t105142[] = {Value((-9.0)), Value(0.0), Value(0.5), Value(3.6), white2_50327}; invoke(t105141, NM(82), SITE(69414), t105142, uint32_t(5)); }); });
(void)({ const Value t105143 = P14_50322; ({ const Value t105144[] = {Value((-4.4)), Value(0.0), Value(0.5), Value(3.6), white2_50327}; invoke(t105143, NM(82), SITE(69415), t105144, uint32_t(5)); }); });
(void)({ const Value t105145 = P14_50322; ({ const Value t105146[] = {listed({listed({Value((-9.6)), Value(3.6)}), listed({Value((-6.5)), Value(5.0)}), listed({Value((-3.4)), Value(3.6)})}), white2_50327}; invoke(t105145, NM(245), SITE(69416), t105146, uint32_t(2)); }); });
if (less(get(T4_50321, NM(235), SITE(69417)), Value(1.2), 1)) {
(void)({ const Value t105147 = P14_50322; ({ const Value t105148[] = {({ const Value t105149 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0)}); ({ const Value t105150[] = {Value(function(w7427, "", 1, {}, 2))}; invoke(t105149, NM(16), SITE(69418), t105150, uint32_t(1)); }); }), white2_50327, Value(1.0)}; invoke(t105147, NM(246), SITE(69419), t105148, uint32_t(3)); }); });
}
(void)({ const Value t105151 = P14_50322; ({ const Value t105152[] = {Value((-14.0)), Value(0.0), Value(13.0), TX(82), Value(Jmod(num(get(i_50320, NM(106), SITE(69420))), 5.0))}; invoke(t105151, NM(261), SITE(69421), t105152, uint32_t(5)); }); });
(void)({ const Value t105153 = P14_50322; ({ const Value t105154[] = {Value(37.0), Value(0.0), Value(12.0), TX(82), Value(Jmod(num(get(i_50320, NM(106), SITE(69422))), 7.0))}; invoke(t105153, NM(261), SITE(69423), t105154, uint32_t(5)); }); });
return undefined;
}
// function 17497
Value w7583(const Call& c) { (void)c;     Value e_51301 = c[0]; 
return Value((less(get(e_51301, NM(333), SITE(70998)), Value(255.0), 1) && less(get(e_51301, NM(333), SITE(70999)), Value(290.0), 0)));
}
// hopharvest 18065
Value w7621(const Call& c) { Globals& G = *now_; (void)c;     Value K_51488 = c[0]; Value q2_51489 = c[1]; Value T4_51490 = c[2]; 
Value doy_51491 = ({ const Value t108167[] = {K_51488}; call(G.doyOf_402, undefined, t108167, uint32_t(1)); }); Value P14_51492 = f126(K_51488, T4_51490, undefined); bool on13_51493 = (less(doy_51491, Value(236.0), 1) && less(doy_51491, Value(264.0), 0));
if ((on13_51493 && less(get(get(K_51488, NM(171), SITE(71274)), NM(352), SITE(71275)), Value((-2.0)), 1))) {
{
(void)({ const Value t108168 = K_51488; ({ const Value t108169[] = {made(SHAPE(1262), {TX(1798), get(q2_51489, NM(77), SITE(71276)), Value(1.0), Value(0.0), Value(4.2), TX(6610), Value(0.0), Value(1.0)}), get(q2_51489, NM(108), SITE(71277)), get(T4_51490, NM(1435), SITE(71278))}; invoke(t108168, NM(1476), SITE(71279), t108169, uint32_t(3)); }); });
(void)({ const Value t108170 = P14_51492; ({ const Value t108171[] = {Value((-8.6)), Value(0.8), Value(5.8), Value(0.3), listed({Value(120.0), Value(90.0), Value(66.0)})}; invoke(t108170, NM(82), SITE(71280), t108171, uint32_t(5)); }); });
for (Walk t108172(listed({Value((-7.6)), Value((-4.0))})); t108172.next();) { Value a2_51494 = t108172.now();
(void)({ const Value t108173 = P14_51492; ({ const Value t108174[] = {a2_51494, Value(0.45), Value(0.45), listed({Value(44.0), Value(44.0), Value(44.0)})}; invoke(t108173, NM(231), SITE(71281), t108174, uint32_t(4)); }); });
}
(void)({ const Value t108175 = P14_51492; ({ const Value t108176[] = {listed({listed({Value((-8.6)), Value(1.1)}), listed({Value((-8.2)), Value(2.9)}), listed({Value((-5.6)), Value(3.6)}), listed({Value((-3.0)), Value(2.8)}), listed({Value((-2.8)), Value(1.1)})}), listed({Value(110.0), Value(142.0), Value(72.0)})}; invoke(t108175, NM(245), SITE(71282), t108176, uint32_t(2)); }); });
(void)({ const Value t108177[] = {K_51488, q2_51489, Value((-9.6)), made(SHAPE(1291), {TX(625), Value(1.0), Value(2.0), TX(6595)})}; call(G.one2_644, undefined, t108177, uint32_t(4)); });
(void)({ const Value t108178[] = {K_51488, q2_51489, Value(3.4), made(SHAPE(4), {TX(959), Value((-1.0))}), Value(1.0)}; call(G.one2_644, undefined, t108178, uint32_t(5)); });
}
} else {
{
(void)({ const Value t108179 = P14_51492; ({ const Value t108180[] = {Value((-3.0)), Value(0.0), Value(6.0), Value(1.0), listed({Value(130.0), Value(100.0), Value(70.0)})}; invoke(t108179, NM(82), SITE(71283), t108180, uint32_t(5)); }); });
{ double e_51495 = 0.0;
for (; (e_51495 < 3.0); (e_51495 = (e_51495 + 1.0))) {
(void)({ const Value t108182 = P14_51492; ({ const Value t108183[] = {listed({listed({listed({Value((-3.0)), Value((0.3 + (e_51495 * 0.3)))}), listed({Value(3.0), Value((0.3 + (e_51495 * 0.3)))})})}), get(P14_51492, NM(239), SITE(71284)), Value(0.7)}; invoke(t108182, NM(246), SITE(71285), t108183, uint32_t(3)); }); });
} }
(void)({ const Value t108184 = P14_51492; ({ const Value t108185[] = {listed({listed({listed({Value(4.0), Value(0.0)}), listed({Value(4.8), Value(7.0)})}), listed({listed({Value(5.2), Value(0.0)}), listed({Value(4.8), Value(7.0)})})}), listed({Value(140.0), Value(112.0), Value(80.0)}), Value(1.5)}; invoke(t108184, NM(246), SITE(71286), t108185, uint32_t(3)); }); });
}
}
return undefined;
}
// combine 18376
Value w7649(const Call& c) { Globals& G = *now_; (void)c;     Value K_51671 = c[0]; Value q2_51672 = c[1]; Value T4_51673 = c[2]; 
Value doy_51674 = ({ const Value t108669[] = {K_51671}; call(G.doyOf_402, undefined, t108669, uint32_t(1)); }); bool on13_51675 = (less(doy_51674, Value(186.0), 1) && less(doy_51674, Value(236.0), 0));
Value g_51676 = ({ const Value t108670[] = {K_51671, Value(70.0), Value(1.5), Value((num(({ const Value t108671 = T4_51673; ({ const Value t108672[] = {Value(1.0)}; invoke(t108671, NM(126), SITE(71592), t108672, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_401, undefined, t108670, uint32_t(4)); }); Value X_51677 = ((on13_51675 && less(get(get(K_51671, NM(120), SITE(71596)), NM(488), SITE(71597)), Value(0.3), 0)) ? ({ Value t108673 = get(q2_51672, NM(77), SITE(71593)); add(t108673, get(g_51676, NM(7), SITE(71594))); }) : get(q2_51672, NM(77), SITE(71595))); Value d_51678 = (on13_51675 ? get(g_51676, NM(114), SITE(71598)) : Value(1.0)); const Value t108676 = listOf(({ const Value t108674 = T4_51673; ({ const Value t108675[] = {X_51677}; invoke(t108674, NM(53), SITE(71599), t108675, uint32_t(1)); }); })); Value x_51679 = element(t108676, 0.0); Value y_51680 = element(t108676, 1.0); Value P14_51681 = ({ Value t108678 = ({ Obj* t108677 = object(3); copyInto(t108677, T4_51673); t108677->put(NM(7), x_51679); t108677->put(NM(8), y_51680); Value{t108677}; }); f126(K_51671, t108678, made(SHAPE(183), {d_51678})); }); Value col_51682 = ({ Value t108679 = listed({listed({Value(206.0), Value(60.0), Value(48.0)}), listed({Value(84.0), Value(140.0), Value(70.0)}), listed({Value(220.0), Value(190.0), Value(70.0)})}); element(t108679, Jmod(std::fabs(num(get(q2_51672, NM(110), SITE(71600)))), 3.0)); });
(void)({ const Value t108680 = T4_51673; ({ const Value t108681[] = {x_51679, y_51680, Value(4.0)}; invoke(t108680, NM(315), SITE(71601), t108681, uint32_t(3)); }); });
if (!on13_51675) {
{
(void)({ const Value t108682 = K_51671; ({ const Value t108683[] = {made(SHAPE(434), {TX(1798), get(q2_51672, NM(77), SITE(71602)), Value(1.0), Value(0.0), Value(4.4), TX(6624), Value(0.0), Value(1.0), Value(true)}), get(q2_51672, NM(108), SITE(71603)), get(T4_51673, NM(1435), SITE(71604))}; invoke(t108682, NM(1476), SITE(71605), t108683, uint32_t(3)); }); });
(void)({ const Value t108684 = P14_51681; ({ const Value t108685[] = {Value((-9.0)), Value(0.7), Value(6.0), Value(1.7), listed({Value(120.0), Value(92.0), Value(66.0)})}; invoke(t108684, NM(82), SITE(71606), t108685, uint32_t(5)); }); });
for (Walk t108686(listed({Value((-8.0)), Value((-4.0))})); t108686.next();) { Value a2_51683 = t108686.now();
(void)({ const Value t108687 = P14_51681; ({ const Value t108688[] = {a2_51683, Value(0.5), Value(0.5), listed({Value(44.0), Value(44.0), Value(44.0)})}; invoke(t108687, NM(231), SITE(71607), t108688, uint32_t(4)); }); });
}
return undefined;
}
}
(void)({ const Value t108689 = P14_51681; ({ const Value t108690[] = {listed({listed({Value((-4.0)), Value(1.1)}), listed({Value((-4.2)), Value(3.2)}), listed({Value((-1.6)), Value(3.7)}), listed({Value(1.4), Value(3.7)}), listed({Value(1.6), Value(1.1)})}), col_51682}; invoke(t108689, NM(245), SITE(71608), t108690, uint32_t(2)); }); });
(void)({ const Value t108691 = P14_51681; ({ const Value t108692[] = {Value(1.2), Value(1.7), Value(1.5), Value(2.0), listed({Value(80.0), Value(96.0), Value(106.0)})}; invoke(t108691, NM(82), SITE(71609), t108692, uint32_t(5)); }); });
(void)({ const Value t108693 = P14_51681; ({ const Value t108694[] = {Value(1.4), Value(0.95), Value(0.95), listed({Value(40.0), Value(42.0), Value(42.0)})}; invoke(t108693, NM(231), SITE(71610), t108694, uint32_t(4)); }); });
(void)({ const Value t108695 = P14_51681; ({ const Value t108696[] = {Value(1.4), Value(0.95), Value(0.45), listed({Value(214.0), Value(190.0), Value(90.0)})}; invoke(t108695, NM(231), SITE(71611), t108696, uint32_t(4)); }); });
(void)({ const Value t108697 = P14_51681; ({ const Value t108698[] = {Value((-3.0)), Value(0.6), Value(0.6), listed({Value(40.0), Value(42.0), Value(42.0)})}; invoke(t108697, NM(231), SITE(71612), t108698, uint32_t(4)); }); });
(void)({ const Value t108699 = P14_51681; ({ const Value t108700[] = {listed({listed({Value(2.4), Value(1.0)}), listed({Value(4.4), Value(0.3)}), listed({Value(4.4), Value(1.3)}), listed({Value(2.6), Value(1.6)})}), listed({Value(196.0), Value(70.0), Value(50.0)})}; invoke(t108699, NM(245), SITE(71613), t108700, uint32_t(2)); }); });
(void)({ const Value t108701 = P14_51681; ({ const Value t108702[] = {Value(4.9), Value(1.1), Value(0.75), null}; invoke(t108701, NM(231), SITE(71614), t108702, uint32_t(4)); }); });
{ double e_51684 = 0.0;
for (; (e_51684 < 3.0); (e_51684 = (e_51684 + 1.0))) {
{
double u_51685 = ({ double t108705 = (num(get(K_51671, NM(123), SITE(71615))) * 2.0); (t108705 + (({ double t108704 = e_51684; (t108704 * G.TAU7_392); }) / 3.0)); });
(void)({ const Value t108706 = P14_51681; ({ const Value t108707[] = {listed({listed({listed({Value(4.9), Value(1.1)}), listed({Value((4.9 + (std::cos(u_51685) * 0.75))), Value((1.1 + (std::sin(u_51685) * 0.75)))})})}), get(P14_51681, NM(239), SITE(71616)), Value(1.0)}; invoke(t108706, NM(246), SITE(71617), t108707, uint32_t(3)); }); });
}
} }
{ double e_51686 = 0.0;
for (; (e_51686 < 7.0); (e_51686 = (e_51686 + 1.0))) {
{
Value u_51687 = ({ Value t108709 = get(K_51671, NM(123), SITE(71618)); f58(t108709, 0.4, e_51686, Value(7.0), undefined); });
(void)({ Value t108720 = get(K_51671, NM(128), SITE(71619)); Value t108721 = ({ const Value t108710 = P14_51681; ({ const Value t108711[] = {Value(((-4.0) - (num(u_51687) * 7.0)))}; invoke(t108710, NM(83), SITE(71620), t108711, uint32_t(1)); }); }); Value t108722 = ({ const Value t108712 = P14_51681; ({ const Value t108713[] = {Value((1.0 + (num(u_51687) * 1.6)))}; invoke(t108712, NM(241), SITE(71621), t108713, uint32_t(1)); }); }); double t108723 = ({ double t108714 = (0.3 + (1.5 * num(u_51687))); (t108714 * num(get(T4_51673, NM(235), SITE(71622)))); }); Value t108724 = ({ const Value t108715 = K_51671; ({ const Value t108716[] = {get(get(K_51671, NM(171), SITE(71623)), NM(274), SITE(71624)), ({ const Value t108717 = get(K_51671, NM(171), SITE(71625)); ({ const Value t108718[] = {listed({Value(200.0), Value(176.0), Value(120.0)})}; invoke(t108717, NM(267), SITE(71626), t108718, uint32_t(1)); }); }), Value(0.7)}; invoke(t108715, NM(234), SITE(71627), t108716, uint32_t(3)); }); }); double t108725 = ({ double t108719 = (0.3 * (1.0 - num(u_51687))); (t108719 * Jmin(1.0, (num(u_51687) * 8.0))); }); f66(t108720, t108721, t108722, t108723, t108724, Value(t108725), Value(e_51686)); });
}
} }
return undefined;
}
// terrace 18593
Value w7668(const Call& c) { Globals& G = *now_; (void)c;     Value sd_51796 = c[0]; Value X_51797 = c[1]; 
return ({ const Value t109085[] = {({ const Value t109086[] = {sd_51796, Value(1470.0), Value((num(X_51797) / 520.0))}; call(G.noise_227, undefined, t109086, uint32_t(3)); }), Value(0.2), Value(0.34)}; call(G.ease_225, undefined, t109085, uint32_t(3)); });
}
// horn 20998
Value w7760(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t109669 = self; needObject(t109669); Value Q2_52072 = get(t109669, NM(1154), SITE(72284)); Value T4_52073 = get(t109669, NM(830), SITE(72285)); Value A3_52074 = get(Q2_52072, NM(1902), SITE(72286)); Value s2_52075 = get(T4_52073, NM(77), SITE(72287));
(void)({ const double t109670 = Jmin(6.0, num(add(get(self, NM(2012), SITE(72288)), Value(1.0)))); set(self, NM(2012), Value(t109670), SITE(72289)); t109670; });
bool still12_52076 = less(get(self, NM(2012), SITE(72290)), Value(3.4), 1); Value l_52077 = ({ const Value t109673 = ({ const Value t109671 = get(T4_52073, NM(183), SITE(72291)); ({ const Value t109672[] = {Value(function(w7761, "", 1, {s2_52075}, 2))}; invoke(t109671, NM(52), SITE(72292), t109672, uint32_t(1)); }); }); ({ const Value t109674[] = {Value(function(w7762, "", 2, {s2_52075}, 2))}; invoke(t109673, NM(67), SITE(72293), t109674, uint32_t(1)); }); });
Box* n3_52078 = box(Value(0.0));
Value soon2_52079 = Value(function(w7763, "soon2", 2, {Value(reinterpret_cast<uint64_t>(n3_52078), 0), self}, 2));
if (!still12_52076) {
(void)({ const Value t109675 = self; ({ const Value t109676[] = {Value(false)}; invoke(t109675, NM(517), SITE(72294), t109676, uint32_t(1)); }); });
}
if (still12_52076) {
return Value(0.0);
}
for (Walk t109677(l_52077); t109677.next();) { Value o_52085 = t109677.now();
{
Value c2_52086 = ({ const Value t109678[] = {o_52085}; call(G.classOf_746, undefined, t109678, uint32_t(1)); }); Value r_52087 = ({ const Value t109679 = self; invoke(t109679, NM(1269), SITE(72295), nullptr, uint32_t(0)); }); bool truck3_52088 = (equal(c2_52086, TX(1285)) || equal(c2_52086, TX(1853)));
if (less(n3_52078->v, Value(2.0), 3)) {
break;
}
if (equal(c2_52086, TX(1226))) {
{
(void)({ const double t109680 = 2.4; set(o_52085, NM(551), Value(t109680), SITE(72296)); t109680; });
(n3_52078->v = Value((num(n3_52078->v) + 1.0)));
if (less(r_52087, get(A3_52074, NM(533), SITE(72297)), 0)) {
(void)({ const Value t109681[] = {o_52085, Value(function(w7764, "", 1, {self}, 2))}; call(soon2_52079, undefined, t109681, uint32_t(2)); });
}
continue;
}
}
if (({ Value t109683 = ({ const Value t109682 = self; invoke(t109682, NM(1269), SITE(72298), nullptr, uint32_t(0)); }); less(t109683, get(A3_52074, NM(574), SITE(72299)), 0); })) {
{
(n3_52078->v = Value((num(n3_52078->v) + 1.0)));
(void)({ const Value t109684[] = {o_52085, Value(function(w7765, "", 1, {}, 2))}; call(soon2_52079, undefined, t109684, uint32_t(2)); });
}
}
if (less(r_52087, (truck3_52088 ? ({ const Value t109685 = get(A3_52074, NM(1690), SITE(72300)); !t109685.none() ? t109685 : get(A3_52074, NM(533), SITE(72301)); }) : get(A3_52074, NM(533), SITE(72302))), 0)) {
{
(n3_52078->v = Value((num(n3_52078->v) + 1.0)));
(void)({ const Value t109686[] = {o_52085, Value(function(w7766, "", 1, {Value(truck3_52088), A3_52074, self}, 2))}; call(soon2_52079, undefined, t109686, uint32_t(2)); });
}
}
}
}
return n3_52078->v;
}
// function 21311
Value w7784(const Call& c) { (void)c;   const Value art2_52134 = c.fn->held_()[0];  Value e_52136 = c[0]; 
return ({ const bool t109833 = less(element(e_52136, 1.0), Value(0.0), 1); !t109833 ? Value(t109833) : ({ const bool t109832 = (!equal(Value(kindOf(element(e_52136, 0.0))), TX(1754)) || !truthy(art2_52134)); t109832 ? Value(t109832) : element(art2_52134, element(e_52136, 0.0)); }); });
}
// put6 21423
Value f7791(Value k_52214, Value x_52215, Value prep_52216, Value T4_52190, double dir_52202, Value moto2_52198, Value st4_52189, Value L3_52207, Value V3_52201) { 
Value o_52217 = ({ const Value t110057 = T4_52190; ({ const Value t110058[] = {x_52215, Value(dir_52202), ({ const Value t110059 = get(T4_52190, NM(4), SITE(72691)); ({ const Value t110060[] = {x_52215, Value(0.0)}; invoke(t110059, NM(53), SITE(72692), t110060, uint32_t(2)); }); }), Value((truthy(moto2_52198) ? 1.0 : 0.0)), get(st4_52189, NM(1393), SITE(72693)), listed({k_52214, Value(1.0), Value(1.0)}), Value(function(w7792, "", 1, {prep_52216, L3_52207, V3_52201, moto2_52198}, 2))}; invoke(t110057, NM(232), SITE(72694), t110058, uint32_t(7)); }); });
if (truthy(o_52217)) {
(void)({ const Value t110061 = L3_52207; ({ const Value t110062[] = {o_52217}; invoke(t110061, NM(2), SITE(72695), t110062, uint32_t(1)); }); });
}
return o_52217;
}
// function 21836
Value w7844(const Call& c) { (void)c;     Value i_52451 = c[0]; 
return Value((((equal(get(i_52451, NM(56), SITE(73395)), TX(40)) || equal(get(i_52451, NM(56), SITE(73396)), TX(41))) || equal(get(i_52451, NM(56), SITE(73397)), TX(173))) || equal(get(i_52451, NM(56), SITE(73398)), TX(56))));
}
// soft 22885
Value w7942(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_52995 = c[0]; Value t111941 = c[1]; if (t111941.undef()) t111941 = Value(1.0); Value dir_52996 = t111941; Value t111942 = c[2]; if (t111942.undef()) t111942 = Value(0.0); Value v_52997 = t111942; 
return Value((!truthy(get(({ const Value t111943 = get(get(self, NM(830), SITE(74634)), NM(80), SITE(74635)); ({ const Value t111944[] = {s2_52995}; invoke(t111943, NM(53), SITE(74636), t111944, uint32_t(1)); }); }), NM(453), SITE(74637))) && less(({ const Value t111945 = get(self, NM(830), SITE(74638)); ({ const Value t111946[] = {made(SHAPE(1346), {s2_52995, dir_52996, v_52997})}; invoke(t111945, NM(419), SITE(74639), t111946, uint32_t(1)); }); }), Value((-0.66)), 2)));
}
// doze 24926
Value w8077(const Call& c) { Globals& G = *now_; (void)c;     Value t_53786 = c[0]; 
return made(SHAPE(1374), {Value(0.47), Value((-0.12)), listed({Value(0.2), Value((-0.4))}), listed({Value(0.16), Value((-0.4))}), listed({listed({Value(0.62), Value(0.0)}), listed({Value(0.56), Value(0.0)})}), Value((0.55 + (0.06 * num(({ const Value t114636[] = {Value((num(t_53786) * 1.3))}; call(G.sin2_846, undefined, t114636, uint32_t(1)); })))))});
}
// P5 26023
Value w8177(const Call& c) { Globals& G = *now_; (void)c;     Value s2_53929 = c[0]; 
return (G.DOM3_878 ? ({ const Value t114880[] = {s2_53929}; construct(global(NM(369), SITE(77723)), t114880, uint32_t(1)); }) : s2_53929);
}
// sitAt 26160
Value w8181(const Call& c) { Globals& G = *now_; (void)c;     Value q2_53961 = c[0]; 
return ({ const Value t114945 = q2_53961; Value t114944 = get(t114945, NM(53), SITE(77753)); if (t114944.none()) { t114944 = ({ Value t114954 = ({ const Value t114946[] = {Value(({ Value t114947 = element(get(q2_53961, NM(548), SITE(77755)), 1.0); (num(t114947) - num(element(get(q2_53961, NM(767), SITE(77756)), 1.0))); })), Value(({ Value t114948 = element(get(q2_53961, NM(767), SITE(77757)), 0.0); (num(t114948) - num(element(get(q2_53961, NM(548), SITE(77758)), 0.0))); }))}; call(G.atan2_874, undefined, t114946, uint32_t(2)); }); add(t114954, Value(std::asin(num(({ const Value t114949[] = {Value(({ double t114953 = (num(element(get(q2_53961, NM(767), SITE(77759)), 1.0)) - 0.17); (t114953 / num(({ const Value t114950[] = {Value(({ Value t114951 = element(get(q2_53961, NM(767), SITE(77760)), 0.0); (num(t114951) - num(element(get(q2_53961, NM(548), SITE(77761)), 0.0))); })), Value(({ Value t114952 = element(get(q2_53961, NM(548), SITE(77762)), 1.0); (num(t114952) - num(element(get(q2_53961, NM(767), SITE(77763)), 1.0))); }))}; call(G.hypot3_875, undefined, t114950, uint32_t(2)); }))); }))}; call(G.clamp4_222, undefined, t114949, uint32_t(1)); }))))); }); set(t114945, NM(53), t114944, SITE(77754)); } t114944; });
}
// lin 29013
Value w8227(const Call& c) { (void)c;     Value v_54166 = c[0]; 
(void)(v_54166 = Value((num(v_54166) / 255.0)));
return Value((less(v_54166, Value(0.04045), 2) ? (num(v_54166) / 12.92) : Jpow((num(add(v_54166, Value(0.055))) / 1.055), 2.4)));
}
// open 29255
Value w8261(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_54320 = c[0]; Value side7_54321 = c[1]; 
for (Walk t115564(listed({Value((-14.0)), Value(0.0), Value(14.0)})); t115564.next();) { Value d_54322 = t115564.now();
if (truthy(({ const Value t115565 = self; ({ const Value t115566[] = {Value(std::floor(({ Value t115567 = add(X_54320, d_54322); (num(t115567) / G.STEP3_975); }))), side7_54321}; invoke(t115565, NM(101), SITE(78152), t115566, uint32_t(2)); }); }))) {
return Value(false);
}
}
return Value((!truthy(({ const Value t115568 = self; ({ const Value t115569[] = {X_54320, side7_54321, Value(10.0)}; invoke(t115568, NM(382), SITE(78153), t115569, uint32_t(3)); }); })) || equal(({ const Value t115570 = self; ({ const Value t115571[] = {X_54320, side7_54321, Value(10.0)}; invoke(t115570, NM(382), SITE(78154), t115571, uint32_t(3)); }); }), TX(52))));
}
// function 29639
Value w8322(const Call& c) { (void)c;     Value a2_54502 = c[0]; 
return ({ const bool t115953 = !truthy(get(a2_54502, NM(928), SITE(78444))); !t115953 ? Value(t115953) : lengthOf(get(get(a2_54502, NM(601), SITE(78445)), NM(1495), SITE(78446)), SITE(78447)); });
}
// function 29648
Value w8327(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_54511 = c[0]; 
return Value(!truthy(({ const Value t115970 = ({ const Value t115969 = get(self, NM(873), SITE(78471)); invoke(t115969, NM(270), SITE(78472), nullptr, uint32_t(0)); }); ({ const Value t115971[] = {Value(function(w8328, "", 1, {q2_54511}, 2))}; invoke(t115970, NM(55), SITE(78473), t115971, uint32_t(1)); }); })));
}
// inside12 29750
Value f8336(Value S37_54538, Value k_54541) { 
return lengthOf(({ const Value t116152 = get(S37_54538, NM(183), SITE(78632)); ({ const Value t116153[] = {Value(function(w8337, "", 1, {k_54541}, 2))}; invoke(t116152, NM(52), SITE(78633), t116153, uint32_t(1)); }); }), SITE(78634));
}
// function 30455
Value w8362(const Call& c) { (void)c;     Value y_54642 = c[0]; 
return listed({listed({Value((-5.2)), y_54642}), listed({Value((-1.8)), y_54642})});
}
// function 30714
Value w8397(const Call& c) { (void)c;   Box* plan8_54773 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value g_54735 = c.fn->held_()[1];  Value t_54796 = c[0]; 
return ({ const Value t117256 = ({ const Value t117253 = get(plan8_54773->v, NM(183), SITE(79618)); ({ const Value t117254[] = {Value(function(w8398, "", 1, {t_54796}, 2))}; invoke(t117253, NM(55), SITE(79619), t117254, uint32_t(1)); }); }); !truthy(t117256) ? t117256 : Value(!({ Value t117255 = get(g_54735, NM(82), SITE(79620)); f755(t117255, get(t_54796, NM(82), SITE(79621)), Value((-0.1)), undefined); })); });
}
// function 35627
static Sleeper g8505(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_55127 = c[0]; 
Value a2_55128 = ({ const Value t118689 = S37_55127; ({ const Value t118690[] = {({ const Value t118691 = S37_55127; ({ const Value t118692[] = {TX(886), TX(672), TX(671)}; invoke(t118691, NM(919), SITE(80709), t118692, uint32_t(3)); }); }), ({ const Value t118693 = S37_55127; ({ const Value t118694[] = {TX(12), TX(9)}; invoke(t118693, NM(919), SITE(80710), t118694, uint32_t(2)); }); })}; invoke(t118689, NM(920), SITE(80711), t118690, uint32_t(2)); }); }); Value c2_55129 = ({ const Value t118695 = S37_55127; ({ const Value t118696[] = {TX(1221), ({ Value t118697 = get(a2_55128, NM(7), SITE(80712)); add(t118697, Value((num(get(a2_55128, NM(114), SITE(80713))) * 0.7))); }), Value((num(get(S37_55127, NM(108), SITE(80714))) - 0.05)), made(SHAPE(189), {({ const Value t118698 = S37_55127; ({ const Value t118699[] = {TX(6738), TX(857), TX(6635)}; invoke(t118698, NM(919), SITE(80715), t118699, uint32_t(3)); }); })})}; invoke(t118695, NM(927), SITE(80716), t118696, uint32_t(4)); }); });
(void)({ const Value t118700 = S37_55127; ({ const Value t118701[] = {({ const Value t118702 = Value(function(w8506, "", 0, {a2_55128, c2_55129}, 0)); call(t118702, undefined, nullptr, uint32_t(0)); })}; invoke(t118700, NM(317), SITE(80717), t118701, uint32_t(1)); }); });
(void)({ const Value t118703 = TX(919); set(a2_55128, NM(113), t118703, SITE(80718)); t118703; });
(void)({ const double t118704 = 1.0; set(a2_55128, NM(638), Value(t118704), SITE(80719)); t118704; });
(void)(co_await Each{({ const Value t118705 = a2_55128; ({ const Value t118706[] = {get(S37_55127, NM(7), SITE(80720)), get(S37_55127, NM(108), SITE(80721)), made(SHAPE(186), {Value(true), Value(1.0)})}; invoke(t118705, NM(918), SITE(80722), t118706, uint32_t(3)); }); })});
if (truthy(({ const Value t118707 = S37_55127; ({ const Value t118708[] = {Value(0.6)}; invoke(t118707, NM(221), SITE(80723), t118708, uint32_t(1)); }); }))) {
{
(void)({ const Value t118709 = S37_55127; ({ const Value t118710[] = {TX(1222), Value((-22.0)), c2_55129}; invoke(t118709, NM(902), SITE(80724), t118710, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t118711 = a2_55128; ({ const Value t118712[] = {TX(180), Value(3.0)}; invoke(t118711, NM(922), SITE(80725), t118712, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t118713 = a2_55128; ({ const Value t118714[] = {TX(1223), ({ const Value t118715 = S37_55127; ({ const Value t118716[] = {Value(8.0), Value(16.0)}; invoke(t118715, NM(115), SITE(80726), t118716, uint32_t(2)); }); }), made(SHAPE(104), {TX(6739)})}; invoke(t118713, NM(922), SITE(80727), t118714, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t118717 = a2_55128; ({ const Value t118718[] = {TX(180), Value(2.0)}; invoke(t118717, NM(922), SITE(80728), t118718, uint32_t(2)); }); })});
}
} else {
(void)(co_await Each{({ const Value t118719 = a2_55128; ({ const Value t118720[] = {TX(180), Value(3.0)}; invoke(t118719, NM(922), SITE(80729), t118720, uint32_t(2)); }); })});
}
(void)({ const Value t118721 = TX(919); set(a2_55128, NM(113), t118721, SITE(80730)); t118721; });
(void)(co_await Each{({ const Value t118722 = a2_55128; ({ const Value t118723[] = {Value((equal(get(a2_55128, NM(100), SITE(80731)), TX(12)) ? 1.0 : (-1.0))), made(SHAPE(186), {Value(true), Value(1.0)})}; invoke(t118722, NM(924), SITE(80732), t118723, uint32_t(2)); }); })});
co_return undefined;
}
Value w8505(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8505(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 35910
static Sleeper g8526(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_55184 = c[0]; 
Value a2_55185 = ({ const Value t119276 = S37_55184; ({ const Value t119277[] = {TX(684), TX(12)}; invoke(t119276, NM(920), SITE(81110), t119277, uint32_t(2)); }); }); Value b_55186 = ({ const Value t119278 = S37_55184; ({ const Value t119279[] = {TX(684), TX(9)}; invoke(t119278, NM(920), SITE(81111), t119279, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t119280 = S37_55184; ({ const Value t119281[] = {({ const Value t119282 = a2_55185; ({ const Value t119283[] = {Value((num(get(S37_55184, NM(7), SITE(81112))) - 0.5)), get(S37_55184, NM(108), SITE(81113)), made(SHAPE(246), {Value(function(w8527, "stop", 0, {}, 2))})}; invoke(t119282, NM(918), SITE(81114), t119283, uint32_t(3)); }); }), ({ const Value t119284 = b_55186; ({ const Value t119285[] = {add(get(S37_55184, NM(7), SITE(81115)), Value(0.5)), get(S37_55184, NM(108), SITE(81116))}; invoke(t119284, NM(918), SITE(81117), t119285, uint32_t(2)); }); })}; invoke(t119280, NM(270), SITE(81118), t119281, uint32_t(2)); }); })});
Value j_55187 = get(get(S37_55184, NM(939), SITE(81119)), NM(78), SITE(81120));
(void)(co_await Each{({ const Value t119286 = S37_55184; ({ const Value t119287[] = {({ const Value t119288 = a2_55185; ({ const Value t119289[] = {(equal(j_55187, TX(70)) ? TX(1025) : ({ const Value t119290 = S37_55184; ({ const Value t119291[] = {TX(1111), TX(1116), TX(959)}; invoke(t119290, NM(919), SITE(81121), t119291, uint32_t(3)); }); })), Value(2.0)}; invoke(t119288, NM(922), SITE(81122), t119289, uint32_t(2)); }); }), ({ const Value t119292 = b_55186; ({ const Value t119293[] = {(equal(j_55187, TX(70)) ? TX(1025) : TX(1111)), Value(2.0)}; invoke(t119292, NM(922), SITE(81123), t119293, uint32_t(2)); }); })}; invoke(t119286, NM(270), SITE(81124), t119287, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t119294[] = {S37_55184, a2_55185, b_55186, ({ const Value t119295 = S37_55184; ({ const Value t119296[] = {Value(10.0), Value(26.0)}; invoke(t119295, NM(115), SITE(81125), t119296, uint32_t(2)); }); })}; call(G.chat_6079, undefined, t119294, uint32_t(4)); })});
(void)(co_await Each{({ const Value t119297 = S37_55184; ({ const Value t119298[] = {({ const Value t119299 = a2_55185; ({ const Value t119300[] = {TX(959), Value(1.4)}; invoke(t119299, NM(922), SITE(81126), t119300, uint32_t(2)); }); }), ({ const Value t119301 = b_55186; ({ const Value t119302[] = {TX(959), Value(1.4)}; invoke(t119301, NM(922), SITE(81127), t119302, uint32_t(2)); }); })}; invoke(t119297, NM(270), SITE(81128), t119298, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t119303 = S37_55184; ({ const Value t119304[] = {({ const Value t119305 = a2_55185; ({ const Value t119306[] = {Value(1.0)}; invoke(t119305, NM(924), SITE(81129), t119306, uint32_t(1)); }); }), ({ const Value t119307 = b_55186; ({ const Value t119308[] = {Value((-1.0))}; invoke(t119307, NM(924), SITE(81130), t119308, uint32_t(1)); }); })}; invoke(t119303, NM(270), SITE(81131), t119304, uint32_t(2)); }); })});
co_return undefined;
}
Value w8526(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8526(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// L4 36760
Value w8580(const Call& c) { (void)c;     Value r_55332 = c[0]; Value f3_55333 = c[1]; Value H6_55334 = c[2]; Value T4_55335 = c[3]; Value t120216 = c[4]; if (t120216.undef()) t120216 = Value(0.08); Value g_55336 = t120216; 
return listed({listed({Value((num(r_55332) - num(g_55336))), H6_55334, T4_55335}), listed({r_55332, H6_55334, T4_55335}), listed({Value((num(f3_55333) - num(g_55336))), H6_55334, T4_55335}), listed({f3_55333, H6_55334, T4_55335})});
}
// out 37195
static Sleeper g8600(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value t120436 = c[0]; if (t120436.undef()) t120436 = Value(0.0); Value side7_55418 = t120436; Value t120437 = c[1]; if (t120437.undef()) t120437 = Value(object()); Value o_55419 = t120437; 
{ double n3_55420 = 0.0;
for (; (n3_55420 < 3.0); (n3_55420 = (n3_55420 + 1.0))) {
{
const Value t120439 = listOf(get(get(self, NM(873), SITE(81975)), NM(322), SITE(81976))); Value a2_55421 = element(t120439, 0.0); Value b_55422 = element(t120439, 1.0); Value sd_55423 = ({ const Value t120441 = side7_55418; truthy(t120441) ? t120441 : Value((({ double t120440 = (num(get(self, NM(7), SITE(81977))) - num(a2_55421)); (t120440 < (num(b_55422) - num(get(self, NM(7), SITE(81978))))); }) ? (-1.0) : 1.0)); }); Value X02_55424 = (less(sd_55423, Value(0.0), 0) ? ({ const Value t120442[] = {Value((-75.0)), Value((num(a2_55421) - 2.5))}; call(G.max8_1163, undefined, t120442, uint32_t(2)); }) : ({ const Value t120443[] = {Value(75.0), add(b_55422, Value(2.5))}; call(G.min8_1162, undefined, t120443, uint32_t(2)); })); Value z0_55425 = ({ const Value t120444 = get(o_55419, NM(108), SITE(81979)); !t120444.none() ? t120444 : get(self, NM(108), SITE(81980)); });
Value X_55426 = X02_55424;
if (!truthy(get(self, NM(431), SITE(81981)))) {
{ double i_55427 = 0.0;
for (; truthy(({ const bool t120447 = (i_55427 < 6.0); !t120447 ? Value(t120447) : ({ const Value t120446[] = {get(self, NM(873), SITE(81982)), self, X_55426, z0_55425, made(SHAPE(1439), {Value(false)})}; call(G.touch_6092, undefined, t120446, uint32_t(5)); }); })); (i_55427 = (i_55427 + 1.0))) {
(void)(X_55426 = ({ Value t120448 = X_55426; add(t120448, Value((num(sd_55423) * 0.8))); }));
} }
}
(void)(co_await Each{({ const Value t120449 = self; ({ const Value t120450[] = {X_55426, ({ const Value t120451 = get(o_55419, NM(108), SITE(81983)); !t120451.none() ? t120451 : (truthy(get(self, NM(431), SITE(81986))) ? get(G.Z2_1170, NM(111), SITE(81984)) : get(self, NM(108), SITE(81985))); }), o_55419}; invoke(t120449, NM(918), SITE(81987), t120450, uint32_t(3)); }); })});
if ((({ Value t120452 = get(self, NM(7), SITE(81988)); less(t120452, Value((num(element(get(get(self, NM(873), SITE(81989)), NM(322), SITE(81990)), 0.0)) - 1.0)), 0); }) || ({ Value t120453 = get(self, NM(7), SITE(81991)); less(t120453, add(element(get(get(self, NM(873), SITE(81992)), NM(322), SITE(81993)), 1.0), Value(1.0)), 1); }))) {
break;
}
}
} }
(void)({ const bool t120454 = true; set(self, NM(928), Value(t120454), SITE(81994)); t120454; });
co_return undefined;
}
Value w8600(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8600(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// constructor 37615
Value w8655(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_55597 = c[0]; Value guests2_55598 = c[1]; Value t121061 = c[2]; if (t121061.undef()) t121061 = Value(object()); const Value t121062 = t121061; needObject(t121062); Value t121063 = get(t121062, NM(1270), SITE(82493)); if (t121063.undef()) t121063 = get(global(NM(14), SITE(82494)), NM(1270), SITE(82495)); Value random_55599 = t121063; 
(void)({ const Value t121064 = w_55597; set(self, NM(4), t121064, SITE(82496)); t121064; });
(void)({ const Value t121065 = guests2_55598; set(self, NM(1399), t121065, SITE(82497)); t121065; });
(void)({ const Value t121066 = random_55599; set(self, NM(1269), t121066, SITE(82498)); t121066; });
(void)({ const Value t121067 = Value(array()); set(self, NM(2848), t121067, SITE(82499)); t121067; });
(void)({ const Value t121068 = Value(array()); set(self, NM(12), t121068, SITE(82500)); t121068; });
(void)({ const Value t121069 = Value(array()); set(self, NM(924), t121069, SITE(82501)); t121069; });
(void)({ const Value t121070 = construct(global(NM(454), SITE(82502)), nullptr, uint32_t(0)); set(self, NM(2845), t121070, SITE(82503)); t121070; });
(void)({ const double t121071 = 0.0; set(self, NM(2833), Value(t121071), SITE(82504)); t121071; });
(void)({ const double t121072 = 0.0; set(self, NM(122), Value(t121072), SITE(82505)); t121072; });
(void)({ const Value t121073 = listed({Value((-9.0)), Value(9.0)}); set(self, NM(322), t121073, SITE(82506)); t121073; });
(void)({ const Value t121074 = made(SHAPE(1458), {Value(18.0), TX(35)}); set(self, NM(939), t121074, SITE(82507)); t121074; });
(void)({ const Value t121075 = Value(function(w8656, "", 0, {self}, 2)); set(guests2_55598, NM(125), t121075, SITE(82508)); t121075; });
(void)({ const Value t121076 = Value(function(w8659, "", 4, {guests2_55598, self}, 2)); set(guests2_55598, NM(2233), t121076, SITE(82509)); t121076; });
(void)({ const Value t121077 = Value(object()); set(self, NM(1896), t121077, SITE(82510)); t121077; });
(void)({ const Value t121078 = null; set(self, NM(494), t121078, SITE(82511)); t121078; });
(void)({ const Value t121079 = null; set(self, NM(1913), t121079, SITE(82512)); t121079; });
return self;
}
// function 37627
Value w8656(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return (!truthy(get(self, NM(929), SITE(82516))) ? Value(array()) : ({ const Value t121083 = ({ const Value t121081 = ({ const Value t121080 = self; invoke(t121080, NM(270), SITE(82513), nullptr, uint32_t(0)); }); ({ const Value t121082[] = {Value(function(w8657, "", 1, {}, 2))}; invoke(t121081, NM(52), SITE(82514), t121082, uint32_t(1)); }); }); ({ const Value t121084[] = {Value(function(w8658, "", 1, {self}, 2))}; invoke(t121083, NM(16), SITE(82515), t121084, uint32_t(1)); }); }));
}
// smoke 38466
Value w8808(const Call& c) { Globals& G = *now_; (void)c;     Value K_56330 = c[0]; Value a2_56331 = c[1]; Value x_56332 = c[2]; Value y_56333 = c[3]; Value m3_56334 = c[4]; Value t_56335 = c[5]; 
Value P14_56336 = ({ const Value t122504[] = {K_56330, a2_56331, x_56332, y_56333, m3_56334}; call(G.pen2_1186, undefined, t122504, uint32_t(5)); });
(void)({ const Value t122505 = get(K_56330, NM(128), SITE(83604)); invoke(t122505, NM(31), SITE(83605), nullptr, uint32_t(0)); });
{ double i_56337 = 0.0;
for (; (i_56337 < 7.0); (i_56337 = (i_56337 + 1.0))) {
{
Value u_56338 = ({ Value t122507 = get(K_56330, NM(123), SITE(83606)); f58(t122507, 0.3, i_56337, Value(7.0), undefined); });
(void)({ Value t122511 = get(K_56330, NM(128), SITE(83608)); ({ const double t122510 = ({ Value t122509 = ({ const Value t122508 = get(a2_56331, NM(951), SITE(83607)); truthy(t122508) ? t122508 : Value(0.35); }); (num(t122509) * (1.0 - num(u_56338))); }); set(t122511, NM(45), Value(t122510), SITE(83609)); t122510; }); });
(void)({ const Value t122512 = P14_56336; ({ const Value t122513[] = {Value(({ double t122515 = (0.25 * std::sin(({ double t122514 = (num(u_56338) * 5.0); (t122514 + (i_56337 * 2.0)); }))); (t122515 + (num(u_56338) * 0.5)); })), ({ Value t122517 = ({ const Value t122516 = get(a2_56331, NM(182), SITE(83610)); truthy(t122516) ? t122516 : Value(0.9); }); add(t122517, Value((num(u_56338) * 2.0))); }), Value((0.12 + (0.35 * num(u_56338)))), ({ const Value t122518[] = {({ const Value t122519 = get(a2_56331, NM(149), SITE(83611)); truthy(t122519) ? t122519 : TX(359); })}; call(t_56335, undefined, t122518, uint32_t(1)); }), Value(false)}; invoke(t122512, NM(231), SITE(83612), t122513, uint32_t(5)); }); });
}
} }
(void)({ const Value t122520 = get(K_56330, NM(128), SITE(83613)); invoke(t122520, NM(38), SITE(83614), nullptr, uint32_t(0)); });
return undefined;
}
// rnd 38607
Value w8826(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t122694[] = {get(get(self, NM(4), SITE(83716)), NM(106), SITE(83717)), Value(830.0), Value(({ const Value t122695 = self; const Value t122697 = get(t122695, NM(115), SITE(83718)); const double t122698 = (num(t122697) + 1.0); set(t122695, NM(115), Value(t122698), SITE(83719)); t122698; }))}; call(G.hash_226, undefined, t122694, uint32_t(3)); });
}
// glider 38727
Value w8835(const Call& c) { (void)c;     Value c2_56499 = c[0]; Value x_56500 = c[1]; Value y_56501 = c[2]; Value m3_56502 = c[3]; Value d_56503 = c[4]; Value o_56504 = c[5]; 
double k_56505 = Jmax(num(m3_56502), 0.55);
(void)({ const Value t122868 = ({ const Value t122866 = o_56504; ({ const Value t122867[] = {listed({Value(222.0), Value(224.0), Value(224.0)})}; invoke(t122866, NM(173), SITE(83910), t122867, uint32_t(1)); }); }); set(c2_56499, NM(25), t122868, SITE(83911)); t122868; });
(void)({ const Value t122869 = get(o_56504, NM(239), SITE(83912)); set(c2_56499, NM(158), t122869, SITE(83913)); t122869; });
(void)({ const double t122870 = 0.7; set(c2_56499, NM(162), Value(t122870), SITE(83914)); t122870; });
(void)({ const Value t122871 = c2_56499; invoke(t122871, NM(31), SITE(83915), nullptr, uint32_t(0)); });
(void)({ const Value t122872 = c2_56499; ({ const Value t122873[] = {x_56500, y_56501}; invoke(t122872, NM(180), SITE(83916), t122873, uint32_t(2)); }); });
(void)({ const Value t122874 = c2_56499; ({ const Value t122875[] = {Value((num(d_56503) * k_56505)), Value(k_56505)}; invoke(t122874, NM(155), SITE(83917), t122875, uint32_t(2)); }); });
(void)({ const Value t122876 = c2_56499; invoke(t122876, NM(159), SITE(83918), nullptr, uint32_t(0)); });
(void)({ const Value t122877 = c2_56499; ({ const Value t122878[] = {Value(3.2), Value(0.0)}; invoke(t122877, NM(166), SITE(83919), t122878, uint32_t(2)); }); });
(void)({ const Value t122879 = c2_56499; ({ const Value t122880[] = {Value(1.6), Value((-0.6)), Value(0.0), Value((-0.4))}; invoke(t122879, NM(212), SITE(83920), t122880, uint32_t(4)); }); });
(void)({ const Value t122881 = c2_56499; ({ const Value t122882[] = {Value((-3.6)), Value((-0.1))}; invoke(t122881, NM(165), SITE(83921), t122882, uint32_t(2)); }); });
(void)({ const Value t122883 = c2_56499; ({ const Value t122884[] = {Value((-4.0)), Value((-1.3))}; invoke(t122883, NM(165), SITE(83922), t122884, uint32_t(2)); }); });
(void)({ const Value t122885 = c2_56499; ({ const Value t122886[] = {Value((-3.3)), Value((-1.3))}; invoke(t122885, NM(165), SITE(83923), t122886, uint32_t(2)); }); });
(void)({ const Value t122887 = c2_56499; ({ const Value t122888[] = {Value((-2.9)), Value(0.1)}; invoke(t122887, NM(165), SITE(83924), t122888, uint32_t(2)); }); });
(void)({ const Value t122889 = c2_56499; ({ const Value t122890[] = {Value(0.0), Value(0.6), Value(3.2), Value(0.0)}; invoke(t122889, NM(212), SITE(83925), t122890, uint32_t(4)); }); });
(void)({ const Value t122891 = c2_56499; invoke(t122891, NM(161), SITE(83926), nullptr, uint32_t(0)); });
(void)({ const Value t122892 = c2_56499; invoke(t122892, NM(159), SITE(83927), nullptr, uint32_t(0)); });
double w_56506 = (2.0 + (7.0 * num(({ const Value t122893 = get(o_56504, NM(363), SITE(83928)); truthy(t122893) ? t122893 : Value(0.15); }))));
(void)({ const Value t122894 = c2_56499; ({ const Value t122895[] = {Value(0.9), Value((-0.3))}; invoke(t122894, NM(166), SITE(83929), t122895, uint32_t(2)); }); });
(void)({ const Value t122896 = c2_56499; ({ const Value t122897[] = {Value((0.6 - (w_56506 * 0.15))), Value(((-0.3) - (w_56506 * 0.35)))}; invoke(t122896, NM(165), SITE(83930), t122897, uint32_t(2)); }); });
(void)({ const Value t122898 = c2_56499; ({ const Value t122899[] = {Value(0.0), Value((-0.2))}; invoke(t122898, NM(165), SITE(83931), t122899, uint32_t(2)); }); });
(void)({ const Value t122900 = c2_56499; ({ const Value t122901[] = {Value((0.2 + (w_56506 * 0.1))), Value((w_56506 * 0.28))}; invoke(t122900, NM(165), SITE(83932), t122901, uint32_t(2)); }); });
(void)({ const Value t122902 = c2_56499; invoke(t122902, NM(164), SITE(83933), nullptr, uint32_t(0)); });
(void)({ const Value t122903 = c2_56499; invoke(t122903, NM(161), SITE(83934), nullptr, uint32_t(0)); });
(void)({ const Value t122904 = c2_56499; invoke(t122904, NM(38), SITE(83935), nullptr, uint32_t(0)); });
return undefined;
}
// function 41311
Value w8903(const Call& c) { Globals& G = *now_; (void)c;     const Value t123802 = listOf(c[0]); Value n3_56838 = element(t123802, 0.0); Value c2_56839 = element(t123802, 1.0); Value rim4_56840 = element(t123802, 2.0); Value brake_56841 = element(t123802, 3.0); Value more7_56842 = element(t123802, 4.0); 
return ({ Obj* t123803 = object(5); t123803->put(NM(115), n3_56838); t123803->put(NM(128), c2_56839); t123803->put(NM(206), ({ const Value t123804 = rim4_56840; truthy(t123804) ? t123804 : G.GREY2_1253; })); t123803->put(NM(535), ({ const Value t123805 = brake_56841; truthy(t123805) ? t123805 : TX(6849); })); copyInto(t123803, more7_56842); Value{t123803}; });
}
// draw 41448
Value w8920(const Call& c) { (void)c;     Value x_56953 = c[0]; Value w_56954 = c[1]; Value h4_56955 = c[2]; 
Value g_56956 = ({ const Value t123977 = x_56953; ({ const Value t123978[] = {Value(0.0), Value(0.0), Value(0.0), h4_56955}; invoke(t123977, NM(265), SITE(84726), t123978, uint32_t(4)); }); });
(void)({ const Value t123979 = g_56956; ({ const Value t123980[] = {Value(0.0), TX(6902)}; invoke(t123979, NM(43), SITE(84727), t123980, uint32_t(2)); }); });
(void)({ const Value t123981 = g_56956; ({ const Value t123982[] = {Value(1.0), TX(6903)}; invoke(t123981, NM(43), SITE(84728), t123982, uint32_t(2)); }); });
(void)({ const Value t123983 = g_56956; set(x_56953, NM(25), t123983, SITE(84729)); t123983; });
(void)({ const Value t123984 = x_56953; ({ const Value t123985[] = {Value(0.0), Value(0.0), w_56954, h4_56955}; invoke(t123984, NM(44), SITE(84730), t123985, uint32_t(4)); }); });
(void)({ const double t123986 = 1.6; set(x_56953, NM(162), Value(t123986), SITE(84731)); t123986; });
(void)({ const Value t123987 = TX(6904); set(x_56953, NM(158), t123987, SITE(84732)); t123987; });
(void)({ const Value t123988 = x_56953; invoke(t123988, NM(159), SITE(84733), nullptr, uint32_t(0)); });
{ double i_56957 = (-14.0);
for (; (i_56957 <= 28.0); (i_56957 = (i_56957 + 1.0))) {
{
(void)({ const Value t123990 = x_56953; ({ const Value t123991[] = {Value(({ double t123992 = (num(w_56954) * 0.5); (t123992 + (((i_56957 - 7.0) * num(w_56954)) * 0.03)); })), Value((num(h4_56955) * 0.5))}; invoke(t123990, NM(166), SITE(84734), t123991, uint32_t(2)); }); });
(void)({ const Value t123993 = x_56953; ({ const Value t123994[] = {Value(({ double t123995 = (num(w_56954) * 0.5); (t123995 + (((i_56957 - 7.0) * num(w_56954)) * 0.13)); })), h4_56955}; invoke(t123993, NM(165), SITE(84735), t123994, uint32_t(2)); }); });
}
} }
{ double i_56958 = 0.0;
for (; (i_56958 < 9.0); (i_56958 = (i_56958 + 1.0))) {
{
double y_56959 = (num(h4_56955) * (0.5 + (0.5 * Jpow((i_56958 / 8.0), 1.8))));
(void)({ const Value t123997 = x_56953; ({ const Value t123998[] = {Value(0.0), Value(y_56959)}; invoke(t123997, NM(166), SITE(84736), t123998, uint32_t(2)); }); });
(void)({ const Value t123999 = x_56953; ({ const Value t124000[] = {w_56954, Value(y_56959)}; invoke(t123999, NM(165), SITE(84737), t124000, uint32_t(2)); }); });
}
} }
(void)({ const Value t124001 = x_56953; invoke(t124001, NM(163), SITE(84738), nullptr, uint32_t(0)); });
(void)({ const Value t124002 = TX(6905); set(x_56953, NM(158), t124002, SITE(84739)); t124002; });
(void)({ const double t124003 = 2.4; set(x_56953, NM(162), Value(t124003), SITE(84740)); t124003; });
(void)({ const Value t124004 = x_56953; invoke(t124004, NM(159), SITE(84741), nullptr, uint32_t(0)); });
(void)({ const Value t124005 = x_56953; ({ const Value t124006[] = {Value(0.0), Value((num(h4_56955) * 0.5))}; invoke(t124005, NM(166), SITE(84742), t124006, uint32_t(2)); }); });
(void)({ const Value t124007 = x_56953; ({ const Value t124008[] = {w_56954, Value((num(h4_56955) * 0.5))}; invoke(t124007, NM(165), SITE(84743), t124008, uint32_t(2)); }); });
(void)({ const Value t124009 = x_56953; invoke(t124009, NM(163), SITE(84744), nullptr, uint32_t(0)); });
return undefined;
}
// function 44769
Value w8989(const Call& c) { (void)c;     Value a2_57184 = c[0]; Value b2_57185 = c[1]; 
return add(a2_57184, element(b2_57185, 1.0));
}
// function 44775
Value w8992(const Call& c) { (void)c;     Value t_57188 = c[0]; 
return ({ const Value t124502[] = {element(({ const Value t124503 = t_57188; ({ const Value t124504[] = {TX(1)}; invoke(t124503, NM(20), SITE(85011), t124504, uint32_t(1)); }); }), 1.0)}; call(global(NM(228), SITE(85010)), undefined, t124502, uint32_t(1)); });
}
// engine 46173
Value w9057(const Call& c) { Globals& G = *now_; (void)c;      
return G.engine_6156;
}
// radio 46196
Value w9080(const Call& c) { Globals& G = *now_; (void)c;      
return G.radio_1537;
}
// function 46274
Value w9101(const Call& c) { (void)c;     Value a2_57282 = c[0]; Value c2_57283 = c[1]; 
return Value(double(i32(num(({ double t124694 = (num(a2_57282) * 31.0); add(Value(t124694), ({ const Value t124692 = c2_57283; ({ const Value t124693[] = {Value(0.0)}; invoke(t124692, NM(150), SITE(85115), t124693, uint32_t(1)); }); })); }))) | i32(0.0)));
}
// bell2 47739
Value w9263(const Call& c) { (void)c;     Value x_58337 = c[0]; const Value t126316 = listOf(c[1]); Value m3_58338 = element(t126316, 0.0); Value w_58339 = element(t126316, 1.0); 
return Value(std::exp((-Jpow(((num(x_58337) - num(m3_58338)) / num(w_58339)), 2.0))));
}
// step 49204
Value w9350(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_58736 = c[0]; Value dt_58737 = c[1]; 
(void)({ const Value t127749 = K_58736; set(self, NM(2916), t127749, SITE(86932)); t127749; });
Value o_58738 = get(K_58736, NM(120), SITE(86933)); Value q2_58739 = ({ const Value t127752 = ({ const Value t127750 = self; ({ const Value t127751[] = {o_58738}; invoke(t127750, NM(520), SITE(86934), t127751, uint32_t(1)); }); }); set(self, NM(554), t127752, SITE(86935)); t127752; }); Value r_58740 = get(self, NM(1269), SITE(86936));
if (less(dt_58737, Value(0.0), 1)) {
for (Keys t127753(G.RATES2_1472); t127753.next();) { Value k_58741 = t127753.now();
{
Value R3_58742 = element(G.RATES2_1472, k_58741); Value on13_58743 = (truthy(get(o_58738, NM(453), SITE(86938))) ? Value(0.0) : ({ const Value t127754 = R3_58742; ({ const Value t127755[] = {q2_58739}; invoke(t127754, NM(907), SITE(86937), t127755, uint32_t(1)); }); }));
if (({ Value t127756 = element(get(self, NM(2710), SITE(86939)), k_58741); equal(t127756, ({ 0.0; undefined; })); })) {
(void)({ Value t127760 = get(self, NM(2710), SITE(86944)); ({ const Value t127759 = (truthy(get(R3_58742, NM(457), SITE(86943))) ? ({ const Value t127757[] = {element(get(R3_58742, NM(457), SITE(86940)), 0.0), element(get(R3_58742, NM(457), SITE(86941)), 1.0), call(r_58740, undefined, nullptr, uint32_t(0))}; call(G.mix3_223, undefined, t127757, uint32_t(3)); }) : Value((({ double t127758 = ((-std::log((1.0 - (0.999 * num(call(r_58740, undefined, nullptr, uint32_t(0))))))) * 3600.0); (t127758 / num(get(R3_58742, NM(182), SITE(86942)))); }) * 0.7))); put(t127760, k_58741, t127759); t127759; }); });
}
if (less(on13_58743, Value(0.02), 0)) {
continue;
}
(void)({ const Value t127761 = get(self, NM(2710), SITE(86945)); const Value t127762 = k_58741; const Value t127763 = element(t127761, t127762); const double t127764 = (num(t127763) - (num(dt_58737) * num(on13_58743))); put(t127761, t127762, Value(t127764)); t127764; });
if (less(element(get(self, NM(2710), SITE(86946)), k_58741), Value(0.0), 2)) {
{
(void)({ Value t127769 = get(self, NM(2710), SITE(86950)); ({ const double t127768 = ({ Value t127767 = get(R3_58742, NM(1550), SITE(86947)); (num(t127767) - ({ double t127766 = std::log((1.0 - (0.999 * num(call(r_58740, undefined, nullptr, uint32_t(0)))))); (t127766 * Jmax(10.0, ({ double t127765 = (3600.0 / num(get(R3_58742, NM(182), SITE(86948)))); (t127765 - num(get(R3_58742, NM(1550), SITE(86949)))); }))); })); }); put(t127769, k_58741, Value(t127768)); t127768; }); });
if (less(lengthOf(get(self, NM(183), SITE(86951)), SITE(86952)), Value(9.0), 0)) {
(void)({ const Value t127770 = self; ({ const Value t127771[] = {K_58736, k_58741}; invoke(t127770, NM(2344), SITE(86953), t127771, uint32_t(2)); }); });
}
}
}
}
}
}
{ Value i_58744 = lengthOf(get(self, NM(183), SITE(86954)), SITE(86955));
for (; truthy(({ const double t127773 = num(i_58744); i_58744 = Value((t127773 - 1.0)); t127773; })); ) {
{
Value e_58745 = ({ Value t127774 = get(self, NM(183), SITE(86956)); element(t127774, i_58744); });
(void)({ const Value t127775 = e_58745; const Value t127777 = get(t127775, NM(122), SITE(86957)); const Value t127778 = add(t127777, dt_58737); set(t127775, NM(122), t127778, SITE(86958)); t127778; });
(void)({ const Value t127779 = e_58745; const Value t127781 = get(t127779, NM(83), SITE(86959)); const Value t127782 = add(t127781, Value((num(({ Value t127785 = get(e_58745, NM(2917), SITE(86960)); add(t127785, Value(({ double t127784 = (0.16 * num(get(e_58745, NM(2918), SITE(86961)))); (t127784 * num(({ const Value t127783[] = {get(e_58745, NM(49), SITE(86962)), Value(3.0), Value((num(get(e_58745, NM(122), SITE(86963))) * 0.9))}; call(G.noise_227, undefined, t127783, uint32_t(3)); }))); }))); })) * num(dt_58737)))); set(t127779, NM(83), t127782, SITE(86964)); t127782; });
Value x_58746 = ({ const Value t127786 = K_58736; ({ const Value t127787[] = {get(e_58745, NM(83), SITE(86965)), get(e_58745, NM(108), SITE(86966))}; invoke(t127786, NM(296), SITE(86967), t127787, uint32_t(2)); }); }); double pad3_58747 = ({ double t127789 = (5.0 * num(get(K_58736, NM(181), SITE(86968)))); (t127789 / num(({ Value t127788 = get(e_58745, NM(108), SITE(86969)); add(t127788, get(K_58736, NM(285), SITE(86970))); }))); });
if (((less(get(e_58745, NM(122), SITE(86971)), Value(45.0), 1) || (less(get(e_58745, NM(114), SITE(86975)), Value(0.0), 0) ? less(x_58746, Value((num(get(get(K_58736, NM(82), SITE(86972)), NM(7), SITE(86973))) - pad3_58747)), 0) : less(x_58746, add(get(K_58736, NM(300), SITE(86974)), Value(pad3_58747)), 1))) || (less(get(e_58745, NM(114), SITE(86979)), Value(0.0), 0) ? less(x_58746, add(get(K_58736, NM(300), SITE(86976)), Value(900.0)), 1) : less(x_58746, Value((num(get(get(K_58736, NM(82), SITE(86977)), NM(7), SITE(86978))) - 900.0)), 0)))) {
(void)({ const Value t127790 = get(self, NM(183), SITE(86980)); ({ const Value t127791[] = {i_58744, Value(1.0)}; invoke(t127790, NM(318), SITE(86981), t127791, uint32_t(2)); }); });
} else {
if (((equal(get(e_58745, NM(135), SITE(86982)), TX(451)) && !truthy(get(e_58745, NM(2039), SITE(86983)))) && (std::fabs((num(x_58746) - (num(({ Value t127792 = get(get(K_58736, NM(82), SITE(86984)), NM(7), SITE(86985)); add(t127792, get(K_58736, NM(300), SITE(86986))); })) / 2.0))) < 60.0))) {
{
(void)({ const bool t127793 = true; set(e_58745, NM(2039), Value(t127793), SITE(86987)); t127793; });
(void)({ const Value t127794 = get(self, NM(1336), SITE(86988)); ({ const Value t127795[] = {made(SHAPE(346), {TX(6962), Value((num(get(e_58745, NM(108), SITE(86989))) * 0.6)), Value(0.0)})}; invoke(t127794, NM(2), SITE(86990), t127795, uint32_t(1)); }); });
}
}
}
}
} }
return undefined;
}
// lay3 50447
Value f9449(Value z0_59371, Value z1_59372, Value k_59373, Value c2_59330, Value K_59328, Value dX_59368, Value n3_59367, Value PX_59337, Value PY_59338, Value world_59339) { Globals& G = *now_; 
bool on13_59374 = false;
(void)({ const Value t129643 = c2_59330; invoke(t129643, NM(159), SITE(88476), nullptr, uint32_t(0)); });
{ double X_59375 = (std::floor((num(get(K_59328, NM(117), SITE(88477))) / 10.0)) * 10.0);
for (; ({ double t129645 = X_59375; less(Value(t129645), get(K_59328, NM(118), SITE(88478)), 0); }); (void)(X_59375 = (X_59375 + 10.0))) {
{
Value q3_59376 = ({ const Value t129646[] = {Value((X_59375 + 5.0))}; call(k_59373, undefined, t129646, uint32_t(1)); });
if (less(q3_59376, Value(0.3), 0)) {
continue;
}
(void)(on13_59374 = true);
Value i0_59377 = ({ const Value t129647[] = {Value(Jround((({ double t129648 = X_59375; (t129648 - num(get(K_59328, NM(117), SITE(88479)))); }) / num(dX_59368)))), Value(0.0), n3_59367}; call(G.clamp4_222, undefined, t129647, uint32_t(3)); }); Value i1_59378 = ({ const Value t129649[] = {Value(Jround((({ double t129650 = (X_59375 + 10.0); (t129650 - num(get(K_59328, NM(117), SITE(88480)))); }) / num(dX_59368)))), Value(0.0), n3_59367}; call(G.clamp4_222, undefined, t129649, uint32_t(3)); }); Value a2_59379 = ({ Value t129651 = get(K_59328, NM(117), SITE(88481)); add(t129651, Value((num(i0_59377) * num(dX_59368)))); }); Value b_59380 = ({ Value t129652 = get(K_59328, NM(117), SITE(88482)); add(t129652, Value((num(i1_59378) * num(dX_59368)))); });
(void)({ const Value t129653 = c2_59330; ({ const Value t129654[] = {({ const Value t129655[] = {a2_59379, ({ const Value t129656[] = {i0_59377}; call(z0_59371, undefined, t129656, uint32_t(1)); })}; call(PX_59337, undefined, t129655, uint32_t(2)); }), ({ const Value t129657[] = {({ const Value t129658 = world_59339; ({ const Value t129659[] = {a2_59379}; invoke(t129658, NM(40), SITE(88483), t129659, uint32_t(1)); }); }), ({ const Value t129660[] = {i0_59377}; call(z0_59371, undefined, t129660, uint32_t(1)); })}; call(PY_59338, undefined, t129657, uint32_t(2)); })}; invoke(t129653, NM(166), SITE(88484), t129654, uint32_t(2)); }); });
(void)({ const Value t129661 = c2_59330; ({ const Value t129662[] = {({ const Value t129663[] = {b_59380, ({ const Value t129664[] = {i1_59378}; call(z0_59371, undefined, t129664, uint32_t(1)); })}; call(PX_59337, undefined, t129663, uint32_t(2)); }), ({ const Value t129665[] = {({ const Value t129666 = world_59339; ({ const Value t129667[] = {b_59380}; invoke(t129666, NM(40), SITE(88485), t129667, uint32_t(1)); }); }), ({ const Value t129668[] = {i1_59378}; call(z0_59371, undefined, t129668, uint32_t(1)); })}; call(PY_59338, undefined, t129665, uint32_t(2)); })}; invoke(t129661, NM(165), SITE(88486), t129662, uint32_t(2)); }); });
(void)({ const Value t129669 = c2_59330; ({ const Value t129670[] = {({ const Value t129671[] = {b_59380, ({ const Value t129672[] = {i1_59378}; call(z1_59372, undefined, t129672, uint32_t(1)); })}; call(PX_59337, undefined, t129671, uint32_t(2)); }), ({ const Value t129673[] = {({ const Value t129674 = world_59339; ({ const Value t129675[] = {b_59380}; invoke(t129674, NM(40), SITE(88487), t129675, uint32_t(1)); }); }), ({ const Value t129676[] = {i1_59378}; call(z1_59372, undefined, t129676, uint32_t(1)); })}; call(PY_59338, undefined, t129673, uint32_t(2)); })}; invoke(t129669, NM(165), SITE(88488), t129670, uint32_t(2)); }); });
(void)({ const Value t129677 = c2_59330; ({ const Value t129678[] = {({ const Value t129679[] = {a2_59379, ({ const Value t129680[] = {i0_59377}; call(z1_59372, undefined, t129680, uint32_t(1)); })}; call(PX_59337, undefined, t129679, uint32_t(2)); }), ({ const Value t129681[] = {({ const Value t129682 = world_59339; ({ const Value t129683[] = {a2_59379}; invoke(t129682, NM(40), SITE(88489), t129683, uint32_t(1)); }); }), ({ const Value t129684[] = {i0_59377}; call(z1_59372, undefined, t129684, uint32_t(1)); })}; call(PY_59338, undefined, t129681, uint32_t(2)); })}; invoke(t129677, NM(165), SITE(88490), t129678, uint32_t(2)); }); });
}
} }
if (on13_59374) {
(void)({ const Value t129685 = c2_59330; invoke(t129685, NM(161), SITE(88491), nullptr, uint32_t(0)); });
}
return undefined;
}
// wrap2 50804
double f9476(double v_59724, double from4_59725, double n3_59726) { 
return (from4_59725 + Jmod((Jmod((v_59724 - from4_59725), n3_59726) + n3_59726), n3_59726));
}
// function 51259
Value w9517(const Call& c) { (void)c;   const Value col_60162 = c.fn->held_()[0];  Value p2_60163 = c[0]; 
(void)({ const Value t130861 = p2_60163; ({ const Value t130862[] = {TX(6976), col_60162}; invoke(t130861, NM(217), SITE(89459), t130862, uint32_t(2)); }); });
(void)({ const Value t130863 = p2_60163; ({ const Value t130864[] = {Value(0.0), Value(0.022), Value(0.009), TX(6977), Value(0.4)}; invoke(t130863, NM(112), SITE(89460), t130864, uint32_t(5)); }); });
(void)({ const Value t130865 = p2_60163; ({ const Value t130866[] = {Value(0.0), Value((-0.022)), Value(0.009), TX(6977), Value(0.4)}; invoke(t130865, NM(112), SITE(89461), t130866, uint32_t(5)); }); });
return undefined;
}
// function 51299
Value w9522(const Call& c) { (void)c;   const Value s2_60167 = c.fn->held_()[0];  Value p2_60176 = c[0]; 
(void)({ const Value t130935 = p2_60176; ({ const Value t130936[] = {TX(6990), ({ const Value t130937 = get(s2_60167, NM(535), SITE(89508)); truthy(t130937) ? t130937 : TX(6849); })}; invoke(t130935, NM(217), SITE(89509), t130936, uint32_t(2)); }); });
(void)({ const Value t130938 = p2_60176; ({ const Value t130939[] = {listed({listed({Value((-0.02)), Value((-0.045))}), listed({Value((-0.02)), Value(0.045)})}), TX(1649), Value(0.01)}; invoke(t130938, NM(183), SITE(89510), t130939, uint32_t(3)); }); });
return undefined;
}
// function 51580
Value w9546(const Call& c) { Globals& G = *now_; (void)c;   const double L3_60259 = num(c.fn->held_()[0]); const Value n3_60256 = c.fn->held_()[1];  Value p2_60260 = c[0]; 
return ({ const Value t131249[] = {p2_60260, Value(L3_60259), (equal(n3_60256, Value(10.0)) ? TX(4077) : TX(4044))}; call(G.spanner_1530, undefined, t131249, uint32_t(3)); });
}
// robot 51829
Value w9579(const Call& c) { (void)c;     Value p_60382 = c[0]; Value t131650 = c[1]; if (t131650.undef()) t131650 = Value(object()); Value s2_60383 = t131650; 
(void)({ const Value t131651 = p_60382; ({ const Value t131652[] = {Value(0.0), Value(0.2), Value(0.4)}; invoke(t131651, NM(315), SITE(89889), t131652, uint32_t(3)); }); });
(void)({ const Value t131653 = p_60382; ({ const Value t131654[] = {TX(7130), TX(335)}; invoke(t131653, NM(217), SITE(89890), t131654, uint32_t(2)); }); });
(void)({ const Value t131655 = p_60382; ({ const Value t131656[] = {Value((-0.17)), Value(0.03), Value(0.34), Value(0.015), TX(1629), Value(0.0)}; invoke(t131655, NM(126), SITE(89891), t131656, uint32_t(6)); }); });
(void)({ const Value t131657 = p_60382; ({ const Value t131658[] = {Value((less(get(s2_60383, NM(114), SITE(89892)), Value(0.0), 1) ? 0.1 : (-0.1))), Value(0.078), Value(0.01), ((Jmod(num(get(s2_60383, NM(122), SITE(89893))), 1.2) < 0.6) ? TX(7131) : TX(7132)), Value(0.0)}; invoke(t131657, NM(112), SITE(89894), t131658, uint32_t(5)); }); });
if (truthy(get(s2_60383, NM(674), SITE(89895)))) {
(void)({ const Value t131659 = p_60382; ({ const Value t131660[] = {Value(0.0), Value(0.09), Value(function(w9580, "", 1, {}, 2))}; invoke(t131659, NM(431), SITE(89896), t131660, uint32_t(3)); }); });
}
return undefined;
}
// function 52050
Value w9606(const Call& c) { (void)c;   const Value s2_60424 = c.fn->held_()[0];  Value p2_60426 = c[0]; 
return f1784(p2_60426, s2_60424);
}
// function 52084
Value w9616(const Call& c) { (void)c;   const Value G16_60458 = c.fn->held_()[0]; const Value j_60460 = c.fn->held_()[1]; const Value o_60461 = c.fn->held_()[2];  Value p2_60462 = c[0]; 
(void)({ const Value t131825 = p2_60462; ({ const Value t131826[] = {Value((num(get(G16_60458, NM(532), SITE(89977))) - 0.06)), add(Value((0.79 - num(get(G16_60458, NM(126), SITE(89978))))), j_60460), Value(function(w9617, "", 1, {o_60461}, 2))}; invoke(t131825, NM(431), SITE(89979), t131826, uint32_t(3)); }); });
(void)({ const Value t131827 = p2_60462; ({ const Value t131828[] = {Value(0.66), Value((1.45 - num(get(G16_60458, NM(126), SITE(89980))))), Value(function(w9618, "", 1, {o_60461}, 2))}; invoke(t131827, NM(431), SITE(89981), t131828, uint32_t(3)); }); });
return undefined;
}
// function 52880
Value w9676(const Call& c) { (void)c;   const Value l_60722 = c.fn->held_()[0]; const Value f3_60709 = c.fn->held_()[1]; const Value dz_60710 = c.fn->held_()[2]; const Value PX_60706 = c.fn->held_()[3]; const Value PY_60707 = c.fn->held_()[4]; const Value H6_60717 = c.fn->held_()[5]; const Value box10_60704 = c.fn->held_()[6]; const Value right_60705 = c.fn->held_()[7]; const Value c2_60714 = c.fn->held_()[8]; const Value css12_60711 = c.fn->held_()[9]; const Value mixc16_60712 = c.fn->held_()[10]; const Value K_60703 = c.fn->held_()[11]; const Value L3_60713 = c.fn->held_()[12]; const Value WHITE32_60715 = c.fn->held_()[13]; const Value BLACK22_60716 = c.fn->held_()[14];   
for (Walk t132358(l_60722); t132358.next();) { Value p_60723 = t132358.now();
{
double m3_60724 = (num(f3_60709) / num(add(get(p_60723, NM(108), SITE(90357)), dz_60710))); Value x_60725 = ({ const Value t132359[] = {get(p_60723, NM(83), SITE(90358)), get(p_60723, NM(108), SITE(90359))}; call(PX_60706, undefined, t132359, uint32_t(2)); }); Value y_60726 = ({ const Value t132360[] = {({ Value t132362 = ({ const Value t132361[] = {get(p_60723, NM(83), SITE(90360))}; call(H6_60717, undefined, t132361, uint32_t(1)); }); add(t132362, get(p_60723, NM(182), SITE(90361))); }), get(p_60723, NM(108), SITE(90362))}; call(PY_60707, undefined, t132360, uint32_t(2)); });
if ((less(x_60725, Value((num(get(box10_60704, NM(7), SITE(90363))) - 40.0)), 0) || less(x_60725, add(right_60705, Value(40.0)), 1))) {
continue;
}
if (!truthy(get(p_60723, NM(1307), SITE(90364)))) {
{
double u_60727 = ({ Value t132363 = get(p_60723, NM(122), SITE(90365)); (num(t132363) / num(get(p_60723, NM(75), SITE(90366)))); });
(void)({ double t132365 = (num(y_60726) - ((num(get(p_60723, NM(126), SITE(90367))) * m3_60724) * 0.3)); double t132366 = (num(get(p_60723, NM(126), SITE(90368))) * m3_60724); Value t132367 = get(p_60723, NM(173), SITE(90369)); double t132368 = (({ Value t132364 = get(p_60723, NM(135), SITE(90370)); (num(t132364) * Jmin(1.0, (num(get(p_60723, NM(122), SITE(90371))) * 14.0))); }) * Jpow((1.0 - u_60727), 1.3)); f66(c2_60714, x_60725, Value(t132365), t132366, t132367, Value(t132368), get(p_60723, NM(115), SITE(90372))); });
}
} else {
{
bool blade_60728 = (equal(get(p_60723, NM(56), SITE(90373)), TX(669)) && less(get(p_60723, NM(236), SITE(90374)), Value(0.4), 0)); double r_60729 = (equal(get(p_60723, NM(56), SITE(90377)), TX(1577)) ? Jmax(0.6, ((num(get(p_60723, NM(126), SITE(90375))) * 0.45) * m3_60724)) : Jmax(0.55, (num(get(p_60723, NM(126), SITE(90376))) * m3_60724)));
(void)({ const Value t132375 = ({ const Value t132369[] = {(blade_60728 ? ({ const Value t132370[] = {({ const Value t132371 = get(K_60703, NM(171), SITE(90378)); ({ const Value t132372[] = {listed({Value(104.0), Value(142.0), Value(62.0)})}; invoke(t132371, NM(267), SITE(90379), t132372, uint32_t(1)); }); }), get(L3_60713, NM(78), SITE(90380)), Value(0.1)}; call(mixc16_60712, undefined, t132370, uint32_t(3)); }) : (less(get(p_60723, NM(236), SITE(90385)), Value(0.75), 1) ? ({ const Value t132373[] = {get(p_60723, NM(173), SITE(90381)), WHITE32_60715, Value(0.2)}; call(mixc16_60712, undefined, t132373, uint32_t(3)); }) : ({ const Value t132374[] = {get(p_60723, NM(173), SITE(90382)), BLACK22_60716, Value((equal(get(p_60723, NM(56), SITE(90384)), TX(1577)) ? 0.05 : (0.3 + (0.25 * num(get(p_60723, NM(236), SITE(90383)))))))}; call(mixc16_60712, undefined, t132374, uint32_t(3)); }))), Value(0.92)}; call(css12_60711, undefined, t132369, uint32_t(2)); }); set(c2_60714, NM(25), t132375, SITE(90386)); t132375; });
if (blade_60728) {
{
double a2_60730 = ({ double t132377 = (num(get(p_60723, NM(236), SITE(90387))) * 40.0); (t132377 + ({ double t132376 = (num(get(p_60723, NM(122), SITE(90388))) * 13.0); (t132376 * num(get(p_60723, NM(77), SITE(90389)))); })); }); double q2_60731 = (0.1 * m3_60724);
(void)({ const Value t132378 = c2_60714; invoke(t132378, NM(159), SITE(90390), nullptr, uint32_t(0)); });
(void)({ const Value t132379 = c2_60714; ({ const Value t132380[] = {Value((num(x_60725) - (q2_60731 * std::cos(a2_60730)))), Value((num(y_60726) - (q2_60731 * std::sin(a2_60730))))}; invoke(t132379, NM(166), SITE(90391), t132380, uint32_t(2)); }); });
(void)({ const Value t132381 = c2_60714; ({ const Value t132382[] = {add(x_60725, Value((q2_60731 * std::cos(a2_60730)))), add(y_60726, Value((q2_60731 * std::sin(a2_60730))))}; invoke(t132381, NM(165), SITE(90392), t132382, uint32_t(2)); }); });
(void)({ const double t132383 = 1.0; set(c2_60714, NM(162), Value(t132383), SITE(90393)); t132383; });
(void)({ const Value t132384 = get(c2_60714, NM(25), SITE(90394)); set(c2_60714, NM(158), t132384, SITE(90395)); t132384; });
(void)({ const Value t132385 = c2_60714; invoke(t132385, NM(163), SITE(90396), nullptr, uint32_t(0)); });
}
} else {
(void)({ const Value t132386 = c2_60714; ({ const Value t132387[] = {Value((num(x_60725) - r_60729)), Value((num(y_60726) - (r_60729 * 0.8))), Value((2.0 * r_60729)), Value((1.6 * r_60729))}; invoke(t132386, NM(44), SITE(90397), t132387, uint32_t(4)); }); });
}
}
}
}
}
return undefined;
}
// sunFor 53578
Value w9702(const Call& c) { Globals& G = *now_; (void)c;     Value l_60881 = c[0]; 
if (less(l_60881, element(G.LX_1648, 0.0), 2)) {
return Value((-18.0));
}
double a2_60882 = 0.0; double b_60883 = (num(lengthOf(G.LX_1648, SITE(90466))) - 1.0);
if (less(l_60881, ({ Value t132592 = G.LX_1648; element(t132592, b_60883); }), 3)) {
return Value(66.0);
}
while ((({ double t132593 = b_60883; (t132593 - a2_60882); }) > 1.0)) {
{
double m3_60884 = double(i32(({ double t132594 = a2_60882; (t132594 + b_60883); })) >> (u32(1.0) & 31));
if (less(element(G.LX_1648, m3_60884), l_60881, 2)) { (void)(a2_60882 = m3_60884);
 } else { (void)(b_60883 = m3_60884);
 }
}
}
return Value(((-18.0) + (0.5 * ({ double t132600 = a2_60882; (t132600 + ({ double t132599 = (num(l_60881) - num(({ Value t132595 = G.LX_1648; element(t132595, a2_60882); }))); (t132599 / ({ Value t132598 = ({ Value t132596 = G.LX_1648; element(t132596, b_60883); }); (num(t132598) - num(({ Value t132597 = G.LX_1648; element(t132597, a2_60882); }))); })); })); }))));
}
// function 53605
Value w9705(const Call& c) { Globals& G = *now_; (void)c;     Value r_60888 = c[0]; 
Value o_60889 = Value(array());
{ double i_60890 = 1.0;
for (; ({ double t132606 = i_60890; less(Value(t132606), lengthOf(r_60888, SITE(90468)), 0); }); (void)(i_60890 = (i_60890 + 3.0))) {
(void)({ const Value t132607 = o_60889; ({ const Value t132608[] = {element(r_60888, i_60890), Value(({ Value t132610 = element(r_60888, (i_60890 + 1.0)); (num(t132610) * std::cos(({ Value t132609 = element(r_60888, (i_60890 + 2.0)); (num(t132609) * G.RAD6_1631); }))); })), Value(({ Value t132612 = element(r_60888, (i_60890 + 1.0)); (num(t132612) * std::sin(({ Value t132611 = element(r_60888, (i_60890 + 2.0)); (num(t132611) * G.RAD6_1631); }))); }))}; invoke(t132607, NM(2), SITE(90469), t132608, uint32_t(3)); }); });
} }
return o_60889;
}
// driver2 53937
Value w9714(const Call& c) { Globals& G = *now_; (void)c;     Value L3_60909 = c[0]; Value r_60910 = c[1]; Value t132637 = c[2]; if (t132637.undef()) t132637 = Value(0.0); Value need3_60911 = t132637; 
return Value(({ Value t132640 = ({ const Value t132638[] = {get(L3_60909, NM(352), SITE(90473)), Value((num(r_60910) * num(r_60910))), Value(3.6), Value((-2.6))}; call(G.lampAt_1664, undefined, t132638, uint32_t(4)); }); Jmax(num(t132640), num(({ const Value t132639[] = {need3_60911}; call(G.clamp4_222, undefined, t132639, uint32_t(1)); }))); }));
}
// function 54888
Value w9795(const Call& c) { (void)c;   Box* l_61340 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value a3_61344 = c[0]; Value b_61345 = c[1]; 
return Value(less(lengthOf(({ const Value t133568 = l_61340->v; ({ const Value t133569[] = {a3_61344, b_61345}; invoke(t133568, NM(1356), SITE(91108), t133569, uint32_t(2)); }); }), SITE(91109)), Value(0.0), 1));
}
// cypress 59282
Value w9809(const Call& c) { Globals& G = *now_; (void)c;     Value P14_61406 = c[0]; Value a2_61407 = c[1]; Value b_61408 = c[2]; Value h4_61409 = c[3]; Value t133696 = c[4]; if (t133696.undef()) t133696 = Value(0.0); Value n3_61410 = t133696; 
double w_61411 = (num(h4_61409) * (0.085 + (0.02 * double(i32(num(n3_61410)) & i32(1.0))))); double N8_61412 = (((num(h4_61409) * num(get(P14_61406, NM(235), SITE(91188)))) > 40.0) ? 14.0 : 6.0); Value L__61414 = Value(array()); Value R__61415 = Value(array());
{ double e_61417 = 0.0;
for (; (e_61417 <= N8_61412); (e_61417 = (e_61417 + 1.0))) {
{
double u_61418 = (e_61417 / N8_61412);
(void)({ const Value t133698 = L__61414; ({ const Value t133699[] = {listed({Value((num(a2_61407) - f9810(u_61418, w_61411, n3_61410))), add(b_61408, Value((num(h4_61409) * u_61418)))})}; invoke(t133698, NM(2), SITE(91189), t133699, uint32_t(1)); }); });
(void)({ const Value t133700 = R__61415; ({ const Value t133701[] = {listed({add(a2_61407, Value((f9810(u_61418, w_61411, n3_61410) * 0.97))), add(b_61408, Value((num(h4_61409) * u_61418)))})}; invoke(t133700, NM(974), SITE(91190), t133701, uint32_t(1)); }); });
}
} }
(void)({ const Value t133702 = P14_61406; ({ const Value t133703[] = {Value((num(a2_61407) - 0.16)), Value((num(b_61408) - 0.2)), Value(0.32), Value((num(h4_61409) * 0.06)), listed({Value(92.0), Value(74.0), Value(58.0)}), Value(false)}; invoke(t133702, NM(82), SITE(91191), t133703, uint32_t(6)); }); });
(void)({ const Value t133704 = P14_61406; ({ const Value t133705[] = {({ Arr* t133706 = array(2); spread(t133706, L__61414); spread(t133706, R__61415); Value{t133706}; }), ({ const Value t133707 = get(P14_61406, NM(988), SITE(91192)); ({ const Value t133708[] = {listed({Value(46.0), Value(66.0), Value(48.0)}), Value(0.4)}; invoke(t133707, NM(281), SITE(91193), t133708, uint32_t(2)); }); })}; invoke(t133704, NM(245), SITE(91194), t133705, uint32_t(2)); }); });
(void)({ const Value t133709 = P14_61406; ({ const Value t133710[] = {({ Arr* t133711 = array(3); t133711->push(listed({add(a2_61407, Value((w_61411 * 0.1))), add(b_61408, Value((num(h4_61409) * 0.97)))})); spread(t133711, R__61415); t133711->push(listed({add(a2_61407, Value((w_61411 * 0.1))), b_61408})); Value{t133711}; }), Value(0.16)}; invoke(t133709, NM(250), SITE(91195), t133710, uint32_t(2)); }); });
if (truthy(({ const Value t133712 = get(P14_61406, NM(243), SITE(91196)); !truthy(t133712) ? t133712 : Value(((num(h4_61409) * num(get(P14_61406, NM(235), SITE(91197)))) > 20.0)); }))) {
{ double e_61419 = 0.0;
for (; (e_61419 < 6.0); (e_61419 = (e_61419 + 1.0))) {
{
double u_61420 = ({ double t133715 = (0.28 + (0.125 * e_61419)); (t133715 + (0.05 * num(({ const Value t133714[] = {n3_61410, Value(e_61419), Value(7.0)}; call(G.hash_226, undefined, t133714, uint32_t(3)); })))); }); double q2_61421 = f9810(u_61420, w_61411, n3_61410); double d_61422 = (less(({ const Value t133716[] = {n3_61410, Value(e_61419), Value(8.0)}; call(G.hash_226, undefined, t133716, uint32_t(3)); }), Value(0.5), 0) ? 1.0 : (-1.0));
(void)({ const Value t133717 = P14_61406; ({ const Value t133718[] = {listed({listed({Value((num(a2_61407) - (q2_61421 * d_61422))), add(b_61408, Value((num(h4_61409) * (u_61420 - 0.035))))}), listed({Value((num(a2_61407) - ((q2_61421 * 0.7) * d_61422))), add(b_61408, Value((num(h4_61409) * (u_61420 + 0.02))))}), listed({add(a2_61407, Value(((q2_61421 * 0.5) * d_61422))), add(b_61408, Value((num(h4_61409) * (u_61420 + 0.035))))}), listed({add(a2_61407, Value(((q2_61421 * 0.1) * d_61422))), add(b_61408, Value((num(h4_61409) * u_61420)))})}), get(P14_61406, NM(243), SITE(91198)), Value(false)}; invoke(t133717, NM(245), SITE(91199), t133718, uint32_t(3)); }); });
}
} }
}
if ((N8_61412 > 6.0)) {
{
Value l_61423 = Value(array()); Value d_61424 = Value(array());
{ double e_61425 = 0.0;
for (; (e_61425 < 26.0); (e_61425 = (e_61425 + 1.0))) {
{
double u_61426 = (0.05 + ((0.84 * num(({ double t133721 = e_61425; add(Value(t133721), ({ const Value t133720[] = {n3_61410, Value(e_61425), Value(6.0)}; call(G.hash_226, undefined, t133720, uint32_t(3)); })); }))) / 26.0)); Value x_61427 = add(a2_61407, Value(({ double t133723 = (f9810(u_61426, w_61411, n3_61410) * 1.5); (t133723 * (num(({ const Value t133722[] = {n3_61410, Value(e_61425), Value(7.0)}; call(G.hash_226, undefined, t133722, uint32_t(3)); })) - 0.5)); }))); double s2_61428 = (w_61411 * (0.16 + (0.14 * num(({ const Value t133724[] = {n3_61410, Value(e_61425), Value(8.0)}; call(G.hash_226, undefined, t133724, uint32_t(3)); })))));
(void)({ const Value t133725 = (truthy(double(i32(e_61425) & i32(1.0))) ? l_61423 : d_61424); ({ const Value t133726[] = {listed({listed({Value((num(x_61427) - s2_61428)), add(b_61408, Value((num(h4_61409) * u_61426)))}), listed({x_61427, add(add(b_61408, Value((num(h4_61409) * u_61426))), Value((s2_61428 * 1.1)))}), listed({add(x_61427, Value(s2_61428)), Value((num(add(b_61408, Value((num(h4_61409) * u_61426)))) - (s2_61428 * 0.2)))})})}; invoke(t133725, NM(2), SITE(91200), t133726, uint32_t(1)); }); });
}
} }
(void)({ const Value t133727 = P14_61406; ({ const Value t133728[] = {d_61424, ({ const Value t133729 = get(P14_61406, NM(988), SITE(91201)); ({ const Value t133730[] = {listed({Value(18.0), Value(28.0), Value(22.0)}), Value(0.4)}; invoke(t133729, NM(233), SITE(91202), t133730, uint32_t(2)); }); }), Value(Jmax(0.7, (0.07 * num(get(P14_61406, NM(235), SITE(91203))))))}; invoke(t133727, NM(246), SITE(91204), t133728, uint32_t(3)); }); });
(void)({ const Value t133731 = P14_61406; ({ const Value t133732[] = {l_61423, ({ const Value t133733 = get(P14_61406, NM(988), SITE(91205)); ({ const Value t133734[] = {({ const Value t133735 = get(get(P14_61406, NM(988), SITE(91206)), NM(171), SITE(91207)); ({ const Value t133736[] = {listed({Value(84.0), Value(108.0), Value(76.0)})}; invoke(t133735, NM(267), SITE(91208), t133736, uint32_t(1)); }); }), Value(0.4)}; invoke(t133733, NM(233), SITE(91209), t133734, uint32_t(2)); }); }), Value(Jmax(0.7, (0.07 * num(get(P14_61406, NM(235), SITE(91210))))))}; invoke(t133731, NM(246), SITE(91211), t133732, uint32_t(3)); }); });
}
}
return undefined;
}
// function 59870
Value w9854(const Call& c) { (void)c;   const Value a2_61808 = c.fn->held_()[0]; const double flat10_61811 = num(c.fn->held_()[1]);  Value q2_61821 = c[0]; 
return Value((({ Value t134849 = element(q2_61821, 0.0); less(t134849, add(a2_61808, Value((flat10_61811 * 0.4))), 1); }) && less(element(q2_61821, 1.0), Value((-15.0)), 1)));
}
// function 60354
Value w9906(const Call& c) { (void)c;   const Value a2_62099 = c.fn->held_()[0];  Value __62100 = c[0]; Value e_62101 = c[1]; 
return listed({listed({({ Value t135645 = add(a2_62099, Value(0.3)); add(t135645, Value((num(e_62101) * 0.27))); }), Value(0.0)}), listed({({ Value t135646 = add(a2_62099, Value(0.2)); add(t135646, Value((num(e_62101) * 0.28))); }), Value(1.72)})});
}
// p 60380
Value f9913(double u_62124, Value K_62111, Value i_62112, double d_62114) { 
return listed({({ const Value t135731 = K_62111; ({ const Value t135732[] = {f9911(u_62124, i_62112, d_62114), Value(f9910(u_62124))}; invoke(t135731, NM(296), SITE(92421), t135732, uint32_t(2)); }); }), ({ const Value t135733 = K_62111; ({ const Value t135734[] = {f9912(u_62124, K_62111, i_62112, d_62114), Value(f9910(u_62124))}; invoke(t135733, NM(297), SITE(92422), t135734, uint32_t(2)); }); })});
}
// function 60667
Value w9961(const Call& c) { (void)c;   const Value c2_62292 = c.fn->held_()[0];   
return ({ const Value t136138 = c2_62292; invoke(t136138, NM(161), SITE(92655), nullptr, uint32_t(0)); });
}
// function 61362
Value w10029(const Call& c) { (void)c;   const Value K_62607 = c.fn->held_()[0]; const Value q2_62608 = c.fn->held_()[1];  Value X_62613 = c[0]; 
return ({ const Value t136610 = get(K_62607, NM(78), SITE(92980)); ({ const Value t136611[] = {X_62613, get(q2_62608, NM(108), SITE(92981))}; invoke(t136610, NM(53), SITE(92982), t136611, uint32_t(2)); }); });
}
// passdogs 61504
Value w10044(const Call& c) { Globals& G = *now_; (void)c;     Value K_62693 = c[0]; Value q2_62694 = c[1]; Value T4_62695 = c[2]; 
if (!truthy(({ const Value t136776[] = {K_62693}; call(G.out4_1856, undefined, t136776, uint32_t(1)); }))) {
return undefined;
}
Value g_62696 = ({ const Value t136777[] = {K_62693, Value(24.0), Value(0.9), Value((num(({ const Value t136778 = T4_62695; ({ const Value t136779[] = {Value(1.0)}; invoke(t136778, NM(126), SITE(93074), t136779, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_401, undefined, t136777, uint32_t(4)); });
(void)({ const Value t136780[] = {K_62693, q2_62694, get(g_62696, NM(7), SITE(93075)), made(SHAPE(1607), {Value((num(get(g_62696, NM(80), SITE(93076))) * 4.4)), get(g_62696, NM(114), SITE(93077)), Value(2.0), TX(1818), TX(2119), TX(2119)})}; call(G.one3_1859, undefined, t136780, uint32_t(4)); });
for (Walk t136781(listed({Value(1.6), Value(3.0)})); t136781.next();) { Value e_62697 = t136781.now();
{
(void)({ const Value t136782 = K_62693; ({ const Value t136783[] = {TX(513), ({ Value t136785 = ({ Value t136784 = get(q2_62694, NM(77), SITE(93078)); add(t136784, get(g_62696, NM(7), SITE(93079))); }); add(t136785, Value((num(get(g_62696, NM(114), SITE(93080))) * num(e_62697)))); }), get(q2_62694, NM(108), SITE(93081)), made(SHAPE(1308), {get(g_62696, NM(114), SITE(93082)), add(Value((num(get(g_62696, NM(80), SITE(93083))) * 3.0)), e_62697), (less(e_62697, Value(2.0), 1) ? TX(7387) : TX(7388)), Value(1.35), Value((num(get(K_62693, NM(123), SITE(93084))) * 4.0))})}; invoke(t136782, NM(946), SITE(93085), t136783, uint32_t(4)); }); });
}
}
return undefined;
}
// cold 61626
Value w10058(const Call& c) { (void)c;     Value e_62770 = c[0]; 
return Value(less(get(e_62770, NM(332), SITE(93212)), Value(0.5), 1));
}
// lyingDog 63290
Value w10194(const Call& c) { Globals& G = *now_; (void)c;     Value K_63463 = c[0]; Value P14_63464 = c[1]; Value a2_63465 = c[2]; Value seed2_63466 = c[3]; 
Value col_63467 = ({ const Value t138959 = K_63463; ({ const Value t138960[] = {({ const Value t138961 = K_63463; ({ const Value t138962[] = {({ const Value t138963 = get(K_63463, NM(171), SITE(94411)); ({ const Value t138964[] = {({ Value t138965 = listed({listed({Value(150.0), Value(112.0), Value(74.0)}), listed({Value(64.0), Value(56.0), Value(52.0)}), listed({Value(196.0), Value(176.0), Value(142.0)})}); element(t138965, Jmod(num(seed2_63466), 3.0)); })}; invoke(t138963, NM(267), SITE(94412), t138964, uint32_t(1)); }); }), get(get(K_63463, NM(171), SITE(94413)), NM(78), SITE(94414)), Value(0.15)}; invoke(t138961, NM(234), SITE(94415), t138962, uint32_t(3)); }); })}; invoke(t138959, NM(233), SITE(94416), t138960, uint32_t(1)); }); }); double b_63468 = (0.01 * std::sin(num(add(Value((num(get(K_63463, NM(123), SITE(94417))) * 2.1)), seed2_63466)))); double up6_63469 = ((std::sin(num(add(Value((num(get(K_63463, NM(123), SITE(94418))) * 0.23)), seed2_63466))) > 0.72) ? 0.14 : 0.0); double tail3_63470 = (truthy(up6_63469) ? (0.05 * std::sin((num(get(K_63463, NM(123), SITE(94419))) * 14.0))) : 0.0);
(void)({ const Value t138966 = P14_63464; ({ const Value t138967[] = {listed({listed({listed({Value((num(a2_63465) - 0.4)), Value(0.09)}), listed({Value((num(a2_63465) - 0.62)), Value((0.05 + tail3_63470))}), listed({Value((num(a2_63465) - 0.72)), Value((0.1 + tail3_63470))})})}), col_63467, Value(Jmax(1.2, (0.05 * num(get(P14_63464, NM(235), SITE(94420))))))}; invoke(t138966, NM(246), SITE(94421), t138967, uint32_t(3)); }); });
(void)({ const Value t138968 = P14_63464; ({ const Value t138969[] = {listed({listed({Value((num(a2_63465) - 0.44)), Value(0.01)}), listed({Value((num(a2_63465) - 0.48)), Value(0.12)}), listed({Value((num(a2_63465) - 0.4)), Value(0.22)}), listed({Value((num(a2_63465) - 0.26)), Value((0.265 + b_63468))}), listed({Value((num(a2_63465) - 0.05)), Value((0.24 + b_63468))}), listed({add(a2_63465, Value(0.14)), Value((0.25 + b_63468))}), listed({add(a2_63465, Value(0.24)), Value(0.22)}), listed({add(a2_63465, Value(0.28)), Value(0.1)}), listed({add(a2_63465, Value(0.5)), Value(0.06)}), listed({add(a2_63465, Value(0.5)), Value(0.01)})}), col_63467}; invoke(t138968, NM(245), SITE(94422), t138969, uint32_t(2)); }); });
(void)({ const Value t138970 = P14_63464; ({ const Value t138971[] = {listed({listed({listed({Value((num(a2_63465) - 0.1)), Value(0.02)}), listed({Value((num(a2_63465) - 0.2)), Value(0.11)}), listed({Value((num(a2_63465) - 0.36)), Value(0.1)})})}), ({ const Value t138972 = K_63463; ({ const Value t138973[] = {G.BLACK8_1887, Value(0.3)}; invoke(t138972, NM(233), SITE(94423), t138973, uint32_t(2)); }); }), Value(0.9)}; invoke(t138970, NM(246), SITE(94424), t138971, uint32_t(3)); }); });
{
double h4_63471 = (up6_63469 * 0.9);
(void)({ const Value t138974 = P14_63464; ({ const Value t138975[] = {listed({listed({add(a2_63465, Value(0.14)), Value(0.2)}), listed({add(a2_63465, Value(0.17)), Value((0.3 + h4_63471))}), listed({add(a2_63465, Value(0.25)), Value((0.36 + h4_63471))}), listed({add(a2_63465, Value(0.35)), Value((0.35 + h4_63471))}), listed({add(a2_63465, Value(0.41)), Value((0.27 + h4_63471))}), listed({add(a2_63465, Value(0.55)), Value((0.24 + h4_63471))}), listed({add(a2_63465, Value(0.57)), Value((0.18 + h4_63471))}), listed({add(a2_63465, Value(0.52)), Value((0.14 + h4_63471))}), listed({add(a2_63465, Value(0.34)), Value((0.12 + h4_63471))}), listed({add(a2_63465, Value(0.24)), Value(0.1)})}), col_63467}; invoke(t138974, NM(245), SITE(94425), t138975, uint32_t(2)); }); });
(void)({ const Value t138976 = P14_63464; ({ const Value t138977[] = {listed({listed({add(a2_63465, Value(0.22)), Value((0.34 + h4_63471))}), listed({add(a2_63465, Value(0.16)), Value((0.2 + h4_63471))}), listed({add(a2_63465, Value(0.22)), Value((0.15 + h4_63471))}), listed({add(a2_63465, Value(0.28)), Value((0.3 + h4_63471))})}), ({ const Value t138978 = K_63463; ({ const Value t138979[] = {({ const Value t138980 = K_63463; ({ const Value t138981[] = {({ const Value t138982 = get(K_63463, NM(171), SITE(94426)); ({ const Value t138983[] = {({ Value t138984 = listed({listed({Value(118.0), Value(84.0), Value(54.0)}), listed({Value(44.0), Value(38.0), Value(36.0)}), listed({Value(160.0), Value(138.0), Value(106.0)})}); element(t138984, Jmod(num(seed2_63466), 3.0)); })}; invoke(t138982, NM(267), SITE(94427), t138983, uint32_t(1)); }); }), get(get(K_63463, NM(171), SITE(94428)), NM(78), SITE(94429)), Value(0.15)}; invoke(t138980, NM(234), SITE(94430), t138981, uint32_t(3)); }); })}; invoke(t138978, NM(233), SITE(94431), t138979, uint32_t(1)); }); }), Value(false)}; invoke(t138976, NM(245), SITE(94432), t138977, uint32_t(3)); }); });
(void)({ const Value t138985 = P14_63464; ({ const Value t138986[] = {add(a2_63465, Value(0.56)), Value((0.22 + h4_63471)), Value(0.022), ({ const Value t138987 = K_63463; ({ const Value t138988[] = {G.BLACK8_1887, Value(0.8)}; invoke(t138987, NM(233), SITE(94433), t138988, uint32_t(2)); }); })}; invoke(t138985, NM(231), SITE(94434), t138986, uint32_t(4)); }); });
(void)({ const Value t138989 = P14_63464; ({ const Value t138990[] = {listed({listed({listed({add(a2_63465, Value(0.37)), Value((0.27 + h4_63471))}), listed({add(a2_63465, Value(0.41)), Value((0.265 + h4_63471))})})}), ({ const Value t138991 = K_63463; ({ const Value t138992[] = {G.BLACK8_1887, Value(0.6)}; invoke(t138991, NM(233), SITE(94435), t138992, uint32_t(2)); }); }), Value(0.9)}; invoke(t138989, NM(246), SITE(94436), t138990, uint32_t(3)); }); });
}
return undefined;
}
// burros 63324
Value w10197(const Call& c) { (void)c;     Value K_63484 = c[0]; Value q2_63485 = c[1]; Value T4_63486 = c[2]; 
(void)({ const Value t139040 = K_63484; ({ const Value t139041[] = {q2_63485, TX(771), made(SHAPE(1233), {Value(double(i32((2.0 + (num(({ const Value t139042 = T4_63486; ({ const Value t139043[] = {Value(1.0)}; invoke(t139042, NM(126), SITE(94471), t139043, uint32_t(1)); }); })) * 3.0))) | i32(0.0))), Value((less(get(q2_63485, NM(108), SITE(94472)), Value(45.0), 0) ? 5.0 : 11.0)), listed({listed({TX(7448), TX(7449)}), listed({TX(774), TX(7450)}), listed({TX(7451), TX(7452)}), listed({TX(7453), TX(7454)})})})}; invoke(t139040, NM(1447), SITE(94473), t139041, uint32_t(3)); }); });
return undefined;
}
// function 63548
Value w10232(const Call& c) { (void)c;     const Value t139583 = listOf(c[0]); Value a2_63680 = element(t139583, 0.0); Value b_63681 = element(t139583, 1.0); 
return listed({add(a2_63680, Value((num(b_63681) * 0.2))), b_63681});
}
// function 64215
Value w10290(const Call& c) { Globals& G = *now_; (void)c;   const Value first3_63929 = c.fn->held_()[0]; const Value water5_63930 = c.fn->held_()[1];  Value K_63931 = c[0]; Value n3_63932 = c[1]; Value z_63933 = c[2]; Value i0_63934 = c[3]; Value N8_63935 = c[4]; Value x02_63936 = c[5]; Value dx_63937 = c[6]; Value SP_63938 = c[7]; Value Y_63939 = c[8]; 
(void)({ const Value t139987[] = {K_63931, n3_63932, z_63933, i0_63934, N8_63935, x02_63936, dx_63937, SP_63938, Y_63939}; call(first3_63929, undefined, t139987, uint32_t(9)); });
if (truthy(({ const bool t139989 = equal(z_63933, Value(260.0)); !t139989 ? Value(t139989) : ({ const Value t139988[] = {K_63931, TX(6396)}; call(G.has4_1955, undefined, t139988, uint32_t(2)); }); }))) {
(void)f2460(K_63931);
}
(void)({ const Value t139990[] = {K_63931, n3_63932, z_63933, i0_63934, N8_63935, x02_63936, dx_63937, SP_63938, Y_63939}; call(water5_63930, undefined, t139990, uint32_t(9)); });
Value sd_63940 = get(get(K_63931, NM(119), SITE(95035)), NM(106), SITE(95036));
if (truthy(({ const Value t139991[] = {K_63931, TX(1900)}; call(G.has4_1955, undefined, t139991, uint32_t(2)); }))) {
{
if ((less(z_63933, Value(1800.0), 2) && less(z_63933, Value(68.0), 3))) {
(void)f2469(K_63931, i0_63934, N8_63935, x02_63936, dx_63937, SP_63938, Y_63939, z_63933);
}
if (equal(z_63933, Value(53.0))) {
(void)f2466(K_63931);
}
}
}
if (truthy(({ const Value t139994 = ({ const Value t139993 = ({ const Value t139992[] = {K_63931, TX(7258)}; call(G.has4_1955, undefined, t139992, uint32_t(2)); }); !truthy(t139993) ? t139993 : Value(less(z_63933, Value(480.0), 3)); }); !truthy(t139994) ? t139994 : Value(less(z_63933, Value(3600.0), 2)); }))) {
(void)f157(K_63931, n3_63932, z_63933, i0_63934, N8_63935, x02_63936, dx_63937, SP_63938, Y_63939, made(SHAPE(1630), {Value(function(w10291, "share", 2, {sd_63940, K_63931}, 2)), element(made(SHAPE(1631), {Value(13.0), Value(32.0), Value(74.0), Value(136.0)}), z_63933), ({ Value t139995 = listed({listed({Value(198.0), Value(108.0), Value(74.0)}), listed({Value(190.0), Value(100.0), Value(70.0)}), listed({Value(204.0), Value(118.0), Value(84.0)}), listed({Value(190.0), Value(110.0), Value(84.0)})}); element(t139995, Jmod(num(n3_63932), 4.0)); }), Value((less(z_63933, Value(1000.0), 1) ? 6.0 : 5.0)), listed({null, listed({Value(226.0), Value(176.0), Value(140.0)}), null, listed({Value(168.0), Value(84.0), Value(60.0)}), listed({Value(214.0), Value(146.0), Value(108.0)})}), element(made(SHAPE(1631), {Value(5.0), Value(9.0), Value(22.0), Value(46.0)}), z_63933), Value(30.0)}));
}
if (truthy(({ const Value t139998 = ({ const Value t139997 = ({ const Value t139996[] = {K_63931, TX(7517)}; call(G.has4_1955, undefined, t139996, uint32_t(2)); }); !truthy(t139997) ? t139997 : Value(less(z_63933, Value(1800.0), 2)); }); !truthy(t139998) ? t139998 : Value(less(z_63933, Value(95.0), 3)); }))) {
{
Value th2_63943 = element(made(SHAPE(522), {Value(9.0), Value(6.0), Value(3.6), Value(2.2), Value(1.2), Value(0.7)}), z_63933); Value top2_63944 = element(made(SHAPE(522), {Value(150.0), Value(90.0), Value(56.0), Value(32.0), Value(15.0), Value(7.0)}), z_63933); double e0_63945 = std::floor((((num(get(K_63931, NM(613), SITE(95037))) - 8.0) / num(th2_63943)) / 2.0)); Value l_63946 = Value(array());
{ double e_63947 = e0_63945;
for (; ({ double t140000 = ((e_63947 * num(th2_63943)) * 2.0); less(Value(t140000), add(get(K_63931, NM(613), SITE(95038)), top2_63944), 0); }); (e_63947 = (e_63947 + 1.0))) {
(void)({ const Value t140001 = l_63946; ({ const Value t140002[] = {listed({Value(({ double t140004 = ((e_63947 * num(th2_63943)) * 2.0); (t140004 + (num(({ const Value t140003[] = {sd_63940, Value(e_63947), n3_63932}; call(G.hash_226, undefined, t140003, uint32_t(3)); })) * num(th2_63943))); })), Value(({ double t140006 = ((e_63947 * num(th2_63943)) * 2.0); (t140006 + (num(th2_63943) * (1.0 + (0.9 * num(({ const Value t140005[] = {sd_63940, Value(e_63947), add(n3_63932, Value(9.0))}; call(G.hash_226, undefined, t140005, uint32_t(3)); })))))); })), ({ Value t140007 = G.CLAY_1973; element(t140007, Jmod((Jmod(num(add(Value((e_63947 * 3.0)), n3_63932)), 8.0) + 8.0), 8.0)); }), Value((double(i32(e_63947) & i32(63.0)) + 5.0))})}; invoke(t140001, NM(2), SITE(95039), t140002, uint32_t(1)); }); });
} }
(void)f2457(K_63931, z_63933, i0_63934, N8_63935, x02_63936, dx_63937, SP_63938, Y_63939, Value(function(w10292, "", 1, {}, 2)), l_63946, 0.8, MISSING);
}
}
if (truthy(({ const Value t140010 = ({ const Value t140009 = ({ const Value t140008[] = {K_63931, TX(6396)}; call(G.has4_1955, undefined, t140008, uint32_t(2)); }); !truthy(t140009) ? t140009 : Value(less(z_63933, Value(900.0), 3)); }); !truthy(t140010) ? t140010 : Value(less(z_63933, Value(3600.0), 2)); }))) {
(void)f157(K_63931, n3_63932, z_63933, i0_63934, N8_63935, x02_63936, dx_63937, SP_63938, Y_63939, made(SHAPE(1630), {Value(function(w10293, "share", 1, {K_63931, sd_63940, n3_63932, z_63933}, 2)), element(made(SHAPE(1632), {Value(16.0), Value(40.0), Value(80.0)}), z_63933), ({ Value t140011 = listed({listed({Value(150.0), Value(98.0), Value(78.0)}), listed({Value(128.0), Value(88.0), Value(76.0)}), listed({Value(166.0), Value(110.0), Value(84.0)})}); element(t140011, Jmod(num(n3_63932), 3.0)); }), Value(4.0), listed({null, listed({Value(186.0), Value(136.0), Value(108.0)}), null, listed({Value(112.0), Value(78.0), Value(70.0)})}), element(made(SHAPE(1632), {Value(10.0), Value(24.0), Value(48.0)}), z_63933), Value(34.0)}));
}
if (truthy(({ const Value t140013 = ({ const Value t140012[] = {K_63931, TX(1902)}; call(G.has4_1955, undefined, t140012, uint32_t(2)); }); !truthy(t140013) ? t140013 : Value(((equal(z_63933, Value(480.0)) || equal(z_63933, Value(900.0))) || equal(z_63933, Value(1800.0)))); }))) {
(void)f2474(K_63931, n3_63932, z_63933, i0_63934, N8_63935, x02_63936, dx_63937);
}
if (truthy(({ const Value t140014[] = {K_63931, TX(1901)}; call(G.has4_1955, undefined, t140014, uint32_t(2)); }))) {
(void)f2472(K_63931, n3_63932, z_63933, i0_63934, N8_63935, x02_63936, dx_63937, SP_63938, Y_63939);
}
if (((equal(get(({ Value t140015 = get(K_63931, NM(372), SITE(95040)); element(t140015, get(K_63931, NM(373), SITE(95041))); }), NM(588), SITE(95042)), TX(7518)) && !truthy(({ const Value t140016[] = {K_63931, TX(1903)}; call(G.has4_1955, undefined, t140016, uint32_t(2)); }))) && (((equal(z_63933, Value(480.0)) || equal(z_63933, Value(900.0))) || equal(z_63933, Value(1800.0))) || equal(z_63933, Value(3600.0))))) {
(void)f2477(K_63931, n3_63932, z_63933, i0_63934, N8_63935, x02_63936, dx_63937, SP_63938, Y_63939);
}
if (truthy(({ const Value t140018 = ({ const Value t140017[] = {K_63931, TX(1904)}; call(G.has4_1955, undefined, t140017, uint32_t(2)); }); !truthy(t140018) ? t140018 : Value(((equal(z_63933, Value(900.0)) || equal(z_63933, Value(1800.0))) || equal(z_63933, Value(3600.0)))); }))) {
(void)f2480(K_63931, n3_63932, z_63933, i0_63934, N8_63935, x02_63936, dx_63937, SP_63938, Y_63939);
}
if (truthy(({ const Value t140020 = ({ const Value t140019[] = {K_63931, TX(1905)}; call(G.has4_1955, undefined, t140019, uint32_t(2)); }); !truthy(t140020) ? t140020 : Value((equal(z_63933, Value(1800.0)) || equal(z_63933, Value(900.0)))); }))) {
(void)f2483(K_63931, n3_63932, z_63933, i0_63934, N8_63935, x02_63936, dx_63937);
}
if (truthy(({ const Value t140022 = ({ const Value t140021[] = {K_63931, TX(1911)}; call(G.has4_1955, undefined, t140021, uint32_t(2)); }); !truthy(t140022) ? t140022 : Value(((equal(z_63933, Value(480.0)) || equal(z_63933, Value(260.0))) || equal(z_63933, Value(150.0)))); }))) {
{
(void)f2502(K_63931, z_63933);
if (!equal(z_63933, Value(150.0))) {
(void)f2500(K_63931, z_63933);
}
}
}
if (truthy(({ const Value t140024 = ({ const Value t140023[] = {K_63931, TX(1939)}; call(G.has4_1955, undefined, t140023, uint32_t(2)); }); !truthy(t140024) ? t140024 : Value(equal(z_63933, Value(95.0))); }))) {
(void)f2537(K_63931);
}
return undefined;
}
// function 64301
Value w10296(const Call& c) { Globals& G = *now_; (void)c;   const Value l_63958 = c.fn->held_()[0]; const Value q2_63959 = c.fn->held_()[1]; const Value w_63960 = c.fn->held_()[2];  Value K2_63962 = c[0]; Value P15_63963 = c[1]; 
return ({ const Value t140056[] = {K2_63962, P15_63963, l_63958, ({ const Value t140057[] = {K2_63962, q2_63959}; call(G.hue2_1976, undefined, t140057, uint32_t(2)); }), w_63960}; call(G.lightLine_1977, undefined, t140056, uint32_t(5)); });
}
// function 64507
Value w10307(const Call& c) { (void)c;   const Value town2_64018 = c.fn->held_()[0];  Value K_64019 = c[0]; Value l_64020 = c[1]; Value T4_64021 = c[2]; 
for (Walk t140150(l_64020); t140150.next();) { Value p_64022 = t140150.now();
(void)({ const Value t140151 = K_64019; ({ const Value t140152[] = {glue({TX(7519), get(T4_64021, NM(108), SITE(95123)), TX(115), get(T4_64021, NM(236), SITE(95124)), TX(115), get(p_64022, NM(110), SITE(95125))}), get(p_64022, NM(7), SITE(95126)), get(p_64022, NM(8), SITE(95127)), get(T4_64021, NM(235), SITE(95128)), listed({Value((-3.0)), Value(16.0), Value(3.0), Value(1.0)}), Value(function(w10308, "", 2, {p_64022, T4_64021, town2_64018}, 2)), Value(function(w10310, "", 1, {p_64022, T4_64021}, 2))}; invoke(t140151, NM(638), SITE(95129), t140152, uint32_t(7)); }); });
}
return undefined;
}
// species 64773
Value w10335(const Call& c) { (void)c;     Value r_64090 = c[0]; 
return (less(r_64090, Value(0.7), 0) ? listed({TX(1810), Value(0.3), Value(0.8)}) : listed({TX(1829), Value(0.3), Value(0.7)}));
}
// skihill 66589
Value w10468(const Call& c) { Globals& G = *now_; (void)c;     Value K_64775 = c[0]; Value i_64776 = c[1]; Value T4_64777 = c[2]; 
Value P14_64778 = ({ const Value t142003[] = {K_64775, T4_64777, made(SHAPE(1274), {({ const Value t142004 = K_64775; ({ const Value t142005[] = {Value(0.55), get(T4_64777, NM(235), SITE(96270))}; invoke(t142004, NM(30), SITE(96271), t142005, uint32_t(2)); }); }), Value((less(({ const Value t142006 = T4_64777; ({ const Value t142007[] = {Value(1.0)}; invoke(t142006, NM(126), SITE(96272), t142007, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2042, undefined, t142003, uint32_t(3)); }); Value run__64779 = (less(get(K_64775, NM(332), SITE(96279)), Value(0.3), 1) ? ({ const Value t142008 = K_64775; ({ const Value t142009[] = {({ const Value t142010 = K_64775; ({ const Value t142011[] = {get(get(K_64775, NM(171), SITE(96273)), NM(78), SITE(96274)), listed({Value(226.0), Value(232.0), Value(238.0)}), Value((0.2 + (0.66 * num(get(get(K_64775, NM(171), SITE(96275)), NM(263), SITE(96276))))))}; invoke(t142010, NM(234), SITE(96277), t142011, uint32_t(3)); }); })}; invoke(t142008, NM(233), SITE(96278), t142009, uint32_t(1)); }); }) : listed({Value(150.0), Value(158.0), Value(100.0)})); Value l_64780 = listed({listed({Value((-330.0)), Value((-120.0))})});
{ double e_64781 = 0.0;
for (; (e_64781 <= 26.0); (e_64781 = (e_64781 + 1.0))) {
{
double a2_64782 = ((-300.0) + (e_64781 * 24.0));
(void)({ const Value t142013 = l_64780; ({ const Value t142014[] = {listed({Value(a2_64782), Value((((((116.0 * std::exp((-Jpow(((a2_64782 - 14.0) / 118.0), 2.0)))) + (34.0 * std::exp((-Jpow(((a2_64782 + 170.0) / 80.0), 2.0))))) + (40.0 * std::exp((-Jpow(((a2_64782 - 215.0) / 84.0), 2.0))))) - 9.0) + (5.0 * num(({ const Value t142015[] = {get(i_64776, NM(106), SITE(96280)), Value(e_64781)}; call(G.hash_226, undefined, t142015, uint32_t(2)); })))))})}; invoke(t142013, NM(2), SITE(96281), t142014, uint32_t(1)); }); });
}
} }
(void)({ const Value t142016 = l_64780; ({ const Value t142017[] = {listed({Value(360.0), Value((-120.0))})}; invoke(t142016, NM(2), SITE(96282), t142017, uint32_t(1)); }); });
(void)({ const Value t142018 = P14_64778; ({ const Value t142019[] = {l_64780, ({ const Value t142020 = K_64775; ({ const Value t142021[] = {listed({Value(76.0), Value(98.0), Value(72.0)}), Value(0.6)}; invoke(t142020, NM(281), SITE(96283), t142021, uint32_t(2)); }); })}; invoke(t142018, NM(245), SITE(96284), t142019, uint32_t(2)); }); });
(void)({ const Value t142022 = P14_64778; ({ const Value t142023[] = {listed({listed({Value((-36.0)), Value((-8.0))}), listed({Value((-12.0)), Value(40.0)}), listed({Value(2.0), Value(92.0)}), listed({Value(12.0), Value(96.0)}), listed({Value(10.0), Value(50.0)}), listed({Value(4.0), Value(10.0)}), listed({Value(6.0), Value((-8.0))})}), run__64779, Value(false)}; invoke(t142022, NM(245), SITE(96285), t142023, uint32_t(3)); }); });
(void)({ const Value t142024 = P14_64778; ({ const Value t142025[] = {listed({listed({Value(34.0), Value((-8.0))}), listed({Value(38.0), Value(30.0)}), listed({Value(22.0), Value(74.0)}), listed({Value(20.0), Value(98.0)}), listed({Value(30.0), Value(98.0)}), listed({Value(44.0), Value(60.0)}), listed({Value(66.0), Value(20.0)}), listed({Value(72.0), Value((-8.0))})}), run__64779, Value(false)}; invoke(t142024, NM(245), SITE(96286), t142025, uint32_t(3)); }); });
{ double e_64783 = 0.0;
for (; (e_64783 < 20.0); (e_64783 = (e_64783 + 1.0))) {
{
double a2_64784 = ((-88.0) + (e_64783 * 10.4));
(void)({ const Value t142027 = P14_64778; ({ const Value t142028[] = {Value(a2_64784), Value((4.0 + (14.0 * num(({ const Value t142029[] = {get(i_64776, NM(106), SITE(96287)), Value(e_64783), Value(2.0)}; call(G.hash_226, undefined, t142029, uint32_t(3)); }))))), Value(13.0), TX(105), Value(e_64783)}; invoke(t142027, NM(261), SITE(96288), t142028, uint32_t(5)); }); });
}
} }
(void)({ const Value t142030 = P14_64778; ({ const Value t142031[] = {listed({listed({listed({Value(14.0), Value((-2.0))}), listed({Value(22.0), Value(104.0)})}), listed({listed({Value(16.4), Value((-2.0))}), listed({Value(24.4), Value(104.0)})})}), get(P14_64778, NM(239), SITE(96289)), Value(0.7)}; invoke(t142030, NM(246), SITE(96290), t142031, uint32_t(3)); }); });
{ double e_64785 = 0.0;
for (; (e_64785 < 5.0); (e_64785 = (e_64785 + 1.0))) {
(void)({ const Value t142033 = P14_64778; ({ const Value t142034[] = {listed({listed({listed({Value((14.6 + (e_64785 * 1.7))), Value((2.0 + (e_64785 * 22.0)))}), listed({Value((14.6 + (e_64785 * 1.7))), Value((9.0 + (e_64785 * 22.0)))})})}), get(P14_64778, NM(239), SITE(96291)), Value(1.1)}; invoke(t142033, NM(246), SITE(96292), t142034, uint32_t(3)); }); });
} }
{ double e_64786 = 0.0;
for (; (e_64786 < 9.0); (e_64786 = (e_64786 + 1.0))) {
{
double u_64787 = Jmod(({ double t142036 = (num(get(K_64775, NM(123), SITE(96293))) * 0.014); (t142036 + (e_64786 / 9.0)); }), 1.0);
(void)({ const Value t142037 = P14_64778; ({ const Value t142038[] = {Value((14.0 + (8.0 * u_64787))), Value(((-1.0) + (104.0 * u_64787))), Value(1.6), Value(1.4), listed({Value(196.0), Value(76.0), Value(56.0)}), Value(false)}; invoke(t142037, NM(82), SITE(96294), t142038, uint32_t(6)); }); });
}
} }
(void)({ const Value t142039 = P14_64778; ({ const Value t142040[] = {Value(4.0), Value((-8.0)), Value(26.0), Value(7.0), Value(5.0), listed({Value(134.0), Value(96.0), Value(68.0)}), listed({Value(104.0), Value(98.0), Value(92.0)}), Value(2.0)}; invoke(t142039, NM(151), SITE(96295), t142040, uint32_t(8)); }); });
(void)({ const Value t142041 = P14_64778; ({ const Value t142042[] = {Value(6.0), Value((-6.0)), Value(6.0), Value(1.0), Value(4.0), Value(0.0), Value(2.2), Value(2.4), get(i_64776, NM(106), SITE(96296))}; invoke(t142041, NM(254), SITE(96297), t142042, uint32_t(9)); }); });
if (less(get(K_64775, NM(332), SITE(96298)), Value(0.4), 1)) {
{ double e_64788 = 0.0;
for (; (e_64788 < 5.0); (e_64788 = (e_64788 + 1.0))) {
(void)({ const Value t142044 = P14_64778; ({ const Value t142045[] = {Value((18.0 - (e_64788 * 8.0))), Value((90.0 - (e_64788 * 22.0))), Value(1.8), listed({Value(226.0), Value(236.0), Value(246.0)}), Value(0.9), Value(0.3)}; invoke(t142044, NM(257), SITE(96299), t142045, uint32_t(6)); }); });
} }
}
return undefined;
}
// openpit 66829
Value w10488(const Call& c) { Globals& G = *now_; (void)c;     Value K_64918 = c[0]; Value i_64919 = c[1]; Value T4_64920 = c[2]; 
Value P14_64921 = ({ const Value t142401[] = {K_64918, T4_64920, made(SHAPE(1274), {({ const Value t142402 = K_64918; ({ const Value t142403[] = {Value(0.3), get(T4_64920, NM(235), SITE(96502))}; invoke(t142402, NM(30), SITE(96503), t142403, uint32_t(2)); }); }), Value((less(({ const Value t142404 = T4_64920; ({ const Value t142405[] = {Value(1.0)}; invoke(t142404, NM(126), SITE(96504), t142405, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2042, undefined, t142401, uint32_t(3)); }); Value s2_64922 = get(i_64919, NM(106), SITE(96505)); double w_64923 = 520.0; double n3_64924 = 9.0; Value l_64925 = listed({listed({Value(((-w_64923) * 1.3)), Value((-190.0))})});
{ double e_64929 = 0.0;
for (; (e_64929 <= 22.0); (e_64929 = (e_64929 + 1.0))) {
{
double u_64930 = (e_64929 / 22.0);
(void)({ const Value t142407 = l_64925; ({ const Value t142408[] = {listed({Value(((-w_64923) + ((2.0 * w_64923) * u_64930))), Value(((250.0 * Jpow(std::sin((M_PI * (0.05 + (0.9 * u_64930)))), 0.8)) * (0.86 + (0.2 * num(({ const Value t142409[] = {s2_64922, Value(e_64929)}; call(G.hash_226, undefined, t142409, uint32_t(2)); }))))))})}; invoke(t142407, NM(2), SITE(96506), t142408, uint32_t(1)); }); });
}
} }
(void)({ const Value t142410 = l_64925; ({ const Value t142411[] = {listed({Value((w_64923 * 1.3)), Value((-190.0))})}; invoke(t142410, NM(2), SITE(96507), t142411, uint32_t(1)); }); });
(void)({ const Value t142412 = P14_64921; ({ const Value t142413[] = {l_64925, ({ const Value t142414 = K_64918; ({ const Value t142415[] = {listed({Value(156.0), Value(112.0), Value(88.0)}), Value(0.7)}; invoke(t142414, NM(281), SITE(96508), t142415, uint32_t(2)); }); })}; invoke(t142412, NM(245), SITE(96509), t142413, uint32_t(2)); }); });
(void)({ const Value t142416 = get(K_64918, NM(128), SITE(96510)); invoke(t142416, NM(31), SITE(96511), nullptr, uint32_t(0)); });
(void)({ const Value t142417 = P14_64921; ({ const Value t142418[] = {l_64925}; invoke(t142417, NM(244), SITE(96512), t142418, uint32_t(1)); }); });
(void)({ const Value t142419 = get(K_64918, NM(128), SITE(96513)); invoke(t142419, NM(290), SITE(96514), nullptr, uint32_t(0)); });
Value cut3_64926 = Value(array()); Value C5_64927 = listed({listed({Value(206.0), Value(160.0), Value(124.0)}), listed({Value(190.0), Value(132.0), Value(100.0)}), listed({Value(214.0), Value(178.0), Value(140.0)}), listed({Value(176.0), Value(116.0), Value(92.0)}), listed({Value(200.0), Value(166.0), Value(142.0)}), listed({Value(184.0), Value(150.0), Value(132.0)}), listed({Value(168.0), Value(140.0), Value(128.0)}), listed({Value(150.0), Value(168.0), Value(156.0)}), listed({Value(196.0), Value(156.0), Value(122.0)})});
{ Box* e_64931 = box(Value(0.0));
for (bool t142420 = false;; t142420 = true) { if (t142420) { e_64931 = box(e_64931->v); (e_64931->v = Value((num(e_64931->v) + 1.0)));
 } if (!less(e_64931->v, Value(n3_64924), 0)) break;
{
double u0_64932 = (num(e_64931->v) / n3_64924); double u1_64933 = (num(add(e_64931->v, Value(1.0))) / n3_64924);
(void)({ const Value t142421 = cut3_64926; ({ const Value t142422[] = {listed({Value(u0_64932), Value(u1_64933)})}; invoke(t142421, NM(2), SITE(96515), t142422, uint32_t(1)); }); });
double a2_64936 = f10489(u0_64932); double b_64937 = f10489(u1_64933);
(void)({ const Value t142423 = P14_64921; ({ const Value t142424[] = {listed({listed({Value(((-b_64937) + f10491(1.0, s2_64922, e_64931))), Value(f10490(u1_64933))}), listed({Value(((-b_64937) * 0.5)), Value(({ double t142425 = (f10490(u1_64933) + 7.0); (t142425 + f10491(2.0, s2_64922, e_64931)); }))}), listed({Value(0.0), Value((f10490(u1_64933) + 10.0))}), listed({Value((b_64937 * 0.5)), Value(({ double t142426 = (f10490(u1_64933) + 6.0); (t142426 + f10491(3.0, s2_64922, e_64931)); }))}), listed({Value((b_64937 + f10491(4.0, s2_64922, e_64931))), Value(f10490(u1_64933))}), listed({Value(a2_64936), Value(f10490(u0_64932))}), listed({Value((a2_64936 * 0.5)), Value((f10490(u0_64932) + 6.0))}), listed({Value(0.0), Value((f10490(u0_64932) + 9.0))}), listed({Value(((-a2_64936) * 0.5)), Value((f10490(u0_64932) + 6.0))}), listed({Value((-a2_64936)), Value(f10490(u0_64932))})}), ({ const Value t142427 = K_64918; ({ const Value t142428[] = {({ const Value t142429 = element(C5_64927, e_64931->v); ({ const Value t142430[] = {Value(function(w10492, "", 1, {Value(reinterpret_cast<uint64_t>(e_64931), 0)}, 2))}; invoke(t142429, NM(16), SITE(96516), t142430, uint32_t(1)); }); }), Value(0.7)}; invoke(t142427, NM(281), SITE(96517), t142428, uint32_t(2)); }); }), Value(false)}; invoke(t142423, NM(245), SITE(96518), t142424, uint32_t(3)); }); });
(void)({ const Value t142431 = P14_64921; ({ const Value t142432[] = {listed({listed({listed({Value((-b_64937)), Value(f10490(u1_64933))}), listed({Value(((-b_64937) * 0.5)), Value((f10490(u1_64933) + 7.0))}), listed({Value(0.0), Value((f10490(u1_64933) + 10.0))}), listed({Value((b_64937 * 0.5)), Value((f10490(u1_64933) + 6.0))}), listed({Value(b_64937), Value(f10490(u1_64933))})})}), ({ const Value t142433 = K_64918; ({ const Value t142434[] = {({ const Value t142435 = get(K_64918, NM(171), SITE(96519)); ({ const Value t142436[] = {listed({Value(112.0), Value(78.0), Value(62.0)})}; invoke(t142435, NM(267), SITE(96520), t142436, uint32_t(1)); }); }), Value(0.5)}; invoke(t142433, NM(233), SITE(96521), t142434, uint32_t(2)); }); }), Value(0.8)}; invoke(t142431, NM(246), SITE(96522), t142432, uint32_t(3)); }); });
}
} }
(void)({ const Value t142437 = P14_64921; ({ const Value t142438[] = {listed({listed({Value(120.0), Value(200.0)}), listed({Value(420.0), Value(180.0)}), listed({Value(330.0), Value(60.0)}), listed({Value(120.0), Value((-40.0))}), listed({Value(60.0), Value((-40.0))}), listed({Value(190.0), Value(80.0)})}), Value(0.1)}; invoke(t142437, NM(250), SITE(96523), t142438, uint32_t(2)); }); });
(void)({ const Value t142439 = get(K_64918, NM(128), SITE(96524)); invoke(t142439, NM(38), SITE(96525), nullptr, uint32_t(0)); });
(void)({ cut3_64926; undefined; });
double t_64928 = (num(get(K_64918, NM(123), SITE(96526))) * 3.0);
{ double e_64943 = 0.0;
for (; (e_64943 < 5.0); (e_64943 = (e_64943 + 1.0))) {
{
double k_64944 = double(i32((2.0 + (e_64943 * 1.5))) | i32(0.0)); double W8_64945 = (60.0 + (210.0 * Jpow((k_64944 / n3_64924), 0.8))); double x_64946 = (Jmod((Jmod(({ double t142441 = (t_64928 * (truthy(double(i32(e_64943) & i32(1.0))) ? 1.0 : (-1.0))); (t142441 + (e_64943 * 170.0)); }), (2.0 * W8_64945)) + (2.0 * W8_64945)), (2.0 * W8_64945)) - W8_64945);
(void)({ const Value t142442 = P14_64921; ({ const Value t142443[] = {Value(x_64946), Value((((-40.0) + ((232.0 * k_64944) / n3_64924)) + 5.0)), Value(14.0), Value(7.0), listed({Value(226.0), Value(176.0), Value(60.0)}), Value(false)}; invoke(t142442, NM(82), SITE(96527), t142443, uint32_t(6)); }); });
(void)({ const Value t142444 = P14_64921; ({ const Value t142445[] = {Value((x_64946 + (truthy(double(i32(e_64943) & i32(1.0))) ? 14.0 : 0.0))), Value(((-30.0) + ((232.0 * k_64944) / n3_64924))), Value(1.6), listed({Value(255.0), Value(240.0), Value(200.0)})}; invoke(t142444, NM(257), SITE(96528), t142445, uint32_t(4)); }); });
}
} }
(void)({ const Value t142446 = P14_64921; ({ const Value t142447[] = {Value((-300.0)), Value(176.0), Value(1.8)}; invoke(t142446, NM(257), SITE(96529), t142447, uint32_t(3)); }); });
(void)({ const Value t142448 = P14_64921; ({ const Value t142449[] = {Value(280.0), Value(170.0), Value(1.8)}; invoke(t142448, NM(257), SITE(96530), t142449, uint32_t(3)); }); });
return undefined;
}
// campfire 67416
Value w10561(const Call& c) { Globals& G = *now_; (void)c;     Value K_65339 = c[0]; Value q2_65340 = c[1]; Value T4_65341 = c[2]; 
Value P14_65342 = f126(K_65339, T4_65341, undefined); double n3_65343 = (3.0 + double(i32((num(({ const Value t143469 = T4_65341; ({ const Value t143470[] = {Value(1.0)}; invoke(t143469, NM(126), SITE(97192), t143470, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
{ double e_65344 = 0.0;
for (; (e_65344 < 7.0); (e_65344 = (e_65344 + 1.0))) {
(void)({ const Value t143472 = P14_65342; ({ const Value t143473[] = {Value(((-0.75) + (e_65344 * 0.25))), Value(0.06), Value(0.13), listed({Value(120.0), Value(110.0), Value(100.0)}), Value(false)}; invoke(t143472, NM(231), SITE(97193), t143473, uint32_t(5)); }); });
} }
(void)({ const Value t143474[] = {K_65339, P14_65342, Value(0.0), Value(0.05), Value(1.0)}; call(G.fire_2080, undefined, t143474, uint32_t(5)); });
{ double e_65345 = 0.0;
for (; (e_65345 < n3_65343); (e_65345 = (e_65345 + 1.0))) {
{
Value d_65346 = ({ Value t143476 = listed({Value((-1.7)), Value(1.7), Value((-2.7)), Value(2.8), Value(3.8)}); element(t143476, e_65345); });
(void)({ const Value t143477[] = {K_65339, q2_65340, d_65346, made(SHAPE(1641), {TX(866), Value((less(d_65346, Value(0.0), 0) ? 1.0 : (-1.0))), Value((truthy(double(i32(e_65345) & i32(1.0))) ? 2.0 : 0.0))}), Value(e_65345)}; call(G.one4_2068, undefined, t143477, uint32_t(5)); });
}
} }
(void)({ const Value t143478[] = {P14_65342, Value((-6.4)), Value(3.2), Value(1.6), ({ Value t143479 = listed({listed({Value(206.0), Value(120.0), Value(60.0)}), listed({Value(80.0), Value(120.0), Value(130.0)}), listed({Value(120.0), Value(140.0), Value(90.0)})}); element(t143479, Jmod(std::fabs(num(get(q2_65340, NM(110), SITE(97194)))), 3.0)); })}; call(G.tent_2077, undefined, t143478, uint32_t(5)); });
if (less(({ const Value t143480 = T4_65341; ({ const Value t143481[] = {Value(5.0)}; invoke(t143480, NM(126), SITE(97195), t143481, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t143482[] = {K_65339, q2_65340, Value(9.0), TX(1284), Value(5.4), ({ Value t143483 = G.PAINT2_2072; element(t143483, Jmod(std::fabs(num(get(q2_65340, NM(110), SITE(97196)))), 7.0)); }), Value((-1.0))}; call(G.lying2_2073, undefined, t143482, uint32_t(7)); });
}
return undefined;
}
// prospector 68138
Value w10643(const Call& c) { Globals& G = *now_; (void)c;     Value K_65771 = c[0]; Value q2_65772 = c[1]; Value T4_65773 = c[2]; 
Value P14_65774 = f126(K_65771, T4_65773, undefined);
(void)({ const Value t144519[] = {P14_65774, Value(5.0), Value(3.2), Value(1.9), listed({Value(214.0), Value(200.0), Value(164.0)})}; call(G.tent_2077, undefined, t144519, uint32_t(5)); });
(void)({ const Value t144520[] = {K_65771, P14_65774, Value((-4.6)), Value(1.4), get(q2_65772, NM(110), SITE(97820))}; call(G.creek_2071, undefined, t144520, uint32_t(5)); });
(void)({ const Value t144521[] = {K_65771, q2_65772, Value((-0.3)), made(SHAPE(1697), {TX(789), Value((-1.0)), Value(2.0), TX(7408), TX(7867)})}; call(G.doer_2070, undefined, t144521, uint32_t(4)); });
(void)({ const Value t144522 = P14_65774; ({ const Value t144523[] = {listed({listed({Value((-1.14)), Value(0.36)}), listed({Value((-0.62)), Value(0.36)}), listed({Value((-0.72)), Value(0.24)}), listed({Value((-1.04)), Value(0.24)})}), listed({Value(120.0), Value(116.0), Value(112.0)})}; invoke(t144522, NM(245), SITE(97821), t144523, uint32_t(2)); }); });
(void)({ const Value t144524 = K_65771; ({ const Value t144525[] = {TX(771), add(get(q2_65772, NM(77), SITE(97822)), Value(2.4)), get(q2_65772, NM(108), SITE(97823)), made(SHAPE(1698), {Value(1.0), TX(7868), Value(0.3), get(K_65771, NM(123), SITE(97824))})}; invoke(t144524, NM(946), SITE(97825), t144525, uint32_t(4)); }); });
(void)({ const Value t144526 = P14_65774; ({ const Value t144527[] = {Value(1.9), Value(1.0), Value(0.8), Value(0.4), listed({Value(176.0), Value(140.0), Value(96.0)})}; invoke(t144526, NM(82), SITE(97826), t144527, uint32_t(5)); }); });
(void)({ const Value t144528 = P14_65774; ({ const Value t144529[] = {listed({listed({listed({Value(1.8), Value(0.9)}), listed({Value(1.9), Value(1.7)})})}), get(P14_65774, NM(239), SITE(97827)), Value(1.0)}; invoke(t144528, NM(246), SITE(97828), t144529, uint32_t(3)); }); });
return undefined;
}
// warm10 69326
Value w10744(const Call& c) { Globals& G = *now_; (void)c;     Value e_66406 = c[0]; 
return ({ const Value t146221 = ({ const Value t146220[] = {e_66406}; call(G.day9_2104, undefined, t146220, uint32_t(1)); }); !truthy(t146221) ? t146221 : Value(less(get(get(e_66406, NM(120), SITE(98889)), NM(104), SITE(98890)), Value(9.0), 1)); });
}
// function 69676
Value w10756(const Call& c) { (void)c;     Value k_66442 = c[0]; 
return listed({k_66442, listed({listed({TX(7909), TX(7910), TX(7911), TX(7912), TX(7913), TX(7914), TX(7915), TX(7916), TX(7917), TX(7918), TX(7919), TX(7920), TX(7921), TX(7922), TX(7923), TX(7924), TX(7925), TX(7926), TX(7927), TX(7928), TX(7929), TX(7930), TX(7931), TX(7932)}), listed({TX(7933), TX(7934), TX(7935), TX(7936), TX(7937), TX(7938), TX(7939), TX(7940), TX(7941), TX(7942), TX(7943), TX(7919), TX(7944), TX(7945)})})});
}
// h4 69764
Value f10767(double n4_66493, Value s2_66486) { Globals& G = *now_; 
return ({ const Value t146309[] = {s2_66486, Value(n4_66493)}; call(G.hash_226, undefined, t146309, uint32_t(2)); });
}
// parasol 70275
Value w10845(const Call& c) { Globals& G = *now_; (void)c;     Value K_66819 = c[0]; Value P14_66820 = c[1]; Value x_66821 = c[2]; Value col_66822 = c[3]; 
(void)({ const Value t146740 = P14_66820; ({ const Value t146741[] = {listed({listed({listed({x_66821, Value(0.0)}), listed({x_66821, Value(2.2)})})}), get(K_66819, NM(239), SITE(99052)), Value(1.2)}; invoke(t146740, NM(246), SITE(99053), t146741, uint32_t(3)); }); });
(void)({ const Value t146742 = P14_66820; ({ const Value t146743[] = {listed({listed({Value((num(x_66821) - 1.2)), Value(1.9)}), listed({Value((num(x_66821) - 0.7)), Value(2.3)}), listed({x_66821, Value(2.45)}), listed({add(x_66821, Value(0.7)), Value(2.3)}), listed({add(x_66821, Value(1.2)), Value(1.9)})}), col_66822}; invoke(t146742, NM(245), SITE(99054), t146743, uint32_t(2)); }); });
(void)({ const Value t146744 = P14_66820; ({ const Value t146745[] = {listed({listed({Value((num(x_66821) - 0.4)), Value(1.92)}), listed({Value((num(x_66821) - 0.25)), Value(2.38)}), listed({x_66821, Value(2.45)}), listed({add(x_66821, Value(0.25)), Value(2.38)}), listed({add(x_66821, Value(0.4)), Value(1.92)})}), ({ const Value t146746 = K_66819; ({ const Value t146747[] = {G.WHITE10_2149, Value(0.55)}; invoke(t146746, NM(233), SITE(99055), t146747, uint32_t(2)); }); }), Value(false)}; invoke(t146744, NM(245), SITE(99056), t146745, uint32_t(3)); }); });
return undefined;
}
// airstrip 71549
Value w11018(const Call& c) { Globals& G = *now_; (void)c;     Value K_67731 = c[0]; Value i_67732 = c[1]; Value T4_67733 = c[2]; 
if (!truthy(({ const Value t149430[] = {K_67731, i_67732, Value((-30.0)), Value(30.0)}; call(G.wide2_2182, undefined, t149430, uint32_t(4)); }))) {
return undefined;
}
Value P14_67734 = ({ const Value t149431[] = {K_67731, i_67732, T4_67733, Value((-4.0))}; call(G.at5_2181, undefined, t149431, uint32_t(4)); }); Value w_67735 = ({ const Value t149432 = T4_67733; ({ const Value t149433[] = {listed({Value(234.0), Value(232.0), Value(224.0)})}; invoke(t149432, NM(240), SITE(100840), t149433, uint32_t(1)); }); }); Value r_67736 = ({ const Value t149434 = T4_67733; ({ const Value t149435[] = {listed({Value(188.0), Value(70.0), Value(54.0)})}; invoke(t149434, NM(240), SITE(100841), t149435, uint32_t(1)); }); });
(void)({ const Value t149436 = P14_67734; ({ const Value t149437[] = {listed({listed({listed({Value((-1.6)), Value(1.0)}), listed({Value((-1.9)), Value(0.3)})}), listed({listed({Value(2.6), Value(1.1)}), listed({Value(2.6), Value(0.3)})})}), get(T4_67733, NM(48), SITE(100842)), Value(1.4)}; invoke(t149436, NM(246), SITE(100843), t149437, uint32_t(3)); }); });
for (Walk t149438(listed({listed({Value((-1.9)), Value(0.3)}), listed({Value(2.6), Value(0.3)})})); t149438.next();) { const Value t149439 = listOf(t149438.now()); Value a2_67738 = element(t149439, 0.0); Value b_67739 = element(t149439, 1.0);
(void)({ const Value t149440 = P14_67734; ({ const Value t149441[] = {a2_67738, b_67739, Value(0.3), ({ const Value t149442 = T4_67733; ({ const Value t149443[] = {listed({Value(46.0), Value(46.0), Value(48.0)})}; invoke(t149442, NM(240), SITE(100844), t149443, uint32_t(1)); }); }), Value(true)}; invoke(t149440, NM(231), SITE(100845), t149441, uint32_t(5)); }); });
}
(void)({ const Value t149444 = P14_67734; ({ const Value t149445[] = {listed({listed({Value((-5.4)), Value(1.7)}), listed({Value((-6.0)), Value(3.0)}), listed({Value((-5.2)), Value(3.0)}), listed({Value((-4.2)), Value(2.1)}), listed({Value((-1.0)), Value(2.4)}), listed({Value(1.0), Value(2.4)}), listed({Value(2.1), Value(1.9)}), listed({Value(3.1), Value(1.8)}), listed({Value(3.3), Value(1.3)}), listed({Value(2.6), Value(0.9)}), listed({Value((-1.0)), Value(0.8)})}), w_67735}; invoke(t149444, NM(245), SITE(100846), t149445, uint32_t(2)); }); });
(void)({ const Value t149446 = P14_67734; ({ const Value t149447[] = {listed({listed({Value((-1.0)), Value(1.7)}), listed({Value((-0.9)), Value(2.3)}), listed({Value(0.8), Value(2.3)}), listed({Value(1.8), Value(1.8)})}), ({ const Value t149448 = T4_67733; ({ const Value t149449[] = {listed({Value(72.0), Value(92.0), Value(104.0)})}; invoke(t149448, NM(240), SITE(100847), t149449, uint32_t(1)); }); })}; invoke(t149446, NM(245), SITE(100848), t149447, uint32_t(2)); }); });
(void)({ const Value t149450 = P14_67734; ({ const Value t149451[] = {listed({listed({Value((-2.2)), Value(2.5)}), listed({Value((-2.0)), Value(2.75)}), listed({Value(1.6), Value(2.75)}), listed({Value(1.8), Value(2.5)})}), r_67736}; invoke(t149450, NM(245), SITE(100849), t149451, uint32_t(2)); }); });
(void)({ const Value t149452 = P14_67734; ({ const Value t149453[] = {listed({listed({listed({Value(3.4), Value(0.6)}), listed({Value(3.4), Value(2.5)})})}), get(T4_67733, NM(48), SITE(100850)), Value(1.4)}; invoke(t149452, NM(246), SITE(100851), t149453, uint32_t(3)); }); });
(void)({ const Value t149454 = P14_67734; ({ const Value t149455[] = {listed({listed({listed({Value(14.0), Value(0.0)}), listed({Value(14.0), Value(5.0)})})}), get(T4_67733, NM(48), SITE(100852)), Value(1.2)}; invoke(t149454, NM(246), SITE(100853), t149455, uint32_t(3)); }); });
double s2_67737 = ({ double t149457 = Jsign(({ const double t149456 = (-num(get(get(K_67731, NM(120), SITE(100854)), NM(273), SITE(100855)))); truthy(t149456) ? t149456 : 1.0; })); (t149457 * Jmin(1.0, (num(get(get(K_67731, NM(120), SITE(100856)), NM(319), SITE(100857))) / 7.0))); });
(void)({ const Value t149458 = P14_67734; ({ const Value t149459[] = {listed({listed({Value(14.0), Value(5.0)}), listed({Value((14.0 + (2.8 * s2_67737))), Value((4.7 - (1.8 * (1.0 - std::fabs(s2_67737)))))}), listed({Value((14.0 + (2.8 * s2_67737))), Value((4.3 - (1.8 * (1.0 - std::fabs(s2_67737)))))}), listed({Value(14.0), Value(4.0)})}), ({ const Value t149460 = T4_67733; ({ const Value t149461[] = {listed({Value(226.0), Value(120.0), Value(50.0)})}; invoke(t149460, NM(240), SITE(100858), t149461, uint32_t(1)); }); })}; invoke(t149458, NM(245), SITE(100859), t149459, uint32_t(2)); }); });
(void)({ const Value t149462[] = {K_67731, P14_67734, get(T4_67733, NM(240), SITE(100860)), get(i_67732, NM(106), SITE(100861)), made(SHAPE(1755), {Value(17.0), Value(6.0), listed({Value(222.0), Value(210.0), Value(184.0)})})}; call(G.tinhouse_6242, undefined, t149462, uint32_t(5)); });
return undefined;
}
// function 72585
Value w11117(const Call& c) { (void)c;   const Value S37_68088 = c.fn->held_()[0];   
{ double e_68092 = 0.0;
for (; (e_68092 < 3.0); (e_68092 = (e_68092 + 1.0))) {
(void)({ double t150483 = ((-1.1) + (e_68092 * 1.0)); Value t150484 = ((e_68092 == 1.0) ? listed({Value(238.0), Value(196.0), Value(84.0)}) : listed({Value(234.0), Value(138.0), Value(44.0)})); f2674(S37_68088, t150483, 0.94, 0.98, 0.46, t150484, 5.0, (e_68092 * 11.0)); });
} }
(void)({ const Value t150485 = S37_68088; ({ const Value t150486[] = {Value(2.6), made(SHAPE(1767), {Value(0.0), Value((-1.0))})}; invoke(t150485, NM(125), SITE(101484), t150486, uint32_t(2)); }); });
return undefined;
}
// function 76967
Value w11405(const Call& c) { (void)c;   const double u_70214 = num(c.fn->held_()[0]); const double R3_70224 = num(c.fn->held_()[1]);  Value __70227 = c[0]; Value e_70228 = c[1]; 
double g_70229 = (((num(e_70228) * M_PI) / 6.0) + (u_70214 / R3_70224));
return listed({listed({Value(((-0.5) - (std::cos(g_70229) * R3_70224))), Value((R3_70224 - (std::sin(g_70229) * R3_70224)))}), listed({Value(((-0.5) + (std::cos(g_70229) * R3_70224))), Value((R3_70224 + (std::sin(g_70229) * R3_70224)))})});
}
// function 80114
Value w11640(const Call& c) { (void)c;   const Value S37_71434 = c.fn->held_()[0];   
(void)f2678(S37_71434, 0.0, 2.12, 3.8, 9.0, listed({listed({Value(206.0), Value(84.0), Value(110.0)}), listed({Value(236.0), Value(232.0), Value(220.0)}), listed({Value(62.0), Value(104.0), Value(150.0)}), listed({Value(232.0), Value(188.0), Value(80.0)}), listed({Value(96.0), Value(150.0), Value(130.0)}), listed({Value(40.0), Value(44.0), Value(56.0)})}), 0.74);
(void)f2678(S37_71434, 0.0, 1.18, 3.8, 8.0, listed({listed({Value(58.0), Value(70.0), Value(96.0)}), listed({Value(196.0), Value(70.0), Value(60.0)}), listed({Value(220.0), Value(206.0), Value(176.0)}), listed({Value(90.0), Value(120.0), Value(90.0)})}), 0.84);
return undefined;
}
// man4 83060
Value f11878(double a2_72782, double b_72783, Value col_72784, Value P14_72779, Value f3_72780, double m3_72778) { 
(void)({ const Value t163362 = P14_72779; ({ const Value t163363[] = {listed({listed({listed({Value(a2_72782), Value(b_72783)}), listed({Value(a2_72782), Value((b_72783 + 0.8))})})}), ({ const Value t163364[] = {listed({Value(200.0), Value(186.0), Value(156.0)})}; call(f3_72780, undefined, t163364, uint32_t(1)); }), Value(Jmax(1.3, (0.2 * m3_72778)))}; invoke(t163362, NM(246), SITE(109304), t163363, uint32_t(3)); }); });
(void)({ const Value t163365 = P14_72779; ({ const Value t163366[] = {listed({listed({listed({Value(a2_72782), Value((b_72783 + 0.8))}), listed({Value((a2_72782 + 0.05)), Value((b_72783 + 1.4))})})}), ({ const Value t163367[] = {col_72784}; call(f3_72780, undefined, t163367, uint32_t(1)); }), Value(Jmax(1.5, (0.26 * m3_72778)))}; invoke(t163365, NM(246), SITE(109305), t163366, uint32_t(3)); }); });
(void)({ const Value t163368 = P14_72779; ({ const Value t163369[] = {Value((a2_72782 + 0.06)), Value((b_72783 + 1.62)), Value(0.15), ({ const Value t163370[] = {listed({Value(190.0), Value(144.0), Value(110.0)})}; call(f3_72780, undefined, t163370, uint32_t(1)); }), Value(false)}; invoke(t163368, NM(231), SITE(109306), t163369, uint32_t(5)); }); });
(void)({ const Value t163371 = P14_72779; ({ const Value t163372[] = {Value((a2_72782 - 0.16)), Value((b_72783 + 1.7)), Value(0.5), Value(0.08), ({ const Value t163373[] = {listed({Value(226.0), Value(214.0), Value(180.0)})}; call(f3_72780, undefined, t163373, uint32_t(1)); }), Value(false)}; invoke(t163371, NM(82), SITE(109307), t163372, uint32_t(6)); }); });
return undefined;
}
// turtlelog 83134
Value w11886(const Call& c) { Globals& G = *now_; (void)c;     Value K_72827 = c[0]; Value q2_72828 = c[1]; Value T4_72829 = c[2]; 
Value lev_72830 = ({ const Value t163530[] = {K_72827, get(q2_72828, NM(77), SITE(109405))}; call(G.lev__2519, undefined, t163530, uint32_t(2)); }); Value P14_72831 = ({ const Value t163531[] = {K_72827, get(T4_72829, NM(7), SITE(109406)), ({ const Value t163532 = K_72827; ({ const Value t163533[] = {lev_72830, get(q2_72828, NM(108), SITE(109407))}; invoke(t163532, NM(297), SITE(109408), t163533, uint32_t(2)); }); }), get(T4_72829, NM(235), SITE(109409)), get(T4_72829, NM(239), SITE(109410))}; call(G.pen5_2241, undefined, t163531, uint32_t(5)); });
(void)({ const Value t163534 = P14_72831; ({ const Value t163535[] = {listed({listed({Value((-2.4)), Value((-0.1))}), listed({Value((-2.6)), Value(0.2)}), listed({Value(2.2), Value(0.5)}), listed({Value(2.8), Value(0.3)}), listed({Value(2.6), Value(0.1)})}), ({ const Value t163536 = T4_72829; ({ const Value t163537[] = {listed({Value(112.0), Value(94.0), Value(76.0)})}; invoke(t163536, NM(161), SITE(109411), t163537, uint32_t(1)); }); })}; invoke(t163534, NM(245), SITE(109412), t163535, uint32_t(2)); }); });
double n3_72832 = (3.0 + double(i32((num(({ const Value t163538 = T4_72829; ({ const Value t163539[] = {Value(1.0)}; invoke(t163538, NM(126), SITE(109413), t163539, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
{ double j_72833 = 0.0;
for (; (j_72833 < n3_72832); (j_72833 = (j_72833 + 1.0))) {
(void)({ const Value t163541 = K_72827; ({ const Value t163542[] = {TX(1020), Value(({ double t163543 = (num(get(q2_72828, NM(77), SITE(109414))) - 1.8); (t163543 + (j_72833 * 0.85)); })), get(q2_72828, NM(108), SITE(109415)), made(SHAPE(1819), {({ const Value t163544 = P14_72831; ({ const Value t163545[] = {Value((0.24 + (j_72833 * 0.05)))}; invoke(t163544, NM(241), SITE(109416), t163545, uint32_t(1)); }); }), Value(1.0), TX(8314), Value(1.3)})}; invoke(t163541, NM(946), SITE(109417), t163542, uint32_t(4)); }); });
} }
return undefined;
}
// airboat 83144
Value w11888(const Call& c) { Globals& G = *now_; (void)c;     Value K_72839 = c[0]; Value q2_72840 = c[1]; Value T4_72841 = c[2]; 
const Value t163565 = listOf(({ const Value t163561[] = {({ Value t163564 = get(K_72839, NM(123), SITE(109426)); add(t163564, Value((num(({ const Value t163562 = T4_72841; ({ const Value t163563[] = {Value(2.0)}; invoke(t163562, NM(126), SITE(109427), t163563, uint32_t(1)); }); })) * 90.0))); }), Value(13.0), Value(170.0), Value(9.0)}; call(G.lap_2036, undefined, t163561, uint32_t(4)); })); Value u_72842 = element(t163565, 0.0); Value off3_72843 = element(t163565, 1.0); Value h4_72844 = element(t163565, 2.0); Value z_72845 = add(get(q2_72840, NM(108), SITE(109428)), off3_72843); Value X_72846 = add(get(q2_72840, NM(77), SITE(109429)), u_72842); double m3_72847 = ({ Value t163566 = get(K_72839, NM(181), SITE(109430)); (num(t163566) / num(add(z_72845, get(K_72839, NM(285), SITE(109431))))); }); Value x_72848 = ({ const Value t163567 = K_72839; ({ const Value t163568[] = {X_72846, z_72845}; invoke(t163567, NM(296), SITE(109432), t163568, uint32_t(2)); }); });
if ((less(x_72848, Value((num(get(get(K_72839, NM(82), SITE(109433)), NM(7), SITE(109434))) - 60.0)), 0) || less(x_72848, add(get(K_72839, NM(300), SITE(109435)), Value(60.0)), 1))) {
return undefined;
}
(void)({ const double t163569 = 0.9; set(get(K_72839, NM(128), SITE(109436)), NM(162), Value(t163569), SITE(109437)); t163569; });
(void)({ Value t163576 = ({ const Value t163570[] = {K_72839, x_72848, ({ const Value t163571 = K_72839; ({ const Value t163572[] = {({ const Value t163573 = get(K_72839, NM(78), SITE(109438)); ({ const Value t163574[] = {X_72846, z_72845}; invoke(t163573, NM(53), SITE(109439), t163574, uint32_t(2)); }); }), z_72845}; invoke(t163571, NM(297), SITE(109440), t163572, uint32_t(2)); }); }), Value(m3_72847), get(T4_72841, NM(239), SITE(109441)), ({ const Value t163575[] = {h4_72844, Value(0.4)}; call(G.broad_2038, undefined, t163575, uint32_t(2)); })}; call(G.pen5_2241, undefined, t163570, uint32_t(6)); }); Value t163577 = Value(function(w11889, "", 1, {T4_72841}, 2)); f2916(K_72839, t163576, t163577, get(q2_72840, NM(110), SITE(109442)), u_72842, true); });
(void)({ const double t163578 = 1.0; set(get(K_72839, NM(128), SITE(109443)), NM(45), Value(t163578), SITE(109444)); t163578; });
return undefined;
}
// function 83788
Value w11945(const Call& c) { Globals& G = *now_; (void)c;     Value i_73144 = c[0]; 
return listed({get(i_73144, NM(77), SITE(109993)), ({ Value t164381 = G.SHORES_2558; element(t164381, get(i_73144, NM(85), SITE(109994))); })});
}
// function 84530
Value w11973(const Call& c) { (void)c;   const double y_73346 = num(c.fn->held_()[0]);  Value x_73347 = c[0]; 
return listed({listed({x_73347, Value(y_73346)}), listed({x_73347, Value((y_73346 + 3.0))})});
}
// function 85240
Value w12041(const Call& c) { (void)c;     Value __73851 = c[0]; Value e_73852 = c[1]; 
return listed({add(Value(20.0), e_73852), Value((3.3 + (truthy(double(i32(num(e_73852)) & i32(1.0))) ? 0.8 : 0.1)))});
}
// at14 85393
Value f12055(double a2_73947, double k_73948, double R3_73940, double H6_73941) { if (missing(k_73948)) k_73948 = 1.0; 
return listed({Value(((std::cos(a2_73947) * R3_73940) * k_73948)), Value((H6_73941 + ((std::sin(a2_73947) * R3_73940) * k_73948)))});
}
// x 85593
double f12080(double u_74094, double a2_74088, double d_74091) { 
return (a2_74088 + (u_74094 * d_74091));
}
// function 86832
Value w12190(const Call& c) { Globals& G = *now_; (void)c;     Value e_74492 = c[0]; 
return ({ const Value t168306 = ({ const Value t168305 = ({ const Value t168304[] = {e_74492}; call(G.night6_2619, undefined, t168304, uint32_t(1)); }); !truthy(t168305) ? t168305 : Value(less(get(e_74492, NM(333), SITE(112109)), Value(80.0), 1)); }); !truthy(t168306) ? t168306 : Value(less(get(e_74492, NM(333), SITE(112110)), Value(170.0), 0)); });
}
// basalt 88006
Value w12299(const Call& c) { Globals& G = *now_; (void)c;     Value B12_74972 = c[0]; Value w_74973 = c[1]; Value h4_74974 = c[2]; Value sd_74975 = c[3]; 
double x_74976 = ((-num(w_74973)) / 2.0); double i_74977 = 0.0;
while (({ double t169121 = x_74976; (t169121 < (num(w_74973) / 2.0)); })) {
{
double W8_74978 = (2.0 + (1.6 * num(({ const Value t169122[] = {sd_74975, Value(1.0), Value(i_74977)}; call(G.hash_226, undefined, t169122, uint32_t(3)); })))); double H6_74979 = ({ double t169125 = (num(h4_74974) * (0.55 + (0.45 * (0.5 + (0.5 * num(({ const Value t169123[] = {sd_74975, Value(2.0), Value((x_74976 / 11.0))}; call(G.noise_227, undefined, t169123, uint32_t(3)); }))))))); (t169125 + (1.4 * num(({ const Value t169124[] = {sd_74975, Value(3.0), Value(i_74977)}; call(G.hash_226, undefined, t169124, uint32_t(3)); })))); }); Value q2_74980 = ({ const Value t169126[] = {listed({Value(74.0), Value(74.0), Value(80.0)}), listed({Value(104.0), Value(100.0), Value(100.0)}), ({ const Value t169127[] = {sd_74975, Value(4.0), Value(i_74977)}; call(G.hash_226, undefined, t169127, uint32_t(3)); })}; call(G.mixc3_2682, undefined, t169126, uint32_t(3)); });
(void)({ const Value t169128 = B12_74972; ({ const Value t169129[] = {Value(x_74976), Value((-1.0)), Value((W8_74978 * 0.62)), Value((H6_74979 + 1.0)), q2_74980, Value(0.0)}; invoke(t169128, NM(82), SITE(112597), t169129, uint32_t(6)); }); });
(void)({ const Value t169130 = B12_74972; ({ const Value t169131[] = {Value((x_74976 + (W8_74978 * 0.62))), Value((-1.0)), Value((W8_74978 * 0.38)), Value((H6_74979 + 0.6)), ({ const Value t169132[] = {q2_74980, listed({Value(30.0), Value(32.0), Value(40.0)}), Value(0.4)}; call(G.mixc3_2682, undefined, t169132, uint32_t(3)); }), Value(0.0)}; invoke(t169130, NM(82), SITE(112598), t169131, uint32_t(6)); }); });
(void)({ const Value t169133 = B12_74972; ({ const Value t169134[] = {listed({listed({Value(x_74976), Value(H6_74979)}), listed({Value((x_74976 + (W8_74978 * 0.3))), Value((H6_74979 + 0.7))}), listed({Value((x_74976 + (W8_74978 * 0.8))), Value((H6_74979 + 0.6))}), listed({Value((x_74976 + W8_74978)), Value((H6_74979 - 0.3))}), listed({Value((x_74976 + (W8_74978 * 0.62))), Value((H6_74979 - 0.1))})}), ({ const Value t169135[] = {q2_74980, listed({Value(210.0), Value(210.0), Value(206.0)}), Value(0.3)}; call(G.mixc3_2682, undefined, t169135, uint32_t(3)); }), Value(0.0)}; invoke(t169133, NM(245), SITE(112599), t169134, uint32_t(3)); }); });
(void)(x_74976 = (x_74976 + W8_74978));
(i_74977 = (i_74977 + 1.0));
}
}
return undefined;
}
// look 89592
Value w12438(const Call& c) { (void)c;     Value id_75540 = c[0]; 
return (truthy(Jmod(num(id_75540), 9.0)) ? f3067(id_75540) : ({ Obj* t170422 = object(6); copyInto(t170422, f3067(id_75540)); t170422->put(NM(135), Value(1.0)); t170422->put(NM(653), TX(1330)); t170422->put(NM(143), Value(4.0)); t170422->put(NM(144), TX(7810)); t170422->put(NM(145), Value(0.0)); Value{t170422}; }));
}
// role 91034
Value w12484(const Call& c) { (void)c;     Value q2_75645 = c[0]; Value i_75646 = c[1]; 
return (less(get(q2_75645, NM(84), SITE(113452)), Value(0.0), 1) ? i_75646 : Value((less(get(q2_75645, NM(84), SITE(113451)), Value(0.0), 0) ? ((num(get(q2_75645, NM(1586), SITE(113450))) - 1.0) - num(i_75646)) : 4.0)));
}
// port 91114
Value w12495(const Call& c) { Globals& G = *now_; (void)c;     Value B12_75690 = c[0]; Value w_75691 = c[1]; Value h4_75692 = c[2]; Value sd_75693 = c[3]; 
Value col_75694 = G.HULL2_2823;
(void)({ const Value t170671 = B12_75690; ({ const Value t170672[] = {Value((-6.0)), Value(0.0), Value(12.0), Value(1.2), G.DADO_2824, Value(0.3)}; invoke(t170671, NM(82), SITE(113507), t170672, uint32_t(6)); }); });
for (Walk t170673(listed({listed({Value((-6.0)), Value(1.2), Value(0.9), Value((G.H3_2808 - 1.2))}), listed({Value((-0.5)), Value(1.2), Value(1.0), Value((G.H3_2808 - 1.2))}), listed({Value(5.1), Value(1.2), Value(0.9), Value((G.H3_2808 - 1.2))}), listed({Value((-5.1)), Value(1.2), Value(4.6), Value(0.55)}), listed({Value(0.5), Value(1.2), Value(4.6), Value(0.55)}), listed({Value((-5.1)), Value(4.75), Value(4.6), Value((G.H3_2808 - 4.75))}), listed({Value(0.5), Value(4.75), Value(4.6), Value((G.H3_2808 - 4.75))})})); t170673.next();) { const Value t170674 = listOf(t170673.now()); Value x_75695 = element(t170674, 0.0); Value y_75696 = element(t170674, 1.0); Value W8_75697 = element(t170674, 2.0); Value h__75698 = element(t170674, 3.0);
(void)({ const Value t170675 = B12_75690; ({ const Value t170676[] = {x_75695, y_75696, W8_75697, h__75698, col_75694, Value(0.0)}; invoke(t170675, NM(82), SITE(113508), t170676, uint32_t(6)); }); });
}
for (Walk t170677(listed({Value((-5.1)), Value(0.5)})); t170677.next();) { Value x_75699 = t170677.now();
{
for (Walk t170678(listed({listed({x_75699, Value(1.75), Value(1.0), Value(1.0)}), listed({add(x_75699, Value(4.6)), Value(1.75), Value((-1.0)), Value(1.0)}), listed({x_75699, Value(4.75), Value(1.0), Value((-1.0))}), listed({add(x_75699, Value(4.6)), Value(4.75), Value((-1.0)), Value((-1.0))})})); t170678.next();) { const Value t170679 = listOf(t170678.now()); Value px3_75700 = element(t170679, 0.0); Value py2_75701 = element(t170679, 1.0); Value sx_75702 = element(t170679, 2.0); Value sy_75703 = element(t170679, 3.0);
(void)({ const Value t170680 = B12_75690; ({ const Value t170681[] = {listed({listed({px3_75700, py2_75701}), listed({add(px3_75700, Value((num(sx_75702) * 0.7))), py2_75701}), listed({px3_75700, py2_75701, px3_75700, add(py2_75701, Value((num(sy_75703) * 0.7)))})}), col_75694, Value(0.0)}; invoke(t170680, NM(245), SITE(113509), t170681, uint32_t(3)); }); });
}
(void)({ const Value t170682 = B12_75690; ({ const Value t170683[] = {listed({listed({add(x_75699, Value(0.7)), Value(1.75)}), listed({add(x_75699, Value(3.9)), Value(1.75)}), listed({add(x_75699, Value(4.6)), Value(1.75), add(x_75699, Value(4.6)), Value(2.45)}), listed({add(x_75699, Value(4.6)), Value(4.05)}), listed({add(x_75699, Value(4.6)), Value(4.75), add(x_75699, Value(3.9)), Value(4.75)}), listed({add(x_75699, Value(0.7)), Value(4.75)}), listed({x_75699, Value(4.75), x_75699, Value(4.05)}), listed({x_75699, Value(2.45)}), listed({x_75699, Value(1.75), add(x_75699, Value(0.7)), Value(1.75)})}), TX(8516), Value(0.75)}; invoke(t170682, NM(245), SITE(113510), t170683, uint32_t(3)); }); });
(void)({ const Value t170684 = B12_75690; ({ const Value t170685[] = {listed({listed({add(x_75699, Value(0.5)), Value(2.2)}), listed({add(x_75699, Value(2.1)), Value(4.5)})}), G.WHITE19_2810, Value(0.1), Value(0.16)}; invoke(t170684, NM(48), SITE(113511), t170685, uint32_t(4)); }); });
(void)({ const Value t170686 = B12_75690; ({ const Value t170687[] = {listed({listed({add(x_75699, Value(1.0)), Value(2.1)}), listed({add(x_75699, Value(2.7)), Value(4.6)})}), G.WHITE19_2810, Value(0.22), Value(0.1)}; invoke(t170686, NM(48), SITE(113512), t170687, uint32_t(4)); }); });
{ double e_75704 = 0.0;
for (; (e_75704 < 9.0); (e_75704 = (e_75704 + 1.0))) {
{
(void)({ const Value t170689 = B12_75690; ({ const Value t170690[] = {({ Value t170691 = add(x_75699, Value(0.25)); add(t170691, Value((e_75704 * 0.51))); }), Value(1.52), Value(0.06), listed({Value(84.0), Value(90.0), Value(96.0)})}; invoke(t170689, NM(231), SITE(113513), t170690, uint32_t(4)); }); });
(void)({ const Value t170692 = B12_75690; ({ const Value t170693[] = {({ Value t170694 = add(x_75699, Value(0.25)); add(t170694, Value((e_75704 * 0.51))); }), Value(4.98), Value(0.06), listed({Value(84.0), Value(90.0), Value(96.0)})}; invoke(t170692, NM(231), SITE(113514), t170693, uint32_t(4)); }); });
}
} }
}
}
(void)({ const Value t170695[] = {B12_75690, Value(5.65), listed({Value(150.0), Value(158.0), Value(164.0)}), Value(0.22)}; call(G.pipe_2825, undefined, t170695, uint32_t(4)); });
(void)({ const Value t170696[] = {B12_75690, listed({Value(142.0), Value(148.0), Value(154.0)})}; call(G.ribs_2821, undefined, t170696, uint32_t(2)); });
(void)({ sd_75693; undefined; });
return undefined;
}
// sugi 94178
Value w12736(const Call& c) { Globals& G = *now_; (void)c;     Value s2_77016 = c[0]; 
Value m3_77017 = listed({({ const Value t174006[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.3), Value(0.016), Value(0.013)}; call(G.stick3_2252, undefined, t174006, uint32_t(6)); })}); double n3_77018 = 9.0;
{ double i_77020 = 0.0;
for (; (i_77020 < n3_77018); (i_77020 = (i_77020 + 1.0))) {
{
double u_77021 = (i_77020 / (n3_77018 - 1.0)); double w_77022 = ((0.15 * Jpow((1.0 - u_77021), 0.72)) + 0.018);
for (Walk t174008(listed({Value((-1.0)), Value(1.0)})); t174008.next();) { Value d_77023 = t174008.now();
(void)({ const Value t174009 = m3_77017; ({ const Value t174010[] = {({ const Value t174011[] = {add(Value(({ double t174012 = (num(s2_77016) * 7.0); (t174012 + (i_77020 * 3.0)); })), d_77023), Value(({ double t174014 = (num(d_77023) * w_77022); (t174014 * (0.42 + (0.3 * num(({ const Value t174013[] = {s2_77016, Value(i_77020), add(d_77023, Value(2.0))}; call(G.hash_226, undefined, t174013, uint32_t(3)); }))))); })), Value((0.2 + (0.74 * u_77021))), Value((w_77022 * 0.74)), Value(0.062), Value(9.0), Value(0.26)}; call(G.blob2_2255, undefined, t174011, uint32_t(7)); })}; invoke(t174009, NM(2), SITE(115409), t174010, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t174015 = m3_77017; ({ const Value t174016[] = {({ const Value t174017[] = {s2_77016, Value(0.0), Value(0.95), Value(0.024), Value(0.055), Value(7.0), Value(0.2)}; call(G.blob2_2255, undefined, t174017, uint32_t(7)); })}; invoke(t174015, NM(2), SITE(115410), t174016, uint32_t(1)); }); });
Value g_77019 = ({ const Value t174018[] = {m3_77017}; call(G.many3_2251, undefined, t174018, uint32_t(1)); });
(void)({ const Value t174019 = listed({listed({Value((-0.017)), Value(0.0)}), listed({Value((-0.013)), Value(0.24)}), listed({Value(0.013), Value(0.24)}), listed({Value(0.017), Value(0.0)})}); set(g_77019, NM(209), t174019, SITE(115411)); t174019; });
(void)({ const double t174020 = 24.0; set(g_77019, NM(1420), Value(t174020), SITE(115412)); t174020; });
(void)({ const Value t174021 = listed({listed({Value((-0.02)), Value(0.0)}), listed({Value((-0.16)), Value(0.16)}), listed({Value((-0.13)), Value(0.36)}), listed({Value((-0.15)), Value(0.4)}), listed({Value((-0.1)), Value(0.62)}), listed({Value((-0.11)), Value(0.66)}), listed({Value((-0.05)), Value(0.86)}), listed({Value(0.0), Value(1.0)}), listed({Value(0.055), Value(0.86)}), listed({Value(0.1), Value(0.66)}), listed({Value(0.09), Value(0.6)}), listed({Value(0.15), Value(0.4)}), listed({Value(0.13), Value(0.34)}), listed({Value(0.165), Value(0.16)}), listed({Value(0.02), Value(0.0)})}); set(g_77019, NM(337), t174021, SITE(115413)); t174021; });
return g_77019;
}
// function 95518
Value w12812(const Call& c) { Globals& G = *now_; (void)c;   const Value K_77408 = c.fn->held_()[0]; const Value P14_77409 = c.fn->held_()[1]; const Value G16_77412 = c.fn->held_()[2]; const double n3_77415 = num(c.fn->held_()[3]); const Value X_77413 = c.fn->held_()[4];   
return ({ const Value t174636[] = {K_77408, P14_77409, Value((num(G16_77412) * 0.5)), Value((num(G16_77412) * 0.5)), Value((n3_77415 + 1.0)), X_77413}; call(G.townhouse2_3050, undefined, t174636, uint32_t(6)); });
}
// stretch 95876
Value w12819(const Call& c) { Globals& G = *now_; (void)c;     Value K_77435 = c[0]; Value X_77436 = c[1]; 
return Value(less(({ const Value t174648[] = {get(get(K_77435, NM(119), SITE(115677)), NM(106), SITE(115678)), Value(4720.0), Value(std::floor((num(X_77436) / 620.0)))}; call(G.hash_226, undefined, t174648, uint32_t(3)); }), Value(0.55), 0));
}
// toriipath 97286
Value w12875(const Call& c) { Globals& G = *now_; (void)c;     Value K_77827 = c[0]; Value i_77828 = c[1]; Value T4_77829 = c[2]; 
Value P14_77830 = ({ const Value t175581[] = {K_77827, T4_77829}; call(G.at6_3072, undefined, t175581, uint32_t(2)); }); Value s2_77831 = get(i_77828, NM(106), SITE(116158)); Value f3_77832 = ({ const Value t175582[] = {K_77827}; call(G.near6_2238, undefined, t175582, uint32_t(1)); }); double n3_77833 = 26.0; double dir_77834 = (less(({ const Value t175583 = T4_77829; ({ const Value t175584[] = {Value(1.0)}; invoke(t175583, NM(126), SITE(116159), t175584, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0));
(void)({ const Value t175585[] = {K_77827, P14_77830, listed({listed({Value((-20.0)), Value(20.0), TX(2330)}), listed({Value((-13.0)), Value(24.0), TX(2330)}), listed({Value((-5.0)), Value(21.0), TX(2330)}), listed({Value(4.0), Value(25.0), TX(2330)}), listed({Value(12.0), Value(22.0), TX(2330)}), listed({Value(20.0), Value(19.0), TX(2330)})}), s2_77831}; call(G.trees_3077, undefined, t175585, uint32_t(4)); });

(void)({ const Value t175586 = P14_77830; ({ const Value t175587[] = {({ Arr* t175588 = array(4); t175588->push(listed({Value((num(element(f12876(Value(0.0), dir_77834), 0.0)) - (dir_77834 * 3.0))), Value((-1.0))})); spread(t175588, ({ const Value t175589 = global(NM(154), SITE(116160)); ({ const Value t175590[] = {made(SHAPE(11), {Value(13.0)}), Value(function(w12877, "", 2, {Value(dir_77834)}, 2))}; invoke(t175589, NM(100), SITE(116161), t175590, uint32_t(2)); }); })); t175588->push(listed({add(element(f12876(Value(1.0), dir_77834), 0.0), Value((dir_77834 * 4.0))), Value(10.6)})); t175588->push(listed({add(element(f12876(Value(1.0), dir_77834), 0.0), Value((dir_77834 * 9.0))), Value(8.0), add(element(f12876(Value(1.0), dir_77834), 0.0), Value((dir_77834 * 13.0))), Value((-1.0))})); Value{t175588}; }), ({ const Value t175591[] = {listed({Value(83.0), Value(96.0), Value(63.0)})}; call(f3_77832, undefined, t175591, uint32_t(1)); })}; invoke(t175586, NM(481), SITE(116162), t175587, uint32_t(2)); }); });
(void)({ const Value t175592 = P14_77830; ({ const Value t175593[] = {listed({({ const Value t175594 = global(NM(154), SITE(116163)); ({ const Value t175595[] = {made(SHAPE(11), {Value(13.0)}), Value(function(w12878, "", 2, {Value(dir_77834)}, 2))}; invoke(t175594, NM(100), SITE(116164), t175595, uint32_t(2)); }); })}), ({ const Value t175596[] = {listed({Value(160.0), Value(152.0), Value(138.0)})}; call(f3_77832, undefined, t175596, uint32_t(1)); }), Value(Jmax(2.0, (0.9 * num(get(P14_77830, NM(235), SITE(116165))))))}; invoke(t175592, NM(246), SITE(116166), t175593, uint32_t(3)); }); });
{ double e_77841 = n3_77833;
for (; (e_77841 >= 0.0); (e_77841 = (e_77841 - 1.0))) {
{
const Value t175598 = listOf(f12876(Value((e_77841 / n3_77833)), dir_77834)); Value x_77842 = element(t175598, 0.0); Value y_77843 = element(t175598, 1.0); Value h4_77844 = ({ const Value t175599[] = {Value(5.2), Value(2.3), Value(std::sqrt((e_77841 / n3_77833)))}; call(G.mix3_223, undefined, t175599, uint32_t(3)); });
(void)({ const Value t175600 = get(K_77827, NM(128), SITE(116167)); invoke(t175600, NM(31), SITE(116168), nullptr, uint32_t(0)); });
(void)({ const Value t175601 = get(K_77827, NM(128), SITE(116169)); ({ const Value t175602[] = {Value(0.0), Value(({ double t175603 = (-num(y_77843)); (t175603 * num(get(P14_77830, NM(235), SITE(116170)))); }))}; invoke(t175601, NM(180), SITE(116171), t175602, uint32_t(2)); }); });
(void)({ const Value t175604[] = {K_77827, P14_77830, x_77842, h4_77844, ((Jmod(e_77841, 5.0) == 3.0) ? listed({Value(190.0), Value(74.0), Value(48.0)}) : G.VERM_2950), made(SHAPE(1910), {Value(1.0)})}; call(G.torii_2976, undefined, t175604, uint32_t(6)); });
(void)({ const Value t175605 = get(K_77827, NM(128), SITE(116172)); invoke(t175605, NM(38), SITE(116173), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t175606[] = {K_77827, P14_77830, Value((num(element(f12876(Value(0.0), dir_77834), 0.0)) - (dir_77834 * 4.4))), Value(1.0)}; call(G.foxes_3098, undefined, t175606, uint32_t(4)); });
if (less(({ const Value t175607[] = {K_77827}; call(G.eve3_2965, undefined, t175607, uint32_t(1)); }), Value(0.05), 1)) {
for (Walk t175608(listed({Value(0.1), Value(0.35), Value(0.6)})); t175608.next();) { Value u_77845 = t175608.now();
{
const Value t175609 = listOf(f12876(u_77845, dir_77834)); Value x_77846 = element(t175609, 0.0); Value y_77847 = element(t175609, 1.0);
(void)({ const Value t175610[] = {K_77827, ({ const Value t175611 = P14_77830; ({ const Value t175612[] = {x_77846}; invoke(t175611, NM(83), SITE(116174), t175612, uint32_t(1)); }); }), ({ const Value t175613 = P14_77830; ({ const Value t175614[] = {add(y_77847, Value(2.4))}; invoke(t175613, NM(241), SITE(116175), t175614, uint32_t(1)); }); }), Value((4.0 * num(get(P14_77830, NM(235), SITE(116176))))), G.WARM22_2946, Value((0.4 * num(({ const Value t175615[] = {K_77827}; call(G.eve3_2965, undefined, t175615, uint32_t(1)); }))))}; call(G.glow2_2242, undefined, t175610, uint32_t(6)); });
}
}
}
if (less(get(get(K_77827, NM(171), SITE(116177)), NM(263), SITE(116178)), Value(0.3), 1)) {
(void)({ const Value t175616[] = {K_77827, ({ Value t175617 = get(i_77828, NM(77), SITE(116179)); add(t175617, element(f12876(Value(0.0), dir_77834), 0.0)); }), Value((num(get(i_77828, NM(108), SITE(116180))) - 0.4)), Value(2.0), s2_77831, Value(5.0), made(SHAPE(104), {TX(624)})}; call(G.crowd_3074, undefined, t175616, uint32_t(7)); });
}
return undefined;
}
// function 97647
Value w12905(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_78089 = c.fn->held_()[0]; const double R3_78090 = num(c.fn->held_()[1]);  Value __78091 = c[0]; Value e_78092 = c[1]; 
return listed({listed({Value(2.8), Value(2.5)}), listed({Value((2.8 + ((std::cos(num(add(a2_78089, Value(((num(e_78092) * G.TAU53_2944) / 10.0))))) * R3_78090) * 1.08))), Value((2.5 - ((std::sin(num(add(a2_78089, Value(((num(e_78092) * G.TAU53_2944) / 10.0))))) * R3_78090) * 1.08)))})});
}
// function 98140
Value w12946(const Call& c) { (void)c;   const Value q2_78379 = c.fn->held_()[0];  Value e_78380 = c[0]; 
return ({ const Value t177179[] = {({ const Value t177180 = q2_78379; ({ const Value t177181[] = {e_78380, add(e_78380, Value(2.0))}; invoke(t177180, NM(211), SITE(116990), t177181, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1106), SITE(116989)), undefined, t177179, uint32_t(2)); });
}
// function 100609
Value w13180(const Call& c) { (void)c;   const double q2_79604 = num(c.fn->held_()[0]);  Value n3_79605 = c[0]; 
return Value(less(n3_79605, Value(q2_79604), 3));
}
// man 102842
Value w13304(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_80222 = c[0]; Value d_80223 = c[1]; Value t181062 = c[2]; if (t181062.undef()) t181062 = Value(0.38); Value y_80224 = t181062; Value t181063 = c[3]; if (t181063.undef()) t181063 = Value(0.0); Value sit2_80225 = t181063; Value t181064 = c[4]; if (t181064.undef()) t181064 = Value((-1.0)); Value who4_80226 = t181064; 
double n3_80227 = double(i32(({ Value t181066 = ({ const Value t181065 = self; invoke(t181065, NM(126), SITE(119357), nullptr, uint32_t(0)); }); (num(t181066) * G.FANS_3286); })) | i32(0.0));
(void)({ const Value t181067 = get(self, NM(125), SITE(119358)); ({ const Value t181068[] = {listed({X_80222, d_80223, y_80224, (less(who4_80226, Value(0.0), 0) ? Value(n3_80227) : who4_80226), ({ const Value t181069 = self; invoke(t181069, NM(126), SITE(119359), nullptr, uint32_t(0)); }), ({ const Value t181070 = self; invoke(t181070, NM(126), SITE(119360), nullptr, uint32_t(0)); }), sit2_80225})}; invoke(t181067, NM(2), SITE(119361), t181068, uint32_t(1)); }); });
return undefined;
}
// function 103592
Value w13382(const Call& c) { Globals& G = *now_; (void)c;   const Value K_80778 = c.fn->held_()[0];  Value X_80821 = c[0]; Value i_80822 = c[1]; Value h4_80823 = c[2]; 
double rows3_80824 = (less(({ const Value t182268[] = {Value(9.0)}; call(h4_80823, undefined, t182268, uint32_t(1)); }), Value(0.16), 0) ? 1.0 : (less(({ const Value t182267[] = {Value(9.0)}; call(h4_80823, undefined, t182267, uint32_t(1)); }), Value(0.9), 1) ? 3.0 : 2.0));
{ double y_80825 = 0.0;
for (; (y_80825 < rows3_80824); (y_80825 = (y_80825 + 1.0))) {
{
double e_80826 = (truthy(double(i32(y_80825) & i32(1.0))) ? 0.5 : 0.0); Value c2_80827 = ({ const Value t182270[] = {get(G.C2_3308, NM(3105), SITE(119923)), Value((0.82 + (0.3 * num(({ const Value t182271[] = {Value(y_80825)}; call(h4_80823, undefined, t182271, uint32_t(1)); })))))}; call(G.dim6_3307, undefined, t182270, uint32_t(2)); }); double k_80828 = (0.12 * (num(({ const Value t182272[] = {Value(y_80825), Value(1.0)}; call(h4_80823, undefined, t182272, uint32_t(2)); })) - 0.5));
(void)({ Value t182273 = add(X_80821, Value(e_80826)); Value t182274 = add(add(X_80821, Value(e_80826)), Value(1.05)); double t182275 = (y_80825 * 0.45); double t182276 = ((y_80825 * 0.45) + 0.43); f13378(t182273, t182274, (0.06 + k_80828), (0.54 + k_80828), t182275, t182276, c2_80827, Value((y_80825 == (rows3_80824 - 1.0))), K_80778); });
for (Walk t182277(listed({Value(0.12), Value(0.3)})); t182277.next();) { Value q2_80829 = t182277.now();
(void)({ const Value t182278 = K_80778; ({ const Value t182279[] = {add(X_80821, Value(e_80826)), add(add(X_80821, Value(e_80826)), Value(1.05)), add(Value((y_80825 * 0.45)), q2_80829), add(add(Value((y_80825 * 0.45)), q2_80829), Value(0.025)), Value((0.045 + k_80828)), ({ const Value t182280[] = {c2_80827, Value(0.66)}; call(G.dim6_3307, undefined, t182280, uint32_t(2)); })}; invoke(t182278, NM(341), SITE(119924), t182279, uint32_t(6)); }); });
}
}
} }
return undefined;
}
// up 103849
Value w13411(const Call& c) { (void)c;      
return TX(2405);
}
// function 104230
Value w13429(const Call& c) { (void)c;   const Value K_81069 = c.fn->held_()[0]; const Value SHEET3_81077 = c.fn->held_()[1];  Value q2_81116 = c[0]; 
return ({ const Value t183365 = K_81069; ({ const Value t183366[] = {q2_81116, Value(3.1), element(SHEET3_81077, 3.0)}; invoke(t183365, NM(1555), SITE(120455), t183366, uint32_t(3)); }); });
}
// a2 105172
Value f13469(Value s2_81297, Value o_81298, Value h4_81299, Value sc_81290, Value out10_81293, Value at14_81292) { 
Value p_81300 = ({ const Value t183839 = sc_81290; ({ const Value t183840[] = {s2_81297, out10_81293}; invoke(t183839, NM(173), SITE(120750), t183840, uint32_t(2)); }); });
return ({ const Value t183841[] = {p_81300, o_81298, add(get(p_81300, NM(200), SITE(120751)), h4_81299)}; call(at14_81292, undefined, t183841, uint32_t(3)); });
}
Value w13469(const Call& c) { (void)c; const Value sc_81290 = c.fn->held_()[0]; const Value out10_81293 = c.fn->held_()[1]; const Value at14_81292 = c.fn->held_()[2]; return Value(f13469(c[0], c[1], c[2], sc_81290, out10_81293, at14_81292)); }
// function 106464
Value w13697(const Call& c) { (void)c;   const Value h4_82438 = c.fn->held_()[0];  Value s2_82448 = c[0]; 
return Value((less(s2_82448, add(get(h4_82438, NM(95), SITE(121862)), Value(12.0)), 1) && less(s2_82448, Value((num(get(h4_82438, NM(96), SITE(121863))) - 12.0)), 0)));
}
// function 106500
Value w13716(const Call& c) { (void)c;   const Value o_82496 = c.fn->held_()[0];  Value f3_82501 = c[0]; 
return add(({ const Value t185658[] = {f3_82501}; call(o_82496, undefined, t185658, uint32_t(1)); }), Value(1.15));
}
// lake 106532
Value w13725(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_82553 = c[0]; Value l_82554 = c[1]; Value o_82555 = c[2]; Value z0_82556 = c[3]; Value z1_82557 = c[4]; Value U2_82558 = c[5]; 
const Value t185717 = k_82553; needObject(t185717); Value band5_82559 = get(t185717, NM(568), SITE(121933)); Value fine_82560 = get(t185717, NM(832), SITE(121934));
(void)({ const Value t185718[] = {l_82554, ({ const Value t185719[] = {z0_82556}; call(o_82555, undefined, t185719, uint32_t(1)); }), Value(0.02), ({ const Value t185720[] = {z0_82556}; call(o_82555, undefined, t185720, uint32_t(1)); }), Value((-2.7)), listed({Value(96.0), Value(94.0), Value(90.0)}), add(U2_82558, Value(3.0))}; call(band5_82559, undefined, t185718, uint32_t(7)); });
Value n3_82561 = (truthy(fine_82560) ? listed({Value(62.0), Value(90.0), Value(130.0), Value(190.0), Value(270.0), Value(370.0), Value(498.0)}) : listed({Value(62.0), Value(190.0), Value(370.0), Value(498.0)}));
{ double i_82562 = 0.0;
for (; ({ double t185722 = (i_82562 + 1.0); less(Value(t185722), lengthOf(n3_82561, SITE(121935)), 0); }); (i_82562 = (i_82562 + 1.0))) {
(void)({ const Value t185723[] = {l_82554, ({ const Value t185724[] = {element(n3_82561, i_82562)}; call(o_82555, undefined, t185724, uint32_t(1)); }), Value((-2.6)), ({ const Value t185725[] = {element(n3_82561, (i_82562 + 1.0))}; call(o_82555, undefined, t185725, uint32_t(1)); }), Value((-2.6)), listed({Value(22.0), Value(50.0), Value(64.0)}), add(U2_82558, Value(1.0))}; call(band5_82559, undefined, t185723, uint32_t(7)); });
} }
(void)({ const Value t185726[] = {l_82554, ({ const Value t185727[] = {z1_82557}; call(o_82555, undefined, t185727, uint32_t(1)); }), Value((-2.7)), ({ const Value t185728[] = {z1_82557}; call(o_82555, undefined, t185728, uint32_t(1)); }), Value((-0.2)), listed({Value(120.0), Value(116.0), Value(108.0)}), add(U2_82558, Value(3.0))}; call(band5_82559, undefined, t185726, uint32_t(7)); });
return undefined;
}
// function 106555
Value w13732(const Call& c) { (void)c;   const Value o_82601 = c.fn->held_()[0]; const Value e_82610 = c.fn->held_()[1];  Value f3_82611 = c[0]; 
return add(({ const Value t185790[] = {f3_82611}; call(o_82601, undefined, t185790, uint32_t(1)); }), e_82610);
}
// function 106953
Value w13791(const Call& c) { (void)c;   const Value put6_82875 = c.fn->held_()[0]; const Value q2_82869 = c.fn->held_()[1]; const Value sc_82865 = c.fn->held_()[2]; const Value out10_82866 = c.fn->held_()[3]; const double a2_82870 = num(c.fn->held_()[4]); const double b_82871 = num(c.fn->held_()[5]);  Value s2_82917 = c[0]; Value n3_82918 = c[1]; 
Value f3_82919 = f13784(Value((num(s2_82917) - 0.66)), sc_82865, out10_82866);
if (f13788(s2_82917, a2_82870, b_82871)) {
{
(void)f13792(add(TX(8787), n3_82918), (-5.9), 1.5, 5.64, 0.52, put6_82875, f3_82919, out10_82866);
if (equal(n3_82918, Value(0.0))) {
(void)f13792(TX(8784), (-3.1), 3.6, 5.64, 0.52, put6_82875, f3_82919, out10_82866);
}
if (((equal(n3_82918, Value(0.0)) && equal(get(q2_82869, NM(56), SITE(122511)), TX(1410))) && less(get(q2_82869, NM(84), SITE(122512)), Value(0.0), 1))) {
{
Value g_82926 = f13784(Value((num(s2_82917) - 1.56)), sc_82865, out10_82866);
(void)({ const Value t186292[] = {TX(8783), f13785(g_82926, Value((-5.8)), Value(10.2), out10_82866), f13785(g_82926, Value(0.6), Value(10.2), out10_82866), f13785(g_82926, Value(0.6), Value(11.25), out10_82866), f13785(g_82926, Value((-5.8)), Value(11.25), out10_82866)}; call(put6_82875, undefined, t186292, uint32_t(5)); });
}
}
}
}
return undefined;
}
// ccw 107412
Value w13811(const Call& c) { Globals& G = *now_; (void)c;     Value p_83007 = c[0]; 
return (less(({ const Value t186407[] = {p_83007}; call(G.area4_3405, undefined, t186407, uint32_t(1)); }), Value(0.0), 0) ? ({ const Value t186406 = ({ const Value t186405 = p_83007; invoke(t186405, NM(211), SITE(122600), nullptr, uint32_t(0)); }); invoke(t186406, NM(201), SITE(122601), nullptr, uint32_t(0)); }) : p_83007);
}
// convex 107413
Value w13812(const Call& c) { (void)c;     Value p_83008 = c[0]; 
{ double i_83009 = 0.0;
for (; ({ double t186409 = i_83009; less(Value(t186409), lengthOf(p_83008, SITE(122602)), 0); }); (i_83009 = (i_83009 + 1.0))) {
{
Value a2_83010 = element(p_83008, i_83009); Value b_83011 = element(p_83008, ({ double t186410 = (i_83009 + 1.0); Jmod(t186410, num(lengthOf(p_83008, SITE(122603)))); })); Value c2_83012 = element(p_83008, ({ double t186411 = (i_83009 + 2.0); Jmod(t186411, num(lengthOf(p_83008, SITE(122604)))); }));
if ((({ double t186418 = ({ double t186414 = ({ Value t186412 = element(b_83011, 0.0); (num(t186412) - num(element(a2_83010, 0.0))); }); (t186414 * ({ Value t186413 = element(c2_83012, 1.0); (num(t186413) - num(element(b_83011, 1.0))); })); }); (t186418 - ({ double t186417 = ({ Value t186415 = element(b_83011, 1.0); (num(t186415) - num(element(a2_83010, 1.0))); }); (t186417 * ({ Value t186416 = element(c2_83012, 0.0); (num(t186416) - num(element(b_83011, 0.0))); })); })); }) < (-0.0001))) {
return Value(false);
}
}
} }
return Value(true);
}
// footAt 112062
Value w14226(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_85055 = c[0]; Value o_85056 = c[1]; 
Value p_85057 = ({ Obj* t190600 = object(2); t190600->put(NM(77), s2_85055); copyInto(t190600, ({ const Value t190601 = get(self, NM(122), SITE(126494)); ({ const Value t190602[] = {s2_85055, Value(object())}; invoke(t190601, NM(981), SITE(126495), t190602, uint32_t(2)); }); })); Value{t190600}; }); double z_85058 = (30.0 - num(({ const Value t190603[] = {p_85057, o_85056}; call(G.bow2_3193, undefined, t190603, uint32_t(2)); })));
double low9_85059 = 1000000000.0;
for (Walk t190604(listed({Value((-60.0)), Value(0.0), Value(60.0)})); t190604.next();) { Value e_85060 = t190604.now();
(void)(low9_85059 = ({ double t190614 = low9_85059; Value t190615 = ({ const Value t190605 = self; ({ const Value t190606[] = {({ Obj* t190607 = object(2); copyInto(t190607, p_85057); t190607->put(NM(77), add(s2_85055, e_85060)); Value{t190607}; }), Value((-1.0)), Value((-num(o_85056))), Value(z_85058)}; invoke(t190605, NM(760), SITE(126496), t190606, uint32_t(4)); }); }); Jmin(Jmin(t190614, num(t190615)), num(({ const Value t190608 = self; ({ const Value t190609[] = {({ const Value t190610 = self; ({ const Value t190611[] = {add(s2_85055, e_85060), ({ const Value t190613 = self; Value t190612 = get(t190613, NM(3207), SITE(126497)); if (!truthy(t190612)) { t190612 = made(SHAPE(2000), {Value(array()), Value(0.0), Value(0.0), Value(0.0)}); set(t190613, NM(3207), t190612, SITE(126498)); } t190612; })}; invoke(t190610, NM(173), SITE(126499), t190611, uint32_t(2)); }); }), Value((-1.0)), Value((-num(o_85056))), add(s2_85055, e_85060)}; invoke(t190608, NM(1166), SITE(126500), t190609, uint32_t(4)); }); }))); }));
}
return Value(low9_85059);
}
// hi 112478
double f14253(Value e_85220) { 
return ({ Value t191303 = get(e_85220, NM(612), SITE(127281)); (num(t191303) / num(get(e_85220, NM(200), SITE(127282)))); });
}
// sheet5 112949
Value w14298(const Call& c) { (void)c;     Value w_85396 = c[0]; Value h4_85397 = c[1]; 
Value k_85398 = ({ const Value t191598 = global(NM(5), SITE(127473)); ({ const Value t191599[] = {TX(18)}; invoke(t191598, NM(39), SITE(127474), t191599, uint32_t(1)); }); });
(void)({ const Value t191600 = w_85396; set(k_85398, NM(27), t191600, SITE(127475)); t191600; });
(void)({ const Value t191601 = h4_85397; set(k_85398, NM(40), t191601, SITE(127476)); t191601; });
return ({ const Value t191602 = k_85398; ({ const Value t191603[] = {TX(19), made(SHAPE(291), {Value(true)})}; invoke(t191602, NM(41), SITE(127477), t191603, uint32_t(2)); }); });
}
// face 115353
Value w14422(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85756 = c[0]; 
(void)({ const Value t193094 = P14_85756; ({ const Value t193095[] = {({ const Value t193096[] = {Value((-86.0)), Value(58.0), Value(86.0), Value(64.0)}; call(G.bx_3628, undefined, t193096, uint32_t(4)); }), listed({Value(206.0), Value(164.0), Value(44.0)}), Value(0.9)}; invoke(t193094, NM(181), SITE(127907), t193095, uint32_t(3)); }); });
return undefined;
}
// function 115849
Value w14470(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_85845 = c.fn->held_()[0];   
(void)({ const Value t193761 = P14_85845; ({ const Value t193762[] = {({ const Value t193763[] = {Value((-122.0)), Value(262.0), Value(122.0), Value(320.0)}; call(G.bx_3628, undefined, t193763, uint32_t(4)); }), listed({Value(54.0), Value(78.0), Value(66.0)})}; invoke(t193761, NM(181), SITE(128095), t193762, uint32_t(2)); }); });
(void)({ const Value t193764 = P14_85845; ({ const Value t193765[] = {({ const Value t193766[] = {Value((-122.0)), Value(262.0), Value(122.0), Value(320.0)}; call(G.bx_3628, undefined, t193766, uint32_t(4)); }), Value(262.0), Value(316.0), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(0.3), TX(1424), Value(0.1)}), listed({Value(1.0), TX(1575), Value(0.2)})})}; invoke(t193764, NM(236), SITE(128096), t193765, uint32_t(4)); }); });
return undefined;
}
// back 116194
Value w14494(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85902 = c[0]; 
(void)({ const Value t194000 = P14_85902; ({ const Value t194001[] = {({ const Value t194002[] = {Value((-122.0)), Value(120.0), Value(122.0), Value(392.0)}; call(G.bx_3628, undefined, t194002, uint32_t(4)); }), Value((-122.0)), Value(122.0), listed({listed({Value(0.0), TX(1424), Value(0.22)}), listed({Value(0.12), TX(1575), Value(0.1)}), listed({Value(0.3), TX(1424), Value(0.04)}), listed({Value(0.5), TX(1424), Value(0.12)}), listed({Value(0.7), TX(1575), Value(0.08)}), listed({Value(0.9), TX(1424), Value(0.04)}), listed({Value(1.0), TX(1424), Value(0.24)})})}; invoke(t194000, NM(1804), SITE(128152), t194001, uint32_t(4)); }); });
(void)f4588(P14_85902, 121.0, 122.0, 390.0, made(SHAPE(2056), {listed({Value(30.0), Value(74.0)})}));
{ double y_85903 = 140.0;
for (; (y_85903 < 380.0); (void)(y_85903 = (y_85903 + 22.0))) {
(void)({ const Value t194004 = P14_85902; ({ const Value t194005[] = {glue({TX(8968), Value(y_85903), TX(8969), Value((y_85903 - 3.0))}), Value(1.6), TX(2510), Value(0.8)}; invoke(t194004, NM(1805), SITE(128153), t194005, uint32_t(4)); }); });
} }
(void)f4589(P14_85902, 118.0, undefined);
(void)({ const Value t194006[] = {P14_85902, Value(128.0)}; call(G.sheets_3705, undefined, t194006, uint32_t(2)); });
(void)({ const Value t194007[] = {P14_85902, Value(118.0), Value(393.4)}; call(G.tops_3707, undefined, t194007, uint32_t(3)); });
(void)({ const Value t194008[] = {P14_85902, Value(123.6), Value(130.0), Value(398.0)}; call(G.tape_3706, undefined, t194008, uint32_t(4)); });
return undefined;
}
// first 117442
Value w14589(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86130 = c[0]; Value back5_86131 = c[1]; 
(void)({ const Value t195258 = P14_86130; ({ const Value t195259[] = {Value(112.0), Value(36.0), Value(20.0)}; invoke(t195258, NM(539), SITE(128546), t195259, uint32_t(3)); }); });
(void)({ const Value t195260 = P14_86130; ({ const Value t195261[] = {({ const Value t195262[] = {Value(98.0), Value(76.0), Value(125.0), Value(81.0), Value(3.0)}; call(G.bx_3628, undefined, t195262, uint32_t(5)); }), TX(2549)}; invoke(t195260, NM(96), SITE(128547), t195261, uint32_t(2)); }); });
(void)({ const Value t195263 = P14_86130; ({ const Value t195264[] = {({ const Value t195265[] = {Value(98.0), Value(60.0), Value(102.0), Value(78.0), Value(1.0)}; call(G.bx_3628, undefined, t195265, uint32_t(5)); }), TX(2549)}; invoke(t195263, NM(96), SITE(128548), t195264, uint32_t(2)); }); });
(void)({ const Value t195266 = P14_86130; ({ const Value t195267[] = {({ const Value t195268[] = {Value((-108.0)), Value(36.0), Value(108.0), Value(44.0), Value(2.0)}; call(G.bx_3628, undefined, t195268, uint32_t(5)); }), TX(2549)}; invoke(t195266, NM(181), SITE(128549), t195267, uint32_t(2)); }); });
(void)({ const Value t195269 = P14_86130; ({ const Value t195270[] = {({ const Value t195271[] = {Value((-108.0)), Value(36.0), Value(108.0), Value(44.0), Value(2.0)}; call(G.bx_3628, undefined, t195271, uint32_t(5)); }), Value(36.0), Value(44.0), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(1.0), TX(1575), Value(0.2)})})}; invoke(t195269, NM(236), SITE(128550), t195270, uint32_t(4)); }); });
(void)({ const Value t195272 = P14_86130; ({ const Value t195273[] = {({ const Value t195274[] = {listed({Value(44.0), Value(42.0), Value(1.0)}), listed({Value(52.0), Value(42.0), Value(1.0)}), listed({Value(84.0), Value(104.0), Value(1.0)}), listed({Value(76.0), Value(104.0), Value(1.0)})}; call(G.pp_3627, undefined, t195274, uint32_t(4)); }), TX(2532)}; invoke(t195272, NM(96), SITE(128551), t195273, uint32_t(2)); }); });
(void)({ const Value t195275 = P14_86130; ({ const Value t195276[] = {({ const Value t195277[] = {Value(66.0), Value(180.0), Value(70.0), Value(286.0)}; call(G.bx_3628, undefined, t195277, uint32_t(4)); }), TX(2549)}; invoke(t195275, NM(96), SITE(128552), t195276, uint32_t(2)); }); });
(void)({ const Value t195278 = P14_86130; ({ const Value t195279[] = {TX(9047), Value(0.9), TX(1424), Value(0.4)}; invoke(t195278, NM(1805), SITE(128553), t195279, uint32_t(4)); }); });
Value t_86132 = ({ const Value t195280[] = {Value(284.0), Value(92.0), Value(297.0), Value(86.0), Value(5.0), Value(0.0), Value(1.2)}; call(G.pan2_3630, undefined, t195280, uint32_t(7)); });
(void)({ const Value t195281 = P14_86130; ({ const Value t195282[] = {t_86132, TX(1355)}; invoke(t195281, NM(181), SITE(128554), t195282, uint32_t(2)); }); });
(void)({ const Value t195283 = P14_86130; ({ const Value t195284[] = {t_86132, Value(284.0), Value(299.0), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(1.0), TX(1575), Value(0.2)})})}; invoke(t195283, NM(236), SITE(128555), t195284, uint32_t(4)); }); });
(void)({ const Value t195285 = P14_86130; ({ const Value t195286[] = {t_86132, Value(0.5), TX(2505), Value(0.6)}; invoke(t195285, NM(183), SITE(128556), t195286, uint32_t(4)); }); });
Value c2_86133 = ({ const Value t195287[] = {listed({Value((-34.0)), Value(180.0), Value(3.0)}), listed({Value(34.0), Value(180.0), Value(3.0)}), listed({Value(30.0), Value(238.0), Value(5.0)}), listed({Value((-30.0)), Value(238.0), Value(5.0)})}; call(G.pp_3627, undefined, t195287, uint32_t(4)); });
(void)({ const Value t195288 = P14_86130; ({ const Value t195289[] = {c2_86133, TX(1355)}; invoke(t195288, NM(181), SITE(128557), t195289, uint32_t(2)); }); });
(void)({ const Value t195290 = P14_86130; ({ const Value t195291[] = {c2_86133, Value(180.0), Value(238.0), listed({listed({Value(0.0), TX(1424), Value(0.35)}), listed({Value(1.0), TX(1424), Value(0.0)})})}; invoke(t195290, NM(236), SITE(128558), t195291, uint32_t(4)); }); });
(void)({ const Value t195292 = P14_86130; ({ const Value t195293[] = {c2_86133, Value(0.5), TX(2505), Value(0.6)}; invoke(t195292, NM(183), SITE(128559), t195293, uint32_t(4)); }); });
(void)({ const Value t195294 = P14_86130; ({ const Value t195295[] = {({ const Value t195296[] = {Value(214.0), Value(27.0), Value(250.0), Value(23.0), Value(5.0)}; call(G.pan2_3630, undefined, t195296, uint32_t(5)); }), G.SKY3_3638, Value(0.85)}; invoke(t195294, NM(181), SITE(128560), t195295, uint32_t(3)); }); });
(void)({ const Value t195297 = P14_86130; ({ const Value t195298[] = {({ const Value t195299[] = {Value(214.0), Value(27.0), Value(250.0), Value(23.0), Value(5.0)}; call(G.pan2_3630, undefined, t195299, uint32_t(5)); }), Value(1.2), TX(2510), Value(0.9)}; invoke(t195297, NM(183), SITE(128561), t195298, uint32_t(4)); }); });
if (truthy(back5_86131)) {
{
(void)({ const Value t195300 = P14_86130; ({ const Value t195301[] = {({ const Value t195302[] = {Value((-30.0)), Value(180.0), Value(30.0), Value(216.0), Value(5.0)}; call(G.bx_3628, undefined, t195302, uint32_t(5)); }), listed({Value(206.0), Value(200.0), Value(186.0)})}; invoke(t195300, NM(181), SITE(128562), t195301, uint32_t(2)); }); });
(void)({ const Value t195303 = P14_86130; ({ const Value t195304[] = {({ const Value t195305[] = {Value((-30.0)), Value(180.0), Value(30.0), Value(216.0), Value(5.0)}; call(G.bx_3628, undefined, t195305, uint32_t(5)); }), Value(0.5), TX(1424), Value(0.5)}; invoke(t195303, NM(183), SITE(128563), t195304, uint32_t(4)); }); });
}
}
for (Walk t195306(listed({Value((-60.0)), Value((-20.0)), Value(20.0), Value(60.0)})); t195306.next();) { Value x_86134 = t195306.now();
(void)({ const Value t195307 = P14_86130; ({ const Value t195308[] = {glue({TX(1643), x_86134, TX(9048), Value((num(x_86134) * 1.3)), TX(9049)}), Value(2.0), TX(2510), Value(1.0)}; invoke(t195307, NM(183), SITE(128564), t195308, uint32_t(4)); }); });
}
return undefined;
}
// moonrig 118370
Value w14646(const Call& c) { Globals& G = *now_; (void)c;     Value q2_86303 = c[0]; 
return f4579(({ Obj* t196432 = object(5); t196432->put(NM(135), Value(0.35)); t196432->put(NM(445), G.BOX5_3650); t196432->put(NM(84), TX(12)); copyInto(t196432, q2_86303); t196432->put(NM(1615), ({ Obj* t196433 = object(2); t196433->put(NM(1034), listed({TX(7986), TX(9118)})); copyInto(t196433, ({ const Value t196434 = get(q2_86303, NM(1615), SITE(128949)); truthy(t196434) ? t196434 : Value(object()); })); Value{t196433}; })); Value{t196432}; }));
}
// regolith 118396
Value w14651(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86323 = c[0]; Value w_86324 = c[1]; Value y_86325 = c[2]; Value h4_86326 = c[3]; 
Value d_86327 = glue({TX(1643), Value((-num(w_86324))), TX(1), y_86325, TX(2526), Value(((-num(w_86324)) * 0.8)), TX(1), add(y_86325, Value((num(h4_86326) * 0.62))), TX(197), Value(((-num(w_86324)) * 0.42)), TX(1), add(y_86325, Value((num(h4_86326) * 0.8))), TX(197), Value(((-num(w_86324)) * 0.12)), TX(1), add(y_86325, h4_86326), TX(2526), Value((num(w_86324) * 0.2)), TX(1), add(y_86325, Value((num(h4_86326) * 1.02))), TX(197), Value((num(w_86324) * 0.52)), TX(1), add(y_86325, Value((num(h4_86326) * 0.78))), TX(197), Value((num(w_86324) * 0.7)), TX(1), add(y_86325, Value((num(h4_86326) * 0.52))), TX(2526), Value((num(w_86324) * 0.84)), TX(1), add(y_86325, Value((num(h4_86326) * 0.36))), TX(197), Value((num(w_86324) * 0.94)), TX(1), add(y_86325, Value((num(h4_86326) * 0.2))), TX(197), w_86324, TX(1), y_86325, TX(2503)});
(void)({ const Value t196472 = P14_86323; ({ const Value t196473[] = {d_86327, listed({Value(128.0), Value(126.0), Value(120.0)})}; invoke(t196472, NM(181), SITE(128960), t196473, uint32_t(2)); }); });
(void)({ const Value t196474[] = {P14_86323, d_86327, Value(function(w14652, "", 0, {w_86324, y_86325, h4_86326, P14_86323}, 2))}; call(G.inside9_3635, undefined, t196474, uint32_t(3)); });
(void)({ const Value t196475 = P14_86323; ({ const Value t196476[] = {d_86327, y_86325, add(y_86325, h4_86326), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(1.0), TX(1575), Value(0.08)})})}; invoke(t196475, NM(236), SITE(128961), t196476, uint32_t(4)); }); });
return undefined;
}
// q2 120332
Value f14756(double r_86768, double w_86769, double c2_86764, double t_86765) { Globals& G = *now_; 
return glue({({ const Value t200008[] = {Value(((c2_86764 * r_86768) - (t_86765 * w_86769)))}; call(G.n2_3755, undefined, t200008, uint32_t(1)); }), TX(1), ({ const Value t200009[] = {Value(((t_86765 * r_86768) + (c2_86764 * w_86769)))}; call(G.n2_3755, undefined, t200009, uint32_t(1)); }), TX(1396)});
}
// bonnet 120973
Value w14772(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86938 = c[0]; 
Value d_86939 = ({ const Value t201223[] = {TX(10018)}; call(G.s_3757, undefined, t201223, uint32_t(1)); });
(void)({ const Value t201224 = P14_86938; ({ const Value t201225[] = {d_86939}; invoke(t201224, NM(181), SITE(130583), t201225, uint32_t(1)); }); });
(void)({ const Value t201226 = P14_86938; ({ const Value t201227[] = {d_86939, Value((-30.0)), Value((-13.0)), listed({listed({Value(0.0), TX(1416), Value(0.5)}), listed({Value(0.55), TX(1355), Value(0.04)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t201226, NM(236), SITE(130584), t201227, uint32_t(4)); }); });
(void)({ const Value t201228 = P14_86938; ({ const Value t201229[] = {({ const Value t201230[] = {TX(10019)}; call(G.s_3757, undefined, t201230, uint32_t(1)); }), Value(0.35), TX(2505), Value(0.4)}; invoke(t201228, NM(183), SITE(130585), t201229, uint32_t(4)); }); });
(void)({ const Value t201231 = P14_86938; ({ const Value t201232[] = {({ const Value t201233[] = {TX(10020)}; call(G.s_3757, undefined, t201233, uint32_t(1)); }), Value(0.35), TX(2505), Value(0.4)}; invoke(t201231, NM(183), SITE(130586), t201232, uint32_t(4)); }); });
(void)({ const Value t201234 = P14_86938; ({ const Value t201235[] = {({ const Value t201236[] = {TX(10021)}; call(G.s_3757, undefined, t201236, uint32_t(1)); }), Value(0.8), TX(1424), Value(1.0)}; invoke(t201234, NM(183), SITE(130587), t201235, uint32_t(4)); }); });
(void)({ const Value t201237 = P14_86938; ({ const Value t201238[] = {({ const Value t201239[] = {TX(10022)}; call(G.s_3757, undefined, t201239, uint32_t(1)); }), Value(0.8), TX(1424), Value(1.0)}; invoke(t201237, NM(183), SITE(130588), t201238, uint32_t(4)); }); });
return undefined;
}
// back3 121212
Value w14811(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87124 = c[0]; Value d_87125 = c[1]; Value y02_87126 = c[2]; Value y12_87127 = c[3]; 
if (truthy(get(get(P14_87124, NM(112), SITE(130729)), NM(540), SITE(130730)))) {
return undefined;
}
(void)({ const Value t201691 = P14_87124; ({ const Value t201692[] = {d_87125, G.SUIT2_3798}; invoke(t201691, NM(181), SITE(130731), t201692, uint32_t(2)); }); });
(void)({ const Value t201693 = P14_87124; ({ const Value t201694[] = {d_87125, y02_87126, y12_87127, listed({listed({Value(0.0), TX(1424), Value(0.55)}), listed({Value(0.5), TX(1424), Value(0.12)}), listed({Value(0.8), TX(1575), Value(0.04)}), listed({Value(1.0), TX(1575), Value(0.2)})})}; invoke(t201693, NM(236), SITE(130732), t201694, uint32_t(4)); }); });
(void)({ const Value t201695 = P14_87124; ({ const Value t201696[] = {d_87125, Value((-22.0)), Value(22.0), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(0.2), TX(1424), Value(0.0)}), listed({Value(0.8), TX(1424), Value(0.0)}), listed({Value(1.0), TX(1424), Value(0.4)})})}; invoke(t201695, NM(1804), SITE(130733), t201696, uint32_t(4)); }); });
(void)({ const Value t201697 = P14_87124; ({ const Value t201698[] = {d_87125, Value(0.4), TX(1424), Value(0.6)}; invoke(t201697, NM(183), SITE(130734), t201698, uint32_t(4)); }); });
return undefined;
}
// front 122246
Value w14845(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87321 = c[0]; 
(void)({ const Value t203862 = P14_87321; ({ const Value t203863[] = {({ const Value t203864[] = {Value((-62.0)), Value(17.0), Value(124.0), Value(16.0)}; call(G.box6_3787, undefined, t203864, uint32_t(4)); }), TX(1424)}; invoke(t203862, NM(181), SITE(131457), t203863, uint32_t(2)); }); });
(void)({ const Value t203865 = P14_87321; ({ const Value t203866[] = {Value(75.2), Value(32.6), Value(22.5)}; invoke(t203865, NM(539), SITE(131458), t203866, uint32_t(3)); }); });
(void)({ const Value t203867 = P14_87321; ({ const Value t203868[] = {({ const Value t203869[] = {TX(10502)}; call(G.half2_3782, undefined, t203869, uint32_t(1)); }), Value(19.0), Value(26.0), listed({listed({Value(0.0), TX(1424)}), listed({Value(1.0), TX(2510)})})}; invoke(t203867, NM(236), SITE(131459), t203868, uint32_t(4)); }); });
(void)({ const Value t203870[] = {P14_87321, ({ const Value t203871[] = {G.E59f_3822}; call(G.half2_3782, undefined, t203871, uint32_t(1)); }), Value(175.5), Value(24.0), Value(132.3), Value(94.0)}; call(G.paint2_3789, undefined, t203870, uint32_t(6)); });
(void)({ const Value t203872[] = {P14_87321, ({ const Value t203873[] = {TX(10503)}; call(G.half2_3782, undefined, t203873, uint32_t(1)); }), ({ const Value t203874[] = {TX(10504)}; call(G.half2_3782, undefined, t203874, uint32_t(1)); }), Value(95.0), Value(125.0)}; call(G.pane5_3791, undefined, t203872, uint32_t(5)); });
(void)({ const Value t203875 = P14_87321; ({ const Value t203876[] = {({ const Value t203877[] = {TX(10505)}; call(G.shut_3784, undefined, t203877, uint32_t(1)); }), listed({Value(14.0), Value(17.0), Value(19.0)}), Value(0.6)}; invoke(t203875, NM(96), SITE(131460), t203876, uint32_t(3)); }); });
(void)({ const Value t203878 = P14_87321; ({ const Value t203879[] = {({ const Value t203880[] = {Value((-11.6)), Value(113.6), Value(23.2), Value(6.0), Value(2.0)}; call(G.box6_3787, undefined, t203880, uint32_t(5)); }), TX(1424), Value(0.8)}; invoke(t203878, NM(181), SITE(131461), t203879, uint32_t(3)); }); });
(void)({ const Value t203881 = P14_87321; ({ const Value t203882[] = {({ const Value t203883[] = {TX(10506)}; call(G.run4_3785, undefined, t203883, uint32_t(1)); }), Value(1.0), TX(1424), Value(0.9)}; invoke(t203881, NM(183), SITE(131462), t203882, uint32_t(4)); }); });
(void)({ const Value t203884 = P14_87321; ({ const Value t203885[] = {({ const Value t203886[] = {TX(10507)}; call(G.run4_3785, undefined, t203886, uint32_t(1)); }), Value(1.0), TX(1424), Value(0.9)}; invoke(t203884, NM(183), SITE(131463), t203885, uint32_t(4)); }); });
(void)({ const Value t203887 = P14_87321; ({ const Value t203888[] = {({ const Value t203889[] = {TX(10508)}; call(G.half2_3782, undefined, t203889, uint32_t(1)); }), Value(66.0), Value(96.0), listed({listed({Value(0.0), TX(1355), Value(0.4)}), listed({Value(0.45), TX(1355), Value(0.22)}), listed({Value(1.0), TX(1416), Value(0.1)})})}; invoke(t203887, NM(236), SITE(131464), t203888, uint32_t(4)); }); });
(void)({ const Value t203890 = P14_87321; ({ const Value t203891[] = {({ const Value t203892[] = {TX(10509)}; call(G.run4_3785, undefined, t203892, uint32_t(1)); }), Value(0.5), TX(2505), Value(0.75)}; invoke(t203890, NM(1805), SITE(131465), t203891, uint32_t(4)); }); });
(void)({ const Value t203893 = P14_87321; ({ const Value t203894[] = {({ const Value t203895[] = {TX(10510)}; call(G.run4_3785, undefined, t203895, uint32_t(1)); }), Value(0.45), TX(2505), Value(0.4)}; invoke(t203893, NM(1805), SITE(131466), t203894, uint32_t(4)); }); });
(void)({ const Value t203896 = P14_87321; ({ const Value t203897[] = {({ const Value t203898[] = {TX(10511)}; call(G.shut_3784, undefined, t203898, uint32_t(1)); }), Value(72.0), Value(93.0), listed({listed({Value(0.0), TX(1355), Value(0.02)}), listed({Value(1.0), TX(1355), Value(0.3)})})}; invoke(t203896, NM(1806), SITE(131467), t203897, uint32_t(4)); }); });
(void)({ const Value t203899 = P14_87321; ({ const Value t203900[] = {({ const Value t203901[] = {TX(10512)}; call(G.arch2_3783, undefined, t203901, uint32_t(1)); }), Value(0.5), TX(2505), Value(0.8)}; invoke(t203899, NM(183), SITE(131468), t203900, uint32_t(4)); }); });
(void)({ const Value t203902 = P14_87321; ({ const Value t203903[] = {({ const Value t203904[] = {TX(10513)}; call(G.half2_3782, undefined, t203904, uint32_t(1)); }), TX(1424), Value(0.75)}; invoke(t203902, NM(181), SITE(131469), t203903, uint32_t(3)); }); });
Value o_87322 = TX(10514);
(void)({ const Value t203905 = P14_87321; ({ const Value t203906[] = {({ const Value t203907[] = {o_87322}; call(G.shut_3784, undefined, t203907, uint32_t(1)); }), TX(1424), Value(0.9)}; invoke(t203905, NM(96), SITE(131470), t203906, uint32_t(3)); }); });
(void)({ const Value t203908 = P14_87321; ({ const Value t203909[] = {TX(8818), ({ const Value t203910[] = {TX(10515)}; call(G.shut_3784, undefined, t203910, uint32_t(1)); }), listed({Value(156.0), Value(162.0), Value(164.0)})}; invoke(t203908, NM(257), SITE(131471), t203909, uint32_t(3)); }); });
(void)({ const Value t203911 = P14_87321; ({ const Value t203912[] = {TX(180), ({ const Value t203913[] = {TX(10516)}; call(G.shut_3784, undefined, t203913, uint32_t(1)); }), listed({Value(140.0), Value(148.0), Value(152.0)})}; invoke(t203911, NM(257), SITE(131472), t203912, uint32_t(3)); }); });
(void)({ const Value t203914 = P14_87321; ({ const Value t203915[] = {({ const Value t203916[] = {TX(10516)}; call(G.shut_3784, undefined, t203916, uint32_t(1)); }), Value(58.0), Value(74.0), listed({listed({Value(0.0), TX(1424), Value(0.26)}), listed({Value(0.6), TX(1424), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.24)})})}; invoke(t203914, NM(1806), SITE(131473), t203915, uint32_t(4)); }); });
(void)({ const Value t203917 = P14_87321; ({ const Value t203918[] = {TX(1857), ({ const Value t203919[] = {TX(10517)}; call(G.shut_3784, undefined, t203919, uint32_t(1)); }), listed({Value(206.0), Value(128.0), Value(40.0)})}; invoke(t203917, NM(257), SITE(131474), t203918, uint32_t(3)); }); });
for (Walk t203920(listed({Value(49.0), Value(53.0), Value(57.0), Value(61.0), Value(65.0)})); t203920.next();) { Value x_87323 = t203920.now();
(void)({ const Value t203921 = P14_87321; ({ const Value t203922[] = {glue({TX(1643), x_87323, TX(10518)}), Value(0.25), TX(2510), Value(0.4)}; invoke(t203921, NM(1805), SITE(131475), t203922, uint32_t(4)); }); });
}
(void)({ const Value t203923 = P14_87321; ({ const Value t203924[] = {({ const Value t203925[] = {Value(56.6), Value(66.0), Value(5.0)}; call(G.ov2_3786, undefined, t203925, uint32_t(3)); }), Value(0.35), TX(2510), Value(0.3)}; invoke(t203923, NM(1805), SITE(131476), t203924, uint32_t(4)); }); });
for (Walk t203926(listed({Value(36.0), Value(39.6)})); t203926.next();) { Value x_87324 = t203926.now();
(void)({ const Value t203927 = P14_87321; ({ const Value t203928[] = {glue({TX(1643), x_87324, TX(10519), Value((less(x_87324, Value(38.0), 0) ? 68.0 : 71.0))}), Value(0.25), TX(2510), Value(0.4)}; invoke(t203927, NM(1805), SITE(131477), t203928, uint32_t(4)); }); });
}
(void)({ const Value t203929 = P14_87321; ({ const Value t203930[] = {({ const Value t203931[] = {TX(10520)}; call(G.half2_3782, undefined, t203931, uint32_t(1)); }), Value(46.0), Value(57.0), listed({listed({Value(0.0), TX(1416), Value(0.2)}), listed({Value(0.6), TX(1355), Value(0.02)}), listed({Value(0.86), TX(1355), Value(0.42)}), listed({Value(1.0), TX(1355), Value(0.3)})})}; invoke(t203929, NM(236), SITE(131478), t203930, uint32_t(4)); }); });
(void)({ const Value t203932 = P14_87321; ({ const Value t203933[] = {({ const Value t203934[] = {TX(10521)}; call(G.arch2_3783, undefined, t203934, uint32_t(1)); }), Value(0.55), TX(2505), Value(0.8)}; invoke(t203932, NM(183), SITE(131479), t203933, uint32_t(4)); }); });
for (Walk t203935(listed({Value(53.6), Value(50.4), Value(47.0)})); t203935.next();) { Value y_87325 = t203935.now();
(void)({ const Value t203936 = P14_87321; ({ const Value t203937[] = {({ const Value t203938[] = {glue({TX(9429), y_87325, TX(10522), y_87325, TX(10497), Value((num(y_87325) - 1.0))})}; call(G.arch2_3783, undefined, t203938, uint32_t(1)); }), Value(0.35), TX(2505), Value(0.5)}; invoke(t203936, NM(183), SITE(131480), t203937, uint32_t(4)); }); });
}
(void)({ const Value t203939 = P14_87321; ({ const Value t203940[] = {({ const Value t203941[] = {TX(10523)}; call(G.half2_3782, undefined, t203941, uint32_t(1)); }), Value(32.0), Value(41.0), listed({listed({Value(0.0), TX(2510)}), listed({Value(0.5), TX(1424)}), listed({Value(1.0), TX(1424)})})}; invoke(t203939, NM(236), SITE(131481), t203940, uint32_t(4)); }); });
(void)({ const Value t203942 = P14_87321; ({ const Value t203943[] = {({ const Value t203944[] = {TX(10523)}; call(G.half2_3782, undefined, t203944, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.7)}; invoke(t203942, NM(183), SITE(131482), t203943, uint32_t(4)); }); });
(void)({ const Value t203945 = P14_87321; ({ const Value t203946[] = {TX(10524), Value(0.5), listed({Value(48.0), Value(51.0), Value(54.0)}), Value(0.9)}; invoke(t203945, NM(183), SITE(131483), t203946, uint32_t(4)); }); });
(void)({ const Value t203947 = P14_87321; ({ const Value t203948[] = {({ const Value t203949[] = {Value(50.4), Value(37.0), Value(6.4)}; call(G.ov2_3786, undefined, t203949, uint32_t(3)); }), TX(1416)}; invoke(t203947, NM(96), SITE(131484), t203948, uint32_t(2)); }); });
(void)({ const Value t203950 = P14_87321; ({ const Value t203951[] = {({ const Value t203952[] = {Value(50.4), Value(37.0), Value(6.4)}; call(G.ov2_3786, undefined, t203952, uint32_t(3)); }), Value(30.0), Value(44.0), listed({listed({Value(0.0), TX(1766), Value(0.2)}), listed({Value(1.0), TX(1766), Value(0.9)})})}; invoke(t203950, NM(1806), SITE(131485), t203951, uint32_t(4)); }); });
(void)({ const Value t203953 = P14_87321; ({ const Value t203954[] = {({ const Value t203955[] = {Value(50.4), Value(36.6), Value(4.7)}; call(G.ov2_3786, undefined, t203955, uint32_t(3)); }), TX(1424)}; invoke(t203953, NM(96), SITE(131486), t203954, uint32_t(2)); }); });
(void)({ const Value t203956 = P14_87321; ({ const Value t203957[] = {({ const Value t203958[] = {Value(50.4), Value(36.6), Value(4.0)}; call(G.ov2_3786, undefined, t203958, uint32_t(3)); }), listed({Value(168.0), Value(176.0), Value(180.0)})}; invoke(t203956, NM(96), SITE(131487), t203957, uint32_t(2)); }); });
(void)({ const Value t203959 = P14_87321; ({ const Value t203960[] = {({ const Value t203961[] = {Value(50.4), Value(36.6), Value(4.0)}; call(G.ov2_3786, undefined, t203961, uint32_t(3)); }), Value(32.0), Value(41.0), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(1.0), TX(1575), Value(0.12)})})}; invoke(t203959, NM(1806), SITE(131488), t203960, uint32_t(4)); }); });
(void)({ const Value t203962 = P14_87321; ({ const Value t203963[] = {TX(10525), Value(0.25), TX(2510), Value(0.5)}; invoke(t203962, NM(1805), SITE(131489), t203963, uint32_t(4)); }); });
(void)({ const Value t203964 = P14_87321; ({ const Value t203965[] = {({ const Value t203966[] = {TX(10526)}; call(G.shut_3784, undefined, t203966, uint32_t(1)); }), Value(30.0), Value(43.0), listed({listed({Value(0.0), TX(1416)}), listed({Value(1.0), TX(1424)})})}; invoke(t203964, NM(1806), SITE(131490), t203965, uint32_t(4)); }); });
(void)({ const Value t203967 = P14_87321; ({ const Value t203968[] = {({ const Value t203969[] = {TX(10526)}; call(G.shut_3784, undefined, t203969, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.7)}; invoke(t203967, NM(1805), SITE(131491), t203968, uint32_t(4)); }); });
(void)({ const Value t203970 = P14_87321; ({ const Value t203971[] = {({ const Value t203972[] = {TX(10527)}; call(G.half2_3782, undefined, t203972, uint32_t(1)); }), Value(24.0), Value(29.0), listed({listed({Value(0.0), TX(1355), Value(0.0)}), listed({Value(1.0), TX(1355), Value(0.3)})})}; invoke(t203970, NM(236), SITE(131492), t203971, uint32_t(4)); }); });
(void)({ const Value t203973 = P14_87321; ({ const Value t203974[] = {({ const Value t203975[] = {TX(10528)}; call(G.arch2_3783, undefined, t203975, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.6)}; invoke(t203973, NM(183), SITE(131493), t203974, uint32_t(4)); }); });
(void)({ const Value t203976 = P14_87321; ({ const Value t203977[] = {Value(0.0), Value(49.6), Value(30.6), Value(15.4)}; invoke(t203976, NM(573), SITE(131494), t203977, uint32_t(4)); }); });
(void)({ const Value t203978 = P14_87321; ({ const Value t203979[] = {({ const Value t203980[] = {TX(10529)}; call(G.run4_3785, undefined, t203980, uint32_t(1)); }), Value(0.55), TX(2505), Value(0.7)}; invoke(t203978, NM(1805), SITE(131495), t203979, uint32_t(4)); }); });
return undefined;
}
// front 124455
Value w14936(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87780 = c[0]; 
Value D9_87781 = ({ const Value t207892[] = {G.F35_3854}; call(G.sym_3833, undefined, t207892, uint32_t(1)); });
(void)({ const Value t207893 = P14_87780; ({ const Value t207894[] = {Value(74.6), Value(29.2), Value(18.5)}; invoke(t207893, NM(539), SITE(132903), t207894, uint32_t(3)); }); });
(void)({ const Value t207895 = P14_87780; ({ const Value t207896[] = {D9_87781}; invoke(t207895, NM(181), SITE(132904), t207896, uint32_t(1)); }); });
(void)({ const Value t207897[] = {P14_87780, D9_87781, Value(84.7), Value(19.0), Value(137.5)}; call(G.round11_3837, undefined, t207897, uint32_t(5)); });
(void)({ const Value t207898[] = {P14_87780, D9_87781, Value(21.0), Value(25.0), Value(30.0), TX(1355), Value(0.2)}; call(G.band4_3838, undefined, t207898, uint32_t(7)); });
Value W8_87782 = TX(11288);
(void)({ const Value t207899[] = {P14_87780, W8_87782, TX(11289), Value(92.0), Value(129.0), listed({listed({Value(34.0), Value(109.0), Value(21.0), Value(13.0)})})}; call(G.pane6_3840, undefined, t207899, uint32_t(6)); });
(void)({ const Value t207900 = P14_87780; ({ const Value t207901[] = {({ const Value t207902[] = {Value(0.0), Value(123.6), Value(20.0), Value(4.6), Value(1.4)}; call(G.box7_3836, undefined, t207902, uint32_t(5)); }), TX(1424), Value(0.8)}; invoke(t207900, NM(181), SITE(132905), t207901, uint32_t(3)); }); });
(void)({ const Value t207903 = P14_87780; ({ const Value t207904[] = {TX(11290), Value(0.9), TX(1424), Value(1.0)}; invoke(t207903, NM(183), SITE(132906), t207904, uint32_t(4)); }); });
(void)({ const Value t207905 = P14_87780; ({ const Value t207906[] = {TX(11291), Value(0.9), TX(1424), Value(1.0)}; invoke(t207905, NM(183), SITE(132907), t207906, uint32_t(4)); }); });
Value N8_87783 = TX(11292);
(void)({ const Value t207907 = P14_87780; ({ const Value t207908[] = {N8_87783, Value(68.0), Value(94.0), listed({listed({Value(0.0), TX(1355), Value(0.65)}), listed({Value(0.45), TX(1355), Value(0.3)}), listed({Value(1.0), TX(1416), Value(0.18)})})}; invoke(t207907, NM(236), SITE(132908), t207908, uint32_t(4)); }); });
(void)({ const Value t207909 = P14_87780; ({ const Value t207910[] = {TX(11293), Value(0.5), TX(2505), Value(0.8)}; invoke(t207909, NM(1805), SITE(132909), t207910, uint32_t(4)); }); });
(void)({ const Value t207911 = P14_87780; ({ const Value t207912[] = {TX(11294), Value(1.5), TX(1416), Value(0.28)}; invoke(t207911, NM(1805), SITE(132910), t207912, uint32_t(4)); }); });
(void)({ const Value t207913 = P14_87780; ({ const Value t207914[] = {({ const Value t207915[] = {Value(22.0), Value(87.0), Value(1.0), Value(0.6)}; call(G.ell_3835, undefined, t207915, uint32_t(4)); }), TX(1424), Value(0.8)}; invoke(t207913, NM(96), SITE(132911), t207914, uint32_t(3)); }); });
Value G16_87784 = TX(11295);
(void)({ const Value t207916 = P14_87780; ({ const Value t207917[] = {G16_87784, TX(2549)}; invoke(t207916, NM(181), SITE(132912), t207917, uint32_t(2)); }); });
(void)({ const Value t207918 = P14_87780; ({ const Value t207919[] = {G16_87784, Value(0.4), TX(2505), Value(0.8)}; invoke(t207918, NM(183), SITE(132913), t207919, uint32_t(4)); }); });
(void)({ const Value t207920 = P14_87780; ({ const Value t207921[] = {TX(11296), TX(1424)}; invoke(t207920, NM(181), SITE(132914), t207921, uint32_t(2)); }); });
for (Walk t207922(listed({Value(67.2), Value(70.8)})); t207922.next();) { Value y_87788 = t207922.now();
(void)({ const Value t207923 = P14_87780; ({ const Value t207924[] = {glue({TX(11297), y_87788, TX(11298), add(y_87788, Value(0.5)), TX(11299), add(y_87788, Value(0.5)), TX(11300), y_87788}), Value(1.1), TX(2532), Value(0.8)}; invoke(t207923, NM(183), SITE(132915), t207924, uint32_t(4)); }); });
}
Value L3_87785 = TX(11301);
(void)({ const Value t207925 = P14_87780; ({ const Value t207926[] = {L3_87785, TX(1424)}; invoke(t207925, NM(96), SITE(132916), t207926, uint32_t(2)); }); });
(void)({ const Value t207927 = P14_87780; ({ const Value t207928[] = {TX(11302), listed({Value(166.0), Value(176.0), Value(181.0)})}; invoke(t207927, NM(96), SITE(132917), t207928, uint32_t(2)); }); });
(void)({ const Value t207929 = P14_87780; ({ const Value t207930[] = {({ const Value t207931[] = {Value(54.4), Value(66.2), Value(5.8), Value(5.6)}; call(G.ell_3835, undefined, t207931, uint32_t(4)); }), listed({Value(104.0), Value(114.0), Value(120.0)})}; invoke(t207929, NM(96), SITE(132918), t207930, uint32_t(2)); }); });
(void)({ const Value t207932 = P14_87780; ({ const Value t207933[] = {TX(180), ({ const Value t207934[] = {Value(54.4), Value(66.2), Value(4.9), Value(4.8)}; call(G.ell_3835, undefined, t207934, uint32_t(4)); }), listed({Value(204.0), Value(212.0), Value(215.0)})}; invoke(t207932, NM(257), SITE(132919), t207933, uint32_t(3)); }); });
(void)({ const Value t207935 = P14_87780; ({ const Value t207936[] = {TX(11303), Value(0.35), TX(2532), Value(0.7)}; invoke(t207935, NM(1805), SITE(132920), t207936, uint32_t(4)); }); });
(void)({ const Value t207937 = P14_87780; ({ const Value t207938[] = {TX(1857), TX(11304), listed({Value(188.0), Value(194.0), Value(194.0)})}; invoke(t207937, NM(257), SITE(132921), t207938, uint32_t(3)); }); });
{ double x_87789 = 66.0;
for (; (x_87789 < 79.0); (void)(x_87789 = (x_87789 + 1.7))) {
(void)({ const Value t207940 = P14_87780; ({ const Value t207941[] = {glue({TX(1643), Value(x_87789), TX(11305), Value(x_87789), TX(1), Value((72.6 - (Jpow(Jmax(0.0, (x_87789 - 71.0)), 2.0) * 0.14)))}), Value(0.3), TX(2532), Value(0.55)}; invoke(t207940, NM(1805), SITE(132922), t207941, uint32_t(4)); }); });
} }
(void)({ const Value t207942 = P14_87780; ({ const Value t207943[] = {L3_87785, Value(0.45), TX(2505), Value(0.8)}; invoke(t207942, NM(1805), SITE(132923), t207943, uint32_t(4)); }); });
(void)({ const Value t207944 = P14_87780; ({ const Value t207945[] = {TX(11306), Value(0.4), TX(2505), Value(0.6)}; invoke(t207944, NM(1805), SITE(132924), t207945, uint32_t(4)); }); });
(void)({ const Value t207946 = P14_87780; ({ const Value t207947[] = {TX(11307), Value(54.6), Value(60.0), listed({listed({Value(0.0), TX(1355), Value(0.0)}), listed({Value(1.0), TX(1355), Value(0.4)})})}; invoke(t207946, NM(236), SITE(132925), t207947, uint32_t(4)); }); });
Value K_87786 = TX(11308);
(void)({ const Value t207948 = P14_87780; ({ const Value t207949[] = {K_87786, TX(2510)}; invoke(t207948, NM(96), SITE(132926), t207949, uint32_t(2)); }); });
(void)({ const Value t207950 = P14_87780; ({ const Value t207951[] = {K_87786, Value(47.0), Value(53.6), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(0.6), TX(1424), Value(0.0)}), listed({Value(1.0), listed({Value(88.0), Value(93.0), Value(97.0)}), Value(0.8)})})}; invoke(t207950, NM(1806), SITE(132927), t207951, uint32_t(4)); }); });
(void)({ const Value t207952 = P14_87780; ({ const Value t207953[] = {K_87786, Value(0.4), TX(2505), Value(0.7)}; invoke(t207952, NM(1805), SITE(132928), t207953, uint32_t(4)); }); });
Value M7_87787 = TX(11309);
(void)({ const Value t207954 = P14_87780; ({ const Value t207955[] = {M7_87787, TX(1424)}; invoke(t207954, NM(181), SITE(132929), t207955, uint32_t(2)); }); });
for (Walk t207956(listed({Value(31.6), Value(35.0)})); t207956.next();) { Value y_87790 = t207956.now();
(void)({ const Value t207957 = P14_87780; ({ const Value t207958[] = {glue({TX(11310), y_87790, TX(11311), y_87790}), Value(0.7), TX(2532), Value(0.5)}; invoke(t207957, NM(183), SITE(132930), t207958, uint32_t(4)); }); });
}
(void)({ const Value t207959 = P14_87780; ({ const Value t207960[] = {M7_87787, Value(0.45), TX(2505), Value(0.7)}; invoke(t207959, NM(183), SITE(132931), t207960, uint32_t(4)); }); });
(void)({ const Value t207961 = P14_87780; ({ const Value t207962[] = {({ const Value t207963[] = {Value(0.0), Value(44.6), Value(53.4), Value(12.4), Value(0.6)}; call(G.box7_3836, undefined, t207963, uint32_t(5)); }), TX(1424)}; invoke(t207961, NM(181), SITE(132932), t207962, uint32_t(2)); }); });
(void)({ const Value t207964 = P14_87780; ({ const Value t207965[] = {Value(0.0), Value(44.6), Value(52.0), Value(11.0)}; invoke(t207964, NM(573), SITE(132933), t207965, uint32_t(4)); }); });
return undefined;
}
// front 125661
Value w14998(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88116 = c[0]; 
(void)({ const Value t210019 = P14_88116; ({ const Value t210020[] = {Value(68.0), Value(33.8), Value(20.8)}; invoke(t210019, NM(539), SITE(133737), t210020, uint32_t(3)); }); });
(void)({ const Value t210021 = P14_88116; ({ const Value t210022[] = {TX(11716), TX(1424)}; invoke(t210021, NM(181), SITE(133738), t210022, uint32_t(2)); }); });
Value O2_88117 = ({ const Value t210023[] = {listed({listed({Value(57.0), Value(21.6), Value(1.0)}), listed({Value(64.0), Value(24.6)}), listed({Value(73.0), Value(31.0)}), listed({Value(78.4), Value(39.6)}), listed({Value(80.0), Value(50.0)}), listed({Value(79.4), Value(61.0)}), listed({Value(77.0), Value(70.6)}), listed({Value(72.6), Value(78.6)}), listed({Value(67.0), Value(82.2)}), listed({Value(63.6), Value(83.0), Value(1.0)}), listed({Value(60.8), Value(94.0)}), listed({Value(57.0), Value(106.0)}), listed({Value(52.4), Value(112.4)}), listed({Value(44.0), Value(116.4)}), listed({Value(25.0), Value(120.0)}), listed({Value(0.0), Value(121.0)})})}; call(G.hull5_3865, undefined, t210023, uint32_t(1)); });
(void)({ const Value t210024[] = {P14_88116, O2_88117, Value(80.0), Value(121.0), made(SHAPE(663), {Value(0.4)})}; call(G.shell3_3869, undefined, t210024, uint32_t(5)); });
(void)({ const Value t210025[] = {P14_88116, ({ const Value t210026[] = {listed({listed({Value(0.0), Value(83.0)}), listed({Value(54.0), Value(82.0), Value(1.0)}), listed({Value(63.0), Value(82.4), Value(1.0)}), listed({Value(60.0), Value(94.0)}), listed({Value(56.0), Value(105.6)}), listed({Value(51.4), Value(111.0)}), listed({Value(44.0), Value(113.8)}), listed({Value(0.0), Value(117.0)})})}; call(G.hull5_3865, undefined, t210026, uint32_t(1)); }), ({ const Value t210027[] = {listed({listed({Value(0.0), Value(84.4)}), listed({Value(55.6), Value(83.8), Value(1.0)}), listed({Value(51.6), Value(98.0)}), listed({Value(47.0), Value(109.4)}), listed({Value(43.0), Value(111.6)}), listed({Value(0.0), Value(114.8)})})}; call(G.hull5_3865, undefined, t210027, uint32_t(1)); }), Value(84.0), Value(114.0), listed({listed({Value(17.0), Value(84.0), Value(19.0), Value(15.0)})})}; call(G.pane7_3870, undefined, t210025, uint32_t(6)); });
(void)({ const Value t210028 = P14_88116; ({ const Value t210029[] = {TX(11717), listed({Value(58.0), Value(74.0), Value(84.0)})}; invoke(t210028, NM(96), SITE(133739), t210029, uint32_t(2)); }); });
(void)({ const Value t210030 = P14_88116; ({ const Value t210031[] = {TX(11718), Value(0.8), TX(1423), Value(0.85)}; invoke(t210030, NM(1805), SITE(133740), t210031, uint32_t(4)); }); });
(void)({ const Value t210032 = P14_88116; ({ const Value t210033[] = {TX(11719), Value(0.8), TX(1423), Value(0.7)}; invoke(t210032, NM(183), SITE(133741), t210033, uint32_t(4)); }); });
(void)({ const Value t210034 = P14_88116; ({ const Value t210035[] = {TX(11720), TX(1424)}; invoke(t210034, NM(96), SITE(133742), t210035, uint32_t(2)); }); });
(void)({ const Value t210036 = P14_88116; ({ const Value t210037[] = {TX(11721), Value(0.7), TX(2531)}; invoke(t210036, NM(183), SITE(133743), t210037, uint32_t(3)); }); });
(void)({ const Value t210038 = P14_88116; ({ const Value t210039[] = {TX(11722), Value(0.7), TX(2531)}; invoke(t210038, NM(183), SITE(133744), t210039, uint32_t(3)); }); });
(void)({ const Value t210040 = P14_88116; ({ const Value t210041[] = {({ const Value t210042[] = {listed({listed({Value(0.0), Value(46.0)}), listed({Value(44.0), Value(46.0)}), listed({Value(47.0), Value(60.0)}), listed({Value(47.0), Value(72.0)}), listed({Value(54.0), Value(81.0), Value(1.0)}), listed({Value(40.0), Value(82.4)}), listed({Value(0.0), Value(83.4)})})}; call(G.hull5_3865, undefined, t210042, uint32_t(1)); }), Value(46.0), Value(84.0), listed({listed({Value(0.0), TX(1355), Value(0.0)}), listed({Value(0.6), TX(1355), Value(0.18)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t210040, NM(236), SITE(133745), t210041, uint32_t(4)); }); });
(void)({ const Value t210043[] = {P14_88116, TX(11723), Value(43.0), Value(58.0), listed({listed({Value(0.0), TX(1766), Value(0.0)}), listed({Value(0.45), TX(1766), Value(0.5)}), listed({Value(1.0), TX(1766), Value(0.2)})})}; call(G.side4_3873, undefined, t210043, uint32_t(5)); });
(void)({ const Value t210044 = P14_88116; ({ const Value t210045[] = {TX(11724), Value(56.0), Value(82.0), listed({listed({Value(0.0), TX(1355), Value(0.0)}), listed({Value(0.6), TX(1355), Value(0.3)}), listed({Value(1.0), TX(1355), Value(0.6)})})}; invoke(t210044, NM(1806), SITE(133746), t210045, uint32_t(4)); }); });
(void)({ const Value t210046 = P14_88116; ({ const Value t210047[] = {TX(11725), Value(0.4), TX(2505), Value(0.7)}; invoke(t210046, NM(183), SITE(133747), t210047, uint32_t(4)); }); });
(void)({ const Value t210048 = P14_88116; ({ const Value t210049[] = {TX(11726), Value(71.0), Value(84.0), listed({listed({Value(0.0), TX(1416), Value(0.2)}), listed({Value(0.4), TX(1355), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.75)})})}; invoke(t210048, NM(236), SITE(133748), t210049, uint32_t(4)); }); });
(void)({ const Value t210050 = P14_88116; ({ const Value t210051[] = {TX(11726), Value((-12.0)), Value(12.0), listed({listed({Value(0.0), TX(1766), Value(0.1)}), listed({Value(0.14), TX(1766), Value(0.4)}), listed({Value(0.4), TX(1766), Value(0.0)}), listed({Value(0.6), TX(1766), Value(0.0)}), listed({Value(0.86), TX(1766), Value(0.4)}), listed({Value(1.0), TX(1766), Value(0.1)})})}; invoke(t210050, NM(1804), SITE(133749), t210051, uint32_t(4)); }); });
(void)({ const Value t210052 = P14_88116; ({ const Value t210053[] = {({ const Value t210054[] = {Value(44.6), Value(81.4), Value(1.6), Value(1.0)}; call(G.el_3868, undefined, t210054, uint32_t(4)); }), TX(1423)}; invoke(t210052, NM(96), SITE(133750), t210053, uint32_t(2)); }); });
(void)({ const Value t210055 = P14_88116; ({ const Value t210056[] = {TX(11727), Value(0.5), TX(1423), Value(0.9)}; invoke(t210055, NM(1805), SITE(133751), t210056, uint32_t(4)); }); });
for (Walk t210057(listed({listed({Value((-23.0)), Value(56.6)}), listed({Value(0.0), Value(58.2)}), listed({Value(23.0), Value(56.6)})})); t210057.next();) { const Value t210058 = listOf(t210057.now()); Value x_88118 = element(t210058, 0.0); Value y_88119 = element(t210058, 1.0);
{
(void)({ const Value t210059 = P14_88116; ({ const Value t210060[] = {glue({TX(1643), Value((num(x_88118) - 9.0)), TX(1), add(y_88119, Value(2.6)), TX(2502), add(x_88118, Value(9.0)), TX(1), add(y_88119, Value(2.6)), TX(2526), add(x_88118, Value(9.0)), TX(1), Value((num(y_88119) - 3.6)), TX(197), Value((num(x_88118) - 9.0)), TX(1), Value((num(y_88119) - 3.6)), TX(197), Value((num(x_88118) - 9.0)), TX(1), add(y_88119, Value(2.6))}), Value(0.35), TX(2505), Value(0.65)}; invoke(t210059, NM(183), SITE(133752), t210060, uint32_t(4)); }); });
(void)({ const Value t210061 = P14_88116; ({ const Value t210062[] = {({ const Value t210063[] = {x_88118, Value((num(y_88119) - 2.2)), Value(1.9), Value(0.6)}; call(G.el_3868, undefined, t210063, uint32_t(4)); }), TX(1423)}; invoke(t210061, NM(181), SITE(133753), t210062, uint32_t(2)); }); });
}
}
(void)({ const Value t210064 = P14_88116; ({ const Value t210065[] = {TX(11728), Value(0.35), TX(2505), Value(0.6)}; invoke(t210064, NM(183), SITE(133754), t210065, uint32_t(4)); }); });
(void)({ const Value t210066 = P14_88116; ({ const Value t210067[] = {({ const Value t210068[] = {Value(0.0), Value(67.6), Value(1.6), Value(0.5)}; call(G.el_3868, undefined, t210068, uint32_t(4)); }), TX(1423)}; invoke(t210066, NM(181), SITE(133755), t210067, uint32_t(2)); }); });
(void)({ const Value t210069 = P14_88116; ({ const Value t210070[] = {({ const Value t210071[] = {Value(61.4), Value(57.4), Value(12.6), Value(13.2)}; call(G.el_3868, undefined, t210071, uint32_t(4)); }), TX(1424), Value(0.9)}; invoke(t210069, NM(96), SITE(133756), t210070, uint32_t(3)); }); });
(void)({ const Value t210072 = P14_88116; ({ const Value t210073[] = {({ const Value t210074[] = {Value(61.4), Value(57.4), Value(12.2), Value(12.8)}; call(G.el_3868, undefined, t210074, uint32_t(4)); }), TX(1423)}; invoke(t210072, NM(96), SITE(133757), t210073, uint32_t(2)); }); });
(void)({ const Value t210075 = P14_88116; ({ const Value t210076[] = {({ const Value t210077[] = {Value(61.4), Value(57.4), Value(12.2), Value(12.8)}; call(G.el_3868, undefined, t210077, uint32_t(4)); }), Value(44.0), Value(71.0), listed({listed({Value(0.0), TX(2531), Value(0.9)}), listed({Value(0.5), TX(1423), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.5)})})}; invoke(t210075, NM(1806), SITE(133758), t210076, uint32_t(4)); }); });
(void)({ const Value t210078 = P14_88116; ({ const Value t210079[] = {({ const Value t210080[] = {Value(61.4), Value(57.4), Value(11.2), Value(11.8)}; call(G.el_3868, undefined, t210080, uint32_t(4)); }), TX(1416)}; invoke(t210078, NM(96), SITE(133759), t210079, uint32_t(2)); }); });
(void)({ const Value t210081 = P14_88116; ({ const Value t210082[] = {({ const Value t210083[] = {Value(61.4), Value(57.4), Value(11.2), Value(11.8)}; call(G.el_3868, undefined, t210083, uint32_t(4)); }), Value(45.0), Value(69.0), listed({listed({Value(0.0), TX(1355), Value(0.25)}), listed({Value(0.35), TX(1766), Value(0.4)}), listed({Value(1.0), TX(1766), Value(0.9)})})}; invoke(t210081, NM(1806), SITE(133760), t210082, uint32_t(4)); }); });
(void)({ const Value t210084[] = {P14_88116, Value(61.2), Value(58.8), Value(8.2), TX(180)}; call(G.glassRound_3875, undefined, t210084, uint32_t(5)); });
(void)({ const Value t210085 = P14_88116; ({ const Value t210086[] = {TX(11729), TX(1575), Value(0.4)}; invoke(t210085, NM(96), SITE(133761), t210086, uint32_t(3)); }); });
(void)({ const Value t210087 = P14_88116; ({ const Value t210088[] = {({ const Value t210089[] = {Value(0.0), Value(39.8), Value(27.4), Value(7.4)}; call(G.el_3868, undefined, t210089, uint32_t(4)); }), TX(1423)}; invoke(t210087, NM(181), SITE(133762), t210088, uint32_t(2)); }); });
(void)({ const Value t210090 = P14_88116; ({ const Value t210091[] = {({ const Value t210092[] = {Value(0.0), Value(39.8), Value(27.4), Value(7.4)}; call(G.el_3868, undefined, t210092, uint32_t(4)); }), Value(32.0), Value(47.0), listed({listed({Value(0.0), TX(2531), Value(0.8)}), listed({Value(0.5), TX(1423), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.5)})})}; invoke(t210090, NM(236), SITE(133763), t210091, uint32_t(4)); }); });
(void)({ const Value t210093 = P14_88116; ({ const Value t210094[] = {({ const Value t210095[] = {Value(0.0), Value(39.8), Value(26.4), Value(6.5)}; call(G.el_3868, undefined, t210095, uint32_t(4)); }), TX(1424)}; invoke(t210093, NM(181), SITE(133764), t210094, uint32_t(2)); }); });
{ double x_88120 = (-23.6);
for (; (x_88120 < 25.0); (void)(x_88120 = (x_88120 + 1.9))) {
{
double h4_88121 = ((6.0 * std::sqrt((1.0 - Jpow((x_88120 / 26.4), 2.0)))) * 0.92);
(void)({ const Value t210097 = P14_88116; ({ const Value t210098[] = {glue({TX(1643), Value(x_88120), TX(1), Value((39.8 - h4_88121)), TX(2502), Value(x_88120), TX(1), Value((39.8 + h4_88121))}), Value(0.3), listed({Value(66.0), Value(72.0), Value(76.0)}), Value(0.7)}; invoke(t210097, NM(183), SITE(133765), t210098, uint32_t(4)); }); });
}
} }
for (Walk t210099(listed({Value(36.0), Value(37.9), Value(39.8), Value(41.7), Value(43.6)})); t210099.next();) { Value y_88122 = t210099.now();
{
double h4_88123 = ((26.4 * std::sqrt((1.0 - Jpow(((num(y_88122) - 39.8) / 6.5), 2.0)))) * 0.96);
(void)({ const Value t210100 = P14_88116; ({ const Value t210101[] = {glue({TX(1643), Value((-h4_88123)), TX(1), y_88122, TX(2502), Value(h4_88123), TX(1), y_88122}), Value(0.3), listed({Value(66.0), Value(72.0), Value(76.0)}), Value(0.7)}; invoke(t210100, NM(183), SITE(133766), t210101, uint32_t(4)); }); });
}
}
(void)({ const Value t210102 = P14_88116; ({ const Value t210103[] = {({ const Value t210104[] = {Value(34.4), Value(32.4), Value(16.0), Value(10.2), Value(2.2)}; call(G.rr_3867, undefined, t210104, uint32_t(5)); }), TX(1424)}; invoke(t210102, NM(96), SITE(133767), t210103, uint32_t(2)); }); });
(void)({ const Value t210105 = P14_88116; ({ const Value t210106[] = {({ const Value t210107[] = {Value(34.8), Value(32.8), Value(15.2), Value(9.4), Value(2.0)}; call(G.rr_3867, undefined, t210107, uint32_t(5)); }), TX(1423)}; invoke(t210105, NM(96), SITE(133768), t210106, uint32_t(2)); }); });
(void)({ const Value t210108 = P14_88116; ({ const Value t210109[] = {({ const Value t210110[] = {Value(35.8), Value(33.8), Value(13.2), Value(7.4), Value(1.4)}; call(G.rr_3867, undefined, t210110, uint32_t(5)); }), listed({Value(170.0), Value(182.0), Value(188.0)})}; invoke(t210108, NM(96), SITE(133769), t210109, uint32_t(2)); }); });
{ double x_88124 = 37.4;
for (; (x_88124 < 48.6); (void)(x_88124 = (x_88124 + 1.5))) {
(void)({ const Value t210112 = P14_88116; ({ const Value t210113[] = {glue({TX(1643), Value(x_88124), TX(11730), Value(x_88124), TX(11731)}), Value(0.22), listed({Value(104.0), Value(114.0), Value(120.0)}), Value(0.7)}; invoke(t210112, NM(1805), SITE(133770), t210113, uint32_t(4)); }); });
} }
(void)({ const Value t210114 = P14_88116; ({ const Value t210115[] = {({ const Value t210116[] = {Value(57.4), Value(38.0), Value(4.7)}; call(G.el_3868, undefined, t210116, uint32_t(3)); }), TX(1424)}; invoke(t210114, NM(96), SITE(133771), t210115, uint32_t(2)); }); });
(void)({ const Value t210117 = P14_88116; ({ const Value t210118[] = {TX(11732), Value(0.4), TX(1355), Value(0.5)}; invoke(t210117, NM(1805), SITE(133772), t210118, uint32_t(4)); }); });
(void)({ const Value t210119 = P14_88116; ({ const Value t210120[] = {({ const Value t210121[] = {Value(76.0), Value(44.6), Value(3.1)}; call(G.el_3868, undefined, t210121, uint32_t(3)); }), TX(1424)}; invoke(t210119, NM(96), SITE(133773), t210120, uint32_t(2)); }); });
(void)({ const Value t210122 = P14_88116; ({ const Value t210123[] = {({ const Value t210124[] = {Value(76.0), Value(44.6), Value(2.8)}; call(G.el_3868, undefined, t210124, uint32_t(3)); }), TX(1423)}; invoke(t210122, NM(96), SITE(133774), t210123, uint32_t(2)); }); });
(void)({ const Value t210125 = P14_88116; ({ const Value t210126[] = {TX(1857), ({ const Value t210127[] = {Value(76.0), Value(44.6), Value(2.1)}; call(G.el_3868, undefined, t210127, uint32_t(3)); }), listed({Value(190.0), Value(176.0), Value(150.0)})}; invoke(t210125, NM(257), SITE(133775), t210126, uint32_t(3)); }); });
(void)({ const Value t210128 = P14_88116; ({ const Value t210129[] = {TX(11733), TX(1424)}; invoke(t210128, NM(181), SITE(133776), t210129, uint32_t(2)); }); });
(void)({ const Value t210130 = P14_88116; ({ const Value t210131[] = {TX(11734), TX(1424), Value(0.85)}; invoke(t210130, NM(181), SITE(133777), t210131, uint32_t(3)); }); });
return undefined;
}
// bonnet 128978
Value w15122(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88967 = c[0]; 
(void)({ const Value t215810[] = {P14_88967, get(get(P14_88967, NM(112), SITE(135962)), NM(1056), SITE(135963)), Value(function(w15123, "", 0, {P14_88967}, 2))}; call(G.dress6_3792, undefined, t215810, uint32_t(3)); });
return undefined;
}
// draw 129993
Value w15162(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89209 = c[0]; 
Value c2_89210 = listed({Value(27.0), Value(29.0), Value(31.0)});
(void)({ const Value t217834[] = {P14_89209, listed({listed({Value((-3.0)), Value(1.0)}), listed({Value((-17.0)), Value(5.4)})}), Value(9.0), Value(5.4), c2_89210}; call(G.spoke2_3794, undefined, t217834, uint32_t(5)); });
(void)({ const Value t217835[] = {P14_89209, listed({listed({Value(3.0), Value(1.0)}), listed({Value(17.0), Value(5.4)})}), Value(9.0), Value(5.4), c2_89210}; call(G.spoke2_3794, undefined, t217835, uint32_t(5)); });
(void)({ const Value t217836[] = {P14_89209, listed({listed({Value(0.0), Value((-3.0))}), listed({Value(0.0), Value((-17.4))})}), Value(8.4), Value(4.6), c2_89210}; call(G.spoke2_3794, undefined, t217836, uint32_t(5)); });
for (Walk t217837(listed({TX(13236), TX(13237), TX(13238)})); t217837.next();) { Value s2_89211 = t217837.now();
(void)({ const Value t217838 = P14_89209; ({ const Value t217839[] = {s2_89211, Value(0.5), TX(1575), Value(0.14)}; invoke(t217838, NM(183), SITE(136658), t217839, uint32_t(4)); }); });
}
(void)({ const Value t217840[] = {P14_89209, Value(18.6), Value(3.5), listed({Value(44.0), Value(43.0), Value(43.0)})}; call(G.rim2_3793, undefined, t217840, uint32_t(4)); });
(void)({ const Value t217841 = P14_89209; ({ const Value t217842[] = {({ const Value t217843[] = {Value(0.0), Value(0.0), Value(5.6)}; call(G.ov2_3786, undefined, t217843, uint32_t(3)); }), c2_89210}; invoke(t217841, NM(181), SITE(136659), t217842, uint32_t(2)); }); });
(void)({ const Value t217844 = P14_89209; ({ const Value t217845[] = {({ const Value t217846[] = {Value(0.0), Value(0.0), Value(5.6)}; call(G.ov2_3786, undefined, t217846, uint32_t(3)); }), Value(0.4), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(0.7)}; invoke(t217844, NM(183), SITE(136660), t217845, uint32_t(4)); }); });
{ double i_89212 = 0.0;
for (; (i_89212 < 6.0); (i_89212 = (i_89212 + 1.0))) {
{
double t_89213 = (((i_89212 * M_PI) / 3.0) + 0.52);
(void)({ const Value t217848 = P14_89209; ({ const Value t217849[] = {({ const Value t217850[] = {Value((std::cos(t_89213) * 4.3)), Value((std::sin(t_89213) * 4.3)), Value(0.5)}; call(G.ov2_3786, undefined, t217850, uint32_t(3)); }), listed({Value(150.0), Value(156.0), Value(160.0)})}; invoke(t217848, NM(181), SITE(136661), t217849, uint32_t(2)); }); });
}
} }
(void)({ const Value t217851 = P14_89209; ({ const Value t217852[] = {({ const Value t217853[] = {Value(0.0), Value(0.0), Value(2.7)}; call(G.ov2_3786, undefined, t217853, uint32_t(3)); }), Value((-2.7)), Value(2.7), listed({listed({Value(0.0), listed({Value(60.0), Value(65.0), Value(69.0)})}), listed({Value(1.0), listed({Value(150.0), Value(156.0), Value(160.0)})})})}; invoke(t217851, NM(236), SITE(136662), t217852, uint32_t(4)); }); });
(void)({ const Value t217854 = P14_89209; ({ const Value t217855[] = {({ const Value t217856[] = {Value(0.0), Value(0.0), Value(2.7)}; call(G.ov2_3786, undefined, t217856, uint32_t(3)); }), Value(0.35), TX(1424), Value(0.8)}; invoke(t217854, NM(183), SITE(136663), t217855, uint32_t(4)); }); });
return undefined;
}
// rear 130018
Value w15163(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89214 = c[0]; 
(void)({ const Value t217857 = P14_89214; ({ const Value t217858[] = {({ const Value t217859[] = {TX(13239)}; call(G.half2_3782, undefined, t217859, uint32_t(1)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t217857, NM(181), SITE(136664), t217858, uint32_t(2)); }); });
(void)({ const Value t217860 = P14_89214; ({ const Value t217861[] = {Value(78.0), Value(37.0), Value(35.5)}; invoke(t217860, NM(539), SITE(136665), t217861, uint32_t(3)); }); });
for (Walk t217862(listed({Value(1.0), Value((-1.0))})); t217862.next();) { Value s2_89219 = t217862.now();
{
Value d_89220 = ({ const Value t217863[] = {glue({Value((num(s2_89219) * 17.0)), TX(13240), Value((num(s2_89219) * 21.0)), TX(13241), Value((num(s2_89219) * 57.0)), TX(13242), Value((num(s2_89219) * 59.0)), TX(13243)})}; call(G.shut_3784, undefined, t217863, uint32_t(1)); });
(void)({ const Value t217864 = P14_89214; ({ const Value t217865[] = {d_89220, Value(9.0), Value(38.0), listed({listed({Value(0.0), listed({Value(8.0), Value(9.0), Value(10.0)})}), listed({Value(0.7), listed({Value(31.0), Value(34.0), Value(36.0)})}), listed({Value(1.0), listed({Value(15.0), Value(16.0), Value(18.0)})})})}; invoke(t217864, NM(236), SITE(136666), t217865, uint32_t(4)); }); });
}
}
(void)({ const Value t217866 = P14_89214; ({ const Value t217867[] = {TX(13244), Value(0.9), listed({Value(50.0), Value(54.0), Value(57.0)}), Value(0.9)}; invoke(t217866, NM(1805), SITE(136667), t217867, uint32_t(4)); }); });
Value G16_89215 = ({ const Value t217868[] = {TX(13245)}; call(G.half2_3782, undefined, t217868, uint32_t(1)); });
(void)({ const Value t217869 = P14_89214; ({ const Value t217870[] = {G16_89215, listed({Value(66.0), Value(70.0), Value(74.0)})}; invoke(t217869, NM(181), SITE(136668), t217870, uint32_t(2)); }); });
(void)({ const Value t217871 = P14_89214; ({ const Value t217872[] = {G16_89215, Value(14.0), Value(49.0), listed({listed({Value(0.0), TX(1424), Value(0.55)}), listed({Value(0.6), TX(1424), Value(0.12)}), listed({Value(1.0), TX(1575), Value(0.14)})})}; invoke(t217871, NM(236), SITE(136669), t217872, uint32_t(4)); }); });
(void)({ const Value t217873 = P14_89214; ({ const Value t217874[] = {G16_89215, Value(0.5), TX(1424), Value(0.8)}; invoke(t217873, NM(183), SITE(136670), t217874, uint32_t(4)); }); });
(void)({ const Value t217875 = P14_89214; ({ const Value t217876[] = {({ const Value t217877[] = {Value((-9.0)), Value(24.0), Value(18.0), Value(13.0), Value(1.4)}; call(G.box6_3787, undefined, t217877, uint32_t(5)); }), listed({Value(52.0), Value(56.0), Value(59.0)})}; invoke(t217875, NM(181), SITE(136671), t217876, uint32_t(2)); }); });
(void)({ const Value t217878 = P14_89214; ({ const Value t217879[] = {({ const Value t217880[] = {Value((-9.0)), Value(24.0), Value(18.0), Value(13.0), Value(1.4)}; call(G.box6_3787, undefined, t217880, uint32_t(5)); }), Value(0.5), listed({Value(112.0), Value(118.0), Value(122.0)}), Value(0.6)}; invoke(t217878, NM(183), SITE(136672), t217879, uint32_t(4)); }); });
for (Walk t217881(listed({Value((-6.8)), Value(6.8)})); t217881.next();) { Value x_89221 = t217881.now();
for (Walk t217882(listed({Value(26.4), Value(34.6)})); t217882.next();) { Value y_89222 = t217882.now();
(void)({ const Value t217883 = P14_89214; ({ const Value t217884[] = {({ const Value t217885[] = {x_89221, y_89222, Value(0.8)}; call(G.ov2_3786, undefined, t217885, uint32_t(3)); }), listed({Value(140.0), Value(146.0), Value(150.0)})}; invoke(t217883, NM(181), SITE(136673), t217884, uint32_t(2)); }); });
}
}
(void)({ const Value t217886 = P14_89214; ({ const Value t217887[] = {TX(13246), Value(2.4), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.95)}; invoke(t217886, NM(1805), SITE(136674), t217887, uint32_t(4)); }); });
(void)({ const Value t217888 = P14_89214; ({ const Value t217889[] = {TX(13247), Value(0.5), TX(1575), Value(0.3)}; invoke(t217888, NM(1805), SITE(136675), t217889, uint32_t(4)); }); });
(void)({ const Value t217890 = P14_89214; ({ const Value t217891[] = {TX(13248), Value(1.6), listed({Value(46.0), Value(50.0), Value(53.0)}), Value(1.0)}; invoke(t217890, NM(1805), SITE(136676), t217891, uint32_t(4)); }); });
Value C5_89216 = ({ const Value t217892[] = {TX(13249)}; call(G.shut_3784, undefined, t217892, uint32_t(1)); });
(void)({ const Value t217893 = P14_89214; ({ const Value t217894[] = {C5_89216, TX(1446)}; invoke(t217893, NM(96), SITE(136677), t217894, uint32_t(2)); }); });
(void)({ const Value t217895 = P14_89214; ({ const Value t217896[] = {C5_89216, Value(30.0), Value(64.0), listed({listed({Value(0.0), TX(1766), Value(0.55)}), listed({Value(0.4), TX(1416), Value(0.3)}), listed({Value(1.0), TX(1355), Value(0.08)})})}; invoke(t217895, NM(1806), SITE(136678), t217896, uint32_t(4)); }); });
(void)({ const Value t217897 = P14_89214; ({ const Value t217898[] = {({ const Value t217899[] = {TX(13250)}; call(G.run4_3785, undefined, t217899, uint32_t(1)); }), Value(0.55), TX(2505), Value(0.8)}; invoke(t217897, NM(1805), SITE(136679), t217898, uint32_t(4)); }); });
Value D9_89217 = ({ const Value t217900[] = {TX(13251)}; call(G.half2_3782, undefined, t217900, uint32_t(1)); });
(void)({ const Value t217901 = P14_89214; ({ const Value t217902[] = {D9_89217, TX(1446)}; invoke(t217901, NM(181), SITE(136680), t217902, uint32_t(2)); }); });
(void)({ const Value t217903 = P14_89214; ({ const Value t217904[] = {D9_89217, Value(60.0), Value(105.0), listed({listed({Value(0.0), TX(1416), Value(0.3)}), listed({Value(0.12), TX(1416), Value(0.1)}), listed({Value(0.34), TX(1355), Value(0.14)}), listed({Value(0.42), TX(1416), Value(0.12)}), listed({Value(0.7), TX(1355), Value(0.06)}), listed({Value(1.0), TX(1575), Value(0.34)})})}; invoke(t217903, NM(236), SITE(136681), t217904, uint32_t(4)); }); });
(void)({ const Value t217905 = P14_89214; ({ const Value t217906[] = {D9_89217, Value((-96.0)), Value(96.0), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(0.1), TX(1575), Value(0.1)}), listed({Value(0.2), TX(1424), Value(0.12)}), listed({Value(0.3), TX(1424), Value(0.16)}), listed({Value(0.42), TX(1575), Value(0.08)}), listed({Value(0.5), TX(1575), Value(0.14)}), listed({Value(0.58), TX(1575), Value(0.08)}), listed({Value(0.7), TX(1424), Value(0.16)}), listed({Value(0.8), TX(1424), Value(0.12)}), listed({Value(0.9), TX(1575), Value(0.1)}), listed({Value(1.0), TX(1424), Value(0.3)})})}; invoke(t217905, NM(1804), SITE(136682), t217906, uint32_t(4)); }); });
(void)({ const Value t217907 = P14_89214; ({ const Value t217908[] = {({ const Value t217909[] = {TX(13252)}; call(G.run4_3785, undefined, t217909, uint32_t(1)); }), Value(0.4), TX(1424), Value(0.4)}; invoke(t217907, NM(183), SITE(136683), t217908, uint32_t(4)); }); });
(void)({ const Value t217910 = P14_89214; ({ const Value t217911[] = {({ const Value t217912[] = {TX(13253)}; call(G.run4_3785, undefined, t217912, uint32_t(1)); }), Value(0.4), TX(1424), Value(0.4)}; invoke(t217910, NM(183), SITE(136684), t217911, uint32_t(4)); }); });
Value L3_89218 = ({ const Value t217913[] = {TX(13254)}; call(G.half2_3782, undefined, t217913, uint32_t(1)); });
(void)({ const Value t217914 = P14_89214; ({ const Value t217915[] = {L3_89218, TX(1446)}; invoke(t217914, NM(181), SITE(136685), t217915, uint32_t(2)); }); });
(void)({ const Value t217916 = P14_89214; ({ const Value t217917[] = {L3_89218, Value(57.0), Value(63.0), listed({listed({Value(0.0), TX(1424), Value(0.45)}), listed({Value(0.5), TX(1424), Value(0.15)}), listed({Value(1.0), TX(1575), Value(0.2)})})}; invoke(t217916, NM(236), SITE(136686), t217917, uint32_t(4)); }); });
(void)({ const Value t217918 = P14_89214; ({ const Value t217919[] = {({ const Value t217920[] = {TX(13255)}; call(G.run4_3785, undefined, t217920, uint32_t(1)); }), Value(0.5), TX(1424), Value(0.8)}; invoke(t217918, NM(183), SITE(136687), t217919, uint32_t(4)); }); });
(void)({ const Value t217921 = P14_89214; ({ const Value t217922[] = {({ const Value t217923[] = {Value(83.4), Value(51.6), Value(8.6)}; call(G.ov2_3786, undefined, t217923, uint32_t(3)); }), listed({Value(18.0), Value(19.0), Value(21.0)})}; invoke(t217921, NM(96), SITE(136688), t217922, uint32_t(2)); }); });
(void)({ const Value t217924 = P14_89214; ({ const Value t217925[] = {TX(46), ({ const Value t217926[] = {Value(83.4), Value(51.6), Value(7.4)}; call(G.ov2_3786, undefined, t217926, uint32_t(3)); }), listed({Value(158.0), Value(18.0), Value(22.0)})}; invoke(t217924, NM(257), SITE(136689), t217925, uint32_t(3)); }); });
(void)({ const Value t217927 = P14_89214; ({ const Value t217928[] = {TX(1857), ({ const Value t217929[] = {Value(83.4), Value(51.6), Value(2.6)}; call(G.ov2_3786, undefined, t217929, uint32_t(3)); }), listed({Value(176.0), Value(62.0), Value(28.0)})}; invoke(t217927, NM(257), SITE(136690), t217928, uint32_t(3)); }); });
(void)({ const Value t217930 = P14_89214; ({ const Value t217931[] = {({ const Value t217932[] = {Value(83.4), Value(51.6), Value(5.0)}; call(G.ov2_3786, undefined, t217932, uint32_t(3)); }), Value(0.5), listed({Value(84.0), Value(8.0), Value(12.0)}), Value(0.8)}; invoke(t217930, NM(1805), SITE(136691), t217931, uint32_t(4)); }); });
(void)({ const Value t217933 = P14_89214; ({ const Value t217934[] = {({ const Value t217935[] = {Value(83.4), Value(51.6), Value(7.4)}; call(G.ov2_3786, undefined, t217935, uint32_t(3)); }), Value(44.0), Value(59.0), listed({listed({Value(0.0), TX(1424), Value(0.35)}), listed({Value(0.6), TX(1575), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.22)})})}; invoke(t217933, NM(1806), SITE(136692), t217934, uint32_t(4)); }); });
(void)({ const Value t217936 = P14_89214; ({ const Value t217937[] = {({ const Value t217938[] = {Value((-3.4)), Value(47.0), Value(6.8), Value(6.0), Value(0.8)}; call(G.box6_3787, undefined, t217938, uint32_t(5)); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t217936, NM(181), SITE(136693), t217937, uint32_t(2)); }); });
(void)({ const Value t217939 = P14_89214; ({ const Value t217940[] = {TX(1593), ({ const Value t217941[] = {Value((-2.6)), Value(47.8), Value(5.2), Value(4.4), Value(0.6)}; call(G.box6_3787, undefined, t217941, uint32_t(5)); }), listed({Value(168.0), Value(22.0), Value(26.0)})}; invoke(t217939, NM(257), SITE(136694), t217940, uint32_t(3)); }); });
if (!truthy(get(get(P14_89214, NM(112), SITE(136695)), NM(978), SITE(136696)))) {
{
(void)({ const Value t217942 = P14_89214; ({ const Value t217943[] = {TX(13256), listed({Value(18.0), Value(20.0), Value(22.0)})}; invoke(t217942, NM(181), SITE(136697), t217943, uint32_t(2)); }); });
Value W8_89223 = TX(13257);
(void)({ const Value t217944 = P14_89214; ({ const Value t217945[] = {W8_89223, listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t217944, NM(181), SITE(136698), t217945, uint32_t(2)); }); });
(void)({ const Value t217946 = P14_89214; ({ const Value t217947[] = {W8_89223, Value(84.6), Value(97.0), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(0.6), TX(1575), Value(0.04)}), listed({Value(0.9), TX(1575), Value(0.12)}), listed({Value(1.0), TX(1575), Value(0.35)})})}; invoke(t217946, NM(236), SITE(136699), t217947, uint32_t(4)); }); });
(void)({ const Value t217948 = P14_89214; ({ const Value t217949[] = {TX(13258), Value(0.5), TX(1424), Value(0.8)}; invoke(t217948, NM(183), SITE(136700), t217949, uint32_t(4)); }); });
(void)({ const Value t217950 = P14_89214; ({ const Value t217951[] = {TX(13259), TX(1446)}; invoke(t217950, NM(96), SITE(136701), t217951, uint32_t(2)); }); });
}
}
return undefined;
}
// draw 130644
Value w15211(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89535 = c[0]; Value L3_89536 = c[1]; Value X_89537 = c[2]; 
const Value t219002 = listOf(({ const Value t219001[] = {P14_89535, L3_89536, X_89537, made(SHAPE(2086), {Value(0.93), Value(0.95), Value(3.0), Value(3.0), Value(1.0)})}; call(G.gap2_3956, undefined, t219001, uint32_t(4)); })); Value x_89538 = element(t219002, 0.0); Value y_89539 = element(t219002, 1.0);
(void)({ const Value t219003[] = {P14_89535, ({ const Value t219004[] = {Value((num(x_89538) * 0.66)), Value(0.0), Value((num(x_89538) * 0.44)), y_89539}; call(G.between4_3967, undefined, t219004, uint32_t(4)); }), Value(0.0), y_89539, Value(0.07)}; call(G.raise_3959, undefined, t219003, uint32_t(5)); });
(void)({ const Value t219005[] = {P14_89535, ({ const Value t219006[] = {Value((num(x_89538) * 0.66)), Value(0.0), Value((num(x_89538) * 0.44)), y_89539}; call(G.two5_3965, undefined, t219006, uint32_t(4)); }), Value(0.36)}; call(G.fold_3958, undefined, t219005, uint32_t(3)); });
(void)({ const Value t219007[] = {P14_89535, Value((num(x_89538) * 0.34)), Value((num(L3_89536) * 0.38))}; call(G.jets_3964, undefined, t219007, uint32_t(3)); });
return undefined;
}
// draw 130910
Value w15248(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89731 = c[0]; Value L3_89732 = c[1]; Value X_89733 = c[2]; 
const Value t219468 = listOf(({ const Value t219467[] = {P14_89731, L3_89732, X_89733, made(SHAPE(2086), {Value(0.88), Value(0.86), Value(5.0), Value(4.0), Value(2.0)})}; call(G.gap2_3956, undefined, t219467, uint32_t(4)); })); Value x_89734 = element(t219468, 0.0); Value y_89735 = element(t219468, 1.0); double a2_89736 = (num(x_89734) * 0.66); double b_89737 = (num(x_89734) * 0.52);
(void)({ const Value t219469[] = {P14_89731, ({ const Value t219470[] = {Value(a2_89736), Value(0.0), Value(b_89737), Value((num(y_89735) - 3.0))}; call(G.between4_3967, undefined, t219470, uint32_t(4)); }), Value(0.0), y_89735, Value(0.11)}; call(G.raise_3959, undefined, t219469, uint32_t(5)); });
(void)({ const Value t219471[] = {P14_89731, ({ const Value t219472[] = {Value(a2_89736), Value(0.0), Value(b_89737), Value((num(y_89735) - 3.0))}; call(G.two5_3965, undefined, t219472, uint32_t(4)); }), Value(0.5), Value(1.4)}; call(G.fold_3958, undefined, t219471, uint32_t(4)); });
(void)({ const Value t219473[] = {P14_89731, ({ const Value t219474[] = {Value((a2_89736 + 2.4)), Value(0.0), Value((b_89737 + 2.4)), Value((num(y_89735) - 3.0))}; call(G.two5_3965, undefined, t219474, uint32_t(4)); }), Value(2.0), Value(0.16)}; call(G.dim10_3955, undefined, t219473, uint32_t(4)); });
(void)({ const Value t219475[] = {P14_89731, Value(a2_89736), Value(b_89737), Value(0.0), Value((num(y_89735) - 3.0)), Value(1.8), Value(7.0)}; call(G.swell_3953, undefined, t219475, uint32_t(7)); });
(void)({ const Value t219476[] = {P14_89731, Value(0.0), Value(5.0), Value(12.0), Value((num(x_89734) * 0.46)), Value(3.0), Value(false)}; call(G.slits_3961, undefined, t219476, uint32_t(7)); });
(void)({ const Value t219477[] = {P14_89731, Value(0.0), Value((num(y_89735) * 0.62)), Value((num(y_89735) * 0.82)), Value((num(x_89734) * 0.38)), Value(6.0), Value(false)}; call(G.slits_3961, undefined, t219477, uint32_t(7)); });
(void)({ const Value t219478[] = {P14_89731, Value((num(x_89734) * 0.76)), Value((num(y_89735) * 0.72)), Value((num(y_89735) * 0.84)), Value((num(x_89734) * 0.1)), Value(4.0)}; call(G.slits_3961, undefined, t219478, uint32_t(6)); });
(void)({ const Value t219479[] = {P14_89731, Value((num(x_89734) * 0.3)), Value(2.6)}; call(G.jets_3964, undefined, t219479, uint32_t(3)); });
return undefined;
}
// key7 131059
Value f15268(Value p_89801) { 
return ({ const Value t219598 = ({ const Value t219596 = p_89801; ({ const Value t219597[] = {Value(function(w15269, "", 1, {}, 2))}; invoke(t219596, NM(16), SITE(137142), t219597, uint32_t(1)); }); }); invoke(t219598, NM(17), SITE(137143), nullptr, uint32_t(0)); });
}
// mesh 131308
Value w15319(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kind3_90011 = c[0]; Value data_90012 = c[1]; 
Value m3_90013 = made(SHAPE(498), {(G.ids_3988 = Value((num(G.ids_3988) + 1.0)))});
(void)({ const Value t219871 = self; ({ const Value t219872[] = {TX(1404), get(m3_90013, NM(49), SITE(137280)), kind3_90011, ((instanceOf(data_90012, global(NM(510), SITE(137282))) || ({ Value t219874 = get(data_90012, NM(3127), SITE(137283)); !equal(t219874, get(get(data_90012, NM(1662), SITE(137284)), NM(3127), SITE(137285))); })) ? ({ const Value t219873 = data_90012; invoke(t219873, NM(211), SITE(137281), nullptr, uint32_t(0)); }) : data_90012)}; invoke(t219871, NM(967), SITE(137286), t219872, uint32_t(4)); }); });
return m3_90013;
}
// tunnel 132202
Value w15427(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_90440 = c[0]; 
Value w_90441 = get(self, NM(4), SITE(138371));
for (Walk t220977(listed({s2_90440, add(s2_90440, Value(700.0)), add(s2_90440, Value(1800.0)), add(s2_90440, Value(3200.0))})); t220977.next();) { Value q2_90442 = t220977.now();
{
Value t_90443 = get(({ const Value t220978 = w_90441; ({ const Value t220979[] = {q2_90442}; invoke(t220978, NM(87), SITE(138372), t220979, uint32_t(1)); }); }), NM(1290), SITE(138373));
if (truthy(({ const Value t220983 = ({ const Value t220981 = t_90443; !truthy(t220981) ? t220981 : Value(({ Value t220980 = get(t_90443, NM(75), SITE(138374)); less(t220980, Value((num(s2_90440) - 60.0)), 1); })); }); !truthy(t220983) ? t220983 : Value(({ Value t220982 = get(t_90443, NM(77), SITE(138375)); less(t220982, add(s2_90440, Value(6400.0)), 0); })); }))) {
return t_90443;
}
}
}
return null;
}
// edge5 133657
Value f15544(Value side7_91305, Value R3_91296) { 
return (less(side7_91305, Value(0.0), 1) ? element(get(R3_91296, NM(80), SITE(140299)), 0.0) : element(get(R3_91296, NM(80), SITE(140300)), 1.0));
}
// canAhead 133958
Value w15559(const Call& c) { Globals& G = *now_; (void)c;      
if (equal(G.can4_4116, null)) {
{
(void)({ const Value t223304 = G.GL2_4055; invoke(t223304, NM(508), SITE(140362), nullptr, uint32_t(0)); });
(void)(G.can4_4116 = Value(!!truthy(get(G.GL2_4055, NM(565), SITE(140363)))));
}
}
return G.can4_4116;
}
// sure 134122
Value w15583(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Ahead_91360 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value name_91482 = c[0]; Value f3_91483 = c[1]; 
{ try {
return call(f3_91483, undefined, nullptr, uint32_t(0));
}
 catch (Thrown& t223580) { (void)t223580; Value e_91484 = t223580.v;
Value T4_91485 = ({ const Value t223582 = _Ahead_91360->v; Value t223581 = get(t223582, NM(2340), SITE(140550)); if (!truthy(t223581)) { t223581 = construct(global(NM(396), SITE(140552)), nullptr, uint32_t(0)); set(t223582, NM(2340), t223581, SITE(140551)); } t223581; }); Value k_91486 = ({ Value t223583 = add(name_91482, TX(2765)); add(t223583, get(e_91484, NM(2597), SITE(140553))); }); Value n3_91487 = ({ const Value t223586 = ({ const Value t223584 = T4_91485; ({ const Value t223585[] = {k_91486}; invoke(t223584, NM(176), SITE(140554), t223585, uint32_t(1)); }); }); truthy(t223586) ? t223586 : Value(0.0); });
(void)({ const Value t223587 = T4_91485; ({ const Value t223588[] = {k_91486, add(n3_91487, Value(1.0))}; invoke(t223587, NM(179), SITE(140555), t223588, uint32_t(2)); }); });
if (!truthy(n3_91487)) {
(void)({ const Value t223589 = global(NM(2281), SITE(140556)); ({ const Value t223590[] = {TX(4859), k_91486, ({ const Value t223596 = ({ const Value t223594 = ({ const Value t223592 = ({ const Value t223591 = get(e_91484, NM(1492), SITE(140557)); truthy(t223591) ? t223591 : TX(2); }); ({ const Value t223593[] = {TX(1864)}; invoke(t223592, NM(20), SITE(140558), t223593, uint32_t(1)); }); }); ({ const Value t223595[] = {Value(1.0), Value(4.0)}; invoke(t223594, NM(211), SITE(140559), t223595, uint32_t(2)); }); }); ({ const Value t223597[] = {TX(197)}; invoke(t223596, NM(17), SITE(140560), t223597, uint32_t(1)); }); })}; invoke(t223589, NM(36), SITE(140561), t223590, uint32_t(3)); }); });
}
return null;
} }
}
// of3 134755
Value f15642(Value q2_91859, Value e_91843) { Globals& G = *now_; 
Value f3_91860 = f15639(q2_91859); Value M7_91861 = ({ const Value t224913[] = {get(q2_91859, NM(95), SITE(141845)), get(q2_91859, NM(169), SITE(141846)), get(q2_91859, NM(544), SITE(141847))}; call(G.turnOf2_3624, undefined, t224913, uint32_t(3)); });
return listed({listed({Value(({ double t224918 = ({ double t224917 = ({ Value t224915 = get(q2_91859, NM(7), SITE(141848)); (num(t224915) - ({ Value t224914 = element(M7_91861, 8.0); (num(t224914) * num(get(f3_91860, NM(108), SITE(141849)))); })); }); (t224917 + ({ Value t224916 = element(M7_91861, 4.0); (num(t224916) * num(get(f3_91860, NM(8), SITE(141850)))); })); }); (t224918 - num(element(e_91843, 0.0))); })), Value(({ double t224923 = ({ double t224922 = ({ Value t224920 = get(q2_91859, NM(8), SITE(141851)); (num(t224920) - ({ Value t224919 = element(M7_91861, 9.0); (num(t224919) * num(get(f3_91860, NM(108), SITE(141852)))); })); }); (t224922 + ({ Value t224921 = element(M7_91861, 5.0); (num(t224921) * num(get(f3_91860, NM(8), SITE(141853)))); })); }); (t224923 - num(element(e_91843, 1.0))); })), Value(({ double t224928 = ({ double t224927 = ({ Value t224925 = get(q2_91859, NM(108), SITE(141854)); (num(t224925) - ({ Value t224924 = element(M7_91861, 10.0); (num(t224924) * num(get(f3_91860, NM(108), SITE(141855)))); })); }); (t224927 + ({ Value t224926 = element(M7_91861, 6.0); (num(t224926) * num(get(f3_91860, NM(8), SITE(141856)))); })); }); (t224928 - num(element(e_91843, 2.0))); })), get(f3_91860, NM(7), SITE(141857))}), listed({Value(std::sin(num(get(q2_91859, NM(95), SITE(141858))))), Value((-num(element(M7_91861, 9.0)))), Value((-std::cos(num(get(q2_91859, NM(95), SITE(141859))))))})});
}
// function 134814
Value w15649(const Call& c) { (void)c;   const Value po_91875 = c.fn->held_()[0]; const double k_91886 = num(c.fn->held_()[1]); const Value c2_91883 = c.fn->held_()[2];  const Value t224992 = listOf(c[0]); Value l_91906 = element(t224992, 1.0); Value w_91907 = element(t224992, 2.0); Value e_91908 = element(t224992, 3.0); Value i_91909 = c[1]; 
(void)({ const Value t224993 = po_91875; ({ const Value t224994[] = {listed({element(l_91906, 0.0), element(l_91906, 1.0), element(l_91906, 2.0), Value((num(w_91907) * k_91886))}), Value((4.0 + (num(i_91909) * 4.0)))}; invoke(t224993, NM(179), SITE(141888), t224994, uint32_t(2)); }); });
(void)({ double t224995 = (num(e_91908) * k_91886); f15648(t224995, element(l_91906, 4.0), c2_91883); });
return undefined;
}
// step 137040
Value w15849(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_92723 = c[0]; 
const Value t228015 = self; needObject(t228015); Value D9_92724 = get(t228015, NM(862), SITE(143753)); double dt_92725 = Jmin(0.1, num(get(q2_92723, NM(2413), SITE(143754)))); double v_92726 = std::fabs(num(({ const Value t228016 = get(q2_92723, NM(167), SITE(143755)); truthy(t228016) ? t228016 : Value(0.0); }))); Value fall3_92727 = ({ const Value t228017[] = {({ Value t228020 = ({ const Value t228018 = get(q2_92723, NM(103), SITE(143756)); truthy(t228018) ? t228018 : Value(0.0); }); add(t228020, Value((0.55 * num(({ const Value t228019 = get(q2_92723, NM(243), SITE(143757)); truthy(t228019) ? t228019 : Value(0.0); }))))); })}; call(G.clamp15_4173, undefined, t228017, uint32_t(1)); }); double much2_92728 = (num(fall3_92727) * (0.45 + (v_92726 / 24.0)));
(void)({ const Value t228021 = self; const Value t228023 = get(t228021, NM(488), SITE(143758)); const Value t228024 = add(t228023, Value(({ double t228025 = (num(fall3_92727) - num(get(self, NM(488), SITE(143759)))); (t228025 * (1.0 - std::exp(((-dt_92725) / (less(fall3_92727, get(self, NM(488), SITE(143760)), 1) ? 0.8 : 2.5))))); }))); set(t228021, NM(488), t228024, SITE(143761)); t228024; });
(void)({ const Value t228026 = self; const Value t228028 = get(t228026, NM(2710), SITE(143762)); const Value t228029 = add(t228028, Value(((dt_92725 * much2_92728) * 420.0))); set(t228026, NM(2710), t228029, SITE(143763)); t228029; });
while (less(get(self, NM(2710), SITE(143764)), Value(1.0), 3)) {
{
({ const Value t228030 = self; const Value t228032 = get(t228030, NM(2710), SITE(143765)); const double t228033 = (num(t228032) - 1.0); set(t228030, NM(2710), Value(t228033), SITE(143766)); t228033; });
double i_92731 = (num(get(self, NM(115), SITE(143767))) * 6.0);
(void)({ const double t228035 = ({ Value t228034 = add(get(self, NM(115), SITE(143768)), Value(1.0)); Jmod(num(t228034), G.N6_4175); }); set(self, NM(115), Value(t228035), SITE(143769)); t228035; });
double r_92732 = chance();
(void)({ const double t228039 = ({ double t228038 = G.X0_4176; (t228038 + ({ double t228037 = chance(); (t228037 * ({ double t228036 = G.X1_4177; (t228036 - G.X0_4176); })); })); }); put(D9_92724, Value(i_92731), Value(t228039)); t228039; });
(void)({ const double t228043 = ({ double t228042 = G.Y0_4178; (t228042 + ({ double t228041 = chance(); (t228041 * ({ double t228040 = G.Y1_4179; (t228040 - G.Y0_4178); })); })); }); put(D9_92724, Value((i_92731 + 1.0)), Value(t228043)); t228043; });
(void)({ const double t228044 = ((0.19 + ((((0.4 * r_92732) * r_92732) * r_92732) * r_92732)) + (0.15 * chance())); put(D9_92724, Value((i_92731 + 2.0)), Value(t228044)); t228044; });
(void)({ const double t228045 = chance(); put(D9_92724, Value((i_92731 + 3.0)), Value(t228045)); t228045; });
(void)({ const double t228046 = 0.001; put(D9_92724, Value((i_92731 + 4.0)), Value(t228046)); t228046; });
(void)({ const double t228047 = 0.0; put(D9_92724, Value((i_92731 + 5.0)), Value(t228047)); t228047; });
}
}
if (less(get(self, NM(2710), SITE(143770)), Value(40.0), 1)) {
(void)({ const double t228048 = 0.0; set(self, NM(2710), Value(t228048), SITE(143771)); t228048; });
}
double up6_92729 = ((30.0 * Jpow((v_92726 / 25.0), 2.0)) - 9.0);
{ double i_92733 = 0.0;
for (; ({ double t228050 = i_92733; (t228050 < (G.N6_4175 * 6.0)); }); (void)(i_92733 = (i_92733 + 6.0))) {
if (less(element(D9_92724, (i_92733 + 2.0)), Value(0.0), 1)) {
{
(void)({ const Value t228051 = D9_92724; const Value t228052 = Value((i_92733 + 4.0)); const Value t228053 = element(t228051, t228052); const Value t228054 = add(t228053, Value(dt_92725)); put(t228051, t228052, t228054); t228054; });
Value r_92734 = element(D9_92724, (i_92733 + 2.0)); Value loose3_92735 = ({ const Value t228055[] = {Value((num(r_92734) * (1.0 + (std::fabs(up6_92729) / 34.0)))), Value(0.34), Value(0.75)}; call(G.ease7_4174, undefined, t228055, uint32_t(3)); });
if (less(loose3_92735, Value(0.0), 1)) {
{
double w_92736 = ({ double t228057 = (({ double t228056 = (up6_92729 * num(loose3_92735)); (t228056 * (1.0 + (0.7 * num(element(D9_92724, (i_92733 + 3.0)))))); }) * dt_92725); (t228057 * (1.0 + (2.2 * num(r_92734)))); });
(void)({ const Value t228058 = D9_92724; const Value t228059 = Value((i_92733 + 1.0)); const Value t228060 = element(t228058, t228059); const Value t228061 = add(t228060, Value(w_92736)); put(t228058, t228059, t228061); t228061; });
(void)({ const Value t228062 = D9_92724; const Value t228063 = Value(i_92733); const Value t228064 = element(t228062, t228063); const Value t228065 = add(t228064, Value(({ double t228067 = ((std::sin(({ double t228066 = (num(element(D9_92724, (i_92733 + 1.0))) * 1.3); (t228066 + (num(element(D9_92724, (i_92733 + 3.0))) * 40.0)); })) * std::fabs(w_92736)) * 0.22); (t228067 + ((num(element(D9_92724, i_92733)) * 0.006) * Jmax(0.0, w_92736))); }))); put(t228062, t228063, t228065); t228065; });
(void)({ double t228070 = (i_92733 + 5.0); ({ const Value t228069 = ({ const Value t228068[] = {Value(((w_92736 / Jmax(dt_92725, 0.001)) * 0.03)), Value((-1.5)), Value(1.5)}; call(G.clamp15_4173, undefined, t228068, uint32_t(3)); }); put(D9_92724, Value(t228070), t228069); t228069; }); });
(void)({ const Value t228071 = D9_92724; const Value t228072 = Value((i_92733 + 2.0)); const Value t228073 = element(t228071, t228072); const double t228074 = (num(t228073) - (std::fabs(w_92736) * 0.0035)); put(t228071, t228072, Value(t228074)); t228074; });
}
} else {
(void)({ const double t228075 = 0.0; put(D9_92724, Value((i_92733 + 5.0)), Value(t228075)); t228075; });
}
if ((((({ Value t228076 = element(D9_92724, (i_92733 + 1.0)); less(t228076, Value((G.Y1_4179 + 2.0)), 1); }) || ({ Value t228077 = element(D9_92724, (i_92733 + 1.0)); less(t228077, Value((G.Y0_4178 - 3.0)), 0); })) || less(element(D9_92724, (i_92733 + 4.0)), Value(26.0), 1)) || (less(element(D9_92724, (i_92733 + 2.0)), Value(0.1), 0) && less(element(D9_92724, (i_92733 + 4.0)), Value(8.0), 1)))) {
(void)({ const double t228078 = 0.0; put(D9_92724, Value((i_92733 + 2.0)), Value(t228078)); t228078; });
}
}
}
} }
if (!truthy(get(self, NM(918), SITE(143772)))) {
{
(void)({ const Value t228079 = self; const Value t228081 = get(t228079, NM(458), SITE(143773)); const double t228082 = (num(t228081) - dt_92725); set(t228079, NM(458), Value(t228082), SITE(143774)); t228082; });
if ((less(get(self, NM(488), SITE(143775)), Value(0.03), 1) && less(get(self, NM(458), SITE(143776)), Value(0.0), 2))) {
(void)({ const double t228083 = 1.0; set(self, NM(918), Value(t228083), SITE(143777)); t228083; });
}
}
}
Value was_92730 = get(self, NM(53), SITE(143778));
if (truthy(get(self, NM(918), SITE(143779)))) {
{
double T4_92737 = (less(get(self, NM(488), SITE(143780)), Value(0.5), 1) ? 0.95 : 1.35);
(void)({ const Value t228085 = add(({ const Value t228084 = get(self, NM(122), SITE(143781)); truthy(t228084) ? t228084 : Value(0.0); }), Value((dt_92725 / T4_92737))); set(self, NM(122), t228085, SITE(143782)); t228085; });
if (less(get(self, NM(122), SITE(143783)), Value(1.0), 3)) {
{
(void)({ const double t228086 = 0.0; set(self, NM(122), Value(t228086), SITE(143784)); t228086; });
(void)({ const double t228087 = 0.0; set(self, NM(53), Value(t228087), SITE(143785)); t228087; });
(void)({ const double t228088 = 0.0; set(self, NM(918), Value(t228088), SITE(143786)); t228088; });
(void)({ const double t228089 = (less(get(self, NM(488), SITE(143788)), Value(0.22), 1) ? 0.0 : (1.2 + (14.0 * (0.22 - num(get(self, NM(488), SITE(143787))))))); set(self, NM(458), Value(t228089), SITE(143789)); t228089; });
}
} else {
(void)({ const double t228091 = (0.5 - (0.5 * std::cos(({ Value t228090 = get(self, NM(122), SITE(143790)); (num(t228090) * G.TAU60_4180); })))); set(self, NM(53), Value(t228091), SITE(143791)); t228091; });
}
}
}
if (!equal(get(self, NM(53), SITE(143792)), was_92730)) {
{
double a2_92738 = (Jmin(num(get(self, NM(53), SITE(143793))), num(was_92730)) - 0.004); double b_92739 = (Jmax(num(get(self, NM(53), SITE(143794))), num(was_92730)) + 0.004);
for (Walk t228092(({ const Value t228094 = self; ({ const Value t228095[] = {get(q2_92723, NM(84), SITE(143795))}; invoke(t228094, NM(1105), SITE(143796), t228095, uint32_t(1)); }); })); t228092.next();) { const Value t228093 = listOf(t228092.now()); Value fx2_92740 = element(t228093, 0.0); Value fy2_92741 = element(t228093, 1.0); Value r0_92742 = element(t228093, 2.0); Value r12_92743 = element(t228093, 3.0); Value dir_92744 = element(t228093, 4.0); Value u0_92745 = element(t228093, 5.0); Value u1_92746 = element(t228093, 6.0);
{
double lo_92747 = ({ Value t228096 = add(u0_92745, Value(((num(u1_92746) - num(u0_92745)) * a2_92738))); (num(t228096) * G.RAD9_4181); }); double hi_92748 = ({ Value t228097 = add(u0_92745, Value(((num(u1_92746) - num(u0_92745)) * b_92739))); (num(t228097) * G.RAD9_4181); });
{ double i_92749 = 0.0;
for (; ({ double t228099 = i_92749; (t228099 < (G.N6_4175 * 6.0)); }); (void)(i_92749 = (i_92749 + 6.0))) {
if (less(element(D9_92724, (i_92749 + 2.0)), Value(0.0), 1)) {
{
double x_92750 = ((num(element(D9_92724, i_92749)) - num(fx2_92740)) * num(dir_92744)); double y_92751 = (num(element(D9_92724, (i_92749 + 1.0))) - num(fy2_92741)); double d_92752 = Jhypot(x_92750, y_92751);
if ((less(Value(d_92752), r0_92742, 0) || less(Value(d_92752), r12_92743, 1))) {
continue;
}
double w_92753 = std::atan2(y_92751, x_92750);
if (((w_92753 >= lo_92747) && (w_92753 <= hi_92748))) {
(void)({ const double t228100 = 0.0; put(D9_92724, Value((i_92749 + 2.0)), Value(t228100)); t228100; });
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
// gap 137795
Value w15918(const Call& c) { Globals& G = *now_; (void)c;     Value o_93021 = c[0]; Value u_93022 = c[1]; 
double s2_93023 = (0.5 + ({ double t228580 = (0.5 * std::cos((num(u_93022) * 2.4))); (t228580 * (less(u_93022, Value(2.0), 0) ? 1.0 : 0.0)); }));
(void)({ const Value t228581[] = {o_93021, Value(G.STAND2_4228), Value((-2.0)), Value(0.0), TX(13722), TX(13722)}; call(G.pose2_4244, undefined, t228581, uint32_t(6)); });
(void)({ const double t228582 = 0.3; put(o_93021, Value(9.0), Value(t228582)); t228582; });
(void)({ const double t228583 = 0.32; put(o_93021, Value(11.0), Value(t228583)); t228583; });
(void)({ const double t228585 = (-num(({ const Value t228584[] = {Value(0.05), Value(0.18), Value(s2_93023)}; call(G.mix13_4207, undefined, t228584, uint32_t(3)); }))); put(o_93021, Value(13.0), Value(t228585)); t228585; });
return undefined;
}
// function 139808
Value w16037(const Call& c) { (void)c;   const Value x_93827 = c.fn->held_()[0]; const Value P14_93835 = c.fn->held_()[1]; const Value k_93830 = c.fn->held_()[2]; const Value hx7_93840 = c.fn->held_()[3]; const double C1_93838 = num(c.fn->held_()[4]); const double S110_93839 = num(c.fn->held_()[5]); const double hy2_93841 = num(c.fn->held_()[6]);  Value p_93853 = c[0]; Value i_93854 = c[1]; 
return ({ const Value t231369 = x_93827; ({ Arr* t231370 = array(1); spread(t231370, f16035(p_93853, 0.0, P14_93835, k_93830, hx7_93840, C1_93838, S110_93839, hy2_93841)); const Value t231370r = invoke(t231369, NM(165), SITE(146421), t231370->a, uint32_t(t231370->n)); keep(t231370); t231370r; }); });
}
// function 140184
Value w16065(const Call& c) { (void)c;   const Value t_94020 = c.fn->held_()[0];  Value i_94021 = c[0]; 
return ({ const Value t231885 = ({ const Value t231883 = Value(Jmin(255.0, (Jround((num(({ const Value t231880[] = {({ const Value t231881 = t_94020; ({ const Value t231882[] = {i_94021, add(i_94021, Value(2.0))}; invoke(t231881, NM(211), SITE(146815), t231882, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1106), SITE(146814)), undefined, t231880, uint32_t(2)); })) / 12.0)) * 12.0))); ({ const Value t231884[] = {Value(16.0)}; invoke(t231883, NM(986), SITE(146816), t231884, uint32_t(1)); }); }); ({ const Value t231886[] = {Value(2.0), TX(10)}; invoke(t231885, NM(987), SITE(146817), t231886, uint32_t(2)); }); });
}
// end 140978
Value w16121(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t232950 = self; invoke(t232950, NM(764), SITE(147780), nullptr, uint32_t(0)); });
(void)({ Value t232952; t232952 = ({ const Value t232953 = get(self, NM(1385), SITE(147781)); if (t232953.none()) goto L232951; invoke(t232953, NM(75), SITE(147782), nullptr, uint32_t(0)); }); L232951: t232952; });
(void)({ const Value t232954 = null; set(self, NM(1385), t232954, SITE(147783)); t232954; });
(void)({ const double t232955 = 0.0; set(self, NM(135), Value(t232955), SITE(147784)); t232955; });
(void)({ const bool t232956 = false; set(self, NM(3505), Value(t232956), SITE(147785)); t232956; });
return undefined;
}
// constructor 141220
Value w16157(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_94638 = c[0]; 
(void)({ const Value t233356 = ({ const Value t233355[] = {el2_94638}; construct(G.Surface_48, t233355, uint32_t(1)); }); set(self, NM(77), t233356, SITE(148244)); t233356; });
(void)({ Value t233359 = get(self, NM(77), SITE(148245)); ({ const Value t233358 = ({ const Value t233357[] = {Value(3.0), Value(1.4), Value(2.2)}; construct(G.Pace_38, t233357, uint32_t(3)); }); set(t233359, NM(480), t233358, SITE(148246)); t233358; }); });
(void)({ const Value t233360 = construct(G.Scene3_4281, nullptr, uint32_t(0)); set(self, NM(1989), t233360, SITE(148247)); t233360; });
(void)({ const Value t233361 = construct(G.Motion_285, nullptr, uint32_t(0)); set(self, NM(1339), t233361, SITE(148248)); t233361; });
(void)({ const double t233362 = 0.0; set(self, NM(2217), Value(t233362), SITE(148249)); t233362; });
(void)({ const double t233363 = 0.0; set(self, NM(539), Value(t233363), SITE(148250)); t233363; });
(void)({ const Value t233364 = construct(G.Helper_3455, nullptr, uint32_t(0)); set(self, NM(1767), t233364, SITE(148251)); t233364; });
(void)({ const Value t233365 = made(SHAPE(2233), {Value(function(w16158, "X", 1, {self}, 2)), Value(0.0), Value(14.0), Value(0.0), Value(0.0)}); set(self, NM(322), t233365, SITE(148252)); t233365; });
(void)({ const double t233366 = 0.0; set(self, NM(805), Value(t233366), SITE(148253)); t233366; });
return self;
}
// event 141240
Value w16160(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_94643 = c[0]; Value a2_94644 = c[1]; Value b_94645 = c[2]; 
(void)({ const Value t233378 = get(self, NM(1989), SITE(148267)); ({ const Value t233379[] = {e_94643, a2_94644, b_94645}; invoke(t233378, NM(2035), SITE(148268), t233379, uint32_t(3)); }); });
(void)({ const Value t233380 = get(self, NM(1339), SITE(148269)); ({ const Value t233381[] = {e_94643, a2_94644, b_94645}; invoke(t233380, NM(2035), SITE(148270), t233381, uint32_t(3)); }); });
return undefined;
}
// chip2 142111
Value w16247(const Call& c) { (void)c;     Value p_94976 = c[0]; 
return glue({TX(13834), (truthy(get(p_94976, NM(13), SITE(149425))) ? glue({TX(13835), get(p_94976, NM(13), SITE(149422)), TX(13836), get(p_94976, NM(128), SITE(149423)), TX(13837)}) : get(p_94976, NM(128), SITE(149424))), TX(13838)});
}
// function 142241
Value w16263(const Call& c) { (void)c;   Box* id_94989 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* last4_94994 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* vx_94993 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value end_95006 = c.fn->held_()[3];  Value e_95028 = c[0]; 
if (({ Value t234689 = get(e_95028, NM(2358), SITE(149561)); !equal(t234689, id_94989->v); })) {
return undefined;
}
if ((({ Value t234690 = get(e_95028, NM(2447), SITE(149562)); (num(t234690) - num(last4_94994->v)); }) > 90.0)) {
(void)(vx_94993->v = Value(0.0));
}
(void)({ const Value t234691[] = {Value(true)}; call(end_95006, undefined, t234691, uint32_t(1)); });
return undefined;
}
// stretch2 142475
Value w16301(const Call& c) { Globals& G = *now_; (void)c;     Value h4_95132 = c[0]; 
return Value((1.0 + ({ double t235097 = (0.35 * num(({ const Value t235091[] = {({ const Value t235092 = get(h4_95132, NM(1857), SITE(149999)); truthy(t235092) ? t235092 : Value(0.0); }), Value(0.15), Value(0.9)}; call(G.ease_225, undefined, t235091, uint32_t(3)); }))); double t235098 = (1.5 * num(({ const Value t235093[] = {({ const Value t235094 = get(h4_95132, NM(2906), SITE(150000)); truthy(t235094) ? t235094 : Value(0.0); }), Value(0.1), Value(0.55)}; call(G.ease_225, undefined, t235093, uint32_t(3)); }))); Jmax(Jmax(t235097, t235098), (1.3 * num(({ const Value t235095[] = {({ const Value t235096 = get(h4_95132, NM(2879), SITE(150001)); truthy(t235096) ? t235096 : Value(0.0); }), Value(0.1), Value(0.8)}; call(G.ease_225, undefined, t235095, uint32_t(3)); })))); })));
}
// function 143739
Value w16437(const Call& c) { Globals& G = *now_; (void)c;     Value e_95519 = c[0]; 
return Value(({ double t236792 = ({ Value t236789 = ({ Value t236785 = ({ const Value t236784[] = {e_95519, TX(2022), TX(14006), TX(166)}; call(G.at12_4391, undefined, t236784, uint32_t(4)); }); add(t236785, Value((0.7 * num(get(e_95519, NM(1620), SITE(151562)))))); }); (num(t236789) * num(({ Value t236788 = ({ const Value t236786 = e_95519; ({ const Value t236787[] = {Value((-7.0)), Value(0.0)}; invoke(t236786, NM(377), SITE(151563), t236787, uint32_t(2)); }); }); add(t236788, Value((0.3 * num(get(e_95519, NM(326), SITE(151564)))))); }))); }); (t236792 * num(({ const Value t236790 = e_95519; ({ const Value t236791[] = {Value(125.0), Value(205.0), Value(7.0)}; invoke(t236790, NM(395), SITE(151565), t236791, uint32_t(3)); }); }))); }));
}
// function 143764
Value w16461(const Call& c) { Globals& G = *now_; (void)c;     Value e_95543 = c[0]; 
return Value(({ double t236989 = ({ Value t236986 = ({ const Value t236983[] = {e_95543, TX(1907), TX(1908), TX(14013)}; call(G.at12_4391, undefined, t236983, uint32_t(4)); }); (num(t236986) * num(({ const Value t236984 = e_95543; ({ const Value t236985[] = {Value((-1.0)), Value(4.0)}; invoke(t236984, NM(377), SITE(151661), t236985, uint32_t(2)); }); }))); }); (t236989 * (0.5 + (0.5 * num(({ const Value t236987 = e_95543; ({ const Value t236988[] = {Value(20.0), Value(190.0)}; invoke(t236987, NM(395), SITE(151662), t236988, uint32_t(2)); }); }))))); }));
}
// function 143832
Value w16524(const Call& c) { (void)c;     Value e_95606 = c[0]; 
return Value((({ Value t237403 = ({ const Value t237398 = e_95606; ({ const Value t237399[] = {TX(3334), TX(182), TX(52)}; invoke(t237398, NM(53), SITE(151864), t237399, uint32_t(3)); }); }); (num(t237403) * num(({ Value t237402 = ({ const Value t237400 = e_95606; ({ const Value t237401[] = {Value((-3.0)), Value(2.0)}; invoke(t237400, NM(377), SITE(151865), t237401, uint32_t(2)); }); }); add(t237402, Value((0.08 * num(get(e_95606, NM(326), SITE(151866)))))); }))); }) * 0.8));
}
// function 144028
Value w16656(const Call& c) { (void)c;     Value e_95746 = c[0]; 
return Value((({ double t238218 = ({ Value t238215 = ({ const Value t238211 = e_95746; ({ const Value t238212[] = {TX(52), TX(14003)}; invoke(t238211, NM(53), SITE(152231), t238212, uint32_t(2)); }); }); (num(t238215) * num(({ const Value t238213 = e_95746; ({ const Value t238214[] = {Value(0.0), Value(5.0)}; invoke(t238213, NM(377), SITE(152232), t238214, uint32_t(2)); }); }))); }); (t238218 * num(({ const Value t238216 = e_95746; ({ const Value t238217[] = {Value(122.0), Value(214.0), Value(6.0)}; invoke(t238216, NM(395), SITE(152233), t238217, uint32_t(3)); }); }))); }) * 1.2));
}
// function 144083
Value w16708(const Call& c) { (void)c;     Value e_95798 = c[0]; 
return Value((({ Value t238591 = ({ const Value t238589 = e_95798; ({ const Value t238590[] = {TX(88), TX(52), TX(1799), TX(1903)}; invoke(t238589, NM(53), SITE(152431), t238590, uint32_t(4)); }); }); (num(t238591) * num(get(e_95798, NM(326), SITE(152432)))); }) * 1.0));
}
// function 144096
Value w16720(const Call& c) { (void)c;     Value e_95810 = c[0]; 
return Value((({ double t238663 = ({ Value t238662 = ({ Value t238659 = get(e_95810, NM(326), SITE(152476)); add(t238659, Value((0.6 * num(get(e_95810, NM(3664), SITE(152477)))))); }); (num(t238662) * num(({ const Value t238660 = e_95810; ({ const Value t238661[] = {TX(8156), TX(182), TX(3334), TX(52)}; invoke(t238660, NM(53), SITE(152478), t238661, uint32_t(4)); }); }))); }); (t238663 * double(less(get(e_95810, NM(104), SITE(152479)), Value(18.0), 1))); }) * 1.4));
}
// function 144097
Value w16721(const Call& c) { (void)c;     Value e_95811 = c[0]; 
return Value(({ Value t238669 = ({ const Value t238664 = e_95811; ({ const Value t238665[] = {TX(3334), TX(182), TX(52), TX(8156), TX(57)}; invoke(t238664, NM(53), SITE(152480), t238665, uint32_t(5)); }); }); (num(t238669) * ({ double t238668 = ({ double t238667 = ({ double t238666 = (num(get(e_95811, NM(3663), SITE(152481))) * 2.0); (t238666 + (0.5 * num(get(e_95811, NM(263), SITE(152482))))); }); (t238667 + (0.7 * num(get(e_95811, NM(3664), SITE(152483))))); }); (t238668 + (0.08 * num(get(e_95811, NM(326), SITE(152484))))); })); }));
}
// sun_ 144245
Value w16798(const Call& c) { Globals& G = *now_; (void)c;   const Value sun_95898 = c.fn->held_()[0];  Value a3_95908 = c[0]; Value b_95909 = c[1]; 
return ({ const Value t239317[] = {sun_95898, a3_95908, b_95909}; call(G.up4_4411, undefined, t239317, uint32_t(3)); });
}
// stopMusic 145256
Value w16921(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t241065 = c[0]; if (t241065.undef()) t241065 = Value(0.3); Value s2_96384 = t241065; 
Value m3_96385 = get(self, NM(939), SITE(154534));
if (!truthy(m3_96385)) {
return undefined;
}
(void)({ const Value t241066 = null; set(self, NM(939), t241066, SITE(154535)); t241066; });
(void)({ const bool t241067 = true; set(m3_96385, NM(2132), Value(t241067), SITE(154536)); t241067; });
(void)({ Value t241069; t241069 = ({ const Value t241070 = self; const Value t241071 = get(t241070, NM(1913), SITE(154537)); if (t241071.none()) goto L241068; ({ const Value t241072[] = {made(SHAPE(2335), {get(self, NM(122), SITE(154538)), get(m3_96385, NM(135), SITE(154539))})}; call(t241071, t241070, t241072, uint32_t(1)); }); }); L241068: t241069; });
if (truthy(get(m3_96385, NM(627), SITE(154540)))) {
{ try {
Value a2_96386 = get(get(self, NM(1992), SITE(154541)), NM(3625), SITE(154542));
(void)({ const Value t241074 = get(get(m3_96385, NM(627), SITE(154543)), NM(627), SITE(154544)); ({ const Value t241075[] = {Value(0.0), a2_96386, Value((num(s2_96384) / 3.0))}; invoke(t241074, NM(3627), SITE(154545), t241075, uint32_t(3)); }); });
(void)({ const Value t241076 = get(m3_96385, NM(845), SITE(154546)); ({ const Value t241077[] = {add(a2_96386, Value((num(s2_96384) * 1.6)))}; invoke(t241076, NM(944), SITE(154547), t241077, uint32_t(1)); }); });
}
 catch (Thrown& t241073) { (void)t241073; 
} }
}
return undefined;
}
// function 145925
Value w16983(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value k_96684 = c.fn->held_()[0]; const Value b_96685 = c.fn->held_()[1]; const Value a2_96669 = c.fn->held_()[2];  Value q3_96691 = c[0]; Value i_96692 = c[1]; 
return ({ const Value t242098 = get(q3_96691, NM(627), SITE(155570)); ({ const Value t242099[] = {Value((equal(k_96684, TX(817)) ? (0.8 + (0.3 * num(({ const Value t242100[] = {Value(31.0), i_96692, Value((num(get(self, NM(122), SITE(155571))) / 19.0))}; call(G.noise_227, undefined, t242100, uint32_t(3)); })))) : Jpow(10.0, Jmin(0.2, ({ double t242108 = ((-0.12) + (0.5 * num(({ const Value t242101[] = {add(Value(31.0), lengthOf(k_96684, SITE(155572))), i_96692, Value(({ double t242103 = (700.0 * num(get(b_96685, NM(2117), SITE(155573)))); (t242103 + ({ Value t242102 = get(self, NM(122), SITE(155574)); (num(t242102) / (6.5 + (2.0 * num(i_96692)))); })); }))}; call(G.noise_227, undefined, t242101, uint32_t(3)); })))); (t242108 - (1.6 * num(({ const Value t242104[] = {Value(((num(({ const Value t242105[] = {add(Value(57.0), lengthOf(k_96684, SITE(155575))), i_96692, Value(({ double t242107 = (900.0 * num(get(b_96685, NM(2117), SITE(155576)))); (t242107 + ({ Value t242106 = get(self, NM(122), SITE(155577)); (num(t242106) / (23.0 + (6.0 * num(i_96692)))); })); }))}; call(G.noise_227, undefined, t242105, uint32_t(3)); })) - 0.12) / 0.3))}; call(G.lim5_4423, undefined, t242104, uint32_t(1)); })))); }))))), a2_96669, Value(0.7)}; invoke(t242098, NM(3627), SITE(155578), t242099, uint32_t(3)); }); });
}
// now 146257
Value w17026(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return (truthy(({ Value t242477; t242477 = ({ const Value t242478 = get(self, NM(633), SITE(155935)); if (t242478.none()) goto L242476; get(t242478, NM(94), SITE(155936)); }); L242476: t242477; })) ? ({ Obj* t242475 = object(1); { const Name k_ = nameOf(get(get(self, NM(633), SITE(155930)), NM(49), SITE(155931))); t242475->put(k_, get(get(self, NM(633), SITE(155932)), NM(2206), SITE(155933))); } Value{t242475}; }) : get(self, NM(167), SITE(155934)));
}
// function 148370
Value w17279(const Call& c) { (void)c;     Value v_97995 = c[0]; 
return Value((num(v_97995) * 255.0));
}
// function 148422
Value w17286(const Call& c) { (void)c;   const Value far7_98032 = c.fn->held_()[0];  Value q2_98045 = c[0]; 
return Value((truthy(far7_98032) ? less(get(q2_98045, NM(112), SITE(158756)), Value((-7.15)), 0) : less(get(q2_98045, NM(112), SITE(158757)), Value((-7.15)), 3)));
}
// poly2 148560
Value f17307(Value l_98161, Value q2_98162, Value ink_98132, Value c2_98119, Value L3_98123, Value K_98118, Value finish2_98116, double m3_98136, double foot8_98135, Value box10_98120, Value s2_98122, Value k_98117) { 
(void)({ const Value t246151 = f17301(q2_98162, L3_98123, K_98118); set(c2_98119, NM(25), t246151, SITE(158968)); t246151; });
(void)({ const Value t246152 = c2_98119; invoke(t246152, NM(159), SITE(158969), nullptr, uint32_t(0)); });
(void)({ const Value t246153 = l_98161; ({ const Value t246154[] = {Value(function(w17308, "", 2, {c2_98119, finish2_98116, Value(m3_98136), Value(foot8_98135), box10_98120, K_98118, s2_98122, k_98117}, 2))}; invoke(t246153, NM(21), SITE(158970), t246154, uint32_t(1)); }); });
(void)({ const Value t246155 = c2_98119; invoke(t246155, NM(161), SITE(158971), nullptr, uint32_t(0)); });
return undefined;
}
// function 150179
Value w17463(const Call& c) { (void)c;     Value q3_98864 = c[0]; 
return element(q3_98864, 1.0);
}
// reset 150334
Value w17479(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t248672 = null; set(self, NM(553), t248672, SITE(161865)); t248672; });
(void)({ const double t248673 = 0.0; set(self, NM(924), Value(t248673), SITE(161866)); t248673; });
(void)({ const double t248674 = 0.0; set(self, NM(167), Value(t248674), SITE(161867)); t248674; });
(void)({ const double t248675 = 0.0; set(self, NM(122), Value(t248675), SITE(161868)); t248675; });
(void)({ const Value t248676 = null; set(self, NM(2563), t248676, SITE(161869)); t248676; });
return undefined;
}
// function 150688
Value w17522(const Call& c) { (void)c;     Value b_99033 = c[0]; Value i_99034 = c[1]; 
return (truthy(({ const Value t249137 = get(b_99033, NM(3818), SITE(162246)); truthy(t249137) ? t249137 : Value(less(get(b_99033, NM(495), SITE(162247)), Value(0.3), 1)); })) ? i_99034 : Value((-1.0)));
}
// rumble 150767
Value w17529(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value ms_99055 = c[0]; Value t249190 = c[1]; if (t249190.undef()) t249190 = Value(0.7); Value strong_99056 = t249190; Value t249191 = c[2]; if (t249191.undef()) t249191 = Value(0.5); Value weak2_99057 = t249191; 
if (!truthy(get(self, NM(101), SITE(162300)))) {
return undefined;
}
Value p_99058 = ({ const Value t249192 = self; invoke(t249192, NM(355), SITE(162301), nullptr, uint32_t(0)); });
{ try {
(void)({ Value t249195; t249195 = ({ const Value t249200 = ({ const Value t249197 = ({ const Value t249196 = p_99058; if (t249196.none()) goto L249194; get(t249196, NM(3857), SITE(162302)); }); if (t249197.none()) goto L249194; const Value t249198 = get(t249197, NM(3858), SITE(162303)); if (t249198.none()) goto L249194; ({ const Value t249199[] = {TX(14353), made(SHAPE(2441), {Value(Jmin(1500.0, num(ms_99055))), strong_99056, weak2_99057})}; call(t249198, t249197, t249199, uint32_t(2)); }); }); if (t249200.none()) goto L249194; const Value t249201 = get(t249200, NM(2596), SITE(162304)); if (t249201.none()) goto L249194; ({ const Value t249202[] = {Value(function(w17530, "", 0, {}, 2))}; call(t249201, t249200, t249202, uint32_t(1)); }); }); L249194: t249195; });
}
 catch (Thrown& t249193) { (void)t249193; 
} }
return undefined;
}
// function 150929
Value w17544(const Call& c) { (void)c;      
return undefined;
}
// monthOf 151045
Value w17548(const Call& c) { Globals& G = *now_; (void)c;     Value week2_99113 = c[0]; 
return Value(Jmin(11.0, std::floor(((num(({ const Value t249369[] = {week2_99113}; call(G.yearDay_4567, undefined, t249369, uint32_t(1)); })) - 1.0) / 30.44))));
}
// log 151567
Value w17565(const Call& c) { (void)c;     Value x_99131 = c[0]; Value k_99132 = c[1]; 
return glue({TX(14380), (equal(k_99132, TX(9)) ? TX(14381) : TX(14382)), TX(14383)});
}
// log 151662
Value w17592(const Call& c) { (void)c;     Value x_99157 = c[0]; Value k_99158 = c[1]; 
return (equal(k_99158, TX(3230)) ? TX(14495) : TX(14496));
}
// act 151786
Value w17630(const Call& c) { (void)c;     Value x_99190 = c[0]; 
(void)({ const double t249405 = 1.0; set(get(x_99190, NM(181), SITE(162518)), NM(1905), Value(t249405), SITE(162519)); t249405; });
return undefined;
}
// none 151988
Value w17699(const Call& c) { (void)c;      
return TX(14887);
}
// lines 152022
Value w17709(const Call& c) { (void)c;      
return listed({listed({TX(2), TX(14931)}), listed({TX(2973), TX(14932), TX(14933)}), listed({TX(1392), TX(14934)}), listed({TX(2973), TX(14935), TX(6409)}), listed({TX(2973), TX(14936), TX(6409)}), listed({TX(2973), TX(14937), TX(14938)})});
}
// only 152073
Value w17723(const Call& c) { (void)c;     Value x_99273 = c[0]; 
return Value(equal(get(get(x_99273, NM(181), SITE(162595)), NM(445), SITE(162596)), TX(2964)));
}
// tease 152261
Value w17765(const Call& c) { (void)c;      
return TX(15183);
}
// hornsFor 153157
Value w17953(const Call& c) { Globals& G = *now_; (void)c;     Value i_99626 = c[0]; 
return (truthy(({ const Value t249945[] = {i_99626}; call(G.roadable_4691, undefined, t249945, uint32_t(1)); })) ? ({ const Value t249943 = G.HORNS2_4728; ({ const Value t249944[] = {Value(function(w17954, "", 1, {i_99626}, 2))}; invoke(t249943, NM(52), SITE(163059), t249944, uint32_t(1)); }); }) : Value(array()));
}
// landOf3 153205
Value w17973(const Call& c) { Globals& G = *now_; (void)c;     Value id_99654 = c[0]; 
Value t_99655 = ({ const Value t250010 = Value(toStr(({ const Value t250009 = id_99654; !t250009.none() ? t250009 : TX(2); }))); invoke(t250010, NM(1980), SITE(163109), nullptr, uint32_t(0)); });
return (truthy(element(G.LAND_4749, t_99655)) ? t_99655 : (truthy(({ const Value t250021 = regex(TX(15370), ""); ({ const Value t250022[] = {t_99655}; invoke(t250021, NM(210), SITE(163115), t250022, uint32_t(1)); }); })) ? TX(42) : (truthy(({ const Value t250019 = regex(TX(15369), ""); ({ const Value t250020[] = {t_99655}; invoke(t250019, NM(210), SITE(163114), t250020, uint32_t(1)); }); })) ? TX(34) : (truthy(({ const Value t250017 = regex(TX(15368), ""); ({ const Value t250018[] = {t_99655}; invoke(t250017, NM(210), SITE(163113), t250018, uint32_t(1)); }); })) ? TX(70) : (truthy(({ const Value t250015 = regex(TX(15367), ""); ({ const Value t250016[] = {t_99655}; invoke(t250015, NM(210), SITE(163112), t250016, uint32_t(1)); }); })) ? TX(33) : (truthy(({ const Value t250013 = regex(TX(15366), ""); ({ const Value t250014[] = {t_99655}; invoke(t250013, NM(210), SITE(163111), t250014, uint32_t(1)); }); })) ? TX(653) : (truthy(({ const Value t250011 = regex(TX(15365), ""); ({ const Value t250012[] = {t_99655}; invoke(t250011, NM(210), SITE(163110), t250012, uint32_t(1)); }); })) ? TX(55) : TX(35))))))));
}
// shownPace 153496
Value w18004(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99697 = c[0]; Value i_99698 = c[1]; Value dist_99699 = c[2]; 
Value t_99700 = element(get(s2_99697, NM(329), SITE(163191)), i_99698);
return (truthy(t_99700) ? Value(({ double t250118 = (num(t_99700) * num(element(get(element(G.T3_4620, i_99698), NM(1861), SITE(163192)), dist_99699))); (t250118 / num(element(get(element(G.T3_4620, i_99698), NM(1861), SITE(163193)), 2.0))); })) : null);
}
// ok 153614
Value w18067(const Call& c) { (void)c;     Value s2_99755 = c[0]; 
return Value((less(get(s2_99755, NM(1901), SITE(163258)), Value(3.0), 1) && looseEqual(get(get(s2_99755, NM(1926), SITE(163259)), NM(2077), SITE(163260)), null)));
}
// stage 154465
Value w18188(const Call& c) { Globals& G = *now_; (void)c;     Value s2_100044 = c[0]; Value v_100045 = c[1]; 
Value e_100046 = get(s2_100044, NM(2035), SITE(164140));
(void)({ const Value t251379[] = {({ const Value t251380 = e_100046; !truthy(t251380) ? t251380 : Value(equal(get(e_100046, NM(1756), SITE(164141)), TX(3316))); }), TX(15475)}; call(G.need2_4791, undefined, t251379, uint32_t(2)); });
if (truthy(({ const bool t251381 = !looseEqual(v_100045, null); !t251381 ? Value(t251381) : get(e_100046, NM(2053), SITE(164142)); }))) {
(void)({ const Value t251382 = G.A2_4795; ({ const Value t251383[] = {s2_100044, v_100045}; invoke(t251382, NM(2054), SITE(164143), t251383, uint32_t(2)); }); });
}
(void)({ const Value t251384 = TX(3025); set(e_100046, NM(1019), t251384, SITE(164144)); t251384; });
(void)({ const Value t251385 = TX(512); set(e_100046, NM(1756), t251385, SITE(164145)); t251385; });
return undefined;
}
// ch 155662
Value w18274(const Call& c) { (void)c;     Value label2_100219 = c[0]; Value d_100220 = c[1]; Value t251739 = c[2]; if (t251739.undef()) t251739 = Value(object()); Value x_100221 = t251739; 
return ({ Obj* t251740 = object(7); t251740->put(NM(1954), label2_100219); t251740->put(NM(922), d_100220); t251740->put(NM(476), TX(2)); t251740->put(NM(477), Value(0.0)); t251740->put(NM(1958), Value(0.0)); t251740->put(NM(854), TX(2)); copyInto(t251740, x_100221); Value{t251740}; });
}
// function 155679
Value w18279(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_100228 = c.fn->held_()[0]; const Value s2_100229 = c.fn->held_()[1];  Value v_100231 = c[0]; 
return ({ const Value t251761[] = {(truthy(get(q2_100228, NM(910), SITE(164516))) ? v_100231 : ({ const Value t251762[] = {s2_100229, v_100231}; call(G.pays_4851, undefined, t251762, uint32_t(2)); }))}; call(G.money_4604, undefined, t251761, uint32_t(1)); });
}
// function 155697
Value w18296(const Call& c) { Globals& G = *now_; (void)c;     Value c2_100261 = c[0]; 
return ({ const Value t251915[] = {glue({TX(15745), ({ const Value t251916[] = {get(c2_100261, NM(110), SITE(164697))}; call(G.the_4625, undefined, t251916, uint32_t(1)); })}), listed({TX(1110), Value(toStr(get(c2_100261, NM(49), SITE(164698))))}), made(SHAPE(710), {TX(15746)})}; call(G.go_4862, undefined, t251915, uint32_t(3)); });
}
// function 156249
Value w18487(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value host4_100692 = c.fn->held_()[0]; const Value t0_100693 = c.fn->held_()[1]; const Value broke_100689 = c.fn->held_()[2]; const Value S37_100691 = c.fn->held_()[3]; const Value car3_100688 = c.fn->held_()[4];   
Value t_100694 = get(host4_100692, NM(939), SITE(166622));
if (((((num(({ const Value t253670 = global(NM(1028), SITE(166623)); invoke(t253670, NM(939), SITE(166624), nullptr, uint32_t(0)); })) - num(t0_100693)) > 900.0) && less(get(t_100694, NM(2322), SITE(166625)), Value(0.0), 1)) || ((num(({ const Value t253671 = global(NM(1028), SITE(166626)); invoke(t253671, NM(939), SITE(166627), nullptr, uint32_t(0)); })) - num(t0_100693)) > 9000.0))) {
{
(void)({ const Value t253672 = host4_100692; ({ const Value t253673[] = {TX(1144), made(SHAPE(61), {Value(false)})}; invoke(t253672, NM(2318), SITE(166628), t253673, uint32_t(2)); }); });
(void)({ const Value t253674[] = {get(self, NM(193), SITE(166630))}; call(global(NM(2335), SITE(166629)), undefined, t253674, uint32_t(1)); });
if (truthy(broke_100689)) {
(void)({ const Value t253676 = ({ const Value t253675[] = {Value(function(w18488, "", 0, {host4_100692, S37_100691, car3_100688, broke_100689, self}, 2)), Value(200.0)}; call(global(NM(2338), SITE(166631)), undefined, t253675, uint32_t(2)); }); set(self, NM(193), t253676, SITE(166632)); t253676; });
}
}
}
return undefined;
}
// function 156801
Value w18509(const Call& c) { (void)c;     Value c2_100710 = c[0]; 
return ({ const Value t253707 = c2_100710; ({ const Value t253708[] = {TX(1229), Value(function(w18510, "", 1, {c2_100710}, 2))}; invoke(t253707, NM(2212), SITE(166668), t253708, uint32_t(2)); }); });
}
// function 158166
Value w18705(const Call& c) { Globals& G = *now_; (void)c;   const Value R3_101169 = c.fn->held_()[0]; const double deck4_101167 = num(c.fn->held_()[1]);  Value p3_101172 = c[0]; 
return ({ const Value t254901[] = {p3_101172, R3_101169, Value(deck4_101167), Value(0.0)}; call(G.posts2_4986, undefined, t254901, uint32_t(4)); });
}
// function 158312
Value w18734(const Call& c) { Globals& G = *now_; (void)c;   const double a2_101237 = num(c.fn->held_()[0]); const double R3_101238 = num(c.fn->held_()[1]);  Value p_101240 = c[0]; 
(void)({ const Value t255060 = p_101240; ({ const Value t255061[] = {Value((-0.025)), Value(0.0), Value(0.05), Value(0.5), TX(3980)}; invoke(t255060, NM(126), SITE(167802), t255061, uint32_t(5)); }); });
Value l_101242 = ({ const Value t255062 = listed({Value(0.0), Value(M_PI)}); ({ const Value t255063[] = {Value(function(w18736, "", 2, {Value(a2_101237)}, 2))}; invoke(t255062, NM(67), SITE(167803), t255063, uint32_t(1)); }); });
(void)f18735(element(l_101242, 0.0), a2_101237, R3_101238, p_101240);
(void)({ const Value t255064 = p_101240; ({ const Value t255065[] = {Value(0.0), Value(0.0), Value(0.075), TX(16351)}; invoke(t255064, NM(112), SITE(167804), t255065, uint32_t(4)); }); });
(void)({ const Value t255066 = p_101240; ({ const Value t255067[] = {Value(0.0), Value(0.0), Value(0.035), G.BRASS_4962}; invoke(t255066, NM(112), SITE(167805), t255067, uint32_t(4)); }); });
(void)f18735(element(l_101242, 1.0), a2_101237, R3_101238, p_101240);
return undefined;
}
// function 158358
Value w18745(const Call& c) { (void)c;   const double u_101264 = num(c.fn->held_()[0]);  Value p_101266 = c[0]; 
double L3_101267 = (0.25 + (0.75 * u_101264));
(void)({ const Value t255125 = p_101266; ({ const Value t255126[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value((-L3_101267))})}), TX(16358), Value(0.003)}; invoke(t255125, NM(183), SITE(167873), t255126, uint32_t(3)); }); });
(void)({ const Value t255127 = p_101266; ({ const Value t255128[] = {Value(0.0), Value((-L3_101267)), Value(0.012), TX(16359), Value(0.0)}; invoke(t255127, NM(112), SITE(167874), t255128, uint32_t(5)); }); });
for (Walk t255129(listed({Value((-1.0)), Value(1.0)})); t255129.next();) { Value d_101268 = t255129.now();
{ double n3_101269 = 0.0;
for (; (n3_101269 < 3.0); (n3_101269 = (n3_101269 + 1.0))) {
(void)({ const Value t255131 = p_101266; ({ const Value t255132[] = {listed({listed({Value(0.0), Value((-L3_101267))}), listed({Value((num(d_101268) * 0.02)), Value((((-L3_101267) + 0.012) - (n3_101269 * 0.01)))}), listed({Value((num(d_101268) * 0.028)), Value((((-L3_101267) - 0.008) - (n3_101269 * 0.01)))})}), TX(16359), Value(0.003)}; invoke(t255131, NM(183), SITE(167875), t255132, uint32_t(3)); }); });
} }
}
return undefined;
}
// state 158398
Value w18753(const Call& c) { Globals& G = *now_; (void)c;     Value shop2_101308 = c[0]; Value s2_101309 = c[1]; Value r_101310 = c[2]; Value touch2_101311 = c[3]; Value n3_101312 = c[4]; 
Value cold3_101313 = ({ const Value t255181 = ({ const Value t255180 = ({ const Value t255179 = get(get(shop2_101308, NM(554), SITE(167907)), NM(977), SITE(167908)); truthy(t255179) ? t255179 : get(get(shop2_101308, NM(167), SITE(167909)), NM(1722), SITE(167910)); }); truthy(t255180) ? t255180 : get(get(shop2_101308, NM(425), SITE(167911)), NM(1133), SITE(167912)); }); truthy(t255181) ? t255181 : Value(!truthy(get(get(shop2_101308, NM(425), SITE(167913)), NM(930), SITE(167914)))); }); Value G16_101314 = get(shop2_101308, NM(425), SITE(167915)); Value run9_101315 = get(shop2_101308, NM(336), SITE(167916)); double x_101316 = (truthy(get(G16_101314, NM(555), SITE(167921))) ? ({ Value t255182 = get(G16_101314, NM(1916), SITE(167917)); Jmax(num(t255182), num(add(get(G16_101314, NM(534), SITE(167918)), Value(0.3)))); }) : ({ Value t255183 = add(get(G16_101314, NM(1916), SITE(167919)), Value(0.1)); Jmin(num(t255183), (num(get(G16_101314, NM(532), SITE(167920))) - 0.35)); })); Value lid6_101317 = ({ const bool t255185 = (!truthy(cold3_101313) && !truthy(get(get(shop2_101308, NM(554), SITE(167922)), NM(371), SITE(167923)))); !t255185 ? Value(t255185) : ({ const Value t255184[] = {shop2_101308, Value(x_101316)}; call(G.lidAt_4994, undefined, t255184, uint32_t(2)); }); });
if (truthy(({ const Value t255186 = run9_101315; !truthy(t255186) ? t255186 : Value(!truthy(get(get(shop2_101308, NM(167), SITE(167924)), NM(1722), SITE(167925)))); }))) {
(void)({ const double t255187 = 1.0; set(get(shop2_101308, NM(167), SITE(167926)), NM(1722), Value(t255187), SITE(167927)); t255187; });
}
if ((equal(({ Value t255189; t255189 = ({ const Value t255190 = run9_101315; if (t255190.none()) goto L255188; get(t255190, NM(49), SITE(167928)); }); L255188: t255189; }), TX(2742)) && ({ Value t255191 = get(run9_101315, NM(853), SITE(167929)); less(t255191, Value((num(get(run9_101315, NM(58), SITE(167930))) - 0.5)), 1); }))) {
(void)({ const double t255192 = 0.0; set(get(shop2_101308, NM(167), SITE(167931)), NM(1722), Value(t255192), SITE(167932)); t255192; });
}
return made(SHAPE(2577), {(equal(r_101310, TX(16363)) ? TX(3950) : (truthy(({ const Value t255193 = lid6_101317; !truthy(t255193) ? t255193 : Value(!truthy(run9_101315)); })) ? TX(1109) : TX(3950))), ({ const Value t255195 = lid6_101317; !truthy(t255195) ? t255195 : ({ Arr* t255194 = array(2); t255194->push(Value(x_101316)); spread(t255194, lid6_101317); Value{t255194}; }); }), Value((less(({ const Value t255196[] = {TX(3950)}; call(touch2_101311, undefined, t255196, uint32_t(1)); }), Value(5.0), 0) || less(({ const Value t255197[] = {TX(910)}; call(touch2_101311, undefined, t255197, uint32_t(1)); }), Value(5.0), 0))), Value(less(({ const Value t255198[] = {TX(3948)}; call(touch2_101311, undefined, t255198, uint32_t(1)); }), Value(6.0), 0)), Value(less(({ const Value t255199[] = {TX(3940)}; call(touch2_101311, undefined, t255199, uint32_t(1)); }), Value(5.0), 0)), Value(0.0), Value((truthy(double(i32(num(({ const Value t255200[] = {TX(16364)}; call(n3_101312, undefined, t255200, uint32_t(1)); }))) & i32(1.0))) ? 0.04 : 1.0)), Value((truthy(double(i32(num(({ const Value t255201[] = {TX(16365)}; call(n3_101312, undefined, t255201, uint32_t(1)); }))) & i32(1.0))) ? 0.04 : 1.0)), Value(Jmax(0.0, (1.0 - (num(({ const Value t255202[] = {TX(16364)}; call(touch2_101311, undefined, t255202, uint32_t(1)); })) / 4.0)))), Value(Jmax(0.0, (1.0 - (num(({ const Value t255203[] = {TX(16365)}; call(touch2_101311, undefined, t255203, uint32_t(1)); })) / 4.0)))), Value((equal(r_101310, TX(9)) || (less(({ const Value t255204[] = {TX(3943)}; call(touch2_101311, undefined, t255204, uint32_t(1)); }), Value(2.2), 0) && (Jmod(num(({ const Value t255205[] = {TX(3943)}; call(n3_101312, undefined, t255205, uint32_t(1)); })), 5.0) == 0.0)))), Value(equal(r_101310, TX(1743))), (equal(r_101310, TX(8798)) ? Value(1.0) : ({ 0.0; undefined; })), Value(equal(r_101310, TX(7252))), Value(equal(r_101310, TX(16363))), Value(equal(r_101310, TX(16366))), Value(less(({ const Value t255206[] = {TX(16367)}; call(touch2_101311, undefined, t255206, uint32_t(1)); }), Value(8.0), 0)), Value(equal(r_101310, TX(16366))), Value(equal(r_101310, TX(3904))), Value(equal(r_101310, TX(16368))), Value(equal(r_101310, TX(16369))), Value(0.0)});
}
// HALF 158718
Value w18827(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.HALF7_5047);
}
// function 159419
Value w18927(const Call& c) { (void)c;   const Value p_101631 = c.fn->held_()[0];  const Value t256082 = listOf(c[0]); Value a2_101632 = element(t256082, 0.0); Value c2_101633 = element(t256082, 1.0); Value q2_101634 = element(t256082, 2.0); Value n3_101635 = c[1]; 
(void)({ const Value t256083 = p_101631; ({ const Value t256084[] = {a2_101632, Value(0.175), Value(0.18), Value(0.19), TX(5533), Value(1.0), Value(0.01)}; invoke(t256083, NM(126), SITE(168605), t256084, uint32_t(7)); }); });
(void)({ const Value t256085 = p_101631; ({ const Value t256086[] = {a2_101632, Value(0.225), Value(0.18), Value(0.09), c2_101633, Value(0.0)}; invoke(t256085, NM(126), SITE(168606), t256086, uint32_t(6)); }); });
(void)({ const Value t256087 = p_101631; ({ const Value t256088[] = {q2_101634, add(a2_101632, Value(0.09)), Value(0.25), Value(0.036), (equal(n3_101635, Value(1.0)) ? TX(4132) : TX(4177))}; invoke(t256087, NM(122), SITE(168607), t256088, uint32_t(5)); }); });
return undefined;
}
// function 159428
Value w18929(const Call& c) { (void)c;   const Value p_101636 = c.fn->held_()[0];  Value y_101638 = c[0]; Value z_101639 = c[1]; Value n3_101640 = c[2]; 
(void)({ const Value t256102 = p_101636; ({ const Value t256103[] = {Value(0.03), y_101638, Value(0.62), Value((num(z_101639) - 0.02)), TX(4178), TX(1497), Value(0.006)}; invoke(t256102, NM(126), SITE(168614), t256103, uint32_t(7)); }); });
(void)({ const Value t256104 = p_101636; ({ const Value t256105[] = {Value(0.06), Value((num(add(y_101638, z_101639)) - 0.05)), Value(0.56), Value(0.014), TX(1661), Value(0.0)}; invoke(t256104, NM(126), SITE(168615), t256105, uint32_t(6)); }); });
(void)({ const Value t256106 = p_101636; ({ const Value t256107[] = {({ Value t256108 = listed({TX(16462), TX(16463), TX(16464), TX(16465), TX(16466)}); element(t256108, (4.0 - num(n3_101640))); }), Value(0.34), add(y_101638, Value(0.02)), Value(0.034), TX(16467)}; invoke(t256106, NM(122), SITE(168616), t256107, uint32_t(5)); }); });
return add(y_101638, z_101639);
}
// function 160541
Value w19078(const Call& c) { (void)c;   const Value c2_101998 = c.fn->held_()[0]; const double a2_101999 = num(c.fn->held_()[1]);  Value p_102000 = c[0]; 
return ({ const Value t257235 = p_102000; ({ const Value t257236[] = {Value(0.0), Value(0.0), Value(function(w19079, "", 1, {c2_101998}, 2)), Value(a2_101999)}; invoke(t257235, NM(431), SITE(169365), t257236, uint32_t(4)); }); });
}
// loader 160729
Value w19105(const Call& c) { Globals& G = *now_; (void)c;     Value p_102104 = c[0]; Value t_102105 = c[1]; Value u_102106 = c[2]; Value load_102107 = c[3]; Value t257510 = c[4]; if (t257510.undef()) t257510 = Value(function(w19106, "what", 1, {}, 2)); Value what_102108 = t257510; 
double hy2_102110 = (0.5 + (num(u_102106) * 1.5)); Value lamp8_102111 = TX(7138);
(void)({ const Value t257511 = p_102104; ({ const Value t257512[] = {Value(0.6), Value(1.7), Value(0.5)}; invoke(t257511, NM(315), SITE(169543), t257512, uint32_t(3)); }); });
(void)({ const Value t257513 = p_102104; ({ const Value t257514[] = {listed({listed({Value(0.2), Value(1.15)}), listed({Value((-1.25)), Value((hy2_102110 + 0.22))})}), TX(16642), Value(0.13)}; invoke(t257513, NM(255), SITE(169544), t257514, uint32_t(3)); }); });
(void)({ const Value t257515 = p_102104; ({ const Value t257516[] = {listed({listed({Value(0.35), Value(0.8)}), listed({Value((-0.45)), Value((num(({ const Value t257517[] = {Value(1.15), Value((hy2_102110 + 0.22)), Value(0.5)}; call(G.mix25_5083, undefined, t257517, uint32_t(3)); })) - 0.06))})}), TX(4163), Value(0.07)}; invoke(t257515, NM(255), SITE(169545), t257516, uint32_t(3)); }); });
(void)({ const Value t257518 = p_102104; ({ const Value t257519[] = {Value((-1.5)), Value((hy2_102110 + 0.1)), Value(0.32), Value(0.3), TX(16643)}; invoke(t257518, NM(126), SITE(169546), t257519, uint32_t(5)); }); });
for (Walk t257520(listed({Value(0.0)})); t257520.next();) { Value a2_102112 = t257520.now();
(void)({ const Value t257521 = p_102104; ({ const Value t257522[] = {listed({listed({Value((-1.45)), Value((hy2_102110 + 0.1))}), listed({Value((-2.35)), Value((hy2_102110 + 0.02))}), listed({Value((-2.35)), Value((hy2_102110 - 0.03))}), listed({Value((-1.45)), Value((hy2_102110 - 0.03))})}), TX(1636)}; invoke(t257521, NM(221), SITE(169547), t257522, uint32_t(2)); }); });
}
if (truthy(load_102107)) {
(void)({ const Value t257523 = p_102104; ({ const Value t257524[] = {Value((-1.95)), Value((hy2_102110 - 0.02)), Value(function(w19107, "", 1, {what_102108, t_102105}, 2))}; invoke(t257523, NM(431), SITE(169548), t257524, uint32_t(3)); }); });
}
(void)({ const Value t257525 = p_102104; ({ const Value t257526[] = {Value((-0.1)), Value(0.72), Value(1.3), Value(0.42), TX(16644), G.INK13_5087, Value(0.06)}; invoke(t257525, NM(126), SITE(169549), t257526, uint32_t(7)); }); });
(void)({ const Value t257527 = p_102104; ({ const Value t257528[] = {Value(0.75), Value(0.95), Value(1.0), Value(0.85), Value(0.0), TX(210), Value(0.07)}; invoke(t257527, NM(126), SITE(169550), t257528, uint32_t(7)); }); });
(void)({ const Value t257529 = p_102104; ({ const Value t257530[] = {listed({listed({Value(0.72), Value(0.9)}), listed({Value(1.85), Value(0.9)}), listed({Value(1.75), Value(2.35)}), listed({Value(0.86), Value(2.35)})}), TX(16645), G.INK13_5087, Value(0.02)}; invoke(t257529, NM(221), SITE(169551), t257530, uint32_t(4)); }); });
(void)({ const Value t257531 = p_102104; ({ const Value t257532[] = {Value(0.72), Value(2.33), Value(1.16), Value(0.1), TX(16644), G.INK13_5087, Value(0.03)}; invoke(t257531, NM(126), SITE(169552), t257532, uint32_t(7)); }); });
(void)({ const Value t257533 = p_102104; ({ const Value t257534[] = {listed({listed({Value(0.42), Value(1.14)}), listed({Value(0.42), Value(1.75)})}), TX(210), Value(0.06)}; invoke(t257533, NM(255), SITE(169553), t257534, uint32_t(3)); }); });
(void)({ const Value t257535 = p_102104; ({ const Value t257536[] = {Value((-0.02)), Value(0.95), Value(0.07), lamp8_102111}; invoke(t257535, NM(112), SITE(169554), t257536, uint32_t(4)); }); });
(void)({ const Value t257537 = p_102104; ({ const Value t257538[] = {Value((-0.4)), Value(0.9), Value(1.4), listed({Value(255.0), Value(230.0), Value(160.0)}), Value(0.3)}; invoke(t257537, NM(314), SITE(169555), t257538, uint32_t(5)); }); });
for (Walk t257539(listed({listed({Value(0.08), Value(0.46)}), listed({Value(1.45), Value(0.8)})})); t257539.next();) { const Value t257540 = listOf(t257539.now()); Value x_102115 = element(t257540, 0.0); Value r_102116 = element(t257540, 1.0);
(void)({ const Value t257541 = p_102104; ({ const Value t257542[] = {x_102115, r_102116, Value(function(w19109, "", 1, {r_102116, t_102105}, 2))}; invoke(t257541, NM(431), SITE(169556), t257542, uint32_t(3)); }); });
}
return undefined;
}
// glitter 160998
Value w19163(const Call& c) { (void)c;     Value p_102233 = c[0]; Value x_102234 = c[1]; Value u_102235 = c[2]; Value t_102236 = c[3]; 
(void)({ const Value t257796 = p_102233; ({ const Value t257797[] = {glue({TX(1643), Value((num(x_102234) - (0.16 * num(u_102235)))), TX(16654), x_102234, TX(197), Value(0.03), TX(197), add(x_102234, Value((0.2 * num(u_102235)))), TX(16654), add(x_102234, Value(0.05)), TX(16668), Value((num(x_102234) - (0.16 * num(u_102235)))), TX(16656)}), TX(4400), Value(0.0)}; invoke(t257796, NM(217), SITE(169697), t257797, uint32_t(3)); }); });
{ double n3_102237 = 0.0;
for (; (n3_102237 < 16.0); (n3_102237 = (n3_102237 + 1.0))) {
{
Value a2_102238 = add(x_102234, Value(((((Jmod((n3_102237 * 37.0), 100.0) / 100.0) - 0.5) * 0.3) * num(u_102235))));
if ((std::sin(({ double t257799 = (num(t_102236) * 3.0); (t257799 + (n3_102237 * 2.0)); })) > (-0.2))) {
(void)({ const Value t257800 = p_102233; ({ const Value t257801[] = {a2_102238, Value((0.012 + ((Jmod((n3_102237 * 13.0), 10.0) - 5.0) * 0.0011))), Value(0.0028), (truthy(double(i32(n3_102237) & i32(1.0))) ? TX(16669) : TX(3758)), Value(0.0)}; invoke(t257800, NM(112), SITE(169698), t257801, uint32_t(5)); }); });
}
}
} }
return undefined;
}
// function 162457
Value w19270(const Call& c) { Globals& G = *now_; (void)c;     Value c2_102531 = c[0]; 
const Value t258310 = c2_102531; needObject(t258310); Value P14_102532 = get(t258310, NM(633), SITE(170098)); Value w_102533 = ({ const Value t258311[] = {TX(2884), Value((num(get(P14_102532, NM(12), SITE(170099))) - 0.4)), made(SHAPE(891), {made(SHAPE(474), {Value(1.0)})})}; construct(G.Way2_4929, t258311, uint32_t(3)); }); double a2_102534 = (num(get(P14_102532, NM(128), SITE(170100))) - 0.5); Value h4_102535 = ({ const Value t258312[] = {TX(2886), get(P14_102532, NM(447), SITE(170101))}; construct(G.Way2_4929, t258312, uint32_t(2)); }); Value k_102536 = ({ const Value t258313[] = {TX(944), Value((num(get(P14_102532, NM(12), SITE(170102))) - 0.4)), made(SHAPE(922), {Value(9.5), Value(1.0), made(SHAPE(474), {Value(1.0)})})}; construct(G.Way2_4929, t258313, uint32_t(3)); });
(void)({ const Value t258316 = ({ const Value t258314 = w_102533; ({ const Value t258315[] = {Value(a2_102534), Value(0.95)}; invoke(t258314, NM(918), SITE(170103), t258315, uint32_t(2)); }); }); ({ const Value t258317[] = {Value(1.0)}; invoke(t258316, NM(644), SITE(170104), t258317, uint32_t(1)); }); });
Value t0_102537 = get(w_102533, NM(122), SITE(170105));
(void)({ const Value t258322 = ({ const Value t258320 = ({ const Value t258318 = w_102533; ({ const Value t258319[] = {TX(674), Value(2.6), made(SHAPE(107), {TX(623), TX(3856)})}; invoke(t258318, NM(922), SITE(170106), t258319, uint32_t(3)); }); }); ({ const Value t258321[] = {Value((num(get(P14_102532, NM(12), SITE(170107))) - 0.5)), Value(1.05)}; invoke(t258320, NM(918), SITE(170108), t258321, uint32_t(2)); }); }); ({ const Value t258323[] = {Value(1.0)}; invoke(t258322, NM(75), SITE(170109), t258323, uint32_t(1)); }); });
Value n0_102538 = add(t0_102537, Value(2.6));
(void)({ const double t258325 = ({ Value t258324 = get(k_102536, NM(122), SITE(170110)); Jmax(num(t258324), num(add(get(w_102533, NM(122), SITE(170111)), Value(0.3)))); }); set(k_102536, NM(122), Value(t258325), SITE(170112)); t258325; });
(void)({ Value t258327 = get(k_102536, NM(135), SITE(170114)); ({ const Value t258326 = listed({Value(0.0), Value((num(get(P14_102532, NM(12), SITE(170113))) - 0.4)), TX(61), made(SHAPE(903), {Value(1.0)})}); put(t258327, Value(0.0), t258326); t258326; }); });
(void)({ const Value t258332 = ({ const Value t258330 = ({ const Value t258328 = k_102536; ({ const Value t258329[] = {Value(a2_102534), Value(0.62), made(SHAPE(104), {TX(626)})}; invoke(t258328, NM(918), SITE(170115), t258329, uint32_t(3)); }); }); ({ const Value t258331[] = {Value((num(get(P14_102532, NM(12), SITE(170116))) - 0.5)), Value(1.3), made(SHAPE(104), {TX(626)})}; invoke(t258330, NM(918), SITE(170117), t258331, uint32_t(3)); }); }); ({ const Value t258333[] = {Value(1.0)}; invoke(t258332, NM(75), SITE(170118), t258333, uint32_t(1)); }); });
(void)({ const Value t258344 = ({ const Value t258342 = ({ const Value t258340 = ({ const Value t258338 = ({ const Value t258336 = ({ const Value t258334 = h4_102535; ({ const Value t258335[] = {Value((num(t0_102537) - 0.6))}; invoke(t258334, NM(935), SITE(170119), t258335, uint32_t(1)); }); }); ({ const Value t258337[] = {Value((-1.0))}; invoke(t258336, NM(644), SITE(170120), t258337, uint32_t(1)); }); }); ({ const Value t258339[] = {TX(762), Value(3.4)}; invoke(t258338, NM(922), SITE(170121), t258339, uint32_t(2)); }); }); ({ const Value t258341[] = {TX(470), Value(1.6)}; invoke(t258340, NM(922), SITE(170122), t258341, uint32_t(2)); }); }); ({ const Value t258343[] = {TX(941), Value(2.0)}; invoke(t258342, NM(922), SITE(170123), t258343, uint32_t(2)); }); }); invoke(t258344, NM(75), SITE(170124), nullptr, uint32_t(0)); });
return made(SHAPE(2579), {Value(({ Value t258345 = get(k_102536, NM(122), SITE(170125)); Jmax(num(t258345), num(get(h4_102535, NM(122), SITE(170126)))); })), listed({listed({add(t0_102537, Value(0.5)), TX(2886), TX(16694)})}), Value(array()), Value(function(w19271, "at", 1, {w_102533, k_102536, t0_102537, Value(a2_102534), P14_102532, h4_102535}, 0))});
}
// function 162469
Value w19273(const Call& c) { (void)c;   const Value front6_102542 = c.fn->held_()[0]; const Value gone2_102543 = c.fn->held_()[1];  Value q3_102546 = c[0]; 
return Value((({ Value t258361 = element(q3_102546, 0.0); less(t258361, Value((num(front6_102542) - 0.1)), 0); }) && ({ Value t258362 = element(q3_102546, 0.0); less(t258362, add(gone2_102543, Value(0.3)), 1); })));
}
// function 164028
Value w19526(const Call& c) { (void)c;     Value f3_103267 = c[0]; 
return Value(equal(get(f3_103267, NM(181), SITE(172415)), TX(3218)));
}
// spot4 164376
Value w19603(const Call& c) { (void)c;     Value P14_103451 = c[0]; 
return Value(({ Value t261273 = add(get(P14_103451, NM(126), SITE(172886)), Value(0.3)); Jmin(num(t261273), (num(get(P14_103451, NM(300), SITE(172887))) - 1.6)); }));
}
// pushed2 164419
Value w19609(const Call& c) { (void)c;     Value G16_103466 = c[0]; 
return get(G16_103466, NM(1133), SITE(172899));
}
// function 165208
Value w19720(const Call& c) { Globals& G = *now_; (void)c;     Value p2_103819 = c[0]; 
return ({ const Value t262157[] = {p2_103819, listed({listed({Value(0.0), Value(0.13), Value(0.19), TX(4068), TX(3854)}), listed({Value(0.17), Value(0.11), Value(0.15), TX(1630)}), listed({Value(0.32), Value(0.15), Value(0.22), TX(16931), TX(16932)}), listed({Value(0.52), Value(0.1), Value(0.13), TX(7002)})})}; call(G.tins_1543, undefined, t262157, uint32_t(2)); });
}
// function 165320
Value w19735(const Call& c) { (void)c;   const Value t_103871 = c.fn->held_()[0]; const Value ex_103875 = c.fn->held_()[1]; const Value p_103868 = c.fn->held_()[2];  const Value t262288 = listOf(c[0]); Value b_103901 = element(t262288, 0.0); Value d_103902 = element(t262288, 1.0); Value i_103903 = c[1]; 
{ double n3_103904 = 0.0;
for (; (n3_103904 < 7.0); (n3_103904 = (n3_103904 + 1.0))) {
(void)({ Value t262292 = ({ Value t262290 = add(b_103901, Value(0.12)); add(t262290, Value(((n3_103904 * num(d_103902)) / 7.0))); }); double t262293 = ({ double t262291 = n3_103904; (t262291 + (num(i_103903) * 9.0)); }); f19733(t262292, t262293, 0.42, listed({Value(206.0), Value(204.0), Value(196.0)}), 0.34, Value(1.9), t_103871, ex_103875, p_103868); });
} }
return undefined;
}
// function 165330
Value w19736(const Call& c) { (void)c;   const double g_103912 = num(c.fn->held_()[0]);  Value v_103913 = c[0]; 
return Value((num(v_103913) * g_103912));
}
// at14 166117
double f19836(double a2_104281, double y2_104282, double vx_104273, double hz_104274, double H6_104269) { 
return (vx_104273 + (((a2_104281 - vx_104273) * (y2_104282 - hz_104274)) / (H6_104269 - hz_104274)));
}
// draw 166181
Value w19837(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t263544 = self; needObject(t263544); Value x_104296 = get(t263544, NM(7), SITE(174546)); Value w_104297 = get(t263544, NM(4), SITE(174547)); Value h4_104298 = get(t263544, NM(182), SITE(174548)); Value L3_104299 = get(t263544, NM(171), SITE(174549)); Value pd_104300 = get(t263544, NM(3792), SITE(174550)); Value C5_104301 = get(self, NM(1343), SITE(174551)); Value P14_104302 = get(L3_104299, NM(2679), SITE(174552)); Value V3_104303 = made(SHAPE(1927), {({ double t263546 = ({ Value t263545 = get(P14_104302, NM(7), SITE(174553)); (num(t263545) * num(get(C5_104301, NM(77), SITE(174554)))); }); add(Value(t263546), get(C5_104301, NM(7), SITE(174555))); }), ({ double t263548 = ({ Value t263547 = get(P14_104302, NM(8), SITE(174556)); (num(t263547) * num(get(C5_104301, NM(77), SITE(174557)))); }); add(Value(t263548), get(C5_104301, NM(8), SITE(174558))); }), Value(({ Value t263549 = get(P14_104302, NM(4), SITE(174559)); (num(t263549) * num(get(C5_104301, NM(77), SITE(174560)))); })), Value(({ Value t263550 = get(P14_104302, NM(182), SITE(174561)); (num(t263550) * num(get(C5_104301, NM(77), SITE(174562)))); }))});
(void)({ const Value t263551 = x_104296; ({ const Value t263552[] = {pd_104300, Value(0.0), Value(0.0), pd_104300, Value(0.0), Value(0.0)}; invoke(t263551, NM(1039), SITE(174563), t263552, uint32_t(6)); }); });
(void)({ const double t263553 = 1.0; set(x_104296, NM(45), Value(t263553), SITE(174564)); t263553; });
(void)({ const Value t263554 = TX(97); set(x_104296, NM(220), t263554, SITE(174565)); t263554; });
(void)({ const Value t263555 = TX(17077); set(x_104296, NM(25), t263555, SITE(174566)); t263555; });
(void)({ const Value t263556 = x_104296; ({ const Value t263557[] = {Value(0.0), Value(0.0), w_104297, h4_104298}; invoke(t263556, NM(44), SITE(174567), t263557, uint32_t(4)); }); });
(void)({ const Value t263558 = V3_104303; set(self, NM(2206), t263558, SITE(174568)); t263558; });
(void)({ const Value t263559 = x_104296; invoke(t263559, NM(31), SITE(174569), nullptr, uint32_t(0)); });
(void)({ const Value t263560 = x_104296; invoke(t263560, NM(159), SITE(174570), nullptr, uint32_t(0)); });
(void)({ const Value t263561 = x_104296; ({ const Value t263562[] = {Value(0.0), Value(0.0), w_104297, get(L3_104299, NM(830), SITE(174571))}; invoke(t263561, NM(214), SITE(174572), t263562, uint32_t(4)); }); });
(void)({ const Value t263563 = x_104296; invoke(t263563, NM(290), SITE(174573), nullptr, uint32_t(0)); });
(void)({ const Value t263564 = x_104296; invoke(t263564, NM(159), SITE(174574), nullptr, uint32_t(0)); });
(void)({ const Value t263565 = x_104296; ({ const Value t263566[] = {get(V3_104303, NM(7), SITE(174575)), get(V3_104303, NM(8), SITE(174576)), get(V3_104303, NM(4), SITE(174577)), get(V3_104303, NM(182), SITE(174578))}; invoke(t263565, NM(214), SITE(174579), t263566, uint32_t(4)); }); });
(void)({ const Value t263567 = x_104296; invoke(t263567, NM(290), SITE(174580), nullptr, uint32_t(0)); });
Value s2_104304 = get(self, NM(1125), SITE(174581));
if (truthy(({ const bool t263568 = less(get(s2_104304, NM(588), SITE(174582)), Value(0.5), 0); !t263568 ? Value(t263568) : get(s2_104304, NM(385), SITE(174583)); }))) {
(void)({ const Value t263569 = self; ({ const Value t263570[] = {get(s2_104304, NM(385), SITE(174584)), V3_104303, ({ const Value t263571 = get(s2_104304, NM(4003), SITE(174585)); !t263571.none() ? t263571 : Value(0.0); })}; invoke(t263569, NM(1278), SITE(174586), t263570, uint32_t(3)); }); });
} else {
(void)({ const Value t263572 = self; ({ const Value t263573[] = {get(s2_104304, NM(929), SITE(174587)), V3_104303, (({ Value t263574 = get(s2_104304, NM(929), SITE(174589)); equal(t263574, get(self, NM(101), SITE(174590))); }) ? get(self, NM(122), SITE(174588)) : Value(0.0))}; invoke(t263572, NM(1278), SITE(174591), t263573, uint32_t(3)); }); });
}
if (less(get(s2_104304, NM(588), SITE(174592)), Value(1.0), 0)) {
(void)({ const Value t263575 = self; ({ const Value t263576[] = {get(s2_104304, NM(588), SITE(174593)), V3_104303}; invoke(t263575, NM(836), SITE(174594), t263576, uint32_t(2)); }); });
}
(void)({ const Value t263577 = self; ({ const Value t263578[] = {V3_104303}; invoke(t263577, NM(266), SITE(174595), t263578, uint32_t(1)); }); });
(void)({ const Value t263579 = x_104296; invoke(t263579, NM(38), SITE(174596), nullptr, uint32_t(0)); });
(void)({ const Value t263580 = x_104296; invoke(t263580, NM(31), SITE(174597), nullptr, uint32_t(0)); });
(void)({ const Value t263581 = x_104296; invoke(t263581, NM(159), SITE(174598), nullptr, uint32_t(0)); });
(void)({ const Value t263582 = x_104296; ({ const Value t263583[] = {Value(0.0), Value(0.0), w_104297, get(L3_104299, NM(830), SITE(174599))}; invoke(t263582, NM(214), SITE(174600), t263583, uint32_t(4)); }); });
(void)({ const Value t263584 = x_104296; invoke(t263584, NM(290), SITE(174601), nullptr, uint32_t(0)); });
(void)({ const Value t263585 = x_104296; ({ const Value t263586[] = {get(C5_104301, NM(7), SITE(174602)), get(C5_104301, NM(8), SITE(174603))}; invoke(t263585, NM(180), SITE(174604), t263586, uint32_t(2)); }); });
(void)({ const Value t263587 = x_104296; ({ const Value t263588[] = {get(C5_104301, NM(77), SITE(174605)), get(C5_104301, NM(77), SITE(174606))}; invoke(t263587, NM(155), SITE(174607), t263588, uint32_t(2)); }); });
(void)({ const Value t263589 = x_104296; ({ const Value t263590[] = {get(({ const Value t263591 = self; ({ const Value t263592[] = {TX(1078)}; invoke(t263591, NM(4008), SITE(174608), t263592, uint32_t(1)); }); }), NM(128), SITE(174609)), Value(0.0), Value(0.0), w_104297, get(L3_104299, NM(830), SITE(174610))}; invoke(t263589, NM(46), SITE(174611), t263590, uint32_t(5)); }); });
(void)({ const Value t263593 = self; invoke(t263593, NM(3129), SITE(174612), nullptr, uint32_t(0)); });
(void)({ const Value t263594 = self; invoke(t263594, NM(1999), SITE(174613), nullptr, uint32_t(0)); });
(void)({ const Value t263595 = self; invoke(t263595, NM(4009), SITE(174614), nullptr, uint32_t(0)); });
(void)({ const Value t263596 = x_104296; invoke(t263596, NM(38), SITE(174615), nullptr, uint32_t(0)); });
(void)({ const Value t263597 = x_104296; ({ const Value t263598[] = {get(({ const Value t263599 = self; ({ const Value t263600[] = {TX(663)}; invoke(t263599, NM(4008), SITE(174616), t263600, uint32_t(1)); }); }), NM(128), SITE(174617)), Value(0.0), Value((num(get(L3_104299, NM(830), SITE(174618))) - 2.0)), w_104297, Value(((num(h4_104298) - num(get(L3_104299, NM(830), SITE(174619)))) + 2.0))}; invoke(t263597, NM(46), SITE(174620), t263598, uint32_t(5)); }); });
(void)({ const Value t263601 = self; invoke(t263601, NM(2171), SITE(174621), nullptr, uint32_t(0)); });
(void)({ const Value t263602 = self; invoke(t263602, NM(1361), SITE(174622), nullptr, uint32_t(0)); });
(void)({ const Value t263603 = self; invoke(t263603, NM(257), SITE(174623), nullptr, uint32_t(0)); });
return undefined;
}
// function 166466
Value w19866(const Call& c) { Globals& G = *now_; (void)c;   const Value e_104504 = c.fn->held_()[0];  Value p2_104506 = c[0]; 
return ({ const Value t264041[] = {p2_104506, made(SHAPE(2717), {Value(less(e_104504, Value(0.008), 0)), (less(e_104504, Value(0.008), 0) ? TX(17123) : TX(16859))})}; call(G.tractor_5304, undefined, t264041, uint32_t(2)); });
}
// make6 166793
Value f19927(Value w_104683, double d_104682, double h4_104684) { 
Value c2_104686 = ({ const Value t264410 = global(NM(5), SITE(175230)); ({ const Value t264411[] = {TX(18)}; invoke(t264410, NM(39), SITE(175231), t264411, uint32_t(1)); }); });
(void)({ const double t264412 = Jround((num(w_104683) * d_104682)); set(c2_104686, NM(27), Value(t264412), SITE(175232)); t264412; });
(void)({ const double t264413 = Jround((h4_104684 * d_104682)); set(c2_104686, NM(40), Value(t264413), SITE(175233)); t264413; });
return c2_104686;
}
// cross 167232
Value w19981(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_104880 = c[0]; Value n3_104881 = c[1]; Value u_104882 = c[2]; 
const Value t265019 = listOf(({ const Value t265018[] = {n3_104881}; call(G.cell2_5407, undefined, t265018, uint32_t(1)); })); Value x_104883 = element(t265019, 0.0); Value y_104884 = element(t265019, 1.0); Value W8_104885 = element(t265019, 2.0); Value h4_104886 = element(t265019, 3.0); double a2_104887 = (num(W8_104885) * 0.3); double b_104888 = (num(h4_104886) * 0.28);
for (Walk t265020(listed({listed({({ const Value t265022[] = {Value((num(u_104882) / 0.4))}; call(G.clamp49_5392, undefined, t265022, uint32_t(1)); }), listed({Value(({ double t265023 = (num(x_104883) - a2_104887); (t265023 + f19982(1.0, n3_104881, W8_104885)); })), ({ Value t265024 = add(y_104884, Value(b_104888)); add(t265024, Value(f19982(2.0, n3_104881, W8_104885))); })}), listed({({ Value t265025 = add(x_104883, Value(a2_104887)); add(t265025, Value(f19982(3.0, n3_104881, W8_104885))); }), Value(({ double t265026 = (num(y_104884) - b_104888); (t265026 + f19982(4.0, n3_104881, W8_104885)); }))})}), listed({({ const Value t265027[] = {Value(((num(u_104882) - 0.6) / 0.4))}; call(G.clamp49_5392, undefined, t265027, uint32_t(1)); }), listed({({ Value t265028 = add(x_104883, Value(a2_104887)); add(t265028, Value(f19982(5.0, n3_104881, W8_104885))); }), ({ Value t265029 = add(y_104884, Value(b_104888)); add(t265029, Value(f19982(6.0, n3_104881, W8_104885))); })}), listed({Value(({ double t265030 = (num(x_104883) - a2_104887); (t265030 + f19982(7.0, n3_104881, W8_104885)); })), Value(({ double t265031 = (num(y_104884) - b_104888); (t265031 + f19982(8.0, n3_104881, W8_104885)); }))})})})); t265020.next();) { const Value t265021 = listOf(t265020.now()); Value q2_104891 = element(t265021, 0.0); Value s2_104892 = element(t265021, 1.0); Value e_104893 = element(t265021, 2.0);
if (less(q2_104891, Value(0.0), 1)) {
(void)({ const Value t265032 = p_104880; ({ const Value t265033[] = {listed({s2_104892, listed({({ const Value t265034[] = {element(s2_104892, 0.0), element(e_104893, 0.0), q2_104891}; call(G.mix37_5393, undefined, t265034, uint32_t(3)); }), ({ const Value t265035[] = {element(s2_104892, 1.0), element(e_104893, 1.0), q2_104891}; call(G.mix37_5393, undefined, t265035, uint32_t(3)); })})}), TX(17250), Value(0.0042)}; invoke(t265032, NM(183), SITE(175669), t265033, uint32_t(3)); }); });
}
}
return undefined;
}
// function 167799
Value w20058(const Call& c) { Globals& G = *now_; (void)c;   const bool dead2_105280 = truthy(c.fn->held_()[0]); const double hit2_105282 = num(c.fn->held_()[1]); const Value on13_105281 = c.fn->held_()[2];  Value p3_105285 = c[0]; 
(void)({ const Value t265904 = p3_105285; ({ const Value t265905[] = {Value(0.0), Value(0.0), Value(0.56), Value(0.11), TX(17349), G.INK20_5413, Value(0.01)}; invoke(t265904, NM(126), SITE(176096), t265905, uint32_t(7)); }); });
(void)({ const Value t265906 = p3_105285; ({ const Value t265907[] = {Value(0.34), Value(0.035), Value(0.17), Value(0.02), TX(17310), Value(0.0)}; invoke(t265906, NM(126), SITE(176097), t265907, uint32_t(6)); }); });
(void)({ const Value t265908 = p3_105285; ({ const Value t265909[] = {Value(0.05), Value(0.05), Value(0.012), (dead2_105280 ? TX(17350) : TX(17342)), Value(0.0)}; invoke(t265908, NM(112), SITE(176098), t265909, uint32_t(5)); }); });
(void)({ const Value t265910 = p3_105285; ({ const Value t265911[] = {Value(0.0), Value((hit2_105282 * (-0.008))), Value(function(w20059, "", 1, {Value(dead2_105280), on13_105281}, 2))}; invoke(t265910, NM(431), SITE(176099), t265911, uint32_t(3)); }); });
return undefined;
}
// function 167956
Value w20088(const Call& c) { Globals& G = *now_; (void)c;   const double a2_105345 = num(c.fn->held_()[0]); const Value how_105339 = c.fn->held_()[1]; const Value t_105338 = c.fn->held_()[2];  Value p2_105346 = c[0]; 
return ({ const Value t266075[] = {p2_105346, Value(a2_105345), element(how_105339, 2.0), made(SHAPE(2739), {t_105338, element(how_105339, 3.0), (less(t_105338, Value(3.0), 0) ? TX(61) : ({ const Value t266076 = element(how_105339, 4.0); truthy(t266076) ? t266076 : TX(58); }))})}; call(G.man2_5423, undefined, t266075, uint32_t(4)); });
}
// martas 169785
Value w20369(const Call& c) { (void)c;      
return made(SHAPE(1041), {Value(6.2), Value(0.5), listed({Value(226.0), Value(226.0), Value(222.0)}), listed({listed({Value(1.3), Value(1.6), Value(2.0), Value(1.8), listed({Value(255.0), Value(250.0), Value(232.0)}), Value(0.3)})}), listed({listed({Value(0.8), TX(4403), Value((-14.0)), Value(0.7)}), listed({Value(3.0), TX(17615), Value((-18.0)), Value(0.1), Value(0.8)})}), Value(function(w20370, "back", 3, {}, 2)), Value(function(w20372, "live", 3, {}, 2))});
}
// live 170618
Value w20512(const Call& c) { Globals& G = *now_; (void)c;     Value p_106551 = c[0]; Value t_106552 = c[1]; Value q3_106553 = c[2]; 
double y_106554 = (num(get(q3_106553, NM(200), SITE(177663))) / 2.0); Value u_106555 = (equal(get(q3_106553, NM(919), SITE(177664)), TX(1229)) ? ({ const Value t269343[] = {q3_106553, ({ const Value t269344[] = {q3_106553, t_106552}; call(G.now3_5517, undefined, t269344, uint32_t(2)); }), Value(0.3), Value(1.5)}; call(G.since_5516, undefined, t269343, uint32_t(4)); }) : Value(0.0)); Value no_106556 = (equal(get(q3_106553, NM(919), SITE(177665)), TX(2783)) ? ({ const Value t269345[] = {({ const Value t269346[] = {q3_106553, t_106552}; call(G.now3_5517, undefined, t269346, uint32_t(2)); }), Value(0.2), Value(0.8)}; call(G.st3_5370, undefined, t269345, uint32_t(3)); }) : Value(0.0)); double x_106557 = (0.25 + (0.095 * num(u_106555)));
if (less(u_106555, Value(0.0), 1)) {
{
(void)({ const Value t269347 = get(p_106551, NM(7), SITE(177666)); invoke(t269347, NM(159), SITE(177667), nullptr, uint32_t(0)); });
{ double i_106560 = 0.0;
for (; ({ double t269349 = i_106560; (t269349 <= (40.0 * num(u_106555))); }); (i_106560 = (i_106560 + 1.0))) {
{
double a3_106561 = (0.25 + ((0.095 * i_106560) / 40.0)); double b2_106562 = ({ double t269355 = ((y_106554 - 0.03) + ((i_106560 < 6.0) ? (0.016 * num(({ const Value t269350[] = {Value((i_106560 * 0.55))}; call(G.sin11_5471, undefined, t269350, uint32_t(1)); }))) : ({ double t269354 = ({ double t269353 = (0.0065 * num(({ const Value t269351[] = {Value((i_106560 * 0.95))}; call(G.sin11_5471, undefined, t269351, uint32_t(1)); }))); (t269353 + (0.004 * num(({ const Value t269352[] = {Value((i_106560 * 0.37))}; call(G.sin11_5471, undefined, t269352, uint32_t(1)); })))); }); (t269354 + (((i_106560 > 24.0) && (i_106560 < 28.0)) ? 0.012 : 0.0)); }))); (t269355 - ((0.003 * i_106560) / 40.0)); });
(void)({ const Value t269356 = get(p_106551, NM(7), SITE(177668)); const Value t269357 = element(t269356, (truthy(i_106560) ? TX(102) : TX(103))); ({ const Value t269358[] = {Value(a3_106561), Value(b2_106562)}; call(t269357, t269356, t269358, uint32_t(2)); }); });
}
} }
(void)({ const Value t269359 = TX(17903); set(get(p_106551, NM(7), SITE(177669)), NM(158), t269359, SITE(177670)); t269359; });
(void)({ Value t269363 = get(p_106551, NM(7), SITE(177672)); ({ const Value t269362 = ({ const Value t269360 = p_106551; ({ const Value t269361[] = {Value(0.0022)}; invoke(t269360, NM(4), SITE(177671), t269361, uint32_t(1)); }); }); set(t269363, NM(162), t269362, SITE(177673)); t269362; }); });
(void)({ const Value t269364 = get(p_106551, NM(7), SITE(177674)); invoke(t269364, NM(163), SITE(177675), nullptr, uint32_t(0)); });
}
}
double a2_106558 = ((x_106557 + 0.002) + (0.16 * num(no_106556))); double b_106559 = ({ double t269366 = ((y_106554 - 0.03) - (0.06 * num(no_106556))); (t269366 + (0.006 * num(({ const Value t269365[] = {Value((num(t_106552) * ((less(u_106555, Value(0.0), 1) && less(u_106555, Value(1.0), 0)) ? 20.0 : 1.0)))}; call(G.sin11_5471, undefined, t269365, uint32_t(1)); })))); });
(void)f5993(p_106551, TX(4712), Value((a2_106558 + 0.115)), Value((b_106559 - 0.055)), Value((-0.46)), 0.62, ({ Obj* t269367 = object(2); copyInto(t269367, get(G.CUFF_5520, NM(2059), SITE(177676))); t269367->put(NM(114), Value((-1.0))); Value{t269367}; }));
(void)({ const Value t269368 = p_106551; ({ const Value t269369[] = {listed({listed({Value(a2_106558), Value(b_106559)}), listed({Value((a2_106558 + 0.03)), Value((b_106559 + 0.03))}), listed({Value((a2_106558 + 0.075)), Value((b_106559 + 0.085))})}), TX(17276), Value(0.0075)}; invoke(t269368, NM(255), SITE(177677), t269369, uint32_t(3)); }); });
(void)({ const Value t269370 = p_106551; ({ const Value t269371[] = {listed({listed({Value((a2_106558 - 0.0015)), Value((b_106559 - 0.002))}), listed({Value((a2_106558 + 0.008)), Value((b_106559 + 0.003))}), listed({Value((a2_106558 + 0.003)), Value((b_106559 + 0.008))})}), TX(1661), G.INK21_5468, Value(0.0008)}; invoke(t269370, NM(221), SITE(177678), t269371, uint32_t(4)); }); });
return undefined;
}
// live 171144
Value w20623(const Call& c) { Globals& G = *now_; (void)c;     Value p_106910 = c[0]; Value t_106911 = c[1]; Value q3_106912 = c[2]; 
double y_106913 = ((num(get(q3_106912, NM(200), SITE(178059))) / 2.0) - 0.03); Value u_106914 = ({ const Value t270211[] = {q3_106912, t_106911, Value(0.5), Value(1.1)}; call(G.since_5516, undefined, t270211, uint32_t(4)); });
(void)f5993(p_106910, TX(205), Value(0.1), Value((y_106913 - 0.04)), Value(0.1), 1.0, get(G.CUFF_5520, NM(2005), SITE(178060)));
(void)({ const Value t270212 = p_106910; ({ const Value t270213[] = {Value(0.26), Value(y_106913), Value(function(w20624, "", 1, {u_106914}, 2)), Value(0.1), Value(1.35)}; invoke(t270212, NM(431), SITE(178061), t270213, uint32_t(5)); }); });
return undefined;
}
// function 171151
Value w20625(const Call& c) { Globals& G = *now_; (void)c;     Value p3_106916 = c[0]; 
(void)({ const Value t270228 = p3_106916; ({ const Value t270229[] = {Value((-0.036)), Value((-0.008)), Value(0.07), Value(0.016), TX(18042), G.INK21_5468, Value(0.004), Value(0.0016)}; invoke(t270228, NM(126), SITE(178069), t270229, uint32_t(8)); }); });
(void)({ const Value t270230 = p3_106916; ({ const Value t270231[] = {Value((-0.026)), Value(0.0), Value(0.015), TX(17911), G.INK21_5468, Value(0.0016)}; invoke(t270230, NM(112), SITE(178070), t270231, uint32_t(6)); }); });
(void)({ const Value t270232 = p3_106916; ({ const Value t270233[] = {Value((-0.026)), Value(0.0), Value(0.006), TX(17910), Value(0.0)}; invoke(t270232, NM(112), SITE(178071), t270233, uint32_t(5)); }); });
(void)({ const Value t270234 = p3_106916; ({ const Value t270235[] = {Value(0.018), Value((-0.006)), Value(0.02), Value(0.012), TX(18043), G.INK21_5468, Value(0.002), Value(0.0012)}; invoke(t270234, NM(126), SITE(178072), t270235, uint32_t(8)); }); });
return undefined;
}
// function 172247
Value w20832(const Call& c) { (void)c;     Value g_107378 = c[0]; 
return Value(!truthy(get(g_107378, NM(2054), SITE(179970))));
}
// gained 172320
Value w20861(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_107453 = c[0]; 
Value p_107454 = get(get(self, NM(77), SITE(180092)), NM(1994), SITE(180093)); Value m3_107455 = ({ const Value t272243 = get(p_107454, NM(2047), SITE(180094)); truthy(t272243) ? t272243 : Value(array()); });
if (!truthy(lengthOf(m3_107455, SITE(180095)))) {
return listed({TX(2), get(v_107453, NM(1836), SITE(180096))});
}
bool all6_107456 = ({ Value t272245 = lengthOf(({ const Value t272244[] = {m3_107455}; call(G.slipsOf_5385, undefined, t272244, uint32_t(1)); }), SITE(180097)); equal(t272245, lengthOf(m3_107455, SITE(180098))); }); Value own8_107457 = ({ const Value t272246[] = {({ const Value t272247 = m3_107455; ({ const Value t272248[] = {Value(function(w20862, "", 1, {}, 2))}; invoke(t272247, NM(16), SITE(180099), t272248, uint32_t(1)); }); })}; construct(global(NM(454), SITE(180100)), t272246, uint32_t(1)); });
return listed({({ const Value t272249 = self; ({ const Value t272250[] = {glue({TX(18319), get(get(self, NM(77), SITE(180101)), NM(395), SITE(180102)), TX(197), get(get(self, NM(77), SITE(180103)), NM(1901), SITE(180104)), TX(197), get(get(self, NM(77), SITE(180105)), NM(106), SITE(180106)), TX(197), get(p_107454, NM(64), SITE(180107)), TX(197), lengthOf(get(get(self, NM(77), SITE(180108)), NM(2036), SITE(180109)), SITE(180110))}), m3_107455}; invoke(t272249, NM(870), SITE(180111), t272250, uint32_t(2)); }); }), (all6_107456 ? ({ const Value t272251 = get(v_107453, NM(1836), SITE(180112)); ({ const Value t272252[] = {Value(function(w20863, "", 1, {own8_107457}, 2))}; invoke(t272251, NM(52), SITE(180113), t272252, uint32_t(1)); }); }) : get(v_107453, NM(1836), SITE(180114)))});
}
// function 172374
Value w20900(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value more7_107516 = c.fn->held_()[0];   
return ({ const Value t272468 = ({ const Value t272466 = more7_107516; ({ const Value t272467[] = {Value(function(w20901, "", 1, {self}, 2))}; invoke(t272466, NM(16), SITE(180340), t272467, uint32_t(1)); }); }); ({ const Value t272469[] = {TX(2)}; invoke(t272468, NM(17), SITE(180341), t272469, uint32_t(1)); }); });
}
// function 173346
Value w20998(const Call& c) { (void)c;   Box* id_107681 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value can5_107680 = c.fn->held_()[1]; Box* gone2_107683 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* r_107682 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value el2_107676 = c.fn->held_()[4]; const Value out10_107679 = c.fn->held_()[5];  Value e_107687 = c[0]; 
if ((({ Value t273247 = get(e_107687, NM(2358), SITE(181052)); !equal(t273247, id_107681->v); }) || !truthy(call(can5_107680, undefined, nullptr, uint32_t(0))))) {
return undefined;
}
double m3_107688 = (truthy(gone2_107683->v) ? 4.0 : 18.0); bool off3_107690 = (((({ double t273249 = ({ Value t273248 = get(r_107682->v, NM(12), SITE(181053)); (num(t273248) - num(get(e_107687, NM(2352), SITE(181054)))); }); f20999(t273249, get(r_107682->v, NM(12), SITE(181055)), m3_107688); }) || ({ double t273252 = ({ Value t273250 = get(e_107687, NM(2352), SITE(181056)); (num(t273250) - num(get(r_107682->v, NM(300), SITE(181057)))); }); f20999(t273252, Value(({ Value t273251 = global(NM(9), SITE(181058)); (num(t273251) - num(get(r_107682->v, NM(300), SITE(181059)))); })), m3_107688); })) || ({ double t273254 = ({ Value t273253 = get(r_107682->v, NM(13), SITE(181060)); (num(t273253) - num(get(e_107687, NM(2353), SITE(181061)))); }); f20999(t273254, get(r_107682->v, NM(13), SITE(181062)), m3_107688); })) || ({ double t273257 = ({ Value t273255 = get(e_107687, NM(2353), SITE(181063)); (num(t273255) - num(get(r_107682->v, NM(1870), SITE(181064)))); }); f20999(t273257, Value(({ Value t273256 = global(NM(10), SITE(181065)); (num(t273256) - num(get(r_107682->v, NM(1870), SITE(181066)))); })), m3_107688); }));
if (!equal(Value(off3_107690), gone2_107683->v)) {
(void)f20996(off3_107690, gone2_107683, el2_107676, out10_107679);
}
return undefined;
}
// function 173376
Value w21003(const Call& c) { Globals& G = *now_; (void)c;      
Value q2_107698 = G.owed_5651;
(void)(G.owed_5651 = null);
if (!truthy(q2_107698)) {
return undefined;
}
(void)({ const Value t273271 = q2_107698; invoke(t273271, NM(4029), SITE(181077), nullptr, uint32_t(0)); });
(void)(G.given2_5652 = q2_107698);
(void)(G.givenAt_5653 = ({ const Value t273272 = global(NM(1028), SITE(181078)); invoke(t273272, NM(939), SITE(181079), nullptr, uint32_t(0)); }));
return undefined;
}
// ears3 173925
Value w21100(const Call& c) { Globals& G = *now_; (void)c;      
return listed({TX(18487), (truthy(({ const Value t273708 = G.BIKE_5670; ({ const Value t273709[] = {get(G.S36_5584, NM(110), SITE(181515))}; invoke(t273708, NM(277), SITE(181516), t273709, uint32_t(1)); }); })) ? TX(2659) : TX(18488)), (truthy(({ Value t273711; t273711 = ({ const Value t273713 = ({ Value t273712 = G.ART_1315; element(t273712, get(G.S36_5584, NM(110), SITE(181517))); }); if (t273713.none()) goto L273710; get(t273713, NM(371), SITE(181518)); }); L273710: t273711; })) ? TX(18489) : TX(18490))});
}
// function 174256
Value w21166(const Call& c) { Globals& G = *now_; (void)c;     Value k_107855 = c[0]; 
return ({ const Value t274116 = G.U_21; ({ const Value t274117[] = {k_107855}; invoke(t274116, NM(64), SITE(181974), t274117, uint32_t(1)); }); });
}
// function 174444
Value w21235(const Call& c) { Globals& G = *now_; (void)c;     const Value t274633 = listOf(c[0]); Value a2_107948 = element(t274633, 0.0); Value c2_107949 = element(t274633, 1.0); 
return listed({a2_107948, ({ const Value t274637 = ({ const Value t274635 = ({ const Value t274634[] = {c2_107949}; call(G.codes_4551, undefined, t274634, uint32_t(1)); }); ({ const Value t274636[] = {Value(function(w21236, "", 1, {}, 2))}; invoke(t274635, NM(52), SITE(182385), t274636, uint32_t(1)); }); }); invoke(t274637, NM(17), SITE(182386), nullptr, uint32_t(0)); })});
}
// function 174921
Value w21305(const Call& c) { (void)c;     Value e_107997 = c[0]; 
return ({ const Value t274825 = get(e_107997, NM(4073), SITE(182566)); !truthy(t274825) ? t274825 : lengthOf(({ const Value t274824 = e_107997; invoke(t274824, NM(4074), SITE(182567), nullptr, uint32_t(0)); }), SITE(182568)); });
}
void endOf55() {}
extern const Place PLACES55[] = {{(const void*)w81, "shadows.js:40 function"},
{(const void*)w133, "germanykit.js:11 box"},
{(const void*)f170, "form.js:58 onto"},
{(const void*)f273, "germanyland.js:84 dim12"}, {(const void*)w273, "germanyland.js:84 dim12"},
{(const void*)f320, "road.js:114 bend3"}, {(const void*)w320, "road.js:114 bend3"},
{(const void*)f362, "road.js:19 has9"},
{(const void*)f390, "road.js:48 code"},
{(const void*)f536, "figure.js:158 bone0"},
{(const void*)w552, "figure.js:179 bubble"},
{(const void*)w697, "fauna.js:278 function"},
{(const void*)f704, "fauna.js:294 trunk3"},
{(const void*)f888, "restplace.js:80 shade2"},
{(const void*)w941, "stationlocal.js:70 function"},
{(const void*)w1021, "stationlocal.js:123 function"},
{(const void*)g1043, "stationlocal.js:133 function"}, {(const void*)w1043, "stationlocal.js:133 function"},
{(const void*)w1067, "stationlocal.js:149 function"},
{(const void*)g1091, "stationlocal.js:169 function"}, {(const void*)w1091, "stationlocal.js:169 function"},
{(const void*)g1143, "stationwild.js:31 function"}, {(const void*)w1143, "stationwild.js:31 function"},
{(const void*)g1178, "stationwild.js:49 function"}, {(const void*)w1178, "stationwild.js:49 function"},
{(const void*)g1255, "stationrest.js:48 function"}, {(const void*)w1255, "stationrest.js:48 function"},
{(const void*)w1312, "stationrest.js:71 function"},
{(const void*)g1331, "stationmoonrest.js:17 function"}, {(const void*)w1331, "stationmoonrest.js:17 function"},
{(const void*)w1341, "stationmoonrest.js:30 function"},
{(const void*)f1498, "africabeasts.js:93 leg3"},
{(const void*)f1503, "africabeasts.js:98 trunk3"},
{(const void*)f1533, "carforms.js:389 cast"},
{(const void*)f1539, "bodylight.js:21 next"}, {(const void*)w1539, "bodylight.js:21 next"},
{(const void*)f1540, "bodylight.js:22 build2"},
{(const void*)f1586, "carart.js:1220 bend3"},
{(const void*)w1610, "carart.js:1288 function"},
{(const void*)w1623, "carart.js:1300 function"},
{(const void*)f1787, "outside.js:15 drawOut"},
{(const void*)w1896, "roadpaint.js:72 function"},
{(const void*)f1910, "roadpaint.js:82 run9"},
{(const void*)f1980, "roadview.js:223 at14"},
{(const void*)f1981, "roadview.js:225 cirrus"},
{(const void*)w2040, "roadview.js:412 function"},
{(const void*)f2076, "roadview.js:464 w2"},
{(const void*)w2148, "roadview.js:612 function"},
{(const void*)f2227, "roadview.js:170 beamOf"},
{(const void*)f2249, "roadview.js:185 keep4"}, {(const void*)w2249, "roadview.js:185 keep4"},
{(const void*)f2341, "roadview.js:787 line8"},
{(const void*)f2343, "roadview.js:790 feet3"},
{(const void*)f2413, "nevadaview.js:109 over7"}, {(const void*)w2413, "nevadaview.js:109 over7"},
{(const void*)w2427, "nevadaview.js:126 function"},
{(const void*)f2438, "nevadaview.js:307 block2"},
{(const void*)f2529, "nevadaland.js:169 r"},
{(const void*)f2540, "nevadaland.js:181 r"}, {(const void*)w2540, "nevadaland.js:181 r"},
{(const void*)f2585, "nevadacity.js:160 hid"}, {(const void*)w2585, "nevadacity.js:160 hid"},
{(const void*)f2617, "africalittles.js:102 eyes"},
{(const void*)w2683, "stalls.js:55 function"},
{(const void*)f2880, "africaplaces.js:115 fronts9"}, {(const void*)w2880, "africaplaces.js:115 fronts9"},
{(const void*)w2934, "floridaview.js:326 function"},
{(const void*)w2977, "floridaplaces.js:118 function"},
{(const void*)f2992, "floridacity.js:38 lobby"},
{(const void*)w3009, "moonlock.js:48 function"},
{(const void*)w3015, "moonlock.js:61 function"},
{(const void*)f3023, "moonplace.js:50 roofAt"},
{(const void*)f3141, "mooncity.js:133 sparks"},
{(const void*)f3222, "mooncity.js:234 streetPieces"},
{(const void*)f3259, "moonsky.js:71 guests"},
{(const void*)f3266, "moonlockview.js:38 G16"},
{(const void*)f3289, "moonlockview.js:99 slab"},
{(const void*)f3317, "moonrest.js:30 canopy"}, {(const void*)w3317, "moonrest.js:30 canopy"},
{(const void*)f3363, "dreamview.js:170 mat5"}, {(const void*)w3363, "dreamview.js:170 mat5"},
{(const void*)w3374, "dreamview.js:181 function"},
{(const void*)f3442, "japantokyo.js:77 half5"},
{(const void*)f3541, "japantokyo.js:234 landmark2"},
{(const void*)w3625, "japanroad.js:7 centre"},
{(const void*)f3650, "stamps.js:70 most"},
{(const void*)f3711, "portal.js:11 hill"},
{(const void*)w3717, "portal.js:33 at14"},
{(const void*)f3851, "sites.js:334 x"},
{(const void*)f3897, "stop.js:16 near13"},
{(const void*)w3983, "form3.js:151 function"},
{(const void*)w3984, "form3.js:151 function"},
{(const void*)f4026, "form3.js:131 yy"},
{(const void*)w4163, "meet.js:10 lanesEach"},
{(const void*)f4381, "solid.js:20 a2"},
{(const void*)w4394, "solid.js:35 function"},
{(const void*)f4615, "traffic.js:622 podend"},
{(const void*)f4638, "rows.js:7 out10"},
{(const void*)w4658, "moonview.js:38 function"},
{(const void*)w4726, "crash.js:132 function"},
{(const void*)f4864, "builder.js:15 other2"},
{(const void*)w4900, "builder.js:54 sellengine"},
{(const void*)w4996, "career.js:283 function"},
{(const void*)f5055, "career.js:447 driveOffers"},
{(const void*)f5111, "career.js:739 drawThem"},
{(const void*)w5185, "career.js:923 function"},
{(const void*)f5230, "shopyard.js:6 yard2"},
{(const void*)w5239, "shopyard.js:29 wreck"},
{(const void*)f5244, "shoprudy.js:18 still6"}, {(const void*)w5244, "shoprudy.js:18 still6"},
{(const void*)w5371, "shopollie.js:62 function"},
{(const void*)w5382, "shopollie.js:68 function"},
{(const void*)w5411, "shopollie.js:129 function"},
{(const void*)w5591, "shopshed.js:141 shedBlown"},
{(const void*)f5613, "shopshed.js:182 seizes"}, {(const void*)w5613, "shopshed.js:182 seizes"},
{(const void*)w5634, "shopshed.js:208 at"},
{(const void*)w5685, "shopshed.js:263 function"},
{(const void*)w5925, "shopdeal.js:115 function"},
{(const void*)w5989, "storynear.js:70 function"},
{(const void*)f6085, "main.js:535 free3"},
{(const void*)w6120, "units.js:17 set"},
{(const void*)w6142, "draw.js:39 function"},
{(const void*)f6266, "dials2.js:16 pick7"},
{(const void*)f6466, "dials.js:51 Y"},
{(const void*)w6564, "dials.js:212 live"},
{(const void*)w6725, "dials.js:518 draw"},
{(const void*)w6789, "clocks.js:70 on"},
{(const void*)w6928, "report.js:47 function"},
{(const void*)w6971, "roadshape.js:22 lanesOf"},
{(const void*)w7217, "germanchurches.js:29 draw"},
{(const void*)w7426, "germanysights.js:69 altfarm"},
{(const void*)w7583, "germanyregions.js:29 function"},
{(const void*)w7621, "germanylittles.js:52 hopharvest"},
{(const void*)w7649, "germanylittles.js:99 combine"},
{(const void*)w7668, "europe.js:15 terrace"},
{(const void*)w7760, "roadhorn.js:65 horn"},
{(const void*)w7784, "roadfast.js:24 function"},
{(const void*)f7791, "roadfast.js:49 put6"},
{(const void*)w7844, "roadclose.js:55 function"},
{(const void*)w7942, "roadhand.js:65 soft"},
{(const void*)w8077, "figure.js:47 doze"},
{(const void*)w8177, "fauna.js:14 P5"},
{(const void*)w8181, "fauna.js:107 sitAt"},
{(const void*)w8227, "nature.js:6 lin"},
{(const void*)w8261, "roadside.js:77 open"},
{(const void*)w8322, "stationroom.js:24 function"},
{(const void*)w8327, "stationroom.js:26 function"},
{(const void*)f8336, "stationroom.js:47 inside12"},
{(const void*)w8362, "roadstop.js:98 function"},
{(const void*)w8397, "roadstop.js:163 function"},
{(const void*)g8505, "stationplays.js:84 function"}, {(const void*)w8505, "stationplays.js:84 function"},
{(const void*)g8526, "stationplays.js:98 function"}, {(const void*)w8526, "stationplays.js:98 function"},
{(const void*)w8580, "pets.js:3 L4"},
{(const void*)g8600, "stationlife.js:52 out"}, {(const void*)w8600, "stationlife.js:52 out"},
{(const void*)w8655, "stationlife.js:124 constructor"},
{(const void*)w8656, "stationlife.js:124 function"},
{(const void*)w8808, "stationlife.js:266 smoke"},
{(const void*)w8826, "roadsky.js:32 rnd"},
{(const void*)w8835, "roadsky.js:69 glider"},
{(const void*)w8903, "paint.js:69 function"},
{(const void*)w8920, "paint.js:84 draw"},
{(const void*)w8989, "carart.js:1331 function"},
{(const void*)w8992, "carart.js:1333 function"},
{(const void*)w9057, "shopthings.js:1 engine"},
{(const void*)w9080, "shopthings.js:1 radio"},
{(const void*)w9101, "roadage.js:49 function"},
{(const void*)w9263, "clouds.js:50 bell2"},
{(const void*)w9350, "wild.js:33 step"},
{(const void*)f9449, "weatherview.js:83 lay3"},
{(const void*)f9476, "weatherview.js:144 wrap2"},
{(const void*)w9517, "shopthings.js:48 function"},
{(const void*)w9522, "shopthings.js:56 function"},
{(const void*)w9546, "shopthings.js:103 function"},
{(const void*)w9579, "shopthings.js:133 robot"},
{(const void*)w9606, "shopwrecks.js:62 function"},
{(const void*)w9616, "shopwrecks.js:77 function"},
{(const void*)w9676, "roaddust.js:53 function"},
{(const void*)w9702, "light.js:32 sunFor"},
{(const void*)w9705, "light.js:47 function"},
{(const void*)w9714, "light.js:152 driver2"},
{(const void*)w9795, "roadview.js:133 function"},
{(const void*)w9809, "alpssights.js:10 cypress"},
{(const void*)w9854, "alpssights.js:80 function"},
{(const void*)w9906, "alpsvillage.js:57 function"},
{(const void*)f9913, "alpsvillage.js:67 p"},
{(const void*)w9961, "alpsland.js:37 function"},
{(const void*)w10029, "alpslittles.js:40 function"},
{(const void*)w10044, "alpslittles.js:64 passdogs"},
{(const void*)w10058, "alps.js:4 cold"},
{(const void*)w10194, "nevadaview.js:257 lyingDog"},
{(const void*)w10197, "nevadaview.js:263 burros"},
{(const void*)w10232, "nevadaview.js:295 function"},
{(const void*)w10290, "nevadaland.js:73 function"},
{(const void*)w10296, "nevadaland.js:102 function"},
{(const void*)w10307, "nevadaland.js:143 function"},
{(const void*)w10335, "nevadaregions.js:12 species"},
{(const void*)w10468, "nevadasights.js:108 skihill"},
{(const void*)w10488, "nevadasights.js:133 openpit"},
{(const void*)w10561, "nevadalittles.js:51 campfire"},
{(const void*)w10643, "nevadalittles.js:149 prospector"},
{(const void*)w10744, "nevada.js:4 warm10"},
{(const void*)w10756, "nevada.js:65 function"},
{(const void*)f10767, "africaplants.js:9 h4"},
{(const void*)w10845, "africalittles.js:24 parasol"},
{(const void*)w11018, "africaview.js:74 airstrip"},
{(const void*)w11117, "africamarket.js:41 function"},
{(const void*)w11405, "asiaplaces.js:235 function"},
{(const void*)w11640, "asiabazaar.js:26 function"},
{(const void*)f11878, "floridaview.js:257 man4"},
{(const void*)w11886, "floridaview.js:266 turtlelog"},
{(const void*)w11888, "floridaview.js:268 airboat"},
{(const void*)w11945, "floridaplaces.js:29 function"},
{(const void*)w11973, "floridaplaces.js:158 function"},
{(const void*)w12041, "floridaplaces.js:224 function"},
{(const void*)f12055, "floridaplaces.js:238 at14"},
{(const void*)f12080, "floridaplaces.js:262 x"},
{(const void*)w12190, "florida.js:89 function"},
{(const void*)w12299, "moonstamp.js:80 basalt"},
{(const void*)w12438, "mooncity.js:123 look"},
{(const void*)w12484, "moonlockview.js:11 role"},
{(const void*)w12495, "moonlockview.js:23 port"},
{(const void*)w12736, "japankit.js:89 sugi"},
{(const void*)w12812, "japantokyo.js:156 function"},
{(const void*)w12819, "japantokyo.js:208 stretch"},
{(const void*)w12875, "japanplaces.js:40 toriipath"},
{(const void*)w12905, "japanplaces.js:69 function"},
{(const void*)w12946, "japanlittles.js:18 function"},
{(const void*)w13180, "stamps.js:27 function"},
{(const void*)w13304, "sites.js:35 man"},
{(const void*)w13382, "sites.js:140 function"},
{(const void*)w13411, "sites.js:184 up"},
{(const void*)w13429, "sites.js:228 function"},
{(const void*)f13469, "stop.js:12 a2"}, {(const void*)w13469, "stop.js:12 a2"},
{(const void*)w13697, "moon.js:158 function"},
{(const void*)w13716, "moon.js:161 function"},
{(const void*)w13725, "moon.js:165 lake"},
{(const void*)w13732, "moon.js:167 function"},
{(const void*)w13791, "moon.js:242 function"},
{(const void*)w13811, "form3.js:88 ccw"},
{(const void*)w13812, "form3.js:88 convex"},
{(const void*)w14226, "scene.js:340 footAt"},
{(const void*)f14253, "sky.js:65 hi"},
{(const void*)w14298, "solid.js:4 sheet5"},
{(const void*)w14422, "traffic.js:248 face"},
{(const void*)w14470, "traffic.js:295 function"},
{(const void*)w14494, "traffic.js:355 back"},
{(const void*)w14589, "traffic.js:514 first"},
{(const void*)w14646, "traffic.js:626 moonrig"},
{(const void*)w14651, "traffic.js:632 regolith"},
{(const void*)f14756, "eight.js:509 q2"},
{(const void*)w14772, "v12.js:68 bonnet"},
{(const void*)w14811, "young.js:34 back3"},
{(const void*)w14845, "young.js:400 front"},
{(const void*)w14936, "street.js:340 front"},
{(const void*)w14998, "icons.js:271 front"},
{(const void*)w15122, "cars2.js:190 bonnet"},
{(const void*)w15162, "groupc.js:75 draw"},
{(const void*)w15163, "groupc.js:84 rear"},
{(const void*)w15211, "hoods.js:62 draw"},
{(const void*)w15248, "hoods.js:106 draw"},
{(const void*)f15268, "out.js:17 key7"},
{(const void*)w15319, "maker.js:6 mesh"},
{(const void*)w15427, "moonview.js:52 tunnel"},
{(const void*)f15544, "rear.js:36 edge5"},
{(const void*)w15559, "view.js:5 canAhead"},
{(const void*)w15583, "view.js:34 sure"},
{(const void*)f15642, "view.js:141 of3"},
{(const void*)w15649, "view.js:151 function"},
{(const void*)w15849, "glass.js:8 step"},
{(const void*)w15918, "scene.js:146 gap"},
{(const void*)w16037, "scene.js:608 function"},
{(const void*)w16065, "scene.js:679 function"},
{(const void*)w16121, "ride.js:13 end"},
{(const void*)w16157, "strip.js:13 constructor"},
{(const void*)w16160, "strip.js:15 event"},
{(const void*)w16247, "garage.js:16 chip2"},
{(const void*)w16263, "garage.js:41 function"},
{(const void*)w16301, "ground.js:24 stretch2"},
{(const void*)w16437, "surroundlife.js:25 function"},
{(const void*)w16461, "surroundlife.js:50 function"},
{(const void*)w16524, "surroundlife.js:116 function"},
{(const void*)w16656, "surround.js:45 function"},
{(const void*)w16708, "surround.js:99 function"},
{(const void*)w16720, "surround.js:112 function"},
{(const void*)w16721, "surround.js:113 function"},
{(const void*)w16798, "surround.js:186 sun_"},
{(const void*)w16921, "station.js:130 stopMusic"},
{(const void*)w16983, "station.js:240 function"},
{(const void*)w17026, "announcer.js:44 now"},
{(const void*)w17279, "venue.js:139 function"},
{(const void*)w17286, "venue.js:151 function"},
{(const void*)f17307, "venue.js:168 poly2"},
{(const void*)w17463, "tour.js:221 function"},
{(const void*)w17479, "tilt.js:11 reset"},
{(const void*)w17522, "pad.js:48 function"},
{(const void*)w17529, "pad.js:63 rumble"},
{(const void*)w17544, "rumble.js:41 function"},
{(const void*)w17548, "yearday.js:4 monthOf"},
{(const void*)w17565, "story.js:40 log"},
{(const void*)w17592, "story.js:95 log"},
{(const void*)w17630, "story.js:162 act"},
{(const void*)w17699, "story.js:281 none"},
{(const void*)w17709, "story.js:301 lines"},
{(const void*)w17723, "story.js:326 only"},
{(const void*)w17765, "story.js:391 tease"},
{(const void*)w17953, "career.js:300 hornsFor"},
{(const void*)w17973, "career.js:339 landOf3"},
{(const void*)w18004, "career.js:432 shownPace"},
{(const void*)w18067, "career.js:498 ok"},
{(const void*)w18188, "career.js:629 stage"},
{(const void*)w18274, "career.js:950 ch"},
{(const void*)w18279, "career.js:957 function"},
{(const void*)w18296, "career.js:967 function"},
{(const void*)w18487, "careerrun.js:114 function"},
{(const void*)w18509, "shoprudy.js:61 function"},
{(const void*)w18705, "shopollie.js:84 function"},
{(const void*)w18734, "shopollie.js:108 function"},
{(const void*)w18745, "shopollie.js:112 function"},
{(const void*)w18753, "shopollie.js:121 state"},
{(const void*)w18827, "shophome.js:1 HALF"},
{(const void*)w18927, "shophome.js:30 function"},
{(const void*)w18929, "shophome.js:31 function"},
{(const void*)w19078, "shopshed.js:57 function"},
{(const void*)w19105, "shopshed.js:94 loader"},
{(const void*)w19163, "shopshed.js:181 glitter"},
{(const void*)w19270, "shoplife.js:35 function"},
{(const void*)w19273, "shoplife.js:35 function"},
{(const void*)w19526, "shopview.js:13 function"},
{(const void*)w19603, "shopdeal.js:58 spot4"},
{(const void*)w19609, "shopdeal.js:81 pushed2"},
{(const void*)w19720, "firstplaces.js:68 function"},
{(const void*)w19735, "firstplaces.js:93 function"},
{(const void*)w19736, "firstplaces.js:94 function"},
{(const void*)f19836, "firstevening.js:112 at14"},
{(const void*)w19837, "firstevening.js:119 draw"},
{(const void*)w19866, "firstevening.js:168 function"},
{(const void*)f19927, "tin.js:54 make6"},
{(const void*)w19981, "lastweek.js:48 cross"},
{(const void*)w20058, "weekcard.js:84 function"},
{(const void*)w20088, "weekcard.js:107 function"},
{(const void*)w20369, "storyart.js:106 martas"},
{(const void*)w20512, "storyart.js:183 live"},
{(const void*)w20623, "storyart.js:221 live"},
{(const void*)w20625, "storyart.js:221 function"},
{(const void*)w20832, "careerview.js:197 function"},
{(const void*)w20861, "careerview.js:237 gained"},
{(const void*)w20900, "careerview.js:259 function"},
{(const void*)w20998, "main.js:223 function"},
{(const void*)w21003, "main.js:227 function"},
{(const void*)w21100, "main.js:303 ears3"},
{(const void*)w21166, "main.js:375 function"},
{(const void*)w21235, "main.js:425 function"},
{(const void*)w21305, "main.js:492 function"},
{(const void*)endOf55, nullptr}};
extern const size_t PLACED55 = sizeof PLACES55 / sizeof(Place);
