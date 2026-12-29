#include "game.hpp"
// surfaces 555
Value f7(Value top2_6250, Value land_6251, Value R3_6252, Value road6_6253, Value seed2_6254, Value id_6255, Value L2_6256, Value items_6257) { Globals& G = *now_; 
Value out7_6258 = Value(array());
(void)({ const Value t51 = top2_6250; ({ const Value t52[] = {Value(function(w8, "", 2, {seed2_6254, id_6255, top2_6250, L2_6256, out7_6258, land_6251}, 2))}; invoke(t51, NM(12), SITE(23), t52, uint32_t(1)); }); });
Value D9_6259 = ({ Value t53 = G.DIRT_58; element(t53, get(land_6251, NM(1), SITE(24))); }); Value share6_6260 = ({ const Value t58 = get(R3_6252, NM(13), SITE(25)); !t58.none() ? t58 : (truthy(({ const Value t57 = ({ const Value t56 = ({ const Value t55 = ({ const bool t54 = equal(road6_6253, TX(4)); !t54 ? Value(t54) : D9_6259; }); !truthy(t55) ? t55 : Value(!truthy(get(R3_6252, NM(15), SITE(27)))); }); !truthy(t56) ? t56 : Value(!truthy(get(R3_6252, NM(16), SITE(28)))); }); !truthy(t57) ? t57 : Value(!truthy(get(R3_6252, NM(17), SITE(29)))); })) ? get(D9_6259, NM(14), SITE(26)) : Value(0.0)); });
if ((less(share6_6260, Value(0.0), 1) && less(L2_6256, Value(6000.0), 1))) {
{ Box* k_6274 = box(Value(0.0));
for (bool t59 = false;; t59 = true) { if (t59) { k_6274 = box(k_6274->v); (k_6274->v = Value((num(k_6274->v) + 1.0)));
 } if (!({ double t60 = (num(add(k_6274->v, Value(0.5))) * 9000.0); (t60 < (num(L2_6256) - 2000.0)); })) break;
{

if (({ Value t61 = f10(0.0, seed2_6254, id_6255, k_6274); less(t61, Value((num(share6_6260) * 4.2)), 1); })) {
continue;
}
double a2_6276 = Jmax(1800.0, ({ double t62 = (num(k_6274->v) * 9000.0); (t62 + (5200.0 * num(f10(1.0, seed2_6254, id_6255, k_6274)))); })); double b_6277 = ({ double t63 = (num(L2_6256) - 1800.0); Jmin(t63, ((a2_6276 + 1200.0) + (1700.0 * num(f10(2.0, seed2_6254, id_6255, k_6274))))); });
if (truthy(({ const bool t66 = ((b_6277 - a2_6276) < 700.0); t66 ? Value(t66) : ({ const Value t64 = items_6257; ({ const Value t65[] = {Value(function(w11, "", 1, {Value(b_6277), Value(a2_6276)}, 2))}; invoke(t64, NM(8), SITE(30), t65, uint32_t(1)); }); }); }))) {
continue;
}
Value after_6279 = f12(b_6277, out7_6258); Value keep4_6280 = ({ const Value t67 = out7_6258; ({ const Value t68[] = {Value(function(w13, "", 1, {Value(a2_6276), Value(b_6277)}, 2))}; invoke(t67, NM(4), SITE(31), t68, uint32_t(1)); }); });
(void)({ const double t69 = 0.0; set(out7_6258, NM(7), Value(t69), SITE(32)); t69; });
(void)({ const Value t70 = out7_6258; ({ Arr* t71 = array(3); spread(t71, keep4_6280); t71->push(made(SHAPE(1), {Value(a2_6276), TX(5), Value(0.7), TX(5)})); t71->push(({ Obj* t72 = object(2); copyInto(t72, after_6279); t72->put(NM(0), Value(b_6277)); Value{t72}; })); const Value t71r = invoke(t70, NM(5), SITE(33), t71->a, uint32_t(t71->n)); keep(t71); t71r; }); });
(void)({ const Value t73 = out7_6258; ({ const Value t74[] = {Value(function(w14, "", 2, {}, 2))}; invoke(t73, NM(21), SITE(34), t74, uint32_t(1)); }); });
}
} }
}
return out7_6258;
}
// hull 7844
Value f66(Value p_6664) { 
(void)({ const Value t597 = p_6664; ({ const Value t598[] = {Value(function(w67, "", 2, {}, 2))}; invoke(t597, NM(21), SITE(487), t598, uint32_t(1)); }); });

return ({ Arr* t599 = array(2); spread(t599, f69(p_6664)); spread(t599, f69(({ const Value t601 = ({ Arr* t600 = array(1); spread(t600, p_6664); Value{t600}; }); invoke(t601, NM(177), SITE(488), nullptr, uint32_t(0)); }))); Value{t599}; });
}
// truss 8302
Value w110(const Call& c) { (void)c;   Box* P14_6907 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p_7017 = c[0]; Value q2_7018 = c[1]; Value n3_7019 = c[2]; Value colour_7020 = c[3]; Value t1049 = c[4]; if (t1049.undef()) t1049 = Value(0.8); Value w_7021 = t1049; 
Value l_7022 = listed({p_7017, q2_7018});
{ double e_7028 = 0.0;
for (; less(Value(e_7028), n3_7019, 0); (e_7028 = (e_7028 + 1.0))) {
(void)({ const Value t1051 = l_7022; ({ const Value t1052[] = {listed({f111(p_7017, (e_7028 / num(n3_7019))), f111(q2_7018, ((e_7028 + 1.0) / num(n3_7019)))}), listed({f111(q2_7018, (e_7028 / num(n3_7019))), f111(p_7017, ((e_7028 + 1.0) / num(n3_7019)))})}; invoke(t1051, NM(5), SITE(690), t1052, uint32_t(2)); }); });
} }
(void)({ const Value t1053 = P14_6907->v; ({ const Value t1054[] = {l_7022, colour_7020, w_7021}; invoke(t1053, NM(205), SITE(691), t1054, uint32_t(3)); }); });
return undefined;
}
// function 9822
Value w162(const Call& c) { (void)c;   const Value c2_7538 = c.fn->held_()[0];  const Value t2155 = listOf(c[0]); Value x_7569 = element(t2155, 0.0); Value y_7570 = element(t2155, 1.0); Value e_7571 = c[1]; 
return ({ const Value t2156 = c2_7538; const Value t2157 = element(t2156, (truthy(e_7571) ? TX(87) : TX(88))); ({ const Value t2158[] = {x_7569, add(y_7570, Value(0.4))}; call(t2157, t2156, t2158, uint32_t(2)); }); });
}
// by2 10230
Value f177(Value q2_7688, Value world_7665, Value dom_7676, Value c2_7673) { 
return ({ const Value t2356 = q2_7688; ({ const Value t2357[] = {Value(function(w178, "", 2, {world_7665, dom_7676, c2_7673}, 2))}; invoke(t2356, NM(21), SITE(1541), t2357, uint32_t(1)); }); });
}
// function 10230
Value w178(const Call& c) { Globals& G = *now_; (void)c;   const Value world_7665 = c.fn->held_()[0]; const Value dom_7676 = c.fn->held_()[1]; const Value c2_7673 = c.fn->held_()[2];  Value a2_7689 = c[0]; Value b_7690 = c[1]; 
return Value(({ Value t2362 = f176(1.0, ({ const Value t2358 = G.NAMES2_367; ({ const Value t2359[] = {a2_7689}; invoke(t2358, NM(328), SITE(1542), t2359, uint32_t(1)); }); }), world_7665, dom_7676, c2_7673); (num(t2362) - num(f176(1.0, ({ const Value t2360 = G.NAMES2_367; ({ const Value t2361[] = {b_7690}; invoke(t2360, NM(328), SITE(1543), t2361, uint32_t(1)); }); }), world_7665, dom_7676, c2_7673))); }));
}
// again3 16874
Value f285(Value what_8562, Value x2_8563, Value put__8394) { 
return ({ const Value t4380 = put__8394; ({ const Value t4381[] = {Value(function(w286, "", 1, {what_8562, x2_8563}, 2))}; invoke(t4380, NM(8), SITE(2794), t4381, uint32_t(1)); }); });
}
// rider 17549
Value f412(Value c2_9072, Value o_9073, Value T4_9074, Value ink_9075, double w_9076, double m3_9077) { Globals& G = *now_; 
Value R3_9078 = ({ Value t5140 = G.RIDER_558; element(t5140, get(o_9073, NM(107), SITE(3362))); });
if (truthy(({ const bool t5141 = !truthy(R3_9078); t5141 ? Value(t5141) : get(o_9073, NM(514), SITE(3363)); }))) {
return undefined;
}
double id_9079 = double(i32(num(get(o_9073, NM(1), SITE(3364)))) | i32(0.0)); double turn4_9080 = ((-num(({ const Value t5142 = get(o_9073, NM(516), SITE(3365)); truthy(t5142) ? t5142 : Value(0.0); }))) * 1.1); Value sk_9081 = ({ const Value t5143[] = {({ Value t5147 = G.SKIN2_542; element(t5147, ({ const Value t5144[] = {({ const Value t5146 = ({ Value t5145 = G.LOOK2_549; element(t5145, get(o_9073, NM(351), SITE(3366))); }); truthy(t5146) ? t5146 : get(G.LOOK2_549, NM(511), SITE(3367)); }), Value(id_9079), Value(1.0)}; call(G.of_541, undefined, t5144, uint32_t(3)); })); })}; call(T4_9074, undefined, t5143, uint32_t(1)); }); Value jac_9082 = ({ const Value t5148[] = {(truthy(get(R3_9078, NM(240), SITE(3368))) ? ({ const Value t5149[] = {listed({TX(224), TX(225), TX(226), TX(227), TX(228), TX(229)}), Value(id_9079), Value(2.0)}; call(G.of_541, undefined, t5149, uint32_t(3)); }) : ({ const Value t5150[] = {G.JACKET_545, Value(id_9079), Value(2.0)}; call(G.of_541, undefined, t5150, uint32_t(3)); }))}; call(T4_9074, undefined, t5148, uint32_t(1)); }); Value leg3_9083 = ({ const Value t5151[] = {(truthy(get(R3_9078, NM(240), SITE(3369))) ? TX(230) : ({ const Value t5152[] = {G.LEGS2_547, Value(id_9079), Value(3.0)}; call(G.of_541, undefined, t5152, uint32_t(3)); }))}; call(T4_9074, undefined, t5151, uint32_t(1)); }); Value foot7_9084 = ({ const Value t5153[] = {TX(231)}; call(T4_9074, undefined, t5153, uint32_t(1)); }); bool big3_9085 = (m3_9077 > 8.0);



if (truthy(get(R3_9078, NM(517), SITE(3370)))) {
{
(void)f415(M_PI, Value(true), R3_9078, leg3_9083, sk_9081, foot7_9084, turn4_9080, c2_9072, big3_9085, ink_9075, w_9076);
(void)f416(0.03, R3_9078, jac_9082, sk_9081, T4_9074, c2_9072, big3_9085, ink_9075, w_9076);
}
}
(void)f413(listed({get(R3_9078, NM(518), SITE(3371)), listed({Value((num(element(get(R3_9078, NM(519), SITE(3372)), 0.0)) - 0.02)), Value((num(element(get(R3_9078, NM(519), SITE(3373)), 1.0)) - 0.06))})}), 0.23, jac_9082, c2_9072, big3_9085, ink_9075, w_9076);
if (truthy(get(R3_9078, NM(517), SITE(3374)))) {
{
const Value t5154 = listOf(listed({f414(0.0, R3_9078, turn4_9080), f414(M_PI, R3_9078, turn4_9080)})); Value a2_9107 = element(t5154, 0.0); Value b_9108 = element(t5154, 1.0);
(void)({ const Value t5156 = ({ const Value t5155[] = {TX(232)}; call(T4_9074, undefined, t5155, uint32_t(1)); }); set(c2_9072, NM(131), t5156, SITE(3375)); t5156; });
(void)({ const Value t5158 = ({ const Value t5157[] = {Value(0.03), Value(w_9076)}; call(G.max_536, undefined, t5157, uint32_t(2)); }); set(c2_9072, NM(135), t5158, SITE(3376)); t5158; });
(void)({ const Value t5159[] = {c2_9072, listed({a2_9107, b_9108})}; call(G.line2_548, undefined, t5159, uint32_t(2)); });
(void)({ const Value t5160 = c2_9072; invoke(t5160, NM(136), SITE(3377), nullptr, uint32_t(0)); });
}
}
(void)f415(0.0, undefined, R3_9078, leg3_9083, sk_9081, foot7_9084, turn4_9080, c2_9072, big3_9085, ink_9075, w_9076);
double lean5_9090 = ({ Value t5161 = element(get(R3_9078, NM(519), SITE(3378)), 0.0); (num(t5161) - num(element(get(R3_9078, NM(518), SITE(3379)), 0.0))); }); Value hx7_9091 = add(add(element(get(R3_9078, NM(519), SITE(3380)), 0.0), Value(0.05)), Value((lean5_9090 * 0.22))); Value hy2_9092 = add(element(get(R3_9078, NM(519), SITE(3381)), 1.0), Value(0.16));
(void)({ Value t5162 = listed({listed({element(get(R3_9078, NM(519), SITE(3382)), 0.0), Value((num(element(get(R3_9078, NM(519), SITE(3383)), 1.0)) - 0.02))}), listed({hx7_9091, Value((num(hy2_9092) - 0.06))})}); f413(t5162, 0.09, (less(get(R3_9078, NM(520), SITE(3384)), Value(1.0), 1) ? jac_9082 : sk_9081), c2_9072, big3_9085, ink_9075, w_9076); });
(void)({ const double t5163 = w_9076; set(c2_9072, NM(135), Value(t5163), SITE(3385)); t5163; });
(void)({ const Value t5164 = ink_9075; set(c2_9072, NM(131), t5164, SITE(3386)); t5164; });
if (less(get(R3_9078, NM(520), SITE(3387)), Value(1.0), 1)) {
{
(void)({ const Value t5167 = ({ const Value t5165[] = {({ const Value t5166[] = {G.HELM_546, Value(id_9079), Value(4.0)}; call(G.of_541, undefined, t5166, uint32_t(3)); })}; call(T4_9074, undefined, t5165, uint32_t(1)); }); set(c2_9072, NM(49), t5167, SITE(3388)); t5167; });
(void)({ const Value t5168 = c2_9072; invoke(t5168, NM(132), SITE(3389), nullptr, uint32_t(0)); });
(void)({ const Value t5169 = c2_9072; ({ const Value t5170[] = {add(hx7_9091, Value(0.01)), add(hy2_9092, Value(0.02)), Value(0.145), Value(0.138), Value((-0.1)), Value(0.0), Value(G.TAU11_534)}; invoke(t5169, NM(133), SITE(3390), t5170, uint32_t(7)); }); });
(void)({ const Value t5171 = c2_9072; invoke(t5171, NM(134), SITE(3391), nullptr, uint32_t(0)); });
if (big3_9085) {
(void)({ const Value t5172 = c2_9072; invoke(t5172, NM(136), SITE(3392), nullptr, uint32_t(0)); });
}
(void)({ const Value t5174 = ({ const Value t5173[] = {TX(233)}; call(T4_9074, undefined, t5173, uint32_t(1)); }); set(c2_9072, NM(49), t5174, SITE(3393)); t5174; });
(void)({ const Value t5175 = c2_9072; invoke(t5175, NM(132), SITE(3394), nullptr, uint32_t(0)); });
(void)({ const Value t5176 = c2_9072; ({ const Value t5177[] = {add(hx7_9091, Value(0.03)), add(hy2_9092, Value(0.07))}; invoke(t5176, NM(139), SITE(3395), t5177, uint32_t(2)); }); });
(void)({ const Value t5178 = c2_9072; ({ const Value t5179[] = {add(hx7_9091, Value(0.15)), add(hy2_9092, Value(0.06))}; invoke(t5178, NM(138), SITE(3396), t5179, uint32_t(2)); }); });
(void)({ const Value t5180 = c2_9072; ({ const Value t5181[] = {add(hx7_9091, Value(0.17)), hy2_9092, add(hx7_9091, Value(0.14)), Value((num(hy2_9092) - 0.035))}; invoke(t5180, NM(322), SITE(3397), t5181, uint32_t(4)); }); });
(void)({ const Value t5182 = c2_9072; ({ const Value t5183[] = {add(hx7_9091, Value(0.05)), Value((num(hy2_9092) - 0.02))}; invoke(t5182, NM(138), SITE(3398), t5183, uint32_t(2)); }); });
(void)({ const Value t5184 = c2_9072; invoke(t5184, NM(134), SITE(3399), nullptr, uint32_t(0)); });
}
} else {
{
(void)({ const Value t5185 = sk_9081; set(c2_9072, NM(49), t5185, SITE(3400)); t5185; });
(void)({ const Value t5186 = c2_9072; invoke(t5186, NM(132), SITE(3401), nullptr, uint32_t(0)); });
(void)({ const Value t5187 = c2_9072; ({ const Value t5188[] = {add(hx7_9091, Value(0.01)), hy2_9092, Value(0.1), Value(0.12), Value((-0.1)), Value(0.0), Value(G.TAU11_534)}; invoke(t5187, NM(133), SITE(3402), t5188, uint32_t(7)); }); });
(void)({ const Value t5189 = c2_9072; invoke(t5189, NM(134), SITE(3403), nullptr, uint32_t(0)); });
if (big3_9085) {
(void)({ const Value t5190 = c2_9072; invoke(t5190, NM(136), SITE(3404), nullptr, uint32_t(0)); });
}
Value hat3_9109 = ({ const Value t5192 = get(R3_9078, NM(520), SITE(3405)); truthy(t5192) ? t5192 : Value(less(({ const Value t5191[] = {Value(id_9079), Value(58.0)}; call(G.hash_29, undefined, t5191, uint32_t(2)); }), Value(0.5), 0)); });
(void)({ const Value t5196 = ({ const Value t5193[] = {(truthy(hat3_9109) ? ({ const Value t5194[] = {G.HELM_546, Value(id_9079), Value(4.0)}; call(G.of_541, undefined, t5194, uint32_t(3)); }) : ({ const Value t5195[] = {G.HAIR2_543, Value(id_9079), Value(3.0)}; call(G.of_541, undefined, t5195, uint32_t(3)); }))}; call(T4_9074, undefined, t5193, uint32_t(1)); }); set(c2_9072, NM(49), t5196, SITE(3406)); t5196; });
(void)({ const Value t5197 = c2_9072; invoke(t5197, NM(132), SITE(3407), nullptr, uint32_t(0)); });
if (truthy(hat3_9109)) {
{
(void)({ const Value t5198 = c2_9072; ({ const Value t5199[] = {Value((num(hx7_9091) - 0.015)), add(hy2_9092, Value(0.045)), Value(0.14), Value(0.095), Value((-0.12)), Value(0.0), Value(M_PI)}; invoke(t5198, NM(133), SITE(3408), t5199, uint32_t(7)); }); });
(void)({ const Value t5200 = c2_9072; invoke(t5200, NM(137), SITE(3409), nullptr, uint32_t(0)); });
}
} else {
(void)({ const Value t5201 = c2_9072; ({ const Value t5202[] = {Value((num(hx7_9091) - 0.01)), add(hy2_9092, Value(0.02)), Value(0.115), Value(0.35), Value((M_PI * 1.2))}; invoke(t5201, NM(146), SITE(3410), t5202, uint32_t(5)); }); });
}
(void)({ const Value t5203 = c2_9072; invoke(t5203, NM(134), SITE(3411), nullptr, uint32_t(0)); });
if (truthy(({ const bool t5204 = big3_9085; !t5204 ? Value(t5204) : hat3_9109; }))) {
(void)({ const Value t5205 = c2_9072; invoke(t5205, NM(136), SITE(3412), nullptr, uint32_t(0)); });
}
}
}
(void)f416(0.0, R3_9078, jac_9082, sk_9081, T4_9074, c2_9072, big3_9085, ink_9075, w_9076);
if (less(get(o_9073, NM(521), SITE(3413)), Value(0.0), 1)) {
{
Value a2_9110 = listed({element(get(R3_9078, NM(519), SITE(3414)), 0.0), Value((num(element(get(R3_9078, NM(519), SITE(3415)), 1.0)) - 0.05))});
(void)f413(listed({a2_9110, listed({add(element(a2_9110, 0.0), Value(0.2)), add(element(a2_9110, 1.0), Value(0.16))}), listed({({ Value t5208 = add(element(a2_9110, 0.0), Value(0.26)); add(t5208, Value((0.05 * num(({ const Value t5206[] = {Value((num(({ const Value t5207 = get(o_9073, NM(94), SITE(3416)); truthy(t5207) ? t5207 : Value(0.0); })) * 9.0))}; call(G.sin_539, undefined, t5206, uint32_t(1)); }))))); }), add(element(a2_9110, 1.0), Value(0.44))})}), 0.085, jac_9082, c2_9072, big3_9085, ink_9075, w_9076);
}
}
return undefined;
}
// rect 22264
Value f494(Value a2_9782, Value b_9783, double W6_9784, double H5_9785, Value col_9786, Value ink_9787, Value area5_9770) { if (missing(ink_9787)) ink_9787 = Value(true); 
return ({ const Value t6938[] = {listed({listed({a2_9782, b_9783}), listed({add(a2_9782, Value(W6_9784)), b_9783}), listed({add(a2_9782, Value(W6_9784)), add(b_9783, Value(H5_9785))}), listed({a2_9782, add(b_9783, Value(H5_9785))})}), col_9786, ink_9787}; call(area5_9770, undefined, t6938, uint32_t(3)); });
}
// headAt 23011
Value f595(Value f3_9989, Box* c2_9849, Value N8_9916, Value face4_9923, double squeeze2_9922, double hs_9914, Value ha_9917) { 
(void)({ const Value t7870 = c2_9849->v; invoke(t7870, NM(54), SITE(5113), nullptr, uint32_t(0)); });
(void)({ const Value t7871 = c2_9849->v; ({ const Value t7872[] = {element(N8_9916, 0.0), element(N8_9916, 1.0)}; invoke(t7871, NM(153), SITE(5114), t7872, uint32_t(2)); }); });
if (truthy(face4_9923)) {
{
(void)({ const Value t7873 = c2_9849->v; ({ const Value t7874[] = {Value(0.03), Value(0.02)}; invoke(t7873, NM(153), SITE(5115), t7874, uint32_t(2)); }); });
(void)({ const Value t7875 = c2_9849->v; ({ const Value t7876[] = {Value((squeeze2_9922 * hs_9914)), Value(hs_9914)}; invoke(t7875, NM(128), SITE(5116), t7876, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t7877 = c2_9849->v; ({ const Value t7878[] = {ha_9917}; invoke(t7877, NM(526), SITE(5117), t7878, uint32_t(1)); }); });
(void)({ const Value t7879 = c2_9849->v; ({ const Value t7880[] = {Value((hs_9914 * squeeze2_9922)), Value(hs_9914)}; invoke(t7879, NM(128), SITE(5118), t7880, uint32_t(2)); }); });
}
}
(void)call(f3_9989, undefined, nullptr, uint32_t(0));
(void)({ const Value t7881 = c2_9849->v; invoke(t7881, NM(61), SITE(5119), nullptr, uint32_t(0)); });
return undefined;
}
// function 23249
Value w603(const Call& c) { (void)c;     Value l_10067 = c[0]; 
return get(l_10067, NM(305), SITE(5319));
}
// part 25029
Value f662(Value key7_10569, Value box10_10570, Value f3_10571, Box* c2_10522, Value base9_10530, Value fine_10532, Value near11_10531, Value close3_10533, Value al_10534, Box* A3_10546, Value K_10527) { Globals& G = *now_; 
return ({ const Value t10352[] = {c2_10522->v, add(add(add(add(add(key7_10569, TX(583)), base9_10530), fine_10532), near11_10531), close3_10533), box10_10570, Value(function(w663, "", 1, {Value(reinterpret_cast<uint64_t>(c2_10522), 0), al_10534, Value(reinterpret_cast<uint64_t>(A3_10546), 0), K_10527, f3_10571}, 2))}; call(G.still3_708, undefined, t10352, uint32_t(4)); });
}
// r 27534
Value f777(Value n4_11377, Value i_11358) { Globals& G = *now_; 
return ({ const Value t12407[] = {({ const Value t12408 = get(i_11358, NM(72), SITE(8006)); truthy(t12408) ? t12408 : Value(1.0); }), n4_11377}; call(G.hash_29, undefined, t12407, uint32_t(2)); });
}
Value w777(const Call& c) { (void)c; const Value i_11358 = c.fn->held_()[0]; return Value(f777(c[0], i_11358)); }
// function 28074
static Sleeper g830(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_11583 = c.fn->held_()[0]; const Value i_11597 = c.fn->held_()[1]; const Value a2_11596 = c.fn->held_()[2];  
(void)(co_await Each{({ const Value t13179 = S37_11583; ({ const Value t13180[] = {Value((num(i_11597) * 0.3))}; invoke(t13179, NM(822), SITE(8367), t13180, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t13181 = a2_11596; ({ const Value t13182[] = {Value(1.0), made(SHAPE(169), {Value((1.0 - (0.05 * num(i_11597))))})}; invoke(t13181, NM(892), SITE(8368), t13182, uint32_t(2)); }); })});
co_return undefined;
}
Value w830(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g830(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 28676
Value w935(const Call& c) { (void)c;   const Value S37_11809 = c.fn->held_()[0];  Value i_11814 = c[0]; 
return ({ const Value t14513 = S37_11809; ({ const Value t14514[] = {TX(909), add(get(S37_11809, NM(0), SITE(9284)), Value(0.9)), Value(({ Value t14515 = get(S37_11809, NM(74), SITE(9285)); (num(t14515) - (0.02 * num(i_11814))); })), made(SHAPE(193), {Value((num(i_11814) * 0.36)), TX(1014)})}; invoke(t14513, NM(895), SITE(9286), t14514, uint32_t(4)); }); });
}
// n 28951
Value w982(const Call& c) { (void)c;     Value S37_11908 = c[0]; 
return ({ const Value t15067 = S37_11908; ({ const Value t15068[] = {Value(3.0), Value(4.0)}; invoke(t15067, NM(887), SITE(9681), t15068, uint32_t(2)); }); });
}
// moonhop 29002
static Sleeper g994(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_11929 = c[0]; Value a2_11930 = c[1]; Value x_11931 = c[2]; 
double d_11932 = (less(x_11931, get(a2_11930, NM(0), SITE(9764)), 1) ? 1.0 : (-1.0));
(void)({ const double t15205 = d_11932; set(a2_11930, NM(85), Value(t15205), SITE(9765)); t15205; });
while ((((num(x_11931) - num(get(a2_11930, NM(0), SITE(9766)))) * d_11932) > 0.0)) {
{
{ double n3_11934 = 0.0;
for (; truthy(({ const bool t15209 = (n3_11934 < 600.0); !t15209 ? Value(t15209) : ({ const Value t15207 = get(S37_11929, NM(839), SITE(9767)); ({ const Value t15208[] = {add(get(a2_11930, NM(0), SITE(9768)), Value((d_11932 * 1.7))), get(a2_11930, NM(74), SITE(9769)), get(a2_11930, NM(0), SITE(9770)), get(a2_11930, NM(74), SITE(9771))}; invoke(t15207, NM(909), SITE(9772), t15208, uint32_t(4)); }); }); })); (n3_11934 = (n3_11934 + 1.0))) {
(void)(co_await Rest{undefined});
} }
double t_11933 = 0.0;
(void)({ const Value t15210 = TX(931); set(a2_11930, NM(84), t15210, SITE(9773)); t15210; });
while ((t_11933 < 1.0)) {
{
Value dt_11935 = (co_await Rest{undefined});
(void)(t_11933 = ({ double t15211 = t_11933; (t15211 + (num(dt_11935) / 1.5)); }));
(void)({ const Value t15212 = a2_11930; const Value t15214 = get(t15212, NM(0), SITE(9774)); const Value t15215 = add(t15214, Value(((d_11932 * 0.9) * num(dt_11935)))); set(t15212, NM(0), t15215, SITE(9775)); t15215; });
(void)({ const double t15217 = ({ double t15216 = (3.0 * t_11933); (t15216 * (1.0 - t_11933)); }); set(a2_11930, NM(603), Value(t15217), SITE(9776)); t15217; });
}
}
(void)({ const double t15218 = 0.0; set(a2_11930, NM(603), Value(t15218), SITE(9777)); t15218; });
(void)({ const Value t15219 = TX(48); set(a2_11930, NM(84), t15219, SITE(9778)); t15219; });
(void)(co_await Each{({ const Value t15220 = S37_11929; ({ const Value t15221[] = {Value(0.25)}; invoke(t15220, NM(822), SITE(9779), t15221, uint32_t(1)); }); })});
}
}
co_return undefined;
}
Value w994(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g994(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 29033
static Sleeper g996(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value CREW_11571 = c.fn->held_()[0]; Value S37_11938 = c[0]; 
Value a2_11939 = ({ const Value t15249 = S37_11938; ({ const Value t15250[] = {({ const Value t15251 = S37_11938; ({ const Value t15252[] = {TX(660), ({ Obj* t15253 = object(2); copyInto(t15253, CREW_11571); t15253->put(NM(623), ({ 0.0; undefined; })); Value{t15253}; })}; invoke(t15251, NM(877), SITE(9795), t15252, uint32_t(2)); }); }), TX(35)}; invoke(t15249, NM(888), SITE(9796), t15250, uint32_t(2)); }); }); Value b_11940 = ({ const Value t15254 = S37_11938; ({ const Value t15255[] = {({ const Value t15256 = S37_11938; ({ const Value t15257[] = {TX(660), ({ Obj* t15258 = object(3); copyInto(t15258, CREW_11571); t15258->put(NM(623), ({ 0.0; undefined; })); t15258->put(NM(115), Value(0.0)); Value{t15258}; })}; invoke(t15256, NM(877), SITE(9797), t15257, uint32_t(2)); }); }), TX(35)}; invoke(t15254, NM(888), SITE(9798), t15255, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t15259 = S37_11938; ({ const Value t15260[] = {({ const Value t15261 = a2_11939; ({ const Value t15262[] = {add(get(S37_11938, NM(0), SITE(9799)), Value(0.6)), get(S37_11938, NM(74), SITE(9800)), made(SHAPE(179), {Value(true)})}; invoke(t15261, NM(886), SITE(9801), t15262, uint32_t(3)); }); }), ({ const Value t15263 = b_11940; ({ const Value t15264[] = {Value((num(get(S37_11938, NM(0), SITE(9802))) - 0.6)), get(S37_11938, NM(74), SITE(9803)), made(SHAPE(179), {Value(true)})}; invoke(t15263, NM(886), SITE(9804), t15264, uint32_t(3)); }); })}; invoke(t15259, NM(232), SITE(9805), t15260, uint32_t(2)); }); })});
(void)({ const double t15266 = ({ const double t15265 = 1.0; set(b_11940, NM(85), Value(t15265), SITE(9806)); t15265; }); set(a2_11939, NM(85), Value(t15266), SITE(9807)); t15266; });
(void)(co_await Each{({ const Value t15267 = S37_11938; ({ const Value t15268[] = {({ const Value t15269 = a2_11939; ({ const Value t15270[] = {TX(940), Value(3.0)}; invoke(t15269, NM(890), SITE(9808), t15270, uint32_t(2)); }); }), ({ const Value t15271 = b_11940; ({ const Value t15272[] = {TX(889), Value(3.4)}; invoke(t15271, NM(890), SITE(9809), t15272, uint32_t(2)); }); })}; invoke(t15267, NM(232), SITE(9810), t15268, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15273 = S37_11938; ({ const Value t15274[] = {({ const Value t15275 = a2_11939; ({ const Value t15276[] = {TX(889), Value(3.4)}; invoke(t15275, NM(890), SITE(9811), t15276, uint32_t(2)); }); }), ({ const Value t15277 = b_11940; ({ const Value t15278[] = {TX(889), Value(3.4)}; invoke(t15277, NM(890), SITE(9812), t15278, uint32_t(2)); }); })}; invoke(t15273, NM(232), SITE(9813), t15274, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15279 = a2_11939; ({ const Value t15280[] = {TX(47), Value(1.5)}; invoke(t15279, NM(890), SITE(9814), t15280, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15281 = S37_11938; ({ const Value t15282[] = {({ const Value t15283 = a2_11939; ({ const Value t15284[] = {TX(668)}; invoke(t15283, NM(892), SITE(9815), t15284, uint32_t(1)); }); }), ({ const Value t15285 = b_11940; ({ const Value t15286[] = {TX(668)}; invoke(t15285, NM(892), SITE(9816), t15286, uint32_t(1)); }); })}; invoke(t15281, NM(232), SITE(9817), t15282, uint32_t(2)); }); })});
co_return undefined;
}
Value w996(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g996(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 29783
Value w1100(const Call& c) { (void)c;   const Value a2_12165 = c.fn->held_()[0];  Value q2_12170 = c[0]; 
return Value(!equal(q2_12170, a2_12165));
}
// function 29803
static Sleeper g1101(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value a2_12165 = c.fn->held_()[0]; const Value c2_12169 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t16964 = a2_12165; ({ const Value t16965[] = {Value((num(get(c2_12169, NM(0), SITE(10928))) - 0.6)), get(c2_12169, NM(77), SITE(10929))}; invoke(t16964, NM(886), SITE(10930), t16965, uint32_t(2)); }); })});
(void)({ const bool t16966 = true; set(a2_12165, NM(896), Value(t16966), SITE(10931)); t16966; });
co_return undefined;
}
Value w1101(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1101(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30020
static Sleeper g1110(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12208 = c[0]; 
Value s2_12209 = ({ const Value t17416 = S37_12208; ({ const Value t17417[] = {Value((-1.0)), Value(1.0)}; invoke(t17416, NM(887), SITE(11231), t17417, uint32_t(2)); }); }); Value l_12210 = ({ const Value t17418[] = {S37_12208, listed({TX(665), TX(665)}), Value(2.0), (less(s2_12209, Value(0.0), 1) ? TX(32) : TX(35))}; call(G.group2_923, undefined, t17418, uint32_t(4)); });
(void)(co_await Each{({ const Value t17419 = S37_12208; ({ Arr* t17420 = array(1); spread(t17420, ({ const Value t17421 = l_12210; ({ const Value t17422[] = {Value(function(w1111, "", 2, {S37_12208, s2_12209}, 2))}; invoke(t17421, NM(41), SITE(11232), t17422, uint32_t(1)); }); })); const Value t17420r = invoke(t17419, NM(232), SITE(11233), t17420->a, uint32_t(t17420->n)); keep(t17420); t17420r; }); })});
(void)({ const Value t17423 = TX(657); set(element(l_12210, 0.0), NM(10), t17423, SITE(11234)); t17423; });
Value h4_12211 = ({ const Value t17424 = S37_12208; ({ const Value t17425[] = {TX(1078), null, made(SHAPE(185), {(less(s2_12209, Value(0.0), 1) ? Value((num(element(get(S37_12208, NM(288), SITE(11235)), 0.0)) - 2.0)) : add(element(get(S37_12208, NM(288), SITE(11236)), 1.0), Value(2.0))), get(S37_12208, NM(74), SITE(11237))})}; invoke(t17424, NM(889), SITE(11238), t17425, uint32_t(3)); }); }); Value g_12212 = ({ const Value t17430 = ({ const Value t17426 = S37_12208; ({ const Value t17427[] = {Value(0.5)}; invoke(t17426, NM(571), SITE(11239), t17427, uint32_t(1)); }); }); !truthy(t17430) ? t17430 : ({ const Value t17428 = S37_12208; ({ const Value t17429[] = {TX(1078), null, made(SHAPE(185), {(less(s2_12209, Value(0.0), 1) ? Value((num(element(get(S37_12208, NM(288), SITE(11240)), 0.0)) - 5.0)) : add(element(get(S37_12208, NM(288), SITE(11241)), 1.0), Value(5.0))), Value((num(get(S37_12208, NM(74), SITE(11242))) - 0.2))})}; invoke(t17428, NM(889), SITE(11243), t17429, uint32_t(3)); }); }); });
(void)({ const Value t17431 = S37_12208; ({ const Value t17432[] = {TX(1078), Value((-8.0)), h4_12211}; invoke(t17431, NM(870), SITE(11244), t17432, uint32_t(3)); }); });
(void)({ const Value t17433 = S37_12208; ({ const Value t17434[] = {({ const Value t17435 = element(l_12210, 0.0); ({ const Value t17436[] = {TX(656), Value(3.0), made(SHAPE(92), {TX(657)})}; invoke(t17435, NM(890), SITE(11245), t17436, uint32_t(3)); }); })}; invoke(t17433, NM(283), SITE(11246), t17434, uint32_t(1)); }); });
if (truthy(g_12212)) {
(void)({ const Value t17437 = S37_12208; ({ const Value t17438[] = {({ const Value t17439 = g_12212; ({ const Value t17440[] = {Value(({ Value t17441 = get(S37_12208, NM(0), SITE(11247)); (num(t17441) - (num(s2_12209) * 3.4)); })), Value((num(get(S37_12208, NM(74), SITE(11248))) - 0.2)), made(SHAPE(169), {Value(2.4)})}; invoke(t17439, NM(886), SITE(11249), t17440, uint32_t(3)); }); })}; invoke(t17437, NM(283), SITE(11250), t17438, uint32_t(1)); }); });
}
(void)(co_await Each{({ const Value t17442 = h4_12211; ({ const Value t17443[] = {Value(({ Value t17444 = get(S37_12208, NM(0), SITE(11251)); (num(t17444) - (num(s2_12209) * 2.0)); })), get(S37_12208, NM(74), SITE(11252)), made(SHAPE(169), {Value(3.0)})}; invoke(t17442, NM(886), SITE(11253), t17443, uint32_t(3)); }); })});
(void)({ const Value t17445 = S37_12208; ({ const Value t17446[] = {TX(967), Value((-8.0)), element(l_12210, 0.0)}; invoke(t17445, NM(870), SITE(11254), t17446, uint32_t(3)); }); });
(void)({ Value t17448 = element(l_12210, 0.0); ({ const Value t17447 = ({ 0.0; undefined; }); set(t17448, NM(10), t17447, SITE(11255)); t17447; }); });
Value b_12213 = ({ const Value t17449 = S37_12208; ({ const Value t17450[] = {TX(308), Value(({ Value t17451 = get(S37_12208, NM(0), SITE(11256)); (num(t17451) - (num(s2_12209) * 0.4)); })), get(S37_12208, NM(74), SITE(11257))}; invoke(t17449, NM(895), SITE(11258), t17450, uint32_t(3)); }); });
(void)({ const Value t17452 = S37_12208; ({ const Value t17453[] = {({ const Value t17454 = S37_12208; ({ Arr* t17455 = array(1); spread(t17455, ({ const Value t17456 = l_12210; ({ const Value t17457[] = {Value(function(w1112, "", 1, {S37_12208, s2_12209}, 2))}; invoke(t17456, NM(41), SITE(11259), t17457, uint32_t(1)); }); })); const Value t17455r = invoke(t17454, NM(232), SITE(11260), t17455->a, uint32_t(t17455->n)); keep(t17455); t17455r; }); })}; invoke(t17452, NM(283), SITE(11261), t17453, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t17458 = h4_12211; ({ const Value t17459[] = {Value(({ Value t17460 = get(S37_12208, NM(0), SITE(11262)); (num(t17460) - (num(s2_12209) * 0.8)); })), get(S37_12208, NM(74), SITE(11263)), made(SHAPE(169), {Value(1.4)})}; invoke(t17458, NM(886), SITE(11264), t17459, uint32_t(3)); }); })});
(void)({ const double t17461 = 1.0; set(h4_12211, NM(727), Value(t17461), SITE(11265)); t17461; });
(void)({ const Value t17462 = S37_12208; ({ const Value t17463[] = {TX(1126), Value((-12.0)), h4_12211}; invoke(t17462, NM(870), SITE(11266), t17463, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t17464 = S37_12208; ({ const Value t17465[] = {({ const Value t17466 = S37_12208; ({ const Value t17467[] = {Value(6.0), Value(10.0)}; invoke(t17466, NM(86), SITE(11267), t17467, uint32_t(2)); }); })}; invoke(t17464, NM(822), SITE(11268), t17465, uint32_t(1)); }); })});
(void)({ const double t17468 = 0.0; set(h4_12211, NM(727), Value(t17468), SITE(11269)); t17468; });
(void)({ const bool t17469 = true; set(b_12213, NM(896), Value(t17469), SITE(11270)); t17469; });
(void)({ const Value t17470 = S37_12208; ({ const Value t17471[] = {TX(1078), Value((-8.0)), h4_12211}; invoke(t17470, NM(870), SITE(11271), t17471, uint32_t(3)); }); });
Value m3_12214 = ({ const Value t17472 = S37_12208; ({ const Value t17473[] = {TX(888), (less(s2_12209, Value(0.0), 1) ? TX(32) : TX(35))}; invoke(t17472, NM(888), SITE(11272), t17473, uint32_t(2)); }); });
(void)({ const Value t17474 = TX(609); set(m3_12214, NM(10), t17474, SITE(11273)); t17474; });
(void)(co_await Each{({ const Value t17475 = m3_12214; ({ const Value t17476[] = {({ Value t17477 = get(S37_12208, NM(0), SITE(11274)); add(t17477, Value((num(s2_12209) * 2.4))); }), get(S37_12208, NM(74), SITE(11275))}; invoke(t17475, NM(886), SITE(11276), t17476, uint32_t(2)); }); })});
(void)({ const Value t17478 = S37_12208; ({ const Value t17479[] = {TX(1034), Value((-10.0)), m3_12214}; invoke(t17478, NM(870), SITE(11277), t17479, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t17480 = m3_12214; ({ const Value t17481[] = {TX(771), Value(1.6), made(SHAPE(171), {Value((-num(s2_12209)))})}; invoke(t17480, NM(890), SITE(11278), t17481, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t17482 = S37_12208; ({ const Value t17483[] = {({ const Value t17484 = m3_12214; ({ const Value t17485[] = {TX(610), Value(3.0), made(SHAPE(171), {Value((-num(s2_12209)))})}; invoke(t17484, NM(890), SITE(11279), t17485, uint32_t(3)); }); }), ({ const Value t17486 = Value(function(w1113, "", 0, {h4_12211, s2_12209, S37_12208}, 0)); call(t17486, undefined, nullptr, uint32_t(0)); }), (truthy(g_12212) ? ({ const Value t17487 = Value(function(w1114, "", 0, {g_12212, s2_12209, S37_12208}, 0)); call(t17487, undefined, nullptr, uint32_t(0)); }) : ({ const Value t17488 = S37_12208; ({ const Value t17489[] = {Value(0.0)}; invoke(t17488, NM(822), SITE(11280), t17489, uint32_t(1)); }); }))}; invoke(t17482, NM(232), SITE(11281), t17483, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t17490 = m3_12214; ({ const Value t17491[] = {TX(663), Value(3.0)}; invoke(t17490, NM(890), SITE(11282), t17491, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17492 = m3_12214; ({ const Value t17493[] = {s2_12209}; invoke(t17492, NM(892), SITE(11283), t17493, uint32_t(1)); }); })});
co_return undefined;
}
Value w1110(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1110(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30088
Value w1119(const Call& c) { (void)c;   const Value S37_12218 = c.fn->held_()[0];   
return ({ const bool t17606 = less(get(get(S37_12218, NM(907), SITE(11376)), NM(915), SITE(11377)), Value(0.4), 1); t17606 ? Value(t17606) : get(get(S37_12218, NM(907), SITE(11378)), NM(753), SITE(11379)); });
}
// function 33056
Value w1337(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_12863 = c.fn->held_()[0];  Value a2_12865 = c[0]; Value i_12866 = c[1]; 
return ({ const Value t21653 = a2_12865; ({ const Value t21654[] = {Value(({ double t21655 = (num(get(S37_12863, NM(0), SITE(13986))) - 1.4); (t21655 + (num(i_12866) * 1.4)); })), get(S37_12863, NM(74), SITE(13987)), G.slow2_948}; invoke(t21653, NM(886), SITE(13988), t21654, uint32_t(3)); }); });
}
// function 34629
Value w1416(const Call& c) { (void)c;     Value e_13154 = c[0]; 
return ({ const Value t22675 = ({ const Value t22673 = Value(Jmax(0.0, Jmin(255.0, Jround(num(e_13154))))); ({ const Value t22674[] = {Value(16.0)}; invoke(t22673, NM(954), SITE(14736), t22674, uint32_t(1)); }); }); ({ const Value t22676[] = {Value(2.0), TX(33)}; invoke(t22675, NM(955), SITE(14737), t22676, uint32_t(2)); }); });
}
// go4 40856
Value f1514(Value P14_14055, Value Q_14056, double d2_14057) { 
double l_14058 = ({ const double t24582 = ({ double t24581 = ({ Value t24579 = element(Q_14056, 0.0); (num(t24579) - num(element(P14_14055, 0.0))); }); Jhypot(t24581, ({ Value t24580 = element(Q_14056, 1.0); (num(t24580) - num(element(P14_14055, 1.0))); })); }); truthy(t24582) ? t24582 : 1.0; }); double m3_14059 = (Jmin(d2_14057, (l_14058 * 0.4)) / l_14058);
return listed({({ Value t24584 = element(P14_14055, 0.0); add(t24584, Value((({ Value t24583 = element(Q_14056, 0.0); (num(t24583) - num(element(P14_14055, 0.0))); }) * m3_14059))); }), ({ Value t24586 = element(P14_14055, 1.0); add(t24586, Value((({ Value t24585 = element(Q_14056, 1.0); (num(t24585) - num(element(P14_14055, 1.0))); }) * m3_14059))); })});
}
// function 41172
Value w1540(const Call& c) { (void)c;   const Value ax2_14223 = c.fn->held_()[0];  Value q2_14233 = c[0]; 
return ({ Obj* t24932 = object(2); copyInto(t24932, q2_14233); t24932->put(NM(571), f1539(get(q2_14233, NM(202), SITE(16337)), ax2_14223)); Value{t24932}; });
}
// one7 44044
Value f1756(Value X02_15498, Value X12_15499, Value z0_15500, Value z1_15501, Value c2_15489, Value PX_15490, Value PY_15491, Value H5_15496) { 
(void)({ const Value t27854 = c2_15489; ({ const Value t27855[] = {({ const Value t27856[] = {X02_15498, z0_15500}; call(PX_15490, undefined, t27856, uint32_t(2)); }), ({ const Value t27857[] = {({ const Value t27858[] = {X02_15498}; call(H5_15496, undefined, t27858, uint32_t(1)); }), z0_15500}; call(PY_15491, undefined, t27857, uint32_t(2)); })}; invoke(t27854, NM(139), SITE(18456), t27855, uint32_t(2)); }); });
(void)({ const Value t27859 = c2_15489; ({ const Value t27860[] = {({ const Value t27861[] = {X12_15499, z0_15500}; call(PX_15490, undefined, t27861, uint32_t(2)); }), ({ const Value t27862[] = {({ const Value t27863[] = {X12_15499}; call(H5_15496, undefined, t27863, uint32_t(1)); }), z0_15500}; call(PY_15491, undefined, t27862, uint32_t(2)); })}; invoke(t27859, NM(138), SITE(18457), t27860, uint32_t(2)); }); });
(void)({ const Value t27864 = c2_15489; ({ const Value t27865[] = {({ const Value t27866[] = {X12_15499, z1_15501}; call(PX_15490, undefined, t27866, uint32_t(2)); }), ({ const Value t27867[] = {({ const Value t27868[] = {X12_15499}; call(H5_15496, undefined, t27868, uint32_t(1)); }), z1_15501}; call(PY_15491, undefined, t27867, uint32_t(2)); })}; invoke(t27864, NM(138), SITE(18458), t27865, uint32_t(2)); }); });
(void)({ const Value t27869 = c2_15489; ({ const Value t27870[] = {({ const Value t27871[] = {X02_15498, z1_15501}; call(PX_15490, undefined, t27871, uint32_t(2)); }), ({ const Value t27872[] = {({ const Value t27873[] = {X02_15498}; call(H5_15496, undefined, t27873, uint32_t(1)); }), z1_15501}; call(PY_15491, undefined, t27872, uint32_t(2)); })}; invoke(t27869, NM(138), SITE(18459), t27870, uint32_t(2)); }); });
(void)({ const Value t27874 = c2_15489; invoke(t27874, NM(137), SITE(18460), nullptr, uint32_t(0)); });
return undefined;
}
// f3 44838
Value w1776(const Call& c) { Globals& G = *now_; (void)c;   const Value t0_15855 = c.fn->held_()[0]; const Value t1_15856 = c.fn->held_()[1]; const double W6_15839 = num(c.fn->held_()[2]); const Value size2_15858 = c.fn->held_()[3]; const Value q2_15854 = c.fn->held_()[4]; const Value wide4_15857 = c.fn->held_()[5]; const Value seed2_15835 = c.fn->held_()[6]; const Value ends4_15859 = c.fn->held_()[7]; const Value p_15837 = c.fn->held_()[8];  Value x_15860 = c[0]; Value y_15861 = c[1]; 
double t_15862 = Jmax(0.02, num(({ const Value t28419[] = {t0_15855, t1_15856, y_15861}; call(G.mix_26, undefined, t28419, uint32_t(3)); }))); double Z5_15863 = (1.0 / t_15862); double u_15864 = (((num(x_15860) / W6_15839) * 2.0) - 1.0); Value lod_15865 = ({ const Value t28420[] = {Value((t_15862 * num(size2_15858))), Value(0.05), Value(0.2)}; call(G.ease_28, undefined, t28420, uint32_t(3)); });
(void)({ const Value t28421[] = {Value((((u_15864 * num(wide4_15857)) * Z5_15863) * num(size2_15858))), Value((Z5_15863 * num(size2_15858))), lod_15865}; call(q2_15854, undefined, t28421, uint32_t(3)); });
double e_15866 = ({ double t28430 = ({ double t28427 = (1.0 - num(({ const Value t28422[] = {Value((std::fabs(u_15864) + (0.22 * num(({ const Value t28423[] = {Value(({ double t28424 = (num(x_15860) * 0.16); (t28424 + (num(seed2_15835) * 0.137)); })), Value(((num(y_15861) * 0.22) + 0.5))}; call(G.fb_1196, undefined, t28423, uint32_t(2)); }))))), Value((1.0 - (num(ends4_15859) * 3.0))), Value(0.97)}; call(G.ease_28, undefined, t28422, uint32_t(3)); }))); (t28427 * num(({ const Value t28425[] = {y_15861, Value((-0.02)), ({ const Value t28426 = get(p_15837, NM(423), SITE(18627)); !t28426.none() ? t28426 : Value(0.22); })}; call(G.ease_28, undefined, t28425, uint32_t(3)); }))); }); (t28430 * (1.0 - num(({ const Value t28428[] = {y_15861, ({ const Value t28429 = get(p_15837, NM(401), SITE(18628)); !t28429.none() ? t28429 : Value(0.86); }), Value(1.02)}; call(G.ease_28, undefined, t28428, uint32_t(3)); })))); });
(void)(G.A_1198 = Value((num(({ const Value t28431[] = {Value(({ double t28432 = (num(G.A_1198) * ((1.25 * e_15866) - (0.25 * (1.0 - e_15866)))); (t28432 - ((0.35 * (1.0 - e_15866)) * (1.0 - num(G.A_1198)))); }))}; call(G.clamp_25, undefined, t28431, uint32_t(1)); })) * Jmin(1.0, (e_15866 * 4.0)))));
return undefined;
}
// light2 48546
Value f1832(Value q2_16606) { Globals& G = *now_; 
double D9_16607 = (M_PI / 180.0); Value angle_16608 = (truthy(get(q2_16606, NM(40), SITE(19416))) ? Value(function(w1833, "", 1, {}, 2)) : get(global(NM(39), SITE(19414)), NM(1277), SITE(19415))); Value bend3_16609 = get(q2_16606, NM(411), SITE(19417));
if (truthy(({ Value t29677; t29677 = ({ const Value t29678 = bend3_16609; if (t29678.none()) goto L29676; get(t29678, NM(1278), SITE(19418)); }); L29676: t29677; }))) {
(void)(q2_16606 = ({ const Value t29682 = ({ const Value t29679 = bend3_16609; ({ const Value t29680[] = {({ Obj* t29681 = object(1); copyInto(t29681, q2_16606); Value{t29681}; })}; invoke(t29679, NM(1278), SITE(19419), t29680, uint32_t(1)); }); }); truthy(t29682) ? t29682 : q2_16606; }));
}
Value el2_16610 = ({ const Value t29683[] = {get(q2_16606, NM(290), SITE(19420)), Value((-18.0)), Value(65.0)}; call(G.clamp_25, undefined, t29683, uint32_t(3)); }); Value half5_16611 = ({ const Value t29684 = get(q2_16606, NM(314), SITE(19421)); !t29684.none() ? t29684 : Value(1.0); }); Value t_16612 = ({ const Value t29685 = get(q2_16606, NM(93), SITE(19422)); !t29685.none() ? t29685 : Value(0.0); }); Value seed2_16613 = ({ const Value t29686 = get(q2_16606, NM(72), SITE(19423)); !t29686.none() ? t29686 : Value(1.0); }); Value az_16614 = ({ const Value t29687 = get(q2_16606, NM(293), SITE(19424)); !t29687.none() ? t29687 : Value(1.4); }); Value cloud_16615 = ({ const Value t29688[] = {({ const Value t29689 = get(q2_16606, NM(159), SITE(19425)); !t29689.none() ? t29689 : Value(0.0); })}; call(G.clamp_25, undefined, t29688, uint32_t(1)); }); Value rain2_16616 = ({ const Value t29690[] = {({ const Value t29691 = get(q2_16606, NM(69), SITE(19426)); !t29691.none() ? t29691 : Value(0.0); })}; call(G.clamp_25, undefined, t29690, uint32_t(1)); }); Value sand3_16617 = ({ const Value t29692[] = {({ const Value t29693 = get(q2_16606, NM(163), SITE(19427)); !t29693.none() ? t29693 : Value(0.0); })}; call(G.clamp_25, undefined, t29692, uint32_t(1)); }); Value wet6_16618 = ({ const Value t29694[] = {({ const Value t29695 = get(q2_16606, NM(463), SITE(19428)); !t29695.none() ? t29695 : Value(0.0); })}; call(G.clamp_25, undefined, t29694, uint32_t(1)); }); Value white2_16619 = ({ const Value t29696[] = {({ const Value t29697 = get(q2_16606, NM(300), SITE(19429)); !t29697.none() ? t29697 : Value(0.0); })}; call(G.clamp_25, undefined, t29696, uint32_t(1)); }); Value city4_16620 = ({ const Value t29698[] = {({ const Value t29699 = get(q2_16606, NM(362), SITE(19430)); !t29699.none() ? t29699 : Value(0.0); })}; call(G.clamp_25, undefined, t29698, uint32_t(1)); }); Value arid_16621 = ({ const Value t29700[] = {({ const Value t29701 = get(q2_16606, NM(453), SITE(19431)); !t29701.none() ? t29701 : Value(0.0); })}; call(G.clamp_25, undefined, t29700, uint32_t(1)); }); Value seen2_16622 = ({ const Value t29702 = get(q2_16606, NM(157), SITE(19432)); !t29702.none() ? t29702 : Value(30000.0); }); Value dim6_16623 = ({ const Value t29703[] = {({ const Value t29704 = get(q2_16606, NM(210), SITE(19433)); !t29704.none() ? t29704 : Value(0.0); })}; call(G.clamp_25, undefined, t29703, uint32_t(1)); }); Value hail_16624 = ({ const Value t29705[] = {({ const Value t29706 = get(q2_16606, NM(1260), SITE(19434)); !t29706.none() ? t29706 : Value(0.0); })}; call(G.clamp_25, undefined, t29705, uint32_t(1)); }); double snowy7_16625 = (num(rain2_16616) * num(({ const Value t29707[] = {({ const Value t29708 = get(q2_16606, NM(856), SITE(19435)); !t29708.none() ? t29708 : Value(0.0); })}; call(G.clamp_25, undefined, t29707, uint32_t(1)); })));
double fog_16626 = ({ Value t29712 = ({ const Value t29709[] = {Value((1.0 - num(({ const Value t29710[] = {Value(std::log(Jmax(30.0, num(seen2_16622)))), Value(std::log(160.0)), Value(std::log(5200.0))}; call(G.ease_28, undefined, t29710, uint32_t(3)); }))))}; call(G.clamp_25, undefined, t29709, uint32_t(1)); }); (num(t29712) * (1.0 - (0.75 * num(({ const Value t29711[] = {sand3_16617, Value(0.1), Value(0.5)}; call(G.ease_28, undefined, t29711, uint32_t(3)); }))))); }); double low9_16627 = ({ Value t29715 = ({ const Value t29713[] = {el2_16610, Value((-14.0)), Value((-8.0))}; call(G.ease_28, undefined, t29713, uint32_t(3)); }); (num(t29715) * (1.0 - num(({ const Value t29714[] = {el2_16610, Value(9.0), Value(22.0)}; call(G.ease_28, undefined, t29714, uint32_t(3)); })))); });
Value high4_16629 = ({ const Value t29716[] = {({ const Value t29722 = get(q2_16606, NM(401), SITE(19436)); !t29722.none() ? t29722 : Value(({ double t29721 = ({ Value t29719 = ({ const Value t29717[] = {f1834(1.0, seed2_16613, t_16612), Value((-0.45)), Value(0.85)}; call(G.ease_28, undefined, t29717, uint32_t(3)); }); (num(t29719) * num(({ const Value t29718[] = {cloud_16615, Value(0.0), Value(0.22)}; call(G.ease_28, undefined, t29718, uint32_t(3)); }))); }); (t29721 * (1.0 - num(({ const Value t29720[] = {cloud_16615, Value(0.75), Value(1.0)}; call(G.ease_28, undefined, t29720, uint32_t(3)); })))); })); })}; call(G.clamp_25, undefined, t29716, uint32_t(1)); }); Value gap3_16630 = ({ const Value t29723[] = {({ const Value t29725 = get(q2_16606, NM(267), SITE(19437)); !t29725.none() ? t29725 : ({ const Value t29724[] = {f1834(2.0, seed2_16613, t_16612), Value((-0.35)), Value(0.75)}; call(G.ease_28, undefined, t29724, uint32_t(3)); }); })}; call(G.clamp_25, undefined, t29723, uint32_t(1)); }); double purple_16631 = (({ Value t29727 = ({ const Value t29726[] = {f1834(3.0, seed2_16613, t_16612), Value(0.1), Value(0.9)}; call(G.ease_28, undefined, t29726, uint32_t(3)); }); (num(t29727) * (1.0 - num(cloud_16615))); }) * (1.0 - fog_16626));
Value h4_16632 = ({ const Value t29728[] = {Value(({ double t29733 = ({ double t29731 = (0.16 + (0.85 * num(({ const Value t29729 = get(q2_16606, NM(337), SITE(19438)); !t29729.none() ? t29729 : Value(0.2); })))); (t29731 + (({ double t29730 = (0.13 * num(half5_16611)); (t29730 + (0.2 * num(f1834(4.0, seed2_16613, t_16612)))); }) * low9_16627)); }); (t29733 - ({ double t29732 = (0.22 * num(wet6_16618)); (t29732 * (1.0 - num(rain2_16616))); })); }))}; call(G.clamp_25, undefined, t29728, uint32_t(1)); }); Value d_16633 = ({ const Value t29734[] = {Value(({ double t29735 = (num(sand3_16617) * 1.6); (t29735 + ((num(arid_16621) * (0.16 + (0.16 * num(half5_16611)))) * low9_16627)); }))}; call(G.clamp_25, undefined, t29734, uint32_t(1)); }); Value wa_16634 = listed({Value(({ double t29736 = (1.0 - num(h4_16632)); (t29736 * (1.0 - num(d_16633))); })), Value((num(h4_16632) * (1.0 - num(d_16633)))), d_16633});
{
Value at11_16711 = ({ const Value t29737[] = {G.SE_1304, el2_16610, G.W4_1327}; call(G.near4_1326, undefined, t29737, uint32_t(3)); }); Value w_16712 = listed({element(G.W4_1327, 0.0), element(G.W4_1327, 1.0), element(G.W4_1327, 2.0), element(G.W4_1327, 3.0)});
(void)({ const Value t29738 = G.SL_1345; ({ const Value t29739[] = {Value(0.0)}; invoke(t29738, NM(134), SITE(19439), t29739, uint32_t(1)); }); });
{ double a2_16713 = 0.0;
for (; (a2_16713 < 3.0); (a2_16713 = (a2_16713 + 1.0))) {
if (less(element(wa_16634, a2_16713), Value(0.001), 1)) {
{ double k_16714 = 0.0;
for (; (k_16714 < 4.0); (k_16714 = (k_16714 + 1.0))) {
{
double g_16715 = ({ Value t29742 = element(w_16712, k_16714); (num(t29742) * num(element(wa_16634, a2_16713))); }); double o_16716 = ({ double t29745 = ({ double t29744 = (num(add(Value(({ double t29743 = a2_16713; (t29743 * num(G.NS_1316)); })), at11_16711)) - 1.0); (t29744 + k_16714); }); (t29745 * G.ROW2_1319); });
if (truthy(g_16715)) {
{ double i_16717 = 0.0;
for (; ({ double t29747 = i_16717; (t29747 < G.ROW2_1319); }); (i_16717 = (i_16717 + 1.0))) {
(void)({ const Value t29748 = G.SL_1345; const Value t29749 = Value(i_16717); const Value t29750 = element(t29748, t29749); const Value t29751 = add(t29750, Value((g_16715 * num(({ Value t29752 = G.SKY_1308; element(t29752, (o_16716 + i_16717)); }))))); put(t29748, t29749, t29751); t29751; });
} }
}
}
} }
}
} }
}
Value sunG_16636 = f1835(G.SUN_1309, 4.0, 0.0, el2_16610, wa_16634); Value sun2_16637 = f1835(G.SUN_1309, 4.0, 1.0, el2_16610, wa_16634); Value sun9_16638 = f1835(G.SUN_1309, 4.0, 3.0, el2_16610, wa_16634); Value skyG_16639 = f1835(G.LUX_1310, 1.0, 0.0, el2_16610, wa_16634);
double through_16640 = ({ double t29754 = (({ double t29753 = ((1.0 - (0.75 * Jpow(num(cloud_16615), 3.4))) * (1.0 - (0.45 * num(rain2_16616)))); (t29753 * (1.0 - (0.6 * num(sand3_16617)))); }) * (1.0 - (0.3 * fog_16626))); (t29754 * (1.0 - (0.5 * num(dim6_16623)))); }); Value moon3_16641 = ({ const Value t29755[] = {({ const Value t29756 = get(q2_16606, NM(291), SITE(19440)); !t29756.none() ? t29756 : Value(0.0); })}; call(G.clamp_25, undefined, t29755, uint32_t(1)); }); double sunLux_16642 = ({ double t29759 = ({ double t29757 = Jpow(10.0, num(element(sunG_16636, 0.0))); (t29757 * Jmax(0.0, std::sin((num(el2_16610) * D9_16607)))); }); (t29759 * (1.0 - num(({ const Value t29758[] = {cloud_16615, Value(0.75), Value(1.0)}; call(G.ease_28, undefined, t29758, uint32_t(3)); })))); }); double skyLux_16643 = Jpow(10.0, num(element(skyG_16639, 0.0))); double lux_16644 = ({ double t29763 = (({ double t29762 = ((({ double t29760 = Jpow(10.0, num(element(sunG_16636, 0.0))); (t29760 * Jmax(0.0, std::sin((num(el2_16610) * D9_16607)))); }) + skyLux_16643) * through_16640); (t29762 + ({ double t29761 = (0.25 * num(moon3_16641)); (t29761 * (1.0 - (0.8 * num(cloud_16615)))); })); }) + 0.002); (t29763 + (0.03 * num(city4_16620))); }); Value eel_16645 = ({ const Value t29764[] = {Value(std::log10(lux_16644))}; call(G.sunFor_1333, undefined, t29764, uint32_t(1)); });
Value L2_16646 = made(SHAPE(325), {el2_16610, Value(lux_16644), eel_16645, Value(fog_16626), high4_16629, gap3_16630, Value((1.0 - num(({ const Value t29765[] = {el2_16610, Value((-8.5)), Value((-1.0))}; call(G.ease_28, undefined, t29765, uint32_t(3)); })))), Value((1.0 - num(({ const Value t29766[] = {eel_16645, Value((-4.4)), Value(4.2)}; call(G.ease_28, undefined, t29766, uint32_t(3)); })))), ({ const Value t29767[] = {el2_16610, Value((-7.5)), Value(9.0)}; call(G.ease_28, undefined, t29767, uint32_t(3)); }), Value(0.0), Value(0.0), half5_16611, cloud_16615});
(void)({ const double t29770 = ({ double t29769 = (num(moon3_16641) * (1.0 - num(({ const Value t29768[] = {el2_16610, Value((-7.0)), Value((-1.0))}; call(G.ease_28, undefined, t29768, uint32_t(3)); })))); (t29769 * (1.0 - (0.8 * num(cloud_16615)))); }); set(L2_16646, NM(291), Value(t29770), SITE(19441)); t29770; });
(void)({ const double t29771 = (1.0 / (1.0 + (lux_16644 / 16.0))); set(L2_16646, NM(206), Value(t29771), SITE(19442)); t29771; });
(void)({ const double t29776 = ({ double t29775 = (({ Value t29774 = ({ const Value t29772[] = {el2_16610, Value((-0.6)), Value(9.0)}; call(G.ease_28, undefined, t29772, uint32_t(3)); }); (num(t29774) * (1.0 - (0.85 * num(({ const Value t29773[] = {cloud_16615, Value(0.0), Value(1.0)}; call(G.ease_28, undefined, t29773, uint32_t(3)); }))))); }) * (1.0 - (0.9 * fog_16626))); (t29775 * (1.0 - (0.8 * num(sand3_16617)))); }); set(L2_16646, NM(222), Value(t29776), SITE(19443)); t29776; });
(void)({ const double t29777 = (num(white2_16619) * num(get(L2_16646, NM(223), SITE(19444)))); set(L2_16646, NM(201), Value(t29777), SITE(19445)); t29777; });
double eve6_16647 = ({ double t29782 = ({ Value t29780 = ({ const Value t29778[] = {el2_16610, Value((-10.5)), Value((-7.5))}; call(G.ease_28, undefined, t29778, uint32_t(3)); }); (num(t29780) * (1.0 - num(({ const Value t29779[] = {el2_16610, Value(6.0), Value(13.0)}; call(G.ease_28, undefined, t29779, uint32_t(3)); })))); }); (t29782 * (1.0 - num(({ const Value t29781[] = {rain2_16616, Value(0.05), Value(0.4)}; call(G.ease_28, undefined, t29781, uint32_t(3)); })))); }); Value deck3_16648 = ({ const Value t29783[] = {({ const Value t29784[] = {cloud_16615, Value(0.45), Value(0.97)}; call(G.ease_28, undefined, t29784, uint32_t(3)); }), Value((0.88 * num(({ const Value t29785[] = {cloud_16615, Value(0.66), Value(1.0)}; call(G.ease_28, undefined, t29785, uint32_t(3)); })))), Value(eve6_16647)}; call(G.mix_26, undefined, t29783, uint32_t(3)); }); double gapE_16649 = Jmax(num(gap3_16630), ((0.55 * eve6_16647) * (1.0 - num(({ const Value t29786[] = {cloud_16615, Value(0.88), Value(1.0)}; call(G.ease_28, undefined, t29786, uint32_t(3)); }))))); double slot_16650 = ({ double t29792 = ({ double t29790 = ({ double t29788 = (num(deck3_16648) * gapE_16649); (t29788 * (1.0 - (num(({ const Value t29787[] = {cloud_16615, Value(0.93), Value(1.0)}; call(G.ease_28, undefined, t29787, uint32_t(3)); })) * 0.7))); }); (t29790 * num(({ const Value t29789[] = {el2_16610, Value((-7.0)), Value((-1.5))}; call(G.ease_28, undefined, t29789, uint32_t(3)); }))); }); (t29792 * (1.0 - num(({ const Value t29791[] = {el2_16610, Value(6.0), Value(13.0)}; call(G.ease_28, undefined, t29791, uint32_t(3)); })))); }); double glowOn_16651 = ({ Value t29795 = ({ const Value t29793[] = {el2_16610, Value((-4.5)), Value((-1.0))}; call(G.ease_28, undefined, t29793, uint32_t(3)); }); (num(t29795) * (1.0 - num(({ const Value t29794[] = {el2_16610, Value(3.0), Value(8.0)}; call(G.ease_28, undefined, t29794, uint32_t(3)); })))); }); double nightly2_16652 = (1.0 - num(({ const Value t29796[] = {el2_16610, Value((-10.0)), Value((-4.0))}; call(G.ease_28, undefined, t29796, uint32_t(3)); })));
double lowW_16653 = ({ Value t29799 = ({ const Value t29797[] = {el2_16610, Value((-10.5)), Value((-7.5))}; call(G.ease_28, undefined, t29797, uint32_t(3)); }); (num(t29799) * (1.0 - num(({ const Value t29798[] = {el2_16610, Value(6.0), Value(13.0)}; call(G.ease_28, undefined, t29798, uint32_t(3)); })))); }); Value LT_16654 = ((lowW_16653 > 0.0) ? ({ const Value t29800[] = {G.LOWE_1337, G.LOWC_1338, el2_16610}; call(G.curve_1328, undefined, t29800, uint32_t(3)); }) : null); Value mood_16655 = f1834(5.0, seed2_16613, t_16612); double hot3_16656 = ({ double t29802 = (0.94 + (0.2 * num(f1834(6.0, seed2_16613, t_16612)))); (t29802 - (0.07 * num(({ const Value t29801[] = {Value((-num(half5_16611))), Value((-0.4)), Value(0.4)}; call(G.ease_28, undefined, t29801, uint32_t(3)); })))); }); double rot_16657 = ((({ double t29807 = ({ double t29804 = (9.0 * num(mood_16655)); (t29804 - (13.0 * num(({ const Value t29803[] = {Value((-num(half5_16611))), Value((-0.4)), Value(0.4)}; call(G.ease_28, undefined, t29803, uint32_t(3)); })))); }); (t29807 - (5.0 * num(({ const Value t29805[] = {({ const Value t29806 = get(q2_16606, NM(337), SITE(19446)); !t29806.none() ? t29806 : Value(0.2); })}; call(G.clamp_25, undefined, t29805, uint32_t(1)); })))); }) + 2.0) * D9_16607); double cr_16658 = std::cos(rot_16657); double sr_16659 = std::sin(rot_16657); double pure_16660 = ({ double t29823 = ({ double t29821 = ({ double t29819 = ({ double t29816 = ({ double t29814 = ({ Value t29812 = ({ const Value t29808[] = {({ const Value t29810 = get(q2_16606, NM(1282), SITE(19447)); !t29810.none() ? t29810 : ({ const Value t29809[] = {f1834(7.0, seed2_16613, t_16612), Value((-0.3)), Value(0.35)}; call(G.ease_28, undefined, t29809, uint32_t(3)); }); })}; call(G.clamp_25, undefined, t29808, uint32_t(1)); }); (num(t29812) * num(({ const Value t29811[] = {el2_16610, Value((-11.0)), Value((-8.5))}; call(G.ease_28, undefined, t29811, uint32_t(3)); }))); }); (t29814 * (1.0 - num(({ const Value t29813[] = {el2_16610, Value((-0.8)), Value(1.4)}; call(G.ease_28, undefined, t29813, uint32_t(3)); })))); }); (t29816 * (1.0 - num(({ const Value t29815[] = {cloud_16615, Value(0.35), Value(0.8)}; call(G.ease_28, undefined, t29815, uint32_t(3)); })))); }); (t29819 * (1.0 - num(({ const Value t29817[] = {({ const Value t29818 = get(q2_16606, NM(337), SITE(19448)); !t29818.none() ? t29818 : Value(0.2); }), Value(0.35), Value(0.8)}; call(G.ease_28, undefined, t29817, uint32_t(3)); })))); }); (t29821 * (1.0 - num(({ const Value t29820[] = {Value(fog_16626), Value(0.02), Value(0.3)}; call(G.ease_28, undefined, t29820, uint32_t(3)); })))); }); (t29823 * (1.0 - num(({ const Value t29822[] = {rain2_16616, Value(0.02), Value(0.2)}; call(G.ease_28, undefined, t29822, uint32_t(3)); })))); }); Value PT4_16661 = (truthy(({ const bool t29826 = (pure_16660 > 0.01); !t29826 ? Value(t29826) : LT_16654; })) ? ({ const Value t29824[] = {G.PUREE_1341, G.PUREC_1342, ({ const Value t29825[] = {el2_16610, Value((-9.5)), Value(1.5)}; call(G.clamp_25, undefined, t29825, uint32_t(3)); })}; call(G.curve_1328, undefined, t29824, uint32_t(3)); }) : null);
double cityL_16662 = ({ double t29828 = ({ double t29827 = (num(city4_16620) * nightly2_16652); (t29827 * (0.05 + (0.085 * num(cloud_16615)))); }); (t29828 * (1.0 - (0.4 * num(get(L2_16646, NM(291), SITE(19449)))))); }); double fogL_16663 = (0.5 * num(({ Value t29831 = ({ Value t29830 = G.SL_1345; element(t29830, ((({ double t29829 = (num(G.NV_1317) - 2.0); (t29829 * num(G.NA_1318)); }) * 3.0) + (5.0 * 3.0))); }); add(t29831, element(G.SL_1345, (5.0 * 3.0))); }))); Value sandL_16664 = ({ const Value t29832[] = {Value(fogL_16663), element(G.SL_1345, (5.0 * 3.0)), get(L2_16646, NM(223), SITE(19450))}; call(G.mix_26, undefined, t29832, uint32_t(3)); });
double fresh4_16665 = ({ double t29843 = ({ double t29842 = ({ double t29840 = ({ double t29838 = ({ Value t29836 = ({ const Value t29833[] = {el2_16610, Value(5.0), Value(20.0)}; call(G.ease_28, undefined, t29833, uint32_t(3)); }); (num(t29836) * (1.0 - (0.8 * num(({ const Value t29834[] = {Value(((num(({ const Value t29835 = get(q2_16606, NM(337), SITE(19451)); !t29835.none() ? t29835 : Value(0.2); })) - 0.15) / 0.6))}; call(G.clamp_25, undefined, t29834, uint32_t(1)); }))))); }); (t29838 * (1.0 - num(({ const Value t29837[] = {Value(fog_16626), Value(0.02), Value(0.3)}; call(G.ease_28, undefined, t29837, uint32_t(3)); })))); }); (t29840 * (1.0 - num(({ const Value t29839[] = {sand3_16617, Value(0.02), Value(0.3)}; call(G.ease_28, undefined, t29839, uint32_t(3)); })))); }); (t29842 * (1.0 - num(({ const Value t29841[] = {rain2_16616, Value(0.02), Value(0.3)}; call(G.ease_28, undefined, t29841, uint32_t(3)); })))); }); (t29843 * (truthy(bend3_16609) ? 0.0 : 1.0)); });
{ double v_16727 = 0.0;
for (; ({ double t29845 = v_16727; less(Value(t29845), G.NV_1317, 0); }); (v_16727 = (v_16727 + 1.0))) {
{ double a2_16728 = 0.0;
for (; ({ double t29847 = a2_16728; less(Value(t29847), G.NA_1318, 0); }); (a2_16728 = (a2_16728 + 1.0))) {
{
double i_16729 = (({ double t29849 = ({ double t29848 = v_16727; (t29848 * num(G.NA_1318)); }); (t29849 + a2_16728); }) * 3.0); Value ve_16730 = ({ Value t29850 = G.VE_1305; element(t29850, v_16727); }); Value va_16731 = ({ Value t29851 = G.VA_1306; element(t29851, a2_16728); }); double near11_16732 = std::exp((-Jpow((num(va_16731) / 62.0), 2.0)));
Value l_16733 = element(G.SL_1345, i_16729); Value A3_16734 = element(G.SL_1345, (i_16729 + 1.0)); Value B8_16735 = element(G.SL_1345, (i_16729 + 2.0));
if ((purple_16631 > 0.01)) {
{
double p_16736 = ({ double t29856 = ({ double t29855 = ({ double t29854 = (purple_16631 * num(({ const Value t29852[] = {el2_16610, Value((-7.0)), Value((-4.6))}; call(G.ease_28, undefined, t29852, uint32_t(3)); }))); (t29854 * (1.0 - num(({ const Value t29853[] = {el2_16610, Value((-4.2)), Value((-2.0))}; call(G.ease_28, undefined, t29853, uint32_t(3)); })))); }); (t29855 * std::exp((-Jpow((num(va_16731) / 55.0), 2.0)))); }); (t29856 * std::exp((-Jpow(((num(ve_16730) - 15.0) / 11.0), 2.0)))); });
(void)(A3_16734 = add(A3_16734, Value((0.034 * p_16736))));
(void)(B8_16735 = Value((num(B8_16735) - (0.006 * p_16736))));
(void)(l_16733 = add(l_16733, Value((0.02 * p_16736))));
}
}
{
double p_16737 = (1.0 - (({ double t29859 = (0.4 * (1.0 - num(({ const Value t29857[] = {el2_16610, Value((-7.0)), Value((-1.0))}; call(G.ease_28, undefined, t29857, uint32_t(3)); })))); (t29859 + (0.22 * (1.0 - num(({ const Value t29858[] = {el2_16610, Value((-12.0)), Value((-7.0))}; call(G.ease_28, undefined, t29858, uint32_t(3)); }))))); }) * near11_16732));
(void)(A3_16734 = Value((num(A3_16734) * p_16737)));
(void)(B8_16735 = Value((num(B8_16735) * p_16737)));
}
if ((fresh4_16665 > 0.01)) {
{
double p_16738 = ({ double t29864 = ({ double t29862 = (fresh4_16665 * (1.0 + ({ double t29860 = (0.55 * num(cloud_16615)); (t29860 * (1.0 - num(deck3_16648))); }))); (t29862 * (0.55 + (0.45 * num(({ const Value t29861[] = {ve_16730, Value(0.0), Value(9.0)}; call(G.ease_28, undefined, t29861, uint32_t(3)); }))))); }); (t29864 * (1.0 - ((0.45 * near11_16732) * num(({ const Value t29863[] = {Value((20.0 - num(ve_16730))), Value(0.0), Value(16.0)}; call(G.ease_28, undefined, t29863, uint32_t(3)); }))))); });
(void)(B8_16735 = Value((num(B8_16735) - (0.034 * p_16738))));
(void)(A3_16734 = Value((num(A3_16734) - (0.004 * p_16738))));
(void)(l_16733 = add(l_16733, Value((0.014 * p_16738))));
}
}
{
double p_16739 = ({ double t29865 = ((num(half5_16611) * low9_16627) * (0.35 + (0.65 * near11_16732))); (t29865 * std::exp(((-num(ve_16730)) / 16.0))); });
(void)(B8_16735 = add(B8_16735, Value((0.013 * p_16739))));
(void)(A3_16734 = add(A3_16734, Value((0.005 * p_16739))));
}
{
double p_16740 = ({ double t29869 = (({ Value t29868 = ({ const Value t29866[] = {el2_16610, Value((-10.5)), Value((-6.5))}; call(G.ease_28, undefined, t29866, uint32_t(3)); }); (num(t29868) * (1.0 - num(({ const Value t29867[] = {el2_16610, Value((-4.5)), Value((-1.5))}; call(G.ease_28, undefined, t29867, uint32_t(3)); })))); }) * (1.0 - (0.85 * near11_16732))); (t29869 * (1.0 - (0.7 * num(cloud_16615)))); });
(void)(B8_16735 = Value((num(B8_16735) - (0.015 * p_16740))));
(void)(A3_16734 = Value(({ Value t29870 = A3_16734; (num(t29870) - ((0.008 * p_16740) * (0.4 + (0.6 * num(get(L2_16646, NM(292), SITE(19452))))))); })));
(void)(l_16733 = add(l_16733, Value((0.016 * p_16740))));
(void)(B8_16735 = Value(({ Value t29875 = B8_16735; (num(t29875) - ({ double t29874 = ({ double t29873 = (0.007 * num(({ const Value t29871[] = {el2_16610, Value((-15.0)), Value((-11.0))}; call(G.ease_28, undefined, t29871, uint32_t(3)); }))); (t29873 * (1.0 - num(({ const Value t29872[] = {el2_16610, Value((-10.0)), Value((-7.0))}; call(G.ease_28, undefined, t29872, uint32_t(3)); })))); }); (t29874 * (1.0 - num(deck3_16648))); })); })));
}
if (truthy(LT_16654)) {
{
Value n3_16741 = ({ Value t29876 = G.NEAR_1339; element(t29876, a2_16728); }); double i0_16742 = (v_16727 * 3.0); double j0_16743 = (num(({ Value t29877 = G.NV_1317; add(t29877, Value(v_16727)); })) * 3.0); double a0_16745 = (num(f1836(1.0, LT_16654, j0_16743, i0_16742, n3_16741)) * hot3_16656); double b0_16746 = (num(f1836(2.0, LT_16654, j0_16743, i0_16742, n3_16741)) * hot3_16656); Value wm_16747 = ({ const Value t29878[] = {Value((0.5 + (9.0 * b0_16746)))}; call(G.clamp_25, undefined, t29878, uint32_t(1)); }); double a1_16748 = ((a0_16745 * cr_16658) - (b0_16746 * sr_16659)); double b1_16749 = ((a0_16745 * sr_16659) + (b0_16746 * cr_16658));
(void)(l_16733 = ({ const Value t29879[] = {l_16733, f1836(0.0, LT_16654, j0_16743, i0_16742, n3_16741), Value(lowW_16653)}; call(G.mix_26, undefined, t29879, uint32_t(3)); }));
(void)(A3_16734 = ({ const Value t29880[] = {A3_16734, ({ const Value t29881[] = {Value(a0_16745), Value(a1_16748), wm_16747}; call(G.mix_26, undefined, t29881, uint32_t(3)); }), Value(lowW_16653)}; call(G.mix_26, undefined, t29880, uint32_t(3)); }));
(void)(B8_16735 = ({ const Value t29882[] = {B8_16735, ({ const Value t29883[] = {Value(b0_16746), Value(b1_16749), wm_16747}; call(G.mix_26, undefined, t29883, uint32_t(3)); }), Value(lowW_16653)}; call(G.mix_26, undefined, t29882, uint32_t(3)); }));
if (truthy(PT4_16661)) {
{
double p_16751 = (pure_16660 * num(n3_16741));
(void)(l_16733 = ({ const Value t29884[] = {l_16733, element(PT4_16661, i0_16742), Value(p_16751)}; call(G.mix_26, undefined, t29884, uint32_t(3)); }));
(void)(A3_16734 = ({ const Value t29885[] = {A3_16734, element(PT4_16661, (i0_16742 + 1.0)), Value(p_16751)}; call(G.mix_26, undefined, t29885, uint32_t(3)); }));
(void)(B8_16735 = ({ const Value t29886[] = {B8_16735, element(PT4_16661, (i0_16742 + 2.0)), Value(p_16751)}; call(G.mix_26, undefined, t29886, uint32_t(3)); }));
}
}
}
}
if (less(high4_16629, Value(0.01), 1)) {
{
double p_16752 = (num(high4_16629) * 0.35);
(void)(A3_16734 = Value((num(A3_16734) * (1.0 - (0.3 * p_16752)))));
(void)(B8_16735 = Value((num(B8_16735) * (1.0 - (0.5 * p_16752)))));
(void)(l_16733 = ({ Value t29887 = l_16733; add(t29887, Value(((0.03 * p_16752) * num(get(L2_16646, NM(223), SITE(19453)))))); }));
}
}
if (less(cloud_16615, Value(0.02), 1)) {
{
double open10_16753 = ({ double t29889 = (slot_16650 * std::exp((-Jpow(((num(va_16731) - 0.0) / 75.0), 2.0)))); (t29889 * (1.0 - num(({ const Value t29888[] = {ve_16730, Value(1.2), Value(7.5)}; call(G.ease_28, undefined, t29888, uint32_t(3)); })))); }); double g_16754 = (1.0 - (({ double t29891 = (0.82 * num(deck3_16648)); (t29891 + ({ double t29890 = (0.28 * num(cloud_16615)); (t29890 * (1.0 - num(deck3_16648))); })); }) * (1.0 - open10_16753))); Value lt_16755 = ({ Value t29894 = G.SL_1345; element(t29894, (({ double t29893 = ({ double t29892 = (num(G.NV_1317) - 2.0); (t29892 * num(G.NA_1318)); }); (t29893 + a2_16728); }) * 3.0)); }); Value lh_16756 = ({ Value t29895 = G.SL_1345; element(t29895, (a2_16728 * 3.0)); }); Value flat9_16757 = add(lt_16755, Value(({ double t29899 = (num(lh_16756) - num(lt_16755)); (t29899 * ({ double t29898 = (0.3 * num(cloud_16615)); (t29898 + ({ double t29897 = ({ double t29896 = (num(l_16733) - num(lt_16755)); (t29896 / Jmax(0.02, (num(lh_16756) - num(lt_16755)))); }); (t29897 * (1.0 - (0.45 * num(cloud_16615)))); })); })); })));
(void)(A3_16734 = Value((num(A3_16734) * g_16754)));
(void)(B8_16735 = Value(({ double t29901 = (num(B8_16735) * g_16754); (t29901 - ({ double t29900 = ((0.012 * num(deck3_16648)) * (1.0 - open10_16753)); (t29900 * num(get(L2_16646, NM(223), SITE(19454)))); })); })));
(void)(l_16733 = ({ const Value t29902[] = {l_16733, Value((num(flat9_16757) * (1.0 - (0.045 * num(deck3_16648))))), Value((1.0 - open10_16753))}; call(G.mix_26, undefined, t29902, uint32_t(3)); }));
double under9_16758 = ({ double t29904 = (((((1.25 * num(deck3_16648)) * (1.0 - open10_16753)) * gapE_16649) * glowOn_16651) * (0.25 + (0.75 * near11_16732))); (t29904 * num(({ const Value t29903[] = {ve_16730, Value(2.0), Value(9.0)}; call(G.ease_28, undefined, t29903, uint32_t(3)); }))); });
(void)(A3_16734 = add(A3_16734, Value((0.026 * under9_16758))));
(void)(B8_16735 = add(B8_16735, Value((0.022 * under9_16758))));
(void)(l_16733 = ({ Value t29909 = l_16733; add(t29909, Value(((0.02 * under9_16758) - ({ double t29908 = ({ double t29906 = ((0.028 * num(deck3_16648)) * (1.0 - open10_16753)); (t29906 * num(({ const Value t29905[] = {el2_16610, Value((-5.0)), Value(2.0)}; call(G.ease_28, undefined, t29905, uint32_t(3)); }))); }); (t29908 * (1.0 - num(({ const Value t29907[] = {el2_16610, Value(6.0), Value(16.0)}; call(G.ease_28, undefined, t29907, uint32_t(3)); })))); })))); }));
}
}
if (less(rain2_16616, Value(0.02), 1)) {
(void)(l_16733 = Value(({ Value t29913 = l_16733; (num(t29913) - ({ double t29912 = ({ double t29911 = (0.05 * (num(rain2_16616) - snowy7_16625)); (t29911 * num(({ const Value t29910[] = {ve_16730, Value(3.0), Value(20.0)}; call(G.ease_28, undefined, t29910, uint32_t(3)); }))); }); (t29912 * num(get(L2_16646, NM(223), SITE(19455)))); })); })));
}
if (less(white2_16619, Value(0.02), 1)) {
{
double p_16759 = ({ double t29915 = ({ double t29914 = (num(white2_16619) * num(deck3_16648)); (t29914 * num(get(L2_16646, NM(223), SITE(19456)))); }); (t29915 * (1.0 - (0.5 * num(rain2_16616)))); });
(void)(l_16733 = ({ Value t29916 = l_16733; add(t29916, Value((((0.86 - num(l_16733)) * 0.52) * p_16759))); }));
(void)(A3_16734 = add(A3_16734, Value((0.004 * p_16759))));
(void)(B8_16735 = Value((num(B8_16735) - (0.006 * p_16759))));
}
}
if ((snowy7_16625 > 0.005)) {
{
(void)(l_16733 = ({ Value t29919 = l_16733; add(t29919, Value(({ double t29918 = ((0.035 * snowy7_16625) * num(get(L2_16646, NM(223), SITE(19457)))); (t29918 * num(({ const Value t29917[] = {ve_16730, Value(2.0), Value(20.0)}; call(G.ease_28, undefined, t29917, uint32_t(3)); }))); }))); }));
(void)(A3_16734 = Value((num(A3_16734) * (1.0 - (0.5 * snowy7_16625)))));
(void)(B8_16735 = Value((num(B8_16735) * (1.0 - (0.4 * snowy7_16625)))));
}
}
if ((cityL_16662 > 0.002)) {
{
double c2_16760 = (cityL_16662 * std::exp(({ double t29920 = (-num(ve_16730)); (t29920 / (5.0 + (13.0 * num(cloud_16615)))); })));
(void)(l_16733 = add(l_16733, Value(c2_16760)));
(void)(A3_16734 = add(A3_16734, Value((0.13 * c2_16760))));
(void)(B8_16735 = add(B8_16735, Value((0.36 * c2_16760))));
}
}
if ((fog_16626 > 0.01)) {
{
Value pale2_16761 = ({ const Value t29921[] = {el2_16610, Value((-6.0)), Value(1.0)}; call(G.ease_28, undefined, t29921, uint32_t(3)); }); double sunny_16762 = ({ double t29922 = (std::exp((-Jpow((num(va_16731) / 60.0), 2.0))) * num(pale2_16761)); (t29922 * (1.0 - (0.8 * num(deck3_16648)))); }); double F6_16763 = ({ Value t29927 = ({ const Value t29923[] = {Value(fog_16626), Value(0.0), Value(0.55)}; call(G.ease_28, undefined, t29923, uint32_t(3)); }); (num(t29927) * (1.0 - ({ double t29926 = (0.32 * num(({ const Value t29924[] = {ve_16730, Value(3.0), Value(30.0)}; call(G.ease_28, undefined, t29924, uint32_t(3)); }))); (t29926 * (1.0 - num(({ const Value t29925[] = {Value(fog_16626), Value(0.55), Value(1.0)}; call(G.ease_28, undefined, t29925, uint32_t(3)); })))); }))); });
(void)(l_16733 = ({ const Value t29928[] = {l_16733, Value(({ double t29931 = ((fogL_16663 + (0.055 * sunny_16762)) + (0.02 * num(get(L2_16646, NM(223), SITE(19458))))); (t29931 + ({ double t29930 = (0.03 * num(({ const Value t29929[] = {ve_16730, Value(5.0), Value(40.0)}; call(G.ease_28, undefined, t29929, uint32_t(3)); }))); (t29930 * num(get(L2_16646, NM(223), SITE(19459)))); })); })), Value(F6_16763)}; call(G.mix_26, undefined, t29928, uint32_t(3)); }));
(void)(A3_16734 = ({ const Value t29932[] = {A3_16734, Value(((num(element(G.SL_1345, ((4.0 * 3.0) + 1.0))) * 0.05) + ((0.01 * sunny_16762) * low9_16627))), Value(F6_16763)}; call(G.mix_26, undefined, t29932, uint32_t(3)); }));
(void)(B8_16735 = ({ const Value t29933[] = {B8_16735, Value((((-0.012) * (1.0 - sunny_16762)) + ((0.017 * sunny_16762) * low9_16627))), Value(F6_16763)}; call(G.mix_26, undefined, t29933, uint32_t(3)); }));
}
}
if (less(sand3_16617, Value(0.02), 1)) {
{
Value F6_16764 = ({ const Value t29934[] = {sand3_16617, Value(0.0), Value(0.6)}; call(G.ease_28, undefined, t29934, uint32_t(3)); });
(void)(l_16733 = ({ const Value t29935[] = {l_16733, Value(({ double t29939 = (num(sandL_16664) * num(({ const Value t29936[] = {Value(0.86), Value(0.93), get(L2_16646, NM(223), SITE(19460))}; call(G.mix_26, undefined, t29936, uint32_t(3)); }))); (t29939 - ({ double t29938 = (0.05 * num(({ const Value t29937[] = {ve_16730, Value(2.0), Value(30.0)}; call(G.ease_28, undefined, t29937, uint32_t(3)); }))); (t29938 * num(get(L2_16646, NM(223), SITE(19461)))); })); })), F6_16764}; call(G.mix_26, undefined, t29935, uint32_t(3)); }));
Value dl_16765 = ({ const Value t29940[] = {el2_16610, Value((-5.0)), Value(7.0)}; call(G.ease_28, undefined, t29940, uint32_t(3)); }); double sn_16766 = (std::exp((-Jpow((num(va_16731) / 50.0), 2.0))) * num(dl_16765));
(void)(l_16733 = ({ Value t29941 = l_16733; add(t29941, Value(((0.055 * sn_16766) * num(F6_16764)))); }));
(void)(A3_16734 = ({ const Value t29942[] = {A3_16734, Value(((0.006 + (0.013 * num(dl_16765))) + (0.004 * sn_16766))), F6_16764}; call(G.mix_26, undefined, t29942, uint32_t(3)); }));
(void)(B8_16735 = ({ const Value t29943[] = {B8_16735, Value(((0.018 + (0.034 * num(dl_16765))) + (0.012 * sn_16766))), F6_16764}; call(G.mix_26, undefined, t29943, uint32_t(3)); }));
}
}
if (less(dim6_16623, Value(0.005), 1)) {
{
(void)(l_16733 = Value(({ Value t29946 = l_16733; (num(t29946) * (1.0 - ({ double t29945 = (num(dim6_16623) * (0.13 + (0.13 * num(({ const Value t29944[] = {ve_16730, Value(1.5), Value(24.0)}; call(G.ease_28, undefined, t29944, uint32_t(3)); }))))); (t29945 * (0.25 + (0.75 * num(get(L2_16646, NM(223), SITE(19462)))))); }))); })));
(void)(A3_16734 = Value(({ Value t29948 = A3_16734; (num(t29948) - ({ double t29947 = (0.006 * num(dim6_16623)); (t29947 * num(get(L2_16646, NM(223), SITE(19463)))); })); })));
}
}
if (less(hail_16624, Value(0.005), 1)) {
{
(void)(A3_16734 = Value(({ Value t29950 = A3_16734; (num(t29950) - ({ double t29949 = (0.016 * num(hail_16624)); (t29949 * num(get(L2_16646, NM(223), SITE(19464)))); })); })));
(void)(B8_16735 = ({ Value t29952 = B8_16735; add(t29952, Value(({ double t29951 = (0.008 * num(hail_16624)); (t29951 * num(get(L2_16646, NM(223), SITE(19465)))); }))); }));
}
}
if (less(white2_16619, Value(0.02), 1)) {
{
double s2_16767 = ({ double t29955 = ({ double t29954 = (num(white2_16619) * low9_16627); (t29954 * (1.0 - num(({ const Value t29953[] = {ve_16730, Value(2.0), Value(16.0)}; call(G.ease_28, undefined, t29953, uint32_t(3)); })))); }); (t29955 * (1.0 - num(deck3_16648))); });
(void)(A3_16734 = add(A3_16734, Value((0.006 * s2_16767))));
(void)(l_16733 = ({ Value t29957 = l_16733; add(t29957, Value((({ double t29956 = (0.012 * num(white2_16619)); (t29956 * (1.0 - num(get(L2_16646, NM(223), SITE(19466))))); }) * num(cloud_16615)))); }));
}
}
if (less(get(L2_16646, NM(291), SITE(19467)), Value(0.01), 1)) {
{
double m3_16768 = (0.5 * num(get(L2_16646, NM(291), SITE(19468))));
(void)(l_16733 = ({ const Value t29958[] = {l_16733, Value(({ Value t29960 = l_16733; Jmax(num(t29960), (0.215 + (0.09 * (1.0 - num(({ const Value t29959[] = {ve_16730, Value(0.3), Value(21.0)}; call(G.ease_28, undefined, t29959, uint32_t(3)); })))))); })), Value(m3_16768)}; call(G.mix_26, undefined, t29958, uint32_t(3)); }));
(void)(A3_16734 = ({ const Value t29961[] = {A3_16734, Value((-0.006)), Value(m3_16768)}; call(G.mix_26, undefined, t29961, uint32_t(3)); }));
(void)(B8_16735 = ({ const Value t29962[] = {B8_16735, Value((-0.027)), Value(m3_16768)}; call(G.mix_26, undefined, t29962, uint32_t(3)); }));
}
}
(void)({ Value t29964 = G.SL_1345; ({ const Value t29963 = l_16733; put(t29964, Value(i_16729), t29963); t29963; }); });
(void)({ Value t29966 = G.SL_1345; ({ const Value t29965 = A3_16734; put(t29966, Value((i_16729 + 1.0)), t29965); t29965; }); });
(void)({ Value t29968 = G.SL_1345; ({ const Value t29967 = B8_16735; put(t29968, Value((i_16729 + 2.0)), t29967); t29967; }); });
}
} }
} }
Value wide4_16666 = ({ const Value t29969 = get(q2_16606, NM(263), SITE(19469)); !t29969.none() ? t29969 : Value(1.0); }); Value lift6_16667 = ({ const Value t29970 = get(q2_16606, NM(614), SITE(19470)); !t29970.none() ? t29970 : Value(0.48); }); Value tex2_16668 = ({ const Value t29974 = ({ const Value t29973 = get(q2_16606, NM(1283), SITE(19471)); truthy(t29973) ? t29973 : ({ const Value t29971[] = {Value((({ double t29972 = G.TX_1343; (t29972 * G.TY_1344); }) * 4.0))}; construct(global(NM(485), SITE(19472)), t29971, uint32_t(1)); }); }); set(L2_16646, NM(1283), t29974, SITE(19473)); t29974; });
(void)({ const double t29975 = G.TX_1343; set(L2_16646, NM(1284), Value(t29975), SITE(19474)); t29975; });
(void)({ const double t29976 = G.TY_1344; set(L2_16646, NM(1285), Value(t29976), SITE(19475)); t29976; });

{ double x_16782 = 0.0;
for (; ({ double t29978 = x_16782; (t29978 < G.TX_1343); }); (x_16782 = (x_16782 + 1.0))) {
(void)({ double t29981 = (((({ double t29979 = x_16782; (t29979 / (G.TX_1343 - 1.0)); }) * 2.0) - 1.0) * num(wide4_16666)); Value t29982 = G.CO_1346; f1837(Value(t29981), t29982, (({ double t29980 = x_16782; (t29980 * num(G.NV_1317)); }) * 3.0), undefined, az_16614, angle_16608, D9_16607); });
} }

if (!truthy(get(q2_16606, NM(1286), SITE(19476)))) {
{ double y_16793 = 0.0;
for (; ({ double t29984 = y_16793; (t29984 < G.TY_1344); }); (y_16793 = (y_16793 + 1.0))) {
{
double ve_16794 = (std::atan(((1.0 - ({ double t29985 = y_16793; (t29985 / (G.TY_1344 - 1.0)); })) * num(lift6_16667))) / D9_16607); Value i_16795 = ({ const Value t29986[] = {G.VE_1305, Value(ve_16794), G.W4_1327}; call(G.near4_1326, undefined, t29986, uint32_t(3)); }); Value w0_16796 = element(G.W4_1327, 0.0); Value w1_16797 = element(G.W4_1327, 1.0); Value w2_16798 = element(G.W4_1327, 2.0); Value w3_16799 = element(G.W4_1327, 3.0);
{ double x_16800 = 0.0;
for (; ({ double t29988 = x_16800; (t29988 < G.TX_1343); }); (x_16800 = (x_16800 + 1.0))) {
{
double o_16801 = ({ double t29990 = (({ double t29989 = x_16800; (t29989 * num(G.NV_1317)); }) * 3.0); (t29990 + (num(i_16795) * 3.0)); }); double a2_16802 = (truthy(w0_16796) ? (o_16801 - 3.0) : o_16801); double z_16803 = (truthy(w3_16799) ? (o_16801 + 6.0) : o_16801); Value c2_16804 = ({ const Value t29991[] = {Value(({ double t29994 = ({ double t29993 = ({ double t29992 = (num(w0_16796) * num(element(G.CO_1346, a2_16802))); (t29992 + (num(w1_16797) * num(element(G.CO_1346, o_16801)))); }); (t29993 + (num(w2_16798) * num(element(G.CO_1346, (o_16801 + 3.0))))); }); (t29994 + (num(w3_16799) * num(element(G.CO_1346, z_16803)))); })), Value(({ double t29997 = ({ double t29996 = ({ double t29995 = (num(w0_16796) * num(element(G.CO_1346, (a2_16802 + 1.0)))); (t29995 + (num(w1_16797) * num(element(G.CO_1346, (o_16801 + 1.0))))); }); (t29996 + (num(w2_16798) * num(element(G.CO_1346, (o_16801 + 4.0))))); }); (t29997 + (num(w3_16799) * num(element(G.CO_1346, (z_16803 + 1.0))))); })), Value(({ double t30000 = ({ double t29999 = ({ double t29998 = (num(w0_16796) * num(element(G.CO_1346, (a2_16802 + 2.0)))); (t29998 + (num(w1_16797) * num(element(G.CO_1346, (o_16801 + 2.0))))); }); (t29999 + (num(w2_16798) * num(element(G.CO_1346, (o_16801 + 5.0))))); }); (t30000 + (num(w3_16799) * num(element(G.CO_1346, (z_16803 + 2.0))))); }))}; call(G.rgb2_1324, undefined, t29991, uint32_t(3)); }); double p_16805 = (({ double t30002 = ({ double t30001 = y_16793; (t30001 * G.TX_1343); }); (t30002 + x_16800); }) * 4.0);
(void)({ const Value t30003 = element(c2_16804, 0.0); put(tex2_16668, Value(p_16805), t30003); t30003; });
(void)({ const Value t30004 = element(c2_16804, 1.0); put(tex2_16668, Value((p_16805 + 1.0)), t30004); t30004; });
(void)({ const Value t30005 = element(c2_16804, 2.0); put(tex2_16668, Value((p_16805 + 2.0)), t30005); t30005; });
}
} }
}
} }
}

Value H_2_16672 = f1839(0.3); Value T__16673 = f1839(20.5);
(void)({ const Value t30007 = ({ Arr* t30006 = array(1); spread(t30006, H_2_16672); const Value t30006r = call(G.rgb2_1324, undefined, t30006->a, uint32_t(t30006->n)); keep(t30006); t30006r; }); set(L2_16646, NM(238), t30007, SITE(19477)); t30007; });
(void)({ const Value t30009 = ({ Arr* t30008 = array(1); spread(t30008, T__16673); const Value t30008r = call(G.rgb2_1324, undefined, t30008->a, uint32_t(t30008->n)); keep(t30008); t30008r; }); set(L2_16646, NM(38), t30009, SITE(19478)); t30009; });
(void)({ const Value t30011 = ({ Arr* t30010 = array(1); spread(t30010, f1839(45.0)); const Value t30010r = call(G.rgb2_1324, undefined, t30010->a, uint32_t(t30010->n)); keep(t30010); t30010r; }); set(L2_16646, NM(454), t30011, SITE(19479)); t30011; });
Value own__16674 = ({ const Value t30012 = G.SL_1345; invoke(t30012, NM(187), SITE(19480), nullptr, uint32_t(0)); }); Value co__16675 = ({ const Value t30013 = G.CO_1346; invoke(t30013, NM(187), SITE(19481), nullptr, uint32_t(0)); });
(void)({ const Value t30014 = Value(function(w1840, "", 1, {co__16675}, 2)); set(L2_16646, NM(317), t30014, SITE(19482)); t30014; });
Value one7_16676 = ({ const Value t30015[] = {Value((num(G.NV_1317) * 3.0))}; construct(global(NM(485), SITE(19483)), t30015, uint32_t(1)); });
(void)({ const Value t30016 = Value(function(w1841, "", 2, {one7_16676, own__16674, az_16614, angle_16608, Value(D9_16607)}, 2)); set(L2_16646, NM(287), t30016, SITE(19484)); t30016; });
Value own8_16677 = ({ const Value t30017[] = {G.OE_1330, G.OL_1331, el2_16610}; call(G.curve_1328, undefined, t30017, uint32_t(3)); });
double town__16678 = ({ double t30018 = (num(city4_16620) * nightly2_16652); (t30018 * (0.3 + (0.7 * num(cloud_16615)))); });
double cw_16679 = ({ const double t30023 = ({ double t30022 = ({ double t30020 = ((lowW_16653 * (1.0 - (0.75 * num(deck3_16648)))) * (1.0 - (0.8 * fog_16626))); (t30020 * (1.0 - num(({ const Value t30019[] = {sand3_16617, Value(0.1), Value(0.5)}; call(G.ease_28, undefined, t30019, uint32_t(3)); })))); }); (t30022 * (1.0 - num(({ const Value t30021[] = {rain2_16616, Value(0.1), Value(0.6)}; call(G.ease_28, undefined, t30021, uint32_t(3)); })))); }); set(L2_16646, NM(581), Value(t30023), SITE(19485)); t30023; }); double cl_16680 = ({ double t30026 = (cw_16679 * (1.0 - (0.8 * num(arid_16621)))); (t30026 * (1.0 - ({ double t30025 = (0.7 * num(({ const Value t30024[] = {el2_16610, Value(0.5), Value(7.0)}; call(G.ease_28, undefined, t30024, uint32_t(3)); }))); (t30025 * (1.0 - num(deck3_16648))); }))); });
(void)({ const Value t30030 = ({ const Value t30027[] = {add(({ Value t30029 = element(own8_16677, 0.0); add(t30029, Value(({ double t30028 = (0.012 * num(white2_16619)); (t30028 * num(get(L2_16646, NM(292), SITE(19486)))); }))); }), Value((0.022 * town__16678))), Value((num(add(element(own8_16677, 1.0), Value((0.003 * town__16678)))) - (0.002 * cl_16680))), Value((num(add(element(own8_16677, 2.0), Value((0.008 * town__16678)))) - (0.015 * cl_16680)))}; call(G.rgb2_1324, undefined, t30027, uint32_t(3)); }); set(L2_16646, NM(62), t30030, SITE(19487)); t30030; });
{
double b_16815 = (cl_16680 * 0.62);
(void)({ const Value t30031 = f1842(H_2_16672, f1839(13.0), b_16815); set(L2_16646, NM(305), t30031, SITE(19488)); t30031; });
(void)({ const Value t30032 = Value(function(w1843, "", 1, {Value(b_16815)}, 2)); set(L2_16646, NM(1287), t30032, SITE(19489)); t30032; });
}
(void)({ const Value t30037 = ({ const Value t30033[] = {Value(({ Value t30034 = element(own8_16677, 3.0); (num(t30034) * (1.0 - (0.03 * num(cloud_16615)))); })), Value(({ Value t30035 = element(own8_16677, 4.0); (num(t30035) * (1.0 - (0.5 * num(deck3_16648)))); })), Value(({ Value t30036 = element(own8_16677, 5.0); (num(t30036) * (1.0 - (0.5 * num(deck3_16648)))); }))}; call(G.rgb2_1324, undefined, t30033, uint32_t(3)); }); set(L2_16646, NM(195), t30037, SITE(19490)); t30037; });
if (less(get(L2_16646, NM(291), SITE(19491)), Value(0.01), 1)) {
(void)({ const Value t30039 = ({ const Value t30038[] = {get(L2_16646, NM(195), SITE(19492)), listed({Value(92.0), Value(108.0), Value(122.0)}), Value((0.4 * num(get(L2_16646, NM(291), SITE(19493)))))}; call(G.mixc_1313, undefined, t30038, uint32_t(3)); }); set(L2_16646, NM(195), t30039, SITE(19494)); t30039; });
}
(void)({ const Value t30041 = ({ const Value t30040[] = {get(L2_16646, NM(195), SITE(19495)), get(L2_16646, NM(62), SITE(19496)), Value((0.3 * num(get(L2_16646, NM(292), SITE(19497)))))}; call(G.mixc_1313, undefined, t30040, uint32_t(3)); }); set(L2_16646, NM(195), t30041, SITE(19498)); t30041; });
double spot6_16681 = ({ Value t30045 = ({ const Value t30042[] = {({ const Value t30043 = get(q2_16606, NM(794), SITE(19499)); !t30043.none() ? t30043 : Value(0.0); })}; call(G.clamp_25, undefined, t30042, uint32_t(1)); }); (num(t30045) * (1.0 - num(({ const Value t30044[] = {rain2_16616, Value(0.05), Value(0.3)}; call(G.ease_28, undefined, t30044, uint32_t(3)); })))); }); double cloudL_16682 = (num(cloud_16615) * (1.0 - (0.92 * spot6_16681))); double clearSun_16683 = ({ double t30047 = ((1.0 - (num(deck3_16648) * (1.0 - (0.95 * spot6_16681)))) * (1.0 - fog_16626)); (t30047 * (1.0 - (0.85 * num(({ const Value t30046[] = {Value(cloudL_16682), Value(0.3), Value(0.8)}; call(G.ease_28, undefined, t30046, uint32_t(3)); }))))); }); double direct_16684 = (Jpow(10.0, num(element(sunG_16636, 0.0))) * clearSun_16683); double sL_16685 = Jmax(0.001, skyLux_16643); Value kSun_16687 = ({ const Value t30048[] = {Value(({ Value t30049 = element(sunG_16636, 1.0); (num(t30049) - num(element(G.T0_1335, 2.0))); })), Value(({ Value t30050 = element(sunG_16636, 2.0); (num(t30050) - num(element(G.T0_1335, 3.0))); })), Value((0.62 + (0.16 * cw_16679)))}; call(G.tintOf_1325, undefined, t30048, uint32_t(3)); }); Value sG_16688 = ({ const Value t30051[] = {listed({Value(0.0), Value(0.0), Value(0.0)}), listed({Value(({ Value t30052 = element(skyG_16639, 1.0); (num(t30052) - num(element(G.T0_1335, 0.0))); })), Value(({ Value t30053 = element(skyG_16639, 2.0); (num(t30053) - num(element(G.T0_1335, 1.0))); })), Value(0.0)}), Value(((1.0 - (0.85 * num(deck3_16648))) * (1.0 - fog_16626)))}; call(G.lerp3_1347, undefined, t30051, uint32_t(3)); }); Value kSky_16689 = ({ const Value t30054[] = {({ const Value t30055[] = {element(sG_16688, 0.0), element(sG_16688, 1.0), Value(0.8)}; call(G.tintOf_1325, undefined, t30055, uint32_t(3)); }), ({ const Value t30056[] = {Value((-0.014)), Value((-0.05)), Value(1.0)}; call(G.tintOf_1325, undefined, t30056, uint32_t(3)); }), Value((0.8 * cl_16680))}; call(G.lerp3_1347, undefined, t30054, uint32_t(3)); });
double f0_16690 = f1844((direct_16684 * Jmax(0.0, std::sin((num(el2_16610) * D9_16607)))), sL_16685); double f1_16691 = f1844((direct_16684 * 0.8), (sL_16685 * 0.5)); Value warm14_16692 = ({ const Value t30057[] = {kSky_16689, kSun_16687, Value(Jmax((f0_16690 * 0.85), (((0.6 * num(({ const Value t30058[] = {el2_16610, Value((-0.5)), Value(6.0)}; call(G.ease_28, undefined, t30058, uint32_t(3)); }))) * cw_16679) * clearSun_16683)))}; call(G.lerp3_1347, undefined, t30057, uint32_t(3)); }); Value lit6_16693 = ({ const Value t30059[] = {kSky_16689, kSun_16687, Value(f1_16691)}; call(G.lerp3_1347, undefined, t30059, uint32_t(3)); }); Value cool_16694 = kSky_16689;
double lowly_16695 = (1.0 - num(({ const Value t30060[] = {el2_16610, Value(14.0), Value(30.0)}; call(G.ease_28, undefined, t30060, uint32_t(3)); }))); Value bare6_16696 = listed({Value(1.024), Value(0.9955), Value(0.97)});
double b__16697 = ({ double t30064 = ({ double t30063 = ((num(({ const Value t30061[] = {Value(0.34), Value(0.92), ({ const Value t30062[] = {el2_16610, Value((-7.0)), Value(24.0)}; call(G.ease_28, undefined, t30062, uint32_t(3)); })}; call(G.mix_26, undefined, t30061, uint32_t(3)); })) * (1.0 - (0.2 * cloudL_16682))) * (1.0 + (0.1 * spot6_16681))); (t30063 * (1.0 - (0.12 * num(rain2_16616)))); }); (t30064 * (1.0 - (0.2 * num(dim6_16623)))); }); double grey_16698 = ((0.1 + (0.15 * cloudL_16682)) - (0.06 * spot6_16681)); double share__16699 = ({ double t30066 = (num(get(L2_16646, NM(223), SITE(19500))) * 0.95); (t30066 + ({ double t30065 = (0.15 + (0.16 * num(get(L2_16646, NM(291), SITE(19501))))); (t30065 * (1.0 - num(get(L2_16646, NM(223), SITE(19502))))); })); }); Value dusty2_16700 = ({ const Value t30067[] = {sand3_16617, Value(0.0), Value(0.7)}; call(G.ease_28, undefined, t30067, uint32_t(3)); }); Value M0_16702 = f1845(warm14_16692, 1.0, b__16697, bare6_16696); Value M1_16703 = f1845(lit6_16693, (1.0 + ((0.22 * f1_16691) * lowly_16695)), b__16697, bare6_16696); Value M22_16704 = f1845(cool_16694, (1.0 - ((0.16 * f1_16691) * lowly_16695)), b__16697, bare6_16696); Value land_16705 = get(L2_16646, NM(62), SITE(19503));

(void)({ const Value t30068 = Value(function(w1847, "", 1, {M0_16702, Value(grey_16698), land_16705, dusty2_16700, Value(share__16699)}, 2)); set(L2_16646, NM(229), t30068, SITE(19504)); t30068; });
(void)({ const Value t30069 = Value(function(w1848, "", 1, {M1_16703, Value(grey_16698), land_16705, dusty2_16700, Value(share__16699)}, 2)); set(L2_16646, NM(180), t30069, SITE(19505)); t30069; });
(void)({ const Value t30070 = Value(function(w1849, "", 1, {M22_16704, Value(grey_16698), land_16705, dusty2_16700, Value(share__16699)}, 2)); set(L2_16646, NM(281), t30070, SITE(19506)); t30070; });
(void)({ const double t30074 = ({ double t30073 = ((clearSun_16683 * lowW_16653) * num(({ const Value t30071[] = {el2_16610, Value((-1.6)), Value(2.2)}; call(G.ease_28, undefined, t30071, uint32_t(3)); }))); (t30073 * (1.0 - num(({ const Value t30072[] = {el2_16610, Value(8.0), Value(20.0)}; call(G.ease_28, undefined, t30072, uint32_t(3)); })))); }); set(L2_16646, NM(1288), Value(t30074), SITE(19507)); t30074; });
(void)({ const Value t30075 = Value(function(w1850, "", 1, {L2_16646}, 2)); set(L2_16646, NM(350), t30075, SITE(19508)); t30075; });
Value S03_16707 = listed({({ const Value t30076[] = {Value(0.9), Value(0.7), Value((1.0 - num(({ const Value t30077[] = {el2_16610, Value((-1.0)), Value(7.0)}; call(G.ease_28, undefined, t30077, uint32_t(3)); }))))}; call(G.mix_26, undefined, t30076, uint32_t(3)); }), Value((num(({ const Value t30078[] = {element(sunG_16636, 1.0), Value((-0.02)), Value(0.125)}; call(G.clamp_25, undefined, t30078, uint32_t(3)); })) * 0.85)), Value((num(({ const Value t30079[] = {element(sunG_16636, 2.0), Value(0.0), Value(0.125)}; call(G.clamp_25, undefined, t30079, uint32_t(3)); })) * 0.95))});
{
double w_16835 = ({ double t30084 = ({ Value t30082 = ({ const Value t30080[] = {el2_16610, Value((-10.0)), Value((-7.0))}; call(G.ease_28, undefined, t30080, uint32_t(3)); }); (num(t30082) * (1.0 - num(({ const Value t30081[] = {el2_16610, Value(6.0), Value(12.0)}; call(G.ease_28, undefined, t30081, uint32_t(3)); })))); }); (t30084 * (1.0 - num(({ const Value t30083[] = {sand3_16617, Value(0.05), Value(0.4)}; call(G.ease_28, undefined, t30083, uint32_t(3)); })))); }); Value u_16836 = ({ const Value t30085[] = {el2_16610, Value((-2.6)), Value(7.0)}; call(G.ease_28, undefined, t30085, uint32_t(3)); }); double hu_16837 = (num(({ const Value t30086[] = {Value(36.0), Value(84.0), u_16836}; call(G.mix_26, undefined, t30086, uint32_t(3)); })) * D9_16607); Value C3_16838 = ({ const Value t30087[] = {Value(0.185), Value(0.105), u_16836}; call(G.mix_26, undefined, t30087, uint32_t(3)); });
(void)({ const Value t30093 = ({ const Value t30088[] = {Value((num(({ const Value t30089[] = {element(S03_16707, 0.0), ({ const Value t30090[] = {Value(0.7), Value(0.92), u_16836}; call(G.mix_26, undefined, t30090, uint32_t(3)); }), Value(w_16835)}; call(G.mix_26, undefined, t30089, uint32_t(3)); })) - (0.1 * fog_16626))), Value((num(({ const Value t30091[] = {element(S03_16707, 1.0), Value((num(C3_16838) * std::cos(hu_16837))), Value(w_16835)}; call(G.mix_26, undefined, t30091, uint32_t(3)); })) * (1.0 - (0.7 * fog_16626)))), Value((num(({ const Value t30092[] = {element(S03_16707, 2.0), Value((num(C3_16838) * std::sin(hu_16837))), Value(w_16835)}; call(G.mix_26, undefined, t30092, uint32_t(3)); })) * (1.0 - (0.7 * fog_16626))))}; call(G.rgb2_1324, undefined, t30088, uint32_t(3)); }); set(L2_16646, NM(207), t30093, SITE(19509)); t30093; });
}
(void)({ const Value t30097 = ({ const Value t30094 = L2_16646; ({ const Value t30095[] = {Value(std::tan(num(({ const Value t30096[] = {az_16614, Value((-1.2)), Value(1.2)}; call(G.clamp_25, undefined, t30096, uint32_t(3)); })))), Value(1.2)}; invoke(t30094, NM(287), SITE(19510), t30095, uint32_t(2)); }); }); set(L2_16646, NM(280), t30097, SITE(19511)); t30097; });
(void)({ const double t30098 = ((low9_16627 * (1.0 - (0.8 * num(deck3_16648)))) * (1.0 - (0.6 * fog_16626))); set(L2_16646, NM(1280), Value(t30098), SITE(19512)); t30098; });
double free4_16708 = (1.0 - (num(({ const Value t30099[] = {cloud_16615, Value(0.55), Value(0.98)}; call(G.ease_28, undefined, t30099, uint32_t(3)); })) * (1.0 - (0.9 * gapE_16649))));
(void)({ const Value t30106 = listed({Value((({ Value t30102 = ({ const Value t30100[] = {el2_16610, Value((-3.8)), Value((-0.4))}; call(G.ease_28, undefined, t30100, uint32_t(3)); }); (num(t30102) * (1.0 - num(({ const Value t30101[] = {el2_16610, Value(2.5), Value(8.0)}; call(G.ease_28, undefined, t30101, uint32_t(3)); })))); }) * free4_16708)), Value((({ Value t30105 = ({ const Value t30103[] = {el2_16610, Value((-4.6)), Value((-2.2))}; call(G.ease_28, undefined, t30103, uint32_t(3)); }); (num(t30105) * (1.0 - num(({ const Value t30104[] = {el2_16610, Value(3.0), Value(9.0)}; call(G.ease_28, undefined, t30104, uint32_t(3)); })))); }) * free4_16708))}); set(L2_16646, NM(1211), t30106, SITE(19513)); t30106; });
(void)({ const Value t30107 = Value(function(w1851, "", 3, {one7_16676, own__16674, sun9_16638, sun2_16637, L2_16646, az_16614, angle_16608, el2_16610, Value(fog_16626), deck3_16648, rain2_16616, Value(low9_16627), Value(cw_16679), mood_16655, half5_16611, Value(D9_16607)}, 2)); set(L2_16646, NM(159), t30107, SITE(19514)); t30107; });
{
double hu_16860 = (num(({ Value t30110 = ({ const Value t30108[] = {Value(4.0), Value(58.0), ({ const Value t30109[] = {el2_16610, Value((-3.0)), Value(7.0)}; call(G.ease_28, undefined, t30109, uint32_t(3)); })}; call(G.mix_26, undefined, t30108, uint32_t(3)); }); add(t30110, Value((6.0 * num(mood_16655)))); })) * D9_16607); double C3_16861 = (0.085 + (0.02 * num(({ const Value t30111[] = {el2_16610, Value((-3.0)), Value(0.0)}; call(G.ease_28, undefined, t30111, uint32_t(3)); }))));
(void)({ const Value t30114 = ({ const Value t30112[] = {Value((0.74 - (0.06 * num(({ const Value t30113[] = {Value((-num(el2_16610))), Value((-1.0)), Value(3.0)}; call(G.ease_28, undefined, t30113, uint32_t(3)); }))))), Value((C3_16861 * std::cos(hu_16860))), Value((C3_16861 * std::sin(hu_16860)))}; call(G.rgb2_1324, undefined, t30112, uint32_t(3)); }); set(L2_16646, NM(578), t30114, SITE(19515)); t30114; });
(void)({ const double t30120 = (({ double t30119 = ({ Value t30117 = ({ const Value t30115[] = {el2_16610, Value((-3.6)), Value((-0.8))}; call(G.ease_28, undefined, t30115, uint32_t(3)); }); (num(t30117) * (1.0 - num(({ const Value t30116[] = {el2_16610, Value(6.0), Value(12.0)}; call(G.ease_28, undefined, t30116, uint32_t(3)); })))); }); (t30119 * (1.0 - (num(({ const Value t30118[] = {cloud_16615, Value(0.55), Value(0.95)}; call(G.ease_28, undefined, t30118, uint32_t(3)); })) * (1.0 - (0.8 * gapE_16649))))); }) * (1.0 - fog_16626)); set(L2_16646, NM(577), Value(t30120), SITE(19516)); t30120; });
}
{
double e_16862 = (Jmax(num(el2_16610), 1.2) * D9_16607); double len_16863 = Jmin(16.0, (1.0 / std::tan(e_16862)));
(void)({ const Value t30122 = made(SHAPE(326), {Value(((-std::sin(num(az_16614))) * len_16863)), Value(((-std::cos(num(az_16614))) * len_16863)), Value(len_16863), ({ const Value t30121[] = {Value((0.35 + (0.03 * num(el2_16610))))}; call(G.clamp_25, undefined, t30121, uint32_t(1)); })}); set(L2_16646, NM(1004), t30122, SITE(19517)); t30122; });
(void)({ const double t30124 = (((clearSun_16683 * low9_16627) * num(({ const Value t30123[] = {el2_16610, Value((-1.2)), Value(1.5)}; call(G.ease_28, undefined, t30123, uint32_t(3)); }))) * Jmax(0.0, (0.35 + (0.65 * std::cos(num(az_16614)))))); set(L2_16646, NM(182), Value(t30124), SITE(19518)); t30124; });
(void)({ const double t30125 = std::sin(num(az_16614)); set(L2_16646, NM(77), Value(t30125), SITE(19519)); t30125; });
(void)({ const double t30127 = (clearSun_16683 * num(({ const Value t30126[] = {el2_16610, Value((-0.8)), Value(3.0)}; call(G.ease_28, undefined, t30126, uint32_t(3)); }))); set(L2_16646, NM(246), Value(t30127), SITE(19520)); t30127; });
}
(void)({ const double t30128 = f1_16691; set(L2_16646, NM(1289), Value(t30128), SITE(19521)); t30128; });
(void)({ const double t30129 = Jmod((Jmod(num(t_16612), 24.0) + 24.0), 24.0); set(L2_16646, NM(68), Value(t30129), SITE(19522)); t30129; });
(void)({ const Value t30130 = Value(function(w1852, "", 2, {L2_16646}, 2)); set(L2_16646, NM(231), t30130, SITE(19523)); t30130; });
(void)({ const Value t30131 = Value(function(w1853, "", 1, {L2_16646}, 2)); set(L2_16646, NM(171), t30131, SITE(19524)); t30131; });
(void)({ const Value t30132 = Value(function(w1854, "", 1, {L2_16646}, 2)); set(L2_16646, NM(224), t30132, SITE(19525)); t30132; });
if (truthy(({ Value t30134; t30134 = ({ const Value t30135 = bend3_16609; if (t30135.none()) goto L30133; get(t30135, NM(1290), SITE(19526)); }); L30133: t30134; }))) {
(void)({ const Value t30136 = bend3_16609; ({ const Value t30137[] = {L2_16646, q2_16606}; invoke(t30136, NM(1290), SITE(19527), t30137, uint32_t(2)); }); });
}
return L2_16646;
}
// function 48827
Value w1852(const Call& c) { Globals& G = *now_; (void)c;   const Value L2_16646 = c.fn->held_()[0];  Value r_16864 = c[0]; Value p_16865 = c[1]; 
return ({ const Value t30266[] = {L2_16646, get(L2_16646, NM(68), SITE(19534)), Value((num(r_16864) * 0.97)), p_16865}; call(G.window__1353, undefined, t30266, uint32_t(4)); });
}
// R3 50169
Value f1876(double n3_17404, Value world_17120, Box* i_17382) { Globals& G = *now_; 
return ({ const Value t32063[] = {get(world_17120, NM(72), SITE(20858)), Value((912.0 + n3_17404)), i_17382->v}; call(G.hash_29, undefined, t32063, uint32_t(3)); });
}
// function 51399
Value w1953(const Call& c) { (void)c;   const double k2_17956 = num(c.fn->held_()[0]);  Value w2_18009 = c[0]; 
return element(get(w2_18009, NM(180), SITE(21704)), k2_17956);
}
// tone 52229
Value w1998(const Call& c) { Globals& G = *now_; (void)c;   Box* tone3_17211 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value z_18385 = c.fn->held_()[1]; Box* L2_17171 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* ground4_17204 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* airy2_17209 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value st4_17121 = c.fn->held_()[5]; Box* here3_17142 = reinterpret_cast<Box*>(c.fn->held_()[6].b);  Value v2_18396 = c[0]; 
return ({ const Value t34853[] = {({ const Value t34854[] = {f2114(z_18385, ({ const Value t34855 = L2_17171->v; ({ const Value t34856[] = {v2_18396}; invoke(t34855, NM(229), SITE(22468), t34856, uint32_t(1)); }); }), ground4_17204, L2_17171, airy2_17209, st4_17121, here3_17142), get(L2_17171->v, NM(62), SITE(22469)), Value((0.35 * num(get(L2_17171->v, NM(179), SITE(22470)))))}; call(G.mixc_1313, undefined, t34854, uint32_t(3)); })}; call(G.css_1312, undefined, t34853, uint32_t(1)); });
}
// laneTxt 52923
Value f2051(Value t_18728, Value x_18729, Value y_18730, Value col_18731, Value size2_18732, Value w2_18733, Box* c2_17118) { Globals& G = *now_; 
(void)({ Value t35734 = c2_17118->v; ({ const Value t35733 = ({ const Value t35732[] = {size2_18732, w2_18733}; call(G.F_114, undefined, t35732, uint32_t(2)); }); set(t35734, NM(48), t35733, SITE(22920)); t35733; }); });
(void)({ const Value t35735 = TX(34); set(c2_17118->v, NM(52), t35735, SITE(22921)); t35735; });
(void)({ const Value t35736 = col_18731; set(c2_17118->v, NM(49), t35736, SITE(22922)); t35736; });
(void)({ const Value t35737 = c2_17118->v; ({ const Value t35738[] = {t_18728, x_18729, y_18730}; invoke(t35737, NM(53), SITE(22923), t35738, uint32_t(3)); }); });
(void)({ const Value t35739 = TX(35); set(c2_17118->v, NM(52), t35739, SITE(22924)); t35739; });
return undefined;
}
Value w2051(const Call& c) { (void)c; Box* c2_17118 = reinterpret_cast<Box*>(c.fn->held_()[0].b); return Value(f2051(c[0], c[1], c[2], c[3], c[4], c[5], c2_17118)); }
// dim6 53166
Value f2070(Value q2_18875, Box* tone3_17211, Value z_18857, Box* L2_17171, Value o_18856, Box* ground4_17204, Box* airy2_17209, Value st4_17121, Box* here3_17142) { Globals& G = *now_; 
Value p_18876 = ({ const Value t36200[] = {({ Value t36204 = (less(z_18857, Value(52.0), 1) ? z_18857 : Value(0.0)); f2114(t36204, ({ const Value t36201 = L2_17171->v; ({ const Value t36202[] = {({ const Value t36203[] = {q2_18875}; call(G.hex2_1311, undefined, t36203, uint32_t(1)); })}; invoke(t36201, NM(229), SITE(23267), t36202, uint32_t(1)); }); }), ground4_17204, L2_17171, airy2_17209, st4_17121, here3_17142); }), G.BLACK6_1389, Value((less(z_18857, Value(52.0), 1) ? 0.15 : (truthy(get(o_18856, NM(1429), SITE(23268))) ? 0.1 : 0.24)))}; call(G.mixc_1313, undefined, t36200, uint32_t(3)); });
return (truthy(({ const Value t36209 = get(o_18856, NM(280), SITE(23271)); !truthy(t36209) ? t36209 : Value(less(get(L2_17171->v, NM(179), SITE(23272)), Value(0.01), 1)); })) ? ({ const Value t36205[] = {p_18876, ({ const Value t36206[] = {({ const Value t36207[] = {q2_18875}; call(G.hex2_1311, undefined, t36207, uint32_t(1)); }), Value(0.5)}; call(G.lampOn_873, undefined, t36206, uint32_t(2)); }), Value(({ double t36208 = (0.75 * num(get(o_18856, NM(280), SITE(23269)))); (t36208 * num(get(L2_17171->v, NM(179), SITE(23270)))); }))}; call(G.mixc_1313, undefined, t36205, uint32_t(3)); }) : p_18876);
}
// tint4 56832
Value f2257(Value q2_19878, Value mixc12_19855, Value L2_19853, Value glowK_19862, Value K_19846, Value z_19858) { 
return f2256(({ const Value t38034[] = {({ const Value t38035[] = {({ const Value t38036 = L2_19853; ({ const Value t38037[] = {q2_19878}; invoke(t38036, NM(229), SITE(24469), t38037, uint32_t(1)); }); }), listed({Value(255.0), Value(128.0), Value(72.0)}), Value((0.46 * num(glowK_19862)))}; call(mixc12_19855, undefined, t38035, uint32_t(3)); }), get(L2_19853, NM(62), SITE(24470)), Value((0.24 * (1.0 - num(get(L2_19853, NM(223), SITE(24471))))))}; call(mixc12_19855, undefined, t38034, uint32_t(3)); }), mixc12_19855, L2_19853, K_19846, z_19858);
}
// fronts4 58153
Value f2296(Value K_20157) { Globals& G = *now_; 
const Value t38498 = K_20157; needObject(t38498); Value c2_20158 = get(t38498, NM(99), SITE(24760)); Value world_20159 = get(t38498, NM(90), SITE(24761)); Value right_20160 = get(t38498, NM(264), SITE(24762)); Value box10_20161 = get(t38498, NM(204), SITE(24763)); Value PX_20162 = get(t38498, NM(260), SITE(24764)); Value PY_20163 = get(t38498, NM(261), SITE(24765)); Value f3_20164 = get(t38498, NM(154), SITE(24766)); Value dz_20165 = get(t38498, NM(249), SITE(24767)); Value L2_20166 = get(t38498, NM(190), SITE(24768)); Value s2_20167 = get(t38498, NM(81), SITE(24769)); Value around_20168 = get(t38498, NM(173), SITE(24770)); Value clearOf_20169 = get(t38498, NM(269), SITE(24771)); double z_20170 = 60.0; double m3_20171 = (num(f3_20164) / num(add(Value(z_20170), dz_20165))); double G14_20172 = 15.5; double a2_20173 = std::floor(((num(s2_20167) - ((({ Value t38500 = ({ const Value t38499[] = {s2_20167, Value(z_20170)}; call(PX_20162, undefined, t38499, uint32_t(2)); }); (num(t38500) - num(get(box10_20161, NM(0), SITE(24772)))); }) + 90.0) / m3_20171)) / G14_20172)); double b_20174 = std::ceil((num(add(s2_20167, Value((((num(right_20160) - num(({ const Value t38501[] = {s2_20167, Value(z_20170)}; call(PX_20162, undefined, t38501, uint32_t(2)); }))) + 20.0) / m3_20171)))) / G14_20172)); Value mat5_20175 = ({ const Value t38502[] = {K_20157}; call(G.near5_1567, undefined, t38502, uint32_t(1)); }); Value ink_20176 = ({ const Value t38503 = K_20157; ({ const Value t38504[] = {get(K_20157, NM(195), SITE(24773)), Value(0.75)}; invoke(t38503, NM(188), SITE(24774), t38504, uint32_t(2)); }); });
(void)({ const double t38505 = 1.0; set(c2_20158, NM(135), Value(t38505), SITE(24775)); t38505; });
(void)({ const Value t38506 = ink_20176; set(c2_20158, NM(131), t38506, SITE(24776)); t38506; });
{ Box* i_20177 = box(Value(a2_20173));
for (bool t38507 = false;; t38507 = true) { if (t38507) { i_20177 = box(i_20177->v); (i_20177->v = Value((num(i_20177->v) + 1.0)));
 } if (!less(i_20177->v, Value(b_20174), 2)) break;
{
double X_20178 = (num(i_20177->v) * G14_20172); Value t_20180 = ({ const Value t38508 = around_20168; ({ const Value t38509[] = {Value(function(w2298, "", 1, {Value(X_20178)}, 2))}; invoke(t38508, NM(326), SITE(24777), t38509, uint32_t(1)); }); });
if (truthy(({ const bool t38515 = ((!truthy(t_20180) || (less(f2297(Value(0.0), world_20159, i_20177), Value(0.84), 1) && ({ Value t38511 = i_20177->v; !equal(t38511, element(({ const Value t38510[] = {world_20159, t_20180, Value(G14_20172), Value(1.0), Value(1.0)}; call(G.once_249, undefined, t38510, uint32_t(5)); }), 0.0)); }))) || !truthy(({ const Value t38512[] = {Value((X_20178 + 8.0)), Value(26.0)}; call(clearOf_20169, undefined, t38512, uint32_t(2)); }))); t38515 ? Value(t38515) : ({ const Value t38513 = around_20168; ({ const Value t38514[] = {Value(function(w2299, "", 1, {Value(X_20178)}, 2))}; invoke(t38513, NM(8), SITE(24778), t38514, uint32_t(1)); }); }); }))) {
continue;
}
Value chapel_20181 = element(({ const Value t38516[] = {world_20159, t_20180, Value(G14_20172), Value(1.0), Value(1.0)}; call(G.once_249, undefined, t38516, uint32_t(5)); }), 0.0);
Value q2_20182 = ({ const Value t38517[] = {get(world_20159, NM(72), SITE(24779)), i_20177->v}; call(G.plot_1618, undefined, t38517, uint32_t(2)); });
(void)({ Value t38523 = ({ const Value t38518[] = {K_20157, ({ const Value t38519[] = {Value(X_20178), Value(z_20170)}; call(PX_20162, undefined, t38519, uint32_t(2)); }), add(({ const Value t38520[] = {({ const Value t38521 = world_20159; ({ const Value t38522[] = {Value((X_20178 + 7.0))}; invoke(t38521, NM(338), SITE(24780), t38522, uint32_t(1)); }); }), Value(z_20170)}; call(PY_20163, undefined, t38520, uint32_t(2)); }), Value(2.0)), Value(m3_20171), ink_20176}; call(G.pen3_1569, undefined, t38518, uint32_t(5)); }); Value t38524 = Value(function(w2300, "", 1, {Value(reinterpret_cast<uint64_t>(i_20177), 0), chapel_20181, q2_20182, world_20159}, 2)); f2301(K_20157, t38523, t38524, mat5_20175, num(i_20177->v)); });
}
} }
return undefined;
}
Value w2296(const Call& c) { (void)c;  return Value(f2296(c[0])); }
// over9 66221
Value f2498(Value K_21514, Value n3_21515, Value z_21516, Value i0_21517, Value N8_21518, Value x02_21519, Value dx_21520, Value SP_21521, Value Y_21522) { Globals& G = *now_; 
if ((equal(z_21516, Value(480.0)) && (less(({ Value t41484; t41484 = ({ const Value t41486 = get(({ Value t41485 = get(K_21514, NM(344), SITE(26547)); element(t41485, get(K_21514, NM(345), SITE(26548))); }), NM(394), SITE(26549)); if (t41486.none()) goto L41483; get(t41486, NM(395), SITE(26550)); }); L41483: t41484; }), Value(1.0), 1) || less(({ Value t41488; t41488 = ({ const Value t41490 = get(({ Value t41489 = get(K_21514, NM(344), SITE(26551)); element(t41489, get(K_21514, NM(347), SITE(26552))); }), NM(394), SITE(26553)); if (t41490.none()) goto L41487; get(t41490, NM(395), SITE(26554)); }); L41487: t41488; }), Value(1.0), 1)))) {
(void)f2492(K_21514);
}
Value A3_21523 = ({ Value t41491 = get(K_21514, NM(344), SITE(26555)); element(t41491, get(K_21514, NM(345), SITE(26556))); }); Value B8_21524 = ({ Value t41492 = get(K_21514, NM(344), SITE(26557)); element(t41492, get(K_21514, NM(347), SITE(26558))); }); const Value t41493 = K_21514; needObject(t41493); Value c2_21525 = get(t41493, NM(99), SITE(26559)); Value css11_21526 = get(t41493, NM(188), SITE(26560)); Value mixc12_21527 = get(t41493, NM(189), SITE(26561)); Value L2_21528 = get(t41493, NM(190), SITE(26562)); Value sharp_21529 = ({ const Value t41494[] = {({ const Value t41495 = get(A3_21523, NM(1507), SITE(26563)); truthy(t41495) ? t41495 : Value(0.0); }), ({ const Value t41496 = get(B8_21524, NM(1507), SITE(26564)); truthy(t41496) ? t41496 : Value(0.0); }), ({ const Value t41497 = get(K_21514, NM(1438), SITE(26565)); truthy(t41497) ? t41497 : Value(0.0); })}; call(G.mix_26, undefined, t41494, uint32_t(3)); }); Value tables_21530 = ({ const Value t41498[] = {({ const Value t41499 = get(A3_21523, NM(1508), SITE(26566)); truthy(t41499) ? t41499 : Value(0.0); }), ({ const Value t41500 = get(B8_21524, NM(1508), SITE(26567)); truthy(t41500) ? t41500 : Value(0.0); }), ({ const Value t41501 = get(K_21514, NM(1438), SITE(26568)); truthy(t41501) ? t41501 : Value(0.0); })}; call(G.mix_26, undefined, t41498, uint32_t(3)); }); Value air_21531 = ({ const Value t41502 = K_21514; ({ const Value t41503[] = {z_21516}; invoke(t41502, NM(256), SITE(26569), t41503, uint32_t(1)); }); }); double sun_21532 = (less(get(L2_21528, NM(222), SITE(26570)), Value(0.04), 1) ? 1.0 : 0.35);
if ((less(sharp_21529, Value(0.05), 1) && less(z_21516, Value(200.0), 1))) {
{
(void)({ const Value t41504 = c2_21525; invoke(t41504, NM(132), SITE(26571), nullptr, uint32_t(0)); });
{ double i_21533 = 3.0;
for (; ({ double t41506 = i_21533; (t41506 < (num(N8_21518) - 3.0)); }); (i_21533 = (i_21533 + 1.0))) {
{
if (!(({ Value t41507 = element(Y_21522, i_21533); less(t41507, element(Y_21522, (i_21533 - 1.0)), 0); }) && ({ Value t41508 = element(Y_21522, i_21533); less(t41508, element(Y_21522, (i_21533 + 1.0)), 2); }))) {
continue;
}
double e_21534 = i_21533; Value top2_21535 = element(Y_21522, i_21533);
while ((({ double t41509 = e_21534; (t41509 < (num(N8_21518) - 1.0)); }) && ({ Value t41510 = element(Y_21522, (e_21534 + 1.0)); less(t41510, Value((num(element(Y_21522, e_21534)) - 0.3)), 3); }))) {
(e_21534 = (e_21534 + 1.0));
}
double fall2_21536 = (num(element(Y_21522, e_21534)) - num(top2_21535));
if ((fall2_21536 < 3.0)) {
{
(void)(i_21533 = ({ double t41511 = i_21533; Jmax(t41511, e_21534); }));
continue;
}
}
Value x_21537 = add(x02_21519, Value((i_21533 * num(SP_21521)))); Value xe_21538 = add(x02_21519, Value((e_21534 * num(SP_21521))));
(void)({ const Value t41512 = c2_21525; ({ const Value t41513[] = {x_21537, top2_21535}; invoke(t41512, NM(139), SITE(26572), t41513, uint32_t(2)); }); });
{ double q2_21540 = (i_21533 + 1.0);
for (; ({ double t41515 = q2_21540; (t41515 <= e_21534); }); (q2_21540 = (q2_21540 + 1.0))) {
(void)({ const Value t41516 = c2_21525; ({ const Value t41517[] = {add(x02_21519, Value((q2_21540 * num(SP_21521)))), element(Y_21522, q2_21540)}; invoke(t41516, NM(138), SITE(26573), t41517, uint32_t(2)); }); });
} }
double lean5_21539 = (({ double t41519 = (num(({ const Value t41518[] = {get(get(K_21514, NM(90), SITE(26574)), NM(72), SITE(26575)), add(Value(1801.0), n3_21515), add(i0_21517, Value(i_21533))}; call(G.hash_29, undefined, t41518, uint32_t(3)); })) - 0.35); (t41519 * (num(xe_21538) - num(x_21537))); }) * 0.7);
(void)({ const Value t41520 = c2_21525; ({ const Value t41521[] = {xe_21538, add(element(Y_21522, e_21534), Value((fall2_21536 * 0.5)))}; invoke(t41520, NM(138), SITE(26576), t41521, uint32_t(2)); }); });
(void)({ const Value t41522 = c2_21525; ({ const Value t41523[] = {({ const Value t41524[] = {x_21537, xe_21538, Value(0.7)}; call(G.mix_26, undefined, t41524, uint32_t(3)); }), add(element(Y_21522, e_21534), Value((fall2_21536 * 0.3))), add(x_21537, Value(lean5_21539)), add(top2_21535, Value((fall2_21536 * 0.9))), add(x_21537, Value((lean5_21539 * 0.4))), add(top2_21535, Value((fall2_21536 * 0.45)))}; invoke(t41522, NM(334), SITE(26577), t41523, uint32_t(6)); }); });
(void)({ const Value t41525 = c2_21525; ({ const Value t41526[] = {Value((num(x_21537) - ((num(xe_21538) - num(x_21537)) * 0.06))), add(top2_21535, Value((fall2_21536 * 0.2))), x_21537, top2_21535}; invoke(t41525, NM(322), SITE(26578), t41526, uint32_t(4)); }); });
(void)(i_21533 = e_21534);
}
} }
(void)({ const Value t41531 = ({ const Value t41527[] = {({ const Value t41528[] = {({ const Value t41529[] = {get(L2_21528, NM(62), SITE(26579)), listed({Value(96.0), Value(44.0), Value(40.0)}), Value(0.4)}; call(mixc12_21527, undefined, t41529, uint32_t(3)); }), get(L2_21528, NM(238), SITE(26580)), Value((num(air_21531) * 0.7))}; call(mixc12_21527, undefined, t41528, uint32_t(3)); }), Value(({ double t41530 = ((0.42 * num(sharp_21529)) * sun_21532); (t41530 * (0.3 + (0.7 * num(get(L2_21528, NM(223), SITE(26581)))))); }))}; call(css11_21526, undefined, t41527, uint32_t(2)); }); set(c2_21525, NM(49), t41531, SITE(26582)); t41531; });
(void)({ const Value t41532 = c2_21525; invoke(t41532, NM(134), SITE(26583), nullptr, uint32_t(0)); });
if (less(z_21516, Value(2700.0), 0)) {
{
(void)({ const Value t41533 = c2_21525; invoke(t41533, NM(132), SITE(26584), nullptr, uint32_t(0)); });
{ double i_21541 = 1.0;
for (; ({ double t41535 = i_21541; (t41535 < (num(N8_21518) - 1.0)); }); (i_21541 = (i_21541 + 1.0))) {
if ((({ Value t41536 = element(Y_21522, i_21541); less(t41536, element(Y_21522, (i_21541 - 1.0)), 0); }) || ({ Value t41537 = element(Y_21522, i_21541); less(t41537, element(Y_21522, (i_21541 + 1.0)), 0); }))) {
{
(void)({ const Value t41538 = c2_21525; ({ const Value t41539[] = {add(x02_21519, Value(((i_21541 - 0.5) * num(SP_21521)))), Value((num(({ Value t41540 = element(Y_21522, i_21541); add(t41540, element(Y_21522, (i_21541 - 1.0))); })) / 2.0))}; invoke(t41538, NM(139), SITE(26585), t41539, uint32_t(2)); }); });
(void)({ const Value t41541 = c2_21525; ({ const Value t41542[] = {add(x02_21519, Value((i_21541 * num(SP_21521)))), element(Y_21522, i_21541)}; invoke(t41541, NM(138), SITE(26586), t41542, uint32_t(2)); }); });
(void)({ const Value t41543 = c2_21525; ({ const Value t41544[] = {add(x02_21519, Value(((i_21541 + 0.5) * num(SP_21521)))), Value((num(({ Value t41545 = element(Y_21522, i_21541); add(t41545, element(Y_21522, (i_21541 + 1.0))); })) / 2.0))}; invoke(t41543, NM(138), SITE(26587), t41544, uint32_t(2)); }); });
}
}
} }
(void)({ const Value t41550 = ({ const Value t41546[] = {({ const Value t41547[] = {G.WARM9_1825, G.WHITE10_1824, Value(0.4)}; call(mixc12_21527, undefined, t41547, uint32_t(3)); }), Value(({ double t41549 = ({ double t41548 = ((0.25 * num(sharp_21529)) * sun_21532); (t41548 * num(get(L2_21528, NM(223), SITE(26588)))); }); (t41549 * (1.0 - num(air_21531))); }))}; call(css11_21526, undefined, t41546, uint32_t(2)); }); set(c2_21525, NM(131), t41550, SITE(26589)); t41550; });
(void)({ const double t41551 = 1.0; set(c2_21525, NM(135), Value(t41551), SITE(26590)); t41551; });
(void)({ const Value t41552 = c2_21525; invoke(t41552, NM(136), SITE(26591), nullptr, uint32_t(0)); });
}
}
}
}
if ((less(tables_21530, Value(0.05), 1) && less(z_21516, Value(1300.0), 1))) {
{
double m3_21542 = ({ Value t41553 = get(K_21514, NM(154), SITE(26592)); (num(t41553) / num(add(z_21516, get(K_21514, NM(249), SITE(26593))))); }); Value base9_21543 = ({ Value t41556 = ({ const Value t41554 = get(K_21514, NM(90), SITE(26594)); ({ const Value t41555[] = {get(K_21514, NM(81), SITE(26595))}; invoke(t41554, NM(338), SITE(26596), t41555, uint32_t(1)); }); }); add(t41556, Value((Jmin((num(z_21516) - 45.0), 5000.0) * 0.004))); }); double sheet9_21544 = (less(z_21516, Value(2600.0), 0) ? 120.0 : (less(z_21516, Value(5000.0), 0) ? 190.0 : (less(z_21516, Value(9000.0), 0) ? 330.0 : (less(z_21516, Value(20000.0), 0) ? 560.0 : 900.0)))); Value dark4_21545 = ({ const Value t41557[] = {({ const Value t41558[] = {get(L2_21528, NM(62), SITE(26597)), ({ const Value t41559 = L2_21528; ({ const Value t41560[] = {listed({Value(84.0), Value(62.0), Value(58.0)})}; invoke(t41559, NM(229), SITE(26598), t41560, uint32_t(1)); }); }), Value(0.6)}; call(mixc12_21527, undefined, t41558, uint32_t(3)); }), get(L2_21528, NM(238), SITE(26599)), Value((num(air_21531) * 0.75))}; call(mixc12_21527, undefined, t41557, uint32_t(3)); }); Value F6_21546 = ({ const Value t41561[] = {Value(0.65), Value(0.3), get(L2_21528, NM(292), SITE(26600))}; call(G.mix_26, undefined, t41561, uint32_t(3)); });
Value T__21547 = ({ const Value t41562[] = {N8_21518}; construct(global(NM(485), SITE(26601)), t41562, uint32_t(1)); });
{ double i_21550 = 0.0;
for (; less(Value(i_21550), N8_21518, 0); (i_21550 = (i_21550 + 1.0))) {
(void)({ double t41567 = i_21550; ({ const double t41566 = ((num(({ const Value t41564 = get(K_21514, NM(62), SITE(26602)); ({ const Value t41565[] = {Value((num(add(i0_21517, Value(i_21550))) * num(dx_21520))), z_21516}; invoke(t41564, NM(6), SITE(26603), t41565, uint32_t(2)); }); })) - num(base9_21543)) / sheet9_21544); put(T__21547, Value(t41567), Value(t41566)); t41566; }); });
} }

(void)({ const Value t41568 = c2_21525; invoke(t41568, NM(132), SITE(26604), nullptr, uint32_t(0)); });
Value cr_21549 = Value(array());
{ double i_21552 = 0.0;
for (; less(Value(i_21552), N8_21518, 0); (i_21552 = (i_21552 + 1.0))) {
{
if (less(f2499(i_21552, T__21547), Value(0.84), 0)) {
continue;
}
double e_21553 = i_21552;
while ((({ double t41570 = e_21553; (t41570 < (num(N8_21518) - 1.0)); }) && less(f2499((e_21553 + 1.0), T__21547), Value(0.84), 1))) {
(e_21553 = (e_21553 + 1.0));
}
double h4_21554 = Jmax(2.0, ((0.34 * sheet9_21544) * m3_21542));
(void)({ const Value t41571 = c2_21525; ({ const Value t41572[] = {add(x02_21519, Value(((i_21552 - 0.4) * num(SP_21521)))), add(element(Y_21522, i_21552), Value((h4_21554 * 0.9)))}; invoke(t41571, NM(139), SITE(26605), t41572, uint32_t(2)); }); });
{ double q2_21555 = i_21552;
for (; ({ double t41574 = q2_21555; (t41574 <= e_21553); }); (q2_21555 = (q2_21555 + 1.0))) {
(void)({ const Value t41575 = c2_21525; ({ const Value t41576[] = {add(x02_21519, Value((q2_21555 * num(SP_21521)))), element(Y_21522, q2_21555)}; invoke(t41575, NM(138), SITE(26606), t41576, uint32_t(2)); }); });
} }
(void)({ const Value t41577 = c2_21525; ({ const Value t41578[] = {add(x02_21519, Value(((e_21553 + 0.4) * num(SP_21521)))), add(element(Y_21522, e_21553), Value((h4_21554 * 0.9)))}; invoke(t41577, NM(138), SITE(26607), t41578, uint32_t(2)); }); });
{ double q2_21556 = e_21553;
for (; ({ double t41580 = q2_21556; (t41580 >= i_21552); }); (q2_21556 = (q2_21556 - 1.0))) {
(void)({ const Value t41581 = c2_21525; ({ const Value t41582[] = {add(x02_21519, Value((q2_21556 * num(SP_21521)))), ({ Value t41584 = element(Y_21522, q2_21556); add(t41584, Value((h4_21554 * (0.8 + (0.4 * num(({ const Value t41583[] = {get(get(K_21514, NM(90), SITE(26608)), NM(72), SITE(26609)), add(Value(1810.0), n3_21515), add(i0_21517, Value(q2_21556))}; call(G.hash_29, undefined, t41583, uint32_t(3)); }))))))); })}; invoke(t41581, NM(138), SITE(26610), t41582, uint32_t(2)); }); });
} }
(void)({ const Value t41585 = c2_21525; invoke(t41585, NM(137), SITE(26611), nullptr, uint32_t(0)); });
{ double q2_21557 = i_21552;
for (; ({ double t41587 = q2_21557; (t41587 <= e_21553); }); (q2_21557 = (q2_21557 + 1.0))) {
if (less(({ const Value t41588[] = {get(get(K_21514, NM(90), SITE(26612)), NM(72), SITE(26613)), add(Value(1812.0), n3_21515), add(i0_21517, Value(q2_21557))}; call(G.hash_29, undefined, t41588, uint32_t(3)); }), Value(0.5), 0)) {
(void)({ const Value t41589 = cr_21549; ({ const Value t41590[] = {listed({add(x02_21519, Value((q2_21557 * num(SP_21521)))), element(Y_21522, q2_21557), Value(h4_21554)})}; invoke(t41589, NM(5), SITE(26614), t41590, uint32_t(1)); }); });
}
} }
(void)(i_21552 = e_21553);
}
} }
(void)({ const Value t41592 = ({ const Value t41591[] = {dark4_21545, Value((num(F6_21546) * num(tables_21530)))}; call(css11_21526, undefined, t41591, uint32_t(2)); }); set(c2_21525, NM(49), t41592, SITE(26615)); t41592; });
(void)({ const Value t41593 = c2_21525; invoke(t41593, NM(134), SITE(26616), nullptr, uint32_t(0)); });
if (less(z_21516, Value(9000.0), 0)) {
{
(void)({ const Value t41594 = c2_21525; invoke(t41594, NM(132), SITE(26617), nullptr, uint32_t(0)); });
for (Walk t41595(cr_21549); t41595.next();) { const Value t41596 = listOf(t41595.now()); Value x_21558 = element(t41596, 0.0); Value y_21559 = element(t41596, 1.0); Value h4_21560 = element(t41596, 2.0);
{
(void)({ const Value t41597 = c2_21525; ({ const Value t41598[] = {x_21558, add(y_21559, Value((num(h4_21560) * 0.2)))}; invoke(t41597, NM(139), SITE(26618), t41598, uint32_t(2)); }); });
(void)({ const Value t41599 = c2_21525; ({ const Value t41600[] = {add(x_21558, Value(1.0)), add(y_21559, Value((num(h4_21560) * 0.9)))}; invoke(t41599, NM(138), SITE(26619), t41600, uint32_t(2)); }); });
}
}
(void)({ const Value t41603 = ({ const Value t41601[] = {({ const Value t41602[] = {dark4_21545, G.BLACK8_1826, Value(0.4)}; call(mixc12_21527, undefined, t41602, uint32_t(3)); }), Value((0.5 * num(tables_21530)))}; call(css11_21526, undefined, t41601, uint32_t(2)); }); set(c2_21525, NM(131), t41603, SITE(26620)); t41603; });
(void)({ const double t41604 = 0.8; set(c2_21525, NM(135), Value(t41604), SITE(26621)); t41604; });
(void)({ const Value t41605 = c2_21525; invoke(t41605, NM(136), SITE(26622), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t41606 = c2_21525; invoke(t41606, NM(132), SITE(26623), nullptr, uint32_t(0)); });
{ double i_21561 = 1.0;
for (; less(Value(i_21561), N8_21518, 0); (i_21561 = (i_21561 + 1.0))) {
for (Walk t41608(listed({listed({Value(0.42), Value(0.0)}), listed({Value(0.22), Value(1.0)})})); t41608.next();) { const Value t41609 = listOf(t41608.now()); Value u_21562 = element(t41609, 0.0); Value t_21563 = element(t41609, 1.0);
{
Value a2_21564 = f2499(i_21561, T__21547); Value b_21565 = f2499((i_21561 - 1.0), T__21547);
if ((less(a2_21564, add(u_21562, Value(0.05)), 1) && less(b_21565, add(u_21562, Value(0.05)), 1))) {
{
(void)({ const Value t41610 = c2_21525; ({ const Value t41611[] = {add(x02_21519, Value(((i_21561 - 1.0) * num(SP_21521)))), ({ Value t41612 = element(Y_21522, (i_21561 - 1.0)); add(t41612, Value((((num(b_21565) - num(u_21562)) * sheet9_21544) * m3_21542))); })}; invoke(t41610, NM(139), SITE(26624), t41611, uint32_t(2)); }); });
(void)({ const Value t41613 = c2_21525; ({ const Value t41614[] = {add(x02_21519, Value((i_21561 * num(SP_21521)))), ({ Value t41615 = element(Y_21522, i_21561); add(t41615, Value((((num(a2_21564) - num(u_21562)) * sheet9_21544) * m3_21542))); })}; invoke(t41613, NM(138), SITE(26625), t41614, uint32_t(2)); }); });
}
}
(void)({ t_21563; undefined; });
}
}
} }
(void)({ const Value t41618 = ({ const Value t41616[] = {dark4_21545, Value(({ double t41617 = (0.3 * num(tables_21530)); (t41617 * (1.0 - num(air_21531))); }))}; call(css11_21526, undefined, t41616, uint32_t(2)); }); set(c2_21525, NM(131), t41618, SITE(26626)); t41618; });
(void)({ const double t41619 = Jmax(0.8, (5.0 * m3_21542)); set(c2_21525, NM(135), Value(t41619), SITE(26627)); t41619; });
(void)({ const Value t41620 = c2_21525; invoke(t41620, NM(136), SITE(26628), nullptr, uint32_t(0)); });
}
}
return undefined;
}
Value w2498(const Call& c) { (void)c;  return Value(f2498(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8])); }
// r 66617
Value f2513(Value n3_21727, double i_21714) { Globals& G = *now_; 
return ({ const Value t41880[] = {Value(i_21714), add(Value(8800.0), n3_21727)}; call(G.hash_29, undefined, t41880, uint32_t(2)); });
}
Value w2513(const Call& c) { (void)c; const double i_21714 = num(c.fn->held_()[0]); return Value(f2513(c[0], i_21714)); }
// function 67175
Value w2543(const Call& c) { (void)c;   const Value K_21865 = c.fn->held_()[0]; const Value X_21871 = c.fn->held_()[1]; const Value i_21869 = c.fn->held_()[2];   
{ double j_21918 = 0.0;
for (; (j_21918 < 4.0); (j_21918 = (j_21918 + 1.0))) {
(void)({ const Value t42235 = K_21865; ({ const Value t42236[] = {({ Value t42237 = add(X_21871, Value(2.0)); add(t42237, Value((j_21918 * 1.5))); }), Value(59.4), ({ Obj* t42238 = object(4); copyInto(t42238, ({ const Value t42239 = K_21865; ({ const Value t42240[] = {Value(double(i32(num(add(i_21869, Value(j_21918)))) & i32(1023.0)))}; invoke(t42239, NM(323), SITE(27037), t42240, uint32_t(1)); }); })); t42238->put(NM(84), (truthy(double(i32(j_21918) & i32(1.0))) ? TX(847) : TX(48))); t42238->put(NM(512), TX(909)); t42238->put(NM(85), Value((truthy(double(i32(j_21918) & i32(1.0))) ? (-1.0) : 1.0))); Value{t42238}; })}; invoke(t42235, NM(96), SITE(27038), t42236, uint32_t(3)); }); });
} }
return undefined;
}
// function 67909
Value w2587(const Call& c) { (void)c;   const Value tall_22235 = c.fn->held_()[0];  Value q2_22257 = c[0]; 
return Value(({ Value t42972 = element(q2_22257, 2.0); less(t42972, Value((num(element(tall_22235, 0.0)) * 0.5)), 1); }));
}
// function 68039
Value w2603(const Call& c) { (void)c;   const Value c2_22335 = c.fn->held_()[0];  Value p_22370 = c[0]; Value i_22371 = c[1]; 
return ({ const Value t43133 = c2_22335; const Value t43134 = element(t43133, (truthy(i_22371) ? TX(87) : TX(88))); ({ const Value t43135[] = {element(p_22370, 0.0), Value((num(element(p_22370, 1.0)) - 1.0))}; call(t43134, t43133, t43135, uint32_t(2)); }); });
}
// r 69611
Value f2623(Value n3_22578, Value world_22555, Box* i_22574) { Globals& G = *now_; 
return ({ const Value t43598[] = {get(world_22555, NM(72), SITE(27878)), add(Value(2100.0), n3_22578), i_22574->v}; call(G.hash_29, undefined, t43598, uint32_t(3)); });
}
Value w2623(const Call& c) { (void)c; const Value world_22555 = c.fn->held_()[0]; Box* i_22574 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f2623(c[0], world_22555, i_22574)); }
// done2 75966
Value f2741(Box* l_23631, Value c2_23618, Value base9_23628, Value css11_23619, Value col_23629, Value K_23609, Value L2_23620, Value z_23611, Value foot_2_23630, double m3_23626) { Globals& G = *now_; 
if (less(lengthOf(l_23631->v, SITE(29110)), Value(1.0), 1)) {
{
(void)({ const Value t45901 = c2_23618; invoke(t45901, NM(132), SITE(29111), nullptr, uint32_t(0)); });
(void)({ const Value t45902 = c2_23618; ({ const Value t45903[] = {Value((num(element(element(l_23631->v, 0.0), 0.0)) - 2.0)), base9_23628}; invoke(t45902, NM(139), SITE(29112), t45903, uint32_t(2)); }); });
for (Walk t45904(l_23631->v); t45904.next();) { Value p_23633 = t45904.now();
(void)({ const Value t45905 = c2_23618; ({ const Value t45906[] = {element(p_23633, 0.0), element(p_23633, 1.0)}; invoke(t45905, NM(138), SITE(29113), t45906, uint32_t(2)); }); });
}
(void)({ const Value t45907 = c2_23618; ({ const Value t45908[] = {add(element(({ const Value t45909 = l_23631->v; ({ const Value t45910[] = {Value((-1.0))}; invoke(t45909, NM(6), SITE(29114), t45910, uint32_t(1)); }); }), 0.0), Value(2.0)), base9_23628}; invoke(t45907, NM(138), SITE(29115), t45908, uint32_t(2)); }); });
(void)({ const Value t45911 = c2_23618; invoke(t45911, NM(137), SITE(29116), nullptr, uint32_t(0)); });
(void)({ const Value t45913 = ({ const Value t45912[] = {col_23629}; call(css11_23619, undefined, t45912, uint32_t(1)); }); set(c2_23618, NM(49), t45913, SITE(29117)); t45913; });
(void)({ const Value t45914 = c2_23618; invoke(t45914, NM(134), SITE(29118), nullptr, uint32_t(0)); });
(void)({ const Value t45920 = ({ const Value t45915[] = {({ const Value t45916 = K_23609; ({ const Value t45917[] = {get(K_23609, NM(195), SITE(29119)), get(L2_23620, NM(238), SITE(29120)), Value((num(({ const Value t45918 = K_23609; ({ const Value t45919[] = {z_23611}; invoke(t45918, NM(256), SITE(29121), t45919, uint32_t(1)); }); })) * 0.8))}; invoke(t45916, NM(189), SITE(29122), t45917, uint32_t(3)); }); }), Value(0.5)}; call(css11_23619, undefined, t45915, uint32_t(2)); }); set(c2_23618, NM(131), t45920, SITE(29123)); t45920; });
(void)({ const double t45921 = 0.8; set(c2_23618, NM(135), Value(t45921), SITE(29124)); t45921; });
(void)({ const Value t45922 = c2_23618; invoke(t45922, NM(136), SITE(29125), nullptr, uint32_t(0)); });
(void)({ const Value t45924 = ({ const Value t45923[] = {foot_2_23630, Value(0.8)}; call(css11_23619, undefined, t45923, uint32_t(2)); }); set(c2_23618, NM(49), t45924, SITE(29126)); t45924; });
(void)({ const Value t45925 = c2_23618; ({ const Value t45926[] = {element(element(l_23631->v, 0.0), 0.0), Value((num(base9_23628) - (0.9 * m3_23626))), Value(({ Value t45929 = element(({ const Value t45927 = l_23631->v; ({ const Value t45928[] = {Value((-1.0))}; invoke(t45927, NM(6), SITE(29127), t45928, uint32_t(1)); }); }), 0.0); (num(t45929) - num(element(element(l_23631->v, 0.0), 0.0))); })), Value(Jmax(1.0, (0.9 * m3_23626)))}; invoke(t45925, NM(235), SITE(29128), t45926, uint32_t(4)); }); });
(void)({ const Value t45933 = ({ const Value t45930[] = {({ const Value t45931 = K_23609; ({ const Value t45932[] = {get(L2_23620, NM(195), SITE(29129)), G.WHITE15_2142, Value((0.7 * num(get(L2_23620, NM(223), SITE(29130)))))}; invoke(t45931, NM(189), SITE(29131), t45932, uint32_t(3)); }); }), Value((0.25 + (0.3 * num(get(L2_23620, NM(223), SITE(29132))))))}; call(css11_23619, undefined, t45930, uint32_t(2)); }); set(c2_23618, NM(49), t45933, SITE(29133)); t45933; });
(void)({ const Value t45934 = c2_23618; ({ const Value t45935[] = {Value((num(element(element(l_23631->v, 0.0), 0.0)) - 2.0)), base9_23628, Value((({ Value t45938 = element(({ const Value t45936 = l_23631->v; ({ const Value t45937[] = {Value((-1.0))}; invoke(t45936, NM(6), SITE(29134), t45937, uint32_t(1)); }); }), 0.0); (num(t45938) - num(element(element(l_23631->v, 0.0), 0.0))); }) + 4.0)), Value(0.8)}; invoke(t45934, NM(235), SITE(29135), t45935, uint32_t(4)); }); });
}
}
(void)(l_23631->v = Value(array()));
return undefined;
}
// ok2 76082
bool f2750(double X_23755, Value K_23731) { Globals& G = *now_; 
return less(({ const Value t46126[] = {K_23731, Value(X_23755), TX(1903)}; call(G.share3_2178, undefined, t46126, uint32_t(3)); }), Value(0.6), 1);
}
// function 77126
Value w2764(const Call& c) { (void)c;   const Value c2_23934 = c.fn->held_()[0]; const Value P14_23926 = c.fn->held_()[1]; const Value a2_23927 = c.fn->held_()[2]; const Value h4_23928 = c.fn->held_()[3];  const Value t46455 = listOf(c[0]); Value x_23943 = element(t46455, 0.0); Value y_23944 = element(t46455, 1.0); Value i_23945 = c[1]; 
return ({ const Value t46456 = c2_23934; const Value t46457 = element(t46456, (truthy(i_23945) ? TX(87) : TX(88))); ({ const Value t46458[] = {({ const Value t46459 = P14_23926; ({ const Value t46460[] = {add(a2_23927, Value((num(x_23943) * num(h4_23928))))}; invoke(t46459, NM(76), SITE(29498), t46460, uint32_t(1)); }); }), ({ const Value t46461 = P14_23926; ({ const Value t46462[] = {Value((num(y_23944) * num(h4_23928)))}; invoke(t46461, NM(198), SITE(29499), t46462, uint32_t(1)); }); })}; call(t46457, t46456, t46458, uint32_t(2)); }); });
}
// airboat 77133
Value f2765(Value K_23946, Value P14_23947, Value mat5_23948, Value seed2_23949, Value run9_23950, bool on13_23951) { Globals& G = *now_; 
const Value t46463 = K_23946; needObject(t46463); Value c2_23952 = get(t46463, NM(99), SITE(29500)); Value css11_23953 = get(t46463, NM(188), SITE(29501)); Value time_23954 = get(t46463, NM(94), SITE(29502));
(void)({ const Value t46464 = P14_23947; ({ const Value t46465[] = {listed({listed({Value((-2.7)), Value(0.1)}), listed({Value((-2.8)), Value(0.55)}), listed({Value(2.3), Value(0.6)}), listed({Value(2.7), Value(0.7), Value(2.9), Value(0.95)}), listed({Value(2.4), Value(0.1), Value(1.8), Value(0.05)})}), ({ const Value t46466[] = {({ Value t46467 = listed({listed({Value(196.0), Value(200.0), Value(196.0)}), listed({Value(96.0), Value(140.0), Value(112.0)}), listed({Value(176.0), Value(92.0), Value(72.0)})}); element(t46467, Jmod(num(seed2_23949), 3.0)); })}; call(mat5_23948, undefined, t46466, uint32_t(1)); })}; invoke(t46464, NM(456), SITE(29503), t46465, uint32_t(2)); }); });
(void)({ const Value t46468 = P14_23947; ({ const Value t46469[] = {listed({listed({listed({Value((-1.2)), Value(0.6)}), listed({Value((-1.2)), Value(1.7)}), listed({Value((-0.3)), Value(1.7)}), listed({Value((-0.3)), Value(0.6)})}), listed({listed({Value(0.3), Value(0.6)}), listed({Value(0.3), Value(1.1)}), listed({Value(1.1), Value(1.1)}), listed({Value(1.1), Value(0.6)})})}), ({ const Value t46470[] = {listed({Value(80.0), Value(84.0), Value(86.0)})}; call(mat5_23948, undefined, t46470, uint32_t(1)); }), Value(1.2)}; invoke(t46468, NM(205), SITE(29504), t46469, uint32_t(3)); }); });
(void)({ const Value t46471 = P14_23947; ({ const Value t46472[] = {Value((-2.2)), Value(0.6), Value(0.8), Value(1.0), ({ const Value t46473[] = {listed({Value(70.0), Value(72.0), Value(74.0)})}; call(mat5_23948, undefined, t46473, uint32_t(1)); })}; invoke(t46471, NM(204), SITE(29505), t46472, uint32_t(5)); }); });
(void)({ const Value t46474 = c2_23952; invoke(t46474, NM(132), SITE(29506), nullptr, uint32_t(0)); });
(void)({ const Value t46475 = c2_23952; ({ const Value t46476[] = {({ const Value t46477 = P14_23947; ({ const Value t46478[] = {Value((-2.3))}; invoke(t46477, NM(76), SITE(29507), t46478, uint32_t(1)); }); }), ({ const Value t46479 = P14_23947; ({ const Value t46480[] = {Value(1.7)}; invoke(t46479, NM(198), SITE(29508), t46480, uint32_t(1)); }); }), Value((0.26 * num(get(P14_23947, NM(191), SITE(29509))))), Value((1.12 * num(get(P14_23947, NM(191), SITE(29510))))), Value(0.0), Value(0.0), Value(G.TAU39_2141)}; invoke(t46475, NM(133), SITE(29511), t46476, uint32_t(7)); }); });
(void)({ const Value t46481 = get(P14_23947, NM(196), SITE(29512)); set(c2_23952, NM(131), t46481, SITE(29513)); t46481; });
(void)({ const Value t46487 = ({ const Value t46482[] = {({ const Value t46483 = K_23946; ({ const Value t46484[] = {({ const Value t46485 = get(K_23946, NM(190), SITE(29514)); ({ const Value t46486[] = {listed({Value(200.0), Value(204.0), Value(204.0)})}; invoke(t46485, NM(229), SITE(29515), t46486, uint32_t(1)); }); }), get(get(K_23946, NM(190), SITE(29516)), NM(62), SITE(29517)), Value(0.1)}; invoke(t46483, NM(189), SITE(29518), t46484, uint32_t(3)); }); }), Value((on13_23951 ? 0.5 : 0.18))}; call(css11_23953, undefined, t46482, uint32_t(2)); }); set(c2_23952, NM(49), t46487, SITE(29519)); t46487; });
(void)({ const Value t46488 = c2_23952; invoke(t46488, NM(134), SITE(29520), nullptr, uint32_t(0)); });
(void)({ const Value t46489 = c2_23952; invoke(t46489, NM(136), SITE(29521), nullptr, uint32_t(0)); });
if (!on13_23951) {
(void)({ const Value t46490 = P14_23947; ({ const Value t46491[] = {listed({listed({listed({Value((-2.3)), Value(0.7)}), listed({Value((-2.3)), Value(2.7)})})}), ({ const Value t46492[] = {listed({Value(150.0), Value(110.0), Value(74.0)})}; call(mat5_23948, undefined, t46492, uint32_t(1)); }), Value(1.4)}; invoke(t46490, NM(205), SITE(29522), t46491, uint32_t(3)); }); });
}
(void)({ const Value t46493 = P14_23947; ({ const Value t46494[] = {listed({listed({Value((-2.9)), Value(0.9)}), listed({Value((-3.2)), Value(0.9)}), listed({Value((-3.2)), Value(2.5)}), listed({Value((-2.9)), Value(2.5)})}), ({ const Value t46495[] = {listed({Value(210.0), Value(84.0), Value(72.0)})}; call(mat5_23948, undefined, t46495, uint32_t(1)); })}; invoke(t46493, NM(203), SITE(29523), t46494, uint32_t(2)); }); });
if (on13_23951) {
{
(void)({ const Value t46496 = P14_23947; ({ const Value t46497[] = {Value((-0.7)), Value(2.5), Value(0.15), ({ const Value t46498[] = {listed({Value(188.0), Value(146.0), Value(116.0)})}; call(mat5_23948, undefined, t46498, uint32_t(1)); }), Value(false)}; invoke(t46496, NM(207), SITE(29524), t46497, uint32_t(5)); }); });
(void)({ const Value t46499 = P14_23947; ({ const Value t46500[] = {Value((-0.95)), Value(1.7), Value(0.5), Value(0.7), ({ const Value t46501[] = {listed({Value(70.0), Value(96.0), Value(84.0)})}; call(mat5_23948, undefined, t46501, uint32_t(1)); }), Value(false)}; invoke(t46499, NM(204), SITE(29525), t46500, uint32_t(6)); }); });
for (Walk t46502(listed({Value(0.55), Value(0.95)})); t46502.next();) { Value x_23955 = t46502.now();
{
(void)({ const Value t46503 = P14_23947; ({ const Value t46504[] = {x_23955, Value(1.85), Value(0.14), ({ const Value t46505[] = {listed({Value(188.0), Value(146.0), Value(116.0)})}; call(mat5_23948, undefined, t46505, uint32_t(1)); }), Value(false)}; invoke(t46503, NM(207), SITE(29526), t46504, uint32_t(5)); }); });
(void)({ const Value t46506 = P14_23947; ({ const Value t46507[] = {Value((num(x_23955) - 0.18)), Value(1.1), Value(0.36), Value(0.62), ({ const Value t46508[] = {({ Value t46509 = G.SHADE_2149; element(t46509, Jmod(num(add(seed2_23949, Value((less(x_23955, Value(0.6), 1) ? 1.0 : 0.0)))), 6.0)); })}; call(mat5_23948, undefined, t46508, uint32_t(1)); }), Value(false)}; invoke(t46506, NM(204), SITE(29527), t46507, uint32_t(6)); }); });
}
}
(void)({ const Value t46510 = P14_23947; ({ const Value t46511[] = {listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-6.0)), Value(1.7)}), listed({Value((-13.0)), Value(0.4)}), listed({Value((-13.0)), Value(0.0)})}), ({ const Value t46512[] = {({ const Value t46513 = K_23946; ({ const Value t46514[] = {get(get(K_23946, NM(190), SITE(29528)), NM(238), SITE(29529)), G.WHITE15_2142, Value((0.5 * num(get(get(K_23946, NM(190), SITE(29530)), NM(223), SITE(29531)))))}; invoke(t46513, NM(189), SITE(29532), t46514, uint32_t(3)); }); }), Value(0.5)}; call(css11_23953, undefined, t46512, uint32_t(2)); }), Value(false)}; invoke(t46510, NM(203), SITE(29533), t46511, uint32_t(3)); }); });
}
}
(void)({ run9_23950; undefined; });
(void)({ time_23954; undefined; });
return undefined;
}
// function 77774
Value w2768(const Call& c) { (void)c;   const Value f3_23964 = c.fn->held_()[0];  Value c2_23965 = c[0]; Value dim6_23966 = c[1]; Value x02_23967 = c[2]; Value q2_23968 = c[3]; 
(void)({ const Value t46519 = c2_23965; ({ const Value t46520[] = {Value((-num(x02_23967))), Value(0.0)}; invoke(t46519, NM(153), SITE(29540), t46520, uint32_t(2)); }); });
(void)({ const Value t46521[] = {c2_23965, dim6_23966, Value(function(w2769, "", 2, {dim6_23966, c2_23965}, 2)), q2_23968}; call(f3_23964, undefined, t46521, uint32_t(4)); });
return undefined;
}
// tar2 77833
Value f2779(Value K_24016) { Globals& G = *now_; 
if (truthy(({ const bool t46594 = !truthy(({ const Value t46593[] = {K_24016, TX(97)}; call(G.either_2177, undefined, t46593, uint32_t(2)); })); t46594 ? Value(t46594) : get(K_24016, NM(95), SITE(29612)); }))) {
return undefined;
}
const Value t46595 = K_24016; needObject(t46595); Value world_24017 = get(t46595, NM(90), SITE(29613)); Value box10_24018 = get(t46595, NM(204), SITE(29614)); Value right_24019 = get(t46595, NM(264), SITE(29615)); Value PX_24020 = get(t46595, NM(260), SITE(29616)); Value f3_24021 = get(t46595, NM(154), SITE(29617)); Value dz_24022 = get(t46595, NM(249), SITE(29618)); Value s2_24023 = get(t46595, NM(81), SITE(29619)); Value z_24024 = add(get(K_24016, NM(1359), SITE(29620)), Value(3.6)); double m3_24025 = (num(f3_24021) / num(add(z_24024, dz_24022))); double G14_24026 = 7.4; double a2_24027 = (std::floor(((num(s2_24023) - (({ Value t46597 = ({ const Value t46596[] = {s2_24023, z_24024}; call(PX_24020, undefined, t46596, uint32_t(2)); }); (num(t46597) - num(get(box10_24018, NM(0), SITE(29621)))); }) / m3_24025)) / G14_24026)) - 1.0); double b_24028 = (std::ceil((num(add(s2_24023, Value(((num(right_24019) - num(({ const Value t46598[] = {s2_24023, z_24024}; call(PX_24020, undefined, t46598, uint32_t(2)); }))) / m3_24025)))) / G14_24026)) + 1.0);
{ Box* i_24029 = box(Value(a2_24027));
for (bool t46599 = false;; t46599 = true) { if (t46599) { i_24029 = box(i_24029->v); (i_24029->v = Value((num(i_24029->v) + 1.0)));
 } if (!less(i_24029->v, Value(b_24028), 2)) break;
{
double X_24030 = (num(i_24029->v) * G14_24026); Value t_24033 = ({ const Value t46600 = get(K_24016, NM(173), SITE(29622)); ({ const Value t46601[] = {Value(function(w2782, "", 1, {Value(X_24030)}, 2))}; invoke(t46600, NM(326), SITE(29623), t46601, uint32_t(1)); }); });
if (((!truthy(t_24033) || !truthy(({ const Value t46602 = K_24016; ({ const Value t46603[] = {Value(X_24030), Value(20.0)}; invoke(t46602, NM(269), SITE(29624), t46603, uint32_t(2)); }); }))) || ({ Value t46606 = f2780(0.0, world_24017, i_24029); less(t46606, Value((equal(get(({ const Value t46604 = world_24017; ({ const Value t46605[] = {Value(X_24030), Value(12.0)}; invoke(t46604, NM(6), SITE(29625), t46605, uint32_t(2)); }); }), NM(348), SITE(29626)), TX(1912)) ? 0.5 : 0.22)), 1); }))) {
continue;
}
Value k_24034 = ({ Value t46607 = listed({Value(0.0), TX(191), TX(191), Value(1.0), TX(1816), TX(1913), Value(12.0), TX(1267), TX(1914), TX(1915)}); element(t46607, double(i32((f2781(1.0, i_24029, world_24017) * 10.0)) | i32(0.0))); });
(void)({ const Value t46608[] = {K_24016, made(SHAPE(415), {k_24034, Value(X_24030), Value((less(f2780(2.0, world_24017, i_24029), Value(0.85), 0) ? 1.0 : (-1.0))), Value(0.0), Value(5.0), ({ Value t46609 = G.COATS4_2158; element(t46609, double(i32((f2781(3.0, i_24029, world_24017) * 8.0)) | i32(0.0))); }), Value(0.0), Value(1.0), Value(true)}), z_24024, Value(function(w2783, "", 1, {world_24017}, 2))}; call(G.park_2157, undefined, t46608, uint32_t(4)); });
}
} }
return undefined;
}
Value w2779(const Call& c) { (void)c;  return Value(f2779(c[0])); }
// function 78337
Value w2805(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_24216 = c.fn->held_()[0]; const Value PX_24220 = c.fn->held_()[1]; const double z1_24228 = num(c.fn->held_()[2]); const Value PY_24221 = c.fn->held_()[3]; const Value K_24215 = c.fn->held_()[4];  Value X_24239 = c[0]; Value i_24240 = c[1]; 
return ({ const Value t47080 = c2_24216; const Value t47081 = element(t47080, (truthy(i_24240) ? TX(87) : TX(88))); ({ const Value t47082[] = {({ const Value t47083[] = {X_24239, Value(z1_24228)}; call(PX_24220, undefined, t47083, uint32_t(2)); }), ({ const Value t47084[] = {({ const Value t47085[] = {K_24215, X_24239}; call(G.levOf_2246, undefined, t47085, uint32_t(2)); }), Value(z1_24228)}; call(PY_24221, undefined, t47084, uint32_t(2)); })}; call(t47081, t47080, t47082, uint32_t(2)); }); });
}
// id 83172
double f2877(Value k_24911, Value Q_24898, Value i_24904) { Globals& G = *now_; 
return std::floor((1000000.0 * num(({ const Value t48754[] = {get(Q_24898, NM(72), SITE(30799)), add(Value(7950.0), k_24911), i_24904}; call(G.hash_29, undefined, t48754, uint32_t(3)); }))));
}
// works 84023
Value f2978(Value K_25499, Value Q_25500, Value U2_25501) { 
const Value t50101 = K_25499; needObject(t50101); Value time_25502 = get(t50101, NM(94), SITE(31664)); Value out7_25503 = Value(array());
(void)({ const Value t50102 = U2_25501; ({ const Value t50103[] = {Value(56.0), Value(26.0), Value(function(w2979, "", 2, {U2_25501, out7_25503, K_25499, Q_25500}, 2))}; invoke(t50102, NM(1573), SITE(31665), t50103, uint32_t(3)); }); });
(void)({ const Value t50104 = U2_25501; ({ const Value t50105[] = {Value(58.0), Value(34.0), Value(function(w2983, "", 2, {U2_25501, out7_25503, K_25499, Q_25500}, 2))}; invoke(t50104, NM(1573), SITE(31666), t50105, uint32_t(3)); }); });
(void)({ const Value t50106 = out7_25503; ({ const Value t50107[] = {listed({Value(58.2), Value(function(w2985, "", 0, {K_25499, Q_25500, U2_25501}, 2))}), listed({Value(48.0), Value(function(w2986, "", 0, {K_25499, Q_25500}, 2))}), listed({Value(51.4), Value(function(w2987, "", 0, {K_25499, Q_25500}, 2))})}; invoke(t50106, NM(5), SITE(31667), t50107, uint32_t(3)); }); });
return out7_25503;
}
Value w2978(const Call& c) { (void)c;  return Value(f2978(c[0], c[1], c[2])); }
// function 89009
Value w3250(const Call& c) { (void)c;     Value q2_27539 = c[0]; 
return ({ const Value t54741 = get(q2_27539, NM(866), SITE(34501)); truthy(t54741) ? t54741 : Value(0.0); });
}
// put5 89684
Value f3304(Value K2_28001, Value P15_28002, double x_27991, double g_27963, Box* e_27996, double hh_27993, double SW_27972, Value s2_27954, bool white2_27997, Value q2_27998, Value on13_27968, bool tired2_27999) { Globals& G = *now_; 
return ({ const Value t55713[] = {K2_28001, P15_28002, Value(x_27991), Value(((g_27963 + 0.3) + (num(e_27996->v) * hh_27993))), Value(SW_27972), Value((hh_27993 - 0.14)), ({ const Value t55714[] = {get(G.WORD_2636, NM(969), SITE(35037)), ({ const Value t55715[] = {s2_27954, e_27996->v, Value(63.0)}; call(G.hash_29, undefined, t55715, uint32_t(3)); })}; call(G.pickOf2_2694, undefined, t55714, uint32_t(2)); }), (white2_27997 ? listed({Value(244.0), Value(242.0), Value(234.0)}) : q2_27998), made(SHAPE(517), {Value(true), Value((num(on13_27968) * (tired2_27999 ? (0.4 + (0.6 * (less(({ const Value t55716[] = {Value(std::floor((num(get(K2_28001, NM(94), SITE(35038))) * 6.0))), s2_27954}; call(G.hash_29, undefined, t55716, uint32_t(2)); }), Value(0.3), 1) ? 1.0 : 0.0))) : 1.0))), (white2_27997 ? q2_27998 : null), Value((white2_27997 ? 0.0 : (truthy(double(i32(num(e_27996->v)) & i32(1.0))) ? 1.4 : 0.0)))})}; call(G.plate2_2645, undefined, t55713, uint32_t(9)); });
}
Value w3304(const Call& c) { (void)c; const double x_27991 = num(c.fn->held_()[0]); const double g_27963 = num(c.fn->held_()[1]); Box* e_27996 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double hh_27993 = num(c.fn->held_()[3]); const double SW_27972 = num(c.fn->held_()[4]); const Value s2_27954 = c.fn->held_()[5]; const bool white2_27997 = truthy(c.fn->held_()[6]); const Value q2_27998 = c.fn->held_()[7]; const Value on13_27968 = c.fn->held_()[8]; const bool tired2_27999 = truthy(c.fn->held_()[9]); return Value(f3304(c[0], c[1], x_27991, g_27963, e_27996, hh_27993, SW_27972, s2_27954, white2_27997, q2_27998, on13_27968, tired2_27999)); }
// commuter 91152
Value f3438(Value K_28961, Value P14_28962, double x_28963, double dir_28964, bool head5_28965, bool tail3_28966, Value k_28967) { Globals& G = *now_; 
Value f3_28968 = ({ const Value t58373[] = {K_28961}; call(G.near6_1913, undefined, t58373, uint32_t(1)); }); Value q2_28969 = ({ Value t58374 = G.LINE2_2755; element(t58374, double(i32(num(k_28967)) & i32(3.0))); }); const Value t58375 = K_28961; needObject(t58375); Value L2_28970 = get(t58375, NM(190), SITE(36256)); double a2_28971 = (x_28963 - 9.9);
if ((({ Value t58378 = ({ const Value t58376 = P14_28962; ({ const Value t58377[] = {Value((a2_28971 + 20.0))}; invoke(t58376, NM(76), SITE(36257), t58377, uint32_t(1)); }); }); less(t58378, Value((num(get(get(K_28961, NM(204), SITE(36258)), NM(0), SITE(36259))) - 5.0)), 0); }) || ({ Value t58381 = ({ const Value t58379 = P14_28962; ({ const Value t58380[] = {Value(a2_28971)}; invoke(t58379, NM(76), SITE(36260), t58380, uint32_t(1)); }); }); less(t58381, add(get(K_28961, NM(264), SITE(36261)), Value(5.0)), 1); }))) {
return undefined;
}
(void)({ const Value t58382 = P14_28962; ({ const Value t58383[] = {Value(a2_28971), Value(1.0), Value(19.8), Value(2.75), ({ const Value t58384[] = {listed({Value(204.0), Value(208.0), Value(210.0)})}; call(f3_28968, undefined, t58384, uint32_t(1)); })}; invoke(t58382, NM(204), SITE(36262), t58383, uint32_t(5)); }); });
(void)({ const Value t58385 = P14_28962; ({ const Value t58386[] = {Value(a2_28971), Value(3.3), Value(19.8), Value(0.3), ({ const Value t58387[] = {q2_28969}; call(f3_28968, undefined, t58387, uint32_t(1)); }), Value(false)}; invoke(t58385, NM(204), SITE(36263), t58386, uint32_t(6)); }); });
(void)({ const Value t58388 = P14_28962; ({ const Value t58389[] = {Value(a2_28971), Value(1.5), Value(19.8), Value(0.22), ({ const Value t58390[] = {q2_28969}; call(f3_28968, undefined, t58390, uint32_t(1)); }), Value(false)}; invoke(t58388, NM(204), SITE(36264), t58389, uint32_t(6)); }); });
Value l_28972 = ({ const Value t58391 = K_28961; ({ const Value t58392[] = {({ const Value t58393 = K_28961; ({ const Value t58394[] = {({ const Value t58395 = K_28961; ({ const Value t58396[] = {({ const Value t58397 = L2_28970; ({ const Value t58398[] = {listed({Value(74.0), Value(86.0), Value(96.0)})}; invoke(t58397, NM(229), SITE(36265), t58398, uint32_t(1)); }); }), get(L2_28970, NM(238), SITE(36266)), Value(0.25)}; invoke(t58395, NM(189), SITE(36267), t58396, uint32_t(3)); }); }), listed({Value(255.0), Value(248.0), Value(224.0)}), Value((0.85 * num(({ const Value t58399[] = {K_28961}; call(G.eve3_2639, undefined, t58399, uint32_t(1)); }))))}; invoke(t58393, NM(189), SITE(36268), t58394, uint32_t(3)); }); })}; invoke(t58391, NM(188), SITE(36269), t58392, uint32_t(1)); }); });
{ double e_28973 = 0.0;
for (; (e_28973 < 4.0); (e_28973 = (e_28973 + 1.0))) {
{
(void)({ const Value t58401 = P14_28962; ({ const Value t58402[] = {Value(((a2_28971 + 1.0) + (e_28973 * 4.9))), Value(1.95), Value(1.3), Value(1.6), ({ const Value t58403[] = {listed({Value(184.0), Value(190.0), Value(194.0)})}; call(f3_28968, undefined, t58403, uint32_t(1)); })}; invoke(t58401, NM(204), SITE(36270), t58402, uint32_t(5)); }); });
(void)({ const Value t58404 = P14_28962; ({ const Value t58405[] = {Value(((a2_28971 + 1.15) + (e_28973 * 4.9))), Value(2.4), Value(1.0), Value(0.85), l_28972, Value(false)}; invoke(t58404, NM(204), SITE(36271), t58405, uint32_t(6)); }); });
(void)({ const Value t58406 = P14_28962; ({ const Value t58407[] = {Value(((a2_28971 + 2.7) + (e_28973 * 4.9))), Value(2.4), Value(2.8), Value(0.85), l_28972, Value(false)}; invoke(t58406, NM(204), SITE(36272), t58407, uint32_t(6)); }); });
}
} }
if ((head5_28965 || tail3_28966)) {
{
double e_28974 = ((((head5_28965 ? 1.0 : (-1.0)) * dir_28964) > 0.0) ? (a2_28971 + 18.9) : (a2_28971 - 0.05));
(void)({ const Value t58408 = P14_28962; ({ const Value t58409[] = {Value(e_28974), Value(2.2), Value(0.95), Value(1.2), ({ const Value t58410[] = {listed({Value(40.0), Value(44.0), Value(50.0)})}; call(f3_28968, undefined, t58410, uint32_t(1)); })}; invoke(t58408, NM(204), SITE(36273), t58409, uint32_t(5)); }); });
if ((less(({ const Value t58411[] = {K_28961}; call(G.eve3_2639, undefined, t58411, uint32_t(1)); }), Value(0.05), 1) || head5_28965)) {
(void)({ const Value t58412[] = {K_28961, ({ const Value t58413 = P14_28962; ({ const Value t58414[] = {Value(((((head5_28965 ? 1.0 : (-1.0)) * dir_28964) > 0.0) ? (a2_28971 + 19.9) : a2_28971))}; invoke(t58413, NM(76), SITE(36274), t58414, uint32_t(1)); }); }), ({ const Value t58415 = P14_28962; ({ const Value t58416[] = {Value(1.6)}; invoke(t58415, NM(198), SITE(36275), t58416, uint32_t(1)); }); }), Value((2.4 * num(get(P14_28962, NM(191), SITE(36276))))), (head5_28965 ? listed({Value(255.0), Value(246.0), Value(220.0)}) : G.RED12_2623), Value((0.3 + (0.5 * num(({ const Value t58417[] = {K_28961}; call(G.eve3_2639, undefined, t58417, uint32_t(1)); })))))}; call(G.glow2_1917, undefined, t58412, uint32_t(6)); });
}
}
}
(void)({ const Value t58418 = P14_28962; ({ const Value t58419[] = {Value((a2_28971 + 2.0)), Value(0.45), Value(3.4), Value(0.55), ({ const Value t58420[] = {listed({Value(52.0), Value(54.0), Value(58.0)})}; call(f3_28968, undefined, t58420, uint32_t(1)); })}; invoke(t58418, NM(204), SITE(36277), t58419, uint32_t(5)); }); });
(void)({ const Value t58421 = P14_28962; ({ const Value t58422[] = {Value((a2_28971 + 14.4)), Value(0.45), Value(3.4), Value(0.55), ({ const Value t58423[] = {listed({Value(52.0), Value(54.0), Value(58.0)})}; call(f3_28968, undefined, t58423, uint32_t(1)); })}; invoke(t58421, NM(204), SITE(36278), t58422, uint32_t(5)); }); });
(void)({ const Value t58424 = P14_28962; ({ const Value t58425[] = {listed({listed({listed({Value((a2_28971 + 9.0)), Value(3.75)}), listed({Value((a2_28971 + 9.8)), Value(4.7)}), listed({Value((a2_28971 + 10.6)), Value(3.75)})})}), ({ const Value t58426[] = {listed({Value(80.0), Value(82.0), Value(86.0)})}; call(f3_28968, undefined, t58426, uint32_t(1)); }), Value(1.0)}; invoke(t58424, NM(205), SITE(36279), t58425, uint32_t(3)); }); });
return undefined;
}
// clear 97962
bool f3579(Value i_30059, Value j_30060, Value box10_30053) { Globals& G = *now_; 
return less(({ const Value t60870[] = {element(element(box10_30053, i_30059), 0.0), element(element(box10_30053, i_30059), 1.0), element(element(box10_30053, j_30060), 0.0), element(element(box10_30053, j_30060), 1.0)}; call(G.cross2_2987, undefined, t60870, uint32_t(4)); }), Value(0.15), 1);
}
// function 98222
Value w3606(const Call& c) { (void)c;     Value q2_30183 = c[0]; 
return Value((Jround((num(element(q2_30183, 1.0)) * 20.0)) / 20.0));
}
// lit6 98301
Value f3632(Value q2_30313, Value tone3_30118) { Globals& G = *now_; 
return (truthy(({ const Value t61399 = ({ const Value t61395 = get(tone3_30118, NM(292), SITE(38293)); !truthy(t61395) ? t61395 : q2_30313; }); !truthy(t61399) ? t61399 : Value(({ Value t61398 = ({ const Value t61396[] = {q2_30313}; call(G.lum_2983, undefined, t61396, uint32_t(1)); }); less(t61398, Value(((2.4 * num(({ const Value t61397[] = {get(tone3_30118, NM(310), SITE(38294))}; call(G.lum_2983, undefined, t61397, uint32_t(1)); }))) + 12.0)), 1); })); })) ? get(tone3_30118, NM(310), SITE(38292)) : q2_30313);
}
// smooth3 101834
Value f3836(Value l_31532, double r_31533) { 
Value have2_31534 = ({ const Value t63309 = ({ const Value t63307 = l_31532; ({ const Value t63308[] = {Value(function(w3837, "", 2, {}, 2))}; invoke(t63307, NM(41), SITE(39551), t63308, uint32_t(1)); }); }); ({ const Value t63310[] = {Value(function(w3838, "", 1, {}, 2))}; invoke(t63309, NM(4), SITE(39552), t63310, uint32_t(1)); }); });
if (!truthy(lengthOf(have2_31534, SITE(39553)))) {
return null;
}
return ({ const Value t63311 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t63312[] = {Value(function(w3839, "", 1, {l_31532, have2_31534, Value(r_31533)}, 2))}; invoke(t63311, NM(41), SITE(39554), t63312, uint32_t(1)); }); });
}
// function 102133
Value w3896(const Call& c) { (void)c;   const Value s2_31845 = c.fn->held_()[0];  const Value t64144 = listOf(c[0]); Value a2_31849 = element(t64144, 0.0); Value b_31850 = element(t64144, 1.0); Value i_31851 = c[1]; 
return listed({add(a2_31849, Value((truthy(a2_31849) ? 3.0 : 0.0))), add(b_31850, Value((less(i_31851, Value((num(lengthOf(s2_31845, SITE(40047))) - 4.0)), 1) ? 2.0 : 0.0)))});
}
// P14 102512
Value f3978(double t_32261, double x_32262, Value sx_32253, Value r_32251, Value a2_32236) { 
return listed({Value((num(sx_32253) * x_32262)), add(r_32251, Value((num(r_32251) * std::sin(t_32261)))), ({ Value t64507 = get(a2_32236, NM(0), SITE(40190)); add(t64507, Value((num(r_32251) * std::cos(t_32261)))); })});
}
// sheet7 130781
Value w4183(const Call& c) { Globals& G = *now_; (void)c;     Value x_33494 = c[0]; Value w_33495 = c[1]; const Value t67091 = c[2]; needObject(t67091); Value k_33496 = get(t67091, NM(107), SITE(41500)); Value cx_33497 = get(t67091, NM(1027), SITE(41501)); Value cy_33498 = get(t67091, NM(1026), SITE(41502)); Value mid6_33499 = get(t67091, NM(523), SITE(41503)); Value light4_33500 = get(t67091, NM(233), SITE(41504)); 
Value f3_33501 = get(get(w_33495, NM(571), SITE(41505)), NM(1738), SITE(41506));
if (less(f3_33501, Value(0.08), 0)) {
return undefined;
}
Value s2_33502 = get(w_33495, NM(72), SITE(41507)); double up6_33503 = (num(f3_33501) * 24.0); double y02_33504 = (-19.0); double N8_33505 = 7.0; double half5_33506 = 62.0; Value top2_33507 = Value(array()); Value c2_33508 = get(w_33495, NM(229), SITE(41508)); Value P14_33509 = Value(function(w4184, "P14", 2, {cx_33497, k_33496, cy_33498}, 2));
{ double i_33516 = 0.0;
for (; (i_33516 <= N8_33505); (i_33516 = (i_33516 + 1.0))) {
{
double u_33517 = (((i_33516 / N8_33505) * 2.0) - 1.0);
(void)({ const Value t67093 = top2_33507; ({ const Value t67094[] = {listed({add(mid6_33499, Value(((u_33517 * half5_33506) * (1.0 - (0.1 * num(f3_33501)))))), Value(({ double t67097 = (y02_33504 + ((up6_33503 * (1.0 - ((0.55 * u_33517) * u_33517))) * (0.82 + (0.3 * num(({ const Value t67095[] = {Value(({ double t67096 = i_33516; (t67096 + (num(element(s2_33502, 5.0)) * 50.0)); }))}; call(G.rand_3900, undefined, t67095, uint32_t(1)); })))))); (t67097 + (((num(element(s2_33502, 0.0)) * u_33517) * 5.0) * num(f3_33501))); }))})}; invoke(t67093, NM(5), SITE(41509), t67094, uint32_t(1)); }); });
}
} }
Value fold2_33511 = ({ const Value t67098 = top2_33507; ({ const Value t67099[] = {Value(function(w4187, "", 2, {mid6_33499, s2_33502, Value(y02_33504)}, 2))}; invoke(t67098, NM(41), SITE(41510), t67099, uint32_t(1)); }); });
(void)({ const Value t67100 = TX(70); set(x_33494, NM(129), t67100, SITE(41511)); t67100; });
{ double i_33521 = 0.0;
for (; (i_33521 < N8_33505); (i_33521 = (i_33521 + 1.0))) {
{
Value n3_33523 = ({ const Value t67102[] = {Value(({ double t67103 = (i_33521 * 7.0); (t67103 + (num(element(s2_33502, 5.0)) * 20.0)); }))}; call(G.rand_3900, undefined, t67102, uint32_t(1)); });
(void)({ Value t67104 = listed({element(top2_33507, i_33521), element(top2_33507, (i_33521 + 1.0)), element(fold2_33511, (i_33521 + 1.0)), element(fold2_33511, i_33521)}); f4188(t67104, (0.62 + (0.34 * num(n3_33523))), x_33494, P14_33509, light4_33500, c2_33508); });
(void)({ Value t67106 = listed({element(fold2_33511, i_33521), element(fold2_33511, (i_33521 + 1.0)), listed({element(element(top2_33507, (i_33521 + 1.0)), 0.0), Value((-40.0))}), listed({element(element(top2_33507, i_33521), 0.0), Value((-40.0))})}); f4188(t67106, (0.34 + (0.22 * num(({ const Value t67105[] = {Value(((i_33521 * 11.0) + 3.0))}; call(G.rand_3900, undefined, t67105, uint32_t(1)); })))), x_33494, P14_33509, light4_33500, c2_33508); });
}
} }
(void)({ const Value t67107 = TX(2525); set(x_33494, NM(131), t67107, SITE(41512)); t67107; });
(void)({ const double t67108 = Jmax(1.0, (0.28 * num(k_33496))); set(x_33494, NM(135), Value(t67108), SITE(41513)); t67108; });
(void)({ const Value t67109 = x_33494; invoke(t67109, NM(132), SITE(41514), nullptr, uint32_t(0)); });
(void)({ const Value t67110 = top2_33507; ({ const Value t67111[] = {Value(function(w4190, "", 2, {x_33494, P14_33509}, 2))}; invoke(t67110, NM(12), SITE(41515), t67111, uint32_t(1)); }); });
(void)({ const Value t67112 = x_33494; invoke(t67112, NM(136), SITE(41516), nullptr, uint32_t(0)); });
(void)({ const double t67113 = Jmax(0.8, (0.18 * num(k_33496))); set(x_33494, NM(135), Value(t67113), SITE(41517)); t67113; });
(void)({ const Value t67114 = x_33494; invoke(t67114, NM(132), SITE(41518), nullptr, uint32_t(0)); });
(void)({ const Value t67115 = fold2_33511; ({ const Value t67116[] = {Value(function(w4191, "", 2, {x_33494, P14_33509}, 2))}; invoke(t67115, NM(12), SITE(41519), t67116, uint32_t(1)); }); });
{ double i_33532 = 1.0;
for (; (i_33532 < N8_33505); (i_33532 = (i_33532 + 1.0))) {
if (truthy(Jmod(i_33532, 2.0))) {
{
(void)({ const Value t67118 = x_33494; ({ Arr* t67119 = array(1); spread(t67119, ({ Arr* t67120 = array(1); spread(t67120, element(top2_33507, i_33532)); const Value t67120r = call(P14_33509, undefined, t67120->a, uint32_t(t67120->n)); keep(t67120); t67120r; })); const Value t67119r = invoke(t67118, NM(139), SITE(41520), t67119->a, uint32_t(t67119->n)); keep(t67119); t67119r; }); });
(void)({ const Value t67121 = x_33494; ({ Arr* t67122 = array(1); spread(t67122, ({ Arr* t67123 = array(1); spread(t67123, element(fold2_33511, i_33532)); const Value t67123r = call(P14_33509, undefined, t67123->a, uint32_t(t67123->n)); keep(t67123); t67123r; })); const Value t67122r = invoke(t67121, NM(138), SITE(41521), t67122->a, uint32_t(t67122->n)); keep(t67122); t67122r; }); });
}
}
} }
(void)({ const Value t67124 = x_33494; invoke(t67124, NM(136), SITE(41522), nullptr, uint32_t(0)); });
(void)({ const Value t67126 = ({ const Value t67125[] = {f4185(1.25, light4_33500, c2_33508), Value(0.8)}; call(G.css7_3905, undefined, t67125, uint32_t(2)); }); set(x_33494, NM(131), t67126, SITE(41523)); t67126; });
(void)({ const double t67127 = Jmax(0.7, (0.16 * num(k_33496))); set(x_33494, NM(135), Value(t67127), SITE(41524)); t67127; });
(void)({ const Value t67128 = x_33494; invoke(t67128, NM(132), SITE(41525), nullptr, uint32_t(0)); });
(void)({ const Value t67129 = top2_33507; ({ const Value t67130[] = {Value(function(w4192, "", 2, {x_33494, P14_33509}, 2))}; invoke(t67129, NM(12), SITE(41526), t67130, uint32_t(1)); }); });
(void)({ const Value t67131 = x_33494; invoke(t67131, NM(136), SITE(41527), nullptr, uint32_t(0)); });
return undefined;
}
// function 131589
Value w4209(const Call& c) { (void)c;     Value g_33638 = c[0]; 
return lengthOf(get(g_33638, NM(1363), SITE(41632)), SITE(41633));
}
// function 135993
Value w4246(const Call& c) { (void)c;   const Value x_33808 = c.fn->held_()[0];  Value l2_33824 = c[0]; 
return get(({ const Value t67720 = x_33808; ({ const Value t67721[] = {l2_33824}; invoke(t67720, NM(50), SITE(41855), t67721, uint32_t(1)); }); }), NM(51), SITE(41856));
}
// function 139533
Value w4343(const Call& c) { (void)c;     Value x_34205 = c[0]; 
return Value(!equal(x_34205, TX(2573)));
}
// function 140576
Value w4450(const Call& c) { Globals& G = *now_; (void)c;     Value x_34542 = c[0]; Value y_34543 = c[1]; 
return Value(({ Value t69652 = get(element(G.CARS3_4161, x_34542), NM(1878), SITE(43696)); (num(t69652) - num(get(element(G.CARS3_4161, y_34543), NM(1878), SITE(43697)))); }));
}
// function 144831
Value w4758(const Call& c) { (void)c;   const Value r_35661 = c.fn->held_()[0];  Value p3_35664 = c[0]; 
return ({ const Value t73015 = p3_35664; ({ const Value t73016[] = {Value((-0.006)), Value((num(r_35661) - 0.004)), Value(0.012), Value(0.014), TX(3697), Value(0.0)}; invoke(t73015, NM(97), SITE(46587), t73016, uint32_t(6)); }); });
}
// function 144848
Value w4763(const Call& c) { Globals& G = *now_; (void)c;     Value p2_35671 = c[0]; 
(void)({ const Value t73026 = p2_35671; ({ const Value t73027[] = {TX(3703), TX(3704)}; invoke(t73026, NM(755), SITE(46595), t73027, uint32_t(2)); }); });
(void)({ const Value t73028 = p2_35671; ({ const Value t73029[] = {Value(0.12), Value(0.09), Value(0.18), Value(0.19), TX(3705), G.BRASS_4456, Value(0.008)}; invoke(t73028, NM(97), SITE(46596), t73029, uint32_t(7)); }); });
(void)({ const Value t73030 = p2_35671; ({ const Value t73031[] = {({ const Value t73032 = global(NM(126), SITE(46597)); ({ const Value t73033[] = {made(SHAPE(9), {Value(8.0)}), Value(function(w4764, "", 2, {}, 2))}; invoke(t73032, NM(127), SITE(46598), t73033, uint32_t(2)); }); }), TX(3706)}; invoke(t73030, NM(571), SITE(46599), t73031, uint32_t(2)); }); });
(void)({ const Value t73034 = p2_35671; ({ const Value t73035[] = {Value(0.21), Value(0.51), Value(0.172), G.BRASS_4456}; invoke(t73034, NM(80), SITE(46600), t73035, uint32_t(4)); }); });
(void)({ const Value t73036 = p2_35671; ({ const Value t73037[] = {Value(0.21), Value(0.51), Value(0.158), TX(3707)}; invoke(t73036, NM(80), SITE(46601), t73037, uint32_t(4)); }); });
return undefined;
}
// function 144897
Value w4769(const Call& c) { (void)c;     Value p2_35692 = c[0]; 
return ({ const Value t73108 = p2_35692; ({ const Value t73109[] = {Value(0.2), Value(0.28), Value(function(w4770, "", 1, {}, 2)), Value((-0.03))}; invoke(t73108, NM(404), SITE(46634), t73109, uint32_t(4)); }); });
}
// function 145901
Value w4860(const Call& c) { (void)c;   const Value dim6_35898 = c.fn->held_()[0];  Value p3_36005 = c[0]; 
(void)({ const Value t74043 = p3_36005; ({ const Value t74044[] = {Value(0.0), Value(0.0), Value(0.31), TX(2480)}; invoke(t74043, NM(80), SITE(47100), t74044, uint32_t(4)); }); });
(void)({ const Value t74045 = p3_36005; ({ const Value t74046[] = {Value(0.0), Value(0.0), Value(0.16), ({ const Value t74047[] = {TX(2467)}; call(dim6_35898, undefined, t74047, uint32_t(1)); })}; invoke(t74045, NM(80), SITE(47101), t74046, uint32_t(4)); }); });
return undefined;
}
// function 147679
Value w4961(const Call& c) { (void)c;   const Value u_36285 = c.fn->held_()[0]; const Value t_36284 = c.fn->held_()[1];  Value p2_36291 = c[0]; 
return f4951(p2_36291, Value(0.42), Value(0.62), u_36285, 0.72, 0.92, t_36284);
}
// landed 148058
Value f5067(Value c2_36605) { 
const Value t75581 = c2_36605; needObject(t75581); Value P14_36606 = get(t75581, NM(601), SITE(48006)); Value G14_36607 = get(t75581, NM(398), SITE(48007)); Value X_36608 = add(get(P14_36606, NM(99), SITE(48008)), Value(1.0)); double hit2_36609 = 2.6; double half__36610 = 7.4; double len_36611 = 14.4;
return made(SHAPE(797), {Value(len_36611), listed({Value(half__36610)}), Value(function(w5069, "view", 1, {Value(half__36610), P14_36606}, 2)), Value(array()), listed({listed({Value(0.0), TX(4131), Value(0.0), Value(0.6), Value(hit2_36609)}), listed({Value(hit2_36609), TX(4132), Value(3.0), Value(0.15)}), listed({Value(4.9), TX(946), Value(3.0)}), listed({Value((half__36610 + 0.3)), TX(4136), Value(0.0), Value(0.5), Value(len_36611)}), listed({Value((half__36610 + 2.28)), TX(4137), Value(0.0), Value(0.7), Value((half__36610 + 4.2))})}), Value(function(w5070, "at", 1, {Value(half__36610), P14_36606, X_36608, Value(hit2_36609)}, 0))});
}
Value w5067(const Call& c) { (void)c;  return Value(f5067(c[0])); }
// sheet9 148295
Value f5130(Value p_36809, Value G14_36790, Value t_36802, double D9_36795, double A3_36792) { 
double a2_36810 = (num(get(G14_36790, NM(509), SITE(48281))) - 0.5); Value b_36811 = add(get(G14_36790, NM(507), SITE(48282)), Value(0.55)); double h4_36812 = Jmax(2.6, num(add(get(G14_36790, NM(401), SITE(48283)), Value(0.4))));
(void)({ const Value t75960 = p_36809; ({ const Value t75961[] = {Value(a2_36810), Value(0.01), Value((num(b_36811) - a2_36810)), Value(h4_36812), TX(4183), TX(4184), Value(0.0), Value(0.01)}; invoke(t75960, NM(97), SITE(48284), t75961, uint32_t(8)); }); });
{ double x_36813 = (a2_36810 + 0.22); double n3_36814 = 0.0;
for (; less(Value(x_36813), b_36811, 0); (void)(x_36813 = (x_36813 + 0.31)), (n3_36814 = (n3_36814 + 1.0))) {
(void)({ const Value t75963 = p_36809; ({ const Value t75964[] = {listed({listed({Value(x_36813), Value(h4_36812)}), listed({Value(({ double t75967 = ({ double t75965 = x_36813; (t75965 + (0.05 * std::sin((n3_36814 * 2.3)))); }); (t75967 + ((less(t_36802, Value(D9_36795), 0) && less(t_36802, Value(A3_36792), 1)) ? (0.012 * std::sin(({ double t75966 = (num(t_36802) * 5.0); (t75966 + n3_36814); }))) : 0.0)); })), Value(0.02)})}), (truthy(double(i32(n3_36814) & i32(1.0))) ? TX(4185) : TX(4186)), Value(0.016)}; invoke(t75963, NM(156), SITE(48285), t75964, uint32_t(3)); }); });
} }
{ double x_36815 = (a2_36810 + 0.1);
for (; less(Value(x_36815), b_36811, 0); (void)(x_36815 = (x_36815 + 0.72))) {
(void)({ const Value t75969 = p_36809; ({ const Value t75970[] = {Value(x_36815), Value((h4_36812 - 0.02)), Value(function(w5131, "", 1, {}, 2)), Value((0.06 * std::sin((x_36815 * 5.0))))}; invoke(t75969, NM(404), SITE(48286), t75970, uint32_t(4)); }); });
} }
return undefined;
}
Value w5130(const Call& c) { (void)c; const Value G14_36790 = c.fn->held_()[0]; const Value t_36802 = c.fn->held_()[1]; const double D9_36795 = num(c.fn->held_()[2]); const double A3_36792 = num(c.fn->held_()[3]); return Value(f5130(c[0], G14_36790, t_36802, D9_36795, A3_36792)); }
// function 148448
Value w5148(const Call& c) { Globals& G = *now_; (void)c;     Value n4_36928 = c[0]; 
return listed({Value((0.02 + (num(n4_36928) * G.NUT_4642))), TX(4213)});
}
// function 148554
Value w5178(const Call& c) { Globals& G = *now_; (void)c;   const Value what_37020 = c.fn->held_()[0]; const Value ex_37022 = c.fn->held_()[1]; const Value t_37027 = c.fn->held_()[2]; const double out7_37028 = num(c.fn->held_()[3]); const bool big3_37025 = truthy(c.fn->held_()[4]); const Value hx7_37030 = c.fn->held_()[5]; const Value G14_37021 = c.fn->held_()[6]; const Value hy2_37031 = c.fn->held_()[7];  Value p_37032 = c[0]; 
if (equal(what_37020, TX(3643))) {
{
(void)({ const Value t76372 = p_37032; ({ const Value t76373[] = {Value((num(ex_37022) - 0.2)), Value(0.0), Value(function(w5179, "", 1, {t_37027}, 2))}; invoke(t76372, NM(404), SITE(48500), t76373, uint32_t(3)); }); });
if (truthy(({ const Value t76374[] = {t_37027, Value(1.0), Value(3.4)}; call(G.on8_4641, undefined, t76374, uint32_t(3)); }))) {
(void)({ const Value t76375 = p_37032; ({ const Value t76376[] = {listed({listed({add(ex_37022, Value(0.02)), Value(0.17)}), listed({add(ex_37022, Value(0.02)), Value(0.1)})}), TX(3648), Value(0.016)}; invoke(t76375, NM(156), SITE(48501), t76376, uint32_t(3)); }); });
}
return undefined;
}
}
if ((out7_37028 <= 0.02)) {
return undefined;
}
if (big3_37025) {
{
(void)({ const Value t76377 = p_37032; ({ const Value t76378[] = {add(hx7_37030, Value((0.75 * num(({ const Value t76379[] = {t_37027, Value(2.0), Value(4.0)}; call(G.S21_4640, undefined, t76379, uint32_t(3)); }))))), Value(0.0), Value(function(w5180, "", 1, {G14_37021}, 2))}; invoke(t76377, NM(404), SITE(48502), t76378, uint32_t(3)); }); });
}
} else {
(void)({ const Value t76380 = p_37032; ({ const Value t76381[] = {hx7_37030, hy2_37031, Value(function(w5182, "", 1, {what_37020, t_37027}, 2))}; invoke(t76380, NM(404), SITE(48503), t76381, uint32_t(3)); }); });
}
return undefined;
}
// at 148642
Value w5203(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_37110 = c.fn->held_()[0]; const double mx_37117 = num(c.fn->held_()[1]); const double F6_37114 = num(c.fn->held_()[2]); const double y02_37116 = num(c.fn->held_()[3]); const double X_37115 = num(c.fn->held_()[4]); const Value HITS_37118 = c.fn->held_()[5]; const double up6_37113 = num(c.fn->held_()[6]); const bool lift6_37112 = truthy(c.fn->held_()[7]);  Value t_37119 = c[0]; 
Value down5_37120 = ({ const Value t76506[] = {t_37119, Value(0.75), Value(1.3)}; call(G.S21_4640, undefined, t76506, uint32_t(3)); }); Value u_37121 = ({ const Value t76507[] = {t_37119, Value(1.8), Value(2.7)}; call(G.S21_4640, undefined, t76507, uint32_t(3)); }); Value m3_37122 = ({ Value t76508 = get(c2_37110, NM(877), SITE(48577)); Value t76509 = listed({listed({Value(0.0), Value(mx_37117), TX(1402), made(SHAPE(92), {TX(3651)})}), listed({Value(0.75), Value(mx_37117), TX(3795)}), listed({Value(1.7), Value(mx_37117), TX(1402)}), listed({Value(2.8), Value(mx_37117), TX(1402), made(SHAPE(92), {TX(3645)})})}); f4709(t_37119, t76508, t76509, made(SHAPE(879), {Value((-1.0)), Value(F6_37114)})); }); Value y_37123 = (less(t_37119, Value(1.7), 0) ? ({ const Value t76510[] = {Value(y02_37116), Value((F6_37114 + 0.02)), Value(Jpow(num(({ const Value t76511[] = {Value(((num(t_37119) - 0.75) / 0.53))}; call(G.clamp39_4637, undefined, t76511, uint32_t(1)); })), 2.0))}; call(G.mix27_4636, undefined, t76510, uint32_t(3)); }) : ({ const Value t76512[] = {Value((F6_37114 + 1.0)), Value(y02_37116), u_37121}; call(G.mix27_4636, undefined, t76512, uint32_t(3)); }));
if (truthy(({ const Value t76513[] = {t_37119, Value(1.7), Value(2.8)}; call(G.on8_4641, undefined, t76513, uint32_t(3)); }))) {
(void)({ Value t76514 = add(y_37123, Value(0.06)); f4710(m3_37122, Value((X_37115 + 0.35)), t76514, made(SHAPE(768), {Value(1.0)})); });
} else {
if (less(t_37119, Value(0.75), 0)) {
(void)f4710(m3_37122, Value((X_37115 + 0.4)), Value((Jmin((y02_37116 - 0.02), (F6_37114 + 1.86)) - num(({ const Value t76515[] = {t_37119, HITS_37118, Value(0.16)}; call(G.blow2_4421, undefined, t76515, uint32_t(3)); })))), undefined);
} else {
if (less(t_37119, Value(2.8), 1)) {
(void)f4710(m3_37122, Value((X_37115 + 0.4)), Value((Jmin((y02_37116 + 0.05), (F6_37114 + 1.9)) + (0.035 * num(({ const Value t76516[] = {t_37119, Value(2.82)}; call(G.swing2_4417, undefined, t76516, uint32_t(2)); }))))), undefined);
}
}
}
return made(SHAPE(880), {made(SHAPE(235), {Value(up6_37113)}), Value(up6_37113), Value(!lift6_37112), listed({m3_37122}), listed({Value(function(w5204, "", 1, {t_37119, Value(X_37115), y_37123, down5_37120, HITS_37118, Value(F6_37114)}, 2))})});
}
// function 148681
Value w5215(const Call& c) { (void)c;   const Value t_37147 = c.fn->held_()[0]; const Value hx7_37150 = c.fn->held_()[1]; const Value hy2_37151 = c.fn->held_()[2]; const bool gas_37145 = truthy(c.fn->held_()[3]);  Value p_37152 = c[0]; 
if (less(t_37147, Value(1.62), 0)) {
(void)({ const Value t76575 = p_37152; ({ const Value t76576[] = {hx7_37150, hy2_37151, Value(function(w5216, "", 1, {Value(gas_37145)}, 2))}; invoke(t76575, NM(404), SITE(48605), t76576, uint32_t(3)); }); });
}
return undefined;
}
// go4 149822
Value f5264(double wait_37382, Value id_37376, Value st4_37375, Value q2_37377) { Globals& G = *now_; 
Value len_37383 = ({ const Value t76935 = G.voice2_4688; ({ const Value t76936[] = {id_37376, made(SHAPE(914), {get(st4_37375, NM(392), SITE(48822)), Value(wait_37382), (truthy(({ const Value t76940 = regex(TX(4258), ""); ({ const Value t76941[] = {get(q2_37377, NM(877), SITE(48826))}; invoke(t76940, NM(186), SITE(48827), t76941, uint32_t(1)); }); })) ? get(q2_37377, NM(877), SITE(48823)) : ({ Value t76938; t76938 = ({ const Value t76939 = get(st4_37375, NM(141), SITE(48824)); if (t76939.none()) goto L76937; get(t76939, NM(878), SITE(48825)); }); L76937: t76938; }))})}; invoke(t76935, NM(935), SITE(48828), t76936, uint32_t(2)); }); });
if (truthy(len_37383)) {
{
(void)(G.until_4689 = add(add(call(G.clock3_4691, undefined, nullptr, uint32_t(0)), Value(wait_37382)), len_37383));
(void)({ const double t76943 = ({ Value t76942 = get(q2_37377, NM(81), SITE(48829)); Jmax(num(t76942), num(add(len_37383, Value(0.5)))); }); set(q2_37377, NM(81), Value(t76943), SITE(48830)); t76943; });
}
}
return undefined;
}
// function 151349
Value w5297(const Call& c) { (void)c;   const Value P14_37538 = c.fn->held_()[0];  Value p_37562 = c[0]; 
return ({ const Value t77303 = p_37562; ({ const Value t77304[] = {Value((num(get(P14_37538, NM(264), SITE(49142))) - 0.4)), Value(0.02), Value(function(w5298, "", 1, {}, 2))}; invoke(t77303, NM(404), SITE(49143), t77304, uint32_t(3)); }); });
}
// function 151443
Value w5330(const Call& c) { Globals& G = *now_; (void)c;   const Value X_37654 = c.fn->held_()[0]; const Value Y_37653 = c.fn->held_()[1]; const double h4_37638 = num(c.fn->held_()[2]); const bool open10_37663 = truthy(c.fn->held_()[3]); const bool first3_37636 = truthy(c.fn->held_()[4]); const double g_37657 = num(c.fn->held_()[5]); const double land_37661 = num(c.fn->held_()[6]); const double ly2_37662 = num(c.fn->held_()[7]); const Value t_37647 = c.fn->held_()[8]; const Value P14_37634 = c.fn->held_()[9];  Value p_37665 = c[0]; 
(void)({ const Value t77449 = p_37665; ({ const Value t77450[] = {X_37654, Y_37653, Value(function(w5331, "", 1, {Value(h4_37638), Value(open10_37663), Value(first3_37636)}, 2))}; invoke(t77449, NM(404), SITE(49252), t77450, uint32_t(3)); }); });
if (open10_37663) {
(void)({ const Value t77451 = p_37665; ({ const Value t77452[] = {((g_37657 < land_37661) ? add(X_37654, Value((0.5 * g_37657))) : ({ Value t77454 = add(X_37654, Value((0.5 * land_37661))); add(t77454, Value((0.22 * num(({ const Value t77453[] = {Value(((g_37657 - land_37661) / 0.6))}; call(G.clamp43_4748, undefined, t77453, uint32_t(1)); }))))); })), Value(ly2_37662), Value(function(w5332, "", 1, {Value(h4_37638)}, 2)), Value(((g_37657 < land_37661) ? (g_37657 * 5.0) : (land_37661 * 5.0)))}; invoke(t77451, NM(404), SITE(49253), t77452, uint32_t(4)); }); });
}
if (!first3_37636) {
{ Box* n3_37668 = box(Value(0.0));
for (bool t77455 = false;; t77455 = true) { if (t77455) { n3_37668 = box(n3_37668->v); (n3_37668->v = Value((num(n3_37668->v) + 1.0)));
 } if (!less(n3_37668->v, Value(34.0), 0)) break;
{
double s2_37669 = ({ double t77456 = (num(t_37647) - 2.6); (t77456 - (Jmod(num(n3_37668->v), 9.0) * 0.16)); });
if ((s2_37669 < 0.0)) {
continue;
}
double yy_37670 = (3.1 - (s2_37669 * (0.55 + (Jmod(num(n3_37668->v), 5.0) * 0.1))));
if ((yy_37670 > 0.02)) {
(void)({ const Value t77457 = p_37665; ({ const Value t77458[] = {Value(({ double t77460 = ({ double t77459 = (num(get(P14_37634, NM(97), SITE(49254))) - 0.8); (t77459 + ((Jmod((num(n3_37668->v) * 61.0), 100.0) / 100.0) * 3.2)); }); (t77460 + (0.1 * std::sin(num(add(Value((s2_37669 * 3.0)), n3_37668->v))))); })), Value(yy_37670), Value(function(w5333, "", 1, {Value(reinterpret_cast<uint64_t>(n3_37668), 0)}, 2)), add(Value((s2_37669 * 4.0)), n3_37668->v)}; invoke(t77457, NM(404), SITE(49255), t77458, uint32_t(4)); }); });
}
}
} }
}
return undefined;
}
// clock4 151456
Value f5335(Value c2_37674, Value d_37675) { 
const Value t77467 = c2_37674; needObject(t77467); Value P14_37676 = get(t77467, NM(601), SITE(49257)); double L2_37677 = ({ Value t77468 = get(P14_37676, NM(264), SITE(49258)); (num(t77468) - num(get(P14_37676, NM(37), SITE(49259)))); }); Value m3_37678 = add(add(get(P14_37676, NM(37), SITE(49260)), Value((L2_37677 * 0.56))), Value(0.45)); double len_37679 = 5.0; double run9_37680 = 3.1;
return made(SHAPE(935), {Value(len_37679), Value(1.0), listed({m3_37678, Value(3.02), Value(3.7)}), Value(array()), listed({listed({Value(run9_37680), TX(4310), Value(1.0)})}), Value(function(w5336, "at", 1, {Value(run9_37680), d_37675}, 2))});
}
// planOf2 153950
Value f5369(Value raced_37810, Value cups2_37811) { Globals& G = *now_; 
Value P14_37812 = made(SHAPE(944), {Value(array()), listed({listed({Value(0.0), TX(2704)})}), Value(array()), listed({listed({Value(2.4), TX(4344), Value((-9.0)), Value(0.3), Value(0.85)})}), Value(0.0)}); Value H5_37813 = get(P14_37812, NM(522), SITE(49467));
Box* t_37814 = box(Value(0.55));
(void)({ const Value t77721 = H5_37813; ({ const Value t77722[] = {({ Arr* t77723 = array(3); t77723->push(Value(0.1)); spread(t77723, G.OFF4_4892); t77723->push(TX(4345)); Value{t77723}; })}; invoke(t77721, NM(5), SITE(49468), t77722, uint32_t(1)); }); });
{ double n3_37815 = ({ double t77725 = G.WEEKS2_4894; (t77725 - G.LEFT3_4895); });
for (; ({ double t77726 = n3_37815; (t77726 < G.WEEKS2_4894); }); (n3_37815 = (n3_37815 + 1.0))) {
{
const Value t77728 = listOf(({ const Value t77727[] = {Value(n3_37815)}; call(G.cell2_4898, undefined, t77727, uint32_t(1)); })); Value x_37816 = element(t77728, 0.0); Value y_37817 = element(t77728, 1.0); Value W6_37818 = element(t77728, 2.0); Value h4_37819 = element(t77728, 3.0); double a2_37820 = (num(W6_37818) * 0.3); double b_37821 = (num(h4_37819) * 0.28);
(void)({ const Value t77729 = H5_37813; ({ const Value t77730[] = {listed({t_37814->v, Value((num(x_37816) - a2_37820)), add(y_37817, Value(b_37821)), TX(4345)}), listed({add(t_37814->v, Value(0.15)), add(x_37816, Value(a2_37820)), Value((num(y_37817) - b_37821)), TX(4345)}), listed({add(t_37814->v, Value(0.24)), add(x_37816, Value(a2_37820)), add(y_37817, Value(b_37821)), TX(4345)}), listed({add(t_37814->v, Value(0.39)), Value((num(x_37816) - a2_37820)), Value((num(y_37817) - b_37821)), TX(4345)})}; invoke(t77729, NM(5), SITE(49469), t77730, uint32_t(4)); }); });
(void)({ const Value t77731 = get(P14_37812, NM(442), SITE(49470)); ({ const Value t77732[] = {listed({t_37814->v, Value(n3_37815)})}; invoke(t77731, NM(5), SITE(49471), t77732, uint32_t(1)); }); });
(void)({ const Value t77733 = get(P14_37812, NM(1982), SITE(49472)); ({ const Value t77734[] = {listed({t_37814->v, TX(4237), Value(4.0), Value(0.75), Value(0.0), add(t_37814->v, Value(0.16))}), listed({add(t_37814->v, Value(0.24)), TX(4237), Value(3.0), Value(0.75), Value(0.0), add(t_37814->v, Value(0.4))})}; invoke(t77733, NM(5), SITE(49473), t77734, uint32_t(2)); }); });
(void)(t_37814->v = ({ Value t77735 = t_37814->v; add(t77735, Value(G.STEP12_4896)); }));
}
} }
(void)(t_37814->v = add(t_37814->v, Value(0.05)));
(void)({ const Value t77736 = H5_37813; ({ const Value t77737[] = {({ Arr* t77738 = array(3); t77738->push(t_37814->v); spread(t77738, G.OFF4_4892); t77738->push(Value(0.0)); Value{t77738}; })}; invoke(t77736, NM(5), SITE(49474), t77737, uint32_t(1)); }); });
if (truthy(raced_37810)) {
{
(void)({ const Value t77739 = H5_37813; ({ const Value t77740[] = {({ Arr* t77741 = array(3); t77741->push(add(t_37814->v, Value(0.05))); spread(t77741, G.OFF4_4892); t77741->push(TX(4346)); Value{t77741}; }), listed({add(t_37814->v, Value(0.7)), add(element(G.NAIL_4891, 0.0), Value(0.004)), add(element(G.NAIL_4891, 1.0), Value(0.016)), Value(0.0)}), listed({add(t_37814->v, Value(1.0)), add(element(G.NAIL_4891, 0.0), Value(0.05)), add(element(G.NAIL_4891, 1.0), Value(0.05)), Value(0.0)}), ({ Arr* t77742 = array(3); t77742->push(add(t_37814->v, Value(1.4))); spread(t77742, G.OFF4_4892); t77742->push(Value(0.0)); Value{t77742}; })}; invoke(t77739, NM(5), SITE(49475), t77740, uint32_t(4)); }); });
(void)({ const Value t77743 = add(t_37814->v, Value(0.7)); set(P14_37812, NM(2155), t77743, SITE(49476)); t77743; });
(void)({ const Value t77744 = get(P14_37812, NM(1982), SITE(49477)); ({ const Value t77745[] = {listed({get(P14_37812, NM(2155), SITE(49478)), TX(674), Value(2.0), Value(0.9)}), listed({add(get(P14_37812, NM(2155), SITE(49479)), Value(0.05)), TX(4123), Value((-5.0)), Value(0.9)})}; invoke(t77744, NM(5), SITE(49480), t77745, uint32_t(2)); }); });
(void)(t_37814->v = add(t_37814->v, Value(1.4)));
}
}
if (truthy(cups2_37811)) {
{
(void)({ const Value t77746 = H5_37813; ({ const Value t77747[] = {({ Arr* t77748 = array(3); t77748->push(add(t_37814->v, Value(0.1))); spread(t77748, G.OFF4_4892); t77748->push(TX(606)); Value{t77748}; }), listed({add(t_37814->v, Value(1.1)), add(element(G.CUP_4893, 0.0), Value(0.04)), add(element(G.CUP_4893, 1.0), Value(0.012)), TX(606)}), listed({add(t_37814->v, Value(1.3)), add(element(G.CUP_4893, 0.0), Value(0.04)), element(G.CUP_4893, 1.0), Value(0.0)}), listed({add(t_37814->v, Value(1.55)), add(element(G.CUP_4893, 0.0), Value(0.1)), add(element(G.CUP_4893, 1.0), Value(0.08)), Value(0.0)}), ({ Arr* t77749 = array(3); t77749->push(add(t_37814->v, Value(2.1))); spread(t77749, G.OFF4_4892); t77749->push(Value(0.0)); Value{t77749}; })}; invoke(t77746, NM(5), SITE(49481), t77747, uint32_t(5)); }); });
(void)({ const Value t77750 = add(t_37814->v, Value(1.3)); set(P14_37812, NM(150), t77750, SITE(49482)); t77750; });
(void)({ const Value t77751 = get(P14_37812, NM(1982), SITE(49483)); ({ const Value t77752[] = {listed({get(P14_37812, NM(150), SITE(49484)), TX(4118), Value((-2.0)), Value(0.4)})}; invoke(t77751, NM(5), SITE(49485), t77752, uint32_t(1)); }); });
(void)(t_37814->v = add(t_37814->v, Value(2.1)));
(void)({ const Value t77753 = t_37814->v; set(P14_37812, NM(1211), t77753, SITE(49486)); t77753; });
(void)({ const Value t77754 = G.FIRE_4900; ({ const Value t77755[] = {Value(function(w5370, "", 2, {P14_37812, Value(reinterpret_cast<uint64_t>(t_37814), 0)}, 2))}; invoke(t77754, NM(12), SITE(49487), t77755, uint32_t(1)); }); });
(void)({ const Value t77756 = get(P14_37812, NM(1982), SITE(49488)); ({ const Value t77757[] = {listed({add(t_37814->v, Value(0.7)), TX(772), Value((-3.0)), Value(0.3), Value(0.85)})}; invoke(t77756, NM(5), SITE(49489), t77757, uint32_t(1)); }); });
(void)(t_37814->v = add(t_37814->v, Value(5.6)));
}
} else {
{
(void)({ const Value t77758 = get(P14_37812, NM(1982), SITE(49490)); ({ const Value t77759[] = {listed({add(t_37814->v, Value(0.9)), TX(4093), Value(0.0), Value(0.15), Value(0.85)})}; invoke(t77758, NM(5), SITE(49491), t77759, uint32_t(1)); }); });
(void)(t_37814->v = add(t_37814->v, Value(2.2)));
}
}
(void)({ const double t77760 = Jmax(num(t_37814->v), 8.4); set(P14_37812, NM(82), Value(t77760), SITE(49492)); t77760; });
return P14_37812;
}
// rebuild 156491
Value f5384() { Globals& G = *now_; 
(void)eraseAt(get(G.S36_4984, NM(1880), SITE(49674)), get(G.S36_4984, NM(78), SITE(49675)));
(void)({ const Value t77907 = G.store4_3941; ({ const Value t77908[] = {TX(4355), get(G.S36_4984, NM(1880), SITE(49676))}; invoke(t77907, NM(150), SITE(49677), t77908, uint32_t(2)); }); });
(void)({ Value t77911 = G.S36_4984; ({ const Value t77910 = ({ const Value t77909 = global(NM(997), SITE(49678)); invoke(t77909, NM(907), SITE(49679), nullptr, uint32_t(0)); }); set(t77911, NM(2182), t77910, SITE(49680)); t77910; }); });
(void)({ const Value t77912 = G.host3_4965; ({ const Value t77913[] = {TX(2958)}; invoke(t77912, NM(2174), SITE(49681), t77913, uint32_t(1)); }); });
return undefined;
}
// look6 157533
Value f5418() { Globals& G = *now_; 
(void)({ const Value t78337 = get(G.body2_4958, NM(43), SITE(50167)); ({ const Value t78338[] = {TX(4351), Value(!truthy(get(get(G.S36_4984, NM(1003), SITE(50168)), NM(18), SITE(50169))))}; invoke(t78337, NM(44), SITE(50170), t78338, uint32_t(2)); }); });
(void)({ const Value t78339[] = {get(G.S36_4984, NM(1003), SITE(50171))}; call(G.speedSet_75, undefined, t78339, uint32_t(1)); });
(void)({ const Value t78340 = get(G.strip3_4976, NM(2108), SITE(50172)); ({ const Value t78341[] = {made(SHAPE(963), {get(get(G.S36_4984, NM(1003), SITE(50173)), NM(2229), SITE(50174))})}; invoke(t78340, NM(2230), SITE(50175), t78341, uint32_t(1)); }); });
(void)({ const Value t78342 = get(G.tour_5152, NM(2108), SITE(50176)); ({ const Value t78343[] = {made(SHAPE(963), {get(get(G.S36_4984, NM(1003), SITE(50177)), NM(2229), SITE(50178))})}; invoke(t78342, NM(2230), SITE(50179), t78343, uint32_t(1)); }); });
(void)({ const Value t78344 = get(G.stage_4977, NM(2108), SITE(50180)); ({ const Value t78345[] = {made(SHAPE(963), {get(get(G.S36_4984, NM(1003), SITE(50181)), NM(2229), SITE(50182))})}; invoke(t78344, NM(2230), SITE(50183), t78345, uint32_t(1)); }); });
(void)({ const Value t78346 = G.U_107; ({ const Value t78347[] = {get(get(G.S36_4984, NM(1003), SITE(50184)), NM(830), SITE(50185)), ({ Value t78348 = G.cars5_4962; element(t78348, get(G.S36_4984, NM(78), SITE(50186))); })}; invoke(t78346, NM(150), SITE(50187), t78347, uint32_t(2)); }); });
(void)({ Value t78350 = G.tach_4970; ({ const bool t78349 = !!truthy(get(get(G.S36_4984, NM(1003), SITE(50188)), NM(73), SITE(50189))); set(t78350, NM(73), Value(t78349), SITE(50190)); t78349; }); });
(void)({ Value t78357 = G.tach_4970; ({ const Value t78356 = ({ const Value t78355 = ({ Value t78352; t78352 = ({ const Value t78354 = ({ Value t78353 = G.EXTRA_199; element(t78353, (num(get(get(G.S36_4984, NM(1003), SITE(50191)), NM(1921), SITE(50192))) - 1.0)); }); if (t78354.none()) goto L78351; get(t78354, NM(1), SITE(50193)); }); L78351: t78352; }); truthy(t78355) ? t78355 : null; }); set(t78357, NM(534), t78356, SITE(50194)); t78356; }); });
(void)({ const Value t78358 = get(G.body2_4958, NM(43), SITE(50195)); ({ const Value t78359[] = {TX(4437), Value(!!truthy(get(get(G.S36_4984, NM(2221), SITE(50196)), NM(37), SITE(50197))))}; invoke(t78358, NM(44), SITE(50198), t78359, uint32_t(2)); }); });
(void)({ const Value t78360 = get(G.body2_4958, NM(43), SITE(50199)); ({ const Value t78361[] = {TX(659), Value(!!truthy(get(get(G.S36_4984, NM(2221), SITE(50200)), NM(173), SITE(50201))))}; invoke(t78360, NM(44), SITE(50202), t78361, uint32_t(2)); }); });
(void)({ Value t78363 = get(G.body2_4958, NM(2223), SITE(50205)); ({ const Value t78362 = get(get(G.S36_4984, NM(2221), SITE(50203)), NM(401), SITE(50204)); set(t78363, NM(401), t78362, SITE(50206)); t78362; }); });
(void)({ Value t78365 = G.mini_4972; ({ const Value t78364 = call(G.sideWant_5103, undefined, nullptr, uint32_t(0)); set(t78365, NM(2169), t78364, SITE(50207)); t78364; }); });
(void)({ const Value t78366 = get(G.body2_4958, NM(46), SITE(50208)); ({ const Value t78367[] = {TX(4438), ({ Value t78368 = listed({Value(0.85), Value(1.0), Value(1.14)}); element(t78368, get(get(G.S36_4984, NM(2221), SITE(50209)), NM(148), SITE(50210))); })}; invoke(t78366, NM(47), SITE(50211), t78367, uint32_t(2)); }); });
(void)({ const Value t78369 = get(G.body2_4958, NM(46), SITE(50212)); ({ const Value t78370[] = {TX(4439), ({ Value t78371 = listed({Value(0.8), Value(1.0), Value(1.25)}); element(t78371, get(get(G.S36_4984, NM(2221), SITE(50213)), NM(263), SITE(50214))); })}; invoke(t78369, NM(47), SITE(50215), t78370, uint32_t(2)); }); });
(void)({ Value t78373 = get(G.body2_4958, NM(2223), SITE(50218)); ({ const Value t78372 = get(get(G.S36_4984, NM(2221), SITE(50216)), NM(263), SITE(50217)); set(t78373, NM(263), t78372, SITE(50219)); t78372; }); });
(void)({ Value t78375 = get(G.body2_4958, NM(2223), SITE(50222)); ({ const Value t78374 = get(get(G.S36_4984, NM(2221), SITE(50220)), NM(148), SITE(50221)); set(t78375, NM(148), t78374, SITE(50223)); t78374; }); });
if (truthy(get(G.S36_4984, NM(898), SITE(50224)))) {
{
for (Walk t78376(listed({G.tach_4970, G.mini_4972, G.chan_4971, G.traces_4973})); t78376.next();) { Value g_37972 = t78376.now();
(void)({ const Value t78377 = g_37972; ({ const Value t78378[] = {get(G.S36_4984, NM(898), SITE(50225)), get(get(get(G.S36_4984, NM(898), SITE(50226)), NM(1983), SITE(50227)), NM(2160), SITE(50228))}; invoke(t78377, NM(2170), SITE(50229), t78378, uint32_t(2)); }); });
}
(void)({ Value t78380 = G.chan_4971; ({ const Value t78379 = (truthy(get(get(G.mini_4972, NM(81), SITE(50231)), NM(32), SITE(50232))) ? get(G.mini_4972, NM(415), SITE(50230)) : null); set(t78380, NM(2171), t78379, SITE(50233)); t78379; }); });
}
}
return undefined;
}
Value w5418(const Call& c) { (void)c;  return Value(f5418()); }
// function 158005
Value w5424(const Call& c) { Globals& G = *now_; (void)c;     Value b_37980 = c[0]; 
return ({ const bool t78507 = !equal(b_37980, G.body2_4958); !t78507 ? Value(t78507) : ({ const Value t78504 = get(b_37980, NM(43), SITE(50336)); ({ const Value t78505[] = {TX(2241), Value(({ Value t78506 = get(get(b_37980, NM(2223), SITE(50337)), NM(2233), SITE(50338)); equal(t78506, get(G.S36_4984, NM(2233), SITE(50339))); }))}; invoke(t78504, NM(44), SITE(50340), t78505, uint32_t(2)); }); }); });
}
// open 65
Value w5471(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t79372 = c[0]; needObject(t79372); Value t79373 = get(t79372, NM(171), SITE(51352)); if (t79373.undef()) t79373 = Value(true); Value on13_38105 = t79373; Value state4_38106 = get(t79372, NM(494), SITE(51353)); Value chips_38107 = get(t79372, NM(2301), SITE(51354)); 
if (!truthy(on13_38105)) {
{ try {
(void)({ Value t79376; t79376 = ({ const Value t79377 = get(self, NM(1866), SITE(51355)); if (t79377.none()) goto L79375; ({ const Value t79378[] = {made(SHAPE(509), {Value(false)})}; invoke(t79377, NM(2302), SITE(51356), t79378, uint32_t(1)); }); }); L79375: t79376; });
}
 catch (Thrown& t79374) { (void)t79374; 
} }
}
(void)({ const Value t79379 = state4_38106; set(self, NM(494), t79379, SITE(51357)); t79379; });
(void)({ const Value t79380 = chips_38107; set(self, NM(2301), t79380, SITE(51358)); t79380; });
if (truthy(get(self, NM(1765), SITE(51359)))) {
return undefined;
}
(void)({ const bool t79381 = true; set(self, NM(1765), Value(t79381), SITE(51360)); t79381; });
(void)({ const Value t79383 = ({ const Value t79382 = on13_38105; !truthy(t79382) ? t79382 : Value(!!truthy(get(self, NM(1204), SITE(51361)))); }); set(self, NM(171), t79383, SITE(51362)); t79383; });

(void)f5472(TX(4626), Value(function(w5475, "", 1, {self}, 2)));
(void)f5472(TX(4575), Value(function(w5476, "", 1, {self}, 2)));
(void)({ const Value t79384[] = {TX(4626), Value(function(w5477, "", 1, {self}, 2))}; call(global(NM(2214), SITE(51363)), undefined, t79384, uint32_t(2)); });
(void)({ const Value t79385[] = {TX(4627), Value(function(w5478, "", 1, {self}, 2))}; call(global(NM(2214), SITE(51364)), undefined, t79385, uint32_t(2)); });
(void)({ const Value t79386 = global(NM(30), SITE(51365)); ({ const Value t79387[] = {TX(4628), Value(function(w5479, "", 0, {self}, 2)), Value(true)}; invoke(t79386, NM(2214), SITE(51366), t79387, uint32_t(3)); }); });
(void)({ const Value t79388 = global(NM(30), SITE(51367)); ({ const Value t79389[] = {TX(4629), Value(function(w5480, "", 0, {self}, 2))}; invoke(t79388, NM(2214), SITE(51368), t79389, uint32_t(2)); }); });
(void)({ const Value t79390[] = {TX(4630), Value(function(w5481, "", 0, {self}, 2))}; call(global(NM(2214), SITE(51369)), undefined, t79390, uint32_t(2)); });
Value gl_38109 = TX(26);
{ try {
Value g_38119 = ({ const Value t79394 = ({ const Value t79392 = global(NM(30), SITE(51370)); ({ const Value t79393[] = {TX(303)}; invoke(t79392, NM(591), SITE(51371), t79393, uint32_t(1)); }); }); ({ const Value t79395[] = {TX(4631)}; invoke(t79394, NM(592), SITE(51372), t79395, uint32_t(1)); }); }); Value e_38120 = ({ const Value t79396 = g_38119; ({ const Value t79397[] = {TX(4632)}; invoke(t79396, NM(2303), SITE(51373), t79397, uint32_t(1)); }); });
(void)(gl_38109 = ({ Value t79402 = add(Value(toStr(({ const Value t79398 = g_38119; ({ const Value t79399[] = {(truthy(e_38120) ? get(e_38120, NM(2304), SITE(51374)) : Value(7937.0))}; invoke(t79398, NM(2305), SITE(51375), t79399, uint32_t(1)); }); }))), TX(4633)); add(t79402, ({ const Value t79400 = g_38119; ({ const Value t79401[] = {Value(3379.0)}; invoke(t79400, NM(2305), SITE(51376), t79401, uint32_t(1)); }); })); }));
(void)({ Value t79404; t79404 = ({ const Value t79407 = ({ const Value t79405 = g_38119; ({ const Value t79406[] = {TX(4634)}; invoke(t79405, NM(2303), SITE(51377), t79406, uint32_t(1)); }); }); if (t79407.none()) goto L79403; invoke(t79407, NM(2306), SITE(51378), nullptr, uint32_t(0)); }); L79403: t79404; });
}
 catch (Thrown& t79391) { (void)t79391; 
(void)(gl_38109 = TX(189));
} }
(void)({ const Value t79408 = self; ({ const Value t79409[] = {TX(2573), made(SHAPE(972), {get(global(NM(2285), SITE(51379)), NM(2310), SITE(51380)), global(NM(34), SITE(51381)), global(NM(35), SITE(51382)), global(NM(1081), SITE(51383)), get(global(NM(2285), SITE(51384)), NM(2311), SITE(51385)), gl_38109, get(global(NM(2285), SITE(51386)), NM(2312), SITE(51387))})}; invoke(t79408, NM(1899), SITE(51388), t79409, uint32_t(2)); }); });
(void)({ const Value t79415 = ({ const Value t79413 = ({ const Value t79411 = ({ const Value t79410[] = {TX(4635)}; call(global(NM(1213), SITE(51389)), undefined, t79410, uint32_t(1)); }); ({ const Value t79412[] = {Value(function(w5482, "", 1, {}, 2))}; invoke(t79411, NM(1224), SITE(51390), t79412, uint32_t(1)); }); }); ({ const Value t79414[] = {Value(function(w5483, "", 1, {self}, 2))}; invoke(t79413, NM(1224), SITE(51391), t79414, uint32_t(1)); }); }); ({ const Value t79416[] = {Value(function(w5484, "", 0, {}, 2))}; invoke(t79415, NM(2313), SITE(51392), t79416, uint32_t(1)); }); });
return undefined;
}
// trackZ 599
Value w5546(const Call& c) { Globals& G = *now_; (void)c;     Value q2_38302 = c[0]; Value k_38303 = c[1]; 
double e_38304 = ({ double t79947 = (truthy(double(i32(num(k_38303)) & i32(1.0))) ? 1.0 : (-1.0)); (t79947 * G.TRACK_60); }); double l_38305 = double(i32(num(k_38303)) >> (u32(1.0) & 31)); double n3_38306 = Jround(num(add(get(q2_38302, NM(86), SITE(51850)), Value(0.3))));
return ((l_38305 < n3_38306) ? Value((({ double t79949 = G.OURS_33; (t79949 + ({ double t79948 = G.LANE_32; (t79948 * Jmin(l_38305, (num(get(q2_38302, NM(86), SITE(51851))) - 1.0))); })); }) + e_38304)) : add(({ Value t79952 = ({ const Value t79950[] = {q2_38302}; call(G.base_39, undefined, t79950, uint32_t(1)); }); add(t79952, Value(({ double t79951 = G.LANE_32; (t79951 * Jmin((l_38305 - n3_38306), Jmax(0.0, (num(get(q2_38302, NM(191), SITE(51852))) - 1.0)))); }))); }), Value(e_38304)));
}
// c2 1567
Value f5625(Value v_38827, Value unit2_38819) { Globals& G = *now_; 
return ({ const Value t81158 = G.U_107; ({ const Value t81159[] = {unit2_38819, v_38827}; invoke(t81158, NM(266), SITE(52945), t81159, uint32_t(2)); }); });
}
// function 1724
Value w5661(const Call& c) { Globals& G = *now_; (void)c;   const double ch2_38927 = num(c.fn->held_()[0]); const Value b_38944 = c.fn->held_()[1]; const double fs_38930 = num(c.fn->held_()[2]); const Value cw_38926 = c.fn->held_()[3]; const Value row7_38925 = c.fn->held_()[4]; const Value h4_38923 = c.fn->held_()[5]; const double L2_38924 = num(c.fn->held_()[6]); const Value w_38922 = c.fn->held_()[7]; const double y02_38928 = num(c.fn->held_()[8]);  Value c2_38945 = c[0]; Value i_38946 = c[1]; 
const Value t81376 = listOf(f5656(i_38946, row7_38925, cw_38926, h4_38923, ch2_38927, L2_38924, w_38922, y02_38928)); Value px3_38947 = element(t81376, 0.0); Value py2_38948 = element(t81376, 1.0); double y_38949 = (num(add(py2_38948, Value(ch2_38927))) - 9.0);
(void)({ const Value t81377[] = {b_38944, element(c2_38945, 1.0), px3_38947, Value(((y_38949 - (fs_38930 * 0.82)) - 9.0)), Value(13.0)}; call(G.label_132, undefined, t81377, uint32_t(5)); });
(void)({ const Value t81379 = ({ const Value t81378[] = {Value(12.0)}; call(G.F_114, undefined, t81378, uint32_t(1)); }); set(b_38944, NM(48), t81379, SITE(53139)); t81379; });
(void)({ const Value t81380 = get(G.C_113, NM(210), SITE(53140)); set(b_38944, NM(49), t81380, SITE(53141)); t81380; });
(void)({ const Value t81381 = TX(32); set(b_38944, NM(52), t81381, SITE(53142)); t81381; });
(void)({ const Value t81382 = b_38944; ({ const Value t81383[] = {element(c2_38945, 2.0), Value((num(add(px3_38947, cw_38926)) - 2.0)), Value((y_38949 - 6.0))}; invoke(t81382, NM(53), SITE(53143), t81383, uint32_t(3)); }); });
(void)({ const Value t81384 = TX(35); set(b_38944, NM(52), t81384, SITE(53144)); t81384; });
(void)({ const Value t81385 = get(G.C_113, NM(195), SITE(53145)); set(b_38944, NM(49), t81385, SITE(53146)); t81385; });
(void)({ const Value t81386 = b_38944; ({ const Value t81387[] = {px3_38947, Value(y_38949), cw_38926, Value(2.0)}; invoke(t81386, NM(235), SITE(53147), t81387, uint32_t(4)); }); });
{ double k_38950 = 0.0;
for (; (k_38950 <= 10.0); (k_38950 = (k_38950 + 1.0))) {
{
(void)({ const Value t81389 = (truthy(Jmod(k_38950, 5.0)) ? TX(4724) : TX(4725)); set(b_38944, NM(49), t81389, SITE(53148)); t81389; });
(void)({ const Value t81390 = b_38944; ({ const Value t81391[] = {add(px3_38947, Value((({ double t81392 = (num(cw_38926) - 1.0); (t81392 * k_38950); }) / 10.0))), Value((y_38949 + 2.0)), Value(1.0), Value((truthy(Jmod(k_38950, 5.0)) ? 2.0 : 4.0))}; invoke(t81390, NM(235), SITE(53149), t81391, uint32_t(4)); }); });
}
} }
return undefined;
}
// function 1760
Value w5665(const Call& c) { (void)c;   const double cols_38975 = num(c.fn->held_()[0]); const Value cw_38979 = c.fn->held_()[1]; const double y02_38986 = num(c.fn->held_()[2]); const double ch2_38984 = num(c.fn->held_()[3]);  Value i_38988 = c[0]; 
return listed({Value(({ double t81478 = Jmod(num(i_38988), cols_38975); (t81478 * num(add(cw_38979, Value(14.0)))); })), Value((y02_38986 + (double(i32((num(i_38988) / cols_38975)) | i32(0.0)) * ch2_38984)))});
}
// pos 1792
double f5668(Value q2_39018, Value lowest_39006, Value top2_39003, Value cw_38979) { Globals& G = *now_; 
return (num(({ const Value t81508[] = {Value(({ double t81509 = (num(q2_39018) - num(lowest_39006)); (t81509 / (num(top2_39003) - num(lowest_39006))); }))}; call(G.clamp2_117, undefined, t81508, uint32_t(1)); })) * num(cw_38979));
}
// live 2116
Value w5717(const Call& c) { (void)c;   const Value fuel2_39180 = c.fn->held_()[0]; const Value oilP2_39177 = c.fn->held_()[1]; const Value water5_39179 = c.fn->held_()[2]; const Value num22_39183 = c.fn->held_()[3]; const Value clk2_39174 = c.fn->held_()[4]; const Value SOFT7_39191 = c.fn->held_()[5]; const Value clamp50_39176 = c.fn->held_()[6]; const Value U2_39185 = c.fn->held_()[7];  Value p_39268 = c[0]; Value S37_39269 = c[1]; Value D9_39270 = c[2]; Value v_39271 = c[3]; 
Value t_39272 = get(v_39271, NM(93), SITE(53589));
(void)({ const Value t81937 = listed({({ const Value t81934[] = {t_39272, D9_39270}; call(fuel2_39180, undefined, t81934, uint32_t(2)); }), ({ const Value t81935[] = {t_39272}; call(oilP2_39177, undefined, t81935, uint32_t(1)); }), ({ const Value t81936[] = {t_39272}; call(water5_39179, undefined, t81936, uint32_t(1)); })}); ({ const Value t81938[] = {Value(function(w5718, "", 2, {p_39268}, 2))}; invoke(t81937, NM(12), SITE(53590), t81938, uint32_t(1)); }); });
(void)({ const Value t81939[] = {p_39268, get(v_39271, NM(867), SITE(53591)), Value(69.0), Value(63.0), Value(18.0), TX(4799), Value(40.0)}; call(num22_39183, undefined, t81939, uint32_t(7)); });
(void)({ Value t81942 = get(v_39271, NM(57), SITE(53592)); f5707(p_39268, t81942, Value((-69.0)), Value(70.0), 14.0, 1.0, ({ const Value t81940 = v_39271; ({ const Value t81941[] = {TX(4799), TX(4807)}; invoke(t81940, NM(196), SITE(53593), t81941, uint32_t(2)); }); }), undefined, SOFT7_39191); });
(void)({ const Value t81943 = p_39268; ({ const Value t81944[] = {Value(69.0), Value(27.0), ({ const Value t81945[] = {Value(((-130.0) + (260.0 * num(f5712(v_39271, f5708(D9_39270), clamp50_39176, U2_39185)))))}; call(clk2_39174, undefined, t81945, uint32_t(1)); }), TX(4808), Value(56.0), Value(4.0), TX(4809), Value(10.0)}; invoke(t81943, NM(522), SITE(53594), t81944, uint32_t(8)); }); });
(void)({ const Value t81946 = p_39268; ({ const Value t81947[] = {Value(69.0), Value(27.0), Value(9.0), TX(4810)}; invoke(t81946, NM(207), SITE(53595), t81947, uint32_t(4)); }); });
(void)({ const Value t81948 = p_39268; ({ const Value t81949[] = {Value(69.0), Value(27.0), Value(9.0), Value(1.0), TX(4811)}; invoke(t81948, NM(306), SITE(53596), t81949, uint32_t(5)); }); });
(void)({ const Value t81950 = p_39268; ({ const Value t81951[] = {Value((-69.0)), Value(27.0), ({ const Value t81952 = p_39268; ({ const Value t81953[] = {S37_39269, get(v_39271, NM(28), SITE(53597))}; invoke(t81952, NM(1353), SITE(53598), t81953, uint32_t(2)); }); }), TX(4808), Value(56.0), Value(4.0), TX(4809), Value(10.0)}; invoke(t81950, NM(522), SITE(53599), t81951, uint32_t(8)); }); });
(void)({ const Value t81954 = p_39268; ({ const Value t81955[] = {Value((-69.0)), Value(27.0), Value(9.0), TX(4810)}; invoke(t81954, NM(207), SITE(53600), t81955, uint32_t(4)); }); });
(void)({ const Value t81956 = p_39268; ({ const Value t81957[] = {Value((-69.0)), Value(27.0), Value(9.0), Value(1.0), TX(4811)}; invoke(t81956, NM(306), SITE(53601), t81957, uint32_t(5)); }); });
return undefined;
}
// function 2156
Value w5723(const Call& c) { (void)c;   const Value p_39282 = c.fn->held_()[0]; const Value clamp50_39176 = c.fn->held_()[1];  const Value t82030 = listOf(c[0]); Value n3_39289 = element(t82030, 0.0); Value s2_39290 = element(t82030, 1.0); Value f3_39291 = element(t82030, 2.0); Value c2_39292 = element(t82030, 3.0); Value i_39293 = c[1]; 
double y_39294 = ((-53.0) + (num(i_39293) * 21.5));
(void)({ const Value t82031 = p_39282; ({ const Value t82032[] = {n3_39289, Value(60.0), Value(y_39294), Value(8.0), TX(4841), made(SHAPE(1029), {TX(35), Value(40.0), Value(1.0)})}; invoke(t82031, NM(60), SITE(53648), t82032, uint32_t(6)); }); });
(void)({ const Value t82033 = p_39282; ({ const Value t82034[] = {s2_39290, Value(138.0), Value(y_39294), Value(9.6), TX(4842), made(SHAPE(1030), {TX(32), Value(700.0), Value(34.0), Value(1.0)})}; invoke(t82033, NM(60), SITE(53649), t82034, uint32_t(6)); }); });
(void)({ const Value t82035 = p_39282; ({ const Value t82036[] = {Value(60.0), Value((y_39294 + 6.0)), Value(78.0), Value(6.0), TX(4843)}; invoke(t82035, NM(227), SITE(53650), t82036, uint32_t(5)); }); });
(void)({ const Value t82037 = p_39282; ({ const Value t82038[] = {Value(60.0), Value((y_39294 + 6.0)), Value((78.0 * num(({ const Value t82039[] = {f3_39291}; call(clamp50_39176, undefined, t82039, uint32_t(1)); })))), Value(6.0), c2_39292}; invoke(t82037, NM(227), SITE(53651), t82038, uint32_t(5)); }); });
return undefined;
}
// back 3445
Value w5821(const Call& c) { (void)c;   const Value clk2_39174 = c.fn->held_()[0]; const Value SANS3_39187 = c.fn->held_()[1]; const Value U2_39185 = c.fn->held_()[2];  Value p_39993 = c[0]; Value S37_39994 = c[1]; Value D9_39995 = c[2]; 
Value W6_39996 = TX(5254);
(void)({ const Value t83918 = p_39993; ({ const Value t83919[] = {Value((-172.0)), Value((-99.0)), Value(344.0), Value(198.0), Value(5.0), ({ const Value t83920 = p_39993; ({ const Value t83921[] = {Value(0.0), Value((-99.0)), Value(0.0), Value(99.0), TX(5255), TX(5252), TX(4812)}; invoke(t83920, NM(1031), SITE(54736), t83921, uint32_t(7)); }); }), TX(5256), Value(1.2)}; invoke(t83918, NM(204), SITE(54737), t83919, uint32_t(8)); }); });
(void)({ const Value t83922 = p_39993; ({ const Value t83923[] = {Value((-171.0)), Value(80.0), Value(342.0), Value(18.0), Value(2.0), ({ const Value t83924 = p_39993; ({ const Value t83925[] = {Value(0.0), Value(80.0), Value(0.0), Value(98.0), TX(5257), TX(5258), TX(5259)}; invoke(t83924, NM(1031), SITE(54738), t83925, uint32_t(7)); }); }), TX(5260), Value(0.6)}; invoke(t83922, NM(204), SITE(54739), t83923, uint32_t(8)); }); });
{ double x_40002 = (-160.0);
for (; (x_40002 < 170.0); (void)(x_40002 = (x_40002 + 20.0))) {
{
(void)({ const Value t83927 = p_39993; ({ const Value t83928[] = {Value(x_40002), Value(89.0), Value(2.2), TX(3821)}; invoke(t83927, NM(207), SITE(54740), t83928, uint32_t(4)); }); });
(void)({ const Value t83929 = p_39993; ({ const Value t83930[] = {Value((x_40002 - 0.5)), Value(88.4), Value(1.1), TX(2402)}; invoke(t83929, NM(207), SITE(54741), t83930, uint32_t(4)); }); });
}
} }
for (Walk t83931(listed({listed({Value((-163.0)), Value((-90.0))}), listed({Value(163.0), Value((-90.0))}), listed({Value((-163.0)), Value(70.0)}), listed({Value(163.0), Value(70.0)})})); t83931.next();) { const Value t83932 = listOf(t83931.now()); Value a2_40003 = element(t83932, 0.0); Value b_40004 = element(t83932, 1.0);
(void)({ const Value t83933 = p_39993; ({ const Value t83934[] = {a2_40003, b_40004, Value(3.8), Value((num(a2_40003) - num(b_40004)))}; invoke(t83933, NM(2448), SITE(54742), t83934, uint32_t(4)); }); });
}
(void)({ const Value t83935 = p_39993; ({ const Value t83936[] = {Value((-66.0)), Value((-2.0)), Value(95.0), ({ const Value t83937 = p_39993; ({ const Value t83938[] = {Value(0.0), Value((-97.0)), Value(0.0), Value(93.0), TX(5261), TX(1522)}; invoke(t83937, NM(1031), SITE(54743), t83938, uint32_t(6)); }); })}; invoke(t83935, NM(207), SITE(54744), t83936, uint32_t(4)); }); });
(void)({ const Value t83939 = p_39993; ({ const Value t83940[] = {Value((-66.0)), Value((-2.0)), Value(91.5), TX(4823)}; invoke(t83939, NM(207), SITE(54745), t83940, uint32_t(4)); }); });
(void)({ const Value t83941 = p_39993; ({ const Value t83942[] = {Value((-66.0)), Value((-2.0)), Value(88.5), TX(5262), TX(5119)}; invoke(t83941, NM(650), SITE(54746), t83942, uint32_t(5)); }); });
(void)({ const Value t83943 = p_39993; ({ const Value t83944[] = {S37_39994, get(S37_39994, NM(1067), SITE(54747)), get(S37_39994, NM(252), SITE(54748)), Value(84.0), Value(5.0), TX(5233)}; invoke(t83943, NM(869), SITE(54749), t83944, uint32_t(6)); }); });
(void)({ const Value t83945 = p_39993; ({ const Value t83946[] = {S37_39994, Value(84.0), made(SHAPE(1049), {listed({Value(15.0), Value(9.0), Value(5.0)}), listed({Value(3.6), Value(2.0), Value(1.0)}), listed({W6_39996, W6_39996, TX(5263)}), Value(5.0), TX(5064)})}; invoke(t83945, NM(2433), SITE(54750), t83946, uint32_t(3)); }); });
(void)({ const Value t83947 = p_39993; ({ const Value t83948[] = {S37_39994, Value(57.0), Value(17.0), W6_39996, made(SHAPE(1023), {made(SHAPE(997), {Value(0.54), Value(0.15), Value(1.0)}), TX(5162)})}; invoke(t83947, NM(2434), SITE(54751), t83948, uint32_t(5)); }); });
(void)({ const Value t83949 = p_39993; ({ const Value t83950[] = {add(TX(4854), get(S37_39994, NM(2435), SITE(54752))), Value((-66.0)), Value(34.0), Value(7.0), TX(5263), made(SHAPE(1026), {Value(54.0)})}; invoke(t83949, NM(565), SITE(54753), t83950, uint32_t(6)); }); });
(void)({ const Value t83951 = p_39993; ({ const Value t83952[] = {Value(98.0), Value((-22.0)), Value(56.0), ({ const Value t83953 = p_39993; ({ const Value t83954[] = {Value(0.0), Value((-78.0)), Value(0.0), Value(34.0), TX(5261), TX(1522)}; invoke(t83953, NM(1031), SITE(54754), t83954, uint32_t(6)); }); })}; invoke(t83951, NM(207), SITE(54755), t83952, uint32_t(4)); }); });
(void)({ const Value t83955 = p_39993; ({ const Value t83956[] = {Value(98.0), Value((-22.0)), Value(53.4), TX(4823)}; invoke(t83955, NM(207), SITE(54756), t83956, uint32_t(4)); }); });
(void)({ const Value t83957 = p_39993; ({ const Value t83958[] = {Value(98.0), Value((-22.0)), Value(51.4), TX(5262), TX(5119)}; invoke(t83957, NM(650), SITE(54757), t83958, uint32_t(5)); }); });
{ double k_40005 = 0.0;
for (; (k_40005 <= 20.0); (k_40005 = (k_40005 + 1.0))) {
{
Value w_40006 = ({ const Value t83960[] = {Value(((-120.0) + (12.0 * k_40005)))}; call(clk2_39174, undefined, t83960, uint32_t(1)); }); double c2_40007 = std::cos(num(w_40006)); double s2_40008 = std::sin(num(w_40006)); bool b_40009 = (Jmod(k_40005, 5.0) == 0.0);
(void)({ const Value t83961 = p_39993; ({ const Value t83962[] = {((k_40005 > 12.0) ? TX(5233) : W6_39996), Value((b_40009 ? 2.8 : 1.2)), Value((98.0 + (c2_40007 * 48.0))), Value(((-22.0) + (s2_40008 * 48.0))), Value((98.0 + (c2_40007 * (b_40009 ? 39.0 : 43.0)))), Value(((-22.0) + (s2_40008 * (b_40009 ? 39.0 : 43.0))))}; invoke(t83961, NM(195), SITE(54758), t83962, uint32_t(6)); }); });
if ((Jmod(k_40005, 10.0) == 0.0)) {
(void)({ const Value t83963 = p_39993; ({ const Value t83964[] = {Value(toStr(Value((k_40005 / 10.0)))), Value((98.0 + (c2_40007 * 26.0))), Value(((-22.0) + (s2_40008 * 26.0))), Value(13.0), W6_39996, ({ Obj* t83965 = object(2); copyInto(t83965, SANS3_39187); t83965->put(NM(2402), Value(20.0)); Value{t83965}; })}; invoke(t83963, NM(2432), SITE(54759), t83964, uint32_t(6)); }); });
}
}
} }
(void)({ const Value t83966 = p_39993; ({ const Value t83967[] = {TX(2808), Value(98.0), Value(6.0), Value(7.0), TX(5263)}; invoke(t83966, NM(565), SITE(54760), t83967, uint32_t(5)); }); });
(void)f5822(TX(5264), 7.0, (-86.0), 54.0, p_39993);
(void)f5822(TX(4762), 124.0, (-86.0), 30.0, p_39993);
(void)({ const Value t83968 = p_39993; ({ const Value t83969[] = {Value(40.0), Value(40.0), Value(84.0), Value(32.0), Value(3.0), TX(5265), TX(5266), Value(1.4)}; invoke(t83968, NM(204), SITE(54761), t83969, uint32_t(8)); }); });
(void)({ const Value t83970 = p_39993; ({ const Value t83971[] = {Value(130.0), Value(40.0), Value(28.0), Value(32.0), Value(3.0), TX(5265), TX(5266), Value(1.4)}; invoke(t83970, NM(204), SITE(54762), t83971, uint32_t(8)); }); });
(void)({ const Value t83972 = p_39993; ({ const Value t83973[] = {get(U2_39185, NM(86), SITE(54763)), Value(113.0), Value(66.0), Value(6.0), TX(5267), made(SHAPE(1034), {Value(5.0), Value(18.0)})}; invoke(t83972, NM(565), SITE(54764), t83973, uint32_t(6)); }); });
return undefined;
}
// live 5242
Value w5953(const Call& c) { Globals& G = *now_; (void)c;     Value p_40871 = c[0]; Value S37_40872 = c[1]; Value D9_40873 = c[2]; Value v_40874 = c[3]; 
(void)({ const Value t85755 = p_40871; ({ const Value t85756[] = {Value(0.0), Value((-20.0)), ({ const Value t85757 = p_40871; ({ const Value t85758[] = {S37_40872, get(v_40874, NM(28), SITE(55862))}; invoke(t85757, NM(1353), SITE(55863), t85758, uint32_t(2)); }); }), TX(4808), Value(63.0), Value(6.0), TX(5441), Value(14.0)}; invoke(t85755, NM(522), SITE(55864), t85756, uint32_t(8)); }); });
(void)({ const Value t85759 = p_40871; ({ const Value t85760[] = {Value(0.0), Value((-20.0)), Value(13.0), TX(231)}; invoke(t85759, NM(207), SITE(55865), t85760, uint32_t(4)); }); });
(void)({ const Value t85761 = p_40871; ({ const Value t85762[] = {Value(0.0), Value((-20.0)), Value(13.0), Value(1.2), TX(3419)}; invoke(t85761, NM(306), SITE(55866), t85762, uint32_t(5)); }); });
(void)({ const Value t85763 = p_40871; ({ const Value t85764[] = {Value(78.0), Value((-80.0)), Value(14.5), TX(5442), get(v_40874, NM(200), SITE(55867)), TX(5443)}; invoke(t85763, NM(217), SITE(55868), t85764, uint32_t(6)); }); });
(void)({ const Value t85765 = p_40871; ({ const Value t85766[] = {get(v_40874, NM(57), SITE(55869)), Value((-21.0)), Value(75.0), Value(17.0), ({ const Value t85767 = v_40874; ({ const Value t85768[] = {TX(5444), TX(5445)}; invoke(t85767, NM(196), SITE(55870), t85768, uint32_t(2)); }); }), ({ Obj* t85769 = object(2); copyInto(t85769, G.BOLD_193); t85769->put(NM(2402), Value(22.0)); Value{t85769}; })}; invoke(t85765, NM(2432), SITE(55871), t85766, uint32_t(6)); }); });
(void)({ const Value t85770 = p_40871; ({ const Value t85771[] = {get(v_40874, NM(867), SITE(55872)), Value(15.5), Value(69.5), Value(12.5), TX(5444), ({ Obj* t85772 = object(2); copyInto(t85772, G.SANS_189); t85772->put(NM(2402), Value(34.0)); Value{t85772}; })}; invoke(t85770, NM(2432), SITE(55873), t85771, uint32_t(6)); }); });
(void)({ const Value t85773 = p_40871; ({ const Value t85774[] = {get(v_40874, NM(2441), SITE(55874)), Value(15.5), Value(83.0), Value(6.6), TX(5446), made(SHAPE(1028), {Value(1.0), Value(34.0)})}; invoke(t85773, NM(60), SITE(55875), t85774, uint32_t(6)); }); });
return undefined;
}
// pos 5814
Value w5993(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value S37_41098 = c[0]; Value r_41099 = c[1]; 
Value f3_41100 = ({ const Value t86666[] = {Value((num(r_41099) / num(get(S37_41098, NM(252), SITE(56421)))))}; call(G.clamp3_167, undefined, t86666, uint32_t(1)); });
return listed({({ const Value t86667 = self; ({ const Value t86668[] = {f3_41100}; invoke(t86667, NM(76), SITE(56422), t86668, uint32_t(1)); }); }), add(Value(9.0), ({ const Value t86669 = self; ({ const Value t86670[] = {f3_41100}; invoke(t86669, NM(603), SITE(56423), t86670, uint32_t(1)); }); })), Value(0.0), Value((-1.0))});
}
// back 6663
Value w6077(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_41484 = c[0]; Value S37_41485 = c[1]; 
(void)({ const Value t87844 = p_41484; ({ const Value t87845[] = {row({-150.0, -92.0, 150.0, -92.0, 150.0, 70.0, 140.0, 92.0, -140.0, 92.0, -150.0, 70.0}), Value(8.0), TX(5027), TX(5666), Value(1.4)}; invoke(t87844, NM(242), SITE(57179), t87845, uint32_t(5)); }); });
(void)({ const Value t87846 = p_41484; ({ const Value t87847[] = {Value((-142.0)), Value((-83.0)), Value(172.0), Value(166.0), Value(5.0), TX(5859), TX(5860)}; invoke(t87846, NM(204), SITE(57180), t87847, uint32_t(7)); }); });
(void)({ const Value t87848 = p_41484; ({ const Value t87849[] = {Value(38.0), Value((-83.0)), Value(104.0), Value(166.0), Value(5.0), TX(5859), TX(5860)}; invoke(t87848, NM(204), SITE(57181), t87849, uint32_t(7)); }); });
{ double i_41489 = 0.0;
for (; (i_41489 < 5.0); (i_41489 = (i_41489 + 1.0))) {
(void)({ const Value t87851 = p_41484; ({ const Value t87852[] = {TX(5861), Value(1.0), Value((-134.0)), Value((34.0 - (i_41489 * 24.0))), Value(22.0), Value((34.0 - (i_41489 * 24.0)))}; invoke(t87851, NM(195), SITE(57182), t87852, uint32_t(6)); }); });
} }
(void)({ const Value t87853[] = {Value(36.0), Value(function(w6078, "", 2, {p_41484, S37_41485, self}, 2))}; call(G.rowOf_198, undefined, t87853, uint32_t(2)); });
double n3_41486 = ({ Value t87854 = get(S37_41485, NM(252), SITE(57183)); (num(t87854) / num(get(S37_41485, NM(2454), SITE(57184)))); }); Value e_41487 = ({ const Value t87855 = p_41484; ({ const Value t87856[] = {S37_41485, Value((152.0 / n3_41486)), Value(9.6)}; invoke(t87855, NM(268), SITE(57185), t87856, uint32_t(3)); }); });
{ Value i_41492 = Value(0.0);
for (; less(i_41492, Value(n3_41486), 2); (void)(i_41492 = add(i_41492, e_41487))) {
(void)({ const Value t87858 = p_41484; ({ const Value t87859[] = {Value(({ double t87861 = ({ Value t87860 = i_41492; (num(t87860) * num(get(S37_41485, NM(2454), SITE(57186)))); }); (t87861 / num(get(S37_41485, NM(2435), SITE(57187)))); })), ({ const Value t87862[] = {({ const Value t87863 = self; ({ const Value t87864[] = {Value((num(i_41492) / n3_41486))}; invoke(t87863, NM(76), SITE(57188), t87864, uint32_t(1)); }); }), Value((-128.0)), Value(16.0)}; call(G.clamp3_167, undefined, t87862, uint32_t(3)); }), Value(44.0), Value(9.6), (({ double t87866 = ({ Value t87865 = i_41492; (num(t87865) * num(get(S37_41485, NM(2454), SITE(57189)))); }); less(Value(t87866), get(S37_41485, NM(1067), SITE(57190)), 3); }) ? TX(5862) : TX(5863)), ({ Obj* t87867 = object(2); copyInto(t87867, G.SQUARE_192); t87867->put(NM(93), Value(0.13)); Value{t87867}; })}; invoke(t87858, NM(2432), SITE(57191), t87859, uint32_t(6)); }); });
} }
Value x_41488 = get(p_41484, NM(0), SITE(57192));
(void)({ const Value t87868 = TX(5863); set(x_41488, NM(131), t87868, SITE(57193)); t87868; });
(void)({ const double t87869 = 1.4; set(x_41488, NM(135), Value(t87869), SITE(57194)); t87869; });
(void)({ const Value t87870 = x_41488; invoke(t87870, NM(132), SITE(57195), nullptr, uint32_t(0)); });
{ double i_41493 = 0.0;
for (; (i_41493 <= 40.0); (i_41493 = (i_41493 + 1.0))) {
(void)({ const Value t87872 = x_41488; ({ const Value t87873[] = {({ const Value t87874 = self; ({ const Value t87875[] = {Value((i_41493 / 40.0))}; invoke(t87874, NM(76), SITE(57196), t87875, uint32_t(1)); }); }), Value((num(({ const Value t87876 = self; ({ const Value t87877[] = {Value((i_41493 / 40.0))}; invoke(t87876, NM(798), SITE(57197), t87877, uint32_t(1)); }); })) - 3.0))}; invoke(t87872, NM(138), SITE(57198), t87873, uint32_t(2)); }); });
} }
(void)({ const Value t87878 = x_41488; invoke(t87878, NM(136), SITE(57199), nullptr, uint32_t(0)); });
(void)({ const Value t87879 = p_41484; ({ const Value t87880[] = {add(TX(5052), get(S37_41485, NM(2435), SITE(57200))), Value((-56.0)), Value(64.0), Value(7.8), TX(3877)}; invoke(t87879, NM(565), SITE(57201), t87880, uint32_t(5)); }); });
(void)({ const Value t87881 = p_41484; ({ const Value t87882[] = {TX(5003), Value(90.0), Value(62.0), Value(7.8), TX(3877)}; invoke(t87881, NM(565), SITE(57202), t87882, uint32_t(5)); }); });
(void)({ const Value t87883 = p_41484; ({ const Value t87884[] = {TX(5860), Value(1.2), Value(46.0), Value(2.0), Value(134.0), Value(2.0)}; invoke(t87883, NM(195), SITE(57203), t87884, uint32_t(6)); }); });
return undefined;
}
// function 6668
Value w6078(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value p_41484 = c.fn->held_()[0]; const Value S37_41485 = c.fn->held_()[1];  Value i_41490 = c[0]; Value f3_41491 = c[1]; 
return ({ const Value t87885 = self; ({ const Value t87886[] = {p_41484, f3_41491, (({ double t87887 = (num(f3_41491) * num(get(S37_41485, NM(252), SITE(57204)))); less(Value(t87887), get(S37_41485, NM(1067), SITE(57205)), 3); }) ? TX(5864) : TX(5865))}; invoke(t87885, NM(1564), SITE(57206), t87886, uint32_t(3)); }); });
}
// function 7017
Value w6118(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_41655 = c[0]; 
return Value(({ Value t88413 = get(e_41655, NM(1), SITE(57564)); equal(t88413, get(self, NM(534), SITE(57565))); }));
}
// busy 7272
Value w6134(const Call& c) { Globals& G = *now_; (void)c;     Value h4_41798 = c[0]; Value late_41799 = c[1]; 
double u_41800 = Jmod((Jmod(num(h4_41798), 24.0) + 24.0), 24.0); double day17_41801 = ({ Value t88743 = ({ const Value t88741[] = {Value(u_41800), Value(5.4), Value(9.0)}; call(G.ease_28, undefined, t88741, uint32_t(3)); }); (num(t88743) * (1.0 - num(({ const Value t88742[] = {Value(u_41800), Value(18.5), Value((truthy(late_41799) ? 27.0 : 23.5))}; call(G.ease_28, undefined, t88742, uint32_t(3)); })))); }); double eve6_41802 = (truthy(late_41799) ? ((num(({ const Value t88744[] = {Value(u_41800), Value(17.0), Value(20.5)}; call(G.ease_28, undefined, t88744, uint32_t(3)); })) * 0.5) + ((u_41800 < 3.0) ? (0.6 * (1.0 - (u_41800 / 3.0))) : 0.0)) : 0.0);
return ({ const Value t88745[] = {Value(((0.05 + (0.95 * day17_41801)) + eve6_41802)), Value(0.04), Value(1.3)}; call(G.clamp_25, undefined, t88745, uint32_t(3)); });
}
// function 7898
Value w6162(const Call& c) { Globals& G = *now_; (void)c;   const Value t_41869 = c.fn->held_()[0]; const Value G14_41870 = c.fn->held_()[1]; const Value world_41868 = c.fn->held_()[2]; const Value key7_41872 = c.fn->held_()[3]; const Value n3_41871 = c.fn->held_()[4];  Value __41874 = c[0]; Value e_41875 = c[1]; 
double a2_41876 = std::ceil((num(add(get(t_41869, NM(81), SITE(57986)), Value(170.0))) / num(G14_41870))); double b_41877 = std::floor(((num(get(t_41869, NM(82), SITE(57987))) - 190.0) / num(G14_41870)));
return Value(std::floor((a2_41876 + (((b_41877 - a2_41876) * num(({ Value t88858 = add(e_41875, Value(0.2)); add(t88858, Value((0.6 * num(({ const Value t88857[] = {get(world_41868, NM(72), SITE(57988)), add(Value(1990.0), e_41875), key7_41872, Value(double(i32(num(get(t_41869, NM(81), SITE(57989)))) | i32(0.0)))}; call(G.hash_29, undefined, t88857, uint32_t(4)); }))))); }))) / num(n3_41871)))));
}
// function 9044
Value w6224(const Call& c) { (void)c;     Value p_42116 = c[0]; Value q2_42117 = c[1]; 
return Value(({ bool t89219 = equal(get(q2_42117, NM(9), SITE(58274)), TX(1942)); (double(t89219) - double(equal(get(p_42116, NM(9), SITE(58275)), TX(1942)))); }));
}
// burg 9460
Value w6249(const Call& c) { Globals& G = *now_; (void)c;     Value K_42240 = c[0]; Value i_42241 = c[1]; Value T4_42242 = c[2]; 
const Value t89446 = T4_42242; needObject(t89446); Value r_42243 = get(t89446, NM(97), SITE(58450)); double m3_42244 = (Jmax(num(get(T4_42242, NM(191), SITE(58451))), 0.4) * 1.45); double flip4_42245 = (less(({ const Value t89447[] = {Value(1.0)}; call(r_42243, undefined, t89447, uint32_t(1)); }), Value(0.5), 0) ? (-1.0) : 1.0); Value P14_42246 = ({ const Value t89448[] = {K_42240, get(T4_42242, NM(76), SITE(58452)), add(get(T4_42242, NM(33), SITE(58453)), Value(3.0)), Value(m3_42244), get(T4_42242, NM(195), SITE(58454)), Value(flip4_42245)}; call(G.pen_333, undefined, t89448, uint32_t(6)); }); Value stone2_42247 = listed({({ const Value t89449 = T4_42242; ({ const Value t89450[] = {listed({Value(178.0), Value(162.0), Value(136.0)})}; invoke(t89449, NM(197), SITE(58455), t89450, uint32_t(1)); }); }), ({ const Value t89451 = K_42240; ({ const Value t89452[] = {G.WARM4_330, Value((0.32 * num(({ const Value t89453 = get(K_42240, NM(190), SITE(58456)); ({ const Value t89454[] = {({ const Value t89455[] = {Value(8.0)}; call(r_42243, undefined, t89455, uint32_t(1)); })}; invoke(t89453, NM(224), SITE(58457), t89454, uint32_t(1)); }); }))))}; invoke(t89451, NM(188), SITE(58458), t89452, uint32_t(2)); }); })}); Value slate_42248 = (less(get(K_42240, NM(300), SITE(58461)), Value(0.4), 1) ? ({ const Value t89456 = T4_42242; ({ const Value t89457[] = {listed({Value(206.0), Value(213.0), Value(221.0)})}; invoke(t89456, NM(197), SITE(58459), t89457, uint32_t(1)); }); }) : ({ const Value t89458 = T4_42242; ({ const Value t89459[] = {listed({Value(82.0), Value(88.0), Value(100.0)})}; invoke(t89458, NM(197), SITE(58460), t89459, uint32_t(1)); }); }));
(void)({ const double t89460 = 0.8; set(get(K_42240, NM(99), SITE(58462)), NM(135), Value(t89460), SITE(58463)); t89460; });
(void)({ const Value t89461 = P14_42246; ({ const Value t89462[] = {listed({listed({Value((-46.0)), Value((-6.0))}), listed({Value((-30.0)), Value(5.0)}), listed({Value((-24.0)), Value(9.0)}), listed({Value(30.0), Value(10.0)}), listed({Value(36.0), Value(4.0)}), listed({Value(52.0), Value((-7.0))})}), get(T4_42242, NM(1106), SITE(58464))}; invoke(t89461, NM(203), SITE(58465), t89462, uint32_t(2)); }); });
(void)({ const Value t89463 = P14_42246; ({ const Value t89464[] = {listed({listed({Value((-26.0)), Value(4.0)}), listed({Value((-26.0)), Value(13.0)}), listed({Value((-12.0)), Value(13.0)}), listed({Value((-12.0)), Value(15.0)}), listed({Value(31.0), Value(15.0)}), listed({Value(31.0), Value(5.0)})}), stone2_42247}; invoke(t89463, NM(203), SITE(58466), t89464, uint32_t(2)); }); });
(void)({ const Value t89465 = P14_42246; ({ const Value t89466[] = {Value(6.0), Value(12.0), Value(20.0), Value(11.0), stone2_42247}; invoke(t89465, NM(204), SITE(58467), t89466, uint32_t(5)); }); });
(void)({ const Value t89467 = P14_42246; ({ const Value t89468[] = {listed({listed({Value(5.0), Value(23.0)}), listed({Value(9.0), Value(31.0)}), listed({Value(23.0), Value(31.0)}), listed({Value(27.0), Value(23.0)})}), slate_42248}; invoke(t89467, NM(203), SITE(58468), t89468, uint32_t(2)); }); });
(void)({ const Value t89469 = P14_42246; ({ const Value t89470[] = {Value((-22.0)), Value(11.0), Value(9.0), Value(9.0), stone2_42247}; invoke(t89469, NM(204), SITE(58469), t89470, uint32_t(5)); }); });
(void)({ const Value t89471 = P14_42246; ({ const Value t89472[] = {listed({listed({Value((-23.0)), Value(20.0)}), listed({Value((-17.5)), Value(27.0)}), listed({Value((-12.0)), Value(20.0)})}), slate_42248}; invoke(t89471, NM(203), SITE(58470), t89472, uint32_t(2)); }); });
(void)({ const Value t89473 = P14_42246; ({ const Value t89474[] = {Value((-8.0)), Value(12.0), Value(10.5), Value(21.0), stone2_42247}; invoke(t89473, NM(204), SITE(58471), t89474, uint32_t(5)); }); });
for (Walk t89475(listed({Value((-9.3)), Value(0.6)})); t89475.next();) { Value a2_42249 = t89475.now();
{
(void)({ const Value t89476 = P14_42246; ({ const Value t89477[] = {a2_42249, Value(29.0), Value(3.2), Value(6.5), stone2_42247}; invoke(t89476, NM(204), SITE(58472), t89477, uint32_t(5)); }); });
(void)({ const Value t89478 = P14_42246; ({ const Value t89479[] = {listed({listed({Value((num(a2_42249) - 0.4)), Value(35.5)}), listed({add(a2_42249, Value(1.6)), Value(42.5)}), listed({add(a2_42249, Value(3.6)), Value(35.5)})}), slate_42248}; invoke(t89478, NM(203), SITE(58473), t89479, uint32_t(2)); }); });
}
}
(void)({ const Value t89480 = P14_42246; ({ const Value t89481[] = {listed({listed({Value((-7.0)), Value(33.0)}), listed({Value((-2.8)), Value(46.0)}), listed({Value(1.4), Value(33.0)})}), slate_42248}; invoke(t89480, NM(203), SITE(58474), t89481, uint32_t(2)); }); });
(void)({ const Value t89482 = P14_42246; ({ const Value t89483[] = {Value(28.0), Value(5.0), Value(5.0), Value(14.0), stone2_42247}; invoke(t89482, NM(204), SITE(58475), t89483, uint32_t(5)); }); });
(void)({ const Value t89484 = P14_42246; ({ const Value t89485[] = {listed({listed({Value(27.4), Value(19.0)}), listed({Value(30.5), Value(27.0)}), listed({Value(33.6), Value(19.0)})}), slate_42248}; invoke(t89484, NM(203), SITE(58476), t89485, uint32_t(2)); }); });
(void)({ Value t89498 = get(K_42240, NM(99), SITE(58486)); ({ const Value t89497 = ({ const Value t89486 = K_42240; ({ const Value t89487[] = {({ const Value t89488 = K_42240; ({ const Value t89489[] = {({ const Value t89490 = K_42240; ({ const Value t89491[] = {({ const Value t89492 = get(K_42240, NM(190), SITE(58477)); ({ const Value t89493[] = {listed({Value(62.0), Value(66.0), Value(72.0)})}; invoke(t89492, NM(229), SITE(58478), t89493, uint32_t(1)); }); }), get(get(K_42240, NM(190), SITE(58479)), NM(62), SITE(58480)), Value(0.4)}; invoke(t89490, NM(189), SITE(58481), t89491, uint32_t(3)); }); }), G.WARM4_330, Value((0.8 * num(({ const Value t89494 = get(K_42240, NM(190), SITE(58482)); ({ const Value t89495[] = {({ const Value t89496[] = {Value(9.0)}; call(r_42243, undefined, t89496, uint32_t(1)); }), Value(0.0), Value((-4.0)), Value(1.0)}; invoke(t89494, NM(171), SITE(58483), t89495, uint32_t(4)); }); }))))}; invoke(t89488, NM(189), SITE(58484), t89489, uint32_t(3)); }); })}; invoke(t89486, NM(188), SITE(58485), t89487, uint32_t(1)); }); }); set(t89498, NM(49), t89497, SITE(58487)); t89497; }); });
for (Walk t89499(listed({listed({Value((-5.5)), Value(24.0)}), listed({Value((-1.5)), Value(24.0)}), listed({Value((-3.4)), Value(18.0)}), listed({Value(9.0), Value(18.0)}), listed({Value(13.0), Value(18.0)}), listed({Value(17.0), Value(18.0)}), listed({Value(21.0), Value(18.0)}), listed({Value((-18.5)), Value(15.0)})})); t89499.next();) { const Value t89500 = listOf(t89499.now()); Value a2_42250 = element(t89500, 0.0); Value b_42251 = element(t89500, 1.0);
(void)({ const Value t89501 = get(K_42240, NM(99), SITE(58488)); ({ const Value t89502[] = {({ const Value t89503 = P14_42246; ({ const Value t89504[] = {a2_42250}; invoke(t89503, NM(76), SITE(58489), t89504, uint32_t(1)); }); }), ({ const Value t89505 = P14_42246; ({ const Value t89506[] = {b_42251}; invoke(t89505, NM(198), SITE(58490), t89506, uint32_t(1)); }); }), Value(Jmax(0.9, (0.9 * m3_42244))), Value(Jmax(1.1, (1.5 * m3_42244)))}; invoke(t89501, NM(235), SITE(58491), t89502, uint32_t(4)); }); });
}
return undefined;
}
// draw 10044
Value w6302(const Call& c) { Globals& G = *now_; (void)c;     Value P14_42618 = c[0]; Value r_42619 = c[1]; Value s2_42620 = c[2]; 
for (Walk t90414(listed({Value(9.0), Value(37.0)})); t90414.next();) { Value a2_42621 = t90414.now();
{
(void)({ const Value t90415 = P14_42618; ({ const Value t90416[] = {a2_42621, Value((-2.0)), Value(6.4), Value(41.0), G.TUFF_348}; invoke(t90415, NM(215), SITE(59091), t90416, uint32_t(5)); }); });
(void)({ const Value t90417[] = {P14_42618, a2_42621, Value(39.0), Value(6.4), Value(9.0), G.LEAD_353}; call(G.tri_358, undefined, t90417, uint32_t(6)); });
(void)({ const Value t90418[] = {P14_42618, add(a2_42621, Value(2.2)), Value(31.0), Value(1.0), Value(0.0), Value(1.8), Value(4.0), add(s2_42620, a2_42621), Value(0.2)}; call(G.win_359, undefined, t90418, uint32_t(9)); });
}
}
(void)({ const Value t90419 = P14_42618; ({ const Value t90420[] = {Value(14.0), Value((-2.0)), Value(24.0), Value(26.0), G.TUFF_348}; invoke(t90419, NM(204), SITE(59092), t90420, uint32_t(5)); }); });
(void)({ const Value t90421 = P14_42618; ({ const Value t90422[] = {Value(17.0), Value(23.0), Value(18.0), Value(12.0), G.TUFF_348}; invoke(t90421, NM(204), SITE(59093), t90422, uint32_t(5)); }); });
(void)({ const Value t90423[] = {P14_42618, Value(19.0), Value(27.0), Value(5.0), Value(3.2), Value(1.6), Value(4.4), s2_42620}; call(G.win_359, undefined, t90423, uint32_t(8)); });
(void)({ const Value t90424 = P14_42618; ({ const Value t90425[] = {listed({listed({Value(16.4), Value(34.7)}), listed({Value(21.0), Value(41.0)}), listed({Value(26.0), Value(44.5)}), listed({Value(31.0), Value(41.0)}), listed({Value(35.6), Value(34.7)})}), ({ const Value t90426 = P14_42618; ({ const Value t90427[] = {G.LEAD_353}; invoke(t90426, NM(209), SITE(59094), t90427, uint32_t(1)); }); })}; invoke(t90424, NM(203), SITE(59095), t90425, uint32_t(2)); }); });
(void)({ const Value t90428[] = {P14_42618, Value(26.0), Value(44.5)}; call(G.cross_360, undefined, t90428, uint32_t(3)); });
(void)({ const Value t90429[] = {P14_42618, Value(0.0), Value(17.0), Value(16.0), G.TUFF_348, G.LEAD_353, add(s2_42620, Value(1.0))}; call(G.apse_362, undefined, t90429, uint32_t(7)); });
(void)({ const Value t90430[] = {P14_42618, Value(35.0), Value(17.0), Value(16.0), G.TUFF_348, G.LEAD_353, add(s2_42620, Value(2.0))}; call(G.apse_362, undefined, t90430, uint32_t(7)); });
(void)({ const Value t90431 = P14_42618; ({ const Value t90432[] = {Value(16.0), Value((-2.0)), Value(20.0), Value(20.0), G.TUFF_348}; invoke(t90431, NM(215), SITE(59096), t90432, uint32_t(5)); }); });
(void)({ const Value t90433 = P14_42618; ({ const Value t90434[] = {listed({listed({Value(15.5), Value(17.8)}), listed({Value(20.0), Value(24.0)}), listed({Value(26.0), Value(26.4)}), listed({Value(32.0), Value(24.0)}), listed({Value(36.5), Value(17.8)})}), ({ const Value t90435 = P14_42618; ({ const Value t90436[] = {G.LEAD_353}; invoke(t90435, NM(209), SITE(59097), t90436, uint32_t(1)); }); })}; invoke(t90433, NM(203), SITE(59098), t90434, uint32_t(2)); }); });
(void)({ const Value t90437[] = {P14_42618, Value(18.6), Value(7.0), Value(5.0), Value(3.2), Value(1.7), Value(4.6), add(s2_42620, Value(3.0))}; call(G.win_359, undefined, t90437, uint32_t(8)); });
(void)({ const Value t90438 = P14_42618; ({ const Value t90439[] = {listed({listed({listed({Value(16.0), Value(15.4)}), listed({Value(36.0), Value(15.4)})}), listed({listed({Value(17.0), Value(13.6)}), listed({Value(35.0), Value(13.6)})})}), listed({Value(214.0), Value(196.0), Value(168.0)}), Value(Jmax(1.0, (0.3 * num(get(P14_42618, NM(191), SITE(59099))))))}; invoke(t90438, NM(205), SITE(59100), t90439, uint32_t(3)); }); });
return undefined;
}
// lamp 10960
Value w6380(const Call& c) { Globals& G = *now_; (void)c;     Value K_43064 = c[0]; Value off3_43065 = c[1]; Value a2_43066 = c[2]; Value t91648 = c[3]; if (t91648.undef()) t91648 = G.WARM5_409; Value col_43067 = t91648; 
return ({ const Value t91649 = K_43064; ({ const Value t91650[] = {({ const Value t91651 = get(K_43064, NM(190), SITE(59833)); ({ const Value t91652[] = {off3_43065}; invoke(t91651, NM(229), SITE(59834), t91652, uint32_t(1)); }); }), col_43067, a2_43066}; invoke(t91649, NM(189), SITE(59835), t91650, uint32_t(3)); }); });
}
// marterl 11886
Value w6447(const Call& c) { Globals& G = *now_; (void)c;     Value K_43481 = c[0]; Value q2_43482 = c[1]; Value T4_43483 = c[2]; 
const Value t92653 = K_43481; needObject(t92653); Value c2_43484 = get(t92653, NM(99), SITE(60560)); Value L2_43485 = get(t92653, NM(190), SITE(60561)); Value css11_43486 = get(t92653, NM(188), SITE(60562)); const Value t92654 = T4_43483; needObject(t92654); Value x_43487 = get(t92654, NM(0), SITE(60563)); Value y_43488 = get(t92654, NM(33), SITE(60564)); Value m3_43489 = get(t92654, NM(191), SITE(60565)); Value fill_43490 = get(t92654, NM(134), SITE(60566)); Value ink_43491 = get(t92654, NM(196), SITE(60567));
(void)({ const Value t92655 = ink_43491; set(c2_43484, NM(131), t92655, SITE(60568)); t92655; });
(void)({ const double t92656 = 1.0; set(c2_43484, NM(135), Value(t92656), SITE(60569)); t92656; });
(void)({ const Value t92657 = T4_43483; ({ const Value t92658[] = {x_43487, y_43488, Value(0.5)}; invoke(t92657, NM(281), SITE(60570), t92658, uint32_t(3)); }); });
(void)({ const Value t92660 = ({ const Value t92659[] = {listed({Value(112.0), Value(82.0), Value(56.0)})}; call(fill_43490, undefined, t92659, uint32_t(1)); }); set(c2_43484, NM(49), t92660, SITE(60571)); t92660; });
(void)({ const Value t92661 = c2_43484; invoke(t92661, NM(132), SITE(60572), nullptr, uint32_t(0)); });
(void)({ const Value t92662 = c2_43484; ({ const Value t92663[] = {Value((num(x_43487) - (0.1 * num(m3_43489)))), Value((num(y_43488) - (2.95 * num(m3_43489)))), Value((0.2 * num(m3_43489))), Value((2.95 * num(m3_43489)))}; invoke(t92662, NM(227), SITE(60573), t92663, uint32_t(4)); }); });
(void)({ const Value t92664 = c2_43484; invoke(t92664, NM(134), SITE(60574), nullptr, uint32_t(0)); });
(void)({ const Value t92665 = c2_43484; invoke(t92665, NM(132), SITE(60575), nullptr, uint32_t(0)); });
(void)({ const Value t92666 = c2_43484; ({ const Value t92667[] = {Value((num(x_43487) - (0.62 * num(m3_43489)))), Value((num(y_43488) - (2.35 * num(m3_43489))))}; invoke(t92666, NM(139), SITE(60576), t92667, uint32_t(2)); }); });
(void)({ const Value t92668 = c2_43484; ({ const Value t92669[] = {x_43487, Value((num(y_43488) - (2.9 * num(m3_43489))))}; invoke(t92668, NM(138), SITE(60577), t92669, uint32_t(2)); }); });
(void)({ const Value t92670 = c2_43484; ({ const Value t92671[] = {add(x_43487, Value((0.62 * num(m3_43489)))), Value((num(y_43488) - (2.35 * num(m3_43489))))}; invoke(t92670, NM(138), SITE(60578), t92671, uint32_t(2)); }); });
(void)({ const Value t92672 = c2_43484; ({ const Value t92673[] = {add(x_43487, Value((0.5 * num(m3_43489)))), Value((num(y_43488) - (1.3 * num(m3_43489))))}; invoke(t92672, NM(138), SITE(60579), t92673, uint32_t(2)); }); });
(void)({ const Value t92674 = c2_43484; ({ const Value t92675[] = {Value((num(x_43487) - (0.5 * num(m3_43489)))), Value((num(y_43488) - (1.3 * num(m3_43489))))}; invoke(t92674, NM(138), SITE(60580), t92675, uint32_t(2)); }); });
(void)({ const Value t92676 = c2_43484; invoke(t92676, NM(137), SITE(60581), nullptr, uint32_t(0)); });
(void)({ const Value t92677 = c2_43484; invoke(t92677, NM(134), SITE(60582), nullptr, uint32_t(0)); });
(void)({ const Value t92678 = c2_43484; invoke(t92678, NM(136), SITE(60583), nullptr, uint32_t(0)); });
(void)({ const Value t92679 = c2_43484; invoke(t92679, NM(132), SITE(60584), nullptr, uint32_t(0)); });
(void)({ const Value t92680 = c2_43484; ({ const Value t92681[] = {Value((num(x_43487) - (0.85 * num(m3_43489)))), Value((num(y_43488) - (2.3 * num(m3_43489))))}; invoke(t92680, NM(139), SITE(60585), t92681, uint32_t(2)); }); });
(void)({ const Value t92682 = c2_43484; ({ const Value t92683[] = {x_43487, Value((num(y_43488) - (3.1 * num(m3_43489))))}; invoke(t92682, NM(138), SITE(60586), t92683, uint32_t(2)); }); });
(void)({ const Value t92684 = c2_43484; ({ const Value t92685[] = {add(x_43487, Value((0.85 * num(m3_43489)))), Value((num(y_43488) - (2.3 * num(m3_43489))))}; invoke(t92684, NM(138), SITE(60587), t92685, uint32_t(2)); }); });
(void)({ const Value t92686 = c2_43484; ({ const Value t92687[] = {add(x_43487, Value((0.74 * num(m3_43489)))), Value((num(y_43488) - (2.16 * num(m3_43489))))}; invoke(t92686, NM(138), SITE(60588), t92687, uint32_t(2)); }); });
(void)({ const Value t92688 = c2_43484; ({ const Value t92689[] = {x_43487, Value((num(y_43488) - (2.86 * num(m3_43489))))}; invoke(t92688, NM(138), SITE(60589), t92689, uint32_t(2)); }); });
(void)({ const Value t92690 = c2_43484; ({ const Value t92691[] = {Value((num(x_43487) - (0.74 * num(m3_43489)))), Value((num(y_43488) - (2.16 * num(m3_43489))))}; invoke(t92690, NM(138), SITE(60590), t92691, uint32_t(2)); }); });
(void)({ const Value t92692 = c2_43484; invoke(t92692, NM(137), SITE(60591), nullptr, uint32_t(0)); });
(void)({ const Value t92695 = (less(get(K_43481, NM(300), SITE(60592)), Value(0.4), 1) ? ({ const Value t92693[] = {listed({Value(222.0), Value(229.0), Value(236.0)})}; call(fill_43490, undefined, t92693, uint32_t(1)); }) : ({ const Value t92694[] = {listed({Value(96.0), Value(72.0), Value(54.0)})}; call(fill_43490, undefined, t92694, uint32_t(1)); })); set(c2_43484, NM(49), t92695, SITE(60593)); t92695; });
(void)({ const Value t92696 = c2_43484; invoke(t92696, NM(134), SITE(60594), nullptr, uint32_t(0)); });
(void)({ const Value t92697 = c2_43484; invoke(t92697, NM(136), SITE(60595), nullptr, uint32_t(0)); });
(void)({ const Value t92699 = ({ const Value t92698[] = {listed({Value(214.0), Value(198.0), Value(170.0)})}; call(fill_43490, undefined, t92698, uint32_t(1)); }); set(c2_43484, NM(131), t92699, SITE(60596)); t92699; });
(void)({ const double t92700 = Jmax(1.0, (0.1 * num(m3_43489))); set(c2_43484, NM(135), Value(t92700), SITE(60597)); t92700; });
(void)({ const Value t92701 = c2_43484; invoke(t92701, NM(132), SITE(60598), nullptr, uint32_t(0)); });
(void)({ const Value t92702 = c2_43484; ({ const Value t92703[] = {x_43487, Value((num(y_43488) - (1.35 * num(m3_43489))))}; invoke(t92702, NM(139), SITE(60599), t92703, uint32_t(2)); }); });
(void)({ const Value t92704 = c2_43484; ({ const Value t92705[] = {x_43487, Value((num(y_43488) - (2.3 * num(m3_43489))))}; invoke(t92704, NM(138), SITE(60600), t92705, uint32_t(2)); }); });
(void)({ const Value t92706 = c2_43484; ({ const Value t92707[] = {Value((num(x_43487) - (0.36 * num(m3_43489)))), Value((num(y_43488) - (2.1 * num(m3_43489))))}; invoke(t92706, NM(139), SITE(60601), t92707, uint32_t(2)); }); });
(void)({ const Value t92708 = c2_43484; ({ const Value t92709[] = {add(x_43487, Value((0.36 * num(m3_43489)))), Value((num(y_43488) - (2.1 * num(m3_43489))))}; invoke(t92708, NM(138), SITE(60602), t92709, uint32_t(2)); }); });
(void)({ const Value t92710 = c2_43484; invoke(t92710, NM(136), SITE(60603), nullptr, uint32_t(0)); });
if (less(get(K_43481, NM(300), SITE(60604)), Value(0.4), 0)) {
{
(void)({ const Value t92712 = ({ const Value t92711[] = {listed({Value(206.0), Value(70.0), Value(66.0)})}; call(fill_43490, undefined, t92711, uint32_t(1)); }); set(c2_43484, NM(49), t92712, SITE(60605)); t92712; });
{ double e_43492 = (-2.0);
for (; (e_43492 < 3.0); (e_43492 = (e_43492 + 1.0))) {
{
(void)({ const Value t92714 = c2_43484; invoke(t92714, NM(132), SITE(60606), nullptr, uint32_t(0)); });
(void)({ const Value t92715 = c2_43484; ({ const Value t92716[] = {add(x_43487, Value(((e_43492 * 0.13) * num(m3_43489)))), Value((num(y_43488) - ((1.2 + (double(i32(e_43492) & i32(1.0)) * 0.1)) * num(m3_43489)))), Value((0.09 * num(m3_43489))), Value(0.0), Value(G.TAU10_407)}; invoke(t92715, NM(146), SITE(60607), t92716, uint32_t(5)); }); });
(void)({ const Value t92717 = c2_43484; invoke(t92717, NM(134), SITE(60608), nullptr, uint32_t(0)); });
}
} }
}
}
if (less(get(L2_43485, NM(179), SITE(60609)), Value(0.01), 1)) {
{
(void)({ const Value t92721 = ({ const Value t92718[] = {listed({Value(255.0), Value(90.0), Value(60.0)}), Value((0.9 * num(({ const Value t92719 = L2_43485; ({ const Value t92720[] = {Value(0.5), Value(1.0), Value((-3.0)), Value(1.2)}; invoke(t92719, NM(171), SITE(60610), t92720, uint32_t(4)); }); }))))}; call(css11_43486, undefined, t92718, uint32_t(2)); }); set(c2_43484, NM(49), t92721, SITE(60611)); t92721; });
(void)({ const Value t92722 = c2_43484; ({ const Value t92723[] = {Value((num(x_43487) - 1.0)), Value((num(y_43488) - (1.5 * num(m3_43489)))), Value(2.0), Value(2.0)}; invoke(t92722, NM(235), SITE(60612), t92723, uint32_t(4)); }); });
}
}
return undefined;
}
// logistics 13794
Value w6553(const Call& c) { Globals& G = *now_; (void)c;     Value K_44449 = c[0]; Value i_44450 = c[1]; Value T4_44451 = c[2]; 
Value P14_44452 = f89(K_44449, T4_44451, made(SHAPE(1115), {Value(1.0)})); double W6_44453 = 96.0; Value q2_44454 = ({ Value t95853 = listed({listed({Value(186.0), Value(190.0), Value(190.0)}), listed({Value(150.0), Value(164.0), Value(172.0)}), listed({Value(204.0), Value(200.0), Value(190.0)})}); element(t95853, double(i32((num(({ const Value t95851 = T4_44451; ({ const Value t95852[] = {Value(1.0)}; invoke(t95851, NM(97), SITE(62716), t95852, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); });
(void)({ const Value t95854 = P14_44452; ({ const Value t95855[] = {Value((-W6_44453)), Value((-0.4)), Value((W6_44453 * 2.0)), Value(12.6), q2_44454}; invoke(t95854, NM(204), SITE(62717), t95855, uint32_t(5)); }); });
(void)({ const Value t95856 = P14_44452; ({ const Value t95857[] = {Value((-W6_44453)), Value(10.4), Value((W6_44453 * 2.0)), Value(1.8), ({ Value t95860 = listed({listed({Value(44.0), Value(88.0), Value(130.0)}), listed({Value(160.0), Value(58.0), Value(46.0)}), listed({Value(64.0), Value(110.0), Value(82.0)})}); element(t95860, double(i32((num(({ const Value t95858 = T4_44451; ({ const Value t95859[] = {Value(2.0)}; invoke(t95858, NM(97), SITE(62718), t95859, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }), Value(false)}; invoke(t95856, NM(204), SITE(62719), t95857, uint32_t(6)); }); });
(void)({ const Value t95861 = P14_44452; ({ const Value t95862[] = {({ const Value t95863 = global(NM(126), SITE(62720)); ({ const Value t95864[] = {made(SHAPE(9), {Value(23.0)}), Value(function(w6554, "", 2, {Value(W6_44453)}, 2))}; invoke(t95863, NM(127), SITE(62721), t95864, uint32_t(2)); }); }), ({ const Value t95865 = K_44449; ({ const Value t95866[] = {G.BLACK2_263, Value(0.12)}; invoke(t95865, NM(188), SITE(62722), t95866, uint32_t(2)); }); }), Value(0.6)}; invoke(t95861, NM(205), SITE(62723), t95862, uint32_t(3)); }); });
(void)({ const Value t95867 = P14_44452; ({ const Value t95868[] = {Value((W6_44453 - 24.0)), Value(0.0), Value(24.0), Value(15.0), listed({Value(206.0), Value(206.0), Value(200.0)})}; invoke(t95867, NM(204), SITE(62724), t95868, uint32_t(5)); }); });
(void)({ const Value t95869 = P14_44452; ({ const Value t95870[] = {Value((W6_44453 - 22.0)), Value(2.0), Value(6.0), Value(4.0), Value(3.6), Value(3.2), Value(2.6), Value(1.8), get(i_44450, NM(72), SITE(62725))}; invoke(t95869, NM(214), SITE(62726), t95870, uint32_t(9)); }); });
{ double e_44458 = 0.0;
for (; (e_44458 < 17.0); (e_44458 = (e_44458 + 1.0))) {
{
double a2_44459 = (((-W6_44453) + 5.0) + (e_44458 * 9.6)); Value open10_44460 = ({ const Value t95872 = T4_44451; ({ const Value t95873[] = {Value(3.0), Value(e_44458)}; invoke(t95872, NM(97), SITE(62727), t95873, uint32_t(2)); }); });
(void)({ const Value t95874 = P14_44452; ({ const Value t95875[] = {Value(a2_44459), Value(0.9), Value(3.4), Value(3.4), (less(open10_44460, Value(0.5), 0) ? listed({Value(70.0), Value(76.0), Value(80.0)}) : listed({Value(214.0), Value(214.0), Value(206.0)}))}; invoke(t95874, NM(204), SITE(62728), t95875, uint32_t(5)); }); });
if (less(({ const Value t95876 = T4_44451; ({ const Value t95877[] = {Value(4.0), Value(e_44458)}; invoke(t95876, NM(97), SITE(62729), t95877, uint32_t(2)); }); }), Value(0.55), 0)) {
{
(void)({ const Value t95878 = P14_44452; ({ const Value t95879[] = {Value((a2_44459 - 0.2)), Value(1.0), Value(3.6), Value(3.2), ({ Value t95882 = listed({listed({Value(208.0), Value(206.0), Value(198.0)}), listed({Value(70.0), Value(104.0), Value(138.0)}), listed({Value(168.0), Value(66.0), Value(52.0)}), listed({Value(92.0), Value(122.0), Value(90.0)})}); element(t95882, double(i32((num(({ const Value t95880 = T4_44451; ({ const Value t95881[] = {Value(5.0), Value(e_44458)}; invoke(t95880, NM(97), SITE(62730), t95881, uint32_t(2)); }); })) * 4.0)) | i32(0.0))); })}; invoke(t95878, NM(204), SITE(62731), t95879, uint32_t(5)); }); });
(void)({ const Value t95883 = P14_44452; ({ const Value t95884[] = {listed({listed({listed({Value((a2_44459 + 0.4)), Value(0.1)}), listed({Value((a2_44459 + 0.4)), Value(1.0)})}), listed({listed({Value((a2_44459 + 3.0)), Value(0.1)}), listed({Value((a2_44459 + 3.0)), Value(1.0)})})}), get(P14_44452, NM(196), SITE(62732)), Value(1.0)}; invoke(t95883, NM(205), SITE(62733), t95884, uint32_t(3)); }); });
}
}
(void)({ const Value t95885 = P14_44452; ({ const Value t95886[] = {Value((a2_44459 + 1.7)), Value(5.2), Value(1.6), listed({Value(255.0), Value(236.0), Value(200.0)}), Value(0.9)}; invoke(t95885, NM(217), SITE(62734), t95886, uint32_t(5)); }); });
}
} }
Value x_44455 = ({ const Value t95887[] = {K_44449, Value(70.0), Value(3.0), Value((num(({ const Value t95888 = T4_44451; ({ const Value t95889[] = {Value(6.0)}; invoke(t95888, NM(97), SITE(62735), t95889, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_269, undefined, t95887, uint32_t(4)); });
(void)({ const Value t95890 = P14_44452; ({ const Value t95891[] = {Value((num(get(x_44455, NM(0), SITE(62736))) - 6.0)), Value(1.0), Value(12.0), Value(2.9), listed({Value(214.0), Value(212.0), Value(204.0)})}; invoke(t95890, NM(204), SITE(62737), t95891, uint32_t(5)); }); });
(void)({ const Value t95892 = P14_44452; ({ const Value t95893[] = {(less(get(x_44455, NM(85), SITE(62740)), Value(0.0), 1) ? add(get(x_44455, NM(0), SITE(62738)), Value(6.3)) : Value((num(get(x_44455, NM(0), SITE(62739))) - 8.5))), Value(0.6), Value(2.2), Value(2.7), listed({Value(58.0), Value(92.0), Value(128.0)})}; invoke(t95892, NM(204), SITE(62741), t95893, uint32_t(5)); }); });
return undefined;
}
// function 14112
Value w6587(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_44674 = c.fn->held_()[0];  Value _2_44675 = c[0]; Value e_44676 = c[1]; 
double a2_44677 = ({ double t96494 = (num(e_44676) / 30.0); (t96494 * G.TAU6_260); }); double r_44678 = ({ double t96499 = ({ double t96497 = (0.86 + ({ double t96496 = (0.14 * std::sin(((a2_44677 * 3.0) + (num(s2_44674) * 1.9)))); (t96496 * num(({ const Value t96495[] = {s2_44674, Value(41.0)}; call(G.hash_29, undefined, t96495, uint32_t(2)); }))); })); (t96497 + (0.1 * std::fabs(std::sin(num(add(Value((a2_44677 * 5.5)), s2_44674)))))); }); (t96499 + (0.05 * num(({ const Value t96498[] = {s2_44674, e_44676}; call(G.hash_29, undefined, t96498, uint32_t(2)); })))); });
return listed({Value(((std::cos(a2_44677) * 0.95) * r_44678)), Value((1.85 + ((std::sin(a2_44677) * ((std::sin(a2_44677) < 0.0) ? 0.95 : 1.2)) * r_44678)))});
}
// function 14882
Value w6652(const Call& c) { Globals& G = *now_; (void)c;   const Value k_45038 = c.fn->held_()[0];  Value K_45039 = c[0]; Value i_45040 = c[1]; Value T4_45041 = c[2]; 
if ((!truthy(({ const Value t97291[] = {K_45039}; call(G.dug_484, undefined, t97291, uint32_t(1)); })) || less(({ const Value t97292[] = {K_45039, i_45040}; call(G.inPit_483, undefined, t97292, uint32_t(2)); }), Value(0.08), 0))) {
(void)({ const Value t97293 = G.sights2_436; const Value t97294 = element(t97293, k_45038); ({ const Value t97295[] = {K_45039, i_45040, T4_45041}; call(t97294, t97293, t97295, uint32_t(3)); }); });
} else {
if (less(({ const Value t97296[] = {K_45039, i_45040}; call(G.inPit_483, undefined, t97296, uint32_t(2)); }), Value(0.8), 1)) {
(void)({ const Value t97297 = G.sights2_436; ({ Arr* t97298 = array(2); t97298->push(K_45039); spread(t97298, ({ const Value t97299[] = {K_45039, i_45040, T4_45041, Value((520.0 + (90.0 * num(({ const Value t97300 = T4_45041; ({ const Value t97301[] = {Value(40.0)}; invoke(t97300, NM(97), SITE(63595), t97301, uint32_t(1)); }); })))))}; call(G.move_481, undefined, t97299, uint32_t(4)); })); const Value t97298r = invoke(t97297, NM(2488), SITE(63596), t97298->a, uint32_t(t97298->n)); keep(t97298); t97298r; }); });
}
}
return undefined;
}
// snowless 14890
Value w6655(const Call& c) { (void)c;     Value e_45044 = c[0]; 
return Value(less(get(e_45044, NM(300), SITE(63598)), Value(0.3), 0));
}
// warm2 15350
Value w6677(const Call& c) { (void)c;     Value K_45066 = c[0]; 
return Value(less(get(get(K_45066, NM(91), SITE(63619)), NM(70), SITE(63620)), Value(11.0), 1));
}
// function 15875
Value w6727(const Call& c) { Globals& G = *now_; (void)c;   const Value g_45392 = c.fn->held_()[0]; const Value r_45400 = c.fn->held_()[1]; const Value a2_45399 = c.fn->held_()[2];  Value e_45401 = c[0]; 
double u_45402 = ({ double t98158 = ((num(get(g_45392, NM(1204), SITE(64152))) / num(r_45400)) * (-1.0)); (t98158 + ((num(e_45401) * G.TAU6_260) / 6.0)); });
return listed({listed({Value((num(a2_45399) - (std::cos(u_45402) * num(r_45400)))), Value((num(r_45400) - (std::sin(u_45402) * num(r_45400))))}), listed({add(a2_45399, Value((std::cos(u_45402) * num(r_45400)))), add(r_45400, Value((std::sin(u_45402) * num(r_45400))))})});
}
// row2 17510
Value w6786(const Call& c) { (void)c;     Value a2_45644 = c[0]; Value b_45645 = c[1]; Value n3_45646 = c[2]; Value y_45647 = c[3]; 
return ({ const Value t98756 = global(NM(126), SITE(64498)); ({ const Value t98757[] = {made(SHAPE(9), {n3_45646}), Value(function(w6787, "", 2, {a2_45644, b_45645, n3_45646, y_45647}, 2))}; invoke(t98756, NM(127), SITE(64499), t98757, uint32_t(2)); }); });
}
// dress 18848
Value w6866(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_45888 = c[0]; Value k0_45889 = c[1]; Value e_45890 = c[2]; Value q2_45891 = c[3]; 
Value D9_45892 = ({ const Value t99405 = get(q2_45891, NM(1415), SITE(65091)); truthy(t99405) ? t99405 : Value(object()); });
(void)({ const Value t99407 = ({ const Value t99406 = element(G.VOICE_614, k0_45889); truthy(t99406) ? t99406 : Value(0.0); }); set(o_45888, NM(870), t99407, SITE(65092)); t99407; });
(void)({ const double t99408 = 760.0; set(o_45888, NM(305), Value(t99408), SITE(65093)); t99408; });
(void)({ const Value t99414 = ({ const Value t99409[] = {Value((num(({ const Value t99413 = ({ Value t99411; t99411 = ({ const Value t99412 = element(G.CAN_606, k0_45889); if (t99412.none()) goto L99410; element(t99412, 0.0); }); L99410: t99411; }); truthy(t99413) ? t99413 : Value(150.0); })) / 65.0)), Value(1.8), Value(3.4)}; call(G.clamp_25, undefined, t99409, uint32_t(3)); }); set(o_45888, NM(2537), t99414, SITE(65094)); t99414; });
(void)({ const double t99415 = 2.8; set(o_45888, NM(569), Value(t99415), SITE(65095)); t99415; });
(void)({ const double t99416 = 0.95; set(o_45888, NM(267), Value(t99416), SITE(65096)); t99416; });
(void)({ const double t99417 = 6.0; set(o_45888, NM(77), Value(t99417), SITE(65097)); t99417; });
(void)({ const Value t99421 = ({ Value t99420 = element(e_45890, 2.0); element(t99420, std::floor(({ Value t99419 = ({ const Value t99418 = self; invoke(t99418, NM(1274), SITE(65098), nullptr, uint32_t(0)); }); (num(t99419) * num(lengthOf(element(e_45890, 2.0), SITE(65099)))); }))); }); set(o_45888, NM(229), t99421, SITE(65100)); t99421; });
(void)({ const bool t99422 = true; set(o_45888, NM(1429), Value(t99422), SITE(65101)); t99422; });
if (({ Value t99425 = ({ const Value t99423 = self; invoke(t99423, NM(1274), SITE(65102), nullptr, uint32_t(0)); }); less(t99425, ({ const Value t99424 = get(D9_45892, NM(546), SITE(65103)); truthy(t99424) ? t99424 : Value(0.0); }), 0); })) {
(void)({ const Value t99429 = ({ Value t99428 = get(q2_45891, NM(2538), SITE(65104)); element(t99428, std::floor(({ Value t99427 = ({ const Value t99426 = self; invoke(t99426, NM(1274), SITE(65105), nullptr, uint32_t(0)); }); (num(t99427) * num(lengthOf(get(q2_45891, NM(2538), SITE(65106)), SITE(65107)))); }))); }); set(o_45888, NM(546), t99429, SITE(65108)); t99429; });
}
if (({ Value t99432 = ({ const Value t99430 = self; invoke(t99430, NM(1274), SITE(65109), nullptr, uint32_t(0)); }); less(t99432, ({ const Value t99431 = get(D9_45892, NM(548), SITE(65110)); truthy(t99431) ? t99431 : Value(0.0); }), 0); })) {
(void)({ const double t99434 = (1.0 + std::floor((num(({ const Value t99433 = self; invoke(t99433, NM(1274), SITE(65111), nullptr, uint32_t(0)); })) * 3.0))); set(o_45888, NM(548), Value(t99434), SITE(65112)); t99434; });
}
if ((({ Value t99437 = ({ const Value t99435 = self; invoke(t99435, NM(1274), SITE(65113), nullptr, uint32_t(0)); }); less(t99437, ({ const Value t99436 = get(D9_45892, NM(550), SITE(65114)); truthy(t99436) ? t99436 : Value(0.0); }), 0); }) && !truthy(({ const Value t99438 = listed({Value(7.0), Value(10.0), Value(25.0)}); ({ const Value t99439[] = {k0_45889}; invoke(t99438, NM(241), SITE(65115), t99439, uint32_t(1)); }); })))) {
(void)({ const bool t99440 = true; set(o_45888, NM(550), Value(t99440), SITE(65116)); t99440; });
}
if ((((({ Value t99443 = ({ const Value t99441 = self; invoke(t99441, NM(1274), SITE(65117), nullptr, uint32_t(0)); }); less(t99443, ({ const Value t99442 = get(D9_45892, NM(2539), SITE(65118)); truthy(t99442) ? t99442 : Value(0.0); }), 0); }) && equal(Value(kindOf(k0_45889)), TX(1581))) && !equal(k0_45889, Value(12.0))) && !equal(k0_45889, Value(1.0)))) {
(void)({ const bool t99444 = true; set(o_45888, NM(549), Value(t99444), SITE(65119)); t99444; });
}
return undefined;
}
// slip 19651
Value w6948(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_46309 = c[0]; Value z_46310 = c[1]; 
return Value((less(get(o_46309, NM(85), SITE(66315)), Value(0.0), 1) ? ({ double t100546 = (num(z_46310) - G.OURS_33); (t100546 / G.LANE_32); }) : ({ double t100549 = (num(get(get(o_46309, NM(524), SITE(66312)), NM(191), SITE(66313))) - 1.0); (t100549 - ({ double t100548 = (num(z_46310) - num(({ const Value t100547[] = {get(o_46309, NM(524), SITE(66314))}; call(G.base_39, undefined, t100547, uint32_t(1)); }))); (t100548 / G.LANE_32); })); })));
}
// function 19788
Value w6962(const Call& c) { (void)c;   const Value o_46416 = c.fn->held_()[0];  Value q2_46423 = c[0]; 
return Value((((!equal(q2_46423, o_46416) && ({ Value t100747 = get(q2_46423, NM(85), SITE(66479)); equal(t100747, get(o_46416, NM(85), SITE(66480))); })) && !truthy(get(q2_46423, NM(497), SITE(66481)))) && ({ double t100750 = std::fabs(({ Value t100748 = get(q2_46423, NM(81), SITE(66482)); (num(t100748) - num(get(o_46416, NM(81), SITE(66483)))); })); (t100750 < ((num(({ Value t100749 = get(q2_46423, NM(11), SITE(66484)); add(t100749, get(o_46416, NM(11), SITE(66485))); })) / 2.0) + 3.0)); })));
}
// near 20020
Value w6988(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_46530 = c[0]; 
return Value(({ Value t101008 = add(({ Value t101007 = ({ const Value t101005[] = {o_46530}; call(G.halfOf_635, undefined, t101005, uint32_t(1)); }); add(t101007, ({ const Value t101006[] = {get(self, NM(798), SITE(66736))}; call(G.halfOf_635, undefined, t101006, uint32_t(1)); })); }), Value(0.2)); (num(t101008) / G.LANE_32); }));
}
// cradle 21793
Value w7149(const Call& c) { Globals& G = *now_; (void)c;     Value t_47233 = c[0]; 
return made(SHAPE(1261), {listed({Value(0.24), Value((-0.26))}), listed({Value(0.2), Value((-0.2))}), Value((0.04 * num(({ const Value t103175[] = {Value((num(t_47233) * 1.8))}; call(G.sin2_668, undefined, t103175, uint32_t(1)); })))), Value(0.3)});
}
// swat 21822
Value w7163(const Call& c) { Globals& G = *now_; (void)c;     Value t_47253 = c[0]; 
return made(SHAPE(1236), {listed({Value((0.3 + (0.16 * num(({ const Value t103206[] = {Value((num(t_47253) * 11.0))}; call(G.sin2_668, undefined, t103206, uint32_t(1)); }))))), Value((0.16 + (0.14 * num(({ const Value t103207[] = {Value((num(t_47253) * 9.0))}; call(G.cos2_669, undefined, t103207, uint32_t(1)); })))))}), listed({Value((0.12 + (0.1 * num(({ const Value t103208[] = {Value((num(t_47253) * 8.0))}; call(G.sin2_668, undefined, t103208, uint32_t(1)); }))))), Value(0.04)}), Value((0.08 * num(({ const Value t103209[] = {Value((num(t_47253) * 4.0))}; call(G.sin2_668, undefined, t103209, uint32_t(1)); })))), Value((0.05 * num(({ const Value t103210[] = {Value((num(t_47253) * 6.0))}; call(G.sin2_668, undefined, t103210, uint32_t(1)); }))))});
}
// listen 21857
Value w7185(const Call& c) { Globals& G = *now_; (void)c;     Value t_47279 = c[0]; 
return made(SHAPE(1240), {Value(0.5), Value(0.86), listed({Value(0.36), Value(0.02)}), listed({Value((-0.02)), Value((-0.42))}), Value((0.3 + (0.02 * num(({ const Value t103244[] = {Value((num(t_47279) * 2.0))}; call(G.sin2_668, undefined, t103244, uint32_t(1)); })))))});
}
// inLane 25986
Value w7300(const Call& c) { Globals& G = *now_; (void)c;     Value du_47778 = c[0]; Value yaw_47779 = c[1]; 
return Value((less(({ const Value t104165[] = {du_47778}; call(G.abs4_808, undefined, t104165, uint32_t(1)); }), Value(0.2), 0) && less(({ const Value t104166[] = {yaw_47779}; call(G.abs4_808, undefined, t104166, uint32_t(1)); }), Value(0.06), 0)));
}
// function 26097
Value w7311(const Call& c) { (void)c;     Value a2_47829 = c[0]; Value b_47830 = c[1]; 
return Value(({ Value t104267 = element(b_47830, 1.0); (num(t104267) - num(element(a2_47829, 1.0))); }));
}
// function 27292
Value w7408(const Call& c) { (void)c;   Box* plan8_48144 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value g_48106 = c.fn->held_()[1];  Value t_48167 = c[0]; 
return ({ const Value t105668 = ({ const Value t105665 = get(plan8_48144->v, NM(156), SITE(71045)); ({ const Value t105666[] = {Value(function(w7409, "", 1, {t_48167}, 2))}; invoke(t105665, NM(8), SITE(71046), t105666, uint32_t(1)); }); }); !truthy(t105668) ? t105668 : Value(!({ Value t105667 = get(g_48106, NM(204), SITE(71047)); f683(t105667, get(t_48167, NM(204), SITE(71048)), Value((-0.1)), undefined); })); });
}
// mix32 27532
Value w7426(const Call& c) { (void)c;     Value a2_48219 = c[0]; Value b_48220 = c[1]; Value u_48221 = c[2]; 
return ({ const Value t105769 = a2_48219; ({ const Value t105770[] = {Value(function(w7427, "", 2, {b_48220, u_48221}, 2))}; invoke(t105769, NM(41), SITE(71162), t105770, uint32_t(1)); }); });
}
// cop 33941
Value w7626(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value L2_48849 = get(get(self, NM(907), SITE(73623)), NM(62), SITE(73624));
return ((equal(L2_48849, TX(11)) || equal(L2_48849, TX(10))) ? ({ const Value t109117 = self; ({ const Value t109118[] = {TX(653), made(SHAPE(1321), {TX(6265), (equal(L2_48849, TX(11)) ? TX(6266) : TX(6262)), Value((equal(L2_48849, TX(11)) ? 5.0 : 2.0)), TX(6267), TX(6268), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.05), Value(1.0)})}; invoke(t109117, NM(877), SITE(73625), t109118, uint32_t(2)); }); }) : ({ const Value t109119 = self; ({ const Value t109120[] = {TX(653), made(SHAPE(1322), {(equal(L2_48849, TX(58)) ? TX(6269) : (equal(L2_48849, TX(634)) ? TX(6270) : TX(6271))), (equal(L2_48849, TX(58)) ? TX(6272) : TX(6273)), Value(1.0), TX(6274), TX(6275), Value(1.0), Value(0.0), Value(0.0), Value(1.0)})}; invoke(t109119, NM(877), SITE(73626), t109120, uint32_t(2)); }); }));
}
// leave 33986
Value w7633(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kind3_48876 = c[0]; Value x_48877 = c[1]; Value z_48878 = c[2]; Value t109184 = c[3]; if (t109184.undef()) t109184 = Value(60.0); Value secs_48879 = t109184; Value t109185 = c[4]; if (t109185.undef()) t109185 = Value(object()); Value o_48880 = t109185; 
Value a2_48881 = ({ const Value t109186[] = {self, ({ Obj* t109187 = object(3); t109187->put(NM(904), kind3_48876); t109187->put(NM(903), add(get(get(self, NM(839), SITE(73680)), NM(93), SITE(73681)), secs_48879)); copyInto(t109187, o_48880); Value{t109187}; }), x_48877, z_48878}; construct(G.Actor_988, t109186, uint32_t(4)); });
(void)({ const Value t109188 = get(get(self, NM(839), SITE(73682)), NM(37), SITE(73683)); ({ const Value t109189[] = {a2_48881}; invoke(t109188, NM(5), SITE(73684), t109189, uint32_t(1)); }); });
if (less(lengthOf(get(get(self, NM(839), SITE(73685)), NM(37), SITE(73686)), SITE(73687)), Value(14.0), 1)) {
(void)({ const Value t109190 = get(get(self, NM(839), SITE(73688)), NM(37), SITE(73689)); invoke(t109190, NM(200), SITE(73690), nullptr, uint32_t(0)); });
}
if ((equal(kind3_48876, TX(5)) && !equal(({ Value t109192; t109192 = ({ const Value t109193 = get(get(self, NM(839), SITE(73691)), NM(897), SITE(73692)); if (t109193.none()) goto L109191; get(t109193, NM(62), SITE(73693)); }); L109191: t109192; }), TX(40)))) {
(void)({ const Value t109194 = self; ({ const Value t109195[] = {TX(6276), Value((-30.0)), a2_48881, ({ const Value t109196 = self; ({ const Value t109197[] = {Value(4.0), Value(9.0)}; invoke(t109196, NM(86), SITE(73694), t109197, uint32_t(2)); }); })}; invoke(t109194, NM(870), SITE(73695), t109195, uint32_t(4)); }); });
}
return a2_48881;
}
// home 34280
Value w7675(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(self, NM(1661), SITE(74099)))) {
(void)({ const bool t109617 = true; set(get(self, NM(1661), SITE(74100)), NM(508), Value(t109617), SITE(74101)); t109617; });
}
return undefined;
}
// function 34548
Value w7734(const Call& c) { (void)c;   Box* z0_49167 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value z1_49169 = c.fn->held_()[1];  const Value t110123 = listOf(c[0]); Value z2_49198 = element(t110123, 0.0); 
return Value((({ double t110124 = (num(z2_49198) - num(z0_49167->v)); (t110124 * (num(z2_49198) - num(z1_49169))); }) < 0.0));
}
// stream 34784
Value w7778(const Call& c) { Globals& G = *now_; (void)c;     Value K_49373 = c[0]; Value a2_49374 = c[1]; Value x_49375 = c[2]; Value y_49376 = c[3]; Value m3_49377 = c[4]; Value t_49378 = c[5]; 
Value P14_49379 = ({ const Value t110432[] = {K_49373, a2_49374, x_49375, y_49376, m3_49377}; call(G.pen2_997, undefined, t110432, uint32_t(5)); });
(void)({ const Value t110433 = P14_49379; ({ const Value t110434[] = {listed({listed({Value(0.0), ({ const Value t110435 = get(a2_49374, NM(155), SITE(74778)); truthy(t110435) ? t110435 : Value(0.85); })}), listed({Value(0.18), Value((num(({ const Value t110436 = get(a2_49374, NM(155), SITE(74779)); truthy(t110436) ? t110436 : Value(0.85); })) * 0.8))}), listed({Value(0.34), Value(0.0)})}), ({ const Value t110437 = K_49373; ({ const Value t110438[] = {listed({Value(226.0), Value(210.0), Value(140.0)}), Value(0.7)}; invoke(t110437, NM(188), SITE(74780), t110438, uint32_t(2)); }); }), Value(0.012)}; invoke(t110433, NM(195), SITE(74781), t110434, uint32_t(3)); }); });
return undefined;
}
// basin 34863
Value w7797(const Call& c) { Globals& G = *now_; (void)c;     Value K_49530 = c[0]; Value a2_49531 = c[1]; Value x_49532 = c[2]; Value y_49533 = c[3]; Value m3_49534 = c[4]; Value t_49535 = c[5]; Value line8_49536 = c[6]; 
return ({ const Value t110583 = ({ const Value t110582[] = {K_49530, a2_49531, x_49532, y_49533, m3_49534, line8_49536}; call(G.pen2_997, undefined, t110582, uint32_t(6)); }); ({ const Value t110584[] = {listed({listed({Value((-0.3)), Value(0.16)}), listed({Value(0.3), Value(0.16)}), listed({Value(0.25), Value(0.0)}), listed({Value((-0.25)), Value(0.0)})}), ({ const Value t110585[] = {TX(1226)}; call(t_49535, undefined, t110585, uint32_t(1)); })}; invoke(t110583, NM(242), SITE(74838), t110584, uint32_t(2)); }); });
}
// cost 36400
double f7876(Value z_50069, Value q2_50056, Value a2_50061, Value b_50062, Value K_50040, double T4_50067) { Globals& G = *now_; 
return ({ double t111939 = ({ double t111937 = ({ double t111934 = ({ double t111931 = std::fabs((num(z_50069) - num(get(q2_50056, NM(74), SITE(75847))))); (t111931 + (equal(z_50069, Value(G.MID_1027)) ? 1.2 : 0.0)); }); (t111934 + ((less(a2_50061, Value(2.4), 0) && (({ double t111933 = (num(z_50069) - G.OURS2_1023); (t111933 * ({ Value t111932 = get(q2_50056, NM(74), SITE(75848)); (num(t111932) - G.OURS2_1023); })); }) < 0.0)) ? 1.5 : 0.0)); }); (t111937 + ((less(b_50062, Value(2.4), 0) && (({ double t111936 = (num(z_50069) - G.THEIRS_1024); (t111936 * ({ Value t111935 = get(q2_50056, NM(74), SITE(75849)); (num(t111935) - G.THEIRS_1024); })); }) < 0.0)) ? 1.5 : 0.0)); }); (t111939 + (({ double t111938 = std::fabs((num(z_50069) - num(get(q2_50056, NM(74), SITE(75850))))); (t111938 > (num(get(K_50040, NM(304), SITE(75851))) * (T4_50067 - 0.15))); }) ? 9.0 : 0.0)); });
}
// lumOf 41291
Value w7996(const Call& c) { Globals& G = *now_; (void)c;     Value h4_50526 = c[0]; 
return ({ const Value t112822 = G.lums_1129; const Value t112823 = h4_50526; Value t112821 = element(t112822, t112823); if (t112821.none()) { t112821 = Value((({ double t112834 = ({ double t112830 = (num(({ const Value t112824[] = {({ const Value t112825 = h4_50526; ({ const Value t112826[] = {Value(1.0), Value(3.0)}; invoke(t112825, NM(187), SITE(76360), t112826, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1075), SITE(76359)), undefined, t112824, uint32_t(2)); })) * 0.3); (t112830 + (num(({ const Value t112827[] = {({ const Value t112828 = h4_50526; ({ const Value t112829[] = {Value(3.0), Value(5.0)}; invoke(t112828, NM(187), SITE(76362), t112829, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1075), SITE(76361)), undefined, t112827, uint32_t(2)); })) * 0.59)); }); (t112834 + (num(({ const Value t112831[] = {({ const Value t112832 = h4_50526; ({ const Value t112833[] = {Value(5.0), Value(7.0)}; invoke(t112832, NM(187), SITE(76364), t112833, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1075), SITE(76363)), undefined, t112831, uint32_t(2)); })) * 0.11)); }) / 255.0)); put(t112822, t112823, t112821); } t112821; });
}
// function 43533
Value w8098(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value S03_51026 = c.fn->held_()[0]; const Value j_51025 = c.fn->held_()[1]; const Value dirt2_51033 = c.fn->held_()[2]; const Value area5_51029 = c.fn->held_()[3];  Value h4_51052 = c[0]; 
Value X_51053 = add(S03_51026, Value(({ Value t113832 = ({ const Value t113831[] = {Value(0.0)}; call(h4_51052, undefined, t113831, uint32_t(1)); }); (num(t113832) * G.CELL7_1145); }))); Value o_51054 = ({ Value t113834 = listed({Value((-0.75)), Value(0.75), Value(2.9), Value(4.4)}); element(t113834, double(i32((num(({ const Value t113833[] = {Value(1.0)}; call(h4_51052, undefined, t113833, uint32_t(1)); })) * 4.0)) | i32(0.0))); }); double r_51055 = (0.3 + (0.35 * num(({ const Value t113835[] = {Value(2.0)}; call(h4_51052, undefined, t113835, uint32_t(1)); })))); Value id_51056 = ({ double t113838 = (num(j_51025) * 3.0); add(Value(t113838), ({ const Value t113836[] = {Value((num(({ const Value t113837[] = {Value(3.0)}; call(h4_51052, undefined, t113837, uint32_t(1)); })) * 900.0))}; call(G.floor4_1149, undefined, t113836, uint32_t(1)); })); });
if ((!truthy(({ const Value t113839[] = {Value((num(X_51053) - 2.0))}; call(dirt2_51033, undefined, t113839, uint32_t(1)); })) || !truthy(({ const Value t113840[] = {add(X_51053, Value(2.0))}; call(dirt2_51033, undefined, t113840, uint32_t(1)); })))) {
return undefined;
}
(void)({ const Value t113841[] = {({ const Value t113842 = self; ({ const Value t113843[] = {X_51053, o_51054, Value((r_51055 * 1.2)), Value(2.2), id_51056}; invoke(t113842, NM(1701), SITE(76910), t113843, uint32_t(5)); }); }), Value(1.08), made(SHAPE(184), {Value(1.4)})}; call(area5_51029, undefined, t113841, uint32_t(3)); });
(void)({ const Value t113844[] = {({ const Value t113845 = self; ({ const Value t113846[] = {X_51053, o_51054, Value(r_51055), Value(2.2), id_51056}; invoke(t113845, NM(1701), SITE(76911), t113846, uint32_t(5)); }); }), Value(0.86), made(SHAPE(1388), {Value(1.2), Value(1.0)})}; call(area5_51029, undefined, t113844, uint32_t(3)); });
return undefined;
}
// function 44380
Value w8137(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_51238 = c.fn->held_()[0]; const Value ox_51250 = c.fn->held_()[1]; const Value oy_51251 = c.fn->held_()[2]; const Value foot7_51243 = c.fn->held_()[3]; const Value torn_51245 = c.fn->held_()[4]; const Value crisp_51244 = c.fn->held_()[5]; const Value base9_51248 = c.fn->held_()[6]; const Value hazy2_51249 = c.fn->held_()[7]; const Value Z5_51239 = c.fn->held_()[8]; const Value dark4_51246 = c.fn->held_()[9]; const Value high4_51247 = c.fn->held_()[10]; const Value C3_51240 = c.fn->held_()[11];  Value x_51252 = c[0]; Value y_51253 = c[1]; Value o_51254 = c[2]; 
Value s2_51255 = element(S37_51238, o_51254);
if (less(s2_51255, Value((-0.075)), 0)) {
{
(void)(G.A_1198 = (G.H2_1199 = (G.O_1200 = Value(0.0))));
(void)(G.F__1201 = Value(0.0));
return undefined;
}
}
(void)(G.F__1201 = ({ const Value t114070[] = {s2_51255, Value((-0.012)), Value(0.035)}; call(G.ease_28, undefined, t114070, uint32_t(3)); }));
Value g_51256 = ({ const Value t114071[] = {add(Value((num(x_51252) * 0.95)), ox_51250), add(Value((num(y_51253) * 0.95)), oy_51251)}; call(G.wo_1197, undefined, t114071, uint32_t(2)); }); Value f3_51257 = ({ const Value t114072[] = {add(Value((num(x_51252) * 1.3)), ox_51250), add(Value((num(y_51253) * 1.3)), oy_51251)}; call(G.fb_1196, undefined, t114072, uint32_t(2)); }); Value f22_51258 = ({ const Value t114073[] = {add(Value((num(x_51252) * 4.3)), oy_51251), add(Value((num(y_51253) * 4.3)), ox_51250)}; call(G.fb_1196, undefined, t114073, uint32_t(2)); }); Value f32_51259 = ({ const Value t114074[] = {add(Value((num(x_51252) * 9.1)), ox_51250), add(Value((num(y_51253) * 9.1)), oy_51251)}; call(G.fb_1196, undefined, t114074, uint32_t(2)); }); double low9_51260 = (1.0 - num(({ const Value t114075[] = {y_51253, foot7_51243, add(foot7_51243, Value(0.22))}; call(G.ease_28, undefined, t114075, uint32_t(3)); }))); Value t_51261 = ({ const Value t114076[] = {add(torn_51245, Value((0.5 * low9_51260)))}; call(G.clamp_25, undefined, t114076, uint32_t(1)); }); double q2_51262 = (num(({ Value t114079 = ({ Value t114078 = ({ Value t114077 = add(s2_51255, Value((0.012 * (num(g_51256) - 0.52)))); add(t114077, Value(((0.012 + (0.022 * num(t_51261))) * num(f22_51258)))); }); add(t114078, Value(((0.008 + (0.008 * num(t_51261))) * num(f32_51259)))); }); add(t114079, Value((num(torn_51245) * ((0.05 * num(f3_51257)) - 0.012)))); })) - (0.01 * low9_51260)); double e_51263 = ({ double t114080 = ((0.022 + (0.035 * (1.0 - num(crisp_51244)))) + (0.055 * low9_51260)); (t114080 + (0.045 * num(torn_51245))); });
(void)(G.A_1198 = Value(({ double t114094 = ({ double t114091 = ({ Value t114087 = ({ const Value t114081[] = {Value(q2_51262), Value((-0.004)), Value(e_51263)}; call(G.ease_28, undefined, t114081, uint32_t(3)); }); Jmax(num(t114087), ({ double t114086 = (0.42 * num(({ const Value t114082[] = {({ Value t114083 = add(s2_51255, Value((0.03 * num(f3_51257)))); add(t114083, Value((0.034 * num(f22_51258)))); }), Value((-0.045)), Value(0.02)}; call(G.ease_28, undefined, t114082, uint32_t(3)); }))); (t114086 * num(({ const Value t114084[] = {({ Value t114085 = add(Value(0.55), f3_51257); add(t114085, Value((0.8 * num(f22_51258)))); })}; call(G.clamp_25, undefined, t114084, uint32_t(1)); }))); })); }); (t114091 * num(({ const Value t114088[] = {y_51253, Value(({ double t114089 = (num(foot7_51243) - 0.016); (t114089 + (num(base9_51248) * num(f3_51257))); })), ({ Value t114090 = add(foot7_51243, Value(0.03)); add(t114090, Value((num(base9_51248) * num(add(Value(1.4), f3_51257))))); })}; call(G.ease_28, undefined, t114088, uint32_t(3)); }))); }); (t114094 * num(({ const Value t114092[] = {Value((1.0 - num(hazy2_51249))), Value(1.0), ({ const Value t114093[] = {y_51253, foot7_51243, add(foot7_51243, Value(0.3))}; call(G.ease_28, undefined, t114093, uint32_t(3)); })}; call(G.mix_26, undefined, t114092, uint32_t(3)); }))); })));
(void)(G.H2_1199 = ({ Value t114096 = ({ Value t114095 = element(Z5_51239, o_51254); add(t114095, Value((0.004 * num(g_51256)))); }); add(t114096, Value((0.01 * num(f3_51257)))); }));
(void)(G.O_1200 = ({ const Value t114097[] = {({ Value t114103 = ({ Value t114102 = ({ Value t114101 = ({ double t114100 = (num(dark4_51246) * (1.0 - num(({ const Value t114098[] = {y_51253, foot7_51243, add(foot7_51243, high4_51247)}; call(G.ease_28, undefined, t114098, uint32_t(3)); })))); add(Value(t114100), ({ const Value t114099[] = {element(C3_51240, o_51254)}; call(G.clamp_25, undefined, t114099, uint32_t(1)); })); }); add(t114101, Value((0.5 * Jmin(0.0, num(element(C3_51240, o_51254)))))); }); add(t114102, Value((0.05 * (1.0 - num(g_51256))))); }); add(t114103, Value((0.1 * num(f3_51257)))); })}; call(G.clamp_25, undefined, t114097, uint32_t(1)); }));
return undefined;
}
// function 44788
Value w8180(const Call& c) { Globals& G = *now_; (void)c;   const Value s0_51728 = c.fn->held_()[0]; const double ca_51726 = num(c.fn->held_()[1]); const double sa_51727 = num(c.fn->held_()[2]); const Value s1_51729 = c.fn->held_()[3]; const Value ph_51723 = c.fn->held_()[4];  Value U2_51730 = c[0]; Value Z5_51731 = c[1]; Value lod_51732 = c[2]; 
double b_51733 = (0.5 * num(({ const Value t114711[] = {add(Value((num(U2_51730) * 0.05)), s0_51728), Value((num(Z5_51731) * 0.05))}; call(G.fb_1196, undefined, t114711, uint32_t(2)); }))); double x_51734 = ({ double t114712 = (num(U2_51730) * ca_51726); (t114712 + (num(Z5_51731) * sa_51727)); }); double y_51735 = (({ double t114713 = ((-num(U2_51730)) * sa_51727); (t114713 + (num(Z5_51731) * ca_51726)); }) + b_51733); Value m3_51736 = ({ const Value t114714[] = {add(Value((x_51734 * 0.05)), s0_51728), ({ Value t114715 = add(Value((y_51735 * 0.15)), s1_51729); add(t114715, Value((num(ph_51723) * 0.003))); })}; call(G.fb_1196, undefined, t114714, uint32_t(2)); }); Value n3_51737 = ({ const Value t114716[] = {add(Value((x_51734 * 0.07)), s1_51729), Value((y_51735 * 0.62))}; call(G.fb_1196, undefined, t114716, uint32_t(2)); }); Value f3_51738 = ({ const Value t114717[] = {Value((x_51734 * 0.16)), add(Value((y_51735 * 1.9)), s0_51728)}; call(G.fb_1196, undefined, t114717, uint32_t(2)); });
(void)(G.A_1198 = ({ const Value t114718[] = {Value(({ double t114720 = (0.46 + (0.75 * num(m3_51736))); (t114720 + (({ double t114719 = (0.42 * num(n3_51737)); (t114719 + (0.26 * num(f3_51738))); }) * num(lod_51732))); }))}; call(G.clamp_25, undefined, t114718, uint32_t(1)); }));
(void)(G.H2_1199 = Value(0.0));
(void)(G.O_1200 = Value((0.25 * (1.0 - num(G.A_1198)))));
return undefined;
}
// barrel 46783
Value w8282(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_52258 = c[0]; Value col_52259 = c[1]; Value y_52260 = c[2]; Value t116423 = c[3]; if (t116423.undef()) t116423 = Value(0.0); Value lid6_52261 = t116423; 
(void)({ const Value t116424 = col_52259; set(c2_52258, NM(49), t116424, SITE(78636)); t116424; });
(void)({ const Value t116425 = c2_52258; invoke(t116425, NM(132), SITE(78637), nullptr, uint32_t(0)); });
(void)({ const Value t116426 = c2_52258; ({ const Value t116427[] = {Value((-0.24)), add(y_52260, Value(0.06))}; invoke(t116426, NM(139), SITE(78638), t116427, uint32_t(2)); }); });
(void)({ const Value t116428 = c2_52258; ({ const Value t116429[] = {Value((-0.31)), add(y_52260, Value(1.0))}; invoke(t116428, NM(138), SITE(78639), t116429, uint32_t(2)); }); });
(void)({ const Value t116430 = c2_52258; ({ const Value t116431[] = {Value(0.31), add(y_52260, Value(1.0))}; invoke(t116430, NM(138), SITE(78640), t116431, uint32_t(2)); }); });
(void)({ const Value t116432 = c2_52258; ({ const Value t116433[] = {Value(0.24), add(y_52260, Value(0.06))}; invoke(t116432, NM(138), SITE(78641), t116433, uint32_t(2)); }); });
(void)({ const Value t116434 = c2_52258; invoke(t116434, NM(137), SITE(78642), nullptr, uint32_t(0)); });
(void)({ const Value t116435 = c2_52258; invoke(t116435, NM(134), SITE(78643), nullptr, uint32_t(0)); });
(void)({ const Value t116436 = c2_52258; invoke(t116436, NM(136), SITE(78644), nullptr, uint32_t(0)); });
(void)({ const Value t116437 = c2_52258; invoke(t116437, NM(54), SITE(78645), nullptr, uint32_t(0)); });
(void)({ const Value t116438 = c2_52258; ({ const Value t116439[] = {Value((-0.33)), add(y_52260, Value(1.0))}; invoke(t116438, NM(153), SITE(78646), t116439, uint32_t(2)); }); });
(void)({ const Value t116440 = c2_52258; ({ const Value t116441[] = {Value((num(lid6_52261) * 1.9))}; invoke(t116440, NM(526), SITE(78647), t116441, uint32_t(1)); }); });
(void)({ const Value t116442 = c2_52258; ({ const Value t116443[] = {Value(0.0), Value(0.0), Value(0.68), Value(0.07)}; invoke(t116442, NM(235), SITE(78648), t116443, uint32_t(4)); }); });
(void)({ const Value t116444 = c2_52258; invoke(t116444, NM(61), SITE(78649), nullptr, uint32_t(0)); });
(void)({ const Value t116445 = c2_52258; invoke(t116445, NM(132), SITE(78650), nullptr, uint32_t(0)); });
(void)({ const Value t116446 = c2_52258; ({ const Value t116447[] = {Value((-0.2)), add(y_52260, Value(0.1)), Value(0.1), Value(0.0), Value(G.TAU26_1287)}; invoke(t116446, NM(146), SITE(78651), t116447, uint32_t(5)); }); });
(void)({ const Value t116448 = c2_52258; invoke(t116448, NM(134), SITE(78652), nullptr, uint32_t(0)); });
(void)({ const Value t116449 = c2_52258; invoke(t116449, NM(136), SITE(78653), nullptr, uint32_t(0)); });
return undefined;
}
// function 47369
Value w8326(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value K_52475 = c.fn->held_()[0]; const Value z_52482 = c.fn->held_()[1]; const Value here3_52477 = c.fn->held_()[2]; const double X_52481 = num(c.fn->held_()[3]); const Value S37_52479 = c.fn->held_()[4]; Box* i_52480 = reinterpret_cast<Box*>(c.fn->held_()[5].b);   
double m3_52483 = ({ Value t117305 = get(K_52475, NM(154), SITE(79324)); (num(t117305) / num(add(z_52482, get(K_52475, NM(249), SITE(79325))))); }); const Value t117306 = K_52475; needObject(t117306); Value c2_52484 = get(t117306, NM(99), SITE(79326));
(void)({ const Value t117307 = c2_52484; invoke(t117307, NM(54), SITE(79327), nullptr, uint32_t(0)); });
(void)({ const Value t117309 = ({ const Value t117308[] = {get(here3_52477, NM(2694), SITE(79328)), Value(1.4), Value(2.4)}; call(G.ease_28, undefined, t117308, uint32_t(3)); }); set(c2_52484, NM(151), t117309, SITE(79329)); t117309; });
(void)({ const Value t117310 = c2_52484; ({ const Value t117311[] = {({ const Value t117312 = K_52475; ({ const Value t117313[] = {Value(X_52481), z_52482}; invoke(t117312, NM(260), SITE(79330), t117313, uint32_t(2)); }); }), ({ const Value t117314 = K_52475; ({ const Value t117315[] = {({ const Value t117316 = get(self, NM(32), SITE(79331)); ({ const Value t117317[] = {Value(X_52481)}; invoke(t117316, NM(338), SITE(79332), t117317, uint32_t(1)); }); }), z_52482}; invoke(t117314, NM(261), SITE(79333), t117315, uint32_t(2)); }); })}; invoke(t117310, NM(153), SITE(79334), t117311, uint32_t(2)); }); });
(void)({ const Value t117318 = c2_52484; ({ const Value t117319[] = {Value(m3_52483), Value((-m3_52483))}; invoke(t117318, NM(128), SITE(79335), t117319, uint32_t(2)); }); });
(void)({ const double t117320 = (0.9 / m3_52483); set(c2_52484, NM(135), Value(t117320), SITE(79336)); t117320; });
(void)({ const Value t117322 = ({ const Value t117321 = TX(70); set(c2_52484, NM(130), t117321, SITE(79337)); t117321; }); set(c2_52484, NM(129), t117322, SITE(79338)); t117322; });
(void)({ const Value t117323 = get(K_52475, NM(196), SITE(79339)); set(c2_52484, NM(131), t117323, SITE(79340)); t117323; });
(void)({ const Value t117324 = self; ({ const Value t117325[] = {c2_52484, Value(function(w8327, "", 2, {K_52475, z_52482, self}, 2)), ({ const Value t117326[] = {S37_52479, Value(1342.0), i_52480->v}; call(G.hash_29, undefined, t117326, uint32_t(3)); }), Value(1.0)}; invoke(t117324, NM(2066), SITE(79341), t117325, uint32_t(4)); }); });
(void)({ const Value t117327 = c2_52484; invoke(t117327, NM(61), SITE(79342), nullptr, uint32_t(0)); });
return undefined;
}
// look 48118
Value w8388(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_53078 = c[0]; 
double m3_53079 = ({ Value t118476 = get(K_53078, NM(154), SITE(80313)); (num(t118476) / num(add(Value(30.0), get(K_53078, NM(249), SITE(80314))))); }); Value X_53080 = ({ Value t118481 = get(K_53078, NM(81), SITE(80315)); add(t118481, Value((({ Value t118480 = ({ Value t118477 = get(get(K_53078, NM(204), SITE(80316)), NM(0), SITE(80317)); add(t118477, Value((num(get(get(K_53078, NM(204), SITE(80318)), NM(32), SITE(80319))) / 2.0))); }); (num(t118480) - num(({ const Value t118478 = K_53078; ({ const Value t118479[] = {get(K_53078, NM(81), SITE(80320)), Value(30.0)}; invoke(t118478, NM(260), SITE(80321), t118479, uint32_t(2)); }); }))); }) / m3_53079))); }); Value own8_53081 = ({ const Value t118482 = get(get(K_53078, NM(92), SITE(80322)), NM(141), SITE(80323)); truthy(t118482) ? t118482 : Value(0.0); }); double d_53082 = ((({ Value t118484 = get(self, NM(2735), SITE(80326)); equal(t118484, ({ 0.0; undefined; })); }) || !less(get(self, NM(2276), SITE(80327)), Value(0.002), 1)) ? 0.0 : (({ double t118483 = (num(X_53080) - num(get(self, NM(2735), SITE(80324)))); (t118483 / num(get(self, NM(2276), SITE(80325)))); }) - num(own8_53081)));
(void)({ const Value t118485 = X_53080; set(self, NM(2735), t118485, SITE(80328)); t118485; });
(void)({ const Value t118490 = ((std::fabs(d_53082) > 25.0) ? Value(0.0) : ({ Value t118489 = ({ const Value t118486 = get(self, NM(894), SITE(80329)); truthy(t118486) ? t118486 : Value(0.0); }); add(t118489, Value(({ double t118488 = (d_53082 - num(({ const Value t118487 = get(self, NM(894), SITE(80330)); truthy(t118487) ? t118487 : Value(0.0); }))); (t118488 * Jmin(1.0, (num(get(self, NM(2276), SITE(80331))) * 10.0))); }))); })); set(self, NM(894), t118490, SITE(80332)); t118490; });
return undefined;
}
// constructor 48960
Value w8438(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t119256 = Value(array()); set(self, NM(167), t119256, SITE(80816)); t119256; });
(void)({ const Value t119257 = null; set(self, NM(190), t119257, SITE(80817)); t119257; });
(void)({ const double t119258 = 0.0; set(self, NM(86), Value(t119258), SITE(80818)); t119258; });
(void)({ const Value t119261 = ({ const Value t119259[] = {Value((({ double t119260 = G.TX_1343; (t119260 * G.TY_1344); }) * 4.0))}; construct(global(NM(485), SITE(80819)), t119259, uint32_t(1)); }); set(self, NM(1283), t119261, SITE(80820)); t119261; });
return self;
}
// function 48998
Value w8442(const Call& c) { Globals& G = *now_; (void)c;   const Value view10_53589 = c.fn->held_()[0];  Value p_53590 = c[0]; 
return ({ Obj* t119308 = object(2); copyInto(t119308, p_53590); t119308->put(NM(293), add(view10_53589, ({ const Value t119309[] = {Value((num(get(p_53590, NM(293), SITE(80853))) - num(view10_53589)))}; call(G.squeeze_1362, undefined, t119309, uint32_t(1)); }))); Value{t119308}; });
}
// diner 57237
Value w8854(const Call& c) { Globals& G = *now_; (void)c;     Value K_55699 = c[0]; Value i_55700 = c[1]; Value T4_55701 = c[2]; 
const Value t124070 = T4_55701; needObject(t124070); Value r_55702 = get(t124070, NM(97), SITE(83804)); Value P14_55703 = ({ const Value t124071[] = {K_55699, get(T4_55701, NM(76), SITE(83805)), add(get(T4_55701, NM(33), SITE(83806)), Value(1.0)), get(T4_55701, NM(191), SITE(83807)), get(T4_55701, NM(195), SITE(83808))}; call(G.pen3_1569, undefined, t124071, uint32_t(5)); }); Value mat5_55704 = ({ const Value t124072[] = {K_55699}; call(G.near5_1567, undefined, t124072, uint32_t(1)); }); Value steel_55705 = ({ const Value t124073[] = {listed({Value(188.0), Value(196.0), Value(200.0)})}; call(mat5_55704, undefined, t124073, uint32_t(1)); }); Value red_55706 = ({ const Value t124074[] = {listed({Value(176.0), Value(50.0), Value(44.0)})}; call(mat5_55704, undefined, t124074, uint32_t(1)); }); const Value t124075 = K_55699; needObject(t124075); Value c2_55707 = get(t124075, NM(99), SITE(83809)); Value L2_55708 = get(t124075, NM(190), SITE(83810));
(void)({ const double t124076 = 0.9; set(c2_55707, NM(135), Value(t124076), SITE(83811)); t124076; });
(void)({ const Value t124077 = P14_55703; ({ const Value t124078[] = {Value((-9.5)), Value(0.0), Value(19.0), Value(0.7), ({ const Value t124079[] = {listed({Value(120.0), Value(70.0), Value(58.0)})}; call(mat5_55704, undefined, t124079, uint32_t(1)); })}; invoke(t124077, NM(204), SITE(83812), t124078, uint32_t(5)); }); });
(void)({ const Value t124080 = P14_55703; ({ const Value t124081[] = {listed({listed({Value((-9.6)), Value(0.7)}), listed({Value((-9.8)), Value(1.2)}), listed({Value((-9.8)), Value(3.2)}), listed({Value((-9.2)), Value(3.8)}), listed({Value(9.2), Value(3.8)}), listed({Value(9.8), Value(3.2)}), listed({Value(9.8), Value(1.2)}), listed({Value(9.6), Value(0.7)})}), steel_55705}; invoke(t124080, NM(203), SITE(83813), t124081, uint32_t(2)); }); });
for (Walk t124082(listed({Value(0.95), Value(3.15)})); t124082.next();) { Value b_55711 = t124082.now();
(void)({ const Value t124083 = P14_55703; ({ const Value t124084[] = {Value((-9.8)), b_55711, Value(19.6), Value(0.16), red_55706, Value(false)}; invoke(t124083, NM(204), SITE(83814), t124084, uint32_t(6)); }); });
}
if (less(get(T4_55701, NM(191), SITE(83815)), Value(3.0), 1)) {
(void)({ const Value t124085 = P14_55703; ({ const Value t124086[] = {({ const Value t124087 = listed({Value(1.16), Value(1.3), Value(1.44)}); ({ const Value t124088[] = {Value(function(w8855, "", 1, {}, 2))}; invoke(t124087, NM(41), SITE(83816), t124088, uint32_t(1)); }); }), ({ const Value t124089 = K_55699; ({ const Value t124090[] = {G.BLACK7_1564, Value(0.22)}; invoke(t124089, NM(188), SITE(83817), t124090, uint32_t(2)); }); }), Value(0.7)}; invoke(t124085, NM(205), SITE(83818), t124086, uint32_t(3)); }); });
}
Value gl_55709 = ({ const Value t124091 = K_55699; ({ const Value t124092[] = {({ const Value t124093 = K_55699; ({ const Value t124094[] = {({ const Value t124095 = L2_55708; ({ const Value t124096[] = {listed({Value(96.0), Value(116.0), Value(124.0)})}; invoke(t124095, NM(229), SITE(83819), t124096, uint32_t(1)); }); }), listed({Value(255.0), Value(222.0), Value(164.0)}), Value((0.9 * num(get(L2_55708, NM(179), SITE(83820)))))}; invoke(t124093, NM(189), SITE(83821), t124094, uint32_t(3)); }); })}; invoke(t124091, NM(188), SITE(83822), t124092, uint32_t(1)); }); });
{ double e_55713 = 0.0;
for (; (e_55713 < 8.0); (e_55713 = (e_55713 + 1.0))) {
if (!(e_55713 == 4.0)) {
{
(void)({ const Value t124098 = P14_55703; ({ const Value t124099[] = {Value(((-9.2) + (e_55713 * 2.32))), Value(1.65), Value(2.05), Value(1.3), gl_55709}; invoke(t124098, NM(204), SITE(83823), t124099, uint32_t(5)); }); });
if (less(({ const Value t124100[] = {Value((20.0 + e_55713))}; call(r_55702, undefined, t124100, uint32_t(1)); }), Value(0.62), 0)) {
{
(void)({ const Value t124103 = ({ const Value t124101 = K_55699; ({ const Value t124102[] = {G.BLACK7_1564, Value(0.55)}; invoke(t124101, NM(188), SITE(83824), t124102, uint32_t(2)); }); }); set(c2_55707, NM(49), t124103, SITE(83825)); t124103; });
(void)({ const Value t124104 = P14_55703; ({ const Value t124105[] = {Value(((-8.2) + (e_55713 * 2.32))), Value(2.32), Value(0.17), get(c2_55707, NM(49), SITE(83826))}; invoke(t124104, NM(207), SITE(83827), t124105, uint32_t(4)); }); });
(void)({ const Value t124106 = P14_55703; ({ const Value t124107[] = {Value(((-8.44) + (e_55713 * 2.32))), Value(1.67), Value(0.5), Value(0.52), get(c2_55707, NM(49), SITE(83828)), Value(false)}; invoke(t124106, NM(204), SITE(83829), t124107, uint32_t(6)); }); });
}
}
}
}
} }
(void)({ const Value t124108 = P14_55703; ({ const Value t124109[] = {Value(0.2), Value(0.5), Value(1.5), Value(2.5), red_55706}; invoke(t124108, NM(204), SITE(83830), t124109, uint32_t(5)); }); });
(void)({ const Value t124110 = P14_55703; ({ const Value t124111[] = {Value(0.45), Value(1.5), Value(1.0), Value(1.2), gl_55709}; invoke(t124110, NM(204), SITE(83831), t124111, uint32_t(5)); }); });
(void)({ const Value t124112 = P14_55703; ({ const Value t124113[] = {Value((-0.2)), Value(0.0), Value(2.3), Value(0.28), ({ const Value t124114[] = {listed({Value(150.0), Value(146.0), Value(140.0)})}; call(mat5_55704, undefined, t124114, uint32_t(1)); })}; invoke(t124112, NM(204), SITE(83832), t124113, uint32_t(5)); }); });
Value on13_55710 = ({ const Value t124115[] = {K_55699, get(i_55700, NM(72), SITE(83833))}; call(G.flick_1573, undefined, t124115, uint32_t(2)); });
(void)({ const Value t124116 = P14_55703; ({ const Value t124117[] = {listed({listed({listed({Value((-3.4)), Value(3.8)}), listed({Value((-3.4)), Value(4.6)})}), listed({listed({Value(3.4), Value(3.8)}), listed({Value(3.4), Value(4.6)})})})}; invoke(t124116, NM(205), SITE(83834), t124117, uint32_t(1)); }); });
(void)({ const Value t124118[] = {K_55699, ({ const Value t124119 = P14_55703; ({ const Value t124120[] = {Value(0.0)}; invoke(t124119, NM(76), SITE(83835), t124120, uint32_t(1)); }); }), ({ const Value t124121 = P14_55703; ({ const Value t124122[] = {Value(5.6)}; invoke(t124121, NM(198), SITE(83836), t124122, uint32_t(1)); }); }), Value((9.0 * num(get(T4_55701, NM(191), SITE(83837))))), get(G.NEON2_1566, NM(1067), SITE(83838)), Value(((0.36 * num(get(L2_55708, NM(179), SITE(83839)))) * num(on13_55710)))}; call(G.glow_1570, undefined, t124118, uint32_t(6)); });
(void)({ const Value t124123 = P14_55703; ({ const Value t124124[] = {listed({listed({Value((-4.8)), Value(4.5)}), listed({Value((-5.3)), Value(5.6)}), listed({Value((-4.8)), Value(6.7)}), listed({Value(4.8), Value(6.7)}), listed({Value(5.3), Value(5.6)}), listed({Value(4.8), Value(4.5)})}), ({ const Value t124125[] = {listed({Value(40.0), Value(46.0), Value(54.0)})}; call(mat5_55704, undefined, t124125, uint32_t(1)); })}; invoke(t124123, NM(203), SITE(83840), t124124, uint32_t(2)); }); });
(void)({ const Value t124126[] = {K_55699, P14_55703, TX(6643), Value(0.0), Value(4.95), Value(1.75), get(G.NEON2_1566, NM(1067), SITE(83841)), on13_55710}; call(G.neonText_1572, undefined, t124126, uint32_t(8)); });
(void)({ const Value t124127[] = {K_55699, P14_55703, listed({listed({listed({Value((-4.6)), Value(4.7)}), listed({Value((-5.0)), Value(5.6)}), listed({Value((-4.6)), Value(6.5)}), listed({Value(4.6), Value(6.5)}), listed({Value(5.0), Value(5.6)}), listed({Value(4.6), Value(4.7)}), listed({Value((-4.6)), Value(4.7)})})}), get(G.NEON2_1566, NM(1498), SITE(83842)), Value(1.0)}; call(G.tube3_1571, undefined, t124127, uint32_t(5)); });
(void)({ const Value t124128[] = {K_55699, P14_55703, (less(({ const Value t124129[] = {Value(3.0)}; call(r_55702, undefined, t124129, uint32_t(1)); }), Value(0.5), 0) ? TX(6644) : TX(6645)), Value(12.6), Value(3.4), Value(1.5), get(G.NEON2_1566, NM(864), SITE(83843))}; call(G.neonText_1572, undefined, t124128, uint32_t(7)); });
(void)({ const Value t124130 = P14_55703; ({ const Value t124131[] = {listed({listed({listed({Value(12.6), Value(0.0)}), listed({Value(12.6), Value(3.2)})})})}; invoke(t124130, NM(205), SITE(83844), t124131, uint32_t(1)); }); });
if (less(get(L2_55708, NM(179), SITE(83845)), Value(0.01), 1)) {
{
(void)({ const Value t124134 = ({ const Value t124132 = K_55699; ({ const Value t124133[] = {G.WARM8_1563, Value((0.12 * num(get(L2_55708, NM(179), SITE(83846)))))}; invoke(t124132, NM(188), SITE(83847), t124133, uint32_t(2)); }); }); set(c2_55707, NM(49), t124134, SITE(83848)); t124134; });
(void)({ const Value t124135 = c2_55707; ({ const Value t124136[] = {({ const Value t124137 = P14_55703; ({ const Value t124138[] = {Value((-10.0))}; invoke(t124137, NM(76), SITE(83849), t124138, uint32_t(1)); }); }), ({ const Value t124139 = P14_55703; ({ const Value t124140[] = {Value(0.0)}; invoke(t124139, NM(198), SITE(83850), t124140, uint32_t(1)); }); }), Value((20.0 * num(get(T4_55701, NM(191), SITE(83851))))), Value((1.6 * num(get(T4_55701, NM(191), SITE(83852)))))}; invoke(t124135, NM(235), SITE(83853), t124136, uint32_t(4)); }); });
}
}
(void)({ const Value t124141[] = {K_55699, i_55700, Value((num(get(i_55700, NM(74), SITE(83854))) - 5.0)), ({ const Value t124142 = listed({listed({Value((-13.0)), TX(1267), TX(6646), Value(1.0)}), listed({Value(15.5), TX(1271), TX(6647), Value((-1.0))}), listed({Value(17.6), TX(1271), TX(6648), Value((-1.0))})}); ({ const Value t124143[] = {Value(function(w8856, "", 2, {r_55702}, 2))}; invoke(t124142, NM(4), SITE(83855), t124143, uint32_t(1)); }); })}; call(G.cars_1599, undefined, t124141, uint32_t(4)); });
(void)({ const Value t124144[] = {K_55699, Value((1.0 - num(({ const Value t124145[] = {K_55699, ({ const Value t124146[] = {Value(62.0)}; call(r_55702, undefined, t124146, uint32_t(1)); }), Value((-3.0)), Value((-9.0))}; call(G.night__1600, undefined, t124145, uint32_t(4)); })))), Value(function(w8857, "", 0, {K_55699, i_55700}, 2))}; call(G.shown_1601, undefined, t124144, uint32_t(3)); });
return undefined;
}
// crater 57361
Value w8862(const Call& c) { Globals& G = *now_; (void)c;     Value K_55758 = c[0]; Value i_55759 = c[1]; Value T4_55760 = c[2]; 
const Value t124332 = T4_55760; needObject(t124332); Value r_55761 = get(t124332, NM(97), SITE(83958)); const Value t124333 = K_55758; needObject(t124333); Value c2_55762 = get(t124333, NM(99), SITE(83959)); Value css11_55763 = get(t124333, NM(188), SITE(83960)); Value mixc12_55764 = get(t124333, NM(189), SITE(83961)); Value L2_55765 = get(t124333, NM(190), SITE(83962)); double m3_55766 = (num(get(T4_55760, NM(191), SITE(83963))) * 1.7); Value P14_55767 = ({ const Value t124334[] = {K_55758, get(T4_55760, NM(76), SITE(83964)), add(get(T4_55760, NM(33), SITE(83965)), Value(2.0)), Value(m3_55766), get(T4_55760, NM(195), SITE(83966))}; call(G.pen3_1569, undefined, t124334, uint32_t(5)); }); double w_55768 = 230.0; double h4_55769 = 78.0; Value col_55770 = ({ const Value t124335[] = {({ const Value t124336[] = {({ const Value t124337 = K_55758; ({ const Value t124338[] = {get(i_55759, NM(74), SITE(83967)), ({ const Value t124339 = L2_55765; ({ const Value t124340[] = {listed({Value(92.0), Value(70.0), Value(64.0)})}; invoke(t124339, NM(229), SITE(83968), t124340, uint32_t(1)); }); })}; invoke(t124337, NM(248), SITE(83969), t124338, uint32_t(2)); }); }), get(L2_55765, NM(62), SITE(83970)), Value(0.2)}; call(mixc12_55764, undefined, t124336, uint32_t(3)); })}; call(css11_55763, undefined, t124335, uint32_t(1)); });
(void)({ const Value t124341 = P14_55767; ({ const Value t124342[] = {listed({listed({Value((-520.0)), Value((-4.0))}), listed({Value((-400.0)), Value(5.0)}), listed({Value((-250.0)), Value(9.0)}), listed({Value(240.0), Value(10.0)}), listed({Value(430.0), Value(4.0)}), listed({Value(560.0), Value((-4.0))})}), ({ const Value t124343[] = {({ const Value t124344[] = {({ const Value t124345 = K_55758; ({ const Value t124346[] = {get(i_55759, NM(74), SITE(83971)), ({ const Value t124347 = L2_55765; ({ const Value t124348[] = {listed({Value(80.0), Value(68.0), Value(62.0)})}; invoke(t124347, NM(229), SITE(83972), t124348, uint32_t(1)); }); })}; invoke(t124345, NM(248), SITE(83973), t124346, uint32_t(2)); }); }), get(L2_55765, NM(62), SITE(83974)), Value(0.2)}; call(mixc12_55764, undefined, t124344, uint32_t(3)); })}; call(css11_55763, undefined, t124343, uint32_t(1)); }), Value(false)}; invoke(t124341, NM(203), SITE(83975), t124342, uint32_t(3)); }); });
(void)({ const Value t124349 = P14_55767; ({ const Value t124350[] = {listed({listed({Value((-w_55768)), Value(4.0)}), listed({Value((-150.0)), Value(26.0)}), listed({Value((-84.0)), Value((h4_55769 - 6.0))}), listed({Value((-70.0)), Value(h4_55769)}), listed({Value((-30.0)), Value((h4_55769 - 9.0))}), listed({Value(24.0), Value((h4_55769 - 12.0))}), listed({Value(66.0), Value((h4_55769 - 3.0))}), listed({Value(80.0), Value((h4_55769 - 7.0))}), listed({Value(146.0), Value(28.0)}), listed({Value(w_55768), Value(4.0)})}), col_55770}; invoke(t124349, NM(203), SITE(83976), t124350, uint32_t(2)); }); });
(void)({ const Value t124351 = P14_55767; ({ const Value t124352[] = {listed({listed({Value((-70.0)), Value(h4_55769)}), listed({Value((-30.0)), Value((h4_55769 - 9.0))}), listed({Value(24.0), Value((h4_55769 - 12.0))}), listed({Value(66.0), Value((h4_55769 - 3.0))}), listed({Value(30.0), Value((h4_55769 - 20.0))}), listed({Value((-34.0)), Value((h4_55769 - 17.0))})}), ({ const Value t124353[] = {G.BLACK7_1564, Value(0.35)}; call(css11_55763, undefined, t124353, uint32_t(2)); }), Value(false)}; invoke(t124351, NM(203), SITE(83977), t124352, uint32_t(3)); }); });
Value d_55771 = ({ const Value t124354[] = {K_55758}; call(G.sunSide_1594, undefined, t124354, uint32_t(1)); }); Value l_55772 = Value(array());
{ double e_55773 = 0.0;
for (; (e_55773 < 9.0); (e_55773 = (e_55773 + 1.0))) {
{
double a2_55774 = ((-1.0) + (e_55773 / 4.0));
(void)({ const Value t124356 = l_55772; ({ const Value t124357[] = {listed({listed({Value((a2_55774 * 66.0)), Value((h4_55769 - 12.0))}), listed({Value((a2_55774 * (120.0 + (20.0 * num(({ const Value t124358[] = {Value(e_55773)}; call(r_55761, undefined, t124358, uint32_t(1)); })))))), Value(30.0)}), listed({Value((a2_55774 * (170.0 + (30.0 * num(({ const Value t124359[] = {Value((e_55773 + 9.0))}; call(r_55761, undefined, t124359, uint32_t(1)); })))))), Value(6.0)})})}; invoke(t124356, NM(5), SITE(83978), t124357, uint32_t(1)); }); });
}
} }
(void)({ const Value t124360 = P14_55767; ({ const Value t124361[] = {l_55772, ({ const Value t124362[] = {G.BLACK7_1564, Value(0.22)}; call(css11_55763, undefined, t124362, uint32_t(2)); }), Value(0.8)}; invoke(t124360, NM(205), SITE(83979), t124361, uint32_t(3)); }); });
(void)({ const Value t124363 = P14_55767; ({ const Value t124364[] = {listed({listed({Value((num(d_55771) * (-6.0))), Value((h4_55769 - 13.0))}), listed({Value((num(d_55771) * (-70.0))), Value((h4_55769 - 4.0))}), listed({Value((num(d_55771) * (-84.0))), Value((h4_55769 - 6.0))}), listed({Value((num(d_55771) * (-150.0))), Value(26.0)}), listed({Value((num(d_55771) * (-w_55768))), Value(4.0)}), listed({Value((num(d_55771) * (-40.0))), Value(6.0)}), listed({Value((num(d_55771) * (-30.0))), Value(40.0)})}), ({ const Value t124365[] = {G.BLACK7_1564, Value((0.26 * num(add(Value(0.3), get(L2_55765, NM(222), SITE(83980))))))}; call(css11_55763, undefined, t124365, uint32_t(2)); }), Value(false)}; invoke(t124363, NM(203), SITE(83981), t124364, uint32_t(3)); }); });
return undefined;
}
// solar 57440
Value w8864(const Call& c) { Globals& G = *now_; (void)c;     Value K_55813 = c[0]; Value i_55814 = c[1]; Value T4_55815 = c[2]; 
const Value t124507 = K_55813; needObject(t124507); Value c2_55816 = get(t124507, NM(99), SITE(84062)); Value css11_55817 = get(t124507, NM(188), SITE(84063)); Value L2_55818 = get(t124507, NM(190), SITE(84064)); Value sun_55819 = get(L2_55818, NM(222), SITE(84065));
(void)({ const double t124508 = 0.8; set(get(K_55813, NM(99), SITE(84066)), NM(135), Value(t124508), SITE(84067)); t124508; });
{ double j_55820 = 0.0;
for (; (j_55820 < 3.0); (j_55820 = (j_55820 + 1.0))) {
{
Value x_55821 = ({ const Value t124510 = K_55813; ({ const Value t124511[] = {({ Value t124515 = ({ Value t124512 = get(i_55814, NM(81), SITE(84068)); add(t124512, Value(((j_55820 - 1.0) * 900.0))); }); add(t124515, Value((200.0 * num(({ const Value t124513 = T4_55815; ({ const Value t124514[] = {Value(j_55820)}; invoke(t124513, NM(97), SITE(84069), t124514, uint32_t(1)); }); }))))); }), get(i_55814, NM(74), SITE(84070))}; invoke(t124510, NM(260), SITE(84071), t124511, uint32_t(2)); }); }); Value P14_55822 = ({ const Value t124516[] = {K_55813, x_55821, get(T4_55815, NM(33), SITE(84072)), Value((num(get(T4_55815, NM(191), SITE(84073))) * 1.5)), get(T4_55815, NM(195), SITE(84074))}; call(G.pen3_1569, undefined, t124516, uint32_t(5)); });
(void)({ const Value t124520 = ({ const Value t124517[] = {({ const Value t124518 = K_55813; ({ const Value t124519[] = {get(L2_55818, NM(238), SITE(84075)), listed({Value(206.0), Value(222.0), Value(236.0)}), Value((0.4 * num(get(L2_55818, NM(223), SITE(84076)))))}; invoke(t124518, NM(189), SITE(84077), t124519, uint32_t(3)); }); }), Value(0.7)}; call(css11_55817, undefined, t124517, uint32_t(2)); }); set(c2_55816, NM(49), t124520, SITE(84078)); t124520; });
{ double e_55823 = 0.0;
for (; (e_55823 < 26.0); (e_55823 = (e_55823 + 1.0))) {
{
double a2_55824 = ((e_55823 - 12.5) * 22.0);
(void)({ const Value t124522 = c2_55816; ({ const Value t124523[] = {({ const Value t124524 = P14_55822; ({ const Value t124525[] = {Value(a2_55824)}; invoke(t124524, NM(76), SITE(84079), t124525, uint32_t(1)); }); }), ({ const Value t124526 = P14_55822; ({ const Value t124527[] = {Value(((-1.0) - (6.0 * num(({ const Value t124528[] = {Value(e_55823), Value(3.0)}; call(G.hash_29, undefined, t124528, uint32_t(2)); })))))}; invoke(t124526, NM(198), SITE(84080), t124527, uint32_t(1)); }); }), Value((15.0 * num(get(P14_55822, NM(191), SITE(84081))))), Value(1.1)}; invoke(t124522, NM(235), SITE(84082), t124523, uint32_t(4)); }); });
}
} }
(void)({ const Value t124529 = P14_55822; ({ const Value t124530[] = {listed({listed({Value((-9.0)), Value(0.0)}), listed({Value((-6.0)), Value(118.0)}), listed({Value(6.0), Value(118.0)}), listed({Value(9.0), Value(0.0)})}), ({ const Value t124531 = T4_55815; ({ const Value t124532[] = {listed({Value(176.0), Value(176.0), Value(172.0)})}; invoke(t124531, NM(197), SITE(84083), t124532, uint32_t(1)); }); })}; invoke(t124529, NM(203), SITE(84084), t124530, uint32_t(2)); }); });
(void)({ const Value t124533 = P14_55822; ({ const Value t124534[] = {Value((-9.0)), Value(118.0), Value(18.0), Value(26.0), (less(sun_55819, Value(0.2), 1) ? ({ const Value t124535[] = {listed({Value(255.0), Value(252.0), Value(240.0)}), Value((0.5 + (0.5 * num(sun_55819))))}; call(css11_55817, undefined, t124535, uint32_t(2)); }) : ({ const Value t124536 = T4_55815; ({ const Value t124537[] = {listed({Value(90.0), Value(90.0), Value(92.0)})}; invoke(t124536, NM(197), SITE(84085), t124537, uint32_t(1)); }); }))}; invoke(t124533, NM(204), SITE(84086), t124534, uint32_t(5)); }); });
if (less(sun_55819, Value(0.2), 1)) {
(void)({ const Value t124538[] = {K_55813, x_55821, ({ const Value t124539 = P14_55822; ({ const Value t124540[] = {Value(131.0)}; invoke(t124539, NM(198), SITE(84087), t124540, uint32_t(1)); }); }), Value(26.0), listed({Value(255.0), Value(246.0), Value(220.0)}), Value((0.8 * num(sun_55819)))}; call(G.glow_1570, undefined, t124538, uint32_t(6)); });
}
(void)({ const Value t124541 = T4_55815; ({ const Value t124542[] = {Value(({ double t124545 = ((j_55820 - 1.0) * 900.0); (t124545 + (200.0 * num(({ const Value t124543 = T4_55815; ({ const Value t124544[] = {Value(j_55820)}; invoke(t124543, NM(97), SITE(84088), t124544, uint32_t(1)); }); })))); })), Value((150.0 * 1.5))}; invoke(t124541, NM(1067), SITE(84089), t124542, uint32_t(2)); }); });
}
} }
return undefined;
}
// function 57557
Value w8871(const Call& c) { Globals& G = *now_; (void)c;   const Value i_55857 = c.fn->held_()[0]; const Value K_55856 = c.fn->held_()[1]; const Value P14_55860 = c.fn->held_()[2]; const Value T4_55858 = c.fn->held_()[3]; const Value L2_55863 = c.fn->held_()[4];   
double f3_55884 = (1.0 + (0.3 * num(({ const Value t124797[] = {Value(3.0), get(i_55857, NM(72), SITE(84222)), Value((num(get(K_55856, NM(94), SITE(84223))) * 6.0))}; call(G.noise_30, undefined, t124797, uint32_t(3)); }))));
(void)({ const Value t124798[] = {K_55856, ({ const Value t124799 = P14_55860; ({ const Value t124800[] = {Value((-7.0))}; invoke(t124799, NM(76), SITE(84224), t124800, uint32_t(1)); }); }), ({ const Value t124801 = P14_55860; ({ const Value t124802[] = {Value(0.6)}; invoke(t124801, NM(198), SITE(84225), t124802, uint32_t(1)); }); }), Value(((6.0 * num(get(T4_55858, NM(191), SITE(84226)))) * f3_55884)), listed({Value(255.0), Value(150.0), Value(70.0)}), Value((0.5 * num(get(L2_55863, NM(179), SITE(84227)))))}; call(G.glow_1570, undefined, t124798, uint32_t(6)); });
(void)({ const Value t124803 = P14_55860; ({ const Value t124804[] = {listed({listed({Value((-7.5)), Value(0.0)}), listed({Value((-7.3)), Value((0.7 * f3_55884))}), listed({Value((-7.0)), Value((1.1 * f3_55884))}), listed({Value((-6.8)), Value((0.6 * f3_55884))}), listed({Value((-6.5)), Value(0.0)})}), ({ const Value t124805 = K_55856; ({ const Value t124806[] = {listed({Value(255.0), Value(178.0), Value(84.0)}), Value(0.9)}; invoke(t124805, NM(188), SITE(84228), t124806, uint32_t(2)); }); }), Value(false)}; invoke(t124803, NM(203), SITE(84229), t124804, uint32_t(3)); }); });
(void)({ const Value t124807[] = {K_55856, i_55857, Value((-9.0)), Value((num(get(i_55857, NM(74), SITE(84230))) - 1.0)), Value((31.0 + Jmod(num(get(i_55857, NM(72), SITE(84231))), 60.0))), made(SHAPE(1165), {TX(847), TX(1833)})}; call(G.people2_1602, undefined, t124807, uint32_t(6)); });
(void)({ const Value t124808[] = {K_55856, i_55857, Value((-5.0)), Value((num(get(i_55857, NM(74), SITE(84232))) - 1.0)), Value((32.0 + Jmod(num(get(i_55857, NM(72), SITE(84233))), 60.0))), made(SHAPE(1119), {TX(847), TX(1833), Value((-1.0))})}; call(G.people2_1602, undefined, t124808, uint32_t(6)); });
return undefined;
}
// wagons 58087
Value w8942(const Call& c) { Globals& G = *now_; (void)c;     Value K_56285 = c[0]; Value q2_56286 = c[1]; Value T4_56287 = c[2]; 
{ double j_56288 = 0.0;
for (; (j_56288 < 3.0); (j_56288 = (j_56288 + 1.0))) {
{
Value X_56289 = ({ Value t126068 = ({ Value t126067 = get(q2_56286, NM(81), SITE(85119)); add(t126067, Value((j_56288 * 9.0))); }); add(t126068, Value((3.0 * std::sin((num(get(K_56285, NM(94), SITE(85120))) * 0.01))))); }); const Value t126071 = listOf(({ const Value t126069 = T4_56287; ({ const Value t126070[] = {X_56289}; invoke(t126069, NM(6), SITE(85121), t126070, uint32_t(1)); }); })); Value x_56290 = element(t126071, 0.0); Value y_56291 = element(t126071, 1.0); Value P14_56292 = ({ const Value t126072[] = {K_56285, x_56290, y_56291, get(T4_56287, NM(191), SITE(85122)), get(T4_56287, NM(196), SITE(85123))}; call(G.pen3_1569, undefined, t126072, uint32_t(5)); });
(void)({ const Value t126073 = P14_56292; ({ const Value t126074[] = {listed({listed({Value((-1.9)), Value(0.9)}), listed({Value((-2.1)), Value(1.7)}), listed({Value(1.9), Value(1.7)}), listed({Value(1.7), Value(0.9)})}), ({ const Value t126075 = T4_56287; ({ const Value t126076[] = {listed({Value(142.0), Value(100.0), Value(70.0)})}; invoke(t126075, NM(134), SITE(85124), t126076, uint32_t(1)); }); })}; invoke(t126073, NM(203), SITE(85125), t126074, uint32_t(2)); }); });
(void)({ const Value t126077 = P14_56292; ({ const Value t126078[] = {listed({listed({Value((-2.2)), Value(1.7)}), listed({Value((-2.3)), Value(3.0)}), listed({Value((-1.6)), Value(3.4)}), listed({Value(0.0), Value(3.1)}), listed({Value(1.5), Value(3.4)}), listed({Value(2.2), Value(3.0)}), listed({Value(2.0), Value(1.7)})}), ({ const Value t126079 = T4_56287; ({ const Value t126080[] = {listed({Value(224.0), Value(214.0), Value(192.0)})}; invoke(t126079, NM(134), SITE(85126), t126080, uint32_t(1)); }); })}; invoke(t126077, NM(203), SITE(85127), t126078, uint32_t(2)); }); });
(void)({ const Value t126081 = P14_56292; ({ const Value t126082[] = {listed({listed({listed({Value((-0.8)), Value(1.7)}), listed({Value((-0.9)), Value(3.2)})}), listed({listed({Value(0.6), Value(1.7)}), listed({Value(0.6), Value(3.2)})})}), ({ const Value t126083 = K_56285; ({ const Value t126084[] = {G.BLACK7_1564, Value(0.25)}; invoke(t126083, NM(188), SITE(85128), t126084, uint32_t(2)); }); }), Value(0.8)}; invoke(t126081, NM(205), SITE(85129), t126082, uint32_t(3)); }); });
for (Walk t126085(listed({Value((-1.3)), Value(1.2)})); t126085.next();) { Value a2_56293 = t126085.now();
{
(void)({ const Value t126086 = P14_56292; ({ const Value t126087[] = {a2_56293, Value(0.6), Value(0.6), null, Value(true)}; invoke(t126086, NM(207), SITE(85130), t126087, uint32_t(5)); }); });
(void)({ const Value t126088 = P14_56292; ({ const Value t126089[] = {({ const Value t126090 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t126091[] = {Value(function(w8943, "", 1, {a2_56293}, 2))}; invoke(t126090, NM(41), SITE(85131), t126091, uint32_t(1)); }); }), get(T4_56287, NM(196), SITE(85132)), Value(0.7)}; invoke(t126088, NM(205), SITE(85133), t126089, uint32_t(3)); }); });
}
}
(void)({ const Value t126092 = K_56285; ({ const Value t126093[] = {TX(958), add(X_56289, Value(3.9)), get(q2_56286, NM(74), SITE(85134)), made(SHAPE(1472), {Value(1.0), Value((truthy(j_56288) ? 1.0 : 0.0)), TX(6674), TX(553), ({ Value t126094 = get(K_56285, NM(94), SITE(85135)); add(t126094, Value(j_56288)); })})}; invoke(t126092, NM(914), SITE(85136), t126093, uint32_t(4)); }); });
(void)({ const Value t126095 = P14_56292; ({ const Value t126096[] = {listed({listed({listed({Value(1.7), Value(0.85)}), listed({Value(3.3), Value(0.9)}), listed({Value(4.5), Value(1.05)})})}), ({ const Value t126097 = T4_56287; ({ const Value t126098[] = {listed({Value(112.0), Value(82.0), Value(60.0)})}; invoke(t126097, NM(134), SITE(85137), t126098, uint32_t(1)); }); }), Value(Jmax(1.2, (0.07 * num(get(T4_56287, NM(191), SITE(85138))))))}; invoke(t126095, NM(205), SITE(85139), t126096, uint32_t(3)); }); });
}
} }
(void)({ const Value t126099 = K_56285; ({ const Value t126100[] = {Value((num(get(q2_56286, NM(81), SITE(85140))) - 4.0)), Value((num(get(q2_56286, NM(74), SITE(85141))) - 1.0)), ({ Obj* t126101 = object(2); copyInto(t126101, ({ const Value t126102[] = {K_56285, Value(Jmod(num(get(q2_56286, NM(78), SITE(85142))), 50.0))}; call(G.cowboy_1607, undefined, t126102, uint32_t(2)); })); t126101->put(NM(84), TX(940)); Value{t126101}; })}; invoke(t126099, NM(96), SITE(85143), t126100, uint32_t(3)); }); });
return undefined;
}
// plot 58149
Value w8945(const Call& c) { Globals& G = *now_; (void)c;     Value sd_56307 = c[0]; Value i_56308 = c[1]; 
double b_56309 = std::floor((num(i_56308) / 16.0)); Value l_56310 = f2293(sd_56307, b_56309); Value k_56311 = element(l_56310, (num(i_56308) - (b_56309 * 16.0))); double N8_56312 = (equal(k_56311, Value(0.0)) ? 9.0 : 4.0); Value all6_56313 = lengthOf(({ const Value t126139 = l_56310; ({ const Value t126140[] = {Value(function(w8946, "", 1, {k_56311}, 2))}; invoke(t126139, NM(4), SITE(85172), t126140, uint32_t(1)); }); }), SITE(85173)); Value o_56314 = lengthOf(({ const Value t126143 = ({ const Value t126141 = l_56310; ({ const Value t126142[] = {Value(0.0), Value((num(i_56308) - (b_56309 * 16.0)))}; invoke(t126141, NM(187), SITE(85174), t126142, uint32_t(2)); }); }); ({ const Value t126144[] = {Value(function(w8947, "", 1, {k_56311}, 2))}; invoke(t126143, NM(4), SITE(85175), t126144, uint32_t(1)); }); }), SITE(85176)); double at11_56315 = ((N8_56312 == 9.0) ? Jmod((Jmod(num(add(o_56314, Value((b_56309 * 5.0)))), 9.0) + 9.0), 9.0) : (equal(all6_56313, Value(1.0)) ? (1.0 + double(i32(b_56309) & i32(1.0))) : (equal(o_56314, Value((num(all6_56313) - 1.0))) ? 3.0 : Jmod(num(o_56314), 3.0))));
return made(SHAPE(1480), {element(element(G.KIND9_1615, k_56311), 0.0), element(element(G.KIND9_1615, k_56311), 1.0), Value((less(k_56311, Value(2.0), 0) ? 6.0 : ((equal(k_56311, Value(3.0)) || equal(k_56311, Value(4.0))) ? 7.0 : (-1.0)))), Value(((at11_56315 + 0.5) / N8_56312))});
}
// species 59285
Value w9047(const Call& c) { (void)c;     Value r_56675 = c[0]; 
return (less(r_56675, Value(0.74), 0) ? listed({TX(6951), Value(3.6), Value(9.5)}) : (less(r_56675, Value(0.86), 0) ? listed({TX(6772), Value(1.0), Value(2.2)}) : (less(r_56675, Value(0.94), 0) ? listed({TX(6773), Value(0.8), Value(1.7)}) : listed({TX(6952), Value(2.0), Value(4.0)}))));
}
// cars2 60188
Value w9091(const Call& c) { (void)c;     Value K_56796 = c[0]; Value i_56797 = c[1]; Value z_56798 = c[2]; Value l_56799 = c[3]; 
for (Walk t126843(l_56799); t126843.next();) { const Value t126844 = listOf(t126843.now()); Value d_56800 = element(t126844, 0.0); Value k_56801 = element(t126844, 1.0); Value paint4_56802 = element(t126844, 2.0); Value t126845 = element(t126844, 3.0); if (t126845.undef()) t126845 = Value(1.0); Value dir_56803 = t126845; Value t126846 = element(t126844, 4.0); if (t126846.undef()) t126846 = Value(4.7); Value len_56804 = t126846;
(void)({ const Value t126847 = K_56796; ({ const Value t126848[] = {made(SHAPE(415), {k_56801, add(get(i_56797, NM(81), SITE(85559)), d_56800), dir_56803, Value(0.0), len_56804, paint4_56802, Value(0.0), Value(1.0), Value(true)}), z_56798, Value(function(w9092, "", 1, {K_56796, z_56798}, 2))}; invoke(t126847, NM(1442), SITE(85560), t126848, uint32_t(3)); }); });
}
return undefined;
}
// rooted 60200
Value w9094(const Call& c) { (void)c;     Value K_56814 = c[0]; Value i_56815 = c[1]; Value draw4_56816 = c[2]; 
const Value t126877 = K_56814; needObject(t126877); Value c2_56817 = get(t126877, NM(99), SITE(85578)); double z_56818 = Jmax(53.0, (num(get(i_56815, NM(74), SITE(85579))) - 3.0));
(void)({ const Value t126878 = c2_56817; invoke(t126878, NM(54), SITE(85580), nullptr, uint32_t(0)); });
(void)({ const Value t126879 = c2_56817; invoke(t126879, NM(132), SITE(85581), nullptr, uint32_t(0)); });
(void)({ const Value t126880 = c2_56817; ({ const Value t126881[] = {Value((num(get(get(K_56814, NM(204), SITE(85582)), NM(0), SITE(85583))) - 60.0)), Value((num(get(get(K_56814, NM(204), SITE(85584)), NM(33), SITE(85585))) - 10.0))}; invoke(t126880, NM(139), SITE(85586), t126881, uint32_t(2)); }); });
{ double x_56819 = (num(get(get(K_56814, NM(204), SITE(85587)), NM(0), SITE(85588))) - 60.0);
for (; ({ double t126883 = x_56819; less(Value(t126883), add(get(K_56814, NM(264), SITE(85589)), Value(60.0)), 2); }); (void)(x_56819 = (x_56819 + 12.0))) {
{
Value X_56820 = ({ Value t126889 = get(K_56814, NM(81), SITE(85590)); add(t126889, Value(({ double t126888 = ({ double t126886 = x_56819; (t126886 - num(({ const Value t126884 = K_56814; ({ const Value t126885[] = {get(K_56814, NM(81), SITE(85591)), Value(z_56818)}; invoke(t126884, NM(260), SITE(85592), t126885, uint32_t(2)); }); }))); }); (t126888 / ({ Value t126887 = get(K_56814, NM(154), SITE(85593)); (num(t126887) / num(add(Value(z_56818), get(K_56814, NM(249), SITE(85594))))); })); }))); });
(void)({ const Value t126890 = c2_56817; ({ const Value t126891[] = {Value(x_56819), add(({ const Value t126892 = K_56814; ({ const Value t126893[] = {({ const Value t126894 = get(K_56814, NM(62), SITE(85595)); ({ const Value t126895[] = {X_56820, Value(z_56818)}; invoke(t126894, NM(6), SITE(85596), t126895, uint32_t(2)); }); }), Value(z_56818)}; invoke(t126892, NM(261), SITE(85597), t126893, uint32_t(2)); }); }), Value(1.0))}; invoke(t126890, NM(138), SITE(85598), t126891, uint32_t(2)); }); });
}
} }
(void)({ const Value t126896 = c2_56817; ({ const Value t126897[] = {add(get(K_56814, NM(264), SITE(85599)), Value(60.0)), Value((num(get(get(K_56814, NM(204), SITE(85600)), NM(33), SITE(85601))) - 10.0))}; invoke(t126896, NM(138), SITE(85602), t126897, uint32_t(2)); }); });
(void)({ const Value t126898 = c2_56817; invoke(t126898, NM(137), SITE(85603), nullptr, uint32_t(0)); });
(void)({ const Value t126899 = c2_56817; invoke(t126899, NM(254), SITE(85604), nullptr, uint32_t(0)); });
(void)call(draw4_56816, undefined, nullptr, uint32_t(0));
(void)({ const Value t126900 = c2_56817; invoke(t126900, NM(61), SITE(85605), nullptr, uint32_t(0)); });
return undefined;
}
// function 60267
Value w9103(const Call& c) { (void)c;   const Value R3_56881 = c.fn->held_()[0];  Value p_56885 = c[0]; 
return ({ Arr* t127028 = array(1); spread(t127028, p_56885); const Value t127028r = call(R3_56881, undefined, t127028->a, uint32_t(t127028->n)); keep(t127028); t127028r; });
}
// function 60960
Value w9164(const Call& c) { (void)c;   const Value K_57279 = c.fn->held_()[0]; const Value P14_57282 = c.fn->held_()[1];  const Value t128243 = listOf(c[0]); Value a2_57298 = element(t128243, 0.0); Value b_57299 = element(t128243, 1.0); Value e_57300 = c[1]; 
return ({ const Value t128244 = get(K_57279, NM(99), SITE(86403)); const Value t128245 = element(t128244, (truthy(e_57300) ? TX(87) : TX(88))); ({ const Value t128246[] = {({ const Value t128247 = P14_57282; ({ const Value t128248[] = {a2_57298}; invoke(t128247, NM(76), SITE(86404), t128248, uint32_t(1)); }); }), ({ const Value t128249 = P14_57282; ({ const Value t128250[] = {b_57299}; invoke(t128249, NM(198), SITE(86405), t128250, uint32_t(1)); }); })}; call(t128245, t128244, t128246, uint32_t(2)); }); });
}
// swather 62692
Value w9360(const Call& c) { Globals& G = *now_; (void)c;     Value K_58408 = c[0]; Value q2_58409 = c[1]; Value T4_58410 = c[2]; 
Value g_58411 = ({ const Value t131075[] = {K_58408, Value(150.0), Value(1.9), Value((num(({ const Value t131076 = T4_58410; ({ const Value t131077[] = {Value(1.0)}; invoke(t131076, NM(97), SITE(88154), t131077, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_269, undefined, t131075, uint32_t(4)); }); Value d_58412 = ({ const Value t131078 = get(g_58411, NM(85), SITE(88155)); truthy(t131078) ? t131078 : Value(1.0); }); Value X_58413 = ({ Value t131079 = get(q2_58409, NM(81), SITE(88156)); add(t131079, get(g_58411, NM(0), SITE(88157))); }); const Value t131082 = listOf(({ const Value t131080 = T4_58410; ({ const Value t131081[] = {X_58413}; invoke(t131080, NM(6), SITE(88158), t131081, uint32_t(1)); }); })); Value x_58414 = element(t131082, 0.0); Value y_58415 = element(t131082, 1.0); Value P14_58416 = ({ Value t131084 = ({ Obj* t131083 = object(3); copyInto(t131083, T4_58410); t131083->put(NM(0), x_58414); t131083->put(NM(33), y_58415); Value{t131083}; }); f89(K_58408, t131084, made(SHAPE(171), {d_58412})); });
(void)({ const Value t131085 = T4_58410; ({ const Value t131086[] = {x_58414, y_58415, Value(3.0)}; invoke(t131085, NM(281), SITE(88159), t131086, uint32_t(3)); }); });
(void)({ const Value t131087 = P14_58416; ({ const Value t131088[] = {Value((-2.6)), Value(0.9), Value(3.6), Value(1.3), listed({Value(60.0), Value(120.0), Value(66.0)})}; invoke(t131087, NM(204), SITE(88160), t131088, uint32_t(5)); }); });
(void)({ const Value t131089 = P14_58416; ({ const Value t131090[] = {Value((-0.6)), Value(2.2), Value(1.7), Value(1.5), listed({Value(70.0), Value(92.0), Value(100.0)})}; invoke(t131089, NM(204), SITE(88161), t131090, uint32_t(5)); }); });
(void)({ const Value t131091 = P14_58416; ({ const Value t131092[] = {Value((-0.8)), Value(3.7), Value(2.1), Value(0.2), listed({Value(60.0), Value(120.0), Value(66.0)})}; invoke(t131091, NM(204), SITE(88162), t131092, uint32_t(5)); }); });
(void)({ const Value t131093 = P14_58416; ({ const Value t131094[] = {Value(0.6), Value(0.9), Value(0.9), listed({Value(46.0), Value(46.0), Value(48.0)})}; invoke(t131093, NM(207), SITE(88163), t131094, uint32_t(4)); }); });
(void)({ const Value t131095 = P14_58416; ({ const Value t131096[] = {Value((-2.0)), Value(0.5), Value(0.5), listed({Value(46.0), Value(46.0), Value(48.0)})}; invoke(t131095, NM(207), SITE(88164), t131096, uint32_t(4)); }); });
(void)({ const Value t131097 = P14_58416; ({ const Value t131098[] = {Value(1.4), Value(0.15), Value(1.4), Value(0.9), listed({Value(196.0), Value(160.0), Value(60.0)})}; invoke(t131097, NM(204), SITE(88165), t131098, uint32_t(5)); }); });
double w_58417 = (num(get(K_58408, NM(94), SITE(88166))) * 3.0);
(void)({ const Value t131099 = P14_58416; ({ const Value t131100[] = {({ const Value t131101 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t131102[] = {Value(function(w9361, "", 1, {Value(w_58417)}, 2))}; invoke(t131101, NM(41), SITE(88167), t131102, uint32_t(1)); }); }), listed({Value(170.0), Value(60.0), Value(50.0)}), Value(1.0)}; invoke(t131099, NM(205), SITE(88168), t131100, uint32_t(3)); }); });
return undefined;
}
// rapids 63468
Value w9434(const Call& c) { Globals& G = *now_; (void)c;     Value K_58907 = c[0]; Value i_58908 = c[1]; Value T4_58909 = c[2]; 
Value c2_58910 = get(K_58907, NM(99), SITE(88999)); Value R3_58911 = ({ const Value t132484 = get(({ Value t132482 = get(K_58907, NM(344), SITE(89000)); element(t132482, get(K_58907, NM(345), SITE(89001))); }), NM(394), SITE(89002)); truthy(t132484) ? t132484 : get(({ Value t132483 = get(K_58907, NM(344), SITE(89003)); element(t132483, get(K_58907, NM(347), SITE(89004))); }), NM(394), SITE(89005)); });
if (!truthy(R3_58911)) {
return undefined;
}
Value day_2_58912 = get(get(K_58907, NM(190), SITE(89006)), NM(223), SITE(89007)); Value foam_58913 = ({ const Value t132485 = K_58907; ({ const Value t132486[] = {get(get(K_58907, NM(190), SITE(89008)), NM(62), SITE(89009)), listed({Value(240.0), Value(240.0), Value(232.0)}), Value((0.3 + (0.64 * num(day_2_58912))))}; invoke(t132485, NM(189), SITE(89010), t132486, uint32_t(3)); }); });
for (Walk t132487(listed({listed({Value(150.0), Value(16.0), Value(1.0)}), listed({Value(132.0), Value(18.0), Value(1.2)}), listed({Value(116.0), Value(18.0), Value(1.4)}), listed({Value(102.0), Value(15.0), Value(1.5)}), listed({Value(90.0), Value(11.0), Value(1.3)})})); t132487.next();) { const Value t132488 = listOf(t132487.now()); Value z_58914 = element(t132488, 0.0); Value n3_58915 = element(t132488, 1.0); Value w_58916 = element(t132488, 2.0);
{
double m3_58917 = ({ Value t132489 = get(K_58907, NM(154), SITE(89011)); (num(t132489) / num(add(z_58914, get(K_58907, NM(249), SITE(89012))))); }); Value y_58918 = ({ const Value t132490 = K_58907; ({ const Value t132491[] = {get(R3_58911, NM(395), SITE(89013)), z_58914}; invoke(t132490, NM(261), SITE(89014), t132491, uint32_t(2)); }); });
(void)({ const Value t132492 = c2_58910; invoke(t132492, NM(132), SITE(89015), nullptr, uint32_t(0)); });
{ Box* e_58919 = box(Value(0.0));
for (bool t132493 = false;; t132493 = true) { if (t132493) { e_58919 = box(e_58919->v); (e_58919->v = Value((num(e_58919->v) + 1.0)));
 } if (!less(e_58919->v, n3_58915, 0)) break;
{
double a2_58921 = ((num(f9435(1.0, i_58908, e_58919, z_58914)) - 0.5) * 92.0); double b_58922 = Jmax(0.0, (1.0 - (std::fabs(a2_58921) / 50.0))); double u_58923 = (0.6 + (0.4 * std::sin(({ double t132495 = ({ Value t132494 = get(K_58907, NM(94), SITE(89016)); (num(t132494) * num(add(Value(2.2), f9435(2.0, i_58908, e_58919, z_58914)))); }); (t132495 + (num(f9435(3.0, i_58908, e_58919, z_58914)) * 9.0)); })))); double H5_58924 = ((((0.5 + (1.1 * num(f9435(4.0, i_58908, e_58919, z_58914)))) * num(w_58916)) * u_58923) * b_58922); double W6_58925 = ((2.0 + (4.0 * num(f9435(5.0, i_58908, e_58919, z_58914)))) * b_58922); Value x_58926 = ({ const Value t132496 = K_58907; ({ const Value t132497[] = {add(get(i_58908, NM(81), SITE(89017)), Value(a2_58921)), z_58914}; invoke(t132496, NM(260), SITE(89018), t132497, uint32_t(2)); }); });
(void)({ const Value t132498 = c2_58910; ({ const Value t132499[] = {Value((num(x_58926) - (W6_58925 * m3_58917))), add(y_58918, Value(0.8))}; invoke(t132498, NM(139), SITE(89019), t132499, uint32_t(2)); }); });
(void)({ const Value t132500 = c2_58910; ({ const Value t132501[] = {Value((num(x_58926) - ((W6_58925 * 0.3) * m3_58917))), Value((num(y_58918) - ((H5_58924 * m3_58917) * 0.5))), x_58926, Value((num(y_58918) - (H5_58924 * m3_58917)))}; invoke(t132500, NM(322), SITE(89020), t132501, uint32_t(4)); }); });
(void)({ const Value t132502 = c2_58910; ({ const Value t132503[] = {add(x_58926, Value(((W6_58925 * 0.24) * m3_58917))), Value((num(y_58918) - ((H5_58924 * m3_58917) * 0.4))), add(x_58926, Value((W6_58925 * m3_58917))), add(y_58918, Value(0.8))}; invoke(t132502, NM(322), SITE(89021), t132503, uint32_t(4)); }); });
}
} }
(void)({ const Value t132506 = ({ const Value t132504 = K_58907; ({ const Value t132505[] = {foam_58913, Value(0.8)}; invoke(t132504, NM(188), SITE(89022), t132505, uint32_t(2)); }); }); set(c2_58910, NM(49), t132506, SITE(89023)); t132506; });
(void)({ const Value t132507 = c2_58910; invoke(t132507, NM(134), SITE(89024), nullptr, uint32_t(0)); });
if (less(z_58914, Value(100.0), 1)) {
{ Box* e_58928 = box(Value(0.0));
for (bool t132508 = false;; t132508 = true) { if (t132508) { e_58928 = box(e_58928->v); (e_58928->v = Value((num(e_58928->v) + 1.0)));
 } if (!less(e_58928->v, Value(5.0), 0)) break;
{
Value x_58930 = ({ const Value t132509 = K_58907; ({ const Value t132510[] = {({ Value t132511 = get(i_58908, NM(81), SITE(89025)); add(t132511, Value(((num(f9436(1.0, i_58908, e_58928, z_58914)) - 0.5) * 80.0))); }), z_58914}; invoke(t132509, NM(260), SITE(89026), t132510, uint32_t(2)); }); }); double r_58931 = ((0.8 + (1.6 * num(f9436(2.0, i_58908, e_58928, z_58914)))) * m3_58917);
(void)({ const Value t132512 = c2_58910; invoke(t132512, NM(132), SITE(89027), nullptr, uint32_t(0)); });
(void)({ const Value t132513 = c2_58910; ({ const Value t132514[] = {Value((num(x_58930) - (r_58931 * 1.4))), add(y_58918, Value(1.0))}; invoke(t132513, NM(139), SITE(89028), t132514, uint32_t(2)); }); });
(void)({ const Value t132515 = c2_58910; ({ const Value t132516[] = {Value((num(x_58930) - r_58931)), Value((num(y_58918) - (r_58931 * 0.7)))}; invoke(t132515, NM(138), SITE(89029), t132516, uint32_t(2)); }); });
(void)({ const Value t132517 = c2_58910; ({ const Value t132518[] = {add(x_58930, Value((r_58931 * 0.2))), Value((num(y_58918) - r_58931))}; invoke(t132517, NM(138), SITE(89030), t132518, uint32_t(2)); }); });
(void)({ const Value t132519 = c2_58910; ({ const Value t132520[] = {add(x_58930, Value((r_58931 * 1.2))), Value((num(y_58918) - (r_58931 * 0.5)))}; invoke(t132519, NM(138), SITE(89031), t132520, uint32_t(2)); }); });
(void)({ const Value t132521 = c2_58910; ({ const Value t132522[] = {add(x_58930, Value((r_58931 * 1.5))), add(y_58918, Value(1.0))}; invoke(t132521, NM(138), SITE(89032), t132522, uint32_t(2)); }); });
(void)({ const Value t132523 = c2_58910; invoke(t132523, NM(137), SITE(89033), nullptr, uint32_t(0)); });
(void)({ const Value t132530 = ({ const Value t132524 = K_58907; ({ const Value t132525[] = {({ const Value t132526 = K_58907; ({ const Value t132527[] = {z_58914, ({ const Value t132528 = get(K_58907, NM(190), SITE(89034)); ({ const Value t132529[] = {listed({Value(84.0), Value(62.0), Value(54.0)})}; invoke(t132528, NM(229), SITE(89035), t132529, uint32_t(1)); }); })}; invoke(t132526, NM(248), SITE(89036), t132527, uint32_t(2)); }); })}; invoke(t132524, NM(188), SITE(89037), t132525, uint32_t(1)); }); }); set(c2_58910, NM(49), t132530, SITE(89038)); t132530; });
(void)({ const Value t132531 = c2_58910; invoke(t132531, NM(134), SITE(89039), nullptr, uint32_t(0)); });
}
} }
}
{ double e_58933 = 0.0;
for (; (e_58933 < 4.0); (e_58933 = (e_58933 + 1.0))) {
{
Value u_58934 = ({ Value t132533 = get(K_58907, NM(94), SITE(89040)); f45(t132533, 0.5, e_58933, Value(4.0), undefined); }); Value h4_58935 = ({ const Value t132534[] = {get(i_58908, NM(72), SITE(89041)), Value(e_58933), z_58914}; call(G.hash_29, undefined, t132534, uint32_t(3)); });
(void)({ Value t132539 = ({ const Value t132535 = K_58907; ({ const Value t132536[] = {({ Value t132538 = ({ Value t132537 = get(i_58908, NM(81), SITE(89042)); add(t132537, Value(((num(h4_58935) - 0.5) * 60.0))); }); add(t132538, Value((num(u_58934) * 4.0))); }), z_58914}; invoke(t132535, NM(260), SITE(89043), t132536, uint32_t(2)); }); }); double t132540 = (num(y_58918) - ((1.0 + (num(u_58934) * 1.6)) * m3_58917)); double t132541 = ((0.6 + (1.2 * num(u_58934))) * m3_58917); double t132542 = (0.22 * (1.0 - num(u_58934))); f52(c2_58910, t132539, Value(t132540), t132541, foam_58913, Value(t132542), Value(e_58933)); });
}
} }
}
}
return undefined;
}
// fig 64419
Value w9509(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t132971[] = {Value(5.0), Value(function(w9510, "", 1, {}, 2))}; call(G.set5_1792, undefined, t132971, uint32_t(2)); });
}
// function 64419
Value w9512(const Call& c) { Globals& G = *now_; (void)c;     Value s2_59263 = c[0]; 
return ({ const Value t132974[] = {add(s2_59263, Value(60.0)), made(SHAPE(1562), {Value(0.2), Value(0.48), Value(7.0)})}; call(G.round6_1801, undefined, t132974, uint32_t(2)); });
}
// plantain 64419
Value w9518(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t132980[] = {Value(5.0), G.banana_1807}; call(G.set5_1792, undefined, t132980, uint32_t(2)); });
}
// can 64724
Value w9547(const Call& c) { (void)c;     Value P14_59368 = c[0]; Value col_59369 = c[1]; Value up6_59370 = c[2]; 
return ({ const Value t133146 = P14_59368; ({ const Value t133147[] = {listed({listed({Value((-0.15)), up6_59370}), listed({Value((-0.15)), add(up6_59370, Value(0.36))}), listed({Value((-0.05)), add(up6_59370, Value(0.42))}), listed({Value(0.13), add(up6_59370, Value(0.42))}), listed({Value(0.16), add(up6_59370, Value(0.34))}), listed({Value(0.16), up6_59370})}), col_59369}; invoke(t133146, NM(203), SITE(89290), t133147, uint32_t(2)); }); });
}
// hipponight 64906
Value w9595(const Call& c) { Globals& G = *now_; (void)c;     Value K_59563 = c[0]; Value q2_59564 = c[1]; Value T4_59565 = c[2]; 
(void)({ Value t133449 = ({ const Value t133448[] = {T4_59565, Value(1.0), Value(1.0), Value(3.0)}; call(G.some_1837, undefined, t133448, uint32_t(4)); }); f2459(K_59563, q2_59564, T4_59565, TX(7195), t133449, 14.0, made(SHAPE(1589), {Value(1.2)})); });
return undefined;
}
// hens 65025
Value w9616(const Call& c) { (void)c;     Value K_59662 = c[0]; Value q2_59663 = c[1]; Value T4_59664 = c[2]; 
{ double j_59665 = 0.0;
for (; (j_59665 < 5.0); (j_59665 = (j_59665 + 1.0))) {
{
double t_59666 = ({ double t133759 = (num(get(K_59662, NM(94), SITE(89673))) * 0.35); (t133759 + (j_59665 * 1.7)); });
(void)({ const Value t133760 = K_59662; ({ const Value t133761[] = {TX(1009), add(({ Value t133762 = get(q2_59663, NM(81), SITE(89674)); add(t133762, Value((j_59665 * 0.9))); }), Value((std::sin(t_59666) * 0.7))), Value((num(({ Value t133763 = get(q2_59663, NM(74), SITE(89675)); add(t133763, Value((0.5 * Jmod(j_59665, 3.0)))); })) - 0.5)), made(SHAPE(1594), {Value(((std::cos(t_59666) > 0.0) ? 1.0 : (-1.0))), Value((t_59666 * 7.0)), Value(((std::sin(({ double t133764 = (num(get(K_59662, NM(94), SITE(89676))) * 2.0); (t133764 + (j_59665 * 2.0)); })) > 0.2) ? 1.0 : 0.0)), ({ Value t133765 = listed({TX(7206), TX(7207), TX(7208)}); element(t133765, Jmod(j_59665, 3.0)); })})}; invoke(t133760, NM(914), SITE(89677), t133761, uint32_t(4)); }); });
}
} }
return undefined;
}
// angler 65211
Value w9638(const Call& c) { Globals& G = *now_; (void)c;     Value K_59786 = c[0]; Value q2_59787 = c[1]; Value T4_59788 = c[2]; 
Value P14_59789 = ({ const Value t134251[] = {K_59786, q2_59787, T4_59788}; call(G.straight2_1836, undefined, t134251, uint32_t(3)); });
(void)({ const Value t134252[] = {K_59786, q2_59787, made(SHAPE(1590), {TX(1267), Value((num(get(q2_59787, NM(81), SITE(89977))) - 5.0)), Value(5.4), TX(7013)})}; call(G.van_1850, undefined, t134252, uint32_t(3)); });
{ double j_59790 = 0.0;
for (; (j_59790 < 2.0); (j_59790 = (j_59790 + 1.0))) {
{
(void)({ const Value t134254 = K_59786; ({ const Value t134255[] = {({ Value t134256 = get(q2_59787, NM(81), SITE(89978)); add(t134256, Value((j_59790 * 2.4))); }), get(q2_59787, NM(74), SITE(89979)), ({ Obj* t134257 = object(3); copyInto(t134257, ({ const Value t134258 = K_59786; ({ const Value t134259[] = {({ Value t134260 = get(q2_59787, NM(78), SITE(89980)); add(t134260, Value(j_59790)); })}; invoke(t134258, NM(323), SITE(89981), t134259, uint32_t(1)); }); })); t134257->put(NM(115), Value(1.0)); t134257->put(NM(84), TX(638)); Value{t134257}; })}; invoke(t134254, NM(96), SITE(89982), t134255, uint32_t(3)); }); });
(void)({ const Value t134261 = P14_59789; ({ const Value t134262[] = {listed({listed({listed({Value(((j_59790 * 2.4) + 0.34)), Value(0.8)}), listed({Value(((j_59790 * 2.4) + 0.5)), Value((2.6 + (0.2 * j_59790)))}), listed({Value(((j_59790 * 2.4) + 0.72)), Value((4.1 + (0.2 * j_59790)))})})}), get(T4_59788, NM(196), SITE(89983)), Value(1.0)}; invoke(t134261, NM(205), SITE(89984), t134262, uint32_t(3)); }); });
}
} }
(void)({ const Value t134263 = P14_59789; ({ const Value t134264[] = {Value((-1.4)), Value(0.0), Value(0.7), Value(0.4), ({ const Value t134265 = T4_59788; ({ const Value t134266[] = {listed({Value(70.0), Value(120.0), Value(160.0)})}; invoke(t134265, NM(134), SITE(89985), t134266, uint32_t(1)); }); })}; invoke(t134263, NM(204), SITE(89986), t134264, uint32_t(5)); }); });
return undefined;
}
// school 65495
Value w9674(const Call& c) { Globals& G = *now_; (void)c;     Value K_59983 = c[0]; Value i_59984 = c[1]; Value T4_59985 = c[2]; 
if (!truthy(({ const Value t134714[] = {K_59983, i_59984, Value((-40.0)), Value(40.0)}; call(G.wide2_1857, undefined, t134714, uint32_t(4)); }))) {
return undefined;
}
Value P14_59986 = ({ const Value t134715[] = {K_59983, i_59984, T4_59985}; call(G.at5_1856, undefined, t134715, uint32_t(3)); }); Value wall4_59987 = element(G.STRONG_1827, 7.0); double lit6_59988 = (num(({ const Value t134716[] = {K_59983}; call(G.lampOn2_1854, undefined, t134716, uint32_t(1)); })) * 0.3);
for (Walk t134717(listed({Value((-22.0)), Value(2.0)})); t134717.next();) { Value x_59989 = t134717.now();
{
(void)({ const Value t134718[] = {K_59983, P14_59986, get(T4_59985, NM(197), SITE(90291)), add(get(i_59984, NM(72), SITE(90292)), x_59989), made(SHAPE(1601), {x_59989, Value(19.0), Value(3.0), wall4_59987, listed({Value(150.0), Value(84.0), Value(62.0)}), Value(lit6_59988), Value(true)})}; call(G.tinhouse_5525, undefined, t134718, uint32_t(5)); });
(void)({ const Value t134719 = P14_59986; ({ const Value t134720[] = {x_59989, Value(0.0), Value(19.0), Value(0.9), ({ const Value t134721 = T4_59985; ({ const Value t134722[] = {listed({Value(84.0), Value(132.0), Value(150.0)})}; invoke(t134721, NM(197), SITE(90293), t134722, uint32_t(1)); }); }), Value(false)}; invoke(t134719, NM(204), SITE(90294), t134720, uint32_t(6)); }); });
}
}
(void)({ const Value t134723 = P14_59986; ({ const Value t134724[] = {listed({listed({listed({Value(24.0), Value(0.0)}), listed({Value(24.0), Value(8.0)})})}), get(T4_59985, NM(195), SITE(90295)), Value(1.2)}; invoke(t134723, NM(205), SITE(90296), t134724, uint32_t(3)); }); });
{
double w_59990 = (num(get(K_59983, NM(94), SITE(90297))) * 3.0); Value l_59991 = listed({listed({Value(24.0), Value(7.9)})});
{ double e_59992 = 0.0;
for (; (e_59992 <= 6.0); (e_59992 = (e_59992 + 1.0))) {
(void)({ const Value t134726 = l_59991; ({ const Value t134727[] = {listed({Value((24.0 + (e_59992 * 0.45))), Value((7.8 + (0.16 * std::sin((w_59990 - e_59992)))))})}; invoke(t134726, NM(5), SITE(90298), t134727, uint32_t(1)); }); });
} }
{ double e_59993 = 6.0;
for (; (e_59993 >= 0.0); (e_59993 = (e_59993 - 1.0))) {
(void)({ const Value t134729 = l_59991; ({ const Value t134730[] = {listed({Value((24.0 + (e_59993 * 0.45))), Value((6.4 + (0.16 * std::sin((w_59990 - e_59993)))))})}; invoke(t134729, NM(5), SITE(90299), t134730, uint32_t(1)); }); });
} }
(void)({ const Value t134731 = P14_59986; ({ const Value t134732[] = {l_59991, ({ const Value t134733 = T4_59985; ({ const Value t134734[] = {listed({Value(228.0), Value(170.0), Value(62.0)})}; invoke(t134733, NM(197), SITE(90300), t134734, uint32_t(1)); }); })}; invoke(t134731, NM(203), SITE(90301), t134732, uint32_t(2)); }); });
}
if (less(({ const Value t134735 = T4_59985; ({ const Value t134736[] = {Value(2.0)}; invoke(t134735, NM(97), SITE(90302), t134736, uint32_t(1)); }); }), Value(0.7), 0)) {
(void)({ const Value t134737 = P14_59986; ({ const Value t134738[] = {TX(7229), Value(11.5), Value(3.2), Value(1.05), ({ const Value t134739 = K_59983; ({ const Value t134740[] = {G.WHITE10_1824, Value(0.85)}; invoke(t134739, NM(188), SITE(90303), t134740, uint32_t(2)); }); })}; invoke(t134737, NM(60), SITE(90304), t134738, uint32_t(5)); }); });
}
(void)f2452(K_59983, P14_59986, get(T4_59985, NM(197), SITE(90305)), (-25.0), 0.8);
(void)({ double t134741 = (num(get(i_59984, NM(81), SITE(90306))) - 1.4); double t134742 = (num(get(i_59984, NM(74), SITE(90307))) - 3.0); Value t134743 = get(i_59984, NM(72), SITE(90308)); f2458(K_59983, TX(1835), Value(t134741), Value(t134742), Value(7.0), t134743, get(T4_59985, NM(197), SITE(90309)), undefined, undefined); });
(void)({ const Value t134744[] = {K_59983, ({ const Value t134745[] = {K_59983, get(i_59984, NM(72), SITE(90310)), Value(1.4)}; call(G.day10_1819, undefined, t134745, uint32_t(3)); }), Value(function(w9675, "", 0, {K_59983, i_59984}, 2))}; call(G.show_1821, undefined, t134744, uint32_t(3)); });
return undefined;
}
// X 67255
Value f9851(Value a2_60752, Value x_60744, Value m3_60746, Value dir_60748) { 
return add(x_60744, Value(((num(a2_60752) * num(m3_60746)) * num(dir_60748))));
}
Value w9851(const Call& c) { (void)c; const Value x_60744 = c.fn->held_()[0]; const Value m3_60746 = c.fn->held_()[1]; const Value dir_60748 = c.fn->held_()[2]; return Value(f9851(c[0], x_60744, m3_60746, dir_60748)); }
// set6 67370
Value w9866(const Call& c) { (void)c;     Value n3_60825 = c[0]; Value f3_60826 = c[1]; 
return ({ const Value t137315 = global(NM(126), SITE(91997)); ({ const Value t137316[] = {made(SHAPE(9), {n3_60825}), Value(function(w9867, "", 2, {f3_60826}, 2))}; invoke(t137315, NM(127), SITE(91998), t137316, uint32_t(2)); }); });
}
// underlorry 69109
Value w9969(const Call& c) { Globals& G = *now_; (void)c;     Value K_61672 = c[0]; Value q2_61673 = c[1]; Value T4_61674 = c[2]; 
const Value t139695 = T4_61674; needObject(t139695); Value r_61675 = get(t139695, NM(97), SITE(93468)); Value m3_61676 = get(t139695, NM(191), SITE(93469)); Value P14_61677 = ({ const Value t139696[] = {K_61672, get(T4_61674, NM(0), SITE(93470)), get(T4_61674, NM(33), SITE(93471)), m3_61676, get(T4_61674, NM(196), SITE(93472))}; call(G.pen4_1916, undefined, t139696, uint32_t(5)); }); Value f3_61678 = get(T4_61674, NM(134), SITE(93473)); Value H5_61679 = (less(get(q2_61673, NM(74), SITE(93476)), Value(52.0), 0) ? get(get(K_61672, NM(90), SITE(93474)), NM(338), SITE(93475)) : Value(function(w9970, "", 1, {K_61672, q2_61673}, 2)));
(void)({ const Value t139697 = K_61672; ({ const Value t139698[] = {made(SHAPE(1625), {TX(1854), get(q2_61673, NM(78), SITE(93477)), get(q2_61673, NM(81), SITE(93478)), Value(1.0), Value(0.0), Value(8.3), ({ Value t139699 = listed({TX(7277), TX(7288), TX(7289), TX(7290)}); element(t139699, double(i32(num(get(q2_61673, NM(78), SITE(93479)))) & i32(3.0))); }), TX(7291), Value(0.0), Value(1.0), Value(true)}), get(q2_61673, NM(74), SITE(93480)), H5_61679}; invoke(t139697, NM(1442), SITE(93481), t139698, uint32_t(3)); }); });
double sw_61680 = (0.05 * std::sin((num(get(K_61672, NM(94), SITE(93482))) * 0.8)));
(void)({ const Value t139700 = P14_61677; ({ const Value t139701[] = {listed({listed({Value((-1.5)), Value(0.92)}), listed({Value(((-0.2) + sw_61680)), Value(0.12), Value(2.1), Value(0.92)}), listed({Value(((-0.2) + sw_61680)), Value((-0.04)), Value((-1.5)), Value(0.92)})}), ({ const Value t139702[] = {listed({Value(206.0), Value(170.0), Value(86.0)})}; call(f3_61678, undefined, t139702, uint32_t(1)); })}; invoke(t139700, NM(456), SITE(93483), t139701, uint32_t(2)); }); });
(void)({ const Value t139703 = P14_61677; ({ const Value t139704[] = {listed({listed({Value((-0.9)), Value(0.62)}), listed({Value(sw_61680), Value(0.34), Value(1.2), Value(0.62)})}), null, ({ const Value t139705[] = {listed({Value(84.0), Value(100.0), Value(128.0)})}; call(f3_61678, undefined, t139705, uint32_t(1)); })}; invoke(t139703, NM(456), SITE(93484), t139704, uint32_t(3)); }); });
(void)({ const Value t139706 = P14_61677; ({ const Value t139707[] = {Value((-0.96)), Value(0.66), Value(0.12), ({ const Value t139708[] = {listed({Value(160.0), Value(118.0), Value(88.0)})}; call(f3_61678, undefined, t139708, uint32_t(1)); })}; invoke(t139706, NM(207), SITE(93485), t139707, uint32_t(4)); }); });
(void)({ const Value t139709 = P14_61677; ({ const Value t139710[] = {listed({listed({Value(5.2), Value(0.0)}), listed({Value(5.9), Value(0.9)}), listed({Value(6.6), Value(0.0)})}), ({ const Value t139711[] = {listed({Value(192.0), Value(72.0), Value(54.0)})}; call(f3_61678, undefined, t139711, uint32_t(1)); })}; invoke(t139709, NM(203), SITE(93486), t139710, uint32_t(2)); }); });
if (less(({ const Value t139712[] = {Value(1.0)}; call(r_61675, undefined, t139712, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t139713 = K_61672; ({ const Value t139714[] = {Value((num(get(q2_61673, NM(81), SITE(93487))) - 5.6)), get(q2_61673, NM(74), SITE(93488)), ({ Obj* t139715 = object(3); copyInto(t139715, ({ const Value t139716 = K_61672; ({ const Value t139717[] = {get(q2_61673, NM(78), SITE(93489))}; invoke(t139716, NM(323), SITE(93490), t139717, uint32_t(1)); }); })); t139715->put(NM(84), TX(847)); t139715->put(NM(512), TX(1025)); Value{t139715}; })}; invoke(t139713, NM(96), SITE(93491), t139714, uint32_t(3)); }); });
}
return undefined;
}
// citygate 72439
Value w10188(const Call& c) { Globals& G = *now_; (void)c;     Value K_63316 = c[0]; Value i_63317 = c[1]; Value T4_63318 = c[2]; 
Value P14_63319 = ({ const Value t144297[] = {K_63316, i_63317, T4_63318}; call(G.PT2_2025, undefined, t144297, uint32_t(3)); }); Value q2_63320 = listed({Value(200.0), Value(130.0), Value(96.0)}); Value col_63321 = ({ const Value t144298 = T4_63318; ({ const Value t144299[] = {q2_63320}; invoke(t144298, NM(197), SITE(96301), t144299, uint32_t(1)); }); }); Value pale2_63322 = ({ const Value t144300 = T4_63318; ({ const Value t144301[] = {listed({Value(222.0), Value(176.0), Value(134.0)})}; invoke(t144300, NM(197), SITE(96302), t144301, uint32_t(1)); }); });
(void)({ const Value t144302 = P14_63319; ({ const Value t144303[] = {Value((-16.0)), Value(0.0), Value(32.0), Value(7.0), col_63321}; invoke(t144302, NM(204), SITE(96303), t144303, uint32_t(5)); }); });
(void)({ const Value t144304 = P14_63319; ({ const Value t144305[] = {Value((-7.0)), Value(0.0), Value(14.0), Value(10.4), col_63321}; invoke(t144304, NM(204), SITE(96304), t144305, uint32_t(5)); }); });

(void)f10189((-16.0), (-7.0), 7.0, P14_63319, col_63321);
(void)f10189(7.0, 16.0, 7.0, P14_63319, col_63321);
(void)f10189((-7.0), 7.0, 10.4, P14_63319, col_63321);
{ double e_63328 = 0.0;
for (; (e_63328 < 3.0); (e_63328 = (e_63328 + 1.0))) {
(void)({ const Value t144307 = P14_63319; ({ const Value t144308[] = {listed({listed({Value(((-3.4) - (e_63328 * 0.7))), Value(0.0)}), listed({Value(((-3.4) - (e_63328 * 0.7))), Value(3.8)}), listed({Value(((-4.7) - (e_63328 * 0.7))), Value((7.0 + (e_63328 * 0.6))), Value(0.0), Value((7.6 + (e_63328 * 0.6)))}), listed({Value((4.7 + (e_63328 * 0.7))), Value((7.0 + (e_63328 * 0.6))), Value((3.4 + (e_63328 * 0.7))), Value(3.8)}), listed({Value((3.4 + (e_63328 * 0.7))), Value(0.0)})}), (truthy(e_63328) ? null : ({ const Value t144309 = K_63316; ({ const Value t144310[] = {({ const Value t144311 = K_63316; ({ const Value t144312[] = {({ const Value t144313 = get(K_63316, NM(190), SITE(96305)); ({ const Value t144314[] = {listed({Value(72.0), Value(52.0), Value(44.0)})}; invoke(t144313, NM(229), SITE(96306), t144314, uint32_t(1)); }); }), G.OIL_2023, Value((0.4 * num(get(get(K_63316, NM(190), SITE(96307)), NM(179), SITE(96308)))))}; invoke(t144311, NM(189), SITE(96309), t144312, uint32_t(3)); }); })}; invoke(t144309, NM(188), SITE(96310), t144310, uint32_t(1)); }); })), pale2_63322}; invoke(t144307, NM(456), SITE(96311), t144308, uint32_t(3)); }); });
} }
(void)({ const Value t144315 = P14_63319; ({ const Value t144316[] = {listed({listed({listed({Value((-6.4)), Value(9.4)}), listed({Value(6.4), Value(9.4)})}), listed({listed({Value((-6.4)), Value(8.9)}), listed({Value(6.4), Value(8.9)})})}), pale2_63322, Value(1.0)}; invoke(t144315, NM(205), SITE(96312), t144316, uint32_t(3)); }); });
for (Walk t144317(listed({Value((-12.0)), Value(12.0)})); t144317.next();) { Value a2_63329 = t144317.now();
(void)({ Value t144320 = add(get(i_63317, NM(81), SITE(96313)), a2_63329); double t144321 = (num(get(i_63317, NM(74), SITE(96314))) - 0.4); double t144322 = double(i32(num(a2_63329)) & i32(7.0)); Value t144323 = get(T4_63318, NM(197), SITE(96315)); Value t144324 = ({ 0.0; undefined; }); f2458(K_63316, TX(7340), t144320, Value(t144321), Value(8.0), Value(t144322), t144323, t144324, ({ const Value t144318 = P14_63319; ({ const Value t144319[] = {Value(0.0)}; invoke(t144318, NM(198), SITE(96316), t144319, uint32_t(1)); }); })); });
}
if (less(get(get(K_63316, NM(190), SITE(96317)), NM(179), SITE(96318)), Value(0.01), 1)) {
(void)({ const Value t144325[] = {K_63316, P14_63319, listed({listed({Value((-5.4)), Value(3.6)}), listed({Value(5.4), Value(3.6)})}), G.OIL_2023, Value(1.0), Value(4.0)}; call(G.lampRow_1966, undefined, t144325, uint32_t(6)); });
}
return undefined;
}
// carpets 72898
Value w10237(const Call& c) { Globals& G = *now_; (void)c;     Value K_63650 = c[0]; Value q2_63651 = c[1]; Value T4_63652 = c[2]; 
Value P14_63653 = ({ const Value t145346[] = {K_63650, get(T4_63652, NM(0), SITE(96951)), get(T4_63652, NM(33), SITE(96952)), get(T4_63652, NM(191), SITE(96953)), get(T4_63652, NM(196), SITE(96954))}; call(G.pen4_1916, undefined, t145346, uint32_t(5)); }); Value f3_63654 = get(T4_63652, NM(134), SITE(96955));
(void)({ const Value t145347 = P14_63653; ({ const Value t145348[] = {listed({listed({listed({Value((-4.2)), Value(0.0)}), listed({Value((-4.2)), Value(2.3)})}), listed({listed({Value(4.2), Value(0.0)}), listed({Value(4.2), Value(2.3)})}), listed({listed({Value((-4.2)), Value(2.2)}), listed({Value(4.2), Value(2.2)})})}), ({ const Value t145349[] = {listed({Value(140.0), Value(112.0), Value(88.0)})}; call(f3_63654, undefined, t145349, uint32_t(1)); }), Value(Jmax(1.1, (0.1 * num(get(T4_63652, NM(191), SITE(96956))))))}; invoke(t145347, NM(205), SITE(96957), t145348, uint32_t(3)); }); });
{ double e_63655 = 0.0;
for (; (e_63655 < 6.0); (e_63655 = (e_63655 + 1.0))) {
{
double a2_63656 = ((-4.0) + (e_63655 * 1.36)); Value q0_63657 = ({ Value t145352 = listed({listed({Value(176.0), Value(54.0), Value(48.0)}), listed({Value(206.0), Value(142.0), Value(66.0)}), listed({Value(62.0), Value(84.0), Value(124.0)}), listed({Value(150.0), Value(70.0), Value(62.0)}), listed({Value(110.0), Value(120.0), Value(82.0)}), listed({Value(222.0), Value(206.0), Value(172.0)})}); element(t145352, Jmod(double(i32(num(({ double t145351 = e_63655; add(Value(t145351), get(q2_63651, NM(78), SITE(96958))); }))) & i32(255.0)), 6.0)); });
(void)({ const Value t145353 = P14_63653; ({ const Value t145354[] = {Value(a2_63656), Value(0.34), Value(1.24), Value(1.86), ({ const Value t145355[] = {q0_63657}; call(f3_63654, undefined, t145355, uint32_t(1)); })}; invoke(t145353, NM(204), SITE(96959), t145354, uint32_t(5)); }); });
if (less(get(T4_63652, NM(191), SITE(96960)), Value(5.0), 1)) {
{
(void)({ const Value t145356 = P14_63653; ({ const Value t145357[] = {Value((a2_63656 + 0.16)), Value(0.54), Value(0.92), Value(1.46), ({ const Value t145358[] = {({ const Value t145359 = K_63650; ({ const Value t145360[] = {q0_63657, listed({Value(232.0), Value(214.0), Value(176.0)}), Value(0.3)}; invoke(t145359, NM(189), SITE(96961), t145360, uint32_t(3)); }); })}; call(f3_63654, undefined, t145358, uint32_t(1)); }), Value(false)}; invoke(t145356, NM(204), SITE(96962), t145357, uint32_t(6)); }); });
(void)({ const Value t145361 = P14_63653; ({ const Value t145362[] = {listed({listed({Value((a2_63656 + 0.62)), Value(0.74)}), listed({Value((a2_63656 + 0.3)), Value(1.26)}), listed({Value((a2_63656 + 0.62)), Value(1.8)}), listed({Value((a2_63656 + 0.94)), Value(1.26)})}), ({ const Value t145363[] = {q0_63657}; call(f3_63654, undefined, t145363, uint32_t(1)); }), Value(false)}; invoke(t145361, NM(203), SITE(96963), t145362, uint32_t(3)); }); });
(void)({ const Value t145364 = P14_63653; ({ const Value t145365[] = {listed({listed({listed({Value((a2_63656 + 0.08)), Value(0.34)}), listed({Value((a2_63656 + 0.08)), Value(0.22)})}), listed({listed({Value((a2_63656 + 0.6)), Value(0.34)}), listed({Value((a2_63656 + 0.6)), Value(0.22)})}), listed({listed({Value((a2_63656 + 1.14)), Value(0.34)}), listed({Value((a2_63656 + 1.14)), Value(0.22)})})}), get(T4_63652, NM(196), SITE(96964)), Value(0.7)}; invoke(t145364, NM(205), SITE(96965), t145365, uint32_t(3)); }); });
}
}
}
} }
(void)({ Value t145366 = add(get(q2_63651, NM(81), SITE(96966)), Value(5.2)); Value t145367 = get(q2_63651, NM(74), SITE(96967)); f2732(K_63650, t145366, t145367, get(q2_63651, NM(78), SITE(96968)), Value((-1.0)), undefined); });
return undefined;
}
// ground 74958
Value w10412(const Call& c) { Globals& G = *now_; (void)c;     Value d_64273 = c[0]; 
return ({ const Value t146688[] = {d_64273}; call(G.rice_1923, undefined, t146688, uint32_t(1)); });
}
// function 76670
Value w10514(const Call& c) { (void)c;     Value x_64797 = c[0]; 
return listed({listed({listed({x_64797, Value(2.3)}), listed({Value((num(x_64797) - 1.2)), Value(1.7)}), listed({Value((num(x_64797) - 1.0)), Value(0.6)})}), listed({listed({add(x_64797, Value(0.4)), Value(2.3)}), listed({add(x_64797, Value(1.0)), Value(1.5)}), listed({add(x_64797, Value(1.4)), Value(0.6)})})});
}
// stilthouse 76684
Value w10516(const Call& c) { Globals& G = *now_; (void)c;     Value K_64800 = c[0]; Value i_64801 = c[1]; Value T4_64802 = c[2]; 
const Value t147970 = T4_64802; needObject(t147970); Value r_64803 = get(t147970, NM(97), SITE(98425)); Value P14_64804 = ({ const Value t147971[] = {K_64800, i_64801, T4_64802}; call(G.float_2155, undefined, t147971, uint32_t(3)); }); double w_64805 = (9.0 + (3.0 * num(({ const Value t147972[] = {Value(1.0)}; call(r_64803, undefined, t147972, uint32_t(1)); })))); Value q2_64806 = ({ const Value t147973 = T4_64802; ({ const Value t147974[] = {({ Value t147975 = G.CONCH_2152; element(t147975, Jmod(num(get(i_64801, NM(72), SITE(98426))), 6.0)); })}; invoke(t147973, NM(197), SITE(98427), t147974, uint32_t(1)); }); }); Value wood4_64807 = ({ const Value t147976 = T4_64802; ({ const Value t147977[] = {listed({Value(146.0), Value(124.0), Value(98.0)})}; invoke(t147976, NM(197), SITE(98428), t147977, uint32_t(1)); }); });
(void)({ const Value t147978 = P14_64804; ({ const Value t147979[] = {({ const Value t147982 = ({ const Value t147980 = global(NM(126), SITE(98429)); ({ const Value t147981[] = {made(SHAPE(9), {Value(7.0)}), Value(function(w10517, "", 2, {Value(w_64805)}, 2))}; invoke(t147980, NM(127), SITE(98430), t147981, uint32_t(2)); }); }); ({ const Value t147983[] = {listed({listed({listed({Value((((-w_64805) / 2.0) - 2.0)), Value(0.4)}), listed({Value(((w_64805 / 2.0) + 2.0)), Value(3.0)})})})}; invoke(t147982, NM(360), SITE(98431), t147983, uint32_t(1)); }); }), wood4_64807, Value(Jmax(1.1, (0.22 * num(get(P14_64804, NM(191), SITE(98432))))))}; invoke(t147978, NM(205), SITE(98433), t147979, uint32_t(3)); }); });
(void)({ const Value t147984 = P14_64804; ({ const Value t147985[] = {Value((((-w_64805) / 2.0) - 2.6)), Value(3.3), Value((w_64805 + 5.2)), Value(0.4), wood4_64807}; invoke(t147984, NM(204), SITE(98434), t147985, uint32_t(5)); }); });
(void)({ const Value t147986 = P14_64804; ({ const Value t147987[] = {listed({listed({listed({Value((((-w_64805) / 2.0) - 2.6)), Value(4.7)}), listed({Value(((-w_64805) / 2.0)), Value(4.7)})}), listed({listed({Value((w_64805 / 2.0)), Value(4.7)}), listed({Value(((w_64805 / 2.0) + 2.6)), Value(4.7)})}), listed({listed({Value((((-w_64805) / 2.0) - 2.6)), Value(3.6)}), listed({Value((((-w_64805) / 2.0) - 2.6)), Value(4.7)})}), listed({listed({Value(((w_64805 / 2.0) + 2.6)), Value(3.6)}), listed({Value(((w_64805 / 2.0) + 2.6)), Value(4.7)})})}), wood4_64807}; invoke(t147986, NM(205), SITE(98435), t147987, uint32_t(2)); }); });
(void)({ const Value t147988 = P14_64804; ({ const Value t147989[] = {Value(((-w_64805) / 2.0)), Value(3.7), Value(w_64805), Value(3.2), q2_64806}; invoke(t147988, NM(204), SITE(98436), t147989, uint32_t(5)); }); });
(void)({ const Value t147990 = P14_64804; ({ const Value t147991[] = {listed({listed({Value((((-w_64805) / 2.0) - 0.8)), Value(6.8)}), listed({Value(((-w_64805) * 0.3)), Value(9.2)}), listed({Value((w_64805 * 0.3)), Value(9.2)}), listed({Value(((w_64805 / 2.0) + 0.8)), Value(6.8)})}), ({ const Value t147992 = T4_64802; ({ const Value t147993[] = {({ Value t147994 = G.TIN3_2151; element(t147994, Jmod(num(get(i_64801, NM(72), SITE(98437))), 3.0)); })}; invoke(t147992, NM(197), SITE(98438), t147993, uint32_t(1)); }); })}; invoke(t147990, NM(203), SITE(98439), t147991, uint32_t(2)); }); });
(void)({ const Value t147995 = P14_64804; ({ const Value t147996[] = {Value(((-w_64805) * 0.34)), Value(4.7), Value(1.6), Value(1.4), ({ const Value t147997[] = {K_64800, ({ const Value t147998[] = {Value(2.0)}; call(r_64803, undefined, t147998, uint32_t(1)); })}; call(G.pane3_1915, undefined, t147997, uint32_t(2)); })}; invoke(t147995, NM(204), SITE(98440), t147996, uint32_t(5)); }); });
(void)({ const Value t147999 = P14_64804; ({ const Value t148000[] = {Value((w_64805 * 0.16)), Value(4.7), Value(1.6), Value(1.4), ({ const Value t148001[] = {K_64800, ({ const Value t148002[] = {Value(3.0)}; call(r_64803, undefined, t148002, uint32_t(1)); })}; call(G.pane3_1915, undefined, t148001, uint32_t(2)); })}; invoke(t147999, NM(204), SITE(98441), t148000, uint32_t(5)); }); });
(void)({ const Value t148003 = P14_64804; ({ const Value t148004[] = {Value((-0.6)), Value(3.7), Value(1.2), Value(2.3), ({ const Value t148005 = T4_64802; ({ const Value t148006[] = {listed({Value(86.0), Value(122.0), Value(128.0)})}; invoke(t148005, NM(197), SITE(98442), t148006, uint32_t(1)); }); })}; invoke(t148003, NM(204), SITE(98443), t148004, uint32_t(5)); }); });
(void)({ const Value t148007[] = {K_64800, P14_64804, Value(((w_64805 / 2.0) + 6.0)), Value(5.0), ({ const Value t148008 = T4_64802; ({ const Value t148009[] = {listed({Value(226.0), Value(226.0), Value(218.0)})}; invoke(t148008, NM(197), SITE(98444), t148009, uint32_t(1)); }); }), made(SHAPE(470), {Value(0.7)})}; call(G.boat2_2140, undefined, t148007, uint32_t(6)); });
{ double e_64810 = 0.0;
for (; (e_64810 < 5.0); (e_64810 = (e_64810 + 1.0))) {
{
(void)({ Value t148016 = get(K_64800, NM(99), SITE(98449)); ({ const Value t148015 = ({ const Value t148011 = K_64800; ({ const Value t148012[] = {({ const Value t148013 = K_64800; ({ const Value t148014[] = {get(get(K_64800, NM(190), SITE(98445)), NM(62), SITE(98446)), G.BLACK13_2144, Value(0.2)}; invoke(t148013, NM(189), SITE(98447), t148014, uint32_t(3)); }); }), Value((0.24 - (0.035 * e_64810)))}; invoke(t148011, NM(188), SITE(98448), t148012, uint32_t(2)); }); }); set(t148016, NM(49), t148015, SITE(98450)); t148015; }); });
double d_64811 = ({ double t148019 = ((num(({ const Value t148017[] = {Value((30.0 + e_64810))}; call(r_64803, undefined, t148017, uint32_t(1)); })) - 0.5) * 1.6); (t148019 + (0.25 * std::sin(({ double t148018 = (num(get(K_64800, NM(94), SITE(98451))) * 0.7); (t148018 + (e_64810 * 1.9)); })))); }); double g_64812 = ((w_64805 + 3.0) - (e_64810 * 1.1));
(void)({ const Value t148020 = get(K_64800, NM(99), SITE(98452)); ({ const Value t148021[] = {({ const Value t148022 = P14_64804; ({ const Value t148023[] = {Value((d_64811 - (g_64812 / 2.0)))}; invoke(t148022, NM(76), SITE(98453), t148023, uint32_t(1)); }); }), ({ const Value t148024 = P14_64804; ({ const Value t148025[] = {Value(((-0.1) - (e_64810 * 0.42)))}; invoke(t148024, NM(198), SITE(98454), t148025, uint32_t(1)); }); }), Value((g_64812 * num(get(P14_64804, NM(191), SITE(98455))))), Value((0.26 * num(get(P14_64804, NM(191), SITE(98456)))))}; invoke(t148020, NM(235), SITE(98457), t148021, uint32_t(4)); }); });
}
} }
return undefined;
}
// mat5 77970
Value f10628(Value q2_65607, Value K_65597, Value T4_65600) { 
return ({ const Value t150585 = K_65597; ({ const Value t150586[] = {({ const Value t150587 = T4_65600; ({ const Value t150588[] = {q2_65607}; invoke(t150587, NM(601), SITE(100117), t150588, uint32_t(1)); }); })}; invoke(t150585, NM(188), SITE(100118), t150586, uint32_t(1)); }); });
}
Value w10628(const Call& c) { (void)c; const Value K_65597 = c.fn->held_()[0]; const Value T4_65600 = c.fn->held_()[1]; return Value(f10628(c[0], K_65597, T4_65600)); }
// regatta 78828
Value w10671(const Call& c) { Globals& G = *now_; (void)c;     Value K_65831 = c[0]; Value i_65832 = c[1]; Value T4_65833 = c[2]; 
const Value t151044 = T4_65833; needObject(t151044); Value r_65834 = get(t151044, NM(97), SITE(100348)); double w_65835 = (num(get(K_65831, NM(94), SITE(100349))) * 1.1);
{ double e_65836 = 8.0;
for (; (e_65836 >= 0.0); (e_65836 = (e_65836 - 1.0))) {
{
const Value t151049 = listOf(({ const Value t151046[] = {Value(({ double t151048 = (w_65835 + (num(({ const Value t151047[] = {Value(e_65836)}; call(r_65834, undefined, t151047, uint32_t(1)); })) * 60.0)); (t151048 + (e_65836 * 44.0)); })), Value(1.0), Value(110.0), Value(6.0)}; call(G.lap_1712, undefined, t151046, uint32_t(4)); })); Value u_65837 = element(t151049, 0.0); Value off3_65838 = element(t151049, 1.0); Value turned3_65839 = element(t151049, 2.0); Value z_65840 = add(({ Value t151050 = get(i_65832, NM(74), SITE(100350)); add(t151050, Value((e_65836 * 14.0))); }), off3_65838); double cl_65841 = (1.0 - num(({ const Value t151051[] = {get(get(K_65831, NM(190), SITE(100351)), NM(179), SITE(100352)), Value(0.55), Value(0.9)}; call(G.ease_28, undefined, t151051, uint32_t(3)); }))); double m3_65842 = ({ Value t151052 = get(K_65831, NM(154), SITE(100353)); (num(t151052) / num(add(z_65840, get(K_65831, NM(249), SITE(100354))))); });
if ((cl_65841 < 0.02)) {
continue;
}
Value P14_65843 = ({ const Value t151053[] = {K_65831, ({ const Value t151054 = K_65831; ({ const Value t151055[] = {add(get(i_65832, NM(81), SITE(100355)), u_65837), z_65840}; invoke(t151054, NM(260), SITE(100356), t151055, uint32_t(2)); }); }), ({ const Value t151056 = K_65831; ({ const Value t151057[] = {Value((0.1 * std::sin(num(({ Value t151058 = get(K_65831, NM(94), SITE(100357)); add(t151058, Value(e_65836)); }))))), z_65840}; invoke(t151056, NM(261), SITE(100358), t151057, uint32_t(2)); }); }), Value(m3_65842), get(T4_65833, NM(195), SITE(100359)), ({ const Value t151059[] = {turned3_65839, Value(0.3)}; call(G.broad_1713, undefined, t151059, uint32_t(2)); })}; call(G.pen4_1916, undefined, t151053, uint32_t(6)); }); const Value t151060 = K_65831; needObject(t151060); Value c2_65844 = get(t151060, NM(99), SITE(100360)); double h4_65845 = (9.0 + (3.0 * num(({ const Value t151061[] = {Value((20.0 + e_65836))}; call(r_65834, undefined, t151061, uint32_t(1)); })))); double lean5_65846 = (0.16 + (0.05 * std::sin(({ double t151062 = (num(get(K_65831, NM(94), SITE(100361))) * 0.5); (t151062 + e_65836); })))); Value f3_65847 = get(T4_65833, NM(197), SITE(100362)); Value g0_65848 = get(c2_65844, NM(151), SITE(100363));
(void)({ const double t151063 = (num(g0_65848) * cl_65841); set(c2_65844, NM(151), Value(t151063), SITE(100364)); t151063; });

(void)({ const Value t151064[] = {K_65831, P14_65843, Value(0.0), Value(7.4), ({ const Value t151065[] = {(truthy(Jmod(e_65836, 3.0)) ? listed({Value(236.0), Value(236.0), Value(230.0)}) : ({ Value t151066 = G.TRIMS_2255; element(t151066, Jmod(e_65836, 5.0)); }))}; call(f3_65847, undefined, t151065, uint32_t(1)); }), made(SHAPE(470), {Value(0.7)})}; call(G.boat2_2140, undefined, t151064, uint32_t(6)); });
(void)({ const Value t151067 = P14_65843; ({ const Value t151068[] = {listed({f10672(0.2, 1.0, lean5_65846), f10672(0.2, h4_65845, lean5_65846), f10672((-3.2), 1.2, lean5_65846)}), ({ const Value t151069[] = {listed({Value(242.0), Value(242.0), Value(236.0)})}; call(f3_65847, undefined, t151069, uint32_t(1)); })}; invoke(t151067, NM(203), SITE(100365), t151068, uint32_t(2)); }); });
(void)({ const Value t151070 = P14_65843; ({ const Value t151071[] = {listed({f10672(0.6, (h4_65845 * 0.86), lean5_65846), f10672(3.6, 0.9, lean5_65846), f10672(0.8, 1.0, lean5_65846)}), ({ const Value t151072[] = {(truthy(Jmod(e_65836, 2.0)) ? listed({Value(242.0), Value(242.0), Value(236.0)}) : ({ Value t151074 = G.TRIMS_2255; element(t151074, Jmod(num(({ double t151073 = e_65836; add(Value(t151073), get(i_65832, NM(72), SITE(100366))); })), 5.0)); }))}; call(f3_65847, undefined, t151072, uint32_t(1)); })}; invoke(t151070, NM(203), SITE(100367), t151071, uint32_t(2)); }); });
(void)({ const Value t151075 = P14_65843; ({ const Value t151076[] = {listed({listed({f10672(0.4, 0.6, lean5_65846), f10672(0.4, (h4_65845 + 0.4), lean5_65846)})}), ({ const Value t151077[] = {listed({Value(190.0), Value(190.0), Value(184.0)})}; call(f3_65847, undefined, t151077, uint32_t(1)); }), Value(1.0)}; invoke(t151075, NM(205), SITE(100368), t151076, uint32_t(3)); }); });
(void)({ const Value t151078[] = {K_65831, P14_65843, Value((-2.2)), Value(0.8), ({ const Value t151079[] = {listed({Value(72.0), Value(110.0), Value(126.0)})}; call(f3_65847, undefined, t151079, uint32_t(1)); }), ({ const Value t151080[] = {listed({Value(188.0), Value(146.0), Value(116.0)})}; call(f3_65847, undefined, t151080, uint32_t(1)); })}; call(G.body_2227, undefined, t151078, uint32_t(6)); });
(void)({ const Value t151081 = g0_65848; set(c2_65844, NM(151), t151081, SITE(100369)); t151081; });
}
} }
return undefined;
}
// function 78930
Value w10679(const Call& c) { (void)c;     Value __65916 = c[0]; Value e_65917 = c[1]; 
return listed({listed({Value((-28.6)), Value((6.6 + (num(e_65917) * 3.4)))}), listed({Value((-15.0)), Value((6.6 + (num(e_65917) * 3.4)))})});
}
// D9 79453
double f10729(Value x_66281) { Globals& G = *now_; 
double a2_66282 = std::fabs(num(x_66281));
return ((a2_66282 < 183.0) ? 57.0 : ({ double t152565 = (57.0 * (1.0 - num(({ const Value t152563[] = {Value(a2_66282), Value(183.0), Value(2100.0)}; call(G.ease_28, undefined, t152563, uint32_t(3)); })))); (t152565 + (6.0 * num(({ const Value t152564[] = {Value(a2_66282), Value(1500.0), Value(2100.0)}; call(G.ease_28, undefined, t152564, uint32_t(3)); })))); }));
}
// Q 79818
Value f10768(Value l_66544) { 
return ({ const Value t153435 = l_66544; ({ const Value t153436[] = {Value(function(w10769, "", 1, {}, 2))}; invoke(t153435, NM(41), SITE(101621), t153436, uint32_t(1)); }); });
}
// function 79818
Value w10769(const Call& c) { (void)c;     const Value t153437 = listOf(c[0]); Value x_66545 = element(t153437, 0.0); Value y_66546 = element(t153437, 1.0); 
return f10767(x_66545, y_66546);
}
// function 80106
Value w10799(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_66747 = c.fn->held_()[0]; const double dir_66749 = num(c.fn->held_()[1]); const Value u_66750 = c.fn->held_()[2]; const Value K_66746 = c.fn->held_()[3]; const Value T4_66748 = c.fn->held_()[4]; const Value f3_66752 = c.fn->held_()[5];   
Value X_66753 = ({ Value t154048 = get(q2_66747, NM(81), SITE(101971)); add(t154048, Value((dir_66749 * num(u_66750)))); }); const Value t154050 = listOf(({ const Value t154049[] = {K_66746, X_66753, get(q2_66747, NM(74), SITE(101972))}; call(G.foot4_1958, undefined, t154049, uint32_t(3)); })); Value x_66754 = element(t154050, 0.0); Value y_66755 = element(t154050, 1.0); Value m3_66756 = element(t154050, 2.0); Value P14_66757 = ({ const Value t154051[] = {K_66746, x_66754, y_66755, m3_66756, get(T4_66748, NM(196), SITE(101973)), Value(dir_66749)}; call(G.pen4_1916, undefined, t154051, uint32_t(6)); }); Value w_66758 = ({ const Value t154052[] = {listed({Value(240.0), Value(238.0), Value(230.0)})}; call(f3_66752, undefined, t154052, uint32_t(1)); }); Value red_66759 = ({ const Value t154053[] = {listed({Value(168.0), Value(52.0), Value(50.0)})}; call(f3_66752, undefined, t154053, uint32_t(1)); });
(void)({ const Value t154054 = K_66746; ({ const Value t154055[] = {TX(958), add(X_66753, Value((dir_66749 * 3.4))), get(q2_66747, NM(74), SITE(101974)), made(SHAPE(1678), {Value(dir_66749), Value((num(u_66750) * 1.6)), get(K_66746, NM(94), SITE(101975)), ({ Value t154056 = listed({TX(6068), TX(6651), TX(6652)}); element(t154056, Jmod(double(i32(num(get(q2_66747, NM(78), SITE(101976)))) & i32(1023.0)), 3.0)); }), TX(614)})}; invoke(t154054, NM(914), SITE(101977), t154055, uint32_t(4)); }); });
(void)({ const Value t154057 = P14_66757; ({ const Value t154058[] = {listed({listed({listed({Value(1.2), Value(0.8)}), listed({Value(3.9), Value(1.04)})})}), ({ const Value t154059[] = {listed({Value(92.0), Value(66.0), Value(50.0)})}; call(f3_66752, undefined, t154059, uint32_t(1)); }), Value(Jmax(1.3, (0.08 * num(m3_66756))))}; invoke(t154057, NM(205), SITE(101978), t154058, uint32_t(3)); }); });
(void)({ const Value t154060 = P14_66757; ({ const Value t154061[] = {listed({listed({Value((-1.9)), Value(0.7)}), listed({Value((-2.2)), Value(1.3)}), listed({Value((-1.3)), Value(1.2)}), listed({Value((-1.1)), Value(0.86)}), listed({Value(0.2), Value(0.86)}), listed({Value(0.4), Value(1.3)}), listed({Value(1.1), Value(1.3)}), listed({Value(1.3), Value(0.7)})}), w_66758}; invoke(t154060, NM(456), SITE(101979), t154061, uint32_t(2)); }); });
(void)({ const Value t154062 = P14_66757; ({ const Value t154063[] = {Value((-1.9)), Value(1.2), Value(0.7), Value(0.14), red_66759, Value(false)}; invoke(t154062, NM(204), SITE(101980), t154063, uint32_t(6)); }); });
(void)({ const Value t154064 = P14_66757; ({ const Value t154065[] = {listed({listed({listed({Value((-1.9)), Value(1.2)}), listed({Value((-1.9)), Value(2.5)})}), listed({listed({Value(1.0), Value(1.2)}), listed({Value(1.0), Value(2.5)})})}), ({ const Value t154066[] = {listed({Value(92.0), Value(66.0), Value(50.0)})}; call(f3_66752, undefined, t154066, uint32_t(1)); }), Value(1.2)}; invoke(t154064, NM(205), SITE(101981), t154065, uint32_t(3)); }); });
(void)({ const Value t154067 = P14_66757; ({ const Value t154068[] = {listed({listed({Value((-2.2)), Value(2.4)}), listed({Value((-1.6)), Value(2.8)}), listed({Value(0.9), Value(2.8)}), listed({Value(1.4), Value(2.4)})}), red_66759}; invoke(t154067, NM(203), SITE(101982), t154068, uint32_t(2)); }); });
if (less(m3_66756, Value(4.0), 1)) {
(void)({ const Value t154069 = P14_66757; ({ const Value t154070[] = {listed({({ const Value t154071 = global(NM(126), SITE(101983)); ({ const Value t154072[] = {made(SHAPE(9), {Value(19.0)}), Value(function(w10800, "", 2, {}, 2))}; invoke(t154071, NM(127), SITE(101984), t154072, uint32_t(2)); }); })}), w_66758, Value(1.0)}; invoke(t154069, NM(205), SITE(101985), t154070, uint32_t(3)); }); });
}
for (Walk t154073(listed({listed({Value((-1.3)), Value(0.56)}), listed({Value(0.9), Value(0.46)})})); t154073.next();) { const Value t154074 = listOf(t154073.now()); Value a__66762 = element(t154074, 0.0); Value r_66763 = element(t154074, 1.0);
{
const Value t154075 = K_66746; needObject(t154075); Value c2_66764 = get(t154075, NM(99), SITE(101986));
(void)({ const Value t154076 = c2_66764; invoke(t154076, NM(132), SITE(101987), nullptr, uint32_t(0)); });
(void)({ const Value t154077 = c2_66764; ({ const Value t154078[] = {({ const Value t154079 = P14_66757; ({ const Value t154080[] = {a__66762}; invoke(t154079, NM(76), SITE(101988), t154080, uint32_t(1)); }); }), ({ const Value t154081 = P14_66757; ({ const Value t154082[] = {r_66763}; invoke(t154081, NM(198), SITE(101989), t154082, uint32_t(1)); }); }), Value((num(r_66763) * num(m3_66756))), Value(0.0), Value(G.TAU40_2208)}; invoke(t154077, NM(146), SITE(101990), t154078, uint32_t(5)); }); });
(void)({ const Value t154084 = ({ const Value t154083[] = {listed({Value(112.0), Value(78.0), Value(56.0)})}; call(f3_66752, undefined, t154083, uint32_t(1)); }); set(c2_66764, NM(131), t154084, SITE(101991)); t154084; });
(void)({ const double t154085 = Jmax(1.2, (0.09 * num(m3_66756))); set(c2_66764, NM(135), Value(t154085), SITE(101992)); t154085; });
(void)({ const Value t154086 = c2_66764; invoke(t154086, NM(136), SITE(101993), nullptr, uint32_t(0)); });
(void)({ const double t154087 = 0.8; set(c2_66764, NM(135), Value(t154087), SITE(101994)); t154087; });
(void)({ const Value t154088 = c2_66764; invoke(t154088, NM(132), SITE(101995), nullptr, uint32_t(0)); });
{ double e_66765 = 0.0;
for (; (e_66765 < 4.0); (e_66765 = (e_66765 + 1.0))) {
{
double g_66766 = ({ double t154090 = (num(u_66750) / num(r_66763)); (t154090 + ((e_66765 * M_PI) / 4.0)); });
(void)({ const Value t154091 = c2_66764; ({ const Value t154092[] = {({ const Value t154093 = P14_66757; ({ const Value t154094[] = {Value((num(a__66762) - (std::cos(g_66766) * num(r_66763))))}; invoke(t154093, NM(76), SITE(101996), t154094, uint32_t(1)); }); }), ({ const Value t154095 = P14_66757; ({ const Value t154096[] = {Value((num(r_66763) - (std::sin(g_66766) * num(r_66763))))}; invoke(t154095, NM(198), SITE(101997), t154096, uint32_t(1)); }); })}; invoke(t154091, NM(139), SITE(101998), t154092, uint32_t(2)); }); });
(void)({ const Value t154097 = c2_66764; ({ const Value t154098[] = {({ const Value t154099 = P14_66757; ({ const Value t154100[] = {add(a__66762, Value((std::cos(g_66766) * num(r_66763))))}; invoke(t154099, NM(76), SITE(101999), t154100, uint32_t(1)); }); }), ({ const Value t154101 = P14_66757; ({ const Value t154102[] = {add(r_66763, Value((std::sin(g_66766) * num(r_66763))))}; invoke(t154101, NM(198), SITE(102000), t154102, uint32_t(1)); }); })}; invoke(t154097, NM(138), SITE(102001), t154098, uint32_t(2)); }); });
}
} }
(void)({ const Value t154103 = c2_66764; invoke(t154103, NM(136), SITE(102002), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t154104[] = {K_66746, P14_66757, Value(0.7), Value(1.24), ({ const Value t154105[] = {listed({Value(52.0), Value(54.0), Value(64.0)})}; call(f3_66752, undefined, t154105, uint32_t(1)); }), ({ const Value t154106[] = {listed({Value(188.0), Value(146.0), Value(116.0)})}; call(f3_66752, undefined, t154106, uint32_t(1)); })}; call(G.body_2227, undefined, t154104, uint32_t(6)); });
(void)({ const Value t154107 = P14_66757; ({ const Value t154108[] = {Value(0.54), Value(2.08), Value(0.34), Value(0.2), ({ const Value t154109[] = {listed({Value(42.0), Value(42.0), Value(46.0)})}; call(f3_66752, undefined, t154109, uint32_t(1)); }), Value(false)}; invoke(t154107, NM(204), SITE(102003), t154108, uint32_t(6)); }); });
(void)({ const Value t154110[] = {K_66746, P14_66757, Value((-1.5)), Value(1.26), ({ const Value t154111[] = {({ Value t154112 = G.SHADE_2149; element(t154112, Jmod(double(i32(num(get(q2_66747, NM(78), SITE(102004)))) & i32(1023.0)), 6.0)); })}; call(f3_66752, undefined, t154111, uint32_t(1)); }), ({ const Value t154113[] = {listed({Value(212.0), Value(170.0), Value(138.0)})}; call(f3_66752, undefined, t154113, uint32_t(1)); })}; call(G.body_2227, undefined, t154110, uint32_t(6)); });
(void)({ const Value t154114[] = {K_66746, P14_66757, Value((-0.9)), Value(1.2), ({ const Value t154115[] = {({ Value t154116 = G.SHADE_2149; element(t154116, Jmod((double(i32(num(get(q2_66747, NM(78), SITE(102005)))) & i32(1023.0)) + 2.0), 6.0)); })}; call(f3_66752, undefined, t154115, uint32_t(1)); }), ({ const Value t154117[] = {listed({Value(150.0), Value(108.0), Value(84.0)})}; call(f3_66752, undefined, t154117, uint32_t(1)); })}; call(G.body_2227, undefined, t154114, uint32_t(6)); });
(void)({ const Value t154118[] = {K_66746, P14_66757, listed({listed({Value(1.2), Value(1.7)})}), G.WARM15_2210, Value(1.0), Value(3.0)}; call(G.lampRow_1966, undefined, t154118, uint32_t(6)); });
return undefined;
}
// launchcrowd 80180
Value w10808(const Call& c) { Globals& G = *now_; (void)c;     Value K_66804 = c[0]; Value q2_66805 = c[1]; Value T4_66806 = c[2]; 
Value P14_66807 = ({ const Value t154206[] = {K_66804, T4_66806}; call(G.S0_2259, undefined, t154206, uint32_t(2)); }); Value f3_66808 = get(T4_66806, NM(134), SITE(102055));
{ double e_66810 = 0.0;
for (; (e_66810 < 5.0); (e_66810 = (e_66810 + 1.0))) {
{
double a2_66811 = ((-4.5) + (e_66810 * 2.1));
(void)({ const Value t154208 = P14_66807; ({ const Value t154209[] = {listed({listed({listed({Value((a2_66811 - 0.3)), Value(0.0)}), listed({Value((a2_66811 + 0.2)), Value(0.5)}), listed({Value((a2_66811 - 0.3)), Value(0.5)}), listed({Value((a2_66811 + 0.2)), Value(0.0)})}), listed({listed({Value((a2_66811 - 0.3)), Value(0.5)}), listed({Value((a2_66811 - 0.42)), Value(1.05)})})}), ({ const Value t154210[] = {({ Value t154212 = G.SHADE_2149; element(t154212, Jmod(double(i32(num(({ double t154211 = e_66810; add(Value(t154211), get(q2_66805, NM(78), SITE(102056))); }))) & i32(1023.0)), 6.0)); })}; call(f3_66808, undefined, t154210, uint32_t(1)); }), Value(Jmax(1.2, (0.07 * num(get(T4_66806, NM(191), SITE(102057))))))}; invoke(t154208, NM(205), SITE(102058), t154209, uint32_t(3)); }); });
(void)({ const Value t154213 = K_66804; ({ const Value t154214[] = {add(get(q2_66805, NM(81), SITE(102059)), Value(a2_66811)), get(q2_66805, NM(74), SITE(102060)), ({ Obj* t154215 = object(6); copyInto(t154215, ({ const Value t154216 = K_66804; ({ const Value t154217[] = {({ Value t154218 = get(q2_66805, NM(78), SITE(102061)); add(t154218, Value(e_66810)); })}; invoke(t154216, NM(323), SITE(102062), t154217, uint32_t(1)); }); })); t154215->put(NM(84), ((e_66810 == 2.0) ? TX(48) : TX(847))); t154215->put(NM(512), TX(1025)); t154215->put(NM(85), Value(1.0)); t154215->put(NM(10), ((e_66810 == 2.0) ? TX(607) : ((e_66810 == 3.0) ? TX(606) : ({ 0.0; undefined; })))); t154215->put(NM(107), Value(((e_66810 == 4.0) ? 0.7 : 1.0))); Value{t154215}; })}; invoke(t154213, NM(96), SITE(102063), t154214, uint32_t(3)); }); });
}
} }
(void)({ const Value t154219 = P14_66807; ({ const Value t154220[] = {Value(6.4), Value(0.0), Value(0.6), Value(0.42), ({ const Value t154221[] = {listed({Value(206.0), Value(62.0), Value(56.0)})}; call(f3_66808, undefined, t154221, uint32_t(1)); })}; invoke(t154219, NM(204), SITE(102064), t154220, uint32_t(5)); }); });
(void)({ const Value t154222 = P14_66807; ({ const Value t154223[] = {listed({listed({listed({Value(7.6), Value(0.0)}), listed({Value(8.0), Value(1.3)})}), listed({listed({Value(8.4), Value(0.0)}), listed({Value(8.0), Value(1.3)})}), listed({listed({Value(8.0), Value(0.0)}), listed({Value(8.0), Value(1.3)})})}), ({ const Value t154224[] = {listed({Value(72.0), Value(74.0), Value(74.0)})}; call(f3_66808, undefined, t154224, uint32_t(1)); }), Value(1.2)}; invoke(t154222, NM(205), SITE(102065), t154223, uint32_t(3)); }); });
(void)({ const Value t154225 = P14_66807; ({ const Value t154226[] = {listed({listed({listed({Value(7.6), Value(1.2)}), listed({Value(8.6), Value(1.66)})})}), ({ const Value t154227[] = {listed({Value(236.0), Value(236.0), Value(230.0)})}; call(f3_66808, undefined, t154227, uint32_t(1)); }), Value(Jmax(2.0, (0.18 * num(get(T4_66806, NM(191), SITE(102066))))))}; invoke(t154225, NM(205), SITE(102067), t154226, uint32_t(3)); }); });
(void)({ const Value t154228 = P14_66807; ({ const Value t154229[] = {listed({listed({listed({Value((-6.0)), Value(0.0)}), listed({Value((-6.0)), Value(2.6)})})}), ({ const Value t154230[] = {listed({Value(200.0), Value(200.0), Value(196.0)})}; call(f3_66808, undefined, t154230, uint32_t(1)); }), Value(1.3)}; invoke(t154228, NM(205), SITE(102068), t154229, uint32_t(3)); }); });
double s2_66809 = (0.1 * std::sin((num(get(K_66804, NM(94), SITE(102069))) * 2.6)));
(void)({ const Value t154231 = P14_66807; ({ const Value t154232[] = {listed({listed({Value((-6.0)), Value(2.6)}), listed({Value((-5.0)), Value((2.5 + s2_66809))}), listed({Value((-5.0)), Value((2.0 + s2_66809))}), listed({Value((-6.0)), Value(2.0)})}), ({ const Value t154233[] = {listed({Value(72.0), Value(140.0), Value(158.0)})}; call(f3_66808, undefined, t154233, uint32_t(1)); })}; invoke(t154231, NM(203), SITE(102070), t154232, uint32_t(2)); }); });
return undefined;
}
// plain5 80644
Value w10859(const Call& c) { Globals& G = *now_; (void)c;     Value X_67023 = c[0]; Value z_67024 = c[1]; Value base9_67025 = c[2]; Value k_67026 = c[3]; Value sd_67027 = c[4]; 
Value n3_67028 = ({ const Value t154704[] = {sd_67027, k_67026, X_67023, Value(((num(z_67024) * 0.42) + 230.0)), Value(((num(z_67024) * 0.15) + 70.0)), Value(((num(z_67024) * 0.05) + 22.0))}; call(G.N32_2297, undefined, t154704, uint32_t(6)); });
return Value(({ double t154707 = ({ double t154705 = (num(base9_67025) - 0.8); (t154705 + ((Jmin(num(z_67024), 1400.0) * 0.0011) * num(n3_67028))); }); (t154707 + (less(z_67024, Value(1500.0), 1) ? (4.0 + ({ double t154706 = (0.0009 * num(z_67024)); (t154706 * num(add(Value(1.0), n3_67028))); })) : 0.0)); }));
}
// function 80649
Value w10861(const Call& c) { Globals& G = *now_; (void)c;     Value e_67030 = c[0]; 
return ({ const Value t154709 = ({ const Value t154708[] = {e_67030}; call(G.night6_2293, undefined, t154708, uint32_t(1)); }); !truthy(t154709) ? t154709 : Value(less(get(get(e_67030, NM(91), SITE(102334)), NM(69), SITE(102335)), Value(0.05), 0)); });
}
// css2 81950
Value w10957(const Call& c) { (void)c;     Value q2_67256 = c[0]; Value t155007 = c[1]; if (t155007.undef()) t155007 = Value(1.0); Value a2_67257 = t155007; 
return glue({TX(73), Value(double(i32(num(element(q2_67256, 0.0))) | i32(0.0))), TX(25), Value(double(i32(num(element(q2_67256, 1.0))) | i32(0.0))), TX(25), Value(double(i32(num(element(q2_67256, 2.0))) | i32(0.0))), TX(25), (less(a2_67257, Value(0.004), 0) ? Value(0.0) : ({ const Value t155008 = Value(num(a2_67257)); ({ const Value t155009[] = {Value(3.0)}; invoke(t155008, NM(145), SITE(102609), t155009, uint32_t(1)); }); })), TX(74)});
}
// basalt 82400
Value w11006(const Call& c) { Globals& G = *now_; (void)c;     Value B8_67545 = c[0]; Value w_67546 = c[1]; Value h4_67547 = c[2]; Value sd_67548 = c[3]; 
double x_67549 = ((-num(w_67546)) / 2.0); double i_67550 = 0.0;
while (({ double t155548 = x_67549; (t155548 < (num(w_67546) / 2.0)); })) {
{
double W6_67551 = (2.0 + (1.6 * num(({ const Value t155549[] = {sd_67548, Value(1.0), Value(i_67550)}; call(G.hash_29, undefined, t155549, uint32_t(3)); })))); double H5_67552 = ({ double t155552 = (num(h4_67547) * (0.55 + (0.45 * (0.5 + (0.5 * num(({ const Value t155550[] = {sd_67548, Value(2.0), Value((x_67549 / 11.0))}; call(G.noise_30, undefined, t155550, uint32_t(3)); }))))))); (t155552 + (1.4 * num(({ const Value t155551[] = {sd_67548, Value(3.0), Value(i_67550)}; call(G.hash_29, undefined, t155551, uint32_t(3)); })))); }); Value q2_67553 = ({ const Value t155553[] = {listed({Value(74.0), Value(74.0), Value(80.0)}), listed({Value(104.0), Value(100.0), Value(100.0)}), ({ const Value t155554[] = {sd_67548, Value(4.0), Value(i_67550)}; call(G.hash_29, undefined, t155554, uint32_t(3)); })}; call(G.mixc2_2356, undefined, t155553, uint32_t(3)); });
(void)({ const Value t155555 = B8_67545; ({ const Value t155556[] = {Value(x_67549), Value((-1.0)), Value((W6_67551 * 0.62)), Value((H5_67552 + 1.0)), q2_67553, Value(0.0)}; invoke(t155555, NM(204), SITE(102859), t155556, uint32_t(6)); }); });
(void)({ const Value t155557 = B8_67545; ({ const Value t155558[] = {Value((x_67549 + (W6_67551 * 0.62))), Value((-1.0)), Value((W6_67551 * 0.38)), Value((H5_67552 + 0.6)), ({ const Value t155559[] = {q2_67553, listed({Value(30.0), Value(32.0), Value(40.0)}), Value(0.4)}; call(G.mixc2_2356, undefined, t155559, uint32_t(3)); }), Value(0.0)}; invoke(t155557, NM(204), SITE(102860), t155558, uint32_t(6)); }); });
(void)({ const Value t155560 = B8_67545; ({ const Value t155561[] = {listed({listed({Value(x_67549), Value(H5_67552)}), listed({Value((x_67549 + (W6_67551 * 0.3))), Value((H5_67552 + 0.7))}), listed({Value((x_67549 + (W6_67551 * 0.8))), Value((H5_67552 + 0.6))}), listed({Value((x_67549 + W6_67551)), Value((H5_67552 - 0.3))}), listed({Value((x_67549 + (W6_67551 * 0.62))), Value((H5_67552 - 0.1))})}), ({ const Value t155562[] = {q2_67553, listed({Value(210.0), Value(210.0), Value(206.0)}), Value(0.3)}; call(G.mixc2_2356, undefined, t155562, uint32_t(3)); }), Value(0.0)}; invoke(t155560, NM(203), SITE(102861), t155561, uint32_t(3)); }); });
(void)(x_67549 = (x_67549 + W6_67551));
(i_67550 = (i_67550 + 1.0));
}
}
return undefined;
}
// dim 82446
Value w11014(const Call& c) { Globals& G = *now_; (void)c;     Value B8_67583 = c[0]; Value q2_67584 = c[1]; Value t155606 = c[2]; if (t155606.undef()) t155606 = Value(0.6); Value k_67585 = t155606; 
return (truthy(get(B8_67583, NM(86), SITE(102886))) ? ({ const Value t155607[] = {({ const Value t155608 = q2_67584; ({ const Value t155609[] = {Value(function(w11015, "", 1, {k_67585}, 2))}; invoke(t155608, NM(41), SITE(102885), t155609, uint32_t(1)); }); })}; call(G.css3_2382, undefined, t155607, uint32_t(1)); }) : q2_67584);
}
// a 83311
Value w11125(const Call& c) { (void)c;   const Value d_68049 = c.fn->held_()[0];  Value z_68052 = c[0]; 
return Value((({ Value t156702 = get(d_68049, NM(1027), SITE(103500)); (num(t156702) - f11124(z_68052, d_68049)); }) + 14.0));
}
// function 87118
Value w11311(const Call& c) { Globals& G = *now_; (void)c;   const Value K_68874 = c.fn->held_()[0];  Value a2_68883 = c[0]; 
return ({ const Value t158862 = K_68874; ({ const Value t158863[] = {G.BLACK18_2565, a2_68883}; invoke(t158862, NM(188), SITE(104780), t158863, uint32_t(2)); }); });
}
// massdriver 87504
Value w11328(const Call& c) { Globals& G = *now_; (void)c;     Value K_68957 = c[0]; Value i_68958 = c[1]; Value T4_68959 = c[2]; 
Value P14_68960 = ({ const Value t159067[] = {K_68957, i_68958, T4_68959}; call(G.begin2_2574, undefined, t159067, uint32_t(3)); }); Value mat5_68961 = ({ const Value t159068[] = {K_68957, T4_68959}; call(G.matOf_2591, undefined, t159068, uint32_t(2)); }); const Value t159069 = K_68957; needObject(t159069); Value L2_68962 = get(t159069, NM(190), SITE(104901)); Value c2_68963 = get(t159069, NM(99), SITE(104902)); double W6_68964 = 360.0; Value l_68966 = ({ const Value t159070 = global(NM(126), SITE(104903)); ({ const Value t159071[] = {made(SHAPE(9), {Value(31.0)}), Value(function(w11330, "", 2, {Value(W6_68964)}, 2))}; invoke(t159070, NM(127), SITE(104904), t159071, uint32_t(2)); }); });
(void)({ const Value t159072 = P14_68960; ({ const Value t159073[] = {({ const Value t159076 = ({ const Value t159074 = l_68966; ({ const Value t159075[] = {Value(function(w11331, "", 2, {}, 2))}; invoke(t159074, NM(4), SITE(104905), t159075, uint32_t(1)); }); }); ({ const Value t159077[] = {Value(function(w11332, "", 1, {}, 2))}; invoke(t159076, NM(447), SITE(104906), t159077, uint32_t(1)); }); }), null, Value(0.8)}; invoke(t159072, NM(205), SITE(104907), t159073, uint32_t(3)); }); });
(void)({ const Value t159078 = P14_68960; ({ const Value t159079[] = {listed({l_68966}), ({ const Value t159080 = T4_68959; ({ const Value t159081[] = {listed({Value(190.0), Value(194.0), Value(200.0)})}; invoke(t159080, NM(197), SITE(104908), t159081, uint32_t(1)); }); }), Value(Jmax(2.4, (5.0 * num(get(P14_68960, NM(191), SITE(104909))))))}; invoke(t159078, NM(205), SITE(104910), t159079, uint32_t(3)); }); });
(void)({ const Value t159082 = P14_68960; ({ const Value t159083[] = {listed({l_68966}), null, Value(0.8)}; invoke(t159082, NM(205), SITE(104911), t159083, uint32_t(3)); }); });
for (Walk t159084(l_68966); t159084.next();) { const Value t159085 = listOf(t159084.now()); Value x_68976 = element(t159085, 0.0); Value y_68977 = element(t159085, 1.0);
{
(void)({ const Value t159086 = P14_68960; ({ const Value t159087[] = {Value((num(x_68976) - 1.4)), Value((num(y_68977) - 4.6)), Value(2.8), Value(9.2), ({ const Value t159088[] = {listed({Value(150.0), Value(154.0), Value(164.0)})}; call(mat5_68961, undefined, t159088, uint32_t(1)); })}; invoke(t159086, NM(204), SITE(104912), t159087, uint32_t(5)); }); });
}
}
double u_68967 = (Jmod(num(({ Value t159089 = get(K_68957, NM(94), SITE(104913)); add(t159089, Value(Jmod(num(get(i_68958, NM(72), SITE(104914))), 17.0))); })), 17.0) / 2.4);
if ((u_68967 < 1.0)) {
{
double x_68978 = ((-W6_68964) + (((2.0 * W6_68964) * u_68967) * u_68967)); double y_68979 = f11329(x_68978, W6_68964);
(void)({ const Value t159092 = ({ const Value t159090 = K_68957; ({ const Value t159091[] = {G.CYAN2_2566, Value(0.95)}; invoke(t159090, NM(188), SITE(104915), t159091, uint32_t(2)); }); }); set(c2_68963, NM(49), t159092, SITE(104916)); t159092; });
(void)({ const Value t159093 = c2_68963; ({ const Value t159094[] = {Value((num(({ const Value t159095 = P14_68960; ({ const Value t159096[] = {Value(x_68978)}; invoke(t159095, NM(76), SITE(104917), t159096, uint32_t(1)); }); })) - 3.0)), Value((num(({ const Value t159097 = P14_68960; ({ const Value t159098[] = {Value(y_68979)}; invoke(t159097, NM(198), SITE(104918), t159098, uint32_t(1)); }); })) - 1.0)), Value(6.0), Value(2.0)}; invoke(t159093, NM(235), SITE(104919), t159094, uint32_t(4)); }); });
(void)({ const Value t159099[] = {K_68957, ({ const Value t159100 = P14_68960; ({ const Value t159101[] = {Value(x_68978)}; invoke(t159100, NM(76), SITE(104920), t159101, uint32_t(1)); }); }), ({ const Value t159102 = P14_68960; ({ const Value t159103[] = {Value(y_68979)}; invoke(t159102, NM(198), SITE(104921), t159103, uint32_t(1)); }); }), Value(16.0), G.CYAN2_2566, Value(0.7)}; call(G.glow2_1917, undefined, t159099, uint32_t(6)); });
}
} else {
if ((u_68967 < 1.9)) {
{
double q2_68980 = (u_68967 - 1.0); double x_68981 = (W6_68964 + (q2_68980 * 900.0)); double y_68982 = (f11329(W6_68964, W6_68964) + (q2_68980 * 420.0));
(void)({ const Value t159106 = ({ const Value t159104 = K_68957; ({ const Value t159105[] = {G.WHITE22_2564, Value((1.0 - q2_68980))}; invoke(t159104, NM(188), SITE(104922), t159105, uint32_t(2)); }); }); set(c2_68963, NM(49), t159106, SITE(104923)); t159106; });
(void)({ const Value t159107 = c2_68963; ({ const Value t159108[] = {Value((num(({ const Value t159109 = P14_68960; ({ const Value t159110[] = {Value(x_68981)}; invoke(t159109, NM(76), SITE(104924), t159110, uint32_t(1)); }); })) - 1.0)), Value((num(({ const Value t159111 = P14_68960; ({ const Value t159112[] = {Value(y_68982)}; invoke(t159111, NM(198), SITE(104925), t159112, uint32_t(1)); }); })) - 1.0)), Value(2.0), Value(2.0)}; invoke(t159107, NM(235), SITE(104926), t159108, uint32_t(4)); }); });
}
}
}
(void)({ const Value t159113 = P14_68960; ({ const Value t159114[] = {Value(((-W6_68964) - 26.0)), Value(0.0), Value(40.0), Value(14.0), ({ const Value t159115[] = {listed({Value(180.0), Value(182.0), Value(180.0)})}; call(mat5_68961, undefined, t159115, uint32_t(1)); })}; invoke(t159113, NM(204), SITE(104927), t159114, uint32_t(5)); }); });
(void)({ L2_68962; undefined; });
return undefined;
}
// bigflag 87787
Value w11353(const Call& c) { Globals& G = *now_; (void)c;     Value K_69168 = c[0]; Value q2_69169 = c[1]; Value T4_69170 = c[2]; 
Value P14_69171 = ({ const Value t159604[] = {K_69168, T4_69170}; call(G.small7_2575, undefined, t159604, uint32_t(2)); }); Value c2_69172 = ({ Value t159605 = listed({listed({Value(196.0), Value(98.0), Value(62.0)}), listed({Value(84.0), Value(128.0), Value(156.0)}), listed({Value(208.0), Value(164.0), Value(82.0)})}); element(t159605, Jmod(num(get(q2_69169, NM(78), SITE(105204))), 3.0)); });
(void)({ const Value t159606 = P14_69171; ({ const Value t159607[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(3.1)})}), listed({listed({Value(0.0), Value(3.0)}), listed({Value(2.0), Value(3.0)})})}), null, Value(1.2)}; invoke(t159606, NM(205), SITE(105205), t159607, uint32_t(3)); }); });
(void)({ const Value t159608 = P14_69171; ({ const Value t159609[] = {listed({listed({Value(0.0), Value(3.0)}), listed({Value(0.5), Value(2.9), Value(1.0), Value(3.0)}), listed({Value(1.5), Value(3.06), Value(2.0), Value(3.0)}), listed({Value(1.95), Value(1.9)}), listed({Value(1.4), Value(1.75), Value(1.0), Value(1.86)}), listed({Value(0.5), Value(1.96), Value(0.0), Value(1.84)})}), ({ const Value t159611 = ({ const Value t159610 = get(T4_69170, NM(134), SITE(105206)); truthy(t159610) ? t159610 : Value(function(w11354, "", 1, {K_69168}, 2)); }); ({ const Value t159612[] = {c2_69172}; call(t159611, undefined, t159612, uint32_t(1)); }); })}; invoke(t159608, NM(456), SITE(105207), t159609, uint32_t(2)); }); });
(void)({ const Value t159613 = P14_69171; ({ const Value t159614[] = {Value(1.0), Value(2.42), Value(0.3), ({ const Value t159615 = K_69168; ({ const Value t159616[] = {G.WHITE22_2564, Value(0.9)}; invoke(t159615, NM(188), SITE(105208), t159616, uint32_t(2)); }); }), Value(false)}; invoke(t159613, NM(207), SITE(105209), t159614, uint32_t(5)); }); });
return undefined;
}
// looksAt 90620
Value w11535(const Call& c) { (void)c;     Value K_70087 = c[0]; Value l_70088 = c[1]; 
return ({ const Value t161184 = listed({Value((num(get(K_70087, NM(88), SITE(105998))) - 40.0)), get(K_70087, NM(81), SITE(105999)), add(get(K_70087, NM(89), SITE(106000)), Value(40.0))}); ({ const Value t161185[] = {Value(function(w11536, "", 1, {l_70088, K_70087}, 2))}; invoke(t161184, NM(8), SITE(106001), t161185, uint32_t(1)); }); });
}
// function 92288
Value w11634(const Call& c) { Globals& G = *now_; (void)c;   const Value x_70861 = c.fn->held_()[0]; const double w_70860 = num(c.fn->held_()[1]); const Value seed2_70856 = c.fn->held_()[2]; Box* e_70859 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value y_70855 = c.fn->held_()[4]; const double h4_70862 = num(c.fn->held_()[5]);  const Value t163430 = listOf(c[0]); Value p_70863 = element(t163430, 0.0); Value q2_70864 = element(t163430, 1.0); Value j_70865 = c[1]; 
return listed({add(x_70861, Value(({ double t163432 = (num(p_70863) * w_70860); (t163432 * (0.9 + (0.2 * num(({ const Value t163431[] = {seed2_70856, e_70859->v, j_70865}; call(G.hash_29, undefined, t163431, uint32_t(3)); }))))); }))), add(y_70855, Value((num(q2_70864) * h4_70862)))});
}
// taxirank 92987
Value w11707(const Call& c) { Globals& G = *now_; (void)c;     Value K_71308 = c[0]; Value q2_71309 = c[1]; Value T4_71310 = c[2]; 
Value P14_71311 = ({ const Value t164612[] = {K_71308, T4_71310}; call(G.at7_2782, undefined, t164612, uint32_t(2)); });
(void)({ const Value t164613[] = {K_71308, P14_71311, Value((-5.6)), Value(2.1), Value(0.9), Value(0.9)}; call(G.blue_2793, undefined, t164613, uint32_t(6)); });
(void)({ const Value t164614 = P14_71311; ({ const Value t164615[] = {listed({listed({listed({Value((-5.15)), Value(0.0)}), listed({Value((-5.15)), Value(2.1)})})}), ({ const Value t164617 = ({ const Value t164616[] = {K_71308}; call(G.near6_1913, undefined, t164616, uint32_t(1)); }); ({ const Value t164618[] = {listed({Value(190.0), Value(192.0), Value(190.0)})}; call(t164617, undefined, t164618, uint32_t(1)); }); }), Value(1.4)}; invoke(t164614, NM(205), SITE(107829), t164615, uint32_t(3)); }); });
(void)({ const Value t164619 = P14_71311; ({ const Value t164620[] = {TX(7894), Value((-5.15)), Value(2.42), Value(0.26), ({ const Value t164622 = ({ const Value t164621[] = {K_71308}; call(G.near6_1913, undefined, t164621, uint32_t(1)); }); ({ const Value t164623[] = {listed({Value(240.0), Value(242.0), Value(240.0)})}; call(t164622, undefined, t164623, uint32_t(1)); }); })}; invoke(t164619, NM(60), SITE(107830), t164620, uint32_t(5)); }); });
{ double e_71312 = 0.0;
for (; (e_71312 < 2.0); (e_71312 = (e_71312 + 1.0))) {
(void)({ const Value t164625[] = {K_71308, Value(({ double t164626 = (num(get(q2_71309, NM(81), SITE(107831))) - 2.0); (t164626 + (e_71312 * 5.0)); })), get(q2_71309, NM(74), SITE(107832)), TX(2166), Value(1.0), ({ Value t164627 = get(q2_71309, NM(78), SITE(107833)); add(t164627, Value(e_71312)); })}; call(G.park3_2746, undefined, t164625, uint32_t(6)); });
} }
(void)({ const Value t164628 = K_71308; ({ const Value t164629[] = {Value((num(get(q2_71309, NM(81), SITE(107834))) - 5.8)), Value((num(get(q2_71309, NM(74), SITE(107835))) - 0.2)), ({ Obj* t164630 = object(2); copyInto(t164630, ({ const Value t164631 = K_71308; ({ const Value t164632[] = {get(q2_71309, NM(78), SITE(107836))}; invoke(t164631, NM(323), SITE(107837), t164632, uint32_t(1)); }); })); t164630->put(NM(84), TX(46)); Value{t164630}; })}; invoke(t164628, NM(96), SITE(107838), t164629, uint32_t(3)); }); });
return undefined;
}
// manju 93146
Value w11725(const Call& c) { Globals& G = *now_; (void)c;     Value K_71421 = c[0]; Value q2_71422 = c[1]; Value T4_71423 = c[2]; 
Value P14_71424 = ({ const Value t165006[] = {K_71421, T4_71423}; call(G.at7_2782, undefined, t165006, uint32_t(2)); }); Value f3_71425 = ({ const Value t165007[] = {K_71421}; call(G.near6_1913, undefined, t165007, uint32_t(1)); });
(void)({ const Value t165008 = T4_71423; ({ const Value t165009[] = {get(T4_71423, NM(0), SITE(108048)), get(T4_71423, NM(33), SITE(108049)), Value(1.7)}; invoke(t165008, NM(281), SITE(108050), t165009, uint32_t(3)); }); });
(void)({ const Value t165010[] = {K_71421, P14_71424, Value(2.6), TX(7913), listed({Value(120.0), Value(70.0), Value(50.0)}), listed({listed({Value(190.0), Value(130.0), Value(90.0)}), listed({Value(236.0), Value(226.0), Value(206.0)})}), get(q2_71422, NM(78), SITE(108051))}; call(G.stand3_2789, undefined, t165010, uint32_t(7)); });
{ double e_71426 = 0.0;
for (; (e_71426 < 3.0); (e_71426 = (e_71426 + 1.0))) {
(void)({ const Value t165012 = P14_71424; ({ const Value t165013[] = {Value((-0.9)), Value((0.86 + (e_71426 * 0.26))), Value(0.9), Value(0.24), ({ const Value t165014[] = {listed({Value(206.0), Value(170.0), Value(120.0)})}; call(f3_71425, undefined, t165014, uint32_t(1)); })}; invoke(t165012, NM(204), SITE(108052), t165013, uint32_t(5)); }); });
} }
(void)({ const Value t165015[] = {K_71421, P14_71424, Value((-0.5)), Value(1.7), Value(0.7), Value(2.6), Value(1.3), get(q2_71422, NM(78), SITE(108053))}; call(G.steam_2688, undefined, t165015, uint32_t(8)); });
(void)({ const Value t165016 = K_71421; ({ const Value t165017[] = {add(get(q2_71422, NM(81), SITE(108054)), Value(0.7)), add(get(q2_71422, NM(74), SITE(108055)), Value(0.3)), ({ Obj* t165018 = object(4); copyInto(t165018, ({ const Value t165019 = K_71421; ({ const Value t165020[] = {get(q2_71422, NM(78), SITE(108056))}; invoke(t165019, NM(323), SITE(108057), t165020, uint32_t(1)); }); })); t165018->put(NM(102), TX(7879)); t165018->put(NM(115), Value(1.0)); t165018->put(NM(116), TX(1954)); Value{t165018}; })}; invoke(t165016, NM(96), SITE(108058), t165017, uint32_t(3)); }); });
if (less(({ const Value t165021 = T4_71423; ({ const Value t165022[] = {Value(1.0)}; invoke(t165021, NM(97), SITE(108059), t165022, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ double t165023 = (num(get(q2_71422, NM(81), SITE(108060))) - 1.9); double t165024 = (num(get(q2_71422, NM(74), SITE(108061))) - 0.2); Value t165025 = add(get(q2_71422, NM(78), SITE(108062)), Value(3.0)); f3476(K_71421, Value(t165023), Value(t165024), t165025, made(SHAPE(1776), {Value(1.0)})); });
}
return undefined;
}
// function 94130
Value w11831(const Call& c) { (void)c;     Value q2_71973 = c[0]; 
return Value(!equal(element(q2_71973, 0.0), TX(7953)));
}
// dim2 95472
Value w11903(const Call& c) { (void)c;     Value c2_72222 = c[0]; Value k_72223 = c[1]; 
return ({ const Value t166767 = c2_72222; ({ const Value t166768[] = {Value(function(w11904, "", 1, {k_72223}, 2))}; invoke(t166767, NM(41), SITE(109145), t166768, uint32_t(1)); }); });
}
// rise 95684
double f11930(double e_72365) { 
return std::sqrt(Jmax(0.0, (1.0 - Jpow((e_72365 / 74.0), 2.0))));
}
// box10 95759
Value f11947(double u0_72481, double u1_72482, double y02_72483, double y12_72484, double w2_72485, Value c3_72486, Value roof4_72487, double back4_72449, Value L2_72440, double near11_72448, Value m3_72445, Value U2_72443, Value V3_72444) { if (missing(roof4_72487)) roof4_72487 = f11944(c3_72486, 1.12); 
(void)f11946(u0_72481, Value(u1_72482), y02_72483, y12_72484, w2_72485, c3_72486, MISSING, MISSING, L2_72440, near11_72448, m3_72445, U2_72443, V3_72444);
double u_72488 = ((back4_72449 > 0.0) ? u1_72482 : u0_72481);
(void)({ const Value t167163 = L2_72440; ({ const Value t167164[] = {f11943(Value(u_72488), Value(y02_72483), (-w2_72485), m3_72445, U2_72443, V3_72444), f11943(Value(u_72488), Value(y02_72483), w2_72485, m3_72445, U2_72443, V3_72444), f11943(Value(u_72488), Value(y12_72484), w2_72485, m3_72445, U2_72443, V3_72444), f11943(Value(u_72488), Value(y12_72484), (-w2_72485), m3_72445, U2_72443, V3_72444), f11944(c3_72486, 0.8), Value(3.0)}; invoke(t167163, NM(1588), SITE(109415), t167164, uint32_t(6)); }); });
(void)({ const Value t167165 = L2_72440; ({ const Value t167166[] = {f11943(Value(u0_72481), Value(y12_72484), (-w2_72485), m3_72445, U2_72443, V3_72444), f11943(Value(u1_72482), Value(y12_72484), (-w2_72485), m3_72445, U2_72443, V3_72444), f11943(Value(u1_72482), Value(y12_72484), w2_72485, m3_72445, U2_72443, V3_72444), f11943(Value(u0_72481), Value(y12_72484), w2_72485, m3_72445, U2_72443, V3_72444), roof4_72487, Value(3.0)}; invoke(t167165, NM(1588), SITE(109416), t167166, uint32_t(6)); }); });
return undefined;
}
// mixc4 96296
Value w11980(const Call& c) { (void)c;     Value a2_72641 = c[0]; Value b_72642 = c[1]; Value t_72643 = c[2]; 
return listed({({ Value t167323 = element(a2_72641, 0.0); add(t167323, Value((({ Value t167322 = element(b_72642, 0.0); (num(t167322) - num(element(a2_72641, 0.0))); }) * num(t_72643)))); }), ({ Value t167325 = element(a2_72641, 1.0); add(t167325, Value((({ Value t167324 = element(b_72642, 1.0); (num(t167324) - num(element(a2_72641, 1.0))); }) * num(t_72643)))); }), ({ Value t167327 = element(a2_72641, 2.0); add(t167327, Value((({ Value t167326 = element(b_72642, 2.0); (num(t167326) - num(element(a2_72641, 2.0))); }) * num(t_72643)))); })});
}
// linesOf 96554
Value w12014(const Call& c) { Globals& G = *now_; (void)c;     Value w_72833 = c[0]; Value q2_72834 = c[1]; Value side7_72835 = c[2]; 
Value m3_72836 = ({ const Value t167685 = G.LINES2_2971; ({ const Value t167686[] = {w_72833}; invoke(t167685, NM(147), SITE(109794), t167686, uint32_t(1)); }); });
if (!truthy(m3_72836)) {
(void)({ const Value t167687 = G.LINES2_2971; ({ const Value t167688[] = {w_72833, (m3_72836 = construct(global(NM(369), SITE(109795)), nullptr, uint32_t(0)))}; invoke(t167687, NM(150), SITE(109796), t167688, uint32_t(2)); }); });
}
Value id_72837 = add(({ Value t167691 = (({ Value t167689 = get(q2_72834, NM(100), SITE(109797)); !equal(t167689, ({ 0.0; undefined; })); }) ? TX(1748) : TX(1500)); add(t167691, Value(Jround(num(({ const Value t167690 = get(q2_72834, NM(100), SITE(109798)); !t167690.none() ? t167690 : get(q2_72834, NM(81), SITE(109799)); }))))); }), side7_72835);
Box* l_72838 = box(({ const Value t167692 = m3_72836; ({ const Value t167693[] = {id_72837}; invoke(t167692, NM(147), SITE(109800), t167693, uint32_t(1)); }); }));
if (!truthy(l_72838->v)) {
{
Value Q_72839 = ({ const Value t167694[] = {w_72833, q2_72834, side7_72835}; call(G.place32_2456, undefined, t167694, uint32_t(3)); }); Value mid6_72840 = (({ Value t167696 = get(q2_72834, NM(100), SITE(109804)); !equal(t167696, ({ 0.0; undefined; })); }) ? Value((num(({ Value t167695 = get(q2_72834, NM(100), SITE(109801)); add(t167695, get(q2_72834, NM(169), SITE(109802))); })) / 2.0)) : get(q2_72834, NM(1027), SITE(109803)));
(void)(l_72838->v = made(SHAPE(1799), {Q_72839, Value(array()), ({ 0.0; undefined; })}));
(void)({ Value t167697 = add(mid6_72840, Value(1.0)); f3074(w_72833, Q_72839, mid6_72840, t167697, Value(function(w12015, "", 2, {Value(reinterpret_cast<uint64_t>(l_72838), 0)}, 2)), undefined); });
if (less(get(m3_72836, NM(148), SITE(109805)), Value(60.0), 1)) {
(void)({ const Value t167698 = m3_72836; invoke(t167698, NM(149), SITE(109806), nullptr, uint32_t(0)); });
}
(void)({ const Value t167699 = m3_72836; ({ const Value t167700[] = {id_72837, l_72838->v}; invoke(t167699, NM(150), SITE(109807), t167700, uint32_t(2)); }); });
}
}
return l_72838->v;
}
// across2 96691
Value f12042(Value s2_72961, Value a2_72962, Value b_72963, Value y02_72964, Value y12_72965, Value col_72966, Value k_72967, Value y2_72968, Value y3_72969, Value F6_72927, Value L2_72918, Value pt_72929, Value cache2_72926, Value sc_72917, Value out7_72919) { if (missing(y2_72968)) y2_72968 = y02_72964; if (missing(y3_72969)) y3_72969 = y12_72965; 
Value f3_72970 = f12037(s2_72961, cache2_72926, sc_72917, out7_72919);
(void)({ const Value t167915 = L2_72918; ({ const Value t167916[] = {f12038(f3_72970, a2_72962, y02_72964, out7_72919), f12038(f3_72970, b_72963, y2_72968, out7_72919), f12038(f3_72970, b_72963, y3_72969, out7_72919), f12038(f3_72970, a2_72962, y12_72965, out7_72919), col_72966, k_72967, listed({a2_72962, y02_72964}), listed({b_72963, y2_72968}), listed({b_72963, y3_72969}), listed({a2_72962, y12_72965})}; invoke(t167915, NM(1588), SITE(110017), t167916, uint32_t(10)); }); });
return undefined;
}
Value w12042(const Call& c) { (void)c; const Value F6_72927 = c.fn->held_()[0]; const Value L2_72918 = c.fn->held_()[1]; const Value pt_72929 = c.fn->held_()[2]; const Value cache2_72926 = c.fn->held_()[3]; const Value sc_72917 = c.fn->held_()[4]; const Value out7_72919 = c.fn->held_()[5]; return Value(f12042(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8], F6_72927, L2_72918, pt_72929, cache2_72926, sc_72917, out7_72919)); }
// function 96761
Value w12070(const Call& c) { (void)c;     Value f3_73053 = c[0]; 
return add(get(f3_73053, NM(1630), SITE(110087)), Value(0.8));
}
// V3 96841
Value f12096(Value o_73180, Value y03_73181, double T4_73182, double u_73183, Value h4_73085, double into2_73177, Value F6_73090, Value s2_73155, Value pt_73091) { Globals& G = *now_; 
Value y_73184 = ({ const Value t168329[] = {y03_73181, Value(T4_73182), Value(u_73183)}; call(G.mix_26, undefined, t168329, uint32_t(3)); }); double e_73185 = (({ double t168333 = (Jmax(0.0, (0.5 + (0.9 * num(({ const Value t168330[] = {get(h4_73085, NM(72), SITE(110178)), Value(76.0), Value(((num(o_73180) / 11.0) + 50.0)), Value(((num(y_73184) / 9.0) + ((into2_73177 > 0.0) ? 0.0 : 70.0)))}; call(G.noise_30, undefined, t168330, uint32_t(4)); }))))) * 5.0); (t168333 * num(({ const Value t168331[] = {Value(({ Value t168332 = add(o_73180, Value(2.3)); Jhypot(num(t168332), (num(y_73184) * 0.8)); })), Value(9.5), Value(22.0)}; call(G.ease_28, undefined, t168331, uint32_t(3)); }))); }) * Jmin(1.0, ((1.0 - u_73183) * 5.0))); Value g2_73186 = ({ const Value t168334[] = {add(s2_73155, Value((into2_73177 * e_73185)))}; call(F6_73090, undefined, t168334, uint32_t(1)); });
return listed({({ const Value t168335[] = {g2_73186, o_73180, y_73184}; call(pt_73091, undefined, t168335, uint32_t(3)); }), listed({add(o_73180, Value(e_73185)), y_73184}), Value(e_73185)});
}
// function 96995
Value w12127(const Call& c) { (void)c;     Value z_73392 = c[0]; Value i_73393 = c[1]; 
return listed({add(z_73392, Value(24.0)), ((Jmod(num(i_73393), 3.0) == 1.0) ? listed({Value(92.0), Value(120.0), Value(74.0)}) : ((Jmod(num(i_73393), 3.0) == 2.0) ? listed({Value(130.0), Value(130.0), Value(126.0)}) : listed({Value(112.0), Value(118.0), Value(104.0)})))});
}
// isle 97279
Value w12227(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_73849 = c[0]; Value h4_73850 = c[1]; Value Q_73851 = c[2]; Value l_73852 = c[3]; const Value t169086 = c[4]; needObject(t169086); Value X_73853 = get(t169086, NM(76), SITE(110642)); Value z_73854 = get(t169086, NM(74), SITE(110643)); Value wd_73855 = get(t169086, NM(32), SITE(110644)); Value a2_73856 = c[5]; Value b_73857 = c[6]; 
Value s2_73858 = ({ const Value t169087 = Q_73851; ({ const Value t169088[] = {X_73853}; invoke(t169087, NM(81), SITE(110645), t169088, uint32_t(1)); }); }); const Value t169089 = k_73849; needObject(t169089); Value L2_73859 = get(t169089, NM(190), SITE(110646)); Value F6_73860 = get(t169089, NM(247), SITE(110647)); Value pt_73861 = get(t169089, NM(2905), SITE(110648));
if ((less(s2_73858, a2_73856, 0) || less(s2_73858, b_73857, 3))) {
return undefined;
}
Value f3_73862 = ({ const Value t169090[] = {s2_73858}; call(F6_73860, undefined, t169090, uint32_t(1)); }); Value o_73863 = ({ const Value t169091 = self; ({ const Value t169092[] = {get(Q_73851, NM(77), SITE(110649)), f3_73862, z_73854}; invoke(t169091, NM(367), SITE(110650), t169092, uint32_t(3)); }); }); double g_73865 = ({ Value t169095 = ({ const Value t169093 = Q_73851; ({ const Value t169094[] = {X_73853}; invoke(t169093, NM(336), SITE(110651), t169094, uint32_t(1)); }); }); (num(t169095) - num(get(f3_73862, NM(176), SITE(110652)))); });
{ double e_73871 = 0.0;
for (; (e_73871 < 20.0); (e_73871 = (e_73871 + 1.0))) {
{
double p_73872 = ((e_73871 / 20.0) * 6.2832); double q2_73873 = (((e_73871 + 1.0) / 20.0) * 6.2832);
(void)({ const Value t169097 = L2_73859; ({ const Value t169098[] = {f12228(p_73872, 1.0, (g_73865 - 2.8), pt_73861, f3_73862, o_73863, Q_73851, wd_73855), f12228(q2_73873, 1.0, (g_73865 - 2.8), pt_73861, f3_73862, o_73863, Q_73851, wd_73855), f12228(q2_73873, 0.93, (g_73865 + 0.2), pt_73861, f3_73862, o_73863, Q_73851, wd_73855), f12228(p_73872, 0.93, (g_73865 + 0.2), pt_73861, f3_73862, o_73863, Q_73851, wd_73855), listed({Value(104.0), Value(100.0), Value(96.0)}), get(self, NM(2913), SITE(110653))}; invoke(t169097, NM(1588), SITE(110654), t169098, uint32_t(6)); }); });
(void)({ const Value t169099 = L2_73859; ({ const Value t169100[] = {f12228(p_73872, 0.93, (g_73865 + 0.2), pt_73861, f3_73862, o_73863, Q_73851, wd_73855), f12228(q2_73873, 0.93, (g_73865 + 0.2), pt_73861, f3_73862, o_73863, Q_73851, wd_73855), f12228(q2_73873, 0.86, (g_73865 + 0.4), pt_73861, f3_73862, o_73863, Q_73851, wd_73855), f12228(p_73872, 0.86, (g_73865 + 0.4), pt_73861, f3_73862, o_73863, Q_73851, wd_73855), listed({Value(150.0), Value(146.0), Value(136.0)}), get(self, NM(2913), SITE(110655))}; invoke(t169099, NM(1588), SITE(110656), t169100, uint32_t(6)); }); });
(void)({ const Value t169101 = L2_73859; ({ const Value t169102[] = {f12228(p_73872, 0.86, (g_73865 + 0.4), pt_73861, f3_73862, o_73863, Q_73851, wd_73855), f12228(q2_73873, 0.86, (g_73865 + 0.4), pt_73861, f3_73862, o_73863, Q_73851, wd_73855), f12228(0.0, 0.0, (g_73865 + 0.4), pt_73861, f3_73862, o_73863, Q_73851, wd_73855), f12228(0.0, 0.0, (g_73865 + 0.4), pt_73861, f3_73862, o_73863, Q_73851, wd_73855), listed({Value(104.0), Value(122.0), Value(88.0)}), Value(8.0)}; invoke(t169101, NM(1588), SITE(110657), t169102, uint32_t(6)); }); });
}
} }
return undefined;
}
// function 97632
Value w12272(const Call& c) { (void)c;   const double w_74081 = num(c.fn->held_()[0]); const double h4_74082 = num(c.fn->held_()[1]); const Value t_74083 = c.fn->held_()[2];  Value B8_74085 = c[0]; 
(void)({ const Value t169512 = B8_74085; ({ const Value t169513[] = {Value(((-w_74081) / 2.0)), Value(0.0), Value(w_74081), Value(h4_74082), listed({Value(30.0), Value(36.0), Value(42.0)}), Value(0.5)}; invoke(t169512, NM(204), SITE(111111), t169513, uint32_t(6)); }); });
(void)({ const Value t169514 = B8_74085; ({ const Value t169515[] = {t_74083, Value(0.0), Value((h4_74082 * 0.27)), Value(Jmin((h4_74082 * 0.72), ((w_74081 * 1.9) / num(lengthOf(t_74083, SITE(111112)))))), listed({Value(255.0), Value(232.0), Value(190.0)})}; invoke(t169514, NM(60), SITE(111113), t169515, uint32_t(5)); }); });
return undefined;
}
// apartX 98441
Value w12318(const Call& c) { (void)c;     Value a2_74293 = c[0]; Value b_74294 = c[1]; 
return Value(({ double t169831 = ({ double t169827 = ({ Value t169825 = element(a2_74293, 0.0); (num(t169825) - num(element(b_74294, 2.0))); }); Jmax(Jmax(0.0, t169827), ({ Value t169826 = element(b_74294, 0.0); (num(t169826) - num(element(a2_74293, 2.0))); })); }); Jhypot(t169831, ({ double t169830 = ({ Value t169828 = element(a2_74293, 1.0); (num(t169828) - num(element(b_74294, 3.0))); }); Jmax(Jmax(0.0, t169830), ({ Value t169829 = element(b_74294, 1.0); (num(t169829) - num(element(a2_74293, 3.0))); })); })); }));
}
// read3 98655
Value w12323(const Call& c) { Globals& G = *now_; (void)c;     Value what_74310 = c[0]; 
Value H5_74311 = ({ const Value t169859[] = {what_74310}; call(G.hintOf_3015, undefined, t169859, uint32_t(1)); });
return (truthy(get(H5_74311, NM(605), SITE(111361))) ? null : Value(function(w12324, "", 1, {H5_74311}, 2)));
}
// TREE 98882
Value w12330(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.TREE2_3078);
}
// function 100343
Value w12440(const Call& c) { (void)c;     Value v_74785 = c[0]; 
return Value((num(v_74785) * 1.04));
}
// function 100423
Value w12460(const Call& c) { (void)c;     Value i_74843 = c[0]; 
return Value((equal(get(i_74843, NM(9), SITE(112321)), TX(17)) || (equal(get(i_74843, NM(9), SITE(112322)), TX(18)) && ({ Value t171050 = get(i_74843, NM(72), SITE(112323)); !equal(t171050, ({ 0.0; undefined; })); }))));
}
// o 100468
double f12473(Value q2_74913, Value side7_74911) { 
return (num(side7_74911) * num(add((less(side7_74911, Value(0.0), 0) ? get(q2_74913, NM(1628), SITE(112499)) : get(q2_74913, NM(1655), SITE(112500))), Value(0.25))));
}
// path3 101616
Value w12622(const Call& c) { Globals& G = *now_; (void)c;     Value d_75847 = c[0]; 
Value p_75848 = ({ const Value t173240 = G.kept9_3139; ({ const Value t173241[] = {d_75847}; invoke(t173240, NM(147), SITE(114572), t173241, uint32_t(1)); }); });
if (!truthy(p_75848)) {
{
if (less(get(G.kept9_3139, NM(148), SITE(114573)), Value(4000.0), 1)) {
(void)({ const Value t173242 = G.kept9_3139; invoke(t173242, NM(149), SITE(114574), nullptr, uint32_t(0)); });
}
Value a2_75849 = ({ const Value t173243[] = {d_75847}; construct(global(NM(342), SITE(114575)), t173243, uint32_t(1)); }); Value b_75850 = construct(global(NM(342), SITE(114576)), nullptr, uint32_t(0));
(void)({ const Value t173244 = b_75850; ({ const Value t173245[] = {a2_75849, G.M3_3138}; invoke(t173244, NM(2492), SITE(114577), t173245, uint32_t(2)); }); });
Value both_75851 = ({ const Value t173246[] = {a2_75849}; construct(global(NM(342), SITE(114578)), t173246, uint32_t(1)); });
(void)({ const Value t173247 = both_75851; ({ const Value t173248[] = {b_75850}; invoke(t173247, NM(2492), SITE(114579), t173248, uint32_t(1)); }); });
(void)({ const Value t173249 = G.kept9_3139; ({ const Value t173250[] = {d_75847, (p_75848 = listed({a2_75849, both_75851, b_75850}))}; invoke(t173249, NM(150), SITE(114580), t173250, uint32_t(2)); }); });
}
}
return p_75848;
}
// function 101645
Value w12629(const Call& c) { (void)c;     Value n3_75867 = c[0]; 
return Value(double(i32(num(n3_75867)) | i32(0.0)));
}
// function 102761
Value w12679(const Call& c) { (void)c;     const Value t173608 = listOf(c[0]); Value x_76072 = element(t173608, 0.0); Value y_76073 = element(t173608, 1.0); 
return listed({Value((-num(x_76072))), y_76073});
}
// back 104877
Value w12837(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76436 = c[0]; 
(void)({ const Value t175750[] = {P14_76436, TX(8160)}; call(G.line5_3185, undefined, t175750, uint32_t(2)); });
(void)({ const Value t175751 = P14_76436; ({ const Value t175752[] = {({ const Value t175753[] = {Value(66.0), Value(21.0), Value(86.0), Value(22.0), Value(3.0)}; call(G.pan_3164, undefined, t175753, uint32_t(5)); }), TX(1400), Value(0.7)}; invoke(t175751, NM(154), SITE(115334), t175752, uint32_t(3)); }); });
(void)({ const Value t175754[] = {P14_76436, listed({listed({Value(66.0), Value(72.0)}), listed({Value(83.4), Value(72.0)}), listed({Value(81.6), Value(102.0)}), listed({Value(70.0), Value(104.0)})}), TX(8161), Value(true), Value(2.6), TX(8035)}; call(G.lam_5900, undefined, t175754, uint32_t(6)); });
(void)({ const Value t175755 = P14_76436; ({ const Value t175756[] = {TX(1405), ({ const Value t175757[] = {Value((-10.0)), Value(161.6), Value(10.0), Value(163.8), Value(1.0)}; call(G.bx_3162, undefined, t175757, uint32_t(5)); })}; invoke(t175755, NM(217), SITE(115335), t175756, uint32_t(2)); }); });
(void)({ const Value t175758 = P14_76436; ({ const Value t175759[] = {({ const Value t175760[] = {Value((-20.0)), Value(89.0), Value(20.0), Value(91.4), Value(1.0)}; call(G.bx_3162, undefined, t175760, uint32_t(5)); }), TX(1407), Value(0.8)}; invoke(t175758, NM(154), SITE(115336), t175759, uint32_t(3)); }); });
(void)f4058(P14_76436);
(void)({ const Value t175761[] = {P14_76436, Value(76.0), TX(2315), Value(0.0), listed({Value(54.0), Value(96.0), Value(74.0)})}; call(G.plate3_5904, undefined, t175761, uint32_t(5)); });
return undefined;
}
// lid 105009
Value w12848(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76473 = c[0]; 
(void)({ const Value t175844 = P14_76473; ({ const Value t175845[] = {({ const Value t175846[] = {Value((-122.0)), Value(120.0), Value(122.0), Value(392.0)}; call(G.bx_3162, undefined, t175846, uint32_t(4)); }), listed({Value(176.0), Value(182.0), Value(184.0)})}; invoke(t175844, NM(154), SITE(115356), t175845, uint32_t(2)); }); });
return undefined;
}
// first 105885
Value w12910(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76630 = c[0]; 
(void)({ const Value t176650[] = {P14_76630, Value(108.0), Value(110.0), Value(370.0)}; call(G.stacks_3253, undefined, t176650, uint32_t(4)); });
return undefined;
}
// L2 106020
Value w12927(const Call& c) { (void)c;   const Value P14_76662 = c.fn->held_()[0]; const Value dx_76665 = c.fn->held_()[1]; const Value y_76666 = c.fn->held_()[2]; const Value c2_76667 = c.fn->held_()[3];  Value q2_76671 = restArgs(c, 0); 
return ({ const Value t176842 = P14_76662; ({ const Value t176843[] = {add(TX(2295), ({ const Value t176846 = ({ const Value t176844 = q2_76671; ({ const Value t176845[] = {Value(function(w12928, "", 1, {dx_76665, y_76666}, 2))}; invoke(t176844, NM(41), SITE(115669), t176845, uint32_t(1)); }); }); ({ const Value t176847[] = {TX(2296)}; invoke(t176846, NM(42), SITE(115670), t176847, uint32_t(1)); }); })), Value(3.0), c2_76667, Value(1.0)}; invoke(t176842, NM(156), SITE(115671), t176843, uint32_t(4)); }); });
}
// lid 106287
Value w12945(const Call& c) { (void)c;     Value P14_76707 = c[0]; 
(void)({ const Value t177159 = P14_76707; ({ const Value t177160[] = {TX(8244), TX(2349), Value(0.9)}; invoke(t177159, NM(154), SITE(115771), t177160, uint32_t(3)); }); });
return undefined;
}
// lid 107249
Value w13009(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76906 = c[0]; 
(void)({ const Value t178345 = P14_76906; ({ const Value t178346[] = {({ const Value t178347[] = {Value((-108.0)), Value(120.0), Value(108.0), Value(136.0)}; call(G.bx_3162, undefined, t178347, uint32_t(4)); }), TX(2349), Value(0.9)}; invoke(t178345, NM(154), SITE(116174), t178346, uint32_t(3)); }); });
return undefined;
}
// ell 112379
Value w13253(const Call& c) { (void)c;     Value x_78144 = c[0]; Value y_78145 = c[1]; Value a2_78146 = c[2]; Value t188299 = c[3]; if (t188299.undef()) t188299 = a2_78146; Value b_78147 = t188299; 
return glue({TX(2295), Value((num(x_78144) - num(a2_78146))), TX(25), y_78145, TX(8018), a2_78146, TX(25), b_78147, TX(6193), Value((2.0 * num(a2_78146))), TX(8019), a2_78146, TX(25), b_78147, TX(6193), Value(((-2.0) * num(a2_78146))), TX(8020)});
}
// f3 113120
Value f13285(double d_78328, Value x_78326) { 
return glue({TX(2295), Value((num(add(x_78326, Value(0.2))) - d_78328)), TX(25), Value((66.6 - d_78328)), TX(2296), add(add(x_78326, Value(6.2)), Value(d_78328)), TX(25), Value((66.6 - d_78328)), TX(2312), add(add(x_78326, Value(6.8)), Value(d_78328)), TX(25), Value((66.6 - d_78328)), TX(183), add(add(x_78326, Value(7.0)), Value(d_78328)), TX(25), Value((67.0 - d_78328)), TX(183), add(add(x_78326, Value(7.0)), Value(d_78328)), TX(25), Value(67.6), TX(2312), add(add(x_78326, Value(6.8)), Value(d_78328)), TX(10439), add(add(x_78326, Value(7.6)), Value(d_78328)), TX(10440), add(add(x_78326, Value(8.6)), Value(d_78328)), TX(25), Value(78.6), TX(2312), add(add(x_78326, Value(8.8)), Value(d_78328)), TX(25), Value((79.4 + d_78328)), TX(183), add(add(x_78326, Value(8.4)), Value(d_78328)), TX(25), Value((79.8 + d_78328)), TX(183), add(add(x_78326, Value(7.6)), Value(d_78328)), TX(25), Value((79.8 + d_78328)), TX(2296), Value((num(add(x_78326, Value(2.6))) - d_78328)), TX(25), Value((79.8 + d_78328)), TX(2312), Value((num(add(x_78326, Value(1.8))) - d_78328)), TX(25), Value((79.8 + d_78328)), TX(183), Value((num(add(x_78326, Value(1.4))) - d_78328)), TX(25), Value((79.4 + d_78328)), TX(183), Value((num(add(x_78326, Value(1.2))) - d_78328)), TX(10441), Value((num(add(x_78326, Value(0.2))) - d_78328)), TX(10440), Value(((num(x_78326) - 0.6) - d_78328)), TX(10439), Value(((num(x_78326) - 0.6) - d_78328)), TX(10442), Value(((num(x_78326) - 0.6) - d_78328)), TX(25), Value((67.0 - d_78328)), TX(183), Value(((num(x_78326) - 0.4) - d_78328)), TX(25), Value((66.6 - d_78328)), TX(183), Value((num(add(x_78326, Value(0.2))) - d_78328)), TX(25), Value((66.6 - d_78328)), TX(2297)});
}
// knob 113988
Value w13335(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78606 = c[0]; Value x_78607 = c[1]; Value y_78608 = c[2]; Value r_78609 = c[3]; Value t190999 = c[4]; if (t190999.undef()) t190999 = listed({Value(40.0), Value(43.0), Value(46.0)}); Value col_78610 = t190999; 
(void)({ const Value t191000 = P14_78606; ({ const Value t191001[] = {({ const Value t191002[] = {x_78607, y_78608, r_78609}; call(G.el_3403, undefined, t191002, uint32_t(3)); }), TX(1408)}; invoke(t191000, NM(154), SITE(120607), t191001, uint32_t(2)); }); });
(void)({ const Value t191003 = P14_78606; ({ const Value t191004[] = {({ const Value t191005[] = {x_78607, y_78608, Value((num(r_78609) * 0.8))}; call(G.el_3403, undefined, t191005, uint32_t(3)); }), col_78610}; invoke(t191003, NM(154), SITE(120608), t191004, uint32_t(2)); }); });
(void)({ const Value t191006 = P14_78606; ({ const Value t191007[] = {glue({TX(2295), x_78607, TX(25), add(y_78608, Value((num(r_78609) * 0.2))), TX(2296), x_78607, TX(25), add(y_78608, Value((num(r_78609) * 0.75)))}), Value((num(r_78609) * 0.18)), TX(2336), Value(0.8)}; invoke(t191006, NM(156), SITE(120609), t191007, uint32_t(4)); }); });
return undefined;
}
// rear 114808
Value w13369(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78775 = c[0]; 
(void)({ const Value t192450 = P14_78775; ({ const Value t192451[] = {Value(73.0), Value(31.0), Value(22.0)}; invoke(t192450, NM(513), SITE(121148), t192451, uint32_t(3)); }); });
(void)({ const Value t192452 = P14_78775; ({ const Value t192453[] = {TX(11020), TX(1408)}; invoke(t192452, NM(154), SITE(121149), t192453, uint32_t(2)); }); });
(void)({ const Value t192454 = P14_78775; ({ const Value t192455[] = {TX(11021), Value(2.6), listed({Value(24.0), Value(27.0), Value(29.0)}), Value(1.0)}; invoke(t192454, NM(156), SITE(121150), t192455, uint32_t(4)); }); });
(void)({ const Value t192456 = P14_78775; ({ const Value t192457[] = {TX(11022), Value(0.5), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.7)}; invoke(t192456, NM(156), SITE(121151), t192457, uint32_t(4)); }); });
(void)({ const Value t192458[] = {P14_78775, ({ const Value t192459[] = {G.S29_3424}; call(G.hull5_3400, undefined, t192459, uint32_t(1)); }), Value(87.5), Value(111.0), made(SHAPE(1893), {Value(0.3), Value(0.45)})}; call(G.shell3_3404, undefined, t192458, uint32_t(5)); });
Value W6_78776 = ({ const Value t192460[] = {listed({listed({Value(0.0), Value(88.0)}), listed({Value(46.6), Value(88.0), Value(1.0)}), listed({Value(33.6), Value(104.4), Value(1.0)}), listed({Value(30.0), Value(105.6)}), listed({Value(0.0), Value(106.0)})})}; call(G.hull5_3400, undefined, t192460, uint32_t(1)); });
(void)({ const Value t192461 = P14_78775; ({ const Value t192462[] = {W6_78776, TX(1408)}; invoke(t192461, NM(154), SITE(121152), t192462, uint32_t(2)); }); });
(void)({ const Value t192463 = P14_78775; ({ const Value t192464[] = {W6_78776, Value(88.0), Value(106.0), listed({listed({Value(0.0), listed({Value(18.0), Value(22.0), Value(25.0)})}), listed({Value(1.0), listed({Value(52.0), Value(66.0), Value(74.0)})})})}; invoke(t192463, NM(192), SITE(121153), t192464, uint32_t(4)); }); });
for (Walk t192465(listed({listed({Value(88.4), Value(46.4), Value(43.2)}), listed({Value(92.6), Value(43.0), Value(40.0)}), listed({Value(96.6), Value(39.8), Value(36.8)}), listed({Value(100.6), Value(36.6), Value(34.0)})})); t192465.next();) { const Value t192466 = listOf(t192465.now()); Value y_78778 = element(t192466, 0.0); Value a2_78779 = element(t192466, 1.0); Value b_78780 = element(t192466, 2.0);
{
Value d_78781 = glue({TX(2295), Value((-num(a2_78779))), TX(25), y_78778, TX(2296), a2_78779, TX(25), y_78778, TX(2296), b_78780, TX(25), add(y_78778, Value(2.9)), TX(2296), Value((-num(b_78780))), TX(25), add(y_78778, Value(2.9)), TX(2297)});
(void)({ const Value t192467 = P14_78775; ({ const Value t192468[] = {d_78781, listed({Value(26.0), Value(29.0), Value(32.0)})}; invoke(t192467, NM(154), SITE(121154), t192468, uint32_t(2)); }); });
(void)({ const Value t192469 = P14_78775; ({ const Value t192470[] = {d_78781, y_78778, add(y_78778, Value(2.9)), listed({listed({Value(0.0), TX(1408), Value(0.5)}), listed({Value(1.0), listed({Value(96.0), Value(104.0), Value(110.0)}), Value(0.75)})})}; invoke(t192469, NM(192), SITE(121155), t192470, uint32_t(4)); }); });
}
}
(void)({ const Value t192471 = P14_78775; ({ const Value t192472[] = {TX(11023), Value(0.5), TX(1408), Value(0.7)}; invoke(t192471, NM(1709), SITE(121156), t192472, uint32_t(4)); }); });
(void)({ const Value t192473 = P14_78775; ({ const Value t192474[] = {W6_78776, Value(0.5), TX(2299), Value(0.7)}; invoke(t192473, NM(156), SITE(121157), t192474, uint32_t(4)); }); });
(void)({ const Value t192475 = P14_78775; ({ const Value t192476[] = {TX(11024), Value(88.0), Value(109.0), listed({listed({Value(0.0), TX(1339), Value(0.0)}), listed({Value(1.0), TX(1339), Value(0.45)})})}; invoke(t192475, NM(1710), SITE(121158), t192476, uint32_t(4)); }); });
(void)({ const Value t192477 = P14_78775; ({ const Value t192478[] = {({ const Value t192479[] = {listed({listed({Value(0.0), Value(60.0)}), listed({Value(84.0), Value(60.0), Value(1.0)}), listed({Value(87.4), Value(71.0), Value(1.0)}), listed({Value(0.0), Value(71.0)})})}; call(G.hull5_3400, undefined, t192479, uint32_t(1)); }), Value(60.0), Value(71.0), listed({listed({Value(0.0), TX(1339), Value(0.0)}), listed({Value(1.0), TX(1339), Value(0.22)})})}; invoke(t192477, NM(192), SITE(121159), t192478, uint32_t(4)); }); });
(void)({ const Value t192480 = P14_78775; ({ const Value t192481[] = {TX(11025), TX(1400), Value(0.8)}; invoke(t192480, NM(154), SITE(121160), t192481, uint32_t(3)); }); });
(void)({ const Value t192482 = P14_78775; ({ const Value t192483[] = {TX(11025), Value(45.0), Value(62.0), listed({listed({Value(0.0), TX(1339), Value(0.3)}), listed({Value(0.5), TX(1400), Value(0.1)}), listed({Value(1.0), TX(1621), Value(0.75)})})}; invoke(t192482, NM(192), SITE(121161), t192483, uint32_t(4)); }); });
(void)({ const Value t192484 = P14_78775; ({ const Value t192485[] = {TX(11026), Value(0.4), TX(2299), Value(0.6)}; invoke(t192484, NM(156), SITE(121162), t192485, uint32_t(4)); }); });
(void)({ const Value t192486 = P14_78775; ({ const Value t192487[] = {({ const Value t192488[] = {listed({listed({Value(0.0), Value(40.0)}), listed({Value(52.0), Value(37.0), Value(1.0)}), listed({Value(66.0), Value(36.6), Value(1.0)}), listed({Value(75.0), Value(41.6)}), listed({Value(81.0), Value(50.0), Value(1.0)}), listed({Value(53.0), Value(45.6), Value(1.0)}), listed({Value(0.0), Value(45.0)})})}; call(G.hull5_3400, undefined, t192488, uint32_t(1)); }), Value(36.0), Value(50.0), listed({listed({Value(0.0), TX(1621), Value(0.85)}), listed({Value(1.0), TX(1621), Value(0.25)})})}; invoke(t192486, NM(192), SITE(121163), t192487, uint32_t(4)); }); });
(void)({ const Value t192489 = P14_78775; ({ const Value t192490[] = {TX(11027), Value(0.4), TX(2299), Value(0.5)}; invoke(t192489, NM(1709), SITE(121164), t192490, uint32_t(4)); }); });
(void)({ const Value t192491 = P14_78775; ({ const Value t192492[] = {Value(0.0), Value(52.4), Value(52.0), Value(11.0)}; invoke(t192491, NM(542), SITE(121165), t192492, uint32_t(4)); }); });
(void)({ const Value t192493 = P14_78775; ({ const Value t192494[] = {({ const Value t192495[] = {Value((-15.0)), Value(58.8), Value(30.0), Value(1.8), Value(0.6)}; call(G.rr_3402, undefined, t192495, uint32_t(5)); }), TX(1408)}; invoke(t192493, NM(154), SITE(121166), t192494, uint32_t(2)); }); });
(void)({ const Value t192496 = P14_78775; ({ const Value t192497[] = {({ const Value t192498[] = {Value((-15.0)), Value(58.8), Value(30.0), Value(1.8), Value(0.6)}; call(G.rr_3402, undefined, t192498, uint32_t(5)); }), Value(58.8), Value(60.6), listed({listed({Value(0.0), TX(1408), Value(0.0)}), listed({Value(1.0), TX(2318), Value(0.6)})})}; invoke(t192496, NM(192), SITE(121167), t192497, uint32_t(4)); }); });
Value lip_78777 = TX(11028);
(void)({ const Value t192499 = P14_78775; ({ const Value t192500[] = {lip_78777, listed({Value(27.0), Value(30.0), Value(33.0)})}; invoke(t192499, NM(154), SITE(121168), t192500, uint32_t(2)); }); });
(void)({ const Value t192501 = P14_78775; ({ const Value t192502[] = {lip_78777, Value(66.0), Value(88.4), listed({listed({Value(0.0), TX(1408), Value(0.6)}), listed({Value(0.5), TX(1408), Value(0.1)}), listed({Value(0.9), listed({Value(66.0), Value(72.0), Value(77.0)}), Value(0.7)}), listed({Value(1.0), listed({Value(120.0), Value(127.0), Value(132.0)}), Value(0.8)})})}; invoke(t192501, NM(192), SITE(121169), t192502, uint32_t(4)); }); });
(void)({ const Value t192503 = P14_78775; ({ const Value t192504[] = {lip_78777, Value(0.4), TX(1408), Value(0.8)}; invoke(t192503, NM(156), SITE(121170), t192504, uint32_t(4)); }); });
(void)({ const Value t192505 = P14_78775; ({ const Value t192506[] = {({ const Value t192507[] = {Value(69.6), Value(66.0), Value(12.8)}; call(G.el_3403, undefined, t192507, uint32_t(3)); }), TX(1408)}; invoke(t192505, NM(169), SITE(121171), t192506, uint32_t(2)); }); });
(void)({ const Value t192508 = P14_78775; ({ const Value t192509[] = {({ const Value t192510[] = {Value(69.6), Value(66.0), Value(12.4)}; call(G.el_3403, undefined, t192510, uint32_t(3)); }), Value(53.6), Value(78.4), listed({listed({Value(0.0), listed({Value(26.0), Value(29.0), Value(31.0)})}), listed({Value(1.0), listed({Value(60.0), Value(65.0), Value(69.0)})})})}; invoke(t192508, NM(1710), SITE(121172), t192509, uint32_t(4)); }); });
(void)({ const Value t192511 = P14_78775; ({ const Value t192512[] = {({ const Value t192513[] = {Value(69.6), Value(66.0), Value(8.8)}; call(G.el_3403, undefined, t192513, uint32_t(3)); }), Value(0.8), TX(1408), Value(0.8)}; invoke(t192511, NM(1709), SITE(121173), t192512, uint32_t(4)); }); });
(void)({ const Value t192514 = P14_78775; ({ const Value t192515[] = {({ const Value t192516[] = {Value(69.6), Value(66.0), Value(7.8)}; call(G.el_3403, undefined, t192516, uint32_t(3)); }), TX(1408)}; invoke(t192514, NM(169), SITE(121174), t192515, uint32_t(2)); }); });
(void)({ const Value t192517 = P14_78775; ({ const Value t192518[] = {TX(1711), TX(11029)}; invoke(t192517, NM(217), SITE(121175), t192518, uint32_t(2)); }); });
(void)({ const Value t192519 = P14_78775; ({ const Value t192520[] = {TX(23), TX(11030)}; invoke(t192519, NM(217), SITE(121176), t192520, uint32_t(2)); }); });
if (!truthy(({ const Value t192521[] = {P14_78775, TX(142)}; call(G.on2_3406, undefined, t192521, uint32_t(2)); }))) {
{
(void)({ const Value t192522 = P14_78775; ({ const Value t192523[] = {({ const Value t192524[] = {Value(64.0), Value(64.0), Value(11.2), Value(2.7), Value(0.3)}; call(G.rr_3402, undefined, t192524, uint32_t(5)); }), listed({Value(178.0), Value(44.0), Value(38.0)})}; invoke(t192522, NM(169), SITE(121177), t192523, uint32_t(2)); }); });
(void)({ const Value t192525 = P14_78775; ({ const Value t192526[] = {({ const Value t192527[] = {Value(64.0), Value(64.0), Value(11.2), Value(2.7), Value(0.3)}; call(G.rr_3402, undefined, t192527, uint32_t(5)); }), Value(0.25), TX(1408), Value(0.5)}; invoke(t192525, NM(1709), SITE(121178), t192526, uint32_t(4)); }); });
}
}
(void)({ const Value t192528 = P14_78775; ({ const Value t192529[] = {TX(11031), TX(1551), Value(0.4)}; invoke(t192528, NM(169), SITE(121179), t192529, uint32_t(3)); }); });
(void)({ const Value t192530 = P14_78775; ({ const Value t192531[] = {({ const Value t192532[] = {Value(37.2), Value(61.4), Value(13.8), Value(8.2), Value(1.0)}; call(G.rr_3402, undefined, t192532, uint32_t(5)); }), TX(1408)}; invoke(t192530, NM(169), SITE(121180), t192531, uint32_t(2)); }); });
(void)({ const Value t192533 = P14_78775; ({ const Value t192534[] = {TX(2329), ({ const Value t192535[] = {Value(38.2), Value(62.4), Value(11.8), Value(6.2), Value(0.7)}; call(G.rr_3402, undefined, t192535, uint32_t(5)); }), listed({Value(198.0), Value(206.0), Value(208.0)})}; invoke(t192533, NM(217), SITE(121181), t192534, uint32_t(3)); }); });
{ double i_78782 = 0.0;
for (; (i_78782 < 6.0); (i_78782 = (i_78782 + 1.0))) {
(void)({ const Value t192537 = P14_78775; ({ const Value t192538[] = {glue({TX(2295), Value((39.6 + (i_78782 * 1.8))), TX(11032), Value((39.6 + (i_78782 * 1.8))), TX(11033)}), Value(0.22), TX(1408), Value(0.3)}; invoke(t192537, NM(1709), SITE(121182), t192538, uint32_t(4)); }); });
} }
for (Walk t192539(listed({Value(64.0), Value(65.6), Value(67.2)})); t192539.next();) { Value y_78783 = t192539.now();
(void)({ const Value t192540 = P14_78775; ({ const Value t192541[] = {glue({TX(11034), y_78783, TX(11035), y_78783}), Value(0.22), TX(1408), Value(0.3)}; invoke(t192540, NM(1709), SITE(121183), t192541, uint32_t(4)); }); });
}
(void)({ const Value t192542 = P14_78775; ({ const Value t192543[] = {TX(11036), listed({Value(74.0), Value(70.0), Value(64.0)})}; invoke(t192542, NM(154), SITE(121184), t192543, uint32_t(2)); }); });
(void)({ const Value t192544 = P14_78775; ({ const Value t192545[] = {TX(11036), Value(24.6), Value(31.0), listed({listed({Value(0.0), TX(1408), Value(0.75)}), listed({Value(0.5), TX(1408), Value(0.1)}), listed({Value(1.0), TX(1408), Value(0.6)})})}; invoke(t192544, NM(192), SITE(121185), t192545, uint32_t(4)); }); });
(void)({ const Value t192546 = P14_78775; ({ const Value t192547[] = {TX(11037), listed({Value(96.0), Value(99.0), Value(106.0)})}; invoke(t192546, NM(154), SITE(121186), t192547, uint32_t(2)); }); });
(void)({ const Value t192548 = P14_78775; ({ const Value t192549[] = {TX(11037), Value(30.4), Value(42.4), listed({listed({Value(0.0), TX(1408), Value(0.45)}), listed({Value(0.45), listed({Value(150.0), Value(154.0), Value(162.0)}), Value(0.55)}), listed({Value(1.0), TX(1408), Value(0.6)})})}; invoke(t192548, NM(192), SITE(121187), t192549, uint32_t(4)); }); });
(void)({ const Value t192550 = P14_78775; ({ const Value t192551[] = {TX(11038), Value(0.5), TX(1408), Value(0.8)}; invoke(t192550, NM(156), SITE(121188), t192551, uint32_t(4)); }); });
(void)({ const Value t192552 = P14_78775; ({ const Value t192553[] = {TX(11039), Value(3.0), listed({Value(92.0), Value(92.0), Value(90.0)}), Value(1.0)}; invoke(t192552, NM(1709), SITE(121189), t192553, uint32_t(4)); }); });
(void)({ const Value t192554 = P14_78775; ({ const Value t192555[] = {Value(40.4), Value(24.2), Value(3.4)}; invoke(t192554, NM(709), SITE(121190), t192555, uint32_t(3)); }); });
(void)({ const Value t192556 = P14_78775; ({ const Value t192557[] = {({ const Value t192558[] = {Value(40.4), Value(24.2), Value(3.0)}; call(G.el_3403, undefined, t192558, uint32_t(3)); }), Value(0.8), TX(1407), Value(0.9)}; invoke(t192556, NM(1709), SITE(121191), t192557, uint32_t(4)); }); });
return undefined;
}
// front 115222
Value w13382(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78869 = c[0]; 
(void)({ const Value t193142 = P14_78869; ({ const Value t193143[] = {Value(73.4), Value(31.4), Value(23.2)}; invoke(t193142, NM(513), SITE(121426), t193143, uint32_t(3)); }); });
(void)({ const Value t193144 = P14_78869; ({ const Value t193145[] = {TX(11156), TX(1408)}; invoke(t193144, NM(154), SITE(121427), t193145, uint32_t(2)); }); });
(void)({ const Value t193146 = P14_78869; ({ const Value t193147[] = {TX(11157), TX(1400)}; invoke(t193146, NM(169), SITE(121428), t193147, uint32_t(2)); }); });
Value O2_78870 = ({ const Value t193148[] = {listed({listed({Value(80.0), Value(15.0), Value(1.0)}), listed({Value(85.0), Value(16.6)}), listed({Value(83.0), Value(23.0)}), listed({Value(82.4), Value(30.0)}), listed({Value(85.4), Value(38.0)}), listed({Value(86.0), Value(48.0)}), listed({Value(85.8), Value(58.0)}), listed({Value(84.4), Value(66.0)}), listed({Value(81.0), Value(74.0)}), listed({Value(76.4), Value(82.0)}), listed({Value(72.4), Value(88.4), Value(1.0)}), listed({Value(70.0), Value(94.0)}), listed({Value(64.4), Value(108.0)}), listed({Value(58.8), Value(122.0)}), listed({Value(54.6), Value(128.6)}), listed({Value(46.0), Value(132.0)}), listed({Value(26.0), Value(133.8)}), listed({Value(0.0), Value(134.2)})})}; call(G.hull5_3400, undefined, t193148, uint32_t(1)); });
(void)({ const Value t193149[] = {P14_78869, O2_78870, Value(86.0), Value(134.2), made(SHAPE(1890), {Value(0.28)})}; call(G.shell3_3404, undefined, t193149, uint32_t(5)); });
(void)({ const Value t193150[] = {P14_78869, ({ const Value t193151[] = {listed({listed({Value(0.0), Value(88.6)}), listed({Value(64.0), Value(87.0), Value(1.0)}), listed({Value(67.0), Value(90.0), Value(1.0)}), listed({Value(58.8), Value(111.0)}), listed({Value(53.0), Value(123.8)}), listed({Value(48.4), Value(126.8)}), listed({Value(0.0), Value(128.6)})})}; call(G.hull5_3400, undefined, t193151, uint32_t(1)); }), ({ const Value t193152[] = {listed({listed({Value(0.0), Value(90.6)}), listed({Value(63.4), Value(89.4), Value(1.0)}), listed({Value(56.0), Value(109.6)}), listed({Value(50.4), Value(121.6)}), listed({Value(46.4), Value(124.6)}), listed({Value(0.0), Value(126.4)})})}; call(G.hull5_3400, undefined, t193152, uint32_t(1)); }), Value(90.0), Value(126.0), listed({listed({Value(18.0), Value(91.0), Value(20.0), Value(15.0)})})}; call(G.pane7_3405, undefined, t193150, uint32_t(6)); });
(void)({ const Value t193153 = P14_78869; ({ const Value t193154[] = {TX(11158), Value(1.0), TX(1408)}; invoke(t193153, NM(156), SITE(121429), t193154, uint32_t(3)); }); });
(void)({ const Value t193155 = P14_78869; ({ const Value t193156[] = {({ const Value t193157[] = {listed({listed({Value(0.0), Value(73.6)}), listed({Value(66.0), Value(72.0), Value(1.0)}), listed({Value(72.6), Value(78.0)}), listed({Value(69.4), Value(86.8), Value(1.0)}), listed({Value(0.0), Value(88.6)})})}; call(G.hull5_3400, undefined, t193157, uint32_t(1)); }), Value(72.0), Value(88.6), listed({listed({Value(0.0), TX(1339), Value(0.7)}), listed({Value(0.5), TX(1339), Value(0.3)}), listed({Value(1.0), TX(1400), Value(0.2)})})}; invoke(t193155, NM(192), SITE(121430), t193156, uint32_t(4)); }); });
(void)({ const Value t193158 = P14_78869; ({ const Value t193159[] = {TX(11159), Value(0.5), TX(2299), Value(0.8)}; invoke(t193158, NM(1709), SITE(121431), t193159, uint32_t(4)); }); });
(void)({ const Value t193160 = P14_78869; ({ const Value t193161[] = {TX(11160), Value(0.6), TX(1339), Value(0.6)}; invoke(t193160, NM(1709), SITE(121432), t193161, uint32_t(4)); }); });
(void)({ const Value t193162 = P14_78869; ({ const Value t193163[] = {TX(11161), Value(0.4), TX(2299), Value(0.5)}; invoke(t193162, NM(1709), SITE(121433), t193163, uint32_t(4)); }); });
(void)({ const Value t193164[] = {P14_78869, TX(11162), Value(71.0), Value(82.0), listed({listed({Value(0.0), TX(1339), Value(0.1)}), listed({Value(0.5), TX(1339), Value(0.4)}), listed({Value(1.0), TX(1400), Value(0.3)})})}; call(G.side4_3408, undefined, t193164, uint32_t(5)); });
(void)({ const Value t193165[] = {P14_78869, TX(11163), Value(80.0), Value(86.0), listed({listed({Value(0.0), TX(1339), Value(0.0)}), listed({Value(0.5), TX(1339), Value(0.35)}), listed({Value(1.0), TX(1400), Value(0.2)})})}; call(G.side4_3408, undefined, t193165, uint32_t(5)); });
Value L2_78871 = TX(11164);
(void)({ const Value t193166 = P14_78869; ({ const Value t193167[] = {L2_78871, TX(1408)}; invoke(t193166, NM(169), SITE(121434), t193167, uint32_t(2)); }); });
(void)({ const Value t193168 = P14_78869; ({ const Value t193169[] = {TX(166), TX(11165), listed({Value(170.0), Value(180.0), Value(185.0)})}; invoke(t193168, NM(217), SITE(121435), t193169, uint32_t(3)); }); });
(void)({ const Value t193170 = P14_78869; ({ const Value t193171[] = {TX(1711), TX(11166), listed({Value(204.0), Value(98.0), Value(26.0)})}; invoke(t193170, NM(217), SITE(121436), t193171, uint32_t(3)); }); });
if (!truthy(({ const Value t193172[] = {P14_78869, TX(166)}; call(G.on2_3406, undefined, t193172, uint32_t(2)); }))) {
{
(void)({ const Value t193173 = P14_78869; ({ const Value t193174[] = {TX(11165), Value(54.0), Value(70.2), listed({listed({Value(0.0), TX(1551), Value(0.4)}), listed({Value(0.4), listed({Value(120.0), Value(130.0), Value(136.0)}), Value(0.55)}), listed({Value(0.75), listed({Value(150.0), Value(160.0), Value(165.0)}), Value(0.2)}), listed({Value(1.0), TX(1551), Value(0.4)})})}; invoke(t193173, NM(1710), SITE(121437), t193174, uint32_t(4)); }); });
(void)({ const Value t193175 = P14_78869; ({ const Value t193176[] = {({ const Value t193177[] = {Value(54.4), Value(62.4), Value(6.8), Value(7.0)}; call(G.el_3403, undefined, t193177, uint32_t(4)); }), listed({Value(92.0), Value(102.0), Value(108.0)}), Value(0.5)}; invoke(t193175, NM(169), SITE(121438), t193176, uint32_t(3)); }); });
(void)({ const Value t193178 = P14_78869; ({ const Value t193179[] = {({ const Value t193180[] = {Value(54.4), Value(62.4), Value(2.0)}; call(G.el_3403, undefined, t193180, uint32_t(3)); }), listed({Value(208.0), Value(214.0), Value(216.0)}), Value(0.8)}; invoke(t193178, NM(169), SITE(121439), t193179, uint32_t(3)); }); });
(void)({ const Value t193181 = P14_78869; ({ const Value t193182[] = {({ const Value t193183[] = {Value(34.6), Value(55.6), Value(11.4), Value(13.2), Value(1.4)}; call(G.rr_3402, undefined, t193183, uint32_t(5)); }), listed({Value(112.0), Value(122.0), Value(128.0)}), Value(0.55)}; invoke(t193181, NM(169), SITE(121440), t193182, uint32_t(3)); }); });
(void)({ const Value t193184 = P14_78869; ({ const Value t193185[] = {({ const Value t193186[] = {Value(34.6), Value(55.6), Value(11.4), Value(13.2), Value(1.4)}; call(G.rr_3402, undefined, t193186, uint32_t(5)); }), Value(0.4), listed({Value(66.0), Value(74.0), Value(80.0)}), Value(0.7)}; invoke(t193184, NM(1709), SITE(121441), t193185, uint32_t(4)); }); });
(void)({ const Value t193187 = P14_78869; ({ const Value t193188[] = {({ const Value t193189[] = {Value(40.3), Value(62.0), Value(1.5)}; call(G.el_3403, undefined, t193189, uint32_t(3)); }), listed({Value(208.0), Value(214.0), Value(216.0)}), Value(0.7)}; invoke(t193187, NM(169), SITE(121442), t193188, uint32_t(3)); }); });
}
}
{ double x_78876 = 35.4;
for (; (x_78876 < 63.0); (void)(x_78876 = (x_78876 + 1.7))) {
(void)({ const Value t193191 = P14_78869; ({ const Value t193192[] = {glue({TX(2295), Value(x_78876), TX(11167), Value(x_78876), TX(11168)}), Value(0.2), listed({Value(80.0), Value(90.0), Value(96.0)}), Value(0.4)}; invoke(t193191, NM(1709), SITE(121443), t193192, uint32_t(4)); }); });
} }
for (Walk t193193(listed({Value(57.4), Value(60.6), Value(63.8), Value(67.0)})); t193193.next();) { Value y_78877 = t193193.now();
(void)({ const Value t193194 = P14_78869; ({ const Value t193195[] = {glue({TX(11169), y_78877, TX(8304), y_78877}), Value(0.3), listed({Value(120.0), Value(50.0), Value(10.0)}), Value(0.6)}; invoke(t193194, NM(1709), SITE(121444), t193195, uint32_t(4)); }); });
}
(void)({ const Value t193196 = P14_78869; ({ const Value t193197[] = {L2_78871, Value(0.4), TX(1408), Value(0.8)}; invoke(t193196, NM(1709), SITE(121445), t193197, uint32_t(4)); }); });
Value f3_78872 = TX(11170); Value i_78873 = TX(11171);
(void)({ const Value t193198 = P14_78869; ({ const Value t193199[] = {f3_78872, TX(1407)}; invoke(t193198, NM(154), SITE(121446), t193199, uint32_t(2)); }); });
(void)({ const Value t193200 = P14_78869; ({ const Value t193201[] = {f3_78872, Value(51.0), Value(77.6), listed({listed({Value(0.0), TX(2317), Value(0.8)}), listed({Value(0.4), TX(1407), Value(0.0)}), listed({Value(0.82), TX(1551), Value(0.55)}), listed({Value(0.9), TX(2317), Value(0.5)}), listed({Value(1.0), TX(1551), Value(0.3)})})}; invoke(t193200, NM(192), SITE(121447), t193201, uint32_t(4)); }); });
(void)({ const Value t193202 = P14_78869; ({ const Value t193203[] = {f3_78872, Value(0.45), TX(1408), Value(0.8)}; invoke(t193202, NM(156), SITE(121448), t193203, uint32_t(4)); }); });
(void)({ const Value t193204 = P14_78869; ({ const Value t193205[] = {i_78873, TX(1408)}; invoke(t193204, NM(154), SITE(121449), t193205, uint32_t(2)); }); });
{ double k_78878 = 0.0;
for (; (k_78878 < 20.0); (k_78878 = (k_78878 + 1.0))) {
if (truthy(Jmod(k_78878, 4.0))) {
(void)({ const Value t193207 = P14_78869; ({ const Value t193208[] = {glue({TX(11172), Value((52.8 + (k_78878 * 0.95))), TX(11173), Value((52.8 + (k_78878 * 0.95)))}), Value(0.3), listed({Value(58.0), Value(63.0), Value(67.0)}), Value(0.8)}; invoke(t193207, NM(156), SITE(121450), t193208, uint32_t(4)); }); });
}
} }
{ double k_78879 = 1.0;
for (; (k_78879 < 5.0); (k_78879 = (k_78879 + 1.0))) {
{
double y_78880 = (52.8 + (k_78879 * 3.8)); double x_78881 = (27.8 + (k_78879 * 0.32));
(void)({ const Value t193210 = P14_78869; ({ const Value t193211[] = {glue({TX(2295), Value((-x_78881)), TX(25), Value(y_78880), TX(2296), Value(x_78881), TX(25), Value(y_78880)}), Value(0.7), TX(2336), Value(1.0)}; invoke(t193210, NM(156), SITE(121451), t193211, uint32_t(4)); }); });
}
} }
(void)({ const Value t193212 = P14_78869; ({ const Value t193213[] = {TX(11174), Value(1.1), TX(1407), Value(1.0)}; invoke(t193212, NM(156), SITE(121452), t193213, uint32_t(4)); }); });
(void)({ const Value t193214 = P14_78869; ({ const Value t193215[] = {i_78873, Value(0.4), TX(1408), Value(0.8)}; invoke(t193214, NM(156), SITE(121453), t193215, uint32_t(4)); }); });
(void)({ const Value t193216 = P14_78869; ({ const Value t193217[] = {({ const Value t193218[] = {listed({listed({Value(0.0), Value(40.0)}), listed({Value(85.6), Value(40.0), Value(1.0)}), listed({Value(86.0), Value(49.4), Value(1.0)}), listed({Value(0.0), Value(50.8)})})}; call(G.hull5_3400, undefined, t193218, uint32_t(1)); }), Value(40.0), Value(50.8), listed({listed({Value(0.0), TX(1400), Value(0.4)}), listed({Value(0.6), TX(1339), Value(0.1)}), listed({Value(0.88), TX(1339), Value(0.55)}), listed({Value(1.0), TX(1339), Value(0.15)})})}; invoke(t193216, NM(192), SITE(121454), t193217, uint32_t(4)); }); });
(void)({ const Value t193219 = P14_78869; ({ const Value t193220[] = {TX(11175), Value(0.7), TX(1408), Value(0.8)}; invoke(t193219, NM(156), SITE(121455), t193220, uint32_t(4)); }); });
(void)({ const Value t193221 = P14_78869; ({ const Value t193222[] = {TX(11176), Value(0.7), TX(1408), Value(0.75)}; invoke(t193221, NM(156), SITE(121456), t193222, uint32_t(4)); }); });
(void)({ const Value t193223 = P14_78869; ({ const Value t193224[] = {Value(0.0), Value(43.4), Value(52.0), Value(11.0)}; invoke(t193223, NM(542), SITE(121457), t193224, uint32_t(4)); }); });
(void)({ const Value t193225 = P14_78869; ({ const Value t193226[] = {({ const Value t193227[] = {listed({listed({Value(0.0), Value(24.0)}), listed({Value(82.4), Value(24.0), Value(1.0)}), listed({Value(82.4), Value(30.0)}), listed({Value(85.2), Value(38.8), Value(1.0)}), listed({Value(0.0), Value(38.8)})})}; call(G.hull5_3400, undefined, t193227, uint32_t(1)); }), Value(24.0), Value(38.8), listed({listed({Value(0.0), TX(1621), Value(0.1)}), listed({Value(1.0), TX(1621), Value(0.65)})})}; invoke(t193225, NM(192), SITE(121458), t193226, uint32_t(4)); }); });
Value m3_78874 = TX(11177);
(void)({ const Value t193228 = P14_78869; ({ const Value t193229[] = {m3_78874, TX(1408)}; invoke(t193228, NM(154), SITE(121459), t193229, uint32_t(2)); }); });
for (Walk t193230(listed({Value(28.4), Value(30.4), Value(32.4), Value(34.4)})); t193230.next();) { Value y_78882 = t193230.now();
(void)({ const Value t193231 = P14_78869; ({ const Value t193232[] = {glue({TX(11178), y_78882, TX(11179), y_78882}), Value(0.3), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.8)}; invoke(t193231, NM(156), SITE(121460), t193232, uint32_t(4)); }); });
}
{ double x_78883 = (-38.0);
for (; (x_78883 < 40.0); (void)(x_78883 = (x_78883 + 2.4))) {
(void)({ const Value t193234 = P14_78869; ({ const Value t193235[] = {glue({TX(2295), Value(x_78883), TX(11180), Value(x_78883), TX(11181)}), Value(0.25), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.6)}; invoke(t193234, NM(156), SITE(121461), t193235, uint32_t(4)); }); });
} }
for (Walk t193236(listed({Value(14.0), Value(30.0)})); t193236.next();) { Value x_78884 = t193236.now();
(void)({ const Value t193237 = P14_78869; ({ const Value t193238[] = {glue({TX(2295), Value((num(x_78884) - 0.7)), TX(11182)}), TX(1400)}; invoke(t193237, NM(169), SITE(121462), t193238, uint32_t(2)); }); });
}
Value s2_78875 = TX(11183);
(void)({ const Value t193239 = P14_78869; ({ const Value t193240[] = {s2_78875, TX(1400)}; invoke(t193239, NM(154), SITE(121463), t193240, uint32_t(2)); }); });
(void)({ const Value t193241 = P14_78869; ({ const Value t193242[] = {s2_78875, Value(15.0), Value(24.8), listed({listed({Value(0.0), TX(1408), Value(0.8)}), listed({Value(0.35), TX(1621), Value(0.5)}), listed({Value(0.7), TX(1339), Value(0.1)}), listed({Value(1.0), TX(1339), Value(0.6)})})}; invoke(t193241, NM(192), SITE(121464), t193242, uint32_t(4)); }); });
(void)({ const Value t193243 = P14_78869; ({ const Value t193244[] = {TX(11184), Value(0.4), TX(2299), Value(0.6)}; invoke(t193243, NM(156), SITE(121465), t193244, uint32_t(4)); }); });
(void)({ const Value t193245 = P14_78869; ({ const Value t193246[] = {TX(11185), Value(0.5), TX(2299), Value(0.6)}; invoke(t193245, NM(1709), SITE(121466), t193246, uint32_t(4)); }); });
return undefined;
}
// rear 116662
Value w13433(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79269 = c[0]; 
Value D9_79270 = ({ const Value t195644[] = {G.B40_3440}; call(G.sym_3368, undefined, t195644, uint32_t(1)); }); Value Q_79271 = TX(11670);
(void)({ const Value t195645 = P14_79269; ({ const Value t195646[] = {Value(73.6), Value(31.8), Value(20.5)}; invoke(t195645, NM(513), SITE(122403), t195646, uint32_t(3)); }); });
(void)({ const Value t195647[] = {P14_79269, Value(124.0), Value(14.0), Value(36.0)}; call(G.under5_3374, undefined, t195647, uint32_t(4)); });
(void)({ const Value t195648 = P14_79269; ({ const Value t195649[] = {({ const Value t195650[] = {Value(0.0), Value(26.0), Value(88.0), Value(9.0), Value(3.0)}; call(G.box6_3371, undefined, t195650, uint32_t(5)); }), listed({Value(26.0), Value(29.0), Value(31.0)})}; invoke(t195648, NM(154), SITE(122404), t195649, uint32_t(2)); }); });
(void)({ const Value t195651 = P14_79269; ({ const Value t195652[] = {Q_79271, listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t195651, NM(169), SITE(122405), t195652, uint32_t(2)); }); });
(void)({ const Value t195653 = P14_79269; ({ const Value t195654[] = {D9_79270}; invoke(t195653, NM(154), SITE(122406), t195654, uint32_t(1)); }); });
(void)({ const Value t195655[] = {P14_79269, D9_79270, Value(88.0), Value(27.0), Value(141.6)}; call(G.round11_3372, undefined, t195655, uint32_t(5)); });
(void)({ const Value t195656 = P14_79269; ({ const Value t195657[] = {Q_79271, Value(0.3), TX(2299), Value(0.7)}; invoke(t195656, NM(1709), SITE(122407), t195657, uint32_t(4)); }); });
Value W6_79272 = TX(11671);
(void)({ const Value t195658 = P14_79269; ({ const Value t195659[] = {W6_79272, listed({Value(15.0), Value(18.0), Value(20.0)})}; invoke(t195658, NM(154), SITE(122408), t195659, uint32_t(2)); }); });
(void)({ const Value t195660 = P14_79269; ({ const Value t195661[] = {TX(11672), Value(98.0), Value(134.0), listed({listed({Value(0.0), listed({Value(24.0), Value(31.0), Value(36.0)})}), listed({Value(0.55), listed({Value(38.0), Value(48.0), Value(55.0)})}), listed({Value(1.0), listed({Value(66.0), Value(81.0), Value(90.0)})})})}; invoke(t195660, NM(192), SITE(122409), t195661, uint32_t(4)); }); });
for (Walk t195662(listed({Value((-36.0)), Value(36.0)})); t195662.next();) { Value x_79281 = t195662.now();
(void)({ const Value t195663 = P14_79269; ({ const Value t195664[] = {({ const Value t195665[] = {x_79281, Value(108.0), Value(24.0), Value(20.0), Value(6.0)}; call(G.box6_3371, undefined, t195665, uint32_t(5)); }), TX(1408), Value(0.3)}; invoke(t195663, NM(154), SITE(122410), t195664, uint32_t(3)); }); });
}
{ double y_79282 = 100.0;
for (; (y_79282 < 132.0); (void)(y_79282 = (y_79282 + 2.6))) {
(void)({ const Value t195667 = P14_79269; ({ const Value t195668[] = {glue({TX(2295), Value(((-55.0) + ((y_79282 - 98.0) * 0.125))), TX(25), Value(y_79282), TX(2296), Value((55.0 - ((y_79282 - 98.0) * 0.125))), TX(25), Value(y_79282)}), Value(0.14), listed({Value(120.0), Value(96.0), Value(66.0)}), Value(0.28)}; invoke(t195667, NM(156), SITE(122411), t195668, uint32_t(4)); }); });
} }
(void)({ const Value t195669 = P14_79269; ({ const Value t195670[] = {W6_79272, Value(0.5), TX(2299), Value(0.8)}; invoke(t195669, NM(156), SITE(122412), t195670, uint32_t(4)); }); });
(void)({ const Value t195671 = P14_79269; ({ const Value t195672[] = {TX(11673), Value(0.9), TX(1408)}; invoke(t195671, NM(156), SITE(122413), t195672, uint32_t(3)); }); });
(void)({ const Value t195673 = P14_79269; ({ const Value t195674[] = {TX(11674), Value(0.6), TX(1408), Value(0.9)}; invoke(t195673, NM(156), SITE(122414), t195674, uint32_t(4)); }); });
(void)({ const Value t195675 = P14_79269; ({ const Value t195676[] = {({ const Value t195677[] = {Value(0.0), Value(97.6), Value(2.0), Value(1.4)}; call(G.ell_3370, undefined, t195677, uint32_t(4)); }), TX(1408)}; invoke(t195675, NM(154), SITE(122415), t195676, uint32_t(2)); }); });
Value G14_79273 = TX(11675);
(void)({ const Value t195678 = P14_79269; ({ const Value t195679[] = {G14_79273, Value(59.0), Value(96.0), listed({listed({Value(0.0), TX(1400), Value(0.12)}), listed({Value(0.6), TX(1400), Value(0.02)}), listed({Value(1.0), TX(1339), Value(0.3)})})}; invoke(t195678, NM(192), SITE(122416), t195679, uint32_t(4)); }); });
(void)({ const Value t195680 = P14_79269; ({ const Value t195681[] = {TX(11676), Value(0.5), TX(2299), Value(0.8)}; invoke(t195680, NM(156), SITE(122417), t195681, uint32_t(4)); }); });
Value N8_79274 = TX(11677);
(void)({ const Value t195682 = P14_79269; ({ const Value t195683[] = {N8_79274, Value(64.0), Value(88.0), listed({listed({Value(0.0), TX(1400), Value(0.02)}), listed({Value(0.8), TX(1400), Value(0.2)}), listed({Value(1.0), TX(1621), Value(0.5)})})}; invoke(t195682, NM(192), SITE(122418), t195683, uint32_t(4)); }); });
(void)({ const Value t195684 = P14_79269; ({ const Value t195685[] = {N8_79274, Value(0.35), TX(2299), Value(0.5)}; invoke(t195684, NM(156), SITE(122419), t195685, uint32_t(4)); }); });
Value Y_79275 = TX(11678);
(void)({ const Value t195686 = P14_79269; ({ const Value t195687[] = {Y_79275, Value(83.0), Value(88.0), listed({listed({Value(0.0), TX(1400), Value(0.2)}), listed({Value(1.0), TX(1339), Value(0.4)})})}; invoke(t195686, NM(192), SITE(122420), t195687, uint32_t(4)); }); });
(void)({ const Value t195688 = P14_79269; ({ const Value t195689[] = {Y_79275, Value(0.4), TX(2299), Value(0.6)}; invoke(t195688, NM(156), SITE(122421), t195689, uint32_t(4)); }); });
(void)({ const Value t195690 = P14_79269; ({ const Value t195691[] = {({ const Value t195692[] = {Value(0.0), Value(82.6), Value(50.0), Value(1.0), Value(0.4)}; call(G.box6_3371, undefined, t195692, uint32_t(5)); }), TX(1408), Value(0.7)}; invoke(t195690, NM(154), SITE(122422), t195691, uint32_t(3)); }); });
(void)({ const Value t195693 = P14_79269; ({ const Value t195694[] = {Value(0.0), Value(73.6), Value(52.0), Value(11.0)}; invoke(t195693, NM(542), SITE(122423), t195694, uint32_t(4)); }); });
(void)({ const Value t195695 = P14_79269; ({ const Value t195696[] = {({ const Value t195697[] = {Value((-52.6)), Value(71.4), Value(15.6), Value(1.8), Value(0.4)}; call(G.box6_3371, undefined, t195697, uint32_t(5)); }), listed({Value(30.0), Value(33.0), Value(35.0)}), Value(0.8)}; invoke(t195695, NM(154), SITE(122424), t195696, uint32_t(3)); }); });
(void)({ const Value t195698 = P14_79269; ({ const Value t195699[] = {({ const Value t195700[] = {Value(54.0), Value(73.4), Value(12.0), Value(1.8), Value(0.4)}; call(G.box6_3371, undefined, t195700, uint32_t(5)); }), listed({Value(30.0), Value(33.0), Value(35.0)}), Value(0.8)}; invoke(t195698, NM(154), SITE(122425), t195699, uint32_t(3)); }); });
(void)({ const Value t195701 = P14_79269; ({ const Value t195702[] = {({ const Value t195703[] = {Value(54.6), Value(70.0), Value(9.6), Value(1.6), Value(0.4)}; call(G.box6_3371, undefined, t195703, uint32_t(5)); }), listed({Value(30.0), Value(33.0), Value(35.0)}), Value(0.8)}; invoke(t195701, NM(154), SITE(122426), t195702, uint32_t(3)); }); });


Value L2_79278 = f13435(66.0, 136.4);
(void)({ const Value t195704 = P14_79269; ({ const Value t195705[] = {L2_79278, listed({Value(32.0), Value(12.0), Value(13.0)})}; invoke(t195704, NM(169), SITE(122427), t195705, uint32_t(2)); }); });
(void)({ const Value t195706 = P14_79269; ({ const Value t195707[] = {TX(23), f13435(85.6, 103.4), listed({Value(152.0), Value(22.0), Value(24.0)})}; invoke(t195706, NM(217), SITE(122428), t195707, uint32_t(3)); }); });
(void)({ const Value t195708 = P14_79269; ({ const Value t195709[] = {TX(1711), f13435(104.2, 118.0), listed({Value(214.0), Value(104.0), Value(36.0)})}; invoke(t195708, NM(217), SITE(122429), t195709, uint32_t(3)); }); });
(void)({ const Value t195710 = P14_79269; ({ const Value t195711[] = {TX(2329), f13435(79.0, 85.0), listed({Value(176.0), Value(160.0), Value(156.0)})}; invoke(t195710, NM(217), SITE(122430), t195711, uint32_t(3)); }); });
(void)({ const Value t195712 = P14_79269; ({ const Value t195713[] = {TX(23), f13435(67.0, 78.4), listed({Value(138.0), Value(18.0), Value(20.0)})}; invoke(t195712, NM(217), SITE(122431), t195713, uint32_t(3)); }); });
(void)({ const Value t195714 = P14_79269; ({ const Value t195715[] = {f13435(118.6, 135.8), listed({Value(138.0), Value(20.0), Value(22.0)})}; invoke(t195714, NM(169), SITE(122432), t195715, uint32_t(2)); }); });
{ double y_79296 = 68.0;
for (; (y_79296 < 135.0); (void)(y_79296 = (y_79296 + 1.9))) {
(void)({ const Value t195717 = P14_79269; ({ const Value t195718[] = {glue({TX(2295), add(f13434(y_79296, 0.0), Value(0.6)), TX(25), Value(y_79296), TX(2296), Value((num(f13434(y_79296, 1.0)) - 0.6)), TX(25), Value(y_79296)}), Value(0.22), TX(1408), Value(0.3)}; invoke(t195717, NM(1709), SITE(122433), t195718, uint32_t(4)); }); });
} }
(void)({ const Value t195719 = P14_79269; ({ const Value t195720[] = {L2_79278, Value(66.0), Value(136.0), listed({listed({Value(0.0), TX(1408), Value(0.22)}), listed({Value(0.4), TX(1408), Value(0.0)}), listed({Value(1.0), TX(1551), Value(0.1)})})}; invoke(t195719, NM(1710), SITE(122434), t195720, uint32_t(4)); }); });
(void)({ const Value t195721 = P14_79269; ({ const Value t195722[] = {L2_79278, Value(0.5), TX(2299), Value(0.85)}; invoke(t195721, NM(1709), SITE(122435), t195722, uint32_t(4)); }); });
Value U2_79279 = TX(11679);
(void)({ const Value t195723 = P14_79269; ({ const Value t195724[] = {U2_79279, listed({Value(36.0), Value(39.0), Value(41.0)})}; invoke(t195723, NM(154), SITE(122436), t195724, uint32_t(2)); }); });
(void)({ const Value t195725 = P14_79269; ({ const Value t195726[] = {U2_79279, Value(51.0), Value(60.0), listed({listed({Value(0.0), TX(1408), Value(0.45)}), listed({Value(0.6), listed({Value(70.0), Value(75.0), Value(78.0)}), Value(0.3)}), listed({Value(1.0), listed({Value(112.0), Value(118.0), Value(122.0)}), Value(0.7)})})}; invoke(t195725, NM(192), SITE(122437), t195726, uint32_t(4)); }); });
(void)({ const Value t195727 = P14_79269; ({ const Value t195728[] = {U2_79279, Value(0.4), TX(2299), Value(0.8)}; invoke(t195727, NM(156), SITE(122438), t195728, uint32_t(4)); }); });
(void)({ const Value t195729 = P14_79269; ({ const Value t195730[] = {TX(11680), Value(44.0), Value(51.0), listed({listed({Value(0.0), TX(1339), Value(0.16)}), listed({Value(1.0), TX(1400), Value(0.14)})})}; invoke(t195729, NM(192), SITE(122439), t195730, uint32_t(4)); }); });
(void)({ const Value t195731 = P14_79269; ({ const Value t195732[] = {TX(11681), Value(0.35), TX(2299), Value(0.4)}; invoke(t195731, NM(156), SITE(122440), t195732, uint32_t(4)); }); });
(void)({ const Value t195733 = P14_79269; ({ const Value t195734[] = {TX(11682), Value(0.4), TX(2299), Value(0.5)}; invoke(t195733, NM(156), SITE(122441), t195734, uint32_t(4)); }); });
(void)({ const Value t195735 = P14_79269; ({ const Value t195736[] = {({ const Value t195737[] = {Value(0.0), Value(38.0), Value(84.0), Value(3.0), Value(1.4)}; call(G.box6_3371, undefined, t195737, uint32_t(5)); }), TX(1400), Value(0.8)}; invoke(t195735, NM(154), SITE(122442), t195736, uint32_t(3)); }); });
(void)({ const Value t195738 = P14_79269; ({ const Value t195739[] = {({ const Value t195740[] = {Value(0.0), Value(37.6), Value(76.0), Value(1.6), Value(0.7)}; call(G.box6_3371, undefined, t195740, uint32_t(5)); }), TX(1408), Value(0.75)}; invoke(t195738, NM(154), SITE(122443), t195739, uint32_t(3)); }); });
(void)({ const Value t195741 = P14_79269; ({ const Value t195742[] = {TX(11683), Value(0.4), TX(2299), Value(0.4)}; invoke(t195741, NM(1709), SITE(122444), t195742, uint32_t(4)); }); });
(void)({ const Value t195743 = P14_79269; ({ const Value t195744[] = {TX(11684), TX(1408)}; invoke(t195743, NM(154), SITE(122445), t195744, uint32_t(2)); }); });
(void)({ const Value t195745 = P14_79269; ({ const Value t195746[] = {Value((-58.0)), Value(32.4), Value(4.2), Value(3.4), Value(false)}; invoke(t195745, NM(709), SITE(122446), t195746, uint32_t(5)); }); });
Value R3_79280 = TX(11685);
(void)({ const Value t195747 = P14_79269; ({ const Value t195748[] = {R3_79280}; invoke(t195747, NM(154), SITE(122447), t195748, uint32_t(1)); }); });
(void)({ const Value t195749 = P14_79269; ({ const Value t195750[] = {R3_79280, Value(137.0), Value(143.0), listed({listed({Value(0.0), TX(1621), Value(0.5)}), listed({Value(0.5), TX(1400), Value(0.1)}), listed({Value(1.0), TX(1339), Value(0.6)})})}; invoke(t195749, NM(192), SITE(122448), t195750, uint32_t(4)); }); });
(void)({ const Value t195751 = P14_79269; ({ const Value t195752[] = {TX(11686), Value(0.5), TX(2299), Value(0.8)}; invoke(t195751, NM(156), SITE(122449), t195752, uint32_t(4)); }); });
return undefined;
}
// bonnet 117651
Value w13463(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79525 = c[0]; 
Value d_79526 = ({ const Value t197425[] = {TX(12010)}; call(G.shut_3318, undefined, t197425, uint32_t(1)); });
(void)({ const Value t197426 = P14_79525; ({ const Value t197427[] = {d_79526}; invoke(t197426, NM(154), SITE(123066), t197427, uint32_t(1)); }); });
(void)({ const Value t197428 = P14_79525; ({ const Value t197429[] = {d_79526, Value((-34.0)), Value((-15.0)), listed({listed({Value(0.0), TX(1400), Value(0.5)}), listed({Value(0.55), TX(1339), Value(0.06)}), listed({Value(1.0), TX(1339), Value(0.5)})})}; invoke(t197428, NM(192), SITE(123067), t197429, uint32_t(4)); }); });
(void)({ const Value t197430 = P14_79525; ({ const Value t197431[] = {({ const Value t197432[] = {TX(12011)}; call(G.run4_3319, undefined, t197432, uint32_t(1)); }), Value(0.4), TX(2299), Value(0.55)}; invoke(t197430, NM(156), SITE(123068), t197431, uint32_t(4)); }); });
(void)({ const Value t197433 = P14_79525; ({ const Value t197434[] = {({ const Value t197435[] = {TX(12012)}; call(G.run4_3319, undefined, t197435, uint32_t(1)); }), Value(0.4), TX(2299), Value(0.55)}; invoke(t197433, NM(156), SITE(123069), t197434, uint32_t(4)); }); });
(void)({ const Value t197436 = P14_79525; ({ const Value t197437[] = {({ const Value t197438[] = {Value((-34.6)), Value((-15.4)), Value(2.4), Value(1.3)}; call(G.ov2_3320, undefined, t197438, uint32_t(4)); }), TX(1410)}; invoke(t197436, NM(154), SITE(123070), t197437, uint32_t(2)); }); });
(void)({ const Value t197439 = P14_79525; ({ const Value t197440[] = {({ const Value t197441[] = {Value(83.4), Value((-15.6)), Value(2.4), Value(1.3)}; call(G.ov2_3320, undefined, t197441, uint32_t(4)); }), TX(1410)}; invoke(t197439, NM(154), SITE(123071), t197440, uint32_t(2)); }); });
(void)({ const Value t197442 = P14_79525; ({ const Value t197443[] = {({ const Value t197444[] = {TX(12013)}; call(G.run4_3319, undefined, t197444, uint32_t(1)); }), Value(0.4), TX(2299), Value(0.4)}; invoke(t197442, NM(156), SITE(123072), t197443, uint32_t(4)); }); });
return undefined;
}
// front 118139
Value w13484(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79615 = c[0]; 
(void)({ const Value t198429 = P14_79615; ({ const Value t198430[] = {({ const Value t198431[] = {Value((-66.0)), Value(13.0), Value(132.0), Value(24.0)}; call(G.box5_3321, undefined, t198431, uint32_t(4)); }), TX(1408)}; invoke(t198429, NM(154), SITE(123408), t198430, uint32_t(2)); }); });
(void)({ const Value t198432 = P14_79615; ({ const Value t198433[] = {Value(79.6), Value(31.4), Value(24.5)}; invoke(t198432, NM(513), SITE(123409), t198433, uint32_t(3)); }); });
(void)({ const Value t198434[] = {P14_79615, ({ const Value t198435[] = {G.E51f_3465}; call(G.half2_3316, undefined, t198435, uint32_t(1)); }), Value(197.0), Value(12.0), Value(112.4), Value(76.0)}; call(G.paint2_3323, undefined, t198434, uint32_t(6)); });
(void)({ const Value t198436[] = {P14_79615, ({ const Value t198437[] = {TX(12196)}; call(G.half2_3316, undefined, t198437, uint32_t(1)); }), ({ const Value t198438[] = {TX(12197)}; call(G.half2_3316, undefined, t198438, uint32_t(1)); }), Value(81.0), Value(109.0)}; call(G.pane5_3325, undefined, t198436, uint32_t(5)); });
(void)({ const Value t198439 = P14_79615; ({ const Value t198440[] = {({ const Value t198441[] = {Value((-10.0)), Value(101.0), Value(20.0), Value(4.6), Value(1.8)}; call(G.box5_3321, undefined, t198441, uint32_t(5)); }), TX(1408), Value(0.8)}; invoke(t198439, NM(154), SITE(123410), t198440, uint32_t(3)); }); });
for (Walk t198442(listed({Value(34.0), Value((-34.0))})); t198442.next();) { Value x_79621 = t198442.now();
(void)({ const Value t198443 = P14_79615; ({ const Value t198444[] = {({ const Value t198445[] = {glue({Value((num(x_79621) - 10.0)), TX(12198), Value((num(x_79621) - 9.0)), TX(12199), Value((num(x_79621) - 5.6)), TX(12200), add(x_79621, Value(5.6)), TX(12200), add(x_79621, Value(9.0)), TX(12199), add(x_79621, Value(10.0)), TX(12201)})}; call(G.shut_3318, undefined, t198445, uint32_t(1)); }), listed({Value(150.0), Value(22.0), Value(20.0)}), Value(0.5)}; invoke(t198443, NM(154), SITE(123411), t198444, uint32_t(3)); }); });
}
(void)({ const Value t198446 = P14_79615; ({ const Value t198447[] = {({ const Value t198448[] = {TX(12202)}; call(G.run4_3319, undefined, t198448, uint32_t(1)); }), Value(1.1), TX(1408), Value(0.95)}; invoke(t198446, NM(156), SITE(123412), t198447, uint32_t(4)); }); });
(void)({ const Value t198449 = P14_79615; ({ const Value t198450[] = {({ const Value t198451[] = {TX(12203)}; call(G.half2_3316, undefined, t198451, uint32_t(1)); }), Value(33.0), Value(80.0), listed({listed({Value(0.0), TX(1400), Value(0.12)}), listed({Value(0.3), TX(1339), Value(0.12)}), listed({Value(0.75), TX(1339), Value(0.34)}), listed({Value(1.0), TX(1339), Value(0.16)})})}; invoke(t198449, NM(192), SITE(123413), t198450, uint32_t(4)); }); });
(void)({ const Value t198452 = P14_79615; ({ const Value t198453[] = {({ const Value t198454[] = {TX(12204)}; call(G.run4_3319, undefined, t198454, uint32_t(1)); }), Value(0.5), TX(2299), Value(0.5)}; invoke(t198452, NM(1709), SITE(123414), t198453, uint32_t(4)); }); });
(void)({ const Value t198455 = P14_79615; ({ const Value t198456[] = {({ const Value t198457[] = {TX(12205)}; call(G.shut_3318, undefined, t198457, uint32_t(1)); }), Value(38.0), Value(79.0), listed({listed({Value(0.0), TX(1400), Value(0.2)}), listed({Value(1.0), TX(1400), Value(0.4)})})}; invoke(t198455, NM(1710), SITE(123415), t198456, uint32_t(4)); }); });
(void)({ const Value t198458 = P14_79615; ({ const Value t198459[] = {({ const Value t198460[] = {TX(12206)}; call(G.shut_3318, undefined, t198460, uint32_t(1)); }), Value(50.0), Value(80.0), listed({listed({Value(0.0), TX(1339), Value(0.0)}), listed({Value(0.7), TX(1339), Value(0.45)}), listed({Value(1.0), TX(1339), Value(0.3)})})}; invoke(t198458, NM(1710), SITE(123416), t198459, uint32_t(4)); }); });
{
Value d_79622 = ({ const Value t198461[] = {TX(12207)}; call(G.shut_3318, undefined, t198461, uint32_t(1)); });
(void)({ const Value t198462 = P14_79615; ({ const Value t198463[] = {d_79622, TX(1400)}; invoke(t198462, NM(169), SITE(123417), t198463, uint32_t(2)); }); });
(void)({ const Value t198464 = P14_79615; ({ const Value t198465[] = {({ const Value t198466[] = {TX(12208)}; call(G.shut_3318, undefined, t198466, uint32_t(1)); }), TX(1408)}; invoke(t198464, NM(169), SITE(123418), t198465, uint32_t(2)); }); });
(void)({ const Value t198467 = P14_79615; ({ const Value t198468[] = {d_79622, Value(0.35), TX(2299), Value(0.7)}; invoke(t198467, NM(1709), SITE(123419), t198468, uint32_t(4)); }); });
}
(void)({ const Value t198469 = P14_79615; ({ const Value t198470[] = {({ const Value t198471[] = {TX(12209)}; call(G.shut_3318, undefined, t198471, uint32_t(1)); }), Value(0.5), TX(2299), Value(0.8)}; invoke(t198469, NM(1709), SITE(123420), t198470, uint32_t(4)); }); });
(void)({ const Value t198472 = P14_79615; ({ const Value t198473[] = {({ const Value t198474[] = {TX(12209)}; call(G.shut_3318, undefined, t198474, uint32_t(1)); }), Value(49.0), Value(61.0), listed({listed({Value(0.0), TX(1339), Value(0.05)}), listed({Value(1.0), TX(1339), Value(0.25)})})}; invoke(t198472, NM(1710), SITE(123421), t198473, uint32_t(4)); }); });
Value L2_79616 = ({ const Value t198475[] = {TX(12210)}; call(G.shut_3318, undefined, t198475, uint32_t(1)); });
(void)({ const Value t198476 = P14_79615; ({ const Value t198477[] = {L2_79616, TX(1408)}; invoke(t198476, NM(169), SITE(123422), t198477, uint32_t(2)); }); });
Value I2_79617 = ({ const Value t198478[] = {TX(12211)}; call(G.shut_3318, undefined, t198478, uint32_t(1)); });
(void)({ const Value t198479 = P14_79615; ({ const Value t198480[] = {I2_79617, listed({Value(74.0), Value(82.0), Value(86.0)})}; invoke(t198479, NM(169), SITE(123423), t198480, uint32_t(2)); }); });
(void)({ const Value t198481 = P14_79615; ({ const Value t198482[] = {I2_79617, Value(37.0), Value(46.0), listed({listed({Value(0.0), listed({Value(44.0), Value(50.0), Value(54.0)})}), listed({Value(0.6), listed({Value(92.0), Value(101.0), Value(106.0)})}), listed({Value(1.0), listed({Value(60.0), Value(67.0), Value(71.0)})})})}; invoke(t198481, NM(1710), SITE(123424), t198482, uint32_t(4)); }); });
(void)({ const Value t198483 = P14_79615; ({ const Value t198484[] = {({ const Value t198485[] = {Value(66.4), Value(39.0), Value(10.4), Value(5.8), Value(0.8)}; call(G.box5_3321, undefined, t198485, uint32_t(5)); }), listed({Value(30.0), Value(33.0), Value(35.0)})}; invoke(t198483, NM(169), SITE(123425), t198484, uint32_t(2)); }); });
(void)({ const Value t198486 = P14_79615; ({ const Value t198487[] = {TX(166), ({ const Value t198488[] = {Value(67.2), Value(39.6), Value(8.8), Value(4.6), Value(0.6)}; call(G.box5_3321, undefined, t198488, uint32_t(5)); }), listed({Value(198.0), Value(206.0), Value(210.0)})}; invoke(t198486, NM(217), SITE(123426), t198487, uint32_t(3)); }); });
(void)({ const Value t198489 = P14_79615; ({ const Value t198490[] = {TX(1711), ({ const Value t198491[] = {TX(12212)}; call(G.shut_3318, undefined, t198491, uint32_t(1)); }), listed({Value(206.0), Value(108.0), Value(34.0)})}; invoke(t198489, NM(217), SITE(123427), t198490, uint32_t(3)); }); });
(void)({ const Value t198492 = P14_79615; ({ const Value t198493[] = {TX(8011), ({ const Value t198494[] = {Value(67.2), Value(38.4), Value(8.8), Value(0.8), Value(0.3)}; call(G.box5_3321, undefined, t198494, uint32_t(5)); }), listed({Value(180.0), Value(186.0), Value(189.0)})}; invoke(t198492, NM(217), SITE(123428), t198493, uint32_t(3)); }); });
(void)({ const Value t198495 = P14_79615; ({ const Value t198496[] = {I2_79617, Value(37.0), Value(46.0), listed({listed({Value(0.0), TX(1551), Value(0.12)}), listed({Value(0.4), TX(1551), Value(0.0)}), listed({Value(1.0), TX(1551), Value(0.2)})})}; invoke(t198495, NM(1710), SITE(123429), t198496, uint32_t(4)); }); });
(void)({ const Value t198497 = P14_79615; ({ const Value t198498[] = {L2_79616, Value(0.4), TX(2299), Value(0.8)}; invoke(t198497, NM(1709), SITE(123430), t198498, uint32_t(4)); }); });
(void)({ const Value t198499 = P14_79615; ({ const Value t198500[] = {({ const Value t198501[] = {TX(12213)}; call(G.arch_3317, undefined, t198501, uint32_t(1)); }), Value(2.0), TX(1408), Value(0.95)}; invoke(t198499, NM(156), SITE(123431), t198500, uint32_t(4)); }); });
(void)({ const Value t198502 = P14_79615; ({ const Value t198503[] = {({ const Value t198504[] = {TX(12214)}; call(G.half2_3316, undefined, t198504, uint32_t(1)); }), Value(18.0), Value(33.0), listed({listed({Value(0.0), TX(1400), Value(0.4)}), listed({Value(0.7), TX(1400), Value(0.05)}), listed({Value(1.0), TX(1339), Value(0.25)})})}; invoke(t198502, NM(192), SITE(123432), t198503, uint32_t(4)); }); });
Value M6_79618 = ({ const Value t198505[] = {TX(12215)}; call(G.half2_3316, undefined, t198505, uint32_t(1)); });
(void)({ const Value t198506 = P14_79615; ({ const Value t198507[] = {M6_79618, listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t198506, NM(154), SITE(123433), t198507, uint32_t(2)); }); });
{ double y_79623 = 21.0; double q2_79624 = 0.0;
for (; (y_79623 < 28.6); (void)(y_79623 = (y_79623 + 1.5)), (q2_79624 = (q2_79624 + 1.0))) {
{ double x_79625 = (0.6 + (Jmod(q2_79624, 2.0) * 1.1));
for (; (x_79625 < 50.0); (void)(x_79625 = (x_79625 + 2.2))) {
(void)({ const Value t198510 = P14_79615; ({ const Value t198511[] = {({ const Value t198512[] = {Value(x_79625), Value(y_79623), Value(0.5), Value(0.35)}; call(G.ov2_3320, undefined, t198512, uint32_t(4)); }), listed({Value(58.0), Value(62.0), Value(65.0)}), Value(0.6)}; invoke(t198510, NM(169), SITE(123434), t198511, uint32_t(3)); }); });
} }
} }
(void)({ const Value t198513 = P14_79615; ({ const Value t198514[] = {M6_79618, Value(0.5), TX(2299), Value(0.8)}; invoke(t198513, NM(156), SITE(123435), t198514, uint32_t(4)); }); });
Value D9_79619 = ({ const Value t198515[] = {TX(12216)}; call(G.shut_3318, undefined, t198515, uint32_t(1)); });
(void)({ const Value t198516 = P14_79615; ({ const Value t198517[] = {D9_79619, listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t198516, NM(169), SITE(123436), t198517, uint32_t(2)); }); });
{ double x_79626 = 72.4;
for (; (x_79626 < 86.0); (void)(x_79626 = (x_79626 + 2.0))) {
(void)({ const Value t198519 = P14_79615; ({ const Value t198520[] = {glue({TX(2295), Value(x_79626), TX(12217)}), Value(0.25), listed({Value(60.0), Value(64.0), Value(67.0)}), Value(0.7)}; invoke(t198519, NM(1709), SITE(123437), t198520, uint32_t(4)); }); });
} }
(void)({ const Value t198521 = P14_79615; ({ const Value t198522[] = {D9_79619, Value(0.5), TX(2299), Value(0.7)}; invoke(t198521, NM(1709), SITE(123438), t198522, uint32_t(4)); }); });
Value lip_79620 = ({ const Value t198523[] = {TX(12218)}; call(G.half2_3316, undefined, t198523, uint32_t(1)); });
(void)({ const Value t198524 = P14_79615; ({ const Value t198525[] = {lip_79620, listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t198524, NM(154), SITE(123439), t198525, uint32_t(2)); }); });
(void)({ const Value t198526 = P14_79615; ({ const Value t198527[] = {lip_79620, Value(11.0), Value(20.0), listed({listed({Value(0.0), TX(1408), Value(0.5)}), listed({Value(1.0), listed({Value(84.0), Value(88.0), Value(92.0)}), Value(0.6)})})}; invoke(t198526, NM(192), SITE(123440), t198527, uint32_t(4)); }); });
(void)({ const Value t198528 = P14_79615; ({ const Value t198529[] = {Value(0.0), Value(24.6), Value(36.0), Value(9.0)}; invoke(t198528, NM(542), SITE(123441), t198529, uint32_t(4)); }); });
return undefined;
}
// rod 118654
Value w13505(const Call& c) { (void)c;     Value P14_79745 = c[0]; Value x_79746 = c[1]; Value y_79747 = c[2]; Value u_79748 = c[3]; Value v_79749 = c[4]; Value w_79750 = c[5]; 
(void)({ const Value t199454 = P14_79745; ({ const Value t199455[] = {glue({TX(2295), x_79746, TX(25), y_79747, TX(2296), u_79748, TX(25), v_79749}), add(w_79750, Value(0.5)), TX(1408), Value(0.5)}; invoke(t199454, NM(1709), SITE(123751), t199455, uint32_t(4)); }); });
(void)({ const Value t199456 = P14_79745; ({ const Value t199457[] = {glue({TX(2295), x_79746, TX(25), y_79747, TX(2296), u_79748, TX(25), v_79749}), w_79750, listed({Value(138.0), Value(146.0), Value(151.0)}), Value(1.0)}; invoke(t199456, NM(1709), SITE(123752), t199457, uint32_t(4)); }); });
(void)({ const Value t199458 = P14_79745; ({ const Value t199459[] = {glue({TX(2295), x_79746, TX(25), add(y_79747, Value((num(w_79750) * 0.22))), TX(2296), u_79748, TX(25), add(v_79749, Value((num(w_79750) * 0.22)))}), Value((num(w_79750) * 0.35)), listed({Value(232.0), Value(236.0), Value(238.0)}), Value(0.9)}; invoke(t199458, NM(1709), SITE(123753), t199459, uint32_t(4)); }); });
return undefined;
}
// raise 119299
Value w13528(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79947 = c[0]; Value d_79948 = c[1]; Value y02_79949 = c[2]; Value y12_79950 = c[3]; Value t200621 = c[4]; if (t200621.undef()) t200621 = Value(0.1); Value a2_79951 = t200621; 
if (truthy(get(get(P14_79947, NM(80), SITE(124178)), NM(355), SITE(124179)))) {
{
if (equal(({ Value t200623; t200623 = ({ const Value t200624 = G.lane2_3492; if (t200624.none()) goto L200622; get(t200624, NM(755), SITE(124180)); }); L200622: t200623; }), d_79948)) {
(void)({ const Value t200625[] = {P14_79947, get(G.lane2_3492, NM(297), SITE(124181)), get(G.lane2_3492, NM(597), SITE(124182)), get(G.lane2_3492, NM(598), SITE(124183)), get(G.lane2_3492, NM(599), SITE(124184)), Value((0.4 + (num(a2_79951) * 14.0))), Value(17.0), made(SHAPE(1894), {get(G.lane2_3492, NM(1705), SITE(124185))})}; call(G.swell_3480, undefined, t200625, uint32_t(8)); });
}
return undefined;
}
}
(void)({ const Value t200626 = P14_79947; ({ const Value t200627[] = {d_79948, y02_79949, y12_79950, (truthy(({ const Value t200628[] = {P14_79947}; call(G.pale_3484, undefined, t200628, uint32_t(1)); })) ? listed({listed({Value(0.0), TX(1551), Value((num(a2_79951) * 2.4))}), listed({Value(1.0), TX(1551), a2_79951})}) : listed({listed({Value(0.0), TX(1551), a2_79951}), listed({Value(1.0), TX(1551), Value((num(a2_79951) * 0.5))})}))}; invoke(t200626, NM(192), SITE(124186), t200627, uint32_t(4)); }); });
return undefined;
}
// sh 120626
Value w13680(const Call& c) { (void)c;     Value c2_80594 = c[0]; Value k_80595 = c[1]; 
return ({ const Value t202430 = c2_80594; ({ const Value t202431[] = {Value(function(w13681, "", 1, {k_80595}, 2))}; invoke(t202430, NM(41), SITE(125254), t202431, uint32_t(1)); }); });
}
// glows 120963
Value w13723(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(self, NM(3029), SITE(125638)))) {
for (Walk t202981(get(get(self, NM(3029), SITE(125639)), NM(218), SITE(125640))); t202981.next();) { const Value t202982 = listOf(t202981.now()); Value p_80888 = element(t202982, 0.0); Value c2_80889 = element(t202982, 1.0); Value r_80890 = element(t202982, 2.0);
(void)({ const Value t202983 = get(self, NM(1353), SITE(125641)); ({ const Value t202984[] = {listed({({ Value t202985 = element(p_80888, 0.0); add(t202985, element(get(get(self, NM(1353), SITE(125642)), NM(772), SITE(125643)), 0.0)); }), ({ Value t202986 = element(p_80888, 1.0); add(t202986, element(get(get(self, NM(1353), SITE(125644)), NM(772), SITE(125645)), 1.0)); }), ({ Value t202987 = element(p_80888, 2.0); add(t202987, element(get(get(self, NM(1353), SITE(125646)), NM(772), SITE(125647)), 2.0)); })}), r_80890, c2_80889, Value(0.5)}; invoke(t202983, NM(794), SITE(125648), t202984, uint32_t(4)); }); });
}
}
Value A3_80882 = get(self, NM(1353), SITE(125649)); Value s2_80883 = get(A3_80882, NM(1205), SITE(125650)); Value w_80884 = get(self, NM(32), SITE(125651)); Value e_80885 = get(A3_80882, NM(772), SITE(125652)); Value time_80886 = get(A3_80882, NM(1276), SITE(125653)); Value spot6_80887 = Value(function(w13724, "spot6", 6, {A3_80882, e_80885, self}, 2));
for (Walk t202988(get(self, NM(83), SITE(125654))); t202988.next();) { Value q2_80898 = t202988.now();
{
Value S37_80899 = ({ const Value t202989[] = {w_80884, q2_80898}; call(G.lockState_2330, undefined, t202989, uint32_t(2)); }); double jr_80900 = ((30.0 - num(({ const Value t202990[] = {({ const Value t202991 = w_80884; ({ const Value t202992[] = {get(q2_80898, NM(100), SITE(125655))}; invoke(t202991, NM(87), SITE(125656), t202992, uint32_t(1)); }); })}; call(G.nearOf_42, undefined, t202990, uint32_t(1)); }))) + 0.7);
(void)({ const Value t202993 = get(q2_80898, NM(1547), SITE(125657)); ({ const Value t202994[] = {Value(function(w13725, "", 2, {s2_80883, S37_80899, time_80886, spot6_80887, Value(jr_80900)}, 2))}; invoke(t202993, NM(12), SITE(125658), t202994, uint32_t(1)); }); });
{ double i_80912 = 0.0;
for (; ({ double t202996 = i_80912; less(Value(t202996), get(q2_80898, NM(1548), SITE(125659)), 0); }); (i_80912 = (i_80912 + 1.0))) {
{
Value a2_80913 = ({ Value t202997 = get(q2_80898, NM(1547), SITE(125660)); element(t202997, i_80912); }); Value b_80914 = ({ Value t202998 = get(q2_80898, NM(1547), SITE(125661)); element(t202998, (i_80912 + 1.0)); });
if ((less(b_80914, s2_80883, 0) || less(a2_80913, add(s2_80883, Value(260.0)), 1))) {
continue;
}
Value T4_80915 = (truthy(get(q2_80898, NM(77), SITE(125663))) ? ({ const Value t202999[] = {({ Value t203000 = get(S37_80899, NM(571), SITE(125662)); element(t203000, i_80912); })}; call(G.tone_2491, undefined, t202999, uint32_t(1)); }) : listed({Value(255.0), Value(226.0), Value(180.0)}));
{ double x_80918 = (std::ceil((num(add(a2_80913, Value(3.0))) / 6.0)) * 6.0);
for (; ({ double t203002 = x_80918; (t203002 < (num(b_80914) - 3.0)); }); (void)(x_80918 = (x_80918 + 6.0))) {
if (less(Value(x_80918), s2_80883, 1)) {
(void)({ const Value t203003[] = {Value(x_80918), Value((-2.95)), Value(5.95), Value(1.9), T4_80915, Value(0.3)}; call(spot6_80887, undefined, t203003, uint32_t(6)); });
}
} }
if (((({ double t203004 = std::fabs((num(a2_80913) - num(s2_80883))); Jmin(t203004, std::fabs((num(b_80914) - num(s2_80883)))); }) > 90.0) && ({ Value t203006 = ({ const Value t203005[] = {q2_80898, s2_80883}; call(G.roomAt_2326, undefined, t203005, uint32_t(2)); }); !equal(t203006, Value(i_80912)); }))) {
continue;
}
double d_80916 = std::fabs(num(({ Value t203007 = get(S37_80899, NM(755), SITE(125664)); element(t203007, i_80912); }))); double m3_80917 = (truthy(get(q2_80898, NM(77), SITE(125667))) ? ({ double t203011 = (0.3 * num(({ const Value t203008[] = {Value((d_80916 / 0.12))}; call(G.clamp_25, undefined, t203008, uint32_t(1)); }))); (t203011 * num(({ const Value t203009[] = {({ Value t203010 = get(S37_80899, NM(571), SITE(125665)); element(t203010, i_80912); }), Value(0.01), Value(0.12)}; call(G.ease_28, undefined, t203009, uint32_t(3)); }))); }) : (0.34 * num(({ Value t203012 = get(S37_80899, NM(1554), SITE(125666)); element(t203012, i_80912); }))));
if ((m3_80917 > 0.02)) {
{
{ double x_80919 = (std::ceil((num(add(a2_80913, Value(2.0))) / 6.0)) * 6.0);
for (; ({ double t203014 = x_80919; (t203014 < (num(b_80914) - 2.0)); }); (void)(x_80919 = (x_80919 + 6.0))) {
if ((({ double t203015 = x_80919; less(Value(t203015), add(s2_80883, Value(1.0)), 1); }) && ({ double t203016 = x_80919; less(Value(t203016), add(s2_80883, Value(90.0)), 0); }))) {
for (Walk t203017(listed({listed({Value((jr_80900 + 0.2)), Value(1.0)}), listed({Value((-7.6)), Value((-1.0))})})); t203017.next();) { const Value t203018 = listOf(t203017.now()); Value o_80920 = element(t203018, 0.0); Value z_80921 = element(t203018, 1.0);
{ double n3_80922 = 0.0;
for (; (n3_80922 < 2.0); (n3_80922 = (n3_80922 + 1.0))) {
{
double u_80923 = Jmod(({ double t203021 = ({ double t203020 = (num(time_80886) * (truthy(get(q2_80898, NM(77), SITE(125668))) ? 0.42 : 1.3)); (t203020 + (n3_80922 / 2.0)); }); (t203021 + std::fabs(std::sin(num(add(Value((x_80919 * 7.3)), z_80921))))); }), 1.0);
(void)({ const Value t203022[] = {Value((x_80919 + (u_80923 * 0.8))), Value((num(o_80920) - (num(z_80921) * (1.2 + (1.2 * u_80923))))), Value((truthy(n3_80922) ? (5.6 - (2.4 * u_80923)) : (0.3 + (1.8 * u_80923)))), Value((1.3 + (2.4 * u_80923))), (truthy(get(q2_80898, NM(77), SITE(125669))) ? listed({Value(214.0), Value(226.0), Value(236.0)}) : listed({Value(214.0), Value(196.0), Value(168.0)})), Value(((0.55 * m3_80917) * std::sin((M_PI * Jmin(1.0, ((u_80923 * 1.1) + 0.06))))))}; call(spot6_80887, undefined, t203022, uint32_t(6)); });
}
} }
}
}
} }
}
}
}
} }
}
}
return undefined;
}
// glow 121825
Value w13779(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_81302 = c[0]; Value K_81303 = c[1]; Value L2_81304 = c[2]; Value time_81305 = c[3]; 
Value e_81306 = get(A3_81302, NM(772), SITE(126781)); double far6_81307 = Jmax(30.0, num(get(get(K_81303, NM(91), SITE(126782)), NM(157), SITE(126783)))); Value dark4_81308 = get(L2_81304, NM(179), SITE(126784));
for (Walk t204212((truthy(({ const Value t204214 = get(self, NM(815), SITE(126788)); !truthy(t204214) ? t204214 : get(A3_81302, NM(3068), SITE(126789)); })) ? ({ Arr* t204213 = array(2); spread(t204213, get(self, NM(156), SITE(126785))); t204213->push(get(self, NM(815), SITE(126786))); Value{t204213}; }) : get(self, NM(156), SITE(126787)))); t204212.next();) { Value q2_81309 = t204212.now();
{
const Value t204215 = q2_81309; needObject(t204215); Value p_81310 = get(t204215, NM(571), SITE(126790)); Value o_81311 = get(t204215, NM(80), SITE(126791)); Value M6_81312 = ({ const Value t204216[] = {get(q2_81309, NM(100), SITE(126792)), get(q2_81309, NM(143), SITE(126793)), get(q2_81309, NM(516), SITE(126794))}; call(G.turnOf2_3158, undefined, t204216, uint32_t(3)); }); Value P14_81313 = Value(function(w13780, "P14", 3, {q2_81309, M6_81312}, 2)); double dist_81314 = ({ double t204219 = ({ Value t204217 = get(q2_81309, NM(0), SITE(126795)); (num(t204217) - num(element(e_81306, 0.0))); }); Jhypot(t204219, ({ Value t204218 = get(q2_81309, NM(74), SITE(126796)); (num(t204218) - num(element(e_81306, 2.0))); })); }); double air_81315 = std::exp((((-1.2) * dist_81314) / far6_81307)); double away3_81316 = ({ double t204224 = ({ double t204221 = ({ Value t204220 = element(e_81306, 0.0); (num(t204220) - num(get(q2_81309, NM(0), SITE(126797)))); }); (t204221 * num(element(M6_81312, 8.0))); }); (t204224 + ({ double t204223 = ({ Value t204222 = element(e_81306, 2.0); (num(t204222) - num(get(q2_81309, NM(74), SITE(126798)))); }); (t204223 * num(element(M6_81312, 10.0))); })); }); double see3_81317 = (away3_81316 / Jmax(1.0, dist_81314)); Value lit6_81318 = ({ const Value t204225 = get(q2_81309, NM(206), SITE(126799)); truthy(t204225) ? t204225 : Value(0.0); }); double grow3_81319 = (1.0 + (dist_81314 * 0.006)); double vo_81320 = (truthy(o_81311) ? ({ Value t204227 = ({ const Value t204226 = get(o_81311, NM(141), SITE(126800)); truthy(t204226) ? t204226 : Value(0.0); }); (num(t204227) * num(get(A3_81302, NM(356), SITE(126801)))); }) : 0.0); Value run9_81321 = (truthy(({ const Value t204231 = get(A3_81302, NM(792), SITE(126805)); !truthy(t204231) ? t204231 : o_81311; })) ? listed({({ Value t204228 = element(get(A3_81302, NM(792), SITE(126802)), 0.0); add(t204228, Value((num(element(M6_81312, 8.0)) * vo_81320))); }), ({ Value t204229 = element(get(A3_81302, NM(792), SITE(126803)), 1.0); add(t204229, Value((num(element(M6_81312, 9.0)) * vo_81320))); }), ({ Value t204230 = element(get(A3_81302, NM(792), SITE(126804)), 2.0); add(t204230, Value((num(element(M6_81312, 10.0)) * vo_81320))); })}) : null); bool last3_81322 = (!truthy(o_81311) || ({ Value t204239 = get(q2_81309, NM(86), SITE(126806)); equal(t204239, Value((num(({ const Value t204238 = ({ Value t204233; t204233 = ({ const Value t204237 = ({ const Value t204236 = ({ const Value t204234 = get(get(A3_81302, NM(1698), SITE(126807)), NM(1363), SITE(126808)); ({ const Value t204235[] = {element(get(o_81311, NM(3063), SITE(126809)), 0.0)}; invoke(t204234, NM(147), SITE(126810), t204235, uint32_t(1)); }); }); if (t204236.none()) goto L204232; get(t204236, NM(506), SITE(126811)); }); if (t204237.none()) goto L204232; lengthOf(t204237, SITE(126812)); }); L204232: t204233; }); truthy(t204238) ? t204238 : Value(1.0); })) - 1.0))); }));
if (((see3_81317 > 0.05) && last3_81322)) {
{
bool br_81326 = (truthy(o_81311) ? less(get(o_81311, NM(510), SITE(126813)), Value(0.3), 1) : less(get(q2_81309, NM(510), SITE(126814)), Value(0.05), 1));
for (Walk t204240(get(p_81310, NM(525), SITE(126815))); t204240.next();) { Value l_81327 = t204240.now();
{
Value two6_81328 = get(l_81327, NM(9), SITE(126816));
if ((((equal(two6_81328, TX(1711)) || equal(two6_81328, TX(2329))) || equal(two6_81328, TX(166))) || equal(two6_81328, TX(1475)))) {
continue;
}
double a2_81329 = (({ double t204241 = ((br_81326 && !equal(two6_81328, TX(142))) ? 0.85 : (((less(lit6_81318, Value(0.1), 1) && !equal(two6_81328, TX(4499))) && !equal(two6_81328, TX(1405))) ? 0.3 : 0.0)); (t204241 * (0.25 + (0.75 * num(dark4_81308)))); }) * air_81315);
if ((a2_81329 > 0.02)) {
{
bool mid6_81330 = equal(two6_81328, TX(1405)); Value r_81331 = (mid6_81330 ? Value(0.06) : ({ const Value t204242[] = {get(l_81327, NM(97), SITE(126817)), Value(0.05), Value(0.22)}; call(G.clamp_25, undefined, t204242, uint32_t(3)); }));
(void)({ const Value t204243 = self; ({ const Value t204244[] = {A3_81302, P14_81313, l_81327, Value(((num(get(p_81310, NM(11), SITE(126818))) / 2.0) + 0.04)), Value(((num(r_81331) * (br_81326 ? 3.4 : 2.4)) * grow3_81319)), G.RED14_3573, Value((mid6_81330 ? (a2_81329 * 0.7) : a2_81329)), run9_81321}; invoke(t204243, NM(2555), SITE(126819), t204244, uint32_t(8)); }); });
if ((br_81326 && !mid6_81330)) {
(void)({ const Value t204245 = self; ({ const Value t204246[] = {A3_81302, P14_81313, l_81327, Value(((num(get(p_81310, NM(11), SITE(126820))) / 2.0) + 0.05)), Value(((num(r_81331) * 1.7) * grow3_81319)), G.HOT2_3572, Value(a2_81329)}; invoke(t204245, NM(2555), SITE(126821), t204246, uint32_t(7)); }); });
}
}
}
}
}
}
}
if ((((last3_81322 && (see3_81317 > 0.0)) && less(dark4_81308, Value(0.1), 1)) && (dist_81314 < 60.0))) {
{
bool br_81332 = (truthy(o_81311) ? less(get(o_81311, NM(510), SITE(126822)), Value(0.3), 1) : less(get(q2_81309, NM(510), SITE(126823)), Value(0.05), 1)); double a2_81333 = ((br_81332 ? 0.13 : (less(lit6_81318, Value(0.1), 1) ? 0.035 : 0.0)) * num(dark4_81308));
if ((a2_81333 > 0.02)) {
(void)({ const Value t204247 = A3_81302; ({ const Value t204248[] = {f13780(Value(0.0), Value(0.04), Value(((num(get(p_81310, NM(11), SITE(126824))) / 2.0) + 0.5)), q2_81309, M6_81312), Value(1.5), G.RED14_3573, Value(a2_81333), Value(true)}; invoke(t204247, NM(794), SITE(126825), t204248, uint32_t(5)); }); });
}
}
}
if (((see3_81317 < (-0.05)) && (!truthy(o_81311) || equal(get(q2_81309, NM(86), SITE(126826)), Value(0.0))))) {
{
Value fl_81334 = ({ const Value t204252 = ({ Value t204250; t204250 = ({ const Value t204251 = o_81311; if (t204251.none()) goto L204249; get(t204251, NM(543), SITE(126827)); }); L204249: t204250; }); !truthy(t204252) ? t204252 : Value((Jmod((num(time_81305) * 5.0), 1.0) < 0.5)); }); double a2_81335 = (({ double t204253 = (num(lit6_81318) * (0.18 + (0.82 * num(dark4_81308)))); Jmax(t204253, (truthy(fl_81334) ? 1.0 : 0.0)); }) * air_81315);
if ((a2_81335 > 0.02)) {
{
for (Walk t204254(get(p_81310, NM(330), SITE(126828))); t204254.next();) { Value l_81336 = t204254.now();
if ((equal(get(l_81336, NM(9), SITE(126829)), TX(166)) || equal(get(l_81336, NM(9), SITE(126830)), TX(1475)))) {
(void)({ const Value t204255 = self; ({ const Value t204256[] = {A3_81302, P14_81313, l_81336, Value((((-num(get(p_81310, NM(11), SITE(126831)))) / 2.0) - 0.04)), Value((({ Value t204258 = ({ const Value t204257[] = {get(l_81336, NM(97), SITE(126832)), Value(0.06), Value(0.2)}; call(G.clamp_25, undefined, t204257, uint32_t(3)); }); (num(t204258) * (truthy(fl_81334) ? 7.0 : 4.2)); }) * grow3_81319)), G.WARM22_3571, Value((0.9 * a2_81335)), run9_81321}; invoke(t204255, NM(2555), SITE(126833), t204256, uint32_t(8)); }); });
}
}
}
}
}
}
if (truthy(({ const Value t204263 = ({ const Value t204260 = o_81311; !truthy(t204260) ? t204260 : ({ const Value t204259 = get(o_81311, NM(541), SITE(126834)); truthy(t204259) ? t204259 : get(o_81311, NM(353), SITE(126835)); }); }); !truthy(t204263) ? t204263 : ({ const Value t204262 = get(o_81311, NM(541), SITE(126836)); truthy(t204262) ? t204262 : Value((Jmod(num(add(time_81305, Value((num(({ const Value t204261 = get(o_81311, NM(1), SITE(126837)); truthy(t204261) ? t204261 : Value(0.0); })) * 0.29)))), 0.76) < 0.4)); }); }))) {
{
double right_81337 = (truthy(get(o_81311, NM(541), SITE(126839))) ? 0.0 : (less(get(o_81311, NM(353), SITE(126838)), Value(0.0), 1) ? (-1.0) : 1.0)); bool back4_81338 = (see3_81317 > 0.0);
if ((back4_81338 ? last3_81322 : equal(get(q2_81309, NM(86), SITE(126840)), Value(0.0)))) {
for (Walk t204264((truthy(right_81337) ? listed({Value(right_81337)}) : listed({Value((-1.0)), Value(1.0)}))); t204264.next();) { Value x_81339 = t204264.now();
{
double z_81340 = (back4_81338 ? ((num(get(p_81310, NM(11), SITE(126841))) / 2.0) + 0.03) : (((-num(get(p_81310, NM(11), SITE(126842)))) / 2.0) - 0.03));
(void)({ const Value t204265 = A3_81302; ({ const Value t204266[] = {({ double t204268 = ((num(x_81339) * num(get(p_81310, NM(32), SITE(126843)))) * 0.4); f13780(Value(t204268), ({ const Value t204267[] = {Value((num(get(p_81310, NM(155), SITE(126844))) * 0.46)), Value(0.55), Value(1.0)}; call(G.clamp_25, undefined, t204267, uint32_t(3)); }), Value(z_81340), q2_81309, M6_81312); }), Value((0.17 * grow3_81319)), G.AMBER4_3574, Value((0.9 * air_81315))}; invoke(t204265, NM(794), SITE(126845), t204266, uint32_t(4)); }); });
}
}
}
}
}
if (truthy(({ const Value t204272 = ({ Value t204270; t204270 = ({ const Value t204271 = o_81311; if (t204271.none()) goto L204269; get(t204271, NM(547), SITE(126846)); }); L204269: t204270; }); !truthy(t204272) ? t204272 : Value(equal(get(q2_81309, NM(86), SITE(126847)), Value(0.0))); }))) {
{
Value b_81341 = ({ const Value t204273 = get(p_81310, NM(545), SITE(126848)); truthy(t204273) ? t204273 : listed({Value(20.0), Value(55.0), Value(((num(get(p_81310, NM(155), SITE(126849))) * 100.0) + 4.0)), Value(((num(get(p_81310, NM(155), SITE(126850))) * 100.0) + 14.0))}); }); double n3_81342 = ((Jmod((num(time_81305) * 7.0), 2.0) < 1.0) ? 1.0 : (-1.0)); bool red_81343 = (equal(get(o_81311, NM(26), SITE(126851)), TX(22)) || (equal(get(o_81311, NM(26), SITE(126852)), TX(282)) && (n3_81342 > 0.0)));
(void)({ const Value t204274 = A3_81302; ({ const Value t204275[] = {({ double t204278 = ((n3_81342 * num(({ Value t204276 = element(b_81341, 0.0); add(t204276, element(b_81341, 1.0)); }))) / 200.0); f13780(Value(t204278), Value((num(({ Value t204277 = element(b_81341, 2.0); add(t204277, element(b_81341, 3.0)); })) / 200.0)), Value(0.0), q2_81309, M6_81312); }), Value(((0.4 + (0.5 * num(dark4_81308))) * grow3_81319)), (red_81343 ? G.RED14_3573 : G.BLUE2_3575), Value((0.95 * air_81315))}; invoke(t204274, NM(794), SITE(126853), t204275, uint32_t(4)); }); });
}
}
}
}
(void)({ G.mix_26; undefined; });
(void)({ G.ease_28; undefined; });
return undefined;
}
// function 122312
Value w13825(const Call& c) { (void)c;     Value a2_81658 = c[0]; Value b_81659 = c[1]; 
return Value(({ Value t205369 = get(b_81659, NM(81), SITE(127787)); (num(t205369) - num(get(a2_81658, NM(81), SITE(127788)))); }));
}
// before 124750
Value w14082(const Call& c) { (void)c;     Value D9_82877 = c[0]; Value P14_82878 = c[1]; Value far6_82879 = c[2]; 
if (!truthy(far6_82879)) {
{
(void)({ const Value t208479 = P14_82878; ({ const Value t208480[] = {({ const Value t208481 = D9_82877; ({ const Value t208482[] = {listed({listed({Value(70.0), Value((-3.0))}), listed({Value(100.0), Value((-4.6))})}), Value(false)}; invoke(t208481, NM(571), SITE(130111), t208482, uint32_t(2)); }); }), Value(0.7), listed({Value(150.0), Value(158.0), Value(163.0)}), Value(0.8)}; invoke(t208479, NM(156), SITE(130112), t208480, uint32_t(4)); }); });
(void)({ const Value t208483 = P14_82878; ({ const Value t208484[] = {({ const Value t208485 = D9_82877; ({ const Value t208486[] = {listed({listed({Value(84.0), Value((-3.6))}), listed({Value(84.4), Value((-24.0))})}), Value(false)}; invoke(t208485, NM(571), SITE(130113), t208486, uint32_t(2)); }); }), Value(0.7), listed({Value(150.0), Value(158.0), Value(163.0)}), Value(0.8)}; invoke(t208483, NM(156), SITE(130114), t208484, uint32_t(4)); }); });
}
}
return undefined;
}
// door 124808
Value w14089(const Call& c) { Globals& G = *now_; (void)c;     Value D9_82904 = c[0]; 
(void)({ const Value t208567 = D9_82904; ({ const Value t208568[] = {TX(12891), Value(0.45), TX(1408), Value(0.75)}; invoke(t208567, NM(156), SITE(130152), t208568, uint32_t(4)); }); });
Value I2_82905 = TX(12892);
(void)({ const Value t208569 = D9_82904; ({ const Value t208570[] = {I2_82905, listed({Value(62.0), Value(66.0), Value(71.0)})}; invoke(t208569, NM(154), SITE(130153), t208570, uint32_t(2)); }); });
(void)({ const Value t208571 = D9_82904; ({ const Value t208572[] = {I2_82905, listed({listed({Value(0.0), TX(1408), Value(0.5)}), listed({Value(1.0), TX(1408), Value(0.12)})})}; invoke(t208571, NM(192), SITE(130154), t208572, uint32_t(2)); }); });
(void)({ const Value t208573 = D9_82904; ({ const Value t208574[] = {I2_82905, Value(0.4), TX(1408), Value(0.7)}; invoke(t208573, NM(306), SITE(130155), t208574, uint32_t(4)); }); });
(void)({ const Value t208575 = D9_82904; ({ const Value t208576[] = {({ const Value t208577 = D9_82904; ({ const Value t208578[] = {Value(7.0), Value(9.0), Value(18.0), Value(14.0), Value(2.2)}; invoke(t208577, NM(204), SITE(130156), t208578, uint32_t(5)); }); }), TX(1408)}; invoke(t208575, NM(154), SITE(130157), t208576, uint32_t(2)); }); });
(void)({ const Value t208579 = D9_82904; ({ const Value t208580[] = {({ const Value t208581 = D9_82904; ({ const Value t208582[] = {Value(9.0), Value(10.0), Value(17.0), Value(12.4), Value(1.1)}; invoke(t208581, NM(204), SITE(130158), t208582, uint32_t(5)); }); }), TX(2336), Value(1.0), Value(1.3)}; invoke(t208579, NM(154), SITE(130159), t208580, uint32_t(4)); }); });
(void)({ const Value t208583 = D9_82904; ({ const Value t208584[] = {TX(12893), listed({Value(27.0), Value(30.0), Value(33.0)}), Value(1.0), Value(5.0)}; invoke(t208583, NM(154), SITE(130160), t208584, uint32_t(4)); }); });
(void)({ const Value t208585 = D9_82904; ({ const Value t208586[] = {TX(12894), Value(0.6), listed({Value(104.0), Value(110.0), Value(115.0)}), Value(0.55), Value(5.0)}; invoke(t208585, NM(156), SITE(130161), t208586, uint32_t(5)); }); });
for (Walk t208587(listed({Value(13.0), Value(17.0)})); t208587.next();) { Value b_82906 = t208587.now();
(void)({ const Value t208588 = D9_82904; ({ const Value t208589[] = {({ const Value t208590 = D9_82904; ({ const Value t208591[] = {b_82906, Value(19.8), add(b_82906, Value(3.0)), Value(21.6), Value(0.5)}; invoke(t208590, NM(204), SITE(130162), t208591, uint32_t(5)); }); }), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(1.0), Value(5.4)}; invoke(t208588, NM(154), SITE(130163), t208589, uint32_t(4)); }); });
}
(void)({ const Value t208592[] = {D9_82904, Value(4.0), Value(31.0), Value(6.4)}; call(G.speaker3_3659, undefined, t208592, uint32_t(4)); });
return undefined;
}
// before 124915
Value w14094(const Call& c) { (void)c;     Value D9_82918 = c[0]; Value P14_82919 = c[1]; Value isFar_82920 = c[2]; 
Value p_82921 = (truthy(isFar_82920) ? listed({listed({Value(78.0), Value((-6.0))}), listed({Value(104.0), Value((-7.0))})}) : listed({listed({Value(56.0), Value((-5.0))}), listed({Value(100.0), Value((-10.0))})}));
(void)({ const Value t208692 = P14_82919; ({ const Value t208693[] = {({ const Value t208694 = D9_82918; ({ const Value t208695[] = {p_82921, Value(false)}; invoke(t208694, NM(571), SITE(130211), t208695, uint32_t(2)); }); }), Value(1.7), TX(1400), Value(1.0)}; invoke(t208692, NM(156), SITE(130212), t208693, uint32_t(4)); }); });
(void)({ const Value t208696 = P14_82919; ({ const Value t208697[] = {({ const Value t208698 = D9_82918; ({ const Value t208699[] = {({ const Value t208700 = p_82921; ({ const Value t208701[] = {Value(function(w14095, "", 1, {}, 2))}; invoke(t208700, NM(41), SITE(130213), t208701, uint32_t(1)); }); }), Value(false)}; invoke(t208698, NM(571), SITE(130214), t208699, uint32_t(2)); }); }), Value(0.5), TX(1408), Value(0.9)}; invoke(t208696, NM(156), SITE(130215), t208697, uint32_t(4)); }); });
if (!truthy(isFar_82920)) {
{
(void)({ const Value t208702 = P14_82919; ({ const Value t208703[] = {({ const Value t208704 = D9_82918; ({ const Value t208705[] = {TX(12909)}; invoke(t208704, NM(571), SITE(130216), t208705, uint32_t(1)); }); }), TX(1408)}; invoke(t208702, NM(154), SITE(130217), t208703, uint32_t(2)); }); });
}
}
return undefined;
}
// foot5 125583
Value w14142(const Call& c) { Globals& G = *now_; (void)c;     Value P14_83051 = c[0]; Value i_83052 = c[1]; Value C3_83053 = c[2]; 
Value w_83054 = get(C3_83053, NM(513), SITE(130599)); Value y_83055 = ({ const Value t209436 = G.Cab_3686; ({ const Value t209437[] = {i_83052}; invoke(t209436, NM(3153), SITE(130600), t209437, uint32_t(1)); }); });
if (!equal(i_83052, Value(5.0))) {
{
Value d_83056 = glue({TX(2295), Value((num(get(w_83054, NM(0), SITE(130601))) - 4.2)), TX(25), y_83055, TX(2296), add(get(w_83054, NM(0), SITE(130602)), Value(4.2)), TX(25), y_83055, TX(2296), add(get(w_83054, NM(0), SITE(130603)), Value(5.4)), TX(13004), Value((num(get(w_83054, NM(0), SITE(130604))) - 5.4)), TX(13005)});
(void)({ const Value t209438 = P14_83051; ({ const Value t209439[] = {d_83056, Value((num(get(w_83054, NM(0), SITE(130605))) - 5.0)), add(get(w_83054, NM(0), SITE(130606)), Value(5.0)), listed({listed({Value(0.0), TX(1408)}), listed({Value(0.35), listed({Value(40.0), Value(43.0), Value(46.0)})}), listed({Value(0.6), listed({Value(32.0), Value(35.0), Value(38.0)})}), listed({Value(1.0), TX(1408)})})}; invoke(t209438, NM(1708), SITE(130607), t209439, uint32_t(4)); }); });
}
}
(void)({ const Value t209440 = P14_83051; ({ const Value t209441[] = {TX(13006), Value((-40.0)), Value((-72.0)), listed({listed({Value(0.0), TX(1408), Value(0.0)}), listed({Value(0.22), TX(1408), Value(0.3)}), listed({Value(0.44), TX(1408), Value(0.93)}), listed({Value(0.6), TX(1408), Value(1.0)}), listed({Value(1.0), TX(1408), Value(1.0)})})}; invoke(t209440, NM(192), SITE(130608), t209441, uint32_t(4)); }); });
return undefined;
}
// seatOf 125591
Value w14143(const Call& c) { (void)c;     Value P14_83057 = c[0]; Value i_83058 = c[1]; 
Value h4_83059 = element(made(SHAPE(1976), {listed({Value(31.0), Value((-64.5))}), listed({Value(27.0), Value((-68.0))}), listed({Value(30.0), Value((-72.0))}), listed({Value(26.0), Value((-72.0))})}), i_83058);
if (!truthy(h4_83059)) {
return undefined;
}
const Value t209442 = listOf(h4_83059); Value w_83060 = element(t209442, 0.0); Value y_83061 = element(t209442, 1.0);
(void)({ const Value t209443 = P14_83057; ({ const Value t209444[] = {glue({TX(2295), Value((-num(w_83060))), TX(25), y_83061, TX(2312), Value(((-num(w_83060)) * 0.6)), TX(25), add(y_83061, Value(1.6)), TX(183), Value((num(w_83060) * 0.6)), TX(25), add(y_83061, Value(1.6)), TX(183), w_83060, TX(25), y_83061, TX(2296), add(w_83060, Value(3.0)), TX(13004), Value(((-num(w_83060)) - 3.0)), TX(13005)}), y_83061, Value((num(y_83061) - 14.0)), listed({listed({Value(0.0), TX(1408)}), listed({Value(0.18), listed({Value(44.0), Value(46.0), Value(48.0)})}), listed({Value(1.0), listed({Value(24.0), Value(26.0), Value(28.0)})})})}; invoke(t209443, NM(192), SITE(130609), t209444, uint32_t(4)); }); });
return undefined;
}
// lying 126119
Value w14234(const Call& c) { Globals& G = *now_; (void)c;      
return G.lying2_3723;
}
// function 126251
Value w14267(const Call& c) { (void)c;   const Value x_83289 = c.fn->held_()[0];  Value p_83290 = c[0]; Value i_83291 = c[1]; 
return (truthy(i_83291) ? ({ const Value t209984 = x_83289; ({ const Value t209985[] = {element(p_83290, 0.0), element(p_83290, 1.0)}; invoke(t209984, NM(138), SITE(131091), t209985, uint32_t(2)); }); }) : ({ const Value t209986 = x_83289; ({ const Value t209987[] = {element(p_83290, 0.0), element(p_83290, 1.0)}; invoke(t209986, NM(139), SITE(131092), t209987, uint32_t(2)); }); }));
}
// dog2 126895
Value w14339(const Call& c) { (void)c;     Value p_83576 = c[0]; Value t210800 = c[1]; if (t210800.undef()) t210800 = Value(object()); Value s2_83577 = t210800; 
Value f3_83578 = TX(13130); Value d_83579 = TX(13131); Value w_83580 = TX(13132); Value t_83581 = ({ const Value t210801 = get(s2_83577, NM(93), SITE(131548)); truthy(t210801) ? t210801 : Value(0.0); }); double br_83582 = (std::sin((num(t_83581) * 2.1)) * 0.008); double tail3_83583 = (truthy(get(s2_83577, NM(720), SITE(131550))) ? ({ double t210802 = (std::sin((num(t_83581) * 15.0)) * 0.12); (t210802 * num(get(s2_83577, NM(720), SITE(131549)))); }) : 0.0);
if ((equal(get(s2_83577, NM(1640), SITE(131551)), TX(49)) || equal(get(s2_83577, NM(1640), SITE(131552)), TX(847)))) {
{
if (equal(get(s2_83577, NM(1640), SITE(131553)), TX(847))) {
{
(void)({ const Value t210803 = p_83576; ({ const Value t210804[] = {glue({TX(13133), Value((0.04 + tail3_83583)), TX(13134), Value((0.1 + tail3_83583))}), Value(0.0), f3_83578, Value(0.035)}; invoke(t210803, NM(755), SITE(131554), t210804, uint32_t(4)); }); });
(void)({ const Value t210805 = p_83576; ({ const Value t210806[] = {TX(13135), f3_83578}; invoke(t210805, NM(755), SITE(131555), t210806, uint32_t(2)); }); });
(void)({ const Value t210807 = p_83576; ({ const Value t210808[] = {TX(13136), w_83580, Value(0.0)}; invoke(t210807, NM(755), SITE(131556), t210808, uint32_t(3)); }); });
(void)({ const Value t210809 = p_83576; ({ const Value t210810[] = {Value(0.12), Value(0.55), Value(function(w14340, "", 1, {s2_83577, f3_83578, d_83579, w_83580}, 2)), Value((truthy(get(s2_83577, NM(603), SITE(131557))) ? 0.35 : 0.0))}; invoke(t210809, NM(404), SITE(131558), t210810, uint32_t(4)); }); });
return undefined;
}
}
Value a2_83584 = ({ const Value t210811 = get(s2_83577, NM(79), SITE(131559)); truthy(t210811) ? t210811 : Value(0.0); });
for (Walk t210812(listed({listed({Value((-0.24)), Value(0.4), d_83579}), listed({Value(0.17), Value(1.9), d_83579}), listed({Value((-0.19)), Value(3.5), f3_83578}), listed({Value(0.22), Value(5.0), f3_83578})})); t210812.next();) { const Value t210813 = listOf(t210812.now()); Value x_83586 = element(t210813, 0.0); Value q2_83587 = element(t210813, 1.0); Value c2_83588 = element(t210813, 2.0);
{
double S37_83589 = (std::sin(num(add(a2_83584, q2_83587))) * 0.1);
(void)({ const Value t210814 = p_83576; ({ const Value t210815[] = {listed({listed({x_83586, Value(0.28)}), listed({Value((num(add(x_83586, Value((S37_83589 * 0.4)))) - 0.02)), Value(0.14)}), listed({add(x_83586, Value(S37_83589)), Value((0.02 + (Jmax(0.0, std::cos(num(add(a2_83584, q2_83587)))) * 0.04)))})}), c2_83588, Value(0.045)}; invoke(t210814, NM(215), SITE(131560), t210815, uint32_t(3)); }); });
}
}
(void)({ const Value t210816 = p_83576; ({ const Value t210817[] = {glue({TX(13137), Value((0.46 + tail3_83583)), TX(13138), Value((0.55 + tail3_83583))}), Value(0.0), f3_83578, Value(0.035)}; invoke(t210816, NM(755), SITE(131561), t210817, uint32_t(4)); }); });
(void)({ const Value t210818 = p_83576; ({ const Value t210819[] = {TX(13139), f3_83578}; invoke(t210818, NM(755), SITE(131562), t210819, uint32_t(2)); }); });
(void)({ const Value t210820 = p_83576; ({ const Value t210821[] = {TX(13140), w_83580, Value(0.0)}; invoke(t210820, NM(755), SITE(131563), t210821, uint32_t(3)); }); });
(void)({ const Value t210822 = p_83576; ({ const Value t210823[] = {Value(0.33), Value(0.47), Value(function(w14341, "", 1, {s2_83577, f3_83578, d_83579, w_83580}, 2)), Value((truthy(get(s2_83577, NM(423), SITE(131564))) ? (-0.6) : 0.0))}; invoke(t210822, NM(404), SITE(131565), t210823, uint32_t(4)); }); });
return undefined;
}
}
(void)({ const Value t210824 = p_83576; ({ const Value t210825[] = {glue({TX(13141), Value((0.04 + (tail3_83583 * 0.6))), TX(13142), Value((0.1 + tail3_83583))}), Value(0.0), f3_83578, Value(0.04)}; invoke(t210824, NM(755), SITE(131566), t210825, uint32_t(4)); }); });
(void)({ const Value t210826 = p_83576; ({ const Value t210827[] = {glue({TX(13143), Value((0.2 + br_83582)), TX(2417), Value((0.24 + br_83582)), TX(13144), Value((0.25 + br_83582)), TX(13145)}), f3_83578}; invoke(t210826, NM(755), SITE(131567), t210827, uint32_t(2)); }); });
(void)({ const Value t210828 = p_83576; ({ const Value t210829[] = {glue({TX(13146)}), f3_83578}; invoke(t210828, NM(755), SITE(131568), t210829, uint32_t(2)); }); });
(void)({ const Value t210830 = p_83576; ({ const Value t210831[] = {listed({listed({Value(0.46), Value(0.035)}), listed({Value(0.66), Value(0.03)})}), w_83580, Value(0.045)}; invoke(t210830, NM(215), SITE(131569), t210831, uint32_t(3)); }); });
if (equal(get(s2_83577, NM(1640), SITE(131570)), TX(771))) {
(void)({ const Value t210832 = p_83576; ({ const Value t210833[] = {Value(0.55), Value(0.25), Value(function(w14342, "", 1, {s2_83577, f3_83578, d_83579, w_83580}, 2))}; invoke(t210832, NM(404), SITE(131571), t210833, uint32_t(3)); }); });
} else {
(void)({ const Value t210834 = p_83576; ({ const Value t210835[] = {Value(0.56), Value(0.1), Value(function(w14343, "", 1, {s2_83577, f3_83578, d_83579, w_83580}, 2)), Value((-0.12))}; invoke(t210834, NM(404), SITE(131572), t210835, uint32_t(4)); }); });
}
return undefined;
}
// mix14 130185
Value w14601(const Call& c) { (void)c;     Value a2_84954 = c[0]; Value b_84955 = c[1]; Value f3_84956 = c[2]; 
return add(a2_84954, Value(((num(b_84955) - num(a2_84954)) * num(f3_84956))));
}
// blaze 130758
Value w14640(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_85380 = c[0]; Value q2_85381 = c[1]; Value time_85382 = c[2]; Value in__85383 = c[3]; 
Value f3_85384 = get(self, NM(1211), SITE(135561));
if (less(f3_85384, Value(0.02), 0)) {
return undefined;
}
double m3_85385 = 70.0; double W6_85386 = 256.0; double H5_85387 = 256.0;
(void)({ const Value t215812 = self; ({ const Value t215813[] = {A3_85380, TX(4746), Value(W6_85386), Value(H5_85387), Value(m3_85385), Value(function(w14641, "", 1, {Value(W6_85386), Value(H5_85387), Value(m3_85385), f3_85384, time_85382, self}, 2)), ({ const Value t215814 = self; ({ const Value t215815[] = {A3_85380, q2_85381, ({ const Value t215816 = self; invoke(t215816, NM(1780), SITE(135562), nullptr, uint32_t(0)); }), get(get(self, NM(571), SITE(135563)), NM(77), SITE(135564)), Value((({ Value t215821 = get(get(self, NM(99), SITE(135565)), NM(155), SITE(135566)); (num(t215821) * (0.52 - (0.2 * num(({ const Value t215820 = ({ Value t215818; t215818 = ({ const Value t215819 = get(get(self, NM(484), SITE(135567)), NM(2003), SITE(135568)); if (t215819.none()) goto L215817; get(t215819, NM(2694), SITE(135569)); }); L215817: t215818; }); truthy(t215820) ? t215820 : Value(0.0); }))))); }) - (4.0 / m3_85385)))}; invoke(t215814, NM(6), SITE(135570), t215815, uint32_t(5)); }); }), null, ({ const Value t215822 = in__85383; truthy(t215822) ? t215822 : Value(true); })}; invoke(t215812, NM(1653), SITE(135571), t215813, uint32_t(9)); }); });
return undefined;
}
// function 131206
Value w14686(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_85524 = c[0]; 
(void)({ const Value t216290 = global(NM(2151), SITE(136116)); ({ const Value t216291[] = {TX(13298), get(e_85524, NM(2314), SITE(136117))}; invoke(t216290, NM(58), SITE(136118), t216291, uint32_t(2)); }); });
(void)({ const Value t216292 = null; set(self, NM(2511), t216292, SITE(136119)); t216292; });
(void)({ const Value t216293 = TX(13300); set(get(self, NM(3277), SITE(136120)), NM(3278), t216293, SITE(136121)); t216293; });
return undefined;
}
// function 131581
Value w14714(const Call& c) { (void)c;     Value c2_85717 = c[0]; 
return Value(equal(get(get(c2_85717, NM(1175), SITE(136775)), NM(3290), SITE(136776)), Value(8.0)));
}
// now 131630
Value w14735(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t216974 = ({ const Value t216972 = get(G.D7_3940, NM(83), SITE(136812)); ({ const Value t216973[] = {Value(function(w14736, "", 1, {}, 2))}; invoke(t216972, NM(326), SITE(136813), t216973, uint32_t(1)); }); }); truthy(t216974) ? t216974 : element(get(G.D7_3940, NM(83), SITE(136814)), 0.0); });
}
// function 131809
Value w14757(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value store5_85777 = c.fn->held_()[0]; const Value cars6_85776 = c.fn->held_()[1];  Value e_85780 = c[0]; 
Value d_85781 = get(e_85780, NM(594), SITE(136965));
if ((({ Value t217121 = get(d_85781, NM(78), SITE(136966)); !equal(t217121, get(self, NM(78), SITE(136967))); }) || ({ Value t217122 = get(d_85781, NM(167), SITE(136968)); !equal(t217122, get(self, NM(167), SITE(136969))); }))) {
return undefined;
}
if (truthy(get(d_85781, NM(825), SITE(136970)))) {
{
(void)({ const Value t217123 = store5_85777; ({ const Value t217124[] = {add(TX(13343), get(d_85781, NM(78), SITE(136971))), made(SHAPE(2058), {get(d_85781, NM(167), SITE(136972)), get(d_85781, NM(1812), SITE(136973))})}; invoke(t217123, NM(150), SITE(136974), t217124, uint32_t(2)); }); });
(void)({ const Value t217125 = null; set(self, NM(757), t217125, SITE(136975)); t217125; });
(void)({ const Value t217126 = get(self, NM(3285), SITE(136976)); invoke(t217126, NM(3305), SITE(136977), nullptr, uint32_t(0)); });
(void)({ const Value t217127 = self; invoke(t217127, NM(3304), SITE(136978), nullptr, uint32_t(0)); });
}
} else {
if (less(lengthOf(get(get(d_85781, NM(1812), SITE(136979)), NM(28), SITE(136980)), SITE(136981)), Value(1.0), 1)) {
{
(void)({ const Value t217128 = get(d_85781, NM(1812), SITE(136982)); set(self, NM(757), t217128, SITE(136983)); t217128; });
(void)({ const Value t217129 = get(self, NM(456), SITE(136984)); ({ const Value t217130[] = {({ const Value t217131 = self; invoke(t217131, NM(898), SITE(136985), nullptr, uint32_t(0)); }), get(element(cars6_85776, get(d_85781, NM(78), SITE(136986))), NM(1812), SITE(136987)), get(d_85781, NM(1812), SITE(136988))}; invoke(t217129, NM(150), SITE(136989), t217130, uint32_t(3)); }); });
}
}
}
return undefined;
}
// airy 133310
Value w14923(const Call& c) { Globals& G = *now_; (void)c;     Value e_86282 = c[0]; Value a2_86283 = c[1]; Value b_86284 = c[2]; 
return Value(({ Value t219142 = ({ const Value t219140[] = {get(e_86282, NM(237), SITE(138976)), a2_86283, b_86284}; call(G.up3_3981, undefined, t219140, uint32_t(3)); }); (num(t219142) * (1.0 - num(({ const Value t219141[] = {get(e_86282, NM(237), SITE(138977)), Value(9.0), Value(12.0)}; call(G.up3_3981, undefined, t219141, uint32_t(3)); })))); }));
}
// function 133504
Value w15101(const Call& c) { Globals& G = *now_; (void)c;     Value e_86462 = c[0]; 
return Value(({ double t220452 = ({ Value t220451 = ({ const Value t220448[] = {e_86462}; call(G.wet4_3991, undefined, t220448, uint32_t(1)); }); (num(t220451) * num(({ const Value t220449 = e_86462; ({ const Value t220450[] = {TX(1708), TX(7391), TX(1904), TX(1654), TX(13515), TX(13498)}; invoke(t220449, NM(6), SITE(139602), t220450, uint32_t(6)); }); }))); }); (t220452 * double(less(get(e_86462, NM(70), SITE(139603)), Value(1.0), 1))); }));
}
// function 133733
Value w15267(const Call& c) { (void)c;     Value e_86636 = c[0]; 
return Value((({ double t221467 = ({ double t221466 = ({ Value t221463 = ({ const Value t221459 = e_86636; ({ const Value t221460[] = {Value(145.0), Value(268.0), Value(10.0)}; invoke(t221459, NM(368), SITE(140134), t221460, uint32_t(3)); }); }); (num(t221463) * num(add(({ const Value t221461 = e_86636; ({ const Value t221462[] = {Value((-5.0)), Value(1.0)}; invoke(t221461, NM(350), SITE(140135), t221462, uint32_t(2)); }); }), Value(0.1)))); }); (t221466 * num(({ const Value t221464 = e_86636; ({ const Value t221465[] = {TX(13504)}; invoke(t221464, NM(6), SITE(140136), t221465, uint32_t(1)); }); }))); }); (t221467 * double((less(get(e_86636, NM(155), SITE(140137)), Value(2300.0), 0) && less(get(e_86636, NM(155), SITE(140138)), Value(900.0), 1)))); }) * 0.9));
}
// function 133736
Value w15279(const Call& c) { (void)c;     Value e_86648 = c[0]; 
return ({ const Value t221551 = e_86648; ({ const Value t221552[] = {TX(185)}; invoke(t221551, NM(6), SITE(140184), t221552, uint32_t(1)); }); });
}
// function 134647
Value w15398(const Call& c) { (void)c;   const Value name_87083 = c.fn->held_()[0];  Value k_87085 = c[0]; 
return ({ const bool t223264 = equal(k_87085, name_87083); t223264 ? Value(t223264) : ({ const Value t223263 = ({ const Value t223257 = k_87085; ({ const Value t223258[] = {name_87083}; invoke(t223257, NM(325), SITE(141751), t223258, uint32_t(1)); }); }); !truthy(t223263) ? t223263 : ({ const Value t223259 = regex(TX(13604), ""); ({ const Value t223260[] = {({ const Value t223261 = k_87085; ({ const Value t223262[] = {lengthOf(name_87083, SITE(141752))}; invoke(t223261, NM(187), SITE(141753), t223262, uint32_t(1)); }); })}; invoke(t223259, NM(186), SITE(141754), t223260, uint32_t(1)); }); }); }); });
}
// puff3 135385
double f15472(double k_87389, double p_87390, Value t_87378) { Globals& G = *now_; 
double u_87391 = ({ double t224365 = (num(t_87378) / p_87390); (t224365 + (3.0 * num(({ const Value t224364[] = {Value(84.0), Value(k_87389), Value((num(t_87378) / 31.0))}; call(G.noise_30, undefined, t224364, uint32_t(3)); })))); }); double i_87392 = std::floor(u_87391); double f3_87393 = (u_87391 - i_87392); Value v_87394 = ({ const Value t224366[] = {Value(85.0), Value(k_87389), Value(i_87392)}; call(G.hash_29, undefined, t224366, uint32_t(3)); });
return ({ double t224368 = ((num(v_87394) * num(v_87394)) * ((f3_87393 < 0.22) ? (f3_87393 / 0.22) : Jpow(((1.0 - f3_87393) / 0.78), 1.6))); (t224368 * (1.0 + (0.35 * num(({ const Value t224367[] = {Value(86.0), Value(k_87389), Value((num(t_87378) / 0.42))}; call(G.noise_30, undefined, t224367, uint32_t(3)); }))))); });
}
// rnd5 135398
double f15474(Box* r_87396) { 
return (num((r_87396->v = Value(double(i32((Jimul(num(r_87396->v), 1664525.0) + 1013904223.0)) | i32(0.0))))) / 2147483648.0);
}
// function 136067
Value w15575(const Call& c) { (void)c;   const Value d_87723 = c.fn->held_()[0];  Value n3_87724 = c[0]; Value q2_87725 = c[1]; 
return Value((((num(n3_87724) * num(element(get(d_87723, NM(28), SITE(143642)), q2_87725))) * M_PI) / 30000.0));
}
// pane 137062
Value w15636(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value F6_88152 = c[0]; Value t_88153 = c[1]; 
const Value t226558 = listOf(get(self, NM(310), SITE(144718))); Value X_88154 = element(t226558, 0.0); Value Y_88155 = element(t226558, 1.0); Value W6_88156 = element(t226558, 2.0); Value H5_88157 = element(t226558, 3.0); Value d_88158 = get(get(self, NM(81), SITE(144719)), NM(755), SITE(144720)); double x02_88159 = Jmax(0.0, std::floor(((num(X_88154) - 6.0) * num(d_88158)))); double y02_88160 = Jmax(0.0, std::floor(((num(Y_88155) - 6.0) * num(d_88158)))); double w_88161 = ({ double t226559 = (num(get(get(self, NM(3140), SITE(144721)), NM(51), SITE(144722))) - x02_88159); Jmin(t226559, std::ceil((num(add(W6_88156, Value(12.0))) * num(d_88158)))); }); double h4_88162 = ({ double t226560 = (num(get(get(self, NM(3140), SITE(144723)), NM(338), SITE(144724))) - y02_88160); Jmin(t226560, std::ceil((num(add(H5_88157, Value(12.0))) * num(d_88158)))); });
Value c2_88163 = get(self, NM(228), SITE(144725));
if ((!truthy(c2_88163) || ({ Value t226561 = get(c2_88163, NM(266), SITE(144726)); !equal(t226561, get(self, NM(3140), SITE(144727))); }))) {
{
(void)(c2_88163 = ({ const Value t226564 = ({ const Value t226562 = global(NM(30), SITE(144728)); ({ const Value t226563[] = {TX(303)}; invoke(t226562, NM(591), SITE(144729), t226563, uint32_t(1)); }); }); set(self, NM(228), t226564, SITE(144730)); t226564; }));
(void)({ Value t226566 = c2_88163; ({ const Value t226565 = get(self, NM(3140), SITE(144731)); set(t226566, NM(266), t226565, SITE(144732)); t226565; }); });
(void)({ const double t226567 = w_88161; set(c2_88163, NM(51), Value(t226567), SITE(144733)); t226567; });
(void)({ const double t226568 = h4_88162; set(c2_88163, NM(338), Value(t226568), SITE(144734)); t226568; });
(void)({ const Value t226571 = ({ const Value t226569 = c2_88163; ({ const Value t226570[] = {TX(304)}; invoke(t226569, NM(592), SITE(144735), t226570, uint32_t(1)); }); }); ({ const Value t226572[] = {get(self, NM(3140), SITE(144736)), Value(x02_88159), Value(y02_88160), Value(w_88161), Value(h4_88162), Value(0.0), Value(0.0), Value(w_88161), Value(h4_88162)}; invoke(t226571, NM(152), SITE(144737), t226572, uint32_t(9)); }); });
}
}
Value g_88164 = ({ const Value t226573 = c2_88163; ({ const Value t226574[] = {TX(304)}; invoke(t226573, NM(592), SITE(144738), t226574, uint32_t(1)); }); });
(void)({ const Value t226575 = g_88164; ({ const Value t226576[] = {d_88158, Value(0.0), Value(0.0), d_88158, Value((-x02_88159)), Value((-y02_88160))}; invoke(t226575, NM(1008), SITE(144739), t226576, uint32_t(6)); }); });
(void)({ const Value t226577 = self; ({ const Value t226578[] = {g_88164, t_88153, X_88154, Y_88155, W6_88156, H5_88157}; invoke(t226577, NM(1845), SITE(144740), t226578, uint32_t(6)); }); });
(void)({ const Value t226581 = ({ const Value t226579 = F6_88152; ({ const Value t226580[] = {get(self, NM(3140), SITE(144741)), c2_88163, Value(x02_88159), Value(y02_88160)}; invoke(t226579, NM(981), SITE(144742), t226580, uint32_t(4)); }); }); set(self, NM(3521), t226581, SITE(144743)); t226581; });
return undefined;
}
// function 137143
Value w15639(const Call& c) { (void)c;   const Value h4_88186 = c.fn->held_()[0];  Value i_88187 = c[0]; 
return ({ const Value t226691[] = {({ const Value t226692 = h4_88186; ({ const Value t226693[] = {i_88187, add(i_88187, Value(2.0))}; invoke(t226692, NM(187), SITE(144861), t226693, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1075), SITE(144860)), undefined, t226691, uint32_t(2)); });
}
// function 137934
Value w15706(const Call& c) { (void)c;   const Value type_88586 = c.fn->held_()[0];  Value g2_88591 = c[0]; 
return Value(equal(element(g2_88591, 0.0), type_88586));
}
// function 139013
Value w15828(const Call& c) { (void)c;     Value b_89005 = c[0]; 
return get(b_89005, NM(3549), SITE(147697));
}
// function 139037
Value w15836(const Call& c) { (void)c;     Value i_89019 = c[0]; 
return Value(less(i_89019, Value(0.0), 3));
}
// send 139255
Value w15856(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_89085 = c[0]; Value w_89086 = c[1]; 
(void)({ const Value t229530 = s2_89085; set(self, NM(81), t229530, SITE(147884)); t229530; });
(void)({ const Value t229531 = w_89086; set(self, NM(32), t229531, SITE(147885)); t229531; });
const Value t229532 = listOf(get(self, NM(2290), SITE(147886))); Value a2_89087 = element(t229532, 0.0); Value b_89088 = element(t229532, 1.0); bool quiet3_89089 = (less(s2_89085, Value(0.03), 0) && less(w_89086, Value(0.03), 0)); Value n3_89090 = ({ const Value t229533 = global(NM(997), SITE(147887)); invoke(t229533, NM(907), SITE(147888), nullptr, uint32_t(0)); });
if (((quiet3_89089 && !truthy(a2_89087)) && !truthy(b_89088))) {
return undefined;
}
bool moved_89091 = ((std::fabs((num(s2_89085) - num(a2_89087))) > 0.04) || (std::fabs((num(w_89086) - num(b_89088))) > 0.04));
if ((quiet3_89089 ? false : ((num(n3_89090) - num(get(self, NM(107), SITE(147889)))) < (moved_89091 ? 45.0 : 130.0)))) {
return undefined;
}
(void)({ const Value t229534 = n3_89090; set(self, NM(107), t229534, SITE(147890)); t229534; });
(void)({ const Value t229535 = (quiet3_89089 ? listed({Value(0.0), Value(0.0)}) : listed({s2_89085, w_89086})); set(self, NM(2290), t229535, SITE(147891)); t229535; });
if (truthy(get(self, NM(3285), SITE(147892)))) {
{
{ try {
(void)({ const Value t229537 = get(self, NM(3285), SITE(147893)); ({ const Value t229538[] = {listed({(quiet3_89089 ? Value(0.0) : s2_89085), (quiet3_89089 ? Value(0.0) : w_89086)})}; invoke(t229537, NM(2302), SITE(147894), t229538, uint32_t(1)); }); });
}
 catch (Thrown& t229536) { (void)t229536; 
} }
return undefined;
}
}
Value m3_89092 = ({ Value t229540; t229540 = ({ const Value t229542 = ({ const Value t229541 = get(self, NM(705), SITE(147895)); invoke(t229541, NM(326), SITE(147896), nullptr, uint32_t(0)); }); if (t229542.none()) goto L229539; get(t229542, NM(3587), SITE(147897)); }); L229539: t229540; });
{ try {
if (quiet3_89089) {
(void)({ Value t229545; t229545 = ({ const Value t229548 = ({ const Value t229546 = m3_89092; if (t229546.none()) goto L229544; const Value t229547 = get(t229546, NM(2871), SITE(147898)); if (t229547.none()) goto L229544; call(t229547, t229546, nullptr, uint32_t(0)); }); if (t229548.none()) goto L229544; const Value t229549 = get(t229548, NM(2313), SITE(147899)); if (t229549.none()) goto L229544; ({ const Value t229550[] = {Value(function(w15857, "", 0, {}, 2))}; call(t229549, t229548, t229550, uint32_t(1)); }); }); L229544: t229545; });
} else {
(void)({ Value t229552; t229552 = ({ const Value t229556 = ({ const Value t229553 = m3_89092; if (t229553.none()) goto L229551; const Value t229554 = get(t229553, NM(3588), SITE(147900)); if (t229554.none()) goto L229551; ({ const Value t229555[] = {TX(13828), made(SHAPE(2221), {Value(190.0), s2_89085, w_89086})}; call(t229554, t229553, t229555, uint32_t(2)); }); }); if (t229556.none()) goto L229551; const Value t229557 = get(t229556, NM(2313), SITE(147901)); if (t229557.none()) goto L229551; ({ const Value t229558[] = {Value(function(w15858, "", 0, {}, 2))}; call(t229557, t229556, t229558, uint32_t(1)); }); }); L229551: t229552; });
}
}
 catch (Thrown& t229543) { (void)t229543; 
} }
return undefined;
}
// clamp28 139842
Value w15863(const Call& c) { (void)c;     Value x_89099 = c[0]; Value t229563 = c[1]; if (t229563.undef()) t229563 = Value(0.0); Value a2_89100 = t229563; Value t229564 = c[2]; if (t229564.undef()) t229564 = Value(1.0); Value b_89101 = t229564; 
return (less(x_89099, a2_89100, 0) ? a2_89100 : (less(x_89099, b_89101, 1) ? b_89101 : x_89099));
}
// ok 140697
Value w16009(const Call& c) { (void)c;     Value s2_89366 = c[0]; 
return Value((Jmod(num(get(s2_89366, NM(1789), SITE(148231))), 2.0) == 0.0));
}
// text 140709
Value w16043(const Call& c) { (void)c;      
return TX(13899);
}
// inspect 140868
Value w16092(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89434 = c[0]; Value id_89435 = c[1]; Value who4_89436 = c[2]; 
(void)({ const Value t230149[] = {s2_89434}; call(G.free2_4308, undefined, t230149, uint32_t(1)); });
Value l_89437 = ({ const Value t230150 = get(s2_89434, NM(1654), SITE(148343)); ({ const Value t230151[] = {Value(function(w16093, "", 1, {id_89435}, 2))}; invoke(t230150, NM(326), SITE(148344), t230151, uint32_t(1)); }); }); double p_89438 = (equal(who4_89436, TX(2708)) ? 50.0 : 140.0);
(void)({ const Value t230152[] = {({ const Value t230153 = l_89437; !truthy(t230153) ? t230153 : Value(!truthy(get(l_89437, NM(1951), SITE(148345)))); }), TX(13917)}; call(G.need2_4307, undefined, t230152, uint32_t(2)); });
(void)({ const Value t230154[] = {s2_89434, Value(p_89438)}; call(G.cash_4310, undefined, t230154, uint32_t(2)); });
(void)f4391(s2_89434, Value((-p_89438)), TX(2758));
Value found2_89439 = Value(array()); Value wrong_89440 = get(element(G.HANDS_4185, who4_89436), NM(2572), SITE(148346));
for (Walk t230155(get(get(l_89437, NM(898), SITE(148347)), NM(1801), SITE(148348))); t230155.next();) { Value x_89442 = t230155.now();
if (!truthy(({ const Value t230156[] = {s2_89434, wrong_89440}; call(G.hit_4157, undefined, t230156, uint32_t(2)); }))) {
{
(void)({ const bool t230157 = true; set(x_89442, NM(1763), Value(t230157), SITE(148349)); t230157; });
(void)({ const Value t230158 = found2_89439; ({ const Value t230159[] = {get(x_89442, NM(154), SITE(148350))}; invoke(t230158, NM(5), SITE(148351), t230159, uint32_t(1)); }); });
}
}
}
if (truthy(({ const bool t230161 = equal(who4_89436, TX(2708)); !t230161 ? Value(t230161) : ({ const Value t230160[] = {s2_89434, Value(0.15)}; call(G.hit_4157, undefined, t230160, uint32_t(2)); }); }))) {
(void)({ const Value t230163 = ({ const Value t230162[] = {s2_89434, listed({TX(2799), TX(2601), TX(2578)})}; call(G.pick4_4155, undefined, t230162, uint32_t(2)); }); set(l_89437, NM(950), t230163, SITE(148352)); t230163; });
}
(void)({ const Value t230176 = made(SHAPE(2241), {who4_89436, found2_89439, Value(Jround(num(({ const Value t230164[] = {({ Value t230167 = get(get(l_89437, NM(898), SITE(148353)), NM(1780), SITE(148354)); add(t230167, Value(({ double t230166 = (equal(who4_89436, TX(2708)) ? 10.0 : 2.0); (t230166 * num(({ const Value t230165[] = {s2_89434}; call(G.bell4_4154, undefined, t230165, uint32_t(1)); }))); }))); }), Value(5.0), Value(99.0)}; call(G.clamp28_4146, undefined, t230164, uint32_t(3)); })))), Value(Jround(num(({ const Value t230168[] = {({ Value t230171 = get(get(l_89437, NM(898), SITE(148355)), NM(1800), SITE(148356)); add(t230171, Value(({ double t230170 = (equal(who4_89436, TX(2708)) ? 10.0 : 2.0); (t230170 * num(({ const Value t230169[] = {s2_89434}; call(G.bell4_4154, undefined, t230169, uint32_t(1)); }))); }))); }), Value(5.0), Value(99.0)}; call(G.clamp28_4146, undefined, t230168, uint32_t(3)); })))), Value(Jround(num(({ const Value t230172[] = {({ Value t230175 = get(get(l_89437, NM(898), SITE(148357)), NM(1808), SITE(148358)); add(t230175, Value(({ double t230174 = (equal(who4_89436, TX(2708)) ? 8.0 : 2.0); (t230174 * num(({ const Value t230173[] = {s2_89434}; call(G.bell4_4154, undefined, t230173, uint32_t(1)); }))); }))); }), Value(5.0), Value(99.0)}; call(G.clamp28_4146, undefined, t230172, uint32_t(3)); }))))}); set(l_89437, NM(1951), t230176, SITE(148359)); t230176; });
return undefined;
}
// function 141467
Value w16152(const Call& c) { (void)c;     Value x_89632 = c[0]; 
return Value(!truthy(get(x_89632, NM(1784), SITE(149011))));
}
// fits 141603
Value w16173(const Call& c) { Globals& G = *now_; (void)c;     Value i_89684 = c[0]; 
return Value(equal(get(element(G.CARS3_4161, i_89684), NM(9), SITE(149154)), TX(2311)));
}
// nth 142204
Value w16203(const Call& c) { Globals& G = *now_; (void)c;     Value n3_89747 = c[0]; 
return ({ const Value t231329 = element(G.NTH_4341, n3_89747); truthy(t231329) ? t231329 : add(n3_89747, (((Jmod(num(n3_89747), 100.0) > 10.0) && (Jmod(num(n3_89747), 100.0) < 14.0)) ? TX(14120) : ({ const Value t231328 = ({ Value t231327 = listed({TX(14120), TX(1594), TX(14121), TX(14122)}); element(t231327, Jmod(num(n3_89747), 10.0)); }); truthy(t231328) ? t231328 : TX(14120); }))); });
}
// function 142652
Value w16245(const Call& c) { Globals& G = *now_; (void)c;     Value c2_89826 = c[0]; 
return ({ const Value t231573[] = {glue({TX(14182), ({ const Value t231574[] = {get(c2_89826, NM(78), SITE(149558))}; call(G.the_4171, undefined, t231574, uint32_t(1)); })}), listed({TX(1091), Value(toStr(get(c2_89826, NM(1), SITE(149559))))}), made(SHAPE(638), {TX(14183)})}; call(G.go_4360, undefined, t231573, uint32_t(3)); });
}
// people 142797
Value w16343(const Call& c) { Globals& G = *now_; (void)c;     Value s2_90022 = c[0]; 
return made(SHAPE(2305), {TX(3358), TX(14501), TX(26), G.SCREENS_4362, ({ const Value t232522 = ({ const Value t232520 = global(NM(2), SITE(150534)); ({ const Value t232521[] = {G.RIVALS_4204}; invoke(t232520, NM(3), SITE(150535), t232521, uint32_t(1)); }); }); ({ const Value t232523[] = {Value(function(w16344, "", 1, {s2_90022}, 2))}; invoke(t232522, NM(41), SITE(150536), t232523, uint32_t(1)); }); })});
}
// table 142803
Value w16345(const Call& c) { Globals& G = *now_; (void)c;     Value s2_90026 = c[0]; 
return made(SHAPE(2309), {TX(644), TX(14505), TX(14506), G.SCREENS_4362, ({ const Value t232536 = ({ const Value t232534 = global(NM(2), SITE(150551)); ({ const Value t232535[] = {G.CLASSES_4187}; invoke(t232534, NM(415), SITE(150552), t232535, uint32_t(1)); }); }); ({ const Value t232537[] = {Value(function(w16346, "", 1, {s2_90026}, 2))}; invoke(t232536, NM(41), SITE(150553), t232537, uint32_t(1)); }); }), listed({made(SHAPE(636), {TX(14507), (truthy(lengthOf(get(s2_90026, NM(1902), SITE(150557)), SITE(150558))) ? add(({ const Value t232540 = ({ const Value t232538 = get(s2_90026, NM(1902), SITE(150554)); ({ const Value t232539[] = {Value(function(w16348, "", 1, {}, 2))}; invoke(t232538, NM(41), SITE(150555), t232539, uint32_t(1)); }); }); ({ const Value t232541[] = {TX(2585)}; invoke(t232540, NM(42), SITE(150556), t232541, uint32_t(1)); }); }), TX(2624)) : TX(14508)), Value(array())}), made(SHAPE(636), {TX(14509), ({ const Value t232548 = ({ const Value t232546 = ({ const Value t232544 = ({ const Value t232542 = global(NM(2), SITE(150559)); ({ const Value t232543[] = {get(s2_90026, NM(980), SITE(150560))}; invoke(t232542, NM(3), SITE(150561), t232543, uint32_t(1)); }); }); ({ const Value t232545[] = {Value(function(w16349, "", 1, {}, 2))}; invoke(t232544, NM(41), SITE(150562), t232545, uint32_t(1)); }); }); ({ const Value t232547[] = {TX(2585)}; invoke(t232546, NM(42), SITE(150563), t232547, uint32_t(1)); }); }); truthy(t232548) ? t232548 : TX(14508); }), Value(array())})})});
}
// function 143722
Value w16457(const Call& c) { (void)c;   const Value c2_90263 = c.fn->held_()[0];  Value p_90264 = c[0]; 
double u_90265 = (0.5 + (0.5 * std::sin((std::floor((num(get(c2_90263, NM(93), SITE(151392))) / 17.0)) * 1.9))));
(void)({ const Value t233199 = p_90264; ({ const Value t233200[] = {Value(0.165), Value(0.11), Value(0.09), Value(0.035), (equal(get(get(c2_90263, NM(81), SITE(151393)), NM(2191), SITE(151394)), Value(false)) ? TX(14596) : TX(13099)), Value(0.0)}; invoke(t233199, NM(97), SITE(151395), t233200, uint32_t(6)); }); });
(void)({ const Value t233201 = p_90264; ({ const Value t233202[] = {listed({listed({Value((0.18 + (0.06 * u_90265))), Value(0.112)}), listed({Value((0.18 + (0.06 * u_90265))), Value(0.143)})}), TX(2399), Value(0.006)}; invoke(t233201, NM(156), SITE(151396), t233202, uint32_t(3)); }); });
if (!equal(get(get(c2_90263, NM(81), SITE(151397)), NM(2191), SITE(151398)), Value(false))) {
{
double f3_90266 = Jmod((num(get(c2_90263, NM(93), SITE(151399))) * 0.8), 1.0);
(void)({ const Value t233203 = p_90264; ({ const Value t233204[] = {Value(0.085), Value(0.085), Value((0.09 + (f3_90266 * 0.1))), Value(1.9), Value(2.7), glue({TX(14597), Value((0.5 * (1.0 - f3_90266))), TX(74)}), Value(0.008)}; invoke(t233203, NM(146), SITE(151400), t233204, uint32_t(7)); }); });
}
}
return undefined;
}
// function 143947
Value w16493(const Call& c) { (void)c;   const Value n3_90344 = c.fn->held_()[0]; const Value p_90351 = c.fn->held_()[1]; const Value paper2_90345 = c.fn->held_()[2];  Value w_90381 = c[0]; Value i_90382 = c[1]; 
if (less(n3_90344, Value((0.5 + (0.2 * num(i_90382)))), 0)) {
return undefined;
}
Value r_90383 = add(get(w_90381, NM(97), SITE(151721)), Value(0.025));
(void)({ const Value t233524 = p_90351; ({ const Value t233525[] = {get(w_90381, NM(0), SITE(151722)), get(w_90381, NM(97), SITE(151723)), Value(function(w16494, "", 1, {r_90383, i_90382, w_90381, paper2_90345}, 2))}; invoke(t233524, NM(404), SITE(151724), t233525, uint32_t(3)); }); });
return undefined;
}
// line8 143992
Value f16499(Value P14_90408, Value u2_90409, Value dk_90401, Value x_90390) { Globals& G = *now_; 
if (less(u2_90409, Value(0.0), 2)) {
return undefined;
}
for (Walk t233613(listed({listed({({ const Value t233615 = dk_90401; truthy(t233615) ? t233615 : TX(196); }), Value(6.4)}), listed({({ const Value t233616 = dk_90401; truthy(t233616) ? t233616 : TX(14626); }), Value(4.0)})})); t233613.next();) { const Value t233614 = listOf(t233613.now()); Value c2_90410 = element(t233614, 0.0); Value w_90411 = element(t233614, 1.0);
{
(void)({ const Value t233617 = c2_90410; set(x_90390, NM(131), t233617, SITE(151792)); t233617; });
(void)({ const Value t233618 = w_90411; set(x_90390, NM(135), t233618, SITE(151793)); t233618; });
(void)({ const Value t233619 = x_90390; invoke(t233619, NM(132), SITE(151794), nullptr, uint32_t(0)); });
(void)({ const Value t233620 = x_90390; ({ Arr* t233621 = array(1); spread(t233621, element(P14_90408, 0.0)); const Value t233621r = invoke(t233620, NM(139), SITE(151795), t233621->a, uint32_t(t233621->n)); keep(t233621); t233621r; }); });
(void)({ const Value t233622 = x_90390; ({ const Value t233623[] = {({ const Value t233624[] = {element(element(P14_90408, 0.0), 0.0), element(element(P14_90408, 1.0), 0.0), u2_90409}; call(G.mix18_4397, undefined, t233624, uint32_t(3)); }), ({ const Value t233625[] = {element(element(P14_90408, 0.0), 1.0), element(element(P14_90408, 1.0), 1.0), u2_90409}; call(G.mix18_4397, undefined, t233625, uint32_t(3)); })}; invoke(t233622, NM(138), SITE(151796), t233623, uint32_t(2)); }); });
(void)({ const Value t233626 = x_90390; invoke(t233626, NM(136), SITE(151797), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 144170
Value w16507(const Call& c) { (void)c;     Value c2_90441 = c[0]; 
return ({ const Value t233668 = get(c2_90441, NM(1459), SITE(151849)); ({ const Value t233669[] = {get(c2_90441, NM(0), SITE(151850))}; invoke(t233668, NM(2459), SITE(151851), t233669, uint32_t(1)); }); });
}
// star 144381
Value w16576(const Call& c) { Globals& G = *now_; (void)c;      
return G.star2_4467;
}
// function 145546
Value w16737(const Call& c) { Globals& G = *now_; (void)c;     Value c2_90965 = c[0]; 
const Value t234977 = c2_90965; needObject(t234977); Value P14_90966 = get(t234977, NM(601), SITE(152818)); Value w_90967 = ({ const Value t234978[] = {TX(2709), get(P14_90966, NM(420), SITE(152819))}; construct(G.Way2_4423, t234978, uint32_t(2)); });
(void)({ const Value t234989 = ({ const Value t234987 = ({ const Value t234985 = ({ const Value t234983 = ({ const Value t234981 = ({ const Value t234979 = w_90967; ({ const Value t234980[] = {Value(1.0)}; invoke(t234979, NM(613), SITE(152820), t234980, uint32_t(1)); }); }); ({ const Value t234982[] = {TX(906), Value(4.2), made(SHAPE(92), {TX(674)})}; invoke(t234981, NM(890), SITE(152821), t234982, uint32_t(3)); }); }); ({ const Value t234984[] = {TX(969), Value(2.0)}; invoke(t234983, NM(890), SITE(152822), t234984, uint32_t(2)); }); }); ({ const Value t234986[] = {TX(901), Value(2.4), made(SHAPE(95), {TX(4029), TX(3781)})}; invoke(t234985, NM(890), SITE(152823), t234986, uint32_t(3)); }); }); ({ const Value t234988[] = {TX(797), Value(1.4)}; invoke(t234987, NM(890), SITE(152824), t234988, uint32_t(2)); }); }); invoke(t234989, NM(82), SITE(152825), nullptr, uint32_t(0)); });
return made(SHAPE(2343), {get(w_90967, NM(93), SITE(152826)), listed({listed({Value(5.6), TX(2709), TX(14782)})}), Value(array()), Value(function(w16738, "at", 1, {w_90967}, 2))});
}
// function 145568
Value w16748(const Call& c) { (void)c;      
return Value(1.0);
}
// things17 146137
Value w16829(const Call& c) { (void)c;      
return Value(array());
}
// extras 147117
Value w16977(const Call& c) { (void)c;      
return undefined;
}
// on8 148430
Value w17109(const Call& c) { (void)c;     Value t_91820 = c[0]; Value a2_91821 = c[1]; Value b_91822 = c[2]; 
return Value((less(t_91820, a2_91821, 3) && less(t_91820, b_91822, 0)));
}
// function 149186
Value w17152(const Call& c) { Globals& G = *now_; (void)c;     Value c2_91921 = c[0]; 
const Value t237429 = c2_91921; needObject(t237429); Value P14_91922 = get(t237429, NM(601), SITE(154485)); Value w_91923 = ({ const Value t237430[] = {TX(2708), get(P14_91922, NM(420), SITE(154486))}; construct(G.Way2_4423, t237430, uint32_t(2)); });
(void)({ const Value t237435 = ({ const Value t237433 = ({ const Value t237431 = w_91923; ({ const Value t237432[] = {Value(1.0)}; invoke(t237431, NM(613), SITE(154487), t237432, uint32_t(1)); }); }); ({ const Value t237434[] = {TX(907), Value(1.4)}; invoke(t237433, NM(890), SITE(154488), t237434, uint32_t(2)); }); }); ({ const Value t237436[] = {Value((num(get(P14_91922, NM(97), SITE(154489))) - 0.28))}; invoke(t237435, NM(886), SITE(154490), t237436, uint32_t(1)); }); });
Value t1_91924 = get(w_91923, NM(93), SITE(154491));
(void)({ const Value t237441 = ({ const Value t237439 = ({ const Value t237437 = w_91923; ({ const Value t237438[] = {Value(1.0)}; invoke(t237437, NM(613), SITE(154492), t237438, uint32_t(1)); }); }); ({ const Value t237440[] = {TX(743), Value(1.2)}; invoke(t237439, NM(890), SITE(154493), t237440, uint32_t(2)); }); }); ({ const Value t237442[] = {TX(15070), Value(0.9)}; invoke(t237441, NM(890), SITE(154494), t237442, uint32_t(2)); }); });
double hit2_91925 = (num(get(w_91923, NM(93), SITE(154495))) - 0.3);
(void)({ const Value t237449 = ({ const Value t237447 = ({ const Value t237445 = ({ const Value t237443 = w_91923; ({ const Value t237444[] = {TX(743), Value(2.0)}; invoke(t237443, NM(890), SITE(154496), t237444, uint32_t(2)); }); }); ({ const Value t237446[] = {TX(771), Value(1.2), made(SHAPE(795), {made(SHAPE(2346), {listed({Value(0.2), Value(0.1)}), Value((-0.4))})})}; invoke(t237445, NM(890), SITE(154497), t237446, uint32_t(3)); }); }); ({ const Value t237448[] = {get(P14_91922, NM(420), SITE(154498))}; invoke(t237447, NM(886), SITE(154499), t237448, uint32_t(1)); }); }); invoke(t237449, NM(82), SITE(154500), nullptr, uint32_t(0)); });
return made(SHAPE(2343), {get(w_91923, NM(93), SITE(154501)), listed({listed({Value((num(t1_91924) - 0.6)), TX(2708), TX(15071)}), listed({Value((hit2_91925 + 0.8)), TX(2708), TX(15072)})}), listed({listed({Value(hit2_91925), TX(3650), Value((-3.0)), Value(0.8)}), listed({Value((hit2_91925 + 0.02)), TX(15073), Value(0.0), Value(0.8)})}), Value(function(w17153, "at", 1, {w_91923, Value(hit2_91925)}, 0))});
}
// function 149516
Value w17267(const Call& c) { Globals& G = *now_; (void)c;     Value r_92212 = c[0]; 
return listed({r_92212, ({ const Value t238131 = get(element(G.OWN9_4621, r_92212), NM(3699), SITE(155062)); truthy(t238131) ? t238131 : Value(array()); })});
}
// function 150336
Value w17356(const Call& c) { (void)c;     Value l_92475 = c[0]; 
return element(l_92475, 2.0);
}
// idler 150787
Value w17431(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_92707 = c[0]; 
Value m3_92708 = ({ Value t239988 = get(self, NM(392), SITE(156871)); double t239989 = Jmax(0.0, ({ Value t239987 = get(self, NM(93), SITE(156872)); (num(t239987) - num(get(self, NM(3341), SITE(156873)))); })); f5256(t239988, t239989, get(self, NM(418), SITE(156874)), s2_92707); }); double j_92709 = (({ Value t239991 = get(s2_92707, NM(2573), SITE(156877)); equal(t239991, ({ 0.0; undefined; })); }) ? 9.0 : ({ Value t239990 = get(self, NM(93), SITE(156875)); (num(t239990) - num(get(s2_92707, NM(2573), SITE(156876)))); }));
return (((j_92709 < 0.9) && equal(get(self, NM(392), SITE(156878)), TX(2708))) ? ({ Obj* t239992 = object(4); copyInto(t239992, m3_92708); t239992->put(NM(10), null); t239992->put(NM(84), TX(907)); t239992->put(NM(601), made(SHAPE(235), {Value((0.16 * std::sin((num(({ const Value t239993[] = {Value((j_92709 / 0.45))}; call(G.clamp41_4705, undefined, t239993, uint32_t(1)); })) * M_PI))))})); Value{t239992}; }) : m3_92708);
}
// rooms 150954
Value w17474(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value now3_92806 = ({ const Value t240293 = get(self, NM(945), SITE(157171)); truthy(t240293) ? t240293 : get(self, NM(392), SITE(157172)); });
return glue({TX(15163), ({ const Value t240298 = ({ const Value t240296 = ({ const Value t240294 = global(NM(2), SITE(157173)); ({ const Value t240295[] = {G.ROOM12_4711}; invoke(t240294, NM(415), SITE(157174), t240295, uint32_t(1)); }); }); ({ const Value t240297[] = {Value(function(w17475, "", 1, {now3_92806, self}, 2))}; invoke(t240296, NM(41), SITE(157175), t240297, uint32_t(1)); }); }); ({ const Value t240299[] = {TX(26)}; invoke(t240298, NM(42), SITE(157176), t240299, uint32_t(1)); }); }), TX(4396)});
}
// function 151211
Value w17524(const Call& c) { (void)c;     Value p3_92946 = c[0]; 
(void)({ const Value t240620 = p3_92946; ({ const Value t240621[] = {Value(0.0), Value(0.1), Value(0.13), TX(2480)}; invoke(t240620, NM(80), SITE(157472), t240621, uint32_t(4)); }); });
(void)({ const Value t240622 = p3_92946; ({ const Value t240623[] = {Value(0.0), Value(0.1), Value(0.06), TX(2467)}; invoke(t240622, NM(80), SITE(157473), t240623, uint32_t(4)); }); });
return undefined;
}
// function 151713
Value w17599(const Call& c) { (void)c;   const Value q2_93110 = c.fn->held_()[0];  Value c2_93112 = c[0]; 
return Value(({ Value t241018 = get(c2_93112, NM(78), SITE(157775)); equal(t241018, get(q2_93110, NM(78), SITE(157776))); }));
}
// st2 152502
Value w17708(const Call& c) { Globals& G = *now_; (void)c;     Value t_93588 = c[0]; Value a2_93589 = c[1]; Value b_93590 = c[2]; 
return ({ const Value t242195[] = {Value(({ double t242196 = (num(t_93588) - num(a2_93589)); (t242196 / (num(b_93590) - num(a2_93589))); }))}; call(G.ease24_4835, undefined, t242195, uint32_t(1)); });
}
// over 154553
Value w17971(const Call& c) { Globals& G = *now_; (void)c;   const double V3_94729 = num(c.fn->held_()[0]);  Value p_94750 = c[0]; Value t_94751 = c[1]; 
double g_94752 = (0.35 + (0.65 * num(({ const Value t245152[] = {Value((0.5 + (0.5 * num(({ const Value t245153[] = {Value(((num(t_94751) * 6.2) - 1.2))}; call(G.sin9_4909, undefined, t245153, uint32_t(1)); }))))), Value(1.0), ({ const Value t245154[] = {t_94751, Value(8.0), Value(8.55)}; call(G.st3_4861, undefined, t245154, uint32_t(3)); })}; call(G.mix38_4906, undefined, t245152, uint32_t(3)); }))));
(void)({ const Value t245155 = p_94750; ({ const Value t245156[] = {Value((V3_94729 + 0.03)), Value(1.21), Value(0.055), glue({TX(15733), Value(g_94752), TX(74)}), Value(0.0)}; invoke(t245155, NM(80), SITE(160631), t245156, uint32_t(5)); }); });
(void)({ const Value t245157 = p_94750; ({ const Value t245158[] = {Value((V3_94729 + 0.03)), Value(1.21), Value(0.75), listed({Value(255.0), Value(168.0), Value(60.0)}), Value((0.5 * g_94752))}; invoke(t245157, NM(280), SITE(160632), t245158, uint32_t(5)); }); });
(void)({ const Value t245159 = p_94750; ({ const Value t245160[] = {Value(V3_94729), Value(0.74), Value(0.07), Value(0.36), TX(15734), Value(0.0)}; invoke(t245159, NM(97), SITE(160633), t245160, uint32_t(6)); }); });
(void)({ const Value t245161 = p_94750; ({ const Value t245162[] = {Value(V3_94729), Value(0.92), Value(0.7), listed({Value(255.0), Value(60.0), Value(40.0)}), Value(0.4)}; invoke(t245161, NM(280), SITE(160634), t245162, uint32_t(5)); }); });
for (Walk t245163(listed({listed({Value(1.6), Value(1.0)}), listed({Value(5.9), Value((-1.0))})})); t245163.next();) { const Value t245164 = listOf(t245163.now()); Value a2_94753 = element(t245164, 0.0); Value b_94754 = element(t245164, 1.0);
{
double u_94755 = ((num(t_94751) - num(a2_94753)) / 1.5);
if (((u_94755 > 0.0) && (u_94755 < 1.0))) {
{
Value x_94756 = (less(b_94754, Value(0.0), 1) ? ({ const Value t245165[] = {Value((-3.0)), Value(14.0), Value(u_94755)}; call(G.mix38_4906, undefined, t245165, uint32_t(3)); }) : ({ const Value t245166[] = {Value(14.0), Value((-3.0)), Value(u_94755)}; call(G.mix38_4906, undefined, t245166, uint32_t(3)); }));
double z_94757 = (1.0 - num(({ const Value t245167[] = {Value((((num(add(x_94756, Value((num(b_94754) * 2.2)))) - V3_94729) + 0.7) / 0.6))}; call(G.clamp49_4905, undefined, t245167, uint32_t(1)); })));
(void)({ const Value t245168 = p_94750; ({ const Value t245169[] = {add(x_94756, Value((num(b_94754) * 2.4))), Value(0.85), Value(2.6), listed({Value(255.0), Value(244.0), Value(214.0)}), Value((0.3 * z_94757)), Value(1.0)}; invoke(t245168, NM(280), SITE(160635), t245169, uint32_t(6)); }); });
(void)({ const Value t245170 = p_94750; ({ const Value t245171[] = {add(x_94756, Value((num(b_94754) * 1.9))), Value(0.85), Value(0.5), listed({Value(255.0), Value(250.0), Value(232.0)}), Value((0.6 * z_94757))}; invoke(t245170, NM(280), SITE(160636), t245171, uint32_t(5)); }); });
}
}
}
}
return undefined;
}
// at11 155635
Value w18158(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value p_95225 = c.fn->held_()[0];  Value f3_95227 = c[0]; 
return ({ const Value t246497 = p_95225; ({ const Value t246498[] = {Value(0.0), get(self, NM(598), SITE(161233)), f3_95227}; invoke(t246497, NM(6), SITE(161234), t246498, uint32_t(3)); }); });
}
// function 156144
Value w18259(const Call& c) { (void)c;   const Value car3_95405 = c.fn->held_()[0];  Value c2_95410 = c[0]; 
return Value(!equal(c2_95410, car3_95405));
}
// peek 157306
Value w18452(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const Value t248492 = get(G.body2_4958, NM(43), SITE(163246)); ({ const Value t248493[] = {TX(4429)}; invoke(t248492, NM(432), SITE(163247), t248493, uint32_t(1)); }); });
(void)({ const Value t248494[] = {G.peekT_5081}; call(global(NM(1219), SITE(163248)), undefined, t248494, uint32_t(1)); });
(void)(G.peekT_5081 = ({ const Value t248495[] = {Value(function(w18453, "", 0, {}, 2)), Value(5000.0)}; call(global(NM(999), SITE(163249)), undefined, t248495, uint32_t(2)); }));
return undefined;
}
// sideWant 157525
Value w18483(const Call& c) { Globals& G = *now_; (void)c;      
return get(get(G.S36_4984, NM(1003), SITE(163391)), NM(77), SITE(163392));
}
// function 158370
Value w18709(const Call& c) { (void)c;     Value q2_95946 = c[0]; 
return element(q2_95946, 0.0);
}
void endOf5() {}
extern const Place PLACES5[] = {{(const void*)f7, "roadshape.js:69 surfaces"},
{(const void*)f66, "shadows.js:40 hull"},
{(const void*)w110, "germanykit.js:28 truss"},
{(const void*)w162, "germanyview.js:108 function"},
{(const void*)f177, "germanchurches.js:49 by2"},
{(const void*)w178, "germanchurches.js:49 function"},
{(const void*)f285, "road.js:138 again3"},
{(const void*)f412, "roadfine.js:63 rider"},
{(const void*)f494, "figure.js:187 rect"},
{(const void*)f595, "fauna.js:156 headAt"},
{(const void*)w603, "fauna.js:182 function"},
{(const void*)f662, "wildkin.js:99 part"},
{(const void*)f777, "restplace.js:34 r"}, {(const void*)w777, "restplace.js:34 r"},
{(const void*)g830, "stationlocal.js:54 function"}, {(const void*)w830, "stationlocal.js:54 function"},
{(const void*)w935, "stationlocal.js:121 function"},
{(const void*)w982, "stationlocal.js:146 n"},
{(const void*)g994, "stationlocal.js:152 moonhop"}, {(const void*)w994, "stationlocal.js:152 moonhop"},
{(const void*)g996, "stationlocal.js:156 function"}, {(const void*)w996, "stationlocal.js:156 function"},
{(const void*)w1100, "stationwild.js:47 function"},
{(const void*)g1101, "stationwild.js:47 function"}, {(const void*)w1101, "stationwild.js:47 function"},
{(const void*)g1110, "stationwild.js:54 function"}, {(const void*)w1110, "stationwild.js:54 function"},
{(const void*)w1119, "stationwild.js:55 function"},
{(const void*)w1337, "stationmoon.js:20 function"},
{(const void*)w1416, "stationlife.js:231 function"},
{(const void*)f1514, "carart.js:1223 go4"},
{(const void*)w1540, "carart.js:1296 function"},
{(const void*)f1756, "roadpaint.js:97 one7"},
{(const void*)w1776, "cloudpaint.js:191 f3"},
{(const void*)f1832, "light.js:55 light2"},
{(const void*)w1852, "light.js:134 function"},
{(const void*)f1876, "roadview.js:208 R3"},
{(const void*)w1953, "roadview.js:405 function"},
{(const void*)w1998, "roadview.js:488 tone"},
{(const void*)f2051, "roadview.js:603 laneTxt"}, {(const void*)w2051, "roadview.js:603 laneTxt"},
{(const void*)f2070, "roadview.js:641 dim6"},
{(const void*)f2257, "nevadaview.js:74 tint4"},
{(const void*)f2296, "nevadaview.js:310 fronts4"}, {(const void*)w2296, "nevadaview.js:310 fronts4"},
{(const void*)f2498, "africaview.js:115 over9"}, {(const void*)w2498, "africaview.js:115 over9"},
{(const void*)f2513, "stalls.js:27 r"}, {(const void*)w2513, "stalls.js:27 r"},
{(const void*)w2543, "africamarket.js:69 function"},
{(const void*)w2587, "asiaview.js:137 function"},
{(const void*)w2603, "asiaview.js:155 function"},
{(const void*)f2623, "asiaview.js:394 r"}, {(const void*)w2623, "asiaview.js:394 r"},
{(const void*)f2741, "floridaview.js:72 done2"},
{(const void*)f2750, "floridaview.js:91 ok2"},
{(const void*)w2764, "floridaview.js:214 function"},
{(const void*)f2765, "floridaview.js:216 airboat"},
{(const void*)w2768, "floridaview.js:302 function"},
{(const void*)f2779, "floridaview.js:318 tar2"}, {(const void*)w2779, "floridaview.js:318 tar2"},
{(const void*)w2805, "floridaplaces.js:63 function"},
{(const void*)f2877, "moontown.js:138 id"},
{(const void*)f2978, "mooncity.js:128 works"}, {(const void*)w2978, "mooncity.js:128 works"},
{(const void*)w3250, "japankit.js:168 function"},
{(const void*)f3304, "japantokyo.js:127 put5"}, {(const void*)w3304, "japantokyo.js:127 put5"},
{(const void*)f3438, "japansights.js:75 commuter"},
{(const void*)f3579, "form3.js:62 clear"},
{(const void*)w3606, "form3.js:125 function"},
{(const void*)f3632, "form3.js:103 lit6"},
{(const void*)f3836, "skin.js:22 smooth3"},
{(const void*)w3896, "solid.js:34 function"},
{(const void*)f3978, "solid.js:82 P14"},
{(const void*)w4183, "crash.js:128 sheet7"},
{(const void*)w4209, "order.js:11 function"},
{(const void*)w4246, "stage.js:14 function"},
{(const void*)w4343, "builder.js:46 function"},
{(const void*)w4450, "career.js:386 function"},
{(const void*)w4758, "shopollie.js:62 function"},
{(const void*)w4763, "shopollie.js:65 function"},
{(const void*)w4769, "shopollie.js:68 function"},
{(const void*)w4860, "shopdrive.js:47 function"},
{(const void*)w4961, "shopshed.js:123 function"},
{(const void*)f5067, "shopshed.js:257 landed"}, {(const void*)w5067, "shopshed.js:257 landed"},
{(const void*)f5130, "shoppaint.js:32 sheet9"}, {(const void*)w5130, "shoppaint.js:32 sheet9"},
{(const void*)w5148, "shopacts.js:18 function"},
{(const void*)w5178, "shopacts.js:56 function"},
{(const void*)w5203, "shopacts.js:89 at"},
{(const void*)w5215, "shopacts.js:105 function"},
{(const void*)f5264, "shopvoice.js:78 go4"},
{(const void*)w5297, "shopdeal.js:100 function"},
{(const void*)w5330, "shopbig.js:34 function"},
{(const void*)f5335, "shopbig.js:39 clock4"},
{(const void*)f5369, "lastweek.js:14 planOf2"},
{(const void*)f5384, "main.js:74 rebuild"},
{(const void*)f5418, "main.js:281 look6"}, {(const void*)w5418, "main.js:281 look6"},
{(const void*)w5424, "main.js:391 function"},
{(const void*)w5471, "report.js:14 open"},
{(const void*)w5546, "roadshape.js:83 trackZ"},
{(const void*)f5625, "draw.js:104 c2"},
{(const void*)w5661, "draw.js:164 function"},
{(const void*)w5665, "draw.js:173 function"},
{(const void*)f5668, "draw.js:177 pos"},
{(const void*)w5717, "dials2.js:22 live"},
{(const void*)w5723, "dials2.js:31 function"},
{(const void*)w5821, "dials2.js:300 back"},
{(const void*)w5953, "dials.js:139 live"},
{(const void*)w5993, "dials.js:247 pos"},
{(const void*)w6077, "dials.js:377 back"},
{(const void*)w6078, "dials.js:378 function"},
{(const void*)w6118, "dials.js:429 function"},
{(const void*)w6134, "townfolk.js:11 busy"},
{(const void*)w6162, "many.js:26 function"},
{(const void*)w6224, "water.js:64 function"},
{(const void*)w6249, "germanyview.js:37 burg"},
{(const void*)w6302, "germanchurches.js:20 draw"},
{(const void*)w6380, "alpsview.js:7 lamp"},
{(const void*)w6447, "alpsview.js:127 marterl"},
{(const void*)w6553, "germanysights.js:133 logistics"},
{(const void*)w6587, "germanyland.js:20 function"},
{(const void*)w6652, "germanyland.js:165 function"},
{(const void*)w6655, "germanyregions.js:7 snowless"},
{(const void*)w6677, "germanylittles.js:4 warm2"},
{(const void*)w6727, "germanylittles.js:91 function"},
{(const void*)w6786, "roadfine.js:44 row2"},
{(const void*)w6866, "roadfast.js:26 dress"},
{(const void*)w6948, "roadroom.js:15 slip"},
{(const void*)w6962, "roadroom.js:51 function"},
{(const void*)w6988, "roadhand.js:41 near"},
{(const void*)w7149, "figure.js:99 cradle"},
{(const void*)w7163, "figure.js:113 swat"},
{(const void*)w7185, "figure.js:136 listen"},
{(const void*)w7300, "roadyard.js:41 inLane"},
{(const void*)w7311, "roadyard.js:66 function"},
{(const void*)w7408, "roadstop.js:162 function"},
{(const void*)w7426, "restplace.js:30 mix32"},
{(const void*)w7626, "stationlife.js:83 cop"},
{(const void*)w7633, "stationlife.js:94 leave"},
{(const void*)w7675, "stationlife.js:140 home"},
{(const void*)w7734, "stationlife.js:206 function"},
{(const void*)w7778, "stationlife.js:252 stream"},
{(const void*)w7797, "stationlife.js:256 basin"},
{(const void*)f7876, "roadherd.js:47 cost"},
{(const void*)w7996, "carart.js:1333 lumOf"},
{(const void*)w8098, "roadage.js:143 function"},
{(const void*)w8137, "cloudpaint.js:64 function"},
{(const void*)w8180, "cloudpaint.js:178 function"},
{(const void*)w8282, "wild.js:67 barrel"},
{(const void*)w8326, "wild.js:139 function"},
{(const void*)w8388, "weatherview.js:127 look"},
{(const void*)w8438, "light.js:180 constructor"},
{(const void*)w8442, "light.js:188 function"},
{(const void*)w8854, "nevadaview.js:160 diner"},
{(const void*)w8862, "nevadaview.js:186 crater"},
{(const void*)w8864, "nevadaview.js:196 solar"},
{(const void*)w8871, "nevadaview.js:210 function"},
{(const void*)w8942, "nevadaview.js:295 wagons"},
{(const void*)w8945, "nevadaview.js:309 plot"},
{(const void*)w9047, "nevadaregions.js:17 species"},
{(const void*)w9091, "nevadasights.js:8 cars2"},
{(const void*)w9094, "nevadasights.js:12 rooted"},
{(const void*)w9103, "nevadasights.js:22 function"},
{(const void*)w9164, "nevadasights.js:94 function"},
{(const void*)w9360, "nevadalittles.js:162 swather"},
{(const void*)w9434, "nevadacity.js:109 rapids"},
{(const void*)w9509, "africaplants.js:32 fig"},
{(const void*)w9512, "africaplants.js:32 function"},
{(const void*)w9518, "africaplants.js:32 plantain"},
{(const void*)w9547, "africalittles.js:18 can"},
{(const void*)w9595, "africalittles.js:54 hipponight"},
{(const void*)w9616, "africalittles.js:69 hens"},
{(const void*)w9638, "africalittles.js:93 angler"},
{(const void*)w9674, "africaview.js:30 school"},
{(const void*)f9851, "asiaview.js:11 X"}, {(const void*)w9851, "asiaview.js:11 X"},
{(const void*)w9866, "asiaview.js:33 set6"},
{(const void*)w9969, "asiaview.js:319 underlorry"},
{(const void*)w10188, "africaplaces.js:154 citygate"},
{(const void*)w10237, "africaplaces.js:213 carpets"},
{(const void*)w10412, "asia.js:35 ground"},
{(const void*)w10514, "floridaview.js:173 function"},
{(const void*)w10516, "floridaview.js:175 stilthouse"},
{(const void*)f10628, "floridaview.js:350 mat5"}, {(const void*)w10628, "floridaview.js:350 mat5"},
{(const void*)w10671, "floridaplaces.js:149 regatta"},
{(const void*)w10679, "floridaplaces.js:158 function"},
{(const void*)f10729, "floridaplaces.js:209 D9"},
{(const void*)f10768, "floridaplaces.js:240 Q"},
{(const void*)w10769, "floridaplaces.js:240 function"},
{(const void*)w10799, "floridaplaces.js:278 function"},
{(const void*)w10808, "floridaplaces.js:288 launchcrowd"},
{(const void*)w10859, "florida.js:18 plain5"},
{(const void*)w10861, "florida.js:21 function"},
{(const void*)w10957, "moonstamp.js:5 css2"},
{(const void*)w11006, "moonstamp.js:80 basalt"},
{(const void*)w11014, "moontown.js:13 dim"},
{(const void*)w11125, "mooncity.js:16 a"},
{(const void*)w11311, "dreamview.js:23 function"},
{(const void*)w11328, "dreamview.js:109 massdriver"},
{(const void*)w11353, "dreamview.js:143 bigflag"},
{(const void*)w11535, "japantowns.js:37 looksAt"},
{(const void*)w11634, "japanplaces.js:97 function"},
{(const void*)w11707, "japanlittles.js:86 taxirank"},
{(const void*)w11725, "japanlittles.js:103 manju"},
{(const void*)w11831, "japan.js:49 function"},
{(const void*)w11903, "gallery.js:4 dim2"},
{(const void*)f11930, "rails.js:42 rise"},
{(const void*)f11947, "rails.js:70 box10"},
{(const void*)w11980, "close.js:5 mixc4"},
{(const void*)w12014, "moon.js:17 linesOf"},
{(const void*)f12042, "moon.js:48 across2"}, {(const void*)w12042, "moon.js:48 across2"},
{(const void*)w12070, "moon.js:67 function"},
{(const void*)f12096, "moon.js:85 V3"},
{(const void*)w12127, "moon.js:115 function"},
{(const void*)w12227, "moon.js:158 isle"},
{(const void*)w12272, "moon.js:223 function"},
{(const void*)w12318, "form3.js:149 apartX"},
{(const void*)w12323, "houses.js:8 read3"},
{(const void*)w12330, "meet.js:1 TREE"},
{(const void*)w12440, "scene.js:82 function"},
{(const void*)w12460, "scene.js:95 function"},
{(const void*)f12473, "scene.js:105 o"},
{(const void*)w12622, "pen.js:12 path3"},
{(const void*)w12629, "pen.js:19 function"},
{(const void*)w12679, "traffic.js:15 function"},
{(const void*)w12837, "traffic.js:324 back"},
{(const void*)w12848, "traffic.js:355 lid"},
{(const void*)w12910, "traffic.js:469 first"},
{(const void*)w12927, "traffic.js:493 L2"},
{(const void*)w12945, "traffic.js:515 lid"},
{(const void*)w13009, "traffic.js:637 lid"},
{(const void*)w13253, "street.js:6 ell"},
{(const void*)f13285, "street.js:277 f3"},
{(const void*)w13335, "icons.js:26 knob"},
{(const void*)w13369, "icons.js:383 rear"},
{(const void*)w13382, "icons.js:545 front"},
{(const void*)w13433, "cars3.js:282 rear"},
{(const void*)w13463, "cars2.js:122 bonnet"},
{(const void*)w13484, "cars2.js:289 front"},
{(const void*)w13505, "groupc.js:11 rod"},
{(const void*)w13528, "hoods.js:13 raise"},
{(const void*)w13680, "moonview.js:5 sh"},
{(const void*)w13723, "moonview.js:93 glows"},
{(const void*)w13779, "others.js:60 glow"},
{(const void*)w13825, "view.js:47 function"},
{(const void*)w14082, "eight.js:93 before"},
{(const void*)w14089, "icons.js:10 door"},
{(const void*)w14094, "icons.js:40 before"},
{(const void*)w14142, "cab.js:22 foot5"},
{(const void*)w14143, "cab.js:27 seatOf"},
{(const void*)w14234, "shopthings.js:1 lying"},
{(const void*)w14267, "shopthings.js:26 function"},
{(const void*)w14339, "shopthings.js:124 dog2"},
{(const void*)w14601, "crash.js:9 mix14"},
{(const void*)w14640, "crash.js:120 blaze"},
{(const void*)w14686, "strip.js:22 function"},
{(const void*)w14714, "order.js:4 function"},
{(const void*)w14735, "profile.js:12 now"},
{(const void*)w14757, "garage.js:28 function"},
{(const void*)w14923, "surroundlife.js:9 airy"},
{(const void*)w15101, "surroundlife.js:197 function"},
{(const void*)w15267, "surround.js:161 function"},
{(const void*)w15279, "surround.js:164 function"},
{(const void*)w15398, "station.js:85 function"},
{(const void*)f15472, "station.js:218 puff3"},
{(const void*)f15474, "station.js:225 rnd5"},
{(const void*)w15575, "stage.js:24 function"},
{(const void*)w15636, "stage.js:163 pane"},
{(const void*)w15639, "venue.js:7 function"},
{(const void*)w15706, "tour.js:25 function"},
{(const void*)w15828, "pad.js:41 function"},
{(const void*)w15836, "pad.js:48 function"},
{(const void*)w15856, "rumble.js:38 send"},
{(const void*)w15863, "career.js:12 clamp28"},
{(const void*)w16009, "career.js:448 ok"},
{(const void*)w16043, "career.js:457 text"},
{(const void*)w16092, "career.js:515 inspect"},
{(const void*)w16152, "career.js:576 function"},
{(const void*)w16173, "career.js:594 fits"},
{(const void*)w16203, "career.js:750 nth"},
{(const void*)w16245, "career.js:877 function"},
{(const void*)w16343, "career.js:949 people"},
{(const void*)w16345, "career.js:950 table"},
{(const void*)w16457, "shoprudy.js:69 function"},
{(const void*)w16493, "shopcar.js:35 function"},
{(const void*)f16499, "shopcar.js:41 line8"},
{(const void*)w16507, "shopmarta.js:34 function"},
{(const void*)w16576, "shopollie.js:1 star"},
{(const void*)w16737, "shopollie.js:187 function"},
{(const void*)w16748, "shopollie.js:192 function"},
{(const void*)w16829, "shopdrive.js:69 things17"},
{(const void*)w16977, "shopshed.js:5 extras"},
{(const void*)w17109, "shopacts.js:8 on8"},
{(const void*)w17152, "shoplife.js:22 function"},
{(const void*)w17267, "shoplife.js:61 function"},
{(const void*)w17356, "shop.js:30 function"},
{(const void*)w17431, "shop.js:105 idler"},
{(const void*)w17474, "shopview.js:31 rooms"},
{(const void*)w17524, "shopdeal.js:54 function"},
{(const void*)w17599, "shopfilm.js:43 function"},
{(const void*)w17708, "firstevening.js:7 st2"},
{(const void*)w17971, "weekcard.js:70 over"},
{(const void*)w18158, "weekcard.js:207 at11"},
{(const void*)w18259, "careerview.js:172 function"},
{(const void*)w18452, "main.js:245 peek"},
{(const void*)w18483, "main.js:279 sideWant"},
{(const void*)w18709, "main.js:445 function"},
{(const void*)endOf5, nullptr}};
extern const size_t PLACED5 = sizeof PLACES5 / sizeof(Place);
